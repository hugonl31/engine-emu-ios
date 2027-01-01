#include "game.hpp"
// function 9149
Value w19(const Call& c) { Globals& G = *now_; (void)c;   const Value x_8695 = c.fn->held_()[0]; const Value y_8696 = c.fn->held_()[1];  Value l_8697 = c[0]; 
return ({ const Value t378[] = {l_8697, x_8695, y_8696}; call(G.inside_277, undefined, t378, uint32_t(3)); });
}
// keyword 10221
Value f61(Value el2_9099, Value word5_9100, Value q2_9101) { Globals& G = *now_; if (missing(q2_9101)) q2_9101 = TX(2); 
if (equal(get(get(el2_9099, NM(105), SITE(359)), NM(103), SITE(360)), word5_9100)) {
return undefined;
}
(void)({ const Value t725 = word5_9100; set(get(el2_9099, NM(105), SITE(361)), NM(103), t725, SITE(362)); t725; });
Value s2_9102 = element(G.KEYSIGN_354, word5_9100);
(void)({ const Value t726 = get(el2_9099, NM(18), SITE(363)); ({ const Value t727[] = {TX(63), Value(!!truthy(s2_9102))}; invoke(t726, NM(19), SITE(364), t727, uint32_t(2)); }); });
(void)({ const Value t728 = el2_9099; ({ const Value t729[] = {TX(64), word5_9100}; invoke(t728, NM(106), SITE(365), t729, uint32_t(2)); }); });
(void)({ const Value t730 = word5_9100; set(el2_9099, NM(107), t730, SITE(366)); t730; });
if (truthy(s2_9102)) {
(void)({ const Value t732 = glue({q2_9101, TX(65), ({ const Value t731 = element(G.SHORT3_355, word5_9100); truthy(t731) ? t731 : word5_9100; }), TX(66), s2_9102}); set(el2_9099, NM(108), t732, SITE(367)); t732; });
} else {
(void)({ const Value t733 = word5_9100; set(el2_9099, NM(109), t733, SITE(368)); t733; });
}
return undefined;
}
// function 19874
Value w202(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_10080 = c.fn->held_()[0]; const double e_10081 = num(c.fn->held_()[1]);  Value v_10083 = c[0]; Value i_10084 = c[1]; 
Value a2_10085 = element(q2_10080, Jmax(0.0, (num(i_10084) - 1.0))); Value b_10086 = element(q2_10080, Jmin(e_10081, num(add(i_10084, Value(1.0))))); Value t_10087 = ({ const Value t2812[] = {listed({Value(({ Value t2813 = element(b_10086, 0.0); (num(t2813) - num(element(a2_10085, 0.0))); })), Value(({ Value t2814 = element(b_10086, 1.0); (num(t2814) - num(element(a2_10085, 1.0))); })), Value(({ Value t2815 = element(b_10086, 2.0); (num(t2815) - num(element(a2_10085, 2.0))); }))})}; call(G.unit2_630, undefined, t2812, uint32_t(1)); });
Value w_10088 = ({ const Value t2816[] = {listed({Value(0.0), Value(0.0), Value(1.0)}), t_10087, Value((-num(element(t_10087, 2.0))))}; call(G.add_626, undefined, t2816, uint32_t(3)); });
(void)(w_10088 = (less(({ const Value t2820[] = {w_10088}; call(G.len_629, undefined, t2820, uint32_t(1)); }), Value(0.2), 0) ? ({ const Value t2817[] = {({ const Value t2818[] = {listed({Value(1.0), Value(0.0), Value(0.0)}), t_10087, Value((-num(element(t_10087, 0.0))))}; call(G.add_626, undefined, t2818, uint32_t(3)); })}; call(G.unit2_630, undefined, t2817, uint32_t(1)); }) : ({ const Value t2819[] = {w_10088}; call(G.unit2_630, undefined, t2819, uint32_t(1)); })));
return made(SHAPE(26), {v_10083, t_10087, w_10088, ({ const Value t2821[] = {t_10087, w_10088}; call(G.cross_631, undefined, t2821, uint32_t(2)); })});
}
// P15 19917
Value f212(double e_10176, double g_10177, Value E2_10171, Value A4_10172, Value o_10159, Value M7_10163, Value m3_10170, Value R6_10169, Value J4_10157, double ca_10161, double sa_10162) { Globals& G = *now_; 
double v_10178 = ({ Value t2919 = element(E2_10171, e_10176); (num(t2919) * G.rad2_625); }); double h4_10179 = ({ Value t2920 = element(A4_10172, Jmod(g_10177, num(lengthOf(A4_10172, SITE(1375))))); (num(t2920) * G.rad2_625); }); Value n3_10180 = listed({Value((std::cos(v_10178) * std::cos(h4_10179))), Value(std::sin(v_10178)), Value((std::cos(v_10178) * std::sin(h4_10179)))}); Value w_10181 = ((((e_10176 / (num(lengthOf(E2_10171, SITE(1377))) - 1.0)) < 0.4) && less(element(n3_10180, 0.0), Value(0.0), 1)) ? ({ const Value t2921 = get(o_10159, NM(299), SITE(1376)); truthy(t2921) ? t2921 : Value(1.0); }) : Value(1.0));
return listed({f209(listed({({ Value t2923 = element(m3_10170, 0.0); add(t2923, Value((({ Value t2922 = element(n3_10180, 0.0); (num(t2922) * num(element(R6_10169, 0.0))); }) * num(w_10181)))); }), ({ Value t2925 = element(m3_10170, 1.0); add(t2925, Value(({ Value t2924 = element(n3_10180, 1.0); (num(t2924) * num(element(R6_10169, 1.0))); }))); }), ({ Value t2927 = element(m3_10170, 2.0); add(t2927, Value((({ Value t2926 = element(n3_10180, 2.0); (num(t2926) * num(element(R6_10169, 2.0))); }) * num(w_10181)))); })}), J4_10157, ca_10161, sa_10162), f210(({ const Value t2928[] = {listed({Value(({ Value t2929 = element(n3_10180, 0.0); (num(t2929) / num(element(R6_10169, 0.0))); })), Value(({ Value t2930 = element(n3_10180, 1.0); (num(t2930) / num(element(R6_10169, 1.0))); })), Value(({ Value t2931 = element(n3_10180, 2.0); (num(t2931) / num(element(R6_10169, 2.0))); }))})}; call(G.unit2_630, undefined, t2928, uint32_t(1)); }), ca_10161, sa_10162)});
}
// function 25213
Value w356(const Call& c) { (void)c;   const Value ctx_10757 = c.fn->held_()[0]; const Value rgb12_10795 = c.fn->held_()[1]; const Value base11_10785 = c.fn->held_()[2]; const double fin2_10772 = num(c.fn->held_()[3]); const double u_10783 = num(c.fn->held_()[4]);  Value q2_11144 = c[0]; 
return f323(q2_11144, 1.0, ctx_10757, rgb12_10795, base11_10785, fin2_10772, u_10783);
}
// moveTo 37871
Value w400(const Call& c) { (void)c; Value self = c.self;  Box* cur_11358 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value own9_11355 = c.fn->held_()[1]; Box* subs_11357 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* M7_11356 = reinterpret_cast<Box*>(c.fn->held_()[3].b);  Value x_11410 = c[0]; Value y_11411 = c[1]; 
(void)(cur_11358->v = null);
(void)f394(self, x_11410, y_11411, undefined, cur_11358, subs_11357, M7_11356);
(void)({ const Value t5972 = get(own9_11355, NM(326), SITE(3608)); ({ const Value t5973[] = {self, x_11410, y_11411}; invoke(t5972, NM(467), SITE(3609), t5973, uint32_t(3)); }); });
return undefined;
}
// path 38096
Value w424(const Call& c) { (void)c;   const Value c2_11508 = c.fn->held_()[0]; const Value X_11519 = c.fn->held_()[1]; const Value Y_11520 = c.fn->held_()[2]; const Value x_11515 = c.fn->held_()[3]; Box* ox_11525 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const double m3_11513 = num(c.fn->held_()[5]); const Value dir_11514 = c.fn->held_()[6]; const double y_11516 = num(c.fn->held_()[7]);  Value l_11532 = c[0]; 
(void)({ const Value t6108 = c2_11508; invoke(t6108, NM(119), SITE(3692), nullptr, uint32_t(0)); });
{ double i_11533 = 0.0;
for (; ({ double t6110 = i_11533; less(Value(t6110), lengthOf(l_11532, SITE(3693)), 0); }); (i_11533 = (i_11533 + 1.0))) {
(void)({ const Value t6111 = c2_11508; const Value t6112 = element(t6111, (truthy(i_11533) ? TX(257) : TX(258))); ({ const Value t6113[] = {f420(element(element(l_11532, i_11533), 0.0), x_11515, ox_11525, m3_11513, dir_11514), Value(f421(element(element(l_11532, i_11533), 1.0), y_11516, m3_11513))}; call(t6112, t6111, t6113, uint32_t(2)); }); });
} }
(void)({ const Value t6114 = c2_11508; invoke(t6114, NM(277), SITE(3694), nullptr, uint32_t(0)); });
return undefined;
}
// fill 38454
Value w458(const Call& c) { (void)c;   const Value K2_11795 = c.fn->held_()[0]; const Value o_11796 = c.fn->held_()[1];  Value q2_11824 = c[0]; 
return ({ const Value t6696 = K2_11795; ({ const Value t6697[] = {({ const Value t6698 = K2_11795; ({ const Value t6699[] = {({ const Value t6700 = K2_11795; ({ const Value t6701[] = {get(o_11796, NM(522), SITE(4026)), ({ const Value t6702 = get(K2_11795, NM(207), SITE(4027)); ({ const Value t6703[] = {q2_11824}; invoke(t6702, NM(193), SITE(4028), t6703, uint32_t(1)); }); })}; invoke(t6700, NM(372), SITE(4029), t6701, uint32_t(2)); }); }), get(get(K2_11795, NM(207), SITE(4030)), NM(104), SITE(4031)), Value((0.35 * num(get(get(K2_11795, NM(207), SITE(4032)), NM(65), SITE(4033)))))}; invoke(t6698, NM(480), SITE(4034), t6699, uint32_t(3)); }); })}; invoke(t6696, NM(479), SITE(4035), t6697, uint32_t(1)); }); });
}
// fronts 43429
Value f555(Value K2_12658) { Globals& G = *now_; 
const Value t8524 = K2_12658; needObject(t8524); Value c2_12659 = get(t8524, NM(186), SITE(5225)); Value world_12660 = get(t8524, NM(515), SITE(5226)); Value items_12661 = get(t8524, NM(450), SITE(5227)); Value s2_12662 = get(t8524, NM(103), SITE(5228)); Value f3_12663 = get(t8524, NM(116), SITE(5229)); Value dz_12664 = get(t8524, NM(517), SITE(5230)); double z_12665 = 60.0; double m3_12666 = (num(f3_12663) / num(add(Value(z_12665), dz_12664))); double G23_12667 = 15.5; double a2_12668 = std::floor((((num(s2_12662) - ((num(s2_12662) - num(get(K2_12658, NM(613), SITE(5231)))) * 1.3)) - 30.0) / G23_12667)); double b_12669 = std::ceil((num(add(s2_12662, Value(((num(get(K2_12658, NM(614), SITE(5232))) - num(s2_12662)) * 1.3)))) / G23_12667));
{ Box* i_12670 = box(Value(a2_12668));
for (bool t8525 = false;; t8525 = true) { if (t8525) { i_12670 = box(i_12670->v); (i_12670->v = Value((num(i_12670->v) + 1.0)));
 } if (!less(i_12670->v, Value(b_12669), 2)) break;
{
double X_12671 = (num(i_12670->v) * G23_12667); Value t_12673 = ({ const Value t8526[] = {K2_12658, Value(X_12671)}; call(G.homeAt_996, undefined, t8526, uint32_t(2)); });
if ((!truthy(t_12673) || !truthy(({ const Value t8527 = K2_12658; ({ const Value t8528[] = {Value((X_12671 + 7.0)), Value(22.0)}; invoke(t8527, NM(530), SITE(5233), t8528, uint32_t(2)); }); })))) {
continue;
}
Value x_12674 = ({ const Value t8529 = K2_12658; ({ const Value t8530[] = {Value(X_12671), Value(z_12665)}; invoke(t8529, NM(523), SITE(5234), t8530, uint32_t(2)); }); }); Value y_12675 = add(({ const Value t8531 = K2_12658; ({ const Value t8532[] = {({ const Value t8533 = world_12660; ({ const Value t8534[] = {Value((X_12671 + 6.0))}; invoke(t8533, NM(42), SITE(5235), t8534, uint32_t(1)); }); }), Value(z_12665)}; invoke(t8531, NM(524), SITE(5236), t8532, uint32_t(2)); }); }), Value(2.0));
if ((less(x_12674, add(get(K2_12658, NM(526), SITE(5237)), Value(10.0)), 1) || less(x_12674, Value((num(get(get(K2_12658, NM(488), SITE(5238)), NM(7), SITE(5239))) - (24.0 * m3_12666))), 0))) {
continue;
}
double mid6_12676 = Jround(((num(({ Value t8535 = get(t_12673, NM(103), SITE(5240)); add(t8535, get(t_12673, NM(101), SITE(5241))); })) / 2.0) / G23_12667));
if (((equal(i_12670->v, Value(mid6_12676)) || equal(i_12670->v, Value((mid6_12676 + 1.0)))) || less(f556(0.0, world_12660, i_12670), Value(0.12), 0))) {
continue;
}
bool inn_12677 = less(f556(1.0, world_12660, i_12670), Value(0.16), 0); double w_12678 = (inn_12677 ? 14.4 : (9.0 + (5.0 * num(f556(2.0, world_12660, i_12670))))); double fl_12679 = (inn_12677 ? 2.0 : (1.0 + (less(f556(3.0, world_12660, i_12670), Value(0.45), 0) ? 1.0 : 0.0)));
(void)f536(K2_12658, x_12674, y_12675, Value(m3_12666), made(SHAPE(74), {Value(w_12678), Value(fl_12679), ({ Value t8536 = get(world_12660, NM(516), SITE(5242)); add(t8536, Value((num(i_12670->v) * 13.0))); }), Value(less(f556(4.0, world_12660, i_12670), Value(0.62), 0)), Value((inn_12677 || less(f556(5.0, world_12660, i_12670), Value(0.25), 0)))}));
if ((inn_12677 || less(f556(5.0, world_12660, i_12670), Value(0.25), 0))) {
{
double j_12681 = Jmod((Jmod(num(i_12670->v), 6.0) + 6.0), 6.0); double half6_12682 = (less(f556(6.0, world_12660, i_12670), Value(0.5), 0) ? 6.0 : 0.0); Value n3_12683 = (inn_12677 ? element(listed({TX(542), TX(543), TX(544), TX(545), TX(546), TX(547), TX(548), TX(549), TX(550), TX(551), TX(552), TX(553)}), (j_12681 + half6_12682)) : element(listed({TX(554), TX(555), TX(556), TX(557), TX(558), TX(559), TX(560), TX(561), TX(562), TX(563), TX(564), TX(565)}), (j_12681 + half6_12682)));
(void)({ const Value t8539 = ({ const Value t8537 = K2_12658; ({ const Value t8538[] = {Value(Jmax(8.0, Jmin(13.0, (1.25 * m3_12666)))), Value(700.0)}; invoke(t8537, NM(514), SITE(5243), t8538, uint32_t(2)); }); }); set(c2_12659, NM(26), t8539, SITE(5244)); t8539; });
Value W9_12684 = add(get(({ const Value t8540 = c2_12659; ({ const Value t8541[] = {n3_12683}; invoke(t8540, NM(28), SITE(5245), t8541, uint32_t(1)); }); }), NM(29), SITE(5246)), Value(6.0)); double h4_12685 = (1.25 * m3_12666);
(void)({ const Value t8546 = ({ const Value t8542 = K2_12658; ({ const Value t8543[] = {({ const Value t8544 = get(K2_12658, NM(207), SITE(5247)); ({ const Value t8545[] = {listed({Value(60.0), Value(44.0), Value(34.0)})}; invoke(t8544, NM(193), SITE(5248), t8545, uint32_t(1)); }); })}; invoke(t8542, NM(479), SITE(5249), t8543, uint32_t(1)); }); }); set(c2_12659, NM(27), t8546, SITE(5250)); t8546; });
(void)({ const Value t8547 = c2_12659; ({ const Value t8548[] = {Value(({ Value t8549 = add(x_12674, Value(((w_12678 / 2.0) * m3_12666))); (num(t8549) - (num(W9_12684) / 2.0)); })), Value((num(y_12675) - (3.4 * m3_12666))), W9_12684, Value(h4_12685)}; invoke(t8547, NM(46), SITE(5251), t8548, uint32_t(4)); }); });
(void)({ const Value t8553 = ({ const Value t8550 = K2_12658; ({ const Value t8551[] = {listed({Value(240.0), Value(226.0), Value(190.0)}), Value(({ double t8552 = (0.55 + (0.4 * num(get(get(K2_12658, NM(207), SITE(5252)), NM(502), SITE(5253))))); (t8552 + (0.3 * num(get(get(K2_12658, NM(207), SITE(5254)), NM(65), SITE(5255))))); }))}; invoke(t8550, NM(479), SITE(5256), t8551, uint32_t(2)); }); }); set(c2_12659, NM(27), t8553, SITE(5257)); t8553; });
(void)({ const Value t8554 = TX(11); set(c2_12659, NM(31), t8554, SITE(5258)); t8554; });
(void)({ const Value t8555 = c2_12659; ({ const Value t8556[] = {n3_12683, add(x_12674, Value(((w_12678 / 2.0) * m3_12666))), Value((num(y_12675) - (2.42 * m3_12666)))}; invoke(t8555, NM(33), SITE(5259), t8556, uint32_t(3)); }); });
(void)({ const Value t8557 = TX(13); set(c2_12659, NM(31), t8557, SITE(5260)); t8557; });
}
}
if (((less(get(get(K2_12658, NM(207), SITE(5261)), NM(65), SITE(5262)), Value(0.01), 1) && less(get(K2_12658, NM(559), SITE(5263)), Value(0.5), 1)) && less(f556(7.0, world_12660, i_12670), Value(0.6), 0))) {
{
{ double e_12686 = 0.0;
for (; (e_12686 <= 12.0); (e_12686 = (e_12686 + 1.0))) {
{
(void)({ const Value t8563 = ({ const Value t8559 = K2_12658; ({ const Value t8560[] = {listed({Value(255.0), Value(214.0), Value(130.0)}), Value((0.9 * num(({ const Value t8561 = get(K2_12658, NM(207), SITE(5264)); ({ const Value t8562[] = {f556(22.0, world_12660, i_12670), Value(0.5), Value((-3.0)), Value(0.5)}; invoke(t8561, NM(220), SITE(5265), t8562, uint32_t(4)); }); }))))}; invoke(t8559, NM(479), SITE(5266), t8560, uint32_t(2)); }); }); set(c2_12659, NM(27), t8563, SITE(5267)); t8563; });
(void)({ const Value t8564 = c2_12659; ({ const Value t8565[] = {add(x_12674, Value((((w_12678 * m3_12666) * e_12686) / 12.0))), Value((num(y_12675) - ((3.1 + (0.3 * std::sin((e_12686 * 1.05)))) * m3_12666))), Value(1.3), Value(1.3)}; invoke(t8564, NM(46), SITE(5268), t8565, uint32_t(4)); }); });
}
} }
}
}
}
} }
return undefined;
}
Value w555(const Call& c) { (void)c;  return Value(f555(c[0])); }
// heartIn 45643
Value f597(Value K2_13015, Value t_13016) { Globals& G = *now_; 
for (Walk t9300(({ const Value t9301[] = {get(K2_13015, NM(515), SITE(5676)), t_13016}; call(G.heartsOf_1365, undefined, t9301, uint32_t(2)); })); t9300.next();) { Value q2_13017 = t9300.now();
{
double m3_13018 = ({ Value t9303 = get(K2_13015, NM(116), SITE(5677)); (num(t9303) / num(({ Value t9302 = get(q2_13017, NM(522), SITE(5678)); add(t9302, get(K2_13015, NM(517), SITE(5679))); }))); }); Value x_13019 = ({ const Value t9304 = K2_13015; ({ const Value t9305[] = {get(q2_13017, NM(103), SITE(5680)), get(q2_13017, NM(522), SITE(5681))}; invoke(t9304, NM(523), SITE(5682), t9305, uint32_t(2)); }); }); double w_13020 = ((num(get(({ Value t9306 = G.CHURCH_1135; element(t9306, get(q2_13017, NM(83), SITE(5683))); }), NM(4), SITE(5684))) / 2.0) * m3_13018);
if ((({ double t9307 = (num(x_13019) - w_13020); less(Value(t9307), add(get(K2_13015, NM(526), SITE(5685)), Value(40.0)), 0); }) && ({ Value t9308 = add(x_13019, Value(w_13020)); less(t9308, Value(((num(get(get(K2_13015, NM(488), SITE(5686)), NM(7), SITE(5687))) - 40.0) - (24.0 * m3_13018))), 1); }))) {
(void)f598(K2_13015, q2_13017, made(SHAPE(80), {x_13019, add(({ const Value t9309 = K2_13015; ({ const Value t9310[] = {({ const Value t9311 = get(K2_13015, NM(104), SITE(5688)); ({ const Value t9312[] = {Value((num(get(q2_13017, NM(103), SITE(5689))) - 10.0)), get(q2_13017, NM(522), SITE(5690))}; invoke(t9311, NM(81), SITE(5691), t9312, uint32_t(2)); }); }), get(q2_13017, NM(522), SITE(5692))}; invoke(t9309, NM(524), SITE(5693), t9310, uint32_t(2)); }); }), Value(1.0)), Value(m3_13018)}));
}
}
}
return undefined;
}
// function 47896
Value w661(const Call& c) { (void)c;   const Value what_13434 = c.fn->held_()[0]; const Value x2_13435 = c.fn->held_()[1];  Value q2_13436 = c[0]; 
return Value((equal(element(q2_13436, 0.0), what_13434) && (std::fabs((num(element(q2_13436, 1.0)) - num(x2_13435))) < 8000.0)));
}
// heavens 48252
Value f779(Value year_13802, Value day0_13803, Value t_13804, double lat2_13805, double lon_13806, double zone_13807) { Globals& G = *now_; if (missing(lon_13806)) lon_13806 = 10.0; if (missing(zone_13807)) zone_13807 = 1.0; 
Value day17_13808 = add(day0_13803, Value(std::floor((num(t_13804) / 24.0)))); double hr_13809 = (num(t_13804) - (std::floor((num(t_13804) / 24.0)) * 24.0)); double y_13810 = ({ double t10603 = ((2.0 * G.PI2_1408) / 365.0); (t10603 * ((num(day17_13808) - 1.0) + ((hr_13809 - 12.0) / 24.0))); });
double eq_13811 = (229.18 * ((((0.000075 + (0.001868 * std::cos(y_13810))) - (0.032077 * std::sin(y_13810))) - (0.014615 * std::cos((2.0 * y_13810)))) - (0.040849 * std::sin((2.0 * y_13810)))));
double dec_13812 = ((((((0.006918 - (0.399912 * std::cos(y_13810))) + (0.070257 * std::sin(y_13810))) - (0.006758 * std::cos((2.0 * y_13810)))) + (0.000907 * std::sin((2.0 * y_13810)))) - (0.002697 * std::cos((3.0 * y_13810)))) + (0.00148 * std::sin((3.0 * y_13810))));
double ha_13813 = (((((((hr_13809 * 60.0) + eq_13811) + (4.0 * lon_13806)) - (60.0 * zone_13807)) / 4.0) - 180.0) * G.RAD4_1409); Value sun_13814 = ({ const Value t10604[] = {Value(ha_13813), Value(dec_13812), Value(lat2_13805)}; call(G.altaz_1421, undefined, t10604, uint32_t(3)); });
double d_13815 = ((num(add(Value(((num(({ const Value t10605 = global(NM(745), SITE(6582)); ({ const Value t10606[] = {year_13802, Value(0.0), Value(1.0)}; invoke(t10605, NM(746), SITE(6583), t10606, uint32_t(3)); }); })) / 86400000.0) - 10957.5)), day17_13808)) - 1.0) + ((hr_13809 - zone_13807) / 24.0)); double L5_13817 = f780(Value((218.316 + (13.176396 * d_13815)))); double M7_13818 = f780(Value((134.963 + (13.064993 * d_13815)))); double F6_13819 = f780(Value((93.272 + (13.22935 * d_13815)))); double lam2_13820 = (L5_13817 + ((6.289 * G.RAD4_1409) * std::sin(M7_13818))); double bet_13821 = ((5.128 * G.RAD4_1409) * std::sin(F6_13819)); double e_13822 = (23.439 * G.RAD4_1409);
double ra_13823 = std::atan2(((std::sin(lam2_13820) * std::cos(e_13822)) - (std::tan(bet_13821) * std::sin(e_13822))), std::cos(lam2_13820)); double md_13824 = std::asin(((std::sin(bet_13821) * std::cos(e_13822)) + ((std::cos(bet_13821) * std::sin(e_13822)) * std::sin(lam2_13820)))); double lst_13825 = f780(Value(((280.46062 + (360.98564737 * d_13815)) + lon_13806)));
double g_13826 = f780(Value((357.528 + (0.9856003 * d_13815)))); double slon_13827 = ({ double t10608 = ({ double t10607 = f780(Value((280.46 + (0.9856474 * d_13815)))); (t10607 + ((1.915 * G.RAD4_1409) * std::sin(g_13826))); }); (t10608 + ((0.02 * G.RAD4_1409) * std::sin((2.0 * g_13826)))); }); double el2_13828 = std::acos(num(({ const Value t10609[] = {Value((std::cos(bet_13821) * std::cos((lam2_13820 - slon_13827)))), Value((-1.0)), Value(1.0)}; call(G.clamp4_264, undefined, t10609, uint32_t(3)); }))); bool wax_13829 = (std::sin((lam2_13820 - slon_13827)) > 0.0);
Value orbit_13830 = Value(function(w781, "orbit", 1, {Value(d_13815)}, 2)); Value E2_13831 = ({ const Value t10610[] = {listed({Value(100.466), Value(0.9856091), Value(1.0), Value(0.0167), Value(102.937), Value(0.0), Value(0.0)})}; call(orbit_13830, undefined, t10610, uint32_t(1)); });
Value planets_13832 = ({ const Value t10611 = G.PLANETS_1419; ({ const Value t10612[] = {Value(function(w782, "", 1, {orbit_13830, E2_13831, Value(e_13822), Value(lst_13825), Value(lat2_13805)}, 2))}; invoke(t10611, NM(16), SITE(6584), t10612, uint32_t(1)); }); });
return made(SHAPE(114), {sun_13814, ({ Obj* t10613 = object(3); copyInto(t10613, ({ const Value t10614[] = {Value((lst_13825 - ra_13823)), Value(md_13824), Value(lat2_13805)}; call(G.altaz_1421, undefined, t10614, uint32_t(3)); })); t10613->put(NM(66), Value(((1.0 - std::cos(el2_13828)) / 2.0))); t10613->put(NM(749), Value(wax_13829)); Value{t10613}; }), planets_13832, Value(lst_13825), Value(lat2_13805)});
}
// boxOf 49216
Value f819(Value sc_14114, Value i_14115, Value q2_14116) { Globals& G = *now_; 
if ((equal(get(i_14115, NM(83), SITE(6835)), TX(628)) || equal(get(i_14115, NM(83), SITE(6836)), TX(132)))) {
{
Value p2_14122 = ({ const Value t11002 = sc_14114; ({ const Value t11003[] = {get(i_14115, NM(481), SITE(6837)), q2_14116}; invoke(t11002, NM(178), SITE(6838), t11003, uint32_t(2)); }); }); double d2_14123 = ({ Value t11008 = (equal(get(i_14115, NM(83), SITE(6842)), TX(132)) ? get(i_14115, NM(442), SITE(6839)) : Value((num(({ const Value t11007 = ({ Value t11005; t11005 = ({ const Value t11006 = get(i_14115, NM(169), SITE(6840)); if (t11006.none()) goto L11004; get(t11006, NM(522), SITE(6841)); }); L11004: t11005; }); !t11007.none() ? t11007 : Value(60.0); })) - 30.0))); (num(t11008) - num((less(get(i_14115, NM(271), SITE(6845)), Value(0.0), 0) ? get(p2_14122, NM(768), SITE(6843)) : get(p2_14122, NM(774), SITE(6844))))); });
return ((d2_14123 < 32.0) ? listed({add(get(i_14115, NM(481), SITE(6846)), Value(25.0)), Value(25.5), Value((num(get(i_14115, NM(271), SITE(6847))) * (d2_14123 + 2.4))), Value(3.0)}) : null);
}
}
Value c2_14117 = get(i_14115, NM(778), SITE(6848));
if (truthy(({ const bool t11011 = (((({ Value t11009 = get(i_14115, NM(651), SITE(6849)); equal(t11009, ({ 0.0; undefined; })); }) || !truthy(c2_14117)) || (({ Value t11010 = get(c2_14117, NM(369), SITE(6850)); (num(t11010) - num(get(c2_14117, NM(368), SITE(6851)))); }) < 1.3)) || equal(get(i_14115, NM(83), SITE(6852)), TX(272))); t11011 ? Value(t11011) : get(i_14115, NM(779), SITE(6853)); }))) {
return null;
}
Value p_14118 = ({ const Value t11012 = sc_14114; ({ const Value t11013[] = {get(i_14115, NM(481), SITE(6854)), q2_14116}; invoke(t11012, NM(178), SITE(6855), t11013, uint32_t(2)); }); }); double d_14119 = ({ double t11014 = std::fabs(num(get(i_14115, NM(651), SITE(6856)))); (t11014 - num((less(get(i_14115, NM(651), SITE(6859)), Value(0.0), 0) ? get(p_14118, NM(768), SITE(6857)) : get(p_14118, NM(774), SITE(6858))))); }); double long4_14120 = (({ Value t11015 = get(c2_14117, NM(322), SITE(6860)); (num(t11015) - num(get(c2_14117, NM(321), SITE(6861)))); }) / 2.0);
if (((d_14119 < 0.3) || (d_14119 > (G.WIDE4_1524 + 8.0)))) {
return null;
}
if (equal(get(i_14115, NM(83), SITE(6862)), TX(629))) {
return listed({get(i_14115, NM(481), SITE(6863)), Value(0.3), Value((Jsign(num(get(i_14115, NM(651), SITE(6864)))) * d_14119)), Value(Jmin(1.4, (long4_14120 * 0.8)))});
}
double mid6_14121 = (num(({ Value t11016 = get(c2_14117, NM(321), SITE(6865)); add(t11016, get(c2_14117, NM(322), SITE(6866))); })) / 2.0);
return listed({Value(({ Value t11017 = get(i_14115, NM(481), SITE(6867)); (num(t11017) - (Jsign(num(get(i_14115, NM(651), SITE(6868)))) * mid6_14121)); })), Value((long4_14120 * 0.85)), Value((Jsign(num(get(i_14115, NM(651), SITE(6869)))) * d_14119)), Value(Jmin(2.5, Jmax(0.4, (long4_14120 * 0.5)))), Value((truthy(({ const bool t11024 = equal(get(i_14115, NM(83), SITE(6870)), TX(630)); !t11024 ? Value(t11024) : ({ const Value t11018 = G.ALIVE_1532; ({ const Value t11019[] = {({ const Value t11023 = ({ Value t11021; t11021 = ({ const Value t11022 = get(i_14115, NM(780), SITE(6871)); if (t11022.none()) goto L11020; get(t11022, NM(91), SITE(6872)); }); L11020: t11021; }); truthy(t11023) ? t11023 : TX(2); })}; invoke(t11018, NM(72), SITE(6873), t11019, uint32_t(1)); }); }); })) ? 1.0 : 0.0))});
}
// wide4 56334
double f935(Value p_15121, Value side8_15118, Value row9_15040, double SP_15044) { 
return (({ Value t13215 = (less(side8_15118, Value(0.0), 0) ? get(p_15121, NM(117), SITE(8630)) : get(p_15121, NM(61), SITE(8631))); (num(t13215) / num(get(row9_15040, NM(482), SITE(8632)))); }) * SP_15044);
}
// function 57573
Value w971(const Call& c) { (void)c;   const Value kit5_15354 = c.fn->held_()[0]; const Value o_15324 = c.fn->held_()[1]; const Value Lh_15363 = c.fn->held_()[2];   
return f982(kit5_15354, get(o_15324, NM(896), SITE(8948)), Lh_15363, true, undefined);
}
// carton 57954
Value w989(const Call& c) { (void)c;   const Value x_15496 = c.fn->held_()[0]; const Value y_15497 = c.fn->held_()[1]; const Value it_15498 = c.fn->held_()[2]; const Value tint4_15488 = c.fn->held_()[3]; const Value area6_15491 = c.fn->held_()[4]; const Value S44_15493 = c.fn->held_()[5]; const Value c2_15485 = c.fn->held_()[6]; const Value w_15486 = c.fn->held_()[7]; const Value line10_15489 = c.fn->held_()[8];   
(void)({ double t14079 = (num(x_15496) - 0.035); f983(Value(t14079), Value((num(y_15497) - 0.05)), 0.085, 0.13, it_15498, undefined, area6_15491); });
(void)({ double t14081 = (num(x_15496) - 0.035); double t14082 = (num(y_15497) - 0.01); f983(Value(t14081), Value(t14082), 0.085, 0.04, ({ const Value t14080[] = {TX(801)}; call(tint4_15488, undefined, t14080, uint32_t(1)); }), Value(false), area6_15491); });
(void)({ Value t14083 = add(x_15496, Value(0.02)); f986(t14083, add(y_15497, Value(0.08)), S44_15493, tint4_15488, c2_15485, w_15486, line10_15489); });
return undefined;
}
// fowl 59744
Value f1120(Value c2_15937, Value name_15938, Value x_15939, Value y_15940, Value m0_15941, Value o_15942) { Globals& G = *now_; if (missing(o_15942)) o_15942 = Value(object()); 
Value q2_15943 = element(G.FOWL_1958, name_15938); double m3_15944 = (num(m0_15941) * num(({ const Value t16096 = get(o_15942, NM(152), SITE(10300)); truthy(t16096) ? t16096 : Value(1.0); }))); Value chick_15945 = ({ const bool t16098 = less(({ const Value t16097 = get(o_15942, NM(152), SITE(10301)); truthy(t16097) ? t16097 : Value(1.0); }), Value(0.5), 0); !t16098 ? Value(t16098) : get(q2_15943, NM(1041), SITE(10302)); }); Value H7_15946 = ({ Value t16099 = element(get(q2_15943, NM(140), SITE(10303)), 1.0); add(t16099, element(get(q2_15943, NM(140), SITE(10304)), 2.0)); }); double px3_15947 = (num(H7_15946) * m3_15944); Value id_15948 = ({ const Value t16100[] = {o_15942}; call(G.seedOf_1949, undefined, t16100, uint32_t(1)); }); Value T6_15949 = ({ const Value t16101 = get(o_15942, NM(507), SITE(10305)); !t16101.none() ? t16101 : Value(0.0); }); bool fine2_15950 = (px3_15947 > 9.0); bool near14_15951 = (px3_15947 > 17.0); bool close3_15952 = (px3_15947 > 34.0); double lw_15953 = (num(({ const Value t16102 = get(o_15942, NM(4), SITE(10306)); truthy(t16102) ? t16102 : Value(0.8); })) / m3_15944); Value line10_15954 = ({ const Value t16103 = get(o_15942, NM(49), SITE(10307)); truthy(t16103) ? t16103 : G.INK3_1955; }); Value w_15955 = ({ const Value t16104[] = {({ const Value t16105 = get(o_15942, NM(390), SITE(10308)); truthy(t16105) ? t16105 : Value(0.0); })}; call(G.clamp4_264, undefined, t16104, uint32_t(1)); }); Value fly3_15956 = ({ const Value t16106[] = {w_15955, Value(0.15), Value(0.8)}; call(G.ease_267, undefined, t16106, uint32_t(3)); }); bool step5_15957 = (({ Value t16107 = get(o_15942, NM(784), SITE(10309)); !equal(t16107, ({ 0.0; undefined; })); }) && less(w_15955, Value(0.3), 0)); Value sexy_15958 = ({ const Value t16108[] = {id_15948, Value(71.0)}; call(G.hash_268, undefined, t16108, uint32_t(2)); });
Value suit2_15959 = get(o_15942, NM(891), SITE(10310)); Value coat3_15960 = ({ const Value t16116 = ({ const Value t16111 = ({ const Value t16110 = ({ const bool t16109 = !truthy(suit2_15959); !t16109 ? Value(t16109) : get(o_15942, NM(168), SITE(10311)); }); !truthy(t16110) ? t16110 : Value(!truthy(chick_15945)); }); !truthy(t16111) ? t16111 : Value(!truthy(get(o_15942, NM(996), SITE(10312)))); }); !truthy(t16116) ? t16116 : ({ Value t16115 = get(q2_15943, NM(1042), SITE(10313)); element(t16115, ({ const Value t16112[] = {Value(({ Value t16114 = ({ const Value t16113[] = {id_15948, Value(41.0)}; call(G.hash_268, undefined, t16113, uint32_t(2)); }); (num(t16114) * num(lengthOf(get(q2_15943, NM(1042), SITE(10314)), SITE(10315)))); }))}; call(G.floor2_1917, undefined, t16112, uint32_t(1)); })); }); }); Value C7_15961 = (truthy(chick_15945) ? listed({({ const Value t16117 = get(o_15942, NM(204), SITE(10316)); truthy(t16117) ? t16117 : TX(990); }), TX(991), TX(992), ({ const Value t16118 = get(o_15942, NM(204), SITE(10317)); truthy(t16118) ? t16118 : TX(990); })}) : (truthy(coat3_15960) ? ({ const Value t16119 = coat3_15960; ({ const Value t16120[] = {Value(function(w1121, "", 1, {o_15942}, 2))}; invoke(t16119, NM(16), SITE(10318), t16120, uint32_t(1)); }); }) : (truthy(({ const Value t16127 = suit2_15959; truthy(t16127) ? t16127 : ({ const bool t16126 = less(lengthOf(get(q2_15943, NM(1042), SITE(10326)), SITE(10327)), Value(1.0), 1); !t16126 ? Value(t16126) : get(o_15942, NM(204), SITE(10328)); }); })) ? listed({get(o_15942, NM(204), SITE(10319)), ({ const Value t16121[] = {get(o_15942, NM(204), SITE(10320)), TX(993), Value(0.22)}; call(G.blend3_1923, undefined, t16121, uint32_t(3)); }), ({ const Value t16122[] = {get(o_15942, NM(204), SITE(10321)), TX(993), Value(0.6)}; call(G.blend3_1923, undefined, t16122, uint32_t(3)); }), ({ const Value t16123 = get(o_15942, NM(255), SITE(10322)); truthy(t16123) ? t16123 : get(o_15942, NM(204), SITE(10323)); })}) : ({ const Value t16124 = element(get(q2_15943, NM(1042), SITE(10324)), 0.0); ({ const Value t16125[] = {Value(function(w1122, "", 1, {o_15942}, 2))}; invoke(t16124, NM(16), SITE(10325), t16125, uint32_t(1)); }); })))); Value base11_15963 = element(C7_15961, 0.0); Value back6_15964 = element(C7_15961, 1.0); Value tipc_15965 = element(C7_15961, 2.0); Value headc_15966 = element(C7_15961, 3.0); Value breast_15967 = ({ const Value t16128 = element(C7_15961, 4.0); truthy(t16128) ? t16128 : element(C7_15961, 0.0); }); Value out10_15968 = ({ const Value t16129[] = {base11_15963, TX(903), Value(0.8)}; call(G.blend3_1923, undefined, t16129, uint32_t(3)); });
const Value t16130 = listOf(get(q2_15943, NM(129), SITE(10329))); Value bx4_15969 = element(t16130, 0.0); Value by0_15970 = element(t16130, 1.0); Value a2_15971 = element(t16130, 2.0); Value b_15972 = element(t16130, 3.0); Value tilt0_15973 = element(t16130, 4.0); double crouch_15974 = (({ Value t16132 = ({ const Value t16131 = get(o_15942, NM(888), SITE(10330)); truthy(t16131) ? t16131 : Value(0.0); }); (num(t16132) * num(element(get(q2_15943, NM(407), SITE(10331)), 1.0))); }) * 0.5); Value flare_15975 = ({ const Value t16133 = get(o_15942, NM(1043), SITE(10332)); truthy(t16133) ? t16133 : Value(0.0); }); double by3_15976 = ({ double t16136 = (num(by0_15970) - crouch_15974); (t16136 + (step5_15957 ? ((num(({ const Value t16134[] = {({ const Value t16135[] = {get(o_15942, NM(784), SITE(10333))}; call(G.sin4_1909, undefined, t16135, uint32_t(1)); })}; call(G.abs3_1913, undefined, t16134, uint32_t(1)); })) * 0.012) * num(H7_15946)) : 0.0)); }); Value tilt2_15977 = ({ Value t16142 = ({ Value t16139 = ({ const Value t16137[] = {tilt0_15973, Value((0.04 + (num(({ const Value t16138 = get(o_15942, NM(1044), SITE(10334)); truthy(t16138) ? t16138 : Value(0.0); })) * 0.35))), fly3_15956}; call(G.mix3_265, undefined, t16137, uint32_t(3)); }); add(t16139, Value((num(flare_15975) * 0.85))); }); add(t16142, Value((truthy(({ const bool t16141 = step5_15957; !t16141 ? Value(t16141) : get(q2_15943, NM(1045), SITE(10336)); })) ? (0.05 * num(({ const Value t16140[] = {get(o_15942, NM(784), SITE(10335))}; call(G.sin4_1909, undefined, t16140, uint32_t(1)); }))) : 0.0))); }); Value ct_15978 = ({ const Value t16143[] = {tilt2_15977}; call(G.cos3_1910, undefined, t16143, uint32_t(1)); }); Value st6_15979 = ({ const Value t16144[] = {tilt2_15977}; call(G.sin4_1909, undefined, t16144, uint32_t(1)); }); Value legs_15981 = ({ const Value t16145 = get(o_15942, NM(258), SITE(10337)); !t16145.none() ? t16145 : Value((less(w_15955, Value(0.5), 1) ? 1.0 : 0.0)); });
Value eat_15982 = ({ const Value t16146[] = {({ const Value t16147 = get(o_15942, NM(1001), SITE(10338)); truthy(t16147) ? t16147 : Value(0.0); })}; call(G.clamp4_264, undefined, t16146, uint32_t(1)); }); Value jerk_15983 = ((((near14_15951 && !step5_15957) && !truthy(eat_15982)) && !truthy(w_15955)) ? ({ const Value t16148[] = {id_15948, ({ const Value t16149[] = {Value(({ double t16150 = (num(T6_15949) * 0.9); (t16150 + (num(id_15948) * 0.3)); }))}; call(G.floor2_1917, undefined, t16149, uint32_t(1)); }), Value(72.0)}; call(G.hash_268, undefined, t16148, uint32_t(3)); }) : Value(0.5)); double bob_15984 = (truthy(({ const bool t16155 = step5_15957; !t16155 ? Value(t16155) : get(q2_15943, NM(793), SITE(10340)); })) ? ({ double t16154 = (0.035 * num(H7_15946)); (t16154 * num(({ const Value t16151 = Value(function(w1125, "", 1, {}, 2)); ({ const Value t16152[] = {Value(Jmod(({ Value t16153 = get(o_15942, NM(784), SITE(10339)); (num(t16153) / num(G.PI4_1918)); }), 1.0))}; call(t16151, undefined, t16152, uint32_t(1)); }); }))); }) : 0.0); double pick7_15985 = (truthy(eat_15982) ? (0.5 + (0.5 * num(({ const Value t16156[] = {add(Value((num(T6_15949) * 9.0)), id_15948)}; call(G.sin4_1909, undefined, t16156, uint32_t(1)); })))) : 0.0); Value preen_15986 = ((((near14_15951 && !step5_15957) && !truthy(eat_15982)) && !truthy(w_15955)) ? ({ const Value t16157[] = {T6_15949, id_15948, Value(19.0), Value(0.35), Value(0.3), Value(0.55), Value(0.06), Value(73.0)}; call(G.spell_1948, undefined, t16157, uint32_t(8)); }) : Value(0.0));
Value hx7_15987 = add(element(get(q2_15943, NM(140), SITE(10341)), 0.0), Value(bob_15984)); Value hy2_15988 = Value((num(element(get(q2_15943, NM(140), SITE(10342)), 1.0)) - crouch_15974)); Value ha_15989 = Value(((num(jerk_15983) - 0.5) * 0.3));
const Value t16159 = listOf(({ Value t16158 = element(get(q2_15943, NM(1046), SITE(10343)), 0.0); f1124(t16158, element(get(q2_15943, NM(1046), SITE(10344)), 1.0), bx4_15969, ct_15978, st6_15979, by3_15976); })); Value fx2_15990 = element(t16159, 0.0); Value fy2_15991 = element(t16159, 1.0);
(void)(hx7_15987 = ({ const Value t16160[] = {hx7_15987, fx2_15990, fly3_15956}; call(G.mix3_265, undefined, t16160, uint32_t(3)); }));
(void)(hy2_15988 = ({ const Value t16161[] = {hy2_15988, fy2_15991, fly3_15956}; call(G.mix3_265, undefined, t16161, uint32_t(3)); }));
(void)(ha_15989 = ({ const Value t16162[] = {ha_15989, Value(({ double t16163 = (num(tilt2_15977) * 0.3); (t16163 + (truthy(flare_15975) ? ((-0.35) * num(flare_15975)) : 0.0)); })), fly3_15956}; call(G.mix3_265, undefined, t16162, uint32_t(3)); }));
if (truthy(eat_15982)) {
{
(void)(hx7_15987 = ({ const Value t16164[] = {hx7_15987, ({ Value t16166 = ({ Value t16165 = add(bx4_15969, Value((num(a2_15971) * 0.75))); add(t16165, Value((num(element(get(q2_15943, NM(1047), SITE(10345)), 0.0)) * 0.4))); }); add(t16166, Value((0.1 * num(H7_15946)))); }), eat_15982}; call(G.mix3_265, undefined, t16164, uint32_t(3)); }));
(void)(hy2_15988 = ({ const Value t16167[] = {hy2_15988, Value(({ double t16169 = ({ double t16168 = (num(element(get(q2_15943, NM(1047), SITE(10346)), 0.0)) * 0.8); (t16168 + (num(element(get(q2_15943, NM(140), SITE(10347)), 2.0)) * 0.6)); }); (t16169 + ((0.1 * num(H7_15946)) * (1.0 - pick7_15985))); })), eat_15982}; call(G.mix3_265, undefined, t16167, uint32_t(3)); }));
(void)(ha_15989 = ({ const Value t16170[] = {ha_15989, Value((-1.15)), eat_15982}; call(G.mix3_265, undefined, t16170, uint32_t(3)); }));
}
}
if (truthy(preen_15986)) {
{
(void)(hx7_15987 = ({ const Value t16171[] = {hx7_15987, add(bx4_15969, Value((num(a2_15971) * 0.15))), preen_15986}; call(G.mix3_265, undefined, t16171, uint32_t(3)); }));
(void)(hy2_15988 = ({ const Value t16172[] = {hy2_15988, Value((by3_15976 + (num(b_15972) * 1.35))), preen_15986}; call(G.mix3_265, undefined, t16172, uint32_t(3)); }));
(void)(ha_15989 = ({ const Value t16173[] = {ha_15989, Value((-0.7)), preen_15986}; call(G.mix3_265, undefined, t16173, uint32_t(3)); }));
}
}
double turned3_15992 = (less(preen_15986, Value(0.5), 1) ? (-1.0) : 1.0);
(void)({ const Value t16174 = c2_15937; invoke(t16174, NM(35), SITE(10348), nullptr, uint32_t(0)); });
(void)({ const Value t16175 = c2_15937; ({ const Value t16176[] = {x_15939, y_15940}; invoke(t16175, NM(187), SITE(10349), t16176, uint32_t(2)); }); });
if (truthy(get(o_15942, NM(380), SITE(10350)))) {
(void)({ const Value t16177 = c2_15937; ({ const Value t16178[] = {Value((-num(get(o_15942, NM(380), SITE(10351)))))}; invoke(t16177, NM(279), SITE(10352), t16178, uint32_t(1)); }); });
}
(void)({ const Value t16179 = c2_15937; ({ const Value t16180[] = {Value((num(({ const Value t16181 = get(o_15942, NM(370), SITE(10353)); truthy(t16181) ? t16181 : Value(1.0); })) * m3_15944)), Value((-m3_15944))}; invoke(t16179, NM(188), SITE(10354), t16180, uint32_t(2)); }); });
(void)({ const Value t16183 = ({ const Value t16182 = TX(225); set(c2_15937, NM(325), t16182, SITE(10355)); t16182; }); set(c2_15937, NM(303), t16183, SITE(10356)); t16183; });
Value al_15993 = get(c2_15937, NM(30), SITE(10357));
if (truthy(({ const bool t16184 = step5_15957; !t16184 ? Value(t16184) : get(q2_15943, NM(1048), SITE(10358)); }))) {
(void)({ const Value t16185 = c2_15937; ({ const Value t16186[] = {Value(0.0), Value((0.035 * num(({ const Value t16187[] = {({ const Value t16188[] = {get(o_15942, NM(784), SITE(10359))}; call(G.sin4_1909, undefined, t16188, uint32_t(1)); })}; call(G.abs3_1913, undefined, t16187, uint32_t(1)); }))))}; invoke(t16185, NM(187), SITE(10360), t16186, uint32_t(2)); }); });
}
const Value t16189 = listOf(get(q2_15943, NM(407), SITE(10361))); Value lx2_15995 = element(t16189, 0.0); Value heel_15996 = element(t16189, 1.0); Value lt_15997 = element(t16189, 2.0); Value lcol_15998 = element(t16189, 3.0); double hipY_15999 = (num(by0_15970) - (num(b_15972) * 0.55)); Value LEG2_16000 = (truthy(suit2_15959) ? get(suit2_15959, NM(408), SITE(10362)) : (truthy(chick_15945) ? TX(994) : f1123(lcol_15998, o_15942)));
double L5_16002 = ((num(get(q2_15943, NM(604), SITE(10363))) / 2.0) * 0.9); Value f3_16003 = ({ const Value t16190 = get(o_15942, NM(1049), SITE(10364)); truthy(t16190) ? t16190 : Value(0.0); }); Value amp_16004 = ({ const Value t16191 = get(o_15942, NM(714), SITE(10365)); !t16191.none() ? t16191 : Value(0.9); }); double rise_16005 = (less(({ const Value t16193[] = {f3_16003}; call(G.cos3_1910, undefined, t16193, uint32_t(1)); }), Value(0.0), 1) ? (1.0 - ((0.26 * num(({ const Value t16192[] = {f3_16003}; call(G.cos3_1910, undefined, t16192, uint32_t(1)); }))) * num(amp_16004))) : 1.0); Value ph1_16006 = ({ const Value t16194[] = {({ Value t16197 = ({ const Value t16195 = get(q2_15943, NM(1050), SITE(10366)); truthy(t16195) ? t16195 : Value(0.1); }); add(t16197, Value((num(amp_16004) * (0.12 + (0.85 * num(({ const Value t16196[] = {f3_16003}; call(G.sin4_1909, undefined, t16196, uint32_t(1)); }))))))); }), Value((1.0 + (0.28 * num(({ const Value t16198[] = {f3_16003}; call(G.sin4_1909, undefined, t16198, uint32_t(1)); }))))), flare_15975}; call(G.mix3_265, undefined, t16194, uint32_t(3)); }); Value ph2_16007 = ({ const Value t16199[] = {Value(({ double t16202 = (num(({ const Value t16200 = get(q2_15943, NM(1050), SITE(10367)); truthy(t16200) ? t16200 : Value(0.05); })) * 1.2); (t16202 + (num(amp_16004) * (0.05 + (0.95 * num(({ const Value t16201[] = {Value((num(f3_16003) - 0.75))}; call(G.sin4_1909, undefined, t16201, uint32_t(1)); })))))); })), Value((0.95 + (0.5 * num(({ const Value t16203[] = {Value((num(f3_16003) - 0.9))}; call(G.sin4_1909, undefined, t16203, uint32_t(1)); }))))), flare_15975}; call(G.mix3_265, undefined, t16199, uint32_t(3)); }); Value S110_16008 = ({ double t16204 = (num(a2_15971) * 0.5); f1124(Value(t16204), Value((num(b_15972) * 0.45)), bx4_15969, ct_15978, st6_15979, by3_15976); }); Value S210_16009 = ({ double t16205 = ((-num(a2_15971)) * 0.5); f1124(Value(t16205), Value((num(b_15972) * 0.3)), bx4_15969, ct_15978, st6_15979, by3_15976); }); Value F6_16010 = ({ double t16206 = ((-num(a2_15971)) * 1.12); f1124(Value(t16206), Value((num(b_15972) * 0.1)), bx4_15969, ct_15978, st6_15979, by3_15976); });


if (less(w_15955, Value(0.02), 1)) {
(void)f1128(true, L5_16002, rise_16005, S110_16008, a2_15971, flare_15975, ph1_16006, ph2_16007, w_15955, b_15972, F6_16010, q2_15943, S210_16009, c2_15937, near14_15951, back6_15964, fine2_15950, tipc_15965, lw_15953, al_15993, line10_15954, o_15942);
}
(void)f1127(true, lx2_15995, bx4_15969, b_15972, H7_15946, legs_15981, q2_15943, a2_15971, heel_15996, by3_15976, hipY_15999, step5_15957, o_15942, crouch_15974, LEG2_16000, c2_15937, lt_15997, chick_15945, m3_15944, fine2_15950, ct_15978, st6_15979);
(void)f1129(q2_15943, flare_15975, fly3_15956, a2_15971, b_15972, w_15955, tilt2_15977, c2_15937, name_15938, base11_15963, tipc_15965, back6_15964, near14_15951, lw_15953, bx4_15969, ct_15978, st6_15979, by3_15976, fine2_15950, al_15993, line10_15954);
(void)f1127(false, lx2_15995, bx4_15969, b_15972, H7_15946, legs_15981, q2_15943, a2_15971, heel_15996, by3_15976, hipY_15999, step5_15957, o_15942, crouch_15974, LEG2_16000, c2_15937, lt_15997, chick_15945, m3_15944, fine2_15950, ct_15978, st6_15979);
Value N1_16013 = ({ double t16207 = (num(a2_15971) * 0.62); f1124(Value(t16207), Value((num(b_15972) * 0.28)), bx4_15969, ct_15978, st6_15979, by3_15976); }); double hr_16014 = ({ Value t16208 = element(get(q2_15943, NM(140), SITE(10368)), 2.0); (num(t16208) * (truthy(chick_15945) ? 1.25 : 1.0)); }); Value ends4_16015 = listed({Value((num(hx7_15987) - ((hr_16014 * 0.3) * turned3_15992))), Value((num(hy2_15988) - (hr_16014 * 0.35)))});
(void)({ const Value t16209 = c2_15937; invoke(t16209, NM(119), SITE(10369), nullptr, uint32_t(0)); });
(void)f1132(a2_15971, b_15972, c2_15937, bx4_15969, ct_15978, st6_15979, by3_15976);
(void)f1130(q2_15943, eat_15982, fly3_15956, N1_16013, ends4_16015, H7_15946, c2_15937, a2_15971, b_15972, bx4_15969, ct_15978, st6_15979, by3_15976);
(void)({ const Value t16210 = c2_15937; ({ const Value t16211[] = {add(hx7_15987, Value(hr_16014)), hy2_15988}; invoke(t16210, NM(326), SITE(10370), t16211, uint32_t(2)); }); });
(void)({ const Value t16212 = c2_15937; ({ const Value t16213[] = {hx7_15987, hy2_15988, Value(hr_16014), Value(0.0), Value(G.TAU17_1908)}; invoke(t16212, NM(275), SITE(10371), t16213, uint32_t(5)); }); });
(void)f1126(2.0, fine2_15950, al_15993, c2_15937, line10_15954, lw_15953);
(void)({ const Value t16214 = c2_15937; invoke(t16214, NM(119), SITE(10372), nullptr, uint32_t(0)); });
(void)f1132(a2_15971, b_15972, c2_15937, bx4_15969, ct_15978, st6_15979, by3_15976);
(void)({ const Value t16215 = breast_15967; set(c2_15937, NM(27), t16215, SITE(10373)); t16215; });
(void)({ const Value t16216 = c2_15937; invoke(t16216, NM(204), SITE(10374), nullptr, uint32_t(0)); });
(void)({ const Value t16217 = c2_15937; invoke(t16217, NM(119), SITE(10375), nullptr, uint32_t(0)); });
(void)f1130(q2_15943, eat_15982, fly3_15956, N1_16013, ends4_16015, H7_15946, c2_15937, a2_15971, b_15972, bx4_15969, ct_15978, st6_15979, by3_15976);
(void)({ const Value t16219 = (truthy(get(q2_15943, NM(911), SITE(10377))) ? headc_15966 : (truthy(({ const Value t16218 = get(q2_15943, NM(640), SITE(10376)); truthy(t16218) ? t16218 : element(C7_15961, 4.0); })) ? headc_15966 : base11_15963)); set(c2_15937, NM(27), t16219, SITE(10378)); t16219; });
(void)({ const Value t16220 = c2_15937; invoke(t16220, NM(204), SITE(10379), nullptr, uint32_t(0)); });
if (truthy(({ const Value t16221 = get(q2_15943, NM(911), SITE(10380)); !truthy(t16221) ? t16221 : Value(fine2_15950); }))) {
{
(void)({ const Value t16222 = c2_15937; invoke(t16222, NM(119), SITE(10381), nullptr, uint32_t(0)); });
Value p_16088 = ({ double t16223 = (num(a2_15971) * 0.72); f1124(Value(t16223), Value((num(b_15972) * 0.5)), bx4_15969, ct_15978, st6_15979, by3_15976); });
(void)({ const Value t16224 = c2_15937; ({ const Value t16225[] = {element(p_16088, 0.0), element(p_16088, 1.0), Value((num(b_15972) * 0.42)), Value((num(b_15972) * 0.3)), Value(0.6), Value(0.0), Value(G.TAU17_1908)}; invoke(t16224, NM(324), SITE(10382), t16225, uint32_t(7)); }); });
(void)({ const Value t16227 = (truthy(get(q2_15943, NM(988), SITE(10383))) ? base11_15963 : ({ const Value t16226[] = {back6_15964, TX(995), Value(0.15)}; call(G.blend3_1923, undefined, t16226, uint32_t(3)); })); set(c2_15937, NM(27), t16227, SITE(10384)); t16227; });
(void)({ const Value t16228 = c2_15937; invoke(t16228, NM(204), SITE(10385), nullptr, uint32_t(0)); });
}
}
if (fine2_15950) {
{
Value G23_16089 = ({ const Value t16229 = c2_15937; ({ const Value t16230[] = {Value(0.0), add(Value(by3_15976), b_15972), Value(0.0), Value((by3_15976 - num(b_15972)))}; invoke(t16229, NM(301), SITE(10386), t16230, uint32_t(4)); }); });
(void)({ const Value t16231 = G23_16089; ({ const Value t16232[] = {Value(0.0), TX(987)}; invoke(t16231, NM(45), SITE(10387), t16232, uint32_t(2)); }); });
(void)({ const Value t16233 = G23_16089; ({ const Value t16234[] = {Value(0.5), TX(920)}; invoke(t16233, NM(45), SITE(10388), t16234, uint32_t(2)); }); });
(void)({ const Value t16235 = G23_16089; ({ const Value t16236[] = {Value(1.0), TX(921)}; invoke(t16235, NM(45), SITE(10389), t16236, uint32_t(2)); }); });
(void)({ const Value t16237 = c2_15937; invoke(t16237, NM(119), SITE(10390), nullptr, uint32_t(0)); });
(void)f1132(a2_15971, b_15972, c2_15937, bx4_15969, ct_15978, st6_15979, by3_15976);
(void)({ const Value t16238 = G23_16089; set(c2_15937, NM(27), t16238, SITE(10391)); t16238; });
(void)({ const Value t16239 = c2_15937; invoke(t16239, NM(204), SITE(10392), nullptr, uint32_t(0)); });
if (truthy(({ const Value t16240 = get(q2_15943, NM(988), SITE(10393)); !truthy(t16240) ? t16240 : Value(!truthy(w_15955)); }))) {
{
(void)({ const Value t16241 = c2_15937; invoke(t16241, NM(119), SITE(10394), nullptr, uint32_t(0)); });
(void)({ const Value t16242 = c2_15937; ({ const Value t16243[] = {add(element(N1_16013, 0.0), Value(0.05)), add(element(N1_16013, 1.0), Value(0.02)), Value(0.045), Value(0.08), Value(0.2), Value(0.0), Value(G.TAU17_1908)}; invoke(t16242, NM(324), SITE(10395), t16243, uint32_t(7)); }); });
(void)({ const Value t16244 = f1123(TX(996), o_15942); set(c2_15937, NM(27), t16244, SITE(10396)); t16244; });
(void)({ const Value t16245 = c2_15937; invoke(t16245, NM(204), SITE(10397), nullptr, uint32_t(0)); });
}
}
}
}
if (less(w_15955, Value(0.45), 0)) {
{
double k_16090 = (1.0 - (num(w_15955) / 0.45)); Value s1_16091 = ({ double t16246 = (num(a2_15971) * 0.55); f1124(Value(t16246), Value((num(b_15972) * 0.35)), bx4_15969, ct_15978, st6_15979, by3_15976); }); Value e_16092 = ({ double t16247 = ((-num(a2_15971)) * 1.18); f1124(Value(t16247), Value(((-num(b_15972)) * 0.02)), bx4_15969, ct_15978, st6_15979, by3_15976); }); Value lo_16093 = ({ double t16248 = ((-num(a2_15971)) * 0.1); f1124(Value(t16248), Value(((-num(b_15972)) * 0.62)), bx4_15969, ct_15978, st6_15979, by3_15976); }); Value hi_16094 = ({ double t16249 = ((-num(a2_15971)) * 0.1); f1124(Value(t16249), Value((num(b_15972) * 0.98)), bx4_15969, ct_15978, st6_15979, by3_15976); });
(void)({ const double t16250 = (num(al_15993) * k_16090); set(c2_15937, NM(30), Value(t16250), SITE(10398)); t16250; });
(void)({ const Value t16251 = c2_15937; invoke(t16251, NM(119), SITE(10399), nullptr, uint32_t(0)); });
(void)({ const Value t16252 = c2_15937; ({ Arr* t16253 = array(1); spread(t16253, s1_16091); const Value t16253r = invoke(t16252, NM(326), SITE(10400), t16253->a, uint32_t(t16253->n)); keep(t16253); t16253r; }); });
(void)({ const Value t16254[] = {c2_15937, element(hi_16094, 0.0), element(hi_16094, 1.0), e_16092}; call(G.curveTo_1959, undefined, t16254, uint32_t(4)); });
(void)({ const Value t16255[] = {c2_15937, element(lo_16093, 0.0), element(lo_16093, 1.0), s1_16091}; call(G.curveTo_1959, undefined, t16255, uint32_t(4)); });
(void)({ const Value t16256 = c2_15937; invoke(t16256, NM(277), SITE(10401), nullptr, uint32_t(0)); });
(void)({ const Value t16257 = back6_15964; set(c2_15937, NM(27), t16257, SITE(10402)); t16257; });
(void)({ const Value t16258 = c2_15937; invoke(t16258, NM(204), SITE(10403), nullptr, uint32_t(0)); });
if (fine2_15950) {
{
(void)({ const Value t16259 = c2_15937; invoke(t16259, NM(35), SITE(10404), nullptr, uint32_t(0)); });
(void)({ const Value t16260 = c2_15937; invoke(t16260, NM(121), SITE(10405), nullptr, uint32_t(0)); });
Value d_16095 = f1124(Value(((-num(a2_15971)) * 0.55)), Value(0.0), bx4_15969, ct_15978, st6_15979, by3_15976);
(void)({ const Value t16261 = c2_15937; invoke(t16261, NM(119), SITE(10406), nullptr, uint32_t(0)); });
(void)({ const Value t16262 = c2_15937; ({ Arr* t16263 = array(1); spread(t16263, d_16095); const Value t16263r = invoke(t16262, NM(326), SITE(10407), t16263->a, uint32_t(t16263->n)); keep(t16263); t16263r; }); });
(void)({ const Value t16264 = c2_15937; ({ Arr* t16265 = array(1); spread(t16265, ({ double t16266 = ((-num(a2_15971)) * 1.3); f1124(Value(t16266), Value((num(b_15972) * 0.7)), bx4_15969, ct_15978, st6_15979, by3_15976); })); const Value t16265r = invoke(t16264, NM(276), SITE(10408), t16265->a, uint32_t(t16265->n)); keep(t16265); t16265r; }); });
(void)({ const Value t16267 = c2_15937; ({ Arr* t16268 = array(1); spread(t16268, ({ double t16269 = ((-num(a2_15971)) * 1.3); f1124(Value(t16269), Value(((-num(b_15972)) * 0.7)), bx4_15969, ct_15978, st6_15979, by3_15976); })); const Value t16268r = invoke(t16267, NM(276), SITE(10409), t16268->a, uint32_t(t16268->n)); keep(t16268); t16268r; }); });
(void)({ const Value t16270 = c2_15937; invoke(t16270, NM(277), SITE(10410), nullptr, uint32_t(0)); });
(void)({ const Value t16271 = tipc_15965; set(c2_15937, NM(27), t16271, SITE(10411)); t16271; });
(void)({ const Value t16272 = c2_15937; invoke(t16272, NM(204), SITE(10412), nullptr, uint32_t(0)); });
if (near14_15951) {
{
(void)({ const Value t16273 = TX(997); set(c2_15937, NM(289), t16273, SITE(10413)); t16273; });
(void)({ const double t16274 = lw_15953; set(c2_15937, NM(290), Value(t16274), SITE(10414)); t16274; });
(void)({ const Value t16275 = c2_15937; invoke(t16275, NM(119), SITE(10415), nullptr, uint32_t(0)); });
for (Walk t16276(listed({Value(0.42), Value(0.12), Value((-0.16))})); t16276.next();) { Value v_16096 = t16276.now();
{
Value p_16097 = ({ double t16277 = (num(a2_15971) * 0.3); f1124(Value(t16277), Value((num(b_15972) * num(v_16096))), bx4_15969, ct_15978, st6_15979, by3_15976); }); Value r4_16098 = ({ double t16278 = ((-num(a2_15971)) * 0.3); f1124(Value(t16278), Value((num(b_15972) * (num(v_16096) - 0.12))), bx4_15969, ct_15978, st6_15979, by3_15976); }); Value z_16099 = ({ double t16279 = ((-num(a2_15971)) * 1.05); f1124(Value(t16279), Value((num(b_15972) * ((num(v_16096) * 0.25) - 0.02))), bx4_15969, ct_15978, st6_15979, by3_15976); });
(void)({ const Value t16280 = c2_15937; ({ Arr* t16281 = array(1); spread(t16281, p_16097); const Value t16281r = invoke(t16280, NM(326), SITE(10416), t16281->a, uint32_t(t16281->n)); keep(t16281); t16281r; }); });
(void)({ const Value t16282[] = {c2_15937, element(r4_16098, 0.0), element(r4_16098, 1.0), z_16099}; call(G.curveTo_1959, undefined, t16282, uint32_t(4)); });
}
}
(void)({ const Value t16283 = c2_15937; invoke(t16283, NM(291), SITE(10417), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t16284 = c2_15937; invoke(t16284, NM(40), SITE(10418), nullptr, uint32_t(0)); });
(void)f1126(0.9, fine2_15950, al_15993, c2_15937, line10_15954, lw_15953);
}
}
(void)({ const Value t16285 = al_15993; set(c2_15937, NM(30), t16285, SITE(10419)); t16285; });
}
}
if (truthy(({ const Value t16286 = get(q2_15943, NM(1051), SITE(10420)); !truthy(t16286) ? t16286 : Value(near14_15951); }))) {
{
(void)({ const Value t16287 = TX(998); set(c2_15937, NM(27), t16287, SITE(10421)); t16287; });
(void)({ const Value t16288 = c2_15937; invoke(t16288, NM(119), SITE(10422), nullptr, uint32_t(0)); });
{ double i_16100 = 0.0;
for (; (i_16100 < 34.0); (i_16100 = (i_16100 + 1.0))) {
{
Value p_16101 = ({ double t16292 = (num(a2_15971) * ((-0.85) + (1.5 * num(({ const Value t16290[] = {Value(3.0), Value(i_16100)}; call(G.hash_268, undefined, t16290, uint32_t(2)); }))))); f1124(Value(t16292), Value((num(b_15972) * ((-0.7) + (1.4 * num(({ const Value t16291[] = {Value(4.0), Value(i_16100)}; call(G.hash_268, undefined, t16291, uint32_t(2)); })))))), bx4_15969, ct_15978, st6_15979, by3_15976); });
(void)({ const Value t16293 = c2_15937; ({ const Value t16294[] = {add(element(p_16101, 0.0), Value(0.007)), element(p_16101, 1.0)}; invoke(t16293, NM(326), SITE(10423), t16294, uint32_t(2)); }); });
(void)({ const Value t16295 = c2_15937; ({ const Value t16296[] = {element(p_16101, 0.0), element(p_16101, 1.0), Value(0.007), Value(0.0), Value(G.TAU17_1908)}; invoke(t16295, NM(275), SITE(10424), t16296, uint32_t(5)); }); });
}
} }
(void)({ const Value t16297 = c2_15937; invoke(t16297, NM(204), SITE(10425), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t16299 = ({ const Value t16298 = get(q2_15943, NM(1052), SITE(10426)); truthy(t16298) ? t16298 : get(q2_15943, NM(1032), SITE(10427)); }); !truthy(t16299) ? t16299 : Value(near14_15951); }))) {
{
(void)({ const Value t16300 = TX(999); set(c2_15937, NM(289), t16300, SITE(10428)); t16300; });
(void)({ const double t16301 = 0.008; set(c2_15937, NM(290), Value(t16301), SITE(10429)); t16301; });
(void)({ const Value t16302 = c2_15937; invoke(t16302, NM(119), SITE(10430), nullptr, uint32_t(0)); });
{ double i_16102 = 0.0;
for (; (i_16102 < 12.0); (i_16102 = (i_16102 + 1.0))) {
{
Value p_16103 = ({ double t16306 = (num(a2_15971) * ((-0.6) + (1.1 * num(({ const Value t16304[] = {Value(3.0), Value(i_16102)}; call(G.hash_268, undefined, t16304, uint32_t(2)); }))))); f1124(Value(t16306), Value((num(b_15972) * ((-0.3) + (0.8 * num(({ const Value t16305[] = {Value(4.0), Value(i_16102)}; call(G.hash_268, undefined, t16305, uint32_t(2)); })))))), bx4_15969, ct_15978, st6_15979, by3_15976); });
(void)({ const Value t16307 = c2_15937; ({ const Value t16308[] = {element(p_16103, 0.0), element(p_16103, 1.0)}; invoke(t16307, NM(326), SITE(10431), t16308, uint32_t(2)); }); });
(void)({ const Value t16309 = c2_15937; ({ const Value t16310[] = {Value((num(element(p_16103, 0.0)) - 0.02)), Value((num(element(p_16103, 1.0)) - 0.004))}; invoke(t16309, NM(276), SITE(10432), t16310, uint32_t(2)); }); });
}
} }
(void)({ const Value t16311 = c2_15937; invoke(t16311, NM(291), SITE(10433), nullptr, uint32_t(0)); });
}
}
Value hd_16018 = ha_15989;
(void)({ const Value t16312 = c2_15937; invoke(t16312, NM(35), SITE(10434), nullptr, uint32_t(0)); });
(void)({ const Value t16313 = c2_15937; ({ const Value t16314[] = {hx7_15987, hy2_15988}; invoke(t16313, NM(187), SITE(10435), t16314, uint32_t(2)); }); });
(void)({ const Value t16315 = c2_15937; ({ const Value t16316[] = {Value(turned3_15992), Value(1.0)}; invoke(t16315, NM(188), SITE(10436), t16316, uint32_t(2)); }); });
(void)({ const Value t16317 = c2_15937; ({ const Value t16318[] = {hd_16018}; invoke(t16317, NM(279), SITE(10437), t16318, uint32_t(1)); }); });
const Value t16319 = listOf(get(q2_15943, NM(1047), SITE(10438))); Value bl0_16019 = element(t16319, 0.0); Value bh_16020 = element(t16319, 1.0); Value bk_16021 = element(t16319, 2.0); Value bc_16022 = element(t16319, 3.0); Value bl_16023 = (truthy(chick_15945) ? Value((num(bl0_16019) * 1.4)) : bl0_16019); Value BC_16024 = (truthy(suit2_15959) ? ({ const Value t16320[] = {f1123(bc_16022, o_15942), TX(313), Value(0.1)}; call(G.blend3_1923, undefined, t16320, uint32_t(3)); }) : (truthy(chick_15945) ? TX(1000) : f1123(bc_16022, o_15942))); double X0_16025 = (hr_16014 * 0.72);
(void)({ const Value t16321 = c2_15937; invoke(t16321, NM(119), SITE(10439), nullptr, uint32_t(0)); });
if (equal(bk_16021, TX(1001))) {
{
(void)({ const Value t16322 = c2_15937; ({ const Value t16323[] = {Value(X0_16025), Value((num(bh_16020) * 0.7))}; invoke(t16322, NM(326), SITE(10440), t16323, uint32_t(2)); }); });
(void)({ const Value t16324 = c2_15937; ({ const Value t16325[] = {add(Value(X0_16025), bl_16023), Value(((-num(bh_16020)) * 0.15))}; invoke(t16324, NM(276), SITE(10441), t16325, uint32_t(2)); }); });
(void)({ const Value t16326 = c2_15937; ({ const Value t16327[] = {Value(X0_16025), Value(((-num(bh_16020)) * 0.7))}; invoke(t16326, NM(276), SITE(10442), t16327, uint32_t(2)); }); });
}
}
if (equal(bk_16021, TX(1002))) {
{
(void)({ const Value t16328 = c2_15937; ({ const Value t16329[] = {Value(X0_16025), Value((num(bh_16020) * 0.5))}; invoke(t16328, NM(326), SITE(10443), t16329, uint32_t(2)); }); });
(void)({ const Value t16330 = c2_15937; ({ const Value t16331[] = {Value((X0_16025 + (num(bl_16023) * 0.8))), Value((num(bh_16020) * 0.55)), add(Value(X0_16025), bl_16023), Value(((-num(bh_16020)) * 0.35))}; invoke(t16330, NM(327), SITE(10444), t16331, uint32_t(4)); }); });
(void)({ const Value t16332 = c2_15937; ({ const Value t16333[] = {Value((X0_16025 + (num(bl_16023) * 0.8))), Value(((-num(bh_16020)) * 0.4))}; invoke(t16332, NM(276), SITE(10445), t16333, uint32_t(2)); }); });
(void)({ const Value t16334 = c2_15937; ({ const Value t16335[] = {Value((X0_16025 + (num(bl_16023) * 0.7))), Value(((-num(bh_16020)) * 0.7))}; invoke(t16334, NM(276), SITE(10446), t16335, uint32_t(2)); }); });
(void)({ const Value t16336 = c2_15937; ({ const Value t16337[] = {Value(X0_16025), Value(((-num(bh_16020)) * 0.5))}; invoke(t16336, NM(276), SITE(10447), t16337, uint32_t(2)); }); });
}
}
if (equal(bk_16021, TX(936))) {
{
(void)({ const Value t16338 = c2_15937; ({ const Value t16339[] = {Value((X0_16025 * 0.8)), Value((num(bh_16020) * 0.75))}; invoke(t16338, NM(326), SITE(10448), t16339, uint32_t(2)); }); });
(void)({ const Value t16340 = c2_15937; ({ const Value t16341[] = {Value((X0_16025 + (num(bl_16023) * 1.1))), Value((num(bh_16020) * 0.8)), Value((X0_16025 + (num(bl_16023) * 0.85))), Value(((-num(bh_16020)) * 0.95))}; invoke(t16340, NM(327), SITE(10449), t16341, uint32_t(4)); }); });
(void)({ const Value t16342 = c2_15937; ({ const Value t16343[] = {Value((X0_16025 + (num(bl_16023) * 0.5))), Value(((-num(bh_16020)) * 0.3))}; invoke(t16342, NM(276), SITE(10450), t16343, uint32_t(2)); }); });
(void)({ const Value t16344 = c2_15937; ({ const Value t16345[] = {Value((X0_16025 * 0.8)), Value(((-num(bh_16020)) * 0.6))}; invoke(t16344, NM(276), SITE(10451), t16345, uint32_t(2)); }); });
}
}
if (equal(bk_16021, TX(1003))) {
{
(void)({ const Value t16346 = c2_15937; ({ const Value t16347[] = {Value(X0_16025), Value((num(bh_16020) * 0.6))}; invoke(t16346, NM(326), SITE(10452), t16347, uint32_t(2)); }); });
(void)({ const Value t16348 = c2_15937; ({ const Value t16349[] = {add(Value(X0_16025), bl_16023), Value(((-num(bh_16020)) * 0.3))}; invoke(t16348, NM(276), SITE(10453), t16349, uint32_t(2)); }); });
(void)({ const Value t16350 = c2_15937; ({ const Value t16351[] = {Value(X0_16025), Value(((-num(bh_16020)) * 0.6))}; invoke(t16350, NM(276), SITE(10454), t16351, uint32_t(2)); }); });
}
}
if (equal(bk_16021, TX(1004))) {
{
(void)({ const Value t16352 = c2_15937; ({ const Value t16353[] = {Value((X0_16025 * 0.9)), Value((num(bh_16020) * 0.7))}; invoke(t16352, NM(326), SITE(10455), t16353, uint32_t(2)); }); });
(void)({ const Value t16354 = c2_15937; ({ const Value t16355[] = {Value((X0_16025 + (num(bl_16023) * 0.7))), Value((num(bh_16020) * 0.8)), add(Value(X0_16025), bl_16023), Value(((-num(bl_16023)) * 0.42))}; invoke(t16354, NM(327), SITE(10456), t16355, uint32_t(4)); }); });
(void)({ const Value t16356 = c2_15937; ({ const Value t16357[] = {Value((X0_16025 + (num(bl_16023) * 0.5))), Value(((-num(bh_16020)) * 0.4)), Value((X0_16025 * 0.9)), Value(((-num(bh_16020)) * 0.7))}; invoke(t16356, NM(327), SITE(10457), t16357, uint32_t(4)); }); });
}
}
if (equal(bk_16021, TX(577))) {
{
(void)({ const Value t16358 = c2_15937; ({ const Value t16359[] = {Value((X0_16025 * 0.85)), Value((num(bh_16020) * 0.75))}; invoke(t16358, NM(326), SITE(10458), t16359, uint32_t(2)); }); });
(void)({ const Value t16360 = c2_15937; ({ const Value t16361[] = {Value((X0_16025 + (num(bl_16023) * 0.4))), Value(((-num(bh_16020)) * 0.05)), add(Value(X0_16025), bl_16023), Value((num(bh_16020) * 0.02))}; invoke(t16360, NM(327), SITE(10459), t16361, uint32_t(4)); }); });
(void)({ const Value t16362 = c2_15937; ({ const Value t16363[] = {Value((X0_16025 + (num(bl_16023) * 1.12))), Value(((-num(bh_16020)) * 0.4)), Value((X0_16025 + (num(bl_16023) * 0.9))), Value(((-num(bh_16020)) * 0.5))}; invoke(t16362, NM(327), SITE(10460), t16363, uint32_t(4)); }); });
(void)({ const Value t16364 = c2_15937; ({ const Value t16365[] = {Value((X0_16025 * 0.85)), Value(((-num(bh_16020)) * 0.65))}; invoke(t16364, NM(276), SITE(10461), t16365, uint32_t(2)); }); });
}
}
if (equal(bk_16021, TX(1005))) {
{
double d_16104 = (((-0.62) * (1.0 - num(fly3_15956))) - 0.18);
(void)({ const Value t16366 = c2_15937; ({ const Value t16367[] = {Value((d_16104 * (truthy(eat_15982) ? 0.3 : 1.0)))}; invoke(t16366, NM(279), SITE(10462), t16367, uint32_t(1)); }); });
(void)({ const Value t16368 = c2_15937; ({ const Value t16369[] = {Value((X0_16025 * 0.6)), Value((num(bh_16020) * 0.5))}; invoke(t16368, NM(326), SITE(10463), t16369, uint32_t(2)); }); });
(void)({ const Value t16370 = c2_15937; ({ const Value t16371[] = {add(Value(X0_16025), bl_16023), Value((num(bh_16020) * 0.1))}; invoke(t16370, NM(276), SITE(10464), t16371, uint32_t(2)); }); });
(void)({ const Value t16372 = c2_15937; ({ const Value t16373[] = {Value((X0_16025 + (num(bl_16023) * 1.02))), Value(((-num(bh_16020)) * 0.3))}; invoke(t16372, NM(276), SITE(10465), t16373, uint32_t(2)); }); });
(void)({ const Value t16374 = c2_15937; ({ const Value t16375[] = {Value((X0_16025 + (num(bl_16023) * 0.35))), Value(((-num(bh_16020)) * 1.5)), Value((X0_16025 * 0.4)), Value(((-num(bh_16020)) * 0.9))}; invoke(t16374, NM(327), SITE(10466), t16375, uint32_t(4)); }); });
}
}
(void)({ const Value t16376 = c2_15937; invoke(t16376, NM(277), SITE(10467), nullptr, uint32_t(0)); });
(void)f1126(1.7, fine2_15950, al_15993, c2_15937, line10_15954, lw_15953);
(void)({ const Value t16377 = BC_16024; set(c2_15937, NM(27), t16377, SITE(10468)); t16377; });
(void)({ const Value t16378 = c2_15937; invoke(t16378, NM(204), SITE(10469), nullptr, uint32_t(0)); });
if ((near14_15951 && !equal(bk_16021, TX(1001)))) {
{
(void)({ const Value t16379 = c2_15937; invoke(t16379, NM(119), SITE(10470), nullptr, uint32_t(0)); });
(void)({ const Value t16380 = c2_15937; ({ const Value t16381[] = {Value(X0_16025), Value(((-num(bh_16020)) * 0.05))}; invoke(t16380, NM(326), SITE(10471), t16381, uint32_t(2)); }); });
if (equal(bk_16021, TX(1004))) {
(void)({ const Value t16382 = c2_15937; ({ const Value t16383[] = {Value((X0_16025 + (num(bl_16023) * 0.6))), Value((num(bh_16020) * 0.15)), Value((X0_16025 + (num(bl_16023) * 0.95))), Value(((-num(bl_16023)) * 0.36))}; invoke(t16382, NM(327), SITE(10472), t16383, uint32_t(4)); }); });
} else {
(void)({ const Value t16384 = c2_15937; ({ const Value t16385[] = {Value((X0_16025 + (num(bl_16023) * 0.9))), Value(((-num(bh_16020)) * 0.2))}; invoke(t16384, NM(276), SITE(10473), t16385, uint32_t(2)); }); });
}
(void)({ const Value t16386 = TX(1006); set(c2_15937, NM(289), t16386, SITE(10474)); t16386; });
(void)({ const double t16387 = (lw_15953 * 0.9); set(c2_15937, NM(290), Value(t16387), SITE(10475)); t16387; });
(void)({ const Value t16388 = c2_15937; invoke(t16388, NM(291), SITE(10476), nullptr, uint32_t(0)); });
}
}
if ((equal(bk_16021, TX(1002)) && near14_15951)) {
{
(void)({ const Value t16389 = c2_15937; invoke(t16389, NM(119), SITE(10477), nullptr, uint32_t(0)); });
(void)({ const Value t16390 = c2_15937; ({ const Value t16391[] = {Value((X0_16025 + (num(bl_16023) * 0.74))), Value(((-num(bh_16020)) * 0.4)), Value((num(bh_16020) * 0.22)), Value(0.0), Value(G.TAU17_1908)}; invoke(t16390, NM(275), SITE(10478), t16391, uint32_t(5)); }); });
(void)({ const Value t16392 = f1123(TX(1007), o_15942); set(c2_15937, NM(27), t16392, SITE(10479)); t16392; });
(void)({ const Value t16393 = c2_15937; invoke(t16393, NM(204), SITE(10480), nullptr, uint32_t(0)); });
}
}
if (equal(bk_16021, TX(1005))) {
(void)({ const Value t16394 = c2_15937; ({ const Value t16395[] = {Value(({ double t16396 = (-(((-0.62) * (1.0 - num(fly3_15956))) - 0.18)); (t16396 * (truthy(eat_15982) ? 0.3 : 1.0)); }))}; invoke(t16394, NM(279), SITE(10481), t16395, uint32_t(1)); }); });
}
(void)({ const Value t16397 = c2_15937; invoke(t16397, NM(119), SITE(10482), nullptr, uint32_t(0)); });
(void)({ const Value t16398 = c2_15937; ({ const Value t16399[] = {Value(((-hr_16014) * 0.05)), Value(0.0), Value((hr_16014 * 1.06)), Value((hr_16014 * 0.95)), Value(0.0), Value(0.0), Value(G.TAU17_1908)}; invoke(t16398, NM(324), SITE(10483), t16399, uint32_t(7)); }); });
(void)({ const Value t16400 = headc_15966; set(c2_15937, NM(27), t16400, SITE(10484)); t16400; });
(void)({ const Value t16401 = c2_15937; invoke(t16401, NM(204), SITE(10485), nullptr, uint32_t(0)); });
if (truthy(({ const Value t16402 = get(q2_15943, NM(169), SITE(10486)); !truthy(t16402) ? t16402 : Value(near14_15951); }))) {
{
(void)({ const Value t16403 = c2_15937; invoke(t16403, NM(119), SITE(10487), nullptr, uint32_t(0)); });
(void)({ const Value t16404 = c2_15937; ({ const Value t16405[] = {Value((hr_16014 * 0.35)), Value(((-hr_16014) * 0.05)), Value((hr_16014 * 0.5)), Value((hr_16014 * 0.5)), Value(0.0), Value(0.0), Value(G.TAU17_1908)}; invoke(t16404, NM(324), SITE(10488), t16405, uint32_t(7)); }); });
(void)({ const Value t16406 = f1123(TX(1008), o_15942); set(c2_15937, NM(27), t16406, SITE(10489)); t16406; });
(void)({ const Value t16407 = c2_15937; invoke(t16407, NM(204), SITE(10490), nullptr, uint32_t(0)); });
}
}
if (truthy(get(q2_15943, NM(440), SITE(10491)))) {
{
(void)({ const Value t16408 = c2_15937; invoke(t16408, NM(119), SITE(10492), nullptr, uint32_t(0)); });
(void)({ const Value t16409 = c2_15937; ({ const Value t16410[] = {Value((hr_16014 * 0.25)), Value((hr_16014 * 0.5)), Value((hr_16014 * 0.75)), Value((hr_16014 * 0.42)), Value((-0.2)), Value(0.0), Value(G.TAU17_1908)}; invoke(t16409, NM(324), SITE(10493), t16410, uint32_t(7)); }); });
(void)({ const Value t16411 = f1123(get(q2_15943, NM(440), SITE(10494)), o_15942); set(c2_15937, NM(27), t16411, SITE(10495)); t16411; });
(void)({ const Value t16412 = c2_15937; invoke(t16412, NM(204), SITE(10496), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t16414 = ({ const Value t16413 = get(q2_15943, NM(1041), SITE(10497)); !truthy(t16413) ? t16413 : Value(!truthy(chick_15945)); }); !truthy(t16414) ? t16414 : Value(fine2_15950); }))) {
{
bool rooster2_16105 = less(sexy_15958, Value(0.25), 0); double z_16106 = (rooster2_16105 ? 1.5 : 0.85);
(void)({ const Value t16415 = f1123(TX(1009), o_15942); set(c2_15937, NM(27), t16415, SITE(10498)); t16415; });
(void)({ const Value t16416 = c2_15937; invoke(t16416, NM(119), SITE(10499), nullptr, uint32_t(0)); });
for (Walk t16417(listed({listed({Value((-0.35)), Value(1.0), Value(0.34)}), listed({Value(0.1), Value(1.12), Value(0.38)}), listed({Value(0.5), Value(0.95), Value(0.3)})})); t16417.next();) { const Value t16418 = listOf(t16417.now()); Value X_16107 = element(t16418, 0.0); Value Y_16108 = element(t16418, 1.0); Value r4_16109 = element(t16418, 2.0);
{
(void)({ const Value t16419 = c2_15937; ({ const Value t16420[] = {Value(({ double t16421 = (num(X_16107) * hr_16014); (t16421 + ((num(r4_16109) * hr_16014) * z_16106)); })), Value(((num(Y_16108) * hr_16014) * (0.9 + (z_16106 * 0.1))))}; invoke(t16419, NM(326), SITE(10500), t16420, uint32_t(2)); }); });
(void)({ const Value t16422 = c2_15937; ({ const Value t16423[] = {Value((num(X_16107) * hr_16014)), Value(((num(Y_16108) * hr_16014) * (0.9 + (z_16106 * 0.1)))), Value(((num(r4_16109) * hr_16014) * z_16106)), Value(0.0), Value(G.TAU17_1908)}; invoke(t16422, NM(275), SITE(10501), t16423, uint32_t(5)); }); });
}
}
(void)({ const Value t16424 = c2_15937; ({ const Value t16425[] = {Value((hr_16014 * 0.85)), Value(((-hr_16014) * 0.85)), Value(((hr_16014 * 0.28) * z_16106)), Value(((hr_16014 * 0.45) * z_16106)), Value(0.0), Value(0.0), Value(G.TAU17_1908)}; invoke(t16424, NM(324), SITE(10502), t16425, uint32_t(7)); }); });
(void)({ const Value t16426 = c2_15937; invoke(t16426, NM(204), SITE(10503), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t16427 = get(q2_15943, NM(1053), SITE(10504)); !truthy(t16427) ? t16427 : Value(fine2_15950); }))) {
{
(void)({ const Value t16428 = f1123(TX(1010), o_15942); set(c2_15937, NM(27), t16428, SITE(10505)); t16428; });
(void)({ const Value t16429 = c2_15937; invoke(t16429, NM(119), SITE(10506), nullptr, uint32_t(0)); });
(void)({ const Value t16430 = c2_15937; ({ const Value t16431[] = {Value((hr_16014 * 0.5)), Value(((-hr_16014) * 1.1)), Value((hr_16014 * 0.3)), Value((hr_16014 * 0.8)), Value(0.0), Value(0.0), Value(G.TAU17_1908)}; invoke(t16430, NM(324), SITE(10507), t16431, uint32_t(7)); }); });
(void)({ const Value t16432 = c2_15937; invoke(t16432, NM(204), SITE(10508), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t16433 = get(q2_15943, NM(827), SITE(10509)); !truthy(t16433) ? t16433 : Value(fine2_15950); }))) {
{
(void)({ const Value t16434 = c2_15937; invoke(t16434, NM(119), SITE(10510), nullptr, uint32_t(0)); });
(void)({ const Value t16435 = c2_15937; ({ const Value t16436[] = {Value((hr_16014 * 0.3)), Value((hr_16014 * 0.85))}; invoke(t16435, NM(326), SITE(10511), t16436, uint32_t(2)); }); });
(void)({ const Value t16437 = c2_15937; ({ const Value t16438[] = {Value((-hr_16014)), Value((hr_16014 * 1.3)), Value(((-hr_16014) * 2.4)), Value((hr_16014 * (truthy(get(q2_15943, NM(1052), SITE(10512))) ? 1.3 : 0.35)))}; invoke(t16437, NM(327), SITE(10513), t16438, uint32_t(4)); }); });
(void)({ const Value t16439 = c2_15937; ({ const Value t16440[] = {Value(((-hr_16014) * 1.2)), Value((hr_16014 * 0.5)), Value(((-hr_16014) * 0.6)), Value((hr_16014 * 0.3))}; invoke(t16439, NM(327), SITE(10514), t16440, uint32_t(4)); }); });
(void)({ const Value t16441 = c2_15937; invoke(t16441, NM(277), SITE(10515), nullptr, uint32_t(0)); });
(void)({ const Value t16442 = (truthy(get(q2_15943, NM(1052), SITE(10516))) ? back6_15964 : tipc_15965); set(c2_15937, NM(27), t16442, SITE(10517)); t16442; });
(void)({ const Value t16443 = c2_15937; invoke(t16443, NM(204), SITE(10518), nullptr, uint32_t(0)); });
}
}
if (fine2_15950) {
{
double X_16110 = (hr_16014 * 0.32); double Y_16111 = (hr_16014 * 0.18); Value r4_16112 = ({ const Value t16444[] = {Value((hr_16014 * (truthy(chick_15945) ? 0.22 : 0.17))), Value((0.55 / m3_15944))}; call(G.max4_1912, undefined, t16444, uint32_t(2)); });
if (((Jmod(({ double t16445 = (num(T6_15949) * 0.31); (t16445 + (num(id_15948) * 0.211)); }), 1.0) < 0.025) && near14_15951)) {
{
(void)({ const Value t16446 = c2_15937; invoke(t16446, NM(119), SITE(10519), nullptr, uint32_t(0)); });
(void)({ const Value t16447 = c2_15937; ({ const Value t16448[] = {Value((X_16110 - num(r4_16112))), Value(Y_16111)}; invoke(t16447, NM(326), SITE(10520), t16448, uint32_t(2)); }); });
(void)({ const Value t16449 = c2_15937; ({ const Value t16450[] = {add(Value(X_16110), r4_16112), Value(Y_16111)}; invoke(t16449, NM(276), SITE(10521), t16450, uint32_t(2)); }); });
(void)({ const Value t16451 = out10_15968; set(c2_15937, NM(289), t16451, SITE(10522)); t16451; });
(void)({ const double t16452 = (num(r4_16112) * 0.6); set(c2_15937, NM(290), Value(t16452), SITE(10523)); t16452; });
(void)({ const Value t16453 = c2_15937; invoke(t16453, NM(291), SITE(10524), nullptr, uint32_t(0)); });
}
} else {
{
if (close3_15952) {
{
(void)({ const Value t16454 = c2_15937; invoke(t16454, NM(119), SITE(10525), nullptr, uint32_t(0)); });
(void)({ const Value t16455 = c2_15937; ({ const Value t16456[] = {Value(X_16110), Value(Y_16111), Value((num(r4_16112) * 1.45)), Value(0.0), Value(G.TAU17_1908)}; invoke(t16455, NM(275), SITE(10526), t16456, uint32_t(5)); }); });
(void)({ const Value t16458 = (truthy(({ const Value t16457 = get(q2_15943, NM(1054), SITE(10527)); truthy(t16457) ? t16457 : get(q2_15943, NM(640), SITE(10528)); })) ? f1123(TX(1011), o_15942) : TX(1012)); set(c2_15937, NM(27), t16458, SITE(10529)); t16458; });
(void)({ const Value t16459 = c2_15937; invoke(t16459, NM(204), SITE(10530), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t16460 = c2_15937; invoke(t16460, NM(119), SITE(10531), nullptr, uint32_t(0)); });
(void)({ const Value t16461 = c2_15937; ({ const Value t16462[] = {Value(X_16110), Value(Y_16111), r4_16112, Value(0.0), Value(G.TAU17_1908)}; invoke(t16461, NM(275), SITE(10532), t16462, uint32_t(5)); }); });
(void)({ const Value t16463 = TX(1013); set(c2_15937, NM(27), t16463, SITE(10533)); t16463; });
(void)({ const Value t16464 = c2_15937; invoke(t16464, NM(204), SITE(10534), nullptr, uint32_t(0)); });
if (close3_15952) {
{
(void)({ const Value t16465 = c2_15937; invoke(t16465, NM(119), SITE(10535), nullptr, uint32_t(0)); });
(void)({ const Value t16466 = c2_15937; ({ const Value t16467[] = {Value((X_16110 + (num(r4_16112) * 0.35))), Value((Y_16111 + (num(r4_16112) * 0.35))), Value((num(r4_16112) * 0.32)), Value(0.0), Value(G.TAU17_1908)}; invoke(t16466, NM(275), SITE(10536), t16467, uint32_t(5)); }); });
(void)({ const Value t16468 = TX(1014); set(c2_15937, NM(27), t16468, SITE(10537)); t16468; });
(void)({ const Value t16469 = c2_15937; invoke(t16469, NM(204), SITE(10538), nullptr, uint32_t(0)); });
}
}
}
}
}
}
if (truthy(suit2_15959)) {
{
Value r4_16113 = ({ const Value t16470[] = {Value((hr_16014 * 1.6)), Value((num(add(Value(X0_16025), bl_16023)) * 0.8))}; call(G.max4_1912, undefined, t16470, uint32_t(2)); });
(void)({ const Value t16471 = c2_15937; invoke(t16471, NM(119), SITE(10539), nullptr, uint32_t(0)); });
(void)({ const Value t16472 = c2_15937; ({ const Value t16473[] = {Value((num(bl_16023) * 0.3)), Value(0.0), r4_16113, Value(0.0), Value(G.TAU17_1908)}; invoke(t16472, NM(275), SITE(10540), t16473, uint32_t(5)); }); });
(void)({ const Value t16474 = TX(976); set(c2_15937, NM(27), t16474, SITE(10541)); t16474; });
(void)({ const Value t16475 = c2_15937; invoke(t16475, NM(204), SITE(10542), nullptr, uint32_t(0)); });
(void)({ const Value t16476 = TX(785); set(c2_15937, NM(289), t16476, SITE(10543)); t16476; });
(void)({ const Value t16478 = ({ const Value t16477[] = {Value(0.01), Value((0.8 / m3_15944))}; call(G.max4_1912, undefined, t16477, uint32_t(2)); }); set(c2_15937, NM(290), t16478, SITE(10544)); t16478; });
(void)({ const Value t16479 = c2_15937; invoke(t16479, NM(291), SITE(10545), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t16480 = c2_15937; invoke(t16480, NM(40), SITE(10546), nullptr, uint32_t(0)); });
if (truthy(({ const Value t16481 = suit2_15959; !truthy(t16481) ? t16481 : Value(!truthy(w_15955)); }))) {
{
Value p_16114 = ({ double t16482 = ((-num(a2_15971)) * 0.4); f1124(Value(t16482), Value((num(b_15972) * 0.9)), bx4_15969, ct_15978, st6_15979, by3_15976); }); Value r4_16115 = ({ double t16483 = (num(a2_15971) * 0.15); f1124(Value(t16483), Value((num(b_15972) * 1.0)), bx4_15969, ct_15978, st6_15979, by3_15976); });
(void)({ const Value t16484 = c2_15937; invoke(t16484, NM(119), SITE(10547), nullptr, uint32_t(0)); });
(void)({ const Value t16485 = c2_15937; ({ Arr* t16486 = array(1); spread(t16486, p_16114); const Value t16486r = invoke(t16485, NM(326), SITE(10548), t16486->a, uint32_t(t16486->n)); keep(t16486); t16486r; }); });
(void)({ const Value t16487 = c2_15937; ({ Arr* t16488 = array(1); spread(t16488, r4_16115); const Value t16488r = invoke(t16487, NM(276), SITE(10549), t16488->a, uint32_t(t16488->n)); keep(t16488); t16488r; }); });
(void)({ const Value t16489 = get(suit2_15959, NM(790), SITE(10550)); set(c2_15937, NM(289), t16489, SITE(10551)); t16489; });
(void)({ const double t16490 = ((0.05 * num(H7_15946)) + 0.01); set(c2_15937, NM(290), Value(t16490), SITE(10552)); t16490; });
(void)({ const Value t16491 = c2_15937; invoke(t16491, NM(291), SITE(10553), nullptr, uint32_t(0)); });
}
}
if (less(w_15955, Value(0.02), 1)) {
(void)f1128(false, L5_16002, rise_16005, S110_16008, a2_15971, flare_15975, ph1_16006, ph2_16007, w_15955, b_15972, F6_16010, q2_15943, S210_16009, c2_15937, near14_15951, back6_15964, fine2_15950, tipc_15965, lw_15953, al_15993, line10_15954, o_15942);
}
(void)({ const Value t16492 = c2_15937; invoke(t16492, NM(40), SITE(10554), nullptr, uint32_t(0)); });
return undefined;
}
// hands2 60381
Value f1144(double f3_16222, Box* c2_16147, Value paws_16175, Value K2_16154, Value hand7_16166) { Globals& G = *now_; 
(void)({ const Value t17117 = c2_16147->v; invoke(t17117, NM(119), SITE(10833), nullptr, uint32_t(0)); });
(void)({ Value t17118 = c2_16147->v; Value t17119 = element(element(paws_16175, f3_16222), 0.0); f1080(t17118, t17119, listed({Value(0.018), Value(0.019), Value(0.01)})); });
(void)({ Value t17120 = c2_16147->v; Value t17121 = element(element(paws_16175, f3_16222), 1.0); f1080(t17120, t17121, listed({Value(0.016), Value(0.018), Value(0.009)})); });
(void)({ const Value t17122 = K2_16154; ({ const Value t17123[] = {(truthy(f3_16222) ? ({ const Value t17124[] = {hand7_16166, TX(914), Value(0.34)}; call(G.blend3_1923, undefined, t17124, uint32_t(3)); }) : hand7_16166)}; invoke(t17122, NM(204), SITE(10834), t17123, uint32_t(1)); }); });
return undefined;
}
// show4 63648
Value f1296(double z_17255, double x02_17256, Value x12_17257, Value draw5_17258, Value box11_17244, Value out10_17245, Value c2_17236) { 
Value B14_17259 = ({ const Value t19831[] = {Value(z_17255)}; call(box11_17244, undefined, t19831, uint32_t(1)); });
if (truthy(({ const Value t19832 = B14_17259; ({ const Value t19833[] = {Value(x02_17256), x12_17257}; invoke(t19832, NM(1100), SITE(12636), t19833, uint32_t(2)); }); }))) {
(void)({ const Value t19834 = out10_17245; ({ const Value t19835[] = {listed({Value(z_17255), Value(function(w1297, "", 0, {c2_17236, draw5_17258, B14_17259}, 2))})}; invoke(t19834, NM(2), SITE(12637), t19835, uint32_t(1)); }); });
}
return undefined;
}
// function 64183
static Sleeper g1348(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;  const Value S44_17477 = c.fn->held_()[0]; const Value a2_17485 = c.fn->held_()[1]; const Value home2_17486 = c.fn->held_()[2];  
{ double i_17487 = 0.0;
for (; ({ double t20582 = i_17487; less(Value(t20582), ({ const Value t20580 = S44_17477; ({ const Value t20581[] = {Value(4.0), Value(6.0)}; invoke(t20580, NM(1137), SITE(12986), t20581, uint32_t(2)); }); }), 0); }); (i_17487 = (i_17487 + 1.0))) {
{
(void)(co_await Each{({ const Value t20583 = S44_17477; ({ const Value t20584[] = {({ const Value t20585 = S44_17477; ({ const Value t20586[] = {Value(0.4), Value(2.6)}; invoke(t20585, NM(126), SITE(12987), t20586, uint32_t(2)); }); })}; invoke(t20583, NM(1079), SITE(12988), t20584, uint32_t(1)); }); })});
Value n3_17488 = ({ const Value t20587 = S44_17477; ({ const Value t20588[] = {Value(1.0), Value(2.0), Value(3.0)}; invoke(t20587, NM(1137), SITE(12989), t20588, uint32_t(3)); }); });
{ double e_17489 = 0.0;
for (; less(Value(e_17489), n3_17488, 0); (e_17489 = (e_17489 + 1.0))) {
(void)(co_await Each{({ const Value t20590[] = {S44_17477, a2_17485, Value(({ double t20595 = (num(home2_17486) - 0.3); Jmax(t20595, ({ Value t20594 = add(home2_17486, Value(0.45)); Jmin(num(t20594), num(({ Value t20593 = get(a2_17485, NM(7), SITE(12990)); add(t20593, ({ const Value t20591 = S44_17477; ({ const Value t20592[] = {Value((-0.5)), Value(0.5)}; invoke(t20591, NM(126), SITE(12991), t20592, uint32_t(2)); }); })); }))); })); })), Value(0.0), ({ const Value t20596 = S44_17477; ({ const Value t20597[] = {Value(0.16), Value(0.42)}; invoke(t20596, NM(126), SITE(12992), t20597, uint32_t(2)); }); })}; call(G.hop_7521, undefined, t20590, uint32_t(5)); })});
} }
if (truthy(({ const Value t20598 = S44_17477; ({ const Value t20599[] = {Value(0.4)}; invoke(t20598, NM(124), SITE(12993), t20599, uint32_t(1)); }); }))) {
{
(void)({ const double t20600 = 1.0; set(a2_17485, NM(1001), Value(t20600), SITE(12994)); t20600; });
(void)(co_await Each{({ const Value t20601 = S44_17477; ({ const Value t20602[] = {({ const Value t20603 = S44_17477; ({ const Value t20604[] = {Value(1.0), Value(2.0)}; invoke(t20603, NM(126), SITE(12995), t20604, uint32_t(2)); }); })}; invoke(t20601, NM(1079), SITE(12996), t20602, uint32_t(1)); }); })});
(void)({ const double t20605 = 0.0; set(a2_17485, NM(1001), Value(t20605), SITE(12997)); t20605; });
}
}
if (truthy(({ const Value t20606 = S44_17477; ({ const Value t20607[] = {Value(0.35)}; invoke(t20606, NM(124), SITE(12998), t20607, uint32_t(1)); }); }))) {
(void)({ const Value t20608 = S44_17477; ({ const Value t20609[] = {TX(1145), Value((-24.0)), a2_17485, Value(0.0)}; invoke(t20608, NM(1122), SITE(12999), t20609, uint32_t(4)); }); });
}
}
} }
co_return undefined;
}
Value w1348(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1348(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 64258
Value w1358(const Call& c) { (void)c;     Value a2_17506 = c[0]; 
return ({ const Value t20726 = a2_17506; ({ const Value t20727[] = {Value(1.0), made(SHAPE(271), {Value(1.7)})}; invoke(t20726, NM(143), SITE(13078), t20727, uint32_t(2)); }); });
}
// function 64298
Value w1363(const Call& c) { (void)c;   const Value l_17517 = c.fn->held_()[0];  Value a2_17520 = c[0]; Value i_17521 = c[1]; 
return Value(({ const double t20844 = (less(i_17521, Value((num(lengthOf(l_17517, SITE(13158))) / 2.0)), 0) ? 1.0 : (-1.0)); set(a2_17520, NM(370), Value(t20844), SITE(13159)); t20844; }));
}
// function 64687
Value w1434(const Call& c) { (void)c;     Value a2_17663 = c[0]; 
(void)({ const double t21667 = 1.0; set(a2_17663, NM(370), Value(t21667), SITE(13718)); t21667; });
(void)({ const Value t21668 = ({ 0.0; undefined; }); set(a2_17663, NM(84), t21668, SITE(13719)); t21668; });
(void)({ const Value t21669 = TX(1323); set(a2_17663, NM(698), t21669, SITE(13720)); t21669; });
return undefined;
}
// function 64858
Value w1468(const Call& c) { (void)c;   const Value S44_17725 = c.fn->held_()[0];  Value a2_17728 = c[0]; Value i_17729 = c[1]; 
return ({ const Value t22029 = a2_17728; ({ const Value t22030[] = {Value(({ double t22031 = (num(get(S44_17725, NM(7), SITE(13974))) - 1.4); (t22031 + (num(i_17729) * 1.4)); })), get(S44_17725, NM(522), SITE(13975))}; invoke(t22029, NM(1136), SITE(13976), t22030, uint32_t(2)); }); });
}
// function 65745
Value w1598(const Call& c) { (void)c;     Value r4_18019 = c[0]; 
return Value(({ const bool t24036 = true; set(r4_18019, NM(1144), Value(t24036), SITE(15319)); t24036; }));
}
// function 66185
Value w1636(const Call& c) { (void)c;   const Value S44_18112 = c.fn->held_()[0];  Value b_18118 = c[0]; Value i_18119 = c[1]; 
return ({ const Value t24993 = b_18118; ({ const Value t24994[] = {Value(({ double t24995 = (num(get(S44_18112, NM(7), SITE(15984))) - 2.0); (t24995 + (num(i_18119) * 0.9)); })), get(b_18118, NM(522), SITE(15985)), made(SHAPE(271), {Value(2.2)})}; invoke(t24993, NM(1136), SITE(15986), t24994, uint32_t(3)); }); });
}
// function 66494
Value w1678(const Call& c) { (void)c;     Value q2_18193 = c[0]; Value i_18194 = c[1]; 
return Value(({ const double t25599 = (truthy(i_18194) ? (-1.0) : 1.0); set(q2_18193, NM(370), Value(t25599), SITE(16422)); t25599; }));
}
// function 66844
Value w1719(const Call& c) { (void)c;     Value a2_18303 = c[0]; 
return ({ const Value t26217 = a2_18303; invoke(t26217, NM(143), SITE(16779), nullptr, uint32_t(0)); });
}
// function 78817
Value w2071(const Call& c) { Globals& G = *now_; (void)c;     Value p2_20603 = c[0]; 
for (Walk t33217(listed({Value((-1.0)), Value(1.0)})); t33217.next();) { Value d_20604 = t33217.now();
{
(void)({ const Value t33218 = p2_20603; ({ const Value t33219[] = {glue({TX(1920), Value((num(d_20604) * 0.06)), TX(1921), Value((num(d_20604) * 0.1)), TX(1922), Value((num(d_20604) * 0.1)), TX(1923)}), Value(0.0), TX(1924), Value(0.013)}; invoke(t33218, NM(473), SITE(21425), t33219, uint32_t(4)); }); });
(void)({ const Value t33220 = p2_20603; ({ const Value t33221[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value((num(d_20604) * 0.05)), Value((-0.12))})}), TX(1924), Value(0.012)}; invoke(t33220, NM(117), SITE(21426), t33221, uint32_t(3)); }); });
}
}
(void)({ const Value t33222 = p2_20603; ({ const Value t33223[] = {listed({listed({Value((-0.05)), Value((-0.12))}), listed({Value((-0.02)), Value((-0.09))}), listed({Value(0.02), Value((-0.13))})}), TX(1924), Value(0.009)}; invoke(t33222, NM(117), SITE(21427), t33223, uint32_t(3)); }); });
(void)({ const Value t33224 = p2_20603; ({ const Value t33225[] = {Value(0.0), Value(0.0), Value(0.015), TX(1925), G.INK5_2492, Value(0.003)}; invoke(t33224, NM(171), SITE(21428), t33225, uint32_t(6)); }); });
return undefined;
}
// function 79577
Value w2121(const Call& c) { (void)c;   const Value c2_20909 = c.fn->held_()[0];  Value p_21008 = c[0]; Value x_21009 = c[1]; Value y_21010 = c[2]; Value k_21011 = c[3]; 
if (equal(get(p_21008, NM(152), SITE(21785)), TX(1951))) {
(void)f2119(p_21008, x_21009, y_21010, k_21011, (0.05 * num(k_21011)), 1.0, c2_20909);
}
return undefined;
}
// function 80009
Value w2134(const Call& c) { (void)c;     Value q2_21095 = c[0]; 
return Value(!equal(get(get(q2_21095, NM(152), SITE(22044)), NM(83), SITE(22045)), TX(42)));
}
// run9 80377
Value f2215(Value f3_21457, Value z0_21458, Value z1_21459, double a2_21460, double b_21461, Value c2_21285, Value Q6_21297, Value PX_21286, Value X0_21299, Value dX_21301, Value PY_21287, Value P15_21302, Value M7_21298) { 
(void)({ const Value t34659 = c2_21285; invoke(t34659, NM(119), SITE(22320), nullptr, uint32_t(0)); });
Box* l_21462 = box(Value(array()));

{ double i_21469 = 0.0;
for (; less(Value(i_21469), M7_21298, 2); (i_21469 = (i_21469 + 1.0))) {
if (truthy(({ const Value t34661[] = {element(Q6_21297, i_21469)}; call(f3_21457, undefined, t34661, uint32_t(1)); }))) {
(void)({ const Value t34662 = l_21462->v; ({ const Value t34663[] = {Value(i_21469)}; invoke(t34662, NM(2), SITE(22321), t34663, uint32_t(1)); }); });
} else {
(void)f2216(l_21462, z0_21458, Q6_21297, c2_21285, PX_21286, X0_21299, dX_21301, PY_21287, P15_21302, a2_21460, z1_21459, b_21461);
}
} }
(void)f2216(l_21462, z0_21458, Q6_21297, c2_21285, PX_21286, X0_21299, dX_21301, PY_21287, P15_21302, a2_21460, z1_21459, b_21461);
return undefined;
}
// tab 80758
Value f2241(Value T6_21749, double n3_21750, double m3_21751, Value el2_21628, Value wa_21652) { Globals& G = *now_; 
Value at19_21752 = ({ const Value t35433[] = {G.SE_2568, el2_21628, G.W4_2591}; call(G.near42_2590, undefined, t35433, uint32_t(3)); }); Value o_21753 = listed({Value(0.0), Value(0.0), Value(0.0)});
{ double a2_21754 = 0.0;
for (; (a2_21754 < 3.0); (a2_21754 = (a2_21754 + 1.0))) {
if (less(element(wa_21652, a2_21754), Value(0.001), 1)) {
{ double k_21755 = 0.0;
for (; (k_21755 < 4.0); (k_21755 = (k_21755 + 1.0))) {
{
double g_21756 = ({ Value t35437 = ({ Value t35436 = G.W4_2591; element(t35436, k_21755); }); (num(t35437) * num(element(wa_21652, a2_21754))); });
if (truthy(g_21756)) {
{
double j_21757 = (((({ double t35439 = (num(add(Value(({ double t35438 = a2_21754; (t35438 * num(G.NS_2580)); })), at19_21752)) - 1.0); (t35439 + k_21755); }) * n3_21750) + m3_21751) * 3.0);
(void)({ const Value t35440 = o_21753; const Value t35441 = Value(0.0); const Value t35442 = element(t35440, t35441); const Value t35443 = add(t35442, Value((g_21756 * num(element(T6_21749, j_21757))))); put(t35440, t35441, t35443); t35443; });
(void)({ const Value t35444 = o_21753; const Value t35445 = Value(1.0); const Value t35446 = element(t35444, t35445); const Value t35447 = add(t35446, Value((g_21756 * num(element(T6_21749, (j_21757 + 1.0)))))); put(t35444, t35445, t35447); t35447; });
(void)({ const Value t35448 = o_21753; const Value t35449 = Value(2.0); const Value t35450 = element(t35448, t35449); const Value t35451 = add(t35450, Value((g_21756 * num(element(T6_21749, (j_21757 + 2.0)))))); put(t35448, t35449, t35451); t35451; });
}
}
}
} }
}
} }
return o_21753;
}
// col 80912
Value f2243(Value x_21808, Value out10_21809, double o_21810, Value SL__21811, Value az_21632, Value angle_21626, double D11_21625) { Globals& G = *now_; if (missing(SL__21811)) SL__21811 = G.SL_2609; 
double da_21812 = ({ double t35454 = std::fabs((num(az_21632) - num(({ const Value t35453[] = {x_21808}; call(angle_21626, undefined, t35453, uint32_t(1)); })))); Jmod(t35454, G.TAU33_2578); });
if ((da_21812 > M_PI)) {
(void)(da_21812 = ({ double t35455 = G.TAU33_2578; (t35455 - da_21812); }));
}
Value i_21813 = ({ const Value t35456[] = {G.VA_2570, Value((da_21812 / D11_21625)), G.W4_2591}; call(G.near42_2590, undefined, t35456, uint32_t(3)); });
{ double v_21814 = 0.0;
for (; ({ double t35458 = v_21814; less(Value(t35458), G.NV_2581, 0); }); (v_21814 = (v_21814 + 1.0))) {
{
double l_21815 = 0.0; double a2_21816 = 0.0; double b_21817 = 0.0;
{ double k_21818 = 0.0;
for (; (k_21818 < 4.0); (k_21818 = (k_21818 + 1.0))) {
{
Value w_21819 = ({ Value t35460 = G.W4_2591; element(t35460, k_21818); });
if (!truthy(w_21819)) {
continue;
}
double j_21820 = (({ double t35462 = (num(add(Value(({ double t35461 = v_21814; (t35461 * num(G.NA_2582)); })), i_21813)) - 1.0); (t35462 + k_21818); }) * 3.0);
(void)(l_21815 = ({ double t35463 = l_21815; (t35463 + (num(w_21819) * num(element(SL__21811, j_21820)))); }));
(void)(a2_21816 = ({ double t35464 = a2_21816; (t35464 + (num(w_21819) * num(element(SL__21811, (j_21820 + 1.0))))); }));
(void)(b_21817 = ({ double t35465 = b_21817; (t35465 + (num(w_21819) * num(element(SL__21811, (j_21820 + 2.0))))); }));
}
} }
(void)({ double t35467 = (o_21810 + (v_21814 * 3.0)); ({ const double t35466 = l_21815; put(out10_21809, Value(t35467), Value(t35466)); t35466; }); });
(void)({ double t35469 = ((o_21810 + (v_21814 * 3.0)) + 1.0); ({ const double t35468 = a2_21816; put(out10_21809, Value(t35469), Value(t35468)); t35468; }); });
(void)({ double t35471 = ((o_21810 + (v_21814 * 3.0)) + 2.0); ({ const double t35470 = b_21817; put(out10_21809, Value(t35471), Value(t35470)); t35470; }); });
}
} }
return undefined;
}
// drifts 83485
Value f2334(double n3_22906, Value z_22907, Box* f3_22179, Box* dz_22171, Box* s2_22181, Box* carX_22189, Value box11_22159, Box* right2_22193, Box* c2_22158, Value world_22160, Box* PY_22195, Box* land2_22176, Box* PX_22194, Box* L5_22216, Box* white2_22210, Box* yh_22191, Box* H0_22188) { Globals& G = *now_; 
double m3_22908 = (num(f3_22179->v) / num(add(z_22907, dz_22171->v))); Value z2_22909 = element(G.Z3_2646, (n3_22906 + 1.0)); double G23_22910 = 34.0; double a2_22911 = (std::floor(((num(s2_22181->v) - ((num(carX_22189->v) - num(get(box11_22159, NM(7), SITE(24476)))) / m3_22908)) / G23_22910)) - 1.0); double b_22912 = (std::ceil((num(add(s2_22181->v, Value(((num(right2_22193->v) - num(carX_22189->v)) / m3_22908)))) / G23_22910)) + 1.0);
(void)({ const Value t38287 = c2_22158->v; invoke(t38287, NM(119), SITE(24477), nullptr, uint32_t(0)); });
{ double i_22913 = a2_22911;
for (; (i_22913 <= b_22912); (i_22913 = (i_22913 + 1.0))) {
{
if (less(({ const Value t38289[] = {get(world_22160, NM(516), SITE(24478)), Value((840.0 + n3_22906)), Value(i_22913)}; call(G.hash_268, undefined, t38289, uint32_t(3)); }), Value(0.5), 1)) {
continue;
}
double X_22914 = (num(({ double t38291 = i_22913; add(Value(t38291), ({ const Value t38290[] = {get(world_22160, NM(516), SITE(24479)), Value((841.0 + n3_22906)), Value(i_22913)}; call(G.hash_268, undefined, t38290, uint32_t(3)); })); })) * G23_22910); double u_22915 = (0.15 + (0.7 * num(({ const Value t38292[] = {get(world_22160, NM(516), SITE(24480)), Value((842.0 + n3_22906)), Value(i_22913)}; call(G.hash_268, undefined, t38292, uint32_t(3)); })))); double w2_22916 = (7.0 + (20.0 * num(({ const Value t38293[] = {get(world_22160, NM(516), SITE(24481)), Value((843.0 + n3_22906)), Value(i_22913)}; call(G.hash_268, undefined, t38293, uint32_t(3)); })))); Value x_22918 = f2590(Value(X_22914), ({ const Value t38294[] = {z_22907, z2_22909, Value(u_22915)}; call(G.mix3_265, undefined, t38294, uint32_t(3)); }), carX_22189, s2_22181, f3_22179, dz_22171); Value y_22919 = f2335(X_22914, PY_22195, land2_22176, z_22907, z2_22909, u_22915, yh_22191, H0_22188, f3_22179, dz_22171); Value y12_22920 = f2335((X_22914 + w2_22916), PY_22195, land2_22176, z_22907, z2_22909, u_22915, yh_22191, H0_22188, f3_22179, dz_22171); double mm_22921 = (num(f3_22179->v) / num(add(({ const Value t38295[] = {z_22907, z2_22909, Value(u_22915)}; call(G.mix3_265, undefined, t38295, uint32_t(3)); }), dz_22171->v)));
if ((less(y12_22920, Value((num(y_22919) - 30.0)), 0) || less(y12_22920, add(y_22919, Value(30.0)), 1))) {
continue;
}
(void)({ const Value t38296 = c2_22158->v; ({ const Value t38297[] = {x_22918, y_22919}; invoke(t38296, NM(326), SITE(24482), t38297, uint32_t(2)); }); });
(void)({ const Value t38298 = c2_22158->v; ({ const Value t38299[] = {add(x_22918, Value(((w2_22916 * 0.4) * mm_22921))), Value(((num(add(y_22919, y12_22920)) / 2.0) - (0.5 * mm_22921))), add(x_22918, Value((w2_22916 * mm_22921))), y12_22920}; invoke(t38298, NM(327), SITE(24483), t38299, uint32_t(4)); }); });
(void)({ const Value t38300 = c2_22158->v; ({ const Value t38301[] = {add(x_22918, Value(((w2_22916 * 0.5) * mm_22921))), Value(((num(add(y_22919, y12_22920)) / 2.0) + (0.45 * mm_22921))), x_22918, y_22919}; invoke(t38300, NM(327), SITE(24484), t38301, uint32_t(4)); }); });
}
} }
(void)({ Value t38305 = c2_22158->v; ({ const Value t38304 = ({ const Value t38302[] = {({ const Value t38303[] = {get(L5_22216->v, NM(104), SITE(24485)), get(L5_22216->v, NM(13), SITE(24486)), Value(0.5)}; call(G.mixc3_2577, undefined, t38303, uint32_t(3)); }), Value(((0.15 * num(get(L5_22216->v, NM(502), SITE(24487)))) * num(white2_22210->v)))}; call(G.css2_2576, undefined, t38302, uint32_t(2)); }); set(t38305, NM(27), t38304, SITE(24488)); t38304; }); });
(void)({ const Value t38306 = c2_22158->v; invoke(t38306, NM(204), SITE(24489), nullptr, uint32_t(0)); });
(void)({ const Value t38307 = c2_22158->v; invoke(t38307, NM(119), SITE(24490), nullptr, uint32_t(0)); });
{ double i_22923 = double(i32(a2_22911) >> (u32(2.0) & 31));
for (; (i_22923 <= double(i32(b_22912) >> (u32(2.0) & 31))); (i_22923 = (i_22923 + 1.0))) {
if (less(({ const Value t38309[] = {get(world_22160, NM(516), SITE(24491)), Value((845.0 + n3_22906)), Value(i_22923)}; call(G.hash_268, undefined, t38309, uint32_t(3)); }), Value(0.3), 0)) {
{
double X_22924 = ((i_22923 * G23_22910) * 4.0); double up6_22925 = ((1.5 * num(({ const Value t38310[] = {get(world_22160, NM(516), SITE(24492)), Value((846.0 + n3_22906)), Value(i_22923)}; call(G.hash_268, undefined, t38310, uint32_t(3)); }))) - 0.75);
{ double q2_22926 = 0.0;
for (; (q2_22926 < 22.0); (q2_22926 = (q2_22926 + 1.0))) {
{
double X12_22927 = (X_22924 + (q2_22926 * 1.5)); Value k2_22928 = ({ const Value t38312[] = {Value(({ double t38313 = (0.5 + (up6_22925 * ((q2_22926 / 22.0) - 0.5))); (t38313 + (0.06 * std::sin((q2_22926 * 0.7)))); })), Value(0.05), Value(0.95)}; call(G.clamp4_264, undefined, t38312, uint32_t(3)); }); Value x_22929 = f2590(Value(X12_22927), ({ const Value t38314[] = {z_22907, z2_22909, k2_22928}; call(G.mix3_265, undefined, t38314, uint32_t(3)); }), carX_22189, s2_22181, f3_22179, dz_22171);
if ((less(x_22929, get(box11_22159, NM(7), SITE(24493)), 0) || less(x_22929, right2_22193->v, 1))) {
continue;
}
Value y_22930 = ({ const Value t38315[] = {Value(f2591(({ const Value t38316 = land2_22176->v; ({ const Value t38317[] = {Value(X12_22927), z_22907}; invoke(t38316, NM(81), SITE(24494), t38317, uint32_t(2)); }); }), z_22907, yh_22191, H0_22188, f3_22179, dz_22171)), Value(f2591(({ const Value t38318 = land2_22176->v; ({ const Value t38319[] = {Value(X12_22927), z2_22909}; invoke(t38318, NM(81), SITE(24495), t38319, uint32_t(2)); }); }), z2_22909, yh_22191, H0_22188, f3_22179, dz_22171)), k2_22928}; call(G.mix3_265, undefined, t38315, uint32_t(3)); });
(void)({ const Value t38320 = c2_22158->v; ({ const Value t38321[] = {x_22929, add(y_22930, Value(double(i32(q2_22926) & i32(1.0)))), Value(1.3), Value(0.9)}; invoke(t38320, NM(120), SITE(24496), t38321, uint32_t(4)); }); });
}
} }
}
}
} }
(void)({ Value t38325 = c2_22158->v; ({ const Value t38324 = ({ const Value t38322[] = {({ const Value t38323[] = {get(L5_22216->v, NM(104), SITE(24497)), get(L5_22216->v, NM(13), SITE(24498)), Value(0.4)}; call(G.mixc3_2577, undefined, t38323, uint32_t(3)); }), Value(((0.35 * num(get(L5_22216->v, NM(502), SITE(24499)))) * num(white2_22210->v)))}; call(G.css2_2576, undefined, t38322, uint32_t(2)); }); set(t38325, NM(27), t38324, SITE(24500)); t38324; }); });
(void)({ const Value t38326 = c2_22158->v; invoke(t38326, NM(204), SITE(24501), nullptr, uint32_t(0)); });
return undefined;
}
// function 83899
Value w2374(const Call& c) { (void)c;   Box* c2_22158 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value p_23222 = c[0]; Value q2_23223 = c[1]; 
return ({ const Value t38971 = c2_22158->v; const Value t38972 = element(t38971, (truthy(q2_23223) ? TX(257) : TX(258))); ({ const Value t38973[] = {element(p_23222, 0.0), element(p_23222, 1.0)}; call(t38972, t38971, t38973, uint32_t(2)); }); });
}
// field5 85119
Value f2461(Value X2_23871, Value z_23844, Value world_22160, Box* land2_22176) { 
return (less(z_23844, Value(52.0), 0) ? ({ const Value t41026 = world_22160; ({ const Value t41027[] = {X2_23871}; invoke(t41026, NM(42), SITE(26006), t41027, uint32_t(1)); }); }) : ({ const Value t41028 = land2_22176->v; ({ const Value t41029[] = {X2_23871, z_23844}; invoke(t41028, NM(81), SITE(26007), t41029, uint32_t(2)); }); }));
}
Value w2461(const Call& c) { (void)c; const Value z_23844 = c.fn->held_()[0]; const Value world_22160 = c.fn->held_()[1]; Box* land2_22176 = reinterpret_cast<Box*>(c.fn->held_()[2].b); return Value(f2461(c[0], z_23844, world_22160, land2_22176)); }
// unlit2 82261
bool f2600(Value o_24808) { 
return (equal(get(o_24808, NM(442), SITE(27330)), Value(1.0)) || equal(get(o_24808, NM(442), SITE(27331)), Value(true)));
}
// kit5 82280
Value f2613(Value st6_22161, Box* keep4_22270, Box* big4_22263, Box* turn8_22175, Box* sunX_22200, Box* view10_22196, Box* along4_22390, Box* inTunnel_22276, Box* c2_22158, Value box11_22159, Box* right2_22193, Value world_22160, Box* land2_22176, Box* s2_22181, Box* v_22168, Box* vel_22167, Box* f3_22179, Box* k_22178, Box* dz_22171, Box* PX_22194, Box* PY_22195, Box* H0_22188, Box* yh_22191, Box* bot_22192, Box* X0_22294, Box* X1_22295, Box* L5_22216, Box* line10_22255, Box* pale2_22254, Box* white2_22210, Box* here3_22186, Box* here__22214, Box* time_22173, Box* sky3_22197, Box* lamps4_22229, Box* lampK_22226, Box* glare2_22233, Box* thick_22235, Box* win3_22238, Box* hour_22234, Box* dew_22262, Box* doy_22205, Box* sunEl_22198, Box* bare6_22207, Box* autumn2_22206, Box* snow2_22208, Box* ra_22211, Box* rb_22212, Box* rt_22213, Box* RG_22172, Box* now4_22241, Box* own9_22166, Box* len3_22177, Box* water5_22275, Box* seaNow_22284, Box* FARS2_22289, Box* motor_22290, Box* tone3_22259, Box* across4_22342, Box* airy2_22257, Box* frost_22249, Box* dry6_22250, Box* ground8_22252, Box* rock3_22253, Box* smear_22260, Box* ride6_22429, Box* veh_22431, Box* folk4_22383, Box* lives_22379, Box* herd_22387, Box* animal_22385, Box* stroll2_22384, Box* looks_22382, Box* dust2_22388, Box* blinkOn_22389, Box* headlamp_22433, Box* near14_22310, Box* clearOf_22317, Box* kit__22266) { Globals& G = *now_; 
return ({ Value t43283 = kit__22266->v; if (!truthy(t43283)) { t43283 = made(SHAPE(493), {Value(!!truthy(get(st6_22161, NM(1463), SITE(27348)))), keep4_22270->v, big4_22263->v, turn8_22175->v, sunX_22200->v, view10_22196->v, along4_22390->v, inTunnel_22276->v, Value(G.STEP8_2647), c2_22158->v, box11_22159, right2_22193->v, world_22160, land2_22176->v, st6_22161, s2_22181->v, v_22168->v, vel_22167->v, f3_22179->v, k_22178->v, dz_22171->v, PX_22194->v, PY_22195->v, H0_22188->v, yh_22191->v, bot_22192->v, X0_22294->v, X1_22295->v, L5_22216->v, line10_22255->v, pale2_22254->v, white2_22210->v, here3_22186->v, here__22214->v, time_22173->v, sky3_22197->v, lamps4_22229->v, lampK_22226->v, Value(true), glare2_22233->v, thick_22235->v, win3_22238->v, hour_22234->v, dew_22262->v, doy_22205->v, sunEl_22198->v, bare6_22207->v, autumn2_22206->v, snow2_22208->v, ra_22211->v, rb_22212->v, rt_22213->v, RG_22172->v, now4_22241->v, own9_22166->v, len3_22177->v, water5_22275->v, seaNow_22284->v, FARS2_22289->v, motor_22290->v, G.css2_2576, G.mixc3_2577, G.hex5_2575, G.F_31, tone3_22259->v, across4_22342->v, airy2_22257->v, frost_22249->v, dry6_22250->v, ground8_22252->v, rock3_22253->v, smear_22260->v, ({ const Value t43284[] = {line10_22255->v, Value(0.7)}; call(G.css2_2576, undefined, t43284, uint32_t(2)); }), ride6_22429->v, veh_22431->v, folk4_22383->v, lives_22379->v, herd_22387->v, animal_22385->v, stroll2_22384->v, looks_22382->v, dust2_22388->v, blinkOn_22389->v, headlamp_22433->v, near14_22310->v, clearOf_22317->v, world_22160, G.hash_268, G.noise_269, G.clamp4_264, G.mix3_265, G.ease_267, G.SHAPES2_2683, G.poly_2694, G.area4_2693, G.bird_7487, G.beast_7485, G.person_7486, G.sketch_7459, G.WARM11_2652, G.WHITE10_2653, G.LAMP4_2655, G.RED9_2654, G.BLACK8_2656}); kit__22266->v = t43283; } t43283; });
}
// function 85653
Value w2693(const Call& c) { Globals& G = *now_; (void)c;   Box* WX_22217 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value Q__22307 = c.fn->held_()[1]; const double M7_22296 = num(c.fn->held_()[2]); const Value edge8_22394 = c.fn->held_()[3]; const Value back6_22395 = c.fn->held_()[4]; const Value A3_22299 = c.fn->held_()[5]; const Value N__22300 = c.fn->held_()[6]; const Value P15_22297 = c.fn->held_()[7]; const double dX_22293 = num(c.fn->held_()[8]); Box* FARS2_22289 = reinterpret_cast<Box*>(c.fn->held_()[9].b); const Value lane3_22285 = c.fn->held_()[10]; const Value asphalt_22392 = c.fn->held_()[11]; Box* stop2_22314 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* blocked_22316 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* near14_22310 = reinterpret_cast<Box*>(c.fn->held_()[14].b); const Value DIRTY_22291 = c.fn->held_()[15]; const Value st6_22161 = c.fn->held_()[16]; Box* keep4_22270 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* big4_22263 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* turn8_22175 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* sunX_22200 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* view10_22196 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* along4_22390 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* inTunnel_22276 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* c2_22158 = reinterpret_cast<Box*>(c.fn->held_()[24].b); const Value box11_22159 = c.fn->held_()[25]; Box* right2_22193 = reinterpret_cast<Box*>(c.fn->held_()[26].b); const Value world_22160 = c.fn->held_()[27]; Box* land2_22176 = reinterpret_cast<Box*>(c.fn->held_()[28].b); Box* s2_22181 = reinterpret_cast<Box*>(c.fn->held_()[29].b); Box* v_22168 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* vel_22167 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* f3_22179 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* k_22178 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* dz_22171 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* PX_22194 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* PY_22195 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* H0_22188 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* yh_22191 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* bot_22192 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* X0_22294 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* X1_22295 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* L5_22216 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* line10_22255 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* pale2_22254 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* white2_22210 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* here3_22186 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* here__22214 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* time_22173 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* sky3_22197 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* lamps4_22229 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* lampK_22226 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* glare2_22233 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* thick_22235 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* win3_22238 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* hour_22234 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* dew_22262 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* doy_22205 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* sunEl_22198 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* bare6_22207 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* autumn2_22206 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* snow2_22208 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* ra_22211 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* rb_22212 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* rt_22213 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* RG_22172 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* now4_22241 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* own9_22166 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* len3_22177 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* water5_22275 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* seaNow_22284 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* motor_22290 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* tone3_22259 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* across4_22342 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* airy2_22257 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* frost_22249 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* dry6_22250 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* ground8_22252 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* rock3_22253 = reinterpret_cast<Box*>(c.fn->held_()[78].b); Box* smear_22260 = reinterpret_cast<Box*>(c.fn->held_()[79].b); Box* ride6_22429 = reinterpret_cast<Box*>(c.fn->held_()[80].b); Box* veh_22431 = reinterpret_cast<Box*>(c.fn->held_()[81].b); Box* folk4_22383 = reinterpret_cast<Box*>(c.fn->held_()[82].b); Box* lives_22379 = reinterpret_cast<Box*>(c.fn->held_()[83].b); Box* herd_22387 = reinterpret_cast<Box*>(c.fn->held_()[84].b); Box* animal_22385 = reinterpret_cast<Box*>(c.fn->held_()[85].b); Box* stroll2_22384 = reinterpret_cast<Box*>(c.fn->held_()[86].b); Box* looks_22382 = reinterpret_cast<Box*>(c.fn->held_()[87].b); Box* dust2_22388 = reinterpret_cast<Box*>(c.fn->held_()[88].b); Box* blinkOn_22389 = reinterpret_cast<Box*>(c.fn->held_()[89].b); Box* headlamp_22433 = reinterpret_cast<Box*>(c.fn->held_()[90].b); Box* clearOf_22317 = reinterpret_cast<Box*>(c.fn->held_()[91].b); Box* kit__22266 = reinterpret_cast<Box*>(c.fn->held_()[92].b);   
return ({ const Value t43688 = WX_22217->v; ({ const Value t43689[] = {f2613(st6_22161, keep4_22270, big4_22263, turn8_22175, sunX_22200, view10_22196, along4_22390, inTunnel_22276, c2_22158, box11_22159, right2_22193, world_22160, land2_22176, s2_22181, v_22168, vel_22167, f3_22179, k_22178, dz_22171, PX_22194, PY_22195, H0_22188, yh_22191, bot_22192, X0_22294, X1_22295, L5_22216, line10_22255, pale2_22254, white2_22210, here3_22186, here__22214, time_22173, sky3_22197, lamps4_22229, lampK_22226, glare2_22233, thick_22235, win3_22238, hour_22234, dew_22262, doy_22205, sunEl_22198, bare6_22207, autumn2_22206, snow2_22208, ra_22211, rb_22212, rt_22213, RG_22172, now4_22241, own9_22166, len3_22177, water5_22275, seaNow_22284, FARS2_22289, motor_22290, tone3_22259, across4_22342, airy2_22257, frost_22249, dry6_22250, ground8_22252, rock3_22253, smear_22260, ride6_22429, veh_22431, folk4_22383, lives_22379, herd_22387, animal_22385, stroll2_22384, looks_22382, dust2_22388, blinkOn_22389, headlamp_22433, near14_22310, clearOf_22317, kit__22266), made(SHAPE(497), {Value(function(w2694, "tracks", 0, {Q__22307, Value(M7_22296)}, 2)), edge8_22394, back6_22395, A3_22299, N__22300, P15_22297, Value(M7_22296), Value(dX_22293), FARS2_22289->v, Value(G.NEAR6_2649), lane3_22285, asphalt_22392, stop2_22314->v, blocked_22316->v, near14_22310->v, Q__22307, DIRTY_22291})}; invoke(t43688, NM(670), SITE(27597), t43689, uint32_t(2)); }); });
}
// function 86405
Value w2700(const Call& c) { (void)c;   const Value laneZ2_22426 = c.fn->held_()[0]; Box* ride6_22429 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value world_22160 = c.fn->held_()[2]; Box* f3_22179 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* dz_22171 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* PX_22194 = reinterpret_cast<Box*>(c.fn->held_()[5].b); const Value box11_22159 = c.fn->held_()[6]; Box* right2_22193 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* PY_22195 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* vel_22167 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* headlamp_22433 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* glare2_22233 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* thick_22235 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* c2_22158 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* L5_22216 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* time_22173 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* own9_22166 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* mo_22165 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* veh_22431 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* carX_22189 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* s2_22181 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* yh_22191 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* H0_22188 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* need3_22224 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* bore2_22223 = reinterpret_cast<Box*>(c.fn->held_()[24].b); Box* SOFT11_22219 = reinterpret_cast<Box*>(c.fn->held_()[25].b); Box* onGround_22222 = reinterpret_cast<Box*>(c.fn->held_()[26].b); const Value st6_22161 = c.fn->held_()[27]; Box* keep4_22270 = reinterpret_cast<Box*>(c.fn->held_()[28].b); Box* big4_22263 = reinterpret_cast<Box*>(c.fn->held_()[29].b); Box* turn8_22175 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* sunX_22200 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* view10_22196 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* along4_22390 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* inTunnel_22276 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* land2_22176 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* v_22168 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* k_22178 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* bot_22192 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* X0_22294 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* X1_22295 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* line10_22255 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* pale2_22254 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* white2_22210 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* here3_22186 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* here__22214 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* sky3_22197 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* lamps4_22229 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* lampK_22226 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* win3_22238 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* hour_22234 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* dew_22262 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* doy_22205 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* sunEl_22198 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* bare6_22207 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* autumn2_22206 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* snow2_22208 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* ra_22211 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* rb_22212 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* rt_22213 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* RG_22172 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* now4_22241 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* len3_22177 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* water5_22275 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* seaNow_22284 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* FARS2_22289 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* motor_22290 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* tone3_22259 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* across4_22342 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* airy2_22257 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* frost_22249 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* dry6_22250 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* ground8_22252 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* rock3_22253 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* smear_22260 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* folk4_22383 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* lives_22379 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* herd_22387 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* animal_22385 = reinterpret_cast<Box*>(c.fn->held_()[78].b); Box* stroll2_22384 = reinterpret_cast<Box*>(c.fn->held_()[79].b); Box* looks_22382 = reinterpret_cast<Box*>(c.fn->held_()[80].b); Box* dust2_22388 = reinterpret_cast<Box*>(c.fn->held_()[81].b); Box* blinkOn_22389 = reinterpret_cast<Box*>(c.fn->held_()[82].b); Box* near14_22310 = reinterpret_cast<Box*>(c.fn->held_()[83].b); Box* clearOf_22317 = reinterpret_cast<Box*>(c.fn->held_()[84].b); Box* kit__22266 = reinterpret_cast<Box*>(c.fn->held_()[85].b); Box* eye5_22187 = reinterpret_cast<Box*>(c.fn->held_()[86].b); Box* note2_22264 = reinterpret_cast<Box*>(c.fn->held_()[87].b); Box* rests_22162 = reinterpret_cast<Box*>(c.fn->held_()[88].b); Box* LIT6_22301 = reinterpret_cast<Box*>(c.fn->held_()[89].b); Box* facing_22203 = reinterpret_cast<Box*>(c.fn->held_()[90].b); Box* w_22163 = reinterpret_cast<Box*>(c.fn->held_()[91].b);  Value o_25234 = c[0]; 
return listed({f2699(o_25234, world_22160), Value(function(w2701, "", 0, {Value(reinterpret_cast<uint64_t>(ride6_22429), 0), o_25234, laneZ2_22426, world_22160, Value(reinterpret_cast<uint64_t>(f3_22179), 0), Value(reinterpret_cast<uint64_t>(dz_22171), 0), Value(reinterpret_cast<uint64_t>(PX_22194), 0), box11_22159, Value(reinterpret_cast<uint64_t>(right2_22193), 0), Value(reinterpret_cast<uint64_t>(PY_22195), 0), Value(reinterpret_cast<uint64_t>(vel_22167), 0), Value(reinterpret_cast<uint64_t>(headlamp_22433), 0), Value(reinterpret_cast<uint64_t>(glare2_22233), 0), Value(reinterpret_cast<uint64_t>(thick_22235), 0), Value(reinterpret_cast<uint64_t>(c2_22158), 0), Value(reinterpret_cast<uint64_t>(L5_22216), 0), Value(reinterpret_cast<uint64_t>(time_22173), 0), Value(reinterpret_cast<uint64_t>(own9_22166), 0), Value(reinterpret_cast<uint64_t>(mo_22165), 0), Value(reinterpret_cast<uint64_t>(veh_22431), 0), Value(reinterpret_cast<uint64_t>(carX_22189), 0), Value(reinterpret_cast<uint64_t>(s2_22181), 0), Value(reinterpret_cast<uint64_t>(yh_22191), 0), Value(reinterpret_cast<uint64_t>(H0_22188), 0), Value(reinterpret_cast<uint64_t>(need3_22224), 0), Value(reinterpret_cast<uint64_t>(bore2_22223), 0), Value(reinterpret_cast<uint64_t>(SOFT11_22219), 0), Value(reinterpret_cast<uint64_t>(onGround_22222), 0), st6_22161, Value(reinterpret_cast<uint64_t>(keep4_22270), 0), Value(reinterpret_cast<uint64_t>(big4_22263), 0), Value(reinterpret_cast<uint64_t>(turn8_22175), 0), Value(reinterpret_cast<uint64_t>(sunX_22200), 0), Value(reinterpret_cast<uint64_t>(view10_22196), 0), Value(reinterpret_cast<uint64_t>(along4_22390), 0), Value(reinterpret_cast<uint64_t>(inTunnel_22276), 0), Value(reinterpret_cast<uint64_t>(land2_22176), 0), Value(reinterpret_cast<uint64_t>(v_22168), 0), Value(reinterpret_cast<uint64_t>(k_22178), 0), Value(reinterpret_cast<uint64_t>(bot_22192), 0), Value(reinterpret_cast<uint64_t>(X0_22294), 0), Value(reinterpret_cast<uint64_t>(X1_22295), 0), Value(reinterpret_cast<uint64_t>(line10_22255), 0), Value(reinterpret_cast<uint64_t>(pale2_22254), 0), Value(reinterpret_cast<uint64_t>(white2_22210), 0), Value(reinterpret_cast<uint64_t>(here3_22186), 0), Value(reinterpret_cast<uint64_t>(here__22214), 0), Value(reinterpret_cast<uint64_t>(sky3_22197), 0), Value(reinterpret_cast<uint64_t>(lamps4_22229), 0), Value(reinterpret_cast<uint64_t>(lampK_22226), 0), Value(reinterpret_cast<uint64_t>(win3_22238), 0), Value(reinterpret_cast<uint64_t>(hour_22234), 0), Value(reinterpret_cast<uint64_t>(dew_22262), 0), Value(reinterpret_cast<uint64_t>(doy_22205), 0), Value(reinterpret_cast<uint64_t>(sunEl_22198), 0), Value(reinterpret_cast<uint64_t>(bare6_22207), 0), Value(reinterpret_cast<uint64_t>(autumn2_22206), 0), Value(reinterpret_cast<uint64_t>(snow2_22208), 0), Value(reinterpret_cast<uint64_t>(ra_22211), 0), Value(reinterpret_cast<uint64_t>(rb_22212), 0), Value(reinterpret_cast<uint64_t>(rt_22213), 0), Value(reinterpret_cast<uint64_t>(RG_22172), 0), Value(reinterpret_cast<uint64_t>(now4_22241), 0), Value(reinterpret_cast<uint64_t>(len3_22177), 0), Value(reinterpret_cast<uint64_t>(water5_22275), 0), Value(reinterpret_cast<uint64_t>(seaNow_22284), 0), Value(reinterpret_cast<uint64_t>(FARS2_22289), 0), Value(reinterpret_cast<uint64_t>(motor_22290), 0), Value(reinterpret_cast<uint64_t>(tone3_22259), 0), Value(reinterpret_cast<uint64_t>(across4_22342), 0), Value(reinterpret_cast<uint64_t>(airy2_22257), 0), Value(reinterpret_cast<uint64_t>(frost_22249), 0), Value(reinterpret_cast<uint64_t>(dry6_22250), 0), Value(reinterpret_cast<uint64_t>(ground8_22252), 0), Value(reinterpret_cast<uint64_t>(rock3_22253), 0), Value(reinterpret_cast<uint64_t>(smear_22260), 0), Value(reinterpret_cast<uint64_t>(folk4_22383), 0), Value(reinterpret_cast<uint64_t>(lives_22379), 0), Value(reinterpret_cast<uint64_t>(herd_22387), 0), Value(reinterpret_cast<uint64_t>(animal_22385), 0), Value(reinterpret_cast<uint64_t>(stroll2_22384), 0), Value(reinterpret_cast<uint64_t>(looks_22382), 0), Value(reinterpret_cast<uint64_t>(dust2_22388), 0), Value(reinterpret_cast<uint64_t>(blinkOn_22389), 0), Value(reinterpret_cast<uint64_t>(near14_22310), 0), Value(reinterpret_cast<uint64_t>(clearOf_22317), 0), Value(reinterpret_cast<uint64_t>(kit__22266), 0), Value(reinterpret_cast<uint64_t>(eye5_22187), 0), Value(reinterpret_cast<uint64_t>(note2_22264), 0), Value(reinterpret_cast<uint64_t>(rests_22162), 0), Value(reinterpret_cast<uint64_t>(LIT6_22301), 0), Value(reinterpret_cast<uint64_t>(facing_22203), 0), Value(reinterpret_cast<uint64_t>(w_22163), 0)}, 2))});
}
// at19 91972
Value f2851(Value q2_26154, Value K2_26128, Box* x_26148, Value PX_26131) { 
return ({ Value t45708 = get(K2_26128, NM(103), SITE(28962)); add(t45708, Value(({ double t45707 = ({ double t45706 = ({ Value t45705 = x_26148->v; (num(t45705) - num(({ const Value t45704[] = {get(K2_26128, NM(103), SITE(28963)), Value(30.0)}; call(PX_26131, undefined, t45704, uint32_t(2)); }))); }); (t45706 * num(add(q2_26154, get(K2_26128, NM(517), SITE(28964))))); }); (t45707 / num(get(K2_26128, NM(116), SITE(28965)))); }))); });
}
// podium 92406
Value f2899(Value K2_26504, Value P15_26505, Value W9_26506, Value H7_26507, double s2_26508) { Globals& G = *now_; 
double k_26509 = Jmod(s2_26508, 5.0); Value wall6_26510 = element(listed({listed({Value(214.0), Value(200.0), Value(176.0)}), listed({Value(92.0), Value(84.0), Value(96.0)}), listed({Value(198.0), Value(160.0), Value(122.0)}), listed({Value(226.0), Value(220.0), Value(208.0)}), listed({Value(120.0), Value(66.0), Value(60.0)})}), k_26509);
(void)({ const Value t46273 = P15_26505; ({ const Value t46274[] = {Value(0.0), Value((-8.0)), W9_26506, add(H7_26507, Value(8.0)), wall6_26510}; invoke(t46273, NM(488), SITE(29327), t46274, uint32_t(5)); }); });
if ((k_26509 == 0.0)) {
{
{ double a3_26513 = 2.0;
for (; ({ double t46276 = a3_26513; (t46276 < (num(W9_26506) - 1.0)); }); (void)(a3_26513 = (a3_26513 + 4.6))) {
{
(void)({ const Value t46277 = P15_26505; ({ const Value t46278[] = {Value(a3_26513), Value(0.0), Value(1.3), Value((num(H7_26507) - 2.6)), listed({Value(236.0), Value(228.0), Value(210.0)}), Value(false)}; invoke(t46277, NM(488), SITE(29328), t46278, uint32_t(6)); }); });
(void)({ const Value t46279 = P15_26505; ({ const Value t46280[] = {Value((a3_26513 + 0.9)), Value(0.0), Value(0.4), Value((num(H7_26507) - 2.6)), Value(0.2)}; invoke(t46279, NM(492), SITE(29329), t46280, uint32_t(5)); }); });
}
} }
(void)({ const Value t46281 = P15_26505; ({ const Value t46282[] = {Value((-1.0)), Value((num(H7_26507) - 2.6)), add(W9_26506, Value(2.0)), Value(2.6), listed({Value(226.0), Value(216.0), Value(194.0)})}; invoke(t46281, NM(488), SITE(29330), t46282, uint32_t(5)); }); });
(void)({ const Value t46283 = P15_26505; ({ const Value t46284[] = {listed({listed({Value((num(W9_26506) * 0.3)), H7_26507}), listed({Value((num(W9_26506) * 0.5)), add(H7_26507, Value(4.6))}), listed({Value((num(W9_26506) * 0.7)), H7_26507})}), listed({Value(226.0), Value(216.0), Value(194.0)})}; invoke(t46283, NM(487), SITE(29331), t46284, uint32_t(2)); }); });
(void)({ const Value t46285 = P15_26505; ({ const Value t46286[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), H7_26507}), listed({W9_26506, H7_26507}), listed({W9_26506, Value(0.0)})}), Value(0.5), Value(0.2)}; invoke(t46285, NM(493), SITE(29332), t46286, uint32_t(3)); }); });
}
} else {
if (((k_26509 == 1.0) || (k_26509 == 3.0))) {
(void)({ const Value t46287[] = {K2_26504, P15_26505, Value(function(w2900, "", 2, {W9_26506, H7_26507, Value(s2_26508)}, 2))}; call(G.alive_2630, undefined, t46287, uint32_t(3)); });
} else {
{
(void)({ const Value t46288 = P15_26505; ({ const Value t46289[] = {Value(2.0), Value(1.0), Value(Jmax(3.0, double(i32((num(W9_26506) / 7.0)) | i32(0.0)))), Value(1.0), Value(7.0), Value(0.0), Value(5.0), Value((num(H7_26507) * 0.5)), Value(s2_26508), made(SHAPE(511), {Value(1.0), Value(0.8)})}; invoke(t46288, NM(495), SITE(29333), t46289, uint32_t(10)); }); });
(void)({ const Value t46290 = P15_26505; ({ const Value t46291[] = {Value((-0.6)), Value((num(H7_26507) - 1.4)), add(W9_26506, Value(1.2)), Value(1.4), listed({Value(206.0), Value(170.0), Value(96.0)})}; invoke(t46290, NM(488), SITE(29334), t46291, uint32_t(5)); }); });
(void)({ const Value t46292[] = {K2_26504, P15_26505, listed({listed({listed({Value(0.0), H7_26507}), listed({W9_26506, H7_26507})}), listed({listed({Value(0.0), Value((num(H7_26507) - 1.6))}), listed({W9_26506, Value((num(H7_26507) - 1.6))})})}), ({ Value t46293 = G.NEON2_2844; element(t46293, element(G.COLS3_2879, Jmod(s2_26508, 6.0))); })}; call(G.lightLine_2935, undefined, t46292, uint32_t(4)); });
}
}
}
double a2_26511 = (num(W9_26506) * 0.68); double w_26512 = (num(W9_26506) * 0.3);
(void)({ const Value t46294 = P15_26505; ({ const Value t46295[] = {Value(a2_26511), Value(4.6), Value(w_26512), Value(1.5), listed({Value(232.0), Value(206.0), Value(140.0)})}; invoke(t46294, NM(488), SITE(29335), t46295, uint32_t(5)); }); });
for (Walk t46296(listed({Value(0.06), Value(0.94)})); t46296.next();) { Value u_26530 = t46296.now();
(void)({ const Value t46297 = P15_26505; ({ const Value t46298[] = {Value(((a2_26511 + (w_26512 * num(u_26530))) - 0.5)), Value(0.0), Value(1.0), Value(4.6), listed({Value(220.0), Value(196.0), Value(140.0)}), Value(false)}; invoke(t46297, NM(488), SITE(29336), t46298, uint32_t(6)); }); });
}
if (less(get(get(K2_26504, NM(207), SITE(29337)), NM(65), SITE(29338)), Value(0.02), 1)) {
(void)({ const Value t46299[] = {K2_26504, P15_26505, Value(function(w2901, "", 2, {Value(a2_26511), Value(w_26512)}, 2))}; call(G.alive_2630, undefined, t46299, uint32_t(3)); });
}
return undefined;
}
// function 98088
Value w2994(const Call& c) { (void)c;   const Value x_27124 = c.fn->held_()[0]; const Value w_27125 = c.fn->held_()[1]; const Value h4_27126 = c.fn->held_()[2];  Value a2_27139 = c[0]; 
return listed({listed({add(x_27124, Value((num(a2_27139) * num(w_27125)))), Value(0.0)}), listed({add(x_27124, Value((num(a2_27139) * num(w_27125)))), Value((num(h4_27126) - 0.3))})});
}
// heaven2 99906
Value f3046(Value E2_27516) { Globals& G = *now_; 
const Value t48649 = E2_27516; needObject(t48649); Value c2_27517 = get(t48649, NM(186), SITE(30696)); Value css12_27518 = get(t48649, NM(479), SITE(30697)); Value mixc18_27519 = get(t48649, NM(480), SITE(30698)); Value L5_27520 = get(t48649, NM(207), SITE(30699)); Value box11_27521 = get(t48649, NM(488), SITE(30700)); Value right2_27522 = get(t48649, NM(526), SITE(30701)); Value yh_27523 = get(t48649, NM(867), SITE(30702)); Value time_27524 = get(t48649, NM(507), SITE(30703)); Value here3_27525 = get(t48649, NM(504), SITE(30704)); Value world_27526 = get(t48649, NM(515), SITE(30705)); Value s2_27527 = get(t48649, NM(103), SITE(30706)); Value PX_27528 = get(t48649, NM(523), SITE(30707)); Value PY_27529 = get(t48649, NM(524), SITE(30708)); Value f3_27530 = get(t48649, NM(116), SITE(30709)); double on14_27531 = ({ double t48657 = ({ double t48655 = ({ Value t48653 = ({ const Value t48650 = world_27526; ({ const Value t48651[] = {s2_27527, Value(function(w3047, "", 1, {}, 2))}; invoke(t48650, NM(267), SITE(30710), t48651, uint32_t(2)); }); }); (num(t48653) * (1.0 - (0.75 * num(({ const Value t48652[] = {get(here3_27525, NM(612), SITE(30711)), Value(0.35), Value(0.8)}; call(G.ease_267, undefined, t48652, uint32_t(3)); }))))); }); (t48655 * (1.0 - num(({ const Value t48654[] = {get(here3_27525, NM(542), SITE(30712)), Value(0.1), Value(0.5)}; call(G.ease_267, undefined, t48654, uint32_t(3)); })))); }); (t48657 * num(({ const Value t48656[] = {get(here3_27525, NM(730), SITE(30713)), Value(3000.0), Value(12000.0)}; call(G.ease_267, undefined, t48656, uint32_t(3)); }))); });
if ((on14_27531 < 0.03)) {
return undefined;
}
double z_27532 = 52000.0; double J4_27533 = 230000.0; double j_27534 = Jround(((num(s2_27527) - 4000.0) / J4_27533)); double X_27535 = (((j_27534 * J4_27533) + 4000.0) + (9000.0 * (num(({ const Value t48658[] = {get(world_27526, NM(516), SITE(30714)), Value(1820.0), Value(j_27534)}; call(G.hash_268, undefined, t48658, uint32_t(3)); })) - 0.5))); Value x_27536 = ({ const Value t48659[] = {Value(X_27535), Value(z_27532)}; call(PX_27528, undefined, t48659, uint32_t(2)); }); double m3_27537 = (num(f3_27530) / z_27532);
if ((less(x_27536, Value((num(get(box11_27521, NM(7), SITE(30715))) - 330.0)), 0) || less(x_27536, add(right2_27522, Value(330.0)), 1))) {
return undefined;
}
Value base11_27538 = get(here3_27525, NM(42), SITE(30716)); Value rock3_27540 = ({ const Value t48660[] = {({ const Value t48661[] = {({ const Value t48662 = L5_27520; ({ const Value t48663[] = {listed({Value(98.0), Value(104.0), Value(128.0)})}; invoke(t48662, NM(193), SITE(30717), t48663, uint32_t(1)); }); }), get(L5_27520, NM(506), SITE(30718)), Value((0.46 + (0.1 * num(get(L5_27520, NM(502), SITE(30719))))))}; call(mixc18_27519, undefined, t48661, uint32_t(3)); }), get(L5_27520, NM(104), SITE(30720)), Value((0.55 * (1.0 - num(get(L5_27520, NM(502), SITE(30721))))))}; call(mixc18_27519, undefined, t48660, uint32_t(3)); }); Value snow2_27541 = ({ const Value t48664[] = {({ const Value t48665[] = {get(L5_27520, NM(506), SITE(30722)), ({ const Value t48666 = L5_27520; ({ const Value t48667[] = {listed({Value(240.0), Value(240.0), Value(240.0)})}; invoke(t48666, NM(193), SITE(30723), t48667, uint32_t(1)); }); }), Value((0.3 + (0.6 * num(get(L5_27520, NM(502), SITE(30724))))))}; call(mixc18_27519, undefined, t48665, uint32_t(3)); }), get(L5_27520, NM(470), SITE(30725)), Value((0.45 * num(get(L5_27520, NM(1439), SITE(30726)))))}; call(mixc18_27519, undefined, t48664, uint32_t(3)); });
(void)({ const Value t48668 = c2_27517; invoke(t48668, NM(35), SITE(30727), nullptr, uint32_t(0)); });
(void)({ const double t48669 = on14_27531; set(c2_27517, NM(30), Value(t48669), SITE(30728)); t48669; });
Value dome3_27543 = Value(array());
{ double e_27552 = 0.0;
for (; (e_27552 <= 44.0); (e_27552 = (e_27552 + 1.0))) {
{
double a2_27553 = ((-34.0) + ((e_27552 * 68.0) / 44.0)); double q2_27554 = std::fabs(a2_27553); Value h4_27555 = ((q2_27554 < 1.9) ? Value((5820.0 + (f3050(0.0, a2_27553, world_27526) * 0.6))) : ((q2_27554 < 7.0) ? ({ const Value t48671[] = {Value(5820.0), Value(4350.0), Value(Jpow(((q2_27554 - 1.9) / 5.1), 0.86))}; call(G.mix3_265, undefined, t48671, uint32_t(3)); }) : ({ const Value t48672[] = {Value(4350.0), Value(900.0), Value(Jpow(((q2_27554 - 7.0) / 27.0), 0.55))}; call(G.mix3_265, undefined, t48672, uint32_t(3)); })));
(void)({ const Value t48673 = dome3_27543; ({ const Value t48674[] = {listed({Value(a2_27553), add(h4_27555, Value((f3050(1.0, a2_27553, world_27526) * ((q2_27554 < 2.0) ? 0.3 : 1.0))))})}; invoke(t48673, NM(2), SITE(30729), t48674, uint32_t(1)); }); });
}
} }
Value g_27544 = ({ const Value t48675 = c2_27517; ({ const Value t48676[] = {Value(0.0), ({ const Value t48677[] = {add(base11_27538, Value((4800.0 * 1.12))), Value(z_27532)}; call(PY_27529, undefined, t48677, uint32_t(2)); }), Value(0.0), yh_27523}; invoke(t48675, NM(301), SITE(30730), t48676, uint32_t(4)); }); });
(void)({ const Value t48678 = g_27544; ({ const Value t48679[] = {Value(0.0), ({ const Value t48680[] = {rock3_27540}; call(css12_27518, undefined, t48680, uint32_t(1)); })}; invoke(t48678, NM(45), SITE(30731), t48679, uint32_t(2)); }); });
(void)({ const Value t48681 = g_27544; ({ const Value t48682[] = {Value(0.55), ({ const Value t48683[] = {({ const Value t48684[] = {rock3_27540, get(L5_27520, NM(506), SITE(30732)), Value(0.35)}; call(mixc18_27519, undefined, t48684, uint32_t(3)); })}; call(css12_27518, undefined, t48683, uint32_t(1)); })}; invoke(t48681, NM(45), SITE(30733), t48682, uint32_t(2)); }); });
(void)({ const Value t48685 = g_27544; ({ const Value t48686[] = {Value(1.0), ({ const Value t48687[] = {get(L5_27520, NM(506), SITE(30734)), Value(0.0)}; call(css12_27518, undefined, t48687, uint32_t(2)); })}; invoke(t48685, NM(45), SITE(30735), t48686, uint32_t(2)); }); });
(void)({ const Value t48688 = g_27544; set(c2_27517, NM(27), t48688, SITE(30736)); t48688; });
(void)({ const Value t48689 = c2_27517; invoke(t48689, NM(119), SITE(30737), nullptr, uint32_t(0)); });
(void)f3048(({ Arr* t48690 = array(3); spread(t48690, dome3_27543); t48690->push(listed({Value(34.0), Value(900.0)})); t48690->push(listed({Value((-34.0)), Value(900.0)})); Value{t48690}; }), c2_27517, x_27536, m3_27537, PY_27529, base11_27538, z_27532);
(void)({ const Value t48691 = c2_27517; invoke(t48691, NM(277), SITE(30738), nullptr, uint32_t(0)); });
(void)({ const Value t48692 = c2_27517; invoke(t48692, NM(204), SITE(30739), nullptr, uint32_t(0)); });
(void)({ const Value t48693 = c2_27517; invoke(t48693, NM(119), SITE(30740), nullptr, uint32_t(0)); });
(void)f3048(listed({listed({Value(7.0), Value(4200.0)}), listed({Value(9.6), Value(4600.0)}), listed({Value(10.6), Value(5000.0)}), listed({Value(11.1), Value(4950.0)}), listed({Value(11.6), Value(5150.0)}), listed({Value(12.2), Value(4900.0)}), listed({Value(13.0), Value(4650.0)}), listed({Value(15.0), Value(4100.0)}), listed({Value(17.0), Value(3700.0)}), listed({Value(8.0), Value(3700.0)})}), c2_27517, x_27536, m3_27537, PY_27529, base11_27538, z_27532);
(void)({ const Value t48694 = c2_27517; invoke(t48694, NM(277), SITE(30741), nullptr, uint32_t(0)); });
(void)({ const Value t48695 = c2_27517; invoke(t48695, NM(204), SITE(30742), nullptr, uint32_t(0)); });
(void)({ const Value t48696 = c2_27517; invoke(t48696, NM(119), SITE(30743), nullptr, uint32_t(0)); });
(void)f3048(listed({listed({Value((-3.4)), Value(5270.0)}), listed({Value((-1.9)), Value(5790.0)}), listed({Value((-0.6)), Value(5880.0)}), listed({Value(0.9), Value(5840.0)}), listed({Value(1.9), Value(5800.0)}), listed({Value(3.5), Value(5230.0)}), listed({Value(2.9), Value(5320.0)}), listed({Value(2.5), Value(5080.0)}), listed({Value(2.0), Value(5360.0)}), listed({Value(1.4), Value(5180.0)}), listed({Value(0.9), Value(5470.0)}), listed({Value(0.3), Value(5120.0)}), listed({Value((-0.4)), Value(5450.0)}), listed({Value((-1.0)), Value(5200.0)}), listed({Value((-1.6)), Value(5480.0)}), listed({Value((-2.3)), Value(5150.0)}), listed({Value((-2.8)), Value(5390.0)})}), c2_27517, x_27536, m3_27537, PY_27529, base11_27538, z_27532);
(void)({ const Value t48697 = c2_27517; invoke(t48697, NM(277), SITE(30744), nullptr, uint32_t(0)); });
(void)({ const Value t48699 = ({ const Value t48698[] = {snow2_27541, Value(0.95)}; call(css12_27518, undefined, t48698, uint32_t(2)); }); set(c2_27517, NM(27), t48699, SITE(30745)); t48699; });
(void)({ const Value t48700 = c2_27517; invoke(t48700, NM(204), SITE(30746), nullptr, uint32_t(0)); });
(void)({ const Value t48701 = c2_27517; invoke(t48701, NM(119), SITE(30747), nullptr, uint32_t(0)); });
(void)f3048(listed({listed({Value(0.9), Value(5840.0)}), listed({Value(1.9), Value(5800.0)}), listed({Value(7.0), Value(4350.0)}), listed({Value(12.0), Value(3500.0)}), listed({Value(5.0), Value(3300.0)}), listed({Value(2.6), Value(4600.0)})}), c2_27517, x_27536, m3_27537, PY_27529, base11_27538, z_27532);
(void)({ const Value t48702 = c2_27517; invoke(t48702, NM(277), SITE(30748), nullptr, uint32_t(0)); });
(void)({ const Value t48705 = ({ const Value t48703[] = {({ const Value t48704[] = {get(L5_27520, NM(104), SITE(30749)), get(L5_27520, NM(13), SITE(30750)), Value(0.4)}; call(mixc18_27519, undefined, t48704, uint32_t(3)); }), Value((0.16 * (0.3 + (0.7 * num(get(L5_27520, NM(501), SITE(30751)))))))}; call(css12_27518, undefined, t48703, uint32_t(2)); }); set(c2_27517, NM(27), t48705, SITE(30752)); t48705; });
(void)({ const Value t48706 = c2_27517; invoke(t48706, NM(204), SITE(30753), nullptr, uint32_t(0)); });
{ double e_27556 = 0.0;
for (; (e_27556 < 9.0); (e_27556 = (e_27556 + 1.0))) {
{
double a2_27557 = ({ double t48710 = ((-20.0) + (e_27556 * 5.0)); (t48710 + Jmod(({ double t48709 = (num(time_27524) * 0.02); (t48709 + (num(({ const Value t48708[] = {Value(e_27556), Value(5.0)}; call(G.hash_268, undefined, t48708, uint32_t(2)); })) * 6.0)); }), 6.0)); }); double h4_27558 = (3300.0 + (500.0 * num(({ const Value t48711[] = {Value(e_27556), Value(7.0)}; call(G.hash_268, undefined, t48711, uint32_t(2)); })))); Value X1_27559 = add(x_27536, Value(((a2_27557 * 1000.0) * m3_27537))); Value Y1_27560 = ({ const Value t48712[] = {add(base11_27538, Value(((h4_27558 - 1000.0) * 1.12))), Value(z_27532)}; call(PY_27529, undefined, t48712, uint32_t(2)); }); double w_27561 = (16.0 + (26.0 * num(({ const Value t48713[] = {Value(e_27556), Value(8.0)}; call(G.hash_268, undefined, t48713, uint32_t(2)); }))));
(void)({ const Value t48714 = c2_27517; invoke(t48714, NM(119), SITE(30754), nullptr, uint32_t(0)); });
(void)({ const Value t48715 = c2_27517; ({ const Value t48716[] = {X1_27559, Y1_27560, Value(w_27561), Value((1.8 + (2.0 * num(({ const Value t48717[] = {Value(e_27556), Value(9.0)}; call(G.hash_268, undefined, t48717, uint32_t(2)); }))))), Value(0.0), Value(0.0), Value(G.TAU39_3106)}; invoke(t48715, NM(324), SITE(30755), t48716, uint32_t(7)); }); });
(void)({ const Value t48720 = ({ const Value t48718[] = {({ const Value t48719[] = {get(L5_27520, NM(506), SITE(30756)), G.WHITE12_3107, Value((0.5 * num(get(L5_27520, NM(502), SITE(30757)))))}; call(mixc18_27519, undefined, t48719, uint32_t(3)); }), Value((0.34 * num(add(Value(0.5), get(here3_27525, NM(551), SITE(30758))))))}; call(css12_27518, undefined, t48718, uint32_t(2)); }); set(c2_27517, NM(27), t48720, SITE(30759)); t48720; });
(void)({ const Value t48721 = c2_27517; invoke(t48721, NM(204), SITE(30760), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t48722 = c2_27517; invoke(t48722, NM(40), SITE(30761), nullptr, uint32_t(0)); });
return undefined;
}
Value w3046(const Call& c) { (void)c;  return Value(f3046(c[0])); }
// function 101307
Value w3102(const Call& c) { (void)c;   const Value c2_27878 = c.fn->held_()[0];   
return ({ const Value t49417 = c2_27878; invoke(t49417, NM(204), SITE(31203), nullptr, uint32_t(0)); });
}
// tint4 101354
Value f3107(Value q2_27964, Value mixc18_27949, Value L5_27947, double air_27951) { 
return ({ const Value t49505[] = {({ const Value t49506[] = {({ const Value t49507 = L5_27947; ({ const Value t49508[] = {q2_27964}; invoke(t49507, NM(193), SITE(31259), t49508, uint32_t(1)); }); }), get(L5_27947, NM(506), SITE(31260)), Value(air_27951)}; call(mixc18_27949, undefined, t49506, uint32_t(3)); }), get(L5_27947, NM(104), SITE(31261)), Value((0.18 * (1.0 - num(get(L5_27947, NM(502), SITE(31262))))))}; call(mixc18_27949, undefined, t49505, uint32_t(3)); });
}
// function 101670
Value w3130(const Call& c) { (void)c;     Value q2_28210 = c[0]; 
return (({ Value t50095 = get(q2_28210, NM(101), SITE(31596)); !equal(t50095, ({ 0.0; undefined; })); }) ? listed({get(q2_28210, NM(103), SITE(31590)), get(q2_28210, NM(101), SITE(31591))}) : listed({Value(({ Value t50093 = get(q2_28210, NM(103), SITE(31592)); (num(t50093) - (equal(get(q2_28210, NM(83), SITE(31593)), TX(54)) ? 70.0 : 16.0)); })), ({ Value t50094 = get(q2_28210, NM(103), SITE(31594)); add(t50094, Value((equal(get(q2_28210, NM(83), SITE(31595)), TX(54)) ? 70.0 : 16.0))); })}));
}
// sells 103976
Value f3202(double a2_28850, double b_28851, double h4_28852, Value P15_28835, bool open11_28845, Value K2_28834, Value L5_28841, Value wood5_28847, double i_28838, Value mat5_28837, bool big4_28842, Value r4_28836, double X_28840, double w_28843) { Globals& G = *now_; 
(void)({ const Value t51468 = P15_28835; ({ const Value t51469[] = {Value(a2_28850), Value(0.1), Value((b_28851 - a2_28850)), Value(h4_28852), (open11_28845 ? ({ const Value t51470 = K2_28834; ({ const Value t51471[] = {({ const Value t51472 = K2_28834; ({ const Value t51473[] = {({ const Value t51474 = L5_28841; ({ const Value t51475[] = {listed({Value(60.0), Value(48.0), Value(42.0)})}; invoke(t51474, NM(193), SITE(32354), t51475, uint32_t(1)); }); }), listed({Value(255.0), Value(206.0), Value(136.0)}), Value((0.75 * num(get(L5_28841, NM(65), SITE(32355)))))}; invoke(t51472, NM(480), SITE(32356), t51473, uint32_t(3)); }); })}; invoke(t51470, NM(479), SITE(32357), t51471, uint32_t(1)); }); }) : wood5_28847)}; invoke(t51468, NM(488), SITE(32358), t51469, uint32_t(5)); }); });
if (open11_28845) {
{ double e_28853 = 0.0;
for (; (e_28853 < ((b_28851 - a2_28850) / 0.8)); (e_28853 = (e_28853 + 1.0))) {
{
double x_28854 = ((a2_28850 + 0.2) + (e_28853 * 0.78)); Value k_28855 = ({ const Value t51477[] = {Value(i_28838), Value(e_28853)}; call(G.hash_268, undefined, t51477, uint32_t(2)); });
if (less(k_28855, Value(0.55), 0)) {
(void)({ const Value t51478 = P15_28835; ({ const Value t51479[] = {Value(x_28854), Value((h4_28852 - 1.1)), Value(0.5), Value(1.0), ({ const Value t51480[] = {({ Value t51481 = G.FRUIT3_3258; element(t51481, Jmod(double(i32((i_28838 + e_28853)) & i32(255.0)), 5.0)); })}; call(mat5_28837, undefined, t51480, uint32_t(1)); }), Value(false)}; invoke(t51478, NM(488), SITE(32359), t51479, uint32_t(6)); }); });
} else {
(void)({ const Value t51482 = P15_28835; ({ const Value t51483[] = {Value(x_28854), Value(0.1), Value(0.6), Value((0.5 + (0.4 * num(k_28855)))), ({ const Value t51484[] = {listed({Value(150.0), Value(116.0), Value(82.0)})}; call(mat5_28837, undefined, t51484, uint32_t(1)); }), Value(false)}; invoke(t51482, NM(488), SITE(32360), t51483, uint32_t(6)); }); });
}
}
} }
} else {
if (big4_28842) {
(void)({ const Value t51485 = P15_28835; ({ const Value t51486[] = {({ const Value t51487 = global(NM(122), SITE(32361)); ({ const Value t51488[] = {made(SHAPE(6), {Value(8.0)}), Value(function(w3203, "", 2, {Value(a2_28850), Value(b_28851), Value(h4_28852)}, 2))}; invoke(t51487, NM(123), SITE(32362), t51488, uint32_t(2)); }); }), ({ const Value t51489[] = {K2_28834, Value(0.3)}; call(G.shade7_3277, undefined, t51489, uint32_t(2)); }), Value(0.6)}; invoke(t51485, NM(210), SITE(32363), t51486, uint32_t(3)); }); });
}
}
if ((open11_28845 && less(({ const Value t51490[] = {Value(11.0)}; call(r4_28836, undefined, t51490, uint32_t(1)); }), Value(0.6), 0))) {
(void)({ const Value t51491 = K2_28834; ({ const Value t51492[] = {Value((X_28840 + (w_28843 * (0.25 + (0.5 * num(({ const Value t51493[] = {Value(12.0)}; call(r4_28836, undefined, t51493, uint32_t(1)); }))))))), Value(60.0), ({ Obj* t51494 = object(3); copyInto(t51494, ({ const Value t51495 = K2_28834; ({ const Value t51496[] = {Value(i_28838)}; invoke(t51495, NM(578), SITE(32364), t51496, uint32_t(1)); }); })); t51494->put(NM(361), (less(({ const Value t51497[] = {Value(13.0)}; call(r4_28836, undefined, t51497, uint32_t(1)); }), Value(0.5), 0) ? TX(1323) : TX(509))); t51494->put(NM(370), Value((less(({ const Value t51498[] = {Value(14.0)}; call(r4_28836, undefined, t51498, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)))); Value{t51494}; })}; invoke(t51491, NM(579), SITE(32365), t51492, uint32_t(3)); }); });
}
return undefined;
}
// cityblock 105767
Value f3257(Value K2_29374, Value P15_29375, Value r4_29376, Value mat5_29377, Value i_29378, Value W9_29379, Value X_29380) { Globals& G = *now_; 
const Value t52493 = K2_29374; needObject(t52493); Value L5_29381 = get(t52493, NM(207), SITE(32895)); Value c2_29382 = get(t52493, NM(186), SITE(32896)); Value town2_29383 = ({ const Value t52494 = get(K2_29374, NM(450), SITE(32897)); ({ const Value t52495[] = {Value(function(w3258, "", 1, {X_29380}, 2))}; invoke(t52494, NM(208), SITE(32898), t52495, uint32_t(1)); }); }); Value named_29384 = (truthy(town2_29383) ? ({ const Value t52497 = ({ const Value t52496[] = {get(K2_29374, NM(515), SITE(32899)), town2_29383, W9_29379, Value(5.0), Value(6.0)}; call(G.once2_988, undefined, t52496, uint32_t(5)); }); ({ const Value t52498[] = {i_29378}; invoke(t52497, NM(229), SITE(32900), t52498, uint32_t(1)); }); }) : Value((-1.0))); Value u_29385 = (equal(named_29384, Value(4.0)) ? Value(0.6) : (less(named_29384, Value(0.0), 3) ? Value(0.1) : ({ const Value t52499[] = {Value(function(w3259, "", 1, {K2_29374}, 2)), i_29378}; call(G.lot_3334, undefined, t52499, uint32_t(2)); }))); double w_29386 = (num(W9_29379) - 2.4);

if (less(u_29385, Value(0.28), 0)) {
{
double fl_29411 = (9.0 + double(i32((num(({ const Value t52500[] = {Value(2.0)}; call(r4_29376, undefined, t52500, uint32_t(1)); })) * 12.0)) | i32(0.0))); double h4_29412 = (3.4 + (fl_29411 * 3.3)); Value wall6_29413 = ({ const Value t52501[] = {({ Value t52503 = listed({listed({Value(196.0), Value(178.0), Value(150.0)}), listed({Value(168.0), Value(172.0), Value(172.0)}), listed({Value(206.0), Value(190.0), Value(168.0)}), listed({Value(178.0), Value(150.0), Value(126.0)})}); element(t52503, double(i32((num(({ const Value t52502[] = {Value(3.0)}; call(r4_29376, undefined, t52502, uint32_t(1)); })) * 4.0)) | i32(0.0))); })}; call(mat5_29377, undefined, t52501, uint32_t(1)); });
(void)({ const Value t52504 = P15_29375; ({ const Value t52505[] = {Value(0.0), Value(0.0), Value(w_29386), Value(h4_29412), wall6_29413}; invoke(t52504, NM(488), SITE(32901), t52505, uint32_t(5)); }); });
(void)f3261(0.0, w_29386, 4.0, i_29378, P15_29375, K2_29374, L5_29381, mat5_29377);
(void)f3260(0.4, 3.6, (w_29386 - 0.8), (h4_29412 - 4.0), 7.0, fl_29411, listed({Value(70.0), Value(88.0), Value(102.0)}), 3.0, i_29378, c2_29382, P15_29375, K2_29374, L5_29381);
if (less(named_29384, Value(0.0), 3)) {
{
(void)({ const Value t52506 = P15_29375; ({ const Value t52507[] = {Value((w_29386 * 0.3)), Value(h4_29412), Value((w_29386 * 0.4)), Value(2.6), wall6_29413}; invoke(t52506, NM(488), SITE(32902), t52507, uint32_t(5)); }); });
(void)({ const Value t52508 = P15_29375; ({ const Value t52509[] = {Value((w_29386 * 0.1)), Value((h4_29412 + 2.6)), Value((w_29386 * 0.8)), Value(2.4), ({ const Value t52510[] = {({ Value t52512 = G.STRONG_3110; element(t52512, double(i32((num(({ const Value t52511[] = {Value(5.0)}; call(r4_29376, undefined, t52511, uint32_t(1)); })) * 7.0)) | i32(0.0))); })}; call(mat5_29377, undefined, t52510, uint32_t(1)); })}; invoke(t52508, NM(488), SITE(32903), t52509, uint32_t(5)); }); });
(void)({ const Value t52513 = P15_29375; ({ const Value t52514[] = {element(listed({TX(2218), TX(2219), TX(2220), TX(2221)}), named_29384), Value((w_29386 / 2.0)), Value((h4_29412 + 3.1)), Value(1.5), ({ const Value t52515 = K2_29374; ({ const Value t52516[] = {G.WHITE16_3307, Value(0.95)}; invoke(t52515, NM(479), SITE(32904), t52516, uint32_t(2)); }); })}; invoke(t52513, NM(39), SITE(32905), t52514, uint32_t(5)); }); });
if (less(get(L5_29381, NM(65), SITE(32906)), Value(0.01), 1)) {
(void)({ const Value t52517[] = {K2_29374, ({ const Value t52518 = P15_29375; ({ const Value t52519[] = {Value((w_29386 / 2.0))}; invoke(t52518, NM(481), SITE(32907), t52519, uint32_t(1)); }); }), ({ const Value t52520 = P15_29375; ({ const Value t52521[] = {Value((h4_29412 + 3.8))}; invoke(t52520, NM(485), SITE(32908), t52521, uint32_t(1)); }); }), Value((9.0 * num(get(P15_29375, NM(302), SITE(32909))))), G.WARM17_3308, Value((0.3 * num(get(L5_29381, NM(65), SITE(32910)))))}; call(G.glow3_3197, undefined, t52517, uint32_t(6)); });
}
}
} else {
(void)({ const Value t52522 = P15_29375; ({ const Value t52523[] = {listed({listed({listed({Value((w_29386 / 2.0)), Value(h4_29412)}), listed({Value((w_29386 / 2.0)), Value((h4_29412 + 9.0))})})}), ({ const Value t52524[] = {listed({Value(150.0), Value(154.0), Value(156.0)})}; call(mat5_29377, undefined, t52524, uint32_t(1)); }), Value(1.2)}; invoke(t52522, NM(210), SITE(32911), t52523, uint32_t(3)); }); });
}
}
} else {
if (less(u_29385, Value(0.46), 0)) {
{
double h4_29414 = (46.0 + (40.0 * num(({ const Value t52525[] = {Value(2.0)}; call(r4_29376, undefined, t52525, uint32_t(1)); })))); Value glass3_29415 = ({ const Value t52526[] = {({ Value t52528 = listed({listed({Value(104.0), Value(138.0), Value(156.0)}), listed({Value(118.0), Value(142.0), Value(138.0)}), listed({Value(146.0), Value(128.0), Value(104.0)})}); element(t52528, double(i32((num(({ const Value t52527[] = {Value(3.0)}; call(r4_29376, undefined, t52527, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; call(mat5_29377, undefined, t52526, uint32_t(1)); });
(void)({ const Value t52529 = P15_29375; ({ const Value t52530[] = {Value((-0.6)), Value(0.0), Value((w_29386 + 1.2)), Value(5.0), ({ const Value t52531[] = {listed({Value(176.0), Value(172.0), Value(162.0)})}; call(mat5_29377, undefined, t52531, uint32_t(1)); })}; invoke(t52529, NM(488), SITE(32912), t52530, uint32_t(5)); }); });
(void)f3261((-0.4), (w_29386 + 0.8), 3.0, i_29378, P15_29375, K2_29374, L5_29381, mat5_29377);
(void)({ const Value t52532 = P15_29375; ({ const Value t52533[] = {(less(({ const Value t52534[] = {Value(4.0)}; call(r4_29376, undefined, t52534, uint32_t(1)); }), Value(0.5), 0) ? listed({listed({Value(1.0), Value(5.0)}), listed({Value(1.0), Value(h4_29414)}), listed({Value((w_29386 * 0.55)), Value((h4_29414 + 5.0))}), listed({Value((w_29386 - 1.0)), Value(h4_29414)}), listed({Value((w_29386 - 1.0)), Value(5.0)})}) : listed({listed({Value(1.0), Value(5.0)}), listed({Value(1.0), Value(h4_29414)}), listed({Value((w_29386 - 1.0)), Value((h4_29414 + 7.0))}), listed({Value((w_29386 - 1.0)), Value(5.0)})})), glass3_29415}; invoke(t52532, NM(487), SITE(32913), t52533, uint32_t(2)); }); });
(void)f3260(1.4, 5.4, (w_29386 - 2.8), (h4_29414 - 7.0), 6.0, double(i32((h4_29414 / 3.8)) | i32(0.0)), listed({Value(74.0), Value(100.0), Value(116.0)}), 9.0, i_29378, c2_29382, P15_29375, K2_29374, L5_29381);
(void)({ const Value t52535 = P15_29375; ({ const Value t52536[] = {({ const Value t52537 = global(NM(122), SITE(32914)); ({ const Value t52538[] = {made(SHAPE(6), {Value(5.0)}), Value(function(w3262, "", 2, {Value(w_29386), Value(h4_29414)}, 2))}; invoke(t52537, NM(123), SITE(32915), t52538, uint32_t(2)); }); }), ({ const Value t52539 = K2_29374; ({ const Value t52540[] = {get(K2_29374, NM(49), SITE(32916)), Value(0.22)}; invoke(t52539, NM(479), SITE(32917), t52540, uint32_t(2)); }); }), Value(0.7)}; invoke(t52535, NM(210), SITE(32918), t52536, uint32_t(3)); }); });
}
} else {
if (less(u_29385, Value(0.66), 0)) {
{
Value wall6_29418 = ({ const Value t52541[] = {({ Value t52543 = listed({listed({Value(226.0), Value(206.0), Value(168.0)}), listed({Value(206.0), Value(176.0), Value(150.0)}), listed({Value(188.0), Value(200.0), Value(190.0)})}); element(t52543, double(i32((num(({ const Value t52542[] = {Value(2.0)}; call(r4_29376, undefined, t52542, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; call(mat5_29377, undefined, t52541, uint32_t(1)); }); Value rim4_29419 = ({ const Value t52544[] = {listed({Value(238.0), Value(232.0), Value(214.0)})}; call(mat5_29377, undefined, t52544, uint32_t(1)); }); double h4_29420 = 13.4;
(void)({ const Value t52545 = P15_29375; ({ const Value t52546[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(h4_29420)}), listed({Value((w_29386 - 3.0)), Value(h4_29420)}), listed({Value(w_29386), Value(h4_29420), Value(w_29386), Value((h4_29420 - 3.0))}), listed({Value(w_29386), Value(0.0)})}), wall6_29418}; invoke(t52545, NM(722), SITE(32919), t52546, uint32_t(2)); }); });
(void)f3261(0.0, w_29386, 4.0, i_29378, P15_29375, K2_29374, L5_29381, mat5_29377);
{ double f3_29421 = 1.0;
for (; (f3_29421 < 4.0); (f3_29421 = (f3_29421 + 1.0))) {
{
(void)({ const Value t52548 = P15_29375; ({ const Value t52549[] = {Value((-0.3)), Value(((f3_29421 * 3.3) + 0.2)), Value((w_29386 + 0.5)), Value(0.4), rim4_29419, Value(false)}; invoke(t52548, NM(488), SITE(32920), t52549, uint32_t(6)); }); });
(void)({ double t52550 = ((f3_29421 * 3.3) + 0.8); Value t52551 = listed({Value(70.0), Value(80.0), Value(88.0)}); f3260(0.6, t52550, (w_29386 - 1.4), 2.5, 7.0, 1.0, t52551, (20.0 + f3_29421), i_29378, c2_29382, P15_29375, K2_29374, L5_29381); });
}
} }
(void)({ const Value t52552 = P15_29375; ({ const Value t52553[] = {Value((w_29386 * 0.36)), Value(h4_29420), Value((w_29386 * 0.22)), Value(3.4), wall6_29418}; invoke(t52552, NM(488), SITE(32921), t52553, uint32_t(5)); }); });
(void)({ const Value t52554 = P15_29375; ({ const Value t52555[] = {listed({listed({listed({Value((w_29386 * 0.47)), Value((h4_29420 + 3.4))}), listed({Value((w_29386 * 0.47)), Value((h4_29420 + 7.0))})})}), ({ const Value t52556[] = {listed({Value(206.0), Value(202.0), Value(190.0)})}; call(mat5_29377, undefined, t52556, uint32_t(1)); }), Value(1.2)}; invoke(t52554, NM(210), SITE(32922), t52555, uint32_t(3)); }); });
if (equal(named_29384, Value(4.0))) {
(void)({ const Value t52557 = P15_29375; ({ const Value t52558[] = {TX(2222), Value((w_29386 * 0.47)), Value((h4_29420 + 1.0)), Value(1.0), ({ const Value t52559 = K2_29374; ({ const Value t52560[] = {listed({Value(70.0), Value(56.0), Value(50.0)}), Value(0.8)}; invoke(t52559, NM(479), SITE(32923), t52560, uint32_t(2)); }); })}; invoke(t52557, NM(39), SITE(32924), t52558, uint32_t(5)); }); });
}
}
} else {
if (less(u_29385, Value(0.82), 0)) {
{
{ double e_29422 = 0.0;
for (; (e_29422 < 3.0); (e_29422 = (e_29422 + 1.0))) {
{
double a2_29423 = (e_29422 * 7.2); Value q2_29424 = ({ Value t52563 = G.STRONG_3110; element(t52563, double(i32((num(({ const Value t52562[] = {Value((10.0 + e_29422))}; call(r4_29376, undefined, t52562, uint32_t(1)); })) * 9.0)) | i32(0.0))); });
(void)({ const Value t52564 = P15_29375; ({ const Value t52565[] = {Value(a2_29423), Value(0.1), Value(6.2), Value(2.6), ({ const Value t52566[] = {q2_29424}; call(mat5_29377, undefined, t52566, uint32_t(1)); })}; invoke(t52564, NM(488), SITE(32925), t52565, uint32_t(5)); }); });
if (less(get(P15_29375, NM(302), SITE(32926)), Value(4.0), 1)) {
(void)({ const Value t52567 = P15_29375; ({ const Value t52568[] = {({ const Value t52569 = global(NM(122), SITE(32927)); ({ const Value t52570[] = {made(SHAPE(6), {Value(15.0)}), Value(function(w3263, "", 2, {Value(a2_29423)}, 2))}; invoke(t52569, NM(123), SITE(32928), t52570, uint32_t(2)); }); }), ({ const Value t52571[] = {K2_29374, Value(0.13)}; call(G.shade8_3314, undefined, t52571, uint32_t(2)); }), Value(0.6)}; invoke(t52567, NM(210), SITE(32929), t52568, uint32_t(3)); }); });
}
(void)({ const Value t52572 = P15_29375; ({ const Value t52573[] = {Value((a2_29423 + 0.6)), Value(0.9), Value(2.8), Value(1.3), ({ const Value t52574 = K2_29374; ({ const Value t52575[] = {({ const Value t52576 = K2_29374; ({ const Value t52577[] = {({ const Value t52578 = L5_29381; ({ const Value t52579[] = {listed({Value(54.0), Value(54.0), Value(58.0)})}; invoke(t52578, NM(193), SITE(32930), t52579, uint32_t(1)); }); }), G.WARM17_3308, Value((0.75 * num(get(L5_29381, NM(65), SITE(32931)))))}; invoke(t52576, NM(480), SITE(32932), t52577, uint32_t(3)); }); })}; invoke(t52574, NM(479), SITE(32933), t52575, uint32_t(1)); }); })}; invoke(t52572, NM(488), SITE(32934), t52573, uint32_t(5)); }); });
(void)({ const Value t52580 = P15_29375; ({ const Value t52581[] = {listed({listed({Value((a2_29423 + 0.3)), Value(2.2)}), listed({Value(a2_29423), Value(2.9)}), listed({Value((a2_29423 + 3.9)), Value(2.9)}), listed({Value((a2_29423 + 3.7)), Value(2.2)})}), ({ const Value t52582[] = {({ Value t52584 = G.STRONG_3110; element(t52584, double(i32((num(({ const Value t52583[] = {Value((20.0 + e_29422))}; call(r4_29376, undefined, t52583, uint32_t(1)); })) * 9.0)) | i32(0.0))); })}; call(mat5_29377, undefined, t52582, uint32_t(1)); })}; invoke(t52580, NM(487), SITE(32935), t52581, uint32_t(2)); }); });
(void)({ const Value t52585 = P15_29375; ({ const Value t52586[] = {Value((a2_29423 + 4.2)), Value(0.1), Value(1.0), Value(2.0), ({ const Value t52587[] = {listed({Value(92.0), Value(74.0), Value(62.0)})}; call(mat5_29377, undefined, t52587, uint32_t(1)); })}; invoke(t52585, NM(488), SITE(32936), t52586, uint32_t(5)); }); });
(void)({ const Value t52588 = P15_29375; ({ const Value t52589[] = {({ Value t52590 = listed({TX(2223), TX(2224), TX(2225), TX(2226), TX(2227), TX(2228)}); element(t52590, Jmod(double(i32(num(add(i_29378, Value(e_29422)))) & i32(255.0)), 6.0)); }), Value((a2_29423 + 3.1)), Value(2.82), Value(0.5), ({ const Value t52591 = K2_29374; ({ const Value t52592[] = {listed({Value(44.0), Value(38.0), Value(38.0)}), Value(0.9)}; invoke(t52591, NM(479), SITE(32937), t52592, uint32_t(2)); }); })}; invoke(t52588, NM(39), SITE(32938), t52589, uint32_t(5)); }); });
if ((less(({ const Value t52593[] = {Value((30.0 + e_29422))}; call(r4_29376, undefined, t52593, uint32_t(1)); }), Value(0.8), 0) && less(({ const Value t52594[] = {K2_29374, add(i_29378, Value(e_29422))}; call(G.day10_3102, undefined, t52594, uint32_t(2)); }), Value(0.4), 1))) {
(void)({ const Value t52595 = K2_29374; ({ const Value t52596[] = {add(add(X_29380, Value(a2_29423)), Value(1.8)), Value(60.0), ({ Obj* t52597 = object(2); copyInto(t52597, ({ const Value t52598 = K2_29374; ({ const Value t52599[] = {add(i_29378, Value(e_29422))}; invoke(t52598, NM(578), SITE(32939), t52599, uint32_t(1)); }); })); t52597->put(NM(370), Value((truthy(double(i32(e_29422) & i32(1.0))) ? 1.0 : (-1.0)))); Value{t52597}; })}; invoke(t52595, NM(579), SITE(32940), t52596, uint32_t(3)); }); });
}
}
} }
(void)({ Value t52602 = add(add(X_29380, Value(w_29386)), Value(0.6)); Value t52603 = ({ 0.0; undefined; }); f3001(K2_29374, TX(2176), t52602, Value(61.0), Value(8.0), i_29378, mat5_29377, t52603, ({ const Value t52600 = P15_29375; ({ const Value t52601[] = {Value(0.0)}; invoke(t52600, NM(485), SITE(32941), t52601, uint32_t(1)); }); })); });
}
} else {
if (less(u_29385, Value(0.93), 0)) {
{
double fl_29427 = (5.0 + double(i32((num(({ const Value t52604[] = {Value(2.0)}; call(r4_29376, undefined, t52604, uint32_t(1)); })) * 5.0)) | i32(0.0))); Value wall6_29428 = ({ const Value t52605[] = {({ Value t52607 = listed({listed({Value(204.0), Value(150.0), Value(116.0)}), listed({Value(190.0), Value(184.0), Value(166.0)}), listed({Value(220.0), Value(200.0), Value(160.0)})}); element(t52607, double(i32((num(({ const Value t52606[] = {Value(3.0)}; call(r4_29376, undefined, t52606, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; call(mat5_29377, undefined, t52605, uint32_t(1)); });
(void)({ const Value t52608 = P15_29375; ({ const Value t52609[] = {Value(0.0), Value(0.0), Value(w_29386), Value(((fl_29427 * 3.0) + 0.4)), wall6_29428}; invoke(t52608, NM(488), SITE(32942), t52609, uint32_t(5)); }); });
(void)f3260(0.5, 0.4, (w_29386 - 1.0), (fl_29427 * 3.0), 6.0, fl_29427, listed({Value(70.0), Value(78.0), Value(84.0)}), 31.0, i_29378, c2_29382, P15_29375, K2_29374, L5_29381);
{ double f3_29429 = 0.0;
for (; (f3_29429 < fl_29427); (f3_29429 = (f3_29429 + 1.0))) {
{
(void)({ const Value t52611 = P15_29375; ({ const Value t52612[] = {Value(0.4), Value(((f3_29429 * 3.0) + 0.3)), Value((w_29386 * 0.4)), Value(0.9), ({ const Value t52613[] = {({ Value t52615 = G.STRONG_3110; element(t52615, double(i32((num(({ const Value t52614[] = {Value(4.0)}; call(r4_29376, undefined, t52614, uint32_t(1)); })) * 9.0)) | i32(0.0))); })}; call(mat5_29377, undefined, t52613, uint32_t(1)); }), Value(less(get(P15_29375, NM(302), SITE(32943)), Value(4.0), 1))}; invoke(t52611, NM(488), SITE(32944), t52612, uint32_t(6)); }); });
(void)({ const Value t52616 = P15_29375; ({ const Value t52617[] = {Value((w_29386 * 0.56)), Value(((f3_29429 * 3.0) + 0.3)), Value((w_29386 * 0.4)), Value(0.9), ({ const Value t52618[] = {({ Value t52620 = G.STRONG_3110; element(t52620, double(i32((num(({ const Value t52619[] = {Value(4.0)}; call(r4_29376, undefined, t52619, uint32_t(1)); })) * 9.0)) | i32(0.0))); })}; call(mat5_29377, undefined, t52618, uint32_t(1)); }), Value(less(get(P15_29375, NM(302), SITE(32945)), Value(4.0), 1))}; invoke(t52616, NM(488), SITE(32946), t52617, uint32_t(6)); }); });
}
} }
{ double e_29430 = 0.0;
for (; (e_29430 < 4.0); (e_29430 = (e_29430 + 1.0))) {
(void)({ const Value t52622 = P15_29375; ({ const Value t52623[] = {listed({listed({listed({Value((w_29386 * (0.1 + (0.24 * e_29430)))), Value(((fl_29427 * 3.0) + 0.4))}), listed({Value((w_29386 * (0.1 + (0.24 * e_29430)))), Value(((fl_29427 * 3.0) + 1.6))})})}), ({ const Value t52624[] = {listed({Value(140.0), Value(142.0), Value(144.0)})}; call(mat5_29377, undefined, t52624, uint32_t(1)); }), Value(1.0)}; invoke(t52622, NM(210), SITE(32947), t52623, uint32_t(3)); }); });
} }
}
} else {
for (Walk t52625(listed({Value(4.0), Value(12.0), Value(19.0)})); t52625.next();) { Value a2_29431 = t52625.now();
(void)({ Value t52629 = (equal(a2_29431, Value(12.0)) ? TX(2176) : TX(2177)); Value t52630 = add(X_29380, a2_29431); double t52631 = (8.0 + (2.0 * num(({ const Value t52626[] = {a2_29431}; call(r4_29376, undefined, t52626, uint32_t(1)); })))); Value t52632 = add(i_29378, a2_29431); Value t52633 = ({ 0.0; undefined; }); f3001(K2_29374, t52629, t52630, Value(61.0), Value(t52631), t52632, mat5_29377, t52633, ({ const Value t52627 = P15_29375; ({ const Value t52628[] = {Value(0.0)}; invoke(t52627, NM(485), SITE(32948), t52628, uint32_t(1)); }); })); });
}
}
}
}
}
}
return undefined;
}
Value w3257(const Call& c) { (void)c;  return Value(f3257(c[0], c[1], c[2], c[3], c[4], c[5], c[6])); }
// function 112358
Value w3364(const Call& c) { (void)c;   const double x_30403 = num(c.fn->held_()[0]);  Value __30404 = c[0]; Value e_30405 = c[1]; 
return listed({listed({Value(((x_30403 - 0.7) + (num(e_30405) * 0.35))), Value(0.1)}), listed({Value(((x_30403 - 0.7) + (num(e_30405) * 0.35))), Value(2.7)})});
}
// fly2 115300
Value w3388(const Call& c) { Globals& G = *now_; (void)c;     Value world_30621 = c[0]; Value who3_30622 = c[1]; Value X_30623 = c[2]; Value v_30624 = c[3]; Value t_30625 = c[4]; const Value t55309 = c[5]; needObject(t55309); Value t55310 = get(t55309, NM(3), SITE(34403)); if (t55310.undef()) t55310 = Value(90.0); Value most2_30626 = t55310; Value t55311 = get(t55309, NM(474), SITE(34404)); if (t55311.undef()) t55311 = Value(function(w3389, "much2", 0, {}, 2)); Value much2_30627 = t55311; Value t55312 = get(t55309, NM(158), SITE(34405)); if (t55312.undef()) t55312 = Value(40.0); Value back6_30628 = t55312; Value r4_30629 = get(t55309, NM(61), SITE(34406)); 
Value all6_30630 = ({ const Value t55313 = G.flights_3597; ({ const Value t55314[] = {world_30621}; invoke(t55313, NM(75), SITE(34407), t55314, uint32_t(1)); }); });
if (!truthy(all6_30630)) {
(void)({ const Value t55315 = G.flights_3597; ({ const Value t55316[] = {world_30621, (all6_30630 = construct(global(NM(653), SITE(34408)), nullptr, uint32_t(0)))}; invoke(t55315, NM(76), SITE(34409), t55316, uint32_t(2)); }); });
}
if (less(get(all6_30630, NM(111), SITE(34410)), Value(60.0), 1)) {
{
for (Walk t55317(all6_30630); t55317.next();) { const Value t55318 = listOf(t55317.now()); Value k_30634 = element(t55318, 0.0); Value q2_30635 = element(t55318, 1.0);
if ((std::fabs((num(t_30625) - num(get(q2_30635, NM(174), SITE(34411))))) > 4.0)) {
(void)({ const Value t55319 = all6_30630; ({ const Value t55320[] = {k_30634}; invoke(t55319, NM(115), SITE(34412), t55320, uint32_t(1)); }); });
}
}
}
}
Value f3_30631 = ({ const Value t55321 = all6_30630; ({ const Value t55322[] = {who3_30622}; invoke(t55321, NM(75), SITE(34413), t55322, uint32_t(1)); }); });
double dt_30632 = (truthy(f3_30631) ? (num(t_30625) - num(get(f3_30631, NM(174), SITE(34414)))) : 0.0); double run9_30633 = (truthy(f3_30631) ? (num(X_30623) - num(get(f3_30631, NM(481), SITE(34415)))) : 0.0);
if ((((!truthy(f3_30631) || (dt_30632 < 0.0)) || (dt_30632 > 0.5)) || (std::fabs(run9_30633) > (40.0 + std::fabs(num(v_30624)))))) {
{
(void)({ const Value t55323 = all6_30630; ({ const Value t55324[] = {who3_30622, (f3_30631 = ({ const Value t55325[] = {X_30623, t_30625}; call(G.fresh_3598, undefined, t55325, uint32_t(2)); }))}; invoke(t55323, NM(76), SITE(34416), t55324, uint32_t(2)); }); });
return get(f3_30631, NM(117), SITE(34417));
}
}
if ((dt_30632 > 0.0)) {
{
if ((std::fabs(num(v_30624)) > 3.0)) {
{
double s2_30636 = ({ const double t55326 = Jsign(run9_30633); truthy(t55326) ? t55326 : 1.0; }); double n0_30637 = std::floor(({ double t55327 = (num(get(f3_30631, NM(481), SITE(34418))) * s2_30636); (t55327 / G.STEP9_3600); })); double n12_30638 = std::floor(({ double t55328 = (num(X_30623) * s2_30636); (t55328 / G.STEP9_3600); })); double first4_30639 = Jmax((n0_30637 + 1.0), (n12_30638 - num(most2_30626)));
{ double i_30640 = first4_30639;
for (; (i_30640 <= n12_30638); (i_30640 = (i_30640 + 1.0))) {
{
double at19_30641 = (({ double t55330 = i_30640; (t55330 * G.STEP9_3600); }) * s2_30636); double u_30642 = Jmin(1.0, Jmax(0.0, ({ double t55332 = (at19_30641 - num(get(f3_30631, NM(481), SITE(34419)))); (t55332 / ({ const double t55331 = run9_30633; truthy(t55331) ? t55331 : 1.0; })); }))); double id_30643 = ({ const Value t55333 = f3_30631; const double t55335 = num(get(t55333, NM(126), SITE(34420))); const double t55336 = (t55335 + 1.0); set(t55333, NM(126), Value(t55336), SITE(34421)); t55335; });
if (({ Value t55339 = ({ const Value t55337[] = {Value(id_30643), Value(1.0)}; call(r4_30629, undefined, t55337, uint32_t(2)); }); less(t55339, ({ const Value t55338[] = {Value(at19_30641)}; call(much2_30627, undefined, t55338, uint32_t(1)); }), 1); })) {
continue;
}
double a2_30644 = (0.04 + (0.32 * Jpow(num(({ const Value t55340[] = {Value(id_30643), Value(2.0)}; call(r4_30629, undefined, t55340, uint32_t(2)); })), 2.0))); double k_30645 = (std::fabs(num(v_30624)) * (0.45 + (0.55 * num(({ const Value t55341[] = {Value(id_30643), Value(3.0)}; call(r4_30629, undefined, t55341, uint32_t(2)); })))));
(void)({ const Value t55342 = get(f3_30631, NM(117), SITE(34422)); ({ const Value t55343[] = {made(SHAPE(541), {Value(at19_30641), add(get(f3_30631, NM(174), SITE(34423)), Value((u_30642 * dt_30632))), Value(((s2_30636 * k_30645) * (1.0 - std::cos(a2_30644)))), Value((k_30645 * std::sin(a2_30644))), ({ const Value t55344[] = {Value(id_30643), Value(4.0)}; call(r4_30629, undefined, t55344, uint32_t(2)); }), Value(id_30643)})}; invoke(t55342, NM(2), SITE(34424), t55343, uint32_t(1)); }); });
}
} }
}
}
(void)({ const Value t55345 = X_30623; set(f3_30631, NM(481), t55345, SITE(34425)); t55345; });
(void)({ const Value t55346 = t_30625; set(f3_30631, NM(174), t55346, SITE(34426)); t55346; });
(void)({ Value t55350 = f3_30631; ({ const Value t55349 = ({ const Value t55347 = get(f3_30631, NM(117), SITE(34427)); ({ const Value t55348[] = {Value(function(w3390, "", 1, {t_30625, X_30623, back6_30628}, 2))}; invoke(t55347, NM(70), SITE(34428), t55348, uint32_t(1)); }); }); set(t55350, NM(117), t55349, SITE(34429)); t55349; }); });
if (less(lengthOf(get(f3_30631, NM(117), SITE(34430)), SITE(34431)), most2_30626, 1)) {
(void)({ const Value t55351 = get(f3_30631, NM(117), SITE(34432)); ({ const Value t55352[] = {Value(0.0), Value((num(lengthOf(get(f3_30631, NM(117), SITE(34433)), SITE(34434))) - num(most2_30626)))}; invoke(t55351, NM(540), SITE(34435), t55352, uint32_t(2)); }); });
}
}
}
return get(f3_30631, NM(117), SITE(34436));
}
// scene 116965
Value f3420(Value K2_30864, Value Q6_30865, Value U2_30866, Value what_30867, double X_30868, double z_30869, Value r4_30870, Value i_30871, Value kiosk2_30872) { Globals& G = *now_; 
double m3_30873 = ({ Value t55888 = get(K2_30864, NM(116), SITE(34854)); (num(t55888) / num(add(Value(z_30869), get(K2_30864, NM(517), SITE(34855))))); }); Value P15_30874 = ({ const Value t55889[] = {K2_30864, ({ const Value t55890 = K2_30864; ({ const Value t55891[] = {Value(X_30868), Value(z_30869)}; invoke(t55890, NM(523), SITE(34856), t55891, uint32_t(2)); }); }), ({ const Value t55892 = K2_30864; ({ const Value t55893[] = {add(({ const Value t55894 = Q6_30865; ({ const Value t55895[] = {Value(X_30868)}; invoke(t55894, NM(611), SITE(34857), t55895, uint32_t(1)); }); }), Value(0.3)), Value(z_30869)}; invoke(t55892, NM(524), SITE(34858), t55893, uint32_t(2)); }); }), Value(m3_30873), ({ const Value t55896 = K2_30864; ({ const Value t55897[] = {({ const Value t55898 = K2_30864; ({ const Value t55899[] = {listed({Value(30.0), Value(32.0), Value(36.0)}), listed({Value(70.0), Value(66.0), Value(62.0)}), get(get(K2_30864, NM(207), SITE(34859)), NM(65), SITE(34860))}; invoke(t55898, NM(480), SITE(34861), t55899, uint32_t(3)); }); }), Value(0.6)}; invoke(t55896, NM(479), SITE(34862), t55897, uint32_t(2)); }); })}; call(G.pen5_3196, undefined, t55889, uint32_t(5)); });
(void)({ const double t55900 = 0.8; set(get(K2_30864, NM(186), SITE(34863)), NM(290), Value(t55900), SITE(34864)); t55900; });
Value col_30876 = Value(function(w3422, "col", 1, {K2_30864}, 2));
Value E2_30877 = made(SHAPE(549), {K2_30864, Q6_30865, U2_30866, Value(X_30868), Value(z_30869), r4_30870, i_30871, get(K2_30864, NM(507), SITE(34865)), get(U2_30866, NM(1141), SITE(34866)), Value((less(get(K2_30864, NM(633), SITE(34867)), Value(6.8), 1) && less(get(K2_30864, NM(633), SITE(34868)), Value(21.2), 0))), Value(m3_30873), P15_30874, col_30876, Value(function(w3424, "who", 2, {K2_30864, Value(X_30868), Value(z_30869), Q6_30865, i_30871}, 2)), Value(function(w3425, "fig", 3, {K2_30864, Value(z_30869), Q6_30865, i_30871}, 2)), Value(function(w3426, "put", 5, {U2_30866, Value(X_30868), Value(z_30869)}, 2)), Value(function(w3428, "tree", 5, {U2_30866, Value(X_30868), Value(z_30869)}, 2)), Value(function(w3429, "kiosk", 1, {U2_30866, Value(X_30868), Value(z_30869), kiosk2_30872}, 2))});
(void)({ const Value t55901 = G.ITEMS_3693; const Value t55902 = element(t55901, what_30867); ({ const Value t55903[] = {E2_30877}; call(t55902, t55901, t55903, uint32_t(1)); }); });
return undefined;
}
// falls 117331
Value f3458(Value K2_31154, Value Q6_31155, Value X_31156, double z_31157, double w_31158, double H7_31159, Value seed2_31160) { Globals& G = *now_; 
if (truthy(get(K2_31154, NM(1728), SITE(35266)))) {
{
(void)({ const Value t56494 = K2_31154; ({ const Value t56495[] = {TX(2304), made(SHAPE(556), {X_31156, Value(z_31157), Value(w_31158), Value(H7_31159), seed2_31160})}; invoke(t56494, NM(1728), SITE(35267), t56495, uint32_t(2)); }); });
return undefined;
}
}
const Value t56496 = K2_31154; needObject(t56496); Value c2_31161 = get(t56496, NM(186), SITE(35268)); Value time_31162 = get(t56496, NM(507), SITE(35269)); Value f3_31163 = get(t56496, NM(116), SITE(35270)); Value dz_31164 = get(t56496, NM(517), SITE(35271)); double m3_31165 = (num(f3_31163) / num(add(Value(z_31157), dz_31164))); Value x_31166 = ({ const Value t56497 = K2_31154; ({ const Value t56498[] = {X_31156, Value(z_31157)}; invoke(t56497, NM(523), SITE(35272), t56498, uint32_t(2)); }); }); Value y02_31167 = ({ const Value t56499 = K2_31154; ({ const Value t56500[] = {add(({ const Value t56501 = Q6_31155; ({ const Value t56502[] = {X_31156}; invoke(t56501, NM(611), SITE(35273), t56502, uint32_t(1)); }); }), Value(H7_31159)), Value(z_31157)}; invoke(t56499, NM(524), SITE(35274), t56500, uint32_t(2)); }); }); Value y12_31168 = ({ const Value t56503 = K2_31154; ({ const Value t56504[] = {({ const Value t56505 = Q6_31155; ({ const Value t56506[] = {X_31156}; invoke(t56505, NM(611), SITE(35275), t56506, uint32_t(1)); }); }), Value(z_31157)}; invoke(t56503, NM(524), SITE(35276), t56504, uint32_t(2)); }); }); double W9_31169 = (w_31158 * m3_31165);
if ((less(x_31166, Value((num(get(get(K2_31154, NM(488), SITE(35277)), NM(7), SITE(35278))) - (W9_31169 * 3.0))), 0) || less(x_31166, add(get(K2_31154, NM(526), SITE(35279)), Value((W9_31169 * 3.0))), 1))) {
return undefined;
}
Value col_31170 = ({ const Value t56507 = K2_31154; ({ const Value t56508[] = {listed({Value(120.0), Value(160.0), Value(190.0)}), listed({Value(226.0), Value(238.0), Value(244.0)}), Value((0.35 + (0.5 * num(get(get(K2_31154, NM(207), SITE(35280)), NM(502), SITE(35281))))))}; invoke(t56507, NM(480), SITE(35282), t56508, uint32_t(3)); }); }); Value g_31171 = ({ const Value t56509 = c2_31161; ({ const Value t56510[] = {Value(0.0), y02_31167, Value(0.0), y12_31168}; invoke(t56509, NM(301), SITE(35283), t56510, uint32_t(4)); }); });
(void)({ const Value t56511 = g_31171; ({ const Value t56512[] = {Value(0.0), ({ const Value t56513 = K2_31154; ({ const Value t56514[] = {col_31170, Value(0.85)}; invoke(t56513, NM(479), SITE(35284), t56514, uint32_t(2)); }); })}; invoke(t56511, NM(45), SITE(35285), t56512, uint32_t(2)); }); });
(void)({ const Value t56515 = g_31171; ({ const Value t56516[] = {Value(0.7), ({ const Value t56517 = K2_31154; ({ const Value t56518[] = {col_31170, Value(0.55)}; invoke(t56517, NM(479), SITE(35286), t56518, uint32_t(2)); }); })}; invoke(t56515, NM(45), SITE(35287), t56516, uint32_t(2)); }); });
(void)({ const Value t56519 = g_31171; ({ const Value t56520[] = {Value(1.0), ({ const Value t56521 = K2_31154; ({ const Value t56522[] = {col_31170, Value(0.25)}; invoke(t56521, NM(479), SITE(35288), t56522, uint32_t(2)); }); })}; invoke(t56519, NM(45), SITE(35289), t56520, uint32_t(2)); }); });
(void)({ const Value t56523 = g_31171; set(c2_31161, NM(27), t56523, SITE(35290)); t56523; });
(void)({ const Value t56524 = c2_31161; invoke(t56524, NM(119), SITE(35291), nullptr, uint32_t(0)); });
(void)({ const Value t56525 = c2_31161; ({ const Value t56526[] = {Value((num(x_31166) - (W9_31169 * 0.4))), y02_31167}; invoke(t56525, NM(326), SITE(35292), t56526, uint32_t(2)); }); });
(void)({ const Value t56527 = c2_31161; ({ const Value t56528[] = {add(x_31166, Value((W9_31169 * 0.4))), y02_31167}; invoke(t56527, NM(276), SITE(35293), t56528, uint32_t(2)); }); });
(void)({ const Value t56529 = c2_31161; ({ const Value t56530[] = {add(x_31166, Value((W9_31169 * 0.62))), y12_31168}; invoke(t56529, NM(276), SITE(35294), t56530, uint32_t(2)); }); });
(void)({ const Value t56531 = c2_31161; ({ const Value t56532[] = {Value((num(x_31166) - (W9_31169 * 0.62))), y12_31168}; invoke(t56531, NM(276), SITE(35295), t56532, uint32_t(2)); }); });
(void)({ const Value t56533 = c2_31161; invoke(t56533, NM(204), SITE(35296), nullptr, uint32_t(0)); });
(void)({ const Value t56534 = c2_31161; invoke(t56534, NM(119), SITE(35297), nullptr, uint32_t(0)); });
{ double i_31172 = 0.0;
for (; (i_31172 < 12.0); (i_31172 = (i_31172 + 1.0))) {
{
const Value t56536 = listOf(f380(time_31162, Value(0.16), Value(i_31172), seed2_31160)); Value u_31173 = element(t56536, 0.0); Value r4_31174 = element(t56536, 1.0); Value q2_31175 = add(x_31166, Value(({ double t56538 = ((num(({ const Value t56537[] = {Value(1.0)}; call(r4_31174, undefined, t56537, uint32_t(1)); })) - 0.5) * W9_31169); (t56538 * (0.8 + (0.4 * num(u_31173)))); }))); Value Y_31176 = ({ const Value t56539[] = {y02_31167, y12_31168, Value(({ double t56540 = ((num(u_31173) * num(u_31173)) * 0.4); (t56540 + (num(u_31173) * 0.6)); }))}; call(G.mix3_265, undefined, t56539, uint32_t(3)); });
(void)({ const Value t56541 = c2_31161; ({ const Value t56542[] = {q2_31175, Y_31176}; invoke(t56541, NM(326), SITE(35298), t56542, uint32_t(2)); }); });
(void)({ const Value t56543 = c2_31161; ({ const Value t56544[] = {q2_31175, Value(Jmin(num(y12_31168), num(add(Y_31176, Value(((num(y12_31168) - num(y02_31167)) * 0.09))))))}; invoke(t56543, NM(276), SITE(35299), t56544, uint32_t(2)); }); });
}
} }
(void)({ const Value t56547 = ({ const Value t56545 = K2_31154; ({ const Value t56546[] = {G.WHITE20_3700, Value(0.5)}; invoke(t56545, NM(479), SITE(35300), t56546, uint32_t(2)); }); }); set(c2_31161, NM(289), t56547, SITE(35301)); t56547; });
(void)({ const double t56548 = 0.9; set(c2_31161, NM(290), Value(t56548), SITE(35302)); t56548; });
(void)({ const Value t56549 = c2_31161; invoke(t56549, NM(291), SITE(35303), nullptr, uint32_t(0)); });
{ double i_31177 = 0.0;
for (; (i_31177 < 4.0); (i_31177 = (i_31177 + 1.0))) {
(void)({ const Value t56551[] = {K2_31154, ({ Value t56553 = add(x_31166, Value((((i_31177 - 1.5) * W9_31169) * 0.5))); add(t56553, Value((std::sin(({ double t56552 = (num(time_31162) * 0.4); (t56552 + i_31177); })) * 3.0))); }), Value((num(y12_31168) - (((2.0 + (Jmod(i_31177, 2.0) * 3.0)) * m3_31165) * 2.0))), Value(((W9_31169 * 0.9) + 5.0)), col_31170, Value(0.2)}; call(G.glow3_3197, undefined, t56551, uint32_t(6)); });
} }
return undefined;
}
// r4 118390
Value f3576(double i_31861, Value sd_31857) { Globals& G = *now_; 
return ({ const Value t58350[] = {sd_31857, Value(90.0), Value(i_31861)}; call(G.hash_268, undefined, t58350, uint32_t(3)); });
}
// G23 119596
Value f3668(double X_32560, Value K2_32549) { 
return ({ const Value t59734 = get(K2_32549, NM(515), SITE(37255)); ({ const Value t59735[] = {Value(X_32560)}; invoke(t59734, NM(42), SITE(37256), t59735, uint32_t(1)); }); });
}
// stands 119826
Value f3688(Value K2_32701, Value w_32702) { Globals& G = *now_; 
double m3_32703 = ({ Value t60089 = get(K2_32701, NM(116), SITE(37426)); (num(t60089) / num(({ Value t60088 = get(w_32702, NM(522), SITE(37427)); add(t60088, get(K2_32701, NM(517), SITE(37428))); }))); }); Value x_32704 = ({ const Value t60090 = K2_32701; ({ const Value t60091[] = {get(w_32702, NM(481), SITE(37429)), get(w_32702, NM(522), SITE(37430))}; invoke(t60090, NM(523), SITE(37431), t60091, uint32_t(2)); }); });
if ((less(x_32704, Value((num(get(get(K2_32701, NM(488), SITE(37432)), NM(7), SITE(37433))) - 20.0)), 0) || less(x_32704, add(get(K2_32701, NM(526), SITE(37434)), Value(20.0)), 1))) {
return undefined;
}
if (truthy(get(w_32702, NM(891), SITE(37435)))) {
(void)({ Value t60098 = ({ const Value t60092 = K2_32701; ({ const Value t60093[] = {add(({ const Value t60094 = get(K2_32701, NM(515), SITE(37436)); ({ const Value t60095[] = {get(w_32702, NM(481), SITE(37437))}; invoke(t60094, NM(42), SITE(37438), t60095, uint32_t(1)); }); }), Value(0.22)), get(w_32702, NM(522), SITE(37439))}; invoke(t60092, NM(524), SITE(37440), t60093, uint32_t(2)); }); }); f3713(K2_32701, x_32704, t60098, m3_32703, made(SHAPE(594), {get(w_32702, NM(80), SITE(37441)), get(w_32702, NM(370), SITE(37442)), get(w_32702, NM(361), SITE(37443)), ({ const Value t60096 = K2_32701; ({ const Value t60097[] = {G.BLACK18_3774, Value(0.55)}; invoke(t60096, NM(479), SITE(37444), t60097, uint32_t(2)); }); }), Value(function(w3689, "tone", 1, {K2_32701}, 2))})); });
} else {
(void)({ Value t60100 = get(w_32702, NM(481), SITE(37445)); Value t60101 = get(w_32702, NM(522), SITE(37446)); f3463(K2_32701, t60100, t60101, ({ Obj* t60099 = object(7); copyInto(t60099, f3460(get(w_32702, NM(80), SITE(37447)))); copyInto(t60099, (truthy(get(w_32702, NM(583), SITE(37448))) ? made(SHAPE(595), {Value(0.68), Value(0.0), Value(0.0)}) : Value(0.0))); copyInto(t60099, (truthy(get(w_32702, NM(281), SITE(37449))) ? made(SHAPE(596), {Value(4.0), TX(2378), TX(1779)}) : Value(0.0))); t60099->put(NM(370), get(w_32702, NM(370), SITE(37450))); t60099->put(NM(361), get(w_32702, NM(361), SITE(37451))); t60099->put(NM(80), Value(Jmod(num(get(w_32702, NM(80), SITE(37452))), 97.0))); t60099->put(NM(323), Value(0.8)); Value{t60099}; }), 0.22); });
}
return undefined;
}
// fuji 122556
Value f3767(Value K2_33264) { Globals& G = *now_; 
const Value t61260 = K2_33264; needObject(t61260); Value c2_33265 = get(t61260, NM(186), SITE(38166)); Value L5_33266 = get(t61260, NM(207), SITE(38167)); Value css12_33267 = get(t61260, NM(479), SITE(38168)); Value mixc18_33268 = get(t61260, NM(480), SITE(38169)); Value world_33269 = get(t61260, NM(515), SITE(38170)); Value here3_33270 = get(t61260, NM(504), SITE(38171)); Value here__33271 = ({ const Value t61261 = world_33269; ({ const Value t61262[] = {get(K2_33264, NM(103), SITE(38172))}; invoke(t61261, NM(455), SITE(38173), t61262, uint32_t(1)); }); }); Value far8_33272 = get(get(here__33271, NM(329), SITE(38174)), NM(1759), SITE(38175)); double on14_33273 = std::fabs(((2.0 * num(({ const Value t61263 = world_33269; ({ const Value t61264[] = {get(K2_33264, NM(103), SITE(38176)), Value(function(w3768, "", 1, {}, 2))}; invoke(t61263, NM(267), SITE(38177), t61264, uint32_t(2)); }); }))) - 1.0));
Value X_33274 = null;
if ((on14_33273 < 0.02)) {
return undefined;
}
if (truthy(far8_33272)) {
{
Value a2_33293 = get(here__33271, NM(461), SITE(38178)); Value b_33294 = get(here__33271, NM(101), SITE(38179));
{ Value q2_33295 = undefined;
for (; truthy(({ const Value t61269 = get(get((q2_33295 = ({ const Value t61266 = world_33269; ({ const Value t61267[] = {Value((num(a2_33293) - 1.0))}; invoke(t61266, NM(455), SITE(38180), t61267, uint32_t(1)); }); })), NM(329), SITE(38181)), NM(1759), SITE(38182)); !truthy(t61269) ? t61269 : Value((({ Value t61268 = get(here__33271, NM(461), SITE(38183)); (num(t61268) - num(a2_33293)); }) < 60000.0)); })); ) {
(void)(a2_33293 = get(q2_33295, NM(461), SITE(38184)));
} }
{ Value q2_33296 = undefined;
for (; truthy(({ const Value t61274 = get(get((q2_33296 = ({ const Value t61271 = world_33269; ({ const Value t61272[] = {add(b_33294, Value(1.0))}; invoke(t61271, NM(455), SITE(38185), t61272, uint32_t(1)); }); })), NM(329), SITE(38186)), NM(1759), SITE(38187)); !truthy(t61274) ? t61274 : Value((({ Value t61273 = b_33294; (num(t61273) - num(get(here__33271, NM(101), SITE(38188)))); }) < 60000.0)); })); ) {
(void)(b_33294 = get(q2_33296, NM(101), SITE(38189)));
} }
(void)(X_33274 = Value((num(({ Value t61275 = a2_33293; add(t61275, b_33294); })) / 2.0)));
}
} else {
(void)(X_33274 = ({ const Value t61276[] = {world_33269, get(K2_33264, NM(103), SITE(38190))}; call(G.placeOf_3971, undefined, t61276, uint32_t(2)); }));
}
if (looseEqual(X_33274, null)) {
return undefined;
}
double D11_33275 = (truthy(far8_33272) ? 98000.0 : 14500.0); Value x_33276 = ({ const Value t61277 = K2_33264; ({ const Value t61278[] = {X_33274, Value(D11_33275)}; invoke(t61277, NM(523), SITE(38191), t61278, uint32_t(2)); }); }); double u_33277 = ((num(get(K2_33264, NM(116), SITE(38192))) / D11_33275) * 1000.0);
if ((less(x_33276, Value((num(get(get(K2_33264, NM(488), SITE(38193)), NM(7), SITE(38194))) - (26.0 * u_33277))), 0) || less(x_33276, add(get(K2_33264, NM(526), SITE(38195)), Value((26.0 * u_33277))), 1))) {
return undefined;
}
double clear2_33278 = ({ double t61284 = ({ double t61281 = (1.0 - num(({ const Value t61279[] = {get(here3_33270, NM(551), SITE(38196)), Value(0.62), Value(0.93)}; call(G.ease_267, undefined, t61279, uint32_t(3)); }))); (t61281 * (1.0 - num(({ const Value t61280[] = {get(here3_33270, NM(542), SITE(38197)), Value(0.02), Value(0.2)}; call(G.ease_267, undefined, t61280, uint32_t(3)); })))); }); (t61284 * (1.0 - num(({ const Value t61282[] = {({ const Value t61283 = get(here3_33270, NM(1255), SITE(38198)); truthy(t61283) ? t61283 : Value(0.0); }), Value(0.05), Value(0.4)}; call(G.ease_267, undefined, t61282, uint32_t(3)); })))); });
if ((clear2_33278 < 0.02)) {
return undefined;
}
Value d_33279 = ({ const Value t61285[] = {K2_33264}; call(G.dayOf2_3914, undefined, t61285, uint32_t(1)); }); Value base11_33280 = ({ const Value t61286 = K2_33264; ({ const Value t61287[] = {Value((truthy(far8_33272) ? 100.0 : 380.0)), Value(D11_33275)}; invoke(t61286, NM(524), SITE(38199), t61287, uint32_t(2)); }); }); Value summer3_33282 = ({ const Value t61288[] = {d_33279, Value(185.0), Value(200.0), Value(262.0), Value(276.0)}; call(G.span4_3918, undefined, t61288, uint32_t(5)); }); double al_33283 = ((clear2_33278 * on14_33273) * (truthy(far8_33272) ? 0.75 : 1.0));
Value air_33284 = (truthy(far8_33272) ? Value(0.74) : ({ const Value t61289[] = {Value(0.56), Value(0.42), ({ const Value t61290[] = {get(get(get(K2_33264, NM(544), SITE(38200)), NM(501), SITE(38201)), NM(547), SITE(38202)), Value(0.05), Value(0.5)}; call(G.ease_267, undefined, t61290, uint32_t(3)); })}; call(G.mix3_265, undefined, t61289, uint32_t(3)); })); Value rock3_33285 = ({ const Value t61291[] = {({ const Value t61292[] = {({ const Value t61293 = L5_33266; ({ const Value t61294[] = {({ const Value t61295[] = {listed({Value(92.0), Value(98.0), Value(112.0)}), listed({Value(118.0), Value(92.0), Value(86.0)}), summer3_33282}; call(G.rgb9_3921, undefined, t61295, uint32_t(3)); })}; invoke(t61293, NM(66), SITE(38203), t61294, uint32_t(1)); }); }), get(L5_33266, NM(506), SITE(38204)), air_33284}; call(mixc18_33268, undefined, t61292, uint32_t(3)); }), get(L5_33266, NM(104), SITE(38205)), Value((0.25 * (1.0 - num(get(L5_33266, NM(502), SITE(38206))))))}; call(mixc18_33268, undefined, t61291, uint32_t(3)); }); Value snow2_33286 = ({ const Value t61296[] = {({ const Value t61297[] = {({ const Value t61298 = L5_33266; ({ const Value t61299[] = {listed({Value(236.0), Value(240.0), Value(244.0)})}; invoke(t61298, NM(66), SITE(38207), t61299, uint32_t(1)); }); }), get(L5_33266, NM(506), SITE(38208)), Value((num(air_33284) * 0.42))}; call(mixc18_33268, undefined, t61297, uint32_t(3)); }), get(L5_33266, NM(104), SITE(38209)), Value((0.5 * (1.0 - num(get(L5_33266, NM(502), SITE(38210))))))}; call(mixc18_33268, undefined, t61296, uint32_t(3)); });
Value flat12_33288 = ({ const Value t61300 = K2_33264; ({ const Value t61301[] = {Value(0.0), Value(D11_33275)}; invoke(t61300, NM(524), SITE(38211), t61301, uint32_t(2)); }); });
if (!truthy(get(K2_33264, NM(777), SITE(38212)))) {
return f3771(c2_33265, al_33283, x_33276, u_33277, base11_33280, css12_33267, rock3_33285, mixc18_33268, L5_33266, d_33279, snow2_33286, far8_33272, K2_33264);
}
double w_33290 = ({ Value t61302 = get(K2_33264, NM(526), SITE(38213)); (num(t61302) - num(get(get(K2_33264, NM(488), SITE(38214)), NM(7), SITE(38215)))); });
(void)({ const Value t61303 = c2_33265; invoke(t61303, NM(35), SITE(38216), nullptr, uint32_t(0)); });
(void)({ const Value t61304 = c2_33265; invoke(t61304, NM(119), SITE(38217), nullptr, uint32_t(0)); });
(void)({ const Value t61305 = c2_33265; ({ const Value t61306[] = {get(get(K2_33264, NM(488), SITE(38218)), NM(7), SITE(38219)), get(get(K2_33264, NM(488), SITE(38220)), NM(8), SITE(38221)), Value(w_33290), Value((({ Value t61307 = get(K2_33264, NM(867), SITE(38222)); (num(t61307) - num(get(get(K2_33264, NM(488), SITE(38223)), NM(8), SITE(38224)))); }) + 0.5))}; invoke(t61305, NM(120), SITE(38225), t61306, uint32_t(4)); }); });
(void)({ const Value t61308 = c2_33265; invoke(t61308, NM(121), SITE(38226), nullptr, uint32_t(0)); });
(void)f3771(c2_33265, al_33283, x_33276, u_33277, base11_33280, css12_33267, rock3_33285, mixc18_33268, L5_33266, d_33279, snow2_33286, far8_33272, K2_33264);
(void)({ const Value t61309 = c2_33265; invoke(t61309, NM(40), SITE(38227), nullptr, uint32_t(0)); });
double calm2_33291 = (0.5 * (1.0 - (1.15 * num(({ const Value t61310[] = {K2_33264}; call(G.roughOf_1092, undefined, t61310, uint32_t(1)); })))));
if (truthy(({ const bool t61314 = ((calm2_33291 > 0.04) && !truthy(far8_33272)); !t61314 ? Value(t61314) : ({ const Value t61313 = get(({ Value t61311 = get(K2_33264, NM(619), SITE(38228)); element(t61311, get(K2_33264, NM(620), SITE(38229))); }), NM(676), SITE(38230)); truthy(t61313) ? t61313 : get(({ Value t61312 = get(K2_33264, NM(619), SITE(38231)); element(t61312, get(K2_33264, NM(622), SITE(38232))); }), NM(676), SITE(38233)); }); }))) {
{
(void)({ const Value t61315 = c2_33265; invoke(t61315, NM(35), SITE(38234), nullptr, uint32_t(0)); });
(void)({ const Value t61316 = c2_33265; invoke(t61316, NM(119), SITE(38235), nullptr, uint32_t(0)); });
(void)({ const Value t61317 = c2_33265; ({ const Value t61318[] = {get(get(K2_33264, NM(488), SITE(38236)), NM(7), SITE(38237)), get(K2_33264, NM(867), SITE(38238)), Value(w_33290), Value(({ Value t61319 = get(K2_33264, NM(521), SITE(38239)); (num(t61319) - num(get(K2_33264, NM(867), SITE(38240)))); }))}; invoke(t61317, NM(120), SITE(38241), t61318, uint32_t(4)); }); });
(void)({ const Value t61320 = c2_33265; invoke(t61320, NM(121), SITE(38242), nullptr, uint32_t(0)); });
(void)({ const Value t61321 = c2_33265; ({ const Value t61322[] = {Value(1.0), Value(0.0), Value(0.0), Value((-1.0)), Value(0.0), Value((2.0 * num(flat12_33288)))}; invoke(t61321, NM(1536), SITE(38243), t61322, uint32_t(6)); }); });
(void)({ const Value t61323 = c2_33265; const Value t61325 = get(t61323, NM(30), SITE(38244)); const double t61326 = (num(t61325) * calm2_33291); set(t61323, NM(30), Value(t61326), SITE(38245)); t61326; });
(void)f3771(c2_33265, al_33283, x_33276, u_33277, base11_33280, css12_33267, rock3_33285, mixc18_33268, L5_33266, d_33279, snow2_33286, far8_33272, K2_33264);
(void)({ const Value t61327 = c2_33265; invoke(t61327, NM(40), SITE(38246), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 123223
Value w3828(const Call& c) { (void)c;   const Value c2_33736 = c.fn->held_()[0];   
return ({ const Value t62320 = c2_33736; invoke(t62320, NM(204), SITE(38846), nullptr, uint32_t(0)); });
}
// function 123503
Value w3851(const Call& c) { (void)c;     Value v_33993 = c[0]; 
return Value((num(v_33993) * 0.86));
}
// function 123537
Value w3857(const Call& c) { (void)c;     Value v_34029 = c[0]; 
return Value((num(v_34029) * 0.9));
}
// hut7 125162
Value f4004(Value K2_35097, Value x_35098, Value y_35099, Value m3_35100, Value o_35101) { Globals& G = *now_; 
double s2_35102 = std::fabs(({ double t66026 = (num(get(o_35101, NM(532), SITE(40548))) * 7.0); (t66026 + (num(get(o_35101, NM(126), SITE(40549))) * 3.0)); })); Value P15_35104 = ({ const Value t66027[] = {K2_35097, x_35098, y_35099, m3_35100, ({ const Value t66028 = K2_35097; ({ const Value t66029[] = {get(K2_35097, NM(49), SITE(40550)), Value(0.5)}; invoke(t66028, NM(479), SITE(40551), t66029, uint32_t(2)); }); })}; call(G.pen6_3917, undefined, t66027, uint32_t(5)); }); bool snow2_35106 = (equal(get(({ const Value t66030 = get(K2_35097, NM(515), SITE(40552)); ({ const Value t66031[] = {get(o_35101, NM(481), SITE(40553))}; invoke(t66030, NM(81), SITE(40554), t66031, uint32_t(1)); }); }), NM(623), SITE(40555)), TX(2538)) && less(f4005(1.0, s2_35102), Value(0.6), 0)); double w_35107 = (11.0 + (4.0 * num(f4005(2.0, s2_35102)))); bool white2_35108 = less(get(K2_35097, NM(559), SITE(40556)), Value(0.3), 1);
(void)({ const double t66032 = 0.7; set(get(K2_35097, NM(186), SITE(40557)), NM(290), Value(t66032), SITE(40558)); t66032; });
(void)({ const Value t66033 = P15_35104; ({ const Value t66034[] = {Value(((-w_35107) / 2.0)), Value(0.0), Value(w_35107), Value(3.2), f4006(G.PLASTER4_4024, K2_35097, o_35101)}; invoke(t66033, NM(488), SITE(40559), t66034, uint32_t(5)); }); });
(void)({ const Value t66035 = P15_35104; ({ const Value t66036[] = {Value(((-w_35107) / 2.0)), Value(0.0), Value(w_35107), Value(1.1), f4006(element(G.WOOD5_4023, Jmod(s2_35102, 3.0)), K2_35097, o_35101)}; invoke(t66035, NM(488), SITE(40560), t66036, uint32_t(5)); }); });
Value col_35109 = f4006((white2_35108 ? listed({Value(222.0), Value(226.0), Value(230.0)}) : (snow2_35106 ? G.THATCH4_4049 : ({ Value t66037 = listed({listed({Value(92.0), Value(98.0), Value(104.0)}), listed({Value(84.0), Value(92.0), Value(100.0)}), listed({Value(110.0), Value(84.0), Value(70.0)}), listed({Value(78.0), Value(86.0), Value(104.0)})}); element(t66037, double(i32((num(f4005(3.0, s2_35102)) * 4.0)) | i32(0.0))); }))), K2_35097, o_35101);
if (snow2_35106) {
(void)({ const Value t66038 = P15_35104; ({ const Value t66039[] = {listed({listed({Value((((-w_35107) / 2.0) - 0.8)), Value(2.8)}), listed({Value((((-w_35107) / 2.0) + 1.4)), Value(11.0)}), listed({Value(((w_35107 / 2.0) - 1.4)), Value(11.0)}), listed({Value(((w_35107 / 2.0) + 0.8)), Value(2.8)})}), col_35109}; invoke(t66038, NM(487), SITE(40561), t66039, uint32_t(2)); }); });
} else {
(void)({ const Value t66040[] = {K2_35097, P15_35104, Value(0.0), Value(w_35107), Value(3.1), Value(3.2), col_35109, made(SHAPE(628), {Value(1.0), Value(true), Value(false)})}; call(G.roof4_3935, undefined, t66040, uint32_t(8)); });
}
if (truthy(get(o_35101, NM(34), SITE(40562)))) {
{
(void)({ const Value t66041 = P15_35104; ({ const Value t66042[] = {Value(((w_35107 / 2.0) + 2.0)), Value(0.0), Value(5.0), Value(4.2), f4006(listed({Value(232.0), Value(230.0), Value(222.0)}), K2_35097, o_35101)}; invoke(t66041, NM(488), SITE(40563), t66042, uint32_t(5)); }); });
(void)({ const Value t66043 = P15_35104; ({ const Value t66044[] = {listed({listed({Value(((w_35107 / 2.0) + 1.6)), Value(4.1)}), listed({Value(((w_35107 / 2.0) + 2.2)), Value(5.9)}), listed({Value(((w_35107 / 2.0) + 6.8)), Value(5.9)}), listed({Value(((w_35107 / 2.0) + 7.4)), Value(4.1)})}), f4006((white2_35108 ? listed({Value(222.0), Value(226.0), Value(230.0)}) : listed({Value(90.0), Value(96.0), Value(102.0)})), K2_35097, o_35101)}; invoke(t66043, NM(487), SITE(40564), t66044, uint32_t(2)); }); });
(void)({ const Value t66045 = P15_35104; ({ const Value t66046[] = {Value((((-w_35107) / 2.0) - 5.0)), Value(0.0), Value(4.0), Value(2.2), f4006(listed({Value(130.0), Value(120.0), Value(108.0)}), K2_35097, o_35101)}; invoke(t66045, NM(488), SITE(40565), t66046, uint32_t(5)); }); });
}
}
if (less(get(o_35101, NM(66), SITE(40566)), Value(0.02), 1)) {
{
(void)({ Value t66050 = get(K2_35097, NM(186), SITE(40569)); ({ const Value t66049 = ({ const Value t66047 = K2_35097; ({ const Value t66048[] = {G.WARM25_3907, get(o_35101, NM(66), SITE(40567))}; invoke(t66047, NM(479), SITE(40568), t66048, uint32_t(2)); }); }); set(t66050, NM(27), t66049, SITE(40570)); t66049; }); });
(void)({ const Value t66051 = get(K2_35097, NM(186), SITE(40571)); ({ const Value t66052[] = {({ const Value t66053 = P15_35104; ({ const Value t66054[] = {Value(((-w_35107) * 0.3))}; invoke(t66053, NM(481), SITE(40572), t66054, uint32_t(1)); }); }), ({ const Value t66055 = P15_35104; ({ const Value t66056[] = {Value(2.4)}; invoke(t66055, NM(485), SITE(40573), t66056, uint32_t(1)); }); }), Value(Jmax(1.2, (1.5 * num(m3_35100)))), Value(Jmax(1.2, (1.1 * num(m3_35100))))}; invoke(t66051, NM(46), SITE(40574), t66052, uint32_t(4)); }); });
(void)({ const Value t66057 = get(K2_35097, NM(186), SITE(40575)); ({ const Value t66058[] = {({ const Value t66059 = P15_35104; ({ const Value t66060[] = {Value((w_35107 * 0.1))}; invoke(t66059, NM(481), SITE(40576), t66060, uint32_t(1)); }); }), ({ const Value t66061 = P15_35104; ({ const Value t66062[] = {Value(2.4)}; invoke(t66061, NM(485), SITE(40577), t66062, uint32_t(1)); }); }), Value(Jmax(1.2, (2.0 * num(m3_35100)))), Value(Jmax(1.2, (1.1 * num(m3_35100))))}; invoke(t66057, NM(46), SITE(40578), t66058, uint32_t(4)); }); });
}
}
return undefined;
}
Value w4004(const Call& c) { (void)c;  return Value(f4004(c[0], c[1], c[2], c[3], c[4])); }
// crowns 129455
Value f4058(Value sc_35552, Value X_35553, Value z_35554, Value side8_35555) { Globals& G = *now_; 
Value w_35556 = get(sc_35552, NM(4), SITE(41066));
if (!equal(get(get(w_35556, NM(104), SITE(41067)), NM(80), SITE(41068)), TX(531))) {
return f1170(listed({Value(62.0), Value(76.0), Value(50.0)}), undefined);
}
Value n3_35557 = ({ const Value t66954[] = {z_35554}; call(G.rowOf2_4187, undefined, t66954, uint32_t(1)); }); Value sd_35558 = get(w_35556, NM(516), SITE(41069)); Value x_35559 = add(X_35553, Value((less(side8_35555, Value(0.0), 1) ? 700000.0 : 0.0))); Value dark5_35560 = ({ Value t66956 = listed({listed({Value(56.0), Value(71.0), Value(45.0)}), listed({Value(66.0), Value(82.0), Value(53.0)})}); element(t66956, (less(({ const Value t66955[] = {sd_35558, Value(80.0), Value(double(i32((num(x_35559) / 20.0)) | i32(0.0)))}; call(G.hash_268, undefined, t66955, uint32_t(3)); }), Value(0.5), 0) ? 0.0 : 1.0)); });
if (less(({ Value t66959 = ({ const Value t66957[] = {sd_35558, add(Value(3585.0), n3_35557), Value((num(x_35559) / 130.0))}; call(G.noise_269, undefined, t66957, uint32_t(3)); }); add(t66959, Value((0.3 * num(({ const Value t66958[] = {sd_35558, add(Value(3586.0), n3_35557), Value((num(x_35559) / 40.0))}; call(G.noise_269, undefined, t66958, uint32_t(3)); }))))); }), Value((-0.05)), 1)) {
return dark5_35560;
}
Value d_35561 = get(sc_35552, NM(560), SITE(41070)); Value r4_35562 = ({ const Value t66960 = G.WHEN_3919; ({ const Value t66961[] = {d_35561}; invoke(t66960, NM(53), SITE(41071), t66961, uint32_t(1)); }); }); double b_35563 = ({ Value t66964 = ({ const Value t66962 = G.WHEN_3919; ({ const Value t66963[] = {d_35561}; invoke(t66962, NM(294), SITE(41072), t66963, uint32_t(1)); }); }); (num(t66964) * (1.0 - num(r4_35562))); });
return ({ const Value t66965[] = {({ const Value t66966[] = {f1170((less(({ const Value t66967[] = {sd_35558, Value(81.0), Value(double(i32((num(x_35559) / 20.0)) | i32(0.0)))}; call(G.hash_268, undefined, t66967, uint32_t(3)); }), Value(0.5), 0) ? listed({Value(76.0), Value(104.0), Value(58.0)}) : listed({Value(92.0), Value(118.0), Value(66.0)})), undefined), (less(({ const Value t66968[] = {sd_35558, Value(82.0), Value(double(i32((num(x_35559) / 20.0)) | i32(0.0)))}; call(G.hash_268, undefined, t66968, uint32_t(3)); }), Value(0.5), 0) ? listed({Value(170.0), Value(106.0), Value(56.0)}) : listed({Value(150.0), Value(76.0), Value(50.0)})), r4_35562}; call(G.mixc6_4184, undefined, t66966, uint32_t(3)); }), listed({Value(114.0), Value(102.0), Value(86.0)}), Value((b_35563 * 0.85))}; call(G.mixc6_4184, undefined, t66965, uint32_t(3)); });
}
// Q6 129717
Value f4097(Value a2_35868, Value b_35869, Value c2_35870, Value d_35871, Value col_35872, Value L5_35851) { Globals& G = *now_; 
return ({ const Value t67419 = L5_35851; ({ const Value t67420[] = {a2_35868, b_35869, c2_35870, d_35871, col_35872, Value(3.0), G.DECK2_4205, G.DECK2_4205, G.DECK2_4205, G.DECK2_4205}; invoke(t67419, NM(767), SITE(41337), t67420, uint32_t(10)); }); });
}
// function 129834
Value w4117(const Call& c) { (void)c;     Value t_36028 = c[0]; 
return get(t_36028, NM(140), SITE(41442));
}
// function 130113
Value w4160(const Call& c) { Globals& G = *now_; (void)c;   const Value damp_36269 = c.fn->held_()[0]; const Value sc_36257 = c.fn->held_()[1];  Value e_36286 = c[0]; 
return (truthy(({ const Value t68189 = damp_36269; truthy(t68189) ? t68189 : Value(less(get(get(e_36286, NM(1204), SITE(41952)), NM(334), SITE(41953)), Value(0.12), 1)); })) ? ({ const Value t68187[] = {sc_36257, get(e_36286, NM(1204), SITE(41950))}; call(G.E__4234, undefined, t68187, uint32_t(2)); }) : ({ const Value t68188[] = {sc_36257, get(e_36286, NM(1204), SITE(41951))}; call(G.G__4232, undefined, t68188, uint32_t(2)); }));
}
// function 130128
Value w4164(const Call& c) { Globals& G = *now_; (void)c;   const Value sc_36257 = c.fn->held_()[0]; const Value wall6_36292 = c.fn->held_()[1];  Value e_36293 = c[0]; 
return ({ const Value t68196[] = {({ const Value t68197[] = {sc_36257, get(e_36293, NM(1204), SITE(41964))}; call(G.A__4230, undefined, t68197, uint32_t(2)); }), ({ const Value t68198[] = {listed({Value(255.0), Value(240.0), Value(205.0)}), get(get(e_36293, NM(1204), SITE(41965)), NM(259), SITE(41966))}; call(G.dim6_4213, undefined, t68198, uint32_t(2)); }), Value((0.9 * Jmax(num(wall6_36292), num(get(get(e_36293, NM(1204), SITE(41967)), NM(61), SITE(41968))))))}; call(G.mixc7_4212, undefined, t68196, uint32_t(3)); });
}
// r4 130852
Value f4311(Value e_37314, Value sd_37283, Value P15_37288, Box* i_37303, Box* j_37304) { Globals& G = *now_; 
return ({ const Value t69780[] = {sd_37283, add(Value(1870.0), e_37314), ({ double t69781 = (num(get(P15_37288, NM(532), SITE(43101))) * 512.0); add(Value(t69781), i_37303->v); }), j_37304->v}; call(G.hash_268, undefined, t69780, uint32_t(4)); });
}
// tone3 131313
double f4344(Value e_37539) { 
return (0.9 + (0.2 * Jmod((num(e_37539) * 0.618), 1.0)));
}
// function 132471
Value w4417(const Call& c) { Globals& G = *now_; (void)c;   const Value e_38207 = c.fn->held_()[0]; const Value s2_38206 = c.fn->held_()[1];  Value h4_38208 = c[0]; 
return Value((equal(get(h4_38208, NM(271), SITE(44009)), e_38207) && ({ double t71400 = std::fabs((num(get(h4_38208, NM(481), SITE(44010))) - num(s2_38206))); less(Value(t71400), add(get(({ const Value t71399[] = {h4_38208}; call(G.niche_1539, undefined, t71399, uint32_t(1)); }), NM(295), SITE(44011)), Value(0.2)), 0); })));
}
// frost 135696
Value f4563(Value q2_39426, Value sc_39395) { 
return ({ const Value t73131 = sc_39395; ({ const Value t73132[] = {q2_39426}; invoke(t73131, NM(512), SITE(44741), t73132, uint32_t(1)); }); });
}
// function 137461
Value w4579(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_39554 = c.fn->held_()[0];  Value s2_39561 = c[0]; 
return Value((((!truthy(get(s2_39561, NM(136), SITE(45175))) && ({ Value t73499 = ({ const Value t73498[] = {get(s2_39561, NM(321), SITE(45176)), get(s2_39561, NM(322), SITE(45177)), get(q2_39554, NM(321), SITE(45178)), get(q2_39554, NM(322), SITE(45179))}; call(G.cross4_4516, undefined, t73498, uint32_t(4)); }); less(t73499, Value((0.3 * num(get(q2_39554, NM(4), SITE(45180))))), 1); })) && ({ Value t73500 = get(s2_39561, NM(368), SITE(45181)); less(t73500, Value((num(get(q2_39554, NM(368), SITE(45182))) - 0.3)), 0); })) && ({ Value t73501 = get(s2_39561, NM(369), SITE(45183)); less(t73501, Value((num(get(q2_39554, NM(368), SITE(45184))) - 0.5)), 1); })));
}
// function 137665
Value w4594(const Call& c) { Globals& G = *now_; (void)c;   const Value x_39637 = c.fn->held_()[0]; const double d_39638 = num(c.fn->held_()[1]);  Value q2_39639 = c[0]; 
return (less(({ const Value t73683[] = {Value((num(element(q2_39639, 0.0)) - num(x_39637)))}; call(G.abs10_4507, undefined, t73683, uint32_t(1)); }), Value(0.03), 0) ? listed({add(element(q2_39639, 0.0), Value(d_39638)), element(q2_39639, 1.0)}) : q2_39639);
}
// function 137886
Value w4620(const Call& c) { (void)c;   const Value st6_39698 = c.fn->held_()[0];  Value y_39720 = c[0]; Value i_39721 = c[1]; 
return Value((num(y_39720) - num(element(st6_39698, i_39721))));
}
// function 138136
Value w4683(const Call& c) { Globals& G = *now_; (void)c;   const Value x_40035 = c.fn->held_()[0]; const Value y_40044 = c.fn->held_()[1]; const Value e2_40046 = c.fn->held_()[2];  Value q2_40058 = c[0]; 
return Value(((((less(({ const Value t74368[] = {Value((num(get(q2_40058, NM(7), SITE(46009))) - num(x_40035)))}; call(G.abs10_4507, undefined, t74368, uint32_t(1)); }), Value(1.5), 0) && ({ Value t74369 = get(q2_40058, NM(8), SITE(46010)); less(t74369, add(y_40044, Value(2.6)), 0); })) && ({ Value t74371 = ({ Value t74370 = get(q2_40058, NM(8), SITE(46011)); add(t74370, get(q2_40058, NM(140), SITE(46012))); }); less(t74371, add(y_40044, Value(1.5)), 1); })) && ({ Value t74372 = get(q2_40058, NM(129), SITE(46013)); less(t74372, add(e2_40046, Value(1.7)), 0); })) && ({ Value t74374 = ({ Value t74373 = get(q2_40058, NM(129), SITE(46014)); add(t74373, get(q2_40058, NM(4), SITE(46015))); }); less(t74374, Value((num(e2_40046) - 0.5)), 1); })));
}
// function 139686
Value w4816(const Call& c) { (void)c;   const Value c2_40874 = c.fn->held_()[0]; const Value x_40875 = c.fn->held_()[1]; const double e_40883 = num(c.fn->held_()[2]); const Value y_40876 = c.fn->held_()[3]; const Value m3_40877 = c.fn->held_()[4];  const Value t75862 = listOf(c[0]); Value a2_40887 = element(t75862, 0.0); Value b_40888 = element(t75862, 1.0); Value i_40889 = c[1]; 
return (truthy(i_40889) ? ({ const Value t75863 = c2_40874; ({ const Value t75864[] = {add(x_40875, Value((num(a2_40887) * e_40883))), Value((num(y_40876) - ((num(b_40888) * num(m3_40877)) * 1.18)))}; invoke(t75863, NM(276), SITE(47248), t75864, uint32_t(2)); }); }) : ({ const Value t75865 = c2_40874; ({ const Value t75866[] = {add(x_40875, Value((num(a2_40887) * e_40883))), Value((num(y_40876) - ((num(b_40888) * num(m3_40877)) * 1.18)))}; invoke(t75865, NM(326), SITE(47249), t75866, uint32_t(2)); }); }));
}
// p 140031
Value f4847(double q2_41035, double k_41036, double X_41026, Value o_41027, double r4_41029, Value y_41028, Value out10_40945, Value cache2_40950, Value sc_40943, Value S03_40947) { 
return ({ Value t76314 = add(o_41027, Value(((std::cos(q2_41035) * r4_41029) * k_41036))); f4853(Value(X_41026), t76314, add(y_41028, Value(((std::sin(q2_41035) * r4_41029) * k_41036))), out10_40945, cache2_40950, sc_40943, S03_40947); });
}
// steam2 140200
Value f4878(Value A3_41282, Value st6_41283) { Globals& G = *now_; 
Value m3_41284 = get(get(A3_41282, NM(4), SITE(47586)), NM(457), SITE(47587)); Value S44_41285 = ({ const Value t76562[] = {get(A3_41282, NM(4), SITE(47588))}; call(G.siteOf_4413, undefined, t76562, uint32_t(1)); });
if ((!equal(get(S44_41285, NM(724), SITE(47589)), TX(916)) || !truthy(get(st6_41283, NM(779), SITE(47590))))) {
return undefined;
}
if (!equal(get(A3_41282, NM(1918), SITE(47591)), m3_41284)) {
{
(void)({ const Value t76563 = m3_41284; set(A3_41282, NM(1918), t76563, SITE(47592)); t76563; });
(void)({ const Value t76564 = construct(global(NM(653), SITE(47593)), nullptr, uint32_t(0)); set(A3_41282, NM(1919), t76564, SITE(47594)); t76564; });
}
}
double n0_41286 = std::floor(({ double t76566 = (({ Value t76565 = get(st6_41283, NM(103), SITE(47595)); (num(t76565) - num(get(m3_41284, NM(103), SITE(47596)))); }) - 8.0); (t76566 / G.G15_4619); })); Value l_41287 = Value(array()); Value e_41288 = get(A3_41282, NM(287), SITE(47597)); Value L5_41289 = ({ Value t76568; t76568 = ({ const Value t76569 = get(A3_41282, NM(1204), SITE(47598)); if (t76569.none()) goto L76567; get(t76569, NM(207), SITE(47599)); }); L76567: t76568; });
double made5_41291 = 0.0;
{ double n3_41298 = n0_41286;
for (; (n3_41298 < (n0_41286 + 4.0)); (n3_41298 = (n3_41298 + 1.0))) {
for (Walk t76571(listed({Value((-1.0)), Value(1.0)})); t76571.next();) { Value s2_41299 = t76571.now();
{
double k_41300 = ({ double t76572 = (n3_41298 * 2.0); (t76572 + double(less(s2_41299, Value(0.0), 1))); });
Value q2_41301 = ({ const Value t76573 = get(A3_41282, NM(1919), SITE(47600)); ({ const Value t76574[] = {Value(k_41300)}; invoke(t76573, NM(75), SITE(47601), t76574, uint32_t(1)); }); });
if (!truthy(q2_41301)) {
{
if (truthy(({ const double t76575 = made5_41291; made5_41291 = (t76575 + 1.0); t76575; }))) {
continue;
}
(void)({ const Value t76576 = get(A3_41282, NM(1919), SITE(47602)); ({ const Value t76577[] = {Value(k_41300), (q2_41301 = get(({ double t76578 = n3_41298; f4451(S44_41285, Value(t76578), s2_41299, get(m3_41284, NM(1853), SITE(47603)), MISSING); }), NM(1920), SITE(47604)))}; invoke(t76576, NM(76), SITE(47605), t76577, uint32_t(2)); }); });
}
}
for (Walk t76579(q2_41301); t76579.next();) { Value p_41302 = t76579.now();
for (Walk t76580(({ const Value t76582[] = {p_41302, get(st6_41283, NM(507), SITE(47606)), Value(0.0)}; call(G.puffs3_4411, undefined, t76582, uint32_t(3)); })); t76580.next();) { const Value t76581 = listOf(t76580.now()); Value dx_41303 = element(t76581, 0.0); Value y_41304 = element(t76581, 1.0); Value r4_41305 = element(t76581, 2.0); Value a2_41306 = element(t76581, 3.0);
{
Value w_41307 = ({ const Value t76583 = get(A3_41282, NM(1565), SITE(47607)); ({ const Value t76584[] = {add(({ Value t76585 = get(m3_41284, NM(103), SITE(47608)); add(t76585, get(p_41302, NM(481), SITE(47609))); }), dx_41303), (less(s2_41299, Value(0.0), 0) ? Value(({ double t76586 = (G.EL2_4611 - 0.15); (t76586 - num(get(p_41302, NM(473), SITE(47610)))); })) : ({ double t76587 = (G.ER2_4612 + 0.15); add(Value(t76587), get(p_41302, NM(473), SITE(47611))); })), y_41304}; invoke(t76583, NM(1054), SITE(47612), t76584, uint32_t(3)); }); });
(void)({ const Value t76588 = l_41287; ({ const Value t76589[] = {listed({Value(({ Value t76590 = element(w_41307, 0.0); (num(t76590) - num(element(e_41288, 0.0))); })), Value(({ Value t76591 = element(w_41307, 1.0); (num(t76591) - num(element(e_41288, 1.0))); })), Value(({ Value t76592 = element(w_41307, 2.0); (num(t76592) - num(element(e_41288, 2.0))); })), r4_41305, f4879(get(p_41302, NM(186), SITE(47613)), L5_41289), a2_41306})}; invoke(t76588, NM(2), SITE(47614), t76589, uint32_t(1)); }); });
}
}
}
}
}
} }
if (!truthy(lengthOf(l_41287, SITE(47615)))) {
return undefined;
}
Value g_41292 = get(get(A3_41282, NM(537), SITE(47616)), NM(127), SITE(47617)); Value X_41293 = get(A3_41282, NM(1600), SITE(47618)); Value b_41294 = ({ const Value t76594 = A3_41282; Value t76593 = get(t76594, NM(1921), SITE(47619)); if (!truthy(t76593)) { t76593 = ({ const Value t76595[] = {Value(((9.0 * 6.0) * 160.0))}; construct(global(NM(205), SITE(47621)), t76595, uint32_t(1)); }); set(t76594, NM(1921), t76593, SITE(47620)); } t76593; });
double j_41295 = 0.0;
for (Walk t76596(({ const Value t76598 = l_41287; ({ const Value t76599[] = {Value(0.0), Value(160.0)}; invoke(t76598, NM(74), SITE(47622), t76599, uint32_t(2)); }); })); t76596.next();) { const Value t76597 = listOf(t76596.now()); Value x_41308 = element(t76597, 0.0); Value y_41309 = element(t76597, 1.0); Value z_41310 = element(t76597, 2.0); Value r4_41311 = element(t76597, 3.0); Value c2_41312 = element(t76597, 4.0); Value a2_41313 = element(t76597, 5.0);
for (Walk t76600(G.CORNER2_4609); t76600.next();) { const Value t76601 = listOf(t76600.now()); Value u_41314 = element(t76601, 0.0); Value v_41315 = element(t76601, 1.0);
{
(void)({ double t76604 = ({ const double t76602 = j_41295; j_41295 = (t76602 + 1.0); t76602; }); ({ const Value t76603 = add(x_41308, Value(((num(element(X_41293, 0.0)) * num(u_41314)) * num(r4_41311)))); put(b_41294, Value(t76604), t76603); t76603; }); });
(void)({ double t76607 = ({ const double t76605 = j_41295; j_41295 = (t76605 + 1.0); t76605; }); ({ const Value t76606 = add(y_41309, Value((num(v_41315) * num(r4_41311)))); put(b_41294, Value(t76607), t76606); t76606; }); });
(void)({ double t76610 = ({ const double t76608 = j_41295; j_41295 = (t76608 + 1.0); t76608; }); ({ const Value t76609 = add(z_41310, Value(((num(element(X_41293, 2.0)) * num(u_41314)) * num(r4_41311)))); put(b_41294, Value(t76610), t76609); t76609; }); });
(void)({ const Value t76612 = u_41314; put(b_41294, Value(({ const double t76611 = j_41295; j_41295 = (t76611 + 1.0); t76611; })), t76612); t76612; });
(void)({ const Value t76614 = v_41315; put(b_41294, Value(({ const double t76613 = j_41295; j_41295 = (t76613 + 1.0); t76613; })), t76614); t76614; });
(void)({ double t76617 = ({ const double t76615 = j_41295; j_41295 = (t76615 + 1.0); t76615; }); ({ const Value t76616 = element(c2_41312, 0.0); put(b_41294, Value(t76617), t76616); t76616; }); });
(void)({ double t76620 = ({ const double t76618 = j_41295; j_41295 = (t76618 + 1.0); t76618; }); ({ const Value t76619 = element(c2_41312, 1.0); put(b_41294, Value(t76620), t76619); t76619; }); });
(void)({ double t76623 = ({ const double t76621 = j_41295; j_41295 = (t76621 + 1.0); t76621; }); ({ const Value t76622 = element(c2_41312, 2.0); put(b_41294, Value(t76623), t76622); t76622; }); });
(void)({ const Value t76625 = a2_41313; put(b_41294, Value(({ const double t76624 = j_41295; j_41295 = (t76624 + 1.0); t76624; })), t76625); t76625; });
}
}
}
(void)({ const Value t76626 = g_41292; ({ const Value t76627[] = {get(g_41292, NM(1826), SITE(47623))}; invoke(t76626, NM(1827), SITE(47624), t76627, uint32_t(1)); }); });
(void)({ const Value t76628 = g_41292; ({ const Value t76629[] = {Value(false)}; invoke(t76628, NM(1828), SITE(47625), t76629, uint32_t(1)); }); });
(void)({ const Value t76630 = get(A3_41282, NM(537), SITE(47626)); ({ const Value t76631[] = {TX(2576)}; invoke(t76630, NM(855), SITE(47627), t76631, uint32_t(1)); }); });
(void)({ const Value t76632 = g_41292; ({ const Value t76633[] = {element(get(get(get(get(get(A3_41282, NM(537), SITE(47628)), NM(124), SITE(47629)), NM(211), SITE(47630)), NM(125), SITE(47631)), NM(81), SITE(47632)), 0.0), Value(0.0), Value(0.0), Value(0.0)}; invoke(t76632, NM(1829), SITE(47633), t76633, uint32_t(4)); }); });
(void)({ const Value t76634 = get(A3_41282, NM(537), SITE(47634)); ({ const Value t76635[] = {TX(2576), b_41294, Value(j_41295)}; invoke(t76634, NM(779), SITE(47635), t76635, uint32_t(3)); }); });
(void)({ const Value t76636 = g_41292; ({ const Value t76637[] = {Value(true)}; invoke(t76636, NM(1828), SITE(47636), t76637, uint32_t(1)); }); });
return undefined;
}
Value w4878(const Call& c) { (void)c;  return Value(f4878(c[0], c[1])); }
// function 140250
Value w4883(const Call& c) { (void)c;   const Value H7_41320 = c.fn->held_()[0]; const double o0_41322 = num(c.fn->held_()[1]); const Value A3_41316 = c.fn->held_()[2]; const Value m3_41318 = c.fn->held_()[3]; const Value e_41321 = c.fn->held_()[4];  Value q2_41328 = c[0]; Value i_41329 = c[1]; 
(void)({ const Value t76663 = H7_41320; ({ Arr* t76664 = array(3); spread(t76664, ({ const Value t76665 = q2_41328; ({ const Value t76666[] = {Value(function(w4884, "", 1, {i_41329, Value(o0_41322), A3_41316, m3_41318, e_41321}, 2))}; invoke(t76665, NM(16), SITE(47664), t76666, uint32_t(1)); }); })); t76664->push(listed({Value(26.0), Value(28.0), Value(30.0)})); t76664->push(Value(3.0)); const Value t76664r = invoke(t76663, NM(767), SITE(47665), t76664->a, uint32_t(t76664->n)); keep(t76664); t76664r; }); });
(void)({ const Value t76667 = H7_41320; ({ Arr* t76668 = array(3); spread(t76668, ({ const Value t76669 = q2_41328; ({ const Value t76670[] = {Value(function(w4885, "", 1, {Value(o0_41322), i_41329, A3_41316, m3_41318, e_41321}, 2))}; invoke(t76669, NM(16), SITE(47666), t76670, uint32_t(1)); }); })); t76668->push(listed({Value(26.0), Value(28.0), Value(30.0)})); t76668->push(Value(3.0)); const Value t76668r = invoke(t76667, NM(767), SITE(47667), t76668->a, uint32_t(t76668->n)); keep(t76668); t76668r; }); });
return undefined;
}
// sy 144147
double f5025(Value y_42222, Value A3_42189) { 
return ({ Value t78018 = get(A3_42189, NM(8), SITE(48479)); (num(t78018) - (num(y_42222) * num(get(A3_42189, NM(152), SITE(48480))))); });
}
// function 144750
Value w5125(const Call& c) { (void)c;     Value p_42832 = c[0]; Value q2_42833 = c[1]; 
return Value((num(p_42832) - num(q2_42833)));
}
// function 144796
Value w5135(const Call& c) { (void)c;     Value t_42877 = c[0]; 
return Value((-num(t_42877)));
}
// wide 144940
Value w5180(const Call& c) { (void)c;   const Value X__42809 = c.fn->held_()[0]; const Value skin4_42810 = c.fn->held_()[1]; const Value W9_42783 = c.fn->held_()[2]; const Value E2_42526 = c.fn->held_()[3]; const Value len3_42541 = c.fn->held_()[4];  Value y_43020 = c[0]; 
return f5152(y_43020, ({ const Value t79683 = skin4_42810; ({ const Value t79684[] = {y_43020}; invoke(t79683, NM(148), SITE(49455), t79684, uint32_t(1)); }); }), W9_42783, E2_42526, len3_42541);
}
// function 148691
Value w5337(const Call& c) { (void)c;     Value c2_44084 = c[0]; 
return Value(double(i32(num(c2_44084)) >> (u32(3.0) & 31)));
}
// function 155997
Value w5404(const Call& c) { (void)c;     const Value t82134 = listOf(c[0]); Value head6_44634 = element(t82134, 0.0); Value cars7_44635 = element(t82134, 1.0); 
return made(SHAPE(794), {head6_44634, cars7_44635});
}
// function 156163
Value w5413(const Call& c) { (void)c;   const Value el2_44670 = c.fn->held_()[0]; const Value o_44672 = c.fn->held_()[1]; const Value i_44671 = c.fn->held_()[2];   
if (truthy(get(el2_44670, NM(2017), SITE(51170)))) {
(void)({ const Value t82254 = ({ const Value t82253 = get(o_44672, NM(1763), SITE(51171)); truthy(t82253) ? t82253 : Value(function(w5414, "", 0, {el2_44670, i_44671, o_44672}, 2)); }); call(t82254, undefined, nullptr, uint32_t(0)); });
}
return undefined;
}
// function 156637
Value w5430(const Call& c) { (void)c;   const Value q2_44759 = c.fn->held_()[0];  Value a2_44762 = c[0]; Value v_44763 = c[1]; Value i_44764 = c[2]; 
return add(a2_44762, Value((num(v_44763) * num(element(q2_44759, i_44764)))));
}
// function 165214
Value w5494(const Call& c) { Globals& G = *now_; (void)c;   const Value x_45303 = c.fn->held_()[0]; Box* z_45314 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* nz_45315 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* short2_45316 = reinterpret_cast<Box*>(c.fn->held_()[3].b);  Value q2_45321 = c[0]; 
return ({ const Value t83421[] = {x_45303, q2_45321, z_45314->v, nz_45315->v, short2_45316->v}; call(G.wideOf2_5477, undefined, t83421, uint32_t(5)); });
}
// keepOld 171479
Value f5620(Value c2_45920, Box* bodily_45697, Box* OWNED2_45696, Box* FAULTS2_45639) { 
(void)({ const Value t84633 = made(SHAPE(863), {made(SHAPE(864), {get(get(c2_45920, NM(815), SITE(53277)), NM(2070), SITE(53278))}), get(c2_45920, NM(2104), SITE(53279)), ({ const Value t84631 = get(c2_45920, NM(2147), SITE(53280)); ({ const Value t84632[] = {Value(function(w5621, "", 1, {Value(reinterpret_cast<uint64_t>(bodily_45697), 0), Value(reinterpret_cast<uint64_t>(FAULTS2_45639), 0)}, 2))}; invoke(t84631, NM(70), SITE(53281), t84632, uint32_t(1)); }); })}); set(c2_45920, NM(584), t84633, SITE(53282)); t84633; });
for (Walk t84634(OWNED2_45696->v); t84634.next();) { Value f3_45922 = t84634.now();
if (({ Value t84635 = element(c2_45920, f3_45922); !equal(t84635, ({ 0.0; undefined; })); })) {
(void)({ Value t84638 = get(c2_45920, NM(584), SITE(53284)); ({ const Value t84637 = ({ const Value t84636[] = {element(c2_45920, f3_45922)}; call(global(NM(2203), SITE(53283)), undefined, t84636, uint32_t(1)); }); put(t84638, f3_45922, t84637); t84637; }); });
}
}
return undefined;
}
// function 171717
Value w5650(const Call& c) { (void)c;   const Value c2_46008 = c.fn->held_()[0];  Value x_46010 = c[0]; 
return Value(!truthy(({ const Value t84941 = get(get(c2_46008, NM(692), SITE(53521)), NM(1082), SITE(53522)); ({ const Value t84942[] = {get(x_46010, NM(80), SITE(53523))}; invoke(t84941, NM(443), SITE(53524), t84942, uint32_t(1)); }); })));
}
// joining 172878
Value f5676(Value w_46080, Box* SPARE2_46062, Box* TELL_46061, Box* FIXED_46063) { Globals& G = *now_; 
{ double k_46081 = 0.0;
for (; ({ double t85050 = k_46081; less(Value(t85050), lengthOf(SPARE2_46062->v, SITE(53647)), 2); }); (k_46081 = (k_46081 + 1.0))) {
{
Value gone2_46082 = ({ const Value t85053 = ({ const Value t85051 = SPARE2_46062->v; ({ const Value t85052[] = {Value(0.0), Value(k_46081)}; invoke(t85051, NM(74), SITE(53648), t85052, uint32_t(2)); }); }); ({ const Value t85054[] = {Value(function(w5677, "", 1, {}, 2))}; invoke(t85053, NM(206), SITE(53649), t85054, uint32_t(1)); }); }); Value plan9_46083 = Value(object());
Value at19_46084 = w_46080; double room9_46085 = 2.0; bool ok2_46086 = true;
for (Walk t85055(G.ORDER2_5701); t85055.next();) { Value id_46088 = t85055.now();
{
Value c2_46089 = element(G.SCENES_5700, id_46088);
if (truthy(({ const bool t85058 = less(get(c2_46089, NM(126), SITE(53650)), Value(17.0), 1); t85058 ? Value(t85058) : ({ const Value t85056 = gone2_46082; ({ const Value t85057[] = {id_46088}; invoke(t85056, NM(443), SITE(53651), t85057, uint32_t(1)); }); }); }))) {
continue;
}
if (equal(id_46088, TX(772))) {
{
(void)({ const Value t85059 = get(plan9_46083, NM(1717), SITE(53652)); set(plan9_46083, NM(2221), t85059, SITE(53653)); t85059; });
continue;
}
}
if (truthy(({ const Value t85062 = ({ const Value t85060 = TELL_46061->v; ({ const Value t85061[] = {id_46088}; invoke(t85060, NM(443), SITE(53654), t85061, uint32_t(1)); }); }); !truthy(t85062) ? t85062 : Value(!equal(id_46088, element(TELL_46061->v, 0.0))); }))) {
{
(void)({ const Value t85063 = element(plan9_46083, element(TELL_46061->v, 0.0)); put(plan9_46083, id_46088, t85063); t85063; });
continue;
}
}
if (!truthy(room9_46085)) {
{
(at19_46084 = Value((num(at19_46084) + 1.0)));
(void)(room9_46085 = 2.0);
}
}
if (({ Value t85064 = get(c2_46089, NM(126), SITE(53655)); less(t85064, at19_46084, 1); })) {
{
(void)(at19_46084 = get(c2_46089, NM(126), SITE(53656)));
(void)(room9_46085 = 2.0);
}
}
(room9_46085 = (room9_46085 - 1.0));
(void)({ const Value t85065 = at19_46084; put(plan9_46083, id_46088, t85065); t85065; });
if (truthy(({ const bool t85068 = less(at19_46084, Value(17.0), 1); t85068 ? Value(t85068) : ({ const Value t85067 = element(FIXED_46063->v, id_46088); !truthy(t85067) ? t85067 : Value(({ Value t85066 = at19_46084; !equal(t85066, element(FIXED_46063->v, id_46088)); })); }); }))) {
(void)(ok2_46086 = false);
}
}
}
if ((ok2_46086 && !({ Value t85069 = get(plan9_46083, NM(2222), SITE(53657)); less(t85069, Value((num(get(plan9_46083, NM(2223), SITE(53658))) - 3.0)), 1); }))) {
return made(SHAPE(879), {plan9_46083, gone2_46082});
}
}
} }
return null;
}
// function 176304
Value w5995(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_47139 = c.fn->held_()[0];  Value c2_47191 = c[0]; 
return ({ const Value t88939[] = {s2_47139, ({ Obj* t88940 = object(1); copyInto(t88940, c2_47191); Value{t88940}; })}; call(G.guard_5997, undefined, t88939, uint32_t(2)); });
}
// car3 177055
Value f6017(Value more8_47258, Value p2_47245, Value i_47232, double at19_47247, double g_47248, double S44_47236, Value coat3_47233, Value A3_47235) { if (missing(more8_47258)) more8_47258 = Value(object()); 
return ({ const Value t89229 = p2_47245; ({ const Value t89230[] = {i_47232, Value(at19_47247), Value(g_47248), Value(S44_47236), ({ Obj* t89231 = object(3); t89231->put(NM(1232), coat3_47233); t89231->put(NM(371), Value((((({ Value t89232 = get(p2_47245, NM(152), SITE(57642)); (num(t89232) * num(lengthOf(A3_47235, SITE(57643)))); }) * S44_47236) > 90.0) ? 2.0 : 1.0))); copyInto(t89231, more8_47258); Value{t89231}; })}; invoke(t89229, NM(1146), SITE(57644), t89230, uint32_t(5)); }); });
}
// function 179773
Value w6262(const Call& c) { Globals& G = *now_; (void)c;   const Value dim15_48076 = c.fn->held_()[0];  Value p2_48176 = c[0]; 
(void)({ const Value t91354 = p2_48176; ({ const Value t91355[] = {listed({listed({Value(0.1), Value(0.0)}), listed({Value(0.3), Value(1.2)})}), ({ const Value t91356[] = {TX(4145)}; call(dim15_48076, undefined, t91356, uint32_t(1)); }), Value(0.04)}; invoke(t91354, NM(117), SITE(58836), t91355, uint32_t(3)); }); });
(void)({ const Value t91357 = p2_48176; ({ const Value t91358[] = {listed({listed({Value(0.7), Value(0.0)}), listed({Value(0.5), Value(1.2)})}), ({ const Value t91359[] = {TX(4145)}; call(dim15_48076, undefined, t91359, uint32_t(1)); }), Value(0.04)}; invoke(t91357, NM(117), SITE(58837), t91358, uint32_t(3)); }); });
(void)({ const Value t91360 = p2_48176; ({ const Value t91361[] = {Value(0.02), Value(0.42), Value(0.76), Value(0.82), ({ const Value t91362[] = {TX(4464)}; call(dim15_48076, undefined, t91362, uint32_t(1)); }), G.INK12_6153, Value(0.02)}; invoke(t91360, NM(61), SITE(58838), t91361, uint32_t(7)); }); });
(void)({ const Value t91363 = p2_48176; ({ const Value t91364[] = {TX(4465), Value(0.4), Value(1.06), Value(0.1), TX(4466)}; invoke(t91363, NM(174), SITE(58839), t91364, uint32_t(5)); }); });
(void)({ const Value t91365 = p2_48176; ({ const Value t91366[] = {TX(4467), Value(0.4), Value(0.9), Value(0.07), TX(4466)}; invoke(t91365, NM(174), SITE(58840), t91366, uint32_t(5)); }); });
(void)({ const Value t91367 = p2_48176; ({ const Value t91368[] = {TX(4468), Value(0.4), Value(0.77), Value(0.07), TX(4466)}; invoke(t91367, NM(174), SITE(58841), t91368, uint32_t(5)); }); });
(void)({ const Value t91369 = p2_48176; ({ const Value t91370[] = {TX(4469), Value(0.4), Value(0.64), Value(0.07), TX(4419)}; invoke(t91369, NM(174), SITE(58842), t91370, uint32_t(5)); }); });
return undefined;
}
// function 180086
Value w6276(const Call& c) { (void)c;     Value q3_48221 = c[0]; 
return listed({get(q3_48221, NM(80), SITE(58909)), q3_48221});
}
// function 180500
Value w6314(const Call& c) { (void)c;     Value p3_48315 = c[0]; 
(void)({ const Value t91906 = p3_48315; ({ const Value t91907[] = {Value((-0.012)), Value(0.0), Value(0.024), Value(0.3), TX(4355), Value(1.0), Value(0.008)}; invoke(t91906, NM(61), SITE(59130), t91907, uint32_t(7)); }); });
(void)({ const Value t91908 = p3_48315; ({ const Value t91909[] = {Value((-0.06)), Value(0.28), Value(0.12), Value(0.045), TX(1831), Value(1.0), Value(0.008)}; invoke(t91908, NM(61), SITE(59131), t91909, uint32_t(7)); }); });
return undefined;
}
// view 181580
Value w6369(const Call& c) { Globals& G = *now_; (void)c;   const Value X_48471 = c.fn->held_()[0];  Value t_48474 = c[0]; 
return (less(t_48474, Value(7.2), 0) ? listed({Value((num(X_48471) - 0.1)), Value(1.05), ({ const Value t92353[] = {Value(1.5), Value(1.7), ({ const Value t92354[] = {t_48474, Value(0.0), Value(6.0)}; call(G.S37_6224, undefined, t92354, uint32_t(3)); })}; call(G.mix24_6219, undefined, t92353, uint32_t(3)); })}) : (less(t_48474, Value(10.6), 0) ? listed({Value((num(X_48471) - 0.28)), Value(0.62), Value(5.2)}) : listed({X_48471, Value(1.0), Value(1.65)})));
}
// function 181802
Value w6423(const Call& c) { (void)c;   const bool v_48615 = truthy(c.fn->held_()[0]); const Value t_48624 = c.fn->held_()[1]; const double dead2_48617 = num(c.fn->held_()[2]); const Value G23_48614 = c.fn->held_()[3]; const double dx_48625 = num(c.fn->held_()[4]);  Value p_48628 = c[0]; 
if ((v_48615 && less(t_48624, Value(dead2_48617), 1))) {
{
Value a2_48629 = ({ double t92691 = f6419(Value(dead2_48617)); add(Value(t92691), get(G23_48614, NM(2149), SITE(59572))); });
(void)({ const Value t92692 = p_48628; ({ const Value t92693[] = {listed({listed({a2_48629, Value(0.02)}), listed({add(Value(dx_48625), get(G23_48614, NM(2149), SITE(59573))), Value(0.02)})}), TX(4706), Value(0.02)}; invoke(t92692, NM(117), SITE(59574), t92693, uint32_t(3)); }); });
}
}
return undefined;
}
// function 181882
Value w6450(const Call& c) { Globals& G = *now_; (void)c;   const Value u_48709 = c.fn->held_()[0]; const Value G23_48699 = c.fn->held_()[1]; const double x02_48704 = num(c.fn->held_()[2]); const double f3_48710 = num(c.fn->held_()[3]); const bool run9_48708 = truthy(c.fn->held_()[4]); const Value t_48707 = c.fn->held_()[5]; const double j_48713 = num(c.fn->held_()[6]);  Value p_48716 = c[0]; 
if (less(u_48709, Value(1.0), 0)) {
(void)({ const Value t92797 = p_48716; ({ const Value t92798[] = {({ const Value t92799[] = {Value((num(get(G23_48699, NM(394), SITE(59645))) - 0.2)), Value(x02_48704), Value(f3_48710)}; call(G.mix24_6219, undefined, t92799, uint32_t(3)); }), Value((num(({ const Value t92800[] = {Value(0.39), Value(0.0), Value(f3_48710)}; call(G.mix24_6219, undefined, t92800, uint32_t(3)); })) - 0.03)), Value(function(w6451, "", 1, {Value(run9_48708), t_48707}, 2)), Value(0.035)}; invoke(t92797, NM(638), SITE(59646), t92798, uint32_t(4)); }); });
} else {
(void)({ const Value t92801[] = {p_48716, Value(x02_48704), made(SHAPE(1073), {Value(run9_48708), t_48707}), Value((j_48713 * 0.6))}; call(G.dropped_6251, undefined, t92801, uint32_t(4)); });
}
return undefined;
}
// filmOf 182106
Value f6525(Value a2_48920, Value s2_48921, Value n3_48922, Value coat3_48923) { Globals& G = *now_; 
Value d0_48924 = ({ Value t93194; t93194 = ({ const Value t93195 = get(s2_48921, NM(2158), SITE(59928)); if (t93195.none()) goto L93193; get(t93195, NM(2161), SITE(59929)); }); L93193: t93194; }); Value d1_48925 = ({ Value t93197; t93197 = ({ const Value t93198 = get(n3_48922, NM(2158), SITE(59930)); if (t93198.none()) goto L93196; get(t93198, NM(2161), SITE(59931)); }); L93196: t93197; }); Value k_48926 = ({ const Value t93205 = ({ Value t93200; t93200 = ({ const Value t93201 = d1_48925; if (t93201.none()) goto L93199; get(t93201, NM(152), SITE(59932)); }); L93199: t93200; }); truthy(t93205) ? t93205 : ({ Value t93203; t93203 = ({ const Value t93204 = d0_48924; if (t93204.none()) goto L93202; get(t93204, NM(152), SITE(59933)); }); L93202: t93203; }); }); Value c2_48927 = ({ const Value t93210 = ({ const Value t93206 = get(n3_48922, NM(1516), SITE(59934)); ({ const Value t93207[] = {Value(function(w6526, "", 1, {d1_48925, d0_48924}, 2))}; invoke(t93206, NM(208), SITE(59935), t93207, uint32_t(1)); }); }); truthy(t93210) ? t93210 : ({ const Value t93208 = get(s2_48921, NM(1516), SITE(59936)); ({ const Value t93209[] = {Value(function(w6527, "", 1, {d1_48925, d0_48924}, 2))}; invoke(t93208, NM(208), SITE(59937), t93209, uint32_t(1)); }); }); }); Value was_48928 = ({ const Value t93211 = get(s2_48921, NM(1516), SITE(59938)); ({ const Value t93212[] = {Value(function(w6528, "", 1, {c2_48927}, 2))}; invoke(t93211, NM(208), SITE(59939), t93212, uint32_t(1)); }); }); Value base11_48929 = ({ const Value t93215 = c2_48927; !truthy(t93215) ? t93215 : made(SHAPE(1095), {k_48926, get(c2_48927, NM(532), SITE(59940)), ({ const Value t93213[] = {c2_48927}; call(coat3_48923, undefined, t93213, uint32_t(1)); }), get(n3_48922, NM(2136), SITE(59941)), ({ double t93214 = ((num(get(n3_48922, NM(652), SITE(59942))) - 1.0) * 20.0); add(Value(t93214), get(n3_48922, NM(2136), SITE(59943))); })}); });
if (!truthy(k_48926)) {
return null;
}
if ((equal(({ Value t93217; t93217 = ({ const Value t93218 = get(n3_48922, NM(244), SITE(59944)); if (t93218.none()) goto L93216; get(t93218, NM(152), SITE(59945)); }); L93216: t93217; }), TX(3043)) && !equal(({ Value t93220; t93220 = ({ const Value t93221 = get(s2_48921, NM(244), SITE(59946)); if (t93221.none()) goto L93219; get(t93221, NM(152), SITE(59947)); }); L93219: t93220; }), TX(3043)))) {
return made(SHAPE(1096), {TX(4244), base11_48929});
}
if ((equal(({ Value t93223; t93223 = ({ const Value t93224 = get(s2_48921, NM(244), SITE(59948)); if (t93224.none()) goto L93222; get(t93224, NM(152), SITE(59949)); }); L93222: t93223; }), TX(3043)) && equal(({ Value t93226; t93226 = ({ const Value t93227 = d1_48925; if (t93227.none()) goto L93225; get(t93227, NM(1621), SITE(59950)); }); L93225: t93226; }), TX(3059)))) {
return (truthy(({ const Value t93228[] = {made(SHAPE(230), {k_48926})}; call(G.kin4_6228, undefined, t93228, uint32_t(1)); })) ? made(SHAPE(1096), {TX(3059), base11_48929}) : null);
}
if ((equal(({ Value t93230; t93230 = ({ const Value t93231 = get(n3_48922, NM(244), SITE(59951)); if (t93231.none()) goto L93229; get(t93231, NM(152), SITE(59952)); }); L93229: t93230; }), TX(3045)) && !equal(({ Value t93233; t93233 = ({ const Value t93234 = get(s2_48921, NM(244), SITE(59953)); if (t93234.none()) goto L93232; get(t93234, NM(152), SITE(59954)); }); L93232: t93233; }), TX(3045)))) {
return made(SHAPE(1096), {TX(4762), base11_48929});
}
if (truthy(({ const Value t93243 = ({ const Value t93242 = ({ const Value t93241 = ({ Value t93236; t93236 = ({ const Value t93237 = c2_48927; if (t93237.none()) goto L93235; get(t93237, NM(2161), SITE(59955)); }); L93235: t93236; }); !truthy(t93241) ? t93241 : ({ Value t93239; t93239 = ({ const Value t93240 = was_48928; if (t93240.none()) goto L93238; get(t93240, NM(2161), SITE(59956)); }); L93238: t93239; }); }); !truthy(t93242) ? t93242 : get(was_48928, NM(143), SITE(59957)); }); !truthy(t93243) ? t93243 : Value(!truthy(get(c2_48927, NM(143), SITE(59958)))); }))) {
return made(SHAPE(1096), {TX(4763), base11_48929});
}
if ((equal(({ Value t93245; t93245 = ({ const Value t93246 = d0_48924; if (t93246.none()) goto L93244; get(t93246, NM(1621), SITE(59959)); }); L93244: t93245; }), TX(272)) && equal(({ Value t93248; t93248 = ({ const Value t93249 = d1_48925; if (t93249.none()) goto L93247; get(t93249, NM(1621), SITE(59960)); }); L93247: t93248; }), TX(3030)))) {
return made(SHAPE(1096), {TX(3030), ({ Obj* t93250 = object(2); copyInto(t93250, base11_48929); t93250->put(NM(2237), (equal(a2_48920, TX(4764)) ? TX(3063) : (equal(a2_48920, TX(3011)) ? TX(3011) : (truthy(({ const Value t93251 = listed({TX(3179), TX(597)}); ({ const Value t93252[] = {a2_48920}; invoke(t93251, NM(443), SITE(59961), t93252, uint32_t(1)); }); })) ? TX(3179) : (equal(a2_48920, TX(3356)) ? TX(52) : TX(3063)))))); Value{t93250}; })});
}
if ((equal(({ Value t93254; t93254 = ({ const Value t93255 = get(n3_48922, NM(244), SITE(59962)); if (t93255.none()) goto L93253; get(t93255, NM(152), SITE(59963)); }); L93253: t93254; }), TX(3058)) && !equal(({ Value t93257; t93257 = ({ const Value t93258 = get(s2_48921, NM(244), SITE(59964)); if (t93258.none()) goto L93256; get(t93258, NM(152), SITE(59965)); }); L93256: t93257; }), TX(3058)))) {
return made(SHAPE(1096), {TX(4765), base11_48929});
}
if (truthy(({ const Value t93260 = ({ const Value t93259 = d0_48924; !truthy(t93259) ? t93259 : Value(!truthy(d1_48925)); }); !truthy(t93260) ? t93260 : Value(equal(get(d0_48924, NM(1621), SITE(59966)), TX(3030))); }))) {
return made(SHAPE(1096), {TX(4766), base11_48929});
}
return null;
}
// garage 182185
Value f6533(Value c2_48966, Value from4_48967) { Globals& G = *now_; 
const Value t93294 = c2_48966; needObject(t93294); Value G23_48968 = get(t93294, NM(678), SITE(60009)); Value col_48969 = get(({ const Value t93295[] = {get(G23_48968, NM(532), SITE(60010)), get(c2_48966, NM(1232), SITE(60011))}; call(G.paintOf_378, undefined, t93295, uint32_t(2)); }), NM(186), SITE(60012)); double A3_48970 = 1.0; double B14_48971 = 2.28; double C7_48972 = B14_48971; double D11_48973 = 3.56; Value way4_48974 = f6529(G23_48968, (A3_48970 + 0.08), B14_48971, (C7_48972 + 0.04), (D11_48973 - 0.06)); Value mid6_48975 = (truthy(get(G23_48968, NM(1083), SITE(60015))) ? add(element(get(G23_48968, NM(1083), SITE(60013)), 0.0), Value(0.1)) : Value((num(get(G23_48968, NM(186), SITE(60014))) - 0.1))); Value px3_48976 = (truthy(get(G23_48968, NM(589), SITE(60017))) ? add(get(G23_48968, NM(2149), SITE(60016)), Value(0.62)) : add(mid6_48975, Value(0.95))); Value drip2_48977 = (truthy(get(G23_48968, NM(589), SITE(60020))) ? Value((num(get(G23_48968, NM(2149), SITE(60018))) - 0.05)) : add(get(G23_48968, NM(186), SITE(60019)), Value(0.12))); double dy_48978 = (truthy(get(G23_48968, NM(589), SITE(60023))) ? (num(get(G23_48968, NM(227), SITE(60021))) * 0.74) : Jmin((num(get(G23_48968, NM(227), SITE(60022))) * 0.66), 1.5));
return made(SHAPE(1100), {TX(528), Value(5.0), listed({Value(A3_48970), Value(D11_48973)}), listed({Value(A3_48970), Value(B14_48971), Value(D11_48973)}), Value(function(w6534, "view", 1, {Value(A3_48970), px3_48976, G23_48968, Value(D11_48973), drip2_48977, Value(dy_48978)}, 2)), listed({listed({Value((A3_48970 + 0.3)), TX(3159), TX(528)}), listed({Value((D11_48973 + 0.35)), TX(3159), TX(4769)})}), listed({listed({Value(0.04), TX(1142)}), listed({Value(0.45), TX(3245)}), listed({Value((A3_48970 + 0.06)), TX(1216), Value(0.0), Value(0.5), Value((B14_48971 - 0.02))}), listed({Value((C7_48972 + 0.06)), TX(1216), Value(0.0), Value(0.5), Value((D11_48973 - 0.04))})}), Value(function(w6535, "at", 1, {G23_48968, Value(D11_48973), Value(A3_48970), px3_48976, from4_48967, way4_48974, Value(B14_48971), Value(C7_48972), col_48969, drip2_48977, Value(dy_48978)}, 0))});
}
// function 182302
Value w6552(const Call& c) { (void)c;   const Value wx_49061 = c.fn->held_()[0]; const Value h4_49058 = c.fn->held_()[1]; const Value y_49066 = c.fn->held_()[2]; const Value k_49065 = c.fn->held_()[3]; const double l_49068 = num(c.fn->held_()[4]); const double W9_49070 = num(c.fn->held_()[5]); const double r4_49069 = num(c.fn->held_()[6]); const Value t_49063 = c.fn->held_()[7];  Value p2_49080 = c[0]; 
(void)({ const Value t93499 = p2_49080; ({ const Value t93500[] = {wx_49061, Value(1.12), Value(0.8), Value(0.82), null, Value(1.0), Value(0.0), Value(0.012)}; invoke(t93499, NM(61), SITE(60145), t93500, uint32_t(8)); }); });
double deep4_49081 = (((num(h4_49058) - num(y_49066)) / num(k_49065)) + 0.1);
(void)({ const Value t93501 = p2_49080; ({ const Value t93502[] = {Value(l_49068), Value((-deep4_49081)), Value(W9_49070), Value(deep4_49081), TX(4799), Value(0.0)}; invoke(t93501, NM(61), SITE(60146), t93502, uint32_t(6)); }); });
(void)({ const Value t93503 = p2_49080; ({ const Value t93504[] = {Value(l_49068), Value((-0.42)), Value(W9_49070), Value(0.13), ({ const Value t93505 = p2_49080; ({ const Value t93506[] = {Value(0.0), Value((-0.42)), Value(0.0), Value((-0.29)), listed({Value(0.0), TX(4138)}), listed({Value(1.0), TX(4800)})}; invoke(t93505, NM(127), SITE(60147), t93506, uint32_t(6)); }); }), Value(1.0)}; invoke(t93503, NM(61), SITE(60148), t93504, uint32_t(6)); }); });
{ double a2_49083 = (std::floor((l_49068 / 0.09)) * 0.09);
for (; (a2_49083 < r4_49069); (void)(a2_49083 = (a2_49083 + 0.09))) {
(void)({ const Value t93508 = p2_49080; ({ const Value t93509[] = {listed({listed({Value(a2_49083), Value((-0.41))}), listed({Value((a2_49083 + 0.045)), Value((-0.3))})}), TX(4801), Value(0.008)}; invoke(t93508, NM(117), SITE(60149), t93509, uint32_t(3)); }); });
} }
(void)({ const Value t93510 = p2_49080; ({ const Value t93511[] = {Value(l_49068), Value((-0.1)), Value(W9_49070), Value(0.1), TX(1842), Value(1.0)}; invoke(t93510, NM(61), SITE(60150), t93511, uint32_t(6)); }); });
{ double a2_49084 = (std::floor((l_49068 / 0.075)) * 0.075);
for (; (a2_49084 < r4_49069); (void)(a2_49084 = (a2_49084 + 0.075))) {
(void)({ const Value t93513 = p2_49080; ({ const Value t93514[] = {Value((a2_49084 + 0.012)), Value((-0.085)), Value(0.048), Value(0.07), TX(4799), Value(0.0)}; invoke(t93513, NM(61), SITE(60151), t93514, uint32_t(6)); }); });
} }
(void)({ const Value t93515 = p2_49080; ({ const Value t93516[] = {listed({listed({Value(l_49068), Value(0.0)}), listed({Value(r4_49069), Value(0.0)})}), TX(1866), Value(0.014)}; invoke(t93515, NM(117), SITE(60152), t93516, uint32_t(3)); }); });
{ double a2_49085 = ((std::floor((l_49068 / 1.5)) * 1.5) + 0.4);
for (; (a2_49085 < r4_49069); (void)(a2_49085 = (a2_49085 + 1.5))) {
(void)({ const Value t93518 = p2_49080; ({ const Value t93519[] = {Value(a2_49085), Value((-0.29)), Value(0.07), Value(0.19), TX(23), Value(1.0)}; invoke(t93518, NM(61), SITE(60153), t93519, uint32_t(6)); }); });
} }
double f3_49082 = Jmod((num(t_49063) * 0.9), 1.0);
{ double a2_49086 = (std::floor((l_49068 / 0.8)) * 0.8); double n3_49087 = 0.0;
for (; (a2_49086 < r4_49069); (void)(a2_49086 = (a2_49086 + 0.8)), (n3_49087 = (n3_49087 + 1.0))) {
{
double u_49088 = Jmod((f3_49082 + (n3_49087 * 0.37)), 1.0);
(void)({ const Value t93521 = p2_49080; ({ const Value t93522[] = {listed({listed({Value((a2_49086 + 0.3)), Value(((-0.14) - (u_49088 * 0.1)))}), listed({Value((a2_49086 + 0.3)), Value(((-0.2) - (u_49088 * 0.1)))})}), glue({TX(4802), Value((0.28 * std::sin((u_49088 * M_PI)))), TX(22)}), Value(0.01)}; invoke(t93521, NM(117), SITE(60154), t93522, uint32_t(3)); }); });
}
} }
return undefined;
}
// function 182495
Value w6596(const Call& c) { (void)c;   const Value h4_49244 = c.fn->held_()[0]; const Value i_49240 = c.fn->held_()[1]; const double swing3_49245 = num(c.fn->held_()[2]); const Value c2_49235 = c.fn->held_()[3];  Value p_49247 = c[0]; 
return ({ const Value t93796 = h4_49244; ({ const Value t93797[] = {p_49247, i_49240, made(SHAPE(1032), {Value(swing3_49245), ({ const bool t93798 = equal(get(c2_49235, NM(425), SITE(60293)), TX(3159)); !t93798 ? Value(t93798) : Value(0.0); })})}; invoke(t93796, NM(451), SITE(60294), t93797, uint32_t(3)); }); });
}
// hushed 194473
Value f6833() { Globals& G = *now_; 
Value own9_50204 = get(get(G.S43_6792, NM(845), SITE(61848)), NM(459), SITE(61849));
{ Box* n3_50205 = box(Value(1.0));
for (bool t95747 = false;; t95747 = true) { if (t95747) { n3_50205 = box(n3_50205->v); (n3_50205->v = Value((num(n3_50205->v) + 1.0)));
 } if (!less(n3_50205->v, Value(6.0), 0)) break;
(void)({ const Value t95748[] = {Value(function(w6834, "", 0, {own9_50204, Value(reinterpret_cast<uint64_t>(n3_50205), 0)}, 2)), Value((num(n3_50205->v) * 22.0))}; call(global(NM(223), SITE(61850)), undefined, t95748, uint32_t(2)); });
} }
(void)({ const Value t95749[] = {G.sets_8486, Value(140.0)}; call(global(NM(223), SITE(61851)), undefined, t95749, uint32_t(2)); });
return undefined;
}
// go2 196850
Value f6877(Value v_50360, Value sure3_50361) { Globals& G = *now_; 
Value from4_50362 = made(SHAPE(1227), {(!truthy(get(G.S43_6792, NM(2558), SITE(62597))) ? TX(2) : (truthy(get(G.S43_6792, NM(654), SITE(62596))) ? TX(5101) : get(G.S43_6792, NM(545), SITE(62595)))), Value((equal(G.sheet9_7017, TX(3027)) || G.tabbed_7108))});
if (truthy(({ const Value t96485 = ({ Value t96483; t96483 = ({ const Value t96484 = get(G.S43_6792, NM(654), SITE(62598)); if (t96484.none()) goto L96482; get(t96484, NM(762), SITE(62599)); }); L96482: t96483; }); !truthy(t96485) ? t96485 : get(get(G.S43_6792, NM(654), SITE(62600)), NM(220), SITE(62601)); }))) {
{
if (equal(v_50360, TX(3063))) {
{
if (truthy(G.sheet9_7017)) {
(void)f6869(G.sheet9_7017, undefined);
}
return undefined;
}
}
Value q2_50365 = (truthy(sure3_50361) ? TX(2) : ({ const Value t96486 = G.runs4_7117; invoke(t96486, NM(2399), SITE(62602), nullptr, uint32_t(0)); }));
if (truthy(q2_50365)) {
{
if (truthy(G.sheet9_7017)) {
(void)f6869(G.sheet9_7017, undefined);
}
Value e_50366 = ({ const Value t96487[] = {TX(5066)}; call(G.__6765, undefined, t96487, uint32_t(1)); });
(void)({ const Value t96488 = q2_50365; set(e_50366, NM(108), t96488, SITE(62603)); t96488; });
(void)({ const bool t96489 = false; set(e_50366, NM(1167), Value(t96489), SITE(62604)); t96489; });
(void)({ const Value t96490[] = {Value(0.0)}; call(G.setGas_6860, undefined, t96490, uint32_t(1)); });
return undefined;
}
}
(void)({ const Value t96491 = G.runs4_7117; invoke(t96491, NM(1149), SITE(62605), nullptr, uint32_t(0)); });
}
}
if (!G.starting_7131) {
(void)f6891();
}
if (((!truthy(sure3_50361) && !equal(v_50360, TX(3063))) && equal(get(G.S43_6792, NM(545), SITE(62606)), TX(3063)))) {
{
Value q2_50367 = ({ const Value t96492 = G.runs4_7117; invoke(t96492, NM(2399), SITE(62607), nullptr, uint32_t(0)); });
if (truthy(q2_50367)) {
{
Value e_50368 = ({ const Value t96493[] = {TX(5066)}; call(G.__6765, undefined, t96493, uint32_t(1)); });
(void)({ const Value t96494 = q2_50367; set(e_50368, NM(108), t96494, SITE(62608)); t96494; });
(void)({ const bool t96495 = false; set(e_50368, NM(1167), Value(t96495), SITE(62609)); t96495; });
(void)({ const Value t96496[] = {Value(0.0)}; call(G.setGas_6860, undefined, t96496, uint32_t(1)); });
return undefined;
}
}
}
}
if (equal(get(G.S43_6792, NM(545), SITE(62610)), TX(3063))) {
(void)({ const bool t96498 = true; set(({ const Value t96497[] = {TX(5066)}; call(G.__6765, undefined, t96497, uint32_t(1)); }), NM(1167), Value(t96498), SITE(62611)); t96498; });
}
(void)f6883();
if (!equal(v_50360, TX(5101))) {
(void)({ const Value t96499 = G.career_7118; invoke(t96499, NM(1149), SITE(62612), nullptr, uint32_t(0)); });
}
(void)call(G.quiet3_6334, undefined, nullptr, uint32_t(0));
(void)({ const Value t96500 = G.tale2_6764; invoke(t96500, NM(1159), SITE(62613), nullptr, uint32_t(0)); });
if (truthy(({ Value t96502; t96502 = ({ const Value t96503 = get(G.S43_6792, NM(654), SITE(62614)); if (t96503.none()) goto L96501; get(t96503, NM(2194), SITE(62615)); }); L96501: t96502; }))) {
(void)({ const Value t96504 = G.runs4_7117; invoke(t96504, NM(2349), SITE(62616), nullptr, uint32_t(0)); });
} else {
if (truthy(({ Value t96506; t96506 = ({ const Value t96507 = get(G.S43_6792, NM(654), SITE(62617)); if (t96507.none()) goto L96505; get(t96507, NM(220), SITE(62618)); }); L96505: t96506; }))) {
(void)({ const Value t96508 = G.runs4_7117; invoke(t96508, NM(1149), SITE(62619), nullptr, uint32_t(0)); });
}
}
if (((((equal(get(G.S43_6792, NM(545), SITE(62620)), TX(52)) && equal(v_50360, TX(5101))) && equal(get(G.S43_6792, NM(1230), SITE(62621)), TX(52))) && less(get(G.S43_6792, NM(293), SITE(62622)), Value(2.0), 1)) && !truthy(get(G.S43_6792, NM(2265), SITE(62623))))) {
{
(void)({ const double t96509 = 1.0; set(G.S43_6792, NM(2265), Value(t96509), SITE(62624)); t96509; });
(void)({ const Value t96510 = G.pa_6774; ({ const Value t96511[] = {Value(0.0), Value(0.4), TX(5192)}; invoke(t96510, NM(1182), SITE(62625), t96511, uint32_t(3)); }); });
}
}
if (truthy(G.sheet9_7017)) {
(void)f6869(G.sheet9_7017, undefined);
}
if ((equal(get(G.S43_6792, NM(545), SITE(62626)), TX(3063)) && !equal(v_50360, TX(3063)))) {
(void)({ const Value t96512[] = {Value(true)}; call(G.parkIt_6910, undefined, t96512, uint32_t(1)); });
}
if (((equal(v_50360, TX(609)) && !equal(get(from4_50362, NM(545), SITE(62627)), TX(609))) && !truthy(({ const bool t96513 = equal(get(from4_50362, NM(545), SITE(62628)), TX(2386)); !t96513 ? Value(t96513) : G.came_7107; })))) {
(void)(G.came_7107 = from4_50362);
}
(void)({ const Value t96514 = v_50360; set(G.S43_6792, NM(545), t96514, SITE(62629)); t96514; });
(void)call(G.learn2_7071, undefined, nullptr, uint32_t(0));
(void)(G.drove_7072 = false);
bool g_50363 = equal(v_50360, TX(609)); bool c2_50364 = equal(v_50360, TX(5101));
(void)({ const bool t96516 = (g_50363 || c2_50364); set(({ const Value t96515[] = {TX(5193)}; call(G.__6765, undefined, t96515, uint32_t(1)); }), NM(1167), Value(t96516), SITE(62630)); t96516; });
(void)({ const bool t96518 = !g_50363; set(({ const Value t96517[] = {TX(5194)}; call(G.__6765, undefined, t96517, uint32_t(1)); }), NM(1167), Value(t96518), SITE(62631)); t96518; });
(void)({ const bool t96520 = !c2_50364; set(({ const Value t96519[] = {TX(5195)}; call(G.__6765, undefined, t96519, uint32_t(1)); }), NM(1167), Value(t96520), SITE(62632)); t96520; });
(void)({ const Value t96521[] = {Value(0.0)}; call(G.setGas_6860, undefined, t96521, uint32_t(1)); });
(void)({ const Value t96522[] = {Value(0.0)}; call(G.setBrake_6861, undefined, t96522, uint32_t(1)); });
if ((g_50363 || c2_50364)) {
(void)({ const Value t96523 = get(G.body2_6766, NM(18), SITE(62633)); ({ const Value t96524[] = {TX(5196)}; invoke(t96523, NM(2593), SITE(62634), t96524, uint32_t(1)); }); });
}
if (g_50363) {
(void)({ const Value t96525 = G.garage2_7115; ({ const Value t96526[] = {call(G.mineNow_6809, undefined, nullptr, uint32_t(0))}; invoke(t96525, NM(137), SITE(62635), t96526, uint32_t(1)); }); });
} else {
if (c2_50364) {
(void)({ const Value t96527 = G.career_7118; invoke(t96527, NM(137), SITE(62636), nullptr, uint32_t(0)); });
} else {
if (!equal(v_50360, get(G.S43_6792, NM(1230), SITE(62637)))) {
{
(void)(G.filled2_6813 = Value((-1.0)));
(void)({ const Value t96528 = v_50360; set(G.S43_6792, NM(1230), t96528, SITE(62638)); t96528; });
(void)({ Value t96530 = G.lamps3_6930; ({ const bool t96529 = !truthy(call(G.byHand_6923, undefined, nullptr, uint32_t(0))); set(t96530, NM(1495), Value(t96529), SITE(62639)); t96529; }); });
(void)({ const Value t96531 = G.wipers_6922; invoke(t96531, NM(478), SITE(62640), nullptr, uint32_t(0)); });
(void)({ const Value t96532 = null; set(G.tour_7109, NM(2594), t96532, SITE(62641)); t96532; });
(void)f6823(undefined);
}
}
}
}
if (truthy(({ const Value t96533 = G.pa_6774; invoke(t96533, NM(1580), SITE(62642), nullptr, uint32_t(0)); }))) {
(void)({ const Value t96534 = G.pa_6774; invoke(t96534, NM(2595), SITE(62643), nullptr, uint32_t(0)); });
}
if ((g_50363 && !truthy(get(G.S43_6792, NM(2557), SITE(62644))))) {
(void)f6833();
} else {
(void)f6831();
}
(void)(G.woke_6975 = ({ const Value t96535 = global(NM(218), SITE(62645)); invoke(t96535, NM(219), SITE(62646), nullptr, uint32_t(0)); }));
(void)({ Value t96537 = ({ const Value t96536[] = {TX(5197)}; call(G.__6765, undefined, t96536, uint32_t(1)); }); f61(t96537, (equal(v_50360, TX(3063)) ? TX(5198) : TX(5199)), undefined); });
if (equal(v_50360, TX(3063))) {
(void)({ const Value t96538 = G.tour_7109; invoke(t96538, NM(137), SITE(62647), nullptr, uint32_t(0)); });
}
(void)f6873();
return undefined;
}
Value w6877(const Call& c) { (void)c;  return Value(f6877(c[0], c[1])); }
// bare5 197698
Value f6901() { Globals& G = *now_; 
bool h4_50428 = ((!!truthy(get(G.pad2_7180, NM(220), SITE(63013))) && !!truthy(get(get(G.S43_6792, NM(2577), SITE(63014)), NM(1577), SITE(63015)))) && !truthy(call(G.away2_7106, undefined, nullptr, uint32_t(0))));
if (!equal(({ const Value t96858 = get(G.body2_6766, NM(18), SITE(63016)); ({ const Value t96859[] = {TX(5059)}; invoke(t96858, NM(2097), SITE(63017), t96859, uint32_t(1)); }); }), Value(h4_50428))) {
{
(void)({ const Value t96860 = get(G.body2_6766, NM(18), SITE(63018)); ({ const Value t96861[] = {TX(5059), Value(!!h4_50428)}; invoke(t96860, NM(19), SITE(63019), t96861, uint32_t(2)); }); });
if (truthy(get(G.S43_6792, NM(1146), SITE(63020)))) {
{
(void)({ Value t96863 = G.mini_6780; ({ const Value t96862 = call(G.sideWant_7008, undefined, nullptr, uint32_t(0)); set(t96863, NM(2537), t96862, SITE(63021)); t96862; }); });
(void)({ const Value t96864 = G.mini_6780; ({ const Value t96865[] = {get(G.S43_6792, NM(1146), SITE(63022)), get(get(get(G.S43_6792, NM(1146), SITE(63023)), NM(2359), SITE(63024)), NM(2007), SITE(63025))}; invoke(t96864, NM(2538), SITE(63026), t96865, uint32_t(2)); }); });
}
}
}
}
(void)({ Value t96868 = G.tour_7109; ({ const double t96867 = ({ const double t96866 = 0.0; set(G.strip5_6784, NM(1823), Value(t96866), SITE(63027)); t96866; }); set(t96868, NM(1823), Value(t96867), SITE(63028)); t96867; }); });
return undefined;
}
// word5 198513
Value f6922(Value c2_50553) { Globals& G = *now_; 
return ({ const Value t97899 = G.pad2_7180; ({ const Value t97900[] = {element(({ const Value t97901[] = {c2_50553}; call(G.codes_5615, undefined, t97901, uint32_t(1)); }), 0.0)}; invoke(t97899, NM(91), SITE(64189), t97900, uint32_t(1)); }); });
}
// function 548
Value w7005(const Call& c) { Globals& G = *now_; (void)c;     const Value t98473 = listOf(c[0]); Value n3_50723 = element(t98473, 0.0); Value l_50724 = element(t98473, 1.0); 
return listed({n3_50723, ({ const Value t98474 = l_50724; ({ const Value t98475[] = {G.read_62}; invoke(t98474, NM(16), SITE(64777), t98475, uint32_t(1)); }); })});
}
// need3 826
Value f7051(Value W9_50876) { 
return ({ const Value t98821 = W9_50876; ({ const Value t98822[] = {Value(function(w7052, "", 2, {}, 2)), Value((-9.0))}; invoke(t98821, NM(132), SITE(65085), t98822, uint32_t(2)); }); });
}
// constructor 938
Value w7073(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value el2_50974 = c[0]; 
(void)({ const Value t98970 = ({ const Value t98969[] = {el2_50974}; construct(G.Surface_53, t98969, uint32_t(1)); }); set(self, NM(103), t98970, SITE(65190)); t98970; });
(void)({ const Value t98971 = null; set(self, NM(2537), t98971, SITE(65191)); t98971; });
(void)({ const Value t98972 = construct(G.Calm_59, nullptr, uint32_t(0)); set(self, NM(1000), t98972, SITE(65192)); t98972; });
return self;
}
// function 954
Value w7078(const Call& c) { Globals& G = *now_; (void)c;     Value a2_50981 = c[0]; Value b_50982 = c[1]; 
return Value(({ Value t99045 = ({ const Value t99041 = G.GROUPED_118; ({ const Value t99042[] = {a2_50981}; invoke(t99041, NM(229), SITE(65242), t99042, uint32_t(1)); }); }); (num(t99045) - num(({ const Value t99043 = G.GROUPED_118; ({ const Value t99044[] = {b_50982}; invoke(t99043, NM(229), SITE(65243), t99044, uint32_t(1)); }); }))); }));
}
// function 963
Value w7080(const Call& c) { Globals& G = *now_; (void)c;   const Value all6_50976 = c.fn->held_()[0];  Value k_50990 = c[0]; 
Value o_50991 = ({ Arr* t99048 = array(1); spread(t99048, element(all6_50976, k_50990)); Value{t99048}; });
(void)({ const Value t99049 = element(G.SIDE_116, k_50990); put(o_50991, Value(1.0), t99049); t99049; });
return o_50991;
}
// few 990
Value w7089(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_51010 = c[0]; 
const Value t99066 = get(self, NM(103), SITE(65260)); needObject(t99066); Value w_51011 = get(t99066, NM(4), SITE(65261)); Value h4_51012 = get(t99066, NM(140), SITE(65262)); Value car3_51013 = get(self, NM(1146), SITE(65263)); Value G23_51014 = ({ const Value t99067[] = {w_51011, h4_51012, get(G.HUD_71, NM(136), SITE(65264))}; call(G.group_96, undefined, t99067, uint32_t(3)); }); Value race2_51015 = get(G.EYE_113, NM(654), SITE(65265)); Value S44_51016 = get(G.HUD_71, NM(1182), SITE(65266)); bool less2_51017 = equal(get(G.HUD_71, NM(474), SITE(65267)), Value(1.0)); Value grey2_51018 = (!truthy(get(G23_51014, NM(145), SITE(65269))) ? call(G.pastel_114, undefined, nullptr, uint32_t(0)) : (truthy(get(G.HUD_71, NM(800), SITE(65268))) ? G.NAME_98 : TX(2923))); double v_51019 = std::fabs(Jround(num(({ const Value t99068 = get(self, NM(1000), SITE(65270)); ({ const Value t99069[] = {TX(1813), Value(({ Value t99071 = ({ const Value t99070 = get(t_51010, NM(1992), SITE(65271)); truthy(t99070) ? t99070 : Value(0.0); }); (num(t99071) * num(get(G.U_21, NM(152), SITE(65272)))); })), Value(300.0), Value(0.0)}; invoke(t99068, NM(81), SITE(65273), t99069, uint32_t(4)); }); })))); Value low__51020 = (truthy(get(S44_51016, NM(433), SITE(65276))) ? get(G.C_30, NM(32), SITE(65274)) : get(G.C_30, NM(39), SITE(65275))); Value dry6_51021 = ({ const Value t99073 = race2_51015; !truthy(t99073) ? t99073 : ({ const Value t99072[] = {t_51010, car3_51013}; call(G.thirsty_92, undefined, t99072, uint32_t(2)); }); });
Value Q6_51022 = ({ const bool t99074 = !truthy(race2_51015); !t99074 ? Value(t99074) : get(G.HUD_71, NM(2540), SITE(65277)); }); Value run9_51024 = (truthy(race2_51015) ? ({ const Value t99075[] = {car3_51013, t_51010, get(self, NM(1000), SITE(65278))}; call(G.raced_94, undefined, t99075, uint32_t(3)); }) : Value(array())); Value first4_51025 = (truthy(race2_51015) ? run9_51024 : (truthy(Q6_51022) ? ({ const Value t99076 = listed({TX(2898), TX(13)}); ({ const Value t99077[] = {Value(function(w7092, "", 1, {Q6_51022}, 2))}; invoke(t99076, NM(16), SITE(65279), t99077, uint32_t(1)); }); }) : listed({listed({TX(5198), ({ const Value t99078[] = {({ const Value t99079 = get(self, NM(1000), SITE(65280)); ({ const Value t99080[] = {TX(54), ({ const Value t99081 = get(t_51010, NM(2596), SITE(65281)); truthy(t99081) ? t99081 : Value(0.0); }), Value(60.0), Value(1.0)}; invoke(t99079, NM(81), SITE(65282), t99080, uint32_t(4)); }); })}; call(G.litres_90, undefined, t99078, uint32_t(1)); }), ({ const Value t99082 = G.U_21; ({ const Value t99083[] = {TX(5324)}; invoke(t99082, NM(91), SITE(65283), t99083, uint32_t(1)); }); }), (truthy(get(S44_51016, NM(1275), SITE(65284))) ? TX(12) : low__51020), TX(2902)}), listed({TX(5449), ({ const Value t99084 = get(S44_51016, NM(2627), SITE(65285)); !t99084.none() ? t99084 : TX(2921); }), get(S44_51016, NM(85), SITE(65286)), low__51020, (truthy(get(S44_51016, NM(282), SITE(65287))) ? TX(5450) : TX(2915))})}))); Value own9_51026 = (truthy(({ const bool t99089 = !truthy(get(G23_51014, NM(145), SITE(65294))); t99089 ? Value(t99089) : race2_51015; })) ? Value(array()) : (less2_51017 ? ({ const Value t99085[] = {car3_51013, t_51010, get(self, NM(1000), SITE(65288))}; call(G.ownOf_97, undefined, t99085, uint32_t(3)); }) : ({ const Value t99087 = listed({get(S44_51016, NM(113), SITE(65289)), listed({TX(5451), ({ const Value t99086 = get(S44_51016, NM(507), SITE(65290)); truthy(t99086) ? t99086 : TX(2); }), TX(2), get(G.C_30, NM(39), SITE(65291)), TX(5452)})}); ({ const Value t99088[] = {global(NM(332), SITE(65292))}; invoke(t99087, NM(70), SITE(65293), t99088, uint32_t(1)); }); }))); Value R6_51027 = get(G.HUD_71, NM(563), SITE(65295)); Value gear_51028 = (equal(get(t_51010, NM(38), SITE(65299)), Value((-1.0))) ? (truthy(get(car3_51013, NM(411), SITE(65296))) ? TX(304) : TX(17)) : (!truthy(get(t_51010, NM(38), SITE(65298))) ? TX(18) : Value(toStr(get(t_51010, NM(38), SITE(65297))))));
Value shot3_51029 = (truthy(({ const Value t99091 = get(G.HUD_71, NM(2304), SITE(65300)); !truthy(t99091) ? t99091 : Value(!truthy(race2_51015)); })) ? ({ const Value t99090[] = {t_51010}; call(G.nitrous_84, undefined, t99090, uint32_t(1)); }) : null); Value worn__51030 = ({ const Value t99092 = listed({listed({TX(5453), get(t_51010, NM(2001), SITE(65301))}), listed({TX(5454), get(t_51010, NM(2008), SITE(65302))})}); ({ const Value t99093[] = {Value(function(w7093, "", 1, {}, 2))}; invoke(t99092, NM(70), SITE(65303), t99093, uint32_t(1)); }); }); double full_51031 = Jround((num(({ const Value t99094[] = {({ const Value t99095 = get(S44_51016, NM(280), SITE(65304)); truthy(t99095) ? t99095 : Value(0.0); })}; call(G.clamp_34, undefined, t99094, uint32_t(1)); })) * 60.0)); double pile_51032 = ({ Value t99098 = G.HUD_71; ({ const double t99097 = (truthy(({ const bool t99096 = (!truthy(get(G23_51014, NM(145), SITE(65305))) && less(lengthOf(first4_51025, SITE(65306)), Value(2.0), 1)); !t99096 ? Value(t99096) : lengthOf(worn__51030, SITE(65307)); })) ? 15.0 : 0.0); set(t99098, NM(1871), Value(t99097), SITE(65308)); t99097; }); }); Value sig_51033 = ({ const Value t99108 = listed({first4_51025, shot3_51029, ({ const Value t99101 = Q6_51022; !truthy(t99101) ? t99101 : ({ const Value t99099 = Q6_51022; ({ const Value t99100[] = {Value(function(w7094, "", 1, {}, 2))}; invoke(t99099, NM(16), SITE(65309), t99100, uint32_t(1)); }); }); }), own9_51026, (truthy(({ const Value t99102 = get(G23_51014, NM(145), SITE(65314)); !truthy(t99102) ? t99102 : Value(!truthy(race2_51015)); })) ? listed({get(S44_51016, NM(13), SITE(65310)), get(S44_51016, NM(2682), SITE(65311)), get(S44_51016, NM(675), SITE(65312)), get(S44_51016, NM(219), SITE(65313))}) : TX(2)), (truthy(({ const Value t99104 = get(G23_51014, NM(145), SITE(65321)); !truthy(t99104) ? t99104 : race2_51015; })) ? listed({get(R6_51027, NM(507), SITE(65315)), get(R6_51027, NM(359), SITE(65316)), get(R6_51027, NM(1507), SITE(65317)), get(R6_51027, NM(432), SITE(65318)), (truthy(get(R6_51027, NM(359), SITE(65320))) ? TX(2) : Value(Jround(num(({ const Value t99103 = get(t_51010, NM(2634), SITE(65319)); truthy(t99103) ? t99103 : Value(0.0); })))))}) : TX(2)), (truthy(get(G23_51014, NM(145), SITE(65323))) ? add(gear_51028, (truthy(get(t_51010, NM(2607), SITE(65322))) ? TX(5455) : TX(2))) : TX(2)), ({ const Value t99105 = worn__51030; ({ const Value t99106[] = {Value(function(w7095, "", 1, {}, 2))}; invoke(t99105, NM(16), SITE(65324), t99106, uint32_t(1)); }); }), Value(v_51019), grey2_51018, Value(Jround((num(({ const Value t99107[] = {Value(((num(get(G.EYE_113, NM(36), SITE(65325))) - 0.4) * 2.5))}; call(G.clamp_34, undefined, t99107, uint32_t(1)); })) * 5.0))), get(G.U_21, NM(126), SITE(65326)), get(S44_51016, NM(159), SITE(65327)), (truthy(get(S44_51016, NM(1275), SITE(65328))) ? Value(full_51031) : TX(2)), get(G23_51014, NM(145), SITE(65329)), get(G23_51014, NM(7), SITE(65330)), get(G23_51014, NM(473), SITE(65331)), get(G23_51014, NM(101), SITE(65332)), get(G23_51014, NM(2059), SITE(65333)), get(G.HUD_71, NM(474), SITE(65334)), get(get(get(self, NM(103), SITE(65335)), NM(547), SITE(65336)), NM(29), SITE(65337)), get(get(get(self, NM(103), SITE(65338)), NM(547), SITE(65339)), NM(42), SITE(65340)), w_51011, h4_51012}); ({ const Value t99109[] = {TX(254)}; invoke(t99108, NM(17), SITE(65341), t99109, uint32_t(1)); }); });
if ((equal(get(self, NM(2715), SITE(65342)), sig_51033) && !truthy(get(get(self, NM(103), SITE(65343)), NM(2580), SITE(65344))))) {
return undefined;
}
Value x_51034 = ({ const Value t99110 = get(self, NM(103), SITE(65345)); invoke(t99110, NM(1293), SITE(65346), nullptr, uint32_t(0)); });
if (!truthy(x_51034)) {
return undefined;
}
(void)({ const Value t99111 = sig_51033; set(self, NM(2715), t99111, SITE(65347)); t99111; });
(void)({ const bool t99112 = false; set(get(self, NM(103), SITE(65348)), NM(2580), Value(t99112), SITE(65349)); t99112; });
if (truthy(({ const bool t99113 = !truthy(get(G23_51014, NM(145), SITE(65350))); t99113 ? Value(t99113) : get(G.HUD_71, NM(800), SITE(65351)); }))) {
{
(void)({ const Value t99114 = (truthy(get(G23_51014, NM(145), SITE(65352))) ? TX(15) : TX(2072)); set(x_51034, NM(37), t99114, SITE(65353)); t99114; });
(void)({ const double t99115 = (4.0 * num(get(get(self, NM(103), SITE(65354)), NM(473), SITE(65355)))); set(x_51034, NM(25), Value(t99115), SITE(65356)); t99115; });
}
}
Value worn4_51036 = Value(function(w7097, "worn4", 2, {worn__51030, x_51034, grey2_51018, G23_51014, self}, 2));
if (truthy(get(G23_51014, NM(145), SITE(65357)))) {
{
Value f3_51057 = ({ const Value t99116[] = {Value((truthy(race2_51015) ? ({ double t99117 = (num(get(G23_51014, NM(271), SITE(65358))) * 0.4); Jmin(t99117, ((num(get(G23_51014, NM(271), SITE(65359))) - 31.0) / 1.9)); }) : (num(get(G23_51014, NM(271), SITE(65360))) * 0.335))), Value(36.0), Value((truthy(race2_51015) ? 60.0 : 49.0))}; call(G.clamp_34, undefined, t99116, uint32_t(3)); }); double y12_51058 = (num(h4_51012) - (truthy(race2_51015) ? 38.0 : 67.0)); double y2_51059 = (num(h4_51012) - 21.0); double cw_51060 = ((num(w_51011) - num(get(G23_51014, NM(7), SITE(65361)))) / 2.0); double fz_51061 = ((cw_51060 < 62.0) ? 17.0 : 20.0);
(void)({ Value t99119 = ({ const Value t99118[] = {Value((num(f3_51057) * (less(lengthOf(gear_51028, SITE(65362)), Value(1.0), 1) ? 0.58 : 0.84))), Value(600.0)}; call(G.F_31, undefined, t99118, uint32_t(2)); }); f4(x_51034, gear_51028, Value(0.0), Value(y12_51058), t99119, (truthy(get(t_51010, NM(2607), SITE(65364))) ? get(G.C_30, NM(32), SITE(65363)) : grey2_51018), TX(13)); });
(void)f7096(Value((num(f3_51057) * 0.7)), y12_51058, f3_51057, x_51034, v_51019, S44_51016, race2_51015, G23_51014, grey2_51018);
(void)({ const Value t99120[] = {get(G23_51014, NM(7), SITE(65365)), Value((num(h4_51012) - 3.0))}; call(worn4_51036, undefined, t99120, uint32_t(2)); });
if (truthy(race2_51015)) {
{
Value dry__51062 = (truthy(({ const Value t99124 = lengthOf(run9_51024, SITE(65367)); !truthy(t99124) ? t99124 : Value(equal(element(({ const Value t99122 = run9_51024; ({ const Value t99123[] = {Value((-1.0))}; invoke(t99122, NM(81), SITE(65368), t99123, uint32_t(1)); }); }), 0.0), TX(5198))); })) ? ({ const Value t99121 = run9_51024; invoke(t99121, NM(79), SITE(65366), nullptr, uint32_t(0)); }) : null); double y02_51063 = (num(h4_51012) - 68.0); double wide4_51064 = (less2_51017 ? ((cw_51060 < 62.0) ? 18.0 : 23.0) : 30.0); Value more8_51065 = (truthy(get(R6_51027, NM(359), SITE(65369))) ? run9_51024 : Value(array()));
if (truthy(dry__51062)) {
{
while (less(lengthOf(more8_51065, SITE(65370)), Value(1.0), 1)) {
(void)({ const Value t99125 = more8_51065; invoke(t99125, NM(79), SITE(65371), nullptr, uint32_t(0)); });
}
(void)({ const Value t99126 = more8_51065; ({ const Value t99127[] = {dry__51062}; invoke(t99126, NM(2), SITE(65372), t99127, uint32_t(1)); }); });
}
}
if (truthy(get(R6_51027, NM(359), SITE(65373)))) {
{
(void)({ const Value t99128[] = {x_51034, listed({TX(5456), ({ Value t99129 = (truthy(get(R6_51027, NM(1507), SITE(65374))) ? TX(5096) : TX(2974)); add(t99129, get(R6_51027, NM(359), SITE(65375))); }), TX(295), (truthy(get(R6_51027, NM(1507), SITE(65377))) ? get(G.C_30, NM(32), SITE(65376)) : TX(12)), add(TX(2974), (less(lengthOf(get(R6_51027, NM(359), SITE(65379)), SITE(65380)), Value(4.0), 1) ? get(R6_51027, NM(359), SITE(65378)) : TX(5457)))}), get(G23_51014, NM(7), SITE(65381)), Value(y02_51063), Value(wide4_51064), grey2_51018}; call(G.figure_105, undefined, t99128, uint32_t(6)); });
(void)({ const Value t99130[] = {x_51034, listed({TX(5451), get(R6_51027, NM(507), SITE(65382)), TX(2), get(G.C_30, NM(39), SITE(65383)), get(R6_51027, NM(507), SITE(65384))}), get(G23_51014, NM(7), SITE(65385)), Value(y2_51059), Value((less2_51017 ? fz_51061 : 23.0)), grey2_51018}; call(G.figure_105, undefined, t99130, uint32_t(6)); });
}
} else {
{
Value T_2_51066 = element(({ const Value t99131[] = {car3_51013, t_51010, get(self, NM(1000), SITE(65386)), Value(1.0)}; call(G.raced_94, undefined, t99131, uint32_t(4)); }), 0.0);
(void)({ const Value t99132 = TX(2847); put(T_2_51066, Value(0.0), t99132); t99132; });
(void)({ const Value t99133[] = {x_51034, T_2_51066, get(G23_51014, NM(7), SITE(65387)), Value(y02_51063), Value(30.0), grey2_51018}; call(G.figure_105, undefined, t99133, uint32_t(6)); });
if (truthy(get(R6_51027, NM(432), SITE(65388)))) {
{
(void)({ const Value t99134[] = {x_51034, TX(5458), get(G23_51014, NM(7), SITE(65389)), Value((y2_51059 - 19.5)), Value(12.0), grey2_51018}; call(G.label_60, undefined, t99134, uint32_t(6)); });
double z_51067 = 19.0;
(void)({ const Value t99136 = ({ const Value t99135[] = {Value(z_51067), Value(600.0)}; call(G.F_31, undefined, t99135, uint32_t(2)); }); set(x_51034, NM(26), t99136, SITE(65390)); t99136; });
while (((z_51067 > 12.0) && ({ Value t99139 = get(({ const Value t99137 = x_51034; ({ const Value t99138[] = {get(R6_51027, NM(432), SITE(65391))}; invoke(t99137, NM(28), SITE(65392), t99138, uint32_t(1)); }); }), NM(29), SITE(65393)); less(t99139, Value(((truthy(dry__51062) ? cw_51060 : (cw_51060 * 2.0)) - 4.0)), 1); }))) {
(void)({ const Value t99141 = ({ const Value t99140[] = {Value((z_51067 = (z_51067 - 1.0))), Value(600.0)}; call(G.F_31, undefined, t99140, uint32_t(2)); }); set(x_51034, NM(26), t99141, SITE(65394)); t99141; });
}
(void)({ const Value t99142 = get(G.C_30, NM(39), SITE(65395)); set(x_51034, NM(27), t99142, SITE(65396)); t99142; });
(void)({ const Value t99143 = TX(13); set(x_51034, NM(31), t99143, SITE(65397)); t99143; });
(void)({ const Value t99144[] = {x_51034, get(R6_51027, NM(432), SITE(65398)), get(G23_51014, NM(7), SITE(65399)), Value(y2_51059)}; call(G.ink_55, undefined, t99144, uint32_t(4)); });
}
}
}
}
(void)({ const Value t99145 = more8_51065; ({ const Value t99146[] = {Value(function(w7099, "", 2, {x_51034, G23_51014, Value(cw_51060), more8_51065, Value(y2_51059), h4_51012, Value(fz_51061), grey2_51018}, 2))}; invoke(t99145, NM(21), SITE(65400), t99146, uint32_t(1)); }); });
}
} else {
if (truthy(Q6_51022)) {
{
(void)({ const Value t99147 = G.HUD_71; ({ const Value t99148[] = {x_51034, Q6_51022, Value(0.0), Value((num(get(G23_51014, NM(271), SITE(65401))) - 6.0)), Value((y2_51059 - 1.0)), made(SHAPE(1268), {Value(23.0), grey2_51018})}; invoke(t99147, NM(722), SITE(65402), t99148, uint32_t(6)); }); });
{
Value c2_51070 = f7090(TX(2898), Q6_51022); double z_51071 = (num(f3_51057) * 0.84);
(void)({ Value t99150 = get(c2_51070, NM(174), SITE(65403)); Value t99151 = get(G23_51014, NM(7), SITE(65404)); Value t99152 = ({ const Value t99149[] = {Value(z_51071), Value(600.0)}; call(G.F_31, undefined, t99149, uint32_t(2)); }); f4(x_51034, t99150, t99151, Value(y12_51058), t99152, get(G.C_30, NM(39), SITE(65405)), TX(13)); });
(void)({ const Value t99153[] = {x_51034, get(c2_51070, NM(126), SITE(65406)), get(G23_51014, NM(7), SITE(65407)), Value(((y12_51058 - (z_51071 * 0.8)) - 3.0)), Value(12.0), grey2_51018}; call(G.label_60, undefined, t99153, uint32_t(6)); });
}
(void)({ const Value t99154 = listed({listed({TX(13), add(get(G23_51014, NM(7), SITE(65408)), Value(cw_51060)), Value(y12_51058)}), listed({TX(2904), get(G23_51014, NM(7), SITE(65409)), Value((y2_51059 - 1.0))}), listed({TX(2907), add(get(G23_51014, NM(7), SITE(65410)), Value(cw_51060)), Value((y2_51059 - 1.0))})}); ({ const Value t99155[] = {Value(function(w7100, "", 1, {x_51034, Value(cw_51060), grey2_51018, Q6_51022}, 2))}; invoke(t99154, NM(21), SITE(65411), t99155, uint32_t(1)); }); });
(void)({ const Value t99156 = G.HUD_71; ({ const Value t99157[] = {x_51034, listed({listed({f7090(TX(2917), Q6_51022)})}), ({ Value t99158 = get(G23_51014, NM(7), SITE(65412)); add(t99158, Value((truthy(lengthOf(worn__51030, SITE(65414))) ? (52.0 * num(lengthOf(worn__51030, SITE(65413)))) : 0.0))); }), w_51011, Value((num(h4_51012) - 3.0)), Value(0.0), grey2_51018, Value(12.0)}; invoke(t99156, NM(210), SITE(65415), t99157, uint32_t(8)); }); });
}
} else {
{
double X_51075 = (truthy(get(S44_51016, NM(13), SITE(65416))) ? 40.0 : 0.0); const Value t99160 = listOf(({ const Value t99159 = get(S44_51016, NM(219), SITE(65417)); truthy(t99159) ? t99159 : listed({TX(2921), TX(2)}); })); Value n__51076 = element(t99160, 0.0); Value u__51077 = element(t99160, 1.0); Value unit5_51078 = ((less2_51017 || less(get(G23_51014, NM(271), SITE(65419)), Value(130.0), 0)) ? ({ const Value t99161 = u__51077; ({ const Value t99162[] = {TX(2038), TX(2)}; invoke(t99161, NM(1662), SITE(65418), t99162, uint32_t(2)); }); }) : u__51077); Value now4_51079 = listed({TX(5459), n__51076, unit5_51078, get(G.C_30, NM(39), SITE(65420)), TX(2902)}); bool tilt2_51080 = (less2_51017 && ((num(get(G23_51014, NM(271), SITE(65421))) - X_51075) > 112.0));
if (truthy(get(S44_51016, NM(13), SITE(65422)))) {
(void)({ const Value t99163[] = {x_51034, Value(16.0), Value((num(h4_51012) - 37.0)), Value(16.0), get(S44_51016, NM(13), SITE(65423)), get(S44_51016, NM(2682), SITE(65424)), get(S44_51016, NM(159), SITE(65425))}; call(G.roundel_103, undefined, t99163, uint32_t(7)); });
}
if (tilt2_51080) {
(void)({ const Value t99164[] = {x_51034, listed({TX(5460), ({ const Value t99165 = get(S44_51016, NM(675), SITE(65426)); truthy(t99165) ? t99165 : TX(10); }), TX(5114), get(G.C_30, NM(39), SITE(65427)), TX(5461)}), Value(X_51075), Value(y2_51059), Value(18.0), grey2_51018}; call(G.figure_105, undefined, t99164, uint32_t(6)); });
}
(void)({ const Value t99166[] = {x_51034, ({ const Value t99167 = shot3_51029; truthy(t99167) ? t99167 : now4_51079; }), Value((X_51075 + (tilt2_51080 ? 46.0 : 0.0))), Value(y2_51059), Value(18.0), grey2_51018}; call(G.figure_105, undefined, t99166, uint32_t(6)); });
(void)({ const Value t99169 = ({ Arr* t99168 = array(2); spread(t99168, first4_51025); spread(t99168, own9_51026); Value{t99168}; }); ({ const Value t99170[] = {Value(function(w7101, "", 2, {x_51034, G23_51014, Value(cw_51060), Value(y2_51059), h4_51012, Value(fz_51061), grey2_51018}, 2))}; invoke(t99169, NM(21), SITE(65428), t99170, uint32_t(1)); }); });
(void)({ Value t99171 = get(G23_51014, NM(7), SITE(65429)); f7098(t99171, (num(h4_51012) - 66.0), (cw_51060 - 10.0), S44_51016, x_51034, full_51031); });
}
}
}
}
} else {
{
double e_51083 = ({ Value t99172 = get(G23_51014, NM(101), SITE(65430)); (num(t99172) - num(get(G23_51014, NM(7), SITE(65431)))); }); double cw_51084 = (truthy(get(G23_51014, NM(2059), SITE(65432))) ? 0.0 : Jmin(62.0, (e_51083 / 2.0))); Value top3_51085 = (less(lengthOf(first4_51025, SITE(65434)), Value(2.0), 1) ? ({ const Value t99173 = first4_51025; invoke(t99173, NM(79), SITE(65433), nullptr, uint32_t(0)); }) : null); double y_51086 = (num(h4_51012) - (truthy(get(G23_51014, NM(2059), SITE(65435))) ? 106.0 : 94.0)); double fz_51087 = (truthy(get(G23_51014, NM(2059), SITE(65437))) ? 15.0 : (truthy(({ const Value t99175 = ({ const Value t99174 = get(S44_51016, NM(282), SITE(65436)); !truthy(t99174) ? t99174 : Value(!truthy(race2_51015)); }); !truthy(t99175) ? t99175 : Value((e_51083 < 112.0)); })) ? 15.5 : 17.5));
(void)({ Value t99176 = get(G23_51014, NM(7), SITE(65438)); double t99177 = (num(h4_51012) - (truthy(get(G23_51014, NM(2059), SITE(65439))) ? 78.0 : 57.0)); f7096(t99176, t99177, Value((truthy(get(G23_51014, NM(2059), SITE(65440))) ? 29.0 : 42.0)), x_51034, v_51019, S44_51016, race2_51015, G23_51014, grey2_51018); });
(void)({ const Value t99178[] = {get(G23_51014, NM(7), SITE(65441)), Value((y_51086 - (truthy(top3_51085) ? 15.0 : 0.0)))}; call(worn4_51036, undefined, t99178, uint32_t(2)); });
if (truthy(top3_51085)) {
{
(void)({ const Value t99179[] = {x_51034, element(top3_51085, 0.0), get(G23_51014, NM(7), SITE(65442)), Value(y_51086), Value(11.5), grey2_51018}; call(G.label_60, undefined, t99179, uint32_t(6)); });
(void)({ Value t99181 = element(top3_51085, 1.0); Value t99182 = add(get(G23_51014, NM(7), SITE(65443)), Value(25.0)); Value t99183 = ({ const Value t99180[] = {Value(14.5), Value(600.0)}; call(G.F_31, undefined, t99180, uint32_t(2)); }); f4(x_51034, t99181, t99182, Value(y_51086), t99183, element(top3_51085, 3.0), TX(13)); });
(void)({ const Value t99185 = ({ const Value t99184[] = {Value(14.5), Value(600.0)}; call(G.F_31, undefined, t99184, uint32_t(2)); }); set(x_51034, NM(26), t99185, SITE(65444)); t99185; });
Value W9_51088 = get(({ const Value t99186 = x_51034; ({ const Value t99187[] = {element(top3_51085, 1.0)}; invoke(t99186, NM(28), SITE(65445), t99187, uint32_t(1)); }); }), NM(29), SITE(65446));
(void)({ const Value t99188[] = {x_51034, element(top3_51085, 2.0), add(add(get(G23_51014, NM(7), SITE(65447)), Value(28.0)), W9_51088), Value(y_51086), Value(11.5), grey2_51018}; call(G.label_60, undefined, t99188, uint32_t(6)); });
}
}
(void)({ const Value t99189 = first4_51025; ({ const Value t99190[] = {Value(function(w7102, "", 2, {x_51034, G23_51014, Value(cw_51084), h4_51012, Q6_51022, Value(fz_51087), grey2_51018}, 2))}; invoke(t99189, NM(21), SITE(65448), t99190, uint32_t(1)); }); });
(void)({ Value t99191 = get(G23_51014, NM(7), SITE(65449)); f7098(t99191, (num(h4_51012) - 15.0), (cw_51084 - 10.0), S44_51016, x_51034, full_51031); });
}
}
(void)({ const Value t99192 = TX(496); set(x_51034, NM(37), t99192, SITE(65450)); t99192; });
(void)({ const double t99193 = 0.0; set(x_51034, NM(25), Value(t99193), SITE(65451)); t99193; });
return undefined;
}
// function 2373
Value w7232(const Call& c) { (void)c; const Value self = c.fn->held_()[5];  const Value p_51873 = c.fn->held_()[0]; const Value clk2_51378 = c.fn->held_()[1]; const Value clamp66_51380 = c.fn->held_()[2]; const Value N8_51878 = c.fn->held_()[3]; const Value hub2_51879 = c.fn->held_()[4];  Value f3_51880 = c[0]; Value i_51881 = c[1]; 
const Value t101142 = listOf(element(get(self, NM(1262), SITE(66778)), i_51881)); Value X_51882 = element(t101142, 0.0); Value y_51883 = element(t101142, 1.0);
(void)({ const Value t101143 = p_51873; ({ const Value t101144[] = {X_51882, add(y_51883, Value(4.0)), ({ const Value t101145[] = {Value(((-60.0) + (120.0 * num(({ const Value t101146[] = {f3_51880, Value((-0.02)), Value(1.02)}; call(clamp66_51380, undefined, t101146, uint32_t(3)); })))))}; call(clk2_51378, undefined, t101145, uint32_t(1)); }), TX(5537), Value(23.0), Value(2.6), N8_51878, Value(0.0), made(SHAPE(1312), {Value(1.0)})}; invoke(t101143, NM(1520), SITE(66779), t101144, uint32_t(9)); }); });
(void)({ const Value t101147 = p_51873; ({ const Value t101148[] = {X_51882, add(y_51883, Value(4.0)), Value(5.4), hub2_51879}; invoke(t101147, NM(349), SITE(66780), t101148, uint32_t(4)); }); });
return undefined;
}
// function 2804
Value w7268(const Call& c) { (void)c;   const Value p_52140 = c.fn->held_()[0]; const Value l_52146 = c.fn->held_()[1]; const Value m3_52147 = c.fn->held_()[2];  const Value t101810 = listOf(c[0]); Value c2_52152 = element(t101810, 0.0); Value on14_52153 = element(t101810, 1.0); Value i_52154 = c[1]; 
return ({ const Value t101811 = p_52140; ({ const Value t101812[] = {Value(({ double t101813 = (num(l_52146) - 15.0); (t101813 + (num(i_52154) * 15.0)); })), Value((num(m3_52147) - 28.0)), Value(4.8), (truthy(on14_52153) ? c2_52152 : TX(660))}; invoke(t101811, NM(349), SITE(67170), t101812, uint32_t(4)); }); });
}
// back 3133
Value w7297(const Call& c) { (void)c; Value self = c.self;  const Value clk2_51378 = c.fn->held_()[0]; const Value U2_51389 = c.fn->held_()[1];  Value p_52355 = c[0]; Value S44_52356 = c[1]; Value D11_52357 = c[2]; 
Value Y_52358 = TX(6028); Value st6_52359 = made(SHAPE(1271), {Value(0.7), Value(0.13), Value(0.5)});
(void)({ const Value t102300 = p_52355; ({ const Value t102301[] = {Value((-134.0)), Value((-70.0)), Value(308.0), Value(146.0), Value(9.0), TX(5539), TX(6029), Value(1.4)}; invoke(t102300, NM(488), SITE(67457), t102301, uint32_t(8)); }); });
(void)({ const Value t102302 = p_52355; ({ const Value t102303[] = {Value((-128.0)), Value((-60.0)), Value(256.0), Value(128.0), Value(6.0), ({ const Value t102304 = p_52355; ({ const Value t102305[] = {Value(0.0), Value((-60.0)), Value(0.0), Value(68.0), TX(6030), TX(6031), TX(6032)}; invoke(t102304, NM(335), SITE(67458), t102305, uint32_t(7)); }); }), TX(5544), Value(1.6)}; invoke(t102302, NM(488), SITE(67459), t102303, uint32_t(8)); }); });
(void)({ const Value t102306 = p_52355; ({ const Value t102307[] = {Value(131.0), Value((-60.0)), Value(38.0), Value(128.0), Value(5.0), ({ const Value t102308 = p_52355; ({ const Value t102309[] = {Value(0.0), Value((-60.0)), Value(0.0), Value(68.0), TX(6030), TX(6031), TX(6032)}; invoke(t102308, NM(335), SITE(67460), t102309, uint32_t(7)); }); }), TX(5544), Value(1.6)}; invoke(t102306, NM(488), SITE(67461), t102307, uint32_t(8)); }); });
for (Walk t102310(listed({Value((-1.0)), Value(1.0)})); t102310.next();) { Value k_52363 = t102310.now();
{
(void)({ const Value t102311 = p_52355; ({ const Value t102312[] = {Value((num(k_52363) * 74.0)), Value(8.0), Value(53.0), TX(5995)}; invoke(t102311, NM(349), SITE(67462), t102312, uint32_t(4)); }); });
(void)({ const Value t102313 = p_52355; ({ const Value t102314[] = {Value((num(k_52363) * 74.0)), Value(8.0), Value(51.4), TX(6033), TX(6034)}; invoke(t102313, NM(925), SITE(67463), t102314, uint32_t(5)); }); });
(void)({ const Value t102315 = p_52355; ({ const Value t102316[] = {Value((num(k_52363) * 74.0)), Value(8.0), Value(52.0), Value(1.0), TX(6035)}; invoke(t102315, NM(48), SITE(67464), t102316, uint32_t(5)); }); });
(void)({ const Value t102317 = p_52355; ({ const Value t102318[] = {Value((num(k_52363) * 74.0)), Value(8.0), Value(27.0), Value(1.0), Y_52358}; invoke(t102317, NM(48), SITE(67465), t102318, uint32_t(5)); }); });
(void)({ const Value t102319 = p_52355; ({ const Value t102320[] = {Value((num(k_52363) * 74.0)), Value(8.0), Value(24.8), Value(0.5), Y_52358}; invoke(t102319, NM(48), SITE(67466), t102320, uint32_t(5)); }); });
}
}
for (Walk t102321(listed({Value((-1.0)), Value(1.0)})); t102321.next();) { Value k_52364 = t102321.now();
{
(void)({ const Value t102322 = p_52355; ({ const Value t102323[] = {Y_52358, Value(0.8), Value(((num(k_52364) * 74.0) - 27.0)), Value(8.0), Value(((num(k_52364) * 74.0) + 27.0)), Value(8.0)}; invoke(t102322, NM(49), SITE(67467), t102323, uint32_t(6)); }); });
(void)({ const Value t102324 = p_52355; ({ const Value t102325[] = {Y_52358, Value(0.8), Value((num(k_52364) * 74.0)), Value((-19.0)), Value((num(k_52364) * 74.0)), Value(35.0)}; invoke(t102324, NM(49), SITE(67468), t102325, uint32_t(6)); }); });
}
}

{ double i_52373 = 0.0;
for (; (i_52373 <= 36.0); (i_52373 = (i_52373 + 1.0))) {
(void)({ double t102328 = (90.0 + ((270.0 * i_52373) / 36.0)); bool t102329 = ({ double t102327 = (i_52373 * 250.0); less(Value(t102327), get(S44_52356, NM(24), SITE(67469)), 3); }); f7298(74.0, t102328, Value(t102329), (Jmod(i_52373, 12.0) == 0.0), clk2_51378, p_52355, Y_52358); });
} }
{ double i_52374 = 0.0;
for (; (i_52374 <= 9.0); (i_52374 = (i_52374 + 1.0))) {
{
Value g_52375 = ({ const Value t102331[] = {Value((90.0 + (i_52374 * 30.0)))}; call(clk2_51378, undefined, t102331, uint32_t(1)); });
(void)({ const Value t102332 = p_52355; ({ const Value t102333[] = {Value((i_52374 * 10.0)), Value((74.0 + (std::cos(num(g_52375)) * 35.4))), Value((8.0 + (std::sin(num(g_52375)) * 35.4))), Value((truthy(Jmod(i_52374, 3.0)) ? 7.0 : 8.6)), (({ double t102334 = (i_52374 * 1000.0); less(Value(t102334), get(S44_52356, NM(24), SITE(67470)), 3); }) ? TX(5795) : Y_52358), ({ Obj* t102335 = object(2); copyInto(t102335, st6_52359); t102335->put(NM(1961), Value(15.0)); Value{t102335}; })}; invoke(t102332, NM(2747), SITE(67471), t102333, uint32_t(6)); }); });
}
} }
(void)({ const Value t102336 = p_52355; ({ const Value t102337[] = {TX(6036), Value(74.0), Value((-5.0)), Value(5.0), Y_52358, made(SHAPE(1301), {Value(34.0)})}; invoke(t102336, NM(440), SITE(67472), t102337, uint32_t(6)); }); });
Value top3_52361 = f7164(Value(240.0), U2_51389); double n3_52362 = (num(top3_52361) / 5.0);
{ double i_52376 = 0.0;
for (; (i_52376 <= n3_52362); (i_52376 = (i_52376 + 1.0))) {
(void)({ double t102339 = ((-90.0) + ((270.0 * i_52376) / n3_52362)); f7298((-74.0), t102339, Value(0.0), ((Jmod(i_52376, (n3_52362 / 3.0)) < 0.01) || (Jmod((i_52376 * 5.0), 40.0) == 0.0)), clk2_51378, p_52355, Y_52358); });
} }
{ double i_52377 = 0.0;
for (; ({ double t102341 = i_52377; (t102341 <= (num(top3_52361) / 40.0)); }); (i_52377 = (i_52377 + 1.0))) {
{
Value g_52378 = ({ const Value t102342[] = {Value(((-90.0) + (((270.0 * i_52377) * 40.0) / num(top3_52361))))}; call(clk2_51378, undefined, t102342, uint32_t(1)); });
(void)({ const Value t102343 = p_52355; ({ const Value t102344[] = {Value((i_52377 * 40.0)), Value(((-74.0) + (std::cos(num(g_52378)) * 34.6))), Value((8.0 + (std::sin(num(g_52378)) * 34.6))), Value(8.0), Y_52358, ({ Obj* t102345 = object(2); copyInto(t102345, st6_52359); t102345->put(NM(1961), Value(18.0)); Value{t102345}; })}; invoke(t102343, NM(2747), SITE(67473), t102344, uint32_t(6)); }); });
}
} }
(void)({ const Value t102346 = p_52355; ({ const Value t102347[] = {get(U2_51389, NM(126), SITE(67474)), Value((-74.0)), Value((-5.0)), Value(5.0), Y_52358, made(SHAPE(1301), {Value(26.0)})}; invoke(t102346, NM(440), SITE(67475), t102347, uint32_t(6)); }); });
(void)({ const Value t102348 = get(self, NM(1262), SITE(67476)); ({ const Value t102349[] = {Value(function(w7299, "", 2, {p_52355, clk2_51378, Y_52358}, 2))}; invoke(t102348, NM(21), SITE(67477), t102349, uint32_t(1)); }); });
return undefined;
}
// oilt 4380
Value w7364(const Call& c) { (void)c;     Value p_52772 = c[0]; Value x_52773 = c[1]; Value y_52774 = c[2]; Value h4_52775 = c[3]; Value c2_52776 = c[4]; Value w_52777 = c[5]; 
double q2_52778 = (num(h4_52775) / 2.0); double X_52779 = (num(x_52773) - (q2_52778 * 0.5));
(void)({ const Value t103267 = p_52772; ({ const Value t103268[] = {c2_52776, w_52777, Value(X_52779), Value((num(y_52774) - q2_52778)), Value(X_52779), add(y_52774, Value((q2_52778 * 0.4)))}; invoke(t103267, NM(49), SITE(68013), t103268, uint32_t(6)); }); });
(void)({ const Value t103269 = p_52772; ({ const Value t103270[] = {c2_52776, w_52777, Value(X_52779), Value((num(y_52774) - (q2_52778 * 0.8))), Value((X_52779 + (q2_52778 * 0.45))), Value((num(y_52774) - (q2_52778 * 0.8)))}; invoke(t103269, NM(49), SITE(68014), t103270, uint32_t(6)); }); });
(void)({ const Value t103271 = p_52772; ({ const Value t103272[] = {c2_52776, w_52777, Value(X_52779), Value((num(y_52774) - (q2_52778 * 0.3))), Value((X_52779 + (q2_52778 * 0.45))), Value((num(y_52774) - (q2_52778 * 0.3)))}; invoke(t103271, NM(49), SITE(68015), t103272, uint32_t(6)); }); });
(void)({ const Value t103273 = p_52772; ({ const Value t103274[] = {Value(X_52779), add(y_52774, Value((q2_52778 * 0.62))), Value((q2_52778 * 0.34)), c2_52776}; invoke(t103273, NM(349), SITE(68016), t103274, uint32_t(4)); }); });
(void)({ const Value t103275 = p_52772; ({ const Value t103276[] = {c2_52776, w_52777, add(x_52773, Value((q2_52778 * 0.62))), Value((num(y_52774) - (q2_52778 * 0.15))), add(x_52773, Value((q2_52778 * 0.24))), add(y_52774, Value((q2_52778 * 0.5))), add(x_52773, Value((q2_52778 * 0.4))), add(y_52774, Value((q2_52778 * 0.9))), add(x_52773, Value((q2_52778 * 0.84))), add(y_52774, Value((q2_52778 * 0.9))), add(x_52773, Value(q2_52778)), add(y_52774, Value((q2_52778 * 0.5))), add(x_52773, Value((q2_52778 * 0.62))), Value((num(y_52774) - (q2_52778 * 0.15)))}; invoke(t103275, NM(49), SITE(68017), t103276, uint32_t(14)); }); });
return undefined;
}
// X 5699
Value w7497(const Call& c) { (void)c;     Value f3_53541 = c[0]; 
return Value(((-98.0) + (196.0 * num(f3_53541))));
}
// back 5721
Value w7501(const Call& c) { (void)c;     Value p_53552 = c[0]; Value S44_53553 = c[1]; 
(void)({ const Value t105222 = p_53552; ({ const Value t105223[] = {Value((-131.0)), Value((-99.0)), Value(262.0), Value(198.0), Value(9.0), TX(6387), TX(6388)}; invoke(t105222, NM(53), SITE(69292), t105223, uint32_t(7)); }); });
(void)({ const Value t105224 = p_53552; ({ const Value t105225[] = {Value((-131.0)), Value((-99.0)), Value(262.0), Value(198.0), Value(9.0), null, TX(6389), Value(1.2)}; invoke(t105224, NM(488), SITE(69293), t105225, uint32_t(8)); }); });
for (Walk t105226(listed({listed({Value((-122.0)), Value((-90.0))}), listed({Value(122.0), Value((-90.0))}), listed({Value((-122.0)), Value(90.0)}), listed({Value(122.0), Value(90.0)})})); t105226.next();) { const Value t105227 = listOf(t105226.now()); Value a2_53555 = element(t105227, 0.0); Value b_53556 = element(t105227, 1.0);
(void)({ const Value t105228 = p_53552; ({ const Value t105229[] = {a2_53555, b_53556, Value(4.4), add(a2_53555, b_53556)}; invoke(t105228, NM(2759), SITE(69294), t105229, uint32_t(4)); }); });
}
(void)({ const Value t105230 = p_53552; ({ const Value t105231[] = {Value((-36.0)), Value(0.0), Value(93.0), ({ const Value t105232 = p_53552; ({ const Value t105233[] = {Value((-36.0)), Value(0.0), Value(93.0)}; invoke(t105232, NM(312), SITE(69295), t105233, uint32_t(3)); }); })}; invoke(t105230, NM(349), SITE(69296), t105231, uint32_t(4)); }); });
(void)({ const Value t105234 = p_53552; ({ const Value t105235[] = {Value((-36.0)), Value(0.0), Value(84.0), TX(5544)}; invoke(t105234, NM(349), SITE(69297), t105235, uint32_t(4)); }); });
(void)({ const Value t105236 = p_53552; ({ const Value t105237[] = {Value((-36.0)), Value(0.0), Value(82.0), TX(6390), TX(6391)}; invoke(t105236, NM(925), SITE(69298), t105237, uint32_t(5)); }); });
Value S210_53554 = get(S44_53553, NM(24), SITE(69299));
(void)({ const Value t105238 = p_53552; ({ const Value t105239[] = {S44_53553, Value((num(S210_53554) * 0.47)), Value((num(S210_53554) * 0.72)), Value(77.5), Value(7.0), TX(6392)}; invoke(t105238, NM(1121), SITE(69300), t105239, uint32_t(6)); }); });
(void)({ const Value t105240 = p_53552; ({ const Value t105241[] = {S44_53553, Value((num(S210_53554) * 0.72)), Value((num(S210_53554) * 0.93)), Value(77.5), Value(7.0), TX(6393)}; invoke(t105240, NM(1121), SITE(69301), t105241, uint32_t(6)); }); });
(void)({ const Value t105242 = p_53552; ({ const Value t105243[] = {S44_53553, Value((num(S210_53554) * 0.93)), get(S44_53553, NM(130), SITE(69302)), Value(77.5), Value(7.0), TX(6394)}; invoke(t105242, NM(1121), SITE(69303), t105243, uint32_t(6)); }); });
(void)({ const Value t105244 = p_53552; ({ const Value t105245[] = {S44_53553, Value(73.0), made(SHAPE(1357), {Value(5.0), Value(5.0), listed({Value(12.0), Value(0.0), Value(7.0)}), listed({Value(3.0), Value(0.0), Value(1.4)}), listed({TX(6017), Value(0.0), TX(6395)})})}; invoke(t105244, NM(2748), SITE(69304), t105245, uint32_t(3)); }); });
(void)({ const Value t105246 = p_53552; ({ const Value t105247[] = {S44_53553, Value(49.0), Value(14.0), TX(6017), made(SHAPE(1313), {made(SHAPE(1271), {Value(0.58), Value(0.17), Value(0.6)})})}; invoke(t105246, NM(2749), SITE(69305), t105247, uint32_t(5)); }); });
(void)({ const Value t105248 = p_53552; ({ const Value t105249[] = {add(TX(5781), get(S44_53553, NM(2750), SITE(69306))), Value((-36.0)), Value(20.5), Value(7.8), TX(6396), made(SHAPE(1344), {TX(5979), Value(700.0)})}; invoke(t105248, NM(440), SITE(69307), t105249, uint32_t(6)); }); });
(void)({ const Value t105250 = p_53552; ({ const Value t105251[] = {Value((-66.0)), Value(42.0), Value(22.0), Value(23.0), Value(2.0), TX(5551), TX(6351)}; invoke(t105250, NM(154), SITE(69308), t105251, uint32_t(7)); }); });
(void)({ const Value t105252 = p_53552; ({ const Value t105253[] = {Value((-41.0)), Value(42.0), Value(40.0), Value(23.0), Value(2.0), TX(5551), TX(6351)}; invoke(t105252, NM(154), SITE(69309), t105253, uint32_t(7)); }); });
for (Walk t105254(listed({listed({Value((-60.0)), TX(4147)}), listed({Value(0.0), TX(5495)}), listed({Value(60.0), TX(5491)})})); t105254.next();) { const Value t105255 = listOf(t105254.now()); Value y_53557 = element(t105255, 0.0); Value n3_53558 = element(t105255, 1.0);
{
(void)({ const Value t105256 = p_53552; ({ const Value t105257[] = {Value(94.0), y_53557, Value(28.5), ({ const Value t105258 = p_53552; ({ const Value t105259[] = {Value(94.0), y_53557, Value(28.5)}; invoke(t105258, NM(312), SITE(69310), t105259, uint32_t(3)); }); })}; invoke(t105256, NM(349), SITE(69311), t105257, uint32_t(4)); }); });
(void)({ const Value t105260 = p_53552; ({ const Value t105261[] = {Value(94.0), y_53557, Value(24.6), Value((-110.0)), Value(110.0), made(SHAPE(1363), {Value(4.0), n3_53558, TX(5544), (equal(y_53557, Value(0.0)) ? TX(6394) : null), Value(8.0)})}; invoke(t105260, NM(589), SITE(69312), t105261, uint32_t(6)); }); });
}
}
return undefined;
}
// back 6649
Value w7597(const Call& c) { Globals& G = *now_; (void)c;     Value p_53989 = c[0]; Value S44_53990 = c[1]; 
(void)({ const Value t106557 = p_53989; ({ const Value t106558[] = {Value((-123.0)), Value((-99.0)), Value(246.0), Value(198.0), Value(22.0), ({ const Value t106559 = p_53989; ({ const Value t106560[] = {Value(0.0), Value((-99.0)), Value(0.0), Value(99.0), TX(6076), TX(5847)}; invoke(t106559, NM(335), SITE(70157), t106560, uint32_t(6)); }); }), TX(6215), Value(1.4)}; invoke(t106557, NM(488), SITE(70158), t106558, uint32_t(8)); }); });
(void)({ const Value t106561 = p_53989; ({ const Value t106562[] = {Value((-90.0)), Value((-88.0)), Value(108.0), Value(176.0), Value(12.0), ({ const Value t106563 = p_53989; ({ const Value t106564[] = {Value((-36.0)), Value(0.0), Value(80.0)}; invoke(t106563, NM(312), SITE(70159), t106564, uint32_t(3)); }); })}; invoke(t106561, NM(488), SITE(70160), t106562, uint32_t(6)); }); });
(void)({ const Value t106565 = p_53989; ({ const Value t106566[] = {Value((-84.0)), Value((-82.0)), Value(96.0), Value(164.0), Value(8.0), TX(5517)}; invoke(t106565, NM(488), SITE(70161), t106566, uint32_t(6)); }); });
for (Walk t106567(listed({listed({Value((-86.0)), Value(48.0)}), listed({Value((-24.0)), Value(58.0)})})); t106567.next();) { const Value t106568 = listOf(t106567.now()); Value y_53991 = element(t106568, 0.0); Value h4_53992 = element(t106568, 1.0);
{
(void)({ const Value t106569 = p_53989; ({ const Value t106570[] = {Value(38.0), y_53991, Value(70.0), h4_53992, Value(8.0), ({ const Value t106571 = p_53989; ({ const Value t106572[] = {Value(73.0), add(y_53991, Value(20.0)), Value(40.0)}; invoke(t106571, NM(312), SITE(70162), t106572, uint32_t(3)); }); })}; invoke(t106569, NM(488), SITE(70163), t106570, uint32_t(6)); }); });
(void)({ const Value t106573 = p_53989; ({ const Value t106574[] = {Value(42.0), add(y_53991, Value(4.0)), Value(62.0), Value((num(h4_53992) - 8.0)), Value(5.0), TX(5544)}; invoke(t106573, NM(488), SITE(70164), t106574, uint32_t(6)); }); });
}
}
(void)({ const Value t106575 = p_53989; ({ const Value t106576[] = {TX(5732), Value(73.0), Value((-31.0)), Value(7.4), TX(6149), made(SHAPE(1374), {TX(5979), Value(5.0)})}; invoke(t106575, NM(440), SITE(70165), t106576, uint32_t(6)); }); });
(void)({ const Value t106577 = p_53989; ({ const Value t106578[] = {add(TX(5781), get(S44_53990, NM(2750), SITE(70166))), Value(73.0), Value(53.0), Value(8.0), TX(6634), made(SHAPE(1364), {TX(5979), Value(700.0), Value(5.0), Value(68.0)})}; invoke(t106577, NM(440), SITE(70167), t106578, uint32_t(6)); }); });
(void)({ const Value t106579 = p_53989; ({ const Value t106580[] = {Value(42.0), Value(63.0), Value(62.0), Value(2.4), TX(5856)}; invoke(t106579, NM(120), SITE(70168), t106580, uint32_t(5)); }); });
(void)({ const Value t106581 = p_53989; ({ const Value t106582[] = {Value((Jround((num(get(S44_53990, NM(24), SITE(70169))) / 100.0)) * 100.0)), Value(73.0), Value(76.0), Value(11.0), TX(6635), ({ Obj* t106583 = object(2); copyInto(t106583, G.SANS_166); t106583->put(NM(1961), Value(60.0)); Value{t106583}; })}; invoke(t106581, NM(2747), SITE(70170), t106582, uint32_t(6)); }); });
return undefined;
}
// on 7651
Value w7706(const Call& c) { Globals& G = *now_; (void)c;     Value p_54545 = c[0]; Value v_54546 = c[1]; Value t_54547 = c[2]; 
Value f3_54548 = ({ const Value t107874[] = {Value(((({ Value t107875 = get(v_54546, NM(0), SITE(71410)); (num(t107875) / num(get(v_54546, NM(2086), SITE(71411)))); }) - 0.8) / 0.2))}; call(G.clamp3_188, undefined, t107874, uint32_t(1)); }); Value I2_54549 = TX(6314);
{ double i_54550 = 0.0;
for (; (i_54550 < 10.0); (i_54550 = (i_54550 + 1.0))) {
{
bool on14_54551 = ({ double t107877 = (num(f3_54548) * 10.0); (t107877 > i_54550); }); Value c2_54552 = ((i_54550 < 4.0) ? TX(6727) : ((i_54550 < 8.0) ? TX(6728) : TX(6729)));
if (on14_54551) {
{
(void)({ const double t107878 = 0.25; set(get(p_54545, NM(7), SITE(71412)), NM(30), Value(t107878), SITE(71413)); t107878; });
(void)({ const Value t107879 = p_54545; ({ const Value t107880[] = {Value(((-5.4) + (i_54550 * 1.2))), Value((-5.0)), Value(0.8), c2_54552}; invoke(t107879, NM(349), SITE(71414), t107880, uint32_t(4)); }); });
(void)({ const double t107881 = 1.0; set(get(p_54545, NM(7), SITE(71415)), NM(30), Value(t107881), SITE(71416)); t107881; });
}
}
(void)({ const Value t107882 = p_54545; ({ const Value t107883[] = {Value(((-5.4) + (i_54550 * 1.2))), Value((-5.0)), Value(0.42), (on14_54551 ? c2_54552 : TX(660))}; invoke(t107882, NM(349), SITE(71417), t107883, uint32_t(4)); }); });
}
} }
(void)({ const Value t107884 = p_54545; ({ const Value t107885[] = {get(v_54546, NM(38), SITE(71418)), Value(0.0), Value(0.2), Value(4.6), I2_54549, made(SHAPE(1271), {Value(0.6), Value(0.17), Value(0.5)})}; invoke(t107884, NM(2681), SITE(71419), t107885, uint32_t(6)); }); });
(void)({ const Value t107886 = p_54545; ({ const Value t107887[] = {Value((Jround((num(get(v_54546, NM(0), SITE(71420))) / 100.0)) * 100.0)), Value(3.8), Value((-2.0)), Value(1.15), I2_54549, G.TALL2_202}; invoke(t107886, NM(2681), SITE(71421), t107887, uint32_t(6)); }); });
(void)({ const Value t107888 = p_54545; ({ const Value t107889[] = {get(v_54546, NM(1119), SITE(71422)), Value((-4.0)), Value((-2.0)), Value(1.3), I2_54549, G.TALL2_202}; invoke(t107888, NM(2681), SITE(71423), t107889, uint32_t(6)); }); });
(void)({ const Value t107890 = p_54545; ({ const Value t107891[] = {Value(Jround(num(get(v_54546, NM(777), SITE(71424))))), Value((-4.0)), Value(2.0), Value(1.1), I2_54549, G.TALL2_202}; invoke(t107890, NM(2681), SITE(71425), t107891, uint32_t(6)); }); });
(void)({ const Value t107892 = p_54545; ({ const Value t107893[] = {Value(Jround(num(get(v_54546, NM(2544), SITE(71426))))), Value(4.0), Value(2.0), Value(1.1), I2_54549, G.TALL2_202}; invoke(t107892, NM(2681), SITE(71427), t107893, uint32_t(6)); }); });
(void)({ const Value t107894[] = {p_54545, Value((-5.8)), Value((-3.45)), Value(11.6), Value(0.5), Value(({ Value t107895 = get(v_54546, NM(0), SITE(71428)); (num(t107895) / num(get(v_54546, NM(130), SITE(71429)))); })), I2_54549, TX(6730)}; call(G.bar_214, undefined, t107894, uint32_t(8)); });
return undefined;
}
// start 8696
Value w7830(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value ts_55086 = c[0]; 
if (!truthy(get(self, NM(220), SITE(72691)))) {
return undefined;
}
Value t_55087 = ({ const Value t109208 = ({ const Value t109207 = call(G.now_242, undefined, nullptr, uint32_t(0)); set(self, NM(2837), t109207, SITE(72692)); t109207; }); set(self, NM(1246), t109208, SITE(72693)); t109208; }); double gap3_55088 = (truthy(get(self, NM(1294), SITE(72695))) ? (num(ts_55086) - num(get(self, NM(1294), SITE(72694)))) : 0.0);
(void)({ const Value t109209 = ts_55086; set(self, NM(1294), t109209, SITE(72696)); t109209; });
(void)({ const Value t109210 = Value(object()); set(self, NM(124), t109210, SITE(72697)); t109210; });
if (truthy(get(self, NM(2838), SITE(72698)))) {
{
const Value t109211 = get(self, NM(2838), SITE(72699)); needObject(t109211); Value g_55089 = get(t109211, NM(127), SITE(72700)); Value s2_55090 = get(t109211, NM(103), SITE(72701));
{ try {
if (({ Value t109215 = ({ const Value t109213 = g_55089; ({ const Value t109214[] = {s2_55090, get(g_55089, NM(2839), SITE(72702))}; invoke(t109213, NM(2840), SITE(72703), t109214, uint32_t(2)); }); }); !equal(t109215, get(g_55089, NM(2841), SITE(72704))); })) {
({ const Value t109216 = self; const Value t109218 = get(t109216, NM(1507), SITE(72705)); const double t109219 = (num(t109218) + 1.0); set(t109216, NM(1507), Value(t109219), SITE(72706)); t109219; });
}
(void)({ const Value t109220 = g_55089; ({ const Value t109221[] = {s2_55090}; invoke(t109220, NM(2842), SITE(72707), t109221, uint32_t(1)); }); });
}
 catch (Thrown& t109212) { (void)t109212; 
} }
(void)({ const Value t109222 = null; set(self, NM(2838), t109222, SITE(72708)); t109222; });
}
}
if ((((gap3_55088 > 0.0) && (gap3_55088 < 60000.0)) && !truthy(get(global(NM(5), SITE(72709)), NM(1167), SITE(72710))))) {
{
(void)({ const Value t109223 = get(self, NM(1429), SITE(72711)); ({ const Value t109224[] = {Value(gap3_55088)}; invoke(t109223, NM(2), SITE(72712), t109224, uint32_t(1)); }); });
if ((gap3_55088 > 250.0)) {
(void)({ const Value t109225 = self; ({ const Value t109226[] = {TX(6819), made(SHAPE(1400), {Value(Jround(gap3_55088)), get(self, NM(1313), SITE(72713))})}; invoke(t109225, NM(2255), SITE(72714), t109226, uint32_t(2)); }); });
} else {
if (((gap3_55088 > 28.0) && less(lengthOf(get(self, NM(1163), SITE(72715)), SITE(72716)), Value(12.0), 0))) {
(void)({ const Value t109227 = get(self, NM(1163), SITE(72717)); ({ const Value t109228[] = {({ Arr* t109229 = array(2); t109229->push(Value(Jround(gap3_55088))); spread(t109229, ({ const Value t109230 = get(self, NM(1313), SITE(72718)); truthy(t109230) ? t109230 : Value(array()); })); Value{t109229}; })}; invoke(t109227, NM(2), SITE(72719), t109228, uint32_t(1)); }); });
}
}
}
}
(void)({ t_55087; undefined; });
return undefined;
}
// N2 11311
Value w8077(const Call& c) { (void)c;     Value v_56266 = c[0]; 
return Value(num(({ const Value t111539 = v_56266; ({ const Value t111540[] = {Value(2.0)}; invoke(t111539, NM(437), SITE(74186), t111540, uint32_t(1)); }); })));
}
// sec 11331
Value w8086(const Call& c) { (void)c;     Value p_56309 = restArgs(c, 0); 
Value o_56310 = Value(array());
(void)({ const Value t111581 = p_56309; ({ const Value t111582[] = {Value(function(w8087, "", 2, {p_56309, o_56310}, 2))}; invoke(t111581, NM(21), SITE(74189), t111582, uint32_t(1)); }); });
return o_56310;
}
// function 12644
Value w8182(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_56571 = c.fn->held_()[0];   
return ({ const Value t112903 = P15_56571; ({ const Value t112904[] = {({ const Value t112905[] = {Value((-114.0)), Value(60.0), Value(114.0), Value(254.0)}; call(G.bx3_445, undefined, t112905, uint32_t(4)); }), TX(70), Value(0.34)}; invoke(t112903, NM(116), SITE(74581), t112904, uint32_t(3)); }); });
}
// nose 13923
Value w8277(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56770 = c[0]; 
(void)({ const Value t114120 = P15_56770; ({ const Value t114121[] = {({ const Value t114122[] = {Value((-110.0)), Value(92.0), Value(110.0), Value(246.0)}; call(G.bx3_445, undefined, t114122, uint32_t(4)); }), TX(70), Value(0.3)}; invoke(t114120, NM(116), SITE(74924), t114121, uint32_t(3)); }); });
(void)({ const Value t114123[] = {P15_56770, Value(100.0), Value(312.0), TX(149)}; call(G.tops_524, undefined, t114123, uint32_t(4)); });
(void)f130(P15_56770, made(SHAPE(1424), {Value(98.0), Value(40.0), Value(244.0), listed({Value(152.0), Value(88.0), Value(222.0), Value(83.0), Value(9.0), Value((-1.4)), Value(1.6)}), listed({Value(98.0), Value(126.0), Value(50.0), Value(56.0), Value(3.0)}), listed({Value(40.0), Value(82.0)}), Value(function(w8278, "lamps", 1, {}, 0))}));
(void)({ const Value t114124 = P15_56770; ({ const Value t114125[] = {({ const Value t114126[] = {Value(132.0), Value(74.0), Value(146.0), Value(82.0), Value(4.0)}; call(G.pan_447, undefined, t114126, uint32_t(5)); }), Value(0.5), TX(123), Value(0.5)}; invoke(t114124, NM(117), SITE(74925), t114125, uint32_t(4)); }); });
(void)({ const Value t114127 = P15_56770; ({ const Value t114128[] = {({ const Value t114129[] = {Value((-14.0)), Value(233.0), Value(14.0), Value(238.0), Value(1.0)}; call(G.bx3_445, undefined, t114129, uint32_t(5)); }), TX(149), Value(0.9)}; invoke(t114127, NM(116), SITE(74926), t114128, uint32_t(3)); }); });
return undefined;
}
// flat2 14990
Value w8364(const Call& c) { (void)c;     Value q2_57016 = c[0]; 
return ({ Obj* t115332 = object(7); t115332->put(NM(4), get(q2_57016, NM(4), SITE(75322))); t115332->put(NM(140), get(q2_57016, NM(140), SITE(75323))); t115332->put(NM(138), ({ const Value t115333 = get(q2_57016, NM(138), SITE(75324)); truthy(t115333) ? t115333 : Value(100.0); })); t115332->put(NM(212), Value(true)); copyInto(t115332, ({ const Value t115334 = get(q2_57016, NM(147), SITE(75325)); truthy(t115334) ? t115334 : Value(object()); })); t115332->put(NM(148), get(q2_57016, NM(148), SITE(75326))); t115332->put(NM(149), get(q2_57016, NM(149), SITE(75327))); Value{t115332}; });
}
// back 15821
Value w8418(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57167 = c[0]; 
for (Walk t116341(listed({Value((-34.0)), Value(34.0)})); t116341.next();) { Value x_57169 = t116341.now();
{
(void)f142(P15_57167, x_57169, 168.0, 0.0, 1.0, undefined);
(void)({ const Value t116342 = P15_57167; ({ const Value t116343[] = {({ const Value t116344[] = {Value((num(x_57169) - 25.0)), Value(72.0), add(x_57169, Value(25.0)), Value(120.0), Value(4.0)}; call(G.bx3_445, undefined, t116344, uint32_t(5)); }), listed({Value(70.0), Value(74.0), Value(76.0)})}; invoke(t116342, NM(116), SITE(75700), t116343, uint32_t(2)); }); });
{ double i_57170 = 0.0;
for (; (i_57170 < 5.0); (i_57170 = (i_57170 + 1.0))) {
(void)({ const Value t116346 = P15_57167; ({ const Value t116347[] = {glue({TX(89), Value((num(x_57169) - 23.0)), TX(1), Value((80.0 + (i_57170 * 9.0))), TX(69), add(x_57169, Value(23.0)), TX(1), Value((80.0 + (i_57170 * 9.0)))}), Value(1.4), listed({Value(120.0), Value(126.0), Value(128.0)}), Value(0.8)}; invoke(t116346, NM(117), SITE(75701), t116347, uint32_t(4)); }); });
} }
(void)({ const Value t116348 = P15_57167; ({ const Value t116349[] = {({ const Value t116350[] = {Value((num(x_57169) - 25.0)), Value(72.0), add(x_57169, Value(25.0)), Value(120.0), Value(4.0)}; call(G.bx3_445, undefined, t116350, uint32_t(5)); }), Value(2.2), TX(152), Value(1.0)}; invoke(t116348, NM(117), SITE(75702), t116349, uint32_t(4)); }); });
}
}
Value t_57168 = ({ const Value t116351[] = {Value((-56.0)), Value(72.0), Value(56.0), Value(104.0), Value(2.0)}; call(G.bx3_445, undefined, t116351, uint32_t(5)); });
(void)({ const Value t116352 = P15_57167; ({ const Value t116353[] = {t_57168, listed({Value(198.0), Value(148.0), Value(66.0)})}; invoke(t116352, NM(116), SITE(75703), t116353, uint32_t(2)); }); });
(void)({ const Value t116354 = P15_57167; ({ const Value t116355[] = {t_57168, Value(72.0), Value(104.0), listed({listed({Value(0.0), TX(70), Value(0.45)}), listed({Value(0.6), TX(70), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.3)})})}; invoke(t116354, NM(127), SITE(75704), t116355, uint32_t(4)); }); });
for (Walk t116356(listed({Value((-20.0)), Value(18.0)})); t116356.next();) { Value x_57171 = t116356.now();
(void)({ const Value t116357 = P15_57167; ({ const Value t116358[] = {glue({TX(89), x_57171, TX(7234), add(x_57171, Value(3.0)), TX(7235)}), Value(0.6), TX(70), Value(0.4)}; invoke(t116357, NM(117), SITE(75705), t116358, uint32_t(4)); }); });
}
(void)({ const Value t116359 = P15_57167; ({ const Value t116360[] = {t_57168, Value(0.6), TX(70), Value(0.7)}; invoke(t116359, NM(117), SITE(75706), t116360, uint32_t(4)); }); });
(void)({ const Value t116361[] = {P15_57167, listed({listed({Value(60.0), Value(57.0)}), listed({Value(80.0), Value(57.0)}), listed({Value(80.0), Value(66.0)}), listed({Value(60.0), Value(66.0)})}), TX(7137), Value(false), Value(2.0)}; call(G.lam_7263, undefined, t116361, uint32_t(5)); });
(void)({ const Value t116362 = P15_57167; ({ const Value t116363[] = {({ const Value t116364[] = {Value((-16.0)), Value(58.0), Value(16.0), Value(65.0), Value(1.0)}; call(G.bx3_445, undefined, t116364, uint32_t(5)); }), TX(165), Value(0.9)}; invoke(t116362, NM(116), SITE(75707), t116363, uint32_t(3)); }); });
return undefined;
}
// front 17334
Value w8504(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57519 = c[0]; 
(void)({ const Value t119049 = P15_57519; ({ const Value t119050[] = {({ const Value t119051[] = {TX(7771)}; call(G.s_576, undefined, t119051, uint32_t(1)); }), TX(281)}; invoke(t119049, NM(129), SITE(76605), t119050, uint32_t(2)); }); });
(void)({ const Value t119052 = P15_57519; ({ const Value t119053[] = {({ const Value t119054[] = {TX(7772)}; call(G.m_577, undefined, t119054, uint32_t(1)); }), TX(281)}; invoke(t119052, NM(116), SITE(76606), t119053, uint32_t(2)); }); });
Value B14_57520 = ({ const Value t119055[] = {G.S7_587, TX(7773)}; call(G.hull_578, undefined, t119055, uint32_t(2)); });
(void)({ const Value t119056 = P15_57519; ({ const Value t119057[] = {Value(75.6), Value(32.0), Value(23.5)}; invoke(t119056, NM(150), SITE(76607), t119057, uint32_t(3)); }); });
(void)({ const Value t119058 = P15_57519; ({ const Value t119059[] = {({ const Value t119060[] = {TX(7774)}; call(G.m_577, undefined, t119060, uint32_t(1)); }), TX(70)}; invoke(t119058, NM(116), SITE(76608), t119059, uint32_t(2)); }); });
(void)({ const Value t119061 = P15_57519; ({ const Value t119062[] = {B14_57520}; invoke(t119061, NM(116), SITE(76609), t119062, uint32_t(1)); }); });
(void)({ const Value t119063[] = {P15_57519, B14_57520, Value(181.0), Value(127.8), Value(22.0), Value(58.0)}; call(G.round3_581, undefined, t119063, uint32_t(6)); });
(void)({ const Value t119064 = P15_57519; ({ const Value t119065[] = {({ const Value t119066[] = {TX(7775)}; call(G.m_577, undefined, t119066, uint32_t(1)); }), TX(70)}; invoke(t119064, NM(116), SITE(76610), t119065, uint32_t(2)); }); });
(void)({ const Value t119067 = P15_57519; ({ const Value t119068[] = {({ const Value t119069[] = {TX(7776)}; call(G.m_577, undefined, t119069, uint32_t(1)); }), Value(89.0), Value(123.0), listed({listed({Value(0.0), TX(273)}), listed({Value(1.0), listed({Value(66.0), Value(82.0), Value(92.0)})})})}; invoke(t119067, NM(127), SITE(76611), t119068, uint32_t(4)); }); });
(void)({ const Value t119070 = P15_57519; ({ const Value t119071[] = {({ const Value t119072[] = {TX(7777)}; call(G.s_576, undefined, t119072, uint32_t(1)); }), Value(0.35), TX(123), Value(0.4)}; invoke(t119070, NM(128), SITE(76612), t119071, uint32_t(4)); }); });
(void)({ const Value t119073 = P15_57519; ({ const Value t119074[] = {({ const Value t119075[] = {TX(7778)}; call(G.s_576, undefined, t119075, uint32_t(1)); }), Value(0.6), TX(70), Value(0.85)}; invoke(t119073, NM(117), SITE(76613), t119074, uint32_t(4)); }); });
(void)({ const Value t119076 = P15_57519; ({ const Value t119077[] = {({ const Value t119078[] = {TX(7779)}; call(G.s_576, undefined, t119078, uint32_t(1)); }), Value(0.6), TX(70), Value(0.85)}; invoke(t119076, NM(117), SITE(76614), t119077, uint32_t(4)); }); });
Value K2_57521 = ({ const Value t119079[] = {TX(7780)}; call(G.m_577, undefined, t119079, uint32_t(1)); });
(void)({ const Value t119080 = P15_57519; ({ const Value t119081[] = {K2_57521, Value(62.0), Value(91.0), listed({listed({Value(0.0), TX(281), Value(0.14)}), listed({Value(0.35), TX(113), Value(0.04)}), listed({Value(1.0), TX(113), Value(0.46)})})}; invoke(t119080, NM(127), SITE(76615), t119081, uint32_t(4)); }); });
(void)({ const Value t119082 = P15_57519; ({ const Value t119083[] = {({ const Value t119084[] = {TX(7781)}; call(G.s_576, undefined, t119084, uint32_t(1)); }), Value(67.0), Value(90.0), listed({listed({Value(0.0), TX(281), Value(0.0)}), listed({Value(0.5), TX(281), Value(0.07)}), listed({Value(1.0), TX(281), Value(0.0)})})}; invoke(t119082, NM(135), SITE(76616), t119083, uint32_t(4)); }); });
(void)({ const Value t119085 = P15_57519; ({ const Value t119086[] = {({ const Value t119087[] = {TX(7782)}; call(G.s_576, undefined, t119087, uint32_t(1)); }), Value(0.45), TX(123), Value(0.8)}; invoke(t119085, NM(128), SITE(76617), t119086, uint32_t(4)); }); });
(void)({ const Value t119088 = P15_57519; ({ const Value t119089[] = {TX(7783), Value(0.5), TX(123), Value(0.85)}; invoke(t119088, NM(117), SITE(76618), t119089, uint32_t(4)); }); });
(void)({ const Value t119090 = P15_57519; ({ const Value t119091[] = {({ const Value t119092[] = {TX(7784)}; call(G.s_576, undefined, t119092, uint32_t(1)); }), Value(70.0), Value(92.0), listed({listed({Value(0.0), TX(113), Value(0.0)}), listed({Value(0.6), TX(113), Value(0.2)}), listed({Value(1.0), TX(113), Value(0.52)})})}; invoke(t119090, NM(135), SITE(76619), t119091, uint32_t(4)); }); });
Value L5_57522 = ({ const Value t119093[] = {TX(7785)}; call(G.s_576, undefined, t119093, uint32_t(1)); });
(void)({ const Value t119094 = P15_57519; ({ const Value t119095[] = {L5_57522, listed({Value(38.0), Value(43.0), Value(47.0)})}; invoke(t119094, NM(129), SITE(76620), t119095, uint32_t(2)); }); });
(void)({ const Value t119096 = P15_57519; ({ const Value t119097[] = {L5_57522, Value(52.0), Value(68.0), listed({listed({Value(0.0), listed({Value(116.0), Value(126.0), Value(133.0)}), Value(0.45)}), listed({Value(0.6), listed({Value(116.0), Value(126.0), Value(133.0)}), Value(0.1)}), listed({Value(1.0), listed({Value(140.0), Value(150.0), Value(157.0)}), Value(0.5)})})}; invoke(t119096, NM(135), SITE(76621), t119097, uint32_t(4)); }); });
(void)({ const Value t119098 = P15_57519; ({ const Value t119099[] = {L5_57522, Value(0.8), TX(70), Value(0.95)}; invoke(t119098, NM(128), SITE(76622), t119099, uint32_t(4)); }); });
{ double x_57526 = 38.0;
for (; (x_57526 < 64.0); (void)(x_57526 = (x_57526 + 2.2))) {
(void)({ const Value t119101 = P15_57519; ({ const Value t119102[] = {glue({TX(89), Value(x_57526), TX(7786), Value((x_57526 + 0.3)), TX(7787)}), Value(0.3), listed({Value(160.0), Value(168.0), Value(173.0)}), Value(0.5)}; invoke(t119101, NM(128), SITE(76623), t119102, uint32_t(4)); }); });
} }
(void)({ const Value t119103 = P15_57519; ({ const Value t119104[] = {({ const Value t119105[] = {Value(43.0), Value(58.8), Value(7.0)}; call(G.ring_579, undefined, t119105, uint32_t(3)); }), listed({Value(92.0), Value(100.0), Value(106.0)})}; invoke(t119103, NM(129), SITE(76624), t119104, uint32_t(2)); }); });
(void)({ const Value t119106 = P15_57519; ({ const Value t119107[] = {({ const Value t119108[] = {Value(43.0), Value(58.8), Value(6.9)}; call(G.ring_579, undefined, t119108, uint32_t(3)); }), Value(0.4), TX(116), Value(0.6)}; invoke(t119106, NM(128), SITE(76625), t119107, uint32_t(4)); }); });
(void)({ const Value t119109 = P15_57519; ({ const Value t119110[] = {TX(7020), ({ const Value t119111[] = {Value(43.0), Value(58.8), Value(3.0)}; call(G.ring_579, undefined, t119111, uint32_t(3)); }), listed({Value(150.0), Value(158.0), Value(164.0)})}; invoke(t119109, NM(133), SITE(76626), t119110, uint32_t(3)); }); });
{ double x_57527 = 38.0;
for (; (x_57527 < 49.0); (void)(x_57527 = (x_57527 + 1.6))) {
{
double h4_57528 = std::sqrt((46.0 - Jpow((x_57527 - 43.0), 2.0)));
(void)({ const Value t119113 = P15_57519; ({ const Value t119114[] = {glue({TX(89), Value(x_57527), TX(1), Value((58.8 - h4_57528)), TX(7684), Value((58.8 + h4_57528))}), Value(0.2), listed({Value(40.0), Value(45.0), Value(49.0)}), Value(0.5)}; invoke(t119113, NM(128), SITE(76627), t119114, uint32_t(4)); }); });
}
} }
(void)({ const Value t119115 = P15_57519; ({ const Value t119116[] = {({ const Value t119117[] = {Value(56.6), Value(59.0), Value(5.0)}; call(G.ring_579, undefined, t119117, uint32_t(3)); }), TX(70)}; invoke(t119115, NM(129), SITE(76628), t119116, uint32_t(2)); }); });
(void)({ const Value t119118 = P15_57519; ({ const Value t119119[] = {TX(117), ({ const Value t119120[] = {Value(56.6), Value(59.0), Value(3.9)}; call(G.ring_579, undefined, t119120, uint32_t(3)); }), listed({Value(122.0), Value(132.0), Value(139.0)})}; invoke(t119118, NM(133), SITE(76629), t119119, uint32_t(3)); }); });
(void)({ const Value t119121 = P15_57519; ({ const Value t119122[] = {({ const Value t119123[] = {Value(56.6), Value(59.0), Value(4.7)}; call(G.ring_579, undefined, t119123, uint32_t(3)); }), Value(0.5), TX(116), Value(0.7)}; invoke(t119121, NM(128), SITE(76630), t119122, uint32_t(4)); }); });
(void)({ const Value t119124 = P15_57519; ({ const Value t119125[] = {({ const Value t119126[] = {Value(65.4), Value(58.6), Value(3.4)}; call(G.ring_579, undefined, t119126, uint32_t(3)); }), listed({Value(70.0), Value(77.0), Value(82.0)})}; invoke(t119124, NM(129), SITE(76631), t119125, uint32_t(2)); }); });
(void)({ const Value t119127 = P15_57519; ({ const Value t119128[] = {({ const Value t119129[] = {Value(65.4), Value(58.6), Value(3.3)}; call(G.ring_579, undefined, t119129, uint32_t(3)); }), Value(0.4), TX(116), Value(0.6)}; invoke(t119127, NM(128), SITE(76632), t119128, uint32_t(4)); }); });
(void)({ const Value t119130 = P15_57519; ({ const Value t119131[] = {TX(117), ({ const Value t119132[] = {Value(65.4), Value(58.6), Value(1.8)}; call(G.ring_579, undefined, t119132, uint32_t(3)); }), listed({Value(150.0), Value(158.0), Value(164.0)})}; invoke(t119130, NM(133), SITE(76633), t119131, uint32_t(3)); }); });
(void)({ const Value t119133 = P15_57519; ({ const Value t119134[] = {({ const Value t119135[] = {TX(7788)}; call(G.s_576, undefined, t119135, uint32_t(1)); }), Value(0.4), TX(123), Value(0.65)}; invoke(t119133, NM(128), SITE(76634), t119134, uint32_t(4)); }); });
(void)({ const Value t119136[] = {P15_57519, B14_57520, Value(40.0), Value(51.0), TX(113), Value(0.42)}; call(G.band2_582, undefined, t119136, uint32_t(6)); });
Value U2_57523 = ({ const Value t119137[] = {TX(7789)}; call(G.s_576, undefined, t119137, uint32_t(1)); });
(void)({ const Value t119138 = P15_57519; ({ const Value t119139[] = {U2_57523, TX(70)}; invoke(t119138, NM(129), SITE(76635), t119139, uint32_t(2)); }); });
(void)({ const Value t119140 = P15_57519; ({ const Value t119141[] = {U2_57523, Value(25.0), Value(45.0), listed({listed({Value(0.0), listed({Value(58.0), Value(63.0), Value(67.0)}), Value(0.7)}), listed({Value(0.5), TX(70), Value(0.0)})})}; invoke(t119140, NM(135), SITE(76636), t119141, uint32_t(4)); }); });
(void)({ const Value t119142 = P15_57519; ({ const Value t119143[] = {U2_57523, Value(0.4), TX(123), Value(0.7)}; invoke(t119142, NM(128), SITE(76637), t119143, uint32_t(4)); }); });
(void)({ const Value t119144 = P15_57519; ({ const Value t119145[] = {({ const Value t119146[] = {TX(7790)}; call(G.s_576, undefined, t119146, uint32_t(1)); }), listed({Value(186.0), Value(192.0), Value(196.0)})}; invoke(t119144, NM(129), SITE(76638), t119145, uint32_t(2)); }); });
(void)({ const Value t119147 = P15_57519; ({ const Value t119148[] = {TX(143), ({ const Value t119149[] = {TX(7791)}; call(G.s_576, undefined, t119149, uint32_t(1)); })}; invoke(t119147, NM(133), SITE(76639), t119148, uint32_t(2)); }); });
{ double i_57529 = 0.0;
for (; (i_57529 < 5.0); (i_57529 = (i_57529 + 1.0))) {
(void)({ const Value t119151 = P15_57519; ({ const Value t119152[] = {glue({TX(89), Value((62.4 + (i_57529 * 1.5))), TX(7792)}), Value(0.2), TX(70), Value(0.3)}; invoke(t119151, NM(128), SITE(76640), t119152, uint32_t(4)); }); });
} }
(void)({ const Value t119153 = P15_57519; ({ const Value t119154[] = {({ const Value t119155[] = {TX(7790)}; call(G.s_576, undefined, t119155, uint32_t(1)); }), Value(0.4), TX(70), Value(0.8)}; invoke(t119153, NM(128), SITE(76641), t119154, uint32_t(4)); }); });
Value M7_57524 = ({ const Value t119156[] = {TX(7793)}; call(G.m_577, undefined, t119156, uint32_t(1)); });
(void)({ const Value t119157 = P15_57519; ({ const Value t119158[] = {M7_57524, TX(70)}; invoke(t119157, NM(116), SITE(76642), t119158, uint32_t(2)); }); });
(void)({ const Value t119159 = P15_57519; ({ const Value t119160[] = {({ const Value t119161[] = {TX(7794)}; call(G.s_576, undefined, t119161, uint32_t(1)); })}; invoke(t119159, NM(129), SITE(76643), t119160, uint32_t(1)); }); });
(void)({ const Value t119162 = P15_57519; ({ const Value t119163[] = {({ const Value t119164[] = {TX(7794)}; call(G.s_576, undefined, t119164, uint32_t(1)); }), Value(26.0), Value(38.0), listed({listed({Value(0.0), TX(281), Value(0.45)}), listed({Value(1.0), TX(1973), Value(0.8)})})}; invoke(t119162, NM(135), SITE(76644), t119163, uint32_t(4)); }); });
(void)({ const Value t119165 = P15_57519; ({ const Value t119166[] = {({ const Value t119167[] = {TX(7795)}; call(G.m_577, undefined, t119167, uint32_t(1)); }), Value(27.0), Value(37.0), listed({listed({Value(0.0), listed({Value(58.0), Value(63.0), Value(67.0)})}), listed({Value(1.0), listed({Value(24.0), Value(27.0), Value(30.0)})})})}; invoke(t119165, NM(127), SITE(76645), t119166, uint32_t(4)); }); });
{ double y_57530 = 28.2;
for (; (y_57530 < 36.4); (void)(y_57530 = (y_57530 + 1.3))) {
(void)({ const Value t119169 = P15_57519; ({ const Value t119170[] = {glue({TX(7796), Value(y_57530), TX(7797)}), Value(0.25), TX(70), Value(0.7)}; invoke(t119169, NM(117), SITE(76646), t119170, uint32_t(4)); }); });
} }
(void)({ const Value t119171 = P15_57519; ({ const Value t119172[] = {M7_57524, Value(0.4), TX(123), Value(0.8)}; invoke(t119171, NM(117), SITE(76647), t119172, uint32_t(4)); }); });
(void)({ const Value t119173[] = {P15_57519, B14_57520, Value(19.0), Value(25.0), TX(113), Value(0.34)}; call(G.band2_582, undefined, t119173, uint32_t(6)); });
(void)({ const Value t119174 = P15_57519; ({ const Value t119175[] = {Value(0.0), Value(40.4), Value(33.0), Value(16.5)}; invoke(t119174, NM(136), SITE(76648), t119175, uint32_t(4)); }); });
Value E2_57525 = ({ const Value t119176[] = {TX(7798)}; call(G.m_577, undefined, t119176, uint32_t(1)); });
(void)({ const Value t119177 = P15_57519; ({ const Value t119178[] = {E2_57525, listed({Value(28.0), Value(31.0), Value(34.0)})}; invoke(t119177, NM(116), SITE(76649), t119178, uint32_t(2)); }); });
(void)({ const Value t119179 = P15_57519; ({ const Value t119180[] = {E2_57525, Value(14.0), Value(26.0), listed({listed({Value(0.0), TX(70), Value(0.6)}), listed({Value(0.6), TX(70), Value(0.0)}), listed({Value(1.0), listed({Value(88.0), Value(94.0), Value(98.0)}), Value(0.5)})})}; invoke(t119179, NM(127), SITE(76650), t119180, uint32_t(4)); }); });
(void)({ const Value t119181 = P15_57519; ({ const Value t119182[] = {({ const Value t119183[] = {TX(7799)}; call(G.s_576, undefined, t119183, uint32_t(1)); }), Value(0.35), TX(123), Value(0.7)}; invoke(t119181, NM(117), SITE(76651), t119182, uint32_t(4)); }); });
return undefined;
}
// grown 19993
Value w8596(const Call& c) { (void)c;     Value l_57992 = c[0]; Value g_57993 = c[1]; 
return ({ const Value t121557 = l_57992; ({ const Value t121558[] = {Value(function(w8597, "", 1, {g_57993}, 2))}; invoke(t121557, NM(16), SITE(77600), t121558, uint32_t(1)); }); });
}
// function 24026
Value w8686(const Call& c) { Globals& G = *now_; (void)c;   const Value h4_58242 = c.fn->held_()[0];   
Value v_58243 = ({ const Value t122116 = ({ const Value t122114 = h4_58242; ({ const Value t122115[] = {regex(TX(310), "gi")}; invoke(t122114, NM(309), SITE(77899), t122115, uint32_t(1)); }); }); ({ const Value t122117[] = {Value(function(w8687, "", 1, {}, 2))}; invoke(t122116, NM(16), SITE(77900), t122117, uint32_t(1)); }); }); double t_58244 = num(({ const Value t122120 = ({ const Value t122118 = global(NM(14), SITE(77901)); ({ Arr* t122119 = array(1); spread(t122119, v_58243); const Value t122119r = invoke(t122118, NM(130), SITE(77902), t122119->a, uint32_t(t122119->n)); keep(t122119); t122119r; }); }); truthy(t122120) ? t122120 : Value(1.0); })); double sat_58245 = (1.0 - (num(({ const Value t122121 = global(NM(14), SITE(77903)); ({ Arr* t122122 = array(1); spread(t122122, v_58243); const Value t122122r = invoke(t122121, NM(134), SITE(77904), t122122->a, uint32_t(t122122->n)); keep(t122122); t122122r; }); })) / t_58244));
return ({ const Value t122123[] = {add(TX(1790), ({ const Value t122126 = ({ const Value t122124 = v_58243; ({ const Value t122125[] = {Value(function(w8688, "", 1, {Value(t_58244)}, 2))}; invoke(t122124, NM(16), SITE(77905), t122125, uint32_t(1)); }); }); ({ const Value t122127[] = {TX(2)}; invoke(t122126, NM(17), SITE(77906), t122127, uint32_t(1)); }); })), TX(309), Value((1.0 - (0.52 * sat_58245)))}; call(G.mix4_712, undefined, t122123, uint32_t(3)); });
}
// ov4 25432
Value w8716(const Call& c) { (void)c;     Value x_58325 = c[0]; Value y_58326 = c[1]; Value a2_58327 = c[2]; Value t122265 = c[3]; if (t122265.undef()) t122265 = a2_58327; Value b_58328 = t122265; 
return glue({TX(89), Value((num(x_58325) - num(a2_58327))), TX(1), y_58326, TX(6931), a2_58327, TX(1), b_58328, TX(2758), Value((2.0 * num(a2_58327))), TX(6932), a2_58327, TX(1), b_58328, TX(2758), Value(((-2.0) * num(a2_58327))), TX(6905)});
}
// rim 25465
Value w8727(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58379 = c[0]; Value r4_58380 = c[1]; Value w_58381 = c[2]; Value col_58382 = c[3]; Value t122315 = c[4]; if (t122315.undef()) t122315 = Value(1.0); Value a2_58383 = t122315; 
Value e_58384 = ({ const Value t122316[] = {Value(0.0), Value(0.0), r4_58380}; call(G.ov4_741, undefined, t122316, uint32_t(3)); });
(void)({ const Value t122317 = P15_58379; ({ const Value t122318[] = {e_58384, w_58381, col_58382, Value(1.0)}; invoke(t122317, NM(117), SITE(77965), t122318, uint32_t(4)); }); });
(void)({ const Value t122319 = P15_58379; ({ const Value t122320[] = {e_58384, Value((num(w_58381) * 0.5)), TX(92), Value((0.035 * num(a2_58383)))}; invoke(t122319, NM(117), SITE(77966), t122320, uint32_t(4)); }); });
(void)({ const Value t122321 = P15_58379; ({ const Value t122322[] = {glue({TX(89), ({ const Value t122323[] = {Value(((-num(r4_58380)) * 0.94))}; call(G.R_733, undefined, t122323, uint32_t(1)); }), TX(1), ({ const Value t122324[] = {Value((num(r4_58380) * 0.42))}; call(G.R_733, undefined, t122324, uint32_t(1)); }), TX(6902), Value((num(r4_58380) * 1.03)), TX(1), Value((num(r4_58380) * 1.03)), TX(8180), ({ const Value t122325[] = {Value((num(r4_58380) * 0.94))}; call(G.R_733, undefined, t122325, uint32_t(1)); }), TX(1), ({ const Value t122326[] = {Value((num(r4_58380) * 0.42))}; call(G.R_733, undefined, t122326, uint32_t(1)); })}), Value((num(w_58381) * 0.22)), TX(92), Value((0.2 * num(a2_58383)))}; invoke(t122321, NM(117), SITE(77967), t122322, uint32_t(4)); }); });
(void)({ const Value t122327 = P15_58379; ({ const Value t122328[] = {({ const Value t122329[] = {Value(0.0), Value(0.0), Value((num(r4_58380) - (num(w_58381) / 2.0)))}; call(G.ov4_741, undefined, t122329, uint32_t(3)); }), Value(0.3), TX(70), Value(0.55)}; invoke(t122327, NM(117), SITE(77968), t122328, uint32_t(4)); }); });
(void)({ const Value t122330 = P15_58379; ({ const Value t122331[] = {({ const Value t122332[] = {Value(0.0), Value(0.0), add(r4_58380, Value((num(w_58381) / 2.0)))}; call(G.ov4_741, undefined, t122332, uint32_t(3)); }), Value(0.3), TX(70), Value(0.55)}; invoke(t122330, NM(117), SITE(77969), t122331, uint32_t(4)); }); });
return undefined;
}
// rear 26622
Value w8768(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58610 = c[0]; 
(void)({ const Value t124749 = P15_58610; ({ const Value t124750[] = {({ const Value t124751[] = {Value((-60.0)), Value(18.0), Value(120.0), Value(18.0)}; call(G.box4_742, undefined, t124751, uint32_t(4)); }), TX(70)}; invoke(t124749, NM(116), SITE(78764), t124750, uint32_t(2)); }); });
(void)({ const Value t124752 = P15_58610; ({ const Value t124753[] = {Value(73.2), Value(31.3), Value(20.6)}; invoke(t124752, NM(150), SITE(78765), t124753, uint32_t(3)); }); });
(void)({ const Value t124754 = P15_58610; ({ const Value t124755[] = {({ const Value t124756[] = {Value((-62.0)), Value(20.6), Value(40.0), Value(9.0), Value(3.0)}; call(G.box4_742, undefined, t124756, uint32_t(5)); }), Value(20.0), Value(30.0), listed({listed({Value(0.0), listed({Value(46.0), Value(48.0), Value(50.0)})}), listed({Value(1.0), listed({Value(88.0), Value(92.0), Value(95.0)})})})}; invoke(t124754, NM(127), SITE(78766), t124755, uint32_t(4)); }); });
(void)({ const Value t124757 = P15_58610; ({ const Value t124758[] = {({ const Value t124759[] = {G.E60r_770}; call(G.half_737, undefined, t124759, uint32_t(1)); })}; invoke(t124757, NM(116), SITE(78767), t124758, uint32_t(1)); }); });
(void)({ const Value t124760 = P15_58610; ({ const Value t124761[] = {({ const Value t124762[] = {G.E60r_770}; call(G.half_737, undefined, t124762, uint32_t(1)); }), Value(27.0), Value(50.0), listed({listed({Value(0.0), TX(1973), Value(0.7)}), listed({Value(1.0), TX(1973), Value(0.1)})})}; invoke(t124760, NM(127), SITE(78768), t124761, uint32_t(4)); }); });
(void)({ const Value t124763[] = {P15_58610, get(get(P15_58610, NM(171), SITE(78769)), NM(328), SITE(78770)), Value(function(w8769, "", 0, {P15_58610}, 2))}; call(G.dress2_747, undefined, t124763, uint32_t(3)); });
(void)({ const Value t124764 = P15_58610; ({ const Value t124765[] = {({ const Value t124766[] = {TX(8652)}; call(G.half_737, undefined, t124766, uint32_t(1)); }), Value(46.0), Value(49.6), listed({listed({Value(0.0), TX(70)}), listed({Value(1.0), listed({Value(54.0), Value(58.0), Value(61.0)})})})}; invoke(t124764, NM(127), SITE(78771), t124765, uint32_t(4)); }); });
(void)({ const Value t124767 = P15_58610; ({ const Value t124768[] = {({ const Value t124769[] = {TX(8653)}; call(G.arch_738, undefined, t124769, uint32_t(1)); }), Value(0.35), TX(123), Value(0.5)}; invoke(t124767, NM(117), SITE(78772), t124768, uint32_t(4)); }); });
(void)({ const Value t124770 = P15_58610; ({ const Value t124771[] = {({ const Value t124772[] = {TX(8654)}; call(G.half_737, undefined, t124772, uint32_t(1)); }), TX(70), Value(0.6)}; invoke(t124770, NM(116), SITE(78773), t124771, uint32_t(3)); }); });
(void)({ const Value t124773 = P15_58610; ({ const Value t124774[] = {Value(0.0), Value(41.8), Value(33.0), Value(16.4)}; invoke(t124773, NM(136), SITE(78774), t124774, uint32_t(4)); }); });
(void)({ const Value t124775 = P15_58610; ({ const Value t124776[] = {({ const Value t124777[] = {TX(8655)}; call(G.shut_739, undefined, t124777, uint32_t(1)); }), TX(70)}; invoke(t124775, NM(116), SITE(78775), t124776, uint32_t(2)); }); });
(void)({ const Value t124778 = P15_58610; ({ const Value t124779[] = {Value((-58.0)), Value(30.0), Value(3.4), Value(3.0), Value(false)}; invoke(t124778, NM(153), SITE(78776), t124779, uint32_t(5)); }); });
(void)({ const Value t124780 = P15_58610; ({ const Value t124781[] = {({ const Value t124782[] = {TX(8656)}; call(G.shut_739, undefined, t124782, uint32_t(1)); }), listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t124780, NM(129), SITE(78777), t124781, uint32_t(2)); }); });
(void)({ const Value t124783 = P15_58610; ({ const Value t124784[] = {({ const Value t124785[] = {TX(8657)}; call(G.run2_740, undefined, t124785, uint32_t(1)); }), Value(0.55), TX(123), Value(0.7)}; invoke(t124783, NM(128), SITE(78778), t124784, uint32_t(4)); }); });
return undefined;
}
// function 29765
Value w8923(const Call& c) { (void)c;     const Value t129448 = listOf(c[0]); Value x_59353 = element(t129448, 0.0); Value y_59354 = element(t129448, 1.0); Value c2_59355 = element(t129448, 2.0); 
return listed({Value((-num(x_59353))), y_59354, c2_59355});
}
// draw 35355
Value w9180(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60975 = c[0]; Value L5_60976 = c[1]; Value X_60977 = c[2]; 
const Value t139434 = listOf(({ const Value t139433[] = {P15_60975, L5_60976, X_60977, made(SHAPE(1479), {Value(0.86), Value(0.66), Value(12.0), Value(22.0), Value(7.0)})}; call(G.gap_926, undefined, t139433, uint32_t(4)); })); Value x_60978 = element(t139434, 0.0); Value y_60979 = element(t139434, 1.0);
(void)({ const Value t139435[] = {P15_60975, ({ const Value t139436[] = {Value((num(x_60978) * 0.72)), Value(0.0), Value((num(x_60978) * 0.34)), Value((num(y_60979) - 5.0)), Value(6.0)}; call(G.between_937, undefined, t139436, uint32_t(5)); }), Value(0.0), y_60979, Value(0.12)}; call(G.raise_929, undefined, t139435, uint32_t(5)); });
(void)({ const Value t139437[] = {P15_60975, ({ const Value t139438[] = {Value((num(x_60978) * 0.72)), Value(0.0), Value((num(x_60978) * 0.34)), Value((num(y_60979) - 5.0)), Value(6.0)}; call(G.two3_935, undefined, t139438, uint32_t(5)); }), Value(0.44), Value(1.6)}; call(G.fold_928, undefined, t139437, uint32_t(4)); });
return undefined;
}
// function 35665
Value w9231(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value o_61221 = c.fn->held_()[0];  const Value t139947 = listOf(c[0]); Value b_61222 = element(t139947, 0.0); Value h4_61223 = element(t139947, 1.0); Value c2_61224 = element(t139947, 2.0); 
return ({ Arr* t139948 = array(2); spread(t139948, ({ const Value t139949 = self; ({ const Value t139950[] = {b_61222, h4_61223, o_61221}; invoke(t139949, NM(81), SITE(84297), t139950, uint32_t(3)); }); })); t139948->push(c2_61224); Value{t139948}; });
}
// door 36727
Value w9325(const Call& c) { (void)c;     Value D11_61605 = c[0]; 
Value I2_61606 = TX(11491);
(void)({ const Value t141436 = D11_61605; ({ const Value t141437[] = {I2_61606, listed({Value(15.0), Value(16.0), Value(18.0)})}; invoke(t141436, NM(116), SITE(85044), t141437, uint32_t(2)); }); });
(void)({ const Value t141438 = D11_61605; ({ const Value t141439[] = {I2_61606, Value(1.0), listed({Value(70.0), Value(74.0), Value(78.0)}), Value(0.75)}; invoke(t141438, NM(48), SITE(85045), t141439, uint32_t(4)); }); });
(void)({ const Value t141440 = D11_61605; ({ const Value t141441[] = {TX(11492), listed({listed({Value(0.0), TX(70), Value(0.0)}), listed({Value(1.0), TX(70), Value(0.5)})})}; invoke(t141440, NM(127), SITE(85046), t141441, uint32_t(2)); }); });
(void)({ const Value t141442 = D11_61605; ({ const Value t141443[] = {TX(11493), Value(0.4), listed({Value(54.0), Value(58.0), Value(62.0)}), Value(0.6)}; invoke(t141442, NM(117), SITE(85047), t141443, uint32_t(4)); }); });
(void)({ const Value t141444 = D11_61605; ({ const Value t141445[] = {({ const Value t141446 = D11_61605; ({ const Value t141447[] = {Value(7.0), Value(5.4), Value(2.2)}; invoke(t141446, NM(15), SITE(85048), t141447, uint32_t(3)); }); }), TX(70), Value(1.0), Value(3.0)}; invoke(t141444, NM(116), SITE(85049), t141445, uint32_t(4)); }); });
(void)({ const Value t141448 = D11_61605; ({ const Value t141449[] = {({ const Value t141450 = D11_61605; ({ const Value t141451[] = {Value(7.0), Value(5.4), Value(2.2)}; invoke(t141450, NM(15), SITE(85050), t141451, uint32_t(3)); }); }), Value(0.4), TX(152), Value(0.7), Value(3.0)}; invoke(t141448, NM(48), SITE(85051), t141449, uint32_t(5)); }); });
(void)({ const Value t141452 = D11_61605; ({ const Value t141453[] = {({ const Value t141454 = D11_61605; ({ const Value t141455[] = {Value(15.0), Value(4.6), Value(23.0), Value(7.4), Value(1.0)}; invoke(t141454, NM(488), SITE(85052), t141455, uint32_t(5)); }); }), TX(128), Value(0.9), Value(1.2)}; invoke(t141452, NM(116), SITE(85053), t141453, uint32_t(4)); }); });
return undefined;
}
// wide 38893
Value w9444(const Call& c) { (void)c;     Value b_62051 = c[0]; 
return (equal(get(b_62051, NM(83), SITE(85795)), TX(2274)) ? Value((num(get(b_62051, NM(295), SITE(85792))) * 1.6)) : ({ Value t142680 = get(b_62051, NM(295), SITE(85793)); add(t142680, Value(Jmax((num(get(b_62051, NM(295), SITE(85794))) * 0.6), 620.0))); }));
}
// still4 39149
Value w9468(const Call& c) { Globals& G = *now_; (void)c;     Value K2_62173 = c[0]; Value H7_62174 = c[1]; Value far8_62175 = c[2]; Value own9_62176 = c[3]; 
return ({ Value t142926 = ({ const Value t142921 = K2_62173; ({ const Value t142922[] = {H7_62174, far8_62175}; invoke(t142921, NM(524), SITE(86030), t142922, uint32_t(2)); }); }); double t142927 = (0.58 - (0.5 * num(({ const Value t142923[] = {K2_62173}; call(G.roughOf_1092, undefined, t142923, uint32_t(1)); })))); f473(K2_62173, H7_62174, far8_62175, t142926, t142927, ({ const Value t142924 = get(K2_62173, NM(207), SITE(86031)); ({ const Value t142925[] = {own9_62176}; invoke(t142924, NM(193), SITE(86032), t142925, uint32_t(1)); }); }), Value(90.0)); });
}
// draw 40026
Value w9540(const Call& c) { Globals& G = *now_; (void)c;     Value P15_62641 = c[0]; Value r4_62642 = c[1]; Value s2_62643 = c[2]; 
(void)({ const Value t144080 = P15_62641; ({ const Value t144081[] = {Value(9.0), Value((-2.0)), Value(38.0), Value(15.0), G.RED5_1119}; invoke(t144080, NM(488), SITE(86778), t144081, uint32_t(5)); }); });
(void)({ const Value t144082 = P15_62641; ({ const Value t144083[] = {listed({listed({Value(8.6), Value(12.7)}), listed({Value(10.0), Value(25.0)}), listed({Value(46.0), Value(25.0)}), listed({Value(48.0), Value(12.7)})}), ({ const Value t144084 = P15_62641; ({ const Value t144085[] = {G.SLATE2_1124}; invoke(t144084, NM(491), SITE(86779), t144085, uint32_t(1)); }); })}; invoke(t144082, NM(487), SITE(86780), t144083, uint32_t(2)); }); });
{ double e_62644 = 0.0;
for (; (e_62644 < 3.0); (e_62644 = (e_62644 + 1.0))) {
{
double a2_62645 = (13.0 + (e_62644 * 11.0));
(void)({ const Value t144087 = P15_62641; ({ const Value t144088[] = {listed({listed({Value(a2_62645), Value((-2.0))}), listed({Value(a2_62645), Value(13.0)}), listed({Value((a2_62645 + 4.6)), Value(21.5)}), listed({Value((a2_62645 + 9.2)), Value(13.0)}), listed({Value((a2_62645 + 9.2)), Value((-2.0))})}), G.RED5_1119}; invoke(t144087, NM(487), SITE(86781), t144088, uint32_t(2)); }); });
(void)({ const Value t144089 = P15_62641; ({ const Value t144090[] = {listed({listed({listed({Value(a2_62645), Value(13.0)}), listed({Value((a2_62645 + 4.6)), Value(21.5)}), listed({Value((a2_62645 + 9.2)), Value(13.0)})})}), listed({Value(206.0), Value(190.0), Value(168.0)}), Value(Jmax(1.0, (0.3 * num(get(P15_62641, NM(302), SITE(86782))))))}; invoke(t144089, NM(210), SITE(86783), t144090, uint32_t(3)); }); });
(void)({ const Value t144091[] = {P15_62641, listed({listed({Value((a2_62645 + 2.4)), Value(3.0), Value(4.4), Value(11.0)})}), G.DARK4_1134}; call(G.gothic_1133, undefined, t144091, uint32_t(3)); });
(void)({ const Value t144092[] = {P15_62641, Value((a2_62645 + 2.8)), Value(4.0), Value(2.0), Value(2.0), Value(1.6), Value(7.0), add(s2_62643, Value(e_62644)), Value(0.3)}; call(G.win_1128, undefined, t144092, uint32_t(9)); });
}
} }
(void)({ const Value t144093 = P15_62641; ({ const Value t144094[] = {Value(0.0), Value((-2.0)), Value(10.0), Value(38.0), G.RED5_1119}; invoke(t144093, NM(488), SITE(86784), t144094, uint32_t(5)); }); });
for (Walk t144095(listed({Value(12.0), Value(24.0), Value(35.0)})); t144095.next();) { Value b_62646 = t144095.now();
(void)({ const Value t144096 = P15_62641; ({ const Value t144097[] = {listed({listed({listed({Value(0.0), b_62646}), listed({Value(10.0), b_62646})})}), listed({Value(206.0), Value(190.0), Value(168.0)}), Value(Jmax(1.0, (0.4 * num(get(P15_62641, NM(302), SITE(86785))))))}; invoke(t144096, NM(210), SITE(86786), t144097, uint32_t(3)); }); });
}
(void)({ const Value t144098[] = {P15_62641, listed({listed({Value(2.0), Value(25.4), Value(2.4), Value(8.0)}), listed({Value(5.6), Value(25.4), Value(2.4), Value(8.0)}), listed({Value(3.2), Value(0.0), Value(3.6), Value(5.4)})}), G.DARK4_1134}; call(G.gothic_1133, undefined, t144098, uint32_t(3)); });
(void)({ const Value t144099[] = {P15_62641, Value(5.0), Value(19.0), Value(1.8)}; call(G.clock_1130, undefined, t144099, uint32_t(4)); });
(void)({ const Value t144100 = P15_62641; ({ const Value t144101[] = {listed({listed({Value(0.6), Value(35.7)}), listed({Value(5.0), Value(63.0)}), listed({Value(9.4), Value(35.7)})}), ({ const Value t144102 = P15_62641; ({ const Value t144103[] = {G.COPPER_1123}; invoke(t144102, NM(491), SITE(86787), t144103, uint32_t(1)); }); })}; invoke(t144100, NM(487), SITE(86788), t144101, uint32_t(2)); }); });
for (Walk t144104(listed({Value((-0.4)), Value(8.2)})); t144104.next();) { Value a2_62647 = t144104.now();
{
(void)({ const Value t144105 = P15_62641; ({ const Value t144106[] = {a2_62647, Value(33.0), Value(2.2), Value(5.0), G.RED5_1119}; invoke(t144105, NM(488), SITE(86789), t144106, uint32_t(5)); }); });
(void)({ const Value t144107[] = {P15_62641, a2_62647, Value(38.0), Value(2.2), Value(6.4), G.COPPER_1123, Value(0.2)}; call(G.tri_1127, undefined, t144107, uint32_t(7)); });
}
}
(void)({ const Value t144108[] = {P15_62641, Value(5.0), Value(63.0)}; call(G.cross2_1129, undefined, t144108, uint32_t(3)); });
return undefined;
}
// lit3 40312
Value w9563(const Call& c) { (void)c;     Value K2_62756 = c[0]; Value T6_62757 = c[1]; 
const Value t144456 = K2_62756; needObject(t144456); Value c2_62758 = get(t144456, NM(186), SITE(86965)); Value L5_62759 = get(t144456, NM(207), SITE(86966)); Value css12_62760 = get(t144456, NM(479), SITE(86967)); Value mixc18_62761 = get(t144456, NM(480), SITE(86968)); Value v_62762 = ({ const Value t144457 = L5_62759; ({ const Value t144458[] = {Value(0.18)}; invoke(t144457, NM(503), SITE(86969), t144458, uint32_t(1)); }); }); Value base11_62763 = get(T6_62757, NM(484), SITE(86970));
if (less(v_62762, Value(0.02), 0)) {
return T6_62757;
}
Value made5_62764 = construct(global(NM(653), SITE(86971)), nullptr, uint32_t(0)); Value mat5_62765 = Value(function(w9564, "mat5", 2, {base11_62763, made5_62764, mixc18_62761, K2_62756, T6_62757, L5_62759, css12_62760, v_62762, c2_62758}, 2));
(void)({ const Value t144459 = get(base11_62763, NM(501), SITE(86972)); set(mat5_62765, NM(501), t144459, SITE(86973)); t144459; });
return ({ Obj* t144460 = object(2); copyInto(t144460, T6_62757); t144460->put(NM(484), mat5_62765); Value{t144460}; });
}
// poly2 40553
Value f9596(Value l_62910, Value q2_62911, Value line10_62912, Value c2_62885, Value K2_62881) { if (missing(line10_62912)) line10_62912 = Value(true); 
(void)({ const Value t144830 = c2_62885; invoke(t144830, NM(119), SITE(87229), nullptr, uint32_t(0)); });
(void)({ const Value t144831 = l_62910; ({ const Value t144832[] = {Value(function(w9597, "", 2, {c2_62885}, 2))}; invoke(t144831, NM(21), SITE(87230), t144832, uint32_t(1)); }); });
(void)({ const Value t144833 = c2_62885; invoke(t144833, NM(277), SITE(87231), nullptr, uint32_t(0)); });
(void)({ const Value t144834 = q2_62911; set(c2_62885, NM(27), t144834, SITE(87232)); t144834; });
(void)({ const Value t144835 = c2_62885; invoke(t144835, NM(204), SITE(87233), nullptr, uint32_t(0)); });
if (truthy(line10_62912)) {
{
(void)({ const Value t144838 = ({ const Value t144836 = K2_62881; ({ const Value t144837[] = {get(K2_62881, NM(49), SITE(87234)), Value(0.5)}; invoke(t144836, NM(479), SITE(87235), t144837, uint32_t(2)); }); }); set(c2_62885, NM(289), t144838, SITE(87236)); t144838; });
(void)({ const double t144839 = 0.8; set(c2_62885, NM(290), Value(t144839), SITE(87237)); t144839; });
(void)({ const Value t144840 = c2_62885; invoke(t144840, NM(291), SITE(87238), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 40891
Value w9611(const Call& c) { (void)c;   const Value y_63069 = c.fn->held_()[0];   
return y_63069;
}
// mark 40992
Value w9639(const Call& c) { (void)c;     Value c2_63119 = c[0]; 
return Value(((((((((less(c2_63119, Value(3633.0), 3) && less(c2_63119, Value(3642.0), 2)) && !equal(c2_63119, Value(3634.0))) && !equal(c2_63119, Value(3635.0))) || (less(c2_63119, Value(3655.0), 3) && less(c2_63119, Value(3662.0), 2))) || (less(c2_63119, Value(6068.0), 3) && less(c2_63119, Value(6099.0), 2))) || (less(c2_63119, Value(4141.0), 3) && less(c2_63119, Value(4144.0), 2))) || ((less(c2_63119, Value(4146.0), 3) && less(c2_63119, Value(4158.0), 2)) && !equal(c2_63119, Value(4152.0)))) || (((less(c2_63119, Value(2364.0), 3) && less(c2_63119, Value(2381.0), 2)) && !equal(c2_63119, Value(2366.0))) && !equal(c2_63119, Value(2368.0)))));
}
// function 41174
Value w9678(const Call& c) { Globals& G = *now_; (void)c;      
return ({ Value t145438 = ({ const Value t145436 = G.FAMILY_1229; ({ const Value t145437[] = {Value(12.0)}; invoke(t145436, NM(140), SITE(87619), t145437, uint32_t(1)); }); }); add(t145438, get(G.FAMILY_1229, NM(174), SITE(87620))); });
}
// topSide 41176
Value w9679(const Call& c) { Globals& G = *now_; (void)c;     Value land2_63186 = c[0]; Value i_63187 = c[1]; 
Value k_63188 = ({ const Value t145439[] = {land2_63186, i_63187}; call(G.kindOf2_1242, undefined, t145439, uint32_t(2)); }); Value S44_63189 = element(G.SLABS_1177, k_63188);
return (truthy(S44_63189) ? Value(function(w9680, "", 0, {S44_63189}, 2)) : (equal(k_63188, TX(530)) ? Value(function(w9681, "", 1, {}, 2)) : (equal(k_63188, TX(529)) ? Value(function(w9682, "", 1, {}, 2)) : (equal(k_63188, TX(534)) ? Value(function(w9683, "", 0, {}, 2)) : (equal(k_63188, TX(524)) ? Value(function(w9684, "", 0, {}, 2)) : (equal(k_63188, TX(533)) ? Value(function(w9685, "", 0, {}, 2)) : null))))));
}
// function 41528
Value w9737(const Call& c) { (void)c;     Value __63464 = c[0]; Value e_63465 = c[1]; 
return listed({listed({Value(((-0.25) + (num(e_63465) * 1.75))), Value(4.8)}), listed({Value(((-0.25) + (num(e_63465) * 1.75))), Value(6.9)})});
}
// function 41552
Value w9743(const Call& c) { (void)c;   const Value c2_63483 = c.fn->held_()[0]; const Value K2_63474 = c.fn->held_()[1];  Value X_63493 = c[0]; Value e_63494 = c[1]; 
return ({ const Value t146358 = c2_63483; const Value t146359 = element(t146358, (truthy(e_63494) ? TX(257) : TX(258))); ({ Arr* t146360 = array(1); spread(t146360, f9742(X_63493, 57.0, 3.0, K2_63474)); const Value t146360r = call(t146359, t146358, t146360->a, uint32_t(t146360->n)); keep(t146360); t146360r; }); });
}
// function 41685
Value w9757(const Call& c) { (void)c;   const Value K2_63531 = c.fn->held_()[0];  Value q2_63532 = c[0]; 
return ({ const Value t146411 = K2_63531; ({ const Value t146412[] = {({ const Value t146413 = K2_63531; ({ const Value t146414[] = {({ const Value t146415 = get(K2_63531, NM(207), SITE(88195)); ({ const Value t146416[] = {q2_63532}; invoke(t146415, NM(193), SITE(88196), t146416, uint32_t(1)); }); }), get(get(K2_63531, NM(207), SITE(88197)), NM(104), SITE(88198)), Value(0.14)}; invoke(t146413, NM(480), SITE(88199), t146414, uint32_t(3)); }); })}; invoke(t146411, NM(479), SITE(88200), t146412, uint32_t(1)); }); });
}
// green5 42164
double f9793(Value a3_63745, double h4_63713, Value i_63710, Value K2_63709, Value P15_63712, double peak3_63715, double W9_63714) { Globals& G = *now_; 
return ({ double t146953 = f9787(a3_63745, K2_63709, i_63710, P15_63712); (t146953 + ({ double t146952 = f9792(a3_63745, peak3_63715, W9_63714, h4_63713, i_63710, K2_63709, P15_63712); Jmin(t146952, ({ double t146951 = (h4_63713 * (0.38 + (0.15 * num(({ const Value t146948[] = {get(i_63710, NM(516), SITE(88587)), Value(11.0), Value((num(a3_63745) / 52.0))}; call(G.noise_269, undefined, t146948, uint32_t(3)); }))))); (t146951 + ({ double t146950 = (34.0 * num(({ const Value t146949[] = {get(i_63710, NM(516), SITE(88588)), Value(12.0), Value((num(a3_63745) / 13.0))}; call(G.noise_269, undefined, t146949, uint32_t(3)); }))); (t146950 * Jmin(1.0, (f9792(a3_63745, peak3_63715, W9_63714, h4_63713, i_63710, K2_63709, P15_63712) / 60.0))); })); })); })); });
}
Value w9793(const Call& c) { (void)c; const double h4_63713 = num(c.fn->held_()[0]); const Value i_63710 = c.fn->held_()[1]; const Value K2_63709 = c.fn->held_()[2]; const Value P15_63712 = c.fn->held_()[3]; const double peak3_63715 = num(c.fn->held_()[4]); const double W9_63714 = num(c.fn->held_()[5]); return Value(f9793(c[0], h4_63713, i_63710, K2_63709, P15_63712, peak3_63715, W9_63714)); }
// chamois 42614
Value w9832(const Call& c) { (void)c;     Value K2_63962 = c[0]; Value q2_63963 = c[1]; 
(void)({ const Value t147452 = K2_63962; ({ const Value t147453[] = {q2_63963, TX(2028), made(SHAPE(1538), {Value(12.0), (less(get(K2_63962, NM(559), SITE(88926)), Value(0.4), 1) ? listed({listed({TX(11688)})}) : listed({listed({TX(11689)})}))})}; invoke(t147452, NM(1579), SITE(88927), t147453, uint32_t(3)); }); });
return undefined;
}
// haydry 42756
Value w9841(const Call& c) { (void)c;     Value K2_64020 = c[0]; Value q2_64021 = c[1]; Value T6_64022 = c[2]; 
const Value t147645 = K2_64020; needObject(t147645); Value c2_64023 = get(t147645, NM(186), SITE(89088)); const Value t147646 = T6_64022; needObject(t147646); Value m3_64024 = get(t147646, NM(302), SITE(89089)); Value fill_64025 = get(t147646, NM(204), SITE(89090)); Value ink2_64026 = get(t147646, NM(190), SITE(89091));
{ double j_64027 = 0.0;
for (; (j_64027 < 8.0); (j_64027 = (j_64027 + 1.0))) {
{
const Value t147654 = listOf(({ const Value t147648 = T6_64022; ({ const Value t147649[] = {({ Value t147653 = ({ Value t147650 = get(q2_64021, NM(103), SITE(89092)); add(t147650, Value(((j_64027 - 4.0) * 3.1))); }); add(t147653, Value((num(({ const Value t147651 = T6_64022; ({ const Value t147652[] = {Value(j_64027)}; invoke(t147651, NM(61), SITE(89093), t147652, uint32_t(1)); }); })) * 1.2))); })}; invoke(t147648, NM(81), SITE(89094), t147649, uint32_t(1)); }); })); Value x_64028 = element(t147654, 0.0); Value y_64029 = element(t147654, 1.0); double h4_64030 = ((1.5 + (0.3 * num(({ const Value t147655 = T6_64022; ({ const Value t147656[] = {Value((j_64027 + 9.0))}; invoke(t147655, NM(61), SITE(89095), t147656, uint32_t(1)); }); })))) * num(m3_64024));
(void)({ const Value t147657 = T6_64022; ({ const Value t147658[] = {x_64028, y_64029, Value(0.6)}; invoke(t147657, NM(239), SITE(89096), t147658, uint32_t(3)); }); });
(void)({ const Value t147660 = ({ const Value t147659[] = {listed({Value(148.0), Value(146.0), Value(98.0)})}; call(fill_64025, undefined, t147659, uint32_t(1)); }); set(c2_64023, NM(27), t147660, SITE(89097)); t147660; });
(void)({ const Value t147661 = ink2_64026; set(c2_64023, NM(289), t147661, SITE(89098)); t147661; });
(void)({ const double t147662 = 0.7; set(c2_64023, NM(290), Value(t147662), SITE(89099)); t147662; });
(void)({ const Value t147663 = c2_64023; invoke(t147663, NM(119), SITE(89100), nullptr, uint32_t(0)); });
(void)({ const Value t147664 = c2_64023; ({ const Value t147665[] = {Value((num(x_64028) - (0.6 * num(m3_64024)))), y_64029}; invoke(t147664, NM(326), SITE(89101), t147665, uint32_t(2)); }); });
(void)({ const Value t147666 = c2_64023; ({ const Value t147667[] = {Value((num(x_64028) - (0.75 * num(m3_64024)))), Value((num(y_64029) - (h4_64030 * 0.6))), Value((num(x_64028) - (0.1 * num(m3_64024)))), Value((num(y_64029) - h4_64030))}; invoke(t147666, NM(327), SITE(89102), t147667, uint32_t(4)); }); });
(void)({ const Value t147668 = c2_64023; ({ const Value t147669[] = {add(x_64028, Value((0.1 * num(m3_64024)))), Value((num(y_64029) - h4_64030))}; invoke(t147668, NM(276), SITE(89103), t147669, uint32_t(2)); }); });
(void)({ const Value t147670 = c2_64023; ({ const Value t147671[] = {add(x_64028, Value((0.75 * num(m3_64024)))), Value((num(y_64029) - (h4_64030 * 0.6))), add(x_64028, Value((0.6 * num(m3_64024)))), y_64029}; invoke(t147670, NM(327), SITE(89104), t147671, uint32_t(4)); }); });
(void)({ const Value t147672 = c2_64023; invoke(t147672, NM(277), SITE(89105), nullptr, uint32_t(0)); });
(void)({ const Value t147673 = c2_64023; invoke(t147673, NM(204), SITE(89106), nullptr, uint32_t(0)); });
(void)({ const Value t147674 = c2_64023; invoke(t147674, NM(35), SITE(89107), nullptr, uint32_t(0)); });
(void)({ const Value t147675 = c2_64023; const Value t147677 = get(t147675, NM(30), SITE(89108)); const double t147678 = (num(t147677) * 0.6); set(t147675, NM(30), Value(t147678), SITE(89109)); t147678; });
(void)({ const Value t147679 = c2_64023; invoke(t147679, NM(291), SITE(89110), nullptr, uint32_t(0)); });
(void)({ const Value t147680 = c2_64023; invoke(t147680, NM(40), SITE(89111), nullptr, uint32_t(0)); });
(void)({ const Value t147681 = c2_64023; invoke(t147681, NM(119), SITE(89112), nullptr, uint32_t(0)); });
(void)({ const Value t147682 = c2_64023; ({ const Value t147683[] = {x_64028, Value((num(y_64029) - h4_64030))}; invoke(t147682, NM(326), SITE(89113), t147683, uint32_t(2)); }); });
(void)({ const Value t147684 = c2_64023; ({ const Value t147685[] = {x_64028, Value(({ double t147686 = (num(y_64029) - h4_64030); (t147686 - (0.35 * num(m3_64024))); }))}; invoke(t147684, NM(276), SITE(89114), t147685, uint32_t(2)); }); });
(void)({ const Value t147687 = c2_64023; invoke(t147687, NM(291), SITE(89115), nullptr, uint32_t(0)); });
}
} }
if (less(get(get(K2_64020, NM(207), SITE(89116)), NM(577), SITE(89117)), Value((-2.5)), 1)) {
(void)({ const Value t147688 = K2_64020; ({ const Value t147689[] = {add(get(q2_64021, NM(103), SITE(89118)), Value(14.0)), get(q2_64021, NM(522), SITE(89119)), ({ Obj* t147690 = object(6); copyInto(t147690, ({ const Value t147691 = K2_64020; ({ const Value t147692[] = {get(q2_64021, NM(532), SITE(89120))}; invoke(t147691, NM(578), SITE(89121), t147692, uint32_t(1)); }); })); t147690->put(NM(361), TX(1079)); t147690->put(NM(84), TX(1080)); t147690->put(NM(297), Value(2.0)); t147690->put(NM(597), TX(11691)); t147690->put(NM(370), Value((-1.0))); Value{t147690}; })}; invoke(t147688, NM(579), SITE(89122), t147689, uint32_t(3)); }); });
}
return undefined;
}
// function 43989
Value w9901(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_64549 = c.fn->held_()[0];  const Value t149448 = listOf(c[0]); Value a2_64555 = element(t149448, 0.0); Value h4_64556 = element(t149448, 1.0); Value k_64557 = element(t149448, 2.0); 
double w_64558 = 13.0; double b_64559 = (num(h4_64556) * 0.5); Value wall6_64560 = (equal(k_64557, Value(0.0)) ? listed({Value(148.0), Value(82.0), Value(64.0)}) : listed({Value(142.0), Value(92.0), Value(76.0)}));
(void)({ const Value t149449 = P15_64549; ({ const Value t149450[] = {add(a2_64555, Value(10.0)), Value(0.0), Value(44.0), Value(25.0), wall6_64560}; invoke(t149449, NM(488), SITE(90382), t149450, uint32_t(5)); }); });
(void)({ const Value t149451 = P15_64549; ({ const Value t149452[] = {listed({listed({add(a2_64555, Value(9.0)), Value(24.0)}), listed({add(a2_64555, Value(14.0)), Value(38.0)}), listed({add(a2_64555, Value(50.0)), Value(38.0)}), listed({add(a2_64555, Value(55.0)), Value(24.0)})}), ({ const Value t149453 = P15_64549; ({ const Value t149454[] = {G.COPPER2_1319}; invoke(t149453, NM(491), SITE(90383), t149454, uint32_t(1)); }); })}; invoke(t149451, NM(487), SITE(90384), t149452, uint32_t(2)); }); });
(void)({ const Value t149455 = P15_64549; ({ const Value t149456[] = {a2_64555, Value(0.0), Value(w_64558), Value(b_64559), wall6_64560}; invoke(t149455, NM(488), SITE(90385), t149456, uint32_t(5)); }); });
(void)({ const Value t149457 = P15_64549; ({ const Value t149458[] = {listed({listed({a2_64555, Value(0.0)}), listed({a2_64555, Value(b_64559)}), listed({add(a2_64555, Value(w_64558)), Value(b_64559)}), listed({add(a2_64555, Value(w_64558)), Value(0.0)})}), Value(0.45), Value((0.1 + (num(k_64557) * 0.05)))}; invoke(t149457, NM(493), SITE(90386), t149458, uint32_t(3)); }); });
if (equal(k_64557, Value(2.0))) {
{
(void)({ const Value t149459 = P15_64549; ({ const Value t149460[] = {listed({listed({Value((num(a2_64555) - 1.0)), Value(b_64559)}), listed({add(a2_64555, Value(2.0)), Value((b_64559 + 8.0))}), listed({add(a2_64555, Value(2.0)), Value((b_64559 + 16.0))}), listed({a2_64555, Value((b_64559 + 18.0))}), listed({add(a2_64555, Value(3.0)), Value((b_64559 + 27.0))}), listed({add(a2_64555, Value(5.2)), Value((b_64559 + 30.0))}), listed({add(a2_64555, Value((w_64558 / 2.0))), h4_64556}), listed({add(a2_64555, Value(7.8)), Value((b_64559 + 30.0))}), listed({add(a2_64555, Value(10.0)), Value((b_64559 + 27.0))}), listed({add(a2_64555, Value(13.0)), Value((b_64559 + 18.0))}), listed({add(a2_64555, Value(11.0)), Value((b_64559 + 16.0))}), listed({add(a2_64555, Value(11.0)), Value((b_64559 + 8.0))}), listed({add(a2_64555, Value(14.0)), Value(b_64559)})}), G.COPPER2_1319}; invoke(t149459, NM(487), SITE(90387), t149460, uint32_t(2)); }); });
}
} else {
if (equal(k_64557, Value(3.0))) {
{
(void)({ const Value t149461 = P15_64549; ({ const Value t149462[] = {listed({listed({Value((num(a2_64555) - 1.0)), Value(b_64559)}), listed({Value((num(a2_64555) - 1.4)), Value((b_64559 + 5.0))}), listed({add(a2_64555, Value(2.0)), Value((b_64559 + 12.0))}), listed({add(a2_64555, Value(3.6)), Value((b_64559 + 13.0))}), listed({add(a2_64555, Value(3.6)), Value((b_64559 + 20.0))}), listed({add(a2_64555, Value(2.6)), Value((b_64559 + 24.0))}), listed({add(a2_64555, Value((w_64558 / 2.0))), h4_64556}), listed({add(a2_64555, Value(10.4)), Value((b_64559 + 24.0))}), listed({add(a2_64555, Value(9.4)), Value((b_64559 + 20.0))}), listed({add(a2_64555, Value(9.4)), Value((b_64559 + 13.0))}), listed({add(a2_64555, Value(11.0)), Value((b_64559 + 12.0))}), listed({add(a2_64555, Value(14.4)), Value((b_64559 + 5.0))}), listed({add(a2_64555, Value(14.0)), Value(b_64559)})}), G.COPPER2_1319}; invoke(t149461, NM(487), SITE(90388), t149462, uint32_t(2)); }); });
}
} else {
(void)({ const Value t149463 = P15_64549; ({ const Value t149464[] = {listed({listed({Value((num(a2_64555) - 0.8)), Value(b_64559)}), listed({add(a2_64555, Value((w_64558 / 2.0))), h4_64556}), listed({add(add(a2_64555, Value(w_64558)), Value(0.8)), Value(b_64559)})}), (truthy(k_64557) ? listed({Value(96.0), Value(104.0), Value(102.0)}) : G.COPPER2_1319)}; invoke(t149463, NM(487), SITE(90389), t149464, uint32_t(2)); }); });
}
}
(void)({ const Value t149465 = P15_64549; ({ const Value t149466[] = {add(a2_64555, Value((w_64558 / 2.0))), Value((b_64559 - 6.0)), Value(2.6), listed({Value(224.0), Value(216.0), Value(190.0)}), Value(false)}; invoke(t149465, NM(349), SITE(90390), t149466, uint32_t(5)); }); });
return undefined;
}
// sailboats 44472
Value w9932(const Call& c) { Globals& G = *now_; (void)c;     Value K2_64836 = c[0]; Value i_64837 = c[1]; Value T6_64838 = c[2]; 
Value R6_64839 = ({ const Value t150316[] = {K2_64836}; call(G.river2_1313, undefined, t150316, uint32_t(1)); });
if ((!truthy(R6_64839) || less(get(get(K2_64836, NM(207), SITE(90892)), NM(65), SITE(90893)), Value(0.97), 1))) {
return undefined;
}
double n3_64840 = (3.0 + double(i32((num(({ const Value t150317 = T6_64838; ({ const Value t150318[] = {Value(1.0)}; invoke(t150317, NM(61), SITE(90894), t150318, uint32_t(1)); }); })) * 4.0)) | i32(0.0))); double calm2_64841 = (1.0 - num(({ const Value t150319[] = {get(get(K2_64836, NM(207), SITE(90895)), NM(65), SITE(90896)), Value(0.45), Value(0.95)}; call(G.ease_267, undefined, t150319, uint32_t(3)); })));
{ double e_64842 = 0.0;
for (; (e_64842 < n3_64840); (e_64842 = (e_64842 + 1.0))) {
{
Value z_64843 = ({ Value t150324 = get(i_64837, NM(522), SITE(90897)); add(t150324, Value(({ double t150323 = (22.0 * (num(({ const Value t150321 = T6_64838; ({ const Value t150322[] = {Value(2.0), Value(e_64842)}; invoke(t150321, NM(61), SITE(90898), t150322, uint32_t(2)); }); })) - 0.3)); (t150323 * Jmod(e_64842, 3.0)); }))); }); Value g_64844 = ({ const Value t150325[] = {K2_64836, Value((60.0 + (40.0 * num(({ const Value t150326 = T6_64838; ({ const Value t150327[] = {Value(3.0), Value(e_64842)}; invoke(t150326, NM(61), SITE(90899), t150327, uint32_t(2)); }); }))))), add(Value(1.1), ({ const Value t150328 = T6_64838; ({ const Value t150329[] = {Value(4.0), Value(e_64842)}; invoke(t150328, NM(61), SITE(90900), t150329, uint32_t(2)); }); })), Value((num(({ const Value t150330 = T6_64838; ({ const Value t150331[] = {Value(5.0), Value(e_64842)}; invoke(t150330, NM(61), SITE(90901), t150331, uint32_t(2)); }); })) * 2.0))}; call(G.toFro_1038, undefined, t150325, uint32_t(4)); }); Value X_64845 = ({ Value t150333 = ({ Value t150332 = get(i_64837, NM(103), SITE(90902)); add(t150332, Value(((e_64842 - (n3_64840 / 2.0)) * 26.0))); }); add(t150333, get(g_64844, NM(7), SITE(90903))); });
if (({ Value t150336 = ({ const Value t150334 = get(K2_64836, NM(104), SITE(90904)); ({ const Value t150335[] = {X_64845, z_64843}; invoke(t150334, NM(81), SITE(90905), t150335, uint32_t(2)); }); }); less(t150336, Value((num(get(R6_64839, NM(677), SITE(90906))) - 0.4)), 1); })) {
continue;
}
double m3_64846 = ({ Value t150337 = get(K2_64836, NM(116), SITE(90907)); (num(t150337) / num(add(z_64843, get(K2_64836, NM(517), SITE(90908))))); }); Value P15_64847 = ({ Value t150343 = ({ Obj* t150338 = object(4); copyInto(t150338, T6_64838); t150338->put(NM(481), ({ const Value t150339 = K2_64836; ({ const Value t150340[] = {X_64845, z_64843}; invoke(t150339, NM(523), SITE(90909), t150340, uint32_t(2)); }); })); t150338->put(NM(8), ({ const Value t150341 = K2_64836; ({ const Value t150342[] = {get(R6_64839, NM(677), SITE(90910)), z_64843}; invoke(t150341, NM(524), SITE(90911), t150342, uint32_t(2)); }); })); t150338->put(NM(302), Value(m3_64846)); Value{t150338}; }); f419(K2_64836, t150343, made(SHAPE(273), {get(g_64844, NM(370), SITE(90912))})); }); double h4_64848 = (8.0 + (3.0 * num(({ const Value t150344 = T6_64838; ({ const Value t150345[] = {Value(6.0), Value(e_64842)}; invoke(t150344, NM(61), SITE(90913), t150345, uint32_t(2)); }); })))); Value q2_64849 = (less(({ const Value t150347 = T6_64838; ({ const Value t150348[] = {Value(7.0), Value(e_64842)}; invoke(t150347, NM(61), SITE(90914), t150348, uint32_t(2)); }); }), Value(0.74), 0) ? listed({Value(230.0), Value(228.0), Value(220.0)}) : ({ Value t150346 = listed({listed({Value(184.0), Value(66.0), Value(54.0)}), listed({Value(70.0), Value(112.0), Value(150.0)})}); element(t150346, double(i32(e_64842) & i32(1.0))); })); double lean6_64850 = ((0.06 * Jmin(12.0, num(({ const Value t150349 = get(get(K2_64836, NM(504), SITE(90915)), NM(541), SITE(90916)); truthy(t150349) ? t150349 : Value(3.0); })))) * 0.5);
(void)({ const Value t150350 = get(K2_64836, NM(186), SITE(90917)); invoke(t150350, NM(35), SITE(90918), nullptr, uint32_t(0)); });
(void)({ const Value t150351 = get(K2_64836, NM(186), SITE(90919)); const Value t150353 = get(t150351, NM(30), SITE(90920)); const double t150354 = (num(t150353) * (0.25 + (0.75 * calm2_64841))); set(t150351, NM(30), Value(t150354), SITE(90921)); t150354; });
(void)({ const Value t150355 = P15_64847; ({ const Value t150356[] = {listed({listed({Value((-3.4)), Value(0.0)}), listed({Value((-3.6)), Value(0.7)}), listed({Value(3.2), Value(0.8)}), listed({Value(4.0), Value(1.1)}), listed({Value(3.0), Value(0.0)})}), listed({Value(226.0), Value(224.0), Value(216.0)})}; invoke(t150355, NM(487), SITE(90922), t150356, uint32_t(2)); }); });
(void)({ const Value t150357 = P15_64847; ({ const Value t150358[] = {listed({listed({listed({Value(0.4), Value(0.8)}), listed({Value((0.4 + (lean6_64850 * 3.0))), Value(h4_64848)})})}), get(P15_64847, NM(190), SITE(90923)), Value(Jmax(0.8, (0.12 * m3_64846)))}; invoke(t150357, NM(210), SITE(90924), t150358, uint32_t(3)); }); });
(void)({ const Value t150359 = P15_64847; ({ const Value t150360[] = {listed({listed({Value(0.2), Value(1.2)}), listed({Value((0.3 + (lean6_64850 * 3.0))), Value((h4_64848 - 0.2))}), listed({Value((-1.6)), Value((h4_64848 * 0.45))}), listed({Value((-3.3)), Value(1.3)})}), q2_64849}; invoke(t150359, NM(487), SITE(90925), t150360, uint32_t(2)); }); });
(void)({ const Value t150361 = P15_64847; ({ const Value t150362[] = {listed({listed({Value(0.7), Value(1.1)}), listed({Value((0.5 + (lean6_64850 * 2.6))), Value((h4_64848 * 0.82))}), listed({Value(2.2), Value((h4_64848 * 0.4))}), listed({Value(3.6), Value(1.2)})}), q2_64849}; invoke(t150361, NM(487), SITE(90926), t150362, uint32_t(2)); }); });
(void)({ const Value t150363 = get(K2_64836, NM(186), SITE(90927)); invoke(t150363, NM(40), SITE(90928), nullptr, uint32_t(0)); });
(void)({ const Value t150364[] = {K2_64836, P15_64847, Value((-3.0)), Value(3.0), Value(1.4)}; call(G.mirror3_1042, undefined, t150364, uint32_t(5)); });
}
} }
return undefined;
}
// sandstone 44940
Value w9967(const Call& c) { Globals& G = *now_; (void)c;     Value sd_65102 = c[0]; Value X_65103 = c[1]; 
return Value((205.0 + (40.0 * num(({ const Value t151249[] = {sd_65102, Value(1424.0), Value((num(X_65103) / 1800.0))}; call(G.noise_269, undefined, t151249, uint32_t(3)); })))));
}
// species 45991
Value w10064(const Call& c) { (void)c;     Value r4_65583 = c[0]; 
return (less(r4_65583, Value(0.5), 0) ? listed({TX(225), Value(9.0), Value(17.0)}) : (less(r4_65583, Value(0.85), 0) ? listed({TX(499), Value(12.0), Value(21.0)}) : listed({TX(24), Value(1.5), Value(4.0)})));
}
// stripes3 46296
Value w10079(const Call& c) { (void)c;     Value P15_65608 = c[0]; Value a2_65609 = c[1]; Value b_65610 = c[2]; Value w_65611 = c[3]; Value d_65612 = c[4]; Value h4_65613 = c[5]; Value n3_65614 = c[6]; Value q1_65615 = c[7]; Value q2_65616 = c[8]; 
{ double e_65617 = 0.0;
for (; less(Value(e_65617), n3_65614, 0); (e_65617 = (e_65617 + 1.0))) {
(void)({ const Value t152198 = P15_65608; ({ const Value t152199[] = {listed({listed({add(a2_65609, Value(((num(w_65611) * e_65617) / num(n3_65614)))), add(b_65610, h4_65613)}), listed({add(a2_65609, Value(((num(w_65611) * (e_65617 + 1.0)) / num(n3_65614)))), add(b_65610, h4_65613)}), listed({Value(({ double t152201 = (num(a2_65609) - num(d_65612)); (t152201 + (({ Value t152200 = add(w_65611, Value((2.0 * num(d_65612)))); (num(t152200) * (e_65617 + 1.0)); }) / num(n3_65614))); })), b_65610}), listed({Value(({ double t152203 = (num(a2_65609) - num(d_65612)); (t152203 + (({ Value t152202 = add(w_65611, Value((2.0 * num(d_65612)))); (num(t152202) * e_65617); }) / num(n3_65614))); })), b_65610})}), (truthy(double(i32(e_65617) & i32(1.0))) ? q1_65615 : q2_65616), Value(false)}; invoke(t152198, NM(487), SITE(92068), t152199, uint32_t(3)); }); });
} }
return undefined;
}
// snackstand 46718
Value w10117(const Call& c) { Globals& G = *now_; (void)c;     Value K2_65870 = c[0]; Value q2_65871 = c[1]; Value T6_65872 = c[2]; 
Value P15_65873 = f419(K2_65870, T6_65872, undefined);
(void)({ const Value t152851 = T6_65872; ({ const Value t152852[] = {get(T6_65872, NM(7), SITE(92449)), get(T6_65872, NM(8), SITE(92450)), Value(2.6)}; invoke(t152851, NM(239), SITE(92451), t152852, uint32_t(3)); }); });
(void)({ const Value t152853 = P15_65873; ({ const Value t152854[] = {Value((-2.2)), Value(0.3), Value(4.4), Value(2.2), ({ Value t152857 = listed({listed({Value(206.0), Value(60.0), Value(50.0)}), listed({Value(226.0), Value(196.0), Value(80.0)}), listed({Value(70.0), Value(110.0), Value(130.0)})}); element(t152857, double(i32((num(({ const Value t152855 = T6_65872; ({ const Value t152856[] = {Value(1.0)}; invoke(t152855, NM(61), SITE(92452), t152856, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); })}; invoke(t152853, NM(488), SITE(92453), t152854, uint32_t(5)); }); });
(void)({ const Value t152858 = P15_65873; ({ const Value t152859[] = {Value((-1.8)), Value(1.05), Value(3.6), Value(1.1), ({ const Value t152860 = K2_65870; ({ const Value t152861[] = {({ const Value t152862 = K2_65870; ({ const Value t152863[] = {({ const Value t152864 = get(K2_65870, NM(207), SITE(92454)); ({ const Value t152865[] = {listed({Value(84.0), Value(90.0), Value(94.0)})}; invoke(t152864, NM(193), SITE(92455), t152865, uint32_t(1)); }); }), G.WARM3_1031, Value((0.85 * num(({ const Value t152866 = get(K2_65870, NM(207), SITE(92456)); ({ const Value t152867[] = {({ const Value t152868 = T6_65872; ({ const Value t152869[] = {Value(2.0)}; invoke(t152868, NM(61), SITE(92457), t152869, uint32_t(1)); }); }), Value(2.0), Value((-2.0)), Value(0.6)}; invoke(t152866, NM(220), SITE(92458), t152867, uint32_t(4)); }); }))))}; invoke(t152862, NM(480), SITE(92459), t152863, uint32_t(3)); }); })}; invoke(t152860, NM(479), SITE(92460), t152861, uint32_t(1)); }); })}; invoke(t152858, NM(488), SITE(92461), t152859, uint32_t(5)); }); });
(void)({ const Value t152870[] = {P15_65873, K2_65870, Value((-1.8)), Value(1.05), Value(3.6), Value(1.05), get(q2_65871, NM(532), SITE(92462))}; call(G.inside4_1394, undefined, t152870, uint32_t(7)); });
(void)({ const Value t152871 = P15_65873; ({ const Value t152872[] = {Value((-2.6)), Value(2.5), Value(5.2), Value(0.24), listed({Value(226.0), Value(224.0), Value(216.0)})}; invoke(t152871, NM(488), SITE(92463), t152872, uint32_t(5)); }); });
(void)({ const Value t152873 = P15_65873; ({ const Value t152874[] = {Value((-2.0)), Value(2.74), Value(4.0), Value(0.8), listed({Value(120.0), Value(44.0), Value(38.0)})}; invoke(t152873, NM(488), SITE(92464), t152874, uint32_t(5)); }); });
(void)({ const Value t152875 = P15_65873; ({ const Value t152876[] = {TX(11765), Value(0.0), Value(2.94), Value(0.56), listed({Value(246.0), Value(240.0), Value(220.0)})}; invoke(t152875, NM(39), SITE(92465), t152876, uint32_t(5)); }); });
(void)({ const Value t152877 = P15_65873; ({ const Value t152878[] = {listed({listed({listed({Value((-1.9)), Value(0.0)}), listed({Value((-1.9)), Value(0.3)})}), listed({listed({Value(1.9), Value(0.0)}), listed({Value(1.9), Value(0.3)})})}), get(P15_65873, NM(190), SITE(92466)), Value(1.4)}; invoke(t152877, NM(210), SITE(92467), t152878, uint32_t(3)); }); });
(void)({ const Value t152879 = P15_65873; ({ const Value t152880[] = {Value(1.5), Value(2.8), Value(0.12), Value(0.8), Value(3.0), Value(0.35), Value(6.0)}; invoke(t152879, NM(499), SITE(92468), t152880, uint32_t(7)); }); });
for (Walk t152881(listed({Value(3.4), Value(5.0)})); t152881.next();) { Value a2_65874 = t152881.now();
{
(void)({ const Value t152882 = P15_65873; ({ const Value t152883[] = {listed({listed({listed({a2_65874, Value(0.0)}), listed({a2_65874, Value(1.05)})})}), get(P15_65873, NM(190), SITE(92469)), Value(1.1)}; invoke(t152882, NM(210), SITE(92470), t152883, uint32_t(3)); }); });
(void)({ const Value t152884 = P15_65873; ({ const Value t152885[] = {a2_65874, Value(1.08), Value(0.5), Value(0.07), listed({Value(214.0), Value(212.0), Value(204.0)})}; invoke(t152884, NM(490), SITE(92471), t152885, uint32_t(5)); }); });
}
}
if ((less(get(get(K2_65870, NM(207), SITE(92472)), NM(577), SITE(92473)), Value((-12.0)), 1) && less(get(get(K2_65870, NM(504), SITE(92474)), NM(542), SITE(92475)), Value(0.4), 0))) {
{ double e_65875 = 0.0;
for (; (e_65875 < 5.0); (e_65875 = (e_65875 + 1.0))) {
(void)({ const Value t152887[] = {K2_65870, q2_65871, ({ Value t152888 = listed({Value(2.9), Value(4.0), Value(5.6), Value((-2.9)), Value((-3.7))}); element(t152888, e_65875); }), made(SHAPE(277), {Value((((e_65875 == 0.0) || (e_65875 > 2.0)) ? 1.0 : (-1.0))), ((e_65875 < 3.0) ? TX(1077) : ({ 0.0; undefined; }))}), Value(e_65875)}; call(G.one4_1388, undefined, t152887, uint32_t(5)); });
} }
}
return undefined;
}
// bonfire 46943
Value w10137(const Call& c) { Globals& G = *now_; (void)c;     Value K2_65999 = c[0]; Value q2_66000 = c[1]; Value T6_66001 = c[2]; 
Value P15_66002 = f419(K2_65999, T6_66001, undefined);
(void)({ const Value t153265 = T6_66001; ({ const Value t153266[] = {get(T6_66001, NM(7), SITE(92738)), get(T6_66001, NM(8), SITE(92739)), Value(4.0)}; invoke(t153265, NM(239), SITE(92740), t153266, uint32_t(3)); }); });
{ double e_66005 = 0.0;
for (; (e_66005 < 26.0); (e_66005 = (e_66005 + 1.0))) {
{
double u_66006 = Jmod((e_66005 * 0.618), 1.0); double a2_66007 = ((-3.7) + (7.4 * u_66006)); double h4_66008 = (1.0 + ({ double t153271 = (2.7 * std::sin((M_PI * num(({ const Value t153268[] = {Value((0.06 + (0.88 * u_66006)))}; call(G.clamp4_264, undefined, t153268, uint32_t(1)); }))))); (t153271 * (0.75 + (0.35 * num(({ const Value t153269 = T6_66001; ({ const Value t153270[] = {Value(e_66005)}; invoke(t153269, NM(61), SITE(92741), t153270, uint32_t(1)); }); }))))); })); double lean6_66009 = ({ double t153276 = ((0.5 - u_66006) * num(add(Value(1.6), ({ const Value t153272 = T6_66001; ({ const Value t153273[] = {Value((e_66005 + 30.0))}; invoke(t153272, NM(61), SITE(92742), t153273, uint32_t(1)); }); })))); (t153276 + ((num(({ const Value t153274 = T6_66001; ({ const Value t153275[] = {Value((e_66005 + 60.0))}; invoke(t153274, NM(61), SITE(92743), t153275, uint32_t(1)); }); })) - 0.5) * 0.9)); });
(void)({ const Value t153277 = P15_66002; ({ const Value t153278[] = {listed({listed({listed({Value(a2_66007), Value(0.0)}), listed({Value((a2_66007 + lean6_66009)), Value(h4_66008)})})}), ({ Value t153279 = listed({listed({Value(104.0), Value(84.0), Value(66.0)}), listed({Value(124.0), Value(98.0), Value(72.0)}), listed({Value(84.0), Value(70.0), Value(58.0)}), listed({Value(96.0), Value(92.0), Value(78.0)})}); element(t153279, double(i32(e_66005) & i32(3.0))); }), Value(Jmax(1.2, ({ double t153282 = (0.12 + (0.14 * num(({ const Value t153280 = T6_66001; ({ const Value t153281[] = {Value((e_66005 + 90.0))}; invoke(t153280, NM(61), SITE(92744), t153281, uint32_t(1)); }); })))); (t153282 * num(get(T6_66001, NM(302), SITE(92745)))); })))}; invoke(t153277, NM(210), SITE(92746), t153278, uint32_t(3)); }); });
}
} }
(void)({ const Value t153283 = P15_66002; ({ const Value t153284[] = {listed({listed({Value((-3.6)), Value(0.0)}), listed({Value((-2.7)), Value(0.8)}), listed({Value((-1.4)), Value(1.7)}), listed({Value((-0.2)), Value(2.3)}), listed({Value(1.2), Value(1.8)}), listed({Value(2.6), Value(0.9)}), listed({Value(3.7), Value(0.0)})}), listed({Value(92.0), Value(76.0), Value(60.0)}), Value(false)}; invoke(t153283, NM(487), SITE(92747), t153284, uint32_t(3)); }); });
{ double e_66010 = 0.0;
for (; (e_66010 < 14.0); (e_66010 = (e_66010 + 1.0))) {
{
Value u_66011 = ({ const Value t153286 = T6_66001; ({ const Value t153287[] = {Value((e_66010 + 120.0))}; invoke(t153286, NM(61), SITE(92748), t153287, uint32_t(1)); }); }); double a2_66012 = ((-3.0) + (5.2 * num(u_66011)));
(void)({ const Value t153288 = P15_66002; ({ const Value t153289[] = {listed({listed({listed({Value(a2_66012), Value((0.15 + ({ double t153292 = (1.5 * std::sin((M_PI * num(u_66011)))); (t153292 * num(({ const Value t153290 = T6_66001; ({ const Value t153291[] = {Value((e_66010 + 140.0))}; invoke(t153290, NM(61), SITE(92749), t153291, uint32_t(1)); }); }))); })))}), listed({add(Value((a2_66012 + 0.9)), ({ const Value t153293 = T6_66001; ({ const Value t153294[] = {Value(e_66010)}; invoke(t153293, NM(61), SITE(92750), t153294, uint32_t(1)); }); })), Value((0.3 + ({ double t153297 = (1.7 * std::sin((M_PI * num(u_66011)))); (t153297 * num(({ const Value t153295 = T6_66001; ({ const Value t153296[] = {Value((e_66010 + 160.0))}; invoke(t153295, NM(61), SITE(92751), t153296, uint32_t(1)); }); }))); })))})})}), ({ Value t153298 = listed({listed({Value(122.0), Value(98.0), Value(74.0)}), listed({Value(78.0), Value(64.0), Value(52.0)}), listed({Value(104.0), Value(98.0), Value(82.0)})}); element(t153298, Jmod(e_66010, 3.0)); }), Value(Jmax(1.0, (0.1 * num(get(T6_66001, NM(302), SITE(92752))))))}; invoke(t153288, NM(210), SITE(92753), t153289, uint32_t(3)); }); });
}
} }
double on14_66003 = ({ double t153305 = ({ double t153303 = ({ Value t153302 = ({ const Value t153299 = get(K2_65999, NM(207), SITE(92754)); ({ const Value t153300[] = {Value(0.4), Value((-2.0)), Value((-6.0)), Value(1.0)}; invoke(t153299, NM(220), SITE(92755), t153300, uint32_t(4)); }); }); (num(t153302) * (1.0 - num(({ const Value t153301[] = {get(K2_65999, NM(633), SITE(92756)), Value(23.0), Value(23.9)}; call(G.ease_267, undefined, t153301, uint32_t(3)); })))); }); (t153303 * (less(get(K2_65999, NM(633), SITE(92757)), Value(5.0), 0) ? 0.0 : 1.0)); }); (t153305 * (1.0 - num(({ const Value t153304[] = {get(get(K2_65999, NM(504), SITE(92758)), NM(542), SITE(92759)), Value(0.1), Value(0.4)}; call(G.ease_267, undefined, t153304, uint32_t(3)); })))); });
if ((on14_66003 < 0.02)) {
return undefined;
}
(void)({ const Value t153306 = P15_66002; ({ const Value t153307[] = {Value(0.0), Value(2.0), Value(15.0), listed({Value(255.0), Value(150.0), Value(60.0)}), Value((0.7 * on14_66003)), Value(0.1)}; invoke(t153306, NM(498), SITE(92760), t153307, uint32_t(6)); }); });
const Value t153308 = K2_65999; needObject(t153308); Value c2_66004 = get(t153308, NM(186), SITE(92761));
for (Walk t153309(listed({listed({Value(2.6), Value(5.4), listed({Value(236.0), Value(110.0), Value(40.0)})}), listed({Value(1.8), Value(4.0), listed({Value(250.0), Value(170.0), Value(60.0)})}), listed({Value(1.0), Value(2.6), listed({Value(255.0), Value(226.0), Value(140.0)})})})); t153309.next();) { const Value t153310 = listOf(t153309.now()); Value w_66013 = element(t153310, 0.0); Value h4_66014 = element(t153310, 1.0); Value q1_66015 = element(t153310, 2.0);
{
(void)({ const Value t153311 = c2_66004; invoke(t153311, NM(119), SITE(92762), nullptr, uint32_t(0)); });
(void)({ const Value t153312 = c2_66004; ({ const Value t153313[] = {({ const Value t153314 = P15_66002; ({ const Value t153315[] = {Value((-num(w_66013)))}; invoke(t153314, NM(481), SITE(92763), t153315, uint32_t(1)); }); }), ({ const Value t153316 = P15_66002; ({ const Value t153317[] = {Value(0.4)}; invoke(t153316, NM(485), SITE(92764), t153317, uint32_t(1)); }); })}; invoke(t153312, NM(326), SITE(92765), t153313, uint32_t(2)); }); });
{ double e_66016 = 0.0;
for (; (e_66016 <= 8.0); (e_66016 = (e_66016 + 1.0))) {
{
double u_66017 = (e_66016 / 8.0);
(void)({ const Value t153319 = c2_66004; ({ const Value t153320[] = {({ const Value t153321 = P15_66002; ({ const Value t153322[] = {({ Value t153325 = ({ const Value t153323[] = {Value((-num(w_66013))), w_66013, Value(u_66017)}; call(G.mix3_265, undefined, t153323, uint32_t(3)); }); add(t153325, Value((0.14 * std::sin(({ double t153324 = (num(get(K2_65999, NM(507), SITE(92766))) * 9.0); (t153324 + e_66016); }))))); })}; invoke(t153321, NM(481), SITE(92767), t153322, uint32_t(1)); }); }), ({ const Value t153326 = P15_66002; ({ const Value t153327[] = {Value((0.4 + ({ double t153329 = (num(h4_66014) * Jpow(std::sin((M_PI * u_66017)), 0.7)); (t153329 * (truthy(double(i32(e_66016) & i32(1.0))) ? 1.0 : (0.62 + (0.16 * std::sin(({ double t153328 = (num(get(K2_65999, NM(507), SITE(92768))) * 11.0); (t153328 + (e_66016 * 2.0)); })))))); })))}; invoke(t153326, NM(485), SITE(92769), t153327, uint32_t(1)); }); })}; invoke(t153319, NM(276), SITE(92770), t153320, uint32_t(2)); }); });
}
} }
(void)({ const Value t153330 = c2_66004; ({ const Value t153331[] = {({ const Value t153332 = P15_66002; ({ const Value t153333[] = {w_66013}; invoke(t153332, NM(481), SITE(92771), t153333, uint32_t(1)); }); }), ({ const Value t153334 = P15_66002; ({ const Value t153335[] = {Value(0.4)}; invoke(t153334, NM(485), SITE(92772), t153335, uint32_t(1)); }); })}; invoke(t153330, NM(276), SITE(92773), t153331, uint32_t(2)); }); });
(void)({ const Value t153336 = c2_66004; invoke(t153336, NM(277), SITE(92774), nullptr, uint32_t(0)); });
(void)({ const Value t153339 = ({ const Value t153337 = K2_65999; ({ const Value t153338[] = {q1_66015, Value((0.82 * on14_66003))}; invoke(t153337, NM(479), SITE(92775), t153338, uint32_t(2)); }); }); set(c2_66004, NM(27), t153339, SITE(92776)); t153339; });
(void)({ const Value t153340 = c2_66004; invoke(t153340, NM(204), SITE(92777), nullptr, uint32_t(0)); });
}
}
{ double e_66018 = 0.0;
for (; (e_66018 < 8.0); (e_66018 = (e_66018 + 1.0))) {
(void)({ const Value t153342[] = {K2_65999, q2_66000, Value(({ double t153343 = ((e_66018 < 4.0) ? (-9.0) : 4.4); (t153343 + (Jmod(e_66018, 4.0) * 1.2)); })), made(SHAPE(1590), {Value(((e_66018 < 4.0) ? 1.0 : (-1.0))), ((Jmod(e_66018, 3.0) == 1.0) ? TX(1077) : ({ 0.0; undefined; })), Value(3.0), ({ Value t153344 = listed({TX(11694), TX(11747), TX(11776)}); element(t153344, Jmod(e_66018, 3.0)); })}), Value(e_66018)}; call(G.one4_1388, undefined, t153342, uint32_t(5)); });
} }
return undefined;
}
// g 48835
Value w10223(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value H7_66299 = c.fn->held_()[0]; const Value X_66291 = c.fn->held_()[1]; const Value side8_66292 = c.fn->held_()[2];  Value z_66308 = c[0]; 
return Value((num(H7_66299) - num(({ const Value t153875 = self; ({ const Value t153876[] = {X_66291, z_66308, side8_66292}; invoke(t153875, NM(611), SITE(93126), t153876, uint32_t(3)); }); }))));
}
// spot 48949
Value w10245(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value n3_66413 = c[0]; Value side8_66414 = c[1]; Value town2_66415 = c[2]; 
return ({ const Value t154094[] = {({ Value t154096 = get(self, NM(365), SITE(93271)); element(t154096, ({ double t154095 = (less(side8_66414, Value(0.0), 1) ? 1.0 : 0.0); (t154095 + (truthy(town2_66415) ? 2.0 : 0.0)); })); }), n3_66413, Value(function(w10246, "", 0, {town2_66415, side8_66414, n3_66413, self}, 2))}; call(G.keep_1522, undefined, t154094, uint32_t(3)); });
}
// strokes 49264
Value w10284(const Call& c) { Globals& G = *now_; (void)c;     Value word5_66632 = c[0]; 
if (equal(word5_66632, TX(1122))) {
return made(SHAPE(1607), {Value(1.5), G.MAN2_1541});
}
Value l_66633 = Value(array());
double x_66634 = 0.0;
for (Walk t154520(word5_66632); t154520.next();) { Value ch2_66635 = t154520.now();
{
for (Walk t154521(({ const Value t154522 = element(G.LET_1540, ch2_66635); truthy(t154522) ? t154522 : Value(array()); })); t154521.next();) { Value q2_66636 = t154521.now();
(void)({ const Value t154523 = l_66633; ({ const Value t154524[] = {listed({({ Value t154525 = element(q2_66636, 0.0); add(t154525, Value(x_66634)); }), element(q2_66636, 1.0), ({ Value t154526 = element(q2_66636, 2.0); add(t154526, Value(x_66634)); }), element(q2_66636, 3.0), Value(0.14)})}; invoke(t154523, NM(2), SITE(93546), t154524, uint32_t(1)); }); });
}
(void)(x_66634 = (x_66634 + 0.72));
}
}
return made(SHAPE(1607), {Value((x_66634 - 0.1)), l_66633});
}
// function 49597
Value w10301(const Call& c) { (void)c;     Value i_66711 = c[0]; 
return Value(equal(get(i_66711, NM(83), SITE(93666)), TX(616)));
}
// block 49872
Value w10343(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_66952 = c[0]; Value i_66953 = c[1]; const Value t155073 = c[2]; needObject(t155073); Value zb_66954 = get(t155073, NM(1595), SITE(93952)); Value lamp8_66955 = get(t155073, NM(133), SITE(93953)); Value lit8_66956 = get(t155073, NM(66), SITE(93954)); Value q2_66957 = get(t155073, NM(780), SITE(93955)); 
Value K2_66958 = get(self, NM(1204), SITE(93956)); const Value t155074 = K2_66958; needObject(t155074); Value c2_66959 = get(t155074, NM(186), SITE(93957)); Value L5_66960 = get(t155074, NM(207), SITE(93958)); Value css12_66961 = get(t155074, NM(479), SITE(93959)); Value mixc18_66962 = get(t155074, NM(480), SITE(93960)); Value frost_66963 = get(t155074, NM(512), SITE(93961)); Value PX_66964 = get(t155074, NM(523), SITE(93962)); Value PY_66965 = get(t155074, NM(524), SITE(93963)); Value f3_66966 = get(t155074, NM(116), SITE(93964)); Value dz_66967 = get(t155074, NM(517), SITE(93965)); Value X0_66968 = get(t155074, NM(613), SITE(93966)); Value X1_66969 = get(t155074, NM(614), SITE(93967)); Value edge8_66970 = Value(function(w10344, "edge8", 1, {self}, 2)); Value high4_66971 = Value(function(w10345, "high4", 1, {self}, 2)); Value seed2_66972 = get(self, NM(516), SITE(93968)); double a2_66973 = ({ Value t155075 = get(o_66952, NM(481), SITE(93969)); Jmax(num(t155075), (num(X0_66968) - 3.0)); }); double b_66974 = ({ Value t155077 = ({ Value t155076 = get(o_66952, NM(481), SITE(93970)); add(t155076, get(o_66952, NM(4), SITE(93971))); }); Jmin(num(t155077), num(add(X1_66969, Value(3.0)))); });
if ((b_66974 <= a2_66973)) {
return undefined;
}
bool hedge_66975 = equal(get(o_66952, NM(152), SITE(93972)), TX(1191));
if (({ double t155078 = f10346(Value(a2_66973), edge8_66970, o_66952); (t155078 <= (num(zb_66954) - 0.4)); })) {
return undefined;
}
Value base11_66978 = (hedge_66975 ? get(get(self, NM(256), SITE(93973)), NM(2951), SITE(93974)) : (equal(get(o_66952, NM(152), SITE(93978)), TX(2020)) ? listed({Value(140.0), Value(104.0), Value(72.0)}) : (equal(get(o_66952, NM(152), SITE(93977)), TX(2765)) ? listed({Value(158.0), Value(152.0), Value(142.0)}) : get(get(self, NM(256), SITE(93975)), NM(568), SITE(93976))))); double mid6_66979 = ((a2_66973 + b_66974) / 2.0); Value col_66980 = ({ const Value t155079[] = {base11_66978, ({ const Value t155080[] = {Value(mid6_66979), Value(f10346(Value(mid6_66979), edge8_66970, o_66952))}; call(lamp8_66955, undefined, t155080, uint32_t(2)); })}; call(lit8_66956, undefined, t155079, uint32_t(2)); }); double st6_66981 = (hedge_66975 ? 0.7 : 2.2); Value XS_66982 = listed({Value(a2_66973)});
{ double n3_66993 = (std::floor((a2_66973 / st6_66981)) + 1.0);
for (; ((n3_66993 * st6_66981) < (b_66974 - 0.02)); (n3_66993 = (n3_66993 + 1.0))) {
(void)({ const Value t155082 = XS_66982; ({ const Value t155083[] = {Value((n3_66993 * st6_66981))}; invoke(t155082, NM(2), SITE(93979), t155083, uint32_t(1)); }); });
} }
(void)({ const Value t155084 = XS_66982; ({ const Value t155085[] = {Value(b_66974)}; invoke(t155084, NM(2), SITE(93980), t155085, uint32_t(1)); }); });
double al_66985 = (1.0 - (0.15 * num(q2_66957))); bool row9_66986 = ({ Value t155086 = get(o_66952, NM(563), SITE(93981)); !equal(t155086, ({ 0.0; undefined; })); }); Value fill_66987 = (row9_66986 ? Value(function(w10350, "", 0, {c2_66959}, 2)) : Value(function(w10352, "", 0, {c2_66959}, 2)));
if (truthy(({ const bool t155087 = !row9_66986; t155087 ? Value(t155087) : get(o_66952, NM(1294), SITE(93982)); }))) {
{
(void)({ const Value t155088 = c2_66959; invoke(t155088, NM(119), SITE(93983), nullptr, uint32_t(0)); });
(void)({ const Value t155089 = XS_66982; ({ const Value t155090[] = {Value(function(w10353, "", 2, {zb_66954, edge8_66970, o_66952, Value(hedge_66975), seed2_66972, Value(st6_66981), q2_66957, c2_66959, PX_66964, PY_66965, high4_66971}, 2))}; invoke(t155089, NM(21), SITE(93984), t155090, uint32_t(1)); }); });
double foot8_67000 = (equal(get(o_66952, NM(152), SITE(93985)), TX(2020)) ? 0.36 : 0.0);
{ double n3_67003 = (num(lengthOf(XS_66982, SITE(93986))) - 1.0);
for (; (n3_67003 >= 0.0); (n3_67003 = (n3_67003 - 1.0))) {
(void)({ Value t155092 = element(XS_66982, n3_67003); f10349(t155092, f10347(element(XS_66982, n3_67003), zb_66954, edge8_66970, o_66952), foot8_67000, Value(1.0), c2_66959, PX_66964, PY_66965, high4_66971); });
} }
(void)({ const Value t155093 = c2_66959; invoke(t155093, NM(277), SITE(93987), nullptr, uint32_t(0)); });
if (truthy(foot8_67000)) {
for (Walk t155094(listed({add(get(o_66952, NM(481), SITE(93988)), Value(0.2)), Value((num(({ Value t155095 = get(o_66952, NM(481), SITE(93989)); add(t155095, get(o_66952, NM(4), SITE(93990))); })) - 0.32))})); t155094.next();) { Value X_67004 = t155094.now();
{
(void)f10349(X_67004, f10347(X_67004, zb_66954, edge8_66970, o_66952), foot8_67000, Value(0.0), c2_66959, PX_66964, PY_66965, high4_66971);
(void)f10349(X_67004, f10347(X_67004, zb_66954, edge8_66970, o_66952), 0.0, Value(1.0), c2_66959, PX_66964, PY_66965, high4_66971);
(void)({ Value t155096 = add(X_67004, Value(0.12)); f10349(t155096, f10347(X_67004, zb_66954, edge8_66970, o_66952), 0.0, Value(1.0), c2_66959, PX_66964, PY_66965, high4_66971); });
(void)({ Value t155097 = add(X_67004, Value(0.12)); f10349(t155097, f10347(X_67004, zb_66954, edge8_66970, o_66952), foot8_67000, Value(1.0), c2_66959, PX_66964, PY_66965, high4_66971); });
(void)({ const Value t155098 = c2_66959; invoke(t155098, NM(277), SITE(93991), nullptr, uint32_t(0)); });
}
}
}
(void)({ const Value t155102 = ({ const Value t155099[] = {({ const Value t155100[] = {({ const Value t155101[] = {col_66980, Value(0.25)}; call(frost_66963, undefined, t155101, uint32_t(2)); }), get(L5_66960, NM(104), SITE(93992)), Value(0.34)}; call(mixc18_66962, undefined, t155100, uint32_t(3)); }), Value(al_66985)}; call(css12_66961, undefined, t155099, uint32_t(2)); }); set(c2_66959, NM(27), t155102, SITE(93993)); t155102; });
(void)call(fill_66987, undefined, nullptr, uint32_t(0));
}
}

if (!equal(get(o_66952, NM(152), SITE(93994)), TX(2020))) {
{
if ((less(Value(a2_66973), get(K2_66958, NM(103), SITE(93995)), 1) && equal(Value(a2_66973), get(o_66952, NM(481), SITE(93996))))) {
(void)f10354(a2_66973, 0.0, c2_66959, css12_66961, mixc18_66962, frost_66963, col_66980, L5_66960, al_66985, fill_66987, edge8_66970, o_66952, PX_66964, PY_66965, high4_66971, hedge_66975, seed2_66972, st6_66981, q2_66957, zb_66954);
}
if ((less(Value(b_66974), get(K2_66958, NM(103), SITE(93997)), 0) && equal(Value(b_66974), ({ Value t155103 = get(o_66952, NM(481), SITE(93998)); add(t155103, get(o_66952, NM(4), SITE(93999))); })))) {
(void)f10354(b_66974, 1.0, c2_66959, css12_66961, mixc18_66962, frost_66963, col_66980, L5_66960, al_66985, fill_66987, edge8_66970, o_66952, PX_66964, PY_66965, high4_66971, hedge_66975, seed2_66972, st6_66981, q2_66957, zb_66954);
}
}
}
(void)({ const Value t155104 = c2_66959; invoke(t155104, NM(119), SITE(94000), nullptr, uint32_t(0)); });
(void)({ const Value t155105 = XS_66982; ({ const Value t155106[] = {Value(function(w10355, "", 2, {edge8_66970, o_66952, Value(hedge_66975), seed2_66972, Value(st6_66981), q2_66957, c2_66959, PX_66964, PY_66965, high4_66971}, 2))}; invoke(t155105, NM(21), SITE(94001), t155106, uint32_t(1)); }); });
{ double n3_67009 = (num(lengthOf(XS_66982, SITE(94002))) - 1.0);
for (; (n3_67009 >= 0.0); (n3_67009 = (n3_67009 - 1.0))) {
(void)({ Value t155108 = element(XS_66982, n3_67009); double t155109 = f10347(element(XS_66982, n3_67009), zb_66954, edge8_66970, o_66952); f10349(t155108, t155109, f10348(element(XS_66982, n3_67009), 0.0, o_66952, hedge_66975, seed2_66972, st6_66981, q2_66957), Value(1.0), c2_66959, PX_66964, PY_66965, high4_66971); });
} }
(void)({ const Value t155110 = c2_66959; invoke(t155110, NM(277), SITE(94003), nullptr, uint32_t(0)); });
(void)({ const Value t155114 = ({ const Value t155111[] = {({ const Value t155112[] = {({ const Value t155113[] = {col_66980, listed({Value(255.0), Value(250.0), Value(225.0)}), Value((0.06 * num(get(L5_66960, NM(502), SITE(94004)))))}; call(mixc18_66962, undefined, t155113, uint32_t(3)); }), Value(0.9)}; call(frost_66963, undefined, t155112, uint32_t(2)); }), Value(al_66985)}; call(css12_66961, undefined, t155111, uint32_t(2)); }); set(c2_66959, NM(27), t155114, SITE(94005)); t155114; });
(void)call(fill_66987, undefined, nullptr, uint32_t(0));
if (truthy(({ const bool t155116 = (hedge_66975 && less(q2_66957, Value(0.6), 0)); !t155116 ? Value(t155116) : ({ const bool t155115 = !row9_66986; t155115 ? Value(t155115) : get(o_66952, NM(1294), SITE(94006)); }); }))) {
{
double m3_67010 = (num(f3_66966) / num(add(Value(f10347(Value(mid6_66979), zb_66954, edge8_66970, o_66952)), dz_66967)));
(void)({ const Value t155117 = c2_66959; invoke(t155117, NM(119), SITE(94007), nullptr, uint32_t(0)); });
{ double n3_67011 = std::floor((a2_66973 / 0.45));
for (; ((n3_67011 * 0.45) < b_66974); (n3_67011 = (n3_67011 + 1.0))) {
{
double X_67012 = (num(({ double t155120 = n3_67011; add(Value(t155120), ({ const Value t155119[] = {seed2_66972, Value(1484.0), Value(n3_67011)}; call(G.hash_268, undefined, t155119, uint32_t(3)); })); })) * 0.45); double h4_67013 = ({ Value t155122 = get(o_66952, NM(140), SITE(94008)); (num(t155122) * (0.15 + (0.75 * num(({ const Value t155121[] = {seed2_66972, Value(1485.0), Value(n3_67011)}; call(G.hash_268, undefined, t155121, uint32_t(3)); }))))); }); double w_67014 = (0.07 * m3_67010);
if (((X_67012 < a2_66973) || (X_67012 > b_66974))) {
continue;
}
Value x_67015 = ({ const Value t155123[] = {Value(X_67012), Value(f10347(Value(X_67012), zb_66954, edge8_66970, o_66952))}; call(PX_66964, undefined, t155123, uint32_t(2)); }); Value y_67016 = ({ const Value t155124[] = {add(({ const Value t155125[] = {Value(X_67012)}; call(high4_66971, undefined, t155125, uint32_t(1)); }), Value(h4_67013)), Value(f10347(Value(X_67012), zb_66954, edge8_66970, o_66952))}; call(PY_66965, undefined, t155124, uint32_t(2)); });
(void)({ const Value t155126 = c2_66959; ({ const Value t155127[] = {Value((num(x_67015) - w_67014)), y_67016}; invoke(t155126, NM(326), SITE(94009), t155127, uint32_t(2)); }); });
(void)({ const Value t155128 = c2_66959; ({ const Value t155129[] = {x_67015, Value((num(y_67016) - w_67014)), add(x_67015, Value(w_67014)), add(y_67016, Value((w_67014 * 0.3)))}; invoke(t155128, NM(327), SITE(94010), t155129, uint32_t(4)); }); });
}
} }
(void)({ const Value t155132 = ({ const Value t155130[] = {({ const Value t155131[] = {col_66980, listed({Value(255.0), Value(250.0), Value(225.0)}), Value((0.1 * num(get(L5_66960, NM(502), SITE(94011)))))}; call(mixc18_66962, undefined, t155131, uint32_t(3)); }), Value((0.4 * (1.0 - (num(q2_66957) / 0.6))))}; call(css12_66961, undefined, t155130, uint32_t(2)); }); set(c2_66959, NM(289), t155132, SITE(94012)); t155132; });
(void)({ const double t155133 = Jmax(0.8, (0.016 * m3_67010)); set(c2_66959, NM(290), Value(t155133), SITE(94013)); t155133; });
(void)({ const Value t155134 = c2_66959; invoke(t155134, NM(291), SITE(94014), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// lorry 50805
Value w10426(const Call& c) { Globals& G = *now_; (void)c;     Value r4_67223 = c[0]; 
return listed({G.CAB_1671, element(G.TRAILER_1678, r4_67223)});
}
// step 51501
Value w10458(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_67304 = c[0]; Value s2_67305 = c[1]; Value v_67306 = c[2]; Value here3_67307 = c[3]; const Value t155674 = c[4]; needObject(t155674); Value off3_67308 = get(t155674, NM(442), SITE(94299)); Value special_67309 = get(t155674, NM(1519), SITE(94300)); Value odd3_67310 = get(t155674, NM(2969), SITE(94301)); Value idler_67311 = get(t155674, NM(2970), SITE(94302)); 
const Value t155675 = self; needObject(t155675); Value Q6_67312 = get(t155675, NM(1262), SITE(94303)); Value T6_67313 = get(t155675, NM(807), SITE(94304)); Value t_67314 = get(T6_67313, NM(507), SITE(94305)); double kmh_67315 = (num(v_67306) * 3.6); double me_67316 = (num(get(T6_67313, NM(85), SITE(94306))) / 2.0);
(void)({ const double t155677 = Jmax(0.0, ({ Value t155676 = get(self, NM(2262), SITE(94307)); (num(t155676) - (num(dt_67304) / 13.0)); })); set(self, NM(2262), Value(t155677), SITE(94308)); t155677; });
(void)({ const double t155679 = Jmax(0.0, ({ Value t155678 = get(self, NM(2427), SITE(94309)); (num(t155678) - (num(dt_67304) / 9.0)); })); set(self, NM(2427), Value(t155679), SITE(94310)); t155679; });
{ double i_67321 = (num(lengthOf(get(self, NM(2177), SITE(94311)), SITE(94312))) - 1.0);
for (; (i_67321 >= 0.0); (i_67321 = (i_67321 - 1.0))) {
{
Value q2_67322 = ({ Value t155681 = get(self, NM(2177), SITE(94313)); element(t155681, i_67321); });
if ((({ const Value t155682 = q2_67322; const Value t155684 = get(t155682, NM(174), SITE(94314)); const double t155685 = (num(t155684) - num(dt_67304)); set(t155682, NM(174), Value(t155685), SITE(94315)); t155685; }) <= 0.0)) {
{
(void)({ const Value t155686 = get(self, NM(2177), SITE(94316)); ({ const Value t155687[] = {Value(i_67321), Value(1.0)}; invoke(t155686, NM(540), SITE(94317), t155687, uint32_t(2)); }); });
if (truthy(({ const Value t155688 = get(T6_67313, NM(117), SITE(94318)); ({ const Value t155689[] = {get(q2_67322, NM(171), SITE(94319))}; invoke(t155688, NM(443), SITE(94320), t155689, uint32_t(1)); }); }))) {
(void)({ const Value t155690 = q2_67322; ({ const Value t155691[] = {get(q2_67322, NM(171), SITE(94321))}; invoke(t155690, NM(1140), SITE(94322), t155691, uint32_t(1)); }); });
}
}
}
}
} }
(void)({ const Value t155693 = self; Value t155692 = get(t155693, NM(2968), SITE(94323)); if (t155692.none()) { t155692 = Value(({ Value t155697 = ({ const Value t155694 = self; invoke(t155694, NM(1391), SITE(94325), nullptr, uint32_t(0)); }); (num(t155697) * num(({ const Value t155695 = self; ({ const Value t155696[] = {get(Q6_67312, NM(1119), SITE(94326))}; invoke(t155695, NM(1079), SITE(94327), t155696, uint32_t(1)); }); }))); })); set(t155693, NM(2968), t155692, SITE(94324)); } t155692; });
(void)({ const Value t155699 = self; Value t155698 = get(t155699, NM(2967), SITE(94328)); if (t155698.none()) { t155698 = Value(({ Value t155703 = ({ const Value t155700 = self; invoke(t155700, NM(1391), SITE(94330), nullptr, uint32_t(0)); }); (num(t155703) * num(({ const Value t155701 = self; ({ const Value t155702[] = {get(Q6_67312, NM(1902), SITE(94331))}; invoke(t155701, NM(1079), SITE(94332), t155702, uint32_t(1)); }); }))); })); set(t155699, NM(2967), t155698, SITE(94329)); } t155698; });
(void)({ const Value t155705 = self; Value t155704 = get(t155705, NM(2966), SITE(94333)); if (t155704.none()) { t155704 = Value(0.0); set(t155705, NM(2966), t155704, SITE(94334)); } t155704; });
(void)({ const Value t155706 = self; const Value t155708 = get(t155706, NM(2966), SITE(94335)); const double t155709 = (num(t155708) - num(dt_67304)); set(t155706, NM(2966), Value(t155709), SITE(94336)); t155709; });
bool fast_67317 = ((less(Value(kmh_67315), get(get(Q6_67312, NM(1119), SITE(94337)), NM(2971), SITE(94338)), 1) && !truthy(off3_67308)) && !equal(get(here3_67307, NM(708), SITE(94339)), Value(0.0)));
if (fast_67317) {
(void)({ const Value t155710 = self; const Value t155712 = get(t155710, NM(2968), SITE(94340)); const double t155713 = (num(t155712) - num(dt_67304)); set(t155710, NM(2968), Value(t155713), SITE(94341)); t155713; });
}
Value known5_67318 = ({ const Value t155716 = ({ const Value t155715 = ({ const Value t155714 = special_67309; !truthy(t155714) ? t155714 : Value((kmh_67315 > 25.0)); }); !truthy(t155715) ? t155715 : Value((kmh_67315 < 190.0)); }); !truthy(t155716) ? t155716 : Value(!truthy(off3_67308)); });
if (truthy(known5_67318)) {
(void)({ const Value t155717 = self; const Value t155719 = get(t155717, NM(2967), SITE(94342)); const double t155720 = (num(t155719) - num(dt_67304)); set(t155717, NM(2967), Value(t155720), SITE(94343)); t155720; });
}
Value tear_67319 = ({ const Value t155723 = ({ const Value t155722 = ({ const Value t155721 = get(here3_67307, NM(462), SITE(94344)); !truthy(t155721) ? t155721 : Value(!truthy(off3_67308)); }); !truthy(t155722) ? t155722 : Value(less(get(here3_67307, NM(708), SITE(94345)), Value(0.0), 1)); }); !truthy(t155723) ? t155723 : Value((kmh_67315 > Jmax(75.0, (1.5 * num(get(here3_67307, NM(708), SITE(94346))))))); });
(void)({ const Value t155725 = self; Value t155724 = get(t155725, NM(2972), SITE(94347)); if (t155724.none()) { t155724 = Value((2.0 + (3.0 * num(({ const Value t155726 = self; invoke(t155726, NM(1391), SITE(94349), nullptr, uint32_t(0)); }))))); set(t155725, NM(2972), t155724, SITE(94348)); } t155724; });
if (truthy(tear_67319)) {
(void)({ const Value t155727 = self; const Value t155729 = get(t155727, NM(2972), SITE(94350)); const double t155730 = (num(t155729) - num(dt_67304)); set(t155727, NM(2972), Value(t155730), SITE(94351)); t155730; });
}
Value way4_67320 = ({ const Value t155732 = self; Value t155731 = get(t155732, NM(762), SITE(94352)); if (t155731.none()) { t155731 = ({ const Value t155733[] = {get(get(Q6_67312, NM(1119), SITE(94354)), NM(2090), SITE(94355)), ({ const Value t155734 = self; invoke(t155734, NM(1391), SITE(94356), nullptr, uint32_t(0)); })}; call(G.pickWay_1711, undefined, t155733, uint32_t(2)); }); set(t155732, NM(762), t155731, SITE(94353)); } t155731; });
for (Walk t155735(get(T6_67313, NM(117), SITE(94357))); t155735.next();) { Value o_67323 = t155735.now();
{
if (truthy(({ const Value t155736 = get(o_67323, NM(757), SITE(94358)); truthy(t155736) ? t155736 : get(o_67323, NM(838), SITE(94359)); }))) {
continue;
}
double d_67324 = (num(get(o_67323, NM(103), SITE(94360))) - num(s2_67305)); double rel_67325 = (({ Value t155737 = get(o_67323, NM(296), SITE(94361)); (num(t155737) * num(get(o_67323, NM(370), SITE(94362)))); }) - num(v_67306)); double ttc_67326 = (((rel_67325 * d_67324) < 0.0) ? ((-d_67324) / rel_67325) : 99.0); Value was_67327 = ({ const Value t155738 = get(o_67323, NM(2973), SITE(94363)); !t155738.none() ? t155738 : Value(99.0); });
(void)({ const double t155739 = ttc_67326; set(o_67323, NM(2973), Value(t155739), SITE(94364)); t155739; });
if (truthy(({ const Value t155743 = ({ const Value t155740 = get(T6_67313, NM(393), SITE(94365)); !truthy(t155740) ? t155740 : Value(less(v_67306, Value(3.0), 1)); }); !truthy(t155743) ? t155743 : Value(!truthy(({ const Value t155741 = G.SILENT_1702; ({ const Value t155742[] = {get(o_67323, NM(152), SITE(94366))}; invoke(t155741, NM(84), SITE(94367), t155742, uint32_t(1)); }); }))); }))) {
{
bool first4_67329 = ((({ Value t155744 = get(o_67323, NM(2429), SITE(94368)); equal(t155744, ({ 0.0; undefined; })); }) && (ttc_67326 < 1.7)) && (less(get(o_67323, NM(370), SITE(94369)), Value(0.0), 0) ? (d_67324 > 0.0) : (d_67324 < 0.0)));
if ((first4_67329 || (((less(get(o_67323, NM(370), SITE(94370)), Value(0.0), 1) && (d_67324 < (-4.0))) && (d_67324 > ((-30.0) - (num(v_67306) * 0.5)))) && (({ const double t155747 = (num(({ const Value t155746 = get(o_67323, NM(2429), SITE(94371)); !t155746.none() ? t155746 : Value((0.4 + (2.0 * num(({ const Value t155745 = self; invoke(t155745, NM(1391), SITE(94372), nullptr, uint32_t(0)); }))))); })) - num(dt_67304)); set(o_67323, NM(2429), Value(t155747), SITE(94373)); t155747; }) < 0.0)))) {
{
(void)({ const double t155749 = (9.0 + (22.0 * num(({ const Value t155748 = self; invoke(t155748, NM(1391), SITE(94374), nullptr, uint32_t(0)); })))); set(o_67323, NM(2429), Value(t155749), SITE(94375)); t155749; });
(void)({ const Value t155750 = self; ({ const Value t155751[] = {o_67323, Value(true)}; invoke(t155750, NM(1100), SITE(94376), t155751, uint32_t(2)); }); });
}
}
}
}
if (truthy(({ const Value t155752 = off3_67308; truthy(t155752) ? t155752 : Value(less(t_67314, get(self, NM(2349), SITE(94377)), 0)); }))) {
continue;
}

if (truthy(({ const Value t155756 = ({ const Value t155754 = ({ const Value t155753 = tear_67319; !truthy(t155753) ? t155753 : Value(less(get(self, NM(2972), SITE(94378)), Value(0.0), 0)); }); !truthy(t155754) ? t155754 : Value(f10459(element(G.LEAD3_1712, way4_67320), was_67327, ttc_67326)); }); !truthy(t155756) ? t155756 : Value((less(get(o_67323, NM(370), SITE(94379)), Value(0.0), 0) || less(({ const Value t155755 = self; invoke(t155755, NM(1391), SITE(94380), nullptr, uint32_t(0)); }), Value(0.5), 0))); }))) {
{
if (truthy(({ const Value t155757 = self; ({ const Value t155758[] = {o_67323, ({ const Value t155759 = self; ({ const Value t155760[] = {way4_67320}; invoke(t155759, NM(1445), SITE(94381), t155760, uint32_t(1)); }); }), TX(486)}; invoke(t155757, NM(2965), SITE(94382), t155758, uint32_t(3)); }); }))) {
{
(void)({ const double t155764 = ({ double t155763 = (4.0 + (9.0 * num(({ const Value t155761 = self; invoke(t155761, NM(1391), SITE(94383), nullptr, uint32_t(0)); })))); (t155763 * num(({ const Value t155762[] = {Value((90.0 / kmh_67315)), Value(0.5), Value(1.2)}; call(G.clamp4_264, undefined, t155762, uint32_t(3)); }))); }); set(self, NM(2972), Value(t155764), SITE(94384)); t155764; });
(void)({ const Value t155765 = null; set(self, NM(762), t155765, SITE(94385)); t155765; });
(void)({ const Value t155766 = add(t_67314, Value(2.5)); set(self, NM(2349), t155766, SITE(94386)); t155766; });
return undefined;
}
}
}
}
if (((((fast_67317 && less(get(self, NM(2968), SITE(94387)), Value(0.0), 0)) && f10459(element(G.LEAD3_1712, way4_67320), was_67327, ttc_67326)) && less(get(o_67323, NM(370), SITE(94388)), Value(0.0), 0)) && !truthy(get(here3_67307, NM(462), SITE(94389))))) {
{
if (truthy(({ const Value t155767 = self; ({ const Value t155768[] = {o_67323, way4_67320, TX(5422)}; invoke(t155767, NM(2965), SITE(94390), t155768, uint32_t(3)); }); }))) {
{
(void)({ const Value t155771 = ({ const Value t155769 = self; ({ const Value t155770[] = {get(Q6_67312, NM(1119), SITE(94391))}; invoke(t155769, NM(1079), SITE(94392), t155770, uint32_t(1)); }); }); set(self, NM(2968), t155771, SITE(94393)); t155771; });
(void)({ const Value t155772 = null; set(self, NM(762), t155772, SITE(94394)); t155772; });
(void)({ const Value t155773 = add(t_67314, Value(20.0)); set(self, NM(2349), t155773, SITE(94395)); t155773; });
return undefined;
}
}
}
}
if (truthy(({ const Value t155778 = ({ const Value t155776 = ({ const Value t155775 = ({ const Value t155774 = known5_67318; !truthy(t155774) ? t155774 : Value(less(get(o_67323, NM(370), SITE(94396)), Value(0.0), 0)); }); !truthy(t155775) ? t155775 : Value(less(get(self, NM(2967), SITE(94397)), Value(0.0), 0)); }); !truthy(t155776) ? t155776 : Value(f10459(Value(0.7), was_67327, ttc_67326)); }); !truthy(t155778) ? t155778 : Value(less(({ const Value t155777 = self; invoke(t155777, NM(1391), SITE(94398), nullptr, uint32_t(0)); }), Value(0.4), 0)); }))) {
{
if (truthy(({ const Value t155779 = self; ({ const Value t155780[] = {o_67323, Value((less(({ const Value t155781 = self; invoke(t155781, NM(1391), SITE(94399), nullptr, uint32_t(0)); }), Value(0.6), 0) ? G.DOUBLE_1709 : G.TAP_1706)), TX(11824)}; invoke(t155779, NM(2965), SITE(94400), t155780, uint32_t(3)); }); }))) {
{
if (less(({ const Value t155782 = self; invoke(t155782, NM(1391), SITE(94401), nullptr, uint32_t(0)); }), Value(0.5), 0)) {
(void)({ const double t155783 = 0.8; set(o_67323, NM(66), Value(t155783), SITE(94402)); t155783; });
}
(void)({ const Value t155786 = ({ const Value t155784 = self; ({ const Value t155785[] = {get(Q6_67312, NM(1902), SITE(94403))}; invoke(t155784, NM(1079), SITE(94404), t155785, uint32_t(1)); }); }); set(self, NM(2967), t155786, SITE(94405)); t155786; });
(void)({ const Value t155787 = add(t_67314, Value(20.0)); set(self, NM(2349), t155787, SITE(94406)); t155787; });
return undefined;
}
}
}
}
}
}
return undefined;
}
// constructor 52825
Value w10578(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value T6_67864 = c[0]; 
(void)({ const Value t157241 = T6_67864; set(self, NM(807), t157241, SITE(95979)); t157241; });
(void)({ const Value t157242 = null; set(self, NM(1080), t157242, SITE(95980)); t157242; });
(void)({ const double t157243 = (-9.0); set(self, NM(1507), Value(t157243), SITE(95981)); t157243; });
(void)({ const double t157244 = 0.0; set(self, NM(1973), Value(t157244), SITE(95982)); t157244; });
(void)({ const double t157245 = 0.0; set(self, NM(3026), Value(t157245), SITE(95983)); t157245; });
(void)({ const Value t157246 = null; set(self, NM(1852), t157246, SITE(95984)); t157246; });
(void)({ const double t157247 = 0.0; set(self, NM(2980), Value(t157247), SITE(95985)); t157247; });
(void)({ const double t157248 = 0.0; set(self, NM(1091), Value(t157248), SITE(95986)); t157248; });
return self;
}
// room 52905
Value w10585(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_67899 = c[0]; 
Value T6_67900 = get(self, NM(807), SITE(96077)); Value q2_67901 = get(T6_67900, NM(707), SITE(96078)); double w_67902 = (num(({ const Value t157313[] = {T6_67900}; call(G.halfOf_1757, undefined, t157313, uint32_t(1)); })) - 0.02); double x_67903 = (-(({ double t157314 = G.LANE3_1749; (t157314 * (num(get(q2_67901, NM(126), SITE(96079))) - 1.0)); }) + 1.9));
double l0_67904 = (((-(num(({ const Value t157315 = T6_67900; ({ const Value t157316[] = {q2_67901}; invoke(t157315, NM(3013), SITE(96080), t157316, uint32_t(1)); }); })) - 30.0)) + w_67902) + 0.12); double h0_67905 = Jmin(0.72, ({ double t157319 = ((30.0 - num(({ const Value t157317 = T6_67900; ({ const Value t157318[] = {q2_67901}; invoke(t157317, NM(3012), SITE(96081), t157318, uint32_t(1)); }); }))) - w_67902); (t157319 + (truthy(get(T6_67900, NM(3027), SITE(96082))) ? 0.0 : 0.5)); }));
if ((less(get(T6_67900, NM(143), SITE(96083)), Value((-0.4)), 0) && !truthy(get(T6_67900, NM(3027), SITE(96084))))) {
(void)(h0_67905 = ({ double t157322 = h0_67905; Jmax(t157322, ((-2.4) * num(({ const Value t157320 = T6_67900; ({ const Value t157321[] = {get(T6_67900, NM(103), SITE(96085)), get(T6_67900, NM(296), SITE(96086))}; invoke(t157320, NM(611), SITE(96087), t157321, uint32_t(2)); }); })))); }));
}
if (truthy(({ const Value t157323 = get(get(T6_67900, NM(1520), SITE(96088)), NM(3028), SITE(96089)); !truthy(t157323) ? t157323 : Value(!equal(get(get(T6_67900, NM(1520), SITE(96090)), NM(152), SITE(96091)), null)); }))) {
(void)(l0_67904 = ({ double t157326 = l0_67904; Jmin(t157326, ((-num(({ double t157325 = ({ double t157324 = G.LANE3_1749; (t157324 * num(get(get(T6_67900, NM(1520), SITE(96092)), NM(753), SITE(96093)))); }); add(Value(t157325), get(q2_67901, NM(1430), SITE(96094))); }))) - 0.1)); }));
}
if (less(get(q2_67901, NM(740), SITE(96095)), Value(0.02), 1)) {
{
if (({ Value t157327 = get(T6_67900, NM(143), SITE(96096)); less(t157327, Value((num(get(q2_67901, NM(126), SITE(96097))) - 0.5)), 0); })) {
(void)(l0_67904 = Jmax(l0_67904, ((x_67903 + w_67902) + 0.1)));
} else {
(void)(h0_67905 = Jmin(h0_67905, ((x_67903 - w_67902) - 0.1)));
}
}
}
Box* lo_67906 = box(Value(l0_67904)); Box* hi_67907 = box(Value(h0_67905));
Value me_67908 = ({ const Value t157328[] = {T6_67900}; call(G.mine2_1746, undefined, t157328, uint32_t(1)); });
for (Walk t157329(get(T6_67900, NM(117), SITE(96098))); t157329.next();) { Value o_67909 = t157329.now();
{
if (truthy(({ const Value t157335 = get(o_67909, NM(757), SITE(96099)); truthy(t157335) ? t157335 : Value(({ double t157334 = std::fabs(({ Value t157330 = get(o_67909, NM(103), SITE(96100)); (num(t157330) - num(get(T6_67900, NM(103), SITE(96101)))); })); (t157334 > ({ double t157333 = (12.0 + (num(get(o_67909, NM(85), SITE(96102))) / 2.0)); (t157333 + (std::fabs(({ Value t157332 = get(T6_67900, NM(296), SITE(96103)); (num(t157332) - ({ Value t157331 = get(o_67909, NM(296), SITE(96104)); (num(t157331) * num(get(o_67909, NM(370), SITE(96105)))); })); })) * num(t_67899))); })); })); }))) {
continue;
}
double u_67910 = ({ Value t157337 = get(T6_67900, NM(296), SITE(96106)); (num(t157337) - ({ Value t157336 = get(o_67909, NM(296), SITE(96107)); (num(t157336) * num(get(o_67909, NM(370), SITE(96108)))); })); });
(void)({ const Value t157338 = f917(T6_67900, o_67909, G.B2_1753); ({ const Value t157339[] = {Value(function(w10586, "", 2, {me_67908, Value(u_67910), t_67899, o_67909, Value(reinterpret_cast<uint64_t>(lo_67906), 0), Value(w_67902), Value(reinterpret_cast<uint64_t>(hi_67907), 0), self}, 2))}; invoke(t157338, NM(21), SITE(96109), t157339, uint32_t(1)); }); });
}
}
if (({ Value t157340 = lo_67906->v; less(t157340, hi_67907->v, 1); })) {
(void)(lo_67906->v = (hi_67907->v = ({ const Value t157341[] = {Value((num(({ Value t157342 = lo_67906->v; add(t157342, hi_67907->v); })) / 2.0)), Value(l0_67904), Value(h0_67905)}; call(G.clamp4_264, undefined, t157341, uint32_t(3)); })));
}
return listed({lo_67906->v, hi_67907->v});
}
// function 52941
Value w10588(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[9];  const Value me_67918 = c.fn->held_()[0]; const double u_67928 = num(c.fn->held_()[1]); const double far8_67930 = num(c.fn->held_()[2]); const Value o_67927 = c.fn->held_()[3]; const Value T6_67917 = c.fn->held_()[4]; const Value want_67916 = c.fn->held_()[5]; Box* when2_67921 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* need3_67920 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* who3_67922 = reinterpret_cast<Box*>(c.fn->held_()[8].b);  Value b_67931 = c[0]; Value n3_67932 = c[1]; 
double t0_67933 = Jmax(0.0, (({ double t157385 = ({ double t157384 = ({ Value t157383 = get(b_67931, NM(103), SITE(96151)); (num(t157383) - num(get(b_67931, NM(140), SITE(96152)))); }); (t157384 - num(get(me_67918, NM(103), SITE(96153)))); }); (t157385 - num(get(me_67918, NM(140), SITE(96154)))); }) / u_67928)); double t1_67934 = (num(({ double t157388 = ({ Value t157387 = ({ Value t157386 = get(b_67931, NM(103), SITE(96155)); add(t157386, get(b_67931, NM(140), SITE(96156))); }); (num(t157387) - num(get(me_67918, NM(103), SITE(96157)))); }); add(Value(t157388), get(me_67918, NM(140), SITE(96158))); })) / u_67928);
if (((t0_67933 > far8_67930) || (t1_67934 < 0.0))) {
return undefined;
}
double near14_67935 = ((({ double t157390 = ({ Value t157389 = get(b_67931, NM(103), SITE(96159)); (num(t157389) - num(get(b_67931, NM(140), SITE(96160)))); }); (t157390 - num(get(me_67918, NM(103), SITE(96161)))); }) < 0.0) ? 0.02 : t0_67933); Value y2_67936 = ({ const Value t157391 = self; ({ const Value t157392[] = {o_67927, b_67931, n3_67932, Value(near14_67935), Value(less(get(o_67927, NM(370), SITE(96162)), Value(0.0), 1))}; invoke(t157391, NM(2237), SITE(96163), t157392, uint32_t(5)); }); }); double dy_67937 = (num(({ const Value t157393 = self; ({ const Value t157394[] = {Value(near14_67935)}; invoke(t157393, NM(783), SITE(96164), t157394, uint32_t(1)); }); })) - num(y2_67936));
double p_67938 = (num(({ Value t157396 = ({ Value t157395 = get(b_67931, NM(4), SITE(96165)); add(t157395, get(me_67918, NM(4), SITE(96166))); }); add(t157396, Value(G.AIR3_1750)); })) - std::fabs(dy_67937));
bool home2_67939 = (((((less(get(o_67927, NM(370), SITE(96167)), Value(0.0), 0) && (dy_67937 < 0.0)) && (p_67938 > 0.0)) && less(get(T6_67917, NM(143), SITE(96168)), Value(0.3), 1)) && !truthy(({ const Value t157397 = get(get(T6_67917, NM(1520), SITE(96169)), NM(220), SITE(96170)); !truthy(t157397) ? t157397 : Value(!equal(get(get(T6_67917, NM(1520), SITE(96171)), NM(152), SITE(96172)), null)); }))) && ({ double t157403 = (num(({ Value t157400 = ({ const Value t157398 = self; ({ const Value t157399[] = {Value(near14_67935)}; invoke(t157398, NM(783), SITE(96173), t157399, uint32_t(1)); }); }); add(t157400, Value(p_67938)); })) - (2.0 * dy_67937)); less(Value(t157403), element(({ const Value t157401 = self; ({ const Value t157402[] = {Value((near14_67935 + 0.1))}; invoke(t157401, NM(647), SITE(96174), t157402, uint32_t(1)); }); }), 1.0), 0); }));
if (home2_67939) {
(void)(p_67938 = (p_67938 - (2.0 * dy_67937)));
}
if (((p_67938 <= 0.0) || ((p_67938 > 2.3) && !home2_67939))) {
return undefined;
}
double side8_67940 = (home2_67939 ? 1.0 : (((std::fabs(dy_67937) < 0.9) && (std::fabs((num(want_67916) - num(get(T6_67917, NM(143), SITE(96178))))) > 0.3)) ? Jsign((num(get(T6_67917, NM(143), SITE(96175))) - num(want_67916))) : ((std::fabs(dy_67937) > 0.25) ? Jsign(dy_67937) : ({ const double t157405 = Jsign(({ Value t157404 = get(me_67918, NM(8), SITE(96176)); (num(t157404) - num(get(b_67931, NM(8), SITE(96177)))); })); truthy(t157405) ? t157405 : 1.0; }))));
if (((t0_67933 < (num(when2_67921->v) - 0.05)) || ((std::fabs((t0_67933 - num(when2_67921->v))) <= 0.05) && ({ double t157406 = p_67938; (t157406 > std::fabs(num(need3_67920->v))); })))) {
{
(void)(when2_67921->v = Value(t0_67933));
(void)(need3_67920->v = Value((p_67938 * side8_67940)));
(void)(who3_67922->v = o_67927);
}
}
return undefined;
}
// lag 53073
Value w10600(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_67994 = c[0]; Value dz_67995 = c[1]; Value a2_67996 = c[2]; 
double u_67997 = (({ Value t157558 = ({ const Value t157557 = get(o_67994, NM(803), SITE(96309)); truthy(t157557) ? t157557 : Value(0.0); }); (num(t157558) * num(get(o_67994, NM(370), SITE(96310)))); }) * Jsign(num(dz_67995)));
return Value(((u_67997 < (-0.05)) ? (((-2.0) * u_67997) / num(a2_67996)) : 0.0));
}
// steady 53995
Value w10682(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_68519 = c[0]; 
return Value(((less(get(o_68519, NM(370), SITE(97576)), Value(0.0), 1) && !!truthy(get(o_68519, NM(850), SITE(97577)))) && less(get(o_68519, NM(81), SITE(97578)), Value(0.45), 0)));
}
// lane 56751
Value w10858(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_69539 = c[0]; Value side8_69540 = c[1]; Value l_69541 = c[2]; 
Value q2_69542 = ({ const Value t162288 = get(self, NM(4), SITE(101524)); ({ const Value t162289[] = {s2_69539}; invoke(t162288, NM(661), SITE(101525), t162289, uint32_t(1)); }); });
return (less(l_69541, Value((num((less(side8_69540, Value(0.0), 1) ? get(q2_69542, NM(126), SITE(101526)) : get(q2_69542, NM(302), SITE(101527)))) - 0.98)), 1) ? null : Value((less(side8_69540, Value(0.0), 1) ? (G.LANE_288 * num(l_69541)) : ({ double t162292 = ({ Value t162291 = ({ const Value t162290[] = {q2_69542}; call(G.base_295, undefined, t162290, uint32_t(1)); }); (num(t162291) - G.OURS_289); }); (t162292 + (G.LANE_288 * num(l_69541))); }))));
}
// strips 56756
Value w10859(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_69543 = c[0]; Value b_69544 = c[1]; 
Value out10_69545 = Value(array()); Value w_69546 = get(self, NM(4), SITE(101528));
if (truthy(get(w_69546, NM(457), SITE(101529)))) {
return out10_69545;
}
for (Walk t162293(({ const Value t162295 = self; ({ const Value t162296[] = {a2_69543, b_69544}; invoke(t162295, NM(578), SITE(101533), t162296, uint32_t(2)); }); })); t162293.next();) { const Value t162294 = t162293.now(); needObject(t162294); Value x02_69556 = get(t162294, NM(60), SITE(101530)); Value x12_69557 = get(t162294, NM(129), SITE(101531)); Value k_69558 = get(t162294, NM(152), SITE(101532));
{
if ((equal(get(k_69558, NM(83), SITE(101534)), TX(42)) || equal(get(k_69558, NM(83), SITE(101535)), TX(613)))) {
continue;
}
Value Q6_69559 = ({ const Value t162297 = w_69546; ({ const Value t162298[] = {Value((num(add(x02_69556, x12_69557)) / 2.0))}; invoke(t162297, NM(661), SITE(101536), t162298, uint32_t(1)); }); }); Value h4_69560 = Value(function(w10861, "h4", 1, {k_69558, self}, 2)); bool tar5_69561 = (!equal(get(k_69558, NM(83), SITE(101537)), TX(46)) && !equal(get(k_69558, NM(83), SITE(101538)), TX(1959))); Value younger_69562 = ({ const Value t162299 = element(get(get(self, NM(807), SITE(101539)), NM(1398), SITE(101540)), 0.0); ({ const Value t162300[] = {Value(function(w10862, "", 2, {k_69558}, 2))}; invoke(t162299, NM(16), SITE(101541), t162300, uint32_t(1)); }); });
bool half6_69563 = (equal(get(k_69558, NM(83), SITE(101542)), TX(52)) || (((tar5_69561 && less(get(Q6_69559, NM(126), SITE(101543)), Value(1.9), 1)) && equal(get(k_69558, NM(83), SITE(101544)), TX(11865))) && less(({ const Value t162301[] = {Value(0.0)}; call(h4_69560, undefined, t162301, uint32_t(1)); }), Value(0.5), 0)));
if (half6_69563) {
{
(void)({ Value t162304 = Value(function(w10863, "", 1, {w_69546}, 2)); Value t162305 = Value(function(w10864, "", 0, {}, 2)); Value t162306 = ({ const Value t162302 = younger_69562; ({ const Value t162303[] = {Value(function(w10865, "", 1, {}, 2))}; invoke(t162302, NM(16), SITE(101545), t162303, uint32_t(1)); }); }); f10860(x02_69556, x12_69557, t162304, t162305, t162306, made(SHAPE(1686), {Value(1.0)}), a2_69543, b_69544, out10_69545); });
}
}
if (less(get(Q6_69559, NM(740), SITE(101546)), Value(0.5), 1)) {
{
for (Walk t162307(({ const Value t162309 = self; ({ const Value t162310[] = {x02_69556, x12_69557, Value((-1.0))}; invoke(t162309, NM(578), SITE(101550), t162310, uint32_t(3)); }); })); t162307.next();) { const Value t162308 = t162307.now(); needObject(t162308); Value y02_69569 = get(t162308, NM(60), SITE(101547)); Value y12_69570 = get(t162308, NM(129), SITE(101548)); Value t_69571 = get(t162308, NM(152), SITE(101549));
if ((!equal(get(t_69571, NM(83), SITE(101551)), TX(42)) && !equal(get(t_69571, NM(83), SITE(101552)), TX(613)))) {
(void)({ Value t162313 = Value(function(w10866, "", 1, {w_69546}, 2)); Value t162314 = Value(function(w10867, "", 1, {w_69546}, 2)); Value t162315 = ({ const Value t162311 = get(t_69571, NM(168), SITE(101553)); ({ const Value t162312[] = {Value(function(w10868, "", 2, {k_69558}, 2))}; invoke(t162311, NM(16), SITE(101554), t162312, uint32_t(1)); }); }); f10860(y02_69569, y12_69570, t162313, t162314, t162315, made(SHAPE(386), {Value(1.0)}), a2_69543, b_69544, out10_69545); });
}
}
}
}
}
}
{ Value K2_69576 = ({ const Value t162317[] = {Value(((num(a2_69543) - 60.0) / 1000.0))}; call(G.floor_1865, undefined, t162317, uint32_t(1)); });
for (; ({ double t162318 = (num(K2_69576) * 1000.0); less(Value(t162318), add(b_69544, Value(60.0)), 0); }); (K2_69576 = Value((num(K2_69576) + 1.0)))) {
for (Walk t162319(get(({ const Value t162320 = self; ({ const Value t162321[] = {Value(((num(K2_69576) * 1000.0) + 1.0))}; invoke(t162320, NM(1485), SITE(101555), t162321, uint32_t(1)); }); }), NM(98), SITE(101556))); t162319.next();) { Value i_69577 = t162319.now();
if ((({ Value t162322 = get(i_69577, NM(103), SITE(101557)); less(t162322, Value((num(K2_69576) * 1000.0)), 3); }) && ({ Value t162323 = get(i_69577, NM(103), SITE(101558)); less(t162323, Value(((num(K2_69576) * 1000.0) + 1000.0)), 0); }))) {
{
Value q2_69578 = ({ const Value t162324 = w_69546; ({ const Value t162325[] = {get(i_69577, NM(103), SITE(101559))}; invoke(t162324, NM(661), SITE(101560), t162325, uint32_t(1)); }); }); double g_69579 = (0.55 + (0.45 * num(({ const Value t162326 = self; ({ const Value t162327[] = {Value(46.0), ({ const Value t162328[] = {get(i_69577, NM(103), SITE(101561))}; call(G.round7_1866, undefined, t162328, uint32_t(1)); })}; invoke(t162326, NM(140), SITE(101562), t162327, uint32_t(2)); }); }))));
for (Walk t162329(listed({Value(1.0), Value((-1.0))})); t162329.next();) { Value side8_69580 = t162329.now();
{ double l_69581 = 0.0;
for (; ({ double t162332 = l_69581; less(Value(t162332), ({ const Value t162331[] = {q2_69578, side8_69580}; call(G.lanesOf_300, undefined, t162331, uint32_t(2)); }), 0); }); (l_69581 = (l_69581 + 1.0))) {
{
Value o_69582 = ({ const Value t162333 = self; ({ const Value t162334[] = {get(i_69577, NM(103), SITE(101563)), side8_69580, Value(l_69581)}; invoke(t162333, NM(753), SITE(101564), t162334, uint32_t(3)); }); });
if (equal(o_69582, null)) {
continue;
}
double e_69583 = ({ Value t162335 = get(i_69577, NM(103), SITE(101565)); (num(t162335) - (num(side8_69580) * 8.8)); }); double f3_69584 = ({ Value t162339 = get(i_69577, NM(103), SITE(101566)); (num(t162339) - (num(side8_69580) * (34.0 + (22.0 * num(({ const Value t162336 = self; ({ const Value t162337[] = {Value(47.0), ({ const Value t162338[] = {get(i_69577, NM(103), SITE(101567))}; call(G.round7_1866, undefined, t162338, uint32_t(1)); }), side8_69580}; invoke(t162336, NM(140), SITE(101568), t162337, uint32_t(3)); }); })))))); }); Value p_69585 = ({ const Value t162340[] = {Value(e_69583), Value(f3_69584)}; call(G.min2_1867, undefined, t162340, uint32_t(2)); }); Value r4_69586 = ({ const Value t162341[] = {Value(e_69583), Value(f3_69584)}; call(G.max2_1868, undefined, t162341, uint32_t(2)); }); double fa_69587 = (less(side8_69580, Value(0.0), 1) ? 0.0 : 1.0); double fb2_69588 = (1.0 - fa_69587);
for (Walk t162342(listed({Value((-G.TRACK_313)), Value(G.TRACK_313)})); t162342.next();) { Value u_69589 = t162342.now();
(void)({ Value t162343 = Value(function(w10869, "", 0, {o_69582, u_69589}, 2)); Value t162344 = Value(function(w10870, "", 0, {o_69582, u_69589}, 2)); Value t162345 = listed({Value((1.0 - (0.2 * g_69579))), Value((1.0 - (0.2 * g_69579))), Value((1.0 - (0.19 * g_69579)))}); f10860(p_69585, r4_69586, t162343, t162344, t162345, made(SHAPE(1687), {Value(fa_69587), Value(fb2_69588), p_69585, r4_69586, add(add(get(i_69577, NM(103), SITE(101569)), TX(2289)), side8_69580)}), a2_69543, b_69544, out10_69545); });
}
(void)({ Value t162346 = Value(function(w10871, "", 0, {o_69582}, 2)); Value t162347 = Value(function(w10872, "", 0, {o_69582}, 2)); Value t162348 = listed({Value((1.0 - (0.11 * g_69579))), Value((1.0 - (0.12 * g_69579))), Value((1.0 - (0.13 * g_69579)))}); f10860(p_69585, r4_69586, t162346, t162347, t162348, made(SHAPE(1687), {Value(fa_69587), Value(fb2_69588), p_69585, r4_69586, add(add(get(i_69577, NM(103), SITE(101570)), TX(245)), side8_69580)}), a2_69543, b_69544, out10_69545); });
}
} }
}
}
}
}
} }
return out10_69545;
}
// pits 57123
Value w10939(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_69990 = c[0]; Value b_69991 = c[1]; 
Value out10_69992 = Value(array());
{ Value j_69993 = ({ const Value t163097[] = {Value(({ double t163098 = (num(a2_69990) - 14.0); (t163098 / G.CELL8_1858); }))}; call(G.floor_1865, undefined, t163097, uint32_t(1)); });
for (; ({ double t163100 = ({ Value t163099 = j_69993; (num(t163099) * G.CELL8_1858); }); less(Value(t163100), add(b_69991, Value(14.0)), 0); }); (j_69993 = Value((num(j_69993) + 1.0)))) {
for (Walk t163101(({ const Value t163102 = self; ({ const Value t163103[] = {j_69993}; invoke(t163102, NM(1224), SITE(101822), t163103, uint32_t(1)); }); })); t163101.next();) { Value m3_69994 = t163101.now();
if (truthy(({ const Value t163107 = ({ const Value t163105 = get(m3_69994, NM(621), SITE(101823)); !truthy(t163105) ? t163105 : Value(less(({ Value t163104 = get(get(m3_69994, NM(621), SITE(101824)), NM(103), SITE(101825)); add(t163104, get(get(m3_69994, NM(621), SITE(101826)), NM(85), SITE(101827))); }), a2_69990, 1)); }); !truthy(t163107) ? t163107 : Value(less(Value(({ Value t163106 = get(get(m3_69994, NM(621), SITE(101828)), NM(103), SITE(101829)); (num(t163106) - num(get(get(m3_69994, NM(621), SITE(101830)), NM(85), SITE(101831)))); })), b_69991, 0)); }))) {
(void)({ const Value t163108 = out10_69992; ({ const Value t163109[] = {get(m3_69994, NM(621), SITE(101832))}; invoke(t163108, NM(2), SITE(101833), t163109, uint32_t(1)); }); });
}
}
} }
return out10_69992;
}
// sneeze 57209
Value w10970(const Call& c) { Globals& G = *now_; (void)c;     Value t_70059 = c[0]; 
Value a2_70060 = ({ const Value t163218[] = {t_70059, Value(0.1), Value(0.9)}; call(G.ease3_1897, undefined, t163218, uint32_t(3)); }); double j_70061 = ({ Value t163221 = ({ const Value t163219[] = {t_70059, Value(1.0), Value(1.12)}; call(G.ease3_1897, undefined, t163219, uint32_t(3)); }); (num(t163221) * (1.0 - num(({ const Value t163220[] = {t_70059, Value(1.3), Value(1.9)}; call(G.ease3_1897, undefined, t163220, uint32_t(3)); })))); });
return made(SHAPE(1702), {Value(((((-0.12) * num(a2_70060)) * (1.0 - j_70061)) + (0.5 * j_70061))), ({ const Value t163222[] = {G.D4_1900, listed({Value(0.13), Value(0.1)}), a2_70060}; call(G.mid2_1899, undefined, t163222, uint32_t(3)); }), G.E_1901, Value(((((-0.35) * num(a2_70060)) * (1.0 - j_70061)) + (0.5 * j_70061)))});
}
// verge 61415
Value w11151(const Call& c) { Globals& G = *now_; (void)c;     Value d_70491 = c[0]; 
return ({ const Value t163946[] = {d_70491, Value(G.SIDE4_2023)}; call(G.edge3_2031, undefined, t163946, uint32_t(2)); });
}
// function 63380
Value w11317(const Call& c) { (void)c;   const Value q2_71209 = c.fn->held_()[0];  Value e_71211 = c[0]; 
return Value(!equal(e_71211, q2_71209));
}
// function 63510
Value w11329(const Call& c) { (void)c;   const Value K2_71257 = c.fn->held_()[0]; const Value g_71259 = c.fn->held_()[1]; const Value z_71260 = c.fn->held_()[2];   
return ({ const Value t166482 = K2_71257; ({ const Value t166483[] = {g_71259, z_71260}; invoke(t166482, NM(1603), SITE(104056), t166483, uint32_t(2)); }); });
}
// function 68775
Value w11467(const Call& c) { (void)c;   const Value S44_71649 = c.fn->held_()[0];  Value g_71666 = c[0]; 
return ({ const Value t168789 = S44_71649; ({ const Value t168790[] = {g_71666}; invoke(t168789, NM(453), SITE(105714), t168790, uint32_t(1)); }); });
}
// function 68787
static Sleeper g11472(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_71671 = c[0]; 
Value s2_71672 = ({ const Value t168811 = S44_71671; ({ const Value t168812[] = {Value((-1.0)), Value(1.0)}; invoke(t168811, NM(1137), SITE(105730), t168812, uint32_t(2)); }); }); const Value t168813 = listOf(get(S44_71671, NM(545), SITE(105731))); Value a2_71673 = element(t168813, 0.0); Value b_71674 = element(t168813, 1.0); Value c2_71675 = ({ const Value t168814 = S44_71671; ({ const Value t168815[] = {TX(1369), null, made(SHAPE(288), {(less(s2_71672, Value(0.0), 0) ? add(b_71674, Value(1.0)) : Value((num(a2_71673) - 1.0))), get(S44_71671, NM(522), SITE(105732))})}; invoke(t168814, NM(1139), SITE(105733), t168815, uint32_t(3)); }); });
(void)({ const Value t168816 = s2_71672; set(c2_71675, NM(370), t168816, SITE(105734)); t168816; });
(void)(co_await Each{({ const Value t168817 = c2_71675; ({ const Value t168818[] = {get(S44_71671, NM(7), SITE(105735)), get(S44_71671, NM(522), SITE(105736)), made(SHAPE(271), {Value(0.6)})}; invoke(t168817, NM(1136), SITE(105737), t168818, uint32_t(3)); }); })});
if (truthy(({ const Value t168819 = S44_71671; ({ const Value t168820[] = {Value(0.5)}; invoke(t168819, NM(124), SITE(105738), t168820, uint32_t(1)); }); }))) {
(void)({ const Value t168821 = S44_71671; ({ const Value t168822[] = {TX(11932), Value((-22.0)), c2_71675}; invoke(t168821, NM(1122), SITE(105739), t168822, uint32_t(3)); }); });
}
(void)({ const Value t168823 = TX(1722); set(c2_71675, NM(1161), t168823, SITE(105740)); t168823; });
{ double i_71676 = 0.0;
for (; (i_71676 < 4.0); (i_71676 = (i_71676 + 1.0))) {
{
(void)({ const double t168825 = (truthy(double(i32(i_71676) & i32(1.0))) ? 1.0 : 0.0); set(c2_71675, NM(1001), Value(t168825), SITE(105741)); t168825; });
(void)(co_await Each{({ const Value t168826 = S44_71671; ({ const Value t168827[] = {({ const Value t168828 = S44_71671; ({ const Value t168829[] = {Value(2.0), Value(5.0)}; invoke(t168828, NM(126), SITE(105742), t168829, uint32_t(2)); }); })}; invoke(t168826, NM(1079), SITE(105743), t168827, uint32_t(1)); }); })});
}
} }
if (less(get(get(S44_71671, NM(219), SITE(105744)), NM(1162), SITE(105745)), Value(0.5), 1)) {
(void)({ const Value t168830 = S44_71671; ({ const Value t168831[] = {TX(1588), Value((-20.0)), c2_71675}; invoke(t168830, NM(1122), SITE(105746), t168831, uint32_t(3)); }); });
}
(void)({ const double t168832 = 0.0; set(c2_71675, NM(1001), Value(t168832), SITE(105747)); t168832; });
(void)({ const Value t168833 = TX(1369); set(c2_71675, NM(1161), t168833, SITE(105748)); t168833; });
(void)(co_await Each{({ const Value t168834 = c2_71675; ({ const Value t168835[] = {(less(s2_71672, Value(0.0), 0) ? Value((num(element(get(S44_71671, NM(545), SITE(105749)), 0.0)) - 1.0)) : add(element(get(S44_71671, NM(545), SITE(105750)), 1.0), Value(1.0))), get(S44_71671, NM(522), SITE(105751)), made(SHAPE(271), {Value((truthy(({ const Value t168836 = S44_71671; ({ const Value t168837[] = {Value(0.3)}; invoke(t168836, NM(124), SITE(105752), t168837, uint32_t(1)); }); })) ? 3.0 : 0.7))})}; invoke(t168834, NM(1136), SITE(105753), t168835, uint32_t(3)); }); })});
(void)({ const bool t168838 = true; set(c2_71675, NM(1144), Value(t168838), SITE(105754)); t168838; });
co_return undefined;
}
Value w11472(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11472(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// who 70057
Value w11537(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t169783 = c[0]; if (t169783.undef()) t169783 = TX(1134); Value kind3_71897 = t169783; Value t169784 = c[1]; if (t169784.undef()) t169784 = Value(object()); Value o_71898 = t169784; 
Value N8_71899 = get(self, NM(219), SITE(106499)); Value P15_71900 = ({ Obj* t169785 = object(2); copyInto(t169785, G.CLOTH3_2219); copyInto(t169785, get(get(get(get(self, NM(1093), SITE(106500)), NM(4), SITE(106501)), NM(104), SITE(106502)), NM(200), SITE(106503))); Value{t169785}; }); Value L5_71901 = get(N8_71899, NM(104), SITE(106504)); Value q2_71902 = Value(function(w11538, "q2", 1, {self}, 2)); bool warm16_71903 = less(get(N8_71899, NM(608), SITE(106505)), Value(21.0), 1); bool cold3_71904 = less(get(N8_71899, NM(608), SITE(106506)), Value(8.0), 0);
if (equal(kind3_71897, TX(1134))) {
(void)(kind3_71897 = ({ const Value t169786 = self; ({ const Value t169787[] = {TX(1122), TX(1122), TX(1345), TX(1345), TX(53), TX(1121), TX(1168)}; invoke(t169786, NM(1137), SITE(106507), t169787, uint32_t(7)); }); }));
}
Value she_71905 = ({ const Value t169791 = ({ const Value t169790 = ({ const Value t169788 = regex(TX(11940), ""); ({ const Value t169789[] = {kind3_71897}; invoke(t169788, NM(72), SITE(106508), t169789, uint32_t(1)); }); }); !truthy(t169790) ? t169790 : Value(!equal(kind3_71897, TX(1129))); }); !truthy(t169791) ? t169791 : Value(!equal(kind3_71897, TX(1209))); }); Value old3_71906 = ({ const Value t169792 = kind3_71897; ({ const Value t169793[] = {TX(53)}; invoke(t169792, NM(201), SITE(106509), t169793, uint32_t(1)); }); }); bool kid3_71907 = ((equal(kind3_71897, TX(1402)) || equal(kind3_71897, TX(1171))) || equal(kind3_71897, TX(1577)));
Value a2_71908 = made(SHAPE(1776), {({ const Value t169794[] = {(truthy(({ const bool t169799 = kid3_71907; t169799 ? Value(t169799) : ({ const bool t169798 = equal(L5_71901, TX(47)); !t169798 ? Value(t169798) : ({ const Value t169796 = self; ({ const Value t169797[] = {Value(0.5)}; invoke(t169796, NM(124), SITE(106512), t169797, uint32_t(1)); }); }); }); })) ? G.BRIGHT2_2220 : ({ const Value t169795 = get(P15_71900, NM(587), SITE(106510)); truthy(t169795) ? t169795 : get(G.CLOTH3_2219, NM(587), SITE(106511)); }))}; call(q2_71902, undefined, t169794, uint32_t(1)); }), ({ const Value t169800[] = {({ const Value t169801 = get(P15_71900, NM(258), SITE(106513)); truthy(t169801) ? t169801 : get(G.CLOTH3_2219, NM(258), SITE(106514)); })}; call(q2_71902, undefined, t169800, uint32_t(1)); }), (truthy(old3_71906) ? ({ const Value t169802 = self; ({ const Value t169803[] = {TX(638), TX(11941), TX(11942)}; invoke(t169802, NM(1137), SITE(106515), t169803, uint32_t(3)); }); }) : ({ const Value t169804[] = {({ const Value t169805 = get(P15_71900, NM(283), SITE(106516)); truthy(t169805) ? t169805 : get(G.CLOTH3_2219, NM(283), SITE(106517)); })}; call(q2_71902, undefined, t169804, uint32_t(1)); })), ({ const Value t169806[] = {({ const Value t169807 = get(P15_71900, NM(284), SITE(106518)); truthy(t169807) ? t169807 : get(G.CLOTH3_2219, NM(284), SITE(106519)); })}; call(q2_71902, undefined, t169806, uint32_t(1)); }), ({ const Value t169808 = self; ({ const Value t169809[] = {TX(639), TX(640), TX(641)}; invoke(t169808, NM(1137), SITE(106520), t169809, uint32_t(3)); }); })});
if ((warm16_71903 && !truthy(old3_71906))) {
{
(void)({ const double t169810 = 1.0; set(a2_71908, NM(594), Value(t169810), SITE(106521)); t169810; });
if (truthy(({ const Value t169811 = self; ({ const Value t169812[] = {Value((equal(L5_71901, TX(47)) ? 0.75 : ((equal(L5_71901, TX(49)) || equal(L5_71901, TX(56))) ? 0.45 : 0.3)))}; invoke(t169811, NM(124), SITE(106522), t169812, uint32_t(1)); }); }))) {
(void)({ const double t169813 = 1.0; set(a2_71908, NM(590), Value(t169813), SITE(106523)); t169813; });
}
}
}
if (cold3_71904) {
{
if (truthy(({ const Value t169814 = self; ({ const Value t169815[] = {Value(0.6)}; invoke(t169814, NM(124), SITE(106524), t169815, uint32_t(1)); }); }))) {
{
(void)({ const double t169816 = 3.0; set(a2_71908, NM(297), Value(t169816), SITE(106525)); t169816; });
(void)({ const Value t169818 = ({ const Value t169817[] = {G.BRIGHT2_2220}; call(q2_71902, undefined, t169817, uint32_t(1)); }); set(a2_71908, NM(597), t169818, SITE(106526)); t169818; });
}
}
(void)({ const double t169819 = 0.25; set(a2_71908, NM(787), Value(t169819), SITE(106527)); t169819; });
}
}
if (truthy(she_71905)) {
{
(void)({ const double t169822 = 1.0; put(a2_71908, ({ const Value t169820 = self; ({ const Value t169821[] = {TX(642), TX(279), TX(644), TX(642)}; invoke(t169820, NM(1137), SITE(106528), t169821, uint32_t(4)); }); }), Value(t169822)); t169822; });
if (truthy(({ const Value t169823 = self; ({ const Value t169824[] = {Value((equal(L5_71901, TX(487)) ? 0.7 : 0.35))}; invoke(t169823, NM(124), SITE(106529), t169824, uint32_t(1)); }); }))) {
{
(void)({ const Value t169827 = ({ const Value t169825 = self; ({ const Value t169826[] = {Value(0.55), Value(1.05)}; invoke(t169825, NM(126), SITE(106530), t169826, uint32_t(2)); }); }); set(a2_71908, NM(151), t169827, SITE(106531)); t169827; });
(void)({ const double t169828 = 0.0; set(a2_71908, NM(590), Value(t169828), SITE(106532)); t169828; });
(void)({ const Value t169831 = ({ const Value t169829[] = {((equal(L5_71901, TX(487)) || warm16_71903) ? G.BRIGHT2_2220 : ({ const Value t169830 = get(P15_71900, NM(258), SITE(106533)); truthy(t169830) ? t169830 : get(G.CLOTH3_2219, NM(258), SITE(106534)); }))}; call(q2_71902, undefined, t169829, uint32_t(1)); }); set(a2_71908, NM(258), t169831, SITE(106535)); t169831; });
}
}
}
} else {
{
if (truthy(({ const Value t169835 = ({ const Value t169834 = ({ const Value t169832 = self; ({ const Value t169833[] = {Value(0.22)}; invoke(t169832, NM(124), SITE(106536), t169833, uint32_t(1)); }); }); !truthy(t169834) ? t169834 : Value(!kid3_71907); }); !truthy(t169835) ? t169835 : Value(!equal(kind3_71897, TX(1168))); }))) {
(void)({ const double t169836 = 1.0; set(a2_71908, NM(786), Value(t169836), SITE(106537)); t169836; });
}
if (truthy(({ const Value t169839 = ({ const Value t169837 = self; ({ const Value t169838[] = {Value((truthy(old3_71906) ? 0.5 : 0.12))}; invoke(t169837, NM(124), SITE(106538), t169838, uint32_t(1)); }); }); !truthy(t169839) ? t169839 : Value(!kid3_71907); }))) {
(void)({ const double t169840 = 1.0; set(a2_71908, NM(911), Value(t169840), SITE(106539)); t169840; });
}
if (truthy(({ const Value t169843 = ({ const Value t169841 = self; ({ const Value t169842[] = {Value(0.18)}; invoke(t169841, NM(124), SITE(106540), t169842, uint32_t(1)); }); }); !truthy(t169843) ? t169843 : Value(!kid3_71907); }))) {
(void)({ const Value t169846 = ({ const Value t169844 = self; ({ const Value t169845[] = {Value(0.4), Value(1.0)}; invoke(t169844, NM(126), SITE(106541), t169845, uint32_t(2)); }); }); set(a2_71908, NM(787), t169846, SITE(106542)); t169846; });
}
}
}
if (kid3_71907) {
(void)({ const Value t169849 = (equal(kind3_71897, TX(1577)) ? Value(0.5) : ({ const Value t169847 = self; ({ const Value t169848[] = {Value(0.6), Value(0.76)}; invoke(t169847, NM(126), SITE(106543), t169848, uint32_t(2)); }); })); set(a2_71908, NM(152), t169849, SITE(106544)); t169849; });
} else {
if (equal(kind3_71897, TX(1168))) {
(void)({ const double t169850 = 0.93; set(a2_71908, NM(152), Value(t169850), SITE(106545)); t169850; });
} else {
(void)({ const double t169854 = ({ double t169853 = (truthy(she_71905) ? 0.94 : 1.0); (t169853 * num(({ const Value t169851 = self; ({ const Value t169852[] = {Value(0.96), Value(1.05)}; invoke(t169851, NM(126), SITE(106546), t169852, uint32_t(2)); }); }))); }); set(a2_71908, NM(152), Value(t169854), SITE(106547)); t169854; });
}
}
if (truthy(old3_71906)) {
{
(void)({ const double t169855 = 0.8; set(a2_71908, NM(1163), Value(t169855), SITE(106548)); t169855; });
if (truthy(({ const Value t169856 = self; ({ const Value t169857[] = {Value(0.35)}; invoke(t169856, NM(124), SITE(106549), t169857, uint32_t(1)); }); }))) {
(void)({ const Value t169858 = TX(2562); set(a2_71908, NM(84), t169858, SITE(106550)); t169858; });
}
}
}
if (truthy(({ const bool t169861 = !truthy(get(a2_71908, NM(297), SITE(106551))); !t169861 ? Value(t169861) : ({ const Value t169859 = self; ({ const Value t169860[] = {Value((warm16_71903 ? 0.3 : 0.14))}; invoke(t169859, NM(124), SITE(106552), t169860, uint32_t(1)); }); }); }))) {
{
(void)({ const Value t169871 = (truthy(({ const bool t169870 = equal(L5_71901, TX(48)); !t169870 ? Value(t169870) : ({ const Value t169868 = self; ({ const Value t169869[] = {Value(0.5)}; invoke(t169868, NM(124), SITE(106555), t169869, uint32_t(1)); }); }); })) ? Value(5.0) : (truthy(({ const bool t169867 = equal(L5_71901, TX(527)); !t169867 ? Value(t169867) : ({ const Value t169865 = self; ({ const Value t169866[] = {Value(0.5)}; invoke(t169865, NM(124), SITE(106554), t169866, uint32_t(1)); }); }); })) ? Value(6.0) : (truthy(({ const bool t169864 = equal(L5_71901, TX(487)); !t169864 ? Value(t169864) : she_71905; })) ? Value(8.0) : ({ const Value t169862 = self; ({ const Value t169863[] = {Value(1.0), Value(1.0), Value(2.0)}; invoke(t169862, NM(1137), SITE(106553), t169863, uint32_t(3)); }); })))); set(a2_71908, NM(297), t169871, SITE(106556)); t169871; });
(void)({ const Value t169875 = (equal(get(a2_71908, NM(297), SITE(106559)), Value(6.0)) ? TX(645) : (equal(get(a2_71908, NM(297), SITE(106558)), Value(5.0)) ? ({ const Value t169872 = self; ({ const Value t169873[] = {TX(514), TX(515), TX(516)}; invoke(t169872, NM(1137), SITE(106557), t169873, uint32_t(3)); }); }) : ({ const Value t169874[] = {G.BRIGHT2_2220}; call(q2_71902, undefined, t169874, uint32_t(1)); }))); set(a2_71908, NM(597), t169875, SITE(106560)); t169875; });
}
}
if (truthy(({ const bool t169878 = (less(get(N8_71899, NM(608), SITE(106561)), Value(17.0), 1) && !truthy(get(N8_71899, NM(65), SITE(106562)))); !t169878 ? Value(t169878) : ({ const Value t169876 = self; ({ const Value t169877[] = {Value(((equal(L5_71901, TX(47)) || equal(L5_71901, TX(48))) ? 0.4 : 0.12))}; invoke(t169876, NM(124), SITE(106563), t169877, uint32_t(1)); }); }); }))) {
(void)({ const double t169879 = 1.0; set(a2_71908, NM(286), Value(t169879), SITE(106564)); t169879; });
}
Value W9_71909 = get(get(self, NM(1093), SITE(106565)), NM(785), SITE(106566));
if (truthy(W9_71909)) {
{
Value k_71912 = ({ const Value t169880 = self; invoke(t169880, NM(61), SITE(106567), nullptr, uint32_t(0)); });
(void)({ Value t169881 = Value(function(w11539, "", 1, {k_71912}, 2)); Value t169882 = made(SHAPE(131), {she_71905, Value(kid3_71907), old3_71906, Value(warm16_71903), Value(cold3_71904)}); f524(a2_71908, W9_71909, t169881, t169882, G.BRIGHT2_2220); });
}
}
Value J4_71910 = ({ Value t169903 = made(SHAPE(1777), {made(SHAPE(1778), {TX(1779), Value(4.0), TX(2378), Value(1.0), ({ const Value t169883 = self; ({ const Value t169884[] = {Value(0.0), Value(0.5)}; invoke(t169883, NM(1137), SITE(106568), t169884, uint32_t(2)); }); })}), made(SHAPE(1779), {TX(11943), Value(1.0), TX(11944), (truthy(({ const Value t169885 = self; ({ const Value t169886[] = {Value(0.4)}; invoke(t169885, NM(124), SITE(106569), t169886, uint32_t(1)); }); })) ? TX(1681) : Value(0.0)), Value(1.0)}), made(SHAPE(1780), {TX(653), TX(653), Value(8.0), TX(11945)}), made(SHAPE(1781), {TX(647), TX(647), Value(1.0), TX(11946), Value(1.02)}), made(SHAPE(1782), {({ const Value t169887 = self; ({ const Value t169888[] = {Value(0.5), Value(1.0)}; invoke(t169887, NM(126), SITE(106570), t169888, uint32_t(2)); }); }), Value(1.0), (truthy(({ const Value t169889 = self; ({ const Value t169890[] = {Value(0.4)}; invoke(t169889, NM(124), SITE(106571), t169890, uint32_t(1)); }); })) ? TX(11947) : Value(0.0)), Value((truthy(({ const Value t169891 = self; ({ const Value t169892[] = {Value(0.6)}; invoke(t169891, NM(124), SITE(106572), t169892, uint32_t(1)); }); })) ? 1.0 : 0.0)), Value(1.04), Value(0.0)}), made(SHAPE(1783), {TX(1020), TX(11948), ({ const Value t169893 = self; ({ const Value t169894[] = {Value(0.0), Value(1.0), Value(2.0)}; invoke(t169893, NM(1137), SITE(106573), t169894, uint32_t(3)); }); }), ({ const Value t169895 = self; ({ const Value t169896[] = {Value(0.0), Value(0.6)}; invoke(t169895, NM(1137), SITE(106574), t169896, uint32_t(2)); }); }), Value(1.0), Value(0.0), Value(0.0), Value((truthy(({ const Value t169897 = self; ({ const Value t169898[] = {Value(0.3)}; invoke(t169897, NM(124), SITE(106575), t169898, uint32_t(1)); }); })) ? 1.0 : 0.0))}), made(SHAPE(1784), {TX(2611), TX(2611), TX(1161), Value(0.0), Value(0.0), TX(5541)}), made(SHAPE(1785), {Value(5.0), ({ const Value t169899 = self; ({ const Value t169900[] = {TX(514), TX(515)}; invoke(t169899, NM(1137), SITE(106576), t169900, uint32_t(2)); }); }), TX(656), TX(11925), TX(869), Value(0.0), Value(1.03)}), made(SHAPE(1786), {Value(1.0), TX(1599), TX(11949), Value(0.0), Value(0.0), Value(0.0), ({ const Value t169901 = self; ({ const Value t169902[] = {Value(0.0), Value(0.0), Value(0.5)}; invoke(t169901, NM(1137), SITE(106577), t169902, uint32_t(3)); }); })})}); element(t169903, kind3_71897); });
return ({ Obj* t169904 = object(5); t169904->put(NM(83), kind3_71897); t169904->put(NM(582), she_71905); copyInto(t169904, a2_71908); copyInto(t169904, J4_71910); copyInto(t169904, o_71898); Value{t169904}; });
}
// jet 71701
Value w11764(const Call& c) { (void)c;     Value c2_72975 = c[0]; Value x_72976 = c[1]; Value y_72977 = c[2]; Value m3_72978 = c[3]; Value d_72979 = c[4]; Value o_72980 = c[5]; 
double k_72981 = Jmax(num(m3_72978), 0.55);
(void)({ const Value t172424 = c2_72975; invoke(t172424, NM(35), SITE(108561), nullptr, uint32_t(0)); });
(void)({ const Value t172425 = c2_72975; ({ const Value t172426[] = {x_72976, y_72977}; invoke(t172425, NM(187), SITE(108562), t172426, uint32_t(2)); }); });
(void)({ const Value t172427 = c2_72975; ({ const Value t172428[] = {Value((num(d_72979) * k_72981)), Value(k_72981)}; invoke(t172427, NM(188), SITE(108563), t172428, uint32_t(2)); }); });
(void)({ const Value t172431 = ({ const Value t172429 = o_72980; ({ const Value t172430[] = {listed({Value(96.0), Value(104.0), Value(112.0)})}; invoke(t172429, NM(178), SITE(108564), t172430, uint32_t(1)); }); }); set(c2_72975, NM(27), t172431, SITE(108565)); t172431; });
(void)({ const Value t172432 = c2_72975; invoke(t172432, NM(119), SITE(108566), nullptr, uint32_t(0)); });
(void)({ const Value t172433 = c2_72975; ({ const Value t172434[] = {Value(8.0), Value(0.0)}; invoke(t172433, NM(326), SITE(108567), t172434, uint32_t(2)); }); });
(void)({ const Value t172435 = c2_72975; ({ const Value t172436[] = {Value(5.5), Value((-0.6)), Value(4.6), Value((-0.65))}; invoke(t172435, NM(327), SITE(108568), t172436, uint32_t(4)); }); });
(void)({ const Value t172437 = c2_72975; ({ const Value t172438[] = {Value(3.4), Value((-1.5)), Value(1.9), Value((-0.85))}; invoke(t172437, NM(327), SITE(108569), t172438, uint32_t(4)); }); });
(void)({ const Value t172439 = c2_72975; ({ const Value t172440[] = {Value((-3.6)), Value((-0.8))}; invoke(t172439, NM(276), SITE(108570), t172440, uint32_t(2)); }); });
(void)({ const Value t172441 = c2_72975; ({ const Value t172442[] = {Value((-5.9)), Value((-3.1))}; invoke(t172441, NM(276), SITE(108571), t172442, uint32_t(2)); }); });
(void)({ const Value t172443 = c2_72975; ({ const Value t172444[] = {Value((-7.2)), Value((-3.1))}; invoke(t172443, NM(276), SITE(108572), t172444, uint32_t(2)); }); });
(void)({ const Value t172445 = c2_72975; ({ const Value t172446[] = {Value((-6.6)), Value((-0.6))}; invoke(t172445, NM(276), SITE(108573), t172446, uint32_t(2)); }); });
(void)({ const Value t172447 = c2_72975; ({ const Value t172448[] = {Value((-7.4)), Value((-0.5))}; invoke(t172447, NM(276), SITE(108574), t172448, uint32_t(2)); }); });
(void)({ const Value t172449 = c2_72975; ({ const Value t172450[] = {Value((-7.4)), Value(0.4)}; invoke(t172449, NM(276), SITE(108575), t172450, uint32_t(2)); }); });
(void)({ const Value t172451 = c2_72975; ({ const Value t172452[] = {Value((-1.0)), Value(0.9)}; invoke(t172451, NM(276), SITE(108576), t172452, uint32_t(2)); }); });
(void)({ const Value t172453 = c2_72975; ({ const Value t172454[] = {Value(2.6), Value(0.85)}; invoke(t172453, NM(276), SITE(108577), t172454, uint32_t(2)); }); });
(void)({ const Value t172455 = c2_72975; ({ const Value t172456[] = {Value(3.1), Value(0.4)}; invoke(t172455, NM(276), SITE(108578), t172456, uint32_t(2)); }); });
(void)({ const Value t172457 = c2_72975; invoke(t172457, NM(277), SITE(108579), nullptr, uint32_t(0)); });
(void)({ const Value t172458 = c2_72975; invoke(t172458, NM(204), SITE(108580), nullptr, uint32_t(0)); });
(void)({ const Value t172461 = ({ const Value t172459 = o_72980; ({ const Value t172460[] = {listed({Value(52.0), Value(60.0), Value(68.0)})}; invoke(t172459, NM(178), SITE(108581), t172460, uint32_t(1)); }); }); set(c2_72975, NM(27), t172461, SITE(108582)); t172461; });
(void)({ const Value t172462 = c2_72975; invoke(t172462, NM(119), SITE(108583), nullptr, uint32_t(0)); });
(void)({ const Value t172463 = c2_72975; ({ const Value t172464[] = {Value(4.5), Value((-0.68))}; invoke(t172463, NM(326), SITE(108584), t172464, uint32_t(2)); }); });
(void)({ const Value t172465 = c2_72975; ({ const Value t172466[] = {Value(3.4), Value((-1.4)), Value(2.2), Value((-0.9))}; invoke(t172465, NM(327), SITE(108585), t172466, uint32_t(4)); }); });
(void)({ const Value t172467 = c2_72975; invoke(t172467, NM(277), SITE(108586), nullptr, uint32_t(0)); });
(void)({ const Value t172468 = c2_72975; invoke(t172468, NM(204), SITE(108587), nullptr, uint32_t(0)); });
(void)({ const Value t172469 = c2_72975; invoke(t172469, NM(119), SITE(108588), nullptr, uint32_t(0)); });
(void)({ const Value t172470 = c2_72975; ({ const Value t172471[] = {Value(1.4), Value(0.1)}; invoke(t172470, NM(326), SITE(108589), t172471, uint32_t(2)); }); });
(void)({ const Value t172472 = c2_72975; ({ const Value t172473[] = {Value((-3.6)), Value(0.28)}; invoke(t172472, NM(276), SITE(108590), t172473, uint32_t(2)); }); });
(void)({ const Value t172474 = c2_72975; ({ const Value t172475[] = {Value((-3.8)), Value(0.1)}; invoke(t172474, NM(276), SITE(108591), t172475, uint32_t(2)); }); });
(void)({ const Value t172476 = c2_72975; invoke(t172476, NM(277), SITE(108592), nullptr, uint32_t(0)); });
(void)({ const Value t172477 = c2_72975; invoke(t172477, NM(204), SITE(108593), nullptr, uint32_t(0)); });
(void)({ const Value t172478 = c2_72975; invoke(t172478, NM(40), SITE(108594), nullptr, uint32_t(0)); });
return undefined;
}
// compressor 72912
Value w11836(const Call& c) { Globals& G = *now_; (void)c;      
return G.compressor_2456;
}
// plate 72940
Value w11864(const Call& c) { Globals& G = *now_; (void)c;      
return G.plate4_2472;
}
// skin2 73166
Value w11890(const Call& c) { Globals& G = *now_; (void)c;     const Value t172912 = c[0]; needObject(t172912); Value S44_73248 = get(t172912, NM(857), SITE(108989)); Value Z7_73249 = get(t172912, NM(878), SITE(108990)); Value C7_73250 = get(t172912, NM(811), SITE(108991)); Value seed2_73251 = c[1]; Value ph_73252 = c[2]; const Value t172913 = c[3]; needObject(t172913); Value t172914 = get(t172913, NM(191), SITE(108992)); if (t172914.undef()) t172914 = Value(0.06); Value foot8_73253 = t172914; Value t172915 = get(t172913, NM(1406), SITE(108993)); if (t172915.undef()) t172915 = Value(1.0); Value crisp_73254 = t172915; Value t172916 = get(t172913, NM(2053), SITE(108994)); if (t172916.undef()) t172916 = Value(0.0); Value torn_73255 = t172916; Value t172917 = get(t172913, NM(65), SITE(108995)); if (t172917.undef()) t172917 = Value(0.5); Value dark5_73256 = t172917; Value t172918 = get(t172913, NM(227), SITE(108996)); if (t172918.undef()) t172918 = Value(0.5); Value high4_73257 = t172918; Value t172919 = get(t172913, NM(456), SITE(108997)); if (t172919.undef()) t172919 = Value(0.024); Value base11_73258 = t172919; Value t172920 = get(t172913, NM(731), SITE(108998)); if (t172920.undef()) t172920 = Value(0.0); Value hazy2_73259 = t172920; Value t172921 = get(t172913, NM(519), SITE(108999)); if (t172921.undef()) t172921 = Value(0.0); Value airy2_73260 = t172921; 
Value ox_73261 = ({ const Value t172922[] = {seed2_73251, Value(1.0)}; call(G.hash_268, undefined, t172922, uint32_t(2)); }); Value oy_73262 = ({ Value t172924 = ({ const Value t172923[] = {seed2_73251, Value(2.0)}; call(G.hash_268, undefined, t172923, uint32_t(2)); }); add(t172924, Value((num(ph_73252) * 0.012))); });
return Value(function(w11891, "", 3, {S44_73248, ox_73261, oy_73262, foot8_73253, torn_73255, crisp_73254, base11_73258, hazy2_73259, airy2_73260, Z7_73249, dark5_73256, high4_73257, C7_73250}, 2));
}
// mmh 75107
Value w11989(const Call& c) { Globals& G = *now_; (void)c;     Value r4_74067 = c[0]; 
return Value((60.0 * Jpow(num(({ const Value t174467[] = {r4_74067}; call(G.clamp4_264, undefined, t174467, uint32_t(1)); })), 2.6)));
}
// bend 76991
Value w12140(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_74835 = c[0]; Value i_74836 = c[1]; Value name_74837 = c[2]; 
Value W9_74838 = get(self, NM(1008), SITE(112023));
if ((!truthy(get(W9_74838, NM(3214), SITE(112024))) || !truthy(get(self, NM(2056), SITE(112025))))) {
return Value(0.0);
}
double d_74839 = (truthy(get(self, NM(1502), SITE(112030))) ? ({ Value t177118 = ({ double t177117 = ({ double t177116 = (num(x_74835) - num(get(self, NM(58), SITE(112026)))); (t177116 / num(get(self, NM(1502), SITE(112027)))); }); add(Value(t177117), get(self, NM(103), SITE(112028))); }); (num(t177118) - num(get(W9_74838, NM(103), SITE(112029)))); }) : 0.0); Value own9_74840 = ({ const Value t177119[] = {Value((num(i_74836) * 0.618034))}; call(G.frac2_2409, undefined, t177119, uint32_t(1)); }); double u_74841 = ({ Value t177123 = get(W9_74838, NM(1394), SITE(112031)); (num(t177123) * (1.0 + ({ Value t177122 = get(W9_74838, NM(1920), SITE(112032)); (num(t177122) * num(({ const Value t177120 = W9_74838; ({ const Value t177121[] = {Value((d_74839 * num(get(self, NM(1004), SITE(112033)))))}; invoke(t177120, NM(3214), SITE(112034), t177121, uint32_t(1)); }); }))); }))); }); double q2_74842 = ((0.0006 * u_74841) * u_74841); double l_74843 = (q2_74842 / (1.0 + (3.6 * q2_74842))); Value soft_2_74844 = ({ const Value t177124 = element(G.STIFF_2414, name_74837); !t177124.none() ? t177124 : Value(0.8); }); double t_74845 = ({ double t177126 = ({ Value t177125 = get(self, NM(507), SITE(112035)); (num(t177125) * (less(soft_2_74844, Value(0.52), 0) ? 2.8 : 1.7)); }); (t177126 * (0.85 + (0.3 * num(own9_74840)))); });
if (((q2_74842 * num(soft_2_74844)) < 0.0004)) {
return Value(0.0);
}
return Value(({ double t177129 = ({ double t177127 = (l_74843 * num(soft_2_74844)); (t177127 * num(get(self, NM(2953), SITE(112036)))); }); (t177129 * ({ double t177128 = (1.0 + ((0.42 - (0.6 * l_74843)) * std::sin((t_74845 + (num(i_74836) * 2.4))))); (t177128 + (0.06 * std::sin(((t_74845 * 2.3) + (num(i_74836) * 5.1))))); })); }));
}
// plant2 78609
Value w12288(const Call& c) { (void)c;     Value p_76035 = c[0]; Value t179503 = c[1]; if (t179503.undef()) t179503 = Value(object()); Value s2_76036 = t179503; 
Value g_76037 = ({ const Value t179504 = get(s2_76036, NM(2493), SITE(113817)); !t179504.none() ? t179504 : Value(0.5); }); double n3_76038 = (4.0 + Jround((6.0 * num(g_76037))));
(void)({ const Value t179505 = p_76035; ({ const Value t179506[] = {Value(0.0), Value(0.2), Value(0.4)}; invoke(t179505, NM(239), SITE(113818), t179506, uint32_t(3)); }); });
(void)({ const Value t179507 = p_76035; ({ const Value t179508[] = {listed({listed({Value((-0.14)), Value(0.0)}), listed({Value(0.14), Value(0.0)}), listed({Value(0.17), Value(0.26)}), listed({Value((-0.17)), Value(0.26)})}), TX(12222)}; invoke(t179507, NM(124), SITE(113819), t179508, uint32_t(2)); }); });
{ double i_76039 = 0.0;
for (; (i_76039 < n3_76038); (i_76039 = (i_76039 + 1.0))) {
{
double a2_76040 = (((i_76039 / (n3_76038 - 1.0)) - 0.5) * 2.1); double L5_76041 = ({ double t179510 = ((0.35 + (0.55 * num(g_76037))) * (1.0 - (0.25 * std::fabs(a2_76040)))); (t179510 + (0.05 * Jmod(i_76039, 3.0))); }); double sw_76042 = (std::sin(({ double t179512 = (num(({ const Value t179511 = get(s2_76036, NM(174), SITE(113820)); truthy(t179511) ? t179511 : Value(0.0); })) * 0.9); (t179512 + i_76039); })) * 0.01); double x_76043 = ((std::sin(a2_76040) * L5_76041) + sw_76042); double y_76044 = (0.25 + (std::cos(a2_76040) * L5_76041));
(void)({ const Value t179513 = p_76035; ({ const Value t179514[] = {glue({TX(12223), ({ const Value t179515 = Value((x_76043 * 0.35)); ({ const Value t179516[] = {Value(3.0)}; invoke(t179515, NM(437), SITE(113821), t179516, uint32_t(1)); }); }), TX(67), ({ const Value t179517 = Value((y_76044 * 0.9)); ({ const Value t179518[] = {Value(3.0)}; invoke(t179517, NM(437), SITE(113822), t179518, uint32_t(1)); }); }), TX(67), ({ const Value t179519 = Value(x_76043); ({ const Value t179520[] = {Value(3.0)}; invoke(t179519, NM(437), SITE(113823), t179520, uint32_t(1)); }); }), TX(67), ({ const Value t179521 = Value(y_76044); ({ const Value t179522[] = {Value(3.0)}; invoke(t179521, NM(437), SITE(113824), t179522, uint32_t(1)); }); }), TX(393), ({ const Value t179523 = Value((x_76043 * 0.7)); ({ const Value t179524[] = {Value(3.0)}; invoke(t179523, NM(437), SITE(113825), t179524, uint32_t(1)); }); }), TX(67), ({ const Value t179525 = Value((y_76044 * 0.62)); ({ const Value t179526[] = {Value(3.0)}; invoke(t179525, NM(437), SITE(113826), t179526, uint32_t(1)); }); }), TX(12224)}), (truthy(double(i32(i_76039) & i32(1.0))) ? TX(12225) : TX(12226)), TX(12227), Value(0.006)}; invoke(t179513, NM(473), SITE(113827), t179514, uint32_t(4)); }); });
}
} }
return undefined;
}
// function 78629
Value w12292(const Call& c) { (void)c;     Value p2_76050 = c[0]; 
return ({ const Value t179548 = p2_76050; ({ const Value t179549[] = {Value(0.0), Value(0.0), Value(0.56), Value(0.035), TX(12231), Value(1.0), Value(0.01)}; invoke(t179548, NM(61), SITE(113842), t179549, uint32_t(7)); }); });
}
// function 78680
Value w12310(const Call& c) { (void)c;   const Value p_76069 = c.fn->held_()[0]; const Value r4_76071 = c.fn->held_()[1];  const Value t179603 = listOf(c[0]); Value x_76072 = element(t179603, 0.0); Value y_76073 = element(t179603, 1.0); Value n3_76074 = c[1]; 
return ({ const Value t179604 = p_76069; ({ const Value t179605[] = {x_76072, y_76073, Value(function(w12311, "", 1, {n3_76074, r4_76071}, 2))}; invoke(t179604, NM(638), SITE(113869), t179605, uint32_t(3)); }); });
}
// terrace2 88000
Value w12638(const Call& c) { Globals& G = *now_; (void)c;     Value K2_77965 = c[0]; Value l_77966 = c[1]; Value T6_77967 = c[2]; 
for (Walk t183762(l_77966); t183762.next();) { Value p_77968 = t183762.now();
{
Value h4_77969 = Value(function(w12639, "h4", 1, {T6_77967, p_77968}, 2)); Value P15_77970 = f419(K2_77965, made(SHAPE(76), {get(p_77968, NM(7), SITE(116406)), add(get(p_77968, NM(8), SITE(116407)), Value(1.0)), get(T6_77967, NM(302), SITE(116408)), ({ const Value t183763[] = {K2_77965, get(T6_77967, NM(522), SITE(116409))}; call(G.matAt2_2738, undefined, t183763, uint32_t(2)); }), get(T6_77967, NM(190), SITE(116410)), h4_77969}), undefined);
if (less(f12639(Value(1.0), T6_77967, p_77968), Value(0.17), 0)) {
{
{ double e_77973 = 0.0;
for (; (e_77973 < 3.0); (e_77973 = (e_77973 + 1.0))) {
(void)({ const Value t183765 = P15_77970; ({ const Value t183766[] = {Value(((-4.0) + (e_77973 * 3.6))), Value((-0.5)), Value((8.0 + (7.0 * num(f12639(Value((20.0 + e_77973)), T6_77967, p_77968))))), (less(f12639(Value(2.0), T6_77967, p_77968), Value(0.7), 0) ? TX(499) : TX(225)), Value(double(i32(num(({ double t183767 = e_77973; add(Value(t183767), get(p_77968, NM(532), SITE(116411))); }))) & i32(7.0)))}; invoke(t183765, NM(500), SITE(116412), t183766, uint32_t(5)); }); });
} }
continue;
}
}
double w_77971 = (9.5 + (4.5 * num(f12639(Value(3.0), T6_77967, p_77968))));
(void)({ double t183772 = ({ Value t183768 = get(p_77968, NM(7), SITE(116413)); (num(t183768) - ((w_77971 / 2.0) * num(get(T6_77967, NM(302), SITE(116414))))); }); Value t183773 = add(get(p_77968, NM(8), SITE(116415)), Value(1.0)); Value t183774 = get(T6_77967, NM(302), SITE(116416)); f536(K2_77965, Value(t183772), t183773, t183774, made(SHAPE(1536), {Value(w_77971), Value((1.0 + double(i32((num(f12639(Value(4.0), T6_77967, p_77968)) * 2.4)) | i32(0.0)))), Value(double(i32(double(i32(num(({ double t183770 = ({ double t183769 = (num(get(T6_77967, NM(127), SITE(116417))) * 13.0); (t183769 + (num(get(p_77968, NM(532), SITE(116418))) * 5.0)); }); add(Value(t183770), get(T6_77967, NM(522), SITE(116419))); }))) | i32(0.0))) & i32(4095.0))), Value(less(f12639(Value(5.0), T6_77967, p_77968), Value(0.74), 0)), ({ const Value t183771[] = {K2_77965, get(T6_77967, NM(522), SITE(116420))}; call(G.matAt2_2738, undefined, t183771, uint32_t(2)); }), get(T6_77967, NM(190), SITE(116421))})); });
if (less(f12639(Value(6.0), T6_77967, p_77968), Value(0.4), 0)) {
(void)({ const Value t183775 = P15_77970; ({ const Value t183776[] = {Value(((w_77971 / 2.0) + 1.6)), Value((-0.6)), Value((5.0 + (4.0 * num(f12639(Value(7.0), T6_77967, p_77968))))), TX(499), Value(double(i32(num(get(p_77968, NM(532), SITE(116422)))) & i32(7.0)))}; invoke(t183775, NM(500), SITE(116423), t183776, uint32_t(5)); }); });
}
}
}
return undefined;
}
// function 88198
Value w12663(const Call& c) { (void)c;     Value e_78070 = c[0]; 
return listed({listed({Value(((-20.0) + (num(e_78070) * 5.2))), Value((0.4 + (num(e_78070) * 0.42)))}), listed({Value(((-20.0) + (num(e_78070) * 5.2))), Value((1.4 + (num(e_78070) * 0.42)))})});
}
// X 88245
Value f12669(double u_78104, Value i_78094, double d_78096) { 
return add(get(i_78094, NM(103), SITE(116692)), Value((d_78096 * (((30.0 * std::sin((u_78104 * 13.0))) * (1.0 - (0.3 * u_78104))) + (26.0 * u_78104)))));
}
// function 89247
Value w12789(const Call& c) { (void)c;   const Value K2_78597 = c.fn->held_()[0]; const Value q2_78598 = c.fn->held_()[1];  Value X_78603 = c[0]; 
return ({ const Value t185120 = get(K2_78597, NM(104), SITE(117258)); ({ const Value t185121[] = {X_78603, get(q2_78598, NM(522), SITE(117259))}; invoke(t185120, NM(81), SITE(117260), t185121, uint32_t(2)); }); });
}
// feather 91888
Value w13050(const Call& c) { Globals& G = *now_; (void)c;     Value s2_79950 = c[0]; 
Value l_79951 = listed({listed({Value((-0.3)), Value(0.0)})});
{ double e_79952 = 0.0;
for (; (e_79952 <= 14.0); (e_79952 = (e_79952 + 1.0))) {
{
double u_79953 = (e_79952 / 14.0);
(void)({ const Value t188570 = l_79951; ({ const Value t188571[] = {listed({Value(((u_79953 - 0.5) * 1.1)), Value(({ double t188573 = ((0.55 + (0.45 * std::sin((M_PI * u_79953)))) * (truthy(double(i32(e_79952) & i32(1.0))) ? 1.0 : 0.8)); (t188573 * (0.85 + (0.25 * num(({ const Value t188572[] = {s2_79950, Value(e_79952)}; call(G.hash_268, undefined, t188572, uint32_t(2)); }))))); }))})}; invoke(t188570, NM(2), SITE(119352), t188571, uint32_t(1)); }); });
}
} }
(void)({ const Value t188574 = l_79951; ({ const Value t188575[] = {listed({Value(0.3), Value(0.0)})}; invoke(t188574, NM(2), SITE(119353), t188575, uint32_t(1)); }); });
return l_79951;
}
// species 92937
Value w13113(const Call& c) { (void)c;     Value r4_80130 = c[0]; Value d_80131 = c[1]; Value H7_80132 = c[2]; 
return (less(r4_80130, Value(0.66), 0) ? listed({TX(12813), Value(9.0), Value(19.0)}) : (less(r4_80130, Value(0.84), 0) ? listed({TX(499), Value(9.0), Value(20.0)}) : (less(r4_80130, Value(0.92), 0) ? listed({TX(26), Value(0.4), Value(1.0)}) : listed({TX(504), Value(0.7), Value(2.6)}))));
}
// function 93737
Value w13153(const Call& c) { (void)c;   const Value K2_80251 = c.fn->held_()[0]; const Value z_80253 = c.fn->held_()[1];  Value X_80260 = c[0]; 
return ({ const Value t189013 = get(K2_80251, NM(104), SITE(119619)); ({ const Value t189014[] = {X_80260, z_80253}; invoke(t189013, NM(81), SITE(119620), t189014, uint32_t(2)); }); });
}
// feedlot 95090
Value w13285(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81124 = c[0]; Value i_81125 = c[1]; Value T6_81126 = c[2]; 
Value P15_81127 = ({ const Value t191438[] = {K2_81124, T6_81126}; call(G.kit3_3000, undefined, t191438, uint32_t(2)); });
(void)({ const Value t191439 = P15_81127; ({ const Value t191440[] = {listed({listed({Value((-60.0)), Value((-3.0))}), listed({Value((-52.0)), Value(1.0)}), listed({Value(50.0), Value(1.4)}), listed({Value(60.0), Value((-3.0))})}), ({ const Value t191441 = K2_81124; ({ const Value t191442[] = {listed({Value(146.0), Value(116.0), Value(88.0)}), Value(0.7)}; invoke(t191441, NM(512), SITE(121047), t191442, uint32_t(2)); }); }), Value(false)}; invoke(t191439, NM(487), SITE(121048), t191440, uint32_t(3)); }); });
(void)({ const Value t191443 = P15_81127; ({ const Value t191444[] = {Value(38.0), Value((-1.0)), Value(14.0), Value(17.0), listed({Value(178.0), Value(178.0), Value(170.0)})}; invoke(t191443, NM(488), SITE(121049), t191444, uint32_t(5)); }); });
(void)({ const Value t191445 = P15_81127; ({ const Value t191446[] = {Value(41.0), Value(16.0), Value(7.0), Value(5.0), listed({Value(168.0), Value(168.0), Value(160.0)})}; invoke(t191445, NM(488), SITE(121050), t191446, uint32_t(5)); }); });
{ double e_81129 = 0.0;
for (; (e_81129 < 3.0); (e_81129 = (e_81129 + 1.0))) {
{
(void)({ const Value t191448 = P15_81127; ({ const Value t191449[] = {Value((20.0 + (e_81129 * 5.6))), Value((-1.0)), Value(5.0), Value(13.0), listed({Value(198.0), Value(200.0), Value(196.0)})}; invoke(t191448, NM(496), SITE(121051), t191449, uint32_t(5)); }); });
(void)({ const Value t191450 = P15_81127; ({ const Value t191451[] = {listed({listed({Value((20.0 + (e_81129 * 5.6))), Value(12.0)}), listed({Value((22.5 + (e_81129 * 5.6))), Value(14.4)}), listed({Value((25.0 + (e_81129 * 5.6))), Value(12.0)})}), listed({Value(186.0), Value(188.0), Value(184.0)})}; invoke(t191450, NM(487), SITE(121052), t191451, uint32_t(2)); }); });
}
} }
(void)({ const Value t191452 = P15_81127; ({ const Value t191453[] = {listed({listed({listed({Value(24.0), Value(14.0)}), listed({Value(44.0), Value(21.0)})})}), listed({Value(150.0), Value(154.0), Value(156.0)}), Value(1.4)}; invoke(t191452, NM(210), SITE(121053), t191453, uint32_t(3)); }); });
(void)({ const Value t191454 = K2_81124; ({ const Value t191455[] = {({ Obj* t191456 = object(4); copyInto(t191456, i_81125); t191456->put(NM(103), Value((num(get(i_81125, NM(103), SITE(121054))) - 22.0))); t191456->put(NM(532), get(i_81125, NM(516), SITE(121055))); t191456->put(NM(61), get(T6_81126, NM(61), SITE(121056))); Value{t191456}; }), TX(11680), made(SHAPE(1516), {Value(16.0), Value(30.0), listed({listed({TX(1436)}), listed({TX(12871)}), listed({TX(1410), TX(12540)}), listed({TX(12872)})})})}; invoke(t191454, NM(1579), SITE(121057), t191455, uint32_t(3)); }); });
Value l_81128 = listed({listed({listed({Value((-56.0)), Value(1.5)}), listed({Value(18.0), Value(1.5)})}), listed({listed({Value((-56.0)), Value(0.9)}), listed({Value(18.0), Value(0.9)})})});
{ double a2_81130 = (-56.0);
for (; (a2_81130 <= 18.0); (void)(a2_81130 = (a2_81130 + 5.0))) {
(void)({ const Value t191458 = l_81128; ({ const Value t191459[] = {listed({listed({Value(a2_81130), Value(0.0)}), listed({Value(a2_81130), Value(1.7)})})}; invoke(t191458, NM(2), SITE(121058), t191459, uint32_t(1)); }); });
} }
(void)({ const Value t191460 = P15_81127; ({ const Value t191461[] = {l_81128, listed({Value(150.0), Value(128.0), Value(104.0)}), Value(1.0)}; invoke(t191460, NM(210), SITE(121059), t191461, uint32_t(3)); }); });
(void)({ const Value t191462 = P15_81127; ({ const Value t191463[] = {({ const Value t191464 = listed({Value((-54.0)), Value((-20.0)), Value(14.0)}); ({ const Value t191465[] = {Value(function(w13286, "", 1, {}, 2))}; invoke(t191464, NM(16), SITE(121060), t191465, uint32_t(1)); }); }), get(P15_81127, NM(190), SITE(121061)), Value(1.2)}; invoke(t191462, NM(210), SITE(121062), t191463, uint32_t(3)); }); });
for (Walk t191466(listed({Value((-54.0)), Value((-20.0)), Value(14.0)})); t191466.next();) { Value a2_81132 = t191466.now();
{
(void)({ const Value t191467 = P15_81127; ({ const Value t191468[] = {a2_81132, Value(11.0), Value(2.2), listed({Value(240.0), Value(240.0), Value(224.0)})}; invoke(t191467, NM(133), SITE(121063), t191468, uint32_t(4)); }); });
(void)({ const Value t191469 = P15_81127; ({ const Value t191470[] = {a2_81132, Value(10.0), Value(9.0), listed({Value(236.0), Value(240.0), Value(232.0)}), Value(0.26)}; invoke(t191469, NM(498), SITE(121064), t191470, uint32_t(5)); }); });
}
}
if (truthy(({ const Value t191471[] = {K2_81124}; call(G.day6_3001, undefined, t191471, uint32_t(1)); }))) {
{ double e_81133 = 0.0;
for (; (e_81133 < 5.0); (e_81133 = (e_81133 + 1.0))) {
(void)({ Value t191483 = get(K2_81124, NM(186), SITE(121065)); Value t191484 = ({ const Value t191473 = P15_81127; ({ const Value t191474[] = {Value(({ double t191476 = ((-44.0) + (e_81133 * 16.0)); (t191476 + (4.0 * std::sin(({ double t191475 = (num(get(K2_81124, NM(507), SITE(121066))) * 0.1); (t191475 + e_81133); })))); }))}; invoke(t191473, NM(481), SITE(121067), t191474, uint32_t(1)); }); }); Value t191485 = ({ const Value t191477 = P15_81127; ({ const Value t191478[] = {Value((2.0 + double(i32(e_81133) & i32(1.0))))}; invoke(t191477, NM(485), SITE(121068), t191478, uint32_t(1)); }); }); double t191486 = (6.0 * num(get(P15_81127, NM(302), SITE(121069)))); Value t191487 = ({ const Value t191479 = K2_81124; ({ const Value t191480[] = {get(get(K2_81124, NM(207), SITE(121070)), NM(506), SITE(121071)), ({ const Value t191481 = get(K2_81124, NM(207), SITE(121072)); ({ const Value t191482[] = {listed({Value(190.0), Value(156.0), Value(118.0)})}; invoke(t191481, NM(193), SITE(121073), t191482, uint32_t(1)); }); }), Value(0.5)}; invoke(t191479, NM(480), SITE(121074), t191480, uint32_t(3)); }); }); f417(t191483, t191484, t191485, t191486, t191487, Value(0.1), Value(e_81133)); });
} }
}
return undefined;
}
// board4 95272
Value w13311(const Call& c) { (void)c;     Value P15_81255 = c[0]; Value t_81256 = c[1]; Value a2_81257 = c[2]; Value b_81258 = c[3]; Value size2_81259 = c[4]; Value q2_81260 = c[5]; Value post2_81261 = c[6]; 
double w_81262 = (((num(lengthOf(t_81256, SITE(121294))) * num(size2_81259)) * 0.62) + 0.5);
if (!equal(post2_81261, ({ 0.0; undefined; }))) {
(void)({ const Value t191782 = P15_81255; ({ const Value t191783[] = {listed({listed({listed({Value((num(a2_81257) - (w_81262 * 0.4))), post2_81261}), listed({Value((num(a2_81257) - (w_81262 * 0.4))), b_81258})}), listed({listed({add(a2_81257, Value((w_81262 * 0.4))), post2_81261}), listed({add(a2_81257, Value((w_81262 * 0.4))), b_81258})})}), get(P15_81255, NM(190), SITE(121295)), Value(1.0)}; invoke(t191782, NM(210), SITE(121296), t191783, uint32_t(3)); }); });
}
(void)({ const Value t191784 = P15_81255; ({ const Value t191785[] = {Value((num(a2_81257) - (w_81262 / 2.0))), b_81258, Value(w_81262), Value((num(size2_81259) * 1.3)), q2_81260}; invoke(t191784, NM(488), SITE(121297), t191785, uint32_t(5)); }); });
(void)({ const Value t191786 = P15_81255; ({ const Value t191787[] = {t_81256, a2_81257, add(b_81258, Value((num(size2_81259) * 0.32))), size2_81259, listed({Value(244.0), Value(238.0), Value(222.0)})}; invoke(t191786, NM(39), SITE(121298), t191787, uint32_t(5)); }); });
return undefined;
}
// fire 95309
Value w13319(const Call& c) { (void)c;     Value K2_81300 = c[0]; Value P15_81301 = c[1]; Value a2_81302 = c[2]; Value b_81303 = c[3]; Value t191840 = c[4]; if (t191840.undef()) t191840 = Value(1.0); Value k_81304 = t191840; 
(void)({ const Value t191841 = P15_81301; ({ const Value t191842[] = {listed({listed({listed({Value((num(a2_81302) - (0.5 * num(k_81304)))), b_81303}), listed({add(a2_81302, Value((0.5 * num(k_81304)))), add(b_81303, Value((0.2 * num(k_81304))))})}), listed({listed({add(a2_81302, Value((0.5 * num(k_81304)))), b_81303}), listed({Value((num(a2_81302) - (0.5 * num(k_81304)))), add(b_81303, Value((0.2 * num(k_81304))))})})}), listed({Value(94.0), Value(70.0), Value(54.0)}), Value(2.0)}; invoke(t191841, NM(210), SITE(121333), t191842, uint32_t(3)); }); });
if (less(get(get(K2_81300, NM(504), SITE(121334)), NM(542), SITE(121335)), Value(0.4), 1)) {
return undefined;
}
double f3_81305 = (num(get(K2_81300, NM(507), SITE(121336))) * 7.0);
(void)({ const Value t191843 = P15_81301; ({ const Value t191844[] = {a2_81302, add(b_81303, Value(0.5)), Value((4.5 * num(k_81304))), listed({Value(255.0), Value(150.0), Value(70.0)}), Value(((0.5 * (0.3 + (0.7 * num(get(get(K2_81300, NM(207), SITE(121337)), NM(65), SITE(121338)))))) * (1.0 + (0.1 * std::sin(f3_81305)))))}; invoke(t191843, NM(498), SITE(121339), t191844, uint32_t(5)); }); });
(void)({ const Value t191845 = P15_81301; ({ const Value t191846[] = {listed({listed({Value((num(a2_81302) - (0.36 * num(k_81304)))), add(b_81303, Value(0.1))}), listed({Value((num(a2_81302) - (0.18 * num(k_81304)))), add(b_81303, Value(((0.7 + (0.1 * std::sin(f3_81305))) * num(k_81304))))}), listed({a2_81302, add(b_81303, Value(((0.45 + (0.1 * std::sin((f3_81305 * 1.3)))) * num(k_81304))))}), listed({add(a2_81302, Value((0.12 * num(k_81304)))), add(b_81303, Value(((0.95 + (0.14 * std::sin((f3_81305 * 0.8)))) * num(k_81304))))}), listed({add(a2_81302, Value((0.36 * num(k_81304)))), add(b_81303, Value(0.1))})}), ({ const Value t191847 = K2_81300; ({ const Value t191848[] = {listed({Value(255.0), Value(176.0), Value(84.0)}), Value(0.92)}; invoke(t191847, NM(479), SITE(121340), t191848, uint32_t(2)); }); }), Value(false)}; invoke(t191845, NM(487), SITE(121341), t191846, uint32_t(3)); }); });
(void)({ const Value t191849 = P15_81301; ({ const Value t191850[] = {a2_81302, add(b_81303, Value((1.1 * num(k_81304)))), Value(0.1), Value(0.8), Value(6.0), Value(0.22), Value(6.0)}; invoke(t191849, NM(499), SITE(121342), t191850, uint32_t(7)); }); });
return undefined;
}
// skaters 95733
Value w13364(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81549 = c[0]; Value q2_81550 = c[1]; Value T6_81551 = c[2]; 
Value P15_81552 = f419(K2_81549, T6_81551, undefined);
for (Walk t192444(listed({Value((-1.0)), Value(1.0)})); t192444.next();) { Value d_81554 = t192444.now();
(void)({ const Value t192445 = P15_81552; ({ const Value t192446[] = {({ const Value t192447 = listed({listed({Value(2.3), Value(0.0)}), listed({Value(3.0), Value(0.12)}), listed({Value(3.6), Value(0.45)}), listed({Value(4.0), Value(1.3)}), listed({Value(4.7), Value(1.3)}), listed({Value(4.7), Value(0.0)})}); ({ const Value t192448[] = {Value(function(w13365, "", 1, {d_81554}, 2))}; invoke(t192447, NM(16), SITE(121735), t192448, uint32_t(1)); }); }), listed({Value(176.0), Value(170.0), Value(160.0)})}; invoke(t192445, NM(487), SITE(121736), t192446, uint32_t(2)); }); });
}
Value g_81553 = ({ const Value t192449[] = {K2_81549, Value(2.1), Value(2.4), ({ const Value t192450 = T6_81551; ({ const Value t192451[] = {Value(1.0)}; invoke(t192450, NM(61), SITE(121737), t192451, uint32_t(1)); }); })}; call(G.toFro_1038, undefined, t192449, uint32_t(4)); });
(void)({ const Value t192452 = P15_81552; ({ const Value t192453[] = {listed({listed({listed({Value((num(get(g_81553, NM(7), SITE(121738))) - 0.4)), Value(0.14)}), listed({add(get(g_81553, NM(7), SITE(121739)), Value(0.4)), Value(0.14)})})}), listed({Value(180.0), Value(70.0), Value(60.0)}), Value(Jmax(1.4, (0.05 * num(get(T6_81551, NM(302), SITE(121740))))))}; invoke(t192452, NM(210), SITE(121741), t192453, uint32_t(3)); }); });
for (Walk t192454(listed({Value((-0.24)), Value(0.24)})); t192454.next();) { Value a2_81557 = t192454.now();
(void)({ const Value t192455 = P15_81552; ({ const Value t192456[] = {add(get(g_81553, NM(7), SITE(121742)), a2_81557), Value(0.06), Value(0.05), listed({Value(230.0), Value(226.0), Value(214.0)}), Value(false)}; invoke(t192455, NM(349), SITE(121743), t192456, uint32_t(5)); }); });
}
(void)({ const Value t192457[] = {K2_81549, get(q2_81550, NM(522), SITE(121744)), ({ const Value t192458 = P15_81552; ({ const Value t192459[] = {get(g_81553, NM(7), SITE(121745))}; invoke(t192458, NM(481), SITE(121746), t192459, uint32_t(1)); }); }), ({ const Value t192460 = P15_81552; ({ const Value t192461[] = {Value(0.15)}; invoke(t192460, NM(485), SITE(121747), t192461, uint32_t(1)); }); }), get(q2_81550, NM(532), SITE(121748)), made(SHAPE(1985), {({ const Value t192462 = get(g_81553, NM(370), SITE(121749)); truthy(t192462) ? t192462 : Value(1.0); }), Value(0.88), Value(4.0), TX(2511), TX(1461)})}; call(G.manAt_3027, undefined, t192457, uint32_t(6)); });
(void)({ const Value t192463[] = {K2_81549, q2_81550, Value(5.6), made(SHAPE(1986), {Value((-1.0)), Value(0.85), TX(1323)}), Value(1.0)}; call(G.one7_3026, undefined, t192463, uint32_t(5)); });
(void)({ const Value t192464[] = {K2_81549, q2_81550, Value((-5.4)), made(SHAPE(1980), {Value(1.0), Value(0.86), TX(1077)}), Value(2.0)}; call(G.one7_3026, undefined, t192464, uint32_t(5)); });
return undefined;
}
// prairiedogs 96237
Value w13422(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81856 = c[0]; Value q2_81857 = c[1]; Value T6_81858 = c[2]; 
Value P15_81859 = f419(K2_81856, T6_81858, undefined); Value hide_81860 = ({ const Value t193220[] = {Value(std::sin(num(({ double t193221 = (num(get(K2_81856, NM(507), SITE(122189))) * 0.17); add(Value(t193221), get(q2_81857, NM(532), SITE(122190))); })))), Value(0.86), Value(0.95)}; call(G.ease_267, undefined, t193220, uint32_t(3)); });
{ double e_81861 = 0.0;
for (; (e_81861 < 6.0); (e_81861 = (e_81861 + 1.0))) {
{
Value a2_81862 = ({ double t193225 = ((e_81861 - 2.5) * 1.7); add(Value(t193225), ({ const Value t193223 = T6_81858; ({ const Value t193224[] = {Value(e_81861)}; invoke(t193223, NM(61), SITE(122191), t193224, uint32_t(1)); }); })); }); bool up6_81863 = (std::sin(({ double t193226 = (num(get(K2_81856, NM(507), SITE(122192))) * 0.3); (t193226 + (e_81861 * 2.0)); })) > 0.3);
(void)({ const Value t193227 = P15_81859; ({ const Value t193228[] = {listed({listed({Value((num(a2_81862) - 0.6)), Value(0.0)}), listed({Value((num(a2_81862) - 0.25)), Value(0.2)}), listed({add(a2_81862, Value(0.25)), Value(0.2)}), listed({add(a2_81862, Value(0.6)), Value(0.0)})}), ({ const Value t193229 = K2_81856; ({ const Value t193230[] = {({ const Value t193231 = get(K2_81856, NM(207), SITE(122193)); ({ const Value t193232[] = {listed({Value(190.0), Value(152.0), Value(118.0)})}; invoke(t193231, NM(193), SITE(122194), t193232, uint32_t(1)); }); }), Value(0.5)}; invoke(t193229, NM(512), SITE(122195), t193230, uint32_t(2)); }); })}; invoke(t193227, NM(487), SITE(122196), t193228, uint32_t(2)); }); });
if ((less(hide_81860, Value(0.5), 0) || (e_81861 == 1.0))) {
(void)({ const Value t193233 = K2_81856; ({ const Value t193234[] = {((up6_81863 || (e_81861 == 1.0)) ? TX(11690) : TX(1192)), add(add(get(q2_81857, NM(103), SITE(122197)), a2_81862), Value(0.1)), get(q2_81857, NM(522), SITE(122198)), made(SHAPE(2008), {Value((truthy(double(i32(e_81861) & i32(1.0))) ? 1.0 : (-1.0))), TX(12959), Value(0.72), Value(({ Value t193237 = element(({ const Value t193235 = T6_81858; ({ const Value t193236[] = {add(get(q2_81857, NM(103), SITE(122199)), a2_81862)}; invoke(t193235, NM(81), SITE(122200), t193236, uint32_t(1)); }); }), 1.0); (num(t193237) - (0.14 * num(get(T6_81858, NM(302), SITE(122201))))); }))})}; invoke(t193233, NM(1161), SITE(122202), t193234, uint32_t(4)); }); });
}
}
} }
return undefined;
}
// function 96292
Value w13430(const Call& c) { (void)c;   const Value a2_81903 = c.fn->held_()[0]; const Value d_81901 = c.fn->held_()[1]; const double w_81904 = num(c.fn->held_()[2]);  Value __81906 = c[0]; Value e_81907 = c[1]; 
return listed({({ Value t193336 = add(a2_81903, Value((0.4 * num(d_81901)))); add(t193336, Value((1.1 * std::cos(((num(e_81907) * 0.628) + w_81904))))); }), Value((3.1 + (0.3 * std::sin(((num(e_81907) * 0.628) + w_81904)))))});
}
// irrigator 96316
Value w13433(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81921 = c[0]; Value q2_81922 = c[1]; Value T6_81923 = c[2]; 
Value P15_81924 = f419(K2_81921, T6_81923, undefined);
(void)({ const Value t193369[] = {K2_81921, P15_81924, Value((-7.6)), Value(7.6), get(q2_81922, NM(532), SITE(122276))}; call(G.creek_3029, undefined, t193369, uint32_t(5)); });
{ double e_81925 = 0.0;
for (; (e_81925 < 8.0); (e_81925 = (e_81925 + 1.0))) {
(void)({ const Value t193371 = P15_81924; ({ const Value t193372[] = {listed({listed({listed({Value(((-5.6) + (e_81925 * 1.6))), Value(0.08)}), listed({Value(((-5.4) + (e_81925 * 1.6))), Value(0.42)}), listed({Value(((-5.0) + (e_81925 * 1.6))), Value(0.3)}), listed({Value(((-4.8) + (e_81925 * 1.6))), Value(0.02)})})}), listed({Value(60.0), Value(62.0), Value(66.0)}), Value(1.6)}; invoke(t193371, NM(210), SITE(122277), t193372, uint32_t(3)); }); });
} }
if (truthy(({ const Value t193373[] = {K2_81921}; call(G.out5_3023, undefined, t193373, uint32_t(1)); }))) {
(void)({ const Value t193374[] = {K2_81921, q2_81922, Value(1.0), made(SHAPE(2010), {TX(1079), Value((-1.0)), TX(1080), Value(2.0), TX(11759), TX(12966)})}; call(G.one7_3026, undefined, t193374, uint32_t(4)); });
}
return undefined;
}
// species 97443
Value w13522(const Call& c) { (void)c;     Value r4_82483 = c[0]; 
return (less(r4_82483, Value(0.8), 0) ? listed({TX(26), Value(0.5), Value(1.3)}) : (less(r4_82483, Value(0.94), 0) ? listed({TX(2016), Value(0.6), Value(1.6)}) : listed({TX(2568), Value(2.4), Value(5.0)})));
}
// elephants 98357
Value w13626(const Call& c) { Globals& G = *now_; (void)c;     Value K2_82922 = c[0]; Value q2_82923 = c[1]; Value T6_82924 = c[2]; 
Value n3_82925 = ({ const Value t195403[] = {T6_82924, Value(1.0), Value(3.0), Value(6.0)}; call(G.some_3120, undefined, t195403, uint32_t(4)); }); Value l_82926 = ({ const Value t195404 = global(NM(122), SITE(123390)); ({ const Value t195405[] = {made(SHAPE(6), {n3_82925}), Value(function(w13627, "", 2, {}, 2))}; invoke(t195404, NM(123), SITE(123391), t195405, uint32_t(2)); }); });
if (less(({ const Value t195406 = T6_82924; ({ const Value t195407[] = {Value(3.0)}; invoke(t195406, NM(61), SITE(123392), t195407, uint32_t(1)); }); }), Value(0.6), 0)) {
(void)f3004(K2_82922, q2_82923, T6_82924, l_82926, n3_82925, 6.2, 1.2, 130.0, made(SHAPE(2020), {Value(function(w13628, "each", 1, {K2_82922, l_82926, T6_82924}, 2))}));
} else {
(void)({ double t195408 = (6.0 * num(n3_82925)); f3002(K2_82922, q2_82923, T6_82924, l_82926, n3_82925, t195408, made(SHAPE(2021), {Value(1.6), Value(0.0), Value(function(w13629, "each", 1, {K2_82922}, 2))})); });
}
if (less(({ const Value t195409 = T6_82924; ({ const Value t195410[] = {Value(5.0)}; invoke(t195409, NM(61), SITE(123393), t195410, uint32_t(1)); }); }), Value(0.4), 0)) {
{ double j_82931 = 0.0;
for (; (j_82931 < 3.0); (j_82931 = (j_82931 + 1.0))) {
(void)({ const Value t195412 = K2_82922; ({ const Value t195413[] = {TX(1330), Value(({ double t195414 = (num(get(q2_82923, NM(103), SITE(123394))) - 8.0); (t195414 + (j_82931 * 1.4)); })), Value((num(get(q2_82923, NM(522), SITE(123395))) - 2.0)), made(SHAPE(2022), {Value(1.0), Value(0.7)})}; invoke(t195412, NM(1161), SITE(123396), t195413, uint32_t(4)); }); });
} }
}
return undefined;
}
// hyenas 98430
Value w13647(const Call& c) { Globals& G = *now_; (void)c;     Value K2_82999 = c[0]; Value q2_83000 = c[1]; Value T6_83001 = c[2]; 
(void)f3004(K2_82999, q2_83000, T6_83001, TX(1553), ({ const Value t195544[] = {T6_83001, Value(1.0), Value(1.0), Value(3.0)}; call(G.some_3120, undefined, t195544, uint32_t(4)); }), 3.0, 1.5, 90.0, undefined);
{ double j_83002 = 0.0;
for (; (j_83002 < 1.0); (j_83002 = (j_83002 + 1.0))) {
(void)f3010(K2_82999, q2_83000, T6_83001, 10.0, 0.8);
} }
return undefined;
}
// function 100214
Value w13836(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_83990 = c.fn->held_()[0];  Value n3_84003 = c[0]; Value X_84004 = c[1]; Value z_84005 = c[2]; Value o_84006 = c[3]; 
return ({ const Value t198622[] = {K2_83990, null, Value(function(w13837, "", 1, {X_84004, z_84005, n3_84003, o_84006}, 2))}; call(G.alive_2630, undefined, t198622, uint32_t(3)); });
}
// Y 100870
double f13922(Value b_84269, Value y_84261, Value m3_84262) { 
return (num(y_84261) - (num(b_84269) * num(m3_84262)));
}
Value w13922(const Call& c) { (void)c; const Value y_84261 = c.fn->held_()[0]; const Value m3_84262 = c.fn->held_()[1]; return Value(f13922(c[0], y_84261, m3_84262)); }
// ohi 101208
Value w13965(const Call& c) { Globals& G = *now_; (void)c;     Value s2_84558 = c[0]; 
double y02_84559 = (0.17 + (0.05 * num(({ const Value t199889[] = {s2_84558, Value(1.0)}; call(G.hash_268, undefined, t199889, uint32_t(2)); })))); Value C7_84560 = listed({listed({Value((-0.31)), Value(0.5)}), listed({Value(0.3), Value(0.54)}), listed({Value((-0.36)), Value(0.68)}), listed({Value(0.35), Value(0.72)}), listed({Value((-0.13)), Value(0.62)}), listed({Value(0.12), Value(0.66)}), listed({Value((-0.2)), Value(0.84)}), listed({Value(0.19), Value(0.87)}), listed({Value(0.0), Value(0.95)})}); Value bark2_84561 = listed({({ const Value t199890[] = {Value(0.0), Value(0.0), Value(0.0), Value((y02_84559 + 0.02)), Value(0.026), Value(0.02)}; call(G.stick3_3206, undefined, t199890, uint32_t(6)); })}); Value m3_84562 = Value(array());
(void)({ const Value t199891 = C7_84560; ({ const Value t199892[] = {Value(function(w13966, "", 2, {s2_84558, Value(y02_84559), bark2_84561, m3_84562}, 2))}; invoke(t199891, NM(21), SITE(126174), t199892, uint32_t(1)); }); });
Value g_84563 = ({ const Value t199893[] = {({ Arr* t199894 = array(2); spread(t199894, bark2_84561); spread(t199894, m3_84562); Value{t199894}; })}; call(G.many3_3205, undefined, t199893, uint32_t(1)); });
(void)({ const Value t199895 = listed({listed({Value((-0.026)), Value(0.0)}), listed({Value((-0.02)), Value(y02_84559)}), listed({Value((-0.17)), Value(0.45)}), listed({Value((-0.155)), Value(0.455)}), listed({Value((-0.012)), Value((y02_84559 + 0.1))}), listed({Value((-0.09)), Value(0.56)}), listed({Value((-0.075)), Value(0.565)}), listed({Value(0.004), Value((y02_84559 + 0.12))}), listed({Value(0.08), Value(0.58)}), listed({Value(0.095), Value(0.575)}), listed({Value(0.014), Value((y02_84559 + 0.09))}), listed({Value(0.16), Value(0.47)}), listed({Value(0.175), Value(0.465)}), listed({Value(0.022), Value(y02_84559)}), listed({Value(0.026), Value(0.0)})}); set(g_84563, NM(52), t199895, SITE(126175)); t199895; });
(void)({ const double t199896 = 13.0; set(g_84563, NM(56), Value(t199896), SITE(126176)); t199896; });
(void)({ const Value t199897 = listed({listed({Value((-0.022)), Value(0.0)}), listed({Value((-0.016)), Value(0.3)}), listed({Value((-0.36)), Value(0.44)}), listed({Value((-0.44)), Value(0.64)}), listed({Value((-0.3)), Value(0.84)}), listed({Value((-0.06)), Value(0.99)}), listed({Value(0.12), Value(0.99)}), listed({Value(0.33), Value(0.86)}), listed({Value(0.44), Value(0.68)}), listed({Value(0.34), Value(0.48)}), listed({Value(0.018), Value(0.3)}), listed({Value(0.022), Value(0.0)})}); set(g_84563, NM(57), t199897, SITE(126177)); t199897; });
return g_84563;
}
// S13 103549
Value w14116(const Call& c) { (void)c;     Value w_85690 = c[0]; Value d_85691 = c[1]; Value h4_85692 = c[2]; Value at19_85693 = c[3]; Value m3_85694 = restArgs(c, 4); 
return made(SHAPE(2094), {listed({w_85690, d_85691, h4_85692}), at19_85693, m3_85694});
}
// function 104646
Value w14170(const Call& c) { (void)c;   const Value K2_86049 = c.fn->held_()[0]; const Value i_86050 = c.fn->held_()[1];  Value X_86063 = c[0]; 
return ({ const Value t204296 = get(K2_86049, NM(104), SITE(128992)); ({ const Value t204297[] = {X_86063, get(i_86050, NM(522), SITE(128993))}; invoke(t204296, NM(81), SITE(128994), t204297, uint32_t(2)); }); });
}
// function 104772
Value w14183(const Call& c) { (void)c;   const double a2_86165 = num(c.fn->held_()[0]); const double w2_86166 = num(c.fn->held_()[1]); const double y2_86167 = num(c.fn->held_()[2]);  Value __86170 = c[0]; Value e_86171 = c[1]; 
return listed({Value(((a2_86165 - w2_86166) + ((num(e_86171) * w2_86166) / 12.0))), Value((y2_86167 - (truthy(double(i32(num(e_86171)) & i32(1.0))) ? 0.4 : 0.0)))});
}
// carpets 106695
Value w14341(const Call& c) { Globals& G = *now_; (void)c;     Value K2_87306 = c[0]; Value q2_87307 = c[1]; Value T6_87308 = c[2]; 
Value P15_87309 = ({ const Value t207825[] = {K2_87306, get(T6_87308, NM(7), SITE(131119)), get(T6_87308, NM(8), SITE(131120)), get(T6_87308, NM(302), SITE(131121)), get(T6_87308, NM(190), SITE(131122))}; call(G.pen5_3196, undefined, t207825, uint32_t(5)); }); Value f3_87310 = get(T6_87308, NM(204), SITE(131123));
(void)({ const Value t207826 = P15_87309; ({ const Value t207827[] = {listed({listed({listed({Value((-4.2)), Value(0.0)}), listed({Value((-4.2)), Value(2.3)})}), listed({listed({Value(4.2), Value(0.0)}), listed({Value(4.2), Value(2.3)})}), listed({listed({Value((-4.2)), Value(2.2)}), listed({Value(4.2), Value(2.2)})})}), ({ const Value t207828[] = {listed({Value(140.0), Value(112.0), Value(88.0)})}; call(f3_87310, undefined, t207828, uint32_t(1)); }), Value(Jmax(1.1, (0.1 * num(get(T6_87308, NM(302), SITE(131124))))))}; invoke(t207826, NM(210), SITE(131125), t207827, uint32_t(3)); }); });
{ double e_87311 = 0.0;
for (; (e_87311 < 6.0); (e_87311 = (e_87311 + 1.0))) {
{
double a2_87312 = ((-4.0) + (e_87311 * 1.36)); Value q0_87313 = ({ Value t207831 = listed({listed({Value(176.0), Value(54.0), Value(48.0)}), listed({Value(206.0), Value(142.0), Value(66.0)}), listed({Value(62.0), Value(84.0), Value(124.0)}), listed({Value(150.0), Value(70.0), Value(62.0)}), listed({Value(110.0), Value(120.0), Value(82.0)}), listed({Value(222.0), Value(206.0), Value(172.0)})}); element(t207831, Jmod(double(i32(num(({ double t207830 = e_87311; add(Value(t207830), get(q2_87307, NM(532), SITE(131126))); }))) & i32(255.0)), 6.0)); });
(void)({ const Value t207832 = P15_87309; ({ const Value t207833[] = {Value(a2_87312), Value(0.34), Value(1.24), Value(1.86), ({ const Value t207834[] = {q0_87313}; call(f3_87310, undefined, t207834, uint32_t(1)); })}; invoke(t207832, NM(488), SITE(131127), t207833, uint32_t(5)); }); });
if (less(get(T6_87308, NM(302), SITE(131128)), Value(5.0), 1)) {
{
(void)({ const Value t207835 = P15_87309; ({ const Value t207836[] = {Value((a2_87312 + 0.16)), Value(0.54), Value(0.92), Value(1.46), ({ const Value t207837[] = {({ const Value t207838 = K2_87306; ({ const Value t207839[] = {q0_87313, listed({Value(232.0), Value(214.0), Value(176.0)}), Value(0.3)}; invoke(t207838, NM(480), SITE(131129), t207839, uint32_t(3)); }); })}; call(f3_87310, undefined, t207837, uint32_t(1)); }), Value(false)}; invoke(t207835, NM(488), SITE(131130), t207836, uint32_t(6)); }); });
(void)({ const Value t207840 = P15_87309; ({ const Value t207841[] = {listed({listed({Value((a2_87312 + 0.62)), Value(0.74)}), listed({Value((a2_87312 + 0.3)), Value(1.26)}), listed({Value((a2_87312 + 0.62)), Value(1.8)}), listed({Value((a2_87312 + 0.94)), Value(1.26)})}), ({ const Value t207842[] = {q0_87313}; call(f3_87310, undefined, t207842, uint32_t(1)); }), Value(false)}; invoke(t207840, NM(487), SITE(131131), t207841, uint32_t(3)); }); });
(void)({ const Value t207843 = P15_87309; ({ const Value t207844[] = {listed({listed({listed({Value((a2_87312 + 0.08)), Value(0.34)}), listed({Value((a2_87312 + 0.08)), Value(0.22)})}), listed({listed({Value((a2_87312 + 0.6)), Value(0.34)}), listed({Value((a2_87312 + 0.6)), Value(0.22)})}), listed({listed({Value((a2_87312 + 1.14)), Value(0.34)}), listed({Value((a2_87312 + 1.14)), Value(0.22)})})}), get(T6_87308, NM(190), SITE(131132)), Value(0.7)}; invoke(t207843, NM(210), SITE(131133), t207844, uint32_t(3)); }); });
}
}
}
} }
(void)({ Value t207845 = add(get(q2_87307, NM(103), SITE(131134)), Value(5.2)); Value t207846 = get(q2_87307, NM(522), SITE(131135)); f3276(K2_87306, t207845, t207846, get(q2_87307, NM(532), SITE(131136)), Value((-1.0)), undefined); });
return undefined;
}
// minttea 106710
Value w14342(const Call& c) { Globals& G = *now_; (void)c;     Value K2_87314 = c[0]; Value q2_87315 = c[1]; Value T6_87316 = c[2]; 
Value P15_87317 = ({ const Value t207847[] = {K2_87314, get(T6_87316, NM(7), SITE(131137)), get(T6_87316, NM(8), SITE(131138)), get(T6_87316, NM(302), SITE(131139)), get(T6_87316, NM(190), SITE(131140))}; call(G.pen5_3196, undefined, t207847, uint32_t(5)); }); Value f3_87318 = get(T6_87316, NM(204), SITE(131141));
(void)({ const Value t207848 = T6_87316; ({ const Value t207849[] = {get(T6_87316, NM(7), SITE(131142)), get(T6_87316, NM(8), SITE(131143)), Value(2.2)}; invoke(t207848, NM(239), SITE(131144), t207849, uint32_t(3)); }); });
(void)({ const Value t207850 = P15_87317; ({ const Value t207851[] = {listed({listed({Value((-2.6)), Value(2.1)}), listed({Value((-2.2)), Value(2.5)}), listed({Value(2.3), Value(2.4)}), listed({Value(2.7), Value(1.96)})}), ({ const Value t207852[] = {listed({Value(92.0), Value(74.0), Value(66.0)})}; call(f3_87318, undefined, t207852, uint32_t(1)); })}; invoke(t207850, NM(487), SITE(131145), t207851, uint32_t(2)); }); });
(void)({ const Value t207853 = P15_87317; ({ const Value t207854[] = {listed({listed({listed({Value((-2.4)), Value(0.0)}), listed({Value((-2.3)), Value(2.3)})}), listed({listed({Value(2.5), Value(0.0)}), listed({Value(2.4), Value(2.2)})})}), ({ const Value t207855[] = {listed({Value(140.0), Value(112.0), Value(88.0)})}; call(f3_87318, undefined, t207855, uint32_t(1)); }), Value(1.3)}; invoke(t207853, NM(210), SITE(131146), t207854, uint32_t(3)); }); });
(void)({ const Value t207856 = P15_87317; ({ const Value t207857[] = {Value((-2.2)), Value(0.0), Value(4.4), Value(0.08), ({ const Value t207858[] = {listed({Value(176.0), Value(58.0), Value(50.0)})}; call(f3_87318, undefined, t207858, uint32_t(1)); })}; invoke(t207856, NM(488), SITE(131147), t207857, uint32_t(5)); }); });
(void)({ const Value t207859 = P15_87317; ({ const Value t207860[] = {listed({listed({listed({Value((-0.4)), Value(0.1)}), listed({Value(0.0), Value(0.5)}), listed({Value(0.4), Value(0.1)})})}), get(T6_87316, NM(190), SITE(131148)), Value(0.8)}; invoke(t207859, NM(210), SITE(131149), t207860, uint32_t(3)); }); });
(void)({ const Value t207861 = P15_87317; ({ const Value t207862[] = {listed({listed({Value((-0.5)), Value(0.5)}), listed({Value(0.5), Value(0.5)}), listed({Value(0.42), Value(0.56)}), listed({Value((-0.42)), Value(0.56)})}), ({ const Value t207863[] = {listed({Value(222.0), Value(178.0), Value(88.0)})}; call(f3_87318, undefined, t207863, uint32_t(1)); })}; invoke(t207861, NM(487), SITE(131150), t207862, uint32_t(2)); }); });
(void)({ const Value t207864 = P15_87317; ({ const Value t207865[] = {Value((-0.1)), Value(0.72), Value(0.15), ({ const Value t207866[] = {listed({Value(206.0), Value(206.0), Value(200.0)})}; call(f3_87318, undefined, t207866, uint32_t(1)); })}; invoke(t207864, NM(349), SITE(131151), t207865, uint32_t(4)); }); });
for (Walk t207867(listed({Value(0.18), Value(0.3)})); t207867.next();) { Value a2_87319 = t207867.now();
(void)({ const Value t207868 = P15_87317; ({ const Value t207869[] = {a2_87319, Value(0.56), Value(0.08), Value(0.16), ({ const Value t207870[] = {listed({Value(133.0), Value(153.0), Value(102.0)})}; call(f3_87318, undefined, t207870, uint32_t(1)); }), Value(false)}; invoke(t207868, NM(488), SITE(131152), t207869, uint32_t(6)); }); });
}
(void)({ const Value t207871 = K2_87314; ({ const Value t207872[] = {Value((num(get(q2_87315, NM(103), SITE(131153))) - 1.2)), get(q2_87315, NM(522), SITE(131154)), ({ Obj* t207873 = object(3); copyInto(t207873, ({ const Value t207874 = K2_87314; ({ const Value t207875[] = {get(q2_87315, NM(532), SITE(131155))}; invoke(t207874, NM(578), SITE(131156), t207875, uint32_t(1)); }); })); t207873->put(NM(361), TX(1323)); t207873->put(NM(370), Value(1.0)); Value{t207873}; })}; invoke(t207871, NM(579), SITE(131157), t207872, uint32_t(3)); }); });
(void)({ const Value t207876 = K2_87314; ({ const Value t207877[] = {add(get(q2_87315, NM(103), SITE(131158)), Value(1.3)), get(q2_87315, NM(522), SITE(131159)), ({ Obj* t207878 = object(4); copyInto(t207878, ({ const Value t207879 = K2_87314; ({ const Value t207880[] = {add(get(q2_87315, NM(532), SITE(131160)), Value(1.0))}; invoke(t207879, NM(578), SITE(131161), t207880, uint32_t(1)); }); })); t207878->put(NM(361), TX(1323)); t207878->put(NM(370), Value((-1.0))); t207878->put(NM(84), TX(1077)); Value{t207878}; })}; invoke(t207876, NM(579), SITE(131162), t207877, uint32_t(3)); }); });
(void)({ Value t207881 = add(get(q2_87315, NM(103), SITE(131163)), Value(3.3)); Value t207882 = get(q2_87315, NM(522), SITE(131164)); f3276(K2_87314, t207881, t207882, add(get(q2_87315, NM(532), SITE(131165)), Value(3.0)), Value((-1.0)), undefined); });
return undefined;
}
// roll3 106855
Value w14366(const Call& c) { Globals& G = *now_; (void)c;     Value sd_87436 = c[0]; Value k_87437 = c[1]; Value X_87438 = c[2]; Value z_87439 = c[3]; 
return Value(({ double t208159 = ({ double t208157 = (num(({ const Value t208155[] = {sd_87436, k_87437, Value((num(X_87438) / ((num(z_87439) * 0.42) + 230.0)))}; call(G.noise_269, undefined, t208155, uint32_t(3)); })) * 0.6); (t208157 + (num(({ const Value t208156[] = {sd_87436, add(k_87437, Value(40.0)), Value((num(X_87438) / ((num(z_87439) * 0.15) + 70.0)))}; call(G.noise_269, undefined, t208156, uint32_t(3)); })) * 0.28)); }); (t208159 + (num(({ const Value t208158[] = {sd_87436, add(k_87437, Value(80.0)), Value((num(X_87438) / ((num(z_87439) * 0.05) + 22.0)))}; call(G.noise_269, undefined, t208158, uint32_t(3)); })) * 0.12)); }));
}
// snow 108731
Value w14522(const Call& c) { (void)c;      
return Value(9000.0);
}
// watertank 110667
Value w14640(const Call& c) { Globals& G = *now_; (void)c;     Value K2_88562 = c[0]; Value i_88563 = c[1]; Value T6_88564 = c[2]; 
Value P15_88565 = ({ const Value t210985[] = {K2_88562, i_88563, T6_88564}; call(G.begin_3443, undefined, t210985, uint32_t(3)); }); Value q2_88566 = ({ const Value t210986 = T6_88564; ({ const Value t210987[] = {(truthy(double(i32(num(get(i_88563, NM(516), SITE(132907)))) & i32(1.0))) ? listed({Value(206.0), Value(220.0), Value(222.0)}) : listed({Value(232.0), Value(214.0), Value(180.0)}))}; invoke(t210986, NM(484), SITE(132908), t210987, uint32_t(1)); }); }); const Value t210988 = K2_88562; needObject(t210988); Value c2_88567 = get(t210988, NM(186), SITE(132909));
(void)({ const Value t210989 = P15_88565; ({ const Value t210990[] = {listed({listed({listed({Value((-7.0)), Value(0.0)}), listed({Value((-4.4)), Value(26.0)})}), listed({listed({Value(7.0), Value(0.0)}), listed({Value(4.4), Value(26.0)})}), listed({listed({Value((-2.4)), Value(0.0)}), listed({Value((-1.6)), Value(26.0)})}), listed({listed({Value(2.4), Value(0.0)}), listed({Value(1.6), Value(26.0)})}), listed({listed({Value((-6.2)), Value(8.0)}), listed({Value(6.2), Value(8.0)})}), listed({listed({Value((-5.4)), Value(17.0)}), listed({Value(5.4), Value(17.0)})}), listed({listed({Value((-6.2)), Value(8.0)}), listed({Value(5.4), Value(17.0)})}), listed({listed({Value(6.2), Value(8.0)}), listed({Value((-5.4)), Value(17.0)})})}), ({ const Value t210991 = T6_88564; ({ const Value t210992[] = {listed({Value(170.0), Value(176.0), Value(178.0)})}; invoke(t210991, NM(484), SITE(132910), t210992, uint32_t(1)); }); }), Value(Jmax(1.0, (0.4 * num(get(P15_88565, NM(302), SITE(132911))))))}; invoke(t210989, NM(210), SITE(132912), t210990, uint32_t(3)); }); });
(void)({ const Value t210993 = P15_88565; ({ const Value t210994[] = {listed({listed({Value((-7.0)), Value(28.0)}), listed({Value((-7.0)), Value(24.4), Value(0.0), Value(24.0)}), listed({Value(7.0), Value(24.4), Value(7.0), Value(28.0)}), listed({Value(7.0), Value(34.0)}), listed({Value(6.0), Value(38.4), Value(0.0), Value(39.0)}), listed({Value((-6.0)), Value(38.4), Value((-7.0)), Value(34.0)})}), q2_88566}; invoke(t210993, NM(722), SITE(132913), t210994, uint32_t(2)); }); });
(void)({ const Value t210995 = P15_88565; ({ const Value t210996[] = {listed({listed({listed({Value((-7.6)), Value(28.4)}), listed({Value(7.6), Value(28.4)})})}), get(P15_88565, NM(190), SITE(132914)), Value(1.1)}; invoke(t210995, NM(210), SITE(132915), t210996, uint32_t(3)); }); });
(void)({ const Value t210997 = P15_88565; ({ const Value t210998[] = {({ const Value t211001 = ({ const Value t211000 = get(i_88563, NM(91), SITE(132916)); truthy(t211000) ? t211000 : ({ Value t210999 = listed({TX(13367), TX(13368), TX(13369)}); element(t210999, Jmod(num(get(i_88563, NM(516), SITE(132917))), 3.0)); }); }); invoke(t211001, NM(1697), SITE(132918), nullptr, uint32_t(0)); }), Value(0.0), Value(30.6), Value(2.0), ({ const Value t211002 = K2_88562; ({ const Value t211003[] = {({ const Value t211004 = K2_88562; ({ const Value t211005[] = {({ const Value t211006 = get(K2_88562, NM(207), SITE(132919)); ({ const Value t211007[] = {listed({Value(54.0), Value(104.0), Value(130.0)})}; invoke(t211006, NM(193), SITE(132920), t211007, uint32_t(1)); }); }), get(get(K2_88562, NM(207), SITE(132921)), NM(104), SITE(132922)), Value(0.1)}; invoke(t211004, NM(480), SITE(132923), t211005, uint32_t(3)); }); })}; invoke(t211002, NM(479), SITE(132924), t211003, uint32_t(1)); }); })}; invoke(t210997, NM(39), SITE(132925), t210998, uint32_t(5)); }); });
if ((Jmod(num(get(i_88563, NM(516), SITE(132926))), 5.0) < 2.0)) {
{
(void)({ const Value t211008 = P15_88565; ({ const Value t211009[] = {Value(0.0), Value(35.0), Value(1.5), ({ const Value t211010 = T6_88564; ({ const Value t211011[] = {listed({Value(228.0), Value(146.0), Value(66.0)})}; invoke(t211010, NM(484), SITE(132927), t211011, uint32_t(1)); }); })}; invoke(t211008, NM(349), SITE(132928), t211009, uint32_t(4)); }); });
}
}
(void)({ const Value t211012[] = {K2_88562, P15_88565, listed({listed({Value(0.0), Value(39.6)})}), listed({Value(255.0), Value(70.0), Value(60.0)}), Value((0.5 + (0.5 * std::sin((num(get(K2_88562, NM(507), SITE(132929))) * 1.9)))))}; call(G.lampRow_3256, undefined, t211012, uint32_t(5)); });
(void)({ c2_88567; undefined; });
return undefined;
}
// parasol2 110940
Value w14660(const Call& c) { (void)c;     Value K2_88732 = c[0]; Value P15_88733 = c[1]; Value a2_88734 = c[2]; Value h4_88735 = c[3]; Value col_88736 = c[4]; Value t211544 = c[5]; if (t211544.undef()) t211544 = Value(0.12); Value lean6_88737 = t211544; 
(void)({ const Value t211545 = P15_88733; ({ const Value t211546[] = {listed({listed({listed({a2_88734, Value(0.0)}), listed({add(a2_88734, Value((num(lean6_88737) * num(h4_88735)))), h4_88735})})}), ({ const Value t211547 = K2_88732; ({ const Value t211548[] = {({ const Value t211549 = K2_88732; ({ const Value t211550[] = {({ const Value t211551 = get(K2_88732, NM(207), SITE(133227)); ({ const Value t211552[] = {listed({Value(214.0), Value(206.0), Value(190.0)})}; invoke(t211551, NM(193), SITE(133228), t211552, uint32_t(1)); }); }), get(get(K2_88732, NM(207), SITE(133229)), NM(104), SITE(133230)), Value(0.15)}; invoke(t211549, NM(480), SITE(133231), t211550, uint32_t(3)); }); })}; invoke(t211547, NM(479), SITE(133232), t211548, uint32_t(1)); }); }), Value(Jmax(1.0, (0.06 * num(get(P15_88733, NM(302), SITE(133233))))))}; invoke(t211545, NM(210), SITE(133234), t211546, uint32_t(3)); }); });
Value x_88738 = add(a2_88734, Value((num(lean6_88737) * num(h4_88735)))); Value l_88739 = Value(array());
{ double e_88740 = 0.0;
for (; (e_88740 <= 6.0); (e_88740 = (e_88740 + 1.0))) {
{
double u_88741 = (((e_88740 / 6.0) * 2.0) - 1.0);
(void)({ const Value t211554 = l_88739; ({ const Value t211555[] = {listed({add(x_88738, Value((u_88741 * 1.35))), Value(({ double t211556 = ((num(h4_88735) - 0.12) + (0.42 * (1.0 - (u_88741 * u_88741)))); (t211556 - ((num(lean6_88737) * u_88741) * 0.9)); }))})}; invoke(t211554, NM(2), SITE(133235), t211555, uint32_t(1)); }); });
}
} }
(void)({ const Value t211557 = P15_88733; ({ const Value t211558[] = {({ Arr* t211559 = array(4); spread(t211559, l_88739); t211559->push(listed({add(x_88738, Value(1.0)), Value(({ double t211560 = (num(h4_88735) - 0.02); (t211560 - (num(lean6_88737) * 0.9)); }))})); t211559->push(listed({x_88738, add(h4_88735, Value(0.02))})); t211559->push(listed({Value((num(x_88738) - 1.0)), Value(({ double t211561 = (num(h4_88735) - 0.02); (t211561 + (num(lean6_88737) * 0.9)); }))})); Value{t211559}; }), col_88736}; invoke(t211557, NM(487), SITE(133236), t211558, uint32_t(2)); }); });
return undefined;
}
// function 112590
Value w14777(const Call& c) { (void)c;     Value x_89457 = c[0]; 
return listed({x_89457, Value(3.0)});
}
// function 112803
Value w14798(const Call& c) { (void)c;     Value __89612 = c[0]; Value e_89613 = c[1]; 
return listed({Value(((-11.0) + (num(e_89613) * 1.8))), Value(3.3)});
}
// padrow 113541
Value w14865(const Call& c) { Globals& G = *now_; (void)c;     Value K2_90123 = c[0]; Value i_90124 = c[1]; Value T6_90125 = c[2]; 
Value P15_90126 = ({ const Value t215687[] = {K2_90123, T6_90125}; call(G.P04_3506, undefined, t215687, uint32_t(2)); }); const Value t215688 = T6_90125; needObject(t215688); Value mat5_90127 = get(t215688, NM(484), SITE(135632)); Value m3_90128 = get(t215688, NM(302), SITE(135633)); Value r4_90129 = get(t215688, NM(61), SITE(135634)); Value st6_90130 = ({ const Value t215689[] = {listed({Value(146.0), Value(154.0), Value(160.0)})}; call(mat5_90127, undefined, t215689, uint32_t(1)); }); Value con_90131 = ({ const Value t215690[] = {listed({Value(190.0), Value(186.0), Value(176.0)})}; call(mat5_90127, undefined, t215690, uint32_t(1)); });
for (Walk t215691(listed({Value((-150.0)), Value(60.0)})); t215691.next();) { Value x_90132 = t215691.now();
{
(void)({ const Value t215692 = P15_90126; ({ const Value t215693[] = {listed({listed({Value((num(x_90132) - 70.0)), Value(0.0)}), listed({Value((num(x_90132) - 30.0)), Value(11.0)}), listed({add(x_90132, Value(30.0)), Value(11.0)}), listed({add(x_90132, Value(56.0)), Value(0.0)})}), con_90131}; invoke(t215692, NM(487), SITE(135635), t215693, uint32_t(2)); }); });
(void)({ const Value t215694 = P15_90126; ({ const Value t215695[] = {listed({listed({listed({Value((num(x_90132) - 34.0)), Value(6.0)}), listed({Value((num(x_90132) - 34.0)), Value(150.0)})}), listed({listed({add(x_90132, Value(34.0)), Value(6.0)}), listed({add(x_90132, Value(34.0)), Value(150.0)})}), listed({listed({x_90132, Value((150.0 * 0.6))}), listed({x_90132, Value(11.0)})})}), st6_90130, Value(Jmax(1.1, (1.3 * num(m3_90128))))}; invoke(t215694, NM(210), SITE(135636), t215695, uint32_t(3)); }); });
(void)({ const Value t215696 = P15_90126; ({ const Value t215697[] = {listed({listed({listed({Value((num(x_90132) - 34.0)), Value(150.0)}), listed({x_90132, Value((160.0 * 0.75))}), listed({add(x_90132, Value(34.0)), Value(150.0)})})}), st6_90130, Value(0.7)}; invoke(t215696, NM(210), SITE(135637), t215697, uint32_t(3)); }); });
(void)({ const Value t215698 = P15_90126; ({ const Value t215699[] = {({ Arr* t215700 = array(3); t215700->push(listed({listed({Value((num(x_90132) - 12.0)), Value(11.0)}), listed({Value((num(x_90132) - 12.0)), Value(92.0)})})); t215700->push(listed({listed({Value((num(x_90132) - 4.0)), Value(11.0)}), listed({Value((num(x_90132) - 4.0)), Value(92.0)})})); spread(t215700, ({ const Value t215701 = global(NM(122), SITE(135638)); ({ const Value t215702[] = {made(SHAPE(6), {Value(9.0)}), Value(function(w14866, "", 2, {x_90132}, 2))}; invoke(t215701, NM(123), SITE(135639), t215702, uint32_t(2)); }); })); Value{t215700}; }), st6_90130, Value(Jmax(1.0, (0.9 * num(m3_90128))))}; invoke(t215698, NM(210), SITE(135640), t215699, uint32_t(3)); }); });
if (({ bool t215703 = less(x_90132, Value(0.0), 0); (t215703 == !!truthy(double(i32(num(get(i_90124, NM(516), SITE(135641)))) & i32(1.0)))); })) {
{
(void)({ const Value t215704 = P15_90126; ({ const Value t215705[] = {listed({listed({add(x_90132, Value(1.0)), Value(12.0)}), listed({add(x_90132, Value(1.0)), Value(66.0)}), listed({add(x_90132, Value(3.0)), Value(74.0)}), listed({add(x_90132, Value(5.0)), Value(66.0)}), listed({add(x_90132, Value(5.0)), Value(12.0)})}), ({ const Value t215706[] = {listed({Value(240.0), Value(240.0), Value(236.0)})}; call(mat5_90127, undefined, t215706, uint32_t(1)); })}; invoke(t215704, NM(487), SITE(135642), t215705, uint32_t(2)); }); });
(void)({ const Value t215707 = P15_90126; ({ const Value t215708[] = {add(x_90132, Value(1.0)), Value(34.0), Value(4.0), Value(4.0), ({ const Value t215709[] = {listed({Value(52.0), Value(54.0), Value(58.0)})}; call(mat5_90127, undefined, t215709, uint32_t(1)); }), Value(false)}; invoke(t215707, NM(488), SITE(135643), t215708, uint32_t(6)); }); });
}
}
(void)({ const Value t215710 = P15_90126; ({ const Value t215711[] = {listed({listed({listed({add(x_90132, Value(62.0)), Value(0.0)}), listed({add(x_90132, Value(62.0)), Value(74.0)})}), listed({listed({add(x_90132, Value(74.0)), Value(0.0)}), listed({add(x_90132, Value(74.0)), Value(74.0)})})}), st6_90130, Value(Jmax(1.0, num(m3_90128)))}; invoke(t215710, NM(210), SITE(135644), t215711, uint32_t(3)); }); });
(void)({ const Value t215712 = P15_90126; ({ const Value t215713[] = {listed({listed({add(x_90132, Value(56.0)), Value(76.0)}), listed({add(x_90132, Value(58.0)), Value(92.0), add(x_90132, Value(68.0)), Value(92.0)}), listed({add(x_90132, Value(78.0)), Value(92.0), add(x_90132, Value(80.0)), Value(76.0)}), listed({add(x_90132, Value(68.0)), Value(70.0), add(x_90132, Value(56.0)), Value(76.0)})}), ({ const Value t215714[] = {listed({Value(226.0), Value(226.0), Value(220.0)})}; call(mat5_90127, undefined, t215714, uint32_t(1)); })}; invoke(t215712, NM(722), SITE(135645), t215713, uint32_t(2)); }); });
if (less(get(get(K2_90123, NM(207), SITE(135646)), NM(65), SITE(135647)), Value(0.01), 1)) {
(void)({ const Value t215715[] = {K2_90123, ({ const Value t215716 = P15_90126; ({ const Value t215717[] = {x_90132}; invoke(t215716, NM(481), SITE(135648), t215717, uint32_t(1)); }); }), ({ const Value t215718 = P15_90126; ({ const Value t215719[] = {Value(40.0)}; invoke(t215718, NM(485), SITE(135649), t215719, uint32_t(1)); }); }), Value((70.0 * num(m3_90128))), listed({Value(240.0), Value(240.0), Value(230.0)}), Value((0.4 * num(get(get(K2_90123, NM(207), SITE(135650)), NM(65), SITE(135651)))))}; call(G.glow3_3197, undefined, t215715, uint32_t(6)); });
}
(void)({ const Value t215720[] = {K2_90123, P15_90126, listed({listed({Value((num(x_90132) - 34.0)), Value(150.0)}), listed({add(x_90132, Value(34.0)), Value(150.0)}), listed({add(x_90132, Value(68.0)), Value(92.0)})}), G.RED15_3501}; call(G.lampRow_3256, undefined, t215720, uint32_t(4)); });
}
}
return undefined;
}
// mareandfoal 113956
Value w14915(const Call& c) { (void)c;     Value K2_90441 = c[0]; Value q2_90442 = c[1]; Value T6_90443 = c[2]; 
double d_90444 = (less(({ const Value t216643 = T6_90443; ({ const Value t216644[] = {Value(1.0)}; invoke(t216643, NM(61), SITE(136180), t216644, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); Value c0_90445 = ({ Value t216645 = listed({TX(12513), TX(12514), TX(13370), TX(2278)}); element(t216645, Jmod(double(i32(num(get(q2_90442, NM(532), SITE(136181)))) & i32(1023.0)), 4.0)); });
(void)({ const Value t216646 = K2_90441; ({ const Value t216647[] = {TX(1434), get(q2_90442, NM(103), SITE(136182)), get(q2_90442, NM(522), SITE(136183)), made(SHAPE(1929), {Value(d_90444), Value(((std::sin((num(get(K2_90441, NM(507), SITE(136184))) * 0.2)) > (-0.4)) ? 1.0 : 0.0)), c0_90445, TX(1025), get(K2_90441, NM(507), SITE(136185))})}; invoke(t216646, NM(1161), SITE(136186), t216647, uint32_t(4)); }); });
(void)({ const Value t216648 = K2_90441; ({ const Value t216649[] = {TX(1434), add(get(q2_90442, NM(103), SITE(136187)), Value((2.8 * d_90444))), Value((num(get(q2_90442, NM(522), SITE(136188))) - 0.6)), made(SHAPE(2134), {Value((-d_90444)), Value(0.0), Value(0.56), TX(13488), TX(13489), Value((num(get(K2_90441, NM(507), SITE(136189))) * 2.0))})}; invoke(t216648, NM(1161), SITE(136190), t216649, uint32_t(4)); }); });
if (less(({ const Value t216650 = T6_90443; ({ const Value t216651[] = {Value(3.0)}; invoke(t216650, NM(61), SITE(136191), t216651, uint32_t(1)); }); }), Value(0.6), 0)) {
(void)({ const Value t216652 = K2_90441; ({ const Value t216653[] = {TX(1434), Value((num(get(q2_90442, NM(103), SITE(136192))) - (6.0 * d_90444))), add(get(q2_90442, NM(522), SITE(136193)), Value(5.0)), made(SHAPE(1929), {Value(d_90444), Value(1.0), TX(843), TX(941), add(get(K2_90441, NM(507), SITE(136194)), Value(2.0))})}; invoke(t216652, NM(1161), SITE(136195), t216653, uint32_t(4)); }); });
}
return undefined;
}
// peanuts 114016
Value w14921(const Call& c) { Globals& G = *now_; (void)c;     Value K2_90485 = c[0]; Value q2_90486 = c[1]; Value T6_90487 = c[2]; 
Value P15_90488 = ({ const Value t216751[] = {K2_90485, T6_90487}; call(G.S02_3548, undefined, t216751, uint32_t(2)); }); Value f3_90489 = get(T6_90487, NM(204), SITE(136246));
(void)({ const Value t216752 = T6_90487; ({ const Value t216753[] = {get(T6_90487, NM(7), SITE(136247)), get(T6_90487, NM(8), SITE(136248)), Value(2.0)}; invoke(t216752, NM(239), SITE(136249), t216753, uint32_t(3)); }); });
(void)({ const Value t216754 = P15_90488; ({ const Value t216755[] = {listed({listed({Value((-1.8)), Value(2.3)}), listed({Value((-1.5)), Value(2.8)}), listed({Value(1.7), Value(2.8)}), listed({Value(2.0), Value(2.3)})}), ({ const Value t216756[] = {listed({Value(104.0), Value(127.0), Value(89.0)})}; call(f3_90489, undefined, t216756, uint32_t(1)); })}; invoke(t216754, NM(487), SITE(136250), t216755, uint32_t(2)); }); });
(void)({ const Value t216757 = P15_90488; ({ const Value t216758[] = {listed({listed({listed({Value((-1.6)), Value(0.0)}), listed({Value((-1.6)), Value(2.4)})}), listed({listed({Value(1.8), Value(0.0)}), listed({Value(1.8), Value(2.4)})})}), ({ const Value t216759[] = {listed({Value(176.0), Value(160.0), Value(130.0)})}; call(f3_90489, undefined, t216759, uint32_t(1)); }), Value(1.2)}; invoke(t216757, NM(210), SITE(136251), t216758, uint32_t(3)); }); });
(void)({ const Value t216760 = P15_90488; ({ const Value t216761[] = {listed({listed({Value((-0.5)), Value(0.5)}), listed({Value((-0.7)), Value(1.0), Value((-0.4)), Value(1.05)}), listed({Value(0.4), Value(1.05)}), listed({Value(0.7), Value(1.0), Value(0.5), Value(0.5)}), listed({Value(0.0), Value(0.3), Value((-0.5)), Value(0.5)})}), ({ const Value t216762[] = {listed({Value(48.0), Value(48.0), Value(50.0)})}; call(f3_90489, undefined, t216762, uint32_t(1)); })}; invoke(t216760, NM(722), SITE(136252), t216761, uint32_t(2)); }); });
(void)({ const Value t216763 = P15_90488; ({ const Value t216764[] = {listed({listed({listed({Value((-0.4)), Value(0.5)}), listed({Value((-0.5)), Value(0.0)})}), listed({listed({Value(0.4), Value(0.5)}), listed({Value(0.5), Value(0.0)})})}), ({ const Value t216765[] = {listed({Value(48.0), Value(48.0), Value(50.0)})}; call(f3_90489, undefined, t216765, uint32_t(1)); }), Value(1.4)}; invoke(t216763, NM(210), SITE(136253), t216764, uint32_t(3)); }); });
{ double e_90490 = 0.0;
for (; (e_90490 < 4.0); (e_90490 = (e_90490 + 1.0))) {
{
Value u_90491 = ({ Value t216767 = get(K2_90485, NM(507), SITE(136254)); f379(t216767, 0.3, e_90490, Value(4.0), undefined); });
(void)({ Value t216776 = get(K2_90485, NM(186), SITE(136255)); Value t216777 = ({ const Value t216768 = P15_90488; ({ const Value t216769[] = {Value((0.2 * std::sin(({ double t216770 = (e_90490 * 3.0); (t216770 + (num(u_90491) * 3.0)); }))))}; invoke(t216768, NM(481), SITE(136256), t216769, uint32_t(1)); }); }); Value t216778 = ({ const Value t216771 = P15_90488; ({ const Value t216772[] = {Value((1.15 + (num(u_90491) * 1.4)))}; invoke(t216771, NM(485), SITE(136257), t216772, uint32_t(1)); }); }); double t216779 = ({ double t216773 = (0.16 + (0.4 * num(u_90491))); (t216773 * num(get(T6_90487, NM(302), SITE(136258)))); }); Value t216780 = ({ const Value t216774 = K2_90485; ({ const Value t216775[] = {get(get(K2_90485, NM(207), SITE(136259)), NM(506), SITE(136260)), G.WHITE18_3498, Value(((0.6 * num(get(get(K2_90485, NM(207), SITE(136261)), NM(502), SITE(136262)))) + 0.2))}; invoke(t216774, NM(480), SITE(136263), t216775, uint32_t(3)); }); }); double t216781 = (0.4 * (1.0 - num(u_90491))); f417(t216776, t216777, t216778, t216779, t216780, Value(t216781), Value(e_90490)); });
}
} }
(void)({ const Value t216782 = K2_90485; ({ const Value t216783[] = {add(get(q2_90486, NM(103), SITE(136264)), Value(1.1)), get(q2_90486, NM(522), SITE(136265)), ({ Obj* t216784 = object(3); copyInto(t216784, ({ const Value t216785 = K2_90485; ({ const Value t216786[] = {get(q2_90486, NM(532), SITE(136266))}; invoke(t216785, NM(578), SITE(136267), t216786, uint32_t(1)); }); })); t216784->put(NM(361), TX(1079)); t216784->put(NM(370), Value((-1.0))); Value{t216784}; })}; invoke(t216782, NM(579), SITE(136268), t216783, uint32_t(3)); }); });
(void)({ const Value t216787 = P15_90488; ({ const Value t216788[] = {Value((-4.4)), Value(0.0), Value(2.0), Value(1.5), ({ const Value t216789[] = {listed({Value(238.0), Value(232.0), Value(214.0)})}; call(f3_90489, undefined, t216789, uint32_t(1)); })}; invoke(t216787, NM(488), SITE(136269), t216788, uint32_t(5)); }); });
(void)({ const Value t216790 = P15_90488; ({ const Value t216791[] = {TX(13490), Value((-3.4)), Value(0.92), Value(0.4), ({ const Value t216792[] = {listed({Value(176.0), Value(62.0), Value(50.0)})}; call(f3_90489, undefined, t216792, uint32_t(1)); })}; invoke(t216790, NM(39), SITE(136270), t216791, uint32_t(5)); }); });
(void)({ const Value t216793 = P15_90488; ({ const Value t216794[] = {TX(13491), Value((-3.4)), Value(0.4), Value(0.4), ({ const Value t216795[] = {listed({Value(176.0), Value(62.0), Value(50.0)})}; call(f3_90489, undefined, t216795, uint32_t(1)); })}; invoke(t216793, NM(39), SITE(136271), t216794, uint32_t(5)); }); });
return undefined;
}
// keys2 114415
Value w14966(const Call& c) { Globals& G = *now_; (void)c;     Value X_90648 = c[0]; Value z_90649 = c[1]; Value base11_90650 = c[2]; Value k_90651 = c[3]; Value sd_90652 = c[4]; Value w_90653 = c[5]; Value land2_90654 = c[6]; 
Value d_90655 = ({ const Value t217144 = land2_90654; ({ const Value t217145[] = {X_90648, z_90649}; invoke(t217144, NM(531), SITE(136475), t217145, uint32_t(2)); }); }); Value n3_90656 = ({ const Value t217146[] = {sd_90652, k_90651, X_90648, Value(((num(z_90649) * 0.42) + 230.0)), Value(((num(z_90649) * 0.15) + 70.0)), Value(((num(z_90649) * 0.05) + 22.0))}; call(G.N33_3586, undefined, t217146, uint32_t(6)); });
(void)({ const Value t217147 = land2_90654; ({ const Value t217148[] = {X_90648, Value(1000000000.0), Value(0.0)}; invoke(t217147, NM(569), SITE(136476), t217148, uint32_t(3)); }); });
Value end2_90657 = ({ const Value t217149[] = {land2_90654, X_90648, Value((50.0 + (60.0 * num(({ const Value t217150[] = {({ const Value t217151[] = {sd_90652, Value(1620.0), Value((num(X_90648) / 620.0))}; call(G.noise_269, undefined, t217151, uint32_t(3)); }), Value((-0.3)), Value(0.25)}; call(G.ease_267, undefined, t217150, uint32_t(3)); }))))), Value(14.0)}; call(G.ends2_3519, undefined, t217149, uint32_t(4)); });
if (less(z_90649, end2_90657, 0)) {
{
Value h4_90658 = ({ Value t217154 = ({ const Value t217152[] = {Value((num(base11_90650) - 0.5)), Value(Jmax(1.1, (num(base11_90650) - 3.4))), ({ const Value t217153[] = {z_90649, Value(40.0), Value(58.0)}; call(G.ease_267, undefined, t217153, uint32_t(3)); })}; call(G.mix3_265, undefined, t217152, uint32_t(3)); }); add(t217154, Value((0.15 * num(n3_90656)))); });
return (less(d_90655, Value(0.0), 1) ? Value(Jmin(num(h4_90658), (num(base11_90650) - num(d_90655)))) : h4_90658);
}
}
return Value(((less(z_90649, Value(200.0), 1) && less(({ const Value t217155[] = {sd_90652, k_90651, X_90648, z_90649, Value(0.34)}; call(G.key_3587, undefined, t217155, uint32_t(5)); }), Value(0.0), 1)) ? 0.9 : (-8.0)));
}
// function 114619
Value w14980(const Call& c) { Globals& G = *now_; (void)c;     Value e_90682 = c[0]; 
return ({ const Value t217170 = ({ const Value t217169[] = {e_90682}; call(G.day15_3581, undefined, t217169, uint32_t(1)); }); !truthy(t217170) ? t217170 : Value(less(get(get(e_90682, NM(504), SITE(136487)), NM(608), SITE(136488)), Value(14.0), 1)); });
}
// function 115213
Value w15016(const Call& c) { (void)c;     Value k_90718 = c[0]; 
return listed({k_90718, listed({(equal(k_90718, TX(1950)) ? listed({TX(13516), TX(3547), TX(13517), TX(13518), TX(13519), TX(13520), TX(13013), TX(13521), TX(13522)}) : (equal(k_90718, TX(13541)) ? listed({TX(13523), TX(13524), TX(13525), TX(13526), TX(13527), TX(13528), TX(13000)}) : listed({TX(13529), TX(13530), TX(13531), TX(13532), TX(13533), TX(13534), TX(13535), TX(13536), TX(13537), TX(13538), TX(13539), TX(13540)}))), (equal(k_90718, TX(4491)) ? listed({TX(13542), TX(13543), TX(13544), TX(13545), TX(13542)}) : (equal(k_90718, TX(13541)) ? listed({TX(13546), TX(13547), TX(13548), TX(13549), TX(13550)}) : (equal(k_90718, TX(1950)) ? listed({TX(13551), TX(13552), TX(13518), TX(13021), TX(13517), TX(13553)}) : listed({TX(13554), TX(13555), TX(13556), TX(13557), TX(13558), TX(13021), TX(13559), TX(13560)}))))})});
}
// hallPlace 117101
Value w15223(const Call& c) { Globals& G = *now_; (void)c;     Value w_91680 = c[0]; Value h4_91681 = c[1]; 
return ({ const Value t219149[] = {w_91680, add(TX(978), Value(Jround(num(get(h4_91681, NM(60), SITE(137626)))))), Value(function(w15224, "", 0, {h4_91681, w_91680}, 2))}; call(G.remember_3709, undefined, t219149, uint32_t(3)); });
}
// matOf 121157
Value w15427(const Call& c) { (void)c;     Value K2_92544 = c[0]; Value T6_92545 = c[1]; 
Value f3_92546 = Value(function(w15428, "f3", 1, {T6_92545}, 2));
(void)({ const Value t221336 = Value(function(w15429, "", 1, {K2_92544}, 2)); set(f3_92546, NM(1757), t221336, SITE(138927)); t221336; });
return f3_92546;
}
// c4 121186
Value w15431(const Call& c) { Globals& G = *now_; (void)c;     Value K2_92557 = c[0]; Value P15_92558 = c[1]; Value x_92559 = c[2]; Value y_92560 = c[3]; Value col_92561 = c[4]; Value a2_92562 = c[5]; 
(void)({ Value t221350 = get(K2_92557, NM(186), SITE(138940)); ({ const Value t221349 = ({ const Value t221347 = K2_92557; ({ const Value t221348[] = {col_92561, Value((num(a2_92562) * (0.4 + (0.6 * num(get(get(K2_92557, NM(207), SITE(138937)), NM(65), SITE(138938)))))))}; invoke(t221347, NM(479), SITE(138939), t221348, uint32_t(2)); }); }); set(t221350, NM(27), t221349, SITE(138941)); t221349; }); });
(void)({ const Value t221351 = get(K2_92557, NM(186), SITE(138942)); ({ const Value t221352[] = {Value((num(({ const Value t221353 = P15_92558; ({ const Value t221354[] = {x_92559}; invoke(t221353, NM(481), SITE(138943), t221354, uint32_t(1)); }); })) - 1.2)), Value((num(({ const Value t221355 = P15_92558; ({ const Value t221356[] = {y_92560}; invoke(t221355, NM(485), SITE(138944), t221356, uint32_t(1)); }); })) - 1.2)), Value(2.4), Value(2.4)}; invoke(t221351, NM(46), SITE(138945), t221352, uint32_t(4)); }); });
if ((less(a2_92562, Value(0.5), 1) && less(get(get(K2_92557, NM(207), SITE(138946)), NM(65), SITE(138947)), Value(0.05), 1))) {
(void)({ const Value t221357[] = {K2_92557, ({ const Value t221358 = P15_92558; ({ const Value t221359[] = {x_92559}; invoke(t221358, NM(481), SITE(138948), t221359, uint32_t(1)); }); }), ({ const Value t221360 = P15_92558; ({ const Value t221361[] = {y_92560}; invoke(t221360, NM(485), SITE(138949), t221361, uint32_t(1)); }); }), Value(9.0), col_92561, Value((0.5 * num(get(get(K2_92557, NM(207), SITE(138950)), NM(65), SITE(138951)))))}; call(G.glow3_3197, undefined, t221357, uint32_t(6)); });
}
return undefined;
}
// polar 121835
Value w15490(const Call& c) { Globals& G = *now_; (void)c;     Value X_92947 = c[0]; Value z_92948 = c[1]; Value base11_92949 = c[2]; Value k_92950 = c[3]; Value sd_92951 = c[4]; 
Value n3_92952 = ({ const Value t222400[] = {sd_92951, k_92950, X_92947, Value(((num(z_92948) * 0.42) + 230.0)), Value(((num(z_92948) * 0.15) + 70.0)), Value(((num(z_92948) * 0.05) + 22.0))}; call(G.N34_3889, undefined, t222400, uint32_t(6)); }); double r4_92953 = (1.0 - std::fabs(num(({ const Value t222401[] = {sd_92951, add(k_92950, Value(120.0)), Value((num(X_92947) / ((num(z_92948) * 0.4) + 300.0)))}; call(G.noise_269, undefined, t222401, uint32_t(3)); })))); Value far8_92954 = ({ const Value t222402[] = {z_92948, Value(700.0), Value(3000.0)}; call(G.ease_267, undefined, t222402, uint32_t(3)); });
return Value(({ double t222419 = ({ double t222413 = ({ double t222407 = ({ double t222406 = (num(base11_92949) - 0.5); (t222406 - ({ double t222405 = (11.0 * num(({ const Value t222403[] = {z_92948, Value(62.0), Value(230.0)}; call(G.ease_267, undefined, t222403, uint32_t(3)); }))); (t222405 * (1.0 - num(({ const Value t222404[] = {z_92948, Value(500.0), Value(1400.0)}; call(G.ease_267, undefined, t222404, uint32_t(3)); })))); })); }); (t222407 + (Jmin(5.0, (num(z_92948) * 0.013)) * num(n3_92952))); }); (t222413 + ({ double t222412 = ((({ double t222409 = (1.0 - num(far8_92954)); (t222409 * num(({ const Value t222408[] = {z_92948, Value(200.0), Value(480.0)}; call(G.ease_267, undefined, t222408, uint32_t(3)); }))); }) * num(z_92948)) * 0.06); (t222412 * num(({ const Value t222410[] = {({ const Value t222411[] = {sd_92951, add(k_92950, Value(260.0)), Value((num(X_92947) / ((num(z_92948) * 0.5) + 500.0)))}; call(G.noise_269, undefined, t222411, uint32_t(3)); }), Value(0.05), Value(0.5)}; call(G.ease_267, undefined, t222410, uint32_t(3)); }))); })); }); (t222419 + (num(far8_92954) * ({ double t222418 = (num(z_92948) * 0.02); (t222418 + ({ double t222417 = ((num(({ const Value t222414[] = {z_92948}; call(G.upTo_3893, undefined, t222414, uint32_t(1)); })) * 0.85) * (0.2 + ((0.8 * r4_92953) * r4_92953))); (t222417 * num(({ const Value t222415[] = {({ const Value t222416[] = {add(n3_92952, Value(0.35)), Value((-0.2)), Value(0.75)}; call(G.ease_267, undefined, t222416, uint32_t(3)); })}; call(G.S18_3890, undefined, t222415, uint32_t(1)); }))); })); }))); }));
}
// susuki 122420
Value w15566(const Call& c) { Globals& G = *now_; (void)c;     Value s2_93322 = c[0]; 
Value m3_93323 = Value(array());
{ double i_93324 = 0.0;
for (; (i_93324 < 9.0); (i_93324 = (i_93324 + 1.0))) {
{
double a2_93325 = ({ double t223017 = ((-0.5) + (i_93324 / 8.0)); (t223017 + (0.1 * (num(({ const Value t223016[] = {s2_93322, Value(i_93324)}; call(G.hash_268, undefined, t223016, uint32_t(2)); })) - 0.5))); }); double L5_93326 = (0.7 + (0.3 * num(({ const Value t223018[] = {s2_93322, Value(i_93324), Value(2.0)}; call(G.hash_268, undefined, t223018, uint32_t(3)); })))); double x_93327 = ((std::sin(a2_93325) * L5_93326) * 0.8); double y_93328 = (std::cos(a2_93325) * L5_93326);
(void)({ const Value t223019 = m3_93323; ({ const Value t223020[] = {listed({listed({Value(((a2_93325 * 0.1) - 0.01)), Value(0.0)}), listed({Value((x_93327 * 0.5)), Value((y_93328 * 0.7))}), listed({Value(x_93327), Value(y_93328)}), listed({Value(((x_93327 * 0.5) + 0.02)), Value((y_93328 * 0.68))}), listed({Value(((a2_93325 * 0.1) + 0.012)), Value(0.0)})})}; invoke(t223019, NM(2), SITE(139849), t223020, uint32_t(1)); }); });
if (truthy(double(i32(i_93324) & i32(1.0)))) {
(void)({ const Value t223021 = m3_93323; ({ const Value t223022[] = {({ const Value t223023[] = {add(s2_93322, Value(i_93324)), Value((x_93327 * 1.06)), Value((y_93328 * 0.97)), Value(0.06), Value(0.1), Value(8.0), Value(0.3)}; call(G.blob2_3209, undefined, t223023, uint32_t(7)); })}; invoke(t223021, NM(2), SITE(139850), t223022, uint32_t(1)); }); });
}
}
} }
return ({ const Value t223024[] = {m3_93323}; call(G.many3_3205, undefined, t223024, uint32_t(1)); });
}
// function 125447
Value w15695(const Call& c) { (void)c;     Value __94052 = c[0]; Value e_94053 = c[1]; 
return listed({Value(((-46.0) + (num(e_94053) * 11.4))), Value(5.0), TX(2446)});
}
// squidboats 125760
Value w15723(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94292 = c[0]; Value i_94293 = c[1]; Value T6_94294 = c[2]; 
const Value t225177 = K2_94292; needObject(t225177); Value L5_94295 = get(t225177, NM(207), SITE(140932)); Value y_94296 = ({ const Value t225178 = K2_94292; ({ const Value t225179[] = {Value(0.0), get(i_94293, NM(522), SITE(140933))}; invoke(t225178, NM(524), SITE(140934), t225179, uint32_t(2)); }); }); double n3_94297 = 7.0;
{ double e_94298 = 0.0;
for (; (e_94298 < n3_94297); (e_94298 = (e_94298 + 1.0))) {
{
Value x_94299 = ({ Value t225185 = get(T6_94294, NM(481), SITE(140935)); add(t225185, Value(({ double t225184 = ({ double t225183 = ((e_94298 - (n3_94297 / 2.0)) * 230.0); (t225183 + (170.0 * num(({ const Value t225181 = T6_94294; ({ const Value t225182[] = {Value(e_94298)}; invoke(t225181, NM(61), SITE(140936), t225182, uint32_t(1)); }); })))); }); (t225184 * num(get(T6_94294, NM(302), SITE(140937)))); }))); });
if (less(({ const Value t225186[] = {K2_94292}; call(G.eve3_3926, undefined, t225186, uint32_t(1)); }), Value(0.9), 0)) {
{
(void)({ Value t225190 = get(K2_94292, NM(186), SITE(140939)); ({ const Value t225189 = ({ const Value t225187 = T6_94294; ({ const Value t225188[] = {listed({Value(110.0), Value(118.0), Value(126.0)})}; invoke(t225187, NM(484), SITE(140938), t225188, uint32_t(1)); }); }); set(t225190, NM(27), t225189, SITE(140940)); t225189; }); });
(void)({ const Value t225191 = get(K2_94292, NM(186), SITE(140941)); ({ const Value t225192[] = {Value((num(x_94299) - 2.6)), Value((num(y_94296) - 1.8)), Value(5.2), Value(1.8)}; invoke(t225191, NM(46), SITE(140942), t225192, uint32_t(4)); }); });
}
}
if (less(({ const Value t225193[] = {K2_94292}; call(G.eve3_3926, undefined, t225193, uint32_t(1)); }), Value(0.15), 1)) {
{
(void)({ const Value t225194[] = {K2_94292, x_94299, Value((num(y_94296) - 2.0)), Value(13.0), listed({Value(226.0), Value(250.0), Value(255.0)}), Value((0.7 * num(({ const Value t225195[] = {K2_94292}; call(G.eve3_3926, undefined, t225195, uint32_t(1)); }))))}; call(G.glow3_3197, undefined, t225194, uint32_t(6)); });
(void)({ Value t225200 = get(K2_94292, NM(186), SITE(140944)); ({ const Value t225199 = ({ const Value t225196 = K2_94292; ({ const Value t225197[] = {listed({Value(240.0), Value(252.0), Value(255.0)}), ({ const Value t225198[] = {K2_94292}; call(G.eve3_3926, undefined, t225198, uint32_t(1)); })}; invoke(t225196, NM(479), SITE(140943), t225197, uint32_t(2)); }); }); set(t225200, NM(27), t225199, SITE(140945)); t225199; }); });
(void)({ const Value t225201 = get(K2_94292, NM(186), SITE(140946)); ({ const Value t225202[] = {Value((num(x_94299) - 2.4)), Value((num(y_94296) - 2.8)), Value(4.8), Value(1.4)}; invoke(t225201, NM(46), SITE(140947), t225202, uint32_t(4)); }); });
(void)({ Value t225207 = get(K2_94292, NM(186), SITE(140949)); ({ const Value t225206 = ({ const Value t225203 = K2_94292; ({ const Value t225204[] = {listed({Value(200.0), Value(236.0), Value(250.0)}), Value((0.25 * num(({ const Value t225205[] = {K2_94292}; call(G.eve3_3926, undefined, t225205, uint32_t(1)); }))))}; invoke(t225203, NM(479), SITE(140948), t225204, uint32_t(2)); }); }); set(t225207, NM(27), t225206, SITE(140950)); t225206; }); });
(void)({ const Value t225208 = get(K2_94292, NM(186), SITE(140951)); ({ const Value t225209[] = {Value((num(x_94299) - 1.2)), y_94296, Value(2.4), Value(5.0)}; invoke(t225208, NM(46), SITE(140952), t225209, uint32_t(4)); }); });
}
}
}
} }
return undefined;
}
// trafficlight 127423
Value w15893(const Call& c) { Globals& G = *now_; (void)c;     Value K2_95406 = c[0]; Value q2_95407 = c[1]; Value T6_95408 = c[2]; 
(void)({ Value t228387 = ({ const Value t228386[] = {K2_95406, T6_95408}; call(G.at11_4073, undefined, t228386, uint32_t(2)); }); f3965(K2_95406, t228387, 0.0, 0.0, get(q2_95407, NM(532), SITE(142703))); });
return undefined;
}
// function 127642
Value w15913(const Call& c) { (void)c;   const Value P15_95504 = c.fn->held_()[0]; const Value K2_95499 = c.fn->held_()[1]; const Value T6_95502 = c.fn->held_()[2];  const Value t228663 = listOf(c[0]); Value t_95510 = element(t228663, 0.0); Value p_95511 = element(t228663, 1.0); Value q2_95512 = element(t228663, 2.0); Value lit8_95513 = element(t228663, 3.0); Value e_95514 = c[1]; 
double y_95515 = (4.9 - (num(e_95514) * 1.14));
(void)({ const Value t228664 = P15_95504; ({ const Value t228665[] = {Value((-1.7)), Value(y_95515), Value(3.4), Value(1.06), f15911(listed({Value(24.0), Value(26.0), Value(30.0)}), K2_95499, T6_95502)}; invoke(t228664, NM(488), SITE(142850), t228665, uint32_t(5)); }); });
(void)({ const Value t228666 = P15_95504; ({ const Value t228667[] = {t_95510, Value((-1.55)), Value((y_95515 + 0.34)), Value(0.32), ({ const Value t228668 = K2_95499; ({ const Value t228669[] = {q2_95512, Value(1.0)}; invoke(t228668, NM(479), SITE(142851), t228669, uint32_t(2)); }); }), TX(13)}; invoke(t228666, NM(39), SITE(142852), t228667, uint32_t(6)); }); });
(void)({ const Value t228670 = P15_95504; ({ const Value t228671[] = {f15912(p_95511), Value(1.55), Value((y_95515 + 0.18)), Value(0.78), ({ const Value t228672 = K2_95499; ({ const Value t228673[] = {lit8_95513, Value(0.98)}; invoke(t228672, NM(479), SITE(142853), t228673, uint32_t(2)); }); }), TX(9)}; invoke(t228670, NM(39), SITE(142854), t228671, uint32_t(6)); }); });
return undefined;
}
// ribs2 127872
Value w15935(const Call& c) { Globals& G = *now_; (void)c;     Value sd_95564 = c[0]; Value k_95565 = c[1]; Value X_95566 = c[2]; Value a2_95567 = c[3]; 
Value r4_95568 = ({ const Value t228702[] = {sd_95564, k_95565, X_95566, a2_95567}; call(G.ridge6_4124, undefined, t228702, uint32_t(4)); });
return Value(({ double t228704 = ((num(r4_95568) * num(r4_95568)) * 0.62); (t228704 + ((0.38 * Jpow(num(({ const Value t228703[] = {sd_95564, add(k_95565, Value(31.0)), X_95566, Value((num(a2_95567) * 0.34))}; call(G.ridge6_4124, undefined, t228703, uint32_t(4)); })), 2.0)) * num(r4_95568))); }));
}
// alp 127934
Value w15949(const Call& c) { Globals& G = *now_; (void)c;     Value X_95649 = c[0]; Value z_95650 = c[1]; Value base11_95651 = c[2]; Value k_95652 = c[3]; Value sd_95653 = c[4]; 
Value n3_95654 = ({ const Value t228793[] = {sd_95653, k_95652, X_95649, Value(((num(z_95650) * 0.42) + 230.0)), Value(((num(z_95650) * 0.15) + 70.0)), Value(((num(z_95650) * 0.05) + 22.0))}; call(G.N35_4123, undefined, t228793, uint32_t(6)); }); double off3_95655 = Jmax(0.0, (num(z_95650) - 38.0)); Value open11_95656 = ({ const Value t228794[] = {z_95650, Value(function(w15950, "", 1, {sd_95653, X_95649}, 2))}; call(G.softly2_4138, undefined, t228794, uint32_t(2)); }); Value r4_95657 = ({ const Value t228795[] = {sd_95653, add(k_95652, Value(100.0)), X_95649, Value(((num(z_95650) * 0.24) + 420.0))}; call(G.ribs2_4125, undefined, t228795, uint32_t(4)); });
if (less(z_95650, Value(60.0), 0)) {
return Value((num(base11_95651) - ((off3_95655 * 0.3) * num(open11_95656))));
}
Value hill2_95658 = add(base11_95651, Value(((Jmin(off3_95655, 1000.0) * 0.5) * ({ double t228796 = (0.45 + (0.8 * num(r4_95657))); (t228796 + (0.3 * num(n3_95654))); })))); double out10_95659 = (less(z_95650, Value(1500.0), 0) ? (num(base11_95651) - (Jmin((off3_95655 * 0.5), 260.0) * (0.8 + (0.4 * num(n3_95654))))) : ({ double t228799 = ({ double t228798 = ({ double t228797 = (num(base11_95651) - 260.0); (t228797 + (640.0 * num(r4_95657))); }); (t228798 + (less(z_95650, Value(5000.0), 1) ? (260.0 * num(r4_95657)) : 0.0)); }); (t228799 + (less(z_95650, Value(12000.0), 1) ? (500.0 * num(r4_95657)) : 0.0)); }));
return Value(Jmax(1.0, num(({ const Value t228800[] = {hill2_95658, Value(out10_95659), open11_95656}; call(G.mix3_265, undefined, t228800, uint32_t(3)); }))));
}
// species 128053
Value w15956(const Call& c) { (void)c;     Value r4_95668 = c[0]; 
return (less(r4_95668, Value(0.55), 0) ? listed({TX(2440), Value(5.0), Value(9.0)}) : (less(r4_95668, Value(0.8), 0) ? listed({TX(2446), Value(6.0), Value(10.0)}) : listed({TX(1822), Value(5.0), Value(7.0)})));
}
// with 128966
Value w16013(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_95899 = c[0]; Value w_95900 = c[1]; Value h4_95901 = c[2]; Value st6_95902 = c[3]; Value f3_95903 = c[4]; 
return ({ Value t229345 = made(SHAPE(2235), {Value(0.0), Value(0.0), w_95900, h4_95901}); Value t229346 = get(self, NM(4), SITE(143251)); f2279(c2_95899, t229345, t229346, ({ Obj* t229343 = object(9); t229343->put(NM(81), Value(0.5)); t229343->put(NM(296), Value(0.0)); t229343->put(NM(843), Value(0.0)); t229343->put(NM(98), Value(0.0)); t229343->put(NM(507), get(self, NM(507), SITE(143252))); t229343->put(NM(174), ({ const Value t229344 = get(self, NM(633), SITE(143253)); !t229344.none() ? t229344 : Value(13.0); })); t229343->put(NM(433), Value(0.8)); copyInto(t229343, st6_95902); t229343->put(NM(1463), f3_95903); Value{t229343}; })); });
}
// pick 129114
Value w16036(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[8];  const Value out10_95941 = c.fn->held_()[0]; const double TW_95936 = num(c.fn->held_()[1]); const double TH2_95937 = num(c.fn->held_()[2]); const double X0_95952 = num(c.fn->held_()[3]); const double sx_95954 = num(c.fn->held_()[4]); const double Y1_95953 = num(c.fn->held_()[5]); const double sy_95955 = num(c.fn->held_()[6]); Box* tone3_95921 = reinterpret_cast<Box*>(c.fn->held_()[7].b);  Value x_96014 = c[0]; Value y_96015 = c[1]; 
Value d_96016 = get(({ const Value t229511 = self; Value t229510 = get(t229511, NM(1051), SITE(143399)); if (!truthy(t229510)) { t229510 = ({ const Value t229512 = out10_95941; ({ const Value t229513[] = {Value(0.0), Value(0.0), Value(TW_95936), Value(TH2_95937)}; invoke(t229512, NM(242), SITE(143401), t229513, uint32_t(4)); }); }); set(t229511, NM(1051), t229510, SITE(143400)); } t229510; }), NM(235), SITE(143402)); Value x02_96017 = ({ const Value t229514[] = {Value((Jround(((num(x_96014) - X0_95952) * sx_95954)) - 1.0)), Value(0.0), Value((TW_95936 - 3.0))}; call(G.clamp4_264, undefined, t229514, uint32_t(3)); }); Value y02_96018 = ({ const Value t229515[] = {Value((Jround(((Y1_95953 - num(y_96015)) * sy_95955)) - 1.0)), Value(0.0), Value((TH2_95937 - 3.0))}; call(G.clamp4_264, undefined, t229515, uint32_t(3)); });
Value a2_96019 = Value(0.0); double r4_96020 = 0.0; double g_96021 = 0.0; double b_96022 = 0.0;
{ double e_96023 = 0.0;
for (; (e_96023 < 9.0); (e_96023 = (e_96023 + 1.0))) {
{
double i_96024 = (num(({ Value t229517 = add(Value((num(add(y02_96018, Value(double(i32((e_96023 / 3.0)) | i32(0.0))))) * TW_95936)), x02_96017); add(t229517, Value(Jmod(e_96023, 3.0))); })) * 4.0); Value k2_96025 = element(d_96016, (i_96024 + 3.0));
(void)(a2_96019 = add(a2_96019, k2_96025));
(void)(r4_96020 = ({ double t229518 = r4_96020; (t229518 + (num(element(d_96016, i_96024)) * num(k2_96025))); }));
(void)(g_96021 = ({ double t229519 = g_96021; (t229519 + (num(element(d_96016, (i_96024 + 1.0))) * num(k2_96025))); }));
(void)(b_96022 = ({ double t229520 = b_96022; (t229520 + (num(element(d_96016, (i_96024 + 2.0))) * num(k2_96025))); }));
}
} }
return (truthy(a2_96019) ? listed({Value(({ double t229521 = r4_96020; (t229521 / num(a2_96019)); })), Value(({ double t229522 = g_96021; (t229522 / num(a2_96019)); })), Value(({ double t229523 = b_96022; (t229523 / num(a2_96019)); }))}) : get(tone3_95921->v, NM(1113), SITE(143403)));
}
// dim7 131039
Value w16123(const Call& c) { (void)c;     Value c2_96301 = c[0]; Value k_96302 = c[1]; 
return listed({Value((num(element(c2_96301, 0.0)) * num(k_96302))), Value((num(element(c2_96301, 1.0)) * num(k_96302))), Value((num(element(c2_96301, 2.0)) * num(k_96302)))});
}
// function 131283
Value w16165(const Call& c) { (void)c;   const Value y_96636 = c.fn->held_()[0];   
return Value((num(y_96636) - 0.11));
}
// g 131299
Value f16168(Value p_96668, Value q2_96669, Value L5_96625, Value a2_96627, Value m3_96629, Value c0_96638) { Globals& G = *now_; 
return ({ const Value t230508 = L5_96625; ({ const Value t230509[] = {({ const Value t230510[] = {add(m3_96629, element(p_96668, 0.0)), element(p_96668, 1.0), add(c0_96638, Value(1.36))}; call(a2_96627, undefined, t230510, uint32_t(3)); }), ({ const Value t230511[] = {add(m3_96629, element(q2_96669, 0.0)), element(q2_96669, 1.0), add(c0_96638, Value(1.36))}; call(a2_96627, undefined, t230511, uint32_t(3)); }), ({ const Value t230512[] = {add(m3_96629, element(q2_96669, 0.0)), element(q2_96669, 1.0), add(c0_96638, Value(1.58))}; call(a2_96627, undefined, t230512, uint32_t(3)); }), ({ const Value t230513[] = {add(m3_96629, element(p_96668, 0.0)), element(p_96668, 1.0), add(c0_96638, Value(1.58))}; call(a2_96627, undefined, t230513, uint32_t(3)); }), listed({Value(226.0), Value(196.0), Value(140.0)}), Value(G.UNDER3_4295)}; invoke(t230508, NM(767), SITE(144039), t230509, uint32_t(6)); }); });
}
// function 131763
Value w16199(const Call& c) { (void)c;   const Value g_96819 = c.fn->held_()[0];  Value i_96828 = c[0]; 
return Value(({ Value t230718 = get(i_96828, NM(103), SITE(144152)); !equal(t230718, get(g_96819, NM(103), SITE(144153))); }));
}
// function 131928
Value w16231(const Call& c) { (void)c;   const double k_97043 = num(c.fn->held_()[0]);  Value v_97044 = c[0]; 
return Value(Jmin(255.0, (num(v_97044) * k_97043)));
}
// r 132921
Value w16258(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value e_97173 = restArgs(c, 0); 
return ({ Arr* t231126 = array(4); t231126->push(Value(({ double t231127 = (num(get(self, NM(126), SITE(144436))) * 2.0); (t231127 + (less(get(self, NM(103), SITE(144437)), Value(0.0), 1) ? 1.0 : 0.0)); }))); t231126->push(Value(611.0)); spread(t231126, e_97173); t231126->push(Value(({ const Value t231128 = self; const double t231130 = num(get(t231128, NM(532), SITE(144438))); const double t231131 = (t231130 + 1.0); set(t231128, NM(532), Value(t231131), SITE(144439)); t231130; }))); const Value t231126r = call(G.hash_268, undefined, t231126->a, uint32_t(t231126->n)); keep(t231126); t231126r; });
}
// hut 133298
Value w16308(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_97522 = c[0]; Value d_97523 = c[1]; Value w_97524 = c[2]; Value h4_97525 = c[3]; Value c2_97526 = c[4]; Value trim2_97527 = c[5]; Value t231717 = c[6]; if (t231717.undef()) t231717 = Value(object()); const Value t231718 = t231717; needObject(t231718); Value t231719 = get(t231718, NM(64), SITE(144733)); if (t231719.undef()) t231719 = Value(5.0); Value deep4_97528 = t231719; Value t231720 = get(t231718, NM(1083), SITE(144734)); if (t231720.undef()) t231720 = Value(0.24); Value door5_97529 = t231720; Value t231721 = get(t231718, NM(1692), SITE(144735)); if (t231721.undef()) t231721 = Value(0.0); Value porch_97530 = t231721; Value t231722 = get(t231718, NM(49), SITE(144736)); if (t231722.undef()) t231722 = Value(0.0); Value line10_97531 = t231722; Value t231723 = get(t231718, NM(752), SITE(144737)); if (t231723.undef()) t231723 = Value(0.0); Value tank4_97532 = t231723; 
(void)({ const Value t231724 = self; ({ const Value t231725[] = {add(X_97522, Value((num(w_97524) / 2.0))), d_97523}; invoke(t231724, NM(81), SITE(144738), t231725, uint32_t(2)); }); });
Value D11_97533 = add(d_97523, deep4_97528);
(void)({ const Value t231726 = self; ({ const Value t231727[] = {X_97522, add(X_97522, w_97524), d_97523, D11_97533, Value(0.0), h4_97525, c2_97526}; invoke(t231726, NM(488), SITE(144739), t231727, uint32_t(7)); }); });
(void)({ const Value t231728 = self; ({ const Value t231729[] = {X_97522, add(X_97522, w_97524), Value(0.0), Value(0.72), Value((num(d_97523) - 0.02)), ({ const Value t231730[] = {trim2_97527, Value(0.82)}; call(G.dim10_4389, undefined, t231730, uint32_t(2)); })}; invoke(t231728, NM(568), SITE(144740), t231729, uint32_t(6)); }); });
(void)({ const Value t231731 = self; ({ const Value t231732[] = {Value((num(X_97522) - 0.02)), d_97523, D11_97533, Value(0.0), Value(0.72), ({ const Value t231733[] = {trim2_97527, Value(0.68)}; call(G.dim10_4389, undefined, t231733, uint32_t(2)); })}; invoke(t231731, NM(271), SITE(144741), t231732, uint32_t(6)); }); });
Value q2_97534 = add(X_97522, Value((num(w_97524) * num(door5_97529))));
(void)({ const Value t231734 = self; ({ const Value t231735[] = {Value((num(q2_97534) - 0.5)), add(q2_97534, Value(0.5)), Value(0.08), Value(2.12), Value((num(d_97523) - 0.04)), ({ const Value t231736[] = {trim2_97527, Value(1.1)}; call(G.dim10_4389, undefined, t231736, uint32_t(2)); })}; invoke(t231734, NM(568), SITE(144742), t231735, uint32_t(6)); }); });
(void)({ const Value t231737 = self; ({ const Value t231738[] = {Value((num(q2_97534) - 0.42)), add(q2_97534, Value(0.42)), Value(0.08), Value(2.02), Value((num(d_97523) - 0.05)), ({ const Value t231739[] = {get(G.C2_4390, NM(53), SITE(144743)), Value(0.7)}; call(G.dim10_4389, undefined, t231739, uint32_t(2)); })}; invoke(t231737, NM(568), SITE(144744), t231738, uint32_t(6)); }); });
for (Walk t231740((less(w_97524, Value(5.0), 1) ? listed({Value(0.52), Value(0.8)}) : listed({Value(0.7)}))); t231740.next();) { Value u_97536 = t231740.now();
{
Value x_97537 = add(X_97522, Value((num(w_97524) * num(u_97536))));
(void)({ const Value t231741 = self; ({ const Value t231742[] = {Value((num(x_97537) - 0.52)), add(x_97537, Value(0.52)), Value(0.98), Value(2.02), Value((num(d_97523) - 0.04)), ({ const Value t231743[] = {trim2_97527, Value(1.1)}; call(G.dim10_4389, undefined, t231743, uint32_t(2)); })}; invoke(t231741, NM(568), SITE(144745), t231742, uint32_t(6)); }); });
(void)({ const Value t231744 = self; ({ const Value t231745[] = {Value((num(x_97537) - 0.42)), add(x_97537, Value(0.42)), Value(1.06), Value(1.94), Value((num(d_97523) - 0.05)), listed({Value(46.0), Value(50.0), Value(52.0)})}; invoke(t231744, NM(568), SITE(144746), t231745, uint32_t(6)); }); });
{ double i_97538 = 1.0;
for (; (i_97538 < 4.0); (i_97538 = (i_97538 + 1.0))) {
(void)({ const Value t231747 = self; ({ const Value t231748[] = {Value((({ double t231749 = (num(x_97537) - 0.42); (t231749 + (i_97538 * 0.21)); }) - 0.012)), Value((({ double t231750 = (num(x_97537) - 0.42); (t231750 + (i_97538 * 0.21)); }) + 0.012)), Value(1.06), Value(1.94), Value((num(d_97523) - 0.06)), get(G.C2_4390, NM(1848), SITE(144747))}; invoke(t231747, NM(568), SITE(144748), t231748, uint32_t(6)); }); });
} }
}
}
(void)({ const Value t231751 = self; ({ const Value t231752[] = {Value((num(X_97522) - 0.03)), add(d_97523, Value((num(deep4_97528) * 0.4))), add(add(d_97523, Value((num(deep4_97528) * 0.4))), Value(0.9)), Value(1.05), Value(1.95), listed({Value(50.0), Value(54.0), Value(56.0)})}; invoke(t231751, NM(271), SITE(144749), t231752, uint32_t(6)); }); });
double R6_97535 = 0.46;
(void)({ const Value t231753 = self; ({ const Value t231754[] = {X_97522, add(X_97522, w_97524), h4_97525, add(h4_97525, Value(R6_97535)), d_97523, ({ const Value t231755[] = {c2_97526, Value(0.98)}; call(G.dim10_4389, undefined, t231755, uint32_t(2)); })}; invoke(t231753, NM(568), SITE(144750), t231754, uint32_t(6)); }); });
(void)({ const Value t231756 = self; ({ const Value t231757[] = {X_97522, add(X_97522, w_97524), h4_97525, add(h4_97525, Value(R6_97535)), D11_97533, ({ const Value t231758[] = {c2_97526, Value(0.7)}; call(G.dim10_4389, undefined, t231758, uint32_t(2)); })}; invoke(t231756, NM(568), SITE(144751), t231757, uint32_t(6)); }); });
(void)({ const Value t231759 = self; ({ const Value t231760[] = {X_97522, d_97523, D11_97533, h4_97525, add(h4_97525, Value(R6_97535)), ({ const Value t231761[] = {c2_97526, Value(0.76)}; call(G.dim10_4389, undefined, t231761, uint32_t(2)); })}; invoke(t231759, NM(271), SITE(144752), t231760, uint32_t(6)); }); });
(void)({ const Value t231762 = self; ({ const Value t231763[] = {add(X_97522, w_97524), d_97523, D11_97533, h4_97525, add(h4_97525, Value(R6_97535)), ({ const Value t231764[] = {c2_97526, Value(0.82)}; call(G.dim10_4389, undefined, t231764, uint32_t(2)); })}; invoke(t231762, NM(271), SITE(144753), t231763, uint32_t(6)); }); });
(void)({ const Value t231765 = self; ({ const Value t231766[] = {Value((num(X_97522) - 0.04)), add(add(X_97522, w_97524), Value(0.04)), Value((num(h4_97525) - 0.1)), add(h4_97525, Value(0.02)), Value((num(d_97523) - 0.05)), ({ const Value t231767[] = {trim2_97527, Value(0.95)}; call(G.dim10_4389, undefined, t231767, uint32_t(2)); })}; invoke(t231765, NM(568), SITE(144754), t231766, uint32_t(6)); }); });
{
Value x_97539 = add(X_97522, Value((num(w_97524) * 0.38))); double y_97540 = ((2.42 < (num(h4_97525) - 0.3)) ? 2.42 : 1.6);
{ double i_97541 = 0.0;
for (; (i_97541 < 5.0); (i_97541 = (i_97541 + 1.0))) {
{
double a2_97542 = (i_97541 * 1.2566);
(void)({ const Value t231769 = self; ({ const Value t231770[] = {add(x_97539, Value((std::cos(a2_97542) * 0.17))), Value((y_97540 + (std::sin(a2_97542) * 0.17))), Value(0.1), Value((num(d_97523) - 0.03)), ({ const Value t231771[] = {trim2_97527, Value(1.15)}; call(G.dim10_4389, undefined, t231771, uint32_t(2)); })}; invoke(t231769, NM(349), SITE(144755), t231770, uint32_t(5)); }); });
}
} }
(void)({ const Value t231772 = self; ({ const Value t231773[] = {x_97539, Value(y_97540), Value(0.09), Value((num(d_97523) - 0.035)), listed({Value(206.0), Value(176.0), Value(96.0)})}; invoke(t231772, NM(349), SITE(144756), t231773, uint32_t(5)); }); });
}
if (truthy(porch_97530)) {
{
for (Walk t231774(listed({Value(0.05), Value(0.5), Value(0.95)})); t231774.next();) { Value e_97543 = t231774.now();
(void)({ const Value t231775 = self; ({ const Value t231776[] = {add(X_97522, Value((num(w_97524) * num(e_97543)))), Value((num(d_97523) - 1.9)), Value(0.0), Value(2.2), Value(0.1), ({ const Value t231777[] = {get(G.C2_4390, NM(53), SITE(144757)), Value(0.9)}; call(G.dim10_4389, undefined, t231777, uint32_t(2)); })}; invoke(t231775, NM(700), SITE(144758), t231776, uint32_t(6)); }); });
}
(void)({ const Value t231778 = self; ({ const Value t231779[] = {Value((num(X_97522) - 0.2)), add(add(X_97522, w_97524), Value(0.2)), Value((num(d_97523) - 2.2)), d_97523, Value(2.1), Value(2.7), listed({Value(134.0), Value(92.0), Value(66.0)})}; invoke(t231778, NM(675), SITE(144759), t231779, uint32_t(7)); }); });
{ double i_97544 = 0.0;
for (; ({ double t231781 = i_97544; (t231781 < (num(w_97524) / 0.5)); }); (i_97544 = (i_97544 + 1.0))) {
(void)({ const Value t231782 = self; ({ const Value t231783[] = {Value(({ double t231784 = (num(X_97522) - 0.15); (t231784 + (i_97544 * 0.5)); })), ({ Value t231785 = add(X_97522, Value(0.1)); add(t231785, Value((i_97544 * 0.5))); }), Value(2.02), Value(2.12), Value((num(d_97523) - 2.21)), listed({Value(112.0), Value(74.0), Value(54.0)})}; invoke(t231782, NM(568), SITE(144760), t231783, uint32_t(6)); }); });
} }
(void)({ const Value t231786 = self; ({ const Value t231787[] = {add(X_97522, Value(0.2)), Value((num(add(X_97522, w_97524)) - 0.2)), Value((num(d_97523) - 1.6)), d_97523, Value(0.0), Value(0.3), ({ const Value t231788[] = {c2_97526, Value(0.8)}; call(G.dim10_4389, undefined, t231788, uint32_t(2)); })}; invoke(t231786, NM(488), SITE(144761), t231787, uint32_t(7)); }); });
}
}
if (truthy(tank4_97532)) {
{
(void)({ const Value t231789 = self; ({ const Value t231790[] = {Value((num(add(X_97522, w_97524)) - 1.5)), Value((num(add(X_97522, w_97524)) - 0.5)), add(d_97523, Value(2.0)), add(d_97523, Value(3.0)), h4_97525, add(h4_97525, Value(1.15)), listed({Value(48.0), Value(52.0), Value(54.0)})}; invoke(t231789, NM(488), SITE(144762), t231790, uint32_t(7)); }); });
}
}
if (truthy(line10_97531)) {
(void)({ const Value t231791 = self; ({ const Value t231792[] = {add(X_97522, Value(0.3)), Value((num(add(X_97522, w_97524)) - 1.9)), add(d_97523, Value(1.6)), add(h4_97525, Value(1.5)), h4_97525}; invoke(t231791, NM(3408), SITE(144763), t231792, uint32_t(5)); }); });
}
return undefined;
}
// Q6 136605
Value f16604(Value x02_99158, Value x12_99159, double y02_99160, double y12_99161, Value col_99162, Value L5_99080, Value pt_99082, Value p_99155, Value s2_99156) { Globals& G = *now_; 
return ({ const Value t235412 = L5_99080; ({ const Value t235413[] = {({ const Value t235414[] = {p_99155, x02_99158, Value(y02_99160)}; call(pt_99082, undefined, t235414, uint32_t(3)); }), ({ const Value t235415[] = {p_99155, x12_99159, Value(y02_99160)}; call(pt_99082, undefined, t235415, uint32_t(3)); }), ({ const Value t235416[] = {p_99155, x12_99159, Value(y12_99161)}; call(pt_99082, undefined, t235416, uint32_t(3)); }), ({ const Value t235417[] = {p_99155, x02_99158, Value(y12_99161)}; call(pt_99082, undefined, t235417, uint32_t(3)); }), ({ const Value t235418[] = {col_99162, s2_99156}; call(G.dim12_4487, undefined, t235418, uint32_t(2)); }), Value(18.0)}; invoke(t235412, NM(767), SITE(146733), t235413, uint32_t(6)); }); });
}
// function 136795
Value w16652(const Call& c) { (void)c;   const Value o_99412 = c.fn->held_()[0];  Value f3_99427 = c[0]; 
return Value((num(({ const Value t235743[] = {f3_99427}; call(o_99412, undefined, t235743, uint32_t(1)); })) - 2.2));
}
// avenue 136857
Value w16686(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return undefined;
}
// darkAt 136996
Value w16721(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_99735 = c[0]; 
Box* d_99736 = box(Value(0.0));
(void)({ const Value t236085 = get(self, NM(268), SITE(147210)); ({ const Value t236086[] = {s2_99735, Value(function(w16722, "", 1, {Value(reinterpret_cast<uint64_t>(d_99736), 0)}, 2))}; invoke(t236085, NM(1937), SITE(147211), t236086, uint32_t(2)); }); });
return d_99736->v;
}
// half2 137818
Value w16791(const Call& c) { Globals& G = *now_; (void)c;     Value p_100080 = c[0]; Value a2_100081 = c[1]; Value b_100082 = c[2]; Value keep4_100083 = c[3]; 
Value out10_100084 = Value(array());
{ double i_100087 = 0.0; double j_100088 = (num(lengthOf(p_100080, SITE(147765))) - 1.0);
for (; ({ double t236644 = i_100087; less(Value(t236644), lengthOf(p_100080, SITE(147766)), 0); }); (void)(j_100088 = ({ const double t236642 = i_100087; i_100087 = (t236642 + 1.0); t236642; }))) {
{
double e_100089 = f16792(element(p_100080, j_100088), b_100082, a2_100081, keep4_100083); double f3_100090 = f16792(element(p_100080, i_100087), b_100082, a2_100081, keep4_100083);
if (!((e_100089 >= 0.0) == (f3_100090 >= 0.0))) {
{
double t_100091 = (e_100089 / (e_100089 - f3_100090));
(void)({ const Value t236645 = out10_100084; ({ const Value t236646[] = {listed({({ const Value t236647[] = {element(element(p_100080, j_100088), 0.0), element(element(p_100080, i_100087), 0.0), Value(t_100091)}; call(G.mix3_265, undefined, t236647, uint32_t(3)); }), ({ const Value t236648[] = {element(element(p_100080, j_100088), 1.0), element(element(p_100080, i_100087), 1.0), Value(t_100091)}; call(G.mix3_265, undefined, t236648, uint32_t(3)); })})}; invoke(t236645, NM(2), SITE(147767), t236646, uint32_t(1)); }); });
}
}
if ((f3_100090 >= 0.0)) {
(void)({ const Value t236649 = out10_100084; ({ const Value t236650[] = {element(p_100080, i_100087)}; invoke(t236649, NM(2), SITE(147768), t236650, uint32_t(1)); }); });
}
}
} }
return ((less(lengthOf(out10_100084, SITE(147769)), Value(2.0), 1) && less(({ const Value t236651[] = {({ const Value t236652[] = {out10_100084}; call(G.area5_4508, undefined, t236652, uint32_t(1)); })}; call(G.abs10_4507, undefined, t236651, uint32_t(1)); }), Value(0.001), 1)) ? out10_100084 : null);
}
// flies 138455
bool f16818(Value s2_100177) { 
while (truthy(s2_100177)) {
{
if (truthy(get(s2_100177, NM(1883), SITE(147916)))) {
return true;
}
(void)(s2_100177 = get(s2_100177, NM(176), SITE(147917)));
}
}
return false;
}
// h4 139107
double f16862(double k_100232, Value n3_100229) { 
double s2_100233 = (std::sin(((num(n3_100229) * 12.9898) + (k_100232 * 78.233))) * 43758.5453);
return (s2_100233 - std::floor(s2_100233));
}
// function 140834
Value w16914(const Call& c) { (void)c;   const double mid6_100459 = num(c.fn->held_()[0]);  Value K2_100462 = c[0]; 
return f3833(K2_100462, mid6_100459, 1700.0);
}
// even 141336
Value w16965(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_100646 = c[0]; Value side8_100647 = c[1]; Value o_100648 = c[2]; 
Value v_100649 = ({ const Value t237989 = self; ({ const Value t237990[] = {i_100646, side8_100647, o_100648}; invoke(t237989, NM(2319), SITE(148759), t237990, uint32_t(3)); }); });
if (equal(element(v_100649, 3.0), null)) {
{
Value a2_100650 = ({ Value t237995 = element(({ const Value t237991 = self; ({ const Value t237992[] = {Value((num(i_100646) - 1.0)), side8_100647, o_100648}; invoke(t237991, NM(2319), SITE(148760), t237992, uint32_t(3)); }); }), 0.0); add(t237995, element(({ const Value t237993 = self; ({ const Value t237994[] = {add(i_100646, Value(1.0)), side8_100647, o_100648}; invoke(t237993, NM(2319), SITE(148761), t237994, uint32_t(3)); }); }), 0.0)); }); Value b_100651 = ({ Value t238000 = element(({ const Value t237996 = self; ({ const Value t237997[] = {Value((num(i_100646) - 2.0)), side8_100647, o_100648}; invoke(t237996, NM(2319), SITE(148762), t237997, uint32_t(3)); }); }), 0.0); add(t238000, element(({ const Value t237998 = self; ({ const Value t237999[] = {add(i_100646, Value(2.0)), side8_100647, o_100648}; invoke(t237998, NM(2319), SITE(148763), t237999, uint32_t(3)); }); }), 0.0)); });
(void)({ const double t238002 = (num(add(Value(({ double t238001 = (3.0 * num(element(v_100649, 0.0))); (t238001 + (2.0 * num(a2_100650))); })), b_100651)) / 9.0); put(v_100649, Value(3.0), Value(t238002)); t238002; });
}
}
return element(v_100649, 3.0);
}
// function 141908
Value w17043(const Call& c) { Globals& G = *now_; (void)c;   const Value X2_101195 = c.fn->held_()[0];  Value q2_101197 = c[0]; 
return Value(({ double t239368 = std::fabs((num(X2_101195) - num(get(q2_101197, NM(103), SITE(149919))))); less(Value(t239368), add(get(G.STOP_1423, NM(123), SITE(149920)), Value(40.0)), 0); }));
}
// relight 142807
Value w17208(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)f4922(self);
for (Walk t240780(({ const Value t240781 = get(self, NM(450), SITE(151169)); invoke(t240781, NM(1419), SITE(151170), nullptr, uint32_t(0)); })); t240780.next();) { Value q2_102064 = t240780.now();
for (Walk t240782(get(q2_102064, NM(637), SITE(151171))); t240782.next();) { Value i_102065 = t240782.now();
if (truthy(get(i_102065, NM(1082), SITE(151172)))) {
(void)({ const Value t240786 = ({ const bool t240785 = !equal(get(i_102065, NM(83), SITE(151173)), TX(132)); t240785 ? Value(t240785) : ({ const Value t240783 = get(self, NM(548), SITE(151174)); ({ const Value t240784[] = {i_102065}; invoke(t240783, NM(2580), SITE(151175), t240784, uint32_t(1)); }); }); }); set(i_102065, NM(584), t240786, SITE(151176)); t240786; });
}
}
}
for (Walk t240787(({ const Value t240788 = get(self, NM(696), SITE(151177)); invoke(t240788, NM(1419), SITE(151178), nullptr, uint32_t(0)); })); t240787.next();) { Value q2_102066 = t240787.now();
if (truthy(get(q2_102066, NM(1082), SITE(151179)))) {
(void)({ const bool t240789 = true; set(q2_102066, NM(584), Value(t240789), SITE(151180)); t240789; });
}
}
return undefined;
}
// reset 143604
Value w17296(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const double t242181 = 0.0; set(self, NM(2867), Value(t242181), SITE(152813)); t242181; });
(void)({ const Value t242182 = null; set(self, NM(1757), t242182, SITE(152814)); t242182; });
(void)({ const Value t242183 = null; set(self, NM(3539), t242183, SITE(152815)); t242183; });
(void)({ const Value t242184 = listed({null, null}); set(self, NM(152), t242184, SITE(152816)); t242184; });
(void)({ const double t242185 = 1.0; set(self, NM(174), Value(t242185), SITE(152817)); t242185; });
(void)({ const double t242186 = 0.0; set(self, NM(1245), Value(t242186), SITE(152818)); t242186; });
(void)({ const bool t242187 = true; set(self, NM(1398), Value(t242187), SITE(152819)); t242187; });
(void)({ const double t242188 = 0.0; set(self, NM(2988), Value(t242188), SITE(152820)); t242188; });
return undefined;
}
// up6 143867
double f17315(Value e_102794) { 
return ({ double t242648 = ({ Value t242647 = get(e_102794, NM(867), SITE(153304)); (num(t242647) - num(get(e_102794, NM(13), SITE(153305)))); }); (t242648 / num(get(e_102794, NM(3535), SITE(153306)))); });
}
// round12 144101
Value w17357(const Call& c) { Globals& G = *now_; (void)c;     Value g_102959 = c[0]; Value y_102960 = c[1]; 
double d_102961 = ({ double t242954 = (num(element(get(g_102959, NM(8), SITE(153518)), 0.0)) - num(y_102960)); Jmax(t242954, (num(y_102960) - num(element(get(g_102959, NM(8), SITE(153519)), 1.0)))); });
return ((d_102961 <= 0.0) ? Value(1.0) : ({ const Value t242955[] = {Value((d_102961 / num(({ const Value t242956 = get(g_102959, NM(644), SITE(153520)); truthy(t242956) ? t242956 : Value(11.0); }))))}; call(G.soft8_4757, undefined, t242955, uint32_t(1)); }));
}
// function 145395
Value w17384(const Call& c) { (void)c;     Value v_103042 = c[0]; 
return Value(Jround((num(v_103042) * 20.0)));
}
// ball 148366
Value w17666(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_104532 = c[0]; Value y_104533 = c[1]; Value z_104534 = c[2]; Value r4_104535 = c[3]; Value c2_104536 = c[4]; Value a2_104537 = c[5]; Value t246813 = c[6]; if (t246813.undef()) t246813 = r4_104535; Value low9_104538 = t246813; 
Value A3_104539 = get(self, NM(1510), SITE(156895)); Value e_104540 = get(A3_104539, NM(287), SITE(156896)); Value l_104541 = get(self, NM(60), SITE(156897));
if ((less(a2_104537, Value(0.012), 0) || ({ Value t246814 = add(get(self, NM(126), SITE(156898)), Value(54.0)); less(t246814, lengthOf(l_104541, SITE(156899)), 1); }))) {
return undefined;
}
(void)(x_104532 = Value(({ Value t246815 = x_104532; (num(t246815) - num(element(e_104540, 0.0))); })));
(void)(y_104533 = Value(({ Value t246816 = y_104533; (num(t246816) - num(element(e_104540, 1.0))); })));
(void)(z_104534 = Value(({ Value t246817 = z_104534; (num(t246817) - num(element(e_104540, 2.0))); })));
double deep4_104542 = ({ double t246820 = ({ Value t246818 = x_104532; (num(t246818) * num(element(get(A3_104539, NM(1823), SITE(156900)), 0.0))); }); (t246820 + ({ Value t246819 = z_104534; (num(t246819) * num(element(get(A3_104539, NM(1823), SITE(156901)), 2.0))); })); });
if ((deep4_104542 < 0.4)) {
return undefined;
}
(void)(a2_104537 = Value(({ Value t246822 = a2_104537; (num(t246822) * num(({ const Value t246821[] = {Value(((deep4_104542 - 0.6) / 2.4))}; call(G.clamp4_264, undefined, t246821, uint32_t(1)); }))); })));
Value X_104543 = get(A3_104539, NM(1600), SITE(156902));
Value j_104544 = get(self, NM(126), SITE(156903));
for (Walk t246823(G.CORN_4926); t246823.next();) { const Value t246824 = listOf(t246823.now()); Value u_104545 = element(t246824, 0.0); Value v_104546 = element(t246824, 1.0);
{
(void)({ double t246828 = ({ const double t246826 = num(j_104544); j_104544 = Value((t246826 + 1.0)); t246826; }); ({ const Value t246827 = ({ Value t246825 = x_104532; add(t246825, Value(((num(element(X_104543, 0.0)) * num(u_104545)) * num(r4_104535)))); }); put(l_104541, Value(t246828), t246827); t246827; }); });
(void)({ double t246832 = ({ const double t246830 = num(j_104544); j_104544 = Value((t246830 + 1.0)); t246830; }); ({ const Value t246831 = ({ Value t246829 = y_104533; add(t246829, Value((num(v_104546) * num((less(v_104546, Value(0.0), 0) ? Value(Jmin(num(r4_104535), num(low9_104538))) : r4_104535))))); }); put(l_104541, Value(t246832), t246831); t246831; }); });
(void)({ double t246836 = ({ const double t246834 = num(j_104544); j_104544 = Value((t246834 + 1.0)); t246834; }); ({ const Value t246835 = ({ Value t246833 = z_104534; add(t246833, Value(((num(element(X_104543, 2.0)) * num(u_104545)) * num(r4_104535)))); }); put(l_104541, Value(t246836), t246835); t246835; }); });
(void)({ const Value t246838 = u_104545; put(l_104541, Value(({ const double t246837 = num(j_104544); j_104544 = Value((t246837 + 1.0)); t246837; })), t246838); t246838; });
(void)({ const Value t246840 = v_104546; put(l_104541, Value(({ const double t246839 = num(j_104544); j_104544 = Value((t246839 + 1.0)); t246839; })), t246840); t246840; });
(void)({ double t246843 = ({ const double t246841 = num(j_104544); j_104544 = Value((t246841 + 1.0)); t246841; }); ({ const double t246842 = (num(element(c2_104536, 0.0)) / 255.0); put(l_104541, Value(t246843), Value(t246842)); t246842; }); });
(void)({ double t246846 = ({ const double t246844 = num(j_104544); j_104544 = Value((t246844 + 1.0)); t246844; }); ({ const double t246845 = (num(element(c2_104536, 1.0)) / 255.0); put(l_104541, Value(t246846), Value(t246845)); t246845; }); });
(void)({ double t246849 = ({ const double t246847 = num(j_104544); j_104544 = Value((t246847 + 1.0)); t246847; }); ({ const double t246848 = (num(element(c2_104536, 2.0)) / 255.0); put(l_104541, Value(t246849), Value(t246848)); t246848; }); });
(void)({ double t246852 = ({ const double t246850 = num(j_104544); j_104544 = Value((t246850 + 1.0)); t246850; }); ({ const Value t246851 = a2_104537; put(l_104541, Value(t246852), t246851); t246851; }); });
}
}
(void)({ const Value t246853 = j_104544; set(self, NM(126), t246853, SITE(156904)); t246853; });
return undefined;
}
// trail 148391
Value w17667(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value id_104547 = c[0]; Value p_104548 = c[1]; Value v_104549 = c[2]; const Value t246854 = c[3]; needObject(t246854); Value len3_104550 = get(t246854, NM(85), SITE(156905)); Value w_104551 = get(t246854, NM(4), SITE(156906)); Value much2_104552 = get(t246854, NM(474), SITE(156907)); Value col_104553 = get(t246854, NM(178), SITE(156908)); Value time_104554 = get(t246854, NM(507), SITE(156909)); Value wind_104555 = get(t246854, NM(505), SITE(156910)); Value t246855 = get(t246854, NM(227), SITE(156911)); if (t246855.undef()) t246855 = Value(1.0); Value high4_104556 = t246855; Value t246856 = get(t246854, NM(516), SITE(156912)); if (t246856.undef()) t246856 = Value(0.0); Value seed2_104557 = t246856; 
double speed_104558 = ({ Value t246857 = element(v_104549, 0.0); Jhypot(num(t246857), num(element(v_104549, 2.0))); });
if ((less(much2_104552, Value(0.02), 0) || (speed_104558 < 5.0))) {
return undefined;
}
double N8_104559 = 11.0; double life_104560 = (0.95 + (0.35 * num(high4_104556))); double dx_104561 = (num(element(v_104549, 0.0)) / speed_104558); double dz_104562 = (num(element(v_104549, 2.0)) / speed_104558);
{ Box* i_104563 = box(Value(0.0));
for (bool t246858 = false;; t246858 = true) { if (t246858) { i_104563 = box(i_104563->v); (i_104563->v = Value((num(i_104563->v) + 1.0)));
 } if (!less(i_104563->v, Value(N8_104559), 0)) break;
{
double u_104565 = ({ double t246860 = ({ double t246859 = (num(time_104554) / life_104560); (t246859 * (0.85 + (0.3 * f17668(1.0, i_104563, seed2_104557)))); }); (t246860 + f17668(2.0, i_104563, seed2_104557)); }); double k_104566 = std::floor(u_104565); double q2_104567 = (u_104565 - k_104566); Value h22_104568 = ({ const Value t246861 = Value(function(w17669, "", 1, {}, 2)); ({ const Value t246862[] = {Value((std::sin(num(add(Value(((k_104566 * 7.13) + (num(i_104563->v) * 3.1))), seed2_104557))) * 9137.3))}; call(t246861, undefined, t246862, uint32_t(1)); }); }); double age2_104569 = (q2_104567 * life_104560); double back6_104570 = (({ double t246863 = (num(len3_104550) * 0.5); (t246863 * (truthy(Jmod(num(i_104563->v), 3.0)) ? 0.9 : 0.1)); }) + ((speed_104558 * age2_104569) * (1.0 - (0.32 * std::exp(((-age2_104569) * 3.0)))))); double side8_104571 = ({ double t246865 = ({ double t246864 = ((truthy(double(i32(num(i_104563->v)) & i32(1.0))) ? 1.0 : (-1.0)) * num(w_104551)); (t246864 * (0.32 + (0.25 * num(h22_104568)))); }); (t246865 + (((num(h22_104568) - 0.5) * age2_104569) * 2.2)); }); double up6_104572 = (0.12 + ((num(high4_104556) * (0.35 + (0.75 * num(h22_104568)))) * (1.0 - std::exp(((-age2_104569) * 3.2))))); double r4_104573 = ((0.3 + (1.5 * Jpow(age2_104569, 0.75))) * (0.65 + (0.35 * num(high4_104556))));
(void)({ const Value t246866 = self; ({ const Value t246867[] = {Value(({ double t246868 = ((num(element(p_104548, 0.0)) - (dx_104561 * back6_104570)) - (dz_104562 * side8_104571)); (t246868 + ((num(element(wind_104555, 0.0)) * age2_104569) * 0.55)); })), add(element(p_104548, 1.0), Value(Jmax(up6_104572, (r4_104573 * 0.85)))), Value(({ double t246869 = ((num(element(p_104548, 2.0)) - (dz_104562 * back6_104570)) + (dx_104561 * side8_104571)); (t246869 + ((num(element(wind_104555, 2.0)) * age2_104569) * 0.55)); })), Value(r4_104573), col_104553, Value((((num(much2_104552) * 0.3) * Jpow((1.0 - q2_104567), 1.4)) * Jmin(1.0, (q2_104567 * 9.0))))}; invoke(t246866, NM(261), SITE(156913), t246867, uint32_t(6)); }); });
}
} }
(void)({ id_104547; undefined; });
return undefined;
}
// function 149213
Value w17728(const Call& c) { (void)c;     Value v2_104932 = c[0]; Value i_104933 = c[1]; 
return Value(std::floor((num(v2_104932) / num(element(listed({Value(9.0), Value(11.0), Value(13.0)}), i_104933)))));
}
// far_ 149878
Value w17795(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_105292 = c[0]; Value st6_105293 = c[1]; Value dt_105294 = c[2]; Value all6_105295 = c[3]; 
double v_105296 = std::fabs(num(({ const Value t249058 = get(st6_105293, NM(296), SITE(158833)); truthy(t249058) ? t249058 : Value(0.0); }))); Value met_105297 = ({ const Value t249059 = all6_105295; ({ const Value t249060[] = {Value(function(w17796, "", 1, {}, 2))}; invoke(t249059, NM(73), SITE(158834), t249060, uint32_t(1)); }); }); double to2_105298 = ({ double t249063 = ({ Value t249062 = get(K2_105292, NM(1436), SITE(158835)); (num(t249062) * num(({ const Value t249061[] = {Value(v_105296), Value(12.0), Value(34.0)}; call(G.ease_267, undefined, t249061, uint32_t(3)); }))); }); (t249063 * (truthy(met_105297) ? 0.5 : 1.0)); }); Value wide4_105299 = add(Value(1.0), ({ const Value t249064[] = {Value(v_105296), Value(30.0), Value(90.0)}; call(G.ease_267, undefined, t249064, uint32_t(3)); }));
(void)({ const Value t249069 = (truthy(({ const Value t249068 = get(st6_105293, NM(757), SITE(158838)); truthy(t249068) ? t249068 : Value(({ Value t249067 = get(self, NM(3697), SITE(158839)); equal(t249067, ({ 0.0; undefined; })); })); })) ? Value(to2_105298) : ({ Value t249066 = get(self, NM(3697), SITE(158836)); add(t249066, Value(({ double t249065 = (to2_105298 - num(get(self, NM(3697), SITE(158837)))); (t249065 * Jmin(1.0, (num(dt_105294) * 2.5))); }))); })); set(self, NM(3697), t249069, SITE(158840)); t249069; });
return (less(get(self, NM(3697), SITE(158843)), Value(0.98), 1) ? wide4_105299 : Value(({ Value t249071 = get(self, NM(3697), SITE(158841)); (num(t249071) * (1.0 + ({ double t249070 = (num(wide4_105299) - 1.0); (t249070 * num(get(self, NM(3697), SITE(158842)))); }))); })));
}
// lit8 151028
Value f17901(double v_106071, Value L5_106043) { 
return ({ const Value t250855 = ({ const Value t250853 = L5_106043; ({ const Value t250854[] = {listed({Value(226.0), Value(234.0), Value(240.0)})}; invoke(t250853, NM(193), SITE(160428), t250854, uint32_t(1)); }); }); ({ const Value t250856[] = {Value(function(w17902, "", 1, {Value(v_106071), L5_106043}, 2))}; invoke(t250855, NM(16), SITE(160429), t250856, uint32_t(1)); }); });
}
// stroll 152285
Value w17983(const Call& c) { (void)c;     Value by3_106413 = c[0]; 
return made(SHAPE(2453), {TX(637), by3_106413});
}
// clip 152290
Value w17988(const Call& c) { (void)c;     Value x_106421 = c[0]; Value keys4_106422 = c[1]; Value first4_106423 = c[2]; 
return made(SHAPE(2458), {TX(14032), x_106421, keys4_106422, get(element(keys4_106422, (num(lengthOf(keys4_106422, SITE(160813))) - 1.0)), NM(174), SITE(160814)), first4_106423});
}
// exhale 152504
Value w18007(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value type_106494 = c[0]; Value life_106495 = c[1]; Value size2_106496 = c[2]; Value t251828 = c[3]; if (t251828.undef()) t251828 = Value(1.0); Value push_106497 = t251828; 
if (truthy(get(self, NM(1311), SITE(161136)))) {
{
double f3_106502 = (1.0 - num(({ const Value t251829[] = {Value(((num(({ const Value t251830 = get(self, NM(2377), SITE(161137)); truthy(t251830) ? t251830 : Value(0.0); })) - 0.5) / 1.8))}; call(G.clamp20_5027, undefined, t251829, uint32_t(1)); })));
if (((f3_106502 <= 0.0) || less(call(G.rnd2_4574, undefined, nullptr, uint32_t(0)), Value(f3_106502), 1))) {
return undefined;
}
(void)(life_106495 = Value((num(life_106495) * (0.3 + (0.25 * f3_106502)))));
(void)(size2_106496 = Value((num(size2_106496) * (0.5 + (0.25 * f3_106502)))));
(void)(push_106497 = Value(1.6));
}
}
Value g_106498 = get(self, NM(3463), SITE(161138)); Value x_106499 = get(self, NM(321), SITE(161139)); bool up6_106500 = equal(get(self, NM(83), SITE(161140)), TX(769)); Value n3_106501 = lengthOf(get(g_106498, NM(1880), SITE(161141)), SITE(161142));
{ double i_106503 = (less(n3_106501, Value(2.0), 1) ? double(i32((num(call(G.rnd2_4574, undefined, nullptr, uint32_t(0))) * num(n3_106501))) | i32(0.0)) : 0.0); double k_106504 = 0.0;
for (; (k_106504 < Jmin(num(n3_106501), 2.0)); (k_106504 = (k_106504 + 1.0)), (void)(i_106503 = Jmod((i_106503 + 1.0), num(n3_106501)))) {
{
Value q2_106505 = ({ Value t251832 = get(g_106498, NM(1880), SITE(161143)); element(t251832, i_106503); });
(void)({ const Value t251833 = self; ({ const Value t251834[] = {get(q2_106505, NM(7), SITE(161144)), get(q2_106505, NM(8), SITE(161145))}; invoke(t251833, NM(1145), SITE(161146), t251834, uint32_t(2)); }); });
(void)({ const Value t251835 = self; ({ const Value t251836[] = {type_106494, add(x_106499, get(self, NM(185), SITE(161147))), get(self, NM(876), SITE(161148)), Value(({ Value t251839 = get(self, NM(296), SITE(161149)); (num(t251839) - ({ Value t251838 = (up6_106500 ? Value(0.3) : ({ const Value t251837[] = {Value(0.6), Value(1.6)}; call(G.between4_4576, undefined, t251837, uint32_t(2)); })); (num(t251838) * num(push_106497)); })); })), (up6_106500 ? Value(({ Value t251841 = ({ const Value t251840[] = {Value(1.2), Value(2.4)}; call(G.between4_4576, undefined, t251840, uint32_t(2)); }); (num(t251841) * num(push_106497)); })) : ({ const Value t251842[] = {Value(0.0), Value(0.35)}; call(G.between4_4576, undefined, t251842, uint32_t(2)); })), Value(({ Value t251844 = life_106495; (num(t251844) * num(({ const Value t251843[] = {Value(0.8), Value(1.2)}; call(G.between4_4576, undefined, t251843, uint32_t(2)); }))); })), size2_106496}; invoke(t251835, NM(1028), SITE(161150), t251836, uint32_t(7)); }); });
}
} }
return undefined;
}
// clamp21 154120
Value w18104(const Call& c) { (void)c;     Value x_107308 = c[0]; Value t254510 = c[1]; if (t254510.undef()) t254510 = Value(0.0); Value a2_107309 = t254510; Value t254511 = c[2]; if (t254511.undef()) t254511 = Value(1.0); Value b_107310 = t254511; 
return (less(x_107308, a2_107309, 0) ? a2_107309 : (less(x_107308, b_107310, 1) ? b_107310 : x_107308));
}
// ground 154380
Value w18124(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_107431 = c[0]; Value L5_107432 = c[1]; Value k_107433 = c[2]; Value u_107434 = c[3]; 
Value m3_107435 = get(self, NM(302), SITE(163786)); Value C7_107436 = get(self, NM(186), SITE(163787)); Value v_107437 = get(self, NM(1119), SITE(163788)); double ca_107438 = std::cos(num(get(m3_107435, NM(60), SITE(163789)))); double sa_107439 = std::sin(num(get(m3_107435, NM(60), SITE(163790)))); double slip3_107440 = std::fabs(({ double t254892 = ((-num(get(m3_107435, NM(2877), SITE(163791)))) * sa_107439); (t254892 + (num(get(m3_107435, NM(3833), SITE(163792))) * ca_107438)); })); Value hot3_107441 = (equal(k_107433, TX(5321)) ? ({ const Value t254893[] = {Value((num(v_107437) / 14.0))}; call(G.clamp21_5100, undefined, t254893, uint32_t(1)); }) : ({ const Value t254894[] = {Value((slip3_107440 / 6.0))}; call(G.clamp21_5100, undefined, t254894, uint32_t(1)); }));
if (less(hot3_107441, Value(0.06), 1)) {
{
{ Value i_107442 = ({ const Value t254896 = L5_107432; ({ const Value t254897[] = {Value(3.0), Value((55.0 * num(hot3_107441))), dt_107431}; invoke(t254896, NM(643), SITE(163793), t254897, uint32_t(3)); }); });
for (; truthy(({ const double t254898 = num(i_107442); i_107442 = Value((t254898 - 1.0)); t254898; })); ) {
(void)({ const Value t254899 = L5_107432; ({ const Value t254900[] = {Value(0.0), ({ Value t254901 = get(m3_107435, NM(7), SITE(163794)); add(t254901, Value((num((truthy(double(i32(num(i_107442)) & i32(1.0))) ? get(C7_107436, NM(149), SITE(163795)) : get(C7_107436, NM(148), SITE(163796)))) * ca_107438))); }), Value(0.06), Value((num(get(m3_107435, NM(2877), SITE(163797))) * 0.35)), Value(0.4), Value((1.0 + (1.3 * num(({ const Value t254902[] = {({ double t254903 = (num(u_107434) * 50.0); add(Value(t254903), i_107442); })}; call(G.rand_5106, undefined, t254902, uint32_t(1)); }))))), Value((0.6 + (0.6 * num(hot3_107441))))}; invoke(t254899, NM(1028), SITE(163798), t254900, uint32_t(7)); }); });
} }
}
}
for (Walk t254904(({ const Value t254906 = listed({get(C7_107436, NM(149), SITE(163799)), get(C7_107436, NM(148), SITE(163800))}); invoke(t254906, NM(71), SITE(163801), nullptr, uint32_t(0)); })); t254904.next();) { const Value t254905 = listOf(t254904.now()); Value j_107443 = element(t254905, 0.0); Value d_107444 = element(t254905, 1.0);
for (Walk t254907(listed({Value((-1.0)), Value(1.0)})); t254907.next();) { Value s2_107445 = t254907.now();
{
double o_107446 = ((num(s2_107445) * num(get(C7_107436, NM(4), SITE(163802)))) * 0.42); double X_107447 = (num(({ Value t254908 = get(m3_107435, NM(7), SITE(163803)); add(t254908, Value((num(d_107444) * ca_107438))); })) - (o_107446 * sa_107439)); Value Z7_107448 = add(({ Value t254909 = get(m3_107435, NM(522), SITE(163804)); add(t254909, Value((num(d_107444) * sa_107439))); }), Value((o_107446 * ca_107438))); double n3_107449 = ({ double t254910 = (num(j_107443) * 2.0); (t254910 + (less(s2_107445, Value(0.0), 1) ? 1.0 : 0.0)); }); Value was_107450 = element(({ const Value t254912 = self; Value t254911 = get(t254912, NM(1294), SITE(163805)); if (!truthy(t254911)) { t254911 = Value(array()); set(t254912, NM(1294), t254911, SITE(163806)); } t254911; }), n3_107449); Value on14_107451 = ({ const bool t254915 = less(hot3_107441, Value(0.1), 1); t254915 ? Value(t254915) : ({ const Value t254914 = ({ const bool t254913 = equal(k_107433, TX(11935)); !t254913 ? Value(t254913) : j_107443; }); !truthy(t254914) ? t254914 : Value(less(s2_107445, Value(0.0), 1)); }); });
if (truthy(({ const Value t254918 = ({ const Value t254916 = on14_107451; !truthy(t254916) ? t254916 : was_107450; }); !truthy(t254918) ? t254918 : Value((({ double t254917 = (X_107447 - num(element(was_107450, 0.0))); Jhypot(t254917, (num(Z7_107448) - num(element(was_107450, 1.0)))); }) > 0.22)); }))) {
{
if (less(lengthOf(get(self, NM(3831), SITE(163807)), SITE(163808)), Value(700.0), 0)) {
(void)({ const Value t254919 = get(self, NM(3831), SITE(163809)); ({ const Value t254920[] = {listed({element(was_107450, 0.0), element(was_107450, 1.0), Value(X_107447), Z7_107448, Value((equal(k_107433, TX(11935)) ? 0.7 : (0.35 + (0.5 * num(hot3_107441))))), Value((equal(k_107433, TX(11935)) ? 2.0 : 0.0))})}; invoke(t254919, NM(2), SITE(163810), t254920, uint32_t(1)); }); });
}
(void)({ Value t254922 = get(self, NM(1294), SITE(163811)); ({ const Value t254921 = listed({Value(X_107447), Z7_107448}); put(t254922, Value(n3_107449), t254921); t254921; }); });
}
} else {
if ((!truthy(on14_107451) || !truthy(was_107450))) {
(void)({ Value t254924 = get(self, NM(1294), SITE(163812)); ({ const Value t254923 = listed({Value(X_107447), Z7_107448}); put(t254924, Value(n3_107449), t254923); t254923; }); });
}
}
}
}
}
if (truthy(({ const Value t254925 = get(self, NM(3836), SITE(163813)); !truthy(t254925) ? t254925 : Value(less(v_107437, Value(3.0), 1)); }))) {
{ Value i_107452 = ({ const Value t254927 = L5_107432; ({ const Value t254928[] = {Value(1.0), Value((80.0 * num(({ const Value t254929[] = {Value((num(v_107437) / 20.0))}; call(G.clamp21_5100, undefined, t254929, uint32_t(1)); })))), dt_107431}; invoke(t254927, NM(643), SITE(163814), t254928, uint32_t(3)); }); });
for (; truthy(({ const double t254930 = num(i_107452); i_107452 = Value((t254930 - 1.0)); t254930; })); ) {
(void)({ const Value t254931 = L5_107432; ({ const Value t254932[] = {element(get(self, NM(1447), SITE(163815)), 0.0), Value((0.3 + (0.4 * num(({ const Value t254933[] = {({ double t254934 = (num(u_107434) * 60.0); add(Value(t254934), i_107452); })}; call(G.rand_5106, undefined, t254933, uint32_t(1)); }))))), Value(({ Value t254936 = get(m3_107435, NM(2877), SITE(163816)); (num(t254936) * (0.5 + (0.4 * num(({ const Value t254935[] = {add(u_107434, i_107452)}; call(G.rand_5106, undefined, t254935, uint32_t(1)); }))))); })), Value((3.0 * num(({ const Value t254937[] = {({ double t254938 = (num(u_107434) * 20.0); add(Value(t254938), i_107452); })}; call(G.rand_5106, undefined, t254937, uint32_t(1)); })))), Value((0.2 + (0.35 * num(({ const Value t254939[] = {i_107452}; call(G.rand_5106, undefined, t254939, uint32_t(1)); })))))}; invoke(t254931, NM(3468), SITE(163817), t254932, uint32_t(5)); }); });
} }
}
if (equal(k_107433, TX(1566))) {
{ Value i_107453 = ({ const Value t254941 = L5_107432; ({ const Value t254942[] = {Value(0.0), Value((34.0 * std::exp(((-num(u_107434)) * 0.32)))), dt_107431}; invoke(t254941, NM(643), SITE(163818), t254942, uint32_t(3)); }); });
for (; truthy(({ const double t254943 = num(i_107453); i_107453 = Value((t254943 - 1.0)); t254943; })); ) {
(void)({ const Value t254944 = L5_107432; ({ const Value t254945[] = {Value((less(({ const Value t254946[] = {({ double t254947 = (num(u_107434) * 70.0); add(Value(t254947), i_107453); })}; call(G.rand_5106, undefined, t254946, uint32_t(1)); }), Value(0.7), 0) ? 3.0 : 1.0)), ({ Value t254948 = get(m3_107435, NM(7), SITE(163819)); add(t254948, get(C7_107436, NM(2149), SITE(163820))); }), Value((num(get(C7_107436, NM(140), SITE(163821))) * 0.5)), Value((num(v_107437) * 0.8)), Value(1.2), Value(1.8), Value(1.1)}; invoke(t254944, NM(1028), SITE(163822), t254945, uint32_t(7)); }); });
} }
}
if ((equal(k_107433, TX(14074)) || equal(k_107433, TX(11935)))) {
{ Value i_107454 = ({ const Value t254950 = L5_107432; ({ const Value t254951[] = {Value(1.0), Value((num(({ const Value t254952[] = {Value((num(v_107437) / 20.0))}; call(G.clamp21_5100, undefined, t254952, uint32_t(1)); })) * 70.0)), dt_107431}; invoke(t254950, NM(643), SITE(163823), t254951, uint32_t(3)); }); });
for (; truthy(({ const double t254953 = num(i_107454); i_107454 = Value((t254953 - 1.0)); t254953; })); ) {
(void)({ const Value t254954 = L5_107432; ({ const Value t254955[] = {({ Value t254956 = get(m3_107435, NM(7), SITE(163824)); add(t254956, (equal(k_107433, TX(11935)) ? get(C7_107436, NM(148), SITE(163825)) : Value(0.0))); }), Value(0.03), Value((num(v_107437) * (0.5 + (0.4 * num(({ const Value t254957[] = {({ double t254958 = (num(u_107434) * 40.0); add(Value(t254958), i_107454); })}; call(G.rand_5106, undefined, t254957, uint32_t(1)); })))))), Value((3.0 * num(({ const Value t254959[] = {({ double t254960 = (num(u_107434) * 17.0); add(Value(t254960), i_107454); })}; call(G.rand_5106, undefined, t254959, uint32_t(1)); })))), Value((0.2 + (0.3 * num(({ const Value t254961[] = {i_107454}; call(G.rand_5106, undefined, t254961, uint32_t(1)); })))))}; invoke(t254954, NM(3468), SITE(163826), t254955, uint32_t(5)); }); });
} }
}
return undefined;
}
// thrown 154470
Value w18127(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_107513 = c[0]; Value e_107514 = c[1]; Value X_107515 = c[2]; 
Value a2_107516 = ({ Value t255065; t255065 = ({ const Value t255066 = get(self, NM(744), SITE(163934)); if (t255066.none()) goto L255064; get(t255066, NM(1785), SITE(163935)); }); L255064: t255065; }); Value s2_107517 = ({ Value t255068; t255068 = ({ const Value t255069 = a2_107516; if (t255069.none()) goto L255067; get(t255069, NM(103), SITE(163936)); }); L255067: t255068; });
if ((!truthy(s2_107517) || !equal(get(self, NM(83), SITE(163937)), TX(2788)))) {
return o_107513;
}
Value n3_107518 = ({ const Value t255070[] = {Value((num(get(self, NM(174), SITE(163938))) / 0.08))}; call(G.clamp21_5100, undefined, t255070, uint32_t(1)); }); Value lean6_107519 = element(s2_107517, 1.0); Value y_107520 = add(({ Value t255072 = element(s2_107517, 0.0); add(t255072, ({ const Value t255071 = get(a2_107516, NM(8), SITE(163939)); truthy(t255071) ? t255071 : Value(0.0); })); }), Value((std::cos(num(lean6_107519)) * 0.62))); double x_107521 = ((({ Value t255074 = get(a2_107516, NM(7), SITE(163940)); Jmin(num(t255074), num(({ const Value t255073 = self; invoke(t255073, NM(1159), SITE(163941), nullptr, uint32_t(0)); }))); }) - num(X_107515)) + (std::sin(num(lean6_107519)) * 0.3));
(void)({ const Value t255076 = ({ const Value t255075[] = {get(o_107513, NM(116), SITE(163942)), Value((x_107521 - num(element(e_107514, 2.0)))), n3_107518}; call(G.mix13_5101, undefined, t255075, uint32_t(3)); }); set(o_107513, NM(116), t255076, SITE(163943)); t255076; });
(void)({ const Value t255078 = ({ const Value t255077[] = {get(o_107513, NM(125), SITE(163944)), Value((Jmax(0.35, num(y_107520)) - num(element(e_107514, 1.0)))), n3_107518}; call(G.mix13_5101, undefined, t255077, uint32_t(3)); }); set(o_107513, NM(125), t255078, SITE(163945)); t255078; });
(void)({ const Value t255079 = o_107513; const Value t255081 = get(t255079, NM(61), SITE(163946)); const double t255082 = (num(t255081) * (1.0 - num(n3_107518))); set(t255079, NM(61), Value(t255082), SITE(163947)); t255082; });
(void)({ const double t255085 = (num(({ const Value t255083[] = {Value(({ double t255084 = ((-(num(lean6_107519) - 0.2)) * 0.6); (t255084 - (Jmax(0.0, num(element(s2_107517, 2.0))) * 0.3)); })), Value((-1.0)), Value(0.5)}; call(G.clamp21_5100, undefined, t255083, uint32_t(3)); })) * num(n3_107518)); set(o_107513, NM(380), Value(t255085), SITE(163948)); t255085; });
(void)({ const double t255088 = ({ double t255087 = (num(element(get(self, NM(516), SITE(163949)), 2.0)) * 0.22); (t255087 * num(({ const Value t255086[] = {Value((num(get(self, NM(174), SITE(163950))) / 0.5))}; call(G.ease11_5102, undefined, t255086, uint32_t(1)); }))); }); set(o_107513, NM(374), Value(t255088), SITE(163951)); t255088; });
(void)({ const double t255091 = ({ double t255090 = (num(element(get(self, NM(516), SITE(163952)), 1.0)) * 0.18); (t255090 * num(({ const Value t255089[] = {Value((num(get(self, NM(174), SITE(163953))) / 0.6))}; call(G.ease11_5102, undefined, t255089, uint32_t(1)); }))); }); set(o_107513, NM(858), Value(t255091), SITE(163954)); t255091; });
(void)({ const Value t255092 = n3_107518; set(o_107513, NM(1144), t255092, SITE(163955)); t255092; });
return o_107513;
}
// wants 154871
Value w18156(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value(!truthy(get(get(self, NM(174), SITE(164331)), NM(143), SITE(164332))));
}
// foot 155657
Value w18227(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_108159 = c[0]; Value t_108160 = c[1]; Value w_108161 = c[2]; Value h4_108162 = c[3]; Value cab3_108163 = c[4]; Value shown3_108164 = c[5]; 
Value much2_108165 = get(G.HUD_71, NM(474), SITE(165904));
if (truthy(({ const Value t257061 = ({ const Value t257060 = ({ const Value t257059 = get(self, NM(1146), SITE(165905)); !truthy(t257059) ? t257059 : cab3_108163; }); !truthy(t257060) ? t257060 : much2_108165; }); !truthy(t257061) ? t257061 : get(G.HUD_71, NM(800), SITE(165906)); }))) {
{
Value i_108170 = get(self, NM(83), SITE(165907)); Value says_108171 = (equal(({ Value t257066; t257066 = ({ const Value t257067 = get(self, NM(2338), SITE(165910)); if (t257067.none()) goto L257065; get(t257067, NM(532), SITE(165911)); }); L257065: t257066; }), i_108170) ? get(self, NM(2338), SITE(165908)) : ({ const Value t257064 = ({ Obj* t257062 = object(2); t257062->put(NM(532), i_108170); copyInto(t257062, ({ const Value t257063[] = {i_108170}; call(G.saying_223, undefined, t257063, uint32_t(1)); })); Value{t257062}; }); set(self, NM(2338), t257064, SITE(165909)); t257064; })); Value R6_108172 = get(G.HUD_71, NM(563), SITE(165912)); Value f3_108173 = ({ const Value t257068 = self; invoke(t257068, NM(386), SITE(165913), nullptr, uint32_t(0)); }); Value run9_108174 = ({ const Value t257069[] = {get(self, NM(1146), SITE(165914)), t_108160, ({ const Value t257071 = self; Value t257070 = get(t257071, NM(757), SITE(165915)); if (!truthy(t257070)) { t257070 = construct(G.Calm_59, nullptr, uint32_t(0)); set(t257071, NM(757), t257070, SITE(165916)); } t257070; }), Value(1.0)}; call(G.raced_94, undefined, t257069, uint32_t(4)); }); Value dry6_108175 = (equal(element(({ const Value t257073 = run9_108174; ({ const Value t257074[] = {Value((-1.0))}; invoke(t257073, NM(81), SITE(165918), t257074, uint32_t(1)); }); }), 0.0), TX(5198)) ? listed({({ const Value t257072 = run9_108174; invoke(t257072, NM(79), SITE(165917), nullptr, uint32_t(0)); })}) : Value(array()));
(void)({ Value t257076 = element(run9_108174, 0.0); ({ const Value t257075 = (truthy(get(R6_108172, NM(359), SITE(165919))) ? TX(5434) : TX(2847)); put(t257076, Value(0.0), t257075); t257075; }); });
Value shot3_108176 = ({ const Value t257078 = ({ const Value t257077 = get(R6_108172, NM(359), SITE(165920)); !truthy(t257077) ? t257077 : get(G.HUD_71, NM(2304), SITE(165921)); }); !truthy(t257078) ? t257078 : Value(!truthy(get(G.HUD_71, NM(147), SITE(165922)))); });
if (truthy(shot3_108176)) {
(void)({ const Value t257080 = ({ const Value t257079[] = {t_108160}; call(G.nitrous_84, undefined, t257079, uint32_t(1)); }); put(run9_108174, Value(0.0), t257080); t257080; });
}
Value L5_108177 = (truthy(get(R6_108172, NM(359), SITE(165936))) ? ({ Arr* t257081 = array(4); t257081->push(listed({TX(5456), ({ Value t257082 = (truthy(get(R6_108172, NM(1507), SITE(165923))) ? TX(5096) : TX(2974)); add(t257082, get(R6_108172, NM(359), SITE(165924))); }), TX(295), (truthy(get(R6_108172, NM(1507), SITE(165926))) ? get(G.C_30, NM(32), SITE(165925)) : TX(12)), add(TX(2974), (less(lengthOf(get(R6_108172, NM(359), SITE(165928)), SITE(165929)), Value(4.0), 1) ? get(R6_108172, NM(359), SITE(165927)) : TX(5457)))})); t257081->push(listed({TX(5451), get(R6_108172, NM(507), SITE(165930)), TX(2), get(G.C_30, NM(39), SITE(165931)), TX(14100)})); spread(t257081, dry6_108175); spread(t257081, (equal(much2_108165, Value(1.0)) ? run9_108174 : (truthy(shot3_108176) ? listed({element(run9_108174, 0.0)}) : Value(array())))); Value{t257081}; }) : ({ Arr* t257083 = array(3); t257083->push(element(run9_108174, 0.0)); spread(t257083, dry6_108175); spread(t257083, (truthy(get(R6_108172, NM(432), SITE(165935))) ? listed({listed({TX(5458), get(R6_108172, NM(432), SITE(165932)), TX(2), get(G.C_30, NM(39), SITE(165933)), get(R6_108172, NM(432), SITE(165934))})}) : Value(array()))); Value{t257083}; }));
(void)({ const Value t257084[] = {x_108159, w_108161, Value(((num(h4_108162) - num(get(f3_108173, NM(434), SITE(165937)))) - 60.0)), h4_108162, Value(0.35)}; call(G.dusk_102, undefined, t257084, uint32_t(5)); });
if (!truthy(({ const Value t257087 = shown3_108164; !truthy(t257087) ? t257087 : ({ const Value t257085 = get(get(global(NM(5), SITE(165938)), NM(6), SITE(165939)), NM(18), SITE(165940)); ({ const Value t257086[] = {TX(3016)}; invoke(t257085, NM(2097), SITE(165941), t257086, uint32_t(1)); }); }); }))) {
{
(void)({ const Value t257088[] = {x_108159, t_108160, Value(14.0), Value((num(w_108161) - 14.0)), Value(((num(h4_108162) - num(get(f3_108173, NM(434), SITE(165942)))) - 10.0)), says_108171, L5_108177, Value(0.0), Value(0.0), Value(0.0), shown3_108164}; call(G.footing_99, undefined, t257088, uint32_t(11)); });
if (truthy(({ const Value t257089 = get(G.HUD_71, NM(147), SITE(165943)); !truthy(t257089) ? t257089 : Value(!truthy(shown3_108164)); }))) {
(void)({ const Value t257090[] = {x_108159, t_108160, Value(14.0), Value((num(w_108161) - 14.0)), Value(((num(h4_108162) - num(get(f3_108173, NM(434), SITE(165944)))) + 25.0)), get(self, NM(757), SITE(165945)), ({ Arr* t257091 = array(3); spread(t257091, get(says_108171, NM(112), SITE(165946))); t257091->push(TX(5433)); t257091->push(TX(3025)); Value{t257091}; })}; call(G.second_100, undefined, t257090, uint32_t(7)); });
}
}
}
return undefined;
}
}
if (truthy(({ const bool t257097 = !truthy(get(self, NM(1146), SITE(165947))); t257097 ? Value(t257097) : (truthy(cab3_108163) ? ({ const bool t257095 = !truthy(much2_108165); t257095 ? Value(t257095) : ({ const Value t257094 = shown3_108164; !truthy(t257094) ? t257094 : ({ const Value t257092 = get(get(global(NM(5), SITE(165948)), NM(6), SITE(165949)), NM(18), SITE(165950)); ({ const Value t257093[] = {TX(3016)}; invoke(t257092, NM(2097), SITE(165951), t257093, uint32_t(1)); }); }); }); }) : ({ const Value t257096 = much2_108165; truthy(t257096) ? t257096 : shown3_108164; })); }))) {
return undefined;
}
double up6_108166 = ({ double t257098 = (truthy(get(self, NM(1850), SITE(165952))) ? 48.0 : 38.0); (t257098 + (34.0 * num(get(G.HUD_71, NM(1452), SITE(165953))))); }); Value q2_108167 = ({ const Value t257099 = x_108159; ({ const Value t257100[] = {Value(0.0), Value((num(h4_108162) - up6_108166)), Value(0.0), Value(({ double t257101 = (num(h4_108162) - 18.0); (t257101 - (16.0 * num(get(G.HUD_71, NM(1452), SITE(165954))))); }))}; invoke(t257099, NM(301), SITE(165955), t257100, uint32_t(4)); }); });
(void)({ const Value t257102 = q2_108167; ({ const Value t257103[] = {Value(0.0), TX(5443)}; invoke(t257102, NM(45), SITE(165956), t257103, uint32_t(2)); }); });
(void)({ const Value t257104 = q2_108167; ({ const Value t257105[] = {Value(1.0), TX(14101)}; invoke(t257104, NM(45), SITE(165957), t257105, uint32_t(2)); }); });
(void)({ const Value t257106 = q2_108167; set(x_108159, NM(27), t257106, SITE(165958)); t257106; });
(void)({ const Value t257107 = x_108159; ({ const Value t257108[] = {Value(0.0), Value((num(h4_108162) - up6_108166)), w_108161, Value(up6_108166)}; invoke(t257107, NM(46), SITE(165959), t257108, uint32_t(4)); }); });
Value X_108168 = add(({ const Value t257109[] = {x_108159, t_108160, Value(14.0), Value((num(h4_108162) - 9.0)), Value(less(w_108161, Value(400.0), 0)), cab3_108163}; call(G.bigSpeed_95, undefined, t257109, uint32_t(6)); }), Value(16.0));
if (truthy(shown3_108164)) {
return undefined;
}
Value M7_108169 = ({ const Value t257113 = ({ const Value t257110[] = {get(self, NM(1146), SITE(165960)), t_108160, ({ const Value t257112 = self; Value t257111 = get(t257112, NM(757), SITE(165961)); if (!truthy(t257111)) { t257111 = construct(G.Calm_59, nullptr, uint32_t(0)); set(t257112, NM(757), t257111, SITE(165962)); } t257111; })}; call(G.raced_94, undefined, t257110, uint32_t(3)); }); ({ const Value t257114[] = {Value(function(w18228, "", 1, {cab3_108163}, 2))}; invoke(t257113, NM(70), SITE(165963), t257114, uint32_t(1)); }); });
(void)({ const Value t257115 = M7_108169; ({ const Value t257116[] = {Value(function(w18229, "", 2, {x_108159, X_108168, h4_108162}, 2))}; invoke(t257115, NM(21), SITE(165964), t257116, uint32_t(1)); }); });
return undefined;
}
// list 156033
Value w18274(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t257462 = get(G.D8_5157, NM(100), SITE(166287)); ({ const Value t257463[] = {Value(function(w18275, "", 1, {}, 2))}; invoke(t257462, NM(16), SITE(166288), t257463, uint32_t(1)); }); });
}
// net3 156720
Value w18359(const Call& c) { Globals& G = *now_; (void)c;      
return G.N7_5186;
}
// mark2 156813
Value w18373(const Call& c) { Globals& G = *now_; (void)c;     Value a2_108564 = c[0]; Value b_108565 = c[1]; 
(void)({ const Value t258224 = b_108565; set(a2_108564, NM(2041), t258224, SITE(167050)); t258224; });
(void)({ const Value t258225 = a2_108564; set(b_108565, NM(2041), t258225, SITE(167051)); t258225; });
(void)({ const Value t258227 = ({ const Value t258226 = G.T4_5211; set(b_108565, NM(2042), t258226, SITE(167052)); t258226; }); set(a2_108564, NM(2042), t258227, SITE(167053)); t258227; });
return undefined;
}
// fresh 157581
Value w18420(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t258784 = c[0]; if (t258784.undef()) t258784 = Value(0.0); Value y_108746 = t258784; 
(void)({ const Value t258785 = y_108746; set(self, NM(8), t258785, SITE(167577)); t258785; });
(void)({ const double t258811 = ({ const double t258810 = ({ const double t258809 = ({ const double t258808 = ({ const double t258807 = ({ const double t258806 = ({ const double t258805 = ({ const double t258804 = ({ const double t258803 = ({ const double t258802 = ({ const double t258801 = ({ const double t258800 = ({ const double t258799 = ({ const double t258798 = ({ const double t258797 = ({ const double t258796 = ({ const double t258795 = ({ const double t258794 = ({ const double t258793 = ({ const double t258792 = ({ const double t258791 = ({ const double t258790 = ({ const double t258789 = ({ const double t258788 = ({ const double t258787 = ({ const double t258786 = 0.0; set(self, NM(452), Value(t258786), SITE(167578)); t258786; }); set(self, NM(1447), Value(t258787), SITE(167579)); t258787; }); set(self, NM(4), Value(t258788), SITE(167580)); t258788; }); set(self, NM(61), Value(t258789), SITE(167581)); t258789; }); set(self, NM(645), Value(t258790), SITE(167582)); t258790; }); set(self, NM(2056), Value(t258791), SITE(167583)); t258791; }); set(self, NM(2064), Value(t258792), SITE(167584)); t258792; }); set(self, NM(2063), Value(t258793), SITE(167585)); t258793; }); set(self, NM(2059), Value(t258794), SITE(167586)); t258794; }); set(self, NM(2058), Value(t258795), SITE(167587)); t258795; }); set(self, NM(2065), Value(t258796), SITE(167588)); t258796; }); set(self, NM(2077), Value(t258797), SITE(167589)); t258797; }); set(self, NM(2060), Value(t258798), SITE(167590)); t258798; }); set(self, NM(2057), Value(t258799), SITE(167591)); t258799; }); set(self, NM(412), Value(t258800), SITE(167592)); t258800; }); set(self, NM(2002), Value(t258801), SITE(167593)); t258801; }); set(self, NM(442), Value(t258802), SITE(167594)); t258802; }); set(self, NM(1546), Value(t258803), SITE(167595)); t258803; }); set(self, NM(2222), Value(t258804), SITE(167596)); t258804; }); set(self, NM(855), Value(t258805), SITE(167597)); t258805; }); set(self, NM(862), Value(t258806), SITE(167598)); t258806; }); set(self, NM(394), Value(t258807), SITE(167599)); t258807; }); set(self, NM(858), Value(t258808), SITE(167600)); t258808; }); set(self, NM(268), Value(t258809), SITE(167601)); t258809; }); set(self, NM(125), Value(t258810), SITE(167602)); t258810; }); set(self, NM(861), Value(t258811), SITE(167603)); t258811; });
(void)({ const double t258812 = 1.0; set(self, NM(762), Value(t258812), SITE(167604)); t258812; });
(void)({ const bool t258813 = false; set(self, NM(245), Value(t258813), SITE(167605)); t258813; });
(void)({ const double t258814 = 9.0; set(self, NM(2055), Value(t258814), SITE(167606)); t258814; });
(void)({ const Value t258816 = ({ const Value t258815 = null; set(self, NM(610), t258815, SITE(167607)); t258815; }); set(self, NM(1080), t258816, SITE(167608)); t258816; });
return undefined;
}
// who 158686
Value w18512(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t260119 = get(self, NM(60), SITE(168853)); ({ const Value t260120[] = {({ const Value t260125 = ({ const Value t260124 = ({ Value t260122; t260122 = ({ const Value t260123 = get(self, NM(1400), SITE(168854)); if (t260123.none()) goto L260121; get(t260123, NM(2030), SITE(168855)); }); L260121: t260122; }); truthy(t260124) ? t260124 : get(self, NM(3961), SITE(168856)); }); truthy(t260125) ? t260125 : TX(14296); })}; invoke(t260119, NM(3962), SITE(168857), t260120, uint32_t(1)); }); });
}
// function 159427
Value w18576(const Call& c) { (void)c;     Value p_109426 = c[0]; 
return Value(less(get(p_109426, NM(4027), SITE(169841)), Value(1.0), 1));
}
// function 159541
Value w18587(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value n3_109461 = c.fn->held_()[0];   
if (truthy(({ const Value t261237 = n3_109461; const double t261239 = num(get(t261237, NM(2263), SITE(170087))); const double t261240 = (t261239 + 1.0); set(t261237, NM(2263), Value(t261240), SITE(170088)); t261239; }))) {
return undefined;
}
(void)({ const Value t261241 = self; ({ const Value t261242[] = {Value(0.3)}; invoke(t261241, NM(3674), SITE(170089), t261242, uint32_t(1)); }); });
(void)({ const Value t261243 = self; ({ const Value t261244[] = {Value(0.35), Value(1.0), TX(14423), made(SHAPE(2567), {add(Value(0.5), ({ const Value t261245 = self; invoke(t261245, NM(1391), SITE(170090), nullptr, uint32_t(0)); }))})}; invoke(t261243, NM(4015), SITE(170091), t261244, uint32_t(4)); }); });
(void)({ const Value t261246 = self; ({ const Value t261247[] = {Value(0.75), Value(1.0), listed({TX(1239), TX(1675), TX(14409), TX(1239)}), made(SHAPE(2565), {Value(0.35)})}; invoke(t261246, NM(4015), SITE(170092), t261247, uint32_t(4)); }); });
return undefined;
}
// function 159933
Value w18644(const Call& c) { (void)c;   Box* end2_109650 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value g_109645 = c.fn->held_()[1]; const Value f3_109644 = c.fn->held_()[2]; const Value s2_109643 = c.fn->held_()[3];   
{ try {
(void)({ const Value t261881 = end2_109650->v; invoke(t261881, NM(3903), SITE(170719), nullptr, uint32_t(0)); });
(void)({ const Value t261882 = g_109645; invoke(t261882, NM(3903), SITE(170720), nullptr, uint32_t(0)); });
(void)({ const Value t261883 = f3_109644; invoke(t261883, NM(3903), SITE(170721), nullptr, uint32_t(0)); });
(void)({ const Value t261884 = s2_109643; invoke(t261884, NM(3903), SITE(170722), nullptr, uint32_t(0)); });
}
 catch (Thrown& t261880) { (void)t261880; 
} }
return undefined;
}
// function 160123
Value w18705(const Call& c) { Globals& G = *now_; (void)c;     Value e_109751 = c[0]; 
return Value((({ Value t262452 = ({ const Value t262449[] = {e_109751, TX(2108), TX(2107), TX(1258)}; call(G.at16_5353, undefined, t262449, uint32_t(4)); }); (num(t262452) * num(({ const Value t262450 = e_109751; ({ const Value t262451[] = {Value(0.0), Value(5.0)}; invoke(t262450, NM(624), SITE(171096), t262451, uint32_t(2)); }); }))); }) * 0.8));
}
// function 160139
Value w18719(const Call& c) { (void)c;     Value e_109765 = c[0]; 
return Value((({ Value t262554 = ({ const Value t262550 = e_109765; ({ const Value t262551[] = {TX(2239), TX(14446), TX(486)}; invoke(t262550, NM(81), SITE(171144), t262551, uint32_t(3)); }); }); (num(t262554) * num(({ const Value t262552 = e_109765; ({ const Value t262553[] = {Value((-1.0)), Value(4.0)}; invoke(t262552, NM(624), SITE(171145), t262553, uint32_t(2)); }); }))); }) * 0.8));
}
// function 160143
Value w18723(const Call& c) { Globals& G = *now_; (void)c;     Value e_109769 = c[0]; 
return Value((({ double t262578 = ({ Value t262575 = ({ const Value t262571[] = {e_109769, TX(14450), TX(14448)}; call(G.at16_5353, undefined, t262571, uint32_t(3)); }); (num(t262575) * num(({ Value t262574 = ({ Value t262573 = ({ Value t262572 = get(e_109769, NM(4081), SITE(171153)); add(t262572, get(e_109769, NM(426), SITE(171154))); }); add(t262573, Value((0.15 * num(get(e_109769, NM(502), SITE(171155)))))); }); add(t262574, Value((0.1 * num(get(e_109769, NM(549), SITE(171156)))))); }))); }); (t262578 * num(({ const Value t262576 = e_109769; ({ const Value t262577[] = {Value(40.0), Value(215.0)}; invoke(t262576, NM(652), SITE(171157), t262577, uint32_t(2)); }); }))); }) * 0.6));
}
// function 160239
Value w18812(const Call& c) { Globals& G = *now_; (void)c;     Value e_109858 = c[0]; 
return Value(({ double t263240 = ({ Value t263239 = (equal(get(e_109858, NM(104), SITE(171451)), TX(487)) ? ({ const Value t263231[] = {e_109858, TX(14453), TX(13078), TX(14456)}; call(G.at16_5353, undefined, t263231, uint32_t(4)); }) : (equal(get(e_109858, NM(104), SITE(171450)), TX(531)) ? Value(({ Value t263236 = ({ const Value t263232 = e_109858; ({ const Value t263233[] = {TX(3654)}; invoke(t263232, NM(81), SITE(171448), t263233, uint32_t(1)); }); }); (num(t263236) * num(({ const Value t263234 = e_109858; ({ const Value t263235[] = {Value(100.0), Value(300.0)}; invoke(t263234, NM(652), SITE(171449), t263235, uint32_t(2)); }); }))); })) : ({ const Value t263237[] = {e_109858, TX(2108), TX(1950), TX(2562)}; call(G.at16_5353, undefined, t263237, uint32_t(4)); }))); (num(t263239) * num(({ const Value t263238[] = {e_109858, Value(7.0), Value(17.5)}; call(G.hours_5354, undefined, t263238, uint32_t(3)); }))); }); (t263240 * (equal(get(e_109858, NM(2136), SITE(171452)), Value(0.0)) ? 0.1 : 0.45)); }));
}
// function 160271
Value w18841(const Call& c) { Globals& G = *now_; (void)c;     Value e_109887 = c[0]; 
return Value(({ double t263408 = ({ double t263406 = ({ Value t263404 = ({ const Value t263401 = e_109887; ({ const Value t263402[] = {Value(202.0), Value(268.0), Value(8.0)}; invoke(t263401, NM(652), SITE(171539), t263402, uint32_t(3)); }); }); (num(t263404) * num(({ Value t263403 = get(e_109887, NM(549), SITE(171540)); add(t263403, Value((0.5 * num(get(e_109887, NM(426), SITE(171541)))))); }))); }); (t263406 * num(({ const Value t263405[] = {get(e_109887, NM(608), SITE(171542)), Value(14.0), Value(18.0)}; call(G.up3_5351, undefined, t263405, uint32_t(3)); }))); }); (t263408 * num(({ const Value t263407[] = {e_109887, TX(11660), TX(11726), TX(1948)}; call(G.at16_5353, undefined, t263407, uint32_t(4)); }))); }));
}
// function 160305
Value w18867(const Call& c) { (void)c;     Value e_109916 = c[0]; 
return Value(1.0);
}
// function 160383
Value w18896(const Call& c) { (void)c;     Value e_109950 = c[0]; 
return Value((({ double t263645 = ({ Value t263642 = ({ const Value t263638 = e_109950; ({ const Value t263639[] = {TX(265), TX(179), TX(2056)}; invoke(t263638, NM(81), SITE(171643), t263639, uint32_t(3)); }); }); (num(t263642) * num(({ const Value t263640 = e_109950; ({ const Value t263641[] = {Value(8.0), Value(18.0)}; invoke(t263640, NM(624), SITE(171644), t263641, uint32_t(2)); }); }))); }); (t263645 * num(({ const Value t263643 = e_109950; ({ const Value t263644[] = {Value(50.0), Value(270.0)}; invoke(t263643, NM(652), SITE(171645), t263644, uint32_t(2)); }); }))); }) * 0.45));
}
// function 160394
Value w18907(const Call& c) { (void)c;     Value e_109961 = c[0]; 
return Value((({ double t263718 = ({ double t263715 = ({ Value t263712 = ({ const Value t263710 = e_109961; ({ const Value t263711[] = {TX(2056)}; invoke(t263710, NM(81), SITE(171680), t263711, uint32_t(1)); }); }); (num(t263712) * double((less(get(e_109961, NM(140), SITE(171681)), Value(1000.0), 1) && less(get(e_109961, NM(140), SITE(171682)), Value(2100.0), 0)))); }); (t263715 * num(({ const Value t263713 = e_109961; ({ const Value t263714[] = {Value(0.0), Value(5.0)}; invoke(t263713, NM(624), SITE(171683), t263714, uint32_t(2)); }); }))); }); (t263718 * num(add(Value(0.4), ({ const Value t263716 = e_109961; ({ const Value t263717[] = {Value(210.0), Value(310.0)}; invoke(t263716, NM(652), SITE(171684), t263717, uint32_t(2)); }); })))); }) * 0.8));
}
// function 160430
Value w18940(const Call& c) { (void)c;     Value e_109994 = c[0]; 
return Value(({ Value t263970 = ({ Value t263967 = ({ const Value t263963 = e_109994; ({ const Value t263964[] = {TX(600), TX(486), TX(13078), TX(179)}; invoke(t263963, NM(81), SITE(171820), t263964, uint32_t(4)); }); }); add(t263967, Value((0.5 * num(({ const Value t263965 = e_109994; ({ const Value t263966[] = {TX(24), TX(1954), TX(618)}; invoke(t263965, NM(81), SITE(171821), t263966, uint32_t(3)); }); }))))); }); (num(t263970) * num(({ const Value t263968 = e_109994; ({ const Value t263969[] = {Value((-1.0)), Value(4.0)}; invoke(t263968, NM(624), SITE(171822), t263969, uint32_t(2)); }); }))); }));
}
// function 160450
Value w18959(const Call& c) { (void)c;     Value e_110013 = c[0]; 
return Value(({ Value t264079 = ({ const Value t264074 = e_110013; ({ const Value t264075[] = {TX(3654), TX(600), TX(486), TX(34), TX(633)}; invoke(t264074, NM(81), SITE(171885), t264075, uint32_t(5)); }); }); (num(t264079) * ({ double t264078 = ({ double t264077 = ({ double t264076 = (num(get(e_110013, NM(4081), SITE(171886))) * 2.0); (t264076 + (0.5 * num(get(e_110013, NM(502), SITE(171887))))); }); (t264077 + (0.7 * num(get(e_110013, NM(426), SITE(171888))))); }); (t264078 + (0.08 * num(get(e_110013, NM(549), SITE(171889))))); })); }));
}
// function 160497
Value w19004(const Call& c) { (void)c;     Value e_110058 = c[0]; 
return Value((truthy(({ const Value t264392 = e_110058; ({ const Value t264393[] = {TX(571)}; invoke(t264392, NM(81), SITE(172063), t264393, uint32_t(1)); }); })) ? 1.0 : 0.0));
}
// function 160959
Value w19089(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value i_110318 = c[0]; 
return Value((equal(get(i_110318, NM(603), SITE(172967)), TX(768)) && (({ double t265433 = ({ Value t265432 = get(i_110318, NM(103), SITE(172968)); (num(t265432) - num(get(self, NM(1912), SITE(172969)))); }); Jhypot(t265433, num(get(i_110318, NM(522), SITE(172970)))); }) < 1500.0)));
}
// lim5 161142
Value w19106(const Call& c) { (void)c;     Value x_110404 = c[0]; Value t265766 = c[1]; if (t265766.undef()) t265766 = Value(0.0); Value a2_110405 = t265766; Value t265767 = c[2]; if (t265767.undef()) t265767 = Value(1.0); Value b_110406 = t265767; 
return (less(x_110404, a2_110405, 0) ? a2_110405 : (less(x_110404, b_110406, 1) ? b_110406 : x_110404));
}
// mix 162224
Value w19219(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_110864 = c[0]; 
Value f3_110865 = get(self, NM(266), SITE(174816)); Value W9_110866 = Value(object()); bool cabin2_110867 = equal(get(self, NM(967), SITE(174817)), Value(2.0)); bool moon3_110868 = equal(get(self, NM(104), SITE(174818)), TX(452));
double ear_110869 = (8.0 * num(get(get(self, NM(4123), SITE(174819)), NM(144), SITE(174820)))); Value level2_110870 = Value(function(w19220, "level2", 1, {Value(ear_110869), self}, 2));
if ((less(get(self, NM(515), SITE(174821)), Value(0.004), 1) && less(get(self, NM(1073), SITE(174822)), Value(0.02), 1))) {
{
for (Walk t267372(get(get(self, NM(4123), SITE(174823)), NM(4085), SITE(174824))); t267372.next();) { const Value t267373 = listOf(t267372.now()); Value k_110878 = element(t267373, 0.0); Value spl_110879 = element(t267373, 1.0);
(void)({ const Value t267375 = ({ const Value t267374[] = {spl_110879}; call(level2_110870, undefined, t267374, uint32_t(1)); }); put(W9_110866, k_110878, t267375); t267375; });
}
for (Walk t267376(({ const Value t267377 = get(get(self, NM(4123), SITE(174825)), NM(4084), SITE(174826)); invoke(t267377, NM(1419), SITE(174827), nullptr, uint32_t(0)); })); t267376.next();) { Value d_110880 = t267376.now();
(void)({ Value t267383 = get(d_110880, NM(80), SITE(174832)); ({ const Value t267382 = ({ const Value t267378 = global(NM(50), SITE(174828)); ({ const Value t267379[] = {({ const Value t267380[] = {({ const Value t267381[] = {get(d_110880, NM(4105), SITE(174829))}; call(level2_110870, undefined, t267381, uint32_t(1)); })}; construct(global(NM(305), SITE(174830)), t267380, uint32_t(1)); }), made(SHAPE(1657), {d_110880})}; invoke(t267378, NM(55), SITE(174831), t267379, uint32_t(2)); }); }); put(W9_110866, t267383, t267382); t267382; }); });
}
}
}
if (((less(get(self, NM(542), SITE(174833)), Value(0.01), 1) && !moon3_110868) && !truthy(get(self, NM(1893), SITE(174834))))) {
{
double r4_110881 = Jpow(num(get(self, NM(542), SITE(174835))), 0.7);
if (cabin2_110867) {
{
(void)({ const double t267385 = (num(({ const Value t267384[] = {Value((-4.0))}; call(G.db2_5386, undefined, t267384, uint32_t(1)); })) * r4_110881); set(W9_110866, NM(491), Value(t267385), SITE(174836)); t267385; });
(void)({ const double t267387 = (num(({ const Value t267386[] = {Value((-14.0))}; call(G.db2_5386, undefined, t267386, uint32_t(1)); })) * r4_110881); set(W9_110866, NM(542), Value(t267387), SITE(174837)); t267387; });
}
} else {
(void)({ const double t267389 = (num(({ const Value t267388[] = {Value((-8.0))}; call(G.db2_5386, undefined, t267388, uint32_t(1)); })) * r4_110881); set(W9_110866, NM(542), Value(t267389), SITE(174838)); t267389; });
}
}
}
if (truthy(({ Value t267391; t267391 = ({ const Value t267392 = f3_110865; if (t267392.none()) goto L267390; get(t267392, NM(220), SITE(174839)); }); L267390: t267391; }))) {
(void)({ const double t267397 = ({ Value t267396 = ({ const Value t267393[] = {Value((truthy(get(f3_110865, NM(757), SITE(174840))) ? (-11.0) : (-17.0)))}; call(G.db2_5386, undefined, t267393, uint32_t(1)); }); (num(t267396) * num(({ const Value t267394[] = {Value(((({ Value t267395 = get(self, NM(174), SITE(174841)); (num(t267395) - num(get(f3_110865, NM(643), SITE(174842)))); }) - 0.4) / 1.2))}; call(G.lim5_5385, undefined, t267394, uint32_t(1)); }))); }); set(W9_110866, NM(821), Value(t267397), SITE(174843)); t267397; });
}
(void)({ const Value t267398 = W9_110866; set(self, NM(1530), t267398, SITE(174844)); t267398; });
if (!truthy(({ const Value t267399 = self; invoke(t267399, NM(779), SITE(174845), nullptr, uint32_t(0)); }))) {
return undefined;
}
(void)({ const Value t267400 = self; invoke(t267400, NM(3787), SITE(174846), nullptr, uint32_t(0)); });
if (less(({ const Value t267402 = add(({ const Value t267401 = get(self, NM(625), SITE(174847)); truthy(t267401) ? t267401 : Value(0.0); }), dt_110864); set(self, NM(625), t267402, SITE(174848)); t267402; }), Value(0.04), 0)) {
return undefined;
}
(void)({ const double t267403 = 0.0; set(self, NM(625), Value(t267403), SITE(174849)); t267403; });
Value a2_110871 = get(get(self, NM(2220), SITE(174850)), NM(4043), SITE(174851));
Value q2_110872 = ({ const Value t267404 = get(get(self, NM(140), SITE(174852)), NM(219), SITE(174853)); truthy(t267404) ? t267404 : Value(object()); }); bool run9_110873 = (less(get(q2_110872, NM(2543), SITE(174854)), Value(0.0), 1) || equal(get(q2_110872, NM(2543), SITE(174855)), Value(true))); double loud_110874 = (run9_110873 ? ({ Value t267411 = ({ const Value t267405[] = {Value(({ Value t267408 = ({ const Value t267406 = get(q2_110872, NM(0), SITE(174856)); truthy(t267406) ? t267406 : Value(0.0); }); (num(t267408) / num(({ const Value t267407 = get(q2_110872, NM(2006), SITE(174857)); truthy(t267407) ? t267407 : Value(7000.0); }))); }))}; call(G.lim5_5385, undefined, t267405, uint32_t(1)); }); (num(t267411) * (0.25 + (0.75 * num(({ const Value t267409[] = {({ const Value t267410 = get(q2_110872, NM(2876), SITE(174858)); truthy(t267410) ? t267410 : Value(0.0); })}; call(G.lim5_5385, undefined, t267409, uint32_t(1)); }))))); }) : 0.0); double in__110875 = (equal(get(self, NM(967), SITE(174859)), Value(2.0)) ? 0.42 : 1.0);
(void)({ const Value t267412 = get(get(self, NM(143), SITE(174860)), NM(881), SITE(174861)); ({ const Value t267413[] = {Value(({ double t267416 = ({ double t267415 = (num(get(self, NM(2550), SITE(174862))) * in__110875); (t267415 * num(({ const Value t267414[] = {Value((-5.0))}; call(G.db2_5386, undefined, t267414, uint32_t(1)); }))); }); (t267416 * ((less(get(self, NM(162), SITE(174864)), Value(0.0), 1) && less(get(self, NM(162), SITE(174865)), Value(1.0), 0)) ? (0.08 + (0.92 * Jpow(num(get(self, NM(162), SITE(174863))), 0.7))) : 1.0)); })), a2_110871, Value(0.1)}; invoke(t267412, NM(4045), SITE(174866), t267413, uint32_t(3)); }); });
(void)({ const Value t267417 = get(get(self, NM(372), SITE(174867)), NM(4063), SITE(174868)); ({ const Value t267418[] = {Value((equal(get(self, NM(967), SITE(174869)), Value(2.0)) ? 1150.0 : 15500.0)), a2_110871, Value(0.12)}; invoke(t267417, NM(4045), SITE(174870), t267418, uint32_t(3)); }); });
(void)({ const Value t267419 = get(get(self, NM(2393), SITE(174871)), NM(881), SITE(174872)); ({ const Value t267420[] = {Value((({ Value t267422 = get(self, NM(515), SITE(174873)); (num(t267422) * num(({ const Value t267421[] = {Value((-4.0))}; call(G.db2_5386, undefined, t267421, uint32_t(1)); }))); }) * (1.0 - (0.45 * loud_110874)))), a2_110871, Value(0.15)}; invoke(t267419, NM(4045), SITE(174874), t267420, uint32_t(3)); }); });
for (Walk t267423(get(self, NM(1482), SITE(174875))); t267423.next();) { Value v_110882 = t267423.now();
if (truthy(({ const Value t267427 = ({ const Value t267426 = ({ const Value t267424 = get(v_110882, NM(4156), SITE(174876)); !truthy(t267424) ? t267424 : get(v_110882, NM(881), SITE(174877)); }); !truthy(t267426) ? t267426 : Value(({ Value t267425 = get(self, NM(174), SITE(174878)); less(t267425, get(v_110882, NM(2113), SITE(174879)), 1); })); }); !truthy(t267427) ? t267427 : Value(!truthy(get(v_110882, NM(2373), SITE(174880)))); }))) {
{
Value q3_110883 = ({ const Value t267428 = self; ({ const Value t267429[] = {v_110882}; invoke(t267428, NM(4153), SITE(174881), t267429, uint32_t(1)); }); }); Value N8_110884 = get(v_110882, NM(4156), SITE(174882));
if (truthy(({ const Value t267430 = get(v_110882, NM(4154), SITE(174883)); !truthy(t267430) ? t267430 : Value(less(a2_110871, Value((num(get(v_110882, NM(4154), SITE(174884))) - 0.1)), 1)); }))) {
continue;
}
(void)({ const Value t267431 = get(get(v_110882, NM(881), SITE(174885)), NM(881), SITE(174886)); ({ const Value t267432[] = {Value(({ Value t267434 = ({ const Value t267433[] = {get(q3_110883, NM(1123), SITE(174887))}; call(G.db2_5386, undefined, t267433, uint32_t(1)); }); (num(t267434) * num(get(self, NM(1073), SITE(174888)))); })), a2_110871, Value(0.09)}; invoke(t267431, NM(4045), SITE(174889), t267432, uint32_t(3)); }); });
(void)({ const Value t267435 = get(get(N8_110884, NM(116), SITE(174890)), NM(4063), SITE(174891)); ({ const Value t267436[] = {get(q3_110883, NM(116), SITE(174892)), a2_110871, Value(0.2)}; invoke(t267435, NM(4045), SITE(174893), t267436, uint32_t(3)); }); });
(void)({ const Value t267437 = get(get(N8_110884, NM(4155), SITE(174894)), NM(4063), SITE(174895)); ({ const Value t267438[] = {get(q3_110883, NM(116), SITE(174896)), a2_110871, Value(0.2)}; invoke(t267437, NM(4045), SITE(174897), t267438, uint32_t(3)); }); });
(void)({ Value t267440; t267440 = ({ const Value t267442 = ({ const Value t267441 = get(N8_110884, NM(126), SITE(174898)); if (t267441.none()) goto L267439; get(t267441, NM(982), SITE(174899)); }); ({ const Value t267443[] = {get(q3_110883, NM(982), SITE(174900)), a2_110871, Value(0.12)}; invoke(t267442, NM(4045), SITE(174901), t267443, uint32_t(3)); }); }); L267439: t267440; });
if (truthy(get(get(v_110882, NM(124), SITE(174902)), NM(2877), SITE(174903)))) {
(void)({ const Value t267444 = get(get(v_110882, NM(1071), SITE(174904)), NM(4067), SITE(174905)); ({ const Value t267445[] = {get(q3_110883, NM(1723), SITE(174906)), a2_110871, Value(0.1)}; invoke(t267444, NM(4045), SITE(174907), t267445, uint32_t(3)); }); });
}
}
}
}
(void)({ const Value t267446 = self; ({ const Value t267447[] = {a2_110871}; invoke(t267446, NM(4165), SITE(174908), t267447, uint32_t(1)); }); });
Value n3_110876 = get(self, NM(450), SITE(174909));
(void)({ const Value t267448 = get(get(self, NM(137), SITE(174910)), NM(881), SITE(174911)); ({ const Value t267449[] = {Value((({ double t267454 = ({ Value t267453 = (truthy(get(self, NM(2552), SITE(174914))) ? ({ const Value t267450[] = {Value(({ double t267452 = ({ double t267451 = G.LOUD2_5389; (t267451 + (truthy(get(self, NM(2642), SITE(174912))) ? 6.0 : 0.0)); }); (t267452 + (33.2 * std::log10(num(get(self, NM(2552), SITE(174913)))))); }))}; call(G.db2_5386, undefined, t267450, uint32_t(1)); }) : Value(0.0)); (num(t267453) * Jpow(num(n3_110876), 1.2)); }); (t267454 * (truthy(get(self, NM(4132), SITE(174915))) ? 0.18 : 1.0)); }) / (1.0 + (run9_110873 ? (0.45 + (6.0 * loud_110874)) : 0.0)))), a2_110871, Value((run9_110873 ? 0.2 : 0.7))}; invoke(t267448, NM(4045), SITE(174916), t267449, uint32_t(3)); }); });
(void)({ const Value t267455 = get(get(self, NM(4149), SITE(174917)), NM(4063), SITE(174918)); ({ const Value t267456[] = {Value(({ Value t267458 = get(({ Value t267457 = G.HORN_5393; element(t267457, get(self, NM(104), SITE(174919))); }), NM(320), SITE(174920)); (num(t267458) * (0.3 + (0.85 * num(n3_110876)))); })), a2_110871, Value(0.3)}; invoke(t267455, NM(4045), SITE(174921), t267456, uint32_t(3)); }); });
for (Keys t267459(W9_110866); t267459.next();) { Value k_110885 = t267459.now();
if ((!truthy(element(get(self, NM(518), SITE(174922)), k_110885)) || ({ Value t267460 = get(element(get(self, NM(518), SITE(174923)), k_110885), NM(1691), SITE(174924)); less(t267460, get(self, NM(174), SITE(174925)), 0); }))) {
(void)({ const Value t267461 = self; ({ const Value t267462[] = {k_110885}; invoke(t267461, NM(4166), SITE(174926), t267462, uint32_t(1)); }); });
}
}
for (Keys t267463(get(self, NM(518), SITE(174927))); t267463.next();) { Value k_110886 = t267463.now();
{
Value b_110887 = element(get(self, NM(518), SITE(174928)), k_110886); double w_110888 = num(({ const Value t267464 = element(W9_110866, k_110886); truthy(t267464) ? t267464 : Value(0.0); })); Value dr_110889 = ({ Value t267466; t267466 = ({ const Value t267467 = element(W9_110866, k_110886); if (t267467.none()) goto L267465; get(t267467, NM(473), SITE(174929)); }); L267465: t267466; });
if (truthy(({ const Value t267468 = dr_110889; !truthy(t267468) ? t267468 : get(b_110887, NM(4156), SITE(174930)); }))) {
{
double dx_110890 = ({ Value t267469 = get(dr_110889, NM(7), SITE(174931)); (num(t267469) - num(get(get(self, NM(4123), SITE(174932)), NM(1912), SITE(174933)))); }); double d_110891 = Jmax(8.0, Jhypot(dx_110890, num(get(dr_110889, NM(522), SITE(174934))))); double q3_110892 = ({ double t267474 = ({ Value t267471 = get(get(get(self, NM(4123), SITE(174935)), NM(472), SITE(174936)), NM(608), SITE(174937)); f5460(Value(d_110891), t267471, ({ Value t267470 = G.HUMID_5396; element(t267470, get(self, NM(104), SITE(174938))); })); }); (t267474 * num(({ const Value t267472 = self; ({ const Value t267473[] = {Value(d_110891), Value(Jmod(num(get(dr_110889, NM(522), SITE(174939))), 7.0))}; invoke(t267472, NM(4152), SITE(174940), t267473, uint32_t(2)); }); }))); });
(void)({ const Value t267475 = get(get(get(b_110887, NM(4156), SITE(174941)), NM(116), SITE(174942)), NM(4063), SITE(174943)); ({ const Value t267476[] = {Value(q3_110892), a2_110871, Value(0.3)}; invoke(t267475, NM(4045), SITE(174944), t267476, uint32_t(3)); }); });
(void)({ const Value t267477 = get(get(get(b_110887, NM(4156), SITE(174945)), NM(4155), SITE(174946)), NM(4063), SITE(174947)); ({ const Value t267478[] = {Value(q3_110892), a2_110871, Value(0.3)}; invoke(t267477, NM(4045), SITE(174948), t267478, uint32_t(3)); }); });
(void)({ Value t267480; t267480 = ({ const Value t267482 = ({ const Value t267481 = get(get(b_110887, NM(4156), SITE(174949)), NM(126), SITE(174950)); if (t267481.none()) goto L267479; get(t267481, NM(982), SITE(174951)); }); ({ const Value t267483[] = {({ const Value t267484[] = {Value(({ double t267488 = (num(({ const Value t267485 = self; ({ const Value t267486[] = {Value(dx_110890), get(dr_110889, NM(522), SITE(174952))}; invoke(t267485, NM(4151), SITE(174953), t267486, uint32_t(2)); }); })) * 0.85); (t267488 * (1.0 - ({ Value t267487 = get(dr_110889, NM(62), SITE(174954)); (num(t267487) / num(add(add(Value(d_110891), get(dr_110889, NM(62), SITE(174955))), Value(1.0)))); }))); })), Value((-1.0)), Value(1.0)}; call(G.lim5_5385, undefined, t267484, uint32_t(3)); }), a2_110871, Value(0.2)}; invoke(t267482, NM(4045), SITE(174956), t267483, uint32_t(3)); }); }); L267479: t267480; });
if (truthy(get(dr_110889, NM(2877), SITE(174957)))) {
(void)({ const Value t267489 = get(get(get(b_110887, NM(4156), SITE(174958)), NM(103), SITE(174959)), NM(4067), SITE(174960)); ({ const Value t267490[] = {Value(({ double t267493 = ({ Value t267491 = get(dr_110889, NM(1723), SITE(174961)); (num(t267491) * G.SOUND_5388); }); (t267493 / ({ double t267492 = G.SOUND_5388; (t267492 + ((dx_110890 * num(get(dr_110889, NM(2877), SITE(174962)))) / d_110891)); })); })), a2_110871, Value(0.2)}; invoke(t267489, NM(4045), SITE(174963), t267490, uint32_t(3)); }); });
}
}
}
if ((w_110888 > 0.0)) {
(void)({ const double t267494 = 0.0; set(b_110887, NM(2025), Value(t267494), SITE(174964)); t267494; });
} else {
if (less(({ const Value t267496 = add(({ const Value t267495 = get(b_110887, NM(2025), SITE(174965)); truthy(t267495) ? t267495 : Value(0.0); }), Value(0.04)); set(b_110887, NM(2025), t267496, SITE(174966)); t267496; }), Value(2.0), 1)) {
{
(void)({ const Value t267497 = self; ({ const Value t267498[] = {k_110886, Value(0.4)}; invoke(t267497, NM(4137), SITE(174967), t267498, uint32_t(2)); }); });
continue;
}
}
}
(void)({ Value t267500; t267500 = ({ const Value t267502 = ({ const Value t267501 = get(b_110887, NM(881), SITE(174968)); if (t267501.none()) goto L267499; get(t267501, NM(881), SITE(174969)); }); ({ const Value t267503[] = {Value(w_110888), a2_110871, Value((equal(k_110886, TX(622)) ? 0.12 : 0.8))}; invoke(t267502, NM(4045), SITE(174970), t267503, uint32_t(3)); }); }); L267499: t267500; });
if (truthy(get(b_110887, NM(1543), SITE(174971)))) {
(void)({ const Value t267504 = get(b_110887, NM(1543), SITE(174972)); ({ const Value t267505[] = {Value(function(w19221, "", 2, {k_110886, b_110887, a2_110871, self}, 2))}; invoke(t267504, NM(21), SITE(174973), t267505, uint32_t(1)); }); });
}
}
}
return undefined;
}
// function 162371
Value w19235(const Call& c) { Globals& G = *now_; (void)c;   Box* at19_110912 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value r4_110910 = c.fn->held_()[1]; const Value m3_110909 = c.fn->held_()[2];  const Value t267593 = c[0]; needObject(t267593); Value k_110918 = get(t267593, NM(152), SITE(175047)); Value style_110919 = get(t267593, NM(22), SITE(175048)); Value line10_110920 = get(t267593, NM(49), SITE(175049)); 
Value q2_110921 = made(SHAPE(2648), {at19_110912->v, k_110918, (truthy(line10_110920) ? get(element(r4_110910, k_110918), NM(103), SITE(175050)) : get(element(m3_110909, k_110918), NM(103), SITE(175051))), (truthy(line10_110920) ? element(G.LINES6_5401, k_110918) : element(element(G.SONGS_5400, style_110919), k_110918)), add(add((truthy(line10_110920) ? TX(14541) : TX(14536)), k_110918), TX(14429)), ({ const Value t267594 = style_110919; !t267594.none() ? t267594 : TX(968); })});
(void)(at19_110912->v = ({ Value t267597 = at19_110912->v; add(t267597, ({ Value t267596 = ({ double t267595 = G.GAP4_5402; add(Value(t267595), get(q2_110921, NM(103), SITE(175052))); }); add(t267596, Value((truthy(line10_110920) ? G.LATE5_5405 : 0.0))); })); }));
return q2_110921;
}
// function 162755
Value w19304(const Call& c) { (void)c;   const Value lim9_111118 = c.fn->held_()[0];  Value w2_111139 = c[0]; 
return Value(less(w2_111139, add(lim9_111118, Value(0.001)), 2));
}
// function 162759
Value w19309(const Call& c) { (void)c;     Value a2_111146 = c[0]; Value b_111147 = c[1]; 
return add(a2_111146, b_111147);
}
// function 162827
Value w19329(const Call& c) { (void)c;     Value a2_111195 = c[0]; Value c2_111196 = c[1]; 
return add(a2_111195, get(c2_111196, NM(85), SITE(175709)));
}
// go4 163105
Value f19373(Value to2_111320, double v_111321) { if (missing(v_111321)) v_111321 = 1.25; 
return made(SHAPE(2661), {to2_111320, Value(v_111321)});
}
// function 163820
Value w19417(const Call& c) { (void)c;   const Value x_111606 = c.fn->held_()[0]; const double a3_111634 = num(c.fn->held_()[1]); const double d_111633 = num(c.fn->held_()[2]); const Value k_111608 = c.fn->held_()[3]; const double y2_111635 = num(c.fn->held_()[4]); const double shake_111615 = num(c.fn->held_()[5]); const Value g_111610 = c.fn->held_()[6];   
(void)({ const Value t269726 = x_111606; invoke(t269726, NM(119), SITE(176825), nullptr, uint32_t(0)); });
(void)({ const Value t269727 = x_111606; ({ const Value t269728[] = {Value((a3_111634 - ((0.16 * d_111633) * num(k_111608)))), Value(y2_111635)}; invoke(t269727, NM(326), SITE(176826), t269728, uint32_t(2)); }); });
(void)({ const Value t269729 = x_111606; ({ const Value t269730[] = {Value((a3_111634 - ((0.36 * d_111633) * num(k_111608)))), Value((y2_111635 + shake_111615)), Value((a3_111634 - ((0.36 * d_111633) * num(k_111608)))), Value((num(g_111610) - (0.02 * num(k_111608))))}; invoke(t269729, NM(327), SITE(176827), t269730, uint32_t(4)); }); });
return undefined;
}
// function 164862
Value w19535(const Call& c) { (void)c;   const Value n3_112311 = c.fn->held_()[0];  Value q2_112315 = c[0]; 
double X_112316 = num(({ const Value t271466 = global(NM(14), SITE(178298)); ({ Arr* t271467 = array(1); spread(t271467, ({ const Value t271469 = ({ const Value t271468 = get(q2_112315, NM(124), SITE(178299)); truthy(t271468) ? t271468 : get(q2_112315, NM(117), SITE(178300)); }); ({ const Value t271470[] = {Value(function(w19536, "", 1, {}, 2))}; invoke(t271469, NM(16), SITE(178301), t271470, uint32_t(1)); }); })); const Value t271467r = invoke(t271466, NM(134), SITE(178302), t271467->a, uint32_t(t271467->n)); keep(t271467); t271467r; }); }));
return Value(((X_112316 >= (num(n3_112311) * 50.0)) && (X_112316 < ((num(n3_112311) * 50.0) + 50.0))));
}
// fades 165809
Value w19622(const Call& c) { Globals& G = *now_; (void)c;     Value len3_112684 = c[0]; Value wide4_112685 = c[1]; Value high4_112686 = c[2]; Value t272262 = c[3]; if (t272262.undef()) t272262 = Value(G.WALL7_5495); Value wall6_112687 = t272262; 
return Value((13.8 / ({ double t272266 = ({ double t272265 = ((({ double t272263 = G.C6_5494; (t272263 * (-std::log((1.0 - num(wall6_112687))))); }) * 2.0) / M_PI); (t272265 * ({ double t272264 = (1.0 / num(wide4_112685)); (t272264 + (1.0 / num(high4_112686))); })); }); (t272266 + (G.SPREAD_5496 * Jpow((M_PI / Jmax(20.0, num(len3_112684))), 2.0))); })));
}
// resting 167860
Value w19784(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value(equal(({ Value t275030; t275030 = ({ const Value t275031 = get(self, NM(685), SITE(181864)); if (t275031.none()) goto L275029; get(t275031, NM(754), SITE(181865)); }); L275029: t275030; }), TX(55)));
}
// put7 168744
Value f19869(Value x03_113903, double x12_113904, double y2_113905, Value L5_113906_p, Value soft9_113722, Value x_113697, Box* pour_113739, Box* fuel2_113740, Box* level2_113742) { Box* L5_113906 = box(L5_113906_p); 
(void)(L5_113906->v = ({ const Value t276942 = L5_113906->v; ({ const Value t276943[] = {Value(function(w19870, "", 1, {}, 2))}; invoke(t276942, NM(70), SITE(184209), t276943, uint32_t(1)); }); }));

while ((less(lengthOf(L5_113906->v, SITE(184210)), Value(1.0), 1) && ({ Value t276944 = f19871(L5_113906, x_113697); less(t276944, Value((x12_113904 - num(x03_113903))), 1); }))) {
{
Box* k_113914 = box(Value(0.0));
(void)({ const Value t276945 = L5_113906->v; ({ const Value t276946[] = {Value(function(w19873, "", 2, {Value(reinterpret_cast<uint64_t>(L5_113906), 0), Value(reinterpret_cast<uint64_t>(k_113914), 0)}, 2))}; invoke(t276945, NM(21), SITE(184211), t276946, uint32_t(1)); }); });
(void)({ const Value t276947 = L5_113906->v; ({ const Value t276948[] = {k_113914->v, Value(1.0)}; invoke(t276947, NM(540), SITE(184212), t276948, uint32_t(2)); }); });
}
}
if (({ Value t276949 = f19871(L5_113906, x_113697); less(t276949, Value((x12_113904 - num(x03_113903))), 1); })) {
return undefined;
}
double n3_113908 = (num(lengthOf(L5_113906->v, SITE(184213))) - 1.0); double gap3_113909 = ((n3_113908 > 0.0) ? (({ double t276952 = (x12_113904 - num(x03_113903)); (t276952 - num(({ const Value t276950 = L5_113906->v; ({ const Value t276951[] = {Value(function(w19874, "", 2, {x_113697}, 2)), Value(0.0)}; invoke(t276950, NM(132), SITE(184214), t276951, uint32_t(2)); }); }))); }) / n3_113908) : 0.0);
Box* X_113910 = box(x03_113903);
(void)({ const Value t276953 = L5_113906->v; ({ const Value t276954[] = {Value(function(w19875, "", 2, {soft9_113722, x_113697, Value(n3_113908), Value(x12_113904), Value(y2_113905), Value(reinterpret_cast<uint64_t>(X_113910), 0), Value(reinterpret_cast<uint64_t>(pour_113739), 0), Value(reinterpret_cast<uint64_t>(fuel2_113740), 0), Value(reinterpret_cast<uint64_t>(level2_113742), 0), Value(reinterpret_cast<uint64_t>(L5_113906), 0), Value(gap3_113909)}, 2))}; invoke(t276953, NM(21), SITE(184215), t276954, uint32_t(1)); }); });
return undefined;
}
// function 169308
Value w19926(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
return ({ const Value t277431 = self; invoke(t277431, NM(1059), SITE(184572), nullptr, uint32_t(0)); });
}
// function 169312
Value w19930(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value b_114159 = c.fn->held_()[0];   
return ({ const Value t277437 = self; ({ const Value t277438[] = {(equal(get(get(b_114159, NM(105), SITE(184580)), NM(117), SITE(184581)), TX(2)) ? null : Value(num(get(get(b_114159, NM(105), SITE(184578)), NM(117), SITE(184579)))))}; invoke(t277437, NM(1059), SITE(184582), t277438, uint32_t(1)); }); });
}
// seasonOf 171376
Value w20101(const Call& c) { Globals& G = *now_; (void)c;     Value week2_114919 = c[0]; 
Value d_114920 = ({ const Value t279884[] = {week2_114919}; call(G.yearDay_5680, undefined, t279884, uint32_t(1)); });
return (less(d_114920, Value(316.0), 3) ? TX(4372) : (less(d_114920, Value(152.0), 0) ? TX(4373) : (less(d_114920, Value(244.0), 0) ? TX(4374) : TX(4370))));
}
// none 172007
Value w20131(const Call& c) { (void)c;      
return TX(14979);
}
// lines 172128
Value w20170(const Call& c) { (void)c;     Value x_114987 = c[0]; 
return listed({listed({TX(2), TX(15115)}), listed({TX(15116), (({ Value t279927 = get(get(get(x_114987, NM(103), SITE(187190)), NM(2104), SITE(187191)), NM(1177), SITE(187192)); less(t279927, get(get(get(x_114987, NM(103), SITE(187193)), NM(2104), SITE(187194)), NM(2235), SITE(187195)), 1); }) ? TX(15117) : TX(15118)), TX(15119)}), listed({TX(15120), TX(15121), TX(5064)}), listed({TX(15116), TX(15122), TX(15119)}), listed({TX(248), TX(1074)}), listed({TX(2), TX(15123)}), listed({TX(15120), TX(15124), TX(15125)}), listed({TX(248), TX(15126)}), listed({TX(2), TX(15127)}), listed({TX(15116), TX(15128), TX(15129)})});
}
// tease 172181
Value w20184(const Call& c) { (void)c;      
return TX(15187);
}
// log 172196
Value w20189(const Call& c) { (void)c;      
return TX(15201);
}
// only 172317
Value w20226(const Call& c) { Globals& G = *now_; (void)c;     Value x_115040 = c[0]; 
return ({ const Value t279962 = ({ const Value t279961[] = {x_115040}; call(G.know_5698, undefined, t279961, uint32_t(1)); }); !truthy(t279962) ? t279962 : Value(equal(get(get(x_115040, NM(473), SITE(187254)), NM(4328), SITE(187255)), TX(2650))); });
}
// then 172467
Value w20277(const Call& c) { (void)c;     Value x_115080 = c[0]; Value k_115081 = c[1]; 
return (equal(k_115081, TX(3239)) ? listed({listed({TX(3160), TX(15552), TX(2580)})}) : (equal(k_115081, TX(3238)) ? listed({listed({TX(2650), TX(15553), TX(138)}), listed({TX(15116), TX(15554), TX(15555)})}) : (equal(k_115081, TX(2594)) ? listed({listed({TX(2650), TX(15556), TX(117)}), listed({TX(15116), TX(15557), TX(15558)})}) : listed({listed({TX(2650), TX(15559), TX(14307)}), listed({TX(2), TX(15560)})}))));
}
// ask 172717
Value w20338(const Call& c) { (void)c;     Value x_115155 = c[0]; 
Value e_115156 = get(get(get(x_115155, NM(103), SITE(187438)), NM(2212), SITE(187439)), NM(101), SITE(187440));
return ((equal(e_115156, TX(3239)) || equal(e_115156, TX(3240))) ? listed({TX(2), listed({listed({TX(3232), TX(15821), TX(15822)}), listed({TX(2681), TX(15219), TX(15823)})})}) : listed({TX(15824), listed({listed({TX(2577), TX(3064), TX(15825)}), listed({TX(5031), TX(15826), TX(15827)})})}));
}
// log 172773
Value w20360(const Call& c) { Globals& G = *now_; (void)c;     Value x_115168 = c[0]; 
return glue({TX(15891), (truthy(({ const Value t280068[] = {x_115168}; call(G.comes_5699, undefined, t280068, uint32_t(1)); })) ? TX(3960) : TX(15892)), TX(15893)});
}
// function 172818
Value w20373(const Call& c) { (void)c;     Value x_115180 = c[0]; 
return Value(equal(get(get(get(x_115180, NM(103), SITE(187480)), NM(2212), SITE(187481)), NM(101), SITE(187482)), TX(3239)));
}
// he 173552
Value w20451(const Call& c) { (void)c;     Value r4_115305 = c[0]; 
return (equal(get(r4_115305, NM(4337), SITE(187596)), TX(250)) ? TX(15920) : TX(15921));
}
// function 173844
Value w20536(const Call& c) { Globals& G = *now_; (void)c;   const Value car3_115467 = c.fn->held_()[0];  Value x_115468 = c[0]; 
return ({ const bool t280525 = (!truthy(get(x_115468, NM(833), SITE(187801))) && !truthy(get(x_115468, NM(2131), SITE(187802)))); !t280525 ? Value(t280525) : ({ const Value t280524[] = {car3_115467, x_115468}; call(G.plain11_5880, undefined, t280524, uint32_t(2)); }); });
}
// function 174279
Value w20633(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_115578 = c.fn->held_()[0];  Value c2_115579 = c[0]; 
return ({ const Value t280736 = ({ const Value t280735[] = {s2_115578, c2_115579}; call(G.fit2_5917, undefined, t280735, uint32_t(2)); }); !truthy(t280736) ? t280736 : Value(!truthy(get(c2_115579, NM(2153), SITE(187972)))); });
}
// function 174426
Value w20677(const Call& c) { Globals& G = *now_; (void)c;     Value x_115622 = c[0]; 
return Value(equal(get(({ Value t280823 = G.FAULTS_5771; element(t280823, get(x_115622, NM(116), SITE(188045))); }), NM(1870), SITE(188046)), TX(3179)));
}
// bottle 174728
Value w20717(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115754 = c[0]; Value id_115755 = c[1]; 
(void)({ const Value t281338[] = {s2_115754}; call(G.free2_5926, undefined, t281338, uint32_t(1)); });
Value c2_115756 = ({ const Value t281339[] = {s2_115754, id_115755}; call(G.own8_5853, undefined, t281339, uint32_t(2)); });
(void)({ const Value t281340[] = {({ const Value t281344 = ({ Value t281342; t281342 = get(({ const Value t281343 = c2_115756; if (t281343.none()) goto L281341; get(t281343, NM(815), SITE(188422)); }), NM(2304), SITE(188423)); L281341: t281342; }); !truthy(t281344) ? t281344 : Value(less(get(c2_115756, NM(919), SITE(188424)), Value(5.0), 0)); }), TX(16085)}; call(G.need2_5925, undefined, t281340, uint32_t(2)); });
(void)({ const Value t281345[] = {s2_115754, Value(90.0)}; call(G.cash_5928, undefined, t281345, uint32_t(2)); });
(void)f5774(s2_115754, Value((-90.0)), TX(3194));
(void)({ const double t281346 = 5.0; set(c2_115756, NM(919), Value(t281346), SITE(188425)); t281346; });
return undefined;
}
// broke 174818
Value w20726(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115788 = c[0]; 
(void)({ const Value t281478[] = {s2_115788}; call(G.free2_5926, undefined, t281478, uint32_t(1)); });
(void)({ const Value t281479[] = {({ const Value t281480[] = {s2_115788}; call(G.hopeless_5936, undefined, t281480, uint32_t(1)); }), TX(16105)}; call(G.need2_5925, undefined, t281479, uint32_t(2)); });
Value keep4_115789 = element(({ const Value t281483 = ({ const Value t281481 = get(s2_115788, NM(1516), SITE(188491)); ({ const Value t281482[] = {Value(function(w20727, "", 1, {}, 2))}; invoke(t281481, NM(70), SITE(188492), t281482, uint32_t(1)); }); }); ({ const Value t281484[] = {Value(function(w20728, "", 2, {}, 2))}; invoke(t281483, NM(78), SITE(188493), t281484, uint32_t(1)); }); }), 0.0);
(void)({ const Value t281487 = ({ const Value t281485 = get(s2_115788, NM(1516), SITE(188494)); ({ const Value t281486[] = {Value(function(w20729, "", 1, {keep4_115789}, 2))}; invoke(t281485, NM(70), SITE(188495), t281486, uint32_t(1)); }); }); set(s2_115788, NM(1516), t281487, SITE(188496)); t281487; });
(void)({ const Value t281488 = null; set(s2_115788, NM(2190), t281488, SITE(188497)); t281488; });
if (truthy(get(s2_115788, NM(364), SITE(188498)))) {
(void)({ Value t281490 = get(s2_115788, NM(364), SITE(188499)); ({ const Value t281489 = Value(array()); set(t281490, NM(2199), t281489, SITE(188500)); t281489; }); });
}
if (less(get(s2_115788, NM(2121), SITE(188501)), Value(0.0), 0)) {
(void)f5774(s2_115788, Value((-num(get(s2_115788, NM(2121), SITE(188502))))), TX(3354));
}
(void)({ const Value t281491[] = {s2_115788, Value((-20.0))}; call(G.known3_5819, undefined, t281491, uint32_t(2)); });
(void)({ Value t281494 = get(s2_115788, NM(2158), SITE(188503)); ({ const Value t281493 = add(({ const Value t281492[] = {s2_115788}; call(G.stamp2_5852, undefined, t281492, uint32_t(1)); }), Value(40.0)); set(t281494, NM(4354), t281493, SITE(188504)); t281493; }); });
(void)({ Value t281497 = get(s2_115788, NM(2158), SITE(188507)); ({ const Value t281496 = add(({ const Value t281495 = get(get(s2_115788, NM(2158), SITE(188505)), NM(2162), SITE(188506)); truthy(t281495) ? t281495 : Value(0.0); }), Value(1.0)); set(t281497, NM(2162), t281496, SITE(188508)); t281496; }); });
(void)({ const Value t281498[] = {s2_115788, TX(16106), TX(3031)}; call(G.note_5815, undefined, t281498, uint32_t(3)); });
return undefined;
}
// roadSky 175262
Value w20789(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115927 = c[0]; Value id_115928 = c[1]; 
double n3_115929 = ({ double t282037 = G.EVENINGS_5733; (t282037 - num(get(s2_115927, NM(2188), SITE(188976)))); }); Value day17_115930 = ({ const Value t282038[] = {get(s2_115927, NM(2136), SITE(188977)), Value(Jmax(0.0, n3_115929))}; call(G.yearDay_5680, undefined, t282038, uint32_t(2)); });
return made(SHAPE(2841), {TX(16235), ({ const Value t282039[] = {Value((16.8 + (3.2 * num(f20790(1.0, s2_115927, day17_115930, id_115928)))))}; call(G.r2_5735, undefined, t282039, uint32_t(1)); }), day17_115930, ({ const Value t282040[] = {s2_115927}; call(G.landSeed_5945, undefined, t282040, uint32_t(1)); }), Value(std::floor((num(f20790(2.0, s2_115927, day17_115930, id_115928)) * 1000000.0)))});
}
// clampDial 175707
Value w20812(const Call& c) { Globals& G = *now_; (void)c;     Value e_115978 = c[0]; Value v_115979 = c[1]; 
Value c2_115980 = ({ Value t282141 = G.CLASSES_5785; element(t282141, get(e_115978, NM(2310), SITE(189057))); });
return ({ const Value t282142[] = {(truthy(({ const Value t282144 = c2_115980; !truthy(t282144) ? t282144 : Value(equal(get(e_115978, NM(1458), SITE(189060)), Value(2.0))); })) ? ({ const Value t282143[] = {v_115979, get(c2_115980, NM(319), SITE(189058)), get(c2_115980, NM(320), SITE(189059))}; call(G.clamp42_5734, undefined, t282143, uint32_t(3)); }) : v_115979)}; call(G.r2_5735, undefined, t282142, uint32_t(1)); });
}
// whoHas 176367
Value w20852(const Call& c) { Globals& G = *now_; (void)c;     Value s2_116062 = c[0]; Value c2_116063 = c[1]; 
return (({ Value t282311 = ({ Value t282309; t282309 = ({ const Value t282310 = get(c2_116063, NM(81), SITE(189245)); if (t282310.none()) goto L282308; element(t282310, 1.0); }); L282308: t282309; }); equal(t282311, get(c2_116063, NM(143), SITE(189246))); }) ? glue({get(({ Value t282307 = G.HANDS_5783; element(t282307, element(get(c2_116063, NM(81), SITE(189243)), 0.0)); }), NM(91), SITE(189244)), TX(16283)}) : TX(16284));
}
// fits3 176373
Value f20857(Value x_116074, Value refs_116070, Value s2_116066) { 
return ({ const Value t282434 = get(get(x_116074, NM(780), SITE(189378)), NM(1128), SITE(189379)); truthy(t282434) ? t282434 : ({ const Value t282432 = refs_116070; ({ const Value t282433[] = {Value(function(w20858, "", 1, {s2_116066, x_116074}, 2))}; invoke(t282432, NM(73), SITE(189380), t282433, uint32_t(1)); }); }); });
}
Value w20857(const Call& c) { (void)c; const Value refs_116070 = c.fn->held_()[0]; const Value s2_116066 = c.fn->held_()[1]; return Value(f20857(c[0], refs_116070, s2_116066)); }
// function 176412
Value w20875(const Call& c) { (void)c;     Value x_116116 = c[0]; Value y_116117 = c[1]; 
return Value(({ Value t282590 = ({ const Value t282588 = get(y_116117, NM(4359), SITE(189592)); !t282588.none() ? t282588 : Value(1000000000.0); }); (num(t282590) - num(({ const Value t282589 = get(x_116116, NM(4359), SITE(189593)); !t282589.none() ? t282589 : Value(1000000000.0); }))); }));
}
// function 176490
Value w20929(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_116200 = c.fn->held_()[0]; const Value j_116219 = c.fn->held_()[1];  const Value t283308 = c[0]; needObject(t283308); Value h4_116225 = get(t283308, NM(140), SITE(190234)); Value q2_116226 = get(t283308, NM(780), SITE(190235)); 
return ({ const Value t283309[] = {get(element(G.HANDS_5783, h4_116225), NM(91), SITE(190236)), listed({TX(1079), get(c2_116200, NM(80), SITE(190237)), j_116219, h4_116225}), made(SHAPE(859), {get(q2_116226, NM(758), SITE(190238)), get(q2_116226, NM(2188), SITE(190239)), Value(1.0), get(q2_116226, NM(442), SITE(190240)), (equal(h4_116225, TX(3155)) ? glue({get(q2_116226, NM(2188), SITE(190241)), TX(3223), (less(get(q2_116226, NM(2188), SITE(190242)), Value(1.0), 1) ? TX(295) : TX(2)), TX(3039), ({ const Value t283310[] = {get(q2_116226, NM(1134), SITE(190243))}; call(G.oneIn_5966, undefined, t283310, uint32_t(1)); }), TX(16578)}) : glue({get(element(G.HANDS_5783, h4_116225), NM(49), SITE(190244)), (less(get(q2_116226, NM(2192), SITE(190245)), Value(1.0), 1) ? TX(16579) : TX(2))}))})}; call(G.ch_5995, undefined, t283309, uint32_t(3)); });
}
// sum5 176840
bool f21051(Value k_116475, bool yes_116476, double need3_116477, Value n3_116465, double q2_116466) { 
if (yes_116476) {
(void)({ const Value t284109 = add(({ const Value t284108 = element(n3_116465, k_116475); truthy(t284108) ? t284108 : Value(0.0); }), Value(q2_116466)); put(n3_116465, k_116475, t284109); t284109; });
}
return less(element(n3_116465, k_116475), Value(need3_116477), 3);
}
// fuel 176896
Value w21055(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value r4_116484 = c[0]; 
return Value(({ Value t284149 = get(({ const Value t284144[] = {get(({ Value t284145 = get(get(self, NM(3871), SITE(191217)), NM(1516), SITE(191218)); element(t284145, get(get(r4_116484, NM(1146), SITE(191219)), NM(532), SITE(191220))); }), NM(1274), SITE(191221))}; call(G.tankOf_27, undefined, t284144, uint32_t(1)); }), NM(130), SITE(191222)); Jmin(num(t284149), num(({ const Value t284148 = get(get(r4_116484, NM(1146), SITE(191223)), NM(685), SITE(191224)); !t284148.none() ? t284148 : Value((num(get(({ const Value t284146[] = {get(({ Value t284147 = get(get(self, NM(3871), SITE(191225)), NM(1516), SITE(191226)); element(t284147, get(get(r4_116484, NM(1146), SITE(191227)), NM(532), SITE(191228))); }), NM(1274), SITE(191229))}; call(G.tankOf_27, undefined, t284146, uint32_t(1)); }), NM(130), SITE(191230))) * 0.35)); }))); }));
}
// function 177612
Value w21120(const Call& c) { (void)c;   const Value c2_116619 = c.fn->held_()[0];  Value p_116620 = c[0]; 
double u_116621 = (0.5 + (0.5 * std::sin((std::floor((num(get(c2_116619, NM(174), SITE(191648))) / 17.0)) * 1.9))));
(void)({ const Value t284465 = p_116620; ({ const Value t284466[] = {Value(0.165), Value(0.11), Value(0.09), Value(0.035), (equal(get(get(c2_116619, NM(103), SITE(191649)), NM(2553), SITE(191650)), Value(false)) ? TX(16767) : TX(12161)), Value(0.0)}; invoke(t284465, NM(61), SITE(191651), t284466, uint32_t(6)); }); });
(void)({ const Value t284467 = p_116620; ({ const Value t284468[] = {listed({listed({Value((0.18 + (0.06 * u_116621))), Value(0.112)}), listed({Value((0.18 + (0.06 * u_116621))), Value(0.143)})}), TX(1834), Value(0.006)}; invoke(t284467, NM(117), SITE(191652), t284468, uint32_t(3)); }); });
if (!equal(get(get(c2_116619, NM(103), SITE(191653)), NM(2553), SITE(191654)), Value(false))) {
{
double f3_116622 = Jmod((num(get(c2_116619, NM(174), SITE(191655))) * 0.8), 1.0);
(void)({ const Value t284469 = p_116620; ({ const Value t284470[] = {Value(0.085), Value(0.085), Value((0.09 + (f3_116622 * 0.1))), Value(1.9), Value(2.7), glue({TX(16768), Value((0.5 * (1.0 - f3_116622))), TX(22)}), Value(0.008)}; invoke(t284469, NM(275), SITE(191656), t284470, uint32_t(7)); }); });
}
}
return undefined;
}
// function 178056
Value w21169(const Call& c) { (void)c;   const Value c2_116789 = c.fn->held_()[0];  Value p_116796 = c[0]; 
return ({ const Value t284935 = p_116796; ({ const Value t284936[] = {add(TX(16799), get(get(c2_116789, NM(103), SITE(192106)), NM(4382), SITE(192107))), Value(0.0), Value(0.0), Value((11.0 / num(get(get(c2_116789, NM(806), SITE(192108)), NM(152), SITE(192109))))), TX(4221)}; invoke(t284935, NM(174), SITE(192110), t284936, uint32_t(5)); }); });
}
// function 178116
Value w21188(const Call& c) { (void)c;     Value c2_116829 = c[0]; 
if (truthy(({ Value t285017; t285017 = ({ const Value t285018 = get(get(c2_116829, NM(103), SITE(192214)), NM(1577), SITE(192215)); if (t285018.none()) goto L285016; ({ const Value t285019[] = {TX(1245)}; invoke(t285018, NM(443), SITE(192216), t285019, uint32_t(1)); }); }); L285016: t285017; }))) {
return undefined;
}
Value st6_116830 = get(c2_116829, NM(1621), SITE(192217)); Value a2_116831 = get(st6_116830, NM(732), SITE(192218)); Value t_116832 = get(st6_116830, NM(507), SITE(192219));
(void)({ const double t285020 = (0.1 + (0.06 * std::sin((num(get(c2_116829, NM(174), SITE(192220))) * 0.5)))); set(st6_116830, NM(732), Value(t285020), SITE(192221)); t285020; });
(void)({ const Value t285021 = get(c2_116829, NM(174), SITE(192222)); set(st6_116830, NM(507), t285021, SITE(192223)); t285021; });
(void)({ const double t285022 = (num(get(c2_116829, NM(174), SITE(192224))) * 3.0); set(st6_116830, NM(1799), Value(t285022), SITE(192225)); t285022; });
(void)({ const double t285024 = ({ double t285023 = (9.25 * num(get(c2_116829, NM(174), SITE(192226)))); (t285023 - (2.7 * std::cos((num(get(c2_116829, NM(174), SITE(192227))) * 0.5)))); }); set(st6_116830, NM(4175), Value(t285024), SITE(192228)); t285024; });
(void)({ const double t285026 = ({ double t285025 = (1.35 * num(get(c2_116829, NM(174), SITE(192229)))); (t285025 - (1.62 * std::cos((num(get(c2_116829, NM(174), SITE(192230))) * 0.5)))); }); set(st6_116830, NM(1144), Value(t285026), SITE(192231)); t285026; });
(void)({ const Value t285027 = st6_116830; ({ const Value t285028[] = {get(c2_116829, NM(7), SITE(192232))}; invoke(t285027, NM(4183), SITE(192233), t285028, uint32_t(1)); }); });
(void)({ const Value t285029 = a2_116831; set(st6_116830, NM(732), t285029, SITE(192234)); t285029; });
(void)({ const Value t285030 = t_116832; set(st6_116830, NM(507), t285030, SITE(192235)); t285030; });
return undefined;
}
// rest 178272
Value w21237(const Call& c) { Globals& G = *now_; (void)c;      
return G.rest3_6104;
}
// covered 178569
Value w21273(const Call& c) { Globals& G = *now_; (void)c;     Value p_116969 = c[0]; Value t285339 = c[1]; if (t285339.undef()) t285339 = Value(object()); Value s2_116970 = t285339; 
(void)({ const Value t285340 = p_116969; ({ const Value t285341[] = {Value(0.58), Value(0.66), Value(0.55)}; invoke(t285340, NM(239), SITE(192425), t285341, uint32_t(3)); }); });
for (Walk t285342(listed({Value(0.24), Value(0.92)})); t285342.next();) { Value a2_116971 = t285342.now();
{
(void)({ const Value t285343 = p_116969; ({ const Value t285344[] = {listed({listed({a2_116971, Value(0.02)}), listed({Value(0.58), Value(0.5)})}), TX(4378), Value(0.05)}; invoke(t285343, NM(496), SITE(192426), t285344, uint32_t(3)); }); });
(void)({ const Value t285345 = p_116969; ({ const Value t285346[] = {a2_116971, Value(0.04), Value(0.04), G.IRON_6101}; invoke(t285345, NM(171), SITE(192427), t285346, uint32_t(4)); }); });
}
}
if (truthy(get(s2_116970, NM(294), SITE(192428)))) {
{
(void)({ const Value t285347 = p_116969; ({ const Value t285348[] = {listed({listed({Value(0.58), Value(0.3)}), listed({Value(0.58), Value(0.7)})}), TX(4378), Value(0.07)}; invoke(t285347, NM(496), SITE(192429), t285348, uint32_t(3)); }); });
(void)({ const Value t285349 = p_116969; ({ const Value t285350[] = {Value(0.58), Value(0.92), Value(function(w21274, "", 1, {}, 2))}; invoke(t285349, NM(638), SITE(192430), t285350, uint32_t(3)); }); });
return undefined;
}
}
(void)({ const Value t285351 = p_116969; ({ const Value t285352[] = {TX(16841), ({ const Value t285353 = p_116969; ({ const Value t285354[] = {Value(0.0), Value(0.1), Value(1.1), Value(1.5), listed({Value(0.0), TX(16842)}), listed({Value(0.5), G.SHEET3_6100}), listed({Value(1.0), TX(6497)})}; invoke(t285353, NM(127), SITE(192431), t285354, uint32_t(7)); }); })}; invoke(t285351, NM(473), SITE(192432), t285352, uint32_t(2)); }); });
(void)({ const Value t285355[] = {p_116969, listed({TX(16843), TX(16844), TX(16845), TX(16846), TX(16847)})}; call(G.folds_6110, undefined, t285355, uint32_t(2)); });
(void)({ const Value t285356 = p_116969; ({ const Value t285357[] = {Value(0.58), Value(0.9), Value(function(w21275, "", 1, {}, 2)), Value(0.03)}; invoke(t285356, NM(638), SITE(192433), t285357, uint32_t(4)); }); });
return undefined;
}
// function 179056
Value w21321(const Call& c) { Globals& G = *now_; (void)c;     Value p2_117101 = c[0]; 
return ({ const Value t285710[] = {p2_117101, made(SHAPE(1035), {TX(4383)})}; call(G.mug_2463, undefined, t285710, uint32_t(2)); });
}
// function 179995
Value w21489(const Call& c) { Globals& G = *now_; (void)c;     Value c2_117434 = c[0]; 
const Value t286523 = c2_117434; needObject(t286523); Value x_117435 = get(t286523, NM(7), SITE(193349)); Value V5_117436 = get(t286523, NM(806), SITE(193350)); Value s2_117437 = get(t286523, NM(103), SITE(193351)); Value t_117438 = get(t286523, NM(174), SITE(193352)); const Value t286524 = V5_117436; needObject(t286524); Value w_117439 = get(t286524, NM(4), SITE(193353)); Value y_117440 = get(t286524, NM(8), SITE(193354));
if (equal(get(s2_117437, NM(729), SITE(193355)), Value(1.0))) {
{
(void)({ const Value t286525 = TX(16979); set(x_117435, NM(289), t286525, SITE(193356)); t286525; });
(void)({ const double t286526 = 1.0; set(x_117435, NM(290), Value(t286526), SITE(193357)); t286526; });
(void)({ const Value t286527 = x_117435; invoke(t286527, NM(119), SITE(193358), nullptr, uint32_t(0)); });
{ double n3_117442 = 0.0;
for (; (n3_117442 < 60.0); (n3_117442 = (n3_117442 + 1.0))) {
{
double a2_117443 = ({ double t286529 = ((Jmod((n3_117442 * 61.0), 100.0) / 100.0) * num(w_117439)); (t286529 + (Jmod(n3_117442, 7.0) * 3.0)); }); double b_117444 = Jmod(({ double t286531 = ((Jmod((n3_117442 * 37.0), 100.0) / 100.0) * num(y_117440)); (t286531 + ({ double t286530 = (num(t_117438) * 6.0); (t286530 * num(get(V5_117436, NM(152), SITE(193359)))); })); }), num(y_117440));
(void)({ const Value t286532 = x_117435; ({ const Value t286533[] = {Value(a2_117443), Value(b_117444)}; invoke(t286532, NM(326), SITE(193360), t286533, uint32_t(2)); }); });
(void)({ const Value t286534 = x_117435; ({ const Value t286535[] = {Value((a2_117443 - 2.0)), Value((b_117444 + (0.16 * num(get(V5_117436, NM(152), SITE(193361))))))}; invoke(t286534, NM(276), SITE(193362), t286535, uint32_t(2)); }); });
}
} }
(void)({ const Value t286536 = x_117435; invoke(t286536, NM(291), SITE(193363), nullptr, uint32_t(0)); });
}
}
if (equal(get(s2_117437, NM(729), SITE(193364)), Value(2.0))) {
{
(void)({ const Value t286537 = TX(4087); set(x_117435, NM(27), t286537, SITE(193365)); t286537; });
{ double n3_117445 = 0.0;
for (; (n3_117445 < 50.0); (n3_117445 = (n3_117445 + 1.0))) {
{
double a2_117446 = Jmod(num(add(Value(({ double t286540 = ((Jmod((n3_117445 * 61.0), 100.0) / 100.0) * num(w_117439)); (t286540 + (9.0 * std::sin(({ double t286539 = (num(t_117438) * 0.8); (t286539 + n3_117445); })))); })), w_117439)), num(w_117439)); double b_117447 = Jmod(({ double t286543 = ((Jmod((n3_117445 * 37.0), 100.0) / 100.0) * num(y_117440)); (t286543 + ({ double t286542 = ({ double t286541 = (num(t_117438) * 0.7); (t286541 * num(get(V5_117436, NM(152), SITE(193366)))); }); (t286542 * (1.0 + (Jmod(n3_117445, 3.0) * 0.25))); })); }), num(y_117440));
(void)({ const Value t286544 = x_117435; ({ const Value t286545[] = {Value(a2_117446), Value(b_117447), Value(2.0), Value(2.0)}; invoke(t286544, NM(46), SITE(193367), t286545, uint32_t(4)); }); });
}
} }
}
}
if (equal(get(s2_117437, NM(729), SITE(193368)), Value(3.0))) {
{
(void)({ const Value t286546 = TX(16980); set(x_117435, NM(27), t286546, SITE(193369)); t286546; });
(void)({ const Value t286547 = x_117435; ({ const Value t286548[] = {Value(0.0), Value(0.0), w_117439, get(V5_117436, NM(140), SITE(193370))}; invoke(t286547, NM(46), SITE(193371), t286548, uint32_t(4)); }); });
}
}
Value d_117441 = ({ const Value t286549[] = {({ const Value t286550 = get(s2_117437, NM(633), SITE(193372)); !t286550.none() ? t286550 : Value(14.0); })}; call(G.dayOf4_6024, undefined, t286549, uint32_t(1)); });
if (less(d_117441, Value(0.5), 0)) {
{
(void)({ const Value t286552 = glue({TX(16981), Value(({ double t286551 = (equal(get(get(c2_117434, NM(887), SITE(193373)), NM(1145), SITE(193374)), TX(3638)) ? 0.06 : 0.34); (t286551 * (1.0 - (num(d_117441) * 2.0))); })), TX(22)}); set(x_117435, NM(27), t286552, SITE(193375)); t286552; });
(void)({ const Value t286553 = x_117435; ({ const Value t286554[] = {Value(0.0), Value(0.0), w_117439, y_117440}; invoke(t286553, NM(46), SITE(193376), t286554, uint32_t(4)); }); });
}
}
return undefined;
}
// function 180045
Value w21500(const Call& c) { (void)c;     Value e_117459 = c[0]; 
return get(e_117459, NM(152), SITE(193399));
}
// function 180151
Value w21512(const Call& c) { (void)c;   const Value p_117481 = c.fn->held_()[0];  const Value t286706 = listOf(c[0]); Value c2_117489 = element(t286706, 0.0); Value a2_117490 = element(t286706, 1.0); Value b_117491 = element(t286706, 2.0); Value q2_117492 = element(t286706, 3.0); 
return ({ const Value t286707 = p_117481; ({ const Value t286708[] = {q2_117492, a2_117490, b_117491, Value(0.075), c2_117489}; invoke(t286707, NM(174), SITE(193472), t286708, uint32_t(5)); }); });
}
// function 180984
Value w21622(const Call& c) { (void)c;   const Value when2_117771 = c.fn->held_()[0];  Value q2_117773 = c[0]; 
return ({ const bool t287582 = !equal(({ Value t287578; t287578 = ({ const Value t287579 = get(q2_117773, NM(678), SITE(194077)); if (t287579.none()) goto L287577; get(t287579, NM(83), SITE(194078)); }); L287577: t287578; }), TX(769)); !t287582 ? Value(t287582) : ({ const bool t287581 = !truthy(when2_117771); t287581 ? Value(t287581) : ({ const Value t287580[] = {q2_117773}; call(when2_117771, undefined, t287580, uint32_t(1)); }); }); });
}
// play 181549
Value w21727(const Call& c) { (void)c;   const Value d_118048 = c.fn->held_()[0];  Value c2_118051 = c[0]; 
return f6426(c2_118051, d_118048);
}
// function 183244
Value w21865(const Call& c) { (void)c;   const Value m3_118428 = c.fn->held_()[0]; const Value r4_118418 = c.fn->held_()[1]; const Value G23_118417 = c.fn->held_()[2]; const Value c2_118415 = c.fn->held_()[3];  Value p_118430 = c[0]; 
Value x_118431 = ({ Value t289071 = get(m3_118428, NM(7), SITE(195056)); add(t289071, Value(({ Value t289070 = ({ const Value t289069 = get(m3_118428, NM(370), SITE(195057)); truthy(t289069) ? t289069 : Value(1.0); }); (num(t289070) * num(add(r4_118418, Value(0.24)))); }))); });
(void)({ const Value t289072 = p_118430; ({ const Value t289073[] = {x_118431, Value(0.0), Value(function(w21866, "", 1, {}, 2))}; invoke(t289072, NM(638), SITE(195058), t289073, uint32_t(3)); }); });
(void)({ const Value t289074 = p_118430; ({ const Value t289075[] = {x_118431, r4_118418, Value(function(w21867, "", 1, {G23_118417, x_118431, r4_118418, c2_118415}, 2))}; invoke(t289074, NM(638), SITE(195059), t289075, uint32_t(3)); }); });
return undefined;
}
// function 183366
Value w21902(const Call& c) { Globals& G = *now_; (void)c;     Value c2_118532 = c[0]; 
const Value t289345 = c2_118532; needObject(t289345); Value P15_118533 = get(t289345, NM(887), SITE(195272)); Value G23_118534 = get(t289345, NM(678), SITE(195273)); double d_118535 = (truthy(get(G23_118534, NM(148), SITE(195274))) ? 1.0 : (-1.0)); Value x_118536 = add(get(G23_118534, NM(186), SITE(195275)), Value((d_118535 * 0.95))); double b_118537 = 1.0; double UP3_118538 = 3.62; double t1_118539 = (b_118537 + UP3_118538); Value w_118540 = ({ const Value t289346[] = {TX(3161), get(P15_118533, NM(690), SITE(195276))}; construct(G.Way2_6065, t289346, uint32_t(2)); });
(void)({ const Value t289353 = ({ const Value t289351 = ({ const Value t289349 = ({ const Value t289347 = w_118540; ({ const Value t289348[] = {Value((-1.0))}; invoke(t289347, NM(169), SITE(195277), t289348, uint32_t(1)); }); }); ({ const Value t289350[] = {TX(4392), Value((t1_118539 + 0.3)), made(SHAPE(182), {TX(31)})}; invoke(t289349, NM(1140), SITE(195278), t289350, uint32_t(3)); }); }); ({ const Value t289352[] = {add(x_118536, Value(0.5)), Value(1.2)}; invoke(t289351, NM(1136), SITE(195279), t289352, uint32_t(2)); }); }); ({ const Value t289354[] = {Value((-1.0))}; invoke(t289353, NM(169), SITE(195280), t289354, uint32_t(1)); }); });
(void)({ const Value t289361 = ({ const Value t289359 = ({ const Value t289357 = ({ const Value t289355 = w_118540; ({ const Value t289356[] = {TX(117), Value(2.8), made(SHAPE(182), {TX(11938)})}; invoke(t289355, NM(1140), SITE(195281), t289356, uint32_t(3)); }); }); ({ const Value t289358[] = {TX(1212), Value(0.6)}; invoke(t289357, NM(1140), SITE(195282), t289358, uint32_t(2)); }); }); ({ const Value t289360[] = {get(P15_118533, NM(690), SITE(195283)), Value(1.2)}; invoke(t289359, NM(1136), SITE(195284), t289360, uint32_t(2)); }); }); ({ const Value t289362[] = {Value((-1.0))}; invoke(t289361, NM(169), SITE(195285), t289362, uint32_t(1)); }); });
Value t3_118541 = add(get(w_118540, NM(174), SITE(195286)), Value(0.3)); double DOWN4_118542 = 2.4;
(void)({ const Value t289365 = ({ const Value t289363 = w_118540; ({ const Value t289364[] = {TX(4392), Value((DOWN4_118542 + 1.1)), made(SHAPE(182), {TX(31)})}; invoke(t289363, NM(1140), SITE(195287), t289364, uint32_t(3)); }); }); invoke(t289365, NM(101), SITE(195288), nullptr, uint32_t(0)); });

return made(SHAPE(2939), {get(w_118540, NM(174), SITE(195289)), Value(array()), listed({listed({Value(b_118537), TX(4728), Value(0.0), Value(0.5)}), listed({add(t3_118541, Value(0.15)), TX(4243), Value(0.0), Value(0.5), Value((num(add(t3_118541, Value(DOWN4_118542))) - 0.08))})}), Value(function(w21904, "at", 1, {w_118540, Value(b_118537), Value(UP3_118538), t3_118541, Value(DOWN4_118542)}, 2))});
}
// new_ 183878
Value w21977(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value l2_118700 = c[0]; 
return ({ const Value t289833 = l2_118700; ({ const Value t289834[] = {Value(function(w21978, "", 1, {self}, 2))}; invoke(t289833, NM(70), SITE(195710), t289834, uint32_t(1)); }); });
}
// function 184573
Value w22078(const Call& c) { Globals& G = *now_; (void)c;   const double up6_118969 = num(c.fn->held_()[0]); const Value G23_118961 = c.fn->held_()[1];  Value p3_119012 = c[0]; 
(void)({ const Value t291178 = p3_119012; ({ const Value t291179[] = {Value(0.0), Value(0.3), Value(0.5)}; invoke(t291178, NM(239), SITE(197034), t291179, uint32_t(3)); }); });
(void)({ const Value t291180[] = {p3_119012, add(Value(up6_118969), get(G23_118961, NM(813), SITE(197035)))}; call(G.boxstand_2438, undefined, t291180, uint32_t(2)); });
return undefined;
}
// function 184795
Value w22123(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
(void)({ Value t291467 = get(self, NM(606), SITE(197333)); ({ const Value t291466 = Value(object()); set(t291467, NM(4281), t291466, SITE(197334)); t291466; }); });
return undefined;
}
// function 185047
Value w22171(const Call& c) { Globals& G = *now_; (void)c;   const Value w_119265 = c.fn->held_()[0]; const Value h4_119266 = c.fn->held_()[1]; const Value s2_119267 = c.fn->held_()[2];  Value p2_119268 = c[0]; 
(void)({ const Value t291824 = p2_119268; ({ const Value t291825[] = {Value((num(w_119265) / 2.0)), Value((num(w_119265) * 0.55)), Value(0.4)}; invoke(t291824, NM(239), SITE(197695), t291825, uint32_t(3)); }); });
(void)({ const Value t291826 = p2_119268; ({ const Value t291827[] = {Value(0.0), Value(0.0), w_119265, h4_119266, TX(17349), G.INK15_6367, Value(0.01)}; invoke(t291826, NM(61), SITE(197696), t291827, uint32_t(7)); }); });
(void)({ const Value t291828 = p2_119268; ({ const Value t291829[] = {Value(((num(w_119265) / 2.0) - 0.03)), Value(0.0), Value(0.06), h4_119266, TX(17350), Value(0.0)}; invoke(t291828, NM(61), SITE(197697), t291829, uint32_t(6)); }); });
(void)({ const Value t291830 = p2_119268; ({ const Value t291831[] = {Value(0.0), Value((num(h4_119266) - 0.05)), w_119265, Value(0.05), TX(17351), Value(0.0)}; invoke(t291830, NM(61), SITE(197698), t291831, uint32_t(6)); }); });
(void)({ const Value t291832 = p2_119268; ({ const Value t291833[] = {s2_119267, Value((num(w_119265) / 2.0)), Value((num(h4_119266) * 0.32)), Value(0.075), TX(17352), TX(11), Value(600.0)}; invoke(t291832, NM(174), SITE(197699), t291833, uint32_t(7)); }); });
return undefined;
}
// ring5 185435
Value w22226(const Call& c) { (void)c;     Value p_119398 = c[0]; Value x_119399 = c[1]; Value y_119400 = c[2]; Value d_119401 = c[3]; Value u_119402 = c[4]; 
(void)({ const Value t292055 = p_119398; ({ const Value t292056[] = {Value((num(x_119399) - 3.0)), Value((num(y_119400) - 1.3)), Value(6.0), Value(4.0), TX(1835), Value(0.0)}; invoke(t292055, NM(61), SITE(197858), t292056, uint32_t(6)); }); });
(void)({ const Value t292057 = p_119398; ({ const Value t292058[] = {x_119399, y_119400, Value(function(w22227, "", 1, {u_119402, d_119401}, 2))}; invoke(t292057, NM(638), SITE(197859), t292058, uint32_t(3)); }); });
return undefined;
}
// px2 185707
Value w22278(const Call& c) { (void)c;     Value p_119505 = c[0]; Value a2_119506 = c[1]; Value b_119507 = c[2]; Value f3_119508 = c[3]; 
Value x_119509 = get(p_119505, NM(7), SITE(198168));
(void)({ const Value t292423 = x_119509; invoke(t292423, NM(35), SITE(198169), nullptr, uint32_t(0)); });
(void)({ const Value t292424 = x_119509; ({ const Value t292425[] = {a2_119506, b_119507}; invoke(t292424, NM(187), SITE(198170), t292425, uint32_t(2)); }); });
(void)({ const Value t292426 = x_119509; ({ const Value t292427[] = {Value((1.0 / num(get(p_119505, NM(152), SITE(198171))))), Value(((-1.0) / num(get(p_119505, NM(152), SITE(198172)))))}; invoke(t292426, NM(188), SITE(198173), t292427, uint32_t(2)); }); });
(void)({ const Value t292428[] = {x_119509, get(p_119505, NM(152), SITE(198174))}; call(f3_119508, undefined, t292428, uint32_t(2)); });
(void)({ const Value t292429 = x_119509; invoke(t292429, NM(40), SITE(198175), nullptr, uint32_t(0)); });
return undefined;
}
// function 186143
Value w22335(const Call& c) { (void)c;   const Value p_119805 = c.fn->held_()[0];  Value q2_119823 = c[0]; Value n3_119824 = c[1]; 
(void)({ const Value t293070 = p_119805; ({ const Value t293071[] = {get(q2_119823, NM(302), SITE(198468)), Value((num(lengthOf(get(q2_119823, NM(1510), SITE(198469)), SITE(198470))) * 0.54)), Value(0.6), Value(0.09)}; invoke(t293070, NM(239), SITE(198471), t293071, uint32_t(4)); }); });
(void)({ const Value t293072 = p_119805; ({ const Value t293073[] = {get(q2_119823, NM(532), SITE(198472)), get(q2_119823, NM(7), SITE(198473)), Value(0.0), Value(1.0), made(SHAPE(986), {get(q2_119823, NM(1232), SITE(198474)), Value(2.0)})}; invoke(t293072, NM(1146), SITE(198475), t293073, uint32_t(5)); }); });
return undefined;
}
// function 186467
Value w22385(const Call& c) { Globals& G = *now_; (void)c;   const Value p_119988 = c.fn->held_()[0]; const Value a2_119990 = c.fn->held_()[1]; const Value z_119992 = c.fn->held_()[2]; const Value b_119991 = c.fn->held_()[3]; const Value col_119993 = c.fn->held_()[4]; const Value w_119994 = c.fn->held_()[5];  Value c2_119995 = c[0]; Value n3_119996 = c[1]; 
return ({ const Value t293534[] = {p_119988, ({ const Value t293535 = element(G.HAND5_6496, c2_119995); ({ const Value t293536[] = {Value(function(w22386, "", 1, {a2_119990, n3_119996, z_119992, b_119991}, 2))}; invoke(t293535, NM(16), SITE(198765), t293536, uint32_t(1)); }); }), Value(1.0), col_119993, w_119994}; call(G.inked_6493, undefined, t293534, uint32_t(5)); });
}
// shadow 187201
Value w22451(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value n3_120364 = c[0]; Value a2_120365 = c[1]; Value b_120366 = c[2]; Value w_120367 = c[3]; Value d_120368 = c[4]; Value t294667 = c[5]; if (t294667.undef()) t294667 = Value(0.5); Value al_120369 = t294667; 
const Value t294670 = listOf(({ const Value t294668 = self; ({ const Value t294669[] = {n3_120364, a2_120365, b_120366, Value(0.0)}; invoke(t294668, NM(1054), SITE(199860), t294669, uint32_t(4)); }); })); Value X_120370 = element(t294670, 0.0); Value Y_120371 = element(t294670, 1.0); Value k_120372 = get(get(self, NM(207), SITE(199861)), NM(152), SITE(199862));
(void)({ Value t294673 = get(self, NM(7), SITE(199863)); Value t294674 = add(X_120370, Value((({ Value t294671 = element(get(get(self, NM(207), SITE(199864)), NM(331), SITE(199865)), n3_120364); (num(t294671) - (num(get(self, NM(4), SITE(199866))) / 2.0)); }) * 0.012))); Value t294675 = add(Y_120371, Value(3.0)); double t294676 = (num(w_120367) * num(k_120372)); double t294677 = ({ double t294672 = (num(d_120368) * num(k_120372)); (t294672 * G.F5_6481); }); f2046(t294673, t294674, t294675, Value(t294676), Value(t294677), listed({Value(18.0), Value(9.0), Value(4.0)}), al_120369); });
return undefined;
}
// key 187210
Value w22453(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value a2_120373 = ({ const Value t294681 = get(get(self, NM(4011), SITE(199870)), NM(2282), SITE(199871)); truthy(t294681) ? t294681 : Value(0.0); }); double turn8_120374 = (truthy(get(self, NM(3862), SITE(199872))) ? 1.0 : 0.0);
(void)({ const Value t294685 = (truthy(get(self, NM(757), SITE(199875))) ? Value(0.0) : ({ Value t294684 = ({ const Value t294682 = get(self, NM(1312), SITE(199873)); truthy(t294682) ? t294682 : Value(0.0); }); add(t294684, Value(((turn8_120374 - num(({ const Value t294683 = get(self, NM(1312), SITE(199874)); truthy(t294683) ? t294683 : Value(0.0); }))) * 0.3))); })); set(self, NM(1312), t294685, SITE(199876)); t294685; });
Value q2_120375 = get(self, NM(1312), SITE(199877)); double z_120376 = (0.012 * num(a2_120373));
(void)({ const Value t294686 = self; ({ const Value t294687[] = {Value(0.0), Value((-0.035)), Value((-0.012)), Value(0.075), Value(0.062), Value(0.62)}; invoke(t294686, NM(4462), SITE(199878), t294687, uint32_t(6)); }); });
(void)({ const Value t294688 = self; ({ const Value t294689[] = {Value(0.0), Value(0.05), Value(0.0), Value(0.055), Value(0.035), Value(0.5)}; invoke(t294688, NM(4462), SITE(199879), t294689, uint32_t(6)); }); });
for (Walk t294690(listed({Value(0.0), Value(0.004), Value(0.008)})); t294690.next();) { Value e_120377 = t294690.now();
(void)({ const Value t294691 = self; ({ const Value t294692[] = {Value(0.0), add(e_120377, Value(z_120376)), Value(function(w22454, "", 1, {e_120377, q2_120375}, 2))}; invoke(t294691, NM(1309), SITE(199880), t294692, uint32_t(3)); }); });
}
(void)({ const Value t294693 = self; ({ const Value t294694[] = {Value(0.0), Value((0.006 + z_120376)), Value(function(w22456, "", 1, {}, 2))}; invoke(t294693, NM(1309), SITE(199881), t294694, uint32_t(3)); }); });
(void)({ const Value t294695 = self; ({ const Value t294696[] = {Value(0.0), Value((0.007 + z_120376)), Value(function(w22457, "", 1, {q2_120375}, 2))}; invoke(t294695, NM(1309), SITE(199882), t294696, uint32_t(3)); }); });
return undefined;
}
// function 187266
Value w22467(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  Box* i_120420 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value m3_120417 = c.fn->held_()[1];  Value p2_120425 = c[0]; 
return ({ const Value t294812 = self; ({ const Value t294813[] = {p2_120425, Value((({ Value t294814 = i_120420->v; equal(t294814, Value((num(m3_120417) - 1.0))); }) || ({ Value t294815 = i_120420->v; equal(t294815, Value((num(m3_120417) - 2.0))); })))}; invoke(t294812, NM(717), SITE(199930), t294813, uint32_t(2)); }); });
}
// auto 188235
Value w22606(const Call& c) { Globals& G = *now_; (void)c;     Value p_120946 = c[0]; Value q2_120947 = c[1]; Value a2_120948 = c[2]; Value t296058 = c[3]; if (t296058.undef()) t296058 = Value(1.0); Value dir_120949 = t296058; Value t296059 = c[4]; if (t296059.undef()) t296059 = Value(object()); Value o_120950 = t296059; Value t296060 = c[5]; if (t296060.undef()) t296060 = Value(0.0); Value y_120951 = t296060; 
if (!truthy(y_120951)) {
(void)({ const Value t296061 = p_120946; ({ const Value t296062[] = {a2_120948, Value((num(({ const Value t296063[] = {q2_120947}; call(G.long3_6561, undefined, t296063, uint32_t(1)); })) * 0.54)), Value(0.5), Value(0.07)}; invoke(t296061, NM(239), SITE(200799), t296062, uint32_t(4)); }); });
}
(void)({ const Value t296064 = p_120946; ({ const Value t296065[] = {get(q2_120947, NM(532), SITE(200800)), Value((num(a2_120948) - (num(dir_120949) * num(({ const Value t296066[] = {q2_120947}; call(G.mid5_6562, undefined, t296066, uint32_t(1)); }))))), y_120951, Value(1.0), ({ Obj* t296067 = object(4); t296067->put(NM(370), dir_120949); t296067->put(NM(371), Value(2.0)); copyInto(t296067, (truthy(get(q2_120947, NM(193), SITE(200803))) ? made(SHAPE(1871), {get(q2_120947, NM(193), SITE(200801))}) : made(SHAPE(793), {get(q2_120947, NM(1232), SITE(200802))}))); copyInto(t296067, o_120950); Value{t296067}; })}; invoke(t296064, NM(1146), SITE(200804), t296065, uint32_t(5)); }); });
return undefined;
}
// bar3 188349
Value w22623(const Call& c) { (void)c;     Value p_121053 = c[0]; Value w_121054 = c[1]; Value y02_121055 = c[2]; 
(void)({ const Value t296263 = p_121053; ({ const Value t296264[] = {Value((-0.1)), Value((num(y02_121055) - 0.1)), add(w_121054, Value(0.2)), Value(((0.99 - num(y02_121055)) + 0.06)), ({ const Value t296265 = p_121053; ({ const Value t296266[] = {Value(0.0), y02_121055, Value(0.0), Value(0.95), listed({Value(0.0), TX(17851)}), listed({Value(1.0), TX(17852)})}; invoke(t296265, NM(127), SITE(200869), t296266, uint32_t(6)); }); }), Value(0.0)}; invoke(t296263, NM(61), SITE(200870), t296264, uint32_t(6)); }); });
{ double a2_121056 = 0.5;
for (; less(Value(a2_121056), w_121054, 0); (void)(a2_121056 = (a2_121056 + 0.72))) {
(void)({ const Value t296268 = p_121053; ({ const Value t296269[] = {listed({listed({Value(a2_121056), y02_121055}), listed({Value(a2_121056), Value(0.93)})}), TX(17853), Value(0.012)}; invoke(t296268, NM(117), SITE(200871), t296269, uint32_t(3)); }); });
} }
(void)({ const Value t296270 = p_121053; ({ const Value t296271[] = {Value((-0.1)), Value(0.93), add(w_121054, Value(0.2)), Value(0.06), ({ const Value t296272 = p_121053; ({ const Value t296273[] = {Value(0.0), Value(0.93), Value(0.0), Value(0.99), listed({Value(0.0), TX(17854)}), listed({Value(1.0), TX(17855)})}; invoke(t296272, NM(127), SITE(200872), t296273, uint32_t(6)); }); })}; invoke(t296270, NM(61), SITE(200873), t296271, uint32_t(5)); }); });
return undefined;
}
// back 188763
Value w22688(const Call& c) { Globals& G = *now_; (void)c;   const Value la_121240 = c.fn->held_()[0]; const Value lb_121241 = c.fn->held_()[1];  Value p_121247 = c[0]; Value w2_121248 = c[1]; Value h4_121249 = c[2]; 
return ({ const Value t296763[] = {p_121247, w2_121248, h4_121249, made(SHAPE(3105), {Value((num(w2_121248) * 0.62)), listed({listed({Value(1.0), Value((num(la_121240) * 0.45))}), listed({Value(2.0), add(add(la_121240, Value(3.6)), Value((Jmin(num(lb_121241), 4.0) * 0.5)))})}), listed({add(la_121240, Value(1.05))})})}; call(G.fore_6575, undefined, t296763, uint32_t(4)); });
}
// function 189098
Value w22740(const Call& c) { Globals& G = *now_; (void)c;     Value p2_121391 = c[0]; 
(void)({ const Value t297167 = p2_121391; ({ const Value t297168[] = {Value(0.32), Value(0.4), Value(0.5)}; invoke(t297167, NM(239), SITE(201241), t297168, uint32_t(3)); }); });
(void)({ const Value t297169[] = {p2_121391, Value(1.0)}; call(G.lying_2436, undefined, t297169, uint32_t(2)); });
return undefined;
}
// function 189610
Value w22832(const Call& c) { (void)c;   const Value E2_121616 = c.fn->held_()[0]; const Value t_121618 = c.fn->held_()[1];  Value p2_121625 = c[0]; 
return ({ const Value t297884 = E2_121616; ({ const Value t297885[] = {p2_121625, t_121618}; invoke(t297884, NM(159), SITE(201596), t297885, uint32_t(2)); }); });
}
// FACE4 189644
Value w22835(const Call& c) { (void)c;     Value f3_121640 = c[0]; 
double n3_121641 = (0.115 + ((0.035 * (num(get(f3_121640, NM(166), SITE(201606))) - 1.0)) * 4.0)); double b_121642 = (truthy(get(f3_121640, NM(116), SITE(201607))) ? 0.37 : 0.39); Value s2_121643 = get(f3_121640, NM(1245), SITE(201608)); double j_121644 = (truthy(get(f3_121640, NM(787), SITE(201610))) ? (0.05 * num(get(f3_121640, NM(787), SITE(201609)))) : 0.0);
return glue({TX(18073), Value((b_121642 + 0.01)), TX(1859), Value(b_121642), TX(18074), Value((b_121642 - 0.045)), TX(18075), Value((b_121642 - 0.02)), TX(18076), Value((b_121642 + (n3_121641 * 0.55))), TX(18077), Value((b_121642 + n3_121641)), TX(67), Value(((-0.115) - (0.025 * num(s2_121643)))), TX(393), Value(((b_121642 + n3_121641) + 0.005)), TX(67), Value(((-0.16) - (0.02 * num(s2_121643)))), TX(67), Value((b_121642 + 0.015)), TX(67), Value(((-0.165) - (0.008 * num(s2_121643)))), TX(393), Value((b_121642 + 0.028)), TX(18078), Value(((b_121642 + 0.042) - (0.02 * num(s2_121643)))), TX(18079), Value((b_121642 + 0.02)), TX(18080), Value((b_121642 - 0.002)), TX(18081), Value(((b_121642 + 0.04) - (0.016 * num(s2_121643)))), TX(18082), Value(((b_121642 + 0.02) - (0.015 * num(s2_121643)))), TX(18083), Value((b_121642 - 0.025)), TX(18084), Value((b_121642 - 0.008)), TX(18085), Value((b_121642 + 0.03)), TX(18086), Value((b_121642 - 0.03)), TX(67), Value(((-0.5) - (0.01 * num(s2_121643)))), TX(18087), Value(((-0.54) - j_121644)), TX(18088), Value((((-0.485) - j_121644) - (0.03 * num(s2_121643)))), TX(393), Value((0.09 + (0.03 * num(s2_121643)))), TX(67), Value(((-0.5) - j_121644)), TX(67), Value((0.12 + (0.02 * num(s2_121643)))), TX(18089)});
}
// function 190298
Value w22911(const Call& c) { (void)c;   const Value size2_121940 = c.fn->held_()[0]; const Value c2_121941 = c.fn->held_()[1]; const Value s2_121937 = c.fn->held_()[2];  Value p2_121943 = c[0]; 
Value x_121944 = get(p2_121943, NM(7), SITE(201922));
(void)({ const Value t298547 = x_121944; invoke(t298547, NM(35), SITE(201923), nullptr, uint32_t(0)); });
(void)({ const Value t298548 = x_121944; ({ const Value t298549[] = {Value((num(size2_121940) / 20.0)), Value(((-num(size2_121940)) / 20.0))}; invoke(t298548, NM(188), SITE(201924), t298549, uint32_t(2)); }); });
(void)({ const Value t298550 = TX(18195); set(x_121944, NM(26), t298550, SITE(201925)); t298550; });
(void)({ const Value t298551 = c2_121941; set(x_121944, NM(27), t298551, SITE(201926)); t298551; });
(void)({ const Value t298552 = x_121944; ({ const Value t298553[] = {s2_121937, Value(0.0), Value(0.0)}; invoke(t298552, NM(33), SITE(201927), t298553, uint32_t(3)); }); });
(void)({ const Value t298554 = x_121944; invoke(t298554, NM(40), SITE(201928), nullptr, uint32_t(0)); });
return undefined;
}
// back 190419
Value w22935(const Call& c) { Globals& G = *now_; (void)c;     Value p_121992 = c[0]; Value w_121993 = c[1]; Value h4_121994 = c[2]; 
(void)({ const Value t298747[] = {p_121992, w_121993, h4_121994, made(SHAPE(3140), {listed({TX(5034), TX(18228)}), listed({TX(18229), TX(18230)}), TX(18231), TX(18232), Value(0.7), Value(0.2)})}; call(G.strip3_6641, undefined, t298747, uint32_t(4)); });
(void)({ const Value t298748[] = {p_121992, Value(4.5), Value(0.42)}; call(G.eye4_6618, undefined, t298748, uint32_t(3)); });
(void)({ const Value t298749[] = {p_121992, Value(4.42), Value((-0.45)), Value(0.4)}; call(G.flagline_6619, undefined, t298749, uint32_t(4)); });
(void)({ const Value t298750[] = {p_121992, w_121993, Value((-0.42)), TX(18180), TX(18181), Value(30.0)}; call(G.grass2_6612, undefined, t298750, uint32_t(6)); });
return undefined;
}
// link 191218
Value w23061(const Call& c) { (void)c;     Value p_122305 = c[0]; Value w_122306 = c[1]; Value h4_122307 = c[2]; Value t299741 = c[3]; if (t299741.undef()) t299741 = TX(18398); Value c2_122308 = t299741; 
(void)({ const Value t299742 = c2_122308; set(get(p_122305, NM(7), SITE(202428)), NM(289), t299742, SITE(202429)); t299742; });
(void)({ Value t299746 = get(p_122305, NM(7), SITE(202431)); ({ const Value t299745 = ({ const Value t299743 = p_122305; ({ const Value t299744[] = {Value(0.006)}; invoke(t299743, NM(4), SITE(202430), t299744, uint32_t(1)); }); }); set(t299746, NM(290), t299745, SITE(202432)); t299745; }); });
(void)({ const Value t299747 = get(p_122305, NM(7), SITE(202433)); invoke(t299747, NM(119), SITE(202434), nullptr, uint32_t(0)); });
{ double a2_122309 = (-num(h4_122307));
for (; ({ double t299749 = a2_122309; less(Value(t299749), add(w_122306, h4_122307), 0); }); (void)(a2_122309 = (a2_122309 + 0.135))) {
{
(void)({ const Value t299750 = get(p_122305, NM(7), SITE(202435)); ({ const Value t299751[] = {Value(a2_122309), Value(0.0)}; invoke(t299750, NM(326), SITE(202436), t299751, uint32_t(2)); }); });
(void)({ const Value t299752 = get(p_122305, NM(7), SITE(202437)); ({ const Value t299753[] = {add(Value(a2_122309), h4_122307), h4_122307}; invoke(t299752, NM(276), SITE(202438), t299753, uint32_t(2)); }); });
(void)({ const Value t299754 = get(p_122305, NM(7), SITE(202439)); ({ const Value t299755[] = {add(Value(a2_122309), h4_122307), Value(0.0)}; invoke(t299754, NM(326), SITE(202440), t299755, uint32_t(2)); }); });
(void)({ const Value t299756 = get(p_122305, NM(7), SITE(202441)); ({ const Value t299757[] = {Value(a2_122309), h4_122307}; invoke(t299756, NM(276), SITE(202442), t299757, uint32_t(2)); }); });
}
} }
(void)({ const Value t299758 = get(p_122305, NM(7), SITE(202443)); invoke(t299758, NM(291), SITE(202444), nullptr, uint32_t(0)); });
return undefined;
}
// carlanear 191271
Value w23074(const Call& c) { Globals& G = *now_; (void)c;     Value q2_122354 = c[0]; 
return ({ const Value t299834[] = {Value(2.0), Value(0.0), Value(function(w23075, "", 3, {}, 2)), made(SHAPE(3184), {listed({Value(232.0), Value(224.0), Value(212.0)}), listed({listed({Value(0.8), TX(5032), Value((-16.0)), Value(0.2), Value(0.7)}), listed({Value(2.8), TX(5031), Value((-15.0)), Value(0.1), Value(0.8)})}), Value(function(w23077, "live", 3, {}, 2))})}; call(G.FLAT3_6647, undefined, t299834, uint32_t(4)); });
}
// function 191504
Value w23127(const Call& c) { Globals& G = *now_; (void)c;     Value p_122514 = c[0]; Value w_122515 = c[1]; Value h4_122516 = c[2]; 
(void)({ const Value t300262 = p_122514; ({ const Value t300263[] = {Value((-0.1)), Value((-0.1)), add(w_122515, Value(0.2)), add(h4_122516, Value(0.2)), TX(18296), Value(0.0)}; invoke(t300262, NM(61), SITE(202673), t300263, uint32_t(6)); }); });
(void)({ const Value t300264 = p_122514; ({ const Value t300265[] = {Value((-0.1)), Value((-0.1)), Value(0.4), add(h4_122516, Value(0.2)), ({ const Value t300266 = p_122514; ({ const Value t300267[] = {Value((-0.1)), Value(0.0), Value(0.3), Value(0.0), listed({Value(0.0), TX(18305)}), listed({Value(1.0), TX(18306)})}; invoke(t300266, NM(127), SITE(202674), t300267, uint32_t(6)); }); }), G.INK22_6604, Value(0.0), Value(0.003)}; invoke(t300264, NM(61), SITE(202675), t300265, uint32_t(8)); }); });
{ double i_122517 = 0.0;
for (; (i_122517 < 5.0); (i_122517 = (i_122517 + 1.0))) {
(void)({ const Value t300269 = p_122514; ({ const Value t300270[] = {listed({listed({Value((-0.1)), Value(((i_122517 * 0.16) - 0.1))}), listed({Value(0.3), Value(((i_122517 * 0.16) + 0.02))}), listed({Value(0.3), Value(((i_122517 * 0.16) + 0.1))}), listed({Value((-0.1)), Value(((i_122517 * 0.16) - 0.02))})}), (truthy(Jmod(i_122517, 2.0)) ? TX(4786) : TX(4542)), Value(0.0)}; invoke(t300269, NM(124), SITE(202676), t300270, uint32_t(3)); }); });
} }
return undefined;
}
// bake 192154
Value w23260(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value E2_122925 = get(self, NM(679), SITE(203202)); bool flat12_122926 = (less(get(self, NM(227), SITE(203203)), Value(0.5), 0) && !truthy(get(E2_122925, NM(285), SITE(203204)))); Value low9_122927 = (flat12_122926 ? Value(Jmin(num(({ const Value t301231 = get(E2_122925, NM(433), SITE(203205)); !t301231.none() ? t301231 : Value(0.5); })), 0.2)) : ({ const Value t301232 = get(E2_122925, NM(433), SITE(203206)); !t301232.none() ? t301232 : Value(0.5); })); Value W9_122928 = (flat12_122926 ? Value(({ Value t301237 = get(E2_122925, NM(4), SITE(203207)); Jmax(num(t301237), ({ Value t301236 = add(({ const Value t301235 = ({ const Value t301234 = get(E2_122925, NM(13), SITE(203208)); truthy(t301234) ? t301234 : ({ Value t301233 = G.TOPS4_6669; element(t301233, get(self, NM(91), SITE(203209))); }); }); truthy(t301235) ? t301235 : Value(1.88); }), low9_122927); (num(t301236) / num(get(self, NM(227), SITE(203210)))); })); })) : (truthy(({ const bool t301242 = less(get(self, NM(227), SITE(203215)), Value(0.5), 0); !t301242 ? Value(t301242) : ({ Value t301241 = G.TOPS4_6669; element(t301241, get(self, NM(91), SITE(203216))); }); })) ? Value(({ Value t301240 = get(E2_122925, NM(4), SITE(203211)); Jmax(num(t301240), ({ Value t301239 = add(({ Value t301238 = G.TOPS4_6669; element(t301238, get(self, NM(91), SITE(203212))); }), low9_122927); (num(t301239) / num(get(self, NM(227), SITE(203213)))); })); })) : get(E2_122925, NM(4), SITE(203214)))); const Value t301245 = listOf(({ const Value t301243 = self; ({ const Value t301244[] = {get(self, NM(227), SITE(203217)), Value(0.0)}; invoke(t301243, NM(2810), SITE(203218), t301244, uint32_t(2)); }); })); Value b_122929 = element(t301245, 0.0); Value l_122930 = element(t301245, 1.0); double M7_122931 = ({ const double t301246 = (num(get(get(self, NM(186), SITE(203219)), NM(29), SITE(203220))) / num(W9_122928)); set(self, NM(1424), Value(t301246), SITE(203221)); t301246; }); double h4_122932 = ({ const double t301247 = ((num(get(get(self, NM(186), SITE(203222)), NM(42), SITE(203223))) / M7_122931) - num(low9_122927)); set(self, NM(552), Value(t301247), SITE(203224)); t301247; });
(void)({ const double t301249 = Jround(({ Value t301248 = get(get(self, NM(186), SITE(203225)), NM(42), SITE(203226)); (num(t301248) - (num(low9_122927) * M7_122931)); })); set(self, NM(368), Value(t301249), SITE(203227)); t301249; });
Value p_122933 = ({ const Value t301250[] = {({ const Value t301251 = b_122929; ({ const Value t301252[] = {TX(20)}; invoke(t301251, NM(43), SITE(203228), t301252, uint32_t(1)); }); }), Value(M7_122931)}; construct(G.Pen9_6602, t301250, uint32_t(2)); });
if (truthy(get(E2_122925, NM(285), SITE(203229)))) {
(void)({ const bool t301253 = true; set(p_122933, NM(285), Value(t301253), SITE(203230)); t301253; });
}
(void)({ const Value t301254 = p_122933; ({ const Value t301255[] = {Value(0.0), get(self, NM(368), SITE(203231)), Value(function(w23261, "", 1, {E2_122925, W9_122928, Value(h4_122932), self}, 2))}; invoke(t301254, NM(81), SITE(203232), t301255, uint32_t(3)); }); });
Value y_122934 = ({ const Value t301256 = l_122930; ({ const Value t301257[] = {TX(20)}; invoke(t301256, NM(43), SITE(203233), t301257, uint32_t(1)); }); });
(void)({ const Value t301258 = glue({TX(470), get(E2_122925, NM(1252), SITE(203234)), TX(22)}); set(y_122934, NM(27), t301258, SITE(203235)); t301258; });
(void)({ const Value t301259 = y_122934; ({ const Value t301260[] = {Value(0.0), Value(0.0), get(l_122930, NM(29), SITE(203236)), get(l_122930, NM(42), SITE(203237))}; invoke(t301259, NM(46), SITE(203238), t301260, uint32_t(4)); }); });
(void)({ const Value t301261 = TX(750); set(y_122934, NM(468), t301261, SITE(203239)); t301261; });
for (Walk t301262(({ const Value t301264 = get(E2_122925, NM(197), SITE(203240)); truthy(t301264) ? t301264 : Value(array()); })); t301262.next();) { const Value t301263 = listOf(t301262.now()); Value a2_122936 = element(t301263, 0.0); Value b2_122937 = element(t301263, 1.0); Value r4_122938 = element(t301263, 2.0); Value q2_122939 = element(t301263, 3.0); Value c2_122940 = element(t301263, 4.0); Value al_122941 = element(t301263, 5.0);
(void)({ double t301266 = (num(a2_122936) * M7_122931); double t301267 = ({ Value t301265 = get(self, NM(368), SITE(203241)); (num(t301265) - (num(b2_122937) * M7_122931)); }); double t301268 = (num(r4_122938) * M7_122931); f2046(y_122934, Value(t301266), Value(t301267), Value(t301268), Value((num(q2_122939) * M7_122931)), c2_122940, al_122941); });
}
return undefined;
}
// function 192518
Value w23320(const Call& c) { (void)c;   const Value z_123066 = c.fn->held_()[0]; const Value i_123083 = c.fn->held_()[1];  Value j_123084 = c[0]; 
return glue({TX(3000), ({ const Value t301795 = ({ Value t301794 = element(z_123066, 0.0); add(t301794, Value((num(i_123083) * 3.4))); }); ({ const Value t301796[] = {Value(1.0)}; invoke(t301795, NM(437), SITE(203804), t301796, uint32_t(1)); }); }), TX(2988), ({ const Value t301798 = Value(({ double t301797 = (num(element(z_123066, 1.0)) - 14.0); (t301797 + (num(j_123084) * 3.8)); })); ({ const Value t301799[] = {Value(1.0)}; invoke(t301798, NM(437), SITE(203805), t301799, uint32_t(1)); }); }), TX(18661), (truthy(Jmod(num(add(i_123083, j_123084)), 2.0)) ? TX(376) : TX(2893)), TX(3002)});
}
// me 193372
Value w23487(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];     
Value c2_123605 = ({ const Value t303043 = get(f5970(get(self, NM(103), SITE(204541))), NM(1146), SITE(204542)); truthy(t303043) ? t303043 : element(get(get(self, NM(103), SITE(204543)), NM(1516), SITE(204544)), 0.0); });
return (truthy(c2_123605) ? made(SHAPE(1201), {get(c2_123605, NM(532), SITE(204545)), ({ const Value t303044[] = {c2_123605}; call(G.coatOf2_5828, undefined, t303044, uint32_t(1)); })}) : null);
}
// on14 194115
Value w23700(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[6];  const Value me_124040 = c.fn->held_()[0]; Box* k_124046 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value l_124042 = c.fn->held_()[2]; const Value q2_124038 = c.fn->held_()[3]; const Value room9_124041 = c.fn->held_()[4]; Box* on14_124047 = reinterpret_cast<Box*>(c.fn->held_()[5].b);   
if ((!equal(me_124040, get(self, NM(610), SITE(206356))) || ({ Value t304756 = k_124046->v; less(t304756, lengthOf(l_124042, SITE(206357)), 3); }))) {
return undefined;
}
const Value t304758 = listOf(element(l_124042, ({ const double t304757 = num(k_124046->v); k_124046->v = Value((t304757 + 1.0)); t304757; }))); Value w_124050 = element(t304758, 0.0); Value t_124051 = element(t304758, 1.0); Value len3_124052 = ({ const Value t304759 = get(self, NM(296), SITE(206358)); ({ const Value t304760[] = {({ const Value t304761[] = {get(q2_124038, NM(80), SITE(206359)), w_124050, t_124051}; call(G.lineId_5712, undefined, t304761, uint32_t(3)); }), made(SHAPE(3277), {room9_124041, Value((num(({ const Value t304762 = self; ({ const Value t304763[] = {w_124050}; invoke(t304762, NM(271), SITE(206360), t304763, uint32_t(1)); }); })) * 1.6))})}; invoke(t304759, NM(1182), SITE(206361), t304760, uint32_t(2)); }); });
if (truthy(len3_124052)) {
(void)({ const Value t304765 = ({ const Value t304764[] = {on14_124047->v, Value((num(add(len3_124052, Value(0.3))) * 1000.0))}; call(global(NM(223), SITE(206362)), undefined, t304764, uint32_t(2)); }); set(self, NM(113), t304765, SITE(206363)); t304765; });
}
return undefined;
}
// function 195712
Value w23890(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t305928 = get(G.S43_6792, NM(654), SITE(207477)); truthy(t305928) ? t305928 : f6877(TX(609), undefined); });
}
// function 196386
Value w24062(const Call& c) { Globals& G = *now_; (void)c;     Value k_124518 = c[0]; 
return Value(({ Value t306928 = element(get(G.S43_6792, NM(2577), SITE(208370)), k_124518); equal(t306928, element(G.CONTROLS_6790, k_124518)); }));
}
// function 197272
Value w24185(const Call& c) { (void)c;   const Value c2_124650 = c.fn->held_()[0];  Value l_124651 = c[0]; 
return Value(({ Value t307622 = get(l_124651, NM(80), SITE(208982)); equal(t307622, get(c2_124650, NM(104), SITE(208983))); }));
}
// function 197567
Value w24270(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const bool t307979 = !equal(get(G.S43_6792, NM(1230), SITE(209211)), TX(52)); !t307979 ? Value(t307979) : call(G.togDemo_7001, undefined, nullptr, uint32_t(0)); });
}
// nameOf 198672
Value w24318(const Call& c) { Globals& G = *now_; (void)c;     Value i_124811 = c[0]; 
return ({ const Value t308355[] = {element(G.cars5_6770, i_124811)}; call(G.called_5165, undefined, t308355, uint32_t(1)); });
}
// say5 198717
Value w24339(const Call& c) { Globals& G = *now_; (void)c;     Value q2_124819 = restArgs(c, 0); 
(void)({ const Value t308379 = G.buf_7229; ({ const Value t308380[] = {q2_124819}; invoke(t308379, NM(2), SITE(209618), t308380, uint32_t(1)); }); });
for (Walk t308381(q2_124819); t308381.next();) { Value d_124820 = t308381.now();
if (truthy(({ Value t308383; t308383 = ({ const Value t308384 = d_124820; if (t308384.none()) goto L308382; get(t308384, NM(1788), SITE(209619)); }); L308382: t308383; }))) {
{
(void)({ const Value t308385 = G.move2_7230; ({ const Value t308386[] = {get(d_124820, NM(1788), SITE(209620))}; invoke(t308385, NM(2), SITE(209621), t308386, uint32_t(1)); }); });
(void)(G.open10_7227 = ({ Value t308387 = G.open10_7227; add(t308387, get(d_124820, NM(3434), SITE(209622))); }));
}
}
}
return undefined;
}
void endOf14() {}
extern const Place PLACES14[] = {{(const void*)w19, "leafwork.js:28 function"},
{(const void*)f61, "keysigns.js:20 keyword"},
{(const void*)w202, "bones.js:72 function"},
{(const void*)f212, "bones.js:87 P15"},
{(const void*)w356, "carart.js:1639 function"},
{(const void*)w400, "mould.js:34 moveTo"},
{(const void*)w424, "germanykit.js:9 path"},
{(const void*)w458, "germanykit.js:65 fill"},
{(const void*)f555, "alpsview.js:175 fronts"}, {(const void*)w555, "alpsview.js:175 fronts"},
{(const void*)f597, "germanyland.js:141 heartIn"},
{(const void*)w661, "road.js:143 function"},
{(const void*)f779, "road.js:231 heavens"},
{(const void*)f819, "openland.js:42 boxOf"},
{(const void*)f935, "massif.js:34 wide4"},
{(const void*)w971, "figure.js:164 function"},
{(const void*)w989, "figure.js:205 carton"},
{(const void*)f1120, "fauna.js:273 fowl"},
{(const void*)f1144, "wildkin.js:48 hands2"},
{(const void*)f1296, "restplace.js:39 show4"},
{(const void*)g1348, "stationlocal.js:54 function"}, {(const void*)w1348, "stationlocal.js:54 function"},
{(const void*)w1358, "stationlocal.js:58 function"},
{(const void*)w1363, "stationlocal.js:61 function"},
{(const void*)w1434, "stationlocal.js:110 function"},
{(const void*)w1468, "stationlocal.js:126 function"},
{(const void*)w1598, "stationwild.js:33 function"},
{(const void*)w1636, "stationwild.js:55 function"},
{(const void*)w1678, "stationwild.js:64 function"},
{(const void*)w1719, "stationrest.js:56 function"},
{(const void*)w2071, "shopwrecks.js:56 function"},
{(const void*)w2121, "groundwork.js:19 function"},
{(const void*)w2134, "roadpaint.js:17 function"},
{(const void*)f2215, "roadpaint.js:87 run9"},
{(const void*)f2241, "light.js:64 tab"},
{(const void*)f2243, "light.js:105 col"},
{(const void*)f2334, "roadview.js:413 drifts"},
{(const void*)w2374, "roadview.js:489 function"},
{(const void*)f2461, "roadview.js:635 field5"}, {(const void*)w2461, "roadview.js:635 field5"},
{(const void*)f2600, "roadview.js:204 unlit2"},
{(const void*)f2613, "roadview.js:214 kit5"},
{(const void*)w2693, "roadview.js:721 function"},
{(const void*)w2700, "roadview.js:838 function"},
{(const void*)f2851, "nevadaland.js:46 at19"},
{(const void*)f2899, "nevadaland.js:133 podium"},
{(const void*)w2994, "africahouses.js:26 function"},
{(const void*)f3046, "africaview.js:132 heaven2"}, {(const void*)w3046, "africaview.js:132 heaven2"},
{(const void*)w3102, "asiaview.js:104 function"},
{(const void*)f3107, "asiaview.js:114 tint4"},
{(const void*)w3130, "asiaview.js:169 function"},
{(const void*)f3202, "asiaplaces.js:87 sells"},
{(const void*)f3257, "africaplaces.js:96 cityblock"}, {(const void*)w3257, "africaplaces.js:96 cityblock"},
{(const void*)w3364, "floridaplaces.js:104 function"},
{(const void*)w3388, "grains.js:7 fly2"},
{(const void*)f3420, "moontown.js:137 scene"},
{(const void*)f3458, "mooncity.js:56 falls"},
{(const void*)f3576, "mooncity.js:188 r4"},
{(const void*)f3668, "moonlockview.js:71 G23"},
{(const void*)f3688, "moonlockview.js:108 stands"},
{(const void*)f3767, "japankit.js:123 fuji"},
{(const void*)w3828, "japantokyo.js:62 function"},
{(const void*)w3851, "japantokyo.js:126 function"},
{(const void*)w3857, "japantokyo.js:135 function"},
{(const void*)f4004, "japanplaces.js:6 hut7"}, {(const void*)w4004, "japanplaces.js:6 hut7"},
{(const void*)f4058, "coarse.js:40 crowns"},
{(const void*)f4097, "bridges.js:12 Q6"},
{(const void*)w4117, "bridges.js:48 function"},
{(const void*)w4160, "earth.js:75 function"},
{(const void*)w4164, "earth.js:77 function"},
{(const void*)f4311, "sown.js:49 r4"},
{(const void*)f4344, "roofs.js:87 tone3"},
{(const void*)w4417, "borewall.js:47 function"},
{(const void*)f4563, "stop.js:61 frost"},
{(const void*)w4579, "form3.js:24 function"},
{(const void*)w4594, "form3.js:68 function"},
{(const void*)w4620, "form3.js:102 function"},
{(const void*)w4683, "form3.js:136 function"},
{(const void*)w4816, "cast.js:50 function"},
{(const void*)f4847, "meet.js:61 p"},
{(const void*)f4878, "meet.js:102 steam2"}, {(const void*)w4878, "meet.js:102 steam2"},
{(const void*)w4883, "meet.js:111 function"},
{(const void*)f5025, "skin.js:18 sy"},
{(const void*)w5125, "solid.js:65 function"},
{(const void*)w5135, "solid.js:69 function"},
{(const void*)w5180, "solid.js:84 wide"},
{(const void*)w5337, "rear.js:62 function"},
{(const void*)w5404, "order.js:12 function"},
{(const void*)w5413, "garage.js:12 function"},
{(const void*)w5430, "rival.js:14 function"},
{(const void*)w5494, "board.js:61 function"},
{(const void*)f5620, "builder.js:21 keepOld"},
{(const void*)w5650, "builder.js:59 function"},
{(const void*)f5676, "story.js:541 joining"},
{(const void*)w5995, "career.js:935 function"},
{(const void*)f6017, "shopcal.js:10 car3"},
{(const void*)w6262, "shopdrive.js:48 function"},
{(const void*)w6276, "shophome.js:22 function"},
{(const void*)w6314, "shophome.js:64 function"},
{(const void*)w6369, "shopshed.js:128 view"},
{(const void*)w6423, "shopshed.js:201 function"},
{(const void*)w6450, "shopshed.js:233 function"},
{(const void*)f6525, "shopshed.js:300 filmOf"},
{(const void*)f6533, "shoppaint.js:29 garage"},
{(const void*)w6552, "shoppaint.js:67 function"},
{(const void*)w6596, "shopacts.js:67 function"},
{(const void*)f6833, "main.js:100 hushed"},
{(const void*)f6877, "main.js:532 go2"}, {(const void*)w6877, "main.js:532 go2"},
{(const void*)f6901, "main.js:649 bare5"},
{(const void*)f6922, "main.js:813 word5"},
{(const void*)w7005, "draw.js:119 function"},
{(const void*)f7051, "draw.js:220 need3"},
{(const void*)w7073, "draw.js:254 constructor"},
{(const void*)w7078, "draw.js:255 function"},
{(const void*)w7080, "draw.js:256 function"},
{(const void*)w7089, "draw.js:263 few"},
{(const void*)w7232, "dials2.js:182 function"},
{(const void*)w7268, "dials2.js:276 function"},
{(const void*)w7297, "dials2.js:345 back"},
{(const void*)w7364, "dials.js:29 oilt"},
{(const void*)w7497, "dials.js:288 X"},
{(const void*)w7501, "dials.js:292 back"},
{(const void*)w7597, "dials.js:436 back"},
{(const void*)w7706, "clocks.js:73 on"},
{(const void*)w7830, "report.js:27 start"},
{(const void*)w8077, "traffic.js:7 N2"},
{(const void*)w8086, "traffic.js:15 sec"},
{(const void*)w8182, "traffic.js:232 function"},
{(const void*)w8277, "traffic.js:406 nose"},
{(const void*)w8364, "traffic.js:545 flat2"},
{(const void*)w8418, "traffic.js:641 back"},
{(const void*)w8504, "eight.js:407 front"},
{(const void*)w8596, "dusk.js:19 grown"},
{(const void*)w8686, "carart.js:1498 function"},
{(const void*)w8716, "young.js:14 ov4"},
{(const void*)w8727, "young.js:24 rim"},
{(const void*)w8768, "young.js:445 rear"},
{(const void*)w8923, "icons.js:4 function"},
{(const void*)w9180, "hoods.js:74 draw"},
{(const void*)w9231, "room.js:26 function"},
{(const void*)w9325, "icons.js:34 door"},
{(const void*)w9444, "water.js:42 wide"},
{(const void*)w9468, "waterface.js:29 still4"},
{(const void*)w9540, "germanchurches.js:26 draw"},
{(const void*)w9563, "germanydom.js:20 lit3"},
{(const void*)f9596, "germanydom.js:66 poly2"},
{(const void*)w9611, "slabs.js:4 function"},
{(const void*)w9639, "peoples.js:47 mark"},
{(const void*)w9678, "pumproofs.js:39 function"},
{(const void*)w9679, "pumproofs.js:40 topSide"},
{(const void*)w9737, "germanystation.js:82 function"},
{(const void*)w9743, "germanystation.js:96 function"},
{(const void*)w9757, "alpsview.js:7 function"},
{(const void*)f9793, "alpsview.js:63 green5"}, {(const void*)w9793, "alpsview.js:63 green5"},
{(const void*)w9832, "alpsview.js:131 chamois"},
{(const void*)w9841, "alpsview.js:138 haydry"},
{(const void*)w9901, "germanysights.js:62 function"},
{(const void*)w9932, "germanysights.js:110 sailboats"},
{(const void*)w9967, "germanyland.js:6 sandstone"},
{(const void*)w10064, "germanyregions.js:28 species"},
{(const void*)w10079, "germanylittles.js:6 stripes3"},
{(const void*)w10117, "germanylittles.js:76 snackstand"},
{(const void*)w10137, "germanylittles.js:105 bonfire"},
{(const void*)w10223, "roadside.js:49 g"},
{(const void*)w10245, "roadside.js:90 spot"},
{(const void*)w10284, "tunnelwall.js:28 strokes"},
{(const void*)w10301, "townside.js:29 function"},
{(const void*)w10343, "townside.js:84 block"},
{(const void*)w10426, "roadcars.js:68 lorry"},
{(const void*)w10458, "roadhorn.js:28 step"},
{(const void*)w10578, "roadsolid.js:35 constructor"},
{(const void*)w10585, "roadsolid.js:55 room"},
{(const void*)w10588, "roadsolid.js:62 function"},
{(const void*)w10600, "roadroom.js:22 lag"},
{(const void*)w10682, "roadhand.js:142 steady"},
{(const void*)w10858, "roadage.js:69 lane"},
{(const void*)w10859, "roadage.js:71 strips"},
{(const void*)w10939, "roadage.js:171 pits"},
{(const void*)w10970, "figure.js:29 sneeze"},
{(const void*)w11151, "roadyard.js:22 verge"},
{(const void*)w11317, "roadstop.js:165 function"},
{(const void*)w11329, "roadstop.js:189 function"},
{(const void*)w11467, "stationplays.js:112 function"},
{(const void*)g11472, "stationplays.js:113 function"}, {(const void*)w11472, "stationplays.js:113 function"},
{(const void*)w11537, "stationlife.js:75 who"},
{(const void*)w11764, "roadsky.js:77 jet"},
{(const void*)w11836, "shopthings.js:1 compressor"},
{(const void*)w11864, "shopthings.js:1 plate"},
{(const void*)w11890, "cloudpaint.js:63 skin2"},
{(const void*)w11989, "weather.js:45 mmh"},
{(const void*)w12140, "weatherview.js:42 bend"},
{(const void*)w12288, "shopthings.js:132 plant2"},
{(const void*)w12292, "shopthings.js:134 function"},
{(const void*)w12310, "shopwrecks.js:8 function"},
{(const void*)w12638, "alpsvillage.js:12 terrace2"},
{(const void*)w12663, "alpsvillage.js:53 function"},
{(const void*)f12669, "alpsvillage.js:67 X"},
{(const void*)w12789, "alpslittles.js:40 function"},
{(const void*)w13050, "nevadaland.js:29 feather"},
{(const void*)w13113, "nevadaregions.js:40 species"},
{(const void*)w13153, "nevadasights.js:8 function"},
{(const void*)w13285, "nevadasights.js:157 feedlot"},
{(const void*)w13311, "nevadalittles.js:20 board4"},
{(const void*)w13319, "nevadalittles.js:25 fire"},
{(const void*)w13364, "nevadalittles.js:93 skaters"},
{(const void*)w13422, "nevadalittles.js:158 prairiedogs"},
{(const void*)w13430, "nevadalittles.js:166 function"},
{(const void*)w13433, "nevadalittles.js:171 irrigator"},
{(const void*)w13522, "nevada.js:27 species"},
{(const void*)w13626, "africalittles.js:33 elephants"},
{(const void*)w13647, "africalittles.js:44 hyenas"},
{(const void*)w13836, "stalls.js:22 function"},
{(const void*)f13922, "asiaview.js:11 Y"}, {(const void*)w13922, "asiaview.js:11 Y"},
{(const void*)w13965, "asiaview.js:61 ohi"},
{(const void*)w14116, "asiaview.js:468 S13"},
{(const void*)w14170, "asiaplaces.js:185 function"},
{(const void*)w14183, "asiaplaces.js:197 function"},
{(const void*)w14341, "africaplaces.js:217 carpets"},
{(const void*)w14342, "africaplaces.js:219 minttea"},
{(const void*)w14366, "africa.js:12 roll3"},
{(const void*)w14522, "asia.js:39 snow"},
{(const void*)w14640, "floridaview.js:196 watertank"},
{(const void*)w14660, "floridaview.js:222 parasol2"},
{(const void*)w14777, "floridaplaces.js:145 function"},
{(const void*)w14798, "floridaplaces.js:165 function"},
{(const void*)w14865, "floridaplaces.js:233 padrow"},
{(const void*)w14915, "floridaplaces.js:286 mareandfoal"},
{(const void*)w14921, "floridaplaces.js:294 peanuts"},
{(const void*)w14966, "florida.js:13 keys2"},
{(const void*)w14980, "florida.js:46 function"},
{(const void*)w15016, "florida.js:121 function"},
{(const void*)w15223, "mooncity.js:15 hallPlace"},
{(const void*)w15427, "dreamview.js:95 matOf"},
{(const void*)w15431, "dreamview.js:99 c4"},
{(const void*)w15490, "dream.js:14 polar"},
{(const void*)w15566, "japankit.js:99 susuki"},
{(const void*)w15695, "japanplaces.js:37 function"},
{(const void*)w15723, "japanplaces.js:64 squidboats"},
{(const void*)w15893, "japanlittles.js:152 trafficlight"},
{(const void*)w15913, "japancars.js:44 function"},
{(const void*)w15935, "japan.js:8 ribs2"},
{(const void*)w15949, "japan.js:32 alp"},
{(const void*)w15956, "japan.js:55 species"},
{(const void*)w16013, "stamps.js:13 with"},
{(const void*)w16036, "stamps.js:34 pick"},
{(const void*)w16123, "roofs.js:6 dim7"},
{(const void*)w16165, "roofs.js:77 function"},
{(const void*)f16168, "roofs.js:80 g"},
{(const void*)w16199, "rails.js:19 function"},
{(const void*)w16231, "rails.js:74 function"},
{(const void*)w16258, "sites.js:20 r"},
{(const void*)w16308, "sites.js:83 hut"},
{(const void*)f16604, "moon.js:117 Q6"},
{(const void*)w16652, "moon.js:152 function"},
{(const void*)w16686, "moon.js:160 avenue"},
{(const void*)w16721, "moon.js:180 darkAt"},
{(const void*)w16791, "form3.js:90 half2"},
{(const void*)f16818, "houses.js:8 flies"},
{(const void*)f16862, "loose.js:23 h4"},
{(const void*)w16914, "skyline.js:10 function"},
{(const void*)w16965, "scene.js:85 even"},
{(const void*)w17043, "scene.js:204 function"},
{(const void*)w17208, "scene.js:371 relight"},
{(const void*)w17296, "sky.js:29 reset"},
{(const void*)f17315, "sky.js:74 up6"},
{(const void*)w17357, "skin.js:8 round12"},
{(const void*)w17384, "out.js:17 function"},
{(const void*)w17666, "fall.js:35 ball"},
{(const void*)w17667, "fall.js:37 trail"},
{(const void*)w17728, "view.js:56 function"},
{(const void*)w17795, "view.js:172 far_"},
{(const void*)f17901, "glass.js:94 lit8"},
{(const void*)w17983, "scene.js:250 stroll"},
{(const void*)w17988, "scene.js:250 clip"},
{(const void*)w18007, "scene.js:312 exhale"},
{(const void*)w18104, "crash.js:9 clamp21"},
{(const void*)w18124, "crash.js:58 ground"},
{(const void*)w18127, "crash.js:78 thrown"},
{(const void*)w18156, "ride.js:11 wants"},
{(const void*)w18227, "strip.js:83 foot"},
{(const void*)w18274, "profile.js:11 list"},
{(const void*)w18359, "together.js:6 net3"},
{(const void*)w18373, "body.js:19 mark2"},
{(const void*)w18420, "wheel.js:29 fresh"},
{(const void*)w18512, "evening.js:23 who"},
{(const void*)w18576, "crowd.js:140 function"},
{(const void*)w18587, "crowd.js:179 function"},
{(const void*)w18644, "crowd.js:285 function"},
{(const void*)w18705, "surroundlife.js:56 function"},
{(const void*)w18719, "surroundlife.js:71 function"},
{(const void*)w18723, "surroundlife.js:75 function"},
{(const void*)w18812, "surroundlife.js:169 function"},
{(const void*)w18841, "surroundlife.js:199 function"},
{(const void*)w18867, "surroundlife.js:210 function"},
{(const void*)w18896, "surround.js:47 function"},
{(const void*)w18907, "surround.js:58 function"},
{(const void*)w18940, "surround.js:93 function"},
{(const void*)w18959, "surround.js:113 function"},
{(const void*)w19004, "surround.js:160 function"},
{(const void*)w19089, "surround.js:262 function"},
{(const void*)w19106, "station.js:9 lim5"},
{(const void*)w19219, "station.js:232 mix"},
{(const void*)w19235, "radio.js:35 function"},
{(const void*)w19304, "announcer.js:82 function"},
{(const void*)w19309, "announcer.js:82 function"},
{(const void*)w19329, "announcer.js:103 function"},
{(const void*)f19373, "stage.js:45 go4"},
{(const void*)w19417, "stage.js:146 function"},
{(const void*)w19535, "venue.js:161 function"},
{(const void*)w19622, "echo.js:5 fades"},
{(const void*)w19784, "tour.js:92 resting"},
{(const void*)f19869, "tour.js:296 put7"},
{(const void*)w19926, "hello.js:31 function"},
{(const void*)w19930, "hello.js:31 function"},
{(const void*)w20101, "yearday.js:3 seasonOf"},
{(const void*)w20131, "story.js:57 none"},
{(const void*)w20170, "story.js:128 lines"},
{(const void*)w20184, "story.js:155 tease"},
{(const void*)w20189, "story.js:163 log"},
{(const void*)w20226, "story.js:240 only"},
{(const void*)w20277, "story.js:319 then"},
{(const void*)w20338, "story.js:422 ask"},
{(const void*)w20360, "story.js:448 log"},
{(const void*)w20373, "story.js:488 function"},
{(const void*)w20451, "career.js:172 he"},
{(const void*)w20536, "career.js:321 function"},
{(const void*)w20633, "career.js:499 function"},
{(const void*)w20677, "career.js:554 function"},
{(const void*)w20717, "career.js:582 bottle"},
{(const void*)w20726, "career.js:593 broke"},
{(const void*)w20789, "career.js:670 roadSky"},
{(const void*)w20812, "career.js:785 clampDial"},
{(const void*)w20852, "career.js:966 whoHas"},
{(const void*)f20857, "career.js:970 fits3"}, {(const void*)w20857, "career.js:970 fits3"},
{(const void*)w20875, "career.js:987 function"},
{(const void*)w20929, "career.js:1024 function"},
{(const void*)f21051, "careerrun.js:76 sum5"},
{(const void*)w21055, "careerrun.js:92 fuel"},
{(const void*)w21120, "shoprudy.js:69 function"},
{(const void*)w21169, "shopmarta.js:33 function"},
{(const void*)w21188, "shopmarta.js:44 function"},
{(const void*)w21237, "shopollie.js:1 rest"},
{(const void*)w21273, "shopollie.js:35 covered"},
{(const void*)w21321, "shopollie.js:107 function"},
{(const void*)w21489, "shopdrive.js:68 function"},
{(const void*)w21500, "shophome.js:8 function"},
{(const void*)w21512, "shophome.js:28 function"},
{(const void*)w21622, "shophome.js:144 function"},
{(const void*)w21727, "shopshed.js:114 play"},
{(const void*)w21865, "shoplife.js:36 function"},
{(const void*)w21902, "shoplife.js:48 function"},
{(const void*)w21977, "shopsound.js:30 new_"},
{(const void*)w22078, "shop.js:92 function"},
{(const void*)w22123, "shopview.js:18 function"},
{(const void*)w22171, "shopdeal.js:39 function"},
{(const void*)w22226, "shopbig.js:57 ring5"},
{(const void*)w22278, "firstplaces.js:11 px2"},
{(const void*)w22335, "firstplaces.js:113 function"},
{(const void*)w22385, "firstevening.js:32 function"},
{(const void*)w22451, "firstevening.js:164 shadow"},
{(const void*)w22453, "firstevening.js:166 key"},
{(const void*)w22467, "firstevening.js:176 function"},
{(const void*)w22606, "weekcard.js:27 auto"},
{(const void*)w22623, "weekcard.js:51 bar3"},
{(const void*)w22688, "weekcard.js:113 back"},
{(const void*)w22740, "weekcard.js:147 function"},
{(const void*)w22832, "weekcard.js:214 function"},
{(const void*)w22835, "storynear.js:26 FACE4"},
{(const void*)w22911, "storyart.js:85 function"},
{(const void*)w22935, "storyart.js:96 back"},
{(const void*)w23061, "storyart.js:165 link"},
{(const void*)w23074, "storyart.js:174 carlanear"},
{(const void*)w23127, "storyart.js:193 function"},
{(const void*)w23260, "storyart.js:263 bake"},
{(const void*)w23320, "roadpages.js:32 function"},
{(const void*)w23487, "careerview.js:72 me"},
{(const void*)w23700, "storyvoice.js:26 on14"},
{(const void*)w23890, "main.js:316 function"},
{(const void*)w24062, "main.js:473 function"},
{(const void*)w24185, "main.js:587 function"},
{(const void*)w24270, "main.js:635 function"},
{(const void*)w24318, "main.js:830 nameOf"},
{(const void*)w24339, "makerwork.js:3 say5"},
{(const void*)endOf14, nullptr}};
extern const size_t PLACED14 = sizeof PLACES14 / sizeof(Place);
