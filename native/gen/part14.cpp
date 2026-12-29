#include "game.hpp"
// shiftPoints 1179
Value f16(Value dyno_6552, Value ratios_6553, Value redline_6554, Value limiter_6555) { Globals& G = *now_; if (missing(limiter_6555)) limiter_6555 = Value(1.0); 
Value out8_6556 = Value(array()); double top2_6557 = (num(redline_6554) * Jmin((num(limiter_6555) * 0.975), 1.02));
{ double g_6558 = 0.0;
for (; ({ double t119 = (g_6558 + 1.0); less(Value(t119), lengthOf(ratios_6553, SITE(72)), 0); }); (g_6558 = (g_6558 + 1.0))) {
{
double step4_6559 = ({ Value t120 = element(ratios_6553, (g_6558 + 1.0)); (num(t120) / num(element(ratios_6553, g_6558))); });
double best2_6560 = top2_6557;
{ double r_6561 = (num(redline_6554) * 0.5);
for (; (r_6561 < top2_6557); (void)(r_6561 = ({ double t121 = r_6561; (t121 + (num(redline_6554) * 0.005)); }))) {
if (({ Value t125 = ({ const Value t123[] = {get(dyno_6552, NM(28), SITE(73)), get(dyno_6552, NM(29), SITE(74)), Value(r_6561)}; call(G.at_108, undefined, t123, uint32_t(3)); }); less(t125, Value((num(({ const Value t124[] = {get(dyno_6552, NM(28), SITE(75)), get(dyno_6552, NM(29), SITE(76)), Value((r_6561 * step4_6559))}; call(G.at_108, undefined, t124, uint32_t(3)); })) * step4_6559)), 2); })) {
{
(void)(best2_6560 = r_6561);
break;
}
}
} }
(void)({ const Value t126 = out8_6556; ({ const Value t127[] = {Value(Jround(best2_6560))}; invoke(t126, NM(5), SITE(77), t127, uint32_t(1)); }); });
}
} }
return out8_6556;
}
// trainAt 7720
Value f52(Value i_6815, Value time_6816) { Globals& G = *now_; 
Value k_6817 = ({ Value t455 = G.KINDS2_235; element(t455, get(i_6815, NM(149), SITE(385))); });
if (!truthy(k_6817)) {
return null;
}
Value r_6818 = Value(function(w53, "r", 1, {i_6815}, 2)); double v_6819 = ({ Value t458 = ({ Value t457 = element(get(k_6817, NM(150), SITE(386)), 0.0); add(t457, Value(({ Value t456 = element(get(k_6817, NM(150), SITE(387)), 1.0); (num(t456) * num(f53(Value(1.0), i_6815))); }))); }); (num(t458) * (less(f53(Value(2.0), i_6815), Value(0.5), 0) ? 1.0 : (-1.0))); }); Value n3_6820 = ({ const Value t459 = k_6817; ({ const Value t460[] = {r_6818}; invoke(t459, NM(97), SITE(388), t460, uint32_t(1)); }); }); double dir_6821 = Jsign(v_6819); Value S37_6822 = ({ Value t463 = ({ Value t461 = get(k_6817, NM(151), SITE(389)); add(t461, Value((num(n3_6820) * num(get(k_6817, NM(152), SITE(390)))))); }); add(t463, Value((num(({ const Value t462 = get(k_6817, NM(153), SITE(391)); truthy(t462) ? t462 : Value(0.0); })) * std::fabs(v_6819)))); });
return made(SHAPE(11), {get(i_6815, NM(149), SITE(392)), ({ Value t466 = get(i_6815, NM(64), SITE(393)); add(t466, Value((dir_6821 * ({ double t465 = Jmod(num(add(Value(Jmod(({ double t464 = ((dir_6821 * num(time_6816)) * v_6819); (t464 + (num(f53(Value(3.0), i_6815)) * num(S37_6822))); }), num(S37_6822))), S37_6822)), num(S37_6822)); (t465 - (num(get(k_6817, NM(151), SITE(394))) / 2.0)); })))); }), Value(v_6819), Value(dir_6821), n3_6820, get(k_6817, NM(152), SITE(395)), Value((num(n3_6820) * num(get(k_6817, NM(152), SITE(396))))), get(k_6817, NM(151), SITE(397)), get(i_6815, NM(88), SITE(398))});
}
// P14 8183
Value f85(double a2_7073, double b_7074, Value x_7061, double ax2_7066, double w_7065, Box* nx_7068, double z_7064, Value y_7062, double ay2_7067, Box* ny_7069) { 
return listed({({ Value t841 = add(x_7061, Value(((ax2_7066 * a2_7073) * w_7065))); add(t841, Value(((num(nx_7068->v) * b_7074) * z_7064))); }), ({ Value t842 = add(y_7062, Value(((ay2_7067 * a2_7073) * w_7065))); add(t842, Value(((num(ny_7069->v) * b_7074) * z_7064))); })});
}
// function 9367
Value w147(const Call& c) { (void)c;   const Value k_7680 = c.fn->held_()[0]; const Value b_7659 = c.fn->held_()[1]; const Value W8_7679 = c.fn->held_()[2];   
Value l_7698 = Value(array()); double n3_7699 = (truthy(get(k_7680, NM(311), SITE(1346))) ? 110.0 : 64.0);
{ double e_7700 = (-n3_7699);
for (; (e_7700 <= n3_7699); (e_7700 = (e_7700 + 1.0))) {
{
Value X_7701 = ({ Value t1953 = get(b_7659, NM(64), SITE(1347)); add(t1953, Value((({ double t1952 = (e_7700 / n3_7699); (t1952 * num(get(b_7659, NM(321), SITE(1348)))); }) * 0.9999))); }); Value S37_7702 = ({ const Value t1954 = W8_7679; ({ const Value t1955[] = {b_7659, X_7701}; invoke(t1954, NM(323), SITE(1349), t1955, uint32_t(2)); }); });
if (truthy(S37_7702)) {
(void)({ const Value t1956 = l_7698; ({ const Value t1957[] = {listed({X_7701, element(S37_7702, 0.0), element(S37_7702, 1.0)})}; invoke(t1956, NM(5), SITE(1350), t1957, uint32_t(1)); }); });
}
}
} }
return l_7698;
}
// run9 16954
double f271(Value h4_8801, Value V3_8797, Value R3_8727) { 
return Jmax(900.0, ({ double t4483 = (1.5 * std::fabs((num(h4_8801) - num(V3_8797)))); (t4483 / ((num(get(R3_8727, NM(260), SITE(2839))) / 100.0) * 0.7)); }));
}
// level_ 16970
double f275(Value a2_8809, Value b_8810, Box* REG_8661) { 
return (truthy(({ const Value t4494 = f325(a2_8809, TX(181), REG_8661); truthy(t4494) ? t4494 : f325(b_8810, TX(181), REG_8661); })) ? 0.0 : 0.012);
}
// function 17145
Value w294(const Call& c) { (void)c;   Box* top2_8739 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_8924 = c[0]; 
return Value(({ Value t4627 = get(q2_8924, NM(0), SITE(2902)); less(t4627, top2_8739->v, 0); }));
}
// function 17175
Value w301(const Call& c) { (void)c;   const Value what_8947 = c.fn->held_()[0]; const Value x2_8948 = c.fn->held_()[1];  Value q2_8949 = c[0]; 
return Value((equal(element(q2_8949, 0.0), what_8947) && (std::fabs((num(element(q2_8949, 1.0)) - num(x2_8948))) < 8000.0)));
}
// open_ 17177
Value f302(Value sights8_8775, Value seen2_8774, Box* x2_8950, Value was_8776, Value put__8777) { 
Value l_8957 = ({ const Value t4637 = sights8_8775; ({ const Value t4638[] = {Value(function(w303, "", 1, {seen2_8774, Value(reinterpret_cast<uint64_t>(x2_8950), 0), put__8777}, 2))}; invoke(t4637, NM(4), SITE(2911), t4638, uint32_t(1)); }); }); Value n4_8958 = ({ const Value t4639 = l_8957; ({ const Value t4640[] = {Value(function(w304, "", 1, {was_8776}, 2))}; invoke(t4639, NM(4), SITE(2912), t4640, uint32_t(1)); }); });
return (truthy(lengthOf(n4_8958, SITE(2913))) ? n4_8958 : l_8957);
}
// function 17200
Value w307(const Call& c) { (void)c;   const Value high4_8757 = c.fn->held_()[0]; const Value e_8966 = c.fn->held_()[1]; const Value humps_8755 = c.fn->held_()[2]; const double m3_8746 = num(c.fn->held_()[3]); const Value X_8744 = c.fn->held_()[4]; const Value E2_8752 = c.fn->held_()[5]; const Value H6_8750 = c.fn->held_()[6]; const Value G15_8751 = c.fn->held_()[7];  Value u_8968 = c[0]; 
return Value(std::fabs(num(element(f281(add(e_8966, u_8968), humps_8755, m3_8746, X_8744, E2_8752, H6_8750, G15_8751), 1.0))));
}
// function 18053
Value w440(const Call& c) { (void)c;   const Value Ha_9544 = c.fn->held_()[0]; const double g3_9547 = num(c.fn->held_()[1]); const Value Xa_9543 = c.fn->held_()[2];  Value X_9548 = c[0]; 
return add(Ha_9544, Value((g3_9547 * (num(X_9548) - num(Xa_9543)))));
}
// function 22532
Value w500(const Call& c) { (void)c;   const Value c2_10045 = c.fn->held_()[0];  Value q2_10134 = c[0]; Value i_10135 = c[1]; 
return ({ const Value t7023 = c2_10045; const Value t7024 = element(t7023, (truthy(i_10135) ? TX(89) : TX(90))); ({ const Value t7025[] = {element(q2_10134, 0.0), element(q2_10134, 1.0)}; call(t7024, t7023, t7025, uint32_t(2)); }); });
}
// loot 22988
Value w553(const Call& c) { (void)c;   const Value disc_10201 = c.fn->held_()[0]; const Value x_10205 = c.fn->held_()[1]; const Value y_10206 = c.fn->held_()[2]; const Value tint4_10197 = c.fn->held_()[3]; const Value line8_10198 = c.fn->held_()[4]; const Value c2_10194 = c.fn->held_()[5]; const Value w_10195 = c.fn->held_()[6];   
(void)({ const Value t7475[] = {add(x_10205, Value(0.04)), Value((num(y_10206) - 0.2)), Value(0.17), ({ const Value t7476[] = {TX(366)}; call(tint4_10197, undefined, t7476, uint32_t(1)); })}; call(disc_10201, undefined, t7475, uint32_t(4)); });
(void)({ Value t7478 = listed({listed({add(x_10205, Value(0.02)), Value((num(y_10206) - 0.04))}), listed({add(x_10205, Value(0.06)), add(y_10206, Value(0.02))})}); f516(t7478, 0.05, ({ const Value t7477[] = {TX(366)}; call(tint4_10197, undefined, t7477, uint32_t(1)); }), line8_10198, c2_10194, w_10195); });
return undefined;
}
// flowers 23025
Value w563(const Call& c) { (void)c;   const Value x_10205 = c.fn->held_()[0]; const Value y_10206 = c.fn->held_()[1]; const Value tint4_10197 = c.fn->held_()[2]; const Value disc_10201 = c.fn->held_()[3]; const Value line8_10198 = c.fn->held_()[4]; const Value c2_10194 = c.fn->held_()[5]; const Value w_10195 = c.fn->held_()[6];   
(void)({ Value t7510 = listed({listed({x_10205, Value((num(y_10206) - 0.12))}), listed({add(x_10205, Value(0.04)), add(y_10206, Value(0.12))})}); f516(t7510, 0.03, ({ const Value t7509[] = {TX(376)}; call(tint4_10197, undefined, t7509, uint32_t(1)); }), line8_10198, c2_10194, w_10195); });
for (Walk t7511(listed({listed({Value(0.0), Value(0.16), TX(377)}), listed({Value(0.07), Value(0.2), TX(378)}), listed({Value(0.12), Value(0.13), TX(377)}), listed({Value(0.05), Value(0.12), TX(379)})})); t7511.next();) { const Value t7512 = listOf(t7511.now()); Value a2_10244 = element(t7512, 0.0); Value b_10245 = element(t7512, 1.0); Value q2_10246 = element(t7512, 2.0);
(void)({ const Value t7513[] = {add(x_10205, a2_10244), add(y_10206, b_10245), Value(0.05), ({ const Value t7514[] = {q2_10246}; call(tint4_10197, undefined, t7514, uint32_t(1)); }), Value(false)}; call(disc_10201, undefined, t7513, uint32_t(5)); });
}
return undefined;
}
// case2 23166
Value w601(const Call& c) { (void)c;   const Value S37_10202 = c.fn->held_()[0]; const Value y_10206 = c.fn->held_()[1]; const Value tint4_10197 = c.fn->held_()[2]; const Value area5_10200 = c.fn->held_()[3];   
return ({ Value t7701 = add(element(S37_10202, 0.0), Value(0.1)); double t7702 = (num(y_10206) - 0.02); f515(t7701, Value(t7702), 0.34, 0.24, ({ const Value t7700[] = {TX(65)}; call(tint4_10197, undefined, t7700, uint32_t(1)); }), undefined, area5_10200); });
}
// function 25610
Value w685(const Call& c) { Globals& G = *now_; (void)c;   const Value fine_10962 = c.fn->held_()[0]; Box* A3_10976 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value K_10957 = c.fn->held_()[2]; Box* c2_10952 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value base9_10960 = c.fn->held_()[4]; const Value close3_10963 = c.fn->held_()[5];   
if (truthy(fine_10962)) {
{
(void)({ Value t10716 = c2_10952->v; ({ const double t10715 = ({ Value t10714 = A3_10976->v; (num(t10714) * num(get(K_10957, NM(172), SITE(6827)))); }); set(t10716, NM(163), Value(t10715), SITE(6828)); t10715; }); });
(void)({ Value t10718 = c2_10952->v; ({ const Value t10717 = get(K_10957, NM(204), SITE(6829)); set(t10718, NM(140), t10717, SITE(6830)); t10717; }); });
(void)({ Value t10720 = c2_10952->v; ({ const double t10719 = (num(get(K_10957, NM(810), SITE(6831))) * 2.0); set(t10720, NM(144), Value(t10719), SITE(6832)); t10719; }); });
(void)({ const Value t10721 = c2_10952->v; ({ const Value t10722[] = {get(G.IG_804, NM(76), SITE(6833))}; invoke(t10721, NM(145), SITE(6834), t10722, uint32_t(1)); }); });
(void)({ Value t10724 = c2_10952->v; ({ const Value t10723 = A3_10976->v; set(t10724, NM(163), t10723, SITE(6835)); t10723; }); });
(void)({ Value t10727 = c2_10952->v; ({ const Value t10726 = ({ const Value t10725[] = {base9_10960, TX(582), Value(0.5)}; call(G.blend2_742, undefined, t10725, uint32_t(3)); }); set(t10727, NM(49), t10726, SITE(6836)); t10726; }); });
(void)({ const Value t10728 = c2_10952->v; ({ const Value t10729[] = {get(G.IG_804, NM(790), SITE(6837))}; invoke(t10728, NM(143), SITE(6838), t10729, uint32_t(1)); }); });
}
}
(void)({ const Value t10730 = base9_10960; set(c2_10952->v, NM(49), t10730, SITE(6839)); t10730; });
(void)({ const Value t10731 = c2_10952->v; ({ const Value t10732[] = {get(G.IG_804, NM(76), SITE(6840))}; invoke(t10731, NM(143), SITE(6841), t10732, uint32_t(1)); }); });
if (truthy(fine_10962)) {
{
(void)({ Value t10735 = c2_10952->v; ({ const Value t10734 = ({ const Value t10733[] = {base9_10960, TX(591), Value(0.5)}; call(G.blend2_742, undefined, t10733, uint32_t(3)); }); set(t10735, NM(49), t10734, SITE(6842)); t10734; }); });
(void)({ const Value t10736 = c2_10952->v; ({ const Value t10737[] = {get(G.IG_804, NM(817), SITE(6843))}; invoke(t10736, NM(143), SITE(6844), t10737, uint32_t(1)); }); });
(void)({ Value t10740 = c2_10952->v; ({ const Value t10739 = ({ const Value t10738[] = {base9_10960, TX(591), Value(0.24)}; call(G.blend2_742, undefined, t10738, uint32_t(3)); }); set(t10740, NM(49), t10739, SITE(6845)); t10739; }); });
(void)({ const Value t10741 = c2_10952->v; ({ const Value t10742[] = {get(G.IG_804, NM(818), SITE(6846))}; invoke(t10741, NM(143), SITE(6847), t10742, uint32_t(1)); }); });
Value g_11004 = ({ const Value t10743 = c2_10952->v; ({ const Value t10744[] = {Value(0.0), Value(0.3), Value(0.0), Value(0.0)}; invoke(t10743, NM(233), SITE(6848), t10744, uint32_t(4)); }); });
(void)({ const Value t10745 = g_11004; ({ const Value t10746[] = {Value(0.0), TX(592)}; invoke(t10745, NM(234), SITE(6849), t10746, uint32_t(2)); }); });
(void)({ const Value t10747 = g_11004; ({ const Value t10748[] = {Value(0.35), TX(489)}; invoke(t10747, NM(234), SITE(6850), t10748, uint32_t(2)); }); });
(void)({ const Value t10749 = g_11004; ({ const Value t10750[] = {Value(1.0), TX(593)}; invoke(t10749, NM(234), SITE(6851), t10750, uint32_t(2)); }); });
(void)({ const Value t10751 = g_11004; set(c2_10952->v, NM(49), t10751, SITE(6852)); t10751; });
(void)({ const Value t10752 = c2_10952->v; ({ const Value t10753[] = {get(G.IG_804, NM(76), SITE(6853))}; invoke(t10752, NM(143), SITE(6854), t10753, uint32_t(1)); }); });
}
}
if (truthy(close3_10963)) {
{
(void)({ const Value t10754 = c2_10952->v; invoke(t10754, NM(141), SITE(6855), nullptr, uint32_t(0)); });
{ double i_11005 = 0.0;
for (; (i_11005 < 46.0); (i_11005 = (i_11005 + 1.0))) {
{
double X_11006 = (0.16 - (0.5 * num(({ const Value t10756[] = {Value(i_11005), Value(3.0)}; call(G.hash_29, undefined, t10756, uint32_t(2)); })))); Value Y_11007 = ({ const Value t10757[] = {Value(0.07), Value((num(({ const Value t10758[] = {G.TOP2_800, Value(X_11006)}; call(G.at2_802, undefined, t10758, uint32_t(2)); })) - 0.035)), ({ const Value t10759[] = {Value(i_11005), Value(4.0)}; call(G.hash_29, undefined, t10759, uint32_t(2)); })}; call(G.mix_26, undefined, t10757, uint32_t(3)); });
(void)({ const Value t10760 = c2_10952->v; ({ const Value t10761[] = {Value(X_11006), Y_11007}; invoke(t10760, NM(148), SITE(6856), t10761, uint32_t(2)); }); });
(void)({ const Value t10762 = c2_10952->v; ({ const Value t10763[] = {Value((X_11006 - 0.008)), Value((num(Y_11007) - 0.002))}; invoke(t10762, NM(147), SITE(6857), t10763, uint32_t(2)); }); });
}
} }
(void)({ const Value t10764 = K_10957; ({ const Value t10765[] = {TX(594), Value(0.008)}; invoke(t10764, NM(279), SITE(6858), t10765, uint32_t(2)); }); });
}
}
return undefined;
}
// function 28224
Value w829(const Call& c) { (void)c;   const Value K_11825 = c.fn->held_()[0];  Value q2_11896 = c[0]; 
return ({ const Value t12930 = ({ const Value t12927 = ({ const Value t12925 = q2_11896; !truthy(t12925) ? t12925 : Value(less(element(q2_11896, 2.0), Value(4.4), 3)); }); !truthy(t12927) ? t12927 : ({ Value t12926 = get(K_11825, NM(247), SITE(8293)); element(t12926, element(q2_11896, 0.0)); }); }); !truthy(t12930) ? t12930 : Value(!truthy(({ const Value t12928 = regex(TX(655), ""); ({ const Value t12929[] = {element(q2_11896, 0.0)}; invoke(t12928, NM(196), SITE(8294), t12929, uint32_t(1)); }); }))); });
}
// function 28681
Value w853(const Call& c) { (void)c;   const Value S37_12052 = c.fn->held_()[0]; const Value o_12053 = c.fn->held_()[1];  Value i_12057 = c[0]; 
return ({ const Value t13532 = S37_12052; ({ const Value t13533[] = {TX(686), null, made(SHAPE(179), {Value(({ double t13534 = (num(get(o_12053, NM(0), SITE(8577))) - 1.7); (t13534 - (num(i_12057) * 0.8)); })), Value(({ double t13535 = (num(get(S37_12052, NM(88), SITE(8578))) - 0.1); (t13535 + (num(i_12057) * 0.3)); })), ({ const Value t13536 = S37_12052; ({ const Value t13537[] = {Value(0.48), Value(0.56)}; invoke(t13536, NM(97), SITE(8579), t13537, uint32_t(2)); }); })})}; invoke(t13532, NM(901), SITE(8580), t13533, uint32_t(3)); }); });
}
// function 28881
Value w889(const Call& c) { (void)c;     Value a2_12132 = c[0]; 
return ({ const Value t13958 = a2_12132; ({ const Value t13959[] = {TX(949), Value(2.0)}; invoke(t13958, NM(902), SITE(8856), t13959, uint32_t(2)); }); });
}
// function 28931
static Sleeper g900(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_12151 = c[0]; 
Value L2_12152 = listed({listed({TX(743), TX(743)}), listed({TX(612), TX(612)}), listed({TX(958), TX(958)})}); Value l_12153 = ({ const Value t14060[] = {S37_12151, Value(function(w901, "", 1, {}, 2)), Value(3.0)}; call(G.group_968, undefined, t14060, uint32_t(3)); });
(void)({ const Value t14061 = l_12153; ({ const Value t14062[] = {Value(function(w902, "", 2, {L2_12152}, 2))}; invoke(t14061, NM(12), SITE(8926), t14062, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t14063 = S37_12151; ({ Arr* t14064 = array(1); spread(t14064, ({ const Value t14065 = l_12153; ({ const Value t14066[] = {Value(function(w903, "", 2, {S37_12151}, 2))}; invoke(t14065, NM(41), SITE(8927), t14066, uint32_t(1)); }); })); const Value t14064r = invoke(t14063, NM(240), SITE(8928), t14064->a, uint32_t(t14064->n)); keep(t14064); t14064r; }); })});
(void)({ const Value t14067 = l_12153; ({ const Value t14068[] = {Value(function(w904, "", 2, {L2_12152}, 2))}; invoke(t14067, NM(12), SITE(8929), t14068, uint32_t(1)); }); });
Value o_12154 = ({ const Value t14069 = S37_12151; ({ const Value t14070[] = {TX(959), element(l_12153, 1.0), Value((-12.0))}; invoke(t14069, NM(917), SITE(8930), t14070, uint32_t(3)); }); }); Value c2_12155 = Value(array());
{ Box* i_12163 = box(Value(0.0));
for (bool t14071 = false;; t14071 = true) { if (t14071) { i_12163 = box(i_12163->v); (i_12163->v = Value((num(i_12163->v) + 1.0)));
 } if (!less(i_12163->v, Value(4.0), 0)) break;
(void)({ const Value t14072 = c2_12155; ({ const Value t14073[] = {({ const Value t14074 = S37_12151; ({ const Value t14075[] = {({ const Value t14076 = Value(function(w905, "", 0, {S37_12151, Value(reinterpret_cast<uint64_t>(i_12163), 0)}, 0)); call(t14076, undefined, nullptr, uint32_t(0)); })}; invoke(t14074, NM(291), SITE(8931), t14075, uint32_t(1)); }); })}; invoke(t14072, NM(5), SITE(8932), t14073, uint32_t(1)); }); });
} }
(void)(co_await Each{({ const Value t14077 = S37_12151; ({ const Value t14078[] = {({ const Value t14079 = S37_12151; ({ const Value t14080[] = {Value(40.0), Value(55.0)}; invoke(t14079, NM(97), SITE(8933), t14080, uint32_t(2)); }); })}; invoke(t14077, NM(835), SITE(8934), t14078, uint32_t(1)); }); })});
(void)call(o_12154, undefined, nullptr, uint32_t(0));
(void)({ const Value t14081 = S37_12151; ({ const Value t14082[] = {TX(781), Value((-14.0)), element(l_12153, 0.0)}; invoke(t14081, NM(882), SITE(8935), t14082, uint32_t(3)); }); });
(void)({ const Value t14083 = l_12153; ({ const Value t14084[] = {Value(function(w906, "", 1, {}, 2))}; invoke(t14083, NM(12), SITE(8936), t14084, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t14085 = S37_12151; ({ Arr* t14086 = array(1); spread(t14086, ({ const Value t14087 = l_12153; ({ const Value t14088[] = {Value(function(w907, "", 1, {}, 2))}; invoke(t14087, NM(41), SITE(8937), t14088, uint32_t(1)); }); })); const Value t14086r = invoke(t14085, NM(240), SITE(8938), t14086->a, uint32_t(t14086->n)); keep(t14086); t14086r; }); })});
(void)(co_await Each{({ const Value t14089 = S37_12151; ({ const Value t14090[] = {Value(function(w908, "", 0, {c2_12155}, 2)), Value(40.0)}; invoke(t14089, NM(915), SITE(8939), t14090, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t14091 = S37_12151; ({ Arr* t14092 = array(1); spread(t14092, ({ const Value t14093 = l_12153; ({ const Value t14094[] = {Value(function(w910, "", 1, {}, 2))}; invoke(t14093, NM(41), SITE(8940), t14094, uint32_t(1)); }); })); const Value t14092r = invoke(t14091, NM(240), SITE(8941), t14092->a, uint32_t(t14092->n)); keep(t14092); t14092r; }); })});
co_return undefined;
}
Value w900(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g900(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 29312
Value w962(const Call& c) { (void)c;     Value a2_12277 = c[0]; 
return ({ const Value t14860 = a2_12277; ({ const Value t14861[] = {Value(1.0), made(SHAPE(175), {Value(0.8)})}; invoke(t14860, NM(904), SITE(9481), t14861, uint32_t(2)); }); });
}
// function 29937
Value w1067(const Call& c) { (void)c;   const Value S37_12493 = c.fn->held_()[0];  Value b_12496 = c[0]; Value i_12497 = c[1]; 
return ({ const Value t16327 = b_12496; ({ const Value t16328[] = {({ Value t16329 = add(get(S37_12493, NM(0), SITE(10427)), Value(1.5)); add(t16329, Value((num(i_12497) * 0.7))); }), get(S37_12493, NM(88), SITE(10428))}; invoke(t16327, NM(898), SITE(10429), t16328, uint32_t(2)); }); });
}
// function 30696
static Sleeper g1144(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_12687 = c[0]; 
Value l_12688 = Value(array());
{ double i_12692 = 0.0;
for (; (i_12692 < 5.0); (i_12692 = (i_12692 + 1.0))) {
(void)({ const Value t17914 = l_12688; ({ const Value t17915[] = {({ const Value t17916 = S37_12687; ({ const Value t17917[] = {TX(1139), null, made(SHAPE(179), {Value(({ double t17918 = (num(element(get(S37_12687, NM(296), SITE(11539)), 0.0)) - 1.0); (t17918 - (i_12692 * 1.3)); })), Value(({ double t17919 = (num(get(S37_12687, NM(88), SITE(11540))) - 0.3); (t17919 + (i_12692 * 0.12)); })), ({ const Value t17920 = S37_12687; ({ const Value t17921[] = {Value(0.75), Value(1.1)}; invoke(t17920, NM(97), SITE(11541), t17921, uint32_t(2)); }); })})}; invoke(t17916, NM(901), SITE(11542), t17917, uint32_t(3)); }); })}; invoke(t17914, NM(5), SITE(11543), t17915, uint32_t(1)); }); });
} }
(void)({ const Value t17922 = S37_12687; ({ const Value t17923[] = {TX(1139), Value((-8.0)), element(l_12688, 0.0)}; invoke(t17922, NM(882), SITE(11544), t17923, uint32_t(3)); }); });
Value a2_12689 = ({ const Value t17924 = S37_12687; ({ const Value t17925[] = {TX(674), TX(32)}; invoke(t17924, NM(900), SITE(11545), t17925, uint32_t(2)); }); });
(void)({ const Value t17926 = TX(242); set(a2_12689, NM(10), t17926, SITE(11546)); t17926; });
(void)({ const Value t17928 = ({ const Value t17927 = TX(909); set(a2_12689, NM(95), t17927, SITE(11547)); t17927; }); set(a2_12689, NM(438), t17928, SITE(11548)); t17928; });
(void)({ const Value t17929 = S37_12687; ({ const Value t17930[] = {({ const Value t17931 = a2_12689; ({ const Value t17932[] = {add(get(S37_12687, NM(0), SITE(11549)), Value(2.0)), get(S37_12687, NM(88), SITE(11550)), made(SHAPE(198), {Value(true)})}; invoke(t17931, NM(898), SITE(11551), t17932, uint32_t(3)); }); })}; invoke(t17929, NM(291), SITE(11552), t17930, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t17933 = S37_12687; ({ Arr* t17934 = array(1); spread(t17934, ({ const Value t17935 = l_12688; ({ const Value t17936[] = {Value(function(w1145, "", 2, {S37_12687}, 2))}; invoke(t17935, NM(41), SITE(11553), t17936, uint32_t(1)); }); })); const Value t17934r = invoke(t17933, NM(240), SITE(11554), t17934->a, uint32_t(t17934->n)); keep(t17934); t17934r; }); })});
(void)({ const Value t17937 = S37_12687; ({ const Value t17938[] = {TX(976), Value((-10.0)), a2_12689}; invoke(t17937, NM(882), SITE(11555), t17938, uint32_t(3)); }); });
Value f3_12690 = ({ const Value t17939 = S37_12687; ({ const Value t17940[] = {TX(918), Value((num(get(a2_12689, NM(0), SITE(11556))) - 0.3)), Value((num(get(S37_12687, NM(88), SITE(11557))) - 0.1))}; invoke(t17939, NM(907), SITE(11558), t17940, uint32_t(3)); }); });
(void)({ const Value t17941 = ({ 0.0; undefined; }); set(a2_12689, NM(10), t17941, SITE(11559)); t17941; });
(void)({ const double t17942 = 0.0; set(a2_12689, NM(438), Value(t17942), SITE(11560)); t17942; });
(void)({ const Value t17943 = S37_12687; ({ const Value t17944[] = {({ const Value t17945 = a2_12689; ({ const Value t17946[] = {Value(1.0), made(SHAPE(185), {Value(true)})}; invoke(t17945, NM(904), SITE(11561), t17946, uint32_t(2)); }); })}; invoke(t17943, NM(291), SITE(11562), t17944, uint32_t(1)); }); });
{ double r_12695 = 0.0;
for (; (r_12695 < 4.0); (r_12695 = (r_12695 + 1.0))) {
{
(void)(co_await Each{({ const Value t17948 = S37_12687; ({ Arr* t17949 = array(1); spread(t17949, ({ const Value t17950 = l_12688; ({ const Value t17951[] = {Value(function(w1146, "", 1, {f3_12690, S37_12687}, 2))}; invoke(t17950, NM(41), SITE(11563), t17951, uint32_t(1)); }); })); const Value t17949r = invoke(t17948, NM(240), SITE(11564), t17949->a, uint32_t(t17949->n)); keep(t17949); t17949r; }); })});
if (truthy(({ const Value t17952 = S37_12687; ({ const Value t17953[] = {Value(0.6)}; invoke(t17952, NM(584), SITE(11565), t17953, uint32_t(1)); }); }))) {
(void)({ const Value t17954 = S37_12687; ({ const Value t17955[] = {TX(1139), Value((-10.0)), ({ const Value t17956 = S37_12687; ({ const Value t17957[] = {l_12688}; invoke(t17956, NM(899), SITE(11566), t17957, uint32_t(1)); }); })}; invoke(t17954, NM(882), SITE(11567), t17955, uint32_t(3)); }); });
}
}
} }
if (truthy(({ const Value t17960 = get(S37_12687, NM(825), SITE(11568)); !truthy(t17960) ? t17960 : ({ const Value t17958 = S37_12687; ({ const Value t17959[] = {Value(0.7)}; invoke(t17958, NM(584), SITE(11569), t17959, uint32_t(1)); }); }); }))) {
{
Value b_12697 = element(l_12688, 0.0);
(void)({ const Value t17961 = TX(1139); set(b_12697, NM(926), t17961, SITE(11570)); t17961; });
(void)(co_await Each{({ const Value t17962 = b_12697; ({ const Value t17963[] = {Value((num(get(get(S37_12687, NM(825), SITE(11571)), NM(0), SITE(11572))) - 1.0)), get(G.Z_986, NM(183), SITE(11573)), made(SHAPE(175), {Value(2.0)})}; invoke(t17962, NM(898), SITE(11574), t17963, uint32_t(3)); }); })});
(void)({ const Value t17964 = TX(1140); set(b_12697, NM(926), t17964, SITE(11575)); t17964; });
(void)({ const double t17965 = (num(get(get(S37_12687, NM(825), SITE(11576)), NM(88), SITE(11577))) - 0.05); set(b_12697, NM(88), Value(t17965), SITE(11578)); t17965; });
(void)({ const double t17966 = (num(get(get(S37_12687, NM(825), SITE(11579)), NM(0), SITE(11580))) - 0.2); set(b_12697, NM(0), Value(t17966), SITE(11581)); t17966; });
(void)({ const double t17967 = 1.2; set(b_12697, NM(616), Value(t17967), SITE(11582)); t17967; });
(void)(co_await Each{({ const Value t17968 = S37_12687; ({ const Value t17969[] = {Value(function(w1148, "", 0, {S37_12687}, 2)), Value(16.0)}; invoke(t17968, NM(915), SITE(11583), t17969, uint32_t(2)); }); })});
(void)({ const Value t17970 = S37_12687; ({ const Value t17971[] = {TX(1139), Value((-6.0)), b_12697}; invoke(t17970, NM(882), SITE(11584), t17971, uint32_t(3)); }); });
(void)({ const double t17972 = 0.0; set(b_12697, NM(616), Value(t17972), SITE(11585)); t17972; });
(void)({ const Value t17973 = get(G.Z_986, NM(183), SITE(11586)); set(b_12697, NM(88), t17973, SITE(11587)); t17973; });
}
}
(void)({ const bool t17974 = true; set(f3_12690, NM(908), Value(t17974), SITE(11588)); t17974; });
Value m3_12691 = ({ const Value t17975 = S37_12687; ({ const Value t17976[] = {TX(897), TX(32)}; invoke(t17975, NM(900), SITE(11589), t17976, uint32_t(2)); }); });
(void)({ const Value t17977 = TX(616); set(m3_12691, NM(10), t17977, SITE(11590)); t17977; });
(void)(co_await Each{({ const Value t17978 = m3_12691; ({ const Value t17979[] = {add(get(S37_12687, NM(0), SITE(11591)), Value(2.6)), get(S37_12687, NM(88), SITE(11592)), made(SHAPE(185), {Value(true)})}; invoke(t17978, NM(898), SITE(11593), t17979, uint32_t(3)); }); })});
(void)({ const Value t17980 = S37_12687; ({ const Value t17981[] = {TX(1043), Value((-8.0)), m3_12691}; invoke(t17980, NM(882), SITE(11594), t17981, uint32_t(3)); }); });
(void)({ const Value t17982 = l_12688; ({ const Value t17983[] = {Value(function(w1149, "", 1, {}, 2))}; invoke(t17982, NM(12), SITE(11595), t17983, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t17984 = S37_12687; ({ Arr* t17985 = array(2); t17985->push(({ const Value t17986 = m3_12691; ({ const Value t17987[] = {TX(617), Value(3.0), made(SHAPE(177), {Value((-1.0))})}; invoke(t17986, NM(902), SITE(11596), t17987, uint32_t(3)); }); })); spread(t17985, ({ const Value t17988 = l_12688; ({ const Value t17989[] = {Value(function(w1150, "", 1, {S37_12687}, 2))}; invoke(t17988, NM(41), SITE(11597), t17989, uint32_t(1)); }); })); const Value t17985r = invoke(t17984, NM(240), SITE(11598), t17985->a, uint32_t(t17985->n)); keep(t17985); t17985r; }); })});
(void)(co_await Each{({ const Value t17990 = m3_12691; ({ const Value t17991[] = {TX(752), Value(3.0)}; invoke(t17990, NM(902), SITE(11599), t17991, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t17992 = m3_12691; ({ const Value t17993[] = {Value(1.0)}; invoke(t17992, NM(904), SITE(11600), t17993, uint32_t(1)); }); })});
co_return undefined;
}
Value w1144(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1144(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 30955
static Sleeper g1178(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value a2_12750 = c.fn->held_()[0]; const Value v_12747 = c.fn->held_()[1]; Box* i_12749 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value S37_12746 = c.fn->held_()[3];  
(void)(co_await Each{({ const Value t18446 = a2_12750; ({ const Value t18447[] = {Value(({ double t18448 = (num(get(v_12747, NM(0), SITE(11938))) - 3.2); (t18448 + (num(i_12749->v) * 0.95)); })), Value((num(get(v_12747, NM(91), SITE(11939))) - 0.1))}; invoke(t18446, NM(898), SITE(11940), t18447, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t18449 = a2_12750; ({ const Value t18450[] = {({ const Value t18451 = S37_12746; ({ const Value t18452[] = {TX(720), TX(1044), TX(676), TX(940)}; invoke(t18451, NM(899), SITE(11941), t18452, uint32_t(4)); }); }), Value(3.0)}; invoke(t18449, NM(902), SITE(11942), t18450, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t18453 = a2_12750; ({ const Value t18454[] = {({ const Value t18455 = S37_12746; ({ const Value t18456[] = {TX(50), TX(49), TX(665), TX(48)}; invoke(t18455, NM(899), SITE(11943), t18456, uint32_t(4)); }); }), Value(14.0), made(SHAPE(98), {({ 0.0; undefined; })})}; invoke(t18453, NM(902), SITE(11944), t18454, uint32_t(3)); }); })});
co_return undefined;
}
Value w1178(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1178(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 31192
Value w1205(const Call& c) { (void)c;   const Value S37_12809 = c.fn->held_()[0]; const Value k_12812 = c.fn->held_()[1]; const Value T4_12811 = c.fn->held_()[2];  Value q2_12815 = c[0]; Value i_12816 = c[1]; 
return ({ const Value t18839 = S37_12809; ({ const Value t18840[] = {({ const Value t18841 = Value(function(w1206, "", 0, {k_12812, q2_12815, i_12816, S37_12809, T4_12811}, 0)); call(t18841, undefined, nullptr, uint32_t(0)); })}; invoke(t18839, NM(291), SITE(12167), t18840, uint32_t(1)); }); });
}
// function 32068
static Sleeper g1307(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_13120 = c[0]; 
Value a2_13121 = ({ const Value t20783 = S37_13120; ({ const Value t20784[] = {({ const Value t20785 = S37_13120; ({ const Value t20786[] = {TX(662), TX(679), TX(708), TX(876)}; invoke(t20785, NM(899), SITE(13407), t20786, uint32_t(4)); }); }), ({ const Value t20787 = S37_13120; ({ const Value t20788[] = {TX(35), TX(32)}; invoke(t20787, NM(899), SITE(13408), t20788, uint32_t(2)); }); })}; invoke(t20783, NM(900), SITE(13409), t20784, uint32_t(2)); }); });
(void)({ const Value t20789 = ({ 0.0; undefined; }); set(a2_13121, NM(10), t20789, SITE(13410)); t20789; });
(void)(co_await Each{({ const Value t20790 = a2_13121; ({ const Value t20791[] = {get(S37_13120, NM(0), SITE(13411)), get(S37_13120, NM(88), SITE(13412)), G.slow_980}; invoke(t20790, NM(898), SITE(13413), t20791, uint32_t(3)); }); })});
Value b_13122 = ({ const Value t20792 = S37_13120; ({ const Value t20793[] = {TX(929), get(S37_13120, NM(0), SITE(13414)), add(get(S37_13120, NM(88), SITE(13415)), Value(0.1)), made(SHAPE(183), {({ const Value t20794 = S37_13120; ({ const Value t20795[] = {TX(1269), TX(339), TX(1270)}; invoke(t20794, NM(899), SITE(13416), t20795, uint32_t(3)); }); })})}; invoke(t20792, NM(907), SITE(13417), t20793, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t20796 = a2_13121; ({ const Value t20797[] = {TX(173), Value(1.8)}; invoke(t20796, NM(902), SITE(13418), t20797, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t20798 = a2_13121; ({ const Value t20799[] = {TX(619), Value(5.0)}; invoke(t20798, NM(902), SITE(13419), t20799, uint32_t(2)); }); })});
Value t0_13123 = get(S37_13120, NM(104), SITE(13420)); Value T4_13124 = ({ const Value t20800 = S37_13120; ({ const Value t20801[] = {Value(30.0), Value(60.0)}; invoke(t20800, NM(97), SITE(13421), t20801, uint32_t(2)); }); });
while (less(Value((num(get(S37_13120, NM(104), SITE(13422))) - num(t0_13123))), T4_13124, 0)) {
(void)(co_await Each{({ const Value t20802 = a2_13121; ({ const Value t20803[] = {TX(1206), Value(8.0)}; invoke(t20802, NM(902), SITE(13423), t20803, uint32_t(2)); }); })});
}
(void)(co_await Each{({ const Value t20804 = a2_13121; ({ const Value t20805[] = {TX(619), Value(3.0)}; invoke(t20804, NM(902), SITE(13424), t20805, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t20806 = a2_13121; ({ const Value t20807[] = {TX(720), Value(3.3)}; invoke(t20806, NM(902), SITE(13425), t20807, uint32_t(2)); }); })});
(void)({ const bool t20808 = true; set(b_13122, NM(908), Value(t20808), SITE(13426)); t20808; });
(void)(co_await Each{({ const Value t20809 = a2_13121; ({ const Value t20810[] = {Value(0.0), G.slow_980}; invoke(t20809, NM(904), SITE(13427), t20810, uint32_t(2)); }); })});
co_return undefined;
}
Value w1307(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1307(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// touch 34100
Value w1429(const Call& c) { Globals& G = *now_; (void)c;     Value L2_13509 = c[0]; Value a2_13510 = c[1]; Value x_13511 = c[2]; Value z_13512 = c[3]; Value t22790 = c[4]; if (t22790.undef()) t22790 = Value(object()); const Value t22791 = t22790; needObject(t22791); Value t22792 = get(t22791, NM(502), SITE(14729)); if (t22792.undef()) t22792 = Value(false); Value still11_13513 = t22792; Value t22793 = get(t22791, NM(958), SITE(14730)); if (t22793.undef()) t22793 = Value(true); Value solid3_13514 = t22793; Value t22794 = get(t22791, NM(959), SITE(14731)); if (t22794.undef()) t22794 = Value(true); Value others_13515 = t22794; 
const Value t22796 = listOf(({ const Value t22795 = f1416(a2_13510); truthy(t22795) ? t22795 : listed({Value(0.2), Value(0.15)}); })); Value w_13516 = element(t22796, 0.0); Value d_13517 = element(t22796, 1.0);
if (truthy(solid3_13514)) {
{
for (Walk t22797(({ const Value t22798 = L2_13509; invoke(t22798, NM(960), SITE(14732), nullptr, uint32_t(0)); })); t22797.next();) { Value s2_13518 = t22797.now();
if ((({ Value t22801 = ({ const Value t22799[] = {Value((num(x_13511) - num(get(s2_13518, NM(0), SITE(14733)))))}; call(G.abs6_1003, undefined, t22799, uint32_t(1)); }); less(t22801, ({ Value t22800 = get(s2_13518, NM(30), SITE(14734)); add(t22800, Value((num(w_13516) * 0.8))); }), 0); }) && ({ Value t22804 = ({ const Value t22802[] = {Value((num(z_13512) - num(get(s2_13518, NM(88), SITE(14735)))))}; call(G.abs6_1003, undefined, t22802, uint32_t(1)); }); less(t22804, ({ Value t22803 = get(s2_13518, NM(766), SITE(14736)); add(t22803, Value((num(d_13517) * 0.8))); }), 0); }))) {
return s2_13518;
}
}
}
}
if (!truthy(others_13515)) {
return null;
}
for (Walk t22805(f1428(L2_13509)); t22805.next();) { Value b_13519 = t22805.now();
if ((((((!equal(get(b_13519, NM(75), SITE(14737)), a2_13510) && !truthy(({ const Value t22807 = still11_13513; !truthy(t22807) ? t22807 : Value(({ Value t22806 = get(get(b_13519, NM(75), SITE(14738)), NM(93), SITE(14739)); !equal(t22806, ({ 0.0; undefined; })); })); }))) && !equal(get(get(b_13519, NM(75), SITE(14740)), NM(936), SITE(14741)), a2_13510)) && ({ Value t22808 = get(a2_13510, NM(936), SITE(14742)); !equal(t22808, get(b_13519, NM(75), SITE(14743))); })) && !truthy(({ const Value t22809[] = {a2_13510, get(b_13519, NM(75), SITE(14744))}; call(G.own3_1015, undefined, t22809, uint32_t(2)); }))) && less(({ const Value t22810[] = {x_13511, z_13512, b_13519, get(get(b_13519, NM(75), SITE(14745)), NM(0), SITE(14746)), get(get(b_13519, NM(75), SITE(14747)), NM(88), SITE(14748)), ({ Value t22811 = add(w_13516, get(b_13519, NM(30), SITE(14749))); add(t22811, Value(G.AIR4_1014)); }), ({ Value t22812 = add(d_13517, get(b_13519, NM(766), SITE(14750))); add(t22812, Value(G.AIR4_1014)); })}; call(G.deep_1016, undefined, t22810, uint32_t(7)); }), Value(1.0), 0))) {
return b_13519;
}
}
return null;
}
// function 35251
Value w1442(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_13610 = c.fn->held_()[0];  Value x2_13617 = c[0]; 
return ({ const Value t23071[] = {Value((1.5 - (num(({ const Value t23072[] = {Value((num(get(a2_13610, NM(0), SITE(14971))) - num(x2_13617)))}; call(G.abs7_1023, undefined, t23072, uint32_t(1)); })) / 6.0)))}; call(G.clamp5_1027, undefined, t23071, uint32_t(1)); });
}
// function 36643
Value w1460(const Call& c) { (void)c;   const double W8_13767 = num(c.fn->held_()[0]); const Value c2_13681 = c.fn->held_()[1]; const Value q2_13687 = c.fn->held_()[2];   
(void)({ const double t23422 = W8_13767; set(c2_13681, NM(144), Value(t23422), SITE(15298)); t23422; });
(void)({ const Value t23423 = c2_13681; ({ const Value t23424[] = {get(q2_13687, NM(76), SITE(15299))}; invoke(t23423, NM(145), SITE(15300), t23424, uint32_t(1)); }); });
return undefined;
}
// wash4 41993
Value f1600(Value q2_14844, double al_14845, Value ctx_14749, Value topL_14780, Value footL_14781, Value P14_14766, Value o_14754, Value rgb8_14787, Value lum2_14770, Value base9_14777) { if (missing(al_14845)) al_14845 = 1.0; 
Value g_14846 = ({ const Value t25715 = ctx_14749; ({ const Value t25716[] = {Value(0.0), topL_14780, Value(0.0), footL_14781}; invoke(t25715, NM(233), SITE(16929), t25716, uint32_t(4)); }); }); double z_14847 = (truthy(get(P14_14766, NM(1088), SITE(16930))) ? 0.55 : 1.0);
for (Walk t25717(({ Arr* t25719 = array(8); spread(t25719, (truthy(get(o_14754, NM(1015), SITE(16931))) ? listed({listed({Value(0.0), Value(255.0), Value(0.3)}), listed({Value(0.2), Value(255.0), Value(0.15)}), listed({Value(0.36), Value(255.0), Value(0.1)}), listed({Value(0.46), Value(255.0), Value(0.04)})}) : listed({listed({Value(0.0), Value(255.0), Value(0.19)}), listed({Value(0.2), Value(255.0), Value(0.1)}), listed({Value(0.36), Value(255.0), Value(0.05)}), listed({Value(0.46), Value(255.0), Value(0.02)})}))); t25719->push(listed({Value(0.52), Value(0.0), Value(0.03)})); t25719->push(listed({Value(0.62), Value(0.0), Value(0.16)})); t25719->push(listed({Value(0.71), Value(0.0), Value(0.34)})); t25719->push(listed({Value(0.79), Value(0.0), Value(0.53)})); t25719->push(listed({Value(0.87), Value(0.0), Value(0.71)})); t25719->push(listed({Value(0.94), Value(0.0), Value(0.84)})); t25719->push(listed({Value(1.0), Value(0.0), Value(0.92)})); Value{t25719}; })); t25717.next();) { const Value t25718 = listOf(t25717.now()); Value t_14848 = element(t25718, 0.0); Value w_14849 = element(t25718, 1.0); Value v_14850 = element(t25718, 2.0);
(void)({ const Value t25720 = g_14846; ({ const Value t25721[] = {t_14848, (truthy(w_14849) ? glue({TX(75), rgb8_14787, TX(25), Value(({ double t25722 = (num(v_14850) * z_14847); (t25722 * (less(lum2_14770, Value(0.2), 0) ? 0.55 : 1.0)); })), TX(76)}) : glue({TX(245), v_14850, TX(76)}))}; invoke(t25720, NM(234), SITE(16932), t25721, uint32_t(2)); }); });
}
(void)({ const double t25723 = (num(base9_14777) * al_14845); set(ctx_14749, NM(163), Value(t25723), SITE(16933)); t25723; });
(void)({ const Value t25724 = g_14846; set(ctx_14749, NM(49), t25724, SITE(16934)); t25724; });
(void)({ const Value t25725 = ctx_14749; ({ const Value t25726[] = {q2_14844}; invoke(t25725, NM(143), SITE(16935), t25726, uint32_t(1)); }); });
return undefined;
}
// disc 42729
Value f1632(double R3_15047, Value S37_15048, Value ctx_14749, double turn4_15042, Value tone3_14767) { Globals& G = *now_; 
(void)({ const Value t26622 = ctx_14749; invoke(t26622, NM(54), SITE(17633), nullptr, uint32_t(0)); });
(void)({ const Value t26623 = ctx_14749; ({ const Value t26624[] = {Value(turn4_15042)}; invoke(t26623, NM(531), SITE(17634), t26624, uint32_t(1)); }); });
Value g_15049 = ({ const Value t26625 = ctx_14749; ({ const Value t26626[] = {Value(0.0), Value(R3_15047), Value(0.0), Value((-R3_15047))}; invoke(t26625, NM(233), SITE(17635), t26626, uint32_t(4)); }); });
(void)({ const Value t26627 = S37_15048; ({ const Value t26628[] = {Value(function(w1633, "", 2, {g_15049, S37_15048, tone3_14767}, 2))}; invoke(t26627, NM(12), SITE(17636), t26628, uint32_t(1)); }); });
(void)({ const Value t26629 = ctx_14749; invoke(t26629, NM(141), SITE(17637), nullptr, uint32_t(0)); });
(void)({ const Value t26630 = ctx_14749; ({ const Value t26631[] = {Value(0.0), Value(0.0), Value(R3_15047), Value(0.0), Value(G.TAU21_1139)}; invoke(t26630, NM(158), SITE(17638), t26631, uint32_t(5)); }); });
(void)({ const Value t26632 = g_15049; set(ctx_14749, NM(49), t26632, SITE(17639)); t26632; });
(void)({ const Value t26633 = ctx_14749; invoke(t26633, NM(143), SITE(17640), nullptr, uint32_t(0)); });
(void)({ const Value t26634 = ctx_14749; invoke(t26634, NM(145), SITE(17641), nullptr, uint32_t(0)); });
(void)({ const Value t26635 = ctx_14749; invoke(t26635, NM(61), SITE(17642), nullptr, uint32_t(0)); });
return undefined;
}
// function 43023
Value w1641(const Call& c) { (void)c;   const Value ctx_14749 = c.fn->held_()[0]; const Value rgb8_14787 = c.fn->held_()[1]; const Value base9_14777 = c.fn->held_()[2]; const double fin2_14764 = num(c.fn->held_()[3]); const double u_14775 = num(c.fn->held_()[4]);  Value q2_15106 = c[0]; 
return f1609(q2_15106, 1.0, ctx_14749, rgb8_14787, base9_14777, fin2_14764, u_14775);
}
// f3 44436
Value w1662(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_15428 = c.fn->held_()[0]; const double W8_15400 = num(c.fn->held_()[1]); const double e_15429 = num(c.fn->held_()[2]); const Value kind3_15393 = c.fn->held_()[3];  Value x_15430 = c[0]; Value y_15431 = c[1]; 
(void)({ const Value t27388[] = {x_15430, y_15431}; call(q2_15428, undefined, t27388, uint32_t(2)); });
(void)(G.A_1221 = Value(({ Value t27394 = G.A_1221; (num(t27394) * ({ double t27393 = ({ Value t27391 = ({ const Value t27389[] = {Value(Jmin(num(x_15430), (W8_15400 - num(x_15430)))), Value(0.0), Value((e_15429 * W8_15400))}; call(G.ease_28, undefined, t27389, uint32_t(3)); }); (num(t27391) * (1.0 - num(({ const Value t27390[] = {y_15431, Value(0.9), Value(0.995)}; call(G.ease_28, undefined, t27390, uint32_t(3)); })))); }); (t27393 * num((((equal(kind3_15393, TX(1574)) || equal(kind3_15393, TX(1575))) || equal(kind3_15393, TX(335))) ? Value(1.0) : ({ const Value t27392[] = {y_15431, Value(0.0), Value(0.05)}; call(G.ease_28, undefined, t27392, uint32_t(3)); })))); })); })));
return undefined;
}
// spot6 45323
Value f1676(Value r_15810, double gen_15811, Value stay_15794, Value STILL_15797, Value da_15796, Value dz_15781, Value H6_15788) { Globals& G = *now_; if (missing(gen_15811)) gen_15811 = 0.0; 
if (truthy(({ const bool t28177 = !truthy(stay_15794); t28177 ? Value(t28177) : get(r_15810, NM(1147), SITE(18353)); }))) {
{
(void)({ const Value t28178 = get(r_15810, NM(88), SITE(18354)); set(STILL_15797, NM(598), t28178, SITE(18355)); t28178; });
(void)({ const double t28180 = (num(da_15796) * num(add(({ const Value t28179 = get(r_15810, NM(88), SITE(18356)); truthy(t28179) ? t28179 : Value(0.0); }), dz_15781))); set(STILL_15797, NM(94), Value(t28180), SITE(18357)); t28180; });
return STILL_15797;
}
}
double span6_15812 = (num(get(r_15810, NM(88), SITE(18358))) * 0.5); Value u_15813 = ({ double t28184 = ({ double t28182 = (num(({ Value t28181 = get(stay_15794, NM(1180), SITE(18359)); add(t28181, element(get(H6_15788, NM(1173), SITE(18360)), 2.0)); })) / span6_15812); (t28182 + (num(get(r_15810, NM(1167), SITE(18361))) * 0.618)); }); add(Value(t28184), ({ const Value t28183[] = {get(H6_15788, NM(86), SITE(18362)), Value(3150.0)}; call(G.hash_29, undefined, t28183, uint32_t(2)); })); }); double n3_15814 = (std::floor(num(u_15813)) + gen_15811); double p_15815 = (num(u_15813) - n3_15814); double Z6_15816 = (num(get(r_15810, NM(88), SITE(18363))) * (1.25 - (0.5 * p_15815))); double key7_15817 = ((num(get(r_15810, NM(1167), SITE(18364))) * 4.0) + double(i32(n3_15814) & i32(3.0)));
Value q2_15818 = ({ const Value t28185 = get(stay_15794, NM(586), SITE(18365)); ({ const Value t28186[] = {Value(key7_15817)}; invoke(t28185, NM(159), SITE(18366), t28186, uint32_t(1)); }); });
if ((!truthy(q2_15818) || !equal(get(q2_15818, NM(97), SITE(18367)), Value(n3_15814)))) {
(void)({ const Value t28187 = get(stay_15794, NM(586), SITE(18368)); ({ const Value t28188[] = {Value(key7_15817), (q2_15818 = made(SHAPE(314), {Value(n3_15814), Value(Z6_15816), Value(0.0), Value(span6_15812)}))}; invoke(t28187, NM(162), SITE(18369), t28188, uint32_t(2)); }); });
}
if (!equal(get(q2_15818, NM(598), SITE(18370)), Value(Z6_15816))) {
{
(void)({ const Value t28189 = q2_15818; const Value t28191 = get(t28189, NM(1181), SITE(18371)); const Value t28192 = add(t28191, Value((num(da_15796) * (num(get(q2_15818, NM(598), SITE(18372))) - Z6_15816)))); set(t28189, NM(1181), t28192, SITE(18373)); t28192; });
(void)({ const double t28193 = Z6_15816; set(q2_15818, NM(598), Value(t28193), SITE(18374)); t28193; });
}
}
(void)({ Value t28196 = q2_15818; ({ const Value t28195 = ({ Value t28194 = get(q2_15818, NM(1181), SITE(18375)); add(t28194, Value((num(da_15796) * num(add(Value(Z6_15816), dz_15781))))); }); set(t28196, NM(94), t28195, SITE(18376)); t28195; }); });
(void)({ const double t28197 = p_15815; set(q2_15818, NM(584), Value(t28197), SITE(18377)); t28197; });
return q2_15818;
}
// function 49430
Value w1760(const Call& c) { Globals& G = *now_; (void)c;   const Value sd_16312 = c.fn->held_()[0]; const Value m3_16302 = c.fn->held_()[1]; const Value lit6_16429 = c.fn->held_()[2]; const Value dip2_16314 = c.fn->held_()[3]; const Value c2_16291 = c.fn->held_()[4]; const Value PX_16295 = c.fn->held_()[5]; const Value z_16301 = c.fn->held_()[6]; const Value PY_16296 = c.fn->held_()[7]; const Value world_16297 = c.fn->held_()[8];  Value X_16430 = c[0]; Value t_16431 = c[1]; Value i_16432 = c[2]; 
Value u_16433 = ({ const Value t29416[] = {sd_16312, Value(1022.0), i_16432}; call(G.hash_29, undefined, t29416, uint32_t(3)); }); Value g_16434 = ({ const Value t29417[] = {sd_16312, Value(1023.0), i_16432}; call(G.hash_29, undefined, t29417, uint32_t(3)); }); double l_16435 = (0.7 + (1.9 * num(g_16434))); const Value t29418 = listOf(f1758(X_16430, Value((num(t_16431) * (0.25 + (0.65 * num(u_16433))))), PX_16295, z_16301, m3_16302, PY_16296, world_16297)); Value x_16436 = element(t29418, 0.0); Value y_16437 = element(t29418, 1.0); double wd_16438 = ({ double t29419 = ((0.05 + (0.16 * num(u_16433))) * num(m3_16302)); (t29419 * (truthy(lit6_16429) ? (-0.8) : 1.0)); }); double lean5_16439 = ((({ double t29420 = (-num(dip2_16314)); (t29420 + ((num(g_16434) - 0.5) * 0.35)); }) * l_16435) * num(m3_16302));
(void)({ const Value t29421 = c2_16291; ({ const Value t29422[] = {x_16436, y_16437}; invoke(t29421, NM(148), SITE(19064), t29422, uint32_t(2)); }); });
(void)({ const Value t29423 = c2_16291; ({ const Value t29424[] = {add(add(x_16436, Value(wd_16438)), Value((lean5_16439 * 0.4))), add(y_16437, Value(((l_16435 * 0.42) * num(m3_16302))))}; invoke(t29423, NM(147), SITE(19065), t29424, uint32_t(2)); }); });
(void)({ const Value t29425 = c2_16291; ({ const Value t29426[] = {add(x_16436, Value(lean5_16439)), add(y_16437, Value((l_16435 * num(m3_16302))))}; invoke(t29425, NM(147), SITE(19066), t29426, uint32_t(2)); }); });
(void)({ const Value t29427 = c2_16291; ({ const Value t29428[] = {add(x_16436, Value((lean5_16439 * 0.4))), add(y_16437, Value(((l_16435 * 0.45) * num(m3_16302))))}; invoke(t29427, NM(147), SITE(19067), t29428, uint32_t(2)); }); });
(void)({ const Value t29429 = c2_16291; invoke(t29429, NM(146), SITE(19068), nullptr, uint32_t(0)); });
return undefined;
}
// surface 49897
Value f1787(Value K_16676, Value R3_16677) { Globals& G = *now_; 
const Value t29712 = K_16676; needObject(t29712); Value c2_16678 = get(t29712, NM(110), SITE(19254)); Value PX_16679 = get(t29712, NM(268), SITE(19255)); Value PY_16680 = get(t29712, NM(269), SITE(19256)); Value world_16681 = get(t29712, NM(101), SITE(19257)); Value css11_16682 = get(t29712, NM(198), SITE(19258)); Value mixc14_16683 = get(t29712, NM(199), SITE(19259)); Value L2_16684 = get(t29712, NM(154), SITE(19260)); Value smear_16685 = get(t29712, NM(349), SITE(19261)); Value WHITE30_16686 = get(t29712, NM(1004), SITE(19262)); Value BLACK22_16687 = get(t29712, NM(1005), SITE(19263)); Value H6_16688 = get(world_16681, NM(344), SITE(19264)); Value X02_16689 = get(R3_16677, NM(99), SITE(19265)); Value X12_16690 = get(R3_16677, NM(100), SITE(19266)); Value calm2_16691 = ({ const Value t29713[] = {Value((1.0 - (num(smear_16685) / 2.4)))}; call(G.clamp10_1448, undefined, t29713, uint32_t(1)); }); double shown3_16692 = (1.0 - (0.75 * num(({ const Value t29714[] = {Value(((num(({ const Value t29715 = get(K_16676, NM(307), SITE(19267)); truthy(t29715) ? t29715 : Value(0.0); })) * 1.4) - 0.2))}; call(G.clamp10_1448, undefined, t29714, uint32_t(1)); })))); Value wet6_16693 = ({ const Value t29716[] = {({ const Value t29717 = get(get(K_16676, NM(102), SITE(19268)), NM(468), SITE(19269)); truthy(t29717) ? t29717 : Value(0.0); })}; call(G.clamp10_1448, undefined, t29716, uint32_t(1)); }); Value A3_16694 = ({ const Value t29718[] = {world_16681}; call(G.ageOf_1206, undefined, t29718, uint32_t(1)); }); Value near13_16695 = Value(function(w1788, "near13", 1, {world_16681}, 2)); Value far6_16696 = Value(function(w1789, "far6", 1, {world_16681}, 2)); Value all6_16698 = made(SHAPE(330), {Value(array()), Value(array())});
Value parts3_16699 = ({ const Value t29719 = A3_16694; ({ const Value t29720[] = {X02_16689, X12_16690}; invoke(t29719, NM(330), SITE(19270), t29720, uint32_t(2)); }); }); Value solid__16700 = ({ const Value t29721 = parts3_16699; ({ const Value t29722[] = {Value(function(w1791, "", 1, {}, 2))}; invoke(t29721, NM(4), SITE(19271), t29722, uint32_t(1)); }); });
for (Walk t29723(solid__16700); t29723.next();) { const Value t29724 = t29723.now(); needObject(t29724); Value a2_16708 = get(t29724, NM(75), SITE(19272)); Value b_16709 = get(t29724, NM(76), SITE(19273)); Value k_16710 = get(t29724, NM(117), SITE(19274));
if (({ Value t29728 = get(k_16710, NM(179), SITE(19275)); !equal(t29728, ({ Value t29726; t29726 = ({ const Value t29727 = get(G.R0_1455, NM(117), SITE(19276)); if (t29727.none()) goto L29725; get(t29727, NM(179), SITE(19277)); }); L29725: t29726; })); })) {
{
(void)({ const Value t29729 = c2_16678; invoke(t29729, NM(141), SITE(19278), nullptr, uint32_t(0)); });
(void)({ const Value t29730[] = {K_16676, R3_16677, a2_16708, b_16709, Value(function(w1793, "", 1, {near13_16695, world_16681}, 2)), Value(function(w1794, "", 1, {far6_16696, world_16681}, 2))}; call(G.piece_1453, undefined, t29730, uint32_t(6)); });
(void)({ const Value t29732 = ({ const Value t29731[] = {f1790(get(k_16710, NM(263), SITE(19279)), K_16676)}; call(css11_16682, undefined, t29731, uint32_t(1)); }); set(c2_16678, NM(49), t29732, SITE(19280)); t29732; });
(void)({ const Value t29733 = c2_16678; invoke(t29733, NM(143), SITE(19281), nullptr, uint32_t(0)); });
}
}
}
for (Walk t29734(({ const Value t29735 = world_16681; ({ const Value t29736[] = {X02_16689, X12_16690}; invoke(t29735, NM(383), SITE(19282), t29736, uint32_t(2)); }); })); t29734.next();) { Value t_16713 = t29734.now();
if (equal(get(t_16713, NM(20), SITE(19283)), TX(5))) {
(void)({ double t29737 = Jmax(num(X02_16689), num(get(t_16713, NM(75), SITE(19284)))); f1810(K_16676, R3_16677, t_16713, t29737, Jmin(num(X12_16690), num(get(t_16713, NM(76), SITE(19285))))); });
}
}
if ((shown3_16692 > 0.05)) {
{

Value fade_16715 = construct(global(NM(375), SITE(19286)), nullptr, uint32_t(0));
for (Walk t29738(({ const Value t29739 = A3_16694; ({ const Value t29740[] = {X02_16689, X12_16690}; invoke(t29739, NM(1274), SITE(19287), t29740, uint32_t(2)); }); })); t29738.next();) { Value q2_16734 = t29738.now();
if (({ Value t29741 = get(q2_16734, NM(1275), SITE(19288)); equal(t29741, ({ 0.0; undefined; })); })) {
{
(void)f1797(listed({q2_16734}), q2_16734, c2_16678, K_16676, R3_16677, PX_16679, css11_16682, shown3_16692, parts3_16699);
if (truthy(get(q2_16734, NM(464), SITE(19289)))) {
(void)({ const Value t29742 = get(all6_16698, NM(584), SITE(19290)); ({ const Value t29743[] = {listed({listed({get(q2_16734, NM(75), SITE(19291)), ({ const Value t29744 = q2_16734; ({ const Value t29745[] = {get(q2_16734, NM(75), SITE(19292))}; invoke(t29744, NM(1276), SITE(19293), t29745, uint32_t(1)); }); })}), listed({get(q2_16734, NM(76), SITE(19294)), ({ const Value t29746 = q2_16734; ({ const Value t29747[] = {get(q2_16734, NM(76), SITE(19295))}; invoke(t29746, NM(1276), SITE(19296), t29747, uint32_t(1)); }); })})})}; invoke(t29742, NM(5), SITE(19297), t29743, uint32_t(1)); }); });
}
}
} else {
{
Value k_16735 = get(q2_16734, NM(6), SITE(19298));
if (!truthy(({ const Value t29748 = fade_16715; ({ const Value t29749[] = {k_16735}; invoke(t29748, NM(10), SITE(19299), t29749, uint32_t(1)); }); }))) {
(void)({ const Value t29750 = fade_16715; ({ const Value t29751[] = {k_16735, Value(array())}; invoke(t29750, NM(162), SITE(19300), t29751, uint32_t(2)); }); });
}
(void)({ const Value t29754 = ({ const Value t29752 = fade_16715; ({ const Value t29753[] = {k_16735}; invoke(t29752, NM(159), SITE(19301), t29753, uint32_t(1)); }); }); ({ const Value t29755[] = {q2_16734}; invoke(t29754, NM(5), SITE(19302), t29755, uint32_t(1)); }); });
}
}
}
for (Walk t29756(({ const Value t29757 = fade_16715; invoke(t29757, NM(1277), SITE(19303), nullptr, uint32_t(0)); })); t29756.next();) { Value l_16736 = t29756.now();
(void)f1797(l_16736, element(l_16736, 0.0), c2_16678, K_16676, R3_16677, PX_16679, css11_16682, shown3_16692, parts3_16699);
}
for (Walk t29758(solid__16700); t29758.next();) { const Value t29759 = t29758.now(); needObject(t29759); Value a2_16737 = get(t29759, NM(75), SITE(19304)); Value b_16738 = get(t29759, NM(76), SITE(19305)); Value k_16739 = get(t29759, NM(117), SITE(19306));
if ((equal(get(k_16739, NM(20), SITE(19307)), TX(9)) && less(b_16738, a2_16737, 1))) {
(void)f1808(K_16676, R3_16677, a2_16737, b_16738, calm2_16691, near13_16695, far6_16696);
}
}
Value by2_16717 = construct(global(NM(375), SITE(19308)), nullptr, uint32_t(0)); Value lines3_16718 = construct(global(NM(375), SITE(19309)), nullptr, uint32_t(0)); double sm_16719 = (num(smear_16685) * 0.35); Value thin2_16720 = ({ const Value t29760[] = {Value((1.0 - (num(smear_16685) / 7.0))), Value(0.25)}; call(G.clamp10_1448, undefined, t29760, uint32_t(2)); });
{ double j_16740 = std::floor(({ double t29762 = (num(X02_16689) - 80.0); (t29762 / G.CELL7_1181); }));
for (; less(Value(({ double t29763 = j_16740; (t29763 * G.CELL7_1181); })), X12_16690, 0); (j_16740 = (j_16740 + 1.0))) {
for (Walk t29764(({ const Value t29765 = A3_16694; ({ const Value t29766[] = {Value(j_16740)}; invoke(t29765, NM(992), SITE(19310), t29766, uint32_t(1)); }); })); t29764.next();) { Value m3_16741 = t29764.now();
{
if (truthy(({ const Value t29770 = ({ const Value t29768 = get(m3_16741, NM(74), SITE(19311)); truthy(t29768) ? t29768 : Value(({ Value t29767 = get(m3_16741, NM(76), SITE(19312)); less(t29767, Value((num(X02_16689) - 1.0)), 0); })); }); truthy(t29770) ? t29770 : Value(({ Value t29769 = get(m3_16741, NM(75), SITE(19313)); less(t29769, add(X12_16690, Value(1.0)), 1); })); }))) {
continue;
}
if (equal(get(m3_16741, NM(104), SITE(19314)), TX(1732))) {
{
Value a2_16742 = (truthy(get(m3_16741, NM(447), SITE(19317))) ? calm2_16691 : (truthy(get(m3_16741, NM(160), SITE(19316))) ? ({ const Value t29771[] = {Value((1.15 - (num(smear_16685) / ((2.2 * num(get(m3_16741, NM(160), SITE(19315)))) + 0.8))))}; call(G.clamp10_1448, undefined, t29771, uint32_t(1)); }) : thin2_16720));
if (less(a2_16742, Value(0.06), 0)) {
continue;
}
Value k_16743 = f1795(get(m3_16741, NM(75), SITE(19318)), parts3_16699); Value key7_16744 = ({ Value t29775 = add(({ Value t29774 = add(get(k_16743, NM(179), SITE(19319)), TX(477)); add(t29774, ({ const Value t29772 = get(m3_16741, NM(166), SITE(19320)); ({ const Value t29773[] = {Value(function(w1799, "", 1, {}, 2))}; invoke(t29772, NM(41), SITE(19321), t29773, uint32_t(1)); }); })); }), TX(477)); add(t29775, Value(Jround((num(a2_16742) * 6.0)))); });
Value g_16745 = ({ const Value t29776 = by2_16717; ({ const Value t29777[] = {key7_16744}; invoke(t29776, NM(159), SITE(19322), t29777, uint32_t(1)); }); });
if (!truthy(g_16745)) {
(void)({ const Value t29778 = by2_16717; ({ const Value t29779[] = {key7_16744, (g_16745 = (equal(get(k_16743, NM(9), SITE(19328)), TX(5)) ? made(SHAPE(331), {(less(element(get(m3_16741, NM(166), SITE(19323)), 0.0), Value(1.0), 0) ? BLACK22_16687 : WHITE30_16686), Value(({ double t29780 = (num(a2_16742) * std::fabs((1.0 - num(element(get(m3_16741, NM(166), SITE(19324)), 0.0))))); (t29780 * (less(element(get(m3_16741, NM(166), SITE(19325)), 0.0), Value(1.0), 0) ? 1.0 : 0.55)); })), Value(array())}) : made(SHAPE(331), {f1790(({ const Value t29781 = get(k_16743, NM(263), SITE(19326)); ({ const Value t29782[] = {Value(function(w1800, "", 2, {m3_16741}, 2))}; invoke(t29781, NM(41), SITE(19327), t29782, uint32_t(1)); }); }), K_16676), a2_16742, Value(array())})))}; invoke(t29778, NM(162), SITE(19329), t29779, uint32_t(2)); }); });
}
(void)({ const Value t29783 = get(g_16745, NM(168), SITE(19330)); ({ const Value t29784[] = {m3_16741}; invoke(t29783, NM(5), SITE(19331), t29784, uint32_t(1)); }); });
if (truthy(({ const bool t29785 = (less(get(m3_16741, NM(192), SITE(19332)), Value(0.5), 1) && !truthy(get(m3_16741, NM(133), SITE(19333)))); t29785 ? Value(t29785) : get(m3_16741, NM(133), SITE(19334)); }))) {
(void)({ const Value t29786 = get(all6_16698, NM(529), SITE(19335)); ({ const Value t29787[] = {m3_16741}; invoke(t29786, NM(5), SITE(19336), t29787, uint32_t(1)); }); });
}
}
} else {
{
Value a2_16749 = (truthy(get(m3_16741, NM(447), SITE(19337))) ? calm2_16691 : ({ const Value t29788[] = {Value((1.1 - (num(smear_16685) / 9.0)))}; call(G.clamp10_1448, undefined, t29788, uint32_t(1)); }));
if (less(a2_16749, Value(0.06), 0)) {
continue;
}
double px3_16750 = (({ Value t29789 = get(m3_16741, NM(30), SITE(19338)); (num(t29789) * num(get(K_16676, NM(166), SITE(19339)))); }) / 32.0); double wide4_16751 = ({ double t29790 = (truthy(get(m3_16741, NM(447), SITE(19340))) ? 0.95 : 0.7); Jmax(t29790, (truthy(get(m3_16741, NM(447), SITE(19341))) ? px3_16750 : (px3_16750 * 0.32))); }); Value key7_16752 = ({ Value t29791 = add(add(add(Value(Jround((num(element(get(m3_16741, NM(166), SITE(19342)), 0.0)) * 12.0))), TX(477)), Value(Jround((wide4_16751 * 4.0)))), TX(477)); add(t29791, Value(Jround((num(a2_16749) * 8.0)))); });
Value g_16753 = ({ const Value t29792 = lines3_16718; ({ const Value t29793[] = {key7_16752}; invoke(t29792, NM(159), SITE(19343), t29793, uint32_t(1)); }); });
if (!truthy(g_16753)) {
(void)({ const Value t29794 = lines3_16718; ({ const Value t29795[] = {key7_16752, (g_16753 = made(SHAPE(332), {element(get(m3_16741, NM(166), SITE(19344)), 0.0), Value(wide4_16751), Value((num(a2_16749) * Jmin(1.0, (truthy(get(m3_16741, NM(447), SITE(19345))) ? 1.0 : (0.45 + (px3_16750 * 0.32)))))), Value(array())}))}; invoke(t29794, NM(162), SITE(19346), t29795, uint32_t(2)); }); });
}
(void)({ const Value t29796 = get(g_16753, NM(168), SITE(19347)); ({ const Value t29797[] = {m3_16741}; invoke(t29796, NM(5), SITE(19348), t29797, uint32_t(1)); }); });
}
}
}
}
} }

for (Walk t29798(({ const Value t29799 = by2_16717; invoke(t29799, NM(1277), SITE(19349), nullptr, uint32_t(0)); })); t29798.next();) { Value g_16761 = t29798.now();
{
(void)({ const Value t29800 = c2_16678; invoke(t29800, NM(141), SITE(19350), nullptr, uint32_t(0)); });
for (Walk t29801(get(g_16761, NM(168), SITE(19351))); t29801.next();) { Value m3_16762 = t29801.now();
{
(void)f1801(m3_16762, sm_16719, c2_16678, PX_16679, PY_16680, H6_16688);
(void)({ const Value t29802 = c2_16678; invoke(t29802, NM(146), SITE(19352), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t29804 = ({ const Value t29803[] = {get(g_16761, NM(110), SITE(19353)), Value((num(get(g_16761, NM(75), SITE(19354))) * shown3_16692))}; call(css11_16682, undefined, t29803, uint32_t(2)); }); set(c2_16678, NM(49), t29804, SITE(19355)); t29804; });
(void)({ const Value t29805 = c2_16678; invoke(t29805, NM(143), SITE(19356), nullptr, uint32_t(0)); });
if (less(wet6_16693, Value(0.2), 1)) {
{
(void)({ const Value t29806 = c2_16678; invoke(t29806, NM(141), SITE(19357), nullptr, uint32_t(0)); });
bool any2_16763 = false;
for (Walk t29807(get(g_16761, NM(168), SITE(19358))); t29807.next();) { Value m3_16764 = t29807.now();
if (truthy(get(m3_16764, NM(429), SITE(19359)))) {
{
(void)f1801(m3_16764, sm_16719, c2_16678, PX_16679, PY_16680, H6_16688);
(void)({ const Value t29808 = c2_16678; invoke(t29808, NM(146), SITE(19360), nullptr, uint32_t(0)); });
(void)(any2_16763 = true);
}
}
}
if (any2_16763) {
{
(void)({ const Value t29812 = ({ const Value t29809[] = {({ const Value t29810[] = {get(L2_16684, NM(246), SITE(19361)), WHITE30_16686, Value(0.1)}; call(mixc14_16683, undefined, t29810, uint32_t(3)); }), Value((({ double t29811 = (0.2 * num(wet6_16693)); (t29811 * num(get(g_16761, NM(75), SITE(19362)))); }) * shown3_16692))}; call(css11_16682, undefined, t29809, uint32_t(2)); }); set(c2_16678, NM(49), t29812, SITE(19363)); t29812; });
(void)({ const Value t29813 = c2_16678; invoke(t29813, NM(143), SITE(19364), nullptr, uint32_t(0)); });
}
}
}
}
}
}
if (truthy(({ const bool t29815 = less(calm2_16691, Value(0.12), 1); !t29815 ? Value(t29815) : ({ const Value t29814 = lengthOf(get(all6_16698, NM(584), SITE(19365)), SITE(19366)); truthy(t29814) ? t29814 : lengthOf(get(all6_16698, NM(529), SITE(19367)), SITE(19368)); }); }))) {
{
(void)({ const Value t29816 = c2_16678; invoke(t29816, NM(141), SITE(19369), nullptr, uint32_t(0)); });
for (Walk t29817(get(all6_16698, NM(584), SITE(19370))); t29817.next();) { Value p_16765 = t29817.now();
for (Walk t29818(({ const Value t29821 = p_16765; invoke(t29821, NM(3), SITE(19371), nullptr, uint32_t(0)); })); t29818.next();) { const Value t29819 = listOf(t29818.now()); Value i_16766 = element(t29819, 0.0); const Value t29820 = listOf(element(t29819, 1.0)); Value X_16767 = element(t29820, 0.0); Value o_16768 = element(t29820, 1.0);
(void)({ const Value t29822 = c2_16678; const Value t29823 = element(t29822, (truthy(i_16766) ? TX(89) : TX(90))); ({ const Value t29824[] = {({ const Value t29825[] = {X_16767, add(Value(G.OURS_33), o_16768)}; call(PX_16679, undefined, t29825, uint32_t(2)); }), f1792(X_16767, o_16768, PY_16680, H6_16688)}; call(t29823, t29822, t29824, uint32_t(2)); }); });
}
}
for (Walk t29826(get(all6_16698, NM(529), SITE(19372))); t29826.next();) { Value m3_16769 = t29826.now();
{
(void)f1801(m3_16769, sm_16719, c2_16678, PX_16679, PY_16680, H6_16688);
(void)({ const Value t29827 = c2_16678; invoke(t29827, NM(146), SITE(19373), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t29829 = ({ const Value t29828[] = {BLACK22_16687, Value(((0.3 * num(calm2_16691)) * shown3_16692))}; call(css11_16682, undefined, t29828, uint32_t(2)); }); set(c2_16678, NM(140), t29829, SITE(19374)); t29829; });
(void)({ const double t29830 = 0.8; set(c2_16678, NM(144), Value(t29830), SITE(19375)); t29830; });
(void)({ const Value t29831 = c2_16678; invoke(t29831, NM(145), SITE(19376), nullptr, uint32_t(0)); });
}
}
for (Walk t29832(({ const Value t29833 = lines3_16718; invoke(t29833, NM(1277), SITE(19377), nullptr, uint32_t(0)); })); t29832.next();) { Value g_16770 = t29832.now();
{
(void)({ const Value t29834 = c2_16678; invoke(t29834, NM(141), SITE(19378), nullptr, uint32_t(0)); });
for (Walk t29835(get(g_16770, NM(168), SITE(19379))); t29835.next();) { Value m3_16771 = t29835.now();
(void)f1801(m3_16771, MISSING, c2_16678, PX_16679, PY_16680, H6_16688);
}
(void)({ const Value t29839 = ({ const Value t29836[] = {(less(get(g_16770, NM(166), SITE(19382)), Value(1.0), 1) ? ({ const Value t29837[] = {get(L2_16684, NM(204), SITE(19380)), WHITE30_16686, Value((0.4 * num(get(L2_16684, NM(231), SITE(19381)))))}; call(mixc14_16683, undefined, t29837, uint32_t(3)); }) : BLACK22_16687), Value((({ double t29838 = (std::fabs((1.0 - num(get(g_16770, NM(166), SITE(19383))))) * 0.85); (t29838 * num(get(g_16770, NM(75), SITE(19384)))); }) * shown3_16692))}; call(css11_16682, undefined, t29836, uint32_t(2)); }); set(c2_16678, NM(140), t29839, SITE(19385)); t29839; });
(void)({ const Value t29840 = get(g_16770, NM(30), SITE(19386)); set(c2_16678, NM(144), t29840, SITE(19387)); t29840; });
(void)({ const Value t29841 = c2_16678; invoke(t29841, NM(145), SITE(19388), nullptr, uint32_t(0)); });
}
}
if ((!truthy(get(R3_16677, NM(106), SITE(19389))) || less(calm2_16691, Value(2.0), 0))) {
for (Walk t29842(solid__16700); t29842.next();) { const Value t29843 = t29842.now(); needObject(t29843); Value a2_16772 = get(t29843, NM(75), SITE(19390)); Value b_16773 = get(t29843, NM(76), SITE(19391)); Value k_16774 = get(t29843, NM(117), SITE(19392));
{
Value Q_16775 = ({ const Value t29844 = world_16681; ({ const Value t29845[] = {Value((num(add(a2_16772, b_16773)) / 2.0))}; invoke(t29844, NM(98), SITE(19393), t29845, uint32_t(1)); }); }); double n3_16776 = std::floor(num(add(get(Q_16775, NM(97), SITE(19394)), Value(0.02)))); double m3_16777 = std::floor(num(add(get(Q_16775, NM(200), SITE(19395)), Value(0.02)))); bool pale2_16778 = (equal(get(k_16774, NM(9), SITE(19396)), TX(9)) || equal(get(k_16774, NM(9), SITE(19397)), TX(1733)));
if (less(get(k_16774, NM(518), SITE(19398)), Value(0.05), 0)) {
continue;
}

(void)({ const Value t29846 = c2_16678; invoke(t29846, NM(141), SITE(19399), nullptr, uint32_t(0)); });
{ double l_16782 = 0.0;
for (; (l_16782 < (n3_16776 + m3_16777)); (l_16782 = (l_16782 + 1.0))) {
for (Walk t29848(listed({Value((-G.TRACK_60)), Value(G.TRACK_60)})); t29848.next();) { Value e_16783 = t29848.now();
{
Value z_16784 = f1803(l_16782, n3_16776, world_16681);
(void)({ const Value t29849[] = {K_16676, R3_16677, a2_16772, b_16773, Value(function(w1806, "", 1, {z_16784, e_16783}, 2)), Value(function(w1807, "", 1, {z_16784, e_16783}, 2))}; call(G.piece_1453, undefined, t29849, uint32_t(6)); });
}
}
} }
(void)({ const Value t29851 = ({ const Value t29850[] = {(pale2_16778 ? listed({Value(40.0), Value(38.0), Value(34.0)}) : BLACK22_16687), Value((((pale2_16778 ? 0.11 : 0.085) * num(get(k_16774, NM(518), SITE(19400)))) * shown3_16692))}; call(css11_16682, undefined, t29850, uint32_t(2)); }); set(c2_16678, NM(49), t29851, SITE(19401)); t29851; });
(void)({ const Value t29852 = c2_16678; invoke(t29852, NM(143), SITE(19402), nullptr, uint32_t(0)); });
}
}
}
}
}
return undefined;
}
// wall4 50219
bool f1864(Value q2_17042) { 
return (less(get(q2_17042, NM(485), SITE(19672)), Value(0.55), 1) && less(get(q2_17042, NM(1289), SITE(19673)), Value(3.4), 2));
}
Value w1864(const Call& c) { (void)c;  return Value(f1864(c[0])); }
// function 53214
Value w1981(const Call& c) { (void)c;     Value a2_18444 = c[0]; Value q2_18445 = c[1]; 
return Value(Jmax(num(a2_18444), num(lengthOf(get(q2_18445, NM(185), SITE(21925)), SITE(21926)))));
}
// lit6 53548
Value f2017(Value a2_18702, Value j_18703, Box* L2_17771, Value r_18684, Box* win3_17791, double haze2_18685, Value i_18680) { Globals& G = *now_; if (missing(a2_18702)) a2_18702 = Value(1.0); 
return ({ const Value t35172[] = {G.WARM7_1542, Value(((num((equal(j_18703, ({ 0.0; undefined; })) ? ({ const Value t35173[] = {get(L2_17771->v, NM(328), SITE(22594)), f2014(Value(58.0), undefined, i_18680), Value(0.0), Value((-4.0)), Value(1.2)}; call(G.lampAt_1503, undefined, t35173, uint32_t(5)); }) : ({ const Value t35174[] = {f2014(Value(60.0), j_18703, i_18680), f2014(Value(61.0), j_18703, i_18680)}; call(win3_17791->v, undefined, t35174, uint32_t(2)); }))) * (1.0 - (0.55 * haze2_18685))) * num(a2_18702)))}; call(G.css_1467, undefined, t35172, uint32_t(2)); });
}
Value w2017(const Call& c) { (void)c; Box* L2_17771 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value r_18684 = c.fn->held_()[1]; Box* win3_17791 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const double haze2_18685 = num(c.fn->held_()[3]); const Value i_18680 = c.fn->held_()[4]; return Value(f2017(c[0], c[1], L2_17771, r_18684, win3_17791, haze2_18685, i_18680)); }
// little_ 54096
Value f2035(Value q2_18881, Box* f3_17735, Box* dz_17727, Box* PX_17750, Box* PY_17751, Value world_17716, Box* land_17732, Box* line8_17807, Box* airy2_17809, Box* tone3_17811, Box* L2_17771, Box* c2_17714, Box* SOFT7_17774, Box* herd_17917, Box* time_17729, Box* here3_17742, Box* dust2_17918, Box* veh_17959, Box* turn4_17731, Box* white2_17765, Box* blinkOn_17919, Box* folk3_17913, Box* looks_17912, Box* RG_17728, Box* v_17724, Box* s2_17737, Box* frost_17801, Box* LEAFS2_17796, Box* stroll2_17914, Value st4_17717, Box* keep4_17822, Box* big3_17815, Box* sunX_17756, Box* view10_17752, Box* along3_17920, Box* inTunnel_17828, Value box10_17715, Box* right_17749, Box* vel_17723, Box* k_17734, Box* H0_17744, Box* yh_17747, Box* bot_17748, Box* X02_17846, Box* X12_17847, Box* pale2_17806, Box* here__17769, Box* sky2_17753, Box* lamps3_17784, Box* lampK_17781, Box* glare_17786, Box* thick_17788, Box* win3_17791, Box* hour_17787, Box* dew_17814, Box* doy_17760, Box* sunEl_17754, Box* bare6_17762, Box* autumn2_17761, Box* snow2_17763, Box* ra_17766, Box* rb_17767, Box* rt_17768, Box* now3_17793, Box* own8_17722, Box* len_17733, Box* water5_17827, Box* seaNow_17836, Box* FARS2_17841, Box* motor_17842, Box* across2_17881, Box* dry6_17802, Box* ground4_17804, Box* rock3_17805, Box* smear_17812, Box* ride4_17957, Box* lives_17909, Box* animal_17915, Box* headlamp_17961, Box* near13_17854, Box* clearOf_17861, Box* kit__17818, Box* WX_17772, Box* note2_17816, Box* rests_17718, Box* gone__17730, Box* snowy7_17800, Box* carX_17745, Box* mo_17721, Box* need3_17779, Box* facing_17758, Box* w_17719) { Globals& G = *now_; 
const Value t35360 = q2_18881; needObject(t35360); Value z_18882 = get(t35360, NM(88), SITE(22679)); Value r_18883 = get(t35360, NM(108), SITE(22680)); Value name_18884 = get(t35360, NM(18), SITE(22681)); double m3_18885 = (num(f3_17735->v) / num(add(z_18882, dz_17727->v))); Value X_18886 = get(q2_18881, NM(64), SITE(22682)); Value at14_18887 = Value(function(w2036, "at14", 1, {Value(reinterpret_cast<uint64_t>(PX_17750), 0), z_18882, Value(reinterpret_cast<uint64_t>(PY_17751), 0), world_17716, Value(reinterpret_cast<uint64_t>(land_17732), 0), Value(reinterpret_cast<uint64_t>(carX_17745), 0), Value(reinterpret_cast<uint64_t>(s2_17737), 0), Value(reinterpret_cast<uint64_t>(f3_17735), 0), Value(reinterpret_cast<uint64_t>(dz_17727), 0), Value(reinterpret_cast<uint64_t>(yh_17747), 0), Value(reinterpret_cast<uint64_t>(H0_17744), 0)}, 2)); Value ink_18888 = ({ const Value t35361[] = {line8_17807->v, Value((0.66 * (1.0 - (f2172(z_18882, st4_17717, here3_17742) * 0.8))))}; call(G.css_1467, undefined, t35361, uint32_t(2)); }); Value fill_18889 = Value(function(w2037, "fill", 1, {Value(reinterpret_cast<uint64_t>(tone3_17811), 0), z_18882, Value(reinterpret_cast<uint64_t>(L2_17771), 0), Value(reinterpret_cast<uint64_t>(ground4_17804), 0), Value(reinterpret_cast<uint64_t>(airy2_17809), 0), st4_17717, Value(reinterpret_cast<uint64_t>(here3_17742), 0)}, 2)); const Value t35362 = listOf(f2036(X_18886, PX_17750, z_18882, PY_17751, world_17716, land_17732, carX_17745, s2_17737, f3_17735, dz_17727, yh_17747, H0_17744)); Value x_18890 = element(t35362, 0.0); Value y_18891 = element(t35362, 1.0);
(void)({ const Value t35363 = c2_17714->v; invoke(t35363, NM(54), SITE(22683), nullptr, uint32_t(0)); });
Value shade8_18892 = Value(function(w2038, "shade8", 3, {Value(reinterpret_cast<uint64_t>(L2_17771), 0), Value(reinterpret_cast<uint64_t>(SOFT7_17774), 0), Value(reinterpret_cast<uint64_t>(c2_17714), 0), Value(m3_18885)}, 2)); Value put5_18893 = Value(function(w2039, "put5", 4, {Value(reinterpret_cast<uint64_t>(c2_17714), 0), Value(m3_18885), ink_18888, fill_18889, Value(reinterpret_cast<uint64_t>(tone3_17811), 0), z_18882, Value(reinterpret_cast<uint64_t>(L2_17771), 0), Value(reinterpret_cast<uint64_t>(ground4_17804), 0), Value(reinterpret_cast<uint64_t>(airy2_17809), 0), st4_17717, Value(reinterpret_cast<uint64_t>(here3_17742), 0)}, 2)); Value field4_18894 = Value(function(w2040, "field4", 1, {z_18882, world_17716, Value(reinterpret_cast<uint64_t>(land_17732), 0)}, 2)); Value own9_18895 = ({ Value t35365; t35365 = ({ const Value t35366 = get(get(world_17716, NM(63), SITE(22684)), NM(1416), SITE(22685)); if (t35366.none()) goto L35364; element(t35366, name_18884); }); L35364: t35365; });
if (truthy(own9_18895)) {
(void)({ const Value t35367[] = {f2176(keep4_17822, big3_17815, turn4_17731, sunX_17756, view10_17752, along3_17920, inTunnel_17828, c2_17714, box10_17715, right_17749, world_17716, land_17732, st4_17717, s2_17737, v_17724, vel_17723, f3_17735, k_17734, dz_17727, PX_17750, PY_17751, H0_17744, yh_17747, bot_17748, X02_17846, X12_17847, L2_17771, line8_17807, pale2_17806, white2_17765, here3_17742, here__17769, time_17729, sky2_17753, lamps3_17784, lampK_17781, glare_17786, thick_17788, win3_17791, hour_17787, dew_17814, doy_17760, sunEl_17754, bare6_17762, autumn2_17761, snow2_17763, ra_17766, rb_17767, rt_17768, RG_17728, now3_17793, own8_17722, len_17733, water5_17827, seaNow_17836, FARS2_17841, motor_17842, tone3_17811, across2_17881, airy2_17809, frost_17801, dry6_17802, ground4_17804, rock3_17805, smear_17812, ride4_17957, veh_17959, folk3_17913, lives_17909, herd_17917, animal_17915, stroll2_17914, looks_17912, dust2_17918, blinkOn_17919, headlamp_17961, near13_17854, clearOf_17861, kit__17818), q2_18881, made(SHAPE(386), {x_18890, y_18891, Value(m3_18885), X_18886, z_18882, r_18883, at14_18887, ink_18888, fill_18889, shade8_18892, put5_18893, field4_18894})}; call(own9_18895, undefined, t35367, uint32_t(3)); });
} else {
if (equal(name_18884, TX(1777))) {
{
double n3_18910 = double(i32((4.0 + (num(({ const Value t35368[] = {Value(1.0)}; call(r_18883, undefined, t35368, uint32_t(1)); })) * 6.0))) | i32(0.0));
{ double j_18911 = 0.0;
for (; (j_18911 < n3_18910); (j_18911 = (j_18911 + 1.0))) {
{
const Value t35372 = listOf(f2036(({ Value t35371 = add(X_18886, Value(((j_18911 - (n3_18910 / 2.0)) * 7.0))); add(t35371, Value((4.0 * num(({ const Value t35370[] = {Value(971.0), Value(j_18911), get(q2_18881, NM(92), SITE(22686))}; call(G.hash_29, undefined, t35370, uint32_t(3)); }))))); }), PX_17750, z_18882, PY_17751, world_17716, land_17732, carX_17745, s2_17737, f3_17735, dz_17727, yh_17747, H0_17744)); Value x12_18912 = element(t35372, 0.0); Value y12_18913 = element(t35372, 1.0);
bool side7_18914 = less(({ const Value t35373[] = {Value(972.0), Value(j_18911), get(q2_18881, NM(92), SITE(22687))}; call(G.hash_29, undefined, t35373, uint32_t(3)); }), Value(0.45), 0); Value straw_18915 = ({ Value t35374 = listed({listed({Value(182.0), Value(158.0), Value(98.0)}), listed({Value(170.0), Value(146.0), Value(88.0)})}); element(t35374, double(i32(j_18911) & i32(1.0))); });
(void)f2038(x12_18912, y12_18913, Value((side7_18914 ? 0.75 : 0.7)), L2_17771, SOFT7_17774, c2_17714, m3_18885);
(void)f2039((side7_18914 ? TX(1778) : TX(1779)), x12_18912, y12_18913, straw_18915, undefined, c2_17714, m3_18885, ink_18888, fill_18889, tone3_17811, z_18882, L2_17771, ground4_17804, airy2_17809, st4_17717, here3_17742);
}
} }
}
} else {
if (truthy(element(G.HERD_1583, name_18884))) {
(void)f2051(q2_18881, name_18884, undefined, L2_17771, c2_17714, WX_17772, here3_17742, time_17729, s2_17737, v_17724, land_17732, animal_17915, lampK_17781, glare_17786, PX_17750, PY_17751, f3_17735, dz_17727, note2_17816, box10_17715, right_17749, world_17716, tone3_17811, airy2_17809, line8_17807, carX_17745, yh_17747, H0_17744, st4_17717, keep4_17822, big3_17815, turn4_17731, sunX_17756, view10_17752, along3_17920, inTunnel_17828, vel_17723, k_17734, bot_17748, X02_17846, X12_17847, pale2_17806, white2_17765, here__17769, sky2_17753, lamps3_17784, thick_17788, win3_17791, hour_17787, dew_17814, doy_17760, sunEl_17754, bare6_17762, autumn2_17761, snow2_17763, ra_17766, rb_17767, rt_17768, RG_17728, now3_17793, own8_17722, len_17733, water5_17827, seaNow_17836, FARS2_17841, motor_17842, across2_17881, frost_17801, dry6_17802, ground4_17804, rock3_17805, smear_17812, ride4_17957, veh_17959, folk3_17913, lives_17909, herd_17917, stroll2_17914, looks_17912, dust2_17918, blinkOn_17919, headlamp_17961, near13_17854, clearOf_17861, kit__17818);
} else {
if (equal(name_18884, TX(1780))) {
{
double T5_18916 = 66.0; double u_18917 = Jmod(num(({ double t35376 = (num(time_17729->v) / T5_18916); add(Value(t35376), ({ const Value t35375[] = {Value(1.0)}; call(r_18883, undefined, t35375, uint32_t(1)); })); })), 2.0); double on13_18918 = ((u_18917 < 1.0) ? u_18917 : (2.0 - u_18917)); double dir_18919 = ((u_18917 < 1.0) ? 1.0 : (-1.0)); double X13_18920 = ((num(X_18886) - 90.0) + (180.0 * on13_18918));
if (less(get(here3_17742->v, NM(468), SITE(22688)), Value(0.3), 0)) {
(void)f2053(Value((X13_18920 - (dir_18919 * 2.5))), field4_18894, z_18882, Value(dir_18919), Value(8.0), Value(34.0), Value(2.4), Value(0.4), Value(2.7), f3_17735, dz_17727, time_17729, c2_17714, PX_17750, PY_17751, tone3_17811, L2_17771, here3_17742, carX_17745, s2_17737, yh_17747, H0_17744, ground4_17804, airy2_17809, st4_17717);
}
(void)f2122(made(SHAPE(387), {(less(({ const Value t35377[] = {Value(3.0)}; call(r_18883, undefined, t35377, uint32_t(1)); }), Value(0.5), 0) ? TX(1781) : TX(1780)), (less(({ const Value t35378[] = {Value(3.0)}; call(r_18883, undefined, t35378, uint32_t(1)); }), Value(0.5), 0) ? TX(1782) : TX(26)), Value(X13_18920), Value(dir_18919), Value(2.7), Value(5.0), (less(({ const Value t35379[] = {Value(2.0)}; call(r_18883, undefined, t35379, uint32_t(1)); }), Value(0.5), 0) ? TX(1783) : TX(1784)), Value((180.0 * on13_18918)), Value(1.0)}), z_18882, field4_18894, undefined, note2_17816, c2_17714, rests_17718, f3_17735, dz_17727, world_17716, tone3_17811, L2_17771, airy2_17809, pale2_17806, time_17729, PX_17750, PY_17751, mo_17721, need3_17779, carX_17745, s2_17737, yh_17747, H0_17744, facing_17758, sunX_17756, w_17719, near13_17854, keep4_17822, big3_17815, turn4_17731, view10_17752, along3_17920, inTunnel_17828, box10_17715, right_17749, land_17732, st4_17717, v_17724, vel_17723, k_17734, bot_17748, X02_17846, X12_17847, line8_17807, white2_17765, here3_17742, here__17769, sky2_17753, lamps3_17784, lampK_17781, glare_17786, thick_17788, win3_17791, hour_17787, dew_17814, doy_17760, sunEl_17754, bare6_17762, autumn2_17761, snow2_17763, ra_17766, rb_17767, rt_17768, RG_17728, now3_17793, own8_17722, len_17733, water5_17827, seaNow_17836, FARS2_17841, motor_17842, across2_17881, frost_17801, dry6_17802, ground4_17804, rock3_17805, smear_17812, ride4_17957, veh_17959, folk3_17913, lives_17909, herd_17917, animal_17915, stroll2_17914, looks_17912, dust2_17918, blinkOn_17919, headlamp_17961, clearOf_17861, kit__17818);
}
} else {
if (equal(name_18884, TX(1776))) {
{
double u_18921 = Jmod(num(({ double t35381 = (num(time_17729->v) / 95.0); add(Value(t35381), ({ const Value t35380[] = {Value(1.0)}; call(r_18883, undefined, t35380, uint32_t(1)); })); })), 2.0); double dir_18922 = ((u_18921 < 1.0) ? 1.0 : (-1.0)); double X13_18923 = (num(add(X_18886, Value((((u_18921 < 1.0) ? u_18921 : (2.0 - u_18921)) * 640.0)))) - 320.0);
(void)f2053(Value((X13_18923 - (dir_18922 * 2.0))), field4_18894, z_18882, Value(dir_18922), Value(18.0), Value(85.0), Value(9.0), Value(0.42), Value(6.7), f3_17735, dz_17727, time_17729, c2_17714, PX_17750, PY_17751, tone3_17811, L2_17771, here3_17742, carX_17745, s2_17737, yh_17747, H0_17744, ground4_17804, airy2_17809, st4_17717);
(void)f2122(made(SHAPE(388), {TX(1274), Value(X13_18923), Value(dir_18922), Value(6.7), Value(5.2), TX(1785), Value((640.0 * ((u_18921 < 1.0) ? u_18921 : (2.0 - u_18921))))}), z_18882, field4_18894, undefined, note2_17816, c2_17714, rests_17718, f3_17735, dz_17727, world_17716, tone3_17811, L2_17771, airy2_17809, pale2_17806, time_17729, PX_17750, PY_17751, mo_17721, need3_17779, carX_17745, s2_17737, yh_17747, H0_17744, facing_17758, sunX_17756, w_17719, near13_17854, keep4_17822, big3_17815, turn4_17731, view10_17752, along3_17920, inTunnel_17828, box10_17715, right_17749, land_17732, st4_17717, v_17724, vel_17723, k_17734, bot_17748, X02_17846, X12_17847, line8_17807, white2_17765, here3_17742, here__17769, sky2_17753, lamps3_17784, lampK_17781, glare_17786, thick_17788, win3_17791, hour_17787, dew_17814, doy_17760, sunEl_17754, bare6_17762, autumn2_17761, snow2_17763, ra_17766, rb_17767, rt_17768, RG_17728, now3_17793, own8_17722, len_17733, water5_17827, seaNow_17836, FARS2_17841, motor_17842, across2_17881, frost_17801, dry6_17802, ground4_17804, rock3_17805, smear_17812, ride4_17957, veh_17959, folk3_17913, lives_17909, herd_17917, animal_17915, stroll2_17914, looks_17912, dust2_17918, blinkOn_17919, headlamp_17961, clearOf_17861, kit__17818);
}
} else {
if (equal(name_18884, TX(957))) {
{
double u_18924 = Jmod(num(({ Value t35383 = add(TX(957), Value(double(i32((num(({ const Value t35382[] = {Value(1.0)}; call(r_18883, undefined, t35382, uint32_t(1)); })) * 10000.0)) | i32(0.0)))); f2153(t35383, Value((1.2 + (0.35 * num(get(here3_17742->v, NM(293), SITE(22689)))))), gone__17730); })), 340.0); const Value t35384 = listOf(f2036(Value((num(add(X_18886, Value(170.0))) - u_18924)), PX_17750, z_18882, PY_17751, world_17716, land_17732, carX_17745, s2_17737, f3_17735, dz_17727, yh_17747, H0_17744)); Value x12_18925 = element(t35384, 0.0); Value y12_18926 = element(t35384, 1.0);
if (less(get(here3_17742->v, NM(468), SITE(22690)), Value(0.3), 0)) {
{
double hop2_18927 = (std::fabs(std::sin((u_18924 * 1.1))) * 0.45); double R3_18928 = (0.45 * m3_18885);
(void)f2038(x12_18925, y12_18926, Value((0.42 * (1.0 - (0.5 * hop2_18927)))), L2_17771, SOFT7_17774, c2_17714, m3_18885);
(void)({ const Value t35385 = c2_17714->v; ({ const Value t35386[] = {x12_18925, Value(((num(y12_18926) - (hop2_18927 * m3_18885)) - R3_18928))}; invoke(t35385, NM(165), SITE(22691), t35386, uint32_t(2)); }); });
(void)({ const Value t35387 = c2_17714->v; ({ const Value t35388[] = {Value(((-u_18924) / 0.45))}; invoke(t35387, NM(531), SITE(22692), t35388, uint32_t(1)); }); });
(void)({ Value t35390 = c2_17714->v; ({ const Value t35389 = f2037(listed({Value(176.0), Value(146.0), Value(96.0)}), undefined, tone3_17811, z_18882, L2_17771, ground4_17804, airy2_17809, st4_17717, here3_17742); set(t35390, NM(140), t35389, SITE(22693)); t35389; }); });
(void)({ const double t35391 = 0.8; set(c2_17714->v, NM(144), Value(t35391), SITE(22694)); t35391; });
(void)({ const Value t35392 = c2_17714->v; invoke(t35392, NM(141), SITE(22695), nullptr, uint32_t(0)); });
{ double j_18929 = 0.0;
for (; (j_18929 < 7.0); (j_18929 = (j_18929 + 1.0))) {
{
double a2_18930 = (j_18929 * 0.9);
(void)({ const Value t35394 = c2_17714->v; ({ const Value t35395[] = {Value((std::cos(a2_18930) * R3_18928)), Value((std::sin(a2_18930) * R3_18928))}; invoke(t35394, NM(148), SITE(22696), t35395, uint32_t(2)); }); });
(void)({ const Value t35396 = c2_17714->v; ({ const Value t35397[] = {Value(((std::sin(j_18929) * R3_18928) * 0.7)), Value(((std::cos((j_18929 * 2.0)) * R3_18928) * 0.7)), Value((std::cos((a2_18930 + 2.4)) * R3_18928)), Value((std::sin((a2_18930 + 2.4)) * R3_18928))}; invoke(t35396, NM(329), SITE(22697), t35397, uint32_t(4)); }); });
}
} }
(void)({ const Value t35398 = c2_17714->v; ({ const Value t35399[] = {Value(0.0), Value(0.0), Value((R3_18928 * 0.9)), Value(0.0), Value(G.TAU32_1532)}; invoke(t35398, NM(158), SITE(22698), t35399, uint32_t(5)); }); });
(void)({ const Value t35400 = c2_17714->v; invoke(t35400, NM(145), SITE(22699), nullptr, uint32_t(0)); });
}
}
}
} else {
if (equal(name_18884, TX(1786))) {
{
(void)f2038(x_18890, y_18891, Value(3.0), L2_17771, SOFT7_17774, c2_17714, m3_18885);
(void)f2039(TX(1786), x_18890, y_18891, listed({Value(120.0), Value(74.0), Value(58.0)}), undefined, c2_17714, m3_18885, ink_18888, fill_18889, tone3_17811, z_18882, L2_17771, ground4_17804, airy2_17809, st4_17717, here3_17742);
double a2_18931 = (std::sin(({ double t35402 = (num(time_17729->v) * 0.9); (t35402 + (num(({ const Value t35401[] = {Value(1.0)}; call(r_18883, undefined, t35401, uint32_t(1)); })) * 6.0)); })) * 0.3); double S37_18932 = std::sin(a2_18931); double K_18933 = std::cos(a2_18931);
(void)({ const Value t35403 = ink_18888; set(c2_17714->v, NM(140), t35403, SITE(22700)); t35403; });
(void)({ const double t35404 = Jmax(1.2, (0.28 * m3_18885)); set(c2_17714->v, NM(144), Value(t35404), SITE(22701)); t35404; });
(void)({ const Value t35405 = c2_17714->v; invoke(t35405, NM(141), SITE(22702), nullptr, uint32_t(0)); });
(void)({ const Value t35406 = c2_17714->v; ({ Arr* t35407 = array(1); spread(t35407, f2041((-1.9), 0.0, x_18890, K_18933, S37_18932, m3_18885, y_18891)); const Value t35407r = invoke(t35406, NM(148), SITE(22703), t35407->a, uint32_t(t35407->n)); keep(t35407); t35407r; }); });
(void)({ const Value t35408 = c2_17714->v; ({ Arr* t35409 = array(1); spread(t35409, f2041(2.3, 0.0, x_18890, K_18933, S37_18932, m3_18885, y_18891)); const Value t35409r = invoke(t35408, NM(147), SITE(22704), t35409->a, uint32_t(t35409->n)); keep(t35409); t35409r; }); });
(void)({ const Value t35410 = c2_17714->v; invoke(t35410, NM(145), SITE(22705), nullptr, uint32_t(0)); });
(void)({ const double t35411 = 1.0; set(c2_17714->v, NM(144), Value(t35411), SITE(22706)); t35411; });
(void)({ Value t35413 = c2_17714->v; ({ const Value t35412 = f2037(listed({Value(120.0), Value(74.0), Value(58.0)}), undefined, tone3_17811, z_18882, L2_17771, ground4_17804, airy2_17809, st4_17717, here3_17742); set(t35413, NM(49), t35412, SITE(22707)); t35412; }); });
(void)({ const Value t35414 = c2_17714->v; invoke(t35414, NM(141), SITE(22708), nullptr, uint32_t(0)); });
(void)({ const Value t35415 = c2_17714->v; ({ Arr* t35416 = array(1); spread(t35416, f2041(2.2, 0.8, x_18890, K_18933, S37_18932, m3_18885, y_18891)); const Value t35416r = invoke(t35415, NM(148), SITE(22709), t35416->a, uint32_t(t35416->n)); keep(t35416); t35416r; }); });
(void)({ const Value t35417 = c2_17714->v; ({ Arr* t35418 = array(2); spread(t35418, f2041(3.1, 0.0, x_18890, K_18933, S37_18932, m3_18885, y_18891)); spread(t35418, f2041(2.2, (-1.1), x_18890, K_18933, S37_18932, m3_18885, y_18891)); const Value t35418r = invoke(t35417, NM(329), SITE(22710), t35418->a, uint32_t(t35418->n)); keep(t35418); t35418r; }); });
(void)({ const Value t35419 = c2_17714->v; invoke(t35419, NM(146), SITE(22711), nullptr, uint32_t(0)); });
(void)({ const Value t35420 = c2_17714->v; invoke(t35420, NM(143), SITE(22712), nullptr, uint32_t(0)); });
(void)({ const Value t35421 = c2_17714->v; invoke(t35421, NM(145), SITE(22713), nullptr, uint32_t(0)); });
Value e_18935 = f2041(2.65, (-0.4), x_18890, K_18933, S37_18932, m3_18885, y_18891);
(void)({ const Value t35422 = c2_17714->v; invoke(t35422, NM(141), SITE(22714), nullptr, uint32_t(0)); });
(void)({ const Value t35423 = c2_17714->v; ({ const Value t35424[] = {add(x_18890, Value((2.65 * m3_18885))), element(e_18935, 1.0)}; invoke(t35423, NM(148), SITE(22715), t35424, uint32_t(2)); }); });
(void)({ const Value t35425 = c2_17714->v; ({ const Value t35426[] = {add(x_18890, Value((2.65 * m3_18885))), y_18891}; invoke(t35425, NM(147), SITE(22716), t35426, uint32_t(2)); }); });
Value b_18936 = f2041((-1.8), 0.0, x_18890, K_18933, S37_18932, m3_18885, y_18891);
(void)({ const Value t35427 = c2_17714->v; ({ const Value t35428[] = {element(b_18936, 0.0), element(b_18936, 1.0)}; invoke(t35427, NM(148), SITE(22717), t35428, uint32_t(2)); }); });
(void)({ const Value t35429 = c2_17714->v; ({ const Value t35430[] = {Value((num(x_18890) - (1.65 * m3_18885))), Value((num(y_18891) - (1.5 * m3_18885)))}; invoke(t35429, NM(147), SITE(22718), t35430, uint32_t(2)); }); });
(void)({ const Value t35431 = c2_17714->v; invoke(t35431, NM(145), SITE(22719), nullptr, uint32_t(0)); });
}
} else {
if (equal(name_18884, TX(1787))) {
{
(void)f2039(TX(1787), x_18890, y_18891, listed({Value(120.0), Value(96.0), Value(80.0)}), undefined, c2_17714, m3_18885, ink_18888, fill_18889, tone3_17811, z_18882, L2_17771, ground4_17804, airy2_17809, st4_17717, here3_17742);
(void)({ const Value t35432 = ink_18888; set(c2_17714->v, NM(140), t35432, SITE(22720)); t35432; });
(void)({ const double t35433 = 0.8; set(c2_17714->v, NM(144), Value(t35433), SITE(22721)); t35433; });
(void)({ const Value t35434 = c2_17714->v; invoke(t35434, NM(141), SITE(22722), nullptr, uint32_t(0)); });
Value t_18939 = f2153(TX(1788), Value((num(({ const Value t35435[] = {get(here3_17742->v, NM(293), SITE(22723)), Value(1.0), Value(8.0)}; call(G.clamp_25, undefined, t35435, uint32_t(3)); })) * 0.35)), gone__17730);
{ double j_18940 = 0.0;
for (; (j_18940 < 9.0); (j_18940 = (j_18940 + 1.0))) {
{
Value a2_18941 = add(t_18939, Value((({ double t35437 = j_18940; (t35437 * G.TAU32_1532); }) / 9.0)));
(void)({ const Value t35438 = c2_17714->v; ({ const Value t35439[] = {x_18890, Value((num(y_18891) - (8.2 * m3_18885)))}; invoke(t35438, NM(148), SITE(22724), t35439, uint32_t(2)); }); });
(void)({ const Value t35440 = c2_17714->v; ({ const Value t35441[] = {add(x_18890, Value(((std::cos(num(a2_18941)) * 1.5) * m3_18885))), Value((num(y_18891) - ((8.2 + (std::sin(num(a2_18941)) * 1.7)) * m3_18885)))}; invoke(t35440, NM(147), SITE(22725), t35441, uint32_t(2)); }); });
}
} }
(void)({ const Value t35442 = c2_17714->v; ({ const Value t35443[] = {x_18890, Value((num(y_18891) - (8.2 * m3_18885)))}; invoke(t35442, NM(148), SITE(22726), t35443, uint32_t(2)); }); });
(void)({ const Value t35444 = c2_17714->v; ({ const Value t35445[] = {Value((num(x_18890) - (2.2 * m3_18885))), Value((num(y_18891) - (8.2 * m3_18885)))}; invoke(t35444, NM(147), SITE(22727), t35445, uint32_t(2)); }); });
(void)({ const Value t35446 = c2_17714->v; ({ const Value t35447[] = {Value((num(x_18890) - (2.2 * m3_18885))), Value((num(y_18891) - (8.7 * m3_18885)))}; invoke(t35446, NM(148), SITE(22728), t35447, uint32_t(2)); }); });
(void)({ const Value t35448 = c2_17714->v; ({ const Value t35449[] = {Value((num(x_18890) - (3.0 * m3_18885))), Value((num(y_18891) - (8.9 * m3_18885)))}; invoke(t35448, NM(147), SITE(22729), t35449, uint32_t(2)); }); });
(void)({ const Value t35450 = c2_17714->v; ({ const Value t35451[] = {Value((num(x_18890) - (3.0 * m3_18885))), Value((num(y_18891) - (7.5 * m3_18885)))}; invoke(t35450, NM(147), SITE(22730), t35451, uint32_t(2)); }); });
(void)({ const Value t35452 = c2_17714->v; ({ const Value t35453[] = {Value((num(x_18890) - (2.2 * m3_18885))), Value((num(y_18891) - (7.7 * m3_18885)))}; invoke(t35452, NM(147), SITE(22731), t35453, uint32_t(2)); }); });
(void)({ const Value t35454 = c2_17714->v; invoke(t35454, NM(146), SITE(22732), nullptr, uint32_t(0)); });
(void)({ const Value t35455 = c2_17714->v; invoke(t35455, NM(145), SITE(22733), nullptr, uint32_t(0)); });
}
} else {
if (equal(name_18884, TX(1789))) {
{
Value B13_18942 = ({ const Value t35456 = get(get(world_17716, NM(63), SITE(22734)), NM(1418), SITE(22735)); truthy(t35456) ? t35456 : Value(object()); }); Value l_18943 = ({ const Value t35458 = ({ const Value t35457 = element(B13_18942, get(here3_17742->v, NM(355), SITE(22736))); truthy(t35457) ? t35457 : element(B13_18942, TX(26)); }); truthy(t35458) ? t35458 : listed({TX(1790)}); }); Value t_18944 = element(l_18943, double(i32(({ Value t35460 = ({ const Value t35459[] = {get(world_17716, NM(86), SITE(22737)), get(q2_18881, NM(92), SITE(22738)), Value(5.0)}; call(G.spread_1587, undefined, t35459, uint32_t(3)); }); (num(t35460) * num(lengthOf(l_18943, SITE(22739)))); })) | i32(0.0)));
(void)f2039(TX(1789), x_18890, y_18891, ({ Value t35462 = listed({listed({Value(60.0), Value(84.0), Value(104.0)}), listed({Value(150.0), Value(60.0), Value(44.0)}), listed({Value(58.0), Value(92.0), Value(66.0)}), listed({Value(168.0), Value(132.0), Value(62.0)}), listed({Value(92.0), Value(66.0), Value(104.0)})}); element(t35462, double(i32((num(({ const Value t35461[] = {Value(2.0)}; call(r_18883, undefined, t35461, uint32_t(1)); })) * 5.0)) | i32(0.0))); }), undefined, c2_17714, m3_18885, ink_18888, fill_18889, tone3_17811, z_18882, L2_17771, ground4_17804, airy2_17809, st4_17717, here3_17742);
(void)({ Value t35465 = c2_17714->v; ({ const Value t35464 = ({ const Value t35463[] = {Value(Jmin(Jmin(15.0, (2.1 * m3_18885)), ((8.4 * m3_18885) / (num(lengthOf(t_18944, SITE(22740))) * 0.56)))), Value(700.0)}; call(G.F_114, undefined, t35463, uint32_t(2)); }); set(t35465, NM(48), t35464, SITE(22741)); t35464; }); });
(void)({ const Value t35466 = TX(34); set(c2_17714->v, NM(52), t35466, SITE(22742)); t35466; });
(void)({ Value t35469 = c2_17714->v; ({ const Value t35468 = ({ const Value t35467[] = {G.WHITE8_1543, Value((0.5 + (0.4 * num(get(L2_17771->v, NM(231), SITE(22743))))))}; call(G.css_1467, undefined, t35467, uint32_t(2)); }); set(t35469, NM(49), t35468, SITE(22744)); t35468; }); });
(void)({ const Value t35470 = c2_17714->v; ({ const Value t35471[] = {t_18944, x_18890, Value((num(y_18891) - (3.45 * m3_18885)))}; invoke(t35470, NM(53), SITE(22745), t35471, uint32_t(3)); }); });
(void)({ const Value t35472 = TX(35); set(c2_17714->v, NM(52), t35472, SITE(22746)); t35472; });
}
} else {
if (equal(name_18884, TX(1791))) {
{
Value l_18945 = ({ const Value t35473 = get(get(get(world_17716, NM(63), SITE(22747)), NM(560), SITE(22748)), NM(1382), SITE(22749)); truthy(t35473) ? t35473 : G.PARK_1588; }); Value K_2_18946 = ({ Value t35476 = G.PARKED2_1589; element(t35476, double(i32(({ Value t35475 = ({ const Value t35474[] = {get(world_17716, NM(86), SITE(22750)), get(q2_18881, NM(92), SITE(22751)), Value(6.0)}; call(G.spread_1587, undefined, t35474, uint32_t(3)); }); (num(t35475) * num(lengthOf(G.PARKED2_1589, SITE(22752)))); })) | i32(0.0))); }); Value k2_18947 = (equal(l_18945, G.PARK_1588) ? K_2_18946 : element(element(l_18945, double(i32(({ Value t35478 = ({ const Value t35477[] = {get(world_17716, NM(86), SITE(22753)), get(q2_18881, NM(92), SITE(22754)), Value(6.0)}; call(G.spread_1587, undefined, t35477, uint32_t(3)); }); (num(t35478) * num(lengthOf(l_18945, SITE(22755)))); })) | i32(0.0))), 0.0)); Value len__18948 = get(f433(k2_18947, undefined), NM(11), SITE(22756)); Value P15_18949 = get(get(get(world_17716, NM(63), SITE(22757)), NM(560), SITE(22758)), NM(237), SITE(22759));
(void)({ Value t35495 = made(SHAPE(389), {k2_18947, X_18886, Value((less(({ const Value t35479[] = {Value(1.0)}; call(r_18883, undefined, t35479, uint32_t(1)); }), Value(0.8), 0) ? 1.0 : (-1.0))), Value(0.0), len__18948, element(P15_18949, double(i32(({ Value t35481 = ({ const Value t35480[] = {Value(2.0)}; call(r_18883, undefined, t35480, uint32_t(1)); }); (num(t35481) * num(lengthOf(P15_18949, SITE(22760)))); })) | i32(0.0))), Value(0.0), (truthy(({ const bool t35492 = less(({ const Value t35488[] = {Value(7.0)}; call(r_18883, undefined, t35488, uint32_t(1)); }), Value(0.3), 0); !t35492 ? Value(t35492) : ({ Value t35490; t35490 = ({ const Value t35491 = get(get(get(world_17716, NM(63), SITE(22770)), NM(560), SITE(22771)), NM(1419), SITE(22772)); if (t35491.none()) goto L35489; element(t35491, k2_18947); }); L35489: t35490; }); })) ? element(element(element(element(get(get(get(world_17716, NM(63), SITE(22761)), NM(560), SITE(22762)), NM(1419), SITE(22763)), k2_18947), 0.0), 0.0), 0.0) : ((equal(Value(kindOf(get(get(get(world_17716, NM(63), SITE(22767)), NM(560), SITE(22768)), NM(1419), SITE(22769)))), TX(98)) && less(({ const Value t35487[] = {Value(7.0)}; call(r_18883, undefined, t35487, uint32_t(1)); }), Value(0.5), 0)) ? ({ Value t35483; t35483 = element(element(({ const Value t35486 = ({ const Value t35484 = get(get(world_17716, NM(63), SITE(22764)), NM(560), SITE(22765)); ({ const Value t35485[] = {k2_18947, made(SHAPE(390), {white2_17765->v})}; invoke(t35484, NM(1419), SITE(22766), t35485, uint32_t(2)); }); }); if (t35486.none()) goto L35482; element(t35486, 0.0); }), 0.0), 0.0); L35482: t35483; }) : null)), Value((({ Value t35494 = get(L2_17771->v, NM(328), SITE(22773)); less(t35494, Value((1.0 - (4.0 * num(({ const Value t35493[] = {Value(13.0)}; call(r_18883, undefined, t35493, uint32_t(1)); }))))), 0); }) && f2054(Value(1.1), time_17729))), Value(1.0)}); f2122(t35495, z_18882, get(world_17716, NM(344), SITE(22774)), undefined, note2_17816, c2_17714, rests_17718, f3_17735, dz_17727, world_17716, tone3_17811, L2_17771, airy2_17809, pale2_17806, time_17729, PX_17750, PY_17751, mo_17721, need3_17779, carX_17745, s2_17737, yh_17747, H0_17744, facing_17758, sunX_17756, w_17719, near13_17854, keep4_17822, big3_17815, turn4_17731, view10_17752, along3_17920, inTunnel_17828, box10_17715, right_17749, land_17732, st4_17717, v_17724, vel_17723, k_17734, bot_17748, X02_17846, X12_17847, line8_17807, white2_17765, here3_17742, here__17769, sky2_17753, lamps3_17784, lampK_17781, glare_17786, thick_17788, win3_17791, hour_17787, dew_17814, doy_17760, sunEl_17754, bare6_17762, autumn2_17761, snow2_17763, ra_17766, rb_17767, rt_17768, RG_17728, now3_17793, own8_17722, len_17733, water5_17827, seaNow_17836, FARS2_17841, motor_17842, across2_17881, frost_17801, dry6_17802, ground4_17804, rock3_17805, smear_17812, ride4_17957, veh_17959, folk3_17913, lives_17909, herd_17917, animal_17915, stroll2_17914, looks_17912, dust2_17918, blinkOn_17919, headlamp_17961, clearOf_17861, kit__17818); });
double out__18950 = (1.0 - num(({ const Value t35496[] = {get(L2_17771->v, NM(328), SITE(22775)), ({ const Value t35497[] = {Value(12.0)}; call(r_18883, undefined, t35497, uint32_t(1)); }), Value(0.0), Value((-5.0)), Value(1.2)}; call(G.lampAt_1503, undefined, t35496, uint32_t(5)); })));
if ((less(({ const Value t35498[] = {Value(4.0)}; call(r_18883, undefined, t35498, uint32_t(1)); }), Value(0.6), 0) && (out__18950 > 0.0))) {
{
(void)({ const double t35499 = out__18950; set(c2_17714->v, NM(163), Value(t35499), SITE(22776)); t35499; });
Value pose3_18951 = ({ Value t35501 = listed({TX(49), TX(51), TX(614), TX(613)}); element(t35501, double(i32((num(({ const Value t35500[] = {Value(5.0)}; call(r_18883, undefined, t35500, uint32_t(1)); })) * 4.0)) | i32(0.0))); });
(void)({ Value t35506 = ({ Value t35503 = add(add(X_18886, Value((num(len__18948) / 2.0))), Value(1.2)); add(t35503, ({ const Value t35502[] = {Value(6.0)}; call(r_18883, undefined, t35502, uint32_t(1)); })); }); f2044(t35506, z_18882, ({ Obj* t35504 = object(4); copyInto(t35504, f2042(get(q2_18881, NM(92), SITE(22777)), world_17716)); t35504->put(NM(95), (equal(pose3_18951, TX(49)) ? TX(49) : TX(51))); t35504->put(NM(10), ((equal(pose3_18951, TX(614)) || equal(pose3_18951, TX(613))) ? pose3_18951 : ({ 0.0; undefined; }))); t35504->put(NM(96), Value((less(({ const Value t35505[] = {Value(6.0)}; call(r_18883, undefined, t35505, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)))); Value{t35504}; }), note2_17816, c2_17714, PX_17750, box10_17715, right_17749, WX_17772, f3_17735, dz_17727, PY_17751, world_17716, land_17732, tone3_17811, L2_17771, line8_17807, airy2_17809, time_17729, carX_17745, s2_17737, keep4_17822, big3_17815, turn4_17731, sunX_17756, view10_17752, along3_17920, inTunnel_17828, st4_17717, v_17724, vel_17723, k_17734, H0_17744, yh_17747, bot_17748, X02_17846, X12_17847, pale2_17806, white2_17765, here3_17742, here__17769, sky2_17753, lamps3_17784, lampK_17781, glare_17786, thick_17788, win3_17791, hour_17787, dew_17814, doy_17760, sunEl_17754, bare6_17762, autumn2_17761, snow2_17763, ra_17766, rb_17767, rt_17768, RG_17728, now3_17793, own8_17722, len_17733, water5_17827, seaNow_17836, FARS2_17841, motor_17842, across2_17881, frost_17801, dry6_17802, ground4_17804, rock3_17805, smear_17812, ride4_17957, veh_17959, folk3_17913, lives_17909, herd_17917, animal_17915, stroll2_17914, looks_17912, dust2_17918, blinkOn_17919, headlamp_17961, near13_17854, clearOf_17861, kit__17818); });
if (less(({ const Value t35507[] = {Value(8.0)}; call(r_18883, undefined, t35507, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ double t35510 = ((num(X_18886) - (num(len__18948) / 2.0)) - 1.6); f2044(Value(t35510), z_18882, ({ Obj* t35508 = object(3); copyInto(t35508, f2042(add(get(q2_18881, NM(92), SITE(22778)), Value(7.0)), world_17716)); t35508->put(NM(117), Value((less(({ const Value t35509[] = {Value(9.0)}; call(r_18883, undefined, t35509, uint32_t(1)); }), Value(0.4), 0) ? 0.66 : 1.0))); t35508->put(NM(96), Value(1.0)); Value{t35508}; }), note2_17816, c2_17714, PX_17750, box10_17715, right_17749, WX_17772, f3_17735, dz_17727, PY_17751, world_17716, land_17732, tone3_17811, L2_17771, line8_17807, airy2_17809, time_17729, carX_17745, s2_17737, keep4_17822, big3_17815, turn4_17731, sunX_17756, view10_17752, along3_17920, inTunnel_17828, st4_17717, v_17724, vel_17723, k_17734, H0_17744, yh_17747, bot_17748, X02_17846, X12_17847, pale2_17806, white2_17765, here3_17742, here__17769, sky2_17753, lamps3_17784, lampK_17781, glare_17786, thick_17788, win3_17791, hour_17787, dew_17814, doy_17760, sunEl_17754, bare6_17762, autumn2_17761, snow2_17763, ra_17766, rb_17767, rt_17768, RG_17728, now3_17793, own8_17722, len_17733, water5_17827, seaNow_17836, FARS2_17841, motor_17842, across2_17881, frost_17801, dry6_17802, ground4_17804, rock3_17805, smear_17812, ride4_17957, veh_17959, folk3_17913, lives_17909, herd_17917, animal_17915, stroll2_17914, looks_17912, dust2_17918, blinkOn_17919, headlamp_17961, near13_17854, clearOf_17861, kit__17818); });
}
}
}
}
} else {
if (equal(name_18884, TX(304))) {
{
Value arid_18952 = get(element(RG_17728->v, get(here3_17742->v, NM(355), SITE(22779))), NM(458), SITE(22780)); Value fast_18953 = ({ const Value t35513 = ({ const Value t35512 = get(here3_17742->v, NM(448), SITE(22781)); !truthy(t35512) ? t35512 : Value(({ double t35511 = (num(v_17724->v) * 3.6); (t35511 > (num(get(here3_17742->v, NM(448), SITE(22782))) * 1.12)); })); }); !truthy(t35513) ? t35513 : Value((std::fabs((num(s2_17737->v) - num(X_18886))) < 130.0)); });
(void)({ Value t35516 = ({ Obj* t35514 = object(8); copyInto(t35514, ({ const Value t35515[] = {get(get(land_17732->v, NM(560), SITE(22783)), NM(809), SITE(22784))}; call(G.cop_648, undefined, t35515, uint32_t(1)); })); t35514->put(NM(64), X_18886); t35514->put(NM(96), Value(1.0)); t35514->put(NM(150), Value(0.0)); t35514->put(NM(11), Value(4.7)); t35514->put(NM(521), Value(0.0)); t35514->put(NM(552), fast_18953); t35514->put(NM(833), Value(1.0)); Value{t35514}; }); f2122(t35516, z_18882, get(world_17716, NM(344), SITE(22785)), undefined, note2_17816, c2_17714, rests_17718, f3_17735, dz_17727, world_17716, tone3_17811, L2_17771, airy2_17809, pale2_17806, time_17729, PX_17750, PY_17751, mo_17721, need3_17779, carX_17745, s2_17737, yh_17747, H0_17744, facing_17758, sunX_17756, w_17719, near13_17854, keep4_17822, big3_17815, turn4_17731, view10_17752, along3_17920, inTunnel_17828, box10_17715, right_17749, land_17732, st4_17717, v_17724, vel_17723, k_17734, bot_17748, X02_17846, X12_17847, line8_17807, white2_17765, here3_17742, here__17769, sky2_17753, lamps3_17784, lampK_17781, glare_17786, thick_17788, win3_17791, hour_17787, dew_17814, doy_17760, sunEl_17754, bare6_17762, autumn2_17761, snow2_17763, ra_17766, rb_17767, rt_17768, RG_17728, now3_17793, own8_17722, len_17733, water5_17827, seaNow_17836, FARS2_17841, motor_17842, across2_17881, frost_17801, dry6_17802, ground4_17804, rock3_17805, smear_17812, ride4_17957, veh_17959, folk3_17913, lives_17909, herd_17917, animal_17915, stroll2_17914, looks_17912, dust2_17918, blinkOn_17919, headlamp_17961, clearOf_17861, kit__17818); });
if (truthy(fast_18953)) {
{
Value X__18956 = add(x_18890, Value((0.3 * m3_18885))); Value g_18957 = ({ const Value t35517 = c2_17714->v; ({ const Value t35518[] = {X__18956, Value((num(y_18891) - (1.5 * m3_18885))), Value(0.0), X__18956, Value((num(y_18891) - (1.5 * m3_18885))), Value((5.0 * m3_18885))}; invoke(t35517, NM(244), SITE(22786), t35518, uint32_t(6)); }); });
(void)({ const Value t35519 = g_18957; ({ const Value t35520[] = {Value(0.0), ({ const Value t35521[] = {listed({Value(76.0), Value(141.0), Value(255.0)}), Value(0.4)}; call(G.css_1467, undefined, t35521, uint32_t(2)); })}; invoke(t35519, NM(234), SITE(22787), t35520, uint32_t(2)); }); });
(void)({ const Value t35522 = g_18957; ({ const Value t35523[] = {Value(1.0), ({ const Value t35524[] = {listed({Value(76.0), Value(141.0), Value(255.0)}), Value(0.0)}; call(G.css_1467, undefined, t35524, uint32_t(2)); })}; invoke(t35522, NM(234), SITE(22788), t35523, uint32_t(2)); }); });
(void)({ const Value t35525 = g_18957; set(c2_17714->v, NM(49), t35525, SITE(22789)); t35525; });
(void)({ const Value t35526 = c2_17714->v; ({ const Value t35527[] = {Value((num(x_18890) - (5.0 * m3_18885))), Value((num(y_18891) - (7.0 * m3_18885))), Value((11.0 * m3_18885)), Value((8.0 * m3_18885))}; invoke(t35526, NM(243), SITE(22790), t35527, uint32_t(4)); }); });
}
}
Value n3_18954 = (truthy(arid_18952) ? TX(1792) : TX(79)); Value b_18955 = ({ Value t35529 = element(G.SHAPES2_1573, n3_18954); element(t35529, double(i32((num(({ const Value t35528[] = {Value(3.0)}; call(r_18883, undefined, t35528, uint32_t(1)); })) * 5.0)) | i32(0.0))); });
(void)({ const Value t35530 = c2_17714->v; invoke(t35530, NM(141), SITE(22791), nullptr, uint32_t(0)); });
(void)({ const Value t35531[] = {c2_17714->v, b_18955, Value((num(x_18890) - (2.6 * m3_18885))), add(y_18891, Value(1.5)), Value((2.3 * m3_18885)), Value(1.1)}; call(G.poly_1582, undefined, t35531, uint32_t(6)); });
(void)({ const Value t35532[] = {c2_17714->v, b_18955, Value((num(x_18890) - (0.9 * m3_18885))), add(y_18891, Value(1.5)), Value((1.2 * m3_18885)), Value(1.2)}; call(G.poly_1582, undefined, t35532, uint32_t(6)); });
(void)({ Value t35537 = c2_17714->v; ({ const Value t35536 = ({ const Value t35533[] = {f2170(({ const Value t35534 = L2_17771->v; ({ const Value t35535[] = {element(LEAFS2_17796->v, n3_18954)}; invoke(t35534, NM(237), SITE(22792), t35535, uint32_t(1)); }); }), Value(0.5), snowy7_17800, white2_17765)}; call(G.css_1467, undefined, t35533, uint32_t(1)); }); set(t35537, NM(49), t35536, SITE(22793)); t35536; }); });
(void)({ const Value t35538 = c2_17714->v; invoke(t35538, NM(143), SITE(22794), nullptr, uint32_t(0)); });
(void)({ Value t35541 = c2_17714->v; ({ const Value t35540 = ({ const Value t35539[] = {line8_17807->v, Value(0.4)}; call(G.css_1467, undefined, t35539, uint32_t(2)); }); set(t35541, NM(140), t35540, SITE(22795)); t35540; }); });
(void)({ const double t35542 = 0.8; set(c2_17714->v, NM(144), Value(t35542), SITE(22796)); t35542; });
(void)({ const Value t35543 = c2_17714->v; invoke(t35543, NM(145), SITE(22797), nullptr, uint32_t(0)); });
}
} else {
if (equal(name_18884, TX(1793))) {
{
double out__18958 = (1.0 - num(({ const Value t35544[] = {get(L2_17771->v, NM(328), SITE(22798)), ({ const Value t35545[] = {Value(12.0)}; call(r_18883, undefined, t35545, uint32_t(1)); }), Value(0.0), Value((-5.0)), Value(1.2)}; call(G.lampAt_1503, undefined, t35544, uint32_t(5)); })));
(void)({ const double t35546 = out__18958; set(c2_17714->v, NM(163), Value(t35546), SITE(22799)); t35546; });
if ((out__18958 > 0.0)) {
(void)({ Value t35553 = ({ Obj* t35547 = object(4); copyInto(t35547, f2042(get(q2_18881, NM(92), SITE(22800)), world_17716)); t35547->put(NM(10), ({ Value t35549 = listed({TX(62), TX(924), TX(609), ({ 0.0; undefined; })}); element(t35549, double(i32((num(({ const Value t35548[] = {Value(2.0)}; call(r_18883, undefined, t35548, uint32_t(1)); })) * 4.0)) | i32(0.0))); })); t35547->put(NM(125), Value((less(({ const Value t35550[] = {Value(5.0)}; call(r_18883, undefined, t35550, uint32_t(1)); }), Value(0.4), 0) ? 2.0 : 0.0))); t35547->put(NM(126), TX(914)); Value{t35547}; }); Value t35554 = (less(({ const Value t35551[] = {Value(3.0)}; call(r_18883, undefined, t35551, uint32_t(1)); }), Value(0.35), 0) ? TX(502) : null); f2046(q2_18881, Value(60.0), Value(1.3), t35553, t35554, (less(({ const Value t35552[] = {Value(4.0)}; call(r_18883, undefined, t35552, uint32_t(1)); }), Value(0.5), 0) ? f2042(add(get(q2_18881, NM(92), SITE(22801)), Value(3.0)), world_17716) : null), time_17729, folk3_17913, animal_17915, note2_17816, c2_17714, PX_17750, box10_17715, right_17749, WX_17772, f3_17735, dz_17727, PY_17751, world_17716, land_17732, tone3_17811, L2_17771, line8_17807, airy2_17809, carX_17745, s2_17737, keep4_17822, big3_17815, turn4_17731, sunX_17756, view10_17752, along3_17920, inTunnel_17828, st4_17717, v_17724, vel_17723, k_17734, H0_17744, yh_17747, bot_17748, X02_17846, X12_17847, pale2_17806, white2_17765, here3_17742, here__17769, sky2_17753, lamps3_17784, lampK_17781, glare_17786, thick_17788, win3_17791, hour_17787, dew_17814, doy_17760, sunEl_17754, bare6_17762, autumn2_17761, snow2_17763, ra_17766, rb_17767, rt_17768, RG_17728, now3_17793, own8_17722, len_17733, water5_17827, seaNow_17836, FARS2_17841, motor_17842, across2_17881, frost_17801, dry6_17802, ground4_17804, rock3_17805, smear_17812, ride4_17957, veh_17959, lives_17909, herd_17917, stroll2_17914, looks_17912, dust2_17918, blinkOn_17919, headlamp_17961, near13_17854, clearOf_17861, kit__17818); });
}
}
} else {
{
(void)f2038(x_18890, y_18891, Value((equal(name_18884, TX(1795)) ? 2.0 : (equal(name_18884, TX(1794)) ? 2.3 : 0.8))), L2_17771, SOFT7_17774, c2_17714, m3_18885);
(void)f2039(name_18884, x_18890, y_18891, ({ const Value t35555 = element(made(SHAPE(391), {listed({Value(178.0), Value(154.0), Value(92.0)}), listed({Value(140.0), Value(92.0), Value(66.0)}), listed({Value(112.0), Value(88.0), Value(66.0)}), listed({Value(146.0), Value(84.0), Value(56.0)}), listed({Value(186.0), Value(176.0), Value(156.0)}), listed({Value(130.0), Value(100.0), Value(72.0)})}), name_18884); truthy(t35555) ? t35555 : listed({Value(120.0), Value(104.0), Value(84.0)}); }), undefined, c2_17714, m3_18885, ink_18888, fill_18889, tone3_17811, z_18882, L2_17771, ground4_17804, airy2_17809, st4_17717, here3_17742);
double out__18959 = (1.0 - num(({ const Value t35556[] = {get(L2_17771->v, NM(328), SITE(22802)), ({ const Value t35557[] = {Value(12.0)}; call(r_18883, undefined, t35557, uint32_t(1)); }), Value(0.0), Value((-4.0)), Value(1.2)}; call(G.lampAt_1503, undefined, t35556, uint32_t(5)); })));
if (((equal(name_18884, TX(1796)) && less(({ const Value t35558[] = {Value(1.0)}; call(r_18883, undefined, t35558, uint32_t(1)); }), Value(0.55), 0)) && (out__18959 > 0.0))) {
(void)({ const double t35559 = out__18959; set(c2_17714->v, NM(163), Value(t35559), SITE(22803)); t35559; });
(void)({ double t35561 = (num(X_18886) - 0.3); f2044(Value(t35561), z_18882, ({ Obj* t35560 = object(2); copyInto(t35560, f2042(get(q2_18881, NM(92), SITE(22804)), world_17716)); t35560->put(NM(95), TX(856)); Value{t35560}; }), note2_17816, c2_17714, PX_17750, box10_17715, right_17749, WX_17772, f3_17735, dz_17727, PY_17751, world_17716, land_17732, tone3_17811, L2_17771, line8_17807, airy2_17809, time_17729, carX_17745, s2_17737, keep4_17822, big3_17815, turn4_17731, sunX_17756, view10_17752, along3_17920, inTunnel_17828, st4_17717, v_17724, vel_17723, k_17734, H0_17744, yh_17747, bot_17748, X02_17846, X12_17847, pale2_17806, white2_17765, here3_17742, here__17769, sky2_17753, lamps3_17784, lampK_17781, glare_17786, thick_17788, win3_17791, hour_17787, dew_17814, doy_17760, sunEl_17754, bare6_17762, autumn2_17761, snow2_17763, ra_17766, rb_17767, rt_17768, RG_17728, now3_17793, own8_17722, len_17733, water5_17827, seaNow_17836, FARS2_17841, motor_17842, across2_17881, frost_17801, dry6_17802, ground4_17804, rock3_17805, smear_17812, ride4_17957, veh_17959, folk3_17913, lives_17909, herd_17917, animal_17915, stroll2_17914, looks_17912, dust2_17918, blinkOn_17919, headlamp_17961, near13_17854, clearOf_17861, kit__17818); });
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
(void)({ const Value t35562 = c2_17714->v; invoke(t35562, NM(61), SITE(22805), nullptr, uint32_t(0)); });
return undefined;
}
// top2 54334
double f2058(Value X_19074, Value q2_19057, Value world_17716) { Globals& G = *now_; 
return (({ double t35983 = ({ Value t35982 = get(q2_19057, NM(407), SITE(23064)); (num(t35982) * num(({ const Value t35980[] = {Value(({ double t35981 = (num(X_19074) - num(get(q2_19057, NM(75), SITE(23065)))); Jmin(t35981, (num(get(q2_19057, NM(76), SITE(23066))) - num(X_19074))); })), Value(0.0), Value(26.0)}; call(G.ease_28, undefined, t35980, uint32_t(3)); }))); }); (t35983 * (1.0 + (0.3 * f2057(X_19074, MISSING, world_17716)))); }) + 0.15);
}
Value w2058(const Call& c) { (void)c; const Value q2_19057 = c.fn->held_()[0]; const Value world_17716 = c.fn->held_()[1]; return Value(f2058(c[0], q2_19057, world_17716)); }
// function 54640
Value w2067(const Call& c) { (void)c;   const double X_19127 = num(c.fn->held_()[0]);  Value b_19129 = c[0]; 
return Value(((X_19127 > (num(get(b_19129, NM(64), SITE(23087))) - 2.0)) && less(Value(X_19127), add(get(b_19129, NM(65), SITE(23088)), Value(2.0)), 0)));
}
// function 55180
Value w2116(const Call& c) { (void)c;   Box* PX_17750 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* PY_17751 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* carX_17745 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* s2_17737 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* f3_17735 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* dz_17727 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* yh_17747 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* H0_17744 = reinterpret_cast<Box*>(c.fn->held_()[7].b);  Value q2_19435 = c[0]; 
return listed({({ Value t36921 = element(q2_19435, 0.0); f2154(t36921, element(q2_19435, 2.0), carX_17745, s2_17737, f3_17735, dz_17727); }), Value((({ Value t36922 = element(q2_19435, 1.0); f2155(t36922, element(q2_19435, 2.0), yh_17747, H0_17744, f3_17735, dz_17727); }) + 0.6))});
}
// function 56975
Value w2290(const Call& c) { (void)c;   const Value c2_20335 = c.fn->held_()[0];  Value p_20355 = c[0]; Value n3_20356 = c[1]; 
return ({ const Value t38687 = c2_20335; const Value t38688 = element(t38687, (truthy(n3_20356) ? TX(89) : TX(90))); ({ Arr* t38689 = array(1); spread(t38689, p_20355); const Value t38689r = call(t38688, t38687, t38689->a, uint32_t(t38689->n)); keep(t38689); t38689r; }); });
}
// googie 59332
Value f2361(Value K_20806, Value P14_20807, double a2_20808, Value o_20809) { Globals& G = *now_; 
const Value t39500 = K_20806; needObject(t39500); Value c2_20810 = get(t39500, NM(110), SITE(25335)); Value L2_20811 = get(t39500, NM(154), SITE(25336)); Value mat5_20812 = ({ const Value t39501[] = {K_20806}; call(G.near5_1728, undefined, t39501, uint32_t(1)); }); Value n3_20813 = ({ Value t39502 = G.COLS2_1760; element(t39502, Jmod(num(get(o_20809, NM(86), SITE(25337))), 6.0)); }); Value n22_20814 = ({ Value t39503 = G.COLS2_1760; element(t39503, Jmod(num(add(get(o_20809, NM(86), SITE(25338)), Value(3.0))), 6.0)); }); Value on13_20815 = ({ const Value t39504[] = {K_20806, get(o_20809, NM(86), SITE(25339))}; call(G.flick_1734, undefined, t39504, uint32_t(2)); }); Value H6_20816 = ({ const Value t39505 = get(o_20809, NM(167), SITE(25340)); truthy(t39505) ? t39505 : Value(13.0); }); Value panel_20817 = ({ const Value t39506[] = {({ Value t39507 = listed({listed({Value(52.0), Value(116.0), Value(118.0)}), listed({Value(168.0), Value(62.0), Value(50.0)}), listed({Value(44.0), Value(76.0), Value(116.0)}), listed({Value(196.0), Value(138.0), Value(58.0)})}); element(t39507, double(i32(num(get(o_20809, NM(86), SITE(25341)))) & i32(3.0))); })}; call(mat5_20812, undefined, t39506, uint32_t(1)); }); Value cream_20818 = ({ const Value t39508[] = {listed({Value(226.0), Value(214.0), Value(184.0)})}; call(mat5_20812, undefined, t39508, uint32_t(1)); });
(void)({ const Value t39509 = P14_20807; ({ const Value t39510[] = {Value((a2_20808 - 1.3)), Value(0.0), Value(0.34), Value((num(H6_20816) - 1.0)), ({ const Value t39511[] = {listed({Value(150.0), Value(144.0), Value(134.0)})}; call(mat5_20812, undefined, t39511, uint32_t(1)); })}; invoke(t39509, NM(212), SITE(25342), t39510, uint32_t(5)); }); });
(void)({ const Value t39512 = P14_20807; ({ const Value t39513[] = {Value((a2_20808 + 1.0)), Value(0.0), Value(0.34), add(H6_20816, Value(0.6)), ({ const Value t39514[] = {listed({Value(150.0), Value(144.0), Value(134.0)})}; call(mat5_20812, undefined, t39514, uint32_t(1)); })}; invoke(t39512, NM(212), SITE(25343), t39513, uint32_t(5)); }); });
(void)({ const Value t39515[] = {K_20806, ({ const Value t39516 = P14_20807; ({ const Value t39517[] = {Value(a2_20808)}; invoke(t39516, NM(90), SITE(25344), t39517, uint32_t(1)); }); }), ({ const Value t39518 = P14_20807; ({ const Value t39519[] = {Value((num(H6_20816) - 2.6))}; invoke(t39518, NM(207), SITE(25345), t39519, uint32_t(1)); }); }), Value((11.0 * num(get(P14_20807, NM(200), SITE(25346))))), element(G.NEON2_1727, n3_20813), Value(((0.34 * num(get(L2_20811, NM(189), SITE(25347)))) * num(on13_20815)))}; call(G.glow_1731, undefined, t39515, uint32_t(6)); });
(void)({ const Value t39520 = P14_20807; ({ const Value t39521[] = {listed({listed({Value((a2_20808 - 5.2)), Value((num(H6_20816) - 1.5))}), listed({Value((a2_20808 - 4.4)), Value((num(H6_20816) - 0.1))}), listed({Value((a2_20808 + 4.6)), add(H6_20816, Value(1.1))}), listed({Value((a2_20808 + 5.6)), Value((num(H6_20816) - 0.2))}), listed({Value((a2_20808 + 4.9)), Value((num(H6_20816) - 1.5))}), listed({Value((a2_20808 - 1.0)), Value((num(H6_20816) - 2.9))})}), panel_20817}; invoke(t39520, NM(211), SITE(25348), t39521, uint32_t(2)); }); });
(void)({ const Value t39522[] = {K_20806, P14_20807, get(o_20809, NM(18), SITE(25349)), Value((a2_20808 + 0.1)), Value((num(H6_20816) - 1.15)), Value((1.35 * Jmin(1.0, (9.0 / num(lengthOf(get(o_20809, NM(18), SITE(25350)), SITE(25351))))))), get(G.NEON2_1727, NM(307), SITE(25352)), on13_20815}; call(G.neonText_1733, undefined, t39522, uint32_t(8)); });
(void)({ const Value t39523 = P14_20807; ({ const Value t39524[] = {Value((a2_20808 - 3.6)), Value((num(H6_20816) - 5.4)), Value(7.2), Value(2.3), cream_20818}; invoke(t39523, NM(212), SITE(25353), t39524, uint32_t(5)); }); });
(void)({ const Value t39525[] = {K_20806, P14_20807, ({ const Value t39526 = get(o_20809, NM(1494), SITE(25354)); truthy(t39526) ? t39526 : TX(1870); }), Value(a2_20808), Value((num(H6_20816) - 4.95)), Value(1.7), element(G.NEON2_1727, n3_20813), on13_20815}; call(G.neonText_1733, undefined, t39525, uint32_t(8)); });
(void)({ const Value t39527 = P14_20807; ({ const Value t39528[] = {Value((a2_20808 - 2.6)), Value((num(H6_20816) - 7.0)), Value(5.2), Value(1.2), ({ const Value t39529[] = {listed({Value(60.0), Value(58.0), Value(62.0)})}; call(mat5_20812, undefined, t39529, uint32_t(1)); })}; invoke(t39527, NM(212), SITE(25355), t39528, uint32_t(5)); }); });
(void)({ const Value t39530[] = {K_20806, P14_20807, ({ const Value t39532 = get(o_20809, NM(1495), SITE(25356)); truthy(t39532) ? t39532 : ({ Value t39531 = listed({TX(1871), TX(1872), TX(1873), TX(1874)}); element(t39531, Jmod(num(get(o_20809, NM(86), SITE(25357))), 4.0)); }); }), Value(a2_20808), Value((num(H6_20816) - 6.7)), Value(0.8), element(G.NEON2_1727, n22_20814)}; call(G.neonText_1733, undefined, t39530, uint32_t(7)); });
Value A3_20819 = listed({listed({Value((a2_20808 + 5.6)), Value((num(H6_20816) - 1.2))}), listed({Value((a2_20808 + 6.6)), Value((num(H6_20816) - 3.6))}), listed({Value((a2_20808 + 5.2)), Value((num(H6_20816) - 6.6))}), listed({Value((a2_20808 + 1.4)), Value((num(H6_20816) - 8.6))}), listed({Value((a2_20808 - 3.0)), Value((num(H6_20816) - 9.4))})});
(void)({ const Value t39533[] = {K_20806, P14_20807, listed({A3_20819}), get(G.NEON2_1727, NM(876), SITE(25358)), Value(1.5)}; call(G.tube3_1732, undefined, t39533, uint32_t(5)); });
(void)({ const Value t39534[] = {K_20806, P14_20807, listed({listed({listed({Value((a2_20808 - 1.6)), Value((num(H6_20816) - 8.4))}), listed({Value((a2_20808 - 3.2)), Value((num(H6_20816) - 9.4))}), listed({Value((a2_20808 - 1.8)), Value((num(H6_20816) - 10.4))})})}), get(G.NEON2_1727, NM(876), SITE(25359)), Value(1.5)}; call(G.tube3_1732, undefined, t39534, uint32_t(5)); });
if ((less(get(L2_20811, NM(189), SITE(25360)), Value(0.01), 1) && less(get(P14_20807, NM(200), SITE(25361)), Value(3.0), 1))) {
{ double e_20822 = 0.0;
for (; (e_20822 < 12.0); (e_20822 = (e_20822 + 1.0))) {
{
double u_20823 = ((e_20822 / 11.0) * 3.999); double q2_20824 = double(i32(u_20823) | i32(0.0)); Value x_20825 = ({ const Value t39536[] = {element(element(A3_20819, q2_20824), 0.0), element(element(A3_20819, (q2_20824 + 1.0)), 0.0), Value((u_20823 - q2_20824))}; call(G.mix_26, undefined, t39536, uint32_t(3)); }); Value y_20826 = ({ const Value t39537[] = {element(element(A3_20819, q2_20824), 1.0), element(element(A3_20819, (q2_20824 + 1.0)), 1.0), Value((u_20823 - q2_20824))}; call(G.mix_26, undefined, t39537, uint32_t(3)); });
if ((Jmod(({ double t39538 = e_20822; (t39538 + std::floor((num(get(K_20806, NM(105), SITE(25362))) * 7.0))); }), 3.0) == 0.0)) {
{
(void)({ const Value t39541 = ({ const Value t39539 = K_20806; ({ const Value t39540[] = {listed({Value(255.0), Value(244.0), Value(214.0)}), get(L2_20811, NM(189), SITE(25363))}; invoke(t39539, NM(198), SITE(25364), t39540, uint32_t(2)); }); }); set(c2_20810, NM(49), t39541, SITE(25365)); t39541; });
(void)({ const Value t39542 = c2_20810; ({ const Value t39543[] = {Value((num(({ const Value t39544 = P14_20807; ({ const Value t39545[] = {x_20825}; invoke(t39544, NM(90), SITE(25366), t39545, uint32_t(1)); }); })) - 1.1)), Value((num(({ const Value t39546 = P14_20807; ({ const Value t39547[] = {y_20826}; invoke(t39546, NM(207), SITE(25367), t39547, uint32_t(1)); }); })) - 1.1)), Value(2.2), Value(2.2)}; invoke(t39542, NM(243), SITE(25368), t39543, uint32_t(4)); }); });
}
}
}
} }
}
Value S37_20820 = Value(array()); double S210_20821 = 1.5;
{ double e_20827 = 0.0;
for (; (e_20827 < 8.0); (e_20827 = (e_20827 + 1.0))) {
{
double t_20828 = (({ double t39549 = (e_20827 / 8.0); (t39549 * G.TAU33_1722); }) + 0.2); double r_20829 = (truthy(double(i32(e_20827) & i32(1.0))) ? 0.8 : S210_20821);
(void)({ const Value t39550 = S37_20820; ({ const Value t39551[] = {listed({listed({Value((a2_20808 + 1.2)), add(H6_20816, Value(2.4))}), listed({Value(((a2_20808 + 1.2) + (std::cos(t_20828) * r_20829))), add(add(H6_20816, Value(2.4)), Value((std::sin(t_20828) * r_20829)))})})}; invoke(t39550, NM(5), SITE(25369), t39551, uint32_t(1)); }); });
}
} }
(void)({ const Value t39552[] = {K_20806, P14_20807, S37_20820, get(G.NEON2_1727, NM(876), SITE(25370)), Value(1.2), Value((0.5 + (0.5 * ((std::sin(num(({ double t39553 = (num(get(K_20806, NM(105), SITE(25371))) * 2.2); add(Value(t39553), get(o_20809, NM(86), SITE(25372))); }))) > (-0.4)) ? 1.0 : 0.3))))}; call(G.tube3_1732, undefined, t39552, uint32_t(6)); });
return undefined;
}
// y 60709
Value f2386(Value X_21010, Value zz_21011, Value K_20985, Value land_20993) { 
return ({ const Value t39994 = K_20985; ({ const Value t39995[] = {(less(zz_21011, Value(60.0), 0) ? ({ const Value t39996 = get(K_20985, NM(101), SITE(25601)); ({ const Value t39997[] = {X_21010}; invoke(t39996, NM(344), SITE(25602), t39997, uint32_t(1)); }); }) : ({ const Value t39998 = land_20993; ({ const Value t39999[] = {X_21010, zz_21011}; invoke(t39998, NM(6), SITE(25603), t39999, uint32_t(2)); }); })), zz_21011}; invoke(t39994, NM(269), SITE(25604), t39995, uint32_t(2)); }); });
}
// function 61170
Value w2435(const Call& c) { (void)c;     Value q2_21362 = c[0]; 
return Value(equal(get(q2_21362, NM(9), SITE(25990)), TX(40)));
}
// haul 63800
Value f2472(Value P14_21622, Value x_21623, double y_21624, double d_21625, bool full_21626) { 
Value q2_21627 = listed({Value(222.0), Value(174.0), Value(56.0)});
if (full_21626) {
(void)({ const Value t41233 = P14_21622; ({ const Value t41234[] = {f2473(listed({listed({Value((-6.0)), Value(5.4)}), listed({Value((-4.0)), Value(7.6)}), listed({Value(0.0), Value(8.2)}), listed({Value(3.0), Value(7.2)}), listed({Value(5.0), Value(6.4)})}), x_21623, d_21625, y_21624), listed({Value(160.0), Value(116.0), Value(90.0)})}; invoke(t41233, NM(211), SITE(26342), t41234, uint32_t(2)); }); });
}
(void)({ const Value t41235 = P14_21622; ({ const Value t41236[] = {f2473(listed({listed({Value((-6.8)), Value(3.6)}), listed({Value((-6.4)), Value(5.8)}), listed({Value(4.0), Value(6.4)}), listed({Value(7.0), Value(7.0)}), listed({Value(7.0), Value(6.5)}), listed({Value(4.4), Value(5.8)}), listed({Value(2.4), Value(2.8)}), listed({Value((-3.0)), Value(2.4)})}), x_21623, d_21625, y_21624), q2_21627}; invoke(t41235, NM(211), SITE(26343), t41236, uint32_t(2)); }); });
(void)({ const Value t41237 = P14_21622; ({ const Value t41238[] = {f2473(listed({listed({Value(2.6), Value(1.6)}), listed({Value(2.6), Value(4.8)}), listed({Value(4.4), Value(5.6)}), listed({Value(6.0), Value(5.6)}), listed({Value(6.4), Value(3.2)}), listed({Value(6.4), Value(1.4)})}), x_21623, d_21625, y_21624), q2_21627}; invoke(t41237, NM(211), SITE(26344), t41238, uint32_t(2)); }); });
(void)({ const Value t41239 = P14_21622; ({ const Value t41240[] = {f2473(listed({listed({Value(4.4), Value(4.0)}), listed({Value(4.4), Value(5.3)}), listed({Value(5.9), Value(5.3)}), listed({Value(5.9), Value(4.0)})}), x_21623, d_21625, y_21624), listed({Value(70.0), Value(84.0), Value(92.0)})}; invoke(t41239, NM(211), SITE(26345), t41240, uint32_t(2)); }); });
(void)({ const Value t41241 = P14_21622; ({ const Value t41242[] = {f2473(listed({listed({Value((-5.0)), Value(1.6)}), listed({Value((-5.0)), Value(2.6)}), listed({Value(4.0), Value(2.6)}), listed({Value(4.0), Value(1.6)})}), x_21623, d_21625, y_21624), listed({Value(70.0), Value(66.0), Value(62.0)}), Value(false)}; invoke(t41241, NM(211), SITE(26346), t41242, uint32_t(3)); }); });
for (Walk t41243(listed({Value((-3.6)), Value(3.8)})); t41243.next();) { Value a2_21632 = t41243.now();
{
(void)({ const Value t41244 = P14_21622; ({ const Value t41245[] = {add(x_21623, Value((num(a2_21632) * d_21625))), Value((y_21624 + 1.75)), Value(1.75), listed({Value(48.0), Value(47.0), Value(47.0)})}; invoke(t41244, NM(215), SITE(26347), t41245, uint32_t(4)); }); });
(void)({ const Value t41246 = P14_21622; ({ const Value t41247[] = {add(x_21623, Value((num(a2_21632) * d_21625))), Value((y_21624 + 1.75)), Value(0.8), q2_21627}; invoke(t41246, NM(215), SITE(26348), t41247, uint32_t(4)); }); });
}
}
(void)({ const Value t41248 = P14_21622; ({ const Value t41249[] = {add(x_21623, Value((6.4 * d_21625))), Value((y_21624 + 2.4)), Value(3.0), listed({Value(255.0), Value(240.0), Value(206.0)})}; invoke(t41248, NM(225), SITE(26349), t41249, uint32_t(4)); }); });
(void)({ const Value t41250 = P14_21622; ({ const Value t41251[] = {add(x_21623, Value((7.4 * d_21625))), Value((y_21624 + 2.3)), Value(3.4), listed({Value(255.0), Value(236.0), Value(196.0)}), Value(0.3)}; invoke(t41250, NM(227), SITE(26350), t41251, uint32_t(5)); }); });
return undefined;
}
// function 65744
Value w2478(const Call& c) { (void)c;   const double a2_21646 = num(c.fn->held_()[0]); const double w_21647 = num(c.fn->held_()[1]); const double h4_21648 = num(c.fn->held_()[2]);  Value u_21665 = c[0]; 
return listed({Value((a2_21646 + (w_21647 * num(u_21665)))), Value(((h4_21648 - 3.0) + (2.6 * std::fabs(std::sin(((num(u_21665) * M_PI) * 3.0))))))});
}
// function 70084
Value w2654(const Call& c) { (void)c;   const Value tall_22918 = c.fn->held_()[0];  Value q2_22940 = c[0]; 
return Value(({ Value t44060 = element(q2_22940, 2.0); less(t44060, Value((num(element(tall_22918, 0.0)) * 0.5)), 1); }));
}
// stilt 70383
Value f2681(Value K_23158, Value P14_23159, double a2_23160, double w_23161, double up6_23162, Value r_23163, double u_23164, Value mat5_23165, Value o_23166) { Globals& G = *now_; if (missing(o_23166)) o_23166 = Value(object()); 
Value wood4_23167 = ({ const Value t44406[] = {({ Value t44408 = G.TEAK_2117; element(t44408, double(i32((num(({ const Value t44407[] = {Value(u_23164)}; call(r_23163, undefined, t44407, uint32_t(1)); })) * 4.0)) | i32(0.0))); })}; call(mat5_23165, undefined, t44406, uint32_t(1)); }); Value old3_23168 = ({ const Value t44409[] = {listed({Value(86.0), Value(72.0), Value(60.0)})}; call(mat5_23165, undefined, t44409, uint32_t(1)); }); Value roof4_23169 = ({ const Value t44410[] = {(less(({ const Value t44414[] = {Value((u_23164 + 1.0))}; call(r_23163, undefined, t44414, uint32_t(1)); }), Value(0.5), 0) ? ({ Value t44412 = G.TIN2_2116; element(t44412, double(i32((num(({ const Value t44411[] = {Value((u_23164 + 2.0))}; call(r_23163, undefined, t44411, uint32_t(1)); })) * 5.0)) | i32(0.0))); }) : (less(({ const Value t44413[] = {Value((u_23164 + 1.0))}; call(r_23163, undefined, t44413, uint32_t(1)); }), Value(0.78), 0) ? listed({Value(142.0), Value(124.0), Value(92.0)}) : listed({Value(156.0), Value(88.0), Value(66.0)})))}; call(mat5_23165, undefined, t44410, uint32_t(1)); }); double h4_23170 = (2.3 + (0.4 * num(({ const Value t44415[] = {Value((u_23164 + 3.0))}; call(r_23163, undefined, t44415, uint32_t(1)); })))); Value paint4_23171 = (less(({ const Value t44419[] = {Value((u_23164 + 4.0))}; call(r_23163, undefined, t44419, uint32_t(1)); }), Value(0.3), 0) ? ({ const Value t44416[] = {({ Value t44418 = listed({listed({Value(96.0), Value(146.0), Value(158.0)}), listed({Value(122.0), Value(160.0), Value(122.0)}), listed({Value(196.0), Value(170.0), Value(116.0)})}); element(t44418, double(i32((num(({ const Value t44417[] = {Value((u_23164 + 5.0))}; call(r_23163, undefined, t44417, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; call(mat5_23165, undefined, t44416, uint32_t(1)); }) : wood4_23167); Value down5_23172 = ({ const Value t44420 = get(o_23166, NM(741), SITE(28339)); truthy(t44420) ? t44420 : Value(0.0); }); Value l_23173 = Value(array()); double n3_23174 = Jmax(2.0, Jround((w_23161 / 2.2)));
{ double e_23175 = 0.0;
for (; (e_23175 <= n3_23174); (e_23175 = (e_23175 + 1.0))) {
(void)({ const Value t44422 = l_23173; ({ const Value t44423[] = {listed({listed({Value((a2_23160 + ((w_23161 * e_23175) / n3_23174))), Value((-num(down5_23172)))}), listed({Value(({ double t44425 = (a2_23160 + ((w_23161 * e_23175) / n3_23174)); (t44425 + (0.05 * (num(({ const Value t44424[] = {Value(((u_23164 + 6.0) + e_23175))}; call(r_23163, undefined, t44424, uint32_t(1)); })) - 0.5))); })), Value(up6_23162)})})}; invoke(t44422, NM(5), SITE(28340), t44423, uint32_t(1)); }); });
} }
(void)({ const Value t44426 = P14_23159; ({ const Value t44427[] = {l_23173, old3_23168, Value(Jmax(1.0, (0.16 * num(get(P14_23159, NM(200), SITE(28341))))))}; invoke(t44426, NM(213), SITE(28342), t44427, uint32_t(3)); }); });
if (((up6_23162 > 1.6) && less(get(P14_23159, NM(200), SITE(28343)), Value(2.0), 1))) {
(void)({ const Value t44428 = P14_23159; ({ const Value t44429[] = {listed({listed({listed({Value(a2_23160), Value((up6_23162 * 0.3))}), listed({Value((a2_23160 + (w_23161 / n3_23174))), Value((up6_23162 * 0.95))})}), listed({listed({Value((a2_23160 + w_23161)), Value((up6_23162 * 0.3))}), listed({Value(((a2_23160 + w_23161) - (w_23161 / n3_23174))), Value((up6_23162 * 0.95))})})}), old3_23168, Value(0.8)}; invoke(t44428, NM(213), SITE(28344), t44429, uint32_t(3)); }); });
}
(void)({ const Value t44430 = P14_23159; ({ const Value t44431[] = {Value((a2_23160 - 0.5)), Value((up6_23162 - 0.16)), Value((w_23161 + 1.0)), Value(0.26), old3_23168}; invoke(t44430, NM(212), SITE(28345), t44431, uint32_t(5)); }); });
(void)({ const Value t44432 = P14_23159; ({ const Value t44433[] = {add(Value(a2_23160), ({ const Value t44434 = get(o_23166, NM(1538), SITE(28346)); !t44434.none() ? t44434 : Value(1.6); })), Value((up6_23162 + 0.1)), Value((w_23161 - num(({ const Value t44435 = get(o_23166, NM(1538), SITE(28347)); !t44435.none() ? t44435 : Value(1.6); })))), Value(h4_23170), paint4_23171}; invoke(t44432, NM(212), SITE(28348), t44433, uint32_t(5)); }); });
if (less(get(P14_23159, NM(200), SITE(28349)), Value(3.0), 1)) {
{
Value b_23176 = Value(array());
{ double y_23177 = (up6_23162 + 0.5);
for (; (y_23177 < (up6_23162 + h4_23170)); (void)(y_23177 = (y_23177 + 0.42))) {
(void)({ const Value t44437 = b_23176; ({ const Value t44438[] = {listed({listed({Value((a2_23160 + 1.6)), Value(y_23177)}), listed({Value((a2_23160 + w_23161)), Value(y_23177)})})}; invoke(t44437, NM(5), SITE(28350), t44438, uint32_t(1)); }); });
} }
(void)({ const Value t44439 = P14_23159; ({ const Value t44440[] = {b_23176, ({ const Value t44441 = K_23158; ({ const Value t44442[] = {G.BLACK11_2070, Value(0.15)}; invoke(t44441, NM(198), SITE(28351), t44442, uint32_t(2)); }); }), Value(0.6)}; invoke(t44439, NM(213), SITE(28352), t44440, uint32_t(3)); }); });
}
}
(void)({ const Value t44443 = P14_23159; ({ const Value t44444[] = {Value((a2_23160 + (w_23161 * 0.44))), Value((up6_23162 + 0.1)), Value(0.8), Value(1.8), ({ const Value t44445[] = {K_23158, ({ const Value t44446[] = {Value((u_23164 + 12.0))}; call(r_23163, undefined, t44446, uint32_t(1)); }), G.KEROSENE_2115}; call(G.pane3_2077, undefined, t44445, uint32_t(3)); })}; invoke(t44443, NM(212), SITE(28353), t44444, uint32_t(5)); }); });
(void)({ const Value t44447 = P14_23159; ({ const Value t44448[] = {Value((a2_23160 + (w_23161 * 0.7))), Value((up6_23162 + 0.9)), Value(0.9), Value(0.9), ({ const Value t44449[] = {K_23158, ({ const Value t44450[] = {Value((u_23164 + 13.0))}; call(r_23163, undefined, t44450, uint32_t(1)); }), G.KEROSENE_2115}; call(G.pane3_2077, undefined, t44449, uint32_t(3)); })}; invoke(t44447, NM(212), SITE(28354), t44448, uint32_t(5)); }); });
(void)({ const Value t44451 = P14_23159; ({ const Value t44452[] = {listed({listed({listed({Value((a2_23160 - 0.4)), Value((up6_23162 + 0.95))}), listed({Value((a2_23160 + 1.6)), Value((up6_23162 + 0.95))})}), listed({listed({Value((a2_23160 - 0.3)), Value(up6_23162)}), listed({Value((a2_23160 - 0.3)), Value((up6_23162 + h4_23170))})}), listed({listed({Value((a2_23160 + 0.6)), Value(up6_23162)}), listed({Value((a2_23160 + 0.6)), Value((up6_23162 + 0.95))})})}), old3_23168, Value(Jmax(0.8, (0.09 * num(get(P14_23159, NM(200), SITE(28355))))))}; invoke(t44451, NM(213), SITE(28356), t44452, uint32_t(3)); }); });
if (less(({ const Value t44453[] = {Value((u_23164 + 7.0))}; call(r_23163, undefined, t44453, uint32_t(1)); }), Value(0.55), 0)) {
(void)({ const Value t44454 = P14_23159; ({ const Value t44455[] = {listed({listed({Value((a2_23160 - 0.9)), Value(((up6_23162 + h4_23170) - 0.1))}), listed({Value((a2_23160 - 0.1)), Value(((up6_23162 + h4_23170) + 1.5))}), listed({Value(((a2_23160 + w_23161) + 0.1)), Value(((up6_23162 + h4_23170) + 1.5))}), listed({Value(((a2_23160 + w_23161) + 0.9)), Value(((up6_23162 + h4_23170) - 0.1))})}), roof4_23169}; invoke(t44454, NM(211), SITE(28357), t44455, uint32_t(2)); }); });
} else {
(void)({ const Value t44456 = P14_23159; ({ const Value t44457[] = {listed({listed({Value((a2_23160 - 0.8)), Value(((up6_23162 + h4_23170) - 0.2))}), listed({Value((a2_23160 + (w_23161 / 2.0))), Value(((up6_23162 + h4_23170) + 1.9))}), listed({Value(((a2_23160 + w_23161) + 0.8)), Value(((up6_23162 + h4_23170) - 0.2))})}), roof4_23169}; invoke(t44456, NM(211), SITE(28358), t44457, uint32_t(2)); }); });
}
if (less(get(P14_23159, NM(200), SITE(28359)), Value(3.0), 1)) {
{
Value b_23178 = Value(array());
{ double e_23179 = 1.0;
for (; (e_23179 < 8.0); (e_23179 = (e_23179 + 1.0))) {
(void)({ const Value t44459 = b_23178; ({ const Value t44460[] = {listed({listed({({ const Value t44461[] = {Value((a2_23160 - 0.8)), Value(((a2_23160 + w_23161) + 0.8)), Value((e_23179 / 8.0))}; call(G.mix_26, undefined, t44461, uint32_t(3)); }), Value((up6_23162 + h4_23170))}), listed({({ const Value t44462[] = {Value((a2_23160 - 0.1)), Value(((a2_23160 + w_23161) + 0.1)), Value((e_23179 / 8.0))}; call(G.mix_26, undefined, t44462, uint32_t(3)); }), Value(((up6_23162 + h4_23170) + 1.3))})})}; invoke(t44459, NM(5), SITE(28360), t44460, uint32_t(1)); }); });
} }
if (less(({ const Value t44463[] = {Value((u_23164 + 7.0))}; call(r_23163, undefined, t44463, uint32_t(1)); }), Value(0.55), 0)) {
(void)({ const Value t44464 = P14_23159; ({ const Value t44465[] = {b_23178, ({ const Value t44466 = K_23158; ({ const Value t44467[] = {G.BLACK11_2070, Value(0.14)}; invoke(t44466, NM(198), SITE(28361), t44467, uint32_t(2)); }); }), Value(0.6)}; invoke(t44464, NM(213), SITE(28362), t44465, uint32_t(3)); }); });
}
}
}
if (((up6_23162 > 1.0) && !truthy(down5_23172))) {
{
(void)({ const Value t44468 = P14_23159; ({ const Value t44469[] = {listed({listed({listed({Value((a2_23160 - 0.4)), Value(0.0)}), listed({Value((a2_23160 + 0.5)), Value(up6_23162)})}), listed({listed({Value((a2_23160 + 0.1)), Value(0.0)}), listed({Value((a2_23160 + 1.0)), Value(up6_23162)})}), listed({listed({Value((a2_23160 - 0.15)), Value((up6_23162 * 0.3))}), listed({Value((a2_23160 + 0.35)), Value((up6_23162 * 0.3))})}), listed({listed({Value((a2_23160 + 0.15)), Value((up6_23162 * 0.62))}), listed({Value((a2_23160 + 0.68)), Value((up6_23162 * 0.62))})})}), old3_23168, Value(1.0)}; invoke(t44468, NM(213), SITE(28363), t44469, uint32_t(3)); }); });
}
}
return undefined;
}
// ring5 73888
Value f2754(double k_23863, Value c2_23841, Value world_23847, Value cx_23854, Value a2_23855, Value zc_23857, Value b_23856, Value PX_23845, Value PY_23846, Value H6_23849) { Globals& G = *now_; 
(void)({ const Value t46055 = c2_23841; invoke(t46055, NM(141), SITE(29233), nullptr, uint32_t(0)); });
{ double e_23864 = 0.0;
for (; (e_23864 <= 72.0); (e_23864 = (e_23864 + 1.0))) {
{
double g2_23865 = ({ double t46057 = (e_23864 / 72.0); (t46057 * G.TAU40_2180); }); double q2_23866 = (k_23863 * (1.0 + (0.12 * num(({ const Value t46058[] = {get(world_23847, NM(86), SITE(29234)), Value((2514.0 + double(i32(num(cx_23854)) | i32(0.0)))), Value((((std::cos(g2_23865) * 1.6) + 7.0) + std::sin(g2_23865)))}; call(G.noise_30, undefined, t46058, uint32_t(3)); }))))); const Value t46060 = listOf(({ Value t46059 = add(cx_23854, Value(((num(a2_23855) * q2_23866) * std::cos(g2_23865)))); f2753(t46059, add(zc_23857, Value(((num(b_23856) * Jmin(1.1, q2_23866)) * std::sin(g2_23865)))), PX_23845, PY_23846, H6_23849); })); Value x_23867 = element(t46060, 0.0); Value y_23868 = element(t46060, 1.0);
(void)({ const Value t46061 = c2_23841; const Value t46062 = element(t46061, (truthy(e_23864) ? TX(89) : TX(90))); ({ const Value t46063[] = {x_23867, y_23868}; call(t46062, t46061, t46063, uint32_t(2)); }); });
}
} }
(void)({ const Value t46064 = c2_23841; invoke(t46064, NM(146), SITE(29235), nullptr, uint32_t(0)); });
return undefined;
}
// blanketman 74965
Value f2795(Value K_24218, Value X_24219, Value z_24220, Value i_24221, Value dir_24222, Value walk4_24223) { Globals& G = *now_; if (missing(dir_24222)) dir_24222 = Value(1.0); 
(void)({ const Value t46785 = K_24218; ({ const Value t46786[] = {X_24219, z_24220, ({ Obj* t46787 = object(3); copyInto(t46787, ({ const Value t46788 = K_24218; ({ const Value t46789[] = {i_24221}; invoke(t46788, NM(330), SITE(29599), t46789, uint32_t(1)); }); })); t46787->put(NM(96), dir_24222); t46787->put(NM(93), walk4_24223); Value{t46787}; })}; invoke(t46785, NM(107), SITE(29600), t46786, uint32_t(3)); }); });
Value q2_24224 = ({ Value t46790 = G.WOOL_2213; element(t46790, Jmod(double(i32(num(i_24221)) & i32(255.0)), 5.0)); }); Value P14_24225 = ({ const Value t46791[] = {K_24218, X_24219, z_24220, dir_24222, listed({listed({Value((-0.36)), Value(0.56)}), listed({Value((-0.24)), Value(1.46)}), listed({Value(0.06), Value(1.54)}), listed({Value(0.24), Value(1.42)}), listed({Value(0.36), Value(0.6)})}), q2_24224}; call(G.cloth_2211, undefined, t46791, uint32_t(6)); });
if (less(get(P14_24225, NM(200), SITE(29601)), Value(4.0), 1)) {
(void)({ const Value t46792 = P14_24225; ({ const Value t46793[] = {listed({listed({listed({Value((-0.33)), Value(0.74)}), listed({Value(0.34), Value(0.78)})}), listed({listed({Value((-0.31)), Value(0.9)}), listed({Value(0.32), Value(0.93)})})}), ({ const Value t46794 = K_24218; ({ const Value t46795[] = {listed({Value(232.0), Value(222.0), Value(196.0)}), Value(0.8)}; invoke(t46794, NM(198), SITE(29602), t46795, uint32_t(2)); }); }), Value(1.0)}; invoke(t46792, NM(213), SITE(29603), t46793, uint32_t(3)); }); });
}
(void)({ const Value t46796[] = {K_24218, P14_24225, Value(0.02), Value(1.7)}; call(G.strawhat_2212, undefined, t46796, uint32_t(4)); });
return undefined;
}
// tower4 82537
Value f2899(Value K_25261, Value P14_25262, double i_25263, double w_25264, double fl_25265) { Globals& G = *now_; 
const Value t49002 = K_25261; needObject(t49002); Value c2_25266 = get(t49002, NM(110), SITE(30806)); Value L2_25267 = get(t49002, NM(154), SITE(30807)); Value mat5_25269 = ({ const Value t49003[] = {K_25261}; call(G.near6_2075, undefined, t49003, uint32_t(1)); }); double F6_25270 = 3.25; double form_25271 = double(i32((num(f2900(1.0, i_25263)) * 4.0)) | i32(0.0)); double y02_25272 = 8.0; double H6_25273 = (y02_25272 + (fl_25265 * F6_25270)); Value wall4_25274 = ({ const Value t49004[] = {((form_25271 == 1.0) ? listed({Value(206.0), Value(218.0), Value(220.0)}) : ({ Value t49005 = G.PASTEL_2308; element(t49005, double(i32((num(f2900(2.0, i_25263)) * 8.0)) | i32(0.0))); }))}; call(mat5_25269, undefined, t49004, uint32_t(1)); }); Value pale2_25275 = ({ const Value t49006[] = {listed({Value(242.0), Value(240.0), Value(234.0)})}; call(mat5_25269, undefined, t49006, uint32_t(1)); }); Value glassy_25276 = ({ const Value t49007 = K_25261; ({ const Value t49008[] = {({ const Value t49009 = K_25261; ({ const Value t49010[] = {({ const Value t49011 = K_25261; ({ const Value t49012[] = {({ const Value t49013 = L2_25267; ({ const Value t49014[] = {listed({Value(96.0), Value(142.0), Value(158.0)})}; invoke(t49013, NM(237), SITE(30808), t49014, uint32_t(1)); }); }), get(L2_25267, NM(246), SITE(30809)), Value(0.28)}; invoke(t49011, NM(199), SITE(30810), t49012, uint32_t(3)); }); }), get(L2_25267, NM(63), SITE(30811)), Value(0.1)}; invoke(t49009, NM(199), SITE(30812), t49010, uint32_t(3)); }); })}; invoke(t49007, NM(198), SITE(30813), t49008, uint32_t(1)); }); }); Value col_25277 = ({ Value t49016 = G.NEON3_2073; element(t49016, ({ Value t49015 = listed({TX(2049), TX(2051), TX(2050), TX(2052)}); element(t49015, double(i32((num(f2900(3.0, i_25263)) * 4.0)) | i32(0.0))); })); }); bool big3_25278 = less(get(P14_25262, NM(200), SITE(30814)), Value(2.4), 1);
(void)({ const Value t49017 = P14_25262; ({ const Value t49018[] = {Value((-1.6)), Value((-1.5)), Value((w_25264 + 3.2)), Value((y02_25272 + 1.5)), ({ const Value t49019[] = {listed({Value(222.0), Value(216.0), Value(202.0)})}; call(mat5_25269, undefined, t49019, uint32_t(1)); })}; invoke(t49017, NM(212), SITE(30815), t49018, uint32_t(5)); }); });
(void)({ const Value t49020 = P14_25262; ({ const Value t49021[] = {Value(0.6), Value(0.4), Value((w_25264 - 1.2)), Value(4.0), ({ const Value t49022 = K_25261; ({ const Value t49023[] = {({ const Value t49024 = K_25261; ({ const Value t49025[] = {({ const Value t49026 = L2_25267; ({ const Value t49027[] = {listed({Value(88.0), Value(116.0), Value(124.0)})}; invoke(t49026, NM(237), SITE(30816), t49027, uint32_t(1)); }); }), listed({Value(255.0), Value(222.0), Value(170.0)}), Value((0.75 * num(({ const Value t49028 = L2_25267; ({ const Value t49029[] = {Value(0.35), Value(1.0), Value((-3.0)), Value(1.0)}; invoke(t49028, NM(81), SITE(30817), t49029, uint32_t(4)); }); }))))}; invoke(t49024, NM(199), SITE(30818), t49025, uint32_t(3)); }); })}; invoke(t49022, NM(198), SITE(30819), t49023, uint32_t(1)); }); })}; invoke(t49020, NM(212), SITE(30820), t49021, uint32_t(5)); }); });
(void)f229(K_25261, P14_25262, Value(0.6), 0.4, (w_25264 - 1.2), 4.0, Value(i_25263), ({ const Value t49030 = L2_25267; ({ const Value t49031[] = {Value(0.35), Value(1.0), Value((-3.0)), Value(1.0)}; invoke(t49030, NM(81), SITE(30821), t49031, uint32_t(4)); }); }));
(void)({ const Value t49032 = P14_25262; ({ const Value t49033[] = {Value((-2.0)), Value((y02_25272 - 0.7)), Value((w_25264 + 4.0)), Value(0.9), pale2_25275}; invoke(t49032, NM(212), SITE(30822), t49033, uint32_t(5)); }); });
for (Walk t49034(listed({Value(0.06), Value(0.5), Value(0.94)})); t49034.next();) { Value e_25280 = t49034.now();
(void)({ Value t49041 = ({ const Value t49035[] = {K_25261, ({ const Value t49036 = P14_25262; ({ const Value t49037[] = {Value(0.0)}; invoke(t49036, NM(90), SITE(30823), t49037, uint32_t(1)); }); }), ({ const Value t49038 = P14_25262; ({ const Value t49039[] = {Value(y02_25272)}; invoke(t49038, NM(207), SITE(30824), t49039, uint32_t(1)); }); }), get(P14_25262, NM(200), SITE(30825)), get(P14_25262, NM(205), SITE(30826))}; call(G.pen5_2078, undefined, t49035, uint32_t(5)); }); double t49042 = (w_25264 * num(e_25280)); double t49043 = double(i32((i_25263 + (num(e_25280) * 9.0))) | i32(0.0)); f2823(K_25261, t49041, Value(t49042), Value(5.4), Value(t49043), ({ const Value t49040[] = {G.LEAF3_2431}; call(mat5_25269, undefined, t49040, uint32_t(1)); }), undefined); });
}
(void)({ const Value t49044 = P14_25262; ({ const Value t49045[] = {Value(0.0), Value(y02_25272), Value(w_25264), Value((H6_25273 - y02_25272)), wall4_25274}; invoke(t49044, NM(212), SITE(30827), t49045, uint32_t(5)); }); });
(void)({ const Value t49046 = P14_25262; ({ const Value t49047[] = {Value((w_25264 * 0.04)), Value(y02_25272), Value((w_25264 * 0.92)), Value((H6_25273 - y02_25272)), glassy_25276, Value(false)}; invoke(t49046, NM(212), SITE(30828), t49047, uint32_t(6)); }); });
if (less(get(L2_25267, NM(189), SITE(30829)), Value(0.01), 1)) {
{ double g_25281 = 0.0;
for (; (g_25281 < 7.0); (g_25281 = (g_25281 + 1.0))) {
{
Value on13_25282 = ({ const Value t49049 = L2_25267; ({ const Value t49050[] = {({ const Value t49051[] = {Value(i_25263), Value(g_25281), Value(5.0)}; call(G.hash_29, undefined, t49051, uint32_t(3)); }), ({ const Value t49052[] = {Value(i_25263), Value(g_25281), Value(6.0)}; call(G.hash_29, undefined, t49052, uint32_t(3)); })}; invoke(t49049, NM(239), SITE(30830), t49050, uint32_t(2)); }); });
if (less(on13_25282, Value(0.03), 0)) {
continue;
}
(void)({ const Value t49053 = c2_25266; invoke(t49053, NM(141), SITE(30831), nullptr, uint32_t(0)); });
double n3_25283 = 6.0;
{ double f3_25284 = 0.0;
for (; (f3_25284 < fl_25265); (f3_25284 = (f3_25284 + 1.0))) {
{ double e_25285 = 0.0;
for (; (e_25285 < n3_25283); (e_25285 = (e_25285 + 1.0))) {
if (({ double t49057 = double(i32((num(({ const Value t49056[] = {Value(i_25263), Value(f3_25284), Value(e_25285)}; call(G.hash_29, undefined, t49056, uint32_t(3)); })) * 7.0)) | i32(0.0)); (t49057 == g_25281); })) {
(void)({ const Value t49058 = c2_25266; ({ const Value t49059[] = {({ const Value t49060 = P14_25262; ({ const Value t49061[] = {Value((w_25264 * (0.06 + ((e_25285 * 0.9) / n3_25283))))}; invoke(t49060, NM(90), SITE(30832), t49061, uint32_t(1)); }); }), ({ const Value t49062 = P14_25262; ({ const Value t49063[] = {Value(((y02_25272 + (f3_25284 * F6_25270)) + 2.7))}; invoke(t49062, NM(207), SITE(30833), t49063, uint32_t(1)); }); }), Value(Jmax(1.2, ((w_25264 * 0.11) * num(get(P14_25262, NM(200), SITE(30834)))))), Value(Jmax(1.1, (2.0 * num(get(P14_25262, NM(200), SITE(30835))))))}; invoke(t49058, NM(235), SITE(30836), t49059, uint32_t(4)); }); });
}
} }
} }
(void)({ const Value t49066 = ({ const Value t49064 = K_25261; ({ const Value t49065[] = {((g_25281 == 2.0) ? listed({Value(186.0), Value(214.0), Value(255.0)}) : G.WARM16_2430), Value((0.84 * num(on13_25282)))}; invoke(t49064, NM(198), SITE(30837), t49065, uint32_t(2)); }); }); set(c2_25266, NM(49), t49066, SITE(30838)); t49066; });
(void)({ const Value t49067 = c2_25266; invoke(t49067, NM(143), SITE(30839), nullptr, uint32_t(0)); });
}
} }
}
(void)({ const Value t49068 = c2_25266; invoke(t49068, NM(141), SITE(30840), nullptr, uint32_t(0)); });
{ double f3_25286 = 0.0;
for (; (f3_25286 <= fl_25265); (f3_25286 = (f3_25286 + 1.0))) {
{
Value y_25287 = ({ const Value t49070 = P14_25262; ({ const Value t49071[] = {Value((y02_25272 + (f3_25286 * F6_25270)))}; invoke(t49070, NM(207), SITE(30841), t49071, uint32_t(1)); }); }); double q2_25288 = ({ double t49072 = (f3_25286 * 0.42); (t49072 + (num(f2900(4.0, i_25263)) * 6.0)); }); double a2_25289 = ((form_25271 == 0.0) ? ((-0.2) - (1.5 * (0.5 + (0.5 * std::sin(q2_25288))))) : ((form_25271 == 1.0) ? (-0.3) : ((form_25271 == 2.0) ? (truthy(Jmod(double(i32(f3_25286) >> (u32(2.0) & 31)), 2.0)) ? (-1.6) : (-0.2)) : (-1.2)))); double b_25290 = ((form_25271 == 0.0) ? ((w_25264 + 0.2) + (1.5 * (0.5 + (0.5 * std::sin((q2_25288 + 2.4)))))) : ((form_25271 == 1.0) ? (w_25264 + 0.3) : ((form_25271 == 2.0) ? (truthy(Jmod(double(i32(f3_25286) >> (u32(2.0) & 31)), 2.0)) ? (w_25264 + 0.2) : (w_25264 + 1.6)) : (w_25264 + 1.2))));
(void)({ const Value t49073 = c2_25266; ({ const Value t49074[] = {({ const Value t49075 = P14_25262; ({ const Value t49076[] = {Value(a2_25289)}; invoke(t49075, NM(90), SITE(30842), t49076, uint32_t(1)); }); }), y_25287}; invoke(t49073, NM(148), SITE(30843), t49074, uint32_t(2)); }); });
(void)({ const Value t49077 = c2_25266; ({ const Value t49078[] = {({ const Value t49079 = P14_25262; ({ const Value t49080[] = {Value(b_25290)}; invoke(t49079, NM(90), SITE(30844), t49080, uint32_t(1)); }); }), y_25287}; invoke(t49077, NM(147), SITE(30845), t49078, uint32_t(2)); }); });
}
} }
(void)({ const Value t49081 = pale2_25275; set(c2_25266, NM(140), t49081, SITE(30846)); t49081; });
(void)({ const double t49082 = Jmax(1.1, (0.5 * num(get(P14_25262, NM(200), SITE(30847))))); set(c2_25266, NM(144), Value(t49082), SITE(30848)); t49082; });
(void)({ const Value t49083 = c2_25266; invoke(t49083, NM(145), SITE(30849), nullptr, uint32_t(0)); });
if (big3_25278) {
{
(void)({ const double t49084 = 0.7; set(c2_25266, NM(144), Value(t49084), SITE(30850)); t49084; });
(void)({ const Value t49087 = ({ const Value t49085 = K_25261; ({ const Value t49086[] = {get(K_25261, NM(204), SITE(30851)), Value(0.3)}; invoke(t49085, NM(198), SITE(30852), t49086, uint32_t(2)); }); }); set(c2_25266, NM(140), t49087, SITE(30853)); t49087; });
(void)({ const Value t49088 = c2_25266; invoke(t49088, NM(141), SITE(30854), nullptr, uint32_t(0)); });
{ double f3_25291 = 0.0;
for (; (f3_25291 < fl_25265); (f3_25291 = (f3_25291 + 1.0))) {
{
Value y_25292 = ({ const Value t49090 = P14_25262; ({ const Value t49091[] = {Value(((y02_25272 + (f3_25291 * F6_25270)) + 1.15))}; invoke(t49090, NM(207), SITE(30855), t49091, uint32_t(1)); }); });
(void)({ const Value t49092 = c2_25266; ({ const Value t49093[] = {({ const Value t49094 = P14_25262; ({ const Value t49095[] = {Value((-0.2))}; invoke(t49094, NM(90), SITE(30856), t49095, uint32_t(1)); }); }), y_25292}; invoke(t49092, NM(148), SITE(30857), t49093, uint32_t(2)); }); });
(void)({ const Value t49096 = c2_25266; ({ const Value t49097[] = {({ const Value t49098 = P14_25262; ({ const Value t49099[] = {Value((w_25264 * 0.3))}; invoke(t49098, NM(90), SITE(30858), t49099, uint32_t(1)); }); }), y_25292}; invoke(t49096, NM(147), SITE(30859), t49097, uint32_t(2)); }); });
(void)({ const Value t49100 = c2_25266; ({ const Value t49101[] = {({ const Value t49102 = P14_25262; ({ const Value t49103[] = {Value((w_25264 * 0.68))}; invoke(t49102, NM(90), SITE(30860), t49103, uint32_t(1)); }); }), y_25292}; invoke(t49100, NM(148), SITE(30861), t49101, uint32_t(2)); }); });
(void)({ const Value t49104 = c2_25266; ({ const Value t49105[] = {({ const Value t49106 = P14_25262; ({ const Value t49107[] = {Value((w_25264 + 0.2))}; invoke(t49106, NM(90), SITE(30862), t49107, uint32_t(1)); }); }), y_25292}; invoke(t49104, NM(147), SITE(30863), t49105, uint32_t(2)); }); });
}
} }
(void)({ const Value t49108 = c2_25266; invoke(t49108, NM(145), SITE(30864), nullptr, uint32_t(0)); });
}
}
if (!(form_25271 == 1.0)) {
(void)({ const Value t49109 = P14_25262; ({ const Value t49110[] = {Value((w_25264 * 0.44)), Value(y02_25272), Value((w_25264 * 0.1)), Value(((H6_25273 - y02_25272) + 2.0)), wall4_25274}; invoke(t49109, NM(212), SITE(30865), t49110, uint32_t(5)); }); });
}
if ((form_25271 == 1.0)) {
{
(void)({ const Value t49111 = P14_25262; ({ const Value t49112[] = {listed({listed({Value(0.0), Value(H6_25273)}), listed({Value((w_25264 * 0.2)), Value((H6_25273 + 3.4))}), listed({Value(w_25264), Value((H6_25273 + 6.4))}), listed({Value(w_25264), Value(H6_25273)})}), wall4_25274}; invoke(t49111, NM(211), SITE(30866), t49112, uint32_t(2)); }); });
(void)({ const Value t49113 = P14_25262; ({ const Value t49114[] = {listed({listed({Value((w_25264 * 0.08)), Value((H6_25273 + 0.5))}), listed({Value((w_25264 * 0.22)), Value((H6_25273 + 2.8))}), listed({Value((w_25264 * 0.94)), Value((H6_25273 + 5.4))}), listed({Value((w_25264 * 0.94)), Value((H6_25273 + 0.5))})}), glassy_25276}; invoke(t49113, NM(211), SITE(30867), t49114, uint32_t(2)); }); });
}
} else {
if ((form_25271 == 3.0)) {
{ double e_25293 = 0.0;
for (; (e_25293 < 3.0); (e_25293 = (e_25293 + 1.0))) {
(void)({ const Value t49116 = P14_25262; ({ const Value t49117[] = {Value((w_25264 * (0.12 + (0.1 * e_25293)))), Value((H6_25273 + (e_25293 * 3.0))), Value((w_25264 * (0.76 - (0.2 * e_25293)))), Value(3.0), (truthy(double(i32(e_25293) & i32(1.0))) ? pale2_25275 : wall4_25274)}; invoke(t49116, NM(212), SITE(30868), t49117, uint32_t(5)); }); });
} }
} else {
(void)({ const Value t49118 = P14_25262; ({ const Value t49119[] = {Value((w_25264 * 0.2)), Value(H6_25273), Value((w_25264 * 0.6)), Value(4.4), pale2_25275}; invoke(t49118, NM(212), SITE(30869), t49119, uint32_t(5)); }); });
}
}
if (less(get(L2_25267, NM(189), SITE(30870)), Value(0.01), 1)) {
{
(void)({ const Value t49120[] = {K_25261, P14_25262, ((form_25271 == 1.0) ? listed({listed({listed({Value(0.0), Value((H6_25273 + 0.3))}), listed({Value((w_25264 * 0.2)), Value((H6_25273 + 3.7))}), listed({Value(w_25264), Value((H6_25273 + 6.7))})})}) : listed({listed({listed({Value((w_25264 * 0.1)), Value((H6_25273 + 0.4))}), listed({Value((w_25264 * 0.9)), Value((H6_25273 + 0.4))})}), listed({listed({Value((w_25264 * 0.44)), Value(y02_25272)}), listed({Value((w_25264 * 0.44)), Value(H6_25273)})})})), col_25277, Value(1.3), ({ const Value t49121 = L2_25267; ({ const Value t49122[] = {f2900(7.0, i_25263), Value(1.0), Value((-3.0)), Value(1.0)}; invoke(t49121, NM(81), SITE(30871), t49122, uint32_t(4)); }); })}; call(G.tube4_2080, undefined, t49120, uint32_t(6)); });
(void)({ const Value t49123 = P14_25262; ({ const Value t49124[] = {Value((w_25264 * 0.5)), Value((H6_25273 + ((form_25271 == 1.0) ? 7.0 : 9.5))), Value(0.35), ({ const Value t49125 = K_25261; ({ const Value t49126[] = {listed({Value(255.0), Value(74.0), Value(61.0)}), get(L2_25267, NM(189), SITE(30872))}; invoke(t49125, NM(198), SITE(30873), t49126, uint32_t(2)); }); }), Value(false)}; invoke(t49123, NM(215), SITE(30874), t49124, uint32_t(5)); }); });
}
}
return undefined;
}
// line8 85681
Value f2973(double h4_25848, double w_25849, Value col_25850, Value c2_25833, Value K_25828, double a2_25839, double z_25830, double G15_25842, double b_25840, Value Q_25829, double H6_25831) { 
(void)({ const Value t50422 = c2_25833; invoke(t50422, NM(141), SITE(31775), nullptr, uint32_t(0)); });
(void)({ const Value t50423 = c2_25833; ({ const Value t50424[] = {({ const Value t50425 = K_25828; ({ const Value t50426[] = {Value(a2_25839), Value(z_25830)}; invoke(t50425, NM(268), SITE(31776), t50426, uint32_t(2)); }); }), f2972(a2_25839, h4_25848, K_25828, Q_25829, H6_25831, z_25830)}; invoke(t50423, NM(148), SITE(31777), t50424, uint32_t(2)); }); });
{ double X_25851 = (std::ceil((a2_25839 / G15_25842)) * G15_25842);
for (; (X_25851 < b_25840); (void)(X_25851 = (X_25851 + G15_25842))) {
(void)({ const Value t50428 = c2_25833; ({ const Value t50429[] = {({ const Value t50430 = K_25828; ({ const Value t50431[] = {Value(X_25851), Value(z_25830)}; invoke(t50430, NM(268), SITE(31778), t50431, uint32_t(2)); }); }), f2972(X_25851, h4_25848, K_25828, Q_25829, H6_25831, z_25830)}; invoke(t50428, NM(147), SITE(31779), t50429, uint32_t(2)); }); });
} }
(void)({ const Value t50432 = c2_25833; ({ const Value t50433[] = {({ const Value t50434 = K_25828; ({ const Value t50435[] = {Value(b_25840), Value(z_25830)}; invoke(t50434, NM(268), SITE(31780), t50435, uint32_t(2)); }); }), f2972(b_25840, h4_25848, K_25828, Q_25829, H6_25831, z_25830)}; invoke(t50432, NM(147), SITE(31781), t50433, uint32_t(2)); }); });
(void)({ const Value t50436 = col_25850; set(c2_25833, NM(140), t50436, SITE(31782)); t50436; });
(void)({ const double t50437 = w_25849; set(c2_25833, NM(144), Value(t50437), SITE(31783)); t50437; });
(void)({ const Value t50438 = c2_25833; invoke(t50438, NM(145), SITE(31784), nullptr, uint32_t(0)); });
return undefined;
}
// function 85851
Value w2989(const Call& c) { (void)c;     Value v_25984 = c[0]; 
return Value((num(v_25984) * 0.55));
}
// t 86656
Value f3082(Value q2_26488, Value K_26472) { 
return ({ const Value t52051 = K_26472; ({ const Value t52052[] = {({ const Value t52053 = K_26472; ({ const Value t52054[] = {({ const Value t52055 = get(K_26472, NM(154), SITE(32712)); ({ const Value t52056[] = {q2_26488}; invoke(t52055, NM(237), SITE(32713), t52056, uint32_t(1)); }); }), get(get(K_26472, NM(154), SITE(32714)), NM(63), SITE(32715)), Value(0.1)}; invoke(t52053, NM(199), SITE(32716), t52054, uint32_t(3)); }); })}; invoke(t52051, NM(198), SITE(32717), t52052, uint32_t(1)); }); });
}
// function 87079
Value w3126(const Call& c) { (void)c;   const double X_26795 = num(c.fn->held_()[0]);  Value q2_26804 = c[0]; 
return Value(((equal(get(q2_26804, NM(9), SITE(33223)), TX(17)) && (std::fabs((X_26795 - num(get(q2_26804, NM(64), SITE(33224))))) < 200.0)) || (equal(get(q2_26804, NM(9), SITE(33225)), TX(18)) && (std::fabs((X_26795 - num(get(q2_26804, NM(64), SITE(33226))))) < 120.0))));
}
// PX 87124
Value w3135(const Call& c) { (void)c;     Value X_26832 = c[0]; 
return X_26832;
}
// plan2 91487
Value f3330(Value K_28342, Value rows3_28343, Value key7_28344, Value before2_28345) { Globals& G = *now_; 
const Value t55967 = K_28342; needObject(t55967); Value world_28346 = get(t55967, NM(101), SITE(35188)); Value sd_28347 = get(world_28346, NM(86), SITE(35189)); double L0_28348 = (num(get(get(K_28342, NM(212), SITE(35190)), NM(0), SITE(35191))) - 80.0); double nb_28349 = std::ceil(({ double t55968 = (num(add(get(K_28342, NM(272), SITE(35192)), Value(160.0))) - L0_28348); (t55968 / G.BIN2_2874); })); Value hide_28350 = ({ const Value t55972 = before2_28345; truthy(t55972) ? t55972 : ({ const Value t55970 = ({ const Value t55969[] = {Value(nb_28349)}; construct(global(NM(490), SITE(35193)), t55969, uint32_t(1)); }); ({ const Value t55971[] = {Value(100000.0)}; invoke(t55970, NM(143), SITE(35194), t55971, uint32_t(1)); }); }); }); Value out8_28351 = Value(object());
if ((!truthy(before2_28345) && equal(get(G.NOTE_2861, NM(101), SITE(35195)), world_28346))) {
for (Walk t55973(get(G.NOTE_2861, NM(168), SITE(35196))); t55973.next();) { const Value t55974 = listOf(t55973.now()); Value X_28362 = element(t55974, 0.0); Value w_28363 = element(t55974, 1.0); Value top2_28364 = element(t55974, 2.0); Value Z6_28365 = element(t55974, 3.0);
(void)({ Value t55983 = ({ const Value t55975 = K_28342; ({ const Value t55976[] = {X_28362, Z6_28365}; invoke(t55975, NM(268), SITE(35197), t55976, uint32_t(2)); }); }); Value t55984 = ({ const Value t55977 = K_28342; ({ const Value t55978[] = {add(X_28362, w_28363), Z6_28365}; invoke(t55977, NM(268), SITE(35198), t55978, uint32_t(2)); }); }); f3331(t55983, t55984, add(({ const Value t55979 = K_28342; ({ const Value t55980[] = {add(({ const Value t55981 = world_28346; ({ const Value t55982[] = {X_28362}; invoke(t55981, NM(344), SITE(35199), t55982, uint32_t(1)); }); }), top2_28364), Z6_28365}; invoke(t55979, NM(269), SITE(35200), t55980, uint32_t(2)); }); }), Value(2.0)), L0_28348, nb_28349, hide_28350); });
}
}
for (Walk t55985(rows3_28343); t55985.next();) { Value z_28366 = t55985.now();
{
Value l_28367 = ({ const Value t55986 = Value(array()); put(out8_28351, z_28366, t55986); t55986; }); Value G15_28368 = element(G.GRID_2873, z_28366); double m3_28369 = ({ Value t55987 = get(K_28342, NM(166), SITE(35201)); (num(t55987) / num(add(z_28366, get(K_28342, NM(257), SITE(35202))))); });
{ Box* i_28370 = box(Value((std::floor((({ Value t55992 = get(K_28342, NM(64), SITE(35203)); (num(t55992) - ((({ Value t55991 = ({ const Value t55989 = K_28342; ({ const Value t55990[] = {get(K_28342, NM(64), SITE(35204)), z_28366}; invoke(t55989, NM(268), SITE(35205), t55990, uint32_t(2)); }); }); (num(t55991) - num(get(get(K_28342, NM(212), SITE(35206)), NM(0), SITE(35207)))); }) + 60.0) / m3_28369)); }) / num(G15_28368))) - 1.0)));
for (bool t55988 = false;; t55988 = true) { if (t55988) { i_28370 = box(i_28370->v); (i_28370->v = Value((num(i_28370->v) + 1.0)));
 } if (!({ Value t55997 = i_28370->v; less(t55997, Value(std::ceil((num(({ Value t55996 = get(K_28342, NM(64), SITE(35208)); add(t55996, Value((({ Value t55995 = add(get(K_28342, NM(272), SITE(35209)), Value(60.0)); (num(t55995) - num(({ const Value t55993 = K_28342; ({ const Value t55994[] = {get(K_28342, NM(64), SITE(35210)), z_28366}; invoke(t55993, NM(268), SITE(35211), t55994, uint32_t(2)); }); }))); }) / m3_28369))); })) / num(G15_28368)))), 2); })) break;
{
Value r_28371 = Value(function(w3333, "r", 1, {sd_28347, z_28366, Value(reinterpret_cast<uint64_t>(i_28370), 0)}, 2)); double X_28372 = (num(({ Value t55998 = i_28370->v; add(t55998, Value((0.16 * num(f3333(Value(20.0), sd_28347, z_28366, i_28370))))); })) * num(G15_28368)); Value on13_28373 = ({ const Value t55999 = world_28346; ({ const Value t56000[] = {Value(X_28372), Value(function(w3334, "", 1, {key7_28344}, 2))}; invoke(t55999, NM(274), SITE(35212), t56000, uint32_t(2)); }); });
if (((less(on13_28373, Value(0.1), 0) || less(f3333(Value(0.0), sd_28347, z_28366, i_28370), Value(0.93), 1)) || (less(({ const Value t56001 = world_28346; ({ const Value t56002[] = {Value(X_28372), Value(function(w3335, "", 1, {}, 2))}; invoke(t56001, NM(274), SITE(35213), t56002, uint32_t(2)); }); }), Value(0.0), 1) && less(({ const Value t56003 = get(K_28342, NM(63), SITE(35214)); ({ const Value t56004[] = {Value((X_28372 + 8.0)), z_28366}; invoke(t56003, NM(6), SITE(35215), t56004, uint32_t(2)); }); }), Value(1.0), 0)))) {
continue;
}
if ((equal(z_28366, Value(260.0)) && (equal(get(get(({ const Value t56005 = world_28346; ({ const Value t56006[] = {Value(X_28372)}; invoke(t56005, NM(66), SITE(35216), t56006, uint32_t(1)); }); }), NM(69), SITE(35217)), NM(70), SITE(35218)), TX(2191)) || equal(get(get(({ const Value t56007 = world_28346; ({ const Value t56008[] = {Value(X_28372)}; invoke(t56007, NM(66), SITE(35219), t56008, uint32_t(1)); }); }), NM(69), SITE(35220)), NM(70), SITE(35221)), TX(1895))))) {
continue;
}
double cl_28374 = (equal(key7_28344, TX(2190)) ? (0.34 + (0.8 * num(({ const Value t56009[] = {({ const Value t56010[] = {sd_28347, add(Value(4390.0), z_28366), Value((X_28372 / 520.0))}; call(G.noise_30, undefined, t56010, uint32_t(3)); }), Value((-0.25)), Value(0.5)}; call(G.ease_28, undefined, t56009, uint32_t(3)); })))) : 1.0); Value ch2_28375 = ({ const Value t56011 = world_28346; ({ const Value t56012[] = {Value(X_28372)}; invoke(t56011, NM(66), SITE(35222), t56012, uint32_t(1)); }); }); Value lk_28376 = get(get(ch2_28375, NM(69), SITE(35223)), NM(70), SITE(35224)); double mid6_28377 = (num(({ Value t56013 = get(ch2_28375, NM(78), SITE(35225)); add(t56013, get(ch2_28375, NM(65), SITE(35226))); })) / 2.0); double gap3_28378 = (truthy(get(get(ch2_28375, NM(69), SITE(35227)), NM(1619), SITE(35228))) ? (22.0 + (num(z_28366) * 0.13)) : 0.0);
if (truthy(({ const Value t56015 = ({ const double t56014 = gap3_28378; !truthy(t56014) ? Value(t56014) : Value((std::fabs(((X_28372 + (num(G15_28368) / 2.0)) - mid6_28377)) < gap3_28378)); }); !truthy(t56015) ? t56015 : Value(less(z_28366, Value(1000.0), 0)); }))) {
continue;
}
double big3_28379 = (((equal(lk_28376, TX(2192)) || equal(lk_28376, TX(2193))) || equal(lk_28376, TX(1890))) ? 0.5 : ((equal(lk_28376, TX(1895)) || equal(lk_28376, TX(2191))) ? 1.0 : 1.15)); double tall_28380 = Jpow(num(f3333(Value(1.0), sd_28347, z_28366, i_28370)), 2.0); double h4_28381 = ({ double t56016 = Jmax(9.0, ((((less(z_28366, Value(200.0), 0) ? ((34.0 + (40.0 * num(f3333(Value(2.0), sd_28347, z_28366, i_28370)))) + (100.0 * tall_28380)) : (less(z_28366, Value(600.0), 0) ? ((44.0 + (60.0 * num(f3333(Value(2.0), sd_28347, z_28366, i_28370)))) + (170.0 * tall_28380)) : ((50.0 + (70.0 * num(f3333(Value(2.0), sd_28347, z_28366, i_28370)))) + (190.0 * tall_28380)))) * big3_28379) * cl_28374) * Jmin(1.25, num(on13_28373)))); (t56016 * (equal(lk_28376, TX(1890)) ? 0.5 : 1.0)); }); double w_28382 = ({ double t56017 = (num(G15_28368) * 0.96); Jmin(t56017, ((h4_28381 > 90.0) ? (26.0 + (16.0 * num(f3333(Value(3.0), sd_28347, z_28366, i_28370)))) : (15.0 + (22.0 * num(f3333(Value(3.0), sd_28347, z_28366, i_28370)))))); }); Value x_28383 = ({ const Value t56018 = K_28342; ({ const Value t56019[] = {Value(X_28372), z_28366}; invoke(t56018, NM(268), SITE(35229), t56019, uint32_t(2)); }); }); double W8_28384 = (w_28382 * m3_28369); double H6_28385 = (h4_28381 * m3_28369);
if ((less(x_28383, add(get(K_28342, NM(272), SITE(35230)), Value(60.0)), 1) || ({ Value t56020 = add(x_28383, Value(W8_28384)); less(t56020, Value((num(get(get(K_28342, NM(212), SITE(35231)), NM(0), SITE(35232))) - 60.0)), 0); }))) {
continue;
}
Value y_28386 = add(({ const Value t56021 = K_28342; ({ const Value t56022[] = {({ const Value t56023 = get(K_28342, NM(63), SITE(35233)); ({ const Value t56024[] = {({ const Value t56025[] = {Value((X_28372 + (w_28382 / 2.0))), Value(({ Value t56029 = get(K_28342, NM(64), SITE(35234)); (num(t56029) - (({ Value t56028 = ({ const Value t56026 = K_28342; ({ const Value t56027[] = {get(K_28342, NM(64), SITE(35235)), z_28366}; invoke(t56026, NM(268), SITE(35236), t56027, uint32_t(2)); }); }); (num(t56028) - num(get(get(K_28342, NM(212), SITE(35237)), NM(0), SITE(35238)))); }) / m3_28369)); })), ({ Value t56033 = get(K_28342, NM(64), SITE(35239)); add(t56033, Value((({ Value t56032 = get(K_28342, NM(272), SITE(35240)); (num(t56032) - num(({ const Value t56030 = K_28342; ({ const Value t56031[] = {get(K_28342, NM(64), SITE(35241)), z_28366}; invoke(t56030, NM(268), SITE(35242), t56031, uint32_t(2)); }); }))); }) / m3_28369))); })}; call(G.clamp_25, undefined, t56025, uint32_t(3)); }), z_28366}; invoke(t56023, NM(6), SITE(35243), t56024, uint32_t(2)); }); }), z_28366}; invoke(t56021, NM(269), SITE(35244), t56022, uint32_t(2)); }); }), Value(3.0)); double t_28387 = (num(y_28386) - H6_28385); bool glass3_28388 = ((h4_28381 > 70.0) ? less(f3333(Value(4.0), sd_28347, z_28366, i_28370), Value(0.72), 0) : less(f3333(Value(4.0), sd_28347, z_28366, i_28370), Value(0.16), 0)); double u_28389 = double(i32((num(f3333(Value(5.0), sd_28347, z_28366, i_28370)) * 7.0)) | i32(0.0)); Value kind3_28390 = (glass3_28388 ? TX(2194) : (less(f3333(Value(6.0), sd_28347, z_28366, i_28370), Value(0.4), 0) ? TX(2195) : (less(f3333(Value(6.0), sd_28347, z_28366, i_28370), Value(0.7), 0) ? TX(2196) : TX(2197)))); double cw_28391 = ((glass3_28388 ? 3.0 : (equal(kind3_28390, TX(2197)) ? 6.4 : 3.2)) * m3_28369); double cr_28392 = ((glass3_28388 ? 4.0 : 3.2) * m3_28369);
double D9_28393 = (less(z_28366, Value(600.0), 0) ? Jmin(w_28382, 20.0) : 0.0); Value lx2_28394 = ({ const Value t56034 = K_28342; ({ const Value t56035[] = {Value(X_28372), add(z_28366, Value(D9_28393))}; invoke(t56034, NM(268), SITE(35245), t56035, uint32_t(2)); }); }); Value rx_28395 = ({ const Value t56036 = K_28342; ({ const Value t56037[] = {Value((X_28372 + w_28382)), add(z_28366, Value(D9_28393))}; invoke(t56036, NM(268), SITE(35246), t56037, uint32_t(2)); }); }); Value low9_28396 = f3332((Jmin(num(x_28383), num(lx2_28394)) - 1.0), (Jmax(num(add(x_28383, Value(W8_28384))), num(rx_28395)) + 1.0), K_28342, L0_28348, nb_28349, hide_28350);
if (less(low9_28396, Value((t_28387 - (18.0 * m3_28369))), 2)) {
continue;
}
Value form_28397 = ((h4_28381 > 80.0) ? f3333(Value(7.0), sd_28347, z_28366, i_28370) : Value(1.0));
(void)({ const Value t56038 = l_28367; ({ const Value t56039[] = {made(SHAPE(521), {r_28371, i_28370->v, Value(X_28372), lk_28376, Value(w_28382), Value(h4_28381), x_28383, Value(W8_28384), Value(H6_28385), y_28386, Value(t_28387), Value(glass3_28388), Value(u_28389), kind3_28390, Value(cw_28391), Value(cr_28392), form_28397, Value(Jmin(num(y_28386), num(add(low9_28396, Value(1.0)))))})}; invoke(t56038, NM(5), SITE(35247), t56039, uint32_t(1)); }); });
}
} }
for (Walk t56040(l_28367); t56040.next();) { Value q2_28401 = t56040.now();
(void)({ Value t56043 = get(q2_28401, NM(0), SITE(35248)); Value t56044 = ({ Value t56041 = get(q2_28401, NM(0), SITE(35249)); add(t56041, get(q2_28401, NM(747), SITE(35250))); }); f3331(t56043, t56044, add(({ Value t56042 = get(q2_28401, NM(104), SITE(35251)); add(t56042, Value((less(get(q2_28401, NM(361), SITE(35256)), Value(0.2), 0) ? (10.0 * m3_28369) : (less(get(q2_28401, NM(361), SITE(35255)), Value(0.42), 0) ? (0.3 * num(get(q2_28401, NM(186), SITE(35252)))) : (less(get(q2_28401, NM(361), SITE(35254)), Value(0.56), 0) ? (0.3 * num(get(q2_28401, NM(747), SITE(35253)))) : 0.0))))); }), Value(1.0)), L0_28348, nb_28349, hide_28350); });
}
}
}
return made(SHAPE(522), {out8_28351, hide_28350});
}
// oldshop_ 91922
Value f3379(Value K_28735, Value P14_28736, Value a2_28737, Value w_28738, Value s2_28739, Value X_28740) { Globals& G = *now_; 
const Value t56962 = K_28735; needObject(t56962); Value L2_28741 = get(t56962, NM(154), SITE(35686)); Value f3_28742 = ({ const Value t56963[] = {K_28735}; call(G.near6_2075, undefined, t56963, uint32_t(1)); }); bool two6_28744 = less(f3380(1.0, s2_28739), Value(0.75), 0); double y_28745 = (two6_28744 ? 5.6 : 3.1); Value wood4_28746 = ({ const Value t56964[] = {({ Value t56965 = listed({listed({Value(104.0), Value(78.0), Value(60.0)}), listed({Value(84.0), Value(64.0), Value(52.0)}), listed({Value(122.0), Value(96.0), Value(74.0)})}); element(t56965, double(i32((num(f3380(2.0, s2_28739)) * 3.0)) | i32(0.0))); })}; call(f3_28742, undefined, t56964, uint32_t(1)); }); Value tile_28747 = ({ const Value t56966[] = {({ Value t56967 = listed({listed({Value(84.0), Value(90.0), Value(96.0)}), listed({Value(98.0), Value(104.0), Value(106.0)}), listed({Value(76.0), Value(88.0), Value(92.0)})}); element(t56967, double(i32((num(f3380(3.0, s2_28739)) * 3.0)) | i32(0.0))); })}; call(f3_28742, undefined, t56966, uint32_t(1)); });
(void)({ const Value t56968 = P14_28736; ({ const Value t56969[] = {add(a2_28737, Value(0.2)), Value(0.0), Value((num(w_28738) - 0.4)), Value(y_28745), ({ const Value t56970[] = {listed({Value(206.0), Value(196.0), Value(172.0)})}; call(f3_28742, undefined, t56970, uint32_t(1)); })}; invoke(t56968, NM(212), SITE(35687), t56969, uint32_t(5)); }); });
(void)({ const Value t56971 = P14_28736; ({ const Value t56972[] = {add(a2_28737, Value(0.2)), Value(0.0), Value((num(w_28738) - 0.4)), Value(0.5), wood4_28746}; invoke(t56971, NM(212), SITE(35688), t56972, uint32_t(5)); }); });
(void)({ Value t56973 = add(a2_28737, Value(0.3)); double t56974 = (num(w_28738) - 0.6); f3349(K_28735, P14_28736, t56973, t56974, 2.9, s2_28739, X_28740, made(SHAPE(143), {Value((num(f3380(4.0, s2_28739)) * 0.8))})); });
if (two6_28744) {
{
(void)({ const Value t56975 = P14_28736; ({ const Value t56976[] = {listed({listed({Value((num(a2_28737) - 0.2)), Value(2.95)}), listed({add(a2_28737, Value(0.3)), Value(3.6)}), listed({Value((num(add(a2_28737, w_28738)) - 0.3)), Value(3.6)}), listed({add(add(a2_28737, w_28738), Value(0.2)), Value(2.95)})}), tile_28747}; invoke(t56975, NM(211), SITE(35689), t56976, uint32_t(2)); }); });
(void)({ const Value t56977 = P14_28736; ({ const Value t56978[] = {add(a2_28737, Value(0.8)), Value(4.0), Value((num(w_28738) - 1.6)), Value(1.2), ({ const Value t56979 = K_28735; ({ const Value t56980[] = {({ const Value t56981 = K_28735; ({ const Value t56982[] = {({ const Value t56983 = L2_28741; ({ const Value t56984[] = {listed({Value(150.0), Value(140.0), Value(120.0)})}; invoke(t56983, NM(237), SITE(35690), t56984, uint32_t(1)); }); }), listed({Value(255.0), Value(220.0), Value(160.0)}), Value((0.8 * num(({ const Value t56985[] = {K_28735, f3380(5.0, s2_28739), Value(0.3)}; call(G.windows2_2802, undefined, t56985, uint32_t(3)); }))))}; invoke(t56981, NM(199), SITE(35691), t56982, uint32_t(3)); }); })}; invoke(t56979, NM(198), SITE(35692), t56980, uint32_t(1)); }); })}; invoke(t56977, NM(212), SITE(35693), t56978, uint32_t(5)); }); });
(void)({ const Value t56986 = P14_28736; ({ const Value t56987[] = {({ Arr* t56988 = array(1); spread(t56988, ({ const Value t56989 = global(NM(136), SITE(35694)); ({ const Value t56990[] = {made(SHAPE(10), {Value(Jmax(4.0, double(i32((num(w_28738) * 1.6)) | i32(0.0))))}), Value(function(w3381, "", 3, {a2_28737, w_28738}, 2))}; invoke(t56989, NM(80), SITE(35695), t56990, uint32_t(2)); }); })); Value{t56988}; }), wood4_28746, Value(1.0)}; invoke(t56986, NM(213), SITE(35696), t56987, uint32_t(3)); }); });
}
}
(void)({ const Value t56991[] = {K_28735, P14_28736, add(a2_28737, Value((num(w_28738) / 2.0))), Value((num(w_28738) - 0.4)), Value(y_28745), Value((two6_28744 ? 2.0 : 1.9)), tile_28747, made(SHAPE(533), {(less(f3380(6.0, s2_28739), Value(0.4), 0) ? TX(151) : TX(146)), Value(0.7), Value(0.5)})}; call(G.roof2_2810, undefined, t56991, uint32_t(8)); });
return undefined;
}
Value w3379(const Call& c) { (void)c;  return Value(f3379(c[0], c[1], c[2], c[3], c[4], c[5])); }
// r 91923
Value f3380(double n3_28748, Value s2_28739) { Globals& G = *now_; 
return ({ const Value t56992[] = {s2_28739, Value(n3_28748), Value(37.0)}; call(G.hash_29, undefined, t56992, uint32_t(3)); });
}
// cardealer 93240
Value f3497(Value K_29577, Value i_29578, Value T4_29579) { Globals& G = *now_; 
Value P14_29580 = ({ const Value t59269[] = {K_29577, T4_29579}; call(G.at6_2906, undefined, t59269, uint32_t(2)); }); const Value t59270 = K_29577; needObject(t59270); Value L2_29581 = get(t59270, NM(154), SITE(36740)); Value f3_29582 = ({ const Value t59271[] = {K_29577}; call(G.near6_2075, undefined, t59271, uint32_t(1)); }); Value s2_29583 = get(i_29578, NM(86), SITE(36741)); Value q2_29584 = ({ Value t59273 = listed({listed({Value(206.0), Value(56.0), Value(48.0)}), listed({Value(30.0), Value(96.0), Value(170.0)}), listed({Value(40.0), Value(130.0), Value(84.0)})}); element(t59273, ({ const Value t59272[] = {s2_29583, Value(3.0)}; call(G.mod2_2855, undefined, t59272, uint32_t(2)); })); });
(void)({ const Value t59274 = P14_29580; ({ const Value t59275[] = {Value((-11.0)), Value(0.0), Value(15.0), Value(5.0), ({ const Value t59276[] = {listed({Value(232.0), Value(232.0), Value(228.0)})}; call(f3_29582, undefined, t59276, uint32_t(1)); })}; invoke(t59274, NM(212), SITE(36742), t59275, uint32_t(5)); }); });
(void)({ const Value t59277 = P14_29580; ({ const Value t59278[] = {Value((-10.6)), Value(0.2), Value(14.2), Value(3.4), ({ const Value t59279 = K_29577; ({ const Value t59280[] = {({ const Value t59281 = K_29577; ({ const Value t59282[] = {({ const Value t59283 = K_29577; ({ const Value t59284[] = {({ const Value t59285 = L2_29581; ({ const Value t59286[] = {listed({Value(116.0), Value(134.0), Value(146.0)})}; invoke(t59285, NM(237), SITE(36743), t59286, uint32_t(1)); }); }), get(L2_29581, NM(246), SITE(36744)), Value(0.3)}; invoke(t59283, NM(199), SITE(36745), t59284, uint32_t(3)); }); }), listed({Value(255.0), Value(250.0), Value(236.0)}), Value((0.2 + (0.7 * num(({ const Value t59287[] = {K_29577}; call(G.eve3_2801, undefined, t59287, uint32_t(1)); })))))}; invoke(t59281, NM(199), SITE(36746), t59282, uint32_t(3)); }); })}; invoke(t59279, NM(198), SITE(36747), t59280, uint32_t(1)); }); })}; invoke(t59277, NM(212), SITE(36748), t59278, uint32_t(5)); }); });
(void)({ const Value t59288 = P14_29580; ({ const Value t59289[] = {Value((-11.2)), Value(3.8), Value(15.4), Value(1.3), ({ const Value t59290[] = {K_29577, q2_29584, Value(0.8)}; call(G.lit4_2803, undefined, t59290, uint32_t(3)); })}; invoke(t59288, NM(212), SITE(36749), t59289, uint32_t(5)); }); });
(void)({ const Value t59291 = P14_29580; ({ const Value t59292[] = {TX(2329), Value((-3.5)), Value(4.06), Value(0.8), ({ const Value t59293 = K_29577; ({ const Value t59294[] = {G.WHITE23_2781, Value(0.97)}; invoke(t59293, NM(198), SITE(36750), t59294, uint32_t(2)); }); })}; invoke(t59291, NM(60), SITE(36751), t59292, uint32_t(5)); }); });
Value l_29585 = listed({listed({Value((-14.0)), Value(7.0)}), listed({Value(18.0), Value(6.8)})});
for (Walk t59295(listed({Value((-14.0)), Value(4.6), Value(18.0)})); t59295.next();) { Value a2_29586 = t59295.now();
(void)({ const Value t59296 = P14_29580; ({ const Value t59297[] = {listed({listed({listed({a2_29586, Value(0.0)}), listed({a2_29586, Value(7.0)})})}), ({ const Value t59298[] = {listed({Value(186.0), Value(190.0), Value(192.0)})}; call(f3_29582, undefined, t59298, uint32_t(1)); }), Value(1.4)}; invoke(t59296, NM(213), SITE(36752), t59297, uint32_t(3)); }); });
}
{ double e_29587 = 0.0;
for (; (e_29587 < 22.0); (e_29587 = (e_29587 + 1.0))) {
{
double u_29588 = (e_29587 / 21.0); Value x_29589 = ({ const Value t59300[] = {element(element(l_29585, 0.0), 0.0), element(element(l_29585, 1.0), 0.0), Value(u_29588)}; call(G.mix_26, undefined, t59300, uint32_t(3)); }); double y_29590 = (6.9 - (0.8 * std::fabs(std::sin(((u_29588 * M_PI) * 2.0))))); double d_29591 = (0.14 * std::sin(({ double t59301 = (num(get(K_29577, NM(105), SITE(36753))) * 3.0); (t59301 + e_29587); })));
(void)({ const Value t59302 = P14_29580; ({ const Value t59303[] = {listed({listed({Value((num(x_29589) - 0.3)), Value(y_29590)}), listed({add(x_29589, Value(0.3)), Value(y_29590)}), listed({add(x_29589, Value(d_29591)), Value((y_29590 - 0.7))})}), ({ const Value t59304[] = {({ Value t59305 = G.BAND_2788; element(t59305, Jmod(e_29587, 6.0)); })}; call(f3_29582, undefined, t59304, uint32_t(1)); }), Value(false)}; invoke(t59302, NM(211), SITE(36754), t59303, uint32_t(3)); }); });
}
} }
(void)({ const Value t59306[] = {K_29577, i_29578, Value((-13.0)), Value(14.0), Value((num(get(i_29578, NM(88), SITE(36755))) - 0.6)), Value((num(get(i_29578, NM(88), SITE(36756))) - 5.0)), listed({Value(104.0), Value(104.0), Value(104.0)})}; call(G.lot2_2907, undefined, t59306, uint32_t(7)); });
{ double e_29592 = 0.0;
for (; (e_29592 < 4.0); (e_29592 = (e_29592 + 1.0))) {
{
(void)({ const Value t59308[] = {K_29577, Value(({ double t59309 = (num(get(i_29578, NM(64), SITE(36757))) - 9.0); (t59309 + (e_29592 * 6.4)); })), Value((num(get(i_29578, NM(88), SITE(36758))) - 3.6)), ({ Value t59311 = listed({TX(2236), TX(2237), TX(2239), TX(2240), TX(2330)}); element(t59311, ({ const Value t59310[] = {add(s2_29583, Value(e_29592)), Value(5.0)}; call(G.mod2_2855, undefined, t59310, uint32_t(2)); })); }), Value(1.0), add(s2_29583, Value((e_29592 * 3.0)))}; call(G.park3_2909, undefined, t59308, uint32_t(6)); });
}
} }
{ double e_29593 = 0.0;
for (; (e_29593 < 3.0); (e_29593 = (e_29593 + 1.0))) {
(void)({ double t59314 = (8.0 + (e_29593 * 1.4)); f3498(K_29577, P14_29580, t59314, 3.0, q2_29584, ({ Value t59313 = listed({TX(2331), TX(2332), TX(2333)}); element(t59313, e_29593); }), undefined); });
} }
return undefined;
}
Value w3497(const Call& c) { (void)c;  return Value(f3497(c[0], c[1], c[2])); }
// crane2 99721
Value f3701(Value K_31110, Value X_31111, double d_31112) { Globals& G = *now_; 
Value c2_31113 = listed({Value(92.0), Value(112.0), Value(124.0)}); Value c22_31114 = ({ const Value t62084[] = {c2_31113, Value(0.84)}; call(G.dim5_3127, undefined, t62084, uint32_t(2)); });
for (Walk t62085(listed({Value(0.0), Value(16.0)})); t62085.next();) { Value e_31115 = t62085.now();
{
(void)({ const Value t62086 = K_31110; ({ const Value t62087[] = {add(X_31111, e_31115), add(add(X_31111, e_31115), Value(1.2)), Value(d_31112), Value((d_31112 + 1.2)), Value(0.0), Value(30.0), c2_31113}; invoke(t62086, NM(212), SITE(38209), t62087, uint32_t(7)); }); });
(void)({ const Value t62088 = K_31110; ({ const Value t62089[] = {add(X_31111, e_31115), add(add(X_31111, e_31115), Value(1.2)), Value((d_31112 + 16.0)), Value((d_31112 + 17.2)), Value(0.0), Value(30.0), c22_31114}; invoke(t62088, NM(212), SITE(38210), t62089, uint32_t(7)); }); });
(void)({ const Value t62090 = K_31110; ({ const Value t62091[] = {Value((num(add(X_31111, e_31115)) - 0.4)), add(add(X_31111, e_31115), Value(1.6)), Value((d_31112 - 0.6)), Value((d_31112 + 1.8)), Value(0.0), Value(1.1), get(G.C2_3128, NM(189), SITE(38211))}; invoke(t62090, NM(212), SITE(38212), t62091, uint32_t(7)); }); });
}
}
(void)({ const Value t62092 = K_31110; ({ const Value t62093[] = {X_31111, add(X_31111, Value(17.2)), Value(10.0), Value(11.4), Value(d_31112), c2_31113}; invoke(t62092, NM(317), SITE(38213), t62093, uint32_t(6)); }); });
(void)({ const Value t62094 = K_31110; ({ const Value t62095[] = {X_31111, add(X_31111, Value(17.2)), Value(28.6), Value(30.4), Value(d_31112), c2_31113}; invoke(t62094, NM(317), SITE(38214), t62095, uint32_t(6)); }); });
(void)({ const Value t62096 = K_31110; ({ const Value t62097[] = {add(X_31111, Value(1.2)), Value(11.4), Value((d_31112 + 0.1)), add(X_31111, Value(16.0)), Value(28.0), Value((d_31112 + 0.1)), Value(0.5), c22_31114}; invoke(t62096, NM(550), SITE(38215), t62097, uint32_t(8)); }); });
(void)({ const Value t62098 = K_31110; ({ const Value t62099[] = {add(X_31111, Value(6.6)), add(X_31111, Value(8.0)), Value((d_31112 - 6.0)), Value((d_31112 + 34.0)), Value(30.4), Value(32.0), c2_31113}; invoke(t62098, NM(212), SITE(38216), t62099, uint32_t(7)); }); });
(void)({ const Value t62100 = K_31110; ({ const Value t62101[] = {add(X_31111, Value(9.2)), add(X_31111, Value(10.6)), Value((d_31112 - 6.0)), Value((d_31112 + 34.0)), Value(30.4), Value(32.0), c2_31113}; invoke(t62100, NM(212), SITE(38217), t62101, uint32_t(7)); }); });
(void)({ const Value t62102 = K_31110; ({ const Value t62103[] = {add(X_31111, Value(7.0)), Value(32.0), Value(d_31112), add(X_31111, Value(8.4)), Value(42.0), Value((d_31112 + 8.0)), Value(0.5), c22_31114}; invoke(t62102, NM(550), SITE(38218), t62103, uint32_t(8)); }); });
(void)({ const Value t62104 = K_31110; ({ const Value t62105[] = {add(X_31111, Value(6.8)), add(X_31111, Value(10.4)), Value((d_31112 + 2.0)), Value((d_31112 + 6.0)), Value(27.0), Value(29.4), get(G.C2_3128, NM(307), SITE(38219))}; invoke(t62104, NM(212), SITE(38220), t62105, uint32_t(7)); }); });
(void)({ const Value t62106 = K_31110; ({ const Value t62107[] = {add(X_31111, Value(7.2)), add(X_31111, Value(10.0)), Value(27.6), Value(28.8), Value((d_31112 + 1.96)), get(G.C2_3128, NM(236), SITE(38221))}; invoke(t62106, NM(317), SITE(38222), t62107, uint32_t(6)); }); });
(void)({ const Value t62108 = K_31110; ({ const Value t62109[] = {add(X_31111, Value(8.0)), add(X_31111, Value(8.4)), Value(41.6), Value(42.0), Value((d_31112 + 8.0)), listed({Value(226.0), Value(70.0), Value(50.0)}), Value(2.0)}; invoke(t62108, NM(317), SITE(38223), t62109, uint32_t(7)); }); });
{ double i_31116 = 0.0;
for (; (i_31116 < 3.0); (i_31116 = (i_31116 + 1.0))) {
(void)({ const Value t62111 = K_31110; ({ const Value t62112[] = {add(X_31111, Value(2.4)), Value((d_31112 + 3.0)), Value((i_31116 * 2.6)), ({ const Value t62113 = K_31110; ({ const Value t62114[] = {G.BOXES2_3130}; invoke(t62113, NM(899), SITE(38224), t62114, uint32_t(1)); }); })}; invoke(t62111, NM(1668), SITE(38225), t62112, uint32_t(4)); }); });
} }
return undefined;
}
// each4 99760
Value f3706(double d_31154, double e_31155, Value fn_31156, Value a2_31138, Value b_31139) { 
{ Box* i_31157 = box(Value((std::floor((num(a2_31138) / d_31154)) - 1.0)));
for (bool t62147 = false;; t62147 = true) { if (t62147) { i_31157 = box(i_31157->v); (i_31157->v = Value((num(i_31157->v) + 1.0)));
 } if (!less(Value((num(i_31157->v) * d_31154)), b_31139, 0)) break;
(void)({ const Value t62148[] = {i_31157->v, Value((num(i_31157->v) * d_31154)), Value(function(w3707, "", 0, {Value(reinterpret_cast<uint64_t>(i_31157), 0), Value(e_31155)}, 2))}; call(fn_31156, undefined, t62148, uint32_t(3)); });
} }
return undefined;
}
// list 103504
Value w3959(const Call& c) { (void)c;   const Value w_32627 = c.fn->held_()[0];  Value a2_32640 = c[0]; Value b_32641 = c[1]; Value kind3_32642 = c[2]; 
return (truthy(({ const Value t64845 = kind3_32642; !truthy(t64845) ? t64845 : Value(!equal(kind3_32642, TX(165))); })) ? Value(array()) : ({ const Value t64843 = w_32627; ({ const Value t64844[] = {a2_32640, b_32641, TX(165)}; invoke(t64843, NM(73), SITE(40354), t64844, uint32_t(3)); }); }));
}
// horizon 104176
Value f4043(Value sc_33218, Value w_33219, Value s2_33220) { Globals& G = *now_; 
Value id_33221 = get(get(w_33219, NM(63), SITE(40896)), NM(1), SITE(40897)); Value rows3_33222 = element(G.ROWS7_3343, id_33221); Value marks5_33223 = element(G.MARKS3_3345, id_33221); Value out8_33224 = Value(array());
if (truthy(({ const Value t65753 = get(w_33219, NM(71), SITE(40898)); truthy(t65753) ? t65753 : Value((!truthy(rows3_33222) && !truthy(marks5_33223))); }))) {
return out8_33224;
}
{ Value X_33225 = Value((num(s2_33220) - 1500.0)); double n3_33226 = 0.0;
for (; (({ Value t65755 = X_33225; less(t65755, add(s2_33220, Value(14000.0)), 0); }) && (n3_33226 < 40.0)); (n3_33226 = (n3_33226 + 1.0))) {
{
Value c2_33227 = ({ const Value t65756 = w_33219; ({ const Value t65757[] = {X_33225}; invoke(t65756, NM(66), SITE(40899), t65757, uint32_t(1)); }); });
(void)(X_33225 = add(get(c2_33227, NM(65), SITE(40900)), Value(0.5)));
Value l_33228 = ({ const Value t65759 = c2_33227; Value t65758 = get(t65759, NM(1732), SITE(40901)); if (!truthy(t65758)) { t65758 = ({ Arr* t65760 = array(2); spread(t65760, ({ const Value t65766 = ({ const Value t65765 = ({ Value t65762; t65762 = ({ const Value t65763 = marks5_33223; if (t65763.none()) goto L65761; ({ const Value t65764[] = {c2_33227}; call(t65763, undefined, t65764, uint32_t(1)); }); }); L65761: t65762; }); truthy(t65765) ? t65765 : Value(array()); }); ({ const Value t65767[] = {Value(function(w4044, "", 1, {}, 2))}; invoke(t65766, NM(41), SITE(40903), t65767, uint32_t(1)); }); })); spread(t65760, ({ const Value t65773 = ({ const Value t65772 = ({ Value t65769; t65769 = ({ const Value t65770 = rows3_33222; if (t65770.none()) goto L65768; ({ const Value t65771[] = {get(c2_33227, NM(69), SITE(40904))}; call(t65770, undefined, t65771, uint32_t(1)); }); }); L65768: t65769; }); truthy(t65772) ? t65772 : Value(array()); }); ({ const Value t65774[] = {Value(function(w4045, "", 1, {c2_33227, id_33221}, 2))}; invoke(t65773, NM(452), SITE(40905), t65774, uint32_t(1)); }); })); Value{t65760}; }); set(t65759, NM(1732), t65758, SITE(40902)); } t65758; });
for (Walk t65775(l_33228); t65775.next();) { Value g_33243 = t65775.now();
{
(void)({ const bool t65776 = true; set(g_33243, NM(312), Value(t65776), SITE(40906)); t65776; });
(void)({ const Value t65777 = TX(2423); set(g_33243, NM(149), t65777, SITE(40907)); t65777; });
(void)({ const Value t65779 = ({ Value t65778 = add(add(TX(2423), get(g_33243, NM(88), SITE(40908))), TX(103)); add(t65778, Value(Jround(num(get(g_33243, NM(64), SITE(40909)))))); }); set(g_33243, NM(179), t65779, SITE(40910)); t65779; });
if ((({ Value t65781 = ({ Value t65780 = get(g_33243, NM(64), SITE(40911)); add(t65780, Value((num(element(get(g_33243, NM(160), SITE(40912)), 0.0)) / 2.0))); }); less(t65781, Value((num(s2_33220) - 60.0)), 1); }) && ({ double t65782 = (num(get(g_33243, NM(64), SITE(40913))) - num(s2_33220)); (t65782 < ((num(get(g_33243, NM(88), SITE(40914))) * 3.0) + 2500.0)); }))) {
(void)({ const Value t65783 = out8_33224; ({ const Value t65784[] = {g_33243}; invoke(t65783, NM(5), SITE(40915), t65784, uint32_t(1)); }); });
}
}
}
}
} }
return out8_33224;
}
// function 107140
Value w4257(const Call& c) { (void)c;   const double tw_33833 = num(c.fn->held_()[0]); const double kE_33835 = num(c.fn->held_()[1]); const double S37_33823 = num(c.fn->held_()[2]); const double sideY_33832 = num(c.fn->held_()[3]); const double th_33834 = num(c.fn->held_()[4]); const double TT_33825 = num(c.fn->held_()[5]);  Value v_34369 = c[0]; 
return ({ double t67578 = (-num(element(v_34369, 0.0))); f4186(Value(t67578), element(v_34369, 1.0), Value(1.0), tw_33833, kE_33835, S37_33823, sideY_33832, th_33834, TT_33825); });
}
// back4 107243
Value f4271(Value p_34502, double tw_33833, double kE_33835, double S37_33823, double sideY_33832, double th_33834, double TT_33825) { 
return ({ Value t67619 = element(p_34502, 0.0); f4186(t67619, element(p_34502, 1.0), Value(0.0), tw_33833, kE_33835, S37_33823, sideY_33832, th_33834, TT_33825); });
}
Value w4271(const Call& c) { (void)c; const double tw_33833 = num(c.fn->held_()[0]); const double kE_33835 = num(c.fn->held_()[1]); const double S37_33823 = num(c.fn->held_()[2]); const double sideY_33832 = num(c.fn->held_()[3]); const double th_33834 = num(c.fn->held_()[4]); const double TT_33825 = num(c.fn->held_()[5]); return Value(f4271(c[0], tw_33833, kE_33835, S37_33823, sideY_33832, th_33834, TT_33825)); }
// function 107301
Value w4291(const Call& c) { (void)c;   const double z_34598 = num(c.fn->held_()[0]);  Value q2_34599 = c[0]; 
return made(SHAPE(635), {get(q2_34599, NM(9), SITE(41902)), Value((num(({ Value t67649 = element(get(q2_34599, NM(212), SITE(41903)), 0.0); add(t67649, element(get(q2_34599, NM(212), SITE(41904)), 2.0)); })) / 200.0)), Value((num(({ Value t67650 = element(get(q2_34599, NM(212), SITE(41905)), 1.0); add(t67650, element(get(q2_34599, NM(212), SITE(41906)), 3.0)); })) / 200.0)), Value((({ double t67653 = ({ Value t67651 = element(get(q2_34599, NM(212), SITE(41907)), 2.0); (num(t67651) - num(element(get(q2_34599, NM(212), SITE(41908)), 0.0))); }); Jmax(t67653, ({ Value t67652 = element(get(q2_34599, NM(212), SITE(41909)), 3.0); (num(t67652) - num(element(get(q2_34599, NM(212), SITE(41910)), 1.0))); })); }) / 200.0)), Value(z_34598)});
}
// front 107514
Value w4318(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_34686 = c.fn->held_()[0]; const Value low9_34690 = c.fn->held_()[1]; const Value s2_34687 = c.fn->held_()[2]; const Value open10_34691 = c.fn->held_()[3]; const double w_34689 = num(c.fn->held_()[4]); const Value near13_34693 = c.fn->held_()[5];  Value P14_34702 = c[0]; 
(void)({ const Value t67876 = P14_34702; ({ const Value t67877[] = {({ Value t67879 = element(get(q2_34686, NM(108), SITE(42011)), 0.0); add(t67879, ({ const Value t67878 = get(q2_34686, NM(1758), SITE(42012)); truthy(t67878) ? t67878 : Value(0.0); })); }), element(get(q2_34686, NM(108), SITE(42013)), 1.0), Value(({ Value t67881 = element(get(q2_34686, NM(108), SITE(42014)), 2.0); (num(t67881) - num(({ const Value t67880 = get(q2_34686, NM(320), SITE(42015)); truthy(t67880) ? t67880 : Value(0.0); }))); }))}; invoke(t67876, NM(518), SITE(42016), t67877, uint32_t(3)); }); });
(void)({ const Value t67882[] = {P14_34702, Value(({ Value t67883 = element(get(q2_34686, NM(108), SITE(42017)), 0.0); (num(t67883) - (num(element(get(q2_34686, NM(108), SITE(42018)), 2.0)) * 0.3)); })), Value((num(low9_34690) - 5.0))}; call(G.below_3427, undefined, t67882, uint32_t(3)); });
(void)({ const Value t67884 = P14_34702; ({ const Value t67885[] = {({ const Value t67886[] = {s2_34687}; call(G.shell2_3418, undefined, t67886, uint32_t(1)); })}; invoke(t67884, NM(166), SITE(42019), t67885, uint32_t(1)); }); });
Value v_34703 = get(q2_34686, NM(1759), SITE(42020)); Value H6_34704 = get(q2_34686, NM(1260), SITE(42021));
if (truthy(H6_34704)) {
{
Value d2_34708 = ({ const Value t67887[] = {element(H6_34704, 0.0), element(H6_34704, 1.0), Value((num(element(v_34703, 0.0)) - 1.0)), element(H6_34704, 2.0), Value(6.0), ({ const Value t67888 = element(H6_34704, 3.0); truthy(t67888) ? t67888 : Value(0.0); }), Value(0.0)}; call(G.pan2_3415, undefined, t67887, uint32_t(7)); });
(void)({ const Value t67889 = P14_34702; ({ const Value t67890[] = {d2_34708, element(H6_34704, 0.0), element(v_34703, 0.0), listed({listed({Value(0.0), TX(1345), Value(0.05)}), listed({Value(0.25), TX(1345), Value(0.5)}), listed({Value(1.0), TX(1345), Value(0.2)})})}; invoke(t67889, NM(201), SITE(42022), t67890, uint32_t(4)); }); });
(void)({ const Value t67891 = P14_34702; ({ const Value t67892[] = {glue({TX(1625), Value((num(element(H6_34704, 2.0)) - 1.0)), TX(25), Value((num(element(v_34703, 0.0)) - 2.0)), TX(2442), add(element(H6_34704, 2.0), Value(1.0)), TX(25), ({ const Value t67893[] = {({ const Value t67894[] = {element(H6_34704, 0.0), element(v_34703, 0.0), Value(0.6)}; call(G.I_3411, undefined, t67894, uint32_t(3)); })}; call(G.N4_3410, undefined, t67893, uint32_t(1)); }), TX(190), add(element(H6_34704, 1.0), Value(2.0)), TX(25), ({ const Value t67895[] = {({ const Value t67896[] = {element(H6_34704, 0.0), element(v_34703, 0.0), Value(0.4)}; call(G.I_3411, undefined, t67896, uint32_t(3)); })}; call(G.N4_3410, undefined, t67895, uint32_t(1)); }), TX(190), element(H6_34704, 1.0), TX(25), add(element(H6_34704, 0.0), Value(2.0))}), Value(0.5), TX(2429), Value(0.6)}; invoke(t67891, NM(1753), SITE(42023), t67892, uint32_t(4)); }); });
if (!equal(element(H6_34704, 4.0), Value(0.0))) {
(void)({ const Value t67897 = P14_34702; ({ const Value t67898[] = {glue({TX(1625), Value((-num(element(H6_34704, 1.0)))), TX(25), element(H6_34704, 0.0), TX(2444), ({ Value t67900 = element(H6_34704, 0.0); add(t67900, Value((2.0 * num(({ const Value t67899 = element(H6_34704, 3.0); truthy(t67899) ? t67899 : Value(0.0); }))))); }), TX(190), element(H6_34704, 1.0), TX(25), element(H6_34704, 0.0)}), Value(0.5), TX(2429), Value(0.6)}; invoke(t67897, NM(168), SITE(42024), t67898, uint32_t(4)); }); });
}
}
}
bool own8_34705 = equal(({ Value t67902; t67902 = ({ const Value t67903 = get(q2_34686, NM(1760), SITE(42025)); if (t67903.none()) goto L67901; element(t67903, 2.0); }); L67901: t67902; }), TX(1436));
if (own8_34705) {
(void)({ Arr* t67904 = array(2); t67904->push(P14_34702); spread(t67904, get(q2_34686, NM(1760), SITE(42026))); const Value t67904r = call(G.bump2_6159, undefined, t67904->a, uint32_t(t67904->n)); keep(t67904); t67904r; });
}
(void)({ const Value t67905[] = {P14_34702, ({ const Value t67906[] = {s2_34687}; call(G.shell2_3418, undefined, t67906, uint32_t(1)); }), Value(function(w4319, "", 0, {q2_34686, P14_34702}, 2))}; call(G.inside9_3420, undefined, t67905, uint32_t(3)); });
(void)f4296(P14_34702, s2_34687, ({ const Value t67907 = get(q2_34686, NM(117), SITE(42027)); !t67907.none() ? t67907 : Value(1.0); }));
if (truthy(({ const Value t67908 = get(q2_34686, NM(1760), SITE(42028)); !truthy(t67908) ? t67908 : Value(!own8_34705); }))) {
(void)({ Arr* t67909 = array(2); t67909->push(P14_34702); spread(t67909, get(q2_34686, NM(1760), SITE(42029))); const Value t67909r = call(G.bump2_6159, undefined, t67909->a, uint32_t(t67909->n)); keep(t67909); t67909r; });
}
Value d_34706 = ({ Arr* t67910 = array(1); spread(t67910, v_34703); const Value t67910r = call(G.pan2_3415, undefined, t67910->a, uint32_t(t67910->n)); keep(t67910); t67910r; }); double at14_34707 = (({ double t67912 = (-num(({ const Value t67911[] = {P14_34702, q2_34686}; call(G.drv_3425, undefined, t67911, uint32_t(2)); }))); (t67912 * num(element(v_34703, 1.0))); }) * 0.47);
if (truthy(open10_34691)) {
{
(void)({ const Value t67913[] = {P14_34702, ({ const Value t67914[] = {Value((-w_34689)), Value((num(element(v_34703, 0.0)) - 1.0)), Value(w_34689), Value(200.0)}; call(G.bx_3413, undefined, t67914, uint32_t(4)); }), Value(function(w4320, "", 0, {P14_34702, v_34703, q2_34686, Value(at14_34707)}, 2))}; call(G.inside9_3420, undefined, t67913, uint32_t(3)); });
(void)({ const Value t67915 = P14_34702; ({ const Value t67916[] = {d_34706, element(v_34703, 0.0), element(v_34703, 2.0), listed({listed({Value(0.0), listed({Value(34.0), Value(42.0), Value(47.0)}), Value(0.55)}), listed({Value(0.5), G.SKY3_3423, Value(0.3)}), listed({Value(1.0), listed({Value(130.0), Value(146.0), Value(156.0)}), Value(0.3)})})}; invoke(t67915, NM(201), SITE(42030), t67916, uint32_t(4)); }); });
}
} else {
{
(void)({ Value t67919 = element(v_34703, 0.0); Value t67920 = ({ Value t67918 = element(v_34703, 2.0); add(t67918, ({ const Value t67917 = element(v_34703, 6.0); truthy(t67917) ? t67917 : Value(0.0); })); }); f4298(P14_34702, d_34706, t67919, t67920, get(q2_34686, NM(1756), SITE(42031))); });
(void)({ const Value t67921[] = {P14_34702, d_34706, Value(function(w4321, "", 0, {P14_34702, v_34703, Value(at14_34707)}, 2))}; call(G.inside9_3420, undefined, t67921, uint32_t(3)); });
}
}
if (!truthy(open10_34691)) {
(void)({ const Value t67922 = P14_34702; ({ const Value t67923[] = {({ const Value t67924[] = {Value((-7.0)), Value((num(element(v_34703, 2.0)) - 9.0)), Value(7.0), Value((num(element(v_34703, 2.0)) - 5.0)), Value(1.5)}; call(G.bx_3413, undefined, t67924, uint32_t(5)); }), TX(1414), Value(0.8)}; invoke(t67922, NM(166), SITE(42032), t67923, uint32_t(3)); }); });
}
(void)({ const Value t67925[] = {P14_34702, add(element(v_34703, 0.0), Value(1.4)), element(v_34703, 1.0)}; call(G.wipe2_3430, undefined, t67925, uint32_t(3)); });
(void)({ const Value t67926 = q2_34686; ({ const Value t67927[] = {P14_34702}; invoke(t67926, NM(512), SITE(42033), t67927, uint32_t(1)); }); });
if (!equal(get(q2_34686, NM(1761), SITE(42034)), Value(0.0))) {
(void)({ Arr* t67928 = array(2); t67928->push(P14_34702); spread(t67928, ({ const Value t67936 = get(q2_34686, NM(1761), SITE(42035)); truthy(t67936) ? t67936 : listed({add(({ const Value t67932 = ({ Value t67930; t67930 = ({ const Value t67931 = get(q2_34686, NM(1760), SITE(42036)); if (t67931.none()) goto L67929; element(t67931, 0.0); }); L67929: t67930; }); !t67932.none() ? t67932 : low9_34690; }), Value(8.0)), (equal(({ Value t67934; t67934 = ({ const Value t67935 = get(q2_34686, NM(547), SITE(42037)); if (t67935.none()) goto L67933; element(t67935, 1.0); }); L67933: t67934; }), TX(2445)) ? TX(2445) : TX(1812))}); })); const Value t67928r = call(G.plate4_6160, undefined, t67928->a, uint32_t(t67928->n)); keep(t67928); t67928r; });
}
if (truthy(({ const bool t67937 = !equal(get(q2_34686, NM(1761), SITE(42038)), Value(0.0)); !t67937 ? Value(t67937) : get(q2_34686, NM(263), SITE(42039)); }))) {
(void)({ Arr* t67938 = array(4); t67938->push(P14_34702); spread(t67938, ({ const Value t67939 = get(q2_34686, NM(1761), SITE(42040)); truthy(t67939) ? t67939 : Value(array()); })); t67938->push(Value(0.0)); t67938->push(get(q2_34686, NM(263), SITE(42041))); const Value t67938r = call(G.plate4_6160, undefined, t67938->a, uint32_t(t67938->n)); keep(t67938); t67938r; });
}
if (!equal(get(q2_34686, NM(775), SITE(42042)), Value(0.0))) {
(void)({ Arr* t67940 = array(4); t67940->push(P14_34702); t67940->push(({ const Value t67944 = ({ Value t67942; t67942 = ({ const Value t67943 = get(q2_34686, NM(775), SITE(42043)); if (t67943.none()) goto L67941; element(t67943, 1.0); }); L67941: t67942; }); !t67944.none() ? t67944 : Value((w_34689 - 5.0)); })); t67940->push(near13_34693); spread(t67940, (truthy(get(q2_34686, NM(775), SITE(42047))) ? listed({add(element(get(q2_34686, NM(775), SITE(42044)), 0.0), Value(4.0)), element(get(q2_34686, NM(775), SITE(42045)), 2.0), ({ const Value t67945 = element(get(q2_34686, NM(775), SITE(42046)), 3.0); truthy(t67945) ? t67945 : TX(1436); })}) : listed({Value(17.0), Value(12.0), TX(1436)}))); const Value t67940r = call(G.ears2_3429, undefined, t67940->a, uint32_t(t67940->n)); keep(t67940); t67940r; });
}
(void)({ const Value t67946 = P14_34702; ({ const Value t67947[] = {({ const Value t67948[] = {s2_34687}; call(G.shell2_3418, undefined, t67948, uint32_t(1)); }), Value(0.5), TX(2429), Value(0.55)}; invoke(t67946, NM(168), SITE(42048), t67947, uint32_t(4)); }); });
(void)({ Value t67950; t67950 = ({ const Value t67951 = q2_34686; const Value t67952 = get(t67951, NM(459), SITE(42049)); if (t67952.none()) goto L67949; ({ const Value t67953[] = {P14_34702, Value(0.0)}; call(t67952, t67951, t67953, uint32_t(2)); }); }); L67949: t67950; });
return undefined;
}
// folk2 107877
Value f4323(Value P14_34713, Value x_34714, Value y_34715, double s2_34716, Value coat3_34717, Value skin3_34718, Value hair_34719, Value face4_34720) { Globals& G = *now_; if (missing(s2_34716)) s2_34716 = 1.0; if (missing(coat3_34717)) coat3_34717 = TX(2434); if (missing(skin3_34718)) skin3_34718 = listed({Value(150.0), Value(112.0), Value(88.0)}); if (missing(hair_34719)) hair_34719 = listed({Value(44.0), Value(34.0), Value(28.0)}); if (missing(face4_34720)) face4_34720 = Value(false); 
if (truthy(get(get(P14_34713, NM(94), SITE(42055)), NM(519), SITE(42056)))) {
return undefined;
}
Value d_34721 = glue({TX(1625), ({ const Value t67973[] = {Value((num(x_34714) - (22.0 * s2_34716)))}; call(G.N4_3410, undefined, t67973, uint32_t(1)); }), TX(25), ({ const Value t67974[] = {Value((num(y_34715) - (38.0 * s2_34716)))}; call(G.N4_3410, undefined, t67974, uint32_t(1)); }), TX(2442), ({ const Value t67975[] = {Value((num(x_34714) - (23.0 * s2_34716)))}; call(G.N4_3410, undefined, t67975, uint32_t(1)); }), TX(25), ({ const Value t67976[] = {Value((num(y_34715) - (20.0 * s2_34716)))}; call(G.N4_3410, undefined, t67976, uint32_t(1)); }), TX(190), ({ const Value t67977[] = {Value((num(x_34714) - (12.0 * s2_34716)))}; call(G.N4_3410, undefined, t67977, uint32_t(1)); }), TX(25), ({ const Value t67978[] = {Value((num(y_34715) - (16.0 * s2_34716)))}; call(G.N4_3410, undefined, t67978, uint32_t(1)); }), TX(190), x_34714, TX(25), ({ const Value t67979[] = {Value((num(y_34715) - (15.0 * s2_34716)))}; call(G.N4_3410, undefined, t67979, uint32_t(1)); }), TX(2442), ({ const Value t67980[] = {add(x_34714, Value((12.0 * s2_34716)))}; call(G.N4_3410, undefined, t67980, uint32_t(1)); }), TX(25), ({ const Value t67981[] = {Value((num(y_34715) - (16.0 * s2_34716)))}; call(G.N4_3410, undefined, t67981, uint32_t(1)); }), TX(190), ({ const Value t67982[] = {add(x_34714, Value((23.0 * s2_34716)))}; call(G.N4_3410, undefined, t67982, uint32_t(1)); }), TX(25), ({ const Value t67983[] = {Value((num(y_34715) - (20.0 * s2_34716)))}; call(G.N4_3410, undefined, t67983, uint32_t(1)); }), TX(190), ({ const Value t67984[] = {add(x_34714, Value((22.0 * s2_34716)))}; call(G.N4_3410, undefined, t67984, uint32_t(1)); }), TX(25), ({ const Value t67985[] = {Value((num(y_34715) - (38.0 * s2_34716)))}; call(G.N4_3410, undefined, t67985, uint32_t(1)); }), TX(2427)});
(void)({ const Value t67986 = P14_34713; ({ const Value t67987[] = {d_34721, coat3_34717}; invoke(t67986, NM(166), SITE(42057), t67987, uint32_t(2)); }); });
(void)({ const Value t67988 = P14_34713; ({ const Value t67989[] = {d_34721, Value((num(y_34715) - (38.0 * s2_34716))), Value((num(y_34715) - (14.0 * s2_34716))), listed({listed({Value(0.0), TX(1414), Value(0.4)}), listed({Value(1.0), TX(1557), Value(0.12)})})}; invoke(t67988, NM(201), SITE(42058), t67989, uint32_t(4)); }); });
(void)({ const Value t67990 = P14_34713; ({ const Value t67991[] = {({ const Value t67992[] = {Value((num(x_34714) - (4.0 * s2_34716))), Value((num(y_34715) - (18.0 * s2_34716))), add(x_34714, Value((4.0 * s2_34716))), Value((num(y_34715) - (8.0 * s2_34716))), Value(2.0)}; call(G.bx_3413, undefined, t67992, uint32_t(5)); }), skin3_34718}; invoke(t67990, NM(166), SITE(42059), t67991, uint32_t(2)); }); });
(void)({ const Value t67993 = P14_34713; ({ const Value t67994[] = {({ const Value t67995[] = {x_34714, y_34715, Value((8.0 * s2_34716)), Value((10.6 * s2_34716))}; call(G.ov_3414, undefined, t67995, uint32_t(4)); }), (truthy(face4_34720) ? skin3_34718 : hair_34719)}; invoke(t67993, NM(166), SITE(42060), t67994, uint32_t(2)); }); });
if (truthy(face4_34720)) {
(void)({ const Value t67996 = P14_34713; ({ const Value t67997[] = {glue({TX(1625), ({ const Value t67998[] = {Value((num(x_34714) - (8.4 * s2_34716)))}; call(G.N4_3410, undefined, t67998, uint32_t(1)); }), TX(25), ({ const Value t67999[] = {add(y_34715, Value((1.0 * s2_34716)))}; call(G.N4_3410, undefined, t67999, uint32_t(1)); }), TX(2442), ({ const Value t68000[] = {Value((num(x_34714) - (9.0 * s2_34716)))}; call(G.N4_3410, undefined, t68000, uint32_t(1)); }), TX(25), ({ const Value t68001[] = {add(y_34715, Value((14.0 * s2_34716)))}; call(G.N4_3410, undefined, t68001, uint32_t(1)); }), TX(190), ({ const Value t68002[] = {add(x_34714, Value((9.0 * s2_34716)))}; call(G.N4_3410, undefined, t68002, uint32_t(1)); }), TX(25), ({ const Value t68003[] = {add(y_34715, Value((14.0 * s2_34716)))}; call(G.N4_3410, undefined, t68003, uint32_t(1)); }), TX(190), ({ const Value t68004[] = {add(x_34714, Value((8.4 * s2_34716)))}; call(G.N4_3410, undefined, t68004, uint32_t(1)); }), TX(25), ({ const Value t68005[] = {add(y_34715, Value((1.0 * s2_34716)))}; call(G.N4_3410, undefined, t68005, uint32_t(1)); }), TX(2442), ({ const Value t68006[] = {add(x_34714, Value((5.0 * s2_34716)))}; call(G.N4_3410, undefined, t68006, uint32_t(1)); }), TX(25), ({ const Value t68007[] = {add(y_34715, Value((6.0 * s2_34716)))}; call(G.N4_3410, undefined, t68007, uint32_t(1)); }), TX(190), ({ const Value t68008[] = {Value((num(x_34714) - (5.0 * s2_34716)))}; call(G.N4_3410, undefined, t68008, uint32_t(1)); }), TX(25), ({ const Value t68009[] = {add(y_34715, Value((6.0 * s2_34716)))}; call(G.N4_3410, undefined, t68009, uint32_t(1)); }), TX(190), ({ const Value t68010[] = {Value((num(x_34714) - (8.4 * s2_34716)))}; call(G.N4_3410, undefined, t68010, uint32_t(1)); }), TX(25), ({ const Value t68011[] = {add(y_34715, Value((1.0 * s2_34716)))}; call(G.N4_3410, undefined, t68011, uint32_t(1)); }), TX(2427)}), hair_34719}; invoke(t67996, NM(166), SITE(42061), t67997, uint32_t(2)); }); });
} else {
(void)({ const Value t68012 = P14_34713; ({ const Value t68013[] = {({ const Value t68014[] = {x_34714, Value((num(y_34715) - (8.6 * s2_34716))), Value((4.6 * s2_34716)), Value((3.0 * s2_34716))}; call(G.ov_3414, undefined, t68014, uint32_t(4)); }), skin3_34718}; invoke(t68012, NM(166), SITE(42062), t68013, uint32_t(2)); }); });
}
return undefined;
}
// function 124604
Value w4376(const Call& c) { (void)c;   const double top2_35007 = num(c.fn->held_()[0]);  Value v_35008 = c[0]; 
return Value(Jround(num(add(v_35008, Value((Jmax(0.0, top2_35007) * 9.0))))));
}
// strip4 130765
Value f4429(Value r_35257, Value w_35258, double a0_35259, double a1_35260, Value fill_35261, double side7_35262, double inner2_35263, Value x_35227, Value P14_35235, Value B12_35230) { if (missing(side7_35262)) side7_35262 = 1.0; if (missing(inner2_35263)) inner2_35263 = 0.0; 
(void)({ const Value t69351 = x_35227; invoke(t69351, NM(141), SITE(42736), nullptr, uint32_t(0)); });
{ double a2_35264 = a0_35259;
for (; (a2_35264 <= (a1_35260 + 0.1)); (void)(a2_35264 = (a2_35264 + 4.0))) {
{
const Value t69353 = listOf(f4428(r_35257, a2_35264, B12_35230)); Value h4_35265 = element(t69353, 0.0); Value z_35266 = element(t69353, 1.0);
(void)({ const Value t69354 = x_35227; ({ Arr* t69355 = array(1); spread(t69355, ({ const Value t69356[] = {Value((side7_35262 * num(w_35258))), h4_35265, z_35266}; call(P14_35235, undefined, t69356, uint32_t(3)); })); const Value t69355r = invoke(t69354, NM(147), SITE(42737), t69355->a, uint32_t(t69355->n)); keep(t69355); t69355r; }); });
}
} }
{ double a2_35267 = a1_35260;
for (; (a2_35267 >= (a0_35259 - 0.1)); (void)(a2_35267 = (a2_35267 - 4.0))) {
{
const Value t69358 = listOf(f4428(r_35257, a2_35267, B12_35230)); Value h4_35268 = element(t69358, 0.0); Value z_35269 = element(t69358, 1.0);
(void)({ const Value t69359 = x_35227; ({ Arr* t69360 = array(1); spread(t69360, ({ const Value t69361[] = {Value(((side7_35262 * inner2_35263) - num((truthy(inner2_35263) ? Value(0.0) : w_35258)))), h4_35268, z_35269}; call(P14_35235, undefined, t69361, uint32_t(3)); })); const Value t69360r = invoke(t69359, NM(147), SITE(42738), t69360->a, uint32_t(t69360->n)); keep(t69360); t69360r; }); });
}
} }
(void)({ const Value t69362 = x_35227; invoke(t69362, NM(146), SITE(42739), nullptr, uint32_t(0)); });
(void)({ const Value t69363 = fill_35261; set(x_35227, NM(49), t69363, SITE(42740)); t69363; });
(void)({ const Value t69364 = x_35227; invoke(t69364, NM(143), SITE(42741), nullptr, uint32_t(0)); });
return undefined;
}
// P14 134351
Value f4457(Value X_35561, Value Y_35562, Value cx_35550, Value k_35549, Value cy_35551) { 
return listed({add(cx_35550, Value((num(X_35561) * num(k_35549)))), Value((num(cy_35551) - (num(Y_35562) * num(k_35549))))});
}
// function 135141
Value w4468(const Call& c) { (void)c;   const Value fun_35638 = c.fn->held_()[0];  Value c2_35643 = c[0]; 
return Value(!f4467(c2_35643));
}
// ok 143640
Value w4631(const Call& c) { (void)c;      
return Value(true);
}
// steps3 143728
Value f4636(Value k_36318, Value done2_36319, Value at14_36320, Value keep4_36321, Box* money2_35962) { Globals& G = *now_; 
return made(SHAPE(702), {TX(2797), TX(2671), ({ const Value t71471 = get(element(G.KITS_163, k_36318), NM(602), SITE(44401)); ({ const Value t71472[] = {Value(function(w4637, "", 1, {keep4_36321, Value(reinterpret_cast<uint64_t>(money2_35962), 0), done2_36319, at14_36320}, 2))}; invoke(t71471, NM(41), SITE(44402), t71472, uint32_t(1)); }); }), Value(array())});
}
// function 143794
Value w4644(const Call& c) { (void)c;     Value t2_36334 = c[0]; 
return made(SHAPE(679), {get(t2_36334, NM(18), SITE(44448)), get(t2_36334, NM(60), SITE(44449)), Value(array())});
}
// function 144508
Value w4711(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_36570 = c.fn->held_()[0]; const Value i_36571 = c.fn->held_()[1];  Value m3_36579 = c[0]; Value x_36580 = c[1]; 
return add(m3_36579, Value((truthy(({ const bool t72332 = less(get(({ Value t72330 = G.FAULTS_4360; element(t72330, get(x_36580, NM(166), SITE(45121))); }), NM(505), SITE(45122)), Value(0.05), 1); !t72332 ? Value(t72332) : ({ const Value t72331[] = {s2_36570, Value(0.6)}; call(G.hit_4340, undefined, t72331, uint32_t(2)); }); })) ? (({ Value t72329 = get(({ Value t72324 = G.FAULTS_4360; element(t72324, get(x_36580, NM(166), SITE(45117))); }), NM(505), SITE(45118)); (num(t72329) * num(({ const Value t72328 = ({ Value t72327 = ({ const Value t72325[] = {i_36571}; call(G.baseOf2_4407, undefined, t72325, uint32_t(1)); }); element(t72327, get(({ Value t72326 = G.FAULTS_4360; element(t72326, get(x_36580, NM(166), SITE(45119))); }), NM(1736), SITE(45120))); }); truthy(t72328) ? t72328 : Value(0.0); }))); }) * 0.5) : 0.0)));
}
// job 144707
Value f4737(Value s2_36661, Value car3_36662, Value what_36663, Value who4_36664) { Globals& G = *now_; 
Value c2_36665 = ({ Value t72589 = G.CARS4_4344; element(t72589, get(car3_36662, NM(92), SITE(45358))); }); Value h4_36666 = element(G.HANDS_4368, who4_36664); Value j_36667 = element(G.JOBS_4487, what_36663); Value f3_36668 = element(G.FAULTS_4360, what_36663); Value part_36669 = ({ const Value t72596 = ({ Value t72591; t72591 = ({ const Value t72592 = j_36667; if (t72592.none()) goto L72590; get(t72592, NM(1736), SITE(45359)); }); L72590: t72591; }); truthy(t72596) ? t72596 : ({ Value t72594; t72594 = ({ const Value t72595 = f3_36668; if (t72595.none()) goto L72593; get(t72595, NM(1736), SITE(45360)); }); L72593: t72594; }); }); Value b_36670 = ({ const Value t72597[] = {get(car3_36662, NM(92), SITE(45361))}; call(G.baseOf2_4407, undefined, t72597, uint32_t(1)); });
Value full_36671 = undefined;
if (truthy(f3_36668)) {
(void)(full_36671 = (equal(what_36663, TX(2592)) ? get(c2_36665, NM(1915), SITE(45362)) : (equal(what_36663, TX(1210)) ? get(c2_36665, NM(1844), SITE(45363)) : Value(({ Value t72598 = get(f3_36668, NM(505), SITE(45364)); (num(t72598) * num(element(b_36670, part_36669))); })))));
}
if (truthy(({ const Value t72601 = f3_36668; !truthy(t72601) ? t72601 : Value(!truthy(({ const Value t72599 = G.ONCE2_4363; ({ const Value t72600[] = {what_36663}; invoke(t72599, NM(249), SITE(45365), t72600, uint32_t(1)); }); }))); }))) {
(void)(full_36671 = Value(({ Value t72606 = full_36671; (num(t72606) * num(({ const Value t72602[] = {({ const Value t72605 = ({ const Value t72603 = get(car3_36662, NM(1838), SITE(45366)); ({ const Value t72604[] = {Value(function(w4738, "", 1, {what_36663}, 2))}; invoke(t72603, NM(332), SITE(45367), t72604, uint32_t(1)); }); }); truthy(t72605) ? t72605 : Value(object()); })}; call(G.grown_4362, undefined, t72602, uint32_t(1)); }))); })));
} else {
if (truthy(f3_36668)) {
} else {
if (equal(what_36663, TX(2978))) {
(void)(full_36671 = Value(((((num(get(c2_36665, NM(1914), SITE(45368))) * 0.13) + 250.0) / 0.6) * 1.15)));
} else {
if (equal(what_36663, TX(1436))) {
(void)(full_36671 = ({ Value t72609 = ({ const Value t72607[] = {get(car3_36662, NM(92), SITE(45369)), Value(Jmax(4.0, (92.0 - num(get(car3_36662, NM(32), SITE(45370))))))}; call(G.bodyBill_4417, undefined, t72607, uint32_t(2)); }); add(t72609, Value((truthy(({ const Value t72608[] = {car3_36662, TX(2601)}; call(G.has6_4405, undefined, t72608, uint32_t(2)); })) ? (num(get(c2_36665, NM(1914), SITE(45371))) * 0.14) : 0.0))); }));
} else {
(void)(full_36671 = Value(({ double t72611 = ({ Value t72610 = get(j_36667, NM(117), SITE(45372)); (num(t72610) * num(element(b_36670, part_36669))); }); (t72611 * ((equal(what_36663, TX(2979)) && less(get(car3_36662, NM(1817), SITE(45373)), Value(0.0), 2)) ? 1.3 : 1.0)); })));
}
}
}
}
(void)(full_36671 = Value(({ double t72612 = (equal(get(c2_36665, NM(9), SITE(45374)), TX(1149)) ? 15.0 : 45.0); Jmax(t72612, num(full_36671)); })));
double parts3_36672 = (num(full_36671) * 0.6); double hours2_36673 = ({ double t72614 = Jmax(1.5, ((num(full_36671) * 0.4) / 110.0)); (t72614 * num((equal(who4_36664, TX(2726)) ? Value(1.0) : ({ const Value t72613[] = {car3_36662}; call(G.labour_4449, undefined, t72613, uint32_t(1)); })))); }); bool hard_36674 = ((less(get(c2_36665, NM(1914), SITE(45375)), Value(100000.0), 1) || (equal(get(car3_36662, NM(92), SITE(45376)), Value(21.0)) && equal(part_36669, TX(242)))) && !truthy(({ const Value t72617 = ({ const Value t72615 = f3_36668; !truthy(t72615) ? t72615 : Value(!equal(part_36669, TX(242))); }); !truthy(t72617) ? t72617 : Value(less(({ const Value t72616 = get(car3_36662, NM(1900), SITE(45377)); truthy(t72616) ? t72616 : Value(0.0); }), Value(70.0), 3)); })));
Value cost_36675 = ({ const Value t72618[] = {Value((equal(who4_36664, TX(2726)) ? parts3_36672 : (parts3_36672 + (hours2_36673 * num(get(h4_36666, NM(1569), SITE(45378)))))))}; call(G.round52_4334, undefined, t72618, uint32_t(1)); }); double evenings_36676 = (equal(who4_36664, TX(2726)) ? Jmax(1.0, Jround((hours2_36673 / 3.0))) : 0.0); Value weeks4_36677 = (equal(who4_36664, TX(2726)) ? Value(0.0) : ({ Value t72619 = get(h4_36666, NM(1890), SITE(45379)); add(t72619, Value((((equal(who4_36664, TX(2732)) && equal(part_36669, TX(2595))) && less(full_36671, Value(1500.0), 1)) ? 1.0 : 0.0))); }));
Value off3_36678 = (truthy(get(car3_36662, NM(1855), SITE(45389))) ? TX(2980) : (truthy(({ const Value t72626 = get(car3_36662, NM(1888), SITE(45387)); !truthy(t72626) ? t72626 : ({ const Value t72624 = listed({TX(2988), TX(2979)}); ({ const Value t72625[] = {what_36663}; invoke(t72624, NM(249), SITE(45388), t72625, uint32_t(1)); }); }); })) ? TX(2981) : (truthy(({ const bool t72623 = equal(what_36663, TX(2978)); !t72623 ? Value(t72623) : get(car3_36662, NM(365), SITE(45386)); })) ? TX(2982) : ((equal(what_36663, TX(2988)) && less(get(car3_36662, NM(1817), SITE(45385)), Value(0.0), 2)) ? TX(2983) : ((equal(who4_36664, TX(2726)) && hard_36674) ? TX(2984) : ((equal(who4_36664, TX(2730)) && hard_36674) ? TX(2985) : ((equal(who4_36664, TX(2731)) && !truthy(({ const Value t72622[] = {get(car3_36662, NM(92), SITE(45384)), part_36669}; call(G.ollieDoes_4369, undefined, t72622, uint32_t(2)); }))) ? TX(2778) : (truthy(get(car3_36662, NM(1841), SITE(45383))) ? TX(2986) : (({ Value t72621 = get(car3_36662, NM(904), SITE(45382)); less(t72621, ({ const Value t72620[] = {s2_36661}; call(G.stamp2_4429, undefined, t72620, uint32_t(1)); }), 1); }) ? TX(2655) : (less(cost_36675, get(s2_36661, NM(864), SITE(45381)), 1) ? TX(2987) : ((equal(who4_36664, TX(2726)) && less(get(s2_36661, NM(1885), SITE(45380)), Value(1.0), 0)) ? TX(2773) : TX(26))))))))))));
Value chance_36679 = (equal(who4_36664, TX(2726)) ? ({ const Value t72627[] = {Value(({ double t72629 = ((0.42 * (1.0 - (num(get(s2_36661, NM(1899), SITE(45390))) / 100.0))) * ((hours2_36673 > 10.0) ? 1.3 : 1.0)); (t72629 * (1.0 - ((0.4 * num(({ const Value t72628 = get(car3_36662, NM(1900), SITE(45391)); truthy(t72628) ? t72628 : Value(0.0); }))) / 100.0))); })), Value(0.02), Value(0.4)}; call(G.clamp29_4329, undefined, t72627, uint32_t(3)); }) : get(h4_36666, NM(1901), SITE(45392)));
return made(SHAPE(743), {cost_36675, Value(evenings_36676), weeks4_36677, off3_36678, chance_36679});
}
// inG 149753
bool f5107(Value a2_38002, Value y_38003, double E2_37999, double W8_37975) { 
return (less(y_38003, Value(E2_37999), 0) || less(y_38003, Value(((E2_37999 + (((W8_37975 / 2.0) - std::fabs((num(a2_38002) - (W8_37975 / 2.0)))) * 0.72)) - 0.06)), 0));
}
// plan7 150197
Value f5138(Value i_38084, Value wide4_38085, Value G15_38086, Value q2_38087) { Globals& G = *now_; if (missing(wide4_38085)) wide4_38085 = Value(0.0); if (missing(q2_38087)) q2_38087 = Value(object()); 
if (truthy(({ const Value t76933 = G15_38086; !truthy(t76933) ? t76933 : Value(!truthy(({ const Value t76932[] = {G15_38086}; call(G.fits2_4733, undefined, t76932, uint32_t(1)); }))); }))) {
return f5094(i_38084, wide4_38085, G15_38086, made(SHAPE(835), {TX(3112)}));
}
Value H6_38088 = ({ const Value t76934 = get(q2_38087, NM(426), SITE(48676)); truthy(t76934) ? t76934 : G.NONE7_4735; }); Value A3_38089 = element(G.ART_1167, i_38084); double c2_38090 = (num(({ Value t76935 = get(A3_38089, NM(514), SITE(48677)); add(t76935, get(A3_38089, NM(512), SITE(48678))); })) / 2.0); double h4_38091 = ({ double t76936 = G.HALF6_4732; Jmax(t76936, (num(lengthOf(A3_38089, SITE(48679))) / 2.0)); }); double l_38092 = ((c2_38090 - h4_38091) - 0.22); double r_38093 = ((c2_38090 + h4_38091) + 0.2); Value W8_38094 = Value(array()); Value bench2_38096 = ({ const Value t76937[] = {H6_38088, TX(1796)}; call(G.has7_4737, undefined, t76937, uint32_t(2)); });
(void)f5139(TX(1796), (l_38092 - 1.62), 0.0, TX(3523), made(SHAPE(190), {(truthy(bench2_38096) ? listed({Value(1.6), Value(0.88)}) : get(G.SIZE6_4724, NM(2116), SITE(48680)))}), W8_38094);
double top2_38097 = (truthy(bench2_38096) ? 0.88 : 0.8);
if (truthy(bench2_38096)) {
(void)f5139(TX(3525), (l_38092 - 0.5), 0.88, TX(1796), undefined, W8_38094);
}
(void)f5139(TX(3526), (l_38092 - 1.56), top2_38097, TX(1796), undefined, W8_38094);
(void)f5139(TX(3926), (l_38092 - 1.14), top2_38097, TX(1796), made(SHAPE(190), {listed({Value(0.3), Value(0.06)})}), W8_38094);
(void)f5139(TX(1071), (l_38092 - 0.74), top2_38097, TX(1796), made(SHAPE(190), {listed({Value(0.16), Value(0.09)})}), W8_38094);
(void)f5139(TX(3927), (l_38092 - 1.6), 1.24, TX(1068), made(SHAPE(190), {listed({Value(1.25), Value(0.78)})}), W8_38094);
(void)f5139(TX(3530), (c2_38090 - 2.0), 1.4, TX(1068), made(SHAPE(190), {listed({Value(0.92), Value(0.72)})}), W8_38094);
(void)f5139(TX(3531), (c2_38090 - 0.94), 1.42, TX(1068), made(SHAPE(190), {listed({Value(0.4), Value(0.59)})}), W8_38094);
(void)f5139(TX(138), (c2_38090 - 0.34), 1.9, TX(1068), made(SHAPE(190), {listed({Value(1.7), Value(0.03)})}), W8_38094);
(void)({ const Value t76940 = ({ const Value t76938 = get(H6_38088, NM(1344), SITE(48681)); ({ const Value t76939[] = {Value((-2.0))}; invoke(t76938, NM(197), SITE(48682), t76939, uint32_t(1)); }); }); ({ const Value t76941[] = {Value(function(w5140, "", 2, {Value(c2_38090), W8_38094}, 2))}; invoke(t76940, NM(12), SITE(48683), t76941, uint32_t(1)); }); });
{ double n3_38107 = 0.0;
for (; ({ double t76943 = n3_38107; (t76943 < Jmin(5.0, num(get(H6_38088, NM(1937), SITE(48684))))); }); (n3_38107 = (n3_38107 + 1.0))) {
(void)({ Value t76944 = add(TX(613), Value(n3_38107)); double t76945 = ((c2_38090 + 1.12) - (n3_38107 * 0.15)); f5139(t76944, t76945, 1.93, TX(138), made(SHAPE(190), {listed({Value(0.13), Value(0.24)})}), W8_38094); });
} }
(void)f5139(TX(3539), (c2_38090 - 0.34), 1.36, TX(1068), made(SHAPE(190), {listed({Value(1.7), Value(0.03)})}), W8_38094);
(void)f5139(TX(3928), (c2_38090 - 0.3), 1.39, TX(3539), made(SHAPE(190), {listed({Value(0.62), Value(0.2)})}), W8_38094);
if (truthy(get(get(H6_38088, NM(57), SITE(48685)), NM(1027), SITE(48686)))) {
(void)f5139(TX(2534), (c2_38090 + 0.42), 1.39, TX(3539), made(SHAPE(190), {listed({Value(0.3), Value(0.26)})}), W8_38094);
}
(void)f5139(TX(3690), (c2_38090 + 0.8), 1.39, TX(3539), made(SHAPE(190), {listed({Value(0.46), Value(0.15)})}), W8_38094);
(void)f5139(TX(3929), (c2_38090 + 1.52), 1.72, TX(1068), made(SHAPE(190), {listed({Value(0.42), Value(0.24)})}), W8_38094);
if (truthy(get(H6_38088, NM(992), SITE(48687)))) {
(void)f5139(TX(2592), (c2_38090 + 1.56), 1.2, TX(1068), made(SHAPE(190), {listed({Value(0.3), Value(0.4)})}), W8_38094);
}
(void)f5139(TX(3930), (r_38093 + 0.04), 0.0, TX(3523), undefined, W8_38094);
(void)f5139(TX(3931), (r_38093 + 0.1), 0.85, TX(3930), made(SHAPE(190), {listed({Value(0.2), Value(0.26)})}), W8_38094);
(void)f5139(TX(3932), (r_38093 + 0.14), 1.42, TX(1068), undefined, W8_38094);
(void)f5139(TX(629), (r_38093 + 0.76), 0.0, TX(3523), undefined, W8_38094);
(void)f5139(TX(3933), (r_38093 + 0.92), 2.24, TX(1068), made(SHAPE(190), {listed({Value(0.14), Value(0.06)})}), W8_38094);
if (truthy(get(get(H6_38088, NM(57), SITE(48688)), NM(2117), SITE(48689)))) {
(void)f5139(TX(2824), (r_38093 + 0.8), 1.44, TX(1068), made(SHAPE(190), {listed({Value(0.42), Value(0.32)})}), W8_38094);
}
if (truthy(lengthOf(get(H6_38088, NM(1897), SITE(48690)), SITE(48691)))) {
(void)f5139(TX(16), (r_38093 + 1.38), 0.0, TX(3523), made(SHAPE(794), {TX(3934)}), W8_38094);
} else {
if (truthy(({ const Value t76946[] = {H6_38088, TX(3645)}; call(G.has7_4737, undefined, t76946, uint32_t(2)); }))) {
(void)f5139(TX(3645), (r_38093 + 1.42), 0.0, TX(3523), undefined, W8_38094);
} else {
(void)f5139(TX(3935), (r_38093 + 1.42), 0.0, TX(3523), made(SHAPE(190), {listed({Value(0.5), Value(0.9)})}), W8_38094);
}
}
(void)f5139(TX(902), (r_38093 + 1.46), 1.06, TX(1068), made(SHAPE(190), {listed({Value(0.56), Value(1.1)})}), W8_38094);
if (less(wide4_38085, Value(0.9), 1)) {
(void)f5139(TX(1115), (l_38092 - 2.12), 0.0, TX(3523), undefined, W8_38094);
}
if (truthy(({ const Value t76949 = ({ const bool t76948 = less(wide4_38085, Value(0.75), 1); !t76948 ? Value(t76948) : ({ const Value t76947[] = {H6_38088, TX(3645)}; call(G.has7_4737, undefined, t76947, uint32_t(2)); }); }); !truthy(t76949) ? t76949 : lengthOf(get(H6_38088, NM(1897), SITE(48692)), SITE(48693)); }))) {
(void)f5139(TX(3645), (r_38093 + 2.3), 0.0, TX(3523), undefined, W8_38094);
}
if (truthy(({ const Value t76950[] = {H6_38088, TX(3936)}; call(G.has7_4737, undefined, t76950, uint32_t(2)); }))) {
(void)f5139(TX(3524), (l_38092 - 1.42), 0.155, TX(1796), undefined, W8_38094);
}
return made(SHAPE(836), {W8_38094, ({ const Value t76951 = global(NM(2), SITE(48694)); ({ const Value t76952[] = {({ const Value t76953 = W8_38094; ({ const Value t76954[] = {Value(function(w5141, "", 1, {}, 2))}; invoke(t76953, NM(41), SITE(48695), t76954, uint32_t(1)); }); })}; invoke(t76951, NM(1065), SITE(48696), t76952, uint32_t(1)); }); }), Value(l_38092), Value(r_38093), Value(c2_38090), Value((l_38092 - 0.62)), Value((l_38092 - 0.06)), H6_38088, Value(top2_38097), Value((c2_38090 + 0.15)), Value((r_38093 + 0.34)), Value(1.0)});
}
Value w5138(const Call& c) { (void)c;  return Value(f5138(c[0], c[1], c[2], c[3])); }
// function 150234
Value w5141(const Call& c) { (void)c;     Value q3_38108 = c[0]; 
return listed({get(q3_38108, NM(1), SITE(48700)), q3_38108});
}
// function 151827
Value w5263(const Call& c) { Globals& G = *now_; (void)c;   const Value t_38416 = c.fn->held_()[0]; const Value t2_38409 = c.fn->held_()[1]; const Value G15_38402 = c.fn->held_()[2]; const Value z_38408 = c.fn->held_()[3]; const Value P14_38401 = c.fn->held_()[4];  Value p_38422 = c[0]; 
if (less(t_38416, add(t2_38409, Value(0.7)), 1)) {
(void)({ const Value t78024[] = {p_38422, G15_38402}; call(G.wiper_4792, undefined, t78024, uint32_t(2)); });
}
if (less(t_38416, Value((num(get(z_38408, NM(104), SITE(49264))) - 1.5)), 1)) {
(void)({ const Value t78025 = p_38422; ({ const Value t78026[] = {Value((num(get(P14_38401, NM(168), SITE(49265))) - 0.5)), Value(1.06), Value(function(w5264, "", 1, {}, 2))}; invoke(t78025, NM(410), SITE(49266), t78026, uint32_t(3)); }); });
}
return undefined;
}
// stops 151946
Value f5283(Value c2_38498, Value d_38499) { 
const Value t78132 = c2_38498; needObject(t78132); Value P14_38500 = get(t78132, NM(614), SITE(49344)); Value G15_38501 = get(t78132, NM(404), SITE(49345)); bool v_38502 = equal(get(d_38499, NM(117), SITE(49346)), TX(4125)); double dead2_38504 = 1.6; Value X_38505 = (v_38502 ? add(get(G15_38501, NM(512), SITE(49347)), Value(0.35)) : add(get(G15_38501, NM(110), SITE(49348)), Value(0.1))); double len_38506 = 11.5;
return made(SHAPE(859), {Value(len_38506), listed({Value(0.6)}), Value((v_38502 ? dead2_38504 : (len_38506 - 0.2))), (v_38502 ? listed({Value(7.0)}) : Value(array())), Value(function(w5286, "view", 1, {Value(v_38502), G15_38501, P14_38500}, 2)), (v_38502 ? Value(array()) : listed({listed({Value(7.6), TX(4084), TX(4152)})})), ({ Arr* t78133 = array(3); t78133->push(listed({Value(dead2_38504), TX(1396), Value(5.0), Value(0.3)})); spread(t78133, (v_38502 ? Value(array()) : listed({listed({Value((dead2_38504 - 0.05)), TX(4149), Value(6.0), Value(0.4), Value((dead2_38504 + 0.9))}), listed({Value((dead2_38504 + 0.9)), TX(4150), Value(3.0), Value(0.5)}), listed({Value((dead2_38504 + 0.91)), TX(3682), Value(2.0), Value(0.5)})}))); t78133->push(listed({Value(4.5), TX(1117)})); Value{t78133}; }), Value(function(w5287, "at", 1, {G15_38501, Value(v_38502), X_38505, P14_38500, Value(dead2_38504), d_38499}, 0))});
}
Value w5283(const Call& c) { (void)c;  return Value(f5283(c[0], c[1])); }
// function 152030
Value w5315(const Call& c) { Globals& G = *now_; (void)c;   const Value u_38596 = c.fn->held_()[0]; const Value G15_38586 = c.fn->held_()[1]; const double x02_38591 = num(c.fn->held_()[2]); const double f3_38597 = num(c.fn->held_()[3]); const bool run9_38595 = truthy(c.fn->held_()[4]); const Value t_38594 = c.fn->held_()[5]; const double j_38600 = num(c.fn->held_()[6]);  Value p_38603 = c[0]; 
if (less(u_38596, Value(1.0), 0)) {
(void)({ const Value t78251 = p_38603; ({ const Value t78252[] = {({ const Value t78253[] = {Value((num(get(G15_38586, NM(514), SITE(49436))) - 0.2)), Value(x02_38591), Value(f3_38597)}; call(G.mix25_4768, undefined, t78253, uint32_t(3)); }), Value((num(({ const Value t78254[] = {Value(0.39), Value(0.0), Value(f3_38597)}; call(G.mix25_4768, undefined, t78254, uint32_t(3)); })) - 0.03)), Value(function(w5316, "", 1, {Value(run9_38595), t_38594}, 2)), Value(0.035)}; invoke(t78251, NM(410), SITE(49437), t78252, uint32_t(4)); }); });
} else {
(void)({ const Value t78255[] = {p_38603, Value(x02_38591), made(SHAPE(872), {Value(run9_38595), t_38594}), Value((j_38600 * 0.6))}; call(G.dropped_4800, undefined, t78255, uint32_t(4)); });
}
return undefined;
}
// function 152235
Value w5386(const Call& c) { Globals& G = *now_; (void)c;     Value p2_38802 = c[0]; 
(void)({ const Value t78634[] = {p2_38802, Value(0.46)}; call(G.packed_1421, undefined, t78634, uint32_t(2)); });
(void)({ const Value t78635 = p2_38802; ({ const Value t78636[] = {listed({listed({Value((-0.26)), Value(0.0)}), listed({Value(0.26), Value(0.0)}), listed({Value(0.26), Value(0.36)}), listed({Value((-0.26)), Value(0.36)})}), TX(4197), Value(0.0)}; invoke(t78635, NM(584), SITE(49714), t78636, uint32_t(3)); }); });
(void)({ const Value t78637 = p2_38802; ({ const Value t78638[] = {listed({listed({Value((-0.1)), Value(0.02)}), listed({Value(0.06), Value(0.3)})}), TX(4198), Value(0.05)}; invoke(t78637, NM(168), SITE(49715), t78638, uint32_t(3)); }); });
return undefined;
}
// at 152535
Value w5432(const Call& c) { Globals& G = *now_; (void)c;   const Value hx7_39035 = c.fn->held_()[0]; const double fl_39040 = num(c.fn->held_()[1]); const Value hy2_39036 = c.fn->held_()[2]; const double R3_39037 = num(c.fn->held_()[3]); const Value c2_39030 = c.fn->held_()[4]; const Value mx_39038 = c.fn->held_()[5]; const Value pose3_39039 = c.fn->held_()[6]; const Value up6_39034 = c.fn->held_()[7]; const Value n3_39032 = c.fn->held_()[8]; const Value w_39033 = c.fn->held_()[9]; const Value G15_39031 = c.fn->held_()[10];  Value t_39041 = c[0]; 
double cal_39042 = ({ Value t79079 = ({ const Value t79077[] = {t_39041, Value(0.7), Value(1.25)}; call(G.S21_4831, undefined, t79077, uint32_t(3)); }); (num(t79079) * (1.0 - num(({ const Value t79078[] = {t_39041, Value(2.9), Value(3.3)}; call(G.S21_4831, undefined, t79078, uint32_t(3)); })))); }); Value old3_39043 = ({ const Value t79080[] = {t_39041, Value(1.4), Value(1.95)}; call(G.S21_4831, undefined, t79080, uint32_t(3)); }); Value put5_39044 = ({ const Value t79081[] = {t_39041, Value(2.1), Value(2.7)}; call(G.S21_4831, undefined, t79081, uint32_t(3)); }); Value ox_39045 = ({ const Value t79082[] = {hx7_39035, Value(fl_39040), old3_39043}; call(G.mix27_4827, undefined, t79082, uint32_t(3)); }); Value oy_39046 = ({ const Value t79083[] = {hy2_39036, Value((0.03 + R3_39037)), Value(Jpow(num(({ const Value t79084[] = {Value(((num(t_39041) - 1.4) / 0.53))}; call(G.clamp40_4828, undefined, t79084, uint32_t(1)); })), 2.0))}; call(G.mix27_4827, undefined, t79083, uint32_t(3)); }); Value m3_39047 = ({ Value t79085 = get(c2_39030, NM(889), SITE(50002)); Value t79086 = listed({listed({Value(0.0), mx_39038, pose3_39039, made(SHAPE(98), {TX(3677)})}), listed({Value(0.7), mx_39038, TX(3679)}), listed({Value(3.35), mx_39038, pose3_39039, made(SHAPE(98), {(equal(get(c2_39030, NM(889), SITE(50003)), TX(2732)) ? TX(2829) : TX(3677))})}), listed({Value(4.4), mx_39038, TX(3679)})}); f4980(t_39041, t79085, t79086, made(SHAPE(177), {Value((-1.0))})); });
if (truthy(({ const bool t79088 = less(t_39041, Value(0.7), 0); t79088 ? Value(t79088) : ({ const Value t79087[] = {t_39041, Value(3.35), Value(4.4)}; call(G.on8_4832, undefined, t79087, uint32_t(3)); }); }))) {
(void)({ Value t79091 = add(hx7_39035, Value(0.1)); f4981(m3_39047, t79091, ({ Value t79090 = add(hy2_39036, Value(0.1)); add(t79090, Value((0.04 * num(({ const Value t79089[] = {(equal(get(c2_39030, NM(889), SITE(50004)), TX(2732)) ? Value(Jmin(num(t_39041), 4.05)) : t_39041), Value((less(t_39041, Value(0.7), 0) ? 0.02 : 3.36))}; call(G.swing2_4608, undefined, t79089, uint32_t(2)); }))))); }), undefined); });
} else {
if (less(t_39041, Value(1.3), 0)) {
(void)({ double t79092 = (num(hx7_39035) - 0.02); f4981(m3_39047, Value(t79092), add(add(hy2_39036, Value(0.12)), Value((cal_39042 * 0.1))), undefined); });
} else {
if (less(t_39041, Value(2.05), 0)) {
(void)({ double t79094 = ({ Value t79093 = add(ox_39045, Value((R3_39037 * 0.8))); Jmax(num(t79093), (num(mx_39038) - 0.72)); }); f4981(m3_39047, Value(t79094), Value(Jmax(num(oy_39046), 0.4)), made(SHAPE(813), {Value(1.0)})); });
} else {
if (less(t_39041, Value(2.75), 0)) {
(void)({ Value t79097 = ({ const Value t79095[] = {Value((num(mx_39038) - 0.3)), add(hx7_39035, Value((R3_39037 * 0.8))), put5_39044}; call(G.mix27_4827, undefined, t79095, uint32_t(3)); }); Value t79098 = ({ const Value t79096[] = {Value(0.55), hy2_39036, put5_39044}; call(G.mix27_4827, undefined, t79096, uint32_t(3)); }); f4981(m3_39047, t79097, t79098, made(SHAPE(813), {Value(1.0)})); });
} else {
(void)({ Value t79099 = add(hx7_39035, Value(R3_39037)); f4981(m3_39047, t79099, add(hy2_39036, Value(0.05)), undefined); });
}
}
}
}
return made(SHAPE(919), {made(SHAPE(920), {up6_39034, listed({n3_39032}), ({ Obj* t79100 = object(1); { const Name k_ = nameOf(n3_39032); t79100->put(k_, made(SHAPE(921), {Value(cal_39042), Value(((less(t_39041, Value(1.4), 0) || less(t_39041, Value(2.68), 1)) ? 1.0 : 0.0)), Value(less(t_39041, Value(2.0), 1))})); } Value{t79100}; })}), up6_39034, up6_39034, listed({m3_39047}), Value(array()), listed({Value(function(w5433, "", 1, {t_39041, old3_39043, Value(fl_39040), Value(R3_39037), ox_39045, oy_39046, mx_39038, hx7_39035, put5_39044, hy2_39036, w_39033, G15_39031, n3_39032, c2_39030}, 2))})});
}
// function 152659
Value w5464(const Call& c) { (void)c;   const Value X_39142 = c.fn->held_()[0]; const double F6_39140 = num(c.fn->held_()[1]); const Value y_39150 = c.fn->held_()[2]; const bool engine3_39141 = truthy(c.fn->held_()[3]); const Value G15_39137 = c.fn->held_()[4]; const double down5_39149 = num(c.fn->held_()[5]); const Value show3_39151 = c.fn->held_()[6]; const Value mx_39145 = c.fn->held_()[7]; const double dir_39146 = num(c.fn->held_()[8]); const bool fresh4_39152 = truthy(c.fn->held_()[9]);  Value p_39155 = c[0]; 
(void)({ const Value t79271 = p_39155; ({ const Value t79272[] = {X_39142, Value(F6_39140), Value(function(w5465, "", 1, {y_39150, Value(F6_39140)}, 2))}; invoke(t79271, NM(410), SITE(50099), t79272, uint32_t(3)); }); });
(void)({ const Value t79273 = p_39155; ({ const Value t79274[] = {X_39142, y_39150, Value(function(w5466, "", 1, {Value(engine3_39141), G15_39137, Value(down5_39149)}, 2))}; invoke(t79273, NM(410), SITE(50100), t79274, uint32_t(3)); }); });
if (truthy(show3_39151)) {
(void)({ const Value t79275 = p_39155; ({ const Value t79276[] = {add(mx_39145, Value((dir_39146 * 0.36))), Value((F6_39140 + 1.46)), Value(function(w5468, "", 1, {Value(fresh4_39152)}, 2)), Value(0.0), Value(1.15)}; invoke(t79275, NM(410), SITE(50101), t79276, uint32_t(5)); }); });
}
return undefined;
}
// function 152705
Value w5483(const Call& c) { (void)c;   const Value t_39199 = c.fn->held_()[0];  Value p2_39205 = c[0]; 
(void)({ const Value t79362 = p2_39205; ({ const Value t79363[] = {Value((-0.24)), Value((-0.075)), Value(0.46), Value(0.15), ({ const Value t79364 = p2_39205; ({ const Value t79365[] = {Value(0.0), Value((-0.075)), Value(0.0), Value(0.075), listed({Value(0.0), TX(4261)}), listed({Value(0.6), TX(1717)}), listed({Value(1.0), TX(4262)})}; invoke(t79364, NM(201), SITE(50138), t79365, uint32_t(7)); }); }), Value(1.0), Value(0.065)}; invoke(t79362, NM(108), SITE(50139), t79363, uint32_t(7)); }); });
(void)({ const Value t79366 = p2_39205; ({ const Value t79367[] = {Value(0.22), Value((-0.022)), Value(0.07), Value(0.045), TX(3582)}; invoke(t79366, NM(108), SITE(50140), t79367, uint32_t(5)); }); });
if (less(t_39199, Value(2.2), 1)) {
(void)({ const Value t79368 = p2_39205; ({ const Value t79369[] = {listed({listed({Value((-0.06)), Value((-0.08))}), listed({Value((-0.06)), Value(0.08)})}), TX(3522), Value(0.025)}; invoke(t79368, NM(168), SITE(50141), t79369, uint32_t(3)); }); });
}
return undefined;
}
// at 152751
Value w5492(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_39233 = c.fn->held_()[0]; const double mx_39238 = num(c.fn->held_()[1]); const Value X_39236 = c.fn->held_()[2]; const double y_39237 = num(c.fn->held_()[3]);  Value t_39239 = c[0]; 
Value m3_39240 = ({ Value t79417 = get(c2_39233, NM(889), SITE(50177)); Value t79418 = listed({listed({Value(0.0), Value(mx_39238), TX(2123)}), listed({Value(3.4), Value(mx_39238), TX(2123)})}); f4980(t_39239, t79417, t79418, made(SHAPE(177), {Value(1.0)})); }); Value a2_39241 = add(X_39236, Value((0.085 * std::cos(({ double t79419 = ((num(t_39239) - num(element(G.RUB_4842, 0.0))) * M_PI); (t79419 / num(element(G.RUB_4842, 1.0))); }))))); bool w_39242 = less(t_39239, Value(3.3), 0);
if (w_39242) {
(void)f4981(m3_39240, Value((num(a2_39241) - 0.02)), Value(y_39237), undefined);
} else {
(void)f4981(m3_39240, Value((num(X_39236) - 0.12)), Value((y_39237 + 0.18)), undefined);
}
return made(SHAPE(926), {Value(object()), listed({m3_39240}), listed({Value(function(w5493, "", 1, {X_39236, Value(y_39237), t_39239, Value(w_39242), a2_39241}, 2))})});
}
// function 152854
Value w5513(const Call& c) { (void)c;     Value l_39332 = c[0]; 
return Value(!equal(element(l_39332, 1.0), TX(2726)));
}
// rust 155100
Value f5537(Value p_39449, Value G15_39450, Value much2_39451) { Globals& G = *now_; 
Value q2_39452 = ({ const Value t79763[] = {({ const Value t79764[] = {get(G15_39450, NM(92), SITE(50380))}; call(G.bodyOf_160, undefined, t79764, uint32_t(1)); })}; call(G.archOf_1168, undefined, t79763, uint32_t(1)); }); Value cx_39453 = ({ Value t79769 = get(get(G15_39450, NM(513), SITE(50381)), NM(0), SITE(50382)); add(t79769, ({ const Value t79768 = ({ Value t79766; t79766 = ({ const Value t79767 = q2_39452; if (t79767.none()) goto L79765; get(t79767, NM(202), SITE(50383)); }); L79765: t79766; }); truthy(t79768) ? t79768 : Value(0.0); })); }); Value cy_39454 = ({ Value t79775 = ({ const Value t79770 = get(get(G15_39450, NM(513), SITE(50384)), NM(33), SITE(50385)); !t79770.none() ? t79770 : get(get(G15_39450, NM(513), SITE(50386)), NM(108), SITE(50387)); }); add(t79775, ({ const Value t79774 = ({ Value t79772; t79772 = ({ const Value t79773 = q2_39452; if (t79773.none()) goto L79771; get(t79773, NM(203), SITE(50388)); }); L79771: t79772; }); truthy(t79774) ? t79774 : Value(0.0); })); }); Value R3_39455 = ({ const Value t79779 = ({ Value t79777; t79777 = ({ const Value t79778 = q2_39452; if (t79778.none()) goto L79776; get(t79778, NM(108), SITE(50389)); }); L79776: t79777; }); truthy(t79779) ? t79779 : add(get(get(G15_39450, NM(513), SITE(50390)), NM(108), SITE(50391)), Value(0.05)); }); double n1_39456 = (2.0 + Jround((num(much2_39451) * 3.0))); Value x02_39457 = add(({ Value t79780 = get(get(G15_39450, NM(513), SITE(50392)), NM(0), SITE(50393)); add(t79780, get(get(G15_39450, NM(513), SITE(50394)), NM(108), SITE(50395))); }), Value(0.2)); double x12_39458 = (({ Value t79781 = get(get(G15_39450, NM(336), SITE(50396)), NM(0), SITE(50397)); (num(t79781) - num(get(get(G15_39450, NM(336), SITE(50398)), NM(108), SITE(50399)))); }) - 0.2); Value at14_39459 = (truthy(q2_39452) ? Value(function(w5538, "", 2, {cx_39453, cy_39454}, 2)) : Value(function(w5539, "", 2, {x02_39457, Value(x12_39458), G15_39450, R3_39455}, 2)));
{ Box* n3_39464 = box(Value(0.0));
for (bool t79782 = false;; t79782 = true) { if (t79782) { n3_39464 = box(n3_39464->v); (n3_39464->v = Value((num(n3_39464->v) + 1.0)));
 } if (!less(n3_39464->v, Value(n1_39456), 0)) break;
{
Value mid6_39465 = ({ Value t79783 = listed({Value(0.62), Value(2.42), Value(1.02), Value(2.02), Value(1.5)}); element(t79783, n3_39464->v); }); double half5_39466 = (0.09 + ({ double t79784 = (0.11 * num(much2_39451)); (t79784 * (1.0 - (0.13 * num(n3_39464->v)))); })); double deep4_39467 = ({ double t79785 = (0.022 + (0.034 * num(much2_39451))); (t79785 * (1.0 - (0.12 * num(n3_39464->v)))); }); double N8_39468 = 14.0;
(void)({ const Value t79786 = p_39449; ({ const Value t79787[] = {f5540(1.0, N8_39468, n3_39464, at14_39459, mid6_39465, half5_39466, R3_39455, deep4_39467), TX(4289), Value(0.0)}; invoke(t79786, NM(584), SITE(50400), t79787, uint32_t(3)); }); });
(void)({ const Value t79788 = p_39449; ({ const Value t79789[] = {f5540(0.66, N8_39468, n3_39464, at14_39459, mid6_39465, half5_39466, R3_39455, deep4_39467), TX(4290), Value(0.0)}; invoke(t79788, NM(584), SITE(50401), t79789, uint32_t(3)); }); });
(void)({ const Value t79790 = p_39449; ({ const Value t79791[] = {f5540(0.3, N8_39468, n3_39464, at14_39459, mid6_39465, half5_39466, R3_39455, deep4_39467), TX(4291), Value(0.0)}; invoke(t79790, NM(584), SITE(50402), t79791, uint32_t(3)); }); });
{ double m3_39476 = 0.0;
for (; (m3_39476 < 4.0); (m3_39476 = (m3_39476 + 1.0))) {
{
const Value t79795 = listOf(({ const Value t79793[] = {add(mid6_39465, Value((((m3_39476 - 1.5) * half5_39466) * 0.62))), add(R3_39455, Value((deep4_39467 * (1.25 + (0.5 * Jmod(num(({ double t79794 = (m3_39476 * 5.0); add(Value(t79794), n3_39464->v); })), 3.0))))))}; call(at14_39459, undefined, t79793, uint32_t(2)); })); Value x_39477 = element(t79795, 0.0); Value y_39478 = element(t79795, 1.0); double r_39479 = (0.005 + (0.0035 * Jmod(num(({ double t79796 = m3_39476; add(Value(t79796), n3_39464->v); })), 3.0)));
(void)({ const Value t79797 = p_39449; ({ const Value t79798[] = {x_39477, y_39478, Value(r_39479), TX(4292), Value(0.0)}; invoke(t79797, NM(94), SITE(50403), t79798, uint32_t(5)); }); });
(void)({ const Value t79799 = p_39449; ({ const Value t79800[] = {Value((num(x_39477) - (r_39479 * 0.25))), add(y_39478, Value((r_39479 * 0.3))), Value((r_39479 * 0.6)), TX(4293), Value(0.0)}; invoke(t79799, NM(94), SITE(50404), t79800, uint32_t(5)); }); });
}
} }
}
} }
return undefined;
}
// keep2 155823
Value f5635(Value store5_39837, Value s2_39838, Value f3_39839) { Globals& G = *now_; 
Value m3_39840 = ({ const Value t80458 = store5_39837; ({ const Value t80459[] = {TX(4367), Value(object())}; invoke(t80458, NM(159), SITE(50964), t80459, uint32_t(2)); }); }); Value l_39841 = ({ const Value t80460 = get(s2_39838, NM(1936), SITE(50965)); ({ const Value t80461[] = {Value((-1.0))}; invoke(t80460, NM(6), SITE(50966), t80461, uint32_t(1)); }); });
if (!truthy(l_39841)) {
return undefined;
}
Value k_39842 = ({ const Value t80462[] = {s2_39838, l_39841}; call(G.line7_4964, undefined, t80462, uint32_t(2)); }); Value q2_39843 = ({ const Value t80464 = m3_39840; const Value t80465 = k_39842; Value t80463 = element(t80464, t80465); if (!truthy(t80463)) { t80463 = Value(array()); put(t80464, t80465, t80463); } t80463; });
if (!truthy(({ const Value t80466 = q2_39843; ({ const Value t80467[] = {Value(function(w5636, "", 1, {f3_39839}, 2))}; invoke(t80466, NM(8), SITE(50967), t80467, uint32_t(1)); }); }))) {
(void)({ const Value t80468 = q2_39843; ({ const Value t80469[] = {f3_39839}; invoke(t80468, NM(5), SITE(50968), t80469, uint32_t(1)); }); });
}
Value all6_39844 = ({ const Value t80470 = global(NM(2), SITE(50969)); ({ const Value t80471[] = {m3_39840}; invoke(t80470, NM(421), SITE(50970), t80471, uint32_t(1)); }); });
while (less(lengthOf(all6_39844, SITE(50971)), Value(60.0), 1)) {
(void)eraseAt(m3_39840, ({ const Value t80472 = all6_39844; invoke(t80472, NM(208), SITE(50972), nullptr, uint32_t(0)); }));
}
(void)({ const Value t80473 = store5_39837; ({ const Value t80474[] = {TX(4367), m3_39840}; invoke(t80473, NM(162), SITE(50973), t80474, uint32_t(2)); }); });
return undefined;
}
// loadCar 160513
Value f5650(Value car3_39916) { Globals& G = *now_; 
Value t_39917 = get(G.host3_5156, NM(919), SITE(51146)); bool on13_39918 = ((({ Value t80663 = get(G.S36_5175, NM(2210), SITE(51147)); equal(t80663, get(G.S36_5175, NM(92), SITE(51148))); }) && less(get(t_39917, NM(2211), SITE(51149)), Value(0.0), 1)) && less(get(t_39917, NM(1817), SITE(51150)), Value(0.0), 1));
if (truthy(({ const bool t80665 = ({ Value t80664 = get(G.S36_5175, NM(2210), SITE(51151)); !equal(t80664, ({ 0.0; undefined; })); }); !t80665 ? Value(t80665) : get(t_39917, NM(2212), SITE(51152)); }))) {
(void)({ Value t80668 = get(G.S36_5175, NM(2209), SITE(51156)); Value t80669 = get(G.S36_5175, NM(2210), SITE(51157)); ({ const Value t80667 = listed({get(t_39917, NM(2212), SITE(51153)), ({ const Value t80666 = global(NM(491), SITE(51154)); invoke(t80666, NM(919), SITE(51155), nullptr, uint32_t(0)); })}); put(t80668, t80669, t80667); t80667; }); });
}
(void)f5654();
(void)({ const Value t80671 = ({ const Value t80670[] = {call(G.ruled_5226, undefined, nullptr, uint32_t(0))}; call(G.toSim_3787, undefined, t80670, uint32_t(1)); }); ({ const Value t80672[] = {Value(function(w5651, "", 1, {}, 2))}; invoke(t80671, NM(12), SITE(51158), t80672, uint32_t(1)); }); });
(void)({ const Value t80673 = G.host3_5156; ({ const Value t80674[] = {TX(2887), made(SHAPE(990), {get(get(car3_39916, NM(2018), SITE(51159)), NM(727), SITE(51160)), get(get(car3_39916, NM(2018), SITE(51161)), NM(271), SITE(51162))})}; invoke(t80673, NM(2207), SITE(51163), t80674, uint32_t(2)); }); });
bool out8_39919 = equal(get(G.S36_5175, NM(1000), SITE(51164)), TX(2631)); Value full_39920 = ((out8_39919 && !truthy(get(G.S36_5175, NM(2191), SITE(51168)))) ? ({ Obj* t80675 = object(2); copyInto(t80675, get(car3_39916, NM(2018), SITE(51165))); t80675->put(NM(420), ({ Value t80678 = G.S36_5175; ({ const Value t80677 = ({ const Value t80676[] = {car3_39916}; call(G.tankful_5193, undefined, t80676, uint32_t(1)); }); set(t80678, NM(2213), t80677, SITE(51166)); t80677; }); })); Value{t80675}; }) : get(car3_39916, NM(2018), SITE(51167)));
(void)({ const Value t80679 = G.host3_5156; ({ const Value t80680[] = {TX(4383), made(SHAPE(992), {get(G.S36_5175, NM(92), SITE(51169)), Value(equal(get(G.S36_5175, NM(1000), SITE(51170)), TX(15))), ((out8_39919 && !truthy(get(G.S36_5175, NM(2191), SITE(51172)))) ? full_39920 : get(car3_39916, NM(2018), SITE(51171))), get(car3_39916, NM(1973), SITE(51173)), get(car3_39916, NM(2192), SITE(51174)), get(car3_39916, NM(1415), SITE(51175)), f5649(get(G.S36_5175, NM(92), SITE(51176)))})}; invoke(t80679, NM(2207), SITE(51177), t80680, uint32_t(2)); }); });
(void)({ const Value t80681 = G.host3_5156; ({ const Value t80682[] = {TX(2576), made(SHAPE(993), {Value(46.0), Value(double((equal(get(G.S36_5175, NM(1000), SITE(51178)), TX(2185)) && !truthy(get(G.S36_5175, NM(2191), SITE(51179))))))})}; invoke(t80681, NM(2207), SITE(51180), t80682, uint32_t(2)); }); });
(void)({ const bool t80683 = false; set(G.S36_5175, NM(2214), Value(t80683), SITE(51181)); t80683; });
if (truthy(({ const bool t80688 = on13_39918; t80688 ? Value(t80688) : ({ const Value t80687 = ({ Value t80685; t80685 = ({ const Value t80686 = get(G.S36_5175, NM(2191), SITE(51182)); if (t80686.none()) goto L80684; get(t80686, NM(311), SITE(51183)); }); L80684: t80685; }); !truthy(t80687) ? t80687 : Value(!truthy(get(get(get(G.S36_5175, NM(2191), SITE(51184)), NM(311), SITE(51185)), NM(436), SITE(51186)))); }); }))) {
(void)({ const Value t80689 = G.host3_5156; ({ const Value t80690[] = {TX(2963), made(SHAPE(994), {Value(false)})}; invoke(t80689, NM(2207), SITE(51187), t80690, uint32_t(2)); }); });
} else {
if (({ Value t80691 = get(G.S36_5175, NM(2210), SITE(51188)); !equal(t80691, get(G.S36_5175, NM(92), SITE(51189))); })) {
(void)({ const Value t80692 = G.host3_5156; ({ const Value t80693[] = {TX(4384), made(SHAPE(58), {Value(false)})}; invoke(t80692, NM(2207), SITE(51190), t80693, uint32_t(2)); }); });
}
}
(void)({ Value t80695 = G.S36_5175; ({ const Value t80694 = get(G.S36_5175, NM(92), SITE(51191)); set(t80695, NM(2210), t80694, SITE(51192)); t80694; }); });
(void)({ Value t80698 = G.S36_5175; ({ const Value t80697 = ({ const Value t80696 = global(NM(1009), SITE(51193)); invoke(t80696, NM(919), SITE(51194), nullptr, uint32_t(0)); }); set(t80698, NM(2215), t80697, SITE(51195)); t80697; }); });
(void)({ const Value t80700 = ({ const Value t80699 = G.runs3_5354; invoke(t80699, NM(2216), SITE(51196), nullptr, uint32_t(0)); }); ({ const Value t80701[] = {Value(function(w5652, "", 1, {}, 2))}; invoke(t80700, NM(12), SITE(51197), t80701, uint32_t(1)); }); });
Value w_39921 = (truthy(get(G.S36_5175, NM(2191), SITE(51203))) ? ({ const Value t80702 = G.runs3_5354; invoke(t80702, NM(1916), SITE(51198), nullptr, uint32_t(0)); }) : ({ const bool t80704 = equal(get(get(G.S36_5175, NM(2217), SITE(51199)), NM(2218), SITE(51200)), Value(2.0)); !t80704 ? Value(t80704) : ({ Value t80703 = get(G.S36_5175, NM(1916), SITE(51201)); element(t80703, get(G.S36_5175, NM(92), SITE(51202))); }); }));
if (truthy(w_39921)) {
(void)({ const Value t80705 = w_39921; ({ const Value t80706[] = {Value(function(w5653, "", 2, {}, 2))}; invoke(t80705, NM(12), SITE(51204), t80706, uint32_t(1)); }); });
}
return undefined;
}
// buttons 162064
Value f5693() { Globals& G = *now_; 
(void)({ const Value t81237 = get(G.body2_5149, NM(43), SITE(51808)); ({ const Value t81238[] = {TX(2409), call(G.away2_5347, undefined, nullptr, uint32_t(0))}; invoke(t81237, NM(44), SITE(51809), t81238, uint32_t(2)); }); });
(void)({ Value t81240 = get(G.body2_5149, NM(2256), SITE(51812)); ({ const Value t81239 = (truthy(call(G.away2_5347, undefined, nullptr, uint32_t(0))) ? get(G.S36_5175, NM(1000), SITE(51810)) : get(G.S36_5175, NM(296), SITE(51811))); set(t81240, NM(296), t81239, SITE(51813)); t81239; }); });
(void)({ Value t81242 = get(G.body2_5149, NM(2256), SITE(51815)); ({ const Value t81241 = get(G.S36_5175, NM(2266), SITE(51814)); set(t81242, NM(2266), t81241, SITE(51816)); t81241; }); });
(void)({ const Value t81245 = ({ const Value t81243 = global(NM(31), SITE(51817)); ({ const Value t81244[] = {TX(4479)}; invoke(t81243, NM(2267), SITE(51818), t81244, uint32_t(1)); }); }); ({ const Value t81246[] = {Value(function(w5694, "", 1, {}, 2))}; invoke(t81245, NM(12), SITE(51819), t81246, uint32_t(1)); }); });
(void)({ const Value t81249 = ({ const Value t81247 = global(NM(31), SITE(51820)); ({ const Value t81248[] = {TX(4480)}; invoke(t81247, NM(2267), SITE(51821), t81248, uint32_t(1)); }); }); ({ const Value t81250[] = {Value(function(w5695, "", 1, {}, 2))}; invoke(t81249, NM(12), SITE(51822), t81250, uint32_t(1)); }); });
Value R3_40043 = call(G.ruled_5226, undefined, nullptr, uint32_t(0));
(void)({ Value t81255 = ({ const Value t81253[] = {TX(4487)}; call(G.__5148, undefined, t81253, uint32_t(1)); }); ({ const Value t81254 = glue({TX(4481), (truthy(get(R3_40043, NM(212), SITE(51825))) ? ({ Value t81251 = listed({TX(26), TX(4482), TX(4483)}); element(t81251, get(R3_40043, NM(212), SITE(51823))); }) : ({ Value t81252 = listed({TX(4484), TX(4485), TX(4486)}); element(t81252, get(R3_40043, NM(1355), SITE(51824))); }))}); set(t81255, NM(2246), t81254, SITE(51826)); t81254; }); });
for (Walk t81256(listed({TX(4488), TX(4489)})); t81256.next();) { Value k_40046 = t81256.now();
{
(void)({ const Value t81258 = get(({ const Value t81257[] = {add(TX(1331), k_40046)}; call(G.__5148, undefined, t81257, uint32_t(1)); }), NM(43), SITE(51827)); ({ const Value t81259[] = {TX(2376), Value(!!truthy(element(R3_40043, k_40046)))}; invoke(t81258, NM(44), SITE(51828), t81259, uint32_t(2)); }); });
(void)({ const Value t81261 = ({ const Value t81260[] = {add(TX(1331), k_40046)}; call(G.__5148, undefined, t81260, uint32_t(1)); }); ({ const Value t81262[] = {TX(4490), Value(!!truthy(element(R3_40043, k_40046)))}; invoke(t81261, NM(2249), SITE(51829), t81262, uint32_t(2)); }); });
}
}
(void)({ Value t81269 = ({ const Value t81267[] = {TX(4492)}; call(G.__5148, undefined, t81267, uint32_t(1)); }); ({ const Value t81268 = ({ Value t81266 = ({ const Value t81264[] = {TX(4491)}; call(G.__5148, undefined, t81264, uint32_t(1)); }); ({ const Value t81265 = ({ Value t81263 = call(G.ears3_5279, undefined, nullptr, uint32_t(0)); element(t81263, get(G.S36_5175, NM(703), SITE(51830))); }); set(t81266, NM(2205), t81265, SITE(51831)); t81265; }); }); set(t81269, NM(2205), t81268, SITE(51832)); t81268; }); });
for (Walk t81270(listed({TX(4493), TX(4494)})); t81270.next();) { Value q2_40047 = t81270.now();
(void)({ Value t81273 = get(({ const Value t81271[] = {q2_40047}; call(G.__5148, undefined, t81271, uint32_t(1)); }), NM(2256), SITE(51834)); ({ const Value t81272 = get(G.S36_5175, NM(703), SITE(51833)); set(t81273, NM(1326), t81272, SITE(51835)); t81272; }); });
}
{
Value on13_40048 = ({ const bool t81274 = (equal(get(G.S36_5175, NM(296), SITE(51836)), TX(2631)) || equal(get(G.S36_5175, NM(296), SITE(51837)), TX(15))); !t81274 ? Value(t81274) : get(G.tour_5348, NM(2268), SITE(51838)); });
(void)({ const Value t81275 = get(G.body2_5149, NM(43), SITE(51839)); ({ const Value t81276[] = {TX(4495), on13_40048}; invoke(t81275, NM(44), SITE(51840), t81276, uint32_t(2)); }); });
(void)({ const Value t81277 = get(G.body2_5149, NM(43), SITE(51841)); ({ const Value t81278[] = {TX(4496), ({ const Value t81279 = on13_40048; !truthy(t81279) ? t81279 : Value(equal(get(G.S36_5175, NM(703), SITE(51842)), Value(2.0))); })}; invoke(t81277, NM(44), SITE(51843), t81278, uint32_t(2)); }); });
(void)({ Value t81282 = ({ const Value t81280[] = {TX(4497)}; call(G.__5148, undefined, t81280, uint32_t(1)); }); ({ const bool t81281 = (!truthy(on13_40048) || !equal(get(G.S36_5175, NM(296), SITE(51844)), TX(2631))); set(t81282, NM(931), Value(t81281), SITE(51845)); t81281; }); });
if (!equal(get(G.S36_5175, NM(296), SITE(51846)), TX(15))) {
(void)({ const Value t81283 = G.strip3_5167; invoke(t81283, NM(2269), SITE(51847), nullptr, uint32_t(0)); });
}
if (!equal(get(G.S36_5175, NM(296), SITE(51848)), TX(2631))) {
(void)({ const Value t81284 = G.tour_5348; invoke(t81284, NM(2270), SITE(51849), nullptr, uint32_t(0)); });
}
for (Walk t81285(listed({TX(4498), TX(4499)})); t81285.next();) { Value q2_40049 = t81285.now();
(void)({ Value t81288 = get(({ const Value t81286[] = {q2_40049}; call(G.__5148, undefined, t81286, uint32_t(1)); }), NM(2256), SITE(51850)); ({ const double t81287 = (truthy(on13_40048) ? 1.0 : 0.0); set(t81288, NM(81), Value(t81287), SITE(51851)); t81287; }); });
}
}
(void)({ const Value t81289 = get(G.body2_5149, NM(43), SITE(51852)); ({ const Value t81290[] = {TX(4465), Value(!!truthy(get(R3_40043, NM(768), SITE(51853))))}; invoke(t81289, NM(44), SITE(51854), t81290, uint32_t(2)); }); });
{
Value i_40050 = ({ const Value t81291[] = {TX(4500)}; call(G.__5148, undefined, t81291, uint32_t(1)); });
if (({ Value t81292 = get(get(i_40050, NM(2256), SITE(51855)), NM(97), SITE(51856)); !equal(t81292, Value(toStr(get(G.S36_5175, NM(401), SITE(51857))))); })) {
{
(void)({ Value t81294 = get(i_40050, NM(2256), SITE(51859)); ({ const Value t81293 = get(G.S36_5175, NM(401), SITE(51858)); set(t81294, NM(97), t81293, SITE(51860)); t81293; }); });
(void)({ const Value t81299 = glue({TX(4501), ({ const Value t81297 = ({ const Value t81295 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0), Value(4.0)}); ({ const Value t81296[] = {Value(function(w5696, "", 1, {}, 2))}; invoke(t81295, NM(41), SITE(51861), t81296, uint32_t(1)); }); }); ({ const Value t81298[] = {TX(26)}; invoke(t81297, NM(42), SITE(51862), t81298, uint32_t(1)); }); }), TX(4502)}); set(i_40050, NM(2246), t81299, SITE(51863)); t81299; });
}
}
}
(void)({ Value t81303 = ({ const Value t81301[] = {TX(4503)}; call(G.__5148, undefined, t81301, uint32_t(1)); }); ({ const Value t81302 = get(({ Value t81300 = G.LEVELS3_3784; element(t81300, get(G.S36_5175, NM(401), SITE(51864))); }), NM(18), SITE(51865)); set(t81303, NM(2205), t81302, SITE(51866)); t81302; }); });
(void)({ const Value t81305 = get(({ const Value t81304[] = {TX(4504)}; call(G.__5148, undefined, t81304, uint32_t(1)); }), NM(43), SITE(51867)); ({ const Value t81306[] = {TX(4505), Value(less(lengthOf(({ const Value t81307[] = {get(G.S36_5175, NM(401), SITE(51868)), R3_40043}; call(G.changed_3785, undefined, t81307, uint32_t(2)); }), SITE(51869)), Value(0.0), 1))}; invoke(t81305, NM(44), SITE(51870), t81306, uint32_t(2)); }); });
(void)({ Value t81311 = ({ const Value t81309[] = {TX(4504)}; call(G.__5148, undefined, t81309, uint32_t(1)); }); ({ const Value t81310 = add(TX(4506), ({ const Value t81308[] = {get(G.S36_5175, NM(401), SITE(51871)), R3_40043}; call(G.levelName_3786, undefined, t81308, uint32_t(2)); })); set(t81311, NM(1865), t81310, SITE(51872)); t81310; }); });
(void)({ const Value t81312 = get(G.body2_5149, NM(43), SITE(51873)); ({ const Value t81313[] = {TX(4507), Value(!truthy(get(R3_40043, NM(1029), SITE(51874))))}; invoke(t81312, NM(44), SITE(51875), t81313, uint32_t(2)); }); });
(void)({ const Value t81315 = get(({ const Value t81314[] = {TX(4508)}; call(G.__5148, undefined, t81314, uint32_t(1)); }), NM(43), SITE(51876)); ({ const Value t81316[] = {TX(2376), get(G.S36_5175, NM(2214), SITE(51877))}; invoke(t81315, NM(44), SITE(51878), t81316, uint32_t(2)); }); });
if ((!equal(get(G.S36_5175, NM(1000), SITE(51879)), TX(2631)) || !truthy(({ Value t81318; t81318 = ({ const Value t81320 = get(get(({ const Value t81319[] = {TX(4508)}; call(G.__5148, undefined, t81319, uint32_t(1)); }), NM(2256), SITE(51880)), NM(64), SITE(51881)); if (t81320.none()) goto L81317; ({ const Value t81321[] = {TX(4509)}; invoke(t81320, NM(331), SITE(51882), t81321, uint32_t(1)); }); }); L81317: t81318; })))) {
(void)({ Value t81323 = ({ const Value t81322[] = {TX(4508)}; call(G.__5148, undefined, t81322, uint32_t(1)); }); f5711(t81323, (equal(get(G.S36_5175, NM(1000), SITE(51883)), TX(2631)) ? TX(4509) : TX(4510))); });
}
(void)({ Value t81327 = ({ const Value t81325[] = {TX(4511)}; call(G.__5148, undefined, t81325, uint32_t(1)); }); ({ const Value t81326 = get(({ Value t81324 = G.DIST2_110; element(t81324, get(G.S36_5175, NM(1320), SITE(51884))); }), NM(18), SITE(51885)); set(t81327, NM(2205), t81326, SITE(51886)); t81326; }); });
(void)f5705();
return undefined;
}
// send 162935
Value w5718(const Call& c) { Globals& G = *now_; (void)c;     Value k_40147 = c[0]; Value v_40148 = c[1]; 
return ({ const Value t82139 = G.host3_5156; ({ const Value t82140[] = {TX(2576), made(SHAPE(993), {k_40147, v_40148})}; invoke(t82139, NM(2207), SITE(52864), t82140, uint32_t(2)); }); });
}
// off 371
Value w5790(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const double t82636 = 0.0; set(self, NM(104), Value(t82636), SITE(53334)); t82636; });
(void)({ const double t82637 = 0.0; set(self, NM(117), Value(t82637), SITE(53335)); t82637; });
(void)({ const double t82638 = 0.0; set(self, NM(1494), Value(t82638), SITE(53336)); t82638; });
(void)({ const bool t82639 = false; set(self, NM(1015), Value(t82639), SITE(53337)); t82639; });
(void)({ const double t82640 = 0.0; set(self, NM(502), Value(t82640), SITE(53338)); t82640; });
(void)({ const Value t82641 = TX(26); set(self, NM(60), t82641, SITE(53339)); t82641; });
return undefined;
}
// ease 414
Value w5799(const Call& c) { Globals& G = *now_; (void)c;     Value x_40309 = c[0]; Value a2_40310 = c[1]; Value b_40311 = c[2]; 
return ({ const Value t82698[] = {({ const Value t82699[] = {Value(({ double t82700 = (num(x_40309) - num(a2_40310)); (t82700 / (num(b_40311) - num(a2_40310))); }))}; call(G.clamp_25, undefined, t82699, uint32_t(1)); })}; call(G.S_27, undefined, t82698, uint32_t(1)); });
}
// metres 808
Value w5835(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value w_40460 = c[0]; Value k_40461 = c[1]; 
return Value(((num(get(self, NM(584), SITE(53650))) * Jmin(num(w_40460), 640.0)) / num(k_40461)));
}
// plot3 1969
Value f5965(Value d_41187, Value ys2_41188, Value c2_41189, double lw_41190, Value dash_41191, Value b_41174, Value X_41169, Value Y_41181) { 
(void)({ const Value t84599 = b_41174; ({ const Value t84600[] = {dash_41191}; invoke(t84599, NM(1105), SITE(55041), t84600, uint32_t(1)); }); });
(void)({ const Value t84601 = c2_41189; set(b_41174, NM(140), t84601, SITE(55042)); t84601; });
(void)({ const double t84602 = lw_41190; set(b_41174, NM(144), Value(t84602), SITE(55043)); t84602; });
(void)({ const Value t84603 = TX(72); set(b_41174, NM(138), t84603, SITE(55044)); t84603; });
(void)({ const Value t84604 = b_41174; invoke(t84604, NM(141), SITE(55045), nullptr, uint32_t(0)); });
(void)({ const Value t84605 = get(d_41187, NM(28), SITE(55046)); ({ const Value t84606[] = {Value(function(w5966, "", 2, {b_41174, X_41169, Y_41181, ys2_41188}, 2))}; invoke(t84605, NM(12), SITE(55047), t84606, uint32_t(1)); }); });
(void)({ const Value t84607 = b_41174; invoke(t84607, NM(145), SITE(55048), nullptr, uint32_t(0)); });
(void)({ const Value t84608 = b_41174; ({ const Value t84609[] = {Value(array())}; invoke(t84608, NM(1105), SITE(55049), t84609, uint32_t(1)); }); });
return undefined;
}
// function 3786
Value w6122(const Call& c) { (void)c;   const Value clk2_41242 = c.fn->held_()[0]; const Value p_42260 = c.fn->held_()[1]; const Value W8_42263 = c.fn->held_()[2];  const Value t87290 = listOf(c[0]); Value X_42269 = element(t87290, 0.0); Value y_42270 = element(t87290, 1.0); Value d_42271 = element(t87290, 2.0); Value a2_42272 = element(t87290, 3.0); Value b_42273 = element(t87290, 4.0); Value i_42274 = c[1]; 
{ double k_42275 = 0.0;
for (; (k_42275 <= 4.0); (k_42275 = (k_42275 + 1.0))) {
{
Value w_42276 = ({ const Value t87292[] = {Value((num(d_42271) * ((-52.0) + (20.0 * k_42275))))}; call(clk2_41242, undefined, t87292, uint32_t(1)); }); double c2_42277 = std::cos(num(w_42276)); double s2_42278 = std::sin(num(w_42276));
(void)({ const Value t87293 = p_42260; ({ const Value t87294[] = {((truthy(i_42274) ? (k_42275 == 4.0) : (k_42275 == 0.0)) ? TX(5138) : W8_42263), Value((truthy(Jmod(k_42275, 2.0)) ? 1.0 : 2.0)), add(X_42269, Value((c2_42277 * 20.5))), add(y_42270, Value((s2_42278 * 20.5))), add(X_42269, Value((c2_42277 * 15.8))), add(y_42270, Value((s2_42278 * 15.8)))}; invoke(t87293, NM(204), SITE(56612), t87294, uint32_t(6)); }); });
}
} }
(void)({ const Value t87295 = p_42260; ({ const Value t87296[] = {a2_42272, Value((num(X_42269) - (num(d_42271) * 11.0))), add(y_42270, Value(6.0)), Value(6.4), W8_42263, made(SHAPE(102), {Value(5.0)})}; invoke(t87295, NM(570), SITE(56613), t87296, uint32_t(6)); }); });
(void)({ const Value t87297 = p_42260; ({ const Value t87298[] = {b_42273, add(X_42269, Value((num(d_42271) * 11.0))), add(y_42270, Value(6.0)), Value(6.4), W8_42263, made(SHAPE(102), {Value(5.0)})}; invoke(t87297, NM(570), SITE(56614), t87298, uint32_t(6)); }); });
return undefined;
}
// function 3895
Value w6134(const Call& c) { (void)c;   const Value clk2_41242 = c.fn->held_()[0]; const Value p_42330 = c.fn->held_()[1]; const Value W8_42333 = c.fn->held_()[2]; const Value dim10_42335 = c.fn->held_()[3];  const Value t87457 = listOf(c[0]); Value X_42345 = element(t87457, 0.0); Value y_42346 = element(t87457, 1.0); Value i_42347 = c[1]; 
{ double k_42348 = 0.0;
for (; (k_42348 <= 4.0); (k_42348 = (k_42348 + 1.0))) {
{
Value w_42349 = ({ const Value t87459[] = {Value(((-52.0) + (k_42348 * 26.0)))}; call(clk2_41242, undefined, t87459, uint32_t(1)); }); double c2_42350 = std::cos(num(w_42349)); double s2_42351 = std::sin(num(w_42349));
(void)({ const Value t87460 = p_42330; ({ const Value t87461[] = {((truthy(i_42347) ? (k_42348 == 0.0) : (k_42348 == 4.0)) ? TX(5378) : W8_42333), Value((truthy(Jmod(k_42348, 2.0)) ? 1.0 : 2.0)), add(X_42345, Value((c2_42350 * 24.0))), add(add(y_42346, Value(5.0)), Value((s2_42351 * 24.0))), add(X_42345, Value((c2_42350 * 18.5))), add(add(y_42346, Value(5.0)), Value((s2_42351 * 18.5)))}; invoke(t87460, NM(204), SITE(56708), t87461, uint32_t(6)); }); });
}
} }
(void)({ const Value t87462 = p_42330; ({ const Value t87463[] = {(truthy(i_42347) ? TX(4791) : TX(4794)), X_42345, add(y_42346, Value(17.0)), Value(6.0), dim10_42335}; invoke(t87462, NM(570), SITE(56709), t87463, uint32_t(5)); }); });
return undefined;
}
// hole3 6459
Value f6314(Value x_43417, Value y_43418, Value r_43419, Value p_43413) { 
(void)({ const Value t90298 = p_43413; ({ const Value t90299[] = {x_43417, y_43418, add(r_43419, Value(6.0)), ({ const Value t90300 = p_43413; ({ const Value t90301[] = {Value(0.0), Value(((num(y_43418) - num(r_43419)) - 6.0)), Value(0.0), add(add(y_43418, r_43419), Value(6.0)), TX(5820), TX(5819)}; invoke(t90300, NM(1043), SITE(58507), t90301, uint32_t(6)); }); })}; invoke(t90298, NM(215), SITE(58508), t90299, uint32_t(4)); }); });
(void)({ const Value t90302 = p_43413; ({ const Value t90303[] = {x_43417, y_43418, add(r_43419, Value(1.5)), TX(5818)}; invoke(t90302, NM(215), SITE(58509), t90303, uint32_t(4)); }); });
(void)({ const Value t90304 = p_43413; ({ const Value t90305[] = {x_43417, y_43418, r_43419, TX(5821), TX(5822)}; invoke(t90304, NM(661), SITE(58510), t90305, uint32_t(5)); }); });
return undefined;
}
// function 6556
Value w6321(const Call& c) { (void)c;   const double top2_43452 = num(c.fn->held_()[0]);  Value q2_43456 = c[0]; 
return Value(((top2_43452 / num(q2_43456)) <= 6.5));
}
// cell 6772
Value w6353(const Call& c) { (void)c; Value self = c.self;    Value p_43567 = c[0]; Value f3_43568 = c[1]; Value c2_43569 = c[2]; 
(void)({ const Value t90744 = p_43567; ({ const Value t90745[] = {Value((num(({ const Value t90746 = self; ({ const Value t90747[] = {f3_43568}; invoke(t90746, NM(90), SITE(58797), t90747, uint32_t(1)); }); })) - 1.8)), ({ const Value t90748 = self; ({ const Value t90749[] = {f3_43568}; invoke(t90748, NM(809), SITE(58798), t90749, uint32_t(1)); }); }), Value(3.6), Value((34.0 - num(({ const Value t90750 = self; ({ const Value t90751[] = {f3_43568}; invoke(t90750, NM(809), SITE(58799), t90751, uint32_t(1)); }); })))), c2_43569}; invoke(t90744, NM(235), SITE(58800), t90745, uint32_t(5)); }); });
return undefined;
}
// pos 6912
Value w6369(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value S37_43632 = c[0]; Value r_43633 = c[1]; 
return listed({({ const Value t90958 = self; ({ const Value t90959[] = {({ const Value t90960[] = {Value((num(r_43633) / num(get(S37_43632, NM(260), SITE(58936)))))}; call(G.clamp3_169, undefined, t90960, uint32_t(1)); })}; invoke(t90958, NM(90), SITE(58937), t90959, uint32_t(1)); }); }), Value((-25.0)), Value(0.0), Value(1.0)});
}
// sure 10695
Value w6623(const Call& c) { Globals& G = *now_; (void)c;   const Value K_44902 = c.fn->held_()[0]; const Value z_44904 = c.fn->held_()[1];  Value g_44915 = c[0]; 
return ({ const Value t93858[] = {K_44902, Value((equal(z_44904, Value(480.0)) ? 330.0 : 176.0)), g_44915, Value(104.0)}; call(G.kindAt_386, undefined, t93858, uint32_t(4)); });
}
// function 11393
Value w6669(const Call& c) { (void)c;     Value p_45220 = c[0]; Value q2_45221 = c[1]; 
return Value(({ Value t94616 = element(q2_45221, 1.0); (num(t94616) - num(element(p_45220, 1.0))); }));
}
// function 11627
Value w6698(const Call& c) { (void)c;     Value p_45403 = c[0]; 
return element(p_45403, 0.0);
}
// snowblower 12715
Value w6760(const Call& c) { Globals& G = *now_; (void)c;     Value K_45878 = c[0]; Value q2_45879 = c[1]; Value T4_45880 = c[2]; 
const Value t96732 = K_45878; needObject(t96732); Value c2_45881 = get(t96732, NM(110), SITE(63118)); Value css11_45882 = get(t96732, NM(198), SITE(63119)); Value L2_45883 = get(t96732, NM(154), SITE(63120)); Value a2_45884 = ({ const Value t96733[] = {K_45878, Value(0.0), Value(40.0), Value(0.7), Value((num(({ const Value t96734 = T4_45880; ({ const Value t96735[] = {Value(1.0)}; invoke(t96734, NM(108), SITE(63121), t96735, uint32_t(1)); }); })) * 2.0))}; call(G.loop_430, undefined, t96733, uint32_t(5)); }); Value X_45885 = ({ Value t96736 = get(q2_45879, NM(64), SITE(63122)); add(t96736, get(a2_45884, NM(0), SITE(63123))); });
(void)({ const Value t96737 = K_45878; ({ const Value t96738[] = {made(SHAPE(1183), {TX(1780), X_45885, get(a2_45884, NM(96), SITE(63124)), Value(0.7), Value(4.0), TX(6104), get(a2_45884, NM(1180), SITE(63125)), Value(less(get(L2_45883, NM(328), SITE(63126)), Value(1.5), 1))}), get(q2_45879, NM(88), SITE(63127)), get(T4_45880, NM(1417), SITE(63128))}; invoke(t96737, NM(1454), SITE(63129), t96738, uint32_t(3)); }); });
const Value t96741 = listOf(({ const Value t96739 = T4_45880; ({ const Value t96740[] = {add(X_45885, Value((num(get(a2_45884, NM(96), SITE(63130))) * 2.4)))}; invoke(t96739, NM(6), SITE(63131), t96740, uint32_t(1)); }); })); Value x_45886 = element(t96741, 0.0); Value y_45887 = element(t96741, 1.0); Value m3_45888 = get(T4_45880, NM(200), SITE(63132));
{ double e_45889 = 0.0;
for (; (e_45889 < 22.0); (e_45889 = (e_45889 + 1.0))) {
{
Value u_45890 = ({ Value t96743 = get(K_45878, NM(105), SITE(63133)); f47(t96743, 0.9, e_45889, Value(22.0), undefined); });
(void)({ Value t96747 = add(x_45886, Value((((num(get(a2_45884, NM(96), SITE(63134))) * num(u_45890)) * 8.0) * num(m3_45888)))); double t96748 = (num(y_45887) - ((1.0 + ({ double t96744 = (num(u_45890) * 10.0); (t96744 * (1.0 - num(u_45890))); })) * num(m3_45888))); double t96749 = ((0.22 + (num(u_45890) * 1.1)) * num(m3_45888)); Value t96750 = ({ const Value t96745 = K_45878; ({ const Value t96746[] = {get(L2_45883, NM(246), SITE(63135)), G.WHITE5_421, Value(0.6)}; invoke(t96745, NM(199), SITE(63136), t96746, uint32_t(3)); }); }); double t96751 = (0.7 * (1.0 - (num(u_45890) * 0.8))); f55(c2_45881, t96747, Value(t96748), t96749, t96750, Value(t96751), Value(e_45889)); });
}
} }
(void)({ css11_45882; undefined; });
return undefined;
}
// side7 13087
Value f6770(double d_45956, Value l_45950, Value a2_45945, Value w_45946) { 
return ({ const Value t96983 = l_45950; ({ const Value t96984[] = {Value(function(w6771, "", 1, {a2_45945, Value(d_45956), w_45946}, 2))}; invoke(t96983, NM(41), SITE(63312), t96984, uint32_t(1)); }); });
}
// spires 13388
Value w6790(const Call& c) { Globals& G = *now_; (void)c;     Value K_46143 = c[0]; Value i_46144 = c[1]; Value T4_46145 = c[2]; 
Value g_46146 = ({ const Value t97487 = K_46143; ({ const Value t97488[] = {Value(0.3), get(T4_46145, NM(200), SITE(63613))}; invoke(t97487, NM(356), SITE(63614), t97488, uint32_t(2)); }); }); Value P14_46147 = f92(K_46143, T4_46145, made(SHAPE(765), {g_46146}));
{ double e_46148 = 0.0;
for (; (e_46148 < 30.0); (e_46148 = (e_46148 + 1.0))) {
{
double a2_46149 = ({ double t97492 = ((e_46148 - 15.0) * 21.0); (t97492 + (9.0 * num(({ const Value t97490 = T4_46145; ({ const Value t97491[] = {Value(1.0), Value(e_46148)}; invoke(t97490, NM(108), SITE(63615), t97491, uint32_t(2)); }); })))); }); double h4_46150 = (17.0 + (12.0 * num(({ const Value t97493 = T4_46145; ({ const Value t97494[] = {Value(2.0), Value(e_46148)}; invoke(t97493, NM(108), SITE(63616), t97494, uint32_t(2)); }); })))); double w_46151 = (18.0 + (8.0 * num(({ const Value t97495 = T4_46145; ({ const Value t97496[] = {Value(3.0), Value(e_46148)}; invoke(t97495, NM(108), SITE(63617), t97496, uint32_t(2)); }); })))); Value q2_46152 = ({ const Value t97497 = T4_46145; ({ const Value t97498[] = {Value(4.0), Value(e_46148)}; invoke(t97497, NM(108), SITE(63618), t97498, uint32_t(2)); }); });
(void)({ const Value t97499 = P14_46147; ({ const Value t97500[] = {Value(a2_46149), Value((-3.0)), Value(w_46151), Value(h4_46150), (less(q2_46152, Value(0.5), 0) ? listed({Value(150.0), Value(92.0), Value(74.0)}) : (less(q2_46152, Value(0.8), 0) ? listed({Value(186.0), Value(176.0), Value(158.0)}) : listed({Value(132.0), Value(130.0), Value(126.0)})))}; invoke(t97499, NM(212), SITE(63619), t97500, uint32_t(5)); }); });
(void)({ const Value t97501 = P14_46147; ({ const Value t97502[] = {listed({listed({Value((a2_46149 - 0.5)), Value((h4_46150 - 3.4))}), listed({Value((a2_46149 + 3.0)), Value((h4_46150 + 3.0))}), listed({Value(((a2_46149 + w_46151) - 3.0)), Value((h4_46150 + 3.0))}), listed({Value(((a2_46149 + w_46151) + 0.5)), Value((h4_46150 - 3.4))})}), ({ const Value t97503 = P14_46147; ({ const Value t97504[] = {(less(q2_46152, Value(0.4), 0) ? G.COPPER2_458 : G.TILE_279)}; invoke(t97503, NM(217), SITE(63620), t97504, uint32_t(1)); }); })}; invoke(t97501, NM(211), SITE(63621), t97502, uint32_t(2)); }); });
(void)({ const Value t97505 = P14_46147; ({ const Value t97506[] = {Value((a2_46149 + 2.0)), Value(4.0), Value(4.0), Value(3.0), Value(4.6), Value(5.0), Value(1.8), Value(2.4), ({ Value t97507 = get(i_46144, NM(86), SITE(63622)); add(t97507, Value(e_46148)); }), made(SHAPE(1158), {Value(0.8)})}; invoke(t97505, NM(222), SITE(63623), t97506, uint32_t(10)); }); });
}
} }
(void)({ const Value t97508 = listed({listed({Value((-190.0)), Value(132.0), Value(0.0)}), listed({Value((-104.0)), Value(109.0), Value(1.0)}), listed({Value((-22.0)), Value(132.0), Value(2.0)}), listed({Value(70.0), Value(147.0), Value(0.0)}), listed({Value(168.0), Value(114.0), Value(3.0)})}); ({ const Value t97509[] = {Value(function(w6791, "", 1, {P14_46147}, 2))}; invoke(t97508, NM(12), SITE(63624), t97509, uint32_t(1)); }); });
return undefined;
}
// has2 14707
Value w6898(const Call& c) { (void)c;     Value K_46987 = c[0]; Value k_46988 = c[1]; 
return ({ const Value t99894 = element(({ Value t99892 = get(K_46987, NM(351), SITE(65041)); element(t99892, get(K_46987, NM(352), SITE(65042))); }), k_46988); truthy(t99894) ? t99894 : element(({ Value t99893 = get(K_46987, NM(351), SITE(65043)); element(t99893, get(K_46987, NM(354), SITE(65044))); }), k_46988); });
}
// shade 14874
Value w6916(const Call& c) { (void)c;     Value sd_47076 = c[0]; Value e_47077 = c[1]; Value n3_47078 = c[2]; 
double v_47080 = f6917(e_47077, sd_47076, n3_47078);
return Value(((v_47080 == f6917(Value((num(e_47077) - 1.0)), sd_47076, n3_47078)) ? Jmod((v_47080 + 1.0), num(n3_47078)) : v_47080));
}
// disc 16039
Value w6998(const Call& c) { (void)c;   const Value P14_47419 = c.fn->held_()[0];  Value a2_47422 = c[0]; Value b_47423 = c[1]; Value r_47424 = c[2]; Value k_47425 = c[3]; Value s2_47426 = c[4]; 
return ({ const Value t100827 = P14_47419; ({ const Value t100828[] = {a2_47422, Value(((num(b_47423) * 0.25) + 0.5)), r_47424, k_47425, s2_47426}; invoke(t100827, NM(215), SITE(65629), t100828, uint32_t(5)); }); });
}
// species 16746
Value w7047(const Call& c) { (void)c;     Value r_47705 = c[0]; Value d_47706 = c[1]; 
return (less(r_47705, Value(0.34), 0) ? listed({TX(95), Value(1.8), Value(5.5)}) : (less(r_47705, Value(0.56), 0) ? listed({TX(6110), Value(8.0), Value(15.0)}) : (less(r_47705, Value(0.72), 0) ? listed({TX(94), Value(10.0), Value(17.0)}) : listed({TX(79), Value(0.6), Value(1.8)}))));
}
// function 19412
Value w7178(const Call& c) { (void)c;   const Value T4_48135 = c.fn->held_()[0];  Value a2_48156 = c[0]; Value b2_48157 = c[1]; 
return Value(({ double t102788 = std::fabs(({ Value t102786 = get(b2_48157, NM(64), SITE(67228)); (num(t102786) - num(get(T4_48135, NM(64), SITE(67229)))); })); (t102788 - std::fabs(({ Value t102787 = get(a2_48156, NM(64), SITE(67230)); (num(t102787) - num(get(T4_48135, NM(64), SITE(67231)))); }))); }));
}
// shoulder 22347
Value w7432(const Call& c) { Globals& G = *now_; (void)c;      
return made(SHAPE(597), {listed({Value(0.08), Value(0.2)}), G.E_722, Value(0.06)});
}
// macaque 25891
Value w7529(const Call& c) { Globals& G = *now_; (void)c;     Value c2_49722 = c[0]; Value x_49723 = c[1]; Value y_49724 = c[2]; Value m3_49725 = c[3]; Value o_49726 = c[4]; 
return f670(c2_49722, x_49723, y_49724, m3_49725, o_49726, get(G.KINDS3_798, NM(2641), SITE(71277)), 0.0);
}
// lat 26566
Value w7598(const Call& c) { Globals& G = *now_; (void)c;     Value d_49997 = c[0]; Value u_49998 = c[1]; 
return Value(({ double t107361 = ({ Value t107357 = ({ const Value t107355[] = {d_49997}; call(G.slip_554, undefined, t107355, uint32_t(1)); }); (num(t107357) * num(({ const Value t107356[] = {u_49998, get(G.STOP_553, NM(833), SITE(71657))}; call(G.min5_857, undefined, t107356, uint32_t(2)); }))); }); (t107361 + ({ Value t107360 = ({ const Value t107358[] = {Value(0.0), Value((num(u_49998) - num(get(G.STOP_553, NM(833), SITE(71658)))))}; call(G.max5_858, undefined, t107358, uint32_t(2)); }); (num(t107360) * num(({ const Value t107359[] = {d_49997}; call(G.beside_865, undefined, t107359, uint32_t(1)); }))); })); }));
}
// function 26861
Value w7643(const Call& c) { Globals& G = *now_; (void)c;     Value u_50114 = c[0]; 
return made(SHAPE(179), {({ Value t107599 = get(u_50114, NM(0), SITE(71877)); add(t107599, Value((num(get(u_50114, NM(30), SITE(71878))) / 2.0))); }), get(G.IN_911, NM(513), SITE(71879)), get(u_50114, NM(117), SITE(71880))});
}
// keep 26973
static Sleeper g7655(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S37_50154 = c[0]; Value k_50155 = c[1]; 
Value p_50156 = get(self, NM(584), SITE(72046));
{ for (; ; ) {
{
if (truthy(get(self, NM(2646), SITE(72047)))) {
{
(void)({ const double t107786 = (-num(get(p_50156, NM(64), SITE(72048)))); set(k_50155, NM(96), Value(t107786), SITE(72049)); t107786; });
(void)({ const Value t107788 = ({ const Value t107787 = TX(780); set(k_50155, NM(438), t107787, SITE(72050)); t107787; }); set(k_50155, NM(95), t107788, SITE(72051)); t107788; });
(void)(co_await Each{({ const Value t107789 = S37_50154; ({ const Value t107790[] = {Value(function(w7656, "", 0, {self}, 2)), Value(60.0)}; invoke(t107789, NM(915), SITE(72052), t107790, uint32_t(2)); }); })});
(void)({ const double t107791 = 0.0; set(k_50155, NM(438), Value(t107791), SITE(72053)); t107791; });
(void)(co_await Each{({ const Value t107792 = k_50155; ({ const Value t107793[] = {TX(916), Value(2.4)}; invoke(t107792, NM(902), SITE(72054), t107793, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t107794 = k_50155; ({ const Value t107795[] = {TX(725), Value(8.0), made(SHAPE(98), {TX(49)})}; invoke(t107794, NM(902), SITE(72055), t107795, uint32_t(3)); }); })});
continue;
}
}
Value a2_50157 = element(get(self, NM(529), SITE(72056)), 0.0);
if (truthy(({ const Value t107801 = ({ const Value t107799 = ({ const Value t107796 = a2_50157; !truthy(t107796) ? t107796 : get(a2_50157, NM(410), SITE(72057)); }); !truthy(t107799) ? t107799 : Value(less(({ const Value t107797[] = {Value(({ Value t107798 = get(a2_50157, NM(0), SITE(72058)); (num(t107798) - num(get(p_50156, NM(841), SITE(72059)))); }))}; call(G.abs5_904, undefined, t107797, uint32_t(1)); }), Value(0.3), 0)); }); !truthy(t107801) ? t107801 : Value(({ Value t107800 = get(a2_50157, NM(93), SITE(72060)); equal(t107800, ({ 0.0; undefined; })); })); }))) {
{
(void)({ const double t107802 = (-num(get(p_50156, NM(64), SITE(72061)))); set(k_50155, NM(96), Value(t107802), SITE(72062)); t107802; });
(void)(co_await Each{({ const Value t107803 = k_50155; ({ const Value t107804[] = {(truthy(get(self, NM(2645), SITE(72064))) ? ({ const Value t107805 = S37_50154; ({ const Value t107806[] = {TX(173), TX(48)}; invoke(t107805, NM(899), SITE(72063), t107806, uint32_t(2)); }); }) : TX(50)), ({ const Value t107807 = S37_50154; ({ const Value t107808[] = {Value(0.8), Value(1.8)}; invoke(t107807, NM(97), SITE(72065), t107808, uint32_t(2)); }); })}; invoke(t107803, NM(902), SITE(72066), t107804, uint32_t(2)); }); })});
if (truthy(({ const bool t107811 = !truthy(get(self, NM(2645), SITE(72067))); !t107811 ? Value(t107811) : ({ const Value t107809 = S37_50154; ({ const Value t107810[] = {Value(0.5)}; invoke(t107809, NM(584), SITE(72068), t107810, uint32_t(1)); }); }); }))) {
(void)(co_await Each{({ const Value t107812 = k_50155; ({ const Value t107813[] = {TX(949), Value(1.0)}; invoke(t107812, NM(902), SITE(72069), t107813, uint32_t(2)); }); })});
}
continue;
}
}
Value busy3_50158 = Value(function(w7657, "busy3", 0, {self}, 2)); Value r_50159 = ({ const Value t107814 = S37_50154; invoke(t107814, NM(108), SITE(72070), nullptr, uint32_t(0)); });
if (less(r_50159, Value(0.22), 0)) {
{
(void)({ const Value t107815 = get(p_50156, NM(64), SITE(72071)); set(k_50155, NM(96), t107815, SITE(72072)); t107815; });
(void)(co_await Each{({ const Value t107816 = k_50155; ({ const Value t107817[] = {TX(459), ({ const Value t107818 = S37_50154; ({ const Value t107819[] = {Value(1.0), Value(3.0)}; invoke(t107818, NM(97), SITE(72073), t107819, uint32_t(2)); }); })}; invoke(t107816, NM(902), SITE(72074), t107817, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t107820 = k_50155; ({ const Value t107821[] = {TX(173), ({ const Value t107822 = S37_50154; ({ const Value t107823[] = {Value(1.0), Value(4.0)}; invoke(t107822, NM(97), SITE(72075), t107823, uint32_t(2)); }); }), made(SHAPE(177), {get(p_50156, NM(64), SITE(72076))})}; invoke(t107820, NM(902), SITE(72077), t107821, uint32_t(3)); }); })});
(void)({ const double t107824 = (-num(get(p_50156, NM(64), SITE(72078)))); set(k_50155, NM(96), Value(t107824), SITE(72079)); t107824; });
}
} else {
if (less(r_50159, Value(0.3), 0)) {
{
(void)(co_await Each{({ const Value t107825 = k_50155; ({ const Value t107826[] = {TX(1207), Value(3.4)}; invoke(t107825, NM(902), SITE(72080), t107826, uint32_t(2)); }); })});
}
} else {
{
Value T4_50160 = ({ Value t107829 = get(S37_50154, NM(104), SITE(72081)); add(t107829, ({ const Value t107827 = S37_50154; ({ const Value t107828[] = {Value(3.0), Value(9.0)}; invoke(t107827, NM(97), SITE(72082), t107828, uint32_t(2)); }); })); }); Value o_50161 = ({ const Value t107830 = S37_50154; ({ const Value t107831[] = {TX(50), TX(931), TX(49), TX(682), TX(173), TX(50), TX(752), TX(915)}; invoke(t107830, NM(899), SITE(72083), t107831, uint32_t(8)); }); });
(void)(co_await Each{({ const Value t107832 = k_50155; ({ const Value t107833[] = {o_50161, Value(function(w7658, "", 0, {busy3_50158, S37_50154, T4_50160}, 2)), made(SHAPE(98), {(equal(o_50161, TX(49)) ? TX(49) : (equal(o_50161, TX(915)) ? TX(683) : (equal(o_50161, TX(682)) ? TX(771) : ({ 0.0; undefined; }))))})}; invoke(t107832, NM(902), SITE(72084), t107833, uint32_t(3)); }); })});
}
}
}
}
} }
co_return undefined;
}
Value w7655(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g7655(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 28472
Value w7749(const Call& c) { (void)c;   const Value S37_50520 = c.fn->held_()[0];  Value q2_50526 = c[0]; 
return ((equal(get(get(S37_50520, NM(919), SITE(73320)), NM(63), SITE(73321)), TX(11)) && (std::fabs(num(q2_50526)) < 5.0)) ? Value(({ double t109231 = (less(q2_50526, Value(0.0), 0) ? (-1.0) : 1.0); (t109231 * num(({ const Value t109229 = S37_50520; ({ const Value t109230[] = {Value(5.5), Value(10.0)}; invoke(t109229, NM(97), SITE(73319), t109230, uint32_t(2)); }); }))); })) : q2_50526);
}
// function 31134
Value w7785(const Call& c) { (void)c;   const Value S37_50607 = c.fn->held_()[0]; const Value eat_50614 = c.fn->held_()[1];  Value a2_50623 = c[0]; 
const Value t109730 = listOf((truthy(({ const Value t109728 = S37_50607; ({ const Value t109729[] = {Value(0.32)}; invoke(t109728, NM(584), SITE(73676), t109729, uint32_t(1)); }); })) ? listed({TX(1000)}) : (truthy(({ const Value t109726 = S37_50607; ({ const Value t109727[] = {Value(0.15)}; invoke(t109726, NM(584), SITE(73675), t109727, uint32_t(1)); }); })) ? listed({TX(856)}) : ({ const Value t109724 = S37_50607; ({ const Value t109725[] = {eat_50614}; invoke(t109724, NM(899), SITE(73674), t109725, uint32_t(1)); }); })))); Value p_50624 = element(t109730, 0.0); Value h4_50625 = element(t109730, 1.0); Value c2_50626 = element(t109730, 2.0);
return ({ const Value t109731 = a2_50623; ({ const Value t109732[] = {p_50624, ({ const Value t109733 = S37_50607; ({ const Value t109734[] = {Value(4.0), Value(9.0)}; invoke(t109733, NM(97), SITE(73677), t109734, uint32_t(2)); }); }), made(SHAPE(101), {h4_50625, c2_50626})}; invoke(t109731, NM(902), SITE(73678), t109732, uint32_t(3)); }); });
}
// function 31160
Value w7788(const Call& c) { (void)c;   const Value from3_50610 = c.fn->held_()[0];  Value a2_50629 = c[0]; 
return ({ const Value t109738 = a2_50629; ({ const Value t109739[] = {Value((equal(from3_50610, TX(35)) ? (-1.0) : 1.0))}; invoke(t109738, NM(904), SITE(73682), t109739, uint32_t(1)); }); });
}
// function 33242
static Sleeper g7858(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value S37_50828 = c.fn->held_()[0]; const Value i_50841 = c.fn->held_()[1]; const Value n3_50832 = c.fn->held_()[2]; const bool walks_50831 = truthy(c.fn->held_()[3]); const Value b_50840 = c.fn->held_()[4];  
(void)(co_await Each{({ const Value t111206 = S37_50828; ({ const Value t111207[] = {Value((num(i_50841) * 0.22))}; invoke(t111206, NM(835), SITE(74732), t111207, uint32_t(1)); }); })});
Value X_50842 = ({ Value t111211 = ({ Value t111208 = get(S37_50828, NM(0), SITE(74733)); add(t111208, Value(((num(i_50841) - ((num(n3_50832) - 1.0) / 2.0)) * 0.8))); }); add(t111211, ({ const Value t111209 = S37_50828; ({ const Value t111210[] = {Value((-0.15)), Value(0.15)}; invoke(t111209, NM(97), SITE(74734), t111210, uint32_t(2)); }); })); });
if (walks_50831) {
(void)(co_await Each{({ const Value t111212 = b_50840; ({ const Value t111213[] = {X_50842, get(b_50840, NM(88), SITE(74735)), made(SHAPE(175), {Value(0.8)})}; invoke(t111212, NM(898), SITE(74736), t111213, uint32_t(3)); }); })});
} else {
(void)(co_await Each{({ const Value t111214 = b_50840; ({ const Value t111215[] = {X_50842, Value(0.0), made(SHAPE(249), {Value(true)})}; invoke(t111214, NM(920), SITE(74737), t111215, uint32_t(3)); }); })});
}
co_return undefined;
}
Value w7858(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g7858(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 33269
static Sleeper g7866(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_50850 = c[0]; 
Value s2_50851 = ({ const Value t111255 = S37_50850; ({ const Value t111256[] = {Value((-1.0)), Value(1.0)}; invoke(t111255, NM(899), SITE(74764), t111256, uint32_t(2)); }); }); const Value t111257 = listOf(get(S37_50850, NM(296), SITE(74765))); Value a2_50852 = element(t111257, 0.0); Value b_50853 = element(t111257, 1.0); Value c2_50854 = ({ const Value t111258 = S37_50850; ({ const Value t111259[] = {TX(900), null, made(SHAPE(191), {(less(s2_50851, Value(0.0), 0) ? add(b_50853, Value(1.0)) : Value((num(a2_50852) - 1.0))), get(S37_50850, NM(88), SITE(74766))})}; invoke(t111258, NM(901), SITE(74767), t111259, uint32_t(3)); }); });
(void)({ const Value t111260 = s2_50851; set(c2_50854, NM(96), t111260, SITE(74768)); t111260; });
(void)(co_await Each{({ const Value t111261 = c2_50854; ({ const Value t111262[] = {get(S37_50850, NM(0), SITE(74769)), get(S37_50850, NM(88), SITE(74770)), made(SHAPE(175), {Value(0.6)})}; invoke(t111261, NM(898), SITE(74771), t111262, uint32_t(3)); }); })});
if (truthy(({ const Value t111263 = S37_50850; ({ const Value t111264[] = {Value(0.5)}; invoke(t111263, NM(584), SITE(74772), t111264, uint32_t(1)); }); }))) {
(void)({ const Value t111265 = S37_50850; ({ const Value t111266[] = {TX(6273), Value((-22.0)), c2_50854}; invoke(t111265, NM(882), SITE(74773), t111266, uint32_t(3)); }); });
}
(void)({ const Value t111267 = TX(1260); set(c2_50854, NM(926), t111267, SITE(74774)); t111267; });
{ double i_50855 = 0.0;
for (; (i_50855 < 4.0); (i_50855 = (i_50855 + 1.0))) {
{
(void)({ const double t111269 = (truthy(double(i32(i_50855) & i32(1.0))) ? 1.0 : 0.0); set(c2_50854, NM(738), Value(t111269), SITE(74775)); t111269; });
(void)(co_await Each{({ const Value t111270 = S37_50850; ({ const Value t111271[] = {({ const Value t111272 = S37_50850; ({ const Value t111273[] = {Value(2.0), Value(5.0)}; invoke(t111272, NM(97), SITE(74776), t111273, uint32_t(2)); }); })}; invoke(t111270, NM(835), SITE(74777), t111271, uint32_t(1)); }); })});
}
} }
if (less(get(get(S37_50850, NM(919), SITE(74778)), NM(927), SITE(74779)), Value(0.5), 1)) {
(void)({ const Value t111274 = S37_50850; ({ const Value t111275[] = {TX(1122), Value((-20.0)), c2_50854}; invoke(t111274, NM(882), SITE(74780), t111275, uint32_t(3)); }); });
}
(void)({ const double t111276 = 0.0; set(c2_50854, NM(738), Value(t111276), SITE(74781)); t111276; });
(void)({ const Value t111277 = TX(900); set(c2_50854, NM(926), t111277, SITE(74782)); t111277; });
(void)(co_await Each{({ const Value t111278 = c2_50854; ({ const Value t111279[] = {(less(s2_50851, Value(0.0), 0) ? Value((num(element(get(S37_50850, NM(296), SITE(74783)), 0.0)) - 1.0)) : add(element(get(S37_50850, NM(296), SITE(74784)), 1.0), Value(1.0))), get(S37_50850, NM(88), SITE(74785)), made(SHAPE(175), {Value((truthy(({ const Value t111280 = S37_50850; ({ const Value t111281[] = {Value(0.3)}; invoke(t111280, NM(584), SITE(74786), t111281, uint32_t(1)); }); })) ? 3.0 : 0.7))})}; invoke(t111278, NM(898), SITE(74787), t111279, uint32_t(3)); }); })});
(void)({ const bool t111282 = true; set(c2_50854, NM(908), Value(t111282), SITE(74788)); t111282; });
co_return undefined;
}
Value w7866(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g7866(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// when 33329
Value w7871(const Call& c) { (void)c;     Value N8_50865 = c[0]; 
return Value(less(get(N8_50865, NM(307), SITE(74849)), Value(0.25), 1));
}
// snd 34716
Value w7962(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_51151 = c[0]; Value t112514 = c[1]; if (t112514.undef()) t112514 = Value((-14.0)); Value dB_51152 = t112514; Value t112515 = c[2]; if (t112515.undef()) t112515 = self; Value at14_51153 = t112515; Value t112516 = c[3]; if (t112516.undef()) t112516 = Value(0.0); Value wait_51154 = t112516; 
double dull_51155 = 0.0;
if (truthy(get(get(self, NM(852), SITE(75754)), NM(897), SITE(75755)))) {
{
(void)(dull_51155 = (truthy(({ const Value t112522 = ({ Value t112518; t112518 = ({ const Value t112519 = get(self, NM(869), SITE(75756)); if (t112519.none()) goto L112517; get(t112519, NM(74), SITE(75757)); }); L112517: t112518; }); !truthy(t112522) ? t112522 : ({ const Value t112520 = G.DULL_1034; ({ const Value t112521[] = {k_51151}; invoke(t112520, NM(10), SITE(75758), t112521, uint32_t(1)); }); }); })) ? 1.0 : 0.0));
if ((!truthy(dull_51155) && !truthy(({ const Value t112523 = G.RADIO_1035; ({ const Value t112524[] = {k_51151}; invoke(t112523, NM(10), SITE(75759), t112524, uint32_t(1)); }); })))) {
return undefined;
}
(void)(dB_51152 = Value(({ Value t112525 = dB_51152; (num(t112525) - (truthy(dull_51155) ? 4.0 : 7.0)); })));
}
}
(void)({ const Value t112526 = get(get(self, NM(852), SITE(75760)), NM(904), SITE(75761)); ({ const Value t112527[] = {made(SHAPE(1371), {k_51151, dB_51152, ({ const Value t112531 = ({ Value t112529; t112529 = ({ const Value t112530 = at14_51153; if (t112530.none()) goto L112528; get(t112530, NM(0), SITE(75762)); }); L112528: t112529; }); !t112531.none() ? t112531 : get(self, NM(0), SITE(75763)); }), ({ const Value t112535 = ({ Value t112533; t112533 = ({ const Value t112534 = at14_51153; if (t112534.none()) goto L112532; get(t112534, NM(88), SITE(75764)); }); L112532: t112533; }); !t112535.none() ? t112535 : get(self, NM(88), SITE(75765)); }), wait_51154, Value(dull_51155)})}; invoke(t112526, NM(5), SITE(75766), t112527, uint32_t(1)); }); });
return undefined;
}
// tyre 35539
Value w8113(const Call& c) { Globals& G = *now_; (void)c;     Value K_51841 = c[0]; Value a2_51842 = c[1]; Value x_51843 = c[2]; Value y_51844 = c[3]; Value m3_51845 = c[4]; Value t_51846 = c[5]; Value line8_51847 = c[6]; 
Value P14_51848 = ({ const Value t113879[] = {K_51841, a2_51842, x_51843, y_51844, m3_51845, line8_51847}; call(G.pen2_1045, undefined, t113879, uint32_t(6)); });
(void)({ const Value t113880 = P14_51848; ({ const Value t113881[] = {Value(0.0), Value(0.31), Value(0.31), ({ const Value t113882[] = {TX(425)}; call(t_51846, undefined, t113882, uint32_t(1)); })}; invoke(t113880, NM(215), SITE(76847), t113881, uint32_t(4)); }); });
(void)({ const Value t113883 = P14_51848; ({ const Value t113884[] = {Value(0.0), Value(0.31), Value(0.16), ({ const Value t113885[] = {TX(71)}; call(t_51846, undefined, t113885, uint32_t(1)); }), Value(false)}; invoke(t113883, NM(215), SITE(76848), t113884, uint32_t(5)); }); });
return undefined;
}
// reach 36950
Value w8174(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
double v_52226 = Jmax(20.0, std::fabs(num(get(self, NM(150), SITE(77630)))));
return Value(((260.0 + (v_52226 * 8.0)) + ((v_52226 * v_52226) / 6.0)));
}
// function 37073
Value w8187(const Call& c) { (void)c;     Value q2_52325 = c[0]; 
return get(q2_52325, NM(88), SITE(77846));
}
// moveTo 37242
Value w8198(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_52350 = c[0]; Value y_52351 = c[1]; 
(void)({ const Value t115238 = listed({listed({x_52350, y_52351})}); set(self, NM(529), t115238, SITE(77928)); t115238; });
(void)({ const Value t115239 = get(self, NM(240), SITE(77929)); ({ const Value t115240[] = {get(self, NM(529), SITE(77930))}; invoke(t115239, NM(5), SITE(77931), t115240, uint32_t(1)); }); });
return undefined;
}
// draw 38603
Value w8231(const Call& c) { (void)c;     Value x_52532 = c[0]; Value w_52533 = c[1]; Value h4_52534 = c[2]; 
Value g_52535 = ({ const Value t115515 = x_52532; ({ const Value t115516[] = {Value(0.0), Value(0.0), Value(0.0), h4_52534}; invoke(t115515, NM(233), SITE(78060), t115516, uint32_t(4)); }); });
(void)({ const Value t115517 = listed({listed({TX(6419), Value(0.0)}), listed({TX(6420), Value(0.34)}), listed({TX(6421), Value(0.47)}), listed({TX(6422), Value(0.53)}), listed({TX(6423), Value(0.75)}), listed({TX(6424), Value(1.0)})}); ({ const Value t115518[] = {Value(function(w8232, "", 1, {g_52535}, 2))}; invoke(t115517, NM(12), SITE(78061), t115518, uint32_t(1)); }); });
(void)({ const Value t115519 = g_52535; set(x_52532, NM(49), t115519, SITE(78062)); t115519; });
(void)({ const Value t115520 = x_52532; ({ const Value t115521[] = {Value(0.0), Value(0.0), w_52533, h4_52534}; invoke(t115520, NM(243), SITE(78063), t115521, uint32_t(4)); }); });
return undefined;
}
// ENGINES 43222
Value w8318(const Call& c) { Globals& G = *now_; (void)c;      
return G.ENGINES_1351;
}
// join 43839
Value w8489(const Call& c) { Globals& G = *now_; (void)c;     Value a2_53285 = c[0]; Value b_53286 = c[1]; Value k_53287 = c[2]; 
Value h4_53288 = ({ const Value t116974[] = {Value((0.5 + ((0.5 * (num(a2_53285) - num(b_53286))) / num(k_53287))))}; call(G.clamp_25, undefined, t116974, uint32_t(1)); });
return ({ Value t116976 = add(b_53286, Value(((num(a2_53285) - num(b_53286)) * num(h4_53288)))); add(t116976, Value(({ double t116975 = (num(k_53287) * num(h4_53288)); (t116975 * (1.0 - num(h4_53288))); }))); });
}
// function 44314
Value w8524(const Call& c) { Globals& G = *now_; (void)c;   const Value s0_53681 = c.fn->held_()[0]; const Value s1_53682 = c.fn->held_()[1]; const Value ph_53675 = c.fn->held_()[2]; const double ca_53678 = num(c.fn->held_()[3]); const double sa_53679 = num(c.fn->held_()[4]); const Value k_53680 = c.fn->held_()[5];  Value U2_53683 = c[0]; Value Z6_53684 = c[1]; Value lod_53685 = c[2]; 
Value m3_53686 = ({ const Value t117516[] = {add(Value((num(U2_53683) * 0.14)), s0_53681), ({ Value t117517 = add(Value((num(Z6_53684) * 0.14)), s1_53682); add(t117517, Value((num(ph_53675) * 0.004))); })}; call(G.fb_1219, undefined, t117516, uint32_t(2)); }); Value n3_53687 = ({ const Value t117518[] = {add(Value((num(U2_53683) * 0.8)), s1_53682), Value((num(Z6_53684) * 0.8))}; call(G.fb_1219, undefined, t117518, uint32_t(2)); }); double x_53688 = ({ double t117521 = ({ double t117520 = ({ double t117519 = (num(U2_53683) * ca_53678); (t117519 + (num(Z6_53684) * sa_53679)); }); (t117520 + (0.11 * num(m3_53686))); }); (t117521 + (0.02 * num(n3_53687))); }); double y_53689 = ({ double t117523 = ({ double t117522 = ((-num(U2_53683)) * sa_53679); (t117522 + (num(Z6_53684) * ca_53678)); }); (t117523 + (0.11 * num(m3_53686))); }); Value g_53690 = ({ const Value t117524[] = {add(Value(((x_53688 * num(k_53680)) * 0.15)), s0_53681), add(Value(((y_53689 * num(k_53680)) * 0.105)), s1_53682)}; call(G.wo_1220, undefined, t117524, uint32_t(2)); }); Value big3_53691 = ({ const Value t117525[] = {({ Value t117527 = ({ const Value t117526[] = {add(add(Value((num(U2_53683) * 0.15)), s1_53682), Value(0.3)), add(Value((num(Z6_53684) * 0.15)), s0_53681)}; call(G.fb_1219, undefined, t117526, uint32_t(2)); }); add(t117527, Value((0.22 * num(n3_53687)))); }), Value((-0.28)), Value(0.22)}; call(G.ease_28, undefined, t117525, uint32_t(3)); }); double q2_53692 = ({ double t117529 = ({ double t117528 = (num(g_53690) - 0.55); (t117528 + (0.2 * num(n3_53687))); }); (t117529 + (0.16 * (num(big3_53691) - 0.6))); });
(void)(G.A_1221 = Value((num(({ const Value t117530[] = {Value(0.5), ({ const Value t117531[] = {Value(q2_53692), Value(0.0), Value(0.24)}; call(G.ease_28, undefined, t117531, uint32_t(3)); }), lod_53685}; call(G.mix_26, undefined, t117530, uint32_t(3)); })) * num(big3_53691))));
(void)(G.H2_1222 = Value((0.06 * q2_53692)));
(void)(G.O_1223 = Value((0.04 + ((0.62 * num(({ const Value t117532[] = {Value(q2_53692), Value(0.06), Value(0.46)}; call(G.ease_28, undefined, t117532, uint32_t(3)); }))) * num(lod_53685)))));
return undefined;
}
// mmh 45593
Value w8574(const Call& c) { Globals& G = *now_; (void)c;     Value r_54007 = c[0]; 
return Value((60.0 * Jpow(num(({ const Value t118213[] = {r_54007}; call(G.clamp_25, undefined, t118213, uint32_t(1)); })), 2.6)));
}
// line 45689
Value w8588(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (({ Value t118324 = get(self, NM(2711), SITE(79433)); equal(t118324, Value(G.LIVE2_1284)); })) {
return (truthy(get(self, NM(768), SITE(79440))) ? glue({get(get(self, NM(909), SITE(79434)), NM(18), SITE(79435)), TX(6467), Value(Jround(num(get(get(self, NM(768), SITE(79436)), NM(84), SITE(79437))))), TX(6468), G.CREDIT_1294}) : glue({TX(6469), get(get(self, NM(909), SITE(79438)), NM(18), SITE(79439)), TX(6470), G.CREDIT_1294}));
}
Value n3_54043 = get(self, NM(919), SITE(79441)); Value T4_54044 = ({ const Value t118328 = ({ Value t118326; t118326 = ({ const Value t118327 = get(self, NM(1252), SITE(79442)); if (t118327.none()) goto L118325; get(t118327, NM(84), SITE(79443)); }); L118325: t118326; }); !t118328.none() ? t118328 : Value(10.0); });
if ((((equal(n3_54043, TX(6464)) || equal(n3_54043, TX(6466))) || equal(n3_54043, TX(6465))) && less(get(self, NM(488), SITE(79444)), Value(14.0), 1))) {
return TX(6471);
}
if ((equal(n3_54043, TX(6462)) && !truthy(get(self, NM(458), SITE(79445))))) {
return TX(6472);
}
return (({ Value t118329 = get(self, NM(2711), SITE(79446)); equal(t118329, Value(G.RANDOM_1285)); }) ? n3_54043 : TX(26));
}
// floods 45970
Value w8598(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_54140 = c[0]; Value b_54141 = c[1]; 
Value out8_54142 = Value(array()); double G15_54143 = 900.0; Value w_54144 = get(self, NM(101), SITE(79952));
if (less(get(get(self, NM(342), SITE(79953)), NM(220), SITE(79954)), Value(2.0), 0)) {
return out8_54142;
}
{ double i_54145 = (std::floor((num(a2_54140) / G15_54143)) - 1.0);
for (; ({ double t118882 = i_54145; (t118882 <= (std::floor((num(b_54141) / G15_54143)) + 1.0)); }); (i_54145 = (i_54145 + 1.0))) {
{
Box* d_54146 = box(({ const Value t118883 = get(self, NM(2722), SITE(79955)); ({ const Value t118884[] = {Value(i_54145)}; invoke(t118883, NM(159), SITE(79956), t118884, uint32_t(1)); }); }));
if (({ Value t118885 = d_54146->v; equal(t118885, ({ 0.0; undefined; })); })) {
{
(void)(d_54146->v = null);
Value lo_54151 = Value(1000000000.0); Value at14_54152 = Value(0.0);
{ double q2_54155 = 0.0;
for (; (q2_54155 <= G15_54143); (void)(q2_54155 = (q2_54155 + 30.0))) {
{
Value h4_54156 = ({ const Value t118887 = w_54144; ({ const Value t118888[] = {Value(({ double t118889 = (i_54145 * G15_54143); (t118889 + q2_54155); }))}; invoke(t118887, NM(344), SITE(79957), t118888, uint32_t(1)); }); });
if (less(h4_54156, lo_54151, 0)) {
{
(void)(lo_54151 = h4_54156);
(void)(at14_54152 = Value(({ double t118890 = (i_54145 * G15_54143); (t118890 + q2_54155); })));
}
}
}
} }
{ double e_54157 = 15.0;
for (; (e_54157 > 0.4); (void)(e_54157 = (e_54157 / 2.0))) {
for (Walk t118892(listed({Value(({ Value t118893 = at14_54152; (num(t118893) - e_54157); })), ({ Value t118894 = at14_54152; add(t118894, Value(e_54157)); })})); t118892.next();) { Value q2_54158 = t118892.now();
if (({ Value t118897 = ({ const Value t118895 = w_54144; ({ const Value t118896[] = {q2_54158}; invoke(t118895, NM(344), SITE(79958), t118896, uint32_t(1)); }); }); less(t118897, lo_54151, 0); })) {
{
(void)(lo_54151 = ({ const Value t118898 = w_54144; ({ const Value t118899[] = {q2_54158}; invoke(t118898, NM(344), SITE(79959), t118899, uint32_t(1)); }); }));
(void)(at14_54152 = q2_54158);
}
}
}
} }
Value p_54153 = ({ const Value t118900 = w_54144; ({ const Value t118901[] = {at14_54152, Value(12.0)}; invoke(t118900, NM(6), SITE(79960), t118901, uint32_t(2)); }); }); double slope2_54154 = ({ double t118907 = ({ Value t118906 = ({ const Value t118902 = w_54144; ({ const Value t118903[] = {Value((num(at14_54152) - 120.0))}; invoke(t118902, NM(344), SITE(79961), t118903, uint32_t(1)); }); }); Jmin(num(t118906), num(({ const Value t118904 = w_54144; ({ const Value t118905[] = {add(at14_54152, Value(120.0))}; invoke(t118904, NM(344), SITE(79962), t118905, uint32_t(1)); }); }))); }); (t118907 - num(lo_54151)); });
if ((((((((({ Value t118908 = at14_54152; less(t118908, Value(((i_54145 * G15_54143) + 30.0)), 1); }) && ({ Value t118909 = at14_54152; less(t118909, Value((((i_54145 * G15_54143) + G15_54143) - 30.0)), 0); })) && (slope2_54154 > 0.5)) && !truthy(get(p_54153, NM(432), SITE(79963)))) && !truthy(get(p_54153, NM(465), SITE(79964)))) && !truthy(get(p_54153, NM(79), SITE(79965)))) && !truthy(lengthOf(({ const Value t118910 = w_54144; ({ const Value t118911[] = {Value((num(at14_54152) - 160.0)), add(at14_54152, Value(160.0)), TX(17)}; invoke(t118910, NM(73), SITE(79966), t118911, uint32_t(3)); }); }), SITE(79967)))) && less(get(p_54153, NM(344), SITE(79968)), Value(1500.0), 0))) {
(void)(d_54146->v = made(SHAPE(1460), {at14_54152, lo_54151}));
}
if (less(get(get(self, NM(2722), SITE(79969)), NM(160), SITE(79970)), Value(60.0), 1)) {
(void)({ const Value t118912 = get(self, NM(2722), SITE(79971)); invoke(t118912, NM(161), SITE(79972), nullptr, uint32_t(0)); });
}
(void)({ const Value t118913 = get(self, NM(2722), SITE(79973)); ({ const Value t118914[] = {Value(i_54145), d_54146->v}; invoke(t118913, NM(162), SITE(79974), t118914, uint32_t(2)); }); });
}
}
if (!truthy(d_54146->v)) {
continue;
}
Value top2_54147 = ({ Value t118915 = get(d_54146->v, NM(1035), SITE(79975)); add(t118915, Value((num(get(get(self, NM(342), SITE(79976)), NM(220), SITE(79977))) / 100.0))); }); double l_54149 = f8599((-1.0), w_54144, d_54146, top2_54147); double r_54150 = f8599(1.0, w_54144, d_54146, top2_54147);
if (((less(add(get(d_54146->v, NM(64), SITE(79978)), Value(r_54150)), a2_54140, 1) && less(Value((num(get(d_54146->v, NM(64), SITE(79979))) - l_54149)), b_54141, 0)) && ((l_54149 + r_54150) > 6.0))) {
(void)({ const Value t118916 = out8_54142; ({ const Value t118917[] = {made(SHAPE(1461), {get(d_54146->v, NM(64), SITE(79980)), Value((num(get(d_54146->v, NM(64), SITE(79981))) - l_54149)), add(get(d_54146->v, NM(64), SITE(79982)), Value(r_54150)), top2_54147})}; invoke(t118916, NM(5), SITE(79983), t118917, uint32_t(1)); }); });
}
}
} }
return out8_54142;
}
// LANDSCAPE 46145
Value w8617(const Call& c) { (void)c;     Value l_54201 = c[0]; 
return ({ const Value t119008 = ({ Value t119007 = made(SHAPE(1462), {TX(12), TX(12), TX(1340), TX(1340), TX(1340)}); element(t119007, get(l_54201, NM(1), SITE(80068))); }); truthy(t119008) ? t119008 : TX(2423); });
}
// P14 46222
Value w8626(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value K_54244 = c.fn->held_()[0]; const Value e_54245 = c.fn->held_()[1];  Value col_54255 = c[0]; 
return ({ const Value t119183 = self; ({ const Value t119184[] = {K_54244, get(e_54245, NM(88), SITE(80257)), col_54255}; invoke(t119183, NM(237), SITE(80258), t119184, uint32_t(3)); }); });
}
// ease5 47996
Value w8760(const Call& c) { Globals& G = *now_; (void)c;     Value u_55500 = c[0]; 
(void)(u_55500 = ({ const Value t121958[] = {u_55500}; call(G.clamp7_1328, undefined, t121958, uint32_t(1)); }));
return Value(({ double t121960 = ({ Value t121959 = u_55500; (num(t121959) * num(u_55500)); }); (t121960 * (3.0 - (2.0 * num(u_55500)))); }));
}
// wheel3 48221
Value w8786(const Call& c) { Globals& G = *now_; (void)c;     Value p_55623 = c[0]; Value i_55624 = c[1]; Value n3_55625 = c[2]; Value t122137 = c[3]; if (t122137.undef()) t122137 = Value(0.0); Value roll4_55626 = t122137; Value t122138 = c[4]; if (t122138.undef()) t122138 = Value(0.0); Value coat3_55627 = t122138; 
Value w_55628 = element(get(element(G.ART_1167, i_55624), NM(557), SITE(82624)), n3_55625);
(void)({ const Value t122139 = p_55623; ({ const Value t122140[] = {i_55624, Value((-num(get(w_55628, NM(0), SITE(82625))))), Value((-num(get(w_55628, NM(108), SITE(82626))))), Value(1.0), made(SHAPE(1476), {coat3_55627, roll4_55626, roll4_55626, n3_55625})}; invoke(t122139, NM(910), SITE(82627), t122140, uint32_t(5)); }); });
return undefined;
}
// bottles 48517
Value w8813(const Call& c) { Globals& G = *now_; (void)c;     Value p_55717 = c[0]; 
(void)({ const Value t122461 = p_55717; ({ const Value t122462[] = {Value(0.0), Value(0.32), Value(0.45)}; invoke(t122461, NM(289), SITE(82795), t122462, uint32_t(3)); }); });
for (Walk t122463(listed({listed({Value((-0.13)), Value(1.3), TX(1612)}), listed({Value(0.12), Value(1.12), TX(3567)})})); t122463.next();) { const Value t122464 = listOf(t122463.now()); Value a2_55718 = element(t122464, 0.0); Value h4_55719 = element(t122464, 1.0); Value c2_55720 = element(t122464, 2.0);
{
(void)({ const Value t122465 = p_55717; ({ const Value t122466[] = {Value((num(a2_55718) - 0.105)), Value(0.1), Value(0.21), Value((num(h4_55719) - 0.25)), ({ const Value t122467 = p_55717; ({ const Value t122468[] = {Value((num(a2_55718) - 0.1)), Value(0.0), add(a2_55718, Value(0.1)), Value(0.0), listed({Value(0.0), TX(6530)}), listed({Value(0.35), c2_55720}), listed({Value(1.0), TX(6531)})}; invoke(t122467, NM(201), SITE(82796), t122468, uint32_t(7)); }); }), Value(1.0), Value(0.06)}; invoke(t122465, NM(108), SITE(82797), t122466, uint32_t(7)); }); });
(void)({ const Value t122469 = p_55717; ({ const Value t122470[] = {Value((num(a2_55718) - 0.03)), Value((num(h4_55719) - 0.15)), Value(0.06), Value(0.1), TX(3582)}; invoke(t122469, NM(108), SITE(82798), t122470, uint32_t(5)); }); });
(void)({ const Value t122471 = p_55717; ({ const Value t122472[] = {add(a2_55718, Value(0.05)), Value((num(h4_55719) - 0.08)), Value(0.035), TX(326)}; invoke(t122471, NM(94), SITE(82799), t122472, uint32_t(4)); }); });
}
}
(void)({ const Value t122473 = p_55717; ({ const Value t122474[] = {listed({listed({Value((-0.27)), Value(0.08)}), listed({Value(0.27), Value(0.08)})}), TX(5232), Value(0.04)}; invoke(t122473, NM(223), SITE(82800), t122474, uint32_t(3)); }); });
(void)({ const Value t122475 = p_55717; ({ const Value t122476[] = {Value(0.24), Value(0.1), Value(0.1), TX(204)}; invoke(t122475, NM(94), SITE(82801), t122476, uint32_t(4)); }); });
(void)({ const Value t122477 = p_55717; ({ const Value t122478[] = {listed({listed({Value((-0.26)), Value(0.75)}), listed({Value(0.26), Value(0.75)})}), TX(1613), Value(0.02)}; invoke(t122477, NM(168), SITE(82802), t122478, uint32_t(3)); }); });
(void)({ const Value t122479 = p_55717; ({ const Value t122480[] = {TX(6532), Value(0.0), G.RED4_1342, Value(0.018)}; invoke(t122479, NM(766), SITE(82803), t122480, uint32_t(4)); }); });
(void)({ const Value t122481 = p_55717; ({ const Value t122482[] = {TX(6533), Value(0.0), TX(3720), Value(0.018)}; invoke(t122481, NM(766), SITE(82804), t122482, uint32_t(4)); }); });
return undefined;
}
// function 49059
Value w8889(const Call& c) { (void)c;   const Value o_55938 = c.fn->held_()[0];  Value p3_55940 = c[0]; 
return f1727(p3_55940, o_55938);
}
// squeeze 51011
Value w8989(const Call& c) { Globals& G = *now_; (void)c;     Value d_56386 = c[0]; 
(void)(d_56386 = Value(({ Value t123974 = d_56386; (num(t123974) - ({ double t123973 = G.TAU30_1469; (t123973 * Jround(({ Value t123972 = d_56386; (num(t123972) / G.TAU30_1469); }))); })); })));
double a2_56387 = ({ double t123975 = std::fabs(num(d_56386)); (t123975 / G.RAD6_1470); });
return Value(({ double t123978 = (({ double t123976 = Jsign(num(d_56386)); (t123976 * G.RAD6_1470); }) * a2_56387); (t123978 * (0.27 + (0.73 * num(({ const Value t123977[] = {Value(a2_56387), Value(88.0), Value(180.0)}; call(G.ease_28, undefined, t123977, uint32_t(3)); }))))); }));
}
// function 58595
Value w9338(const Call& c) { (void)c;   const Value h4_58218 = c.fn->held_()[0];  Value s2_58220 = c[0]; 
Value l_58221 = Value(array()); double n3_58222 = 9.0;
{ double e_58223 = 0.0;
for (; (e_58223 <= n3_58222); (e_58223 = (e_58223 + 1.0))) {
(void)({ const Value t128192 = l_58221; ({ const Value t128193[] = {listed({Value((-(0.03 + ({ double t128195 = (0.085 * std::sin((M_PI * (0.18 + ((0.8 * e_58223) / n3_58222))))); (t128195 * (0.85 + (0.3 * num(({ const Value t128194[] = {s2_58220, Value(e_58223)}; call(h4_58218, undefined, t128194, uint32_t(2)); }))))); })))), Value(((e_58223 / n3_58222) * 0.96))})}; invoke(t128192, NM(5), SITE(86326), t128193, uint32_t(1)); }); });
} }
(void)({ const Value t128196 = l_58221; ({ const Value t128197[] = {listed({Value(0.0), Value(1.0)})}; invoke(t128196, NM(5), SITE(86327), t128197, uint32_t(1)); }); });
{ double e_58224 = n3_58222;
for (; (e_58224 >= 0.0); (e_58224 = (e_58224 - 1.0))) {
(void)({ const Value t128199 = l_58221; ({ const Value t128200[] = {listed({Value((0.03 + ({ double t128202 = (0.085 * std::sin((M_PI * (0.18 + ((0.8 * e_58224) / n3_58222))))); (t128202 * (0.85 + (0.3 * num(({ const Value t128201[] = {s2_58220, Value(e_58224), Value(1.0)}; call(h4_58218, undefined, t128201, uint32_t(3)); }))))); }))), Value(((e_58224 / n3_58222) * 0.96))})}; invoke(t128199, NM(5), SITE(86328), t128200, uint32_t(1)); }); });
} }
return l_58221;
}
// set3 58841
Value w9369(const Call& c) { (void)c;     Value n3_58351 = c[0]; Value f3_58352 = c[1]; 
return ({ const Value t128525 = global(NM(136), SITE(86535)); ({ const Value t128526[] = {made(SHAPE(10), {n3_58351}), Value(function(w9370, "", 2, {f3_58352}, 2))}; invoke(t128525, NM(80), SITE(86536), t128526, uint32_t(2)); }); });
}
// wood4 59474
Value f9413(Value q2_58557, Value T4_58550) { 
return ({ const Value t129005 = T4_58550; ({ const Value t129006[] = {({ Value t129007 = listed({listed({Value(150.0), Value(132.0), Value(112.0)}), listed({Value(128.0), Value(112.0), Value(98.0)}), listed({Value(166.0), Value(146.0), Value(120.0)}), listed({Value(140.0), Value(104.0), Value(82.0)})}); element(t129007, double(i32((num(q2_58557) * 4.0)) | i32(0.0))); })}; invoke(t129005, NM(206), SITE(86768), t129006, uint32_t(1)); }); });
}
// species 62237
Value w9630(const Call& c) { (void)c;     Value r_59568 = c[0]; Value d_59569 = c[1]; Value H6_59570 = c[2]; 
return (less(H6_59570, Value(1990.0), 0) ? listed({TX(1811), Value(0.5), Value(1.4)}) : (less(r_59568, Value(0.34), 0) ? listed({TX(7262), Value(11.0), Value(24.0)}) : (less(r_59568, Value(0.62), 0) ? listed({TX(7236), Value(3.0), Value(6.4)}) : (less(r_59568, Value(0.8), 0) ? listed({TX(96), Value(2.4), Value(5.4)}) : (less(r_59568, Value(0.92), 0) ? listed({TX(1811), Value(0.4), Value(1.0)}) : listed({TX(97), Value(0.5), Value(1.6)}))))));
}
// species 62292
Value w9631(const Call& c) { (void)c;     Value r_59571 = c[0]; 
return (less(r_59571, Value(0.5), 0) ? listed({TX(7056), Value(0.8), Value(2.0)}) : (less(r_59571, Value(0.72), 0) ? listed({TX(7263), Value(2.0), Value(4.6)}) : (less(r_59571, Value(0.86), 0) ? listed({TX(7058), Value(0.6), Value(1.4)}) : listed({TX(97), Value(0.7), Value(2.8)}))));
}
// function 63081
Value w9713(const Call& c) { (void)c;     Value v_60090 = c[0]; 
return Value((num(v_60090) * 0.5));
}
// goldcar 64328
Value w9848(const Call& c) { Globals& G = *now_; (void)c;     Value K_60885 = c[0]; Value q2_60886 = c[1]; Value T4_60887 = c[2]; 
Value P14_60888 = f92(K_60885, T4_60887, made(SHAPE(177), {Value((less(({ const Value t134945 = T4_60887; ({ const Value t134946[] = {Value(1.0)}; invoke(t134945, NM(108), SITE(90485), t134946, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))}));
(void)({ const Value t134947 = T4_60887; ({ const Value t134948[] = {get(T4_60887, NM(0), SITE(90486)), get(T4_60887, NM(33), SITE(90487)), Value(2.4)}; invoke(t134947, NM(289), SITE(90488), t134948, uint32_t(3)); }); });
(void)({ const Value t134949 = P14_60888; ({ const Value t134950[] = {listed({listed({Value((-2.3)), Value(0.28)}), listed({Value((-2.35)), Value(0.8)}), listed({Value((-1.6)), Value(0.95)}), listed({Value((-0.9)), Value(1.16)}), listed({Value(0.1), Value(1.14)}), listed({Value(1.2), Value(0.72)}), listed({Value(2.3), Value(0.5)}), listed({Value(2.3), Value(0.28)})}), listed({Value(214.0), Value(170.0), Value(70.0)})}; invoke(t134949, NM(211), SITE(90489), t134950, uint32_t(2)); }); });
(void)({ const Value t134951 = P14_60888; ({ const Value t134952[] = {listed({listed({Value((-1.0)), Value(1.0)}), listed({Value((-0.8)), Value(1.1)}), listed({Value(0.05), Value(1.08)}), listed({Value(0.7), Value(0.84)})}), listed({Value(50.0), Value(54.0), Value(60.0)})}; invoke(t134951, NM(211), SITE(90490), t134952, uint32_t(2)); }); });
for (Walk t134953(listed({Value((-1.4)), Value(1.4)})); t134953.next();) { Value a2_60889 = t134953.now();
(void)({ const Value t134954 = P14_60888; ({ const Value t134955[] = {a2_60889, Value(0.34), Value(0.34), listed({Value(40.0), Value(40.0), Value(42.0)})}; invoke(t134954, NM(215), SITE(90491), t134955, uint32_t(4)); }); });
}
{ double e_60890 = 0.0;
for (; (e_60890 < 5.0); (e_60890 = (e_60890 + 1.0))) {
(void)({ const Value t134957[] = {K_60885, q2_60886, Value(((e_60890 < 3.0) ? ((-4.4) + (e_60890 * 0.8)) : (1.2 + (e_60890 * 0.8)))), made(SHAPE(1581), {Value(((e_60890 < 3.0) ? 1.0 : (-1.0))), (truthy(double(i32(e_60890) & i32(1.0))) ? TX(614) : ({ 0.0; undefined; })), ((e_60890 == 2.0) ? TX(49) : ({ 0.0; undefined; }))}), Value(e_60890)}; call(G.one4_1905, undefined, t134957, uint32_t(5)); });
} }
return undefined;
}
// guardpost 64678
Value w9890(const Call& c) { Globals& G = *now_; (void)c;     Value K_61094 = c[0]; Value q2_61095 = c[1]; Value T4_61096 = c[2]; 
Value P14_61097 = f92(K_61094, T4_61096, undefined);
(void)({ const Value t135487 = P14_61097; ({ const Value t135488[] = {Value((-1.2)), Value(0.0), Value(2.4), Value(2.7), listed({Value(206.0), Value(196.0), Value(172.0)})}; invoke(t135487, NM(212), SITE(90793), t135488, uint32_t(5)); }); });
(void)({ const Value t135489 = P14_61097; ({ const Value t135490[] = {Value((-1.6)), Value(2.7), Value(3.2), Value(0.3), listed({Value(120.0), Value(112.0), Value(100.0)})}; invoke(t135489, NM(212), SITE(90794), t135490, uint32_t(5)); }); });
(void)({ const Value t135491 = P14_61097; ({ const Value t135492[] = {Value((-0.9)), Value(1.1), Value(2.0), Value(1.0), Value(0.95), Value(0.0), Value(0.8), Value(1.1), get(q2_61095, NM(92), SITE(90795)), made(SHAPE(423), {Value(1.0)})}; invoke(t135491, NM(222), SITE(90796), t135492, uint32_t(10)); }); });
(void)({ const Value t135493 = P14_61097; ({ const Value t135494[] = {listed({listed({listed({Value(2.0), Value(0.0)}), listed({Value(2.0), Value(1.0)})})}), get(P14_61097, NM(205), SITE(90797)), Value(2.0)}; invoke(t135493, NM(213), SITE(90798), t135494, uint32_t(3)); }); });
{ double e_61099 = 0.0;
for (; (e_61099 < 7.0); (e_61099 = (e_61099 + 1.0))) {
(void)({ const Value t135496 = P14_61097; ({ const Value t135497[] = {Value((2.0 + (e_61099 * 0.8))), Value(0.95), Value(0.8), Value(0.16), (truthy(double(i32(e_61099) & i32(1.0))) ? listed({Value(230.0), Value(228.0), Value(220.0)}) : listed({Value(196.0), Value(56.0), Value(46.0)})), Value(false)}; invoke(t135496, NM(212), SITE(90799), t135497, uint32_t(6)); }); });
} }
Value l_61098 = listed({listed({listed({Value((-9.0)), Value(1.9)}), listed({Value((-2.0)), Value(1.9)})}), listed({listed({Value((-9.0)), Value(1.2)}), listed({Value((-2.0)), Value(1.2)})}), listed({listed({Value((-9.0)), Value(0.5)}), listed({Value((-2.0)), Value(0.5)})})});
{ double a2_61100 = (-9.0);
for (; (a2_61100 <= (-2.0)); (void)(a2_61100 = (a2_61100 + 1.75))) {
(void)({ const Value t135499 = l_61098; ({ const Value t135500[] = {listed({listed({Value(a2_61100), Value(0.0)}), listed({Value(a2_61100), Value(2.2)}), listed({Value((a2_61100 - 0.3)), Value(2.5)})})}; invoke(t135499, NM(5), SITE(90800), t135500, uint32_t(1)); }); });
} }
(void)({ const Value t135501 = P14_61097; ({ const Value t135502[] = {l_61098, get(P14_61097, NM(205), SITE(90801)), Value(0.9)}; invoke(t135501, NM(213), SITE(90802), t135502, uint32_t(3)); }); });
(void)({ const Value t135503 = P14_61097; ({ const Value t135504[] = {Value(0.0), Value(3.0), Value(2.0), listed({Value(255.0), Value(236.0), Value(200.0)})}; invoke(t135503, NM(225), SITE(90803), t135504, uint32_t(4)); }); });
(void)({ const Value t135505[] = {K_61094, q2_61095, Value(1.7), made(SHAPE(1572), {Value(1.0), TX(7374), TX(7374), Value(1.0), TX(7375)})}; call(G.one4_1905, undefined, t135505, uint32_t(4)); });
return undefined;
}
// cranes 64903
Value w9917(const Call& c) { Globals& G = *now_; (void)c;     Value K_61253 = c[0]; Value q2_61254 = c[1]; Value T4_61255 = c[2]; 
Value doy_61256 = ({ const Value t135860[] = {K_61253}; call(G.doyOf_283, undefined, t135860, uint32_t(1)); }); double n3_61257 = ((less(doy_61256, Value(260.0), 1) || less(doy_61256, Value(95.0), 0)) ? 9.0 : 3.0);
{ double e_61258 = 0.0;
for (; (e_61258 < n3_61257); (e_61258 = (e_61258 + 1.0))) {
{
Value X_61259 = ({ Value t135865 = ({ Value t135862 = get(q2_61254, NM(64), SITE(91027)); add(t135862, Value(((e_61258 - (n3_61257 / 2.0)) * 3.0))); }); add(t135865, Value((2.0 * num(({ const Value t135863 = T4_61255; ({ const Value t135864[] = {Value(e_61258)}; invoke(t135863, NM(108), SITE(91028), t135864, uint32_t(1)); }); }))))); }); const Value t135868 = listOf(({ const Value t135866 = T4_61255; ({ const Value t135867[] = {X_61259}; invoke(t135866, NM(6), SITE(91029), t135867, uint32_t(1)); }); })); Value x_61260 = element(t135868, 0.0); Value y_61261 = element(t135868, 1.0); Value P14_61262 = ({ Value t135872 = ({ Obj* t135869 = object(3); copyInto(t135869, T4_61255); t135869->put(NM(0), x_61260); t135869->put(NM(33), y_61261); Value{t135869}; }); f92(K_61253, t135872, made(SHAPE(177), {Value((less(({ const Value t135870 = T4_61255; ({ const Value t135871[] = {Value((e_61258 + 20.0))}; invoke(t135870, NM(108), SITE(91030), t135871, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); }); bool eat_61263 = ((std::sin(({ double t135873 = (num(get(K_61253, NM(105), SITE(91031))) * 0.3); (t135873 + (e_61258 * 2.2)); })) > 0.2) && !(e_61258 == 1.0));
(void)({ const Value t135874 = P14_61262; ({ const Value t135875[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.02), Value(0.62)})}), listed({listed({Value(0.14), Value(0.0)}), listed({Value(0.1), Value(0.62)})})}), listed({Value(70.0), Value(70.0), Value(72.0)}), Value(1.0)}; invoke(t135874, NM(213), SITE(91032), t135875, uint32_t(3)); }); });
(void)({ const Value t135876 = P14_61262; ({ const Value t135877[] = {Value((-0.05)), Value(0.78), Value(0.38), Value(0.2), listed({Value(158.0), Value(156.0), Value(154.0)})}; invoke(t135876, NM(216), SITE(91033), t135877, uint32_t(5)); }); });
(void)({ const Value t135878 = P14_61262; ({ const Value t135879[] = {listed({listed({Value((-0.3)), Value(0.85)}), listed({Value((-0.62)), Value(0.5)}), listed({Value((-0.36)), Value(0.66)})}), listed({Value(130.0), Value(126.0), Value(122.0)})}; invoke(t135878, NM(211), SITE(91034), t135879, uint32_t(2)); }); });
if (eat_61263) {
{
(void)({ const Value t135880 = P14_61262; ({ const Value t135881[] = {listed({listed({listed({Value(0.24), Value(0.8)}), listed({Value(0.5), Value(0.62)}), listed({Value(0.62), Value(0.2)})})}), listed({Value(158.0), Value(156.0), Value(154.0)}), Value(1.8)}; invoke(t135880, NM(213), SITE(91035), t135881, uint32_t(3)); }); });
(void)({ const Value t135882 = P14_61262; ({ const Value t135883[] = {Value(0.62), Value(0.18), Value(0.07), listed({Value(190.0), Value(60.0), Value(50.0)}), Value(false)}; invoke(t135882, NM(215), SITE(91036), t135883, uint32_t(5)); }); });
}
} else {
{
(void)({ const Value t135884 = P14_61262; ({ const Value t135885[] = {listed({listed({listed({Value(0.24), Value(0.82)}), listed({Value(0.42), Value(1.1)}), listed({Value(0.4), Value(1.4)})})}), listed({Value(158.0), Value(156.0), Value(154.0)}), Value(1.8)}; invoke(t135884, NM(213), SITE(91037), t135885, uint32_t(3)); }); });
(void)({ const Value t135886 = P14_61262; ({ const Value t135887[] = {Value(0.42), Value(1.43), Value(0.08), listed({Value(190.0), Value(60.0), Value(50.0)}), Value(false)}; invoke(t135886, NM(215), SITE(91038), t135887, uint32_t(5)); }); });
(void)({ const Value t135888 = P14_61262; ({ const Value t135889[] = {listed({listed({listed({Value(0.46), Value(1.42)}), listed({Value(0.66), Value(1.38)})})}), listed({Value(70.0), Value(70.0), Value(72.0)}), Value(1.0)}; invoke(t135888, NM(213), SITE(91039), t135889, uint32_t(3)); }); });
}
}
}
} }
return undefined;
}
// ring 65115
Value w9947(const Call& c) { (void)c;     Value n3_61415 = c[0]; Value f3_61416 = c[1]; 
return ({ const Value t136218 = global(NM(136), SITE(91270)); ({ const Value t136219[] = {made(SHAPE(10), {add(n3_61415, Value(1.0))}), Value(function(w9948, "", 2, {f3_61416, n3_61415}, 2))}; invoke(t136218, NM(80), SITE(91271), t136219, uint32_t(2)); }); });
}
// karoobush 66546
Value w10046(const Call& c) { Globals& G = *now_; (void)c;     Value s2_62032 = c[0]; 
Value L2_62033 = Value(array()); Value W8_62034 = Value(array()); double n3_62035 = 5.0;
{ double i_62036 = 0.0;
for (; (i_62036 < n3_62035); (i_62036 = (i_62036 + 1.0))) {
{
double u_62037 = ((((i_62036 + 0.5) / n3_62035) * 2.0) - 1.0);
(void)({ const Value t137635 = W8_62034; ({ const Value t137636[] = {({ const Value t137637[] = {Value(0.0), Value(0.0), Value((u_62037 * 0.6)), Value(0.36), Value(0.016), Value(0.01)}; call(G.stick2_1956, undefined, t137637, uint32_t(6)); })}; invoke(t137635, NM(5), SITE(92034), t137636, uint32_t(1)); }); });
(void)({ const Value t137638 = L2_62033; ({ const Value t137639[] = {({ const Value t137640[] = {Value(({ double t137641 = (num(s2_62032) * 5.0); (t137641 + i_62036); })), Value((u_62037 * 0.66)), Value(((0.42 + (0.24 * (1.0 - (u_62037 * u_62037)))) + (0.1 * num(({ const Value t137642[] = {s2_62032, Value(i_62036)}; call(G.hash_29, undefined, t137642, uint32_t(2)); }))))), Value((0.25 + (0.07 * num(({ const Value t137643[] = {s2_62032, Value(i_62036), Value(2.0)}; call(G.hash_29, undefined, t137643, uint32_t(3)); }))))), Value((0.22 + (0.06 * num(({ const Value t137644[] = {s2_62032, Value(i_62036), Value(3.0)}; call(G.hash_29, undefined, t137644, uint32_t(3)); }))))), Value(10.0), Value(0.22)}; call(G.lobe_1957, undefined, t137640, uint32_t(7)); })}; invoke(t137638, NM(5), SITE(92035), t137639, uint32_t(1)); }); });
}
} }
return ({ const Value t137645[] = {({ const Value t137646[] = {L2_62033, W8_62034}; call(G.many2_1955, undefined, t137646, uint32_t(2)); }), listed({listed({Value((-0.8)), Value(0.0)}), listed({Value((-0.84)), Value(0.4)}), listed({Value((-0.3)), Value(0.9)}), listed({Value(0.2), Value(1.0)}), listed({Value(0.7), Value(0.6)}), listed({Value(0.84), Value(0.1)})})}; call(G.far3_1959, undefined, t137645, uint32_t(2)); });
}
// lala 66594
Value w10069(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t137694[] = {Value(6.0), G.palm2_1968}; call(G.set5_1954, undefined, t137694, uint32_t(2)); });
}
// each 66946
Value w10111(const Call& c) { (void)c;   const Value K_62237 = c.fn->held_()[0]; const Value l_62241 = c.fn->held_()[1]; const Value T4_62239 = c.fn->held_()[2];  Value j_62244 = c[0]; 
return made(SHAPE(1621), {Value((0.3 + (0.3 * std::sin(num(add(Value((num(get(K_62237, NM(105), SITE(92159))) * 0.7)), j_62244)))))), Value((equal(element(l_62241, j_62244), TX(1031)) ? (0.86 + (0.22 * num(({ const Value t137923 = T4_62239; ({ const Value t137924[] = {add(Value(20.0), j_62244)}; invoke(t137923, NM(108), SITE(92160), t137924, uint32_t(1)); }); })))) : (0.8 + (0.3 * num(({ const Value t137925 = T4_62239; ({ const Value t137926[] = {add(Value(20.0), j_62244)}; invoke(t137925, NM(108), SITE(92161), t137926, uint32_t(1)); }); }))))))});
}
// buffalos 66964
Value w10120(const Call& c) { Globals& G = *now_; (void)c;     Value K_62263 = c[0]; Value q2_62264 = c[1]; Value T4_62265 = c[2]; 
(void)f2527(K_62263, q2_62264, T4_62265, TX(1096), ({ const Value t137941[] = {T4_62265, Value(1.0), Value(4.0), Value(9.0)}; call(G.some_1999, undefined, t137941, uint32_t(4)); }), 24.0, undefined);
{ double j_62266 = 0.0;
for (; (j_62266 < 2.0); (j_62266 = (j_62266 + 1.0))) {
(void)({ const Value t137943 = K_62263; ({ const Value t137944[] = {TX(7464), Value(({ double t137945 = (num(get(q2_62264, NM(64), SITE(92168))) - 3.0); (t137945 + (j_62266 * 6.0)); })), Value((num(get(q2_62264, NM(88), SITE(92169))) - 1.5)), made(SHAPE(1620), {Value((truthy(j_62266) ? 1.0 : (-1.0))), Value(0.5)})}; invoke(t137943, NM(926), SITE(92170), t137944, uint32_t(4)); }); });
} }
return undefined;
}
// craft 67231
Value w10171(const Call& c) { Globals& G = *now_; (void)c;     Value K_62496 = c[0]; Value q2_62497 = c[1]; Value T4_62498 = c[2]; 
Value P14_62499 = ({ const Value t138545[] = {K_62496, q2_62497, T4_62498}; call(G.straight2_1998, undefined, t138545, uint32_t(3)); }); Value wood4_62500 = ({ const Value t138546 = T4_62498; ({ const Value t138547[] = {listed({Value(136.0), Value(104.0), Value(78.0)})}; invoke(t138546, NM(143), SITE(92542), t138547, uint32_t(1)); }); });
(void)({ const Value t138548[] = {K_62496, P14_62499, Value(0.0), Value(4.4), Value(2.2), ({ const Value t138549 = T4_62498; ({ const Value t138550[] = {listed({Value(170.0), Value(142.0), Value(96.0)})}; invoke(t138549, NM(143), SITE(92543), t138550, uint32_t(1)); }); })}; call(G.shade4_2008, undefined, t138548, uint32_t(6)); });
(void)({ const Value t138551 = P14_62499; ({ const Value t138552[] = {listed({listed({listed({Value((-2.0)), Value(1.55)}), listed({Value(2.0), Value(1.62)})})}), wood4_62500, Value(1.4)}; invoke(t138551, NM(213), SITE(92544), t138552, uint32_t(3)); }); });
{ double e_62501 = 0.0;
for (; (e_62501 < 6.0); (e_62501 = (e_62501 + 1.0))) {
{
double a2_62502 = ((-1.85) + (e_62501 * 0.66)); Value col_62503 = ({ const Value t138554 = T4_62498; ({ const Value t138555[] = {({ Value t138558 = listed({listed({Value(196.0), Value(92.0), Value(58.0)}), listed({Value(232.0), Value(218.0), Value(190.0)}), listed({Value(70.0), Value(110.0), Value(116.0)}), listed({Value(214.0), Value(168.0), Value(80.0)})}); element(t138558, double(i32((num(({ const Value t138556 = T4_62498; ({ const Value t138557[] = {Value((10.0 + e_62501))}; invoke(t138556, NM(108), SITE(92545), t138557, uint32_t(1)); }); })) * 4.0)) | i32(0.0))); })}; invoke(t138554, NM(143), SITE(92546), t138555, uint32_t(1)); }); });
(void)({ const Value t138559 = P14_62499; ({ const Value t138560[] = {listed({listed({Value(a2_62502), Value(1.56)}), listed({Value(a2_62502), Value(0.86)}), listed({Value((a2_62502 + 0.5)), Value(0.88)}), listed({Value((a2_62502 + 0.5)), Value(1.58)})}), col_62503}; invoke(t138559, NM(211), SITE(92547), t138560, uint32_t(2)); }); });
(void)({ const Value t138561 = P14_62499; ({ const Value t138562[] = {listed({listed({listed({Value(a2_62502), Value(1.34)}), listed({Value((a2_62502 + 0.25)), Value(1.12)}), listed({Value((a2_62502 + 0.5)), Value(1.34)})}), listed({listed({Value(a2_62502), Value(1.16)}), listed({Value((a2_62502 + 0.25)), Value(0.94)}), listed({Value((a2_62502 + 0.5)), Value(1.16)})})}), ({ const Value t138563 = K_62496; ({ const Value t138564[] = {G.BLACK9_1988, Value(0.4)}; invoke(t138563, NM(198), SITE(92548), t138564, uint32_t(2)); }); }), Value(0.9)}; invoke(t138561, NM(213), SITE(92549), t138562, uint32_t(3)); }); });
}
} }
{ double e_62504 = 0.0;
for (; (e_62504 < 5.0); (e_62504 = (e_62504 + 1.0))) {
{
double a2_62505 = ((-1.7) + (e_62504 * 0.8));
(void)({ const Value t138566 = P14_62499; ({ const Value t138567[] = {listed({listed({Value((a2_62505 - 0.2)), Value(0.0)}), listed({Value((a2_62505 - 0.28)), Value(0.2)}), listed({Value((a2_62505 - 0.12)), Value(0.42)}), listed({Value((a2_62505 + 0.12)), Value(0.42)}), listed({Value((a2_62505 + 0.28)), Value(0.2)}), listed({Value((a2_62505 + 0.2)), Value(0.0)})}), ({ const Value t138568 = T4_62498; ({ const Value t138569[] = {({ Value t138570 = listed({listed({Value(176.0), Value(108.0), Value(74.0)}), listed({Value(146.0), Value(86.0), Value(62.0)}), listed({Value(196.0), Value(150.0), Value(104.0)})}); element(t138570, Jmod(e_62504, 3.0)); })}; invoke(t138568, NM(143), SITE(92550), t138569, uint32_t(1)); }); })}; invoke(t138566, NM(211), SITE(92551), t138567, uint32_t(2)); }); });
}
} }
(void)({ Value t138571 = add(get(q2_62497, NM(64), SITE(92552)), Value(2.9)); Value t138572 = get(q2_62497, NM(88), SITE(92553)); Value t138573 = get(q2_62497, NM(92), SITE(92554)); f2530(K_62496, t138571, t138572, t138573, made(SHAPE(1165), {TX(856), TX(1034), Value((-1.0))})); });
if (less(({ const Value t138574 = T4_62498; ({ const Value t138575[] = {Value(4.0)}; invoke(t138574, NM(108), SITE(92555), t138575, uint32_t(1)); }); }), Value(0.5), 0)) {
(void)({ const Value t138576 = K_62496; ({ const Value t138577[] = {Value((num(get(q2_62497, NM(64), SITE(92556))) - 2.9)), Value((num(get(q2_62497, NM(88), SITE(92557))) - 0.4)), ({ Obj* t138578 = object(4); copyInto(t138578, ({ const Value t138579 = K_62496; ({ const Value t138580[] = {add(get(q2_62497, NM(92), SITE(92558)), Value(5.0))}; invoke(t138579, NM(330), SITE(92559), t138580, uint32_t(1)); }); })); t138578->put(NM(115), TX(1797)); t138578->put(NM(114), TX(7492)); t138578->put(NM(10), TX(614)); Value{t138578}; })}; invoke(t138576, NM(107), SITE(92560), t138577, uint32_t(3)); }); });
}
return undefined;
}
// charcoal 67269
Value w10175(const Call& c) { Globals& G = *now_; (void)c;     Value K_62526 = c[0]; Value q2_62527 = c[1]; Value T4_62528 = c[2]; 
Value P14_62529 = ({ const Value t138653[] = {K_62526, q2_62527, T4_62528}; call(G.straight2_1998, undefined, t138653, uint32_t(3)); });
{ double e_62530 = 0.0;
for (; (e_62530 < 5.0); (e_62530 = (e_62530 + 1.0))) {
{
double a2_62531 = ((-1.8) + (e_62530 * 0.8)); double h4_62532 = (1.0 + (0.2 * num(({ const Value t138655 = T4_62528; ({ const Value t138656[] = {Value((e_62530 + 5.0))}; invoke(t138655, NM(108), SITE(92613), t138656, uint32_t(1)); }); }))));
(void)({ const Value t138657 = P14_62529; ({ const Value t138658[] = {listed({listed({Value((a2_62531 - 0.3)), Value(0.0)}), listed({Value((a2_62531 - 0.34)), Value((h4_62532 * 0.7))}), listed({Value((a2_62531 - 0.2)), Value(h4_62532)}), listed({Value((a2_62531 + 0.2)), Value(h4_62532)}), listed({Value((a2_62531 + 0.34)), Value((h4_62532 * 0.7))}), listed({Value((a2_62531 + 0.3)), Value(0.0)})}), ({ const Value t138659 = T4_62528; ({ const Value t138660[] = {listed({Value(222.0), Value(214.0), Value(196.0)})}; invoke(t138659, NM(143), SITE(92614), t138660, uint32_t(1)); }); })}; invoke(t138657, NM(211), SITE(92615), t138658, uint32_t(2)); }); });
(void)({ const Value t138661 = P14_62529; ({ const Value t138662[] = {listed({listed({Value((a2_62531 - 0.2)), Value(h4_62532)}), listed({Value((a2_62531 - 0.1)), Value((h4_62532 + 0.2))}), listed({Value((a2_62531 + 0.12)), Value((h4_62532 + 0.2))}), listed({Value((a2_62531 + 0.2)), Value(h4_62532)})}), ({ const Value t138663 = T4_62528; ({ const Value t138664[] = {listed({Value(46.0), Value(44.0), Value(44.0)})}; invoke(t138663, NM(143), SITE(92616), t138664, uint32_t(1)); }); })}; invoke(t138661, NM(211), SITE(92617), t138662, uint32_t(2)); }); });
}
} }
(void)({ const Value t138665[] = {K_62526, ({ const Value t138666[] = {K_62526, get(q2_62527, NM(92), SITE(92618)), Value((-1.3))}; call(G.day10_1981, undefined, t138666, uint32_t(3)); }), Value(function(w10176, "", 0, {K_62526, q2_62527}, 2))}; call(G.show_1983, undefined, t138665, uint32_t(3)); });
return undefined;
}
// lodge 67695
Value w10228(const Call& c) { Globals& G = *now_; (void)c;     Value K_62813 = c[0]; Value i_62814 = c[1]; Value T4_62815 = c[2]; 
if (!truthy(({ const Value t139471[] = {K_62813, i_62814, Value((-44.0)), Value(44.0)}; call(G.wide2_2019, undefined, t139471, uint32_t(4)); }))) {
return undefined;
}
Value P14_62816 = ({ const Value t139472[] = {K_62813, i_62814, T4_62815}; call(G.at5_2018, undefined, t139472, uint32_t(3)); }); Value th_62817 = ({ const Value t139473 = T4_62815; ({ const Value t139474[] = {listed({Value(164.0), Value(134.0), Value(88.0)})}; invoke(t139473, NM(206), SITE(93149), t139474, uint32_t(1)); }); }); Value wood4_62818 = ({ const Value t139475 = T4_62815; ({ const Value t139476[] = {listed({Value(112.0), Value(84.0), Value(64.0)})}; invoke(t139475, NM(206), SITE(93150), t139476, uint32_t(1)); }); }); Value n3_62819 = ({ const Value t139477[] = {K_62813, get(i_62814, NM(86), SITE(93151))}; call(G.lamp4_1982, undefined, t139477, uint32_t(2)); });
for (Walk t139478(listed({Value((-33.0)), Value((-24.0)), Value(26.0), Value(35.0)})); t139478.next();) { Value x_62820 = t139478.now();
{
(void)({ const Value t139479 = P14_62816; ({ const Value t139480[] = {Value((num(x_62820) - 2.8)), Value(0.3), Value(5.6), Value(0.25), wood4_62818}; invoke(t139479, NM(212), SITE(93152), t139480, uint32_t(5)); }); });
(void)({ const Value t139481 = P14_62816; ({ const Value t139482[] = {listed({listed({Value((num(x_62820) - 2.5)), Value(0.5)}), listed({Value((num(x_62820) - 2.6)), Value(2.4)}), listed({x_62820, Value(3.7)}), listed({add(x_62820, Value(2.6)), Value(2.4)}), listed({add(x_62820, Value(2.5)), Value(0.5)})}), ({ const Value t139483 = K_62813; ({ const Value t139484[] = {({ const Value t139485 = K_62813; ({ const Value t139486[] = {({ const Value t139487 = K_62813; ({ const Value t139488[] = {({ const Value t139489 = get(K_62813, NM(154), SITE(93153)); ({ const Value t139490[] = {listed({Value(222.0), Value(206.0), Value(172.0)})}; invoke(t139489, NM(237), SITE(93154), t139490, uint32_t(1)); }); }), get(get(K_62813, NM(154), SITE(93155)), NM(63), SITE(93156)), Value((0.16 * (1.0 - num(n3_62819))))}; invoke(t139487, NM(199), SITE(93157), t139488, uint32_t(3)); }); }), G.WARM9_1987, Value((0.55 * num(n3_62819)))}; invoke(t139485, NM(199), SITE(93158), t139486, uint32_t(3)); }); })}; invoke(t139483, NM(198), SITE(93159), t139484, uint32_t(1)); }); })}; invoke(t139481, NM(211), SITE(93160), t139482, uint32_t(2)); }); });
(void)({ const Value t139491 = P14_62816; ({ const Value t139492[] = {listed({listed({Value((num(x_62820) - 0.6)), Value(0.5)}), listed({x_62820, Value(2.6)}), listed({add(x_62820, Value(0.6)), Value(0.5)})}), ({ const Value t139493 = T4_62815; ({ const Value t139494[] = {listed({Value(84.0), Value(72.0), Value(60.0)})}; invoke(t139493, NM(206), SITE(93161), t139494, uint32_t(1)); }); })}; invoke(t139491, NM(211), SITE(93162), t139492, uint32_t(2)); }); });
}
}
(void)({ const Value t139495 = P14_62816; ({ const Value t139496[] = {Value((-15.0)), Value(0.0), Value(30.0), Value(0.5), wood4_62818}; invoke(t139495, NM(212), SITE(93163), t139496, uint32_t(5)); }); });
(void)({ const Value t139497 = P14_62816; ({ const Value t139498[] = {Value((-13.0)), Value(0.5), Value(26.0), Value(2.6), ({ const Value t139499 = K_62813; ({ const Value t139500[] = {({ const Value t139501 = K_62813; ({ const Value t139502[] = {({ const Value t139503 = K_62813; ({ const Value t139504[] = {({ const Value t139505 = get(K_62813, NM(154), SITE(93164)); ({ const Value t139506[] = {listed({Value(134.0), Value(110.0), Value(88.0)})}; invoke(t139505, NM(237), SITE(93165), t139506, uint32_t(1)); }); }), get(get(K_62813, NM(154), SITE(93166)), NM(63), SITE(93167)), Value((0.16 * (1.0 - num(n3_62819))))}; invoke(t139503, NM(199), SITE(93168), t139504, uint32_t(3)); }); }), G.WARM9_1987, Value((0.75 * num(n3_62819)))}; invoke(t139501, NM(199), SITE(93169), t139502, uint32_t(3)); }); })}; invoke(t139499, NM(198), SITE(93170), t139500, uint32_t(1)); }); })}; invoke(t139497, NM(212), SITE(93171), t139498, uint32_t(5)); }); });
(void)({ const Value t139507 = P14_62816; ({ const Value t139508[] = {({ const Value t139509 = listed({Value((-13.0)), Value((-8.0)), Value((-3.0)), Value(3.0), Value(8.0), Value(13.0)}); ({ const Value t139510[] = {Value(function(w10229, "", 1, {}, 2))}; invoke(t139509, NM(41), SITE(93172), t139510, uint32_t(1)); }); }), wood4_62818, Value(Jmax(1.3, (0.24 * num(get(P14_62816, NM(200), SITE(93173))))))}; invoke(t139507, NM(213), SITE(93174), t139508, uint32_t(3)); }); });
(void)({ const Value t139511 = P14_62816; ({ const Value t139512[] = {listed({listed({Value((-16.0)), Value(2.8)}), listed({Value((-9.0)), Value(7.6)}), listed({Value((-1.0)), Value(8.4)}), listed({Value(9.0), Value(7.6)}), listed({Value(16.0), Value(2.8)}), listed({Value(12.0), Value(3.2)}), listed({Value(6.0), Value(2.9)}), listed({Value(0.0), Value(3.2)}), listed({Value((-6.0)), Value(2.9)}), listed({Value((-12.0)), Value(3.2)})}), th_62817}; invoke(t139511, NM(211), SITE(93175), t139512, uint32_t(2)); }); });
(void)({ const Value t139513 = P14_62816; ({ const Value t139514[] = {({ const Value t139515 = listed({Value((-9.0)), Value((-4.0)), Value(1.0), Value(6.0), Value(11.0)}); ({ const Value t139516[] = {Value(function(w10230, "", 1, {}, 2))}; invoke(t139515, NM(41), SITE(93176), t139516, uint32_t(1)); }); }), ({ const Value t139517[] = {K_62813}; call(G.SKIRT_2015, undefined, t139517, uint32_t(1)); }), Value(0.8)}; invoke(t139513, NM(213), SITE(93177), t139514, uint32_t(3)); }); });
{ double j_62823 = 0.0;
for (; (j_62823 < 4.0); (j_62823 = (j_62823 + 1.0))) {
(void)({ const Value t139519 = K_62813; ({ const Value t139520[] = {Value(({ double t139521 = (num(get(i_62814, NM(64), SITE(93178))) - 9.0); (t139521 + (j_62823 * 5.0)); })), Value((num(get(i_62814, NM(88), SITE(93179))) - 1.0)), ({ Obj* t139522 = object(5); copyInto(t139522, ({ const Value t139523 = K_62813; ({ const Value t139524[] = {Value(Jmod(num(({ Value t139525 = get(i_62814, NM(86), SITE(93180)); add(t139525, Value(j_62823)); })), 71.0))}; invoke(t139523, NM(330), SITE(93181), t139524, uint32_t(1)); }); })); t139522->put(NM(95), TX(856)); t139522->put(NM(517), TX(918)); t139522->put(NM(125), Value((truthy(double(i32(j_62823) & i32(1.0))) ? 2.0 : 0.0))); t139522->put(NM(126), TX(1961)); Value{t139522}; })}; invoke(t139519, NM(107), SITE(93182), t139520, uint32_t(3)); }); });
} }
(void)({ const Value t139526 = K_62813; ({ const Value t139527[] = {made(SHAPE(430), {TX(230), add(get(i_62814, NM(64), SITE(93183)), Value(20.0)), Value(1.0), Value(0.0), Value(5.4), TX(1959), Value(0.0), Value(1.0), Value(true)}), Value((num(get(i_62814, NM(88), SITE(93184))) - 2.0)), get(get(K_62813, NM(101), SITE(93185)), NM(344), SITE(93186))}; invoke(t139526, NM(1454), SITE(93187), t139527, uint32_t(3)); }); });
if (less(n3_62819, Value(0.01), 1)) {
for (Walk t139528(listed({Value((-15.0)), Value(15.0)})); t139528.next();) { Value x_62824 = t139528.now();
(void)({ const Value t139529[] = {K_62813, ({ const Value t139530 = P14_62816; ({ const Value t139531[] = {x_62824}; invoke(t139530, NM(90), SITE(93188), t139531, uint32_t(1)); }); }), ({ const Value t139532 = P14_62816; ({ const Value t139533[] = {Value(2.2)}; invoke(t139532, NM(207), SITE(93189), t139533, uint32_t(1)); }); }), Value((3.0 * num(get(P14_62816, NM(200), SITE(93190))))), G.WARM9_1987, Value((0.5 * num(n3_62819)))}; call(G.glow_1731, undefined, t139529, uint32_t(6)); });
}
}
(void)({ double t139534 = (num(get(i_62814, NM(64), SITE(93191))) - 18.5); Value t139535 = get(i_62814, NM(88), SITE(93192)); Value t139536 = get(i_62814, NM(86), SITE(93193)); f2526(K_62813, TX(63), Value(t139534), t139535, Value(9.0), t139536, get(T4_62815, NM(206), SITE(93194)), undefined, undefined); });
return undefined;
}
// function 67893
Value w10250(const Call& c) { Globals& G = *now_; (void)c;      
return Value((G.RIVER2_2027 + 0.95));
}
// function 68980
Value w10343(const Call& c) { Globals& G = *now_; (void)c;   const Value S37_63371 = c.fn->held_()[0];   
(void)f2592(S37_63371, 0.0, 2.22, 3.8, 6.0, G.KITENGE_2054, 0.86);
(void)f2592(S37_63371, 0.0, 1.28, 3.8, 7.0, ({ const Value t141255 = ({ const Value t141254 = G.KITENGE_2054; invoke(t141254, NM(197), SITE(94347), nullptr, uint32_t(0)); }); invoke(t141255, NM(187), SITE(94348), nullptr, uint32_t(0)); }), 0.8);
return undefined;
}
// oranges 69205
Value w10375(const Call& c) { Globals& G = *now_; (void)c;     Value S37_63480 = c[0]; 
const Value t141605 = S37_63480; needObject(t141605); Value P14_63481 = get(t141605, NM(614), SITE(94556)); Value mat5_63482 = get(t141605, NM(206), SITE(94557));
(void)({ const Value t141606 = P14_63481; ({ const Value t141607[] = {Value((-1.7)), Value(0.55), Value(3.2), Value(0.4), ({ const Value t141608[] = {listed({Value(112.0), Value(142.0), Value(120.0)})}; call(mat5_63482, undefined, t141608, uint32_t(1)); })}; invoke(t141606, NM(212), SITE(94558), t141607, uint32_t(5)); }); });
for (Walk t141609(listed({Value((-1.1)), Value(0.9)})); t141609.next();) { Value a2_63483 = t141609.now();
{
(void)({ const Value t141610 = P14_63481; ({ const Value t141611[] = {a2_63483, Value(0.36), Value(0.36), get(S37_63480, NM(205), SITE(94559)), Value(false)}; invoke(t141610, NM(215), SITE(94560), t141611, uint32_t(5)); }); });
(void)({ const Value t141612 = P14_63481; ({ const Value t141613[] = {a2_63483, Value(0.36), Value(0.28), ({ const Value t141614[] = {listed({Value(150.0), Value(142.0), Value(130.0)})}; call(mat5_63482, undefined, t141614, uint32_t(1)); }), Value(false)}; invoke(t141612, NM(215), SITE(94561), t141613, uint32_t(5)); }); });
}
}
(void)({ const Value t141615 = P14_63481; ({ const Value t141616[] = {listed({listed({listed({Value(1.5), Value(0.8)}), listed({Value(2.3), Value(0.95)})})}), get(S37_63480, NM(596), SITE(94562)), get(S37_63480, NM(792), SITE(94563))}; invoke(t141615, NM(213), SITE(94564), t141616, uint32_t(3)); }); });
(void)({ const Value t141617 = S37_63480; ({ const Value t141618[] = {Value(function(w10376, "", 0, {S37_63480}, 2))}; invoke(t141617, NM(1015), SITE(94565), t141618, uint32_t(1)); }); });
(void)({ const Value t141619[] = {S37_63480, listed({Value((-0.6))})}; call(G.buyers_2056, undefined, t141619, uint32_t(2)); });
(void)({ const Value t141620[] = {S37_63480, Value(0.0), ({ const Value t141621 = S37_63480; ({ const Value t141622[] = {G.CLOTHS_2041, Value(2.0)}; invoke(t141621, NM(899), SITE(94566), t141622, uint32_t(2)); }); }), made(SHAPE(209), {Value(2.5)})}; call(G.sunshade_5763, undefined, t141620, uint32_t(4)); });
(void)({ const Value t141623 = S37_63480; ({ const Value t141624[] = {Value(0.0), Value(2.0)}; invoke(t141623, NM(1526), SITE(94567), t141624, uint32_t(2)); }); });
return undefined;
}
// rice 69541
Value w10416(const Call& c) { Globals& G = *now_; (void)c;     Value d_63635 = c[0]; Value t142020 = c[1]; if (t142020.undef()) t142020 = Value(0.0); Value shift_63636 = t142020; Value t142021 = c[2]; if (t142021.undef()) t142021 = Value(0.0); Value high4_63637 = t142021; 
Value a2_63638 = ({ Value t142022 = G.RICE_2084; element(t142022, element(f2616(Value(((num(d_63635) - 9.0) - num(shift_63636))), high4_63637), 0.0)); }); Value b_63639 = ({ Value t142023 = G.RICE_2084; element(t142023, element(f2616(Value((num(add(d_63635, Value(9.0))) - num(shift_63636))), high4_63637), 0.0)); }); Value m3_63640 = ({ const Value t142024 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t142025[] = {Value(function(w10417, "", 1, {a2_63638, b_63639}, 2))}; invoke(t142024, NM(41), SITE(94827), t142025, uint32_t(1)); }); });
return listed({({ const Value t142026[] = {element(m3_63640, 0.0), Value(98.0), Value(0.6)}; call(G.mix_26, undefined, t142026, uint32_t(3)); }), ({ const Value t142027[] = {element(m3_63640, 1.0), Value(124.0), Value(0.6)}; call(G.mix_26, undefined, t142027, uint32_t(3)); }), ({ const Value t142028[] = {element(m3_63640, 2.0), Value(62.0), Value(0.6)}; call(G.mix_26, undefined, t142028, uint32_t(3)); })});
}
// buffaloking 71340
Value w10526(const Call& c) { Globals& G = *now_; (void)c;     Value K_64540 = c[0]; Value q2_64541 = c[1]; Value T4_64542 = c[2]; 
(void)({ const Value t144532 = K_64540; ({ const Value t144533[] = {TX(1096), get(q2_64541, NM(64), SITE(96380)), get(q2_64541, NM(88), SITE(96381)), made(SHAPE(1681), {Value(1.0), Value(0.1), TX(7581), get(K_64540, NM(105), SITE(96382)), TX(7582)})}; invoke(t144532, NM(926), SITE(96383), t144533, uint32_t(4)); }); });
Value P14_64543 = ({ const Value t144534[] = {K_64540, get(T4_64542, NM(0), SITE(96384)), get(T4_64542, NM(33), SITE(96385)), get(T4_64542, NM(200), SITE(96386)), get(T4_64542, NM(205), SITE(96387))}; call(G.pen5_2078, undefined, t144534, uint32_t(5)); });
(void)({ const Value t144535 = P14_64543; ({ const Value t144536[] = {listed({listed({Value((-0.5)), Value(1.42)}), listed({Value(0.0), Value(1.6), Value(0.5), Value(1.42)}), listed({Value(0.4), Value(0.8)}), listed({Value((-0.4)), Value(0.8)})}), ({ const Value t144537 = T4_64542; ({ const Value t144538[] = {listed({Value(192.0), Value(58.0), Value(62.0)})}; invoke(t144537, NM(143), SITE(96388), t144538, uint32_t(1)); }); })}; invoke(t144535, NM(461), SITE(96389), t144536, uint32_t(2)); }); });
(void)({ const Value t144539 = P14_64543; ({ const Value t144540[] = {listed({listed({Value(0.7), Value(1.3)}), listed({Value(0.8), Value(0.8), Value(1.2), Value(0.9)})}), null, ({ const Value t144541 = T4_64542; ({ const Value t144542[] = {listed({Value(240.0), Value(180.0), Value(60.0)})}; invoke(t144541, NM(143), SITE(96390), t144542, uint32_t(1)); }); })}; invoke(t144539, NM(461), SITE(96391), t144540, uint32_t(3)); }); });
{ double e_64544 = 0.0;
for (; (e_64544 < 5.0); (e_64544 = (e_64544 + 1.0))) {
(void)({ const Value t144544 = K_64540; ({ const Value t144545[] = {({ Value t144547 = get(q2_64541, NM(64), SITE(96392)); add(t144547, ({ Value t144546 = listed({Value((-3.0)), Value((-2.0)), Value(2.4), Value(3.3), Value(4.2)}); element(t144546, e_64544); })); }), Value((num(get(q2_64541, NM(88), SITE(96393))) - 0.5)), ({ Obj* t144548 = object(5); copyInto(t144548, ({ const Value t144549 = K_64540; ({ const Value t144550[] = {({ Value t144551 = get(q2_64541, NM(92), SITE(96394)); add(t144551, Value(e_64544)); })}; invoke(t144549, NM(330), SITE(96395), t144550, uint32_t(1)); }); })); t144548->put(NM(96), Value(((e_64544 < 2.0) ? 1.0 : (-1.0)))); t144548->put(NM(95), ((e_64544 == 3.0) ? TX(51) : TX(949))); t144548->put(NM(10), ((e_64544 == 3.0) ? TX(614) : ({ 0.0; undefined; }))); t144548->put(NM(117), Value(((e_64544 == 4.0) ? 0.66 : 1.0))); Value{t144548}; })}; invoke(t144544, NM(107), SITE(96396), t144545, uint32_t(3)); }); });
} }
return undefined;
}
// shop 71920
Value w10559(const Call& c) { Globals& G = *now_; (void)c;     Value K_64809 = c[0]; Value i_64810 = c[1]; Value B12_64811 = c[2]; Value T4_64812 = c[3]; 
Value P14_64813 = ({ const Value t145286[] = {K_64809, ({ const Value t145287 = B12_64811; ({ const Value t145288[] = {Value(0.0)}; invoke(t145287, NM(90), SITE(96962), t145288, uint32_t(1)); }); }), ({ const Value t145289 = B12_64811; ({ const Value t145290[] = {Value(0.0)}; invoke(t145289, NM(207), SITE(96963), t145290, uint32_t(1)); }); }), get(B12_64811, NM(200), SITE(96964)), get(T4_64812, NM(205), SITE(96965))}; call(G.pen5_2078, undefined, t145286, uint32_t(5)); }); Value r_64814 = Value(function(w10560, "r", 1, {i_64810}, 2)); Value mat5_64815 = Value(function(w10561, "mat5", 1, {K_64809, T4_64812}, 2)); Value acc_64816 = ({ const Value t145291 = K_64809; ({ const Value t145292[] = {({ const Value t145293 = T4_64812; ({ const Value t145294[] = {get(T4_64812, NM(846), SITE(96966))}; invoke(t145293, NM(614), SITE(96967), t145294, uint32_t(1)); }); })}; invoke(t145291, NM(198), SITE(96968), t145292, uint32_t(1)); }); }); const Value t145295 = K_64809; needObject(t145295); Value c2_64817 = get(t145295, NM(110), SITE(96969)); Value L2_64818 = get(t145295, NM(154), SITE(96970));
(void)({ const double t145296 = 1.0; set(c2_64817, NM(144), Value(t145296), SITE(96971)); t145296; });
(void)({ const Value t145297 = P14_64813; ({ const Value t145298[] = {Value((-7.0)), Value(0.0), Value(15.0), Value(3.5), f10561(listed({Value(222.0), Value(214.0), Value(190.0)}), K_64809, T4_64812)}; invoke(t145297, NM(212), SITE(96972), t145298, uint32_t(5)); }); });
(void)({ const Value t145299 = P14_64813; ({ const Value t145300[] = {listed({listed({Value((-7.6)), Value(3.4)}), listed({Value((-7.2)), Value(4.0)}), listed({Value(8.2), Value(4.0)}), listed({Value(8.6), Value(3.4)})}), f10561(listed({Value(170.0), Value(172.0), Value(168.0)}), K_64809, T4_64812)}; invoke(t145299, NM(211), SITE(96973), t145300, uint32_t(2)); }); });
(void)({ const Value t145301 = P14_64813; ({ const Value t145302[] = {Value((-6.4)), Value(3.05), Value(13.8), Value(0.8), acc_64816}; invoke(t145301, NM(212), SITE(96974), t145302, uint32_t(5)); }); });
(void)({ const Value t145303 = P14_64813; ({ const Value t145304[] = {({ const Value t145305 = get(i_64810, NM(18), SITE(96975)); truthy(t145305) ? t145305 : TX(7600); }), Value(0.4), Value(3.24), Value(Jmin(0.56, (9.0 / num(lengthOf(({ const Value t145306 = get(i_64810, NM(18), SITE(96976)); truthy(t145306) ? t145306 : TX(7600); }), SITE(96977)))))), ({ const Value t145307 = K_64809; ({ const Value t145308[] = {G.WHITE12_2068, Value(0.95)}; invoke(t145307, NM(198), SITE(96978), t145308, uint32_t(2)); }); })}; invoke(t145303, NM(60), SITE(96979), t145304, uint32_t(5)); }); });
(void)({ const Value t145309 = T4_64812; ({ const Value t145310[] = {B12_64811}; invoke(t145309, NM(398), SITE(96980), t145310, uint32_t(1)); }); });
{ double e_64822 = 0.0;
for (; (e_64822 < 3.0); (e_64822 = (e_64822 + 1.0))) {
{ double q2_64823 = 0.0;
for (; ({ double t145313 = q2_64823; (t145313 < (4.0 - e_64822)); }); (q2_64823 = (q2_64823 + 1.0))) {
(void)({ const Value t145314 = P14_64813; ({ const Value t145315[] = {Value(({ double t145316 = ((-6.3) + (q2_64823 * 0.42)); (t145316 + (e_64822 * 0.21)); })), Value((e_64822 * 0.32)), Value(0.38), Value(0.3), f10561(({ Value t145318 = G.FRUIT3_2130; element(t145318, Jmod(({ double t145317 = q2_64823; (t145317 + e_64822); }), 5.0)); }), K_64809, T4_64812), Value(true)}; invoke(t145314, NM(212), SITE(96981), t145315, uint32_t(6)); }); });
} }
} }
Value pot_64819 = get(({ const Value t145319[] = {Value(3.0)}; call(G.areca_2095, undefined, t145319, uint32_t(1)); }), NM(194), SITE(96982));
for (Walk t145320(listed({Value((-8.6)), Value(9.2)})); t145320.next();) { Value a2_64824 = t145320.now();
{
(void)({ const Value t145321 = P14_64813; ({ const Value t145322[] = {Value((num(a2_64824) - 0.3)), Value(0.0), Value(0.8), Value(0.5), f10561(listed({Value(176.0), Value(108.0), Value(76.0)}), K_64809, T4_64812)}; invoke(t145321, NM(212), SITE(96983), t145322, uint32_t(5)); }); });
for (Walk t145323(pot_64819); t145323.next();) { Value g_64825 = t145323.now();
(void)({ const Value t145324 = P14_64813; ({ const Value t145325[] = {({ const Value t145326 = g_64825; ({ const Value t145327[] = {Value(function(w10562, "", 1, {a2_64824}, 2))}; invoke(t145326, NM(41), SITE(96984), t145327, uint32_t(1)); }); }), f10561(listed({Value(99.0), Value(119.0), Value(74.0)}), K_64809, T4_64812), Value(false)}; invoke(t145324, NM(211), SITE(96985), t145325, uint32_t(3)); }); });
}
}
}
(void)({ const Value t145328 = G.littles6_2136; ({ const Value t145329[] = {K_64809, made(SHAPE(1689), {get(i_64810, NM(86), SITE(96986)), add(get(i_64810, NM(64), SITE(96987)), Value(11.4)), Value(45.0)}), made(SHAPE(1690), {({ const Value t145330 = P14_64813; ({ const Value t145331[] = {Value(11.4)}; invoke(t145330, NM(90), SITE(96988), t145331, uint32_t(1)); }); }), ({ const Value t145332 = P14_64813; ({ const Value t145333[] = {Value(0.0)}; invoke(t145332, NM(207), SITE(96989), t145333, uint32_t(1)); }); }), get(B12_64811, NM(200), SITE(96990)), get(T4_64812, NM(205), SITE(96991)), mat5_64815, Value(function(w10563, "shade", 0, {}, 0)), r_64814})}; invoke(t145328, NM(2848), SITE(96992), t145329, uint32_t(3)); }); });
if (less(f10560(Value(4.0), i_64810), Value(0.8), 0)) {
{ double e_64828 = 0.0;
for (; (e_64828 < 3.0); (e_64828 = (e_64828 + 1.0))) {
(void)({ const Value t145335[] = {P14_64813, Value(((-3.0) + (e_64828 * 0.6))), f10561(listed({Value(190.0), Value(58.0), Value(48.0)}), K_64809, T4_64812)}; call(G.stool_2133, undefined, t145335, uint32_t(3)); });
} }
}
if (less(get(L2_64818, NM(189), SITE(96993)), Value(0.01), 1)) {
(void)({ const Value t145336[] = {K_64809, P14_64813, listed({listed({listed({Value((-7.2)), Value(4.05)}), listed({Value(8.2), Value(4.05)})})}), ({ Value t145338 = G.NEON3_2073; element(t145338, ({ Value t145337 = listed({TX(20), TX(22), TX(2050)}); element(t145337, Jmod(num(get(i_64810, NM(86), SITE(96994))), 3.0)); })); }), Value(1.2)}; call(G.tube4_2080, undefined, t145336, uint32_t(5)); });
}
return undefined;
}
// S7 73760
Value w10679(const Call& c) { (void)c;     Value w_65749 = c[0]; Value d_65750 = c[1]; Value h4_65751 = c[2]; Value at14_65752 = c[3]; Value m3_65753 = restArgs(c, 4); 
return made(SHAPE(1692), {listed({w_65749, d_65750, h4_65751}), at14_65752, m3_65753});
}
// clovemats 75137
Value w10795(const Call& c) { Globals& G = *now_; (void)c;     Value K_66510 = c[0]; Value q2_66511 = c[1]; Value T4_66512 = c[2]; 
Value P14_66513 = ({ const Value t150201[] = {K_66510, get(T4_66512, NM(0), SITE(99888)), get(T4_66512, NM(33), SITE(99889)), get(T4_66512, NM(200), SITE(99890)), get(T4_66512, NM(205), SITE(99891))}; call(G.pen5_2078, undefined, t150201, uint32_t(5)); }); Value f3_66514 = get(T4_66512, NM(143), SITE(99892));
{ double e_66515 = 0.0;
for (; (e_66515 < 4.0); (e_66515 = (e_66515 + 1.0))) {
{
double a2_66516 = ((-5.0) + (e_66515 * 2.7));
(void)({ const Value t150203 = P14_66513; ({ const Value t150204[] = {listed({listed({Value(a2_66516), Value(0.0)}), listed({Value((a2_66516 + 0.5)), Value(0.34)}), listed({Value((a2_66516 + 2.7)), Value(0.34)}), listed({Value((a2_66516 + 2.3)), Value(0.0)})}), ({ const Value t150205[] = {listed({Value(206.0), Value(184.0), Value(134.0)})}; call(f3_66514, undefined, t150205, uint32_t(1)); })}; invoke(t150203, NM(211), SITE(99893), t150204, uint32_t(2)); }); });
(void)({ const Value t150206 = P14_66513; ({ const Value t150207[] = {listed({listed({Value((a2_66516 + 0.3)), Value(0.06)}), listed({Value((a2_66516 + 0.62)), Value(0.28)}), listed({Value((a2_66516 + 2.4)), Value(0.28)}), listed({Value((a2_66516 + 2.1)), Value(0.06)})}), ({ const Value t150208[] = {({ Value t150210 = listed({listed({Value(122.0), Value(58.0), Value(44.0)}), listed({Value(176.0), Value(88.0), Value(54.0)}), listed({Value(92.0), Value(62.0), Value(48.0)}), listed({Value(196.0), Value(128.0), Value(62.0)})}); element(t150210, Jmod(double(i32(num(({ double t150209 = e_66515; add(Value(t150209), get(q2_66511, NM(92), SITE(99894))); }))) & i32(255.0)), 4.0)); })}; call(f3_66514, undefined, t150208, uint32_t(1)); }), Value(false)}; invoke(t150206, NM(211), SITE(99895), t150207, uint32_t(3)); }); });
}
} }
(void)({ const Value t150211 = K_66510; ({ const Value t150212[] = {Value((num(get(q2_66511, NM(64), SITE(99896))) - 2.4)), Value((num(get(q2_66511, NM(88), SITE(99897))) - 0.3)), ({ Obj* t150213 = object(3); copyInto(t150213, ({ const Value t150214 = K_66510; ({ const Value t150215[] = {get(q2_66511, NM(92), SITE(99898))}; invoke(t150214, NM(330), SITE(99899), t150215, uint32_t(1)); }); })); t150213->put(NM(95), TX(615)); t150213->put(NM(96), Value(1.0)); Value{t150213}; })}; invoke(t150211, NM(107), SITE(99900), t150212, uint32_t(3)); }); });
{ double e_66517 = 0.0;
for (; (e_66517 < 7.0); (e_66517 = (e_66517 + 1.0))) {
(void)({ const Value t150217 = P14_66513; ({ const Value t150218[] = {Value((6.6 + (Jmod(e_66517, 4.0) * 0.34))), Value((0.17 + (double(i32(e_66517) >> (u32(2.0) & 31)) * 0.3))), Value(0.18), ({ const Value t150219[] = {listed({Value(124.0), Value(131.0), Value(85.0)})}; call(f3_66514, undefined, t150219, uint32_t(1)); })}; invoke(t150217, NM(215), SITE(99901), t150218, uint32_t(4)); }); });
} }
(void)({ const Value t150220 = K_66510; ({ const Value t150221[] = {add(get(q2_66511, NM(64), SITE(99902)), Value(8.6)), get(q2_66511, NM(88), SITE(99903)), ({ Obj* t150222 = object(4); copyInto(t150222, ({ const Value t150223 = K_66510; ({ const Value t150224[] = {add(get(q2_66511, NM(92), SITE(99904)), Value(1.0))}; invoke(t150223, NM(330), SITE(99905), t150224, uint32_t(1)); }); })); t150222->put(NM(95), TX(856)); t150222->put(NM(517), TX(918)); t150222->put(NM(96), Value((-1.0))); Value{t150222}; })}; invoke(t150220, NM(107), SITE(99906), t150221, uint32_t(3)); }); });
return undefined;
}
// species 76037
Value w10854(const Call& c) { (void)c;     Value r_66725 = c[0]; 
return (less(r_66725, Value(0.44), 0) ? listed({TX(1962), Value(7.0), Value(12.0)}) : (less(r_66725, Value(0.7), 0) ? listed({TX(1963), Value(6.0), Value(10.0)}) : (less(r_66725, Value(0.88), 0) ? listed({TX(7517), Value(9.0), Value(15.0)}) : listed({TX(7526), Value(6.0), Value(10.0)}))));
}
// buyers2 76549
Value w10875(const Call& c) { (void)c;     Value S37_66759 = c[0]; Value l_66760 = c[1]; 
return ({ const Value t150560 = S37_66759; ({ const Value t150561[] = {Value(function(w10876, "", 0, {l_66760, S37_66759}, 2))}; invoke(t150560, NM(1015), SITE(100062), t150561, uint32_t(1)); }); });
}
// function 76704
Value w10899(const Call& c) { Globals& G = *now_; (void)c;   const Value S37_66822 = c.fn->held_()[0]; const Value P14_66823 = c.fn->held_()[1]; const Value mat5_66824 = c.fn->held_()[2];   
{ double k_66826 = 0.0;
for (; (k_66826 < 3.0); (k_66826 = (k_66826 + 1.0))) {
{ double e_66827 = 0.0;
for (; (e_66827 < 7.0); (e_66827 = (e_66827 + 1.0))) {
{
double x_66828 = ((-1.5) + (e_66827 * 0.5)); double y_66829 = (0.52 + (k_66826 * 0.6)); Value q2_66830 = ({ Value t150830 = G.PLASTIC_2040; element(t150830, Jmod(double(i32(num(({ double t150829 = ({ double t150828 = (e_66827 * 3.0); (t150828 + (k_66826 * 2.0)); }); add(Value(t150829), get(S37_66822, NM(92), SITE(100212))); }))) & i32(63.0)), 6.0)); });
(void)({ const Value t150831 = P14_66823; ({ const Value t150832[] = {listed({listed({Value((x_66828 - 0.19)), Value(y_66829)}), listed({Value((x_66828 - 0.2)), Value((y_66829 + 0.16))}), listed({Value((x_66828 - 0.1)), Value((y_66829 + 0.3))}), listed({Value((x_66828 + 0.08)), Value((y_66829 + 0.31))}), listed({Value((x_66828 + 0.19)), Value((y_66829 + 0.18))}), listed({Value((x_66828 + 0.2)), Value((y_66829 + 0.06))})}), ({ const Value t150833[] = {q2_66830}; call(mat5_66824, undefined, t150833, uint32_t(1)); })}; invoke(t150831, NM(211), SITE(100213), t150832, uint32_t(2)); }); });
(void)({ const Value t150834 = P14_66823; ({ const Value t150835[] = {Value((x_66828 + 0.02)), Value((y_66829 + 0.1)), Value(0.17), Value(0.09), ({ const Value t150836 = get(S37_66822, NM(968), SITE(100214)); ({ const Value t150837[] = {G.BLACK10_2039, Value(0.5)}; invoke(t150836, NM(198), SITE(100215), t150837, uint32_t(2)); }); }), Value(false)}; invoke(t150834, NM(212), SITE(100216), t150835, uint32_t(6)); }); });
}
} }
} }
return undefined;
}
// function 79887
Value w11168(const Call& c) { (void)c;   const double k_68376 = num(c.fn->held_()[0]);  Value p_68380 = c[0]; 
return ({ const Value t155134 = p_68380; ({ const Value t155135[] = {Value(function(w11169, "", 1, {Value(k_68376)}, 2))}; invoke(t155134, NM(41), SITE(102819), t155135, uint32_t(1)); }); });
}
// stonefort 81230
Value w11245(const Call& c) { Globals& G = *now_; (void)c;     Value K_68806 = c[0]; Value i_68807 = c[1]; Value T4_68808 = c[2]; 
Value P14_68809 = ({ const Value t156272[] = {K_68806, T4_68808}; call(G.P04_2379, undefined, t156272, uint32_t(2)); }); const Value t156273 = T4_68808; needObject(t156273); Value mat5_68810 = get(t156273, NM(206), SITE(103466)); Value r_68811 = get(t156273, NM(108), SITE(103467)); Value st4_68812 = ({ const Value t156274[] = {listed({Value(188.0), Value(178.0), Value(156.0)})}; call(mat5_68810, undefined, t156274, uint32_t(1)); }); Value dk_68813 = ({ const Value t156275[] = {listed({Value(150.0), Value(142.0), Value(124.0)})}; call(mat5_68810, undefined, t156275, uint32_t(1)); }); Value g_68814 = ({ const Value t156276[] = {listed({Value(126.0), Value(141.0), Value(94.0)})}; call(mat5_68810, undefined, t156276, uint32_t(1)); });
(void)({ const Value t156277 = P14_68809; ({ const Value t156278[] = {listed({listed({Value((-64.0)), Value((-1.2))}), listed({Value((-58.0)), Value(1.6)}), listed({Value(58.0), Value(1.6)}), listed({Value(64.0), Value((-1.2))})}), g_68814, Value(false)}; invoke(t156277, NM(211), SITE(103468), t156278, uint32_t(3)); }); });
(void)({ const Value t156279 = P14_68809; ({ const Value t156280[] = {listed({listed({Value((-46.0)), Value(0.6)}), listed({Value((-44.0)), Value(9.6)}), listed({Value(44.0), Value(9.6)}), listed({Value(46.0), Value(0.6)})}), dk_68813}; invoke(t156279, NM(211), SITE(103469), t156280, uint32_t(2)); }); });
for (Walk t156281(listed({Value((-1.0)), Value(1.0)})); t156281.next();) { Value d_68816 = t156281.now();
{
(void)({ const Value t156282 = P14_68809; ({ const Value t156283[] = {listed({listed({Value((num(d_68816) * 24.0)), Value(0.4)}), listed({Value((num(d_68816) * 27.0)), Value(10.0)}), listed({Value((num(d_68816) * 50.0)), Value(10.0)}), listed({Value((num(d_68816) * 55.0)), Value(0.4)})}), st4_68812}; invoke(t156282, NM(211), SITE(103470), t156283, uint32_t(2)); }); });
(void)({ const Value t156284 = P14_68809; ({ const Value t156285[] = {listed({listed({Value((num(d_68816) * 50.0)), Value(10.0)}), listed({Value((num(d_68816) * 55.0)), Value(0.4)}), listed({Value((num(d_68816) * 58.0)), Value(0.4)}), listed({Value((num(d_68816) * 53.0)), Value(10.0)})}), dk_68813}; invoke(t156284, NM(211), SITE(103471), t156285, uint32_t(2)); }); });
(void)({ const Value t156286 = P14_68809; ({ const Value t156287[] = {Value((less(d_68816, Value(0.0), 1) ? 27.0 : (-50.0))), Value(9.8), Value(23.0), Value(0.5), dk_68813}; invoke(t156286, NM(212), SITE(103472), t156287, uint32_t(5)); }); });
(void)({ const Value t156288 = P14_68809; ({ const Value t156289[] = {({ const Value t156290[] = {P14_68809, Value((num(d_68816) * 29.0)), Value((num(d_68816) * 48.0)), Value(5.0), Value(9.9), Value(11.0)}; call(G.rows__2419, undefined, t156290, uint32_t(6)); }), st4_68812, Value(Jmax(1.6, (1.8 * num(get(P14_68809, NM(200), SITE(103473))))))}; invoke(t156288, NM(213), SITE(103474), t156289, uint32_t(3)); }); });
double x_68817 = (num(d_68816) * 50.6);
(void)({ const Value t156291 = P14_68809; ({ const Value t156292[] = {Value((x_68817 - 1.5)), Value(9.4), Value(3.0), Value(3.6), st4_68812}; invoke(t156291, NM(212), SITE(103475), t156292, uint32_t(5)); }); });
(void)({ const Value t156293 = P14_68809; ({ const Value t156294[] = {Value((x_68817 - 0.3)), Value(11.0), Value(0.6), Value(0.9), ({ const Value t156295[] = {listed({Value(62.0), Value(58.0), Value(54.0)})}; call(mat5_68810, undefined, t156295, uint32_t(1)); }), Value(false)}; invoke(t156293, NM(212), SITE(103476), t156294, uint32_t(6)); }); });
(void)({ const Value t156296 = P14_68809; ({ const Value t156297[] = {listed({listed({Value((x_68817 - 1.8)), Value(13.0)}), listed({Value((x_68817 - 1.4)), Value(15.0), Value(x_68817), Value(15.2)}), listed({Value((x_68817 + 1.4)), Value(15.0), Value((x_68817 + 1.8)), Value(13.0)})}), st4_68812}; invoke(t156296, NM(461), SITE(103477), t156297, uint32_t(2)); }); });
(void)({ const Value t156298 = P14_68809; ({ const Value t156299[] = {Value(x_68817), Value(15.5), Value(0.35), st4_68812}; invoke(t156298, NM(215), SITE(103478), t156299, uint32_t(4)); }); });
}
}
(void)({ const Value t156300 = P14_68809; ({ const Value t156301[] = {({ const Value t156302[] = {P14_68809, Value((-21.0)), Value(21.0), Value(8.0), Value(9.6), Value(10.9)}; call(G.rows__2419, undefined, t156302, uint32_t(6)); }), dk_68813, Value(Jmax(1.6, (1.8 * num(get(P14_68809, NM(200), SITE(103479))))))}; invoke(t156300, NM(213), SITE(103480), t156301, uint32_t(3)); }); });
if (less(get(P14_68809, NM(200), SITE(103481)), Value(1.0), 1)) {
{ double e_68818 = 0.0;
for (; (e_68818 < 22.0); (e_68818 = (e_68818 + 1.0))) {
{
double x_68819 = ((num(({ const Value t156304[] = {Value(e_68818)}; call(r_68811, undefined, t156304, uint32_t(1)); })) - 0.5) * 96.0);
(void)({ const Value t156305 = P14_68809; ({ const Value t156306[] = {listed({listed({listed({Value(x_68819), Value((1.0 + (7.0 * num(({ const Value t156307[] = {Value((e_68818 + 30.0))}; call(r_68811, undefined, t156307, uint32_t(1)); })))))}), listed({Value((x_68819 + 2.4)), Value((1.0 + (7.0 * num(({ const Value t156308[] = {Value((e_68818 + 30.0))}; call(r_68811, undefined, t156308, uint32_t(1)); })))))})})}), ({ const Value t156309[] = {K_68806, Value(0.12)}; call(G.dark2_2381, undefined, t156309, uint32_t(2)); }), Value(0.9)}; invoke(t156305, NM(213), SITE(103482), t156306, uint32_t(3)); }); });
}
} }
}
(void)({ const Value t156310 = P14_68809; ({ const Value t156311[] = {Value((-3.0)), Value(0.4), Value(6.0), Value(5.4), ({ const Value t156312[] = {listed({Value(96.0), Value(84.0), Value(72.0)})}; call(mat5_68810, undefined, t156312, uint32_t(1)); })}; invoke(t156310, NM(212), SITE(103483), t156311, uint32_t(5)); }); });
(void)({ const Value t156313 = P14_68809; ({ const Value t156314[] = {listed({listed({Value((-3.6)), Value(5.8)}), listed({Value(0.0), Value(7.8)}), listed({Value(3.6), Value(5.8)})}), st4_68812}; invoke(t156313, NM(211), SITE(103484), t156314, uint32_t(2)); }); });
(void)({ const Value t156315 = P14_68809; ({ const Value t156316[] = {Value((-5.0)), Value(0.2), Value(10.0), Value(0.5), ({ const Value t156317[] = {listed({Value(140.0), Value(112.0), Value(84.0)})}; call(mat5_68810, undefined, t156317, uint32_t(1)); })}; invoke(t156315, NM(212), SITE(103485), t156316, uint32_t(5)); }); });
(void)({ const Value t156318 = P14_68809; ({ const Value t156319[] = {listed({listed({listed({Value(12.0), Value(9.6)}), listed({Value(12.0), Value(21.0)})})}), ({ const Value t156320[] = {listed({Value(222.0), Value(216.0), Value(200.0)})}; call(mat5_68810, undefined, t156320, uint32_t(1)); }), Value(1.5)}; invoke(t156318, NM(213), SITE(103486), t156319, uint32_t(3)); }); });
double s2_68815 = (0.3 * std::sin((num(get(K_68806, NM(105), SITE(103487))) * 2.2)));
(void)({ const Value t156321 = P14_68809; ({ const Value t156322[] = {listed({listed({Value(12.0), Value(20.8)}), listed({Value(15.0), Value((20.8 + s2_68815))}), listed({Value(18.0), Value((20.8 - (s2_68815 * 0.4)))}), listed({Value(18.0), Value((17.0 - (s2_68815 * 0.4)))}), listed({Value(15.0), Value((17.0 + s2_68815))}), listed({Value(12.0), Value(17.0)})}), ({ const Value t156323[] = {listed({Value(242.0), Value(238.0), Value(226.0)})}; call(mat5_68810, undefined, t156323, uint32_t(1)); })}; invoke(t156321, NM(211), SITE(103488), t156322, uint32_t(2)); }); });
(void)({ const Value t156324 = P14_68809; ({ const Value t156325[] = {listed({listed({listed({Value(12.3), Value(20.5)}), listed({Value(17.7), Value(17.2)})}), listed({listed({Value(12.3), Value(17.3)}), listed({Value(17.7), Value(20.5)})})}), ({ const Value t156326[] = {listed({Value(184.0), Value(60.0), Value(52.0)})}; call(mat5_68810, undefined, t156326, uint32_t(1)); }), Value(Jmax(1.0, (0.5 * num(get(P14_68809, NM(200), SITE(103489))))))}; invoke(t156324, NM(213), SITE(103490), t156325, uint32_t(3)); }); });
for (Walk t156327(listed({Value((-34.0)), Value((-30.0)), Value(33.0)})); t156327.next();) { Value x_68820 = t156327.now();
(void)({ const Value t156328 = P14_68809; ({ const Value t156329[] = {listed({listed({listed({x_68820, Value(10.6)}), listed({add(x_68820, Value(2.6)), Value(11.2)})})}), ({ const Value t156330[] = {listed({Value(74.0), Value(80.0), Value(78.0)})}; call(mat5_68810, undefined, t156330, uint32_t(1)); }), Value(Jmax(1.6, (0.6 * num(get(P14_68809, NM(200), SITE(103491))))))}; invoke(t156328, NM(213), SITE(103492), t156329, uint32_t(3)); }); });
}
(void)({ const Value t156331[] = {K_68806, P14_68809, listed({listed({Value((-3.4)), Value(4.6)}), listed({Value(3.4), Value(4.6)})}), G.WARM15_2372, Value(1.0), Value(3.0)}; call(G.lampRow_2128, undefined, t156331, uint32_t(6)); });
if (less(get(get(K_68806, NM(154), SITE(103493)), NM(189), SITE(103494)), Value(0.01), 1)) {
for (Walk t156332(listed({Value((-38.0)), Value(0.0), Value(38.0)})); t156332.next();) { Value x_68821 = t156332.now();
(void)({ const Value t156333[] = {K_68806, ({ const Value t156334 = P14_68809; ({ const Value t156335[] = {x_68821}; invoke(t156334, NM(90), SITE(103495), t156335, uint32_t(1)); }); }), ({ const Value t156336 = P14_68809; ({ const Value t156337[] = {Value(4.0)}; invoke(t156336, NM(207), SITE(103496), t156337, uint32_t(1)); }); }), Value((16.0 * num(get(P14_68809, NM(200), SITE(103497))))), listed({Value(255.0), Value(190.0), Value(120.0)}), Value((0.26 * num(get(get(K_68806, NM(154), SITE(103498)), NM(189), SITE(103499)))))}; call(G.glow2_2079, undefined, t156333, uint32_t(6)); });
}
}
if (truthy(({ const Value t156338[] = {K_68806}; call(G.day13_2384, undefined, t156338, uint32_t(1)); }))) {
{ double e_68822 = 0.0;
for (; (e_68822 < 5.0); (e_68822 = (e_68822 + 1.0))) {
(void)({ const Value t156340 = K_68806; ({ const Value t156341[] = {Value(({ double t156344 = (num(get(i_68807, NM(64), SITE(103500))) - 14.0); (t156344 + ({ double t156343 = (e_68822 * 6.0); (t156343 * num(({ const Value t156342[] = {Value((70.0 + e_68822))}; call(r_68811, undefined, t156342, uint32_t(1)); }))); })); })), Value(({ double t156345 = (num(get(i_68807, NM(88), SITE(103501))) - 3.0); (t156345 - e_68822); })), ({ Obj* t156346 = object(3); copyInto(t156346, ({ const Value t156347 = K_68806; ({ const Value t156348[] = {({ Value t156349 = get(i_68807, NM(86), SITE(103502)); add(t156349, Value(e_68822)); })}; invoke(t156347, NM(330), SITE(103503), t156348, uint32_t(1)); }); })); t156346->put(NM(96), Value((less(({ const Value t156350[] = {Value((80.0 + e_68822))}; call(r_68811, undefined, t156350, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)))); t156346->put(NM(10), ((e_68822 == 2.0) ? TX(614) : ({ 0.0; undefined; }))); Value{t156346}; })}; invoke(t156340, NM(107), SITE(103504), t156341, uint32_t(3)); }); });
} }
}
return undefined;
}
// function 81643
Value w11283(const Call& c) { (void)c;     Value x_69104 = c[0]; 
return listed({listed({x_69104, Value(0.0)}), listed({x_69104, Value(f11280(x_69104))})});
}
// bigwheel 81975
Value w11312(const Call& c) { Globals& G = *now_; (void)c;     Value K_69322 = c[0]; Value i_69323 = c[1]; Value T4_69324 = c[2]; 
Value P14_69325 = ({ const Value t158027[] = {K_69322, T4_69324}; call(G.P04_2379, undefined, t158027, uint32_t(2)); }); const Value t158028 = T4_69324; needObject(t158028); Value mat5_69326 = get(t158028, NM(206), SITE(104360)); Value m3_69327 = get(t158028, NM(200), SITE(104361)); Value r_69328 = get(t158028, NM(108), SITE(104362)); double R3_69329 = 58.0; double H6_69330 = 64.0; Value w_69331 = ({ const Value t158029[] = {listed({Value(236.0), Value(238.0), Value(236.0)})}; call(mat5_69326, undefined, t158029, uint32_t(1)); }); double a0_69332 = (num(get(K_69322, NM(105), SITE(104363))) * 0.012); Value q2_69333 = ({ Value t158031 = listed({get(G.NEON3_2073, NM(786), SITE(104364)), get(G.NEON3_2073, NM(1516), SITE(104365)), get(G.NEON3_2073, NM(2847), SITE(104366)), get(G.NEON3_2073, NM(876), SITE(104367))}); element(t158031, Jmod(std::floor(num(({ double t158030 = (num(get(K_69322, NM(105), SITE(104368))) / 9.0); add(Value(t158030), get(i_69323, NM(86), SITE(104369))); }))), 4.0)); });
(void)({ const Value t158032 = P14_69325; ({ const Value t158033[] = {listed({listed({listed({Value((-26.0)), Value(0.0)}), listed({Value(0.0), Value(H6_69330)})}), listed({listed({Value(26.0), Value(0.0)}), listed({Value(0.0), Value(H6_69330)})}), listed({listed({Value((-17.0)), Value(0.0)}), listed({Value(0.0), Value(H6_69330)})}), listed({listed({Value(17.0), Value(0.0)}), listed({Value(0.0), Value(H6_69330)})})}), w_69331, Value(Jmax(1.3, (1.4 * num(m3_69327))))}; invoke(t158032, NM(213), SITE(104370), t158033, uint32_t(3)); }); });
(void)({ const Value t158034 = P14_69325; ({ const Value t158035[] = {({ const Value t158036 = global(NM(136), SITE(104371)); ({ const Value t158037[] = {made(SHAPE(10), {Value(24.0)}), Value(function(w11314, "", 2, {Value(H6_69330), Value(a0_69332), Value(R3_69329)}, 2))}; invoke(t158036, NM(80), SITE(104372), t158037, uint32_t(2)); }); }), ({ const Value t158038 = K_69322; ({ const Value t158039[] = {({ const Value t158040 = K_69322; ({ const Value t158041[] = {({ const Value t158042 = K_69322; ({ const Value t158043[] = {get(i_69323, NM(88), SITE(104373)), ({ const Value t158044 = get(K_69322, NM(154), SITE(104374)); ({ const Value t158045[] = {listed({Value(206.0), Value(210.0), Value(210.0)})}; invoke(t158044, NM(237), SITE(104375), t158045, uint32_t(1)); }); })}; invoke(t158042, NM(256), SITE(104376), t158043, uint32_t(2)); }); }), get(get(K_69322, NM(154), SITE(104377)), NM(63), SITE(104378)), Value((0.4 * (1.0 - num(get(get(K_69322, NM(154), SITE(104379)), NM(231), SITE(104380))))))}; invoke(t158040, NM(199), SITE(104381), t158041, uint32_t(3)); }); }), Value(0.6)}; invoke(t158038, NM(198), SITE(104382), t158039, uint32_t(2)); }); }), Value(0.7)}; invoke(t158034, NM(213), SITE(104383), t158035, uint32_t(3)); }); });

(void)({ const Value t158046 = P14_69325; ({ const Value t158047[] = {f11315(1.0, R3_69329, H6_69330), w_69331, Value(Jmax(1.4, (1.2 * num(m3_69327))))}; invoke(t158046, NM(213), SITE(104384), t158047, uint32_t(3)); }); });
(void)({ const Value t158048 = P14_69325; ({ const Value t158049[] = {f11315(0.94, R3_69329, H6_69330), w_69331, Value(1.0)}; invoke(t158048, NM(213), SITE(104385), t158049, uint32_t(3)); }); });
(void)({ const Value t158050[] = {K_69322, P14_69325, f11315(0.97, R3_69329, H6_69330), q2_69333, Value(1.4)}; call(G.tube4_2080, undefined, t158050, uint32_t(5)); });
{ double e_69343 = 0.0;
for (; (e_69343 < 30.0); (e_69343 = (e_69343 + 1.0))) {
{
const Value t158053 = listOf(f11313((a0_69332 + ({ double t158052 = (e_69343 / 30.0); (t158052 * G.TAU42_2370); })), 1.045, R3_69329, H6_69330)); Value x_69344 = element(t158053, 0.0); Value y_69345 = element(t158053, 1.0);
(void)({ const Value t158054 = P14_69325; ({ const Value t158055[] = {x_69344, y_69345, Value(1.9), ({ const Value t158056 = K_69322; ({ const Value t158057[] = {({ const Value t158058 = K_69322; ({ const Value t158059[] = {({ const Value t158060 = K_69322; ({ const Value t158061[] = {({ const Value t158062 = K_69322; ({ const Value t158063[] = {get(i_69323, NM(88), SITE(104386)), ({ const Value t158064 = get(K_69322, NM(154), SITE(104387)); ({ const Value t158065[] = {listed({Value(120.0), Value(160.0), Value(180.0)})}; invoke(t158064, NM(237), SITE(104388), t158065, uint32_t(1)); }); })}; invoke(t158062, NM(256), SITE(104389), t158063, uint32_t(2)); }); }), get(get(K_69322, NM(154), SITE(104390)), NM(63), SITE(104391)), Value((0.3 * (1.0 - num(get(get(K_69322, NM(154), SITE(104392)), NM(231), SITE(104393))))))}; invoke(t158060, NM(199), SITE(104394), t158061, uint32_t(3)); }); }), q2_69333, Value((0.5 * num(get(get(K_69322, NM(154), SITE(104395)), NM(189), SITE(104396)))))}; invoke(t158058, NM(199), SITE(104397), t158059, uint32_t(3)); }); })}; invoke(t158056, NM(198), SITE(104398), t158057, uint32_t(1)); }); }), Value(less(m3_69327, Value(0.7), 1))}; invoke(t158054, NM(215), SITE(104399), t158055, uint32_t(5)); }); });
}
} }
(void)({ const Value t158066 = P14_69325; ({ const Value t158067[] = {Value(0.0), Value(H6_69330), Value(3.4), w_69331}; invoke(t158066, NM(215), SITE(104400), t158067, uint32_t(4)); }); });
(void)({ const Value t158068 = P14_69325; ({ const Value t158069[] = {Value((-46.0)), Value(0.0), Value(92.0), Value(9.0), ({ const Value t158070[] = {listed({Value(222.0), Value(214.0), Value(200.0)})}; call(mat5_69326, undefined, t158070, uint32_t(1)); })}; invoke(t158068, NM(212), SITE(104401), t158069, uint32_t(5)); }); });
(void)({ const Value t158071 = P14_69325; ({ const Value t158072[] = {Value((-40.0)), Value(1.0), Value(80.0), Value(4.0), ({ const Value t158073[] = {K_69322, Value(0.3)}; call(G.glass_2387, undefined, t158073, uint32_t(2)); })}; invoke(t158071, NM(212), SITE(104402), t158072, uint32_t(5)); }); });
if (less(get(get(K_69322, NM(154), SITE(104403)), NM(189), SITE(104404)), Value(0.01), 1)) {
(void)({ const Value t158074[] = {K_69322, ({ const Value t158075 = P14_69325; ({ const Value t158076[] = {Value(0.0)}; invoke(t158075, NM(90), SITE(104405), t158076, uint32_t(1)); }); }), ({ const Value t158077 = P14_69325; ({ const Value t158078[] = {Value(H6_69330)}; invoke(t158077, NM(207), SITE(104406), t158078, uint32_t(1)); }); }), Value((74.0 * num(m3_69327))), q2_69333, Value((0.34 * num(get(get(K_69322, NM(154), SITE(104407)), NM(189), SITE(104408)))))}; call(G.glow2_2079, undefined, t158074, uint32_t(6)); });
}
for (Walk t158079(listed({Value((-56.0)), Value(54.0), Value(64.0)})); t158079.next();) { Value x_69346 = t158079.now();
(void)({ double t158082 = (13.0 + (3.0 * num(({ const Value t158080[] = {add(x_69346, Value(80.0))}; call(r_69328, undefined, t158080, uint32_t(1)); })))); double t158083 = double(i32(num(add(get(i_69323, NM(86), SITE(104409)), x_69346))) & i32(1023.0)); f2823(K_69322, P14_69325, x_69346, Value(t158082), Value(t158083), ({ const Value t158081[] = {G.LEAF2_2375}; call(mat5_69326, undefined, t158081, uint32_t(1)); }), TX(2033)); });
}
return undefined;
}
// function 82376
Value w11361(const Call& c) { Globals& G = *now_; (void)c;   const Value K_69628 = c.fn->held_()[0]; const Value q2_69629 = c.fn->held_()[1]; const double dir_69631 = num(c.fn->held_()[2]); const Value u_69632 = c.fn->held_()[3]; const Value T4_69630 = c.fn->held_()[4]; const Value f3_69634 = c.fn->held_()[5];   
const Value t158955 = listOf(({ const Value t158953[] = {K_69628, ({ Value t158954 = get(q2_69629, NM(64), SITE(104899)); add(t158954, Value((dir_69631 * num(u_69632)))); }), get(q2_69629, NM(88), SITE(104900))}; call(G.foot4_2120, undefined, t158953, uint32_t(3)); })); Value x_69635 = element(t158955, 0.0); Value y_69636 = element(t158955, 1.0); Value m3_69637 = element(t158955, 2.0); Value P14_69638 = ({ const Value t158956[] = {K_69628, x_69635, y_69636, m3_69637, get(T4_69630, NM(205), SITE(104901)), Value(dir_69631)}; call(G.pen5_2078, undefined, t158956, uint32_t(6)); }); Value c0_69639 = ({ const Value t158957[] = {listed({Value(44.0), Value(40.0), Value(40.0)})}; call(f3_69634, undefined, t158957, uint32_t(1)); }); double w_69640 = (num(u_69632) * 3.4);
(void)({ const double t158958 = 0.9; set(get(K_69628, NM(110), SITE(104902)), NM(144), Value(t158958), SITE(104903)); t158958; });
for (Walk t158959(listed({listed({Value((-0.5)), Value(0.0), Value(1.0)}), listed({Value(0.42), Value(2.0), Value(1.0)}), listed({Value((-0.6)), Value(M_PI), Value(0.0)}), listed({Value(0.5), Value((M_PI + 2.0)), Value(0.0)})})); t158959.next();) { const Value t158960 = listOf(t158959.now()); Value a__69641 = element(t158960, 0.0); Value ph_69642 = element(t158960, 1.0); Value far6_69643 = element(t158960, 2.0);
{
double s2_69644 = (0.16 * std::sin(num(add(Value(w_69640), ph_69642))));
(void)({ const Value t158961 = P14_69638; ({ const Value t158962[] = {listed({listed({listed({a__69641, Value(0.5)}), listed({add(a__69641, Value(s2_69644)), Value(0.06)}), listed({add(add(a__69641, Value(s2_69644)), Value(0.1)), Value(0.04)})})}), (truthy(far6_69643) ? ({ const Value t158963[] = {listed({Value(32.0), Value(30.0), Value(30.0)})}; call(f3_69634, undefined, t158963, uint32_t(1)); }) : c0_69639), Value(Jmax(2.0, (0.22 * num(m3_69637))))}; invoke(t158961, NM(213), SITE(104904), t158962, uint32_t(3)); }); });
}
}
(void)({ const Value t158964 = P14_69638; ({ const Value t158965[] = {listed({listed({Value((-0.86)), Value(0.7)}), listed({Value((-0.8)), Value(1.04), Value((-0.2)), Value(1.0)}), listed({Value(0.3), Value(0.98), Value(0.6), Value(0.9)}), listed({Value(0.66), Value(0.5), Value(0.5), Value(0.42)}), listed({Value(0.0), Value(0.32), Value((-0.7)), Value(0.42)}), listed({Value((-0.92)), Value(0.5), Value((-0.86)), Value(0.7)})}), c0_69639}; invoke(t158964, NM(461), SITE(104905), t158965, uint32_t(2)); }); });
(void)({ const Value t158966 = P14_69638; ({ const Value t158967[] = {Value(0.82), Value(0.8), Value(0.2), c0_69639}; invoke(t158966, NM(215), SITE(104906), t158967, uint32_t(4)); }); });
(void)({ const Value t158968 = P14_69638; ({ const Value t158969[] = {Value(0.74), Value(0.98), Value(0.07), c0_69639, Value(false)}; invoke(t158968, NM(215), SITE(104907), t158969, uint32_t(5)); }); });
(void)({ const Value t158970 = P14_69638; ({ const Value t158971[] = {listed({listed({Value(0.9), Value(0.84)}), listed({Value(1.14), Value(0.74)}), listed({Value(1.1), Value(0.64)}), listed({Value(0.88), Value(0.66)})}), ({ const Value t158972[] = {listed({Value(150.0), Value(118.0), Value(88.0)})}; call(f3_69634, undefined, t158972, uint32_t(1)); })}; invoke(t158970, NM(211), SITE(104908), t158971, uint32_t(2)); }); });
return undefined;
}
// r 82591
Value f11379(double n3_69721, Value K_69712, Value i_69714) { Globals& G = *now_; 
return ({ const Value t159152[] = {get(get(K_69712, NM(101), SITE(105010)), NM(86), SITE(105011)), Value((2720.0 + n3_69721)), i_69714}; call(G.hash_29, undefined, t159152, uint32_t(3)); });
}
// soundAt 84077
Value w11499(const Call& c) { Globals& G = *now_; (void)c;     Value w_70028 = c[0]; Value s2_70029 = c[1]; 
Value r_70030 = ({ const Value t159660[] = {w_70028, s2_70029}; call(G.roofOver_2504, undefined, t159660, uint32_t(2)); });
return (!truthy(r_70030) ? TX(26) : (truthy(({ const Value t159666[] = {w_70028, s2_70029}; call(G.lockAt_2484, undefined, t159666, uint32_t(2)); })) ? TX(645) : (equal(r_70030, TX(1400)) ? TX(1400) : ({ const Value t159665 = ({ Value t159662; t159662 = ({ const Value t159664 = ({ const Value t159663[] = {w_70028, s2_70029}; call(G.hallAt_2503, undefined, t159663, uint32_t(2)); }); if (t159664.none()) goto L159661; get(t159664, NM(9), SITE(105396)); }); L159661: t159662; }); truthy(t159665) ? t159665 : TX(645); }))));
}
// clock 84950
Value w11603(const Call& c) { Globals& G = *now_; (void)c;     Value B12_70601 = c[0]; Value w_70602 = c[1]; Value h4_70603 = c[2]; 
(void)({ const Value t160806 = B12_70601; ({ const Value t160807[] = {Value((-1.5)), Value(0.0), Value(3.0), h4_70603, listed({Value(206.0), Value(190.0), Value(160.0)})}; invoke(t160806, NM(212), SITE(105903), t160807, uint32_t(5)); }); });
(void)({ const Value t160808 = B12_70601; ({ const Value t160809[] = {Value((-1.7)), Value(0.0), Value(3.4), Value(1.0), listed({Value(176.0), Value(166.0), Value(150.0)})}; invoke(t160808, NM(212), SITE(105904), t160809, uint32_t(5)); }); });
(void)({ const Value t160810 = B12_70601; ({ const Value t160811[] = {Value((-1.8)), h4_70603, Value(3.6), Value(0.5), listed({Value(176.0), Value(166.0), Value(150.0)})}; invoke(t160810, NM(212), SITE(105905), t160811, uint32_t(5)); }); });
(void)({ const Value t160812[] = {B12_70601, listed({listed({Value((-1.9)), add(h4_70603, Value(0.5))}), listed({Value(0.0), add(h4_70603, Value(5.0))}), listed({Value(1.9), add(h4_70603, Value(0.5))})}), element(G.ROOFS4_2550, 0.0)}; call(G.tiles2_2548, undefined, t160812, uint32_t(3)); });
(void)({ const Value t160813 = B12_70601; ({ const Value t160814[] = {listed({listed({Value(0.0), add(h4_70603, Value(5.0))}), listed({Value(0.0), add(h4_70603, Value(6.4))})}), listed({Value(210.0), Value(180.0), Value(90.0)}), Value(0.1)}; invoke(t160813, NM(204), SITE(105906), t160814, uint32_t(3)); }); });
(void)({ const Value t160815 = B12_70601; ({ const Value t160816[] = {Value(0.0), add(h4_70603, Value(6.4)), Value(0.2), listed({Value(226.0), Value(190.0), Value(96.0)})}; invoke(t160815, NM(215), SITE(105907), t160816, uint32_t(4)); }); });
(void)({ const Value t160817 = B12_70601; ({ const Value t160818[] = {Value(0.0), Value((num(h4_70603) - 1.8)), Value(1.15), listed({Value(70.0), Value(60.0), Value(50.0)})}; invoke(t160817, NM(215), SITE(105908), t160818, uint32_t(4)); }); });
(void)({ const Value t160819 = B12_70601; ({ const Value t160820[] = {Value(0.0), Value((num(h4_70603) - 1.8)), Value(1.0), ({ const Value t160821 = B12_70601; ({ const Value t160822[] = {listed({Value(255.0), Value(246.0), Value(220.0)}), Value(1.0), Value(0.95)}; invoke(t160821, NM(81), SITE(105909), t160822, uint32_t(3)); }); })}; invoke(t160819, NM(215), SITE(105910), t160820, uint32_t(4)); }); });
{ double i_70604 = 0.0;
for (; (i_70604 < 12.0); (i_70604 = (i_70604 + 1.0))) {
{
double a2_70605 = ({ double t160824 = (i_70604 / 12.0); (t160824 * G.TAU45_2537); });
(void)({ const Value t160825 = B12_70601; ({ const Value t160826[] = {listed({listed({Value((std::cos(a2_70605) * 0.78)), Value(((num(h4_70603) - 1.8) + (std::sin(a2_70605) * 0.78)))}), listed({Value((std::cos(a2_70605) * 0.92)), Value(((num(h4_70603) - 1.8) + (std::sin(a2_70605) * 0.92)))})}), listed({Value(50.0), Value(46.0), Value(42.0)}), Value(0.07)}; invoke(t160825, NM(204), SITE(105911), t160826, uint32_t(3)); }); });
}
} }
{ double y_70606 = 2.4;
for (; ({ double t160828 = y_70606; (t160828 < (num(h4_70603) - 4.0)); }); (void)(y_70606 = (y_70606 + 3.0))) {
(void)({ const Value t160829[] = {B12_70601, Value((-0.45)), Value(y_70606), Value(0.9), Value(1.4), G.WARM17_2519, Value(1.0), Value(0.0)}; call(G.win2_2546, undefined, t160829, uint32_t(8)); });
} }
(void)({ const Value t160830 = B12_70601; ({ const Value t160831[] = {listed({listed({Value((-0.6)), Value(0.0)}), listed({Value((-0.6)), Value(1.6)}), listed({Value((-0.6)), Value(2.2), Value(0.0), Value(2.2)}), listed({Value(0.6), Value(2.2), Value(0.6), Value(1.6)}), listed({Value(0.6), Value(0.0)})}), listed({Value(84.0), Value(62.0), Value(46.0)}), Value(0.5)}; invoke(t160830, NM(211), SITE(105912), t160831, uint32_t(3)); }); });
return undefined;
}
// boatup 85262
Value w11642(const Call& c) { (void)c;     Value E2_70775 = c[0]; 
(void)({ const Value t161251 = E2_70775; ({ const Value t161252[] = {TX(8018), Value(0.0), Value(0.0), Value(8.0), Value(6.4), Value(double(i32(num(get(E2_70775, NM(92), SITE(106205)))) & i32(3.0)))}; invoke(t161251, NM(427), SITE(106206), t161252, uint32_t(6)); }); });
if (less(get(E2_70775, NM(903), SITE(106207)), Value(0.3), 1)) {
(void)({ const Value t161253 = E2_70775; ({ const Value t161254[] = {Value(1.0), Value((-1.6)), made(SHAPE(1746), {TX(173), Value(1.0), Value(0.0)}), Value(0.0), Value((-0.7))}; invoke(t161253, NM(889), SITE(106208), t161254, uint32_t(5)); }); });
}
return undefined;
}
// function 89089
Value w11846(const Call& c) { (void)c;   const Value up6_71638 = c.fn->held_()[0]; const Value u_71643 = c.fn->held_()[1];  const Value t163513 = listOf(c[0]); Value x_71644 = element(t163513, 0.0); Value y_71645 = element(t163513, 1.0); Value i_71646 = c[1]; 
return listed({x_71644, add(y_71645, Value(((num(element(element(up6_71638, i_71646), 1.0)) - num(y_71645)) * num(u_71643))))});
}
// meadow 90532
Value w11966(const Call& c) { (void)c;     Value t164746 = c[0]; if (t164746.undef()) t164746 = listed({Value(102.0), Value(120.0), Value(73.0)}); Value g_72199 = t164746; Value t164747 = c[1]; if (t164747.undef()) t164747 = listed({Value(148.0), Value(134.0), Value(92.0)}); Value w_72200 = t164747; 
return Value(function(w11967, "", 1, {g_72199, w_72200}, 2));
}
// torii 90682
Value w11985(const Call& c) { Globals& G = *now_; (void)c;     Value K_72341 = c[0]; Value P14_72342 = c[1]; Value x_72343 = c[2]; Value h4_72344 = c[3]; Value t165029 = c[4]; if (t165029.undef()) t165029 = G.VERM_2786; Value q2_72345 = t165029; Value t165030 = c[5]; if (t165030.undef()) t165030 = Value(object()); Value o_72346 = t165030; 
Value f3_72347 = ({ const Value t165032 = get(o_72346, NM(143), SITE(108432)); truthy(t165032) ? t165032 : ({ const Value t165031[] = {K_72341}; call(G.near6_2075, undefined, t165031, uint32_t(1)); }); }); Value col_72348 = ({ const Value t165033[] = {q2_72345}; call(f3_72347, undefined, t165033, uint32_t(1)); }); Value dk_72349 = ({ const Value t165034[] = {((equal(get(o_72346, NM(173), SITE(108434)), Value(1.0)) || !truthy(get(o_72346, NM(173), SITE(108435)))) ? listed({Value(58.0), Value(54.0), Value(54.0)}) : get(o_72346, NM(173), SITE(108433)))}; call(f3_72347, undefined, t165034, uint32_t(1)); }); double s2_72350 = (num(h4_72344) * 0.36); double w_72351 = (num(h4_72344) * 0.042); double W8_72352 = (num(h4_72344) * 0.66); double y_72353 = (num(h4_72344) * 0.9); Value P210_72354 = P14_72342;

(void)({ const Value t165035 = P14_72342; ({ const Value t165036[] = {Value(({ double t165037 = (num(x_72343) - s2_72350); (t165037 - (num(h4_72344) * 0.1)); })), Value((num(h4_72344) * 0.7)), Value(((s2_72350 + (num(h4_72344) * 0.1)) * 2.0)), Value((num(h4_72344) * 0.056)), col_72348}; invoke(t165035, NM(212), SITE(108436), t165036, uint32_t(5)); }); });
(void)f11986((-1.0), P210_72354, x_72343, s2_72350, w_72351, y_72353, col_72348);
(void)f11986(1.0, P210_72354, x_72343, s2_72350, w_72351, y_72353, col_72348);
(void)({ const Value t165038 = P14_72342; ({ const Value t165039[] = {Value((num(x_72343) - (num(h4_72344) * 0.03))), Value((num(h4_72344) * 0.75)), Value((num(h4_72344) * 0.06)), Value((num(h4_72344) * 0.14)), col_72348}; invoke(t165038, NM(212), SITE(108437), t165039, uint32_t(5)); }); });
(void)({ const Value t165040 = P14_72342; ({ const Value t165041[] = {Value((num(x_72343) - (W8_72352 * 0.9))), Value((num(h4_72344) * 0.88)), Value((W8_72352 * 1.8)), Value((num(h4_72344) * 0.046)), col_72348}; invoke(t165040, NM(212), SITE(108438), t165041, uint32_t(5)); }); });
(void)({ const Value t165042 = P14_72342; ({ const Value t165043[] = {listed({listed({Value((num(x_72343) - W8_72352)), Value(({ double t165044 = (num(h4_72344) * 0.965); (t165044 + (num(h4_72344) * 0.03)); }))}), listed({Value((num(x_72343) - (W8_72352 * 0.5))), Value((num(h4_72344) * 0.925)), x_72343, Value((num(h4_72344) * 0.925))}), listed({add(x_72343, Value((W8_72352 * 0.5))), Value((num(h4_72344) * 0.925)), add(x_72343, Value(W8_72352)), Value(({ double t165045 = (num(h4_72344) * 0.965); (t165045 + (num(h4_72344) * 0.03)); }))}), listed({add(x_72343, Value((W8_72352 * 1.02))), Value(({ double t165046 = (num(h4_72344) * 1.02); (t165046 + (num(h4_72344) * 0.02)); }))}), listed({add(x_72343, Value((W8_72352 * 0.5))), Value((num(h4_72344) * 0.985)), x_72343, Value((num(h4_72344) * 0.985))}), listed({Value((num(x_72343) - (W8_72352 * 0.5))), Value((num(h4_72344) * 0.985)), Value((num(x_72343) - (W8_72352 * 1.02))), Value(({ double t165047 = (num(h4_72344) * 1.02); (t165047 + (num(h4_72344) * 0.02)); }))})}), (truthy(get(o_72346, NM(870), SITE(108439))) ? col_72348 : dk_72349)}; invoke(t165042, NM(461), SITE(108440), t165043, uint32_t(2)); }); });
if (!truthy(get(o_72346, NM(870), SITE(108441)))) {
for (Walk t165048(listed({Value((-1.0)), Value(1.0)})); t165048.next();) { Value d_72357 = t165048.now();
(void)({ const Value t165049 = P14_72342; ({ const Value t165050[] = {Value((num(add(x_72343, Value((num(d_72357) * s2_72350)))) - (w_72351 * 1.15))), Value(0.0), Value((w_72351 * 2.3)), Value((num(h4_72344) * 0.075)), dk_72349}; invoke(t165049, NM(212), SITE(108442), t165050, uint32_t(5)); }); });
}
}
if (truthy(({ const Value t165051 = get(o_72346, NM(18), SITE(108443)); !truthy(t165051) ? t165051 : Value(((num(h4_72344) * num(get(P14_72342, NM(200), SITE(108444)))) > 34.0)); }))) {
{
(void)({ const Value t165052 = P14_72342; ({ const Value t165053[] = {Value((num(x_72343) - (num(h4_72344) * 0.055))), Value((num(h4_72344) * 0.745)), Value((num(h4_72344) * 0.11)), Value((num(h4_72344) * 0.15)), ({ const Value t165054[] = {listed({Value(44.0), Value(42.0), Value(42.0)})}; call(f3_72347, undefined, t165054, uint32_t(1)); })}; invoke(t165052, NM(212), SITE(108445), t165053, uint32_t(5)); }); });
(void)({ const Value t165055[] = {K_72341, P14_72342, get(o_72346, NM(18), SITE(108446)), x_72343, Value((num(h4_72344) * 0.89)), Value((num(h4_72344) * 0.065)), ({ const Value t165056 = K_72341; ({ const Value t165057[] = {({ const Value t165058 = get(K_72341, NM(154), SITE(108447)); ({ const Value t165059[] = {listed({Value(226.0), Value(184.0), Value(92.0)})}; invoke(t165058, NM(237), SITE(108448), t165059, uint32_t(1)); }); })}; invoke(t165056, NM(198), SITE(108449), t165057, uint32_t(1)); }); })}; call(G.down2_2800, undefined, t165055, uint32_t(7)); });
}
}
if (truthy(get(o_72346, NM(1635), SITE(108450)))) {
(void)({ const Value t165060[] = {K_72341, P14_72342, Value((num(x_72343) - s2_72350)), add(x_72343, Value(s2_72350)), Value((num(h4_72344) * 0.7)), Value((num(h4_72344) * 0.06))}; call(G.rope_2813, undefined, t165060, uint32_t(6)); });
}
return undefined;
}
// to 90873
Value f12015(Value n3_72528, Value q2_72529, Value u_72530, Value l2_72525) { Globals& G = *now_; 
if (truthy(element(l2_72525, n3_72528))) {
(void)({ const Value t165367 = ({ const Value t165365[] = {element(l2_72525, n3_72528), q2_72529, ({ const Value t165366[] = {u_72530}; call(G.clamp_25, undefined, t165366, uint32_t(1)); })}; call(G.rgb4_2796, undefined, t165365, uint32_t(3)); }); put(l2_72525, n3_72528, t165367); t165367; });
}
return undefined;
}
// function 90943
Value w12023(const Call& c) { (void)c;   const Value k_72578 = c.fn->held_()[0]; const Value RG_72569 = c.fn->held_()[1];  Value e_72579 = c[0]; 
return ({ const bool t165462 = equal(element(e_72579, 0.0), k_72578); !t165462 ? Value(t165462) : ({ Value t165460; t165460 = ({ const Value t165461 = element(RG_72569, k_72578); if (t165461.none()) goto L165459; get(t165461, NM(2890), SITE(108599)); }); L165459: t165460; }); });
}
// function 90944
Value w12024(const Call& c) { (void)c;   const Value mid6_72574 = c.fn->held_()[0];  Value a3_72580 = c[0]; Value b_72581 = c[1]; 
return Value(({ double t165463 = std::fabs((num(get(a3_72580, NM(64), SITE(108600))) - num(mid6_72574))); (t165463 - std::fabs((num(get(b_72581, NM(64), SITE(108601))) - num(mid6_72574)))); }));
}
// whole 91357
Value w12034(const Call& c) { Globals& G = *now_; (void)c;     Value n3_72627 = c[0]; Value f3_72628 = c[1]; Value K_72629 = c[2]; Value P14_72630 = c[3]; Value a2_72631 = c[4]; Value w_72632 = c[5]; Value s2_72633 = c[6]; Value X_72634 = c[7]; Value o_72635 = restArgs(c, 8); 
return ({ const Value t165533[] = {K_72629, glue({n3_72627, s2_72633, TX(103), Value(Jround(num(add(X_72634, a2_72631))))}), ({ const Value t165534 = P14_72630; ({ const Value t165535[] = {Value(0.0)}; invoke(t165534, NM(90), SITE(108634), t165535, uint32_t(1)); }); }), ({ const Value t165536 = P14_72630; ({ const Value t165537[] = {Value(0.0)}; invoke(t165536, NM(207), SITE(108635), t165537, uint32_t(1)); }); }), get(P14_72630, NM(200), SITE(108636)), listed({Value((num(a2_72631) - 5.0)), Value(90.0), add(add(a2_72631, w_72632), Value(5.0)), Value(2.0)}), Value(function(w12035, "", 2, {f3_72628, a2_72631, w_72632, s2_72633, X_72634, o_72635}, 2)), Value(function(w12036, "", 1, {P14_72630}, 2))}; call(G.kept4_1523, undefined, t165533, uint32_t(8)); });
}
// function 92876
Value w12098(const Call& c) { Globals& G = *now_; (void)c;   const Value K_72959 = c.fn->held_()[0]; const Value P14_72960 = c.fn->held_()[1]; const Value seed2_72962 = c.fn->held_()[2];  const Value t166005 = listOf(c[0]); Value a2_72963 = element(t166005, 0.0); Value h4_72964 = element(t166005, 1.0); Value n3_72965 = element(t166005, 2.0); Value e_72966 = c[1]; 
return ({ const Value t166006[] = {K_72959, P14_72960, a2_72963, h4_72964, n3_72965, ({ const Value t166007[] = {add(seed2_72962, e_72966), Value(6.0)}; call(G.mod2_2855, undefined, t166007, uint32_t(2)); })}; call(G.grow2_2842, undefined, t166006, uint32_t(6)); });
}
// dam 93765
Value w12125(const Call& c) { Globals& G = *now_; (void)c;     Value K_73181 = c[0]; Value i_73182 = c[1]; Value T4_73183 = c[2]; 
(void)({ const double t166613 = 0.9; set(get(K_73181, NM(110), SITE(109177)), NM(144), Value(t166613), SITE(109178)); t166613; });
Value P14_73184 = ({ const Value t166614[] = {K_73181, get(T4_73183, NM(90), SITE(109179)), add(get(T4_73183, NM(33), SITE(109180)), Value(1.0)), Value((num(get(T4_73183, NM(200), SITE(109181))) * 0.42)), get(T4_73183, NM(204), SITE(109182))}; call(G.pen6_2792, undefined, t166614, uint32_t(5)); }); Value q2_73185 = get(T4_73183, NM(206), SITE(109183));
(void)({ const Value t166615 = P14_73184; ({ const Value t166616[] = {listed({listed({Value((-120.0)), Value(70.0)}), listed({Value((-96.0)), Value(0.0)}), listed({Value(96.0), Value(0.0)}), listed({Value(120.0), Value(70.0)})}), ({ const Value t166617[] = {listed({Value(188.0), Value(186.0), Value(178.0)})}; call(q2_73185, undefined, t166617, uint32_t(1)); })}; invoke(t166615, NM(211), SITE(109184), t166616, uint32_t(2)); }); });
(void)({ const Value t166618 = P14_73184; ({ const Value t166619[] = {({ const Value t166620 = global(NM(136), SITE(109185)); ({ const Value t166621[] = {made(SHAPE(10), {Value(13.0)}), Value(function(w12126, "", 2, {}, 2))}; invoke(t166620, NM(80), SITE(109186), t166621, uint32_t(2)); }); }), ({ const Value t166622[] = {listed({Value(164.0), Value(162.0), Value(154.0)})}; call(q2_73185, undefined, t166622, uint32_t(1)); }), Value(0.8)}; invoke(t166618, NM(213), SITE(109187), t166619, uint32_t(3)); }); });
(void)({ const Value t166623 = P14_73184; ({ const Value t166624[] = {Value((-122.0)), Value(69.0), Value(244.0), Value(4.0), ({ const Value t166625[] = {listed({Value(204.0), Value(202.0), Value(194.0)})}; call(q2_73185, undefined, t166625, uint32_t(1)); })}; invoke(t166623, NM(212), SITE(109188), t166624, uint32_t(5)); }); });
for (Walk t166626(listed({Value((-20.0)), Value(0.0), Value(20.0)})); t166626.next();) { Value a2_73188 = t166626.now();
{
(void)({ const Value t166627 = P14_73184; ({ const Value t166628[] = {Value((num(a2_73188) - 6.0)), Value(60.0), Value(12.0), Value(11.0), ({ const Value t166629[] = {listed({Value(110.0), Value(120.0), Value(126.0)})}; call(q2_73185, undefined, t166629, uint32_t(1)); })}; invoke(t166627, NM(212), SITE(109189), t166628, uint32_t(5)); }); });
(void)({ const Value t166630 = P14_73184; ({ const Value t166631[] = {listed({listed({Value((num(a2_73188) - 5.0)), Value(60.0)}), listed({add(a2_73188, Value(5.0)), Value(60.0)}), listed({add(a2_73188, Value(7.0)), Value(0.0)}), listed({Value((num(a2_73188) - 7.0)), Value(0.0)})}), ({ const Value t166632 = K_73181; ({ const Value t166633[] = {({ const Value t166634 = K_73181; ({ const Value t166635[] = {get(i_73182, NM(88), SITE(109190)), ({ const Value t166636 = get(K_73181, NM(154), SITE(109191)); ({ const Value t166637[] = {listed({Value(214.0), Value(224.0), Value(228.0)})}; invoke(t166636, NM(237), SITE(109192), t166637, uint32_t(1)); }); })}; invoke(t166634, NM(256), SITE(109193), t166635, uint32_t(2)); }); }), Value(0.8)}; invoke(t166632, NM(198), SITE(109194), t166633, uint32_t(2)); }); }), Value(false)}; invoke(t166630, NM(211), SITE(109195), t166631, uint32_t(3)); }); });
}
}
{ double e_73189 = 0.0;
for (; (e_73189 < 3.0); (e_73189 = (e_73189 + 1.0))) {
(void)({ const Value t166639 = P14_73184; ({ const Value t166640[] = {Value(((-23.0) + (e_73189 * 20.0))), Value(71.0), Value(6.0), Value(8.0), ({ const Value t166641[] = {listed({Value(206.0), Value(90.0), Value(66.0)})}; call(q2_73185, undefined, t166641, uint32_t(1)); })}; invoke(t166639, NM(212), SITE(109196), t166640, uint32_t(5)); }); });
} }
(void)({ const Value t166642[] = {K_73181, P14_73184, Value(0.0), Value(0.0), Value(14.0), Value(16.0), Value(0.8), get(i_73182, NM(86), SITE(109197))}; call(G.steam_2850, undefined, t166642, uint32_t(8)); });
if (less(({ const Value t166643[] = {K_73181}; call(G.eve3_2801, undefined, t166643, uint32_t(1)); }), Value(0.2), 1)) {
{ double e_73190 = 0.0;
for (; (e_73190 < 9.0); (e_73190 = (e_73190 + 1.0))) {
(void)({ const Value t166645 = T4_73183; ({ const Value t166646[] = {({ const Value t166647 = P14_73184; ({ const Value t166648[] = {Value(((-110.0) + (e_73190 * 27.0)))}; invoke(t166647, NM(90), SITE(109198), t166648, uint32_t(1)); }); }), ({ const Value t166649 = P14_73184; ({ const Value t166650[] = {Value(75.0)}; invoke(t166649, NM(207), SITE(109199), t166650, uint32_t(1)); }); }), Value(1.4)}; invoke(t166645, NM(190), SITE(109200), t166646, uint32_t(3)); }); });
} }
}
return undefined;
}
// frogs 95023
Value w12246(const Call& c) { Globals& G = *now_; (void)c;     Value K_74017 = c[0]; Value q2_74018 = c[1]; Value T4_74019 = c[2]; 
const Value t169052 = K_74017; needObject(t169052); Value c2_74020 = get(t169052, NM(110), SITE(110456)); Value L2_74021 = get(t169052, NM(154), SITE(110457));
{ double e_74022 = 0.0;
for (; (e_74022 < 5.0); (e_74022 = (e_74022 + 1.0))) {
{
Value u_74023 = ({ Value t169054 = get(K_74017, NM(105), SITE(110458)); double t169055 = e_74022; f47(t169054, 0.35, t169055, Value(5.0), get(q2_74018, NM(92), SITE(110459))); }); Value m3_74024 = get(T4_74019, NM(200), SITE(110460)); const Value t169060 = listOf(({ const Value t169056 = T4_74019; ({ const Value t169057[] = {({ Value t169059 = get(q2_74018, NM(64), SITE(110461)); add(t169059, Value(((num(({ const Value t169058[] = {get(q2_74018, NM(92), SITE(110462)), Value(e_74022)}; call(G.hash_29, undefined, t169058, uint32_t(2)); })) - 0.5) * 14.0))); })}; invoke(t169056, NM(6), SITE(110463), t169057, uint32_t(1)); }); })); Value x_74025 = element(t169060, 0.0); Value y_74026 = element(t169060, 1.0);
(void)({ const Value t169065 = ({ const Value t169061 = K_74017; ({ const Value t169062[] = {({ const Value t169063 = K_74017; ({ const Value t169064[] = {get(L2_74021, NM(246), SITE(110464)), G.WHITE23_2781, Value(0.3)}; invoke(t169063, NM(199), SITE(110465), t169064, uint32_t(3)); }); }), Value((0.35 * (1.0 - num(u_74023))))}; invoke(t169061, NM(198), SITE(110466), t169062, uint32_t(2)); }); }); set(c2_74020, NM(140), t169065, SITE(110467)); t169065; });
(void)({ const double t169066 = 0.8; set(c2_74020, NM(144), Value(t169066), SITE(110468)); t169066; });
(void)({ const Value t169067 = c2_74020; invoke(t169067, NM(141), SITE(110469), nullptr, uint32_t(0)); });
(void)({ const Value t169068 = c2_74020; ({ const Value t169069[] = {x_74025, y_74026, Value(((0.1 + (0.6 * num(u_74023))) * num(m3_74024))), Value(((0.02 + (0.09 * num(u_74023))) * num(m3_74024))), Value(0.0), Value(0.0), Value(G.TAU52_2780)}; invoke(t169068, NM(142), SITE(110470), t169069, uint32_t(7)); }); });
(void)({ const Value t169070 = c2_74020; invoke(t169070, NM(145), SITE(110471), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// price 95913
Value w12340(const Call& c) { Globals& G = *now_; (void)c;     Value K_74628 = c[0]; Value i_74629 = c[1]; Value B12_74630 = c[2]; Value T4_74631 = c[3]; Value x_74632 = c[4]; 
Value P14_74633 = ({ const Value t170826[] = {K_74628, ({ const Value t170827 = B12_74630; ({ const Value t170828[] = {x_74632}; invoke(t170827, NM(90), SITE(111475), t170828, uint32_t(1)); }); }), ({ const Value t170829 = B12_74630; ({ const Value t170830[] = {Value(0.0), x_74632}; invoke(t170829, NM(207), SITE(111476), t170830, uint32_t(2)); }); }), get(B12_74630, NM(200), SITE(111477)), get(T4_74631, NM(205), SITE(111478))}; call(G.pen6_2792, undefined, t170826, uint32_t(5)); }); Value n3_74635 = ({ const Value t170831 = get(i_74629, NM(457), SITE(111479)); truthy(t170831) ? t170831 : Value(1.7); });
(void)({ const Value t170832 = P14_74633; ({ const Value t170833[] = {listed({listed({listed({Value((-1.2)), Value(0.0)}), listed({Value((-1.2)), Value(7.4)})}), listed({listed({Value(1.2), Value(0.0)}), listed({Value(1.2), Value(7.4)})})}), f12341(listed({Value(170.0), Value(174.0), Value(176.0)}), K_74628, T4_74631), Value(Jmax(1.6, (0.16 * num(get(P14_74633, NM(200), SITE(111480))))))}; invoke(t170832, NM(213), SITE(111481), t170833, uint32_t(3)); }); });
(void)({ const Value t170834[] = {K_74628, P14_74633, Value((-1.7)), Value(6.1), Value(3.4), Value(1.7), TX(8221), get(T4_74631, NM(846), SITE(111482)), made(SHAPE(524), {Value(1.0)})}; call(G.plate3_2807, undefined, t170834, uint32_t(9)); });
(void)({ const Value t170835 = listed({listed({TX(8228), n3_74635, element(G.HOSE_2972, 0.0)}), listed({TX(8229), add(n3_74635, Value(0.11)), element(G.HOSE_2972, 1.0)}), listed({TX(8230), Value((num(n3_74635) - 0.2)), element(G.HOSE_2972, 2.0)})}); ({ const Value t170836[] = {Value(function(w12343, "", 2, {P14_74633, K_74628, T4_74631}, 2))}; invoke(t170835, NM(12), SITE(111483), t170836, uint32_t(1)); }); });
return undefined;
}
// near 96974
Value w12410(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_74860 = c[0]; 
if ((less(s2_74860, add(({ Value t171162 = get(self, NM(78), SITE(111649)); add(t171162, Value(({ Value t171161 = get(self, NM(97), SITE(111650)); (num(t171161) * G.STEP9_3022); }))); }), Value(3000.0)), 1) || less(s2_74860, Value((num(({ Value t171164 = get(self, NM(78), SITE(111651)); add(t171164, Value(({ Value t171163 = get(self, NM(200), SITE(111652)); (num(t171163) * G.STEP9_3022); }))); })) - 3000.0)), 0))) {
{
(void)({ const Value t171165 = self; ({ const Value t171166[] = {Value((num(s2_74860) - 1200.0))}; invoke(t171165, NM(2905), SITE(111653), t171166, uint32_t(1)); }); });
return Value(true);
}
}
return Value(false);
}
// function 97996
Value w12472(const Call& c) { (void)c;   const Value G15_75087 = c.fn->held_()[0]; const Value F6_75082 = c.fn->held_()[1];  Value q2_75111 = c[0]; Value i_75112 = c[1]; 
return ({ double t171626 = Jmax(num(q2_75111), num(element(G15_75087, i_75112))); add(Value(t171626), get(F6_75082, NM(616), SITE(112038))); });
}
// glowed 100776
Value f12705(Value f3_76394, Value q2_76395, Value fine_76387) { Globals& G = *now_; 
return ({ const Value t174151[] = {q2_76395, Value(({ double t174152 = (0.72 + (0.42 * Jpow(std::cos((((Jmod(num(get(f3_76394, NM(64), SITE(113665))), 24.0) / 24.0) * M_PI) * 2.0)), 2.0))); (t174152 + (truthy(fine_76387) ? 0.0 : 0.1)); }))}; call(G.dim6_3191, undefined, t174151, uint32_t(2)); });
}
// function 100779
Value w12708(const Call& c) { (void)c;   const Value P14_76393 = c.fn->held_()[0]; Box* j_76396 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value f3_76400 = c[0]; 
return element(({ Value t174158 = ({ const Value t174157[] = {f3_76400}; call(P14_76393, undefined, t174157, uint32_t(1)); }); element(t174158, add(j_76396->v, Value(1.0))); }), 0.0);
}
// function 101058
Value w12791(const Call& c) { (void)c;     Value e_76814 = c[0]; 
return Value(({ Value t174734 = element(e_76814, 1.0); less(t174734, element(e_76814, 0.0), 1); }));
}
// across2 101683
Value f12932(Value key7_77502, double o_77503, double w_77504, double y_77505, double h4_77506, Value put5_77456, Value f3_77500, Value out8_77447) { 
return ({ const Value t175674[] = {key7_77502, f12925(f3_77500, Value((o_77503 - (w_77504 / 2.0))), Value(y_77505), out8_77447), f12925(f3_77500, Value((o_77503 + (w_77504 / 2.0))), Value(y_77505), out8_77447), f12925(f3_77500, Value((o_77503 + (w_77504 / 2.0))), Value((y_77505 + h4_77506)), out8_77447), f12925(f3_77500, Value((o_77503 - (w_77504 / 2.0))), Value((y_77505 + h4_77506)), out8_77447)}; call(put5_77456, undefined, t175674, uint32_t(5)); });
}
// quad 104381
Value w13060(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_77925 = c[0]; Value b_77926 = c[1]; Value c2_77927 = c[2]; Value d_77928 = c[3]; Value col_77929 = c[4]; Value t176507 = c[5]; if (t176507.undef()) t176507 = Value(3.0); Value k_77930 = t176507; Value t176508 = c[6]; if (t176508.undef()) t176508 = G.Z22_3374; Value wa_77931 = t176508; Value t176509 = c[7]; if (t176509.undef()) t176509 = G.Z22_3374; Value wb_77932 = t176509; Value t176510 = c[8]; if (t176510.undef()) t176510 = G.Z22_3374; Value wc2_77933 = t176510; Value t176511 = c[9]; if (t176511.undef()) t176511 = G.Z22_3374; Value wd_77934 = t176511; Value t176512 = c[10]; if (t176512.undef()) t176512 = col_77929; Value c22_77935 = t176512; 
(void)({ const Value t176513 = self; ({ Arr* t176514 = array(4); t176514->push(a2_77925); t176514->push(col_77929); t176514->push(k_77930); spread(t176514, wa_77931); const Value t176514r = invoke(t176513, NM(427), SITE(115295), t176514->a, uint32_t(t176514->n)); keep(t176514); t176514r; }); });
(void)({ const Value t176515 = self; ({ Arr* t176516 = array(4); t176516->push(b_77926); t176516->push(col_77929); t176516->push(k_77930); spread(t176516, wb_77932); const Value t176516r = invoke(t176515, NM(427), SITE(115296), t176516->a, uint32_t(t176516->n)); keep(t176516); t176516r; }); });
(void)({ const Value t176517 = self; ({ Arr* t176518 = array(4); t176518->push(c2_77927); t176518->push(c22_77935); t176518->push(k_77930); spread(t176518, wc2_77933); const Value t176518r = invoke(t176517, NM(427), SITE(115297), t176518->a, uint32_t(t176518->n)); keep(t176518); t176518r; }); });
(void)({ const Value t176519 = self; ({ Arr* t176520 = array(4); t176520->push(a2_77925); t176520->push(col_77929); t176520->push(k_77930); spread(t176520, wa_77931); const Value t176520r = invoke(t176519, NM(427), SITE(115298), t176520->a, uint32_t(t176520->n)); keep(t176520); t176520r; }); });
(void)({ const Value t176521 = self; ({ Arr* t176522 = array(4); t176522->push(c2_77927); t176522->push(c22_77935); t176522->push(k_77930); spread(t176522, wc2_77933); const Value t176522r = invoke(t176521, NM(427), SITE(115299), t176522->a, uint32_t(t176522->n)); keep(t176522); t176522r; }); });
(void)({ const Value t176523 = self; ({ Arr* t176524 = array(4); t176524->push(d_77928); t176524->push(c22_77935); t176524->push(k_77930); spread(t176524, wd_77934); const Value t176524r = invoke(t176523, NM(427), SITE(115300), t176524->a, uint32_t(t176524->n)); keep(t176524); t176524r; }); });
return undefined;
}
// work 105298
Value w13247(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_78883 = c[0]; Value most_78884 = c[1]; Value t178372 = c[2]; if (t178372.undef()) t178372 = Value(7.0); Value budget_78885 = t178372; Value t178373 = c[3]; if (t178373.undef()) t178373 = Value(0.0); Value lead_78886 = t178373; 
Value t0_78887 = ({ const Value t178374 = global(NM(1009), SITE(116981)); invoke(t178374, NM(919), SITE(116982), nullptr, uint32_t(0)); });
Value n3_78888 = ({ const Value t178375 = get(self, NM(103), SITE(116983)); ({ const Value t178376[] = {Value(8.0)}; invoke(t178375, NM(1399), SITE(116984), t178376, uint32_t(1)); }); });
if (truthy(get(self, NM(299), SITE(116985)))) {
{
(void)(n3_78888 = ({ Value t178379 = n3_78888; add(t178379, ({ const Value t178377 = get(self, NM(299), SITE(116986)); ({ const Value t178378[] = {self, s2_78883, Value((num(budget_78885) * 0.7))}; invoke(t178377, NM(1170), SITE(116987), t178378, uint32_t(3)); }); })); }));
if (less(Value((num(({ const Value t178380 = global(NM(1009), SITE(116988)); invoke(t178380, NM(919), SITE(116989), nullptr, uint32_t(0)); })) - num(t0_78887))), budget_78885, 1)) {
return n3_78888;
}
}
}
for (Walk t178381(({ const Value t178382 = get(self, NM(183), SITE(116990)); invoke(t178382, NM(1277), SITE(116991), nullptr, uint32_t(0)); })); t178381.next();) { Value q2_78890 = t178381.now();
if ((((!truthy(get(q2_78890, NM(2176), SITE(116992))) && !truthy(({ const Value t178384 = get(get(self, NM(30), SITE(116993)), NM(71), SITE(116994)); !truthy(t178384) ? t178384 : ({ const Value t178383[] = {get(self, NM(30), SITE(116995)), add(get(q2_78890, NM(64), SITE(116996)), Value(50.0))}; call(G.near11_3307, undefined, t178383, uint32_t(2)); }); }))) && ({ Value t178386 = ({ Value t178385 = get(q2_78890, NM(64), SITE(116997)); add(t178385, Value(G.PIECE_3352)); }); less(t178386, Value(((num(s2_78883) - 10.0) + Jmin(0.0, num(lead_78886)))), 1); })) && ((num(get(q2_78890, NM(64), SITE(116998))) - num(s2_78883)) < (330.0 + Jmax(0.0, num(lead_78886)))))) {
{
(void)({ const bool t178387 = true; set(q2_78890, NM(2176), Value(t178387), SITE(116999)); t178387; });
(void)({ const Value t178388 = get(self, NM(812), SITE(117000)); ({ const Value t178389[] = {self, q2_78890, G.NEARD_3361, made(SHAPE(1902), {({ const Value t178392 = ({ const Value t178390 = get(q2_78890, NM(73), SITE(117001)); ({ const Value t178391[] = {Value(function(w13248, "", 1, {}, 2))}; invoke(t178390, NM(4), SITE(117002), t178391, uint32_t(1)); }); }); ({ const Value t178393[] = {(truthy(get(self, NM(299), SITE(117007))) ? ({ const Value t178394 = get(self, NM(299), SITE(117003)); ({ const Value t178395[] = {get(q2_78890, NM(64), SITE(117004)), add(get(q2_78890, NM(64), SITE(117005)), Value(100.0))}; invoke(t178394, NM(2176), SITE(117006), t178395, uint32_t(2)); }); }) : Value(array()))}; invoke(t178392, NM(366), SITE(117008), t178393, uint32_t(1)); }); }), ({ const Value t178396 = get(q2_78890, NM(73), SITE(117009)); ({ const Value t178397[] = {Value(function(w13249, "", 1, {}, 2))}; invoke(t178396, NM(4), SITE(117010), t178397, uint32_t(1)); }); }), ({ const Value t178398 = get(q2_78890, NM(73), SITE(117011)); ({ const Value t178399[] = {Value(function(w13250, "", 1, {}, 2))}; invoke(t178398, NM(4), SITE(117012), t178399, uint32_t(1)); }); })})}; invoke(t178388, NM(1010), SITE(117013), t178389, uint32_t(4)); }); });
if ((less((n3_78888 = Value((num(n3_78888) + 1.0))), Value(2.0), 1) && less(Value((num(({ const Value t178400 = global(NM(1009), SITE(117014)); invoke(t178400, NM(919), SITE(117015), nullptr, uint32_t(0)); })) - num(t0_78887))), budget_78885, 1))) {
return n3_78888;
}
}
}
}
Value all6_78889 = Value(array());
for (Walk t178401(({ const Value t178402 = get(self, NM(183), SITE(117016)); invoke(t178402, NM(1277), SITE(117017), nullptr, uint32_t(0)); })); t178401.next();) { Value q2_78894 = t178401.now();
for (Walk t178403(get(q2_78894, NM(419), SITE(117018))); t178403.next();) { Value i_78895 = t178403.now();
{
if (truthy(get(i_78895, NM(1695), SITE(117019)))) {
continue;
}
double d_78896 = (num(get(i_78895, NM(90), SITE(117020))) - num(s2_78883)); Value want_78897 = ({ const Value t178404[] = {Value(Jmax(num((equal(get(i_78895, NM(9), SITE(117022)), TX(652)) ? get(i_78895, NM(88), SITE(117021)) : Value(0.0))), (d_78896 - Jmax(0.0, num(lead_78886)))))}; call(G.levelAt_3359, undefined, t178404, uint32_t(1)); });
if (truthy(({ const bool t178408 = (d_78896 < Jmin((-60.0), num(lead_78886))); t178408 ? Value(t178408) : ({ const Value t178407 = ({ const Value t178405 = get(i_78895, NM(838), SITE(117023)); !truthy(t178405) ? t178405 : Value(less(get(i_78895, NM(401), SITE(117024)), want_78897, 3)); }); !truthy(t178407) ? t178407 : Value(!truthy(({ const Value t178406 = get(i_78895, NM(365), SITE(117025)); !truthy(t178406) ? t178406 : Value((d_78896 < 700.0)); }))); }); }))) {
continue;
}
(void)({ const Value t178409 = all6_78889; ({ const Value t178410[] = {listed({Value(({ double t178412 = (truthy(get(i_78895, NM(838), SITE(117027))) ? (less(get(i_78895, NM(401), SITE(117026)), want_78897, 0) ? 300.0 : 2500.0) : 0.0); (t178412 + (std::fabs(d_78896) * (truthy(({ const Value t178411 = get(i_78895, NM(838), SITE(117028)); !truthy(t178411) ? t178411 : Value(less(get(i_78895, NM(401), SITE(117029)), want_78897, 0)); })) ? 0.5 : 1.0))); })), i_78895, q2_78894, (truthy(get(i_78895, NM(838), SITE(117031))) ? Value(Jmax(num(want_78897), num(get(i_78895, NM(401), SITE(117030))))) : want_78897)})}; invoke(t178409, NM(5), SITE(117032), t178410, uint32_t(1)); }); });
}
}
}
(void)({ const Value t178413 = all6_78889; ({ const Value t178414[] = {Value(function(w13251, "", 2, {}, 2))}; invoke(t178413, NM(21), SITE(117033), t178414, uint32_t(1)); }); });
for (Walk t178415(all6_78889); t178415.next();) { const Value t178416 = listOf(t178415.now()); Value i_78900 = element(t178416, 1.0); Value q2_78901 = element(t178416, 2.0); Value l_78902 = element(t178416, 3.0);
{
if ((less(n3_78888, most_78884, 3) || less(Value((num(({ const Value t178417 = global(NM(1009), SITE(117034)); invoke(t178417, NM(919), SITE(117035), nullptr, uint32_t(0)); })) - num(t0_78887))), budget_78885, 1))) {
break;
}
(void)({ const Value t178418 = self; ({ const Value t178419[] = {i_78900, q2_78901, l_78902}; invoke(t178418, NM(1325), SITE(117036), t178419, uint32_t(3)); }); });
(n3_78888 = Value((num(n3_78888) + 1.0)));
}
}
(void)({ const double t178421 = Jmax(0.0, ({ Value t178420 = lengthOf(all6_78889, SITE(117037)); (num(t178420) - num(n3_78888)); })); set(self, NM(1567), Value(t178421), SITE(117038)); t178421; });
return n3_78888;
}
// back 108374
Value w13478(const Call& c) { Globals& G = *now_; (void)c;     Value P14_79935 = c[0]; 
(void)({ const Value t181078[] = {P14_79935, ({ const Value t181079[] = {Value((-52.0)), Value(178.0), Value(52.0), Value(226.0), Value(9.0)}; call(G.bx_3413, undefined, t181079, uint32_t(5)); }), Value(178.0), Value(226.0), Value(3.0)}; call(G.one5_3456, undefined, t181078, uint32_t(5)); });
(void)({ const Value t181080 = P14_79935; ({ const Value t181081[] = {({ const Value t181082[] = {Value((-52.0)), Value(211.0), Value(52.0), Value(226.0), Value(7.0)}; call(G.bx_3413, undefined, t181082, uint32_t(5)); }), listed({Value(190.0), Value(184.0), Value(168.0)}), Value(0.22)}; invoke(t181080, NM(166), SITE(119143), t181081, uint32_t(3)); }); });
(void)({ const Value t181083 = P14_79935; ({ const Value t181084[] = {({ const Value t181085[] = {Value((-104.0)), Value(74.0), Value(104.0), Value(266.0), Value(8.0)}; call(G.bx_3413, undefined, t181085, uint32_t(5)); }), Value(0.6), TX(2448), Value(0.4)}; invoke(t181083, NM(168), SITE(119144), t181084, uint32_t(4)); }); });
(void)({ const Value t181086 = P14_79935; ({ const Value t181087[] = {({ const Value t181088[] = {Value((-10.0)), Value(160.0), Value(10.0), Value(164.0), Value(1.4)}; call(G.bx_3413, undefined, t181088, uint32_t(5)); }), TX(2434), Value(0.7)}; invoke(t181086, NM(166), SITE(119145), t181087, uint32_t(3)); }); });
Value L2_79936 = listed({listed({Value(96.0), Value(78.0)}), listed({Value(112.0), Value(78.0)}), listed({Value(112.0), Value(128.0)}), listed({Value(100.0), Value(134.0)})});
(void)({ const Value t181089[] = {P14_79935, L2_79936, TX(8373), Value(true), Value(4.0), TX(2434)}; call(G.lam_6156, undefined, t181089, uint32_t(6)); });
(void)({ const Value t181090[] = {P14_79935, Value(46.0), Value(74.0), TX(1557), Value(114.0), Value(102.0), Value(1.0)}; call(G.bump2_6159, undefined, t181090, uint32_t(7)); });
(void)({ const Value t181091[] = {P14_79935, Value(61.0), TX(1812)}; call(G.plate4_6160, undefined, t181091, uint32_t(3)); });
(void)({ const Value t181092 = P14_79935; ({ const Value t181093[] = {({ const Value t181094[] = {Value(66.0), Value(52.0), Value(84.0), Value(56.0), Value(1.0)}; call(G.bx_3413, undefined, t181094, uint32_t(5)); }), TX(8325)}; invoke(t181092, NM(76), SITE(119146), t181093, uint32_t(2)); }); });
(void)({ const Value t181095 = P14_79935; ({ const Value t181096[] = {TX(1411), ({ const Value t181097[] = {Value((-14.0)), Value(262.0), Value(14.0), Value(265.0), Value(1.0)}; call(G.bx_3413, undefined, t181097, uint32_t(5)); })}; invoke(t181095, NM(225), SITE(119147), t181096, uint32_t(2)); }); });
(void)({ const Value t181098[] = {P14_79935, Value((-64.0)), Value(45.0), Value(3.0)}; call(G.pipe2_3428, undefined, t181098, uint32_t(4)); });
return undefined;
}
// lid 108489
Value w13486(const Call& c) { Globals& G = *now_; (void)c;     Value P14_79966 = c[0]; 
(void)({ const Value t181204 = P14_79966; ({ const Value t181205[] = {({ const Value t181206[] = {listed({Value((-128.0)), Value(105.0)}), listed({Value(128.0), Value(75.0)}), listed({Value(128.0), Value(95.0)}), listed({Value((-128.0)), Value(150.0)})}; call(G.pp_3412, undefined, t181206, uint32_t(4)); }), TX(2479), Value(0.9)}; invoke(t181204, NM(166), SITE(119172), t181205, uint32_t(3)); }); });
(void)({ const Value t181207 = P14_79966; ({ const Value t181208[] = {({ const Value t181209[] = {listed({Value((-128.0)), Value(158.0)}), listed({Value(128.0), Value(102.0)}), listed({Value(128.0), Value(108.0)}), listed({Value((-128.0)), Value(168.0)})}; call(G.pp_3412, undefined, t181209, uint32_t(4)); }), TX(2479), Value(0.5)}; invoke(t181207, NM(166), SITE(119173), t181208, uint32_t(3)); }); });
(void)({ const Value t181210 = P14_79966; ({ const Value t181211[] = {({ const Value t181212[] = {Value((-128.0)), Value(50.0), Value(128.0), Value(66.0)}; call(G.bx_3413, undefined, t181212, uint32_t(4)); }), TX(2434), Value(0.75)}; invoke(t181210, NM(166), SITE(119174), t181211, uint32_t(3)); }); });
return undefined;
}
// function 109225
Value w13544(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_80080 = c.fn->held_()[0];   
return ({ const Value t182166 = P14_80080; ({ const Value t182167[] = {({ const Value t182168[] = {Value((-60.0)), Value(262.0), Value(60.0), Value(282.0), Value(3.0)}; call(G.bx_3413, undefined, t182168, uint32_t(5)); }), listed({Value(12.0), Value(15.0), Value(17.0)})}; invoke(t182166, NM(166), SITE(119441), t182167, uint32_t(2)); }); });
}
// back 109612
Value w13574(const Call& c) { Globals& G = *now_; (void)c;     Value P14_80146 = c[0]; 
(void)f4333(P14_80146, 121.0, 122.0, 392.0, made(SHAPE(1933), {listed({Value(30.0), Value(74.0)})}));
(void)({ const Value t182495[] = {P14_80146, Value(124.4), Value(124.0), Value(398.0)}; call(G.tape_3491, undefined, t182495, uint32_t(4)); });
(void)f4334(P14_80146, 118.0, undefined);
(void)({ const Value t182496[] = {P14_80146, Value(128.0)}; call(G.sheets_3490, undefined, t182496, uint32_t(2)); });
(void)({ const Value t182497[] = {P14_80146, Value(118.0), Value(393.4)}; call(G.tops_3492, undefined, t182497, uint32_t(3)); });
return undefined;
}
// back 110067
Value w13605(const Call& c) { Globals& G = *now_; (void)c;     Value P14_80210 = c[0]; 
(void)({ const Value t182854 = P14_80210; ({ const Value t182855[] = {({ const Value t182856[] = {Value((-114.0)), Value(122.0), Value(114.0), Value(246.0), Value(3.0)}; call(G.bx_3413, undefined, t182856, uint32_t(5)); }), Value(1.2), TX(2429), Value(0.8)}; invoke(t182854, NM(168), SITE(119635), t182855, uint32_t(4)); }); });
(void)f4348(P14_80210, 126.0, 146.0, MISSING);
Value f3_80211 = ({ const Value t182857[] = {Value(150.0), Value(40.0), Value(214.0), Value(84.0), Value(5.0)}; call(G.pan2_3415, undefined, t182857, uint32_t(5)); });
(void)({ const Value t182858 = P14_80210; ({ const Value t182859[] = {f3_80211, TX(2448)}; invoke(t182858, NM(166), SITE(119636), t182859, uint32_t(2)); }); });
(void)({ const Value t182860 = P14_80210; ({ const Value t182861[] = {f3_80211, Value(150.0), Value(214.0), listed({listed({Value(0.0), TX(1414), Value(0.5)}), listed({Value(1.0), TX(1557), Value(0.1)})})}; invoke(t182860, NM(201), SITE(119637), t182861, uint32_t(4)); }); });
(void)({ const Value t182862 = P14_80210; ({ const Value t182863[] = {f3_80211, Value(0.7), TX(1414), Value(0.7)}; invoke(t182862, NM(168), SITE(119638), t182863, uint32_t(4)); }); });
(void)({ const Value t182864 = P14_80210; ({ const Value t182865[] = {({ const Value t182866[] = {Value((-12.0)), Value(72.0), Value(12.0), Value(152.0), Value(2.0)}; call(G.bx_3413, undefined, t182866, uint32_t(5)); }), TX(2447)}; invoke(t182864, NM(166), SITE(119639), t182865, uint32_t(2)); }); });
(void)({ const Value t182867 = P14_80210; ({ const Value t182868[] = {({ const Value t182869[] = {Value(0.0), Value(66.0), Value(34.0), Value(6.0)}; call(G.ov_3414, undefined, t182869, uint32_t(4)); }), TX(2447)}; invoke(t182867, NM(166), SITE(119640), t182868, uint32_t(2)); }); });
(void)({ const Value t182870 = P14_80210; ({ const Value t182871[] = {({ const Value t182872[] = {Value(0.0), Value(66.0), Value(34.0), Value(6.0)}; call(G.ov_3414, undefined, t182872, uint32_t(4)); }), Value(0.8), TX(1414), Value(0.7)}; invoke(t182870, NM(168), SITE(119641), t182871, uint32_t(4)); }); });
(void)({ const Value t182873 = P14_80210; ({ const Value t182874[] = {({ const Value t182875[] = {Value((-34.0)), Value(226.0), Value(34.0), Value(240.0), Value(1.0)}; call(G.bx_3413, undefined, t182875, uint32_t(5)); }), TX(2434)}; invoke(t182873, NM(166), SITE(119642), t182874, uint32_t(2)); }); });
(void)({ const Value t182876 = P14_80210; ({ const Value t182877[] = {({ const Value t182878[] = {Value(56.0), Value(158.0), Value(104.0), Value(206.0), Value(2.0)}; call(G.bx_3413, undefined, t182878, uint32_t(5)); }), listed({Value(206.0), Value(206.0), Value(200.0)})}; invoke(t182876, NM(166), SITE(119643), t182877, uint32_t(2)); }); });
(void)({ const Value t182879 = P14_80210; ({ const Value t182880[] = {({ const Value t182881[] = {listed({Value(80.0), Value(164.0), Value(2.0)}), listed({Value(98.0), Value(196.0), Value(2.0)}), listed({Value(62.0), Value(196.0), Value(2.0)})}; call(G.pp_3412, undefined, t182881, uint32_t(3)); }), TX(22)}; invoke(t182879, NM(166), SITE(119644), t182880, uint32_t(2)); }); });
(void)({ const Value t182882 = P14_80210; ({ const Value t182883[] = {({ const Value t182884[] = {listed({Value(80.0), Value(171.0), Value(1.0)}), listed({Value(91.0), Value(192.0), Value(1.0)}), listed({Value(69.0), Value(192.0), Value(1.0)})}; call(G.pp_3412, undefined, t182884, uint32_t(3)); }), TX(1557)}; invoke(t182882, NM(166), SITE(119645), t182883, uint32_t(2)); }); });
(void)f4347(P14_80210, 104.0, made(SHAPE(1939), {Value((-45.0))}));
return undefined;
}
// nose 110534
Value w13644(const Call& c) { Globals& G = *now_; (void)c;     Value P14_80317 = c[0]; 
{ double x_80318 = 14.0;
for (; (x_80318 < 116.0); (void)(x_80318 = (x_80318 + 25.0))) {
(void)({ const Value t183351 = P14_80317; ({ const Value t183352[] = {glue({TX(1625), Value(x_80318), TX(8505), ({ const Value t183353[] = {Value((x_80318 * 1.07))}; call(G.N4_3410, undefined, t183353, uint32_t(1)); }), TX(8506)}), Value(3.0), TX(1406), Value(0.8)}; invoke(t183351, NM(1753), SITE(119794), t183352, uint32_t(4)); }); });
} }
(void)({ const Value t183354 = P14_80317; ({ const Value t183355[] = {({ const Value t183356[] = {Value((-127.0)), Value(291.0), Value(127.0), Value(300.0), Value(1.0)}; call(G.bx_3413, undefined, t183356, uint32_t(5)); }), TX(1345)}; invoke(t183354, NM(166), SITE(119795), t183355, uint32_t(2)); }); });
return undefined;
}
// first 110689
Value w13658(const Call& c) { (void)c;     Value P14_80350 = c[0]; 
(void)f4356(P14_80350);
return undefined;
}
// leg 110992
Value w13678(const Call& c) { Globals& G = *now_; (void)c;     Value P14_80399 = c[0]; Value h4_80400 = c[1]; Value k_80401 = c[2]; Value f3_80402 = c[3]; Value col_80403 = c[4]; Value t183891 = c[5]; if (t183891.undef()) t183891 = Value(15.0); Value w_80404 = t183891; Value t183892 = c[6]; if (t183892.undef()) t183892 = listed({Value(26.0), Value(24.0), Value(23.0)}); Value shoe_80405 = t183892; 
(void)({ const Value t183893 = P14_80399; ({ const Value t183894[] = {glue({TX(1625), element(f3_80402, 0.0), TX(25), add(element(f3_80402, 1.0), Value(5.0)), TX(2426), element(k_80401, 0.0), TX(25), element(k_80401, 1.0)}), Value((num(w_80404) * 0.82)), col_80403, Value(1.0)}; invoke(t183893, NM(1753), SITE(119967), t183894, uint32_t(4)); }); });
(void)({ const Value t183895 = P14_80399; ({ const Value t183896[] = {glue({TX(1625), element(h4_80400, 0.0), TX(25), element(h4_80400, 1.0), TX(2426), element(k_80401, 0.0), TX(25), element(k_80401, 1.0)}), w_80404, col_80403, Value(1.0)}; invoke(t183895, NM(1753), SITE(119968), t183896, uint32_t(4)); }); });
(void)({ const Value t183897 = P14_80399; ({ const Value t183898[] = {glue({TX(1625), ({ Value t183899 = element(f3_80402, 0.0); add(t183899, Value((num(w_80404) * 0.2))); }), TX(25), add(element(f3_80402, 1.0), Value(6.0)), TX(2426), ({ Value t183900 = element(k_80401, 0.0); add(t183900, Value((num(w_80404) * 0.22))); }), TX(25), element(k_80401, 1.0), TX(2426), ({ Value t183901 = element(h4_80400, 0.0); add(t183901, Value((num(w_80404) * 0.2))); }), TX(25), add(element(h4_80400, 1.0), Value(2.0))}), Value((num(w_80404) * 0.3)), TX(1414), Value(0.22)}; invoke(t183897, NM(1753), SITE(119969), t183898, uint32_t(4)); }); });
(void)({ const Value t183902 = P14_80399; ({ const Value t183903[] = {({ const Value t183904[] = {Value((num(element(f3_80402, 0.0)) - 5.0)), Value((num(element(f3_80402, 1.0)) - 4.0)), add(element(f3_80402, 0.0), Value(6.0)), add(element(f3_80402, 1.0), Value(7.0)), Value(3.4)}; call(G.bx_3413, undefined, t183904, uint32_t(5)); }), shoe_80405}; invoke(t183902, NM(76), SITE(119970), t183903, uint32_t(2)); }); });
return undefined;
}
// function 111309
Value w13695(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_80470 = c.fn->held_()[0]; const Value s2_80472 = c.fn->held_()[1];  const Value t184395 = listOf(c[0]); Value x_80473 = element(t184395, 0.0); Value y_80474 = element(t184395, 1.0); Value t184396 = element(t184395, 2.0); if (t184396.undef()) t184396 = Value(0.0); Value c2_80475 = t184396; 
if (truthy(get(get(P14_80470, NM(94), SITE(120148)), NM(519), SITE(120149)))) {
return undefined;
}
Value d_80476 = glue({TX(1625), ({ const Value t184397[] = {Value((num(x_80473) - (20.0 * num(s2_80472))))}; call(G.N4_3410, undefined, t184397, uint32_t(1)); }), TX(25), ({ const Value t184398[] = {Value((num(y_80474) - (44.0 * num(s2_80472))))}; call(G.N4_3410, undefined, t184398, uint32_t(1)); }), TX(2442), ({ const Value t184399[] = {Value((num(x_80473) - (21.0 * num(s2_80472))))}; call(G.N4_3410, undefined, t184399, uint32_t(1)); }), TX(25), ({ const Value t184400[] = {Value((num(y_80474) - (20.0 * num(s2_80472))))}; call(G.N4_3410, undefined, t184400, uint32_t(1)); }), TX(190), ({ const Value t184401[] = {Value((num(x_80473) - (10.0 * num(s2_80472))))}; call(G.N4_3410, undefined, t184401, uint32_t(1)); }), TX(25), ({ const Value t184402[] = {Value((num(y_80474) - (16.0 * num(s2_80472))))}; call(G.N4_3410, undefined, t184402, uint32_t(1)); }), TX(190), x_80473, TX(25), ({ const Value t184403[] = {Value((num(y_80474) - (15.0 * num(s2_80472))))}; call(G.N4_3410, undefined, t184403, uint32_t(1)); }), TX(2442), ({ const Value t184404[] = {add(x_80473, Value((10.0 * num(s2_80472))))}; call(G.N4_3410, undefined, t184404, uint32_t(1)); }), TX(25), ({ const Value t184405[] = {Value((num(y_80474) - (16.0 * num(s2_80472))))}; call(G.N4_3410, undefined, t184405, uint32_t(1)); }), TX(190), ({ const Value t184406[] = {add(x_80473, Value((21.0 * num(s2_80472))))}; call(G.N4_3410, undefined, t184406, uint32_t(1)); }), TX(25), ({ const Value t184407[] = {Value((num(y_80474) - (20.0 * num(s2_80472))))}; call(G.N4_3410, undefined, t184407, uint32_t(1)); }), TX(190), ({ const Value t184408[] = {add(x_80473, Value((20.0 * num(s2_80472))))}; call(G.N4_3410, undefined, t184408, uint32_t(1)); }), TX(25), ({ const Value t184409[] = {Value((num(y_80474) - (44.0 * num(s2_80472))))}; call(G.N4_3410, undefined, t184409, uint32_t(1)); }), TX(2427)});
(void)({ const Value t184410 = P14_80470; ({ const Value t184411[] = {d_80476, ({ Value t184412 = G.COATS22_3525; element(t184412, Jmod(num(c2_80475), 5.0)); })}; invoke(t184410, NM(166), SITE(120150), t184411, uint32_t(2)); }); });
(void)({ const Value t184413 = P14_80470; ({ const Value t184414[] = {({ const Value t184415[] = {x_80473, y_80474, Value((7.8 * num(s2_80472))), Value((10.0 * num(s2_80472)))}; call(G.ov_3414, undefined, t184415, uint32_t(4)); }), listed({Value(34.0), Value(28.0), Value(26.0)})}; invoke(t184413, NM(166), SITE(120151), t184414, uint32_t(2)); }); });
(void)({ const Value t184416 = P14_80470; ({ const Value t184417[] = {d_80476, Value((num(y_80474) - (44.0 * num(s2_80472)))), Value((num(y_80474) - (14.0 * num(s2_80472)))), listed({listed({Value(0.0), TX(1414), Value(0.5)}), listed({Value(1.0), TX(1414), Value(0.15)})})}; invoke(t184416, NM(201), SITE(120152), t184417, uint32_t(4)); }); });
return undefined;
}
// first 111617
Value w13712(const Call& c) { Globals& G = *now_; (void)c;     Value P14_80527 = c[0]; Value back4_80528 = c[1]; 
(void)({ const Value t184794 = P14_80527; ({ const Value t184795[] = {({ const Value t184796[] = {Value((-54.0)), Value(100.0), Value(54.0), Value(140.0), Value(12.0)}; call(G.bx_3413, undefined, t184796, uint32_t(5)); }), listed({Value(46.0), Value(50.0), Value(54.0)})}; invoke(t184794, NM(166), SITE(120284), t184795, uint32_t(2)); }); });
for (Walk t184797(listed({Value(0.0)})); t184797.next();) { Value x_80530 = t184797.now();
(void)({ const Value t184798[] = {P14_80527, Value(26.0), Value(128.0), Value(1.3), Value(0.9)}; call(G.seat_3424, undefined, t184798, uint32_t(5)); });
}
if (!truthy(get(get(P14_80527, NM(94), SITE(120285)), NM(519), SITE(120286)))) {
{
if (truthy(back4_80528)) { (void)f4323(P14_80527, Value((-24.0)), Value(144.0), 0.92, listed({Value(92.0), Value(124.0), Value(122.0)}), undefined, undefined, undefined);
 } else { (void)({ Value t184799 = listed({Value(92.0), Value(124.0), Value(122.0)}); Value t184800 = ({ 0.0; undefined; }); f4323(P14_80527, Value(24.0), Value(144.0), 0.92, t184799, t184800, ({ 0.0; undefined; }), Value(true)); });
 }
}
}
Value d_80529 = TX(8607);
(void)({ const Value t184801 = P14_80527; ({ const Value t184802[] = {d_80529, Value(106.0), Value(176.0), listed({listed({Value(0.0), listed({Value(120.0), Value(150.0), Value(160.0)}), Value(0.16)}), listed({Value(0.6), listed({Value(140.0), Value(170.0), Value(182.0)}), Value(0.24)}), listed({Value(1.0), listed({Value(206.0), Value(224.0), Value(232.0)}), Value(0.5)})})}; invoke(t184801, NM(201), SITE(120287), t184802, uint32_t(4)); }); });
(void)({ const Value t184803 = P14_80527; ({ const Value t184804[] = {d_80529, Value(1.8), TX(2466), Value(0.9)}; invoke(t184803, NM(168), SITE(120288), t184804, uint32_t(4)); }); });
(void)({ const Value t184805 = P14_80527; ({ const Value t184806[] = {TX(8608), TX(1557), Value(0.3)}; invoke(t184805, NM(166), SITE(120289), t184806, uint32_t(3)); }); });
return undefined;
}
// n2 112343
Value w13782(const Call& c) { (void)c;     Value v_80664 = c[0]; 
return Value((Jround((num(v_80664) * 100.0)) / 100.0));
}
// front 113630
Value w13834(const Call& c) { Globals& G = *now_; (void)c;     Value P14_80981 = c[0]; 
Value B12_80982 = ({ const Value t188199[] = {G.S1_3554, TX(9210)}; call(G.hull4_3544, undefined, t188199, uint32_t(2)); }); Value Q_80983 = ({ const Value t188200[] = {Value(68.0), Value(40.6), Value(36.0), Value(81.2), Value(7.0)}; call(G.box5_3546, undefined, t188200, uint32_t(5)); });
(void)({ const Value t188201 = P14_80981; ({ const Value t188202[] = {Q_80983, TX(2468)}; invoke(t188201, NM(76), SITE(121411), t188202, uint32_t(2)); }); });
(void)({ const Value t188203 = P14_80981; ({ const Value t188204[] = {Q_80983, Value(0.0), Value(81.0), listed({listed({Value(0.0), TX(1414), Value(0.75)}), listed({Value(0.5), TX(1414), Value(0.15)}), listed({Value(1.0), listed({Value(84.0), Value(90.0), Value(94.0)}), Value(0.4)})})}; invoke(t188203, NM(1754), SITE(121412), t188204, uint32_t(4)); }); });
(void)({ const Value t188205 = P14_80981; ({ const Value t188206[] = {({ const Value t188207[] = {TX(9229)}; call(G.m_3543, undefined, t188207, uint32_t(1)); }), TX(1414)}; invoke(t188205, NM(166), SITE(121413), t188206, uint32_t(2)); }); });
(void)({ const Value t188208 = P14_80981; ({ const Value t188209[] = {B12_80982}; invoke(t188208, NM(166), SITE(121414), t188209, uint32_t(1)); }); });
(void)({ const Value t188210[] = {P14_80981, B12_80982, Value(124.0), Value(140.0), Value(38.0), Value(76.0)}; call(G.round10_3547, undefined, t188210, uint32_t(6)); });
Value G15_80984 = ({ const Value t188211[] = {TX(9230)}; call(G.m_3543, undefined, t188211, uint32_t(1)); });
(void)({ const Value t188212 = P14_80981; ({ const Value t188213[] = {G15_80984, TX(1414)}; invoke(t188212, NM(166), SITE(121415), t188213, uint32_t(2)); }); });
(void)({ const Value t188214 = P14_80981; ({ const Value t188215[] = {({ const Value t188216[] = {TX(9231)}; call(G.m_3543, undefined, t188216, uint32_t(1)); }), Value(107.0), Value(133.0), listed({listed({Value(0.0), TX(1400)}), listed({Value(1.0), listed({Value(66.0), Value(82.0), Value(92.0)})})})}; invoke(t188214, NM(201), SITE(121416), t188215, uint32_t(4)); }); });
(void)({ const Value t188217 = P14_80981; ({ const Value t188218[] = {G15_80984, Value(0.4), TX(2429), Value(0.6)}; invoke(t188217, NM(168), SITE(121417), t188218, uint32_t(4)); }); });
(void)({ const Value t188219 = P14_80981; ({ const Value t188220[] = {({ const Value t188221[] = {TX(9232)}; call(G.s_3542, undefined, t188221, uint32_t(1)); }), Value(96.0), Value(110.0), listed({listed({Value(0.0), TX(1345), Value(0.0)}), listed({Value(0.6), TX(1345), Value(0.22)}), listed({Value(1.0), TX(1345), Value(0.1)})})}; invoke(t188219, NM(1754), SITE(121418), t188220, uint32_t(4)); }); });
Value F6_80985 = ({ const Value t188222[] = {TX(9233)}; call(G.m_3543, undefined, t188222, uint32_t(1)); });
(void)({ const Value t188223 = P14_80981; ({ const Value t188224[] = {F6_80985, listed({Value(22.0), Value(24.0), Value(27.0)})}; invoke(t188223, NM(166), SITE(121419), t188224, uint32_t(2)); }); });
(void)({ const Value t188225 = P14_80981; ({ const Value t188226[] = {F6_80985, Value(0.5), TX(2429), Value(0.8)}; invoke(t188225, NM(168), SITE(121420), t188226, uint32_t(4)); }); });
(void)({ const Value t188227 = P14_80981; ({ const Value t188228[] = {({ const Value t188229[] = {TX(9234)}; call(G.s_3542, undefined, t188229, uint32_t(1)); }), Value(0.9), TX(1345), Value(0.35)}; invoke(t188227, NM(1753), SITE(121421), t188228, uint32_t(4)); }); });
(void)({ const Value t188230 = P14_80981; ({ const Value t188231[] = {({ const Value t188232[] = {TX(9235)}; call(G.m_3543, undefined, t188232, uint32_t(1)); }), listed({Value(70.0), Value(75.0), Value(79.0)})}; invoke(t188230, NM(166), SITE(121422), t188231, uint32_t(2)); }); });
(void)({ const Value t188233 = P14_80981; ({ const Value t188234[] = {({ const Value t188235[] = {TX(9235)}; call(G.m_3543, undefined, t188235, uint32_t(1)); }), Value(24.0), Value(58.0), listed({listed({Value(0.0), TX(1414), Value(0.75)}), listed({Value(1.0), TX(1414), Value(0.2)})})}; invoke(t188233, NM(201), SITE(121423), t188234, uint32_t(4)); }); });
(void)({ const Value t188236 = P14_80981; ({ const Value t188237[] = {({ const Value t188238[] = {TX(9236)}; call(G.s_3542, undefined, t188238, uint32_t(1)); }), listed({Value(104.0), Value(110.0), Value(115.0)})}; invoke(t188236, NM(76), SITE(121424), t188237, uint32_t(2)); }); });
(void)({ const Value t188239 = P14_80981; ({ const Value t188240[] = {({ const Value t188241[] = {TX(9237)}; call(G.s_3542, undefined, t188241, uint32_t(1)); }), TX(1413)}; invoke(t188239, NM(76), SITE(121425), t188240, uint32_t(2)); }); });
(void)({ const Value t188242 = P14_80981; ({ const Value t188243[] = {({ const Value t188244[] = {TX(9237)}; call(G.s_3542, undefined, t188244, uint32_t(1)); }), Value(65.0), Value(82.0), listed({listed({Value(0.0), TX(1414), Value(0.55)}), listed({Value(0.5), TX(1414), Value(0.1)}), listed({Value(0.8), TX(1557), Value(0.35)}), listed({Value(1.0), TX(1414), Value(0.15)})})}; invoke(t188242, NM(1754), SITE(121426), t188243, uint32_t(4)); }); });
(void)({ const Value t188245 = P14_80981; ({ const Value t188246[] = {({ const Value t188247[] = {TX(9237)}; call(G.s_3542, undefined, t188247, uint32_t(1)); }), Value(0.35), TX(1414), Value(0.6)}; invoke(t188245, NM(1753), SITE(121427), t188246, uint32_t(4)); }); });
(void)({ const Value t188248 = P14_80981; ({ const Value t188249[] = {TX(9238), Value(0.8), TX(22), Value(0.9)}; invoke(t188248, NM(1753), SITE(121428), t188249, uint32_t(4)); }); });
(void)({ const Value t188250 = P14_80981; ({ const Value t188251[] = {TX(9239), Value(0.8), TX(22), Value(0.9)}; invoke(t188250, NM(1753), SITE(121429), t188251, uint32_t(4)); }); });
Value H6_80986 = ({ const Value t188252[] = {TX(9240)}; call(G.s_3542, undefined, t188252, uint32_t(1)); });
(void)({ const Value t188253 = P14_80981; ({ const Value t188254[] = {H6_80986, Value(7.0), listed({Value(66.0), Value(71.0), Value(75.0)}), Value(1.0)}; invoke(t188253, NM(1753), SITE(121430), t188254, uint32_t(4)); }); });
(void)({ const Value t188255 = P14_80981; ({ const Value t188256[] = {H6_80986, Value(6.0), TX(2447), Value(1.0)}; invoke(t188255, NM(1753), SITE(121431), t188256, uint32_t(4)); }); });
(void)({ const Value t188257 = P14_80981; ({ const Value t188258[] = {({ const Value t188259[] = {TX(9241)}; call(G.s_3542, undefined, t188259, uint32_t(1)); }), Value(1.6), TX(1557), Value(0.6)}; invoke(t188257, NM(1753), SITE(121432), t188258, uint32_t(4)); }); });
(void)({ const Value t188260 = P14_80981; ({ const Value t188261[] = {({ const Value t188262[] = {TX(9242)}; call(G.s_3542, undefined, t188262, uint32_t(1)); }), Value(1.4), TX(1414), Value(0.4)}; invoke(t188260, NM(1753), SITE(121433), t188261, uint32_t(4)); }); });
(void)({ const Value t188263 = P14_80981; ({ const Value t188264[] = {({ const Value t188265[] = {Value(60.6), Value(19.2), Value(2.2), Value(3.0)}; call(G.ring3_3545, undefined, t188265, uint32_t(4)); }), TX(1414)}; invoke(t188263, NM(76), SITE(121434), t188264, uint32_t(2)); }); });
(void)({ const Value t188266 = P14_80981; ({ const Value t188267[] = {({ const Value t188268[] = {TX(9243)}; call(G.m_3543, undefined, t188268, uint32_t(1)); }), TX(2447)}; invoke(t188266, NM(166), SITE(121435), t188267, uint32_t(2)); }); });
(void)({ const Value t188269 = P14_80981; ({ const Value t188270[] = {({ const Value t188271[] = {Value(0.0), Value(92.6), Value(29.0), Value(17.0), Value(1.6)}; call(G.box5_3546, undefined, t188271, uint32_t(5)); }), listed({Value(166.0), Value(172.0), Value(177.0)})}; invoke(t188269, NM(166), SITE(121436), t188270, uint32_t(2)); }); });
(void)({ const Value t188272 = P14_80981; ({ const Value t188273[] = {({ const Value t188274[] = {Value(0.0), Value(92.6), Value(29.0), Value(17.0), Value(1.6)}; call(G.box5_3546, undefined, t188274, uint32_t(5)); }), Value(84.0), Value(101.0), listed({listed({Value(0.0), TX(1414), Value(0.5)}), listed({Value(0.5), TX(1414), Value(0.05)}), listed({Value(1.0), TX(1557), Value(0.3)})})}; invoke(t188272, NM(201), SITE(121437), t188273, uint32_t(4)); }); });
for (Walk t188275(listed({Value(86.6), Value(90.0), Value(93.4), Value(96.8)})); t188275.next();) { Value y_80992 = t188275.now();
(void)({ const Value t188276 = P14_80981; ({ const Value t188277[] = {glue({TX(8458), y_80992, TX(9244)}), Value(0.5), listed({Value(88.0), Value(94.0), Value(98.0)}), Value(0.9)}; invoke(t188276, NM(1753), SITE(121438), t188277, uint32_t(4)); }); });
}
Value Z6_80987 = ({ const Value t188278[] = {TX(9245)}; call(G.m_3543, undefined, t188278, uint32_t(1)); });
(void)({ const Value t188279 = P14_80981; ({ const Value t188280[] = {Z6_80987}; invoke(t188279, NM(166), SITE(121439), t188280, uint32_t(1)); }); });
(void)({ const Value t188281 = P14_80981; ({ const Value t188282[] = {Z6_80987, Value(101.0), Value(122.0), listed({listed({Value(0.0), TX(1748), Value(0.5)}), listed({Value(0.6), TX(1406), Value(0.1)}), listed({Value(1.0), TX(1345), Value(0.4)})})}; invoke(t188281, NM(201), SITE(121440), t188282, uint32_t(4)); }); });
(void)({ const Value t188283 = P14_80981; ({ const Value t188284[] = {Z6_80987, Value(0.4), TX(2429), Value(0.7)}; invoke(t188283, NM(168), SITE(121441), t188284, uint32_t(4)); }); });
Value Y_80988 = ({ const Value t188285[] = {TX(9246)}; call(G.m_3543, undefined, t188285, uint32_t(1)); });
(void)({ const Value t188286 = P14_80981; ({ const Value t188287[] = {Y_80988, TX(1414)}; invoke(t188286, NM(166), SITE(121442), t188287, uint32_t(2)); }); });
(void)({ const Value t188288 = P14_80981; ({ const Value t188289[] = {Y_80988, Value(103.0), Value(119.0), listed({listed({Value(0.0), listed({Value(46.0), Value(50.0), Value(54.0)}), Value(0.8)}), listed({Value(1.0), TX(1414), Value(0.2)})})}; invoke(t188288, NM(201), SITE(121443), t188289, uint32_t(4)); }); });
(void)({ const Value t188290 = P14_80981; ({ const Value t188291[] = {Y_80988, Value(0.5), TX(2466), Value(0.55)}; invoke(t188290, NM(168), SITE(121444), t188291, uint32_t(4)); }); });
for (Walk t188292(listed({Value((-6.4)), Value(6.4)})); t188292.next();) { Value x_80993 = t188292.now();
(void)({ const Value t188293 = P14_80981; ({ const Value t188294[] = {glue({TX(1625), x_80993, TX(9247)}), Value(0.7), listed({Value(58.0), Value(63.0), Value(67.0)}), Value(0.8)}; invoke(t188293, NM(168), SITE(121445), t188294, uint32_t(4)); }); });
}
(void)({ const Value t188295 = P14_80981; ({ const Value t188296[] = {({ const Value t188297[] = {TX(9248)}; call(G.s_3542, undefined, t188297, uint32_t(1)); }), Value(2.2), TX(2447), Value(1.0)}; invoke(t188295, NM(1753), SITE(121446), t188296, uint32_t(4)); }); });
(void)({ const Value t188298 = P14_80981; ({ const Value t188299[] = {({ const Value t188300[] = {TX(9249)}; call(G.s_3542, undefined, t188300, uint32_t(1)); }), Value(0.5), TX(1557), Value(0.4)}; invoke(t188298, NM(1753), SITE(121447), t188299, uint32_t(4)); }); });
(void)({ const Value t188301 = P14_80981; ({ const Value t188302[] = {TX(9250), Value(1.4), TX(2447), Value(1.0)}; invoke(t188301, NM(1753), SITE(121448), t188302, uint32_t(4)); }); });
Value N8_80989 = ({ const Value t188303[] = {Value(0.0), Value(55.0), Value(34.0), Value(20.0), Value(7.0)}; call(G.box5_3546, undefined, t188303, uint32_t(5)); });
(void)({ const Value t188304 = P14_80981; ({ const Value t188305[] = {N8_80989, TX(2466)}; invoke(t188304, NM(166), SITE(121449), t188305, uint32_t(2)); }); });
(void)({ const Value t188306 = P14_80981; ({ const Value t188307[] = {N8_80989, Value(45.0), Value(65.0), listed({listed({Value(0.0), TX(1414), Value(0.6)}), listed({Value(0.45), TX(1414), Value(0.05)}), listed({Value(0.75), TX(1557), Value(0.4)}), listed({Value(1.0), TX(1414), Value(0.2)})})}; invoke(t188306, NM(201), SITE(121450), t188307, uint32_t(4)); }); });
(void)({ const Value t188308 = P14_80981; ({ const Value t188309[] = {N8_80989, Value(0.4), TX(1414), Value(0.6)}; invoke(t188308, NM(168), SITE(121451), t188309, uint32_t(4)); }); });
for (Walk t188310(listed({Value(10.0)})); t188310.next();) { Value x_80994 = t188310.now();
(void)({ const Value t188311 = P14_80981; ({ const Value t188312[] = {({ const Value t188313[] = {x_80994, Value(55.0), Value(1.6), Value(20.4), Value(0.3)}; call(G.box5_3546, undefined, t188313, uint32_t(5)); }), TX(1414)}; invoke(t188311, NM(76), SITE(121452), t188312, uint32_t(2)); }); });
}
(void)({ const Value t188314 = P14_80981; ({ const Value t188315[] = {TX(9251), Value(4.6), listed({Value(52.0), Value(57.0), Value(61.0)}), Value(1.0)}; invoke(t188314, NM(168), SITE(121453), t188315, uint32_t(4)); }); });
(void)({ const Value t188316 = P14_80981; ({ const Value t188317[] = {TX(9251), Value(3.6), TX(2447), Value(1.0)}; invoke(t188316, NM(168), SITE(121454), t188317, uint32_t(4)); }); });
(void)({ const Value t188318 = P14_80981; ({ const Value t188319[] = {TX(9252), Value(0.8), TX(1557), Value(0.45)}; invoke(t188318, NM(168), SITE(121455), t188319, uint32_t(4)); }); });
(void)({ const Value t188320 = P14_80981; ({ const Value t188321[] = {TX(9253), Value(0.8), TX(1414), Value(0.35)}; invoke(t188320, NM(168), SITE(121456), t188321, uint32_t(4)); }); });
(void)({ const Value t188322 = P14_80981; ({ const Value t188323[] = {TX(9254), Value(1.4), listed({Value(84.0), Value(90.0), Value(94.0)}), Value(1.0)}; invoke(t188322, NM(168), SITE(121457), t188323, uint32_t(4)); }); });
(void)({ const Value t188324 = P14_80981; ({ const Value t188325[] = {({ const Value t188326[] = {Value(57.6), Value(29.0), Value(4.0), Value(13.0), Value(1.0)}; call(G.box5_3546, undefined, t188326, uint32_t(5)); }), listed({Value(66.0), Value(71.0), Value(75.0)})}; invoke(t188324, NM(76), SITE(121458), t188325, uint32_t(2)); }); });
Value J4_80990 = ({ const Value t188327[] = {Value(66.0), Value(29.0), Value(9.6), Value(58.0), Value(4.4)}; call(G.box5_3546, undefined, t188327, uint32_t(5)); });
(void)({ const Value t188328 = P14_80981; ({ const Value t188329[] = {({ const Value t188330[] = {Value(61.0), Value(29.0), Value(2.0), Value(30.0), Value(0.8)}; call(G.box5_3546, undefined, t188330, uint32_t(5)); }), TX(2466)}; invoke(t188328, NM(76), SITE(121459), t188329, uint32_t(2)); }); });
(void)({ const Value t188331 = P14_80981; ({ const Value t188332[] = {J4_80990, TX(2468)}; invoke(t188331, NM(76), SITE(121460), t188332, uint32_t(2)); }); });
(void)({ const Value t188333 = P14_80981; ({ const Value t188334[] = {J4_80990, Value(0.0), Value(58.0), listed({listed({Value(0.0), TX(1414), Value(0.7)}), listed({Value(0.6), TX(1414), Value(0.1)}), listed({Value(1.0), listed({Value(84.0), Value(90.0), Value(94.0)}), Value(0.4)})})}; invoke(t188333, NM(1754), SITE(121461), t188334, uint32_t(4)); }); });
for (Walk t188335(listed({Value(63.8), Value(66.0), Value(68.2)})); t188335.next();) { Value x_80995 = t188335.now();
(void)({ const Value t188336 = P14_80981; ({ const Value t188337[] = {glue({TX(1625), x_80995, TX(9255)}), Value(0.4), TX(1414), Value(0.8)}; invoke(t188336, NM(1753), SITE(121462), t188337, uint32_t(4)); }); });
}
(void)({ const Value t188338 = P14_80981; ({ const Value t188339[] = {J4_80990, Value(0.4), listed({Value(84.0), Value(90.0), Value(94.0)}), Value(0.55)}; invoke(t188338, NM(1753), SITE(121463), t188339, uint32_t(4)); }); });
Value K_80991 = ({ const Value t188340[] = {TX(9256)}; call(G.m_3543, undefined, t188340, uint32_t(1)); });
(void)({ const Value t188341 = P14_80981; ({ const Value t188342[] = {K_80991}; invoke(t188341, NM(166), SITE(121464), t188342, uint32_t(1)); }); });
(void)({ const Value t188343 = P14_80981; ({ const Value t188344[] = {K_80991, Value(54.0), Value(99.0), listed({listed({Value(0.0), TX(1748), Value(0.55)}), listed({Value(0.4), TX(1406), Value(0.12)}), listed({Value(0.7), TX(1345), Value(0.05)}), listed({Value(1.0), TX(1345), Value(0.5)})})}; invoke(t188343, NM(201), SITE(121465), t188344, uint32_t(4)); }); });
(void)({ const Value t188345 = P14_80981; ({ const Value t188346[] = {K_80991, Value((-27.4)), Value(27.4), listed({listed({Value(0.0), TX(1748), Value(0.6)}), listed({Value(0.2), TX(1748), Value(0.1)}), listed({Value(0.5), TX(1345), Value(0.2)}), listed({Value(0.8), TX(1748), Value(0.1)}), listed({Value(1.0), TX(1748), Value(0.6)})})}; invoke(t188345, NM(1752), SITE(121466), t188346, uint32_t(4)); }); });
(void)({ const Value t188347 = P14_80981; ({ const Value t188348[] = {K_80991, Value(0.5), TX(2429), Value(0.8)}; invoke(t188347, NM(168), SITE(121467), t188348, uint32_t(4)); }); });
return undefined;
}
// draw 116613
Value w13961(const Call& c) { Globals& G = *now_; (void)c;     Value P14_81728 = c[0]; 
(void)({ const Value t194288[] = {P14_81728, TX(10334), Value(2.6), TX(2447)}; call(G.tube6_3593, undefined, t194288, uint32_t(4)); });
(void)({ const Value t194289[] = {P14_81728, ({ const Value t194290[] = {TX(10335)}; call(G.run4_3570, undefined, t194290, uint32_t(1)); }), Value(1.1), listed({Value(60.0), Value(65.0), Value(69.0)}), Value(0.3)}; call(G.tube6_3593, undefined, t194289, uint32_t(5)); });
(void)({ const Value t194291 = P14_81728; ({ const Value t194292[] = {({ const Value t194293[] = {Value(24.0), Value((-4.6)), Value(6.4), Value(7.0), Value(1.4)}; call(G.box6_3572, undefined, t194293, uint32_t(5)); }), TX(1414)}; invoke(t194291, NM(76), SITE(123466), t194292, uint32_t(2)); }); });
(void)({ const Value t194294 = P14_81728; ({ const Value t194295[] = {({ const Value t194296[] = {Value(27.0), Value(0.4), Value(1.1)}; call(G.ov2_3571, undefined, t194296, uint32_t(3)); }), TX(22), Value(0.9)}; invoke(t194294, NM(76), SITE(123467), t194295, uint32_t(3)); }); });
(void)({ const Value t194297[] = {P14_81728, TX(10336), Value(5.6), TX(1414), Value(0.1)}; call(G.tube6_3593, undefined, t194297, uint32_t(5)); });
(void)({ const Value t194298 = P14_81728; ({ const Value t194299[] = {({ const Value t194300[] = {Value(20.0), Value(3.0), Value(5.0), Value(5.0), Value(1.2)}; call(G.box6_3572, undefined, t194300, uint32_t(5)); }), listed({Value(36.0), Value(40.0), Value(43.0)})}; invoke(t194298, NM(76), SITE(123468), t194299, uint32_t(2)); }); });
return undefined;
}
// rear 121204
Value w14156(const Call& c) { Globals& G = *now_; (void)c;     Value P14_82918 = c[0]; 
Value D9_82919 = ({ const Value t202182[] = {G.B40_3689}; call(G.sym_3618, undefined, t202182, uint32_t(1)); }); Value Q_82920 = TX(11942);
(void)({ const Value t202183 = P14_82918; ({ const Value t202184[] = {Value(73.6), Value(31.8), Value(20.5)}; invoke(t202183, NM(518), SITE(126540), t202184, uint32_t(3)); }); });
(void)({ const Value t202185[] = {P14_82918, Value(124.0), Value(14.0), Value(36.0)}; call(G.under5_3624, undefined, t202185, uint32_t(4)); });
(void)({ const Value t202186 = P14_82918; ({ const Value t202187[] = {({ const Value t202188[] = {Value(0.0), Value(26.0), Value(88.0), Value(9.0), Value(3.0)}; call(G.box7_3621, undefined, t202188, uint32_t(5)); }), listed({Value(26.0), Value(29.0), Value(31.0)})}; invoke(t202186, NM(166), SITE(126541), t202187, uint32_t(2)); }); });
(void)({ const Value t202189 = P14_82918; ({ const Value t202190[] = {Q_82920, listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t202189, NM(76), SITE(126542), t202190, uint32_t(2)); }); });
(void)({ const Value t202191 = P14_82918; ({ const Value t202192[] = {D9_82919}; invoke(t202191, NM(166), SITE(126543), t202192, uint32_t(1)); }); });
(void)({ const Value t202193[] = {P14_82918, D9_82919, Value(88.0), Value(27.0), Value(141.6)}; call(G.round11_3622, undefined, t202193, uint32_t(5)); });
(void)({ const Value t202194 = P14_82918; ({ const Value t202195[] = {Q_82920, Value(0.3), TX(2429), Value(0.7)}; invoke(t202194, NM(1753), SITE(126544), t202195, uint32_t(4)); }); });
Value W8_82921 = TX(11943);
(void)({ const Value t202196 = P14_82918; ({ const Value t202197[] = {W8_82921, listed({Value(15.0), Value(18.0), Value(20.0)})}; invoke(t202196, NM(166), SITE(126545), t202197, uint32_t(2)); }); });
(void)({ const Value t202198 = P14_82918; ({ const Value t202199[] = {TX(11944), Value(98.0), Value(134.0), listed({listed({Value(0.0), listed({Value(24.0), Value(31.0), Value(36.0)})}), listed({Value(0.55), listed({Value(38.0), Value(48.0), Value(55.0)})}), listed({Value(1.0), listed({Value(66.0), Value(81.0), Value(90.0)})})})}; invoke(t202198, NM(201), SITE(126546), t202199, uint32_t(4)); }); });
for (Walk t202200(listed({Value((-36.0)), Value(36.0)})); t202200.next();) { Value x_82930 = t202200.now();
(void)({ const Value t202201 = P14_82918; ({ const Value t202202[] = {({ const Value t202203[] = {x_82930, Value(108.0), Value(24.0), Value(20.0), Value(6.0)}; call(G.box7_3621, undefined, t202203, uint32_t(5)); }), TX(1414), Value(0.3)}; invoke(t202201, NM(166), SITE(126547), t202202, uint32_t(3)); }); });
}
{ double y_82931 = 100.0;
for (; (y_82931 < 132.0); (void)(y_82931 = (y_82931 + 2.6))) {
(void)({ const Value t202205 = P14_82918; ({ const Value t202206[] = {glue({TX(1625), Value(((-55.0) + ((y_82931 - 98.0) * 0.125))), TX(25), Value(y_82931), TX(2426), Value((55.0 - ((y_82931 - 98.0) * 0.125))), TX(25), Value(y_82931)}), Value(0.14), listed({Value(120.0), Value(96.0), Value(66.0)}), Value(0.28)}; invoke(t202205, NM(168), SITE(126548), t202206, uint32_t(4)); }); });
} }
(void)({ const Value t202207 = P14_82918; ({ const Value t202208[] = {W8_82921, Value(0.5), TX(2429), Value(0.8)}; invoke(t202207, NM(168), SITE(126549), t202208, uint32_t(4)); }); });
(void)({ const Value t202209 = P14_82918; ({ const Value t202210[] = {TX(11945), Value(0.9), TX(1414)}; invoke(t202209, NM(168), SITE(126550), t202210, uint32_t(3)); }); });
(void)({ const Value t202211 = P14_82918; ({ const Value t202212[] = {TX(11946), Value(0.6), TX(1414), Value(0.9)}; invoke(t202211, NM(168), SITE(126551), t202212, uint32_t(4)); }); });
(void)({ const Value t202213 = P14_82918; ({ const Value t202214[] = {({ const Value t202215[] = {Value(0.0), Value(97.6), Value(2.0), Value(1.4)}; call(G.ell_3620, undefined, t202215, uint32_t(4)); }), TX(1414)}; invoke(t202213, NM(166), SITE(126552), t202214, uint32_t(2)); }); });
Value G15_82922 = TX(11947);
(void)({ const Value t202216 = P14_82918; ({ const Value t202217[] = {G15_82922, Value(59.0), Value(96.0), listed({listed({Value(0.0), TX(1406), Value(0.12)}), listed({Value(0.6), TX(1406), Value(0.02)}), listed({Value(1.0), TX(1345), Value(0.3)})})}; invoke(t202216, NM(201), SITE(126553), t202217, uint32_t(4)); }); });
(void)({ const Value t202218 = P14_82918; ({ const Value t202219[] = {TX(11948), Value(0.5), TX(2429), Value(0.8)}; invoke(t202218, NM(168), SITE(126554), t202219, uint32_t(4)); }); });
Value N8_82923 = TX(11949);
(void)({ const Value t202220 = P14_82918; ({ const Value t202221[] = {N8_82923, Value(64.0), Value(88.0), listed({listed({Value(0.0), TX(1406), Value(0.02)}), listed({Value(0.8), TX(1406), Value(0.2)}), listed({Value(1.0), TX(1748), Value(0.5)})})}; invoke(t202220, NM(201), SITE(126555), t202221, uint32_t(4)); }); });
(void)({ const Value t202222 = P14_82918; ({ const Value t202223[] = {N8_82923, Value(0.35), TX(2429), Value(0.5)}; invoke(t202222, NM(168), SITE(126556), t202223, uint32_t(4)); }); });
Value Y_82924 = TX(11950);
(void)({ const Value t202224 = P14_82918; ({ const Value t202225[] = {Y_82924, Value(83.0), Value(88.0), listed({listed({Value(0.0), TX(1406), Value(0.2)}), listed({Value(1.0), TX(1345), Value(0.4)})})}; invoke(t202224, NM(201), SITE(126557), t202225, uint32_t(4)); }); });
(void)({ const Value t202226 = P14_82918; ({ const Value t202227[] = {Y_82924, Value(0.4), TX(2429), Value(0.6)}; invoke(t202226, NM(168), SITE(126558), t202227, uint32_t(4)); }); });
(void)({ const Value t202228 = P14_82918; ({ const Value t202229[] = {({ const Value t202230[] = {Value(0.0), Value(82.6), Value(50.0), Value(1.0), Value(0.4)}; call(G.box7_3621, undefined, t202230, uint32_t(5)); }), TX(1414), Value(0.7)}; invoke(t202228, NM(166), SITE(126559), t202229, uint32_t(3)); }); });
(void)({ const Value t202231 = P14_82918; ({ const Value t202232[] = {Value(0.0), Value(73.6), Value(52.0), Value(11.0)}; invoke(t202231, NM(547), SITE(126560), t202232, uint32_t(4)); }); });
(void)({ const Value t202233 = P14_82918; ({ const Value t202234[] = {({ const Value t202235[] = {Value((-52.6)), Value(71.4), Value(15.6), Value(1.8), Value(0.4)}; call(G.box7_3621, undefined, t202235, uint32_t(5)); }), listed({Value(30.0), Value(33.0), Value(35.0)}), Value(0.8)}; invoke(t202233, NM(166), SITE(126561), t202234, uint32_t(3)); }); });
(void)({ const Value t202236 = P14_82918; ({ const Value t202237[] = {({ const Value t202238[] = {Value(54.0), Value(73.4), Value(12.0), Value(1.8), Value(0.4)}; call(G.box7_3621, undefined, t202238, uint32_t(5)); }), listed({Value(30.0), Value(33.0), Value(35.0)}), Value(0.8)}; invoke(t202236, NM(166), SITE(126562), t202237, uint32_t(3)); }); });
(void)({ const Value t202239 = P14_82918; ({ const Value t202240[] = {({ const Value t202241[] = {Value(54.6), Value(70.0), Value(9.6), Value(1.6), Value(0.4)}; call(G.box7_3621, undefined, t202241, uint32_t(5)); }), listed({Value(30.0), Value(33.0), Value(35.0)}), Value(0.8)}; invoke(t202239, NM(166), SITE(126563), t202240, uint32_t(3)); }); });


Value L2_82927 = f14158(66.0, 136.4);
(void)({ const Value t202242 = P14_82918; ({ const Value t202243[] = {L2_82927, listed({Value(32.0), Value(12.0), Value(13.0)})}; invoke(t202242, NM(76), SITE(126564), t202243, uint32_t(2)); }); });
(void)({ const Value t202244 = P14_82918; ({ const Value t202245[] = {TX(23), f14158(85.6, 103.4), listed({Value(152.0), Value(22.0), Value(24.0)})}; invoke(t202244, NM(225), SITE(126565), t202245, uint32_t(3)); }); });
(void)({ const Value t202246 = P14_82918; ({ const Value t202247[] = {TX(1838), f14158(104.2, 118.0), listed({Value(214.0), Value(104.0), Value(36.0)})}; invoke(t202246, NM(225), SITE(126566), t202247, uint32_t(3)); }); });
(void)({ const Value t202248 = P14_82918; ({ const Value t202249[] = {TX(2459), f14158(79.0, 85.0), listed({Value(176.0), Value(160.0), Value(156.0)})}; invoke(t202248, NM(225), SITE(126567), t202249, uint32_t(3)); }); });
(void)({ const Value t202250 = P14_82918; ({ const Value t202251[] = {TX(23), f14158(67.0, 78.4), listed({Value(138.0), Value(18.0), Value(20.0)})}; invoke(t202250, NM(225), SITE(126568), t202251, uint32_t(3)); }); });
(void)({ const Value t202252 = P14_82918; ({ const Value t202253[] = {f14158(118.6, 135.8), listed({Value(138.0), Value(20.0), Value(22.0)})}; invoke(t202252, NM(76), SITE(126569), t202253, uint32_t(2)); }); });
{ double y_82945 = 68.0;
for (; (y_82945 < 135.0); (void)(y_82945 = (y_82945 + 1.9))) {
(void)({ const Value t202255 = P14_82918; ({ const Value t202256[] = {glue({TX(1625), add(f14157(y_82945, 0.0), Value(0.6)), TX(25), Value(y_82945), TX(2426), Value((num(f14157(y_82945, 1.0)) - 0.6)), TX(25), Value(y_82945)}), Value(0.22), TX(1414), Value(0.3)}; invoke(t202255, NM(1753), SITE(126570), t202256, uint32_t(4)); }); });
} }
(void)({ const Value t202257 = P14_82918; ({ const Value t202258[] = {L2_82927, Value(66.0), Value(136.0), listed({listed({Value(0.0), TX(1414), Value(0.22)}), listed({Value(0.4), TX(1414), Value(0.0)}), listed({Value(1.0), TX(1557), Value(0.1)})})}; invoke(t202257, NM(1754), SITE(126571), t202258, uint32_t(4)); }); });
(void)({ const Value t202259 = P14_82918; ({ const Value t202260[] = {L2_82927, Value(0.5), TX(2429), Value(0.85)}; invoke(t202259, NM(1753), SITE(126572), t202260, uint32_t(4)); }); });
Value U2_82928 = TX(11951);
(void)({ const Value t202261 = P14_82918; ({ const Value t202262[] = {U2_82928, listed({Value(36.0), Value(39.0), Value(41.0)})}; invoke(t202261, NM(166), SITE(126573), t202262, uint32_t(2)); }); });
(void)({ const Value t202263 = P14_82918; ({ const Value t202264[] = {U2_82928, Value(51.0), Value(60.0), listed({listed({Value(0.0), TX(1414), Value(0.45)}), listed({Value(0.6), listed({Value(70.0), Value(75.0), Value(78.0)}), Value(0.3)}), listed({Value(1.0), listed({Value(112.0), Value(118.0), Value(122.0)}), Value(0.7)})})}; invoke(t202263, NM(201), SITE(126574), t202264, uint32_t(4)); }); });
(void)({ const Value t202265 = P14_82918; ({ const Value t202266[] = {U2_82928, Value(0.4), TX(2429), Value(0.8)}; invoke(t202265, NM(168), SITE(126575), t202266, uint32_t(4)); }); });
(void)({ const Value t202267 = P14_82918; ({ const Value t202268[] = {TX(11952), Value(44.0), Value(51.0), listed({listed({Value(0.0), TX(1345), Value(0.16)}), listed({Value(1.0), TX(1406), Value(0.14)})})}; invoke(t202267, NM(201), SITE(126576), t202268, uint32_t(4)); }); });
(void)({ const Value t202269 = P14_82918; ({ const Value t202270[] = {TX(11953), Value(0.35), TX(2429), Value(0.4)}; invoke(t202269, NM(168), SITE(126577), t202270, uint32_t(4)); }); });
(void)({ const Value t202271 = P14_82918; ({ const Value t202272[] = {TX(11954), Value(0.4), TX(2429), Value(0.5)}; invoke(t202271, NM(168), SITE(126578), t202272, uint32_t(4)); }); });
(void)({ const Value t202273 = P14_82918; ({ const Value t202274[] = {({ const Value t202275[] = {Value(0.0), Value(38.0), Value(84.0), Value(3.0), Value(1.4)}; call(G.box7_3621, undefined, t202275, uint32_t(5)); }), TX(1406), Value(0.8)}; invoke(t202273, NM(166), SITE(126579), t202274, uint32_t(3)); }); });
(void)({ const Value t202276 = P14_82918; ({ const Value t202277[] = {({ const Value t202278[] = {Value(0.0), Value(37.6), Value(76.0), Value(1.6), Value(0.7)}; call(G.box7_3621, undefined, t202278, uint32_t(5)); }), TX(1414), Value(0.75)}; invoke(t202276, NM(166), SITE(126580), t202277, uint32_t(3)); }); });
(void)({ const Value t202279 = P14_82918; ({ const Value t202280[] = {TX(11955), Value(0.4), TX(2429), Value(0.4)}; invoke(t202279, NM(1753), SITE(126581), t202280, uint32_t(4)); }); });
(void)({ const Value t202281 = P14_82918; ({ const Value t202282[] = {TX(11956), TX(1414)}; invoke(t202281, NM(166), SITE(126582), t202282, uint32_t(2)); }); });
(void)({ const Value t202283 = P14_82918; ({ const Value t202284[] = {Value((-58.0)), Value(32.4), Value(4.2), Value(3.4), Value(false)}; invoke(t202283, NM(720), SITE(126583), t202284, uint32_t(5)); }); });
Value R3_82929 = TX(11957);
(void)({ const Value t202285 = P14_82918; ({ const Value t202286[] = {R3_82929}; invoke(t202285, NM(166), SITE(126584), t202286, uint32_t(1)); }); });
(void)({ const Value t202287 = P14_82918; ({ const Value t202288[] = {R3_82929, Value(137.0), Value(143.0), listed({listed({Value(0.0), TX(1748), Value(0.5)}), listed({Value(0.5), TX(1406), Value(0.1)}), listed({Value(1.0), TX(1345), Value(0.6)})})}; invoke(t202287, NM(201), SITE(126585), t202288, uint32_t(4)); }); });
(void)({ const Value t202289 = P14_82918; ({ const Value t202290[] = {TX(11958), Value(0.5), TX(2429), Value(0.8)}; invoke(t202289, NM(168), SITE(126586), t202290, uint32_t(4)); }); });
return undefined;
}
// front 122854
Value w14212(const Call& c) { Globals& G = *now_; (void)c;     Value P14_83312 = c[0]; 
(void)({ const Value t205314 = P14_83312; ({ const Value t205315[] = {({ const Value t205316[] = {Value((-62.0)), Value(16.0), Value(124.0), Value(24.0)}; call(G.box6_3572, undefined, t205316, uint32_t(4)); }), TX(1414)}; invoke(t205314, NM(166), SITE(127660), t205315, uint32_t(2)); }); });
(void)({ const Value t205317 = P14_83312; ({ const Value t205318[] = {Value(76.8), Value(30.3), Value(22.5)}; invoke(t205317, NM(518), SITE(127661), t205318, uint32_t(3)); }); });
(void)({ const Value t205319[] = {P14_83312, ({ const Value t205320[] = {G.E52f_3716}; call(G.half2_3567, undefined, t205320, uint32_t(1)); }), Value(200.0), Value(15.0), Value(107.0), Value(74.0)}; call(G.paint2_3574, undefined, t205319, uint32_t(6)); });
(void)({ const Value t205321[] = {P14_83312, ({ const Value t205322[] = {TX(12527)}; call(G.half2_3567, undefined, t205322, uint32_t(1)); }), ({ const Value t205323[] = {TX(12528)}; call(G.half2_3567, undefined, t205323, uint32_t(1)); }), Value(79.0), Value(105.0)}; call(G.pane5_3576, undefined, t205321, uint32_t(5)); });
for (Walk t205324(listed({Value(33.0), Value((-33.0))})); t205324.next();) { Value x_83318 = t205324.now();
(void)({ const Value t205325 = P14_83312; ({ const Value t205326[] = {({ const Value t205327[] = {glue({Value((num(x_83318) - 10.0)), TX(12529), Value((num(x_83318) - 9.0)), TX(11371), Value((num(x_83318) - 5.0)), TX(12530), add(x_83318, Value(5.0)), TX(12530), add(x_83318, Value(9.0)), TX(11371), add(x_83318, Value(10.0)), TX(12531)})}; call(G.shut_3569, undefined, t205327, uint32_t(1)); }), listed({Value(126.0), Value(108.0), Value(80.0)}), Value(0.5)}; invoke(t205325, NM(166), SITE(127662), t205326, uint32_t(3)); }); });
}
(void)({ const Value t205328 = P14_83312; ({ const Value t205329[] = {({ const Value t205330[] = {Value((-9.0)), Value(97.6), Value(18.0), Value(4.2), Value(1.6)}; call(G.box6_3572, undefined, t205330, uint32_t(5)); }), TX(1414), Value(0.8)}; invoke(t205328, NM(166), SITE(127663), t205329, uint32_t(3)); }); });
(void)({ const Value t205331 = P14_83312; ({ const Value t205332[] = {({ const Value t205333[] = {TX(12532)}; call(G.run4_3570, undefined, t205333, uint32_t(1)); }), Value(1.3), TX(1414), Value(0.95)}; invoke(t205331, NM(168), SITE(127664), t205332, uint32_t(4)); }); });
(void)({ const Value t205334 = P14_83312; ({ const Value t205335[] = {({ const Value t205336[] = {TX(12533)}; call(G.run4_3570, undefined, t205336, uint32_t(1)); }), Value(0.9), TX(1414), Value(0.95)}; invoke(t205334, NM(168), SITE(127665), t205335, uint32_t(4)); }); });
(void)({ const Value t205337 = P14_83312; ({ const Value t205338[] = {({ const Value t205339[] = {TX(12534)}; call(G.half2_3567, undefined, t205339, uint32_t(1)); }), Value(42.0), Value(79.0), listed({listed({Value(0.0), TX(1345), Value(0.05)}), listed({Value(0.5), TX(1345), Value(0.26)}), listed({Value(1.0), TX(1345), Value(0.46)})})}; invoke(t205337, NM(201), SITE(127666), t205338, uint32_t(4)); }); });
(void)({ const Value t205340 = P14_83312; ({ const Value t205341[] = {({ const Value t205342[] = {TX(12535)}; call(G.half2_3567, undefined, t205342, uint32_t(1)); }), Value(43.0), Value(78.6), listed({listed({Value(0.0), TX(1406), Value(0.02)}), listed({Value(1.0), TX(1406), Value(0.16)})})}; invoke(t205340, NM(201), SITE(127667), t205341, uint32_t(4)); }); });
(void)({ const Value t205343 = P14_83312; ({ const Value t205344[] = {({ const Value t205345[] = {TX(12536)}; call(G.run4_3570, undefined, t205345, uint32_t(1)); }), Value(0.6), TX(2429), Value(0.6)}; invoke(t205343, NM(1753), SITE(127668), t205344, uint32_t(4)); }); });
(void)({ const Value t205346 = P14_83312; ({ const Value t205347[] = {({ const Value t205348[] = {TX(12537)}; call(G.shut_3569, undefined, t205348, uint32_t(1)); }), Value(43.0), Value(78.0), listed({listed({Value(0.0), TX(1345), Value(0.4)}), listed({Value(1.0), TX(1345), Value(0.5)})})}; invoke(t205346, NM(1754), SITE(127669), t205347, uint32_t(4)); }); });
(void)({ const Value t205349 = P14_83312; ({ const Value t205350[] = {({ const Value t205351[] = {TX(12538)}; call(G.run4_3570, undefined, t205351, uint32_t(1)); }), Value(0.4), TX(2429), Value(0.7)}; invoke(t205349, NM(1753), SITE(127670), t205350, uint32_t(4)); }); });
(void)({ const Value t205352 = P14_83312; ({ const Value t205353[] = {({ const Value t205354[] = {TX(12539)}; call(G.run4_3570, undefined, t205354, uint32_t(1)); }), Value(0.4), TX(2429), Value(0.7)}; invoke(t205352, NM(168), SITE(127671), t205353, uint32_t(4)); }); });
Value D9_83313 = ({ const Value t205355[] = {TX(12540)}; call(G.shut_3569, undefined, t205355, uint32_t(1)); });
if (truthy(({ const Value t205356[] = {P14_83312}; call(G.LIT4_3582, undefined, t205356, uint32_t(1)); }))) {
{
(void)({ const Value t205357 = P14_83312; ({ const Value t205358[] = {D9_83313, TX(1414)}; invoke(t205357, NM(76), SITE(127672), t205358, uint32_t(2)); }); });
(void)({ const Value t205359 = P14_83312; ({ const Value t205360[] = {({ const Value t205361[] = {TX(12541)}; call(G.shut_3569, undefined, t205361, uint32_t(1)); })}; invoke(t205359, NM(76), SITE(127673), t205360, uint32_t(1)); }); });
(void)({ const Value t205362 = P14_83312; ({ const Value t205363[] = {({ const Value t205364[] = {TX(12541)}; call(G.shut_3569, undefined, t205364, uint32_t(1)); }), Value(0.5), TX(2429), Value(0.8)}; invoke(t205362, NM(1753), SITE(127674), t205363, uint32_t(4)); }); });
(void)({ const Value t205365 = P14_83312; ({ const Value t205366[] = {({ const Value t205367[] = {TX(12542)}; call(G.shut_3569, undefined, t205367, uint32_t(1)); }), TX(1414)}; invoke(t205365, NM(76), SITE(127675), t205366, uint32_t(2)); }); });
for (Walk t205368(listed({Value(56.6), Value(72.0)})); t205368.next();) { Value x_83319 = t205368.now();
{
(void)({ const Value t205369 = P14_83312; ({ const Value t205370[] = {({ const Value t205371[] = {x_83319, Value(73.2), Value(5.0)}; call(G.ov2_3571, undefined, t205371, uint32_t(3)); }), listed({Value(52.0), Value(56.0), Value(59.0)})}; invoke(t205369, NM(76), SITE(127676), t205370, uint32_t(2)); }); });
(void)({ const Value t205372 = P14_83312; ({ const Value t205373[] = {TX(173), ({ const Value t205374[] = {x_83319, Value(73.2), Value(4.3)}; call(G.ov2_3571, undefined, t205374, uint32_t(3)); }), listed({Value(198.0), Value(206.0), Value(210.0)})}; invoke(t205372, NM(225), SITE(127677), t205373, uint32_t(3)); }); });
}
}
}
} else {
{
(void)({ const Value t205375 = P14_83312; ({ const Value t205376[] = {D9_83313, Value(0.45), TX(2429), Value(0.85)}; invoke(t205375, NM(1753), SITE(127678), t205376, uint32_t(4)); }); });
(void)({ const Value t205377 = P14_83312; ({ const Value t205378[] = {D9_83313, Value(56.0), Value(67.0), listed({listed({Value(0.0), TX(1345), Value(0.02)}), listed({Value(1.0), TX(1345), Value(0.3)})})}; invoke(t205377, NM(1754), SITE(127679), t205378, uint32_t(4)); }); });
}
}
Value L2_83314 = ({ const Value t205379[] = {TX(12543)}; call(G.shut_3569, undefined, t205379, uint32_t(1)); });
(void)({ const Value t205380 = P14_83312; ({ const Value t205381[] = {L2_83314, TX(1414)}; invoke(t205380, NM(76), SITE(127680), t205381, uint32_t(2)); }); });
Value G15_83315 = ({ const Value t205382[] = {TX(12544)}; call(G.shut_3569, undefined, t205382, uint32_t(1)); });
(void)({ const Value t205383 = P14_83312; ({ const Value t205384[] = {G15_83315, listed({Value(176.0), Value(184.0), Value(187.0)})}; invoke(t205383, NM(76), SITE(127681), t205384, uint32_t(2)); }); });
(void)({ const Value t205385 = P14_83312; ({ const Value t205386[] = {TX(8301), ({ const Value t205387[] = {TX(12545)}; call(G.shut_3569, undefined, t205387, uint32_t(1)); }), listed({Value(204.0), Value(211.0), Value(214.0)})}; invoke(t205385, NM(225), SITE(127682), t205386, uint32_t(3)); }); });
(void)({ const Value t205388 = P14_83312; ({ const Value t205389[] = {TX(1838), ({ const Value t205390[] = {TX(12546)}; call(G.shut_3569, undefined, t205390, uint32_t(1)); }), listed({Value(206.0), Value(156.0), Value(112.0)})}; invoke(t205388, NM(225), SITE(127683), t205389, uint32_t(3)); }); });
{ double x_83320 = 53.0;
for (; (x_83320 < 80.0); (void)(x_83320 = (x_83320 + 2.2))) {
(void)({ const Value t205392 = P14_83312; ({ const Value t205393[] = {glue({TX(1625), Value(x_83320), TX(12547)}), Value(0.22), TX(1414), Value(0.25)}; invoke(t205392, NM(1753), SITE(127684), t205393, uint32_t(4)); }); });
} }
(void)({ const Value t205394 = P14_83312; ({ const Value t205395[] = {G15_83315, Value(46.0), Value(53.4), listed({listed({Value(0.0), TX(1414), Value(0.1)}), listed({Value(0.6), TX(1557), Value(0.0)}), listed({Value(1.0), TX(1557), Value(0.35)})})}; invoke(t205394, NM(1754), SITE(127685), t205395, uint32_t(4)); }); });
Value N8_83316 = ({ const Value t205396[] = {TX(12548)}; call(G.half2_3567, undefined, t205396, uint32_t(1)); });
(void)({ const Value t205397 = P14_83312; ({ const Value t205398[] = {N8_83316, Value(31.0), Value(43.0), listed({listed({Value(0.0), TX(1406), Value(0.4)}), listed({Value(0.45), TX(1345), Value(0.0)}), listed({Value(0.85), TX(1345), Value(0.35)}), listed({Value(1.0), TX(1345), Value(0.55)})})}; invoke(t205397, NM(201), SITE(127686), t205398, uint32_t(4)); }); });
(void)({ const Value t205399 = P14_83312; ({ const Value t205400[] = {({ const Value t205401[] = {TX(12549)}; call(G.half2_3567, undefined, t205401, uint32_t(1)); }), Value(0.4), TX(2429), Value(0.5)}; invoke(t205399, NM(168), SITE(127687), t205400, uint32_t(4)); }); });
(void)({ const Value t205402 = P14_83312; ({ const Value t205403[] = {({ const Value t205404[] = {TX(12550)}; call(G.half2_3567, undefined, t205404, uint32_t(1)); }), TX(1748)}; invoke(t205402, NM(166), SITE(127688), t205403, uint32_t(2)); }); });
(void)({ const Value t205405 = P14_83312; ({ const Value t205406[] = {({ const Value t205407[] = {TX(12550)}; call(G.half2_3567, undefined, t205407, uint32_t(1)); }), Value(23.0), Value(31.0), listed({listed({Value(0.0), TX(1414), Value(0.2)}), listed({Value(1.0), TX(1414), Value(0.55)})})}; invoke(t205405, NM(201), SITE(127689), t205406, uint32_t(4)); }); });
(void)({ const Value t205408 = P14_83312; ({ const Value t205409[] = {({ const Value t205410[] = {Value(5.0), Value(24.6), Value(27.0), Value(4.8), Value(1.0)}; call(G.box6_3572, undefined, t205410, uint32_t(5)); }), listed({Value(12.0), Value(13.0), Value(14.0)})}; invoke(t205408, NM(76), SITE(127690), t205409, uint32_t(2)); }); });
{ double x_83321 = 7.0;
for (; (x_83321 < 31.0); (void)(x_83321 = (x_83321 + 2.0))) {
(void)({ const Value t205412 = P14_83312; ({ const Value t205413[] = {glue({TX(1625), Value(x_83321), TX(12551)}), Value(0.25), listed({Value(70.0), Value(74.0), Value(77.0)}), Value(0.8)}; invoke(t205412, NM(1753), SITE(127691), t205413, uint32_t(4)); }); });
} }
(void)({ const Value t205414 = P14_83312; ({ const Value t205415[] = {({ const Value t205416[] = {Value(5.0), Value(24.6), Value(27.0), Value(4.8), Value(1.0)}; call(G.box6_3572, undefined, t205416, uint32_t(5)); }), Value(0.5), TX(1436), Value(0.7)}; invoke(t205414, NM(1753), SITE(127692), t205415, uint32_t(4)); }); });
(void)({ const Value t205417 = P14_83312; ({ const Value t205418[] = {({ const Value t205419[] = {Value(40.0), Value(24.6), Value(14.0), Value(4.8), Value(0.8)}; call(G.box6_3572, undefined, t205419, uint32_t(5)); }), listed({Value(40.0), Value(44.0), Value(47.0)})}; invoke(t205417, NM(76), SITE(127693), t205418, uint32_t(2)); }); });
(void)({ const Value t205420 = P14_83312; ({ const Value t205421[] = {TX(1575), ({ const Value t205422[] = {Value(41.0), Value(25.4), Value(12.0), Value(3.4), Value(0.6)}; call(G.box6_3572, undefined, t205422, uint32_t(5)); }), listed({Value(190.0), Value(198.0), Value(202.0)})}; invoke(t205420, NM(225), SITE(127694), t205421, uint32_t(3)); }); });
Value lip_83317 = ({ const Value t205423[] = {TX(12552)}; call(G.half2_3567, undefined, t205423, uint32_t(1)); });
(void)({ const Value t205424 = P14_83312; ({ const Value t205425[] = {lip_83317}; invoke(t205424, NM(166), SITE(127695), t205425, uint32_t(1)); }); });
(void)({ const Value t205426 = P14_83312; ({ const Value t205427[] = {lip_83317, Value(15.0), Value(23.6), listed({listed({Value(0.0), TX(1748), Value(0.5)}), listed({Value(0.6), TX(1406), Value(0.1)}), listed({Value(1.0), TX(1345), Value(0.4)})})}; invoke(t205426, NM(201), SITE(127696), t205427, uint32_t(4)); }); });
(void)({ const Value t205428 = P14_83312; ({ const Value t205429[] = {({ const Value t205430[] = {TX(12553)}; call(G.half2_3567, undefined, t205430, uint32_t(1)); }), Value(0.5), TX(2429), Value(0.7)}; invoke(t205428, NM(168), SITE(127697), t205429, uint32_t(4)); }); });
(void)({ const Value t205431 = P14_83312; ({ const Value t205432[] = {Value(0.0), Value(36.8), Value(36.0), Value(9.0)}; invoke(t205431, NM(547), SITE(127698), t205432, uint32_t(4)); }); });
(void)({ const Value t205433 = P14_83312; ({ const Value t205434[] = {({ const Value t205435[] = {TX(12554)}; call(G.shut_3569, undefined, t205435, uint32_t(1)); }), Value(24.0), Value(69.0), listed({listed({Value(0.0), TX(1406), Value(0.3)}), listed({Value(0.7), TX(1345), Value(0.1)}), listed({Value(1.0), TX(1345), Value(0.45)})})}; invoke(t205433, NM(1754), SITE(127699), t205434, uint32_t(4)); }); });
(void)({ const Value t205436 = P14_83312; ({ const Value t205437[] = {({ const Value t205438[] = {TX(12555)}; call(G.run4_3570, undefined, t205438, uint32_t(1)); }), Value(0.45), TX(2429), Value(0.5)}; invoke(t205436, NM(1753), SITE(127700), t205437, uint32_t(4)); }); });
return undefined;
}
// pale 123815
Value w14249(const Call& c) { (void)c;     Value P14_83588 = c[0]; 
return Value(less(({ Value t207104 = ({ Value t207103 = element(get(get(P14_83588, NM(117), SITE(128290)), NM(32), SITE(128291)), 0.0); add(t207103, element(get(get(P14_83588, NM(117), SITE(128292)), NM(32), SITE(128293)), 1.0)); }); add(t207104, element(get(get(P14_83588, NM(117), SITE(128294)), NM(32), SITE(128295)), 2.0)); }), Value(540.0), 1));
}
// draw 124095
Value w14290(const Call& c) { Globals& G = *now_; (void)c;     Value P14_83804 = c[0]; Value L2_83805 = c[1]; Value X_83806 = c[2]; 
const Value t207637 = listOf(({ const Value t207636[] = {P14_83804, L2_83805, X_83806, made(SHAPE(1962), {Value(0.88), Value(0.8), Value(7.0), Value(9.0), Value(5.0)})}; call(G.gap2_3732, undefined, t207636, uint32_t(4)); })); Value x_83807 = element(t207637, 0.0); Value y_83808 = element(t207637, 1.0);
(void)({ const Value t207638[] = {P14_83804, ({ const Value t207639[] = {Value((num(x_83807) * 0.84)), Value(0.0), Value((num(x_83807) * 0.36)), Value((num(y_83808) - 2.0))}; call(G.between4_3742, undefined, t207639, uint32_t(4)); }), Value(0.0), y_83808, Value(0.08)}; call(G.raise_3735, undefined, t207638, uint32_t(5)); });
(void)({ const Value t207640[] = {P14_83804, ({ const Value t207641[] = {Value((num(x_83807) * 0.84)), Value(0.0), Value((num(x_83807) * 0.36)), Value((num(y_83808) - 2.0))}; call(G.two5_3740, undefined, t207641, uint32_t(4)); }), Value(0.34)}; call(G.fold_3734, undefined, t207640, uint32_t(3)); });
for (Walk t207642(listed({Value((-1.0)), Value(1.0)})); t207642.next();) { Value s2_83809 = t207642.now();
{
Value V3_83810 = glue({TX(1625), ({ const Value t207643[] = {Value(((num(s2_83809) * num(x_83807)) * 0.05))}; call(G.N5_3728, undefined, t207643, uint32_t(1)); }), TX(25), ({ const Value t207644[] = {Value((num(L2_83805) * 0.42))}; call(G.N5_3728, undefined, t207644, uint32_t(1)); }), TX(2426), ({ const Value t207645[] = {Value(((num(s2_83809) * num(x_83807)) * 0.46))}; call(G.N5_3728, undefined, t207645, uint32_t(1)); }), TX(25), ({ const Value t207646[] = {Value((num(L2_83805) * 0.36))}; call(G.N5_3728, undefined, t207646, uint32_t(1)); }), TX(2426), ({ const Value t207647[] = {Value(((num(s2_83809) * num(x_83807)) * 0.4))}; call(G.N5_3728, undefined, t207647, uint32_t(1)); }), TX(25), ({ const Value t207648[] = {Value((num(L2_83805) * 0.56))}; call(G.N5_3728, undefined, t207648, uint32_t(1)); }), TX(2426), ({ const Value t207649[] = {Value(((num(s2_83809) * num(x_83807)) * 0.05))}; call(G.N5_3728, undefined, t207649, uint32_t(1)); }), TX(25), ({ const Value t207650[] = {Value((num(L2_83805) * 0.6))}; call(G.N5_3728, undefined, t207650, uint32_t(1)); }), TX(2427)});
(void)({ const Value t207651 = P14_83804; ({ const Value t207652[] = {V3_83810, TX(1414), Value(0.94)}; invoke(t207651, NM(166), SITE(128379), t207652, uint32_t(3)); }); });
{ double i_83811 = 1.0;
for (; (i_83811 < 8.0); (i_83811 = (i_83811 + 1.0))) {
{
double u_83812 = (num(x_83807) * (0.05 + ((0.39 * i_83811) / 8.0)));
(void)({ const Value t207654 = P14_83804; ({ const Value t207655[] = {glue({TX(1625), ({ const Value t207656[] = {Value((num(s2_83809) * u_83812))}; call(G.N5_3728, undefined, t207656, uint32_t(1)); }), TX(25), ({ const Value t207657[] = {Value((num(L2_83805) * 0.41))}; call(G.N5_3728, undefined, t207657, uint32_t(1)); }), TX(2426), ({ const Value t207658[] = {Value(((num(s2_83809) * u_83812) * 0.96))}; call(G.N5_3728, undefined, t207658, uint32_t(1)); }), TX(25), ({ const Value t207659[] = {Value((num(L2_83805) * 0.57))}; call(G.N5_3728, undefined, t207659, uint32_t(1)); })}), Value(0.4), TX(1557), Value(0.16)}; invoke(t207654, NM(168), SITE(128380), t207655, uint32_t(4)); }); });
}
} }
(void)({ const Value t207660 = P14_83804; ({ const Value t207661[] = {V3_83810, Value(0.7), TX(2429), Value(0.7)}; invoke(t207660, NM(168), SITE(128381), t207661, uint32_t(4)); }); });
}
}
(void)({ const Value t207662 = P14_83804; ({ const Value t207663[] = {glue({TX(1625), ({ const Value t207664[] = {Value((num(x_83807) * 0.6))}; call(G.N5_3728, undefined, t207664, uint32_t(1)); }), TX(25), ({ const Value t207665[] = {Value((num(L2_83805) * 0.5))}; call(G.N5_3728, undefined, t207665, uint32_t(1)); }), TX(2426), ({ const Value t207666[] = {Value((num(x_83807) * 0.8))}; call(G.N5_3728, undefined, t207666, uint32_t(1)); }), TX(25), ({ const Value t207667[] = {Value((num(L2_83805) * 0.42))}; call(G.N5_3728, undefined, t207667, uint32_t(1)); }), TX(2426), ({ const Value t207668[] = {Value((num(x_83807) * 0.76))}; call(G.N5_3728, undefined, t207668, uint32_t(1)); }), TX(25), ({ const Value t207669[] = {Value((num(L2_83805) * 0.56))}; call(G.N5_3728, undefined, t207669, uint32_t(1)); }), TX(2427)}), TX(1414), Value(0.9)}; invoke(t207662, NM(166), SITE(128382), t207663, uint32_t(3)); }); });
return undefined;
}
// from2 124653
Value w14381(const Call& c) { Globals& G = *now_; (void)c;     Value n3_84208 = c[0]; 
(void)(G.ids_3763 = n3_84208);
return undefined;
}
// function 126895
Value w14597(const Call& c) { (void)c;   const double q2_85425 = num(c.fn->held_()[0]);  Value k_85427 = c[0]; 
return Value((num(k_85427) * q2_85425));
}
// function 128269
Value w14744(const Call& c) { (void)c;   const Value g_86167 = c.fn->held_()[0]; const Value ink_86143 = c.fn->held_()[1]; const Value tone3_86135 = c.fn->held_()[2]; const Value glow3_86136 = c.fn->held_()[3];  const Value t213557 = listOf(c[0]); Value a2_86168 = element(t213557, 0.0); Value q2_86169 = element(t213557, 1.0); 
return ({ const Value t213558 = g_86167; ({ const Value t213559[] = {a2_86168, f14741(q2_86169, undefined, undefined, tone3_86135, glow3_86136)}; invoke(t213558, NM(234), SITE(133308), t213559, uint32_t(2)); }); });
}
// depth 128310
Value w14745(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_86178 = c[0]; Value c2_86179 = c[1]; 
Value g_86180 = ({ const Value t213560 = x_86178; ({ const Value t213561[] = {Value(0.0), Value(({ Value t213562 = get(c2_86179, NM(207), SITE(133309)); (num(t213562) - num(get(c2_86179, NM(108), SITE(133310)))); })), Value(0.0), Value(({ Value t213563 = get(c2_86179, NM(207), SITE(133311)); (num(t213563) - (num(get(c2_86179, NM(108), SITE(133312))) * 0.35)); }))}; invoke(t213560, NM(233), SITE(133313), t213561, uint32_t(4)); }); });
(void)({ const Value t213564 = g_86180; ({ const Value t213565[] = {Value(0.0), TX(12999)}; invoke(t213564, NM(234), SITE(133314), t213565, uint32_t(2)); }); });
(void)({ const Value t213566 = g_86180; ({ const Value t213567[] = {Value(1.0), TX(1433)}; invoke(t213566, NM(234), SITE(133315), t213567, uint32_t(2)); }); });
(void)({ const Value t213568 = g_86180; set(x_86178, NM(49), t213568, SITE(133316)); t213568; });
(void)({ const Value t213569 = x_86178; invoke(t213569, NM(141), SITE(133317), nullptr, uint32_t(0)); });
(void)({ const Value t213570 = x_86178; ({ const Value t213571[] = {get(c2_86179, NM(0), SITE(133318)), get(c2_86179, NM(207), SITE(133319)), get(c2_86179, NM(108), SITE(133320)), Value(0.0), Value(G.TAU58_3862)}; invoke(t213570, NM(158), SITE(133321), t213571, uint32_t(5)); }); });
(void)({ const Value t213572 = x_86178; invoke(t213572, NM(143), SITE(133322), nullptr, uint32_t(0)); });
return undefined;
}
// speaker 128843
Value w14822(const Call& c) { (void)c;     Value D9_86657 = c[0]; Value b_86658 = c[1]; Value h4_86659 = c[2]; Value r_86660 = c[3]; Value t214533 = c[4]; if (t214533.undef()) t214533 = listed({Value(16.0), Value(18.0), Value(19.0)}); Value col_86661 = t214533; 
(void)({ const Value t214534 = D9_86657; ({ const Value t214535[] = {({ const Value t214536 = D9_86657; ({ const Value t214537[] = {b_86658, h4_86659, r_86660}; invoke(t214536, NM(40), SITE(134071), t214537, uint32_t(3)); }); }), col_86661}; invoke(t214534, NM(166), SITE(134072), t214535, uint32_t(2)); }); });
(void)({ const Value t214538 = D9_86657; ({ const Value t214539[] = {({ const Value t214540 = D9_86657; ({ const Value t214541[] = {b_86658, h4_86659, r_86660}; invoke(t214540, NM(40), SITE(134073), t214541, uint32_t(3)); }); }), Value(0.45), listed({Value(90.0), Value(95.0), Value(99.0)}), Value(0.5)}; invoke(t214538, NM(313), SITE(134074), t214539, uint32_t(4)); }); });
(void)({ const Value t214542 = D9_86657; ({ const Value t214543[] = {({ const Value t214544 = D9_86657; ({ const Value t214545[] = {b_86658, h4_86659, Value((num(r_86660) * 0.72))}; invoke(t214544, NM(40), SITE(134075), t214545, uint32_t(3)); }); }), Value(0.3), TX(1414), Value(0.8)}; invoke(t214542, NM(313), SITE(134076), t214543, uint32_t(4)); }); });
return undefined;
}
// after 129583
Value w14867(const Call& c) { (void)c;     Value D9_86797 = c[0]; Value P14_86798 = c[1]; Value far6_86799 = c[2]; 

if (truthy(far6_86799)) {
return f14868(listed({listed({Value(108.0), Value(34.0)}), listed({Value(92.0), Value(8.0)}), listed({Value(79.0), Value((-17.2))}), listed({Value(81.0), Value((-64.0))})}), 2.8, P14_86798, D9_86797);
}
(void)f14868(listed({({ const Value t215470 = D9_86797; ({ const Value t215471[] = {Value((-1.0)), Value(16.0), Value(9.0)}; invoke(t215470, NM(6), SITE(134514), t215471, uint32_t(3)); }); }), ({ const Value t215472 = D9_86797; ({ const Value t215473[] = {Value(54.0), Value(25.0), Value(9.0)}; invoke(t215472, NM(6), SITE(134515), t215473, uint32_t(3)); }); })}), 3.4, P14_86798, D9_86797);
(void)f14868(listed({listed({Value(96.0), Value(42.0)}), listed({Value(75.0), Value(12.0)}), listed({Value(62.0), Value((-6.0))}), listed({Value(51.0), Value((-17.6))}), listed({Value(56.0), Value((-64.0))})}), 3.6, P14_86798, D9_86797);
return undefined;
}
// lights 130384
Value w14921(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_86955 = c[0]; Value L2_86956 = c[1]; Value a2_86957 = restArgs(c, 2); 
(void)({ const Value t216395 = a2_86957; set(self, NM(550), t216395, SITE(134989)); t216395; });
return undefined;
}
// kneel 131311
Value w15002(const Call& c) { Globals& G = *now_; (void)c;     Value o_87346 = c[0]; Value u_87347 = c[1]; 
(void)({ const Value t217210[] = {o_87346, Value(0.5), Value(16.0), Value(24.0), TX(13283), TX(173)}; call(G.pose2_4018, undefined, t217210, uint32_t(6)); });
(void)({ const double t217211 = 0.28; put(o_87346, Value(3.0), Value(t217211)); t217211; });
(void)({ const double t217212 = (-0.3); put(o_87346, Value(6.0), Value(t217212)); t217212; });
(void)({ const double t217213 = 0.165; put(o_87346, Value(7.0), Value(t217213)); t217213; });
(void)({ const double t217214 = ((-62.0) * G.D5_3978); put(o_87346, Value(8.0), Value(t217214)); t217214; });
(void)({ const Value t217215 = o_87346; const Value t217216 = Value(11.0); const Value t217217 = element(t217215, t217216); const Value t217218 = add(t217217, Value((0.05 * std::sin((num(u_87347) * 2.2))))); put(t217215, t217216, t217218); t217218; });
return undefined;
}
// walk2 131921
Value w15036(const Call& c) { (void)c;     Value x_87476 = c[0]; Value o_87477 = c[1]; 
return ({ Obj* t217593 = object(3); t217593->put(NM(898), TX(52)); t217593->put(NM(0), x_87476); copyInto(t217593, o_87477); Value{t217593}; });
}
// stand 133804
Value w15167(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_88379 = c[0]; Value u_88380 = c[1]; Value h4_88381 = c[2]; Value pitch_88382 = c[3]; Value heave_88383 = c[4]; Value lie2_88384 = c[5]; 
Value C4_88385 = get(self, NM(110), SITE(138520)); Value s2_88386 = get(self, NM(86), SITE(138521)); double big3_88387 = Jmin(1.0, num(h4_88381)); Value k_88388 = get(C4_88385, NM(9), SITE(138522)); double heavy_88389 = ((equal(k_88388, TX(1275)) || equal(k_88388, TX(3633))) ? 0.35 : 1.0); double sw_88390 = (1.0 - std::exp(((-Jmax(0.0, (num(u_88380) - 0.03))) * 5.5))); double way2_88391 = ({ const double t220628 = (less(element(s2_88386, 0.0), Value(0.0), 1) ? 1.0 : (-1.0)); set(self, NM(1180), Value(t220628), SITE(138523)); t220628; });
(void)({ const double t220629 = ((((way2_88391 * (0.06 + (0.17 * std::fabs(num(element(s2_88386, 0.0)))))) * big3_88387) * sw_88390) * heavy_88389); set(p_88379, NM(576), Value(t220629), SITE(138524)); t220629; });
(void)({ const double t220632 = ({ double t220631 = (-std::sin(num(get(p_88379, NM(576), SITE(138525))))); (t220631 * ({ double t220630 = (num(get(C4_88385, NM(11), SITE(138526))) / 2.0); (t220630 - num(get(p_88379, NM(1776), SITE(138527)))); })); }); set(p_88379, NM(91), Value(t220632), SITE(138528)); t220632; });
(void)({ const double t220635 = ({ double t220634 = ({ double t220633 = ((((way2_88391 * 0.1) * big3_88387) * heavy_88389) * std::exp(((-num(u_88380)) * 2.6))); (t220633 * std::sin(((num(u_88380) * G.TAU62_4062) * 1.35))); }); (t220634 + ((num(element(s2_88386, 1.0)) * 0.012) * big3_88387)); }); set(p_88379, NM(521), Value(t220635), SITE(138529)); t220635; });
(void)({ const Value t220636 = heave_88383; set(p_88379, NM(616), t220636, SITE(138530)); t220636; });
if (truthy(pitch_88382)) {
(void)({ const Value t220637 = self; ({ const Value t220638[] = {p_88379, pitch_88382, get(C4_88385, NM(336), SITE(138531))}; invoke(t220637, NM(620), SITE(138532), t220638, uint32_t(3)); }); });
}
if (less(lie2_88384, Value(0.0), 1)) {
{
(void)({ const double t220640 = ({ double t220639 = ((way2_88391 * num(lie2_88384)) * 82.0); (t220639 * G.D6_4063); }); set(p_88379, NM(521), Value(t220640), SITE(138533)); t220640; });
(void)({ const Value t220641 = p_88379; const Value t220643 = get(t220641, NM(616), SITE(138534)); const Value t220644 = add(t220643, Value((0.16 * num(lie2_88384)))); set(t220641, NM(616), t220644, SITE(138535)); t220644; });
(void)({ const Value t220645 = p_88379; const Value t220647 = get(t220645, NM(152), SITE(138536)); const double t220648 = (num(t220647) * (1.0 - num(lie2_88384))); set(t220645, NM(152), Value(t220648), SITE(138537)); t220648; });
}
}
return undefined;
}
// function 135190
Value w15307(const Call& c) { (void)c;   const Value id_89181 = c.fn->held_()[0];  Value p_89182 = c[0]; 
return Value(equal(get(p_89182, NM(1), SITE(140584)), id_89181));
}
// set7 135483
Value f15345(Value k_89278, Value name_89279, double lo_89280, Value hi_89281, double st4_89282, Value note2_89283, Value open10_89269) { 
return glue({TX(13468), name_89279, TX(13469), k_89278, TX(13470), k_89278, TX(13471), Value(lo_89280), TX(13472), hi_89281, TX(13473), Value(st4_89282), TX(13474), (equal(k_89278, TX(17)) ? TX(26) : (truthy(open10_89269) ? TX(26) : TX(13475))), TX(13476), note2_89283, TX(13477)});
}
// function 136878
Value w15506(const Call& c) { (void)c;     Value e_89736 = c[0]; 
return Value((({ Value t225037 = ({ const Value t225033 = get(e_89736, NM(1599), SITE(142800)); truthy(t225033) ? t225033 : ({ const Value t225031 = e_89736; ({ const Value t225032[] = {TX(47)}; invoke(t225031, NM(6), SITE(142801), t225032, uint32_t(1)); }); }); }); (num(t225037) * num(({ Value t225036 = ({ Value t225035 = ({ Value t225034 = get(e_89736, NM(3473), SITE(142802)); add(t225034, get(e_89736, NM(3472), SITE(142803))); }); add(t225035, Value((0.3 * num(get(e_89736, NM(231), SITE(142804)))))); }); add(t225036, Value((0.3 * num(get(e_89736, NM(300), SITE(142805)))))); }))); }) * 0.35));
}
// function 136881
Value w15509(const Call& c) { Globals& G = *now_; (void)c;     Value e_89739 = c[0]; 
return Value(({ double t225065 = ({ double t225064 = ({ double t225062 = ({ Value t225059 = ({ const Value t225057[] = {e_89739, TX(13548), TX(13551)}; call(G.at11_4146, undefined, t225057, uint32_t(3)); }); (num(t225059) * num(({ Value t225058 = get(e_89739, NM(300), SITE(142816)); add(t225058, Value((0.7 * num(get(e_89739, NM(3473), SITE(142817)))))); }))); }); (t225062 * num(({ const Value t225060 = e_89739; ({ const Value t225061[] = {Value(105.0), Value(190.0)}; invoke(t225060, NM(374), SITE(142818), t225061, uint32_t(2)); }); }))); }); (t225064 * num(({ const Value t225063[] = {get(e_89739, NM(84), SITE(142819)), Value(8.0), Value(13.0)}; call(G.up3_4144, undefined, t225063, uint32_t(3)); }))); }); (t225065 * (truthy(get(e_89739, NM(1309), SITE(142820))) ? 1.5 : 0.9)); }));
}
// function 136895
Value w15523(const Call& c) { (void)c;     Value e_89753 = c[0]; 
return Value((({ double t225189 = ({ Value t225186 = ({ const Value t225182 = e_89753; ({ const Value t225183[] = {TX(47)}; invoke(t225182, NM(6), SITE(142878), t225183, uint32_t(1)); }); }); (num(t225186) * num(({ const Value t225184 = e_89753; ({ const Value t225185[] = {Value((-2.0)), Value(4.0)}; invoke(t225184, NM(357), SITE(142879), t225185, uint32_t(2)); }); }))); }); (t225189 * num(add(Value(0.4), ({ const Value t225187 = e_89753; ({ const Value t225188[] = {Value(330.0), Value(170.0)}; invoke(t225187, NM(374), SITE(142880), t225188, uint32_t(2)); }); })))); }) * 0.7));
}
// function 137017
Value w15635(const Call& c) { Globals& G = *now_; (void)c;     Value e_89865 = c[0]; 
return Value((({ Value t226007 = ({ Value t226003 = ({ const Value t225999 = e_89865; ({ const Value t226000[] = {TX(40)}; invoke(t225999, NM(6), SITE(143253), t226000, uint32_t(1)); }); }); add(t226003, Value((0.4 * num(({ const Value t226001 = e_89865; ({ const Value t226002[] = {Value(500.0)}; invoke(t226001, NM(183), SITE(143254), t226002, uint32_t(1)); }); }))))); }); (num(t226007) * num(({ Value t226006 = ({ const Value t226004[] = {e_89865, Value(6.5), Value(9.2)}; call(G.hours_4147, undefined, t226004, uint32_t(3)); }); add(t226006, ({ const Value t226005[] = {e_89865, Value(18.0), Value(20.6)}; call(G.hours_4147, undefined, t226005, uint32_t(3)); })); }))); }) * 0.5));
}
// function 137286
Value w15847(const Call& c) { (void)c;     Value e_90085 = c[0]; 
return ({ const Value t227314 = e_90085; ({ const Value t227315[] = {TX(192)}; invoke(t227314, NM(6), SITE(143943), t227315, uint32_t(1)); }); });
}
// i_ 137295
Value w15858(const Call& c) { (void)c;     Value z_90097 = c[0]; 
return (truthy(({ const Value t227382 = global(NM(1024), SITE(143985)); ({ const Value t227383[] = {z_90097}; invoke(t227382, NM(1203), SITE(143986), t227383, uint32_t(1)); }); })) ? z_90097 : Value(600.0));
}
// signs 137723
Value w15918(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_90314 = c[0]; 
if ((equal(get(get(self, NM(599), SITE(144742)), NM(63), SITE(144743)), TX(10)) && !looseEqual(get(o_90314, NM(105), SITE(144744)), null))) {
{
for (Walk t228206(({ const Value t228207 = get(self, NM(434), SITE(144745)); truthy(t228207) ? t228207 : Value(array()); })); t228206.next();) { Value i_90327 = t228206.now();
if (equal(get(i_90327, NM(149), SITE(144746)), TX(2146))) {
{
double s2_90328 = (Jmod(num(({ Value t228208 = get(o_90314, NM(105), SITE(144747)); add(t228208, Value(Jmod(num(get(i_90327, NM(86), SITE(144748))), 240.0))); })), 240.0) - 96.0); double d_90329 = ({ double t228210 = ({ Value t228209 = get(i_90327, NM(64), SITE(144749)); (num(t228209) - num(get(self, NM(1716), SITE(144750)))); }); Jhypot({t228210, num(get(i_90327, NM(88), SITE(144751))), 300.0}); }); Value key7_90330 = add(TX(2146), Value(double(i32(num(get(i_90327, NM(64), SITE(144752)))) | i32(0.0))));
if ((((s2_90328 > (d_90329 / 343.0)) && (s2_90328 < ((d_90329 / 343.0) + 3.0))) && ({ Value t228212 = get(self, NM(104), SITE(144753)); less(t228212, ({ const Value t228211 = element(get(self, NM(1904), SITE(144754)), key7_90330); !t228211.none() ? t228211 : Value((-9.0)); }), 1); }))) {
{
(void)({ Value t228214 = get(self, NM(1904), SITE(144756)); ({ const Value t228213 = add(get(self, NM(104), SITE(144755)), Value(200.0)); put(t228214, key7_90330, t228213); t228213; }); });
Value L3_90331 = ({ const Value t228215 = self; ({ const Value t228216[] = {TX(13619)}; invoke(t228215, NM(3502), SITE(144757), t228216, uint32_t(1)); }); });
if (truthy(({ const Value t228217 = lengthOf(L3_90331, SITE(144758)); !truthy(t228217) ? t228217 : Value((d_90329 < 5000.0)); }))) {
{
(void)({ const Value t228218 = get(self, NM(94), SITE(144759)); ({ const Value t228219[] = {made(SHAPE(2163), {element(L3_90331, 0.0), TX(1219), get(i_90327, NM(64), SITE(144760)), get(i_90327, NM(88), SITE(144761)), Value(400.0), Value(Jmin(47.0, num(({ const Value t228220 = self; ({ const Value t228221[] = {Value(140.0), get(i_90327, NM(64), SITE(144762)), get(i_90327, NM(88), SITE(144763)), Value(300.0)}; invoke(t228220, NM(3501), SITE(144764), t228221, uint32_t(4)); }); })))), Value(1.0), Value(2.0)})}; invoke(t228218, NM(869), SITE(144765), t228219, uint32_t(1)); }); });
(void)({ Value t228223; t228223 = ({ const Value t228224 = self; const Value t228225 = get(t228224, NM(1839), SITE(144766)); if (t228225.none()) goto L228222; ({ const Value t228226[] = {made(SHAPE(2164), {get(self, NM(104), SITE(144767)), TX(13619)})}; call(t228225, t228224, t228226, uint32_t(1)); }); }); L228222: t228223; });
}
}
}
}
}
}
}
}
}
Value e_90315 = get(self, NM(599), SITE(144768)); Value h4_90316 = get(o_90314, NM(82), SITE(144769));
if ((looseEqual(h4_90316, null) || !equal(get(e_90315, NM(63), SITE(144770)), TX(643)))) {
return undefined;
}
double q2_90317 = std::floor(((num(h4_90316) * 4.0) + 0.000001)); Value was_90318 = get(self, NM(359), SITE(144771));
(void)({ const double t228227 = q2_90317; set(self, NM(359), Value(t228227), SITE(144772)); t228227; });
if (truthy(({ const bool t228228 = (equal(was_90318, null) || !equal(Value(q2_90317), add(was_90318, Value(1.0)))); t228228 ? Value(t228228) : get(e_90315, NM(432), SITE(144773)); }))) {
return undefined;
}
double H6_90319 = Jmod((Jmod(num(h4_90316), 24.0) + 24.0), 24.0); double n3_90320 = Jround((H6_90319 * 4.0)); bool pupils_90321 = (((less(get(e_90315, NM(1826), SITE(144774)), Value(0.0), 1) && less(get(e_90315, NM(1826), SITE(144775)), Value(6.0), 0)) && !truthy(({ const Value t228229 = e_90315; ({ const Value t228230[] = {Value(203.0), Value(243.0), Value(1.0)}; invoke(t228229, NM(374), SITE(144776), t228230, uint32_t(3)); }); }))) && !truthy(({ const Value t228231 = e_90315; ({ const Value t228232[] = {Value(357.0), Value(7.0), Value(1.0)}; invoke(t228231, NM(374), SITE(144777), t228232, uint32_t(3)); }); }))); Value k_90322 = ((n3_90320 == 68.0) ? TX(13620) : (truthy(({ const bool t228235 = pupils_90321; !t228235 ? Value(t228235) : ({ const Value t228233 = listed({Value(34.0), Value(50.0), Value(62.0)}); ({ const Value t228234[] = {Value(n3_90320)}; invoke(t228233, NM(249), SITE(144778), t228234, uint32_t(1)); }); }); })) ? TX(13621) : null));
if ((!truthy(k_90322) || !truthy(lengthOf(({ const Value t228236 = self; ({ const Value t228237[] = {k_90322}; invoke(t228236, NM(3502), SITE(144779), t228237, uint32_t(1)); }); }), SITE(144780))))) {
return undefined;
}
Value at14_90323 = (equal(k_90322, TX(13620)) ? ({ const Value t228242 = ({ const Value t228238 = self; ({ const Value t228239[] = {Value(2600.0)}; invoke(t228238, NM(426), SITE(144781), t228239, uint32_t(1)); }); }); truthy(t228242) ? t228242 : (truthy(({ const Value t228240 = e_90315; ({ const Value t228241[] = {TX(40)}; invoke(t228240, NM(6), SITE(144784), t228241, uint32_t(1)); }); })) ? made(SHAPE(2165), {get(self, NM(1716), SITE(144782)), Value(700.0), Value(Jround((num(get(self, NM(1716), SITE(144783))) / 4000.0)))}) : null); }) : ({ const Value t228249 = ({ const Value t228243 = get(self, NM(434), SITE(144785)); ({ const Value t228244[] = {Value(function(w15919, "", 1, {self}, 2))}; invoke(t228243, NM(332), SITE(144786), t228244, uint32_t(1)); }); }); truthy(t228249) ? t228249 : (truthy(({ const Value t228248 = ({ const Value t228245 = e_90315; ({ const Value t228246[] = {TX(40), TX(175)}; invoke(t228245, NM(6), SITE(144788), t228246, uint32_t(2)); }); }); !truthy(t228248) ? t228248 : Value(less(({ const Value t228247[] = {Value(Jround((num(get(self, NM(1716), SITE(144789))) / 3000.0))), Value(71.0)}; call(G.hash_29, undefined, t228247, uint32_t(2)); }), Value(0.5), 0)); })) ? made(SHAPE(2165), {add(get(self, NM(1716), SITE(144787)), Value(200.0)), Value(640.0), Value(3.0)}) : null); }));
if (!truthy(at14_90323)) {
return undefined;
}
double L2_90324 = (equal(k_90322, TX(13620)) ? 112.0 : 106.0); Value one7_90325 = Value(function(w15920, "one7", 3, {k_90322, Value(L2_90324), self}, 2)); double z_90326 = Jmax(420.0, num(({ const Value t228250[] = {get(at14_90323, NM(88), SITE(144790))}; call(G.i__4176, undefined, t228250, uint32_t(1)); })));
(void)({ const Value t228251[] = {Value((num(get(at14_90323, NM(64), SITE(144791))) - 260.0)), Value(z_90326), Value(0.5)}; call(one7_90325, undefined, t228251, uint32_t(3)); });
if (equal(k_90322, TX(13620))) {
(void)({ const Value t228252[] = {add(get(at14_90323, NM(64), SITE(144792)), Value(520.0)), Value((z_90326 + 460.0)), Value((1.6 + (0.5 * num(({ const Value t228253[] = {({ const Value t228254 = get(at14_90323, NM(86), SITE(144793)); truthy(t228254) ? t228254 : Value(1.0); }), Value(72.0)}; call(G.hash_29, undefined, t228253, uint32_t(2)); })))))}; call(one7_90325, undefined, t228252, uint32_t(3)); });
}
(void)({ Value t228256; t228256 = ({ const Value t228257 = self; const Value t228258 = get(t228257, NM(1839), SITE(144794)); if (t228258.none()) goto L228255; ({ const Value t228259[] = {made(SHAPE(2166), {get(self, NM(104), SITE(144795)), k_90322, h4_90316})}; call(t228258, t228257, t228259, uint32_t(1)); }); }); L228255: t228256; });
return undefined;
}
// fetch 138524
Value w16003(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value id_90647 = c[0]; 
Value b_90648 = ({ const Value t229481 = get(self, NM(2778), SITE(145961)); ({ const Value t229482[] = {id_90647}; invoke(t229481, NM(159), SITE(145962), t229482, uint32_t(1)); }); });
if (truthy(b_90648)) {
{
(void)({ const Value t229483 = get(self, NM(2778), SITE(145963)); ({ const Value t229484[] = {id_90647}; invoke(t229483, NM(476), SITE(145964), t229484, uint32_t(1)); }); });
(void)({ const Value t229485 = get(self, NM(2778), SITE(145965)); ({ const Value t229486[] = {id_90647, b_90648}; invoke(t229485, NM(162), SITE(145966), t229486, uint32_t(2)); }); });
return b_90648;
}
}
(void)(b_90648 = ({ const Value t229493 = ({ const Value t229491 = ({ const Value t229489 = ({ const Value t229487[] = {({ const Value t229488[] = {glue({TX(13664), id_90647, TX(13542)}), TX(12880)}; construct(global(NM(3064), SITE(145968)), t229488, uint32_t(2)); })}; call(global(NM(1189), SITE(145967)), undefined, t229487, uint32_t(1)); }); ({ const Value t229490[] = {Value(function(w16004, "", 1, {}, 2))}; invoke(t229489, NM(1200), SITE(145969), t229490, uint32_t(1)); }); }); ({ const Value t229492[] = {Value(function(w16005, "", 0, {}, 2))}; invoke(t229491, NM(2346), SITE(145970), t229492, uint32_t(1)); }); }); ({ const Value t229494[] = {Value(function(w16006, "", 1, {id_90647, self}, 2))}; invoke(t229493, NM(1200), SITE(145971), t229494, uint32_t(1)); }); }));
(void)({ const Value t229495 = get(self, NM(2778), SITE(145972)); ({ const Value t229496[] = {id_90647, b_90648}; invoke(t229495, NM(162), SITE(145973), t229496, uint32_t(2)); }); });
if (less(get(get(self, NM(2778), SITE(145974)), NM(160), SITE(145975)), Value(90.0), 1)) {
(void)({ const Value t229497 = get(self, NM(2778), SITE(145976)); ({ const Value t229498[] = {get(({ const Value t229500 = ({ const Value t229499 = get(self, NM(2778), SITE(145977)); invoke(t229499, NM(421), SITE(145978), nullptr, uint32_t(0)); }); invoke(t229500, NM(474), SITE(145979), nullptr, uint32_t(0)); }), NM(475), SITE(145980))}; invoke(t229497, NM(476), SITE(145981), t229498, uint32_t(1)); }); });
}
return b_90648;
}
// rnd5 138948
double f16042(Box* r_90833) { 
return (num((r_90833->v = Value(double(i32((Jimul(num(r_90833->v), 1664525.0) + 1013904223.0)) | i32(0.0))))) / 2147483648.0);
}
// function 139413
Value w16099(const Call& c) { (void)c;     Value a2_91061 = c[0]; Value b_91062 = c[1]; 
return (({ Value t230747 = get(b_91062, NM(1022), SITE(147165)); less(t230747, get(a2_91061, NM(1022), SITE(147166)), 0); }) ? b_91062 : a2_91061);
}
// function 139847
Value w16166(const Call& c) { (void)c;   const Value l_91256 = c.fn->held_()[0];  Value n3_91260 = c[0]; 
return ({ const Value t231336 = l_91256; ({ const Value t231337[] = {Value(function(w16167, "", 3, {n3_91260}, 2)), listed({Value(0.0), Value(0.0)})}; invoke(t231336, NM(478), SITE(147792), t231337, uint32_t(2)); }); });
}
// function 142047
Value w16357(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value e_92314 = c[0]; 
(void)({ const Value t234287 = global(NM(2184), SITE(150435)); ({ const Value t234288[] = {TX(13344), get(e_92314, NM(2347), SITE(150436))}; invoke(t234287, NM(58), SITE(150437), t234288, uint32_t(2)); }); });
(void)({ const Value t234289 = null; set(self, NM(2541), t234289, SITE(150438)); t234289; });
(void)({ const Value t234290 = TX(13346); set(self, NM(3333), t234290, SITE(150439)); t234290; });
return undefined;
}
// mixPace 144139
Value w16553(const Call& c) { (void)c;     Value car3_92936 = c[0]; 
return Value((!truthy(get(car3_92936, NM(562), SITE(152316))) ? 1.0 : (!truthy(get(get(car3_92936, NM(562), SITE(152314)), NM(1196), SITE(152315))) ? 1.004 : (equal(get(get(car3_92936, NM(562), SITE(152312)), NM(117), SITE(152313)), TX(13891)) ? 0.994 : 1.002))));
}
// title 144671
Value w16660(const Call& c) { (void)c;      
return TX(13939);
}
// ok 144678
Value w16683(const Call& c) { (void)c;     Value s2_93109 = c[0]; 
return ({ const Value t236433 = get(s2_93109, NM(1375), SITE(152570)); ({ const Value t236434[] = {Value(function(w16684, "", 1, {s2_93109}, 2))}; invoke(t236433, NM(8), SITE(152571), t236434, uint32_t(1)); }); });
}
// function 144872
Value w16732(const Call& c) { (void)c;   const Value id_93178 = c.fn->held_()[0];  Value x_93181 = c[0]; 
return Value(({ Value t236629 = get(x_93181, NM(1), SITE(152737)); equal(t236629, Value(num(id_93178))); }));
}
// part 145113
Value w16757(const Call& c) { Globals& G = *now_; (void)c;     Value s2_93273 = c[0]; Value id_93274 = c[1]; Value k_93275 = c[2]; 
(void)({ const Value t236999[] = {s2_93273}; call(G.free2_4494, undefined, t236999, uint32_t(1)); });
(void)({ const Value t237000[] = {Value(!truthy(({ Value t237002; t237002 = ({ const Value t237004 = ({ const Value t237003[] = {s2_93273, id_93274}; call(G.own7_4430, undefined, t237003, uint32_t(2)); }); if (t237004.none()) goto L237001; get(t237004, NM(1855), SITE(152995)); }); L237001: t237002; }))), TX(14044)}; call(G.need2_4493, undefined, t237000, uint32_t(2)); });
Value c2_93276 = ({ const Value t237005[] = {s2_93273, id_93274}; call(G.own7_4430, undefined, t237005, uint32_t(2)); }); Value p_93277 = ({ const Value t237006 = element(G.PARTS2_4498, k_93275); ({ const Value t237007[] = {({ Value t237009; t237009 = ({ const Value t237010 = c2_93276; if (t237010.none()) goto L237008; get(t237010, NM(92), SITE(152996)); }); L237008: t237009; })}; invoke(t237006, NM(457), SITE(152997), t237007, uint32_t(1)); }); });
(void)({ const Value t237011[] = {({ const Value t237015 = ({ const Value t237012 = c2_93276; !truthy(t237012) ? t237012 : Value(!truthy(element(get(c2_93276, NM(511), SITE(152998)), k_93275))); }); !truthy(t237015) ? t237015 : ({ const Value t237013 = element(G.PARTS2_4498, k_93275); ({ const Value t237014[] = {get(c2_93276, NM(92), SITE(152999))}; invoke(t237013, NM(2598), SITE(153000), t237014, uint32_t(1)); }); }); }), TX(14030)}; call(G.need2_4493, undefined, t237011, uint32_t(2)); });
(void)({ const Value t237016[] = {s2_93273, p_93277}; call(G.cash_4496, undefined, t237016, uint32_t(2)); });
(void)f4660(s2_93273, Value((-num(p_93277))), TX(2767));
(void)({ const double t237017 = 1.0; put(get(c2_93276, NM(511), SITE(153001)), k_93275, Value(t237017)); t237017; });
if (equal(k_93275, TX(4263))) {
(void)({ const double t237018 = 5.0; set(c2_93276, NM(654), Value(t237018), SITE(153002)); t237018; });
}
return undefined;
}
// homeSum 146211
Value w16841(const Call& c) { Globals& G = *now_; (void)c;     Value s2_93479 = c[0]; 
Value z_93480 = ({ const Value t237755[] = {s2_93479}; call(global(NM(1902), SITE(153603)), undefined, t237755, uint32_t(1)); });
(void)({ const Value t237756 = Value(array()); set(z_93480, NM(1949), t237756, SITE(153604)); t237756; });
(void)({ const Value t237757 = G.A2_4497; ({ const Value t237758[] = {z_93480}; invoke(t237757, NM(426), SITE(153605), t237758, uint32_t(1)); }); });
return ({ Obj* t237759 = object(2); copyInto(t237759, ({ const Value t237760[] = {Value(({ Value t237761 = get(z_93480, NM(864), SITE(153606)); (num(t237761) - num(get(s2_93479, NM(864), SITE(153607)))); }))}; call(G.net3_4504, undefined, t237760, uint32_t(1)); })); t237759->put(NM(456), ({ const Value t237762[] = {get(z_93480, NM(1949), SITE(153608))}; call(G.movesText_4403, undefined, t237762, uint32_t(1)); })); Value{t237759}; });
}
// winterCar 146447
Value w16846(const Call& c) { Globals& G = *now_; (void)c;     Value c2_93488 = c[0]; 
return Value((((less(get(({ Value t237783 = G.CARS4_4344; element(t237783, get(c2_93488, NM(92), SITE(153630))); }), NM(1914), SITE(153631)), Value(100000.0), 0) && !truthy(get(c2_93488, NM(1855), SITE(153632)))) && !truthy(get(c2_93488, NM(1888), SITE(153633)))) && !equal(({ Value t237785; t237785 = ({ const Value t237786 = get(c2_93488, NM(1841), SITE(153634)); if (t237786.none()) goto L237784; get(t237786, NM(149), SITE(153635)); }); L237784: t237785; }), TX(2586))));
}
// function 146744
Value w16933(const Call& c) { Globals& G = *now_; (void)c;     Value k2_93677 = c[0]; 
return ({ const Value t238739[] = {get(element(G.GEAR_4431, k2_93677), NM(18), SITE(154605)), listed({TX(2544), k2_93677}), made(SHAPE(2339), {get(element(G.GEAR_4431, k2_93677), NM(457), SITE(154606)), ({ const Value t238740 = get(element(G.GEAR_4431, k2_93677), NM(1885), SITE(154607)); truthy(t238740) ? t238740 : Value(0.0); }), glue({TX(14280), get(element(G.GEAR_4431, k2_93677), NM(1957), SITE(154608)), TX(2645)})})}; call(G.ch_4550, undefined, t238739, uint32_t(3)); });
}
// function 146751
Value w16936(const Call& c) { (void)c;     Value x_93680 = c[0]; 
return get(x_93680, NM(166), SITE(154613));
}
// race 146859
Value w17008(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value run9_93796 = c[0]; const Value t239087 = c[1]; needObject(t239087); Value began_93797 = get(t239087, NM(3703), SITE(155021)); Value done2_93798 = get(t239087, NM(838), SITE(155022)); Value home2_93799 = get(t239087, NM(426), SITE(155023)); 
const Value t239088 = get(self, NM(3339), SITE(155024)); needObject(t239088); Value S37_93800 = get(t239088, NM(575), SITE(155025)); Value applyCar2_93801 = get(t239088, NM(3704), SITE(155026)); Value go4_93802 = get(t239088, NM(898), SITE(155027)); Value l_93803 = ({ const Value t239090 = ({ Value t239089 = G.LEVELS3_3784; element(t239089, get(run9_93796, NM(401), SITE(155028))); }); truthy(t239090) ? t239090 : element(G.LEVELS3_3784, 1.0); });
(void)({ const Value t239091 = self; ({ const Value t239092[] = {made(SHAPE(2388), {run9_93796, get(run9_93796, NM(910), SITE(155029)), began_93797, done2_93798, home2_93799})}; invoke(t239091, NM(350), SITE(155030), t239092, uint32_t(1)); }); });
(void)({ const Value t239093 = get(run9_93796, NM(1320), SITE(155031)); set(S37_93800, NM(1320), t239093, SITE(155032)); t239093; });
(void)({ const Value t239094 = get(run9_93796, NM(401), SITE(155033)); set(S37_93800, NM(401), t239094, SITE(155034)); t239094; });
(void)({ const double t239095 = double(equal(get(run9_93796, NM(229), SITE(155035)), TX(3113))); set(S37_93800, NM(1699), Value(t239095), SITE(155036)); t239095; });
(void)({ const Value t239101 = ({ Obj* t239096 = object(7); copyInto(t239096, get(l_93803, NM(162), SITE(155037))); t239096->put(NM(212), get(get(S37_93800, NM(2217), SITE(155038)), NM(212), SITE(155039))); t239096->put(NM(1029), get(get(S37_93800, NM(2217), SITE(155040)), NM(1029), SITE(155041))); t239096->put(NM(241), get(get(S37_93800, NM(2217), SITE(155042)), NM(241), SITE(155043))); copyInto(t239096, ({ const Value t239097 = global(NM(2), SITE(155044)); ({ const Value t239098[] = {({ const Value t239099 = G.TASTE_3783; ({ const Value t239100[] = {Value(function(w17009, "", 1, {S37_93800}, 2))}; invoke(t239099, NM(41), SITE(155045), t239100, uint32_t(1)); }); })}; invoke(t239097, NM(1065), SITE(155046), t239098, uint32_t(1)); }); })); t239096->put(NM(2218), Value(2.0)); t239096->put(NM(2018), Value(1.0)); Value{t239096}; }); set(S37_93800, NM(2217), t239101, SITE(155047)); t239101; });
(void)({ const Value t239102 = self; ({ const Value t239103[] = {run9_93796}; invoke(t239102, NM(909), SITE(155048), t239103, uint32_t(1)); }); });
(void)({ Value t239109 = get(S37_93800, NM(2191), SITE(155052)); ({ const double t239108 = (truthy(get(run9_93796, NM(436), SITE(155051))) ? 62.0 : Jmax(40.0, ({ double t239107 = G.ROOM11_4562; (t239107 + ({ double t239106 = ({ Value t239105 = ({ const Value t239104 = get(self, NM(2208), SITE(155049)); truthy(t239104) ? t239104 : Value(80.0); }); (num(t239105) - G.ROOM11_4562); }); (t239106 * std::exp(((-num(get(run9_93796, NM(2027), SITE(155050)))) / 15.0))); })); }))); set(t239109, NM(2208), Value(t239108), SITE(155053)); t239108; }); });
(void)({ const Value t239110 = TX(15); set(S37_93800, NM(1000), t239110, SITE(155054)); t239110; });
(void)({ const Value t239111[] = {TX(15)}; call(go4_93802, undefined, t239111, uint32_t(1)); });
(void)call(applyCar2_93801, undefined, nullptr, uint32_t(0));
(void)({ const bool t239112 = true; set(get(S37_93800, NM(2191), SITE(155055)), NM(81), Value(t239112), SITE(155056)); t239112; });
(void)({ const Value t239113 = get(self, NM(3339), SITE(155057)); ({ const Value t239114[] = {get(run9_93796, NM(280), SITE(155058)), get(S37_93800, NM(92), SITE(155059)), ({ Value t239116; t239116 = ({ const Value t239117 = get(run9_93796, NM(2003), SITE(155060)); if (t239117.none()) goto L239115; get(t239117, NM(92), SITE(155061)); }); L239115: t239116; })}; invoke(t239113, NM(2015), SITE(155062), t239114, uint32_t(3)); }); });
return undefined;
}
// function 147752
Value w17093(const Call& c) { (void)c;   const Value c2_94001 = c.fn->held_()[0];  Value p_94002 = c[0]; 
(void)({ const Value t239682 = p_94002; ({ const Value t239683[] = {Value(0.041), Value(0.0), Value(function(w17094, "", 1, {}, 2))}; invoke(t239682, NM(410), SITE(155819), t239683, uint32_t(3)); }); });
{ double n3_94004 = 0.0;
for (; (n3_94004 < 3.0); (n3_94004 = (n3_94004 + 1.0))) {
{
Value f3_94005 = ({ Value t239685 = get(c2_94001, NM(104), SITE(155820)); f47(t239685, 0.32, n3_94004, Value(3.0), undefined); });
(void)({ const Value t239686 = p_94002; ({ const Value t239687[] = {Value((0.041 + (0.025 * std::sin(({ double t239689 = ({ double t239688 = (num(get(c2_94001, NM(104), SITE(155821))) * 1.6); (t239688 + (n3_94004 * 2.0)); }); (t239689 + (num(f3_94005) * 3.0)); }))))), Value((0.11 + (num(f3_94005) * 0.34))), Value((0.025 + (num(f3_94005) * 0.05))), listed({Value(236.0), Value(238.0), Value(236.0)}), Value((0.34 * std::sin((num(f3_94005) * M_PI))))}; invoke(t239686, NM(288), SITE(155822), t239687, uint32_t(5)); }); });
}
} }
return undefined;
}
// function 147873
Value w17122(const Call& c) { (void)c;   const Value q2_94056 = c.fn->held_()[0]; const Value x_94048 = c.fn->held_()[1]; const Value v_94052 = c.fn->held_()[2]; const Value sc_94051 = c.fn->held_()[3]; const Value k_94053 = c.fn->held_()[4];  Value p_94057 = c[0]; Value n3_94058 = c[1]; 
return ({ const Value t239857 = ({ const Value t239850 = n3_94058; !truthy(t239850) ? t239850 : Value(less(n3_94058, Value((num(lengthOf(q2_94056, SITE(156028))) - 1.0)), 0)); }); !truthy(t239857) ? t239857 : ({ const Value t239851 = x_94048; ({ const Value t239852[] = {({ const Value t239853 = v_94052; ({ const Value t239854[] = {({ Value t239855 = element(p_94057, 0.0); add(t239855, get(sc_94051, NM(304), SITE(156029))); })}; invoke(t239853, NM(90), SITE(156030), t239854, uint32_t(1)); }); }), Value(({ Value t239856 = get(v_94052, NM(33), SITE(156031)); (num(t239856) - ((num(element(p_94057, 1.0)) - 0.035) * num(k_94053))); }))}; invoke(t239851, NM(147), SITE(156032), t239852, uint32_t(2)); }); }); });
}
// function 148347
Value w17177(const Call& c) { (void)c;   const Value t_94248 = c.fn->held_()[0];  Value q2_94251 = c[0]; 
return Value((less(t_94248, q2_94251, 0) ? ((num(q2_94251) - num(t_94248)) / 0.09) : ((num(t_94248) - num(q2_94251)) / 0.2)));
}
// face 148372
Value w17183(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_94266 = c[0]; 
(void)({ const Value t240337 = d_94266; set(self, NM(96), t240337, SITE(156470)); t240337; });
return self;
}
// key 148416
Value w17209(const Call& c) { Globals& G = *now_; (void)c;      
return G.key4_4681;
}
// rings2 149469
Value w17336(const Call& c) { Globals& G = *now_; (void)c;     Value m3_94620 = c[0]; Value t_94621 = c[1]; 
if (truthy(({ const Value t241163 = m3_94620; !truthy(t241163) ? t241163 : Value(less(t_94621, Value(3.4), 0)); }))) {
(void)({ const Value t241166 = ({ Obj* t241164 = object(2); copyInto(t241164, get(m3_94620, NM(614), SITE(157045))); t241164->put(NM(69), listed({Value(0.24), add(Value(0.08), ({ const Value t241165[] = {t_94621, G.RING_4692, Value(0.1)}; call(G.blow2_4612, undefined, t241165, uint32_t(3)); }))})); Value{t241164}; }); set(m3_94620, NM(614), t241166, SITE(157046)); t241166; });
}
return m3_94620;
}
// STORIES 149626
Value w17398(const Call& c) { Globals& G = *now_; (void)c;      
return G.STORIES2_4765;
}
// state 149659
Value w17426(const Call& c) { Globals& G = *now_; (void)c;      
return G.state2_4718;
}
// function 150133
Value w17461(const Call& c) { (void)c;   const Value u_94807 = c.fn->held_()[0]; const Value c2_94805 = c.fn->held_()[1]; Box* n3_94806 = reinterpret_cast<Box*>(c.fn->held_()[2].b);  Value p_94808 = c[0]; 
return ({ const Value t241722 = p_94808; ({ const Value t241723[] = {Value(({ double t241725 = (num(u_94807) * 0.5); (t241725 + (0.05 * std::sin(num(({ Value t241724 = get(c2_94805, NM(104), SITE(157505)); add(t241724, Value((num(n3_94806->v) * 2.0))); }))))); })), Value(0.0), Value((0.08 + (num(u_94807) * 0.2))), listed({Value(210.0), Value(214.0), Value(216.0)}), Value((0.3 * (1.0 - num(u_94807))))}; invoke(t241722, NM(288), SITE(157506), t241723, uint32_t(5)); }); });
}
// function 150196
Value w17480(const Call& c) { (void)c;   const Value k_94849 = c.fn->held_()[0];  Value q2_94850 = c[0]; 
return Value(equal(element(q2_94850, 1.0), k_94849));
}
// boiler 150261
Value w17484(const Call& c) { (void)c;     Value p_94860 = c[0]; Value t_94861 = c[1]; Value t241857 = c[2]; if (t241857.undef()) t241857 = Value(object()); Value s2_94862 = t241857; 
(void)({ const Value t241858 = p_94860; ({ const Value t241859[] = {Value(0.17), Value(0.7), Value(0.09), Value(1.2), TX(3975)}; invoke(t241858, NM(108), SITE(157610), t241859, uint32_t(5)); }); });
(void)({ const Value t241860 = p_94860; ({ const Value t241861[] = {Value(0.0), Value(0.0), Value(0.42), Value(0.7), ({ const Value t241862 = p_94860; ({ const Value t241863[] = {Value(0.0), Value(0.0), Value(0.42), Value(0.0), listed({Value(0.0), TX(14880)}), listed({Value(0.3), TX(14881)}), listed({Value(1.0), TX(14882)})}; invoke(t241862, NM(201), SITE(157611), t241863, uint32_t(7)); }); }), Value(1.0), Value(0.02)}; invoke(t241860, NM(108), SITE(157612), t241861, uint32_t(7)); }); });
(void)({ const Value t241864 = p_94860; ({ const Value t241865[] = {Value(0.13), Value(0.1), Value(0.16), Value(0.07), TX(14883), Value(1.0), Value(0.01)}; invoke(t241864, NM(108), SITE(157613), t241865, uint32_t(7)); }); });
{ double n3_94864 = 0.0;
for (; (n3_94864 < 4.0); (n3_94864 = (n3_94864 + 1.0))) {
{
double f3_94865 = (0.02 + (0.014 * std::fabs(std::sin(({ double t241867 = (num(t_94861) * 9.0); (t241867 + (n3_94864 * 1.7)); })))));
(void)({ const Value t241868 = p_94860; ({ const Value t241869[] = {listed({listed({Value((0.145 + (n3_94864 * 0.036))), Value(0.108)}), listed({Value((0.16 + (n3_94864 * 0.036))), Value((0.108 + f3_94865))}), listed({Value((0.172 + (n3_94864 * 0.036))), Value(0.108)})}), TX(14884), Value(0.0)}; invoke(t241868, NM(584), SITE(157614), t241869, uint32_t(3)); }); });
}
} }
(void)({ const Value t241870 = p_94860; ({ const Value t241871[] = {Value(0.32), Value(0.24), Value(0.045), TX(14875)}; invoke(t241870, NM(94), SITE(157615), t241871, uint32_t(4)); }); });
double v_94863 = (1.4 + (0.1 * std::sin((num(t_94861) * 0.7))));
(void)({ const Value t241872 = p_94860; ({ const Value t241873[] = {listed({listed({Value(0.32), Value(0.24)}), listed({Value((0.32 + (0.035 * std::cos(v_94863)))), Value((0.24 + (0.035 * std::sin(v_94863))))})}), TX(3654), Value(0.006)}; invoke(t241872, NM(168), SITE(157616), t241873, uint32_t(3)); }); });
(void)({ const Value t241874 = p_94860; ({ const Value t241875[] = {Value(0.05), Value(0.4), Value(0.26), Value(0.14), TX(14885), Value(0.0)}; invoke(t241874, NM(108), SITE(157617), t241875, uint32_t(6)); }); });
(void)({ const Value t241876 = p_94860; ({ const Value t241877[] = {TX(14886), Value(0.18), Value(0.485), Value(0.05), TX(14887)}; invoke(t241876, NM(104), SITE(157618), t241877, uint32_t(5)); }); });
(void)({ const Value t241878 = p_94860; ({ const Value t241879[] = {TX(14888), Value(0.18), Value(0.425), Value(0.05), TX(14887)}; invoke(t241878, NM(104), SITE(157619), t241879, uint32_t(5)); }); });
for (Walk t241880(listed({Value(0.08), Value(0.2), Value(0.32)})); t241880.next();) { Value a2_94866 = t241880.now();
(void)({ const Value t241881 = p_94860; ({ const Value t241882[] = {listed({listed({a2_94866, Value(0.0)}), listed({a2_94866, Value((-0.32))})}), TX(3980), Value(0.022)}; invoke(t241881, NM(223), SITE(157620), t241882, uint32_t(3)); }); });
}
return undefined;
}
// function 150299
Value w17488(const Call& c) { (void)c;   const Value p_94867 = c.fn->held_()[0];  const Value t241931 = listOf(c[0]); Value c2_94875 = element(t241931, 0.0); Value a2_94876 = element(t241931, 1.0); Value b_94877 = element(t241931, 2.0); Value q2_94878 = element(t241931, 3.0); 
return ({ const Value t241932 = p_94867; ({ const Value t241933[] = {q2_94878, a2_94876, b_94877, Value(0.075), c2_94875}; invoke(t241932, NM(104), SITE(157644), t241933, uint32_t(5)); }); });
}
// overall 150397
Value w17503(const Call& c) { (void)c;     Value p_94912 = c[0]; Value s2_94913 = c[1]; 
(void)({ const Value t242098 = p_94912; ({ const Value t242099[] = {Value(0.28), Value(1.06), Value(0.02), TX(1679)}; invoke(t242098, NM(94), SITE(157722), t242099, uint32_t(4)); }); });
Value c2_94914 = (equal(get(s2_94913, NM(622), SITE(157724)), Value(2.0)) ? TX(3654) : (truthy(get(s2_94913, NM(622), SITE(157723))) ? TX(14937) : TX(3577))); Value e_94915 = (equal(get(s2_94913, NM(622), SITE(157726)), Value(2.0)) ? TX(3922) : (truthy(get(s2_94913, NM(622), SITE(157725))) ? TX(1643) : TX(14938)));
(void)({ const Value t242100 = p_94912; ({ const Value t242101[] = {TX(14939), ({ const Value t242102 = p_94912; ({ const Value t242103[] = {Value(0.0), Value(0.0), Value(0.56), Value(0.0), listed({Value(0.0), TX(14940)}), listed({Value(0.4), c2_94914}), listed({Value(1.0), TX(14941)})}; invoke(t242102, NM(201), SITE(157727), t242103, uint32_t(7)); }); })}; invoke(t242100, NM(766), SITE(157728), t242101, uint32_t(2)); }); });
(void)({ const Value t242104 = p_94912; ({ const Value t242105[] = {listed({listed({Value(0.28), Value(1.02)}), listed({Value(0.28), Value(0.44)})}), e_94915, Value(0.01)}; invoke(t242104, NM(168), SITE(157729), t242105, uint32_t(3)); }); });
for (Walk t242106(listed({Value(0.12), Value(0.44)})); t242106.next();) { Value a2_94916 = t242106.now();
(void)({ const Value t242107 = p_94912; ({ const Value t242108[] = {listed({listed({a2_94916, Value(0.94)}), listed({Value((num(a2_94916) - (less(a2_94916, Value(0.2), 0) ? 0.05 : (-0.05)))), Value(0.56)})}), e_94915, Value(0.018)}; invoke(t242107, NM(168), SITE(157730), t242108, uint32_t(3)); }); });
}
if (equal(get(s2_94913, NM(622), SITE(157731)), Value(2.0))) {
(void)({ const Value t242109 = p_94912; ({ const Value t242110[] = {TX(14942), Value(0.19), Value(0.82), Value(0.045), e_94915}; invoke(t242109, NM(104), SITE(157732), t242110, uint32_t(5)); }); });
} else {
if (!truthy(get(s2_94913, NM(622), SITE(157733)))) {
{
(void)({ const Value t242111 = p_94912; ({ const Value t242112[] = {Value(0.32), Value(0.74), Value(0.09), Value(0.07), TX(2406), Value(0.0)}; invoke(t242111, NM(108), SITE(157734), t242112, uint32_t(6)); }); });
(void)({ const Value t242113 = p_94912; ({ const Value t242114[] = {TX(4190), Value(0.365), Value(0.762), Value(0.03), TX(3569)}; invoke(t242113, NM(104), SITE(157735), t242114, uint32_t(5)); }); });
}
}
}
return undefined;
}
// at 150993
Value w17558(const Call& c) { (void)c;   const Value a2_95048 = c.fn->held_()[0];  Value t_95050 = c[0]; 
Value q2_95051 = ({ const Value t242444 = a2_95048; ({ const Value t242445[] = {t_95050}; invoke(t242444, NM(6), SITE(158016), t242445, uint32_t(1)); }); });
return ({ Obj* t242446 = object(2); copyInto(t242446, q2_95051); t242446->put(NM(513), ({ Arr* t242447 = array(1); spread(t242447, ({ const Value t242448 = get(q2_95051, NM(513), SITE(158017)); truthy(t242448) ? t242448 : Value(array()); })); Value{t242447}; })); Value{t242446}; });
}
// function 151007
Value w17560(const Call& c) { Globals& G = *now_; (void)c;     Value c2_95053 = c[0]; 
const Value t242449 = c2_95053; needObject(t242449); Value P14_95054 = get(t242449, NM(614), SITE(158019)); double x_95055 = (num(get(P14_95054, NM(426), SITE(158020))) - 0.9); Value g_95056 = ({ const Value t242450[] = {TX(4084), ({ const Value t242451[] = {P14_95054}; call(G.door3_4764, undefined, t242451, uint32_t(1)); })}; construct(G.Way2_4614, t242450, uint32_t(2)); }); Value h4_95057 = ({ const Value t242452[] = {TX(2726), get(P14_95054, NM(426), SITE(158021))}; construct(G.Way2_4614, t242452, uint32_t(2)); });
(void)({ const Value t242455 = ({ const Value t242453 = g_95056; ({ const Value t242454[] = {Value(Jmax((x_95055 - 0.35), num(add(get(P14_95054, NM(37), SITE(158022)), Value(0.42))))), Value(0.8), made(SHAPE(840), {made(SHAPE(597), {listed({Value(0.36), Value((-0.34))}), listed({Value(0.34), Value((-0.36))}), Value(0.15)})})}; invoke(t242453, NM(898), SITE(158023), t242454, uint32_t(3)); }); }); ({ const Value t242456[] = {Value(1.0)}; invoke(t242455, NM(625), SITE(158024), t242456, uint32_t(1)); }); });
Value t0_95058 = get(g_95056, NM(104), SITE(158025));
(void)({ const Value t242463 = ({ const Value t242461 = ({ const Value t242459 = ({ const Value t242457 = g_95056; ({ const Value t242458[] = {TX(48), Value(3.0)}; invoke(t242457, NM(902), SITE(158026), t242458, uint32_t(2)); }); }); ({ const Value t242460[] = {TX(752), Value(3.4)}; invoke(t242459, NM(902), SITE(158027), t242460, uint32_t(2)); }); }); ({ const Value t242462[] = {TX(652), Value(1.6)}; invoke(t242461, NM(902), SITE(158028), t242462, uint32_t(2)); }); }); ({ const Value t242464[] = {TX(806), Value(1.6)}; invoke(t242463, NM(902), SITE(158029), t242464, uint32_t(2)); }); });
Value t1_95059 = get(g_95056, NM(104), SITE(158030));
(void)({ const Value t242468 = ({ const Value t242465 = g_95056; ({ const Value t242466[] = {({ const Value t242467[] = {P14_95054}; call(G.door3_4764, undefined, t242467, uint32_t(1)); }), Value(1.0), made(SHAPE(840), {made(SHAPE(79), {listed({Value(0.36), Value((-0.34))}), listed({Value(0.34), Value((-0.36))})})})}; invoke(t242465, NM(898), SITE(158031), t242466, uint32_t(3)); }); }); ({ const Value t242469[] = {Value(1.0)}; invoke(t242468, NM(65), SITE(158032), t242469, uint32_t(1)); }); });
(void)({ const Value t242482 = ({ const Value t242480 = ({ const Value t242478 = ({ const Value t242476 = ({ const Value t242474 = ({ const Value t242472 = ({ const Value t242470 = h4_95057; ({ const Value t242471[] = {Value((num(t0_95058) - 0.2))}; invoke(t242470, NM(915), SITE(158033), t242471, uint32_t(1)); }); }); ({ const Value t242473[] = {Value((-1.0))}; invoke(t242472, NM(625), SITE(158034), t242473, uint32_t(1)); }); }); ({ const Value t242475[] = {TX(931), Value(3.0)}; invoke(t242474, NM(902), SITE(158035), t242475, uint32_t(2)); }); }); ({ const Value t242477[] = {TX(173), Value(1.6)}; invoke(t242476, NM(902), SITE(158036), t242477, uint32_t(2)); }); }); ({ const Value t242479[] = {TX(917), Value(1.8)}; invoke(t242478, NM(902), SITE(158037), t242479, uint32_t(2)); }); }); ({ const Value t242481[] = {TX(752), Value(2.4)}; invoke(t242480, NM(902), SITE(158038), t242481, uint32_t(2)); }); }); invoke(t242482, NM(65), SITE(158039), nullptr, uint32_t(0)); });
return made(SHAPE(2415), {({ const Value t242483[] = {g_95056, h4_95057}; call(G.longest_4615, undefined, t242483, uint32_t(2)); }), listed({listed({add(t0_95058, Value(0.3)), TX(4084), TX(14983)}), listed({add(t0_95058, Value(6.8)), TX(4084), TX(14984)})}), listed({listed({add(t0_95058, Value(5.9)), TX(14985), Value(0.0), Value(0.2), add(t0_95058, Value(10.0))})}), Value(function(w17561, "at", 1, {g_95056, t0_95058, t1_95059, Value(x_95055), P14_95054, h4_95057}, 0))});
}
// function 151071
Value w17579(const Call& c) { (void)c;     Value p2_95107 = c[0]; 
(void)({ const Value t242619 = p2_95107; ({ const Value t242620[] = {Value(0.2), Value(0.28), Value(0.5)}; invoke(t242619, NM(289), SITE(158131), t242620, uint32_t(3)); }); });
(void)({ const Value t242621 = p2_95107; ({ const Value t242622[] = {Value(0.0), Value(0.0), Value(0.4), Value(0.44), TX(14987), Value(1.0), Value(0.01)}; invoke(t242621, NM(108), SITE(158132), t242622, uint32_t(7)); }); });
{ double n3_95108 = 0.0;
for (; (n3_95108 < 3.0); (n3_95108 = (n3_95108 + 1.0))) {
(void)({ const Value t242624 = p2_95107; ({ const Value t242625[] = {Value(0.04), Value((0.06 + (n3_95108 * 0.13))), Value(0.32), Value(0.08), TX(14988), Value(0.0)}; invoke(t242624, NM(108), SITE(158133), t242625, uint32_t(6)); }); });
} }
return undefined;
}
// function 151385
Value w17634(const Call& c) { Globals& G = *now_; (void)c;     Value p3_95233 = c[0]; 
return ({ const Value t243064[] = {p3_95233, Value(0.56)}; call(G.sack_1418, undefined, t243064, uint32_t(2)); });
}
// function 151518
Value w17655(const Call& c) { (void)c;     Value c2_95292 = c[0]; 
const Value t243225 = c2_95292; needObject(t243225); Value V3_95293 = get(t243225, NM(2101), SITE(158499)); Value P14_95294 = get(t243225, NM(614), SITE(158500));
{ Box* n3_95295 = box(Value(0.0));
for (bool t243226 = false;; t243226 = true) { if (t243226) { n3_95295 = box(n3_95295->v); (n3_95295->v = Value((num(n3_95295->v) + 1.0)));
 } if (!less(n3_95295->v, Value(7.0), 0)) break;
{
Value a2_95296 = ({ Value t243228 = ({ Value t243227 = add(get(P14_95294, NM(37), SITE(158501)), Value(0.5)); add(t243227, Value((num(n3_95295->v) * 1.05))); }); add(t243228, Value((0.2 * std::sin((num(n3_95295->v) * 7.0))))); }); double j_95297 = (truthy(({ const Value t243229 = get(get(c2_95292, NM(64), SITE(158502)), NM(70), SITE(158503)); !truthy(t243229) ? t243229 : Value(Jmod(num(n3_95295->v), 3.0)); })) ? 0.0 : 0.0);
(void)({ const Value t243230 = get(c2_95292, NM(584), SITE(158504)); ({ const Value t243231[] = {({ const Value t243232 = c2_95292; ({ const Value t243233[] = {a2_95296}; invoke(t243232, NM(90), SITE(158505), t243233, uint32_t(1)); }); }), Value(({ Value t243236 = get(V3_95293, NM(67), SITE(158506)); (num(t243236) - ({ double t243235 = (0.62 + (0.05 * std::sin(num(({ double t243234 = (num(get(c2_95292, NM(104), SITE(158507))) * 2.0); add(Value(t243234), n3_95295->v); }))))); (t243235 * num(get(V3_95293, NM(117), SITE(158508)))); })); })), Value(function(w17656, "", 1, {Value(reinterpret_cast<uint64_t>(n3_95295), 0)}, 2))}; invoke(t243230, NM(6), SITE(158509), t243231, uint32_t(3)); }); });
}
} }
return undefined;
}
// tyres 151531
Value w17658(const Call& c) { Globals& G = *now_; (void)c;     Value p_95300 = c[0]; Value x02_95301 = c[1]; Value n3_95302 = c[2]; Value hit2_95303 = c[3]; Value near13_95304 = c[4]; 
{ double q2_95305 = 0.0;
for (; less(Value(q2_95305), n3_95302, 0); (q2_95305 = (q2_95305 + 1.0))) {
{
double x_95306 = ({ double t243250 = (num(x02_95301) - (0.58 * q2_95305)); (t243250 - (num((truthy(q2_95305) ? Value(0.0) : hit2_95303)) * 0.8)); });
{ double e_95307 = 0.0;
for (; (e_95307 < 4.0); (e_95307 = (e_95307 + 1.0))) {
{
double y_95308 = (e_95307 * 0.215); double j_95309 = ((q2_95305 == 0.0) ? ({ double t243252 = (num(hit2_95303) * 0.12); (t243252 * std::sin((e_95307 * 2.4))); }) : 0.0);
(void)({ const Value t243253 = p_95300; ({ const Value t243254[] = {Value(((x_95306 - 0.57) + j_95309)), Value(y_95308), Value(0.56), Value(0.21), TX(1692), G.INK14_4772, Value(0.08)}; invoke(t243253, NM(108), SITE(158514), t243254, uint32_t(7)); }); });
(void)({ const Value t243255 = p_95300; ({ const Value t243256[] = {Value(((x_95306 - 0.57) + j_95309)), Value((y_95308 + 0.055)), Value(0.56), Value(0.1), (truthy(double(i32(({ double t243257 = q2_95305; (t243257 + e_95307); })) & i32(1.0))) ? TX(5116) : TX(4188)), Value(0.0)}; invoke(t243255, NM(108), SITE(158515), t243256, uint32_t(6)); }); });
}
} }
}
} }
(void)({ const Value t243258 = p_95300; ({ const Value t243259[] = {Value((num(x02_95301) - (0.58 * num(n3_95302)))), Value(0.24), Value(({ double t243260 = ((0.58 * num(n3_95302)) - 0.02); (t243260 - (num(hit2_95303) * 0.5)); })), Value(0.05), TX(3866), Value(0.0)}; invoke(t243258, NM(108), SITE(158516), t243259, uint32_t(6)); }); });
return undefined;
}
// dead 151801
Value w17719(const Call& c) { Globals& G = *now_; (void)c;     Value d_95467 = c[0]; Value G15_95468 = c[1]; Value t243613 = c[2]; if (t243613.undef()) t243613 = Value(0.0); Value t_95469 = t243613; Value run9_95470 = c[3]; 
return made(SHAPE(2451), {({ const Value t243614[] = {d_95467, G15_95468}; call(G.wrecked_4808, undefined, t243614, uint32_t(2)); }), (equal(get(d_95467, NM(117), SITE(158721)), TX(4139)) ? listed({({ const Value t243615[] = {d_95467, G15_95468, Value(G.UP_4797), Value(0.0), Value(0.0), made(SHAPE(860), {Value(1.0)})}; call(G.ghost_4798, undefined, t243615, uint32_t(6)); }), Value(function(w17720, "", 1, {G15_95468, t_95469, run9_95470}, 2))}) : listed({({ const Value t243616[] = {d_95467, G15_95468, (equal(get(d_95467, NM(117), SITE(158720)), TX(2500)) ? get(({ const Value t243617[] = {d_95467}; call(G.low7_4795, undefined, t243617, uint32_t(1)); }), NM(152), SITE(158719)) : Value(G.CHIN_4794)), Value(0.0), Value(0.0), made(SHAPE(867), {Value(0.25)})}; call(G.ghost_4798, undefined, t243616, uint32_t(6)); })}))});
}
// close2 152276
Value w17739(const Call& c) { (void)c;     Value G15_95528 = c[0]; 
return Value(({ double t243725 = (Jmax(3.9, num(get(G15_95528, NM(11), SITE(158769)))) + 4.5); (t243725 / (({ Value t243724 = get(G15_95528, NM(11), SITE(158770)); Jmax(num(t243724), (num(get(G15_95528, NM(407), SITE(158771))) * 1.72)); }) + 1.75)); }));
}
// mix 152851
Value w17769(const Call& c) { (void)c;     Value c2_95622 = c[0]; 
return f5498(({ Obj* t243845 = object(2); copyInto(t243845, c2_95622); t243845->put(NM(1254), TX(2359)); Value{t243845}; }));
}
// function 153319
Value w17823(const Call& c) { (void)c;     Value c2_95753 = c[0]; 
return get(get(c2_95753, NM(404), SITE(159098)), NM(910), SITE(159099));
}
// function 153437
Value w17858(const Call& c) { Globals& G = *now_; (void)c;     Value c2_95857 = c[0]; 
const Value t244414 = c2_95857; needObject(t244414); Value P14_95858 = get(t244414, NM(614), SITE(159315)); Value x_95859 = add(get(get(get(P14_95858, NM(6), SITE(159316)), NM(3761), SITE(159317)), NM(0), SITE(159318)), Value(0.2)); Value w_95860 = ({ const Value t244415[] = {TX(2732), get(P14_95858, NM(426), SITE(159319)), made(SHAPE(848), {made(SHAPE(470), {Value(1.0)})})}; construct(G.Way2_4614, t244415, uint32_t(3)); });
(void)({ const Value t244428 = ({ const Value t244426 = ({ const Value t244424 = ({ const Value t244422 = ({ const Value t244420 = ({ const Value t244418 = ({ const Value t244416 = w_95860; ({ const Value t244417[] = {x_95859, Value(1.0)}; invoke(t244416, NM(898), SITE(159320), t244417, uint32_t(2)); }); }); ({ const Value t244419[] = {Value((-1.0))}; invoke(t244418, NM(625), SITE(159321), t244419, uint32_t(1)); }); }); ({ const Value t244421[] = {TX(752), Value(1.2), made(SHAPE(828), {Value(1.0)})}; invoke(t244420, NM(902), SITE(159322), t244421, uint32_t(3)); }); }); ({ const Value t244423[] = {TX(780), Value(1.8), made(SHAPE(840), {made(SHAPE(1282), {listed({Value(0.14), Value(0.3)}), listed({Value((-0.1)), Value(0.3)}), Value((-0.1))})})}; invoke(t244422, NM(902), SITE(159323), t244423, uint32_t(3)); }); }); ({ const Value t244425[] = {TX(752), Value(1.6)}; invoke(t244424, NM(902), SITE(159324), t244425, uint32_t(2)); }); }); ({ const Value t244427[] = {get(P14_95858, NM(426), SITE(159325)), Value(1.0)}; invoke(t244426, NM(898), SITE(159326), t244427, uint32_t(2)); }); }); invoke(t244428, NM(65), SITE(159327), nullptr, uint32_t(0)); });
return made(SHAPE(2415), {get(w_95860, NM(104), SITE(159328)), listed({listed({Value(3.2), TX(2732), TX(15156)})}), Value(array()), Value(function(w17859, "at", 1, {w_95860}, 2))});
}
// function 153554
Value w17904(const Call& c) { (void)c;      
return Value(1.0);
}
// put5 154029
Value w17957(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value c2_96065 = c.fn->held_()[0]; Box* miss_96076 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value k_96091 = c[0]; Value b_96092 = c[1]; 
if (truthy(({ const Value t245065 = b_96092; !truthy(t245065) ? t245065 : Value(equal(get(self, NM(1891), SITE(159886)), c2_96065)); }))) {
{
(void)({ const Value t245066 = get(self, NM(3769), SITE(159887)); ({ const Value t245067[] = {k_96091, b_96092}; invoke(t245066, NM(162), SITE(159888), t245067, uint32_t(2)); }); });
(void)({ const Value t245068 = self; ({ const Value t245069[] = {k_96091, b_96092}; invoke(t245068, NM(2018), SITE(159889), t245069, uint32_t(2)); }); });
}
} else {
{
(void)({ const Value t245070 = get(self, NM(2005), SITE(159890)); ({ const Value t245071[] = {k_96091}; invoke(t245070, NM(476), SITE(159891), t245071, uint32_t(1)); }); });
(miss_96076->v = Value((num(miss_96076->v) + 1.0)));
}
}
return undefined;
}
// begin 154129
Value w17972(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_96148 = c[0]; Value v_96149 = c[1]; 
Value lag_96150 = ({ const Value t245212 = ({ const Value t245211 = get(c2_96148, NM(3774), SITE(159991)); truthy(t245211) ? t245211 : get(c2_96148, NM(3775), SITE(159992)); }); truthy(t245212) ? t245212 : Value(0.0); }); double w_96151 = (({ Value t245214 = ({ const Value t245213 = v_96149; invoke(t245213, NM(2555), SITE(159993), nullptr, uint32_t(0)); }); (num(t245214) - num(get(get(v_96149, NM(529), SITE(159994)), NM(167), SITE(159995)))); }) - num(lag_96150)); Value g_96152 = ({ const Value t245215 = c2_96148; invoke(t245215, NM(3452), SITE(159996), nullptr, uint32_t(0)); }); Value p_96153 = ({ Value t245217; t245217 = ({ const Value t245218 = c2_96148; const Value t245219 = get(t245218, NM(3462), SITE(159997)); if (t245219.none()) goto L245216; call(t245219, t245218, nullptr, uint32_t(0)); }); L245216: t245217; }); Value s2_96154 = ({ const Value t245220 = c2_96148; invoke(t245220, NM(3457), SITE(159998), nullptr, uint32_t(0)); }); double from3_96155 = Jmax(0.0, (-w_96151)); Value a2_96156 = add(get(c2_96148, NM(3434), SITE(159999)), Value(Jmax(0.0, w_96151)));
(void)({ const Value t245223 = ({ const Value t245221 = get(self, NM(3769), SITE(160000)); ({ const Value t245222[] = {get(v_96149, NM(97), SITE(160001))}; invoke(t245221, NM(159), SITE(160002), t245222, uint32_t(1)); }); }); set(s2_96154, NM(1643), t245223, SITE(160003)); t245223; });
if (truthy(get(get(v_96149, NM(529), SITE(160004)), NM(917), SITE(160005)))) {
{
(void)({ const bool t245224 = true; set(s2_96154, NM(917), Value(t245224), SITE(160006)); t245224; });
(void)({ const Value t245225 = get(get(v_96149, NM(529), SITE(160009)), NM(917), SITE(160010)); const Value t245226 = listOf(t245225); ({ const Value t245227 = element(t245226, 0.0); set(s2_96154, NM(3466), t245227, SITE(160007)); t245227; }); ({ const Value t245228 = element(t245226, 1.0); set(s2_96154, NM(3467), t245228, SITE(160008)); t245228; }); t245225; });
}
}
if ((!truthy(get(get(v_96149, NM(529), SITE(160011)), NM(917), SITE(160012))) && less(Value(from3_96155), get(get(v_96149, NM(529), SITE(160013)), NM(64), SITE(160014)), 3))) {
{
(void)({ const bool t245229 = true; set(v_96149, NM(908), Value(t245229), SITE(160015)); t245229; });
(void)({ const Value t245230 = null; set(v_96149, NM(824), t245230, SITE(160016)); t245230; });
return undefined;
}
}
Value mid6_96157 = ({ const bool t245231 = (from3_96155 > 0.02); t245231 ? Value(t245231) : get(get(v_96149, NM(529), SITE(160017)), NM(917), SITE(160018)); });
(void)({ const Value t245232 = get(g_96152, NM(603), SITE(160019)); ({ const Value t245233[] = {(truthy(mid6_96157) ? Value(0.0) : get(v_96149, NM(454), SITE(160020))), a2_96156}; invoke(t245232, NM(3459), SITE(160021), t245233, uint32_t(2)); }); });
if (truthy(mid6_96157)) {
(void)({ const Value t245234 = get(g_96152, NM(603), SITE(160022)); ({ const Value t245235[] = {get(v_96149, NM(454), SITE(160023)), add(a2_96156, Value(0.03))}; invoke(t245234, NM(3460), SITE(160024), t245235, uint32_t(2)); }); });
}
if (truthy(get(get(v_96149, NM(94), SITE(160025)), NM(1367), SITE(160026)))) {
{
Value f3_96159 = ({ const Value t245236 = c2_96148; invoke(t245236, NM(3453), SITE(160027), nullptr, uint32_t(0)); });
(void)({ const Value t245237 = TX(13543); set(f3_96159, NM(68), t245237, SITE(160028)); t245237; });
(void)({ Value t245239 = get(f3_96159, NM(3454), SITE(160031)); ({ const double t245238 = ((5200.0 * (1.0 - num(get(get(v_96149, NM(94), SITE(160029)), NM(1367), SITE(160030))))) + 700.0); set(t245239, NM(475), Value(t245238), SITE(160032)); t245238; }); });
(void)({ const double t245240 = 0.5; set(get(f3_96159, NM(1135), SITE(160033)), NM(475), Value(t245240), SITE(160034)); t245240; });
(void)({ const Value t245241 = s2_96154; ({ const Value t245242[] = {f3_96159}; invoke(t245241, NM(3444), SITE(160035), t245242, uint32_t(1)); }); });
(void)({ const Value t245243 = f3_96159; ({ const Value t245244[] = {g_96152}; invoke(t245243, NM(3444), SITE(160036), t245244, uint32_t(1)); }); });
}
} else {
(void)({ const Value t245245 = s2_96154; ({ const Value t245246[] = {g_96152}; invoke(t245245, NM(3444), SITE(160037), t245246, uint32_t(1)); }); });
}
Value to_96158 = ({ const Value t245247 = self; ({ const Value t245248[] = {c2_96148}; invoke(t245247, NM(904), SITE(160038), t245248, uint32_t(1)); }); });
if (truthy(p_96153)) {
{
(void)({ Value t245250 = get(p_96153, NM(718), SITE(160040)); ({ const Value t245249 = get(v_96149, NM(6), SITE(160039)); set(t245250, NM(475), t245249, SITE(160041)); t245249; }); });
(void)({ const Value t245251 = g_96152; ({ const Value t245252[] = {p_96153}; invoke(t245251, NM(3444), SITE(160042), t245252, uint32_t(1)); }); });
}
}
(void)({ const Value t245254 = ({ const Value t245253 = p_96153; truthy(t245253) ? t245253 : g_96152; }); ({ const Value t245255[] = {get(to_96158, NM(326), SITE(160043))}; invoke(t245254, NM(3444), SITE(160044), t245255, uint32_t(1)); }); });
if (truthy(get(to_96158, NM(468), SITE(160045)))) {
(void)({ const Value t245256 = g_96152; ({ const Value t245257[] = {get(to_96158, NM(468), SITE(160046))}; invoke(t245256, NM(3444), SITE(160047), t245257, uint32_t(1)); }); });
}
(void)({ const Value t245258 = Value(function(w17973, "", 0, {v_96149, s2_96154, g_96152, p_96153}, 2)); set(s2_96154, NM(3464), t245258, SITE(160048)); t245258; });
(void)({ const Value t245259 = s2_96154; ({ const Value t245260[] = {a2_96156, Value(from3_96155)}; invoke(t245259, NM(912), SITE(160049), t245260, uint32_t(2)); }); });
(void)({ const Value t245261 = global(NM(2), SITE(160050)); ({ const Value t245262[] = {v_96149, made(SHAPE(2491), {s2_96154, g_96152, a2_96156, Value(from3_96155), c2_96148})}; invoke(t245261, NM(406), SITE(160051), t245262, uint32_t(2)); }); });
return undefined;
}
// h 154530
Value w18020(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t245840 = ({ const Value t245839 = ({ Value t245834; t245834 = ({ const Value t245835 = get(self, NM(64), SITE(160653)); if (t245835.none()) goto L245833; get(t245835, NM(167), SITE(160654)); }); L245833: t245834; }); truthy(t245839) ? t245839 : ({ Value t245837; t245837 = ({ const Value t245838 = get(self, NM(160), SITE(160655)); if (t245838.none()) goto L245836; element(t245838, 1.0); }); L245836: t245837; }); }); truthy(t245840) ? t245840 : Value(0.0); });
}
// sound 154944
Value w18097(const Call& c) { (void)c;   const Value snd_96525 = c.fn->held_()[0];  Value q2_96528 = restArgs(c, 0); 
return ({ const Value t246683 = snd_96525; ({ Arr* t246684 = array(1); spread(t246684, q2_96528); const Value t246684r = invoke(t246683, NM(869), SITE(161497), t246684->a, uint32_t(t246684->n)); keep(t246684); t246684r; }); });
}
// function 155254
Value w18163(const Call& c) { (void)c;     Value p3_96691 = c[0]; 
(void)({ const Value t247119 = p3_96691; ({ const Value t247120[] = {Value(0.0), Value(0.1), Value(0.13), TX(1692)}; invoke(t247119, NM(94), SITE(161910), t247120, uint32_t(4)); }); });
(void)({ const Value t247121 = p3_96691; ({ const Value t247122[] = {Value(0.0), Value(0.1), Value(0.06), TX(1679)}; invoke(t247121, NM(94), SITE(161911), t247122, uint32_t(4)); }); });
return undefined;
}
// round 155399
Value w18181(const Call& c) { Globals& G = *now_; (void)c;     Value d_96733 = c[0]; 
return made(SHAPE(2447), {TX(15260), listed({({ const Value t247177[] = {d_96733, Value(function(w18182, "", 1, {d_96733}, 2))}; call(G.scene2_4930, undefined, t247177, uint32_t(2)); })})});
}
// won 155607
Value w18211(const Call& c) { Globals& G = *now_; (void)c;     Value d_96808 = c[0]; 
return made(SHAPE(2447), {({ Value t247313 = made(SHAPE(2529), {TX(15289), glue({({ const Value t247312 = get(d_96808, NM(1960), SITE(162041)); truthy(t247312) ? t247312 : TX(15290); }), TX(15291)}), TX(15292)}); element(t247313, get(d_96808, NM(9), SITE(162042))); }), (equal(get(d_96808, NM(9), SITE(162043)), TX(3010)) ? listed({({ const Value t247314[] = {d_96808, made(SHAPE(2528), {TX(3093), Value(15.0), Value(0.0), Value(function(w18212, "play", 1, {d_96808}, 2))})}; call(G.at13_4954, undefined, t247314, uint32_t(2)); }), ({ const Value t247315[] = {d_96808, made(SHAPE(2528), {TX(3093), Value(15.6), Value(0.0), Value(function(w18213, "play", 1, {d_96808}, 2))})}; call(G.at13_4954, undefined, t247315, uint32_t(2)); })}) : listed({({ const Value t247316[] = {d_96808, made(SHAPE(2528), {TX(3093), Value(18.4), Value(0.0), Value(function(w18214, "play", 1, {d_96808}, 2))})}; call(G.at13_4954, undefined, t247316, uint32_t(2)); }), ({ const Value t247317[] = {d_96808, made(SHAPE(2528), {TX(3093), Value(18.6), Value(0.0), Value(function(w18215, "play", 1, {d_96808}, 2))})}; call(G.at13_4954, undefined, t247317, uint32_t(2)); })}))});
}
// function 156607
Value w18360(const Call& c) { (void)c;   const Value a2_97363 = c.fn->held_()[0]; const Value n3_97369 = c.fn->held_()[1]; const Value z_97365 = c.fn->held_()[2]; const Value b_97364 = c.fn->held_()[3];  Value q2_97370 = c[0]; 
return ({ const Value t248742 = q2_97370; !truthy(t248742) ? t248742 : listed({({ Value t248740 = add(a2_97363, Value((({ double t248739 = ({ Value t248738 = ({ double t248737 = (num(n3_97369) * 0.74); add(Value(t248737), element(q2_97370, 0.0)); }); (num(t248738) - (less(n3_97369, Value(1.0), 1) ? 0.22 : 0.0)); }); (t248739 - (less(n3_97369, Value(2.0), 1) ? 0.1 : 0.0)); }) * num(z_97365)))); add(t248740, Value(((num(element(q2_97370, 1.0)) * num(z_97365)) * 0.18))); }), add(b_97364, Value((num(({ Value t248741 = element(q2_97370, 1.0); add(t248741, Value((0.05 * std::sin((num(n3_97369) * 3.0))))); })) * num(z_97365))))}); });
}
// function 156744
Value w18375(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value q2_97387 = c[0]; 
return Value(({ Value t248931 = get(q2_97387, NM(1), SITE(163100)); equal(t248931, get(self, NM(81), SITE(163101))); }));
}
// function 156838
Value w18383(const Call& c) { (void)c;   const Value t_97418 = c.fn->held_()[0];  const Value t249061 = listOf(c[0]); Value a2_97419 = element(t249061, 0.0); Value d_97420 = element(t249061, 1.0); 
return Value((less(t_97418, a2_97419, 3) && less(t_97418, add(a2_97419, d_97420), 0)));
}
// function 157388
Value w18438(const Call& c) { (void)c; const Value self = c.fn->held_()[5];  const Value u_97789 = c.fn->held_()[0]; const Value v_97790 = c.fn->held_()[1]; Box* i_97787 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value m3_97784 = c.fn->held_()[3]; const Value r_97788 = c.fn->held_()[4];  Value p_97791 = c[0]; 
return ({ const Value t249984 = p_97791; ({ const Value t249985[] = {u_97789, v_97790, Value(function(w18439, "", 1, {Value(reinterpret_cast<uint64_t>(i_97787), 0), m3_97784, self}, 2)), r_97788}; invoke(t249984, NM(410), SITE(164040), t249985, uint32_t(4)); }); });
}
// function 157496
Value w18465(const Call& c) { (void)c;     Value k_97880 = c[0]; 
return listed({k_97880, listed({TX(15611), TX(15612)})});
}
// function 158174
Value w18556(const Call& c) { (void)c;     Value q2_98217 = c[0]; 
return Value((less(element(q2_98217, 0.0), Value(0.0), 1) && less(element(q2_98217, 0.0), Value(2.2), 0)));
}
// mid5 158355
Value w18577(const Call& c) { Globals& G = *now_; (void)c;     Value q2_98312 = c[0]; 
return Value((num(({ Value t251231 = get(({ Value t251229 = G.ART_1167; element(t251229, get(q2_98312, NM(92), SITE(164903))); }), NM(514), SITE(164904)); add(t251231, get(({ Value t251230 = G.ART_1167; element(t251230, get(q2_98312, NM(92), SITE(164905))); }), NM(512), SITE(164906))); })) / 2.0));
}
// counter 158444
Value w18592(const Call& c) { Globals& G = *now_; (void)c;     Value p_98408 = c[0]; Value w_98409 = c[1]; Value y02_98410 = c[2]; Value y12_98411 = c[3]; 
(void)({ const Value t251398 = p_98408; ({ const Value t251399[] = {Value((-0.1)), y02_98410, add(w_98409, Value(0.2)), Value(((num(y12_98411) - num(y02_98410)) + 0.1)), TX(15744), Value(0.0)}; invoke(t251398, NM(108), SITE(164961), t251399, uint32_t(6)); }); });
for (Walk t251400(listed({Value(1.2), Value(1.56)})); t251400.next();) { Value y_98412 = t251400.now();
{
(void)({ const Value t251401 = p_98408; ({ const Value t251402[] = {Value(0.2), y_98412, Value(2.3), Value(0.03), TX(15745)}; invoke(t251401, NM(108), SITE(164962), t251402, uint32_t(5)); }); });
{ double i_98413 = 0.0;
for (; (i_98413 < 15.0); (i_98413 = (i_98413 + 1.0))) {
(void)({ const Value t251404 = p_98408; ({ const Value t251405[] = {Value((0.25 + (i_98413 * 0.15))), add(y_98412, Value(0.03)), Value(0.11), Value((0.15 + (0.1 * num(({ const Value t251406[] = {Value(double(i32((num(y_98412) * 9.0)) | i32(0.0))), Value(i_98413), Value(2.0)}; call(G.hash_29, undefined, t251406, uint32_t(3)); }))))), ({ Value t251408 = listed({TX(15732), TX(15733), TX(14993), TX(15734), TX(3600), TX(15735)}); element(t251408, double(i32((num(({ const Value t251407[] = {Value(i_98413), Value(double(i32((num(y_98412) * 5.0)) | i32(0.0)))}; call(G.hash_29, undefined, t251407, uint32_t(2)); })) * 6.0)) | i32(0.0))); }), G.INK21_5095, Value(0.01)}; invoke(t251404, NM(108), SITE(164963), t251405, uint32_t(7)); }); });
} }
}
}
(void)({ const Value t251409 = p_98408; ({ const Value t251410[] = {Value(3.5), Value(0.99), Value(function(w18593, "", 1, {}, 2))}; invoke(t251409, NM(410), SITE(164964), t251410, uint32_t(3)); }); });
return undefined;
}
// count 159633
Value w18788(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ Value t252919 = get(self, NM(212), SITE(165557)); ({ const bool t252918 = !truthy(get(self, NM(903), SITE(165556))); set(t252919, NM(2285), Value(t252918), SITE(165558)); t252918; }); });
return undefined;
}
// bake 159650
Value w18791(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value E2_98937 = get(self, NM(405), SITE(165580)); Value W8_98938 = get(E2_98937, NM(30), SITE(165581)); const Value t252933 = listOf(({ const Value t252931 = self; ({ const Value t252932[] = {Value(G.HIGH11_5098), Value(0.0)}; invoke(t252931, NM(2326), SITE(165582), t252932, uint32_t(2)); }); })); Value b_98939 = element(t252933, 0.0); Value l_98940 = element(t252933, 1.0); Value x_98941 = ({ const Value t252934 = b_98939; ({ const Value t252935[] = {TX(311)}; invoke(t252934, NM(605), SITE(165583), t252935, uint32_t(1)); }); }); double M7_98942 = ({ const double t252936 = (num(get(get(self, NM(110), SITE(165584)), NM(51), SITE(165585))) / num(W8_98938)); set(self, NM(1283), Value(t252936), SITE(165586)); t252936; });
(void)({ const double t252939 = Jround(({ Value t252938 = get(get(self, NM(110), SITE(165587)), NM(344), SITE(165588)); (num(t252938) - (num(({ const Value t252937 = get(E2_98937, NM(429), SITE(165589)); !t252937.none() ? t252937 : Value(0.34); })) * M7_98942)); })); set(self, NM(611), Value(t252939), SITE(165590)); t252939; });
Value p_98943 = ({ const Value t252940[] = {x_98941, Value(M7_98942)}; construct(G.Pen8_5093, t252940, uint32_t(2)); }); double h4_98944 = ({ double t252942 = (num(get(get(self, NM(110), SITE(165591)), NM(344), SITE(165592))) / M7_98942); (t252942 - num(({ const Value t252941 = get(E2_98937, NM(429), SITE(165593)); !t252941.none() ? t252941 : Value(0.34); }))); });
if (truthy(get(E2_98937, NM(162), SITE(165594)))) {
{
const Value t252943 = listOf(get(E2_98937, NM(162), SITE(165595))); Value place8_98945 = element(t252943, 0.0); Value cx_98946 = element(t252943, 1.0); Value hour_98947 = element(t252943, 2.0); Value i_98948 = get(get(get(self, NM(766), SITE(165596)), NM(825), SITE(165597)), NM(92), SITE(165598)); Value P14_98949 = f5094(i_98948, Value(0.0), null, made(SHAPE(835), {place8_98945}));
if (truthy(get(E2_98937, NM(1167), SITE(165599)))) {
(void)eraseAt(get(P14_98949, NM(6), SITE(165600)), get(E2_98937, NM(1167), SITE(165601)));
}
(void)({ Value t252946 = made(SHAPE(2602), {Value(M7_98942), Value(function(w18792, "X", 1, {P14_98949, cx_98946, Value(M7_98942)}, 2)), get(self, NM(611), SITE(165602)), get(b_98939, NM(51), SITE(165603)), get(b_98939, NM(344), SITE(165604)), Value(({ Value t252944 = get(self, NM(611), SITE(165605)); (num(t252944) - (G.BACK5_5099 * M7_98942)); }))}); f5097(x_98941, t252946, P14_98949, made(SHAPE(2603), {hour_98947, Value((truthy(get(get(self, NM(766), SITE(165606)), NM(209), SITE(165607))) ? 2.0 : 0.0)), ({ const Value t252945 = get(get(self, NM(766), SITE(165608)), NM(1329), SITE(165609)); truthy(t252945) ? t252945 : TX(3809); }), Value(1.0)})); });
}
}
if (truthy(get(E2_98937, NM(961), SITE(165610)))) {
{
Value i_98951 = get(get(get(self, NM(766), SITE(165611)), NM(825), SITE(165612)), NM(92), SITE(165613)); Value q2_98952 = made(SHAPE(2604), {i_98951, get(get(self, NM(766), SITE(165614)), NM(426), SITE(165615)), get(get(self, NM(766), SITE(165616)), NM(1826), SITE(165617))}); Value P14_98953 = f5138(i_98951, Value(0.0), null, q2_98952);
(void)({ const double t252948 = ({ Value t252947 = get(P14_98953, NM(110), SITE(165618)); (num(t252947) - num(get(E2_98937, NM(961), SITE(165619)))); }); set(P14_98953, NM(37), Value(t252948), SITE(165620)); t252948; });
(void)({ const Value t252949 = add(get(P14_98953, NM(37), SITE(165621)), W8_98938); set(P14_98953, NM(272), t252949, SITE(165622)); t252949; });
(void)({ Value t252955 = made(SHAPE(2602), {Value(M7_98942), Value(function(w18793, "X", 1, {P14_98953, Value(M7_98942)}, 2)), get(self, NM(611), SITE(165623)), get(b_98939, NM(51), SITE(165624)), get(b_98939, NM(344), SITE(165625)), Value(({ Value t252950 = get(self, NM(611), SITE(165626)); (num(t252950) - (G.BACK5_5099 * M7_98942)); }))}); Value t252956 = ({ Obj* t252951 = object(4); t252951->put(NM(82), Value(15.0)); t252951->put(NM(468), Value(0.0)); t252951->put(NM(1329), ({ const Value t252952 = get(get(self, NM(766), SITE(165627)), NM(1329), SITE(165628)); truthy(t252952) ? t252952 : TX(3809); })); copyInto(t252951, ({ const Value t252953[] = {q2_98952, ({ const Value t252954 = get(get(self, NM(766), SITE(165629)), NM(86), SITE(165630)); truthy(t252954) ? t252954 : Value(0.0); })}; call(G.weeks2_4757, undefined, t252953, uint32_t(2)); })); Value{t252951}; }); f5142(x_98941, t252955, P14_98953, t252956, made(SHAPE(2130), {q2_98952})); });
}
}
if (truthy(get(E2_98937, NM(513), SITE(165631)))) {
(void)({ const Value t252957 = p_98943; ({ const Value t252958[] = {Value(0.0), get(self, NM(611), SITE(165632)), Value(function(w18794, "", 1, {E2_98937, W8_98938, Value(h4_98944)}, 2))}; invoke(t252957, NM(6), SITE(165633), t252958, uint32_t(3)); }); });
}
(void)({ const Value t252959 = self; ({ const Value t252960[] = {l_98940, Value(array())}; invoke(t252959, NM(225), SITE(165634), t252960, uint32_t(2)); }); });
return undefined;
}
// function 160315
Value w18969(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value g_99310 = c[0]; 
return ({ const Value t254242 = self; ({ const Value t254243[] = {g_99310}; invoke(t254242, NM(212), SITE(166995), t254243, uint32_t(1)); }); });
}
// read5 160369
Value w18980(const Call& c) { (void)c;     Value f3_99329 = c[0]; 
return ({ const Value t254383 = ({ const Value t254381[] = {({ const Value t254382[] = {glue({TX(16228), f3_99329, TX(13674)}), TX(12880)}; construct(global(NM(3064), SITE(167131)), t254382, uint32_t(2)); })}; call(global(NM(1189), SITE(167130)), undefined, t254381, uint32_t(1)); }); ({ const Value t254384[] = {Value(function(w18981, "", 1, {}, 2))}; invoke(t254383, NM(1200), SITE(167132), t254384, uint32_t(1)); }); });
}
// welcome 160589
Value w19009(const Call& c) { Globals& G = *now_; (void)c;      
if ((equal(get(G.S36_5175, NM(296), SITE(167273)), TX(15)) && !less(get(get(G.host3_5156, NM(919), SITE(167274)), NM(1717), SITE(167275)), Value(1.0), 3))) {
(void)({ const Value t254507 = G.pa_5157; ({ const Value t254508[] = {Value(1.0), Value(0.8), TX(16236), Value(0.35), TX(3), add(TX(2441), ({ const Value t254509[] = {get(G.S36_5175, NM(92), SITE(167276))}; call(G.engineOf_161, undefined, t254509, uint32_t(1)); }))}; invoke(t254507, NM(947), SITE(167277), t254508, uint32_t(6)); }); });
}
return undefined;
}
// function 161197
Value w19055(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t254892[] = {Value(true)}; call(G.horn2_5244, undefined, t254892, uint32_t(1)); });
}
// function 163211
Value w19391(const Call& c) { (void)c;     Value r_99760 = c[0]; 
return ({ const Value t256447[] = {r_99760, Value(0.0)}; call(global(NM(1011), SITE(169062)), undefined, t256447, uint32_t(2)); });
}
void endOf14() {}
extern const Place PLACES14[] = {{(const void*)f16, "tune.js:8 shiftPoints"},
{(const void*)f52, "trains.js:10 trainAt"},
{(const void*)f85, "leafwork.js:28 P14"},
{(const void*)w147, "waterface.js:32 function"},
{(const void*)f271, "road.js:65 run9"},
{(const void*)f275, "road.js:71 level_"},
{(const void*)w294, "road.js:129 function"},
{(const void*)w301, "road.js:138 function"},
{(const void*)f302, "road.js:138 open_"},
{(const void*)w307, "road.js:138 function"},
{(const void*)w440, "roadcars.js:75 function"},
{(const void*)w500, "figure.js:153 function"},
{(const void*)w553, "figure.js:196 loot"},
{(const void*)w563, "figure.js:197 flowers"},
{(const void*)w601, "figure.js:200 case2"},
{(const void*)w685, "wildkin.js:100 function"},
{(const void*)w829, "restplace.js:49 function"},
{(const void*)w853, "stationlocal.js:52 function"},
{(const void*)w889, "stationlocal.js:69 function"},
{(const void*)g900, "stationlocal.js:80 function"}, {(const void*)w900, "stationlocal.js:80 function"},
{(const void*)w962, "stationlocal.js:120 function"},
{(const void*)w1067, "stationwild.js:19 function"},
{(const void*)g1144, "stationwild.js:55 function"}, {(const void*)w1144, "stationwild.js:55 function"},
{(const void*)g1178, "stationwild.js:62 function"}, {(const void*)w1178, "stationwild.js:62 function"},
{(const void*)w1205, "stationrest.js:45 function"},
{(const void*)g1307, "stationmoonrest.js:37 function"}, {(const void*)w1307, "stationmoonrest.js:37 function"},
{(const void*)w1429, "stationway.js:37 touch"},
{(const void*)w1442, "stationlife.js:229 function"},
{(const void*)w1460, "africabeasts.js:102 function"},
{(const void*)f1600, "carart.js:1348 wash4"},
{(const void*)f1632, "carart.js:1419 disc"},
{(const void*)w1641, "carart.js:1453 function"},
{(const void*)w1662, "cloudpaint.js:191 f3"},
{(const void*)f1676, "clouds.js:185 spot6"},
{(const void*)w1760, "roadcut.js:37 function"},
{(const void*)f1787, "roadpaint.js:15 surface"},
{(const void*)f1864, "roadpaint.js:83 wall4"}, {(const void*)w1864, "roadpaint.js:83 wall4"},
{(const void*)w1981, "roadview.js:375 function"},
{(const void*)f2017, "roadview.js:430 lit6"}, {(const void*)w2017, "roadview.js:430 lit6"},
{(const void*)f2035, "roadview.js:474 little_"},
{(const void*)f2058, "roadview.js:512 top2"}, {(const void*)w2058, "roadview.js:512 top2"},
{(const void*)w2067, "roadview.js:565 function"},
{(const void*)w2116, "roadview.js:641 function"},
{(const void*)w2290, "alpsvillage.js:35 function"},
{(const void*)f2361, "nevadaview.js:141 googie"},
{(const void*)f2386, "nevadaland.js:48 y"},
{(const void*)w2435, "nevadaland.js:142 function"},
{(const void*)f2472, "nevadasights.js:168 haul"},
{(const void*)w2478, "nevadacity.js:127 function"},
{(const void*)w2654, "asiaview.js:137 function"},
{(const void*)f2681, "asiaview.js:188 stilt"},
{(const void*)f2754, "africaplaces.js:36 ring5"},
{(const void*)f2795, "africaplaces.js:195 blanketman"},
{(const void*)f2899, "floridacity.js:12 tower4"},
{(const void*)f2973, "mooncity.js:52 line8"},
{(const void*)w2989, "mooncity.js:82 function"},
{(const void*)f3082, "mooncity.js:180 t"},
{(const void*)w3126, "mooncity.js:231 function"},
{(const void*)w3135, "mooncity.js:247 PX"},
{(const void*)f3330, "japantokyo.js:45 plan2"},
{(const void*)f3379, "japantokyo.js:141 oldshop_"}, {(const void*)w3379, "japantokyo.js:141 oldshop_"},
{(const void*)f3380, "japantokyo.js:141 r"},
{(const void*)f3497, "japansights.js:66 cardealer"}, {(const void*)w3497, "japansights.js:66 cardealer"},
{(const void*)f3701, "sites.js:144 crane2"},
{(const void*)f3706, "sites.js:155 each4"},
{(const void*)w3959, "meet.js:10 list"},
{(const void*)f4043, "skyline.js:12 horizon"},
{(const void*)w4257, "solid.js:92 function"},
{(const void*)f4271, "solid.js:116 back4"}, {(const void*)w4271, "solid.js:116 back4"},
{(const void*)w4291, "solid.js:130 function"},
{(const void*)w4318, "traffic.js:54 front"},
{(const void*)f4323, "traffic.js:110 folk2"},
{(const void*)w4376, "out.js:82 function"},
{(const void*)f4429, "fork.js:15 strip4"},
{(const void*)f4457, "crash.js:136 P14"},
{(const void*)w4468, "order.js:10 function"},
{(const void*)w4631, "builder.js:69 ok"},
{(const void*)f4636, "builder.js:98 steps3"},
{(const void*)w4644, "builder.js:135 function"},
{(const void*)w4711, "career.js:377 function"},
{(const void*)f4737, "career.js:483 job"},
{(const void*)f5107, "shopdrive.js:35 inG"},
{(const void*)f5138, "shophome.js:13 plan7"}, {(const void*)w5138, "shophome.js:13 plan7"},
{(const void*)w5141, "shophome.js:22 function"},
{(const void*)w5263, "shopshed.js:166 function"},
{(const void*)f5283, "shopshed.js:197 stops"}, {(const void*)w5283, "shopshed.js:197 stops"},
{(const void*)w5315, "shopshed.js:233 function"},
{(const void*)w5386, "shopshed.js:296 function"},
{(const void*)w5432, "shopacts.js:36 at"},
{(const void*)w5464, "shopacts.js:76 function"},
{(const void*)w5483, "shopacts.js:98 function"},
{(const void*)w5492, "shopacts.js:121 at"},
{(const void*)w5513, "shopacts.js:174 function"},
{(const void*)f5537, "shopdeal.js:8 rust"},
{(const void*)f5635, "shopfilm.js:59 keep2"},
{(const void*)f5650, "main.js:63 loadCar"},
{(const void*)f5693, "main.js:393 buttons"},
{(const void*)w5718, "main.js:567 send"},
{(const void*)w5790, "ready.js:14 off"},
{(const void*)w5799, "noise.js:2 ease"},
{(const void*)w5835, "motion.js:75 metres"},
{(const void*)f5965, "draw.js:234 plot3"},
{(const void*)w6122, "dials2.js:367 function"},
{(const void*)w6134, "dials2.js:392 function"},
{(const void*)f6314, "dials.js:340 hole3"},
{(const void*)w6321, "dials.js:354 function"},
{(const void*)w6353, "dials.js:380 cell"},
{(const void*)w6369, "dials.js:398 pos"},
{(const void*)w6623, "germanydom.js:45 sure"},
{(const void*)w6669, "alpsview.js:37 function"},
{(const void*)w6698, "alpsview.js:72 function"},
{(const void*)w6760, "alpsview.js:160 snowblower"},
{(const void*)f6770, "germanysights.js:6 side7"},
{(const void*)w6790, "germanysights.js:62 spires"},
{(const void*)w6898, "germanyland.js:60 has2"},
{(const void*)w6916, "germanyland.js:111 shade"},
{(const void*)w6998, "germanylittles.js:71 disc"},
{(const void*)w7047, "europe.js:62 species"},
{(const void*)w7178, "roadfast.js:77 function"},
{(const void*)w7432, "figure.js:81 shoulder"},
{(const void*)w7529, "wildkin.js:137 macaque"},
{(const void*)w7598, "roadyard.js:12 lat"},
{(const void*)w7643, "stationroom.js:26 function"},
{(const void*)g7655, "stationroom.js:50 keep"}, {(const void*)w7655, "stationroom.js:50 keep"},
{(const void*)w7749, "stationlocal.js:16 function"},
{(const void*)w7785, "stationrest.js:31 function"},
{(const void*)w7788, "stationrest.js:32 function"},
{(const void*)g7858, "stationplays.js:106 function"}, {(const void*)w7858, "stationplays.js:106 function"},
{(const void*)g7866, "stationplays.js:107 function"}, {(const void*)w7866, "stationplays.js:107 function"},
{(const void*)w7871, "stationplays.js:112 when"},
{(const void*)w7962, "stationlife.js:107 snd"},
{(const void*)w8113, "stationlife.js:256 tyre"},
{(const void*)w8174, "roadherd.js:20 reach"},
{(const void*)w8187, "roadherd.js:52 function"},
{(const void*)w8198, "carlines.js:69 moveTo"},
{(const void*)w8231, "paint.js:82 draw"},
{(const void*)w8318, "shopthings.js:1 ENGINES"},
{(const void*)w8489, "cloudpaint.js:27 join"},
{(const void*)w8524, "cloudpaint.js:165 function"},
{(const void*)w8574, "weather.js:32 mmh"},
{(const void*)w8588, "weather.js:61 line"},
{(const void*)w8598, "weather.js:134 floods"},
{(const void*)w8617, "wild.js:23 LANDSCAPE"},
{(const void*)w8626, "wild.js:47 P14"},
{(const void*)w8760, "shopthings.js:5 ease5"},
{(const void*)w8786, "shopthings.js:44 wheel3"},
{(const void*)w8813, "shopthings.js:97 bottles"},
{(const void*)w8889, "shopwrecks.js:77 function"},
{(const void*)w8989, "light.js:187 squeeze"},
{(const void*)w9338, "alps.js:65 function"},
{(const void*)w9369, "nevadaview.js:24 set3"},
{(const void*)f9413, "nevadaview.js:176 wood4"},
{(const void*)w9630, "nevadathird.js:20 species"},
{(const void*)w9631, "nevadathird.js:26 species"},
{(const void*)w9713, "nevadasights.js:90 function"},
{(const void*)w9848, "nevadalittles.js:90 goldcar"},
{(const void*)w9890, "nevadalittles.js:135 guardpost"},
{(const void*)w9917, "nevadalittles.js:168 cranes"},
{(const void*)w9947, "nevadacity.js:14 ring"},
{(const void*)w10046, "africaplants.js:26 karoobush"},
{(const void*)w10069, "africaplants.js:32 lala"},
{(const void*)w10111, "africalittles.js:33 each"},
{(const void*)w10120, "africalittles.js:37 buffalos"},
{(const void*)w10171, "africalittles.js:74 craft"},
{(const void*)w10175, "africalittles.js:77 charcoal"},
{(const void*)w10228, "africaview.js:32 lodge"},
{(const void*)w10250, "africaview.js:53 function"},
{(const void*)w10343, "africamarket.js:17 function"},
{(const void*)w10375, "africamarket.js:41 oranges"},
{(const void*)w10416, "asiaview.js:30 rice"},
{(const void*)w10526, "asiaview.js:327 buffaloking"},
{(const void*)w10559, "asiaview.js:418 shop"},
{(const void*)w10679, "asiaplaces.js:260 S7"},
{(const void*)w10795, "africaplaces.js:223 clovemats"},
{(const void*)w10854, "africa.js:125 species"},
{(const void*)w10875, "asiabazaar.js:9 buyers2"},
{(const void*)w10899, "asiabazaar.js:28 function"},
{(const void*)w11168, "floridaview.js:290 function"},
{(const void*)w11245, "floridaplaces.js:170 stonefort"},
{(const void*)w11283, "floridaplaces.js:209 function"},
{(const void*)w11312, "floridaplaces.js:238 bigwheel"},
{(const void*)w11361, "floridaplaces.js:290 function"},
{(const void*)f11379, "floridacity.js:23 r"},
{(const void*)w11499, "moonplace.js:33 soundAt"},
{(const void*)w11603, "moontown.js:61 clock"},
{(const void*)w11642, "moontown.js:109 boatup"},
{(const void*)w11846, "moonrest.js:9 function"},
{(const void*)w11966, "japankit.js:21 meadow"},
{(const void*)w11985, "japankit.js:73 torii"},
{(const void*)f12015, "japankit.js:110 to"},
{(const void*)w12023, "japankit.js:121 function"},
{(const void*)w12024, "japankit.js:121 function"},
{(const void*)w12034, "japantokyo.js:18 whole"},
{(const void*)w12098, "japansights.js:12 function"},
{(const void*)w12125, "japanplaces.js:35 dam"},
{(const void*)w12246, "japanlittles.js:73 frogs"},
{(const void*)w12340, "japancars.js:40 price"},
{(const void*)w12410, "track.js:32 near"},
{(const void*)w12472, "rails.js:15 function"},
{(const void*)f12705, "moon.js:64 glowed"},
{(const void*)w12708, "moon.js:65 function"},
{(const void*)w12791, "moon.js:121 function"},
{(const void*)f12932, "moon.js:230 across2"},
{(const void*)w13060, "scene.js:20 quad"},
{(const void*)w13247, "scene.js:204 work"},
{(const void*)w13478, "traffic.js:191 back"},
{(const void*)w13486, "traffic.js:216 lid"},
{(const void*)w13544, "traffic.js:290 function"},
{(const void*)w13574, "traffic.js:353 back"},
{(const void*)w13605, "traffic.js:415 back"},
{(const void*)w13644, "traffic.js:471 nose"},
{(const void*)w13658, "traffic.js:500 first"},
{(const void*)w13678, "traffic.js:534 leg"},
{(const void*)w13695, "traffic.js:567 function"},
{(const void*)w13712, "traffic.js:604 first"},
{(const void*)w13782, "eight.js:3 n2"},
{(const void*)w13834, "eight.js:466 front"},
{(const void*)w13961, "young.js:685 draw"},
{(const void*)w14156, "cars3.js:282 rear"},
{(const void*)w14212, "cars2.js:356 front"},
{(const void*)w14249, "hoods.js:11 pale"},
{(const void*)w14290, "hoods.js:74 draw"},
{(const void*)w14381, "maker.js:4 from2"},
{(const void*)w14597, "view.js:20 function"},
{(const void*)w14744, "clocks.js:246 function"},
{(const void*)w14745, "clocks.js:256 depth"},
{(const void*)w14822, "young.js:2 speaker"},
{(const void*)w14867, "eight.js:94 after"},
{(const void*)w14921, "cab.js:19 lights"},
{(const void*)w15002, "scene.js:134 kneel"},
{(const void*)w15036, "scene.js:250 walk2"},
{(const void*)w15167, "crash.js:25 stand"},
{(const void*)w15307, "profile.js:14 function"},
{(const void*)f15345, "garage.js:50 set7"},
{(const void*)w15506, "surroundlife.js:26 function"},
{(const void*)w15509, "surroundlife.js:29 function"},
{(const void*)w15523, "surroundlife.js:43 function"},
{(const void*)w15635, "surroundlife.js:162 function"},
{(const void*)w15847, "surround.js:164 function"},
{(const void*)w15858, "surround.js:173 i_"},
{(const void*)w15918, "surround.js:259 signs"},
{(const void*)w16003, "station.js:151 fetch"},
{(const void*)f16042, "station.js:225 rnd5"},
{(const void*)w16099, "announcer.js:49 function"},
{(const void*)w16166, "stage.js:74 function"},
{(const void*)w16357, "tour.js:56 function"},
{(const void*)w16553, "career.js:221 mixPace"},
{(const void*)w16660, "career.js:457 title"},
{(const void*)w16683, "career.js:464 ok"},
{(const void*)w16732, "career.js:521 function"},
{(const void*)w16757, "career.js:544 part"},
{(const void*)w16841, "career.js:771 homeSum"},
{(const void*)w16846, "career.js:832 winterCar"},
{(const void*)w16933, "career.js:936 function"},
{(const void*)w16936, "career.js:938 function"},
{(const void*)w17008, "careerrun.js:25 race"},
{(const void*)w17093, "shoprudy.js:68 function"},
{(const void*)w17122, "shopcar.js:11 function"},
{(const void*)w17177, "shopway.js:17 function"},
{(const void*)w17183, "shopway.js:24 face"},
{(const void*)w17209, "shopollie.js:1 key"},
{(const void*)w17336, "shopollie.js:174 rings2"},
{(const void*)w17398, "shophome.js:1 STORIES"},
{(const void*)w17426, "shopdrive.js:1 state"},
{(const void*)w17461, "shopdrive.js:65 function"},
{(const void*)w17480, "shophome.js:12 function"},
{(const void*)w17484, "shophome.js:26 boiler"},
{(const void*)w17488, "shophome.js:28 function"},
{(const void*)w17503, "shophome.js:38 overall"},
{(const void*)w17558, "shophome.js:123 at"},
{(const void*)w17560, "shophome.js:130 function"},
{(const void*)w17579, "shophome.js:135 function"},
{(const void*)w17634, "shopshed.js:52 function"},
{(const void*)w17655, "shopshed.js:72 function"},
{(const void*)w17658, "shopshed.js:75 tyres"},
{(const void*)w17719, "shopshed.js:161 dead"},
{(const void*)w17739, "shoppaint.js:6 close2"},
{(const void*)w17769, "shopacts.js:170 mix"},
{(const void*)w17823, "shoplife.js:30 function"},
{(const void*)w17858, "shoplife.js:41 function"},
{(const void*)w17904, "shoplife.js:57 function"},
{(const void*)w17957, "shopsound.js:31 put5"},
{(const void*)w17972, "shopsound.js:49 begin"},
{(const void*)w18020, "shop.js:56 h"},
{(const void*)w18097, "shopview.js:18 sound"},
{(const void*)w18163, "shopdeal.js:54 function"},
{(const void*)w18181, "shopdeal.js:104 round"},
{(const void*)w18211, "shopbig.js:62 won"},
{(const void*)w18360, "firstevening.js:32 function"},
{(const void*)w18375, "firstevening.js:56 function"},
{(const void*)w18383, "firstevening.js:75 function"},
{(const void*)w18438, "firstevening.js:174 function"},
{(const void*)w18465, "tin.js:12 function"},
{(const void*)w18556, "lastweek.js:66 function"},
{(const void*)w18577, "weekcard.js:27 mid5"},
{(const void*)w18592, "weekcard.js:44 counter"},
{(const void*)w18788, "weekcard.js:194 count"},
{(const void*)w18791, "weekcard.js:199 bake"},
{(const void*)w18969, "careerview.js:240 function"},
{(const void*)w18980, "main.js:20 read5"},
{(const void*)w19009, "main.js:85 welcome"},
{(const void*)w19055, "main.js:224 function"},
{(const void*)w19391, "dyno.worker.js:8 function"},
{(const void*)endOf14, nullptr}};
extern const size_t PLACED14 = sizeof PLACES14 / sizeof(Place);
