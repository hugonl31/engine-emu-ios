#include "game.hpp"
// r 9768
Value f66(Value n4_7868, Value i_7860) { Globals& G = *now_; 
return ({ const Value t653[] = {get(i_7860, NM(131), SITE(526)), n4_7868, Value(0.0)}; call(G.hash_228, undefined, t653, uint32_t(3)); });
}
Value w66(const Call& c) { (void)c; const Value i_7860 = c.fn->held_()[0]; return Value(f66(c[0], i_7860)); }
// planted 10956
Value f162(Value K_8633, Value o_8634) { Globals& G = *now_; 
if (truthy(({ const Value t1779 = get(K_8633, NM(310), SITE(1132)); !truthy(t1779) ? t1779 : Value(({ Value t1778 = get(K_8633, NM(310), SITE(1133)); !equal(t1778, get(o_8634, NM(133), SITE(1134))); })); }))) {
return undefined;
}
const Value t1780 = K_8633; needObject(t1780); Value world_8635 = get(t1780, NM(144), SITE(1135)); Value land2_8636 = get(t1780, NM(78), SITE(1136)); Value PX_8637 = get(t1780, NM(311), SITE(1137)); Value PY_8638 = get(t1780, NM(312), SITE(1138)); Value f3_8639 = get(t1780, NM(196), SITE(1139)); Value dz_8640 = get(t1780, NM(300), SITE(1140)); double m3_8641 = (num(f3_8639) / num(add(get(o_8634, NM(133), SITE(1141)), dz_8640))); Value G17_8642 = ({ const Value t1781 = get(o_8634, NM(313), SITE(1142)); truthy(t1781) ? t1781 : Value(90.0); }); Value sd_8643 = ({ Value t1783 = get(world_8635, NM(131), SITE(1143)); add(t1783, ({ const Value t1782 = get(o_8634, NM(208), SITE(1144)); truthy(t1782) ? t1782 : Value(0.0); })); }); double x02_8644 = ({ Value t1788 = ({ Value t1786 = get(K_8633, NM(77), SITE(1145)); add(t1786, Value((({ double t1785 = (num(get(get(K_8633, NM(107), SITE(1146)), NM(7), SITE(1147))) - 40.0); (t1785 - num(({ const Value t1784[] = {get(K_8633, NM(77), SITE(1148)), get(o_8634, NM(133), SITE(1149))}; call(PX_8637, undefined, t1784, uint32_t(2)); }))); }) / m3_8641))); }); (num(t1788) - num(({ const Value t1787 = get(o_8634, NM(314), SITE(1150)); truthy(t1787) ? t1787 : Value(0.0); }))); }); Value x12_8645 = ({ Value t1793 = ({ Value t1791 = get(K_8633, NM(77), SITE(1151)); add(t1791, Value((({ Value t1790 = add(get(K_8633, NM(315), SITE(1152)), Value(40.0)); (num(t1790) - num(({ const Value t1789[] = {get(K_8633, NM(77), SITE(1153)), get(o_8634, NM(133), SITE(1154))}; call(PX_8637, undefined, t1789, uint32_t(2)); }))); }) / m3_8641))); }); add(t1793, ({ const Value t1792 = get(o_8634, NM(314), SITE(1155)); truthy(t1792) ? t1792 : Value(0.0); })); });
{ Box* g_8646 = box(Value(std::floor((x02_8644 / num(G17_8642)))));
for (bool t1794 = false;; t1794 = true) { if (t1794) { g_8646 = box(g_8646->v); (g_8646->v = Value((num(g_8646->v) + 1.0)));
 } if (!less(Value((num(g_8646->v) * num(G17_8642))), x12_8645, 2)) break;
{
double A3_8647 = (num(g_8646->v) * num(G17_8642)); double mid5_8648 = (A3_8647 + (num(G17_8642) / 2.0));
if (truthy(({ const bool t1805 = ((({ Value t1797 = ({ const Value t1795[] = {sd_8643, Value(1650.0), g_8646->v}; call(G.hash_228, undefined, t1795, uint32_t(3)); }); less(t1797, ({ const Value t1796 = get(o_8634, NM(60), SITE(1156)); !t1796.none() ? t1796 : Value(0.7); }), 1); }) && !truthy(({ Value t1799; t1799 = ({ const Value t1800 = o_8634; const Value t1801 = get(t1800, NM(316), SITE(1157)); if (t1801.none()) goto L1798; ({ const Value t1802[] = {g_8646->v}; call(t1801, t1800, t1802, uint32_t(1)); }); }); L1798: t1799; }))) || less(({ const Value t1803 = world_8635; ({ const Value t1804[] = {Value(mid5_8648), Value(function(w163, "", 1, {o_8634}, 2))}; invoke(t1803, NM(317), SITE(1158), t1804, uint32_t(2)); }); }), Value(0.8), 0)); t1805 ? Value(t1805) : get(K_8633, NM(149), SITE(1159)); }))) {
continue;
}
if (truthy(({ const bool t1808 = !truthy(get(o_8634, NM(124), SITE(1160))); !t1808 ? Value(t1808) : ({ const Value t1806 = get(K_8633, NM(212), SITE(1161)); ({ const Value t1807[] = {Value(function(w164, "", 1, {Value(A3_8647), G17_8642}, 2))}; invoke(t1806, NM(55), SITE(1162), t1807, uint32_t(1)); }); }); }))) {
continue;
}
double n3_8649 = std::floor(({ double t1810 = (num(G17_8642) - num(({ const Value t1809 = get(o_8634, NM(318), SITE(1163)); !t1809.none() ? t1809 : Value(8.0); }))); (t1810 / num(get(o_8634, NM(319), SITE(1164)))); })); Value l_8650 = Value(array()); Value y02_8651 = ({ const Value t1811 = land2_8636; ({ const Value t1812[] = {Value(A3_8647), get(o_8634, NM(133), SITE(1165))}; invoke(t1811, NM(53), SITE(1166), t1812, uint32_t(2)); }); }); Value y12_8652 = ({ const Value t1813 = land2_8636; ({ const Value t1814[] = {Value(mid5_8648), get(o_8634, NM(133), SITE(1167))}; invoke(t1813, NM(53), SITE(1168), t1814, uint32_t(2)); }); }); Value y2_8653 = ({ const Value t1815 = land2_8636; ({ const Value t1816[] = {add(Value(A3_8647), G17_8642), get(o_8634, NM(133), SITE(1169))}; invoke(t1815, NM(53), SITE(1170), t1816, uint32_t(2)); }); });
{ double e_8656 = 0.0;
for (; (e_8656 < n3_8649); (e_8656 = (e_8656 + 1.0))) {
{
double X_8657 = ({ double t1820 = (A3_8647 + (num(({ const Value t1818 = get(o_8634, NM(318), SITE(1171)); !t1818.none() ? t1818 : Value(8.0); })) / 2.0)); (t1820 + ({ double t1819 = (e_8656 + 0.5); (t1819 * num(get(o_8634, NM(319), SITE(1172)))); })); }); Value x_8658 = ({ const Value t1821[] = {Value(X_8657), get(o_8634, NM(133), SITE(1173))}; call(PX_8637, undefined, t1821, uint32_t(2)); });
if ((((less(x_8658, Value(({ double t1823 = (num(get(get(K_8633, NM(107), SITE(1174)), NM(7), SITE(1175))) - 30.0); (t1823 - (num(({ const Value t1822 = get(o_8634, NM(314), SITE(1176)); truthy(t1822) ? t1822 : Value(12.0); })) * m3_8641)); })), 0) || less(x_8658, ({ Value t1825 = add(get(K_8633, NM(315), SITE(1177)), Value(30.0)); add(t1825, Value((num(({ const Value t1824 = get(o_8634, NM(314), SITE(1178)); truthy(t1824) ? t1824 : Value(12.0); })) * m3_8641))); }), 1)) || (less(get(o_8634, NM(133), SITE(1179)), Value(100.0), 0) && !truthy(({ const Value t1826 = K_8633; ({ const Value t1827[] = {Value(X_8657), Value(26.0)}; invoke(t1826, NM(320), SITE(1180), t1827, uint32_t(2)); }); })))) || less(({ const Value t1828 = land2_8636; ({ const Value t1829[] = {Value(X_8657), get(o_8634, NM(133), SITE(1181))}; invoke(t1828, NM(321), SITE(1182), t1829, uint32_t(2)); }); }), Value(1.5), 1))) {
continue;
}
double u_8659 = ((X_8657 - A3_8647) / num(G17_8642)); Value H6_8660 = ((u_8659 < 0.5) ? ({ const Value t1830[] = {y02_8651, y12_8652, Value((u_8659 * 2.0))}; call(G.mix3_225, undefined, t1830, uint32_t(3)); }) : ({ const Value t1831[] = {y12_8652, y2_8653, Value(((u_8659 * 2.0) - 1.0))}; call(G.mix3_225, undefined, t1831, uint32_t(3)); }));
(void)({ const Value t1832 = l_8650; ({ const Value t1833[] = {made(SHAPE(23), {x_8658, add(({ const Value t1834[] = {H6_8660, get(o_8634, NM(133), SITE(1183))}; call(PY_8638, undefined, t1834, uint32_t(2)); }), Value(1.5)), Value(X_8657), Value(e_8656), ({ const Value t1835[] = {sd_8643, g_8646->v, Value(e_8656)}; call(G.hash_228, undefined, t1835, uint32_t(3)); })})}; invoke(t1832, NM(2), SITE(1184), t1833, uint32_t(1)); }); });
}
} }
if (truthy(lengthOf(l_8650, SITE(1185)))) {
(void)({ const Value t1836 = o_8634; ({ const Value t1837[] = {K_8633, l_8650, made(SHAPE(24), {Value(m3_8641), get(o_8634, NM(133), SITE(1186)), g_8646->v, Value(function(w165, "r", 1, {sd_8643, Value(reinterpret_cast<uint64_t>(g_8646), 0)}, 2)), ({ const Value t1838 = K_8633; ({ const Value t1839[] = {({ const Value t1840 = K_8633; ({ const Value t1841[] = {get(K_8633, NM(48), SITE(1187)), get(get(K_8633, NM(186), SITE(1188)), NM(289), SITE(1189)), ({ const Value t1842 = K_8633; ({ const Value t1843[] = {get(o_8634, NM(133), SITE(1190))}; invoke(t1842, NM(307), SITE(1191), t1843, uint32_t(1)); }); })}; invoke(t1840, NM(249), SITE(1192), t1841, uint32_t(3)); }); }), Value(0.5)}; invoke(t1838, NM(248), SITE(1193), t1839, uint32_t(2)); }); }), Value(function(w166, "fill", 1, {K_8633, o_8634}, 2))})}; invoke(t1836, NM(322), SITE(1194), t1837, uint32_t(3)); }); });
}
}
} }
return undefined;
}
// gab 17690
Value f287(double a2_9695, double w2_9696, double H6_9697, double R4_9698, Value wall5_9699, Value roof5_9700, Value walls2_9673, Value dim15_9667, Value css12_9660, Value mixc17_9661, Value K_9654, Value o_9658, Value L3_9662, Value c2_9659, Value X_9669, Value Yb_9670, Value x_9655, Value m3_9657, Value y_9656) { 
(void)({ const Value t4067 = walls2_9673; ({ const Value t4068[] = {listed({Value(a2_9695), Value(w2_9696), Value(H6_9697), Value(R4_9698)})}; invoke(t4067, NM(2), SITE(2600), t4068, uint32_t(1)); }); });
(void)({ Value t4069 = listed({listed({Value(a2_9695), Value(0.0)}), listed({Value(a2_9695), Value(H6_9697)}), listed({Value((a2_9695 + (w2_9696 / 2.0))), Value((H6_9697 + R4_9698))}), listed({Value((a2_9695 + w2_9696)), Value(H6_9697)}), listed({Value((a2_9695 + w2_9696)), Value(0.0)})}); f285(t4069, f281(wall5_9699, css12_9660, mixc17_9661, K_9654, o_9658, L3_9662), c2_9659, X_9669, Yb_9670, x_9655, m3_9657, y_9656); });
(void)({ Value t4070 = listed({listed({Value((a2_9695 - 0.5)), Value((H6_9697 - 0.4))}), listed({Value((a2_9695 + (w2_9696 / 2.0))), Value(((H6_9697 + R4_9698) + 0.5))}), listed({Value(((a2_9695 + w2_9696) + 0.5)), Value((H6_9697 - 0.4))}), listed({Value((a2_9695 + (w2_9696 / 2.0))), Value(((H6_9697 + R4_9698) - 0.8))})}); f285(t4070, f282(roof5_9700, K_9654, dim15_9667, css12_9660, mixc17_9661, o_9658, L3_9662), c2_9659, X_9669, Yb_9670, x_9655, m3_9657, y_9656); });
return undefined;
}
// r 17962
Value f302(Value n3_9831, Value K_9823, Value g_9827) { Globals& G = *now_; 
return ({ const Value t4387[] = {get(get(K_9823, NM(144), SITE(2797)), NM(131), SITE(2798)), add(Value(1750.0), n3_9831), g_9827}; call(G.hash_228, undefined, t4387, uint32_t(3)); });
}
Value w302(const Call& c) { (void)c; const Value K_9823 = c.fn->held_()[0]; const Value g_9827 = c.fn->held_()[1]; return Value(f302(c[0], K_9823, g_9827)); }
// order3 19828
Value f376(double b_10281, Box* JOURNEYS_9887, Box* seed2_9883) { Globals& G = *now_; 
Value l_10282 = ({ const Value t5222 = JOURNEYS_9887->v; ({ const Value t5223[] = {Value(function(w377, "", 2, {}, 2))}; invoke(t5222, NM(16), SITE(3334), t5223, uint32_t(1)); }); });
{ double i_10285 = (num(lengthOf(l_10282, SITE(3335))) - 1.0);
for (; (i_10285 > 0.0); (i_10285 = (i_10285 - 1.0))) {
{
double k_10286 = std::floor(({ Value t5226 = ({ const Value t5225[] = {seed2_9883->v, Value(11.0), Value(b_10281), Value(i_10285)}; call(G.hash_228, undefined, t5225, uint32_t(4)); }); (num(t5226) * (i_10285 + 1.0)); }));
(void)({ const Value t5227 = listed({element(l_10282, k_10286), element(l_10282, i_10285)}); const Value t5228 = listOf(t5227); ({ const Value t5229 = element(t5228, 0.0); put(l_10282, Value(i_10285), t5229); t5229; }); ({ const Value t5230 = element(t5228, 1.0); put(l_10282, Value(k_10286), t5230); t5230; }); t5227; });
}
} }
return l_10282;
}
// wheel 20789
Value f474(Value c2_10689, Value o_10690, Value q2_10691, Value x_10692, Value r_10693, Value m3_10694, Value w_10695, Value T5_10696, Value metal_10697, Value roll4_10698) { Globals& G = *now_; 
Value al_10699 = get(c2_10689, NM(45), SITE(3784)); double turn5_10700 = ((-num(roll4_10698)) / num(r_10693)); Value sp_10701 = ({ const Value t5786[] = {Value(1.0), Value(((num(({ const Value t5787 = get(o_10690, NM(559), SITE(3785)); truthy(t5787) ? t5787 : Value(0.0); })) / num(r_10693)) / 0.75))}; call(G.min_817, undefined, t5786, uint32_t(2)); });
if (truthy(get(q2_10691, NM(359), SITE(3786)))) {
{
(void)({ const Value t5789 = ({ const Value t5788[] = {TX(233)}; call(T5_10696, undefined, t5788, uint32_t(1)); }); set(c2_10689, NM(173), t5789, SITE(3787)); t5789; });
(void)({ const Value t5791 = ({ const Value t5790[] = {Value(0.035), w_10695}; call(G.max_818, undefined, t5790, uint32_t(2)); }); set(c2_10689, NM(177), t5791, SITE(3788)); t5791; });
(void)({ const Value t5792 = c2_10689; invoke(t5792, NM(174), SITE(3789), nullptr, uint32_t(0)); });
(void)({ const Value t5793 = c2_10689; ({ const Value t5794[] = {x_10692, r_10693, Value((num(r_10693) - 0.018)), Value(0.0), Value(G.TAU12_816)}; invoke(t5793, NM(190), SITE(3790), t5794, uint32_t(5)); }); });
(void)({ const Value t5795 = c2_10689; invoke(t5795, NM(178), SITE(3791), nullptr, uint32_t(0)); });
if ((less(m3_10694, Value(7.0), 1) && less(sp_10701, Value(1.0), 0))) {
{
(void)({ const Value t5796 = metal_10697; set(c2_10689, NM(173), t5796, SITE(3792)); t5796; });
(void)({ const double t5797 = (num(w_10695) * 0.6); set(c2_10689, NM(177), Value(t5797), SITE(3793)); t5797; });
(void)({ const double t5799 = ({ double t5798 = (num(al_10699) * 0.5); (t5798 * (1.0 - num(sp_10701))); }); set(c2_10689, NM(45), Value(t5799), SITE(3794)); t5799; });
(void)({ const Value t5800 = c2_10689; invoke(t5800, NM(174), SITE(3795), nullptr, uint32_t(0)); });
{ double e_10708 = 0.0;
for (; (e_10708 < 9.0); (e_10708 = (e_10708 + 1.0))) {
{
double t_10709 = ((({ double t5802 = e_10708; (t5802 * G.TAU12_816); }) / 9.0) + turn5_10700);
(void)({ const Value t5803 = c2_10689; ({ const Value t5804[] = {x_10692, r_10693}; invoke(t5803, NM(181), SITE(3796), t5804, uint32_t(2)); }); });
(void)({ const Value t5805 = c2_10689; ({ const Value t5806[] = {add(x_10692, Value(((num(({ const Value t5807[] = {Value(t_10709)}; call(G.cos_822, undefined, t5807, uint32_t(1)); })) * num(r_10693)) * 0.95))), add(r_10693, Value(((num(({ const Value t5808[] = {Value(t_10709)}; call(G.sin_821, undefined, t5808, uint32_t(1)); })) * num(r_10693)) * 0.95)))}; invoke(t5805, NM(180), SITE(3797), t5806, uint32_t(2)); }); });
}
} }
(void)({ const Value t5809 = c2_10689; invoke(t5809, NM(178), SITE(3798), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t5810 = al_10699; set(c2_10689, NM(45), t5810, SITE(3799)); t5810; });
return undefined;
}
}
(void)f475(r_10693, ({ const Value t5811[] = {TX(234)}; call(T5_10696, undefined, t5811, uint32_t(1)); }), c2_10689, x_10692, r_10693);
if (less(m3_10694, Value(7.0), 2)) {
return undefined;
}
(void)({ double t5813 = (num(r_10693) * 0.93); f475(Value(t5813), ({ const Value t5812[] = {TX(235)}; call(T5_10696, undefined, t5812, uint32_t(1)); }), c2_10689, x_10692, r_10693); });
Value deep4_10703 = ({ const Value t5819 = ({ const Value t5817 = ({ const Value t5816 = ({ const Value t5814 = get(q2_10691, NM(556), SITE(3800)); truthy(t5814) ? t5814 : get(q2_10691, NM(560), SITE(3801)); }); truthy(t5816) ? t5816 : Value((less(lengthOf(get(q2_10691, NM(4), SITE(3802)), SITE(3803)), Value(2.0), 1) && !({ Value t5815 = get(o_10690, NM(158), SITE(3804)); isIn(t5815, G.RIDER_840); }))); }); truthy(t5817) ? t5817 : Value((less(get(q2_10691, NM(444), SITE(3805)), Value(2.9), 1) && less(r_10693, Value(0.36), 1))); }); truthy(t5819) ? t5819 : Value((less(r_10693, Value(0.44), 3) && (({ Value t5818 = get(q2_10691, NM(561), SITE(3806)); (num(t5818) - num(get(q2_10691, NM(562), SITE(3807)))); }) > 5.8))); }); Value steel_10704 = ({ const Value t5820 = G.STEEL2_833; ({ const Value t5821[] = {get(o_10690, NM(158), SITE(3808))}; invoke(t5820, NM(57), SITE(3809), t5821, uint32_t(1)); }); }); Value moto2_10705 = get(q2_10691, NM(291), SITE(3810));
if (truthy(deep4_10703)) {
{
double R4_10710 = (num(r_10693) * (truthy(get(q2_10691, NM(556), SITE(3811))) ? 0.56 : 0.6));
(void)f475(Value(R4_10710), ({ const Value t5822[] = {(truthy(get(q2_10691, NM(556), SITE(3812))) ? TX(236) : TX(237))}; call(T5_10696, undefined, t5822, uint32_t(1)); }), c2_10689, x_10692, r_10693);
(void)f475(Value((R4_10710 * 0.8)), ({ const Value t5823[] = {TX(238)}; call(T5_10696, undefined, t5823, uint32_t(1)); }), c2_10689, x_10692, r_10693);
(void)f475(Value((R4_10710 * 0.52)), ({ const Value t5824[] = {TX(239)}; call(T5_10696, undefined, t5824, uint32_t(1)); }), c2_10689, x_10692, r_10693);
if (less(sp_10701, Value(1.0), 0)) {
{
(void)({ const double t5825 = (num(al_10699) * (1.0 - num(sp_10701))); set(c2_10689, NM(45), Value(t5825), SITE(3813)); t5825; });
(void)({ const Value t5827 = ({ const Value t5826[] = {TX(240)}; call(T5_10696, undefined, t5826, uint32_t(1)); }); set(c2_10689, NM(25), t5827, SITE(3814)); t5827; });
(void)({ const Value t5828 = c2_10689; invoke(t5828, NM(174), SITE(3815), nullptr, uint32_t(0)); });
{ double e_10711 = 0.0;
for (; (e_10711 < 8.0); (e_10711 = (e_10711 + 1.0))) {
{
double t_10712 = ((({ double t5830 = e_10711; (t5830 * G.TAU12_816); }) / 8.0) + turn5_10700); Value a2_10713 = add(x_10692, Value(((num(({ const Value t5831[] = {Value(t_10712)}; call(G.cos_822, undefined, t5831, uint32_t(1)); })) * R4_10710) * 0.4))); Value b_10714 = add(r_10693, Value(((num(({ const Value t5832[] = {Value(t_10712)}; call(G.sin_821, undefined, t5832, uint32_t(1)); })) * R4_10710) * 0.4)));
(void)({ const Value t5833 = c2_10689; ({ const Value t5834[] = {add(a2_10713, Value((R4_10710 * 0.07))), b_10714}; invoke(t5833, NM(181), SITE(3816), t5834, uint32_t(2)); }); });
(void)({ const Value t5835 = c2_10689; ({ const Value t5836[] = {a2_10713, b_10714, Value((R4_10710 * 0.07)), Value(0.0), Value(G.TAU12_816)}; invoke(t5835, NM(190), SITE(3817), t5836, uint32_t(5)); }); });
}
} }
(void)({ const Value t5837 = c2_10689; invoke(t5837, NM(176), SITE(3818), nullptr, uint32_t(0)); });
(void)({ const Value t5838 = al_10699; set(c2_10689, NM(45), t5838, SITE(3819)); t5838; });
}
}
(void)f475(Value((R4_10710 * 0.2)), ({ const Value t5839[] = {TX(241)}; call(T5_10696, undefined, t5839, uint32_t(1)); }), c2_10689, x_10692, r_10693);
}
} else {
if (truthy(steel_10704)) {
{
double R4_10715 = (num(r_10693) * 0.64);
(void)f475(Value(R4_10715), ({ const Value t5840[] = {TX(242)}; call(T5_10696, undefined, t5840, uint32_t(1)); }), c2_10689, x_10692, r_10693);
(void)f475(Value((R4_10715 * 0.86)), ({ const Value t5841[] = {TX(243)}; call(T5_10696, undefined, t5841, uint32_t(1)); }), c2_10689, x_10692, r_10693);
if (less(sp_10701, Value(1.0), 0)) {
{
(void)({ const double t5842 = (num(al_10699) * (1.0 - num(sp_10701))); set(c2_10689, NM(45), Value(t5842), SITE(3820)); t5842; });
(void)({ const Value t5844 = ({ const Value t5843[] = {TX(240)}; call(T5_10696, undefined, t5843, uint32_t(1)); }); set(c2_10689, NM(25), t5844, SITE(3821)); t5844; });
(void)({ const Value t5845 = c2_10689; invoke(t5845, NM(174), SITE(3822), nullptr, uint32_t(0)); });
{ double e_10716 = 0.0;
for (; (e_10716 < 10.0); (e_10716 = (e_10716 + 1.0))) {
{
double t_10717 = ((({ double t5847 = e_10716; (t5847 * G.TAU12_816); }) / 10.0) + turn5_10700); Value a2_10718 = add(x_10692, Value(((num(({ const Value t5848[] = {Value(t_10717)}; call(G.cos_822, undefined, t5848, uint32_t(1)); })) * R4_10715) * 0.68))); Value b_10719 = add(r_10693, Value(((num(({ const Value t5849[] = {Value(t_10717)}; call(G.sin_821, undefined, t5849, uint32_t(1)); })) * R4_10715) * 0.68)));
(void)({ const Value t5850 = c2_10689; ({ const Value t5851[] = {add(a2_10718, Value((R4_10715 * 0.1))), b_10719}; invoke(t5850, NM(181), SITE(3823), t5851, uint32_t(2)); }); });
(void)({ const Value t5852 = c2_10689; ({ const Value t5853[] = {a2_10718, b_10719, Value((R4_10715 * 0.1)), Value(0.0), Value(G.TAU12_816)}; invoke(t5852, NM(190), SITE(3824), t5853, uint32_t(5)); }); });
}
} }
(void)({ const Value t5854 = c2_10689; invoke(t5854, NM(176), SITE(3825), nullptr, uint32_t(0)); });
(void)({ const Value t5855 = al_10699; set(c2_10689, NM(45), t5855, SITE(3826)); t5855; });
}
}
(void)f475(Value((R4_10715 * 0.36)), ({ const Value t5856[] = {TX(244)}; call(T5_10696, undefined, t5856, uint32_t(1)); }), c2_10689, x_10692, r_10693);
}
} else {
{
double R4_10720 = (num(r_10693) * (truthy(moto2_10705) ? 0.7 : 0.68)); double n3_10721 = (truthy(moto2_10705) ? 6.0 : (less(({ const Value t5857[] = {Value(double(i32(num(get(o_10690, NM(49), SITE(3827)))) | i32(0.0))), Value(54.0)}; call(G.hash_228, undefined, t5857, uint32_t(2)); }), Value(0.4), 0) ? 10.0 : 5.0));
(void)f475(Value(R4_10720), ({ const Value t5858[] = {TX(245)}; call(T5_10696, undefined, t5858, uint32_t(1)); }), c2_10689, x_10692, r_10693);
if (less(sp_10701, Value(0.0), 1)) {
{
(void)({ const double t5859 = (num(al_10699) * num(sp_10701)); set(c2_10689, NM(45), Value(t5859), SITE(3828)); t5859; });
(void)f475(Value(R4_10720), ({ const Value t5860[] = {TX(246)}; call(T5_10696, undefined, t5860, uint32_t(1)); }), c2_10689, x_10692, r_10693);
}
}
(void)({ const double t5861 = (num(al_10699) * (1.0 - num(sp_10701))); set(c2_10689, NM(45), Value(t5861), SITE(3829)); t5861; });
(void)({ const Value t5863 = ({ const Value t5862[] = {TX(247)}; call(T5_10696, undefined, t5862, uint32_t(1)); }); set(c2_10689, NM(173), t5863, SITE(3830)); t5863; });
(void)({ const double t5864 = (R4_10720 * ((n3_10721 > 6.0) ? 0.13 : 0.24)); set(c2_10689, NM(177), Value(t5864), SITE(3831)); t5864; });
(void)({ const Value t5865 = c2_10689; invoke(t5865, NM(174), SITE(3832), nullptr, uint32_t(0)); });
if (less(sp_10701, Value(1.0), 0)) {
{ double e_10722 = 0.0;
for (; (e_10722 < n3_10721); (e_10722 = (e_10722 + 1.0))) {
{
double t_10723 = ((({ double t5867 = e_10722; (t5867 * G.TAU12_816); }) / n3_10721) + turn5_10700);
(void)({ const Value t5868 = c2_10689; ({ const Value t5869[] = {add(x_10692, Value(((num(({ const Value t5870[] = {Value(t_10723)}; call(G.cos_822, undefined, t5870, uint32_t(1)); })) * R4_10720) * 0.15))), add(r_10693, Value(((num(({ const Value t5871[] = {Value(t_10723)}; call(G.sin_821, undefined, t5871, uint32_t(1)); })) * R4_10720) * 0.15)))}; invoke(t5868, NM(181), SITE(3833), t5869, uint32_t(2)); }); });
(void)({ const Value t5872 = c2_10689; ({ const Value t5873[] = {add(x_10692, Value(((num(({ const Value t5874[] = {Value(t_10723)}; call(G.cos_822, undefined, t5874, uint32_t(1)); })) * R4_10720) * 0.92))), add(r_10693, Value(((num(({ const Value t5875[] = {Value(t_10723)}; call(G.sin_821, undefined, t5875, uint32_t(1)); })) * R4_10720) * 0.92)))}; invoke(t5872, NM(180), SITE(3834), t5873, uint32_t(2)); }); });
}
} }
}
(void)({ const Value t5876 = c2_10689; invoke(t5876, NM(178), SITE(3835), nullptr, uint32_t(0)); });
(void)({ const Value t5877 = al_10699; set(c2_10689, NM(45), t5877, SITE(3836)); t5877; });
(void)({ const double t5878 = (R4_10720 * 0.11); set(c2_10689, NM(177), Value(t5878), SITE(3837)); t5878; });
(void)({ const Value t5879 = c2_10689; invoke(t5879, NM(174), SITE(3838), nullptr, uint32_t(0)); });
(void)({ const Value t5880 = c2_10689; ({ const Value t5881[] = {x_10692, r_10693, Value((R4_10720 * 0.95)), Value(0.0), Value(G.TAU12_816)}; invoke(t5880, NM(190), SITE(3839), t5881, uint32_t(5)); }); });
(void)({ const Value t5882 = c2_10689; invoke(t5882, NM(178), SITE(3840), nullptr, uint32_t(0)); });
(void)f475(Value((R4_10720 * 0.2)), ({ const Value t5883[] = {TX(248)}; call(T5_10696, undefined, t5883, uint32_t(1)); }), c2_10689, x_10692, r_10693);
}
}
}
return undefined;
}
// every 22323
Value f520(Value w_11095, Value X_11096, Value kind3_11097) { Globals& G = *now_; 
Value p_11098 = ({ const Value t6907 = w_11095; ({ const Value t6908[] = {X_11096, Value(12.0)}; invoke(t6907, NM(53), SITE(4697), t6908, uint32_t(2)); }); }); double r_11099 = (1.0 / Jmax(0.00001, std::fabs(num(get(p_11098, NM(501), SITE(4698))))));
{ const Value t6909 = kind3_11097; int t6910 = -1; if (t6910 < 0 && equal(t6909, TX(350))) t6910 = 0; if (t6910 < 0 && equal(t6909, TX(351))) t6910 = 1; if (t6910 < 0 && equal(t6909, TX(352))) t6910 = 2; if (t6910 < 0 && equal(t6909, TX(353))) t6910 = 3; if (t6910 < 0 && equal(t6909, TX(93))) t6910 = 4; if (t6910 < 0 && equal(t6909, TX(354))) t6910 = 5; if (t6910 < 0 && equal(t6909, TX(355))) t6910 = 6; if (t6910 < 0) t6910 = 7; switch (t6910) {
case 0: {
return Value(((r_11099 < 400.0) ? 50.0 : 100.0));
}
case 1: {
return Value(((r_11099 < 200.0) ? (50.0 / 3.0) : (100.0 / 3.0)));
}
case 2: {
for (Walk t6911(G.TIGHT_915); t6911.next();) { const Value t6912 = listOf(t6911.now()); Value a2_11100 = element(t6912, 0.0); Value e_11101 = element(t6912, 1.0);
if (less(Value(r_11099), a2_11100, 2)) {
return e_11101;
}
}
return Value(50.0);
}
case 3: {
return Value((equal(get(p_11098, NM(428), SITE(4699)), TX(196)) ? 50.0 : ((r_11099 < 200.0) ? 20.0 : (100.0 / 3.0))));
}
case 4: {
return Value(((r_11099 < 30.0) ? (10.0 / 3.0) : (((r_11099 < 100.0) || (std::fabs(num(get(p_11098, NM(407), SITE(4700)))) >= 0.03)) ? 5.0 : 10.0)));
}
case 5: {
return Value(((r_11099 < 700.0) ? 25.0 : 50.0));
}
case 6: {
return Value(((r_11099 < 260.0) ? 20.0 : 0.0));
}
case 7: {
return Value(((r_11099 < 200.0) ? 25.0 : 50.0));
}
} }
return undefined;
}
// eyeAt 28259
Value w714(const Call& c) { Globals& G = *now_; (void)c;   const bool near13_11677 = truthy(c.fn->held_()[0]); const double px3_11671 = num(c.fn->held_()[1]); const bool blink2_11694 = truthy(c.fn->held_()[2]); Box* c2_11661 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value ink_11688 = c.fn->held_()[4]; const Value hcol_11687 = c.fn->held_()[5]; const Value iris_11974 = c.fn->held_()[6]; const Value q2_11667 = c.fn->held_()[7];  Value X_11978 = c[0]; Value Y_11979 = c[1]; Value r_11980 = c[2]; 
if ((!near13_11677 && (px3_11671 < 20.0))) {
return undefined;
}
if (blink2_11694) {
{
(void)({ const Value t10032 = c2_11661->v; invoke(t10032, NM(174), SITE(6643), nullptr, uint32_t(0)); });
(void)({ const Value t10033 = c2_11661->v; ({ const Value t10034[] = {Value((num(X_11978) - num(r_11980))), Y_11979}; invoke(t10033, NM(181), SITE(6644), t10034, uint32_t(2)); }); });
(void)({ const Value t10035 = c2_11661->v; ({ const Value t10036[] = {add(X_11978, r_11980), Value((num(Y_11979) - (num(r_11980) * 0.2)))}; invoke(t10035, NM(180), SITE(6645), t10036, uint32_t(2)); }); });
(void)({ const Value t10037 = ink_11688; set(c2_11661->v, NM(173), t10037, SITE(6646)); t10037; });
(void)({ Value t10039 = c2_11661->v; ({ const double t10038 = (num(r_11980) * 0.5); set(t10039, NM(177), Value(t10038), SITE(6647)); t10038; }); });
(void)({ const Value t10040 = c2_11661->v; invoke(t10040, NM(178), SITE(6648), nullptr, uint32_t(0)); });
return undefined;
}
}
(void)({ const Value t10041 = c2_11661->v; invoke(t10041, NM(174), SITE(6649), nullptr, uint32_t(0)); });
(void)({ const Value t10042 = c2_11661->v; ({ const Value t10043[] = {X_11978, Y_11979, Value((num(r_11980) * 1.18)), Value(0.0), Value(G.TAU16_1027)}; invoke(t10042, NM(190), SITE(6650), t10043, uint32_t(5)); }); });
(void)({ Value t10046 = c2_11661->v; ({ const Value t10045 = ({ const Value t10044[] = {hcol_11687, TX(512), Value(0.5)}; call(G.blend3_1042, undefined, t10044, uint32_t(3)); }); set(t10046, NM(25), t10045, SITE(6651)); t10045; }); });
(void)({ const Value t10047 = c2_11661->v; invoke(t10047, NM(176), SITE(6652), nullptr, uint32_t(0)); });
(void)({ const Value t10048 = c2_11661->v; invoke(t10048, NM(174), SITE(6653), nullptr, uint32_t(0)); });
(void)({ const Value t10049 = c2_11661->v; ({ const Value t10050[] = {X_11978, Y_11979, r_11980, Value(0.0), Value(G.TAU16_1027)}; invoke(t10049, NM(190), SITE(6654), t10050, uint32_t(5)); }); });
(void)({ const Value t10051 = iris_11974; set(c2_11661->v, NM(25), t10051, SITE(6655)); t10051; });
(void)({ const Value t10052 = c2_11661->v; invoke(t10052, NM(176), SITE(6656), nullptr, uint32_t(0)); });
(void)({ const Value t10053 = c2_11661->v; invoke(t10053, NM(174), SITE(6657), nullptr, uint32_t(0)); });
if (truthy(({ const Value t10055 = ({ const Value t10054 = get(q2_11667, NM(159), SITE(6658)); !truthy(t10054) ? t10054 : Value(!truthy(get(q2_11667, NM(816), SITE(6659)))); }); truthy(t10055) ? t10055 : get(q2_11667, NM(831), SITE(6660)); }))) {
(void)({ const Value t10056 = c2_11661->v; ({ const Value t10057[] = {X_11978, Y_11979, Value((truthy(get(q2_11667, NM(831), SITE(6661))) ? (num(r_11980) * 0.34) : (num(r_11980) * 0.75))), Value((truthy(get(q2_11667, NM(831), SITE(6662))) ? (num(r_11980) * 0.85) : (num(r_11980) * 0.34))), Value(0.0), Value(0.0), Value(G.TAU16_1027)}; invoke(t10056, NM(175), SITE(6663), t10057, uint32_t(7)); }); });
} else {
(void)({ const Value t10058 = c2_11661->v; ({ const Value t10059[] = {X_11978, Y_11979, Value((num(r_11980) * 0.74)), Value(0.0), Value(G.TAU16_1027)}; invoke(t10058, NM(190), SITE(6664), t10059, uint32_t(5)); }); });
}
(void)({ const Value t10060 = TX(512); set(c2_11661->v, NM(25), t10060, SITE(6665)); t10060; });
(void)({ const Value t10061 = c2_11661->v; invoke(t10061, NM(176), SITE(6666), nullptr, uint32_t(0)); });
if ((px3_11671 > 34.0)) {
{
(void)({ const Value t10062 = c2_11661->v; invoke(t10062, NM(174), SITE(6667), nullptr, uint32_t(0)); });
(void)({ const Value t10063 = c2_11661->v; ({ const Value t10064[] = {add(X_11978, Value((num(r_11980) * 0.3))), add(Y_11979, Value((num(r_11980) * 0.4))), Value((num(r_11980) * 0.28)), Value(0.0), Value(G.TAU16_1027)}; invoke(t10063, NM(190), SITE(6668), t10064, uint32_t(5)); }); });
(void)({ const Value t10065 = TX(568); set(c2_11661->v, NM(25), t10065, SITE(6669)); t10065; });
(void)({ const Value t10066 = c2_11661->v; invoke(t10066, NM(176), SITE(6670), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// wing3 28786
Value f724(bool far7_12129, double L3_12086, double rise_12089, Value S110_12092, Value a2_12055, Value flare_12059, Value ph1_12090, Value ph2_12091, Value w_12039, Value b_12056, Value F6_12094, Value q2_12027, Value S210_12093, Value c2_12021, bool near13_12035, Value back5_12048, bool fine_12034, Value tipc_12049, double lw_12037, Value al_12077, Value line8_12038, Value o_12026) { Globals& G = *now_; 
double e_12130 = (far7_12129 ? (-0.46) : 0.36); double l1_12131 = (L3_12086 * 0.45); double l2_12132 = ((L3_12086 * 0.55) * rise_12089); Value W9_12133 = listed({Value(({ Value t10738 = ({ Value t10737 = element(S110_12092, 0.0); add(t10737, Value((num(({ const Value t10736[] = {Value((-0.08)), Value(0.02), Value(1.0)}; call(G.mix3_225, undefined, t10736, uint32_t(3)); })) * num(a2_12055)))); }); (num(t10738) - ((num(flare_12059) * 0.1) * L3_12086)); })), ({ Value t10742 = element(S110_12092, 1.0); add(t10742, Value((l1_12131 * num(({ Value t10741 = ({ const Value t10739[] = {ph1_12090}; call(G.sin3_1028, undefined, t10739, uint32_t(1)); }); add(t10741, Value((num(({ const Value t10740[] = {ph1_12090}; call(G.cos3_1029, undefined, t10740, uint32_t(1)); })) * e_12130))); }))))); })}); Value P1_12134 = listed({Value(({ Value t10743 = element(W9_12133, 0.0); (num(t10743) - (l2_12132 * ((0.42 + (0.3 * (1.0 - rise_12089))) - (num(flare_12059) * 0.1)))); })), ({ Value t10747 = element(W9_12133, 1.0); add(t10747, Value((l2_12132 * num(({ Value t10746 = ({ const Value t10744[] = {ph2_12091}; call(G.sin3_1028, undefined, t10744, uint32_t(1)); }); add(t10746, Value((num(({ const Value t10745[] = {ph2_12091}; call(G.cos3_1029, undefined, t10745, uint32_t(1)); })) * e_12130))); }))))); })});
Value G17_12135 = listed({({ const Value t10748[] = {element(S110_12092, 0.0), element(W9_12133, 0.0), w_12039}; call(G.mix3_225, undefined, t10748, uint32_t(3)); }), ({ const Value t10749[] = {Value(({ Value t10750 = element(S110_12092, 1.0); (num(t10750) - (num(b_12056) * 0.2)); })), element(W9_12133, 1.0), w_12039}; call(G.mix3_225, undefined, t10749, uint32_t(3)); })}); Value E2_12136 = listed({({ const Value t10751[] = {element(F6_12094, 0.0), element(P1_12134, 0.0), w_12039}; call(G.mix3_225, undefined, t10751, uint32_t(3)); }), ({ const Value t10752[] = {element(F6_12094, 1.0), element(P1_12134, 1.0), w_12039}; call(G.mix3_225, undefined, t10752, uint32_t(3)); })}); Value ch2_12137 = get(q2_12027, NM(854), SITE(7086)); Value t1_12138 = listed({({ const Value t10753[] = {element(S210_12093, 0.0), Value(({ Value t10754 = element(W9_12133, 0.0); (num(t10754) - (num(ch2_12137) * 0.95)); })), w_12039}; call(G.mix3_225, undefined, t10753, uint32_t(3)); }), ({ const Value t10755[] = {element(S210_12093, 1.0), Value(({ Value t10756 = element(W9_12133, 1.0); (num(t10756) - ((l1_12131 * 0.02) * num(w_12039))); })), w_12039}; call(G.mix3_225, undefined, t10755, uint32_t(3)); })}); Value t2_12139 = listed({({ const Value t10757[] = {element(F6_12094, 0.0), ({ const Value t10758[] = {Value(({ Value t10759 = element(W9_12133, 0.0); (num(t10759) - (num(ch2_12137) * 0.75)); })), Value(({ Value t10760 = element(P1_12134, 0.0); (num(t10760) - (num(ch2_12137) * 0.25)); })), Value(0.55)}; call(G.mix3_225, undefined, t10758, uint32_t(3)); }), w_12039}; call(G.mix3_225, undefined, t10757, uint32_t(3)); }), ({ const Value t10761[] = {add(element(F6_12094, 1.0), Value(0.01)), ({ const Value t10762[] = {element(W9_12133, 1.0), element(P1_12134, 1.0), Value(0.55)}; call(G.mix3_225, undefined, t10762, uint32_t(3)); }), w_12039}; call(G.mix3_225, undefined, t10761, uint32_t(3)); })}); Value root_12140 = listed({Value(({ Value t10763 = element(S210_12093, 0.0); (num(t10763) - ((num(ch2_12137) * 0.15) * num(w_12039))); })), element(S210_12093, 1.0)});
(void)({ const Value t10764 = c2_12021; invoke(t10764, NM(174), SITE(7087), nullptr, uint32_t(0)); });
(void)({ const Value t10765 = c2_12021; ({ Arr* t10766 = array(1); spread(t10766, S110_12092); const Value t10766r = invoke(t10765, NM(181), SITE(7088), t10766->a, uint32_t(t10766->n)); keep(t10766); t10766r; }); });
(void)({ const Value t10767[] = {c2_12021, ({ Value t10769 = ({ const Value t10768[] = {element(S110_12092, 0.0), element(G17_12135, 0.0), Value(0.5)}; call(G.mix3_225, undefined, t10768, uint32_t(3)); }); add(t10769, Value((0.06 * num(a2_12055)))); }), ({ const Value t10770[] = {element(S110_12092, 1.0), element(G17_12135, 1.0), Value(0.5)}; call(G.mix3_225, undefined, t10770, uint32_t(3)); }), G17_12135}; call(G.curveTo_1078, undefined, t10767, uint32_t(4)); });
(void)({ const Value t10771[] = {c2_12021, ({ Value t10773 = ({ const Value t10772[] = {element(G17_12135, 0.0), element(E2_12136, 0.0), Value(0.4)}; call(G.mix3_225, undefined, t10772, uint32_t(3)); }); add(t10773, Value(((num(ch2_12137) * 0.14) * num(w_12039)))); }), ({ const Value t10774[] = {element(G17_12135, 1.0), element(E2_12136, 1.0), Value(0.5)}; call(G.mix3_225, undefined, t10774, uint32_t(3)); }), E2_12136}; call(G.curveTo_1078, undefined, t10771, uint32_t(4)); });
if (truthy(({ const Value t10775 = get(q2_12027, NM(855), SITE(7089)); !truthy(t10775) ? t10775 : Value(near13_12035); }))) {
{
Value d_12142 = listed({Value(({ Value t10776 = element(E2_12136, 0.0); (num(t10776) - num(element(G17_12135, 0.0))); })), Value(({ Value t10777 = element(E2_12136, 1.0); (num(t10777) - num(element(G17_12135, 1.0))); }))});
{ double i_12143 = 1.0;
for (; (i_12143 <= 4.0); (i_12143 = (i_12143 + 1.0))) {
{
double s2_12144 = (1.0 - (i_12143 * 0.16));
(void)({ const Value t10779 = c2_12021; ({ const Value t10780[] = {Value(({ double t10784 = ({ Value t10782 = element(E2_12136, 0.0); (num(t10782) - (({ double t10781 = (num(element(d_12142, 0.0)) * 0.2); (t10781 * i_12143); }) * 0.55)); }); (t10784 - ({ double t10783 = (num(ch2_12137) * 0.1); (t10783 * i_12143); })); })), Value(({ Value t10786 = element(E2_12136, 1.0); (num(t10786) - (({ double t10785 = (num(element(d_12142, 1.0)) * 0.2); (t10785 * i_12143); }) * 0.6)); }))}; invoke(t10779, NM(180), SITE(7090), t10780, uint32_t(2)); }); });
(void)({ const Value t10787 = c2_12021; ({ const Value t10788[] = {Value(({ Value t10791 = ({ Value t10789 = element(G17_12135, 0.0); add(t10789, Value((num(element(d_12142, 0.0)) * (s2_12144 + 0.1)))); }); (num(t10791) - ({ double t10790 = (num(ch2_12137) * 0.2); (t10790 * (i_12143 + 0.3)); })); })), ({ Value t10792 = element(G17_12135, 1.0); add(t10792, Value((num(element(d_12142, 1.0)) * (s2_12144 + 0.06)))); })}; invoke(t10787, NM(180), SITE(7091), t10788, uint32_t(2)); }); });
}
} }
}
}
(void)({ const Value t10793[] = {c2_12021, Value(({ Value t10795 = ({ const Value t10794[] = {element(E2_12136, 0.0), element(t2_12139, 0.0), Value(0.5)}; call(G.mix3_225, undefined, t10794, uint32_t(3)); }); (num(t10795) - (num(ch2_12137) * 0.1)); })), ({ const Value t10796[] = {element(E2_12136, 1.0), element(t2_12139, 1.0), Value(0.5)}; call(G.mix3_225, undefined, t10796, uint32_t(3)); }), t2_12139}; call(G.curveTo_1078, undefined, t10793, uint32_t(4)); });
(void)({ const Value t10797[] = {c2_12021, Value(({ Value t10799 = ({ const Value t10798[] = {element(t2_12139, 0.0), element(t1_12138, 0.0), Value(0.5)}; call(G.mix3_225, undefined, t10798, uint32_t(3)); }); (num(t10799) - (num(ch2_12137) * 0.12)); })), ({ const Value t10800[] = {element(t2_12139, 1.0), element(t1_12138, 1.0), Value(0.5)}; call(G.mix3_225, undefined, t10800, uint32_t(3)); }), t1_12138}; call(G.curveTo_1078, undefined, t10797, uint32_t(4)); });
(void)({ const Value t10801[] = {c2_12021, Value(({ Value t10803 = ({ const Value t10802[] = {element(t1_12138, 0.0), element(root_12140, 0.0), Value(0.5)}; call(G.mix3_225, undefined, t10802, uint32_t(3)); }); (num(t10803) - (num(ch2_12137) * 0.06)); })), ({ const Value t10804[] = {element(t1_12138, 1.0), element(root_12140, 1.0), Value(0.5)}; call(G.mix3_225, undefined, t10804, uint32_t(3)); }), root_12140}; call(G.curveTo_1078, undefined, t10801, uint32_t(4)); });
(void)({ const Value t10805 = c2_12021; invoke(t10805, NM(179), SITE(7092), nullptr, uint32_t(0)); });
Value col_12141 = (far7_12129 ? ({ const Value t10806[] = {back5_12048, TX(601), Value(0.28)}; call(G.blend3_1042, undefined, t10806, uint32_t(3)); }) : back5_12048);
(void)f722(2.0, fine_12034, al_12077, c2_12021, line8_12038, lw_12037);
(void)({ const Value t10807 = col_12141; set(c2_12021, NM(25), t10807, SITE(7093)); t10807; });
(void)({ const Value t10808 = c2_12021; invoke(t10808, NM(176), SITE(7094), nullptr, uint32_t(0)); });
if (fine_12034) {
{
(void)({ const Value t10809 = c2_12021; invoke(t10809, NM(31), SITE(7095), nullptr, uint32_t(0)); });
(void)({ const Value t10810 = c2_12021; invoke(t10810, NM(305), SITE(7096), nullptr, uint32_t(0)); });
Value g_12145 = ({ const Value t10811 = c2_12021; ({ const Value t10812[] = {element(G17_12135, 0.0), element(G17_12135, 1.0), element(E2_12136, 0.0), element(E2_12136, 1.0)}; invoke(t10811, NM(280), SITE(7097), t10812, uint32_t(4)); }); });
(void)({ const Value t10813 = g_12145; ({ const Value t10814[] = {Value(0.0), ({ const Value t10815[] = {tipc_12049, col_12141, Value(1.0)}; call(G.blend3_1042, undefined, t10815, uint32_t(3)); })}; invoke(t10813, NM(43), SITE(7098), t10814, uint32_t(2)); }); });
(void)({ const Value t10816 = g_12145; ({ const Value t10817[] = {Value(0.35), col_12141}; invoke(t10816, NM(43), SITE(7099), t10817, uint32_t(2)); }); });
(void)({ const Value t10818 = g_12145; ({ const Value t10819[] = {Value(0.62), (far7_12129 ? ({ const Value t10820[] = {tipc_12049, TX(601), Value(0.2)}; call(G.blend3_1042, undefined, t10820, uint32_t(3)); }) : tipc_12049)}; invoke(t10818, NM(43), SITE(7100), t10819, uint32_t(2)); }); });
(void)({ const Value t10821 = g_12145; ({ const Value t10822[] = {Value(1.0), (far7_12129 ? ({ const Value t10823[] = {tipc_12049, TX(601), Value(0.2)}; call(G.blend3_1042, undefined, t10823, uint32_t(3)); }) : tipc_12049)}; invoke(t10821, NM(43), SITE(7101), t10822, uint32_t(2)); }); });
if (less(w_12039, Value(0.3), 1)) {
{
(void)({ const Value t10824 = c2_12021; invoke(t10824, NM(174), SITE(7102), nullptr, uint32_t(0)); });
(void)({ const Value t10825 = c2_12021; ({ Arr* t10826 = array(1); spread(t10826, G17_12135); const Value t10826r = invoke(t10825, NM(181), SITE(7103), t10826->a, uint32_t(t10826->n)); keep(t10826); t10826r; }); });
(void)({ const Value t10827 = c2_12021; ({ const Value t10828[] = {add(({ Value t10830 = element(E2_12136, 0.0); add(t10830, Value((({ Value t10829 = element(E2_12136, 0.0); (num(t10829) - num(element(G17_12135, 0.0))); }) * 0.3))); }), ch2_12137), ({ Value t10832 = element(E2_12136, 1.0); add(t10832, Value((({ Value t10831 = element(E2_12136, 1.0); (num(t10831) - num(element(G17_12135, 1.0))); }) * 0.3))); })}; invoke(t10827, NM(180), SITE(7104), t10828, uint32_t(2)); }); });
(void)({ const Value t10833 = c2_12021; ({ const Value t10834[] = {Value(({ Value t10835 = element(E2_12136, 0.0); (num(t10835) - (num(ch2_12137) * 1.5)); })), element(E2_12136, 1.0)}; invoke(t10833, NM(180), SITE(7105), t10834, uint32_t(2)); }); });
(void)({ const Value t10836 = c2_12021; ({ const Value t10837[] = {Value(({ Value t10838 = element(G17_12135, 0.0); (num(t10838) - (num(ch2_12137) * 1.6)); })), element(G17_12135, 1.0)}; invoke(t10836, NM(180), SITE(7106), t10837, uint32_t(2)); }); });
(void)({ const Value t10839 = c2_12021; invoke(t10839, NM(179), SITE(7107), nullptr, uint32_t(0)); });
(void)({ const Value t10840 = g_12145; set(c2_12021, NM(25), t10840, SITE(7108)); t10840; });
(void)({ const Value t10841 = c2_12021; invoke(t10841, NM(176), SITE(7109), nullptr, uint32_t(0)); });
}
}
if ((near13_12035 && less(w_12039, Value(0.5), 1))) {
{
(void)({ const Value t10842 = TX(602); set(c2_12021, NM(173), t10842, SITE(7110)); t10842; });
(void)({ const double t10843 = (lw_12037 * 0.9); set(c2_12021, NM(177), Value(t10843), SITE(7111)); t10843; });
(void)({ const Value t10844 = c2_12021; invoke(t10844, NM(174), SITE(7112), nullptr, uint32_t(0)); });
{ double i_12146 = 1.0;
for (; (i_12146 < 6.0); (i_12146 = (i_12146 + 1.0))) {
{
double s2_12147 = (i_12146 / 6.0);
(void)({ const Value t10846 = c2_12021; ({ const Value t10847[] = {Value(({ Value t10849 = ({ const Value t10848[] = {element(G17_12135, 0.0), element(E2_12136, 0.0), Value(s2_12147)}; call(G.mix3_225, undefined, t10848, uint32_t(3)); }); (num(t10849) - (num(ch2_12137) * 0.2)); })), ({ const Value t10850[] = {element(G17_12135, 1.0), element(E2_12136, 1.0), Value(s2_12147)}; call(G.mix3_225, undefined, t10850, uint32_t(3)); })}; invoke(t10846, NM(181), SITE(7113), t10847, uint32_t(2)); }); });
(void)({ const Value t10851 = c2_12021; ({ const Value t10852[] = {Value(({ Value t10854 = ({ const Value t10853[] = {element(t1_12138, 0.0), element(E2_12136, 0.0), Value(s2_12147)}; call(G.mix3_225, undefined, t10853, uint32_t(3)); }); (num(t10854) - (num(ch2_12137) * 0.2)); })), ({ const Value t10855[] = {element(t1_12138, 1.0), element(E2_12136, 1.0), Value(s2_12147)}; call(G.mix3_225, undefined, t10855, uint32_t(3)); })}; invoke(t10851, NM(180), SITE(7114), t10852, uint32_t(2)); }); });
Value X_12148 = ({ const Value t10856[] = {element(S110_12092, 0.0), element(G17_12135, 0.0), Value(s2_12147)}; call(G.mix3_225, undefined, t10856, uint32_t(3)); }); Value Y_12149 = ({ const Value t10857[] = {element(S110_12092, 1.0), element(G17_12135, 1.0), Value(s2_12147)}; call(G.mix3_225, undefined, t10857, uint32_t(3)); });
(void)({ const Value t10858 = c2_12021; ({ const Value t10859[] = {Value((num(X_12148) - (num(ch2_12137) * 0.4))), Y_12149}; invoke(t10858, NM(181), SITE(7115), t10859, uint32_t(2)); }); });
(void)({ const Value t10860 = c2_12021; ({ const Value t10861[] = {Value((num(X_12148) - (num(ch2_12137) * 1.1))), Y_12149}; invoke(t10860, NM(180), SITE(7116), t10861, uint32_t(2)); }); });
}
} }
(void)({ const Value t10862 = c2_12021; invoke(t10862, NM(178), SITE(7117), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t10864 = ({ const Value t10863 = get(q2_12027, NM(853), SITE(7118)); !truthy(t10863) ? t10863 : Value(near13_12035); }); !truthy(t10864) ? t10864 : Value(less(w_12039, Value(0.5), 1)); }))) {
{
(void)({ const Value t10865 = c2_12021; invoke(t10865, NM(174), SITE(7119), nullptr, uint32_t(0)); });
(void)({ const Value t10866 = c2_12021; ({ const Value t10867[] = {({ const Value t10868[] = {element(G17_12135, 0.0), element(E2_12136, 0.0), Value(0.9)}; call(G.mix3_225, undefined, t10868, uint32_t(3)); }), ({ const Value t10869[] = {element(G17_12135, 1.0), element(E2_12136, 1.0), Value(0.9)}; call(G.mix3_225, undefined, t10869, uint32_t(3)); }), Value(0.02), Value(0.0), Value(G.TAU16_1027)}; invoke(t10866, NM(190), SITE(7120), t10867, uint32_t(5)); }); });
(void)({ const Value t10870 = f719(TX(603), o_12026); set(c2_12021, NM(25), t10870, SITE(7121)); t10870; });
(void)({ const Value t10871 = c2_12021; invoke(t10871, NM(176), SITE(7122), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t10872 = c2_12021; invoke(t10872, NM(38), SITE(7123), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 30316
Value w768(const Call& c) { (void)c;   Box* day17_12590 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* was_12591 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value q2_12588 = c.fn->held_()[2]; const bool dry6_12589 = truthy(c.fn->held_()[3]);  Value d_12592 = c[0]; 
if ((!equal(d_12592, day17_12590->v) || !truthy(was_12591->v))) {
{
(void)(day17_12590->v = d_12592);
(void)(was_12591->v = f766(({ const Value t12247[] = {d_12592}; call(q2_12588, undefined, t12247, uint32_t(1)); }), Value(dry6_12589)));
}
}
return was_12591->v;
}
// shopCard 32069
Value f863(Value K_13168, Value i_13169, double shop2_13170, Value level2_13171, Value hush2_13172) { Globals& G = *now_; 
const Value t13567 = K_13168; needObject(t13567); Value css12_13173 = get(t13567, NM(248), SITE(8799)); Value mixc17_13174 = get(t13567, NM(249), SITE(8800)); Value L3_13175 = get(t13567, NM(186), SITE(8801)); Value line8_13176 = get(t13567, NM(48), SITE(8802)); Value c2_13177 = get(t13567, NM(154), SITE(8803)); Value world_13178 = get(t13567, NM(144), SITE(8804)); Value ink_13179 = ({ const Value t13568[] = {({ const Value t13569[] = {line8_13176, listed({Value(233.0), Value(237.0), Value(239.0)}), Value(0.2)}; call(mixc17_13174, undefined, t13569, uint32_t(3)); }), Value(0.9)}; call(css12_13173, undefined, t13568, uint32_t(2)); }); Value box10_13180 = f850(K_13168, i_13169, ink_13179, level2_13171); Value look7_13181 = ({ const Value t13570 = get(get(world_13178, NM(78), SITE(8805)), NM(540), SITE(8806)); truthy(t13570) ? t13570 : Value(object()); }); Value own9_13182 = ({ const Value t13575 = ({ const Value t13574 = ({ Value t13572 = G.LOOK3_1250; element(t13572, ({ const Value t13571[] = {get(get(world_13178, NM(78), SITE(8807)), NM(49), SITE(8808)), i_13169}; call(G.kindOf_603, undefined, t13571, uint32_t(2)); })); }); truthy(t13574) ? t13574 : ({ Value t13573 = G.LOOK3_1250; element(t13573, get(i_13169, NM(116), SITE(8809))); }); }); truthy(t13575) ? t13575 : get(G.LOOK3_1250, NM(540), SITE(8810)); }); Value T5_13183 = ({ const Value t13576[] = {K_13168, i_13169, look7_13181, ink_13179}; call(G.tint_1235, undefined, t13576, uint32_t(4)); });
(void)({ const Value t13577 = Value(function(w864, "", 1, {world_13178, i_13169, K_13168, T5_13183, box10_13180, hush2_13172}, 2)); set(T5_13183, NM(435), t13577, SITE(8811)); t13577; });
(void)({ const bool t13578 = !equal(level2_13171, ({ 0.0; undefined; })); set(T5_13183, NM(414), Value(t13578), SITE(8812)); t13578; });
(void)({ const Value t13579 = c2_13177; invoke(t13579, NM(31), SITE(8813), nullptr, uint32_t(0)); });
if (truthy(shop2_13170)) {
(void)({ const Value t13584 = ({ const Value t13583 = ({ const Value t13582 = ({ Value t13581 = G.KINDS4_1227; element(t13581, ({ const Value t13580[] = {get(get(world_13178, NM(78), SITE(8814)), NM(49), SITE(8815)), i_13169}; call(G.kindOf_603, undefined, t13580, uint32_t(2)); })); }); truthy(t13582) ? t13582 : get(look7_13181, NM(377), SITE(8816)); }); truthy(t13583) ? t13583 : get(own9_13182, NM(377), SITE(8817)); }); ({ const Value t13585[] = {K_13168, i_13169, ({ const Value t13586[] = {get(G.AT_1232, NM(377), SITE(8818))}; call(box10_13180, undefined, t13586, uint32_t(1)); }), T5_13183}; call(t13584, undefined, t13585, uint32_t(4)); }); });
} else {
(void)({ const Value t13588 = ({ const Value t13587 = get(look7_13181, NM(496), SITE(8819)); truthy(t13587) ? t13587 : G.price_6406; }); ({ const Value t13589[] = {K_13168, i_13169, ({ const Value t13590[] = {Value(26.3)}; call(box10_13180, undefined, t13590, uint32_t(1)); }), T5_13183, Value((-58.0))}; call(t13588, undefined, t13589, uint32_t(5)); }); });
}
(void)({ const Value t13591 = c2_13177; invoke(t13591, NM(38), SITE(8820), nullptr, uint32_t(0)); });
return undefined;
}
// play 33335
Value f945(Value a2_13589, Value home2_13590, Value S37_13581) { 
return ({ const Value t14764 = Value(function(w946, "", 0, {S37_13581, a2_13589, home2_13590}, 0)); call(t14764, undefined, nullptr, uint32_t(0)); });
}
// function 33452
Value w962(const Call& c) { (void)c;   const Value S37_13620 = c.fn->held_()[0];  Value a2_13627 = c[0]; 
Value p_13628 = ({ const Value t15031 = S37_13620; ({ const Value t15032[] = {TX(808), TX(776), TX(997), TX(717), TX(62), TX(807)}; invoke(t15031, NM(946), SITE(9666), t15032, uint32_t(6)); }); });
return ({ const Value t15033 = a2_13627; ({ const Value t15034[] = {p_13628, ({ const Value t15035 = S37_13620; ({ const Value t15036[] = {Value(3.0), Value(7.0)}; invoke(t15035, NM(140), SITE(9667), t15036, uint32_t(2)); }); }), made(SHAPE(118), {(equal(p_13628, TX(808)) ? TX(809) : (equal(p_13628, TX(717)) ? TX(664) : ({ 0.0; undefined; })))})}; invoke(t15033, NM(949), SITE(9668), t15034, uint32_t(3)); }); });
}
// function 33697
Value w1013(const Call& c) { (void)c;     Value b_13726 = c[0]; 
return ({ const Value t15550 = b_13726; ({ const Value t15551[] = {Value(1.0)}; invoke(t15550, NM(951), SITE(10009), t15551, uint32_t(1)); }); });
}
// function 34117
Value w1084(const Call& c) { (void)c;   const Value S37_13864 = c.fn->held_()[0];  Value d_13871 = c[0]; 
return ({ const Value t16438 = Value(function(w1085, "", 0, {d_13871, S37_13864}, 0)); call(t16438, undefined, nullptr, uint32_t(0)); });
}
// function 34667
static Sleeper g1169(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_14054 = c[0]; 
Value a2_14055 = ({ const Value t17715 = S37_14054; ({ const Value t17716[] = {TX(762), TX(12)}; invoke(t17715, NM(947), SITE(11463), t17716, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t17717 = a2_14055; ({ const Value t17718[] = {get(S37_14054, NM(7), SITE(11464)), get(S37_14054, NM(133), SITE(11465))}; invoke(t17717, NM(945), SITE(11466), t17718, uint32_t(2)); }); })});
(void)({ const Value t17719 = S37_14054; ({ const Value t17720[] = {({ const Value t17721 = a2_14055; ({ const Value t17722[] = {TX(1029), Value(26.0)}; invoke(t17721, NM(949), SITE(11467), t17722, uint32_t(2)); }); })}; invoke(t17719, NM(332), SITE(11468), t17720, uint32_t(1)); }); });
Value l_14056 = Value(array());
{ double i_14057 = 0.0;
for (; (i_14057 < 5.0); (i_14057 = (i_14057 + 1.0))) {
{
Value b_14058 = ({ const Value t17724 = S37_14054; ({ const Value t17725[] = {TX(727), ({ const Value t17726 = S37_14054; ({ const Value t17727[] = {TX(12), TX(9)}; invoke(t17726, NM(946), SITE(11469), t17727, uint32_t(2)); }); })}; invoke(t17724, NM(947), SITE(11470), t17725, uint32_t(2)); }); });
(void)({ const Value t17728 = l_14056; ({ const Value t17729[] = {b_14058}; invoke(t17728, NM(2), SITE(11471), t17729, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t17730 = b_14058; ({ const Value t17731[] = {({ Value t17733 = get(S37_14054, NM(7), SITE(11472)); add(t17733, Value(({ double t17732 = (truthy(double(i32(i_14057) & i32(1.0))) ? 1.0 : (-1.0)); (t17732 * (0.9 + (double(i32(i_14057) >> (u32(1.0) & 31)) * 0.85))); }))); }), get(S37_14054, NM(133), SITE(11473))}; invoke(t17730, NM(945), SITE(11474), t17731, uint32_t(2)); }); })});
(void)({ const double t17734 = 1.0; set(b_14058, NM(139), Value(t17734), SITE(11475)); t17734; });
(void)({ const Value t17735 = S37_14054; ({ const Value t17736[] = {({ const Value t17737 = b_14058; ({ const Value t17738[] = {TX(1029), Value((26.0 - (i_14057 * 3.0)))}; invoke(t17737, NM(949), SITE(11476), t17738, uint32_t(2)); }); })}; invoke(t17735, NM(332), SITE(11477), t17736, uint32_t(1)); }); });
}
} }
(void)(co_await Each{({ const Value t17739 = S37_14054; ({ const Value t17740[] = {Value(4.0)}; invoke(t17739, NM(881), SITE(11478), t17740, uint32_t(1)); }); })});
for (Walk t17741(listed({TX(1031), TX(1030), TX(835)})); t17741.next();) { Value p_14059 = t17741.now();
(void)(co_await Each{({ const Value t17742 = S37_14054; ({ Arr* t17743 = array(1); spread(t17743, ({ const Value t17744 = l_14056; ({ const Value t17745[] = {Value(function(w1170, "", 1, {p_14059}, 2))}; invoke(t17744, NM(16), SITE(11479), t17745, uint32_t(1)); }); })); const Value t17743r = invoke(t17742, NM(285), SITE(11480), t17743->a, uint32_t(t17743->n)); keep(t17743); t17743r; }); })});
}
(void)({ const Value t17746 = S37_14054; ({ const Value t17747[] = {TX(836), Value((-14.0)), a2_14055}; invoke(t17746, NM(930), SITE(11481), t17747, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t17748 = S37_14054; ({ Arr* t17749 = array(2); t17749->push(({ const Value t17750 = a2_14055; ({ const Value t17751[] = {TX(965), Value(2.0)}; invoke(t17750, NM(949), SITE(11482), t17751, uint32_t(2)); }); })); spread(t17749, ({ const Value t17752 = l_14056; ({ const Value t17753[] = {Value(function(w1171, "", 1, {}, 2))}; invoke(t17752, NM(16), SITE(11483), t17753, uint32_t(1)); }); })); const Value t17749r = invoke(t17748, NM(285), SITE(11484), t17749->a, uint32_t(t17749->n)); keep(t17749); t17749r; }); })});
(void)(co_await Each{({ const Value t17754 = S37_14054; ({ Arr* t17755 = array(2); t17755->push(({ const Value t17756 = a2_14055; ({ const Value t17757[] = {Value(1.0)}; invoke(t17756, NM(951), SITE(11485), t17757, uint32_t(1)); }); })); spread(t17755, ({ const Value t17758 = l_14056; ({ const Value t17759[] = {Value(function(w1172, "", 1, {}, 2))}; invoke(t17758, NM(16), SITE(11486), t17759, uint32_t(1)); }); })); const Value t17755r = invoke(t17754, NM(285), SITE(11487), t17755->a, uint32_t(t17755->n)); keep(t17755); t17755r; }); })});
co_return undefined;
}
Value w1169(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1169(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 35590
static Sleeper g1267(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value a2_14280 = c.fn->held_()[0]; const Value v_14277 = c.fn->held_()[1]; Box* i_14279 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value S37_14276 = c.fn->held_()[3];  
(void)(co_await Each{({ const Value t19633 = a2_14280; ({ const Value t19634[] = {Value(({ double t19635 = (num(get(v_14277, NM(7), SITE(12826))) - 3.2); (t19635 + (num(i_14279->v) * 0.95)); })), Value((num(get(v_14277, NM(109), SITE(12827))) - 0.1))}; invoke(t19633, NM(945), SITE(12828), t19634, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t19636 = a2_14280; ({ const Value t19637[] = {({ const Value t19638 = S37_14276; ({ const Value t19639[] = {TX(775), TX(1109), TX(729), TX(1006)}; invoke(t19638, NM(946), SITE(12829), t19639, uint32_t(4)); }); }), Value(3.0)}; invoke(t19636, NM(949), SITE(12830), t19637, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t19640 = a2_14280; ({ const Value t19641[] = {({ const Value t19642 = S37_14276; ({ const Value t19643[] = {TX(64), TX(63), TX(718), TX(62)}; invoke(t19642, NM(946), SITE(12831), t19643, uint32_t(4)); }); }), Value(14.0), made(SHAPE(118), {({ 0.0; undefined; })})}; invoke(t19640, NM(949), SITE(12832), t19641, uint32_t(3)); }); })});
co_return undefined;
}
Value w1267(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1267(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 38308
Value w1444(const Call& c) { (void)c;   const Value S37_14840 = c.fn->held_()[0];  Value a2_14847 = c[0]; 
return ({ const Value t23110 = a2_14847; ({ const Value t23111[] = {({ const Value t23112 = S37_14840; ({ const Value t23113[] = {TX(1015), TX(861), TX(807), TX(835)}; invoke(t23112, NM(946), SITE(15046), t23113, uint32_t(4)); }); }), Value(2.6)}; invoke(t23110, NM(949), SITE(15047), t23111, uint32_t(2)); }); });
}
// function 38539
static Sleeper g1483(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_14934 = c[0]; 
Value g_14935 = ({ const Value t23653 = S37_14934; ({ const Value t23654[] = {TX(714), TX(12)}; invoke(t23653, NM(947), SITE(15415), t23654, uint32_t(2)); }); }); Value l_14936 = ({ const Value t23655[] = {S37_14934, listed({TX(715), TX(943), TX(39), TX(762), TX(969)}), Value(4.0)}; call(G.group4_1320, undefined, t23655, uint32_t(3)); });
(void)({ const Value t23656 = TX(990); set(g_14935, NM(57), t23656, SITE(15416)); t23656; });
(void)({ const Value t23657 = l_14936; ({ const Value t23658[] = {Value(function(w1484, "", 1, {}, 2))}; invoke(t23657, NM(21), SITE(15417), t23658, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t23659 = S37_14934; ({ Arr* t23660 = array(2); t23660->push(({ const Value t23661 = g_14935; ({ const Value t23662[] = {add(get(S37_14934, NM(7), SITE(15418)), Value(2.4)), get(S37_14934, NM(133), SITE(15419))}; invoke(t23661, NM(945), SITE(15420), t23662, uint32_t(2)); }); })); spread(t23660, ({ const Value t23663 = l_14936; ({ const Value t23664[] = {Value(function(w1485, "", 2, {S37_14934}, 2))}; invoke(t23663, NM(16), SITE(15421), t23664, uint32_t(1)); }); })); const Value t23660r = invoke(t23659, NM(285), SITE(15422), t23660->a, uint32_t(t23660->n)); keep(t23660); t23660r; }); })});
(void)({ const double t23665 = (-1.0); set(g_14935, NM(139), Value(t23665), SITE(15423)); t23665; });
(void)(co_await Each{({ const Value t23666 = S37_14934; ({ Arr* t23667 = array(2); t23667->push(({ const Value t23668 = g_14935; ({ const Value t23669[] = {TX(835), Value(3.0)}; invoke(t23668, NM(949), SITE(15424), t23669, uint32_t(2)); }); })); spread(t23667, ({ const Value t23670 = l_14936; ({ const Value t23671[] = {Value(function(w1486, "", 1, {}, 2))}; invoke(t23670, NM(16), SITE(15425), t23671, uint32_t(1)); }); })); const Value t23667r = invoke(t23666, NM(285), SITE(15426), t23667->a, uint32_t(t23667->n)); keep(t23667); t23667r; }); })});
(void)(co_await Each{({ const Value t23672 = S37_14934; ({ Arr* t23673 = array(2); t23673->push(({ const Value t23674 = g_14935; ({ const Value t23675[] = {TX(62), Value(7.0)}; invoke(t23674, NM(949), SITE(15427), t23675, uint32_t(2)); }); })); spread(t23673, ({ const Value t23676 = l_14936; ({ const Value t23677[] = {Value(function(w1487, "", 2, {}, 2))}; invoke(t23676, NM(16), SITE(15428), t23677, uint32_t(1)); }); })); const Value t23673r = invoke(t23672, NM(285), SITE(15429), t23673->a, uint32_t(t23673->n)); keep(t23673); t23673r; }); })});
(void)(co_await Each{({ const Value t23678 = S37_14934; ({ Arr* t23679 = array(2); t23679->push(({ const Value t23680 = g_14935; ({ const Value t23681[] = {TX(511), Value(3.0)}; invoke(t23680, NM(949), SITE(15430), t23681, uint32_t(2)); }); })); spread(t23679, ({ const Value t23682 = l_14936; ({ const Value t23683[] = {Value(function(w1488, "", 1, {S37_14934}, 2))}; invoke(t23682, NM(16), SITE(15431), t23683, uint32_t(1)); }); })); const Value t23679r = invoke(t23678, NM(285), SITE(15432), t23679->a, uint32_t(t23679->n)); keep(t23679); t23679r; }); })});
(void)(co_await Each{({ const Value t23684 = S37_14934; ({ Arr* t23685 = array(2); t23685->push(({ const Value t23686 = g_14935; ({ const Value t23687[] = {Value(1.0)}; invoke(t23686, NM(951), SITE(15433), t23687, uint32_t(1)); }); })); spread(t23685, ({ const Value t23688 = l_14936; ({ const Value t23689[] = {Value(function(w1489, "", 1, {}, 2))}; invoke(t23688, NM(16), SITE(15434), t23689, uint32_t(1)); }); })); const Value t23685r = invoke(t23684, NM(285), SITE(15435), t23685->a, uint32_t(t23685->n)); keep(t23685); t23685r; }); })});
co_return undefined;
}
Value w1483(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1483(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 46228
Value w1625(const Call& c) { (void)c;   const Value items_15978 = c.fn->held_()[0];  Value t_16021 = c[0]; Value i_16022 = c[1]; 
if (!truthy(get(t_16021, NM(126), SITE(17284)))) {
return undefined;
}
Value a2_16023 = element(items_15978, (num(i_16022) - 1.0)); Value z_16024 = element(items_15978, (num(i_16022) - 2.0));
double h4_16025 = (truthy(get(a2_16023, NM(1055), SITE(17290))) ? std::atan2((-1.0), 0.0) : ({ double t26162 = ({ double t26161 = ({ Value t26159 = get(a2_16023, NM(8), SITE(17285)); (num(t26159) - num(get(z_16024, NM(8), SITE(17286)))); }); std::atan2(t26161, ({ Value t26160 = get(a2_16023, NM(7), SITE(17287)); (num(t26160) - num(get(z_16024, NM(7), SITE(17288)))); })); }); (t26162 + (2.0 * std::atan(num(get(a2_16023, NM(121), SITE(17289)))))); }));
double q2_16026 = (({ double t26165 = ({ Value t26163 = get(t_16021, NM(8), SITE(17291)); (num(t26163) - num(get(a2_16023, NM(8), SITE(17292)))); }); std::atan2(t26165, ({ Value t26164 = get(t_16021, NM(7), SITE(17293)); (num(t26164) - num(get(a2_16023, NM(7), SITE(17294)))); })); }) - h4_16025);
(void)(q2_16026 = ({ double t26166 = std::sin(q2_16026); std::atan2(t26166, std::cos(q2_16026)); }));
(void)({ const double t26167 = std::tan((q2_16026 / 2.0)); set(t_16021, NM(121), Value(t26167), SITE(17295)); t26167; });
return undefined;
}
// cut3 46247
Value f1629(Value a2_16038, Value b_16039, double r_16040) { 
double d_16041 = ({ const double t26230 = ({ double t26229 = ({ Value t26227 = get(b_16039, NM(7), SITE(17353)); (num(t26227) - num(get(a2_16038, NM(7), SITE(17354)))); }); Jhypot(t26229, ({ Value t26228 = get(b_16039, NM(8), SITE(17355)); (num(t26228) - num(get(a2_16038, NM(8), SITE(17356)))); })); }); truthy(t26230) ? t26230 : 1.0; }); double q2_16042 = (Jmin(r_16040, (d_16041 * 0.5)) / d_16041);
return listed({({ Value t26232 = get(a2_16038, NM(7), SITE(17357)); add(t26232, Value((({ Value t26231 = get(b_16039, NM(7), SITE(17358)); (num(t26231) - num(get(a2_16038, NM(7), SITE(17359)))); }) * q2_16042))); }), ({ Value t26234 = get(a2_16038, NM(8), SITE(17360)); add(t26234, Value((({ Value t26233 = get(b_16039, NM(8), SITE(17361)); (num(t26233) - num(get(a2_16038, NM(8), SITE(17362)))); }) * q2_16042))); })});
}
// f3 51202
double f1807(double h4_17768, Value world_17763, double day17_17764, double el2_17765) { Globals& G = *now_; 
return (({ Value t30009 = get(get(({ const Value t30007 = world_17763; ({ const Value t30008[] = {Value(((day17_17764 * 24.0) + h4_17768))}; invoke(t30007, NM(336), SITE(19767), t30008, uint32_t(1)); }); }), NM(277), SITE(19768)), NM(339), SITE(19769)); (num(t30009) / G.RAD5_1625); }) - el2_17765);
}
// function 54078
Value w1834(const Call& c) { Globals& G = *now_; (void)c;   const Value hot3_17886 = c.fn->held_()[0];  Value p2_17905 = c[0]; 
return ({ const Value t30387[] = {p2_17905, Value(0.05), Value(less(hot3_17886, Value(0.7), 1))}; call(G.spud_1758, undefined, t30387, uint32_t(3)); });
}
// e 55323
double f1951(Value i_18668, Value Q5_18551) { 
return Jmax(0.16, (num(get(element(Q5_18551, i_18668), NM(1331), SITE(20750))) * 0.36));
}
// function 56034
Value w2016(const Call& c) { Globals& G = *now_; (void)c;   const Value L3_18918 = c.fn->held_()[0];  Value r_19158 = c[0]; Value p_19159 = c[1]; 
return ({ const Value t32672[] = {L3_18918, get(L3_18918, NM(127), SITE(21096)), Value((num(r_19158) * 0.97)), p_19159}; call(G.window__1856, undefined, t32672, uint32_t(4)); });
}
// cone 56399
Value f2027(Value K_19337, Value x_19338, double y02_19339, double y12_19340, double w0_19341, double w1_19342, Value col_19343, double a2_19344) { 
if ((a2_19344 < 0.008)) {
return undefined;
}
const Value t32919 = K_19337; needObject(t32919); Value c2_19345 = get(t32919, NM(154), SITE(21272)); Value css12_19346 = get(t32919, NM(248), SITE(21273)); Value g_19347 = ({ const Value t32920 = c2_19345; ({ const Value t32921[] = {Value(0.0), Value(y02_19339), Value(0.0), Value(y12_19340)}; invoke(t32920, NM(280), SITE(21274), t32921, uint32_t(4)); }); });
double q2_19348 = ((a2_19344 > 0.04) ? 0.7 : 1.0);
(void)({ const Value t32922 = g_19347; ({ const Value t32923[] = {Value(0.0), ({ const Value t32924[] = {col_19343, Value(((a2_19344 * 0.42) * q2_19348))}; call(css12_19346, undefined, t32924, uint32_t(2)); })}; invoke(t32922, NM(43), SITE(21275), t32923, uint32_t(2)); }); });
(void)({ const Value t32925 = g_19347; ({ const Value t32926[] = {Value(0.45), ({ const Value t32927[] = {col_19343, Value(((a2_19344 * 0.26) * q2_19348))}; call(css12_19346, undefined, t32927, uint32_t(2)); })}; invoke(t32925, NM(43), SITE(21276), t32926, uint32_t(2)); }); });
(void)({ const Value t32928 = g_19347; ({ const Value t32929[] = {Value(1.0), ({ const Value t32930[] = {col_19343, Value(((a2_19344 * 0.14) * q2_19348))}; call(css12_19346, undefined, t32930, uint32_t(2)); })}; invoke(t32928, NM(43), SITE(21277), t32929, uint32_t(2)); }); });
(void)({ const Value t32931 = g_19347; set(c2_19345, NM(25), t32931, SITE(21278)); t32931; });
double n3_19349 = ((a2_19344 > 0.04) ? 7.0 : 3.0);
{ double i_19350 = 1.0;
for (; (i_19350 <= n3_19349); (i_19350 = (i_19350 + 1.0))) {
{
double e_19351 = (i_19350 / n3_19349);
(void)({ const Value t32933 = c2_19345; invoke(t32933, NM(174), SITE(21279), nullptr, uint32_t(0)); });
(void)({ const Value t32934 = c2_19345; ({ const Value t32935[] = {Value((num(x_19338) - w0_19341)), Value(y02_19339)}; invoke(t32934, NM(181), SITE(21280), t32935, uint32_t(2)); }); });
(void)({ const Value t32936 = c2_19345; ({ const Value t32937[] = {add(x_19338, Value(w0_19341)), Value(y02_19339)}; invoke(t32936, NM(180), SITE(21281), t32937, uint32_t(2)); }); });
(void)({ const Value t32938 = c2_19345; ({ const Value t32939[] = {add(x_19338, Value((w1_19342 * e_19351))), Value(y12_19340)}; invoke(t32938, NM(180), SITE(21282), t32939, uint32_t(2)); }); });
(void)({ const Value t32940 = c2_19345; ({ const Value t32941[] = {Value((num(x_19338) - (w1_19342 * e_19351))), Value(y12_19340)}; invoke(t32940, NM(180), SITE(21283), t32941, uint32_t(2)); }); });
(void)({ const Value t32942 = c2_19345; invoke(t32942, NM(176), SITE(21284), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// glint 56418
Value f2028(Value K_19352, Value x_19353, double y_19354, double m3_19355, Value a2_19356) { 
const Value t32943 = K_19352; needObject(t32943); Value c2_19357 = get(t32943, NM(154), SITE(21285)); Value css12_19358 = get(t32943, NM(248), SITE(21286)); Value LAMP9_19359 = get(t32943, NM(1353), SITE(21287)); Value WHITE34_19360 = get(t32943, NM(1051), SITE(21288)); double dim15_19361 = (1.0 - (0.6 * num(({ const Value t32944 = get(K_19352, NM(1354), SITE(21289)); truthy(t32944) ? t32944 : Value(0.0); })))); double r_19362 = ((1.5 * m3_19355) * (0.6 + (0.4 * dim15_19361))); Value g_19363 = ({ const Value t32945 = c2_19357; ({ const Value t32946[] = {x_19353, Value(y_19354), Value(0.0), x_19353, Value(y_19354), Value(r_19362)}; invoke(t32945, NM(42), SITE(21290), t32946, uint32_t(6)); }); });
(void)({ const Value t32947 = g_19363; ({ const Value t32948[] = {Value(0.0), ({ const Value t32949[] = {WHITE34_19360, Value((0.95 * num(a2_19356)))}; call(css12_19358, undefined, t32949, uint32_t(2)); })}; invoke(t32947, NM(43), SITE(21291), t32948, uint32_t(2)); }); });
(void)({ const Value t32950 = g_19363; ({ const Value t32951[] = {Value(0.14), ({ const Value t32952[] = {LAMP9_19359, Value(((0.6 * num(a2_19356)) * dim15_19361))}; call(css12_19358, undefined, t32952, uint32_t(2)); })}; invoke(t32950, NM(43), SITE(21292), t32951, uint32_t(2)); }); });
(void)({ const Value t32953 = g_19363; ({ const Value t32954[] = {Value(0.5), ({ const Value t32955[] = {LAMP9_19359, Value(((0.12 * num(a2_19356)) * dim15_19361))}; call(css12_19358, undefined, t32955, uint32_t(2)); })}; invoke(t32953, NM(43), SITE(21293), t32954, uint32_t(2)); }); });
(void)({ const Value t32956 = g_19363; ({ const Value t32957[] = {Value(1.0), ({ const Value t32958[] = {LAMP9_19359, Value(0.0)}; call(css12_19358, undefined, t32958, uint32_t(2)); })}; invoke(t32956, NM(43), SITE(21294), t32957, uint32_t(2)); }); });
(void)({ const Value t32959 = g_19363; set(c2_19357, NM(25), t32959, SITE(21295)); t32959; });
(void)({ const Value t32960 = c2_19357; ({ const Value t32961[] = {Value((num(x_19353) - r_19362)), Value((y_19354 - r_19362)), Value((2.0 * r_19362)), Value((2.0 * r_19362))}; invoke(t32960, NM(44), SITE(21296), t32961, uint32_t(4)); }); });
return undefined;
}
// at15 57614
Value f2048(double i_19791, double N8_19789, Value band6_19788) { Globals& G = *now_; 
double u_19792 = ((i_19791 / N8_19789) * 5.0); double k2_19793 = Jmin(4.0, double(i32(u_19792) | i32(0.0))); Value p_19794 = element(band6_19788, k2_19793); Value n3_19795 = element(band6_19788, (k2_19793 + 1.0));
return listed({({ Value t34669 = element(p_19794, 0.0); add(t34669, Value((({ Value t34668 = element(n3_19795, 0.0); (num(t34668) - num(element(p_19794, 0.0))); }) * (u_19792 - k2_19793)))); }), ({ const Value t34670[] = {({ const Value t34671[] = {element(p_19794, 1.0)}; call(G.hex3_1814, undefined, t34671, uint32_t(1)); }), ({ const Value t34672[] = {element(n3_19795, 1.0)}; call(G.hex3_1814, undefined, t34672, uint32_t(1)); }), Value((u_19792 - k2_19793))}; call(G.mixc2_1816, undefined, t34670, uint32_t(3)); }), Value(Jpow(std::sin(((M_PI * (i_19791 + 0.5)) / (N8_19789 + 1.0))), 0.6))});
}
// go4 57291
Value f2353(Value K_21912, Value paint4_21909, Value mk_21910) { 
return ({ const Value t40024[] = {K_21912, ({ Value t40026; t40026 = ({ const Value t40027 = mk_21910; if (t40027.none()) goto L40025; ({ const Value t40028[] = {K_21912}; call(t40027, undefined, t40028, uint32_t(1)); }); }); L40025: t40026; })}; call(paint4_21909, undefined, t40024, uint32_t(2)); });
}
// top3 60142
Value f2405(Value i_22178, Box* X02_19547, double dX_19546, Value A3_19552, Box* seaNow_19537, Value world_19414, Box* PX_19448, Box* PY_19449, Value P15_19550, Value V4_19551, Box* carX_19443, Box* s2_19435, Box* f3_19433, Box* dz_19425, Box* yh_19445, Box* H0_19442) { Globals& G = *now_; 
double X_22179 = num(add(X02_19547->v, Value((num(i_22178) * dX_19546)))); Value z_22180 = ({ Value t40326 = element(A3_19552, i_22178); add(t40326, Value((truthy(seaNow_19537->v) ? (4.2 + (1.2 * num(({ const Value t40325[] = {get(world_19414, NM(131), SITE(25743)), Value(645.0), Value((X_22179 / 9.0))}; call(G.noise_229, undefined, t40325, uint32_t(3)); })))) : 5.0))); });
return listed({f2318(Value(X_22179), z_22180, carX_19443, s2_19435, f3_19433, dz_19425), Value(f2319(Value(({ Value t40328 = element(P15_19550, i_22178); (num(t40328) - ({ Value t40327 = element(V4_19551, i_22178); (num(t40327) * (less(element(V4_19551, i_22178), Value(1.0), 1) ? 1.0 : 0.0)); })); })), z_22180, yh_19445, H0_19442, f3_19433, dz_19425))});
}
// function 64944
Value w2512(const Call& c) { (void)c;     Value q2_22778 = c[0]; 
return ({ const Value t41463 = get(q2_22778, NM(1539), SITE(26592)); truthy(t41463) ? t41463 : Value(0.0); });
}
// function 67129
Value w2624(const Call& c) { (void)c;   const double w_23576 = num(c.fn->held_()[0]); const double h4_23575 = num(c.fn->held_()[1]);  Value K3_23579 = c[0]; Value P16_23580 = c[1]; 
return ({ const Value t43163 = P16_23580; ({ const Value t43164[] = {Value(7.0), Value(function(w2625, "", 1, {Value(w_23576), Value(h4_23575), K3_23579}, 2)), Value(2.0), listed({Value(255.0), Value(226.0), Value(150.0)})}; invoke(t43163, NM(273), SITE(27587), t43164, uint32_t(4)); }); });
}
// function 67897
Value w2648(const Call& c) { (void)c;   const Value c2_23672 = c.fn->held_()[0];   
return ({ const Value t43469 = c2_23672; invoke(t43469, NM(176), SITE(27761), nullptr, uint32_t(0)); });
}
// rider5 72517
Value f2696(Value P15_24031, double roll4_24032, Value o_24033, Value tint4_24034, Value load_24035) { 

(void)f2697(M_PI, ({ const Value t44135[] = {get(o_24033, NM(92), SITE(28223))}; call(tint4_24034, undefined, t44135, uint32_t(1)); }), roll4_24032, P15_24031, tint4_24034);
(void)({ Value t44137; t44137 = ({ const Value t44138 = load_24035; if (t44138.none()) goto L44136; ({ const Value t44139[] = {P15_24031}; call(t44138, undefined, t44139, uint32_t(1)); }); }); L44136: t44137; });
(void)({ const Value t44140 = P15_24031; ({ const Value t44141[] = {listed({listed({Value((-0.34)), Value(0.96)}), listed({Value((-0.2)), Value(1.42)}), listed({Value((-0.04)), Value(1.52)}), listed({Value(0.12), Value(1.46)}), listed({Value(0.1), Value(1.3)}), listed({Value((-0.04)), Value(0.98)})}), ({ const Value t44142[] = {get(o_24033, NM(86), SITE(28224))}; call(tint4_24034, undefined, t44142, uint32_t(1)); })}; invoke(t44140, NM(260), SITE(28225), t44141, uint32_t(2)); }); });
(void)f2697(0.0, ({ const Value t44143[] = {get(o_24033, NM(92), SITE(28226))}; call(tint4_24034, undefined, t44143, uint32_t(1)); }), roll4_24032, P15_24031, tint4_24034);
(void)({ const Value t44144 = P15_24031; ({ const Value t44145[] = {listed({listed({listed({Value(0.05), Value(1.4)}), listed({Value(0.2), Value(1.14)}), listed({Value(0.45), Value(1.08)})})}), ({ const Value t44146[] = {get(o_24033, NM(86), SITE(28227))}; call(tint4_24034, undefined, t44146, uint32_t(1)); }), Value((0.09 * num(get(P15_24031, NM(250), SITE(28228)))))}; invoke(t44144, NM(261), SITE(28229), t44145, uint32_t(3)); }); });
(void)({ const Value t44147 = P15_24031; ({ const Value t44148[] = {Value(0.13), Value(1.63), Value(0.115), ({ const Value t44149[] = {get(o_24033, NM(84), SITE(28230))}; call(tint4_24034, undefined, t44149, uint32_t(1)); })}; invoke(t44147, NM(246), SITE(28231), t44148, uint32_t(4)); }); });
(void)({ const Value t44150 = P15_24031; ({ const Value t44151[] = {listed({listed({Value(0.02), Value(1.62)}), listed({Value(0.03), Value(1.74)}), listed({Value(0.13), Value(1.77)}), listed({Value(0.23), Value(1.71)}), listed({Value(0.13), Value(1.68)})}), ({ const Value t44152[] = {({ const Value t44153 = get(o_24033, NM(156), SITE(28232)); truthy(t44153) ? t44153 : TX(2014); })}; call(tint4_24034, undefined, t44152, uint32_t(1)); }), Value(false)}; invoke(t44150, NM(260), SITE(28233), t44151, uint32_t(3)); }); });
return undefined;
}
// y 74463
Value f2763(Value X_24534, Value z_24535, Value PY_24521, Value world_24522) { 
return ({ const Value t45285[] = {({ const Value t45286 = world_24522; ({ const Value t45287[] = {X_24534}; invoke(t45286, NM(40), SITE(28913), t45287, uint32_t(1)); }); }), z_24535}; call(PY_24521, undefined, t45285, uint32_t(2)); });
}
// stand3 74749
Value f2767(Value K_24608, Value X_24609, Value z_24610, double i_24611, Value o_24612) { Globals& G = *now_; if (missing(o_24612)) o_24612 = Value(object()); 
double m3_24613 = ({ Value t45371 = get(K_24608, NM(196), SITE(28971)); (num(t45371) / num(add(z_24610, get(K_24608, NM(300), SITE(28972))))); }); Value y_24614 = ({ const Value t45378 = get(o_24612, NM(8), SITE(28973)); !t45378.none() ? t45378 : add(({ const Value t45372 = K_24608; ({ const Value t45373[] = {(less(z_24610, Value(52.0), 0) ? ({ const Value t45374 = get(K_24608, NM(144), SITE(28974)); ({ const Value t45375[] = {X_24609}; invoke(t45374, NM(40), SITE(28975), t45375, uint32_t(1)); }); }) : ({ const Value t45376 = get(K_24608, NM(78), SITE(28976)); ({ const Value t45377[] = {X_24609, z_24610}; invoke(t45376, NM(53), SITE(28977), t45377, uint32_t(2)); }); })), z_24610}; invoke(t45372, NM(312), SITE(28978), t45373, uint32_t(2)); }); }), Value(1.0)); }); Value ink_24615 = ({ const Value t45379 = K_24608; ({ const Value t45380[] = {get(K_24608, NM(48), SITE(28979)), Value((0.72 * (1.0 - num(({ const Value t45381 = K_24608; ({ const Value t45382[] = {z_24610}; invoke(t45381, NM(307), SITE(28980), t45382, uint32_t(1)); }); })))))}; invoke(t45379, NM(248), SITE(28981), t45380, uint32_t(2)); }); }); Value P15_24616 = ({ const Value t45383[] = {K_24608, ({ const Value t45384 = K_24608; ({ const Value t45385[] = {X_24609, z_24610}; invoke(t45384, NM(311), SITE(28982), t45385, uint32_t(2)); }); }), y_24614, Value(m3_24613), ink_24615, ({ const Value t45386 = get(o_24612, NM(139), SITE(28983)); truthy(t45386) ? t45386 : Value(1.0); })}; call(G.pen4_2081, undefined, t45383, uint32_t(6)); }); Value mat5_24617 = (less(z_24610, Value(100.0), 0) ? ({ const Value t45387[] = {K_24608}; call(G.near5_2079, undefined, t45387, uint32_t(1)); }) : Value(function(w2768, "", 1, {K_24608, z_24610}, 2))); Value r_24618 = Value(function(w2769, "r", 1, {Value(i_24611)}, 2)); Value L3_24619 = get(K_24608, NM(186), SITE(28984)); Value area5_24620 = get(P15_24616, NM(260), SITE(28985));
(void)({ const Value t45388 = Value(function(w2770, "", 2, {area5_24620, P15_24616, Value(m3_24613)}, 2)); set(P15_24616, NM(260), t45388, SITE(28986)); t45388; });
double out10_24621 = (1.0 - num(({ const Value t45389 = L3_24619; ({ const Value t45390[] = {f2769(Value(90.0), i_24611), ({ const Value t45391 = get(o_24612, NM(399), SITE(28987)); !t45391.none() ? t45391 : Value((-3.0)); }), Value((num(({ const Value t45392 = get(o_24612, NM(399), SITE(28988)); !t45392.none() ? t45392 : Value((-3.0)); })) - 5.0)), Value(1.4)}; invoke(t45389, NM(126), SITE(28989), t45390, uint32_t(4)); }); }))); Value S37_24622 = made(SHAPE(465), {K_24608, P15_24616, mat5_24617, r_24618, X_24609, z_24610, Value(i_24611), Value(m3_24613), Value(out10_24621), get(L3_24619, NM(218), SITE(28990)), ink_24615, ({ const Value t45393[] = {listed({Value(136.0), Value(104.0), Value(78.0)})}; call(mat5_24617, undefined, t45393, uint32_t(1)); }), Value((m3_24613 > 4.5)), Value(function(w2771, "pick", 2, {r_24618, Value(i_24611)}, 2))});
(void)({ const Value t45394 = Value(function(w2772, "", 1, {Value(out10_24621), K_24608}, 2)); set(S37_24622, NM(1064), t45394, SITE(28991)); t45394; });
(void)({ const Value t45395 = Value(function(w2773, "", 1, {K_24608, Value(i_24611), o_24612, S37_24622, X_24609, z_24610}, 2)); set(S37_24622, NM(151), t45395, SITE(28992)); t45395; });
(void)({ const Value t45396 = Value(function(w2774, "", 2, {L3_24619, Value(out10_24621), P15_24616, K_24608, Value(m3_24613)}, 2)); set(S37_24622, NM(1572), t45396, SITE(28993)); t45396; });
(void)({ const double t45397 = Jmax(1.0, (0.07 * m3_24613)); set(S37_24622, NM(573), Value(t45397), SITE(28994)); t45397; });
return S37_24622;
}
// H6 76290
Value f2868(Value X_25323, Value world_25301) { 
return ({ const Value t46859 = world_25301; ({ const Value t46860[] = {X_25323}; invoke(t46859, NM(40), SITE(29890), t46860, uint32_t(1)); }); });
}
// r 78518
Value f2918(Value n3_25861, Value world_25835, Box* i_25857) { Globals& G = *now_; 
return ({ const Value t48041[] = {get(world_25835, NM(131), SITE(30505)), add(Value(2400.0), n3_25861), i_25857->v}; call(G.hash_228, undefined, t48041, uint32_t(3)); });
}
Value w2918(const Call& c) { (void)c; const Value world_25835 = c.fn->held_()[0]; Box* i_25857 = reinterpret_cast<Box*>(c.fn->held_()[1].b); return Value(f2918(c[0], world_25835, i_25857)); }
// function 78700
Value w2931(const Call& c) { (void)c;   const Value c2_25962 = c.fn->held_()[0]; const Value PX_25966 = c.fn->held_()[1]; const double z_25971 = num(c.fn->held_()[2]); const double m3_25972 = num(c.fn->held_()[3]); const Value PY_25967 = c.fn->held_()[4]; const Value world_25965 = c.fn->held_()[5];  Value X_26011 = c[0]; Value i_26012 = c[1]; 
return ({ const Value t48428 = c2_25962; const Value t48429 = element(t48428, (truthy(i_26012) ? TX(106) : TX(107))); ({ const Value t48430[] = {({ const Value t48431[] = {X_26011, Value(z_25971)}; call(PX_25966, undefined, t48431, uint32_t(2)); }), Value((f2929(X_26011, PY_25967, world_25965, z_25971, m3_25972) + (0.35 * m3_25972)))}; call(t48429, t48428, t48430, uint32_t(2)); }); });
}
// function 86826
Value w3072(const Call& c) { (void)c;     Value __27342 = c[0]; Value e_27343 = c[1]; 
return listed({Value((3.0 + (num(e_27343) * 1.4))), Value((4.4 - (0.5 * std::sin((num(e_27343) * 1.6)))))});
}
// fly2 89780
Value w3098(const Call& c) { Globals& G = *now_; (void)c;     Value world_27579 = c[0]; Value who4_27580 = c[1]; Value X_27581 = c[2]; Value v_27582 = c[3]; Value t_27583 = c[4]; const Value t51795 = c[5]; needObject(t51795); Value t51796 = get(t51795, NM(3), SITE(32514)); if (t51796.undef()) t51796 = Value(90.0); Value most_27584 = t51796; Value t51797 = get(t51795, NM(233), SITE(32515)); if (t51797.undef()) t51797 = Value(function(w3099, "much2", 0, {}, 2)); Value much2_27585 = t51797; Value t51798 = get(t51795, NM(562), SITE(32516)); if (t51798.undef()) t51798 = Value(40.0); Value back5_27586 = t51798; Value r_27587 = get(t51795, NM(152), SITE(32517)); 
Value all6_27588 = ({ const Value t51799 = G.flights_2828; ({ const Value t51800[] = {world_27579}; invoke(t51799, NM(191), SITE(32518), t51800, uint32_t(1)); }); });
if (!truthy(all6_27588)) {
(void)({ const Value t51801 = G.flights_2828; ({ const Value t51802[] = {world_27579, (all6_27588 = construct(global(NM(412), SITE(32519)), nullptr, uint32_t(0)))}; invoke(t51801, NM(194), SITE(32520), t51802, uint32_t(2)); }); });
}
if (less(get(all6_27588, NM(192), SITE(32521)), Value(60.0), 1)) {
{
for (Walk t51803(all6_27588); t51803.next();) { const Value t51804 = listOf(t51803.now()); Value k_27592 = element(t51804, 0.0); Value q2_27593 = element(t51804, 1.0);
if ((std::fabs((num(t_27583) - num(get(q2_27593, NM(147), SITE(32522))))) > 4.0)) {
(void)({ const Value t51805 = all6_27588; ({ const Value t51806[] = {k_27592}; invoke(t51805, NM(516), SITE(32523), t51806, uint32_t(1)); }); });
}
}
}
}
Value f3_27589 = ({ const Value t51807 = all6_27588; ({ const Value t51808[] = {who4_27580}; invoke(t51807, NM(191), SITE(32524), t51808, uint32_t(1)); }); });
double dt_27590 = (truthy(f3_27589) ? (num(t_27583) - num(get(f3_27589, NM(147), SITE(32525)))) : 0.0); double run9_27591 = (truthy(f3_27589) ? (num(X_27581) - num(get(f3_27589, NM(108), SITE(32526)))) : 0.0);
if ((((!truthy(f3_27589) || (dt_27590 < 0.0)) || (dt_27590 > 0.5)) || (std::fabs(run9_27591) > (40.0 + std::fabs(num(v_27582)))))) {
{
(void)({ const Value t51809 = all6_27588; ({ const Value t51810[] = {who4_27580, (f3_27589 = ({ const Value t51811[] = {X_27581, t_27583}; call(G.fresh_2829, undefined, t51811, uint32_t(2)); }))}; invoke(t51809, NM(194), SITE(32527), t51810, uint32_t(2)); }); });
return get(f3_27589, NM(198), SITE(32528));
}
}
if ((dt_27590 > 0.0)) {
{
if ((std::fabs(num(v_27582)) > 3.0)) {
{
double s2_27594 = ({ const double t51812 = Jsign(run9_27591); truthy(t51812) ? t51812 : 1.0; }); double n0_27595 = std::floor(({ double t51813 = (num(get(f3_27589, NM(108), SITE(32529))) * s2_27594); (t51813 / G.STEP8_2831); })); double n1_27596 = std::floor(({ double t51814 = (num(X_27581) * s2_27594); (t51814 / G.STEP8_2831); })); double first3_27597 = Jmax((n0_27595 + 1.0), (n1_27596 - num(most_27584)));
{ double i_27598 = first3_27597;
for (; (i_27598 <= n1_27596); (i_27598 = (i_27598 + 1.0))) {
{
double at15_27599 = (({ double t51816 = i_27598; (t51816 * G.STEP8_2831); }) * s2_27594); double u_27600 = Jmin(1.0, Jmax(0.0, ({ double t51818 = (at15_27599 - num(get(f3_27589, NM(108), SITE(32530)))); (t51818 / ({ const double t51817 = run9_27591; truthy(t51817) ? t51817 : 1.0; })); }))); double id_27601 = ({ const Value t51819 = f3_27589; const double t51821 = num(get(t51819, NM(140), SITE(32531))); const double t51822 = (t51821 + 1.0); set(t51819, NM(140), Value(t51822), SITE(32532)); t51821; });
if (({ Value t51825 = ({ const Value t51823[] = {Value(id_27601), Value(1.0)}; call(r_27587, undefined, t51823, uint32_t(2)); }); less(t51825, ({ const Value t51824[] = {Value(at15_27599)}; call(much2_27585, undefined, t51824, uint32_t(1)); }), 1); })) {
continue;
}
double a2_27602 = (0.04 + (0.32 * Jpow(num(({ const Value t51826[] = {Value(id_27601), Value(2.0)}; call(r_27587, undefined, t51826, uint32_t(2)); })), 2.0))); double k_27603 = (std::fabs(num(v_27582)) * (0.45 + (0.55 * num(({ const Value t51827[] = {Value(id_27601), Value(3.0)}; call(r_27587, undefined, t51827, uint32_t(2)); })))));
(void)({ const Value t51828 = get(f3_27589, NM(198), SITE(32533)); ({ const Value t51829[] = {made(SHAPE(480), {Value(at15_27599), add(get(f3_27589, NM(147), SITE(32534)), Value((u_27600 * dt_27590))), Value(((s2_27594 * k_27603) * (1.0 - std::cos(a2_27602)))), Value((k_27603 * std::sin(a2_27602))), ({ const Value t51830[] = {Value(id_27601), Value(4.0)}; call(r_27587, undefined, t51830, uint32_t(2)); }), Value(id_27601)})}; invoke(t51828, NM(2), SITE(32535), t51829, uint32_t(1)); }); });
}
} }
}
}
(void)({ const Value t51831 = X_27581; set(f3_27589, NM(108), t51831, SITE(32536)); t51831; });
(void)({ const Value t51832 = t_27583; set(f3_27589, NM(147), t51832, SITE(32537)); t51832; });
(void)({ Value t51836 = f3_27589; ({ const Value t51835 = ({ const Value t51833 = get(f3_27589, NM(198), SITE(32538)); ({ const Value t51834[] = {Value(function(w3100, "", 1, {t_27583, X_27581, back5_27586}, 2))}; invoke(t51833, NM(52), SITE(32539), t51834, uint32_t(1)); }); }); set(t51836, NM(198), t51835, SITE(32540)); t51835; }); });
if (less(lengthOf(get(f3_27589, NM(198), SITE(32541)), SITE(32542)), most_27584, 1)) {
(void)({ const Value t51837 = get(f3_27589, NM(198), SITE(32543)); ({ const Value t51838[] = {Value(0.0), Value((num(lengthOf(get(f3_27589, NM(198), SITE(32544)), SITE(32545))) - num(most_27584)))}; invoke(t51837, NM(333), SITE(32546), t51838, uint32_t(2)); }); });
}
}
}
return get(f3_27589, NM(198), SITE(32547));
}
// soon2 89953
bool f3113(Value k_27698, Value q2_27636, Value me_27628, Box* A3_27630, bool idle5_27651, Box* tail3_27648, double u_27649) { 
double x_27699 = ({ double t52249 = ({ Value t52248 = element(get(q2_27636, NM(1609), SITE(32871)), k_27698); (num(t52248) - num(get(me_27628, NM(77), SITE(32872)))); }); (t52249 * num(get(A3_27630->v, NM(139), SITE(32873)))); });
return ((idle5_27651 && (std::fabs(x_27699) < 60.0)) || ((x_27699 > ((-8.0) - num(get(me_27628, NM(58), SITE(32874))))) && less(Value(x_27699), add(add(tail3_27648->v, Value((u_27649 * 7.0))), Value(16.0)), 0)));
}
// P15 92043
Value f3187(Value q2_28262, Value K_28245, Value L3_28249) { 
return ({ const Value t53366 = K_28245; ({ const Value t53367[] = {({ const Value t53368 = get(K_28245, NM(186), SITE(33647)); ({ const Value t53369[] = {q2_28262}; invoke(t53368, NM(282), SITE(33648), t53369, uint32_t(1)); }); }), get(L3_28249, NM(78), SITE(33649)), Value(0.12)}; invoke(t53366, NM(249), SITE(33650), t53367, uint32_t(3)); }); });
}
Value w3187(const Call& c) { (void)c; const Value K_28245 = c.fn->held_()[0]; const Value L3_28249 = c.fn->held_()[1]; return Value(f3187(c[0], K_28245, L3_28249)); }
// function 92301
Value w3233(const Call& c) { (void)c;   const Value U2_28426 = c.fn->held_()[0]; const Value out10_28428 = c.fn->held_()[1]; const Value K_28424 = c.fn->held_()[2]; const Value Q5_28425 = c.fn->held_()[3];  Value i_28429 = c[0]; Value r_28430 = c[1]; 
double X_28431 = (num(add(i_28429, Value(0.5))) * 26.0);
if (!truthy(({ const Value t53744 = U2_28426; ({ const Value t53745[] = {Value(X_28431), Value(56.0), Value(16.0)}; invoke(t53744, NM(1154), SITE(33849), t53745, uint32_t(3)); }); }))) {
return undefined;
}
if (less(({ const Value t53746[] = {Value(0.0)}; call(r_28430, undefined, t53746, uint32_t(1)); }), Value(0.3), 0)) {
(void)({ const Value t53747 = out10_28428; ({ const Value t53748[] = {listed({Value(56.0), Value(function(w3234, "", 0, {U2_28426, Value(X_28431), r_28430}, 2))})}; invoke(t53747, NM(2), SITE(33850), t53748, uint32_t(1)); }); });
} else {
if (less(({ const Value t53749[] = {Value(0.0)}; call(r_28430, undefined, t53749, uint32_t(1)); }), Value(0.55), 1)) {
(void)({ const Value t53750 = out10_28428; ({ const Value t53751[] = {listed({Value(55.0), Value(function(w3235, "", 0, {r_28430, K_28424, Q5_28425, U2_28426, Value(X_28431), i_28429}, 2))})}; invoke(t53750, NM(2), SITE(33851), t53751, uint32_t(1)); }); });
} else {
(void)({ const Value t53752 = out10_28428; ({ const Value t53753[] = {listed({Value(55.0), Value(function(w3236, "", 0, {K_28424, Q5_28425, U2_28426, Value(X_28431), i_28429}, 2))})}; invoke(t53752, NM(2), SITE(33852), t53753, uint32_t(1)); }); });
}
}
return undefined;
}
// tint 94025
Value w3373(const Call& c) { Globals& G = *now_; (void)c;   const Value K_29448 = c.fn->held_()[0];  Value v_29486 = c[0]; 
return ({ const Value t56143[] = {K_29448, ({ const Value t56144[] = {v_29486}; call(G.hexa_3025, undefined, t56144, uint32_t(1)); }), Value(0.92)}; call(G.lit5_3010, undefined, t56143, uint32_t(3)); });
}
// function 95389
Value w3429(const Call& c) { (void)c;     Value v_29871 = c[0]; 
return Value((num(v_29871) * 0.62));
}
// mat5 96227
Value f3466(Value q2_30179, Value K_30161, Box* mat5_30178) { 
return ({ const Value t57682 = K_30161; ({ const Value t57683[] = {({ const Value t57684 = mat5_30178->v; ({ const Value t57685[] = {q2_30179}; invoke(t57684, NM(1654), SITE(36271), t57685, uint32_t(1)); }); })}; invoke(t57682, NM(248), SITE(36272), t57683, uint32_t(1)); }); });
}
Value w3466(const Call& c) { (void)c; const Value K_30161 = c.fn->held_()[0]; Box* mat5_30178 = reinterpret_cast<Box*>(c.fn->held_()[1].b); return Value(f3466(c[0], K_30161, mat5_30178)); }
// dice5 97334
Value f3502(Value world_30443, Value n3_30444, double i_30445, double X_30446) { Globals& G = *now_; 
Value M7_30447 = ({ const Value t58232 = ({ const Value t58235 = world_30443; Value t58234 = get(t58235, NM(1659), SITE(36589)); if (!truthy(t58234)) { t58234 = Value(object()); set(t58235, NM(1659), t58234, SITE(36590)); } t58234; }); const Value t58233 = n3_30444; Value t58231 = element(t58232, t58233); if (!truthy(t58231)) { t58231 = made(SHAPE(360), {({ const Value t58237 = ({ const Value t58236[] = {Value(1024.0)}; construct(global(NM(1311), SITE(36591)), t58236, uint32_t(1)); }); ({ const Value t58238[] = {Value((Jpow(2.0, 31.0) - 1.0))}; invoke(t58237, NM(176), SITE(36592), t58238, uint32_t(1)); }); }), Value(array())}); put(t58232, t58233, t58231); } t58231; }); double at15_30448 = double(i32(i_30445) & i32(1023.0));
if (equal(element(get(M7_30447, NM(135), SITE(36593)), at15_30448), Value(i_30445))) {
return element(get(M7_30447, NM(182), SITE(36594)), at15_30448);
}
Value sd_30449 = get(world_30443, NM(131), SITE(36595));
(void)({ const double t58239 = i_30445; put(get(M7_30447, NM(135), SITE(36596)), Value(at15_30448), Value(t58239)); t58239; });
return ({ Value t58247 = get(M7_30447, NM(182), SITE(36597)); ({ const Value t58246 = made(SHAPE(547), {Value(({ double t58242 = (num(({ const Value t58240[] = {sd_30449, add(Value(3580.0), n3_30444), Value((X_30446 / 90.0))}; call(G.noise_229, undefined, t58240, uint32_t(3)); })) * 0.7); (t58242 + (num(({ const Value t58241[] = {sd_30449, add(Value(3581.0), n3_30444), Value((X_30446 / 26.0))}; call(G.noise_229, undefined, t58241, uint32_t(3)); })) * 0.3)); })), ({ Value t58245 = ({ const Value t58243[] = {sd_30449, add(Value(3585.0), n3_30444), Value((X_30446 / 130.0))}; call(G.noise_229, undefined, t58243, uint32_t(3)); }); add(t58245, Value((0.3 * num(({ const Value t58244[] = {sd_30449, add(Value(3586.0), n3_30444), Value((X_30446 / 40.0))}; call(G.noise_229, undefined, t58244, uint32_t(3)); }))))); }), Value(array()), Value(array()), Value(array())}); put(t58247, Value(at15_30448), t58246); t58246; }); });
}
// function 97350
Value w3511(const Call& c) { (void)c;   const Value z_30452 = c.fn->held_()[0];  Value q2_30506 = c[0]; 
return listed({get(q2_30506, NM(77), SITE(36714)), Value((60.0 + (num(z_30452) * 0.14)))});
}
// function 98821
Value w3654(const Call& c) { (void)c;   const double x_31515 = num(c.fn->held_()[0]); const Value d_31525 = c.fn->held_()[1]; const double w_31516 = num(c.fn->held_()[2]); const double h4_31520 = num(c.fn->held_()[3]);  Value __31526 = c[0]; Value e_31527 = c[1]; 
return listed({listed({Value(({ double t60857 = ((x_31515 + ((num(d_31525) * w_31516) * 0.34)) - (w_31516 * 0.13)); (t60857 + (((num(e_31527) * w_31516) * 0.26) / 6.0)); })), Value(0.4)}), listed({Value(({ double t60858 = ((x_31515 + ((num(d_31525) * w_31516) * 0.34)) - (w_31516 * 0.13)); (t60858 + (((num(e_31527) * w_31516) * 0.26) / 6.0)); })), Value(h4_31520)})});
}
// yakatabune 99533
Value f3703(Value K_31964, Value i_31965, Value T5_31966) { Globals& G = *now_; 
{ double e_31967 = 0.0;
for (; ({ double t62190 = e_31967; (t62190 < (truthy(get(K_31964, NM(541), SITE(38514))) ? 1.0 : 3.0)); }); (e_31967 = (e_31967 + 1.0))) {
{
const Value t62198 = listOf((truthy(get(K_31964, NM(541), SITE(38518))) ? listed({Value(0.0), Value(0.0), Value((less(({ const Value t62191 = T5_31966; ({ const Value t62192[] = {Value(1.0)}; invoke(t62191, NM(152), SITE(38515), t62192, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))}) : ({ const Value t62193[] = {({ Value t62197 = ({ Value t62194 = get(K_31964, NM(148), SITE(38516)); add(t62194, Value((150.0 * e_31967))); }); add(t62197, Value((90.0 * num(({ const Value t62195 = T5_31966; ({ const Value t62196[] = {Value(e_31967)}; invoke(t62195, NM(152), SITE(38517), t62196, uint32_t(1)); }); }))))); }), Value((1.6 + (0.3 * e_31967))), Value(190.0), Value(12.0)}; call(G.lap_2227, undefined, t62193, uint32_t(4)); }))); Value u_31968 = element(t62198, 0.0); Value off3_31969 = element(t62198, 1.0); Value h4_31970 = element(t62198, 2.0); Value z_31971 = add(({ Value t62199 = get(i_31965, NM(133), SITE(38519)); add(t62199, Value((e_31967 * 44.0))); }), off3_31969); Value P15_31972 = ({ const Value t62200[] = {K_31964, ({ const Value t62201 = K_31964; ({ const Value t62202[] = {add(get(i_31965, NM(77), SITE(38520)), u_31968), z_31971}; invoke(t62201, NM(311), SITE(38521), t62202, uint32_t(2)); }); }), ({ const Value t62203 = K_31964; ({ const Value t62204[] = {Value(0.0), z_31971}; invoke(t62203, NM(312), SITE(38522), t62204, uint32_t(2)); }); }), Value(({ Value t62205 = get(K_31964, NM(196), SITE(38523)); (num(t62205) / num(add(z_31971, get(K_31964, NM(300), SITE(38524))))); })), get(T5_31966, NM(48), SITE(38525)), ({ const Value t62206[] = {h4_31970, Value(0.26)}; call(G.broad_2229, undefined, t62206, uint32_t(2)); })}; call(G.pen6_3150, undefined, t62200, uint32_t(6)); }); Value g_31973 = get(get(K_31964, NM(154), SITE(38526)), NM(45), SITE(38527));
if ((({ Value t62209 = ({ const Value t62207 = P15_31972; ({ const Value t62208[] = {Value(0.0)}; invoke(t62207, NM(108), SITE(38528), t62208, uint32_t(1)); }); }); less(t62209, Value((num(get(get(K_31964, NM(107), SITE(38529)), NM(7), SITE(38530))) - 60.0)), 0); }) || ({ Value t62212 = ({ const Value t62210 = P15_31972; ({ const Value t62211[] = {Value(0.0)}; invoke(t62210, NM(108), SITE(38531), t62211, uint32_t(1)); }); }); less(t62212, add(get(K_31964, NM(315), SITE(38532)), Value(60.0)), 1); }))) {
continue;
}
(void)({ const double t62213 = 0.8; set(get(K_31964, NM(154), SITE(38533)), NM(177), Value(t62213), SITE(38534)); t62213; });
Value q2_31974 = get(T5_31966, NM(255), SITE(38535));
(void)({ const Value t62214 = P15_31972; ({ const Value t62215[] = {listed({listed({Value((-11.0)), Value(0.3)}), listed({Value((-11.6)), Value(1.2)}), listed({Value(9.0), Value(1.0)}), listed({Value(12.0), Value(1.4), Value(13.6), Value(2.4)}), listed({Value(12.4), Value(0.4), Value(10.0), Value((-0.1))}), listed({Value((-10.0)), Value((-0.1))})}), ({ const Value t62216[] = {listed({Value(94.0), Value(62.0), Value(50.0)})}; call(q2_31974, undefined, t62216, uint32_t(1)); })}; invoke(t62214, NM(501), SITE(38536), t62215, uint32_t(2)); }); });
(void)({ const Value t62217 = P15_31972; ({ const Value t62218[] = {Value((-9.0)), Value(1.1), Value(17.0), Value(1.7), ({ const Value t62219 = K_31964; ({ const Value t62220[] = {({ const Value t62221 = K_31964; ({ const Value t62222[] = {({ const Value t62223 = get(K_31964, NM(186), SITE(38537)); ({ const Value t62224[] = {listed({Value(216.0), Value(200.0), Value(168.0)})}; invoke(t62223, NM(282), SITE(38538), t62224, uint32_t(1)); }); }), listed({Value(255.0), Value(206.0), Value(130.0)}), Value((0.95 * num(({ const Value t62225[] = {K_31964}; call(G.eve3_3159, undefined, t62225, uint32_t(1)); }))))}; invoke(t62221, NM(249), SITE(38539), t62222, uint32_t(3)); }); })}; invoke(t62219, NM(248), SITE(38540), t62220, uint32_t(1)); }); })}; invoke(t62217, NM(107), SITE(38541), t62218, uint32_t(5)); }); });
(void)({ const Value t62226 = P15_31972; ({ const Value t62227[] = {({ const Value t62228 = global(NM(169), SITE(38542)); ({ const Value t62229[] = {made(SHAPE(12), {Value(12.0)}), Value(function(w3704, "", 2, {}, 2))}; invoke(t62228, NM(125), SITE(38543), t62229, uint32_t(2)); }); }), ({ const Value t62230[] = {listed({Value(80.0), Value(58.0), Value(48.0)})}; call(q2_31974, undefined, t62230, uint32_t(1)); }), Value(1.0)}; invoke(t62226, NM(261), SITE(38544), t62227, uint32_t(3)); }); });
(void)({ const Value t62231 = P15_31972; ({ const Value t62232[] = {listed({listed({Value((-10.2)), Value(2.7)}), listed({Value((-9.0)), Value(3.7)}), listed({Value(8.0), Value(3.7)}), listed({Value(9.4), Value(2.7)})}), ({ const Value t62233[] = {listed({Value(88.0), Value(96.0), Value(100.0)})}; call(q2_31974, undefined, t62233, uint32_t(1)); })}; invoke(t62231, NM(260), SITE(38545), t62232, uint32_t(2)); }); });
Value l_31975 = Value(array());
{ double k_31978 = 0.0;
for (; (k_31978 < 14.0); (k_31978 = (k_31978 + 1.0))) {
(void)({ const Value t62235 = l_31975; ({ const Value t62236[] = {listed({Value(((-9.6) + (k_31978 * 1.42))), Value(2.55)})}; invoke(t62235, NM(2), SITE(38546), t62236, uint32_t(1)); }); });
} }
if (less(get(P15_31972, NM(250), SITE(38547)), Value(2.4), 1)) {
for (Walk t62237(l_31975); t62237.next();) { const Value t62238 = listOf(t62237.now()); Value x_31979 = element(t62238, 0.0); Value y_31980 = element(t62238, 1.0);
(void)({ const Value t62239 = P15_31972; ({ const Value t62240[] = {x_31979, y_31980, Value(0.3), ({ const Value t62241 = K_31964; ({ const Value t62242[] = {({ const Value t62243 = K_31964; ({ const Value t62244[] = {({ const Value t62245 = get(K_31964, NM(186), SITE(38548)); ({ const Value t62246[] = {listed({Value(206.0), Value(52.0), Value(44.0)})}; invoke(t62245, NM(282), SITE(38549), t62246, uint32_t(1)); }); }), listed({Value(255.0), Value(96.0), Value(60.0)}), ({ const Value t62247[] = {K_31964}; call(G.eve3_3159, undefined, t62247, uint32_t(1)); })}; invoke(t62243, NM(249), SITE(38550), t62244, uint32_t(3)); }); })}; invoke(t62241, NM(248), SITE(38551), t62242, uint32_t(1)); }); }), Value(false)}; invoke(t62239, NM(246), SITE(38552), t62240, uint32_t(5)); }); });
}
}
(void)({ const Value t62248[] = {K_31964, P15_31972, l_31975, listed({Value(255.0), Value(120.0), Value(70.0)}), ({ const Value t62249[] = {K_31964}; call(G.eve3_3159, undefined, t62249, uint32_t(1)); }), Value(1.1)}; call(G.lampRow_2484, undefined, t62248, uint32_t(6)); });
if (less(({ const Value t62250[] = {K_31964}; call(G.eve3_3159, undefined, t62250, uint32_t(1)); }), Value(0.05), 1)) {
{
(void)({ const Value t62251 = get(K_31964, NM(154), SITE(38553)); invoke(t62251, NM(31), SITE(38554), nullptr, uint32_t(0)); });
(void)({ const Value t62252 = get(K_31964, NM(154), SITE(38555)); ({ const Value t62253[] = {({ const Value t62254 = P15_31972; ({ const Value t62255[] = {Value(0.0)}; invoke(t62254, NM(108), SITE(38556), t62255, uint32_t(1)); }); }), ({ const Value t62256 = P15_31972; ({ const Value t62257[] = {Value((-0.6))}; invoke(t62256, NM(256), SITE(38557), t62257, uint32_t(1)); }); })}; invoke(t62252, NM(195), SITE(38558), t62253, uint32_t(2)); }); });
(void)({ const Value t62258 = get(K_31964, NM(154), SITE(38559)); ({ const Value t62259[] = {Value(1.0), Value(0.16)}; invoke(t62258, NM(170), SITE(38560), t62259, uint32_t(2)); }); });
(void)({ const Value t62260[] = {K_31964, Value(0.0), Value(0.0), Value((13.0 * num(get(P15_31972, NM(250), SITE(38561))))), listed({Value(255.0), Value(150.0), Value(80.0)}), Value((0.5 * num(({ const Value t62261[] = {K_31964}; call(G.eve3_3159, undefined, t62261, uint32_t(1)); }))))}; call(G.glow3_2430, undefined, t62260, uint32_t(6)); });
(void)({ const Value t62262 = get(K_31964, NM(154), SITE(38562)); invoke(t62262, NM(38), SITE(38563), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t62263 = g_31973; set(get(K_31964, NM(154), SITE(38564)), NM(45), t62263, SITE(38565)); t62263; });
}
} }
return undefined;
}
Value w3703(const Call& c) { (void)c;  return Value(f3703(c[0], c[1], c[2])); }
// leaf4 103601
Value f3754(Value q2_32397) { 
return ({ const Value t63314 = ({ const Value t63311 = ({ const Value t63309 = q2_32397; !truthy(t63309) ? t63309 : Value(({ Value t63308 = element(q2_32397, 1.0); less(t63308, Value((num(element(q2_32397, 0.0)) * 1.12)), 1); })); }); !truthy(t63311) ? t63311 : Value(({ Value t63310 = element(q2_32397, 1.0); less(t63310, Value((num(element(q2_32397, 2.0)) * 1.3)), 1); })); }); !truthy(t63314) ? t63314 : Value(less(({ Value t63313 = ({ Value t63312 = element(q2_32397, 0.0); add(t63312, element(q2_32397, 1.0)); }); add(t63313, element(q2_32397, 2.0)); }), Value(330.0), 0)); });
}
// function 103677
Value w3761(const Call& c) { (void)c;     Value q2_32436 = c[0]; 
return ({ const Value t63365 = get(q2_32436, NM(1580), SITE(39121)); truthy(t63365) ? t63365 : Value(0.0); });
}
// pick7 103826
Value f3787(Value l_32633, Value u_32634) { 
return element(l_32633, double(i32((num(u_32634) * num(lengthOf(l_32633, SITE(39277))))) | i32(0.0)));
}
// r 104027
Value f3809(Value e_32918, Value sd_32844, Box* i_32862, Box* j_32858, Value side7_32860) { Globals& G = *now_; 
return ({ const Value t64075[] = {sd_32844, add(Value(1650.0), e_32918), ({ double t64076 = (num(i_32862->v) * 128.0); add(Value(t64076), j_32858->v); }), side7_32860}; call(G.hash_228, undefined, t64075, uint32_t(4)); });
}
Value w3809(const Call& c) { (void)c; const Value sd_32844 = c.fn->held_()[0]; Box* i_32862 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* j_32858 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value side7_32860 = c.fn->held_()[3]; return Value(f3809(c[0], sd_32844, i_32862, j_32858, side7_32860)); }
// function 104584
Value w3911(const Call& c) { Globals& G = *now_; (void)c;     Value e_33582 = c[0]; 
return ({ const Value t65229[] = {get(get(e_33582, NM(1016), SITE(40385)), NM(1091), SITE(40386)), Value(0.12), Value(0.78)}; call(G.ease_227, undefined, t65229, uint32_t(3)); });
}
// face3 104697
Value f3955(Value sc_33687, Value L3_33688, Value a2_33689, Value b_33690, Value c2_33691, Value d_33692, Value cut3_33693, Value o_33694, Value rough_33695, Value afar2_33696) { Globals& G = *now_; if (missing(rough_33695)) rough_33695 = listed({Value(1.0), Value(1.0)}); if (missing(afar2_33696)) afar2_33696 = Value(false); 
Value Q5_33697 = f3954(sc_33687, cut3_33693); Value sd_33698 = get(get(sc_33687, NM(4), SITE(40581)), NM(131), SITE(40582)); double len2_33699 = ({ Value t65361 = get(b_33690, NM(77), SITE(40583)); (num(t65361) - num(get(a2_33689, NM(77), SITE(40584)))); }); Value id_33700 = get(get(get(sc_33687, NM(4), SITE(40585)), NM(78), SITE(40586)), NM(49), SITE(40587)); Value base10_33701 = ({ const Value t65362 = sc_33687; ({ const Value t65363[] = {({ const Value t65365 = ({ const Value t65364[] = {id_33700, get(cut3_33693, NM(56), SITE(40588))}; call(G.soilOf2_1784, undefined, t65364, uint32_t(2)); }); truthy(t65365) ? t65365 : get(get(a2_33689, NM(1016), SITE(40589)), NM(354), SITE(40590)); })}; invoke(t65362, NM(966), SITE(40591), t65363, uint32_t(1)); }); }); double n3_33702 = Jmax(1.0, Jround((len2_33699 / (truthy(afar2_33696) ? 3.4 : 1.15)))); double high4_33703 = ({ double t65368 = ({ Value t65366 = get(d_33692, NM(197), SITE(40592)); (num(t65366) - num(get(a2_33689, NM(197), SITE(40593)))); }); Jmax(t65368, ({ Value t65367 = get(c2_33691, NM(197), SITE(40594)); (num(t65367) - num(get(b_33690, NM(197), SITE(40595)))); })); }); double mAll_33705 = f3956(high4_33703, afar2_33696); double mid5_33706 = (num(({ Value t65369 = get(cut3_33693, NM(120), SITE(40596)); add(t65369, get(cut3_33693, NM(121), SITE(40597))); })) / 2.0); Value G17_33707 = Value(array());
Value body3_33709 = ({ const Value t65370 = sc_33687; ({ const Value t65371[] = {base10_33701, Value(0.32)}; invoke(t65370, NM(296), SITE(40598), t65371, uint32_t(2)); }); }); Value pale2_33710 = ({ const Value t65372 = sc_33687; ({ const Value t65373[] = {({ const Value t65374[] = {base10_33701, listed({Value(222.0), Value(212.0), Value(190.0)}), Value(0.16)}; call(G.mixc6_3449, undefined, t65374, uint32_t(3)); }), Value(0.5)}; invoke(t65372, NM(296), SITE(40599), t65373, uint32_t(2)); }); }); Value dark5_33711 = ({ const Value t65375[] = {({ const Value t65376 = sc_33687; ({ const Value t65377[] = {base10_33701, Value(0.2)}; invoke(t65376, NM(296), SITE(40600), t65377, uint32_t(2)); }); }), Value(0.62)}; call(G.dim3_3450, undefined, t65375, uint32_t(2)); });


{ double i_33738 = (-1.0);
for (; (i_33738 <= (n3_33702 + 1.0)); (i_33738 = (i_33738 + 1.0))) {
{
bool whole3_33739 = ((i_33738 <= 0.0) || (i_33738 >= n3_33702)); Value X_33740 = ({ Value t65382 = get(a2_33689, NM(77), SITE(40601)); add(t65382, Value(((len2_33699 * ({ double t65381 = i_33738; (t65381 + (whole3_33739 ? 0.0 : (0.62 * (num(({ const Value t65379[] = {sd_33698, Value(995.0), Value(({ double t65380 = Jround((num(get(a2_33689, NM(77), SITE(40602))) * 2.0)); (t65380 + i_33738); }))}; call(G.hash_228, undefined, t65379, uint32_t(3)); })) - 0.5)))); })) / n3_33702))); }); double u_33741 = ((num(X_33740) - num(get(a2_33689, NM(77), SITE(40603)))) / len2_33699); Value F6_33742 = ({ const Value t65383[] = {get(a2_33689, NM(236), SITE(40604)), get(b_33690, NM(236), SITE(40605)), Value(u_33741)}; call(G.lerp32_3475, undefined, t65383, uint32_t(3)); }); Value K_33743 = ({ const Value t65384[] = {get(d_33692, NM(236), SITE(40606)), get(c2_33691, NM(236), SITE(40607)), Value(u_33741)}; call(G.lerp32_3475, undefined, t65384, uint32_t(3)); }); double H6_33744 = ({ Value t65385 = element(K_33743, 1.0); (num(t65385) - num(element(F6_33742, 1.0))); }); double ox_33745 = (({ Value t65386 = element(K_33743, 0.0); (num(t65386) - num(element(F6_33742, 0.0))); }) / 2.5); double oz_33746 = (({ Value t65387 = element(K_33743, 2.0); (num(t65387) - num(element(F6_33742, 2.0))); }) / 2.5); Value big3_33747 = ({ const Value t65388[] = {Value((H6_33744 / 3.5))}; call(G.clamp4_224, undefined, t65388, uint32_t(1)); }); double lip_33748 = (equal(get(Q5_33697, NM(158), SITE(40608)), Value(23.0)) ? 0.0 : ({ double t65390 = (num(big3_33747) * Jmin(1.7, (H6_33744 * 0.24))); (t65390 * num(({ Value t65389 = f3959(985.0, (num(X_33740) / 8.5), sd_33698); add(t65389, Value((0.7 * num(f3959(986.0, (num(X_33740) / 2.6), sd_33698))))); }))); })); double rib_33749 = Jpow((1.0 - std::fabs(num(f3959(987.0, (num(X_33740) / num(get(Q5_33697, NM(70), SITE(40609)))), sd_33698)))), 2.0); double rib2_33750 = std::fabs(num(f3959(988.0, (num(X_33740) / (num(get(Q5_33697, NM(70), SITE(40610))) * 0.32)), sd_33698))); double rub2_33751 = ({ double t65395 = ({ double t65393 = (num(get(Q5_33697, NM(203), SITE(40611))) * num(big3_33747)); (t65393 * num(({ const Value t65391[] = {Value(({ double t65392 = (0.2 + (1.2 * num(f3959(989.0, (num(X_33740) / 6.2), sd_33698)))); (t65392 + (0.6 * num(f3959(992.0, (num(X_33740) / 2.1), sd_33698)))); })), Value(0.0), Value(1.3)}; call(G.clamp4_224, undefined, t65391, uint32_t(3)); }))); }); (t65395 * (0.6 + (0.55 * num(({ const Value t65394[] = {sd_33698, Value(997.0), Value(Jround((num(X_33740) * 4.0)))}; call(G.hash_228, undefined, t65394, uint32_t(3)); }))))); }); Value l_33752 = Value(array()); double T03_33753 = Jmax(1.0, (H6_33744 / num(get(Q5_33697, NM(598), SITE(40612))))); Value end_33754 = ((i_33738 <= 0.0) ? element(rough_33695, 0.0) : ((i_33738 >= n3_33702) ? element(rough_33695, 1.0) : Value(1.0))); double m3_33755 = (!truthy(end_33754) ? 1.0 : (whole3_33739 ? f3956(H6_33744, afar2_33696) : mAll_33705));
(void)({ const Value t65396 = G17_33707; ({ const Value t65397[] = {l_33752}; invoke(t65396, NM(2), SITE(40613), t65397, uint32_t(1)); }); });
if (!truthy(end_33754)) {
{
for (Walk t65398(listed({Value(0.0), Value(1.0)})); t65398.next();) { Value e_33756 = t65398.now();
(void)({ const Value t65399 = l_33752; ({ const Value t65400[] = {made(SHAPE(605), {(truthy(e_33756) ? K_33743 : F6_33742), X_33740, Value((num(e_33756) * H6_33744)), Value(f3958(X_33740, (num(e_33756) * H6_33744), mid5_33706, Q5_33697, cut3_33693, sd_33698)), Value(0.5), Value(0.0), Value(H6_33744), null, Value(0.0), null, e_33756})}; invoke(t65399, NM(2), SITE(40614), t65400, uint32_t(1)); }); });
}
continue;
}
}
{ double e_33757 = 0.0;
for (; (e_33757 <= m3_33755); (e_33757 = (e_33757 + 1.0))) {
{
double v_33758 = (e_33757 / m3_33755); double y_33759 = ((e_33757 == m3_33755) ? H6_33744 : Jmax(0.0, (((H6_33744 * 0.985) + lip_33748) * (v_33758 + (((whole3_33739 || !truthy(e_33757)) || (e_33757 >= (m3_33755 - 1.0))) ? 0.0 : ((0.62 / m3_33755) * (num(({ const Value t65402[] = {sd_33698, Value(993.0), Value(Jround((num(X_33740) * 4.0))), Value(e_33757)}; call(G.hash_228, undefined, t65402, uint32_t(4)); })) - 0.5))))))); double bed3_33760 = f3958(X_33740, y_33759, mid5_33706, Q5_33697, cut3_33693, sd_33698); double k_33761 = std::floor(bed3_33760); Value t_33762 = ({ const Value t65403[] = {get(cut3_33693, NM(135), SITE(40615)), Value(k_33761), Value(2.0)}; call(G.hash_228, undefined, t65403, uint32_t(3)); }); Value block7_33763 = ({ const Value t65404[] = {Value(((num(get(cut3_33693, NM(135), SITE(40616))) * 31.0) + k_33761)), Value(std::floor(({ Value t65406 = add(X_33740, Value((3.0 * num(({ const Value t65405[] = {get(cut3_33693, NM(135), SITE(40617)), Value(k_33761), Value(9.0)}; call(G.hash_228, undefined, t65405, uint32_t(3)); }))))); (num(t65406) / ((num(get(Q5_33697, NM(598), SITE(40618))) * 1.3) + 1.1)); }))), Value(4.0)}; call(G.hash_228, undefined, t65404, uint32_t(3)); }); Value stair_33764 = (equal(get(Q5_33697, NM(158), SITE(40619)), Value(21.0)) ? ({ const Value t65407[] = {Value(v_33758), ({ const Value t65408[] = {Value((((k_33761 + 0.5) + (0.5 * num(t_33762))) / T03_33753))}; call(G.clamp4_224, undefined, t65408, uint32_t(1)); }), Value(0.75)}; call(G.mix3_225, undefined, t65407, uint32_t(3)); }) : Value(v_33758));
Value back5_33765 = Value(({ double t65413 = (0.12 + (num(get(Q5_33697, NM(669), SITE(40620))) * num(stair_33764))); (t65413 + (num(big3_33747) * ({ double t65412 = ({ double t65409 = ((num(get(Q5_33697, NM(901), SITE(40621))) * (1.0 - rib_33749)) * (0.45 + (0.4 * v_33758))); (t65409 + ((0.35 * num(get(Q5_33697, NM(901), SITE(40622)))) * rib2_33750)); }); (t65412 + ({ Value t65411 = get(Q5_33697, NM(951), SITE(40623)); (num(t65411) * (({ double t65410 = (0.55 * num(block7_33763)); (t65410 + (0.45 * num(t_33762))); }) - 0.3)); })); }))); }));
if ((e_33757 == 0.0)) {
(void)(back5_33765 = Value(((-0.12) - (0.75 * rub2_33751))));
} else {
if ((y_33759 < rub2_33751)) {
(void)(back5_33765 = Value(({ Value t65415 = back5_33765; Jmin(num(t65415), (((-0.05) - (0.75 * (rub2_33751 - y_33759))) + (0.32 * (num(({ const Value t65414[] = {sd_33698, Value(998.0), Value(Jround((num(X_33740) * 4.0))), Value(e_33757)}; call(G.hash_228, undefined, t65414, uint32_t(4)); })) - 0.5)))); })));
}
}
(void)(back5_33765 = ((e_33757 == m3_33755) ? Value(2.5) : ({ const Value t65416[] = {back5_33765, Value((-0.8)), Value(2.3)}; call(G.clamp4_224, undefined, t65416, uint32_t(3)); })));
if ((e_33757 == (m3_33755 - 1.0))) {
(void)(back5_33765 = ({ const Value t65417[] = {back5_33765, Value(1.0), Value(2.2)}; call(G.clamp4_224, undefined, t65417, uint32_t(3)); }));
}
(void)({ const Value t65418 = l_33752; ({ const Value t65419[] = {made(SHAPE(605), {listed({({ Value t65420 = element(F6_33742, 0.0); add(t65420, Value((ox_33745 * num(back5_33765)))); }), Value(({ Value t65421 = add(element(F6_33742, 1.0), Value(y_33759)); (num(t65421) - ((e_33757 == 0.0) ? 0.08 : 0.0)); })), ({ Value t65422 = element(F6_33742, 2.0); add(t65422, Value((oz_33746 * num(back5_33765)))); })}), X_33740, Value(y_33759), Value(bed3_33760), t_33762, Value(((y_33759 < (rub2_33751 * 1.05)) ? 1.0 : 0.0)), Value(H6_33744), null, Value(0.0), null, Value(v_33758)})}; invoke(t65418, NM(2), SITE(40624), t65419, uint32_t(1)); }); });
}
} }
}
} }
double ax2_33714 = ({ Value t65423 = element(get(b_33690, NM(236), SITE(40625)), 0.0); (num(t65423) - num(element(get(a2_33689, NM(236), SITE(40626)), 0.0))); }); double az_33715 = ({ Value t65424 = element(get(b_33690, NM(236), SITE(40627)), 2.0); (num(t65424) - num(element(get(a2_33689, NM(236), SITE(40628)), 2.0))); }); double al_33716 = ({ const double t65425 = Jhypot(ax2_33714, az_33715); truthy(t65425) ? t65425 : 1.0; }); double dx_33717 = (ax2_33714 / al_33716); double dz_33718 = (az_33715 / al_33716); double ux_33719 = ({ Value t65426 = element(get(d_33692, NM(236), SITE(40629)), 0.0); (num(t65426) - num(element(get(a2_33689, NM(236), SITE(40630)), 0.0))); }); double uz_33720 = ({ Value t65427 = element(get(d_33692, NM(236), SITE(40631)), 2.0); (num(t65427) - num(element(get(a2_33689, NM(236), SITE(40632)), 2.0))); }); double ul_33721 = ({ const double t65428 = Jhypot(ux_33719, uz_33720); truthy(t65428) ? t65428 : 1.0; }); double bx2_33722 = (ux_33719 / ul_33721); double bz_33723 = (uz_33720 / ul_33721);

{ double i_33768 = 1.0;
for (; ({ double t65430 = i_33768; (t65430 < (num(lengthOf(G17_33707, SITE(40633))) - 1.0)); }); (i_33768 = (i_33768 + 1.0))) {
{ double e_33769 = 0.0; double m3_33770 = (num(lengthOf(element(G17_33707, i_33768), SITE(40634))) - 1.0);
for (; (e_33769 <= m3_33770); (e_33769 = (e_33769 + 1.0))) {
{
Value q2_33771 = ({ Value t65432 = element(G17_33707, i_33768); element(t65432, e_33769); }); Value l_33772 = ({ Value t65433 = element(G17_33707, (i_33768 - 1.0)); f3960(t65433, (e_33769 / m3_33770)); }); Value r_33773 = ({ Value t65434 = element(G17_33707, (i_33768 + 1.0)); f3960(t65434, (e_33769 / m3_33770)); }); Value up6_33774 = get(({ Value t65435 = element(G17_33707, i_33768); element(t65435, Jmin(m3_33770, (e_33769 + 1.0))); }), NM(236), SITE(40635)); Value lo_33775 = get(({ Value t65436 = element(G17_33707, i_33768); element(t65436, Jmax(0.0, (e_33769 - 1.0))); }), NM(236), SITE(40636)); double lean5_33778 = ({ double t65439 = ({ double t65437 = f3961(up6_33774, bx2_33722, bz_33723); (t65437 - f3961(lo_33775, bx2_33722, bz_33723)); }); (t65439 / Jmax(0.15, ({ Value t65438 = element(up6_33774, 1.0); (num(t65438) - num(element(lo_33775, 1.0))); }))); }); double deep4_33779 = ({ double t65443 = (({ double t65442 = ({ double t65441 = ({ double t65440 = f3961(l_33772, bx2_33722, bz_33723); (t65440 + f3961(r_33773, bx2_33722, bz_33723)); }); (t65441 + f3961(up6_33774, bx2_33722, bz_33723)); }); (t65442 + f3961(lo_33775, bx2_33722, bz_33723)); }) / 4.0); (t65443 - f3961(get(q2_33771, NM(236), SITE(40637)), bx2_33722, bz_33723)); });
double k_33780 = ({ double t65450 = ({ double t65446 = (1.0 + (0.34 * num(({ const Value t65444[] = {Value(deep4_33779), Value((-0.6)), Value(0.5)}; call(G.clamp4_224, undefined, t65444, uint32_t(3)); })))); (t65446 * (1.0 + (({ Value t65445 = get(Q5_33697, NM(299), SITE(40638)); (num(t65445) * (num(get(q2_33771, NM(147), SITE(40639))) - 0.5)); }) * 2.0))); }); (t65450 * num(({ const Value t65447[] = {Value(0.86), Value(1.04), ({ const Value t65448[] = {get(q2_33771, NM(8), SITE(40640)), Value(0.0), ({ const Value t65449[] = {Value((num(get(q2_33771, NM(215), SITE(40641))) * 0.6)), Value(0.1), Value(3.5)}; call(G.clamp4_224, undefined, t65449, uint32_t(3)); })}; call(G.ease_227, undefined, t65448, uint32_t(3)); })}; call(G.mix3_225, undefined, t65447, uint32_t(3)); }))); });
if (truthy(get(q2_33771, NM(203), SITE(40642)))) {
{
Value h5_33783 = ({ const Value t65451[] = {sd_33698, Value(999.0), Value(Jround((num(get(q2_33771, NM(108), SITE(40643))) * 4.0))), Value(e_33769)}; call(G.hash_228, undefined, t65451, uint32_t(4)); });
(void)({ const Value t65454 = ({ const Value t65452[] = {({ const Value t65453[] = {body3_33709, pale2_33710, Value((0.7 * num(h5_33783)))}; call(G.mixc6_3449, undefined, t65453, uint32_t(3)); }), Value((k_33780 * (0.8 + (0.22 * num(h5_33783)))))}; call(G.dim3_3450, undefined, t65452, uint32_t(2)); }); set(q2_33771, NM(154), t65454, SITE(40644)); t65454; });
(void)({ const Value t65458 = ((less(h5_33783, Value(0.45), 0) && less(get(Q5_33697, NM(71), SITE(40647)), Value(0.2), 1)) ? ({ const Value t65455[] = {f3957(({ const Value t65456[] = {Value((({ Value t65457 = get(q2_33771, NM(108), SITE(40645)); (num(t65457) - num(get(a2_33689, NM(77), SITE(40646)))); }) / len2_33699))}; call(G.clamp4_224, undefined, t65456, uint32_t(1)); }), sc_33687, d_33692, c2_33691), Value(k_33780)}; call(G.dim3_3450, undefined, t65455, uint32_t(2)); }) : dark5_33711); set(q2_33771, NM(1716), t65458, SITE(40648)); t65458; });
(void)({ const double t65459 = (less(h5_33783, Value(0.45), 0) ? 0.36 : 0.2); set(q2_33771, NM(77), Value(t65459), SITE(40649)); t65459; });
}
} else {
{
(void)({ const Value t65462 = ({ const Value t65460[] = {({ const Value t65461[] = {body3_33709, pale2_33710, Value((0.5 * num(get(q2_33771, NM(147), SITE(40650)))))}; call(G.mixc6_3449, undefined, t65461, uint32_t(3)); }), Value(k_33780)}; call(G.dim3_3450, undefined, t65460, uint32_t(2)); }); set(q2_33771, NM(154), t65462, SITE(40651)); t65462; });
Value flat11_33784 = ({ const Value t65463[] = {Value(((lean5_33778 - 0.45) * 1.1))}; call(G.clamp4_224, undefined, t65463, uint32_t(1)); }); Value g_33785 = ((e_33769 >= (m3_33770 - 1.0)) ? Value(((e_33769 == m3_33770) ? 1.0 : 0.55)) : ({ const Value t65464[] = {Value(({ double t65467 = ({ Value t65465 = get(Q5_33697, NM(71), SITE(40652)); (num(t65465) * num(add(flat11_33784, Value((0.35 * num(get(q2_33771, NM(182), SITE(40653)))))))); }); (t65467 * (0.4 + (1.6 * num(({ const Value t65466[] = {sd_33698, Value(994.0), Value((num(get(q2_33771, NM(108), SITE(40654))) / 5.0)), Value((num(get(q2_33771, NM(8), SITE(40655))) / 3.0))}; call(G.noise2_230, undefined, t65466, uint32_t(4)); }))))); }))}; call(G.clamp4_224, undefined, t65464, uint32_t(1)); }));
(void)({ const Value t65468 = g_33785; set(q2_33771, NM(77), t65468, SITE(40656)); t65468; });
(void)({ const Value t65473 = (less(g_33785, Value(0.0), 1) ? ({ const Value t65469[] = {f3957(({ const Value t65470[] = {Value((({ Value t65471 = get(q2_33771, NM(108), SITE(40657)); (num(t65471) - num(get(a2_33689, NM(77), SITE(40658)))); }) / len2_33699))}; call(G.clamp4_224, undefined, t65470, uint32_t(1)); }), sc_33687, d_33692, c2_33691), ({ const Value t65472[] = {Value(k_33780), Value(0.8), Value(1.08)}; call(G.clamp4_224, undefined, t65472, uint32_t(3)); })}; call(G.dim3_3450, undefined, t65469, uint32_t(2)); }) : dark5_33711); set(q2_33771, NM(1716), t65473, SITE(40659)); t65473; });
}
}
}
} }
} }

Value S37_33726 = get(Q5_33697, NM(158), SITE(40660));
{ double i_33801 = 1.0;
for (; ({ double t65475 = i_33801; (t65475 < (num(lengthOf(G17_33707, SITE(40661))) - 2.0)); }); (i_33801 = (i_33801 + 1.0))) {
{
Value A3_33802 = element(G17_33707, i_33801); Value B13_33803 = element(G17_33707, (i_33801 + 1.0)); double ma_33804 = (num(lengthOf(A3_33802, SITE(40662))) - 2.0); double mb_33805 = (num(lengthOf(B13_33803, SITE(40663))) - 2.0);
if ((ma_33804 == mb_33805)) {
{
{ double e_33806 = 0.0;
for (; (e_33806 < ma_33804); (e_33806 = (e_33806 + 1.0))) {
{
Value p_33807 = element(A3_33802, e_33806); Value q2_33808 = element(B13_33803, e_33806); Value r_33809 = element(B13_33803, (e_33806 + 1.0)); Value t_33810 = element(A3_33802, (e_33806 + 1.0));
if (less(({ const Value t65477[] = {sd_33698, Value(996.0), Value(Jround((num(get(p_33807, NM(108), SITE(40664))) * 4.0))), Value(e_33806)}; call(G.hash_228, undefined, t65477, uint32_t(4)); }), Value(0.5), 0)) {
{
(void)f3964(t_33810, p_33807, q2_33808, L3_33688, S37_33726, o_33694, bx2_33722, bz_33723, Q5_33697, dx_33717, dz_33718);
(void)f3964(t_33810, q2_33808, r_33809, L3_33688, S37_33726, o_33694, bx2_33722, bz_33723, Q5_33697, dx_33717, dz_33718);
}
} else {
{
(void)f3964(p_33807, q2_33808, r_33809, L3_33688, S37_33726, o_33694, bx2_33722, bz_33723, Q5_33697, dx_33717, dz_33718);
(void)f3964(p_33807, r_33809, t_33810, L3_33688, S37_33726, o_33694, bx2_33722, bz_33723, Q5_33697, dx_33717, dz_33718);
}
}
}
} }
}
} else {
{ double x_33811 = 0.0; double y_33812 = 0.0;
for (; ((x_33811 < ma_33804) || (y_33812 < mb_33805)); ) {
if (((y_33812 >= mb_33805) || ((x_33811 < ma_33804) && ({ double t65479 = ((x_33811 + 1.0) / ma_33804); (t65479 <= ((y_33812 + 1.0) / mb_33805)); })))) {
{
(void)({ Value t65480 = element(A3_33802, (x_33811 + 1.0)); Value t65481 = element(A3_33802, x_33811); f3964(t65480, t65481, element(B13_33803, y_33812), L3_33688, S37_33726, o_33694, bx2_33722, bz_33723, Q5_33697, dx_33717, dz_33718); });
(x_33811 = (x_33811 + 1.0));
}
} else {
{
(void)({ Value t65482 = element(B13_33803, (y_33812 + 1.0)); Value t65483 = element(A3_33802, x_33811); f3964(t65482, t65483, element(B13_33803, y_33812), L3_33688, S37_33726, o_33694, bx2_33722, bz_33723, Q5_33697, dx_33717, dz_33718); });
(y_33812 = (y_33812 + 1.0));
}
}
} }
}
}
} }
Value D10_33728 = ({ Value t65484 = element(G17_33707, 1.0); element(t65484, (num(lengthOf(element(G17_33707, 1.0), SITE(40665))) - 1.0)); }); Value C6_33729 = ({ Value t65485 = element(G17_33707, (num(lengthOf(G17_33707, SITE(40666))) - 2.0)); element(t65485, (num(lengthOf(element(G17_33707, (num(lengthOf(G17_33707, SITE(40667))) - 2.0)), SITE(40668))) - 1.0)); }); Value top3_33730 = ({ const Value t65488 = ({ const Value t65486 = G17_33707; ({ const Value t65487[] = {Value(1.0), Value((-1.0))}; invoke(t65486, NM(226), SITE(40669), t65487, uint32_t(2)); }); }); ({ const Value t65489[] = {Value(function(w3965, "", 1, {}, 2))}; invoke(t65488, NM(16), SITE(40670), t65489, uint32_t(1)); }); }); double h4_33731 = double(i32(num(lengthOf(top3_33730, SITE(40671)))) >> (u32(1.0) & 31));
{ double i_33814 = 0.0;
for (; ({ double t65491 = (i_33814 + 1.0); less(Value(t65491), lengthOf(top3_33730, SITE(40672)), 0); }); (i_33814 = (i_33814 + 1.0))) {
(void)({ Value t65492 = ((i_33814 < h4_33731) ? D10_33728 : C6_33729); Value t65493 = element(top3_33730, i_33814); f3964(t65492, t65493, element(top3_33730, (i_33814 + 1.0)), L3_33688, S37_33726, o_33694, bx2_33722, bz_33723, Q5_33697, dx_33717, dz_33718); });
} }
(void)f3964(D10_33728, element(top3_33730, h4_33731), C6_33729, L3_33688, S37_33726, o_33694, bx2_33722, bz_33723, Q5_33697, dx_33717, dz_33718);
return undefined;
}
// pumps2 105058
bool f3974(Value T5_33885, Value L3_33886, Value k_33887, Value dock_33888, double n3_33889) { Globals& G = *now_; 
const Value t65637 = T5_33885; needObject(t65637); Value box10_33890 = get(t65637, NM(107), SITE(40758)); Value a2_33891 = get(t65637, NM(120), SITE(40759)); Value q2_33892 = element(G.OLDPUMP_569, k_33887);
if (equal(k_33887, TX(698))) {
{
for (Walk t65638(listed({listed({Value((-0.42)), Value(0.0)}), listed({Value(0.42), Value(1.0)})})); t65638.next();) { const Value t65639 = listOf(t65638.now()); Value u_33901 = element(t65639, 0.0); Value e_33902 = element(t65639, 1.0);
{
Value s2_33903 = add(dock_33888, u_33901); double h4_33904 = (1.1 + (1.05 * (0.35 + (0.5 * num(({ const Value t65640[] = {Value(n3_33889), e_33902, Value(7.0)}; call(G.hash_228, undefined, t65640, uint32_t(3)); }))))));
(void)({ double t65641 = G.P13_3476; f3972(L3_33886, a2_33891, s2_33903, t65641, 0.33, 0.15, 1.06, element(G.DRUMS_570, e_33902), 3.0, Value(1.0), MISSING); });
(void)({ double t65642 = G.P13_3476; Value t65643 = (truthy(e_33902) ? listed({Value(214.0), Value(200.0), Value(120.0)}) : listed({Value(214.0), Value(120.0), Value(84.0)})); f3972(L3_33886, a2_33891, s2_33903, t65642, 0.15, 1.06, h4_33904, t65643, G.UNDER2_3479, undefined, MISSING); });
(void)({ double t65644 = G.P13_3476; f3972(L3_33886, a2_33891, s2_33903, t65644, 0.15, h4_33904, 2.2, listed({Value(198.0), Value(208.0), Value(202.0)}), 3.0, undefined, MISSING); });
(void)({ double t65645 = G.P13_3476; f3972(L3_33886, a2_33891, s2_33903, t65645, 0.2, 2.2, 2.28, listed({Value(96.0), Value(90.0), Value(84.0)}), 3.0, Value(1.0), MISSING); });
}
}
return true;
}
}
if (!truthy(q2_33892)) {
return false;
}
const Value t65646 = listOf(q2_33892); Value b_33893 = element(t65646, 0.0); Value c2_33894 = element(t65646, 1.0); double x02_33895 = (num(dock_33888) - 0.36); Value x12_33896 = add(dock_33888, Value(0.36)); double u0_33897 = (num(dock_33888) - 0.2); Value u1_33898 = add(dock_33888, Value(0.2)); double o0_33899 = (G.P13_3476 - 0.25); double o1_33900 = (G.P13_3476 + 0.25);
(void)({ const Value t65647[] = {Value(x02_33895), x12_33896, Value(o0_33899), Value(o1_33900), Value(0.15), Value(1.4), b_33893}; call(box10_33890, undefined, t65647, uint32_t(7)); });
(void)({ const Value t65648[] = {Value((num(dock_33888) - 0.375)), add(dock_33888, Value(0.375)), Value((G.P13_3476 - 0.265)), Value((G.P13_3476 + 0.265)), Value(0.5), Value(0.8), c2_33894}; call(box10_33890, undefined, t65648, uint32_t(7)); });
(void)({ const Value t65649 = L3_33886; ({ const Value t65650[] = {({ const Value t65651[] = {Value(x02_33895), Value(o0_33899), Value(1.4)}; call(a2_33891, undefined, t65651, uint32_t(3)); }), ({ const Value t65652[] = {Value(x02_33895), Value(o1_33900), Value(1.4)}; call(a2_33891, undefined, t65652, uint32_t(3)); }), ({ const Value t65653[] = {Value(u0_33897), Value((G.P13_3476 + 0.16)), Value(1.68)}; call(a2_33891, undefined, t65653, uint32_t(3)); }), ({ const Value t65654[] = {Value(u0_33897), Value((G.P13_3476 - 0.16)), Value(1.68)}; call(a2_33891, undefined, t65654, uint32_t(3)); }), ({ const Value t65655[] = {b_33893, Value(0.92)}; call(G.dim4_3477, undefined, t65655, uint32_t(2)); }), Value(3.0)}; invoke(t65649, NM(1650), SITE(40760), t65650, uint32_t(6)); }); });
(void)({ const Value t65656 = L3_33886; ({ const Value t65657[] = {({ const Value t65658[] = {x12_33896, Value(o1_33900), Value(1.4)}; call(a2_33891, undefined, t65658, uint32_t(3)); }), ({ const Value t65659[] = {x12_33896, Value(o0_33899), Value(1.4)}; call(a2_33891, undefined, t65659, uint32_t(3)); }), ({ const Value t65660[] = {u1_33898, Value((G.P13_3476 - 0.16)), Value(1.68)}; call(a2_33891, undefined, t65660, uint32_t(3)); }), ({ const Value t65661[] = {u1_33898, Value((G.P13_3476 + 0.16)), Value(1.68)}; call(a2_33891, undefined, t65661, uint32_t(3)); }), ({ const Value t65662[] = {b_33893, Value(0.75)}; call(G.dim4_3477, undefined, t65662, uint32_t(2)); }), Value(3.0)}; invoke(t65656, NM(1650), SITE(40761), t65657, uint32_t(6)); }); });
(void)({ const Value t65663 = L3_33886; ({ const Value t65664[] = {({ const Value t65665[] = {x12_33896, Value(o0_33899), Value(1.4)}; call(a2_33891, undefined, t65665, uint32_t(3)); }), ({ const Value t65666[] = {Value(x02_33895), Value(o0_33899), Value(1.4)}; call(a2_33891, undefined, t65666, uint32_t(3)); }), ({ const Value t65667[] = {Value(u0_33897), Value((G.P13_3476 - 0.16)), Value(1.68)}; call(a2_33891, undefined, t65667, uint32_t(3)); }), ({ const Value t65668[] = {u1_33898, Value((G.P13_3476 - 0.16)), Value(1.68)}; call(a2_33891, undefined, t65668, uint32_t(3)); }), ({ const Value t65669[] = {b_33893, Value(0.85)}; call(G.dim4_3477, undefined, t65669, uint32_t(2)); }), Value(3.0)}; invoke(t65663, NM(1650), SITE(40762), t65664, uint32_t(6)); }); });
(void)({ const Value t65670 = L3_33886; ({ const Value t65671[] = {({ const Value t65672[] = {Value(x02_33895), Value(o1_33900), Value(1.4)}; call(a2_33891, undefined, t65672, uint32_t(3)); }), ({ const Value t65673[] = {x12_33896, Value(o1_33900), Value(1.4)}; call(a2_33891, undefined, t65673, uint32_t(3)); }), ({ const Value t65674[] = {u1_33898, Value((G.P13_3476 + 0.16)), Value(1.68)}; call(a2_33891, undefined, t65674, uint32_t(3)); }), ({ const Value t65675[] = {Value(u0_33897), Value((G.P13_3476 + 0.16)), Value(1.68)}; call(a2_33891, undefined, t65675, uint32_t(3)); }), ({ const Value t65676[] = {b_33893, Value(0.95)}; call(G.dim4_3477, undefined, t65676, uint32_t(2)); }), Value(3.0)}; invoke(t65670, NM(1650), SITE(40763), t65671, uint32_t(6)); }); });
for (Walk t65677(listed({Value((-1.0)), Value(1.0)})); t65677.next();) { Value e_33905 = t65677.now();
{

(void)f3977((-0.2), 1.0, 0.4, 0.34, 0.262, listed({Value(238.0), Value(236.0), Value(226.0)}), e_33905, a2_33891, dock_33888, L3_33886);
(void)f3977((-0.012), 1.15, 0.024, 0.15, 0.268, listed({Value(70.0), Value(66.0), Value(64.0)}), e_33905, a2_33891, dock_33888, L3_33886);
(void)f3977(0.22, 0.84, 0.1, 0.3, 0.262, listed({Value(52.0), Value(54.0), Value(58.0)}), e_33905, a2_33891, dock_33888, L3_33886);
(void)f3977(0.24, 0.92, 0.05, 0.34, 0.28, listed({Value(150.0), Value(154.0), Value(156.0)}), e_33905, a2_33891, dock_33888, L3_33886);
Value H6_33908 = listed({listed({Value(0.41), Value(1.36)}), listed({Value(0.43), Value(0.68)}), listed({Value(0.36), Value(0.485)}), listed({Value(0.27), Value(0.52)}), listed({Value(0.265), Value(0.92)})});
{ double n4_33922 = 1.0;
for (; ({ double t65679 = n4_33922; less(Value(t65679), lengthOf(H6_33908, SITE(40764)), 0); }); (n4_33922 = (n4_33922 + 1.0))) {
{
const Value t65680 = listOf(element(H6_33908, (n4_33922 - 1.0))); Value p_33923 = element(t65680, 0.0); Value r_33924 = element(t65680, 1.0); const Value t65681 = listOf(element(H6_33908, n4_33922)); Value t_33925 = element(t65681, 0.0); Value w_33926 = element(t65681, 1.0); double g_33927 = ({ double t65682 = (num(t_33925) - num(p_33923)); Jhypot(t65682, (num(w_33926) - num(r_33924))); }); double u_33928 = (((num(w_33926) - num(r_33924)) / g_33927) * 0.02); double v_33929 = (((-(num(t_33925) - num(p_33923))) / g_33927) * 0.02);
(void)({ Value t65683 = listed({listed({Value((num(p_33923) - u_33928)), Value((num(r_33924) - v_33929))}), listed({add(p_33923, Value(u_33928)), add(r_33924, Value(v_33929))}), listed({add(t_33925, Value(u_33928)), add(w_33926, Value(v_33929))}), listed({Value((num(t_33925) - u_33928)), Value((num(w_33926) - v_33929))})}); f3975(t65683, 0.31, listed({Value(34.0), Value(36.0), Value(38.0)}), e_33905, a2_33891, dock_33888, L3_33886); });
(void)({ Value t65684 = listed({listed({add(p_33923, Value(u_33928)), add(r_33924, Value(v_33929))}), listed({Value((num(p_33923) - u_33928)), Value((num(r_33924) - v_33929))}), listed({Value((num(t_33925) - u_33928)), Value((num(w_33926) - v_33929))}), listed({add(t_33925, Value(u_33928)), add(w_33926, Value(v_33929))})}); f3975(t65684, 0.31, listed({Value(34.0), Value(36.0), Value(38.0)}), e_33905, a2_33891, dock_33888, L3_33886); });
}
} }
}
}
(void)({ double t65685 = G.P13_3476; Value t65686 = listed({Value(246.0), Value(236.0), Value(208.0)}); f3972(L3_33886, a2_33891, dock_33888, t65685, 0.11, 1.68, 1.86, t65686, G.UNDER2_3479, Value(0.0), 0.23); });
(void)({ double t65687 = G.P13_3476; Value t65688 = listed({Value(250.0), Value(242.0), Value(218.0)}); f3972(L3_33886, a2_33891, dock_33888, t65687, 0.23, 1.86, 2.08, t65688, G.UNDER2_3479, Value(1.0), 0.1); });
return true;
}
// bank5 105401
Value f3993(Value w_34080, Value X_34081, Value z_34082, Value h4_34083) { Globals& G = *now_; 
for (Walk t65970(({ const Value t65971[] = {w_34080, X_34081}; call(G.near9_3509, undefined, t65971, uint32_t(2)); })); t65970.next();) { Value g_34084 = t65970.now();
{
if ((less(X_34081, Value(({ Value t65972 = get(g_34084, NM(77), SITE(40950)); (num(t65972) - G.REACH5_3501); })), 0) || less(X_34081, ({ Value t65973 = get(g_34084, NM(75), SITE(40951)); add(t65973, Value(G.REACH5_3501)); }), 1))) {
continue;
}
double d_34085 = (num(z_34082) - num(({ const Value t65974[] = {({ const Value t65975 = w_34080; ({ const Value t65976[] = {X_34081}; invoke(t65975, NM(141), SITE(40952), t65976, uint32_t(1)); }); })}; call(G.farOf_243, undefined, t65974, uint32_t(1)); })));
if (((d_34085 <= 0.6) || (d_34085 > 170.0))) {
continue;
}
bool inn_34086 = (less(X_34081, get(g_34084, NM(77), SITE(40953)), 3) && less(X_34081, get(g_34084, NM(75), SITE(40954)), 2)); Value H6_34087 = ({ const Value t65977 = w_34080; ({ const Value t65978[] = {X_34081}; invoke(t65977, NM(40), SITE(40955), t65978, uint32_t(1)); }); }); double n3_34088 = ({ double t65981 = (1.6 * num(({ const Value t65979[] = {get(w_34080, NM(131), SITE(40956)), Value(850.0), Value((num(X_34081) / 60.0))}; call(G.noise_229, undefined, t65979, uint32_t(3)); }))); (t65981 + (0.7 * num(({ const Value t65980[] = {get(w_34080, NM(131), SITE(40957)), Value(851.0), Value((num(X_34081) / 13.0))}; call(G.noise_229, undefined, t65980, uint32_t(3)); })))); }); double up6_34089 = ((17.0 * (1.0 - std::exp(((-d_34085) / 24.0)))) + (n3_34088 * num(({ const Value t65982[] = {Value(d_34085), Value(3.0), Value(14.0)}; call(G.ease_227, undefined, t65982, uint32_t(3)); }))));
Value y_34090 = undefined;
if (inn_34086) {
(void)(y_34090 = Value(((num(add(H6_34087, Value(G.TOP4_3503))) - 0.1) + up6_34089)));
} else {
{
Value k_34091 = (less(X_34081, get(g_34084, NM(77), SITE(40962)), 0) ? ({ const Value t65983[] = {X_34081, Value(({ Value t65984 = get(g_34084, NM(77), SITE(40958)); (num(t65984) - G.REACH5_3501); })), get(g_34084, NM(77), SITE(40959))}; call(G.ease_227, undefined, t65983, uint32_t(3)); }) : Value((1.0 - num(({ const Value t65985[] = {X_34081, get(g_34084, NM(75), SITE(40960)), ({ Value t65986 = get(g_34084, NM(75), SITE(40961)); add(t65986, Value(G.REACH5_3501)); })}; call(G.ease_227, undefined, t65985, uint32_t(3)); })))));
(void)(y_34090 = add(H6_34087, Value((num(k_34091) * (({ double t65988 = G.TOP4_3503; (t65988 * num(({ const Value t65987[] = {Value(d_34085), Value(0.0), Value((6.0 + (10.0 * (1.0 - num(k_34091)))))}; call(G.ease_227, undefined, t65987, uint32_t(3)); }))); }) + up6_34089)))));
if (less(k_34091, Value(0.02), 0)) {
continue;
}
}
}
(void)(h4_34083 = Value(({ Value t65992 = h4_34083; Jmax(num(t65992), num(({ const Value t65989[] = {y_34090, Value(({ Value t65990 = y_34090; Jmin(num(t65990), num(h4_34083)); })), ({ const Value t65991[] = {Value(d_34085), Value(55.0), Value(160.0)}; call(G.ease_227, undefined, t65991, uint32_t(3)); })}; call(G.mix3_225, undefined, t65989, uint32_t(3)); }))); })));
}
}
return h4_34083;
}
// g 106205
double f4055(double v_34570, double s__34571, double w0_34554) { 
return (((s__34571 * w0_34554) * 0.5) * Jpow((1.0 - (v_34570 / 5.0)), 0.7));
}
// Y 106301
double f4065(Value v_34663, double h4_34633, double high4_34634, double k_34639) { 
return ((h4_34633 + (high4_34634 * 0.2)) + (num(v_34663) * k_34639));
}
// P15 106417
Value f4078(double u_34774, double v_34775, double x02_34769, double d_34727, double y12_34771, Box* frame5_34705) { 
return listed({Value((x02_34769 - ((d_34727 * u_34774) * 0.52))), Value((((y12_34771 - 0.02) - (v_34775 * 0.32)) + (0.05 * std::sin(num(add(Value((u_34774 * 5.0)), frame5_34705->v))))))});
}
// skin2 108590
Value f4092(Value site_34899, Value a2_34900, Value b_34901, Value finish2_34902) { Globals& G = *now_; if (missing(finish2_34902)) finish2_34902 = Value((-999.0)); 
Value out10_34903 = Value(array()); const Value t67291 = listOf(G.EDGE2_3596); Value L3_34904 = element(t67291, 0.0); Value R4_34905 = element(t67291, 1.0); Value q2_34906 = get(site_34899, NM(503), SITE(41602));
if (((equal(q2_34906, TX(32)) || equal(q2_34906, TX(2450))) || equal(q2_34906, TX(2451)))) {
{
double d_34928 = (equal(q2_34906, TX(2451)) ? 10.0 : 5.0);
(void)f4094(d_34928, 0.0, Value(function(w4098, "", 3, {q2_34906, L3_34904, R4_34905, out10_34903, Value(d_34928)}, 2)), a2_34900, b_34901);
(void)f4097(Value((-1.85)), MISSING, MISSING, out10_34903, a2_34900, b_34901);
}
}
if ((equal(q2_34906, TX(39)) || equal(q2_34906, TX(2452)))) {
{
(void)f4094(9.0, 1.0, Value(function(w4099, "", 3, {q2_34906, L3_34904, out10_34903}, 2)), a2_34900, b_34901);
if (equal(q2_34906, TX(39))) {
(void)f4094(17.0, 2.0, Value(function(w4100, "", 3, {out10_34903, L3_34904, R4_34905}, 2)), a2_34900, b_34901);
} else {
(void)f4094(46.0, 3.0, Value(function(w4101, "", 3, {out10_34903}, 2)), a2_34900, b_34901);
}
}
}
if (equal(q2_34906, TX(499))) {
{
Value lime_34953 = listed({Value(212.0), Value(206.0), Value(188.0)}); Value EARTH2_34954 = listed({Value(150.0), Value(122.0), Value(88.0)});

(void)f4094(58.0, 8.0, Value(function(w4109, "", 3, {L3_34904, R4_34905, out10_34903}, 2)), a2_34900, b_34901);
(void)f4094(8.0, 9.0, Value(function(w4110, "", 3, {L3_34904, out10_34903}, 2)), a2_34900, b_34901);
(void)f4094(6.0, 10.0, Value(function(w4112, "", 3, {L3_34904, out10_34903}, 2)), a2_34900, b_34901);

for (Walk t67292(listed({listed({Value(19.5), Value(5.4), Value((-1.45)), Value(3.1)}), listed({Value(92.0), Value(6.4), Value((-6.2)), Value(3.4)}), listed({Value(205.0), Value(4.6), Value((-1.2)), Value(2.8)}), listed({Value(318.0), Value(6.0), Value((-5.4)), Value(3.0)})})); t67292.next();) { const Value t67293 = listOf(t67292.now()); Value X_35023 = element(t67293, 0.0); Value l_35024 = element(t67293, 1.0); Value o_35025 = element(t67293, 2.0); Value w_35026 = element(t67293, 3.0);
if ((({ Value t67294 = add(X_35023, l_35024); less(t67294, Value((num(a2_34900) - 8.0)), 1); }) && less(X_35023, add(b_34901, Value(1.0)), 0))) {
(void)f4113(X_35023, l_35024, o_35025, w_35026, out10_34903);
}
}
(void)f4094(17.0, 11.0, Value(function(w4114, "", 3, {L3_34904, out10_34903}, 2)), a2_34900, b_34901);
if (truthy(({ const Value t67295 = get(site_34899, NM(1752), SITE(41603)); !t67295.none() ? t67295 : Value(1.0); }))) {
{
if (((131.0 >= (num(a2_34900) - 1.0)) && less(Value(131.0), b_34901, 0))) {
{
(void)({ const Value t67296 = out10_34903; ({ const Value t67297[] = {made(SHAPE(612), {listed({listed({Value(128.6), L3_34904}), listed({Value(134.0), L3_34904}), listed({Value(134.6), R4_34905}), listed({Value(129.2), R4_34905})}), listed({Value(0.7), Value(0.69), Value(0.67)}), Value(1.0)})}; invoke(t67296, NM(2), SITE(41604), t67297, uint32_t(1)); }); });
(void)({ const Value t67298 = out10_34903; ({ const Value t67299[] = {made(SHAPE(612), {listed({listed({Value(130.0), L3_34904}), listed({Value(132.4), L3_34904}), listed({Value(132.8), R4_34905}), listed({Value(130.5), R4_34905})}), listed({Value(0.86), Value(0.85), Value(0.83)}), Value(1.0)})}; invoke(t67298, NM(2), SITE(41605), t67299, uint32_t(1)); }); });
}
}
if (((66.0 >= (num(a2_34900) - 1.0)) && less(Value(66.0), b_34901, 0))) {
{
double k_35037 = 0.07; Value c2_35038 = listed({Value(82.0), Value(78.0), Value(73.0)});
for (Walk t67300(listed({listed({Value(65.4), Value(65.75), Value(0.004), Value(k_35037), Value(1.12)}), listed({Value(65.75), Value(66.25), Value(k_35037), Value(k_35037), Value(1.0)}), listed({Value(66.25), Value(66.6), Value(k_35037), Value(0.004), Value(0.74)})})); t67300.next();) { const Value t67301 = listOf(t67300.now()); Value x02_35039 = element(t67301, 0.0); Value x12_35040 = element(t67301, 1.0); Value y02_35041 = element(t67301, 2.0); Value y12_35042 = element(t67301, 3.0); Value g_35043 = element(t67301, 4.0);
(void)({ Value t67303 = listed({listed({x02_35039, L3_34904}), listed({x12_35040, L3_34904}), listed({x12_35040, R4_34905}), listed({x02_35039, R4_34905})}); Value t67304 = ({ const Value t67302[] = {c2_35038, g_35043}; call(G.dim8_3573, undefined, t67302, uint32_t(2)); }); f4103(t67303, t67304, 6.0, listed({y02_35041, y12_35042, y12_35042, y02_35041}), out10_34903); });
}
{ double i_35044 = 0.0;
for (; (i_35044 < 8.0); (i_35044 = (i_35044 + 1.0))) {
if (!(i_35044 == 3.0)) {
{
Value o_35045 = ({ Value t67308 = ({ Value t67306 = add(L3_34904, Value(0.5)); add(t67306, Value((i_35044 * 1.24))); }); add(t67308, Value((0.1 * num(({ const Value t67307[] = {Value(i_35044), Value(651.0)}; call(G.hash_228, undefined, t67307, uint32_t(2)); }))))); }); double w_35046 = (0.4 + (0.16 * num(({ const Value t67309[] = {Value(i_35044), Value(652.0)}; call(G.hash_228, undefined, t67309, uint32_t(2)); }))));
(void)({ Value t67311 = listed({listed({Value(65.45), o_35045}), listed({Value(65.75), add(o_35045, Value(0.05))}), listed({Value(65.75), add(o_35045, Value(w_35046))}), listed({Value(65.45), Value((num(add(o_35045, Value(w_35046))) - 0.06))})}); Value t67312 = ({ const Value t67310[] = {lime_34953, Value(0.8)}; call(G.dim8_3573, undefined, t67310, uint32_t(2)); }); f4103(t67311, t67312, 7.0, listed({Value(0.02), Value((k_35037 + 0.006)), Value((k_35037 + 0.006)), Value(0.02)}), out10_34903); });
(void)({ Value t67314 = listed({listed({Value(65.75), add(o_35045, Value(0.05))}), listed({Value(66.2), add(o_35045, Value(0.1))}), listed({Value(66.2), add(add(o_35045, Value(w_35046)), Value(0.04))}), listed({Value(65.75), add(o_35045, Value(w_35046))})}); Value t67315 = ({ const Value t67313[] = {lime_34953, Value(0.76)}; call(G.dim8_3573, undefined, t67313, uint32_t(2)); }); f4103(t67314, t67315, 7.0, listed({Value((k_35037 + 0.006)), Value((k_35037 + 0.006)), Value((k_35037 + 0.006)), Value((k_35037 + 0.006))}), out10_34903); });
}
}
} }
}
}
}
}
(void)f4094(1.6, 12.0, Value(function(w4115, "", 3, {L3_34904, R4_34905, EARTH2_34954, out10_34903}, 2)), a2_34900, b_34901);
(void)f4094(12.0, 13.0, Value(function(w4117, "", 3, {L3_34904, R4_34905, out10_34903}, 2)), a2_34900, b_34901);
if (less(a2_34900, Value(24.0), 0)) {
{
for (Walk t67316(listed({listed({Value((-0.8)), Value(0.4), Value(9.0), Value(0.5)}), listed({Value(0.76), Value(0.5), Value(6.5), Value(0.56)}), listed({Value((-4.5)), Value(0.3), Value(7.5), Value(0.54)}), listed({Value((-2.95)), Value(0.6), Value(11.0), Value(0.6)}), listed({Value(0.7), Value(9.0), Value(6.0), Value(0.72)})})); t67316.next();) { const Value t67317 = listOf(t67316.now()); Value o_35071 = element(t67317, 0.0); Value x_35072 = element(t67317, 1.0); Value l_35073 = element(t67317, 2.0); Value v_35074 = element(t67317, 3.0);
if ((less(x_35072, a2_34900, 3) && less(x_35072, b_34901, 0))) {
(void)({ const Value t67318 = out10_34903; ({ const Value t67319[] = {made(SHAPE(613), {listed({listed({x_35072, o_35071}), listed({add(x_35072, Value((num(l_35073) * 0.5))), add(o_35071, Value(0.05))}), listed({add(x_35072, l_35073), ({ Value t67320 = add(o_35071, Value(0.02)); add(t67320, Value((0.12 * (num(v_35074) - 0.5)))); })})}), Value(0.19), listed({v_35074, v_35074, v_35074}), Value(2.0)})}; invoke(t67318, NM(2), SITE(41606), t67319, uint32_t(1)); }); });
}
}
}
}
if ((less(a2_34900, Value(1.0), 0) && less(b_34901, Value((-1.0)), 1))) {
{ double i_35075 = 0.0;
for (; (i_35075 < 8.0); (i_35075 = (i_35075 + 1.0))) {
{
Value o0_35076 = ({ Value t67322 = add(L3_34904, Value(0.5)); add(t67322, Value((i_35075 * 1.2))); }); double w_35078 = (0.1 + (0.05 * num(({ const Value t67323[] = {Value(i_35075), Value(659.0)}; call(G.hash_228, undefined, t67323, uint32_t(2)); }))));
(void)({ Value t67325 = listed({listed({Value((f4118(i_35075) - w_35078)), o0_35076}), listed({Value((f4118(i_35075) + w_35078)), o0_35076}), listed({Value((f4118((i_35075 + 1.0)) + w_35078)), add(o0_35076, Value(1.16))}), listed({Value((f4118((i_35075 + 1.0)) - w_35078)), add(o0_35076, Value(1.16))})}); f4103(t67325, ({ const Value t67324[] = {lime_34953, Value((truthy(double(i32(i_35075) & i32(1.0))) ? 0.93 : 1.0))}; call(G.dim8_3573, undefined, t67324, uint32_t(2)); }), 7.0, undefined, out10_34903); });
if ((i_35075 < 5.0)) {
(void)({ Value t67327 = listed({listed({Value((f4118(i_35075) - 0.62)), add(o0_35076, Value(0.1))}), listed({Value((f4118(i_35075) - 0.52)), add(o0_35076, Value(0.1))}), listed({Value((f4118((i_35075 + 1.0)) - 0.5)), add(o0_35076, Value(1.2))}), listed({Value((f4118((i_35075 + 1.0)) - 0.6)), add(o0_35076, Value(1.2))})}); f4103(t67327, ({ const Value t67326[] = {lime_34953, Value(0.8)}; call(G.dim8_3573, undefined, t67326, uint32_t(2)); }), 7.0, undefined, out10_34903); });
}
}
} }
}
{

(void)f4094(1.5, 14.0, Value(function(w4121, "", 3, {lime_34953, out10_34903}, 2)), a2_34900, b_34901);
if ((less(Value(86.0), a2_34900, 3) && less(Value(86.0), b_34901, 0))) {
for (Walk t67328(listed({listed({Value(86.2), Value((-2.75)), Value(0.26)}), listed({Value(86.9), Value((-2.5)), Value(0.11)}), listed({Value(87.3), Value((-2.9)), Value(0.08)}), listed({Value(85.6), Value((-3.1)), Value(0.07)})})); t67328.next();) { const Value t67329 = listOf(t67328.now()); Value x_35089 = element(t67329, 0.0); Value o_35090 = element(t67329, 1.0); Value r_35091 = element(t67329, 2.0);
(void)f4103(listed({listed({Value((num(x_35089) - num(r_35091))), Value((num(o_35090) - (num(r_35091) * 0.5)))}), listed({add(x_35089, Value((num(r_35091) * 0.4))), Value((num(o_35090) - num(r_35091)))}), listed({add(x_35089, r_35091), add(o_35090, Value((num(r_35091) * 0.6)))}), listed({Value((num(x_35089) - (num(r_35091) * 0.5))), add(o_35090, r_35091)})}), lime_34953, 7.0, undefined, out10_34903);
}
}
}
if ((less(finish2_34902, a2_34900, 3) && less(finish2_34902, b_34901, 0))) {
{
{ Box* i_35092 = box(Value(0.0));
for (bool t67330 = false;; t67330 = true) { if (t67330) { i_35092 = box(i_35092->v); (i_35092->v = Value((num(i_35092->v) + 1.0)));
 } if (!less(i_35092->v, Value(11.0), 0)) break;
for (Walk t67331(listed({Value(0.0), Value(1.0)})); t67331.next();) { Value j_35093 = t67331.now();
if (truthy(double(i32(num(add(i_35092->v, j_35093))) & i32(1.0)))) {
{
double w_35094 = (((num(R4_34905) - num(L3_34904)) - 0.8) / 11.0); Value o_35095 = ({ Value t67332 = add(L3_34904, Value(0.4)); add(t67332, Value((num(i_35092->v) * w_35094))); }); Value g_35096 = Value(function(w4123, "g", 0, {Value(reinterpret_cast<uint64_t>(i_35092), 0), j_35093}, 2)); Value x_35097 = add(finish2_34902, Value((num(j_35093) * 0.74)));
(void)({ Value t67346 = listed({listed({add(x_35097, ({ const Value t67333[] = {Value(0.0)}; call(g_35096, undefined, t67333, uint32_t(1)); })), add(o_35095, ({ const Value t67334[] = {Value(1.0)}; call(g_35096, undefined, t67334, uint32_t(1)); }))}), listed({({ Value t67336 = add(x_35097, Value(0.72)); add(t67336, ({ const Value t67335[] = {Value(2.0)}; call(g_35096, undefined, t67335, uint32_t(1)); })); }), add(o_35095, ({ const Value t67337[] = {Value(3.0)}; call(g_35096, undefined, t67337, uint32_t(1)); }))}), listed({({ Value t67339 = add(x_35097, Value(0.74)); add(t67339, ({ const Value t67338[] = {Value(4.0)}; call(g_35096, undefined, t67338, uint32_t(1)); })); }), ({ Value t67341 = add(o_35095, Value(w_35094)); add(t67341, ({ const Value t67340[] = {Value(5.0)}; call(g_35096, undefined, t67340, uint32_t(1)); })); })}), listed({add(x_35097, ({ const Value t67342[] = {Value(6.0)}; call(g_35096, undefined, t67342, uint32_t(1)); })), ({ Value t67344 = add(o_35095, Value(w_35094)); add(t67344, ({ const Value t67343[] = {Value(7.0)}; call(g_35096, undefined, t67343, uint32_t(1)); })); })})}); f4103(t67346, ({ const Value t67345[] = {lime_34953, Value((truthy(double(i32(num(i_35092->v)) & i32(2.0))) ? 0.95 : 1.02))}; call(G.dim8_3573, undefined, t67345, uint32_t(2)); }), 7.0, undefined, out10_34903); });
}
}
}
} }
}
}
(void)({ const Value t67347 = out10_34903; ({ const Value t67348[] = {Value(function(w4124, "", 2, {}, 2))}; invoke(t67347, NM(67), SITE(41607), t67348, uint32_t(1)); }); });
}
}
if (equal(q2_34906, TX(2453))) {
{
(void)f4094(8.0, 11.0, Value(function(w4125, "", 3, {L3_34904, R4_34905, out10_34903}, 2)), a2_34900, b_34901);
(void)f4097(Value((-1.85)), 0.78, 0.03, out10_34903, a2_34900, b_34901);
for (Walk t67349(listed({Value((-0.78)), Value(0.78), Value((-4.48)), Value((-2.92))})); t67349.next();) { Value o_35109 = t67349.now();
(void)f4097(o_35109, 0.93, 0.34, out10_34903, a2_34900, b_34901);
}
(void)f4094(11.0, 12.0, Value(function(w4126, "", 3, {L3_34904, R4_34905, out10_34903}, 2)), a2_34900, b_34901);
(void)f4094(24.0, 13.0, Value(function(w4127, "", 2, {out10_34903}, 2)), a2_34900, b_34901);
if (((48.0 >= (num(a2_34900) - 1.0)) && less(Value(48.0), b_34901, 0))) {
{
(void)({ const Value t67350 = out10_34903; ({ const Value t67351[] = {made(SHAPE(614), {listed({listed({Value(47.84), L3_34904}), listed({Value(48.16), L3_34904}), listed({Value(48.16), R4_34905}), listed({Value(47.84), R4_34905})}), listed({Value(122.0), Value(127.0), Value(130.0)})})}; invoke(t67350, NM(2), SITE(41608), t67351, uint32_t(1)); }); });
(void)f4096(Value(48.0), 0.4, 0.05, out10_34903, L3_34904, R4_34905);
{ double i_35127 = 0.0;
for (; (i_35127 < 17.0); (i_35127 = (i_35127 + 1.0))) {
for (Walk t67353(listed({Value(47.88), Value(48.07)})); t67353.next();) { Value x_35128 = t67353.now();
(void)({ const Value t67354 = out10_34903; ({ const Value t67355[] = {made(SHAPE(614), {listed({listed({x_35128, ({ Value t67356 = add(L3_34904, Value(0.3)); add(t67356, Value((i_35127 * 0.6))); })}), listed({add(x_35128, Value(0.06)), ({ Value t67357 = add(L3_34904, Value(0.3)); add(t67357, Value((i_35127 * 0.6))); })}), listed({add(x_35128, Value(0.06)), ({ Value t67358 = add(L3_34904, Value(0.42)); add(t67358, Value((i_35127 * 0.6))); })}), listed({x_35128, ({ Value t67359 = add(L3_34904, Value(0.42)); add(t67359, Value((i_35127 * 0.6))); })})}), listed({Value(58.0), Value(60.0), Value(62.0)})})}; invoke(t67354, NM(2), SITE(41609), t67355, uint32_t(1)); }); });
}
} }
}
}

if ((less(a2_34900, Value(1.0), 0) && less(b_34901, Value((-1.0)), 1))) {
(void)f4128((-0.09), 0.18, 1.0, L3_34904, R4_34905, out10_34903);
}
if ((((100.584 >= (num(a2_34900) - 1.0)) && less(Value(100.584), b_34901, 0)) && equal(get(site_34899, NM(1360), SITE(41610)), Value(5.0)))) {
(void)f4128(100.584, 0.26, 2.0, L3_34904, R4_34905, out10_34903);
}
if (((30.0 >= (num(a2_34900) - 6.0)) && less(Value(30.0), b_34901, 0))) {
{
(void)f4093(Value(27.6), Value(1.7), 3.4, 1.3, listed({Value(0.74), Value(0.76), Value(0.78)}), MISSING, out10_34903);
(void)f4093(Value(28.4), Value(2.0), 1.8, 0.7, listed({Value(0.62), Value(0.65), Value(0.68)}), MISSING, out10_34903);
}
}
}
}
if (equal(q2_34906, TX(1797))) {
{
(void)f4094(13.0, 4.0, Value(function(w4129, "", 3, {L3_34904, R4_34905, out10_34903}, 2)), a2_34900, b_34901);
(void)f4094(31.0, 5.0, Value(function(w4130, "", 3, {out10_34903, L3_34904, R4_34905}, 2)), a2_34900, b_34901);
}
}
if (equal(q2_34906, TX(2454))) {
{
for (Walk t67360(listed({Value((-0.78)), Value(0.78), Value((-4.48)), Value((-2.92))})); t67360.next();) { Value o_35149 = t67360.now();
(void)f4097(o_35149, 0.93, 0.5, out10_34903, a2_34900, b_34901);
}
(void)f4094(4.0, 6.0, Value(function(w4131, "", 3, {L3_34904, R4_34905, out10_34903}, 2)), a2_34900, b_34901);
}
}
if (equal(q2_34906, TX(1798))) {
{
for (Walk t67361(listed({Value((-0.78)), Value(0.78), Value((-4.48)), Value((-2.92))})); t67361.next();) { Value o_35157 = t67361.now();
(void)f4097(o_35157, 1.1, 0.45, out10_34903, a2_34900, b_34901);
}
(void)f4094(6.0, 7.0, Value(function(w4132, "", 3, {L3_34904, out10_34903}, 2)), a2_34900, b_34901);
}
}
if ((equal(get(site_34899, NM(66), SITE(41611)), Value(1.0)) && less(a2_34900, Value(30.0), 0))) {
for (Walk t67362(listed({Value((-0.8)), Value(0.8), Value((-4.5)), Value((-2.9))})); t67362.next();) { Value o_35162 = t67362.now();
{ double i_35163 = 0.0;
for (; (i_35163 < 5.0); (i_35163 = (i_35163 + 1.0))) {
{
Value X_35164 = ({ double t67365 = ((-3.0) + (i_35163 * 4.2)); add(Value(t67365), ({ const Value t67364[] = {Value(i_35163), Value(660.0), Value((num(o_35162) * 10.0))}; call(G.hash_228, undefined, t67364, uint32_t(3)); })); }); double v_35165 = (equal(q2_34906, TX(2454)) ? 0.8 : 0.78);
if ((less(add(X_35164, Value(5.0)), a2_34900, 1) && less(X_35164, b_34901, 0))) {
(void)({ const Value t67366 = out10_34903; ({ const Value t67367[] = {made(SHAPE(615), {listed({listed({X_35164, Value((num(o_35162) - 0.16))}), listed({add(X_35164, Value(4.5)), Value((num(o_35162) - 0.12))}), listed({add(X_35164, Value(4.5)), add(o_35162, Value(0.12))}), listed({X_35164, add(o_35162, Value(0.16))})}), listed({Value((v_35165 + (i_35163 * 0.04))), Value((v_35165 + (i_35163 * 0.04))), Value((v_35165 + (i_35163 * 0.035)))})})}; invoke(t67366, NM(2), SITE(41612), t67367, uint32_t(1)); }); });
}
}
} }
}
}
return out10_34903;
}
// U2 111634
Value f4250(Value x_36065, Value y_36066, Value card4_36046, double W9_36055, double T5_36056) { 
return listed({Value(((num(x_36065) - num(get(card4_36046, NM(237), SITE(43166)))) / W9_36055)), Value(((num(get(card4_36046, NM(240), SITE(43167))) - num(y_36066)) / T5_36056))});
}
Value w4250(const Call& c) { (void)c; const Value card4_36046 = c.fn->held_()[0]; const double W9_36055 = num(c.fn->held_()[1]); const double T5_36056 = num(c.fn->held_()[2]); return Value(f4250(c[0], c[1], card4_36046, W9_36055, T5_36056)); }
// nor 111724
Value f4280(Value x_36237, double y_36238, double b_36239, Box* ex_36074, Box* eb_36075) { 
Value v_36240 = listed({Value(({ double t69719 = (num(element(ex_36074->v, 0.0)) * num(x_36237)); (t69719 + (num(element(eb_36075->v, 0.0)) * b_36239)); })), Value(y_36238), Value(({ double t69720 = (num(element(ex_36074->v, 1.0)) * num(x_36237)); (t69720 + (num(element(eb_36075->v, 1.0)) * b_36239)); }))}); double g_36241 = num(({ const Value t69723 = ({ const Value t69721 = global(NM(14), SITE(43280)); ({ Arr* t69722 = array(1); spread(t69722, v_36240); const Value t69722r = invoke(t69721, NM(1778), SITE(43281), t69722->a, uint32_t(t69722->n)); keep(t69722); t69722r; }); }); truthy(t69723) ? t69723 : Value(1.0); }));
return ({ const Value t69724 = v_36240; ({ const Value t69725[] = {Value(function(w4281, "", 1, {Value(g_36241)}, 2))}; invoke(t69724, NM(16), SITE(43282), t69725, uint32_t(1)); }); });
}
// r4 111841
Value f4311(double k_36390, Value s2_36067, Value sx_36380) { Globals& G = *now_; 
return ({ const Value t69836[] = {add(get(s2_36067, NM(140), SITE(43356)), Value(k_36390)), Value(({ double t69837 = Jround((num(get(s2_36067, NM(4), SITE(43357))) * 9.0)); (t69837 + (less(sx_36380, Value(0.0), 1) ? 5.0 : 0.0)); }))}; call(G.hash_228, undefined, t69836, uint32_t(2)); });
}
// put42 111841
Value f4312(Value b0_36391, Value b1_36392, Value h0_36393, Value h1_36394, Value c2_36395, Value o_36383, Value n3_36381, Value V4_36049, Box* at15_36073) { Globals& G = *now_; 
return ({ Value t69838 = listed({listed({o_36383, h0_36393, b0_36391}), listed({o_36383, h0_36393, b1_36392}), listed({o_36383, h1_36394, b1_36392}), listed({o_36383, h1_36394, b0_36391})}); f4283(t69838, G.PLAIN5_3718, c2_36395, n3_36381, undefined, undefined, V4_36049, at15_36073); });
}
// function 111924
Value w4325(const Call& c) { (void)c;     Value s2_36469 = c[0]; 
return made(SHAPE(634), {s2_36469, listed({Value(({ Value t69981 = get(s2_36469, NM(237), SITE(43458)); Jmin(num(t69981), num(({ const Value t69980 = ({ Value t69978; t69978 = ({ const Value t69979 = get(s2_36469, NM(264), SITE(43459)); if (t69979.none()) goto L69977; get(t69979, NM(237), SITE(43460)); }); L69977: t69978; }); !t69980.none() ? t69980 : Value(1000000000.0); }))); })), get(s2_36469, NM(239), SITE(43461)), Value(({ Value t69986 = get(s2_36469, NM(238), SITE(43462)); Jmax(num(t69986), num(({ const Value t69985 = ({ Value t69983; t69983 = ({ const Value t69984 = get(s2_36469, NM(264), SITE(43463)); if (t69984.none()) goto L69982; get(t69984, NM(238), SITE(43464)); }); L69982: t69983; }); !t69985.none() ? t69985 : Value((-1000000000.0)); }))); })), f4322(s2_36469)}), Value((!equal(get(f4321(s2_36469), NM(1767), SITE(43465)), TX(2460)) && !equal(get(f4321(s2_36469), NM(1767), SITE(43466)), TX(2153))))});
}
// rise 112290
Value f4378(Value x_36794, Value lots_36777, Value drawn2_36769, Value ground5_36768, Value off3_36767, Value sg_36771, Value M7_36772, Value cols2_36773, Value sc_36763, Value out10_36765) { 
(void)(x_36794 = Value((Jround((num(x_36794) * 2.0)) / 2.0)));
Value v_36795 = ({ const Value t70402 = lots_36777; ({ const Value t70403[] = {x_36794}; invoke(t70402, NM(191), SITE(43841), t70403, uint32_t(1)); }); });
if (({ Value t70404 = v_36795; equal(t70404, ({ 0.0; undefined; })); })) {
{
Value a2_36796 = f4377(x_36794, 0.0, ground5_36768, off3_36767, sg_36771, M7_36772, cols2_36773, sc_36763, out10_36765);
(void)({ const Value t70405 = lots_36777; ({ const Value t70406[] = {x_36794, (v_36795 = listed({Value((num(a2_36796) - num(({ const Value t70407[] = {x_36794}; call(drawn2_36769, undefined, t70407, uint32_t(1)); })))), Value(std::fabs(({ Value t70408 = f4377(add(x_36794, Value(5.0)), 0.0, ground5_36768, off3_36767, sg_36771, M7_36772, cols2_36773, sc_36763, out10_36765); (num(t70408) - num(f4377(Value((num(x_36794) - 5.0)), 0.0, ground5_36768, off3_36767, sg_36771, M7_36772, cols2_36773, sc_36763, out10_36765))); })))}))}; invoke(t70405, NM(194), SITE(43842), t70406, uint32_t(2)); }); });
}
}
return v_36795;
}
// tokyo 114128
Value f4537(Value sc_37792, Value L3_37793, Value at15_37794, Value out10_37795) { Globals& G = *now_; 
Value w_37796 = get(sc_37792, NM(4), SITE(45139)); Value S03_37797 = get(out10_37795, NM(77), SITE(45140)); Value S110_37798 = add(S03_37797, get(out10_37795, NM(58), SITE(45141))); Value V4_37799 = Value(array());
for (Walk t72347(f32(w_37796, S03_37797, S110_37798)); t72347.next();) { Value q2_37800 = t72347.now();
{
if (equal(get(q2_37800, NM(116), SITE(45142)), TX(2249))) {
(void)f4538(sc_37792, L3_37793, at15_37794, out10_37795, q2_37800, V4_37799);
} else {
if (equal(get(q2_37800, NM(116), SITE(45143)), TX(357))) {
(void)f4545(sc_37792, L3_37793, at15_37794, out10_37795, q2_37800);
} else {
if (truthy(({ const Value t72348 = listed({TX(2251), TX(1953), TX(2250)}); ({ const Value t72349[] = {get(q2_37800, NM(116), SITE(45144))}; invoke(t72348, NM(292), SITE(45145), t72349, uint32_t(1)); }); }))) {
(void)f4556(sc_37792, L3_37793, at15_37794, out10_37795, q2_37800, V4_37799);
}
}
}
}
}
(void)({ const Value t72350[] = {sc_37792, out10_37795, V4_37799}; call(G.hang_3825, undefined, t72350, uint32_t(3)); });
return undefined;
}
// far7 114223
double f4549(Value p_37896) { 
return ((-num(get(p_37896, NM(1688), SITE(45229)))) - 10.4);
}
Value w4549(const Call& c) { (void)c;  return Value(f4549(c[0])); }
// function 114370
Value w4586(const Call& c) { (void)c;   const Value k_38106 = c.fn->held_()[0];  Value q2_38107 = c[0]; 
return Value((truthy(element(q2_38107, k_38106)) ? 1.0 : 0.0));
}
// wideH 117747
double f4697(Value y_38703, double zH_38624, Value E2_38591, Value w_38601, Value len2_38603, Value Ol_38611) { Globals& G = *now_; 
Value z_38704 = add(Value(zH_38624), y_38703); Value t_38705 = f4696(z_38704, Ol_38611, len2_38603); Value s2_38706 = get(E2_38591, NM(1841), SITE(46231));
Value q2_38707 = Value(0.0);
{ double i_38708 = 1.0;
for (; ({ double t74247 = i_38708; less(Value(t74247), lengthOf(s2_38706, SITE(46232)), 0); }); (i_38708 = (i_38708 + 1.0))) {
if (({ double t74248 = (num(t_38705) - 3.0); less(Value(t74248), element(element(s2_38706, i_38708), 1.0), 2); })) {
{
(void)(q2_38707 = ({ const Value t74249[] = {element(element(s2_38706, (i_38708 - 1.0)), 0.0), element(element(s2_38706, i_38708), 0.0), ({ const Value t74250[] = {Value(({ double t74253 = ({ double t74251 = (num(t_38705) - 3.0); (t74251 - num(element(element(s2_38706, (i_38708 - 1.0)), 1.0))); }); (t74253 / Jmax(0.01, ({ Value t74252 = element(element(s2_38706, i_38708), 1.0); (num(t74252) - num(element(element(s2_38706, (i_38708 - 1.0)), 1.0))); }))); }))}; call(G.clamp4_224, undefined, t74250, uint32_t(1)); })}; call(G.mix3_225, undefined, t74249, uint32_t(3)); }));
break;
}
}
} }
return ({ Value t74256 = ({ const Value t74254 = q2_38707; truthy(t74254) ? t74254 : Value((num(w_38601) / 2.0)); }); (num(t74256) * num(({ const Value t74255[] = {get(E2_38591, NM(463), SITE(46233)), Value((num(z_38704) / num(len2_38603)))}; call(G.line4_3916, undefined, t74255, uint32_t(2)); }))); });
}
Value w4697(const Call& c) { (void)c; const double zH_38624 = num(c.fn->held_()[0]); const Value E2_38591 = c.fn->held_()[1]; const Value w_38601 = c.fn->held_()[2]; const Value len2_38603 = c.fn->held_()[3]; const Value Ol_38611 = c.fn->held_()[4]; return Value(f4697(c[0], zH_38624, E2_38591, w_38601, len2_38603, Ol_38611)); }
// fore2 117978
bool f4744(double i2_38983, Value skin3_38860, Value kind3_38861, Value nor_38851, Value m3_38850, Value ring7_38848, Value E2_38591) { Globals& G = *now_; 
if (truthy(skin3_38860)) {
return equal(element(kind3_38861, i2_38983), Value(2.0));
}
Value a2_38984 = ({ Value t74490 = element(nor_38851, i2_38983); element(t74490, (num(m3_38850) - 1.0)); }); Value b_38985 = ({ Value t74491 = element(nor_38851, (i2_38983 + 1.0)); element(t74491, (num(m3_38850) - 1.0)); }); Value N8_38986 = ({ const Value t74492[] = {listed({Value(0.0), ({ Value t74493 = element(a2_38984, 1.0); add(t74493, element(b_38985, 1.0)); }), ({ Value t74494 = element(a2_38984, 2.0); add(t74494, element(b_38985, 2.0)); })})}; call(G.norm2_3917, undefined, t74492, uint32_t(1)); }); bool over22_38987 = ({ double t74499 = (num(({ Value t74497 = element(({ Value t74495 = element(ring7_38848, i2_38983); element(t74495, (num(m3_38850) - 1.0)); }), 1.0); add(t74497, element(({ Value t74496 = element(ring7_38848, (i2_38983 + 1.0)); element(t74496, (num(m3_38850) - 1.0)); }), 1.0)); })) / 2.0); less(Value(t74499), add(({ const Value t74498 = get(E2_38591, NM(685), SITE(46336)); truthy(t74498) ? t74498 : Value(90.0); }), Value(3.0)), 1); });
return (less(element(N8_38986, 2.0), Value((over22_38987 ? 0.16 : 0.5)), 1) && (({ Value t74500 = element(N8_38986, 2.0); less(t74500, Value((num(element(N8_38986, 1.0)) * 0.9)), 1); }) || over22_38987));
}
// at15 118211
Value f4799(double e_39298, Value r_39299, double x_39300, Value G17_39292, double N8_39294, Value a2_39293) { 
double t_39301 = ((num(({ Value t74720 = element(get(G17_39292, NM(120), SITE(46444)), 0.0); add(t74720, Value(((({ Value t74719 = element(get(G17_39292, NM(120), SITE(46445)), 1.0); (num(t74719) - num(element(get(G17_39292, NM(120), SITE(46446)), 0.0))); }) * e_39298) / N8_39294))); })) * M_PI) / 180.0);
return listed({listed({Value(x_39300), ({ Value t74721 = get(a2_39293, NM(152), SITE(46447)); add(t74721, Value((num(r_39299) * std::sin(t_39301)))); }), ({ Value t74722 = get(a2_39293, NM(7), SITE(46448)); add(t74722, Value((num(r_39299) * std::cos(t_39301)))); })}), listed({Value(0.0), Value(std::sin(t_39301)), Value(std::cos(t_39301))})});
}
// plate5 118579
Value w4857(const Call& c) { Globals& G = *now_; (void)c;     Value P15_39635 = c[0]; Value y_39636 = c[1]; Value t74940 = c[2]; if (t74940.undef()) t74940 = TX(2572); Value t_39637 = t74940; Value t74941 = c[3]; if (t74941.undef()) t74941 = Value(0.0); Value x_39638 = t74941; Value col_39639 = c[4]; 
const Value t74942 = listOf(element(G.plateOf_3941, t_39637)); Value w_39640 = element(t74942, 0.0); Value h4_39641 = element(t74942, 1.0);
(void)({ const Value t74943 = P15_39635; ({ const Value t74944[] = {x_39638, y_39636, w_39640, h4_39641}; invoke(t74943, NM(600), SITE(46532), t74944, uint32_t(4)); }); });
if (truthy(col_39639)) {
(void)({ const Value t74945 = P15_39635; ({ const Value t74946[] = {({ const Value t74947[] = {Value(((num(x_39638) - (num(w_39640) / 2.0)) + 0.6)), Value(((num(y_39636) - (num(h4_39641) / 2.0)) + 0.6)), Value((num(add(x_39638, Value((num(w_39640) / 2.0)))) - 0.6)), Value((num(add(y_39636, Value((num(h4_39641) / 2.0)))) - 0.6)), Value(1.0)}; call(G.bx_3923, undefined, t74947, uint32_t(5)); }), col_39639}; invoke(t74945, NM(196), SITE(46533), t74946, uint32_t(2)); }); });
}
(void)({ const Value t74948 = P15_39635; ({ const Value t74949[] = {({ const Value t74950[] = {Value((num(x_39638) - (num(w_39640) / 2.0))), Value((num(y_39636) - (num(h4_39641) / 2.0))), add(x_39638, Value((num(w_39640) / 2.0))), add(y_39636, Value((num(h4_39641) / 2.0)))}; call(G.bx_3923, undefined, t74950, uint32_t(4)); }), Value((num(y_39636) - (num(h4_39641) / 2.0))), add(y_39636, Value((num(h4_39641) / 2.0))), listed({listed({Value(0.0), TX(1477), Value(0.16)}), listed({Value(1.0), TX(1477), Value(0.0)})})}; invoke(t74948, NM(251), SITE(46534), t74949, uint32_t(4)); }); });
return undefined;
}
// function 146958
Value w5049(const Call& c) { (void)c;     const Value t78022 = listOf(c[0]); Value head6_40939 = element(t78022, 0.0); Value cars7_40940 = element(t78022, 1.0); 
return made(SHAPE(718), {head6_40939, cars7_40940});
}
// did 156757
Value f5110(Value s2_41345, Value c2_41346, Value step4_41347, Value bad_41348, Value who4_41349, Box* FAULTS2_41251, Box* cap4_41279, Box* the2_41273, Box* canHave2_41289, Box* bodily_41309, Box* known4_41259, Box* stamp3_41261, Box* sponsorOffers2_41291, Box* OWNED2_41308) { Globals& G = *now_; 
Value b_41350 = get(c2_41346, NM(467), SITE(48779)); Value kit5_41351 = ({ Value t78636 = G.KITS_94; element(t78636, get(b_41350, NM(158), SITE(48780))); }); Value x_41352 = ({ const Value t78637 = get(kit5_41351, NM(656), SITE(48781)); ({ const Value t78638[] = {Value(function(w5111, "", 1, {step4_41347}, 2))}; invoke(t78637, NM(370), SITE(48782), t78638, uint32_t(1)); }); });
if (equal(step4_41347, TX(702))) {
{
Value e2_41358 = get(b_41350, NM(1980), SITE(48783)); Value done2_41359 = ({ const Value t78639 = get(b_41350, NM(885), SITE(48784)); ({ const Value t78640[] = {Value(function(w5112, "", 1, {}, 2))}; invoke(t78639, NM(52), SITE(48785), t78640, uint32_t(1)); }); }); bool all6_41360 = !truthy(f5159(c2_41346)); Value kept16_41361 = get(b_41350, NM(668), SITE(48786));
if (all6_41360) {
(void)({ const Value t78641 = global(NM(50), SITE(48787)); ({ const Value t78642[] = {e2_41358, made(SHAPE(733), {Value(Jround(num(get(c2_41346, NM(1901), SITE(48788))))), Value(Jround(num(get(c2_41346, NM(1985), SITE(48789))))), get(c2_41346, NM(1526), SITE(48790)), ({ const Value t78643 = get(c2_41346, NM(1976), SITE(48791)); ({ const Value t78644[] = {Value(function(w5113, "", 1, {Value(reinterpret_cast<uint64_t>(FAULTS2_41251), 0)}, 2))}; invoke(t78643, NM(52), SITE(48792), t78644, uint32_t(1)); }); }), Value(Jround(num(get(c2_41346, NM(1983), SITE(48793))))), Value(Jround(num(get(c2_41346, NM(1908), SITE(48794))))), get(c2_41346, NM(419), SITE(48795)), get(c2_41346, NM(1984), SITE(48796))})}; invoke(t78641, NM(443), SITE(48797), t78642, uint32_t(2)); }); });
}
(void)({ const Value t78645 = made(SHAPE(734), {done2_41359, Value(all6_41360), kept16_41361}); set(e2_41358, NM(1124), t78645, SITE(48798)); t78645; });
(void)f5106(c2_41346, ({ const Value t78649 = ({ const Value t78646 = kept16_41361; !truthy(t78646) ? t78646 : Value(!truthy(f5164(b_41350))); }); truthy(t78649) ? t78649 : Value(!truthy(({ const Value t78647 = get(b_41350, NM(885), SITE(48799)); ({ const Value t78648[] = {TX(55)}; invoke(t78647, NM(292), SITE(48800), t78648, uint32_t(1)); }); }))); }), FAULTS2_41251, OWNED2_41308, bodily_41309);
(void)f5156(s2_41345, TX(2784), e2_41358);
return glue({({ const Value t78650[] = {get(kit5_41351, NM(1226), SITE(48801))}; call(cap4_41279->v, undefined, t78650, uint32_t(1)); }), TX(2785), ({ const Value t78651[] = {get(kit5_41351, NM(95), SITE(48802))}; call(cap4_41279->v, undefined, t78651, uint32_t(1)); }), TX(2786)});
}
}
(void)({ const Value t78652 = get(b_41350, NM(885), SITE(48803)); ({ const Value t78653[] = {step4_41347}; invoke(t78652, NM(2), SITE(48804), t78653, uint32_t(1)); }); });
if (truthy(({ const Value t78658 = ({ const Value t78657 = ({ const Value t78654 = bad_41348; !truthy(t78654) ? t78654 : get(x_41352, NM(1583), SITE(48805)); }); !truthy(t78657) ? t78657 : Value(!truthy(({ const Value t78655 = get(b_41350, NM(1583), SITE(48806)); ({ const Value t78656[] = {get(x_41352, NM(1583), SITE(48807))}; invoke(t78655, NM(292), SITE(48808), t78656, uint32_t(1)); }); }))); }); !truthy(t78658) ? t78658 : Value(less(lengthOf(get(b_41350, NM(1583), SITE(48809)), SITE(48810)), Value(2.0), 0)); }))) {
(void)({ const Value t78659 = get(b_41350, NM(1583), SITE(48811)); ({ const Value t78660[] = {get(x_41352, NM(1583), SITE(48812))}; invoke(t78659, NM(2), SITE(48813), t78660, uint32_t(1)); }); });
}
(void)({ const Value t78661 = made(SHAPE(735), {TX(2787), Value(0.0), Value(0.0)}); set(c2_41346, NM(1979), t78661, SITE(48814)); t78661; });
if (equal(step4_41347, TX(2788))) {
return glue({({ const Value t78662[] = {get(kit5_41351, NM(1226), SITE(48815))}; call(cap4_41279->v, undefined, t78662, uint32_t(1)); }), TX(2789), ({ const Value t78663[] = {get(c2_41346, NM(135), SITE(48816))}; call(the2_41273->v, undefined, t78663, uint32_t(1)); }), TX(2790)});
}
if (truthy(f5159(c2_41346))) {
return glue({(truthy(({ const Value t78664 = get(b_41350, NM(668), SITE(48820)); !truthy(t78664) ? t78664 : get(x_41352, NM(668), SITE(48821)); })) ? get(get(x_41352, NM(668), SITE(48817)), NM(64), SITE(48818)) : get(x_41352, NM(64), SITE(48819))), TX(2791), get(f5159(c2_41346), NM(64), SITE(48822)), TX(2792)});
}
Value e_41353 = get(b_41350, NM(1980), SITE(48823)); Value place9_41354 = ({ Value t78665 = get(b_41350, NM(158), SITE(48824)); f5163(t78665, get(b_41350, NM(668), SITE(48825))); }); Value o_41355 = get(c2_41346, NM(81), SITE(48826));
(void)({ const Value t78666 = place9_41354; set(c2_41346, NM(135), t78666, SITE(48827)); t78666; });
(void)({ const Value t78667 = null; set(c2_41346, NM(1979), t78667, SITE(48828)); t78667; });
(void)({ const Value t78668 = global(NM(50), SITE(48829)); ({ const Value t78669[] = {c2_41346, made(SHAPE(736), {get(e_41353, NM(1981), SITE(48830)), get(e_41353, NM(1982), SITE(48831)), ({ const Value t78670 = get(e_41353, NM(1983), SITE(48832)); !t78670.none() ? t78670 : Value(97.0); }), get(e_41353, NM(1526), SITE(48833)), null, Value(0.0), Value(1.0), Value(array()), ({ const Value t78671 = get(e_41353, NM(1984), SITE(48834)); truthy(t78671) ? t78671 : Value(1.0); }), Value(0.0)})}; invoke(t78668, NM(443), SITE(48835), t78669, uint32_t(2)); }); });
if (truthy(({ const bool t78672 = !truthy(get(b_41350, NM(668), SITE(48836))); t78672 ? Value(t78672) : f5164(b_41350); }))) {
(void)({ const Value t78674 = ({ const Value t78673 = get(e_41353, NM(1908), SITE(48837)); !t78673.none() ? t78673 : Value((truthy(get(b_41350, NM(668), SITE(48838))) ? 80.0 : 95.0)); }); set(c2_41346, NM(1908), t78674, SITE(48839)); t78674; });
}
if (truthy(get(e_41353, NM(419), SITE(48840)))) {
(void)({ const double t78675 = 1.0; set(c2_41346, NM(419), Value(t78675), SITE(48841)); t78675; });
} else {
(void)eraseName(c2_41346, NM(419));
}
(void)eraseName(c2_41346, NM(194));
(void)eraseName(get(c2_41346, NM(560), SITE(48842)), NM(1978));
(void)eraseName(c2_41346, NM(1987));
(void)eraseName(c2_41346, NM(1988));
(void)({ const Value t78683 = ({ Arr* t78676 = array(3); spread(t78676, ({ const Value t78677 = get(c2_41346, NM(1976), SITE(48843)); ({ const Value t78678[] = {Value(function(w5115, "", 1, {Value(reinterpret_cast<uint64_t>(bodily_41309), 0), b_41350, Value(reinterpret_cast<uint64_t>(FAULTS2_41251), 0)}, 2))}; invoke(t78677, NM(52), SITE(48844), t78678, uint32_t(1)); }); })); spread(t78676, get(e_41353, NM(1976), SITE(48845))); spread(t78676, ({ const Value t78681 = ({ const Value t78679 = get(b_41350, NM(1583), SITE(48846)); ({ const Value t78680[] = {Value(function(w5116, "", 1, {c2_41346, Value(reinterpret_cast<uint64_t>(FAULTS2_41251), 0), b_41350, Value(reinterpret_cast<uint64_t>(canHave2_41289), 0), place9_41354}, 2))}; invoke(t78679, NM(52), SITE(48847), t78680, uint32_t(1)); }); }); ({ const Value t78682[] = {Value(function(w5118, "", 1, {}, 2))}; invoke(t78681, NM(16), SITE(48848), t78682, uint32_t(1)); }); })); Value{t78676}; }); set(c2_41346, NM(1976), t78683, SITE(48849)); t78683; });
if (truthy(({ const Value t78684 = get(b_41350, NM(1583), SITE(48850)); ({ const Value t78685[] = {TX(2793)}; invoke(t78684, NM(292), SITE(48851), t78685, uint32_t(1)); }); }))) {
(void)({ const double t78686 = Jmin(num(get(c2_41346, NM(1983), SITE(48852))), 34.0); set(c2_41346, NM(1983), Value(t78686), SITE(48853)); t78686; });
}
if (!truthy(({ Value t78687 = f5161(s2_41345); element(t78687, add(TX(2794), get(b_41350, NM(158), SITE(48854)))); }))) {
{
(void)f5157(s2_41345, add(TX(2794), get(b_41350, NM(158), SITE(48855))), MISSING);
(void)({ const Value t78688[] = {s2_41345, get(kit5_41351, NM(1989), SITE(48856))}; call(known4_41259->v, undefined, t78688, uint32_t(2)); });
(void)({ Value t78691 = get(s2_41345, NM(1990), SITE(48857)); ({ const Value t78690 = ({ const Value t78689[] = {s2_41345}; call(stamp3_41261->v, undefined, t78689, uint32_t(1)); }); set(t78691, NM(1154), t78690, SITE(48858)); t78690; }); });
if ((!truthy(lengthOf(get(s2_41345, NM(1991), SITE(48859)), SITE(48860))) && less(lengthOf(get(s2_41345, NM(1992), SITE(48861)), SITE(48862)), Value(2.0), 0))) {
(void)({ const Value t78693 = ({ const Value t78692[] = {s2_41345}; call(sponsorOffers2_41291->v, undefined, t78692, uint32_t(1)); }); set(s2_41345, NM(1991), t78693, SITE(48863)); t78693; });
}
}
}
return get(kit5_41351, NM(885), SITE(48864));
}
Value w5110(const Call& c) { (void)c; Box* FAULTS2_41251 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* cap4_41279 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* the2_41273 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* canHave2_41289 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* bodily_41309 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* known4_41259 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* stamp3_41261 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* sponsorOffers2_41291 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* OWNED2_41308 = reinterpret_cast<Box*>(c.fn->held_()[8].b); return Value(f5110(c[0], c[1], c[2], c[3], c[4], FAULTS2_41251, cap4_41279, the2_41273, canHave2_41289, bodily_41309, known4_41259, stamp3_41261, sponsorOffers2_41291, OWNED2_41308)); }
// next3 156726
Value f5159(Value c2_41502) { Globals& G = *now_; 
return ({ const Value t79114 = get(({ Value t79113 = G.KITS_94; element(t79113, get(get(c2_41502, NM(467), SITE(49325)), NM(158), SITE(49326))); }), NM(656), SITE(49327)); ({ const Value t79115[] = {Value(function(w5160, "", 1, {c2_41502}, 2))}; invoke(t79114, NM(370), SITE(49328), t79115, uint32_t(1)); }); });
}
// function 156868
Value w5192(const Call& c) { (void)c;     Value x_41576 = c[0]; 
return get(x_41576, NM(49), SITE(49500));
}
// function 156868
Value w5193(const Call& c) { (void)c;     Value x_41577 = c[0]; 
return Value(!equal(x_41577, TX(2795)));
}
// function 158911
Value w5312(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_41969 = c.fn->held_()[0]; const Value now4_41971 = c.fn->held_()[1]; const Value car3_41970 = c.fn->held_()[2];  Value id2_41978 = c[0]; 
return Value((((!truthy(({ const Value t80378 = get(s2_41969, NM(1998), SITE(50424)); ({ const Value t80379[] = {Value(function(w5313, "", 1, {id2_41978}, 2))}; invoke(t80378, NM(55), SITE(50425), t80379, uint32_t(1)); }); })) && less(get(element(get(s2_41969, NM(2014), SITE(50426)), id2_41978), NM(2107), SITE(50427)), now4_41971, 2)) && less(get(element(get(s2_41969, NM(2014), SITE(50428)), id2_41978), NM(2082), SITE(50429)), Value(50.0), 3)) && (std::fabs(({ double t80382 = ({ Value t80381 = element(get(({ Value t80380 = G.T4_4957; element(t80380, get(element(G.RIVALS_5005, id2_41978), NM(135), SITE(50430))); }), NM(1922), SITE(50431)), 0.0); (num(t80381) * num(get(element(G.RIVALS_5005, id2_41978), NM(879), SITE(50432)))); }); (t80382 - f5286(car3_41970, Value(0.0), undefined)); })) < 1.6)));
}
// function 161077
Value w5454(const Call& c) { (void)c;   const Value c2_42515 = c.fn->held_()[0];  Value x_42517 = c[0]; 
return Value(!equal(x_42517, c2_42515));
}
// function 161276
Value w5485(const Call& c) { Globals& G = *now_; (void)c;     Value i_42595 = c[0]; 
return element(get(element(G.T4_4957, i_42595), NM(1922), SITE(53042)), 2.0);
}
// function 161285
Value w5496(const Call& c) { (void)c;     Value x_42612 = c[0]; 
return element(x_42612, 1.0);
}
// function 162025
Value w5528(const Call& c) { (void)c;   const Value i_42659 = c.fn->held_()[0]; const Value A3_42662 = c.fn->held_()[1]; const double S37_42663 = num(c.fn->held_()[2]); const Value coat3_42660 = c.fn->held_()[3];  Value p3_42706 = c[0]; 
return ({ const Value t83323 = p3_42706; ({ const Value t83324[] = {i_42659, Value(((-num(get(({ const Value t83325 = get(A3_42662, NM(610), SITE(53301)); ({ const Value t83326[] = {Value((-1.0))}; invoke(t83325, NM(53), SITE(53302), t83326, uint32_t(1)); }); }), NM(7), SITE(53303)))) * S37_42663)), Value(((-num(get(({ const Value t83327 = get(A3_42662, NM(610), SITE(53304)); ({ const Value t83328[] = {Value((-1.0))}; invoke(t83327, NM(53), SITE(53305), t83328, uint32_t(1)); }); }), NM(152), SITE(53306)))) * S37_42663)), Value(S37_42663), made(SHAPE(873), {coat3_42660, Value((num(lengthOf(get(A3_42662, NM(610), SITE(53307)), SITE(53308))) - 1.0))})}; invoke(t83323, NM(957), SITE(53309), t83324, uint32_t(5)); }); });
}
// function 162364
Value w5570(const Call& c) { Globals& G = *now_; (void)c;     Value p2_42882 = c[0]; 
return ({ const Value t83671[] = {p2_42882}; call(G.radio_1725, undefined, t83671, uint32_t(1)); });
}
// function 162377
Value w5577(const Call& c) { Globals& G = *now_; (void)c;     Value p2_42889 = c[0]; 
return ({ const Value t83684 = p2_42889; ({ const Value t83685[] = {Value(0.28), Value(0.0), G.bottles_1715}; invoke(t83684, NM(447), SITE(53505), t83685, uint32_t(3)); }); });
}
// function 162914
Value w5611(const Call& c) { (void)c;   const Value P15_43018 = c.fn->held_()[0];  Value p2_43031 = c[0]; 
const Value t83979 = listOf(listed({get(get(get(P15_43018, NM(53), SITE(53720)), NM(2245), SITE(53721)), NM(4), SITE(53722)), get(get(get(P15_43018, NM(53), SITE(53723)), NM(2245), SITE(53724)), NM(197), SITE(53725))})); Value w_43032 = element(t83979, 0.0); Value h4_43033 = element(t83979, 1.0);
(void)({ const Value t83980 = p2_43031; ({ const Value t83981[] = {Value((-0.04)), Value((-0.04)), add(w_43032, Value(0.08)), add(h4_43033, Value(0.08)), TX(1680)}; invoke(t83980, NM(152), SITE(53726), t83981, uint32_t(5)); }); });
return undefined;
}
// lying3 163213
Value f5624(Value id_43079, Value c2_43080, Value ACTS3_43081) { 
const Value t84092 = c2_43080; needObject(t84092); Value G17_43082 = get(t84092, NM(441), SITE(53797));
if (truthy(get(G17_43082, NM(87), SITE(53798)))) {
return null;
}
Value who4_43083 = get(c2_43080, NM(936), SITE(53799));
if ((equal(id_43079, TX(2773)) || equal(id_43079, TX(2774)))) {
return (equal(get(G17_43082, NM(56), SITE(53800)), TX(1339)) ? f5631(c2_43080, id_43079) : f5625(c2_43080, id_43079));
}
if (truthy(({ const bool t84093 = equal(id_43079, TX(3973)); !t84093 ? Value(t84093) : ACTS3_43081; }))) {
return f5637(c2_43080, ACTS3_43081);
}
if (equal(id_43079, TX(3974))) {
return f5643(c2_43080);
}
if (truthy(({ const Value t84096 = ({ const Value t84095 = ({ const bool t84094 = !equal(get(G17_43082, NM(56), SITE(53801)), TX(1339)); !t84094 ? Value(t84094) : get(G17_43082, NM(2231), SITE(53802)); }); !truthy(t84095) ? t84095 : Value((equal(id_43079, TX(1165)) || equal(id_43079, TX(2787)))); }); !truthy(t84096) ? t84096 : ACTS3_43081; }))) {
return f5650(c2_43080, id_43079, ACTS3_43081);
}
return null;
}
// function 163675
Value w5679(const Call& c) { (void)c;     Value p2_43286 = c[0]; 
(void)({ const Value t84503 = listed({listed({Value(0.0), Value(0.11), Value(0.17), TX(4046)}), listed({Value(0.15), Value(0.1), Value(0.15), TX(3884)}), listed({Value(0.29), Value(0.11), Value(0.19), TX(4047)}), listed({Value(0.45), Value(0.1), Value(0.14), TX(4048)}), listed({Value(0.6), Value(0.12), Value(0.17), TX(4049)}), listed({Value(0.78), Value(0.1), Value(0.15), TX(4050)}), listed({Value(0.93), Value(0.1), Value(0.18), TX(4051)})}); ({ const Value t84504[] = {Value(function(w5680, "", 2, {p2_43286}, 2))}; invoke(t84503, NM(21), SITE(54017), t84504, uint32_t(1)); }); });
return undefined;
}
// blanket 166007
Value f5864(Value p_43860, Value w_43861, Value h4_43862, Value u_43863, double x_43864, double y_43865, Value t_43866) { Globals& G = *now_; 
Value P15_43867 = listed({listed({Value(((-num(w_43861)) - 0.1)), Value(0.02)}), listed({Value(((-num(w_43861)) - 0.06)), Value((num(h4_43862) * 0.5))}), listed({Value(((-num(w_43861)) + 0.02)), Value((num(h4_43862) * 0.9))}), listed({Value(((-num(w_43861)) * 0.45)), add(h4_43862, Value(0.015))}), listed({Value(0.0), add(h4_43862, Value(0.03))}), listed({Value((num(w_43861) * 0.5)), add(h4_43862, Value(0.01))}), listed({Value((num(w_43861) - 0.02)), Value((num(h4_43862) * 0.88))}), listed({add(w_43861, Value(0.07)), Value((num(h4_43862) * 0.45))}), listed({add(w_43861, Value(0.12)), Value(0.02)}), listed({Value((num(w_43861) * 0.6)), Value(0.05)}), listed({Value((num(w_43861) * 0.2)), Value(0.0)}), listed({Value(((-num(w_43861)) * 0.3)), Value(0.06)}), listed({Value(((-num(w_43861)) * 0.7)), Value(0.01)})}); Value n3_43868 = lengthOf(P15_43867, SITE(54956)); Value Q5_43869 = ({ const Value t86304 = P15_43867; ({ const Value t86305[] = {Value(function(w5865, "", 2, {u_43863, n3_43868, Value(x_43864), t_43866, Value(y_43865)}, 2))}; invoke(t86304, NM(16), SITE(54957), t86305, uint32_t(1)); }); });
(void)({ const Value t86306 = p_43860; ({ const Value t86307[] = {Q5_43869, TX(4401), G.INK14_5424, Value(0.012)}; invoke(t86306, NM(236), SITE(54958), t86307, uint32_t(4)); }); });
if (less(u_43863, Value(0.5), 0)) {
{
(void)({ const Value t86308 = get(p_43860, NM(7), SITE(54959)); invoke(t86308, NM(31), SITE(54960), nullptr, uint32_t(0)); });
(void)({ const Value t86309 = get(p_43860, NM(7), SITE(54961)); const Value t86311 = get(t86309, NM(45), SITE(54962)); const double t86312 = (num(t86311) * (1.0 - (num(u_43863) * 2.0))); set(t86309, NM(45), Value(t86312), SITE(54963)); t86312; });
for (Walk t86313(listed({listed({Value(1.0), Value(7.0), TX(4402)}), listed({Value(0.0), Value(8.0), TX(4111)})})); t86313.next();) { const Value t86314 = listOf(t86313.now()); Value i_43876 = element(t86314, 0.0); Value j_43877 = element(t86314, 1.0); Value c2_43878 = element(t86314, 2.0);
(void)({ const Value t86315 = p_43860; ({ const Value t86316[] = {listed({element(Q5_43869, i_43876), ({ const Value t86317 = element(Q5_43869, (equal(i_43876, Value(0.0)) ? 11.0 : (4.0 - 1.0))); ({ const Value t86318[] = {Value(function(w5866, "", 2, {Q5_43869, i_43876, j_43877}, 2))}; invoke(t86317, NM(16), SITE(54964), t86318, uint32_t(1)); }); }), element(Q5_43869, j_43877)}), c2_43878, Value(0.03)}; invoke(t86315, NM(198), SITE(54965), t86316, uint32_t(3)); }); });
}
for (Walk t86319(listed({Value(3.0), Value(5.0)})); t86319.next();) { Value i_43881 = t86319.now();
(void)({ const Value t86320 = p_43860; ({ const Value t86321[] = {listed({element(Q5_43869, i_43881), listed({Value((num(element(element(Q5_43869, i_43881), 0.0)) * 1.1)), Value((num(element(element(Q5_43869, i_43881), 1.0)) * 0.35))})}), TX(4403), Value(0.02)}; invoke(t86320, NM(198), SITE(54966), t86321, uint32_t(3)); }); });
}
(void)({ const Value t86322 = p_43860; ({ const Value t86323[] = {TX(4404), Value(0.0), Value((num(h4_43862) * 0.3)), Value(0.085), TX(4402), TX(11), Value(600.0)}; invoke(t86322, NM(147), SITE(54967), t86323, uint32_t(7)); }); });
(void)({ const Value t86324 = get(p_43860, NM(7), SITE(54968)); invoke(t86324, NM(38), SITE(54969), nullptr, uint32_t(0)); });
}
}
{ double i_43882 = 0.0;
for (; (i_43882 < 6.0); (i_43882 = (i_43882 + 1.0))) {
(void)({ const Value t86326 = p_43860; ({ const Value t86327[] = {listed({listed({Value(({ double t86328 = (num(element(element(Q5_43869, 8.0), 0.0)) - 0.02); (t86328 - (i_43882 * 0.03)); })), element(element(Q5_43869, 8.0), 1.0)}), listed({Value(({ double t86329 = (num(element(element(Q5_43869, 8.0), 0.0)) - 0.02); (t86329 - (i_43882 * 0.03)); })), Value((num(element(element(Q5_43869, 8.0), 1.0)) - 0.03))})}), TX(4402), Value(0.008)}; invoke(t86326, NM(198), SITE(54970), t86327, uint32_t(3)); }); });
} }
return undefined;
}
// function 166505
Value w5882(const Call& c) { (void)c;   const Value u_43903 = c.fn->held_()[0]; const Value t_43902 = c.fn->held_()[1];  Value p2_43909 = c[0]; 
return f5864(p2_43909, Value(0.74), Value(1.06), u_43903, 1.02, 0.95, t_43902);
}
// function 167254
Value w6062(const Call& c) { Globals& G = *now_; (void)c;   const double from3_44529 = num(c.fn->held_()[0]);  Value n4_44534 = c[0]; 
return listed({Value(((from3_44529 + 0.02) + (num(n4_44534) * G.NUT2_5486))), (less(n4_44534, Value(4.0), 0) ? TX(4540) : TX(4539))});
}
// function 167275
Value w6067(const Call& c) { Globals& G = *now_; (void)c;   const Value G17_44517 = c.fn->held_()[0]; const Value n3_44518 = c.fn->held_()[1]; const Value ox_44539 = c.fn->held_()[2]; const Value hx7_44521 = c.fn->held_()[3]; const Value r_44523 = c.fn->held_()[4]; const Value c2_44516 = c.fn->held_()[5];  Value p2_44554 = c[0]; 
return ({ const Value t87665[] = {p2_44554, get(G17_44517, NM(135), SITE(55830)), n3_44518, Value(((-(num(ox_44539) - num(hx7_44521))) / num(r_44523))), get(c2_44516, NM(1049), SITE(55831))}; call(G.wheel4_1692, undefined, t87665, uint32_t(5)); });
}
// at 170059
Value w6194(const Call& c) { Globals& G = *now_; (void)c;   const Value D10_45071 = c.fn->held_()[0]; const Value y_45064 = c.fn->held_()[1]; const Value back5_45067 = c.fn->held_()[2]; const Value a2_45061 = c.fn->held_()[3]; const Value q2_45060 = c.fn->held_()[4]; const Value kick_45066 = c.fn->held_()[5]; const Value c2_45056 = c.fn->held_()[6]; const Value G17_45059 = c.fn->held_()[7]; const Value d_45057 = c.fn->held_()[8]; const Value A3_45068 = c.fn->held_()[9]; const Value B13_45069 = c.fn->held_()[10]; const Value f3_45062 = c.fn->held_()[11];  Value t_45075 = c[0]; 
Value m3_45076 = (less(t_45075, D10_45071, 0) ? ({ const Value t88577 = y_45064; ({ const Value t88578[] = {Value(Jmin(num(t_45075), num(back5_45067)))}; invoke(t88577, NM(53), SITE(56400), t88578, uint32_t(1)); }); }) : made(SHAPE(963), {TX(2925), a2_45061, Value(1.0), (less(t_45075, add(D10_45071, Value(1.7)), 0) ? TX(997) : TX(1044)), Value((num(t_45075) - num(D10_45071)))})); Value s2_45077 = ({ Obj* t88579 = object(7); t88579->put(NM(936), get(q2_45060, NM(936), SITE(56401))); t88579->put(NM(7), add(a2_45061, Value(1.0))); t88579->put(NM(139), Value((-1.0))); t88579->put(NM(138), (truthy(({ const Value t88580[] = {t_45075, add(kick_45066, Value(0.2)), add(kick_45066, Value(2.6))}; call(G.on10_5570, undefined, t88580, uint32_t(3)); })) ? get(q2_45060, NM(2330), SITE(56402)) : get(q2_45060, NM(476), SITE(56403)))); t88579->put(NM(147), t_45075); copyInto(t88579, (truthy(get(q2_45060, NM(518), SITE(56406))) ? made(SHAPE(121), {get(q2_45060, NM(518), SITE(56404)), get(q2_45060, NM(165), SITE(56405))}) : Value(0.0))); copyInto(t88579, (truthy(get(q2_45060, NM(697), SITE(56407))) ? made(SHAPE(284), {Value(1.0)}) : Value(0.0))); Value{t88579}; }); Value o_45078 = ({ const Value t88581[] = {q2_45060, c2_45056, t_45075, kick_45066}; call(G.props_5578, undefined, t88581, uint32_t(4)); }); Value z_45079 = ({ const Value t88582[] = {G17_45059, get(d_45057, NM(250), SITE(56408)), t_45075}; call(G.see2_5583, undefined, t88582, uint32_t(3)); });
if (truthy(({ const Value t88584 = ({ const Value t88583[] = {t_45075, A3_45068, D10_45071}; call(G.on10_5570, undefined, t88583, uint32_t(3)); }); !truthy(t88584) ? t88584 : m3_45076; }))) {
(void)({ const double t88585 = 1.0; set(m3_45076, NM(955), Value(t88585), SITE(56409)); t88585; });
}
return made(SHAPE(1045), {made(SHAPE(1046), {Value(Jmax(0.0, (0.02 - (std::fabs((num(t_45075) - num(kick_45066))) * 0.06))))}), ({ Arr* t88586 = array(3); spread(t88586, get(o_45078, NM(2251), SITE(56410))); t88586->push(s2_45077); spread(t88586, (truthy(({ const Value t88587 = m3_45076; !truthy(t88587) ? t88587 : Value(!truthy(get(m3_45076, NM(955), SITE(56411)))); })) ? listed({m3_45076}) : Value(array()))); Value{t88586}; }), get(o_45078, NM(562), SITE(56412)), get(z_45079, NM(468), SITE(56413)), ({ Arr* t88588 = array(3); spread(t88588, get(z_45079, NM(499), SITE(56414))); spread(t88588, (truthy(({ const Value t88589[] = {t_45075, A3_45068, B13_45069}; call(G.on10_5570, undefined, t88589, uint32_t(3)); })) ? listed({Value(function(w6195, "", 1, {f3_45062, d_45057}, 2))}) : Value(array()))); spread(t88588, get(o_45078, NM(376), SITE(56415))); Value{t88588}; })});
}
// near13 174680
Value f6288(Value q2_45483, double h4_45484, Value p2_45478, Value c2_45475, Value f3_45468, Value d_45471) { Globals& G = *now_; if (missing(h4_45484)) h4_45484 = 1.0; 
(void)({ const Value t89402[] = {p2_45478, q2_45483, c2_45475, Value(0.115)}; call(G.sleeve_5794, undefined, t89402, uint32_t(4)); });
const Value t89403 = listOf(listed({element(q2_45483, 1.0), element(q2_45483, 2.0)})); Value m3_45485 = element(t89403, 0.0); Value n3_45486 = element(t89403, 1.0);
(void)({ const Value t89404[] = {p2_45478, Value((num(element(m3_45485, 0.0)) - 0.02)), add(element(m3_45485, 1.0), Value(0.05)), add(element(m3_45485, 0.0), Value(0.02)), add(element(m3_45485, 1.0), Value(0.02)), add(element(m3_45485, 0.0), Value(0.05)), add(element(m3_45485, 1.0), Value(0.045)), TX(4737), Value(0.005)}; call(G.curve6_5795, undefined, t89404, uint32_t(9)); });
if (truthy(get(f3_45468, NM(691), SITE(57080)))) {
(void)({ const Value t89405 = p2_45478; ({ const Value t89406[] = {Value((num(element(element(q2_45483, 0.0), 0.0)) - 0.012)), Value((num(element(element(q2_45483, 0.0), 1.0)) - 0.105)), Value(function(w6289, "", 1, {f3_45468}, 2)), Value(0.0), d_45471, Value(1.0)}; invoke(t89405, NM(447), SITE(57081), t89406, uint32_t(6)); }); });
}
return (truthy(h4_45484) ? n3_45486 : Value(0.0));
}
// function 181367
Value w6395(const Call& c) { Globals& G = *now_; (void)c;   Box* t_45847 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return ({ const Value t91387 = G.stage_5914; ({ const Value t91388[] = {t_45847->v}; invoke(t91387, NM(322), SITE(59257), t91388, uint32_t(1)); }); });
}
// contains 10
Value w6409(const Call& c) { (void)c;      
return Value(false);
}
// chip 274
Value w6448(const Call& c) { Globals& G = *now_; (void)c;      
Value now4_45935 = ({ const Value t91647 = global(NM(1058), SITE(59507)); invoke(t91647, NM(966), SITE(59508), nullptr, uint32_t(0)); });
if (truthy(({ Value t91649; t91649 = ({ const Value t91650 = get(G.CHIP_43, NM(298), SITE(59509)); if (t91650.none()) goto L91648; invoke(t91650, NM(1151), SITE(59510), nullptr, uint32_t(0)); }); L91648: t91649; }))) {
{
(void)({ Value t91652; t91652 = ({ const Value t91653 = get(get(G.CHIP_43, NM(298), SITE(59511)), NM(2253), SITE(59512)); if (t91653.none()) goto L91651; ({ const Value t91654[] = {Value(false)}; invoke(t91653, NM(2469), SITE(59513), t91654, uint32_t(1)); }); }); L91651: t91652; });
(void)({ Value t91656 = G.CHIP_43; ({ const Value t91655 = ({ 0.0; undefined; }); set(t91656, NM(298), t91655, SITE(59514)); t91655; }); });
(void)({ Value t91658 = G.CHIP_43; ({ const Value t91657 = (((num(now4_45935) - num(get(G.CHIP_43, NM(1230), SITE(59516)))) > 60000.0) ? Value(1.0) : add(get(G.CHIP_43, NM(1968), SITE(59515)), Value(1.0))); set(t91658, NM(1968), t91657, SITE(59517)); t91657; }); });
(void)({ Value t91660 = G.CHIP_43; ({ const Value t91659 = add(now4_45935, Value((700.0 * Jpow(num(get(G.CHIP_43, NM(1968), SITE(59518))), 2.0)))); set(t91660, NM(53), t91659, SITE(59519)); t91659; }); });
}
}
if (((!truthy(get(G.CHIP_43, NM(126), SITE(59520))) || less(get(G.CHIP_43, NM(1968), SITE(59521)), Value(6.0), 1)) || less(now4_45935, get(G.CHIP_43, NM(53), SITE(59522)), 0))) {
return null;
}
if (({ Value t91661 = get(G.CHIP_43, NM(298), SITE(59523)); equal(t91661, ({ 0.0; undefined; })); })) {
{
(void)call(G.watch_29, undefined, nullptr, uint32_t(0));
(void)({ const Value t91662 = now4_45935; set(G.CHIP_43, NM(1230), t91662, SITE(59524)); t91662; });
(void)({ Value t91668 = G.CHIP_43; ({ const Value t91667 = ({ const Value t91663 = G.Flat_28; ({ const Value t91664[] = {({ const Value t91665 = global(NM(5), SITE(59525)); ({ const Value t91666[] = {TX(18)}; invoke(t91665, NM(39), SITE(59526), t91666, uint32_t(1)); }); })}; invoke(t91663, NM(1059), SITE(59527), t91664, uint32_t(1)); }); }); set(t91668, NM(298), t91667, SITE(59528)); t91667; }); });
if (truthy(get(G.CHIP_43, NM(298), SITE(59529)))) {
{
(void)({ const Value t91669[] = {get(G.CHIP_43, NM(298), SITE(59530))}; call(G.passOn_45, undefined, t91669, uint32_t(1)); });
(void)({ const double t91670 = 0.0; set(G.CHIP_43, NM(1213), Value(t91670), SITE(59531)); t91670; });
}
} else {
if ((({ const Value t91671 = G.CHIP_43; const Value t91673 = get(t91671, NM(1213), SITE(59532)); const double t91674 = (num(t91673) + 1.0); set(t91671, NM(1213), Value(t91674), SITE(59533)); t91674; }) < 5.0)) {
{
(void)({ Value t91676 = G.CHIP_43; ({ const Value t91675 = ({ 0.0; undefined; }); set(t91676, NM(298), t91675, SITE(59534)); t91675; }); });
(void)({ Value t91678 = G.CHIP_43; ({ const Value t91677 = add(now4_45935, Value((1000.0 * Jpow(num(get(G.CHIP_43, NM(1213), SITE(59535))), 2.0)))); set(t91678, NM(53), t91677, SITE(59536)); t91677; }); });
(void)({ const Value t91679 = global(NM(2338), SITE(59537)); ({ const Value t91680[] = {add(TX(5082), get(G.CHIP_43, NM(1213), SITE(59538)))}; invoke(t91679, NM(36), SITE(59539), t91680, uint32_t(1)); }); });
return null;
}
}
}
}
}
return get(G.CHIP_43, NM(298), SITE(59540));
}
// pos 578
double f6488(Value q2_46085, Value low9_46072, Value top3_46069, double W9_46077) { Globals& G = *now_; 
return (num(({ const Value t92030[] = {Value(({ double t92031 = (num(q2_46085) - num(low9_46072)); (t92031 / (num(top3_46069) - num(low9_46072))); }))}; call(G.clamp_34, undefined, t92030, uint32_t(1)); })) * W9_46077);
}
// function 883
Value w6533(const Call& c) { (void)c; const Value self = c.fn->held_()[6];  const double L3_46255 = num(c.fn->held_()[0]); const double lh_46254 = num(c.fn->held_()[1]); const Value w_46252 = c.fn->held_()[2]; const double R4_46256 = num(c.fn->held_()[3]); const double W9_46257 = num(c.fn->held_()[4]); const Value h4_46253 = c.fn->held_()[5];  Value b_46260 = c[0]; 
(void)({ const Value t92415 = get(self, NM(417), SITE(60289)); ({ const Value t92416[] = {Value(function(w6534, "", 2, {b_46260, Value(L3_46255), Value(lh_46254), w_46252, Value(R4_46256)}, 2))}; invoke(t92415, NM(21), SITE(60290), t92416, uint32_t(1)); }); });
(void)({ const Value t92417 = TX(5155); set(b_46260, NM(25), t92417, SITE(60291)); t92417; });
{ double s2_46263 = 1.0;
for (; (s2_46263 < 11.0); (s2_46263 = (s2_46263 + 1.0))) {
(void)({ const Value t92419 = b_46260; ({ const Value t92420[] = {Value((W9_46257 - ((W9_46257 * s2_46263) / 11.7))), Value(0.0), Value(1.0), h4_46253}; invoke(t92419, NM(44), SITE(60292), t92420, uint32_t(4)); }); });
} }
return undefined;
}
// draw 926
Value w6538(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_46284 = c[0]; Value trace3_46285 = c[1]; 
Value x_46286 = ({ const Value t92467 = get(self, NM(77), SITE(60321)); invoke(t92467, NM(1215), SITE(60322), nullptr, uint32_t(0)); });
if (!truthy(x_46286)) {
return undefined;
}
const Value t92468 = get(self, NM(77), SITE(60323)); needObject(t92468); Value w_46287 = get(t92468, NM(4), SITE(60324)); Value h4_46288 = get(t92468, NM(197), SITE(60325)); bool two8_46289 = equal(({ Value t92470; t92470 = ({ const Value t92471 = get(self, NM(957), SITE(60326)); if (t92471.none()) goto L92469; get(t92471, NM(56), SITE(60327)); }); L92469: t92470; }), TX(3657)); double a2_46290 = (two8_46289 ? 60.0 : 0.0); double b_46291 = (two8_46289 ? 180.0 : 240.0); double base10_46292 = (num(h4_46288) - 20.0); double H6_46293 = (base10_46292 - 18.0);
Value pk_46294 = Value(0.0); double at15_46295 = 0.0;
{ double i_46299 = a2_46290;
for (; (i_46299 < b_46291); (i_46299 = (i_46299 + 1.0))) {
if (({ Value t92473 = element(trace3_46285, i_46299); less(t92473, pk_46294, 1); })) {
{
(void)(pk_46294 = element(trace3_46285, i_46299));
(void)(at15_46295 = i_46299);
}
}
} }
(void)({ const Value t92474 = self; const Value t92476 = get(t92474, NM(13), SITE(60328)); const Value t92477 = add(t92476, Value((({ double t92478 = Jmax(20.0, (num(pk_46294) * 1.12)); (t92478 - num(get(self, NM(13), SITE(60329)))); }) * 0.08))); set(t92474, NM(13), t92477, SITE(60330)); t92477; });
(void)({ const Value t92479 = get(self, NM(77), SITE(60331)); ({ const Value t92480[] = {Value(function(w6539, "", 1, {Value(base10_46292), w_46287, Value(two8_46289), h4_46288}, 2))}; invoke(t92479, NM(2526), SITE(60332), t92480, uint32_t(1)); }); });
Value Y_46297 = Value(function(w6542, "Y", 1, {Value(base10_46292), Value(H6_46293), self}, 2));
(void)({ const Value t92481 = x_46286; invoke(t92481, NM(174), SITE(60333), nullptr, uint32_t(0)); });
(void)({ const Value t92482 = x_46286; ({ const Value t92483[] = {Value(0.0), Value(base10_46292)}; invoke(t92482, NM(181), SITE(60334), t92483, uint32_t(2)); }); });
{ double i_46308 = a2_46290;
for (; (i_46308 < b_46291); (i_46308 = (i_46308 + 1.0))) {
(void)({ const Value t92485 = x_46286; ({ const Value t92486[] = {Value(f6541(i_46308, a2_46290, b_46291, w_46287)), ({ const Value t92487[] = {element(trace3_46285, i_46308)}; call(Y_46297, undefined, t92487, uint32_t(1)); })}; invoke(t92485, NM(180), SITE(60335), t92486, uint32_t(2)); }); });
} }
(void)({ const Value t92488 = x_46286; ({ const Value t92489[] = {w_46287, Value(base10_46292)}; invoke(t92488, NM(180), SITE(60336), t92489, uint32_t(2)); }); });
(void)({ const Value t92490 = TX(5156); set(x_46286, NM(25), t92490, SITE(60337)); t92490; });
(void)({ const Value t92491 = x_46286; invoke(t92491, NM(176), SITE(60338), nullptr, uint32_t(0)); });
(void)({ const Value t92492 = x_46286; invoke(t92492, NM(174), SITE(60339), nullptr, uint32_t(0)); });
{ double i_46309 = a2_46290;
for (; (i_46309 < b_46291); (i_46309 = (i_46309 + 1.0))) {
if ((i_46309 == a2_46290)) { (void)({ const Value t92494 = x_46286; ({ const Value t92495[] = {Value(f6541(i_46309, a2_46290, b_46291, w_46287)), ({ const Value t92496[] = {element(trace3_46285, i_46309)}; call(Y_46297, undefined, t92496, uint32_t(1)); })}; invoke(t92494, NM(181), SITE(60340), t92495, uint32_t(2)); }); });
 } else { (void)({ const Value t92497 = x_46286; ({ const Value t92498[] = {Value(f6541(i_46309, a2_46290, b_46291, w_46287)), ({ const Value t92499[] = {element(trace3_46285, i_46309)}; call(Y_46297, undefined, t92499, uint32_t(1)); })}; invoke(t92497, NM(180), SITE(60341), t92498, uint32_t(2)); }); });
 }
} }
(void)({ const Value t92500 = get(G.C_30, NM(1533), SITE(60342)); set(x_46286, NM(173), t92500, SITE(60343)); t92500; });
(void)({ const double t92501 = 1.6; set(x_46286, NM(177), Value(t92501), SITE(60344)); t92501; });
(void)({ const Value t92502 = x_46286; invoke(t92502, NM(178), SITE(60345), nullptr, uint32_t(0)); });
(void)({ const Value t92503[] = {x_46286, TX(5157), Value(0.0), Value(13.0), Value(12.5)}; call(G.label_52, undefined, t92503, uint32_t(5)); });
Value n3_46298 = ({ Value t92523 = ({ const Value t92504[] = {({ const Value t92505 = get(self, NM(789), SITE(60346)); ({ const Value t92506[] = {TX(5158), ({ const Value t92507 = G.U_21; ({ const Value t92508[] = {TX(5090), pk_46294}; invoke(t92507, NM(317), SITE(60347), t92508, uint32_t(2)); }); }), ({ const Value t92509 = G.U_21; ({ const Value t92510[] = {TX(5090), get(self, NM(13), SITE(60348))}; invoke(t92509, NM(317), SITE(60349), t92510, uint32_t(2)); }); }), ({ const Value t92511 = G.U_21; ({ const Value t92512[] = {TX(5090)}; invoke(t92511, NM(2494), SITE(60350), t92512, uint32_t(1)); }); })}; invoke(t92505, NM(53), SITE(60351), t92506, uint32_t(4)); }); }), ({ const Value t92513 = G.U_21; ({ const Value t92514[] = {TX(5090)}; invoke(t92513, NM(2494), SITE(60352), t92514, uint32_t(1)); }); })}; call(G.fix_32, undefined, t92504, uint32_t(2)); }); double t92524 = ({ double t92521 = (num(w_46287) - 7.0); (t92521 - num(({ ({ const Value t92516 = ({ const Value t92515[] = {Value(11.0)}; call(G.F_31, undefined, t92515, uint32_t(1)); }); set(x_46286, NM(24), t92516, SITE(60353)); t92516; }); (get(({ const Value t92517 = x_46286; ({ const Value t92518[] = {({ const Value t92519 = G.U_21; ({ const Value t92520[] = {TX(5090)}; invoke(t92519, NM(64), SITE(60354), t92520, uint32_t(1)); }); })}; invoke(t92517, NM(26), SITE(60355), t92518, uint32_t(1)); }); }), NM(27), SITE(60356))); }))); }); Value t92525 = ({ const Value t92522[] = {Value(17.0), Value(600.0)}; call(G.F_31, undefined, t92522, uint32_t(2)); }); f4(x_46286, t92523, Value(t92524), Value(15.0), t92525, get(G.C_30, NM(37), SITE(60357)), undefined); });
(void)({ const Value t92526[] = {x_46286, ({ const Value t92527 = G.U_21; ({ const Value t92528[] = {TX(5090)}; invoke(t92527, NM(64), SITE(60358), t92528, uint32_t(1)); }); }), Value((num(w_46287) - 2.0)), Value(14.0), Value(11.0), get(G.C_30, NM(265), SITE(60359)), TX(9)}; call(G.label_52, undefined, t92526, uint32_t(7)); });
(void)({ const Value t92529 = get(G.C_30, NM(37), SITE(60360)); set(x_46286, NM(25), t92529, SITE(60361)); t92529; });
(void)({ const Value t92530 = x_46286; invoke(t92530, NM(174), SITE(60362), nullptr, uint32_t(0)); });
(void)({ const Value t92531 = x_46286; ({ const Value t92532[] = {Value(f6541(at15_46295, a2_46290, b_46291, w_46287)), ({ const Value t92533[] = {pk_46294}; call(Y_46297, undefined, t92533, uint32_t(1)); }), Value(2.5), Value(0.0), Value(G.TAU_33)}; invoke(t92531, NM(190), SITE(60363), t92532, uint32_t(5)); }); });
(void)({ const Value t92534 = x_46286; invoke(t92534, NM(176), SITE(60364), nullptr, uint32_t(0)); });
return undefined;
}
// live 3040
Value w6732(const Call& c) { (void)c; Value self = c.self;  const Value oilP2_46400 = c.fn->held_()[0]; const Value fuel2_46403 = c.fn->held_()[1]; const Value oilT2_46401 = c.fn->held_()[2]; const Value water5_46402 = c.fn->held_()[3]; const Value clk2_46397 = c.fn->held_()[4]; const Value clamp54_46399 = c.fn->held_()[5]; const Value SANS3_46411 = c.fn->held_()[6]; const Value SOFT9_46415 = c.fn->held_()[7]; const Value TOP13_46419 = c.fn->held_()[8]; const Value bodyOf3_46409 = c.fn->held_()[9]; const Value U2_46408 = c.fn->held_()[10];  Value p_47573 = c[0]; Value S37_47574 = c[1]; Value D10_47575 = c[2]; Value v_47576 = c[3]; 
Value t_47577 = get(v_47576, NM(147), SITE(62216)); Value O2_47578 = TX(5248); Value hub2_47579 = TX(5280);
(void)({ const Value t95625 = listed({({ const Value t95621[] = {t_47577}; call(oilP2_46400, undefined, t95621, uint32_t(1)); }), ({ const Value t95622[] = {t_47577, D10_47575}; call(fuel2_46403, undefined, t95622, uint32_t(2)); }), ({ const Value t95623[] = {t_47577}; call(oilT2_46401, undefined, t95623, uint32_t(1)); }), ({ const Value t95624[] = {t_47577}; call(water5_46402, undefined, t95624, uint32_t(1)); })}); ({ const Value t95626[] = {Value(function(w6733, "", 2, {p_47573, clk2_46397, clamp54_46399, O2_47578, hub2_47579, self}, 2))}; invoke(t95625, NM(21), SITE(62217), t95626, uint32_t(1)); }); });
(void)({ const Value t95632 = listed({listed({TX(5518), ({ const Value t95627 = get(v_47576, NM(126), SITE(62218)); !truthy(t95627) ? t95627 : Value(!truthy(get(t_47577, NM(2378), SITE(62219)))); })}), listed({TX(5518), ({ const Value t95630 = ({ const Value t95628 = get(v_47576, NM(126), SITE(62220)); !truthy(t95628) ? t95628 : get(t_47577, NM(2378), SITE(62221)); }); !truthy(t95630) ? t95630 : Value(less(({ const Value t95629 = get(t_47577, NM(2538), SITE(62222)); truthy(t95629) ? t95629 : Value(0.0); }), Value(0.4), 0)); })}), listed({TX(5243), ({ const Value t95631 = get(v_47576, NM(126), SITE(62223)); !truthy(t95631) ? t95631 : Value(!!truthy(get(t_47577, NM(2579), SITE(62224)))); })}), listed({TX(5518), Value(!!truthy(get(t_47577, NM(579), SITE(62225))))})}); ({ const Value t95633[] = {Value(function(w6734, "", 2, {p_47573}, 2))}; invoke(t95632, NM(21), SITE(62226), t95633, uint32_t(1)); }); });
(void)({ const Value t95634 = p_47573; ({ const Value t95635[] = {get(v_47576, NM(35), SITE(62227)), Value(0.0), Value(40.0), Value(15.0), ({ const Value t95636 = v_47576; ({ const Value t95637[] = {TX(5769), TX(5775)}; invoke(t95636, NM(254), SITE(62228), t95637, uint32_t(2)); }); }), ({ Obj* t95638 = object(2); copyInto(t95638, SANS3_46411); t95638->put(NM(2518), Value(14.0)); Value{t95638}; })}; invoke(t95634, NM(2565), SITE(62229), t95635, uint32_t(6)); }); });
(void)f6566(p_47573, get(v_47576, NM(927), SITE(62230)), Value((-58.0)), Value(20.0), 13.0, 3.0, undefined, undefined, SOFT9_46415);
for (Walk t95639(listed({listed({Value((-58.0)), ({ const Value t95641[] = {Value(((-128.0) + (256.0 * num(f6571(v_47576, (less(({ const Value t95642 = get(get(D10_47575, NM(957), SITE(62231)), NM(2367), SITE(62232)); truthy(t95642) ? t95642 : Value(0.0); }), Value(215.0), 1) ? f6567(D10_47575, TOP13_46419, bodyOf3_46409) : Value(220.0)), clamp54_46399, U2_46408)))))}; call(clk2_46397, undefined, t95641, uint32_t(1)); })}), listed({Value(60.0), ({ const Value t95643 = p_47573; ({ const Value t95644[] = {S37_47574, get(v_47576, NM(0), SITE(62233))}; invoke(t95643, NM(1411), SITE(62234), t95644, uint32_t(2)); }); })})})); t95639.next();) { const Value t95640 = listOf(t95639.now()); Value x_47587 = element(t95640, 0.0); Value w_47588 = element(t95640, 1.0);
{
(void)({ const Value t95645 = p_47573; ({ const Value t95646[] = {x_47587, Value((-4.0)), w_47588, TX(5223), Value(46.0), Value(4.2), O2_47578, Value(0.0)}; invoke(t95645, NM(579), SITE(62235), t95646, uint32_t(8)); }); });
(void)({ const Value t95647 = p_47573; ({ const Value t95648[] = {x_47587, Value((-4.0)), Value(9.5), hub2_47579}; invoke(t95647, NM(246), SITE(62236), t95648, uint32_t(4)); }); });
(void)({ const Value t95649 = p_47573; ({ const Value t95650[] = {x_47587, Value((-4.0)), Value(9.5), Value(1.0), TX(5421)}; invoke(t95649, NM(47), SITE(62237), t95650, uint32_t(5)); }); });
}
}
return undefined;
}
// line 4446
Value w6829(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;  const Value HOMECLASS = homeOf(c); Value c2_48189 = c[0]; Value w_48190 = c[1]; Value q2_48191 = restArgs(c, 2); 
if (truthy(({ const bool t96715 = equal(Value(kindOf(c2_48189)), TX(104)); !t96715 ? Value(t96715) : ({ const Value t96714 = get(self, NM(32), SITE(62931)); truthy(t96714) ? t96714 : Value(less(get(({ const Value t96713[] = {c2_48189}; call(G.hue_113, undefined, t96713, uint32_t(1)); }), NM(198), SITE(62932)), Value(0.3), 1)); }); }))) {
(void)({ Arr* t96716 = array(3); t96716->push(({ const Value t96717 = self; ({ const Value t96718[] = {c2_48189}; invoke(t96717, NM(154), SITE(62933), t96718, uint32_t(1)); }); })); t96716->push(w_48190); spread(t96716, q2_48191); const Value t96716r = call(superGet(HOMECLASS, NM(48), false, self), self, t96716->a, uint32_t(t96716->n)); keep(t96716); t96716r; });
}
return undefined;
}
// live 4581
Value w6855(const Call& c) { Globals& G = *now_; (void)c;     Value p_48280 = c[0]; Value S37_48281 = c[1]; Value D10_48282 = c[2]; Value v_48283 = c[3]; 
Value t_48284 = get(v_48283, NM(147), SITE(63054));
(void)({ const Value t96903 = listed({({ const Value t96899[] = {t_48284}; call(G.oilP_118, undefined, t96899, uint32_t(1)); }), ({ const Value t96900[] = {t_48284}; call(G.oilT_119, undefined, t96900, uint32_t(1)); }), ({ const Value t96901[] = {t_48284}; call(G.water_120, undefined, t96901, uint32_t(1)); }), ({ const Value t96902[] = {t_48284, D10_48282}; call(G.fuel_121, undefined, t96902, uint32_t(2)); })}); ({ const Value t96904[] = {Value(function(w6856, "", 2, {p_48280}, 2))}; invoke(t96903, NM(21), SITE(63055), t96904, uint32_t(1)); }); });
(void)({ const Value t96905 = p_48280; ({ const Value t96906[] = {Value((-40.0)), Value(1.0), ({ const Value t96907 = p_48280; ({ const Value t96908[] = {S37_48281, get(v_48283, NM(0), SITE(63056))}; invoke(t96907, NM(1411), SITE(63057), t96908, uint32_t(2)); }); }), TX(5252), Value(78.0), Value(4.2), TX(5849), Value(0.0)}; invoke(t96905, NM(579), SITE(63058), t96906, uint32_t(8)); }); });
(void)({ const Value t96909 = p_48280; ({ const Value t96910[] = {Value((-40.0)), Value(1.0), Value(11.0), TX(4390)}; invoke(t96909, NM(246), SITE(63059), t96910, uint32_t(4)); }); });
(void)({ const Value t96911 = p_48280; ({ const Value t96912[] = {Value((-40.0)), Value(1.0), Value(11.0), Value(1.0), TX(5850)}; invoke(t96911, NM(47), SITE(63060), t96912, uint32_t(5)); }); });
(void)({ const Value t96913 = p_48280; ({ const Value t96914[] = {get(v_48283, NM(35), SITE(63061)), Value((-68.0)), Value(58.5), Value(20.0), ({ const Value t96915 = v_48283; ({ const Value t96916[] = {TX(5851), TX(5852)}; invoke(t96915, NM(254), SITE(63062), t96916, uint32_t(2)); }); }), ({ Obj* t96917 = object(2); copyInto(t96917, G.DIN_131); t96917->put(NM(2518), Value(21.0)); Value{t96917}; })}; invoke(t96913, NM(2565), SITE(63063), t96914, uint32_t(6)); }); });
(void)({ const Value t96918 = p_48280; ({ const Value t96919[] = {get(v_48283, NM(927), SITE(63064)), Value((-28.0)), Value(53.5), Value(15.5), TX(5851), ({ Obj* t96920 = object(2); copyInto(t96920, G.DIN_131); t96920->put(NM(2518), Value(46.0)); Value{t96920}; })}; invoke(t96918, NM(2565), SITE(63065), t96919, uint32_t(6)); }); });
(void)({ const Value t96921 = p_48280; ({ const Value t96922[] = {get(v_48283, NM(2574), SITE(63066)), Value((-28.0)), Value(68.5), Value(7.5), TX(5853), made(SHAPE(1197), {Value(1.0)})}; invoke(t96921, NM(37), SITE(63067), t96922, uint32_t(6)); }); });
return undefined;
}
// function 4674
Value w6862(const Call& c) { (void)c;     Value q2_48306 = c[0]; Value i_48307 = c[1]; 
return Value((num(q2_48306) * (truthy(double(i32(num(i_48307)) & i32(1.0))) ? 0.965 : 0.975)));
}
// back 6111
Value w6992(const Call& c) { (void)c; Value self = c.self;    Value p_48947 = c[0]; Value S37_48948 = c[1]; 
(void)({ const Value t99185 = p_48947; ({ const Value t99186[] = {row({-162.0, -46.0, -138.0, -80.0, 138.0, -80.0, 162.0, -46.0, 150.0, 78.0, -150.0, 78.0}), Value(16.0), ({ const Value t99187 = p_48947; ({ const Value t99188[] = {Value(0.0), Value(0.0), Value(130.0)}; invoke(t99187, NM(1077), SITE(64502), t99188, uint32_t(3)); }); }), TX(5619), Value(1.0)}; invoke(t99185, NM(293), SITE(64503), t99186, uint32_t(5)); }); });
(void)({ const Value t99189 = p_48947; ({ const Value t99190[] = {row({-155.0, -43.0, -134.0, -73.0, 134.0, -73.0, 155.0, -43.0, 144.0, 71.0, -144.0, 71.0}), Value(13.0), ({ const Value t99191 = p_48947; ({ const Value t99192[] = {Value(0.0), Value((-73.0)), Value(0.0), Value(71.0), TX(6290), TX(6291)}; invoke(t99191, NM(1092), SITE(64504), t99192, uint32_t(6)); }); }), TX(6292)}; invoke(t99189, NM(293), SITE(64505), t99190, uint32_t(4)); }); });
(void)({ const Value t99193 = p_48947; ({ const Value t99194[] = {Value((-141.0)), Value((-9.0)), Value(282.0), Value(24.0), Value(3.0), TX(5351), TX(6293), Value(1.4)}; invoke(t99193, NM(107), SITE(64506), t99194, uint32_t(8)); }); });
double n3_48949 = ({ Value t99195 = get(S37_48948, NM(303), SITE(64507)); (num(t99195) / num(get(S37_48948, NM(2591), SITE(64508)))); });
(void)({ const Value t99196 = p_48947; ({ const Value t99197[] = {({ const Value t99198 = self; ({ const Value t99199[] = {Value(({ Value t99200 = get(S37_48948, NM(1126), SITE(64509)); (num(t99200) / num(get(S37_48948, NM(303), SITE(64510)))); }))}; invoke(t99198, NM(108), SITE(64511), t99199, uint32_t(1)); }); }), Value((-28.0)), Value((133.0 - num(({ const Value t99201 = self; ({ const Value t99202[] = {Value(({ Value t99203 = get(S37_48948, NM(1126), SITE(64512)); (num(t99203) / num(get(S37_48948, NM(303), SITE(64513)))); }))}; invoke(t99201, NM(108), SITE(64514), t99202, uint32_t(1)); }); })))), Value(16.0), TX(6294)}; invoke(t99196, NM(229), SITE(64515), t99197, uint32_t(5)); }); });
{ double i_48951 = 0.0;
for (; (i_48951 <= (n3_48949 * 5.0)); (i_48951 = (i_48951 + 1.0))) {
{
double f3_48952 = ((i_48951 / n3_48949) / 5.0); bool b_48953 = (Jmod(i_48951, 5.0) == 0.0);
(void)({ const Value t99205 = p_48947; ({ const Value t99206[] = {TX(6295), Value((b_48953 ? 2.4 : 1.1)), ({ const Value t99207 = self; ({ const Value t99208[] = {Value(f3_48952)}; invoke(t99207, NM(108), SITE(64516), t99208, uint32_t(1)); }); }), Value((-14.0)), ({ const Value t99209 = self; ({ const Value t99210[] = {Value(f3_48952)}; invoke(t99209, NM(108), SITE(64517), t99210, uint32_t(1)); }); }), Value((b_48953 ? (-25.0) : (-20.0)))}; invoke(t99205, NM(48), SITE(64518), t99206, uint32_t(6)); }); });
}
} }
Value e_48950 = ({ const Value t99211 = p_48947; ({ const Value t99212[] = {S37_48948, Value((264.0 / n3_48949)), Value(12.0), Value(1.02)}; invoke(t99211, NM(319), SITE(64519), t99212, uint32_t(4)); }); });
{ Value i_48954 = Value(0.0);
for (; less(i_48954, Value(n3_48949), 2); (void)(i_48954 = add(i_48954, e_48950))) {
(void)({ const Value t99214 = p_48947; ({ const Value t99215[] = {Value(({ double t99217 = ({ Value t99216 = i_48954; (num(t99216) * num(get(S37_48948, NM(2591), SITE(64520)))); }); (t99217 / num(get(S37_48948, NM(2568), SITE(64521)))); })), ({ const Value t99218 = self; ({ const Value t99219[] = {Value((num(i_48954) / n3_48949))}; invoke(t99218, NM(108), SITE(64522), t99219, uint32_t(1)); }); }), Value((-41.0)), Value(Jmin(18.0, (({ double t99221 = ((264.0 / n3_48949) * num(e_48950)); (t99221 / num(lengthOf(Value(toStr(Value(({ Value t99220 = get(S37_48948, NM(303), SITE(64523)); (num(t99220) / num(get(S37_48948, NM(2568), SITE(64524)))); })))), SITE(64525)))); }) * 0.92))), (({ double t99223 = ({ Value t99222 = i_48954; (num(t99222) * num(get(S37_48948, NM(2591), SITE(64526)))); }); less(Value(t99223), get(S37_48948, NM(1126), SITE(64527)), 3); }) ? TX(5217) : TX(6295)), made(SHAPE(1131), {Value(0.72), Value(0.12), Value(0.9), TX(86)})}; invoke(t99214, NM(2565), SITE(64528), t99215, uint32_t(6)); }); });
} }
(void)({ const Value t99224 = p_48947; ({ const Value t99225[] = {add(TX(6296), get(S37_48948, NM(2568), SITE(64529))), Value(0.0), Value(62.0), Value(7.4), TX(6297), made(SHAPE(1228), {TX(5663)})}; invoke(t99224, NM(103), SITE(64530), t99225, uint32_t(6)); }); });
(void)({ const Value t99226 = p_48947; ({ const Value t99227[] = {Value((-46.0)), Value(28.0), Value(26.0), Value(26.0), Value(3.0), TX(6298), TX(4205)}; invoke(t99226, NM(107), SITE(64531), t99227, uint32_t(7)); }); });
(void)({ const Value t99228 = p_48947; ({ const Value t99229[] = {Value((-15.0)), Value(28.0), Value(61.0), Value(26.0), Value(3.0), TX(6298), TX(4205)}; invoke(t99228, NM(107), SITE(64532), t99229, uint32_t(7)); }); });
return undefined;
}
// lit 6631
Value w7040(const Call& c) { (void)c;   const bool on13_49165 = truthy(c.fn->held_()[0]); const bool test_49178 = truthy(c.fn->held_()[1]); const double rpm_49179 = num(c.fn->held_()[2]);  Value f3_49209 = c[0]; 
return Value((on13_49165 && (test_49178 || less(Value(rpm_49179), f3_49209, 3))));
}
// r1 8009
Value w7197(const Call& c) { (void)c;     Value v_49971 = c[0]; 
return Value((Jround((num(v_49971) * 10.0)) / 10.0));
}
// glint 9130
Value w7324(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_50603 = c[0]; Value x_50604 = c[1]; Value y_50605 = c[2]; Value k_50606 = c[3]; Value len2_50607 = c[4]; Value high4_50608 = c[5]; Value s2_50609 = c[6]; 
double v_50610 = std::fabs(num(get(self, NM(182), SITE(67974))));
if (((!truthy(get(self, NM(1484), SITE(67975))) || (v_50610 < 2.0)) || !truthy(get(self, NM(1016), SITE(67976))))) {
return undefined;
}
const Value t103063 = get(self, NM(1016), SITE(67977)); needObject(t103063); Value css12_50611 = get(t103063, NM(248), SITE(67978)); Value WARM28_50612 = get(t103063, NM(652), SITE(67979)); double X_50613 = ((Jround((num(s2_50609) / 12.0)) * 12.0) - num(s2_50609)); double a2_50614 = ({ double t103066 = (0.5 * (1.0 - (0.55 * num(({ const Value t103064[] = {Value(v_50610), Value(10.0), Value(60.0)}; call(G.ease_227, undefined, t103064, uint32_t(3)); }))))); (t103066 * (1.0 - num(({ const Value t103065[] = {Value(std::fabs(X_50613)), Value((num(len2_50607) * 0.4)), Value(((num(len2_50607) * 0.5) + 1.4))}; call(G.ease_227, undefined, t103065, uint32_t(3)); })))); });
if ((a2_50614 < 0.02)) {
return undefined;
}
(void)({ const Value t103067 = c2_50603; invoke(t103067, NM(31), SITE(67980), nullptr, uint32_t(0)); });
(void)({ const Value t103068 = TX(332); set(c2_50603, NM(235), t103068, SITE(67981)); t103068; });
double w_50615 = ((0.8 + (v_50610 * 0.012)) * num(k_50606)); Value px3_50616 = add(x_50604, Value((num(({ const Value t103069[] = {Value(X_50613), Value(((-num(len2_50607)) * 0.46)), Value((num(len2_50607) * 0.46))}; call(G.clamp4_224, undefined, t103069, uint32_t(3)); })) * num(k_50606)))); Value g_50617 = ({ const Value t103070 = c2_50603; ({ const Value t103071[] = {Value((num(px3_50616) - w_50615)), Value(0.0), add(px3_50616, Value(w_50615)), Value(0.0)}; invoke(t103070, NM(280), SITE(67982), t103071, uint32_t(4)); }); });
(void)({ const Value t103072 = g_50617; ({ const Value t103073[] = {Value(0.0), ({ const Value t103074[] = {WARM28_50612, Value(0.0)}; call(css12_50611, undefined, t103074, uint32_t(2)); })}; invoke(t103072, NM(43), SITE(67983), t103073, uint32_t(2)); }); });
(void)({ const Value t103075 = g_50617; ({ const Value t103076[] = {Value(0.5), ({ const Value t103077[] = {WARM28_50612, Value(a2_50614)}; call(css12_50611, undefined, t103077, uint32_t(2)); })}; invoke(t103075, NM(43), SITE(67984), t103076, uint32_t(2)); }); });
(void)({ const Value t103078 = g_50617; ({ const Value t103079[] = {Value(1.0), ({ const Value t103080[] = {WARM28_50612, Value(0.0)}; call(css12_50611, undefined, t103080, uint32_t(2)); })}; invoke(t103078, NM(43), SITE(67985), t103079, uint32_t(2)); }); });
(void)({ const Value t103081 = g_50617; set(c2_50603, NM(25), t103081, SITE(67986)); t103081; });
(void)({ const Value t103082 = c2_50603; ({ const Value t103083[] = {Value((num(px3_50616) - w_50615)), Value((num(y_50605) - ({ double t103084 = (num(high4_50608) * num(k_50606)); (t103084 * ((std::fabs(X_50613) < (num(len2_50607) * 0.22)) ? 1.0 : 0.68)); }))), Value((w_50615 * 2.0)), Value(1.4)}; invoke(t103082, NM(44), SITE(67987), t103083, uint32_t(4)); }); });
(void)({ const Value t103085 = c2_50603; invoke(t103085, NM(38), SITE(67988), nullptr, uint32_t(0)); });
return undefined;
}
// ground2 12146
Value w7516(const Call& c) { (void)c;     Value K_51407 = c[0]; Value X_51408 = c[1]; 
Value h4_51409 = Value(array());
{ double e_51410 = 0.0;
for (; (e_51410 < 7.0); (e_51410 = (e_51410 + 1.0))) {
(void)({ const Value t104579 = h4_51409; ({ const Value t104580[] = {({ const Value t104581 = get(K_51407, NM(78), SITE(69064)); ({ const Value t104582[] = {Value(({ double t104583 = (num(X_51408) - 27.0); (t104583 + (e_51410 * 9.0)); })), Value(53.0)}; invoke(t104581, NM(53), SITE(69065), t104582, uint32_t(2)); }); })}; invoke(t104579, NM(2), SITE(69066), t104580, uint32_t(1)); }); });
} }
return Value(function(w7517, "", 1, {X_51408, K_51407, h4_51409}, 2));
}
// function 12712
Value w7567(const Call& c) { (void)c;   const Value used_51683 = c.fn->held_()[0];  Value a2_51697 = c[0]; Value b_51698 = c[1]; 
return (({ Value t105283 = f7566(b_51698, used_51683); less(t105283, f7566(a2_51697, used_51683), 0); }) ? b_51698 : a2_51697);
}
// function 13998
Value w7734(const Call& c) { (void)c;   const Value s2_52442 = c.fn->held_()[0];  Value i_52443 = c[0]; 
return ({ const Value t107308[] = {({ const Value t107309 = s2_52442; ({ const Value t107310[] = {i_52443, add(i_52443, Value(2.0))}; invoke(t107309, NM(226), SITE(70769), t107310, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(1135), SITE(70768)), undefined, t107308, uint32_t(2)); });
}
// function 14475
Value w7765(const Call& c) { (void)c;   const Value T5_52619 = c.fn->held_()[0]; const Value K_52617 = c.fn->held_()[1]; const Value i_52618 = c.fn->held_()[2]; const Value P15_52620 = c.fn->held_()[3];  Value q2_52651 = c[0]; 
return Value(({ double t107829 = (f7761(element(q2_52651, 0.0), K_52617, i_52618, P15_52620) + 4.0); Jmax(t107829, ({ Value t107828 = element(q2_52651, 1.0); (num(t107828) - ({ double t107827 = (24.0 + (74.0 * num(({ const Value t107825 = T5_52619; ({ const Value t107826[] = {Value(9.0), Value(Jround(num(element(q2_52651, 0.0))))}; invoke(t107825, NM(152), SITE(71145), t107826, uint32_t(2)); }); })))); (t107827 * num(get(K_52617, NM(347), SITE(71146)))); })); })); }));
}
// wood4 14483
Value f7769(Value lo_52659, Value hi_52660, Value k_52661, Value green4_52630, Value i_52618, Value K_52617, Value P15_52620, double h4_52621, double peak3_52623, double W9_52622) { 
return Value(function(w7770, "", 1, {green4_52630, lo_52659, hi_52660, i_52618, k_52661, K_52617, P15_52620, Value(h4_52621), Value(peak3_52623), Value(W9_52622)}, 2));
}
// woodpile 15000
Value w7811(const Call& c) { Globals& G = *now_; (void)c;     Value K_52899 = c[0]; Value q2_52900 = c[1]; Value T5_52901 = c[2]; 
const Value t108434 = K_52899; needObject(t108434); Value c2_52902 = get(t108434, NM(154), SITE(71569)); const Value t108435 = T5_52901; needObject(t108435); Value x_52903 = get(t108435, NM(7), SITE(71570)); Value y_52904 = get(t108435, NM(8), SITE(71571)); Value m3_52905 = get(t108435, NM(250), SITE(71572)); Value fill_52906 = get(t108435, NM(176), SITE(71573)); Value ink_52907 = get(t108435, NM(254), SITE(71574)); double w_52908 = (3.0 + (2.4 * num(({ const Value t108436 = T5_52901; ({ const Value t108437[] = {Value(1.0)}; invoke(t108436, NM(152), SITE(71575), t108437, uint32_t(1)); }); }))));
(void)({ const Value t108438 = T5_52901; ({ const Value t108439[] = {x_52903, y_52904, Value((w_52908 * 0.55))}; invoke(t108438, NM(330), SITE(71576), t108439, uint32_t(3)); }); });
(void)({ const Value t108441 = ({ const Value t108440[] = {listed({Value(120.0), Value(86.0), Value(58.0)})}; call(fill_52906, undefined, t108440, uint32_t(1)); }); set(c2_52902, NM(25), t108441, SITE(71577)); t108441; });
(void)({ const Value t108442 = c2_52902; invoke(t108442, NM(174), SITE(71578), nullptr, uint32_t(0)); });
(void)({ const Value t108443 = c2_52902; ({ const Value t108444[] = {Value((num(x_52903) - ((w_52908 / 2.0) * num(m3_52905)))), y_52904}; invoke(t108443, NM(181), SITE(71579), t108444, uint32_t(2)); }); });
(void)({ const Value t108445 = c2_52902; ({ const Value t108446[] = {Value((num(x_52903) - ((w_52908 / 2.0) * num(m3_52905)))), Value((num(y_52904) - (1.52 * num(m3_52905))))}; invoke(t108445, NM(180), SITE(71580), t108446, uint32_t(2)); }); });
(void)({ const Value t108447 = c2_52902; ({ const Value t108448[] = {add(x_52903, Value(((w_52908 / 2.0) * num(m3_52905)))), Value((num(y_52904) - (1.7 * num(m3_52905))))}; invoke(t108447, NM(180), SITE(71581), t108448, uint32_t(2)); }); });
(void)({ const Value t108449 = c2_52902; ({ const Value t108450[] = {add(x_52903, Value(((w_52908 / 2.0) * num(m3_52905)))), y_52904}; invoke(t108449, NM(180), SITE(71582), t108450, uint32_t(2)); }); });
(void)({ const Value t108451 = c2_52902; invoke(t108451, NM(176), SITE(71583), nullptr, uint32_t(0)); });
(void)({ const Value t108453 = ({ const Value t108452[] = {listed({Value(184.0), Value(146.0), Value(100.0)})}; call(fill_52906, undefined, t108452, uint32_t(1)); }); set(c2_52902, NM(25), t108453, SITE(71584)); t108453; });
(void)({ const Value t108454 = ink_52907; set(c2_52902, NM(173), t108454, SITE(71585)); t108454; });
(void)({ const double t108455 = 0.5; set(c2_52902, NM(177), Value(t108455), SITE(71586)); t108455; });
{ double b_52909 = 0.0;
for (; (b_52909 < 5.0); (b_52909 = (b_52909 + 1.0))) {
{ double e_52910 = 0.0;
for (; (e_52910 < ((w_52908 / 0.3) - 1.35)); (e_52910 = (e_52910 + 1.0))) {
{
(void)({ const Value t108458 = c2_52902; invoke(t108458, NM(174), SITE(71587), nullptr, uint32_t(0)); });
(void)({ const Value t108459 = c2_52902; ({ const Value t108460[] = {add(x_52903, Value((({ double t108461 = ((((-w_52908) / 2.0) + 0.17) + (e_52910 * 0.3)); (t108461 + (double(i32(b_52909) & i32(1.0)) * 0.12)); }) * num(m3_52905)))), Value((num(y_52904) - ((0.16 + (b_52909 * 0.28)) * num(m3_52905)))), Value((0.13 * num(m3_52905))), Value(0.0), Value(G.TAU11_637)}; invoke(t108459, NM(190), SITE(71588), t108460, uint32_t(5)); }); });
(void)({ const Value t108462 = c2_52902; invoke(t108462, NM(176), SITE(71589), nullptr, uint32_t(0)); });
}
} }
} }
(void)({ const Value t108464 = ({ const Value t108463[] = {(less(get(K_52899, NM(347), SITE(71590)), Value(0.4), 1) ? listed({Value(222.0), Value(229.0), Value(236.0)}) : listed({Value(92.0), Value(74.0), Value(60.0)}))}; call(fill_52906, undefined, t108463, uint32_t(1)); }); set(c2_52902, NM(25), t108464, SITE(71591)); t108464; });
(void)({ const Value t108465 = c2_52902; invoke(t108465, NM(174), SITE(71592), nullptr, uint32_t(0)); });
(void)({ const Value t108466 = c2_52902; ({ const Value t108467[] = {Value((num(x_52903) - (((w_52908 / 2.0) + 0.3) * num(m3_52905)))), Value((num(y_52904) - (1.5 * num(m3_52905))))}; invoke(t108466, NM(181), SITE(71593), t108467, uint32_t(2)); }); });
(void)({ const Value t108468 = c2_52902; ({ const Value t108469[] = {add(x_52903, Value((((w_52908 / 2.0) + 0.3) * num(m3_52905)))), Value((num(y_52904) - (1.7 * num(m3_52905))))}; invoke(t108468, NM(180), SITE(71594), t108469, uint32_t(2)); }); });
(void)({ const Value t108470 = c2_52902; ({ const Value t108471[] = {add(x_52903, Value((((w_52908 / 2.0) + 0.3) * num(m3_52905)))), Value((num(y_52904) - (1.86 * num(m3_52905))))}; invoke(t108470, NM(180), SITE(71595), t108471, uint32_t(2)); }); });
(void)({ const Value t108472 = c2_52902; ({ const Value t108473[] = {Value((num(x_52903) - (((w_52908 / 2.0) + 0.3) * num(m3_52905)))), Value((num(y_52904) - (1.68 * num(m3_52905))))}; invoke(t108472, NM(180), SITE(71596), t108473, uint32_t(2)); }); });
(void)({ const Value t108474 = c2_52902; invoke(t108474, NM(179), SITE(71597), nullptr, uint32_t(0)); });
(void)({ const Value t108475 = c2_52902; invoke(t108475, NM(176), SITE(71598), nullptr, uint32_t(0)); });
(void)({ const double t108476 = 0.8; set(c2_52902, NM(177), Value(t108476), SITE(71599)); t108476; });
(void)({ const Value t108477 = c2_52902; invoke(t108477, NM(178), SITE(71600), nullptr, uint32_t(0)); });
return undefined;
}
// furnace 16082
Value w7864(const Call& c) { Globals& G = *now_; (void)c;     Value K_53342 = c[0]; Value i_53343 = c[1]; Value T5_53344 = c[2]; 
Value P15_53345 = f128(K_53342, T5_53344, made(SHAPE(1313), {Value((less(({ const Value t109940 = T5_53344; ({ const Value t109941[] = {Value(1.0)}; invoke(t109940, NM(152), SITE(72706), t109941, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0))), Value(1.0)})); Value rust2_53346 = listed({Value(112.0), Value(82.0), Value(68.0)}); Value dark5_53347 = listed({Value(84.0), Value(78.0), Value(76.0)});
for (Walk t109942(listed({listed({Value((-74.0)), Value(86.0)}), listed({Value((-61.0)), Value(78.0)}), listed({Value(64.0), Value(92.0)})})); t109942.next();) { const Value t109943 = listOf(t109942.now()); Value a2_53348 = element(t109943, 0.0); Value h4_53349 = element(t109943, 1.0);
(void)({ const Value t109944 = P15_53345; ({ const Value t109945[] = {a2_53348, Value(0.0), Value(6.4), h4_53349, listed({Value(132.0), Value(104.0), Value(88.0)}), Value(4.0)}; invoke(t109944, NM(270), SITE(72707), t109945, uint32_t(6)); }); });
}
for (Walk t109946(listed({Value((-44.0)), Value(14.0)})); t109946.next();) { Value a2_53350 = t109946.now();
{
{ double e_53351 = 0.0;
for (; (e_53351 < 3.0); (e_53351 = (e_53351 + 1.0))) {
{
(void)({ const Value t109948 = P15_53345; ({ const Value t109949[] = {Value(({ double t109950 = (num(a2_53350) - 15.0); (t109950 + (e_53351 * 8.4)); })), Value(0.0), Value(7.2), Value(31.0), rust2_53346}; invoke(t109948, NM(270), SITE(72708), t109949, uint32_t(5)); }); });
(void)({ const Value t109951 = P15_53345; ({ const Value t109952[] = {listed({listed({Value(({ double t109953 = (num(a2_53350) - 15.0); (t109953 + (e_53351 * 8.4)); })), Value(31.0)}), listed({Value(({ double t109954 = (num(a2_53350) - 13.4); (t109954 + (e_53351 * 8.4)); })), Value(34.6)}), listed({Value(({ double t109955 = (num(a2_53350) - 9.4); (t109955 + (e_53351 * 8.4)); })), Value(34.6)}), listed({Value(({ double t109956 = (num(a2_53350) - 7.8); (t109956 + (e_53351 * 8.4)); })), Value(31.0)})}), rust2_53346}; invoke(t109951, NM(260), SITE(72709), t109952, uint32_t(2)); }); });
}
} }
(void)({ const Value t109957 = P15_53345; ({ const Value t109958[] = {listed({listed({add(a2_53350, Value(14.0)), Value(0.0)}), listed({add(a2_53350, Value(12.0)), Value(13.0)}), listed({add(a2_53350, Value(14.4)), Value(34.0)}), listed({add(a2_53350, Value(24.6)), Value(34.0)}), listed({add(a2_53350, Value(27.0)), Value(13.0)}), listed({add(a2_53350, Value(25.0)), Value(0.0)})}), dark5_53347}; invoke(t109957, NM(260), SITE(72710), t109958, uint32_t(2)); }); });
(void)({ const Value t109959 = P15_53345; ({ const Value t109960[] = {listed({listed({add(a2_53350, Value(11.0)), Value(0.0)}), listed({add(a2_53350, Value(11.0)), Value(58.0)})}), listed({listed({add(a2_53350, Value(28.0)), Value(0.0)}), listed({add(a2_53350, Value(28.0)), Value(58.0)})}), Value(6.0), listed({Value(96.0), Value(86.0), Value(80.0)}), Value(0.9)}; invoke(t109959, NM(271), SITE(72711), t109960, uint32_t(5)); }); });
(void)({ const Value t109961 = P15_53345; ({ const Value t109962[] = {listed({listed({listed({add(a2_53350, Value(9.0)), Value(58.0)}), listed({add(a2_53350, Value(30.0)), Value(58.0)})}), listed({listed({add(a2_53350, Value(9.0)), Value(38.0)}), listed({add(a2_53350, Value(30.0)), Value(38.0)})}), listed({listed({add(a2_53350, Value(15.0)), Value(34.0)}), listed({add(a2_53350, Value(15.0)), Value(66.0)}), listed({add(a2_53350, Value(24.0)), Value(66.0)}), listed({add(a2_53350, Value(24.0)), Value(34.0)})}), listed({listed({add(a2_53350, Value(24.0)), Value(66.0)}), listed({Value((num(a2_53350) - 18.0)), Value(38.0)}), listed({Value((num(a2_53350) - 18.0)), Value(30.0)})})}), listed({Value(118.0), Value(92.0), Value(78.0)}), Value(Jmax(1.3, (2.4 * num(get(T5_53344, NM(250), SITE(72712))))))}; invoke(t109961, NM(261), SITE(72713), t109962, uint32_t(3)); }); });
(void)({ const Value t109963 = P15_53345; ({ const Value t109964[] = {add(a2_53350, Value(13.0)), Value(48.0), Value((num(a2_53350) - 22.0)), Value(0.0), Value(3.0), listed({Value(104.0), Value(90.0), Value(82.0)})}; invoke(t109963, NM(262), SITE(72714), t109964, uint32_t(6)); }); });
}
}
(void)({ const Value t109965 = P15_53345; ({ const Value t109966[] = {Value((-64.0)), Value(0.0), Value(22.0), Value(12.0), G.BRICK_424}; invoke(t109965, NM(107), SITE(72715), t109966, uint32_t(5)); }); });
(void)({ const Value t109967 = P15_53345; ({ const Value t109968[] = {Value((-62.0)), Value(3.0), Value(5.0), Value(1.0), Value(4.0), Value(0.0), Value(2.4), Value(5.0), get(i_53343, NM(131), SITE(72716))}; invoke(t109967, NM(269), SITE(72717), t109968, uint32_t(9)); }); });
(void)({ const Value t109969 = P15_53345; ({ const Value t109970[] = {Value(44.0), Value(0.0), Value(18.0), Value(15.0), G.BRICK_424}; invoke(t109969, NM(107), SITE(72718), t109970, uint32_t(5)); }); });
(void)({ const Value t109971 = P15_53345; ({ const Value t109972[] = {listed({listed({listed({Value((-70.0)), Value(22.0)}), listed({Value(66.0), Value(22.0)})}), listed({listed({Value((-70.0)), Value(25.0)}), listed({Value(66.0), Value(25.0)})})}), listed({Value(126.0), Value(96.0), Value(82.0)}), Value(Jmax(1.0, (1.5 * num(get(T5_53344, NM(250), SITE(72719))))))}; invoke(t109971, NM(261), SITE(72720), t109972, uint32_t(3)); }); });
for (Walk t109973(listed({listed({Value((-22.0)), Value(20.0), listed({Value(70.0), Value(150.0), Value(255.0)})}), listed({Value(36.0), Value(24.0), listed({Value(255.0), Value(70.0), Value(60.0)})}), listed({Value((-40.0)), Value(26.0), listed({Value(90.0), Value(220.0), Value(130.0)})}), listed({Value(58.0), Value(40.0), listed({Value(255.0), Value(170.0), Value(60.0)})})})); t109973.next();) { const Value t109974 = listOf(t109973.now()); Value a2_53352 = element(t109974, 0.0); Value b_53353 = element(t109974, 1.0); Value q2_53354 = element(t109974, 2.0);
(void)({ const Value t109975 = P15_53345; ({ const Value t109976[] = {a2_53352, b_53353, Value(34.0), q2_53354, Value(0.5), Value(0.3)}; invoke(t109975, NM(274), SITE(72721), t109976, uint32_t(6)); }); });
}
return undefined;
}
// spa 16898
Value w7913(const Call& c) { Globals& G = *now_; (void)c;     Value K_53814 = c[0]; Value i_53815 = c[1]; Value T5_53816 = c[2]; 
double n3_53817 = 4.0;
{
Value G17_53818 = f128(K_53814, T5_53816, undefined);
(void)({ const Value t111422 = G17_53818; ({ const Value t111423[] = {listed({listed({Value((-58.0)), Value((-7.0))}), listed({Value((-47.0)), Value(1.1)}), listed({Value(45.0), Value(1.1)}), listed({Value(56.0), Value((-7.0))})}), ({ const Value t111424 = K_53814; ({ const Value t111425[] = {get(K_53814, NM(381), SITE(73586))}; invoke(t111424, NM(248), SITE(73587), t111425, uint32_t(1)); }); })}; invoke(t111422, NM(260), SITE(73588), t111423, uint32_t(2)); }); });
(void)({ const Value t111426 = G17_53818; ({ const Value t111427[] = {listed({listed({listed({Value((-47.0)), Value(1.1)}), listed({Value(45.0), Value(1.1)})})}), listed({Value(206.0), Value(202.0), Value(190.0)}), Value(1.6)}; invoke(t111426, NM(261), SITE(73589), t111427, uint32_t(3)); }); });
}
{ double e_53819 = 0.0;
for (; (e_53819 < n3_53817); (e_53819 = (e_53819 + 1.0))) {
{
Value P15_53820 = f128(K_53814, T5_53816, made(SHAPE(1315), {Value(((e_53819 - (n3_53817 / 2.0)) * 19.0)), Value(1.0)})); Value s2_53821 = ({ Value t111429 = get(i_53815, NM(131), SITE(73590)); add(t111429, Value((e_53819 * 11.0))); }); double h4_53822 = (truthy(Jmod(e_53819, 2.0)) ? 9.6 : 12.6); double w_53823 = 15.4; double f3_53824 = (truthy(Jmod(e_53819, 2.0)) ? 3.0 : 4.0); Value wall5_53825 = ({ Value t111431 = listed({listed({Value(232.0), Value(230.0), Value(222.0)}), listed({Value(230.0), Value(222.0), Value(200.0)}), listed({Value(214.0), Value(224.0), Value(226.0)})}); element(t111431, double(i32((num(({ const Value t111430[] = {s2_53821, Value(1.0)}; call(G.hash_228, undefined, t111430, uint32_t(2)); })) * 3.0)) | i32(0.0))); }); Value ro_53826 = ({ Value t111433 = listed({listed({Value(142.0), Value(78.0), Value(60.0)}), listed({Value(92.0), Value(98.0), Value(104.0)})}); element(t111433, double(i32((num(({ const Value t111432[] = {s2_53821, Value(2.0)}; call(G.hash_228, undefined, t111432, uint32_t(2)); })) * 2.0)) | i32(0.0))); });
(void)({ const Value t111434 = P15_53820; ({ const Value t111435[] = {Value(0.0), Value((-0.3)), Value(w_53823), Value(h4_53822), Value(4.0), wall5_53825, ro_53826, Value(3.0)}; invoke(t111434, NM(90), SITE(73591), t111435, uint32_t(8)); }); });
(void)({ const Value t111436 = P15_53820; ({ const Value t111437[] = {Value(1.2), Value(1.0), Value(6.0), Value(f3_53824), Value(2.4), Value(3.0), Value(1.2), Value(1.8), s2_53821}; invoke(t111436, NM(269), SITE(73592), t111437, uint32_t(9)); }); });
double a2_53827 = 4.2; Value l_53828 = Value(array());
(void)({ const Value t111438 = P15_53820; ({ const Value t111439[] = {Value(a2_53827), Value(0.0), Value(7.0), Value(h4_53822), listed({Value(238.0), Value(237.0), Value(231.0)})}; invoke(t111438, NM(107), SITE(73593), t111439, uint32_t(5)); }); });
{ double q2_53829 = 0.0;
for (; (q2_53829 < f3_53824); (q2_53829 = (q2_53829 + 1.0))) {
{
(void)({ const Value t111441 = P15_53820; ({ const Value t111442[] = {Value((a2_53827 + 0.6)), Value((0.9 + (q2_53829 * 3.0))), Value(3.0), Value(1.0), Value(2.1), Value(0.0), Value(1.6), Value(1.8), add(s2_53821, Value(q2_53829))}; invoke(t111441, NM(269), SITE(73594), t111442, uint32_t(9)); }); });
(void)({ const Value t111443 = l_53828; ({ const Value t111444[] = {listed({listed({Value(a2_53827), Value((0.6 + (q2_53829 * 3.0)))}), listed({Value((a2_53827 + 7.0)), Value((0.6 + (q2_53829 * 3.0)))})}), listed({listed({Value(a2_53827), Value((2.9 + (q2_53829 * 3.0)))}), listed({Value((a2_53827 + 1.1)), Value((2.4 + (q2_53829 * 3.0)))}), listed({Value((a2_53827 + 2.2)), Value((2.9 + (q2_53829 * 3.0)))}), listed({Value((a2_53827 + 3.4)), Value((2.4 + (q2_53829 * 3.0)))}), listed({Value((a2_53827 + 4.6)), Value((2.9 + (q2_53829 * 3.0)))}), listed({Value((a2_53827 + 5.8)), Value((2.4 + (q2_53829 * 3.0)))}), listed({Value((a2_53827 + 7.0)), Value((2.9 + (q2_53829 * 3.0)))})})}; invoke(t111443, NM(2), SITE(73595), t111444, uint32_t(2)); }); });
}
} }
if (less(get(T5_53816, NM(250), SITE(73596)), Value(1.4), 1)) {
(void)({ const Value t111445 = P15_53820; ({ const Value t111446[] = {l_53828, ({ const Value t111447 = K_53814; ({ const Value t111448[] = {({ const Value t111449 = K_53814; ({ const Value t111450[] = {({ const Value t111451 = get(K_53814, NM(186), SITE(73597)); ({ const Value t111452[] = {listed({Value(150.0), Value(160.0), Value(166.0)})}; invoke(t111451, NM(282), SITE(73598), t111452, uint32_t(1)); }); }), get(get(K_53814, NM(186), SITE(73599)), NM(78), SITE(73600)), Value(0.3)}; invoke(t111449, NM(249), SITE(73601), t111450, uint32_t(3)); }); })}; invoke(t111447, NM(248), SITE(73602), t111448, uint32_t(1)); }); }), Value(0.8)}; invoke(t111445, NM(261), SITE(73603), t111446, uint32_t(3)); }); });
}
if (less(({ const Value t111453[] = {s2_53821, Value(3.0)}; call(G.hash_228, undefined, t111453, uint32_t(2)); }), Value(0.5), 0)) {
{
(void)({ const Value t111454 = P15_53820; ({ const Value t111455[] = {Value((w_53823 - 3.8)), Value(0.0), Value(4.0), Value((h4_53822 + 2.0)), wall5_53825}; invoke(t111454, NM(270), SITE(73604), t111455, uint32_t(5)); }); });
(void)({ const Value t111456 = P15_53820; ({ const Value t111457[] = {listed({listed({Value((w_53823 - 4.4)), Value((h4_53822 + 2.0))}), listed({Value((w_53823 - 1.8)), Value((h4_53822 + 8.0))}), listed({Value((w_53823 + 0.8)), Value((h4_53822 + 2.0))})}), ({ const Value t111458 = P15_53820; ({ const Value t111459[] = {ro_53826}; invoke(t111458, NM(264), SITE(73605), t111459, uint32_t(1)); }); })}; invoke(t111456, NM(260), SITE(73606), t111457, uint32_t(2)); }); });
}
} else {
(void)({ const Value t111460 = P15_53820; ({ const Value t111461[] = {Value((a2_53827 - 0.4)), Value((h4_53822 - 0.2)), Value(7.8), Value(0.6), Value(4.0), listed({Value(238.0), Value(237.0), Value(231.0)}), ro_53826, Value(0.4)}; invoke(t111460, NM(268), SITE(73607), t111461, uint32_t(8)); }); });
}
if (less(get(T5_53816, NM(250), SITE(73608)), Value(1.8), 1)) {
(void)({ const Value t111462 = P15_53820; ({ const Value t111463[] = {listed({listed({Value((-3.0)), Value(0.0)}), listed({Value((-2.6)), Value(1.3)}), listed({Value((-0.6)), Value(1.3)}), listed({Value((-0.4)), Value(0.0)})}), listed({Value(84.0), Value(112.0), Value(66.0)})}; invoke(t111462, NM(260), SITE(73609), t111463, uint32_t(2)); }); });
}
}
} }
return undefined;
}
// share 17256
Value w7945(const Call& c) { Globals& G = *now_; (void)c;     Value sd_54019 = c[0]; Value X_54020 = c[1]; Value z_54021 = c[2]; 
return ({ const Value t112140[] = {sd_54019, X_54020, z_54021}; call(G.mesa_687, undefined, t112140, uint32_t(3)); });
}
// reedstacks 18972
Value w8087(const Call& c) { Globals& G = *now_; (void)c;     Value K_54742 = c[0]; Value q2_54743 = c[1]; Value T5_54744 = c[2]; 
Value P15_54745 = f128(K_54742, T5_54744, undefined);
{ double e_54746 = 0.0;
for (; (e_54746 < 6.0); (e_54746 = (e_54746 + 1.0))) {
{
double a2_54747 = ((e_54746 - 2.5) * 2.2);
(void)({ const Value t113652 = P15_54745; ({ const Value t113653[] = {listed({listed({Value((a2_54747 - 0.9)), Value(0.0)}), listed({Value((a2_54747 - 0.16)), Value(2.2)}), listed({Value((a2_54747 - 0.3)), Value(2.8)}), listed({Value((a2_54747 + 0.3)), Value(2.8)}), listed({Value((a2_54747 + 0.16)), Value(2.2)}), listed({Value((a2_54747 + 0.9)), Value(0.0)})}), ({ Value t113654 = listed({listed({Value(188.0), Value(166.0), Value(112.0)}), listed({Value(172.0), Value(150.0), Value(100.0)})}); element(t113654, double(i32(e_54746) & i32(1.0))); })}; invoke(t113652, NM(260), SITE(74962), t113653, uint32_t(2)); }); });
(void)({ const Value t113655 = P15_54745; ({ const Value t113656[] = {listed({listed({listed({Value((a2_54747 - 0.2)), Value(2.1)}), listed({Value((a2_54747 + 0.2)), Value(2.1)})}), listed({listed({Value((a2_54747 - 0.5)), Value(0.1)}), listed({Value((a2_54747 - 0.1)), Value(2.0)})}), listed({listed({Value((a2_54747 + 0.5)), Value(0.1)}), listed({Value((a2_54747 + 0.1)), Value(2.0)})})}), get(P15_54745, NM(254), SITE(74963)), Value(0.7)}; invoke(t113655, NM(261), SITE(74964), t113656, uint32_t(3)); }); });
}
} }
if (truthy(({ const bool t113658 = less(get(K_54742, NM(291), SITE(74965)), Value(0.5), 1); !t113658 ? Value(t113658) : ({ const Value t113657[] = {K_54742}; call(G.out_742, undefined, t113657, uint32_t(1)); }); }))) {
(void)({ const Value t113659[] = {K_54742, q2_54743, Value(8.0), made(SHAPE(1346), {TX(666), Value(3.0), TX(6680), Value((-1.0))})}; call(G.one2_744, undefined, t113659, uint32_t(4)); });
}
return undefined;
}
// function 21147
Value w8183(const Call& c) { (void)c;   const Value n3_55184 = c.fn->held_()[0];  Value i_55185 = c[0]; 
return Value(equal(Value(Jmod(num(i_55185), 3.0)), n3_55184));
}
// function 21842
Value w8208(const Call& c) { (void)c;     Value q2_55257 = c[0]; Value e_55258 = c[1]; 
return add(q2_55257, element(e_55258, 1.0));
}
// stage 22984
Value w8314(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_55698 = c[0]; Value v_55699 = c[1]; Value st4_55700 = c[2]; Value hit2_55701 = c[3]; Value tail3_55702 = c[4]; Value three_55703 = c[5]; 
if (truthy(({ const Value t116041 = self; ({ const Value t116042[] = {s2_55698}; invoke(t116041, NM(1618), SITE(76936), t116042, uint32_t(1)); }); }))) {
return Value(false);
}
Value T5_55704 = get(self, NM(550), SITE(76937)); Value l_55705 = get(T5_55704, NM(198), SITE(76938)); Value P15_55706 = ({ const Value t116043 = get(T5_55704, NM(105), SITE(76939)); ({ const Value t116044[] = {add(s2_55698, Value(200.0))}; invoke(t116043, NM(53), SITE(76940), t116044, uint32_t(1)); }); }); double top3_55707 = (truthy(get(P15_55706, NM(486), SITE(76944))) ? ({ double t116045 = (num(get(P15_55706, NM(486), SITE(76941))) / 3.6); (t116045 * num(element(get(get(T5_55704, NM(550), SITE(76942)), NM(499), SITE(76943)), 0.0))); }) : 99.0); double u_55708 = Jmin(top3_55707, ({ Value t116049 = ({ const Value t116046 = T5_55704; ({ const Value t116047[] = {P15_55706}; invoke(t116046, NM(2007), SITE(76945), t116047, uint32_t(1)); }); }); (num(t116049) * (0.9 + (0.15 * num(({ const Value t116048 = self; invoke(t116048, NM(1295), SITE(76946), nullptr, uint32_t(0)); }))))); })); double at15_55709 = ({ double t116050 = (num(tail3_55702) * (truthy(three_55703) ? 0.55 : 1.0)); (t116050 + (truthy(three_55703) ? 0.0 : 0.7)); }); double tm_55710 = Jmax(at15_55709, ({ double t116051 = (G.FAR_935 + 6.0); (t116051 / num(add(v_55699, Value(u_55708)))); }));
if (truthy(({ const bool t116054 = less(Value(tm_55710), add(tail3_55702, Value((truthy(three_55703) ? (-0.4) : 1.1))), 1); t116054 ? Value(t116054) : ({ const Value t116052 = l_55705; ({ const Value t116053[] = {Value(function(w8315, "", 1, {s2_55698, v_55699}, 2))}; invoke(t116052, NM(55), SITE(76947), t116053, uint32_t(1)); }); }); }))) {
return Value(false);
}
Value x_55711 = add(add(s2_55698, Value((tm_55710 * num(add(v_55699, Value(u_55708)))))), Value(5.0));
if (!truthy(({ const Value t116055 = self; ({ const Value t116056[] = {s2_55698, add(x_55711, Value(60.0)), get(P15_55706, NM(486), SITE(76948))}; invoke(t116055, NM(1569), SITE(76949), t116056, uint32_t(3)); }); }))) {
return Value(false);
}
if (truthy(({ const bool t116063 = !truthy(({ const Value t116057 = self; ({ const Value t116058[] = {s2_55698, add(x_55711, Value(60.0))}; invoke(t116057, NM(2798), SITE(76950), t116058, uint32_t(2)); }); })); t116063 ? Value(t116063) : ({ const Value t116061 = ({ const Value t116059 = get(T5_55704, NM(4), SITE(76951)); ({ const Value t116060[] = {Value((num(x_55711) - 60.0)), add(x_55711, Value(60.0))}; invoke(t116059, NM(74), SITE(76952), t116060, uint32_t(2)); }); }); ({ const Value t116062[] = {Value(function(w8316, "", 1, {}, 2))}; invoke(t116061, NM(55), SITE(76953), t116062, uint32_t(1)); }); }); }))) {
return Value(false);
}
{ double i_55715 = (num(lengthOf(l_55705, SITE(76954))) - 1.0);
for (; (i_55715 >= 0.0); (i_55715 = (i_55715 - 1.0))) {
if ((((less(get(element(l_55705, i_55715), NM(139), SITE(76955)), Value(0.0), 0) && !truthy(get(element(l_55705, i_55715), NM(541), SITE(76956)))) && less(get(element(l_55705, i_55715), NM(77), SITE(76957)), s2_55698, 1)) && ({ Value t116065 = get(element(l_55705, i_55715), NM(77), SITE(76958)); less(t116065, add(x_55711, Value(90.0)), 0); }))) {
(void)({ const Value t116066 = l_55705; ({ const Value t116067[] = {Value(i_55715), Value(1.0)}; invoke(t116066, NM(333), SITE(76959), t116067, uint32_t(2)); }); });
}
} }
Value o_55712 = ({ const Value t116068 = T5_55704; ({ const Value t116069[] = {x_55711, Value((-1.0)), ({ const Value t116070 = get(T5_55704, NM(4), SITE(76960)); ({ const Value t116071[] = {x_55711, Value(0.0)}; invoke(t116070, NM(53), SITE(76961), t116071, uint32_t(2)); }); }), Value(0.0), get(st4_55700, NM(1419), SITE(76962)), null, Value(function(w8317, "", 1, {Value(u_55708)}, 2))}; invoke(t116068, NM(247), SITE(76963), t116069, uint32_t(7)); }); });
if ((!truthy(o_55712) || (u_55708 < 11.0))) {
{
if (truthy(o_55712)) {
(void)({ const Value t116072 = l_55705; ({ const Value t116073[] = {({ const Value t116074 = l_55705; ({ const Value t116075[] = {o_55712}; invoke(t116074, NM(372), SITE(76964), t116075, uint32_t(1)); }); }), Value(1.0)}; invoke(t116072, NM(333), SITE(76965), t116073, uint32_t(2)); }); });
}
return Value(false);
}
}
if (truthy(({ const Value t116076 = regex(TX(6735), ""); ({ const Value t116077[] = {get(o_55712, NM(158), SITE(76966))}; invoke(t116076, NM(225), SITE(76967), t116077, uint32_t(1)); }); }))) {
{
(void)({ const Value t116078 = l_55705; ({ const Value t116079[] = {({ const Value t116080 = l_55705; ({ const Value t116081[] = {o_55712}; invoke(t116080, NM(372), SITE(76968), t116081, uint32_t(1)); }); }), Value(1.0)}; invoke(t116078, NM(333), SITE(76969), t116079, uint32_t(2)); }); });
return Value(false);
}
}
(void)({ const double t116082 = u_55708; set(o_55712, NM(182), Value(t116082), SITE(76970)); t116082; });
(void)({ const Value t116083 = made(SHAPE(1377), {o_55712, hit2_55701, add(get(T5_55704, NM(148), SITE(76971)), Value(tm_55710)), Value(u_55708), three_55703, Value(top3_55707)}); set(self, NM(1174), t116083, SITE(76972)); t116083; });
({ const Value t116084 = get(self, NM(1875), SITE(76973)); const Value t116086 = get(t116084, NM(859), SITE(76974)); const double t116087 = (num(t116086) + 1.0); set(t116084, NM(859), Value(t116087), SITE(76975)); t116087; });
(void)({ const Value t116090 = ({ const Value t116088 = self; ({ const Value t116089[] = {st4_55700}; invoke(t116088, NM(319), SITE(76976), t116089, uint32_t(1)); }); }); set(self, NM(514), t116090, SITE(76977)); t116090; });
return Value(true);
}
// function 23720
Value w8383(const Call& c) { (void)c;   const Value o_56086 = c.fn->held_()[0];  Value q2_56093 = c[0]; 
return Value((((!equal(q2_56093, o_56086) && ({ Value t116956 = get(q2_56093, NM(139), SITE(77824)); equal(t116956, get(o_56086, NM(139), SITE(77825))); })) && !truthy(get(q2_56093, NM(541), SITE(77826)))) && ({ double t116959 = std::fabs(({ Value t116957 = get(q2_56093, NM(77), SITE(77827)); (num(t116957) - num(get(o_56086, NM(77), SITE(77828)))); })); (t116959 < ((num(({ Value t116958 = get(q2_56093, NM(58), SITE(77829)); add(t116958, get(o_56086, NM(58), SITE(77830))); })) / 2.0) + 3.0)); })));
}
// lane 23789
Value w8396(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_56133 = c[0]; 
(void)({ const Value t117049 = null; set(self, NM(158), t117049, SITE(77908)); t117049; });
(void)({ const Value t117050 = x_56133; set(self, NM(198), t117050, SITE(77909)); t117050; });
return undefined;
}
// night 24858
Value w8483(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t118645 = c[0]; if (t118645.undef()) t118645 = Value(21.0); Value t_56653 = t118645; 
double h4_56654 = Jmod(num(add(t_56653, Value(24.0))), 24.0);
return ((h4_56654 > 12.0) ? ((h4_56654 < 21.0) ? Value(0.7) : ({ const Value t118646[] = {Value(0.7), Value(0.5), ({ const Value t118647[] = {Value(((h4_56654 - 21.0) / 3.0)), Value(0.0), Value(1.0)}; call(G.clamp4_224, undefined, t118647, uint32_t(3)); })}; call(G.mix3_225, undefined, t118646, uint32_t(3)); })) : ((h4_56654 < 1.0) ? ({ const Value t118648[] = {Value(0.5), Value(0.45), Value(h4_56654)}; call(G.mix3_225, undefined, t118648, uint32_t(3)); }) : ((h4_56654 < 4.0) ? Value(0.45) : ({ const Value t118649[] = {Value(0.45), Value(0.75), ({ const Value t118650[] = {Value(((h4_56654 - 4.0) / 2.0)), Value(0.0), Value(1.0)}; call(G.clamp4_224, undefined, t118650, uint32_t(3)); })}; call(G.mix3_225, undefined, t118649, uint32_t(3)); }))));
}
// third 25211
Value w8508(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_56803 = c[0]; Value v_56804 = c[1]; 
bool over22_56805 = less(get(self, NM(951), SITE(80227)), Value(1.6), 1);
bool slow5_56806 = false; bool block7_56807 = false;
for (Walk t119129(get(self, NM(198), SITE(80228))); t119129.next();) { Value q2_56808 = t119129.now();
{
if (truthy(({ const bool t119130 = less(get(q2_56808, NM(139), SITE(80229)), Value(0.0), 0); t119130 ? Value(t119130) : get(q2_56808, NM(541), SITE(80230)); }))) {
continue;
}
double d_56809 = (num(get(q2_56808, NM(77), SITE(80231))) - num(s2_56803)); double g_56810 = (std::fabs(d_56809) - (num(({ Value t119131 = get(q2_56808, NM(58), SITE(80232)); add(t119131, get(self, NM(58), SITE(80233))); })) / 2.0)); double dv3_56811 = ((d_56809 > 0.0) ? (num(v_56804) - num(get(q2_56808, NM(182), SITE(80234)))) : (num(get(q2_56808, NM(182), SITE(80235))) - num(v_56804)));
if (((less(get(q2_56808, NM(53), SITE(80236)), Value(0.5), 1) && less(get(q2_56808, NM(53), SITE(80237)), Value(1.5), 0)) || equal(get(q2_56808, NM(537), SITE(80238)), Value(1.0)))) {
{
if (((((d_56809 > 0.0) && (dv3_56811 > 0.4)) && (g_56810 < Jmax(13.0, (dv3_56811 * 2.8)))) || (less(get(self, NM(951), SITE(80239)), Value(1.2), 1) && (g_56810 < (3.0 + ((d_56809 < 0.0) ? (0.06 * num(v_56804)) : 0.0)))))) {
(void)(slow5_56806 = true);
}
}
}
if ((less(get(q2_56808, NM(53), SITE(80240)), Value(1.45), 1) || equal(get(q2_56808, NM(537), SITE(80241)), Value(2.0)))) {
{
if ((over22_56805 ? (((d_56809 > 0.0) && (dv3_56811 > 0.0)) && ((g_56810 / dv3_56811) < 1.2)) : ((g_56810 < 2.5) || ((dv3_56811 > 0.0) && ((g_56810 / dv3_56811) < ((d_56809 > 0.0) ? 2.2 : 1.3)))))) {
(void)(block7_56807 = true);
}
}
}
}
}
return Value(((slow5_56806 && !block7_56807) ? 2.0 : 1.0));
}
// clear 25713
Value w8521(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_57013 = c[0]; Value v_57014 = c[1]; 
Value l_57015 = get(self, NM(198), SITE(81411));
{ double i_57016 = (num(lengthOf(l_57015, SITE(81412))) - 1.0);
for (; (i_57016 >= 0.0); (i_57016 = (i_57016 - 1.0))) {
{
Value o_57017 = element(l_57015, i_57016); double d_57018 = (num(get(o_57017, NM(77), SITE(81413))) - num(s2_57013));
if (truthy(({ const Value t120101 = ({ const Value t120100 = ({ const bool t120099 = less(get(o_57017, NM(139), SITE(81414)), Value(0.0), 0); t120099 ? Value(t120099) : get(o_57017, NM(541), SITE(81415)); }); truthy(t120100) ? t120100 : Value(less(get(o_57017, NM(53), SITE(81416)), Value(0.4), 0)); }); truthy(t120101) ? t120101 : get(o_57017, NM(630), SITE(81417)); }))) {
continue;
}
if ((((!truthy(get(get(self, NM(579), SITE(81418)), NM(126), SITE(81419))) && (d_57018 > (G.SIGHT_979 + 20.0))) && less(v_57014, add(get(o_57017, NM(182), SITE(81420)), Value(2.0)), 1)) && ((d_57018 / (num(v_57014) - num(get(o_57017, NM(182), SITE(81421))))) < 6.0))) {
{
for (Walk t120102(l_57015); t120102.next();) { Value q2_57019 = t120102.now();
if (((((!equal(q2_57019, o_57017) && less(get(q2_57019, NM(139), SITE(81422)), Value(0.0), 1)) && less(get(q2_57019, NM(53), SITE(81423)), Value(0.5), 0)) && !truthy(get(q2_57019, NM(541), SITE(81424)))) && ({ double t120106 = std::fabs(({ Value t120103 = get(q2_57019, NM(77), SITE(81425)); (num(t120103) - num(get(o_57017, NM(77), SITE(81426)))); })); (t120106 < ({ double t120105 = ((num(({ Value t120104 = get(q2_57019, NM(58), SITE(81427)); add(t120104, get(o_57017, NM(58), SITE(81428))); })) / 2.0) + 12.0); (t120105 + ((num(v_57014) - num(get(o_57017, NM(182), SITE(81429)))) * 0.5)); })); }))) {
{
(void)({ const Value t120107 = l_57015; ({ const Value t120108[] = {Value(i_57016), Value(1.0)}; invoke(t120107, NM(333), SITE(81430), t120108, uint32_t(2)); }); });
break;
}
}
}
}
}
}
} }
for (Walk t120109(l_57015); t120109.next();) { Value o_57020 = t120109.now();
{
(void)({ const double t120110 = 0.0; set(o_57020, NM(2), Value(t120110), SITE(81431)); t120110; });
if (truthy(({ const Value t120112 = ({ const bool t120111 = less(get(o_57020, NM(139), SITE(81432)), Value(0.0), 0); t120111 ? Value(t120111) : get(o_57020, NM(541), SITE(81433)); }); truthy(t120112) ? t120112 : Value(less(get(o_57020, NM(53), SITE(81434)), Value(0.5), 0)); }))) {
continue;
}
if ((less(get(self, NM(951), SITE(81435)), Value(0.6), 1) || less(get(self, NM(2660), SITE(81436)), Value(7.0), 1))) {
{
if ((((less(get(o_57020, NM(77), SITE(81437)), s2_57013, 1) && less(get(self, NM(951), SITE(81438)), Value(0.6), 1)) && less(v_57014, get(o_57020, NM(182), SITE(81439)), 1)) && (({ double t120113 = (num(get(o_57020, NM(77), SITE(81440))) - num(s2_57013)); (t120113 / (num(v_57014) - num(get(o_57020, NM(182), SITE(81441))))); }) < 6.0))) {
(void)({ const double t120114 = 5.0; set(o_57020, NM(2), Value(t120114), SITE(81442)); t120114; });
}
continue;
}
}
double d_57021 = (num(get(o_57020, NM(77), SITE(81443))) - num(s2_57013));
if ((((d_57021 > 0.0) && less(v_57014, get(o_57020, NM(182), SITE(81444)), 1)) && ((d_57021 / (num(v_57014) - num(get(o_57020, NM(182), SITE(81445))))) < 6.0))) {
(void)({ const double t120115 = 5.0; set(o_57020, NM(2), Value(t120115), SITE(81446)); t120115; });
} else {
if (((std::fabs(d_57021) < ((num(({ Value t120116 = get(o_57020, NM(58), SITE(81447)); add(t120116, get(self, NM(58), SITE(81448))); })) / 2.0) + 9.0)) && ({ Value t120117 = get(o_57020, NM(2524), SITE(81449)); equal(t120117, ({ 0.0; undefined; })); }))) {
(void)({ const double t120121 = (((((d_57021 > 0.0) || ({ Value t120118 = get(o_57020, NM(182), SITE(81450)); less(t120118, add(v_57014, Value(4.0)), 1); })) && ({ Value t120119 = get(o_57020, NM(103), SITE(81451)); less(t120119, add(v_57014, Value(3.0)), 1); })) && ({ Value t120120 = get(o_57020, NM(2370), SITE(81452)); less(t120120, Value((num(v_57014) - 4.0)), 1); })) ? 5.0 : (-5.0)); set(o_57020, NM(2), Value(t120121), SITE(81453)); t120121; });
}
}
}
}
return undefined;
}
// yawn 26161
Value w8552(const Call& c) { Globals& G = *now_; (void)c;     Value t_57099 = c[0]; 
double a2_57100 = ({ Value t120233 = ({ const Value t120231[] = {t_57099, Value(0.2), Value(0.9)}; call(G.ease2_1016, undefined, t120231, uint32_t(3)); }); (num(t120233) * (1.0 - num(({ const Value t120232[] = {t_57099, Value(2.4), Value(3.2)}; call(G.ease2_1016, undefined, t120232, uint32_t(3)); })))); });
return made(SHAPE(1413), {Value(((-0.1) * a2_57100)), ({ const Value t120234[] = {G.D3_1019, listed({Value(0.13), Value(0.08)}), Value(a2_57100)}; call(G.mid2_1018, undefined, t120234, uint32_t(3)); }), ({ const Value t120235[] = {G.E_1020, listed({Value((-0.22)), Value(0.4)}), Value(a2_57100)}; call(G.mid2_1018, undefined, t120235, uint32_t(3)); }), Value(((-0.35) * a2_57100))});
}
// fall 26322
Value w8643(const Call& c) { Globals& G = *now_; (void)c;     Value t_57208 = c[0]; 
Value u_57209 = ({ const Value t120422[] = {t_57208, Value(0.0), Value(0.45)}; call(G.ease2_1016, undefined, t120422, uint32_t(3)); });
return made(SHAPE(1452), {Value(((-1.35) * num(u_57209))), ({ const Value t120423[] = {Value(0.9), Value(0.16), Value((num(u_57209) * num(u_57209)))}; call(G.mix4_1015, undefined, t120423, uint32_t(3)); }), listed({Value(0.4), Value(0.1)}), listed({Value((-0.3)), Value(0.2)}), listed({({ const Value t120424[] = {listed({Value(0.08), Value((-0.85))}), listed({Value(0.03), Value((-0.6))}), u_57209}; call(G.mid2_1018, undefined, t120424, uint32_t(3)); }), ({ const Value t120425[] = {listed({Value((-0.07)), Value((-0.85))}), listed({Value(0.09), Value((-0.68))}), u_57209}; call(G.mid2_1018, undefined, t120425, uint32_t(3)); })}), Value(1.0)});
}
// function 30788
Value w8791(const Call& c) { (void)c;     Value a2_57795 = c[0]; Value b_57796 = c[1]; 
return Value(({ Value t121487 = element(b_57796, 1.0); (num(t121487) - num(element(a2_57795, 1.0))); }));
}
// function 31657
Value w8858(const Call& c) { (void)c;     Value v_58081 = c[0]; 
return Value((num(v_58081) * 0.8));
}
// function 33092
Value w8964(const Call& c) { (void)c;   const Value S37_58526 = c.fn->held_()[0]; const Value s2_58528 = c.fn->held_()[1]; const Value scared_58534 = c.fn->held_()[2]; const Value v_58532 = c.fn->held_()[3];  Value c2_58543 = c[0]; Value i_58544 = c[1]; 
return ({ const Value t124020 = Value(function(w8965, "", 0, {S37_58526, i_58544, c2_58543, s2_58528, scared_58534, v_58532}, 0)); call(t124020, undefined, nullptr, uint32_t(0)); });
}
// function 34428
Value w8994(const Call& c) { (void)c;   const Value S37_58619 = c.fn->held_()[0]; const Value who4_58620 = c.fn->held_()[1]; const Value from3_58622 = c.fn->held_()[2]; const Value gap3_58623 = c.fn->held_()[3];  Value __58624 = c[0]; Value i_58625 = c[1]; 
Value a2_58626 = ({ const Value t124455 = S37_58619; ({ const Value t124456[] = {(truthy(({ const Value t124460 = global(NM(169), SITE(84377)); ({ const Value t124461[] = {who4_58620}; invoke(t124460, NM(1492), SITE(84378), t124461, uint32_t(1)); }); })) ? ({ const Value t124457 = S37_58619; ({ const Value t124458[] = {who4_58620}; invoke(t124457, NM(946), SITE(84376), t124458, uint32_t(1)); }); }) : (equal(Value(kindOf(who4_58620)), TX(115)) ? ({ const Value t124459[] = {S37_58619, i_58625}; call(who4_58620, undefined, t124459, uint32_t(2)); }) : who4_58620)), from3_58622}; invoke(t124455, NM(947), SITE(84379), t124456, uint32_t(2)); }); });
(void)({ const Value t124462 = a2_58626; const Value t124464 = get(t124462, NM(7), SITE(84380)); const double t124465 = (num(t124464) - ((num(get(a2_58626, NM(139), SITE(84381))) * num(i_58625)) * num(gap3_58623))); set(t124462, NM(7), Value(t124465), SITE(84382)); t124465; });
return a2_58626;
}
// seats 35739
Value w8997(const Call& c) { Globals& G = *now_; (void)c;     Value T5_58632 = c[0]; 
return listed({listed({Value(({ Value t124481 = get(T5_58632, NM(7), SITE(84400)); (num(t124481) - G.SEAT_1260); })), Value((G.TZ_1261 - 0.04)), Value(1.0)}), listed({({ Value t124482 = get(T5_58632, NM(7), SITE(84401)); add(t124482, Value(G.SEAT_1260)); }), Value((G.TZ_1261 - 0.04)), Value((-1.0))}), listed({Value((({ Value t124483 = get(T5_58632, NM(7), SITE(84402)); (num(t124483) - G.SEAT_1260); }) - 0.16)), Value((G.TZ_1261 + 0.42)), Value(1.0)}), listed({add(({ Value t124484 = get(T5_58632, NM(7), SITE(84403)); add(t124484, Value(G.SEAT_1260)); }), Value(0.16)), Value((G.TZ_1261 + 0.42)), Value((-1.0))})});
}
// function 38169
static Sleeper g9110(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_58945 = c[0]; 
Value s2_58946 = ({ const Value t126599 = S37_58945; ({ const Value t126600[] = {TX(12), TX(9)}; invoke(t126599, NM(946), SITE(85902), t126600, uint32_t(2)); }); }); Value a2_58947 = ({ const Value t126601 = S37_58945; ({ const Value t126602[] = {TX(964), s2_58946}; invoke(t126601, NM(947), SITE(85903), t126602, uint32_t(2)); }); });
(void)({ const Value t126603 = TX(6835); set(a2_58947, NM(57), t126603, SITE(85904)); t126603; });
(void)({ const Value t126605 = ({ const Value t126604 = TX(976); set(a2_58947, NM(138), t126604, SITE(85905)); t126604; }); set(a2_58947, NM(476), t126605, SITE(85906)); t126605; });
(void)(co_await Each{({ const Value t126606 = a2_58947; ({ const Value t126607[] = {get(S37_58945, NM(7), SITE(85907)), get(S37_58945, NM(133), SITE(85908)), made(SHAPE(212), {Value(true), Value(0.8)})}; invoke(t126606, NM(945), SITE(85909), t126607, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t126608 = a2_58947; ({ const Value t126609[] = {TX(976), Value(3.0)}; invoke(t126608, NM(949), SITE(85910), t126609, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t126610 = a2_58947; ({ const Value t126611[] = {TX(976), Value(3.0), made(SHAPE(209), {Value((-num(get(a2_58947, NM(139), SITE(85911)))))})}; invoke(t126610, NM(949), SITE(85912), t126611, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t126612 = a2_58947; ({ const Value t126613[] = {Value((equal(s2_58946, TX(12)) ? 1.0 : (-1.0))), made(SHAPE(212), {Value(true), Value(0.8)})}; invoke(t126612, NM(951), SITE(85913), t126613, uint32_t(2)); }); })});
co_return undefined;
}
Value w9110(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g9110(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// shop 39077
static Sleeper g9138(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value t126966 = c[0]; if (t126966.undef()) t126966 = Value(12.0); Value secs2_59063 = t126966; Value t126967 = c[1]; if (t126967.undef()) t126967 = Value(object()); Value o_59064 = t126967; 
Value P15_59065 = get(get(self, NM(896), SITE(86215)), NM(956), SITE(86216));
if (({ Value t126968 = get(P15_59065, NM(886), SITE(86217)); equal(t126968, ({ 0.0; undefined; })); })) {
co_return undefined;
}
(void)(co_await Each{({ const Value t126969 = self; ({ const Value t126970[] = {get(P15_59065, NM(886), SITE(86218)), get(G.Z2_1352, NM(356), SITE(86219)), o_59064}; invoke(t126969, NM(945), SITE(86220), t126970, uint32_t(3)); }); })});
(void)({ const Value t126971 = get(self, NM(631), SITE(86221)); ({ const Value t126972[] = {TX(1191), Value((-20.0)), self}; invoke(t126971, NM(930), SITE(86222), t126972, uint32_t(3)); }); });
Value R4_59066 = get(get(self, NM(896), SITE(86223)), NM(435), SITE(86224));
if (truthy(R4_59066)) {
{
(void)(co_await Each{({ const Value t126973 = R4_59066; ({ const Value t126974[] = {self, secs2_59063, o_59064}; invoke(t126973, NM(2886), SITE(86225), t126974, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t126975 = self; ({ const Value t126976[] = {get(P15_59065, NM(886), SITE(86226)), get(G.Z2_1352, NM(356), SITE(86227)), o_59064}; invoke(t126975, NM(945), SITE(86228), t126976, uint32_t(3)); }); })});
(void)({ const Value t126977 = get(self, NM(631), SITE(86229)); ({ const Value t126978[] = {TX(1191), Value((-22.0)), self}; invoke(t126977, NM(930), SITE(86230), t126978, uint32_t(3)); }); });
co_return undefined;
}
}
(void)({ const bool t126979 = true; set(self, NM(979), Value(t126979), SITE(86231)); t126979; });
(void)(co_await Each{({ const Value t126980 = get(self, NM(631), SITE(86232)); ({ const Value t126981[] = {secs2_59063}; invoke(t126980, NM(881), SITE(86233), t126981, uint32_t(1)); }); })});
(void)({ const bool t126982 = false; set(self, NM(979), Value(t126982), SITE(86234)); t126982; });
(void)({ const Value t126983 = get(P15_59065, NM(886), SITE(86235)); set(self, NM(7), t126983, SITE(86236)); t126983; });
(void)({ const Value t126984 = get(G.Z2_1352, NM(356), SITE(86237)); set(self, NM(133), t126984, SITE(86238)); t126984; });
co_return undefined;
}
Value w9138(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g9138(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// before 39691
Value w9221(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value p_59311 = ({ const Value t127885 = self; ({ const Value t127886[] = {Value(0.0), G.CALM_1361}; invoke(t127885, NM(946), SITE(87068), t127886, uint32_t(2)); }); });
if (!truthy(p_59311)) {
return undefined;
}
Value S37_59312 = ({ const Value t127887 = self; ({ const Value t127888[] = {p_59311, get(p_59311, NM(853), SITE(87069))}; invoke(t127887, NM(919), SITE(87070), t127888, uint32_t(2)); }); }); double T5_59313 = (6.0 + (40.0 * num(({ const Value t127889 = self; invoke(t127889, NM(1295), SITE(87071), nullptr, uint32_t(0)); }))));
{ try {
{ double t_59314 = 0.0;
for (; truthy(({ const bool t127894 = (t_59314 < T5_59313); !t127894 ? Value(t127894) : ({ const Value t127892 = get(self, NM(2913), SITE(87072)); ({ const Value t127893[] = {S37_59312}; invoke(t127892, NM(292), SITE(87073), t127893, uint32_t(1)); }); }); })); (void)(t_59314 = (t_59314 + 0.1))) {
{
(void)({ const Value t127895 = self; const Value t127897 = get(t127895, NM(147), SITE(87074)); const Value t127898 = add(t127897, Value(0.1)); set(t127895, NM(147), t127898, SITE(87075)); t127898; });
if (!truthy(({ const Value t127899 = S37_59312; ({ const Value t127900[] = {Value(0.1)}; invoke(t127899, NM(413), SITE(87076), t127900, uint32_t(1)); }); }))) {
(void)({ const Value t127901 = self; ({ const Value t127902[] = {S37_59312}; invoke(t127901, NM(75), SITE(87077), t127902, uint32_t(1)); }); });
}
}
} }
}
 catch (Thrown& t127890) { (void)t127890; Value e_59315 = t127890.v;
(void)({ const Value t127903 = self; ({ const Value t127904[] = {S37_59312}; invoke(t127903, NM(75), SITE(87078), t127904, uint32_t(1)); }); });
if (truthy(get(self, NM(2915), SITE(87079)))) {
throw Thrown{({ const Value t127905 = global(NM(50), SITE(87080)); ({ const Value t127906[] = {e_59315, made(SHAPE(1510), {get(p_59311, NM(49), SITE(87081))})}; invoke(t127905, NM(443), SITE(87082), t127906, uint32_t(2)); }); })};
}
} }
(void)({ const double t127907 = 0.0; set(get(self, NM(951), SITE(87083)), NM(54), Value(t127907), SITE(87084)); t127907; });
return undefined;
}
// function 40050
Value w9297(const Call& c) { (void)c;   const Value c2_59544 = c.fn->held_()[0]; const Value X_59546 = c.fn->held_()[1]; const Value Y_59547 = c.fn->held_()[2]; const Value x_59540 = c.fn->held_()[3]; const Value m3_59542 = c.fn->held_()[4]; const Value d_59545 = c.fn->held_()[5]; const Value y_59541 = c.fn->held_()[6];  const Value t128494 = listOf(c[0]); Value u_59570 = element(t128494, 0.0); Value v_59571 = element(t128494, 1.0); Value i_59572 = c[1]; 
return ({ const Value t128495 = c2_59544; const Value t128496 = element(t128495, (truthy(i_59572) ? TX(106) : TX(107))); ({ const Value t128497[] = {f9290(u_59570, x_59540, m3_59542, d_59545), Value(f9291(v_59571, y_59541, m3_59542))}; call(t128496, t128495, t128497, uint32_t(2)); }); });
}
// begin 41664
Value w9399(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_60276 = c[0]; 
Value w_60277 = get(self, NM(4), SITE(88531)); Value e_60279 = made(SHAPE(1532), {get(self, NM(218), SITE(88532)), ({ const Value t129929 = get(self, NM(145), SITE(88533)); truthy(t129929) ? t129929 : made(SHAPE(1533), {Value(0.0)}); }), get(self, NM(348), SITE(88534))}); Value l_60280 = ({ const Value t129931 = ({ Value t129930 = get(get(w_60277, NM(78), SITE(88535)), NM(2787), SITE(88536)); element(t129930, get(p_60276, NM(393), SITE(88537))); }); ({ const Value t129932[] = {Value(function(w9401, "", 1, {e_60279}, 2))}; invoke(t129931, NM(52), SITE(88538), t129932, uint32_t(1)); }); }); Value sum5_60281 = ({ const Value t129933 = l_60280; ({ const Value t129934[] = {Value(function(w9402, "", 2, {}, 2)), Value(0.0)}; invoke(t129933, NM(459), SITE(88539), t129934, uint32_t(2)); }); });
if (!truthy(sum5_60281)) {
return null;
}
double r_60282 = (num(f9400(0.0, MISSING, w_60277, p_60276)) * num(sum5_60281)); Value k_60283 = element(({ const Value t129935 = l_60280; ({ const Value t129936[] = {Value((-1.0))}; invoke(t129935, NM(53), SITE(88540), t129936, uint32_t(1)); }); }), 0.0);
for (Walk t129937(l_60280); t129937.next();) { Value q2_60294 = t129937.now();
if (((r_60282 = ({ double t129938 = r_60282; (t129938 - num(element(q2_60294, 1.0))); })) < 0.0)) {
{
(void)(k_60283 = element(q2_60294, 0.0));
break;
}
}
}
Value K_60284 = ({ const Value t129940 = ({ Value t129939 = G.KIND8_1399; element(t129939, k_60283); }); truthy(t129940) ? t129940 : get(G.KIND8_1399, NM(2921), SITE(88541)); }); double n3_60285 = double(i32(num(({ Value t129943 = element(get(K_60284, NM(140), SITE(88542)), 0.0); add(t129943, Value(({ Value t129942 = f9400(1.0, MISSING, w_60277, p_60276); (num(t129942) * (({ Value t129941 = element(get(K_60284, NM(140), SITE(88543)), 1.0); (num(t129941) - num(element(get(K_60284, NM(140), SITE(88544)), 0.0))); }) + 0.99)); }))); }))) | i32(0.0)); double from3_60286 = (less(f9400(2.0, MISSING, w_60277, p_60276), Value(0.55), 0) ? 1.0 : (-1.0)); Value g_60287 = ({ Obj* t129944 = object(9); copyInto(t129944, p_60276); t129944->put(NM(158), k_60283); t129944->put(NM(1016), K_60284); t129944->put(NM(140), Value(n3_60285)); t129944->put(NM(125), Value(from3_60286)); t129944->put(NM(147), Value(0.0)); t129944->put(NM(2062), Value(0.0)); t129944->put(NM(2061), Value(false)); t129944->put(NM(198), Value(array())); Value{t129944}; }); double wide4_60288 = Jmin(20.0, (n3_60285 * num(get(K_60284, NM(318), SITE(88545)))));
(void)({ const double t129945 = ((wide4_60288 / 2.0) + 2.0); set(g_60287, NM(360), Value(t129945), SITE(88546)); t129945; });
{ double j_60295 = 0.0;
for (; (j_60295 < n3_60285); (j_60295 = (j_60295 + 1.0))) {
{
Value small11_60296 = ({ const Value t129948 = ({ const Value t129947 = get(K_60284, NM(860), SITE(88547)); !truthy(t129947) ? t129947 : Value((n3_60285 > 2.0)); }); !truthy(t129948) ? t129948 : Value(((j_60295 == 1.0) || (j_60295 == 4.0))); }); double z0_60297 = ((from3_60286 > 0.0) ? (39.5 + (5.0 * num(f9400(3.0, j_60295, w_60277, p_60276)))) : (26.0 - (1.6 * num(f9400(3.0, j_60295, w_60277, p_60276))))); double post2_60298 = ((Jmod(j_60295, 5.0) == 4.0) ? z0_60297 : (28.6 + (6.6 * Jmod(num(({ double t129949 = (j_60295 * 0.618); add(Value(t129949), f9400(4.0, MISSING, w_60277, p_60276)); })), 1.0)))); double out10_60299 = (41.5 + (6.0 * num(f9400(5.0, j_60295, w_60277, p_60276)))); Value base10_60300 = (truthy(small11_60296) ? get(K_60284, NM(860), SITE(88548)) : k_60283);
(void)({ const Value t129950 = get(g_60287, NM(198), SITE(88549)); ({ const Value t129951[] = {made(SHAPE(1534), {Value(j_60295), base10_60300, ({ Value t129954 = ({ Value t129952 = get(p_60276, NM(77), SITE(88550)); add(t129952, Value(((((j_60295 + 0.5) / n3_60285) - 0.5) * wide4_60288))); }); add(t129954, Value((({ double t129953 = (num(f9400(6.0, j_60295, w_60277, p_60276)) - 0.5); (t129953 * num(get(K_60284, NM(318), SITE(88551)))); }) * 0.6))); }), Value(z0_60297), Value(post2_60298), Value(out10_60299), Value((less(f9400(7.0, j_60295, w_60277, p_60276), Value(0.5), 0) ? 1.0 : (-1.0))), Value((9.0 * num(f9400(8.0, j_60295, w_60277, p_60276)))), Value((1.0 + (5.5 * num(f9400(9.0, j_60295, w_60277, p_60276))))), Value(({ double t129956 = ({ double t129955 = (3.0 + ((11.0 * j_60295) / n3_60285)); (t129955 + (2.0 * num(f9400(10.0, j_60295, w_60277, p_60276)))); }); (t129956 * num(get(K_60284, NM(789), SITE(88552)))); })), f9400(11.0, j_60295, w_60277, p_60276), Value((0.92 + (0.14 * num(f9400(12.0, j_60295, w_60277, p_60276))))), f9400(13.0, MISSING, w_60277, p_60276), Value(0.0), TX(6747), Value(0.0)})}; invoke(t129950, NM(2), SITE(88553), t129951, uint32_t(1)); }); });
}
} }
if (truthy(get(K_60284, NM(668), SITE(88554)))) {
(void)({ const Value t129958 = made(SHAPE(1535), {Value((({ Value t129957 = get(p_60276, NM(77), SITE(88555)); (num(t129957) - num(get(g_60287, NM(360), SITE(88556)))); }) - 0.5)), Value(((from3_60286 > 0.0) ? 39.0 : 26.5)), Value(0.0), get(p_60276, NM(140), SITE(88557))}); set(g_60287, NM(1682), t129958, SITE(88558)); t129958; });
}
return g_60287;
}
// function 46536
Value w9489(const Call& c) { Globals& G = *now_; (void)c;   const Value ax2_60715 = c.fn->held_()[0];  Value s2_60716 = c[0]; 
Value m3_60717 = ({ const Value t130786 = s2_60716; ({ const Value t130787[] = {regex(TX(7000), "")}; invoke(t130786, NM(1075), SITE(89096), t130787, uint32_t(1)); }); });
if (!truthy(m3_60717)) {
throw Thrown{({ const Value t130788[] = {add(TX(7001), ({ const Value t130789 = s2_60716; ({ const Value t130790[] = {Value(0.0), Value(60.0)}; invoke(t130789, NM(226), SITE(89098), t130790, uint32_t(2)); }); }))}; call(global(NM(1516), SITE(89097)), undefined, t130788, uint32_t(1)); })};
}
Value p_60718 = construct(global(NM(386), SITE(89099)), nullptr, uint32_t(0)); double n3_60719 = ({ const double t130791 = num(element(m3_60717, 6.0)); truthy(t130791) ? t130791 : 1.0; }); Value B13_60720 = listed({Value(1000000000.0), Value(1000000000.0), Value((-1000000000.0)), Value((-1000000000.0))}); Value P15_60721 = Value(array());
Box* ox_60722 = box(Value(0.0)); Box* oy_60723 = box(Value(0.0));
Value q2_60725 = made(SHAPE(327), {Value(function(w9491, "moveTo", 2, {Value(reinterpret_cast<uint64_t>(ox_60722), 0), Value(reinterpret_cast<uint64_t>(oy_60723), 0), p_60718, B13_60720, P15_60721}, 0)), Value(function(w9492, "lineTo", 2, {Value(reinterpret_cast<uint64_t>(ox_60722), 0), Value(reinterpret_cast<uint64_t>(oy_60723), 0), p_60718, B13_60720, P15_60721}, 0)), Value(function(w9493, "bezierCurveTo", 6, {Value(reinterpret_cast<uint64_t>(ox_60722), 0), Value(reinterpret_cast<uint64_t>(oy_60723), 0), p_60718, B13_60720, P15_60721}, 0)), Value(function(w9494, "closePath", 0, {p_60718}, 0)), Value(function(w9495, "arc", 6, {Value(reinterpret_cast<uint64_t>(ox_60722), 0), Value(reinterpret_cast<uint64_t>(oy_60723), 0), p_60718, B13_60720, P15_60721}, 0))});
{ double i_60757 = 0.0;
for (; (i_60757 < n3_60719); (i_60757 = (i_60757 + 1.0))) {
{
(void)(ox_60722->v = Value(({ double t130794 = i_60757; (t130794 * ({ const double t130793 = num(element(m3_60717, 7.0)); truthy(t130793) ? t130793 : 0.0; })); })));
(void)(oy_60723->v = Value(({ double t130796 = i_60757; (t130796 * ({ const double t130795 = num(element(m3_60717, 8.0)); truthy(t130795) ? t130795 : 0.0; })); })));
(void)f1622(q2_60725, element(m3_60717, 9.0), ax2_60715, undefined);
}
} }
double w_60726 = ({ const double t130797 = num(element(m3_60717, 4.0)); truthy(t130797) ? t130797 : 0.0; }); double t_60727 = (({ double t130799 = ({ const double t130798 = num(element(m3_60717, 3.0)); truthy(t130798) ? t130798 : 0.0; }); (t130799 * G.TAU23_1470); }) / 360.0); Value U2_60728 = listed({Value((-std::sin(t_60727))), Value(std::cos(t_60727))}); Value H6_60729 = ({ const Value t130800 = P15_60721; ({ const Value t130801[] = {Value(function(w9496, "", 1, {U2_60728}, 2))}; invoke(t130800, NM(16), SITE(89100), t130801, uint32_t(1)); }); }); double h0_60730 = num(({ const Value t130802 = global(NM(14), SITE(89101)); ({ Arr* t130803 = array(1); spread(t130803, H6_60729); const Value t130803r = invoke(t130802, NM(302), SITE(89102), t130803->a, uint32_t(t130803->n)); keep(t130803); t130803r; }); })); double h1_60731 = num(({ const Value t130804 = global(NM(14), SITE(89103)); ({ Arr* t130805 = array(1); spread(t130805, H6_60729); const Value t130805r = invoke(t130804, NM(303), SITE(89104), t130805->a, uint32_t(t130805->n)); keep(t130805); t130805r; }); })); Value a2_60732 = element(P15_60721, 0.0); Value b_60733 = element(P15_60721, ({ double t130806 = (num(lengthOf(P15_60721, SITE(89105))) - 1.0); Jmin(t130806, Jmax(1.0, (Jround((num(lengthOf(P15_60721, SITE(89106))) / n3_60719)) - 1.0))); })); double l_60734 = ({ const double t130810 = ({ double t130809 = ({ Value t130807 = element(b_60733, 0.0); (num(t130807) - num(element(a2_60732, 0.0))); }); Jhypot(t130809, ({ Value t130808 = element(b_60733, 1.0); (num(t130808) - num(element(a2_60732, 1.0))); })); }); truthy(t130810) ? t130810 : 1.0; });
double nx_60735 = ((-({ Value t130811 = element(b_60733, 1.0); (num(t130811) - num(element(a2_60732, 1.0))); })) / l_60734); double ny_60736 = (({ Value t130812 = element(b_60733, 0.0); (num(t130812) - num(element(a2_60732, 0.0))); }) / l_60734);
if (((ny_60736 < (-0.05)) || ((std::fabs(ny_60736) <= 0.05) && (nx_60735 > 0.0)))) {
{
(void)(nx_60735 = (-nx_60735));
(void)(ny_60736 = (-ny_60736));
}
}
return made(SHAPE(1542), {p_60718, Value(w_60726), Value(equal(element(m3_60717, 5.0), TX(1444))), Value((equal(element(m3_60717, 1.0), TX(2)) ? 1.0 : num(element(m3_60717, 1.0)))), element(m3_60717, 2.0), (truthy(t_60727) ? listed({Value((num(element(U2_60728, 0.0)) * h1_60731)), Value((num(element(U2_60728, 1.0)) * h1_60731))}) : listed({Value(0.0), element(B13_60720, 3.0)})), (truthy(t_60727) ? listed({Value((num(element(U2_60728, 0.0)) * h0_60730)), Value((num(element(U2_60728, 1.0)) * h0_60730))}) : listed({Value(0.0), element(B13_60720, 1.0)})), listed({Value(nx_60735), Value(ny_60736)}), P15_60721, B13_60720});
}
// basket 48166
Value w9577(const Call& c) { Globals& G = *now_; (void)c;      
return G.basket_1733;
}
// function 48368
Value w9662(const Call& c) { (void)c;   const Value k_60997 = c.fn->held_()[0];  Value v_61004 = c[0]; Value i_61005 = c[1]; 
return Value((num(v_61004) / num(element(get(k_60997, NM(306), SITE(89478)), i_61005))));
}
// lights3 48424
Value f9681(Value a2_61081, Value b_61082, double m3_61083, Value N8_61039) { 
return ({ const Value t131559 = get(N8_61039, NM(72), SITE(89573)); ({ const Value t131560[] = {Value(function(w9682, "", 1, {a2_61081, Value(m3_61083), b_61082}, 2))}; invoke(t131559, NM(55), SITE(89574), t131560, uint32_t(1)); }); });
}
// function 48686
Value w9730(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  Box* j_61358 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
Value l_61359 = ({ const Value t132058 = ({ const Value t132056 = ({ const Value t132054 = ({ const Value t132052 = self; ({ const Value t132053[] = {j_61358->v}; invoke(t132052, NM(1040), SITE(89692), t132053, uint32_t(1)); }); }); ({ const Value t132055[] = {Value(function(w9731, "", 1, {}, 2))}; invoke(t132054, NM(52), SITE(89693), t132055, uint32_t(1)); }); }); ({ const Value t132057[] = {Value(function(w9732, "", 1, {}, 2))}; invoke(t132056, NM(16), SITE(89694), t132057, uint32_t(1)); }); }); ({ const Value t132059[] = {Value(function(w9733, "", 2, {}, 2))}; invoke(t132058, NM(67), SITE(89695), t132059, uint32_t(1)); }); }); Value keep4_61360 = Value(array());
for (Walk t132060(l_61359); t132060.next();) { Value s3_61365 = t132060.now();
if ((!truthy(lengthOf(keep4_61360, SITE(89696))) || ((num(s3_61365) - num(({ const Value t132061 = keep4_61360; ({ const Value t132062[] = {Value((-1.0))}; invoke(t132061, NM(53), SITE(89697), t132062, uint32_t(1)); }); }))) > 70.0))) {
(void)({ const Value t132063 = keep4_61360; ({ const Value t132064[] = {s3_61365}; invoke(t132063, NM(2), SITE(89698), t132064, uint32_t(1)); }); });
}
}
return keep4_61360;
}
// function 49846
Value w9809(const Call& c) { (void)c;     const Value t132865 = listOf(c[0]); Value z_62004 = element(t132865, 0.0); Value gap3_62005 = element(t132865, 1.0); Value share8_62006 = element(t132865, 2.0); Value i_62007 = c[1]; 
return made(SHAPE(1583), {TX(7015), z_62004, gap3_62005, listed({Value((420.0 + (num(z_62004) * 0.12))), Value((900.0 + (num(z_62004) * 0.22)))}), Value(0.34), listed({Value(260.0), Value(560.0)}), share8_62006, Value(0.0), Value(0.74), Value(1.7), i_62007});
}
// dot3 53023
Value f10027(Value x_63602, Value y_63603, double r_63604, Value c2_63564) { Globals& G = *now_; 
(void)({ const Value t137186 = c2_63564; ({ const Value t137187[] = {add(x_63602, Value(r_63604)), y_63603}; invoke(t137186, NM(181), SITE(93541), t137187, uint32_t(2)); }); });
(void)({ const Value t137188 = c2_63564; ({ const Value t137189[] = {x_63602, y_63603, Value(r_63604), Value(0.0), Value(G.TAU28_1668)}; invoke(t137188, NM(190), SITE(93542), t137189, uint32_t(5)); }); });
return undefined;
}
// laptop 53926
Value w10127(const Call& c) { (void)c;     Value p_64083 = c[0]; 
(void)({ const Value t138312 = p_64083; ({ const Value t138313[] = {Value((-0.17)), Value(0.0), Value(0.34), Value(0.018), TX(3957)}; invoke(t138312, NM(152), SITE(94212), t138313, uint32_t(5)); }); });
(void)({ const Value t138314 = p_64083; ({ const Value t138315[] = {Value(0.17), Value(0.018), Value(function(w10128, "", 1, {}, 2)), Value((-0.25))}; invoke(t138314, NM(447), SITE(94213), t138315, uint32_t(4)); }); });
return undefined;
}
// function 54366
Value w10192(const Call& c) { Globals& G = *now_; (void)c;     Value m3_64261 = c[0]; 
(void)(G.W3_1773 = m3_64261);
return m3_64261;
}
// function 54943
Value w10214(const Call& c) { (void)c;     Value v_64381 = c[0]; 
return Value((num(v_64381) * 0.95));
}
// function 56316
Value w10282(const Call& c) { (void)c;   const Value turn5_64696 = c.fn->held_()[0]; const Value X_64698 = c.fn->held_()[1]; const Value paint4_64697 = c.fn->held_()[2];   
return ({ const Value t139537[] = {X_64698, paint4_64697}; call(turn5_64696, undefined, t139537, uint32_t(2)); });
}
// kit2 61855
Value w10367(const Call& c) { (void)c;     Value K_65253 = c[0]; Value T5_65254 = c[1]; Value o_65255 = c[2]; 
return ({ const Value t140632 = global(NM(50), SITE(95637)); ({ const Value t140633[] = {f128(K_65253, T5_65254, o_65255), made(SHAPE(447), {K_65253})}; invoke(t140632, NM(443), SITE(95638), t140633, uint32_t(2)); }); });
}
// function 62883
Value w10459(const Call& c) { (void)c;   const Value a2_65894 = c.fn->held_()[0];  Value __65895 = c[0]; Value e_65896 = c[1]; 
return listed({listed({({ Value t142504 = add(a2_65894, Value(0.3)); add(t142504, Value((num(e_65896) * 0.27))); }), Value(0.0)}), listed({({ Value t142505 = add(a2_65894, Value(0.2)); add(t142505, Value((num(e_65896) * 0.28))); }), Value(1.72)})});
}
// vineyards 63057
Value w10486(const Call& c) { Globals& G = *now_; (void)c;     Value X_66009 = c[0]; Value z_66010 = c[1]; Value base10_66011 = c[2]; Value k_66012 = c[3]; Value sd_66013 = c[4]; Value w_66014 = c[5]; 
Value V4_66015 = get(G.LEVEL4_2005, NM(3042), SITE(96915)); Value B13_66016 = ({ const Value t142746[] = {w_66014, X_66009}; call(G.far2_505, undefined, t142746, uint32_t(2)); }); Value R4_66017 = ({ const Value t142747[] = {sd_66013, add(Value(1430.0), k_66012), Value((num(X_66009) / ((num(z_66010) * 0.9) + 300.0)))}; call(G.noise_229, undefined, t142747, uint32_t(3)); }); Value q2_66018 = ({ const Value t142748[] = {sd_66013, add(Value(1440.0), k_66012), Value((num(X_66009) / ((num(z_66010) * 0.16) + 60.0)))}; call(G.noise_229, undefined, t142748, uint32_t(3)); });
if (less(z_66010, Value(62.0), 0)) {
return Value(({ double t142750 = ({ Value t142749 = add(V4_66015, Value(2.0)); Jmax(num(t142749), (num(base10_66011) - 3.0)); }); (t142750 + (0.4 * num(q2_66018))); }));
}
if (less(z_66010, Value(80.0), 0)) {
return Value(({ double t142752 = ({ Value t142751 = add(V4_66015, Value(1.6)); Jmax(num(t142751), (num(base10_66011) - 5.0)); }); (t142752 + (0.4 * num(q2_66018))); }));
}
if (less(z_66010, B13_66016, 0)) {
return Value((num(V4_66015) - 3.0));
}
double d_66019 = (num(z_66010) - Jmax(80.0, num(B13_66016)));
return ({ Value t142754 = ({ Value t142753 = add(V4_66015, Value(4.0)); add(t142753, Value(((1.0 - std::exp(((-d_66019) / 900.0))) * (205.0 + (60.0 * num(R4_66017)))))); }); add(t142754, Value(((1.4 + (num(z_66010) * 0.008)) * num(q2_66018)))); });
}
// tube3 64655
Value w10658(const Call& c) { Globals& G = *now_; (void)c;     Value K_66716 = c[0]; Value P15_66717 = c[1]; Value l_66718 = c[2]; Value col_66719 = c[3]; Value t144145 = c[4]; if (t144145.undef()) t144145 = Value(1.3); Value w_66720 = t144145; Value t144146 = c[5]; if (t144146.undef()) t144146 = Value(1.0); Value on13_66721 = t144146; 
double n3_66722 = (num(get(get(K_66716, NM(186), SITE(97808)), NM(218), SITE(97809))) * num(on13_66721)); Value b_66723 = ({ const Value t144147[] = {Value(n3_66722), Value(0.02), Value(0.4)}; call(G.ease_227, undefined, t144147, uint32_t(3)); });
if ((n3_66722 > 0.02)) {
(void)({ const Value t144148 = P15_66717; ({ const Value t144149[] = {l_66718, ({ const Value t144150 = K_66716; ({ const Value t144151[] = {col_66719, Value((0.26 * n3_66722))}; invoke(t144150, NM(248), SITE(97810), t144151, uint32_t(2)); }); }), Value((num(w_66720) * 3.4))}; invoke(t144148, NM(261), SITE(97811), t144149, uint32_t(3)); }); });
}
(void)({ const Value t144152 = P15_66717; ({ const Value t144153[] = {l_66718, ({ const Value t144154 = K_66716; ({ const Value t144155[] = {({ const Value t144156 = K_66716; ({ const Value t144157[] = {({ const Value t144158 = K_66716; ({ const Value t144159[] = {({ const Value t144160 = get(K_66716, NM(186), SITE(97812)); ({ const Value t144161[] = {col_66719}; invoke(t144160, NM(282), SITE(97813), t144161, uint32_t(1)); }); }), get(get(K_66716, NM(186), SITE(97814)), NM(78), SITE(97815)), Value(0.28)}; invoke(t144158, NM(249), SITE(97816), t144159, uint32_t(3)); }); }), ({ const Value t144162 = K_66716; ({ const Value t144163[] = {col_66719, G.WHITE10_2074, Value(0.35)}; invoke(t144162, NM(249), SITE(97817), t144163, uint32_t(3)); }); }), b_66723}; invoke(t144156, NM(249), SITE(97818), t144157, uint32_t(3)); }); }), Value((1.0 - ((num(b_66723) * 0.65) * (1.0 - n3_66722))))}; invoke(t144154, NM(248), SITE(97819), t144155, uint32_t(2)); }); }), w_66720}; invoke(t144152, NM(261), SITE(97820), t144153, uint32_t(3)); }); });
return undefined;
}
// function 65491
Value w10713(const Call& c) { (void)c;     Value a2_67055 = c[0]; 
return listed({listed({a2_67055, Value(0.0)}), listed({a2_67055, Value(2.6)})});
}
// tiedhorse 65912
Value w10764(const Call& c) { Globals& G = *now_; (void)c;     Value K_67342 = c[0]; Value q2_67343 = c[1]; Value T5_67344 = c[2]; 
Value P15_67345 = ({ const Value t146018[] = {K_67342, q2_67343, T5_67344}; call(G.straight_2118, undefined, t146018, uint32_t(3)); }); Value wood4_67346 = ({ const Value t146019 = T5_67344; ({ const Value t146020[] = {listed({Value(128.0), Value(94.0), Value(66.0)})}; invoke(t146019, NM(176), SITE(98979), t146020, uint32_t(1)); }); });
(void)({ const Value t146021 = P15_67345; ({ const Value t146022[] = {listed({listed({listed({Value((-1.4)), Value(0.0)}), listed({Value((-1.4)), Value(1.1)})}), listed({listed({Value(1.6), Value(0.0)}), listed({Value(1.6), Value(1.1)})}), listed({listed({Value((-1.6)), Value(1.0)}), listed({Value(1.8), Value(1.0)})})}), wood4_67346, Value(Jmax(1.6, (0.1 * num(get(T5_67344, NM(250), SITE(98980))))))}; invoke(t146021, NM(261), SITE(98981), t146022, uint32_t(3)); }); });
{ double j_67347 = 0.0;
for (; ({ double t146026 = j_67347; (t146026 < (1.0 + double(i32((num(({ const Value t146024 = T5_67344; ({ const Value t146025[] = {Value(1.0)}; invoke(t146024, NM(152), SITE(98982), t146025, uint32_t(1)); }); })) * 1.6)) | i32(0.0)))); }); (j_67347 = (j_67347 + 1.0))) {
(void)({ const Value t146027 = K_67342; ({ const Value t146028[] = {TX(1989), Value(({ double t146029 = (num(get(q2_67343, NM(77), SITE(98983))) - 1.2); (t146029 + (j_67347 * 2.6)); })), add(get(q2_67343, NM(133), SITE(98984)), Value(0.4)), made(SHAPE(1670), {Value((truthy(j_67347) ? (-1.0) : 1.0)), Value(0.28), ({ Value t146032 = listed({TX(7522), TX(7523), TX(482)}); element(t146032, double(i32((num(({ const Value t146030 = T5_67344; ({ const Value t146031[] = {Value((2.0 + j_67347))}; invoke(t146030, NM(152), SITE(98985), t146031, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); }), TX(7525), Value(({ double t146033 = (num(get(K_67342, NM(148), SITE(98986))) * 1.6); (t146033 + j_67347); }))})}; invoke(t146027, NM(973), SITE(98987), t146028, uint32_t(4)); }); });
} }
if (less(({ const Value t146034 = T5_67344; ({ const Value t146035[] = {Value(5.0)}; invoke(t146034, NM(152), SITE(98988), t146035, uint32_t(1)); }); }), Value(0.5), 0)) {
(void)({ const Value t146036 = K_67342; ({ const Value t146037[] = {add(get(q2_67343, NM(77), SITE(98989)), Value(3.0)), get(q2_67343, NM(133), SITE(98990)), ({ Obj* t146038 = object(3); copyInto(t146038, ({ const Value t146039[] = {K_67342, Value(Jmod(num(get(q2_67343, NM(135), SITE(98991))), 61.0))}; call(G.cowboy_2120, undefined, t146039, uint32_t(2)); })); t146038->put(NM(138), TX(65)); t146038->put(NM(139), Value((-1.0))); Value{t146038}; })}; invoke(t146036, NM(151), SITE(98992), t146037, uint32_t(3)); }); });
}
return undefined;
}
// mailboxes 65960
Value w10772(const Call& c) { Globals& G = *now_; (void)c;     Value K_67377 = c[0]; Value q2_67378 = c[1]; Value T5_67379 = c[2]; 
Value P15_67380 = ({ const Value t146145[] = {K_67377, q2_67378, T5_67379}; call(G.straight_2118, undefined, t146145, uint32_t(3)); }); double n3_67381 = (3.0 + double(i32((num(({ const Value t146146 = T5_67379; ({ const Value t146147[] = {Value(1.0)}; invoke(t146146, NM(152), SITE(99062), t146147, uint32_t(1)); }); })) * 4.0)) | i32(0.0)));
(void)({ const Value t146148[] = {K_67377, P15_67380, Value(0.2), Value(0.95)}; call(G.post_2124, undefined, t146148, uint32_t(4)); });
(void)({ const Value t146149[] = {K_67377, P15_67380, Value(((n3_67381 * 0.62) - 0.4)), Value(0.95)}; call(G.post_2124, undefined, t146149, uint32_t(4)); });
(void)({ const Value t146150 = P15_67380; ({ const Value t146151[] = {Value((-0.1)), Value(0.92), Value(((n3_67381 * 0.62) + 0.1)), Value(0.09), ({ const Value t146152 = T5_67379; ({ const Value t146153[] = {listed({Value(140.0), Value(110.0), Value(82.0)})}; invoke(t146152, NM(176), SITE(99063), t146153, uint32_t(1)); }); })}; invoke(t146150, NM(107), SITE(99064), t146151, uint32_t(5)); }); });
{ double j_67382 = 0.0;
for (; (j_67382 < n3_67381); (j_67382 = (j_67382 + 1.0))) {
{
double a2_67383 = (j_67382 * 0.62);
(void)({ const Value t146155 = P15_67380; ({ const Value t146156[] = {listed({listed({Value(a2_67383), Value(1.02)}), listed({Value(a2_67383), Value(1.26)}), listed({Value((a2_67383 + 0.08)), Value(1.36)}), listed({Value((a2_67383 + 0.36)), Value(1.36)}), listed({Value((a2_67383 + 0.46)), Value(1.26)}), listed({Value((a2_67383 + 0.46)), Value(1.02)})}), ({ const Value t146157 = T5_67379; ({ const Value t146158[] = {({ Value t146161 = listed({listed({Value(178.0), Value(182.0), Value(182.0)}), listed({Value(172.0), Value(70.0), Value(54.0)}), listed({Value(92.0), Value(126.0), Value(142.0)}), listed({Value(206.0), Value(176.0), Value(104.0)}), listed({Value(70.0), Value(78.0), Value(84.0)})}); element(t146161, double(i32((num(({ const Value t146159 = T5_67379; ({ const Value t146160[] = {Value((5.0 + j_67382))}; invoke(t146159, NM(152), SITE(99065), t146160, uint32_t(1)); }); })) * 5.0)) | i32(0.0))); })}; invoke(t146157, NM(176), SITE(99066), t146158, uint32_t(1)); }); })}; invoke(t146155, NM(260), SITE(99067), t146156, uint32_t(2)); }); });
if (less(({ const Value t146162 = T5_67379; ({ const Value t146163[] = {Value((20.0 + j_67382))}; invoke(t146162, NM(152), SITE(99068), t146163, uint32_t(1)); }); }), Value(0.4), 0)) {
(void)({ const Value t146164 = P15_67380; ({ const Value t146165[] = {listed({listed({listed({Value((a2_67383 + 0.4)), Value(1.2)}), listed({Value((a2_67383 + 0.4)), Value(1.5)}), listed({Value((a2_67383 + 0.28)), Value(1.5)})})}), ({ const Value t146166 = T5_67379; ({ const Value t146167[] = {listed({Value(206.0), Value(60.0), Value(46.0)})}; invoke(t146166, NM(176), SITE(99069), t146167, uint32_t(1)); }); }), Value(1.6)}; invoke(t146164, NM(261), SITE(99070), t146165, uint32_t(3)); }); });
}
}
} }
return undefined;
}
// share 66777
Value w10846(const Call& c) { Globals& G = *now_; (void)c;   const Value sd_67747 = c.fn->held_()[0]; const Value K_67738 = c.fn->held_()[1];  Value X_67748 = c[0]; Value zz_67749 = c[1]; 
return Value(({ Value t146941 = ({ const Value t146937[] = {sd_67747, X_67748, zz_67749}; call(G.mesa2_2142, undefined, t146937, uint32_t(3)); }); (num(t146941) * num(({ const Value t146939 = ({ const Value t146938[] = {K_67738, TX(7342)}; call(G.share2_2147, undefined, t146938, uint32_t(2)); }); ({ const Value t146940[] = {X_67748}; call(t146939, undefined, t146940, uint32_t(1)); }); }))); }));
}
// summer2 67290
Value w10886(const Call& c) { Globals& G = *now_; (void)c;     Value e_67884 = c[0]; 
return ({ const bool t147162 = (less(get(e_67884, NM(348), SITE(99664)), Value(130.0), 1) && less(get(e_67884, NM(348), SITE(99665)), Value(270.0), 0)); !t147162 ? Value(t147162) : ({ const Value t147161[] = {e_67884}; call(G.dry_2194, undefined, t147161, uint32_t(1)); }); });
}
// wintry 68248
Value w10932(const Call& c) { Globals& G = *now_; (void)c;     Value K_68013 = c[0]; 
Value d_68014 = ({ const Value t147297[] = {K_68013}; call(G.doyOf_430, undefined, t147297, uint32_t(1)); });
return ((less(d_68014, Value(312.0), 1) || less(d_68014, Value(105.0), 0)) ? ({ const Value t147298 = global(NM(50), SITE(99725)); ({ const Value t147299[] = {({ const Value t147300 = global(NM(50), SITE(99726)); ({ const Value t147301[] = {K_68013}; invoke(t147300, NM(1513), SITE(99727), t147301, uint32_t(1)); }); }), made(SHAPE(902), {Value(1.0)})}; invoke(t147298, NM(443), SITE(99728), t147299, uint32_t(2)); }); }) : K_68013);
}
// ironflower 68404
Value w10958(const Call& c) { Globals& G = *now_; (void)c;     Value K_68156 = c[0]; Value i_68157 = c[1]; Value T5_68158 = c[2]; 
Value P15_68159 = ({ const Value t147610[] = {K_68156, T5_68158}; call(G.kit3_2233, undefined, t147610, uint32_t(2)); }); bool k_68160 = less(({ const Value t147611 = T5_68158; ({ const Value t147612[] = {Value(1.0)}; invoke(t147611, NM(152), SITE(99906), t147612, uint32_t(1)); }); }), Value(0.5), 0);
(void)({ const Value t147613 = P15_68159; ({ const Value t147614[] = {Value((-3.0)), Value(0.0), Value(6.0), Value(0.7), listed({Value(176.0), Value(168.0), Value(156.0)})}; invoke(t147613, NM(107), SITE(99907), t147614, uint32_t(5)); }); });
(void)({ const Value t147615 = P15_68159; ({ const Value t147616[] = {listed({listed({Value((-0.7)), Value(0.7)}), listed({Value((-0.4)), Value(13.0)}), listed({Value(0.4), Value(13.0)}), listed({Value(0.7), Value(0.7)})}), listed({Value(130.0), Value(96.0), Value(80.0)})}; invoke(t147615, NM(260), SITE(99908), t147616, uint32_t(2)); }); });
if (k_68160) {
{ double e_68161 = 0.0;
for (; (e_68161 < 7.0); (e_68161 = (e_68161 + 1.0))) {
{
double a2_68162 = ((M_PI * (e_68161 + 0.5)) / 7.0); double u_68163 = std::cos(a2_68162); double v_68164 = std::sin(a2_68162); Value q2_68165 = ({ Value t147618 = listed({listed({Value(206.0), Value(92.0), Value(56.0)}), listed({Value(226.0), Value(168.0), Value(70.0)}), listed({Value(80.0), Value(138.0), Value(150.0)})}); element(t147618, Jmod(e_68161, 3.0)); });
(void)({ const Value t147619 = P15_68159; ({ const Value t147620[] = {listed({listed({Value(0.0), Value(13.0)}), listed({Value(((u_68163 * 3.4) - (v_68164 * 1.3))), Value(((13.0 + (v_68164 * 3.4)) + (u_68163 * 1.3)))}), listed({Value((u_68163 * 8.0)), Value((13.0 + (v_68164 * 7.4)))}), listed({Value(((u_68163 * 3.4) + (v_68164 * 1.3))), Value(((13.0 + (v_68164 * 3.4)) - (u_68163 * 1.3)))})}), q2_68165}; invoke(t147619, NM(260), SITE(99909), t147620, uint32_t(2)); }); });
}
} }
} else {
for (Walk t147621(listed({listed({Value((-3.4)), Value(11.0), Value(2.4), listed({Value(206.0), Value(92.0), Value(56.0)})}), listed({Value(2.6), Value(12.4), Value(3.0), listed({Value(80.0), Value(138.0), Value(150.0)})}), listed({Value((-0.6)), Value(17.0), Value(2.2), listed({Value(226.0), Value(168.0), Value(70.0)})}), listed({Value(4.6), Value(18.0), Value(1.5), listed({Value(206.0), Value(92.0), Value(56.0)})}), listed({Value((-4.8)), Value(17.4), Value(1.4), listed({Value(80.0), Value(138.0), Value(150.0)})})})); t147621.next();) { const Value t147622 = listOf(t147621.now()); Value a2_68166 = element(t147622, 0.0); Value b_68167 = element(t147622, 1.0); Value h4_68168 = element(t147622, 2.0); Value q2_68169 = element(t147622, 3.0);
{
(void)({ const Value t147623 = P15_68159; ({ const Value t147624[] = {listed({listed({listed({Value(0.0), Value(9.0)}), listed({a2_68166, b_68167})})}), listed({Value(130.0), Value(96.0), Value(80.0)}), Value(Jmax(1.2, (0.3 * num(get(P15_68159, NM(250), SITE(99910))))))}; invoke(t147623, NM(261), SITE(99911), t147624, uint32_t(3)); }); });
(void)({ const Value t147625 = P15_68159; ({ const Value t147626[] = {a2_68166, b_68167, h4_68168, q2_68169}; invoke(t147625, NM(246), SITE(99912), t147626, uint32_t(4)); }); });
(void)({ const Value t147627 = P15_68159; ({ const Value t147628[] = {listed({listed({a2_68166, Value((num(b_68167) - (num(h4_68168) * 0.96)))}), listed({add(a2_68166, Value((num(h4_68168) * 0.9))), Value((num(b_68167) - (num(h4_68168) * 0.3)))}), listed({add(a2_68166, Value((num(h4_68168) * 0.7))), add(b_68167, Value((num(h4_68168) * 0.6)))}), listed({add(a2_68166, Value((num(h4_68168) * 0.2))), add(b_68167, Value((num(h4_68168) * 0.2)))})}), Value(0.16)}; invoke(t147627, NM(265), SITE(99913), t147628, uint32_t(2)); }); });
}
}
}
(void)({ const Value t147629[] = {K_68156, i_68157, Value((num(get(i_68157, NM(133), SITE(99914))) - 1.0)), listed({listed({Value((-15.0)), TX(2098), ({ Value t147630 = G.PAINT_2243; element(t147630, Jmod(num(get(i_68157, NM(131), SITE(99915))), 7.0)); })})})}; call(G.cars2_2240, undefined, t147629, uint32_t(4)); });
(void)({ const Value t147631[] = {K_68156, i_68157, Value((num(get(i_68157, NM(133), SITE(99916))) - 1.0)), listed({listed({Value((-6.6)), made(SHAPE(235), {TX(665), Value(1.0)})}), listed({Value(5.0), made(SHAPE(4), {TX(1015), Value((-1.0))})})})}; call(G.people3_2239, undefined, t147631, uint32_t(4)); });
return undefined;
}
// y 69446
Value f11050(double a2_68778) { Globals& G = *now_; 
return ((a2_68778 < 0.0) ? ({ const Value t149449[] = {Value(0.0), Value(36.0), ({ const Value t149450[] = {Value(a2_68778), Value((-66.0)), Value(0.0)}; call(G.ease_227, undefined, t149450, uint32_t(3)); })}; call(G.mix3_225, undefined, t149449, uint32_t(3)); }) : ({ const Value t149451[] = {Value(38.0), Value(0.0), ({ const Value t149452[] = {Value(a2_68778), Value(24.0), Value(86.0)}; call(G.ease_227, undefined, t149452, uint32_t(3)); })}; call(G.mix3_225, undefined, t149451, uint32_t(3)); }));
}
// lakeanglers 70357
Value w11156(const Call& c) { Globals& G = *now_; (void)c;     Value K_69374 = c[0]; Value q2_69375 = c[1]; Value T5_69376 = c[2]; 
if (!truthy(({ const Value t150922[] = {K_69374, q2_69375}; call(G.byWater_2254, undefined, t150922, uint32_t(2)); }))) {
return undefined;
}
Value P15_69377 = f128(K_69374, T5_69376, undefined); double n3_69378 = (2.0 + double(i32((num(({ const Value t150923 = T5_69376; ({ const Value t150924[] = {Value(1.0)}; invoke(t150923, NM(152), SITE(101953), t150924, uint32_t(1)); }); })) * 2.0)) | i32(0.0)));
{ double e_69379 = 0.0;
for (; (e_69379 < n3_69378); (e_69379 = (e_69379 + 1.0))) {
{
double a2_69380 = (((e_69379 - (n3_69378 / 2.0)) + 0.5) * 3.4);
if (truthy(double(i32(e_69379) & i32(1.0)))) {
(void)({ const Value t150926[] = {K_69374, add(get(q2_69375, NM(77), SITE(101954)), Value(a2_69380)), get(q2_69375, NM(133), SITE(101955)), Value(1.0), ({ Value t150927 = get(q2_69375, NM(135), SITE(101956)); add(t150927, Value(e_69379)); })}; call(G.chair_2253, undefined, t150926, uint32_t(5)); });
}
double y12_69381 = (truthy(double(i32(e_69379) & i32(1.0))) ? 0.82 : 1.3);
(void)({ const Value t150928[] = {K_69374, q2_69375, Value(a2_69380), ({ Obj* t150929 = object(5); t150929->put(NM(138), (truthy(double(i32(e_69379) & i32(1.0))) ? TX(2243) : TX(65))); t150929->put(NM(139), Value(1.0)); t150929->put(NM(98), Value(2.0)); t150929->put(NM(99), TX(7445)); copyInto(t150929, (truthy(double(i32(e_69379) & i32(1.0))) ? Value(object()) : made(SHAPE(925), {made(SHAPE(97), {listed({Value(0.36), Value((-0.14))}), listed({Value(0.3), Value((-0.2))})})}))); Value{t150929}; }), Value(e_69379)}; call(G.doer_2261, undefined, t150928, uint32_t(5)); });
Value at15_69382 = ({ const Value t150930[] = {K_69374, add(add(get(q2_69375, NM(77), SITE(101957)), Value(a2_69380)), Value(2.6)), T5_69376, P15_69377}; call(G.shore3_2255, undefined, t150930, uint32_t(4)); });
if (!truthy(at15_69382)) {
continue;
}
(void)({ const Value t150931 = P15_69377; ({ const Value t150932[] = {listed({listed({listed({Value((a2_69380 + 0.3)), Value(y12_69381)}), listed({Value((a2_69380 + 1.9)), Value((2.8 + (0.1 * std::sin(num(({ Value t150933 = get(K_69374, NM(148), SITE(101958)); add(t150933, Value(e_69379)); }))))))})}), listed({listed({Value((a2_69380 + 1.9)), Value((2.8 + (0.1 * std::sin(num(({ Value t150934 = get(K_69374, NM(148), SITE(101959)); add(t150934, Value(e_69379)); }))))))}), at15_69382})}), listed({Value(120.0), Value(104.0), Value(84.0)}), Value(0.8)}; invoke(t150931, NM(261), SITE(101960), t150932, uint32_t(3)); }); });
}
} }
(void)({ const Value t150935 = P15_69377; ({ const Value t150936[] = {Value((-5.4)), Value(0.0), Value(0.8), Value(0.5), listed({Value(206.0), Value(60.0), Value(50.0)})}; invoke(t150935, NM(107), SITE(101961), t150936, uint32_t(5)); }); });
return undefined;
}
// planepole 70582
Value w11182(const Call& c) { (void)c;     Value K_69506 = c[0]; Value q2_69507 = c[1]; Value T5_69508 = c[2]; 
Value P15_69509 = f128(K_69506, T5_69508, made(SHAPE(209), {Value((less(({ const Value t151241 = T5_69508; ({ const Value t151242[] = {Value(1.0)}; invoke(t151241, NM(152), SITE(102142), t151242, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))}));
(void)({ const Value t151243 = P15_69509; ({ const Value t151244[] = {Value((-1.6)), Value(0.0), Value(3.2), Value(0.7), listed({Value(176.0), Value(166.0), Value(150.0)})}; invoke(t151243, NM(107), SITE(102143), t151244, uint32_t(5)); }); });
(void)({ const Value t151245 = P15_69509; ({ const Value t151246[] = {listed({listed({Value((-0.3)), Value(0.7)}), listed({Value((-0.8)), Value(4.4)}), listed({Value(0.0), Value(4.4)}), listed({Value(0.4), Value(0.7)})}), listed({Value(150.0), Value(150.0), Value(146.0)})}; invoke(t151245, NM(260), SITE(102144), t151246, uint32_t(2)); }); });

(void)({ const Value t151247 = P15_69509; ({ const Value t151248[] = {f11183(listed({listed({Value((-6.0)), Value(0.0)}), listed({Value((-5.4)), Value(0.8)}), listed({Value((-1.0)), Value(1.0)}), listed({Value(0.6), Value(1.5)}), listed({Value(2.0), Value(1.1)}), listed({Value(6.0), Value(0.2)}), listed({Value(2.0), Value((-0.5))}), listed({Value((-5.0)), Value((-0.4))})})), listed({Value(176.0), Value(182.0), Value(186.0)})}; invoke(t151247, NM(260), SITE(102145), t151248, uint32_t(2)); }); });
(void)({ const Value t151249 = P15_69509; ({ const Value t151250[] = {f11183(listed({listed({Value((-5.8)), Value(0.5)}), listed({Value((-6.6)), Value(2.9)}), listed({Value((-5.4)), Value(2.9)}), listed({Value((-3.6)), Value(0.8)})})), listed({Value(156.0), Value(162.0), Value(168.0)})}; invoke(t151249, NM(260), SITE(102146), t151250, uint32_t(2)); }); });
(void)({ const Value t151251 = P15_69509; ({ const Value t151252[] = {f11183(listed({listed({Value((-3.0)), Value(0.0)}), listed({Value((-4.4)), Value((-0.4))}), listed({Value(1.0), Value(0.1)}), listed({Value(1.6), Value(0.3)})})), listed({Value(140.0), Value(146.0), Value(152.0)}), Value(false)}; invoke(t151251, NM(260), SITE(102147), t151252, uint32_t(3)); }); });
(void)({ const Value t151253 = P15_69509; ({ const Value t151254[] = {f11183(listed({listed({Value((-0.2)), Value(1.1)}), listed({Value(0.6), Value(1.5)}), listed({Value(1.6), Value(1.15)})})), listed({Value(70.0), Value(90.0), Value(104.0)}), Value(false)}; invoke(t151253, NM(260), SITE(102148), t151254, uint32_t(3)); }); });
(void)({ const Value t151255 = P15_69509; ({ Arr* t151256 = array(4); spread(t151256, element(f11183(listed({listed({Value((-3.0)), Value(0.4)})})), 0.0)); t151256->push(Value(0.32)); t151256->push(listed({Value(60.0), Value(90.0), Value(140.0)})); t151256->push(Value(false)); const Value t151256r = invoke(t151255, NM(246), SITE(102149), t151256->a, uint32_t(t151256->n)); keep(t151256); t151256r; }); });
return undefined;
}
// cranes 70818
Value w11212(const Call& c) { Globals& G = *now_; (void)c;     Value K_69673 = c[0]; Value q2_69674 = c[1]; Value T5_69675 = c[2]; 
Value doy_69676 = ({ const Value t151635[] = {K_69673}; call(G.doyOf_430, undefined, t151635, uint32_t(1)); }); double n3_69677 = ((less(doy_69676, Value(260.0), 1) || less(doy_69676, Value(95.0), 0)) ? 9.0 : 3.0);
{ double e_69678 = 0.0;
for (; (e_69678 < n3_69677); (e_69678 = (e_69678 + 1.0))) {
{
Value X_69679 = ({ Value t151640 = ({ Value t151637 = get(q2_69674, NM(77), SITE(102385)); add(t151637, Value(((e_69678 - (n3_69677 / 2.0)) * 3.0))); }); add(t151640, Value((2.0 * num(({ const Value t151638 = T5_69675; ({ const Value t151639[] = {Value(e_69678)}; invoke(t151638, NM(152), SITE(102386), t151639, uint32_t(1)); }); }))))); }); const Value t151643 = listOf(({ const Value t151641 = T5_69675; ({ const Value t151642[] = {X_69679}; invoke(t151641, NM(53), SITE(102387), t151642, uint32_t(1)); }); })); Value x_69680 = element(t151643, 0.0); Value y_69681 = element(t151643, 1.0); Value P15_69682 = ({ Value t151647 = ({ Obj* t151644 = object(3); copyInto(t151644, T5_69675); t151644->put(NM(7), x_69680); t151644->put(NM(8), y_69681); Value{t151644}; }); f128(K_69673, t151647, made(SHAPE(209), {Value((less(({ const Value t151645 = T5_69675; ({ const Value t151646[] = {Value((e_69678 + 20.0))}; invoke(t151645, NM(152), SITE(102388), t151646, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); }); bool eat_69683 = ((std::sin(({ double t151648 = (num(get(K_69673, NM(148), SITE(102389))) * 0.3); (t151648 + (e_69678 * 2.2)); })) > 0.2) && !(e_69678 == 1.0));
(void)({ const Value t151649 = P15_69682; ({ const Value t151650[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.02), Value(0.62)})}), listed({listed({Value(0.14), Value(0.0)}), listed({Value(0.1), Value(0.62)})})}), listed({Value(70.0), Value(70.0), Value(72.0)}), Value(1.0)}; invoke(t151649, NM(261), SITE(102390), t151650, uint32_t(3)); }); });
(void)({ const Value t151651 = P15_69682; ({ const Value t151652[] = {Value((-0.05)), Value(0.78), Value(0.38), Value(0.2), listed({Value(158.0), Value(156.0), Value(154.0)})}; invoke(t151651, NM(263), SITE(102391), t151652, uint32_t(5)); }); });
(void)({ const Value t151653 = P15_69682; ({ const Value t151654[] = {listed({listed({Value((-0.3)), Value(0.85)}), listed({Value((-0.62)), Value(0.5)}), listed({Value((-0.36)), Value(0.66)})}), listed({Value(130.0), Value(126.0), Value(122.0)})}; invoke(t151653, NM(260), SITE(102392), t151654, uint32_t(2)); }); });
if (eat_69683) {
{
(void)({ const Value t151655 = P15_69682; ({ const Value t151656[] = {listed({listed({listed({Value(0.24), Value(0.8)}), listed({Value(0.5), Value(0.62)}), listed({Value(0.62), Value(0.2)})})}), listed({Value(158.0), Value(156.0), Value(154.0)}), Value(1.8)}; invoke(t151655, NM(261), SITE(102393), t151656, uint32_t(3)); }); });
(void)({ const Value t151657 = P15_69682; ({ const Value t151658[] = {Value(0.62), Value(0.18), Value(0.07), listed({Value(190.0), Value(60.0), Value(50.0)}), Value(false)}; invoke(t151657, NM(246), SITE(102394), t151658, uint32_t(5)); }); });
}
} else {
{
(void)({ const Value t151659 = P15_69682; ({ const Value t151660[] = {listed({listed({listed({Value(0.24), Value(0.82)}), listed({Value(0.42), Value(1.1)}), listed({Value(0.4), Value(1.4)})})}), listed({Value(158.0), Value(156.0), Value(154.0)}), Value(1.8)}; invoke(t151659, NM(261), SITE(102395), t151660, uint32_t(3)); }); });
(void)({ const Value t151661 = P15_69682; ({ const Value t151662[] = {Value(0.42), Value(1.43), Value(0.08), listed({Value(190.0), Value(60.0), Value(50.0)}), Value(false)}; invoke(t151661, NM(246), SITE(102396), t151662, uint32_t(5)); }); });
(void)({ const Value t151663 = P15_69682; ({ const Value t151664[] = {listed({listed({listed({Value(0.46), Value(1.42)}), listed({Value(0.66), Value(1.38)})})}), listed({Value(70.0), Value(70.0), Value(72.0)}), Value(1.0)}; invoke(t151663, NM(261), SITE(102397), t151664, uint32_t(3)); }); });
}
}
}
} }
return undefined;
}
// sausage 72513
Value w11354(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t153459[] = {Value(5.0), Value(function(w11355, "", 1, {}, 2))}; call(G.set6_2308, undefined, t153459, uint32_t(2)); });
}
// fig 72513
Value w11356(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t153461[] = {Value(5.0), Value(function(w11357, "", 1, {}, 2))}; call(G.set6_2308, undefined, t153461, uint32_t(2)); });
}
// hyenas 72938
Value w11425(const Call& c) { Globals& G = *now_; (void)c;     Value K_70734 = c[0]; Value q2_70735 = c[1]; Value T5_70736 = c[2]; 
(void)f2714(K_70734, q2_70735, T5_70736, TX(1152), ({ const Value t153827[] = {T5_70736, Value(1.0), Value(1.0), Value(3.0)}; call(G.some_2353, undefined, t153827, uint32_t(4)); }), 3.0, 1.5, 90.0, undefined);
{ double j_70737 = 0.0;
for (; (j_70737 < 1.0); (j_70737 = (j_70737 + 1.0))) {
(void)f2720(K_70734, q2_70735, T5_70736, 10.0, 0.8);
} }
return undefined;
}
// function 74923
Value w11635(const Call& c) { Globals& G = *now_; (void)c;   const Value S37_71795 = c.fn->held_()[0];   
{ double e_71798 = 0.0;
for (; (e_71798 < 5.0); (e_71798 = (e_71798 + 1.0))) {
(void)({ double t157060 = ((-1.5) + (e_71798 * 0.74)); double t157061 = (0.34 + (0.16 * num(({ const Value t157056 = S37_71795; ({ const Value t157057[] = {Value((20.0 + e_71798))}; invoke(t157056, NM(152), SITE(105720), t157057, uint32_t(1)); }); })))); Value t157062 = ({ Value t157059 = listed({listed({Value(128.0), Value(158.0), Value(84.0)}), listed({Value(92.0), Value(126.0), Value(62.0)}), G.ONION_2401, listed({Value(214.0), Value(120.0), Value(50.0)}), listed({Value(170.0), Value(190.0), Value(120.0)})}); element(t157059, Jmod(double(i32(num(({ double t157058 = e_71798; add(Value(t157058), get(S37_71795, NM(135), SITE(105721))); }))) & i32(7.0)), 5.0)); }); f2777(S37_71795, t157060, 0.08, 0.68, t157061, t157062, 4.0, (e_71798 * 7.0)); });
} }
(void)({ const Value t157063 = get(S37_71795, NM(1016), SITE(105722)); ({ const Value t157064[] = {add(get(S37_71795, NM(108), SITE(105723)), Value(0.2)), add(get(S37_71795, NM(133), SITE(105724)), Value(0.3)), ({ Obj* t157065 = object(6); copyInto(t157065, ({ const Value t157066 = get(S37_71795, NM(1016), SITE(105725)); ({ const Value t157067[] = {Value(double(i32(num(get(S37_71795, NM(135), SITE(105726)))) & i32(1023.0)))}; invoke(t157066, NM(368), SITE(105727), t157067, uint32_t(1)); }); })); t157065->put(NM(138), TX(921)); t157065->put(NM(567), TX(985)); t157065->put(NM(139), Value(1.0)); t157065->put(NM(98), Value(2.0)); t157065->put(NM(99), TX(795)); Value{t157065}; })}; invoke(t157063, NM(151), SITE(105728), t157064, uint32_t(3)); }); });
return undefined;
}
// plastic 74954
Value w11640(const Call& c) { Globals& G = *now_; (void)c;     Value S37_71805 = c[0]; 
const Value t157097 = S37_71805; needObject(t157097); Value P15_71806 = get(t157097, NM(663), SITE(105744)); Value mat5_71807 = get(t157097, NM(255), SITE(105745)); Value r_71808 = get(t157097, NM(152), SITE(105746));
(void)({ const Value t157098 = S37_71805; ({ const Value t157099[] = {Value(function(w11641, "", 0, {r_71808, S37_71805, P15_71806, mat5_71807}, 2))}; invoke(t157098, NM(1064), SITE(105747), t157099, uint32_t(1)); }); });
(void)({ const Value t157100 = P15_71806; ({ const Value t157101[] = {listed({listed({listed({Value((-2.2)), Value(0.0)}), listed({Value((-2.2)), Value(1.95)})}), listed({listed({Value(2.6), Value(0.0)}), listed({Value(2.6), Value(2.05)})})}), get(S37_71805, NM(651), SITE(105748)), get(S37_71805, NM(573), SITE(105749))}; invoke(t157100, NM(261), SITE(105750), t157101, uint32_t(3)); }); });
(void)({ const Value t157102[] = {S37_71805, Value(0.2)}; call(G.seller_2407, undefined, t157102, uint32_t(2)); });
(void)({ const Value t157103[] = {S37_71805, listed({Value(1.2)})}; call(G.buyers_2408, undefined, t157103, uint32_t(2)); });
return undefined;
}
// neonText2 75480
Value w11709(const Call& c) { Globals& G = *now_; (void)c;     Value K_72052 = c[0]; Value P15_72053 = c[1]; Value t_72054 = c[2]; Value a2_72055 = c[3]; Value b_72056 = c[4]; Value h4_72057 = c[5]; Value col_72058 = c[6]; Value t157816 = c[7]; if (t157816.undef()) t157816 = Value(1.0); Value on13_72059 = t157816; Value t157817 = c[8]; if (t157817.undef()) t157817 = TX(11); Value al_72060 = t157817; 
double n3_72061 = (num(get(get(K_72052, NM(186), SITE(106187)), NM(218), SITE(106188))) * num(on13_72059)); const Value t157818 = K_72052; needObject(t157818); Value c2_72062 = get(t157818, NM(154), SITE(106189));
if (((num(h4_72057) * num(get(P15_72053, NM(250), SITE(106190)))) < 3.4)) {
return undefined;
}
(void)({ const Value t157821 = ({ const Value t157819 = K_72052; ({ const Value t157820[] = {Value((num(h4_72057) * num(get(P15_72053, NM(250), SITE(106191))))), Value(700.0)}; invoke(t157819, NM(298), SITE(106192), t157820, uint32_t(2)); }); }); set(c2_72062, NM(24), t157821, SITE(106193)); t157821; });
(void)({ const Value t157822 = al_72060; set(c2_72062, NM(28), t157822, SITE(106194)); t157822; });
Value q2_72063 = ({ const Value t157823[] = {Value(n3_72061), Value(0.02), Value(0.4)}; call(G.ease_227, undefined, t157823, uint32_t(3)); });
if ((n3_72061 > 0.02)) {
{
(void)({ const Value t157826 = ({ const Value t157824 = K_72052; ({ const Value t157825[] = {col_72058, Value((0.3 * n3_72061))}; invoke(t157824, NM(248), SITE(106195), t157825, uint32_t(2)); }); }); set(c2_72062, NM(173), t157826, SITE(106196)); t157826; });
(void)({ const double t157827 = 3.0; set(c2_72062, NM(177), Value(t157827), SITE(106197)); t157827; });
(void)({ const Value t157828 = c2_72062; ({ const Value t157829[] = {t_72054, ({ const Value t157830 = P15_72053; ({ const Value t157831[] = {a2_72055}; invoke(t157830, NM(108), SITE(106198), t157831, uint32_t(1)); }); }), ({ const Value t157832 = P15_72053; ({ const Value t157833[] = {b_72056}; invoke(t157832, NM(256), SITE(106199), t157833, uint32_t(1)); }); })}; invoke(t157828, NM(1791), SITE(106200), t157829, uint32_t(3)); }); });
}
}
(void)({ const Value t157846 = ({ const Value t157834 = K_72052; ({ const Value t157835[] = {({ const Value t157836 = K_72052; ({ const Value t157837[] = {({ const Value t157838 = K_72052; ({ const Value t157839[] = {({ const Value t157840 = get(K_72052, NM(186), SITE(106201)); ({ const Value t157841[] = {({ const Value t157842 = K_72052; ({ const Value t157843[] = {col_72058, G.WHITE13_2419, Value(0.3)}; invoke(t157842, NM(249), SITE(106202), t157843, uint32_t(3)); }); })}; invoke(t157840, NM(282), SITE(106203), t157841, uint32_t(1)); }); }), get(get(K_72052, NM(186), SITE(106204)), NM(78), SITE(106205)), Value(0.15)}; invoke(t157838, NM(249), SITE(106206), t157839, uint32_t(3)); }); }), ({ const Value t157844 = K_72052; ({ const Value t157845[] = {col_72058, G.WHITE13_2419, Value(0.45)}; invoke(t157844, NM(249), SITE(106207), t157845, uint32_t(3)); }); }), q2_72063}; invoke(t157836, NM(249), SITE(106208), t157837, uint32_t(3)); }); }), Value((1.0 - ((num(q2_72063) * 0.7) * (1.0 - n3_72061))))}; invoke(t157834, NM(248), SITE(106209), t157835, uint32_t(2)); }); }); set(c2_72062, NM(25), t157846, SITE(106210)); t157846; });
(void)({ const Value t157847 = c2_72062; ({ const Value t157848[] = {t_72054, ({ const Value t157849 = P15_72053; ({ const Value t157850[] = {a2_72055}; invoke(t157849, NM(108), SITE(106211), t157850, uint32_t(1)); }); }), ({ const Value t157851 = P15_72053; ({ const Value t157852[] = {b_72056}; invoke(t157851, NM(256), SITE(106212), t157852, uint32_t(1)); }); })}; invoke(t157847, NM(29), SITE(106213), t157848, uint32_t(3)); }); });
(void)({ const Value t157853 = TX(12); set(c2_72062, NM(28), t157853, SITE(106214)); t157853; });
(void)({ const double t157854 = 1.0; set(c2_72062, NM(177), Value(t157854), SITE(106215)); t157854; });
return undefined;
}
// shopAt 76374
Value w11763(const Call& c) { Globals& G = *now_; (void)c;     Value K_72293 = c[0]; Value X_72294 = c[1]; Value i_72295 = c[2]; 
return ({ const Value t158234[] = {({ const Value t158236 = ({ const Value t158235[] = {get(K_72293, NM(144), SITE(106347)), X_72294, TX(2025)}; call(G.wordAt_307, undefined, t158235, uint32_t(3)); }); truthy(t158236) ? t158236 : listed({TX(8108)}); }), i_72295}; call(G.pickOf_309, undefined, t158234, uint32_t(2)); });
}
// squid 76938
Value w11805(const Call& c) { Globals& G = *now_; (void)c;     Value K_72712 = c[0]; Value i_72713 = c[1]; Value T5_72714 = c[2]; 
const Value t159508 = K_72712; needObject(t159508); Value c2_72715 = get(t159508, NM(154), SITE(107178)); Value css12_72716 = get(t159508, NM(248), SITE(107179)); Value L3_72717 = get(t159508, NM(186), SITE(107180)); const Value t159509 = T5_72714; needObject(t159509); Value r_72718 = get(t159509, NM(152), SITE(107181)); Value y_72719 = ({ const Value t159510 = K_72712; ({ const Value t159511[] = {Value(0.0), get(i_72713, NM(133), SITE(107182))}; invoke(t159510, NM(312), SITE(107183), t159511, uint32_t(2)); }); }); double n3_72720 = 6.0;
{ double j_72721 = 0.0;
for (; (j_72721 < n3_72720); (j_72721 = (j_72721 + 1.0))) {
{
Value x_72722 = ({ Value t159516 = get(T5_72714, NM(108), SITE(107184)); add(t159516, Value(({ double t159515 = ({ double t159514 = ((j_72721 - (n3_72720 / 2.0)) * 240.0); (t159514 + (160.0 * num(({ const Value t159513[] = {Value(j_72721)}; call(r_72718, undefined, t159513, uint32_t(1)); })))); }); (t159515 * num(get(T5_72714, NM(250), SITE(107185)))); }))); });
if (less(get(L3_72717, NM(218), SITE(107186)), Value(0.9), 0)) {
{
(void)({ const Value t159519 = ({ const Value t159517 = T5_72714; ({ const Value t159518[] = {listed({Value(86.0), Value(100.0), Value(110.0)})}; invoke(t159517, NM(255), SITE(107187), t159518, uint32_t(1)); }); }); set(c2_72715, NM(25), t159519, SITE(107188)); t159519; });
(void)({ const Value t159520 = c2_72715; ({ const Value t159521[] = {Value((num(x_72722) - 2.4)), Value((num(y_72719) - 1.6)), Value(4.8), Value(1.8)}; invoke(t159520, NM(44), SITE(107189), t159521, uint32_t(4)); }); });
(void)({ const Value t159522 = c2_72715; ({ const Value t159523[] = {Value((num(x_72722) - 1.0)), Value((num(y_72719) - 3.4)), Value(1.0), Value(2.0)}; invoke(t159522, NM(44), SITE(107190), t159523, uint32_t(4)); }); });
}
}
if (less(get(L3_72717, NM(218), SITE(107191)), Value(0.01), 0)) {
continue;
}
(void)({ const Value t159524[] = {K_72712, x_72722, Value((num(y_72719) - 2.0)), Value(30.0), (less(({ const Value t159525[] = {Value((10.0 + j_72721))}; call(r_72718, undefined, t159525, uint32_t(1)); }), Value(0.7), 0) ? listed({Value(120.0), Value(255.0), Value(190.0)}) : listed({Value(220.0), Value(240.0), Value(255.0)})), Value((0.5 * num(get(L3_72717, NM(218), SITE(107192)))))}; call(G.glow3_2430, undefined, t159524, uint32_t(6)); });
(void)({ const Value t159527 = ({ const Value t159526[] = {listed({Value(226.0), Value(255.0), Value(240.0)}), get(L3_72717, NM(218), SITE(107193))}; call(css12_72716, undefined, t159526, uint32_t(2)); }); set(c2_72715, NM(25), t159527, SITE(107194)); t159527; });
(void)({ const Value t159528 = c2_72715; ({ const Value t159529[] = {Value((num(x_72722) - 1.8)), Value((num(y_72719) - 2.4)), Value(3.6), Value(1.8)}; invoke(t159528, NM(44), SITE(107195), t159529, uint32_t(4)); }); });
(void)({ const Value t159531 = ({ const Value t159530[] = {listed({Value(120.0), Value(255.0), Value(190.0)}), Value((0.26 * num(get(L3_72717, NM(218), SITE(107196)))))}; call(css12_72716, undefined, t159530, uint32_t(2)); }); set(c2_72715, NM(25), t159531, SITE(107197)); t159531; });
(void)({ const Value t159532 = c2_72715; ({ const Value t159533[] = {Value((num(x_72722) - 0.8)), add(y_72719, Value(0.6)), Value(1.6), Value(9.0)}; invoke(t159532, NM(44), SITE(107198), t159533, uint32_t(4)); }); });
}
} }
return undefined;
}
// skyscrapers 77040
Value w11812(const Call& c) { Globals& G = *now_; (void)c;     Value K_72782 = c[0]; Value i_72783 = c[1]; Value T5_72784 = c[2]; 
const Value t159758 = T5_72784; needObject(t159758); Value r_72785 = get(t159758, NM(152), SITE(107342)); const Value t159759 = K_72782; needObject(t159759); Value c2_72786 = get(t159759, NM(154), SITE(107343)); Value css12_72787 = get(t159759, NM(248), SITE(107344)); Value L3_72788 = get(t159759, NM(186), SITE(107345)); double m3_72789 = Jmax(num(get(T5_72784, NM(250), SITE(107346))), 0.3); Value P15_72790 = ({ const Value t159760[] = {K_72782, get(T5_72784, NM(108), SITE(107347)), add(get(T5_72784, NM(8), SITE(107348)), Value(2.0)), Value(m3_72789), get(T5_72784, NM(48), SITE(107349))}; call(G.pen5_2429, undefined, t159760, uint32_t(5)); }); Value l_72791 = Value(array());
(void)({ const double t159761 = 0.8; set(c2_72786, NM(177), Value(t159761), SITE(107350)); t159761; });
{ double j_72792 = 0.0;
for (; (j_72792 < 13.0); (j_72792 = (j_72792 + 1.0))) {
{
double a2_72793 = ({ double t159764 = ((j_72792 - 6.5) * 24.0); (t159764 + (12.0 * num(({ const Value t159763[] = {Value(1.0), Value(j_72792)}; call(r_72785, undefined, t159763, uint32_t(2)); })))); }); double mid5_72794 = (1.0 - (std::fabs((j_72792 - 6.0)) / 7.0)); double h4_72795 = ({ double t159767 = (18.0 + (30.0 * num(({ const Value t159765[] = {Value(2.0), Value(j_72792)}; call(r_72785, undefined, t159765, uint32_t(2)); })))); (t159767 + ((120.0 * mid5_72794) * num(({ const Value t159766[] = {Value(3.0), Value(j_72792)}; call(r_72785, undefined, t159766, uint32_t(2)); })))); }); double w_72796 = (13.0 + (9.0 * num(({ const Value t159768[] = {Value(4.0), Value(j_72792)}; call(r_72785, undefined, t159768, uint32_t(2)); })))); Value q2_72797 = ({ const Value t159769 = T5_72784; ({ const Value t159770[] = {({ Value t159772 = listed({listed({Value(186.0), Value(182.0), Value(172.0)}), listed({Value(150.0), Value(164.0), Value(172.0)}), listed({Value(204.0), Value(186.0), Value(156.0)})}); element(t159772, double(i32((num(({ const Value t159771[] = {Value(5.0), Value(j_72792)}; call(r_72785, undefined, t159771, uint32_t(2)); })) * 3.0)) | i32(0.0))); })}; invoke(t159769, NM(255), SITE(107351), t159770, uint32_t(1)); }); });
(void)({ const Value t159773 = P15_72790; ({ const Value t159774[] = {Value(a2_72793), Value(0.0), Value(w_72796), Value(h4_72795), q2_72797}; invoke(t159773, NM(107), SITE(107352), t159774, uint32_t(5)); }); });
if (less(({ const Value t159775[] = {Value(6.0), Value(j_72792)}; call(r_72785, undefined, t159775, uint32_t(2)); }), Value(0.35), 0)) {
{
(void)({ const Value t159776 = P15_72790; ({ const Value t159777[] = {Value((a2_72793 + (w_72796 * 0.14))), Value(h4_72795), Value((w_72796 * 0.72)), Value(5.0), q2_72797}; invoke(t159776, NM(107), SITE(107353), t159777, uint32_t(5)); }); });
(void)({ const Value t159778 = P15_72790; ({ const Value t159779[] = {Value((a2_72793 + (w_72796 * 0.3))), Value((h4_72795 + 5.0)), Value((w_72796 * 0.4)), Value(4.0), q2_72797}; invoke(t159778, NM(107), SITE(107354), t159779, uint32_t(5)); }); });
}
}
if ((h4_72795 > 80.0)) {
{
(void)({ const Value t159780 = P15_72790; ({ const Value t159781[] = {listed({listed({listed({Value((a2_72793 + (w_72796 / 2.0))), Value((less(({ const Value t159782[] = {Value(6.0), Value(j_72792)}; call(r_72785, undefined, t159782, uint32_t(2)); }), Value(0.35), 0) ? (h4_72795 + 9.0) : h4_72795))}), listed({Value((a2_72793 + (w_72796 / 2.0))), Value((h4_72795 + 16.0))})})})}; invoke(t159780, NM(261), SITE(107355), t159781, uint32_t(1)); }); });
if (truthy(get(T5_72784, NM(1126), SITE(107356)))) { (void)({ const Value t159783 = l_72791; ({ const Value t159784[] = {listed({Value((a2_72793 + (w_72796 / 2.0))), Value((h4_72795 + 16.0))})}; invoke(t159783, NM(2), SITE(107357), t159784, uint32_t(1)); }); });
 }
}
}
double rows4_72798 = Jmin(9.0, double(i32(((h4_72795 * m3_72789) / 5.0)) | i32(0.0))); double cols2_72799 = Jmin(4.0, double(i32(((w_72796 * m3_72789) / 3.0)) | i32(0.0)));
if (less(get(L3_72788, NM(218), SITE(107358)), Value(0.01), 1)) {
{
(void)({ const Value t159786 = ({ const Value t159785[] = {G.WARM14_2420, Value((0.8 * num(get(L3_72788, NM(218), SITE(107359)))))}; call(css12_72787, undefined, t159785, uint32_t(2)); }); set(c2_72786, NM(25), t159786, SITE(107360)); t159786; });
{ double e_72800 = 0.0;
for (; (e_72800 < rows4_72798); (e_72800 = (e_72800 + 1.0))) {
{ double k_72801 = 0.0;
for (; (k_72801 < cols2_72799); (k_72801 = (k_72801 + 1.0))) {
if (less(({ const Value t159789[] = {({ Value t159790 = get(i_72783, NM(131), SITE(107361)); add(t159790, Value(j_72792)); }), Value(e_72800), Value(k_72801)}; call(G.hash_228, undefined, t159789, uint32_t(3)); }), Value(0.5), 0)) {
(void)({ const Value t159791 = c2_72786; ({ const Value t159792[] = {({ const Value t159793 = P15_72790; ({ const Value t159794[] = {Value((a2_72793 + ((w_72796 * (k_72801 + 0.4)) / cols2_72799)))}; invoke(t159793, NM(108), SITE(107362), t159794, uint32_t(1)); }); }), ({ const Value t159795 = P15_72790; ({ const Value t159796[] = {Value(((h4_72795 * (e_72800 + 0.7)) / rows4_72798))}; invoke(t159795, NM(256), SITE(107363), t159796, uint32_t(1)); }); }), Value(1.2), Value(1.2)}; invoke(t159791, NM(44), SITE(107364), t159792, uint32_t(4)); }); });
}
} }
} }
if (less(({ const Value t159797[] = {Value(7.0), Value(j_72792)}; call(r_72785, undefined, t159797, uint32_t(2)); }), Value(0.3), 0)) {
{
(void)({ const Value t159802 = ({ const Value t159798[] = {({ Value t159801 = G.NEON3_2424; element(t159801, ({ Value t159800 = G.COLS3_2425; element(t159800, Jmod(({ double t159799 = j_72792; (t159799 + std::floor((num(get(K_72782, NM(148), SITE(107365))) / 3.0))); }), 7.0)); })); }), Value((0.8 * num(get(L3_72788, NM(218), SITE(107366)))))}; call(css12_72787, undefined, t159798, uint32_t(2)); }); set(c2_72786, NM(25), t159802, SITE(107367)); t159802; });
(void)({ const Value t159803 = c2_72786; ({ const Value t159804[] = {({ const Value t159805 = P15_72790; ({ const Value t159806[] = {Value(a2_72793)}; invoke(t159805, NM(108), SITE(107368), t159806, uint32_t(1)); }); }), ({ const Value t159807 = P15_72790; ({ const Value t159808[] = {Value(h4_72795)}; invoke(t159807, NM(256), SITE(107369), t159808, uint32_t(1)); }); }), Value((w_72796 * m3_72789)), Value(1.5)}; invoke(t159803, NM(44), SITE(107370), t159804, uint32_t(4)); }); });
(void)({ const Value t159809 = c2_72786; ({ const Value t159810[] = {({ const Value t159811 = P15_72790; ({ const Value t159812[] = {Value(a2_72793)}; invoke(t159811, NM(108), SITE(107371), t159812, uint32_t(1)); }); }), ({ const Value t159813 = P15_72790; ({ const Value t159814[] = {Value(h4_72795)}; invoke(t159813, NM(256), SITE(107372), t159814, uint32_t(1)); }); }), Value(1.2), Value(((h4_72795 * m3_72789) * 0.7))}; invoke(t159809, NM(44), SITE(107373), t159810, uint32_t(4)); }); });
}
}
}
} else {
if ((m3_72789 > 0.5)) {
{
Value n3_72802 = ({ const Value t159815[] = {Value(double(i32((h4_72795 / 7.0)) | i32(0.0))), Value(4.0), Value(18.0)}; call(G.clamp4_224, undefined, t159815, uint32_t(3)); });
(void)({ const Value t159816 = P15_72790; ({ const Value t159817[] = {({ const Value t159818 = global(NM(169), SITE(107374)); ({ const Value t159819[] = {made(SHAPE(12), {Value((num(n3_72802) - 1.0))}), Value(function(w11813, "", 2, {Value(a2_72793), Value(w_72796), Value(h4_72795), n3_72802}, 2))}; invoke(t159818, NM(125), SITE(107375), t159819, uint32_t(2)); }); }), ({ const Value t159820[] = {G.BLACK11_2421, Value(0.14)}; call(css12_72787, undefined, t159820, uint32_t(2)); }), Value(Jmax(0.6, (1.6 * m3_72789)))}; invoke(t159816, NM(261), SITE(107376), t159817, uint32_t(3)); }); });
(void)({ const Value t159821 = P15_72790; ({ const Value t159822[] = {Value((a2_72793 + (w_72796 * 0.62))), Value(0.0), Value((w_72796 * 0.38)), Value(h4_72795), ({ const Value t159823[] = {G.BLACK11_2421, Value(0.09)}; call(css12_72787, undefined, t159823, uint32_t(2)); }), Value(false)}; invoke(t159821, NM(107), SITE(107377), t159822, uint32_t(6)); }); });
}
}
}
}
} }
for (Walk t159824(l_72791); t159824.next();) { const Value t159825 = listOf(t159824.now()); Value a2_72805 = element(t159825, 0.0); Value b_72806 = element(t159825, 1.0);
{
(void)({ const Value t159827 = ({ const Value t159826[] = {listed({Value(255.0), Value(74.0), Value(61.0)}), get(L3_72788, NM(218), SITE(107378))}; call(css12_72787, undefined, t159826, uint32_t(2)); }); set(c2_72786, NM(25), t159827, SITE(107379)); t159827; });
(void)({ const Value t159828 = c2_72786; ({ const Value t159829[] = {Value((num(({ const Value t159830 = P15_72790; ({ const Value t159831[] = {a2_72805}; invoke(t159830, NM(108), SITE(107380), t159831, uint32_t(1)); }); })) - 1.0)), Value((num(({ const Value t159832 = P15_72790; ({ const Value t159833[] = {b_72806}; invoke(t159832, NM(256), SITE(107381), t159833, uint32_t(1)); }); })) - 1.0)), Value(2.0), Value(2.0)}; invoke(t159828, NM(44), SITE(107382), t159829, uint32_t(4)); }); });
}
}
return undefined;
}
// function 77065
Value w11813(const Call& c) { (void)c;   const double a2_72793 = num(c.fn->held_()[0]); const double w_72796 = num(c.fn->held_()[1]); const double h4_72795 = num(c.fn->held_()[2]); const Value n3_72802 = c.fn->held_()[3];  Value __72803 = c[0]; Value e_72804 = c[1]; 
return listed({listed({Value((a2_72793 + (w_72796 * 0.08))), Value(((h4_72795 * num(add(e_72804, Value(1.0)))) / num(n3_72802)))}), listed({Value((a2_72793 + (w_72796 * 0.92))), Value(((h4_72795 * num(add(e_72804, Value(1.0)))) / num(n3_72802)))})});
}
// scoot 77168
Value w11823(const Call& c) { Globals& G = *now_; (void)c;     Value K_72876 = c[0]; Value X_72877 = c[1]; Value z_72878 = c[2]; Value k_72879 = c[3]; Value t160029 = c[4]; if (t160029.undef()) t160029 = Value(1.0); Value dir_72880 = t160029; 
return ({ const Value t160030 = K_72876; ({ const Value t160031[] = {made(SHAPE(460), {TX(1216), X_72877, dir_72880, Value(0.0), Value(1.84), ({ Value t160032 = G.BIKES_2487; element(t160032, Jmod(num(k_72879), 7.0)); }), Value(0.0), Value(1.0), Value(true)}), z_72878, (less(z_72878, Value(52.0), 0) ? get(get(K_72876, NM(144), SITE(107504)), NM(40), SITE(107505)) : Value(function(w11824, "", 1, {K_72876, z_72878}, 2)))}; invoke(t160030, NM(1501), SITE(107506), t160031, uint32_t(3)); }); });
}
// basketwomen 77563
Value w11855(const Call& c) { Globals& G = *now_; (void)c;     Value K_73185 = c[0]; Value q2_73186 = c[1]; Value T5_73187 = c[2]; 
bool java_73188 = equal(({ const Value t160886[] = {get(K_73185, NM(144), SITE(108145)), get(q2_73186, NM(77), SITE(108146))}; call(G.peopleAt_302, undefined, t160886, uint32_t(2)); }), TX(895)); double n3_73189 = (2.0 + double(i32((num(({ const Value t160887 = T5_73187; ({ const Value t160888[] = {Value(1.0)}; invoke(t160887, NM(152), SITE(108147), t160888, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); double dir_73190 = (less(({ const Value t160889 = T5_73187; ({ const Value t160890[] = {Value(2.0)}; invoke(t160889, NM(152), SITE(108148), t160890, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); double u_73191 = (Jmod(num(({ Value t160893 = get(K_73185, NM(148), SITE(108149)); add(t160893, Value((num(({ const Value t160891 = T5_73187; ({ const Value t160892[] = {Value(3.0)}; invoke(t160891, NM(152), SITE(108150), t160892, uint32_t(1)); }); })) * 60.0))); })), 60.0) - 28.0);
{ double j_73192 = 0.0;
for (; (j_73192 < n3_73189); (j_73192 = (j_73192 + 1.0))) {
{
Value X_73193 = ({ Value t160895 = get(q2_73186, NM(77), SITE(108151)); add(t160895, Value((dir_73190 * (u_73191 - (j_73192 * 1.7))))); }); double k_73194 = ((j_73192 == 2.0) ? 0.72 : 0.95);
(void)({ const Value t160896 = K_73185; ({ const Value t160897[] = {X_73193, get(q2_73186, NM(133), SITE(108152)), ({ Obj* t160898 = object(6); copyInto(t160898, ({ const Value t160899 = K_73185; ({ const Value t160900[] = {({ Value t160901 = get(q2_73186, NM(135), SITE(108153)); add(t160901, Value(j_73192)); })}; invoke(t160899, NM(368), SITE(108154), t160900, uint32_t(1)); }); })); t160898->put(NM(86), ({ Value t160902 = (java_73188 ? listed({TX(8152), TX(8153), TX(8154)}) : listed({TX(8155), TX(8156), TX(8157)})); element(t160902, Jmod(j_73192, 3.0)); })); t160898->put(NM(92), TX(8158)); t160898->put(NM(136), Value(((u_73191 * 4.0) + j_73192))); t160898->put(NM(139), Value(dir_73190)); t160898->put(NM(158), Value(k_73194)); Value{t160898}; })}; invoke(t160896, NM(151), SITE(108155), t160897, uint32_t(3)); }); });
const Value t160904 = listOf(({ const Value t160903[] = {K_73185, X_73193, get(q2_73186, NM(133), SITE(108156))}; call(G.foot4_2475, undefined, t160903, uint32_t(3)); })); Value x_73195 = element(t160904, 0.0); Value y_73196 = element(t160904, 1.0); Value m3_73197 = element(t160904, 2.0); Value P15_73198 = ({ const Value t160905[] = {K_73185, x_73195, y_73196, Value((num(m3_73197) * k_73194)), get(T5_73187, NM(254), SITE(108157)), Value(dir_73190)}; call(G.pen5_2429, undefined, t160905, uint32_t(6)); }); Value f3_73199 = get(T5_73187, NM(176), SITE(108158));
if (less(m3_73197, Value(3.0), 0)) {
continue;
}
(void)({ const Value t160906 = P15_73198; ({ const Value t160907[] = {listed({listed({Value((-0.2)), Value(0.42)}), listed({Value((-0.14)), Value(0.95)}), listed({Value(0.14), Value(0.95)}), listed({Value(0.24), Value(0.42)})}), ({ const Value t160908[] = {(java_73188 ? listed({Value(104.0), Value(70.0), Value(46.0)}) : listed({Value(44.0), Value(54.0), Value(88.0)}))}; call(f3_73199, undefined, t160908, uint32_t(1)); })}; invoke(t160906, NM(260), SITE(108159), t160907, uint32_t(2)); }); });
if (!java_73188) {
(void)({ const Value t160909 = P15_73198; ({ const Value t160910[] = {listed({listed({listed({Value((-0.2)), Value(0.5)}), listed({Value(0.23), Value(0.5)})})}), ({ const Value t160911[] = {listed({Value(214.0), Value(72.0), Value(92.0)})}; call(f3_73199, undefined, t160911, uint32_t(1)); }), Value(Jmax(1.2, (0.07 * num(m3_73197))))}; invoke(t160909, NM(261), SITE(108160), t160910, uint32_t(3)); }); });
}
(void)({ const Value t160912 = P15_73198; ({ const Value t160913[] = {listed({listed({Value((-0.56)), Value(0.72)}), listed({Value((-0.62)), Value(1.34)}), listed({Value((-0.2)), Value(1.34)}), listed({Value((-0.24)), Value(0.72)})}), ({ const Value t160914[] = {listed({Value(176.0), Value(142.0), Value(96.0)})}; call(f3_73199, undefined, t160914, uint32_t(1)); })}; invoke(t160912, NM(260), SITE(108161), t160913, uint32_t(2)); }); });
(void)({ const Value t160915 = P15_73198; ({ const Value t160916[] = {({ const Value t160917[] = {({ Value t160918 = get(q2_73186, NM(135), SITE(108162)); add(t160918, Value(j_73192)); }), Value((-0.41)), Value(1.42), Value(0.28), Value(0.18), Value(9.0), Value(0.3)}; call(G.blob2_2443, undefined, t160917, uint32_t(7)); }), ({ const Value t160919[] = {(truthy(double(i32(j_73192) & i32(1.0))) ? listed({Value(123.0), Value(145.0), Value(89.0)}) : listed({Value(206.0), Value(176.0), Value(96.0)}))}; call(f3_73199, undefined, t160919, uint32_t(1)); })}; invoke(t160915, NM(260), SITE(108163), t160916, uint32_t(2)); }); });
(void)({ const Value t160920 = P15_73198; ({ const Value t160921[] = {(java_73188 ? listed({listed({Value((-0.17)), Value(1.4)}), listed({Value((-0.17)), Value(1.76)}), listed({Value((-0.06)), Value(1.88)}), listed({Value(0.1), Value(1.86)}), listed({Value(0.15), Value(1.74)}), listed({Value(0.02), Value(1.72)}), listed({Value(0.02), Value(1.42)})}) : listed({listed({Value((-0.13)), Value(1.7)}), listed({Value((-0.1)), Value(1.86)}), listed({Value(0.12), Value(1.84)}), listed({Value(0.15), Value(1.7)})})), ({ const Value t160922[] = {(java_73188 ? ({ Value t160923 = listed({listed({Value(206.0), Value(188.0), Value(156.0)}), listed({Value(150.0), Value(92.0), Value(88.0)}), listed({Value(112.0), Value(132.0), Value(140.0)})}); element(t160923, Jmod(j_73192, 3.0)); }) : listed({Value(190.0), Value(66.0), Value(78.0)}))}; call(f3_73199, undefined, t160922, uint32_t(1)); })}; invoke(t160920, NM(260), SITE(108164), t160921, uint32_t(2)); }); });
}
} }
return undefined;
}
// liondance 77686
Value w11864(const Call& c) { Globals& G = *now_; (void)c;     Value K_73277 = c[0]; Value q2_73278 = c[1]; Value T5_73279 = c[2]; 
Value P15_73280 = ({ const Value t161127[] = {K_73277, get(T5_73279, NM(7), SITE(108333)), get(T5_73279, NM(8), SITE(108334)), get(T5_73279, NM(250), SITE(108335)), get(T5_73279, NM(254), SITE(108336))}; call(G.pen5_2429, undefined, t161127, uint32_t(5)); }); Value f3_73281 = get(T5_73279, NM(176), SITE(108337)); Value t_73282 = get(K_73277, NM(148), SITE(108338)); double hop2_73283 = (std::fabs(std::sin((num(t_73282) * 2.4))) * 0.3); Value red_73284 = ({ const Value t161128[] = {listed({Value(206.0), Value(58.0), Value(46.0)})}; call(f3_73281, undefined, t161128, uint32_t(1)); }); Value gold2_73285 = ({ const Value t161129[] = {listed({Value(232.0), Value(182.0), Value(70.0)})}; call(f3_73281, undefined, t161129, uint32_t(1)); });
for (Walk t161130(listed({Value((-1.2)), Value((-0.95)), Value(0.55), Value(0.8)})); t161130.next();) { Value a2_73287 = t161130.now();
(void)({ const Value t161131 = P15_73280; ({ const Value t161132[] = {listed({listed({listed({a2_73287, Value(0.85)}), listed({add(a2_73287, Value((0.12 * std::sin(({ double t161133 = (num(t_73282) * 7.0); (t161133 + (num(a2_73287) * 5.0)); }))))), Value(0.0)})})}), gold2_73285, Value(Jmax(2.0, (0.16 * num(get(T5_73279, NM(250), SITE(108339))))))}; invoke(t161131, NM(261), SITE(108340), t161132, uint32_t(3)); }); });
}
(void)({ const Value t161134 = P15_73280; ({ const Value t161135[] = {listed({listed({Value((-1.6)), Value(0.8)}), listed({Value((-1.7)), Value(1.6), Value((-0.6)), Value((1.6 + (hop2_73283 * 0.3)))}), listed({Value(0.4), Value((1.7 + hop2_73283)), Value(0.9), Value((1.5 + hop2_73283))}), listed({Value(0.9), Value((0.8 + hop2_73283))}), listed({Value((-0.4)), Value(0.65), Value((-1.6)), Value(0.8)})}), red_73284}; invoke(t161134, NM(501), SITE(108341), t161135, uint32_t(2)); }); });
(void)({ const Value t161136 = P15_73280; ({ const Value t161137[] = {({ const Value t161138 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0)}); ({ const Value t161139[] = {Value(function(w11865, "", 1, {Value(hop2_73283)}, 2))}; invoke(t161138, NM(16), SITE(108342), t161139, uint32_t(1)); }); }), gold2_73285, Value(1.4)}; invoke(t161136, NM(261), SITE(108343), t161137, uint32_t(3)); }); });
Value h4_73286 = ({ const Value t161140[] = {K_73277, ({ const Value t161141 = P15_73280; ({ const Value t161142[] = {Value(1.15)}; invoke(t161141, NM(108), SITE(108344), t161142, uint32_t(1)); }); }), ({ const Value t161143 = P15_73280; ({ const Value t161144[] = {Value((1.3 + hop2_73283))}; invoke(t161143, NM(256), SITE(108345), t161144, uint32_t(1)); }); }), get(T5_73279, NM(250), SITE(108346)), get(T5_73279, NM(254), SITE(108347))}; call(G.pen5_2429, undefined, t161140, uint32_t(5)); });
(void)({ const Value t161145 = h4_73286; ({ const Value t161146[] = {Value(0.0), Value(0.15), Value(0.52), red_73284, Value(true)}; invoke(t161145, NM(246), SITE(108348), t161146, uint32_t(5)); }); });
(void)({ const Value t161147 = h4_73286; ({ const Value t161148[] = {Value(0.2), Value(0.3), Value(0.15), ({ const Value t161149[] = {listed({Value(240.0), Value(240.0), Value(230.0)})}; call(f3_73281, undefined, t161149, uint32_t(1)); }), Value(true)}; invoke(t161147, NM(246), SITE(108349), t161148, uint32_t(5)); }); });
(void)({ const Value t161150 = h4_73286; ({ const Value t161151[] = {Value(0.24), Value(0.3), Value(0.06), ({ const Value t161152[] = {listed({Value(20.0), Value(20.0), Value(20.0)})}; call(f3_73281, undefined, t161152, uint32_t(1)); })}; invoke(t161150, NM(246), SITE(108350), t161151, uint32_t(4)); }); });
(void)({ const Value t161153 = h4_73286; ({ const Value t161154[] = {listed({listed({Value(0.1), Value((-0.1))}), listed({Value(0.62), Value(((-0.02) + (0.1 * std::sin((num(t_73282) * 9.0)))))}), listed({Value(0.62), Value((-0.3))}), listed({Value(0.1), Value((-0.32))})}), gold2_73285}; invoke(t161153, NM(260), SITE(108351), t161154, uint32_t(2)); }); });
(void)({ const Value t161155 = h4_73286; ({ const Value t161156[] = {listed({listed({listed({Value((-0.1)), Value(0.6)}), listed({Value((-0.2)), Value(1.0)}), listed({Value(0.0), Value(0.66)}), listed({Value(0.1), Value(1.0)}), listed({Value(0.2), Value(0.6)})})}), gold2_73285, Value(1.6)}; invoke(t161155, NM(261), SITE(108352), t161156, uint32_t(3)); }); });
(void)({ const Value t161157 = K_73277; ({ const Value t161158[] = {add(get(q2_73278, NM(77), SITE(108353)), Value(3.4)), get(q2_73278, NM(133), SITE(108354)), ({ Obj* t161159 = object(3); copyInto(t161159, ({ const Value t161160 = K_73277; ({ const Value t161161[] = {get(q2_73278, NM(135), SITE(108355))}; invoke(t161160, NM(368), SITE(108356), t161161, uint32_t(1)); }); })); t161159->put(NM(138), TX(666)); t161159->put(NM(139), Value(1.0)); Value{t161159}; })}; invoke(t161157, NM(151), SITE(108357), t161158, uint32_t(3)); }); });
(void)({ const Value t161162 = P15_73280; ({ const Value t161163[] = {Value(3.9), Value(0.3), Value(0.7), Value(0.5), red_73284}; invoke(t161162, NM(107), SITE(108358), t161163, uint32_t(5)); }); });
{ double e_73289 = 0.0;
for (; (e_73289 < 6.0); (e_73289 = (e_73289 + 1.0))) {
(void)({ const Value t161165 = K_73277; ({ const Value t161166[] = {Value(({ double t161167 = (num(get(q2_73278, NM(77), SITE(108359))) - 3.0); (t161167 - (e_73289 * 0.7)); })), add(get(q2_73278, NM(133), SITE(108360)), Value(0.3)), ({ Obj* t161168 = object(4); copyInto(t161168, ({ const Value t161169 = K_73277; ({ const Value t161170[] = {({ Value t161171 = get(q2_73278, NM(135), SITE(108361)); add(t161171, Value(e_73289)); })}; invoke(t161169, NM(368), SITE(108362), t161170, uint32_t(1)); }); })); t161168->put(NM(158), Value(((Jmod(e_73289, 3.0) == 2.0) ? 0.64 : 1.0))); t161168->put(NM(139), Value(1.0)); t161168->put(NM(138), (truthy(double(i32(e_73289) & i32(1.0))) ? TX(1015) : TX(65))); Value{t161168}; })}; invoke(t161165, NM(151), SITE(108363), t161166, uint32_t(3)); }); });
} }
return undefined;
}
// groves2 78149
Value w11898(const Call& c) { Globals& G = *now_; (void)c;     Value X_73427 = c[0]; Value z_73428 = c[1]; Value base10_73429 = c[2]; Value k_73430 = c[3]; Value sd_73431 = c[4]; 
double n3_73432 = ({ double t161480 = (num(({ const Value t161478[] = {sd_73431, k_73430, Value((num(X_73427) / ((num(z_73428) * 0.42) + 200.0)))}; call(G.noise_229, undefined, t161478, uint32_t(3)); })) * 0.65); (t161480 + (num(({ const Value t161479[] = {sd_73431, add(k_73430, Value(40.0)), Value((num(X_73427) / ((num(z_73428) * 0.15) + 60.0)))}; call(G.noise_229, undefined, t161479, uint32_t(3)); })) * 0.35)); }); double off3_73433 = Jmax(0.0, (num(z_73428) - 46.0)); double r_73434 = (1.06 - Jhypot(num(({ const Value t161481[] = {sd_73431, add(k_73430, Value(100.0)), Value((num(X_73427) / ((num(z_73428) * 0.3) + 420.0)))}; call(G.noise_229, undefined, t161481, uint32_t(3)); })), 0.18));
return Value(({ double t161482 = ((num(base10_73429) - 0.6) + ((Jmin(off3_73433, 1500.0) * 0.045) * (0.3 + n3_73432))); (t161482 + (less(z_73428, Value(2500.0), 0) ? 0.0 : ((((less(z_73428, Value(9000.0), 0) ? 130.0 : 460.0) * r_73434) * r_73434) + (60.0 * n3_73432)))); }));
}
// posthall 78958
Value w11920(const Call& c) { Globals& G = *now_; (void)c;     Value K_73616 = c[0]; Value i_73617 = c[1]; Value T5_73618 = c[2]; 
Value P15_73619 = ({ const Value t162100[] = {K_73616, i_73617, T5_73618}; call(G.PT_2506, undefined, t162100, uint32_t(3)); }); const Value t162101 = T5_73618; needObject(t162101); Value r_73620 = get(t162101, NM(152), SITE(108895)); Value wall5_73621 = ({ const Value t162102 = T5_73618; ({ const Value t162103[] = {({ Value t162105 = listed({listed({Value(222.0), Value(184.0), Value(100.0)}), listed({Value(214.0), Value(170.0), Value(112.0)}), listed({Value(226.0), Value(206.0), Value(160.0)})}); element(t162105, double(i32((num(({ const Value t162104[] = {Value(1.0)}; call(r_73620, undefined, t162104, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; invoke(t162102, NM(255), SITE(108896), t162103, uint32_t(1)); }); }); Value pale2_73622 = ({ const Value t162106 = T5_73618; ({ const Value t162107[] = {listed({Value(240.0), Value(232.0), Value(210.0)})}; invoke(t162106, NM(255), SITE(108897), t162107, uint32_t(1)); }); }); Value roof5_73623 = ({ const Value t162108 = T5_73618; ({ const Value t162109[] = {listed({Value(152.0), Value(88.0), Value(68.0)})}; invoke(t162108, NM(255), SITE(108898), t162109, uint32_t(1)); }); }); Value sh3_73624 = ({ const Value t162110 = T5_73618; ({ const Value t162111[] = {listed({Value(88.0), Value(118.0), Value(96.0)})}; invoke(t162110, NM(255), SITE(108899), t162111, uint32_t(1)); }); });
(void)({ const Value t162112 = P15_73619; ({ const Value t162113[] = {Value((-23.0)), Value(0.0), Value(46.0), Value(0.7), ({ const Value t162114 = T5_73618; ({ const Value t162115[] = {listed({Value(190.0), Value(184.0), Value(168.0)})}; invoke(t162114, NM(255), SITE(108900), t162115, uint32_t(1)); }); })}; invoke(t162112, NM(107), SITE(108901), t162113, uint32_t(5)); }); });
(void)({ const Value t162116 = P15_73619; ({ const Value t162117[] = {Value((-22.0)), Value(0.7), Value(44.0), Value(8.4), wall5_73621}; invoke(t162116, NM(107), SITE(108902), t162117, uint32_t(5)); }); });
(void)({ const Value t162118 = P15_73619; ({ const Value t162119[] = {Value((-6.0)), Value(0.7), Value(12.0), Value(11.0), wall5_73621}; invoke(t162118, NM(107), SITE(108903), t162119, uint32_t(5)); }); });
(void)({ const Value t162120 = P15_73619; ({ const Value t162121[] = {listed({listed({Value((-22.8)), Value(9.0)}), listed({Value((-20.0)), Value(12.2)}), listed({Value((-6.0)), Value(12.2)}), listed({Value((-6.0)), Value(9.0)})}), roof5_73623}; invoke(t162120, NM(260), SITE(108904), t162121, uint32_t(2)); }); });
(void)({ const Value t162122 = P15_73619; ({ const Value t162123[] = {listed({listed({Value(22.8), Value(9.0)}), listed({Value(20.0), Value(12.2)}), listed({Value(6.0), Value(12.2)}), listed({Value(6.0), Value(9.0)})}), roof5_73623}; invoke(t162122, NM(260), SITE(108905), t162123, uint32_t(2)); }); });
(void)({ const Value t162124 = P15_73619; ({ const Value t162125[] = {listed({listed({Value((-6.6)), Value(11.6)}), listed({Value((-5.0)), Value(11.8), Value((-4.4)), Value(13.8)}), listed({Value((-2.4)), Value(15.4), Value(0.0), Value(15.5)}), listed({Value(2.4), Value(15.4), Value(4.4), Value(13.8)}), listed({Value(5.0), Value(11.8), Value(6.6), Value(11.6)})}), wall5_73621}; invoke(t162124, NM(501), SITE(108906), t162125, uint32_t(2)); }); });
(void)({ const Value t162126 = P15_73619; ({ const Value t162127[] = {Value((-22.4)), Value(8.8), Value(44.8), Value(0.5), pale2_73622}; invoke(t162126, NM(107), SITE(108907), t162127, uint32_t(5)); }); });
(void)({ const Value t162128 = P15_73619; ({ const Value t162129[] = {Value((-22.2)), Value(4.7), Value(44.4), Value(0.35), pale2_73622, Value(false)}; invoke(t162128, NM(107), SITE(108908), t162129, uint32_t(6)); }); });

for (Walk t162130(listed({Value((-1.0)), Value(1.0)})); t162130.next();) { Value d_73632 = t162130.now();
{ double e_73633 = 0.0;
for (; (e_73633 < 5.0); (e_73633 = (e_73633 + 1.0))) {
{
(void)({ double t162134 = (num(d_73632) * (8.0 + (e_73633 * 3.0))); f11921(t162134, 1.6, 0.85, 2.6, ({ const Value t162132[] = {Value(({ double t162133 = (10.0 + e_73633); (t162133 + (less(d_73632, Value(0.0), 1) ? 5.0 : 0.0)); }))}; call(r_73620, undefined, t162132, uint32_t(1)); }), P15_73619, K_73616, sh3_73624, pale2_73622); });
(void)({ double t162137 = (num(d_73632) * (8.0 + (e_73633 * 3.0))); f11921(t162137, 5.5, 0.85, 2.7, ({ const Value t162135[] = {Value(({ double t162136 = (20.0 + e_73633); (t162136 + (less(d_73632, Value(0.0), 1) ? 5.0 : 0.0)); }))}; call(r_73620, undefined, t162135, uint32_t(1)); }), P15_73619, K_73616, sh3_73624, pale2_73622); });
}
} }
}
(void)({ const Value t162138 = P15_73619; ({ const Value t162139[] = {listed({listed({Value((-1.7)), Value(0.7)}), listed({Value((-1.7)), Value(3.6)}), listed({Value((-1.6)), Value(5.0), Value(0.0), Value(5.1)}), listed({Value(1.6), Value(5.0), Value(1.7), Value(3.6)}), listed({Value(1.7), Value(0.7)})}), ({ const Value t162140 = K_73616; ({ const Value t162141[] = {({ const Value t162142 = K_73616; ({ const Value t162143[] = {({ const Value t162144 = get(K_73616, NM(186), SITE(108909)); ({ const Value t162145[] = {listed({Value(62.0), Value(46.0), Value(38.0)})}; invoke(t162144, NM(282), SITE(108910), t162145, uint32_t(1)); }); }), G.WARM15_2501, Value((0.7 * num(get(get(K_73616, NM(186), SITE(108911)), NM(218), SITE(108912)))))}; invoke(t162142, NM(249), SITE(108913), t162143, uint32_t(3)); }); })}; invoke(t162140, NM(248), SITE(108914), t162141, uint32_t(1)); }); })}; invoke(t162138, NM(501), SITE(108915), t162139, uint32_t(2)); }); });
(void)f11921((-3.8), 6.0, 0.8, 2.8, ({ const Value t162146[] = {Value(31.0)}; call(r_73620, undefined, t162146, uint32_t(1)); }), P15_73619, K_73616, sh3_73624, pale2_73622);
(void)f11921(3.8, 6.0, 0.8, 2.8, ({ const Value t162147[] = {Value(32.0)}; call(r_73620, undefined, t162147, uint32_t(1)); }), P15_73619, K_73616, sh3_73624, pale2_73622);
(void)({ const Value t162148 = P15_73619; ({ const Value t162149[] = {Value(0.0), Value(9.3), Value(1.25), pale2_73622}; invoke(t162148, NM(246), SITE(108916), t162149, uint32_t(4)); }); });
double h4_73626 = Jmod(num(get(get(K_73616, NM(146), SITE(108917)), NM(147), SITE(108918))), 12.0);
(void)({ const Value t162150 = P15_73619; ({ const Value t162151[] = {listed({listed({listed({Value(0.0), Value(9.3)}), listed({Value((std::sin(((h4_73626 / 6.0) * M_PI)) * 0.6)), Value((9.3 + (std::cos(((h4_73626 / 6.0) * M_PI)) * 0.6)))})}), listed({listed({Value(0.0), Value(9.3)}), listed({Value((std::sin((Jmod(h4_73626, 1.0) * G.TAU41_2499)) * 0.95)), Value((9.3 + (std::cos((Jmod(h4_73626, 1.0) * G.TAU41_2499)) * 0.95)))})})}), get(T5_73618, NM(48), SITE(108919)), Value(1.1)}; invoke(t162150, NM(261), SITE(108920), t162151, uint32_t(3)); }); });
(void)({ const Value t162152[] = {K_73616, P15_73619, Value((-26.0)), Value(13.0), Value(3.0), ({ const Value t162153 = T5_73618; ({ const Value t162154[] = {listed({Value(92.0), Value(110.0), Value(68.0)})}; invoke(t162153, NM(255), SITE(108921), t162154, uint32_t(1)); }); })}; call(G.plant4_2478, undefined, t162152, uint32_t(6)); });
(void)({ const Value t162155[] = {K_73616, P15_73619, Value(26.0), Value(11.0), Value(5.0), ({ const Value t162156 = T5_73618; ({ const Value t162157[] = {listed({Value(95.0), Value(114.0), Value(70.0)})}; invoke(t162156, NM(255), SITE(108922), t162157, uint32_t(1)); }); })}; call(G.plant4_2478, undefined, t162155, uint32_t(6)); });
if (less(get(get(K_73616, NM(186), SITE(108923)), NM(218), SITE(108924)), Value(0.01), 1)) {
(void)({ const Value t162158[] = {K_73616, P15_73619, ({ const Value t162159 = listed({Value((-18.0)), Value((-9.0)), Value(9.0), Value(18.0)}); ({ const Value t162160[] = {Value(function(w11922, "", 1, {}, 2))}; invoke(t162159, NM(16), SITE(108925), t162160, uint32_t(1)); }); }), G.WARM15_2501, Value(1.0), Value(3.0)}; call(G.lampRow_2484, undefined, t162158, uint32_t(6)); });
}
return undefined;
}
// function 79432
Value w11964(const Call& c) { (void)c;     const Value t163235 = listOf(c[0]); Value a2_73983 = element(t163235, 0.0); Value b_73984 = element(t163235, 1.0); 
return listed({a2_73983, add(b_73984, Value(1.1))});
}
// bunch 79684
Value f11983(double a2_74158, double b_74159, double e_74160, Value q2_74153, Value P15_74155, Value f3_74156, Value T5_74154) { Globals& G = *now_; 
Value l_74161 = Value(array());
{ double k_74162 = 0.0;
for (; (k_74162 < 11.0); (k_74162 = (k_74162 + 1.0))) {
{
double g_74163 = ({ double t163747 = (k_74162 / 11.0); (t163747 * G.TAU41_2499); }); double R4_74164 = ({ double t163749 = (truthy(double(i32(k_74162) & i32(1.0))) ? 0.25 : 0.2); (t163749 * (1.0 + (0.2 * num(({ const Value t163748[] = {get(q2_74153, NM(135), SITE(109889)), Value(e_74160), Value(k_74162)}; call(G.hash_228, undefined, t163748, uint32_t(3)); }))))); });
(void)({ const Value t163750 = l_74161; ({ const Value t163751[] = {listed({Value((a2_74158 + ((std::cos(g_74163) * R4_74164) * 1.1))), Value((b_74159 + (std::sin(g_74163) * R4_74164)))})}; invoke(t163750, NM(2), SITE(109890), t163751, uint32_t(1)); }); });
}
} }
(void)({ const Value t163752 = P15_74155; ({ const Value t163753[] = {l_74161, ({ const Value t163754[] = {element(listed({listed({Value(168.0), Value(72.0), Value(44.0)}), listed({Value(112.0), Value(42.0), Value(38.0)}), listed({Value(198.0), Value(108.0), Value(52.0)})}), Jmod(e_74160, 3.0))}; call(f3_74156, undefined, t163754, uint32_t(1)); }), Value(less(get(T5_74154, NM(250), SITE(109891)), Value(6.0), 1))}; invoke(t163752, NM(260), SITE(109892), t163753, uint32_t(3)); }); });
return undefined;
}
// function 82854
Value w12227(const Call& c) { Globals& G = *now_; (void)c;   const Value X_75370 = c.fn->held_()[0]; const Value w_75371 = c.fn->held_()[1];  Value q2_75372 = c[0]; 
return Value(((equal(get(q2_75372, NM(56), SITE(111728)), TX(194)) && less(get(q2_75372, NM(133), SITE(111729)), Value(90.0), 0)) && ({ double t166908 = std::fabs((num(X_75370) - num(get(q2_75372, NM(77), SITE(111730))))); less(Value(t166908), add(({ const Value t166907 = ({ Value t166906 = G.WIDE6_2619; element(t166906, get(q2_75372, NM(110), SITE(111731))); }); truthy(t166907) ? t166907 : Value(9.0); }), w_75371), 0); })));
}
// function 87228
Value w12557(const Call& c) { (void)c;     Value __77262 = c[0]; Value e_77263 = c[1]; 
return listed({listed({Value(((-20.8) + (num(e_77263) * 1.6))), Value(4.0)}), listed({Value(((-19.0) + (num(e_77263) * 1.46))), Value(5.7)})});
}
// yellowbridge 87715
Value w12600(const Call& c) { Globals& G = *now_; (void)c;     Value K_77591 = c[0]; Value i_77592 = c[1]; Value T5_77593 = c[2]; 
Value z_77594 = get(i_77592, NM(133), SITE(115362)); double m3_77595 = ({ Value t173140 = get(K_77591, NM(196), SITE(115363)); (num(t173140) / num(add(z_77594, get(K_77591, NM(300), SITE(115364))))); }); Value P15_77596 = ({ const Value t173141[] = {K_77591, ({ const Value t173142 = K_77591; ({ const Value t173143[] = {get(i_77592, NM(77), SITE(115365)), z_77594}; invoke(t173142, NM(311), SITE(115366), t173143, uint32_t(2)); }); }), ({ const Value t173144 = K_77591; ({ const Value t173145[] = {Value(0.0), z_77594}; invoke(t173144, NM(312), SITE(115367), t173145, uint32_t(2)); }); }), Value(m3_77595), get(T5_77593, NM(48), SITE(115368))}; call(G.pen5_2429, undefined, t173141, uint32_t(5)); }); const Value t173146 = T5_77593; needObject(t173146); Value mat5_77597 = get(t173146, NM(255), SITE(115369)); Value con_77598 = ({ const Value t173147[] = {listed({Value(206.0), Value(204.0), Value(194.0)})}; call(mat5_77597, undefined, t173147, uint32_t(1)); }); double E2_77600 = 3400.0; double x02_77601 = Jmax((-E2_77600), ((({ Value t173150 = get(get(K_77591, NM(107), SITE(115370)), NM(7), SITE(115371)); (num(t173150) - num(({ const Value t173148 = P15_77596; ({ const Value t173149[] = {Value(0.0)}; invoke(t173148, NM(108), SITE(115372), t173149, uint32_t(1)); }); }))); }) / m3_77595) - 60.0)); double x12_77602 = Jmin(E2_77600, ((({ Value t173153 = get(K_77591, NM(315), SITE(115373)); (num(t173153) - num(({ const Value t173151 = P15_77596; ({ const Value t173152[] = {Value(0.0)}; invoke(t173151, NM(108), SITE(115374), t173152, uint32_t(1)); }); }))); }) / m3_77595) + 60.0));
if ((x12_77602 <= x02_77601)) {
return undefined;
}
(void)({ const double t173154 = 0.7; set(get(K_77591, NM(154), SITE(115375)), NM(177), Value(t173154), SITE(115376)); t173154; });
Value l_77603 = Value(array());
{ double e_77606 = 0.0;
for (; (e_77606 <= 60.0); (e_77606 = (e_77606 + 1.0))) {
{
Value x_77607 = ({ const Value t173156[] = {Value(x02_77601), Value(x12_77602), Value((e_77606 / 60.0))}; call(G.mix3_225, undefined, t173156, uint32_t(3)); });
(void)({ const Value t173157 = l_77603; ({ const Value t173158[] = {listed({x_77607, Value(f12601(x_77607))})}; invoke(t173157, NM(2), SITE(115377), t173158, uint32_t(1)); }); });
}
} }
(void)({ const Value t173159 = P15_77596; ({ const Value t173160[] = {({ const Value t173165 = ({ const Value t173163 = ({ const Value t173161 = global(NM(169), SITE(115378)); ({ const Value t173162[] = {made(SHAPE(12), {Value((std::floor(((x12_77602 - x02_77601) / 42.0)) + 1.0))}), Value(function(w12602, "", 2, {Value(x02_77601)}, 2))}; invoke(t173161, NM(125), SITE(115379), t173162, uint32_t(2)); }); }); ({ const Value t173164[] = {Value(function(w12603, "", 1, {Value(x12_77602)}, 2))}; invoke(t173163, NM(52), SITE(115380), t173164, uint32_t(1)); }); }); ({ const Value t173166[] = {Value(function(w12604, "", 1, {}, 2))}; invoke(t173165, NM(16), SITE(115381), t173166, uint32_t(1)); }); }), con_77598, Value(Jmax(1.0, (4.0 * m3_77595)))}; invoke(t173159, NM(261), SITE(115382), t173160, uint32_t(3)); }); });
(void)({ const Value t173167 = P15_77596; ({ const Value t173168[] = {({ Arr* t173169 = array(2); spread(t173169, ({ const Value t173170 = l_77603; ({ const Value t173171[] = {Value(function(w12605, "", 1, {}, 2))}; invoke(t173170, NM(16), SITE(115383), t173171, uint32_t(1)); }); })); spread(t173169, ({ const Value t173174 = ({ const Value t173173 = ({ const Value t173172 = l_77603; invoke(t173172, NM(226), SITE(115384), nullptr, uint32_t(0)); }); invoke(t173173, NM(216), SITE(115385), nullptr, uint32_t(0)); }); ({ const Value t173175[] = {Value(function(w12606, "", 1, {}, 2))}; invoke(t173174, NM(16), SITE(115386), t173175, uint32_t(1)); }); })); Value{t173169}; }), con_77598, Value(false)}; invoke(t173167, NM(260), SITE(115387), t173168, uint32_t(3)); }); });
(void)({ const Value t173176 = P15_77596; ({ const Value t173177[] = {listed({({ const Value t173178 = l_77603; ({ const Value t173179[] = {Value(function(w12607, "", 1, {}, 2))}; invoke(t173178, NM(16), SITE(115388), t173179, uint32_t(1)); }); })}), ({ const Value t173180[] = {K_77591, Value(0.25)}; call(G.dark2_2739, undefined, t173180, uint32_t(2)); }), Value(1.0)}; invoke(t173176, NM(261), SITE(115389), t173177, uint32_t(3)); }); });
for (Walk t173181(listed({Value((-1.0)), Value(1.0)})); t173181.next();) { Value d_77618 = t173181.now();
{
double x_77619 = (num(d_77618) * 183.0);
(void)({ const Value t173182 = P15_77596; ({ const Value t173183[] = {Value((x_77619 - 5.0)), Value((-1.0)), Value(10.0), Value(6.0), con_77598, Value(false)}; invoke(t173182, NM(107), SITE(115390), t173183, uint32_t(6)); }); });
(void)({ const Value t173184 = P15_77596; ({ const Value t173185[] = {listed({listed({Value((x_77619 - 3.6)), Value(0.0)}), listed({Value((x_77619 - 2.0)), Value(131.0)}), listed({Value((x_77619 + 2.0)), Value(131.0)}), listed({Value((x_77619 + 3.6)), Value(0.0)})}), con_77598, Value((m3_77595 > 0.5))}; invoke(t173184, NM(260), SITE(115391), t173185, uint32_t(3)); }); });
Value f3_77620 = Value(array());
{ double e_77621 = 1.0;
for (; (e_77621 <= 21.0); (e_77621 = (e_77621 + 1.0))) {
(void)({ const Value t173187 = f3_77620; ({ const Value t173188[] = {listed({listed({Value(x_77619), Value((76.0 + (e_77621 * 2.3)))}), listed({Value((x_77619 - (e_77621 * 8.2))), Value(59.0)})}), listed({listed({Value(x_77619), Value((76.0 + (e_77621 * 2.3)))}), listed({Value((x_77619 + (e_77621 * 8.2))), Value(59.0)})})}; invoke(t173187, NM(2), SITE(115392), t173188, uint32_t(2)); }); });
} }
(void)({ const Value t173189 = P15_77596; ({ const Value t173190[] = {f3_77620, ({ const Value t173191 = K_77591; ({ const Value t173192[] = {({ const Value t173193 = K_77591; ({ const Value t173194[] = {({ const Value t173195 = K_77591; ({ const Value t173196[] = {({ const Value t173197 = K_77591; ({ const Value t173198[] = {z_77594, ({ const Value t173199 = get(K_77591, NM(186), SITE(115393)); ({ const Value t173200[] = {listed({Value(246.0), Value(196.0), Value(60.0)})}; invoke(t173199, NM(282), SITE(115394), t173200, uint32_t(1)); }); })}; invoke(t173197, NM(299), SITE(115395), t173198, uint32_t(2)); }); }), get(get(K_77591, NM(186), SITE(115396)), NM(78), SITE(115397)), Value((0.4 * (1.0 - num(get(get(K_77591, NM(186), SITE(115398)), NM(278), SITE(115399))))))}; invoke(t173195, NM(249), SITE(115400), t173196, uint32_t(3)); }); }), listed({Value(255.0), Value(206.0), Value(96.0)}), Value((0.6 * num(get(get(K_77591, NM(186), SITE(115401)), NM(218), SITE(115402)))))}; invoke(t173193, NM(249), SITE(115403), t173194, uint32_t(3)); }); })}; invoke(t173191, NM(248), SITE(115404), t173192, uint32_t(1)); }); }), Value(Jmax(0.8, (0.7 * m3_77595)))}; invoke(t173189, NM(261), SITE(115405), t173190, uint32_t(3)); }); });
if (less(get(get(K_77591, NM(186), SITE(115406)), NM(218), SITE(115407)), Value(0.01), 1)) {
(void)({ const Value t173201[] = {K_77591, ({ const Value t173202 = P15_77596; ({ const Value t173203[] = {Value(x_77619)}; invoke(t173202, NM(108), SITE(115408), t173203, uint32_t(1)); }); }), ({ const Value t173204 = P15_77596; ({ const Value t173205[] = {Value(96.0)}; invoke(t173204, NM(256), SITE(115409), t173205, uint32_t(1)); }); }), Value((60.0 * m3_77595)), listed({Value(255.0), Value(206.0), Value(110.0)}), Value((0.34 * num(get(get(K_77591, NM(186), SITE(115410)), NM(218), SITE(115411)))))}; call(G.glow3_2430, undefined, t173201, uint32_t(6)); });
}
for (Walk t173206(listed({Value((-34.0)), Value(34.0)})); t173206.next();) { Value e_77622 = t173206.now();
(void)({ const Value t173207 = P15_77596; ({ const Value t173208[] = {Value((num(add(Value(x_77619), e_77622)) - 6.0)), Value((-1.0)), Value(12.0), Value(4.0), con_77598, Value(false)}; invoke(t173207, NM(107), SITE(115412), t173208, uint32_t(6)); }); });
}
}
}
(void)({ const Value t173209[] = {K_77591, P15_77596, listed({listed({Value((-183.0)), Value(132.0)}), listed({Value(183.0), Value(132.0)})}), G.RED14_2732}; call(G.lampRow_2484, undefined, t173209, uint32_t(4)); });
(void)({ const Value t173210[] = {K_77591, P15_77596, ({ const Value t173213 = ({ const Value t173211 = global(NM(169), SITE(115413)); ({ const Value t173212[] = {made(SHAPE(12), {Value(Jmin(90.0, std::floor(((x12_77602 - x02_77601) / 45.0))))}), Value(function(w12608, "", 2, {Value(x02_77601)}, 2))}; invoke(t173211, NM(125), SITE(115414), t173212, uint32_t(2)); }); }); ({ const Value t173214[] = {Value(function(w12609, "", 1, {}, 2))}; invoke(t173213, NM(16), SITE(115415), t173214, uint32_t(1)); }); }), listed({Value(255.0), Value(224.0), Value(170.0)}), Value(0.8), Value(0.0)}; call(G.lampRow_2484, undefined, t173210, uint32_t(6)); });
{ double e_77626 = 0.0;
for (; (e_77626 < 7.0); (e_77626 = (e_77626 + 1.0))) {
{
double u_77627 = (Jmod((Jmod(({ double t173217 = ({ Value t173216 = get(K_77591, NM(148), SITE(115416)); (num(t173216) * (truthy(double(i32(e_77626) & i32(1.0))) ? 26.0 : (-26.0))); }); (t173217 + (e_77626 * 971.0)); }), 6000.0) + 6000.0), 6000.0) - 3000.0);
if (((u_77627 > x02_77601) && (u_77627 < x12_77602))) {
{
(void)({ Value t173223 = get(K_77591, NM(154), SITE(115420)); ({ const Value t173222 = (less(get(get(K_77591, NM(186), SITE(115418)), NM(218), SITE(115419)), Value(0.4), 1) ? ({ const Value t173218 = K_77591; ({ const Value t173219[] = {(truthy(double(i32(e_77626) & i32(1.0))) ? listed({Value(255.0), Value(236.0), Value(200.0)}) : listed({Value(255.0), Value(90.0), Value(70.0)})), Value(0.9)}; invoke(t173218, NM(248), SITE(115417), t173219, uint32_t(2)); }); }) : ({ const Value t173220[] = {({ Value t173221 = G.SHADE_2669; element(t173221, Jmod(e_77626, 6.0)); })}; call(mat5_77597, undefined, t173220, uint32_t(1)); })); set(t173223, NM(25), t173222, SITE(115421)); t173222; }); });
(void)({ const Value t173224 = get(K_77591, NM(154), SITE(115422)); ({ const Value t173225[] = {({ const Value t173226 = P15_77596; ({ const Value t173227[] = {Value(u_77627)}; invoke(t173226, NM(108), SITE(115423), t173227, uint32_t(1)); }); }), ({ const Value t173228 = P15_77596; ({ const Value t173229[] = {Value((f12601(Value(u_77627)) + 4.6))}; invoke(t173228, NM(256), SITE(115424), t173229, uint32_t(1)); }); }), Value(Jmax(1.4, (5.0 * m3_77595))), Value(Jmax(1.2, (2.4 * m3_77595)))}; invoke(t173224, NM(44), SITE(115425), t173225, uint32_t(4)); }); });
}
}
}
} }
return undefined;
}
// species 89097
Value w12742(const Call& c) { (void)c;     Value r_78361 = c[0]; 
return (less(r_78361, Value(0.34), 0) ? listed({TX(8480), Value(6.0), Value(13.0)}) : (less(r_78361, Value(0.6), 0) ? listed({TX(2101), Value(4.0), Value(9.0)}) : (less(r_78361, Value(0.84), 0) ? listed({TX(8513), Value(1.4), Value(2.4)}) : listed({TX(2137), Value(2.0), Value(4.0)}))));
}
// frontOf 90950
Value w12912(const Call& c) { Globals& G = *now_; (void)c;     Value ch2_79065 = c[0]; Value r_79066 = c[1]; 
return ({ const Value t176631 = element(G.FRONT_2914, ch2_79065); !truthy(t176631) ? t176631 : made(SHAPE(1886), {Value(Jround(num(({ const Value t176628 = G.TALL6_2915; const Value t176629 = element(t176628, ch2_79065); ({ const Value t176630[] = {r_79066}; call(t176629, t176628, t176630, uint32_t(1)); }); })))), Value(5.0)}); });
}
// goal 91022
Value w12920(const Call& c) { Globals& G = *now_; (void)c;     Value B13_79098 = c[0]; Value w_79099 = c[1]; 
(void)({ const Value t176730 = B13_79098; ({ const Value t176731[] = {listed({listed({Value(((-num(w_79099)) / 2.0)), Value(0.0)}), listed({Value(((-num(w_79099)) / 2.0)), Value(2.44)}), listed({Value((num(w_79099) / 2.0)), Value(2.44)}), listed({Value((num(w_79099) / 2.0)), Value(0.0)})}), G.WHITE18_2897, Value(0.12)}; invoke(t176730, NM(48), SITE(117313), t176731, uint32_t(3)); }); });
{ double x_79100 = ((-num(w_79099)) / 2.0);
for (; ({ double t176733 = x_79100; (t176733 <= (num(w_79099) / 2.0)); }); (void)(x_79100 = (x_79100 + 0.3))) {
(void)({ const Value t176734 = B13_79098; ({ const Value t176735[] = {listed({listed({Value(x_79100), Value(0.0)}), listed({Value(x_79100), Value(2.44)})}), G.WHITE18_2897, Value(0.02), Value(0.5)}; invoke(t176734, NM(48), SITE(117314), t176735, uint32_t(4)); }); });
} }
{ double y_79101 = 0.3;
for (; (y_79101 < 2.4); (void)(y_79101 = (y_79101 + 0.3))) {
(void)({ const Value t176737 = B13_79098; ({ const Value t176738[] = {listed({listed({Value(((-num(w_79099)) / 2.0)), Value(y_79101)}), listed({Value((num(w_79099) / 2.0)), Value(y_79101)})}), G.WHITE18_2897, Value(0.02), Value(0.5)}; invoke(t176737, NM(48), SITE(117315), t176738, uint32_t(4)); }); });
} }
return undefined;
}
// balconies 91917
Value w13007(const Call& c) { (void)c;     Value sd_79393 = c[0]; Value w_79394 = c[1]; Value h4_79395 = c[2]; 
Value l_79397 = Value(array());
{ double f3_79399 = 0.0;
for (; ({ double t177402 = f3_79399; (t177402 < Jround(((num(h4_79395) - 4.1) / 3.3))); }); (f3_79399 = (f3_79399 + 1.0))) {
if (less(f13008((20.0 + f3_79399), sd_79393), Value(0.62), 0)) {
(void)({ const Value t177403 = l_79397; ({ const Value t177404[] = {listed({Value(({ double t177405 = ((-num(w_79394)) / 2.0); (t177405 + (num(w_79394) * (0.06 + (0.3 * num(f13008((30.0 + f3_79399), sd_79393)))))); })), Value((num(w_79394) * (0.3 + (0.4 * num(f13008((40.0 + f3_79399), sd_79393)))))), Value((4.6 + (f3_79399 * 3.3)))})}; invoke(t177403, NM(2), SITE(117784), t177404, uint32_t(1)); }); });
}
} }
return l_79397;
}
// function 93702
Value w13062(const Call& c) { Globals& G = *now_; (void)c;   const Value tint4_79537 = c.fn->held_()[0];  Value v_79539 = c[0]; Value i_79540 = c[1]; 
return Value((num(v_79539) * num(({ const Value t177655[] = {Value(1.0), Value((num(element(tint4_79537, i_79540)) / 255.0)), Value(0.55)}; call(G.mix3_225, undefined, t177655, uint32_t(3)); }))));
}
// door 93817
Value w13077(const Call& c) { Globals& G = *now_; (void)c;     Value B13_79608 = c[0]; 
(void)({ const Value t177821[] = {B13_79608, G.HULL2_3017, G.DADO_3018}; call(G.base5_3016, undefined, t177821, uint32_t(3)); });
(void)({ const Value t177822 = B13_79608; ({ const Value t177823[] = {({ const Value t177824 = listed({listed({Value((-1.5)), Value(0.0)}), listed({Value((-1.5)), Value(2.2)}), listed({Value((-1.5)), Value(2.7), Value((-1.0)), Value(2.7)}), listed({Value(1.0), Value(2.7), Value(1.5), Value(2.7), Value(1.5), Value(2.2)}), listed({Value(1.5), Value(0.0)})}); ({ const Value t177825[] = {Value(function(w13078, "", 1, {}, 2))}; invoke(t177824, NM(16), SITE(118038), t177825, uint32_t(1)); }); }), listed({Value(206.0), Value(160.0), Value(60.0)}), Value(0.6)}; invoke(t177822, NM(260), SITE(118039), t177823, uint32_t(3)); }); });
(void)({ const Value t177826 = B13_79608; ({ const Value t177827[] = {Value((-1.1)), Value(0.1), Value(2.2), Value(2.25), listed({Value(186.0), Value(192.0), Value(194.0)}), Value(0.6)}; invoke(t177826, NM(107), SITE(118040), t177827, uint32_t(6)); }); });
(void)({ const Value t177828 = B13_79608; ({ const Value t177829[] = {Value(0.0), Value(1.7), Value(0.32), listed({Value(70.0), Value(90.0), Value(104.0)}), Value(0.5)}; invoke(t177828, NM(246), SITE(118041), t177829, uint32_t(5)); }); });
(void)({ const Value t177830 = B13_79608; ({ const Value t177831[] = {Value(0.0), Value(0.95), Value(0.26), null, Value(0.8)}; invoke(t177830, NM(246), SITE(118042), t177831, uint32_t(5)); }); });
(void)({ const Value t177832 = B13_79608; ({ const Value t177833[] = {listed({listed({Value((-0.26)), Value(0.95)}), listed({Value(0.26), Value(0.95)})}), listed({Value(60.0), Value(64.0), Value(70.0)}), Value(0.06)}; invoke(t177832, NM(48), SITE(118043), t177833, uint32_t(3)); }); });
(void)({ const Value t177834 = B13_79608; ({ const Value t177835[] = {listed({listed({Value(0.0), Value(0.69)}), listed({Value(0.0), Value(1.21)})}), listed({Value(60.0), Value(64.0), Value(70.0)}), Value(0.06)}; invoke(t177834, NM(48), SITE(118044), t177835, uint32_t(3)); }); });
for (Walk t177836(listed({Value(0.4), Value(1.2), Value(2.0)})); t177836.next();) { Value y_79610 = t177836.now();
(void)({ const Value t177837 = B13_79608; ({ const Value t177838[] = {Value((-1.36)), y_79610, Value(0.26), Value(0.22), listed({Value(90.0), Value(96.0), Value(102.0)})}; invoke(t177837, NM(107), SITE(118045), t177838, uint32_t(5)); }); });
}
(void)({ const Value t177839 = B13_79608; ({ const Value t177840[] = {TX(8631), Value(0.0), Value(2.95), Value(0.42), listed({Value(58.0), Value(66.0), Value(74.0)})}; invoke(t177839, NM(37), SITE(118046), t177840, uint32_t(5)); }); });
(void)({ const Value t177841 = B13_79608; ({ const Value t177842[] = {Value(2.5), Value(1.5), Value(0.8), Value(1.5), listed({Value(196.0), Value(62.0), Value(52.0)}), Value(0.5)}; invoke(t177841, NM(107), SITE(118047), t177842, uint32_t(6)); }); });
(void)({ const Value t177843 = B13_79608; ({ const Value t177844[] = {TX(2241), Value(2.9), Value(2.05), Value(0.38), listed({Value(240.0), Value(240.0), Value(232.0)})}; invoke(t177843, NM(37), SITE(118048), t177844, uint32_t(5)); }); });
(void)({ const Value t177845 = B13_79608; ({ const Value t177846[] = {listed({listed({Value(4.4), Value(0.0)}), listed({Value(4.4), Value(G.H3_3002)})}), listed({Value(214.0), Value(164.0), Value(72.0)}), Value(0.07)}; invoke(t177845, NM(48), SITE(118049), t177846, uint32_t(3)); }); });
(void)({ const Value t177847 = B13_79608; ({ const Value t177848[] = {listed({listed({Value(4.9), Value(0.0)}), listed({Value(4.9), Value(G.H3_3002)})}), listed({Value(214.0), Value(164.0), Value(72.0)}), Value(0.07)}; invoke(t177847, NM(48), SITE(118050), t177848, uint32_t(3)); }); });
{ double y_79611 = 0.3;
for (; ({ double t177850 = y_79611; (t177850 < G.H3_3002); }); (void)(y_79611 = (y_79611 + 0.34))) {
(void)({ const Value t177851 = B13_79608; ({ const Value t177852[] = {listed({listed({Value(4.4), Value(y_79611)}), listed({Value(4.9), Value(y_79611)})}), listed({Value(214.0), Value(164.0), Value(72.0)}), Value(0.05)}; invoke(t177851, NM(48), SITE(118051), t177852, uint32_t(3)); }); });
} }
(void)({ const Value t177853 = B13_79608; ({ const Value t177854[] = {Value((-5.2)), Value(1.6), Value(2.6), Value(2.2), listed({Value(236.0), Value(236.0), Value(226.0)}), Value(0.4)}; invoke(t177853, NM(107), SITE(118052), t177854, uint32_t(6)); }); });
{ double e_79612 = 0.0;
for (; (e_79612 < 4.0); (e_79612 = (e_79612 + 1.0))) {
(void)({ const Value t177856 = B13_79608; ({ const Value t177857[] = {Value((-5.0)), Value((3.3 - (e_79612 * 0.42))), Value((2.2 - (0.4 * double(i32(e_79612) & i32(1.0))))), Value(0.12), listed({Value(120.0), Value(126.0), Value(130.0)}), Value(0.0)}; invoke(t177856, NM(107), SITE(118053), t177857, uint32_t(6)); }); });
} }
(void)({ const Value t177858[] = {B13_79608, Value(5.5), listed({Value(96.0), Value(132.0), Value(150.0)}), Value(0.3)}; call(G.pipe_3019, undefined, t177858, uint32_t(4)); });
(void)({ const Value t177859[] = {B13_79608, listed({Value(142.0), Value(148.0), Value(154.0)})}; call(G.ribs_3015, undefined, t177859, uint32_t(2)); });
return undefined;
}
// FAKE 94343
Value w13094(const Call& c) { (void)c;     Value c2_79692 = c[0]; Value w_79693 = c[1]; Value t178054 = c[2]; if (t178054.undef()) t178054 = Value(3.0); Value time_79694 = t178054; Value t178055 = c[3]; if (t178055.undef()) t178055 = Value(20.0); Value S37_79695 = t178055; Value t178056 = c[4]; if (t178056.undef()) t178056 = Value(0.0); Value X_79696 = t178056; Value t178057 = c[5]; if (t178057.undef()) t178057 = Value(1.0); Value z_79697 = t178057; 
return made(SHAPE(1925), {c2_79692, Value((num(S37_79695) * num(z_79697))), Value(0.0), Value(0.0), time_79694, Value((-1000000000.0)), Value(0.0), Value(13.0), Value(function(w13095, "PX", 1, {X_79696, S37_79695}, 2)), Value(function(w13096, "PY", 1, {S37_79695}, 2)), made(SHAPE(88), {Value((-1000000000.0)), Value((-1000000000.0))}), Value(1000000000.0), listed({Value(20.0), Value(24.0), Value(28.0)}), Value(function(w13097, "F", 1, {}, 2)), Value(function(w13098, "css", 1, {}, 2)), Value(function(w13099, "mixc", 3, {}, 2)), ({ const Value t178058 = w_79693; truthy(t178058) ? t178058 : made(SHAPE(1919), {Value(function(w13100, "height", 0, {}, 2))}); }), made(SHAPE(1920), {Value(function(w13101, "paint", 1, {}, 2)), listed({Value(40.0), Value(40.0), Value(40.0)}), Value(0.0), Value(1.0), Value(0.0)})});
}
// PY 94343
Value w13096(const Call& c) { (void)c;   const Value S37_79695 = c.fn->held_()[0];  Value y_79699 = c[0]; 
return Value(((-num(y_79699)) * num(S37_79695)));
}
// function 95196
Value w13170(const Call& c) { Globals& G = *now_; (void)c;   const Value l_80166 = c.fn->held_()[0];  Value x_80167 = c[0]; 
double o_80168 = 0.0; bool busy3_80169 = false;
for (Walk t179479(l_80166); t179479.next();) { Value a2_80170 = t179479.now();
{
if (truthy(({ const Value t179482 = ({ const Value t179481 = ({ const Value t179480 = get(a2_80170, NM(963), SITE(118962)); truthy(t179480) ? t179480 : get(a2_80170, NM(973), SITE(118963)); }); truthy(t179481) ? t179481 : get(a2_80170, NM(955), SITE(118964)); }); truthy(t179482) ? t179482 : Value(less(get(a2_80170, NM(133), SITE(118965)), Value(22.0), 0)); }))) {
continue;
}
double d_80171 = std::fabs((num(get(a2_80170, NM(7), SITE(118966))) - num(x_80167)));
if (truthy(({ const Value t179483 = get(a2_80170, NM(979), SITE(118967)); !truthy(t179483) ? t179483 : Value((d_80171 < 1.2)); }))) {
(void)(busy3_80169 = true);
} else {
if (!truthy(get(a2_80170, NM(979), SITE(118968)))) {
(void)(o_80168 = ({ double t179485 = o_80168; Jmax(t179485, num(({ const Value t179484[] = {Value(((1.7 - d_80171) - (Jmax(0.0, (24.6 - num(get(a2_80170, NM(133), SITE(118969))))) * 0.8)))}; call(G.clamp4_224, undefined, t179484, uint32_t(1)); }))); }));
}
}
}
}
return listed({({ const Value t179486[] = {Value(o_80168), Value(0.1), Value(0.9)}; call(G.ease_227, undefined, t179486, uint32_t(3)); }), Value(busy3_80169)});
}
// ajisai 96626
Value w13269(const Call& c) { Globals& G = *now_; (void)c;     Value d_80684 = c[0]; 
return ({ const Value t180692[] = {d_80684, Value(154.0), Value(164.0), Value(194.0), Value(206.0)}; call(G.span4_3151, undefined, t180692, uint32_t(5)); });
}
// function 96787
Value w13304(const Call& c) { Globals& G = *now_; (void)c;   const Value x_80807 = c.fn->held_()[0]; const Value W9_80816 = c.fn->held_()[1]; const Value R4_80818 = c.fn->held_()[2]; const Value y_80809 = c.fn->held_()[3]; const Value h4_80810 = c.fn->held_()[4];  Value u_80838 = c[0]; 
return listed({listed({Value((num(x_80807) - num(({ const Value t180977[] = {W9_80816, R4_80818, u_80838}; call(G.mix3_225, undefined, t180977, uint32_t(3)); })))), add(y_80809, Value(((num(h4_80810) * num(u_80838)) * 0.96)))}), listed({add(x_80807, ({ const Value t180978[] = {W9_80816, R4_80818, u_80838}; call(G.mix3_225, undefined, t180978, uint32_t(3)); })), add(y_80809, Value(((num(h4_80810) * num(u_80838)) * 0.96)))})});
}
// farmhouse 99767
Value w13435(const Call& c) { Globals& G = *now_; (void)c;     Value K_81590 = c[0]; Value i_81591 = c[1]; Value T5_81592 = c[2]; 
(void)({ Value t182252 = ({ const Value t182251[] = {K_81590, T5_81592}; call(G.at7_3266, undefined, t182251, uint32_t(2)); }); f3718(K_81590, t182252, 0.0, get(i_81591, NM(131), SITE(120430)), undefined); });
if (less(({ const Value t182253 = T5_81592; ({ const Value t182254[] = {Value(1.0)}; invoke(t182253, NM(152), SITE(120431), t182254, uint32_t(1)); }); }), Value(0.6), 0)) {
(void)({ const Value t182255[] = {K_81590, Value((num(get(i_81591, NM(77), SITE(120432))) - 9.0)), Value((num(get(i_81591, NM(133), SITE(120433))) - 3.0)), (less(({ const Value t182256 = T5_81592; ({ const Value t182257[] = {Value(2.0)}; invoke(t182256, NM(152), SITE(120434), t182257, uint32_t(1)); }); }), Value(0.6), 0) ? TX(2388) : TX(2294)), Value(1.0), get(i_81591, NM(131), SITE(120435))}; call(G.park3_3269, undefined, t182255, uint32_t(6)); });
}
return undefined;
}
// function 99970
Value w13460(const Call& c) { (void)c;   const double dir_81745 = num(c.fn->held_()[0]);  Value __81750 = c[0]; Value e_81751 = c[1]; 
return f13458(Value((num(e_81751) / 12.0)), dir_81745);
}
// pleasureship 100146
Value w13472(const Call& c) { Globals& G = *now_; (void)c;     Value K_81878 = c[0]; Value i_81879 = c[1]; Value T5_81880 = c[2]; 
const Value t183091 = listOf(({ const Value t183087[] = {({ Value t183090 = get(K_81878, NM(148), SITE(120864)); add(t183090, Value((300.0 * num(({ const Value t183088 = T5_81880; ({ const Value t183089[] = {Value(1.0)}; invoke(t183088, NM(152), SITE(120865), t183089, uint32_t(1)); }); }))))); }), Value(3.4), Value(420.0), Value(40.0)}; call(G.lap_2227, undefined, t183087, uint32_t(4)); })); Value u_81881 = element(t183091, 0.0); Value off3_81882 = element(t183091, 1.0); Value h4_81883 = element(t183091, 2.0); Value z_81884 = add(get(i_81879, NM(133), SITE(120866)), off3_81882); Value P15_81885 = ({ const Value t183092[] = {K_81878, ({ const Value t183093 = K_81878; ({ const Value t183094[] = {add(get(i_81879, NM(77), SITE(120867)), u_81881), z_81884}; invoke(t183093, NM(311), SITE(120868), t183094, uint32_t(2)); }); }), ({ const Value t183095 = K_81878; ({ const Value t183096[] = {Value(0.0), z_81884}; invoke(t183095, NM(312), SITE(120869), t183096, uint32_t(2)); }); }), Value(({ Value t183097 = get(K_81878, NM(196), SITE(120870)); (num(t183097) / num(add(z_81884, get(K_81878, NM(300), SITE(120871))))); })), get(T5_81880, NM(48), SITE(120872)), ({ const Value t183098[] = {h4_81883, Value(0.26)}; call(G.broad_2229, undefined, t183098, uint32_t(2)); })}; call(G.pen6_3150, undefined, t183092, uint32_t(6)); }); Value q2_81886 = get(T5_81880, NM(255), SITE(120873));
(void)({ const Value t183099 = P15_81885; ({ const Value t183100[] = {listed({listed({Value((-17.0)), Value(0.0)}), listed({Value((-18.0)), Value(3.0)}), listed({Value(15.0), Value(3.0)}), listed({Value(20.0), Value(4.4)}), listed({Value(16.0), Value(0.0)})}), ({ const Value t183101[] = {listed({Value(240.0), Value(240.0), Value(234.0)})}; call(q2_81886, undefined, t183101, uint32_t(1)); })}; invoke(t183099, NM(260), SITE(120874), t183100, uint32_t(2)); }); });
(void)({ const Value t183102 = P15_81885; ({ const Value t183103[] = {listed({listed({Value((-17.0)), Value(0.0)}), listed({Value((-17.4)), Value(1.0)}), listed({Value(17.0), Value(1.0)}), listed({Value(16.0), Value(0.0)})}), ({ const Value t183104[] = {listed({Value(40.0), Value(96.0), Value(90.0)})}; call(q2_81886, undefined, t183104, uint32_t(1)); })}; invoke(t183102, NM(260), SITE(120875), t183103, uint32_t(2)); }); });
(void)({ const Value t183105 = P15_81885; ({ const Value t183106[] = {Value((-15.0)), Value(3.0), Value(26.0), Value(2.8), ({ const Value t183107[] = {listed({Value(244.0), Value(242.0), Value(232.0)})}; call(q2_81886, undefined, t183107, uint32_t(1)); })}; invoke(t183105, NM(107), SITE(120876), t183106, uint32_t(5)); }); });
(void)({ const Value t183108 = P15_81885; ({ const Value t183109[] = {Value((-13.0)), Value(5.8), Value(20.0), Value(2.6), ({ const Value t183110[] = {listed({Value(244.0), Value(242.0), Value(232.0)})}; call(q2_81886, undefined, t183110, uint32_t(1)); })}; invoke(t183108, NM(107), SITE(120877), t183109, uint32_t(5)); }); });
(void)({ const Value t183111[] = {K_81878, P15_81885, Value((-14.6)), Value(3.2), Value(25.0), Value(2.3), Value(13.0), Value(1.0), get(i_81879, NM(131), SITE(120878)), made(SHAPE(557), {Value(0.7), Value(0.6), Value(1.0)})}; call(G.panes4_3166, undefined, t183111, uint32_t(10)); });
(void)({ const Value t183112[] = {K_81878, P15_81885, Value((-12.6)), Value(6.0), Value(19.0), Value(2.1), Value(10.0), Value(1.0), add(get(i_81879, NM(131), SITE(120879)), Value(1.0)), made(SHAPE(557), {Value(0.7), Value(0.6), Value(1.0)})}; call(G.panes4_3166, undefined, t183112, uint32_t(10)); });
(void)({ const Value t183113 = P15_81885; ({ const Value t183114[] = {Value((-4.0)), Value(8.4), Value(3.0), Value(4.0), ({ const Value t183115[] = {listed({Value(206.0), Value(70.0), Value(52.0)})}; call(q2_81886, undefined, t183115, uint32_t(1)); })}; invoke(t183113, NM(107), SITE(120880), t183114, uint32_t(5)); }); });
(void)({ const Value t183116 = P15_81885; ({ const Value t183117[] = {listed({listed({listed({Value(12.0), Value(5.6)}), listed({Value(12.0), Value(11.0)})})}), get(T5_81880, NM(48), SITE(120881)), Value(1.0)}; invoke(t183116, NM(261), SITE(120882), t183117, uint32_t(3)); }); });
(void)({ const Value t183118 = P15_81885; ({ const Value t183119[] = {Value((-15.5)), Value(5.7), Value(27.0), Value(0.3), ({ const Value t183120[] = {listed({Value(200.0), Value(70.0), Value(60.0)})}; call(q2_81886, undefined, t183120, uint32_t(1)); }), Value(false)}; invoke(t183118, NM(107), SITE(120883), t183119, uint32_t(6)); }); });
return undefined;
}
// function 100393
Value w13495(const Call& c) { (void)c;   const Value T5_82049 = c.fn->held_()[0];  Value __82054 = c[0]; Value e_82055 = c[1]; 
return listed({Value(((-34.0) + (num(e_82055) * 8.6))), Value((12.0 + (5.0 * num(({ const Value t183739 = T5_82049; ({ const Value t183740[] = {e_82055}; invoke(t183739, NM(152), SITE(121223), t183740, uint32_t(1)); }); }))))), ({ Value t183741 = listed({TX(2335), TX(2372), TX(2355)}); element(t183741, Jmod(num(e_82055), 3.0)); })});
}
// at9 104175
Value w13817(const Call& c) { Globals& G = *now_; (void)c;     Value w_83708 = c[0]; Value X_83709 = c[1]; 
return ({ const Value t187656 = ({ const Value t187655[] = {w_83708, X_83709}; call(G.near8_3446, undefined, t187655, uint32_t(2)); }); ({ const Value t187657[] = {Value(function(w13818, "", 1, {X_83709}, 2))}; invoke(t187656, NM(370), SITE(123546), t187657, uint32_t(1)); }); });
}
// function 104879
Value w13853(const Call& c) { (void)c;   const Value U2_83918 = c.fn->held_()[0];  Value e_83924 = c[0]; 
return element(U2_83918, e_83924);
}
// wordFor 105178
Value w13885(const Call& c) { Globals& G = *now_; (void)c;     Value w_84179 = c[0]; Value i_84180 = c[1]; 
Value q2_84181 = ({ const Value t188392 = G.spec_3489; ({ const Value t188393[] = {i_84180}; invoke(t188392, NM(191), SITE(123903), t188393, uint32_t(1)); }); });
if (({ Value t188394 = q2_84181; equal(t188394, ({ 0.0; undefined; })); })) {
{
Value l_84182 = ({ const Value t188398 = ({ Value t188396; t188396 = ({ const Value t188397 = get(get(w_84179, NM(78), SITE(123904)), NM(540), SITE(123905)); if (t188397.none()) goto L188395; get(t188397, NM(906), SITE(123906)); }); L188395: t188396; }); truthy(t188398) ? t188398 : listed({listed({Value(61.0), Value(139.0), Value(235.0)}), listed({Value(196.0), Value(64.0), Value(52.0)}), listed({Value(60.0), Value(150.0), Value(110.0)}), listed({Value(214.0), Value(160.0), Value(60.0)})}); });
(void)({ const Value t188399 = G.spec_3489; ({ const Value t188400[] = {i_84180, (q2_84181 = f232(w_84179, i_84180, ({ const Value t188401[] = {w_84179, i_84180, l_84182}; call(G.accentOf_613, undefined, t188401, uint32_t(3)); })))}; invoke(t188399, NM(194), SITE(123907), t188400, uint32_t(2)); }); });
}
}
return q2_84181;
}
// function 105400
Value w13895(const Call& c) { (void)c;   const Value s2_84207 = c.fn->held_()[0];  Value g_84208 = c[0]; 
return Value((less(s2_84207, get(g_84208, NM(77), SITE(123925)), 1) && less(s2_84207, get(g_84208, NM(75), SITE(123926)), 0)));
}
// r 105658
Value f13926(Value n3_84398, Value i_84399, Value l_84390) { Globals& G = *now_; if (missing(i_84399)) i_84399 = Value(0.0); 
return ({ const Value t188752[] = {get(l_84390, NM(131), SITE(124174)), n3_84398, i_84399}; call(G.hash_228, undefined, t188752, uint32_t(3)); });
}
Value w13926(const Call& c) { (void)c; const Value l_84390 = c.fn->held_()[0]; return Value(f13926(c[0], c[1], l_84390)); }
// metro 105675
Value w13928(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_84411 = c[0]; const Value t188767 = c[1]; needObject(t188767); Value h4_84412 = get(t188767, NM(197), SITE(124184)); Value o_84413 = get(t188767, NM(137), SITE(124185)); Value T5_84414 = c[2]; Value E2_84415 = c[3]; Value s2_84416 = c[4]; Value time_84417 = c[5]; 
for (Walk t188768(listed({Value(0.0), Value(1.0)})); t188768.next();) { Value k_84418 = t188768.now();
{
Value t_84419 = ({ Value t188769 = get(l_84411, NM(120), SITE(124186)); f67(t188769, get(l_84411, NM(121), SITE(124187)), k_84418, time_84417); });
if (!truthy(t_84419)) {
continue;
}

(void)({ const Value t188770 = get(t_84419, NM(188), SITE(124188)); set(self, NM(595), t188770, SITE(124189)); t188770; });
{ double j_84429 = 0.0;
for (; ({ double t188772 = j_84429; less(Value(t188772), get(G.METRO_367, NM(187), SITE(124190)), 0); }); (j_84429 = (j_84429 + 1.0))) {
{
Value X_84430 = ({ Value t188775 = get(t_84419, NM(7), SITE(124191)); add(t188775, Value(({ double t188774 = ((less(get(t_84419, NM(139), SITE(124193)), Value(0.0), 1) ? ({ double t188773 = (num(get(G.METRO_367, NM(187), SITE(124192))) - 1.0); (t188773 - j_84429); }) : j_84429) + 0.5); (t188774 * num(get(G.METRO_367, NM(186), SITE(124194)))); }))); });
if ((less(X_84430, Value((num(s2_84416) - 60.0)), 0) || less(X_84430, add(s2_84416, Value(1900.0)), 1))) {
continue;
}
Value f3_84431 = f13929(add(X_84430, Value((num(get(t_84419, NM(139), SITE(124195))) * 9.85))), h4_84412, o_84413, l_84411, T5_84414, k_84418, E2_84415); Value b_84432 = f13929(Value((num(X_84430) - (num(get(t_84419, NM(139), SITE(124196))) * 9.85))), h4_84412, o_84413, l_84411, T5_84414, k_84418, E2_84415);
if (truthy(({ const Value t188776 = f3_84431; !truthy(t188776) ? t188776 : b_84432; }))) {
(void)({ const Value t188777 = self; ({ const Value t188778[] = {TX(8829), Value(j_84429), get(G.METRO_367, NM(187), SITE(124197)), f3_84431, b_84432, Value(function(w13930, "", 0, {}, 2)), Value((num(X_84430) - num(s2_84416))), Value(0.0)}; invoke(t188777, NM(2729), SITE(124198), t188778, uint32_t(8)); }); });
}
}
} }
}
}
return undefined;
}
// box10 105697
Value f13938(double u0_84482, double u1_84483, double y02_84484, double y12_84485, double w2_84486, Value c3_84487, Value roof5_84488, double back5_84450, Value L3_84441, double near13_84449, Value m3_84446, Value U2_84444, Value V4_84445) { if (missing(roof5_84488)) roof5_84488 = f13935(c3_84487, 1.12); 
(void)f13937(Value(u0_84482), Value(u1_84483), y02_84484, y12_84485, w2_84486, c3_84487, MISSING, MISSING, L3_84441, near13_84449, m3_84446, U2_84444, V4_84445);
double u_84489 = ((back5_84450 > 0.0) ? u1_84483 : u0_84482);
(void)({ const Value t188869 = L3_84441; ({ const Value t188870[] = {f13934(Value(u_84489), Value(y02_84484), Value((-w2_84486)), m3_84446, U2_84444, V4_84445), f13934(Value(u_84489), Value(y02_84484), Value(w2_84486), m3_84446, U2_84444, V4_84445), f13934(Value(u_84489), Value(y12_84485), Value(w2_84486), m3_84446, U2_84444, V4_84445), f13934(Value(u_84489), Value(y12_84485), Value((-w2_84486)), m3_84446, U2_84444, V4_84445), f13935(c3_84487, 0.8), Value(3.0)}; invoke(t188869, NM(1650), SITE(124224), t188870, uint32_t(6)); }); });
(void)({ const Value t188871 = L3_84441; ({ const Value t188872[] = {f13934(Value(u0_84482), Value(y12_84485), Value((-w2_84486)), m3_84446, U2_84444, V4_84445), f13934(Value(u1_84483), Value(y12_84485), Value((-w2_84486)), m3_84446, U2_84444, V4_84445), f13934(Value(u1_84483), Value(y12_84485), Value(w2_84486), m3_84446, U2_84444, V4_84445), f13934(Value(u0_84482), Value(y12_84485), Value(w2_84486), m3_84446, U2_84444, V4_84445), roof5_84488, Value(3.0)}; invoke(t188871, NM(1650), SITE(124225), t188872, uint32_t(6)); }); });
return undefined;
}
// pole 106727
Value w13972(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_84646 = c[0]; Value d_84647 = c[1]; Value y02_84648 = c[2]; Value y12_84649 = c[3]; Value w_84650 = c[4]; Value c2_84651 = c[5]; 
(void)({ const Value t189000 = self; ({ const Value t189001[] = {Value((num(X_84646) - (num(w_84650) / 2.0))), add(X_84646, Value((num(w_84650) / 2.0))), y02_84648, y12_84649, d_84647, c2_84651}; invoke(t189000, NM(356), SITE(124312), t189001, uint32_t(6)); }); });
(void)({ const Value t189002 = self; ({ const Value t189003[] = {X_84646, Value((num(d_84647) - (num(w_84650) / 2.0))), add(d_84647, Value((num(w_84650) / 2.0))), y02_84648, y12_84649, ({ const Value t189004[] = {c2_84651, Value(0.8)}; call(G.dim8_3573, undefined, t189004, uint32_t(2)); })}; invoke(t189002, NM(109), SITE(124313), t189003, uint32_t(6)); }); });
return undefined;
}
// lamp 106754
Value w13977(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_84685 = c[0]; Value d_84686 = c[1]; Value y_84687 = c[2]; Value t189045 = c[3]; if (t189045.undef()) t189045 = Value(object()); Value o_84688 = t189045; 
(void)({ const Value t189046 = get(self, NM(273), SITE(124332)); ({ const Value t189047[] = {({ Obj* t189048 = object(8); t189048->put(NM(108), X_84685); t189048->put(NM(232), d_84686); t189048->put(NM(8), y_84687); t189048->put(NM(152), Value(4.6)); t189048->put(NM(154), listed({Value(1.0), Value(0.95), Value(0.84)})); t189048->put(NM(120), Value(0.85)); t189048->put(NM(1717), Value(4.4)); copyInto(t189048, o_84688); Value{t189048}; })}; invoke(t189046, NM(2), SITE(124333), t189047, uint32_t(1)); }); });
return undefined;
}
// camper 106859
Value w13986(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_84759 = c[0]; Value d_84760 = c[1]; Value t189208 = c[2]; if (t189208.undef()) t189208 = get(G.C2_3574, NM(347), SITE(124422)); Value c2_84761 = t189208; 
(void)({ const Value t189209 = self; ({ const Value t189210[] = {X_84759, d_84760}; invoke(t189209, NM(53), SITE(124423), t189210, uint32_t(2)); }); });
Value D10_84762 = add(d_84760, Value(2.2));
(void)({ const Value t189211 = self; ({ const Value t189212[] = {X_84759, add(X_84759, Value(6.4)), d_84760, D10_84762, Value(0.45), Value(2.95), c2_84761}; invoke(t189211, NM(107), SITE(124424), t189212, uint32_t(7)); }); });
(void)({ const Value t189213 = self; ({ const Value t189214[] = {X_84759, add(X_84759, Value(6.4)), Value(1.2), Value(1.42), Value((num(d_84760) - 0.015)), ({ const Value t189215[] = {({ const Value t189216 = self; ({ const Value t189217[] = {G.TENTS_3575}; invoke(t189216, NM(946), SITE(124425), t189217, uint32_t(1)); }); }), Value(0.95)}; call(G.dim8_3573, undefined, t189215, uint32_t(2)); })}; invoke(t189213, NM(356), SITE(124426), t189214, uint32_t(6)); }); });
for (Walk t189218(listed({listed({Value(0.7), Value(1.7)}), listed({Value(3.4), Value(4.6)})})); t189218.next();) { const Value t189219 = listOf(t189218.now()); Value a2_84763 = element(t189219, 0.0); Value b_84764 = element(t189219, 1.0);
(void)({ const Value t189220 = self; ({ const Value t189221[] = {add(X_84759, a2_84763), add(X_84759, b_84764), Value(1.65), Value(2.3), Value((num(d_84760) - 0.02)), get(G.C2_3574, NM(281), SITE(124427))}; invoke(t189220, NM(356), SITE(124428), t189221, uint32_t(6)); }); });
}
(void)({ const Value t189222 = self; ({ const Value t189223[] = {add(X_84759, Value(2.2)), add(X_84759, Value(2.9)), Value(0.55), Value(2.45), Value((num(d_84760) - 0.02)), ({ const Value t189224[] = {c2_84761, Value(0.84)}; call(G.dim8_3573, undefined, t189224, uint32_t(2)); })}; invoke(t189222, NM(356), SITE(124429), t189223, uint32_t(6)); }); });
(void)({ const Value t189225 = self; ({ const Value t189226[] = {listed({add(X_84759, Value(1.5)), add(X_84759, Value(5.2))}), Value((num(d_84760) - 0.03)), Value(0.36)}; invoke(t189225, NM(1458), SITE(124430), t189226, uint32_t(3)); }); });
return undefined;
}
// function 108163
Value w14108(const Call& c) { Globals& G = *now_; (void)c;   const Value K_85520 = c.fn->held_()[0]; const Value lime_85526 = c.fn->held_()[1];  Value a2_85579 = c[0]; 
(void)({ const Value t191374 = K_85520; ({ const Value t191375[] = {add(a2_85579, Value(1.0)), Value(3.6)}; invoke(t191374, NM(53), SITE(125441), t191375, uint32_t(2)); }); });
(void)({ const Value t191376 = K_85520; ({ const Value t191377[] = {a2_85579, add(a2_85579, Value(1.9)), Value(3.4), Value(4.3), Value(0.4), Value(0.47), ({ const Value t191378[] = {lime_85526, Value(0.92)}; call(G.dim8_3573, undefined, t191378, uint32_t(2)); })}; invoke(t191376, NM(107), SITE(125442), t191377, uint32_t(7)); }); });
for (Walk t191379(listed({listed({Value(0.0), Value(3.4)}), listed({Value(1.9), Value(3.4)}), listed({Value(0.0), Value(4.3)}), listed({Value(1.9), Value(4.3)})})); t191379.next();) { const Value t191380 = listOf(t191379.now()); Value f3_85580 = element(t191380, 0.0); Value e_85581 = element(t191380, 1.0);
(void)({ const Value t191381 = K_85520; ({ const Value t191382[] = {add(a2_85579, f3_85580), e_85581, Value(0.0), Value(0.52), Value(0.08), get(G.C2_3574, NM(651), SITE(125443))}; invoke(t191381, NM(478), SITE(125444), t191382, uint32_t(6)); }); });
}
(void)({ const Value t191383 = K_85520; ({ const Value t191384[] = {add(a2_85579, Value(0.5)), Value(3.7), Value(0.45), Value(1.0), Value(1.0)}; invoke(t191383, NM(1682), SITE(125445), t191384, uint32_t(5)); }); });
(void)({ const Value t191385 = K_85520; ({ const Value t191386[] = {add(a2_85579, Value(1.3)), Value(3.8), Value(0.45), Value(1.0), Value(14.0)}; invoke(t191385, NM(1682), SITE(125446), t191386, uint32_t(5)); }); });
(void)({ const Value t191387 = K_85520; ({ const Value t191388[] = {add(a2_85579, Value(2.6)), Value(3.0), listed({Value(58.0), Value(74.0), Value(62.0)}), Value(0.9)}; invoke(t191387, NM(1799), SITE(125447), t191388, uint32_t(4)); }); });
return undefined;
}
// a2 109240
Value f14147(Value s2_85762, Value o_85763, Value h4_85764, Value sc_85755, Value out10_85758, Value at15_85757) { 
Value p_85765 = ({ const Value t191804 = sc_85755; ({ const Value t191805[] = {s2_85762, out10_85758}; invoke(t191804, NM(188), SITE(125715), t191805, uint32_t(2)); }); });
return ({ const Value t191806[] = {p_85765, o_85763, add(get(p_85765, NM(215), SITE(125716)), h4_85764)}; call(at15_85757, undefined, t191806, uint32_t(3)); });
}
Value w14147(const Call& c) { (void)c; const Value sc_85755 = c.fn->held_()[0]; const Value out10_85758 = c.fn->held_()[1]; const Value at15_85757 = c.fn->held_()[2]; return Value(f14147(c[0], c[1], c[2], sc_85755, out10_85758, at15_85757)); }
// function 109903
Value w14207(const Call& c) { (void)c;   const Value a2_86028 = c.fn->held_()[0]; const Value b_86029 = c.fn->held_()[1];  Value h4_86039 = c[0]; 
return Value((({ Value t192334 = get(h4_86039, NM(121), SITE(126110)); less(t192334, Value((num(a2_86028) - 60.0)), 1); }) && ({ Value t192335 = get(h4_86039, NM(120), SITE(126111)); less(t192335, add(b_86029, Value(60.0)), 0); })));
}
// V4 110218
Value f14284(Value o_86422, Value y03_86423, double T5_86424, double u_86425, Value h4_86327, double into2_86419, Value F6_86332, Value s2_86397, Value pt_86333) { Globals& G = *now_; 
Value y_86426 = ({ const Value t192993[] = {y03_86423, Value(T5_86424), Value(u_86425)}; call(G.mix3_225, undefined, t192993, uint32_t(3)); }); double e_86427 = (({ double t192997 = (Jmax(0.0, (0.5 + (0.9 * num(({ const Value t192994[] = {get(h4_86327, NM(131), SITE(126479)), Value(76.0), Value(((num(o_86422) / 11.0) + 50.0)), Value(((num(y_86426) / 9.0) + ((into2_86419 > 0.0) ? 0.0 : 70.0)))}; call(G.noise_229, undefined, t192994, uint32_t(4)); }))))) * 5.0); (t192997 * num(({ const Value t192995[] = {Value(({ Value t192996 = add(o_86422, Value(2.3)); Jhypot(num(t192996), (num(y_86426) * 0.8)); })), Value(9.5), Value(22.0)}; call(G.ease_227, undefined, t192995, uint32_t(3)); }))); }) * Jmin(1.0, ((1.0 - u_86425) * 5.0))); Value g2_86428 = ({ const Value t192998[] = {add(s2_86397, Value((into2_86419 * e_86427)))}; call(F6_86332, undefined, t192998, uint32_t(1)); });
return listed({({ const Value t192999[] = {g2_86428, o_86422, y_86426}; call(pt_86333, undefined, t192999, uint32_t(3)); }), listed({add(o_86422, Value(e_86427)), y_86426}), Value(e_86427)});
}
// stopNear 110374
Value f14312(Value s2_86629, Value stops2_86616) { 
return ({ const Value t193267 = stops2_86616; ({ const Value t193268[] = {Value(function(w14313, "", 1, {s2_86629}, 2))}; invoke(t193267, NM(55), SITE(126611), t193268, uint32_t(1)); }); });
}
Value w14312(const Call& c) { (void)c; const Value stops2_86616 = c.fn->held_()[0]; return Value(f14312(c[0], stops2_86616)); }
// half5 110376
double f14315(Value s2_86638, Value d_86598) { 
return std::sqrt(Jmax(0.0, ({ double t193270 = Jpow((num(get(d_86598, NM(115), SITE(126618))) - 3.0), 2.0); (t193270 - Jpow((num(s2_86638) - num(get(d_86598, NM(1088), SITE(126619)))), 2.0)); })));
}
// function 110551
Value w14373(const Call& c) { (void)c;   const Value o_86893 = c.fn->held_()[0];  Value f3_86901 = c[0]; 
return add(({ const Value t193575[] = {f3_86901}; call(o_86893, undefined, t193575, uint32_t(1)); }), Value(0.7));
}
// falls 110572
Value w14387(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_86934 = c[0]; Value h4_86935 = c[1]; Value Q5_86936 = c[2]; Value l_86937 = c[3]; const Value t193612 = c[4]; needObject(t193612); Value X_86938 = get(t193612, NM(108), SITE(126848)); Value wide4_86939 = get(t193612, NM(4), SITE(126849)); Value H6_86940 = get(t193612, NM(215), SITE(126850)); Value a2_86941 = c[5]; Value b_86942 = c[6]; 
Value s2_86943 = ({ const Value t193613 = Q5_86936; ({ const Value t193614[] = {X_86938}; invoke(t193613, NM(77), SITE(126851), t193614, uint32_t(1)); }); }); const Value t193615 = k_86934; needObject(t193615); Value F6_86944 = get(t193615, NM(298), SITE(126852)); Value pt_86945 = get(t193615, NM(3199), SITE(126853));
if (((less(s2_86943, a2_86941, 0) || less(s2_86943, b_86942, 3)) || !truthy(get(self, NM(882), SITE(126854))))) {
return undefined;
}
Value f3_86946 = ({ const Value t193616[] = {s2_86943}; call(F6_86944, undefined, t193616, uint32_t(1)); }); double last4_86947 = (num(get(h4_86935, NM(153), SITE(126855))) - 34.0); double e_86948 = (num(wide4_86939) / 2.0); Value side7_86949 = get(Q5_86936, NM(109), SITE(126856)); Value col_86951 = listed({Value(206.0), Value(224.0), Value(234.0)});
for (Walk t193617(listed({listed({Value((e_86948 * 0.8)), Value(0.0), Value(0.8)}), listed({Value((e_86948 * 0.5)), Value(5.0), Value(0.5)}), listed({Value((e_86948 * 1.1)), Value(2.0), Value(0.3)})})); t193617.next();) { const Value t193618 = listOf(t193617.now()); Value d_86956 = element(t193618, 0.0); Value x_86957 = element(t193618, 1.0); Value c2_86958 = element(t193618, 2.0);
(void)({ const Value t193619 = self; ({ const Value t193620[] = {f14388(Value((-num(d_86956))), x_86957, H6_86940, pt_86945, f3_86946, side7_86949, last4_86947), f14388(d_86956, x_86957, H6_86940, pt_86945, f3_86946, side7_86949, last4_86947), ({ double t193621 = (num(d_86956) * 1.5); f14388(Value(t193621), add(x_86957, Value(3.0)), Value((-0.3)), pt_86945, f3_86946, side7_86949, last4_86947); }), ({ double t193622 = ((-num(d_86956)) * 1.5); f14388(Value(t193622), add(x_86957, Value(3.0)), Value((-0.3)), pt_86945, f3_86946, side7_86949, last4_86947); }), col_86951, c2_86958, c2_86958, Value((num(c2_86958) * 0.45)), Value((num(c2_86958) * 0.45))}; invoke(t193619, NM(862), SITE(126857), t193620, uint32_t(9)); }); });
}
return undefined;
}
// function 110595
Value w14396(const Call& c) { (void)c;   const Value o_86969 = c.fn->held_()[0];  Value f3_86973 = c[0]; 
return Value((num(({ const Value t193639[] = {f3_86973}; call(o_86969, undefined, t193639, uint32_t(1)); })) - 1.15));
}
// v 110985
double f14454(Value h4_87296, Value d_87274, Value NH2_87265) { 
return (num(({ Value t194175 = get(d_87274, NM(8), SITE(127405)); add(t194175, Value(({ double t194174 = (num(element(get(d_87274, NM(107), SITE(127406)), 3.0)) - num(h4_87296)); (t194174 * num(get(d_87274, NM(581), SITE(127407)))); }))); })) / num(NH2_87265));
}
// here3 111036
bool f14469(Value s2_87373, double a2_87343, double b_87344) { 
return (less(s2_87373, Value(a2_87343), 3) && less(s2_87373, Value(b_87344), 0));
}
// far4 111109
Value w14482(const Call& c) { Globals& G = *now_; (void)c;     Value a2_87445 = c[0]; Value b_87446 = c[1]; 
return (truthy(({ const Value t194319 = a2_87445; !truthy(t194319) ? t194319 : b_87446; })) ? ({ Value t194318 = ({ Value t194315 = ({ const Value t194311[] = {Value(({ Value t194312 = element(a2_87445, 0.0); (num(t194312) - num(element(b_87446, 0.0))); }))}; call(G.abs10_3691, undefined, t194311, uint32_t(1)); }); add(t194315, ({ const Value t194313[] = {Value(({ Value t194314 = element(a2_87445, 1.0); (num(t194314) - num(element(b_87446, 1.0))); }))}; call(G.abs10_3691, undefined, t194313, uint32_t(1)); })); }); add(t194318, ({ const Value t194316[] = {Value(({ Value t194317 = element(a2_87445, 2.0); (num(t194317) - num(element(b_87446, 2.0))); }))}; call(G.abs10_3691, undefined, t194316, uint32_t(1)); })); }) : Value(60.0));
}
// cross3 111112
Value w14485(const Call& c) { (void)c;     Value a0_87449 = c[0]; Value a1_87450 = c[1]; Value b0_87451 = c[2]; Value b1_87452 = c[3]; 
return Value((Jmin(num(a1_87450), num(b1_87452)) - Jmax(num(a0_87449), num(b0_87451))));
}
// BACK 112445
Value w14522(const Call& c) { Globals& G = *now_; (void)c;      
return Value(G.BACK2_3796);
}
// hang 115885
Value w14858(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value out10_89130 = c[0]; Value S03_89131 = c[1]; Value S110_89132 = c[2]; Value tun_89133 = c[3]; Value all6_89134 = c[4]; 
Value w_89135 = get(self, NM(4), SITE(130404)); Value st4_89136 = get(self, NM(146), SITE(130405)); Value sd_89137 = get(w_89135, NM(131), SITE(130406));
for (Walk t197810(listed({Value((-1.0)), Value(1.0)})); t197810.next();) { Value side7_89138 = t197810.now();
(void)({ const Value t197811 = row({98.0, 116.0, 140.0, 172.0, 214.0, 268.0, 338.0, 430.0, 550.0}); ({ const Value t197812[] = {Value(function(w14859, "", 2, {S03_89131, S110_89132, side7_89138, sd_89137, tun_89133, out10_89130, st4_89136, all6_89134, self}, 2))}; invoke(t197811, NM(21), SITE(130407), t197812, uint32_t(1)); }); });
}
return undefined;
}
// function 116091
Value w14889(const Call& c) { (void)c;      
return Value(0.0);
}
// bare 116568
Value w14946(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_89803 = c[0]; Value t199172 = c[1]; if (t199172.undef()) t199172 = Value(0.0); Value lead_89804 = t199172; 
double B13_89805 = ((num(s2_89803) - 30.0) + Jmin(0.0, num(lead_89804))); Value E2_89806 = add(add(s2_89803, Value(300.0)), Value(Jmax(0.0, num(lead_89804))));
{ double k_89807 = std::floor((B13_89805 / G.PIECE_3850));
for (; ({ double t199174 = k_89807; (t199174 <= std::floor((num(E2_89806) / G.PIECE_3850))); }); (k_89807 = (k_89807 + 1.0))) {
if (!truthy(({ const Value t199175 = get(self, NM(212), SITE(131946)); ({ const Value t199176[] = {Value(k_89807)}; invoke(t199175, NM(57), SITE(131947), t199176, uint32_t(1)); }); }))) {
return Value(false);
}
} }
{ double k_89808 = std::floor((B13_89805 / G.WOOD6_3854));
for (; ({ double t199178 = k_89808; (t199178 <= std::floor((num(E2_89806) / G.WOOD6_3854))); }); (k_89808 = (k_89808 + 1.0))) {
if (!truthy(({ const Value t199179 = get(self, NM(651), SITE(131948)); ({ const Value t199180[] = {Value(k_89808)}; invoke(t199179, NM(57), SITE(131949), t199180, uint32_t(1)); }); }))) {
return Value(false);
}
} }
for (Walk t199181(({ const Value t199182 = get(self, NM(212), SITE(131950)); invoke(t199182, NM(1319), SITE(131951), nullptr, uint32_t(0)); })); t199181.next();) { Value q2_89809 = t199181.now();
if ((less(get(q2_89809, NM(77), SITE(131952)), E2_89806, 0) && less(({ Value t199183 = get(q2_89809, NM(77), SITE(131953)); add(t199183, Value(G.PIECE_3850)); }), Value(B13_89805), 1))) {
{
for (Walk t199184(get(q2_89809, NM(456), SITE(131954))); t199184.next();) { Value i_89810 = t199184.now();
if ((((!truthy(get(i_89810, NM(885), SITE(131955))) && !truthy(get(i_89810, NM(1785), SITE(131956)))) && less(get(i_89810, NM(108), SITE(131957)), E2_89806, 0)) && ((num(get(i_89810, NM(108), SITE(131958))) - num(s2_89803)) > Jmin((-50.0), num(lead_89804))))) {
return Value(true);
}
}
}
}
}
return Value(false);
}
// hex6 117507
Value w15029(const Call& c) { (void)c;     Value s2_90181 = c[0]; 
return ({ const Value t200244 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t200245[] = {Value(function(w15030, "", 1, {s2_90181}, 2))}; invoke(t200244, NM(16), SITE(132975), t200245, uint32_t(1)); }); });
}
// dim12 118498
Value w15055(const Call& c) { (void)c;     Value P15_90287 = c[0]; 
return Value(!truthy(get(get(P15_90287, NM(137), SITE(133028)), NM(219), SITE(133029))));
}
// put4 118689
Value w15065(const Call& c) { Globals& G = *now_; (void)c;     Value o_90334 = c[0]; 
return ({ const Value t200468 = global(NM(50), SITE(133049)); ({ const Value t200469[] = {G.KINDS8_3949, o_90334}; invoke(t200468, NM(443), SITE(133050), t200469, uint32_t(2)); }); });
}
// back 119046
Value w15090(const Call& c) { Globals& G = *now_; (void)c;     Value P15_90382 = c[0]; 
(void)({ const Value t200758 = P15_90382; ({ const Value t200759[] = {TX(8981), Value(0.5), TX(2550), Value(0.7)}; invoke(t200758, NM(198), SITE(133134), t200759, uint32_t(4)); }); });
(void)({ const Value t200760[] = {P15_90382, TX(8982)}; call(G.line5_3946, undefined, t200760, uint32_t(2)); });
(void)({ const Value t200761 = P15_90382; ({ const Value t200762[] = {({ const Value t200763[] = {Value(72.0), Value(30.0), Value(86.4), Value(32.0), Value(2.5)}; call(G.pan2_3925, undefined, t200763, uint32_t(5)); }), TX(1470), Value(0.8)}; invoke(t200761, NM(196), SITE(133135), t200762, uint32_t(3)); }); });
(void)({ const Value t200764 = P15_90382; ({ const Value t200765[] = {({ const Value t200766[] = {Value((-27.0)), Value(87.0), Value(27.0), Value(89.0), Value(0.8)}; call(G.bx_3923, undefined, t200766, uint32_t(5)); }), TX(1476), Value(0.85)}; invoke(t200764, NM(196), SITE(133136), t200765, uint32_t(3)); }); });
(void)({ const Value t200767[] = {P15_90382, listed({listed({Value(42.0), Value(74.0)}), listed({Value(91.6), Value(74.0)}), listed({Value(89.4), Value(90.0)}), listed({Value(46.0), Value(91.0)})}), TX(8983), Value(false), Value(3.0), TX(8930)}; call(G.lam_7076, undefined, t200767, uint32_t(6)); });
(void)({ const Value t200768 = P15_90382; ({ const Value t200769[] = {TX(1475), ({ const Value t200770[] = {Value((-10.0)), Value(104.6), Value(10.0), Value(106.6), Value(0.8)}; call(G.bx_3923, undefined, t200770, uint32_t(5)); })}; invoke(t200768, NM(272), SITE(133137), t200769, uint32_t(2)); }); });
(void)({ const Value t200771 = P15_90382; ({ const Value t200772[] = {({ const Value t200773[] = {Value(23.0), Value(60.0), Value(33.0), Value(64.0), Value(3.0)}; call(G.pan2_3925, undefined, t200773, uint32_t(5)); }), TX(2555)}; invoke(t200771, NM(196), SITE(133138), t200772, uint32_t(2)); }); });
for (Walk t200774(listed({Value(56.0), Value(47.0)})); t200774.next();) { Value x_90383 = t200774.now();
(void)({ const Value t200775 = P15_90382; ({ const Value t200776[] = {({ const Value t200777[] = {x_90383, Value(27.6), Value(4.0), Value(3.6)}; call(G.ov_3924, undefined, t200777, uint32_t(4)); }), TX(2594)}; invoke(t200775, NM(121), SITE(133139), t200776, uint32_t(2)); }); });
}
for (Walk t200778(listed({Value(56.0), Value(47.0)})); t200778.next();) { Value x_90384 = t200778.now();
(void)({ const Value t200779 = P15_90382; ({ const Value t200780[] = {({ const Value t200781[] = {x_90384, Value(27.6), Value(3.1), Value(2.7)}; call(G.ov_3924, undefined, t200781, uint32_t(4)); }), TX(1477)}; invoke(t200779, NM(121), SITE(133140), t200780, uint32_t(2)); }); });
}
(void)({ const Value t200782 = P15_90382; ({ const Value t200783[] = {({ const Value t200784[] = {Value(66.0), Value(40.0), Value(80.0), Value(42.6), Value(1.0)}; call(G.bx_3923, undefined, t200784, uint32_t(5)); }), TX(8930)}; invoke(t200782, NM(121), SITE(133141), t200783, uint32_t(2)); }); });
return undefined;
}
// face 119190
Value w15102(const Call& c) { Globals& G = *now_; (void)c;     Value P15_90402 = c[0]; 
if (equal(({ const Value t200898 = get(get(P15_90402, NM(137), SITE(133180)), NM(591), SITE(133181)); truthy(t200898) ? t200898 : TX(308); }), TX(308))) {
(void)({ const Value t200899[] = {P15_90402, G.PATOKA_3963, listed({listed({Value(18.0), Value(54.0), listed({Value(21.0), Value(24.0), Value(27.0)})})})}; call(G.livery_3956, undefined, t200899, uint32_t(3)); });
}
return undefined;
}
// bars2 122167
Value w15331(const Call& c) { Globals& G = *now_; (void)c;     Value P15_90972 = c[0]; Value y_90973 = c[1]; Value w_90974 = c[2]; Value t204113 = c[3]; if (t204113.undef()) t204113 = Value(118.0); Value m3_90975 = t204113; 
(void)({ const Value t204114 = P15_90972; ({ const Value t204115[] = {glue({TX(1694), Value((-num(w_90974))), TX(1), y_90973, TX(9172), Value((num(y_90973) - 3.0)), TX(9173), Value((num(y_90973) - 3.0)), TX(2547), w_90974, TX(1), y_90973}), Value(3.0), TX(2555), Value(1.0)}; invoke(t204114, NM(198), SITE(134132), t204115, uint32_t(4)); }); });
if (truthy(m3_90975)) {
{
(void)({ const Value t204116 = P15_90972; ({ const Value t204117[] = {glue({TX(1694), Value((num(w_90974) * 0.74)), TX(1), y_90973, TX(2547), Value((num(w_90974) * 0.92)), TX(1), Value((num(m3_90975) - 4.0))}), Value(1.6), TX(2555), Value(1.0)}; invoke(t204116, NM(1855), SITE(134133), t204117, uint32_t(4)); }); });
(void)({ const Value t204118 = P15_90972; ({ const Value t204119[] = {({ const Value t204120[] = {Value((num(w_90974) * 0.98)), m3_90975, Value(6.4), Value(4.4)}; call(G.ov_3924, undefined, t204120, uint32_t(4)); }), TX(2555)}; invoke(t204118, NM(121), SITE(134134), t204119, uint32_t(2)); }); });
}
}
return undefined;
}
// nose 122573
Value w15348(const Call& c) { Globals& G = *now_; (void)c;     Value P15_91032 = c[0]; 
Value c2_91033 = ({ const Value t204745[] = {listed({Value((-86.0)), Value(96.0), Value(3.0)}), listed({Value(86.0), Value(96.0), Value(3.0)}), listed({Value(72.0), Value(150.0), Value(10.0)}), listed({Value(60.0), Value(158.0), Value(8.0)}), listed({Value((-60.0)), Value(158.0), Value(8.0)}), listed({Value((-72.0)), Value(150.0), Value(10.0)})}; call(G.pp_3922, undefined, t204745, uint32_t(6)); });
(void)({ const Value t204746 = P15_91032; ({ const Value t204747[] = {({ const Value t204748[] = {listed({Value((-80.0)), Value(100.0)}), listed({Value(80.0), Value(100.0)}), listed({Value(80.0), Value(202.0)}), listed({Value((-80.0)), Value(202.0)})}; call(G.pp_3922, undefined, t204748, uint32_t(4)); }), listed({Value(30.0), Value(33.0), Value(36.0)})}; invoke(t204746, NM(196), SITE(134354), t204747, uint32_t(2)); }); });
(void)({ const Value t204749 = P15_91032; ({ const Value t204750[] = {c2_91033, TX(1499)}; invoke(t204749, NM(196), SITE(134355), t204750, uint32_t(2)); }); });
(void)({ const Value t204751 = P15_91032; ({ const Value t204752[] = {c2_91033, Value(96.0), Value(160.0), listed({listed({Value(0.0), G.SH_3931, Value(0.0)}), listed({Value(0.8), TX(1628), Value(0.0)}), listed({Value(1.0), TX(1628), Value(0.24)})})}; invoke(t204751, NM(251), SITE(134356), t204752, uint32_t(4)); }); });
(void)({ const Value t204753 = P15_91032; ({ const Value t204754[] = {c2_91033, Value(0.6), TX(2550), Value(0.7)}; invoke(t204753, NM(198), SITE(134357), t204754, uint32_t(4)); }); });
(void)({ Value t204755 = listed({Value(104.0), Value(74.0), Value(149.0), Value(60.0), Value(8.0), Value((-1.0)), Value(1.4)}); f4875(P15_91032, t204755, TX(9), made(SHAPE(2106), {Value(128.0), Value(33.0), Value(0.8)})); });
Value h4_91034 = ({ const Value t204756[] = {Value(78.0), Value(66.0), Value(103.0), Value(76.0), Value(6.0), Value(1.0), Value(0.0)}; call(G.pan2_3925, undefined, t204756, uint32_t(7)); });
(void)({ const Value t204757 = P15_91032; ({ const Value t204758[] = {h4_91034, Value(78.0), Value(104.0), listed({listed({Value(0.0), TX(1409), Value(0.05)}), listed({Value(0.3), TX(1409), Value(0.5)}), listed({Value(1.0), TX(1409), Value(0.2)})})}; invoke(t204757, NM(251), SITE(134358), t204758, uint32_t(4)); }); });
(void)({ const Value t204759 = P15_91032; ({ const Value t204760[] = {h4_91034, Value(0.5), TX(2550), Value(0.6)}; invoke(t204759, NM(198), SITE(134359), t204760, uint32_t(4)); }); });
(void)({ Value t204762 = ({ const Value t204761[] = {listed({Value(52.0), Value(64.0), Value(2.0)}), listed({Value(82.0), Value(66.0), Value(3.0)}), listed({Value(83.0), Value(80.0), Value(4.0)}), listed({Value(54.0), Value(78.0), Value(2.0)})}; call(G.pp_3922, undefined, t204761, uint32_t(4)); }); f4855(P15_91032, t204762, Value(64.0), Value(80.0), Value(64.0), Value(71.6), 5.6, listed({Value(130.0), Value(142.0), Value(148.0)})); });
(void)({ const Value t204763 = P15_91032; ({ const Value t204764[] = {TX(1905), ({ const Value t204765[] = {listed({Value(76.0), Value(66.0), Value(2.0)}), listed({Value(86.0), Value(68.0), Value(2.0)}), listed({Value(85.6), Value(80.0), Value(3.0)}), listed({Value(77.0), Value(79.0), Value(2.0)})}; call(G.pp_3922, undefined, t204765, uint32_t(4)); })}; invoke(t204763, NM(272), SITE(134360), t204764, uint32_t(2)); }); });
Value g_91035 = ({ const Value t204766[] = {Value(63.0), Value(47.0), Value(78.0), Value(49.0), Value(2.0)}; call(G.pan2_3925, undefined, t204766, uint32_t(5)); });
(void)({ const Value t204767[] = {P15_91032, g_91035, Value(63.0), Value(78.0)}; call(G.hole2_3948, undefined, t204767, uint32_t(4)); });
(void)({ const Value t204768[] = {P15_91032, Value(64.0), Value(77.0), Value(3.0), Value(46.0), Value(48.0), TX(1476), Value(0.9), Value(1.8)}; call(G.slats_3947, undefined, t204768, uint32_t(9)); });
(void)({ const Value t204769 = P15_91032; ({ const Value t204770[] = {g_91035, Value(1.0), TX(1476), Value(0.9)}; invoke(t204769, NM(198), SITE(134361), t204770, uint32_t(4)); }); });
(void)({ const Value t204771[] = {P15_91032, Value(40.0), Value(56.0), TX(1476), Value(87.0), Value(82.0)}; call(G.bump2_7079, undefined, t204771, uint32_t(6)); });
(void)({ const Value t204772[] = {P15_91032, Value(48.0), TX(39)}; call(G.plate5_7080, undefined, t204772, uint32_t(3)); });
(void)({ const Value t204773 = P15_91032; ({ const Value t204774[] = {({ const Value t204775[] = {Value((-52.0)), Value(182.0), Value(52.0), Value(197.0), Value(3.0)}; call(G.bx_3923, undefined, t204775, uint32_t(5)); }), TX(2607)}; invoke(t204773, NM(196), SITE(134362), t204774, uint32_t(2)); }); });
(void)({ const Value t204776 = P15_91032; ({ const Value t204777[] = {({ const Value t204778[] = {Value((-46.0)), Value(185.4), Value(46.0), Value(193.6), Value(2.0)}; call(G.bx_3923, undefined, t204778, uint32_t(5)); }), TX(1499)}; invoke(t204776, NM(196), SITE(134363), t204777, uint32_t(2)); }); });
return undefined;
}
// back 123418
Value w15425(const Call& c) { Globals& G = *now_; (void)c;     Value P15_91191 = c[0]; 
for (Walk t205608(listed({Value(0.0), Value(46.0), Value(92.0)})); t205608.next();) { Value x_91192 = t205608.now();
{
Value d_91193 = ({ const Value t205609[] = {listed({Value((num(x_91192) - (truthy(x_91192) ? 5.0 : 0.0))), Value(121.0)}), listed({add(x_91192, Value(5.0)), Value(121.0)}), listed({Value(((num(x_91192) * 1.24) + 5.0)), Value(246.0)}), listed({Value(({ double t205610 = (num(x_91192) * 1.24); (t205610 - (truthy(x_91192) ? 5.0 : 0.0)); })), Value(246.0)})}; call(G.pp_3922, undefined, t205609, uint32_t(4)); });
(void)({ const Value t205611 = P15_91191; ({ const Value t205612[] = {d_91193, TX(1470)}; invoke(t205611, NM(121), SITE(134608), t205612, uint32_t(2)); }); });
(void)({ const Value t205613 = P15_91191; ({ const Value t205614[] = {glue({TX(1694), add(x_91192, Value(5.5)), TX(9103), ({ const Value t205615[] = {Value(((num(x_91192) * 1.24) + 5.5))}; call(G.N4_3920, undefined, t205615, uint32_t(1)); }), TX(9267)}), Value(0.8), TX(1477), Value(0.5)}; invoke(t205613, NM(1855), SITE(134609), t205614, uint32_t(4)); }); });
}
}
(void)({ const Value t205616 = P15_91191; ({ const Value t205617[] = {({ const Value t205618[] = {Value((-142.0)), Value(240.0), Value(142.0), Value(252.0), Value(2.0)}; call(G.bx_3923, undefined, t205618, uint32_t(5)); }), TX(1409)}; invoke(t205616, NM(196), SITE(134610), t205617, uint32_t(2)); }); });
(void)({ const Value t205619 = P15_91191; ({ const Value t205620[] = {({ const Value t205621[] = {Value((-142.0)), Value(240.0), Value(142.0), Value(252.0), Value(2.0)}; call(G.bx_3923, undefined, t205621, uint32_t(5)); }), Value(0.6), TX(2550), Value(0.7)}; invoke(t205619, NM(198), SITE(134611), t205620, uint32_t(4)); }); });
(void)({ const Value t205622 = P15_91191; ({ const Value t205623[] = {({ const Value t205624[] = {Value(168.0), Value(124.0), Value(178.0), Value(127.0), Value(1.0)}; call(G.pan2_3925, undefined, t205624, uint32_t(5)); }), TX(1470)}; invoke(t205622, NM(196), SITE(134612), t205623, uint32_t(2)); }); });
(void)({ const Value t205625[] = {P15_91191, ({ const Value t205626[] = {listed({Value((-112.0)), Value(122.0)}), listed({Value(112.0), Value(122.0)}), listed({Value(118.0), Value(140.0)}), listed({Value((-118.0)), Value(140.0)})}; call(G.pp_3922, undefined, t205626, uint32_t(4)); }), Value(function(w15426, "", 0, {P15_91191}, 2))}; call(G.inside10_3930, undefined, t205625, uint32_t(3)); });
(void)({ const Value t205627[] = {P15_91191, Value((-138.0)), Value(92.0), Value(138.0), Value(150.0)}; call(G.dust_4045, undefined, t205627, uint32_t(5)); });
(void)({ const Value t205628[] = {P15_91191, Value(116.0), Value(92.0)}; call(G.moontail_4043, undefined, t205628, uint32_t(3)); });
return undefined;
}
// draw 124682
Value w15479(const Call& c) { Globals& G = *now_; (void)c;     Value P15_91506 = c[0]; 
(void)({ const Value t208183 = P15_91506; ({ const Value t208184[] = {({ const Value t208185[] = {TX(9833)}; call(G.s_4052, undefined, t208185, uint32_t(1)); }), TX(1477), Value(0.0)}; invoke(t208183, NM(121), SITE(135489), t208184, uint32_t(3)); }); });
(void)({ const Value t208186 = P15_91506; ({ const Value t208187[] = {({ const Value t208188[] = {Value(0.0), Value(0.0), Value(20.7)}; call(G.ring4_4055, undefined, t208188, uint32_t(3)); }), Value(3.0), listed({Value(32.0), Value(33.0), Value(35.0)}), Value(1.0)}; invoke(t208186, NM(198), SITE(135490), t208187, uint32_t(4)); }); });
(void)({ const Value t208189 = P15_91506; ({ const Value t208190[] = {({ const Value t208191[] = {Value(0.0), Value(0.0), Value(21.4)}; call(G.ring4_4055, undefined, t208191, uint32_t(3)); }), Value(0.5), listed({Value(90.0), Value(94.0), Value(98.0)}), Value(0.5)}; invoke(t208189, NM(198), SITE(135491), t208190, uint32_t(4)); }); });
(void)({ const Value t208192 = P15_91506; ({ const Value t208193[] = {({ const Value t208194[] = {Value(0.0), Value(0.0), Value(19.4)}; call(G.ring4_4055, undefined, t208194, uint32_t(3)); }), Value(0.3), TX(1477), Value(0.7)}; invoke(t208192, NM(198), SITE(135492), t208193, uint32_t(4)); }); });
(void)({ const Value t208195 = P15_91506; ({ const Value t208196[] = {({ const Value t208197[] = {TX(9834)}; call(G.s_4052, undefined, t208197, uint32_t(1)); }), listed({Value(40.0), Value(42.0), Value(44.0)})}; invoke(t208195, NM(121), SITE(135493), t208196, uint32_t(2)); }); });
(void)({ const Value t208198 = P15_91506; ({ const Value t208199[] = {({ const Value t208200[] = {TX(9835)}; call(G.m_4053, undefined, t208200, uint32_t(1)); }), listed({Value(38.0), Value(40.0), Value(42.0)})}; invoke(t208198, NM(196), SITE(135494), t208199, uint32_t(2)); }); });
(void)({ const Value t208201 = P15_91506; ({ const Value t208202[] = {({ const Value t208203[] = {TX(9836)}; call(G.m_4053, undefined, t208203, uint32_t(1)); }), TX(1477)}; invoke(t208201, NM(196), SITE(135495), t208202, uint32_t(2)); }); });
(void)({ const Value t208204 = P15_91506; ({ const Value t208205[] = {({ const Value t208206[] = {TX(9837)}; call(G.s_4052, undefined, t208206, uint32_t(1)); }), Value(0.3), TX(1477), Value(0.6)}; invoke(t208204, NM(1855), SITE(135496), t208205, uint32_t(4)); }); });
Value H6_91507 = ({ const Value t208207[] = {TX(9838)}; call(G.m_4053, undefined, t208207, uint32_t(1)); });
(void)({ const Value t208208 = P15_91506; ({ const Value t208209[] = {H6_91507, listed({Value(44.0), Value(46.0), Value(48.0)})}; invoke(t208208, NM(196), SITE(135497), t208209, uint32_t(2)); }); });
(void)({ const Value t208210 = P15_91506; ({ const Value t208211[] = {H6_91507, Value((-9.6)), Value(8.0), listed({listed({Value(0.0), TX(1477), Value(0.4)}), listed({Value(0.6), listed({Value(96.0), Value(100.0), Value(104.0)}), Value(0.06)}), listed({Value(1.0), listed({Value(102.0), Value(106.0), Value(110.0)}), Value(0.45)})})}; invoke(t208210, NM(251), SITE(135498), t208211, uint32_t(4)); }); });
(void)({ const Value t208212 = P15_91506; ({ const Value t208213[] = {H6_91507, Value(0.35), TX(1477), Value(0.8)}; invoke(t208212, NM(198), SITE(135499), t208213, uint32_t(4)); }); });
(void)({ const Value t208214 = P15_91506; ({ const Value t208215[] = {({ const Value t208216[] = {Value(0.0), Value(1.6), Value(2.6)}; call(G.ring4_4055, undefined, t208216, uint32_t(3)); }), Value(0.35), TX(1477), Value(0.6)}; invoke(t208214, NM(198), SITE(135500), t208215, uint32_t(4)); }); });
return undefined;
}
// R 125657
Value w15507(const Call& c) { (void)c;     Value n3_91754 = c[0]; 
return Value((Jround((num(n3_91754) * 100.0)) / 100.0));
}
// LIT4 125746
Value w15535(const Call& c) { (void)c;     Value P15_91880 = c[0]; 
return Value((equal(get(get(P15_91880, NM(137), SITE(136212)), NM(219), SITE(136213)), TX(8933)) || less(({ Value t210284; t210284 = ({ const Value t210285 = get(get(P15_91880, NM(137), SITE(136214)), NM(219), SITE(136215)); if (t210285.none()) goto L210283; get(t210285, NM(468), SITE(136216)); }); L210283: t210284; }), Value(0.25), 1)));
}
// redTurn 125801
Value w15542(const Call& c) { (void)c;     Value P15_91917 = c[0]; Value d_91918 = c[1]; 
Value t_91919 = (equal(get(get(P15_91917, NM(137), SITE(136258)), NM(219), SITE(136259)), TX(8933)) ? Value(1.0) : ({ const Value t210371 = ({ Value t210369; t210369 = ({ const Value t210370 = get(get(P15_91917, NM(137), SITE(136255)), NM(219), SITE(136256)); if (t210370.none()) goto L210368; get(t210370, NM(380), SITE(136257)); }); L210368: t210369; }); truthy(t210371) ? t210371 : Value(0.0); }));
if (less(t_91919, Value(0.01), 1)) {
(void)({ const Value t210372 = P15_91917; ({ const Value t210373[] = {d_91918, listed({Value(255.0), Value(72.0), Value(56.0)}), t_91919}; invoke(t210372, NM(121), SITE(136260), t210373, uint32_t(3)); }); });
}
return undefined;
}
// rear 126473
Value w15563(const Call& c) { Globals& G = *now_; (void)c;     Value P15_92059 = c[0]; 
(void)({ const Value t211777 = P15_92059; ({ const Value t211778[] = {({ const Value t211779[] = {Value((-62.0)), Value(16.0), Value(124.0), Value(14.0)}; call(G.box6_4082, undefined, t211779, uint32_t(4)); }), TX(1477)}; invoke(t211777, NM(196), SITE(136729), t211778, uint32_t(2)); }); });
(void)({ const Value t211780 = P15_92059; ({ const Value t211781[] = {Value(72.2), Value(29.3), Value(20.5)}; invoke(t211780, NM(568), SITE(136730), t211781, uint32_t(3)); }); });
(void)({ const Value t211782 = P15_92059; ({ const Value t211783[] = {({ const Value t211784[] = {Value((-54.0)), Value(17.0), Value(34.0), Value(9.0), Value(3.0)}; call(G.box6_4082, undefined, t211784, uint32_t(5)); }), Value(17.0), Value(26.0), listed({listed({Value(0.0), listed({Value(44.0), Value(46.0), Value(48.0)})}), listed({Value(1.0), listed({Value(84.0), Value(88.0), Value(90.0)})})})}; invoke(t211782, NM(251), SITE(136731), t211783, uint32_t(4)); }); });
(void)({ const Value t211785[] = {P15_92059, ({ const Value t211786[] = {G.E57r_4112}; call(G.half2_4077, undefined, t211786, uint32_t(1)); }), Value(169.5), Value(20.0), Value(140.5), Value(91.0)}; call(G.paint2_4084, undefined, t211785, uint32_t(6)); });
(void)({ const Value t211787 = P15_92059; ({ const Value t211788[] = {({ const Value t211789[] = {TX(10450)}; call(G.shut_4079, undefined, t211789, uint32_t(1)); }), TX(1477), Value(0.55)}; invoke(t211787, NM(121), SITE(136732), t211788, uint32_t(3)); }); });
(void)({ const Value t211790 = P15_92059; ({ const Value t211791[] = {({ const Value t211792[] = {TX(10451)}; call(G.run4_4080, undefined, t211792, uint32_t(1)); }), Value(0.4), TX(2550), Value(0.65)}; invoke(t211790, NM(1855), SITE(136733), t211791, uint32_t(4)); }); });
(void)({ const Value t211793 = P15_92059; ({ const Value t211794[] = {({ const Value t211795[] = {TX(10452)}; call(G.arch2_4078, undefined, t211795, uint32_t(1)); }), Value(0.45), TX(2550), Value(0.55)}; invoke(t211793, NM(198), SITE(136734), t211794, uint32_t(4)); }); });
(void)({ const Value t211796[] = {P15_92059, ({ const Value t211797[] = {TX(10453)}; call(G.half2_4077, undefined, t211797, uint32_t(1)); }), ({ const Value t211798[] = {TX(10454)}; call(G.half2_4077, undefined, t211798, uint32_t(1)); }), Value(96.0), Value(128.0)}; call(G.pane5_4086, undefined, t211796, uint32_t(5)); });
(void)({ const Value t211799 = P15_92059; ({ const Value t211800[] = {({ const Value t211801[] = {TX(10455)}; call(G.half2_4077, undefined, t211801, uint32_t(1)); }), Value(128.0), Value(133.2), listed({listed({Value(0.0), TX(1477), Value(0.7)}), listed({Value(1.0), TX(1477), Value(0.0)})})}; invoke(t211799, NM(251), SITE(136735), t211800, uint32_t(4)); }); });
(void)({ const Value t211802 = P15_92059; ({ const Value t211803[] = {({ const Value t211804[] = {TX(10456)}; call(G.shut_4079, undefined, t211804, uint32_t(1)); }), listed({Value(15.0), Value(18.0), Value(20.0)}), Value(0.55)}; invoke(t211802, NM(121), SITE(136736), t211803, uint32_t(3)); }); });
(void)({ const Value t211805 = P15_92059; ({ const Value t211806[] = {({ const Value t211807[] = {Value((-10.0)), Value(124.4), Value(20.0), Value(2.6), Value(0.5)}; call(G.box6_4082, undefined, t211807, uint32_t(5)); }), TX(1477), Value(0.7)}; invoke(t211805, NM(196), SITE(136737), t211806, uint32_t(3)); }); });
(void)({ const Value t211808 = P15_92059; ({ const Value t211809[] = {TX(1475), ({ const Value t211810[] = {Value((-9.2)), Value(124.8), Value(18.4), Value(1.8), Value(0.4)}; call(G.box6_4082, undefined, t211810, uint32_t(5)); }), listed({Value(96.0), Value(20.0), Value(24.0)})}; invoke(t211808, NM(272), SITE(136738), t211809, uint32_t(3)); }); });
(void)({ const Value t211811 = P15_92059; ({ const Value t211812[] = {TX(10457), Value(1.1), TX(1477)}; invoke(t211811, NM(198), SITE(136739), t211812, uint32_t(3)); }); });
(void)({ const Value t211813 = P15_92059; ({ const Value t211814[] = {TX(10458), Value(0.9), TX(1477)}; invoke(t211813, NM(198), SITE(136740), t211814, uint32_t(3)); }); });
(void)({ const Value t211815 = P15_92059; ({ const Value t211816[] = {({ const Value t211817[] = {Value((-9.8)), Value(92.0), Value(2.1), Value(1.7)}; call(G.ov2_4081, undefined, t211817, uint32_t(4)); }), TX(1477)}; invoke(t211815, NM(196), SITE(136741), t211816, uint32_t(2)); }); });
(void)({ const Value t211818 = P15_92059; ({ const Value t211819[] = {({ const Value t211820[] = {TX(10459)}; call(G.shut_4079, undefined, t211820, uint32_t(1)); }), TX(1477), Value(0.8)}; invoke(t211818, NM(121), SITE(136742), t211819, uint32_t(3)); }); });
(void)({ const Value t211821 = P15_92059; ({ const Value t211822[] = {TX(1905), ({ const Value t211823[] = {TX(10460)}; call(G.shut_4079, undefined, t211823, uint32_t(1)); }), listed({Value(136.0), Value(74.0), Value(34.0)})}; invoke(t211821, NM(272), SITE(136743), t211822, uint32_t(3)); }); });
(void)({ const Value t211824 = P15_92059; ({ const Value t211825[] = {TX(2569), ({ const Value t211826[] = {TX(10461)}; call(G.shut_4079, undefined, t211826, uint32_t(1)); }), listed({Value(52.0), Value(48.0), Value(50.0)})}; invoke(t211824, NM(272), SITE(136744), t211825, uint32_t(3)); }); });
(void)({ const Value t211827 = P15_92059; ({ const Value t211828[] = {TX(46), ({ const Value t211829[] = {TX(10462)}; call(G.shut_4079, undefined, t211829, uint32_t(1)); }), listed({Value(82.0), Value(14.0), Value(18.0)})}; invoke(t211827, NM(272), SITE(136745), t211828, uint32_t(3)); }); });
for (Walk t211830(listed({Value(71.4), Value(73.4), Value(75.4), Value(77.2)})); t211830.next();) { Value y_92061 = t211830.now();
(void)({ const Value t211831 = P15_92059; ({ const Value t211832[] = {glue({TX(10463), y_92061, TX(10464)}), Value(0.25), TX(1477), Value(0.5)}; invoke(t211831, NM(1855), SITE(136746), t211832, uint32_t(4)); }); });
}
(void)({ const Value t211833 = P15_92059; ({ const Value t211834[] = {({ const Value t211835[] = {TX(10465)}; call(G.shut_4079, undefined, t211835, uint32_t(1)); }), Value(82.0), Value(91.0), listed({listed({Value(0.0), TX(1628), Value(0.0)}), listed({Value(1.0), TX(1628), Value(0.2)})})}; invoke(t211833, NM(1856), SITE(136747), t211834, uint32_t(4)); }); });
(void)({ const Value t211836 = P15_92059; ({ const Value t211837[] = {({ const Value t211838[] = {TX(10466)}; call(G.half2_4077, undefined, t211838, uint32_t(1)); }), Value(68.0), Value(85.0), listed({listed({Value(0.0), TX(1816), Value(0.1)}), listed({Value(1.0), TX(1816), Value(0.62)})})}; invoke(t211836, NM(251), SITE(136748), t211837, uint32_t(4)); }); });
(void)({ const Value t211839 = P15_92059; ({ const Value t211840[] = {({ const Value t211841[] = {TX(10467)}; call(G.half2_4077, undefined, t211841, uint32_t(1)); }), Value(81.6), Value(84.0), listed({listed({Value(0.0), TX(1816), Value(0.2)}), listed({Value(1.0), TX(1816), Value(0.8)})})}; invoke(t211839, NM(251), SITE(136749), t211840, uint32_t(4)); }); });
Value G17_92060 = ({ const Value t211842[] = {Value((-38.0)), Value(83.8), Value(76.0), Value(4.0), Value(0.9)}; call(G.box6_4082, undefined, t211842, uint32_t(5)); });
(void)({ const Value t211843 = P15_92059; ({ const Value t211844[] = {G17_92060}; invoke(t211843, NM(196), SITE(136750), t211844, uint32_t(1)); }); });
(void)({ const Value t211845 = P15_92059; ({ const Value t211846[] = {G17_92060, Value(83.8), Value(87.8), listed({listed({Value(0.0), TX(1470), Value(0.5)}), listed({Value(0.55), TX(1470), Value(0.1)}), listed({Value(1.0), TX(1409), Value(0.7)})})}; invoke(t211845, NM(251), SITE(136751), t211846, uint32_t(4)); }); });
(void)({ const Value t211847 = P15_92059; ({ const Value t211848[] = {G17_92060, Value(0.35), TX(2550), Value(0.6)}; invoke(t211847, NM(198), SITE(136752), t211848, uint32_t(4)); }); });
(void)({ const Value t211849 = P15_92059; ({ const Value t211850[] = {TX(10468), Value(0.7), TX(1477), Value(0.75)}; invoke(t211849, NM(198), SITE(136753), t211850, uint32_t(4)); }); });
(void)({ const Value t211851 = P15_92059; ({ const Value t211852[] = {({ const Value t211853[] = {Value((-3.2)), Value(84.1), Value(6.4), Value(3.4), Value(1.2)}; call(G.box6_4082, undefined, t211853, uint32_t(5)); }), TX(1470), Value(0.6)}; invoke(t211851, NM(196), SITE(136754), t211852, uint32_t(3)); }); });
(void)({ const Value t211854 = P15_92059; ({ const Value t211855[] = {({ const Value t211856[] = {Value((-3.2)), Value(84.1), Value(6.4), Value(3.4), Value(1.2)}; call(G.box6_4082, undefined, t211856, uint32_t(5)); }), Value(0.3), TX(2550), Value(0.7)}; invoke(t211854, NM(198), SITE(136755), t211855, uint32_t(4)); }); });
(void)({ const Value t211857 = P15_92059; ({ const Value t211858[] = {({ const Value t211859[] = {TX(10466)}; call(G.half2_4077, undefined, t211859, uint32_t(1)); }), Value(0.35), TX(2550), Value(0.5)}; invoke(t211857, NM(198), SITE(136756), t211858, uint32_t(4)); }); });
(void)({ const Value t211860 = P15_92059; ({ const Value t211861[] = {Value(0.0), Value(75.8), Value(52.0), Value(11.0)}; invoke(t211860, NM(600), SITE(136757), t211861, uint32_t(4)); }); });
(void)({ const Value t211862 = P15_92059; ({ const Value t211863[] = {({ const Value t211864[] = {Value(0.0), Value(85.8), Value(1.1)}; call(G.ov2_4081, undefined, t211864, uint32_t(3)); }), TX(2594)}; invoke(t211862, NM(196), SITE(136758), t211863, uint32_t(2)); }); });
(void)({ const Value t211865 = P15_92059; ({ const Value t211866[] = {({ const Value t211867[] = {Value(0.0), Value(85.8), Value(0.5)}; call(G.ov2_4081, undefined, t211867, uint32_t(3)); }), TX(1477)}; invoke(t211865, NM(196), SITE(136759), t211866, uint32_t(2)); }); });
(void)({ const Value t211868 = P15_92059; ({ const Value t211869[] = {({ const Value t211870[] = {TX(10469)}; call(G.run4_4080, undefined, t211870, uint32_t(1)); }), Value(0.55), TX(2550), Value(0.9)}; invoke(t211868, NM(1855), SITE(136760), t211869, uint32_t(4)); }); });
(void)({ const Value t211871 = P15_92059; ({ const Value t211872[] = {({ const Value t211873[] = {TX(10470)}; call(G.arch2_4078, undefined, t211873, uint32_t(1)); }), Value(0.5), TX(2550), Value(0.8)}; invoke(t211871, NM(198), SITE(136761), t211872, uint32_t(4)); }); });
(void)({ const Value t211874 = P15_92059; ({ const Value t211875[] = {({ const Value t211876[] = {TX(10471)}; call(G.half2_4077, undefined, t211876, uint32_t(1)); }), Value(61.0), Value(66.0), listed({listed({Value(0.0), TX(1470), Value(0.3)}), listed({Value(1.0), TX(1470), Value(0.0)})})}; invoke(t211874, NM(251), SITE(136762), t211875, uint32_t(4)); }); });
(void)({ const Value t211877 = P15_92059; ({ const Value t211878[] = {({ const Value t211879[] = {TX(10472)}; call(G.run4_4080, undefined, t211879, uint32_t(1)); }), Value(0.4), TX(2550), Value(0.4)}; invoke(t211877, NM(1855), SITE(136763), t211878, uint32_t(4)); }); });
(void)({ const Value t211880 = P15_92059; ({ const Value t211881[] = {({ const Value t211882[] = {TX(10473)}; call(G.shut_4079, undefined, t211882, uint32_t(1)); }), listed({Value(44.0), Value(49.0), Value(53.0)})}; invoke(t211880, NM(121), SITE(136764), t211881, uint32_t(2)); }); });
(void)({ const Value t211883 = P15_92059; ({ const Value t211884[] = {({ const Value t211885[] = {TX(10474)}; call(G.half2_4077, undefined, t211885, uint32_t(1)); }), Value(48.0), Value(60.0), listed({listed({Value(0.0), listed({Value(34.0), Value(38.0), Value(41.0)})}), listed({Value(0.6), listed({Value(50.0), Value(55.0), Value(59.0)})}), listed({Value(1.0), listed({Value(92.0), Value(97.0), Value(101.0)})})})}; invoke(t211883, NM(251), SITE(136765), t211884, uint32_t(4)); }); });
(void)({ const Value t211886 = P15_92059; ({ const Value t211887[] = {({ const Value t211888[] = {TX(10475)}; call(G.arch2_4078, undefined, t211888, uint32_t(1)); }), Value(0.5), TX(1477), Value(0.8)}; invoke(t211886, NM(198), SITE(136766), t211887, uint32_t(4)); }); });
(void)({ const Value t211889 = P15_92059; ({ const Value t211890[] = {({ const Value t211891[] = {TX(10476)}; call(G.arch2_4078, undefined, t211891, uint32_t(1)); }), Value(0.4), TX(1477), Value(0.8)}; invoke(t211889, NM(198), SITE(136767), t211890, uint32_t(4)); }); });
(void)({ const Value t211892 = P15_92059; ({ const Value t211893[] = {({ const Value t211894[] = {TX(10477)}; call(G.arch2_4078, undefined, t211894, uint32_t(1)); }), Value(0.35), TX(2550), Value(0.35)}; invoke(t211892, NM(198), SITE(136768), t211893, uint32_t(4)); }); });
(void)({ const Value t211895 = P15_92059; ({ const Value t211896[] = {({ const Value t211897[] = {TX(10478)}; call(G.half2_4077, undefined, t211897, uint32_t(1)); }), Value(20.0), Value(34.0), listed({listed({Value(0.0), listed({Value(22.0), Value(25.0), Value(27.0)})}), listed({Value(1.0), listed({Value(52.0), Value(57.0), Value(61.0)})})})}; invoke(t211895, NM(251), SITE(136769), t211896, uint32_t(4)); }); });
(void)({ const Value t211898 = P15_92059; ({ const Value t211899[] = {({ const Value t211900[] = {TX(10479)}; call(G.shut_4079, undefined, t211900, uint32_t(1)); }), TX(1477)}; invoke(t211898, NM(196), SITE(136770), t211899, uint32_t(2)); }); });
(void)({ const Value t211901 = P15_92059; ({ const Value t211902[] = {Value((-40.6)), Value(23.4), Value(2.9), Value(2.9), Value(false)}; invoke(t211901, NM(772), SITE(136771), t211902, uint32_t(5)); }); });
(void)({ const Value t211903 = P15_92059; ({ const Value t211904[] = {Value((-34.0)), Value(23.4), Value(2.9), Value(2.9), Value(false)}; invoke(t211903, NM(772), SITE(136772), t211904, uint32_t(5)); }); });
(void)({ const Value t211905 = P15_92059; ({ const Value t211906[] = {({ const Value t211907[] = {TX(10480)}; call(G.run4_4080, undefined, t211907, uint32_t(1)); }), Value(0.55), TX(2550), Value(0.7)}; invoke(t211905, NM(1855), SITE(136773), t211906, uint32_t(4)); }); });
return undefined;
}
// front 127253
Value w15592(const Call& c) { Globals& G = *now_; (void)c;     Value P15_92162 = c[0]; 
Value b_92163 = ({ const Value t213473[] = {G.E15_4124}; call(G.half2_4077, undefined, t213473, uint32_t(1)); });
(void)({ const Value t213474 = P15_92162; ({ const Value t213475[] = {b_92163}; invoke(t213474, NM(196), SITE(137283), t213475, uint32_t(1)); }); });
(void)({ const Value t213476 = P15_92162; ({ const Value t213477[] = {b_92163, Value(98.0), Value(330.0), listed({listed({Value(0.0), TX(1816), Value(0.8)}), listed({Value(0.6), TX(1816), Value(0.4)}), listed({Value(1.0), TX(1409), Value(0.5)})})}; invoke(t213476, NM(251), SITE(137284), t213477, uint32_t(4)); }); });
(void)({ const Value t213478 = P15_92162; ({ const Value t213479[] = {b_92163, Value((-112.0)), Value(112.0), listed({listed({Value(0.0), TX(1816), Value(0.6)}), listed({Value(0.08), TX(1816), Value(0.1)}), listed({Value(0.92), TX(1816), Value(0.1)}), listed({Value(1.0), TX(1816), Value(0.6)})})}; invoke(t213478, NM(1854), SITE(137285), t213479, uint32_t(4)); }); });
(void)({ const Value t213480 = P15_92162; ({ const Value t213481[] = {b_92163, Value(0.9), TX(2550), Value(0.75)}; invoke(t213480, NM(198), SITE(137286), t213481, uint32_t(4)); }); });
(void)({ const Value t213482 = P15_92162; ({ const Value t213483[] = {({ const Value t213484[] = {Value(96.6), Value(98.0), Value(15.0), Value(180.0)}; call(G.box6_4082, undefined, t213484, uint32_t(4)); }), TX(1476)}; invoke(t213482, NM(121), SITE(137287), t213483, uint32_t(2)); }); });
(void)({ const Value t213485[] = {P15_92162, Value(96.6), Value(98.0), Value(15.0), Value(180.0)}; call(G.CHROME_4101, undefined, t213485, uint32_t(5)); });
(void)({ const Value t213486 = P15_92162; ({ const Value t213487[] = {({ const Value t213488[] = {TX(10799)}; call(G.shut_4079, undefined, t213488, uint32_t(1)); }), TX(1476)}; invoke(t213486, NM(121), SITE(137288), t213487, uint32_t(2)); }); });
(void)({ const Value t213489[] = {P15_92162, Value(97.4), Value(277.0), Value(13.4), Value(82.0)}; call(G.CHROME_4101, undefined, t213489, uint32_t(5)); });
(void)({ const Value t213490 = P15_92162; ({ const Value t213491[] = {TX(10800), Value(0.7), TX(1477), Value(0.6)}; invoke(t213490, NM(1855), SITE(137289), t213491, uint32_t(4)); }); });
{ double y_92172 = 111.0;
for (; (y_92172 < 270.0); (void)(y_92172 = (y_92172 + 25.6))) {
(void)({ const Value t213493 = P15_92162; ({ const Value t213494[] = {glue({TX(10801), ({ const Value t213495[] = {Value(y_92172)}; call(G.R_4073, undefined, t213495, uint32_t(1)); }), TX(10802)}), Value(1.8), listed({Value(90.0), Value(97.0), Value(102.0)}), Value(0.9)}; invoke(t213493, NM(1855), SITE(137290), t213494, uint32_t(4)); }); });
} }
(void)({ const Value t213496 = P15_92162; ({ const Value t213497[] = {({ const Value t213498[] = {Value(70.0), Value(22.0), Value(46.0), Value(64.0), Value(3.0)}; call(G.box6_4082, undefined, t213498, uint32_t(5)); }), TX(2576)}; invoke(t213496, NM(121), SITE(137291), t213497, uint32_t(2)); }); });
(void)({ const Value t213499 = P15_92162; ({ const Value t213500[] = {({ const Value t213501[] = {Value(70.0), Value(22.0), Value(46.0), Value(64.0), Value(3.0)}; call(G.box6_4082, undefined, t213501, uint32_t(5)); }), Value(22.0), Value(86.0), listed({listed({Value(0.0), TX(1477), Value(0.7)}), listed({Value(1.0), TX(1477), Value(0.3)})})}; invoke(t213499, NM(1856), SITE(137292), t213500, uint32_t(4)); }); });
(void)({ const Value t213502 = P15_92162; ({ const Value t213503[] = {({ const Value t213504[] = {Value((-70.0)), Value(34.0), Value(140.0), Value(60.0)}; call(G.box6_4082, undefined, t213504, uint32_t(4)); }), TX(1477)}; invoke(t213502, NM(196), SITE(137293), t213503, uint32_t(2)); }); });
(void)({ const Value t213505 = P15_92162; ({ const Value t213506[] = {Value(106.0), Value(52.0), Value(29.0)}; invoke(t213505, NM(568), SITE(137294), t213506, uint32_t(3)); }); });
Value c2_92164 = ({ const Value t213507[] = {TX(10803)}; call(G.half2_4077, undefined, t213507, uint32_t(1)); });
(void)({ const Value t213508 = P15_92162; ({ const Value t213509[] = {c2_92164}; invoke(t213508, NM(196), SITE(137295), t213509, uint32_t(1)); }); });
(void)({ const Value t213510 = P15_92162; ({ const Value t213511[] = {c2_92164, Value(100.0), Value(280.0), listed({listed({Value(0.0), TX(1816), Value(0.7)}), listed({Value(0.5), TX(1816), Value(0.2)}), listed({Value(0.9), TX(1409), Value(0.1)}), listed({Value(1.0), TX(1409), Value(0.7)})})}; invoke(t213510, NM(251), SITE(137296), t213511, uint32_t(4)); }); });
(void)({ const Value t213512 = P15_92162; ({ const Value t213513[] = {c2_92164, Value((-97.0)), Value(97.0), listed({listed({Value(0.0), TX(1816), Value(0.6)}), listed({Value(0.08), TX(1816), Value(0.1)}), listed({Value(0.92), TX(1816), Value(0.1)}), listed({Value(1.0), TX(1816), Value(0.6)})})}; invoke(t213512, NM(1854), SITE(137297), t213513, uint32_t(4)); }); });
(void)({ const Value t213514 = P15_92162; ({ const Value t213515[] = {c2_92164, Value(0.8), TX(2550), Value(0.75)}; invoke(t213514, NM(198), SITE(137298), t213515, uint32_t(4)); }); });
(void)({ const Value t213516 = P15_92162; ({ const Value t213517[] = {({ const Value t213518[] = {TX(10804)}; call(G.shut_4079, undefined, t213518, uint32_t(1)); }), TX(1477)}; invoke(t213516, NM(121), SITE(137299), t213517, uint32_t(2)); }); });
(void)({ const Value t213519 = P15_92162; ({ const Value t213520[] = {({ const Value t213521[] = {Value((-3.6)), Value(200.0), Value(7.2), Value(50.0)}; call(G.box6_4082, undefined, t213521, uint32_t(4)); }), TX(1477)}; invoke(t213519, NM(196), SITE(137300), t213520, uint32_t(2)); }); });
(void)({ const Value t213522 = P15_92162; ({ const Value t213523[] = {TX(10805), Value(0.8), listed({Value(70.0), Value(77.0), Value(82.0)}), Value(0.8)}; invoke(t213522, NM(198), SITE(137301), t213523, uint32_t(4)); }); });
(void)({ const Value t213524 = P15_92162; ({ const Value t213525[] = {({ const Value t213526[] = {TX(10806)}; call(G.shut_4079, undefined, t213526, uint32_t(1)); }), Value(202.0), Value(248.0), listed({listed({Value(0.0), listed({Value(26.0), Value(33.0), Value(38.0)})}), listed({Value(0.45), TX(1464)}), listed({Value(1.0), G.PANE_4085})})}; invoke(t213524, NM(1856), SITE(137302), t213525, uint32_t(4)); }); });
(void)({ const Value t213527 = P15_92162; ({ const Value t213528[] = {({ const Value t213529[] = {TX(10807)}; call(G.shut_4079, undefined, t213529, uint32_t(1)); }), listed({Value(15.0), Value(18.0), Value(20.0)}), Value(0.55)}; invoke(t213527, NM(121), SITE(137303), t213528, uint32_t(3)); }); });
(void)({ const Value t213530 = P15_92162; ({ const Value t213531[] = {({ const Value t213532[] = {TX(10808)}; call(G.shut_4079, undefined, t213532, uint32_t(1)); }), Value(1.5), TX(1477), Value(0.8)}; invoke(t213530, NM(198), SITE(137304), t213531, uint32_t(4)); }); });
for (Walk t213533(listed({Value((-60.0)), Value(14.0)})); t213533.next();) { Value x_92173 = t213533.now();
(void)({ const Value t213534 = P15_92162; ({ const Value t213535[] = {glue({TX(1694), x_92173, TX(10809), add(x_92173, Value(34.0)), TX(10810)}), Value(1.1), TX(1477), Value(0.9)}; invoke(t213534, NM(198), SITE(137305), t213535, uint32_t(4)); }); });
}
Value v_92165 = ({ const Value t213536[] = {TX(10811)}; call(G.half2_4077, undefined, t213536, uint32_t(1)); });
(void)({ const Value t213537 = P15_92162; ({ const Value t213538[] = {v_92165, TX(1476)}; invoke(t213537, NM(196), SITE(137306), t213538, uint32_t(2)); }); });
(void)({ const Value t213539 = P15_92162; ({ const Value t213540[] = {v_92165, Value(245.0), Value(268.4), listed({listed({Value(0.0), listed({Value(58.0), Value(66.0), Value(71.0)})}), listed({Value(0.4), listed({Value(120.0), Value(130.0), Value(136.0)})}), listed({Value(0.52), listed({Value(86.0), Value(98.0), Value(106.0)})}), listed({Value(0.8), TX(1476)}), listed({Value(1.0), TX(1628)})})}; invoke(t213539, NM(251), SITE(137307), t213540, uint32_t(4)); }); });
(void)({ const Value t213541 = P15_92162; ({ const Value t213542[] = {v_92165, Value(0.6), TX(1477), Value(0.6)}; invoke(t213541, NM(198), SITE(137308), t213542, uint32_t(4)); }); });
for (Walk t213543(listed({Value(0.0), Value(30.0), Value(60.0)})); t213543.next();) { Value x_92174 = t213543.now();
{
Value q2_92175 = ({ const Value t213544[] = {x_92174, Value((276.4 - (num(x_92174) * 0.03))), Value(4.4), Value(2.6)}; call(G.ov2_4081, undefined, t213544, uint32_t(4)); });
(void)({ const Value t213545 = P15_92162; const Value t213546 = element(t213545, (truthy(x_92174) ? TX(613) : TX(1400))); ({ const Value t213547[] = {q2_92175, (truthy(({ const Value t213548[] = {P15_92162}; call(G.LIT4_4092, undefined, t213548, uint32_t(1)); })) ? listed({Value(255.0), Value(186.0), Value(84.0)}) : TX(1479))}; call(t213546, t213545, t213547, uint32_t(2)); }); });
(void)({ const Value t213549 = P15_92162; const Value t213550 = element(t213549, (truthy(x_92174) ? TX(8938) : TX(2421))); ({ const Value t213551[] = {q2_92175, Value(0.5), TX(1477), Value(0.6)}; call(t213550, t213549, t213551, uint32_t(4)); }); });
}
}
(void)({ const Value t213552 = P15_92162; ({ const Value t213553[] = {({ const Value t213554[] = {Value(40.0), Value(285.0), Value(6.4)}; call(G.ov2_4081, undefined, t213554, uint32_t(3)); }), TX(1476)}; invoke(t213552, NM(121), SITE(137309), t213553, uint32_t(2)); }); });
(void)({ const Value t213555 = P15_92162; ({ const Value t213556[] = {({ const Value t213557[] = {Value(40.0), Value(285.0), Value(6.4)}; call(G.ov2_4081, undefined, t213557, uint32_t(3)); }), Value(278.0), Value(292.0), listed({listed({Value(0.0), listed({Value(58.0), Value(66.0), Value(71.0)}), Value(0.8)}), listed({Value(1.0), TX(1628), Value(0.5)})})}; invoke(t213555, NM(1856), SITE(137310), t213556, uint32_t(4)); }); });
(void)({ const Value t213558 = P15_92162; ({ const Value t213559[] = {({ const Value t213560[] = {Value(40.0), Value(285.0), Value(4.4)}; call(G.ov2_4081, undefined, t213560, uint32_t(3)); }), listed({Value(40.0), Value(45.0), Value(49.0)})}; invoke(t213558, NM(121), SITE(137311), t213559, uint32_t(2)); }); });
(void)({ const Value t213561 = P15_92162; ({ const Value t213562[] = {({ const Value t213563[] = {Value(40.0), Value(285.0), Value(6.4)}; call(G.ov2_4081, undefined, t213563, uint32_t(3)); }), Value(0.5), TX(1477), Value(0.6)}; invoke(t213561, NM(1855), SITE(137312), t213562, uint32_t(4)); }); });
(void)({ const Value t213564 = P15_92162; ({ const Value t213565[] = {TX(10812), Value(1.8), TX(1476), Value(1.0)}; invoke(t213564, NM(1855), SITE(137313), t213565, uint32_t(4)); }); });
(void)({ const Value t213566 = P15_92162; ({ const Value t213567[] = {TX(10813), Value(1.8), TX(1476), Value(1.0)}; invoke(t213566, NM(1855), SITE(137314), t213567, uint32_t(4)); }); });
(void)({ const Value t213568 = P15_92162; ({ const Value t213569[] = {({ const Value t213570[] = {Value(118.6), Value(206.0), Value(18.0), Value(47.0), Value(2.6)}; call(G.box6_4082, undefined, t213570, uint32_t(5)); }), TX(1476)}; invoke(t213568, NM(121), SITE(137315), t213569, uint32_t(2)); }); });
(void)({ const Value t213571[] = {P15_92162, Value(118.6), Value(206.0), Value(18.0), Value(47.0)}; call(G.CHROME_4101, undefined, t213571, uint32_t(5)); });
(void)({ const Value t213572 = P15_92162; ({ const Value t213573[] = {({ const Value t213574[] = {Value(118.6), Value(206.0), Value(18.0), Value(47.0), Value(2.6)}; call(G.box6_4082, undefined, t213574, uint32_t(5)); }), Value(0.6), TX(1477), Value(0.6)}; invoke(t213572, NM(1855), SITE(137316), t213573, uint32_t(4)); }); });
(void)({ const Value t213575 = P15_92162; ({ const Value t213576[] = {({ const Value t213577[] = {Value(68.0), Value(110.0), Value(34.0), Value(84.0), Value(4.0)}; call(G.box6_4082, undefined, t213577, uint32_t(5)); }), TX(1476)}; invoke(t213575, NM(121), SITE(137317), t213576, uint32_t(2)); }); });
(void)({ const Value t213578[] = {P15_92162, Value(68.0), Value(112.0), Value(34.0), Value(62.0)}; call(G.CHROME_4101, undefined, t213578, uint32_t(5)); });
(void)({ const Value t213579 = P15_92162; ({ const Value t213580[] = {({ const Value t213581[] = {Value(68.0), Value(174.0), Value(34.0), Value(17.0)}; call(G.box6_4082, undefined, t213581, uint32_t(4)); }), listed({Value(26.0), Value(29.0), Value(31.0)})}; invoke(t213579, NM(121), SITE(137318), t213580, uint32_t(2)); }); });
{ double y_92176 = 176.0;
for (; (y_92176 < 190.0); (void)(y_92176 = (y_92176 + 2.6))) {
(void)({ const Value t213583 = P15_92162; ({ const Value t213584[] = {glue({TX(10814), ({ const Value t213585[] = {Value(y_92176)}; call(G.R_4073, undefined, t213585, uint32_t(1)); }), TX(10815)}), Value(0.6), listed({Value(84.0), Value(91.0), Value(96.0)}), Value(0.7)}; invoke(t213583, NM(1855), SITE(137319), t213584, uint32_t(4)); }); });
} }
(void)({ const Value t213586 = P15_92162; ({ const Value t213587[] = {({ const Value t213588[] = {Value(66.6), Value(190.6), Value(36.8), Value(4.4), Value(2.0)}; call(G.box6_4082, undefined, t213588, uint32_t(5)); }), TX(2576)}; invoke(t213586, NM(121), SITE(137320), t213587, uint32_t(2)); }); });
(void)({ const Value t213589 = P15_92162; ({ const Value t213590[] = {({ const Value t213591[] = {Value(66.6), Value(190.6), Value(36.8), Value(4.4), Value(2.0)}; call(G.box6_4082, undefined, t213591, uint32_t(5)); }), Value(190.0), Value(195.0), listed({listed({Value(0.0), TX(1477), Value(0.3)}), listed({Value(1.0), TX(1628), Value(0.5)})})}; invoke(t213589, NM(1856), SITE(137321), t213590, uint32_t(4)); }); });
for (Walk t213592(listed({Value(118.0), Value(141.0), Value(174.0)})); t213592.next();) { Value y_92177 = t213592.now();
(void)({ const Value t213593 = P15_92162; ({ const Value t213594[] = {glue({TX(10816), y_92177, TX(10817)}), Value(0.8), TX(1477), Value(0.5)}; invoke(t213593, NM(1855), SITE(137322), t213594, uint32_t(4)); }); });
}
Value h4_92166 = ({ const Value t213595[] = {TX(10818)}; call(G.half2_4077, undefined, t213595, uint32_t(1)); });
(void)({ const Value t213596 = P15_92162; ({ const Value t213597[] = {h4_92166}; invoke(t213596, NM(196), SITE(137323), t213597, uint32_t(1)); }); });
(void)({ const Value t213598 = P15_92162; ({ const Value t213599[] = {h4_92166, Value(96.0), Value(202.0), listed({listed({Value(0.0), TX(1816), Value(0.6)}), listed({Value(0.8), TX(1816), Value(0.1)}), listed({Value(1.0), TX(1409), Value(0.7)})})}; invoke(t213598, NM(251), SITE(137324), t213599, uint32_t(4)); }); });
(void)({ const Value t213600 = P15_92162; ({ const Value t213601[] = {h4_92166, Value((-67.0)), Value(67.0), listed({listed({Value(0.0), TX(1816), Value(0.5)}), listed({Value(0.06), TX(1409), Value(0.3)}), listed({Value(0.12), TX(1816), Value(0.1)}), listed({Value(0.88), TX(1816), Value(0.1)}), listed({Value(0.94), TX(1409), Value(0.3)}), listed({Value(1.0), TX(1816), Value(0.5)})})}; invoke(t213600, NM(1854), SITE(137325), t213601, uint32_t(4)); }); });
(void)({ const Value t213602 = P15_92162; ({ const Value t213603[] = {h4_92166, Value(0.7), TX(2550), Value(0.75)}; invoke(t213602, NM(198), SITE(137326), t213603, uint32_t(4)); }); });
Value w_92167 = ({ const Value t213604[] = {TX(10819)}; call(G.shut_4079, undefined, t213604, uint32_t(1)); });
(void)({ const Value t213605 = P15_92162; ({ const Value t213606[] = {w_92167}; invoke(t213605, NM(121), SITE(137327), t213606, uint32_t(1)); }); });
(void)({ const Value t213607 = P15_92162; ({ const Value t213608[] = {w_92167, Value(70.0), Value(119.0), listed({listed({Value(0.0), TX(1816), Value(0.7)}), listed({Value(0.5), TX(1816), Value(0.2)}), listed({Value(0.85), TX(1409), Value(0.25)}), listed({Value(1.0), TX(1409), Value(0.9)})})}; invoke(t213607, NM(1856), SITE(137328), t213608, uint32_t(4)); }); });
(void)({ const Value t213609 = P15_92162; ({ const Value t213610[] = {w_92167, Value(0.7), TX(2550), Value(0.75)}; invoke(t213609, NM(1855), SITE(137329), t213610, uint32_t(4)); }); });
Value g_92168 = ({ const Value t213611[] = {TX(10820)}; call(G.half2_4077, undefined, t213611, uint32_t(1)); });
(void)({ const Value t213612 = P15_92162; ({ const Value t213613[] = {g_92168, TX(1476)}; invoke(t213612, NM(196), SITE(137330), t213613, uint32_t(2)); }); });
(void)({ const Value t213614 = P15_92162; ({ const Value t213615[] = {g_92168, Value((-58.0)), Value(58.0), listed({listed({Value(0.0), listed({Value(70.0), Value(78.0), Value(84.0)})}), listed({Value(0.04), TX(1628)}), listed({Value(0.09), listed({Value(120.0), Value(130.0), Value(136.0)})}), listed({Value(0.5), TX(1476)}), listed({Value(0.91), listed({Value(120.0), Value(130.0), Value(136.0)})}), listed({Value(0.96), TX(1628)}), listed({Value(1.0), listed({Value(70.0), Value(78.0), Value(84.0)})})})}; invoke(t213614, NM(1854), SITE(137331), t213615, uint32_t(4)); }); });
(void)({ const Value t213616 = P15_92162; ({ const Value t213617[] = {g_92168, Value(82.0), Value(198.0), listed({listed({Value(0.0), TX(1477), Value(0.3)}), listed({Value(0.4), TX(1477), Value(0.0)}), listed({Value(0.88), TX(1628), Value(0.0)}), listed({Value(1.0), TX(1628), Value(0.7)})})}; invoke(t213616, NM(251), SITE(137332), t213617, uint32_t(4)); }); });
(void)({ const Value t213618 = P15_92162; ({ const Value t213619[] = {g_92168, Value(0.7), TX(1477), Value(0.6)}; invoke(t213618, NM(198), SITE(137333), t213619, uint32_t(4)); }); });
Value n3_92169 = ({ const Value t213620[] = {TX(10821)}; call(G.half2_4077, undefined, t213620, uint32_t(1)); });
(void)({ const Value t213621 = P15_92162; ({ const Value t213622[] = {n3_92169, TX(1477)}; invoke(t213621, NM(196), SITE(137334), t213622, uint32_t(2)); }); });
(void)({ const Value t213623 = P15_92162; ({ const Value t213624[] = {n3_92169, Value(86.0), Value(187.0), listed({listed({Value(0.0), listed({Value(26.0), Value(29.0), Value(31.0)})}), listed({Value(1.0), listed({Value(62.0), Value(68.0), Value(72.0)})})})}; invoke(t213623, NM(251), SITE(137335), t213624, uint32_t(4)); }); });
{ double y_92178 = 88.0;
for (; (y_92178 < 186.0); (void)(y_92178 = (y_92178 + 1.9))) {
(void)({ const Value t213626 = P15_92162; ({ const Value t213627[] = {glue({TX(10822), ({ const Value t213628[] = {Value(y_92178)}; call(G.R_4073, undefined, t213628, uint32_t(1)); }), TX(10823)}), Value(0.4), listed({Value(120.0), Value(128.0), Value(133.0)}), Value(0.4)}; invoke(t213626, NM(198), SITE(137336), t213627, uint32_t(4)); }); });
} }
{ double x_92179 = 1.9;
for (; (x_92179 < 49.0); (void)(x_92179 = (x_92179 + 1.9))) {
(void)({ const Value t213630 = P15_92162; ({ const Value t213631[] = {glue({TX(1694), ({ const Value t213632[] = {Value(x_92179)}; call(G.R_4073, undefined, t213632, uint32_t(1)); }), TX(10824), Value(((x_92179 > 44.0) ? 181.0 : 185.6))}), Value(0.3), listed({Value(120.0), Value(128.0), Value(133.0)}), Value(0.35)}; invoke(t213630, NM(1855), SITE(137337), t213631, uint32_t(4)); }); });
} }
for (Walk t213633(listed({Value(0.0), Value(12.3), Value(24.6), Value(36.9)})); t213633.next();) { Value x_92180 = t213633.now();
{
(void)({ const Value t213634 = P15_92162; ({ const Value t213635[] = {glue({TX(1694), x_92180, TX(10825)}), Value(2.4), TX(1477), Value(0.6)}; invoke(t213634, NM(1855), SITE(137338), t213635, uint32_t(4)); }); });
(void)({ const Value t213636 = P15_92162; ({ const Value t213637[] = {glue({TX(1694), x_92180, TX(10825)}), Value(1.9), TX(2576), Value(1.0)}; invoke(t213636, NM(1855), SITE(137339), t213637, uint32_t(4)); }); });
(void)({ const Value t213638 = P15_92162; ({ const Value t213639[] = {glue({TX(1694), Value((num(x_92180) - 0.3)), TX(10825)}), Value(0.6), TX(1628), Value(0.5)}; invoke(t213638, NM(1855), SITE(137340), t213639, uint32_t(4)); }); });
}
}
(void)({ const Value t213640 = P15_92162; ({ const Value t213641[] = {n3_92169, Value(0.5), TX(1477), Value(0.8)}; invoke(t213640, NM(198), SITE(137341), t213641, uint32_t(4)); }); });
(void)({ const Value t213642 = P15_92162; ({ const Value t213643[] = {({ const Value t213644[] = {Value(0.0), Value(192.0), Value(8.0), Value(2.8)}; call(G.ov2_4081, undefined, t213644, uint32_t(4)); }), listed({Value(150.0), Value(160.0), Value(166.0)})}; invoke(t213642, NM(196), SITE(137342), t213643, uint32_t(2)); }); });
(void)({ const Value t213645 = P15_92162; ({ const Value t213646[] = {({ const Value t213647[] = {Value(0.0), Value(192.0), Value(8.0), Value(2.8)}; call(G.ov2_4081, undefined, t213647, uint32_t(4)); }), Value(0.4), TX(1477), Value(0.6)}; invoke(t213645, NM(198), SITE(137343), t213646, uint32_t(4)); }); });
Value o_92170 = ({ const Value t213648[] = {TX(10826)}; call(G.shut_4079, undefined, t213648, uint32_t(1)); });
(void)({ const Value t213649 = P15_92162; ({ const Value t213650[] = {o_92170, TX(1476)}; invoke(t213649, NM(121), SITE(137344), t213650, uint32_t(2)); }); });
(void)({ const Value t213651 = P15_92162; ({ const Value t213652[] = {o_92170, Value(100.0), Value(121.0), listed({listed({Value(0.0), listed({Value(58.0), Value(66.0), Value(71.0)}), Value(0.9)}), listed({Value(0.55), TX(1476), Value(0.0)}), listed({Value(1.0), TX(1628), Value(0.7)})})}; invoke(t213651, NM(1856), SITE(137345), t213652, uint32_t(4)); }); });
(void)({ const Value t213653 = P15_92162; ({ const Value t213654[] = {o_92170, Value(0.6), TX(1477), Value(0.6)}; invoke(t213653, NM(1855), SITE(137346), t213654, uint32_t(4)); }); });
(void)({ const Value t213655 = P15_92162; ({ const Value t213656[] = {({ const Value t213657[] = {TX(10827)}; call(G.shut_4079, undefined, t213657, uint32_t(1)); }), listed({Value(40.0), Value(45.0), Value(49.0)})}; invoke(t213655, NM(121), SITE(137347), t213656, uint32_t(2)); }); });
(void)({ const Value t213658 = P15_92162; ({ const Value t213659[] = {TX(8932), ({ const Value t213660[] = {TX(10828)}; call(G.shut_4079, undefined, t213660, uint32_t(1)); }), listed({Value(140.0), Value(149.0), Value(154.0)})}; invoke(t213658, NM(272), SITE(137348), t213659, uint32_t(3)); }); });
(void)({ const Value t213661 = P15_92162; ({ const Value t213662[] = {TX(202), ({ const Value t213663[] = {TX(10829)}; call(G.shut_4079, undefined, t213663, uint32_t(1)); }), listed({Value(152.0), Value(161.0), Value(166.0)})}; invoke(t213661, NM(272), SITE(137349), t213662, uint32_t(3)); }); });
(void)({ const Value t213664 = P15_92162; ({ const Value t213665[] = {TX(1905), ({ const Value t213666[] = {TX(10830)}; call(G.shut_4079, undefined, t213666, uint32_t(1)); }), listed({Value(206.0), Value(120.0), Value(40.0)})}; invoke(t213664, NM(272), SITE(137350), t213665, uint32_t(3)); }); });
(void)({ const Value t213667 = P15_92162; ({ const Value t213668[] = {({ const Value t213669[] = {Value(87.6), Value(110.8), Value(5.4)}; call(G.ov2_4081, undefined, t213669, uint32_t(3)); }), Value(0.4), TX(2555), Value(0.5)}; invoke(t213667, NM(1855), SITE(137351), t213668, uint32_t(4)); }); });
(void)({ const Value t213670 = P15_92162; ({ const Value t213671[] = {({ const Value t213672[] = {Value(72.4), Value(110.8), Value(4.9)}; call(G.ov2_4081, undefined, t213672, uint32_t(3)); }), Value(0.4), TX(2555), Value(0.5)}; invoke(t213670, NM(1855), SITE(137352), t213671, uint32_t(4)); }); });
(void)({ const Value t213673 = P15_92162; ({ const Value t213674[] = {({ const Value t213675[] = {TX(10831)}; call(G.shut_4079, undefined, t213675, uint32_t(1)); }), Value(104.0), Value(118.0), listed({listed({Value(0.0), TX(1477), Value(0.3)}), listed({Value(0.6), TX(1477), Value(0.0)}), listed({Value(1.0), TX(1628), Value(0.3)})})}; invoke(t213673, NM(1856), SITE(137353), t213674, uint32_t(4)); }); });
Value u_92171 = ({ const Value t213676[] = {TX(10832)}; call(G.half2_4077, undefined, t213676, uint32_t(1)); });
(void)({ const Value t213677 = P15_92162; ({ const Value t213678[] = {u_92171, TX(1476)}; invoke(t213677, NM(196), SITE(137354), t213678, uint32_t(2)); }); });
(void)({ const Value t213679 = P15_92162; ({ const Value t213680[] = {u_92171, Value(27.0), Value(80.0), listed({listed({Value(0.0), listed({Value(54.0), Value(58.0), Value(60.0)})}), listed({Value(0.34), listed({Value(96.0), Value(102.0), Value(104.0)})}), listed({Value(0.46), listed({Value(60.0), Value(70.0), Value(76.0)})}), listed({Value(0.5), listed({Value(150.0), Value(164.0), Value(174.0)})}), listed({Value(0.85), listed({Value(204.0), Value(214.0), Value(220.0)})}), listed({Value(1.0), TX(1628)})})}; invoke(t213679, NM(251), SITE(137355), t213680, uint32_t(4)); }); });
(void)({ const Value t213681 = P15_92162; ({ const Value t213682[] = {u_92171, Value((-122.0)), Value(122.0), listed({listed({Value(0.0), TX(1477), Value(0.4)}), listed({Value(0.08), TX(1477), Value(0.0)}), listed({Value(0.92), TX(1477), Value(0.0)}), listed({Value(1.0), TX(1477), Value(0.4)})})}; invoke(t213681, NM(1854), SITE(137356), t213682, uint32_t(4)); }); });
(void)({ const Value t213683 = P15_92162; ({ const Value t213684[] = {u_92171, Value(0.7), TX(1477), Value(0.65)}; invoke(t213683, NM(198), SITE(137357), t213684, uint32_t(4)); }); });
(void)({ const Value t213685 = P15_92162; ({ const Value t213686[] = {({ const Value t213687[] = {Value(37.0), Value(64.0), Value(6.0), Value(6.0), Value(0.6)}; call(G.box6_4082, undefined, t213687, uint32_t(5)); }), listed({Value(30.0), Value(33.0), Value(36.0)})}; invoke(t213685, NM(121), SITE(137358), t213686, uint32_t(2)); }); });
(void)({ const Value t213688 = P15_92162; ({ const Value t213689[] = {({ const Value t213690[] = {Value(37.0), Value(64.0), Value(6.0), Value(6.0), Value(0.6)}; call(G.box6_4082, undefined, t213690, uint32_t(5)); }), Value(0.5), TX(2576), Value(0.8)}; invoke(t213688, NM(1855), SITE(137359), t213689, uint32_t(4)); }); });
for (Walk t213691(listed({listed({Value(20.0), Value(57.0)}), listed({Value(20.0), Value(45.0)}), listed({Value(98.0), Value(57.0)}), listed({Value(98.0), Value(45.0)})})); t213691.next();) { const Value t213692 = listOf(t213691.now()); Value x_92181 = element(t213692, 0.0); Value y_92182 = element(t213692, 1.0);
(void)({ const Value t213693 = P15_92162; ({ const Value t213694[] = {({ const Value t213695[] = {x_92181, y_92182, Value(1.0)}; call(G.ov2_4081, undefined, t213695, uint32_t(3)); }), listed({Value(96.0), Value(103.0), Value(108.0)})}; invoke(t213693, NM(121), SITE(137360), t213694, uint32_t(2)); }); });
}
(void)({ const Value t213696 = P15_92162; ({ const Value t213697[] = {Value(0.0), Value(53.0), Value(30.0), Value(15.0)}; invoke(t213696, NM(600), SITE(137361), t213697, uint32_t(4)); }); });
return undefined;
}
// band5 128086
Value w15627(const Call& c) { (void)c;     Value P15_92354 = c[0]; Value d_92355 = c[1]; Value y02_92356 = c[2]; Value ym_92357 = c[3]; Value y12_92358 = c[4]; Value col_92359 = c[5]; Value a2_92360 = c[6]; 
return ({ const Value t215008 = P15_92354; ({ const Value t215009[] = {d_92355, y02_92356, y12_92358, listed({listed({Value(0.0), col_92359, Value(0.0)}), listed({Value(({ double t215010 = (num(ym_92357) - num(y02_92356)); (t215010 / (num(y12_92358) - num(y02_92356))); })), col_92359, a2_92360}), listed({Value(1.0), col_92359, Value(0.0)})})}; invoke(t215008, NM(251), SITE(137798), t215009, uint32_t(4)); }); });
}
// front 129161
Value w15670(const Call& c) { Globals& G = *now_; (void)c;     Value P15_92591 = c[0]; 
Value D10_92592 = ({ const Value t216771[] = {G.F22_4151}; call(G.sym_4128, undefined, t216771, uint32_t(1)); }); Value R4_92593 = ({ const Value t216772[] = {TX(11461)}; call(G.sym_4128, undefined, t216772, uint32_t(1)); });
(void)({ const Value t216773 = P15_92591; ({ const Value t216774[] = {Value(69.6), Value(32.5), Value(17.5)}; invoke(t216773, NM(568), SITE(138504), t216774, uint32_t(3)); }); });
(void)({ const Value t216775[] = {P15_92591, Value(123.0), Value(14.0), Value(36.0)}; call(G.under9_4134, undefined, t216775, uint32_t(4)); });
(void)({ const Value t216776 = P15_92591; ({ const Value t216777[] = {D10_92592}; invoke(t216776, NM(196), SITE(138505), t216777, uint32_t(1)); }); });
(void)({ const Value t216778[] = {P15_92591, D10_92592, Value(86.0), Value(34.0), Value(182.0)}; call(G.round12_4132, undefined, t216778, uint32_t(5)); });
(void)({ const Value t216779[] = {P15_92591, D10_92592, Value(88.0), Value(104.0), Value(126.0), TX(1409), Value(0.2)}; call(G.band5_4133, undefined, t216779, uint32_t(7)); });
(void)({ const Value t216780 = P15_92591; ({ const Value t216781[] = {R4_92593, TX(2607)}; invoke(t216780, NM(196), SITE(138506), t216781, uint32_t(2)); }); });
(void)({ const Value t216782 = P15_92591; ({ const Value t216783[] = {R4_92593, Value(178.0), Value(195.0), listed({listed({Value(0.0), TX(1470), Value(0.3)}), listed({Value(0.5), TX(1470), Value(0.0)}), listed({Value(1.0), TX(1409), Value(0.5)})})}; invoke(t216782, NM(251), SITE(138507), t216783, uint32_t(4)); }); });
(void)({ const Value t216784 = P15_92591; ({ const Value t216785[] = {TX(11462), Value(0.8), TX(2550), Value(0.6)}; invoke(t216784, NM(198), SITE(138508), t216785, uint32_t(4)); }); });
Value W9_92594 = TX(11463);
(void)({ const Value t216786[] = {P15_92591, W9_92594, TX(11464), Value(133.0), Value(175.0), listed({listed({Value(36.0), Value(146.0), Value(40.0), Value(16.0)})})}; call(G.pane6_4135, undefined, t216786, uint32_t(6)); });
(void)({ const Value t216787 = P15_92591; ({ const Value t216788[] = {W9_92594, Value(0.6), TX(2594), Value(0.7)}; invoke(t216787, NM(198), SITE(138509), t216788, uint32_t(4)); }); });
(void)({ const Value t216789 = P15_92591; ({ const Value t216790[] = {W9_92594, Value(0.25), TX(2550), Value(0.4)}; invoke(t216789, NM(198), SITE(138510), t216790, uint32_t(4)); }); });
(void)({ const Value t216791 = P15_92591; ({ const Value t216792[] = {({ const Value t216793[] = {Value(0.0), Value(167.6), Value(18.0), Value(5.6), Value(1.6)}; call(G.box7_4131, undefined, t216793, uint32_t(5)); }), TX(1477), Value(0.8)}; invoke(t216791, NM(196), SITE(138511), t216792, uint32_t(3)); }); });
(void)({ const Value t216794 = P15_92591; ({ const Value t216795[] = {TX(11465), Value(0.9), TX(2594), Value(0.95)}; invoke(t216794, NM(198), SITE(138512), t216795, uint32_t(4)); }); });
(void)({ const Value t216796 = P15_92591; ({ const Value t216797[] = {TX(11466), Value(0.9), TX(2594), Value(0.95)}; invoke(t216796, NM(198), SITE(138513), t216797, uint32_t(4)); }); });
for (Walk t216798(listed({Value(11.0), Value(57.0)})); t216798.next();) { Value x_92598 = t216798.now();
(void)({ const Value t216799 = P15_92591; ({ const Value t216800[] = {({ const Value t216801[] = {x_92598, Value(131.6), Value(1.3)}; call(G.ell_4130, undefined, t216801, uint32_t(3)); }), TX(2594)}; invoke(t216799, NM(196), SITE(138514), t216800, uint32_t(2)); }); });
}
(void)({ const Value t216802 = P15_92591; ({ const Value t216803[] = {TX(11467), Value(0.45), TX(2550), Value(0.45)}; invoke(t216802, NM(1855), SITE(138515), t216803, uint32_t(4)); }); });
(void)({ const Value t216804 = P15_92591; ({ const Value t216805[] = {TX(11468), Value(118.0), Value(128.0), listed({listed({Value(0.0), TX(1409), Value(0.0)}), listed({Value(1.0), TX(1409), Value(0.4)})})}; invoke(t216804, NM(251), SITE(138516), t216805, uint32_t(4)); }); });
(void)({ const Value t216806 = P15_92591; ({ const Value t216807[] = {TX(11469), Value(0.45), TX(1470), Value(0.6)}; invoke(t216806, NM(198), SITE(138517), t216807, uint32_t(4)); }); });
(void)({ const Value t216808 = P15_92591; ({ const Value t216809[] = {TX(11470), Value(0.4), TX(1470), Value(0.55)}; invoke(t216808, NM(198), SITE(138518), t216809, uint32_t(4)); }); });
Value G17_92595 = TX(11471);
(void)({ const Value t216810 = P15_92591; ({ const Value t216811[] = {G17_92595}; invoke(t216810, NM(196), SITE(138519), t216811, uint32_t(1)); }); });
(void)({ const Value t216812 = P15_92591; ({ const Value t216813[] = {G17_92595, Value(110.0), Value(125.0), listed({listed({Value(0.0), TX(1409), Value(0.2)}), listed({Value(1.0), TX(1470), Value(0.3)})})}; invoke(t216812, NM(251), SITE(138520), t216813, uint32_t(4)); }); });
(void)({ const Value t216814 = P15_92591; ({ const Value t216815[] = {G17_92595, Value(0.8), TX(2594), Value(0.8)}; invoke(t216814, NM(198), SITE(138521), t216815, uint32_t(4)); }); });
(void)({ const Value t216816 = P15_92591; ({ const Value t216817[] = {G17_92595, Value(0.3), TX(2550), Value(0.5)}; invoke(t216816, NM(198), SITE(138522), t216817, uint32_t(4)); }); });
{ double x_92599 = 6.0;
for (; (x_92599 < 58.0); (void)(x_92599 = (x_92599 + 2.3))) {
(void)({ const Value t216819 = P15_92591; ({ const Value t216820[] = {glue({TX(1694), Value(x_92599), TX(11472), Value(x_92599), TX(9076)}), Value(1.2), TX(1477), Value(1.0)}; invoke(t216819, NM(1855), SITE(138523), t216820, uint32_t(4)); }); });
} }
(void)({ const Value t216821 = P15_92591; ({ const Value t216822[] = {({ const Value t216823[] = {Value(0.0), Value(92.4), Value(15.6)}; call(G.ell_4130, undefined, t216823, uint32_t(3)); }), TX(1470), Value(0.35)}; invoke(t216821, NM(196), SITE(138524), t216822, uint32_t(3)); }); });
(void)({ const Value t216824 = P15_92591; ({ const Value t216825[] = {({ const Value t216826[] = {Value(0.0), Value(92.8), Value(15.2)}; call(G.ell_4130, undefined, t216826, uint32_t(3)); })}; invoke(t216824, NM(196), SITE(138525), t216825, uint32_t(1)); }); });
(void)({ const Value t216827 = P15_92591; ({ const Value t216828[] = {({ const Value t216829[] = {Value(0.0), Value(92.8), Value(14.6)}; call(G.ell_4130, undefined, t216829, uint32_t(3)); }), Value(1.6), TX(2594), Value(0.95)}; invoke(t216827, NM(198), SITE(138526), t216828, uint32_t(4)); }); });
(void)({ const Value t216830 = P15_92591; ({ const Value t216831[] = {({ const Value t216832[] = {Value(0.0), Value(92.8), Value(15.6)}; call(G.ell_4130, undefined, t216832, uint32_t(3)); }), Value(0.3), TX(2550), Value(0.5)}; invoke(t216830, NM(198), SITE(138527), t216831, uint32_t(4)); }); });
(void)({ const Value t216833 = P15_92591; ({ const Value t216834[] = {({ const Value t216835[] = {Value(62.4), Value(83.4), Value(12.0), Value(12.4)}; call(G.ell_4130, undefined, t216835, uint32_t(4)); }), TX(1470), Value(0.5)}; invoke(t216833, NM(121), SITE(138528), t216834, uint32_t(3)); }); });
(void)({ const Value t216836 = P15_92591; ({ const Value t216837[] = {({ const Value t216838[] = {Value(62.4), Value(84.0), Value(11.2)}; call(G.ell_4130, undefined, t216838, uint32_t(3)); }), TX(1476)}; invoke(t216836, NM(121), SITE(138529), t216837, uint32_t(2)); }); });
(void)({ const Value t216839 = P15_92591; ({ const Value t216840[] = {({ const Value t216841[] = {Value(62.4), Value(84.0), Value(11.2)}; call(G.ell_4130, undefined, t216841, uint32_t(3)); }), Value(0.4), TX(2550), Value(0.7)}; invoke(t216839, NM(1855), SITE(138530), t216840, uint32_t(4)); }); });
(void)({ const Value t216842 = P15_92591; ({ const Value t216843[] = {({ const Value t216844[] = {Value(62.4), Value(84.0), Value(9.4)}; call(G.ell_4130, undefined, t216844, uint32_t(3)); }), TX(2577)}; invoke(t216842, NM(121), SITE(138531), t216843, uint32_t(2)); }); });
(void)({ const Value t216845 = P15_92591; ({ const Value t216846[] = {TX(202), ({ const Value t216847[] = {Value(62.4), Value(84.0), Value(9.0)}; call(G.ell_4130, undefined, t216847, uint32_t(3)); }), listed({Value(204.0), Value(211.0), Value(212.0)})}; invoke(t216845, NM(272), SITE(138532), t216846, uint32_t(3)); }); });
{ double x_92600 = 55.6;
for (; (x_92600 < 70.0); (void)(x_92600 = (x_92600 + 1.9))) {
(void)({ const Value t216849 = P15_92591; ({ const Value t216850[] = {glue({TX(1694), Value(x_92600), TX(1), Value((84.0 - std::sqrt((79.0 - Jpow((x_92600 - 62.4), 2.0))))), TX(2547), Value(x_92600), TX(1), Value((84.0 + std::sqrt((79.0 - Jpow((x_92600 - 62.4), 2.0)))))}), Value(0.25), TX(2577), Value(0.6)}; invoke(t216849, NM(1855), SITE(138533), t216850, uint32_t(4)); }); });
} }
Value V4_92596 = ({ const Value t216851[] = {Value(63.0), Value(59.4), Value(23.0), Value(7.6), Value(1.2)}; call(G.box7_4131, undefined, t216851, uint32_t(5)); });
(void)({ const Value t216852 = P15_92591; ({ const Value t216853[] = {V4_92596, TX(2594)}; invoke(t216852, NM(121), SITE(138534), t216853, uint32_t(2)); }); });
(void)({ const Value t216854 = P15_92591; ({ const Value t216855[] = {V4_92596, Value(0.35), TX(2550), Value(0.7)}; invoke(t216854, NM(1855), SITE(138535), t216855, uint32_t(4)); }); });
(void)({ const Value t216856 = P15_92591; ({ const Value t216857[] = {TX(1905), ({ const Value t216858[] = {Value(63.0), Value(59.4), Value(20.0), Value(5.4), Value(0.8)}; call(G.box7_4131, undefined, t216858, uint32_t(5)); }), TX(1479)}; invoke(t216856, NM(272), SITE(138536), t216857, uint32_t(3)); }); });
{ double x_92601 = 55.0;
for (; (x_92601 < 72.0); (void)(x_92601 = (x_92601 + 2.0))) {
(void)({ const Value t216860 = P15_92591; ({ const Value t216861[] = {glue({TX(1694), Value(x_92601), TX(11473)}), Value(0.25), TX(2550), Value(0.25)}; invoke(t216860, NM(1855), SITE(138537), t216861, uint32_t(4)); }); });
} }
Value K_92597 = ({ const Value t216862[] = {TX(11474)}; call(G.sym_4128, undefined, t216862, uint32_t(1)); });
(void)({ const Value t216863 = P15_92591; ({ const Value t216864[] = {K_92597, listed({Value(226.0), Value(224.0), Value(216.0)})}; invoke(t216863, NM(196), SITE(138538), t216864, uint32_t(2)); }); });
(void)({ const Value t216865 = P15_92591; ({ const Value t216866[] = {K_92597, Value(33.0), Value(52.0), listed({listed({Value(0.0), TX(2550), Value(0.6)}), listed({Value(0.25), TX(2550), Value(0.22)}), listed({Value(0.5), TX(1628), Value(0.1)}), listed({Value(0.68), TX(1628), Value(0.5)}), listed({Value(0.82), TX(2550), Value(0.05)}), listed({Value(1.0), TX(1628), Value(0.2)})})}; invoke(t216865, NM(251), SITE(138539), t216866, uint32_t(4)); }); });
(void)({ const Value t216867 = P15_92591; ({ const Value t216868[] = {K_92597, Value(0.4), TX(2550), Value(0.7)}; invoke(t216867, NM(198), SITE(138540), t216868, uint32_t(4)); }); });
(void)({ const Value t216869 = P15_92591; ({ const Value t216870[] = {TX(11475), Value(0.4), TX(2550), Value(0.6)}; invoke(t216869, NM(1855), SITE(138541), t216870, uint32_t(4)); }); });
(void)({ const Value t216871 = P15_92591; ({ const Value t216872[] = {({ const Value t216873[] = {Value(0.0), Value(40.4), Value(53.4), Value(12.4), Value(0.6)}; call(G.box7_4131, undefined, t216873, uint32_t(5)); }), TX(1477)}; invoke(t216871, NM(196), SITE(138542), t216872, uint32_t(2)); }); });
(void)({ const Value t216874 = P15_92591; ({ const Value t216875[] = {Value(0.0), Value(40.4), Value(52.0), Value(11.0)}; invoke(t216874, NM(600), SITE(138543), t216875, uint32_t(4)); }); });
return undefined;
}
// mirror8 129699
Value w15709(const Call& c) { Globals& G = *now_; (void)c;     Value P15_92816 = c[0]; Value x_92817 = c[1]; Value y_92818 = c[2]; Value t217721 = c[3]; if (t217721.undef()) t217721 = Value(25.0); Value w_92819 = t217721; Value t217722 = c[4]; if (t217722.undef()) t217722 = Value(6.4); Value h4_92820 = t217722; 
(void)(y_92818 = add(y_92818, Value(7.0)));
(void)({ const Value t217723 = P15_92816; ({ const Value t217724[] = {({ const Value t217725[] = {x_92817, y_92818, w_92819, h4_92820, Value(2.4)}; call(G.rr_4162, undefined, t217725, uint32_t(5)); }), TX(1477)}; invoke(t217723, NM(196), SITE(138886), t217724, uint32_t(2)); }); });
(void)({ const Value t217726 = P15_92816; ({ const Value t217727[] = {({ const Value t217728[] = {add(x_92817, Value(1.0)), add(y_92818, Value(1.0)), Value((num(w_92819) - 2.0)), Value((num(h4_92820) - 2.0)), Value(1.8)}; call(G.rr_4162, undefined, t217728, uint32_t(5)); }), y_92818, add(y_92818, h4_92820), listed({listed({Value(0.0), listed({Value(44.0), Value(54.0), Value(58.0)})}), listed({Value(1.0), listed({Value(82.0), Value(98.0), Value(106.0)})})})}; invoke(t217726, NM(251), SITE(138887), t217727, uint32_t(4)); }); });
(void)({ const Value t217729 = P15_92816; ({ const Value t217730[] = {glue({TX(1694), Value((num(add(x_92817, Value((num(w_92819) / 2.0)))) - 1.4)), TX(1), Value((num(add(y_92818, h4_92820)) - 0.5)), TX(11634)}), TX(1477)}; invoke(t217729, NM(196), SITE(138888), t217730, uint32_t(2)); }); });
return undefined;
}
// rear 130839
Value w15751(const Call& c) { Globals& G = *now_; (void)c;     Value P15_93044 = c[0]; 
(void)({ const Value t219707 = P15_93044; ({ const Value t219708[] = {Value(73.6), Value(31.4), Value(23.2)}; invoke(t219707, NM(568), SITE(139649), t219708, uint32_t(3)); }); });
(void)({ const Value t219709 = P15_93044; ({ const Value t219710[] = {TX(12035), TX(1477)}; invoke(t219709, NM(196), SITE(139650), t219710, uint32_t(2)); }); });
(void)({ const Value t219711[] = {P15_93044, ({ const Value t219712[] = {G.S322_4185}; call(G.hull5_4160, undefined, t219712, uint32_t(1)); }), Value(86.0), Value(134.2), made(SHAPE(2131), {Value(0.3)})}; call(G.shell3_4164, undefined, t219711, uint32_t(5)); });
(void)({ const Value t219713[] = {P15_93044, ({ const Value t219714[] = {listed({listed({Value(0.0), Value(90.0)}), listed({Value(66.0), Value(89.0), Value(1.0)}), listed({Value(67.4), Value(91.4), Value(1.0)}), listed({Value(58.0), Value(115.6)}), listed({Value(54.0), Value(123.6)}), listed({Value(49.0), Value(126.4)}), listed({Value(0.0), Value(128.0)})})}; call(G.hull5_4160, undefined, t219714, uint32_t(1)); }), ({ const Value t219715[] = {listed({listed({Value(0.0), Value(92.0)}), listed({Value(63.4), Value(91.0), Value(1.0)}), listed({Value(55.4), Value(113.4)}), listed({Value(51.4), Value(121.8)}), listed({Value(47.0), Value(124.4)}), listed({Value(0.0), Value(126.0)})})}; call(G.hull5_4160, undefined, t219715, uint32_t(1)); }), Value(91.0), Value(126.0), listed({listed({Value(20.0), Value(92.0), Value(21.0), Value(14.0)})})}; call(G.pane7_4165, undefined, t219713, uint32_t(6)); });
Value l_93045 = ({ const Value t219716[] = {listed({listed({Value(0.0), Value(120.4)}), listed({Value(40.0), Value(119.8)}), listed({Value(53.4), Value(118.6), Value(1.0)}), listed({Value(51.0), Value(125.0)}), listed({Value(47.0), Value(127.0)}), listed({Value(0.0), Value(128.4)})})}; call(G.hull5_4160, undefined, t219716, uint32_t(1)); });
(void)({ const Value t219717 = P15_93044; ({ const Value t219718[] = {l_93045, TX(1499)}; invoke(t219717, NM(196), SITE(139651), t219718, uint32_t(2)); }); });
(void)({ const Value t219719 = P15_93044; ({ const Value t219720[] = {l_93045, Value(118.0), Value(128.4), listed({listed({Value(0.0), TX(1816), Value(0.7)}), listed({Value(0.5), TX(1470), Value(0.1)}), listed({Value(1.0), TX(1409), Value(0.7)})})}; invoke(t219719, NM(251), SITE(139652), t219720, uint32_t(4)); }); });
(void)({ const Value t219721 = P15_93044; ({ const Value t219722[] = {l_93045, Value(0.4), TX(2550), Value(0.7)}; invoke(t219721, NM(198), SITE(139653), t219722, uint32_t(4)); }); });
(void)({ const Value t219723 = P15_93044; ({ const Value t219724[] = {({ const Value t219725[] = {listed({listed({Value(0.0), Value(72.8)}), listed({Value(79.0), Value(72.8), Value(1.0)}), listed({Value(77.4), Value(82.0)}), listed({Value(73.6), Value(88.6), Value(1.0)}), listed({Value(0.0), Value(90.0)})})}; call(G.hull5_4160, undefined, t219725, uint32_t(1)); }), Value(72.8), Value(90.0), listed({listed({Value(0.0), TX(1470), Value(0.3)}), listed({Value(0.7), TX(1409), Value(0.15)}), listed({Value(1.0), TX(1409), Value(0.6)})})}; invoke(t219723, NM(251), SITE(139654), t219724, uint32_t(4)); }); });
(void)({ const Value t219726 = P15_93044; ({ const Value t219727[] = {TX(12036), Value(0.5), TX(2550), Value(0.8)}; invoke(t219726, NM(1855), SITE(139655), t219727, uint32_t(4)); }); });
(void)({ const Value t219728 = P15_93044; ({ const Value t219729[] = {TX(12037), Value(0.45), TX(2550), Value(0.6)}; invoke(t219728, NM(198), SITE(139656), t219729, uint32_t(4)); }); });
(void)({ const Value t219730 = P15_93044; ({ const Value t219731[] = {({ const Value t219732[] = {Value(0.0), Value(77.4), Value(1.5)}; call(G.el_4163, undefined, t219732, uint32_t(3)); }), TX(1477)}; invoke(t219730, NM(196), SITE(139657), t219731, uint32_t(2)); }); });
(void)({ const Value t219733 = P15_93044; ({ const Value t219734[] = {({ const Value t219735[] = {Value(0.0), Value(77.4), Value(1.0)}; call(G.el_4163, undefined, t219735, uint32_t(3)); }), TX(2594)}; invoke(t219733, NM(196), SITE(139658), t219734, uint32_t(2)); }); });
(void)({ const Value t219736 = P15_93044; ({ const Value t219737[] = {({ const Value t219738[] = {listed({listed({Value(0.0), Value(50.6)}), listed({Value(84.0), Value(50.6), Value(1.0)}), listed({Value(84.6), Value(57.0), Value(1.0)}), listed({Value(0.0), Value(57.0)})})}; call(G.hull5_4160, undefined, t219738, uint32_t(1)); }), Value(50.0), Value(57.0), listed({listed({Value(0.0), TX(1816), Value(0.5)}), listed({Value(1.0), TX(1816), Value(0.1)})})}; invoke(t219736, NM(251), SITE(139659), t219737, uint32_t(4)); }); });
(void)({ const Value t219739 = P15_93044; ({ const Value t219740[] = {TX(12038), TX(1470)}; invoke(t219739, NM(196), SITE(139660), t219740, uint32_t(2)); }); });
(void)({ const Value t219741 = P15_93044; ({ const Value t219742[] = {TX(12038), Value(53.0), Value(72.0), listed({listed({Value(0.0), TX(1409), Value(0.3)}), listed({Value(0.5), TX(1470), Value(0.0)}), listed({Value(1.0), TX(1816), Value(0.85)})})}; invoke(t219741, NM(251), SITE(139661), t219742, uint32_t(4)); }); });
(void)({ const Value t219743 = P15_93044; ({ const Value t219744[] = {TX(12039), Value(0.4), TX(2550), Value(0.6)}; invoke(t219743, NM(1855), SITE(139662), t219744, uint32_t(4)); }); });
(void)({ const Value t219745 = P15_93044; ({ const Value t219746[] = {Value(0.0), Value(62.6), Value(52.0), Value(11.0)}; invoke(t219745, NM(600), SITE(139663), t219746, uint32_t(4)); }); });
Value L3_93046 = TX(12040);
(void)({ const Value t219747 = P15_93044; ({ const Value t219748[] = {L3_93046, TX(1477)}; invoke(t219747, NM(121), SITE(139664), t219748, uint32_t(2)); }); });
(void)({ const Value t219749 = P15_93044; ({ const Value t219750[] = {TX(12041), listed({Value(150.0), Value(24.0), Value(22.0)})}; invoke(t219749, NM(121), SITE(139665), t219750, uint32_t(2)); }); });
(void)({ const Value t219751 = P15_93044; ({ const Value t219752[] = {TX(182), TX(12042), listed({Value(150.0), Value(24.0), Value(22.0)})}; invoke(t219751, NM(272), SITE(139666), t219752, uint32_t(3)); }); });
(void)({ const Value t219753 = P15_93044; ({ const Value t219754[] = {TX(2569), TX(12043), listed({Value(206.0), Value(208.0), Value(206.0)})}; invoke(t219753, NM(272), SITE(139667), t219754, uint32_t(3)); }); });
(void)({ const Value t219755 = P15_93044; ({ const Value t219756[] = {TX(4933), TX(12044)}; invoke(t219755, NM(272), SITE(139668), t219756, uint32_t(2)); }); });
(void)({ const Value t219757 = P15_93044; ({ const Value t219758[] = {TX(1905), TX(12045)}; invoke(t219757, NM(272), SITE(139669), t219758, uint32_t(2)); }); });
for (Walk t219759(listed({Value(60.5), Value(63.4), Value(66.3), Value(69.2)})); t219759.next();) { Value y_93048 = t219759.now();
{
(void)({ const Value t219760 = P15_93044; ({ const Value t219761[] = {glue({TX(12046), y_93048, TX(9224), y_93048}), Value(0.75), listed({Value(38.0), Value(14.0), Value(14.0)}), Value(0.85)}; invoke(t219760, NM(1855), SITE(139670), t219761, uint32_t(4)); }); });
(void)({ const Value t219762 = P15_93044; ({ const Value t219763[] = {glue({TX(12046), add(y_93048, Value(0.55)), TX(9224), add(y_93048, Value(0.55))}), Value(0.25), TX(1628), Value(0.22)}; invoke(t219762, NM(1855), SITE(139671), t219763, uint32_t(4)); }); });
}
}
(void)({ const Value t219764 = P15_93044; ({ const Value t219765[] = {L3_93046, Value(0.4), TX(1477), Value(0.8)}; invoke(t219764, NM(1855), SITE(139672), t219765, uint32_t(4)); }); });
(void)({ const Value t219766 = P15_93044; ({ const Value t219767[] = {({ const Value t219768[] = {listed({listed({Value(0.0), Value(40.0)}), listed({Value(85.4), Value(40.0), Value(1.0)}), listed({Value(86.0), Value(49.6), Value(1.0)}), listed({Value(0.0), Value(50.4)})})}; call(G.hull5_4160, undefined, t219768, uint32_t(1)); }), Value(40.0), Value(50.4), listed({listed({Value(0.0), TX(1470), Value(0.5)}), listed({Value(0.55), TX(1409), Value(0.05)}), listed({Value(0.85), TX(1409), Value(0.55)}), listed({Value(1.0), TX(1409), Value(0.15)})})}; invoke(t219766, NM(251), SITE(139673), t219767, uint32_t(4)); }); });
(void)({ const Value t219769 = P15_93044; ({ const Value t219770[] = {TX(12047), Value(0.8), TX(1477), Value(0.8)}; invoke(t219769, NM(198), SITE(139674), t219770, uint32_t(4)); }); });
(void)({ const Value t219771 = P15_93044; ({ const Value t219772[] = {TX(12048), Value(0.7), TX(2550), Value(0.8)}; invoke(t219771, NM(198), SITE(139675), t219772, uint32_t(4)); }); });
(void)({ const Value t219773 = P15_93044; ({ const Value t219774[] = {({ const Value t219775[] = {listed({listed({Value(0.0), Value(28.6)}), listed({Value(82.0), Value(28.6), Value(1.0)}), listed({Value(85.0), Value(39.4), Value(1.0)}), listed({Value(0.0), Value(39.4)})})}; call(G.hull5_4160, undefined, t219775, uint32_t(1)); }), Value(28.6), Value(39.4), listed({listed({Value(0.0), TX(1816), Value(0.15)}), listed({Value(1.0), TX(1816), Value(0.75)})})}; invoke(t219773, NM(251), SITE(139676), t219774, uint32_t(4)); }); });
Value s2_93047 = TX(12049);
(void)({ const Value t219776 = P15_93044; ({ const Value t219777[] = {s2_93047, TX(1470)}; invoke(t219776, NM(196), SITE(139677), t219777, uint32_t(2)); }); });
(void)({ const Value t219778 = P15_93044; ({ const Value t219779[] = {s2_93047, Value(21.6), Value(28.4), listed({listed({Value(0.0), TX(1816), Value(0.8)}), listed({Value(0.5), TX(1470), Value(0.1)}), listed({Value(1.0), TX(1409), Value(0.75)})})}; invoke(t219778, NM(251), SITE(139678), t219779, uint32_t(4)); }); });
(void)({ const Value t219780 = P15_93044; ({ const Value t219781[] = {TX(12050), Value(0.4), TX(2550), Value(0.6)}; invoke(t219780, NM(198), SITE(139679), t219781, uint32_t(4)); }); });
(void)({ const Value t219782 = P15_93044; ({ const Value t219783[] = {TX(12051), TX(1477)}; invoke(t219782, NM(196), SITE(139680), t219783, uint32_t(2)); }); });
(void)({ const Value t219784 = P15_93044; ({ const Value t219785[] = {({ const Value t219786[] = {Value((-41.4)), Value(23.6), Value(7.4), Value(3.7)}; call(G.el_4163, undefined, t219786, uint32_t(4)); }), listed({Value(58.0), Value(61.0), Value(64.0)})}; invoke(t219784, NM(196), SITE(139681), t219785, uint32_t(2)); }); });
(void)({ const Value t219787 = P15_93044; ({ const Value t219788[] = {({ const Value t219789[] = {Value((-41.4)), Value(23.6), Value(6.5), Value(2.9)}; call(G.el_4163, undefined, t219789, uint32_t(4)); }), TX(1477)}; invoke(t219787, NM(196), SITE(139682), t219788, uint32_t(2)); }); });
(void)({ const Value t219790 = P15_93044; ({ const Value t219791[] = {({ const Value t219792[] = {Value((-41.4)), Value(23.6), Value(7.0), Value(3.3)}; call(G.el_4163, undefined, t219792, uint32_t(4)); }), Value(0.5), TX(2594), Value(0.7)}; invoke(t219790, NM(198), SITE(139683), t219791, uint32_t(4)); }); });
(void)({ const Value t219793 = P15_93044; ({ const Value t219794[] = {TX(12052), Value(0.4), TX(2550), Value(0.4)}; invoke(t219793, NM(1855), SITE(139684), t219794, uint32_t(4)); }); });
(void)({ const Value t219795[] = {P15_93044, TX(12053), Value(77.0), Value(86.0), listed({listed({Value(0.0), TX(1409), Value(0.0)}), listed({Value(0.6), TX(1409), Value(0.3)}), listed({Value(1.0), TX(1470), Value(0.3)})})}; call(G.side4_4168, undefined, t219795, uint32_t(5)); });
if (!truthy(get(get(P15_93044, NM(137), SITE(139685)), NM(1006), SITE(139686)))) {
{
Value u_93049 = TX(12054);
(void)({ const Value t219796 = P15_93044; ({ const Value t219797[] = {u_93049, TX(1499)}; invoke(t219796, NM(121), SITE(139687), t219797, uint32_t(2)); }); });
(void)({ const Value t219798 = P15_93044; ({ const Value t219799[] = {u_93049, Value(88.0), Value(118.0), listed({listed({Value(0.0), TX(1409), Value(0.3)}), listed({Value(0.2), TX(1470), Value(0.1)}), listed({Value(1.0), TX(1816), Value(0.4)})})}; invoke(t219798, NM(1856), SITE(139688), t219799, uint32_t(4)); }); });
(void)({ const Value t219800 = P15_93044; ({ const Value t219801[] = {u_93049, Value(0.45), TX(2550), Value(0.8)}; invoke(t219800, NM(1855), SITE(139689), t219801, uint32_t(4)); }); });
(void)({ const Value t219802 = P15_93044; ({ const Value t219803[] = {TX(12055), Value(0.5), TX(1409), Value(0.45)}; invoke(t219802, NM(1855), SITE(139690), t219803, uint32_t(4)); }); });
Value b_93050 = TX(12056);
(void)({ const Value t219804 = P15_93044; ({ const Value t219805[] = {b_93050, TX(1499)}; invoke(t219804, NM(196), SITE(139691), t219805, uint32_t(2)); }); });
(void)({ const Value t219806 = P15_93044; ({ const Value t219807[] = {b_93050, Value(113.6), Value(118.6), listed({listed({Value(0.0), TX(1816), Value(0.75)}), listed({Value(0.5), TX(1470), Value(0.1)}), listed({Value(1.0), TX(1409), Value(0.75)})})}; invoke(t219806, NM(251), SITE(139692), t219807, uint32_t(4)); }); });
(void)({ const Value t219808 = P15_93044; ({ const Value t219809[] = {b_93050, Value(0.45), TX(2550), Value(0.8)}; invoke(t219808, NM(198), SITE(139693), t219809, uint32_t(4)); }); });
}
}
return undefined;
}
// oct 131450
Value w15777(const Call& c) { (void)c;     Value x_93202 = c[0]; Value y_93203 = c[1]; Value w_93204 = c[2]; Value h4_93205 = c[3]; Value c2_93206 = c[4]; 
return glue({TX(1694), add(Value((num(x_93202) - (num(w_93204) / 2.0))), c2_93206), TX(1), Value((num(y_93203) - (num(h4_93205) / 2.0))), TX(2551), Value((num(w_93204) - (2.0 * num(c2_93206)))), TX(2597), c2_93206, TX(1), c2_93206, TX(2552), Value((num(h4_93205) - (2.0 * num(c2_93206)))), TX(2597), Value((-num(c2_93206))), TX(1), c2_93206, TX(2551), Value(((2.0 * num(c2_93206)) - num(w_93204))), TX(2597), Value((-num(c2_93206))), TX(1), Value((-num(c2_93206))), TX(2552), Value(((2.0 * num(c2_93206)) - num(h4_93205))), TX(2548)});
}
// p 132121
Value f15804(Value r_93412, double t_93413, double c2_93408, double s2_93409) { 
return glue({({ const Value t221922 = Value(((num(r_93412) * c2_93408) - (t_93413 * s2_93409))); ({ const Value t221923[] = {Value(2.0)}; invoke(t221922, NM(189), SITE(140517), t221923, uint32_t(1)); }); }), TX(1), ({ const Value t221924 = Value(((num(r_93412) * s2_93409) + (t_93413 * c2_93408))); ({ const Value t221925[] = {Value(2.0)}; invoke(t221924, NM(189), SITE(140518), t221925, uint32_t(1)); }); })});
}
// bonnet 133890
Value w15862(const Call& c) { Globals& G = *now_; (void)c;     Value P15_93823 = c[0]; 
Value d_93824 = ({ const Value t225174[] = {TX(13113)}; call(G.shut_4079, undefined, t225174, uint32_t(1)); });
(void)({ const Value t225175 = P15_93823; ({ const Value t225176[] = {d_93824}; invoke(t225175, NM(196), SITE(141708), t225176, uint32_t(1)); }); });
(void)({ const Value t225177 = P15_93823; ({ const Value t225178[] = {d_93824, Value((-36.0)), Value((-20.6)), listed({listed({Value(0.0), TX(1470), Value(0.5)}), listed({Value(0.55), TX(1409), Value(0.06)}), listed({Value(1.0), TX(1409), Value(0.55)})})}; invoke(t225177, NM(251), SITE(141709), t225178, uint32_t(4)); }); });
(void)({ const Value t225179 = P15_93823; ({ const Value t225180[] = {({ const Value t225181[] = {TX(13114)}; call(G.run4_4080, undefined, t225181, uint32_t(1)); }), Value(0.4), TX(2550), Value(0.6)}; invoke(t225179, NM(198), SITE(141710), t225180, uint32_t(4)); }); });
(void)({ const Value t225182 = P15_93823; ({ const Value t225183[] = {({ const Value t225184[] = {TX(13115)}; call(G.run4_4080, undefined, t225184, uint32_t(1)); }), Value(0.4), TX(2550), Value(0.6)}; invoke(t225182, NM(198), SITE(141711), t225183, uint32_t(4)); }); });
for (Walk t225185(listed({Value(6.0), Value(42.0)})); t225185.next();) { Value x_93825 = t225185.now();
{
(void)({ const Value t225186 = P15_93823; ({ const Value t225187[] = {({ const Value t225188[] = {glue({Value((num(x_93825) - 4.0)), TX(13116), add(x_93825, Value(4.0)), TX(13116), add(x_93825, Value(1.0)), TX(13117), x_93825, TX(13118), Value((num(x_93825) - 1.0)), TX(13119)})}; call(G.shut_4079, undefined, t225188, uint32_t(1)); }), TX(1477), Value(0.85)}; invoke(t225186, NM(196), SITE(141712), t225187, uint32_t(3)); }); });
}
}
return undefined;
}
// draw 135495
Value w15981(const Call& c) { Globals& G = *now_; (void)c;     Value P15_94534 = c[0]; Value L3_94535 = c[1]; Value X_94536 = c[2]; 
const Value t228137 = listOf(({ const Value t228136[] = {P15_94534, L3_94535, X_94536, made(SHAPE(2139), {Value(0.84), Value(0.7), Value(7.0), Value(14.0), Value(5.0)})}; call(G.gap2_4251, undefined, t228136, uint32_t(4)); })); Value x_94537 = element(t228137, 0.0); Value y_94538 = element(t228137, 1.0);
if (truthy(get(get(P15_94534, NM(137), SITE(142587)), NM(398), SITE(142588)))) {
(void)({ const Value t228138[] = {P15_94534, Value(0.0), Value(0.0), Value(0.0), add(L3_94535, Value(20.0)), Value(1.1), Value(6.0)}; call(G.wing2_4249, undefined, t228138, uint32_t(7)); });
} else {
(void)({ const Value t228139 = P15_94534; ({ const Value t228140[] = {glue({TX(13478), ({ const Value t228141[] = {add(y_94538, Value(4.0))}; call(G.N5_4247, undefined, t228141, uint32_t(1)); })}), Value(2.4), TX(1628), Value(0.22)}; invoke(t228139, NM(198), SITE(142589), t228140, uint32_t(4)); }); });
}
(void)({ const Value t228142[] = {P15_94534, ({ const Value t228143[] = {Value((num(x_94537) * 0.86)), Value(0.0), Value((num(x_94537) * 0.84)), Value((num(y_94538) - 14.0))}; call(G.two7_4260, undefined, t228143, uint32_t(4)); }), Value(0.2), Value(1.4)}; call(G.fold_4253, undefined, t228142, uint32_t(4)); });
return undefined;
}
// sub 135577
Value w15987(const Call& c) { (void)c;     Value a2_94551 = c[0]; Value b_94552 = c[1]; 
return ({ const Value t228160 = a2_94551; ({ const Value t228161[] = {Value(function(w15988, "", 2, {b_94552}, 2))}; invoke(t228160, NM(16), SITE(142601), t228161, uint32_t(1)); }); });
}
// function 135968
Value w16061(const Call& c) { (void)c;     Value c2_94844 = c[0]; 
return get(c2_94844, NM(30), SITE(142976));
}
// home 136149
Value w16080(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ Value t228835; t228835 = ({ const Value t228836 = get(self, NM(158), SITE(143191)); if (t228836.none()) goto L228834; invoke(t228836, NM(3332), SITE(143192), nullptr, uint32_t(0)); }); L228834: t228835; });
(void)({ Value t228838; t228838 = ({ const Value t228839 = get(self, NM(665), SITE(143193)); if (t228839.none()) goto L228837; invoke(t228839, NM(3332), SITE(143194), nullptr, uint32_t(0)); }); L228837: t228838; });
(void)({ const Value t228841 = ({ const Value t228840 = null; set(self, NM(665), t228840, SITE(143195)); t228840; }); set(self, NM(158), t228841, SITE(143196)); t228841; });
(void)({ const Value t228843 = ({ const Value t228842[] = {made(SHAPE(1683), {get(self, NM(4), SITE(143197))}), Value(function(w16081, "", 0, {self}, 2))}; construct(G.Maker_4286, t228842, uint32_t(2)); }); set(self, NM(250), t228843, SITE(143198)); t228843; });
(void)({ const bool t228844 = true; set(get(self, NM(250), SITE(143199)), NM(119), Value(t228844), SITE(143200)); t228844; });
if (truthy(get(self, NM(1297), SITE(143201)))) {
{
(void)({ const Value t228845 = get(self, NM(250), SITE(143202)); ({ const Value t228846[] = {({ Obj* t228847 = object(2); copyInto(t228847, get(self, NM(1297), SITE(143203))); t228847->put(NM(2479), get(self, NM(1860), SITE(143204))); Value{t228847}; })}; invoke(t228845, NM(53), SITE(143205), t228846, uint32_t(1)); }); });
}
}
(void)({ const Value t228848 = get(self, NM(212), SITE(143206)); invoke(t228848, NM(193), SITE(143207), nullptr, uint32_t(0)); });
(void)({ const Value t228849 = get(self, NM(314), SITE(143208)); invoke(t228849, NM(193), SITE(143209), nullptr, uint32_t(0)); });
(void)({ const Value t228850 = get(self, NM(651), SITE(143210)); invoke(t228850, NM(193), SITE(143211), nullptr, uint32_t(0)); });
return undefined;
}
// run9 136633
Value w16139(const Call& c) { (void)c; const Value self = c.fn->held_()[7];  const Value Q5_95109 = c.fn->held_()[0]; const Value s2_95096 = c.fn->held_()[1]; const Value T5_95100 = c.fn->held_()[2]; const Value side7_95108 = c.fn->held_()[3]; const Value w_95093 = c.fn->held_()[4]; const Value E2_95101 = c.fn->held_()[5]; const Value hall5_95105 = c.fn->held_()[6];  Value S37_95113 = c[0]; Value z_95114 = c[1]; Value H6_95115 = c[2]; Value X_95116 = c[3]; Value d_95117 = c[4]; Value j_95118 = c[5]; Value off3_95119 = c[6]; Value a0_95120 = c[7]; Value b0_95121 = c[8]; 
{ double e_95122 = 0.0;
for (; ({ double t229480 = e_95122; less(Value(t229480), get(S37_95113, NM(140), SITE(143786)), 0); }); (e_95122 = (e_95122 + 1.0))) {
{
double C6_95123 = (num(X_95116) - ({ double t229481 = (num(d_95117) * e_95122); (t229481 * num(get(S37_95113, NM(184), SITE(143787)))); })); double x02_95124 = (C6_95123 - (num(get(S37_95113, NM(58), SITE(143788))) / 2.0)); double x12_95125 = (C6_95123 + (num(get(S37_95113, NM(58), SITE(143789))) / 2.0));
if ((less(Value(x02_95124), a0_95120, 0) || less(Value(x12_95125), b0_95121, 1))) {
continue;
}
Value f3_95126 = ({ const Value t229482 = Q5_95109; ({ const Value t229483[] = {Value((less(d_95117, Value(0.0), 1) ? x12_95125 : x02_95124))}; invoke(t229482, NM(77), SITE(143790), t229483, uint32_t(1)); }); }); Value r_95127 = ({ const Value t229484 = Q5_95109; ({ const Value t229485[] = {Value((less(d_95117, Value(0.0), 1) ? x02_95124 : x12_95125))}; invoke(t229484, NM(77), SITE(143791), t229485, uint32_t(1)); }); });
if (((Jmax(num(f3_95126), num(r_95127)) < (num(s2_95096) - 30.0)) || less(Value(Jmin(num(f3_95126), num(r_95127))), add(s2_95096, Value(2400.0)), 1))) {
continue;
}

(void)({ const Value t229486 = self; ({ const Value t229487[] = {S37_95113, f16140(f3_95126, T5_95100, side7_95108, z_95114, w_95093, off3_95119, E2_95101, H6_95115), f16140(r_95127, T5_95100, side7_95108, z_95114, w_95093, off3_95119, E2_95101, H6_95115), Value(e_95122), j_95118, Value((truthy(hall5_95105) ? 8.0 : 0.0))}; invoke(t229486, NM(2729), SITE(143792), t229487, uint32_t(6)); }); });
}
} }
return undefined;
}
// function 136740
Value w16152(const Call& c) { (void)c;   Box* L3_95205 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value z_95206 = c.fn->held_()[1]; const Value m3_95207 = c.fn->held_()[2];  Value e_95210 = c[0]; Value i_95211 = c[1]; 
Value q2_95212 = ({ const Value t229597 = L3_95205->v; ({ const Value t229598[] = {e_95210}; invoke(t229597, NM(282), SITE(143868), t229598, uint32_t(1)); }); });
{ double k_95213 = 0.0;
for (; (k_95213 < 3.0); (k_95213 = (k_95213 + 1.0))) {
(void)({ double t229603 = ({ double t229601 = (num(i_95211) * 4.0); (t229601 + k_95213); }); ({ const double t229602 = (({ Value t229600 = element(q2_95212, k_95213); (num(t229600) - num(element(z_95206, k_95213))); }) / 255.0); put(m3_95207, Value(t229603), Value(t229602)); t229602; }); });
} }
return undefined;
}
// function 138314
Value w16262(const Call& c) { (void)c;   const Value f3_95972 = c.fn->held_()[0]; const Value p_95974 = c.fn->held_()[1]; Box* i_95973 = reinterpret_cast<Box*>(c.fn->held_()[2].b);  const Value t231653 = listOf(c[0]); Value u_95975 = element(t231653, 0.0); Value v_95976 = element(t231653, 1.0); Value k_95977 = c[1]; 
return ({ const Value t231654 = f3_95972; ({ const Value t231655[] = {({ Arr* t231656 = array(3); spread(t231656, p_95974); t231656->push(u_95975); t231656->push(v_95976); Value{t231656}; }), Value((num(add(Value((num(i_95973->v) * 6.0)), k_95977)) * 5.0))}; invoke(t231654, NM(194), SITE(145657), t231655, uint32_t(2)); }); });
}
// lowest 141823
Value w16573(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_97472 = c[0]; Value box10_97473 = c[1]; Value k_97474 = c[2]; Value q2_97475 = c[3]; 
Value D10_97476 = ({ const Value t236526[] = {i_97472, get(element(G.ENDS_4266, i_97472), NM(1477), SITE(148969))}; call(G.chief_196, undefined, t236526, uint32_t(2)); }); Value f3_97477 = ({ const Value t236527 = get(q2_97475, NM(439), SITE(148970)); truthy(t236527) ? t236527 : Value(function(w16574, "", 0, {}, 2)); }); Value m3_97478 = ({ const Value t236528[] = {i_97472, box10_97473, k_97474}; call(G.aside4_4480, undefined, t236528, uint32_t(3)); });
double y_97479 = (-INFINITY);
for (Walk t236529(({ Arr* t236531 = array(2); t236531->push(listed({get(D10_97476, NM(7), SITE(148971)), get(D10_97476, NM(8), SITE(148972)), get(D10_97476, NM(152), SITE(148973))})); spread(t236531, ({ const Value t236532[] = {i_97472}; call(G.large_187, undefined, t236532, uint32_t(1)); })); Value{t236531}; })); t236529.next();) { const Value t236530 = listOf(t236529.now()); Value cx_97480 = element(t236530, 0.0); Value cy_97481 = element(t236530, 1.0); Value r_97482 = element(t236530, 2.0);
(void)(y_97479 = ({ double t236538 = y_97479; Jmax(t236538, ({ double t236537 = ((num(r_97482) - num(cy_97481)) * num(k_97474)); (t236537 - ({ Value t236536 = get(box10_97473, NM(197), SITE(148974)); (num(t236536) * num(({ const Value t236533[] = {Value((0.5 + ({ double t236534 = (((num(cx_97480) - num(r_97482)) - num(m3_97478)) * num(k_97474)); (t236534 / num(get(box10_97473, NM(4), SITE(148975)))); }))), Value((0.5 + ({ double t236535 = ((num(add(cx_97480, r_97482)) - num(m3_97478)) * num(k_97474)); (t236535 / num(get(box10_97473, NM(4), SITE(148976)))); })))}; call(f3_97477, undefined, t236533, uint32_t(2)); }))); })); })); }));
}
if (truthy(get(q2_97475, NM(87), SITE(148977)))) {
for (Walk t236539(({ const Value t236541[] = {i_97472, get(element(G.ENDS_4266, i_97472), NM(1477), SITE(148978))}; call(G.small_191, undefined, t236541, uint32_t(2)); })); t236539.next();) { const Value t236540 = listOf(t236539.now()); Value a2_97483 = element(t236540, 0.0); Value b_97484 = element(t236540, 1.0); Value low9_97485 = element(t236540, 2.0);
(void)(y_97479 = ({ double t236547 = y_97479; Jmax(t236547, ({ double t236546 = ((-num(low9_97485)) * num(k_97474)); (t236546 - ({ Value t236545 = get(box10_97473, NM(197), SITE(148979)); (num(t236545) * num(({ const Value t236542[] = {Value((0.5 + ({ double t236543 = ((num(a2_97483) - num(m3_97478)) * num(k_97474)); (t236543 / num(get(box10_97473, NM(4), SITE(148980)))); }))), Value((0.5 + ({ double t236544 = ((num(b_97484) - num(m3_97478)) * num(k_97474)); (t236544 / num(get(box10_97473, NM(4), SITE(148981)))); })))}; call(f3_97477, undefined, t236542, uint32_t(2)); }))); })); })); }));
}
}
return Value(y_97479);
}
// all6 142117
Value f16600(Value f3_97643, Value x_97628, Value D10_97631, Value cx_97633, Value k_97632, Value cy_97634) { Globals& G = *now_; 
(void)({ const Value t237116 = x_97628; invoke(t237116, NM(174), SITE(149571), nullptr, uint32_t(0)); });
{ double i_97644 = 0.0;
for (; ({ double t237118 = i_97644; (t237118 < (G.N6_4498 * 6.0)); }); (void)(i_97644 = (i_97644 + 6.0))) {
{
Value r_97645 = element(D10_97631, (i_97644 + 2.0));
if (less(r_97645, Value(0.0), 1)) {
(void)({ const Value t237119[] = {add(cx_97633, Value((num(element(D10_97631, i_97644)) * num(k_97632)))), Value((num(cy_97634) - (num(element(D10_97631, (i_97644 + 1.0))) * num(k_97632)))), Value((num(r_97645) * num(k_97632))), Value(({ double t237120 = (num(r_97645) * num(k_97632)); (t237120 * (1.05 + std::fabs(num(element(D10_97631, (i_97644 + 5.0)))))); })), element(D10_97631, (i_97644 + 5.0))}; call(f3_97643, undefined, t237119, uint32_t(5)); });
}
}
} }
return undefined;
}
// smooth2 142630
Value w16644(const Call& c) { (void)c;     Value T5_97826 = c[0]; Value i_97827 = c[1]; Value f3_97828 = c[2]; 
double n3_97829 = (num(lengthOf(T5_97826, SITE(149760))) - 1.0); Value b_97830 = element(T5_97826, i_97827); Value c2_97831 = element(T5_97826, Jmin(n3_97829, num(add(i_97827, Value(1.0))))); Value a2_97832 = (truthy(i_97827) ? element(T5_97826, (num(i_97827) - 1.0)) : b_97830); Value d_97833 = element(T5_97826, Jmin(n3_97829, num(add(i_97827, Value(2.0)))));
return add(b_97830, Value(({ double t237375 = (0.5 * num(f3_97828)); (t237375 * ({ double t237374 = (num(c2_97831) - num(a2_97832)); (t237374 + (num(f3_97828) * ({ double t237373 = (({ double t237372 = ({ double t237371 = (2.0 * num(a2_97832)); (t237371 - (5.0 * num(b_97830))); }); (t237372 + (4.0 * num(c2_97831))); }) - num(d_97833)); (t237373 + (num(f3_97828) * (num(add(Value((3.0 * (num(b_97830) - num(c2_97831)))), d_97833)) - num(a2_97832)))); }))); })); })));
}
// hold 142996
Value w16681(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value n3_97945 = c[0]; Value what_97946 = c[1]; 
if (((((equal(what_97946, TX(737)) || equal(what_97946, TX(63))) || equal(what_97946, TX(1338))) || equal(what_97946, TX(811))) || equal(what_97946, TX(668)))) {
return undefined;
}
if (equal(get(self, NM(57), SITE(149915)), TX(737))) {
{
(void)({ const double t237763 = ((num(element(n3_97945, 11.0)) * 0.2) + 0.02); put(n3_97945, Value(11.0), Value(t237763)); t237763; });
(void)({ const double t237764 = (-0.655); put(n3_97945, Value(12.0), Value(t237764)); t237764; });
if (equal(what_97946, TX(66))) {
(void)({ const double t237765 = ((-3.0) * G.D6_4525); put(n3_97945, Value(1.0), Value(t237765)); t237765; });
}
}
} else {
if ((equal(get(self, NM(57), SITE(149916)), TX(2666)) || equal(get(self, NM(57), SITE(149917)), TX(1459)))) {
{
if ((!equal(what_97946, TX(1015)) && !equal(what_97946, TX(837)))) {
{
(void)({ const double t237766 = ((num(element(n3_97945, 9.0)) * 0.25) + 0.02); put(n3_97945, Value(9.0), Value(t237766)); t237766; });
(void)({ const double t237767 = (-0.6); put(n3_97945, Value(10.0), Value(t237767)); t237767; });
}
}
}
} else {
if (equal(get(self, NM(57), SITE(149918)), TX(2677))) {
{
(void)({ const Value t237768[] = {n3_97945, Value(0.0), TX(976)}; call(G.hand_4568, undefined, t237768, uint32_t(3)); });
(void)({ const Value t237769[] = {n3_97945, Value(1.0), TX(976)}; call(G.hand_4568, undefined, t237769, uint32_t(3)); });
}
}
}
}
return undefined;
}
// fy 143080
Value w16686(const Call& c) { Globals& G = *now_; (void)c;     Value y_97990 = c[0]; 
return Value(({ double t237825 = G.Fy_4576; (t237825 - (num(y_97990) * num(G.Fk_4577))); }));
}
// crashStep 143618
Value w16717(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_98104 = c[0]; Value t_98105 = c[1]; 
Value c2_98106 = get(self, NM(2045), SITE(150355)); Value g_98107 = get(self, NM(3220), SITE(150356)); Value old3_98108 = get(c2_98106, NM(147), SITE(150357)); Value h4_98109 = get(c2_98106, NM(1330), SITE(150358)); Value ps_98110 = get(self, NM(2463), SITE(150359)); Value k_98111 = get(self, NM(56), SITE(150360)); bool bike2_98112 = equal(k_98111, TX(1279));
(void)({ const Value t238199 = c2_98106; const Value t238201 = get(t238199, NM(147), SITE(150361)); const Value t238202 = add(t238201, dt_98104); set(t238199, NM(147), t238202, SITE(150362)); t238202; });
Value u_98113 = get(c2_98106, NM(147), SITE(150363));
(void)({ const Value t238204 = get(({ const Value t238203[] = {c2_98106, u_98113}; call(G.travel_3770, undefined, t238203, uint32_t(2)); }), NM(252), SITE(150364)); set(self, NM(252), t238204, SITE(150365)); t238204; });
if ((!truthy(get(c2_98106, NM(3013), SITE(150366))) && less(u_98113, Value((num(get(c2_98106, NM(550), SITE(150367))) * 0.3)), 1))) {
{
(void)({ const bool t238205 = true; set(c2_98106, NM(3013), Value(t238205), SITE(150368)); t238205; });
(void)({ const Value t238206 = self; ({ const Value t238207[] = {c2_98106}; invoke(t238206, NM(967), SITE(150369), t238207, uint32_t(1)); }); });
}
}
if (!bike2_98112) {
{
if (less(u_98113, get(c2_98106, NM(78), SITE(150370)), 0)) {
(void)({ const Value t238209 = ({ const Value t238208[] = {c2_98106, u_98113, k_98111, get(self, NM(1147), SITE(150371))}; call(G.tail_3771, undefined, t238208, uint32_t(4)); }); set(ps_98110, NM(675), t238209, SITE(150372)); t238209; });
} else {
if (!truthy(get(c2_98106, NM(793), SITE(150373)))) {
{
(void)({ const bool t238210 = true; set(c2_98106, NM(793), Value(t238210), SITE(150374)); t238210; });
(void)({ const double t238211 = 0.0; set(ps_98110, NM(675), Value(t238211), SITE(150375)); t238211; });
(void)({ const double t238212 = ((-0.9) * Jmin(1.0, num(h4_98109))); set(ps_98110, NM(3514), Value(t238212), SITE(150376)); t238212; });
(void)({ const Value t238213 = ps_98110; const Value t238215 = get(t238213, NM(3515), SITE(150377)); const Value t238216 = add(t238215, Value((0.5 * num(h4_98109)))); set(t238213, NM(3515), t238216, SITE(150378)); t238216; });
{ double n3_98114 = 0.0;
for (; ({ double t238218 = n3_98114; (t238218 < ((6.0 * num(h4_98109)) + 1.0)); }); (n3_98114 = (n3_98114 + 1.0))) {
(void)({ const Value t238219 = self; ({ const Value t238220[] = {Value(5.0), ({ Value t238221 = get(self, NM(237), SITE(150379)); add(t238221, Value((num(call(G.bi_3755, undefined, nullptr, uint32_t(0))) * 0.4))); }), Value(0.05), ({ Value t238222 = get(self, NM(288), SITE(150380)); add(t238222, Value((num(call(G.bi_3755, undefined, nullptr, uint32_t(0))) * 1.4))); }), Value((0.3 + (num(call(G.rnd2_3754, undefined, nullptr, uint32_t(0))) * 0.5))), Value(1.6)}; invoke(t238219, NM(822), SITE(150381), t238220, uint32_t(6)); }); });
} }
}
}
}
}
}
if (({ Value t238223 = get(c2_98106, NM(3524), SITE(150382)); equal(t238223, ({ 0.0; undefined; })); })) {
(void)({ const Value t238226 = ({ const Value t238224 = self; ({ const Value t238225[] = {get(c2_98106, NM(1891), SITE(150383)), h4_98109}; invoke(t238224, NM(3525), SITE(150384), t238225, uint32_t(2)); }); }); set(c2_98106, NM(3524), t238226, SITE(150385)); t238226; });
}
if (((less(get(c2_98106, NM(3524), SITE(150386)), Value(0.0), 1) && less(old3_98108, get(c2_98106, NM(3524), SITE(150387)), 0)) && less(u_98113, get(c2_98106, NM(3524), SITE(150388)), 3))) {
{
(void)({ const double t238227 = ((-0.42) * Jmin(1.0, num(h4_98109))); set(ps_98110, NM(3514), Value(t238227), SITE(150389)); t238227; });
(void)({ const Value t238228 = ps_98110; const Value t238230 = get(t238228, NM(3515), SITE(150390)); const double t238231 = (num(t238230) - (0.3 * Jmin(1.0, num(h4_98109)))); set(t238228, NM(3515), Value(t238231), SITE(150391)); t238231; });
{ double n3_98115 = 0.0;
for (; ({ double t238233 = n3_98115; (t238233 < ((4.0 * num(h4_98109)) + 1.0)); }); (n3_98115 = (n3_98115 + 1.0))) {
(void)({ const Value t238234 = self; ({ const Value t238235[] = {Value(5.0), ({ Value t238237 = ({ Value t238236 = get(self, NM(237), SITE(150392)); add(t238236, get(g_98107, NM(376), SITE(150393))); }); add(t238237, Value((num(call(G.bi_3755, undefined, nullptr, uint32_t(0))) * 0.5))); }), Value(0.05), ({ Value t238238 = get(self, NM(288), SITE(150394)); add(t238238, call(G.bi_3755, undefined, nullptr, uint32_t(0))); }), Value((0.2 + (num(call(G.rnd2_3754, undefined, nullptr, uint32_t(0))) * 0.3))), Value(1.3)}; invoke(t238234, NM(822), SITE(150395), t238235, uint32_t(6)); }); });
} }
}
}
if (bike2_98112) {
{
(void)({ const double t238242 = (less(u_98113, Value(0.85), 0) ? (({ double t238241 = std::sin((num(({ const Value t238239[] = {Value((num(u_98113) / 0.85))}; call(G.clamp19_4529, undefined, t238239, uint32_t(1)); })) * M_PI)); (t238241 * num(({ const Value t238240[] = {Value((num(h4_98109) * 1.3)), Value(0.08), Value(0.75)}; call(G.clamp19_4529, undefined, t238240, uint32_t(3)); }))); }) * 0.75) : 0.0); set(ps_98110, NM(675), Value(t238242), SITE(150396)); t238242; });
if (truthy(get(c2_98106, NM(2011), SITE(150397)))) {
{
(void)({ const Value t238244 = ({ const Value t238243[] = {Value(((num(u_98113) - 0.75) / 0.45))}; call(G.ease9_4531, undefined, t238243, uint32_t(1)); }); set(c2_98106, NM(2958), t238244, SITE(150398)); t238244; });
if ((less(old3_98108, Value(1.2), 0) && less(u_98113, Value(1.2), 3))) {
{ double n3_98116 = 0.0;
for (; (n3_98116 < 5.0); (n3_98116 = (n3_98116 + 1.0))) {
(void)({ const Value t238246 = self; ({ const Value t238247[] = {Value(5.0), ({ Value t238248 = get(self, NM(237), SITE(150399)); add(t238248, Value((num(call(G.rnd2_3754, undefined, nullptr, uint32_t(0))) * 1.5))); }), Value(0.05), call(G.bi_3755, undefined, nullptr, uint32_t(0)), Value(0.3), Value(1.2)}; invoke(t238246, NM(822), SITE(150400), t238247, uint32_t(6)); }); });
} }
}
}
}
}
}
if (truthy(({ const Value t238251 = ({ const Value t238250 = ({ const Value t238249 = get(self, NM(3507), SITE(150401)); !truthy(t238249) ? t238249 : Value(less(h4_98109, Value(0.35), 1)); }); !truthy(t238250) ? t238250 : Value(less(u_98113, add(Value(0.12), get(c2_98106, NM(550), SITE(150402))), 1)); }); !truthy(t238251) ? t238251 : Value(equal(k_98111, TX(2570))); }))) {
{
(void)({ const bool t238252 = false; set(self, NM(3507), Value(t238252), SITE(150403)); t238252; });
(void)({ const Value t238258 = ({ const Value t238253 = self; ({ const Value t238254[] = {get(G.BIT_3762, NM(103), SITE(150404)), Value((num(({ Value t238255 = get(self, NM(237), SITE(150405)); add(t238255, get(g_98107, NM(376), SITE(150406))); })) - 0.2)), Value(0.34), Value(((-num(({ const Value t238256[] = {Value(1.9), Value(3.0)}; call(G.between3_3756, undefined, t238256, uint32_t(2)); }))) - num(h4_98109))), ({ const Value t238257[] = {Value(0.8), Value(2.0)}; call(G.between3_3756, undefined, t238257, uint32_t(2)); }), Value(0.19), Value(0.19), Value(1.0)}; invoke(t238253, NM(3221), SITE(150407), t238254, uint32_t(8)); }); }); set(c2_98106, NM(103), t238258, SITE(150408)); t238258; });
}
}
if (((less(h4_98109, Value(0.25), 1) && less(u_98113, Value(0.7), 1)) && !truthy(({ const Value t238259 = G.AIR_4; ({ const Value t238260[] = {get(self, NM(135), SITE(150409))}; invoke(t238259, NM(57), SITE(150410), t238260, uint32_t(1)); }); })))) {
{
double s2_98117 = ((0.9 * Jmin(1.0, num(h4_98109))) * std::exp(((-(num(u_98113) - 0.7)) * 0.22)));
if ((s2_98117 > 0.06)) {
{ Value n3_98118 = ({ const Value t238262 = self; ({ const Value t238263[] = {Value(0.0), Value((26.0 * s2_98117)), dt_98104}; invoke(t238262, NM(2859), SITE(150411), t238263, uint32_t(3)); }); });
for (; truthy(({ const double t238264 = num(n3_98118); n3_98118 = Value((t238264 - 1.0)); t238264; })); ) {
(void)({ const Value t238265 = self; ({ const Value t238266[] = {Value(1.0), ({ Value t238272 = ({ Value t238271 = get(self, NM(237), SITE(150412)); add(t238271, Value((truthy(({ const Value t238269 = G.REAR_4542; ({ const Value t238270[] = {get(self, NM(135), SITE(150418))}; invoke(t238269, NM(57), SITE(150419), t238270, uint32_t(1)); }); })) ? (({ Value t238267 = get(g_98107, NM(561), SITE(150413)); (num(t238267) - num(get(c2_98106, NM(196), SITE(150414)))); }) - 0.4) : ({ Value t238268 = add(get(get(self, NM(154), SITE(150415)), NM(1980), SITE(150416)), Value(0.4)); (num(t238268) - (num(get(c2_98106, NM(196), SITE(150417))) * 0.6)); })))); }); add(t238272, Value((num(call(G.bi_3755, undefined, nullptr, uint32_t(0))) * 0.3))); }), Value((num(get(g_98107, NM(444), SITE(150420))) * 0.55)), Value((num(call(G.bi_3755, undefined, nullptr, uint32_t(0))) * 0.5)), Value((1.4 + (num(call(G.rnd2_3754, undefined, nullptr, uint32_t(0))) * 1.6))), ({ const Value t238273[] = {Value(1.2), Value(2.4)}; call(G.between3_3756, undefined, t238273, uint32_t(2)); }), Value((0.5 + s2_98117))}; invoke(t238265, NM(822), SITE(150421), t238266, uint32_t(7)); }); });
} }
}
}
}
if (((!truthy(get(self, NM(2396), SITE(150422))) && less(get(t_98105, NM(1807), SITE(150423)), Value(4.0), 3)) && less(u_98113, Value((truthy(({ const bool t238276 = less(get(t_98105, NM(1232), SITE(150426)), Value(0.0), 1); t238276 ? Value(t238276) : ({ const Value t238274 = self; ({ const Value t238275[] = {t_98105}; invoke(t238274, NM(3526), SITE(150427), t238275, uint32_t(1)); }); }); })) ? 1.15 : (equal(get(c2_98106, NM(2011), SITE(150425)), Value(0.0)) ? 1.0 : (equal(get(c2_98106, NM(2011), SITE(150424)), Value(1.0)) ? 1.5 : 2.1)))), 1))) {
{
(void)({ const bool t238277 = true; set(self, NM(2396), Value(t238277), SITE(150428)); t238277; });
(void)({ const Value t238278 = self; ({ const Value t238279[] = {TX(8564), t_98105}; invoke(t238278, NM(2994), SITE(150429), t238279, uint32_t(2)); }); });
}
}
return undefined;
}
// fetchGear 143830
Value w16739(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_98236 = c[0]; 
Value i_98237 = ({ const Value t238709 = get(self, NM(35), SITE(150643)); !t238709.none() ? t238709 : Value((-1.0)); }); Value x_98238 = (((less(i_98237, Value(0.0), 3) && ({ Value t238711 = ({ Value t238710 = get(self, NM(826), SITE(150645)); element(t238710, add(i_98237, Value(8.0))); }); equal(t238711, get(G.BIT_3762, NM(35), SITE(150646))); })) && less(({ Value t238712 = get(self, NM(826), SITE(150647)); element(t238712, add(i_98237, Value(9.0))); }), Value(0.0), 1)) ? element(get(self, NM(826), SITE(150644)), i_98237) : Value(NAN)); Value m3_98239 = ((std::fabs((num(x_98238) - num(get(s2_98236, NM(7), SITE(150649))))) < 9.0) ? listed({({ const Value t238713[] = {add(x_98238, Value((less(x_98238, get(s2_98236, NM(7), SITE(150648)), 1) ? (-0.3) : 0.3)))}; call(G.walk3_4582, undefined, t238713, uint32_t(1)); }), ({ const Value t238714[] = {TX(1338), Value(1.3)}; call(G.act_4586, undefined, t238714, uint32_t(2)); }), ({ const Value t238715[] = {Value(function(w16740, "", 1, {i_98237, self}, 2))}; call(G.call2_4587, undefined, t238715, uint32_t(1)); }), ({ const Value t238716[] = {TX(200), Value(1.8)}; call(G.act_4586, undefined, t238716, uint32_t(2)); }), ({ const Value t238717[] = {Value(90.0), Value(0.4)}; call(G.turn4_4585, undefined, t238717, uint32_t(2)); }), ({ const Value t238718[] = {TX(837), Value(1.4)}; call(G.act_4586, undefined, t238718, uint32_t(2)); }), ({ const Value t238719[] = {Value(180.0), Value(0.4)}; call(G.turn4_4585, undefined, t238719, uint32_t(2)); })}) : listed({({ const Value t238720[] = {TX(1170), Value(2.0)}; call(G.act_4586, undefined, t238720, uint32_t(2)); }), ({ const Value t238721[] = {TX(65), Value(0.4)}; call(G.act_4586, undefined, t238721, uint32_t(2)); })}));
(void)({ const Value t238722 = get(s2_98236, NM(581), SITE(150650)); ({ Arr* t238723 = array(3); t238723->push(add(get(s2_98236, NM(158), SITE(150651)), Value(1.0))); t238723->push(Value(0.0)); spread(t238723, m3_98239); const Value t238723r = invoke(t238722, NM(333), SITE(150652), t238723->a, uint32_t(t238723->n)); keep(t238723); t238723r; }); });
return undefined;
}
// wreck 144546
Value w16770(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_98560 = c[0]; Value ox_98561 = c[1]; Value y_98562 = c[2]; Value k_98563 = c[3]; Value c2_98564 = c[4]; Value o_98565 = c[5]; 
if (less(get(c2_98564, NM(147), SITE(151771)), Value(2.6), 0)) {
{
(void)({ const Value t239916 = self; ({ const Value t239917[] = {x_98560, ox_98561, y_98562, k_98563, c2_98564, o_98565}; invoke(t239916, NM(1890), SITE(151772), t239917, uint32_t(6)); }); });
return undefined;
}
}
Value g_98566 = get(self, NM(3220), SITE(151773)); Value q2_98567 = ({ const Value t239919 = get(({ const Value t239918 = x_98560; invoke(t239918, NM(230), SITE(151774), nullptr, uint32_t(0)); }), NM(120), SITE(151775)); truthy(t239919) ? t239919 : Value(1.0); }); double W9_98568 = std::ceil(((({ Value t239920 = get(g_98566, NM(561), SITE(151776)); (num(t239920) - num(get(g_98566, NM(563), SITE(151777)))); }) + 1.0) * num(k_98563))); double H6_98569 = std::ceil((num(add(get(g_98566, NM(444), SITE(151778)), Value(1.0))) * num(k_98563)));
Value p_98570 = get(self, NM(2477), SITE(151779));
if (!truthy(p_98570)) {
{
(void)(p_98570 = ({ const Value t239923 = ({ const Value t239921 = global(NM(5), SITE(151780)); ({ const Value t239922[] = {TX(18)}; invoke(t239921, NM(39), SITE(151781), t239922, uint32_t(1)); }); }); set(self, NM(2477), t239923, SITE(151782)); t239923; }));
(void)({ const double t239924 = 0.0; set(p_98570, NM(158), Value(t239924), SITE(151783)); t239924; });
}
}
if ((((std::fabs(((num(get(p_98570, NM(158), SITE(151784))) / num(k_98563)) - 1.0)) > 0.004) || !equal(get(p_98570, NM(581), SITE(151785)), q2_98567)) || !equal(get(p_98570, NM(317), SITE(151786)), c2_98564))) {
{
(void)({ Value t239926 = p_98570; ({ const double t239925 = (W9_98568 * num(q2_98567)); set(t239926, NM(27), Value(t239925), SITE(151787)); t239925; }); });
(void)({ Value t239928 = p_98570; ({ const double t239927 = (H6_98569 * num(q2_98567)); set(t239928, NM(40), Value(t239927), SITE(151788)); t239927; }); });
(void)({ const Value t239929 = k_98563; set(p_98570, NM(158), t239929, SITE(151789)); t239929; });
(void)({ const Value t239930 = q2_98567; set(p_98570, NM(581), t239930, SITE(151790)); t239930; });
(void)({ const Value t239931 = c2_98564; set(p_98570, NM(317), t239931, SITE(151791)); t239931; });
Value z_98571 = ({ const Value t239932 = p_98570; ({ const Value t239933[] = {TX(19)}; invoke(t239932, NM(41), SITE(151792), t239933, uint32_t(1)); }); });
(void)({ const Value t239934 = z_98571; ({ const Value t239935[] = {q2_98567, q2_98567}; invoke(t239934, NM(170), SITE(151793), t239935, uint32_t(2)); }); });
(void)({ const Value t239936 = self; ({ const Value t239937[] = {z_98571, Value(((0.5 - num(get(g_98566, NM(563), SITE(151794)))) * num(k_98563))), Value((H6_98569 - 4.0)), k_98563, c2_98564, o_98565}; invoke(t239936, NM(1890), SITE(151795), t239937, uint32_t(6)); }); });
}
}
(void)({ const Value t239938 = x_98560; ({ const Value t239939[] = {p_98570, Value((Jround(((num(ox_98561) - ((0.5 - num(get(g_98566, NM(563), SITE(151796)))) * num(k_98563))) * num(q2_98567))) / num(q2_98567))), Value((Jround((((num(y_98562) - H6_98569) + 4.0) * num(q2_98567))) / num(q2_98567))), Value((num(get(p_98570, NM(27), SITE(151797))) / num(q2_98567))), Value((num(get(p_98570, NM(40), SITE(151798))) / num(q2_98567)))}; invoke(t239938, NM(46), SITE(151799), t239939, uint32_t(5)); }); });
return undefined;
}
// css8 145839
Value w16862(const Call& c) { (void)c;     Value c2_99384 = c[0]; Value t241891 = c[1]; if (t241891.undef()) t241891 = Value(1.0); Value a2_99385 = t241891; 
return glue({TX(89), ({ const Value t241892 = c2_99384; ({ const Value t241893[] = {Value(function(w16863, "", 1, {}, 2))}; invoke(t241892, NM(16), SITE(153500), t241893, uint32_t(1)); }); }), TX(1), a2_99385, TX(21)});
}
// function 146988
Value w16973(const Call& c) { Globals& G = *now_; (void)c;   const Value id_99840 = c.fn->held_()[0];  Value k_99841 = c[0]; 
return ({ const Value t243425[] = {id_99840, k_99841}; call(G.mine3_4658, undefined, t243425, uint32_t(2)); });
}
// function 148406
Value w17127(const Call& c) { (void)c;   const Value out10_100251 = c.fn->held_()[0];  Value v3_100263 = c[0]; 
return Value(!truthy(({ const Value t245159 = out10_100251; ({ const Value t245160[] = {Value(function(w17128, "", 1, {v3_100263}, 2))}; invoke(t245159, NM(55), SITE(156775), t245160, uint32_t(1)); }); })));
}
// function 148758
Value w17176(const Call& c) { (void)c;     Value e_100406 = c[0]; 
return Value(({ double t245674 = ({ double t245673 = ({ Value t245670 = ({ const Value t245666 = e_100406; ({ const Value t245667[] = {TX(1902), TX(1849), TX(14121)}; invoke(t245666, NM(53), SITE(157268), t245667, uint32_t(3)); }); }); (num(t245670) * ({ double t245669 = ({ double t245668 = (num(get(e_100406, NM(3739), SITE(157269))) * 1.6); (t245668 + (num(get(e_100406, NM(3740), SITE(157270))) * 1.8)); }); (t245669 + (0.12 * num(get(e_100406, NM(278), SITE(157271))))); })); }); (t245673 * num(({ const Value t245671 = e_100406; ({ const Value t245672[] = {Value(50.0), Value(195.0)}; invoke(t245671, NM(411), SITE(157272), t245672, uint32_t(2)); }); }))); }); (t245674 * double(less(get(e_100406, NM(197), SITE(157273)), Value(1800.0), 0))); }));
}
// function 148789
Value w17206(const Call& c) { Globals& G = *now_; (void)c;     Value e_100436 = c[0]; 
return Value((({ double t245940 = ({ double t245937 = ({ Value t245935 = ({ const Value t245932 = e_100436; ({ const Value t245933[] = {TX(14127), TX(212)}; invoke(t245932, NM(53), SITE(157402), t245933, uint32_t(2)); }); }); (num(t245935) * (truthy(({ const Value t245934[] = {e_100436, TX(14128), TX(14129)}; call(G.at13_4714, undefined, t245934, uint32_t(3)); })) ? 0.0 : 1.0)); }); (t245937 * num(({ Value t245936 = get(e_100436, NM(341), SITE(157403)); add(t245936, Value((0.3 * num(get(e_100436, NM(3740), SITE(157404)))))); }))); }); (t245940 * num(add(Value(0.35), ({ const Value t245938 = e_100436; ({ const Value t245939[] = {Value(20.0), Value(160.0)}; invoke(t245938, NM(411), SITE(157405), t245939, uint32_t(2)); }); })))); }) * 0.8));
}
// function 148838
Value w17252(const Call& c) { Globals& G = *now_; (void)c;     Value e_100482 = c[0]; 
return Value((({ double t246256 = ({ Value t246253 = ({ Value t246250 = ({ const Value t246248[] = {e_100482, TX(1950), TX(14138), TX(8066), TX(14140)}; call(G.at13_4714, undefined, t246248, uint32_t(5)); }); add(t246250, Value((0.5 * num(({ const Value t246249[] = {e_100482, TX(14139), TX(56)}; call(G.at13_4714, undefined, t246249, uint32_t(3)); }))))); }); (num(t246253) * num(({ const Value t246251 = e_100482; ({ const Value t246252[] = {Value((-1.0)), Value(4.0)}; invoke(t246251, NM(394), SITE(157552), t246252, uint32_t(2)); }); }))); }); (t246256 * num(({ const Value t246254 = e_100482; ({ const Value t246255[] = {Value(235.0), Value(95.0)}; invoke(t246254, NM(411), SITE(157553), t246255, uint32_t(2)); }); }))); }) * 0.8));
}
// function 148918
Value w17326(const Call& c) { Globals& G = *now_; (void)c;     Value e_100556 = c[0]; 
return Value(({ double t246822 = ({ double t246821 = ({ double t246819 = (truthy(({ const Value t246816[] = {e_100556, TX(14128), TX(14167)}; call(G.at13_4714, undefined, t246816, uint32_t(3)); })) ? 0.0 : 1.0); (t246819 * num(({ const Value t246817 = e_100556; ({ const Value t246818[] = {Value(8.0), Value(16.0)}; invoke(t246817, NM(394), SITE(157804), t246818, uint32_t(2)); }); }))); }); (t246821 * (1.0 - num(({ const Value t246820[] = {get(e_100556, NM(288), SITE(157805)), Value(6.0), Value(9.0)}; call(G.up3_4712, undefined, t246820, uint32_t(3)); })))); }); (t246822 * ((equal(get(e_100556, NM(1965), SITE(157806)), Value(6.0)) || equal(get(e_100556, NM(1965), SITE(157807)), Value(0.0))) ? 0.3 : 0.16)); }));
}
// function 149431
Value w17569(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value b_100878 = c.fn->held_()[0];  Value i_100891 = c[0]; 
return Value(({ double t248623 = ({ double t248622 = ({ Value t248621 = get(i_100891, NM(77), SITE(158945)); (num(t248621) - num(get(self, NM(1806), SITE(158946)))); }); Jhypot(t248622, num(get(i_100891, NM(133), SITE(158947)))); }); (t248623 < (num(b_100878) * 1.6)); }));
}
// signs 149615
Value w17600(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_100996 = c[0]; 
if ((equal(get(get(self, NM(231), SITE(159263)), NM(78), SITE(159264)), TX(33)) && !looseEqual(get(o_100996, NM(148), SITE(159265)), null))) {
{
for (Walk t248948(({ const Value t248949 = get(self, NM(473), SITE(159266)); truthy(t248949) ? t248949 : Value(array()); })); t248948.next();) { Value i_101009 = t248948.now();
if (equal(get(i_101009, NM(110), SITE(159267)), TX(2204))) {
{
double s2_101010 = (Jmod(num(({ Value t248950 = get(o_100996, NM(148), SITE(159268)); add(t248950, Value(Jmod(num(get(i_101009, NM(131), SITE(159269))), 240.0))); })), 240.0) - 96.0); double d_101011 = ({ double t248952 = ({ Value t248951 = get(i_101009, NM(77), SITE(159270)); (num(t248951) - num(get(self, NM(1806), SITE(159271)))); }); Jhypot({t248952, num(get(i_101009, NM(133), SITE(159272))), 300.0}); }); Value key7_101012 = add(TX(2204), Value(double(i32(num(get(i_101009, NM(77), SITE(159273)))) | i32(0.0))));
if ((((s2_101010 > (d_101011 / 343.0)) && (s2_101010 < ((d_101011 / 343.0) + 3.0))) && ({ Value t248954 = get(self, NM(147), SITE(159274)); less(t248954, ({ const Value t248953 = element(get(self, NM(2040), SITE(159275)), key7_101012); !t248953.none() ? t248953 : Value((-9.0)); }), 1); }))) {
{
(void)({ Value t248956 = get(self, NM(2040), SITE(159277)); ({ const Value t248955 = add(get(self, NM(147), SITE(159276)), Value(200.0)); put(t248956, key7_101012, t248955); t248955; }); });
Value L5_101013 = ({ const Value t248957 = self; ({ const Value t248958[] = {TX(14181)}; invoke(t248957, NM(3767), SITE(159278), t248958, uint32_t(1)); }); });
if (truthy(({ const Value t248959 = lengthOf(L5_101013, SITE(159279)); !truthy(t248959) ? t248959 : Value((d_101011 < 5000.0)); }))) {
{
(void)({ const Value t248960 = get(self, NM(137), SITE(159280)); ({ const Value t248961[] = {made(SHAPE(2354), {element(L5_101013, 0.0), TX(1282), get(i_101009, NM(77), SITE(159281)), get(i_101009, NM(133), SITE(159282)), Value(400.0), Value(Jmin(47.0, num(({ const Value t248962 = self; ({ const Value t248963[] = {Value(140.0), get(i_101009, NM(77), SITE(159283)), get(i_101009, NM(133), SITE(159284)), Value(300.0)}; invoke(t248962, NM(3766), SITE(159285), t248963, uint32_t(4)); }); })))), Value(1.0), Value(2.0)})}; invoke(t248960, NM(919), SITE(159286), t248961, uint32_t(1)); }); });
(void)({ Value t248965; t248965 = ({ const Value t248966 = self; const Value t248967 = get(t248966, NM(1977), SITE(159287)); if (t248967.none()) goto L248964; ({ const Value t248968[] = {made(SHAPE(2355), {get(self, NM(147), SITE(159288)), TX(14181)})}; call(t248967, t248966, t248968, uint32_t(1)); }); }); L248964: t248965; });
}
}
}
}
}
}
}
}
}
Value e_100997 = get(self, NM(231), SITE(159289)); Value h4_100998 = get(o_100996, NM(127), SITE(159290));
if ((looseEqual(h4_100998, null) || !equal(get(e_100997, NM(78), SITE(159291)), TX(136)))) {
return undefined;
}
double q2_100999 = std::floor(((num(h4_100998) * 4.0) + 0.000001)); Value was_101000 = get(self, NM(396), SITE(159292));
(void)({ const double t248969 = q2_100999; set(self, NM(396), Value(t248969), SITE(159293)); t248969; });
if (truthy(({ const bool t248970 = (equal(was_101000, null) || !equal(Value(q2_100999), add(was_101000, Value(1.0)))); t248970 ? Value(t248970) : get(e_100997, NM(471), SITE(159294)); }))) {
return undefined;
}
double H6_101001 = Jmod((Jmod(num(h4_100998), 24.0) + 24.0), 24.0); double n3_101002 = Jround((H6_101001 * 4.0)); bool pupils_101003 = (((less(get(e_100997, NM(1965), SITE(159295)), Value(0.0), 1) && less(get(e_100997, NM(1965), SITE(159296)), Value(6.0), 0)) && !truthy(({ const Value t248971 = e_100997; ({ const Value t248972[] = {Value(203.0), Value(243.0), Value(1.0)}; invoke(t248971, NM(411), SITE(159297), t248972, uint32_t(3)); }); }))) && !truthy(({ const Value t248973 = e_100997; ({ const Value t248974[] = {Value(357.0), Value(7.0), Value(1.0)}; invoke(t248973, NM(411), SITE(159298), t248974, uint32_t(3)); }); }))); Value k_101004 = ((n3_101002 == 68.0) ? TX(14182) : (truthy(({ const bool t248977 = pupils_101003; !t248977 ? Value(t248977) : ({ const Value t248975 = listed({Value(34.0), Value(50.0), Value(62.0)}); ({ const Value t248976[] = {Value(n3_101002)}; invoke(t248975, NM(292), SITE(159299), t248976, uint32_t(1)); }); }); })) ? TX(14183) : null));
if ((!truthy(k_101004) || !truthy(lengthOf(({ const Value t248978 = self; ({ const Value t248979[] = {k_101004}; invoke(t248978, NM(3767), SITE(159300), t248979, uint32_t(1)); }); }), SITE(159301))))) {
return undefined;
}
Value at15_101005 = (equal(k_101004, TX(14182)) ? ({ const Value t248984 = ({ const Value t248980 = self; ({ const Value t248981[] = {Value(2600.0)}; invoke(t248980, NM(465), SITE(159302), t248981, uint32_t(1)); }); }); truthy(t248984) ? t248984 : (truthy(({ const Value t248982 = e_100997; ({ const Value t248983[] = {TX(56)}; invoke(t248982, NM(53), SITE(159305), t248983, uint32_t(1)); }); })) ? made(SHAPE(2356), {get(self, NM(1806), SITE(159303)), Value(700.0), Value(Jround((num(get(self, NM(1806), SITE(159304))) / 4000.0)))}) : null); }) : ({ const Value t248991 = ({ const Value t248985 = get(self, NM(473), SITE(159306)); ({ const Value t248986[] = {Value(function(w17601, "", 1, {self}, 2))}; invoke(t248985, NM(370), SITE(159307), t248986, uint32_t(1)); }); }); truthy(t248991) ? t248991 : (truthy(({ const Value t248990 = ({ const Value t248987 = e_100997; ({ const Value t248988[] = {TX(56), TX(204)}; invoke(t248987, NM(53), SITE(159309), t248988, uint32_t(2)); }); }); !truthy(t248990) ? t248990 : Value(less(({ const Value t248989[] = {Value(Jround((num(get(self, NM(1806), SITE(159310))) / 3000.0))), Value(71.0)}; call(G.hash_228, undefined, t248989, uint32_t(2)); }), Value(0.5), 0)); })) ? made(SHAPE(2356), {add(get(self, NM(1806), SITE(159308)), Value(200.0)), Value(640.0), Value(3.0)}) : null); }));
if (!truthy(at15_101005)) {
return undefined;
}
double L3_101006 = (equal(k_101004, TX(14182)) ? 112.0 : 106.0); Value one9_101007 = Value(function(w17602, "one9", 3, {k_101004, Value(L3_101006), self}, 2)); double z_101008 = Jmax(420.0, num(({ const Value t248992[] = {get(at15_101005, NM(133), SITE(159311))}; call(G.i__4744, undefined, t248992, uint32_t(1)); })));
(void)({ const Value t248993[] = {Value((num(get(at15_101005, NM(77), SITE(159312))) - 260.0)), Value(z_101008), Value(0.5)}; call(one9_101007, undefined, t248993, uint32_t(3)); });
if (equal(k_101004, TX(14182))) {
(void)({ const Value t248994[] = {add(get(at15_101005, NM(77), SITE(159313)), Value(520.0)), Value((z_101008 + 460.0)), Value((1.6 + (0.5 * num(({ const Value t248995[] = {({ const Value t248996 = get(at15_101005, NM(131), SITE(159314)); truthy(t248996) ? t248996 : Value(1.0); }), Value(72.0)}; call(G.hash_228, undefined, t248995, uint32_t(2)); })))))}; call(one9_101007, undefined, t248994, uint32_t(3)); });
}
(void)({ Value t248998; t248998 = ({ const Value t248999 = self; const Value t249000 = get(t248999, NM(1977), SITE(159315)); if (t249000.none()) goto L248997; ({ const Value t249001[] = {made(SHAPE(2357), {get(self, NM(147), SITE(159316)), k_101004, h4_100998})}; call(t249000, t248999, t249001, uint32_t(1)); }); }); L248997: t248998; });
return undefined;
}
// function 150423
Value w17688(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value id_101329 = c.fn->held_()[0];  Value x_101332 = c[0]; 
if (!truthy(x_101332)) {
(void)({ const Value t250244 = get(self, NM(3017), SITE(160505)); ({ const Value t250245[] = {id_101329}; invoke(t250244, NM(516), SITE(160506), t250245, uint32_t(1)); }); });
}
return x_101332;
}
// function 151393
Value w17805(const Call& c) { (void)c;     Value q2_101798 = c[0]; 
return Value(less(element(q2_101798, 1.0), Value(0.0), 1));
}
// way 151585
Value w17868(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value who4_101958 = c[0]; Value f3_101959 = c[1]; 
if (truthy(({ const Value t252148 = get(f3_101959, NM(789), SITE(162175)); !truthy(t252148) ? t252148 : Value(!equal(who4_101958, TX(1816))); }))) {
return Value(array());
}
for (Walk t252149(get(f3_101959, NM(2741), SITE(162176))); t252149.next();) { Value l_101960 = t252149.now();
{
Value c2_101961 = ({ const Value t252150 = l_101960; ({ const Value t252151[] = {Value(function(w17869, "", 1, {who4_101958, self}, 2))}; invoke(t252150, NM(16), SITE(162177), t252151, uint32_t(1)); }); });
if (truthy(({ const Value t252152 = c2_101961; ({ const Value t252153[] = {Value(function(w17870, "", 1, {}, 2))}; invoke(t252152, NM(319), SITE(162178), t252153, uint32_t(1)); }); }))) {
return (truthy(get(f3_101959, NM(789), SITE(162180))) ? ({ const Value t252154 = c2_101961; ({ const Value t252155[] = {Value(function(w17871, "", 1, {}, 2))}; invoke(t252154, NM(16), SITE(162179), t252155, uint32_t(1)); }); }) : c2_101961);
}
}
}
return Value(array());
}
// say6 152275
Value w17921(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[6];  const Value live3_102214 = c.fn->held_()[0]; const Value t_102193 = c.fn->held_()[1]; const Value tops2_102201 = c.fn->held_()[2]; const Value best2_102215 = c.fn->held_()[3]; const Value x_102192 = c.fn->held_()[4]; const Value Y02_102195 = c.fn->held_()[5];  Value n3_102244 = c[0]; Value at15_102245 = c[1]; 
Value kind3_102246 = (truthy(n3_102244) ? TX(2718) : TX(2715)); Value v_102247 = (truthy(live3_102214) ? ({ const Value t253025 = get(self, NM(789), SITE(162941)); ({ const Value t253026[] = {kind3_102246, Value(Jmax(0.0, num(({ const Value t253027 = G.U_21; ({ const Value t253028[] = {kind3_102246, ({ const Value t253029 = (less(get(t_102193, NM(2378), SITE(162944)), Value(0.0), 1) ? (truthy(n3_102244) ? get(t_102193, NM(1), SITE(162942)) : get(t_102193, NM(1903), SITE(162943))) : Value(0.0)); truthy(t253029) ? t253029 : Value(0.0); })}; invoke(t253027, NM(317), SITE(162945), t253028, uint32_t(2)); }); })))), element(tops2_102201, n3_102244), Value(0.0)}; invoke(t253025, NM(53), SITE(162946), t253026, uint32_t(4)); }); }) : ({ const Value t253030 = G.U_21; ({ const Value t253031[] = {kind3_102246, element(element(best2_102215, n3_102244), 1.0)}; invoke(t253030, NM(317), SITE(162947), t253031, uint32_t(2)); }); }));
(void)({ const Value t253032 = TX(12); set(x_102192, NM(28), t253032, SITE(162948)); t253032; });
(void)({ const Value t253033 = (truthy(n3_102244) ? TX(463) : TX(14279)); set(x_102192, NM(25), t253033, SITE(162949)); t253033; });
(void)({ const Value t253035 = ({ const Value t253034[] = {Value(14.0), Value(600.0)}; call(G.F_31, undefined, t253034, uint32_t(2)); }); set(x_102192, NM(24), t253035, SITE(162950)); t253035; });
Value s2_102248 = ({ const Value t253036 = v_102247; ({ const Value t253037[] = {Value(0.0)}; invoke(t253036, NM(189), SITE(162951), t253037, uint32_t(1)); }); }); double room8_102249 = ({ Value t253040 = get(({ const Value t253038 = x_102192; ({ const Value t253039[] = {TX(10)}; invoke(t253038, NM(26), SITE(162952), t253039, uint32_t(1)); }); }), NM(27), SITE(162953)); (num(t253040) * Jmax(3.0, num(lengthOf(s2_102248, SITE(162954))))); });
(void)({ const Value t253041 = TX(9); set(x_102192, NM(28), t253041, SITE(162955)); t253041; });
(void)({ const Value t253042 = x_102192; ({ const Value t253043[] = {s2_102248, add(at15_102245, Value(room8_102249)), add(Y02_102195, Value(15.0))}; invoke(t253042, NM(29), SITE(162956), t253043, uint32_t(3)); }); });
(void)({ const Value t253044 = TX(12); set(x_102192, NM(28), t253044, SITE(162957)); t253044; });
(void)({ const Value t253045 = get(G.C_30, NM(265), SITE(162958)); set(x_102192, NM(25), t253045, SITE(162959)); t253045; });
(void)({ const Value t253047 = ({ const Value t253046[] = {Value(11.0), Value(500.0)}; call(G.F_31, undefined, t253046, uint32_t(2)); }); set(x_102192, NM(24), t253047, SITE(162960)); t253047; });
(void)({ const Value t253048 = x_102192; ({ const Value t253049[] = {({ const Value t253050 = G.U_21; ({ const Value t253051[] = {kind3_102246}; invoke(t253050, NM(64), SITE(162961), t253051, uint32_t(1)); }); }), add(add(at15_102245, Value(room8_102249)), Value(3.0)), add(Y02_102195, Value(15.0))}; invoke(t253048, NM(29), SITE(162962), t253049, uint32_t(3)); }); });
return ({ Value t253056 = add(add(at15_102245, Value(room8_102249)), Value(6.0)); add(t253056, get(({ const Value t253052 = x_102192; ({ const Value t253053[] = {({ const Value t253054 = G.U_21; ({ const Value t253055[] = {kind3_102246}; invoke(t253054, NM(64), SITE(162963), t253055, uint32_t(1)); }); })}; invoke(t253052, NM(26), SITE(162964), t253053, uint32_t(1)); }); }), NM(27), SITE(162965))); });
}
// place 153293
Value w18012(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value foot8_102764 = c[0]; Value finish2_102765 = c[1]; Value m3_102766 = c[2]; 
Value K_102767 = get(self, NM(1016), SITE(164241)); const Value t254548 = K_102767; needObject(t254548); Value c2_102768 = get(t254548, NM(154), SITE(164242)); Value box10_102769 = get(t254548, NM(107), SITE(164243)); Value right_102770 = get(t254548, NM(315), SITE(164244)); Value L3_102771 = get(t254548, NM(186), SITE(164245)); Value here3_102772 = get(t254548, NM(145), SITE(164246)); Value s2_102773 = get(t254548, NM(77), SITE(164247)); Value lit7_102774 = get(t254548, NM(219), SITE(164248)); Value yh_102775 = get(t254548, NM(642), SITE(164249)); Value S37_102776 = get(t254548, NM(1797), SITE(164250)); Value snow2_102777 = get(t254548, NM(258), SITE(164251)); double lift6_102778 = (num(foot8_102764) - num(yh_102775)); Value x02_102779 = ({ Value t254550 = get(box10_102769, NM(7), SITE(164252)); add(t254550, Value(({ Value t254549 = get(box10_102769, NM(4), SITE(164253)); (num(t254549) * num(get(K_102767, NM(53), SITE(164254)))); }))); }); Value sc_102780 = Value(function(w18013, "sc", 1, {m3_102766}, 2)); Value PX_102781 = Value(function(w18014, "PX", 2, {x02_102779, s2_102773, sc_102780, m3_102766}, 2)); Value PY_102782 = Value(function(w18015, "PY", 2, {foot8_102764, Value(lift6_102778), sc_102780, m3_102766}, 2)); Value hz_102783 = Value(function(w18016, "hz", 1, {here3_102772}, 2)); Value cover3_102784 = get(K_102767, NM(347), SITE(164255)); Value now4_102785 = get(self, NM(148), SITE(164256)); double warm16_102786 = (truthy(get(S37_102776, NM(341), SITE(164257))) ? 0.58 : 0.46);
Value q8_102787 = Value(function(w18017, "q8", 1, {}, 2)); Value key7_102788 = ({ Value t254560 = add(({ Value t254559 = add(({ Value t254558 = add(({ Value t254557 = add(({ const Value t254556 = ({ const Value t254554 = ({ Arr* t254551 = array(2); spread(t254551, ({ const Value t254552 = L3_102771; ({ const Value t254553[] = {listed({Value(140.0), Value(140.0), Value(140.0)})}; invoke(t254552, NM(282), SITE(164258), t254553, uint32_t(1)); }); })); spread(t254551, get(L3_102771, NM(289), SITE(164259))); Value{t254551}; }); ({ const Value t254555[] = {q8_102787}; invoke(t254554, NM(16), SITE(164260), t254555, uint32_t(1)); }); }); invoke(t254556, NM(17), SITE(164261), nullptr, uint32_t(0)); }), TX(529)); add(t254557, Value(Jround((num(lit7_102774) * 12.0)))); }), TX(529)); add(t254558, Value(Jround((num(cover3_102784) * 10.0)))); }), TX(529)); add(t254559, Value(Jround((num(f18016(Value(0.0), here3_102772)) * 30.0)))); }), TX(529)); add(t254560, Value(Jround((num(f18016(Value(60.0), here3_102772)) * 30.0)))); });
if ((!equal(get(self, NM(3855), SITE(164262)), key7_102788) || !equal(get(self, NM(3856), SITE(164263)), S37_102776))) {
{
(void)({ const Value t254561 = key7_102788; set(self, NM(3855), t254561, SITE(164264)); t254561; });
(void)({ const Value t254562 = S37_102776; set(self, NM(3856), t254562, SITE(164265)); t254562; });
(void)({ const Value t254563 = construct(global(NM(412), SITE(164266)), nullptr, uint32_t(0)); set(self, NM(3857), t254563, SITE(164267)); t254563; });
}
}
Value I2_102789 = get(self, NM(3857), SITE(164268));
(void)({ const Value t254564 = made(SHAPE(2450), {PX_102781, PY_102782, sc_102780, m3_102766, foot8_102764, hz_102783}); set(self, NM(663), t254564, SITE(164269)); t254564; });
if (truthy(get(S37_102776, NM(264), SITE(164270)))) {
(void)({ const Value t254565 = self; ({ const Value t254566[] = {PX_102781, PY_102782, m3_102766, foot8_102764}; invoke(t254565, NM(3858), SITE(164271), t254566, uint32_t(4)); }); });
}
{
Value wide4_102820 = ({ const Value t254567 = get(S37_102776, NM(314), SITE(164272)); truthy(t254567) ? t254567 : Value(12.1); }); double y12_102821 = f18015(Value(0.0), wide4_102820, foot8_102764, lift6_102778, sc_102780, m3_102766); Value g_102822 = ({ const Value t254568 = c2_102768; ({ const Value t254569[] = {Value(0.0), Value(y12_102821), Value(0.0), foot8_102764}; invoke(t254568, NM(280), SITE(164273), t254569, uint32_t(4)); }); });
(void)({ const Value t254570 = g_102822; ({ const Value t254571[] = {Value(0.0), f18020(wide4_102820, L3_102771, S37_102776, lit7_102774, cover3_102784, snow2_102777, hz_102783, here3_102772)}; invoke(t254570, NM(43), SITE(164274), t254571, uint32_t(2)); }); });
(void)({ const Value t254572 = g_102822; ({ const Value t254573[] = {Value(1.0), f18020(Value(0.0), L3_102771, S37_102776, lit7_102774, cover3_102784, snow2_102777, hz_102783, here3_102772)}; invoke(t254572, NM(43), SITE(164275), t254573, uint32_t(2)); }); });
(void)({ const Value t254574 = g_102822; set(c2_102768, NM(25), t254574, SITE(164276)); t254574; });
(void)({ const Value t254575 = c2_102768; ({ const Value t254576[] = {get(box10_102769, NM(7), SITE(164277)), Value(y12_102821), get(box10_102769, NM(4), SITE(164278)), Value(((num(foot8_102764) - y12_102821) + 1.0))}; invoke(t254575, NM(44), SITE(164279), t254576, uint32_t(4)); }); });
}
double far7_102792 = f18013(Value(60.0), m3_102766); double n0_102793 = (std::floor(({ double t254577 = (num(s2_102773) - ((num(x02_102779) - num(get(box10_102769, NM(7), SITE(164280)))) / far7_102792)); (t254577 / G.G11_3572); })) - 1.0); double n1_102794 = std::ceil(({ Value t254578 = add(s2_102773, Value(((num(right_102770) - num(x02_102779)) / far7_102792))); (num(t254578) / G.G11_3572); })); Value P15_102795 = Value(array());
{ double n3_102826 = n0_102793;
for (; (n3_102826 <= n1_102794); (n3_102826 = (n3_102826 + 1.0))) {
{
Value q2_102827 = ({ const Value t254580 = self; ({ const Value t254581[] = {Value(n3_102826), finish2_102765}; invoke(t254580, NM(1836), SITE(164281), t254581, uint32_t(2)); }); });
if (truthy(lengthOf(get(q2_102827, NM(198), SITE(164282)), SITE(164283)))) {
(void)({ const Value t254582 = P15_102795; ({ const Value t254583[] = {q2_102827}; invoke(t254582, NM(2), SITE(164284), t254583, uint32_t(1)); }); });
}
}
} }
(void)({ const Value t254586 = ({ const Value t254584 = P15_102795; ({ const Value t254585[] = {Value(function(w18021, "", 1, {}, 2))}; invoke(t254584, NM(490), SITE(164285), t254585, uint32_t(1)); }); }); set(self, NM(126), t254586, SITE(164286)); t254586; });
(void)({ const Value t254587 = Value(function(w18022, "", 3, {I2_102789, hz_102783, L3_102771, lit7_102774, Value(warm16_102786), cover3_102784, snow2_102777, here3_102772}, 2)); set(self, NM(299), t254587, SITE(164287)); t254587; });
double thin2_102796 = (0.65 + (0.4 * num(({ const Value t254588[] = {Value(((16.0 - num(m3_102766)) / 7.0))}; call(G.clamp4_224, undefined, t254588, uint32_t(1)); })))); Value at15_102797 = ({ const Value t254589 = P15_102795; ({ const Value t254590[] = {Value(function(w18023, "", 0, {}, 2))}; invoke(t254589, NM(16), SITE(164288), t254590, uint32_t(1)); }); }); Value fk_102798 = ({ const Value t254591 = P15_102795; ({ const Value t254592[] = {Value(function(w18024, "", 0, {}, 2))}; invoke(t254591, NM(16), SITE(164289), t254592, uint32_t(1)); }); }); double w_102799 = Jmin(64.0, Jmax(16.0, (std::ceil((({ double t254594 = (1.1 * num(m3_102766)); (t254594 * num(({ const Value t254593 = get(global(NM(2245), SITE(164290)), NM(1141), SITE(164291)); truthy(t254593) ? t254593 : Value(1.0); }))); }) / 8.0)) * 8.0))); Value q__102800 = Value(function(w18025, "q_", 1, {}, 2)); double li_102801 = (Jround((num(lit7_102774) * 10.0)) / 10.0); Value sheet10_102802 = (truthy(({ const Value t254604 = P15_102795; ({ const Value t254605[] = {Value(function(w18026, "", 1, {}, 2))}; invoke(t254604, NM(55), SITE(164299), t254605, uint32_t(1)); }); })) ? ({ Value t254602 = Value(function(w18027, "", 1, {L3_102771, Value(warm16_102786), Value(li_102801), hz_102783, here3_102772}, 2)); Value t254603 = ({ const Value t254595 = global(NM(2653), SITE(164292)); ({ const Value t254596[] = {listed({Value(w_102799), ({ const Value t254597 = listed({listed({Value(255.0), Value(255.0), Value(255.0)}), listed({Value(60.0), Value(60.0), Value(60.0)})}); ({ const Value t254598[] = {Value(function(w18028, "", 1, {L3_102771, q__102800}, 2))}; invoke(t254597, NM(16), SITE(164293), t254598, uint32_t(1)); }); }), ({ const Value t254599 = get(L3_102771, NM(289), SITE(164294)); ({ const Value t254600[] = {q__102800}; invoke(t254599, NM(16), SITE(164295), t254600, uint32_t(1)); }); }), Value(li_102801), ({ const Value t254601 = get(S37_102776, NM(341), SITE(164296)); truthy(t254601) ? t254601 : Value(0.0); })})}; invoke(t254595, NM(2654), SITE(164297), t254596, uint32_t(1)); }); }); f4085(t254602, t254603, w_102799, get(S37_102776, NM(151), SITE(164298))); }) : null); Value hop2_102803 = ({ const Value t254606[] = {({ const Value t254607 = get(self, NM(1133), SITE(164300)); truthy(t254607) ? t254607 : Value(0.0); }), Value(0.4), Value(1.0)}; call(G.ease_227, undefined, t254606, uint32_t(3)); });
for (Walk t254608(row({50.0, 40.0, 30.0, 22.0, 17.0, 13.0, 10.0, 8.0, 6.2, 5.0, 4.0, 3.0, 2.2, 1.5, 0.9, 0.3, -9.0})); t254608.next();) { Value to_102836 = t254608.now();
{ double j_102837 = 0.0;
for (; ({ double t254610 = j_102837; less(Value(t254610), lengthOf(P15_102795, SITE(164301)), 0); }); (j_102837 = (j_102837 + 1.0))) {
{
Value l_102838 = get(element(P15_102795, j_102837), NM(198), SITE(164302)); Value F6_102839 = get(element(P15_102795, j_102837), NM(151), SITE(164303));
Value i_102840 = element(at15_102797, j_102837); Value e_102841 = element(fk_102798, j_102837); Value col_102842 = null; bool open11_102843 = false;
{ for (; ; ) {
{
Value f3_102844 = element(l_102838, i_102840); Value q2_102845 = element(F6_102839, e_102841); bool a1_102846 = (!equal(f3_102844, ({ 0.0; undefined; })) && less(get(f3_102844, NM(232), SITE(164304)), to_102836, 3)); bool b1_102847 = (!equal(q2_102845, ({ 0.0; undefined; })) && less(element(q2_102845, 1.0), to_102836, 3));
if ((!a1_102846 && !b1_102847)) {
break;
}
if ((a1_102846 && !(b1_102847 && ({ Value t254612 = element(q2_102845, 1.0); less(t254612, get(f3_102844, NM(232), SITE(164305)), 1); })))) {
{
(i_102840 = Value((num(i_102840) + 1.0)));
Value p_102862 = get(f3_102844, NM(236), SITE(164306)); double z_102863 = f18013(get(f3_102844, NM(232), SITE(164307)), m3_102766);
if ((({ Value t254613 = get(f3_102844, NM(238), SITE(164308)); !equal(t254613, ({ 0.0; undefined; })); }) && (({ Value t254614 = add(x02_102779, Value(((num(get(f3_102844, NM(238), SITE(164309))) - num(s2_102773)) * z_102863))); less(t254614, Value((num(get(box10_102769, NM(7), SITE(164310))) - 40.0)), 0); }) || ({ Value t254615 = add(x02_102779, Value(((num(get(f3_102844, NM(237), SITE(164311))) - num(s2_102773)) * z_102863))); less(t254615, add(right_102770, Value(40.0)), 1); })))) {
continue;
}
if (({ Value t254616 = get(f3_102844, NM(2301), SITE(164312)); equal(t254616, ({ 0.0; undefined; })); })) {
{
const Value t254617 = listOf(p_102862); Value p0_102873 = element(t254617, 0.0); Value p1_102874 = element(t254617, 1.0); Value p2_102875 = element(t254617, 2.0); Value p3_102876 = element(t254617, 3.0);
(void)({ const double t254621 = (({ Value t254618 = element(p0_102873, 0.0); Value t254619 = element(p1_102874, 0.0); Value t254620 = element(p2_102875, 0.0); Jmax(Jmax(Jmax(num(t254618), num(t254619)), num(t254620)), num(element(p3_102876, 0.0))); }) + 1.0); set(f3_102844, NM(238), Value(t254621), SITE(164313)); t254621; });
(void)({ const double t254625 = (({ Value t254622 = element(p0_102873, 0.0); Value t254623 = element(p1_102874, 0.0); Value t254624 = element(p2_102875, 0.0); Jmin(Jmin(Jmin(num(t254622), num(t254623)), num(t254624)), num(element(p3_102876, 0.0))); }) - 1.0); set(f3_102844, NM(237), Value(t254625), SITE(164314)); t254625; });
(void)({ const double t254627 = (({ Value t254626 = get(f3_102844, NM(238), SITE(164315)); (num(t254626) - num(get(f3_102844, NM(237), SITE(164316)))); }) - 2.0); set(f3_102844, NM(2301), Value(t254627), SITE(164317)); t254627; });
(void)({ const double t254635 = ({ double t254634 = ({ Value t254628 = element(p0_102873, 1.0); Value t254629 = element(p1_102874, 1.0); Value t254630 = element(p2_102875, 1.0); Jmax(Jmax(Jmax(num(t254628), num(t254629)), num(t254630)), num(element(p3_102876, 1.0))); }); (t254634 - ({ Value t254631 = element(p0_102873, 1.0); Value t254632 = element(p1_102874, 1.0); Value t254633 = element(p2_102875, 1.0); Jmin(Jmin(Jmin(num(t254631), num(t254632)), num(t254633)), num(element(p3_102876, 1.0))); })); }); set(f3_102844, NM(3859), Value(t254635), SITE(164318)); t254635; });
(void)({ const bool t254639 = ((({ Value t254636 = element(p0_102873, 2.0); equal(t254636, element(p1_102874, 2.0)); }) && ({ Value t254637 = element(p1_102874, 2.0); equal(t254637, element(p2_102875, 2.0)); })) && ({ Value t254638 = element(p2_102875, 2.0); equal(t254638, element(p3_102876, 2.0)); })); set(f3_102844, NM(667), Value(t254639), SITE(164319)); t254639; });
}
}
if (truthy(({ const Value t254642 = ({ const Value t254640 = get(f3_102844, NM(667), SITE(164320)); !truthy(t254640) ? t254640 : Value((((num(get(f3_102844, NM(2301), SITE(164321))) * z_102863) < thin2_102796) || ((num(get(f3_102844, NM(3859), SITE(164322))) * z_102863) < thin2_102796))); }); truthy(t254642) ? t254642 : Value(((num(({ Value t254641 = get(f3_102844, NM(2301), SITE(164323)); add(t254641, get(f3_102844, NM(3859), SITE(164324))); })) * z_102863) < (1.85 * thin2_102796))); }))) {
continue;
}
Value a2_102864 = ({ Value t254643 = element(element(p_102862, 0.0), 0.0); f18014(t254643, element(element(p_102862, 0.0), 2.0), x02_102779, s2_102773, sc_102780, m3_102766); }); Value b_102865 = ({ Value t254644 = element(element(p_102862, 1.0), 0.0); f18014(t254644, element(element(p_102862, 1.0), 2.0), x02_102779, s2_102773, sc_102780, m3_102766); }); Value g_102866 = ({ Value t254645 = element(element(p_102862, 2.0), 0.0); f18014(t254645, element(element(p_102862, 2.0), 2.0), x02_102779, s2_102773, sc_102780, m3_102766); }); Value h5_102867 = ({ Value t254646 = element(element(p_102862, 3.0), 0.0); f18014(t254646, element(element(p_102862, 3.0), 2.0), x02_102779, s2_102773, sc_102780, m3_102766); });
if ((((((less(a2_102864, get(box10_102769, NM(7), SITE(164325)), 0) && less(b_102865, get(box10_102769, NM(7), SITE(164326)), 0)) && less(g_102866, get(box10_102769, NM(7), SITE(164327)), 0)) && less(h5_102867, get(box10_102769, NM(7), SITE(164328)), 0)) || (((less(a2_102864, right_102770, 1) && less(b_102865, right_102770, 1)) && less(g_102866, right_102770, 1)) && less(h5_102867, right_102770, 1))) || (({ double t254648 = ({ double t254647 = std::fabs((num(a2_102864) - num(b_102865))); (t254647 + std::fabs((num(b_102865) - num(g_102866)))); }); (t254648 + std::fabs((num(g_102866) - num(h5_102867)))); }) < 0.3))) {
continue;
}
Value k_102868 = ({ Value t254649 = get(f3_102844, NM(154), SITE(164329)); double t254650 = f18019(get(f3_102844, NM(232), SITE(164330))); Value t254651 = get(f3_102844, NM(158), SITE(164331)); f18018(t254649, t254650, t254651, get(f3_102844, NM(147), SITE(164332)), I2_102789, hz_102783, L3_102771, lit7_102774, warm16_102786, cover3_102784, snow2_102777, here3_102772); });
if (!equal(k_102868, col_102842)) {
{
if (open11_102843) {
(void)({ const Value t254652 = c2_102768; invoke(t254652, NM(176), SITE(164333), nullptr, uint32_t(0)); });
}
(void)({ const Value t254653 = (col_102842 = k_102868); set(c2_102768, NM(25), t254653, SITE(164334)); t254653; });
(void)({ const Value t254654 = c2_102768; invoke(t254654, NM(174), SITE(164335), nullptr, uint32_t(0)); });
(void)(open11_102843 = true);
}
}
if (truthy(get(f3_102844, NM(137), SITE(164336)))) {
{
double r_102877 = ((num(b_102865) - num(a2_102864)) / 2.0); double y2_102878 = ({ double t254656 = (num(({ Value t254655 = element(element(p_102862, 0.0), 1.0); add(t254655, element(element(p_102862, 2.0), 1.0)); })) / 2.0); f18015(Value(t254656), get(f3_102844, NM(232), SITE(164337)), foot8_102764, lift6_102778, sc_102780, m3_102766); });
(void)({ const Value t254657 = c2_102768; ({ const Value t254658[] = {b_102865, Value(y2_102878)}; invoke(t254657, NM(181), SITE(164338), t254658, uint32_t(2)); }); });
(void)({ const Value t254659 = c2_102768; ({ const Value t254660[] = {add(a2_102864, Value(r_102877)), Value(y2_102878), Value(Jmax(0.3, r_102877)), Value(0.0), Value(G.TAU67_4803)}; invoke(t254659, NM(190), SITE(164339), t254660, uint32_t(5)); }); });
continue;
}
}
double ya_102869 = ({ Value t254661 = element(element(p_102862, 0.0), 1.0); f18015(t254661, element(element(p_102862, 0.0), 2.0), foot8_102764, lift6_102778, sc_102780, m3_102766); }); double yb_102870 = ({ Value t254662 = element(element(p_102862, 1.0), 1.0); f18015(t254662, element(element(p_102862, 1.0), 2.0), foot8_102764, lift6_102778, sc_102780, m3_102766); }); double yg_102871 = ({ Value t254663 = element(element(p_102862, 2.0), 1.0); f18015(t254663, element(element(p_102862, 2.0), 2.0), foot8_102764, lift6_102778, sc_102780, m3_102766); }); double yh2_102872 = ({ Value t254664 = element(element(p_102862, 3.0), 1.0); f18015(t254664, element(element(p_102862, 3.0), 2.0), foot8_102764, lift6_102778, sc_102780, m3_102766); });
(void)({ const Value t254665[] = {c2_102768, a2_102864, Value(ya_102869), b_102865, Value(yb_102870), g_102866, Value(yg_102871), h5_102867, Value(yh2_102872)}; call(G.four2_4814, undefined, t254665, uint32_t(9)); });
continue;
}
}
(e_102841 = Value((num(e_102841) + 1.0)));
const Value t254666 = listOf(q2_102845); Value X_102848 = element(t254666, 0.0); Value d_102849 = element(t254666, 1.0); Value y_102850 = element(t254666, 2.0); Value who4_102851 = element(t254666, 3.0); Value die2_102852 = element(t254666, 4.0); Value h4_102853 = element(t254666, 5.0); Value sit2_102854 = element(t254666, 6.0); Value a__102855 = ({ const Value t254667[] = {Value(({ Value t254668 = get(self, NM(2887), SITE(164340)); (num(t254668) - (num(h4_102853) * 0.98)); })), Value(0.0), Value(0.06)}; call(G.ease_227, undefined, t254667, uint32_t(3)); }); Value x_102856 = f18014(X_102848, d_102849, x02_102779, s2_102773, sc_102780, m3_102766);
if (((less(a__102855, Value(0.02), 2) || less(x_102856, Value((num(get(box10_102769, NM(7), SITE(164341))) - 20.0)), 0)) || less(x_102856, add(right_102770, Value(20.0)), 1))) {
continue;
}
if (open11_102843) {
{
(void)({ const Value t254669 = c2_102768; invoke(t254669, NM(176), SITE(164342), nullptr, uint32_t(0)); });
(void)(open11_102843 = false);
(void)(col_102842 = null);
}
}
double fr_102857 = f4084(now4_102785, die2_102852, ({ const Value t254670 = get(self, NM(1133), SITE(164343)); truthy(t254670) ? t254670 : Value(0.0); })); double u_102858 = f18013(d_102849, m3_102766); double up6_102859 = (truthy(fr_102857) ? ({ double t254671 = ((std::fabs(std::sin(num(add(Value((num(now4_102785) * (3.0 + (2.0 * num(h4_102853))))), X_102848)))) * 0.1) * num(hop2_102803)); (t254671 - (truthy(sit2_102854) ? 0.0 : (num(y_102850) * 0.8))); }) : 0.0); double W1_102860 = ((1.1 * u_102858) * num(a__102855)); double y12_102861 = f18015(add((truthy(sit2_102854) ? Value((num(y_102850) - 0.46)) : y_102850), Value(up6_102859)), d_102849, foot8_102764, lift6_102778, sc_102780, m3_102766);
(void)({ const Value t254672 = c2_102768; ({ const Value t254673[] = {sheet10_102802, Value((num(who4_102851) * w_102799)), Value(((fr_102857 * 2.0) * w_102799)), Value(w_102799), Value((2.0 * w_102799)), Value((num(x_102856) - (W1_102860 / 2.0))), Value((y12_102861 - (2.0 * W1_102860))), Value(W1_102860), Value((2.0 * W1_102860))}; invoke(t254672, NM(46), SITE(164344), t254673, uint32_t(9)); }); });
}
} }
if (open11_102843) {
(void)({ const Value t254674 = c2_102768; invoke(t254674, NM(176), SITE(164345), nullptr, uint32_t(0)); });
}
(void)({ double t254676 = j_102837; ({ const Value t254675 = i_102840; put(at15_102797, Value(t254676), t254675); t254675; }); });
(void)({ double t254678 = j_102837; ({ const Value t254677 = e_102841; put(fk_102798, Value(t254678), t254677); t254677; }); });
}
} }
}
if (truthy(({ Value t254680; t254680 = ({ const Value t254681 = get(self, NM(1065), SITE(164346)); if (t254681.none()) goto L254679; get(t254681, NM(1809), SITE(164347)); }); L254679: t254680; }))) {
(void)({ const Value t254682 = self; ({ const Value t254683[] = {c2_102768, Value(1.0)}; invoke(t254682, NM(1519), SITE(164348), t254683, uint32_t(2)); }); });
}
for (Walk t254684(P15_102795); t254684.next();) { Value q2_102879 = t254684.now();
for (Walk t254685(get(q2_102879, NM(1814), SITE(164349))); t254685.next();) { Value e_102880 = t254685.now();
{
Value x_102881 = ({ Value t254686 = get(e_102880, NM(108), SITE(164350)); f18014(t254686, get(e_102880, NM(232), SITE(164351)), x02_102779, s2_102773, sc_102780, m3_102766); });
if ((less(x_102881, Value((num(get(box10_102769, NM(7), SITE(164352))) - 90.0)), 0) || less(x_102881, add(right_102770, Value(90.0)), 1))) {
continue;
}
for (Walk t254687(({ const Value t254689[] = {e_102880, now4_102785, ({ const Value t254690 = get(here3_102772, NM(288), SITE(164353)); truthy(t254690) ? t254690 : Value(0.0); })}; call(G.puffs3_3595, undefined, t254689, uint32_t(3)); })); t254687.next();) { const Value t254688 = listOf(t254687.now()); Value dx_102882 = element(t254688, 0.0); Value y_102883 = element(t254688, 1.0); Value r_102884 = element(t254688, 2.0); Value a2_102885 = element(t254688, 3.0);
(void)({ Value t254694 = add(x_102881, Value((num(dx_102882) * f18013(get(e_102880, NM(232), SITE(164354)), m3_102766)))); double t254695 = f18015(y_102883, get(e_102880, NM(232), SITE(164355)), foot8_102764, lift6_102778, sc_102780, m3_102766); double t254696 = (num(r_102884) * f18013(get(e_102880, NM(232), SITE(164356)), m3_102766)); double t254697 = (num(r_102884) * f18013(get(e_102880, NM(232), SITE(164357)), m3_102766)); f1813(c2_102768, t254694, Value(t254695), Value(t254696), Value(t254697), ({ const Value t254691[] = {({ const Value t254692 = L3_102771; ({ const Value t254693[] = {get(e_102880, NM(154), SITE(164358))}; invoke(t254692, NM(282), SITE(164359), t254693, uint32_t(1)); }); }), get(e_102880, NM(154), SITE(164360)), Value((0.1 * num(lit7_102774)))}; call(G.mixc2_1816, undefined, t254691, uint32_t(3)); }), a2_102885); });
}
}
}
}
(void)({ const Value t254698 = Value(array()); set(self, NM(3854), t254698, SITE(164361)); t254698; });
(void)({ const Value t254699 = Value(array()); set(self, NM(526), t254699, SITE(164362)); t254699; });
for (Walk t254700(P15_102795); t254700.next();) { Value q2_102886 = t254700.now();
for (Walk t254701(get(q2_102886, NM(273), SITE(164363))); t254701.next();) { Value e_102887 = t254701.now();
{
Value x_102888 = ({ Value t254702 = get(e_102887, NM(108), SITE(164364)); f18014(t254702, get(e_102887, NM(232), SITE(164365)), x02_102779, s2_102773, sc_102780, m3_102766); });
if ((less(x_102888, Value((num(get(box10_102769, NM(7), SITE(164366))) - 40.0)), 1) && less(x_102888, add(right_102770, Value(40.0)), 0))) {
(void)({ const Value t254703 = (truthy(get(e_102887, NM(87), SITE(164369))) ? get(self, NM(526), SITE(164367)) : get(self, NM(3854), SITE(164368))); ({ const Value t254704[] = {listed({x_102888, Value(({ Value t254705 = get(e_102887, NM(8), SITE(164370)); f18015(t254705, get(e_102887, NM(232), SITE(164371)), foot8_102764, lift6_102778, sc_102780, m3_102766); })), e_102887})}; invoke(t254703, NM(2), SITE(164372), t254704, uint32_t(1)); }); });
}
}
}
}
if (truthy(get(S37_102776, NM(264), SITE(164373)))) {
{
for (Walk t254706(get(self, NM(3854), SITE(164374))); t254706.next();) { const Value t254707 = listOf(t254706.now()); Value x_102889 = element(t254707, 0.0); Value y_102890 = element(t254707, 1.0); Value e_102891 = element(t254707, 2.0);
if (truthy(({ Value t254709; t254709 = ({ const Value t254710 = get(e_102891, NM(1639), SITE(164375)); if (t254710.none()) goto L254708; get(t254710, NM(281), SITE(164376)); }); L254708: t254709; }))) {
{
double d_102892 = (num(m3_102766) * 0.5);
(void)({ const Value t254712 = ({ const Value t254711[] = {listed({Value(238.0), Value(246.0), Value(240.0)})}; call(G.css2_1815, undefined, t254711, uint32_t(1)); }); set(c2_102768, NM(25), t254712, SITE(164377)); t254712; });
(void)({ const Value t254713 = c2_102768; ({ const Value t254714[] = {Value((num(x_102889) - (1.5 * num(m3_102766)))), Value((num(y_102890) - (0.06 * num(m3_102766)))), Value((3.0 * num(m3_102766))), Value(Jmax(1.2, (0.1 * num(m3_102766))))}; invoke(t254713, NM(44), SITE(164378), t254714, uint32_t(4)); }); });
(void)({ double t254717 = (2.4 * num(m3_102766)); f1813(c2_102768, x_102889, y_102890, Value(t254717), Value(d_102892), ({ const Value t254715 = get(e_102891, NM(154), SITE(164379)); ({ const Value t254716[] = {Value(function(w18029, "", 1, {}, 2))}; invoke(t254715, NM(16), SITE(164380), t254716, uint32_t(1)); }); }), Value(0.3)); });
}
}
}
}
}
if (less(lit7_102774, Value(0.04), 1)) {
for (Walk t254718(get(self, NM(526), SITE(164381))); t254718.next();) { const Value t254719 = listOf(t254718.now()); Value x_102894 = element(t254719, 0.0); Value y_102895 = element(t254719, 1.0); Value e_102896 = element(t254719, 2.0);
(void)({ double t254722 = ((num(get(e_102896, NM(152), SITE(164382))) * num(m3_102766)) * 1.1); double t254723 = ((num(get(e_102896, NM(152), SITE(164383))) * num(m3_102766)) * 0.7); Value t254724 = ({ const Value t254720 = get(e_102896, NM(154), SITE(164384)); ({ const Value t254721[] = {Value(function(w18030, "", 1, {}, 2))}; invoke(t254720, NM(16), SITE(164385), t254721, uint32_t(1)); }); }); f1813(c2_102768, x_102894, y_102895, Value(t254722), Value(t254723), t254724, Value((((0.34 * num(get(e_102896, NM(120), SITE(164386)))) * num(lit7_102774)) * 2.0))); });
}
}
return undefined;
}
// function 153440
Value w18033(const Call& c) { (void)c;   const double k_102916 = num(c.fn->held_()[0]);  Value v_102928 = c[0]; 
return Value((num(v_102928) * (0.6 + (0.4 * k_102916))));
}
// air 153969
Value w18091(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_103229 = c[0]; 
double q2_103230 = (num(v_103229) / Jmax(6.0, num(({ const Value t255539 = get(self, NM(3866), SITE(165134)); truthy(t255539) ? t255539 : Value(20.0); }))));
return Value(({ double t255542 = ({ double t255541 = Jmin(num(get(self, NM(3863), SITE(165135))), 0.35); (t255541 * num(({ const Value t255540[] = {Value((num(v_103229) / 6.0))}; call(G.clamp25_4834, undefined, t255540, uint32_t(1)); }))); }); (t255542 + (Jmax(0.0, (num(get(self, NM(3863), SITE(165136))) - 0.35)) * Jmin(1.2, (q2_103230 * q2_103230)))); }));
}
// side7 155017
Value f18184(Value n3_103605) { 
return ({ Value t257050; t257050 = ({ const Value t257053 = ({ const Value t257051 = global(NM(5), SITE(166945)); ({ const Value t257052[] = {n3_103605}; invoke(t257051, NM(2425), SITE(166946), t257052, uint32_t(1)); }); }); if (t257053.none()) goto L257049; invoke(t257053, NM(11), SITE(166947), nullptr, uint32_t(0)); }); L257049: t257050; });
}
// function 155196
Value w18212(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[7];  const Value x_103608 = c.fn->held_()[0]; const Value seen2_103653 = c.fn->held_()[1]; const Value L0_103652 = c.fn->held_()[2]; const Value l_103632 = c.fn->held_()[3]; const double y_103628 = num(c.fn->held_()[4]); const double e_103633 = num(c.fn->held_()[5]); const Value t_103607 = c.fn->held_()[6];   
(void)f7(x_103608, (num((truthy(seen2_103653) ? L0_103652 : l_103632)) - 12.0), (y_103628 - 18.0), Value((e_103633 + 12.0)), Value((y_103628 + 26.0)), MISSING);
if (!truthy(seen2_103653)) {
return ({ double t257570 = Jround(({ double t257569 = std::fabs(num(({ const Value t257568 = get(t_103607, NM(1891), SITE(167567)); truthy(t257568) ? t257568 : Value(0.0); }))); (t257569 * num(get(G.U_21, NM(158), SITE(167568)))); })); f6(x_103608, t_103607, t257570, get(G.U_21, NM(140), SITE(167569)), l_103632, (y_103628 + 16.0), undefined); });
}
Value X_103754 = add(({ const Value t257571 = get(self, NM(1500), SITE(167570)); ({ const Value t257572[] = {l_103632, Value((y_103628 - 50.0)), Value(e_103633), Value((y_103628 - 15.0))}; invoke(t257571, NM(488), SITE(167571), t257572, uint32_t(4)); }); }), Value(8.0)); Value P15_103755 = get(self, NM(205), SITE(167572));
if (truthy(({ const bool t257579 = ((num(add(X_103754, Value(G.BIG_57))) - 4.0) > e_103633); t257579 ? Value(t257579) : ({ const Value t257578 = ({ const Value t257576 = ({ const Value t257574 = P15_103755; !truthy(t257574) ? t257574 : Value(({ Value t257573 = get(P15_103755, NM(7), SITE(167573)); less(t257573, add(X_103754, Value(G.BIG_57)), 0); })); }); !truthy(t257576) ? t257576 : Value(less(({ Value t257575 = get(P15_103755, NM(7), SITE(167574)); add(t257575, get(P15_103755, NM(4), SITE(167575))); }), X_103754, 1)); }); !truthy(t257578) ? t257578 : Value(less(({ Value t257577 = get(P15_103755, NM(8), SITE(167576)); add(t257577, get(P15_103755, NM(197), SITE(167577))); }), Value((y_103628 - 50.0)), 1)); }); }))) {
return undefined;
}
(void)({ double t257580 = (num(X_103754) - 10.0); f7(x_103608, t257580, (y_103628 - 52.0), add(add(X_103754, Value(G.BIG_57)), Value(6.0)), Value((y_103628 - 10.0)), MISSING); });
(void)({ double t257583 = Jround(({ double t257582 = std::fabs(num(({ const Value t257581 = get(t_103607, NM(1891), SITE(167578)); truthy(t257581) ? t257581 : Value(0.0); }))); (t257582 * num(get(G.U_21, NM(158), SITE(167579)))); })); f6(x_103608, t_103607, t257583, get(G.U_21, NM(140), SITE(167580)), X_103754, (y_103628 - 20.0), undefined); });
return undefined;
}
// function 155284
Value w18228(const Call& c) { (void)c;   const Value soft9_103631 = c.fn->held_()[0]; const Value x_103608 = c.fn->held_()[1]; const double n3_103799 = num(c.fn->held_()[2]); const Value range3_103659 = c.fn->held_()[3]; const double e_103633 = num(c.fn->held_()[4]); const double y2_103792 = num(c.fn->held_()[5]); Box* X_103801 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* pour_103647 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* fuel2_103648 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* level2_103650 = reinterpret_cast<Box*>(c.fn->held_()[9].b); const Value L3_103793 = c.fn->held_()[10]; const double gap3_103800 = num(c.fn->held_()[11]);  const Value t257656 = listOf(c[0]); Value s2_103810 = element(t257656, 0.0); Value c2_103811 = element(t257656, 3.0); Value sign4_103812 = element(t257656, 4.0); Value k_103813 = c[1]; 
(void)({ const Value t257658 = ({ const Value t257657 = c2_103811; truthy(t257657) ? t257657 : soft9_103631; }); set(x_103608, NM(25), t257658, SITE(167626)); t257658; });
if (truthy(({ const bool t257660 = equal(k_103813, Value(n3_103799)); !t257660 ? Value(t257660) : ({ const double t257659 = n3_103799; truthy(t257659) ? Value(t257659) : Value(equal(s2_103810, range3_103659)); }); }))) {
{
(void)({ const Value t257661 = TX(9); set(x_103608, NM(28), t257661, SITE(167627)); t257661; });
(void)({ const Value t257662 = x_103608; ({ const Value t257663[] = {s2_103810, Value(e_103633), Value(y2_103792)}; invoke(t257662, NM(29), SITE(167628), t257663, uint32_t(3)); }); });
(void)({ const Value t257664 = TX(12); set(x_103608, NM(28), t257664, SITE(167629)); t257664; });
}
} else {
{
if (truthy(({ const Value t257665 = sign4_103812; !truthy(t257665) ? t257665 : s2_103810; }))) {
(void)({ const Value t257666[] = {X_103801->v, Value(y2_103792)}; call(sign4_103812, undefined, t257666, uint32_t(2)); });
}
if (truthy(({ const Value t257667 = pour_103647->v; !truthy(t257667) ? t257667 : Value(equal(s2_103810, fuel2_103648->v)); }))) {
{
(void)({ const Value t257668[] = {X_103801->v, Value(y2_103792)}; call(level2_103650->v, undefined, t257668, uint32_t(2)); });
(void)({ const Value t257669 = TX(14412); set(x_103608, NM(25), t257669, SITE(167630)); t257669; });
}
}
(void)({ const Value t257670 = x_103608; ({ const Value t257671[] = {s2_103810, ({ Value t257672 = X_103801->v; add(t257672, Value((truthy(sign4_103812) ? 16.0 : 0.0))); }), Value(y2_103792)}; invoke(t257670, NM(29), SITE(167631), t257671, uint32_t(3)); }); });
}
}
(void)(X_103801->v = ({ Value t257673 = X_103801->v; add(t257673, add(f18223(element(L3_103793, k_103813), x_103608), Value(gap3_103800))); }));
return undefined;
}
// mark 155794
Value w18278(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t258143 = get(self, NM(850), SITE(168030)); ({ const Value t258144[] = {Value(function(w18279, "", 2, {self}, 2))}; invoke(t258143, NM(21), SITE(168031), t258144, uint32_t(1)); }); });
(void)({ const Value t258147 = get(({ const Value t258145 = get(self, NM(339), SITE(168032)); ({ const Value t258146[] = {TX(14461)}; invoke(t258145, NM(2425), SITE(168033), t258146, uint32_t(1)); }); }), NM(18), SITE(168034)); ({ const Value t258148[] = {TX(3860), Value(({ Value t258149 = get(self, NM(1969), SITE(168035)); equal(t258149, Value((G.PAGES_4875 - 1.0))); }))}; invoke(t258147, NM(19), SITE(168036), t258148, uint32_t(2)); }); });
(void)({ const Value t258150 = self; invoke(t258150, NM(1220), SITE(168037), nullptr, uint32_t(0)); });
return undefined;
}
// function 155891
Value w18291(const Call& c) { (void)c;     Value q2_104044 = c[0]; 
return Value(equal(element(q2_104044, 0.0), TX(2570)));
}
// stripe 156030
Value f18302(double a2_104125, double b_104126, double long5_104127, double every2_104128, Value col_104129, double near13_104130, double far7_104131, Value x_104082, Value S37_104096, double vx_104089, double eye4_104101, double bend3_104097, double K_104099, double hy2_104090, double high4_104095) { if (missing(near13_104130)) near13_104130 = 1.4; if (missing(far7_104131)) far7_104131 = 150.0; 
(void)({ const Value t258509 = col_104129; set(x_104082, NM(25), t258509, SITE(168408)); t258509; });
(void)({ const Value t258510 = x_104082; invoke(t258510, NM(174), SITE(168409), nullptr, uint32_t(0)); });
{ double i_104132 = std::floor((num(add(S37_104096, Value(near13_104130))) / every2_104128));
for (; (((i_104132 * every2_104128) - num(S37_104096)) < far7_104131); (i_104132 = (i_104132 + 1.0))) {
{
double z0_104133 = Jmax(near13_104130, ((i_104132 * every2_104128) - num(S37_104096))); double z1_104134 = Jmin(far7_104131, (((i_104132 * every2_104128) + long5_104127) - num(S37_104096)));
if ((z1_104134 <= z0_104133)) {
continue;
}
(void)({ const Value t258512 = x_104082; ({ const Value t258513[] = {Value(f18299(a2_104125, Value(z0_104133), vx_104089, eye4_104101, bend3_104097, K_104099)), Value(f18300(Value(z0_104133), hy2_104090, high4_104095, K_104099))}; invoke(t258512, NM(181), SITE(168410), t258513, uint32_t(2)); }); });
(void)({ const Value t258514 = x_104082; ({ const Value t258515[] = {Value(f18299(b_104126, Value(z0_104133), vx_104089, eye4_104101, bend3_104097, K_104099)), Value(f18300(Value(z0_104133), hy2_104090, high4_104095, K_104099))}; invoke(t258514, NM(180), SITE(168411), t258515, uint32_t(2)); }); });
(void)({ const Value t258516 = x_104082; ({ const Value t258517[] = {Value(f18299(b_104126, Value(z1_104134), vx_104089, eye4_104101, bend3_104097, K_104099)), Value(f18300(Value(z1_104134), hy2_104090, high4_104095, K_104099))}; invoke(t258516, NM(180), SITE(168412), t258517, uint32_t(2)); }); });
(void)({ const Value t258518 = x_104082; ({ const Value t258519[] = {Value(f18299(a2_104125, Value(z1_104134), vx_104089, eye4_104101, bend3_104097, K_104099)), Value(f18300(Value(z1_104134), hy2_104090, high4_104095, K_104099))}; invoke(t258518, NM(180), SITE(168413), t258519, uint32_t(2)); }); });
(void)({ const Value t258520 = x_104082; invoke(t258520, NM(179), SITE(168414), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t258521 = x_104082; invoke(t258521, NM(176), SITE(168415), nullptr, uint32_t(0)); });
return undefined;
}
// lines 157367
Value w18417(const Call& c) { (void)c;      
return listed({listed({TX(2), TX(14730)}), listed({TX(3210), TX(14731), TX(14685)}), listed({TX(3210), TX(14732), TX(14685)}), listed({TX(2), TX(14733)})});
}
// log 157431
Value w18437(const Call& c) { (void)c;     Value x_104417 = c[0]; Value k_104418 = c[1]; 
return glue({TX(14818), (equal(k_104418, TX(14801)) ? TX(14819) : TX(14820)), (truthy(get(get(x_104417, NM(196), SITE(168947)), NM(630), SITE(168948))) ? TX(14821) : TX(2))});
}
// lines 157464
Value w18447(const Call& c) { Globals& G = *now_; (void)c;     Value x_104424 = c[0]; 
return ({ Arr* t259127 = array(10); t259127->push(listed({TX(2), TX(14840)})); t259127->push(listed({TX(2931), TX(14841), TX(14593)})); t259127->push(listed({TX(14587), TX(14842), TX(14679)})); t259127->push(listed({TX(2931), TX(14843), TX(14593)})); t259127->push(listed({TX(2930), TX(14598), TX(14844)})); t259127->push(listed({TX(2), TX(14845)})); t259127->push(listed({TX(14846), TX(14847), TX(14652)})); t259127->push(listed({TX(2), TX(14848), TX(14849)})); spread(t259127, (truthy(({ const Value t259130 = get(x_104424, NM(465), SITE(168957)); !truthy(t259130) ? t259130 : get(x_104424, NM(352), SITE(168958)); })) ? listed({listed({TX(2), glue({TX(14850), ({ const Value t259128[] = {get(x_104424, NM(465), SITE(168955))}; call(G.sec4_4914, undefined, t259128, uint32_t(1)); }), TX(14851), ({ const Value t259129[] = {get(x_104424, NM(352), SITE(168956))}; call(G.sec4_4914, undefined, t259129, uint32_t(1)); }), TX(14852)})})}) : Value(array()))); t259127->push(listed({TX(14587), TX(14853), TX(14854)})); Value{t259127}; });
}
// then 157529
Value w18463(const Call& c) { (void)c;     Value x_104444 = c[0]; Value k_104445 = c[1]; 
return ({ Arr* t259143 = array(2); spread(t259143, (equal(k_104445, TX(14630)) ? listed({listed({TX(2498), TX(14962), TX(6452)}), listed({TX(14564), TX(14963), TX(14964)})}) : listed({listed({TX(2), TX(14965)}), listed({TX(2498), TX(14966), TX(2423)})}))); t259143->push(listed({TX(2498), (truthy(get(get(x_104444, NM(196), SITE(168975)), NM(630), SITE(168976))) ? TX(14967) : TX(14968)), TX(3993)})); Value{t259143}; });
}
// with 157926
Value w18577(const Call& c) { (void)c;     Value x_104558 = c[0]; 
return made(SHAPE(2513), {glue({TX(2497), (equal(get(get(get(x_104558, NM(77), SITE(169126)), NM(2047), SITE(169127)), NM(75), SITE(169128)), TX(3008)) ? TX(15379) : TX(2)), (equal(get(get(x_104558, NM(196), SITE(169129)), NM(2045), SITE(169130)), TX(3004)) ? TX(15380) : TX(2))})});
}
// function 158098
Value w18640(const Call& c) { Globals& G = *now_; (void)c;     Value x_104612 = c[0]; 
return ({ const Value t259283 = ({ const Value t259281[] = {x_104612}; call(G.told2_4916, undefined, t259281, uint32_t(1)); }); truthy(t259283) ? t259283 : ({ const Value t259282[] = {x_104612}; call(G.open8_4930, undefined, t259282, uint32_t(1)); }); });
}
// jobsNow 158890
Value w18792(const Call& c) { Globals& G = *now_; (void)c;     Value s2_104899 = c[0]; 
Value j_104900 = (truthy(({ const Value t259778[] = {s2_104899, Value(Jmin(0.75, ({ double t259780 = (0.36 + (num(get(s2_104899, NM(64), SITE(169561))) / 400.0)); (t259780 + (0.03 * num(({ const Value t259779 = get(s2_104899, NM(2139), SITE(169562)); truthy(t259779) ? t259779 : Value(0.0); })))); })))}; call(G.hit_4948, undefined, t259778, uint32_t(2)); })) ? f5304(s2_104899, undefined) : null);
return (truthy(j_104900) ? listed({j_104900}) : Value(array()));
}
// function 159095
Value w18806(const Call& c) { Globals& G = *now_; (void)c;     Value q2_104914 = c[0]; 
return ({ const Value t259799 = G.LOWDOWN_5105; ({ const Value t259800[] = {get(q2_104914, NM(135), SITE(169588))}; invoke(t259799, NM(292), SITE(169589), t259800, uint32_t(1)); }); });
}
// title 159276
Value w18863(const Call& c) { (void)c;      
return TX(15604);
}
// text 159280
Value w18879(const Call& c) { (void)c;      
return TX(15614);
}
// asLeft 161349
Value w19093(const Call& c) { Globals& G = *now_; (void)c;     Value s2_105465 = c[0]; Value c2_105466 = c[1]; 
return (truthy(({ const bool t261487 = ({ Value t261486 = get(c2_105466, NM(951), SITE(170953)); less(t261486, ({ const Value t261485[] = {s2_105465}; call(G.stamp2_5055, undefined, t261485, uint32_t(1)); }), 1); }); !t261487 ? Value(t261487) : get(c2_105466, NM(2147), SITE(170954)); })) ? ({ Obj* t261484 = object(2); copyInto(t261484, c2_105466); copyInto(t261484, get(c2_105466, NM(2147), SITE(170952))); Value{t261484}; }) : c2_105466);
}
// function 161433
Value w19134(const Call& c) { (void)c;   const Value k_105565 = c.fn->held_()[0];  Value d_105566 = c[0]; 
return Value(equal(element(d_105566, 0.0), k_105565));
}
// function 161541
Value w19224(const Call& c) { Globals& G = *now_; (void)c;     const Value t262806 = listOf(c[0]); Value k_105721 = element(t262806, 0.0); Value v_105722 = element(t262806, 1.0); 
return listed({({ const Value t262807[] = {k_105721}; call(G.cap3_5015, undefined, t262807, uint32_t(1)); }), ({ const Value t262808[] = {v_105722}; call(G.money_4941, undefined, t262808, uint32_t(1)); })});
}
// function 161541
Value w19227(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_105717 = c.fn->held_()[0];  Value v_105725 = c[0]; 
return ({ const Value t262811[] = {glue({TX(16339), ({ const Value t262812[] = {v_105725}; call(G.money_4941, undefined, t262812, uint32_t(1)); })}), listed({TX(3058), v_105725}), made(SHAPE(2553), {v_105725, glue({TX(16340), ({ const Value t262813[] = {Value((num(v_105725) * 1.12))}; call(G.money_4941, undefined, t262813, uint32_t(1)); }), TX(2846)}), (({ Value t262815 = get(get(s2_105717, NM(1990), SITE(172316)), NM(3981), SITE(172317)); less(t262815, ({ const Value t262814[] = {s2_105717}; call(G.stamp2_5055, undefined, t262814, uint32_t(1)); }), 1); }) ? TX(15723) : TX(2))})}; call(G.ch_5198, undefined, t262811, uint32_t(3)); });
}
// constructor 161597
Value w19252(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self; Box* _Runs_105766 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value app_105767 = c[0]; 
(void)({ const Value t262868 = app_105767; set(self, NM(3602), t262868, SITE(172364)); t262868; });
(void)({ const Value t262869 = self; set(_Runs_105766->v, NM(966), t262869, SITE(172365)); t262869; });
(void)({ const Value t262870[] = {Value(function(w19253, "", 0, {self}, 2)), Value(250.0)}; call(global(NM(2394), SITE(172366)), undefined, t262870, uint32_t(2)); });
return self;
}
// LIVE 163167
Value w19443(const Call& c) { Globals& G = *now_; (void)c;      
return G.LIVE7_5328;
}
// things 163191
Value w19467(const Call& c) { Globals& G = *now_; (void)c;      
return G.things17_5335;
}
// key4 164064
Value w19565(const Call& c) { (void)c;     Value s2_106540 = c[0]; 
return ({ const Value t264899 = listed({get(s2_106540, NM(291), SITE(174334)), get(s2_106540, NM(3219), SITE(174335)), get(s2_106540, NM(2263), SITE(174336)), get(s2_106540, NM(388), SITE(174337)), get(s2_106540, NM(2133), SITE(174338)), get(s2_106540, NM(2264), SITE(174339)), get(s2_106540, NM(1863), SITE(174340))}); invoke(t264899, NM(17), SITE(174341), nullptr, uint32_t(0)); });
}
// function 164143
Value w19572(const Call& c) { (void)c;     const Value t264971 = listOf(c[0]); Value t_106565 = element(t264971, 0.0); Value w_106566 = element(t264971, 1.0); Value q2_106567 = element(t264971, 2.0); 
return listed({t_106565, (equal(w_106566, TX(2931)) ? TX(2930) : (equal(w_106566, TX(1000)) ? TX(3359) : w_106566)), q2_106567});
}
// DIM 164412
Value w19662(const Call& c) { Globals& G = *now_; (void)c;      
return G.DIM2_5358;
}
// css11 164435
Value w19681(const Call& c) { (void)c;     Value c2_106705 = c[0]; Value t265350 = c[1]; if (t265350.undef()) t265350 = Value(1.0); Value a2_106706 = t265350; 
return glue({TX(89), element(c2_106705, 0.0), TX(1), element(c2_106705, 1.0), TX(1), element(c2_106705, 2.0), TX(1), a2_106706, TX(21)});
}
// function 165549
Value w19768(const Call& c) { Globals& G = *now_; (void)c;     Value c2_106941 = c[0]; 
const Value t266059 = c2_106941; needObject(t266059); Value P15_106942 = get(t266059, NM(663), SITE(175173)); Value V4_106943 = get(t266059, NM(549), SITE(175174)); Value X_106944 = get(t266059, NM(108), SITE(175175)); Value s2_106945 = get(t266059, NM(77), SITE(175176)); Value t_106946 = get(t266059, NM(147), SITE(175177)); Value tube7_106947 = ({ const Value t266060[] = {get(P15_106942, NM(215), SITE(175178)), TX(4238)}; call(G.has8_5389, undefined, t266060, uint32_t(2)); }); double o_106948 = (truthy(get(s2_106945, NM(4033), SITE(175180))) ? 0.0 : (truthy(get(s2_106945, NM(2274), SITE(175179))) ? ((std::sin((num(t_106946) * 70.0)) > 0.0) ? 1.0 : 0.1) : 1.0));
if (truthy(tube7_106947)) {
{
for (Walk t266061(listed({Value((num(get(P15_106942, NM(154), SITE(175181))) - 1.15)), add(get(P15_106942, NM(154), SITE(175182)), Value(1.15))})); t266061.next();) { Value m3_106949 = t266061.now();
(void)({ const Value t266062 = get(c2_106941, NM(236), SITE(175183)); ({ const Value t266063[] = {({ const Value t266064[] = {m3_106949}; call(X_106944, undefined, t266064, uint32_t(1)); }), Value(({ Value t266066 = get(V4_106943, NM(113), SITE(175184)); (num(t266066) - ({ double t266065 = (G.HIGH8_5381 - 0.06); (t266065 * num(get(V4_106943, NM(158), SITE(175185)))); })); })), Value(function(w19769, "", 1, {Value(o_106948)}, 2))}; invoke(t266062, NM(53), SITE(175186), t266063, uint32_t(3)); }); });
}
return undefined;
}
}
(void)({ const Value t266067 = get(c2_106941, NM(236), SITE(175187)); ({ const Value t266068[] = {({ const Value t266069[] = {get(P15_106942, NM(272), SITE(175188))}; call(X_106944, undefined, t266069, uint32_t(1)); }), Value(({ Value t266071 = get(V4_106943, NM(113), SITE(175189)); (num(t266071) - ({ double t266070 = G.HIGH8_5381; (t266070 * num(get(V4_106943, NM(158), SITE(175190)))); })); })), Value(function(w19770, "", 1, {Value(o_106948), t_106946, s2_106945}, 2))}; invoke(t266067, NM(53), SITE(175191), t266068, uint32_t(3)); }); });
return undefined;
}
// function 165905
Value w19852(const Call& c) { (void)c;      
return Value(1.0);
}
// play 166462
Value w19950(const Call& c) { Globals& G = *now_; (void)c;   const Value d_107413 = c.fn->held_()[0];  Value c2_107415 = c[0]; 
return ({ const Value t267407 = (equal(get(d_107413, NM(158), SITE(176069)), TX(2629)) ? G.smells_7297 : (equal(get(d_107413, NM(158), SITE(176068)), TX(4435)) ? G.loses_7299 : G.stops_7294)); ({ const Value t267408[] = {c2_107415, d_107413}; call(t267407, undefined, t267408, uint32_t(2)); }); });
}
// low7 166545
Value w19957(const Call& c) { (void)c;     Value d_107422 = c[0]; 
return (equal(get(d_107422, NM(158), SITE(176073)), TX(1339)) ? made(SHAPE(2673), {Value((-0.05)), Value(true)}) : (equal(get(d_107422, NM(158), SITE(176072)), TX(2629)) ? made(SHAPE(2673), {Value((-0.025)), Value(true)}) : (equal(get(d_107422, NM(158), SITE(176071)), TX(4435)) ? made(SHAPE(2674), {Value(0.035)}) : Value(object()))));
}
// function 168302
Value w20136(const Call& c) { Globals& G = *now_; (void)c;     Value r_107926 = c[0]; 
return listed({r_107926, ({ const Value t268463 = global(NM(50), SITE(176868)); ({ const Value t268464[] = {({ const Value t268465 = get(element(G.OWN9_5464, r_107926), NM(4048), SITE(176869)); truthy(t268465) ? t268465 : Value(object()); })}; invoke(t268463, NM(458), SITE(176870), t268464, uint32_t(1)); }); })});
}
// tone2 168409
Value w20161(const Call& c) { Globals& G = *now_; (void)c;     Value room8_107948 = c[0]; 
return get(({ const Value t268477 = ({ const Value t268476 = element(G.ROOMS4_5527, room8_107948); truthy(t268476) ? t268476 : ({ Value t268475 = G.ROOMS4_5527; element(t268475, element(G.SAME2_5525, room8_107948)); }); }); truthy(t268477) ? t268477 : get(G.ROOMS4_5527, NM(1441), SITE(176880)); }), NM(299), SITE(176881));
}
// next 169326
Value w20277(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (truthy(({ const Value t269762 = self; invoke(t269762, NM(1661), SITE(178132), nullptr, uint32_t(0)); }))) {
return TX(16930);
}
if (truthy(({ Value t269764; t269764 = ({ const Value t269765 = get(self, NM(2175), SITE(178133)); if (t269765.none()) goto L269763; get(t269765, NM(2040), SITE(178134)); }); L269763: t269764; }))) {
{
(void)({ const Value t269766 = null; set(self, NM(2175), t269766, SITE(178135)); t269766; });
return TX(16930);
}
}
Value l_108267 = ({ const Value t269768 = ({ const Value t269767 = self; invoke(t269767, NM(1385), SITE(178136), nullptr, uint32_t(0)); }); ({ const Value t269769[] = {Value(function(w20278, "", 2, {}, 2))}; invoke(t269768, NM(67), SITE(178137), t269769, uint32_t(1)); }); }); Value n3_108268 = ({ const Value t269771 = add(({ const Value t269770 = get(self, NM(53), SITE(178138)); !t269770.none() ? t269770 : Value((-1.0)); }), Value(1.0)); set(self, NM(53), t269771, SITE(178139)); t269771; });
if (less(n3_108268, lengthOf(l_108267, SITE(178140)), 3)) {
{
(void)({ const double t269772 = (-1.0); set(self, NM(53), Value(t269772), SITE(178141)); t269772; });
(void)({ const Value t269773 = self; invoke(t269773, NM(562), SITE(178142), nullptr, uint32_t(0)); });
return TX(702);
}
}
return ({ const Value t269774 = self; ({ const Value t269775[] = {element(l_108267, n3_108268), Value(9.0)}; invoke(t269774, NM(905), SITE(178143), t269775, uint32_t(2)); }); });
}
// see 169341
Value w20279(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_108271 = c[0]; Value t269779 = c[1]; if (t269779.undef()) t269779 = Value(7.0); Value s2_108272 = t269779; 
Value V4_108273 = get(self, NM(549), SITE(178148)); Value z_108274 = ({ const Value t269780[] = {Value(({ double t269783 = ({ double t269781 = (num(get(V4_108273, NM(4), SITE(178149))) * 0.5); (t269781 / num(get(q2_108271, NM(4), SITE(178150)))); }); Jmin(t269783, ({ double t269782 = (num(get(V4_108273, NM(197), SITE(178151))) * 0.56); (t269782 / num(get(q2_108271, NM(197), SITE(178152)))); })); })), Value(1.35), Value(3.1)}; call(G.clamp44_5548, undefined, t269780, uint32_t(3)); });
(void)({ const Value t269790 = made(SHAPE(2726), {get(q2_108271, NM(49), SITE(178153)), z_108274, ({ const Value t269784[] = {({ Value t269785 = get(q2_108271, NM(7), SITE(178154)); add(t269785, Value((num(get(q2_108271, NM(4), SITE(178155))) / 2.0))); }), Value(((num(get(V4_108273, NM(4), SITE(178156))) / 2.0) / num(z_108274))), Value(({ Value t269786 = get(V4_108273, NM(4), SITE(178157)); (num(t269786) - ((num(get(V4_108273, NM(4), SITE(178158))) / 2.0) / num(z_108274))); }))}; call(G.clamp44_5548, undefined, t269784, uint32_t(3)); }), ({ const Value t269787[] = {({ Value t269788 = get(q2_108271, NM(8), SITE(178159)); add(t269788, Value((num(get(q2_108271, NM(197), SITE(178160))) / 2.0))); }), Value(((num(get(V4_108273, NM(197), SITE(178161))) / 2.0) / num(z_108274))), Value(({ Value t269789 = get(V4_108273, NM(197), SITE(178162)); (num(t269789) - ((num(get(V4_108273, NM(197), SITE(178163))) / 2.0) / num(z_108274))); }))}; call(G.clamp44_5548, undefined, t269787, uint32_t(3)); }), s2_108272}); set(self, NM(522), t269790, SITE(178164)); t269790; });
(void)({ const double t269793 = ({ Value t269792 = ({ Value t269791 = get(q2_108271, NM(7), SITE(178165)); add(t269791, Value((num(get(q2_108271, NM(4), SITE(178166))) / 2.0))); }); (num(t269792) / num(get(V4_108273, NM(4), SITE(178167)))); }); set(self, NM(4066), Value(t269793), SITE(178168)); t269793; });
(void)({ const Value t269794 = self; ({ const Value t269795[] = {get(q2_108271, NM(49), SITE(178169))}; invoke(t269794, NM(1966), SITE(178170), t269795, uint32_t(1)); }); });
return get(q2_108271, NM(49), SITE(178171));
}
// line7 170599
Value w20497(const Call& c) { (void)c;     Value s2_108861 = c[0]; Value l_108862 = c[1]; 
return ({ const Value t271478 = listed({get(s2_108861, NM(131), SITE(179714)), get(l_108862, NM(8), SITE(179715)), get(l_108862, NM(4), SITE(179716)), ({ const Value t271476 = get(l_108862, NM(147), SITE(179717)); ({ const Value t271477[] = {Value(0.0), Value(24.0)}; invoke(t271476, NM(226), SITE(179718), t271477, uint32_t(2)); }); })}); ({ const Value t271479[] = {TX(529)}; invoke(t271478, NM(17), SITE(179719), t271479, uint32_t(1)); }); });
}
// step 171575
Value w20629(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_109386 = c[0]; 
if ((!looseEqual(get(self, NM(1336), SITE(180581)), null) && ({ Value t272866 = ({ const Value t272862 = self; const Value t272864 = get(t272862, NM(1336), SITE(180582)); const Value t272865 = add(t272864, dt_109386); set(t272862, NM(1336), t272865, SITE(180583)); t272865; }); less(t272866, Value(G.SIGNED_5689), 1); }))) {
return ({ const Value t272867 = self; ({ const Value t272868[] = {TX(3058)}; invoke(t272867, NM(2862), SITE(180584), t272868, uint32_t(1)); }); });
}
(void)({ const Value t272869 = self; const Value t272871 = get(t272869, NM(550), SITE(180585)); const Value t272872 = add(t272871, dt_109386); set(t272869, NM(550), t272872, SITE(180586)); t272872; });
Value id_109387 = get(self, NM(126), SITE(180587)); Value was_109388 = get(self, NM(147), SITE(180588));
if (truthy(id_109387)) {
{
Value t_109392 = add(get(self, NM(147), SITE(180589)), dt_109386);
if (equal(id_109387, TX(3059))) {
{
(void)({ const Value t272873 = self; invoke(t272873, NM(1901), SITE(180590), nullptr, uint32_t(0)); });
Value live3_109394 = ({ const Value t272875 = get(self, NM(1980), SITE(180591)); !truthy(t272875) ? t272875 : ({ const Value t272874 = get(get(self, NM(3602), SITE(180592)), NM(959), SITE(180593)); invoke(t272874, NM(2164), SITE(180594), nullptr, uint32_t(0)); }); });
if (truthy(get(self, NM(351), SITE(180595)))) {
(void)({ const Value t272876 = self; const Value t272878 = get(t272876, NM(2199), SITE(180596)); const Value t272879 = add(t272878, dt_109386); set(t272876, NM(2199), t272879, SITE(180597)); t272879; });
} else {
if (truthy((truthy(live3_109394) ? ({ const Value t272880 = get(get(self, NM(3602), SITE(180598)), NM(959), SITE(180599)); invoke(t272880, NM(1476), SITE(180600), nullptr, uint32_t(0)); }) : Value(({ Value t272881 = t_109392; less(t272881, Value((G.START4_5649 + 0.45)), 1); }))))) {
{
(void)({ const bool t272882 = true; set(self, NM(351), Value(t272882), SITE(180601)); t272882; });
(void)({ const double t272883 = 0.0; set(self, NM(2199), Value(t272883), SITE(180602)); t272883; });
(void)({ const double t272885 = ({ Value t272884 = t_109392; Jmax(num(t272884), G.START4_5649); }); set(self, NM(4087), Value(t272885), SITE(180603)); t272885; });
(void)({ const Value t272887 = (t_109392 = Value(({ Value t272886 = t_109392; Jmax(num(t272886), G.START4_5649); }))); set(self, NM(147), t272887, SITE(180604)); t272887; });
}
} else {
if (truthy(({ const Value t272890 = ({ const Value t272889 = live3_109394; !truthy(t272889) ? t272889 : Value(({ Value t272888 = t_109392; less(t272888, Value((G.START4_5649 + 0.42)), 1); })); }); !truthy(t272890) ? t272890 : Value(less(get(self, NM(1470), SITE(180605)), Value(3.0), 0)); }))) {
{
(void)({ const Value t272891 = self; const Value t272893 = get(t272891, NM(1470), SITE(180606)); const Value t272894 = add(t272893, dt_109386); set(t272891, NM(1470), t272894, SITE(180607)); t272894; });
(void)(t_109392 = Value((G.START4_5649 + 0.42)));
}
}
}
}
}
}
(void)({ const Value t272895 = t_109392; set(self, NM(147), t272895, SITE(180608)); t272895; });
Value snd_109393 = get(get(self, NM(3602), SITE(180609)), NM(930), SITE(180610));
while ((({ Value t272896 = get(self, NM(3698), SITE(180611)); less(t272896, lengthOf(element(G.CUES_5692, id_109387), SITE(180612)), 0); }) && ({ Value t272899 = element(({ Value t272897 = element(G.CUES_5692, id_109387); element(t272897, get(self, NM(3698), SITE(180613))); }), 0.0); less(t272899, ({ Value t272898 = t_109392; add(t272898, Value(G.AHEAD2_5538)); }), 2); }))) {
{
const Value t272905 = listOf(({ Value t272904 = element(G.CUES_5692, id_109387); element(t272904, ({ const Value t272900 = self; const double t272902 = num(get(t272900, NM(3698), SITE(180614))); const double t272903 = (t272902 + 1.0); set(t272900, NM(3698), Value(t272903), SITE(180615)); t272902; })); })); Value at15_109395 = element(t272905, 0.0); Value k_109396 = element(t272905, 1.0); Value dB_109397 = element(t272905, 2.0); Value side7_109398 = element(t272905, 3.0); Value behind6_109399 = element(t272905, 4.0);
if (truthy(snd_109393)) {
{
(void)({ const Value t272906 = (truthy(behind6_109399) ? TX(2893) : TX(4129)); set(snd_109393, NM(435), t272906, SITE(180616)); t272906; });
(void)({ const Value t272907 = snd_109393; ({ const Value t272908[] = {k_109396, dB_109397, side7_109398, Value(function(w20630, "", 0, {at15_109395, self}, 2)), null, made(SHAPE(2770), {behind6_109399})}; invoke(t272907, NM(919), SITE(180617), t272908, uint32_t(6)); }); });
}
}
}
}
if (({ bool t272910 = less(was_109388, element(G.END_5687, id_109387), 0); !(t272910 == ({ Value t272909 = t_109392; less(t272909, element(G.END_5687, id_109387), 0); })); })) {
(void)({ const Value t272911 = self; invoke(t272911, NM(2017), SITE(180618), nullptr, uint32_t(0)); });
}
}
}
for (Walk t272912(listed({TX(3059), TX(3057), TX(3058)})); t272912.next();) { Value k_109400 = t272912.now();
{
Value a2_109401 = ({ const Value t272913 = element(get(self, NM(3668), SITE(180619)), k_109400); truthy(t272913) ? t272913 : Value(0.0); }); double to_109402 = (equal(k_109400, id_109387) ? 1.0 : 0.0);
(void)({ Value t272916 = get(self, NM(3668), SITE(180620)); ({ const Value t272915 = ((std::fabs((to_109402 - num(a2_109401))) < 0.004) ? Value(to_109402) : add(a2_109401, Value(({ double t272914 = (to_109402 - num(a2_109401)); (t272914 * (1.0 - std::exp(((-num(dt_109386)) * 7.0)))); })))); put(t272916, k_109400, t272915); t272915; }); });
}
}
Value c2_109389 = get(self, NM(1366), SITE(180621)); Value g_109390 = ({ const Value t272917 = self; invoke(t272917, NM(552), SITE(180622), nullptr, uint32_t(0)); }); double q2_109391 = (1.0 - std::exp(((-num(dt_109386)) * 3.4)));
for (Keys t272918(g_109390); t272918.next();) { Value k_109403 = t272918.now();
(void)({ const Value t272922 = ((std::fabs(({ Value t272921 = element(g_109390, k_109403); (num(t272921) - num(element(c2_109389, k_109403))); })) < 0.0008) ? element(g_109390, k_109403) : ({ Value t272920 = element(c2_109389, k_109403); add(t272920, Value((({ Value t272919 = element(g_109390, k_109403); (num(t272919) - num(element(c2_109389, k_109403))); }) * q2_109391))); })); put(c2_109389, k_109403, t272922); t272922; });
}
(void)({ Value t272925 = get(self, NM(1154), SITE(180625)); ({ const double t272924 = Jmin(1.0, num(({ Value t272923 = get(get(self, NM(1154), SITE(180623)), NM(615), SITE(180624)); add(t272923, Value((num(dt_109386) / 0.45))); }))); set(t272925, NM(615), Value(t272924), SITE(180626)); t272924; }); });
(void)({ const Value t272926 = self; invoke(t272926, NM(4093), SITE(180627), nullptr, uint32_t(0)); });
return undefined;
}
// lamp 172064
Value w20669(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
const Value t273640 = self; needObject(t273640); Value x_109688 = get(t273640, NM(7), SITE(181337)); Value L3_109689 = get(t273640, NM(186), SITE(181338)); Value T5_109690 = get(t273640, NM(550), SITE(181339)); Value q2_109691 = get(L3_109689, NM(272), SITE(181340)); double y_109692 = ({ Value t273643 = get(q2_109691, NM(8), SITE(181341)); (num(t273643) - ({ Value t273642 = get(get(self, NM(1366), SITE(181342)), NM(878), SITE(181343)); (num(t273642) * num(({ Value t273641 = get(q2_109691, NM(8), SITE(181344)); add(t273641, Value((num(get(q2_109691, NM(152), SITE(181345))) * 2.2))); }))); })); }); double a2_109693 = ({ double t273644 = (0.0042 * std::sin((num(T5_109690) * 0.71))); (t273644 + (0.0028 * std::sin(((num(T5_109690) * 0.43) + 1.3)))); }); Value p_109694 = ({ const Value t273645[] = {x_109688, get(q2_109691, NM(152), SITE(181346))}; construct(G.Pen5_5675, t273645, uint32_t(2)); });
if ((y_109692 < ((-num(get(q2_109691, NM(152), SITE(181347)))) * 1.9))) {
return undefined;
}
(void)({ const Value t273646 = x_109688; invoke(t273646, NM(31), SITE(181348), nullptr, uint32_t(0)); });
(void)({ const Value t273647 = x_109688; ({ const Value t273648[] = {get(q2_109691, NM(7), SITE(181349)), Value((-40.0))}; invoke(t273647, NM(195), SITE(181350), t273648, uint32_t(2)); }); });
(void)({ const Value t273649 = x_109688; ({ const Value t273650[] = {Value(a2_109693)}; invoke(t273649, NM(583), SITE(181351), t273650, uint32_t(1)); }); });
(void)({ const Value t273651 = p_109694; ({ const Value t273652[] = {Value(0.0), Value((y_109692 + 40.0)), Value(function(w20670, "", 1, {Value(y_109692), q2_109691}, 2))}; invoke(t273651, NM(53), SITE(181352), t273652, uint32_t(3)); }); });
(void)({ const Value t273653 = x_109688; invoke(t273653, NM(38), SITE(181353), nullptr, uint32_t(0)); });
return undefined;
}
// function 172971
Value w20807(const Call& c) { (void)c;   const Value t_110176 = c.fn->held_()[0]; const Value P15_110177 = c.fn->held_()[1];  Value q2_110214 = c[0]; 
return listed({Value(({ double t274974 = (num(t_110176) - num(get(P15_110177, NM(1232), SITE(182242)))); (t274974 - num(element(q2_110214, 0.0))); })), q2_110214});
}
// back 173457
Value w20868(const Call& c) { (void)c;     Value p_110515 = c[0]; 
(void)({ const Value t275609 = p_110515; ({ const Value t275610[] = {Value((-0.1)), Value(2.2), Value(6.0), Value(0.4), TX(4204)}; invoke(t275609, NM(152), SITE(182537), t275610, uint32_t(5)); }); });
return undefined;
}
// function 173793
Value w20926(const Call& c) { (void)c;   const Value c2_110655 = c.fn->held_()[0];  Value x_110658 = c[0]; Value k_110659 = c[1]; 
return ({ const Value t275986 = x_110658; ({ const Value t275987[] = {c2_110655, Value(((-num(get(c2_110655, NM(27), SITE(182714)))) / 2.0)), Value(({ double t275988 = (-num(get(c2_110655, NM(40), SITE(182715)))); (t275988 + (0.06 * num(k_110659))); }))}; invoke(t275986, NM(46), SITE(182716), t275987, uint32_t(3)); }); });
}
// function 174328
Value w21017(const Call& c) { (void)c;   const Value bw_110871 = c.fn->held_()[0]; const Value bh_110872 = c.fn->held_()[1]; const Value u_110890 = c.fn->held_()[2]; const Value big3_110870 = c.fn->held_()[3]; const Value t_110884 = c.fn->held_()[4];  Value p3_110892 = c[0]; 
return ({ double t276701 = (1.05 / num(big3_110870)); f5864(p3_110892, bw_110871, bh_110872, u_110890, t276701, (0.97 / num(big3_110870)), t_110884); });
}
// function 174329
Value w21018(const Call& c) { (void)c;     Value p3_110893 = c[0]; 
(void)({ const Value t276702 = p3_110893; ({ const Value t276703[] = {TX(17687), TX(4401)}; invoke(t276702, NM(232), SITE(182953), t276703, uint32_t(2)); }); });
(void)({ const Value t276704 = p3_110893; ({ const Value t276705[] = {listed({listed({Value((-0.13)), Value(0.13)}), listed({Value(0.16), Value(0.1)})}), TX(4402), Value(0.026)}; invoke(t276704, NM(198), SITE(182954), t276705, uint32_t(3)); }); });
return undefined;
}
// cloud 174846
Value w21069(const Call& c) { Globals& G = *now_; (void)c;     Value p_111060 = c[0]; Value a2_111061 = c[1]; Value b_111062 = c[2]; Value s2_111063 = c[3]; Value t277045 = c[4]; if (t277045.undef()) t277045 = Value(0.5); Value al_111064 = t277045; 
Value x_111065 = get(p_111060, NM(7), SITE(183192));
(void)({ const Value t277046 = glue({TX(17754), Value((num(al_111064) * 0.7)), TX(21)}); set(x_111065, NM(25), t277046, SITE(183193)); t277046; });
(void)({ const Value t277047 = x_111065; invoke(t277047, NM(174), SITE(183194), nullptr, uint32_t(0)); });
{ double i_111066 = 0.0;
for (; (i_111066 < 6.0); (i_111066 = (i_111066 + 1.0))) {
{
Value u_111067 = add(a2_111061, Value((((i_111066 - 2.5) * 0.26) * num(s2_111063)))); Value v_111068 = add(b_111062, Value(({ double t277050 = (0.05 * num(s2_111063)); (t277050 * num(({ const Value t277049[] = {Value((i_111066 * 2.1))}; call(G.sin11_5808, undefined, t277049, uint32_t(1)); }))); }))); double r_111069 = ((0.2 + (0.1 * num(({ const Value t277051[] = {Value(((i_111066 + 0.5) * 0.52))}; call(G.sin11_5808, undefined, t277051, uint32_t(1)); })))) * num(s2_111063));
(void)({ const Value t277052 = x_111065; ({ const Value t277053[] = {add(u_111067, Value(r_111069)), v_111068}; invoke(t277052, NM(181), SITE(183195), t277053, uint32_t(2)); }); });
(void)({ const Value t277054 = x_111065; ({ const Value t277055[] = {u_111067, v_111068, Value(r_111069), Value((r_111069 * 0.48)), Value(0.0), Value(0.0), G.TAU87_5804}; invoke(t277054, NM(175), SITE(183196), t277055, uint32_t(7)); }); });
}
} }
(void)({ const Value t277056 = x_111065; invoke(t277056, NM(176), SITE(183197), nullptr, uint32_t(0)); });
return undefined;
}
// thistle 174945
Value w21089(const Call& c) { (void)c;     Value p_111160 = c[0]; Value a2_111161 = c[1]; Value b_111162 = c[2]; Value t277216 = c[3]; if (t277216.undef()) t277216 = Value(1.0); Value s2_111163 = t277216; 
return ({ const Value t277217 = p_111160; ({ const Value t277218[] = {a2_111161, b_111162, Value(function(w21090, "", 1, {}, 2)), Value(0.0), s2_111163}; invoke(t277217, NM(447), SITE(183265), t277218, uint32_t(5)); }); });
}
// function 175255
Value w21143(const Call& c) { Globals& G = *now_; (void)c;     Value p2_111321 = c[0]; 
(void)({ const Value t277668 = p2_111321; ({ const Value t277669[] = {Value(0.0), Value(0.0), Value(0.05), Value(0.0145), TX(17799), G.INK22_5805, Value(0.003), Value(0.001)}; invoke(t277668, NM(152), SITE(183502), t277669, uint32_t(8)); }); });
(void)({ const Value t277670 = p2_111321; ({ const Value t277671[] = {Value(0.008), Value(0.0), Value(0.018), Value(0.0145), TX(4521), Value(0.0)}; invoke(t277670, NM(152), SITE(183503), t277671, uint32_t(6)); }); });
return undefined;
}
// back 175459
Value w21183(const Call& c) { Globals& G = *now_; (void)c;     Value p_111400 = c[0]; Value w_111401 = c[1]; Value h4_111402 = c[2]; 
(void)({ const Value t277963[] = {p_111400, w_111401, h4_111402, listed({TX(17906), TX(17907)}), made(SHAPE(2850), {TX(17908), listed({TX(5342), TX(17909)})})}; call(G.room6_5834, undefined, t277963, uint32_t(5)); });
{ double y_111403 = 0.12;
for (; (y_111403 < 1.05); (void)(y_111403 = (y_111403 + 0.155))) {
(void)({ const Value t277965 = p_111400; ({ const Value t277966[] = {listed({listed({Value((-0.1)), Value(y_111403)}), listed({add(w_111401, Value(0.1)), Value(y_111403)})}), TX(17910), Value(0.008)}; invoke(t277965, NM(198), SITE(183625), t277966, uint32_t(3)); }); });
} }
{ double a2_111404 = 0.0;
for (; less(Value(a2_111404), w_111401, 0); (void)(a2_111404 = (a2_111404 + 0.31))) {
(void)({ const Value t277968 = p_111400; ({ const Value t277969[] = {listed({listed({Value(a2_111404), Value(0.12)}), listed({Value(a2_111404), Value(1.05)})}), TX(17568), Value(0.008)}; invoke(t277968, NM(198), SITE(183626), t277969, uint32_t(3)); }); });
} }
(void)({ const Value t277970 = p_111400; ({ const Value t277971[] = {Value((-0.1)), Value(1.05), add(w_111401, Value(0.2)), Value(0.05), TX(17911), Value(0.0)}; invoke(t277970, NM(152), SITE(183627), t277971, uint32_t(6)); }); });
(void)({ const Value t277972[] = {p_111400, Value(0.55), Value(1.2), Value(1.7), Value(1.2), TX(17912), TX(17913)}; call(G.window_2_5832, undefined, t277972, uint32_t(7)); });
(void)({ const Value t277973 = p_111400; ({ const Value t277974[] = {listed({listed({Value(0.5), Value(0.0)}), listed({Value(2.3), Value(0.0)}), listed({Value(3.0), Value((-0.5))}), listed({Value(1.0), Value((-0.5))})}), TX(17914), Value(0.0)}; invoke(t277973, NM(236), SITE(183628), t277974, uint32_t(3)); }); });
(void)({ const Value t277975 = p_111400; ({ const Value t277976[] = {Value(2.75), Value(1.35), Value(1.1), Value(0.85), TX(17792), G.INK22_5805, Value(0.02)}; invoke(t277975, NM(152), SITE(183629), t277976, uint32_t(7)); }); });
(void)({ const Value t277977 = p_111400; ({ const Value t277978[] = {listed({listed({Value(2.86), Value(1.45)}), listed({Value(2.86), Value(2.08)})}), TX(1687), Value(0.012)}; invoke(t277977, NM(198), SITE(183630), t277978, uint32_t(3)); }); });
(void)({ const Value t277979 = p_111400; ({ const Value t277980[] = {listed({listed({Value(2.86), Value(1.45)}), listed({Value(3.74), Value(1.45)})}), TX(1687), Value(0.012)}; invoke(t277979, NM(198), SITE(183631), t277980, uint32_t(3)); }); });
(void)({ const Value t277981 = p_111400; ({ const Value t277982[] = {listed({listed({Value(2.9), Value(1.52)}), listed({Value(3.1), Value(1.66)}), listed({Value(3.35), Value(1.86)}), listed({Value(3.55), Value(1.95)}), listed({Value(3.7), Value(1.9)})}), TX(17057), Value(0.02)}; invoke(t277981, NM(198), SITE(183632), t277982, uint32_t(3)); }); });
(void)({ const Value t277983 = p_111400; ({ const Value t277984[] = {listed({listed({Value(2.9), Value(1.58)}), listed({Value(3.15), Value(1.8)}), listed({Value(3.4), Value(1.86)}), listed({Value(3.7), Value(1.72)})}), TX(17475), Value(0.02)}; invoke(t277983, NM(198), SITE(183633), t277984, uint32_t(3)); }); });
(void)({ const Value t277985 = p_111400; ({ const Value t277986[] = {Value(4.15), Value(1.3), Value(0.95), Value(0.06), TX(17504)}; invoke(t277985, NM(152), SITE(183634), t277986, uint32_t(5)); }); });
{ double i_111405 = 0.0;
for (; (i_111405 < 7.0); (i_111405 = (i_111405 + 1.0))) {
(void)({ const Value t277988 = p_111400; ({ const Value t277989[] = {Value((4.2 + (i_111405 * 0.125))), Value(1.36), Value(0.1), Value(0.26), ({ Value t277990 = listed({TX(4204), TX(17479), TX(17017), TX(17915)}); element(t277990, Jmod(i_111405, 4.0)); }), G.INK22_5805, Value(0.006)}; invoke(t277988, NM(152), SITE(183635), t277989, uint32_t(7)); }); });
} }
(void)({ const Value t277991 = p_111400; ({ const Value t277992[] = {Value(5.35), Value(0.0), Value(function(w21184, "", 1, {}, 2))}; invoke(t277991, NM(447), SITE(183636), t277992, uint32_t(3)); }); });
(void)({ const Value t277993 = p_111400; ({ const Value t277994[] = {Value(3.0), Value((-0.32)), Value(1.7), Value(0.1), TX(5617), G.INK22_5805, Value(0.02)}; invoke(t277993, NM(152), SITE(183637), t277994, uint32_t(7)); }); });
{ double i_111408 = 0.0;
for (; (i_111408 < 9.0); (i_111408 = (i_111408 + 1.0))) {
(void)({ const Value t277996 = p_111400; ({ const Value t277997[] = {listed({listed({Value((3.06 + (i_111408 * 0.19))), Value((-0.31))}), listed({Value((3.06 + (i_111408 * 0.19))), Value((-0.23))})}), TX(4205), Value(0.02)}; invoke(t277996, NM(198), SITE(183638), t277997, uint32_t(3)); }); });
} }
return undefined;
}
// live 175859
Value w21252(const Call& c) { Globals& G = *now_; (void)c;     Value p_111563 = c[0]; Value t_111564 = c[1]; Value q3_111565 = c[2]; 
Value a2_111566 = ({ const Value t278506 = q3_111565; ({ const Value t278507[] = {p_111563, t_111564, TX(15333), Value(2.95), made(SHAPE(2874), {TX(976), TX(62), Value(1.0), (equal(get(q3_111565, NM(946), SITE(183844)), TX(15366)) ? TX(737) : Value(0.0)), TX(17886)})}; invoke(t278506, NM(2040), SITE(183845), t278507, uint32_t(5)); }); }); double roll4_111567 = 0.0;
if (!equal(a2_111566, null)) {
{
(void)({ const Value t278508 = p_111563; ({ const Value t278509[] = {listed({listed({add(a2_111566, Value(0.3)), Value(0.95)}), listed({add(a2_111566, Value(0.62)), Value(0.16)})}), TX(1687), Value(0.025)}; invoke(t278508, NM(270), SITE(183846), t278509, uint32_t(3)); }); });
(void)({ const Value t278510 = p_111563; ({ const Value t278511[] = {add(a2_111566, Value(0.64)), Value(0.16), Value(0.16), Value(0.0), TX(18007), Value(0.03)}; invoke(t278510, NM(137), SITE(183847), t278511, uint32_t(6)); }); });
{ double i_111568 = 0.0;
for (; (i_111568 < 4.0); (i_111568 = (i_111568 + 1.0))) {
(void)({ const Value t278513 = p_111563; ({ const Value t278514[] = {listed({listed({({ Value t278516 = add(a2_111566, Value(0.64)); add(t278516, Value((num(({ const Value t278515[] = {Value(((i_111568 * 0.785) + roll4_111567))}; call(G.cos10_5809, undefined, t278515, uint32_t(1)); })) * 0.15))); }), Value((0.16 + (num(({ const Value t278517[] = {Value(((i_111568 * 0.785) + roll4_111567))}; call(G.sin11_5808, undefined, t278517, uint32_t(1)); })) * 0.15)))}), listed({Value(({ Value t278519 = add(a2_111566, Value(0.64)); (num(t278519) - (num(({ const Value t278518[] = {Value(((i_111568 * 0.785) + roll4_111567))}; call(G.cos10_5809, undefined, t278518, uint32_t(1)); })) * 0.15)); })), Value((0.16 - (num(({ const Value t278520[] = {Value(((i_111568 * 0.785) + roll4_111567))}; call(G.sin11_5808, undefined, t278520, uint32_t(1)); })) * 0.15)))})}), TX(4205), Value(0.01)}; invoke(t278513, NM(198), SITE(183848), t278514, uint32_t(3)); }); });
} }
}
}
(void)({ const Value t278521 = q3_111565; ({ const Value t278522[] = {p_111563, t_111564, TX(2497), Value(1.95), made(SHAPE(577), {TX(64)})}; invoke(t278521, NM(2040), SITE(183849), t278522, uint32_t(5)); }); });
(void)({ const Value t278523 = q3_111565; ({ const Value t278524[] = {p_111563, t_111564, TX(2930), Value(1.25), made(SHAPE(2875), {TX(717), TX(664), Value(1.0), Value((-1.0))})}; invoke(t278523, NM(2040), SITE(183850), t278524, uint32_t(5)); }); });
(void)({ const Value t278525 = q3_111565; ({ const Value t278526[] = {p_111563, t_111564, TX(14752), Value(0.6), made(SHAPE(1080), {TX(997), Value(1.0)})}; invoke(t278525, NM(2040), SITE(183851), t278526, uint32_t(5)); }); });
if (truthy(get(get(q3_111565, NM(4106), SITE(183852)), NM(2065), SITE(183853)))) {
(void)({ const Value t278527 = q3_111565; ({ const Value t278528[] = {p_111563, t_111564, TX(2499), Value(4.5), made(SHAPE(2876), {Value((-1.0)), Value(0.7), Value(0.0)}), Value(0.42)}; invoke(t278527, NM(2040), SITE(183854), t278528, uint32_t(6)); }); });
}
(void)({ const Value t278529 = q3_111565; ({ const Value t278530[] = {p_111563, t_111564, TX(3210), Value(5.0), ({ Obj* t278531 = object(3); t278531->put(NM(139), Value((-1.0))); t278531->put(NM(138), TX(64)); copyInto(t278531, (truthy(get(get(q3_111565, NM(4106), SITE(183855)), NM(2067), SITE(183856))) ? Value(0.0) : made(SHAPE(1820), {Value(2.0), TX(4718)}))); Value{t278531}; })}; invoke(t278529, NM(2040), SITE(183857), t278530, uint32_t(5)); }); });
return undefined;
}
// function 176272
Value w21323(const Call& c) { Globals& G = *now_; (void)c;     Value p_111785 = c[0]; Value w_111786 = c[1]; Value h4_111787 = c[2]; 
(void)({ const Value t279050[] = {p_111785, w_111786, h4_111787, TX(18097)}; call(G.boards10_5860, undefined, t279050, uint32_t(4)); });
(void)({ const Value t279051 = p_111785; ({ const Value t279052[] = {Value(0.23), Value((num(h4_111787) / 2.0)), Value(function(w21324, "", 1, {}, 2)), Value((-0.03))}; invoke(t279051, NM(447), SITE(184102), t279052, uint32_t(4)); }); });
return undefined;
}
// function 176375
Value w21343(const Call& c) { Globals& G = *now_; (void)c;     Value p2_111854 = c[0]; 
(void)({ const Value t279250 = p2_111854; ({ const Value t279251[] = {Value((-0.22)), Value((-0.155)), Value(0.44), Value(0.31), TX(17792), G.INK22_5805, Value(0.003), Value(0.002)}; invoke(t279250, NM(152), SITE(184190), t279251, uint32_t(8)); }); });
(void)({ const Value t279252 = p2_111854; ({ const Value t279253[] = {Value((-0.2)), Value((-0.115)), Value(0.4), Value(0.25), ({ const Value t279254 = p2_111854; ({ const Value t279255[] = {Value(0.0), Value((-0.115)), Value(0.0), Value(0.135), listed({Value(0.0), TX(18133)}), listed({Value(0.45), TX(18134)}), listed({Value(0.46), TX(18135)}), listed({Value(1.0), TX(1775)})}; invoke(t279254, NM(251), SITE(184191), t279255, uint32_t(8)); }); }), G.INK22_5805, Value(0.0), Value(0.001)}; invoke(t279252, NM(152), SITE(184192), t279253, uint32_t(8)); }); });
(void)({ const Value t279256 = p2_111854; ({ const Value t279257[] = {Value((-0.2)), Value((-0.035)), Value(0.4), Value(0.012), TX(17825), Value(0.0)}; invoke(t279256, NM(152), SITE(184193), t279257, uint32_t(6)); }); });
Value C6_111855 = listed({TX(17479), TX(17938), TX(17939), TX(17799), TX(18136), TX(4642)});
{ double r_111856 = 0.0;
for (; (r_111856 < 2.0); (r_111856 = (r_111856 + 1.0))) {
{ double i_111857 = 0.0;
for (; ({ double t279260 = i_111857; (t279260 < (8.0 - r_111856)); }); (i_111857 = (i_111857 + 1.0))) {
{
double a2_111858 = ({ double t279261 = ((-0.165) + (i_111857 * 0.046)); (t279261 + (r_111856 * 0.023)); }); double b_111859 = ((-0.01) - (r_111856 * 0.055)); bool big3_111860 = ((r_111856 == 0.0) && (i_111857 == 4.0)); double k_111861 = (big3_111860 ? 1.35 : 1.0);
(void)({ const Value t279262 = p2_111854; ({ const Value t279263[] = {glue({TX(1694), Value((a2_111858 - (0.017 * k_111861))), TX(220), Value((b_111859 - 0.05)), TX(1578), Value((a2_111858 - (0.018 * k_111861))), TX(220), Value((b_111859 + (0.008 * k_111861))), TX(220), Value(a2_111858), TX(220), Value((b_111859 + (0.01 * k_111861))), TX(1578), Value((a2_111858 + (0.018 * k_111861))), TX(220), Value((b_111859 + (0.008 * k_111861))), TX(220), Value((a2_111858 + (0.017 * k_111861))), TX(220), Value((b_111859 - 0.05)), TX(3739)}), element(C6_111855, Jmod(({ double t279264 = (i_111857 * 5.0); (t279264 + (r_111856 * 2.0)); }), 6.0)), G.INK22_5805, Value(0.0012)}; invoke(t279262, NM(232), SITE(184194), t279263, uint32_t(4)); }); });
(void)({ const Value t279265 = p2_111854; ({ const Value t279266[] = {Value(a2_111858), Value((b_111859 + (0.026 * k_111861))), Value((0.0145 * k_111861)), ({ Value t279268 = listed({TX(16605), TX(3877), TX(17656), TX(18137)}); element(t279268, Jmod(({ double t279267 = i_111857; (t279267 + r_111856); }), 4.0)); }), G.INK22_5805, Value(0.0011)}; invoke(t279265, NM(137), SITE(184195), t279266, uint32_t(6)); }); });
(void)({ const Value t279269 = get(p2_111854, NM(7), SITE(184196)); invoke(t279269, NM(174), SITE(184197), nullptr, uint32_t(0)); });
(void)({ const Value t279270 = get(p2_111854, NM(7), SITE(184198)); ({ const Value t279271[] = {Value(a2_111858), Value((b_111859 + (0.029 * k_111861))), Value((0.0152 * k_111861)), Value(0.1), Value((M_PI - 0.1))}; invoke(t279270, NM(190), SITE(184199), t279271, uint32_t(5)); }); });
(void)({ Value t279275 = get(p2_111854, NM(7), SITE(184200)); ({ const Value t279274 = ({ Value t279273 = listed({TX(18138), TX(16607), TX(4360), TX(18139)}); element(t279273, Jmod(({ double t279272 = (i_111857 * 3.0); (t279272 + r_111856); }), 4.0)); }); set(t279275, NM(25), t279274, SITE(184201)); t279274; }); });
(void)({ const Value t279276 = get(p2_111854, NM(7), SITE(184202)); invoke(t279276, NM(176), SITE(184203), nullptr, uint32_t(0)); });
for (Walk t279277(listed({Value((-0.005)), Value(0.005)})); t279277.next();) { Value e_111862 = t279277.now();
(void)({ const Value t279278 = p2_111854; ({ const Value t279279[] = {Value((a2_111858 + (num(e_111862) * k_111861))), Value((b_111859 + (0.025 * k_111861))), Value(0.0012), TX(4683), Value(0.0)}; invoke(t279278, NM(137), SITE(184204), t279279, uint32_t(5)); }); });
}
}
} }
} }
(void)({ const Value t279280 = p2_111854; ({ const Value t279281[] = {Value(0.185), Value((-0.01)), Value(0.015), TX(16605), G.INK22_5805, Value(0.0012)}; invoke(t279280, NM(137), SITE(184205), t279281, uint32_t(6)); }); });
(void)({ const Value t279282 = p2_111854; ({ const Value t279283[] = {listed({listed({Value(0.168), Value((-0.1))}), listed({Value(0.17), Value((-0.026))}), listed({Value(0.2), Value((-0.026))}), listed({Value(0.2), Value((-0.1))})}), TX(18140), G.INK22_5805, Value(0.0012)}; invoke(t279282, NM(236), SITE(184206), t279283, uint32_t(4)); }); });
(void)({ const Value t279284 = p2_111854; ({ const Value t279285[] = {TX(18141), TX(4391), Value(0.0)}; invoke(t279284, NM(232), SITE(184207), t279285, uint32_t(3)); }); });
(void)({ const Value t279286 = p2_111854; ({ const Value t279287[] = {listed({listed({Value(0.045), Value((-0.03))}), listed({Value(0.075), Value((-0.092))})}), TX(18142), Value(0.004)}; invoke(t279286, NM(198), SITE(184208), t279287, uint32_t(3)); }); });
(void)({ const Value t279288 = p2_111854; ({ const Value t279289[] = {Value(0.079), Value((-0.1)), Value(0.02), Value(0.0), TX(380), Value(0.004)}; invoke(t279288, NM(137), SITE(184209), t279289, uint32_t(6)); }); });
for (Walk t279290(listed({Value(0.0), Value(1.0), Value(2.0)})); t279290.next();) { Value g_111863 = t279290.now();
(void)({ const Value t279291 = p2_111854; ({ const Value t279292[] = {listed({listed({Value((0.079 + (0.019 * num(({ const Value t279293[] = {g_111863}; call(G.cos10_5809, undefined, t279293, uint32_t(1)); }))))), Value(((-0.1) + (0.019 * num(({ const Value t279294[] = {g_111863}; call(G.sin11_5808, undefined, t279294, uint32_t(1)); })))))}), listed({Value((0.079 - (0.019 * num(({ const Value t279295[] = {g_111863}; call(G.cos10_5809, undefined, t279295, uint32_t(1)); }))))), Value(((-0.1) - (0.019 * num(({ const Value t279296[] = {g_111863}; call(G.sin11_5808, undefined, t279296, uint32_t(1)); })))))})}), TX(18142), Value(0.0012)}; invoke(t279291, NM(198), SITE(184210), t279292, uint32_t(3)); }); });
}
(void)({ const Value t279297[] = {p2_111854, TX(18143), Value((-0.19)), Value((-0.143)), Value(0.017), TX(18142)}; call(G.hand5_5849, undefined, t279297, uint32_t(6)); });
return undefined;
}
// over 176474
Value w21363(const Call& c) { Globals& G = *now_; (void)c;     Value p_111923 = c[0]; Value t_111924 = c[1]; 
(void)({ const Value t279420 = p_111923; ({ const Value t279421[] = {Value(1.45), Value(0.55), Value(0.9), listed({Value(255.0), Value(246.0), Value(214.0)}), Value(0.4), Value(0.35)}; invoke(t279420, NM(329), SITE(184267), t279421, uint32_t(6)); }); });
{ double i_111925 = 0.0;
for (; (i_111925 < 6.0); (i_111925 = (i_111925 + 1.0))) {
{
double u_111926 = Jmod(num(({ double t279424 = (num(t_111924) * 0.12); add(Value(t279424), ({ const Value t279423[] = {Value(i_111925), Value(5.0)}; call(G.hash_228, undefined, t279423, uint32_t(2)); })); })), 1.0);
(void)({ const Value t279425 = p_111923; ({ const Value t279426[] = {Value((1.1 + (0.7 * num(({ const Value t279427[] = {Value(i_111925), Value(1.0)}; call(G.hash_228, undefined, t279427, uint32_t(2)); }))))), Value((0.35 + (0.4 * u_111926))), Value(0.006), glue({TX(1534), Value((0.6 * (1.0 - u_111926))), TX(21)}), Value(0.0)}; invoke(t279425, NM(137), SITE(184268), t279426, uint32_t(5)); }); });
}
} }
return undefined;
}
// function 176542
Value w21378(const Call& c) { Globals& G = *now_; (void)c;     Value p_111968 = c[0]; Value w_111969 = c[1]; Value h4_111970 = c[2]; 
(void)({ const Value t279518[] = {p_111968, w_111969, h4_111970, made(SHAPE(2891), {Value(0.4), listed({TX(18168), TX(18169)}), listed({TX(18170), TX(18171)}), TX(18172), TX(18173)})}; call(G.FAR13_5856, undefined, t279518, uint32_t(4)); });
(void)({ const Value t279519 = p_111968; ({ const Value t279520[] = {Value(0.98), Value(((num(h4_111970) * 0.4) - 0.02)), Value(function(w21379, "", 1, {}, 2)), Value(0.0), Value(1.0)}; invoke(t279519, NM(447), SITE(184319), t279520, uint32_t(5)); }); });
(void)({ const Value t279521[] = {p_111968, Value((-0.1)), Value((num(h4_111970) - 0.06)), Value(1.1), Value((num(h4_111970) - 0.12)), Value(0.06)}; call(G.bunting_5826, undefined, t279521, uint32_t(6)); });
(void)({ const Value t279522[] = {p_111968, Value(1.1), Value((num(h4_111970) - 0.12)), Value(2.2), Value((num(h4_111970) - 0.04)), Value(0.06)}; call(G.bunting_5826, undefined, t279522, uint32_t(6)); });
return undefined;
}
// function 176651
Value w21406(const Call& c) { Globals& G = *now_; (void)c;     Value p_112049 = c[0]; Value w_112050 = c[1]; Value h4_112051 = c[2]; Value q3_112052 = c[3]; 
(void)({ const Value t279694[] = {p_112049, w_112050, h4_112051, TX(18195)}; call(G.boards10_5860, undefined, t279694, uint32_t(4)); });
(void)({ const Value t279695 = p_112049; ({ const Value t279696[] = {Value(0.42), Value((num(h4_112051) / 2.0)), Value(function(w21407, "", 1, {q3_112052}, 2)), Value((-0.05))}; invoke(t279695, NM(447), SITE(184405), t279696, uint32_t(4)); }); });
return undefined;
}
// bertdusk 176888
Value w21450(const Call& c) { Globals& G = *now_; (void)c;     Value q2_112191 = c[0]; 
return ({ const Value t280042[] = {Value(1.8), Value(0.0), Value(function(w21451, "", 3, {}, 2)), made(SHAPE(2895), {listed({Value(150.0), Value(132.0), Value(150.0)}), listed({listed({Value(0.8), Value(0.8), Value(1.0), Value(0.9), listed({Value(255.0), Value(222.0), Value(160.0)}), Value(0.6)})}), listed({listed({Value(1.0), TX(4634), Value((-16.0)), Value(0.6), Value(0.8)})}), Value(function(w21453, "live", 3, {}, 2)), Value(function(w21455, "over", 3, {}, 2))})}; call(G.FLAT3_5848, undefined, t280042, uint32_t(4)); });
}
// at15 177085
Value w21487(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value p_112310 = c.fn->held_()[0];  Value f3_112312 = c[0]; 
return ({ const Value t280355 = p_112310; ({ const Value t280356[] = {Value(0.0), get(self, NM(239), SITE(184816)), f3_112312}; invoke(t280355, NM(53), SITE(184817), t280356, uint32_t(3)); }); });
}
// close 177327
Value w21517(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (!truthy(get(self, NM(126), SITE(185191)))) {
return undefined;
}
(void)({ const bool t280688 = false; set(self, NM(126), Value(t280688), SITE(185192)); t280688; });
(void)({ Value t280690; t280690 = ({ const Value t280691 = get(get(self, NM(3602), SITE(185193)), NM(930), SITE(185194)); if (t280691.none()) goto L280689; invoke(t280691, NM(4055), SITE(185195), nullptr, uint32_t(0)); }); L280689: t280690; });
(void)({ Value t280693; t280693 = ({ const Value t280694 = get(get(self, NM(3602), SITE(185196)), NM(2220), SITE(185197)); if (t280694.none()) goto L280692; invoke(t280694, NM(971), SITE(185198), nullptr, uint32_t(0)); }); L280692: t280693; });
(void)({ const Value t280695 = get(get(self, NM(339), SITE(185199)), NM(18), SITE(185200)); ({ const Value t280696[] = {TX(18281)}; invoke(t280695, NM(2431), SITE(185201), t280696, uint32_t(1)); }); });
(void)({ const Value t280697 = get(self, NM(107), SITE(185202)); invoke(t280697, NM(2431), SITE(185203), nullptr, uint32_t(0)); });
(void)({ Value t280699; t280699 = ({ const Value t280700 = get(self, NM(3602), SITE(185204)); const Value t280701 = get(t280700, NM(2332), SITE(185205)); if (t280701.none()) goto L280698; ({ const Value t280702[] = {get(self, NM(2396), SITE(185206))}; call(t280701, t280700, t280702, uint32_t(1)); }); }); L280698: t280699; });
return undefined;
}
// function 177354
Value w21530(const Call& c) { (void)c;     Value c2_112389 = c[0]; 
return glue({TX(13951), ({ const Value t280736 = c2_112389; ({ const Value t280737[] = {Value(0.0)}; invoke(t280736, NM(166), SITE(185237), t280737, uint32_t(1)); }); }), TX(1441)});
}
// function 177806
Value w21587(const Call& c) { (void)c;   const Value s2_112480 = c.fn->held_()[0];  Value __112481 = c[0]; Value k_112482 = c[1]; 
return glue({TX(18350), (less(k_112482, get(s2_112480, NM(2021), SITE(185909)), 0) ? TX(2461) : TX(2)), TX(13956)});
}
// function 177812
Value w21592(const Call& c) { Globals& G = *now_; (void)c;     Value c2_112498 = c[0]; 
return Value((less(get(get(c2_112498, NM(1745), SITE(185976)), NM(12), SITE(185977)), Value(40.0), 1) && equal(get(({ Value t281382 = G.CARS4_4952; element(t281382, get(c2_112498, NM(135), SITE(185978))); }), NM(56), SITE(185979)), TX(2570))));
}
// function 178019
Value w21694(const Call& c) { (void)c;     Value g_112733 = c[0]; 
return ({ Value t282082; t282082 = ({ const Value t282083 = get(g_112733, NM(74), SITE(186680)); if (t282083.none()) goto L282081; lengthOf(t282083, SITE(186681)); }); L282081: t282082; });
}
// function 178042
Value w21714(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value c2_112768 = c[0]; 
return ({ const Value t282198 = self; ({ const Value t282199[] = {c2_112768}; invoke(t282198, NM(1404), SITE(186790), t282199, uint32_t(1)); }); });
}
// over 178125
Value w21732(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_112803 = c[0]; Value again3_112804 = c[1]; 
if (((!truthy(again3_112804) && ({ Value t282380 = get(self, NM(1960), SITE(186953)); equal(t282380, get(q2_112803, NM(49), SITE(186954))); })) || !truthy(({ const Value t282381 = self; invoke(t282381, NM(125), SITE(186955), nullptr, uint32_t(0)); })))) {
return undefined;
}
(void)({ const Value t282382 = self; invoke(t282382, NM(971), SITE(186956), nullptr, uint32_t(0)); });
Value me_112805 = get(self, NM(380), SITE(186957)); Value room8_112806 = ({ const Value t282383[] = {get(q2_112803, NM(2074), SITE(186958))}; call(G.hall4_5891, undefined, t282383, uint32_t(1)); }); Value l_112807 = ({ const Value t282384 = get(q2_112803, NM(261), SITE(186959)); ({ const Value t282385[] = {Value(function(w21733, "", 1, {}, 2))}; invoke(t282384, NM(52), SITE(186960), t282385, uint32_t(1)); }); });
(void)({ const Value t282391 = ({ const Value t282386 = self; ({ const Value t282387[] = {({ const Value t282388[] = {({ const Value t282389 = l_112807; ({ const Value t282390[] = {Value(function(w21734, "", 1, {}, 2))}; invoke(t282389, NM(16), SITE(186961), t282390, uint32_t(1)); }); })}; construct(global(NM(472), SITE(186962)), t282388, uint32_t(1)); })}; invoke(t282386, NM(597), SITE(186963), t282387, uint32_t(1)); }); }); ({ const Value t282392[] = {Value(function(w21735, "", 1, {me_112805, l_112807, q2_112803, room8_112806, again3_112804, self}, 2))}; invoke(t282391, NM(1245), SITE(186964), t282392, uint32_t(1)); }); });
return undefined;
}
// function 179534
Value w21891(const Call& c) { Globals& G = *now_; (void)c;     Value v_112993 = c[0]; 
(void)(G.byDown_6001 = (truthy(v_112993) ? 0.0 : 1.0));
(void)call(G.foot7_6004, undefined, nullptr, uint32_t(0));
return undefined;
}
// function 180140
Value w22050(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t284369 = G.pa_5903; ({ const Value t284370[] = {Value(2.0), TX(18605)}; invoke(t284369, NM(994), SITE(188838), t284370, uint32_t(2)); }); });
}
// drive 180511
Value w22095(const Call& c) { Globals& G = *now_; (void)c;     Value car3_113220 = c[0]; Value o_113221 = c[1]; 
return ({ const Value t284455 = G.runs4_6175; ({ const Value t284456[] = {car3_113220, o_113221}; invoke(t284455, NM(1909), SITE(188949), t284456, uint32_t(2)); }); });
}
// press 180704
Value w22168(const Call& c) { Globals& G = *now_; (void)c;      
Value c2_113259 = call(G.here2_6184, undefined, nullptr, uint32_t(0));
if (!truthy(c2_113259)) {
return ({ const Value t284665[] = {call(G.first2_6185, undefined, nullptr, uint32_t(0))}; call(G.point_6183, undefined, t284665, uint32_t(1)); });
}
(void)({ const Value t284666[] = {Value(function(w22169, "", 0, {c2_113259}, 2))}; call(G.keep3_6186, undefined, t284666, uint32_t(1)); });
return undefined;
}
// safely 181251
Value w22185(const Call& c) { Globals& G = *now_; (void)c;     Value f3_113291 = c[0]; 
{ try {
(void)call(f3_113291, undefined, nullptr, uint32_t(0));
}
 catch (Thrown& t284745) { (void)t284745; Value e_113292 = t284745.v;
(void)({ const Value t284746 = G.report_207; ({ const Value t284747[] = {TX(19159), ({ const Value t284748 = get(e_113292, NM(1517), SITE(189205)); truthy(t284748) ? t284748 : e_113292; })}; invoke(t284746, NM(2655), SITE(189206), t284747, uint32_t(2)); }); });
if (!truthy(({ const Value t284749 = G.told4_6220; ({ const Value t284750[] = {get(e_113292, NM(2652), SITE(189207))}; invoke(t284749, NM(57), SITE(189208), t284750, uint32_t(1)); }); }))) {
{
(void)({ const Value t284751 = G.told4_6220; ({ const Value t284752[] = {get(e_113292, NM(2652), SITE(189209))}; invoke(t284751, NM(247), SITE(189210), t284752, uint32_t(1)); }); });
(void)({ const Value t284753 = global(NM(2338), SITE(189211)); ({ const Value t284754[] = {({ const Value t284755 = get(e_113292, NM(1517), SITE(189212)); truthy(t284755) ? t284755 : e_113292; })}; invoke(t284753, NM(2656), SITE(189213), t284754, uint32_t(1)); }); });
}
}
for (Walk t284756(listed({G.tour_6167, G.strip4_5913, G.stage_5914})); t284756.next();) { Value q2_113293 = t284756.now();
{ double i_113294 = 0.0;
for (; (i_113294 < 40.0); (i_113294 = (i_113294 + 1.0))) {
(void)({ Value t284759; t284759 = ({ const Value t284761 = ({ const Value t284760 = get(q2_113293, NM(77), SITE(189214)); if (t284760.none()) goto L284758; get(t284760, NM(7), SITE(189215)); }); if (t284761.none()) goto L284758; const Value t284762 = get(t284761, NM(38), SITE(189216)); if (t284762.none()) goto L284758; call(t284762, t284761, nullptr, uint32_t(0)); }); L284758: t284759; });
} }
}
} }
return undefined;
}
void endOf61() {}
extern const Place PLACES61[] = {{(const void*)f66, "trains.js:11 r"}, {(const void*)w66, "trains.js:11 r"},
{(const void*)f162, "germanykit.js:63 planted"},
{(const void*)f287, "germanyland.js:85 gab"},
{(const void*)f302, "germanyland.js:142 r"}, {(const void*)w302, "germanyland.js:142 r"},
{(const void*)f376, "road.js:23 order3"},
{(const void*)f474, "roadfine.js:18 wheel"},
{(const void*)f520, "roadkit.js:38 every"},
{(const void*)w714, "fauna.js:222 eyeAt"},
{(const void*)f724, "fauna.js:287 wing3"},
{(const void*)w768, "nature.js:18 function"},
{(const void*)f863, "roadstop.js:44 shopCard"},
{(const void*)f945, "stationlocal.js:54 play"},
{(const void*)w962, "stationlocal.js:61 function"},
{(const void*)w1013, "stationlocal.js:93 function"},
{(const void*)w1084, "stationlocal.js:134 function"},
{(const void*)g1169, "stationwild.js:24 function"}, {(const void*)w1169, "stationwild.js:24 function"},
{(const void*)g1267, "stationwild.js:62 function"}, {(const void*)w1267, "stationwild.js:62 function"},
{(const void*)w1444, "stationmoon.js:16 function"},
{(const void*)g1483, "stationmoon.js:31 function"}, {(const void*)w1483, "stationmoon.js:31 function"},
{(const void*)w1625, "carart.js:1189 function"},
{(const void*)f1629, "carart.js:1194 cut3"},
{(const void*)f1807, "weather.js:240 f3"},
{(const void*)w1834, "shopwrecks.js:42 function"},
{(const void*)f1951, "roadpaint.js:73 e"},
{(const void*)w2016, "light.js:140 function"},
{(const void*)f2027, "lightview.js:28 cone"},
{(const void*)f2028, "lightview.js:30 glint"},
{(const void*)f2048, "roadview.js:270 at15"},
{(const void*)f2353, "roadview.js:217 go4"},
{(const void*)f2405, "roadview.js:631 top3"},
{(const void*)w2512, "nevadaview.js:95 function"},
{(const void*)w2624, "nevadaland.js:159 function"},
{(const void*)w2648, "nevadacanyon.js:39 function"},
{(const void*)f2696, "rider.js:3 rider5"},
{(const void*)f2763, "africaview.js:143 y"},
{(const void*)f2767, "stalls.js:26 stand3"},
{(const void*)f2868, "asiaview.js:175 H6"},
{(const void*)f2918, "asiaplaces.js:104 r"}, {(const void*)w2918, "asiaplaces.js:104 r"},
{(const void*)w2931, "asiaplaces.js:133 function"},
{(const void*)w3072, "floridaplaces.js:98 function"},
{(const void*)w3098, "grains.js:7 fly2"},
{(const void*)f3113, "moonlock.js:52 soon2"},
{(const void*)f3187, "mooncity.js:95 P15"}, {(const void*)w3187, "mooncity.js:95 P15"},
{(const void*)w3233, "mooncity.js:128 function"},
{(const void*)w3373, "moonlockview.js:57 tint"},
{(const void*)w3429, "dreamview.js:21 function"},
{(const void*)f3466, "dreamview.js:170 mat5"}, {(const void*)w3466, "dreamview.js:170 mat5"},
{(const void*)f3502, "japankit.js:164 dice5"},
{(const void*)w3511, "japankit.js:170 function"},
{(const void*)w3654, "japantowns.js:23 function"},
{(const void*)f3703, "japansights.js:82 yakatabune"}, {(const void*)w3703, "japansights.js:82 yakatabune"},
{(const void*)f3754, "stamps.js:71 leaf4"},
{(const void*)w3761, "coarse.js:23 function"},
{(const void*)f3787, "coarse.js:80 pick7"},
{(const void*)f3809, "gorge.js:41 r"}, {(const void*)w3809, "gorge.js:41 r"},
{(const void*)w3911, "earth.js:68 function"},
{(const void*)f3955, "earth.js:105 face3"},
{(const void*)f3974, "roofs.js:91 pumps2"},
{(const void*)f3993, "gallery.js:7 bank5"},
{(const void*)f4055, "borewall.js:41 g"},
{(const void*)f4065, "borewall.js:57 Y"},
{(const void*)f4078, "fans.js:34 P15"},
{(const void*)f4092, "sites.js:311 skin2"},
{(const void*)f4250, "form3.js:107 U2"}, {(const void*)w4250, "form3.js:107 U2"},
{(const void*)f4280, "form3.js:109 nor"},
{(const void*)f4311, "form3.js:129 r4"},
{(const void*)f4312, "form3.js:129 put42"},
{(const void*)w4325, "form3.js:166 function"},
{(const void*)f4378, "houses.js:32 rise"},
{(const void*)f4537, "tokyo.js:6 tokyo"},
{(const void*)f4549, "tokyo.js:34 far7"}, {(const void*)w4549, "tokyo.js:34 far7"},
{(const void*)w4586, "wetland.js:10 function"},
{(const void*)f4697, "solid.js:43 wideH"}, {(const void*)w4697, "solid.js:43 wideH"},
{(const void*)f4744, "solid.js:74 fore2"},
{(const void*)f4799, "solid.js:114 at15"},
{(const void*)w4857, "traffic.js:43 plate5"},
{(const void*)w5049, "order.js:12 function"},
{(const void*)f5110, "builder.js:27 did"}, {(const void*)w5110, "builder.js:27 did"},
{(const void*)f5159, "builder.js:14 next3"},
{(const void*)w5192, "builder.js:46 function"},
{(const void*)w5193, "builder.js:46 function"},
{(const void*)w5312, "career.js:359 function"},
{(const void*)w5454, "career.js:868 function"},
{(const void*)w5485, "career.js:923 function"},
{(const void*)w5496, "career.js:926 function"},
{(const void*)w5528, "shopcal.js:15 function"},
{(const void*)w5570, "shoprudy.js:39 function"},
{(const void*)w5577, "shoprudy.js:39 function"},
{(const void*)w5611, "shopmarta.js:19 function"},
{(const void*)f5624, "shopunder.js:11 lying3"},
{(const void*)w5679, "shopollie.js:66 function"},
{(const void*)f5864, "shopshed.js:29 blanket"},
{(const void*)w5882, "shopshed.js:130 function"},
{(const void*)w6062, "shopacts.js:18 function"},
{(const void*)w6067, "shopacts.js:23 function"},
{(const void*)w6194, "shopdeal.js:66 at"},
{(const void*)f6288, "storynear.js:70 near13"},
{(const void*)w6395, "main.js:646 function"},
{(const void*)w6409, "shim.js:2 contains"},
{(const void*)w6448, "draw.js:37 chip"},
{(const void*)f6488, "draw.js:137 pos"},
{(const void*)w6533, "draw.js:221 function"},
{(const void*)w6538, "draw.js:236 draw"},
{(const void*)w6732, "dials2.js:413 live"},
{(const void*)w6829, "dials.js:139 line"},
{(const void*)w6855, "dials.js:172 live"},
{(const void*)w6862, "dials.js:190 function"},
{(const void*)w6992, "dials.js:430 back"},
{(const void*)w7040, "dials.js:539 lit"},
{(const void*)w7197, "report.js:6 r1"},
{(const void*)w7324, "motion.js:142 glint"},
{(const void*)w7516, "germanyview.js:87 ground2"},
{(const void*)w7567, "germanchurches.js:62 function"},
{(const void*)w7734, "alpsview.js:7 function"},
{(const void*)w7765, "alpsview.js:61 function"},
{(const void*)f7769, "alpsview.js:63 wood4"},
{(const void*)w7811, "alpsview.js:135 woodpile"},
{(const void*)w7864, "germanysights.js:26 furnace"},
{(const void*)w7913, "germanysights.js:123 spa"},
{(const void*)w7945, "germanyland.js:11 share"},
{(const void*)w8087, "germanylittles.js:69 reedstacks"},
{(const void*)w8183, "roadcars.js:10 function"},
{(const void*)w8208, "roadcars.js:176 function"},
{(const void*)w8314, "roadclose.js:48 stage"},
{(const void*)w8383, "roadroom.js:61 function"},
{(const void*)w8396, "roadhand.js:13 lane"},
{(const void*)w8483, "traffic.js:68 night"},
{(const void*)w8508, "traffic.js:142 third"},
{(const void*)w8521, "traffic.js:241 clear"},
{(const void*)w8552, "figure.js:30 yawn"},
{(const void*)w8643, "figure.js:122 fall"},
{(const void*)w8791, "roadyard.js:66 function"},
{(const void*)w8858, "stationkinds.js:90 function"},
{(const void*)w8964, "stationlocal.js:11 function"},
{(const void*)w8994, "stationwild.js:5 function"},
{(const void*)w8997, "stationrest.js:25 seats"},
{(const void*)g9110, "stationplays.js:129 function"}, {(const void*)w9110, "stationplays.js:129 function"},
{(const void*)g9138, "stationlife.js:54 shop"}, {(const void*)w9138, "stationlife.js:54 shop"},
{(const void*)w9221, "stationlife.js:164 before"},
{(const void*)w9297, "stationlife.js:248 function"},
{(const void*)w9399, "roadherd.js:21 begin"},
{(const void*)w9489, "carart.js:1266 function"},
{(const void*)w9577, "shopthings.js:1 basket"},
{(const void*)w9662, "roadage.js:74 function"},
{(const void*)f9681, "roadage.js:90 lights3"},
{(const void*)w9730, "roadage.js:157 function"},
{(const void*)w9809, "clouds.js:93 function"},
{(const void*)f10027, "weatherview.js:174 dot3"},
{(const void*)w10127, "shopthings.js:135 laptop"},
{(const void*)w10192, "outside.js:8 function"},
{(const void*)w10214, "roaddust.js:47 function"},
{(const void*)w10282, "stills.js:32 function"},
{(const void*)w10367, "alpssights.js:19 kit2"},
{(const void*)w10459, "alpsvillage.js:57 function"},
{(const void*)w10486, "alpsland.js:13 vineyards"},
{(const void*)w10658, "nevadaview.js:20 tube3"},
{(const void*)w10713, "nevadaview.js:204 function"},
{(const void*)w10764, "nevadaview.js:275 tiedhorse"},
{(const void*)w10772, "nevadaview.js:281 mailboxes"},
{(const void*)w10846, "nevadaland.js:76 share"},
{(const void*)w10886, "nevadaregions.js:6 summer2"},
{(const void*)w10932, "nevadasights.js:5 wintry"},
{(const void*)w10958, "nevadasights.js:31 ironflower"},
{(const void*)f11050, "nevadasights.js:137 y"},
{(const void*)w11156, "nevadalittles.js:104 lakeanglers"},
{(const void*)w11182, "nevadalittles.js:134 planepole"},
{(const void*)w11212, "nevadalittles.js:168 cranes"},
{(const void*)w11354, "africaplants.js:32 sausage"},
{(const void*)w11356, "africaplants.js:32 fig"},
{(const void*)w11425, "africalittles.js:44 hyenas"},
{(const void*)w11635, "africamarket.js:13 function"},
{(const void*)w11640, "africamarket.js:19 plastic"},
{(const void*)w11709, "asiaview.js:20 neonText2"},
{(const void*)w11763, "asiaview.js:189 shopAt"},
{(const void*)w11805, "asiaview.js:290 squid"},
{(const void*)w11812, "asiaview.js:299 skyscrapers"},
{(const void*)w11813, "asiaview.js:299 function"},
{(const void*)w11823, "asiaview.js:312 scoot"},
{(const void*)w11855, "asiaview.js:365 basketwomen"},
{(const void*)w11864, "asiaview.js:380 liondance"},
{(const void*)w11898, "asiaplaces.js:30 groves2"},
{(const void*)w11920, "asiaplaces.js:172 posthall"},
{(const void*)w11964, "asiaplaces.js:214 function"},
{(const void*)f11983, "asiaplaces.js:243 bunch"},
{(const void*)w12227, "asiabazaar.js:40 function"},
{(const void*)w12557, "floridaplaces.js:161 function"},
{(const void*)w12600, "floridaplaces.js:209 yellowbridge"},
{(const void*)w12742, "florida.js:45 species"},
{(const void*)w12912, "moontown.js:47 frontOf"},
{(const void*)w12920, "moontown.js:58 goal"},
{(const void*)w13007, "mooncity.js:76 balconies"},
{(const void*)w13062, "moonlockview.js:9 function"},
{(const void*)w13077, "moonlockview.js:25 door"},
{(const void*)w13094, "moonlockview.js:118 FAKE"},
{(const void*)w13096, "moonlockview.js:118 PY"},
{(const void*)w13170, "moonrest.js:11 function"},
{(const void*)w13269, "japankit.js:15 ajisai"},
{(const void*)w13304, "japankit.js:66 function"},
{(const void*)w13435, "japanplaces.js:17 farmhouse"},
{(const void*)w13460, "japanplaces.js:40 function"},
{(const void*)w13472, "japanplaces.js:53 pleasureship"},
{(const void*)w13495, "japanplaces.js:76 function"},
{(const void*)w13817, "bridges.js:8 at9"},
{(const void*)w13853, "roofs.js:37 function"},
{(const void*)w13885, "roofs.js:129 wordFor"},
{(const void*)w13895, "gallery.js:6 function"},
{(const void*)f13926, "rails.js:62 r"}, {(const void*)w13926, "rails.js:62 r"},
{(const void*)w13928, "rails.js:68 metro"},
{(const void*)f13938, "rails.js:76 box10"},
{(const void*)w13972, "sites.js:30 pole"},
{(const void*)w13977, "sites.js:37 lamp"},
{(const void*)w13986, "sites.js:50 camper"},
{(const void*)w14108, "sites.js:231 function"},
{(const void*)f14147, "stop.js:14 a2"}, {(const void*)w14147, "stop.js:14 a2"},
{(const void*)w14207, "moon.js:23 function"},
{(const void*)f14284, "moon.js:97 V4"},
{(const void*)f14312, "moon.js:126 stopNear"}, {(const void*)w14312, "moon.js:126 stopNear"},
{(const void*)f14315, "moon.js:127 half5"},
{(const void*)w14373, "moon.js:157 function"},
{(const void*)w14387, "moon.js:159 falls"},
{(const void*)w14396, "moon.js:161 function"},
{(const void*)f14454, "moon.js:222 v"},
{(const void*)f14469, "moon.js:238 here3"},
{(const void*)w14482, "form3.js:11 far4"},
{(const void*)w14485, "form3.js:12 cross3"},
{(const void*)w14522, "meet.js:1 BACK"},
{(const void*)w14858, "scene.js:294 hang"},
{(const void*)w14889, "scene.js:331 function"},
{(const void*)w14946, "scene.js:417 bare"},
{(const void*)w15029, "solid.js:4 hex6"},
{(const void*)w15055, "traffic.js:17 dim12"},
{(const void*)w15065, "traffic.js:65 put4"},
{(const void*)w15090, "traffic.js:125 back"},
{(const void*)w15102, "traffic.js:141 face"},
{(const void*)w15331, "traffic.js:543 bars2"},
{(const void*)w15348, "traffic.js:581 nose"},
{(const void*)w15425, "traffic.js:675 back"},
{(const void*)w15479, "eight.js:439 draw"},
{(const void*)w15507, "young.js:5 R"},
{(const void*)w15535, "young.js:29 LIT4"},
{(const void*)w15542, "young.js:40 redTurn"},
{(const void*)w15563, "young.js:278 rear"},
{(const void*)w15592, "young.js:556 front"},
{(const void*)w15627, "street.js:11 band5"},
{(const void*)w15670, "street.js:392 front"},
{(const void*)w15709, "icons.js:30 mirror8"},
{(const void*)w15751, "icons.js:521 rear"},
{(const void*)w15777, "cars3.js:14 oct"},
{(const void*)f15804, "cars3.js:216 p"},
{(const void*)w15862, "cars2.js:309 bonnet"},
{(const void*)w15981, "hoods.js:110 draw"},
{(const void*)w15987, "out.js:6 sub"},
{(const void*)w16061, "maker.js:25 function"},
{(const void*)w16080, "mirror.js:16 home"},
{(const void*)w16139, "moonview.js:11 run9"},
{(const void*)w16152, "moonview.js:48 function"},
{(const void*)w16262, "fall.js:8 function"},
{(const void*)w16573, "cab.js:56 lowest"},
{(const void*)f16600, "glass.js:19 all6"},
{(const void*)w16644, "scene.js:103 smooth2"},
{(const void*)w16681, "scene.js:180 hold"},
{(const void*)w16686, "scene.js:201 fy"},
{(const void*)w16717, "scene.js:334 crashStep"},
{(const void*)w16739, "scene.js:406 fetchGear"},
{(const void*)w16770, "scene.js:570 wreck"},
{(const void*)w16862, "crash.js:126 css8"},
{(const void*)w16973, "profile.js:5 function"},
{(const void*)w17127, "crowd.js:244 function"},
{(const void*)w17176, "surroundlife.js:14 function"},
{(const void*)w17206, "surroundlife.js:45 function"},
{(const void*)w17252, "surroundlife.js:93 function"},
{(const void*)w17326, "surroundlife.js:171 function"},
{(const void*)w17569, "surround.js:222 function"},
{(const void*)w17600, "surround.js:259 signs"},
{(const void*)w17688, "station.js:153 function"},
{(const void*)w17805, "announcer.js:70 function"},
{(const void*)w17868, "announcer.js:128 way"},
{(const void*)w17921, "stage.js:122 say6"},
{(const void*)w18012, "venue.js:120 place"},
{(const void*)w18033, "venue.js:147 function"},
{(const void*)w18091, "roadaid.js:13 air"},
{(const void*)f18184, "tour.js:173 side7"},
{(const void*)w18212, "tour.js:211 function"},
{(const void*)w18228, "tour.js:235 function"},
{(const void*)w18278, "hello.js:40 mark"},
{(const void*)w18291, "hello.js:53 function"},
{(const void*)f18302, "hello.js:78 stripe"},
{(const void*)w18417, "story.js:116 lines"},
{(const void*)w18437, "story.js:150 log"},
{(const void*)w18447, "story.js:169 lines"},
{(const void*)w18463, "story.js:209 then"},
{(const void*)w18577, "story.js:391 with"},
{(const void*)w18640, "story.js:509 function"},
{(const void*)w18792, "career.js:348 jobsNow"},
{(const void*)w18806, "career.js:407 function"},
{(const void*)w18863, "career.js:493 title"},
{(const void*)w18879, "career.js:497 text"},
{(const void*)w19093, "career.js:959 asLeft"},
{(const void*)w19134, "career.js:1001 function"},
{(const void*)w19224, "career.js:1048 function"},
{(const void*)w19227, "career.js:1048 function"},
{(const void*)w19252, "careerrun.js:18 constructor"},
{(const void*)w19443, "shopollie.js:1 LIVE"},
{(const void*)w19467, "shopollie.js:1 things"},
{(const void*)w19565, "shopollie.js:120 key4"},
{(const void*)w19572, "shopollie.js:137 function"},
{(const void*)w19662, "shopdrive.js:1 DIM"},
{(const void*)w19681, "shopdrive.js:6 css11"},
{(const void*)w19768, "shophome.js:89 function"},
{(const void*)w19852, "shophome.js:146 function"},
{(const void*)w19950, "shopshed.js:114 play"},
{(const void*)w19957, "shopshed.js:149 low7"},
{(const void*)w20136, "shoplife.js:52 function"},
{(const void*)w20161, "shopvoice.js:29 tone2"},
{(const void*)w20277, "shop.js:61 next"},
{(const void*)w20279, "shop.js:62 see"},
{(const void*)w20497, "shopfilm.js:57 line7"},
{(const void*)w20629, "firstevening.js:66 step"},
{(const void*)w20669, "firstevening.js:155 lamp"},
{(const void*)w20807, "lastweek.js:66 function"},
{(const void*)w20868, "weekcard.js:81 back"},
{(const void*)w20926, "weekcard.js:123 function"},
{(const void*)w21017, "weekcard.js:182 function"},
{(const void*)w21018, "weekcard.js:182 function"},
{(const void*)w21069, "storyart.js:23 cloud"},
{(const void*)w21089, "storyart.js:40 thistle"},
{(const void*)w21143, "storyart.js:90 function"},
{(const void*)w21183, "storyart.js:106 back"},
{(const void*)w21252, "storyart.js:139 live"},
{(const void*)w21323, "storyart.js:183 function"},
{(const void*)w21343, "storyart.js:189 function"},
{(const void*)w21363, "storyart.js:195 over"},
{(const void*)w21378, "storyart.js:202 function"},
{(const void*)w21406, "storyart.js:211 function"},
{(const void*)w21450, "storyart.js:228 bertdusk"},
{(const void*)w21487, "storyart.js:267 at15"},
{(const void*)w21517, "storyview.js:67 close"},
{(const void*)w21530, "careerview.js:14 function"},
{(const void*)w21587, "careerview.js:137 function"},
{(const void*)w21592, "careerview.js:140 function"},
{(const void*)w21694, "careerview.js:251 function"},
{(const void*)w21714, "careerview.js:259 function"},
{(const void*)w21732, "storyvoice.js:22 over"},
{(const void*)w21891, "main.js:296 function"},
{(const void*)w22050, "main.js:429 function"},
{(const void*)w22095, "main.js:480 drive"},
{(const void*)w22168, "main.js:506 press"},
{(const void*)w22185, "main.js:624 safely"},
{(const void*)endOf61, nullptr}};
extern const size_t PLACED61 = sizeof PLACES61 / sizeof(Place);
