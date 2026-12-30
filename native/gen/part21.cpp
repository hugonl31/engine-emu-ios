#include "game.hpp"
// free4 8554
bool f11(Value a2_7106, Value b_7107, bool all6_7108, Value items_7098) { 
return !truthy(({ const Value t150 = items_7098; ({ const Value t151[] = {Value(function(w12, "", 1, {Value(all6_7108), b_7107, a2_7106}, 2))}; invoke(t150, NM(55), SITE(94), t151, uint32_t(1)); }); }));
}
// function 9536
Value w60(const Call& c) { Globals& G = *now_; (void)c;   const Value seed2_7419 = c.fn->held_()[0]; const Value j_7418 = c.fn->held_()[1]; const double k_7421 = num(c.fn->held_()[2]);  Value e_7422 = c[0]; 
return ({ const Value t555[] = {Value((({ double t556 = double(i32(num(seed2_7419)) | i32(0.0)); (t556 + (97.0 * num(e_7422))); }) + 33.0)), j_7418, Value(k_7421)}; call(G.hash_226, undefined, t555, uint32_t(3)); });
}
// function 10016
Value w87(const Call& c) { Globals& G = *now_; (void)c;   const Value kind3_7603 = c.fn->held_()[0]; const Value sh3_7601 = c.fn->held_()[1]; const Value all6_7605 = c.fn->held_()[2]; const Value name_7600 = c.fn->held_()[3];  Value l_7620 = c[0]; 
return Value(((less(lengthOf(l_7620, SITE(661)), Value(4.0), 1) && !f86(l_7620, sh3_7601, all6_7605, name_7600, kind3_7603)) && ({ Value t917 = ({ const Value t916[] = {l_7620}; call(G.round_373, undefined, t916, uint32_t(1)); }); less(t917, Value((equal(kind3_7603, TX(93)) ? 0.014 : 0.034)), 1); })));
}
// arc 10336
Value w116(const Call& c) { (void)c; Value self = c.self;  Box* NEW_7804 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value own8_7794 = c.fn->held_()[1];  Value x_7863 = c[0]; Value y_7864 = c[1]; Value r_7865 = c[2]; Value a2_7866 = c[3]; Value b_7867 = c[4]; Value q2_7868 = c[5]; 
(void)({ const Value t1123 = get(get(NEW_7804->v, NM(160), SITE(749)), NM(101), SITE(750)); ({ const Value t1124[] = {self, x_7863, y_7864, r_7865, r_7865, Value(0.0), a2_7866, b_7867, q2_7868}; invoke(t1123, NM(226), SITE(751), t1124, uint32_t(9)); }); });
(void)({ const Value t1125 = get(own8_7794, NM(175), SITE(752)); ({ const Value t1126[] = {self, x_7863, y_7864, r_7865, a2_7866, b_7867, q2_7868}; invoke(t1125, NM(226), SITE(753), t1126, uint32_t(7)); }); });
return undefined;
}
// planted 10775
Value f160(Value K_8206, Value o_8207) { Globals& G = *now_; 
if (truthy(({ const Value t1703 = get(K_8206, NM(295), SITE(1064)); !truthy(t1703) ? t1703 : Value(({ Value t1702 = get(K_8206, NM(295), SITE(1065)); !equal(t1702, get(o_8207, NM(108), SITE(1066))); })); }))) {
return undefined;
}
const Value t1704 = K_8206; needObject(t1704); Value world_8208 = get(t1704, NM(119), SITE(1067)); Value land_8209 = get(t1704, NM(78), SITE(1068)); Value PX_8210 = get(t1704, NM(296), SITE(1069)); Value PY_8211 = get(t1704, NM(297), SITE(1070)); Value f3_8212 = get(t1704, NM(181), SITE(1071)); Value dz_8213 = get(t1704, NM(285), SITE(1072)); double m3_8214 = (num(f3_8212) / num(add(get(o_8207, NM(108), SITE(1073)), dz_8213))); Value G16_8215 = ({ const Value t1705 = get(o_8207, NM(298), SITE(1074)); truthy(t1705) ? t1705 : Value(90.0); }); Value sd_8216 = ({ Value t1707 = get(world_8208, NM(106), SITE(1075)); add(t1707, ({ const Value t1706 = get(o_8207, NM(193), SITE(1076)); truthy(t1706) ? t1706 : Value(0.0); })); }); double x02_8217 = ({ Value t1712 = ({ Value t1710 = get(K_8206, NM(77), SITE(1077)); add(t1710, Value((({ double t1709 = (num(get(get(K_8206, NM(82), SITE(1078)), NM(7), SITE(1079))) - 40.0); (t1709 - num(({ const Value t1708[] = {get(K_8206, NM(77), SITE(1080)), get(o_8207, NM(108), SITE(1081))}; call(PX_8210, undefined, t1708, uint32_t(2)); }))); }) / m3_8214))); }); (num(t1712) - num(({ const Value t1711 = get(o_8207, NM(299), SITE(1082)); truthy(t1711) ? t1711 : Value(0.0); }))); }); Value x12_8218 = ({ Value t1717 = ({ Value t1715 = get(K_8206, NM(77), SITE(1083)); add(t1715, Value((({ Value t1714 = add(get(K_8206, NM(300), SITE(1084)), Value(40.0)); (num(t1714) - num(({ const Value t1713[] = {get(K_8206, NM(77), SITE(1085)), get(o_8207, NM(108), SITE(1086))}; call(PX_8210, undefined, t1713, uint32_t(2)); }))); }) / m3_8214))); }); add(t1717, ({ const Value t1716 = get(o_8207, NM(299), SITE(1087)); truthy(t1716) ? t1716 : Value(0.0); })); });
{ Box* g_8219 = box(Value(std::floor((x02_8217 / num(G16_8215)))));
for (bool t1718 = false;; t1718 = true) { if (t1718) { g_8219 = box(g_8219->v); (g_8219->v = Value((num(g_8219->v) + 1.0)));
 } if (!less(Value((num(g_8219->v) * num(G16_8215))), x12_8218, 2)) break;
{
double A3_8220 = (num(g_8219->v) * num(G16_8215)); double mid5_8221 = (A3_8220 + (num(G16_8215) / 2.0));
if (truthy(({ const bool t1729 = ((({ Value t1721 = ({ const Value t1719[] = {sd_8216, Value(1650.0), g_8219->v}; call(G.hash_226, undefined, t1719, uint32_t(3)); }); less(t1721, ({ const Value t1720 = get(o_8207, NM(60), SITE(1088)); !t1720.none() ? t1720 : Value(0.7); }), 1); }) && !truthy(({ Value t1723; t1723 = ({ const Value t1724 = o_8207; const Value t1725 = get(t1724, NM(301), SITE(1089)); if (t1725.none()) goto L1722; ({ const Value t1726[] = {g_8219->v}; call(t1725, t1724, t1726, uint32_t(1)); }); }); L1722: t1723; }))) || less(({ const Value t1727 = world_8208; ({ const Value t1728[] = {Value(mid5_8221), Value(function(w161, "", 1, {o_8207}, 2))}; invoke(t1727, NM(302), SITE(1090), t1728, uint32_t(2)); }); }), Value(0.8), 0)); t1729 ? Value(t1729) : get(K_8206, NM(124), SITE(1091)); }))) {
continue;
}
if (truthy(({ const bool t1732 = !truthy(get(o_8207, NM(99), SITE(1092))); !t1732 ? Value(t1732) : ({ const Value t1730 = get(K_8206, NM(197), SITE(1093)); ({ const Value t1731[] = {Value(function(w162, "", 1, {Value(A3_8220), G16_8215}, 2))}; invoke(t1730, NM(55), SITE(1094), t1731, uint32_t(1)); }); }); }))) {
continue;
}
double n3_8222 = std::floor(({ double t1734 = (num(G16_8215) - num(({ const Value t1733 = get(o_8207, NM(303), SITE(1095)); !t1733.none() ? t1733 : Value(8.0); }))); (t1734 / num(get(o_8207, NM(304), SITE(1096)))); })); Value l_8223 = Value(array()); Value y02_8224 = ({ const Value t1735 = land_8209; ({ const Value t1736[] = {Value(A3_8220), get(o_8207, NM(108), SITE(1097))}; invoke(t1735, NM(53), SITE(1098), t1736, uint32_t(2)); }); }); Value y12_8225 = ({ const Value t1737 = land_8209; ({ const Value t1738[] = {Value(mid5_8221), get(o_8207, NM(108), SITE(1099))}; invoke(t1737, NM(53), SITE(1100), t1738, uint32_t(2)); }); }); Value y2_8226 = ({ const Value t1739 = land_8209; ({ const Value t1740[] = {add(Value(A3_8220), G16_8215), get(o_8207, NM(108), SITE(1101))}; invoke(t1739, NM(53), SITE(1102), t1740, uint32_t(2)); }); });
{ double e_8229 = 0.0;
for (; (e_8229 < n3_8222); (e_8229 = (e_8229 + 1.0))) {
{
double X_8230 = ({ double t1744 = (A3_8220 + (num(({ const Value t1742 = get(o_8207, NM(303), SITE(1103)); !t1742.none() ? t1742 : Value(8.0); })) / 2.0)); (t1744 + ({ double t1743 = (e_8229 + 0.5); (t1743 * num(get(o_8207, NM(304), SITE(1104)))); })); }); Value x_8231 = ({ const Value t1745[] = {Value(X_8230), get(o_8207, NM(108), SITE(1105))}; call(PX_8210, undefined, t1745, uint32_t(2)); });
if ((((less(x_8231, Value(({ double t1747 = (num(get(get(K_8206, NM(82), SITE(1106)), NM(7), SITE(1107))) - 30.0); (t1747 - (num(({ const Value t1746 = get(o_8207, NM(299), SITE(1108)); truthy(t1746) ? t1746 : Value(12.0); })) * m3_8214)); })), 0) || less(x_8231, ({ Value t1749 = add(get(K_8206, NM(300), SITE(1109)), Value(30.0)); add(t1749, Value((num(({ const Value t1748 = get(o_8207, NM(299), SITE(1110)); truthy(t1748) ? t1748 : Value(12.0); })) * m3_8214))); }), 1)) || (less(get(o_8207, NM(108), SITE(1111)), Value(100.0), 0) && !truthy(({ const Value t1750 = K_8206; ({ const Value t1751[] = {Value(X_8230), Value(26.0)}; invoke(t1750, NM(305), SITE(1112), t1751, uint32_t(2)); }); })))) || less(({ const Value t1752 = land_8209; ({ const Value t1753[] = {Value(X_8230), get(o_8207, NM(108), SITE(1113))}; invoke(t1752, NM(306), SITE(1114), t1753, uint32_t(2)); }); }), Value(1.5), 1))) {
continue;
}
double u_8232 = ((X_8230 - A3_8220) / num(G16_8215)); Value H6_8233 = ((u_8232 < 0.5) ? ({ const Value t1754[] = {y02_8224, y12_8225, Value((u_8232 * 2.0))}; call(G.mix3_223, undefined, t1754, uint32_t(3)); }) : ({ const Value t1755[] = {y12_8225, y2_8226, Value(((u_8232 * 2.0) - 1.0))}; call(G.mix3_223, undefined, t1755, uint32_t(3)); }));
(void)({ const Value t1756 = l_8223; ({ const Value t1757[] = {made(SHAPE(22), {x_8231, add(({ const Value t1758[] = {H6_8233, get(o_8207, NM(108), SITE(1115))}; call(PY_8211, undefined, t1758, uint32_t(2)); }), Value(1.5)), Value(X_8230), Value(e_8229), ({ const Value t1759[] = {sd_8216, g_8219->v, Value(e_8229)}; call(G.hash_226, undefined, t1759, uint32_t(3)); })})}; invoke(t1756, NM(2), SITE(1116), t1757, uint32_t(1)); }); });
}
} }
if (truthy(lengthOf(l_8223, SITE(1117)))) {
(void)({ const Value t1760 = o_8207; ({ const Value t1761[] = {K_8206, l_8223, made(SHAPE(23), {Value(m3_8214), get(o_8207, NM(108), SITE(1118)), g_8219->v, Value(function(w163, "r", 1, {sd_8216, Value(reinterpret_cast<uint64_t>(g_8219), 0)}, 2)), ({ const Value t1762 = K_8206; ({ const Value t1763[] = {({ const Value t1764 = K_8206; ({ const Value t1765[] = {get(K_8206, NM(48), SITE(1119)), get(get(K_8206, NM(171), SITE(1120)), NM(274), SITE(1121)), ({ const Value t1766 = K_8206; ({ const Value t1767[] = {get(o_8207, NM(108), SITE(1122))}; invoke(t1766, NM(292), SITE(1123), t1767, uint32_t(1)); }); })}; invoke(t1764, NM(234), SITE(1124), t1765, uint32_t(3)); }); }), Value(0.5)}; invoke(t1762, NM(233), SITE(1125), t1763, uint32_t(2)); }); }), Value(function(w164, "fill", 1, {K_8206, o_8207}, 2))})}; invoke(t1760, NM(307), SITE(1126), t1761, uint32_t(3)); }); });
}
}
} }
return undefined;
}
// function 12202
Value w210(const Call& c) { (void)c;   const Value d_8668 = c.fn->held_()[0];  Value v_8692 = c[0]; 
return Value((num(v_8692) * (truthy(d_8668) ? 0.8 : 0.98)));
}
// follow 22149
Value f502(Value T4_10559, Value o_10560, Value dt_10561) { Globals& G = *now_; 
Value p_10562 = ({ const Value t6561[] = {o_10560}; call(G.partsOf_789, undefined, t6561, uint32_t(1)); }); double y_10563 = (-(num(({ const Value t6562 = get(T4_10559, NM(4), SITE(4398)); ({ const Value t6563[] = {get(o_10560, NM(77), SITE(4399)), get(o_10560, NM(53), SITE(4400)), get(o_10560, NM(114), SITE(4401))}; invoke(t6562, NM(108), SITE(4402), t6563, uint32_t(3)); }); })) - 30.0));
(void)({ Value t6572 = ({ const Value t6565 = o_10560; Value t6564 = get(t6565, NM(608), SITE(4403)); if (!truthy(t6564)) { t6564 = Value(object()); set(t6565, NM(608), t6564, SITE(4404)); } t6564; }); Value t6573 = get(o_10560, NM(77), SITE(4405)); Value t6574 = get(o_10560, NM(114), SITE(4406)); double t6575 = (0.28 * num((truthy(p_10562) ? get(element(p_10562, 0.0), NM(58), SITE(4407)) : get(o_10560, NM(58), SITE(4408))))); Value t6576 = ({ const Value t6566 = G.TWO_787; ({ const Value t6567[] = {get(o_10560, NM(135), SITE(4409))}; invoke(t6566, NM(57), SITE(4410), t6567, uint32_t(1)); }); }); f501(t6572, t6573, Value(y_10563), t6574, t6575, dt_10561, 0.0, Value(0.0), t6576, ({ const Value t6571 = ({ Value t6569; t6569 = ({ const Value t6570 = p_10562; if (t6570.none()) goto L6568; element(t6570, 1.0); }); L6568: t6569; }); truthy(t6571) ? t6571 : null; })); });
return get(o_10560, NM(608), SITE(4411));
}
// at14 24659
double f518(double k_10704, Value K_10615, Value row7_10618, double i0_10619, double j_10695, double side7_10651, double g_10632) { 
return ({ Value t6984 = get(K_10615, NM(612), SITE(4748)); (num(t6984) - (({ Value t6983 = ({ const Value t6981 = row7_10618; ({ const Value t6982[] = {Value(((i0_10619 + j_10695) + (side7_10651 * k_10704)))}; invoke(t6981, NM(53), SITE(4749), t6982, uint32_t(1)); }); }); (num(t6983) - num(get(K_10615, NM(613), SITE(4750)))); }) * g_10632)); });
}
// function 25150
Value w530(const Call& c) { (void)c;   const bool big3_10828 = truthy(c.fn->held_()[0]); const Value l_10876 = c.fn->held_()[1]; const double w_10822 = num(c.fn->held_()[2]); const Value line8_10825 = c.fn->held_()[3]; const Value c2_10815 = c.fn->held_()[4]; const Value cols_10877 = c.fn->held_()[5];   
if (big3_10828) {
{
(void)f528(({ const Value t7328 = l_10876; ({ const Value t7329[] = {Value(function(w531, "", 1, {}, 2))}; invoke(t7328, NM(52), SITE(4985), t7329, uint32_t(1)); }); }), (1.3 * w_10822), 0.0, c2_10815);
(void)({ const Value t7330 = line8_10825; set(c2_10815, NM(25), t7330, SITE(4986)); t7330; });
(void)({ const Value t7331 = c2_10815; invoke(t7331, NM(161), SITE(4987), nullptr, uint32_t(0)); });
}
}
for (Walk t7332(cols_10877); t7332.next();) { Value q2_10892 = t7332.now();
{
(void)f528(({ const Value t7333 = l_10876; ({ const Value t7334[] = {Value(function(w532, "", 1, {q2_10892}, 2))}; invoke(t7333, NM(52), SITE(4988), t7334, uint32_t(1)); }); }), 0.0, (1.1 * w_10822), c2_10815);
(void)({ const Value t7335 = q2_10892; set(c2_10815, NM(25), t7335, SITE(4989)); t7335; });
(void)({ const Value t7336 = c2_10815; invoke(t7336, NM(161), SITE(4990), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// carton 25626
Value w561(const Call& c) { (void)c;   const Value x_10991 = c.fn->held_()[0]; const Value y_10992 = c.fn->held_()[1]; const Value it_10993 = c.fn->held_()[2]; const Value tint4_10983 = c.fn->held_()[3]; const Value area5_10986 = c.fn->held_()[4]; const Value S37_10988 = c.fn->held_()[5]; const Value c2_10980 = c.fn->held_()[6]; const Value w_10981 = c.fn->held_()[7]; const Value line8_10984 = c.fn->held_()[8];   
(void)({ double t7773 = (num(x_10991) - 0.035); f555(Value(t7773), Value((num(y_10992) - 0.05)), 0.085, 0.13, it_10993, undefined, area5_10986); });
(void)({ double t7775 = (num(x_10991) - 0.035); double t7776 = (num(y_10992) - 0.01); f555(Value(t7775), Value(t7776), 0.085, 0.04, ({ const Value t7774[] = {TX(339)}; call(tint4_10983, undefined, t7774, uint32_t(1)); }), Value(false), area5_10986); });
(void)({ Value t7777 = add(x_10991, Value(0.02)); f558(t7777, add(y_10992, Value(0.08)), S37_10988, tint4_10983, c2_10980, w_10981, line8_10984); });
return undefined;
}
// hose 25739
Value w589(const Call& c) { Globals& G = *now_; (void)c;   const Value x_10991 = c.fn->held_()[0]; const Value y_10992 = c.fn->held_()[1]; const Value tint4_10983 = c.fn->held_()[2]; const Value c2_10980 = c.fn->held_()[3]; const Value w_10981 = c.fn->held_()[4]; const Value time_10990 = c.fn->held_()[5]; const Value line8_10984 = c.fn->held_()[6];   
(void)({ Value t7906 = listed({listed({Value((num(x_10991) - 0.4)), Value(0.02)}), listed({Value((num(x_10991) - 0.2)), Value((num(y_10992) - 0.4))}), listed({x_10991, y_10992}), listed({add(x_10991, Value(0.1)), add(y_10992, Value(0.04))})}); f556(t7906, 0.035, ({ const Value t7905[] = {TX(373)}; call(tint4_10983, undefined, t7905, uint32_t(1)); }), line8_10984, c2_10980, w_10981); });
(void)({ const Value t7908 = ({ const Value t7907[] = {TX(347)}; call(tint4_10983, undefined, t7907, uint32_t(1)); }); set(c2_10980, NM(158), t7908, SITE(5338)); t7908; });
(void)({ const Value t7910 = ({ const Value t7909[] = {Value(0.02), Value((0.9 * num(w_10981)))}; call(G.max2_849, undefined, t7909, uint32_t(2)); }); set(c2_10980, NM(162), t7910, SITE(5339)); t7910; });
(void)({ const Value t7911 = c2_10980; invoke(t7911, NM(159), SITE(5340), nullptr, uint32_t(0)); });
{ double i_11026 = 0.0;
for (; (i_11026 < 6.0); (i_11026 = (i_11026 + 1.0))) {
{
Value u_11027 = f58(time_10990, 2.2, i_11026, Value(6.0), undefined); Value X_11028 = ({ Value t7913 = add(x_10991, Value(0.12)); add(t7913, Value((num(u_11027) * 1.3))); }); double Y_11029 = ({ Value t7915 = ({ Value t7914 = add(y_10992, Value(0.05)); add(t7914, Value((num(u_11027) * 0.25))); }); (num(t7915) - ((num(u_11027) * num(u_11027)) * 0.8)); });
(void)({ const Value t7916 = c2_10980; ({ const Value t7917[] = {X_11028, Value(Y_11029)}; invoke(t7916, NM(166), SITE(5341), t7917, uint32_t(2)); }); });
(void)({ const Value t7918 = c2_10980; ({ const Value t7919[] = {add(X_11028, Value(0.1)), Value((Y_11029 - 0.02))}; invoke(t7918, NM(165), SITE(5342), t7919, uint32_t(2)); }); });
}
} }
(void)({ const Value t7920 = c2_10980; invoke(t7920, NM(163), SITE(5343), nullptr, uint32_t(0)); });
return undefined;
}
// tail3 26460
Value f664(Value q2_11078, Value R3_11127, bool step4_11086, double ph_11112, Value T4_11085, Value id_11084, bool fine_11087, Value itch_11104, Value o_11077, double tilt2_11122, double m3_11081, Value base10_11095, Box* c2_11072, Value pat_11096, Value other2_11097, Value al_11110, Value line8_11091, double lw_11090, bool near13_11088) { Globals& G = *now_; 
Value t_11259 = get(q2_11078, NM(534), SITE(5695)); Value p_11260 = ({ Arr* t8803 = array(1); spread(t8803, get(t_11259, NM(221), SITE(5696))); const Value t8803r = call(R3_11127, undefined, t8803->a, uint32_t(t8803->n)); keep(t8803); t8803r; });
const Value t8804 = listOf(get(t_11259, NM(217), SITE(5697))); Value dx_11261 = element(t8804, 0.0); Value dy_11262 = element(t8804, 1.0);
double sw_11263 = ({ double t8811 = (step4_11086 ? (0.12 * num(({ const Value t8805[] = {Value((ph_11112 * G.TAU16_867))}; call(G.sin3_868, undefined, t8805, uint32_t(1)); }))) : 0.0); (t8811 + (truthy(get(t_11259, NM(790), SITE(5700))) ? (0.3 * num(({ const Value t8806[] = {add(Value((num(T4_11085) * 1.6)), id_11084)}; call(G.sin3_868, undefined, t8806, uint32_t(1)); }))) : (fine_11087 ? (({ Value t8810 = ({ const Value t8807[] = {T4_11085, id_11084, Value(7.3), Value(0.55), Value(0.2), Value(0.7), Value(0.05), Value(7.0)}; call(G.spell_907, undefined, t8807, uint32_t(8)); }); (num(t8810) * num(({ const Value t8808[] = {Value((num(T4_11085) * (truthy(({ const Value t8809 = get(t_11259, NM(789), SITE(5698)); truthy(t8809) ? t8809 : get(t_11259, NM(132), SITE(5699)); })) ? 5.0 : 9.0)))}; call(G.sin3_868, undefined, t8808, uint32_t(1)); }))); }) * 0.5) : 0.0))); }); double wagd_11264 = (truthy(({ const Value t8815 = ({ const Value t8814 = get(q2_11078, NM(791), SITE(5702)); !truthy(t8814) ? t8814 : Value(!step4_11086); }); !truthy(t8815) ? t8815 : Value(!truthy(itch_11104)); })) ? (num(({ const Value t8812[] = {Value((num(({ const Value t8813 = get(o_11077, NM(754), SITE(5701)); truthy(t8813) ? t8813 : Value(0.0); })) * 1.7))}; call(G.sin3_868, undefined, t8812, uint32_t(1)); })) * 0.16) : 0.0); double a2_11265 = (sw_11263 + wagd_11264); Value l_11266 = ({ const Value t8816[] = {dx_11261, dy_11262}; call(G.hypot3_875, undefined, t8816, uint32_t(2)); }); Value b_11267 = ({ Value t8818 = add(add(({ const Value t8817[] = {dy_11262, dx_11261}; call(G.atan2_874, undefined, t8817, uint32_t(2)); }), Value(a2_11265)), Value((tilt2_11122 * 0.6))); add(t8818, Value((truthy(get(o_11077, NM(762), SITE(5703))) ? (-0.5) : 0.0))); }); Value ex_11268 = ({ Value t8820 = element(p_11260, 0.0); add(t8820, Value((num(({ const Value t8819[] = {b_11267}; call(G.cos3_869, undefined, t8819, uint32_t(1)); })) * num(l_11266)))); }); Value ey_11269 = ({ const Value t8821[] = {Value(0.03), ({ Value t8823 = element(p_11260, 1.0); add(t8823, Value((num(({ const Value t8822[] = {b_11267}; call(G.sin3_868, undefined, t8822, uint32_t(1)); })) * num(l_11266)))); })}; call(G.max3_871, undefined, t8821, uint32_t(2)); }); double mx_11270 = ({ Value t8825 = ({ Value t8824 = element(p_11260, 0.0); add(t8824, Value((num(dx_11261) * 0.5))); }); (num(t8825) - (less(dy_11262, Value(0.0), 0) ? 0.08 : 0.0)); }); Value my_11271 = ({ Value t8827 = ({ Value t8826 = element(p_11260, 1.0); add(t8826, Value((num(dy_11262) * 0.5))); }); add(t8827, Value((less(dy_11262, Value(0.0), 0) ? 0.04 : 0.0))); });
Value w_11272 = ({ const Value t8828[] = {get(t_11259, NM(4), SITE(5704)), Value((0.7 / m3_11081))}; call(G.max3_871, undefined, t8828, uint32_t(2)); });
(void)({ const Value t8829 = base10_11095; set(c2_11072->v, NM(158), t8829, SITE(5705)); t8829; });
(void)({ const Value t8830 = base10_11095; set(c2_11072->v, NM(25), t8830, SITE(5706)); t8830; });
if (truthy(({ const Value t8833 = ({ const Value t8832 = ({ const Value t8831 = get(t_11259, NM(792), SITE(5707)); truthy(t8831) ? t8831 : get(t_11259, NM(132), SITE(5708)); }); truthy(t8832) ? t8832 : get(t_11259, NM(778), SITE(5709)); }); truthy(t8833) ? t8833 : get(t_11259, NM(635), SITE(5710)); }))) {
{
Value n3_11273 = listed({Value((-(num(ey_11269) - num(element(p_11260, 1.0))))), Value((num(ex_11268) - num(element(p_11260, 0.0))))}); Value d_11274 = ({ const Value t8835 = ({ Arr* t8834 = array(1); spread(t8834, n3_11273); const Value t8834r = call(G.hypot3_875, undefined, t8834->a, uint32_t(t8834->n)); keep(t8834); t8834r; }); truthy(t8835) ? t8835 : Value(1.0); }); double u_11275 = ((num(element(n3_11273, 0.0)) / num(d_11274)) * num(w_11272)); double v_11276 = ((num(element(n3_11273, 1.0)) / num(d_11274)) * num(w_11272));
(void)({ const Value t8836 = c2_11072->v; invoke(t8836, NM(159), SITE(5711), nullptr, uint32_t(0)); });
(void)({ const Value t8837 = c2_11072->v; ({ const Value t8838[] = {add(element(p_11260, 0.0), Value(0.06)), element(p_11260, 1.0)}; invoke(t8837, NM(166), SITE(5712), t8838, uint32_t(2)); }); });
(void)({ const Value t8839 = c2_11072->v; ({ const Value t8840[] = {Value((mx_11270 + (u_11275 * 1.5))), add(my_11271, Value((v_11276 * 1.5))), ex_11268, ey_11269}; invoke(t8839, NM(212), SITE(5713), t8840, uint32_t(4)); }); });
(void)({ const Value t8841 = c2_11072->v; ({ const Value t8842[] = {Value((mx_11270 - (u_11275 * 1.5))), Value((num(my_11271) - (v_11276 * 1.5))), add(element(p_11260, 0.0), Value(0.05)), Value((num(element(p_11260, 1.0)) - 0.05))}; invoke(t8841, NM(212), SITE(5714), t8842, uint32_t(4)); }); });
(void)({ const Value t8843 = c2_11072->v; invoke(t8843, NM(164), SITE(5715), nullptr, uint32_t(0)); });
(void)({ Value t8846 = c2_11072->v; ({ const Value t8845 = (truthy(get(t_11259, NM(132), SITE(5716))) ? (equal(pat_11096, TX(465)) ? other2_11097 : ({ const Value t8844[] = {base10_11095, TX(445), Value((equal(pat_11096, TX(450)) ? 0.2 : 0.6))}; call(G.blend3_882, undefined, t8844, uint32_t(3)); })) : base10_11095); set(t8846, NM(25), t8845, SITE(5717)); t8845; }); });
if (fine_11087) {
{
(void)({ Value t8848 = c2_11072->v; ({ const double t8847 = (num(al_11110) * 0.55); set(t8848, NM(45), Value(t8847), SITE(5718)); t8847; }); });
(void)({ const Value t8849 = line8_11091; set(c2_11072->v, NM(158), t8849, SITE(5719)); t8849; });
(void)({ const double t8850 = (lw_11090 * 2.0); set(c2_11072->v, NM(162), Value(t8850), SITE(5720)); t8850; });
(void)({ const Value t8851 = c2_11072->v; invoke(t8851, NM(163), SITE(5721), nullptr, uint32_t(0)); });
(void)({ const Value t8852 = al_11110; set(c2_11072->v, NM(45), t8852, SITE(5722)); t8852; });
}
}
(void)({ const Value t8853 = c2_11072->v; invoke(t8853, NM(161), SITE(5723), nullptr, uint32_t(0)); });
if (truthy(({ const Value t8854 = get(t_11259, NM(793), SITE(5724)); !truthy(t8854) ? t8854 : Value(fine_11087); }))) {
{
(void)({ const Value t8855 = c2_11072->v; invoke(t8855, NM(31), SITE(5725), nullptr, uint32_t(0)); });
(void)({ const Value t8856 = c2_11072->v; invoke(t8856, NM(290), SITE(5726), nullptr, uint32_t(0)); });
(void)({ const Value t8857 = c2_11072->v; invoke(t8857, NM(159), SITE(5727), nullptr, uint32_t(0)); });
(void)({ const Value t8858 = c2_11072->v; ({ const Value t8859[] = {ex_11268, ey_11269, Value((num(l_11266) * 0.3)), Value(0.0), Value(G.TAU16_867)}; invoke(t8858, NM(175), SITE(5728), t8859, uint32_t(5)); }); });
(void)({ Value t8863 = c2_11072->v; ({ const Value t8862 = (truthy(get(o_11077, NM(291), SITE(5732))) ? ({ const Value t8860 = o_11077; ({ const Value t8861[] = {get(t_11259, NM(793), SITE(5729))}; invoke(t8860, NM(291), SITE(5730), t8861, uint32_t(1)); }); }) : get(t_11259, NM(793), SITE(5731))); set(t8863, NM(25), t8862, SITE(5733)); t8862; }); });
(void)({ const Value t8864 = c2_11072->v; invoke(t8864, NM(161), SITE(5734), nullptr, uint32_t(0)); });
(void)({ const Value t8865 = c2_11072->v; invoke(t8865, NM(38), SITE(5735), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t8866 = get(t_11259, NM(199), SITE(5736)); !truthy(t8866) ? t8866 : Value(fine_11087); }))) {
{
(void)({ const Value t8867 = c2_11072->v; invoke(t8867, NM(31), SITE(5737), nullptr, uint32_t(0)); });
(void)({ const Value t8868 = c2_11072->v; invoke(t8868, NM(290), SITE(5738), nullptr, uint32_t(0)); });
(void)({ Value t8871 = c2_11072->v; ({ const Value t8870 = ({ const Value t8869[] = {base10_11095, TX(445), Value(0.7)}; call(G.blend3_882, undefined, t8869, uint32_t(3)); }); set(t8871, NM(158), t8870, SITE(5739)); t8870; }); });
(void)({ Value t8873 = c2_11072->v; ({ const double t8872 = (num(l_11266) * 0.09); set(t8873, NM(162), Value(t8872), SITE(5740)); t8872; }); });
{ double i_11277 = 1.0;
for (; (i_11277 < 6.0); (i_11277 = (i_11277 + 1.0))) {
{
double f3_11278 = (i_11277 / 5.4); Value X_11279 = ({ const Value t8875[] = {element(p_11260, 0.0), ex_11268, Value(f3_11278)}; call(G.mix3_223, undefined, t8875, uint32_t(3)); }); Value Y_11280 = ({ const Value t8876[] = {element(p_11260, 1.0), ey_11269, Value(f3_11278)}; call(G.mix3_223, undefined, t8876, uint32_t(3)); });
(void)({ const Value t8877 = c2_11072->v; invoke(t8877, NM(159), SITE(5741), nullptr, uint32_t(0)); });
(void)({ const Value t8878 = c2_11072->v; ({ const Value t8879[] = {add(X_11279, Value((u_11275 * 2.4))), add(Y_11280, Value((v_11276 * 2.4)))}; invoke(t8878, NM(166), SITE(5742), t8879, uint32_t(2)); }); });
(void)({ const Value t8880 = c2_11072->v; ({ const Value t8881[] = {Value((num(X_11279) - (u_11275 * 2.4))), Value((num(Y_11280) - (v_11276 * 2.4)))}; invoke(t8880, NM(165), SITE(5743), t8881, uint32_t(2)); }); });
(void)({ const Value t8882 = c2_11072->v; invoke(t8882, NM(163), SITE(5744), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t8883 = c2_11072->v; invoke(t8883, NM(38), SITE(5745), nullptr, uint32_t(0)); });
}
}
return undefined;
}
}
if (truthy(get(t_11259, NM(47), SITE(5746)))) {
{
(void)({ const Value t8884 = c2_11072->v; invoke(t8884, NM(159), SITE(5747), nullptr, uint32_t(0)); });
(void)({ const Value t8885 = c2_11072->v; ({ const Value t8886[] = {add(element(p_11260, 0.0), Value(0.06)), add(element(p_11260, 1.0), Value(0.12)), Value(0.12), Value((-2.4)), Value(1.9)}; invoke(t8885, NM(175), SITE(5748), t8886, uint32_t(5)); }); });
(void)({ Value t8888 = c2_11072->v; ({ const double t8887 = (num(w_11272) * 1.6); set(t8888, NM(162), Value(t8887), SITE(5749)); t8887; }); });
(void)({ const Value t8889 = c2_11072->v; invoke(t8889, NM(163), SITE(5750), nullptr, uint32_t(0)); });
if (near13_11088) {
{
(void)({ const Value t8890 = c2_11072->v; invoke(t8890, NM(159), SITE(5751), nullptr, uint32_t(0)); });
(void)({ const Value t8891 = c2_11072->v; ({ const Value t8892[] = {add(element(p_11260, 0.0), Value(0.06)), add(element(p_11260, 1.0), Value(0.12)), Value(0.1), Value((-1.2)), Value(1.4)}; invoke(t8891, NM(175), SITE(5752), t8892, uint32_t(5)); }); });
(void)({ const Value t8893 = other2_11097; set(c2_11072->v, NM(158), t8893, SITE(5753)); t8893; });
(void)({ Value t8895 = c2_11072->v; ({ const double t8894 = (num(w_11272) * 0.6); set(t8895, NM(162), Value(t8894), SITE(5754)); t8894; }); });
(void)({ const Value t8896 = c2_11072->v; invoke(t8896, NM(163), SITE(5755), nullptr, uint32_t(0)); });
}
}
return undefined;
}
}
if (truthy(get(t_11259, NM(794), SITE(5756)))) {
{
(void)({ const Value t8897 = c2_11072->v; invoke(t8897, NM(159), SITE(5757), nullptr, uint32_t(0)); });
(void)({ const Value t8898 = c2_11072->v; ({ const Value t8899[] = {add(element(p_11260, 0.0), Value(0.03)), element(p_11260, 1.0)}; invoke(t8898, NM(166), SITE(5758), t8899, uint32_t(2)); }); });
(void)({ const Value t8900 = c2_11072->v; ({ const Value t8901[] = {Value((num(element(p_11260, 0.0)) - 0.16)), add(element(p_11260, 1.0), Value(0.02)), Value((num(element(p_11260, 0.0)) - 0.13)), add(element(p_11260, 1.0), Value(0.16)), Value((num(element(p_11260, 0.0)) - 0.06)), add(element(p_11260, 1.0), Value(0.1))}; invoke(t8900, NM(213), SITE(5759), t8901, uint32_t(6)); }); });
(void)({ const Value t8902 = c2_11072->v; ({ const Value t8903[] = {Value((num(element(p_11260, 0.0)) - 0.02)), add(element(p_11260, 1.0), Value(0.04)), Value((num(element(p_11260, 0.0)) - 0.12)), Value((num(element(p_11260, 1.0)) - 0.02)), Value((num(element(p_11260, 0.0)) - 0.17)), add(add(element(p_11260, 1.0), Value(0.05)), Value((0.03 * a2_11265)))}; invoke(t8902, NM(213), SITE(5760), t8903, uint32_t(6)); }); });
(void)({ const Value t8904 = w_11272; set(c2_11072->v, NM(162), t8904, SITE(5761)); t8904; });
(void)({ const Value t8905 = c2_11072->v; invoke(t8905, NM(163), SITE(5762), nullptr, uint32_t(0)); });
return undefined;
}
}
(void)({ const Value t8906 = c2_11072->v; invoke(t8906, NM(159), SITE(5763), nullptr, uint32_t(0)); });
(void)({ const Value t8907 = c2_11072->v; ({ const Value t8908[] = {add(element(p_11260, 0.0), Value(0.04)), Value((num(element(p_11260, 1.0)) - 0.01))}; invoke(t8907, NM(166), SITE(5764), t8908, uint32_t(2)); }); });
(void)({ const Value t8909 = c2_11072->v; ({ const Value t8910[] = {Value(mx_11270), my_11271, ex_11268, ey_11269}; invoke(t8909, NM(212), SITE(5765), t8910, uint32_t(4)); }); });
(void)({ Value t8912 = c2_11072->v; ({ const double t8911 = (num(w_11272) * 1.7); set(t8912, NM(162), Value(t8911), SITE(5766)); t8911; }); });
(void)({ const Value t8913 = c2_11072->v; invoke(t8913, NM(163), SITE(5767), nullptr, uint32_t(0)); });
if (truthy(get(t_11259, NM(789), SITE(5768)))) {
{
(void)({ const Value t8914 = c2_11072->v; invoke(t8914, NM(159), SITE(5769), nullptr, uint32_t(0)); });
(void)({ const Value t8915 = c2_11072->v; ({ const Value t8916[] = {ex_11268, Value((num(ey_11269) - (num(get(t_11259, NM(789), SITE(5770))) * 0.6))), Value((num(get(t_11259, NM(789), SITE(5771))) * 0.7)), Value((num(get(t_11259, NM(789), SITE(5772))) * 1.7)), Value((a2_11265 * 0.5)), Value(0.0), Value(G.TAU16_867)}; invoke(t8915, NM(160), SITE(5773), t8916, uint32_t(7)); }); });
(void)({ Value t8919 = c2_11072->v; ({ const Value t8918 = ({ const Value t8917[] = {base10_11095, TX(484), Value(0.5)}; call(G.blend3_882, undefined, t8917, uint32_t(3)); }); set(t8919, NM(25), t8918, SITE(5774)); t8918; }); });
(void)({ const Value t8920 = c2_11072->v; invoke(t8920, NM(161), SITE(5775), nullptr, uint32_t(0)); });
}
}
if (truthy(get(t_11259, NM(795), SITE(5776)))) {
{
(void)({ const Value t8921 = c2_11072->v; invoke(t8921, NM(159), SITE(5777), nullptr, uint32_t(0)); });
(void)({ const Value t8922 = c2_11072->v; ({ const Value t8923[] = {ex_11268, ey_11269, get(t_11259, NM(795), SITE(5778)), Value(0.0), Value(G.TAU16_867)}; invoke(t8922, NM(175), SITE(5779), t8923, uint32_t(5)); }); });
(void)({ const Value t8924 = c2_11072->v; invoke(t8924, NM(161), SITE(5780), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t8926 = ({ const Value t8925 = get(t_11259, NM(790), SITE(5781)); !truthy(t8925) ? t8925 : get(t_11259, NM(793), SITE(5782)); }); !truthy(t8926) ? t8926 : Value(fine_11087); }))) {
{
(void)({ const Value t8927 = c2_11072->v; invoke(t8927, NM(159), SITE(5783), nullptr, uint32_t(0)); });
(void)({ const Value t8928 = c2_11072->v; ({ const Value t8929[] = {ex_11268, ey_11269, Value((num(w_11272) * 0.9)), Value(0.0), Value(G.TAU16_867)}; invoke(t8928, NM(175), SITE(5784), t8929, uint32_t(5)); }); });
(void)({ Value t8931 = c2_11072->v; ({ const Value t8930 = get(t_11259, NM(793), SITE(5785)); set(t8931, NM(25), t8930, SITE(5786)); t8930; }); });
(void)({ const Value t8932 = c2_11072->v; invoke(t8932, NM(161), SITE(5787), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// on13 26753
Value f682(Value f3_11340, Box* c2_11072) { 
return Value(function(w683, "", 1, {Value(reinterpret_cast<uint64_t>(c2_11072), 0), f3_11340}, 2));
}
// edge5 27442
Value f698(double k_11527, bool fine_11445, Value al_11488, Value c2_11432, Value line8_11449, double lw_11448) { 
if (!fine_11445) {
return undefined;
}
(void)({ const double t10195 = (num(al_11488) * 0.7); set(c2_11432, NM(45), Value(t10195), SITE(6663)); t10195; });
(void)({ const Value t10196 = line8_11449; set(c2_11432, NM(158), t10196, SITE(6664)); t10196; });
(void)({ const double t10197 = (lw_11448 * k_11527); set(c2_11432, NM(162), Value(t10197), SITE(6665)); t10197; });
(void)({ const Value t10198 = c2_11432; invoke(t10198, NM(163), SITE(6666), nullptr, uint32_t(0)); });
(void)({ const Value t10199 = al_11488; set(c2_11432, NM(45), t10199, SITE(6667)); t10199; });
return undefined;
}
// function 28383
Value w728(const Call& c) { Globals& G = *now_; (void)c;   const Value fine_11755 = c.fn->held_()[0]; Box* A3_11769 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value K_11750 = c.fn->held_()[2]; Box* c2_11745 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value base10_11753 = c.fn->held_()[4]; const Value close3_11756 = c.fn->held_()[5];   
if (truthy(fine_11755)) {
{
(void)({ Value t11174 = c2_11745->v; ({ const double t11173 = ({ Value t11172 = A3_11769->v; (num(t11172) * num(get(K_11750, NM(187), SITE(7133)))); }); set(t11174, NM(45), Value(t11173), SITE(7134)); t11173; }); });
(void)({ Value t11176 = c2_11745->v; ({ const Value t11175 = get(K_11750, NM(48), SITE(7135)); set(t11176, NM(158), t11175, SITE(7136)); t11175; }); });
(void)({ Value t11178 = c2_11745->v; ({ const double t11177 = (num(get(K_11750, NM(831), SITE(7137))) * 2.0); set(t11178, NM(162), Value(t11177), SITE(7138)); t11177; }); });
(void)({ const Value t11179 = c2_11745->v; ({ const Value t11180[] = {get(G.IG_944, NM(96), SITE(7139))}; invoke(t11179, NM(163), SITE(7140), t11180, uint32_t(1)); }); });
(void)({ Value t11182 = c2_11745->v; ({ const Value t11181 = A3_11769->v; set(t11182, NM(45), t11181, SITE(7141)); t11181; }); });
(void)({ Value t11185 = c2_11745->v; ({ const Value t11184 = ({ const Value t11183[] = {base10_11753, TX(592), Value(0.5)}; call(G.blend3_882, undefined, t11183, uint32_t(3)); }); set(t11185, NM(25), t11184, SITE(7142)); t11184; }); });
(void)({ const Value t11186 = c2_11745->v; ({ const Value t11187[] = {get(G.IG_944, NM(812), SITE(7143))}; invoke(t11186, NM(161), SITE(7144), t11187, uint32_t(1)); }); });
}
}
(void)({ const Value t11188 = base10_11753; set(c2_11745->v, NM(25), t11188, SITE(7145)); t11188; });
(void)({ const Value t11189 = c2_11745->v; ({ const Value t11190[] = {get(G.IG_944, NM(96), SITE(7146))}; invoke(t11189, NM(161), SITE(7147), t11190, uint32_t(1)); }); });
if (truthy(fine_11755)) {
{
(void)({ Value t11193 = c2_11745->v; ({ const Value t11192 = ({ const Value t11191[] = {base10_11753, TX(601), Value(0.5)}; call(G.blend3_882, undefined, t11191, uint32_t(3)); }); set(t11193, NM(25), t11192, SITE(7148)); t11192; }); });
(void)({ const Value t11194 = c2_11745->v; ({ const Value t11195[] = {get(G.IG_944, NM(838), SITE(7149))}; invoke(t11194, NM(161), SITE(7150), t11195, uint32_t(1)); }); });
(void)({ Value t11198 = c2_11745->v; ({ const Value t11197 = ({ const Value t11196[] = {base10_11753, TX(601), Value(0.24)}; call(G.blend3_882, undefined, t11196, uint32_t(3)); }); set(t11198, NM(25), t11197, SITE(7151)); t11197; }); });
(void)({ const Value t11199 = c2_11745->v; ({ const Value t11200[] = {get(G.IG_944, NM(839), SITE(7152))}; invoke(t11199, NM(161), SITE(7153), t11200, uint32_t(1)); }); });
Value g_11797 = ({ const Value t11201 = c2_11745->v; ({ const Value t11202[] = {Value(0.0), Value(0.3), Value(0.0), Value(0.0)}; invoke(t11201, NM(265), SITE(7154), t11202, uint32_t(4)); }); });
(void)({ const Value t11203 = g_11797; ({ const Value t11204[] = {Value(0.0), TX(602)}; invoke(t11203, NM(43), SITE(7155), t11204, uint32_t(2)); }); });
(void)({ const Value t11205 = g_11797; ({ const Value t11206[] = {Value(0.35), TX(500)}; invoke(t11205, NM(43), SITE(7156), t11206, uint32_t(2)); }); });
(void)({ const Value t11207 = g_11797; ({ const Value t11208[] = {Value(1.0), TX(603)}; invoke(t11207, NM(43), SITE(7157), t11208, uint32_t(2)); }); });
(void)({ const Value t11209 = g_11797; set(c2_11745->v, NM(25), t11209, SITE(7158)); t11209; });
(void)({ const Value t11210 = c2_11745->v; ({ const Value t11211[] = {get(G.IG_944, NM(96), SITE(7159))}; invoke(t11210, NM(161), SITE(7160), t11211, uint32_t(1)); }); });
}
}
if (truthy(close3_11756)) {
{
(void)({ const Value t11212 = c2_11745->v; invoke(t11212, NM(159), SITE(7161), nullptr, uint32_t(0)); });
{ double i_11798 = 0.0;
for (; (i_11798 < 46.0); (i_11798 = (i_11798 + 1.0))) {
{
double X_11799 = (0.16 - (0.5 * num(({ const Value t11214[] = {Value(i_11798), Value(3.0)}; call(G.hash_226, undefined, t11214, uint32_t(2)); })))); Value Y_11800 = ({ const Value t11215[] = {Value(0.07), Value((num(({ const Value t11216[] = {G.TOP2_940, Value(X_11799)}; call(G.at2_942, undefined, t11216, uint32_t(2)); })) - 0.035)), ({ const Value t11217[] = {Value(i_11798), Value(4.0)}; call(G.hash_226, undefined, t11217, uint32_t(2)); })}; call(G.mix3_223, undefined, t11215, uint32_t(3)); });
(void)({ const Value t11218 = c2_11745->v; ({ const Value t11219[] = {Value(X_11799), Y_11800}; invoke(t11218, NM(166), SITE(7162), t11219, uint32_t(2)); }); });
(void)({ const Value t11220 = c2_11745->v; ({ const Value t11221[] = {Value((X_11799 - 0.008)), Value((num(Y_11800) - 0.002))}; invoke(t11220, NM(165), SITE(7163), t11221, uint32_t(2)); }); });
}
} }
(void)({ const Value t11222 = K_11750; ({ const Value t11223[] = {TX(604), Value(0.008)}; invoke(t11222, NM(307), SITE(7164), t11223, uint32_t(2)); }); });
}
}
return undefined;
}
// function 29040
Value w744(const Call& c) { (void)c;   Box* day17_12001 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* was_12002 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value q2_11999 = c.fn->held_()[2]; const bool dry6_12000 = truthy(c.fn->held_()[3]);  Value d_12003 = c[0]; 
if ((!equal(d_12003, day17_12001->v) || !truthy(was_12002->v))) {
{
(void)(day17_12001->v = d_12003);
(void)(was_12002->v = f742(({ const Value t11793[] = {d_12003}; call(q2_11999, undefined, t11793, uint32_t(1)); }), Value(dry6_12000)));
}
}
return was_12002->v;
}
// fixed 29475
Value f759(Value kind3_12106, Value mid5_12107, Value land_12108) { Globals& G = *now_; 
if (equal(kind3_12106, TX(41))) {
return Value(array());
}
Value l_12109 = listed({made(SHAPE(92), {({ const Value t12021[] = {mid5_12107, Value((30.0 - 18.2)), Value(31.0), Value(0.5)}; call(G.box3_1014, undefined, t12021, uint32_t(4)); }), Value(true)})});
for (Walk t12022((equal(land_12108, TX(55)) ? listed({Value((-11.8)), Value((-9.0)), Value(9.0), Value(11.8)}) : (equal(land_12108, TX(35)) ? Value(array()) : listed({Value((-11.7)), Value(11.7)})))); t12022.next();) { Value x_12110 = t12022.now();
(void)({ const Value t12023 = l_12109; ({ const Value t12024[] = {made(SHAPE(92), {({ const Value t12025[] = {add(mid5_12107, x_12110), Value((30.0 - 14.3)), Value(0.7), Value(0.4)}; call(G.box3_1014, undefined, t12025, uint32_t(4)); }), Value(true)})}; invoke(t12023, NM(2), SITE(7729), t12024, uint32_t(1)); }); });
}
return l_12109;
}
// H6 30200
Value f808(Value X_12424, Value level2_12413, Value world_12415) { 
return ({ const Value t12782 = level2_12413; !t12782.none() ? t12782 : ({ const Value t12780 = world_12415; ({ const Value t12781[] = {X_12424}; invoke(t12780, NM(40), SITE(8192), t12781, uint32_t(1)); }); }); });
}
// function 30976
Value w861(const Call& c) { (void)c;   const Value look7_12638 = c.fn->held_()[0]; const Value P14_12639 = c.fn->held_()[1]; const Value x_12668 = c.fn->held_()[2]; const Value r_12640 = c.fn->held_()[3]; const Value q2_12669 = c.fn->held_()[4]; const Value i_12627 = c.fn->held_()[5];  Value K2_12672 = c[0]; Value B12_12673 = c[1]; 
return f886(B12_12673, look7_12638, P14_12639, x_12668, f850(add(Value(20.0), q2_12669), i_12627));
}
// restCard 31026
Value f876(Value K_12709, Value i_12710, Value level2_12711) { Globals& G = *now_; 
const Value t13412 = K_12709; needObject(t13412); Value c2_12712 = get(t13412, NM(128), SITE(8609)); Value world_12713 = get(t13412, NM(119), SITE(8610)); Value css12_12714 = get(t13412, NM(233), SITE(8611)); Value mixc16_12715 = get(t13412, NM(234), SITE(8612)); Value L3_12716 = get(t13412, NM(171), SITE(8613)); Value line8_12717 = get(t13412, NM(48), SITE(8614)); Value ink_12718 = ({ const Value t13413[] = {({ const Value t13414[] = {line8_12717, listed({Value(233.0), Value(237.0), Value(239.0)}), Value(0.2)}; call(mixc16_12715, undefined, t13414, uint32_t(3)); }), Value(0.9)}; call(css12_12714, undefined, t13413, uint32_t(2)); }); Value look7_12719 = ({ Obj* t13415 = object(3); copyInto(t13415, ({ const Value t13416[] = {world_12713, i_12710}; call(G.lookOf3_1091, undefined, t13416, uint32_t(2)); })); t13415->put(NM(243), get(K_12709, NM(332), SITE(8615))); t13415->put(NM(889), ({ const Value t13417[] = {get(L3_12716, NM(78), SITE(8616)), listed({Value(214.0), Value(223.0), Value(231.0)}), Value(({ double t13418 = (0.2 + (0.16 * num(get(L3_12716, NM(325), SITE(8617))))); (t13418 + (0.64 * num(get(L3_12716, NM(263), SITE(8618))))); }))}; call(mixc16_12715, undefined, t13417, uint32_t(3)); })); Value{t13415}; }); Value n3_12720 = get(L3_12716, NM(203), SITE(8619));
(void)({ const Value t13419 = c2_12712; invoke(t13419, NM(31), SITE(8620), nullptr, uint32_t(0)); });
(void)({ const Value t13421 = ({ const Value t13420 = get(look7_12719, NM(444), SITE(8621)); truthy(t13420) ? t13420 : G.house_6055; }); ({ const Value t13422[] = {K_12709, ({ const Value t13423 = f807(K_12709, i_12710, ink_12718, level2_12711); ({ const Value t13424[] = {get(G.WC_1085, NM(108), SITE(8622))}; call(t13423, undefined, t13424, uint32_t(1)); }); }), look7_12719, ({ const Value t13425[] = {K_12709}; call(G.paintOf_1094, undefined, t13425, uint32_t(1)); }), Value(function(w877, "", 0, {css12_12714, n3_12720}, 2)), i_12710, G.WC_1085}; call(t13421, undefined, t13422, uint32_t(7)); }); });
(void)({ const Value t13426 = c2_12712; invoke(t13426, NM(38), SITE(8623), nullptr, uint32_t(0)); });
return undefined;
}
// local 31426
Value f895(Value P14_12843) { Globals& G = *now_; 
Value E2_12844 = listed({TX(35), TX(42)}); Value EU_12845 = listed({TX(35)}); Value AL_12846 = listed({TX(42)}); Value NV3_12847 = listed({TX(34)}); Value FL_12848 = listed({TX(33)}); Value AS2_12849 = listed({TX(70)}); Value AF_12850 = listed({TX(53)}); Value JP_12851 = listed({TX(653)}); Value MO_12852 = listed({TX(55)});
(void)({ const Value t13705[] = {TX(668), Value(0.0), made(SHAPE(101), {E2_12844, TX(669), Value(4.6), Value(9.0)}), call(G.picnic_1108, undefined, nullptr, uint32_t(0))}; call(P14_12843, undefined, t13705, uint32_t(4)); });
(void)({ const Value t13706[] = {TX(670), Value(0.0), made(SHAPE(102), {E2_12844, listed({TX(669), TX(62)}), Value(2.6)}), ({ const Value t13707[] = {listed({TX(39), TX(671), TX(672)}), listed({listed({TX(346), Value(2.0), Value(3.0), made(SHAPE(103), {TX(623), TX(673), Value((-30.0))})}), listed({TX(674), Value(8.0), Value(14.0), made(SHAPE(104), {TX(623)})}), listed({TX(675), Value(8.0), Value(14.0), made(SHAPE(104), {TX(676)})}), listed({TX(674), Value(6.0), Value(10.0), made(SHAPE(104), {TX(623)})})})}; call(G.steps_1101, undefined, t13707, uint32_t(2)); })}; call(P14_12843, undefined, t13706, uint32_t(4)); });
(void)({ const Value t13708[] = {TX(677), Value(0.0), made(SHAPE(105), {listed({TX(35), TX(42), TX(34), TX(33), TX(70), TX(53), TX(653)}), TX(678), TX(40), Value(3.5), Value(10.0)}), ({ const Value t13709[] = {listed({TX(679), TX(672)}), listed({listed({TX(180), Value(3.0), Value(3.5), made(SHAPE(103), {TX(680), TX(681), Value((-22.0))})}), listed({TX(180), Value(3.0), Value(3.5), made(SHAPE(103), {TX(680), TX(681), Value((-22.0))})}), listed({TX(682), Value(2.0), Value(3.0)}), listed({TX(180), Value(3.0), Value(3.5), made(SHAPE(103), {TX(680), TX(681), Value((-22.0))})})})}; call(G.steps_1101, undefined, t13709, uint32_t(2)); })}; call(P14_12843, undefined, t13708, uint32_t(4)); });
(void)({ const Value t13710[] = {TX(683), Value(0.0), made(SHAPE(106), {E2_12844, TX(62)}), ({ const Value t13711[] = {TX(684), listed({listed({TX(675), Value(10.0), Value(20.0), made(SHAPE(107), {TX(683), TX(685)})}), listed({TX(686), Value(1.5), Value(2.0)})}), made(SHAPE(108), {TX(687)})}; call(G.steps_1101, undefined, t13711, uint32_t(3)); })}; call(P14_12843, undefined, t13710, uint32_t(4)); });
(void)({ const Value t13712[] = {TX(688), Value(0.0), made(SHAPE(109), {E2_12844, TX(62), TX(40)}), ({ const Value t13713[] = {listed({TX(689), TX(679), TX(672)}), listed({listed({TX(675), Value(9.0), Value(16.0), made(SHAPE(107), {TX(690), TX(691)})}), listed({TX(692), Value(1.5), Value(2.0), made(SHAPE(104), {TX(693)})}), listed({TX(674), Value(5.0), Value(8.0), made(SHAPE(104), {TX(694)})})}), made(SHAPE(108), {TX(687)})}; call(G.steps_1101, undefined, t13713, uint32_t(3)); })}; call(P14_12843, undefined, t13712, uint32_t(4)); });
(void)({ const Value t13714[] = {TX(695), Value(1.0), made(SHAPE(102), {({ Arr* t13715 = array(2); spread(t13715, E2_12844); t13715->push(TX(33)); Value{t13715}; }), listed({TX(669), TX(678)}), Value(4.0)}), Value(function(w896, "", 1, {}, 0))}; call(P14_12843, undefined, t13714, uint32_t(4)); });
(void)({ const Value t13716[] = {TX(696), Value(1.0), made(SHAPE(102), {({ Arr* t13717 = array(2); spread(t13717, E2_12844); t13717->push(TX(53)); Value{t13717}; }), listed({TX(669), TX(678), TX(662)}), Value(4.0)}), Value(function(w897, "", 1, {}, 0))}; call(P14_12843, undefined, t13716, uint32_t(4)); });
(void)({ const Value t13718[] = {TX(697), Value(1.0), made(SHAPE(110), {({ Arr* t13719 = array(3); spread(t13719, E2_12844); t13719->push(TX(53)); t13719->push(TX(34)); Value{t13719}; }), listed({TX(678), TX(662)}), Value(7.0), Value(1.0), Value(false)}), Value(function(w898, "", 1, {}, 0))}; call(P14_12843, undefined, t13718, uint32_t(4)); });
(void)({ const Value t13720[] = {TX(698), Value(0.0), made(SHAPE(111), {E2_12844, TX(62), TX(40), Value(true)}), Value(function(w906, "", 1, {}, 0))}; call(P14_12843, undefined, t13720, uint32_t(4)); });
(void)({ const Value t13721[] = {TX(313), Value(0.0), made(SHAPE(112), {E2_12844, TX(699), Value(1.0), TX(700)}), Value(function(w907, "", 1, {}, 0))}; call(P14_12843, undefined, t13721, uint32_t(4)); });
(void)({ const Value t13722[] = {TX(701), Value(0.0), made(SHAPE(113), {E2_12844, listed({TX(662), TX(669), TX(678)}), Value(1.0), Value(true)}), Value(function(w908, "", 1, {}, 0))}; call(P14_12843, undefined, t13722, uint32_t(4)); });
(void)({ const Value t13723[] = {TX(702), Value(0.0), made(SHAPE(101), {E2_12844, listed({TX(62), TX(669)}), Value(3.0), Value(14.0)}), Value(function(w913, "", 1, {}, 0))}; call(P14_12843, undefined, t13723, uint32_t(4)); });
(void)({ const Value t13724[] = {TX(703), Value(1.0), made(SHAPE(101), {EU_12845, TX(669), Value(4.0), Value(21.0)}), Value(function(w914, "", 1, {}, 0))}; call(P14_12843, undefined, t13724, uint32_t(4)); });
(void)({ const Value t13725[] = {TX(704), Value(0.0), made(SHAPE(102), {({ Arr* t13726 = array(3); spread(t13726, E2_12844); t13726->push(TX(34)); t13726->push(TX(33)); Value{t13726}; }), listed({TX(678), TX(62)}), Value(5.5)}), Value(function(w915, "", 1, {}, 0))}; call(P14_12843, undefined, t13725, uint32_t(4)); });
(void)({ const Value t13727[] = {TX(705), Value(1.0), made(SHAPE(102), {({ Arr* t13728 = array(2); spread(t13728, E2_12844); t13728->push(TX(53)); Value{t13728}; }), listed({TX(669), TX(662)}), Value(8.0)}), Value(function(w920, "", 1, {}, 0))}; call(P14_12843, undefined, t13727, uint32_t(4)); });
(void)({ const Value t13729[] = {TX(706), Value(0.0), made(SHAPE(114), {E2_12844, TX(678), Value(1.0), Value(true)}), ({ const Value t13730[] = {TX(684), listed({listed({TX(692), Value(6.0), Value(10.0), made(SHAPE(104), {TX(707)})}), listed({TX(708), Value(2.0), Value(4.0)}), listed({TX(692), Value(5.0), Value(8.0), made(SHAPE(104), {TX(707)})}), listed({TX(709), Value(1.5), Value(2.0), made(SHAPE(115), {TX(709)})})})}; call(G.steps_1101, undefined, t13730, uint32_t(2)); })}; call(P14_12843, undefined, t13729, uint32_t(4)); });
(void)({ const Value t13731[] = {TX(710), Value(0.0), made(SHAPE(116), {E2_12844, TX(62), Value(5.0), Value(true), Value(3.4), Value(function(w923, "when", 1, {}, 2))}), ({ const Value t13732[] = {made(SHAPE(117), {made(SHAPE(118), {TX(711), TX(712), Value(1.0), listed({TX(711), TX(713)})}), TX(714), TX(623), TX(684)}), TX(674)}; call(G.stall_1104, undefined, t13732, uint32_t(2)); })}; call(P14_12843, undefined, t13731, uint32_t(4)); });
(void)({ const Value t13733[] = {TX(715), Value(1.0), made(SHAPE(119), {({ Arr* t13734 = array(2); spread(t13734, E2_12844); t13734->push(TX(33)); Value{t13734}; }), TX(699), Value(1.0), Value(17.0), TX(700)}), Value(function(w924, "", 1, {}, 0))}; call(P14_12843, undefined, t13733, uint32_t(4)); });
(void)({ const Value t13735[] = {TX(716), Value(2.0), made(SHAPE(102), {E2_12844, listed({TX(669), TX(62)}), Value(4.0)}), ({ const Value t13736[] = {TX(717), made(SHAPE(120), {Value(0.8), TX(718)})}; call(G.oddPet_1106, undefined, t13736, uint32_t(2)); })}; call(P14_12843, undefined, t13735, uint32_t(4)); });
(void)({ const Value t13737[] = {TX(719), Value(2.0), made(SHAPE(102), {E2_12844, TX(669), Value(4.0)}), ({ const Value t13738[] = {TX(720), made(SHAPE(121), {Value(0.6), TX(721), Value(1.0)})}; call(G.oddPet_1106, undefined, t13738, uint32_t(2)); })}; call(P14_12843, undefined, t13737, uint32_t(4)); });
(void)({ const Value t13739[] = {TX(722), Value(1.0), made(SHAPE(122), {AL_12846, listed({TX(662), TX(669)}), Value(1.0)}), ({ const Value t13740[] = {TX(451), made(SHAPE(123), {Value(function(w930, "n", 1, {}, 2)), listed({TX(723), TX(724), TX(725)}), listed({TX(726), TX(451)}), Value((-14.0)), Value(0.7), Value(2.6)})}; call(G.beastBy_1102, undefined, t13740, uint32_t(2)); })}; call(P14_12843, undefined, t13739, uint32_t(4)); });
(void)({ const Value t13741[] = {TX(727), Value(1.0), made(SHAPE(124), {AL_12846, listed({TX(669), TX(678), TX(62)}), Value(4.0), Value(true)}), Value(function(w931, "", 1, {}, 0))}; call(P14_12843, undefined, t13741, uint32_t(4)); });
(void)({ const Value t13742[] = {TX(728), Value(0.0), made(SHAPE(102), {AL_12846, listed({TX(669), TX(678)}), Value(4.0)}), Value(function(w936, "", 1, {}, 0))}; call(P14_12843, undefined, t13742, uint32_t(4)); });
(void)({ const Value t13743[] = {TX(729), Value(0.0), made(SHAPE(125), {AL_12846, listed({TX(678), TX(62)}), Value(6.0), Value(true), Value(3.0)}), ({ const Value t13744[] = {Value(function(w942, "", 1, {}, 2)), listed({listed({TX(730), Value(3.0), Value(3.5)}), listed({TX(674), Value(6.0), Value(9.0), made(SHAPE(104), {TX(623)})}), listed({TX(731), Value(2.0), Value(3.0), made(SHAPE(115), {TX(732)})})}), made(SHAPE(126), {TX(628), Value(0.0)})}; call(G.steps_1101, undefined, t13744, uint32_t(3)); })}; call(P14_12843, undefined, t13743, uint32_t(4)); });
(void)({ const Value t13745[] = {TX(733), Value(2.0), made(SHAPE(102), {AL_12846, listed({TX(669), TX(662)}), Value(6.0)}), Value(function(w943, "", 1, {}, 0))}; call(P14_12843, undefined, t13745, uint32_t(4)); });
(void)({ const Value t13746[] = {TX(734), Value(2.0), made(SHAPE(102), {AL_12846, listed({TX(669), TX(678)}), Value(3.0)}), ({ const Value t13747[] = {Value(function(w944, "", 1, {}, 2)), listed({listed({TX(735), Value(0.1), Value(0.2)}), listed({TX(736), Value(6.0), Value(9.0), made(SHAPE(127), {TX(737), Value((-14.0))})}), listed({TX(60), Value(3.0), Value(4.0)}), listed({TX(731), Value(2.0), Value(3.0), made(SHAPE(115), {TX(732)})})})}; call(G.steps_1101, undefined, t13747, uint32_t(2)); })}; call(P14_12843, undefined, t13746, uint32_t(4)); });
(void)({ const Value t13748[] = {TX(738), Value(2.0), made(SHAPE(122), {AL_12846, listed({TX(678), TX(669)}), Value(1.0)}), ({ const Value t13749[] = {TX(479), made(SHAPE(128), {Value(2.0), Value(1.0), Value(0.9)})}; call(G.beastBy_1102, undefined, t13749, uint32_t(2)); })}; call(P14_12843, undefined, t13748, uint32_t(4)); });
(void)({ const Value t13750[] = {TX(739), Value(1.0), made(SHAPE(129), {E2_12844, listed({TX(662), TX(669), TX(62)}), Value(1.0), Value(true), Value(true)}), Value(function(w945, "", 1, {}, 0))}; call(P14_12843, undefined, t13750, uint32_t(4)); });
(void)({ const Value t13751[] = {TX(740), Value(1.0), made(SHAPE(130), {E2_12844, listed({TX(669), TX(62)}), Value(1.0), Value(true), Value(6.0), Value(true)}), ({ const Value t13752[] = {TX(741), made(SHAPE(131), {Value(0.25), listed({TX(742)}), Value(4.0)})}; call(G.beastBy_1102, undefined, t13752, uint32_t(2)); })}; call(P14_12843, undefined, t13751, uint32_t(4)); });
(void)({ const Value t13753[] = {TX(743), Value(1.0), made(SHAPE(132), {TX(744), E2_12844, listed({TX(62), TX(669)}), Value(6.0), Value(3.0)}), ({ const Value t13754[] = {made(SHAPE(133), {TX(39), made(SHAPE(134), {Value(2.0), TX(745), TX(746), ({ 0.0; undefined; })}), TX(743), TX(747), Value(false), TX(743), TX(748)})}; call(G.busker_1105, undefined, t13754, uint32_t(1)); })}; call(P14_12843, undefined, t13753, uint32_t(4)); });
(void)({ const Value t13755[] = {TX(749), Value(1.0), made(SHAPE(132), {TX(744), NV3_12847, listed({TX(62), TX(669)}), Value(6.5), Value(5.0)}), ({ const Value t13756[] = {made(SHAPE(135), {made(SHAPE(136), {Value(9.0), TX(750), Value(1.0), TX(415), TX(751), TX(752)}), TX(753), TX(754), TX(755), TX(756), Value(1.0)})}; call(G.busker_1105, undefined, t13756, uint32_t(1)); })}; call(P14_12843, undefined, t13755, uint32_t(4)); });
(void)({ const Value t13757[] = {TX(757), Value(2.0), made(SHAPE(132), {TX(744), NV3_12847, listed({TX(62), TX(669)}), Value(7.0), Value(5.0)}), Value(function(w946, "", 1, {}, 0))}; call(P14_12843, undefined, t13757, uint32_t(4)); });
(void)({ const Value t13758[] = {TX(758), Value(1.0), made(SHAPE(137), {TX(744), NV3_12847, listed({TX(62), TX(669)}), Value(4.5)}), ({ const Value t13759[] = {made(SHAPE(138), {TX(759), made(SHAPE(104), {({ 0.0; undefined; })}), TX(760), TX(761), Value(false), TX(758), Value(30.0), Value(60.0)})}; call(G.busker_1105, undefined, t13759, uint32_t(1)); })}; call(P14_12843, undefined, t13758, uint32_t(4)); });
(void)({ const Value t13760[] = {TX(759), Value(0.0), made(SHAPE(102), {NV3_12847, listed({TX(62), TX(678)}), Value(2.4)}), ({ const Value t13761[] = {TX(759), listed({listed({TX(762), Value(4.0), Value(7.0)}), listed({TX(763), Value(8.0), Value(16.0), made(SHAPE(104), {TX(764)})}), listed({TX(765), Value(1.0), Value(1.5)}), listed({TX(682), Value(3.0), Value(5.0)}), listed({TX(766), Value(0.5), Value(0.8), made(SHAPE(139), {TX(767), Value((-30.0)), Value(0.3)})})})}; call(G.steps_1101, undefined, t13761, uint32_t(2)); })}; call(P14_12843, undefined, t13760, uint32_t(4)); });
(void)({ const Value t13762[] = {TX(768), Value(1.0), made(SHAPE(102), {NV3_12847, listed({TX(669), TX(662), TX(678)}), Value(5.0)}), Value(function(w957, "", 1, {}, 0))}; call(P14_12843, undefined, t13762, uint32_t(4)); });
(void)({ const Value t13763[] = {TX(769), Value(2.0), made(SHAPE(102), {NV3_12847, TX(669), Value(6.0)}), Value(function(w958, "", 1, {}, 0))}; call(P14_12843, undefined, t13763, uint32_t(4)); });
(void)({ const Value t13764[] = {TX(770), Value(1.0), made(SHAPE(122), {NV3_12847, listed({TX(669), TX(662), TX(678)}), Value(1.0)}), ({ const Value t13765[] = {TX(771), made(SHAPE(140), {Value(function(w959, "n", 1, {}, 2)), listed({TX(772)}), Value((-12.0)), Value(0.8), Value(1.8), listed({TX(773), TX(774)})})}; call(G.beastBy_1102, undefined, t13765, uint32_t(2)); })}; call(P14_12843, undefined, t13764, uint32_t(4)); });
(void)({ const Value t13766[] = {TX(775), Value(1.0), made(SHAPE(122), {NV3_12847, listed({TX(662), TX(669)}), Value(1.0)}), ({ const Value t13767[] = {TX(776), made(SHAPE(141), {Value(1.6), Value(2.0), listed({TX(776)}), Value((-20.0))})}; call(G.beastBy_1102, undefined, t13767, uint32_t(2)); })}; call(P14_12843, undefined, t13766, uint32_t(4)); });
(void)({ const Value t13768[] = {TX(777), Value(1.0), made(SHAPE(122), {NV3_12847, listed({TX(678), TX(669), TX(662)}), Value(1.0)}), ({ const Value t13769[] = {TX(777), made(SHAPE(142), {Value(3.4), Value(2.0)})}; call(G.beastBy_1102, undefined, t13769, uint32_t(2)); })}; call(P14_12843, undefined, t13768, uint32_t(4)); });
(void)({ const Value t13770[] = {TX(778), Value(2.0), made(SHAPE(101), {NV3_12847, listed({TX(669), TX(678)}), Value(4.0), Value(16.0)}), Value(function(w960, "", 1, {}, 0))}; call(P14_12843, undefined, t13770, uint32_t(4)); });
(void)({ const Value t13771[] = {TX(779), Value(0.0), made(SHAPE(143), {NV3_12847, listed({TX(678), TX(62)}), Value(function(w961, "when", 1, {}, 2))}), ({ const Value t13772[] = {TX(684), listed({listed({TX(780), Value(3.0), Value(5.0)}), listed({TX(692), Value(2.0), Value(3.0), made(SHAPE(104), {TX(781)})}), listed({TX(709), Value(1.5), Value(2.0), made(SHAPE(115), {TX(709)})}), listed({TX(686), Value(2.0), Value(3.0)})})}; call(G.steps_1101, undefined, t13772, uint32_t(2)); })}; call(P14_12843, undefined, t13771, uint32_t(4)); });
(void)({ const Value t13773[] = {TX(782), Value(0.0), made(SHAPE(109), {NV3_12847, TX(62), TX(40)}), ({ const Value t13774[] = {listed({TX(689), TX(759), TX(672)}), listed({listed({TX(675), Value(8.0), Value(14.0), made(SHAPE(107), {TX(690), TX(783)})}), listed({TX(674), Value(5.0), Value(9.0), made(SHAPE(144), {TX(694), TX(784)})})}), made(SHAPE(108), {TX(687)})}; call(G.steps_1101, undefined, t13774, uint32_t(3)); })}; call(P14_12843, undefined, t13773, uint32_t(4)); });
(void)({ const Value t13775[] = {TX(785), Value(0.0), made(SHAPE(102), {({ Arr* t13776 = array(2); spread(t13776, NV3_12847); t13776->push(TX(33)); Value{t13776}; }), TX(678), Value(4.0)}), Value(function(w962, "", 1, {}, 0))}; call(P14_12843, undefined, t13775, uint32_t(4)); });
(void)({ const Value t13777[] = {TX(786), Value(2.0), made(SHAPE(102), {NV3_12847, listed({TX(62), TX(669)}), Value(3.4)}), Value(function(w966, "", 1, {}, 0))}; call(P14_12843, undefined, t13777, uint32_t(4)); });
(void)({ const Value t13778[] = {TX(787), Value(1.0), made(SHAPE(102), {NV3_12847, listed({TX(669), TX(662)}), Value(3.0)}), ({ const Value t13779[] = {Value(function(w970, "", 1, {}, 2)), listed({listed({TX(788), Value(2.0), Value(3.0)}), listed({TX(789), Value(6.0), Value(10.0), made(SHAPE(104), {TX(748)})}), listed({TX(790), Value(1.5), Value(2.0)}), listed({TX(791), Value(2.0), Value(3.0), made(SHAPE(139), {TX(737), Value((-14.0)), Value(0.4)})}), listed({TX(792), Value(2.0), Value(3.0)})})}; call(G.steps_1101, undefined, t13779, uint32_t(2)); })}; call(P14_12843, undefined, t13778, uint32_t(4)); });
(void)({ const Value t13780[] = {TX(793), Value(2.0), made(SHAPE(102), {NV3_12847, TX(62), Value(5.0)}), Value(function(w971, "", 1, {}, 0))}; call(P14_12843, undefined, t13780, uint32_t(4)); });
(void)({ const Value t13781[] = {TX(794), Value(1.0), made(SHAPE(145), {({ Arr* t13782 = array(4); spread(t13782, FL_12848); t13782->push(TX(34)); t13782->push(TX(70)); t13782->push(TX(53)); Value{t13782}; }), listed({TX(678), TX(62), TX(669)}), Value(24.0), Value(3.0)}), Value(function(w976, "", 1, {}, 0))}; call(P14_12843, undefined, t13781, uint32_t(4)); });
(void)({ const Value t13783[] = {TX(795), Value(0.0), made(SHAPE(146), {FL_12848, listed({TX(62), TX(678)}), Value(18.0)}), ({ const Value t13784[] = {Value(function(w977, "", 1, {}, 2)), listed({listed({TX(674), Value(7.0), Value(12.0), made(SHAPE(107), {TX(623), TX(796)})}), listed({TX(797), Value(3.0), Value(5.0)}), listed({TX(59), Value(5.0), Value(9.0), made(SHAPE(104), {TX(59)})})}), made(SHAPE(108), {TX(687)})}; call(G.steps_1101, undefined, t13784, uint32_t(3)); })}; call(P14_12843, undefined, t13783, uint32_t(4)); });
(void)({ const Value t13785[] = {TX(798), Value(1.0), made(SHAPE(101), {FL_12848, listed({TX(669), TX(662)}), Value(7.0), Value(12.0)}), Value(function(w978, "", 1, {}, 0))}; call(P14_12843, undefined, t13785, uint32_t(4)); });
(void)({ const Value t13786[] = {TX(799), Value(1.0), made(SHAPE(122), {FL_12848, listed({TX(669), TX(662), TX(678)}), Value(1.0)}), ({ const Value t13787[] = {TX(799), made(SHAPE(147), {Value(function(w979, "n", 1, {}, 2)), Value(0.6), Value(5.0), Value(1.1)})}; call(G.beastBy_1102, undefined, t13787, uint32_t(2)); })}; call(P14_12843, undefined, t13786, uint32_t(4)); });
(void)({ const Value t13788[] = {TX(800), Value(1.0), made(SHAPE(101), {({ Arr* t13789 = array(2); spread(t13789, FL_12848); t13789->push(TX(35)); Value{t13789}; }), listed({TX(62), TX(678)}), Value(4.0), Value(8.0)}), Value(function(w980, "", 1, {}, 0))}; call(P14_12843, undefined, t13788, uint32_t(4)); });
(void)({ const Value t13790[] = {TX(801), Value(1.0), made(SHAPE(148), {FL_12848, TX(678), Value(1.0), TX(40)}), ({ const Value t13791[] = {TX(802), made(SHAPE(149), {Value(1.0)})}; call(G.roofBird_1103, undefined, t13791, uint32_t(2)); })}; call(P14_12843, undefined, t13790, uint32_t(4)); });
(void)({ const Value t13792[] = {TX(803), Value(0.0), made(SHAPE(150), {({ Arr* t13793 = array(2); spread(t13793, FL_12848); t13793->push(TX(35)); Value{t13793}; }), TX(678), Value(1.0), TX(40), Value(true)}), Value(function(w981, "", 1, {}, 0))}; call(P14_12843, undefined, t13792, uint32_t(4)); });
(void)({ const Value t13794[] = {TX(600), Value(1.0), made(SHAPE(151), {({ Arr* t13795 = array(2); spread(t13795, FL_12848); t13795->push(TX(70)); Value{t13795}; }), listed({TX(62), TX(669), TX(678)}), Value(1.0), Value(16.0)}), ({ const Value t13796[] = {TX(600), made(SHAPE(142), {Value(0.5), Value(5.0)})}; call(G.beastBy_1102, undefined, t13796, uint32_t(2)); })}; call(P14_12843, undefined, t13794, uint32_t(4)); });
(void)({ const Value t13797[] = {TX(804), Value(0.0), made(SHAPE(113), {FL_12848, listed({TX(669), TX(678), TX(662)}), Value(1.0), Value(true)}), ({ const Value t13798[] = {TX(563), made(SHAPE(147), {Value(function(w982, "n", 1, {}, 2)), Value(0.7), Value(5.0), Value(0.8)})}; call(G.beastBy_1102, undefined, t13798, uint32_t(2)); })}; call(P14_12843, undefined, t13797, uint32_t(4)); });
(void)({ const Value t13799[] = {TX(805), Value(1.0), made(SHAPE(132), {TX(744), FL_12848, listed({TX(62), TX(669)}), Value(6.0), Value(14.0)}), ({ const Value t13800[] = {made(SHAPE(152), {TX(672), made(SHAPE(153), {Value(2.0), TX(806), TX(807), Value(1.0), ({ 0.0; undefined; })}), TX(808), TX(809), TX(805), TX(810)})}; call(G.busker_1105, undefined, t13800, uint32_t(1)); })}; call(P14_12843, undefined, t13799, uint32_t(4)); });
(void)({ const Value t13801[] = {TX(811), Value(1.0), made(SHAPE(132), {TX(744), FL_12848, listed({TX(62), TX(669)}), Value(5.5), Value(16.0)}), ({ const Value t13802[] = {made(SHAPE(152), {TX(718), made(SHAPE(154), {TX(812), Value(1.0), Value(1.0), ({ 0.0; undefined; })}), TX(753), TX(754), TX(811), TX(748)})}; call(G.busker_1105, undefined, t13802, uint32_t(1)); })}; call(P14_12843, undefined, t13801, uint32_t(4)); });
(void)({ const Value t13803[] = {TX(813), Value(0.0), made(SHAPE(101), {FL_12848, listed({TX(678), TX(62)}), Value(3.0), Value(17.0)}), ({ const Value t13804[] = {Value(function(w983, "", 1, {}, 2)), listed({listed({TX(674), Value(6.0), Value(9.0), made(SHAPE(104), {TX(814)})}), listed({TX(815), Value(3.0), Value(5.0)}), listed({TX(816), Value(1.5), Value(2.0)})}), made(SHAPE(126), {TX(817), Value(0.0)})}; call(G.steps_1101, undefined, t13804, uint32_t(3)); })}; call(P14_12843, undefined, t13803, uint32_t(4)); });
(void)({ const Value t13805[] = {TX(818), Value(0.0), made(SHAPE(155), {({ Arr* t13806 = array(3); spread(t13806, FL_12848); t13806->push(TX(34)); t13806->push(TX(35)); Value{t13806}; }), listed({TX(678), TX(62)}), Value(3.0), Value(1.0)}), Value(function(w984, "", 1, {}, 0))}; call(P14_12843, undefined, t13805, uint32_t(4)); });
(void)({ const Value t13807[] = {TX(819), Value(0.0), made(SHAPE(101), {FL_12848, listed({TX(62), TX(669)}), Value(4.0), Value(14.0)}), Value(function(w986, "", 1, {}, 0))}; call(P14_12843, undefined, t13807, uint32_t(4)); });
(void)({ const Value t13808[] = {TX(820), Value(1.0), made(SHAPE(101), {FL_12848, TX(669), Value(5.0), Value(14.0)}), Value(function(w994, "", 1, {}, 0))}; call(P14_12843, undefined, t13808, uint32_t(4)); });
(void)({ const Value t13809[] = {TX(821), Value(0.0), made(SHAPE(101), {FL_12848, listed({TX(678), TX(669)}), Value(3.0), Value(22.0)}), Value(function(w995, "", 1, {}, 0))}; call(P14_12843, undefined, t13809, uint32_t(4)); });
(void)({ const Value t13810[] = {TX(822), Value(2.0), made(SHAPE(102), {FL_12848, listed({TX(62), TX(678)}), Value(3.0)}), Value(function(w996, "", 1, {}, 0))}; call(P14_12843, undefined, t13810, uint32_t(4)); });
(void)({ const Value t13811[] = {TX(823), Value(1.0), made(SHAPE(101), {({ Arr* t13812 = array(3); spread(t13812, FL_12848); t13812->push(TX(34)); t13812->push(TX(53)); Value{t13812}; }), listed({TX(678), TX(669)}), Value(5.0), Value(14.0)}), Value(function(w997, "", 1, {}, 0))}; call(P14_12843, undefined, t13811, uint32_t(4)); });
(void)({ const Value t13813[] = {TX(824), Value(0.0), made(SHAPE(102), {FL_12848, TX(678), Value(3.0)}), ({ const Value t13814[] = {Value(function(w1000, "", 1, {}, 2)), listed({listed({TX(470), Value(1.6), Value(2.0)}), listed({TX(58), Value(4.0), Value(6.0)}), listed({TX(791), Value(1.0), Value(1.5), made(SHAPE(156), {Value(0.3)})}), listed({TX(674), Value(5.0), Value(8.0), made(SHAPE(104), {TX(694)})})}), made(SHAPE(126), {TX(825), Value(0.0)})}; call(G.steps_1101, undefined, t13814, uint32_t(3)); })}; call(P14_12843, undefined, t13813, uint32_t(4)); });
(void)({ const Value t13815[] = {TX(826), Value(0.0), made(SHAPE(157), {FL_12848, TX(62), TX(827), Value(3.0)}), Value(function(w1001, "", 1, {}, 0))}; call(P14_12843, undefined, t13815, uint32_t(4)); });
(void)({ const Value t13816[] = {TX(828), Value(0.0), made(SHAPE(124), {AS2_12849, TX(62), Value(5.0), Value(true)}), ({ const Value t13817[] = {made(SHAPE(158), {made(SHAPE(159), {TX(829), Value(1.0), TX(830), listed({TX(831), TX(430), TX(408)})}), TX(832), TX(833)})}; call(G.stall_1104, undefined, t13817, uint32_t(1)); })}; call(P14_12843, undefined, t13816, uint32_t(4)); });
(void)({ const Value t13818[] = {TX(834), Value(0.0), made(SHAPE(102), {AS2_12849, listed({TX(62), TX(678)}), Value(5.0)}), ({ const Value t13819[] = {made(SHAPE(160), {made(SHAPE(161), {TX(835), TX(836), listed({TX(837), TX(838), TX(408), TX(839)})}), TX(671), TX(840)})}; call(G.stall_1104, undefined, t13819, uint32_t(1)); })}; call(P14_12843, undefined, t13818, uint32_t(4)); });
(void)({ const Value t13820[] = {TX(841), Value(0.0), made(SHAPE(101), {AS2_12849, TX(62), Value(5.0), Value(18.0)}), ({ const Value t13821[] = {made(SHAPE(162), {made(SHAPE(161), {TX(842), TX(843), listed({TX(844), TX(845)})}), TX(718), Value(function(w1002, "guest", 1, {}, 2)), TX(623)}), TX(674)}; call(G.stall_1104, undefined, t13821, uint32_t(2)); })}; call(P14_12843, undefined, t13820, uint32_t(4)); });
(void)({ const Value t13822[] = {TX(846), Value(1.0), made(SHAPE(155), {AS2_12849, listed({TX(678), TX(62), TX(662)}), Value(5.0), Value(1.0)}), Value(function(w1003, "", 1, {}, 0))}; call(P14_12843, undefined, t13822, uint32_t(4)); });
(void)({ const Value t13823[] = {TX(847), Value(1.0), made(SHAPE(102), {AS2_12849, TX(678), Value(4.0)}), Value(function(w1009, "", 1, {}, 0))}; call(P14_12843, undefined, t13823, uint32_t(4)); });
(void)({ const Value t13824[] = {TX(848), Value(1.0), made(SHAPE(102), {AS2_12849, listed({TX(62), TX(669)}), Value(5.0)}), Value(function(w1014, "", 1, {}, 0))}; call(P14_12843, undefined, t13824, uint32_t(4)); });
(void)({ const Value t13825[] = {TX(849), Value(0.0), made(SHAPE(102), {AS2_12849, listed({TX(669), TX(662)}), Value(5.0)}), Value(function(w1019, "", 1, {}, 0))}; call(P14_12843, undefined, t13825, uint32_t(4)); });
(void)({ const Value t13826[] = {TX(850), Value(1.0), made(SHAPE(102), {AS2_12849, listed({TX(62), TX(678)}), Value(5.0)}), Value(function(w1024, "", 1, {}, 0))}; call(P14_12843, undefined, t13826, uint32_t(4)); });
(void)({ const Value t13827[] = {TX(851), Value(0.0), made(SHAPE(113), {AS2_12849, listed({TX(678), TX(62), TX(669)}), Value(1.0), Value(true)}), Value(function(w1026, "", 1, {}, 0))}; call(P14_12843, undefined, t13827, uint32_t(4)); });
(void)({ const Value t13828[] = {TX(852), Value(0.0), made(SHAPE(102), {AS2_12849, listed({TX(62)}), Value(3.0)}), Value(function(w1032, "", 1, {}, 0))}; call(P14_12843, undefined, t13828, uint32_t(4)); });
(void)({ const Value t13829[] = {TX(853), Value(1.0), made(SHAPE(102), {AS2_12849, listed({TX(669), TX(662)}), Value(5.0)}), Value(function(w1033, "", 1, {}, 0))}; call(P14_12843, undefined, t13829, uint32_t(4)); });
(void)({ const Value t13830[] = {TX(854), Value(1.0), made(SHAPE(137), {TX(744), AS2_12849, listed({TX(62), TX(669)}), Value(5.0)}), ({ const Value t13831[] = {made(SHAPE(152), {TX(39), made(SHAPE(163), {Value(4.0), TX(750), ({ 0.0; undefined; })}), TX(855), TX(761), TX(854), TX(810)})}; call(G.busker_1105, undefined, t13831, uint32_t(1)); })}; call(P14_12843, undefined, t13830, uint32_t(4)); });
(void)({ const Value t13832[] = {TX(856), Value(2.0), made(SHAPE(137), {TX(744), AS2_12849, listed({TX(62), TX(669)}), Value(6.0)}), ({ const Value t13833[] = {made(SHAPE(152), {TX(672), made(SHAPE(164), {TX(415), TX(857), ({ 0.0; undefined; })}), TX(858), TX(809), TX(856), TX(810)})}; call(G.busker_1105, undefined, t13833, uint32_t(1)); })}; call(P14_12843, undefined, t13832, uint32_t(4)); });
(void)({ const Value t13834[] = {TX(859), Value(0.0), made(SHAPE(124), {AS2_12849, TX(678), Value(3.0), Value(true)}), ({ const Value t13835[] = {Value(function(w1034, "", 1, {}, 2)), listed({listed({TX(59), Value(6.0), Value(10.0), made(SHAPE(104), {TX(59)})}), listed({TX(674), Value(6.0), Value(9.0), made(SHAPE(104), {TX(623)})}), listed({TX(730), Value(3.0), Value(3.5)})})}; call(G.steps_1101, undefined, t13835, uint32_t(2)); })}; call(P14_12843, undefined, t13834, uint32_t(4)); });
(void)({ const Value t13836[] = {TX(860), Value(2.0), made(SHAPE(102), {AS2_12849, listed({TX(678), TX(669), TX(662)}), Value(7.0)}), Value(function(w1035, "", 1, {}, 0))}; call(P14_12843, undefined, t13836, uint32_t(4)); });
(void)({ const Value t13837[] = {TX(861), Value(2.0), made(SHAPE(122), {AS2_12849, TX(699), Value(1.0)}), Value(function(w1041, "", 1, {}, 0))}; call(P14_12843, undefined, t13837, uint32_t(4)); });
(void)({ const Value t13838[] = {TX(862), Value(0.0), made(SHAPE(102), {AS2_12849, listed({TX(62), TX(678)}), Value(3.0)}), Value(function(w1043, "", 1, {}, 0))}; call(P14_12843, undefined, t13838, uint32_t(4)); });
(void)({ const Value t13839[] = {TX(863), Value(1.0), made(SHAPE(137), {TX(744), AF_12850, listed({TX(62), TX(669)}), Value(6.0)}), ({ const Value t13840[] = {made(SHAPE(152), {TX(672), made(SHAPE(165), {TX(713), TX(864)}), TX(809), TX(809), TX(863), TX(810)})}; call(G.busker_1105, undefined, t13840, uint32_t(1)); })}; call(P14_12843, undefined, t13839, uint32_t(4)); });
(void)({ const Value t13841[] = {TX(865), Value(1.0), made(SHAPE(137), {TX(744), AF_12850, listed({TX(62), TX(669)}), Value(5.0)}), ({ const Value t13842[] = {made(SHAPE(166), {TX(39), made(SHAPE(104), {({ 0.0; undefined; })}), TX(51), TX(866), TX(865), Value((-15.0))})}; call(G.busker_1105, undefined, t13842, uint32_t(1)); })}; call(P14_12843, undefined, t13841, uint32_t(4)); });
(void)({ const Value t13843[] = {TX(867), Value(2.0), made(SHAPE(137), {TX(744), AF_12850, listed({TX(62), TX(669)}), Value(7.0)}), Value(function(w1044, "", 1, {}, 0))}; call(P14_12843, undefined, t13843, uint32_t(4)); });
(void)({ const Value t13844[] = {TX(868), Value(0.0), made(SHAPE(113), {AF_12850, listed({TX(678), TX(662), TX(62)}), Value(1.0), Value(true)}), Value(function(w1050, "", 1, {}, 0))}; call(P14_12843, undefined, t13844, uint32_t(4)); });
(void)({ const Value t13845[] = {TX(869), Value(0.0), made(SHAPE(102), {AF_12850, listed({TX(62), TX(678)}), Value(5.0)}), Value(function(w1051, "", 1, {}, 0))}; call(P14_12843, undefined, t13845, uint32_t(4)); });
(void)({ const Value t13846[] = {TX(870), Value(0.0), made(SHAPE(113), {AF_12850, listed({TX(678), TX(669), TX(662)}), Value(1.0), Value(true)}), ({ const Value t13847[] = {TX(871), made(SHAPE(167), {Value(function(w1053, "n", 1, {}, 2)), Value(1.0), Value(0.6), listed({TX(871)}), Value((-14.0)), Value(5.0)})}; call(G.beastBy_1102, undefined, t13847, uint32_t(2)); })}; call(P14_12843, undefined, t13846, uint32_t(4)); });
(void)({ const Value t13848[] = {TX(872), Value(1.0), made(SHAPE(122), {AF_12850, listed({TX(669), TX(662), TX(678)}), Value(1.0)}), ({ const Value t13849[] = {TX(873), made(SHAPE(168), {Value(function(w1054, "n", 1, {}, 2)), Value(1.0), Value(1.6), listed({TX(874)}), Value((-14.0)), Value(4.0)})}; call(G.beastBy_1102, undefined, t13849, uint32_t(2)); })}; call(P14_12843, undefined, t13848, uint32_t(4)); });
(void)({ const Value t13850[] = {TX(875), Value(1.0), made(SHAPE(122), {AF_12850, listed({TX(662), TX(669), TX(678)}), Value(1.0)}), Value(function(w1055, "", 1, {}, 0))}; call(P14_12843, undefined, t13850, uint32_t(4)); });
(void)({ const Value t13851[] = {TX(876), Value(1.0), made(SHAPE(148), {AF_12850, TX(678), Value(1.0), TX(40)}), ({ const Value t13852[] = {TX(877), made(SHAPE(115), {listed({TX(878)})})}; call(G.roofBird_1103, undefined, t13852, uint32_t(2)); })}; call(P14_12843, undefined, t13851, uint32_t(4)); });
(void)({ const Value t13853[] = {TX(879), Value(1.0), made(SHAPE(150), {AF_12850, TX(678), Value(1.0), TX(40), Value(true)}), ({ const Value t13854[] = {TX(880), made(SHAPE(149), {Value(1.0)})}; call(G.roofBird_1103, undefined, t13854, uint32_t(2)); })}; call(P14_12843, undefined, t13853, uint32_t(4)); });
(void)({ const Value t13855[] = {TX(881), Value(1.0), made(SHAPE(148), {({ Arr* t13856 = array(2); spread(t13856, AF_12850); t13856->push(TX(34)); Value{t13856}; }), TX(678), Value(1.0), TX(40)}), ({ const Value t13857[] = {TX(882), made(SHAPE(149), {Value(1.0)})}; call(G.roofBird_1103, undefined, t13857, uint32_t(2)); })}; call(P14_12843, undefined, t13855, uint32_t(4)); });
(void)({ const Value t13858[] = {TX(883), Value(1.0), made(SHAPE(122), {AF_12850, listed({TX(669), TX(662)}), Value(1.0)}), ({ const Value t13859[] = {TX(884), made(SHAPE(169), {Value(function(w1057, "n", 1, {}, 2)), Value(1.4), Value(0.5), Value(6.0)})}; call(G.beastBy_1102, undefined, t13859, uint32_t(2)); })}; call(P14_12843, undefined, t13858, uint32_t(4)); });
(void)({ const Value t13860[] = {TX(237), Value(0.0), made(SHAPE(102), {AF_12850, listed({TX(678), TX(62)}), Value(5.0)}), Value(function(w1058, "", 1, {}, 0))}; call(P14_12843, undefined, t13860, uint32_t(4)); });
(void)({ const Value t13861[] = {TX(885), Value(0.0), made(SHAPE(124), {AF_12850, TX(678), Value(3.0), Value(true)}), ({ const Value t13862[] = {listed({TX(672), TX(679), TX(886)}), listed({listed({TX(180), Value(4.0), Value(7.0)}), listed({TX(692), Value(2.0), Value(3.0)}), listed({TX(180), Value(4.0), Value(6.0)}), listed({TX(682), Value(2.0), Value(3.0)})}), made(SHAPE(104), {TX(887)})}; call(G.steps_1101, undefined, t13862, uint32_t(3)); })}; call(P14_12843, undefined, t13861, uint32_t(4)); });
(void)({ const Value t13863[] = {TX(888), Value(1.0), made(SHAPE(112), {AF_12850, TX(699), Value(1.0), TX(700)}), Value(function(w1064, "", 1, {}, 0))}; call(P14_12843, undefined, t13863, uint32_t(4)); });
(void)({ const Value t13864[] = {TX(889), Value(1.0), made(SHAPE(102), {({ Arr* t13865 = array(2); spread(t13865, AF_12850); t13865->push(TX(70)); Value{t13865}; }), TX(62), Value(3.0)}), Value(function(w1068, "", 1, {}, 0))}; call(P14_12843, undefined, t13864, uint32_t(4)); });
Value moonhop_12853 = Value(function(w1069, "moonhop", 3, {}, 0));
Value CREW_12854 = made(SHAPE(170), {TX(890), TX(891), Value(1.0), TX(892), Value(0.0), Value(0.0), Value(0.0)}); Value KIMONO_12855 = listed({TX(893), TX(894), TX(895), TX(896), TX(897)});
(void)({ const Value t13866[] = {TX(898), Value(0.0), made(SHAPE(171), {JP_12851, TX(678), TX(40), Value(3.4), Value(true)}), Value(function(w1070, "", 1, {CREW_12854}, 0))}; call(P14_12843, undefined, t13866, uint32_t(4)); });
(void)({ const Value t13867[] = {TX(899), Value(0.0), made(SHAPE(171), {JP_12851, listed({TX(678), TX(62)}), TX(40), Value(3.4), Value(true)}), Value(function(w1071, "", 1, {CREW_12854}, 0))}; call(P14_12843, undefined, t13867, uint32_t(4)); });
(void)({ const Value t13868[] = {TX(900), Value(0.0), made(SHAPE(172), {JP_12851, TX(62), Value(true), Value(1.0)}), Value(function(w1072, "", 1, {}, 0))}; call(P14_12843, undefined, t13868, uint32_t(4)); });
(void)({ const Value t13869[] = {TX(901), Value(1.0), made(SHAPE(102), {JP_12851, listed({TX(62), TX(678)}), Value(3.0)}), Value(function(w1073, "", 1, {}, 0))}; call(P14_12843, undefined, t13869, uint32_t(4)); });
(void)({ const Value t13870[] = {TX(902), Value(1.0), made(SHAPE(173), {Value(false), JP_12851, listed({TX(678), TX(669), TX(662)}), Value(4.6)}), Value(function(w1074, "", 1, {}, 0))}; call(P14_12843, undefined, t13870, uint32_t(4)); });
(void)({ const Value t13871[] = {TX(903), Value(1.0), made(SHAPE(101), {JP_12851, TX(62), Value(3.0), Value(8.0)}), Value(function(w1080, "", 1, {KIMONO_12855}, 0))}; call(P14_12843, undefined, t13871, uint32_t(4)); });
(void)({ const Value t13872[] = {TX(904), Value(0.0), made(SHAPE(174), {JP_12851, TX(62), Value(3.4), Value(false)}), Value(function(w1082, "", 1, {}, 0))}; call(P14_12843, undefined, t13872, uint32_t(4)); });
(void)({ const Value t13873[] = {TX(905), Value(1.0), made(SHAPE(124), {JP_12851, listed({TX(62), TX(662)}), Value(2.4), Value(true)}), Value(function(w1087, "", 1, {}, 0))}; call(P14_12843, undefined, t13873, uint32_t(4)); });
(void)({ const Value t13874[] = {TX(906), Value(0.0), made(SHAPE(124), {JP_12851, listed({TX(62), TX(678)}), Value(3.0), Value(true)}), ({ const Value t13875[] = {listed({TX(679), TX(671), TX(907)}), listed({listed({TX(627), Value(9.0), Value(15.0), made(SHAPE(103), {TX(626), TX(627), Value((-25.0))})}), listed({TX(180), Value(2.0), Value(3.0)}), listed({TX(627), Value(6.0), Value(10.0), made(SHAPE(103), {TX(626), TX(627), Value((-26.0))})}), listed({TX(908), Value(1.7), Value(1.7)})}), made(SHAPE(175), {TX(687), TX(687)})}; call(G.steps_1101, undefined, t13875, uint32_t(3)); })}; call(P14_12843, undefined, t13874, uint32_t(4)); });
(void)({ const Value t13876[] = {TX(909), Value(0.0), made(SHAPE(122), {JP_12851, listed({TX(62), TX(669), TX(662)}), Value(1.0)}), ({ const Value t13877[] = {TX(910), made(SHAPE(142), {Value(0.6), Value(7.0)})}; call(G.beastBy_1102, undefined, t13877, uint32_t(2)); })}; call(P14_12843, undefined, t13876, uint32_t(4)); });
(void)({ const Value t13878[] = {TX(911), Value(0.0), made(SHAPE(176), {JP_12851, listed({TX(62), TX(662)}), Value(3.4), Value(true), Value(1.0)}), ({ const Value t13879[] = {listed({TX(689), TX(912), TX(679), TX(718)}), listed({listed({TX(675), Value(14.0), Value(24.0), made(SHAPE(103), {TX(832), TX(913), Value((-24.0))})}), listed({TX(60), Value(2.0), Value(3.0)}), listed({TX(674), Value(3.0), Value(5.0), made(SHAPE(104), {TX(623)})})}), made(SHAPE(108), {TX(687)})}; call(G.steps_1101, undefined, t13879, uint32_t(3)); })}; call(P14_12843, undefined, t13878, uint32_t(4)); });
(void)({ const Value t13880[] = {TX(914), Value(0.0), made(SHAPE(177), {JP_12851, listed({TX(669), TX(662), TX(678)}), TX(41), Value(3.4), Value(false)}), Value(function(w1088, "", 1, {}, 0))}; call(P14_12843, undefined, t13880, uint32_t(4)); });
(void)({ const Value t13881[] = {TX(915), Value(0.0), made(SHAPE(178), {MO_12852, listed({TX(678), TX(669), TX(62)}), Value(1.0), Value(1.0), Value(1.0), Value(true)}), Value(function(w1089, "", 1, {moonhop_12853}, 0))}; call(P14_12843, undefined, t13881, uint32_t(4)); });
(void)({ const Value t13882[] = {TX(916), Value(1.0), made(SHAPE(179), {MO_12852, TX(669), Value(3.0), Value(1.0), Value(1.0), Value(true)}), Value(function(w1090, "", 1, {}, 0))}; call(P14_12843, undefined, t13882, uint32_t(4)); });
(void)({ const Value t13883[] = {TX(917), Value(1.0), made(SHAPE(179), {MO_12852, TX(669), Value(4.0), Value(1.0), Value(1.0), Value(true)}), Value(function(w1091, "", 1, {}, 0))}; call(P14_12843, undefined, t13883, uint32_t(4)); });
(void)({ const Value t13884[] = {TX(918), Value(0.0), made(SHAPE(179), {MO_12852, listed({TX(669), TX(678), TX(662)}), Value(3.0), Value(1.0), Value(1.0), Value(true)}), ({ const Value t13885[] = {TX(672), listed({listed({TX(789), Value(4.0), Value(7.0)}), listed({TX(919), Value(4.0), Value(6.0), made(SHAPE(104), {TX(51)})}), listed({TX(920), Value(4.0), Value(6.0), made(SHAPE(104), {TX(693)})}), listed({TX(470), Value(2.0), Value(3.0)})}), made(SHAPE(180), {made(SHAPE(181), {Value(0.8)})})}; call(G.steps_1101, undefined, t13885, uint32_t(3)); })}; call(P14_12843, undefined, t13884, uint32_t(4)); });
(void)({ const Value t13886[] = {TX(921), Value(0.0), made(SHAPE(179), {MO_12852, listed({TX(62), TX(678)}), Value(3.0), Value(1.0), Value(1.0), Value(true)}), Value(function(w1092, "", 1, {}, 0))}; call(P14_12843, undefined, t13886, uint32_t(4)); });
return undefined;
}
// function 31514
static Sleeper g905(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value S37_12866 = c.fn->held_()[0]; const Value i_12880 = c.fn->held_()[1]; const Value a2_12879 = c.fn->held_()[2];  
(void)(co_await Each{({ const Value t14070 = S37_12866; ({ const Value t14071[] = {Value((num(i_12880) * 0.3))}; invoke(t14070, NM(856), SITE(8930), t14071, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t14072 = a2_12879; ({ const Value t14073[] = {Value(1.0), made(SHAPE(181), {Value((1.0 - (0.05 * num(i_12880))))})}; invoke(t14072, NM(924), SITE(8931), t14073, uint32_t(2)); }); })});
co_return undefined;
}
Value w905(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g905(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 31602
Value w918(const Call& c) { (void)c;   const Value S37_12905 = c.fn->held_()[0];  Value a2_12912 = c[0]; 
Value p_12913 = ({ const Value t14289 = S37_12905; ({ const Value t14290[] = {TX(763), TX(731), TX(941), TX(674), TX(58), TX(762)}; invoke(t14289, NM(919), SITE(9078), t14290, uint32_t(6)); }); });
return ({ const Value t14291 = a2_12912; ({ const Value t14292[] = {p_12913, ({ const Value t14293 = S37_12905; ({ const Value t14294[] = {Value(3.0), Value(7.0)}; invoke(t14293, NM(115), SITE(9079), t14294, uint32_t(2)); }); }), made(SHAPE(104), {(equal(p_12913, TX(763)) ? TX(764) : (equal(p_12913, TX(674)) ? TX(623) : ({ 0.0; undefined; })))})}; invoke(t14291, NM(922), SITE(9080), t14292, uint32_t(3)); }); });
}
// function 31677
Value w934(const Call& c) { (void)c;   const Value S37_12938 = c.fn->held_()[0];  Value a2_12945 = c[0]; 
return ({ const Value t14440 = a2_12945; ({ const Value t14441[] = {TX(789), ({ const Value t14442 = S37_12938; ({ const Value t14443[] = {Value(6.0), Value(11.0)}; invoke(t14442, NM(115), SITE(9179), t14443, uint32_t(2)); }); })}; invoke(t14440, NM(922), SITE(9180), t14441, uint32_t(2)); }); });
}
// cuff 32634
static Sleeper g1096(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_13276 = c[0]; Value c2_13277 = c[1]; Value r_13278 = c[2]; 
(void)(co_await Each{({ const Value t16488 = c2_13277; ({ const Value t16489[] = {Value(({ Value t16490 = get(r_13278, NM(7), SITE(10569)); (num(t16490) - (num(get(r_13278, NM(114), SITE(10570))) * 0.55)); })), get(r_13278, NM(108), SITE(10571)), made(SHAPE(191), {Value(true)})}; invoke(t16488, NM(918), SITE(10572), t16489, uint32_t(3)); }); })});
(void)({ const double t16492 = (({ Value t16491 = get(r_13278, NM(7), SITE(10573)); less(t16491, get(c2_13277, NM(7), SITE(10574)), 1); }) ? 1.0 : (-1.0)); set(c2_13277, NM(114), Value(t16492), SITE(10575)); t16492; });
(void)({ const Value t16493 = get(c2_13277, NM(114), SITE(10576)); set(r_13278, NM(114), t16493, SITE(10577)); t16493; });
(void)({ const Value t16494 = S37_13276; ({ const Value t16495[] = {TX(1063), Value((-16.0)), r_13278}; invoke(t16494, NM(902), SITE(10578), t16495, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t16496 = S37_13276; ({ const Value t16497[] = {({ const Value t16498 = c2_13277; ({ const Value t16499[] = {TX(1064), Value(3.0)}; invoke(t16498, NM(922), SITE(10579), t16499, uint32_t(2)); }); }), ({ const Value t16500 = r_13278; ({ const Value t16501[] = {TX(1065), Value(3.0)}; invoke(t16500, NM(922), SITE(10580), t16501, uint32_t(2)); }); })}; invoke(t16496, NM(270), SITE(10581), t16497, uint32_t(2)); }); })});
(void)({ const Value t16503 = ({ const Value t16502 = TX(1065); set(r_13278, NM(113), t16502, SITE(10582)); t16502; }); set(r_13278, NM(458), t16503, SITE(10583)); t16503; });
(void)({ const double t16504 = 0.0; set(r_13278, NM(662), Value(t16504), SITE(10584)); t16504; });
co_return undefined;
}
Value w1096(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1096(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 32793
static Sleeper g1124(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_13330 = c[0]; 
Value c2_13331 = TX(1123); Value a2_13332 = ({ const Value t16927 = S37_13330; ({ const Value t16928[] = {made(SHAPE(233), {c2_13331, c2_13331, c2_13331, c2_13331, Value(2.0), c2_13331, c2_13331, TX(672)}), TX(12)}; invoke(t16927, NM(920), SITE(10835), t16928, uint32_t(2)); }); }); Value h4_13333 = ({ const Value t16929 = S37_13330; ({ const Value t16930[] = {TX(748), add(get(S37_13330, NM(7), SITE(10836)), Value(0.8)), Value((num(get(S37_13330, NM(108), SITE(10837))) - 0.06))}; invoke(t16929, NM(927), SITE(10838), t16930, uint32_t(3)); }); }); Value b_13334 = ({ const Value t16931 = S37_13330; ({ const Value t16932[] = {TX(51), get(S37_13330, NM(7), SITE(10839)), add(get(S37_13330, NM(108), SITE(10840)), Value(0.02))}; invoke(t16931, NM(927), SITE(10841), t16932, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t16933 = a2_13332; ({ const Value t16934[] = {get(S37_13330, NM(7), SITE(10842)), get(S37_13330, NM(108), SITE(10843))}; invoke(t16933, NM(918), SITE(10844), t16934, uint32_t(2)); }); })});
(void)({ const double t16935 = 0.32; set(a2_13332, NM(635), Value(t16935), SITE(10845)); t16935; });
(void)({ const Value t16937 = ({ const Value t16936 = TX(919); set(a2_13332, NM(113), t16936, SITE(10846)); t16936; }); set(a2_13332, NM(458), t16937, SITE(10847)); t16937; });
{ double i_13335 = 0.0;
for (; (i_13335 < 3.0); (i_13335 = (i_13335 + 1.0))) {
{
Value q2_13336 = ({ const Value t16939 = S37_13330; ({ const Value t16940[] = {TX(684), ({ const Value t16941 = S37_13330; ({ const Value t16942[] = {TX(12), TX(9)}; invoke(t16941, NM(919), SITE(10848), t16942, uint32_t(2)); }); })}; invoke(t16939, NM(920), SITE(10849), t16940, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t16943 = q2_13336; ({ const Value t16944[] = {add(get(S37_13330, NM(7), SITE(10850)), Value(1.3)), get(S37_13330, NM(108), SITE(10851))}; invoke(t16943, NM(918), SITE(10852), t16944, uint32_t(2)); }); })});
(void)({ const double t16945 = (-1.0); set(q2_13336, NM(114), Value(t16945), SITE(10853)); t16945; });
(void)(co_await Each{({ const Value t16946 = q2_13336; ({ const Value t16947[] = {TX(762), Value(3.0)}; invoke(t16946, NM(922), SITE(10854), t16947, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t16948 = q2_13336; ({ const Value t16949[] = {TX(180), Value(1.0)}; invoke(t16948, NM(922), SITE(10855), t16949, uint32_t(2)); }); })});
(void)({ const Value t16950 = S37_13330; ({ const Value t16951[] = {TX(951), Value((-22.0)), q2_13336}; invoke(t16950, NM(902), SITE(10856), t16951, uint32_t(3)); }); });
(void)({ const Value t16953 = ({ const Value t16952 = TX(908); set(a2_13332, NM(458), t16952, SITE(10857)); t16952; }); set(a2_13332, NM(113), t16953, SITE(10858)); t16953; });
if (truthy(({ const Value t16954 = S37_13330; ({ const Value t16955[] = {Value(0.5)}; invoke(t16954, NM(221), SITE(10859), t16955, uint32_t(1)); }); }))) {
{
(void)({ const Value t16956 = S37_13330; ({ const Value t16957[] = {TX(986), Value((-16.0)), q2_13336}; invoke(t16956, NM(902), SITE(10860), t16957, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t16958 = q2_13336; ({ const Value t16959[] = {TX(926), Value(1.6)}; invoke(t16958, NM(922), SITE(10861), t16959, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t16960 = q2_13336; ({ const Value t16961[] = {TX(731), Value(1.8)}; invoke(t16960, NM(922), SITE(10862), t16961, uint32_t(2)); }); })});
}
} else {
(void)(co_await Each{({ const Value t16962 = S37_13330; ({ const Value t16963[] = {Value(2.4)}; invoke(t16962, NM(856), SITE(10863), t16963, uint32_t(1)); }); })});
}
(void)({ const Value t16967 = ({ const Value t16966 = ({ const Value t16964 = S37_13330; ({ const Value t16965[] = {TX(919), TX(470), TX(959)}; invoke(t16964, NM(919), SITE(10864), t16965, uint32_t(3)); }); }); set(a2_13332, NM(458), t16966, SITE(10865)); t16966; }); set(a2_13332, NM(113), t16967, SITE(10866)); t16967; });
(void)({ const Value t16968 = S37_13330; ({ const Value t16969[] = {({ const Value t16970 = q2_13336; invoke(t16970, NM(924), SITE(10867), nullptr, uint32_t(0)); })}; invoke(t16968, NM(317), SITE(10868), t16969, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t16971 = S37_13330; ({ const Value t16972[] = {({ const Value t16973 = S37_13330; ({ const Value t16974[] = {Value(2.0), Value(5.0)}; invoke(t16973, NM(115), SITE(10869), t16974, uint32_t(2)); }); })}; invoke(t16971, NM(856), SITE(10870), t16972, uint32_t(1)); }); })});
}
} }
(void)({ const double t16975 = 0.0; set(a2_13332, NM(458), Value(t16975), SITE(10871)); t16975; });
(void)({ const double t16976 = 0.0; set(a2_13332, NM(635), Value(t16976), SITE(10872)); t16976; });
(void)({ const bool t16978 = ({ const bool t16977 = true; set(h4_13333, NM(928), Value(t16977), SITE(10873)); t16977; }); set(b_13334, NM(928), Value(t16978), SITE(10874)); t16978; });
(void)(co_await Each{({ const Value t16979 = a2_13332; ({ const Value t16980[] = {TX(1054), Value(3.0)}; invoke(t16979, NM(922), SITE(10875), t16980, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t16981 = a2_13332; ({ const Value t16982[] = {Value((-1.0))}; invoke(t16981, NM(924), SITE(10876), t16982, uint32_t(1)); }); })});
co_return undefined;
}
Value w1124(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1124(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 33154
Value w1169(const Call& c) { Globals& G = *now_; (void)c;   const Value D9_13411 = c.fn->held_()[0];  Value a2_13439 = c[0]; Value i_13440 = c[1]; 
return ({ const Value t17749 = a2_13439; ({ const Value t17750[] = {Value(({ double t17751 = (num(D9_13411) - 3.0); (t17751 - (num(i_13440) * 0.8)); })), get(G.Z_1127, NM(111), SITE(11418)), made(SHAPE(191), {Value(true)})}; invoke(t17749, NM(918), SITE(11419), t17750, uint32_t(3)); }); });
}
// function 33488
static Sleeper g1189(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value g_13495 = c.fn->held_()[0]; const Value s2_13492 = c.fn->held_()[1]; const Value S37_13491 = c.fn->held_()[2];  
(void)(co_await Each{({ const Value t18396 = g_13495; ({ const Value t18397[] = {(less(s2_13492, Value(0.0), 1) ? Value((num(element(get(S37_13491, NM(322), SITE(11859)), 0.0)) - 4.0)) : add(element(get(S37_13491, NM(322), SITE(11860)), 1.0), Value(4.0))), get(g_13495, NM(108), SITE(11861)), made(SHAPE(181), {Value(4.4)})}; invoke(t18396, NM(918), SITE(11862), t18397, uint32_t(3)); }); })});
(void)({ const bool t18398 = true; set(g_13495, NM(928), Value(t18398), SITE(11863)); t18398; });
co_return undefined;
}
Value w1189(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1189(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 34239
static Sleeper g1286(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_13725 = c[0]; 
Value o_13726 = ({ const Value t19882 = S37_13725; ({ const Value t19883[] = {TX(684), TX(12)}; invoke(t19882, NM(920), SITE(12839), t19883, uint32_t(2)); }); }); Value d_13727 = ({ const Value t19884 = S37_13725; ({ const Value t19885[] = {({ const Value t19886[] = {S37_13725}; call(G.breed_1130, undefined, t19886, uint32_t(1)); }), o_13726, made(SHAPE(184), {Value(false)})}; invoke(t19884, NM(921), SITE(12840), t19885, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t19887 = o_13726; ({ const Value t19888[] = {Value((num(get(S37_13725, NM(7), SITE(12841))) - 2.0)), get(S37_13725, NM(108), SITE(12842))}; invoke(t19887, NM(918), SITE(12843), t19888, uint32_t(2)); }); })});
(void)({ const bool t19889 = true; set(d_13727, NM(923), Value(t19889), SITE(12844)); t19889; });
(void)({ const Value t19890 = TX(762); set(o_13726, NM(113), t19890, SITE(12845)); t19890; });
{ double i_13728 = 0.0;
for (; (i_13728 < 4.0); (i_13728 = (i_13728 + 1.0))) {
{
(void)(co_await Each{({ const Value t19892 = d_13727; ({ const Value t19893[] = {({ Value t19896 = get(S37_13725, NM(7), SITE(12846)); add(t19896, ({ const Value t19894 = S37_13725; ({ const Value t19895[] = {Value((-3.0)), Value(4.0)}; invoke(t19894, NM(115), SITE(12847), t19895, uint32_t(2)); }); })); }), ({ Value t19899 = get(S37_13725, NM(108), SITE(12848)); add(t19899, ({ const Value t19897 = S37_13725; ({ const Value t19898[] = {Value((-0.3)), Value(0.3)}; invoke(t19897, NM(115), SITE(12849), t19898, uint32_t(2)); }); })); }), made(SHAPE(181), {({ const Value t19900 = S37_13725; ({ const Value t19901[] = {Value(2.5), Value(5.0)}; invoke(t19900, NM(115), SITE(12850), t19901, uint32_t(2)); }); })})}; invoke(t19892, NM(918), SITE(12851), t19893, uint32_t(3)); }); })});
if (truthy(({ const Value t19902 = S37_13725; ({ const Value t19903[] = {Value(0.5)}; invoke(t19902, NM(221), SITE(12852), t19903, uint32_t(1)); }); }))) {
(void)({ const Value t19904[] = {S37_13725, d_13727, Value((-17.0))}; call(G.bark_1131, undefined, t19904, uint32_t(3)); });
}
(void)(co_await Each{({ const Value t19905[] = {S37_13725, d_13727, Value(1.0)}; call(G.sniff_6073, undefined, t19905, uint32_t(3)); })});
(void)({ const bool t19906 = true; set(d_13727, NM(923), Value(t19906), SITE(12853)); t19906; });
}
} }
(void)({ const Value t19907 = S37_13725; ({ const Value t19908[] = {TX(1220), Value((-20.0)), o_13726}; invoke(t19907, NM(902), SITE(12854), t19908, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t19909 = o_13726; ({ const Value t19910[] = {TX(789), Value(1.4)}; invoke(t19909, NM(922), SITE(12855), t19910, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t19911 = d_13727; ({ const Value t19912[] = {add(get(o_13726, NM(7), SITE(12856)), Value(0.7)), Value((num(get(S37_13725, NM(108), SITE(12857))) - 0.1)), made(SHAPE(181), {Value(5.0)})}; invoke(t19911, NM(918), SITE(12858), t19912, uint32_t(3)); }); })});
(void)({ const bool t19913 = false; set(d_13727, NM(923), Value(t19913), SITE(12859)); t19913; });
(void)(co_await Each{({ const Value t19914 = o_13726; ({ const Value t19915[] = {TX(1116), Value(1.4)}; invoke(t19914, NM(922), SITE(12860), t19915, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t19916 = o_13726; ({ const Value t19917[] = {Value((-1.0))}; invoke(t19916, NM(924), SITE(12861), t19917, uint32_t(1)); }); })});
co_return undefined;
}
Value w1286(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1286(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 36432
static Sleeper g1396(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_14114 = c[0]; 
Value l_14115 = ({ const Value t22349[] = {S37_14114, listed({TX(672), TX(886), TX(944), TX(39)}), Value(4.0)}; call(G.group4_1138, undefined, t22349, uint32_t(3)); }); Value c2_14116 = element(l_14115, 0.0);
(void)(co_await Each{({ const Value t22350 = S37_14114; ({ Arr* t22351 = array(1); spread(t22351, ({ const Value t22352 = l_14115; ({ const Value t22353[] = {Value(function(w1397, "", 2, {S37_14114}, 2))}; invoke(t22352, NM(16), SITE(14439), t22353, uint32_t(1)); }); })); const Value t22351r = invoke(t22350, NM(270), SITE(14440), t22351->a, uint32_t(t22351->n)); keep(t22351); t22351r; }); })});
(void)({ const double t22354 = 1.0; set(c2_14116, NM(114), Value(t22354), SITE(14441)); t22354; });
(void)({ const Value t22357 = ({ const Value t22355 = l_14115; ({ const Value t22356[] = {Value(1.0)}; invoke(t22355, NM(211), SITE(14442), t22356, uint32_t(1)); }); }); ({ const Value t22358[] = {Value(function(w1398, "", 1, {}, 2))}; invoke(t22357, NM(21), SITE(14443), t22358, uint32_t(1)); }); });
{ double i_14120 = 0.0;
for (; (i_14120 < 3.0); (i_14120 = (i_14120 + 1.0))) {
(void)(co_await Each{({ const Value t22360 = S37_14114; ({ Arr* t22361 = array(2); t22361->push(({ const Value t22362 = c2_14116; ({ const Value t22363[] = {TX(620), Value(2.6), made(SHAPE(104), {TX(624)})}; invoke(t22362, NM(922), SITE(14444), t22363, uint32_t(3)); }); })); spread(t22361, ({ const Value t22366 = ({ const Value t22364 = l_14115; ({ const Value t22365[] = {Value(1.0)}; invoke(t22364, NM(211), SITE(14445), t22365, uint32_t(1)); }); }); ({ const Value t22367[] = {Value(function(w1399, "", 1, {S37_14114}, 2))}; invoke(t22366, NM(16), SITE(14446), t22367, uint32_t(1)); }); })); const Value t22361r = invoke(t22360, NM(270), SITE(14447), t22361->a, uint32_t(t22361->n)); keep(t22361); t22361r; }); })});
} }
(void)(co_await Each{({ const Value t22368 = S37_14114; ({ Arr* t22369 = array(2); t22369->push(({ const Value t22370 = c2_14116; ({ const Value t22371[] = {TX(470), Value(2.4)}; invoke(t22370, NM(922), SITE(14448), t22371, uint32_t(2)); }); })); spread(t22369, ({ const Value t22374 = ({ const Value t22372 = l_14115; ({ const Value t22373[] = {Value(1.0)}; invoke(t22372, NM(211), SITE(14449), t22373, uint32_t(1)); }); }); ({ const Value t22375[] = {Value(function(w1400, "", 1, {}, 2))}; invoke(t22374, NM(16), SITE(14450), t22375, uint32_t(1)); }); })); const Value t22369r = invoke(t22368, NM(270), SITE(14451), t22369->a, uint32_t(t22369->n)); keep(t22369); t22369r; }); })});
(void)(co_await Each{({ const Value t22376 = S37_14114; ({ Arr* t22377 = array(1); spread(t22377, ({ const Value t22378 = l_14115; ({ const Value t22379[] = {Value(function(w1401, "", 1, {}, 2))}; invoke(t22378, NM(16), SITE(14452), t22379, uint32_t(1)); }); })); const Value t22377r = invoke(t22376, NM(270), SITE(14453), t22377->a, uint32_t(t22377->n)); keep(t22377); t22377r; }); })});
co_return undefined;
}
Value w1396(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1396(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 36452
Value w1405(const Call& c) { (void)c;     Value p_14135 = c[0]; Value q2_14136 = c[1]; 
return Value(({ Value t22434 = element(q2_14136, 1.0); (num(t22434) - num(element(p_14135, 1.0))); }));
}
// function 36675
Value w1440(const Call& c) { (void)c;   const Value S37_14208 = c.fn->held_()[0];  Value a2_14212 = c[0]; Value i_14213 = c[1]; 
return ({ const Value t22969 = a2_14212; ({ const Value t22970[] = {add(Value((num(get(S37_14208, NM(7), SITE(14851))) - 1.9)), i_14213), get(S37_14208, NM(108), SITE(14852))}; invoke(t22969, NM(918), SITE(14853), t22970, uint32_t(2)); }); });
}
// function 36679
Value w1443(const Call& c) { (void)c;   const Value S37_14208 = c.fn->held_()[0];  Value a2_14217 = c[0]; 
return ({ const Value t22975 = a2_14217; ({ const Value t22976[] = {({ const Value t22977 = S37_14208; ({ const Value t22978[] = {TX(620), TX(682), TX(470)}; invoke(t22977, NM(919), SITE(14856), t22978, uint32_t(3)); }); }), Value(3.0), made(SHAPE(104), {TX(624)})}; invoke(t22975, NM(922), SITE(14857), t22976, uint32_t(3)); }); });
}
// function 39368
Value w1497(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_14501 = c.fn->held_()[0]; const double ph_14512 = num(c.fn->held_()[1]); const double S37_14511 = num(c.fn->held_()[2]); const Value k_14502 = c.fn->held_()[3]; const Value duty_14513 = c.fn->held_()[4]; const bool moving_14508 = truthy(c.fn->held_()[5]); const Value run9_14509 = c.fn->held_()[6]; const Value legs_14517 = c.fn->held_()[7]; const Value gait_14510 = c.fn->held_()[8]; const Value lift6_14515 = c.fn->held_()[9];  const Value t23788 = listOf(c[0]); Value X_14529 = element(t23788, 0.0); Value H6_14530 = element(t23788, 1.0); Value T4_14531 = element(t23788, 2.0); Value t_14532 = element(t23788, 3.0); Value i_14533 = c[1]; 
if (truthy(get(q2_14501, NM(998), SITE(15551)))) {
{
double u2_14540 = (ph_14512 + (truthy(i_14533) ? 0.5 : 0.0)); double A4_14541 = (((S37_14511 / num(k_14502)) * num(duty_14513)) / 2.0); const Value t23790 = listOf((moving_14508 ? ({ const Value t23789[] = {Value(u2_14540), duty_14513, Value(A4_14541), Value((num(H6_14530) * (truthy(run9_14509) ? 0.42 : 0.2)))}; call(G.foot2_1206, undefined, t23789, uint32_t(4)); }) : listed({Value((truthy(i_14533) ? 0.05 : (-0.06))), Value(0.0)}))); Value fx3_14542 = element(t23790, 0.0); Value up7_14543 = element(t23790, 1.0); double kx2_14544 = ({ Value t23791 = add(X_14529, Value((num(fx3_14542) * 0.35))); (num(t23791) - (num(H6_14530) * (0.1 + (less(up7_14543, Value(0.0), 1) ? ((0.55 * num(up7_14543)) / num(H6_14530)) : 0.0)))); }); double ky2_14545 = ({ Value t23793 = add(up7_14543, Value((num(H6_14530) * 0.34))); Jmax(num(t23793), ({ double t23792 = (num(H6_14530) * 0.5); (t23792 + (num(up7_14543) * 0.35)); })); });
(void)({ const Value t23794 = legs_14517; ({ const Value t23795[] = {listed({i_14533, listed({listed({Value((num(X_14529) - 0.02)), add(H6_14530, Value(0.04)), T4_14531}), listed({({ Value t23796 = add(X_14529, Value(((kx2_14544 - num(X_14529)) * 0.45))); add(t23796, Value((num(H6_14530) * 0.07))); }), Value((num(add(H6_14530, Value(ky2_14545))) / 2.0)), Value((num(T4_14531) * 0.6))}), listed({Value(kx2_14544), Value(ky2_14545), Value((num(t_14532) * 1.25))}), listed({add(X_14529, fx3_14542), add(up7_14543, Value(0.03)), t_14532}), listed({({ Value t23797 = add(X_14529, fx3_14542); add(t23797, Value((truthy(get(q2_14501, NM(30), SITE(15552))) ? 0.16 : 0.07))); }), add(up7_14543, Value(0.012)), Value((num(t_14532) * 0.5))})})})}; invoke(t23794, NM(2), SITE(15553), t23795, uint32_t(1)); }); });
return undefined;
}
}
Value u_14534 = add(Value(ph_14512), element(element(G.STEP4_1199, gait_14510), i_14533)); bool hind_14535 = less(i_14533, Value(2.0), 0); double A3_14536 = ({ double t23798 = (((S37_14511 / num(k_14502)) * num(duty_14513)) / 2.0); Jmin(t23798, (num(H6_14530) * (truthy(run9_14509) ? 0.62 : 0.42))); }); const Value t23802 = listOf(((moving_14508 && less(lift6_14515, Value(0.02), 0)) ? ({ const Value t23799[] = {u_14534, duty_14513, Value(A3_14536), Value((num(H6_14530) * (truthy(run9_14509) ? 0.34 : (truthy(get(q2_14501, NM(1000), SITE(15554))) ? 0.1 : 0.16))))}; call(G.foot2_1206, undefined, t23799, uint32_t(4)); }) : listed({Value((hind_14535 ? ({ double t23800 = ((-0.05) * num(H6_14530)); (t23800 - (num(lift6_14515) * 0.1)); }) : ({ double t23801 = (0.03 * num(H6_14530)); (t23801 + (num(lift6_14515) * 0.06)); }))), Value(0.0)}))); Value fx2_14537 = element(t23802, 0.0); Value up6_14538 = element(t23802, 1.0); double b_14539 = (num(up6_14538) / num(H6_14530));
if (truthy(get(q2_14501, NM(1000), SITE(15555)))) {
{
(void)({ const Value t23803 = legs_14517; ({ const Value t23804[] = {listed({i_14533, listed({listed({X_14529, H6_14530, T4_14531}), listed({({ Value t23806 = ({ Value t23805 = add(X_14529, Value((num(fx2_14537) * 0.5))); add(t23805, Value(((hind_14535 ? 0.03 : (-0.02)) * num(H6_14530)))); }); add(t23806, Value(((b_14539 * (hind_14535 ? 0.1 : 0.5)) * num(H6_14530)))); }), Value(({ double t23807 = (num(H6_14530) * 0.52); (t23807 + (num(up6_14538) * 0.6)); })), Value((num(add(T4_14531, t_14532)) / 2.0))}), listed({add(X_14529, fx2_14537), add(up6_14538, Value((0.1 * num(H6_14530)))), t_14532}), listed({add(add(X_14529, fx2_14537), Value(0.02)), up6_14538, Value((num(t_14532) * 1.12))})})})}; invoke(t23803, NM(2), SITE(15556), t23804, uint32_t(1)); }); });
return undefined;
}
}
if (hind_14535) {
(void)({ const Value t23808 = legs_14517; ({ const Value t23809[] = {listed({i_14533, listed({listed({X_14529, H6_14530, T4_14531}), listed({({ Value t23810 = add(X_14529, Value((num(fx2_14537) * 0.4))); add(t23810, Value((num(H6_14530) * 0.05))); }), Value(({ double t23811 = (num(H6_14530) * 0.7); (t23811 + (num(up6_14538) * 0.3)); })), Value((num(T4_14531) * 0.72))}), listed({Value(({ Value t23812 = add(X_14529, Value((num(fx2_14537) * 0.72))); (num(t23812) - (num(H6_14530) * (0.09 + (0.3 * b_14539)))); })), Value(({ double t23813 = (num(H6_14530) * 0.44); (t23813 + (num(up6_14538) * 0.75)); })), Value((num(t_14532) * 1.5))}), listed({Value(({ Value t23814 = add(X_14529, fx2_14537); (num(t23814) - ((num(H6_14530) * 0.02) * b_14539)); })), add(up6_14538, Value((num(H6_14530) * 0.1))), t_14532}), listed({add(add(X_14529, fx2_14537), Value(0.03)), up6_14538, Value((num(t_14532) * 1.25))})})})}; invoke(t23808, NM(2), SITE(15557), t23809, uint32_t(1)); }); });
} else {
(void)({ const Value t23815 = legs_14517; ({ const Value t23816[] = {listed({i_14533, listed({listed({X_14529, H6_14530, T4_14531}), listed({({ Value t23817 = add(X_14529, Value((num(fx2_14537) * 0.42))); add(t23817, Value(((num(H6_14530) * 0.5) * b_14539))); }), Value(({ double t23818 = (num(H6_14530) * 0.5); (t23818 + (num(up6_14538) * 0.62)); })), Value((num(t_14532) * 1.5))}), listed({Value(({ Value t23819 = add(X_14529, fx2_14537); (num(t23819) - ((num(H6_14530) * 0.16) * b_14539)); })), add(up6_14538, Value((num(H6_14530) * 0.11))), t_14532}), listed({add(add(X_14529, fx2_14537), Value(0.03)), up6_14538, Value((num(t_14532) * 1.25))})})})}; invoke(t23815, NM(2), SITE(15558), t23816, uint32_t(1)); }); });
}
return undefined;
}
// leg3 39382
Value f1498(Value l_14546, Value c2_14495) { 
(void)({ const Value t23820 = c2_14495; invoke(t23820, NM(159), SITE(15559), nullptr, uint32_t(0)); });
for (Walk t23821(l_14546); t23821.next();) { const Value t23822 = listOf(t23821.now()); Value a2_14547 = element(t23822, 0.0); Value b_14548 = element(t23822, 1.0); Value t_14549 = element(t23822, 2.0);
(void)({ const Value t23823 = c2_14495; ({ const Value t23824[] = {Value((num(a2_14547) - (num(t_14549) / 2.0))), b_14548}; invoke(t23823, NM(165), SITE(15560), t23824, uint32_t(2)); }); });
}
{ double i_14550 = (num(lengthOf(l_14546, SITE(15561))) - 1.0);
for (; (i_14550 >= 0.0); (i_14550 = (i_14550 - 1.0))) {
(void)({ const Value t23826 = c2_14495; ({ const Value t23827[] = {({ Value t23828 = element(element(l_14546, i_14550), 0.0); add(t23828, Value((num(element(element(l_14546, i_14550), 2.0)) / 2.0))); }), element(element(l_14546, i_14550), 1.0)}; invoke(t23826, NM(165), SITE(15562), t23827, uint32_t(2)); }); });
} }
(void)({ const Value t23829 = c2_14495; invoke(t23829, NM(164), SITE(15563), nullptr, uint32_t(0)); });
return undefined;
}
// cut3 44236
Value f1577(Value a2_15231, Value b_15232, double r_15233) { 
double d_15234 = ({ const double t25331 = ({ double t25330 = ({ Value t25328 = get(b_15232, NM(7), SITE(16646)); (num(t25328) - num(get(a2_15231, NM(7), SITE(16647)))); }); Jhypot(t25330, ({ Value t25329 = get(b_15232, NM(8), SITE(16648)); (num(t25329) - num(get(a2_15231, NM(8), SITE(16649)))); })); }); truthy(t25331) ? t25331 : 1.0; }); double q2_15235 = (Jmin(r_15233, (d_15234 * 0.5)) / d_15234);
return listed({({ Value t25333 = get(a2_15231, NM(7), SITE(16650)); add(t25333, Value((({ Value t25332 = get(b_15232, NM(7), SITE(16651)); (num(t25332) - num(get(a2_15231, NM(7), SITE(16652)))); }) * q2_15235))); }), ({ Value t25335 = get(a2_15231, NM(8), SITE(16653)); add(t25335, Value((({ Value t25334 = get(b_15232, NM(8), SITE(16654)); (num(t25334) - num(get(a2_15231, NM(8), SITE(16655)))); }) * q2_15235))); })});
}
// function 44617
Value w1610(const Call& c) { (void)c;   const Value b_15488 = c.fn->held_()[0]; const Value c2_15489 = c.fn->held_()[1]; const Value a2_15487 = c.fn->held_()[2]; const double t_15486 = num(c.fn->held_()[3]); const Value d_15490 = c.fn->held_()[4];  Value j_15491 = c[0]; 
return Value((0.5 * ({ double t25749 = ({ double t25745 = ({ double t25741 = (2.0 * num(element(b_15488, j_15491))); (t25741 + (({ Value t25740 = element(c2_15489, j_15491); (num(t25740) - num(element(a2_15487, j_15491))); }) * t_15486)); }); (t25745 + ((({ double t25744 = ({ double t25743 = ({ double t25742 = (2.0 * num(element(a2_15487, j_15491))); (t25742 - (5.0 * num(element(b_15488, j_15491)))); }); (t25743 + (4.0 * num(element(c2_15489, j_15491)))); }); (t25744 - num(element(d_15490, j_15491))); }) * t_15486) * t_15486)); }); (t25749 + (num(({ double t25748 = ({ double t25747 = ({ double t25746 = (3.0 * num(element(b_15488, j_15491))); (t25746 - num(element(a2_15487, j_15491))); }); (t25747 - (3.0 * num(element(c2_15489, j_15491)))); }); add(Value(t25748), element(d_15490, j_15491)); })) * Jpow(t_15486, 3.0))); })));
}
// h4 48281
Value f1731(double q2_16685, Value H6_16629, Value near13_16647, Box* i_16679, Value N8_16673) { Globals& G = *now_; 
return ({ const Value t28778[] = {get(H6_16629, NM(106), SITE(18781)), Value(((3200.0 + (num(get(near13_16647, NM(1186), SITE(18782))) * 16.0)) + q2_16685)), ({ Value t28779 = i_16679->v; add(t28779, Value((num(get(N8_16673, NM(115), SITE(18783))) * 7919.0))); })}; call(G.hash_226, undefined, t28778, uint32_t(3)); });
}
// drawOut 52293
Value f1787(Value x_17120, Value place9_17121, Value X_17122, Value Y_17123, Value k_17124, Value o_17125) { Globals& G = *now_; if (missing(o_17125)) o_17125 = Value(object()); 
Value q2_17126 = element(G.OUT2_1583, place9_17121);
if (!truthy(q2_17126)) {
return undefined;
}
if (!truthy(G.W2_1585)) {
{
(void)call(G.fetchOut_1587, undefined, nullptr, uint32_t(0));
return undefined;
}
}
Value A3_17127 = element(G.ART_1315, place9_17121);
(void)({ const Value t29605 = x_17120; invoke(t29605, NM(31), SITE(19289), nullptr, uint32_t(0)); });
if (less(get(o_17125, NM(114), SITE(19290)), Value(0.0), 0)) {
{
(void)({ const Value t29606 = x_17120; ({ const Value t29607[] = {X_17122, Value(0.0)}; invoke(t29606, NM(180), SITE(19291), t29607, uint32_t(2)); }); });
(void)({ const Value t29608 = x_17120; ({ const Value t29609[] = {Value((-1.0)), Value(1.0)}; invoke(t29608, NM(155), SITE(19292), t29609, uint32_t(2)); }); });
(void)({ const Value t29610 = x_17120; ({ const Value t29611[] = {Value((-num(X_17122))), Value(0.0)}; invoke(t29610, NM(180), SITE(19293), t29611, uint32_t(2)); }); });
}
}
(void)({ const Value t29614 = ({ const Value t29612 = G.W2_1585; ({ const Value t29613[] = {x_17120, k_17124}; invoke(t29612, NM(1277), SITE(19294), t29613, uint32_t(2)); }); }); ({ const Value t29615[] = {X_17122, Y_17123, Value(function(w1788, "", 1, {q2_17126, A3_17127, o_17125}, 2))}; invoke(t29614, NM(53), SITE(19295), t29615, uint32_t(3)); }); });
(void)({ const Value t29616 = x_17120; invoke(t29616, NM(38), SITE(19296), nullptr, uint32_t(0)); });
return undefined;
}
// h4 53136
Value f1869(double e_17718, Value hash3_17669, Value sd_17674, Box* i_17712) { 
return ({ const Value t30617[] = {sd_17674, Value((1762.0 + e_17718)), i_17712->v}; call(hash3_17669, undefined, t30617, uint32_t(3)); });
}
// run9 53256
Value f1910(Value f3_17872, Value z0_17873, Value z1_17874, double a2_17875, double b_17876, Value c2_17721, Value Q2_17733, Value PX_17722, Value X02_17735, Value dX_17737, Value PY_17723, Value P14_17738, Value M7_17734) { 
(void)({ const Value t30817 = c2_17721; invoke(t30817, NM(159), SITE(20048), nullptr, uint32_t(0)); });
Box* l_17877 = box(Value(array()));

{ double i_17884 = 0.0;
for (; less(Value(i_17884), M7_17734, 2); (i_17884 = (i_17884 + 1.0))) {
if (truthy(({ const Value t30819[] = {element(Q2_17733, i_17884)}; call(f3_17872, undefined, t30819, uint32_t(1)); }))) {
(void)({ const Value t30820 = l_17877->v; ({ const Value t30821[] = {Value(i_17884)}; invoke(t30820, NM(2), SITE(20049), t30821, uint32_t(1)); }); });
} else {
(void)f1911(l_17877, z0_17873, Q2_17733, c2_17721, PX_17722, X02_17735, dX_17737, PY_17723, P14_17738, a2_17875, z1_17874, b_17876);
}
} }
(void)f1911(l_17877, z0_17873, Q2_17733, c2_17721, PX_17722, X02_17735, dX_17737, PY_17723, P14_17738, a2_17875, z1_17874, b_17876);
return undefined;
}
// r 53693
Value f1937(double q3_18196, Value LT_18087, double j0_18189, double i0_18188, Value n3_18187) { Globals& G = *now_; 
return ({ const Value t31610[] = {element(LT_18087, (j0_18189 + q3_18196)), element(LT_18087, (i0_18188 + q3_18196)), n3_18187}; call(G.mix3_223, undefined, t31610, uint32_t(3)); });
}
// rivers 56124
Value f2017(double n3_19204, Value world_18575, Box* land_18591, Box* PX_18609, Box* PY_18610, Box* WX_18631, Box* f3_18594, Box* dz_18586, Box* RG_18587, Box* ra_18625, Box* rb_18626, Value box10_18574, Box* right_18608, Box* water5_18688, Value seaAt_18685, Box* c2_18573, Box* L3_18630, Box* carX_18604, Box* s2_18596, Box* yh_18606, Box* H0_18603) { Globals& G = *now_; 
if (truthy(get(get(world_18575, NM(78), SITE(22080)), NM(848), SITE(22081)))) {
return undefined;
}
for (Walk t34269(({ const Value t34270 = get(land_18591->v, NM(1412), SITE(22082)); truthy(t34270) ? t34270 : Value(array()); })); t34269.next();) { Value b_19205 = t34269.now();
{
if (less(get(b_19205, NM(451), SITE(22083)), Value(15.0), 0)) {
continue;
}
double lean5_19206 = ((num(({ const Value t34271[] = {Value(double(i32(num(get(b_19205, NM(77), SITE(22084)))) | i32(0.0))), Value(3.0)}; call(G.hash_226, undefined, t34271, uint32_t(2)); })) - 0.5) * 0.9); Value a2_19208 = f2018(n3_19204, b_19205, lean5_19206, land_18591, PX_18609, PY_18610, WX_18631, f3_18594, dz_18586, carX_18604, s2_18596, yh_18606, H0_18603); Value e_19209 = f2018((n3_19204 + 1.0), b_19205, lean5_19206, land_18591, PX_18609, PY_18610, WX_18631, f3_18594, dz_18586, carX_18604, s2_18596, yh_18606, H0_18603); Value far7_19210 = ({ const bool t34272 = (n3_19204 > 0.0); !t34272 ? Value(t34272) : f2018((n3_19204 - 1.0), b_19205, lean5_19206, land_18591, PX_18609, PY_18610, WX_18631, f3_18594, dz_18586, carX_18604, s2_18596, yh_18606, H0_18603); }); Value tip2_19211 = ({ const Value t34279 = ({ const Value t34275 = ({ const Value t34273 = get(element(RG_18587->v, ra_18625->v), NM(655), SITE(22085)); truthy(t34273) ? t34273 : get(element(RG_18587->v, rb_18626->v), NM(655), SITE(22086)); }); truthy(t34275) ? t34275 : Value(less(({ const Value t34274 = get(element(RG_18587->v, ra_18625->v), NM(219), SITE(22087)); truthy(t34274) ? t34274 : Value(0.0); }), Value(0.6), 1)); }); truthy(t34279) ? t34279 : Value(!truthy(({ const Value t34278 = ({ const Value t34276 = far7_19210; !truthy(t34276) ? t34276 : a2_19208; }); !truthy(t34278) ? t34278 : Value(({ Value t34277 = element(a2_19208, 1.0); less(t34277, add(element(far7_19210, 1.0), Value(2.0)), 3); })); }))); });
if (((((!truthy(a2_19208) || !truthy(e_19209)) || ({ Value t34280 = element(e_19209, 1.0); less(t34280, add(element(a2_19208, 1.0), Value(2.0)), 0); })) || ({ double t34282 = ({ Value t34281 = element(a2_19208, 0.0); Jmax(num(t34281), num(element(e_19209, 0.0))); }); (t34282 < (num(get(box10_18574, NM(7), SITE(22088))) - 40.0)); })) || ({ double t34284 = ({ Value t34283 = element(a2_19208, 0.0); Jmin(num(t34283), num(element(e_19209, 0.0))); }); less(Value(t34284), add(right_18608->v, Value(40.0)), 1); }))) {
continue;
}
if (truthy(({ const Value t34286 = water5_18688->v; !truthy(t34286) ? t34286 : Value(f2254(Value((num(({ Value t34285 = get(b_19205, NM(77), SITE(22089)); add(t34285, get(b_19205, NM(75), SITE(22090))); })) / 2.0)), land_18591, world_18575, RG_18587)); }))) {
continue;
}
Value l_19212 = Value(array());
{ double q2_19216 = 0.0;
for (; (q2_19216 <= 8.0); (q2_19216 = (q2_19216 + 1.0))) {
{
double t_19217 = (q2_19216 / 8.0); Value zz_19218 = ({ const Value t34288[] = {element(G.Z3_1696, n3_19204), element(G.Z3_1696, (n3_19204 + 1.0)), Value(t_19217)}; call(G.mix3_223, undefined, t34288, uint32_t(3)); }); double off4_19219 = (((((less(({ const Value t34289[] = {Value(double(i32(num(get(b_19205, NM(77), SITE(22091)))) | i32(0.0))), Value(5.0)}; call(G.hash_226, undefined, t34289, uint32_t(2)); }), Value(0.5), 0) ? 1.0 : (-1.0)) * 22.0) * std::sin((std::log(num(zz_19218)) * 3.4))) * num(f3_18594->v)) / num(zz_19218));
(void)({ const Value t34290 = l_19212; ({ const Value t34291[] = {listed({add(({ const Value t34292[] = {element(a2_19208, 0.0), element(e_19209, 0.0), Value(t_19217)}; call(G.mix3_223, undefined, t34292, uint32_t(3)); }), Value(off4_19219)), ({ const Value t34293[] = {element(a2_19208, 1.0), element(e_19209, 1.0), Value(t_19217)}; call(G.mix3_223, undefined, t34293, uint32_t(3)); }), Value(({ Value t34296 = ({ const Value t34294[] = {element(a2_19208, 2.0), element(e_19209, 2.0), Value(t_19217)}; call(G.mix3_223, undefined, t34294, uint32_t(3)); }); (num(t34296) * num((truthy(tip2_19211) ? ({ const Value t34295[] = {Value(t_19217), Value((-0.02)), Value(0.75)}; call(G.ease_225, undefined, t34295, uint32_t(3)); }) : Value(1.0)))); }))})}; invoke(t34290, NM(2), SITE(22092), t34291, uint32_t(1)); }); });
}
} }
(void)({ const Value t34297 = c2_18573->v; invoke(t34297, NM(159), SITE(22093), nullptr, uint32_t(0)); });
(void)({ const Value t34298 = l_19212; ({ const Value t34299[] = {Value(function(w2019, "", 2, {Value(reinterpret_cast<uint64_t>(c2_18573), 0)}, 2))}; invoke(t34298, NM(21), SITE(22094), t34299, uint32_t(1)); }); });
for (Walk t34300(({ const Value t34301 = l_19212; invoke(t34301, NM(201), SITE(22095), nullptr, uint32_t(0)); })); t34300.next();) { Value p_19222 = t34300.now();
(void)({ const Value t34302 = c2_18573->v; ({ const Value t34303[] = {({ Value t34304 = element(p_19222, 0.0); add(t34304, Value((num(element(p_19222, 2.0)) / 2.0))); }), element(p_19222, 1.0)}; invoke(t34302, NM(165), SITE(22096), t34303, uint32_t(2)); }); });
}
(void)({ const Value t34305 = c2_18573->v; invoke(t34305, NM(164), SITE(22097), nullptr, uint32_t(0)); });
(void)({ Value t34319 = c2_18573->v; ({ const Value t34318 = ({ const Value t34306[] = {(truthy(({ const Value t34312 = WX_18631->v; !truthy(t34312) ? t34312 : Value(less(get(WX_18631->v, NM(1413), SITE(22104)), Value(1.02), 1)); })) ? ({ const Value t34307[] = {({ const Value t34308[] = {get(L3_18630->v, NM(274), SITE(22098)), get(L3_18630->v, NM(48), SITE(22099)), Value(0.2)}; call(G.mixc2_1629, undefined, t34308, uint32_t(3)); }), ({ const Value t34309 = L3_18630->v; ({ const Value t34310[] = {listed({Value(126.0), Value(108.0), Value(80.0)})}; invoke(t34309, NM(267), SITE(22100), t34310, uint32_t(1)); }); }), Value((0.75 * (num(get(WX_18631->v, NM(1413), SITE(22101))) - 1.0)))}; call(G.mixc2_1629, undefined, t34307, uint32_t(3)); }) : ({ const Value t34311[] = {get(L3_18630->v, NM(274), SITE(22102)), get(L3_18630->v, NM(48), SITE(22103)), Value(0.2)}; call(G.mixc2_1629, undefined, t34311, uint32_t(3)); })), Value((0.75 + (0.2 * num(({ const Value t34313[] = {Value((num(({ const Value t34317 = ({ Value t34315; t34315 = ({ const Value t34316 = WX_18631->v; if (t34316.none()) goto L34314; get(t34316, NM(1413), SITE(22105)); }); L34314: t34315; }); truthy(t34317) ? t34317 : Value(1.0); })) - 1.0))}; call(G.clamp4_222, undefined, t34313, uint32_t(1)); })))))}; call(G.css2_1628, undefined, t34306, uint32_t(2)); }); set(t34319, NM(25), t34318, SITE(22106)); t34318; }); });
(void)({ const Value t34320 = c2_18573->v; invoke(t34320, NM(161), SITE(22107), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// grow3 56364
Value f2035(Value i_19351, Value world_18575, Value n3_19334, Value slot_19336, Box* RG_18587, bool close3_19341, Value z_19335, Box* land_18591, Box* blocked_18721, Box* tunnels_18717, Box* stations_18718) { Globals& G = *now_; 
Value r_19352 = ({ const Value t34857[] = {get(world_18575, NM(106), SITE(22442)), add(Value(500.0), n3_19334), i_19351}; call(G.hash_226, undefined, t34857, uint32_t(3)); }); double X_19353 = (num(add(i_19351, Value((0.8 * num(({ const Value t34858[] = {get(world_18575, NM(106), SITE(22443)), add(Value(520.0), n3_19334), i_19351}; call(G.hash_226, undefined, t34858, uint32_t(3)); })))))) * num(slot_19336)); double grove_19354 = ({ double t34861 = (num(({ const Value t34859[] = {get(world_18575, NM(106), SITE(22444)), Value(540.0), Value(((X_19353 / 420.0) + (num(n3_19334) * 7.3)))}; call(G.noise_227, undefined, t34859, uint32_t(3)); })) * 0.5); (t34861 + (num(({ const Value t34860[] = {get(world_18575, NM(106), SITE(22445)), Value(541.0), Value(((X_19353 / 90.0) + (num(n3_19334) * 3.1)))}; call(G.noise_227, undefined, t34860, uint32_t(3)); })) * 0.3)); });
if (less(r_19352, Value(0.99), 1)) {
return null;
}
const Value t34864 = listOf(({ const Value t34862 = world_18575; ({ const Value t34863[] = {Value(X_19353)}; invoke(t34862, NM(400), SITE(22446), t34863, uint32_t(1)); }); })); Value ka_19355 = element(t34864, 0.0); Value kb_19356 = element(t34864, 1.0); Value t_19357 = element(t34864, 2.0); Value mixd_19358 = (truthy(({ const Value t34866 = get(element(RG_18587->v, ka_19355), NM(478), SITE(22447)); truthy(t34866) ? t34866 : get(element(RG_18587->v, kb_19356), NM(478), SITE(22448)); })) ? Value((num(({ const Value t34865[] = {t_19357, Value(0.35), Value(0.5)}; call(G.ease_225, undefined, t34865, uint32_t(3)); })) * 0.5)) : t_19357); Value kind3_19359 = (less(({ const Value t34867[] = {get(world_18575, NM(106), SITE(22449)), add(Value(560.0), n3_19334), i_19351}; call(G.hash_226, undefined, t34867, uint32_t(3)); }), mixd_19358, 0) ? kb_19356 : ka_19355);
Value p_19360 = ({ const Value t34868[] = {get(element(RG_18587->v, ka_19355), NM(219), SITE(22450)), get(element(RG_18587->v, kb_19356), NM(219), SITE(22451)), t_19357}; call(G.mix3_223, undefined, t34868, uint32_t(3)); });
(void)(p_19360 = Value(({ Value t34873 = ({ const Value t34869[] = {({ Value t34870 = p_19360; add(t34870, Value((grove_19354 * (truthy(get(element(RG_18587->v, kind3_19359), NM(478), SITE(22452))) ? 0.25 : (less(p_19360, Value(0.5), 0) ? 0.9 : 0.75))))); })}; call(G.clamp4_222, undefined, t34869, uint32_t(1)); }); (num(t34873) * (close3_19341 ? (less(z_19335, Value(60.0), 0) ? 0.4 : (0.62 + (0.38 * num(({ const Value t34871 = get(element(RG_18587->v, kind3_19359), NM(893), SITE(22453)); truthy(t34871) ? t34871 : Value(0.0); }))))) : (truthy(({ const bool t34872 = less(z_19335, Value(200.0), 1); !t34872 ? Value(t34872) : get(element(RG_18587->v, kind3_19359), NM(1421), SITE(22454)); })) ? 0.55 : 1.0))); })));
if ((less(r_19352, p_19360, 1) || less(r_19352, Value(({ Value t34876 = p_19360; (num(t34876) * num(({ const Value t34874 = land_18591->v; ({ const Value t34875[] = {Value(X_19353), z_19335}; invoke(t34874, NM(371), SITE(22455), t34875, uint32_t(2)); }); }))); })), 1))) {
return null;
}
if (truthy(({ const bool t34879 = less(z_19335, add(f2259(Value(X_19353), world_18575), Value(3.0)), 0); t34879 ? Value(t34879) : ({ const Value t34877 = get(land_18591->v, NM(334), SITE(22456)); ({ const Value t34878[] = {Value(X_19353), z_19335}; invoke(t34877, NM(488), SITE(22457), t34878, uint32_t(2)); }); }); }))) {
return null;
}
Value high4_19361 = Value(false);
Value H6_19362 = element(({ const Value t34880 = land_18591->v; ({ const Value t34881[] = {Value(X_19353), z_19335, add(Value(700.0), n3_19334)}; invoke(t34880, NM(40), SITE(22458), t34881, uint32_t(3)); }); }), 0.0);
if (truthy(({ const Value t34900 = ({ const Value t34894 = ({ const Value t34891 = ({ const Value t34883 = ({ const Value t34882 = get(element(RG_18587->v, ka_19355), NM(459), SITE(22459)); truthy(t34882) ? t34882 : get(element(RG_18587->v, kb_19356), NM(459), SITE(22460)); }); !truthy(t34883) ? t34883 : Value(less(H6_19362, Value((truthy(get(element(RG_18587->v, kind3_19359), NM(1292), SITE(22461))) ? 0.8 : 4.0)), 0)); }); truthy(t34891) ? t34891 : ({ const Value t34890 = ({ Value t34885; t34885 = ({ const Value t34887 = ({ const Value t34886 = get(element(RG_18587->v, ka_19355), NM(421), SITE(22462)); truthy(t34886) ? t34886 : get(element(RG_18587->v, kb_19356), NM(421), SITE(22463)); }); if (t34887.none()) goto L34884; get(t34887, NM(422), SITE(22464)); }); L34884: t34885; }); !truthy(t34890) ? t34890 : Value(less(H6_19362, ({ Value t34889 = get(({ const Value t34888 = get(element(RG_18587->v, ka_19355), NM(421), SITE(22465)); truthy(t34888) ? t34888 : get(element(RG_18587->v, kb_19356), NM(421), SITE(22466)); }), NM(422), SITE(22467)); add(t34889, Value((truthy(get(element(RG_18587->v, kind3_19359), NM(1292), SITE(22468))) ? 0.6 : 1.0))); }), 0)); }); }); truthy(t34894) ? t34894 : ({ const Value t34893 = ({ const Value t34892 = get(element(RG_18587->v, kind3_19359), NM(178), SITE(22469)); !truthy(t34892) ? t34892 : Value(less(z_19335, element(get(element(RG_18587->v, kind3_19359), NM(178), SITE(22470)), 0.0), 3)); }); !truthy(t34893) ? t34893 : Value(less(z_19335, element(get(element(RG_18587->v, kind3_19359), NM(178), SITE(22471)), 1.0), 2)); }); }); truthy(t34900) ? t34900 : ({ const Value t34899 = ({ const Value t34897 = get(element(RG_18587->v, kind3_19359), NM(1422), SITE(22472)); !truthy(t34897) ? t34897 : Value(less(H6_19362, ({ Value t34896 = get(element(RG_18587->v, kind3_19359), NM(1422), SITE(22473)); add(t34896, Value((90.0 * num(({ const Value t34895[] = {get(world_18575, NM(106), SITE(22474)), Value(546.0), Value((X_19353 / 260.0))}; call(G.noise_227, undefined, t34895, uint32_t(3)); }))))); }), 1)); }); !truthy(t34899) ? t34899 : Value(!truthy((high4_19361 = ({ const Value t34898 = get(element(RG_18587->v, kind3_19359), NM(1423), SITE(22475)); !truthy(t34898) ? t34898 : Value(less(r_19352, Value(0.22), 0)); })))); }); }))) {
return null;
}
if ((((!truthy(high4_19361) && !truthy(get(element(RG_18587->v, kind3_19359), NM(1422), SITE(22476)))) && less(H6_19362, Value(1850.0), 1)) && ({ Value t34903 = ({ const Value t34901[] = {get(world_18575, NM(106), SITE(22477)), Value(581.0), i_19351}; call(G.hash_226, undefined, t34901, uint32_t(3)); }); less(t34903, ({ const Value t34902[] = {H6_19362, Value(1800.0), Value(2150.0)}; call(G.ease_225, undefined, t34902, uint32_t(3)); }), 0); }))) {
return null;
}
if ((less(({ const Value t34904 = land_18591->v; ({ const Value t34905[] = {Value(X_19353), z_19335}; invoke(t34904, NM(306), SITE(22478), t34905, uint32_t(2)); }); }), Value(3.0), 1) && less(z_19335, Value(300.0), 0))) {
return null;
}
if (truthy(({ const bool t34907 = less(z_19335, Value(62.0), 0); !t34907 ? Value(t34907) : ({ const Value t34906 = get(element(RG_18587->v, ka_19355), NM(99), SITE(22479)); truthy(t34906) ? t34906 : get(element(RG_18587->v, kb_19356), NM(99), SITE(22480)); }); }))) {
return null;
}
if (truthy(({ const bool t34911 = less(z_19335, Value(130.0), 0); !t34911 ? Value(t34911) : ({ const bool t34910 = f2267(Value(X_19353), tunnels_18717, stations_18718); t34910 ? Value(t34910) : lengthOf(({ const Value t34908 = world_18575; ({ const Value t34909[] = {Value((X_19353 - 6.0)), Value((X_19353 + 6.0)), TX(196)}; invoke(t34908, NM(74), SITE(22481), t34909, uint32_t(3)); }); }), SITE(22482)); }); }))) {
return null;
}
Value name3_19363 = (truthy(high4_19361) ? listed({TX(110), Value(0.6), Value(2.4)}) : ({ const Value t34912 = element(RG_18587->v, kind3_19359); ({ const Value t34913[] = {({ const Value t34914[] = {get(world_18575, NM(106), SITE(22483)), add(Value(585.0), n3_19334), i_19351}; call(G.hash_226, undefined, t34914, uint32_t(3)); }), (truthy(get(element(RG_18587->v, kind3_19359), NM(478), SITE(22485))) ? ({ const Value t34915[] = {get(world_18575, NM(106), SITE(22484)), Value(545.0), Value((X_19353 / 70000.0))}; call(G.noise_227, undefined, t34915, uint32_t(3)); }) : Value(0.0)), H6_19362}; invoke(t34912, NM(892), SITE(22486), t34913, uint32_t(3)); }); })); const Value t34916 = listOf(name3_19363); Value name_19364 = element(t34916, 0.0); Value lo_19365 = element(t34916, 1.0); Value hi__19366 = element(t34916, 2.0);
return made(SHAPE(388), {Value(X_19353), H6_19362, name_19364, Value(({ double t34919 = (num(({ const Value t34917[] = {lo_19365, hi__19366, ({ const Value t34918[] = {get(world_18575, NM(106), SITE(22487)), Value(595.0), i_19351}; call(G.hash_226, undefined, t34918, uint32_t(3)); })}; call(G.mix3_223, undefined, t34917, uint32_t(3)); })) * (close3_19341 ? 0.72 : 1.0)); (t34919 * ((less(H6_19362, Value(1500.0), 1) && !equal(name_19364, TX(110))) ? 0.7 : 1.0)); })), ({ const Value t34920[] = {get(world_18575, NM(106), SITE(22488)), Value(590.0), i_19351}; call(G.hash_226, undefined, t34920, uint32_t(3)); }), Value(double(i32((num(({ const Value t34921[] = {get(world_18575, NM(106), SITE(22489)), Value(596.0), i_19351}; call(G.hash_226, undefined, t34921, uint32_t(3)); })) * 3.0)) | i32(0.0))), Value(0.0), H6_19362});
}
Value w2035(const Call& c) { (void)c; const Value world_18575 = c.fn->held_()[0]; const Value n3_19334 = c.fn->held_()[1]; const Value slot_19336 = c.fn->held_()[2]; Box* RG_18587 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const bool close3_19341 = truthy(c.fn->held_()[4]); const Value z_19335 = c.fn->held_()[5]; Box* land_18591 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* blocked_18721 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* tunnels_18717 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* stations_18718 = reinterpret_cast<Box*>(c.fn->held_()[9].b); return Value(f2035(c[0], world_18575, n3_19334, slot_19336, RG_18587, close3_19341, z_19335, land_18591, blocked_18721, tunnels_18717, stations_18718)); }
// function 56470
Value w2040(const Call& c) { Globals& G = *now_; (void)c;   const Value l_19392 = c.fn->held_()[0]; Box* WX_18631 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value name_19393 = c.fn->held_()[2]; Box* c2_18573 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const double blur3_19340 = num(c.fn->held_()[4]);  Value i_19416 = c[0]; 
if (truthy(get(element(l_19392, i_19416), NM(621), SITE(22500)))) {
{
if (truthy(WX_18631->v)) {
(void)(G.BEND_1741 = ({ const Value t34941 = WX_18631->v; ({ const Value t34942[] = {element(l_19392, add(i_19416, Value(1.0))), element(l_19392, add(i_19416, Value(4.0))), name_19393}; invoke(t34941, NM(438), SITE(22501), t34942, uint32_t(3)); }); }));
}
for (Walk t34943(get(element(l_19392, i_19416), NM(621), SITE(22502))); t34943.next();) { Value q2_19417 = t34943.now();
(void)({ const Value t34944[] = {c2_18573->v, q2_19417, element(l_19392, add(i_19416, Value(1.0))), element(l_19392, add(i_19416, Value(2.0))), element(l_19392, add(i_19416, Value(3.0))), Value((1.0 + (blur3_19340 / ((num(element(l_19392, add(i_19416, Value(3.0)))) * 0.5) + 4.0))))}; call(G.poly_1742, undefined, t34944, uint32_t(6)); });
}
}
}
return undefined;
}
// function 56591
Value w2055(const Call& c) { (void)c;   const double k2_19444 = num(c.fn->held_()[0]);  Value w2_19497 = c[0]; 
return element(get(w2_19497, NM(204), SITE(22559)), k2_19444);
}
// function 57182
Value w2083(const Call& c) { (void)c;     Value q2_19756 = c[0]; Value r_19757 = c[1]; 
return add(q2_19756, element(r_19757, 1.0));
}
// ride5 58429
Value f2176(Value o_20385, Value z_20386, Value H6_20387, Value world_18575, Box* f3_18594, Box* dz_18586, Box* PX_18609, Value box10_18574, Box* right_18608, Box* PY_18610, Box* vel_18582, Box* headlamp_18825, Box* glare_18647, Box* thick_18649, Box* c2_18573, Box* L3_18630, Box* time_18588, Box* own8_18581, Box* mo_18580, Box* veh_18823, Box* carX_18604, Box* s2_18596, Box* yh_18606, Box* H0_18603, Box* need3_18638, Box* bore2_18637, Box* SOFT8_18633, Box* onGround_18636, Value st4_18576, Box* keep4_18683, Box* big3_18676, Box* turn5_18590, Box* sunX_18615, Box* view10_18611, Box* along3_18784, Box* inTunnel_18689, Box* land_18591, Box* v_18583, Box* k_18593, Box* bot_18607, Box* X02_18707, Box* X12_18708, Box* line8_18668, Box* pale2_18667, Box* white2_18624, Box* here3_18601, Box* here__18628, Box* sky2_18612, Box* lamps3_18643, Box* lampK_18640, Box* win3_18652, Box* hour_18648, Box* dew_18675, Box* doy_18619, Box* sunEl_18613, Box* bare6_18621, Box* autumn2_18620, Box* snow2_18622, Box* ra_18625, Box* rb_18626, Box* rt_18627, Box* RG_18587, Box* now4_18654, Box* len2_18592, Box* water5_18688, Box* seaNow_18697, Box* FARS2_18702, Box* motor_18703, Box* tone3_18672, Box* across2_18743, Box* airy2_18670, Box* frost_18662, Box* dry6_18663, Box* ground5_18665, Box* rock3_18666, Box* smear_18673, Box* ride5_18821, Box* folk3_18777, Box* lives_18773, Box* herd_18781, Box* animal_18779, Box* stroll2_18778, Box* looks_18776, Box* dust2_18782, Box* blinkOn_18783, Box* near13_18715, Box* clearOf_18722, Box* kit__18679, Box* eye4_18602, Box* note2_18677, Box* rests_18577, Box* facing_18617, Box* w_18578) { Globals& G = *now_; if (missing(H6_20387)) H6_20387 = get(world_18575, NM(40), SITE(24094)); 
double m3_20388 = (num(f3_18594->v) / num(add(z_20386, dz_18586->v))); Value x_20389 = f2216(get(o_20385, NM(77), SITE(24095)), z_20386, carX_18604, s2_18596, f3_18594, dz_18586); double W8_20390 = (num(get(o_20385, NM(58), SITE(24096))) * m3_20388);
if ((less(x_20389, Value(({ Value t37689 = get(box10_18574, NM(7), SITE(24097)); (num(t37689) - (truthy(get(o_20385, NM(578), SITE(24098))) ? (9.0 * m3_20388) : W8_20390)); })), 0) || less(x_20389, add(right_18608->v, Value((truthy(get(o_20385, NM(578), SITE(24099))) ? (9.0 * m3_20388) : W8_20390))), 1))) {
return undefined;
}
double y_20391 = f2217(({ const Value t37690[] = {get(o_20385, NM(77), SITE(24100))}; call(H6_20387, undefined, t37690, uint32_t(1)); }), z_20386, yh_18606, H0_18603, f3_18594, dz_18586); double rel_20392 = ((std::fabs((num(vel_18582->v) - ({ Value t37691 = get(o_20385, NM(114), SITE(24101)); (num(t37691) * num(get(o_20385, NM(167), SITE(24102)))); }))) * 0.012) * m3_20388); double a2_20393 = (1.0 / (1.0 + (rel_20392 / 30.0))); Value beam2_20394 = ((f2226(o_20385) || (less(get(o_20385, NM(122), SITE(24103)), Value(2.0), 1) && !truthy(get(o_20385, NM(928), SITE(24104))))) ? Value(0.0) : f2227(o_20385, L3_18630, world_18575, need3_18638));
if (less(beam2_20394, Value(0.01), 1)) {
(void)({ Value t37696 = add(x_20389, Value(((({ Value t37692 = get(o_20385, NM(114), SITE(24105)); (num(t37692) * num(get(o_20385, NM(58), SITE(24106)))); }) * 0.48) * m3_20388))); Value t37697 = get(o_20385, NM(114), SITE(24107)); double t37698 = (({ double t37693 = (0.035 * (0.1 + (0.9 * num(glare_18647->v)))); (t37693 + (0.26 * num(thick_18649->v))); }) * num(beam2_20394)); f2191(t37696, Value(y_20391), Value(m3_20388), t37697, Value(t37698), Value(20.0), z_20386, ({ Value t37695 = get(o_20385, NM(77), SITE(24108)); add(t37695, Value((({ Value t37694 = get(o_20385, NM(114), SITE(24109)); (num(t37694) * num(get(o_20385, NM(58), SITE(24110)))); }) * 0.48))); }), H6_20387, world_18575, PY_18610, yh_18606, H0_18603, f3_18594, dz_18586, c2_18573); });
}
(void)f2171(x_20389, y_20391, W8_20390, z_20386, get(o_20385, NM(114), SITE(24111)), f3_18594, dz_18586, world_18575, L3_18630, bore2_18637, SOFT8_18633, onGround_18636, s2_18596, carX_18604, PX_18609, PY_18610, c2_18573, yh_18606, H0_18603);
(void)({ Value t37703 = c2_18573->v; double t37704 = std::atan((({ Value t37701 = ({ const Value t37699[] = {add(get(o_20385, NM(77), SITE(24112)), Value(1.0))}; call(H6_20387, undefined, t37699, uint32_t(1)); }); (num(t37701) - num(({ const Value t37700[] = {Value((num(get(o_20385, NM(77), SITE(24113))) - 1.0))}; call(H6_20387, undefined, t37700, uint32_t(1)); }))); }) / 2.0)); Value t37705 = get(L3_18630->v, NM(203), SITE(24114)); f490(t37703, o_20385, x_20389, y_20391, m3_20388, t37704, t37705, time_18588->v, ((less(get(o_20385, NM(114), SITE(24115)), Value(0.0), 1) && less(get(o_20385, NM(77), SITE(24116)), own8_18581->v, 1)) && ({ Value t37702 = get(o_20385, NM(77), SITE(24117)); less(t37702, add(own8_18581->v, Value(50.0)), 0); }))); });
(void)({ Value t37707; t37707 = ({ const Value t37708 = mo_18580->v; if (t37708.none()) goto L37706; ({ const Value t37709[] = {f2238(st4_18576, keep4_18683, big3_18676, turn5_18590, sunX_18615, view10_18611, along3_18784, inTunnel_18689, c2_18573, box10_18574, right_18608, world_18575, land_18591, s2_18596, v_18583, vel_18582, f3_18594, k_18593, dz_18586, PX_18609, PY_18610, H0_18603, yh_18606, bot_18607, X02_18707, X12_18708, L3_18630, line8_18668, pale2_18667, white2_18624, here3_18601, here__18628, time_18588, sky2_18612, lamps3_18643, lampK_18640, glare_18647, thick_18649, win3_18652, hour_18648, dew_18675, doy_18619, sunEl_18613, bare6_18621, autumn2_18620, snow2_18622, ra_18625, rb_18626, rt_18627, RG_18587, now4_18654, own8_18581, len2_18592, water5_18688, seaNow_18697, FARS2_18702, motor_18703, tone3_18672, across2_18743, airy2_18670, frost_18662, dry6_18663, ground5_18665, rock3_18666, smear_18673, ride5_18821, veh_18823, folk3_18777, lives_18773, herd_18781, animal_18779, stroll2_18778, looks_18776, dust2_18782, blinkOn_18783, headlamp_18825, near13_18715, clearOf_18722, kit__18679), o_20385, x_20389, Value(y_20391), Value(m3_20388), Value(less(beam2_20394, Value(0.3), 1))}; invoke(t37708, NM(1457), SITE(24118), t37709, uint32_t(6)); }); }); L37706: t37707; });
(void)({ Value t37711; t37711 = ({ const Value t37712 = get(world_18575, NM(78), SITE(24119)); const Value t37713 = get(t37712, NM(1458), SITE(24120)); if (t37713.none()) goto L37710; ({ const Value t37714[] = {f2238(st4_18576, keep4_18683, big3_18676, turn5_18590, sunX_18615, view10_18611, along3_18784, inTunnel_18689, c2_18573, box10_18574, right_18608, world_18575, land_18591, s2_18596, v_18583, vel_18582, f3_18594, k_18593, dz_18586, PX_18609, PY_18610, H0_18603, yh_18606, bot_18607, X02_18707, X12_18708, L3_18630, line8_18668, pale2_18667, white2_18624, here3_18601, here__18628, time_18588, sky2_18612, lamps3_18643, lampK_18640, glare_18647, thick_18649, win3_18652, hour_18648, dew_18675, doy_18619, sunEl_18613, bare6_18621, autumn2_18620, snow2_18622, ra_18625, rb_18626, rt_18627, RG_18587, now4_18654, own8_18581, len2_18592, water5_18688, seaNow_18697, FARS2_18702, motor_18703, tone3_18672, across2_18743, airy2_18670, frost_18662, dry6_18663, ground5_18665, rock3_18666, smear_18673, ride5_18821, veh_18823, folk3_18777, lives_18773, herd_18781, animal_18779, stroll2_18778, looks_18776, dust2_18782, blinkOn_18783, headlamp_18825, near13_18715, clearOf_18722, kit__18679), o_20385, x_20389, Value(y_20391), Value(m3_20388), z_20386}; call(t37713, t37712, t37714, uint32_t(6)); }); }); L37710: t37711; });
if ((std::fabs(num(({ const Value t37715 = get(o_20385, NM(1192), SITE(24121)); truthy(t37715) ? t37715 : Value(0.0); }))) > 0.3)) {
{
(void)({ const Value t37716 = c2_18573->v; invoke(t37716, NM(31), SITE(24122), nullptr, uint32_t(0)); });
(void)({ Value t37717 = get(o_20385, NM(114), SITE(24123)); Value t37718 = get(o_20385, NM(1192), SITE(24124)); Value t37719 = get(o_20385, NM(167), SITE(24125)); f2175(t37717, t37718, t37719, x_20389, y_20391, get(o_20385, NM(58), SITE(24126)), c2_18573, eye4_18602); });
(void)f2178(o_20385, z_20386, H6_20387, Value(less(beam2_20394, Value(0.5), 1)), note2_18677, c2_18573, rests_18577, f3_18594, dz_18586, world_18575, tone3_18672, L3_18630, airy2_18670, pale2_18667, time_18588, PX_18609, PY_18610, mo_18580, need3_18638, carX_18604, s2_18596, yh_18606, H0_18603, facing_18617, sunX_18615, w_18578, near13_18715, st4_18576, keep4_18683, big3_18676, turn5_18590, view10_18611, along3_18784, inTunnel_18689, box10_18574, right_18608, land_18591, v_18583, vel_18582, k_18593, bot_18607, X02_18707, X12_18708, line8_18668, white2_18624, here3_18601, here__18628, sky2_18612, lamps3_18643, lampK_18640, glare_18647, thick_18649, win3_18652, hour_18648, dew_18675, doy_18619, sunEl_18613, bare6_18621, autumn2_18620, snow2_18622, ra_18625, rb_18626, rt_18627, RG_18587, now4_18654, own8_18581, len2_18592, water5_18688, seaNow_18697, FARS2_18702, motor_18703, across2_18743, frost_18662, dry6_18663, ground5_18665, rock3_18666, smear_18673, ride5_18821, veh_18823, folk3_18777, lives_18773, herd_18781, animal_18779, stroll2_18778, looks_18776, dust2_18782, blinkOn_18783, headlamp_18825, clearOf_18722, kit__18679);
(void)({ const Value t37720 = c2_18573->v; invoke(t37720, NM(38), SITE(24127), nullptr, uint32_t(0)); });
}
} else {
(void)f2178(o_20385, z_20386, H6_20387, Value(less(beam2_20394, Value(0.5), 1)), note2_18677, c2_18573, rests_18577, f3_18594, dz_18586, world_18575, tone3_18672, L3_18630, airy2_18670, pale2_18667, time_18588, PX_18609, PY_18610, mo_18580, need3_18638, carX_18604, s2_18596, yh_18606, H0_18603, facing_18617, sunX_18615, w_18578, near13_18715, st4_18576, keep4_18683, big3_18676, turn5_18590, view10_18611, along3_18784, inTunnel_18689, box10_18574, right_18608, land_18591, v_18583, vel_18582, k_18593, bot_18607, X02_18707, X12_18708, line8_18668, white2_18624, here3_18601, here__18628, sky2_18612, lamps3_18643, lampK_18640, glare_18647, thick_18649, win3_18652, hour_18648, dew_18675, doy_18619, sunEl_18613, bare6_18621, autumn2_18620, snow2_18622, ra_18625, rb_18626, rt_18627, RG_18587, now4_18654, own8_18581, len2_18592, water5_18688, seaNow_18697, FARS2_18702, motor_18703, across2_18743, frost_18662, dry6_18663, ground5_18665, rock3_18666, smear_18673, ride5_18821, veh_18823, folk3_18777, lives_18773, herd_18781, animal_18779, stroll2_18778, looks_18776, dust2_18782, blinkOn_18783, headlamp_18825, clearOf_18722, kit__18679);
}
if (less(beam2_20394, Value(0.01), 1)) {
(void)({ Value t37723 = f2238(st4_18576, keep4_18683, big3_18676, turn5_18590, sunX_18615, view10_18611, along3_18784, inTunnel_18689, c2_18573, box10_18574, right_18608, world_18575, land_18591, s2_18596, v_18583, vel_18582, f3_18594, k_18593, dz_18586, PX_18609, PY_18610, H0_18603, yh_18606, bot_18607, X02_18707, X12_18708, L3_18630, line8_18668, pale2_18667, white2_18624, here3_18601, here__18628, time_18588, sky2_18612, lamps3_18643, lampK_18640, glare_18647, thick_18649, win3_18652, hour_18648, dew_18675, doy_18619, sunEl_18613, bare6_18621, autumn2_18620, snow2_18622, ra_18625, rb_18626, rt_18627, RG_18587, now4_18654, own8_18581, len2_18592, water5_18688, seaNow_18697, FARS2_18702, motor_18703, tone3_18672, across2_18743, airy2_18670, frost_18662, dry6_18663, ground5_18665, rock3_18666, smear_18673, ride5_18821, veh_18823, folk3_18777, lives_18773, herd_18781, animal_18779, stroll2_18778, looks_18776, dust2_18782, blinkOn_18783, headlamp_18825, near13_18715, clearOf_18722, kit__18679); Value t37724 = add(x_20389, Value(((({ Value t37721 = get(o_20385, NM(114), SITE(24128)); (num(t37721) * num(get(o_20385, NM(58), SITE(24129)))); }) * 0.47) * m3_20388))); Value t37725 = G.LAMP2_1704; f1964(t37723, t37724, (y_20391 - (0.66 * m3_20388)), (4.2 * m3_20388), t37725, ({ double t37722 = (0.8 * num(beam2_20394)); (t37722 * (0.2 + (0.8 * num(glare_18647->v)))); })); });
}
if ((rel_20392 > 7.0)) {
{
(void)({ Value t37733 = c2_18573->v; ({ const Value t37732 = ({ const Value t37726[] = {({ const Value t37727[] = {({ const Value t37728 = L3_18630->v; ({ const Value t37729[] = {({ const Value t37730[] = {({ const Value t37731 = get(o_20385, NM(267), SITE(24130)); truthy(t37731) ? t37731 : TX(1848); })}; call(G.hex3_1627, undefined, t37730, uint32_t(1)); })}; invoke(t37728, NM(267), SITE(24131), t37729, uint32_t(1)); }); }), get(L3_18630->v, NM(274), SITE(24132)), Value(0.35)}; call(G.mixc2_1629, undefined, t37727, uint32_t(3)); }), Value((0.3 * (1.0 - a2_20393)))}; call(G.css2_1628, undefined, t37726, uint32_t(2)); }); set(t37733, NM(158), t37732, SITE(24133)); t37732; }); });
(void)({ const double t37734 = 1.0; set(c2_18573->v, NM(162), Value(t37734), SITE(24134)); t37734; });
(void)({ const Value t37735 = c2_18573->v; invoke(t37735, NM(159), SITE(24135), nullptr, uint32_t(0)); });
for (Walk t37736(listed({Value(0.35), Value(0.8)})); t37736.next();) { Value e_20395 = t37736.now();
{
(void)({ const Value t37737 = c2_18573->v; ({ const Value t37738[] = {Value(((num(x_20389) - (W8_20390 / 2.0)) - rel_20392)), Value((y_20391 - (num(e_20395) * m3_20388)))}; invoke(t37737, NM(166), SITE(24136), t37738, uint32_t(2)); }); });
(void)({ const Value t37739 = c2_18573->v; ({ const Value t37740[] = {Value((num(x_20389) - (W8_20390 / 2.0))), Value((y_20391 - (num(e_20395) * m3_20388)))}; invoke(t37739, NM(165), SITE(24137), t37740, uint32_t(2)); }); });
(void)({ const Value t37741 = c2_18573->v; ({ const Value t37742[] = {add(x_20389, Value((W8_20390 / 2.0))), Value((y_20391 - (num(e_20395) * m3_20388)))}; invoke(t37741, NM(166), SITE(24138), t37742, uint32_t(2)); }); });
(void)({ const Value t37743 = c2_18573->v; ({ const Value t37744[] = {add(add(x_20389, Value((W8_20390 / 2.0))), Value(rel_20392)), Value((y_20391 - (num(e_20395) * m3_20388)))}; invoke(t37743, NM(165), SITE(24139), t37744, uint32_t(2)); }); });
}
}
(void)({ const Value t37745 = c2_18573->v; invoke(t37745, NM(163), SITE(24140), nullptr, uint32_t(0)); });
}
}
return undefined;
}
Value w2176(const Call& c) { (void)c; const Value world_18575 = c.fn->held_()[0]; Box* f3_18594 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* dz_18586 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* PX_18609 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value box10_18574 = c.fn->held_()[4]; Box* right_18608 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* PY_18610 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* vel_18582 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* headlamp_18825 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* glare_18647 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* thick_18649 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* c2_18573 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* L3_18630 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* time_18588 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* own8_18581 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* mo_18580 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* veh_18823 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* carX_18604 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* s2_18596 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* yh_18606 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* H0_18603 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* need3_18638 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* bore2_18637 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* SOFT8_18633 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* onGround_18636 = reinterpret_cast<Box*>(c.fn->held_()[24].b); const Value st4_18576 = c.fn->held_()[25]; Box* keep4_18683 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* big3_18676 = reinterpret_cast<Box*>(c.fn->held_()[27].b); Box* turn5_18590 = reinterpret_cast<Box*>(c.fn->held_()[28].b); Box* sunX_18615 = reinterpret_cast<Box*>(c.fn->held_()[29].b); Box* view10_18611 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* along3_18784 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* inTunnel_18689 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* land_18591 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* v_18583 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* k_18593 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* bot_18607 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* X02_18707 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* X12_18708 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* line8_18668 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* pale2_18667 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* white2_18624 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* here3_18601 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* here__18628 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* sky2_18612 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* lamps3_18643 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* lampK_18640 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* win3_18652 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* hour_18648 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* dew_18675 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* doy_18619 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* sunEl_18613 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* bare6_18621 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* autumn2_18620 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* snow2_18622 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* ra_18625 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* rb_18626 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* rt_18627 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* RG_18587 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* now4_18654 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* len2_18592 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* water5_18688 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* seaNow_18697 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* FARS2_18702 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* motor_18703 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* tone3_18672 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* across2_18743 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* airy2_18670 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* frost_18662 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* dry6_18663 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* ground5_18665 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* rock3_18666 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* smear_18673 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* ride5_18821 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* folk3_18777 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* lives_18773 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* herd_18781 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* animal_18779 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* stroll2_18778 = reinterpret_cast<Box*>(c.fn->held_()[78].b); Box* looks_18776 = reinterpret_cast<Box*>(c.fn->held_()[79].b); Box* dust2_18782 = reinterpret_cast<Box*>(c.fn->held_()[80].b); Box* blinkOn_18783 = reinterpret_cast<Box*>(c.fn->held_()[81].b); Box* near13_18715 = reinterpret_cast<Box*>(c.fn->held_()[82].b); Box* clearOf_18722 = reinterpret_cast<Box*>(c.fn->held_()[83].b); Box* kit__18679 = reinterpret_cast<Box*>(c.fn->held_()[84].b); Box* eye4_18602 = reinterpret_cast<Box*>(c.fn->held_()[85].b); Box* note2_18677 = reinterpret_cast<Box*>(c.fn->held_()[86].b); Box* rests_18577 = reinterpret_cast<Box*>(c.fn->held_()[87].b); Box* facing_18617 = reinterpret_cast<Box*>(c.fn->held_()[88].b); Box* w_18578 = reinterpret_cast<Box*>(c.fn->held_()[89].b); return Value(f2176(c[0], c[1], c[2], world_18575, f3_18594, dz_18586, PX_18609, box10_18574, right_18608, PY_18610, vel_18582, headlamp_18825, glare_18647, thick_18649, c2_18573, L3_18630, time_18588, own8_18581, mo_18580, veh_18823, carX_18604, s2_18596, yh_18606, H0_18603, need3_18638, bore2_18637, SOFT8_18633, onGround_18636, st4_18576, keep4_18683, big3_18676, turn5_18590, sunX_18615, view10_18611, along3_18784, inTunnel_18689, land_18591, v_18583, k_18593, bot_18607, X02_18707, X12_18708, line8_18668, pale2_18667, white2_18624, here3_18601, here__18628, sky2_18612, lamps3_18643, lampK_18640, win3_18652, hour_18648, dew_18675, doy_18619, sunEl_18613, bare6_18621, autumn2_18620, snow2_18622, ra_18625, rb_18626, rt_18627, RG_18587, now4_18654, len2_18592, water5_18688, seaNow_18697, FARS2_18702, motor_18703, tone3_18672, across2_18743, airy2_18670, frost_18662, dry6_18663, ground5_18665, rock3_18666, smear_18673, ride5_18821, folk3_18777, lives_18773, herd_18781, animal_18779, stroll2_18778, looks_18776, dust2_18782, blinkOn_18783, near13_18715, clearOf_18722, kit__18679, eye4_18602, note2_18677, rests_18577, facing_18617, w_18578)); }
// function 69296
Value w2586(const Call& c) { (void)c;   const Value X_22882 = c.fn->held_()[0];  Value q3_22883 = c[0]; 
return Value(((equal(get(q3_22883, NM(56), SITE(27274)), TX(172)) && less(get(q3_22883, NM(108), SITE(27275)), Value(100.0), 0)) && (std::fabs((num(get(q3_22883, NM(77), SITE(27276))) - num(X_22882))) < 50.0)));
}
// function 70008
Value w2597(const Call& c) { (void)c;   const Value x_22919 = c.fn->held_()[0]; const Value H6_22926 = c.fn->held_()[1]; const double e_22927 = num(c.fn->held_()[2]); const double y_22928 = num(c.fn->held_()[3]); const Value h4_22921 = c.fn->held_()[4];  Value a2_22936 = c[0]; 
return listed({listed({add(x_22919, Value((num(a2_22936) * 0.12))), Value((num(H6_22926) - 0.1))}), listed({add(x_22919, Value(((num(a2_22936) * e_22927) * 0.6))), Value((y_22928 + ((num(H6_22926) - num(h4_22921)) * 0.34)))}), listed({add(x_22919, Value((num(a2_22936) * e_22927))), Value(y_22928)})});
}
// plant3 70078
Value f2608(Value K_22993, Value name_22994, Value X_22995, Value z_22996, Value h4_22997, Value i_22998, Value mat5_22999, Value wood4_23000, Value y_23001) { Globals& G = *now_; 
Value l_23002 = element(get(K_22993, NM(275), SITE(27388)), name_22994); Value g_23003 = ({ Value t42931; t42931 = ({ const Value t42932 = l_23002; if (t42932.none()) goto L42930; element(t42932, Jmod(std::floor(num(i_22998)), num(lengthOf(l_23002, SITE(27389))))); }); L42930: t42931; });
if (!truthy(g_23003)) {
return undefined;
}
Value was_23004 = ({ const Value t42933[] = {Value(true)}; call(G.still2_390, undefined, t42933, uint32_t(1)); }); const Value t42934 = K_22993; needObject(t42934); Value c2_23005 = get(t42934, NM(128), SITE(27390)); Value x_23006 = ({ const Value t42935 = K_22993; ({ const Value t42936[] = {X_22995, z_22996}; invoke(t42935, NM(296), SITE(27391), t42936, uint32_t(2)); }); }); double m3_23007 = (({ Value t42937 = get(K_22993, NM(181), SITE(27392)); (num(t42937) / num(add(z_22996, get(K_22993, NM(285), SITE(27393))))); }) * num(h4_22997)); Value Y_23008 = ({ const Value t42939 = y_23001; !t42939.none() ? t42939 : ({ const Value t42938[] = {K_22993, X_22995, z_22996}; call(G.floor5_2154, undefined, t42938, uint32_t(3)); }); });
if (truthy(get(g_23003, NM(621), SITE(27394)))) {
{
(void)({ const Value t42940 = c2_23005; invoke(t42940, NM(159), SITE(27395), nullptr, uint32_t(0)); });
for (Walk t42941(get(g_23003, NM(621), SITE(27396))); t42941.next();) { Value q2_23009 = t42941.now();
(void)({ const Value t42942 = K_22993; ({ const Value t42943[] = {c2_23005, q2_23009, x_23006, Y_23008, Value(m3_23007)}; invoke(t42942, NM(278), SITE(27397), t42943, uint32_t(5)); }); });
}
(void)({ const Value t42947 = ({ const Value t42944[] = {({ const Value t42946 = ({ const Value t42945 = wood4_23000; truthy(t42945) ? t42945 : element(get(get(get(K_22993, NM(119), SITE(27398)), NM(78), SITE(27399)), NM(898), SITE(27400)), name_22994); }); truthy(t42946) ? t42946 : listed({Value(92.0), Value(76.0), Value(62.0)}); })}; call(mat5_22999, undefined, t42944, uint32_t(1)); }); set(c2_23005, NM(25), t42947, SITE(27401)); t42947; });
(void)({ const Value t42948 = c2_23005; invoke(t42948, NM(161), SITE(27402), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t42949 = c2_23005; invoke(t42949, NM(159), SITE(27403), nullptr, uint32_t(0)); });
(void)({ const Value t42950[] = {c2_23005, x_23006, Y_23008, Value(m3_23007), g_23003}; call(G.grown_391, undefined, t42950, uint32_t(5)); });
(void)({ const Value t42951 = K_22993; ({ const Value t42952[] = {c2_23005, g_23003, x_23006, Y_23008, Value(m3_23007)}; invoke(t42951, NM(278), SITE(27404), t42952, uint32_t(5)); }); });
(void)({ const Value t42953 = get(K_22993, NM(239), SITE(27405)); set(c2_23005, NM(158), t42953, SITE(27406)); t42953; });
(void)({ const double t42954 = 1.4; set(c2_23005, NM(162), Value(t42954), SITE(27407)); t42954; });
(void)({ const Value t42955 = c2_23005; invoke(t42955, NM(31), SITE(27408), nullptr, uint32_t(0)); });
(void)({ const Value t42956 = c2_23005; const Value t42958 = get(t42956, NM(45), SITE(27409)); const double t42959 = (num(t42958) * 0.5); set(t42956, NM(45), Value(t42959), SITE(27410)); t42959; });
(void)({ const Value t42960 = c2_23005; invoke(t42960, NM(163), SITE(27411), nullptr, uint32_t(0)); });
(void)({ const Value t42961 = c2_23005; invoke(t42961, NM(38), SITE(27412), nullptr, uint32_t(0)); });
(void)({ const Value t42964 = ({ const Value t42962[] = {({ const Value t42963 = element(get(get(get(K_22993, NM(119), SITE(27413)), NM(78), SITE(27414)), NM(851), SITE(27415)), name_22994); truthy(t42963) ? t42963 : listed({Value(111.0), Value(119.0), Value(78.0)}); })}; call(mat5_22999, undefined, t42962, uint32_t(1)); }); set(c2_23005, NM(25), t42964, SITE(27416)); t42964; });
(void)({ const Value t42965 = c2_23005; invoke(t42965, NM(161), SITE(27417), nullptr, uint32_t(0)); });
if (truthy(({ const Value t42966 = get(g_23003, NM(208), SITE(27418)); !truthy(t42966) ? t42966 : Value((m3_23007 > 12.0)); }))) {
{
(void)({ const Value t42967 = c2_23005; invoke(t42967, NM(159), SITE(27419), nullptr, uint32_t(0)); });
for (Walk t42968(get(g_23003, NM(208), SITE(27420))); t42968.next();) { Value q2_23010 = t42968.now();
if (less(lengthOf(q2_23010, SITE(27421)), Value(14.0), 0)) {
{
const Value t42969 = listOf(element(q2_23010, 0.0)); Value a2_23011 = element(t42969, 0.0); Value b_23012 = element(t42969, 1.0); double n3_23013 = double(i32(num(lengthOf(q2_23010, SITE(27422)))) >> (u32(1.0) & 31));
if ((((std::fabs(({ Value t42970 = element(element(q2_23010, 1.0), 0.0); (num(t42970) - num(element(element(q2_23010, (num(lengthOf(q2_23010, SITE(27423))) - 1.0)), 0.0))); })) < 0.02) && (std::fabs(({ Value t42971 = element(element(q2_23010, 1.0), 1.0); (num(t42971) - num(element(element(q2_23010, (num(lengthOf(q2_23010, SITE(27424))) - 1.0)), 1.0))); })) < 0.02)) && (n3_23013 > 4.0))) {
{
(void)({ const Value t42972 = c2_23005; ({ const Value t42973[] = {add(x_23006, Value((num(a2_23011) * m3_23007))), Value((num(Y_23008) - (num(b_23012) * m3_23007)))}; invoke(t42972, NM(166), SITE(27425), t42973, uint32_t(2)); }); });
{ double e_23014 = 1.0;
for (; (e_23014 <= n3_23013); (e_23014 = (e_23014 + 1.0))) {
(void)({ const Value t42975 = c2_23005; ({ const Value t42976[] = {add(x_23006, Value((num(element(element(q2_23010, e_23014), 0.0)) * m3_23007))), Value((num(Y_23008) - (num(element(element(q2_23010, e_23014), 1.0)) * m3_23007)))}; invoke(t42975, NM(165), SITE(27426), t42976, uint32_t(2)); }); });
} }
}
}
}
}
}
(void)({ const Value t42979 = ({ const Value t42977 = K_22993; ({ const Value t42978[] = {G.BLACK9_2151, Value(0.22)}; invoke(t42977, NM(233), SITE(27427), t42978, uint32_t(2)); }); }); set(c2_23005, NM(158), t42979, SITE(27428)); t42979; });
(void)({ const double t42980 = 1.0; set(c2_23005, NM(162), Value(t42980), SITE(27429)); t42980; });
(void)({ const Value t42981 = c2_23005; invoke(t42981, NM(163), SITE(27430), nullptr, uint32_t(0)); });
(void)({ const Value t42982 = c2_23005; invoke(t42982, NM(31), SITE(27431), nullptr, uint32_t(0)); });
(void)({ const Value t42983 = c2_23005; invoke(t42983, NM(290), SITE(27432), nullptr, uint32_t(0)); });
(void)({ const Value t42986 = ({ const Value t42984 = K_22993; ({ const Value t42985[] = {G.BLACK9_2151, Value(0.13)}; invoke(t42984, NM(233), SITE(27433), t42985, uint32_t(2)); }); }); set(c2_23005, NM(25), t42986, SITE(27434)); t42986; });
for (Walk t42987(get(g_23003, NM(208), SITE(27435))); t42987.next();) { Value q2_23015 = t42987.now();
{
double lo_23016 = 9.0; double hi_23017 = (-9.0); double l2_23018 = 9.0; double r_23019 = (-9.0); double A3_23020 = 0.0;
{ double e_23021 = 0.0;
for (; ({ double t42989 = e_23021; less(Value(t42989), lengthOf(q2_23015, SITE(27436)), 0); }); (e_23021 = (e_23021 + 1.0))) {
{
const Value t42990 = listOf(element(q2_23015, e_23021)); Value a2_23022 = element(t42990, 0.0); Value b_23023 = element(t42990, 1.0); const Value t42992 = listOf(element(q2_23015, ({ double t42991 = (e_23021 + 1.0); Jmod(t42991, num(lengthOf(q2_23015, SITE(27437)))); }))); Value u_23024 = element(t42992, 0.0); Value v_23025 = element(t42992, 1.0);
(void)(A3_23020 = ({ double t42994 = A3_23020; (t42994 + ({ double t42993 = (num(a2_23022) * num(v_23025)); (t42993 - (num(u_23024) * num(b_23023))); })); }));
(void)(lo_23016 = Jmin(lo_23016, num(b_23023)));
(void)(hi_23017 = Jmax(hi_23017, num(b_23023)));
(void)(l2_23018 = Jmin(l2_23018, num(a2_23022)));
(void)(r_23019 = Jmax(r_23019, num(a2_23022)));
}
} }
if ((((({ double t42995 = r_23019; (t42995 - l2_23018); }) < 0.09) || (({ double t42996 = hi_23017; (t42996 - lo_23016); }) < 0.05)) || ({ double t43000 = std::fabs(A3_23020); (t43000 < (({ double t42999 = ({ double t42997 = r_23019; (t42997 - l2_23018); }); (t42999 * ({ double t42998 = hi_23017; (t42998 - lo_23016); })); }) * 0.8)); }))) {
continue;
}
(void)({ const Value t43001 = c2_23005; invoke(t43001, NM(159), SITE(27438), nullptr, uint32_t(0)); });
(void)({ const Value t43002 = c2_23005; ({ const Value t43003[] = {add(x_23006, Value(((({ double t43004 = l2_23018; (t43004 + r_23019); }) / 2.0) * m3_23007))), Value((num(Y_23008) - (({ double t43006 = lo_23016; (t43006 + (({ double t43005 = hi_23017; (t43005 - lo_23016); }) * 0.12)); }) * m3_23007))), Value(((({ double t43007 = r_23019; (t43007 - l2_23018); }) * 0.5) * m3_23007)), Value(((({ double t43008 = hi_23017; (t43008 - lo_23016); }) * 0.3) * m3_23007)), Value(0.0), Value(0.0), Value(G.TAU37_2148)}; invoke(t43002, NM(160), SITE(27439), t43003, uint32_t(7)); }); });
(void)({ const Value t43009 = c2_23005; invoke(t43009, NM(161), SITE(27440), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t43010 = c2_23005; invoke(t43010, NM(38), SITE(27441), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t43011[] = {was_23004}; call(G.still2_390, undefined, t43011, uint32_t(1)); });
return undefined;
}
// heap3 72212
Value f2674(Value S37_23542, double x_23543, double y_23544, double w_23545, double h4_23546, Value col_23547, double n3_23548, double s2_23549) { if (missing(n3_23548)) n3_23548 = 5.0; if (missing(s2_23549)) s2_23549 = 0.0; 
const Value t44052 = S37_23542; needObject(t44052); Value P14_23550 = get(t44052, NM(633), SITE(28106)); Value mat5_23551 = get(t44052, NM(240), SITE(28107)); Value r_23552 = get(t44052, NM(126), SITE(28108)); Value l_23553 = listed({listed({Value((x_23543 - (w_23545 / 2.0))), Value(y_23544)})});
{ double e_23554 = 0.0;
for (; (e_23554 <= (n3_23548 * 2.0)); (e_23554 = (e_23554 + 1.0))) {
{
double u_23555 = (e_23554 / (n3_23548 * 2.0)); double a2_23556 = Jpow(std::sin((u_23555 * M_PI)), 0.7);
(void)({ const Value t44054 = l_23553; ({ const Value t44055[] = {listed({Value(((x_23543 - (w_23545 / 2.0)) + (w_23545 * u_23555))), Value(({ double t44057 = (y_23544 + ((h4_23546 * a2_23556) * (0.92 + (0.16 * num(({ const Value t44056[] = {Value(((50.0 + e_23554) + s2_23549))}; call(r_23552, undefined, t44056, uint32_t(1)); })))))); (t44057 + (truthy(double(i32(e_23554) & i32(1.0))) ? 0.035 : 0.0)); }))})}; invoke(t44054, NM(2), SITE(28109), t44055, uint32_t(1)); }); });
}
} }
(void)({ const Value t44058 = l_23553; ({ const Value t44059[] = {listed({Value((x_23543 + (w_23545 / 2.0))), Value(y_23544)})}; invoke(t44058, NM(2), SITE(28110), t44059, uint32_t(1)); }); });
(void)({ const Value t44060 = P14_23550; ({ const Value t44061[] = {l_23553, ({ const Value t44062[] = {col_23547}; call(mat5_23551, undefined, t44062, uint32_t(1)); }), get(S37_23542, NM(30), SITE(28111))}; invoke(t44060, NM(245), SITE(28112), t44061, uint32_t(3)); }); });
if (truthy(get(S37_23542, NM(30), SITE(28113)))) {
{ double e_23557 = 0.0;
for (; (e_23557 < 3.0); (e_23557 = (e_23557 + 1.0))) {
(void)({ const Value t44064 = P14_23550; ({ const Value t44065[] = {Value((x_23543 + (w_23545 * ((0.5 * num(({ const Value t44066[] = {Value(((60.0 + e_23557) + s2_23549))}; call(r_23552, undefined, t44066, uint32_t(1)); }))) - 0.25)))), Value((y_23544 + (h4_23546 * (0.3 + (0.4 * num(({ const Value t44067[] = {Value(((64.0 + e_23557) + s2_23549))}; call(r_23552, undefined, t44067, uint32_t(1)); }))))))), Value(Jmin(0.07, (h4_23546 * 0.2))), ({ const Value t44068[] = {({ const Value t44069 = col_23547; ({ const Value t44070[] = {Value(function(w2675, "", 1, {}, 2))}; invoke(t44069, NM(16), SITE(28114), t44070, uint32_t(1)); }); })}; call(mat5_23551, undefined, t44068, uint32_t(1)); }), Value(false)}; invoke(t44064, NM(231), SITE(28115), t44065, uint32_t(5)); }); });
} }
}
return undefined;
}
// tint4 73195
Value f2715(Value q2_23814, Value mixc16_23798, Value L3_23796, double air_23800) { 
return ({ const Value t44620[] = {({ const Value t44621[] = {({ const Value t44622 = L3_23796; ({ const Value t44623[] = {q2_23814}; invoke(t44622, NM(267), SITE(28462), t44623, uint32_t(1)); }); }), get(L3_23796, NM(274), SITE(28463)), Value(air_23800)}; call(mixc16_23798, undefined, t44621, uint32_t(3)); }), get(L3_23796, NM(78), SITE(28464)), Value((0.18 * (1.0 - num(get(L3_23796, NM(263), SITE(28465))))))}; call(mixc16_23798, undefined, t44620, uint32_t(3)); });
}
// function 73443
Value w2737(const Call& c) { (void)c;   const Value z_23987 = c.fn->held_()[0];  Value q2_24014 = c[0]; 
return Value((((!equal(get(q2_24014, NM(56), SITE(28729)), TX(52)) && !equal(get(q2_24014, NM(56), SITE(28730)), TX(1229))) && !equal(get(q2_24014, NM(56), SITE(28731)), TX(173))) && !(equal(get(q2_24014, NM(56), SITE(28732)), TX(172)) && ({ Value t45087 = get(q2_24014, NM(108), SITE(28733)); less(t45087, add(z_23987, Value(20.0)), 1); }))));
}
// r 73486
Value f2745(double n3_24048, Value sd_24000, Value q2_24042, Box* e_24043) { Globals& G = *now_; 
return ({ const Value t45097[] = {sd_24000, Value((1944.0 + n3_24048)), element(q2_24042, 3.0), e_24043->v}; call(G.hash_226, undefined, t45097, uint32_t(4)); });
}
// railway 76000
Value f2825(Value K_24828, Value t_24829) { Globals& G = *now_; 
const Value t46859 = K_24828; needObject(t46859); Value c2_24830 = get(t46859, NM(128), SITE(29696)); Value L3_24831 = get(t46859, NM(171), SITE(29697)); Value css12_24832 = get(t46859, NM(233), SITE(29698)); Value world_24833 = get(t46859, NM(119), SITE(29699)); Value PX_24834 = get(t46859, NM(296), SITE(29700)); Value PY_24835 = get(t46859, NM(297), SITE(29701)); Value f3_24836 = get(t46859, NM(181), SITE(29702)); Value dz_24837 = get(t46859, NM(285), SITE(29703)); Value time_24838 = get(t46859, NM(123), SITE(29704)); double z_24839 = 57.0; double m3_24840 = (num(f3_24836) / num(add(Value(z_24839), dz_24837))); Value a2_24841 = add(get(t_24829, NM(77), SITE(29705)), Value(170.0)); double b_24842 = (num(get(t_24829, NM(75), SITE(29706))) - 190.0); double len2_24843 = (b_24842 - num(a2_24841)); Value mat5_24844 = ({ const Value t46860[] = {K_24828}; call(G.near6_2238, undefined, t46860, uint32_t(1)); }); Value ink_24845 = ({ const Value t46861 = K_24828; ({ const Value t46862[] = {get(K_24828, NM(48), SITE(29707)), Value(0.7)}; invoke(t46861, NM(233), SITE(29708), t46862, uint32_t(2)); }); }); Value con_24846 = ({ const Value t46863[] = {listed({Value(186.0), Value(182.0), Value(172.0)})}; call(mat5_24844, undefined, t46863, uint32_t(1)); }); Value dk_24847 = ({ const Value t46864[] = {listed({Value(134.0), Value(130.0), Value(122.0)})}; call(mat5_24844, undefined, t46864, uint32_t(1)); }); double x02_24849 = Jmax(num(a2_24841), (num(get(K_24828, NM(117), SITE(29709))) - 40.0)); double x12_24850 = Jmin(b_24842, num(add(get(K_24828, NM(118), SITE(29710)), Value(40.0))));
if ((x12_24850 < x02_24849)) {
return undefined;
}
(void)({ const double t46865 = 0.9; set(c2_24830, NM(162), Value(t46865), SITE(29711)); t46865; });
{ double i_24858 = std::ceil(((x02_24849 - 30.0) / 30.0));
for (; (i_24858 <= ((x12_24850 + 30.0) / 30.0)); (i_24858 = (i_24858 + 1.0))) {
{
double X_24859 = (i_24858 * 30.0);
if ((less(Value(X_24859), a2_24841, 0) || (X_24859 > b_24842))) {
continue;
}
Value P14_24860 = ({ const Value t46867[] = {K_24828, ({ const Value t46868[] = {Value(X_24859), Value(z_24839)}; call(PX_24834, undefined, t46868, uint32_t(2)); }), add(({ const Value t46869[] = {({ const Value t46870 = world_24833; ({ const Value t46871[] = {Value(X_24859)}; invoke(t46870, NM(40), SITE(29712), t46871, uint32_t(1)); }); }), Value(z_24839)}; call(PY_24835, undefined, t46869, uint32_t(2)); }), Value(1.0)), Value(m3_24840), ink_24845}; call(G.pen5_2241, undefined, t46867, uint32_t(5)); });
(void)({ const Value t46872 = P14_24860; ({ const Value t46873[] = {listed({listed({Value((-0.9)), Value(0.0)}), listed({Value((-0.8)), Value((G.DECK_2334 - 3.0))}), listed({Value((-2.6)), Value((G.DECK_2334 - 1.6))}), listed({Value(2.6), Value((G.DECK_2334 - 1.6))}), listed({Value(0.8), Value((G.DECK_2334 - 3.0))}), listed({Value(0.9), Value(0.0)})}), con_24846}; invoke(t46872, NM(245), SITE(29713), t46873, uint32_t(2)); }); });
if (less(({ const Value t46874[] = {get(world_24833, NM(106), SITE(29714)), Value(2470.0), Value(i_24858)}; call(G.hash_226, undefined, t46874, uint32_t(3)); }), Value(0.5), 0)) {
(void)({ const Value t46875 = P14_24860; ({ const Value t46876[] = {({ const Value t46877[] = {Value(double(i32(i_24858) & i32(63.0))), Value(0.0), Value(0.5), Value(1.8), Value(0.7), Value(11.0), Value(0.4)}; call(G.blob2_2255, undefined, t46877, uint32_t(7)); }), ({ const Value t46878[] = {listed({Value(99.0), Value(118.0), Value(73.0)})}; call(mat5_24844, undefined, t46878, uint32_t(1)); }), Value(false)}; invoke(t46875, NM(245), SITE(29715), t46876, uint32_t(3)); }); });
}
}
} }
double n3_24851 = 4.0; double car3_24852 = 21.6; double cycle_24853 = (2.0 * ((len2_24843 / 14.0) + 26.0)); double way3_24854 = ((len2_24843 - 90.0) / 14.0);
for (Walk t46879(listed({Value(0.0), Value(1.0)})); t46879.next();) { Value k2_24861 = t46879.now();
{
double u_24862 = Jmod((Jmod(num(add(time_24838, Value(((num(k2_24861) * cycle_24853) * 0.47)))), cycle_24853) + cycle_24853), cycle_24853); double half5_24863 = (cycle_24853 / 2.0); double v_24864 = ((u_24862 < half5_24863) ? u_24862 : (u_24862 - half5_24863)); double dir_24865 = ((u_24862 < half5_24863) ? 1.0 : (-1.0)); Value p_24866 = ({ const Value t46880[] = {Value(v_24864), Value(13.0), Value((13.0 + way3_24854))}; call(G.ease_225, undefined, t46880, uint32_t(3)); }); Value X_24867 = ({ Value t46881 = add(a2_24841, Value(45.0)); add(t46881, Value((num(((dir_24865 > 0.0) ? p_24866 : Value((1.0 - num(p_24866))))) * (len2_24843 - 90.0)))); }); Value q2_24868 = (truthy(k2_24861) ? listed({Value(70.0), Value(120.0), Value(176.0)}) : listed({Value(196.0), Value(74.0), Value(62.0)}));
{ double e_24869 = 0.0;
for (; (e_24869 < n3_24851); (e_24869 = (e_24869 + 1.0))) {
{
Value Xc_24870 = add(X_24867, Value(((dir_24865 * (1.5 - e_24869)) * (car3_24852 + 0.5)))); Value x_24871 = ({ const Value t46883[] = {Xc_24870, Value(z_24839)}; call(PX_24834, undefined, t46883, uint32_t(2)); });
if ((less(x_24871, Value((num(get(get(K_24828, NM(82), SITE(29716)), NM(7), SITE(29717))) - (car3_24852 * m3_24840))), 0) || less(x_24871, add(get(K_24828, NM(300), SITE(29718)), Value((car3_24852 * m3_24840))), 1))) {
continue;
}
Value P14_24872 = ({ const Value t46884[] = {K_24828, x_24871, Value(({ double t46885 = f2826(Xc_24870, PY_24835, world_24833, z_24839, m3_24840); (t46885 - ((0.5 + (num(k2_24861) * 0.2)) * m3_24840)); })), Value(m3_24840), ink_24845, Value(dir_24865)}; call(G.pen5_2241, undefined, t46884, uint32_t(6)); });
(void)({ const Value t46886 = P14_24872; ({ const Value t46887[] = {Value(((-car3_24852) / 2.0)), Value(0.3), Value(car3_24852), Value(3.1), ({ const Value t46888[] = {listed({Value(214.0), Value(216.0), Value(214.0)})}; call(mat5_24844, undefined, t46888, uint32_t(1)); })}; invoke(t46886, NM(82), SITE(29719), t46887, uint32_t(5)); }); });
(void)({ const Value t46889 = P14_24872; ({ const Value t46890[] = {Value(((-car3_24852) / 2.0)), Value(0.5), Value(car3_24852), Value(0.5), ({ const Value t46891[] = {q2_24868}; call(mat5_24844, undefined, t46891, uint32_t(1)); }), Value(false)}; invoke(t46889, NM(82), SITE(29720), t46890, uint32_t(6)); }); });
if (!truthy(e_24869)) {
(void)({ const Value t46892 = P14_24872; ({ const Value t46893[] = {listed({listed({Value(((car3_24852 / 2.0) - 1.4)), Value(3.4)}), listed({Value(((car3_24852 / 2.0) + 0.5)), Value(1.6)}), listed({Value(((car3_24852 / 2.0) + 0.5)), Value(0.3)}), listed({Value(((car3_24852 / 2.0) - 1.4)), Value(0.3)})}), ({ const Value t46894[] = {q2_24868}; call(mat5_24844, undefined, t46894, uint32_t(1)); })}; invoke(t46892, NM(245), SITE(29721), t46893, uint32_t(2)); }); });
}
Value w_24873 = ({ const Value t46895 = K_24828; ({ const Value t46896[] = {({ const Value t46897 = K_24828; ({ const Value t46898[] = {({ const Value t46899 = L3_24831; ({ const Value t46900[] = {listed({Value(64.0), Value(80.0), Value(92.0)})}; invoke(t46899, NM(267), SITE(29722), t46900, uint32_t(1)); }); }), listed({Value(236.0), Value(244.0), Value(255.0)}), Value((0.92 * num(get(L3_24831, NM(203), SITE(29723)))))}; invoke(t46897, NM(234), SITE(29724), t46898, uint32_t(3)); }); })}; invoke(t46895, NM(233), SITE(29725), t46896, uint32_t(1)); }); });
(void)({ const Value t46901 = c2_24830; invoke(t46901, NM(159), SITE(29726), nullptr, uint32_t(0)); });
{ double j_24874 = 0.0;
for (; (j_24874 < 7.0); (j_24874 = (j_24874 + 1.0))) {
(void)({ const Value t46903 = c2_24830; ({ const Value t46904[] = {Value((num(({ const Value t46905 = P14_24872; ({ const Value t46906[] = {Value(((((-car3_24852) / 2.0) + 1.0) + (j_24874 * 2.9)))}; invoke(t46905, NM(83), SITE(29727), t46906, uint32_t(1)); }); })) - ((dir_24865 < 0.0) ? (2.1 * m3_24840) : 0.0))), ({ const Value t46907 = P14_24872; ({ const Value t46908[] = {Value(2.8)}; invoke(t46907, NM(241), SITE(29728), t46908, uint32_t(1)); }); }), Value((2.1 * m3_24840)), Value((1.35 * m3_24840))}; invoke(t46903, NM(214), SITE(29729), t46904, uint32_t(4)); }); });
} }
(void)({ const Value t46909 = w_24873; set(c2_24830, NM(25), t46909, SITE(29730)); t46909; });
(void)({ const Value t46910 = c2_24830; invoke(t46910, NM(161), SITE(29731), nullptr, uint32_t(0)); });
if ((less(get(L3_24831, NM(203), SITE(29732)), Value(0.01), 1) && !truthy(e_24869))) {
(void)({ const Value t46911[] = {K_24828, ({ const Value t46912 = P14_24872; ({ const Value t46913[] = {Value((car3_24852 / 2.0))}; invoke(t46912, NM(83), SITE(29733), t46913, uint32_t(1)); }); }), ({ const Value t46914 = P14_24872; ({ const Value t46915[] = {Value(1.0)}; invoke(t46914, NM(241), SITE(29734), t46915, uint32_t(1)); }); }), Value((3.0 * m3_24840)), listed({Value(255.0), Value(240.0), Value(210.0)}), Value((0.6 * num(get(L3_24831, NM(203), SITE(29735)))))}; call(G.glow2_2242, undefined, t46911, uint32_t(6)); });
}
}
} }
}
}
(void)({ const Value t46916 = c2_24830; invoke(t46916, NM(159), SITE(29736), nullptr, uint32_t(0)); });
Value l_24855 = Value(array());
{ double X_24875 = x02_24849;
for (; (X_24875 < x12_24850); (void)(X_24875 = (X_24875 + 12.0))) {
(void)({ const Value t46918 = l_24855; ({ const Value t46919[] = {Value(X_24875)}; invoke(t46918, NM(2), SITE(29737), t46919, uint32_t(1)); }); });
} }
(void)({ const Value t46920 = l_24855; ({ const Value t46921[] = {Value(x12_24850)}; invoke(t46920, NM(2), SITE(29738), t46921, uint32_t(1)); }); });
(void)({ const Value t46922 = l_24855; ({ const Value t46923[] = {Value(function(w2827, "", 2, {c2_24830, PX_24834, Value(z_24839), Value(m3_24840), PY_24835, world_24833}, 2))}; invoke(t46922, NM(21), SITE(29739), t46923, uint32_t(1)); }); });
for (Walk t46924(({ const Value t46926 = ({ const Value t46925 = l_24855; invoke(t46925, NM(211), SITE(29740), nullptr, uint32_t(0)); }); invoke(t46926, NM(201), SITE(29741), nullptr, uint32_t(0)); })); t46924.next();) { Value X_24878 = t46924.now();
(void)({ const Value t46927 = c2_24830; ({ const Value t46928[] = {({ const Value t46929[] = {X_24878, Value(z_24839)}; call(PX_24834, undefined, t46929, uint32_t(2)); }), Value((f2826(X_24878, PY_24835, world_24833, z_24839, m3_24840) + (1.7 * m3_24840)))}; invoke(t46927, NM(165), SITE(29742), t46928, uint32_t(2)); }); });
}
(void)({ const Value t46930 = c2_24830; invoke(t46930, NM(164), SITE(29743), nullptr, uint32_t(0)); });
(void)({ const Value t46931 = con_24846; set(c2_24830, NM(25), t46931, SITE(29744)); t46931; });
(void)({ const Value t46932 = c2_24830; invoke(t46932, NM(161), SITE(29745), nullptr, uint32_t(0)); });
(void)({ const Value t46933 = ink_24845; set(c2_24830, NM(158), t46933, SITE(29746)); t46933; });
(void)({ const Value t46934 = c2_24830; invoke(t46934, NM(163), SITE(29747), nullptr, uint32_t(0)); });
(void)({ const Value t46935 = c2_24830; invoke(t46935, NM(159), SITE(29748), nullptr, uint32_t(0)); });
(void)({ const Value t46936 = l_24855; ({ const Value t46937[] = {Value(function(w2828, "", 2, {c2_24830, PX_24834, Value(z_24839), Value(m3_24840), PY_24835, world_24833}, 2))}; invoke(t46936, NM(21), SITE(29749), t46937, uint32_t(1)); }); });
(void)({ const Value t46939 = ({ const Value t46938[] = {K_24828, Value(0.3)}; call(G.shade5_2313, undefined, t46938, uint32_t(2)); }); set(c2_24830, NM(158), t46939, SITE(29750)); t46939; });
(void)({ const Value t46940 = c2_24830; invoke(t46940, NM(163), SITE(29751), nullptr, uint32_t(0)); });
double k_24856 = Jmax(2.0, (Jround((len2_24843 / 1100.0)) + 1.0));
{ double i_24881 = 0.0;
for (; (i_24881 < k_24856); (i_24881 = (i_24881 + 1.0))) {
{
Value X_24882 = ({ Value t46943 = add(a2_24841, Value((G.STOPS_2335 / 2.0))); add(t46943, Value((({ double t46942 = (len2_24843 - G.STOPS_2335); (t46942 * i_24881); }) / (k_24856 - 1.0)))); }); Value x_24883 = ({ const Value t46944[] = {X_24882, Value(z_24839)}; call(PX_24834, undefined, t46944, uint32_t(2)); }); double h4_24884 = (G.STOPS_2335 / 2.0);
if ((less(x_24883, Value((num(get(get(K_24828, NM(82), SITE(29752)), NM(7), SITE(29753))) - (h4_24884 * m3_24840))), 0) || less(x_24883, add(get(K_24828, NM(300), SITE(29754)), Value((h4_24884 * m3_24840))), 1))) {
continue;
}
Value P14_24885 = ({ const Value t46945[] = {K_24828, x_24883, ({ const Value t46946[] = {({ const Value t46947 = world_24833; ({ const Value t46948[] = {X_24882}; invoke(t46947, NM(40), SITE(29755), t46948, uint32_t(1)); }); }), Value(z_24839)}; call(PY_24835, undefined, t46946, uint32_t(2)); }), Value(m3_24840), ink_24845}; call(G.pen5_2241, undefined, t46945, uint32_t(5)); }); double D9_24886 = G.DECK_2334;
(void)({ const Value t46949 = P14_24885; ({ const Value t46950[] = {Value((-h4_24884)), Value((D9_24886 - 1.8)), Value(G.STOPS_2335), Value(3.0), ({ const Value t46951[] = {listed({Value(206.0), Value(204.0), Value(196.0)})}; call(mat5_24844, undefined, t46951, uint32_t(1)); })}; invoke(t46949, NM(82), SITE(29756), t46950, uint32_t(5)); }); });
(void)({ const Value t46952 = P14_24885; ({ const Value t46953[] = {listed({listed({Value(((-h4_24884) - 1.0)), Value((D9_24886 + 5.4))}), listed({Value(((-h4_24884) * 0.5)), Value((D9_24886 + 7.6)), Value(0.0), Value((D9_24886 + 7.6))}), listed({Value((h4_24884 * 0.5)), Value((D9_24886 + 7.6)), Value((h4_24884 + 1.0)), Value((D9_24886 + 5.4))}), listed({Value((h4_24884 * 0.5)), Value((D9_24886 + 6.7)), Value(0.0), Value((D9_24886 + 6.7))}), listed({Value(((-h4_24884) * 0.5)), Value((D9_24886 + 6.7)), Value(((-h4_24884) - 1.0)), Value((D9_24886 + 5.4))})}), ({ const Value t46954[] = {listed({Value(120.0), Value(150.0), Value(164.0)})}; call(mat5_24844, undefined, t46954, uint32_t(1)); })}; invoke(t46952, NM(481), SITE(29757), t46953, uint32_t(2)); }); });
(void)({ const Value t46955 = P14_24885; ({ const Value t46956[] = {({ const Value t46957 = global(NM(154), SITE(29758)); ({ const Value t46958[] = {made(SHAPE(11), {Value(9.0)}), Value(function(w2829, "", 2, {Value(h4_24884), Value(D9_24886)}, 2))}; invoke(t46957, NM(100), SITE(29759), t46958, uint32_t(2)); }); }), ({ const Value t46959[] = {listed({Value(150.0), Value(158.0), Value(162.0)})}; call(mat5_24844, undefined, t46959, uint32_t(1)); }), Value(Jmax(1.0, (0.2 * m3_24840)))}; invoke(t46955, NM(246), SITE(29760), t46956, uint32_t(3)); }); });
(void)({ const Value t46960 = P14_24885; ({ const Value t46961[] = {Value((-6.0)), Value((D9_24886 - 0.9)), Value(12.0), Value(1.4), ({ const Value t46962[] = {listed({Value(48.0), Value(84.0), Value(130.0)})}; call(mat5_24844, undefined, t46962, uint32_t(1)); })}; invoke(t46960, NM(82), SITE(29761), t46961, uint32_t(5)); }); });
(void)({ const Value t46963 = P14_24885; ({ const Value t46964[] = {({ Value t46966 = listed({TX(2015), TX(2016), TX(2017), TX(2018), TX(2019)}); element(t46966, Jmod(({ double t46965 = i_24881; (t46965 + std::floor((num(get(t_24829, NM(77), SITE(29762))) / 1000.0))); }), 5.0)); }), Value(0.0), Value((D9_24886 - 0.62)), Value(0.85), ({ const Value t46967[] = {G.WHITE13_2308, Value(0.95)}; call(css12_24832, undefined, t46967, uint32_t(2)); })}; invoke(t46963, NM(37), SITE(29763), t46964, uint32_t(5)); }); });
for (Walk t46968(listed({Value((-1.0)), Value(1.0)})); t46968.next();) { Value d_24889 = t46968.now();
{
(void)({ const Value t46969 = P14_24885; ({ const Value t46970[] = {listed({listed({Value(((num(d_24889) * h4_24884) * 0.72)), Value((D9_24886 - 1.8))}), listed({Value((num(d_24889) * ((h4_24884 * 0.72) + 2.4))), Value((D9_24886 - 1.8))}), listed({Value((num(d_24889) * ((h4_24884 * 0.72) - 10.0))), Value(0.0)}), listed({Value((num(d_24889) * ((h4_24884 * 0.72) - 12.4))), Value(0.0)})}), dk_24847}; invoke(t46969, NM(245), SITE(29764), t46970, uint32_t(2)); }); });
}
}
if (less(get(L3_24831, NM(203), SITE(29765)), Value(0.01), 1)) {
(void)({ const Value t46971[] = {K_24828, P14_24885, ({ const Value t46972 = global(NM(154), SITE(29766)); ({ const Value t46973[] = {made(SHAPE(11), {Value(8.0)}), Value(function(w2830, "", 2, {Value(h4_24884), Value(D9_24886)}, 2))}; invoke(t46972, NM(100), SITE(29767), t46973, uint32_t(2)); }); }), listed({Value(230.0), Value(240.0), Value(255.0)}), Value(1.0), Value(3.4)}; call(G.lampRow_2292, undefined, t46971, uint32_t(6)); });
}
{ double e_24892 = 0.0;
for (; (e_24892 < 5.0); (e_24892 = (e_24892 + 1.0))) {
if (less(({ const Value t46975[] = {Value(i_24881), Value(e_24892), Value(double(i32(num(get(t_24829, NM(77), SITE(29768)))) | i32(0.0)))}; call(G.hash_226, undefined, t46975, uint32_t(3)); }), Value(0.7), 0)) {
{
(void)({ const Value t46976 = P14_24885; ({ const Value t46977[] = {listed({listed({listed({Value((((-h4_24884) + 8.0) + (e_24892 * 10.0))), Value((D9_24886 + 1.2))}), listed({Value((((-h4_24884) + 8.0) + (e_24892 * 10.0))), Value((D9_24886 + 2.4))})})}), ({ const Value t46978[] = {({ Value t46979 = G.FRUIT3_2294; element(t46979, e_24892); })}; call(mat5_24844, undefined, t46978, uint32_t(1)); }), Value(Jmax(1.5, (0.4 * m3_24840)))}; invoke(t46976, NM(246), SITE(29769), t46977, uint32_t(3)); }); });
(void)({ const Value t46980 = P14_24885; ({ const Value t46981[] = {Value((((-h4_24884) + 8.0) + (e_24892 * 10.0))), Value((D9_24886 + 2.6)), Value(0.14), ({ const Value t46982[] = {listed({Value(160.0), Value(118.0), Value(88.0)})}; call(mat5_24844, undefined, t46982, uint32_t(1)); }), Value(false)}; invoke(t46980, NM(231), SITE(29770), t46981, uint32_t(5)); }); });
}
}
} }
}
} }
return undefined;
}
// at14 84287
Value f2981(Value X_26319, Value PY_26300, Value world_26306, double z_26307) { 
return add(({ const Value t49993[] = {({ const Value t49994 = world_26306; ({ const Value t49995[] = {X_26319}; invoke(t49994, NM(40), SITE(31380), t49995, uint32_t(1)); }); }), Value(z_26307)}; call(PY_26300, undefined, t49993, uint32_t(2)); }), Value(1.0));
}
// function 87239
Value w3003(const Call& c) { (void)c;      
return construct(global(NM(454), SITE(31909)), nullptr, uint32_t(0));
}
// since2 87299
double f3011(Value o_26572, Value W8_26523, Value now4_26524) { 
return (truthy(({ const Value t50812 = W8_26523; ({ const Value t50813[] = {o_26572}; invoke(t50812, NM(57), SITE(31940), t50813, uint32_t(1)); }); })) ? (num(now4_26524) - num(({ const Value t50810 = W8_26523; ({ const Value t50811[] = {o_26572}; invoke(t50810, NM(176), SITE(31939), t50811, uint32_t(1)); }); }))) : 0.0);
}
// tube5 89098
Value f3062(Value K_26945, Value Q2_26946, double z_26947, double H6_26948, Value o_26949) { Globals& G = *now_; if (missing(o_26949)) o_26949 = Value(object()); 
if (truthy(get(K_26945, NM(1595), SITE(32382)))) {
{
(void)({ const Value t51451 = K_26945; ({ const Value t51452[] = {TX(2114), made(SHAPE(468), {Value(z_26947), Value(H6_26948), ({ const Value t51453 = get(o_26949, NM(208), SITE(32383)); truthy(t51453) ? t51453 : Value(2.0); })})}; invoke(t51451, NM(1595), SITE(32384), t51452, uint32_t(2)); }); });
return undefined;
}
}
const Value t51454 = K_26945; needObject(t51454); Value c2_26950 = get(t51454, NM(128), SITE(32385)); Value f3_26951 = get(t51454, NM(181), SITE(32386)); Value dz_26952 = get(t51454, NM(285), SITE(32387)); Value time_26953 = get(t51454, NM(123), SITE(32388)); const Value t51456 = listOf(({ const Value t51455[] = {K_26945, Value(z_26947), Value(30.0)}; call(G.span3_2740, undefined, t51455, uint32_t(3)); })); Value x02_26954 = element(t51456, 0.0); Value x12_26955 = element(t51456, 1.0); double a2_26956 = Jmax(num(x02_26954), num(({ const Value t51457 = Q2_26946; ({ const Value t51458[] = {Value(z_26947)}; invoke(t51457, NM(95), SITE(32389), t51458, uint32_t(1)); }); }))); double b_26957 = Jmin(num(x12_26955), num(({ const Value t51459 = Q2_26946; ({ const Value t51460[] = {Value(z_26947)}; invoke(t51459, NM(96), SITE(32390), t51460, uint32_t(1)); }); })));
if ((b_26957 <= a2_26956)) {
return undefined;
}
double m3_26958 = (num(f3_26951) / num(add(Value(z_26947), dz_26952))); double G16_26959 = 46.0; Value st4_26962 = ({ const Value t51461 = K_26945; ({ const Value t51462[] = {({ const Value t51463 = get(K_26945, NM(171), SITE(32391)); ({ const Value t51464[] = {listed({Value(176.0), Value(180.0), Value(182.0)})}; invoke(t51463, NM(267), SITE(32392), t51464, uint32_t(1)); }); }), get(get(K_26945, NM(171), SITE(32393)), NM(78), SITE(32394)), Value(0.15)}; invoke(t51461, NM(234), SITE(32395), t51462, uint32_t(3)); }); });
(void)({ const Value t51465 = c2_26950; invoke(t51465, NM(159), SITE(32396), nullptr, uint32_t(0)); });
{ double X_26969 = (std::ceil((a2_26956 / G16_26959)) * G16_26959);
for (; (X_26969 < b_26957); (void)(X_26969 = (X_26969 + G16_26959))) {
{
Value x_26970 = ({ const Value t51467 = K_26945; ({ const Value t51468[] = {Value(X_26969), Value(z_26947)}; invoke(t51467, NM(296), SITE(32397), t51468, uint32_t(2)); }); }); Value Y_26971 = ({ const Value t51469 = K_26945; ({ const Value t51470[] = {({ const Value t51471 = Q2_26946; ({ const Value t51472[] = {Value(X_26969)}; invoke(t51471, NM(364), SITE(32398), t51472, uint32_t(1)); }); }), Value(z_26947)}; invoke(t51469, NM(297), SITE(32399), t51470, uint32_t(2)); }); });
(void)({ const Value t51473 = c2_26950; ({ const Value t51474[] = {x_26970, f3063(X_26969, (-0.4), K_26945, Q2_26946, H6_26948, z_26947)}; invoke(t51473, NM(166), SITE(32400), t51474, uint32_t(2)); }); });
(void)({ const Value t51475 = c2_26950; ({ const Value t51476[] = {x_26970, Y_26971}; invoke(t51475, NM(165), SITE(32401), t51476, uint32_t(2)); }); });
(void)({ const Value t51477 = c2_26950; ({ const Value t51478[] = {Value((num(x_26970) - (4.0 * m3_26958))), f3063(X_26969, (-0.4), K_26945, Q2_26946, H6_26948, z_26947)}; invoke(t51477, NM(166), SITE(32402), t51478, uint32_t(2)); }); });
(void)({ const Value t51479 = c2_26950; ({ const Value t51480[] = {x_26970, f3063(X_26969, (-4.0), K_26945, Q2_26946, H6_26948, z_26947)}; invoke(t51479, NM(165), SITE(32403), t51480, uint32_t(2)); }); });
(void)({ const Value t51481 = c2_26950; ({ const Value t51482[] = {add(x_26970, Value((4.0 * m3_26958))), f3063(X_26969, (-0.4), K_26945, Q2_26946, H6_26948, z_26947)}; invoke(t51481, NM(165), SITE(32404), t51482, uint32_t(2)); }); });
}
} }
(void)({ const Value t51485 = ({ const Value t51483 = K_26945; ({ const Value t51484[] = {st4_26962}; invoke(t51483, NM(233), SITE(32405), t51484, uint32_t(1)); }); }); set(c2_26950, NM(158), t51485, SITE(32406)); t51485; });
(void)({ const double t51486 = Jmax(1.0, (0.9 * m3_26958)); set(c2_26950, NM(162), Value(t51486), SITE(32407)); t51486; });
(void)({ const Value t51487 = c2_26950; invoke(t51487, NM(163), SITE(32408), nullptr, uint32_t(0)); });
(void)f3064(1.7, (4.4 * m3_26958), ({ const Value t51488 = K_26945; ({ const Value t51489[] = {listed({Value(150.0), Value(200.0), Value(220.0)}), Value((0.16 + (0.1 * num(get(get(K_26945, NM(171), SITE(32409)), NM(203), SITE(32410))))))}; invoke(t51488, NM(233), SITE(32411), t51489, uint32_t(2)); }); }), c2_26950, K_26945, a2_26956, z_26947, G16_26959, b_26957, Q2_26946, H6_26948);
for (Walk t51490(({ const Value t51492[] = {Q2_26946, Value(z_26947), time_26953, ({ const Value t51493 = get(o_26949, NM(208), SITE(32414)); truthy(t51493) ? t51493 : Value(2.0); })}; call(G.tubesAt_2744, undefined, t51492, uint32_t(4)); })); t51490.next();) { const Value t51491 = t51490.now(); needObject(t51491); Value X_26972 = get(t51491, NM(83), SITE(32412)); Value d_26973 = get(t51491, NM(217), SITE(32413));
{
{ double e_26974 = 0.0;
for (; (e_26974 < 5.0); (e_26974 = (e_26974 + 1.0))) {
{
double xa_26975 = ((num(X_26972) - ((num(d_26973) * e_26974) * 13.4)) - 6.4); double xb_26976 = (xa_26975 + 12.8);
if (((xb_26976 < a2_26956) || (xa_26975 > b_26957))) {
continue;
}
Value p_26977 = ({ const Value t51495 = K_26945; ({ const Value t51496[] = {Value(Jmax(a2_26956, xa_26975)), Value(z_26947)}; invoke(t51495, NM(296), SITE(32415), t51496, uint32_t(2)); }); }); Value q2_26978 = ({ const Value t51497 = K_26945; ({ const Value t51498[] = {Value(Jmin(b_26957, xb_26976)), Value(z_26947)}; invoke(t51497, NM(296), SITE(32416), t51498, uint32_t(2)); }); }); Value Y_26979 = f3063(xa_26975, 0.2, K_26945, Q2_26946, H6_26948, z_26947);
(void)({ const Value t51505 = ({ const Value t51499 = K_26945; ({ const Value t51500[] = {({ const Value t51501 = K_26945; ({ const Value t51502[] = {({ const Value t51503 = get(K_26945, NM(171), SITE(32417)); ({ const Value t51504[] = {listed({Value(214.0), Value(218.0), Value(218.0)})}; invoke(t51503, NM(267), SITE(32418), t51504, uint32_t(1)); }); }), G.WHITE18_2737, Value(0.2)}; invoke(t51501, NM(234), SITE(32419), t51502, uint32_t(3)); }); })}; invoke(t51499, NM(233), SITE(32420), t51500, uint32_t(1)); }); }); set(c2_26950, NM(25), t51505, SITE(32421)); t51505; });
(void)({ const Value t51506 = c2_26950; ({ const Value t51507[] = {p_26977, Value((num(Y_26979) - (3.0 * m3_26958))), Value((num(q2_26978) - num(p_26977))), Value((3.0 * m3_26958))}; invoke(t51506, NM(44), SITE(32422), t51507, uint32_t(4)); }); });
(void)({ const Value t51510 = ({ const Value t51508 = K_26945; ({ const Value t51509[] = {G.WARM18_2683, Value(0.95)}; invoke(t51508, NM(233), SITE(32423), t51509, uint32_t(2)); }); }); set(c2_26950, NM(25), t51510, SITE(32424)); t51510; });
(void)({ const Value t51511 = c2_26950; ({ const Value t51512[] = {add(p_26977, Value(1.0)), Value((num(Y_26979) - (2.3 * m3_26958))), Value(((num(q2_26978) - num(p_26977)) - 2.0)), Value((1.1 * m3_26958))}; invoke(t51511, NM(44), SITE(32425), t51512, uint32_t(4)); }); });
}
} }
}
}
(void)f3064(3.9, 0.9, ({ const Value t51513 = K_26945; ({ const Value t51514[] = {({ const Value t51515 = K_26945; ({ const Value t51516[] = {st4_26962, G.WHITE18_2737, Value(0.3)}; invoke(t51515, NM(234), SITE(32426), t51516, uint32_t(3)); }); }), Value(0.8)}; invoke(t51513, NM(233), SITE(32427), t51514, uint32_t(2)); }); }), c2_26950, K_26945, a2_26956, z_26947, G16_26959, b_26957, Q2_26946, H6_26948);
(void)f3064((-0.3), Jmax(1.0, (0.8 * m3_26958)), ({ const Value t51517 = K_26945; ({ const Value t51518[] = {st4_26962}; invoke(t51517, NM(233), SITE(32428), t51518, uint32_t(1)); }); }), c2_26950, K_26945, a2_26956, z_26947, G16_26959, b_26957, Q2_26946, H6_26948);
return undefined;
}
// function 89471
Value w3098(const Call& c) { Globals& G = *now_; (void)c;   const Value K_27113 = c.fn->held_()[0]; const Value Q2_27114 = c.fn->held_()[1]; const Value U2_27128 = c.fn->held_()[2]; const Value st4_27115 = c.fn->held_()[3]; const double C5_27206 = num(c.fn->held_()[4]); const Value r_27200 = c.fn->held_()[5]; const Value i_27199 = c.fn->held_()[6];   
return ({ Value t52082 = get(st4_27115, NM(30), SITE(32798)); f3027(K_27113, Q2_27114, U2_27128, t52082, C5_27206, 54.0, r_27200, i_27199, G.KIOSK_2764); });
}
// function 92543
Value w3314(const Call& c) { (void)c;   const Value a2_28639 = c.fn->held_()[0]; const Value b_28640 = c.fn->held_()[1]; const double H6_28644 = num(c.fn->held_()[2]);  Value u_28647 = c[0]; 
return listed({listed({add(a2_28639, Value(((num(b_28640) - num(a2_28639)) * num(u_28647)))), Value(0.3)}), listed({add(a2_28639, Value(((num(b_28640) - num(a2_28639)) * num(u_28647)))), Value((H6_28644 - 0.12))})});
}
// rock 93341
Value f3358(Value K_29002, Value x_29003, double y_29004, double R3_29005, Value sd_29006, double a2_29007, Value col_29008, Value ink_29009) { Globals& G = *now_; 
const Value t56168 = K_29002; needObject(t56168); Value c2_29010 = get(t56168, NM(128), SITE(35286)); Value css12_29011 = get(t56168, NM(233), SITE(35287)); Value mixc16_29012 = get(t56168, NM(234), SITE(35288)); Value L3_29013 = get(t56168, NM(171), SITE(35289)); Value l_29014 = ({ const Value t56169[] = {sd_29006, Value(9.0), Value(1.0)}; call(G.pts_2921, undefined, t56169, uint32_t(3)); }); double C5_29015 = std::cos(a2_29007); double S37_29016 = std::sin(a2_29007); Value q2_29017 = ({ const Value t56170 = l_29014; ({ const Value t56171[] = {Value(function(w3359, "", 1, {x_29003, Value(C5_29015), Value(S37_29016), Value(R3_29005), Value(y_29004)}, 2))}; invoke(t56170, NM(16), SITE(35290), t56171, uint32_t(1)); }); });
(void)({ const Value t56172 = c2_29010; invoke(t56172, NM(159), SITE(35291), nullptr, uint32_t(0)); });
(void)({ const Value t56173 = q2_29017; ({ const Value t56174[] = {Value(function(w3360, "", 2, {c2_29010}, 2))}; invoke(t56173, NM(21), SITE(35292), t56174, uint32_t(1)); }); });
(void)({ const Value t56175 = c2_29010; invoke(t56175, NM(164), SITE(35293), nullptr, uint32_t(0)); });
(void)({ const Value t56177 = ({ const Value t56176[] = {col_29008}; call(css12_29011, undefined, t56176, uint32_t(1)); }); set(c2_29010, NM(25), t56177, SITE(35294)); t56177; });
(void)({ const Value t56178 = c2_29010; invoke(t56178, NM(161), SITE(35295), nullptr, uint32_t(0)); });
if ((R3_29005 > 3.0)) {
{
(void)({ const Value t56179 = c2_29010; invoke(t56179, NM(31), SITE(35296), nullptr, uint32_t(0)); });
(void)({ const Value t56180 = c2_29010; invoke(t56180, NM(290), SITE(35297), nullptr, uint32_t(0)); });
Value s2_29022 = ({ const Value t56181 = get(L3_29013, NM(84), SITE(35298)); truthy(t56181) ? t56181 : Value(0.5); });
(void)({ const Value t56182 = c2_29010; invoke(t56182, NM(159), SITE(35299), nullptr, uint32_t(0)); });
(void)({ const Value t56183 = c2_29010; ({ const Value t56184[] = {Value((num(x_29003) - ((num(s2_29022) * R3_29005) * 0.9))), Value((y_29004 + (R3_29005 * 0.55))), Value((R3_29005 * 1.05)), Value((R3_29005 * 1.02)), Value(0.0), Value(0.0), Value(G.TAU52_2888)}; invoke(t56183, NM(160), SITE(35300), t56184, uint32_t(7)); }); });
(void)({ const Value t56187 = ({ const Value t56185[] = {({ const Value t56186[] = {col_29008, G.BLACK19_2891, Value(0.6)}; call(mixc16_29012, undefined, t56186, uint32_t(3)); }), Value(0.62)}; call(css12_29011, undefined, t56185, uint32_t(2)); }); set(c2_29010, NM(25), t56187, SITE(35301)); t56187; });
(void)({ const Value t56188 = c2_29010; invoke(t56188, NM(161), SITE(35302), nullptr, uint32_t(0)); });
if ((R3_29005 > 9.0)) {
{
(void)({ const Value t56191 = ({ const Value t56189[] = {({ const Value t56190[] = {col_29008, G.BLACK19_2891, Value(0.5)}; call(mixc16_29012, undefined, t56190, uint32_t(3)); }), Value(0.6)}; call(css12_29011, undefined, t56189, uint32_t(2)); }); set(c2_29010, NM(158), t56191, SITE(35303)); t56191; });
(void)({ const double t56192 = 0.8; set(c2_29010, NM(162), Value(t56192), SITE(35304)); t56192; });
{ double e_29023 = 0.0;
for (; (e_29023 < 4.0); (e_29023 = (e_29023 + 1.0))) {
{
double u_29024 = ((num(({ const Value t56194[] = {sd_29006, Value(e_29023), Value(5.0)}; call(G.hash_226, undefined, t56194, uint32_t(3)); })) - 0.5) * 1.1); double v_29025 = ((num(({ const Value t56195[] = {sd_29006, Value(e_29023), Value(6.0)}; call(G.hash_226, undefined, t56195, uint32_t(3)); })) - 0.5) * 1.1); double r_29026 = ((0.08 + (0.12 * num(({ const Value t56196[] = {sd_29006, Value(e_29023), Value(7.0)}; call(G.hash_226, undefined, t56196, uint32_t(3)); })))) * R3_29005);
(void)({ const Value t56197 = c2_29010; invoke(t56197, NM(159), SITE(35305), nullptr, uint32_t(0)); });
(void)({ const Value t56198 = c2_29010; ({ const Value t56199[] = {add(x_29003, Value((((u_29024 * C5_29015) - (v_29025 * S37_29016)) * R3_29005))), Value((y_29004 + (((u_29024 * S37_29016) + (v_29025 * C5_29015)) * R3_29005))), Value(r_29026), Value((r_29026 * 0.8)), Value(a2_29007), Value(0.0), Value(G.TAU52_2888)}; invoke(t56198, NM(160), SITE(35306), t56199, uint32_t(7)); }); });
(void)({ const Value t56200 = c2_29010; invoke(t56200, NM(163), SITE(35307), nullptr, uint32_t(0)); });
}
} }
}
}
(void)({ const Value t56201 = c2_29010; invoke(t56201, NM(38), SITE(35308), nullptr, uint32_t(0)); });
(void)({ const Value t56202 = c2_29010; invoke(t56202, NM(159), SITE(35309), nullptr, uint32_t(0)); });
(void)({ const Value t56203 = q2_29017; ({ const Value t56204[] = {Value(function(w3361, "", 2, {c2_29010}, 2))}; invoke(t56203, NM(21), SITE(35310), t56204, uint32_t(1)); }); });
(void)({ const Value t56205 = c2_29010; invoke(t56205, NM(164), SITE(35311), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t56206 = ink_29009; set(c2_29010, NM(158), t56206, SITE(35312)); t56206; });
(void)({ const double t56207 = 0.8; set(c2_29010, NM(162), Value(t56207), SITE(35313)); t56207; });
(void)({ const Value t56208 = c2_29010; invoke(t56208, NM(163), SITE(35314), nullptr, uint32_t(0)); });
return undefined;
}
// function 93561
Value w3366(const Call& c) { (void)c;   const double X_29050 = num(c.fn->held_()[0]); const double G16_29044 = num(c.fn->held_()[1]);  Value q2_29055 = c[0]; 
return Value(((equal(get(q2_29055, NM(56), SITE(35341)), TX(172)) && less(get(q2_29055, NM(108), SITE(35342)), Value(90.0), 0)) && (std::fabs(((X_29050 + (G16_29044 / 2.0)) - num(get(q2_29055, NM(77), SITE(35343))))) < 26.0)));
}
// own8 93569
double f3368(double j_29073, Value K_29056) { Globals& G = *now_; 
return double(i32((num(({ const Value t56343[] = {get(get(K_29056, NM(119), SITE(35375)), NM(106), SITE(35376)), Value(3701.0), Value(j_29073)}; call(G.hash_226, undefined, t56343, uint32_t(3)); })) * 5.0)) | i32(0.0));
}
// X2 94685
Value f3409(double X_29386, Value K_29318, Value z_29320, Value p0_29358, Value z2_29354) { 
return ({ Value t57008 = get(K_29318, NM(77), SITE(35779)); add(t57008, Value(({ double t57007 = ({ double t57006 = (num(({ const Value t57004 = K_29318; ({ const Value t57005[] = {Value(X_29386), z_29320}; invoke(t57004, NM(296), SITE(35780), t57005, uint32_t(2)); }); })) - num(p0_29358)); (t57006 * num(add(z2_29354, get(K_29318, NM(285), SITE(35781))))); }); (t57007 / num(get(K_29318, NM(181), SITE(35782)))); }))); });
}
// put6 94966
Value f3424(Value a2_29507, Value b_29508, Value t_29509, double L0_29501, double nb_29502, Value hide_29503) { Globals& G = *now_; 
{ double q2_29510 = Jmax(0.0, std::ceil(({ double t57211 = (num(a2_29507) - L0_29501); (t57211 / G.BIN2_3038); })));
for (; ({ double t57213 = q2_29510; (t57213 <= Jmin((nb_29502 - 1.0), (std::floor(({ double t57212 = (num(b_29508) - L0_29501); (t57212 / G.BIN2_3038); })) - 1.0))); }); (q2_29510 = (q2_29510 + 1.0))) {
if (less(t_29509, element(hide_29503, q2_29510), 0)) {
(void)({ const Value t57214 = t_29509; put(hide_29503, Value(q2_29510), t57214); t57214; });
}
} }
return undefined;
}
// function 96543
Value w3579(const Call& c) { (void)c;     Value __30607 = c[0]; Value e_30608 = c[1]; 
return listed({listed({Value(((-15.0) + (num(e_30608) * 3.0))), Value(0.5)}), listed({Value(((-15.0) + (num(e_30608) * 3.0))), Value(9.5)})});
}
// templegate 96663
Value f3590(Value K_30695, Value i_30696, Value T4_30697) { Globals& G = *now_; 
Value P14_30698 = ({ const Value t60309[] = {K_30695, T4_30697}; call(G.at6_3072, undefined, t60309, uint32_t(2)); }); Value f3_30699 = ({ const Value t60310[] = {K_30695}; call(G.near6_2238, undefined, t60310, uint32_t(1)); }); Value s2_30700 = get(i_30696, NM(106), SITE(37372));
(void)({ const Value t60311[] = {K_30695, P14_30698, listed({listed({Value((-13.0)), Value(12.0), TX(2330)}), listed({Value(12.0), Value(14.0), TX(2330)}), listed({Value((-18.0)), Value(9.0), TX(2293)}), listed({Value(18.0), Value(12.0), TX(2330)}), listed({Value(9.0), Value(7.0), TX(2293)})}), s2_30700}; call(G.trees_3077, undefined, t60311, uint32_t(4)); });
for (Walk t60312(listed({Value((-1.0)), Value(1.0)})); t60312.next();) { Value d_30701 = t60312.now();
{
(void)({ const Value t60313 = P14_30698; ({ const Value t60314[] = {Value(((num(d_30701) * 14.0) - 8.0)), Value(0.0), Value(16.0), Value(2.1), ({ const Value t60315[] = {listed({Value(222.0), Value(214.0), Value(196.0)})}; call(f3_30699, undefined, t60315, uint32_t(1)); })}; invoke(t60313, NM(82), SITE(37373), t60314, uint32_t(5)); }); });
(void)({ const Value t60316 = P14_30698; ({ const Value t60317[] = {listed({listed({Value(((num(d_30701) * 14.0) - 8.3)), Value(2.0)}), listed({Value(((num(d_30701) * 14.0) - 7.9)), Value(2.7)}), listed({Value(((num(d_30701) * 14.0) + 7.9)), Value(2.7)}), listed({Value(((num(d_30701) * 14.0) + 8.3)), Value(2.0)})}), ({ const Value t60318[] = {element(G.TILE5_3060, 1.0)}; call(f3_30699, undefined, t60318, uint32_t(1)); })}; invoke(t60316, NM(245), SITE(37374), t60317, uint32_t(2)); }); });
}
}
(void)({ double t60323 = (9.0 + (3.0 * num(({ const Value t60319 = T4_30697; ({ const Value t60320[] = {Value(1.0)}; invoke(t60319, NM(126), SITE(37375), t60320, uint32_t(1)); }); })))); f3550(K_30695, P14_30698, 0.0, t60323, made(SHAPE(558), {s2_30700, ({ Value t60322 = listed({TX(2331), TX(2332), TX(2333)}); element(t60322, ({ const Value t60321[] = {s2_30700, Value(3.0)}; call(G.mod2_3019, undefined, t60321, uint32_t(2)); })); })})); });
for (Walk t60324(listed({Value((-1.0)), Value(1.0)})); t60324.next();) { Value d_30702 = t60324.now();
(void)({ const Value t60325[] = {K_30695, P14_30698, Value((num(d_30702) * 8.0)), Value(2.0)}; call(G.lantern_3066, undefined, t60325, uint32_t(4)); });
}
(void)G.komainu_3067;
return undefined;
}
Value w3590(const Call& c) { (void)c;  return Value(f3590(c[0], c[1], c[2])); }
// farwall 98020
Value f3626(Value K_31017) { Globals& G = *now_; 
if ((!truthy(get(({ Value t61317 = get(K_31017, NM(372), SITE(37874)); element(t61317, get(K_31017, NM(373), SITE(37875))); }), NM(1145), SITE(37876))) && !truthy(get(({ Value t61318 = get(K_31017, NM(372), SITE(37877)); element(t61318, get(K_31017, NM(375), SITE(37878))); }), NM(1145), SITE(37879))))) {
return undefined;
}
const Value t61319 = K_31017; needObject(t61319); Value L3_31018 = get(t61319, NM(171), SITE(37880)); Value css12_31019 = get(t61319, NM(233), SITE(37881)); Value mixc16_31020 = get(t61319, NM(234), SITE(37882)); Value f3_31021 = get(t61319, NM(181), SITE(37883)); Value dz_31022 = get(t61319, NM(285), SITE(37884)); Value PX_31023 = get(t61319, NM(296), SITE(37885)); Value PY_31024 = get(t61319, NM(297), SITE(37886)); Value world_31025 = get(t61319, NM(119), SITE(37887)); Value c2_31026 = get(t61319, NM(128), SITE(37888)); Value z_31027 = add(get(K_31017, NM(1473), SITE(37889)), Value(0.7)); double m3_31028 = (num(f3_31021) / num(add(z_31027, dz_31022))); Value F6_31029 = ({ const Value t61320[] = {K_31017}; call(G.near6_2238, undefined, t61320, uint32_t(1)); }); double thin2_31030 = (1.0 - (0.8 * num(({ const Value t61321[] = {Value(((num(get(K_31017, NM(370), SITE(37890))) * m3_31028) / 14.0))}; call(G.clamp4_222, undefined, t61321, uint32_t(1)); }))));
for (Walk t61322(({ const Value t61324[] = {K_31017, Value(10.0), Value(function(w3627, "", 1, {K_31017}, 2))}; call(G.runs2_3104, undefined, t61324, uint32_t(3)); })); t61322.next();) { const Value t61323 = listOf(t61322.now()); Value a2_31032 = element(t61323, 0.0); Value b_31033 = element(t61323, 1.0);
{
(void)({ const Value t61325[] = {K_31017, a2_31032, b_31033, z_31027, Value((-0.2)), Value(1.05), ({ const Value t61326[] = {listed({Value(178.0), Value(176.0), Value(168.0)})}; call(F6_31029, undefined, t61326, uint32_t(1)); })}; call(G.band2_3105, undefined, t61325, uint32_t(7)); });
(void)({ const Value t61327[] = {K_31017, a2_31032, b_31033, z_31027, Value(0.93), Value(1.05), ({ const Value t61328[] = {listed({Value(150.0), Value(150.0), Value(146.0)})}; call(F6_31029, undefined, t61328, uint32_t(1)); })}; call(G.band2_3105, undefined, t61327, uint32_t(7)); });
for (Walk t61329(({ const Value t61331[] = {K_31017, Value(10.0), Value(function(w3628, "", 1, {a2_31032, b_31033, world_31025}, 2))}; call(G.runs2_3104, undefined, t61331, uint32_t(3)); })); t61329.next();) { const Value t61330 = listOf(t61329.now()); Value p_31035 = element(t61330, 0.0); Value q2_31036 = element(t61330, 1.0);
{
bool clear2_31037 = less(({ const Value t61332[] = {get(world_31025, NM(106), SITE(37891)), Value(4812.0), Value(std::floor((num(p_31035) / 400.0)))}; call(G.hash_226, undefined, t61332, uint32_t(3)); }), Value(0.4), 0);
(void)({ const Value t61333[] = {K_31017, p_31035, q2_31036, z_31027, Value(1.05), Value(3.1), (clear2_31037 ? ({ const Value t61334[] = {({ const Value t61335[] = {({ const Value t61336 = L3_31018; ({ const Value t61337[] = {listed({Value(150.0), Value(176.0), Value(186.0)})}; invoke(t61336, NM(267), SITE(37892), t61337, uint32_t(1)); }); }), get(L3_31018, NM(274), SITE(37893)), Value(0.5)}; call(mixc16_31020, undefined, t61335, uint32_t(3)); }), Value(0.34)}; call(css12_31019, undefined, t61334, uint32_t(2)); }) : ({ const Value t61338[] = {listed({Value(186.0), Value(190.0), Value(186.0)})}; call(F6_31029, undefined, t61338, uint32_t(1)); }))}; call(G.band2_3105, undefined, t61333, uint32_t(7)); });
if (!clear2_31037) {
(void)({ const Value t61339[] = {K_31017, p_31035, q2_31036, z_31027, Value(1.7), Value(1.86), ({ const Value t61340[] = {listed({Value(160.0), Value(166.0), Value(164.0)})}; call(F6_31029, undefined, t61340, uint32_t(1)); })}; call(G.band2_3105, undefined, t61339, uint32_t(7)); });
}
(void)({ const Value t61341[] = {K_31017, p_31035, q2_31036, z_31027, Value(4.0), Value(1.05), Value(3.15), ({ const Value t61342[] = {({ const Value t61343[] = {({ const Value t61344 = L3_31018; ({ const Value t61345[] = {listed({Value(110.0), Value(116.0), Value(118.0)})}; invoke(t61344, NM(267), SITE(37894), t61345, uint32_t(1)); }); }), get(L3_31018, NM(78), SITE(37895)), Value(0.2)}; call(mixc16_31020, undefined, t61343, uint32_t(3)); }), Value((0.75 * thin2_31030))}; call(css12_31019, undefined, t61342, uint32_t(2)); }), Value(1.1)}; call(G.posts_3106, undefined, t61341, uint32_t(9)); });
(void)({ const Value t61346[] = {K_31017, p_31035, q2_31036, z_31027, Value(3.05), Value(3.2), ({ const Value t61347[] = {listed({Value(130.0), Value(136.0), Value(138.0)})}; call(F6_31029, undefined, t61347, uint32_t(1)); })}; call(G.band2_3105, undefined, t61346, uint32_t(7)); });
}
}
(void)({ const Value t61348[] = {K_31017, a2_31032, b_31033, z_31027, Value(8.0), Value(0.0), Value(0.95), ({ const Value t61349[] = {listed({Value(0.0), Value(0.0), Value(0.0)}), Value((0.16 * thin2_31030))}; call(css12_31019, undefined, t61349, uint32_t(2)); }), Value(1.0)}; call(G.posts_3106, undefined, t61348, uint32_t(9)); });
{ double X_31038 = (std::ceil((num(a2_31032) / 40.0)) * 40.0);
for (; less(Value(X_31038), b_31033, 0); (void)(X_31038 = (X_31038 + 40.0))) {
{
Value x_31039 = ({ const Value t61351[] = {Value(X_31038), z_31027}; call(PX_31023, undefined, t61351, uint32_t(2)); }); Value y_31040 = ({ const Value t61352[] = {add(({ const Value t61353 = world_31025; ({ const Value t61354[] = {Value(X_31038)}; invoke(t61353, NM(40), SITE(37896), t61354, uint32_t(1)); }); }), Value(9.4)), z_31027}; call(PY_31024, undefined, t61352, uint32_t(2)); });
(void)({ const Value t61355 = c2_31026; invoke(t61355, NM(159), SITE(37897), nullptr, uint32_t(0)); });
(void)({ const Value t61356 = c2_31026; ({ const Value t61357[] = {x_31039, ({ const Value t61358[] = {add(({ const Value t61359 = world_31025; ({ const Value t61360[] = {Value(X_31038)}; invoke(t61359, NM(40), SITE(37898), t61360, uint32_t(1)); }); }), Value(1.0)), z_31027}; call(PY_31024, undefined, t61358, uint32_t(2)); })}; invoke(t61356, NM(166), SITE(37899), t61357, uint32_t(2)); }); });
(void)({ const Value t61361 = c2_31026; ({ const Value t61362[] = {x_31039, y_31040}; invoke(t61361, NM(165), SITE(37900), t61362, uint32_t(2)); }); });
(void)({ const Value t61363 = c2_31026; ({ const Value t61364[] = {x_31039, Value((num(y_31040) - (0.7 * m3_31028))), add(x_31039, Value((1.9 * m3_31028))), Value((num(y_31040) - (0.8 * m3_31028)))}; invoke(t61363, NM(212), SITE(37901), t61364, uint32_t(4)); }); });
(void)({ const Value t61366 = ({ const Value t61365[] = {listed({Value(140.0), Value(146.0), Value(148.0)})}; call(F6_31029, undefined, t61365, uint32_t(1)); }); set(c2_31026, NM(158), t61366, SITE(37902)); t61366; });
(void)({ const double t61367 = 1.5; set(c2_31026, NM(162), Value(t61367), SITE(37903)); t61367; });
(void)({ const Value t61368 = c2_31026; invoke(t61368, NM(163), SITE(37904), nullptr, uint32_t(0)); });
(void)({ const Value t61374 = ({ const Value t61369[] = {({ const Value t61370[] = {({ const Value t61371 = L3_31018; ({ const Value t61372[] = {listed({Value(200.0), Value(200.0), Value(196.0)})}; invoke(t61371, NM(267), SITE(37905), t61372, uint32_t(1)); }); }), listed({Value(255.0), Value(226.0), Value(176.0)}), ({ const Value t61373[] = {K_31017}; call(G.eve3_2965, undefined, t61373, uint32_t(1)); })}; call(mixc16_31020, undefined, t61370, uint32_t(3)); })}; call(css12_31019, undefined, t61369, uint32_t(1)); }); set(c2_31026, NM(25), t61374, SITE(37906)); t61374; });
(void)({ const Value t61375 = c2_31026; ({ const Value t61376[] = {add(x_31039, Value((1.5 * m3_31028))), Value((num(y_31040) - (0.92 * m3_31028))), Value((1.1 * m3_31028)), Value((0.2 * m3_31028))}; invoke(t61375, NM(44), SITE(37907), t61376, uint32_t(4)); }); });
if (less(({ const Value t61377[] = {K_31017}; call(G.eve3_2965, undefined, t61377, uint32_t(1)); }), Value(0.05), 1)) {
(void)({ const Value t61378[] = {K_31017, add(x_31039, Value((2.0 * m3_31028))), Value((num(y_31040) - (0.7 * m3_31028))), Value((3.6 * m3_31028)), listed({Value(255.0), Value(214.0), Value(150.0)}), Value((0.5 * num(({ const Value t61379[] = {K_31017}; call(G.eve3_2965, undefined, t61379, uint32_t(1)); }))))}; call(G.glow2_2242, undefined, t61378, uint32_t(6)); });
}
}
} }
if (less(({ const Value t61380[] = {K_31017}; call(G.eve3_2965, undefined, t61380, uint32_t(1)); }), Value(0.05), 1)) {
{ double X_31041 = (std::ceil((num(a2_31032) / 8.0)) * 8.0);
for (; less(Value(X_31041), b_31033, 0); (void)(X_31041 = (X_31041 + 8.0))) {
{
(void)({ const Value t61384 = ({ const Value t61382[] = {listed({Value(255.0), Value(176.0), Value(70.0)}), Value(((0.8 * num(({ const Value t61383[] = {K_31017}; call(G.eve3_2965, undefined, t61383, uint32_t(1)); }))) * thin2_31030))}; call(css12_31019, undefined, t61382, uint32_t(2)); }); set(c2_31026, NM(25), t61384, SITE(37908)); t61384; });
(void)({ const Value t61385 = c2_31026; ({ const Value t61386[] = {Value((num(({ const Value t61387[] = {Value(X_31041), z_31027}; call(PX_31023, undefined, t61387, uint32_t(2)); })) - 1.0)), ({ const Value t61388[] = {add(({ const Value t61389 = world_31025; ({ const Value t61390[] = {Value(X_31041)}; invoke(t61389, NM(40), SITE(37909), t61390, uint32_t(1)); }); }), Value(0.8)), z_31027}; call(PY_31024, undefined, t61388, uint32_t(2)); }), Value(2.0), Value(1.6)}; invoke(t61385, NM(44), SITE(37910), t61386, uint32_t(4)); }); });
}
} }
}
}
}
return undefined;
}
// g 102125
double f3757(double v_32111, double s__32112, double w0_32095) { 
return (((s__32112 * w0_32095) * 0.5) * Jpow((1.0 - (v_32111 / 5.0)), 0.7));
}
// function 107408
Value w3953(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_33553 = c.fn->held_()[0];  Value q2_33555 = c[0]; 
return Value(({ Value t65681 = ({ const Value t65680[] = {get(q2_33555, NM(222), SITE(40433)), get(q2_33555, NM(223), SITE(40434)), get(s2_33553, NM(222), SITE(40435)), get(s2_33553, NM(223), SITE(40436))}; call(G.cross3_3413, undefined, t65680, uint32_t(4)); }); less(t65681, Value((0.6 * num(get(s2_33553, NM(4), SITE(40437))))), 1); }));
}
// box10 107828
Value f4034(Value l_33987) { 
return ({ const Value t66324 = l_33987; ({ const Value t66325[] = {Value(function(w4035, "", 2, {}, 2)), listed({Value(1000000000.0), Value(1000000000.0), Value((-1000000000.0)), Value((-1000000000.0))})}; invoke(t66324, NM(498), SITE(40906), t66325, uint32_t(2)); }); });
}
// function 108003
Value w4062(const Call& c) { (void)c;     Value a2_34148 = c[0]; Value b2_34149 = c[1]; 
return Value((num(a2_34148) - num(b2_34149)));
}
// body 108156
Value w4078(const Call& c) { (void)c;   const Value lots_34211 = c.fn->held_()[0]; const Value out10_34179 = c.fn->held_()[1]; const Value ex_34208 = c.fn->held_()[2]; const Value eb_34209 = c.fn->held_()[3]; const Value H6_34187 = c.fn->held_()[4]; const Value swim2_34182 = c.fn->held_()[5]; const Value sc_34177 = c.fn->held_()[6]; const Value X_34202 = c.fn->held_()[7]; const Value Z6_34203 = c.fn->held_()[8]; const Value i_34178 = c.fn->held_()[9]; const Value sg_34185 = c.fn->held_()[10]; const double cs2_34194 = num(c.fn->held_()[11]); const double sn_34195 = num(c.fn->held_()[12]);  Value s2_34248 = c[0]; 
Value e_34249 = ({ const Value t66703 = ({ const Value t66701 = lots_34211; ({ const Value t66702[] = {get(s2_34248, NM(1730), SITE(41235))}; invoke(t66701, NM(176), SITE(41236), t66702, uint32_t(1)); }); }); truthy(t66703) ? t66703 : listed({Value(0.0), Value(0.0), f4075(Value(0.0), Value(0.0), swim2_34182, sc_34177, out10_34179, X_34202, ex_34208, eb_34209, Z6_34203, i_34178, sg_34185, cs2_34194, sn_34195)}); }); double y02_34250 = ({ Value t66704 = element(e_34249, 2.0); (num(t66704) - num(get(out10_34179, NM(8), SITE(41237)))); });
return made(SHAPE(602), {Value(function(w4079, "at", 3, {Value(y02_34250), X_34202, ex_34208, eb_34209, Z6_34203}, 2)), ex_34208, eb_34209, get(H6_34187, NM(339), SITE(41238)), Value((truthy(({ const bool t66709 = !equal(swim2_34182, ({ 0.0; undefined; })); t66709 ? Value(t66709) : get(H6_34187, NM(490), SITE(41243)); })) ? 0.0 : (truthy(({ const Value t66708 = ({ const Value t66707 = get(s2_34248, NM(1290), SITE(41240)); truthy(t66707) ? t66707 : Value(equal(get(s2_34248, NM(1714), SITE(41241)), TX(2414))); }); truthy(t66708) ? t66708 : Value(equal(get(s2_34248, NM(1714), SITE(41242)), TX(2111))); })) ? 0.0 : ({ double t66706 = (({ Value t66705 = element(e_34249, 2.0); (num(t66705) - num(element(e_34249, 0.0))); }) + 0.35); (t66706 + Jmax(0.0, num(get(s2_34248, NM(224), SITE(41239))))); }))))});
}
// up6 108219
Value f4091(Value s2_34326, Value lots_34297, Value drawn2_34289, Value ground5_34288, Value off3_34287, Value sg_34291, Value M7_34292, Value cols_34293, Value sc_34283, Value out10_34285) { 
Value u_34327 = s2_34326;
while (truthy(get(u_34327, NM(1290), SITE(41302)))) {
(void)(u_34327 = get(u_34327, NM(1290), SITE(41303)));
}
return f4089(Value((num(({ Value t66770 = get(u_34327, NM(222), SITE(41304)); add(t66770, get(u_34327, NM(223), SITE(41305))); })) / 2.0)), lots_34297, drawn2_34289, ground5_34288, off3_34287, sg_34291, M7_34292, cols_34293, sc_34283, out10_34285);
}
// wall2 109718
Value f4205(Value A3_35056) { 
Value H6_35057 = get(A3_35056, NM(1750), SITE(42190)); Value p_35058 = get(A3_35056, NM(1752), SITE(42191)); Value e_35059 = get(A3_35056, NM(805), SITE(42192));
if ((!truthy(({ Value t68222; t68222 = ({ const Value t68223 = H6_35057; if (t68223.none()) goto L68221; get(t68223, NM(115), SITE(42193)); }); L68221: t68222; })) || !truthy(p_35058))) {
return undefined;
}
(void)({ const Value t68224 = get(A3_35056, NM(312), SITE(42194)); ({ const Value t68225[] = {TX(2491), listed({Value(({ Value t68226 = get(p_35058, NM(7), SITE(42195)); (num(t68226) - num(element(e_35059, 0.0))); })), Value(({ Value t68227 = get(p_35058, NM(8), SITE(42196)); (num(t68227) - num(element(e_35059, 1.0))); })), Value(({ Value t68228 = get(p_35058, NM(108), SITE(42197)); (num(t68228) - num(element(e_35059, 2.0))); }))})}; invoke(t68224, NM(179), SITE(42198), t68225, uint32_t(2)); }); });
(void)({ const Value t68229 = get(A3_35056, NM(312), SITE(42199)); ({ const Value t68230[] = {TX(1763), get(H6_35057, NM(181), SITE(42200)), Value((num(get(H6_35057, NM(115), SITE(42201))) * 6.0))}; invoke(t68229, NM(790), SITE(42202), t68230, uint32_t(3)); }); });
return undefined;
}
Value w4205(const Call& c) { (void)c;  return Value(f4205(c[0])); }
// G16 110245
Value f4286(double i2_35554, double y_35555, Value side7_35504, double s0_35498, Value l_35510, Value P14_35493) { 
return listed({Value(f4282(i2_35554, s0_35498, l_35510, P14_35493)), Value((num(side7_35504) * y_35555))});
}
// function 112885
Value w4351(const Call& c) { (void)c;     Value l2_35940 = c[0]; 
return ({ const Value t69509 = l2_35940; ({ const Value t69510[] = {Value(function(w4352, "", 1, {}, 2))}; invoke(t69509, NM(16), SITE(43020), t69510, uint32_t(1)); }); });
}
// see3 113807
double f4539(double a3_37024, double m3_37019, double y02_37020, Box* hood_36129, Value len2_36112, Value Ol_36120) { 
double q2_37025 = 9.0;
{ double d_37026 = 0.15;
for (; (d_37026 < (m3_37019 - 0.02)); (void)(d_37026 = (d_37026 + 0.05))) {
(void)(q2_37025 = ({ double t71115 = q2_37025; Jmin(t71115, ({ double t71114 = ((y02_37020 + a3_37024) - f4538(Value(({ Value t71113 = get(hood_36129->v, NM(235), SITE(43908)); (num(t71113) - (d_37026 * 100.0)); })), len2_36112, Ol_36120)); (t71114 / d_37026); })); }));
} }
return q2_37025;
}
// burn 126845
Value f4625(Value x_37426, Value list5_37427, Value t_37428, bool all6_37429, Value lamps3_37430) { Globals& G = *now_; 
if (!(({ Value t72330 = get(t_37428, NM(1394), SITE(44442)); equal(t72330, ({ 0.0; undefined; })); }) || less(get(t_37428, NM(1394), SITE(44443)), Value(0.0), 1))) {
return undefined;
}
for (Walk t72331(list5_37427); t72331.next();) { const Value t72332 = listOf(t72331.now()); Value what_37431 = element(t72332, 0.0); Value X_37432 = element(t72332, 1.0); Value y_37433 = element(t72332, 2.0); Value w_37434 = element(t72332, 3.0); Value h4_37435 = element(t72332, 4.0); Value c2_37436 = element(t72332, 5.0);
{
if ((!all6_37429 && !truthy(({ const Value t72333 = G.BURNS_3896; const Value t72334 = element(t72333, what_37431); ({ const Value t72335[] = {t_37428, lamps3_37430}; call(t72334, t72333, t72335, uint32_t(2)); }); })))) {
continue;
}
double Y_37437 = (-num(y_37433)); double r_37438 = (Jmax(num(w_37434), num(h4_37435)) * 1.5); Value v_37439 = element(G.LIT5_3894, c2_37436); Value g_37440 = ({ const Value t72336 = x_37426; ({ const Value t72337[] = {X_37432, Value(Y_37437), Value(0.0), X_37432, Value(Y_37437), Value(r_37438)}; invoke(t72336, NM(42), SITE(44444), t72337, uint32_t(6)); }); });
(void)({ const Value t72338 = g_37440; ({ const Value t72339[] = {Value(0.0), glue({TX(85), v_37439, TX(2580)})}; invoke(t72338, NM(43), SITE(44445), t72339, uint32_t(2)); }); });
(void)({ const Value t72340 = g_37440; ({ const Value t72341[] = {Value(0.45), glue({TX(85), v_37439, TX(1620)})}; invoke(t72340, NM(43), SITE(44446), t72341, uint32_t(2)); }); });
(void)({ const Value t72342 = g_37440; ({ const Value t72343[] = {Value(1.0), glue({TX(85), v_37439, TX(254)})}; invoke(t72342, NM(43), SITE(44447), t72343, uint32_t(2)); }); });
(void)({ const Value t72344 = g_37440; set(x_37426, NM(25), t72344, SITE(44448)); t72344; });
(void)({ const Value t72345 = x_37426; ({ const Value t72346[] = {Value((num(X_37432) - r_37438)), Value((Y_37437 - r_37438)), Value((2.0 * r_37438)), Value((2.0 * r_37438))}; invoke(t72345, NM(44), SITE(44449), t72346, uint32_t(4)); }); });
(void)({ const Value t72347 = glue({TX(2404), v_37439, TX(21)}); set(x_37426, NM(25), t72347, SITE(44450)); t72347; });
double e_37441 = (Jmin(num(w_37434), num(h4_37435)) * 0.22); double a2_37442 = ((num(X_37432) - (num(w_37434) / 2.0)) + 0.12); double b_37443 = ((Y_37437 - (num(h4_37435) / 2.0)) + 0.12); double W8_37444 = (num(w_37434) - 0.24); double H6_37445 = (num(h4_37435) - 0.24);
(void)({ const Value t72348 = x_37426; invoke(t72348, NM(159), SITE(44451), nullptr, uint32_t(0)); });
(void)({ const Value t72349 = x_37426; ({ const Value t72350[] = {Value((a2_37442 + e_37441)), Value(b_37443)}; invoke(t72349, NM(166), SITE(44452), t72350, uint32_t(2)); }); });
(void)({ const Value t72351 = x_37426; ({ const Value t72352[] = {Value(((a2_37442 + W8_37444) - e_37441)), Value(b_37443)}; invoke(t72351, NM(165), SITE(44453), t72352, uint32_t(2)); }); });
(void)({ const Value t72353 = x_37426; ({ const Value t72354[] = {Value((a2_37442 + W8_37444)), Value((b_37443 + e_37441))}; invoke(t72353, NM(165), SITE(44454), t72354, uint32_t(2)); }); });
(void)({ const Value t72355 = x_37426; ({ const Value t72356[] = {Value((a2_37442 + W8_37444)), Value(((b_37443 + H6_37445) - e_37441))}; invoke(t72355, NM(165), SITE(44455), t72356, uint32_t(2)); }); });
(void)({ const Value t72357 = x_37426; ({ const Value t72358[] = {Value(((a2_37442 + W8_37444) - e_37441)), Value((b_37443 + H6_37445))}; invoke(t72357, NM(165), SITE(44456), t72358, uint32_t(2)); }); });
(void)({ const Value t72359 = x_37426; ({ const Value t72360[] = {Value((a2_37442 + e_37441)), Value((b_37443 + H6_37445))}; invoke(t72359, NM(165), SITE(44457), t72360, uint32_t(2)); }); });
(void)({ const Value t72361 = x_37426; ({ const Value t72362[] = {Value(a2_37442), Value(((b_37443 + H6_37445) - e_37441))}; invoke(t72361, NM(165), SITE(44458), t72362, uint32_t(2)); }); });
(void)({ const Value t72363 = x_37426; ({ const Value t72364[] = {Value(a2_37442), Value((b_37443 + e_37441))}; invoke(t72363, NM(165), SITE(44459), t72364, uint32_t(2)); }); });
(void)({ const Value t72365 = x_37426; invoke(t72365, NM(164), SITE(44460), nullptr, uint32_t(0)); });
(void)({ const Value t72366 = x_37426; invoke(t72366, NM(161), SITE(44461), nullptr, uint32_t(0)); });
(void)({ const Value t72367 = TX(2581); set(x_37426, NM(25), t72367, SITE(44462)); t72367; });
(void)({ const Value t72368 = x_37426; ({ const Value t72369[] = {Value((num(X_37432) - (num(w_37434) * 0.22))), Value((Y_37437 - (num(h4_37435) * 0.24))), Value((num(w_37434) * 0.44)), Value((num(h4_37435) * 0.36))}; invoke(t72368, NM(44), SITE(44463), t72369, uint32_t(4)); }); });
}
}
return undefined;
}
// function 131244
Value w4631(const Call& c) { (void)c;     Value q2_37487 = c[0]; 
return element(q2_37487, 0.0);
}
// Y 133793
Value f4679(Value d_37734, Value G16_37726, double F6_37727, Value R3_37719, double h4_37728) { Globals& G = *now_; 
return ({ Value t73017 = get(G16_37726, NM(8), SITE(44950)); add(t73017, Value(((F6_37727 * (num(({ const Value t73016[] = {R3_37719, get(R3_37719, NM(8), SITE(44951)), d_37734}; call(G.lay2_4105, undefined, t73016, uint32_t(3)); })) - h4_37728)) / num(d_37734)))); });
}
Value w4679(const Call& c) { (void)c; const Value G16_37726 = c.fn->held_()[0]; const double F6_37727 = num(c.fn->held_()[1]); const Value R3_37719 = c.fn->held_()[2]; const double h4_37728 = num(c.fn->held_()[3]); return Value(f4679(c[0], G16_37726, F6_37727, R3_37719, h4_37728)); }
// function 145979
Value w4791(const Call& c) { (void)c;   const Value k_38489 = c.fn->held_()[0];  Value q2_38490 = c[0]; 
return Value(equal(q2_38490, k_38489));
}
// function 151093
Value w4813(const Call& c) { (void)c;   Box* FAULTS2_38567 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value x2_38679 = c[0]; 
return ({ const Value t74670 = listed({TX(2751), TX(2752)}); ({ const Value t74671[] = {get(element(FAULTS2_38567->v, get(x2_38679, NM(181), SITE(46077))), NM(1786), SITE(46078))}; invoke(t74670, NM(277), SITE(46079), t74671, uint32_t(1)); }); });
}
// sellengine 151278
Value w4900(const Call& c) { Globals& G = *now_; (void)c;   const Value free4_38603 = c.fn->held_()[0]; const Value need3_38574 = c.fn->held_()[1]; Box* pay2_38571 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* note2_38570 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* money2_38597 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* round53_38598 = reinterpret_cast<Box*>(c.fn->held_()[5].b);  Value s2_38921 = c[0]; Value eid_38922 = c[1]; 
(void)({ const Value t75404[] = {s2_38921}; call(free4_38603, undefined, t75404, uint32_t(1)); });
Value e_38923 = ({ const Value t75405 = f4854(s2_38921); ({ const Value t75406[] = {Value(function(w4901, "", 1, {eid_38922}, 2))}; invoke(t75405, NM(355), SITE(46813), t75406, uint32_t(1)); }); });
(void)({ const Value t75407[] = {e_38923, TX(2924)}; call(need3_38574, undefined, t75407, uint32_t(2)); });
Value v_38924 = f4873(e_38923, round53_38598);
(void)({ const Value t75408[] = {s2_38921, v_38924, TX(2919)}; call(pay2_38571->v, undefined, t75408, uint32_t(3)); });
(void)({ Value t75412 = get(s2_38921, NM(1083), SITE(46815)); ({ const Value t75411 = ({ const Value t75409 = f4854(s2_38921); ({ const Value t75410[] = {Value(function(w4902, "", 1, {e_38923}, 2))}; invoke(t75409, NM(52), SITE(46814), t75410, uint32_t(1)); }); }); set(t75412, NM(1970), t75411, SITE(46816)); t75411; }); });
(void)({ const Value t75413[] = {s2_38921, glue({TX(2938), get(({ Value t75414 = G.KITS_92; element(t75414, get(e_38923, NM(135), SITE(46817))); }), NM(140), SITE(46818)), TX(2939), ({ const Value t75415[] = {v_38924}; call(money2_38597->v, undefined, t75415, uint32_t(1)); }), TX(2940)})}; call(note2_38570->v, undefined, t75413, uint32_t(2)); });
return undefined;
}
// late3 152540
Value f4936(Value s2_39029, Box* waiting_38987, Box* ctx_38985, Value D9_38983, Box* n3_38984) { Globals& G = *now_; 
if (!truthy(get(s2_39029, NM(1984), SITE(47009)))) {
return undefined;
}
double guard2_39030 = 0.0;
{ Value id_39032 = f4956(s2_39029, n3_38984, ctx_38985, D9_38983);
for (; truthy(({ const Value t75607 = id_39032; !truthy(t75607) ? t75607 : Value((({ const double t75606 = guard2_39030; guard2_39030 = (t75606 + 1.0); t75606; }) < 6.0)); })); (void)(id_39032 = f4956(s2_39029, n3_38984, ctx_38985, D9_38983))) {
{
Value c2_39033 = ({ Value t75608 = G.SCENES_4584; element(t75608, id_39032); }); Value x2_39034 = f4951(s2_39029, n3_38984, D9_38983);
if (truthy(({ const Value t75611 = ({ const Value t75610 = get(c2_39033, NM(871), SITE(47010)); !truthy(t75610) ? t75610 : Value(({ Value t75609 = get(x2_39034, NM(115), SITE(47011)); less(t75609, get(c2_39033, NM(871), SITE(47012)), 0); })); }); !truthy(t75611) ? t75611 : Value(!truthy(get(get(s2_39029, NM(1984), SITE(47013)), NM(445), SITE(47014)))); }))) {
{
(void)({ Value t75613 = get(x2_39034, NM(217), SITE(47015)); ({ const double t75612 = 1.0; put(t75613, add(TX(2783), id_39032), Value(t75612)); t75612; }); });
(void)({ const Value t75614 = D9_38983; ({ const Value t75615[] = {s2_39029, ({ const Value t75616 = c2_39033; ({ const Value t75617[] = {x2_39034, D9_38983}; invoke(t75616, NM(1734), SITE(47016), t75617, uint32_t(2)); }); })}; invoke(t75614, NM(476), SITE(47017), t75615, uint32_t(2)); }); });
break;
}
}
(void)({ Value t75619 = get(x2_39034, NM(217), SITE(47018)); ({ const Value t75618 = TX(2); put(t75619, id_39032, t75618); t75618; }); });
if ((equal(id_39032, TX(2972)) || equal(id_39032, TX(2977)))) {
(void)({ Value t75621 = get(x2_39034, NM(181), SITE(47019)); ({ const double t75620 = (equal(id_39032, TX(2972)) ? 1.0 : 0.0); set(t75621, NM(269), Value(t75620), SITE(47020)); t75620; }); });
}
Value t_39035 = (truthy(({ Value t75624 = get(x2_39034, NM(217), SITE(47022)); element(t75624, add(TX(2783), id_39032)); })) ? TX(2) : ({ const Value t75622 = c2_39033; ({ const Value t75623[] = {x2_39034, D9_38983}; invoke(t75622, NM(1734), SITE(47021), t75623, uint32_t(2)); }); }));
if (truthy(t_39035)) {
(void)({ const Value t75625 = D9_38983; ({ const Value t75626[] = {s2_39029, t_39035}; invoke(t75625, NM(476), SITE(47023), t75626, uint32_t(2)); }); });
}
}
} }
Value x_39031 = f4951(s2_39029, n3_38984, D9_38983);
if (truthy(({ const bool t75627 = equal(get(x_39031, NM(115), SITE(47024)), Value(5.0)); !t75627 ? Value(t75627) : get(get(x_39031, NM(181), SITE(47025)), NM(1997), SITE(47026)); }))) {
(void)f4937(s2_39029, x_39031, D9_38983);
}
(void)({ const Value t75628 = TX(2); set(get(s2_39029, NM(1984), SITE(47027)), NM(1947), t75628, SITE(47028)); t75628; });
(void)({ const Value t75629 = TX(2); set(get(s2_39029, NM(1984), SITE(47029)), NM(967), t75629, SITE(47030)); t75629; });
if (less(get(x_39031, NM(115), SITE(47031)), Value(17.0), 3)) {
(void)eraseName(get(s2_39029, NM(1984), SITE(47032)), NM(445));
}
return undefined;
}
Value w4936(const Call& c) { (void)c; Box* waiting_38987 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* ctx_38985 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value D9_38983 = c.fn->held_()[2]; Box* n3_38984 = reinterpret_cast<Box*>(c.fn->held_()[3].b); return Value(f4936(c[0], waiting_38987, ctx_38985, D9_38983, n3_38984)); }
// bark2 152600
Value f4942(Value s2_39050, Value id_39051, Value how_39052, Value m3_39053, Box* ctx_38985, Box* n3_38984, Value D9_38983) { Globals& G = *now_; if (missing(m3_39053)) m3_39053 = Value(object()); 
Value l_39054 = ({ Value t75673; t75673 = ({ const Value t75674 = element(G.BARKS_4595, id_39051); if (t75674.none()) goto L75672; element(t75674, how_39052); }); L75672: t75673; });
if (!truthy(l_39054)) {
return TX(2);
}
Value st4_39055 = get(s2_39050, NM(1984), SITE(47077)); Value x_39056 = ({ Obj* t75675 = object(4); copyInto(t75675, f4951(s2_39050, n3_38984, D9_38983)); t75675->put(NM(1998), ({ Value t75678 = ({ const Value t75676 = get(m3_39053, NM(4), SITE(47078)); truthy(t75676) ? t75676 : Value(0.0); }); add(t75678, ({ const Value t75677 = get(m3_39053, NM(183), SITE(47079)); truthy(t75677) ? t75677 : Value(0.0); })); })); t75675->put(NM(336), ({ const Value t75679 = get(m3_39053, NM(336), SITE(47080)); truthy(t75679) ? t75679 : Value(0.0); })); t75675->put(NM(1337), ({ const Value t75680 = get(m3_39053, NM(1337), SITE(47081)); !t75680.none() ? t75680 : Value(2.0); })); Value{t75675}; }); Value q2_39057 = (truthy(st4_39055) ? ({ const Value t75682 = get(st4_39055, NM(554), SITE(47082)); const Value t75683 = add(id_39051, how_39052); Value t75681 = element(t75682, t75683); if (!truthy(t75681)) { t75681 = Value(array()); put(t75682, t75683, t75681); } t75681; }) : Value(array())); Value can5_39058 = ({ const Value t75686 = ({ const Value t75684 = l_39054; ({ const Value t75685[] = {Value(function(w4943, "", 2, {}, 2))}; invoke(t75684, NM(16), SITE(47083), t75685, uint32_t(1)); }); }); ({ const Value t75687[] = {Value(function(w4944, "", 1, {l_39054, x_39056}, 2))}; invoke(t75686, NM(52), SITE(47084), t75687, uint32_t(1)); }); });
Value free4_39059 = ({ const Value t75688 = can5_39058; ({ const Value t75689[] = {Value(function(w4945, "", 1, {q2_39057}, 2))}; invoke(t75688, NM(52), SITE(47085), t75689, uint32_t(1)); }); });
if (!truthy(lengthOf(free4_39059, SITE(47086)))) {
{
(void)({ const Value t75690 = q2_39057; ({ const Value t75691[] = {Value(0.0), Value((num(lengthOf(q2_39057, SITE(47087))) - 1.0))}; invoke(t75690, NM(318), SITE(47088), t75691, uint32_t(2)); }); });
(void)(free4_39059 = ({ const Value t75692 = can5_39058; ({ const Value t75693[] = {Value(function(w4946, "", 1, {q2_39057}, 2))}; invoke(t75692, NM(52), SITE(47089), t75693, uint32_t(1)); }); }));
if (!truthy(lengthOf(free4_39059, SITE(47090)))) {
(void)(free4_39059 = can5_39058);
}
}
}
Value own8_39060 = ({ const Value t75694 = free4_39059; ({ const Value t75695[] = {Value(function(w4947, "", 1, {l_39054}, 2))}; invoke(t75694, NM(52), SITE(47091), t75695, uint32_t(1)); }); }); Value k_39061 = (truthy(lengthOf(own8_39060, SITE(47099))) ? element(own8_39060, 0.0) : ({ Value t75702 = free4_39059; element(t75702, std::floor(({ Value t75701 = ({ const Value t75696[] = {({ const Value t75697 = get(s2_39050, NM(106), SITE(47092)); truthy(t75697) ? t75697 : Value(1.0); }), get(x_39056, NM(1342), SITE(47093)), get(get(s2_39050, NM(1913), SITE(47094)), NM(962), SITE(47095)), ({ Value t75700 = lengthOf(id_39051, SITE(47096)); add(t75700, ({ const Value t75698 = how_39052; ({ const Value t75699[] = {Value(0.0)}; invoke(t75698, NM(150), SITE(47097), t75699, uint32_t(1)); }); })); })}; call(G.hash_226, undefined, t75696, uint32_t(4)); }); (num(t75701) * num(lengthOf(free4_39059, SITE(47098)))); }))); }));
(void)({ const Value t75703 = q2_39057; ({ const Value t75704[] = {k_39061}; invoke(t75703, NM(2), SITE(47100), t75704, uint32_t(1)); }); });
return element(element(l_39054, k_39061), 0.0);
}
Value w4942(const Call& c) { (void)c; Box* ctx_38985 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* n3_38984 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value D9_38983 = c.fn->held_()[2]; return Value(f4942(c[0], c[1], c[2], c[3], ctx_38985, n3_38984, D9_38983)); }
// function 153235
Value w5008(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_39272 = c.fn->held_()[0];  Value id2_39283 = c[0]; 
return Value(({ Value t76293 = get(element(get(s2_39272, NM(1951), SITE(47585)), id2_39283), NM(924), SITE(47586)); less(t76293, ({ const Value t76292[] = {s2_39272}; call(G.stamp2_4718, undefined, t76292, uint32_t(1)); }), 2); }));
}
// ptip 153271
Value w5017(const Call& c) { Globals& G = *now_; (void)c;   const Value r_39291 = c.fn->held_()[0];   
return glue({TX(3080), get(r_39291, NM(115), SITE(47651)), TX(3081), ({ const Value t76367[] = {get(r_39291, NM(110), SITE(47652))}; call(G.ride4_4630, undefined, t76367, uint32_t(1)); }), TX(3082)});
}
// function 155309
Value w5142(const Call& c) { (void)c;     Value x_39781 = c[0]; 
return ({ const Value t78381 = regex(TX(3503), ""); ({ const Value t78382[] = {x_39781}; invoke(t78381, NM(210), SITE(49696), t78382, uint32_t(1)); }); });
}
// function 155620
Value w5202(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_39882 = c.fn->held_()[0];  Value c2_39934 = c[0]; 
return ({ const Value t79003[] = {s2_39882, ({ Obj* t79004 = object(1); copyInto(t79004, c2_39934); Value{t79004}; })}; call(G.guard_4863, undefined, t79003, uint32_t(2)); });
}
// function 157628
Value w5347(const Call& c) { (void)c;   const Value t_40464 = c.fn->held_()[0];  Value q2_40472 = c[0]; 
return Value((less(t_40464, q2_40472, 0) ? 0.0 : std::exp(((-(num(t_40464) - num(q2_40472))) * 14.0))));
}
// function 157902
Value w5364(const Call& c) { (void)c;   const Value w_40536 = c.fn->held_()[0]; const Value k_40533 = c.fn->held_()[1]; const double top2_40541 = num(c.fn->held_()[2]); const Value X_40534 = c.fn->held_()[3]; const Value P14_40531 = c.fn->held_()[4];  Value p2_40554 = c[0]; 
double L3_40555 = (num(w_40536) / num(k_40533)); double up6_40556 = (top2_40541 / num(k_40533));
{ double a2_40557 = (Jmod((num(({ const Value t80382[] = {get(P14_40531, NM(128), SITE(51179))}; call(X_40534, undefined, t80382, uint32_t(1)); })) / num(k_40533)), 1.5) - 1.5);
for (; (a2_40557 < L3_40555); (void)(a2_40557 = (a2_40557 + 1.5))) {
{
(void)({ const Value t80383 = p2_40554; ({ const Value t80384[] = {Value(a2_40557), Value(0.0), Value(0.12), Value(up6_40556), TX(3969), Value(0.0)}; invoke(t80383, NM(126), SITE(51180), t80384, uint32_t(6)); }); });
if ((up6_40556 > 0.5)) {
(void)({ const Value t80385 = p2_40554; ({ const Value t80386[] = {listed({listed({Value((a2_40557 + 0.06)), Value(0.0)}), listed({Value((a2_40557 + 0.8)), Value(Jmin(up6_40556, 0.8))}), listed({Value((a2_40557 + 1.56)), Value(0.0)})}), TX(3970), Value(0.06)}; invoke(t80385, NM(183), SITE(51181), t80386, uint32_t(3)); }); });
}
}
} }
return undefined;
}
// function 158007
Value w5379(const Call& c) { (void)c;     Value p2_40602 = c[0]; 
(void)({ const Value t80479 = listed({listed({Value(0.0), Value(0.11), Value(0.17), TX(4003)}), listed({Value(0.15), Value(0.1), Value(0.15), TX(3841)}), listed({Value(0.29), Value(0.11), Value(0.19), TX(4004)}), listed({Value(0.45), Value(0.1), Value(0.14), TX(4005)}), listed({Value(0.6), Value(0.12), Value(0.17), TX(4006)}), listed({Value(0.78), Value(0.1), Value(0.15), TX(4007)}), listed({Value(0.93), Value(0.1), Value(0.18), TX(4008)})}); ({ const Value t80480[] = {Value(function(w5380, "", 2, {p2_40602}, 2))}; invoke(t80479, NM(21), SITE(51228), t80480, uint32_t(1)); }); });
return undefined;
}
// function 158496
Value w5427(const Call& c) { Globals& G = *now_; (void)c;   const Value G16_40716 = c.fn->held_()[0]; const double down5_40725 = num(c.fn->held_()[1]);  Value p2_40735 = c[0]; 
return ({ const Value t80830[] = {p2_40735, made(SHAPE(850), {get(G16_40716, NM(116), SITE(51408)), Value((down5_40725 > 0.5))})}; call(G.gearbox_1517, undefined, t80830, uint32_t(2)); });
}
// function 158828
Value w5441(const Call& c) { (void)c;   const double L3_40822 = num(c.fn->held_()[0]); const Value dim12_40819 = c.fn->held_()[1]; const bool sn_40823 = truthy(c.fn->held_()[2]); const Value d_40818 = c.fn->held_()[3]; const Value R3_40816 = c.fn->held_()[4]; const Value hz_40824 = c.fn->held_()[5];  Value p2_40834 = c[0]; 
Value roofs_40835 = listed({listed({Value((-0.4)), Value(1.5), Value(1.9), TX(4101)}), listed({Value(1.3), Value(1.2), Value(1.6), TX(4102)}), listed({Value(2.7), Value(1.7), Value(2.0), TX(4103)}), listed({Value(4.6), Value(1.3), Value(1.7), TX(4101)}), listed({Value(6.1), Value(1.6), Value(1.9), TX(4102)}), listed({Value(7.9), Value(1.5), Value(1.8), TX(4103)}), listed({Value(9.6), Value(1.6), Value(1.6), TX(4101)})});
for (Walk t81055(roofs_40835); t81055.next();) { const Value t81056 = listOf(t81055.now()); Value a2_40837 = element(t81056, 0.0); Value b_40838 = element(t81056, 1.0); Value z_40839 = element(t81056, 2.0); Value c2_40840 = element(t81056, 3.0);
if (less(a2_40837, Value(L3_40822), 0)) {
{
(void)({ const Value t81057 = p2_40834; ({ const Value t81058[] = {a2_40837, Value(0.0), b_40838, Value((num(z_40839) * 0.62)), ({ const Value t81059[] = {c2_40840}; call(dim12_40819, undefined, t81059, uint32_t(1)); }), Value(0.0)}; invoke(t81057, NM(126), SITE(51549), t81058, uint32_t(6)); }); });
(void)({ const Value t81060 = p2_40834; ({ const Value t81061[] = {listed({listed({Value((num(a2_40837) - 0.1)), Value((num(z_40839) * 0.62))}), listed({add(a2_40837, Value((num(b_40838) * 0.5))), z_40839}), listed({add(add(a2_40837, b_40838), Value(0.1)), Value((num(z_40839) * 0.62))})}), ({ const Value t81062[] = {(sn_40823 ? TX(4104) : TX(4105))}; call(dim12_40819, undefined, t81062, uint32_t(1)); }), Value(0.0)}; invoke(t81060, NM(221), SITE(51550), t81061, uint32_t(3)); }); });
{ double n3_40841 = 0.0;
for (; (n3_40841 < 2.0); (n3_40841 = (n3_40841 + 1.0))) {
(void)({ const Value t81064 = p2_40834; ({ const Value t81065[] = {({ Value t81067 = add(a2_40837, Value(0.2)); add(t81067, Value(({ double t81066 = n3_40841; (t81066 * (num(b_40838) - 0.65)); }))); }), Value((num(z_40839) * 0.3)), Value(0.22), Value(0.26), ((less(d_40818, Value(0.5), 0) && less(call(R3_40816, undefined, nullptr, uint32_t(0)), Value(0.7), 0)) ? TX(3774) : ({ const Value t81068[] = {listed({Value(64.0), Value(76.0), Value(86.0)})}; call(dim12_40819, undefined, t81068, uint32_t(1)); })), Value(0.0)}; invoke(t81064, NM(126), SITE(51551), t81065, uint32_t(6)); }); });
} }
}
}
}
Value leaf4_40836 = (equal(hz_40824, TX(4062)) ? listed({Value(98.0), Value(92.0), Value(80.0)}) : (equal(hz_40824, TX(4063)) ? listed({Value(122.0), Value(156.0), Value(84.0)}) : (equal(hz_40824, TX(4060)) ? listed({Value(176.0), Value(122.0), Value(56.0)}) : listed({Value(84.0), Value(126.0), Value(66.0)}))));
{ double a2_40842 = 0.0;
for (; (a2_40842 < L3_40822); (void)(a2_40842 = (a2_40842 + 0.16))) {
{
double y_40843 = ({ double t81070 = (0.88 + (0.05 * std::sin((a2_40842 * 9.0)))); (t81070 + (0.04 * num(call(R3_40816, undefined, nullptr, uint32_t(0))))); });
(void)({ const Value t81071 = p2_40834; ({ const Value t81072[] = {Value(a2_40842), Value((y_40843 - 0.1)), Value(0.14), ({ const Value t81073[] = {({ const Value t81074 = leaf4_40836; ({ const Value t81075[] = {Value(function(w5442, "", 1, {R3_40816}, 2))}; invoke(t81074, NM(16), SITE(51552), t81075, uint32_t(1)); }); })}; call(dim12_40819, undefined, t81073, uint32_t(1)); }), Value(0.0)}; invoke(t81071, NM(112), SITE(51553), t81072, uint32_t(5)); }); });
}
} }
(void)({ const Value t81076 = p2_40834; ({ const Value t81077[] = {Value(0.0), Value(0.0), Value(L3_40822), Value(0.82), ({ const Value t81078[] = {({ const Value t81079 = leaf4_40836; ({ const Value t81080[] = {Value(function(w5443, "", 1, {}, 2))}; invoke(t81079, NM(16), SITE(51554), t81080, uint32_t(1)); }); })}; call(dim12_40819, undefined, t81078, uint32_t(1)); }), Value(0.0)}; invoke(t81076, NM(126), SITE(51555), t81077, uint32_t(6)); }); });
{ double n3_40846 = 0.0;
for (; (n3_40846 < (L3_40822 * 12.0)); (n3_40846 = (n3_40846 + 1.0))) {
(void)({ const Value t81082 = p2_40834; ({ const Value t81083[] = {Value((num(call(R3_40816, undefined, nullptr, uint32_t(0))) * L3_40822)), Value((0.1 + (num(call(R3_40816, undefined, nullptr, uint32_t(0))) * 0.72))), Value((0.03 + (0.03 * num(call(R3_40816, undefined, nullptr, uint32_t(0)))))), ({ const Value t81084[] = {({ const Value t81085 = leaf4_40836; ({ const Value t81086[] = {Value(function(w5444, "", 1, {R3_40816}, 2))}; invoke(t81085, NM(16), SITE(51556), t81086, uint32_t(1)); }); })}; call(dim12_40819, undefined, t81084, uint32_t(1)); }), Value(0.0)}; invoke(t81082, NM(112), SITE(51557), t81083, uint32_t(5)); }); });
} }
if (sn_40823) {
{ double a2_40848 = 0.0;
for (; (a2_40848 < L3_40822); (void)(a2_40848 = (a2_40848 + 0.16))) {
(void)({ const Value t81088 = p2_40834; ({ const Value t81089[] = {Value(a2_40848), Value((0.86 + (0.05 * std::sin((a2_40848 * 9.0))))), Value(0.13), Value(0.05), ({ const Value t81090[] = {TX(4071)}; call(dim12_40819, undefined, t81090, uint32_t(1)); }), Value(0.0)}; invoke(t81088, NM(216), SITE(51558), t81089, uint32_t(6)); }); });
} }
}
return undefined;
}
// at14 158844
Value f5445(Value id_40849, Value P14_40807) { 
return element(get(P14_40807, NM(53), SITE(51559)), id_40849);
}
// function 158909
Value w5456(const Call& c) { (void)c;   const Value d_40818 = c.fn->held_()[0]; const Value dim12_40819 = c.fn->held_()[1];  Value p2_40877 = c[0]; 
(void)({ const Value t81214 = p2_40877; ({ const Value t81215[] = {Value(0.06), Value(0.0), Value(0.06), Value(0.28), TX(210)}; invoke(t81214, NM(126), SITE(51630), t81215, uint32_t(5)); }); });
(void)({ const Value t81216 = p2_40877; ({ const Value t81217[] = {Value(0.02), Value(0.02), Value(0.14), Value(0.2), (less(d_40818, Value(0.4), 0) ? TX(4118) : ({ const Value t81218[] = {TX(4119)}; call(dim12_40819, undefined, t81218, uint32_t(1)); })), Value(1.0), Value(0.02)}; invoke(t81216, NM(126), SITE(51631), t81217, uint32_t(7)); }); });
if (less(d_40818, Value(0.4), 0)) {
(void)({ const Value t81219 = p2_40877; ({ const Value t81220[] = {Value(0.09), Value(0.1), Value(1.5), listed({Value(255.0), Value(214.0), Value(140.0)}), Value(0.38)}; invoke(t81219, NM(314), SITE(51632), t81220, uint32_t(5)); }); });
}
return undefined;
}
// function 158982
Value w5467(const Call& c) { Globals& G = *now_; (void)c;     Value p3_40908 = c[0]; 
return ({ const Value t81350[] = {p3_40908}; call(G.silencer_1520, undefined, t81350, uint32_t(1)); });
}
// function 159682
Value w5506(const Call& c) { Globals& G = *now_; (void)c;     Value p2_41034 = c[0]; 
return ({ const Value t81855[] = {p2_41034}; call(G.helmet_5064, undefined, t81855, uint32_t(1)); });
}
// function 159789
Value w5529(const Call& c) { (void)c;   const Value e_41068 = c.fn->held_()[0];  Value p3_41073 = c[0]; 
return f1767(p3_41073, e_41068, made(SHAPE(882), {Value(0.0), Value(1.0)}));
}
// seizes 161004
Value f5613(Value c2_41303, Value d_41304) { 
const Value t82677 = c2_41303; needObject(t82677); Value P14_41305 = get(t82677, NM(633), SITE(52377)); Value G16_41306 = get(t82677, NM(425), SITE(52378)); Value X_41307 = add(get(G16_41306, NM(532), SITE(52379)), Value(0.42)); double dead2_41308 = 5.4; double x02_41309 = (num(get(G16_41306, NM(1916), SITE(52380))) - 0.52); double len2_41310 = 14.0; double mid5_41311 = (num(add(add(get(G16_41306, NM(534), SITE(52381)), X_41307), Value(1.05))) / 2.0);
return made(SHAPE(894), {Value(len2_41310), listed({Value(7.4), Value(10.6)}), listed({Value(0.7)}), Value(dead2_41308), Value(function(w5614, "view", 1, {Value(x02_41309), Value(mid5_41311)}, 2)), listed({listed({Value(1.5), TX(2795), TX(4397)}), listed({Value(11.2), TX(2795), TX(4398)})}), listed({listed({Value(dead2_41308), TX(1406), Value(5.0), Value(0.6)}), listed({Value(11.0), TX(4399), Value(0.0), Value(0.5), Value(len2_41310)})}), Value(function(w5615, "at", 1, {Value(dead2_41308), X_41307, G16_41306, d_41304, Value(x02_41309)}, 0))});
}
Value w5613(const Call& c) { (void)c;  return Value(f5613(c[0], c[1])); }
// function 161271
Value w5709(const Call& c) { (void)c;   const Value X_41590 = c.fn->held_()[0]; const bool second2_41599 = truthy(c.fn->held_()[1]); const double s2_41600 = num(c.fn->held_()[2]); const Value t_41598 = c.fn->held_()[3];  Value p_41611 = c[0]; 
return ({ const Value t83123 = p_41611; ({ const Value t83124[] = {X_41590, Value((-0.14)), Value(function(w5710, "", 1, {Value(second2_41599), Value(s2_41600), t_41598}, 2))}; invoke(t83123, NM(431), SITE(52710), t83124, uint32_t(3)); }); });
}
// at 161432
Value w5742(const Call& c) { Globals& G = *now_; (void)c;   const Value G16_41711 = c.fn->held_()[0]; const double D9_41716 = num(c.fn->held_()[1]); const double A3_41713 = num(c.fn->held_()[2]); const Value px3_41719 = c.fn->held_()[3]; const Value from3_41710 = c.fn->held_()[4]; const Value way3_41717 = c.fn->held_()[5]; const double B12_41714 = num(c.fn->held_()[6]); const double C5_41715 = num(c.fn->held_()[7]); const Value col_41712 = c.fn->held_()[8]; const Value drip2_41720 = c.fn->held_()[9]; const double dy_41721 = num(c.fn->held_()[10]);  Value t_41723 = c[0]; 
Value sheet10_41724 = Value(function(w5743, "sheet10", 1, {G16_41711, t_41723, Value(D9_41716), Value(A3_41713)}, 2));
if (less(t_41723, Value(A3_41713), 0)) {
{
Value n3_41738 = ({ const Value t83357[] = {Value((num(t_41723) / 0.82))}; call(G.clamp39_5131, undefined, t83357, uint32_t(1)); }); Value m4_41739 = ({ Value t83358 = listed({listed({Value(0.0), px3_41719, TX(4082)})}); f5322(t_41723, TX(2884), t83358, made(SHAPE(183), {Value((-1.0))})); });
(void)({ double t83361 = ({ double t83359 = (num(px3_41719) - 0.5); (t83359 + (0.1 * std::sin((num(t_41723) * 11.0)))); }); double t83362 = ({ double t83360 = (truthy(get(G16_41711, NM(1133), SITE(52892))) ? 0.62 : (num(get(G16_41711, NM(428), SITE(52891))) * 0.8)); (t83360 + (0.05 * std::sin((num(t_41723) * 7.0)))); }); f5323(m4_41739, Value(t83361), Value(t83362), made(SHAPE(943), {Value(1.0), Value(0.12)})); });
return made(SHAPE(944), {made(SHAPE(945), {made(SHAPE(946), {from3_41710, Value(array()), made(SHAPE(947), {add(Value(0.25), n3_41738), Value(1.0)})})}), made(SHAPE(948), {null}), listed({sheet10_41724}), listed({m4_41739})});
}
}
if (less(t_41723, Value(D9_41716), 0)) {
{
Value q2_41740 = ({ Obj* t83363 = object(2); copyInto(t83363, ({ const Value t83364 = way3_41717; ({ const Value t83365[] = {t_41723}; invoke(t83364, NM(53), SITE(52893), t83365, uint32_t(1)); }); })); t83363->put(NM(122), t_41723); Value{t83363}; }); Value m4_41741 = f5738(TX(2884), q2_41740, t_41723, 0.0, made(SHAPE(949), {Value(1.0), TX(4418)})); Value go4_41742 = ({ const Value t83368 = ({ const Value t83366[] = {t_41723, Value((A3_41713 + 0.06)), Value((B12_41714 - 0.02))}; call(G.on7_5134, undefined, t83366, uint32_t(3)); }); truthy(t83368) ? t83368 : ({ const Value t83367[] = {t_41723, Value((C5_41715 + 0.06)), Value((D9_41716 - 0.04))}; call(G.on7_5134, undefined, t83367, uint32_t(3)); }); });
return made(SHAPE(950), {made(SHAPE(945), {made(SHAPE(946), {from3_41710, get(q2_41740, NM(838), SITE(52894)), made(SHAPE(947), {Value(2.0), Value(1.0)})})}), made(SHAPE(951), {Value(true), null}), listed({sheet10_41724}), listed({m4_41741}), listed({({ const Value t83369[] = {m4_41741, Value((num(get(G16_41711, NM(534), SITE(52895))) - 2.4)), Value(0.3), TX(4464)}; call(G.hose_5141, undefined, t83369, uint32_t(4)); })}), (truthy(go4_41742) ? ({ const Value t83370[] = {q2_41740, col_41712, Value(false)}; call(G.mist4_5140, undefined, t83370, uint32_t(3)); }) : null)});
}
}
double u_41725 = (num(t_41723) - D9_41716); Value run9_41726 = ({ const Value t83371[] = {Value(u_41725), Value(0.1), Value(1.0)}; call(G.S20_5133, undefined, t83371, uint32_t(3)); }); Value m3_41727 = ({ Value t83372 = listed({listed({Value(0.0), add(drip2_41720, Value(0.72)), TX(3934), made(SHAPE(104), {TX(781)})}), listed({Value(0.62), add(drip2_41720, Value(0.72)), TX(988)})}); f5322(Value(u_41725), TX(2884), t83372, made(SHAPE(952), {Value((-1.0)), Value(0.0)})); });
if ((u_41725 < 0.55)) {
(void)f5323(m3_41727, add(drip2_41720, Value(0.2)), Value((dy_41721 + 0.12)), undefined);
}
Value deep4_41728 = glue({TX(85), ({ const Value t83374 = ({ const Value t83373[] = {col_41712}; call(G.rgb9_5138, undefined, t83373, uint32_t(1)); }); ({ const Value t83375[] = {Value(function(w5745, "", 1, {}, 2))}; invoke(t83374, NM(16), SITE(52896), t83375, uint32_t(1)); }); }), TX(4465)}); Value lit6_41729 = glue({TX(85), ({ const Value t83377 = ({ const Value t83376[] = {col_41712}; call(G.rgb9_5138, undefined, t83376, uint32_t(1)); }); ({ const Value t83378[] = {Value(function(w5746, "", 1, {}, 2))}; invoke(t83377, NM(16), SITE(52897), t83378, uint32_t(1)); }); }), TX(4466)});
return made(SHAPE(953), {made(SHAPE(945), {made(SHAPE(946), {from3_41710, null, made(SHAPE(947), {Value(2.0), Value(1.0)})})}), listed({sheet10_41724}), listed({m3_41727}), listed({Value(function(w5747, "", 1, {Value(dy_41721), run9_41726, G16_41711, drip2_41720, deep4_41728, lit6_41729}, 2))})});
}
// service 161655
Value f5781(Value c2_41910) { Globals& G = *now_; 
const Value t83729 = c2_41910; needObject(t83729); Value G16_41911 = get(t83729, NM(425), SITE(53089)); Value d_41912 = ({ const Value t83730[] = {G16_41911}; call(G.side6_5153, undefined, t83730, uint32_t(1)); }); Value mx_41913 = ({ const Value t83731[] = {G16_41911}; call(G.lean4_5154, undefined, t83731, uint32_t(1)); }); Value ex_41914 = ({ const Value t83732[] = {get(G16_41911, NM(1916), SITE(53090)), Value((num(get(G16_41911, NM(128), SITE(53091))) - 1.35)), add(get(G16_41911, NM(128), SITE(53092)), Value(1.35))}; call(G.clamp40_5143, undefined, t83732, uint32_t(3)); }); bool lift6_41915 = equal(get(c2_41910, NM(909), SITE(53093)), TX(2886)); double up6_41916 = (lift6_41915 ? 1.62 : 0.0); double F6_41917 = (lift6_41915 ? 0.0 : (-G.DEEP5_4894)); double cut3_41918 = 2.5; Value wx_41919 = add(ex_41914, Value((less(ex_41914, get(G16_41911, NM(128), SITE(53094)), 1) ? (-0.6) : 0.6))); double dir_41920 = Jsign((num(ex_41914) - num(wx_41919))); double y02_41921 = (up6_41916 + Jmax(0.1, (num(get(G16_41911, NM(528), SITE(53095))) - 0.04))); double mouth2_41922 = (F6_41917 + (lift6_41915 ? 1.12 : 0.1));
return made(SHAPE(852), {TX(3930), Value(function(w5782, "view", 1, {Value(cut3_41918), ex_41914, Value(lift6_41915), mx_41913, d_41912}, 2)), Value(4.8), listed({Value(1.3), Value(4.1)}), listed({Value(cut3_41918)}), listed({listed({Value(1.0), get(c2_41910, NM(909), SITE(53096)), TX(3930)})}), listed({listed({Value(0.02), TX(3932)}), listed({Value(0.78), TX(4504), Value(0.0), Value(0.5), Value(cut3_41918)}), listed({Value((cut3_41918 + 0.5)), TX(4505), Value(0.0), Value(0.5), Value((cut3_41918 + 1.79))}), listed({Value((cut3_41918 + 2.18)), TX(4506)})}), Value(function(w5783, "at", 1, {Value(cut3_41918), c2_41910, wx_41919, Value(dir_41920), Value(F6_41917), ex_41914, Value(y02_41921), Value(up6_41916), Value(lift6_41915), Value(mouth2_41922), mx_41913, d_41912, G16_41911}, 0))});
}
Value w5781(const Call& c) { (void)c;  return Value(f5781(c[0])); }
// function 164408
Value w5898(const Call& c) { (void)c;   const Value P14_42399 = c.fn->held_()[0]; const double w_42416 = num(c.fn->held_()[1]);  Value p_42417 = c[0]; 
return ({ const Value t84602 = p_42417; ({ const Value t84603[] = {Value((num(get(P14_42399, NM(128), SITE(53660))) - 0.9)), Value(0.02), Value(function(w5899, "", 1, {Value(w_42416)}, 2))}; invoke(t84602, NM(431), SITE(53661), t84603, uint32_t(3)); }); });
}
// function 164488
Value w5910(const Call& c) { (void)c;   const Value P14_42459 = c.fn->held_()[0];  Value p_42483 = c[0]; 
return ({ const Value t84731 = p_42483; ({ const Value t84732[] = {Value((num(get(P14_42459, NM(300), SITE(53764))) - 0.4)), Value(0.02), Value(function(w5911, "", 1, {}, 2))}; invoke(t84731, NM(431), SITE(53765), t84732, uint32_t(3)); }); });
}
// function 172791
Value w6028(const Call& c) { Globals& G = *now_; (void)c;   const Value own8_42911 = c.fn->held_()[0]; Box* n3_42912 = reinterpret_cast<Box*>(c.fn->held_()[1].b);   
return ({ const Value t85743 = call(G.mutedHere_5612, undefined, nullptr, uint32_t(0)); !truthy(t85743) ? t85743 : ({ const Value t85741 = G.host3_5565; ({ const Value t85742[] = {TX(2732), made(SHAPE(1052), {Value(26.0), Value((num(own8_42911) * (1.0 - (num(n3_42912->v) / 6.0))))})}; invoke(t85741, NM(2318), SITE(54659), t85742, uint32_t(2)); }); }); });
}
// function 173188
Value w6042(const Call& c) { Globals& G = *now_; (void)c;   const Value r_42960 = c.fn->held_()[0]; const Value old3_42973 = c.fn->held_()[1];  const Value t85974 = listOf(c[0]); Value n3_42978 = element(t85974, 0.0); Value k_42979 = c[1]; 
Value s2_42980 = element(get(r_42960, NM(2339), SITE(54902)), k_42979); Value o_42981 = element(old3_42973, k_42979);
Value d_42982 = (truthy(({ const Value t85976 = s2_42980; !truthy(t85976) ? t85976 : o_42981; })) ? Value(({ Value t85975 = element(s2_42980, 0.0); (num(t85975) - num(element(o_42981, 0.0))); })) : null);
return glue({TX(2700), n3_42978, TX(4793), (truthy(s2_42980) ? ({ const Value t85977[] = {element(s2_42980, 0.0)}; call(G.f2_5623, undefined, t85977, uint32_t(1)); }) : TX(3421)), TX(4794), (truthy(s2_42980) ? ({ const Value t85978 = G.U_21; ({ const Value t85979[] = {element(s2_42980, 1.0), Value(1.0)}; invoke(t85978, NM(167), SITE(54903), t85979, uint32_t(2)); }); }) : TX(2)), TX(2701), (looseEqual(d_42982, null) ? TX(2) : ({ Value t85981 = (less(d_42982, Value(0.0), 1) ? TX(4795) : TX(4796)); add(t85981, ({ const Value t85980[] = {Value(std::fabs(num(d_42982)))}; call(G.f2_5623, undefined, t85980, uint32_t(1)); })); })), TX(2702)});
}
// hints 175081
Value f6078() { Globals& G = *now_; 
(void)f6077();
(void)({ const Value t86469 = get(G.body2_5558, NM(18), SITE(55413)); ({ const Value t86470[] = {TX(4890), Value(!!truthy(get(G.pad2_5854, NM(101), SITE(55414))))}; invoke(t86469, NM(19), SITE(55415), t86470, uint32_t(2)); }); });
for (Walk t86471(listed({listed({TX(4891), TX(790)}), listed({TX(4808), TX(4817)}), listed({TX(4809), TX(4892)}), listed({TX(4893), TX(4737)}), listed({TX(4888), TX(40)}), listed({TX(4872), (equal(get(G.S36_5584, NM(1019), SITE(55420)), TX(2787)) ? (truthy(get(get(G.pad2_5854, NM(16), SITE(55416)), NM(2381), SITE(55417))) ? TX(4894) : TX(4895)) : (truthy(get(get(G.pad2_5854, NM(16), SITE(55418)), NM(2324), SITE(55419))) ? TX(4896) : TX(4737)))}), listed({TX(4897), TX(4623)}), listed({TX(4898), TX(4574)}), listed({TX(4899), TX(315)}), listed({TX(4900), TX(1334)}), listed({TX(4901), TX(4902)}), listed({TX(4903), TX(196)}), listed({TX(4904), TX(4852)}), listed({TX(4905), TX(4853)}), listed({TX(4851), TX(51)})})); t86471.next();) { const Value t86472 = listOf(t86471.now()); Value q2_43064 = element(t86472, 0.0); Value a2_43065 = element(t86472, 1.0);
{
Value n3_43066 = (truthy(get(G.pad2_5854, NM(101), SITE(55423))) ? ({ const Value t86473 = G.pad2_5854; ({ const Value t86474[] = {element(({ const Value t86475[] = {element(get(G.pad2_5854, NM(16), SITE(55421)), a2_43065)}; call(G.codes_4551, undefined, t86475, uint32_t(1)); }), 0.0)}; invoke(t86473, NM(64), SITE(55422), t86474, uint32_t(1)); }); }) : TX(2));
Value s2_43067 = ({ const Value t86476 = n3_43066; ({ const Value t86477[] = {regex(TX(4906), ""), TX(4907)}; invoke(t86476, NM(1537), SITE(55424), t86477, uint32_t(2)); }); });
{
Value m3_43070 = (equal(q2_43064, TX(4908)) ? TX(2) : n3_43066);
(void)({ const Value t86479 = get(({ const Value t86478[] = {q2_43064}; call(G.__5557, undefined, t86478, uint32_t(1)); }), NM(18), SITE(55425)); ({ const Value t86480[] = {TX(4909), Value(!!truthy(m3_43070))}; invoke(t86479, NM(19), SITE(55426), t86480, uint32_t(2)); }); });
}
bool small11_43068 = (equal(q2_43064, TX(4899)) || equal(q2_43064, TX(4900))); Value w_43069 = (small11_43068 ? ({ const Value t86481 = s2_43067; ({ const Value t86482[] = {regex(TX(4910), "")}; invoke(t86481, NM(1045), SITE(55427), t86482, uint32_t(1)); }); }) : null);
(void)({ Value t86485 = get(({ const Value t86483[] = {q2_43064}; call(G.__5557, undefined, t86483, uint32_t(1)); }), NM(2362), SITE(55429)); ({ const Value t86484 = (!small11_43068 ? n3_43066 : (truthy(w_43069) ? element(w_43069, 1.0) : (less(lengthOf(s2_43067, SITE(55428)), Value(4.0), 1) ? TX(2) : s2_43067))); set(t86485, NM(739), t86484, SITE(55430)); t86484; }); });
if (small11_43068) {
{
(void)({ const Value t86487 = get(({ const Value t86486[] = {q2_43064}; call(G.__5557, undefined, t86486, uint32_t(1)); }), NM(18), SITE(55431)); ({ const Value t86488[] = {TX(4911), Value(!!truthy(w_43069))}; invoke(t86487, NM(19), SITE(55432), t86488, uint32_t(2)); }); });
Value b_43071 = ({ const Value t86489[] = {add(q2_43064, TX(4912))}; call(G.__5557, undefined, t86489, uint32_t(1)); }); Value t_43072 = (truthy(w_43069) ? element(w_43069, 2.0) : TX(2));
if (!equal(get(get(b_43071, NM(2362), SITE(55433)), NM(4), SITE(55434)), t_43072)) {
{
(void)({ const Value t86490 = t_43072; set(get(b_43071, NM(2362), SITE(55435)), NM(4), t86490, SITE(55436)); t86490; });
(void)({ const Value t86492 = (truthy(t_43072) ? ({ const Value t86491[] = {t_43072}; call(G.way2_5810, undefined, t86491, uint32_t(1)); }) : TX(2)); set(b_43071, NM(2351), t86492, SITE(55437)); t86492; });
}
}
}
}
}
}
return undefined;
}
// set 58
Value w6120(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value mode_43188 = c[0]; Value car3_43189 = c[1]; 
if (!looseEqual(mode_43188, null)) {
(void)({ const double t87395 = num(mode_43188); set(self, NM(1019), Value(t87395), SITE(56503)); t87395; });
}
(void)({ const Value t87398 = (equal(get(self, NM(1019), SITE(56507)), Value(1.0)) ? G.US_19 : (truthy(({ const bool t87397 = equal(get(self, NM(1019), SITE(56506)), Value(2.0)); !t87397 ? Value(t87397) : car3_43189; })) ? ({ const Value t87396[] = {get(car3_43189, NM(471), SITE(56504)), get(car3_43189, NM(395), SITE(56505))}; call(G.own_20, undefined, t87396, uint32_t(2)); }) : G.METRIC_18)); set(self, NM(554), t87398, SITE(56508)); t87398; });
(void)({ const Value t87399 = get(get(self, NM(554), SITE(56511)), NM(899), SITE(56512)); const Value t87400 = listOf(t87399); ({ const Value t87401 = element(t87400, 0.0); set(self, NM(135), t87401, SITE(56509)); t87401; }); ({ const Value t87402 = element(t87400, 1.0); set(self, NM(115), t87402, SITE(56510)); t87402; }); t87399; });
return undefined;
}
// function 300
Value w6142(const Call& c) { (void)c;   const Value F6_43247 = c.fn->held_()[0]; const Value k_43248 = c.fn->held_()[1];  Value e_43249 = c[0]; 
Value o_43250 = ({ Value t87622; t87622 = ({ const Value t87623 = get(F6_43247, NM(2192), SITE(56713)); if (t87623.none()) goto L87621; get(t87623, NM(94), SITE(56714)); }); L87621: t87622; });
if (!truthy(o_43250)) {
return undefined;
}
(void)({ const Value t87624 = Value(function(w6143, "", 1, {F6_43247}, 2)); set(o_43250, NM(2359), t87624, SITE(56715)); t87624; });
(void)({ const Value t87625 = get(e_43249, NM(2447), SITE(56716)); set(o_43250, NM(2448), t87625, SITE(56717)); t87625; });
(void)({ const Value t87626 = o_43250; ({ const Value t87627[] = {({ const Value t87628[] = {k_43248, made(SHAPE(1081), {Value(false), Value(true), get(e_43249, NM(2358), SITE(56718)), get(e_43249, NM(2450), SITE(56719)), get(e_43249, NM(2451), SITE(56720)), get(e_43249, NM(2352), SITE(56721)), get(e_43249, NM(2353), SITE(56722)), get(e_43249, NM(2452), SITE(56723)), get(e_43249, NM(2453), SITE(56724))})}; construct((truthy(({ const Value t87629 = k_43248; ({ const Value t87630[] = {TX(5039)}; invoke(t87629, NM(354), SITE(56727), t87630, uint32_t(1)); }); })) ? global(NM(2454), SITE(56725)) : global(NM(2455), SITE(56726))), t87628, uint32_t(2)); })}; invoke(t87626, NM(2456), SITE(56728), t87627, uint32_t(1)); }); });
(void)({ const double t87631 = 0.0; set(o_43250, NM(2448), Value(t87631), SITE(56729)); t87631; });
return undefined;
}
// begin 367
Value w6150(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (!truthy(get(self, NM(4), SITE(56819)))) {
return null;
}
if (truthy(({ const Value t87712 = get(G.CHIP_43, NM(283), SITE(56820)); !truthy(t87712) ? t87712 : Value(equal(get(get(G.CHIP_43, NM(283), SITE(56821)), NM(2192), SITE(56822)), self)); }))) {
{
Value x2_43271 = ({ const Value t87713 = get(G.CHIP_43, NM(283), SITE(56823)); ({ const Value t87714[] = {Value(Jround(({ Value t87715 = get(self, NM(4), SITE(56824)); (num(t87715) * num(get(self, NM(217), SITE(56825)))); }))), Value(Jround(({ Value t87716 = get(self, NM(182), SITE(56826)); (num(t87716) * num(get(self, NM(217), SITE(56827)))); })))}; invoke(t87713, NM(1188), SITE(56828), t87714, uint32_t(2)); }); });
(void)({ const Value t87717 = x2_43271; ({ const Value t87718[] = {get(self, NM(217), SITE(56829)), Value(0.0), Value(0.0), get(self, NM(217), SITE(56830)), Value(0.0), Value(0.0)}; invoke(t87717, NM(1039), SITE(56831), t87718, uint32_t(6)); }); });
return x2_43271;
}
}
Value x_43268 = get(self, NM(7), SITE(56832)); double W8_43269 = Jround(({ Value t87719 = get(self, NM(4), SITE(56833)); (num(t87719) * num(get(self, NM(217), SITE(56834)))); })); double H6_43270 = Jround(({ Value t87720 = get(self, NM(182), SITE(56835)); (num(t87720) * num(get(self, NM(217), SITE(56836)))); }));
if ((!equal(get(get(self, NM(324), SITE(56837)), NM(27), SITE(56838)), Value(W8_43269)) || !equal(get(get(self, NM(324), SITE(56839)), NM(40), SITE(56840)), Value(H6_43270)))) {
{
(void)({ const double t87721 = W8_43269; set(get(self, NM(324), SITE(56841)), NM(27), Value(t87721), SITE(56842)); t87721; });
(void)({ const double t87722 = H6_43270; set(get(self, NM(324), SITE(56843)), NM(40), Value(t87722), SITE(56844)); t87722; });
}
}
(void)({ const Value t87723 = x_43268; ({ const Value t87724[] = {get(self, NM(217), SITE(56845)), Value(0.0), Value(0.0), get(self, NM(217), SITE(56846)), Value(0.0), Value(0.0)}; invoke(t87723, NM(1039), SITE(56847), t87724, uint32_t(6)); }); });
(void)({ const Value t87725 = x_43268; ({ const Value t87726[] = {Value(0.0), Value(0.0), get(self, NM(4), SITE(56848)), get(self, NM(182), SITE(56849))}; invoke(t87725, NM(1771), SITE(56850), t87726, uint32_t(4)); }); });
return x_43268;
}
// channels 505
Value w6166(const Call& c) { Globals& G = *now_; (void)c;     Value car3_43326 = c[0]; 
return ({ const Value t87854 = ({ const Value t87853[] = {car3_43326}; call(G.metric_53, undefined, t87853, uint32_t(1)); }); ({ const Value t87855[] = {Value(function(w6167, "", 1, {}, 2))}; invoke(t87854, NM(16), SITE(56971), t87855, uint32_t(1)); }); });
}
// max 1582
Value w6302(const Call& c) { (void)c;      
return Value(14000.0);
}
// max 2837
Value w6403(const Call& c) { (void)c;     Value r_44752 = c[0]; 
return Value((std::ceil(((num(r_44752) * 1.1) / 1000.0)) * 1000.0));
}
// clk 3813
Value w6448(const Call& c) { Globals& G = *now_; (void)c;     Value d_45015 = c[0]; 
return Value((({ double t91843 = (num(d_45015) - 90.0); (t91843 * G.PI_96); }) / 180.0));
}
// back 4521
Value w6541(const Call& c) { Globals& G = *now_; (void)c;     Value p_45554 = c[0]; Value S37_45555 = c[1]; 
(void)({ const Value t92733 = p_45554; ({ const Value t92734[] = {Value(0.0), Value(0.0), Value(100.0), TX(5784)}; invoke(t92733, NM(231), SITE(60147), t92734, uint32_t(4)); }); });
(void)({ const Value t92735 = p_45554; ({ const Value t92736[] = {Value(0.0), Value(0.0), Value(98.0), TX(3779), TX(5785)}; invoke(t92735, NM(683), SITE(60148), t92736, uint32_t(5)); }); });
(void)({ const Value t92737 = p_45554; ({ const Value t92738[] = {S37_45555, get(S37_45555, NM(1097), SITE(60149)), get(S37_45555, NM(288), SITE(60150)), Value(93.0), Value(5.0), TX(1449)}; invoke(t92737, NM(901), SITE(60151), t92738, uint32_t(6)); }); });
(void)({ const Value t92739 = p_45554; ({ const Value t92740[] = {S37_45555, Value(95.0), made(SHAPE(570), {listed({TX(1568), TX(5786), TX(5787)})})}; invoke(t92739, NM(2509), SITE(60152), t92740, uint32_t(3)); }); });
(void)({ const Value t92741 = p_45554; ({ const Value t92742[] = {S37_45555, Value(71.0), Value(13.0), TX(1568), made(SHAPE(1112), {G.DIN_129, TX(1449)})}; invoke(t92741, NM(2510), SITE(60153), t92742, uint32_t(5)); }); });
(void)({ const Value t92743 = p_45554; ({ const Value t92744[] = {add(TX(5436), get(S37_45555, NM(2511), SITE(60154))), Value(0.0), Value((-36.0)), Value(8.0), TX(5788)}; invoke(t92743, NM(596), SITE(60155), t92744, uint32_t(5)); }); });
return undefined;
}
// max 5294
Value w6596(const Call& c) { (void)c;     Value r_45860 = c[0]; 
return Value((less(r_45860, Value(3300.0), 2) ? 5000.0 : 0.0));
}
// Y 5721
Value w6632(const Call& c) { (void)c;     Value f3_46059 = c[0]; 
return Value((60.0 - (104.0 * num(f3_46059))));
}
// cell 6022
Value w6671(const Call& c) { (void)c; Value self = c.self;    Value p_46211 = c[0]; Value f3_46212 = c[1]; Value c2_46213 = c[2]; 
(void)({ const Value t94999 = p_46211; ({ const Value t95000[] = {Value((num(({ const Value t95001 = self; ({ const Value t95002[] = {f3_46212}; invoke(t95001, NM(83), SITE(61569), t95002, uint32_t(1)); }); })) - 1.9)), Value((num(({ const Value t95003 = self; ({ const Value t95004[] = {f3_46212}; invoke(t95003, NM(830), SITE(61570), t95004, uint32_t(1)); }); })) - 10.0)), Value(3.8), Value((20.0 + (16.0 * num(f3_46212)))), c2_46213}; invoke(t94999, NM(214), SITE(61571), t95000, uint32_t(5)); }); });
return undefined;
}
// live 6321
Value w6707(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_46353 = c[0]; Value S37_46354 = c[1]; Value D9_46355 = c[2]; Value v_46356 = c[3]; 
Value x_46357 = get(p_46353, NM(7), SITE(61872));
(void)({ const Value t95434 = x_46357; invoke(t95434, NM(31), SITE(61873), nullptr, uint32_t(0)); });
(void)({ const Value t95435 = x_46357; invoke(t95435, NM(159), SITE(61874), nullptr, uint32_t(0)); });
(void)({ const Value t95436 = x_46357; ({ const Value t95437[] = {Value((-50.0)), Value(2.0), Value(57.5), Value(0.0), Value(G.TAU2_97)}; invoke(t95436, NM(175), SITE(61875), t95437, uint32_t(5)); }); });
(void)({ const Value t95438 = x_46357; invoke(t95438, NM(290), SITE(61876), nullptr, uint32_t(0)); });
(void)({ const Value t95439 = p_46353; ({ const Value t95440[] = {Value((-110.0)), Value((-34.0)), Value(120.0), Value(64.0), ({ const Value t95441 = p_46353; ({ const Value t95442[] = {Value((-107.0)), Value(0.0), Value(7.0), Value(0.0), TX(5329), TX(6296), TX(6297), TX(6296), TX(5329)}; invoke(t95441, NM(1062), SITE(61877), t95442, uint32_t(9)); }); })}; invoke(t95439, NM(214), SITE(61878), t95440, uint32_t(5)); }); });
{ double q2_46359 = 0.0;
for (; ({ double t95445 = q2_46359; less(Value(t95445), add(get(S37_46354, NM(288), SITE(61880)), Value(1.0)), 2); }); (void)(q2_46359 = ({ double t95443 = q2_46359; (t95443 + (num(get(S37_46354, NM(2534), SITE(61879))) / 10.0)); }))) {
{
const Value t95448 = listOf(({ const Value t95446 = self; ({ const Value t95447[] = {S37_46354, Value(q2_46359), get(v_46356, NM(0), SITE(61881))}; invoke(t95446, NM(633), SITE(61882), t95447, uint32_t(3)); }); })); Value a2_46360 = element(t95448, 0.0); Value px3_46361 = element(t95448, 1.0);
if ((std::fabs(num(a2_46360)) > 1.45)) {
continue;
}
double c2_46362 = std::cos(num(a2_46360)); double i_46363 = Jround(({ double t95449 = q2_46359; (t95449 / (num(get(S37_46354, NM(2534), SITE(61883))) / 10.0)); })); bool red_46364 = ({ double t95450 = q2_46359; (t95450 >= (num(get(S37_46354, NM(1097), SITE(61884))) - 1.0)); }); double h4_46365 = ((Jmod(i_46363, 10.0) == 0.0) ? 14.0 : ((Jmod(i_46363, 5.0) == 0.0) ? 10.0 : 6.0));
(void)({ const Value t95451 = p_46353; ({ const Value t95452[] = {Value((num(px3_46361) - (1.2 * c2_46362))), Value((-34.0)), Value((2.4 * c2_46362)), Value(h4_46365), (red_46364 ? TX(5267) : TX(6298))}; invoke(t95451, NM(214), SITE(61885), t95452, uint32_t(5)); }); });
if ((Jmod(i_46363, 10.0) == 0.0)) {
{
(void)({ const Value t95453 = x_46357; invoke(t95453, NM(31), SITE(61886), nullptr, uint32_t(0)); });
(void)({ const Value t95454 = x_46357; ({ const Value t95455[] = {px3_46361, Value(7.0)}; invoke(t95454, NM(180), SITE(61887), t95455, uint32_t(2)); }); });
(void)({ const Value t95456 = x_46357; ({ const Value t95457[] = {Value((Jmax(0.25, c2_46362) * (1.0 + (0.12 * c2_46362)))), Value((1.0 + (0.12 * c2_46362)))}; invoke(t95456, NM(155), SITE(61888), t95457, uint32_t(2)); }); });
(void)({ const Value t95458 = p_46353; ({ const Value t95459[] = {Value(({ double t95460 = q2_46359; (t95460 / num(get(S37_46354, NM(2511), SITE(61889)))); })), Value(0.0), Value(0.0), Value(30.0), (red_46364 ? TX(5267) : TX(6298)), ({ Obj* t95461 = object(2); copyInto(t95461, G.AIR2_133); t95461->put(NM(2461), Value(44.0)); Value{t95461}; })}; invoke(t95458, NM(2508), SITE(61890), t95459, uint32_t(6)); }); });
(void)({ const Value t95462 = x_46357; invoke(t95462, NM(38), SITE(61891), nullptr, uint32_t(0)); });
}
}
}
} }
Value g_46358 = ({ const Value t95463 = x_46357; ({ const Value t95464[] = {Value((-66.0)), Value((-20.0)), Value(4.0), Value((-50.0)), Value(2.0), Value(58.0)}; invoke(t95463, NM(42), SITE(61892), t95464, uint32_t(6)); }); });
(void)({ const Value t95465 = g_46358; ({ const Value t95466[] = {Value(0.0), TX(6299)}; invoke(t95465, NM(43), SITE(61893), t95466, uint32_t(2)); }); });
(void)({ const Value t95467 = g_46358; ({ const Value t95468[] = {Value(0.45), TX(6300)}; invoke(t95467, NM(43), SITE(61894), t95468, uint32_t(2)); }); });
(void)({ const Value t95469 = g_46358; ({ const Value t95470[] = {Value(1.0), TX(4111)}; invoke(t95469, NM(43), SITE(61895), t95470, uint32_t(2)); }); });
(void)({ const Value t95471 = g_46358; set(x_46357, NM(25), t95471, SITE(61896)); t95471; });
(void)({ const Value t95472 = x_46357; ({ const Value t95473[] = {Value((-110.0)), Value((-56.0)), Value(120.0), Value(116.0)}; invoke(t95472, NM(44), SITE(61897), t95473, uint32_t(4)); }); });
(void)({ const Value t95474 = x_46357; invoke(t95474, NM(38), SITE(61898), nullptr, uint32_t(0)); });
(void)({ const Value t95475 = p_46353; ({ const Value t95476[] = {TX(5203), Value(2.2), Value((-50.0)), Value((-36.0)), Value((-50.0)), Value((-18.0))}; invoke(t95475, NM(48), SITE(61899), t95476, uint32_t(6)); }); });
(void)({ const Value t95477 = p_46353; ({ const Value t95478[] = {TX(5203), Value(2.2), Value((-50.0)), Value(24.0), Value((-50.0)), Value(32.0)}; invoke(t95477, NM(48), SITE(61900), t95478, uint32_t(6)); }); });
(void)({ const Value t95479 = p_46353; ({ const Value t95480[] = {Value(38.0), Value((-31.0)), Value(56.0), Value(28.0), Value(4.0), TX(5485)}; invoke(t95479, NM(82), SITE(61901), t95480, uint32_t(6)); }); });
(void)({ const Value t95481 = p_46353; ({ const Value t95482[] = {get(v_46356, NM(899), SITE(61902)), Value(66.0), Value((-17.0)), Value(20.0), TX(6298), ({ Obj* t95483 = object(2); copyInto(t95483, G.AIR2_133); t95483->put(NM(2461), Value(50.0)); Value{t95483}; })}; invoke(t95481, NM(2508), SITE(61903), t95482, uint32_t(6)); }); });
(void)({ const Value t95484 = p_46353; ({ const Value t95485[] = {get(v_46356, NM(2517), SITE(61904)), Value(66.0), Value(6.0), Value(8.4), TX(6295), made(SHAPE(1115), {Value(40.0)})}; invoke(t95484, NM(37), SITE(61905), t95485, uint32_t(6)); }); });
(void)({ const Value t95486 = p_46353; ({ const Value t95487[] = {get(v_46356, NM(35), SITE(61906)), Value(66.0), Value(24.0), Value(17.0), ({ const Value t95488 = v_46356; ({ const Value t95489[] = {TX(6301), TX(6302)}; invoke(t95488, NM(239), SITE(61907), t95489, uint32_t(2)); }); }), ({ Obj* t95490 = object(1); copyInto(t95490, G.AIR2_133); Value{t95490}; })}; invoke(t95486, NM(2508), SITE(61908), t95487, uint32_t(6)); }); });
return undefined;
}
// function 6652
Value w6734(const Call& c) { (void)c;     Value l_46514 = c[0]; 
return ({ Value t95913; t95913 = ({ const Value t95914 = l_46514; if (t95914.none()) goto L95912; lengthOf(t95914, SITE(62352)); }); L95912: t95913; });
}
// large 7414
Value w6809(const Call& c) { Globals& G = *now_; (void)c;     Value i_46864 = c[0]; 
Value q2_46865 = ({ const Value t96541 = G.mains_184; ({ const Value t96542[] = {i_46864}; invoke(t96541, NM(176), SITE(62925), t96542, uint32_t(1)); }); });
if (!truthy(q2_46865)) {
(void)({ const Value t96543 = G.mains_184; ({ const Value t96544[] = {i_46864, (q2_46865 = ({ const Value t96548 = ({ const Value t96546 = ({ const Value t96545[] = {i_46864}; call(G.norm_183, undefined, t96545, uint32_t(1)); }); ({ const Value t96547[] = {Value(function(w6810, "", 1, {}, 2))}; invoke(t96546, NM(52), SITE(62926), t96547, uint32_t(1)); }); }); ({ const Value t96549[] = {Value(function(w6811, "", 1, {}, 2))}; invoke(t96548, NM(16), SITE(62927), t96549, uint32_t(1)); }); }))}; invoke(t96543, NM(179), SITE(62928), t96544, uint32_t(2)); }); });
}
return q2_46865;
}
// function 8372
Value w6948(const Call& c) { (void)c;     Value p_47406 = c[0]; 
return Value(less(element(p_47406, 1.0), Value(0.999), 0));
}
// reset 8716
Value w6990(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t98311 = null; set(self, NM(2376), t98311, SITE(64559)); t98311; });
return undefined;
}
// strokes 9207
Value w7024(const Call& c) { Globals& G = *now_; (void)c;     Value word3_47930 = c[0]; 
if (equal(word3_47930, TX(672))) {
return made(SHAPE(1223), {Value(1.5), G.MAN2_302});
}
Value l_47931 = Value(array());
double x_47932 = 0.0;
for (Walk t99011(word3_47930); t99011.next();) { Value ch2_47933 = t99011.now();
{
for (Walk t99012(({ const Value t99013 = element(G.LET_301, ch2_47933); truthy(t99013) ? t99013 : Value(array()); })); t99012.next();) { Value q2_47934 = t99012.now();
(void)({ const Value t99014 = l_47931; ({ const Value t99015[] = {listed({({ Value t99016 = element(q2_47934, 0.0); add(t99016, Value(x_47932)); }), element(q2_47934, 1.0), ({ Value t99017 = element(q2_47934, 2.0); add(t99017, Value(x_47932)); }), element(q2_47934, 3.0), Value(0.14)})}; invoke(t99014, NM(2), SITE(65150), t99015, uint32_t(1)); }); });
}
(void)(x_47932 = (x_47932 + 0.72));
}
}
return made(SHAPE(1223), {Value((x_47932 - 0.1)), l_47931});
}
// n 9576
Value w7043(const Call& c) { (void)c;     Value r_47985 = c[0]; 
return Value((7.0 + double(i32((num(({ const Value t99108[] = {Value(4.0)}; call(r_47985, undefined, t99108, uint32_t(1)); })) * 5.0)) | i32(0.0))));
}
// hives 12229
Value w7198(const Call& c) { Globals& G = *now_; (void)c;     Value K_48758 = c[0]; Value q2_48759 = c[1]; Value T4_48760 = c[2]; 
double n3_48761 = (5.0 + double(i32((num(({ const Value t100645 = T4_48760; ({ const Value t100646[] = {Value(1.0)}; invoke(t100645, NM(126), SITE(66355), t100646, uint32_t(1)); }); })) * 6.0)) | i32(0.0)));
{ double e_48762 = 0.0;
for (; (e_48762 < n3_48761); (e_48762 = (e_48762 + 1.0))) {
{
const Value t100651 = listOf(({ const Value t100648 = T4_48760; ({ const Value t100649[] = {({ Value t100650 = get(T4_48760, NM(83), SITE(66356)); add(t100650, Value(((e_48762 - (n3_48761 / 2.0)) * 1.05))); })}; invoke(t100648, NM(53), SITE(66357), t100649, uint32_t(1)); }); })); Value x_48763 = element(t100651, 0.0); Value y_48764 = element(t100651, 1.0); Value m3_48765 = get(T4_48760, NM(235), SITE(66358)); Value P14_48766 = ({ const Value t100652[] = {K_48758, x_48763, y_48764, m3_48765, get(T4_48760, NM(239), SITE(66359))}; call(G.pen_465, undefined, t100652, uint32_t(5)); });
(void)({ const double t100653 = 0.9; set(get(K_48758, NM(128), SITE(66360)), NM(162), Value(t100653), SITE(66361)); t100653; });
(void)({ const Value t100654 = P14_48766; ({ const Value t100655[] = {Value((-0.3)), Value(0.2), Value(0.7), Value(0.95), ({ const Value t100656 = T4_48760; ({ const Value t100657[] = {({ Value t100659 = listed({listed({Value(168.0), Value(138.0), Value(92.0)}), listed({Value(120.0), Value(142.0), Value(140.0)}), listed({Value(190.0), Value(178.0), Value(140.0)})}); element(t100659, double(i32((num(({ const Value t100658[] = {get(q2_48759, NM(110), SITE(66362)), Value(e_48762)}; call(G.hash_226, undefined, t100658, uint32_t(2)); })) * 3.0)) | i32(0.0))); })}; invoke(t100656, NM(161), SITE(66363), t100657, uint32_t(1)); }); })}; invoke(t100654, NM(82), SITE(66364), t100655, uint32_t(5)); }); });
(void)({ const Value t100660 = P14_48766; ({ const Value t100661[] = {Value((-0.4)), Value(1.1), Value(0.9), Value(0.14), ({ const Value t100662 = T4_48760; ({ const Value t100663[] = {listed({Value(120.0), Value(124.0), Value(126.0)})}; invoke(t100662, NM(161), SITE(66365), t100663, uint32_t(1)); }); })}; invoke(t100660, NM(82), SITE(66366), t100661, uint32_t(5)); }); });
}
} }
return undefined;
}
// strandkorb 12238
Value w7199(const Call& c) { Globals& G = *now_; (void)c;     Value K_48767 = c[0]; Value q2_48768 = c[1]; Value T4_48769 = c[2]; 
if (less(get(get(K_48767, NM(120), SITE(66367)), NM(104), SITE(66368)), Value(9.0), 0)) {
return undefined;
}
double n3_48770 = (5.0 + double(i32((num(({ const Value t100664 = T4_48769; ({ const Value t100665[] = {Value(1.0)}; invoke(t100664, NM(126), SITE(66369), t100665, uint32_t(1)); }); })) * 6.0)) | i32(0.0)));
{ double e_48771 = 0.0;
for (; (e_48771 < n3_48770); (e_48771 = (e_48771 + 1.0))) {
{
Value X_48772 = ({ Value t100669 = ({ Value t100667 = get(T4_48769, NM(83), SITE(66370)); add(t100667, Value(((e_48771 - (n3_48770 / 2.0)) * 4.4))); }); add(t100669, Value((2.0 * num(({ const Value t100668[] = {get(q2_48768, NM(110), SITE(66371)), Value(e_48771)}; call(G.hash_226, undefined, t100668, uint32_t(2)); }))))); }); const Value t100672 = listOf(({ const Value t100670 = T4_48769; ({ const Value t100671[] = {X_48772}; invoke(t100670, NM(53), SITE(66372), t100671, uint32_t(1)); }); })); Value x_48773 = element(t100672, 0.0); Value y_48774 = element(t100672, 1.0); double m3_48775 = (num(get(T4_48769, NM(235), SITE(66373))) * 1.1); Value P14_48776 = ({ const Value t100673[] = {K_48767, x_48773, y_48774, Value(m3_48775), get(T4_48769, NM(239), SITE(66374)), Value((less(({ const Value t100674[] = {get(q2_48768, NM(110), SITE(66375)), Value(e_48771), Value(1.0)}; call(G.hash_226, undefined, t100674, uint32_t(3)); }), Value(0.5), 0) ? 1.0 : (-1.0)))}; call(G.pen_465, undefined, t100673, uint32_t(6)); }); Value stripe_48777 = ({ Value t100676 = listed({listed({Value(62.0), Value(104.0), Value(150.0)}), listed({Value(182.0), Value(70.0), Value(58.0)}), listed({Value(72.0), Value(128.0), Value(98.0)}), listed({Value(204.0), Value(164.0), Value(74.0)})}); element(t100676, double(i32((num(({ const Value t100675[] = {get(q2_48768, NM(110), SITE(66376)), Value(e_48771), Value(2.0)}; call(G.hash_226, undefined, t100675, uint32_t(3)); })) * 4.0)) | i32(0.0))); });
(void)({ const double t100677 = 0.8; set(get(K_48767, NM(128), SITE(66377)), NM(162), Value(t100677), SITE(66378)); t100677; });
(void)({ const Value t100678 = P14_48776; ({ const Value t100679[] = {listed({listed({Value((-0.6)), Value(0.0)}), listed({Value((-0.75)), Value(0.8)}), listed({Value((-0.7)), Value(1.6)}), listed({Value(0.1), Value(1.62)}), listed({Value(0.45), Value(1.2)}), listed({Value(0.4), Value(0.55)}), listed({Value(0.6), Value(0.5)}), listed({Value(0.6), Value(0.0)})}), ({ const Value t100680 = T4_48769; ({ const Value t100681[] = {listed({Value(222.0), Value(214.0), Value(190.0)})}; invoke(t100680, NM(161), SITE(66379), t100681, uint32_t(1)); }); })}; invoke(t100678, NM(245), SITE(66380), t100679, uint32_t(2)); }); });
(void)({ const Value t100682 = P14_48776; ({ const Value t100683[] = {listed({listed({Value((-0.7)), Value(1.6)}), listed({Value(0.1), Value(1.62)}), listed({Value(0.45), Value(1.2)}), listed({Value((-0.3)), Value(1.2)})}), ({ const Value t100684 = T4_48769; ({ const Value t100685[] = {stripe_48777}; invoke(t100684, NM(161), SITE(66381), t100685, uint32_t(1)); }); })}; invoke(t100682, NM(245), SITE(66382), t100683, uint32_t(2)); }); });
}
} }
return undefined;
}
// h4 12758
Value f7246(double q2_49003, Value T4_48995, Box* e_49000) { Globals& G = *now_; 
return ({ const Value t101310[] = {get(T4_48995, NM(236), SITE(66700)), e_49000->v, Value((q2_49003 + 60.0))}; call(G.hash_226, undefined, t101310, uint32_t(3)); });
}
// poly2 12888
Value f7272(Value l_49123, Value q2_49124, Value line8_49125, Value c2_49098, Value K_49094) { if (missing(line8_49125)) line8_49125 = Value(true); 
(void)({ const Value t101624 = c2_49098; invoke(t101624, NM(159), SITE(66920), nullptr, uint32_t(0)); });
(void)({ const Value t101625 = l_49123; ({ const Value t101626[] = {Value(function(w7273, "", 2, {c2_49098}, 2))}; invoke(t101625, NM(21), SITE(66921), t101626, uint32_t(1)); }); });
(void)({ const Value t101627 = c2_49098; invoke(t101627, NM(164), SITE(66922), nullptr, uint32_t(0)); });
(void)({ const Value t101628 = q2_49124; set(c2_49098, NM(25), t101628, SITE(66923)); t101628; });
(void)({ const Value t101629 = c2_49098; invoke(t101629, NM(161), SITE(66924), nullptr, uint32_t(0)); });
if (truthy(line8_49125)) {
{
(void)({ const Value t101632 = ({ const Value t101630 = K_49094; ({ const Value t101631[] = {get(K_49094, NM(48), SITE(66925)), Value(0.5)}; invoke(t101630, NM(233), SITE(66926), t101631, uint32_t(2)); }); }); set(c2_49098, NM(158), t101632, SITE(66927)); t101632; });
(void)({ const double t101633 = 0.8; set(c2_49098, NM(162), Value(t101633), SITE(66928)); t101633; });
(void)({ const Value t101634 = c2_49098; invoke(t101634, NM(163), SITE(66929), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// stags 14144
Value w7356(const Call& c) { (void)c;     Value K_49691 = c[0]; Value q2_49692 = c[1]; 
(void)({ const Value t103027 = K_49691; ({ const Value t103028[] = {q2_49692, TX(1821), made(SHAPE(1253), {Value(5.0), Value(13.0)})}; invoke(t103027, NM(1447), SITE(67889), t103028, uint32_t(3)); }); });
return undefined;
}
// oldtimers 14549
Value w7374(const Call& c) { (void)c;     Value K_49868 = c[0]; Value q2_49869 = c[1]; Value T4_49870 = c[2]; 
Value P14_49871 = listed({TX(6548), TX(6549), TX(6550), TX(6551), TX(6552)});
(void)({ const Value t103712 = listed({TX(82), TX(205), TX(6553), TX(6554), TX(205)}); ({ const Value t103713[] = {Value(function(w7375, "", 2, {K_49868, q2_49869, P14_49871, T4_49870}, 2))}; invoke(t103712, NM(21), SITE(68421), t103713, uint32_t(1)); }); });
{ double j_49874 = 0.0;
for (; (j_49874 < 6.0); (j_49874 = (j_49874 + 1.0))) {
(void)({ const Value t103715 = K_49868; ({ const Value t103716[] = {Value(({ double t103717 = (num(get(q2_49869, NM(77), SITE(68422))) - 13.0); (t103717 + (j_49874 * 4.7)); })), Value((num(get(q2_49869, NM(108), SITE(68423))) - 0.9)), ({ Obj* t103718 = object(6); copyInto(t103718, ({ const Value t103719 = K_49868; ({ const Value t103720[] = {({ Value t103721 = get(q2_49869, NM(110), SITE(68424)); add(t103721, Value(j_49874)); })}; invoke(t103719, NM(353), SITE(68425), t103720, uint32_t(1)); }); })); t103718->put(NM(143), Value(Jmod(j_49874, 3.0))); t103718->put(NM(144), TX(6555)); t103718->put(NM(113), (truthy(Jmod(j_49874, 2.0)) ? TX(61) : TX(625))); t103718->put(NM(57), ((Jmod(j_49874, 3.0) == 1.0) ? TX(624) : ({ 0.0; undefined; }))); t103718->put(NM(114), Value((truthy(double(i32(j_49874) & i32(1.0))) ? 1.0 : (-1.0)))); Value{t103718}; })}; invoke(t103715, NM(125), SITE(68426), t103716, uint32_t(3)); }); });
} }
return undefined;
}
// busstop 14630
Value w7381(const Call& c) { Globals& G = *now_; (void)c;     Value K_49914 = c[0]; Value q2_49915 = c[1]; Value T4_49916 = c[2]; 
const Value t103887 = K_49914; needObject(t103887); Value c2_49917 = get(t103887, NM(128), SITE(68555)); Value css12_49918 = get(t103887, NM(233), SITE(68556)); Value L3_49919 = get(t103887, NM(171), SITE(68557)); const Value t103888 = T4_49916; needObject(t103888); Value x_49920 = get(t103888, NM(7), SITE(68558)); Value y_49921 = get(t103888, NM(8), SITE(68559)); Value m3_49922 = get(t103888, NM(235), SITE(68560)); Value ink_49923 = get(t103888, NM(239), SITE(68561));
(void)({ const Value t103889 = ink_49923; set(c2_49917, NM(158), t103889, SITE(68562)); t103889; });
(void)({ const double t103890 = 1.0; set(c2_49917, NM(162), Value(t103890), SITE(68563)); t103890; });
(void)({ const Value t103893 = ({ const Value t103891 = T4_49916; ({ const Value t103892[] = {listed({Value(112.0), Value(82.0), Value(58.0)})}; invoke(t103891, NM(161), SITE(68564), t103892, uint32_t(1)); }); }); set(c2_49917, NM(25), t103893, SITE(68565)); t103893; });
(void)({ const Value t103894 = c2_49917; invoke(t103894, NM(159), SITE(68566), nullptr, uint32_t(0)); });
(void)({ const Value t103895 = c2_49917; ({ const Value t103896[] = {Value((num(x_49920) - (1.8 * num(m3_49922)))), Value((num(y_49921) - (2.3 * num(m3_49922)))), Value((3.4 * num(m3_49922))), Value((2.3 * num(m3_49922)))}; invoke(t103895, NM(214), SITE(68567), t103896, uint32_t(4)); }); });
(void)({ const Value t103897 = c2_49917; invoke(t103897, NM(161), SITE(68568), nullptr, uint32_t(0)); });
(void)({ const Value t103898 = c2_49917; invoke(t103898, NM(163), SITE(68569), nullptr, uint32_t(0)); });
(void)({ const Value t103904 = ({ const Value t103899[] = {({ const Value t103900 = K_49914; ({ const Value t103901[] = {({ const Value t103902 = L3_49919; ({ const Value t103903[] = {listed({Value(60.0), Value(52.0), Value(46.0)})}; invoke(t103902, NM(267), SITE(68570), t103903, uint32_t(1)); }); }), G.WARM6_541, Value((0.3 * num(get(L3_49919, NM(203), SITE(68571)))))}; invoke(t103900, NM(234), SITE(68572), t103901, uint32_t(3)); }); })}; call(css12_49918, undefined, t103899, uint32_t(1)); }); set(c2_49917, NM(25), t103904, SITE(68573)); t103904; });
(void)({ const Value t103905 = c2_49917; ({ const Value t103906[] = {Value((num(x_49920) - (1.6 * num(m3_49922)))), Value((num(y_49921) - (2.0 * num(m3_49922)))), Value((3.0 * num(m3_49922))), Value((1.9 * num(m3_49922)))}; invoke(t103905, NM(44), SITE(68574), t103906, uint32_t(4)); }); });
(void)({ const Value t103907 = c2_49917; invoke(t103907, NM(159), SITE(68575), nullptr, uint32_t(0)); });
(void)({ const Value t103908 = c2_49917; ({ const Value t103909[] = {Value((num(x_49920) - (2.2 * num(m3_49922)))), Value((num(y_49921) - (2.25 * num(m3_49922))))}; invoke(t103908, NM(166), SITE(68576), t103909, uint32_t(2)); }); });
(void)({ const Value t103910 = c2_49917; ({ const Value t103911[] = {add(x_49920, Value((2.0 * num(m3_49922)))), Value((num(y_49921) - (2.25 * num(m3_49922))))}; invoke(t103910, NM(165), SITE(68577), t103911, uint32_t(2)); }); });
(void)({ const Value t103912 = c2_49917; ({ const Value t103913[] = {add(x_49920, Value((1.6 * num(m3_49922)))), Value((num(y_49921) - (3.0 * num(m3_49922))))}; invoke(t103912, NM(165), SITE(68578), t103913, uint32_t(2)); }); });
(void)({ const Value t103914 = c2_49917; ({ const Value t103915[] = {Value((num(x_49920) - (1.8 * num(m3_49922)))), Value((num(y_49921) - (3.0 * num(m3_49922))))}; invoke(t103914, NM(165), SITE(68579), t103915, uint32_t(2)); }); });
(void)({ const Value t103916 = c2_49917; invoke(t103916, NM(164), SITE(68580), nullptr, uint32_t(0)); });
(void)({ const Value t103919 = ({ const Value t103917 = T4_49916; ({ const Value t103918[] = {(less(get(K_49914, NM(332), SITE(68581)), Value(0.4), 1) ? listed({Value(222.0), Value(229.0), Value(236.0)}) : listed({Value(96.0), Value(80.0), Value(68.0)}))}; invoke(t103917, NM(161), SITE(68582), t103918, uint32_t(1)); }); }); set(c2_49917, NM(25), t103919, SITE(68583)); t103919; });
(void)({ const Value t103920 = c2_49917; invoke(t103920, NM(161), SITE(68584), nullptr, uint32_t(0)); });
(void)({ const Value t103921 = c2_49917; invoke(t103921, NM(163), SITE(68585), nullptr, uint32_t(0)); });
(void)({ const Value t103922 = c2_49917; invoke(t103922, NM(159), SITE(68586), nullptr, uint32_t(0)); });
(void)({ const Value t103923 = c2_49917; ({ const Value t103924[] = {add(x_49920, Value((2.8 * num(m3_49922)))), y_49921}; invoke(t103923, NM(166), SITE(68587), t103924, uint32_t(2)); }); });
(void)({ const Value t103925 = c2_49917; ({ const Value t103926[] = {add(x_49920, Value((2.8 * num(m3_49922)))), Value((num(y_49921) - (2.4 * num(m3_49922))))}; invoke(t103925, NM(165), SITE(68588), t103926, uint32_t(2)); }); });
(void)({ const Value t103927 = c2_49917; invoke(t103927, NM(163), SITE(68589), nullptr, uint32_t(0)); });
(void)({ const Value t103928 = c2_49917; invoke(t103928, NM(159), SITE(68590), nullptr, uint32_t(0)); });
(void)({ const Value t103929 = c2_49917; ({ const Value t103930[] = {add(x_49920, Value((2.8 * num(m3_49922)))), Value((num(y_49921) - (2.7 * num(m3_49922)))), Value((0.34 * num(m3_49922))), Value(0.0), Value(G.TAU11_539)}; invoke(t103929, NM(175), SITE(68591), t103930, uint32_t(5)); }); });
(void)({ const Value t103933 = ({ const Value t103931 = T4_49916; ({ const Value t103932[] = {listed({Value(222.0), Value(186.0), Value(60.0)})}; invoke(t103931, NM(161), SITE(68592), t103932, uint32_t(1)); }); }); set(c2_49917, NM(25), t103933, SITE(68593)); t103933; });
(void)({ const Value t103934 = c2_49917; invoke(t103934, NM(161), SITE(68594), nullptr, uint32_t(0)); });
(void)({ const Value t103935 = c2_49917; invoke(t103935, NM(163), SITE(68595), nullptr, uint32_t(0)); });
(void)({ const Value t103938 = ({ const Value t103936 = T4_49916; ({ const Value t103937[] = {listed({Value(146.0), Value(112.0), Value(78.0)})}; invoke(t103936, NM(161), SITE(68596), t103937, uint32_t(1)); }); }); set(c2_49917, NM(25), t103938, SITE(68597)); t103938; });
(void)({ const Value t103939 = c2_49917; ({ const Value t103940[] = {Value((num(x_49920) - (1.5 * num(m3_49922)))), Value((num(y_49921) - (0.46 * num(m3_49922)))), Value((2.8 * num(m3_49922))), Value((0.09 * num(m3_49922)))}; invoke(t103939, NM(44), SITE(68598), t103940, uint32_t(4)); }); });
for (Walk t103941(listed({Value((-1.35)), Value(1.05)})); t103941.next();) { Value a2_49924 = t103941.now();
(void)({ const Value t103942 = c2_49917; ({ const Value t103943[] = {add(x_49920, Value((num(a2_49924) * num(m3_49922)))), Value((num(y_49921) - (0.4 * num(m3_49922)))), Value((0.1 * num(m3_49922))), Value((0.4 * num(m3_49922)))}; invoke(t103942, NM(44), SITE(68599), t103943, uint32_t(4)); }); });
}
if (less(get(L3_49919, NM(352), SITE(68600)), Value((-4.0)), 1)) {
{
(void)({ const Value t103944 = K_49914; ({ const Value t103945[] = {Value((num(get(q2_49915, NM(77), SITE(68601))) - 0.8)), get(q2_49915, NM(108), SITE(68602)), ({ Obj* t103946 = object(2); copyInto(t103946, ({ const Value t103947 = K_49914; ({ const Value t103948[] = {get(q2_49915, NM(110), SITE(68603))}; invoke(t103947, NM(353), SITE(68604), t103948, uint32_t(1)); }); })); t103946->put(NM(113), TX(866)); Value{t103946}; })}; invoke(t103944, NM(125), SITE(68605), t103945, uint32_t(3)); }); });
if (less(({ const Value t103949 = T4_49916; ({ const Value t103950[] = {Value(1.0)}; invoke(t103949, NM(126), SITE(68606), t103950, uint32_t(1)); }); }), Value(0.6), 0)) {
(void)({ const Value t103951 = K_49914; ({ const Value t103952[] = {add(get(q2_49915, NM(77), SITE(68607)), Value(0.9)), get(q2_49915, NM(108), SITE(68608)), ({ Obj* t103953 = object(3); copyInto(t103953, ({ const Value t103954 = K_49914; ({ const Value t103955[] = {add(get(q2_49915, NM(110), SITE(68609)), Value(2.0))}; invoke(t103954, NM(353), SITE(68610), t103955, uint32_t(1)); }); })); t103953->put(NM(113), TX(59)); t103953->put(NM(57), ({ 0.0; undefined; })); Value{t103953}; })}; invoke(t103951, NM(125), SITE(68611), t103952, uint32_t(3)); }); });
}
}
}
return undefined;
}
// function 15887
Value w7447(const Call& c) { (void)c;   const double W8_50498 = num(c.fn->held_()[0]);  Value __50502 = c[0]; Value q2_50503 = c[1]; 
return listed({listed({Value(((-W8_50498) + ((num(q2_50503) * W8_50498) / 16.0))), Value(0.7)}), listed({Value((((-W8_50498) + 0.8) + ((num(q2_50503) * W8_50498) / 16.0))), Value(2.7)})});
}
// dot3 16573
Value f7506(double n3_50947, Value col_50948, double r_50949, double al_50950, Value c2_50915, Value l_50913, Value T4_50914, Value m3_50919, Value css12_50916, Value mixc16_50917, Value K_50912, Value L3_50918) { Globals& G = *now_; 
if ((al_50950 < 0.02)) {
return undefined;
}
(void)({ const Value t107005 = c2_50915; invoke(t107005, NM(159), SITE(70477), nullptr, uint32_t(0)); });
for (Walk t107006(l_50913); t107006.next();) { Value p_50951 = t107006.now();
{ double e_50952 = 0.0;
for (; (e_50952 < n3_50947); (e_50952 = (e_50952 + 1.0))) {
{
double u_50953 = ({ Value t107010 = ({ const Value t107008[] = {Value(({ double t107009 = (num(get(p_50951, NM(110), SITE(70478))) * 31.0); (t107009 + e_50952); })), get(T4_50914, NM(236), SITE(70479)), Value(2.0)}; call(G.hash_226, undefined, t107008, uint32_t(3)); }); (num(t107010) * G.TAU7_392); }); double v_50954 = ((std::sqrt(num(({ const Value t107011[] = {Value(({ double t107012 = (num(get(p_50951, NM(110), SITE(70480))) * 31.0); (t107012 + e_50952); })), get(T4_50914, NM(236), SITE(70481)), Value(3.0)}; call(G.hash_226, undefined, t107011, uint32_t(3)); }))) * 0.85) * num(m3_50919));
Value x_50955 = add(get(p_50951, NM(7), SITE(70482)), Value((std::cos(u_50953) * v_50954))); double y_50956 = (({ Value t107013 = get(p_50951, NM(8), SITE(70483)); (num(t107013) - (1.95 * num(m3_50919))); }) + ((std::sin(u_50953) * v_50954) * 1.2));
if ((r_50949 < 2.2)) {
(void)({ const Value t107014 = c2_50915; ({ const Value t107015[] = {Value((num(x_50955) - (r_50949 / 2.0))), Value((y_50956 - (r_50949 / 2.0))), Value(r_50949), Value(r_50949)}; invoke(t107014, NM(214), SITE(70484), t107015, uint32_t(4)); }); });
} else {
{
(void)({ const Value t107016 = c2_50915; ({ const Value t107017[] = {add(x_50955, Value((r_50949 * 0.55))), Value(y_50956)}; invoke(t107016, NM(166), SITE(70485), t107017, uint32_t(2)); }); });
(void)({ const Value t107018 = c2_50915; ({ const Value t107019[] = {x_50955, Value(y_50956), Value((r_50949 * 0.55)), Value(0.0), Value(G.TAU7_392)}; invoke(t107018, NM(175), SITE(70486), t107019, uint32_t(5)); }); });
}
}
}
} }
}
(void)({ const Value t107026 = ({ const Value t107020[] = {({ const Value t107021[] = {({ const Value t107022 = K_50912; ({ const Value t107023[] = {get(T4_50914, NM(108), SITE(70487)), ({ const Value t107024 = L3_50918; ({ const Value t107025[] = {col_50948}; invoke(t107024, NM(267), SITE(70488), t107025, uint32_t(1)); }); })}; invoke(t107022, NM(284), SITE(70489), t107023, uint32_t(2)); }); }), get(L3_50918, NM(78), SITE(70490)), Value((0.35 * num(get(L3_50918, NM(203), SITE(70491)))))}; call(mixc16_50917, undefined, t107021, uint32_t(3)); }), Value(al_50950)}; call(css12_50916, undefined, t107020, uint32_t(2)); }); set(c2_50915, NM(25), t107026, SITE(70492)); t107026; });
(void)({ const Value t107027 = c2_50915; invoke(t107027, NM(161), SITE(70493), nullptr, uint32_t(0)); });
return undefined;
}
// function 16794
Value w7524(const Call& c) { Globals& G = *now_; (void)c;   const Value name_51084 = c.fn->held_()[0];  Value K_51085 = c[0]; Value l_51086 = c[1]; Value T4_51087 = c[2]; 
Value p_51088 = element(l_51086, 0.0);
if (less(({ const Value t107339 = get(K_51085, NM(78), SITE(70687)); ({ const Value t107340[] = {get(p_51088, NM(83), SITE(70688)), get(T4_51087, NM(108), SITE(70689))}; invoke(t107339, NM(371), SITE(70690), t107340, uint32_t(2)); }); }), Value(1.0), 0)) {
return undefined;
}
Value G16_51089 = ({ Value t107341 = G.ROWG_600; element(t107341, add(name_51084, get(T4_51087, NM(108), SITE(70691)))); }); Value church3_51090 = ({ const Value t107344 = ({ const Value t107342 = G16_51089; !truthy(t107342) ? t107342 : Value(!truthy(get(K_51085, NM(1594), SITE(70692)))); }); !truthy(t107344) ? t107344 : ({ const Value t107343[] = {K_51085, get(T4_51087, NM(108), SITE(70693)), get(T4_51087, NM(236), SITE(70694)), G16_51089}; call(G.kindAt_505, undefined, t107343, uint32_t(4)); }); });
if (truthy(church3_51090)) {
{
Value w_51093 = get(element(G.CHURCH_498, church3_51090), NM(4), SITE(70695)); Value P15_51094 = f126(K_51085, made(SHAPE(33), {Value(({ Value t107346 = get(p_51088, NM(7), SITE(70696)); (num(t107346) - ({ double t107345 = (num(w_51093) / 2.0); (t107345 * num(get(T4_51087, NM(235), SITE(70697)))); })); })), get(p_51088, NM(8), SITE(70698)), get(T4_51087, NM(235), SITE(70699)), ({ const Value t107347[] = {K_51085, get(T4_51087, NM(108), SITE(70700))}; call(G.near22_602, undefined, t107347, uint32_t(2)); }), get(T4_51087, NM(239), SITE(70701)), get(T4_51087, NM(126), SITE(70702))}), undefined);
(void)({ const Value t107348 = element(G.CHURCH_498, church3_51090); ({ const Value t107349[] = {P15_51094, get(T4_51087, NM(126), SITE(70703)), Value(double(i32(num(get(T4_51087, NM(236), SITE(70704)))) & i32(4095.0)))}; invoke(t107348, NM(307), SITE(70705), t107349, uint32_t(3)); }); });
return undefined;
}
}
Value k_51091 = ({ Value t107355 = element(G.SET_599, name_51084); element(t107355, ({ Value t107354 = ({ double t107353 = ({ double t107352 = ({ double t107351 = (num(get(T4_51087, NM(236), SITE(70706))) * 5.0); (t107351 + double(i32((num(({ const Value t107350[] = {get(get(K_51085, NM(119), SITE(70707)), NM(106), SITE(70708)), add(Value(1790.0), get(T4_51087, NM(108), SITE(70709))), Value(double(i32((num(get(T4_51087, NM(236), SITE(70710))) / 11.0)) | i32(0.0)))}; call(G.hash_226, undefined, t107350, uint32_t(3)); })) * 11.0)) | i32(0.0))); }); Jmod(t107352, num(lengthOf(element(G.SET_599, name_51084), SITE(70711)))); }); add(Value(t107353), lengthOf(element(G.SET_599, name_51084), SITE(70712))); }); Jmod(num(t107354), num(lengthOf(element(G.SET_599, name_51084), SITE(70713)))); })); }); Value P14_51092 = ({ Value t107359 = made(SHAPE(33), {get(p_51088, NM(7), SITE(70714)), get(p_51088, NM(8), SITE(70715)), get(T4_51087, NM(235), SITE(70716)), ({ const Value t107356[] = {K_51085, get(T4_51087, NM(108), SITE(70717))}; call(G.near22_602, undefined, t107356, uint32_t(2)); }), get(T4_51087, NM(239), SITE(70718)), get(T4_51087, NM(126), SITE(70719))}); f126(K_51085, t107359, made(SHAPE(183), {Value((less(({ const Value t107357 = T4_51087; ({ const Value t107358[] = {Value(9.0)}; invoke(t107357, NM(126), SITE(70720), t107358, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); });
(void)({ const Value t107360 = get(T4_51087, NM(235), SITE(70721)); set(P14_51092, NM(235), t107360, SITE(70722)); t107360; });
(void)({ const Value t107361 = G.KIND5_598; const Value t107362 = element(t107361, k_51091); ({ const Value t107363[] = {P14_51092, get(T4_51087, NM(126), SITE(70723)), Value(double(i32(num(get(T4_51087, NM(236), SITE(70724)))) & i32(4095.0)))}; call(t107362, t107361, t107363, uint32_t(3)); }); });
return undefined;
}
// function 16816
Value w7529(const Call& c) { (void)c;   const Value l_51106 = c.fn->held_()[0]; const Value T4_51107 = c.fn->held_()[1];  Value p_51111 = c[0]; 
return listed({listed({Value(({ double t107400 = ({ Value t107399 = get(p_51111, NM(7), SITE(70758)); (num(t107399) - num(get(element(l_51106, 0.0), NM(7), SITE(70759)))); }); (t107400 / num(get(T4_51107, NM(235), SITE(70760)))); })), Value((-0.2))}), listed({Value(({ double t107402 = ({ Value t107401 = get(p_51111, NM(7), SITE(70761)); (num(t107401) - num(get(element(l_51106, 0.0), NM(7), SITE(70762)))); }); (t107402 / num(get(T4_51107, NM(235), SITE(70763)))); })), Value(1.0)})});
}
// classOf 20809
Value w7740(const Call& c) { Globals& G = *now_; (void)c;     Value o_51993 = c[0]; 
return ({ const Value t109392 = ({ Value t109391 = G.CLASS_744; element(t109391, get(o_51993, NM(135), SITE(71975))); }); truthy(t109392) ? t109392 : (less(get(o_51993, NM(58), SITE(71977)), Value(9.0), 1) ? TX(1285) : (less(get(o_51993, NM(58), SITE(71976)), Value(2.6), 0) ? TX(1226) : TX(2525))); });
}
// function 21504
Value w7802(const Call& c) { (void)c;   const Value s2_52224 = c.fn->held_()[0];  Value o_52248 = c[0]; 
return Value(({ Value t110169 = get(o_52248, NM(77), SITE(72816)); less(t110169, add(s2_52224, Value(200.0)), 1); }));
}
// step 22281
Value w7878(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_52628 = c[0]; Value off3_52629 = c[1]; 
Value T4_52630 = get(self, NM(830), SITE(73859));
if (truthy(({ const Value t111131 = off3_52629; truthy(t111131) ? t111131 : Value(less(dt_52628, Value(0.0), 2)); }))) {
return undefined;
}
Value me_52631 = ({ const Value t111132[] = {T4_52630}; call(G.mine_790, undefined, t111132, uint32_t(1)); });
for (Walk t111133(get(T4_52630, NM(183), SITE(73860))); t111133.next();) { Value o_52632 = t111133.now();
{
if (truthy(({ const Value t111137 = get(o_52632, NM(523), SITE(73861)); truthy(t111137) ? t111137 : Value(({ double t111136 = std::fabs(({ Value t111134 = get(o_52632, NM(77), SITE(73862)); (num(t111134) - num(get(T4_52630, NM(77), SITE(73863)))); })); (t111136 > (({ double t111135 = (num(get(o_52632, NM(58), SITE(73864))) / 2.0); (t111135 + (num(get(T4_52630, NM(58), SITE(73865))) / 2.0)); }) + 1.0)); })); }))) {
continue;
}
Value l_52633 = f503(T4_52630, o_52632, G.B_795);
{ double n3_52634 = 0.0;
for (; ({ double t111139 = n3_52634; less(Value(t111139), lengthOf(l_52633, SITE(73866)), 0); }); (n3_52634 = (n3_52634 + 1.0))) {
{
Value x_52635 = ({ Value t111140 = me_52631; f505(t111140, element(l_52633, n3_52634)); });
if ((!truthy(x_52635) || less(get(x_52635, NM(127), SITE(73867)), Value(0.0), 2))) {
continue;
}
double u_52636 = ({ Value t111142 = get(T4_52630, NM(167), SITE(73868)); (num(t111142) - ({ Value t111141 = get(o_52632, NM(167), SITE(73869)); (num(t111141) * num(get(o_52632, NM(114), SITE(73870)))); })); }); double weight_52637 = (truthy(({ const Value t111145 = G.HEAVY2_797; ({ const Value t111146[] = {get(T4_52630, NM(56), SITE(73876))}; invoke(t111145, NM(57), SITE(73877), t111146, uint32_t(1)); }); })) ? (truthy(get(o_52632, NM(593), SITE(73871))) ? 0.5 : 0.12) : (truthy(({ const Value t111143 = G.LIGHT_798; ({ const Value t111144[] = {get(T4_52630, NM(56), SITE(73874))}; invoke(t111143, NM(57), SITE(73875), t111144, uint32_t(1)); }); })) ? 0.95 : (truthy(get(o_52632, NM(593), SITE(73873))) ? 0.85 : (less(get(o_52632, NM(58), SITE(73872)), Value(2.7), 0) ? 0.1 : 0.5)))); double side7_52638 = (-num(get(x_52635, NM(84), SITE(73878))));
if (truthy(({ const Value t111151 = ({ const Value t111149 = ({ const bool t111148 = ((less(get(o_52632, NM(114), SITE(73879)), Value(0.0), 1) && ({ double t111147 = n3_52634; (t111147 == (num(lengthOf(l_52633, SITE(73880))) - 1.0)); })) && less(get(x_52635, NM(127), SITE(73881)), Value(0.45), 1)); !t111148 ? Value(t111148) : get(x_52635, NM(359), SITE(73882)); }); !truthy(t111149) ? t111149 : Value((u_52636 > 0.0)); }); !truthy(t111151) ? t111151 : Value(({ Value t111150 = get(x_52635, NM(151), SITE(73883)); less(t111150, Value((1.2 + ((u_52636 * num(dt_52628)) * 2.0))), 0); })); }))) {
{
(void)({ const Value t111153 = o_52632; Value t111152 = get(t111153, NM(2754), SITE(73884)); if (t111152.none()) { t111152 = get(o_52632, NM(167), SITE(73886)); set(t111153, NM(2754), t111152, SITE(73885)); } t111152; });
(void)({ const double t111156 = ({ Value t111155 = add(get(T4_52630, NM(167), SITE(73887)), Value(0.6)); Jmin(num(t111155), num(add(({ Value t111154 = get(o_52632, NM(167), SITE(73888)); add(t111154, Value((60.0 * num(dt_52628)))); }), Value((u_52636 * 0.5))))); }); set(o_52632, NM(167), Value(t111156), SITE(73889)); t111156; });
(void)({ const Value t111157 = o_52632; const Value t111159 = get(t111157, NM(77), SITE(73890)); const Value t111160 = add(t111159, Value(({ Value t111161 = get(x_52635, NM(151), SITE(73891)); Jmin(num(t111161), (16.0 * num(dt_52628))); }))); set(t111157, NM(77), t111160, SITE(73892)); t111160; });
}
}
double part_52639 = ({ Value t111162 = get(x_52635, NM(127), SITE(73893)); Jmin(num(t111162), (7.0 * num(dt_52628))); }); double ours3_52640 = Jmin((part_52639 * weight_52637), (5.5 * num(dt_52628))); Value y_52641 = add(get(me_52631, NM(8), SITE(73894)), Value((side7_52638 * ours3_52640))); double a2_52642 = ({ double t111163 = (-num(y_52641)); (t111163 / G.LANE2_792); });
const Value t111166 = listOf(({ const Value t111164 = self; ({ const Value t111165[] = {Value(0.0)}; invoke(t111164, NM(419), SITE(73895), t111165, uint32_t(1)); }); })); Value lo_52643 = element(t111166, 0.0); Value hi_52644 = element(t111166, 1.0); bool free4_52645 = ((side7_52638 > 0.0) ? less(y_52641, add(hi_52644, Value(0.05)), 2) : less(y_52641, Value((num(lo_52643) - 0.05)), 3));
if (free4_52645) {
{
(void)({ const Value t111169 = ((a2_52642 < 0.0) ? Value(((-num(y_52641)) / 2.4)) : ({ const Value t111167 = get(T4_52630, NM(552), SITE(73896)); ({ const Value t111168[] = {Value(a2_52642)}; invoke(t111167, NM(924), SITE(73897), t111168, uint32_t(1)); }); })); set(T4_52630, NM(924), t111169, SITE(73898)); t111169; });
if (((num(get(T4_52630, NM(1462), SITE(73899))) * (-side7_52638)) < 0.0)) {
(void)({ const Value t111170 = T4_52630; const Value t111172 = get(t111170, NM(1462), SITE(73900)); const double t111173 = (num(t111172) * 0.3); set(t111170, NM(1462), Value(t111173), SITE(73901)); t111173; });
}
(void)(me_52631 = ({ const Value t111174[] = {T4_52630}; call(G.mine_790, undefined, t111174, uint32_t(1)); }));
}
}
double his2_52646 = (part_52639 - (free4_52645 ? ours3_52640 : 0.0));
{
double s2_52647 = ((-side7_52638) * his2_52646);
if (truthy(n3_52634)) {
{
Value g_52648 = get(o_52632, NM(608), SITE(73902)); double L3_52649 = (num(get(element(l_52633, n3_52634), NM(182), SITE(73903))) * 2.0);
if (truthy(g_52648)) {
{
(void)({ const Value t111175 = g_52648; const Value t111177 = get(t111175, NM(534), SITE(73904)); const Value t111178 = add(t111177, Value((s2_52647 * num(get(o_52632, NM(114), SITE(73905)))))); set(t111175, NM(534), t111178, SITE(73906)); t111178; });
(void)({ const Value t111179 = g_52648; const Value t111181 = get(t111179, NM(603), SITE(73907)); const double t111182 = (num(t111181) - ((s2_52647 * num(get(o_52632, NM(114), SITE(73908)))) / (L3_52649 * 0.75))); set(t111179, NM(603), Value(t111182), SITE(73909)); t111182; });
(void)({ const Value t111184 = ({ const Value t111183 = get(g_52648, NM(607), SITE(73910)); !t111183.none() ? t111183 : Value(0.0); }); set(g_52648, NM(607), t111184, SITE(73911)); t111184; });
}
}
}
} else {
{
double k_52650 = (({ Value t111189 = ({ const Value t111185 = get(T4_52630, NM(4), SITE(73912)); ({ const Value t111186[] = {get(o_52632, NM(77), SITE(73913)), add(get(o_52632, NM(53), SITE(73914)), Value(0.01)), get(o_52632, NM(114), SITE(73915))}; invoke(t111185, NM(108), SITE(73916), t111186, uint32_t(3)); }); }); (num(t111189) - num(({ const Value t111187 = get(T4_52630, NM(4), SITE(73917)); ({ const Value t111188[] = {get(o_52632, NM(77), SITE(73918)), get(o_52632, NM(53), SITE(73919)), get(o_52632, NM(114), SITE(73920))}; invoke(t111187, NM(108), SITE(73921), t111188, uint32_t(3)); }); }))); }) / 0.01);
(void)({ const Value t111190 = o_52632; const Value t111192 = get(t111190, NM(53), SITE(73922)); const Value t111193 = add(t111192, Value(((-s2_52647) / ({ const double t111194 = k_52650; truthy(t111194) ? t111194 : 3.7; })))); set(t111190, NM(53), t111193, SITE(73923)); t111193; });
}
}
}
if ((({ Value t111196 = get(T4_52630, NM(123), SITE(73924)); (num(t111196) - num(({ const Value t111195 = get(o_52632, NM(858), SITE(73925)); !t111195.none() ? t111195 : Value((-9.0)); }))); }) > 0.5)) {
{
Value hard_52651 = ({ const Value t111197[] = {Value(({ double t111199 = (0.12 + (std::fabs(u_52636) * (truthy(({ const Value t111198 = get(x_52635, NM(359), SITE(73926)); !truthy(t111198) ? t111198 : Value(less(get(x_52635, NM(127), SITE(73927)), Value(0.45), 1)); })) ? 0.05 : 0.012))); (t111199 + (num(get(x_52635, NM(127), SITE(73928))) * 0.5)); }))}; call(G.clamp4_222, undefined, t111197, uint32_t(1)); });
({ const Value t111200 = self; const Value t111202 = get(t111200, NM(2278), SITE(73929)); const double t111203 = (num(t111202) + 1.0); set(t111200, NM(2278), Value(t111203), SITE(73930)); t111203; });
(void)({ const Value t111204 = made(SHAPE(1337), {hard_52651, Value(side7_52638), Value(std::fabs(u_52636)), o_52632}); set(self, NM(1703), t111204, SITE(73931)); t111204; });
(void)({ const double t111205 = ((-side7_52638) * num(hard_52651)); set(o_52632, NM(2755), Value(t111205), SITE(73932)); t111205; });
}
}
(void)({ const Value t111206 = get(T4_52630, NM(123), SITE(73933)); set(o_52632, NM(858), t111206, SITE(73934)); t111206; });
}
} }
}
}
return undefined;
}
// function 23182
Value w7959(const Call& c) { (void)c;   const Value s2_53092 = c.fn->held_()[0]; const Value me_53096 = c.fn->held_()[1];  Value o_53130 = c[0]; 
return Value(((((less(get(o_53130, NM(114), SITE(75192)), Value(0.0), 1) && !truthy(get(o_53130, NM(523), SITE(75193)))) && less(get(o_53130, NM(77), SITE(75194)), s2_53092, 1)) && ({ Value t112451 = get(o_53130, NM(77), SITE(75195)); less(t112451, add(s2_53092, Value(260.0)), 0); })) && (std::fabs((num(get(o_53130, NM(53), SITE(75196))) - num(me_53096))) < 0.58)));
}
// constructor 23425
Value w7978(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value w_53247 = c[0]; 
(void)({ const Value t112776 = w_53247; set(self, NM(4), t112776, SITE(75536)); t112776; });
(void)({ const Value t112777 = f497(get(w_53247, NM(78), SITE(75537))); set(self, NM(830), t112777, SITE(75538)); t112777; });
(void)({ const Value t112779 = ({ const Value t112778[] = {w_53247}; construct(G.Way_770, t112778, uint32_t(1)); }); set(self, NM(80), t112779, SITE(75539)); t112779; });
(void)({ const Value t112780 = Value(array()); set(self, NM(183), t112780, SITE(75540)); t112780; });
(void)({ const Value t112781 = Value(array()); set(self, NM(928), t112781, SITE(75541)); t112781; });
(void)({ const Value t112782 = null; set(self, NM(123), t112782, SITE(75542)); t112782; });
(void)({ const double t112783 = 0.0; set(self, NM(77), Value(t112783), SITE(75543)); t112783; });
(void)({ const double t112784 = 0.0; set(self, NM(167), Value(t112784), SITE(75544)); t112784; });
(void)({ const double t112785 = 0.0; set(self, NM(924), Value(t112785), SITE(75545)); t112785; });
(void)({ const double t112786 = 0.0; set(self, NM(1463), Value(t112786), SITE(75546)); t112786; });
(void)({ const double t112787 = 99.0; set(self, NM(2605), Value(t112787), SITE(75547)); t112787; });
(void)({ const double t112788 = 0.0; set(self, NM(115), Value(t112788), SITE(75548)); t112788; });
(void)({ const Value t112789 = Value(array()); set(self, NM(1336), t112789, SITE(75549)); t112789; });
(void)({ const Value t112790 = Value(array()); set(self, NM(197), t112790, SITE(75550)); t112790; });
(void)({ const double t112791 = 0.0; set(self, NM(1115), Value(t112791), SITE(75551)); t112791; });
(void)({ const double t112792 = 4.6; set(self, NM(58), Value(t112792), SITE(75552)); t112792; });
(void)({ const bool t112794 = ({ const bool t112793 = false; set(self, NM(2132), Value(t112793), SITE(75553)); t112793; }); set(self, NM(2693), Value(t112794), SITE(75554)); t112794; });
(void)({ const double t112795 = 0.0; set(self, NM(428), Value(t112795), SITE(75555)); t112795; });
(void)({ const double t112796 = 0.0; set(self, NM(1864), Value(t112796), SITE(75556)); t112796; });
(void)({ const bool t112797 = false; set(self, NM(12), Value(t112797), SITE(75557)); t112797; });
(void)({ const double t112798 = 260.0; set(self, NM(337), Value(t112798), SITE(75558)); t112798; });
(void)({ const double t112799 = 0.0; set(self, NM(242), Value(t112799), SITE(75559)); t112799; });
(void)({ const Value t112800 = Value(array()); set(self, NM(2729), t112800, SITE(75560)); t112800; });
(void)({ const Value t112802 = ({ const Value t112801[] = {self}; construct(G.Honking_756, t112801, uint32_t(1)); }); set(self, NM(1333), t112802, SITE(75561)); t112802; });
(void)({ const Value t112804 = ({ const Value t112803[] = {self}; construct(G.Fast_775, t112803, uint32_t(1)); }); set(self, NM(1194), t112804, SITE(75562)); t112804; });
(void)({ const Value t112806 = ({ const Value t112805[] = {self}; construct(G.Close_781, t112805, uint32_t(1)); }); set(self, NM(833), t112806, SITE(75563)); t112806; });
(void)({ const Value t112808 = ({ const Value t112807[] = {self}; construct(G.Known_786, t112807, uint32_t(1)); }); set(self, NM(1877), t112808, SITE(75564)); t112808; });
(void)({ const Value t112810 = ({ const Value t112809[] = {self}; construct(G.Lights_782, t112809, uint32_t(1)); }); set(self, NM(72), t112810, SITE(75565)); t112810; });
(void)({ const Value t112811 = G.nearOf_239; set(self, NM(2734), t112811, SITE(75566)); t112811; });
(void)({ const Value t112812 = G.farOf_240; set(self, NM(2735), t112812, SITE(75567)); t112812; });
(void)({ const double t112813 = 0.0; set(self, NM(1462), Value(t112813), SITE(75568)); t112813; });
(void)({ const double t112814 = 0.0; set(self, NM(2755), Value(t112814), SITE(75569)); t112814; });
(void)({ const bool t112815 = false; set(self, NM(1735), Value(t112815), SITE(75570)); t112815; });
(void)({ const Value t112816 = Value(function(w7979, "", 0, {self}, 2)); set(self, NM(544), t112816, SITE(75571)); t112816; });
(void)({ const Value t112818 = ({ const Value t112817[] = {self}; construct(G.Hand_812, t112817, uint32_t(1)); }); set(self, NM(552), t112818, SITE(75572)); t112818; });
(void)({ const Value t112820 = ({ const Value t112819[] = {self}; construct(G.Solid_799, t112819, uint32_t(1)); }); set(self, NM(978), t112820, SITE(75573)); t112820; });
(void)({ const Value t112822 = ({ const Value t112821[] = {self}; construct(G.Round_820, t112821, uint32_t(1)); }); set(self, NM(15), t112822, SITE(75574)); t112822; });
(void)({ const double t112823 = 0.0; set(self, NM(2769), Value(t112823), SITE(75575)); t112823; });
return self;
}
// function 23494
Value w7988(const Call& c) { (void)c;     Value e_53264 = c[0]; 
return element(e_53264, 4.0);
}
// work 24872
Value w8057(const Call& c) { Globals& G = *now_; (void)c;     Value t_53753 = c[0]; 
return made(SHAPE(1364), {Value(0.3), listed({Value(0.38), Value(((-0.36) + (0.1 * num(({ const Value t114586[] = {Value((num(t_53753) * 4.0))}; call(G.sin2_846, undefined, t114586, uint32_t(1)); })))))}), listed({Value(0.31), Value(((-0.38) + (0.08 * num(({ const Value t114587[] = {Value(((num(t_53753) * 4.0) + 0.5))}; call(G.sin2_846, undefined, t114587, uint32_t(1)); })))))}), Value(0.3)});
}
// downdog 25019
Value w8137(const Call& c) { (void)c;      
return made(SHAPE(1374), {Value(0.86), Value(2.3), listed({Value(0.34), Value((-0.44))}), listed({Value(0.3), Value((-0.44))}), listed({listed({Value((-0.36)), Value(0.0)}), listed({Value((-0.42)), Value(0.0)})}), Value(0.2)});
}
// function 36128
static Sleeper g8556(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S37_55261 = c[0]; 
Value a2_55262 = ({ const Value t119735 = S37_55261; ({ const Value t119736[] = {TX(944), TX(12)}; invoke(t119735, NM(920), SITE(81432), t119736, uint32_t(2)); }); }); Value b_55263 = ({ const Value t119737 = S37_55261; ({ const Value t119738[] = {({ const Value t119739 = S37_55261; ({ const Value t119740[] = {TX(721), TX(672), TX(718)}; invoke(t119739, NM(919), SITE(81433), t119740, uint32_t(3)); }); }), TX(9)}; invoke(t119737, NM(920), SITE(81434), t119738, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t119741 = S37_55261; ({ const Value t119742[] = {({ const Value t119743 = a2_55262; ({ const Value t119744[] = {Value((num(get(S37_55261, NM(7), SITE(81435))) - 2.0)), get(S37_55261, NM(108), SITE(81436))}; invoke(t119743, NM(918), SITE(81437), t119744, uint32_t(2)); }); }), ({ const Value t119745 = b_55263; ({ const Value t119746[] = {add(get(S37_55261, NM(7), SITE(81438)), Value(2.0)), get(S37_55261, NM(108), SITE(81439))}; invoke(t119745, NM(918), SITE(81440), t119746, uint32_t(2)); }); })}; invoke(t119741, NM(270), SITE(81441), t119742, uint32_t(2)); }); })});
{ double i_55264 = 0.0;
for (; (i_55264 < 5.0); (i_55264 = (i_55264 + 1.0))) {
{
const Value t119748 = listOf((truthy(double(i32(i_55264) & i32(1.0))) ? listed({b_55263, a2_55262}) : listed({a2_55262, b_55263}))); Value p_55265 = element(t119748, 0.0); Value q2_55266 = element(t119748, 1.0);
(void)(co_await Each{({ const Value t119749 = p_55265; ({ const Value t119750[] = {TX(788), Value(1.0), made(SHAPE(183), {Value((equal(p_55265, a2_55262) ? 1.0 : (-1.0)))})}; invoke(t119749, NM(922), SITE(81442), t119750, uint32_t(3)); }); })});
Value s2_55267 = ({ const Value t119751 = S37_55261; ({ const Value t119752[] = {TX(945), get(p_55265, NM(7), SITE(81443)), get(S37_55261, NM(108), SITE(81444)), made(SHAPE(1435), {Value(true)})}; invoke(t119751, NM(927), SITE(81445), t119752, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t119753 = p_55265; ({ const Value t119754[] = {TX(935), Value(1.0)}; invoke(t119753, NM(922), SITE(81446), t119754, uint32_t(2)); }); })});
(void)({ const bool t119755 = false; set(s2_55267, NM(952), Value(t119755), SITE(81447)); t119755; });
double t_55268 = 0.0;
while ((t_55268 < 1.0)) {
{
(void)(t_55268 = ({ double t119756 = t_55268; (t119756 + (num((co_await Rest{undefined})) / 0.55)); }));
(void)({ const Value t119760 = ({ Value t119759 = get(p_55265, NM(7), SITE(81448)); add(t119759, Value(({ double t119758 = ({ Value t119757 = get(q2_55266, NM(7), SITE(81449)); (num(t119757) - num(get(p_55265, NM(7), SITE(81450)))); }); (t119758 * t_55268); }))); }); set(s2_55267, NM(7), t119760, SITE(81451)); t119760; });
(void)({ const double t119763 = ({ double t119762 = (1.2 + ({ double t119761 = (1.4 * t_55268); (t119761 * (1.0 - t_55268)); })); (t119762 - (0.3 * t_55268)); }); set(s2_55267, NM(635), Value(t119763), SITE(81452)); t119763; });
}
}
(void)({ const bool t119764 = true; set(s2_55267, NM(928), Value(t119764), SITE(81453)); t119764; });
if (truthy(({ const Value t119765 = S37_55261; ({ const Value t119766[] = {Value(0.6)}; invoke(t119765, NM(221), SITE(81454), t119766, uint32_t(1)); }); }))) {
{
(void)({ const Value t119767 = S37_55261; ({ const Value t119768[] = {TX(958), Value((-18.0)), p_55265}; invoke(t119767, NM(902), SITE(81455), t119768, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t119769 = q2_55266; ({ const Value t119770[] = {(truthy(({ const Value t119771 = S37_55261; ({ const Value t119772[] = {Value(0.3)}; invoke(t119771, NM(221), SITE(81456), t119772, uint32_t(1)); }); })) ? TX(1005) : TX(686)), Value(1.8)}; invoke(t119769, NM(922), SITE(81457), t119770, uint32_t(2)); }); })});
}
}
}
} }
(void)(co_await Each{({ const Value t119773 = S37_55261; ({ const Value t119774[] = {({ const Value t119775 = a2_55262; ({ const Value t119776[] = {Value((-1.0)), made(SHAPE(191), {Value(true)})}; invoke(t119775, NM(924), SITE(81458), t119776, uint32_t(2)); }); }), ({ const Value t119777 = b_55263; ({ const Value t119778[] = {Value(1.0), made(SHAPE(191), {Value(true)})}; invoke(t119777, NM(924), SITE(81459), t119778, uint32_t(2)); }); })}; invoke(t119773, NM(270), SITE(81460), t119774, uint32_t(2)); }); })});
co_return undefined;
}
Value w8556(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g8556(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 36273
Value w8569(const Call& c) { (void)c;     Value a2_55303 = c[0]; 
return Value(({ const double t120058 = 1.0; set(a2_55303, NM(114), Value(t120058), SITE(81653)); t120058; }));
}
// function 37766
Value w8673(const Call& c) { (void)c;     Value a2_55652 = c[0]; 
return Value((((!truthy(get(a2_55652, NM(936), SITE(82764))) && !truthy(get(a2_55652, NM(952), SITE(82765)))) && !truthy(get(a2_55652, NM(431), SITE(82766)))) && !truthy(get(a2_55652, NM(928), SITE(82767)))));
}
// function 38033
Value w8731(const Call& c) { (void)c;     Value a2_55862 = c[0]; 
return ({ const Value t121810 = ({ const Value t121809 = get(a2_55862, NM(431), SITE(83219)); !truthy(t121809) ? t121809 : Value(!truthy(get(a2_55862, NM(952), SITE(83220)))); }); !truthy(t121810) ? t121810 : Value(!truthy(get(a2_55862, NM(928), SITE(83221)))); });
}
// blanket 38302
Value w8780(const Call& c) { Globals& G = *now_; (void)c;     Value K_56105 = c[0]; Value a2_56106 = c[1]; Value x_56107 = c[2]; Value y_56108 = c[3]; Value m3_56109 = c[4]; Value t_56110 = c[5]; 
Value P14_56111 = ({ const Value t122190[] = {K_56105, a2_56106, x_56107, y_56108, m3_56109}; call(G.pen2_1186, undefined, t122190, uint32_t(5)); });
(void)({ const Value t122191 = P14_56111; ({ const Value t122192[] = {Value(0.0), Value(0.01), ({ const Value t122193 = get(a2_56106, NM(177), SITE(83447)); truthy(t122193) ? t122193 : Value(1.1); }), Value(0.055), ({ const Value t122194[] = {({ const Value t122195 = get(a2_56106, NM(149), SITE(83448)); truthy(t122195) ? t122195 : TX(1213); })}; call(t_56110, undefined, t122194, uint32_t(1)); })}; invoke(t122191, NM(248), SITE(83449), t122192, uint32_t(5)); }); });
return undefined;
}
// smoke 38466
Value w8808(const Call& c) { Globals& G = *now_; (void)c;     Value K_56329 = c[0]; Value a2_56330 = c[1]; Value x_56331 = c[2]; Value y_56332 = c[3]; Value m3_56333 = c[4]; Value t_56334 = c[5]; 
Value P14_56335 = ({ const Value t122503[] = {K_56329, a2_56330, x_56331, y_56332, m3_56333}; call(G.pen2_1186, undefined, t122503, uint32_t(5)); });
(void)({ const Value t122504 = get(K_56329, NM(128), SITE(83596)); invoke(t122504, NM(31), SITE(83597), nullptr, uint32_t(0)); });
{ double i_56336 = 0.0;
for (; (i_56336 < 7.0); (i_56336 = (i_56336 + 1.0))) {
{
Value u_56337 = ({ Value t122506 = get(K_56329, NM(123), SITE(83598)); f58(t122506, 0.3, i_56336, Value(7.0), undefined); });
(void)({ Value t122510 = get(K_56329, NM(128), SITE(83600)); ({ const double t122509 = ({ Value t122508 = ({ const Value t122507 = get(a2_56330, NM(951), SITE(83599)); truthy(t122507) ? t122507 : Value(0.35); }); (num(t122508) * (1.0 - num(u_56337))); }); set(t122510, NM(45), Value(t122509), SITE(83601)); t122509; }); });
(void)({ const Value t122511 = P14_56335; ({ const Value t122512[] = {Value(({ double t122514 = (0.25 * std::sin(({ double t122513 = (num(u_56337) * 5.0); (t122513 + (i_56336 * 2.0)); }))); (t122514 + (num(u_56337) * 0.5)); })), ({ Value t122516 = ({ const Value t122515 = get(a2_56330, NM(182), SITE(83602)); truthy(t122515) ? t122515 : Value(0.9); }); add(t122516, Value((num(u_56337) * 2.0))); }), Value((0.12 + (0.35 * num(u_56337)))), ({ const Value t122517[] = {({ const Value t122518 = get(a2_56330, NM(149), SITE(83603)); truthy(t122518) ? t122518 : TX(359); })}; call(t_56334, undefined, t122517, uint32_t(1)); }), Value(false)}; invoke(t122511, NM(231), SITE(83604), t122512, uint32_t(5)); }); });
}
} }
(void)({ const Value t122519 = get(K_56329, NM(128), SITE(83605)); invoke(t122519, NM(38), SITE(83606), nullptr, uint32_t(0)); });
return undefined;
}
// mower 38538
Value w8817(const Call& c) { Globals& G = *now_; (void)c;     Value K_56405 = c[0]; Value a2_56406 = c[1]; Value x_56407 = c[2]; Value y_56408 = c[3]; Value m3_56409 = c[4]; Value t_56410 = c[5]; Value line8_56411 = c[6]; 
Value P14_56412 = ({ const Value t122618[] = {K_56405, a2_56406, x_56407, y_56408, m3_56409, line8_56411}; call(G.pen2_1186, undefined, t122618, uint32_t(6)); });
(void)({ const Value t122619 = P14_56412; ({ const Value t122620[] = {Value((-0.3)), Value(0.12), Value(0.6), Value(0.2), ({ const Value t122621[] = {TX(829)}; call(t_56410, undefined, t122621, uint32_t(1)); })}; invoke(t122619, NM(82), SITE(83676), t122620, uint32_t(5)); }); });
(void)({ const Value t122622[] = {P14_56412, t_56410, Value((-0.26)), Value(0.11)}; call(G.wheel2_1187, undefined, t122622, uint32_t(4)); });
(void)({ const Value t122623[] = {P14_56412, t_56410, Value(0.26), Value(0.11)}; call(G.wheel2_1187, undefined, t122623, uint32_t(4)); });
(void)({ const Value t122624 = P14_56412; ({ const Value t122625[] = {listed({listed({Value((-0.3)), Value(0.3)}), listed({Value((-0.85)), Value(1.0)})}), ({ const Value t122626[] = {TX(81)}; call(t_56410, undefined, t122626, uint32_t(1)); }), Value(0.035)}; invoke(t122624, NM(48), SITE(83677), t122625, uint32_t(3)); }); });
return undefined;
}
// reach 39776
Value w8860(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
double v_56635 = Jmax(20.0, std::fabs(num(get(self, NM(167), SITE(84275)))));
return Value(((260.0 + (v_56635 * 8.0)) + ((v_56635 * v_56635) / 6.0)));
}
// function 41505
Value w8925(const Call& c) { (void)c;   const Value v_56979 = c.fn->held_()[0];  Value p_56980 = c[0]; 
return Value(equal(get(p_56980, NM(128), SITE(84755)), v_56979));
}
// ruby 41546
Value w8932(const Call& c) { Globals& G = *now_; (void)c;     Value q2_56996 = c[0]; Value b_56997 = c[1]; Value lamp8_56998 = c[2]; 
Value r_56999 = element(q2_56996, 0.0);
if (((((less(r_56999, Value(40.0), 2) || (less(r_56999, Value(190.0), 3) && !truthy(lamp8_56998))) || less(r_56999, Value((num(element(q2_56996, 1.0)) * 2.4)), 0)) || less(r_56999, Value((num(element(q2_56996, 2.0)) * 2.0)), 0)) || (less(element(q2_56996, 1.0), Value(58.0), 1) && ({ Value t124075 = element(q2_56996, 1.0); less(t124075, Value((num(element(q2_56996, 2.0)) * 1.8)), 1); })))) {
return q2_56996;
}
bool red_57000 = (({ Value t124076 = element(b_56997, 0.0); less(t124076, Value((num(element(b_56997, 1.0)) * 1.8)), 1); }) && ({ Value t124077 = element(b_56997, 0.0); less(t124077, Value((num(element(b_56997, 2.0)) * 1.4)), 1); })); double low9_57001 = (red_57000 ? Jmax(0.0, Jmin(1.0, ((176.0 - num(element(b_56997, 0.0))) / 34.0))) : 0.0); double to_57002 = (truthy(({ const Value t124078[] = {b_56997}; call(G.darkRed_1274, undefined, t124078, uint32_t(1)); })) ? Jmin(188.0, (50.0 + (num(r_56999) * 0.92))) : Jmin(Jmin(num(r_56999), (97.0 - (low9_57001 * 14.0))), ((38.0 - (low9_57001 * 10.0)) + (num(r_56999) * (0.37 - (low9_57001 * 0.09)))))); double k_57003 = (to_57002 / num(r_56999));
return listed({Value(to_57002), Value((num(element(q2_56996, 1.0)) * k_57003)), Value((num(element(q2_56996, 2.0)) * k_57003))});
}
// pan 46191
Value w9075(const Call& c) { Globals& G = *now_; (void)c;      
return G.pan_1553;
}
// function 47316
Value w9254(const Call& c) { Globals& G = *now_; (void)c;   const Value s0_58290 = c.fn->held_()[0]; const Value s1_58291 = c.fn->held_()[1]; const double sa_58288 = num(c.fn->held_()[2]); const double ca_58287 = num(c.fn->held_()[3]); const Value k_58289 = c.fn->held_()[4]; const Value s2_58283 = c.fn->held_()[5]; const Value ph_58284 = c.fn->held_()[6]; const double feather2_58292 = num(c.fn->held_()[7]);  Value U2_58293 = c[0]; Value Z6_58294 = c[1]; Value lod_58295 = c[2]; 
Value m3_58296 = ({ const Value t126238[] = {add(Value((num(U2_58293) * 0.1)), s0_58290), add(Value((num(Z6_58294) * 0.1)), s1_58291)}; call(G.fb_1378, undefined, t126238, uint32_t(2)); }); Value m22_58297 = ({ const Value t126239[] = {add(Value((num(U2_58293) * 0.5)), s1_58291), add(Value((num(Z6_58294) * 0.3)), s0_58290)}; call(G.fb_1378, undefined, t126239, uint32_t(2)); }); double y_58298 = ({ double t126240 = (num(U2_58293) * sa_58288); (t126240 + (num(Z6_58294) * ca_58287)); }); double x_58299 = (({ double t126242 = ({ double t126241 = (num(U2_58293) * ca_58287); (t126241 - (num(Z6_58294) * sa_58288)); }); (t126242 + (0.07 * num(m3_58296))); }) * num(k_58289));
double q2_58300 = 0.0;
{ double j_58301 = (-1.0);
for (; (j_58301 < 2.0); (j_58301 = (j_58301 + 1.0))) {
{
double i_58302 = (std::floor(x_58299) + j_58301); Value on13_58303 = ({ const Value t126244[] = {s2_58283, Value(31.0), Value(i_58302)}; call(G.hash_226, undefined, t126244, uint32_t(3)); });
if (less(on13_58303, Value(0.1), 0)) {
continue;
}
double e_58304 = (((x_58299 - i_58302) - 0.5) - (0.3 * (num(({ const Value t126245[] = {s2_58283, Value(33.0), Value(i_58302)}; call(G.hash_226, undefined, t126245, uint32_t(3)); })) - 0.5))); double wd_58305 = (0.13 + (0.15 * num(({ const Value t126246[] = {s2_58283, Value(32.0), Value(i_58302)}; call(G.hash_226, undefined, t126246, uint32_t(3)); })))); Value sh3_58306 = ({ Value t126249 = ({ const Value t126247[] = {Value((((y_58298 * 0.15) + (num(on13_58303) * 7.7)) + (0.12 * e_58304))), Value(({ double t126248 = (num(on13_58303) * 3.3); (t126248 + (num(ph_58284) * 0.003)); }))}; call(G.fb_1378, undefined, t126247, uint32_t(2)); }); add(t126249, Value((0.35 * num(m22_58297)))); }); Value bar3_58307 = ({ const Value t126250[] = {Value((((y_58298 + ((feather2_58292 * e_58304) * 0.7)) * 0.95) + (num(on13_58303) * 5.0))), add(Value((x_58299 * 0.1)), s1_58291)}; call(G.fb_1378, undefined, t126250, uint32_t(2)); }); Value th2_58308 = ({ const Value t126251[] = {add(Value(((y_58298 + ((feather2_58292 * e_58304) * 1.2)) * 2.3)), on13_58303), add(Value((e_58304 * 0.3)), s0_58290)}; call(G.fb_1378, undefined, t126251, uint32_t(2)); }); double v_58309 = ((e_58304 + (0.1 * num(m22_58297))) / wd_58305);
(void)(q2_58300 = ({ double t126257 = q2_58300; (t126257 + ({ double t126256 = (std::exp((((-v_58309) * v_58309) * 1.1)) * num(({ const Value t126252[] = {sh3_58306, Value((-0.55)), Value(0.12)}; call(G.ease_225, undefined, t126252, uint32_t(3)); }))); (t126256 * num(({ const Value t126253[] = {Value(({ double t126255 = (0.62 + (num(({ const Value t126254[] = {Value(0.15), Value(0.85), lod_58295}; call(G.mix3_223, undefined, t126254, uint32_t(3)); })) * num(bar3_58307))); (t126255 + ((0.6 * num(th2_58308)) * num(lod_58295))); }))}; call(G.clamp4_222, undefined, t126253, uint32_t(1)); }))); })); }));
}
} }
(void)(G.A_1380 = Value((1.0 - std::exp(((-1.5) * q2_58300)))));
(void)(G.H2_1381 = Value(0.0));
(void)(G.O_1382 = Value((0.2 * (1.0 - num(G.A_1380)))));
return undefined;
}
// dry 49074
Value w9331(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value o_58705 = get(self, NM(1271), SITE(86863));
return Value((!truthy(o_58705) || !(((((less(get(o_58705, NM(103), SITE(86864)), Value(0.02), 1) || less(get(o_58705, NM(488), SITE(86865)), Value(0.05), 1)) || less(get(o_58705, NM(2906), SITE(86866)), Value(0.02), 1)) || less(get(o_58705, NM(2879), SITE(86867)), Value(0.02), 1)) || less(get(o_58705, NM(1255), SITE(86868)), Value(0.02), 1)) || less(get(o_58705, NM(1181), SITE(86869)), Value(0.1), 1))));
}
// hub 51269
Value w9519(const Call& c) { Globals& G = *now_; (void)c;     Value p_60165 = c[0]; Value t130872 = c[1]; if (t130872.undef()) t130872 = Value(object()); Value s2_60166 = t130872; 
if (truthy(get(s2_60166, NM(1071), SITE(89457)))) {
{
(void)({ const Value t130873 = p_60165; ({ const Value t130874[] = {Value(0.0), Value(0.0), Value(0.02), TX(6978), Value(0.8)}; invoke(t130873, NM(112), SITE(89458), t130874, uint32_t(5)); }); });
(void)({ const Value t130875 = p_60165; ({ const Value t130876[] = {Value(0.0), Value(0.0), Value(0.008), TX(210), Value(0.0)}; invoke(t130875, NM(112), SITE(89459), t130876, uint32_t(5)); }); });
(void)({ const Value t130877[] = {p_60165, Value(0.105), Value(0.1)}; call(G.caliper_1506, undefined, t130877, uint32_t(3)); });
return undefined;
}
}
Value R3_60167 = ({ const Value t130878 = get(s2_60166, NM(126), SITE(89460)); truthy(t130878) ? t130878 : Value(0.14); });
if (truthy(get(s2_60166, NM(1025), SITE(89461)))) {
{
(void)({ const Value t130879 = p_60165; ({ const Value t130880[] = {Value(0.0), Value(0.0), get(s2_60166, NM(1025), SITE(89462)), TX(1534), Value(0.0)}; invoke(t130879, NM(112), SITE(89463), t130880, uint32_t(5)); }); });
(void)({ const Value t130881 = get(p_60165, NM(7), SITE(89464)); invoke(t130881, NM(31), SITE(89465), nullptr, uint32_t(0)); });
(void)({ const Value t130882 = get(p_60165, NM(7), SITE(89466)); invoke(t130882, NM(159), SITE(89467), nullptr, uint32_t(0)); });
(void)({ const Value t130883 = get(p_60165, NM(7), SITE(89468)); ({ const Value t130884[] = {Value(0.0), Value(0.0), get(s2_60166, NM(1025), SITE(89469)), Value(0.0), Value(G.TAU28_1488)}; invoke(t130883, NM(175), SITE(89470), t130884, uint32_t(5)); }); });
(void)({ const Value t130885 = get(p_60165, NM(7), SITE(89471)); invoke(t130885, NM(290), SITE(89472), nullptr, uint32_t(0)); });
(void)({ const Value t130886 = p_60165; ({ const Value t130887[] = {listed({listed({Value((-0.05)), Value(0.04)}), listed({Value((-0.03)), Value((num(get(s2_60166, NM(1025), SITE(89473))) * 1.05))})}), TX(6979), Value(0.045)}; invoke(t130886, NM(255), SITE(89474), t130887, uint32_t(3)); }); });
{ double n3_60168 = 0.0;
for (; (n3_60168 < 5.0); (n3_60168 = (n3_60168 + 1.0))) {
(void)({ const Value t130889 = p_60165; ({ const Value t130890[] = {listed({listed({Value((-0.1)), Value((0.11 + (n3_60168 * 0.042)))}), listed({Value(0.03), Value((0.13 + (n3_60168 * 0.042)))})}), TX(3838), Value(0.017)}; invoke(t130889, NM(183), SITE(89475), t130890, uint32_t(3)); }); });
} }
(void)({ const Value t130891 = p_60165; ({ const Value t130892[] = {listed({listed({Value(0.03), Value((-0.03))}), listed({Value(0.26), Value((-0.06))})}), TX(6980), Value(0.035)}; invoke(t130891, NM(255), SITE(89476), t130892, uint32_t(3)); }); });
(void)({ const Value t130893 = get(p_60165, NM(7), SITE(89477)); invoke(t130893, NM(38), SITE(89478), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t130894 = p_60165; ({ const Value t130895[] = {Value(0.0), Value(0.0), Value(0.075), TX(1636)}; invoke(t130894, NM(112), SITE(89479), t130895, uint32_t(4)); }); });
if (!equal(get(s2_60166, NM(231), SITE(89480)), Value(0.0))) {
(void)({ const Value t130896 = p_60165; ({ const Value t130897[] = {Value(0.0), ({ const Value t130898 = get(s2_60166, NM(1448), SITE(89481)); truthy(t130898) ? t130898 : Value(0.0); }), Value(function(w9520, "", 1, {s2_60166, R3_60167}, 2))}; invoke(t130896, NM(431), SITE(89482), t130897, uint32_t(3)); }); });
}
(void)({ const Value t130899 = p_60165; ({ const Value t130900[] = {Value(0.0), Value(0.0), Value(0.034), TX(6980)}; invoke(t130899, NM(112), SITE(89483), t130900, uint32_t(4)); }); });
{ double n3_60172 = 0.0;
for (; (n3_60172 < 5.0); (n3_60172 = (n3_60172 + 1.0))) {
(void)({ const Value t130902 = p_60165; ({ const Value t130903[] = {Value((std::cos(((({ double t130904 = n3_60172; (t130904 * G.TAU28_1488); }) / 5.0) + 0.3)) * 0.054)), Value((std::sin(((({ double t130905 = n3_60172; (t130905 * G.TAU28_1488); }) / 5.0) + 0.3)) * 0.054)), Value(0.009), TX(6978), Value(0.6)}; invoke(t130902, NM(112), SITE(89484), t130903, uint32_t(5)); }); });
} }
if (!equal(get(s2_60166, NM(1120), SITE(89485)), null)) {
{
Value u_60173 = ({ const Value t130906 = get(s2_60166, NM(1120), SITE(89486)); truthy(t130906) ? t130906 : Value(0.0); }); Value a2_60174 = ({ const Value t130907[] = {Value(0.0), Value(1.05), u_60173}; call(G.mix6_1490, undefined, t130907, uint32_t(3)); });
(void)({ const Value t130908 = p_60165; ({ const Value t130909[] = {Value(({ double t130910 = (((-std::cos(0.35)) * num(R3_60167)) * 0.78); (t130910 - (num(u_60173) * 0.02)); })), Value(({ double t130911 = ((std::sin(0.35) * num(R3_60167)) * 0.78); (t130911 + (num(u_60173) * 0.17)); })), Value(function(w9522, "", 1, {s2_60166}, 2)), add(Value(0.35), a2_60174)}; invoke(t130908, NM(431), SITE(89487), t130909, uint32_t(4)); }); });
if (less(u_60173, Value(0.5), 1)) {
(void)({ const Value t130912 = p_60165; ({ const Value t130913[] = {listed({listed({Value((((-std::cos(0.35)) * num(R3_60167)) * 0.78)), Value(((num(R3_60167) * 0.4) + 0.23))}), listed({Value((-0.04)), Value((num(({ const Value t130914 = get(s2_60166, NM(1025), SITE(89488)); truthy(t130914) ? t130914 : Value(0.34); })) * 0.96))})}), TX(6978), Value(0.009)}; invoke(t130912, NM(183), SITE(89489), t130913, uint32_t(3)); }); });
}
}
}
return undefined;
}
// function 51289
Value w9520(const Call& c) { (void)c;   const Value s2_60166 = c.fn->held_()[0]; const Value R3_60167 = c.fn->held_()[1];  Value p2_60169 = c[0]; 
return ({ const Value t130915 = p2_60169; ({ const Value t130916[] = {({ const Value t130917 = get(s2_60166, NM(231), SITE(89490)); !t130917.none() ? t130917 : Value(1.0); }), Value(function(w9521, "", 0, {p2_60169, R3_60167, s2_60166}, 2))}; invoke(t130915, NM(984), SITE(89491), t130916, uint32_t(2)); }); });
}
// rest 51883
Value w9593(const Call& c) { (void)c;      
return Value(0.0);
}
// ease1 52712
Value w9656(const Call& c) { Globals& G = *now_; (void)c;     Value x_60573 = c[0]; Value a2_60574 = c[1]; Value b_60575 = c[2]; 
Value t_60576 = ({ const Value t132075[] = {Value(({ double t132076 = (num(x_60573) - num(a2_60574)); (t132076 / (num(b_60575) - num(a2_60574))); }))}; call(G.clamp4_222, undefined, t132075, uint32_t(1)); });
return Value(({ double t132077 = (num(t_60576) * num(t_60576)); (t132077 * (3.0 - (2.0 * num(t_60576)))); }));
}
// sunFor 53578
Value w9702(const Call& c) { Globals& G = *now_; (void)c;     Value l_60880 = c[0]; 
if (less(l_60880, element(G.LX_1648, 0.0), 2)) {
return Value((-18.0));
}
double a2_60881 = 0.0; double b_60882 = (num(lengthOf(G.LX_1648, SITE(90458))) - 1.0);
if (less(l_60880, ({ Value t132591 = G.LX_1648; element(t132591, b_60882); }), 3)) {
return Value(66.0);
}
while ((({ double t132592 = b_60882; (t132592 - a2_60881); }) > 1.0)) {
{
double m3_60883 = double(i32(({ double t132593 = a2_60881; (t132593 + b_60882); })) >> (u32(1.0) & 31));
if (less(element(G.LX_1648, m3_60883), l_60880, 2)) { (void)(a2_60881 = m3_60883);
 } else { (void)(b_60882 = m3_60883);
 }
}
}
return Value(((-18.0) + (0.5 * ({ double t132599 = a2_60881; (t132599 + ({ double t132598 = (num(l_60880) - num(({ Value t132594 = G.LX_1648; element(t132594, a2_60881); }))); (t132598 / ({ Value t132597 = ({ Value t132595 = G.LX_1648; element(t132595, b_60882); }); (num(t132597) - num(({ Value t132596 = G.LX_1648; element(t132596, a2_60881); }))); })); })); }))));
}
// function 53613
Value w9708(const Call& c) { Globals& G = *now_; (void)c;     Value r_60892 = c[0]; 
Value o_60893 = Value(array());
{ double i_60894 = 1.0;
for (; ({ double t132613 = i_60894; less(Value(t132613), lengthOf(r_60892, SITE(90462)), 0); }); (void)(i_60894 = (i_60894 + 3.0))) {
(void)({ const Value t132614 = o_60893; ({ const Value t132615[] = {element(r_60892, i_60894), Value(({ Value t132617 = element(r_60892, (i_60894 + 1.0)); (num(t132617) * std::cos(({ Value t132616 = element(r_60892, (i_60894 + 2.0)); (num(t132616) * G.RAD6_1631); }))); })), Value(({ Value t132619 = element(r_60892, (i_60894 + 1.0)); (num(t132619) * std::sin(({ Value t132618 = element(r_60892, (i_60894 + 2.0)); (num(t132618) * G.RAD6_1631); }))); }))}; invoke(t132614, NM(2), SITE(90463), t132615, uint32_t(3)); }); });
} }
return o_60893;
}
// matAt2 60122
Value w9872(const Call& c) { (void)c;     Value K_61955 = c[0]; Value z_61956 = c[1]; 
const Value t135233 = K_61955; needObject(t135233); Value css12_61957 = get(t135233, NM(233), SITE(92095)); Value mixc16_61958 = get(t135233, NM(234), SITE(92096)); Value L3_61959 = get(t135233, NM(171), SITE(92097)); double dark5_61960 = (0.5 * (1.0 - num(get(L3_61959, NM(263), SITE(92098))))); Value mat5_61961 = Value(function(w9873, "mat5", 1, {css12_61957, mixc16_61958, K_61955, z_61956, L3_61959, Value(dark5_61960)}, 2));
(void)({ const Value t135234 = Value(function(w9874, "", 1, {K_61955, mat5_61961, css12_61957, mixc16_61958, z_61956, L3_61959, Value(dark5_61960)}, 2)); set(mat5_61961, NM(262), t135234, SITE(92099)); t135234; });
return mat5_61961;
}
// function 60554
Value w9941(const Call& c) { Globals& G = *now_; (void)c;   const Value f3_62254 = c.fn->held_()[0];  Value K_62255 = c[0]; Value l_62256 = c[1]; Value T4_62257 = c[2]; 
for (Walk t135928(l_62256); t135928.next();) { Value p_62258 = t135928.now();
{
Value P14_62259 = ({ const Value t135929 = global(NM(50), SITE(92513)); ({ const Value t135930[] = {f126(K_62255, made(SHAPE(33), {get(p_62258, NM(7), SITE(92514)), get(p_62258, NM(8), SITE(92515)), get(T4_62257, NM(235), SITE(92516)), ({ const Value t135931[] = {K_62255, get(T4_62257, NM(108), SITE(92517))}; call(G.near23_1823, undefined, t135931, uint32_t(2)); }), get(T4_62257, NM(239), SITE(92518)), get(T4_62257, NM(126), SITE(92519))}), undefined), made(SHAPE(421), {K_62255})}; invoke(t135929, NM(427), SITE(92520), t135930, uint32_t(2)); }); });
(void)({ const Value t135932[] = {P14_62259, p_62258, T4_62257}; call(f3_62254, undefined, t135932, uint32_t(3)); });
}
}
return undefined;
}
// passdogs 61504
Value w10044(const Call& c) { Globals& G = *now_; (void)c;     Value K_62692 = c[0]; Value q2_62693 = c[1]; Value T4_62694 = c[2]; 
if (!truthy(({ const Value t136775[] = {K_62692}; call(G.out4_1856, undefined, t136775, uint32_t(1)); }))) {
return undefined;
}
Value g_62695 = ({ const Value t136776[] = {K_62692, Value(24.0), Value(0.9), Value((num(({ const Value t136777 = T4_62694; ({ const Value t136778[] = {Value(1.0)}; invoke(t136777, NM(126), SITE(93066), t136778, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_401, undefined, t136776, uint32_t(4)); });
(void)({ const Value t136779[] = {K_62692, q2_62693, get(g_62695, NM(7), SITE(93067)), made(SHAPE(1607), {Value((num(get(g_62695, NM(80), SITE(93068))) * 4.4)), get(g_62695, NM(114), SITE(93069)), Value(2.0), TX(1818), TX(2119), TX(2119)})}; call(G.one3_1859, undefined, t136779, uint32_t(4)); });
for (Walk t136780(listed({Value(1.6), Value(3.0)})); t136780.next();) { Value e_62696 = t136780.now();
{
(void)({ const Value t136781 = K_62692; ({ const Value t136782[] = {TX(513), ({ Value t136784 = ({ Value t136783 = get(q2_62693, NM(77), SITE(93070)); add(t136783, get(g_62695, NM(7), SITE(93071))); }); add(t136784, Value((num(get(g_62695, NM(114), SITE(93072))) * num(e_62696)))); }), get(q2_62693, NM(108), SITE(93073)), made(SHAPE(1308), {get(g_62695, NM(114), SITE(93074)), add(Value((num(get(g_62695, NM(80), SITE(93075))) * 3.0)), e_62696), (less(e_62696, Value(2.0), 1) ? TX(7385) : TX(7386)), Value(1.35), Value((num(get(K_62692, NM(123), SITE(93076))) * 4.0))})}; invoke(t136781, NM(946), SITE(93077), t136782, uint32_t(4)); }); });
}
}
return undefined;
}
// function 63362
Value w10209(const Call& c) { (void)c;     Value a2_63533 = c[0]; 
return listed({listed({a2_63533, Value(0.0)}), listed({add(a2_63533, Value(0.1)), Value(0.34)}), listed({add(a2_63533, Value(0.3)), Value(0.4)})});
}
// feather 63948
Value w10281(const Call& c) { Globals& G = *now_; (void)c;     Value s2_63918 = c[0]; 
Value l_63919 = listed({listed({Value((-0.3)), Value(0.0)})});
{ double e_63920 = 0.0;
for (; (e_63920 <= 14.0); (e_63920 = (e_63920 + 1.0))) {
{
double u_63921 = (e_63920 / 14.0);
(void)({ const Value t139967 = l_63919; ({ const Value t139968[] = {listed({Value(((u_63921 - 0.5) * 1.1)), Value(({ double t139970 = ((0.55 + (0.45 * std::sin((M_PI * u_63921)))) * (truthy(double(i32(e_63920) & i32(1.0))) ? 1.0 : 0.8)); (t139970 * (0.85 + (0.25 * num(({ const Value t139969[] = {s2_63918, Value(e_63920)}; call(G.hash_226, undefined, t139969, uint32_t(2)); }))))); }))})}; invoke(t139967, NM(2), SITE(95025), t139968, uint32_t(1)); }); });
}
} }
(void)({ const Value t139971 = l_63919; ({ const Value t139972[] = {listed({Value(0.3), Value(0.0)})}; invoke(t139971, NM(2), SITE(95026), t139972, uint32_t(1)); }); });
return l_63919;
}
// function 64428
Value w10301(const Call& c) { Globals& G = *now_; (void)c;   const Value K_63998 = c.fn->held_()[0]; const Value t_63999 = c.fn->held_()[1];  Value q2_64003 = c[0]; Value i_64004 = c[1]; 
return listed({({ const Value t140134[] = {get(get(K_63998, NM(119), SITE(95101)), NM(106), SITE(95102)), add(Value(1935.0), i_64004), Value(double(i32(num(get(t_63999, NM(77), SITE(95103)))) | i32(0.0)))}; call(G.hash_226, undefined, t140134, uint32_t(3)); }), q2_64003});
}
// r 64531
Value f10315(Value n3_64051, Value sd_64038, Value key7_64035, Box* i_64043) { Globals& G = *now_; 
return ({ const Value t140200[] = {sd_64038, add(key7_64035, n3_64051), i_64043->v}; call(G.hash_226, undefined, t140200, uint32_t(3)); });
}
Value w10315(const Call& c) { (void)c; const Value sd_64038 = c.fn->held_()[0]; const Value key7_64035 = c.fn->held_()[1]; Box* i_64043 = reinterpret_cast<Box*>(c.fn->held_()[2].b); return Value(f10315(c[0], sd_64038, key7_64035, i_64043)); }
// function 66078
Value w10426(const Call& c) { (void)c;     Value v_64507 = c[0]; 
return Value((num(v_64507) * 0.93));
}
// function 67483
Value w10570(const Call& c) { (void)c;   const Value K_65374 = c.fn->held_()[0]; const Value q2_65375 = c.fn->held_()[1];  Value X12_65380 = c[0]; 
return ({ const Value t143545 = get(K_65374, NM(78), SITE(97224)); ({ const Value t143546[] = {X12_65380, get(q2_65375, NM(108), SITE(97225))}; invoke(t143545, NM(53), SITE(97226), t143546, uint32_t(2)); }); });
}
// function 67959
Value w10622(const Call& c) { (void)c;     Value a2_65668 = c[0]; 
return listed({listed({a2_65668, Value(0.0)}), listed({a2_65668, Value(0.96)})});
}
// cranes 68255
Value w10658(const Call& c) { Globals& G = *now_; (void)c;     Value K_65860 = c[0]; Value q2_65861 = c[1]; Value T4_65862 = c[2]; 
Value doy_65863 = ({ const Value t144716[] = {K_65860}; call(G.doyOf_402, undefined, t144716, uint32_t(1)); }); double n3_65864 = ((less(doy_65863, Value(260.0), 1) || less(doy_65863, Value(95.0), 0)) ? 9.0 : 3.0);
{ double e_65865 = 0.0;
for (; (e_65865 < n3_65864); (e_65865 = (e_65865 + 1.0))) {
{
Value X_65866 = ({ Value t144721 = ({ Value t144718 = get(q2_65861, NM(77), SITE(97933)); add(t144718, Value(((e_65865 - (n3_65864 / 2.0)) * 3.0))); }); add(t144721, Value((2.0 * num(({ const Value t144719 = T4_65862; ({ const Value t144720[] = {Value(e_65865)}; invoke(t144719, NM(126), SITE(97934), t144720, uint32_t(1)); }); }))))); }); const Value t144724 = listOf(({ const Value t144722 = T4_65862; ({ const Value t144723[] = {X_65866}; invoke(t144722, NM(53), SITE(97935), t144723, uint32_t(1)); }); })); Value x_65867 = element(t144724, 0.0); Value y_65868 = element(t144724, 1.0); Value P14_65869 = ({ Value t144728 = ({ Obj* t144725 = object(3); copyInto(t144725, T4_65862); t144725->put(NM(7), x_65867); t144725->put(NM(8), y_65868); Value{t144725}; }); f126(K_65860, t144728, made(SHAPE(183), {Value((less(({ const Value t144726 = T4_65862; ({ const Value t144727[] = {Value((e_65865 + 20.0))}; invoke(t144726, NM(126), SITE(97936), t144727, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); }); bool eat_65870 = ((std::sin(({ double t144729 = (num(get(K_65860, NM(123), SITE(97937))) * 0.3); (t144729 + (e_65865 * 2.2)); })) > 0.2) && !(e_65865 == 1.0));
(void)({ const Value t144730 = P14_65869; ({ const Value t144731[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.02), Value(0.62)})}), listed({listed({Value(0.14), Value(0.0)}), listed({Value(0.1), Value(0.62)})})}), listed({Value(70.0), Value(70.0), Value(72.0)}), Value(1.0)}; invoke(t144730, NM(246), SITE(97938), t144731, uint32_t(3)); }); });
(void)({ const Value t144732 = P14_65869; ({ const Value t144733[] = {Value((-0.05)), Value(0.78), Value(0.38), Value(0.2), listed({Value(158.0), Value(156.0), Value(154.0)})}; invoke(t144732, NM(248), SITE(97939), t144733, uint32_t(5)); }); });
(void)({ const Value t144734 = P14_65869; ({ const Value t144735[] = {listed({listed({Value((-0.3)), Value(0.85)}), listed({Value((-0.62)), Value(0.5)}), listed({Value((-0.36)), Value(0.66)})}), listed({Value(130.0), Value(126.0), Value(122.0)})}; invoke(t144734, NM(245), SITE(97940), t144735, uint32_t(2)); }); });
if (eat_65870) {
{
(void)({ const Value t144736 = P14_65869; ({ const Value t144737[] = {listed({listed({listed({Value(0.24), Value(0.8)}), listed({Value(0.5), Value(0.62)}), listed({Value(0.62), Value(0.2)})})}), listed({Value(158.0), Value(156.0), Value(154.0)}), Value(1.8)}; invoke(t144736, NM(246), SITE(97941), t144737, uint32_t(3)); }); });
(void)({ const Value t144738 = P14_65869; ({ const Value t144739[] = {Value(0.62), Value(0.18), Value(0.07), listed({Value(190.0), Value(60.0), Value(50.0)}), Value(false)}; invoke(t144738, NM(231), SITE(97942), t144739, uint32_t(5)); }); });
}
} else {
{
(void)({ const Value t144740 = P14_65869; ({ const Value t144741[] = {listed({listed({listed({Value(0.24), Value(0.82)}), listed({Value(0.42), Value(1.1)}), listed({Value(0.4), Value(1.4)})})}), listed({Value(158.0), Value(156.0), Value(154.0)}), Value(1.8)}; invoke(t144740, NM(246), SITE(97943), t144741, uint32_t(3)); }); });
(void)({ const Value t144742 = P14_65869; ({ const Value t144743[] = {Value(0.42), Value(1.43), Value(0.08), listed({Value(190.0), Value(60.0), Value(50.0)}), Value(false)}; invoke(t144742, NM(231), SITE(97944), t144743, uint32_t(5)); }); });
(void)({ const Value t144744 = P14_65869; ({ const Value t144745[] = {listed({listed({listed({Value(0.46), Value(1.42)}), listed({Value(0.66), Value(1.38)})})}), listed({Value(70.0), Value(70.0), Value(72.0)}), Value(1.0)}; invoke(t144744, NM(246), SITE(97945), t144745, uint32_t(3)); }); });
}
}
}
} }
return undefined;
}
// function 68467
Value w10689(const Call& c) { (void)c;   const Value f3_66023 = c.fn->held_()[0]; const Value n3_66022 = c.fn->held_()[1];  Value __66024 = c[0]; Value e_66025 = c[1]; 
return ({ const Value t145076[] = {Value((num(e_66025) / num(n3_66022)))}; call(f3_66023, undefined, t145076, uint32_t(1)); });
}
// function 68906
Value w10720(const Call& c) { (void)c;     Value __66281 = c[0]; Value e_66282 = c[1]; 
return listed({listed({Value(((-9.0) + (num(e_66282) * 1.8))), Value(0.0)}), listed({Value(((-9.0) + (num(e_66282) * 1.8))), Value(1.05)})});
}
// h4 69873
Value f10784(double n3_66618, Value s2_66614) { Globals& G = *now_; 
return ({ const Value t146468[] = {s2_66614, Value(n3_66618)}; call(G.hash_226, undefined, t146468, uint32_t(2)); });
}
// basin 70249
Value w10839(const Call& c) { (void)c;     Value P14_66788 = c[0]; Value col_66789 = c[1]; Value up6_66790 = c[2]; Value fill_66791 = c[3]; 
(void)({ const Value t146713 = P14_66788; ({ const Value t146714[] = {listed({listed({Value((-0.3)), add(up6_66790, Value(0.16))}), listed({Value((-0.2)), up6_66790}), listed({Value(0.2), up6_66790}), listed({Value(0.3), add(up6_66790, Value(0.16))})}), col_66789}; invoke(t146713, NM(245), SITE(99025), t146714, uint32_t(2)); }); });
if (truthy(fill_66791)) {
(void)({ const Value t146715 = P14_66788; ({ const Value t146716[] = {listed({listed({Value((-0.27)), add(up6_66790, Value(0.16))}), listed({Value((-0.1)), add(up6_66790, Value(0.32))}), listed({Value(0.12), add(up6_66790, Value(0.33))}), listed({Value(0.27), add(up6_66790, Value(0.16))})}), fill_66791}; invoke(t146715, NM(245), SITE(99026), t146716, uint32_t(2)); }); });
}
return undefined;
}
// tortoises 70424
Value w10886(const Call& c) { (void)c;     Value K_66973 = c[0]; Value q2_66974 = c[1]; Value T4_66975 = c[2]; 
double u_66976 = ({ double t146989 = (num(get(K_66973, NM(123), SITE(99193))) * 0.02); (t146989 + (num(({ const Value t146987 = T4_66975; ({ const Value t146988[] = {Value(1.0)}; invoke(t146987, NM(126), SITE(99194), t146988, uint32_t(1)); }); })) * 6.0)); });
(void)({ const Value t146990 = K_66973; ({ const Value t146991[] = {TX(1022), add(get(q2_66974, NM(77), SITE(99195)), Value((2.4 * std::sin(u_66976)))), get(q2_66974, NM(108), SITE(99196)), made(SHAPE(1725), {Value(((std::cos(u_66976) > 0.0) ? 1.0 : (-1.0))), Value((num(get(K_66973, NM(123), SITE(99197))) * 0.06)), Value(1.25)})}; invoke(t146990, NM(946), SITE(99198), t146991, uint32_t(4)); }); });
return undefined;
}
// function 70550
Value w10908(const Call& c) { (void)c;   const Value K_67081 = c.fn->held_()[0]; const Value q2_67082 = c.fn->held_()[1];   
(void)({ const Value t147324 = K_67081; ({ const Value t147325[] = {add(get(q2_67082, NM(77), SITE(99405)), Value(13.0)), Value((num(get(q2_67082, NM(108), SITE(99406))) - 1.0)), ({ Obj* t147326 = object(5); copyInto(t147326, ({ const Value t147327 = K_67081; ({ const Value t147328[] = {get(q2_67082, NM(110), SITE(99407))}; invoke(t147327, NM(353), SITE(99408), t147328, uint32_t(1)); }); })); t147326->put(NM(57), TX(934)); t147326->put(NM(143), Value(2.0)); t147326->put(NM(144), TX(1977)); t147326->put(NM(114), Value((-1.0))); Value{t147326}; })}; invoke(t147324, NM(125), SITE(99409), t147325, uint32_t(3)); }); });
return undefined;
}
// safaristop 70717
Value w10927(const Call& c) { Globals& G = *now_; (void)c;     Value K_67192 = c[0]; Value q2_67193 = c[1]; Value T4_67194 = c[2]; 
(void)({ const Value t147767[] = {K_67192, q2_67193, made(SHAPE(1738), {TX(237), get(q2_67193, NM(77), SITE(99685)), Value(5.4), TX(1975)})}; call(G.van_2175, undefined, t147767, uint32_t(3)); });
Value P14_67195 = ({ const Value t147768[] = {K_67192, q2_67193, T4_67194}; call(G.straight2_2161, undefined, t147768, uint32_t(3)); });
if (!truthy(get(get(K_67192, NM(121), SITE(99686)), NM(1342), SITE(99687)))) {
{ double j_67196 = 0.0;
for (; (j_67196 < 3.0); (j_67196 = (j_67196 + 1.0))) {
{
Value a2_67197 = ({ Value t147770 = listed({Value((-2.1)), Value((-1.2)), Value((-0.2))}); element(t147770, j_67196); }); Value up6_67198 = ({ Value t147771 = listed({Value(2.28), Value(2.18), Value(2.06)}); element(t147771, j_67196); });
(void)({ const Value t147772 = P14_67195; ({ const Value t147773[] = {listed({listed({Value((num(a2_67197) - 0.2)), Value((num(up6_67198) - 0.98))}), listed({Value((num(a2_67197) - 0.21)), Value((num(up6_67198) - 0.26))}), listed({Value((num(a2_67197) - 0.1)), Value((num(up6_67198) - 0.13))}), listed({add(a2_67197, Value(0.1)), Value((num(up6_67198) - 0.13))}), listed({add(a2_67197, Value(0.2)), Value((num(up6_67198) - 0.28))}), listed({add(a2_67197, Value(0.34)), Value((num(up6_67198) - 0.62))}), listed({add(a2_67197, Value(0.3)), Value((num(up6_67198) - 0.7))}), listed({add(a2_67197, Value(0.16)), Value((num(up6_67198) - 0.5))}), listed({add(a2_67197, Value(0.18)), Value((num(up6_67198) - 0.98))})}), ({ const Value t147774 = T4_67194; ({ const Value t147775[] = {({ Value t147777 = listed({listed({Value(196.0), Value(92.0), Value(66.0)}), listed({Value(224.0), Value(216.0), Value(196.0)}), listed({Value(88.0), Value(124.0), Value(142.0)})}); element(t147777, Jmod(double(i32(num(({ double t147776 = j_67196; add(Value(t147776), get(q2_67193, NM(110), SITE(99688))); }))) & i32(7.0)), 3.0)); })}; invoke(t147774, NM(161), SITE(99689), t147775, uint32_t(1)); }); })}; invoke(t147772, NM(245), SITE(99690), t147773, uint32_t(2)); }); });
(void)({ const Value t147778 = P14_67195; ({ const Value t147779[] = {a2_67197, ({ Value t147780 = listed({Value(2.28), Value(2.18), Value(2.06)}); element(t147780, j_67196); }), Value(0.13), ({ const Value t147781 = T4_67194; ({ const Value t147782[] = {listed({Value(198.0), Value(158.0), Value(130.0)})}; invoke(t147781, NM(161), SITE(99691), t147782, uint32_t(1)); }); }), Value(true)}; invoke(t147778, NM(231), SITE(99692), t147779, uint32_t(5)); }); });
(void)({ const Value t147783 = P14_67195; ({ const Value t147784[] = {listed({listed({Value((num(a2_67197) - 0.2)), Value((2.36 - (j_67196 * 0.1)))}), listed({Value((num(a2_67197) - 0.12)), Value((2.48 - (j_67196 * 0.1)))}), listed({add(a2_67197, Value(0.12)), Value((2.48 - (j_67196 * 0.1)))}), listed({add(a2_67197, Value(0.2)), Value((2.36 - (j_67196 * 0.1)))})}), ({ const Value t147785 = T4_67194; ({ const Value t147786[] = {listed({Value(206.0), Value(188.0), Value(150.0)})}; invoke(t147785, NM(161), SITE(99693), t147786, uint32_t(1)); }); })}; invoke(t147783, NM(245), SITE(99694), t147784, uint32_t(2)); }); });
}
} }
}
(void)({ const Value t147787 = K_67192; ({ const Value t147788[] = {add(get(q2_67193, NM(77), SITE(99695)), Value(3.6)), Value((num(get(q2_67193, NM(108), SITE(99696))) - 0.2)), ({ Obj* t147789 = object(6); copyInto(t147789, ({ const Value t147790 = K_67192; ({ const Value t147791[] = {get(q2_67193, NM(110), SITE(99697))}; invoke(t147790, NM(353), SITE(99698), t147791, uint32_t(1)); }); })); t147789->put(NM(130), TX(7983)); t147789->put(NM(131), TX(304)); t147789->put(NM(143), Value(2.0)); t147789->put(NM(144), TX(304)); t147789->put(NM(113), ((Jmod(num(get(K_67192, NM(123), SITE(99699))), 7.0) < 3.0) ? TX(959) : TX(61))); Value{t147789}; })}; invoke(t147787, NM(125), SITE(99700), t147788, uint32_t(3)); }); });
return undefined;
}
// sheepfold 71173
Value w10984(const Call& c) { Globals& G = *now_; (void)c;     Value K_67497 = c[0]; Value i_67498 = c[1]; Value T4_67499 = c[2]; 
if (!truthy(({ const Value t148632[] = {K_67497, i_67498, Value((-18.0)), Value(18.0)}; call(G.wide2_2182, undefined, t148632, uint32_t(4)); }))) {
return undefined;
}
Value P14_67500 = ({ const Value t148633[] = {K_67497, i_67498, T4_67499}; call(G.at5_2181, undefined, t148633, uint32_t(3)); }); Value s2_67501 = ({ const Value t148634 = T4_67499; ({ const Value t148635[] = {listed({Value(150.0), Value(126.0), Value(108.0)})}; invoke(t148634, NM(240), SITE(100267), t148635, uint32_t(1)); }); });
(void)({ const Value t148636 = K_67497; ({ const Value t148637[] = {made(SHAPE(1754), {get(i_67498, NM(77), SITE(100268)), add(get(i_67498, NM(108), SITE(100269)), Value(1.0)), get(i_67498, NM(106), SITE(100270)), get(T4_67499, NM(126), SITE(100271)), TX(1235)}), TX(1235), made(SHAPE(1253), {Value(9.0), Value(16.0)})}; invoke(t148636, NM(1447), SITE(100272), t148637, uint32_t(3)); }); });
Value l_67502 = listed({listed({Value((-11.0)), Value(0.0)})});
{ double e_67503 = 0.0;
for (; (e_67503 <= 22.0); (e_67503 = (e_67503 + 1.0))) {
(void)({ const Value t148639 = l_67502; ({ const Value t148640[] = {listed({Value(((-11.0) + e_67503)), Value((0.95 + (0.14 * num(({ const Value t148641[] = {get(i_67498, NM(106), SITE(100273)), Value(e_67503)}; call(G.hash_226, undefined, t148641, uint32_t(2)); })))))})}; invoke(t148639, NM(2), SITE(100274), t148640, uint32_t(1)); }); });
} }
(void)({ const Value t148642 = l_67502; ({ const Value t148643[] = {listed({Value(11.0), Value(0.0)})}; invoke(t148642, NM(2), SITE(100275), t148643, uint32_t(1)); }); });
(void)({ const Value t148644 = P14_67500; ({ const Value t148645[] = {l_67502, s2_67501}; invoke(t148644, NM(245), SITE(100276), t148645, uint32_t(2)); }); });
(void)({ const Value t148646 = P14_67500; ({ const Value t148647[] = {({ Arr* t148648 = array(2); t148648->push(listed({listed({Value((-11.0)), Value(0.5)}), listed({Value(11.0), Value(0.5)})})); spread(t148648, ({ const Value t148649 = global(NM(154), SITE(100277)); ({ const Value t148650[] = {made(SHAPE(11), {Value(20.0)}), Value(function(w10985, "", 2, {}, 2))}; invoke(t148649, NM(100), SITE(100278), t148650, uint32_t(2)); }); })); Value{t148648}; }), ({ const Value t148651[] = {K_67497}; call(G.SKIRT_2178, undefined, t148651, uint32_t(1)); }), Value(0.7)}; invoke(t148646, NM(246), SITE(100279), t148647, uint32_t(3)); }); });
(void)({ const Value t148652[] = {K_67497, P14_67500, get(T4_67499, NM(240), SITE(100280)), get(i_67498, NM(106), SITE(100281)), made(SHAPE(1755), {Value(12.5), Value(5.5), listed({Value(226.0), Value(216.0), Value(194.0)})})}; call(G.tinhouse_6242, undefined, t148652, uint32_t(5)); });
(void)({ const Value t148653 = K_67497; ({ const Value t148654[] = {Value((num(get(i_67498, NM(77), SITE(100282))) - 13.0)), get(i_67498, NM(108), SITE(100283)), ({ Obj* t148655 = object(4); copyInto(t148655, ({ const Value t148656 = K_67497; ({ const Value t148657[] = {Value(Jmod(num(get(i_67498, NM(106), SITE(100284))), 47.0))}; invoke(t148656, NM(353), SITE(100285), t148657, uint32_t(1)); }); })); t148655->put(NM(143), Value(2.0)); t148655->put(NM(144), TX(7999)); t148655->put(NM(57), TX(934)); Value{t148655}; })}; invoke(t148653, NM(125), SITE(100286), t148654, uint32_t(3)); }); });
(void)({ const Value t148658 = K_67497; ({ const Value t148659[] = {TX(513), Value((num(get(i_67498, NM(77), SITE(100287))) - 15.0)), get(i_67498, NM(108), SITE(100288)), made(SHAPE(1649), {Value(1.0), TX(7971), Value((num(get(K_67497, NM(123), SITE(100289))) * 5.0))})}; invoke(t148658, NM(946), SITE(100290), t148659, uint32_t(4)); }); });
return undefined;
}
// sandtown 71564
Value w11019(const Call& c) { Globals& G = *now_; (void)c;     Value K_67739 = c[0]; Value i_67740 = c[1]; Value T4_67741 = c[2]; 
if (!truthy(({ const Value t149462[] = {K_67739, i_67740, Value((-40.0)), Value(40.0)}; call(G.wide2_2182, undefined, t149462, uint32_t(4)); }))) {
return undefined;
}
Value sandc_67742 = ({ const Value t149463 = K_67739; ({ const Value t149464[] = {({ const Value t149465 = K_67739; ({ const Value t149466[] = {get(i_67740, NM(108), SITE(100854)), ({ const Value t149467 = get(K_67739, NM(171), SITE(100855)); ({ const Value t149468[] = {listed({Value(212.0), Value(162.0), Value(118.0)})}; invoke(t149467, NM(267), SITE(100856), t149468, uint32_t(1)); }); })}; invoke(t149465, NM(284), SITE(100857), t149466, uint32_t(2)); }); })}; invoke(t149463, NM(233), SITE(100858), t149464, uint32_t(1)); }); });
{ double e_67743 = 0.0;
for (; (e_67743 < 4.0); (e_67743 = (e_67743 + 1.0))) {
{
Value P14_67744 = ({ const Value t149470[] = {K_67739, i_67740, T4_67741, Value(((-30.0) + (e_67743 * 17.0)))}; call(G.at5_2181, undefined, t149470, uint32_t(4)); }); double up6_67745 = Jmod(e_67743, 2.0); double w_67746 = (9.0 + (3.0 * num(({ const Value t149471 = T4_67741; ({ const Value t149472[] = {Value(e_67743)}; invoke(t149471, NM(126), SITE(100859), t149472, uint32_t(1)); }); })))); double h4_67747 = (3.6 + (up6_67745 * 3.2)); Value wall4_67748 = ({ const Value t149473 = T4_67741; ({ const Value t149474[] = {({ Value t149475 = listed({listed({Value(214.0), Value(184.0), Value(146.0)}), listed({Value(196.0), Value(168.0), Value(140.0)}), listed({Value(220.0), Value(200.0), Value(168.0)}), listed({Value(204.0), Value(160.0), Value(128.0)})}); element(t149475, e_67743); })}; invoke(t149473, NM(240), SITE(100860), t149474, uint32_t(1)); }); });
(void)({ const Value t149476 = P14_67744; ({ const Value t149477[] = {Value(0.0), Value(0.0), Value(w_67746), Value(h4_67747), wall4_67748}; invoke(t149476, NM(82), SITE(100861), t149477, uint32_t(5)); }); });
(void)({ const Value t149478 = P14_67744; ({ const Value t149479[] = {listed({listed({Value((-0.4)), Value(h4_67747)}), listed({Value((w_67746 * 0.24)), Value((h4_67747 + 2.4))}), listed({Value((w_67746 * 0.5)), Value((h4_67747 + 2.2))}), listed({Value((w_67746 * 0.56)), Value((h4_67747 + 1.1))}), listed({Value((w_67746 * 0.7)), Value((h4_67747 + 2.3))}), listed({Value((w_67746 + 0.4)), Value(h4_67747)})}), ({ const Value t149480 = T4_67741; ({ const Value t149481[] = {listed({Value(140.0), Value(96.0), Value(80.0)})}; invoke(t149480, NM(240), SITE(100862), t149481, uint32_t(1)); }); })}; invoke(t149478, NM(245), SITE(100863), t149479, uint32_t(2)); }); });
{ double q2_67750 = 0.0;
for (; (q2_67750 < 3.0); (q2_67750 = (q2_67750 + 1.0))) {
{ double u_67751 = 0.0;
for (; (u_67751 <= up6_67745); (u_67751 = (u_67751 + 1.0))) {
(void)({ const Value t149484 = P14_67744; ({ const Value t149485[] = {Value((w_67746 * (0.12 + (0.3 * q2_67750)))), Value((1.2 + (u_67751 * 3.2))), Value(1.1), Value(1.6), ({ const Value t149486 = T4_67741; ({ const Value t149487[] = {listed({Value(54.0), Value(46.0), Value(46.0)})}; invoke(t149486, NM(240), SITE(100864), t149487, uint32_t(1)); }); })}; invoke(t149484, NM(82), SITE(100865), t149485, uint32_t(5)); }); });
} }
} }
Value l_67749 = listed({listed({Value((-3.0)), Value((-0.2))})});
{ double q2_67752 = 0.0;
for (; (q2_67752 <= 10.0); (q2_67752 = (q2_67752 + 1.0))) {
(void)({ const Value t149489 = l_67749; ({ const Value t149490[] = {listed({Value(((-3.0) + ((q2_67752 * (w_67746 + 5.0)) / 10.0))), Value(Jmax(0.0, ({ double t149495 = ({ double t149493 = (1.2 + (1.3 * num(({ const Value t149491 = T4_67741; ({ const Value t149492[] = {Value((e_67743 + 20.0))}; invoke(t149491, NM(126), SITE(100866), t149492, uint32_t(1)); }); })))); (t149493 * Jpow(std::sin(((q2_67752 / 10.0) * M_PI)), 0.8)); }); (t149495 * (0.7 + (0.5 * std::sin(({ double t149494 = (q2_67752 * 0.9); (t149494 + e_67743); }))))); })))})}; invoke(t149489, NM(2), SITE(100867), t149490, uint32_t(1)); }); });
} }
(void)({ const Value t149496 = l_67749; ({ const Value t149497[] = {listed({Value((w_67746 + 2.0)), Value((-0.2))})}; invoke(t149496, NM(2), SITE(100868), t149497, uint32_t(1)); }); });
(void)({ const Value t149498 = P14_67744; ({ const Value t149499[] = {l_67749, sandc_67742, Value(false)}; invoke(t149498, NM(245), SITE(100869), t149499, uint32_t(3)); }); });
}
} }
return undefined;
}
// fish 72529
Value w11110(const Call& c) { Globals& G = *now_; (void)c;     Value S37_68069 = c[0]; 
const Value t150401 = S37_68069; needObject(t150401); Value P14_68070 = get(t150401, NM(633), SITE(101436)); Value mat5_68071 = get(t150401, NM(240), SITE(101437)); Value K_68072 = get(t150401, NM(988), SITE(101438));
(void)({ const Value t150402[] = {S37_68069, Value(0.0), Value(3.8), Value(2.1), listed({Value(70.0), Value(122.0), Value(150.0)})}; call(G.tarp_6263, undefined, t150402, uint32_t(5)); });
(void)({ const Value t150403[] = {S37_68069, Value(0.0), Value(3.4), Value(0.7)}; call(G.board5_2209, undefined, t150403, uint32_t(4)); });
(void)({ const Value t150404 = S37_68069; ({ const Value t150405[] = {Value(function(w11111, "", 0, {P14_68070, mat5_68071, S37_68069}, 2))}; invoke(t150404, NM(1034), SITE(101439), t150405, uint32_t(1)); }); });
(void)({ const Value t150406[] = {S37_68069, Value(0.3)}; call(G.seller_2218, undefined, t150406, uint32_t(2)); });
(void)({ const Value t150407[] = {S37_68069, listed({Value((-2.3)), Value(2.1)})}; call(G.buyers_2219, undefined, t150407, uint32_t(2)); });
(void)({ const Value t150408 = S37_68069; ({ const Value t150409[] = {Value(0.0), Value(1.95)}; invoke(t150408, NM(1548), SITE(101440), t150409, uint32_t(2)); }); });
(void)get(K_68072, NM(120), SITE(101441));
return undefined;
}
// teakhall 76564
Value w11373(const Call& c) { Globals& G = *now_; (void)c;     Value K_69928 = c[0]; Value i_69929 = c[1]; Value T4_69930 = c[2]; 
Value P14_69931 = ({ const Value t155643[] = {K_69928, T4_69930}; call(G.P0_2312, undefined, t155643, uint32_t(2)); }); const Value t155644 = T4_69930; needObject(t155644); Value r_69932 = get(t155644, NM(126), SITE(104742)); Value wood4_69933 = ({ const Value t155645 = T4_69930; ({ const Value t155646[] = {listed({Value(112.0), Value(78.0), Value(56.0)})}; invoke(t155645, NM(240), SITE(104743), t155646, uint32_t(1)); }); }); Value dark5_69934 = ({ const Value t155647 = T4_69930; ({ const Value t155648[] = {listed({Value(78.0), Value(58.0), Value(48.0)})}; invoke(t155647, NM(240), SITE(104744), t155648, uint32_t(1)); }); }); Value roof4_69935 = ({ const Value t155649 = T4_69930; ({ const Value t155650[] = {({ Value t155652 = listed({listed({Value(118.0), Value(92.0), Value(76.0)}), listed({Value(146.0), Value(88.0), Value(66.0)})}); element(t155652, double(i32((num(({ const Value t155651[] = {Value(1.0)}; call(r_69932, undefined, t155651, uint32_t(1)); })) * 2.0)) | i32(0.0))); })}; invoke(t155649, NM(240), SITE(104745), t155650, uint32_t(1)); }); }); Value gold_69936 = ({ const Value t155653 = T4_69930; ({ const Value t155654[] = {listed({Value(206.0), Value(162.0), Value(82.0)})}; invoke(t155653, NM(240), SITE(104746), t155654, uint32_t(1)); }); });
(void)({ const Value t155655 = P14_69931; ({ const Value t155656[] = {({ const Value t155657 = global(NM(154), SITE(104747)); ({ const Value t155658[] = {made(SHAPE(11), {Value(14.0)}), Value(function(w11374, "", 2, {}, 2))}; invoke(t155657, NM(100), SITE(104748), t155658, uint32_t(2)); }); }), dark5_69934, Value(Jmax(1.2, (0.4 * num(get(T4_69930, NM(235), SITE(104749))))))}; invoke(t155655, NM(246), SITE(104750), t155656, uint32_t(3)); }); });
(void)({ const Value t155659 = P14_69931; ({ const Value t155660[] = {Value((-20.4)), Value(2.5), Value(40.8), Value(0.5), wood4_69933}; invoke(t155659, NM(82), SITE(104751), t155660, uint32_t(5)); }); });
(void)({ const Value t155661 = P14_69931; ({ const Value t155662[] = {({ Arr* t155663 = array(2); t155663->push(listed({listed({Value((-20.0)), Value(4.0)}), listed({Value(20.0), Value(4.0)})})); spread(t155663, ({ const Value t155664 = global(NM(154), SITE(104752)); ({ const Value t155665[] = {made(SHAPE(11), {Value(27.0)}), Value(function(w11375, "", 2, {}, 2))}; invoke(t155664, NM(100), SITE(104753), t155665, uint32_t(2)); }); })); Value{t155663}; }), wood4_69933, Value(1.0)}; invoke(t155661, NM(246), SITE(104754), t155662, uint32_t(3)); }); });
(void)({ const Value t155666 = P14_69931; ({ const Value t155667[] = {Value((-16.0)), Value(3.0), Value(32.0), Value(4.0), wood4_69933}; invoke(t155666, NM(82), SITE(104755), t155667, uint32_t(5)); }); });
{ double e_69944 = 0.0;
for (; (e_69944 < 7.0); (e_69944 = (e_69944 + 1.0))) {
{
(void)({ const Value t155669 = P14_69931; ({ const Value t155670[] = {Value(((-14.4) + (e_69944 * 4.4))), Value(3.0), Value(1.7), Value(2.9), ((e_69944 == 3.0) ? ({ const Value t155671[] = {K_69928, Value(0.1), G.KEROSENE_2278}; call(G.pane3_2240, undefined, t155671, uint32_t(3)); }) : dark5_69934)}; invoke(t155669, NM(82), SITE(104756), t155670, uint32_t(5)); }); });
(void)({ const Value t155672 = P14_69931; ({ const Value t155673[] = {listed({listed({Value(((-14.8) + (e_69944 * 4.4))), Value(5.9)}), listed({Value(((-13.5) + (e_69944 * 4.4))), Value(7.4)}), listed({Value(((-12.3) + (e_69944 * 4.4))), Value(5.9)})}), gold_69936, Value(false)}; invoke(t155672, NM(245), SITE(104757), t155673, uint32_t(3)); }); });
}
} }

(void)f11376(0.0, 19.0, 6.8, 2.6, P14_69931, roof4_69935, gold_69936, T4_69930);
(void)({ const Value t155674 = P14_69931; ({ const Value t155675[] = {Value((-9.6)), Value(9.4), Value(19.2), Value(1.4), wood4_69933}; invoke(t155674, NM(82), SITE(104758), t155675, uint32_t(5)); }); });
(void)f11376(0.0, 12.0, 10.6, 2.2, P14_69931, roof4_69935, gold_69936, T4_69930);
double y_69938 = 12.8; double w_69939 = 5.0;
{ double e_69952 = 0.0;
for (; (e_69952 < 4.0); (e_69952 = (e_69952 + 1.0))) {
{
(void)({ const Value t155677 = P14_69931; ({ const Value t155678[] = {Value(((-w_69939) * 0.7)), Value(y_69938), Value((w_69939 * 1.4)), Value(1.0), wood4_69933}; invoke(t155677, NM(82), SITE(104759), t155678, uint32_t(5)); }); });
(void)({ double t155679 = w_69939; f11376(0.0, t155679, (y_69938 + 0.9), 1.6, P14_69931, roof4_69935, gold_69936, T4_69930); });
(void)(y_69938 = (y_69938 + 2.4));
(void)(w_69939 = (w_69939 * 0.74));
}
} }
(void)({ const Value t155680 = P14_69931; ({ const Value t155681[] = {listed({listed({listed({Value(0.0), Value(y_69938)}), listed({Value(0.0), Value((y_69938 + 3.0))})})}), gold_69936, Value(Jmax(1.2, (0.24 * num(get(T4_69930, NM(235), SITE(104760))))))}; invoke(t155680, NM(246), SITE(104761), t155681, uint32_t(3)); }); });
(void)({ const Value t155682 = P14_69931; ({ const Value t155683[] = {listed({listed({Value((-24.2)), Value(0.0)}), listed({Value((-20.4)), Value(2.9)}), listed({Value((-19.6)), Value(2.9)}), listed({Value((-19.6)), Value(0.0)})}), ({ const Value t155684 = T4_69930; ({ const Value t155685[] = {listed({Value(198.0), Value(188.0), Value(168.0)})}; invoke(t155684, NM(240), SITE(104762), t155685, uint32_t(1)); }); })}; invoke(t155682, NM(245), SITE(104763), t155683, uint32_t(2)); }); });
(void)({ const Value t155686 = P14_69931; ({ const Value t155687[] = {({ const Value t155688 = listed({Value(1.0), Value(2.0), Value(3.0), Value(4.0), Value(5.0)}); ({ const Value t155689[] = {Value(function(w11378, "", 1, {}, 2))}; invoke(t155688, NM(16), SITE(104764), t155689, uint32_t(1)); }); }), ({ const Value t155690[] = {K_69928, Value(0.2)}; call(G.shade5_2313, undefined, t155690, uint32_t(2)); }), Value(0.8)}; invoke(t155686, NM(246), SITE(104765), t155687, uint32_t(3)); }); });
(void)({ const Value t155691 = P14_69931; ({ const Value t155692[] = {listed({listed({listed({Value((-24.4)), Value(0.0)}), listed({Value((-24.4)), Value(0.9)}), listed({Value((-20.4)), Value(3.9)})})}), wood4_69933, Value(1.2)}; invoke(t155691, NM(246), SITE(104766), t155692, uint32_t(3)); }); });
if (less(get(T4_69930, NM(235), SITE(104767)), Value(3.0), 1)) {
{ double e_69954 = 0.0;
for (; (e_69954 < 2.0); (e_69954 = (e_69954 + 1.0))) {
(void)({ const Value t155694 = K_69928; ({ const Value t155695[] = {Value(({ double t155696 = (num(get(i_69929, NM(77), SITE(104768))) - 24.0); (t155696 - (e_69954 * 1.4)); })), Value((num(get(i_69929, NM(108), SITE(104769))) - 1.0)), made(SHAPE(1787), {TX(8092), TX(8092), TX(8057), Value((truthy(e_69954) ? 1.0 : (-1.0))), Value((truthy(e_69954) ? 0.7 : 1.0))})}; invoke(t155694, NM(125), SITE(104770), t155695, uint32_t(3)); }); });
} }
}
if (less(get(get(K_69928, NM(171), SITE(104771)), NM(203), SITE(104772)), Value(0.01), 1)) {
(void)({ const Value t155697[] = {K_69928, P14_69931, listed({listed({Value((-8.0)), Value(6.0)}), listed({Value(8.0), Value(6.0)})}), G.KEROSENE_2278, Value(1.0), Value(3.0)}; call(G.lampRow_2292, undefined, t155697, uint32_t(6)); });
}
return undefined;
}
// night4 78650
Value w11552(const Call& c) { (void)c;     Value e_71205 = c[0]; 
return Value(less(get(e_71205, NM(203), SITE(106930)), Value(0.75), 1));
}
// function 80192
Value w11655(const Call& c) { Globals& G = *now_; (void)c;   const Value X_71477 = c.fn->held_()[0]; const Value w_71478 = c.fn->held_()[1];  Value q2_71479 = c[0]; 
return Value(((equal(get(q2_71479, NM(56), SITE(107208)), TX(172)) && less(get(q2_71479, NM(108), SITE(107209)), Value(90.0), 0)) && ({ double t159816 = std::fabs((num(X_71477) - num(get(q2_71479, NM(77), SITE(107210))))); less(Value(t159816), add(({ const Value t159815 = ({ Value t159814 = G.WIDE6_2427; element(t159814, get(q2_71479, NM(85), SITE(107211))); }); truthy(t159815) ? t159815 : Value(9.0); }), w_71478), 0); })));
}
// species 80945
Value w11719(const Call& c) { (void)c;     Value r_71716 = c[0]; 
return (less(r_71716, Value(0.34), 0) ? listed({TX(7517), Value(7.0), Value(13.0)}) : (less(r_71716, Value(0.62), 0) ? listed({TX(8154), Value(6.0), Value(12.0)}) : (less(r_71716, Value(0.8), 0) ? listed({TX(1036), Value(2.4), Value(4.4)}) : listed({TX(8156), Value(1.0), Value(2.4)}))));
}
// citrustower 82456
Value w11823(const Call& c) { Globals& G = *now_; (void)c;     Value K_72333 = c[0]; Value i_72334 = c[1]; Value T4_72335 = c[2]; 
Value P14_72336 = ({ const Value t162051[] = {K_72333, i_72334, T4_72335}; call(G.begin_2479, undefined, t162051, uint32_t(3)); }); Value q2_72337 = ({ const Value t162052 = T4_72335; ({ const Value t162053[] = {listed({Value(232.0), Value(226.0), Value(212.0)})}; invoke(t162052, NM(240), SITE(108467), t162053, uint32_t(1)); }); });
(void)({ const Value t162054 = P14_72336; ({ const Value t162055[] = {Value((-14.0)), Value(0.0), Value(28.0), Value(5.0), ({ const Value t162056 = T4_72335; ({ const Value t162057[] = {listed({Value(214.0), Value(202.0), Value(180.0)})}; invoke(t162056, NM(240), SITE(108468), t162057, uint32_t(1)); }); })}; invoke(t162054, NM(82), SITE(108469), t162055, uint32_t(5)); }); });
(void)({ const Value t162058 = P14_72336; ({ const Value t162059[] = {Value((-4.4)), Value(0.0), Value(8.8), Value(62.0), q2_72337}; invoke(t162058, NM(82), SITE(108470), t162059, uint32_t(5)); }); });
(void)({ const Value t162060 = P14_72336; ({ const Value t162061[] = {listed({listed({listed({Value((-1.5)), Value(4.0)}), listed({Value((-1.5)), Value(58.0)})}), listed({listed({Value(1.5), Value(4.0)}), listed({Value(1.5), Value(58.0)})})}), ({ const Value t162062 = T4_72335; ({ const Value t162063[] = {listed({Value(222.0), Value(146.0), Value(76.0)})}; invoke(t162062, NM(240), SITE(108471), t162063, uint32_t(1)); }); }), Value(Jmax(1.1, (0.8 * num(get(P14_72336, NM(235), SITE(108472))))))}; invoke(t162060, NM(246), SITE(108473), t162061, uint32_t(3)); }); });
(void)({ const Value t162064 = P14_72336; ({ const Value t162065[] = {Value((-6.4)), Value(58.0), Value(12.8), Value(5.0), ({ const Value t162066 = T4_72335; ({ const Value t162067[] = {listed({Value(146.0), Value(176.0), Value(182.0)})}; invoke(t162066, NM(240), SITE(108474), t162067, uint32_t(1)); }); })}; invoke(t162064, NM(82), SITE(108475), t162065, uint32_t(5)); }); });
(void)({ const Value t162068 = P14_72336; ({ const Value t162069[] = {Value((-7.0)), Value(63.0), Value(14.0), Value(1.2), q2_72337}; invoke(t162068, NM(82), SITE(108476), t162069, uint32_t(5)); }); });
(void)({ const Value t162070 = P14_72336; ({ const Value t162071[] = {listed({listed({listed({Value(0.0), Value(64.0)}), listed({Value(0.0), Value(76.0)})})})}; invoke(t162070, NM(246), SITE(108477), t162071, uint32_t(1)); }); });
(void)({ const Value t162072[] = {K_72333, P14_72336, listed({listed({Value(0.0), Value(76.0)})}), listed({Value(255.0), Value(70.0), Value(60.0)}), Value((0.5 + (0.5 * std::sin((num(get(K_72333, NM(123), SITE(108478))) * 2.0)))))}; call(G.lampRow_2292, undefined, t162072, uint32_t(5)); });
(void)({ const Value t162073[] = {K_72333, P14_72336, listed({listed({Value((-6.0)), Value(60.0)}), listed({Value((-2.0)), Value(60.0)}), listed({Value(2.0), Value(60.0)}), listed({Value(6.0), Value(60.0)})}), G.WARM15_2469}; call(G.lampRow_2292, undefined, t162073, uint32_t(4)); });
return undefined;
}
// man4 83060
Value f11878(double a2_72781, double b_72782, Value col_72783, Value P14_72778, Value f3_72779, double m3_72777) { 
(void)({ const Value t163361 = P14_72778; ({ const Value t163362[] = {listed({listed({listed({Value(a2_72781), Value(b_72782)}), listed({Value(a2_72781), Value((b_72782 + 0.8))})})}), ({ const Value t163363[] = {listed({Value(200.0), Value(186.0), Value(156.0)})}; call(f3_72779, undefined, t163363, uint32_t(1)); }), Value(Jmax(1.3, (0.2 * m3_72777)))}; invoke(t163361, NM(246), SITE(109296), t163362, uint32_t(3)); }); });
(void)({ const Value t163364 = P14_72778; ({ const Value t163365[] = {listed({listed({listed({Value(a2_72781), Value((b_72782 + 0.8))}), listed({Value((a2_72781 + 0.05)), Value((b_72782 + 1.4))})})}), ({ const Value t163366[] = {col_72783}; call(f3_72779, undefined, t163366, uint32_t(1)); }), Value(Jmax(1.5, (0.26 * m3_72777)))}; invoke(t163364, NM(246), SITE(109297), t163365, uint32_t(3)); }); });
(void)({ const Value t163367 = P14_72778; ({ const Value t163368[] = {Value((a2_72781 + 0.06)), Value((b_72782 + 1.62)), Value(0.15), ({ const Value t163369[] = {listed({Value(190.0), Value(144.0), Value(110.0)})}; call(f3_72779, undefined, t163369, uint32_t(1)); }), Value(false)}; invoke(t163367, NM(231), SITE(109298), t163368, uint32_t(5)); }); });
(void)({ const Value t163370 = P14_72778; ({ const Value t163371[] = {Value((a2_72781 - 0.16)), Value((b_72782 + 1.7)), Value(0.5), Value(0.08), ({ const Value t163372[] = {listed({Value(226.0), Value(214.0), Value(180.0)})}; call(f3_72779, undefined, t163372, uint32_t(1)); }), Value(false)}; invoke(t163370, NM(82), SITE(109299), t163371, uint32_t(6)); }); });
return undefined;
}
// r 86116
Value f12136(double n3_74386, Value i_74370, Box* e_74377) { Globals& G = *now_; 
return ({ const Value t168163[] = {get(i_74370, NM(106), SITE(112007)), e_74377->v, Value(n3_74386)}; call(G.hash_226, undefined, t168163, uint32_t(3)); });
}
// function 86209
Value w12142(const Call& c) { (void)c;     Value e_74408 = c[0]; 
return Value(less(get(get(e_74408, NM(120), SITE(112050)), NM(103), SITE(112051)), Value(0.3), 0));
}
// function 87439
Value w12227(const Call& c) { (void)c;     Value k_74589 = c[0]; 
return Value(!equal(k_74589, TX(156)));
}
// function 88049
Value w12304(const Call& c) { (void)c;     Value a2_75003 = c[0]; Value b_75004 = c[1]; 
return Value(({ Value t169175 = element(a2_75003, 0.0); (num(t169175) - num(element(b_75004, 0.0))); }));
}
// nameAt 88081
Value w12314(const Call& c) { Globals& G = *now_; (void)c;     Value l_75039 = c[0]; Value n3_75040 = c[1]; 
double b_75041 = std::floor((num(n3_75040) / 22.0)); double p_75042 = (num(n3_75040) - (b_75041 * 22.0)); double u_75043 = ((p_75042 < 11.0) ? 0.0 : 1.0); double at14_75044 = (1.0 + std::floor((10.0 * num(({ const Value t169233[] = {Value(7910.0), Value(b_75041), Value(u_75043)}; call(G.hash_226, undefined, t169233, uint32_t(3)); }))))); double off3_75045 = std::floor((11.0 * num(({ const Value t169234[] = {Value(7911.0), Value(b_75041), Value(u_75043)}; call(G.hash_226, undefined, t169234, uint32_t(3)); }))));
return element(l_75039, ((u_75043 * 11.0) + Jmod((((p_75042 - (u_75043 * 11.0)) * at14_75044) + off3_75045), 11.0)));
}
// shed 88417
Value w12350(const Call& c) { Globals& G = *now_; (void)c;     Value B12_75232 = c[0]; Value w_75233 = c[1]; Value h4_75234 = c[2]; Value sd_75235 = c[3]; 
Value q2_75236 = ({ Value t169723 = listed({listed({Value(166.0), Value(72.0), Value(56.0)}), listed({Value(70.0), Value(112.0), Value(128.0)}), listed({Value(206.0), Value(166.0), Value(92.0)})}); element(t169723, Jmod(num(sd_75235), 3.0)); });
(void)({ const Value t169724 = B12_75232; ({ const Value t169725[] = {Value((-3.0)), Value(0.0), Value(6.0), Value(3.0), q2_75236}; invoke(t169724, NM(82), SITE(112830), t169725, uint32_t(5)); }); });
{ double x_75237 = (-3.0);
for (; (x_75237 < 3.0); (void)(x_75237 = (x_75237 + 0.4))) {
(void)({ const Value t169727 = B12_75232; ({ const Value t169728[] = {listed({listed({Value(x_75237), Value(0.0)}), listed({Value(x_75237), Value(3.0)})}), null, Value(0.0), Value(0.25)}; invoke(t169727, NM(48), SITE(112831), t169728, uint32_t(4)); }); });
} }
(void)({ const Value t169729[] = {B12_75232, listed({listed({Value((-3.4)), Value(3.0)}), listed({Value(0.0), Value(5.0)}), listed({Value(3.4), Value(3.0)})}), listed({Value(96.0), Value(92.0), Value(90.0)})}; call(G.tiles2_2712, undefined, t169729, uint32_t(3)); });
(void)({ const Value t169730 = B12_75232; ({ const Value t169731[] = {Value((-1.0)), Value(0.0), Value(2.0), Value(2.3), listed({Value(236.0), Value(232.0), Value(220.0)}), Value(0.4)}; invoke(t169730, NM(82), SITE(112832), t169731, uint32_t(6)); }); });
(void)({ const Value t169732 = B12_75232; ({ const Value t169733[] = {Value((-0.85)), Value(0.0), Value(1.7), Value(2.15), ({ const Value t169734[] = {B12_75232, ({ const Value t169735 = q2_75236; ({ const Value t169736[] = {Value(function(w12351, "", 1, {}, 2))}; invoke(t169735, NM(16), SITE(112833), t169736, uint32_t(1)); }); })}; call(G.dim_2709, undefined, t169734, uint32_t(2)); })}; invoke(t169732, NM(82), SITE(112834), t169733, uint32_t(5)); }); });
(void)({ const Value t169737[] = {B12_75232, Value(1.5), Value(1.1), Value(0.9), Value(0.9)}; call(G.win2_2710, undefined, t169737, uint32_t(5)); });
(void)({ const Value t169738 = B12_75232; ({ const Value t169739[] = {({ Value t169740 = listed({TX(8478), TX(8479), TX(8480)}); element(t169740, Jmod(num(sd_75235), 3.0)); }), Value(0.0), Value(2.5), Value(0.36), G.WHITE17_2703}; invoke(t169738, NM(37), SITE(112835), t169739, uint32_t(5)); }); });
return undefined;
}
// ribs 91037
Value w12488(const Call& c) { Globals& G = *now_; (void)c;     Value B12_75651 = c[0]; Value col_75652 = c[1]; 
for (Walk t170574(listed({Value((-6.0)), Value(5.66)})); t170574.next();) { Value x_75653 = t170574.now();
{
(void)({ const Value t170575 = B12_75651; ({ const Value t170576[] = {x_75653, Value(0.0), Value(0.34), Value(G.H3_2808), col_75652, Value(0.3)}; invoke(t170575, NM(82), SITE(113461), t170576, uint32_t(6)); }); });
{ double y_75654 = 0.5;
for (; ({ double t170578 = y_75654; (t170578 < G.H3_2808); }); (void)(y_75654 = (y_75654 + 0.8))) {
(void)({ const Value t170579 = B12_75651; ({ const Value t170580[] = {add(x_75653, Value(0.17)), Value(y_75654), Value(0.05), listed({Value(70.0), Value(74.0), Value(80.0)})}; invoke(t170579, NM(231), SITE(113462), t170580, uint32_t(4)); }); });
} }
}
}
return undefined;
}
// iceworks 91876
Value w12543(const Call& c) { Globals& G = *now_; (void)c;     Value K_75928 = c[0]; Value i_75929 = c[1]; Value T4_75930 = c[2]; 
Value P14_75931 = ({ const Value t171251[] = {K_75928, i_75929, T4_75930}; call(G.begin2_2900, undefined, t171251, uint32_t(3)); }); Value mat5_75932 = ({ const Value t171252[] = {K_75928, T4_75930}; call(G.matOf_2917, undefined, t171252, uint32_t(2)); }); const Value t171253 = K_75928; needObject(t171253); Value L3_75933 = get(t171253, NM(171), SITE(113813)); Value c2_75934 = get(t171253, NM(128), SITE(113814)); Value time_75935 = get(t171253, NM(123), SITE(113815));
{ double e_75936 = 0.0;
for (; (e_75936 < 4.0); (e_75936 = (e_75936 + 1.0))) {
{
double x_75937 = ((-26.0) + (e_75936 * 9.0)); double R3_75938 = 3.8;
(void)({ const Value t171255 = P14_75931; ({ const Value t171256[] = {Value(x_75937), Value(5.2), Value(R3_75938), ({ const Value t171257[] = {listed({Value(214.0), Value(214.0), Value(208.0)})}; call(mat5_75932, undefined, t171257, uint32_t(1)); }), Value(true)}; invoke(t171255, NM(231), SITE(113816), t171256, uint32_t(5)); }); });
(void)({ const Value t171258 = P14_75931; ({ const Value t171259[] = {listed({listed({listed({Value((x_75937 - 3.0)), Value(0.0)}), listed({Value((x_75937 - 2.0)), Value(2.4)})}), listed({listed({Value((x_75937 + 3.0)), Value(0.0)}), listed({Value((x_75937 + 2.0)), Value(2.4)})}), listed({listed({Value((x_75937 - R3_75938)), Value(5.2)}), listed({Value((x_75937 + R3_75938)), Value(5.2)})})}), null, Value(1.0)}; invoke(t171258, NM(246), SITE(113817), t171259, uint32_t(3)); }); });
}
} }
(void)({ const Value t171260 = P14_75931; ({ const Value t171261[] = {Value(12.0), Value(0.0), Value(16.0), Value(9.0), ({ const Value t171262[] = {listed({Value(150.0), Value(158.0), Value(164.0)})}; call(mat5_75932, undefined, t171262, uint32_t(1)); })}; invoke(t171260, NM(82), SITE(113818), t171261, uint32_t(5)); }); });
(void)({ const Value t171263 = P14_75931; ({ const Value t171264[] = {Value(13.0), Value(5.0), Value(14.0), Value(2.0), ({ const Value t171265 = K_75928; ({ const Value t171266[] = {({ const Value t171267 = K_75928; ({ const Value t171268[] = {({ const Value t171269 = mat5_75932; ({ const Value t171270[] = {listed({Value(80.0), Value(92.0), Value(104.0)})}; invoke(t171269, NM(1631), SITE(113819), t171270, uint32_t(1)); }); }), G.WARM18_2683, Value((0.8 * num(get(L3_75933, NM(203), SITE(113820)))))}; invoke(t171267, NM(234), SITE(113821), t171268, uint32_t(3)); }); })}; invoke(t171265, NM(233), SITE(113822), t171266, uint32_t(1)); }); })}; invoke(t171263, NM(82), SITE(113823), t171264, uint32_t(5)); }); });
(void)({ const Value t171271 = P14_75931; ({ const Value t171272[] = {f3355(P14_75931, Value(32.0), 2.2, 1.2, Value(25.0), 6.0), null, Value(0.9)}; invoke(t171271, NM(246), SITE(113824), t171272, uint32_t(3)); }); });
(void)({ const Value t171273 = P14_75931; ({ const Value t171274[] = {listed({listed({listed({Value(12.0), Value(7.0)}), listed({Value(6.0), Value(7.0)}), listed({Value(6.0), Value(5.2)})}), listed({listed({Value(28.0), Value(7.0)}), listed({Value(32.0), Value(20.0)})}), listed({listed({Value((-40.0)), Value(3.0)}), listed({Value((-52.0)), Value(0.0)})}), listed({listed({Value((-40.0)), Value(3.0)}), listed({Value(12.0), Value(8.4)})})}), ({ const Value t171275[] = {listed({Value(170.0), Value(176.0), Value(180.0)})}; call(mat5_75932, undefined, t171275, uint32_t(1)); }), Value(1.8)}; invoke(t171273, NM(246), SITE(113825), t171274, uint32_t(3)); }); });
(void)({ const Value t171276 = P14_75931; ({ const Value t171277[] = {listed({listed({Value((-62.0)), Value(0.0)}), listed({Value((-54.0)), Value(5.0), Value((-46.0)), Value(0.0)})}), ({ const Value t171278[] = {listed({Value(188.0), Value(204.0), Value(216.0)})}; call(mat5_75932, undefined, t171278, uint32_t(1)); })}; invoke(t171276, NM(481), SITE(113826), t171277, uint32_t(2)); }); });
{ double e_75939 = 0.0;
for (; (e_75939 < 6.0); (e_75939 = (e_75939 + 1.0))) {
{
double u_75940 = Jmod(({ double t171280 = (num(time_75935) * 0.12); (t171280 + (e_75939 / 6.0)); }), 1.0);
(void)({ const Value t171281 = P14_75931; ({ const Value t171282[] = {({ const Value t171283[] = {Value((-40.0)), Value(12.0), Value(u_75940)}; call(G.mix3_223, undefined, t171283, uint32_t(3)); }), ({ const Value t171284[] = {Value(3.4), Value(8.8), Value(u_75940)}; call(G.mix3_223, undefined, t171284, uint32_t(3)); }), Value(0.5), ({ const Value t171285[] = {listed({Value(206.0), Value(222.0), Value(234.0)})}; call(mat5_75932, undefined, t171285, uint32_t(1)); }), Value(false)}; invoke(t171281, NM(231), SITE(113827), t171282, uint32_t(5)); }); });
}
} }
(void)({ const Value t171286[] = {K_75928, P14_75931, Value(32.0), Value(25.6)}; call(G.blinker_2918, undefined, t171286, uint32_t(4)); });
if (less(get(L3_75933, NM(203), SITE(113828)), Value(0.02), 1)) {
for (Walk t171287(listed({Value((-10.0)), Value(20.0)})); t171287.next();) { Value x_75941 = t171287.now();
(void)({ const Value t171288[] = {K_75928, ({ const Value t171289 = P14_75931; ({ const Value t171290[] = {x_75941}; invoke(t171289, NM(83), SITE(113829), t171290, uint32_t(1)); }); }), ({ const Value t171291 = P14_75931; ({ const Value t171292[] = {Value(6.0)}; invoke(t171291, NM(241), SITE(113830), t171292, uint32_t(1)); }); }), Value((18.0 * num(get(P14_75931, NM(235), SITE(113831))))), G.COOL2_2684, Value((0.3 * num(get(L3_75933, NM(203), SITE(113832)))))}; call(G.glow2_2242, undefined, t171288, uint32_t(6)); });
}
}
(void)({ const double t171293 = 1.0; set(c2_75934, NM(45), Value(t171293), SITE(113833)); t171293; });
return undefined;
}
// function 92310
Value w12567(const Call& c) { (void)c;   const double v_76121 = num(c.fn->held_()[0]);  Value q2_76122 = c[0]; 
return Value((num(q2_76122) * v_76121));
}
// function 93114
Value w12620(const Call& c) { (void)c;   const double x_76377 = num(c.fn->held_()[0]); const double w_76379 = num(c.fn->held_()[1]); const double y_76378 = num(c.fn->held_()[2]); const double h4_76380 = num(c.fn->held_()[3]); const double k_76381 = num(c.fn->held_()[4]);  Value u_76382 = c[0]; 
return listed({listed({Value((x_76377 + (num(u_76382) * w_76379))), Value(((y_76378 - h4_76380) - ((num(u_76382) * k_76381) * 0.5)))}), listed({Value((x_76377 + (num(u_76382) * w_76379))), Value(((y_76378 + h4_76380) - ((num(u_76382) * k_76381) * 0.5)))})});
}
// bigflag 93416
Value w12646(const Call& c) { Globals& G = *now_; (void)c;     Value K_76595 = c[0]; Value q2_76596 = c[1]; Value T4_76597 = c[2]; 
Value P14_76598 = ({ const Value t173181[] = {K_76595, T4_76597}; call(G.small8_2901, undefined, t173181, uint32_t(2)); }); Value c2_76599 = ({ Value t173182 = listed({listed({Value(196.0), Value(98.0), Value(62.0)}), listed({Value(84.0), Value(128.0), Value(156.0)}), listed({Value(208.0), Value(164.0), Value(82.0)})}); element(t173182, Jmod(num(get(q2_76596, NM(110), SITE(114945))), 3.0)); });
(void)({ const Value t173183 = P14_76598; ({ const Value t173184[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(3.1)})}), listed({listed({Value(0.0), Value(3.0)}), listed({Value(2.0), Value(3.0)})})}), null, Value(1.2)}; invoke(t173183, NM(246), SITE(114946), t173184, uint32_t(3)); }); });
(void)({ const Value t173185 = P14_76598; ({ const Value t173186[] = {listed({listed({Value(0.0), Value(3.0)}), listed({Value(0.5), Value(2.9), Value(1.0), Value(3.0)}), listed({Value(1.5), Value(3.06), Value(2.0), Value(3.0)}), listed({Value(1.95), Value(1.9)}), listed({Value(1.4), Value(1.75), Value(1.0), Value(1.86)}), listed({Value(0.5), Value(1.96), Value(0.0), Value(1.84)})}), ({ const Value t173188 = ({ const Value t173187 = get(T4_76597, NM(161), SITE(114947)); truthy(t173187) ? t173187 : Value(function(w12647, "", 1, {K_76595}, 2)); }); ({ const Value t173189[] = {c2_76599}; call(t173188, undefined, t173189, uint32_t(1)); }); })}; invoke(t173185, NM(481), SITE(114948), t173186, uint32_t(2)); }); });
(void)({ const Value t173190 = P14_76598; ({ const Value t173191[] = {Value(1.0), Value(2.42), Value(0.3), ({ const Value t173192 = K_76595; ({ const Value t173193[] = {G.WHITE22_2890, Value(0.9)}; invoke(t173192, NM(233), SITE(114949), t173193, uint32_t(2)); }); }), Value(false)}; invoke(t173190, NM(231), SITE(114950), t173191, uint32_t(5)); }); });
return undefined;
}
// lattice2 96037
Value w12825(const Call& c) { Globals& G = *now_; (void)c;     Value K_77458 = c[0]; Value P14_77459 = c[1]; Value a2_77460 = c[2]; Value b_77461 = c[3]; Value w_77462 = c[4]; Value h4_77463 = c[5]; Value wood4_77464 = c[6]; Value s2_77465 = c[7]; Value t174678 = c[8]; if (t174678.undef()) t174678 = Value(0.16); Value step4_77466 = t174678; 
Value on13_77467 = ({ const Value t174679[] = {K_77458, ({ const Value t174680[] = {s2_77465, Value(5.0)}; call(G.hash_226, undefined, t174680, uint32_t(2)); }), Value(0.4)}; call(G.windows2_2966, undefined, t174679, uint32_t(3)); });
(void)({ const Value t174681 = P14_77459; ({ const Value t174682[] = {a2_77460, b_77461, w_77462, h4_77463, ({ const Value t174683 = K_77458; ({ const Value t174684[] = {({ const Value t174685 = K_77458; ({ const Value t174686[] = {({ const Value t174687 = get(K_77458, NM(171), SITE(115687)); ({ const Value t174688[] = {listed({Value(64.0), Value(52.0), Value(44.0)})}; invoke(t174687, NM(267), SITE(115688), t174688, uint32_t(1)); }); }), listed({Value(255.0), Value(196.0), Value(116.0)}), Value((0.8 * num(on13_77467)))}; invoke(t174685, NM(234), SITE(115689), t174686, uint32_t(3)); }); })}; invoke(t174683, NM(233), SITE(115690), t174684, uint32_t(1)); }); })}; invoke(t174681, NM(82), SITE(115691), t174682, uint32_t(5)); }); });
Value l_77468 = Value(array()); double n3_77469 = Jmax(4.0, ({ double t174689 = Jround((num(w_77462) / num(step4_77466))); Jmin(t174689, Jround(((num(w_77462) * num(get(P14_77459, NM(235), SITE(115692)))) / 2.6))); }));
{ double e_77470 = 0.0;
for (; (e_77470 <= n3_77469); (e_77470 = (e_77470 + 1.0))) {
(void)({ const Value t174691 = l_77468; ({ const Value t174692[] = {listed({listed({add(a2_77460, Value(((num(w_77462) * e_77470) / n3_77469))), b_77461}), listed({add(a2_77460, Value(((num(w_77462) * e_77470) / n3_77469))), add(b_77461, h4_77463)})})}; invoke(t174691, NM(2), SITE(115693), t174692, uint32_t(1)); }); });
} }
(void)({ const Value t174693 = l_77468; ({ const Value t174694[] = {listed({listed({a2_77460, add(b_77461, Value((num(h4_77463) * 0.6)))}), listed({add(a2_77460, w_77462), add(b_77461, Value((num(h4_77463) * 0.6)))})})}; invoke(t174693, NM(2), SITE(115694), t174694, uint32_t(1)); }); });
(void)({ const Value t174695 = P14_77459; ({ const Value t174696[] = {l_77468, wood4_77464, Value(Jmax(0.7, (0.06 * num(get(P14_77459, NM(235), SITE(115695))))))}; invoke(t174695, NM(246), SITE(115696), t174696, uint32_t(3)); }); });
return undefined;
}
// busstop 98302
Value w12970(const Call& c) { Globals& G = *now_; (void)c;     Value K_78485 = c[0]; Value q2_78486 = c[1]; Value T4_78487 = c[2]; 
Value P14_78488 = ({ const Value t177447[] = {K_78485, T4_78487}; call(G.at7_3111, undefined, t177447, uint32_t(2)); }); Value f3_78489 = ({ const Value t177448[] = {K_78485}; call(G.near6_2238, undefined, t177448, uint32_t(1)); }); bool hut8_78490 = (less(({ const Value t177449 = T4_78487; ({ const Value t177450[] = {Value(1.0)}; invoke(t177449, NM(126), SITE(117112), t177450, uint32_t(1)); }); }), Value(0.55), 0) && less(get(q2_78486, NM(108), SITE(117113)), Value(52.0), 0));
(void)({ const Value t177451 = P14_78488; ({ const Value t177452[] = {listed({listed({Value((-2.15)), Value(0.0)}), listed({Value((-2.06)), Value(0.14)}), listed({Value((-1.54)), Value(0.14)}), listed({Value((-1.45)), Value(0.0)})}), ({ const Value t177453[] = {listed({Value(150.0), Value(150.0), Value(146.0)})}; call(f3_78489, undefined, t177453, uint32_t(1)); })}; invoke(t177451, NM(245), SITE(117114), t177452, uint32_t(2)); }); });
(void)({ const Value t177454 = P14_78488; ({ const Value t177455[] = {listed({listed({listed({Value((-1.8)), Value(0.0)}), listed({Value((-1.8)), Value(2.2)})})}), ({ const Value t177456[] = {listed({Value(190.0), Value(192.0), Value(190.0)})}; call(f3_78489, undefined, t177456, uint32_t(1)); }), Value(Jmax(1.2, (0.08 * num(get(P14_78488, NM(235), SITE(117115))))))}; invoke(t177454, NM(246), SITE(117116), t177455, uint32_t(3)); }); });
(void)({ const Value t177457 = P14_78488; ({ const Value t177458[] = {Value((-1.8)), Value(2.35), Value(0.32), ({ const Value t177459[] = {listed({Value(226.0), Value(110.0), Value(44.0)})}; call(f3_78489, undefined, t177459, uint32_t(1)); })}; invoke(t177457, NM(231), SITE(117117), t177458, uint32_t(4)); }); });
(void)({ const Value t177460 = P14_78488; ({ const Value t177461[] = {Value((-1.8)), Value(2.35), Value(0.24), ({ const Value t177462[] = {listed({Value(244.0), Value(244.0), Value(238.0)})}; call(f3_78489, undefined, t177462, uint32_t(1)); }), Value(false)}; invoke(t177460, NM(231), SITE(117118), t177461, uint32_t(5)); }); });
(void)({ const Value t177463 = P14_78488; ({ const Value t177464[] = {TX(8620), Value((-1.8)), Value(2.27), Value(0.2), ({ const Value t177465[] = {listed({Value(60.0), Value(60.0), Value(64.0)})}; call(f3_78489, undefined, t177465, uint32_t(1)); })}; invoke(t177463, NM(37), SITE(117119), t177464, uint32_t(5)); }); });
(void)({ const Value t177466 = P14_78488; ({ const Value t177467[] = {Value((-2.05)), Value(1.2), Value(0.5), Value(0.6), ({ const Value t177468[] = {listed({Value(240.0), Value(240.0), Value(234.0)})}; call(f3_78489, undefined, t177468, uint32_t(1)); })}; invoke(t177466, NM(82), SITE(117120), t177467, uint32_t(5)); }); });
if (hut8_78490) {
{
(void)({ const Value t177469 = P14_78488; ({ const Value t177470[] = {Value((-1.0)), Value(0.0), Value(3.6), Value(2.2), ({ const Value t177471[] = {listed({Value(150.0), Value(124.0), Value(96.0)})}; call(f3_78489, undefined, t177471, uint32_t(1)); })}; invoke(t177469, NM(82), SITE(117121), t177470, uint32_t(5)); }); });
(void)({ const Value t177472 = P14_78488; ({ const Value t177473[] = {Value((-0.7)), Value(0.1), Value(3.0), Value(1.9), ({ const Value t177474[] = {listed({Value(92.0), Value(78.0), Value(64.0)})}; call(f3_78489, undefined, t177474, uint32_t(1)); }), Value(false)}; invoke(t177472, NM(82), SITE(117122), t177473, uint32_t(6)); }); });
(void)({ const Value t177475 = P14_78488; ({ const Value t177476[] = {Value((-0.6)), Value(0.42), Value(2.8), Value(0.1), ({ const Value t177477[] = {listed({Value(170.0), Value(140.0), Value(104.0)})}; call(f3_78489, undefined, t177477, uint32_t(1)); })}; invoke(t177475, NM(82), SITE(117123), t177476, uint32_t(5)); }); });
(void)({ const Value t177478 = P14_78488; ({ const Value t177479[] = {listed({listed({Value((-1.4)), Value(2.15)}), listed({Value((-1.1)), Value(2.7)}), listed({Value(2.7), Value(2.7)}), listed({Value(3.0), Value(2.15)})}), ({ const Value t177480[] = {listed({Value(110.0), Value(130.0), Value(140.0)})}; call(f3_78489, undefined, t177480, uint32_t(1)); })}; invoke(t177478, NM(245), SITE(117124), t177479, uint32_t(2)); }); });
}
} else {
(void)({ const Value t177481 = P14_78488; ({ const Value t177482[] = {listed({listed({listed({Value((-0.6)), Value(0.45)}), listed({Value(1.6), Value(0.45)})}), listed({listed({Value((-0.4)), Value(0.0)}), listed({Value((-0.4)), Value(0.45)})}), listed({listed({Value(1.4), Value(0.0)}), listed({Value(1.4), Value(0.45)})})}), ({ const Value t177483[] = {listed({Value(120.0), Value(150.0), Value(190.0)})}; call(f3_78489, undefined, t177483, uint32_t(1)); }), Value(Jmax(1.4, (0.08 * num(get(P14_78488, NM(235), SITE(117125))))))}; invoke(t177481, NM(246), SITE(117126), t177482, uint32_t(3)); }); });
}
Value t_78491 = ({ const Value t177484[] = {K_78485}; call(G.hourOf_2954, undefined, t177484, uint32_t(1)); });
if (((less(t_78491, Value(5.5), 1) && less(t_78491, Value(22.0), 0)) && less(({ const Value t177485 = T4_78487; ({ const Value t177486[] = {Value(2.0)}; invoke(t177485, NM(126), SITE(117127), t177486, uint32_t(1)); }); }), Value(0.7), 0))) {
(void)({ const Value t177487 = K_78485; ({ const Value t177488[] = {add(get(q2_78486, NM(77), SITE(117128)), Value(0.4)), Value((num(get(q2_78486, NM(108), SITE(117129))) - 0.1)), ({ Obj* t177489 = object(3); copyInto(t177489, ({ const Value t177490 = K_78485; ({ const Value t177491[] = {get(q2_78486, NM(110), SITE(117130))}; invoke(t177490, NM(353), SITE(117131), t177491, uint32_t(1)); }); })); t177489->put(NM(113), TX(866)); t177489->put(NM(114), Value((-1.0))); Value{t177489}; })}; invoke(t177487, NM(125), SITE(117132), t177488, uint32_t(3)); }); });
}
return undefined;
}
// tetrapods 98962
Value w13041(const Call& c) { Globals& G = *now_; (void)c;     Value K_78981 = c[0]; Value q2_78982 = c[1]; Value T4_78983 = c[2]; 
if (less(({ const Value t178973 = get(K_78981, NM(78), SITE(118034)); ({ const Value t178974[] = {get(q2_78982, NM(77), SITE(118035)), Value(92.0)}; invoke(t178973, NM(53), SITE(118036), t178974, uint32_t(2)); }); }), Value(0.6), 1)) {
return undefined;
}
Value P14_78984 = ({ const Value t178975[] = {K_78981, T4_78983}; call(G.at7_3111, undefined, t178975, uint32_t(2)); }); Value f3_78985 = ({ const Value t178976[] = {K_78981}; call(G.near6_2238, undefined, t178976, uint32_t(1)); });
{ double e_78986 = 0.0;
for (; (e_78986 < 13.0); (e_78986 = (e_78986 + 1.0))) {
(void)({ const Value t178978[] = {P14_78984, Value(((-8.0) + (e_78986 * 1.35))), Value((0.3 + (0.7 * double(i32(e_78986) & i32(1.0))))), ({ const Value t178979[] = {({ const Value t178980[] = {listed({Value(172.0), Value(170.0), Value(160.0)}), listed({Value(140.0), Value(138.0), Value(130.0)}), ({ const Value t178981[] = {get(q2_78982, NM(110), SITE(118037)), Value(e_78986)}; call(G.hash_226, undefined, t178981, uint32_t(2)); })}; call(G.rgb7_2960, undefined, t178980, uint32_t(3)); })}; call(f3_78985, undefined, t178979, uint32_t(1)); }), Value(1.1)}; call(G.tetra_3093, undefined, t178978, uint32_t(5)); });
} }
return undefined;
}
// high3 99635
Value w13111(const Call& c) { Globals& G = *now_; (void)c;     Value X_79317 = c[0]; Value z_79318 = c[1]; Value base10_79319 = c[2]; Value k_79320 = c[3]; Value sd_79321 = c[4]; 
return Value(({ double t179769 = (less(z_79318, Value(52.0), 0) ? (num(base10_79319) - 1.0) : (num(base10_79319) - 14.0)); (t179769 + (less(z_79318, Value(9000.0), 1) ? (260.0 * num(({ const Value t179768[] = {sd_79321, add(k_79320, Value(100.0)), X_79317, Value((num(z_79318) * 0.3))}; call(G.ribs2_3161, undefined, t179768, uint32_t(4)); }))) : 0.0)); }));
}
// sheet 100492
Value w13160(const Call& c) { (void)c;     Value w_79499 = c[0]; Value h4_79500 = c[1]; 
Value k_79501 = ({ const Value t180056 = global(NM(5), SITE(118597)); ({ const Value t180057[] = {TX(18)}; invoke(t180056, NM(39), SITE(118598), t180057, uint32_t(1)); }); });
(void)({ const Value t180058 = w_79499; set(k_79501, NM(27), t180058, SITE(118599)); t180058; });
(void)({ const Value t180059 = h4_79500; set(k_79501, NM(40), t180059, SITE(118600)); t180059; });
return ({ const Value t180060 = k_79501; ({ const Value t180061[] = {TX(19), made(SHAPE(291), {Value(true)})}; invoke(t180060, NM(41), SITE(118601), t180061, uint32_t(2)); }); });
}
// dim5 102290
Value w13279(const Call& c) { (void)c;     Value c2_80121 = c[0]; Value k_80122 = c[1]; 
return listed({Value((num(element(c2_80121, 0.0)) * num(k_80122))), Value((num(element(c2_80121, 1.0)) * num(k_80122))), Value((num(element(c2_80121, 2.0)) * num(k_80122)))});
}
// man 102842
Value w13304(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_80221 = c[0]; Value d_80222 = c[1]; Value t181061 = c[2]; if (t181061.undef()) t181061 = Value(0.38); Value y_80223 = t181061; Value t181062 = c[3]; if (t181062.undef()) t181062 = Value(0.0); Value sit2_80224 = t181062; Value t181063 = c[4]; if (t181063.undef()) t181063 = Value((-1.0)); Value who4_80225 = t181063; 
double n3_80226 = double(i32(({ Value t181065 = ({ const Value t181064 = self; invoke(t181064, NM(126), SITE(119349), nullptr, uint32_t(0)); }); (num(t181065) * G.FANS_3286); })) | i32(0.0));
(void)({ const Value t181066 = get(self, NM(125), SITE(119350)); ({ const Value t181067[] = {listed({X_80221, d_80222, y_80223, (less(who4_80225, Value(0.0), 0) ? Value(n3_80226) : who4_80225), ({ const Value t181068 = self; invoke(t181068, NM(126), SITE(119351), nullptr, uint32_t(0)); }), ({ const Value t181069 = self; invoke(t181069, NM(126), SITE(119352), nullptr, uint32_t(0)); }), sit2_80224})}; invoke(t181066, NM(2), SITE(119353), t181067, uint32_t(1)); }); });
return undefined;
}
// P14 103120
Value f13337(Value i_80454, Value y_80455, Value X_80445, Value r_80449, Value d_80446) { 
return listed({add(X_80445, Value((std::cos((((num(i_80454) * M_PI) / 4.0) + 0.39)) * num(r_80449)))), y_80455, add(d_80446, Value((std::sin((((num(i_80454) * M_PI) / 4.0) + 0.39)) * num(r_80449))))});
}
// washing 103204
Value w13343(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X02_80522 = c[0]; Value X12_80523 = c[1]; Value d_80524 = c[2]; Value y_80525 = c[3]; Value t181660 = c[4]; if (t181660.undef()) t181660 = Value(0.0); Value y02_80526 = t181660; 
for (Walk t181661(listed({X02_80522, X12_80523})); t181661.next();) { Value X_80530 = t181661.now();
(void)({ const Value t181662 = self; ({ const Value t181663[] = {X_80530, d_80524, y02_80526, add(y_80525, Value(0.06)), Value(0.06), listed({Value(170.0), Value(142.0), Value(90.0)})}; invoke(t181662, NM(460), SITE(119644), t181663, uint32_t(6)); }); });
}
(void)({ const Value t181664 = self; ({ const Value t181665[] = {X02_80522, y_80525, d_80524, X12_80523, Value((num(y_80525) - 0.04)), d_80524, Value(0.02), get(G.C2_3308, NM(203), SITE(119645))}; invoke(t181664, NM(576), SITE(119646), t181665, uint32_t(8)); }); });
Value x_80527 = add(X02_80522, Value(0.15)); double i_80528 = 0.0;
Value l_80529 = listed({listed({Value(156.0), Value(72.0), Value(56.0)}), listed({Value(206.0), Value(200.0), Value(184.0)}), listed({Value(70.0), Value(104.0), Value(138.0)}), listed({Value(190.0), Value(150.0), Value(66.0)}), listed({Value(78.0), Value(112.0), Value(76.0)}), listed({Value(116.0), Value(50.0), Value(64.0)})});
while (({ Value t181666 = x_80527; less(t181666, Value((num(X12_80523) - 0.3)), 0); })) {
{
double w_80531 = ((Jmod(i_80528, 3.0) == 1.0) ? 1.0 : 0.5); double h4_80532 = ((Jmod(i_80528, 3.0) == 1.0) ? 1.15 : 0.62); Value c2_80533 = element(l_80529, Jmod((Jmod((i_80528 + Jround(num(X02_80522))), 6.0) + 6.0), 6.0));
if (less(add(x_80527, Value(w_80531)), X12_80523, 1)) {
break;
}
(void)({ const Value t181667 = self; ({ const Value t181668[] = {listed({listed({x_80527, Value(({ double t181669 = (num(y_80525) - h4_80532); (t181669 - (0.03 * double(i32(i_80528) & i32(1.0)))); })), Value((num(d_80524) - 0.04))}), listed({add(x_80527, Value(w_80531)), Value(({ double t181670 = (num(y_80525) - h4_80532); (t181670 + (0.04 * double(i32(i_80528) & i32(1.0)))); })), add(d_80524, Value(0.03))}), listed({add(x_80527, Value(w_80531)), y_80525, d_80524}), listed({x_80527, y_80525, d_80524})}), c2_80533}; invoke(t181667, NM(644), SITE(119647), t181668, uint32_t(2)); }); });
if (!(Jmod(i_80528, 3.0) == 1.0)) {
for (Walk t181671(listed({Value((-0.12)), Value(w_80531)})); t181671.next();) { Value e_80534 = t181671.now();
(void)({ const Value t181672 = self; ({ const Value t181673[] = {add(x_80527, e_80534), add(add(x_80527, e_80534), Value(0.12)), Value((num(y_80525) - 0.3)), Value((num(y_80525) - 0.04)), d_80524, ({ const Value t181674[] = {c2_80533, Value(0.92)}; call(G.dim6_3307, undefined, t181674, uint32_t(2)); })}; invoke(t181672, NM(341), SITE(119648), t181673, uint32_t(6)); }); });
}
}
(void)(x_80527 = add(x_80527, Value((w_80531 + 0.28))));
(i_80528 = (i_80528 + 1.0));
}
}
return undefined;
}
// cart 103668
Value w13397(const Call& c) { (void)c;   Box* MAKE_80788 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value K_80777 = c.fn->held_()[1]; const Value a2_80778 = c.fn->held_()[2]; const Value b_80779 = c.fn->held_()[3]; const Value g_80780 = c.fn->held_()[4]; const Value S37_80783 = c.fn->held_()[5];  Value A3_80897 = c[0]; Value B12_80898 = c[1]; 
(void)({ const Value t182396 = MAKE_80788->v; ({ const Value t182397[] = {A3_80897, B12_80898}; invoke(t182396, NM(1656), SITE(119945), t182397, uint32_t(2)); }); });
(void)f13376(A3_80897, B12_80898, 13.0, Value(function(w13398, "", 3, {B12_80898, K_80777}, 2)), a2_80778, b_80779, g_80780, S37_80783);
return undefined;
}
// field 105978
Value w13564(const Call& c) { (void)c; Value self = c.self;    Value P14_81741 = c[0]; Value top2_81742 = c[1]; Value put6_81743 = c[2]; 
return Value(function(w13565, "RING", 3, {}, 2));
}
// function 106423
Value w13672(const Call& c) { (void)c;   const Value o_82344 = c.fn->held_()[0]; const Value e_82353 = c.fn->held_()[1];  Value f3_82357 = c[0]; 
return add(({ const Value t185517[] = {f3_82357}; call(o_82344, undefined, t185517, uint32_t(1)); }), e_82353);
}
// Y 106789
Value f13761(double y_82747, double h4_82727, double q2_82724, Value d_82721) { 
return add(Value(((h4_82727 - y_82747) / q2_82724)), get(d_82721, NM(1054), SITE(122274)));
}
// one8 106847
Value f13766(Value c3_82776, double n4_82777, Value d_82770) { Globals& G = *now_; 
(void)({ Value t186130 = get(c3_82776, NM(1498), SITE(122351)); ({ const Value t186129 = get(d_82770, NM(770), SITE(122350)); set(t186130, NM(27), t186129, SITE(122352)); t186129; }); });
(void)({ Value t186132 = get(c3_82776, NM(1498), SITE(122354)); ({ const Value t186131 = get(d_82770, NM(200), SITE(122353)); set(t186132, NM(40), t186131, SITE(122355)); t186131; }); });
(void)({ const Value t186133 = c3_82776; ({ const Value t186134[] = {get(d_82770, NM(554), SITE(122356)), Value(0.0), Value(0.0), Value((-num(get(d_82770, NM(554), SITE(122357))))), Value(({ double t186135 = (-num(element(get(d_82770, NM(82), SITE(122358)), 0.0))); (t186135 * num(get(d_82770, NM(554), SITE(122359)))); })), Value(({ Value t186136 = element(get(d_82770, NM(82), SITE(122360)), 3.0); (num(t186136) * num(get(d_82770, NM(554), SITE(122361)))); }))}; invoke(t186133, NM(1039), SITE(122362), t186134, uint32_t(6)); }); });
{ try {
(void)({ const Value t186138 = d_82770; ({ const Value t186139[] = {({ const Value t186140[] = {c3_82776, Value(n4_82777), Value((1.0 / num(get(d_82770, NM(554), SITE(122363)))))}; construct(G.Brush_2693, t186140, uint32_t(3)); })}; invoke(t186138, NM(267), SITE(122364), t186139, uint32_t(1)); }); });
}
 catch (Thrown& t186137) { (void)t186137; 
} }
return undefined;
}
// convex 107413
Value w13812(const Call& c) { (void)c;     Value p_83007 = c[0]; 
{ double i_83008 = 0.0;
for (; ({ double t186408 = i_83008; less(Value(t186408), lengthOf(p_83007, SITE(122594)), 0); }); (i_83008 = (i_83008 + 1.0))) {
{
Value a2_83009 = element(p_83007, i_83008); Value b_83010 = element(p_83007, ({ double t186409 = (i_83008 + 1.0); Jmod(t186409, num(lengthOf(p_83007, SITE(122595)))); })); Value c2_83011 = element(p_83007, ({ double t186410 = (i_83008 + 2.0); Jmod(t186410, num(lengthOf(p_83007, SITE(122596)))); }));
if ((({ double t186417 = ({ double t186413 = ({ Value t186411 = element(b_83010, 0.0); (num(t186411) - num(element(a2_83009, 0.0))); }); (t186413 * ({ Value t186412 = element(c2_83011, 1.0); (num(t186412) - num(element(b_83010, 1.0))); })); }); (t186417 - ({ double t186416 = ({ Value t186414 = element(b_83010, 1.0); (num(t186414) - num(element(a2_83009, 1.0))); }); (t186416 * ({ Value t186415 = element(c2_83011, 0.0); (num(t186415) - num(element(b_83010, 0.0))); })); })); }) < (-0.0001))) {
return Value(false);
}
}
} }
return Value(true);
}
// dark3 107529
Value w13825(const Call& c) { (void)c;     Value c2_83062 = c[0]; Value k_83063 = c[1]; 
return ({ const Value t186520 = c2_83062; ({ const Value t186521[] = {Value(function(w13826, "", 1, {k_83063}, 2))}; invoke(t186520, NM(16), SITE(122672), t186521, uint32_t(1)); }); });
}
// R02 111086
Value w14076(const Call& c) { (void)c;   const Value at14_84010 = c.fn->held_()[0];  Value p_84024 = c[0]; Value o_84025 = c[1]; Value h4_84026 = c[2]; 
return ({ const Value t188798[] = {p_84024, o_84025, add(get(p_84024, NM(200), SITE(124575)), h4_84026)}; call(at14_84010, undefined, t188798, uint32_t(3)); });
}
// w 111299
double f14115(Value X_84242, Value q2_84236) { Globals& G = *now_; 
return ({ Value t189057 = get(G.BAY_972, NM(299), SITE(124776)); (num(t189057) * ({ Value t189056 = ({ const Value t189052[] = {X_84242, get(q2_84236, NM(95), SITE(124777)), ({ Value t189053 = get(q2_84236, NM(95), SITE(124778)); add(t189053, get(G.BAY_972, NM(336), SITE(124779))); })}; call(G.ease_225, undefined, t189052, uint32_t(3)); }); Jmin(num(t189056), (1.0 - num(({ const Value t189054[] = {X_84242, Value(({ Value t189055 = get(q2_84236, NM(96), SITE(124780)); (num(t189055) - num(get(G.BAY_972, NM(336), SITE(124781)))); })), get(q2_84236, NM(96), SITE(124782))}; call(G.ease_225, undefined, t189054, uint32_t(3)); })))); })); });
}
// X 111442
double f14144(Value q2_84467, Value ch2_84432) { 
return ({ Value t189476 = ({ Value t189475 = get(ch2_84432, NM(98), SITE(125175)); add(t189475, get(ch2_84432, NM(75), SITE(125176))); }); (num(t189476) - num(get(q2_84467, NM(77), SITE(125177)))); });
}
// function 111491
Value w14150(const Call& c) { (void)c;     Value i_84509 = c[0]; 
return Value(((equal(get(i_84509, NM(56), SITE(125248)), TX(47)) || equal(get(i_84509, NM(56), SITE(125249)), TX(316))) || equal(get(i_84509, NM(56), SITE(125250)), TX(48))));
}
// free 111543
Value w14160(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value t_84558 = c.fn->held_()[0];   
return ({ const Value t189952 = get(self, NM(312), SITE(125811)); ({ const Value t189953[] = {t_84558}; invoke(t189952, NM(928), SITE(125812), t189953, uint32_t(1)); }); });
}
// function 111614
Value w14171(const Call& c) { (void)c;     Value p2_84585 = c[0]; 
return get(p2_84585, NM(200), SITE(125840));
}
// run9 111861
double f14190(double d_84795) { 
return (1.0 + (d_84795 * 1.5));
}
// row 111978
Value w14209(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_84957 = c[0]; Value out10_84958 = c[1]; Value solid3_84959 = c[2]; 
Value c2_84960 = get(i_84957, NM(1729), SITE(126354)); Value V3_84961 = Value(array()); double n3_84962 = 5.0; double W8_84963 = 50.0; Value off3_84964 = ({ const Value t190453 = get(i_84957, NM(854), SITE(126355)); truthy(t190453) ? t190453 : Value(11.0); }); Value kw_84965 = ({ const Value t190454 = get(i_84957, NM(1290), SITE(126356)); truthy(t190454) ? t190454 : Value(3.0); }); Value bodies7_84966 = solid3_84959;
Value u_84968 = Value(function(w14211, "u", 1, {c2_84960}, 2)); Value L3_84969 = ({ const Value t190455[] = {Value(120.0)}; construct(G.Heap_3588, t190455, uint32_t(1)); });
if (!truthy(bodies7_84966)) {
{ double j_84972 = 0.0;
for (; (j_84972 < n3_84962); (j_84972 = (j_84972 + 1.0))) {
{
Value a2_84973 = ({ const Value t190457 = self; ({ const Value t190458[] = {({ Value t190459 = get(i_84957, NM(83), SITE(126357)); add(t190459, Value(((W8_84963 * j_84972) / n3_84962))); }), out10_84958}; invoke(t190457, NM(173), SITE(126358), t190458, uint32_t(2)); }); }); Value b_84974 = ({ const Value t190460 = self; ({ const Value t190461[] = {({ Value t190462 = get(i_84957, NM(83), SITE(126359)); add(t190462, Value(((W8_84963 * (j_84972 + 1.0)) / n3_84962))); }), out10_84958}; invoke(t190460, NM(173), SITE(126360), t190461, uint32_t(2)); }); }); double ma_84975 = ((-25.0) + ((W8_84963 * j_84972) / n3_84962)); double mb_84976 = ((-25.0) + ((W8_84963 * (j_84972 + 1.0)) / n3_84962)); double ua_84977 = (less(get(i_84957, NM(84), SITE(126361)), Value(0.0), 0) ? f14211(Value(ma_84975), c2_84960) : f14211(Value((-ma_84975)), c2_84960)); double ub_84978 = (less(get(i_84957, NM(84), SITE(126362)), Value(0.0), 0) ? f14211(Value(mb_84976), c2_84960) : f14211(Value((-mb_84976)), c2_84960));
if (truthy(({ const bool t190468 = ((Jmax(ua_84977, ub_84978) < 0.0) || (Jmin(ua_84977, ub_84978) > 1.0)); t190468 ? Value(t190468) : ({ const Value t190467 = get(i_84957, NM(97), SITE(126363)); !truthy(t190467) ? t190467 : Value(({ double t190466 = std::fabs((less(get(i_84957, NM(84), SITE(126368)), Value(0.0), 0) ? (((ma_84975 + mb_84976) / 2.0) - (num(({ Value t190463 = element(get(i_84957, NM(97), SITE(126364)), 0.0); add(t190463, element(get(i_84957, NM(97), SITE(126365)), 1.0)); })) / 2.0)) : (((ma_84975 + mb_84976) / 2.0) + (num(({ Value t190464 = element(get(i_84957, NM(97), SITE(126366)), 0.0); add(t190464, element(get(i_84957, NM(97), SITE(126367)), 1.0)); })) / 2.0)))); (t190466 > (({ Value t190465 = element(get(i_84957, NM(97), SITE(126369)), 1.0); (num(t190465) - num(element(get(i_84957, NM(97), SITE(126370)), 0.0))); }) / 2.0)); })); }); }))) {
continue;
}
(void)({ const Value t190469 = V3_84961; ({ Arr* t190470 = array(18); spread(t190470, f14212(a2_84973, get(c2_84960, NM(224), SITE(126371)), out10_84958, i_84957, off3_84964)); t190470->push(Value(ua_84977)); t190470->push(Value(1.0)); spread(t190470, f14212(b_84974, get(c2_84960, NM(224), SITE(126372)), out10_84958, i_84957, off3_84964)); t190470->push(Value(ub_84978)); t190470->push(Value(1.0)); spread(t190470, f14212(b_84974, get(c2_84960, NM(225), SITE(126373)), out10_84958, i_84957, off3_84964)); t190470->push(Value(ub_84978)); t190470->push(Value(0.0)); spread(t190470, f14212(a2_84973, get(c2_84960, NM(224), SITE(126374)), out10_84958, i_84957, off3_84964)); t190470->push(Value(ua_84977)); t190470->push(Value(1.0)); spread(t190470, f14212(b_84974, get(c2_84960, NM(225), SITE(126375)), out10_84958, i_84957, off3_84964)); t190470->push(Value(ub_84978)); t190470->push(Value(0.0)); spread(t190470, f14212(a2_84973, get(c2_84960, NM(225), SITE(126376)), out10_84958, i_84957, off3_84964)); t190470->push(Value(ua_84977)); t190470->push(Value(0.0)); const Value t190470r = invoke(t190469, NM(2), SITE(126377), t190470->a, uint32_t(t190470->n)); keep(t190470); t190470r; }); });
double w_84980 = ({ Value t190475 = ({ const Value t190471 = self; ({ const Value t190472[] = {a2_84973, f14210(a2_84973, i_84957, off3_84964)}; invoke(t190471, NM(2169), SITE(126378), t190472, uint32_t(2)); }); }); Jmin(num(t190475), num(({ const Value t190473 = self; ({ const Value t190474[] = {b_84974, f14210(b_84974, i_84957, off3_84964)}; invoke(t190473, NM(2169), SITE(126379), t190474, uint32_t(2)); }); }))); });
if ((w_84980 < (-0.04))) {
{
Value A3_84983 = f14212(a2_84973, Value(0.0), out10_84958, i_84957, off3_84964); Value B12_84984 = f14212(b_84974, Value(0.0), out10_84958, i_84957, off3_84964);
(void)({ const Value t190476 = self; ({ const Value t190477[] = {V3_84961, element(A3_84983, 0.0), element(A3_84983, 2.0), Value(ua_84977), element(B12_84984, 0.0), element(B12_84984, 2.0), Value(ub_84978), element(A3_84983, 1.0), ({ Value t190478 = element(A3_84983, 1.0); add(t190478, get(c2_84960, NM(224), SITE(126380))); }), Value((w_84980 - 0.2)), c2_84960}; invoke(t190476, NM(131), SITE(126381), t190477, uint32_t(11)); }); });
}
}
}
} }
}
if (!truthy(bodies7_84966)) {
{
Value sg_84985 = get(i_84957, NM(84), SITE(126382)); Value q2_84986 = ({ const Value t190479 = self; ({ const Value t190480[] = {add(get(i_84957, NM(83), SITE(126383)), Value(25.0)), out10_84958}; invoke(t190479, NM(173), SITE(126384), t190480, uint32_t(2)); }); }); Value g_84987 = ({ const Value t190481[] = {Value((({ Value t190486 = ({ const Value t190482 = get(self, NM(4), SITE(126385)); ({ const Value t190483[] = {add(get(i_84957, NM(83), SITE(126386)), Value(31.0))}; invoke(t190482, NM(40), SITE(126387), t190483, uint32_t(1)); }); }); (num(t190486) - num(({ const Value t190484 = get(self, NM(4), SITE(126388)); ({ const Value t190485[] = {add(get(i_84957, NM(83), SITE(126389)), Value(19.0))}; invoke(t190484, NM(40), SITE(126390), t190485, uint32_t(1)); }); }))); }) / 12.0)), Value((-0.2)), Value(0.2)}; call(G.clamp4_222, undefined, t190481, uint32_t(3)); });
(void)({ const Value t190487 = self; ({ const Value t190488[] = {i_84957, Value(function(w14213, "", 2, {i_84957, sg_84985, out10_84958, off3_84964, self}, 2)), Value(25.0), listed({Value((num(get(q2_84986, NM(115), SITE(126391))) * num(g_84987))), Value(((-num(get(q2_84986, NM(128), SITE(126392)))) * num(g_84987)))}), Value(10.0), u_84968}; invoke(t190487, NM(3204), SITE(126393), t190488, uint32_t(6)); }); });
}
}
if (truthy(bodies7_84966)) {
return undefined;
}
if (truthy(lengthOf(V3_84961, SITE(126394)))) {
(void)({ const Value t190492 = ({ const Value t190489 = get(self, NM(312), SITE(126395)); ({ const Value t190490[] = {TX(2420), ({ const Value t190491[] = {V3_84961}; construct(global(NM(510), SITE(126396)), t190491, uint32_t(1)); })}; invoke(t190489, NM(1733), SITE(126397), t190490, uint32_t(2)); }); }); set(i_84957, NM(235), t190492, SITE(126398)); t190492; });
}
if (truthy(get(i_84957, NM(644), SITE(126399)))) {
return undefined;
}
for (Walk t190493(({ const Value t190495 = get(c2_84960, NM(341), SITE(126400)); truthy(t190495) ? t190495 : Value(array()); })); t190493.next();) { const Value t190494 = listOf(t190493.now()); Value m3_84992 = element(t190494, 0.0); Value h4_84993 = element(t190494, 1.0); Value q2_84994 = element(t190494, 2.0); Value s2_84995 = element(t190494, 3.0); Value q0_84996 = element(t190494, 4.0);
{
bool face4_84997 = (less(get(i_84957, NM(84), SITE(126401)), Value(0.0), 0) ? less(s2_84995, Value(0.0), 1) : less(s2_84995, Value(0.0), 0)); Value X_84998 = ({ Value t190496 = add(get(i_84957, NM(83), SITE(126402)), Value(25.0)); add(t190496, (less(get(i_84957, NM(84), SITE(126403)), Value(0.0), 0) ? m3_84992 : Value((-num(m3_84992))))); });
if (((!face4_84997 || less(X_84998, get(i_84957, NM(83), SITE(126404)), 0)) || less(X_84998, add(get(i_84957, NM(83), SITE(126405)), Value(50.0)), 1))) {
continue;
}
Value p_84999 = ({ const Value t190497 = self; ({ const Value t190498[] = {X_84998, out10_84958}; invoke(t190497, NM(173), SITE(126406), t190498, uint32_t(2)); }); }); Value o_85000 = f14210(p_84999, i_84957, off3_84964); Value o2_85001 = add(o_85000, Value((num(get(i_84957, NM(84), SITE(126407))) * 10.0))); Value eave_85005 = (less(h4_84993, Value(4.0), 1) ? Value((num(h4_84993) - 0.35)) : h4_84993);
if (less(h4_84993, Value(4.0), 1)) {
{
(void)f14216(Value((-0.5)), Value(2.9), f14215(({ const Value t190499 = q0_84996; truthy(t190499) ? t190499 : q2_84994; }), 0.82), i_84957, L3_84969, o2_85001, o_85000, kw_84965, p_84999, out10_84958);
(void)f14216(Value(2.9), eave_85005, f14215(q2_84994, 0.82), i_84957, L3_84969, o2_85001, o_85000, kw_84965, p_84999, out10_84958);
(void)f14216(eave_85005, h4_84993, f14215(q2_84994, 0.5), i_84957, L3_84969, o2_85001, o_85000, kw_84965, p_84999, out10_84958);
}
} else {
(void)f14216(Value((-0.5)), h4_84993, f14215(q2_84994, 0.82), i_84957, L3_84969, o2_85001, o_85000, kw_84965, p_84999, out10_84958);
}
if (less(h4_84993, Value(5.0), 1)) {
{
Value P14_85013 = ({ const Value t190500 = self; ({ const Value t190501[] = {Value((num(X_84998) - 0.05)), out10_84958}; invoke(t190500, NM(173), SITE(126408), t190501, uint32_t(2)); }); }); Value O2_85014 = f14210(P14_85013, i_84957, off3_84964); Value W22_85015 = listed({Value(58.0), Value(68.0), Value(76.0)});
{ double f3_85020 = 1.0;
for (; less(Value(((f3_85020 * 3.0) + 2.4)), h4_84993, 0); (f3_85020 = (f3_85020 + 1.0))) {
for (Walk t190503(listed({Value(2.2), Value(6.2)})); t190503.next();) { Value v_85021 = t190503.now();
if (less(({ const Value t190504[] = {Value(double(i32(num(X_84998)) | i32(0.0))), Value(f3_85020), v_85021}; call(G.hash_226, undefined, t190504, uint32_t(3)); }), Value(0.8), 0)) {
if (less(get(i_84957, NM(84), SITE(126409)), Value(0.0), 0)) { (void)({ const Value t190505 = L3_84969; ({ const Value t190506[] = {({ Value t190507 = add(v_85021, Value(1.3)); f14217(t190507, ((f3_85020 * 3.0) + 0.6), P14_85013, O2_85014, i_84957, out10_84958); }), f14217(v_85021, ((f3_85020 * 3.0) + 0.6), P14_85013, O2_85014, i_84957, out10_84958), f14217(v_85021, ((f3_85020 * 3.0) + 2.0), P14_85013, O2_85014, i_84957, out10_84958), ({ Value t190508 = add(v_85021, Value(1.3)); f14217(t190508, ((f3_85020 * 3.0) + 2.0), P14_85013, O2_85014, i_84957, out10_84958); }), W22_85015, kw_84965}; invoke(t190505, NM(1626), SITE(126410), t190506, uint32_t(6)); }); });
 } else { (void)({ const Value t190509 = L3_84969; ({ const Value t190510[] = {f14217(v_85021, ((f3_85020 * 3.0) + 0.6), P14_85013, O2_85014, i_84957, out10_84958), ({ Value t190511 = add(v_85021, Value(1.3)); f14217(t190511, ((f3_85020 * 3.0) + 0.6), P14_85013, O2_85014, i_84957, out10_84958); }), ({ Value t190512 = add(v_85021, Value(1.3)); f14217(t190512, ((f3_85020 * 3.0) + 2.0), P14_85013, O2_85014, i_84957, out10_84958); }), f14217(v_85021, ((f3_85020 * 3.0) + 2.0), P14_85013, O2_85014, i_84957, out10_84958), W22_85015, kw_84965}; invoke(t190509, NM(1626), SITE(126411), t190510, uint32_t(6)); }); });
 }
}
}
} }
}
}
}
}
if (truthy(get(L3_84969, NM(115), SITE(126412)))) {
(void)({ const Value t190516 = ({ const Value t190513 = get(self, NM(312), SITE(126413)); ({ const Value t190514[] = {TX(1763), ({ const Value t190515 = L3_84969; invoke(t190515, NM(629), SITE(126414), nullptr, uint32_t(0)); })}; invoke(t190513, NM(1733), SITE(126415), t190514, uint32_t(2)); }); }); set(i_84957, NM(253), t190516, SITE(126416)); t190516; });
}
return undefined;
}
// footAt 112062
Value w14226(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_85054 = c[0]; Value o_85055 = c[1]; 
Value p_85056 = ({ Obj* t190599 = object(2); t190599->put(NM(77), s2_85054); copyInto(t190599, ({ const Value t190600 = get(self, NM(122), SITE(126486)); ({ const Value t190601[] = {s2_85054, Value(object())}; invoke(t190600, NM(981), SITE(126487), t190601, uint32_t(2)); }); })); Value{t190599}; }); double z_85057 = (30.0 - num(({ const Value t190602[] = {p_85056, o_85055}; call(G.bow2_3193, undefined, t190602, uint32_t(2)); })));
double low9_85058 = 1000000000.0;
for (Walk t190603(listed({Value((-60.0)), Value(0.0), Value(60.0)})); t190603.next();) { Value e_85059 = t190603.now();
(void)(low9_85058 = ({ double t190613 = low9_85058; Value t190614 = ({ const Value t190604 = self; ({ const Value t190605[] = {({ Obj* t190606 = object(2); copyInto(t190606, p_85056); t190606->put(NM(77), add(s2_85054, e_85059)); Value{t190606}; }), Value((-1.0)), Value((-num(o_85055))), Value(z_85057)}; invoke(t190604, NM(760), SITE(126488), t190605, uint32_t(4)); }); }); Jmin(Jmin(t190613, num(t190614)), num(({ const Value t190607 = self; ({ const Value t190608[] = {({ const Value t190609 = self; ({ const Value t190610[] = {add(s2_85054, e_85059), ({ const Value t190612 = self; Value t190611 = get(t190612, NM(3207), SITE(126489)); if (!truthy(t190611)) { t190611 = made(SHAPE(2000), {Value(array()), Value(0.0), Value(0.0), Value(0.0)}); set(t190612, NM(3207), t190611, SITE(126490)); } t190611; })}; invoke(t190609, NM(173), SITE(126491), t190610, uint32_t(2)); }); }), Value((-1.0)), Value((-num(o_85055))), add(s2_85054, e_85059)}; invoke(t190607, NM(1166), SITE(126492), t190608, uint32_t(4)); }); }))); }));
}
return Value(low9_85058);
}
// nose 114313
Value w14348(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85570 = c[0]; 
(void)({ Value t191959 = ({ const Value t191958[] = {listed({Value(54.0), Value(76.0), Value(3.0)}), listed({Value(84.0), Value(78.0), Value(4.0)}), listed({Value(87.0), Value(90.0), Value(6.0)}), listed({Value(58.0), Value(90.0), Value(4.0)})}; call(G.pp_3627, undefined, t191958, uint32_t(4)); }); f4565(P14_85570, t191959, Value(76.0), Value(90.0), Value(66.0), Value(83.0), 5.4, listed({Value(104.0), Value(116.0), Value(123.0)})); });
(void)({ const Value t191960 = P14_85570; ({ const Value t191961[] = {TX(1857), ({ const Value t191962[] = {listed({Value(80.0), Value(78.0), Value(2.0)}), listed({Value(88.0), Value(80.0), Value(2.0)}), listed({Value(87.4), Value(90.0), Value(3.0)}), listed({Value(81.0), Value(90.0), Value(2.0)})}; call(G.pp_3627, undefined, t191962, uint32_t(4)); })}; invoke(t191960, NM(257), SITE(127583), t191961, uint32_t(2)); }); });
Value d_85571 = ({ const Value t191963[] = {Value(70.0), Value(45.0), Value(88.0), Value(50.0), Value(4.0), Value(0.0), Value(0.8)}; call(G.pan2_3630, undefined, t191963, uint32_t(7)); });
(void)({ const Value t191964[] = {P14_85570, d_85571, Value(70.0), Value(88.0)}; call(G.hole2_3653, undefined, t191964, uint32_t(4)); });
(void)({ const Value t191965[] = {P14_85570, Value(72.0), Value(87.0), Value(3.0), Value(44.0), Value(49.0), TX(2549), Value(0.6), Value(1.4)}; call(G.slats_3652, undefined, t191965, uint32_t(9)); });
(void)({ const Value t191966 = P14_85570; ({ const Value t191967[] = {d_85571, Value(1.1), TX(2549), Value(0.7)}; invoke(t191966, NM(183), SITE(127584), t191967, uint32_t(4)); }); });
(void)({ const Value t191968 = P14_85570; ({ const Value t191969[] = {({ const Value t191970[] = {Value(35.0), Value(42.0), Value(45.0), Value(48.0), Value(4.0)}; call(G.pan2_3630, undefined, t191970, uint32_t(5)); }), TX(2531), Value(0.8)}; invoke(t191968, NM(181), SITE(127585), t191969, uint32_t(3)); }); });
(void)({ const Value t191971 = P14_85570; ({ const Value t191972[] = {({ const Value t191973[] = {Value(74.0), Value(52.0), Value(6.4), Value(5.0)}; call(G.ov_3629, undefined, t191973, uint32_t(4)); }), TX(1424)}; invoke(t191971, NM(96), SITE(127586), t191972, uint32_t(2)); }); });
(void)f4577(P14_85570, 74.0, 52.0, 4.2);
return undefined;
}
// nose 114791
Value w14387(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85666 = c[0]; 
Value d_85667 = ({ const Value t192394[] = {Value(68.0), Value(58.0), Value(102.0), Value(60.0), Value(4.0), Value(0.0), Value(0.6)}; call(G.pan2_3630, undefined, t192394, uint32_t(7)); });
(void)({ const Value t192395 = P14_85666; ({ const Value t192396[] = {d_85667, TX(1423)}; invoke(t192395, NM(181), SITE(127714), t192396, uint32_t(2)); }); });
(void)({ const Value t192397 = P14_85666; ({ const Value t192398[] = {d_85667, Value(68.0), Value(102.0), listed({listed({Value(0.0), TX(1424), Value(0.4)}), listed({Value(0.6), TX(1424), Value(0.1)}), listed({Value(1.0), TX(1575), Value(0.3)})})}; invoke(t192397, NM(236), SITE(127715), t192398, uint32_t(4)); }); });
(void)({ const Value t192399[] = {P14_85666, ({ const Value t192400[] = {Value(71.0), Value(54.0), Value(99.0), Value(56.0), Value(3.0)}; call(G.pan2_3630, undefined, t192400, uint32_t(5)); }), Value(71.0), Value(99.0)}; call(G.hole2_3653, undefined, t192399, uint32_t(4)); });
for (Walk t192401(listed({Value(80.5), Value(89.5)})); t192401.next();) { Value y_85668 = t192401.now();
(void)({ const Value t192402 = P14_85666; ({ const Value t192403[] = {glue({TX(8881), y_85668, TX(8882), y_85668}), Value(2.0), TX(1423), Value(0.9)}; invoke(t192402, NM(183), SITE(127716), t192403, uint32_t(4)); }); });
}
{ double x_85669 = 9.0;
for (; (x_85669 < 54.0); (void)(x_85669 = (x_85669 + 9.0))) {
(void)({ const Value t192405 = P14_85666; ({ const Value t192406[] = {glue({TX(1643), Value(x_85669), TX(8883), Value(x_85669), TX(8884)}), Value(0.7), TX(2532), Value(0.8)}; invoke(t192405, NM(1805), SITE(127717), t192406, uint32_t(4)); }); });
} }
(void)({ Value t192408 = ({ const Value t192407[] = {Value(62.0), Value(82.0), Value(88.0), Value(101.0), Value(3.0)}; call(G.bx_3628, undefined, t192407, uint32_t(5)); }); f4565(P14_85666, t192408, Value(82.0), Value(101.0), Value(74.0), Value(91.0), 6.0, listed({Value(150.0), Value(162.0), Value(168.0)})); });
(void)({ const Value t192409 = P14_85666; ({ const Value t192410[] = {TX(1857), ({ const Value t192411[] = {listed({Value(62.0), Value(72.0), Value(2.0)}), listed({Value(90.0), Value(72.0), Value(3.0)}), listed({Value(93.0), Value(101.0), Value(4.0)}), listed({Value(89.4), Value(101.0), Value(1.0)}), listed({Value(89.0), Value(81.0), Value(1.0)}), listed({Value(62.0), Value(81.0), Value(1.0)})}; call(G.pp_3627, undefined, t192411, uint32_t(6)); })}; invoke(t192409, NM(257), SITE(127718), t192410, uint32_t(2)); }); });
(void)({ const Value t192412 = P14_85666; ({ const Value t192413[] = {({ const Value t192414[] = {Value(48.0), Value(48.0), Value(60.0), Value(55.0), Value(2.0)}; call(G.bx_3628, undefined, t192414, uint32_t(5)); }), TX(1424), Value(0.8)}; invoke(t192412, NM(96), SITE(127719), t192413, uint32_t(3)); }); });
(void)({ const Value t192415 = P14_85666; ({ const Value t192416[] = {Value(0.0), Value(55.0), Value(30.5), Value(14.0)}; invoke(t192415, NM(573), SITE(127720), t192416, uint32_t(4)); }); });
return undefined;
}
// back 116194
Value w14494(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85901 = c[0]; 
(void)({ const Value t193999 = P14_85901; ({ const Value t194000[] = {({ const Value t194001[] = {Value((-122.0)), Value(120.0), Value(122.0), Value(392.0)}; call(G.bx_3628, undefined, t194001, uint32_t(4)); }), Value((-122.0)), Value(122.0), listed({listed({Value(0.0), TX(1424), Value(0.22)}), listed({Value(0.12), TX(1575), Value(0.1)}), listed({Value(0.3), TX(1424), Value(0.04)}), listed({Value(0.5), TX(1424), Value(0.12)}), listed({Value(0.7), TX(1575), Value(0.08)}), listed({Value(0.9), TX(1424), Value(0.04)}), listed({Value(1.0), TX(1424), Value(0.24)})})}; invoke(t193999, NM(1804), SITE(128144), t194000, uint32_t(4)); }); });
(void)f4588(P14_85901, 121.0, 122.0, 390.0, made(SHAPE(2056), {listed({Value(30.0), Value(74.0)})}));
{ double y_85902 = 140.0;
for (; (y_85902 < 380.0); (void)(y_85902 = (y_85902 + 22.0))) {
(void)({ const Value t194003 = P14_85901; ({ const Value t194004[] = {glue({TX(8966), Value(y_85902), TX(8967), Value((y_85902 - 3.0))}), Value(1.6), TX(2510), Value(0.8)}; invoke(t194003, NM(1805), SITE(128145), t194004, uint32_t(4)); }); });
} }
(void)f4589(P14_85901, 118.0, undefined);
(void)({ const Value t194005[] = {P14_85901, Value(128.0)}; call(G.sheets_3705, undefined, t194005, uint32_t(2)); });
(void)({ const Value t194006[] = {P14_85901, Value(118.0), Value(393.4)}; call(G.tops_3707, undefined, t194006, uint32_t(3)); });
(void)({ const Value t194007[] = {P14_85901, Value(123.6), Value(130.0), Value(398.0)}; call(G.tape_3706, undefined, t194007, uint32_t(4)); });
return undefined;
}
// function 118151
Value w14628(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_86277 = c.fn->held_()[0];   
(void)({ const Value t196270[] = {P14_86277, Value(28.0), Value(112.0), Value(0.8)}; call(G.seat_3639, undefined, t196270, uint32_t(4)); });
(void)f4554(P14_86277, Value((-28.0)), Value(126.0), Value(0.66), 0.5);
return undefined;
}
// regolith 118396
Value w14651(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86322 = c[0]; Value w_86323 = c[1]; Value y_86324 = c[2]; Value h4_86325 = c[3]; 
Value d_86326 = glue({TX(1643), Value((-num(w_86323))), TX(1), y_86324, TX(2526), Value(((-num(w_86323)) * 0.8)), TX(1), add(y_86324, Value((num(h4_86325) * 0.62))), TX(197), Value(((-num(w_86323)) * 0.42)), TX(1), add(y_86324, Value((num(h4_86325) * 0.8))), TX(197), Value(((-num(w_86323)) * 0.12)), TX(1), add(y_86324, h4_86325), TX(2526), Value((num(w_86323) * 0.2)), TX(1), add(y_86324, Value((num(h4_86325) * 1.02))), TX(197), Value((num(w_86323) * 0.52)), TX(1), add(y_86324, Value((num(h4_86325) * 0.78))), TX(197), Value((num(w_86323) * 0.7)), TX(1), add(y_86324, Value((num(h4_86325) * 0.52))), TX(2526), Value((num(w_86323) * 0.84)), TX(1), add(y_86324, Value((num(h4_86325) * 0.36))), TX(197), Value((num(w_86323) * 0.94)), TX(1), add(y_86324, Value((num(h4_86325) * 0.2))), TX(197), w_86323, TX(1), y_86324, TX(2503)});
(void)({ const Value t196471 = P14_86322; ({ const Value t196472[] = {d_86326, listed({Value(128.0), Value(126.0), Value(120.0)})}; invoke(t196471, NM(181), SITE(128952), t196472, uint32_t(2)); }); });
(void)({ const Value t196473[] = {P14_86322, d_86326, Value(function(w14652, "", 0, {w_86323, y_86324, h4_86325, P14_86322}, 2))}; call(G.inside9_3635, undefined, t196473, uint32_t(3)); });
(void)({ const Value t196474 = P14_86322; ({ const Value t196475[] = {d_86326, y_86324, add(y_86324, h4_86325), listed({listed({Value(0.0), TX(1424), Value(0.4)}), listed({Value(1.0), TX(1575), Value(0.08)})})}; invoke(t196474, NM(236), SITE(128953), t196475, uint32_t(4)); }); });
return undefined;
}
// nose 118647
Value w14676(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86370 = c[0]; 
Value d_86371 = ({ const Value t196747[] = {Value((-20.0)), Value(34.0), Value(20.0), Value(57.0), Value(7.0)}; call(G.bx_3628, undefined, t196747, uint32_t(5)); });
(void)({ const Value t196748 = P14_86370; ({ const Value t196749[] = {d_86371, listed({Value(24.0), Value(28.0), Value(31.0)})}; invoke(t196748, NM(181), SITE(129031), t196749, uint32_t(2)); }); });
(void)({ const Value t196750 = P14_86370; ({ const Value t196751[] = {d_86371, Value(34.0), Value(57.0), listed({listed({Value(0.0), TX(1424), Value(0.3)}), listed({Value(1.0), TX(1575), Value(0.14)})})}; invoke(t196750, NM(236), SITE(129032), t196751, uint32_t(4)); }); });
(void)({ const Value t196752 = P14_86370; ({ const Value t196753[] = {d_86371, Value(0.6), TX(1424), Value(0.8)}; invoke(t196752, NM(183), SITE(129033), t196753, uint32_t(4)); }); });
(void)({ const Value t196754 = P14_86370; ({ const Value t196755[] = {({ const Value t196756[] = {Value(8.0), Value(46.0), Value(4.0)}; call(G.ov_3629, undefined, t196756, uint32_t(3)); }), listed({Value(110.0), Value(208.0), Value(204.0)})}; invoke(t196754, NM(96), SITE(129034), t196755, uint32_t(2)); }); });
(void)({ const Value t196757 = P14_86370; ({ const Value t196758[] = {({ const Value t196759[] = {Value(8.0), Value(46.0), Value(1.6)}; call(G.ov_3629, undefined, t196759, uint32_t(3)); }), TX(1575), Value(0.8)}; invoke(t196757, NM(96), SITE(129035), t196758, uint32_t(3)); }); });
(void)({ const Value t196760[] = {P14_86370, TX(180), ({ const Value t196761[] = {Value(12.0), Value(25.0), Value(22.0), Value(28.6), Value(1.4)}; call(G.bx_3628, undefined, t196761, uint32_t(5)); })}; call(G.strip2_3745, undefined, t196760, uint32_t(3)); });
(void)({ const Value t196762[] = {P14_86370, TX(1857), ({ const Value t196763[] = {Value(23.0), Value(36.0), Value(25.4), Value(44.0), Value(1.0)}; call(G.bx_3628, undefined, t196763, uint32_t(5)); })}; call(G.strip2_3745, undefined, t196762, uint32_t(3)); });
return undefined;
}
// band3 118949
Value w14714(const Call& c) { (void)c;     Value P14_86449 = c[0]; Value d_86450 = c[1]; Value a2_86451 = c[2]; Value b_86452 = c[3]; Value col_86453 = c[4]; Value q2_86454 = c[5]; 
return ({ const Value t197049 = P14_86449; ({ const Value t197050[] = {d_86450, a2_86451, b_86452, listed({listed({Value(0.0), col_86453, Value(0.0)}), listed({Value(0.5), col_86453, q2_86454}), listed({Value(1.0), col_86453, Value(0.0)})})}; invoke(t197049, NM(236), SITE(129124), t197050, uint32_t(4)); }); });
}
// draw 119455
Value w14729(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86542 = c[0]; 
(void)({ const Value t198125 = P14_86542; ({ const Value t198126[] = {({ const Value t198127[] = {Value(0.0), Value(0.0), Value(20.9)}; call(G.ring3_3760, undefined, t198127, uint32_t(3)); }), Value(3.2), listed({Value(33.0), Value(34.0), Value(36.0)}), Value(1.0)}; invoke(t198125, NM(183), SITE(129494), t198126, uint32_t(4)); }); });
(void)({ const Value t198128 = P14_86542; ({ const Value t198129[] = {({ const Value t198130[] = {Value(0.0), Value(0.0), Value(21.7)}; call(G.ring3_3760, undefined, t198130, uint32_t(3)); }), Value(0.55), listed({Value(98.0), Value(102.0), Value(106.0)}), Value(0.5)}; invoke(t198128, NM(183), SITE(129495), t198129, uint32_t(4)); }); });
(void)({ const Value t198131 = P14_86542; ({ const Value t198132[] = {({ const Value t198133[] = {Value(0.0), Value(0.0), Value(19.6)}; call(G.ring3_3760, undefined, t198133, uint32_t(3)); }), Value(0.3), listed({Value(12.0), Value(13.0), Value(14.0)}), Value(0.7)}; invoke(t198131, NM(183), SITE(129496), t198132, uint32_t(4)); }); });
(void)({ const Value t198134 = P14_86542; ({ const Value t198135[] = {({ const Value t198136[] = {TX(9419)}; call(G.s_3757, undefined, t198136, uint32_t(1)); }), listed({Value(38.0), Value(40.0), Value(42.0)})}; invoke(t198134, NM(96), SITE(129497), t198135, uint32_t(2)); }); });
(void)({ const Value t198137 = P14_86542; ({ const Value t198138[] = {({ const Value t198139[] = {TX(9420)}; call(G.s_3757, undefined, t198139, uint32_t(1)); }), listed({Value(32.0), Value(34.0), Value(36.0)})}; invoke(t198137, NM(96), SITE(129498), t198138, uint32_t(2)); }); });
Value H6_86543 = ({ const Value t198140[] = {TX(9421)}; call(G.m_3758, undefined, t198140, uint32_t(1)); });
(void)({ const Value t198141 = P14_86542; ({ const Value t198142[] = {H6_86543, listed({Value(42.0), Value(44.0), Value(46.0)})}; invoke(t198141, NM(181), SITE(129499), t198142, uint32_t(2)); }); });
(void)({ const Value t198143 = P14_86542; ({ const Value t198144[] = {H6_86543, Value((-9.6)), Value(8.8), listed({listed({Value(0.0), TX(1424), Value(0.35)}), listed({Value(0.6), listed({Value(96.0), Value(100.0), Value(104.0)}), Value(0.08)}), listed({Value(1.0), listed({Value(104.0), Value(108.0), Value(112.0)}), Value(0.45)})})}; invoke(t198143, NM(236), SITE(129500), t198144, uint32_t(4)); }); });
(void)({ const Value t198145 = P14_86542; ({ const Value t198146[] = {H6_86543, Value(0.35), TX(1424), Value(0.8)}; invoke(t198145, NM(183), SITE(129501), t198146, uint32_t(4)); }); });
(void)({ const Value t198147 = P14_86542; ({ const Value t198148[] = {({ const Value t198149[] = {TX(9422)}; call(G.s_3757, undefined, t198149, uint32_t(1)); }), Value(0.35), TX(1424), Value(0.7)}; invoke(t198147, NM(183), SITE(129502), t198148, uint32_t(4)); }); });
return undefined;
}
// bonnet 120973
Value w14772(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86937 = c[0]; 
Value d_86938 = ({ const Value t201222[] = {TX(10016)}; call(G.s_3757, undefined, t201222, uint32_t(1)); });
(void)({ const Value t201223 = P14_86937; ({ const Value t201224[] = {d_86938}; invoke(t201223, NM(181), SITE(130575), t201224, uint32_t(1)); }); });
(void)({ const Value t201225 = P14_86937; ({ const Value t201226[] = {d_86938, Value((-30.0)), Value((-13.0)), listed({listed({Value(0.0), TX(1416), Value(0.5)}), listed({Value(0.55), TX(1355), Value(0.04)}), listed({Value(1.0), TX(1355), Value(0.5)})})}; invoke(t201225, NM(236), SITE(130576), t201226, uint32_t(4)); }); });
(void)({ const Value t201227 = P14_86937; ({ const Value t201228[] = {({ const Value t201229[] = {TX(10017)}; call(G.s_3757, undefined, t201229, uint32_t(1)); }), Value(0.35), TX(2505), Value(0.4)}; invoke(t201227, NM(183), SITE(130577), t201228, uint32_t(4)); }); });
(void)({ const Value t201230 = P14_86937; ({ const Value t201231[] = {({ const Value t201232[] = {TX(10018)}; call(G.s_3757, undefined, t201232, uint32_t(1)); }), Value(0.35), TX(2505), Value(0.4)}; invoke(t201230, NM(183), SITE(130578), t201231, uint32_t(4)); }); });
(void)({ const Value t201233 = P14_86937; ({ const Value t201234[] = {({ const Value t201235[] = {TX(10019)}; call(G.s_3757, undefined, t201235, uint32_t(1)); }), Value(0.8), TX(1424), Value(1.0)}; invoke(t201233, NM(183), SITE(130579), t201234, uint32_t(4)); }); });
(void)({ const Value t201236 = P14_86937; ({ const Value t201237[] = {({ const Value t201238[] = {TX(10020)}; call(G.s_3757, undefined, t201238, uint32_t(1)); }), Value(0.8), TX(1424), Value(1.0)}; invoke(t201236, NM(183), SITE(130580), t201237, uint32_t(4)); }); });
return undefined;
}
// spoke2 121173
Value w14803(const Call& c) { Globals& G = *now_; (void)c;     Value P14_87073 = c[0]; const Value t201602 = listOf(c[1]); const Value t201603 = listOf(element(t201602, 0.0)); Value a2_87074 = element(t201603, 0.0); Value b_87075 = element(t201603, 1.0); const Value t201604 = listOf(element(t201602, 1.0)); Value c2_87076 = element(t201604, 0.0); Value d_87077 = element(t201604, 1.0); Value w_87078 = c[2]; Value v_87079 = c[3]; Value col_87080 = c[4]; 
double l_87081 = ({ double t201605 = (num(c2_87076) - num(a2_87074)); Jhypot(t201605, (num(d_87077) - num(b_87075))); }); double x_87082 = (((-(num(d_87077) - num(b_87075))) / l_87081) / 2.0); double y_87083 = (((num(c2_87076) - num(a2_87074)) / l_87081) / 2.0); Value q2_87084 = glue({TX(1643), ({ const Value t201606[] = {add(a2_87074, Value((x_87082 * num(w_87078))))}; call(G.R_3778, undefined, t201606, uint32_t(1)); }), TX(1), ({ const Value t201607[] = {add(b_87075, Value((y_87083 * num(w_87078))))}; call(G.R_3778, undefined, t201607, uint32_t(1)); }), TX(2502), ({ const Value t201608[] = {add(c2_87076, Value((x_87082 * num(v_87079))))}; call(G.R_3778, undefined, t201608, uint32_t(1)); }), TX(1), ({ const Value t201609[] = {add(d_87077, Value((y_87083 * num(v_87079))))}; call(G.R_3778, undefined, t201609, uint32_t(1)); }), TX(2502), ({ const Value t201610[] = {Value((num(c2_87076) - (x_87082 * num(v_87079))))}; call(G.R_3778, undefined, t201610, uint32_t(1)); }), TX(1), ({ const Value t201611[] = {Value((num(d_87077) - (y_87083 * num(v_87079))))}; call(G.R_3778, undefined, t201611, uint32_t(1)); }), TX(2502), ({ const Value t201612[] = {Value((num(a2_87074) - (x_87082 * num(w_87078))))}; call(G.R_3778, undefined, t201612, uint32_t(1)); }), TX(1), ({ const Value t201613[] = {Value((num(b_87075) - (y_87083 * num(w_87078))))}; call(G.R_3778, undefined, t201613, uint32_t(1)); }), TX(2503)});
(void)({ const Value t201614 = P14_87073; ({ const Value t201615[] = {q2_87084, col_87080}; invoke(t201614, NM(181), SITE(130690), t201615, uint32_t(2)); }); });
(void)({ const Value t201616 = P14_87073; ({ const Value t201617[] = {q2_87084, Value(0.3), TX(1424), Value(0.5)}; invoke(t201616, NM(183), SITE(130691), t201617, uint32_t(4)); }); });
return undefined;
}
// rear 122870
Value w14869(const Call& c) { Globals& G = *now_; (void)c;     Value P14_87421 = c[0]; 
(void)({ const Value t205162 = P14_87421; ({ const Value t205163[] = {TX(10736), Value(0.9), TX(1423), Value(1.0)}; invoke(t205162, NM(1805), SITE(131883), t205163, uint32_t(4)); }); });
(void)({ const Value t205164 = P14_87421; ({ const Value t205165[] = {({ const Value t205166[] = {Value(37.0), Value(119.6), Value(6.2), Value(4.2)}; call(G.ov2_3786, undefined, t205166, uint32_t(4)); }), TX(2531)}; invoke(t205164, NM(96), SITE(131884), t205165, uint32_t(2)); }); });
(void)({ const Value t205167 = P14_87421; ({ const Value t205168[] = {({ const Value t205169[] = {Value(37.0), Value(119.6), Value(5.4), Value(3.5)}; call(G.ov2_3786, undefined, t205169, uint32_t(4)); }), Value(116.0), Value(123.0), listed({listed({Value(0.0), listed({Value(60.0), Value(68.0), Value(74.0)})}), listed({Value(1.0), listed({Value(128.0), Value(144.0), Value(154.0)})})})}; invoke(t205167, NM(1806), SITE(131885), t205168, uint32_t(4)); }); });
(void)({ const Value t205170[] = {P14_87421, ({ const Value t205171[] = {TX(10737)}; call(G.run4_3785, undefined, t205171, uint32_t(1)); }), Value(2.5), TX(1423)}; call(G.tube6_3808, undefined, t205170, uint32_t(4)); });
(void)({ const Value t205172[] = {P14_87421, TX(10738), Value(3.8), TX(1424), Value(0.1)}; call(G.tube6_3808, undefined, t205172, uint32_t(5)); });
(void)({ const Value t205173 = P14_87421; ({ const Value t205174[] = {({ const Value t205175[] = {TX(10739)}; call(G.half2_3782, undefined, t205175, uint32_t(1)); }), listed({Value(22.0), Value(25.0), Value(27.0)})}; invoke(t205173, NM(181), SITE(131886), t205174, uint32_t(2)); }); });
(void)({ const Value t205176 = P14_87421; ({ const Value t205177[] = {({ const Value t205178[] = {TX(10740)}; call(G.shut_3784, undefined, t205178, uint32_t(1)); }), Value(48.0), Value(70.0), listed({listed({Value(0.0), listed({Value(80.0), Value(86.0), Value(90.0)})}), listed({Value(1.0), TX(1423)})})}; invoke(t205176, NM(1806), SITE(131887), t205177, uint32_t(4)); }); });
(void)({ const Value t205179 = P14_87421; ({ const Value t205180[] = {({ const Value t205181[] = {Value(16.0), Value(24.4), Value(19.0), Value(2.6), Value(0.8)}; call(G.box6_3787, undefined, t205181, uint32_t(5)); }), TX(1424)}; invoke(t205179, NM(96), SITE(131888), t205180, uint32_t(2)); }); });
(void)({ const Value t205182 = P14_87421; ({ const Value t205183[] = {TX(10741), Value(0.4), TX(1423), Value(0.6)}; invoke(t205182, NM(1805), SITE(131889), t205183, uint32_t(4)); }); });
(void)({ const Value t205184[] = {P14_87421, listed({listed({Value(42.0), Value(103.0), Value(4.4)}), listed({Value(44.0), Value(102.4), Value(4.0)})}), G.GLOVE_3802}; call(G.limb4_3800, undefined, t205184, uint32_t(3)); });
(void)({ const Value t205185[] = {P14_87421, listed({listed({Value(21.0), Value(121.0), Value(6.6)}), listed({Value(34.0), Value(109.0), Value(5.6)}), listed({Value(42.0), Value(104.0), Value(4.0)})})}; call(G.limb4_3800, undefined, t205185, uint32_t(2)); });
(void)({ const Value t205186[] = {P14_87421, listed({listed({Value(12.0), Value(82.0), Value(10.4)}), listed({Value(25.0), Value(76.0), Value(8.8)}), listed({Value(30.0), Value(64.0), Value(7.0)}), listed({Value(28.0), Value(44.0), Value(5.6)}), listed({Value(27.0), Value(34.0), Value(4.8)})})}; call(G.limb4_3800, undefined, t205186, uint32_t(2)); });
(void)({ const Value t205187[] = {P14_87421, listed({listed({Value(27.0), Value(33.0), Value(4.8)}), listed({Value(27.4), Value(30.0), Value(4.8)})}), G.GLOVE_3802}; call(G.limb4_3800, undefined, t205187, uint32_t(3)); });
(void)({ const Value t205188[] = {P14_87421, ({ const Value t205189[] = {TX(10742)}; call(G.half2_3782, undefined, t205189, uint32_t(1)); }), Value(70.0), Value(132.0)}; call(G.back3_3801, undefined, t205188, uint32_t(4)); });
(void)({ const Value t205190[] = {P14_87421, Value(143.0)}; call(G.hat2_3803, undefined, t205190, uint32_t(2)); });
(void)({ const Value t205191 = P14_87421; ({ const Value t205192[] = {({ const Value t205193[] = {TX(10743)}; call(G.half2_3782, undefined, t205193, uint32_t(1)); }), TX(10744)}; invoke(t205191, NM(181), SITE(131890), t205192, uint32_t(2)); }); });
(void)({ const Value t205194 = P14_87421; ({ const Value t205195[] = {({ const Value t205196[] = {TX(10743)}; call(G.half2_3782, undefined, t205196, uint32_t(1)); }), Value(64.0), Value(77.0), listed({listed({Value(0.0), TX(1424), Value(0.6)}), listed({Value(1.0), TX(1575), Value(0.12)})})}; invoke(t205194, NM(236), SITE(131891), t205195, uint32_t(4)); }); });
(void)({ const Value t205197 = P14_87421; ({ const Value t205198[] = {({ const Value t205199[] = {TX(10745)}; call(G.shut_3784, undefined, t205199, uint32_t(1)); }), TX(1424)}; invoke(t205197, NM(96), SITE(131892), t205198, uint32_t(2)); }); });
(void)({ const Value t205200 = P14_87421; ({ const Value t205201[] = {({ const Value t205202[] = {Value(12.8), Value(32.2), Value(2.2)}; call(G.ov2_3786, undefined, t205202, uint32_t(3)); }), TX(1423)}; invoke(t205200, NM(96), SITE(131893), t205201, uint32_t(2)); }); });
for (Walk t205203(listed({listed({Value(20.4), Value(18.3)}), listed({Value(18.4), Value(29.6)})})); t205203.next();) { const Value t205204 = listOf(t205203.now()); Value x_87423 = element(t205204, 0.0); Value y_87424 = element(t205204, 1.0);
{
(void)({ const Value t205205 = P14_87421; ({ const Value t205206[] = {({ const Value t205207[] = {x_87423, y_87424, Value(5.0)}; call(G.ov2_3786, undefined, t205207, uint32_t(3)); }), TX(1423)}; invoke(t205205, NM(181), SITE(131894), t205206, uint32_t(2)); }); });
(void)({ const Value t205208 = P14_87421; ({ const Value t205209[] = {({ const Value t205210[] = {x_87423, y_87424, Value(5.0)}; call(G.ov2_3786, undefined, t205210, uint32_t(3)); }), Value((num(y_87424) - 5.0)), add(y_87424, Value(5.0)), listed({listed({Value(0.0), listed({Value(58.0), Value(64.0), Value(68.0)}), Value(0.85)}), listed({Value(0.55), TX(1423), Value(0.0)}), listed({Value(1.0), TX(1575), Value(0.5)})})}; invoke(t205208, NM(236), SITE(131895), t205209, uint32_t(4)); }); });
(void)({ const Value t205211 = P14_87421; ({ const Value t205212[] = {({ const Value t205213[] = {x_87423, y_87424, Value(5.0)}; call(G.ov2_3786, undefined, t205213, uint32_t(3)); }), Value(0.35), TX(1424), Value(0.6)}; invoke(t205211, NM(183), SITE(131896), t205212, uint32_t(4)); }); });
(void)({ const Value t205214 = P14_87421; ({ const Value t205215[] = {({ const Value t205216[] = {x_87423, Value((num(y_87424) - 0.3)), Value(3.6)}; call(G.ov2_3786, undefined, t205216, uint32_t(3)); }), TX(1424)}; invoke(t205214, NM(181), SITE(131897), t205215, uint32_t(2)); }); });
(void)({ const Value t205217 = P14_87421; ({ const Value t205218[] = {({ const Value t205219[] = {x_87423, Value((num(y_87424) - 0.3)), Value(3.6)}; call(G.ov2_3786, undefined, t205219, uint32_t(3)); }), Value(0.4), TX(2531), Value(0.8)}; invoke(t205217, NM(183), SITE(131898), t205218, uint32_t(4)); }); });
}
}
(void)({ const Value t205220[] = {P14_87421, Value(32.2), Value(15.4)}; call(G.tread_3807, undefined, t205220, uint32_t(3)); });
(void)({ const Value t205221 = P14_87421; ({ const Value t205222[] = {TX(10746), Value(0.9), listed({Value(214.0), Value(214.0), Value(208.0)}), Value(0.75)}; invoke(t205221, NM(1805), SITE(131899), t205222, uint32_t(4)); }); });
Value g_87422 = ({ const Value t205223[] = {TX(10747)}; call(G.half2_3782, undefined, t205223, uint32_t(1)); });
(void)({ const Value t205224 = P14_87421; ({ const Value t205225[] = {g_87422}; invoke(t205224, NM(181), SITE(131900), t205225, uint32_t(1)); }); });
(void)({ const Value t205226 = P14_87421; ({ const Value t205227[] = {g_87422, Value(33.0), Value(74.0), listed({listed({Value(0.0), TX(1766), Value(0.8)}), listed({Value(0.4), TX(1766), Value(0.15)}), listed({Value(0.8), TX(1355), Value(0.12)}), listed({Value(1.0), TX(1355), Value(0.8)})})}; invoke(t205226, NM(236), SITE(131901), t205227, uint32_t(4)); }); });
(void)({ const Value t205228 = P14_87421; ({ const Value t205229[] = {g_87422, Value((-11.4)), Value(11.4), listed({listed({Value(0.0), TX(1766), Value(0.8)}), listed({Value(0.25), TX(1766), Value(0.0)}), listed({Value(0.4), TX(1355), Value(0.35)}), listed({Value(0.55), TX(1766), Value(0.0)}), listed({Value(0.75), TX(1766), Value(0.0)}), listed({Value(1.0), TX(1766), Value(0.8)})})}; invoke(t205228, NM(1804), SITE(131902), t205229, uint32_t(4)); }); });
(void)({ const Value t205230 = P14_87421; ({ const Value t205231[] = {g_87422, Value(0.45), TX(2505), Value(0.8)}; invoke(t205230, NM(183), SITE(131903), t205231, uint32_t(4)); }); });
(void)({ const Value t205232 = P14_87421; ({ const Value t205233[] = {({ const Value t205234[] = {TX(10748)}; call(G.half2_3782, undefined, t205234, uint32_t(1)); }), TX(1423)}; invoke(t205232, NM(181), SITE(131904), t205233, uint32_t(2)); }); });
(void)({ const Value t205235 = P14_87421; ({ const Value t205236[] = {({ const Value t205237[] = {TX(10749)}; call(G.arch2_3783, undefined, t205237, uint32_t(1)); }), Value(0.3), TX(1424), Value(0.5)}; invoke(t205235, NM(183), SITE(131905), t205236, uint32_t(4)); }); });
(void)({ const Value t205238 = P14_87421; ({ const Value t205239[] = {({ const Value t205240[] = {TX(10750)}; call(G.shut_3784, undefined, t205240, uint32_t(1)); }), TX(1423)}; invoke(t205238, NM(96), SITE(131906), t205239, uint32_t(2)); }); });
(void)({ const Value t205241 = P14_87421; ({ const Value t205242[] = {TX(10751), Value(0.3), TX(1424), Value(0.6)}; invoke(t205241, NM(1805), SITE(131907), t205242, uint32_t(4)); }); });
(void)({ const Value t205243 = P14_87421; ({ const Value t205244[] = {({ const Value t205245[] = {TX(10752)}; call(G.half2_3782, undefined, t205245, uint32_t(1)); }), TX(10744)}; invoke(t205243, NM(181), SITE(131908), t205244, uint32_t(2)); }); });
(void)({ const Value t205246 = P14_87421; ({ const Value t205247[] = {({ const Value t205248[] = {TX(10752)}; call(G.half2_3782, undefined, t205248, uint32_t(1)); }), Value(73.0), Value(85.0), listed({listed({Value(0.0), TX(1424), Value(0.6)}), listed({Value(0.6), TX(1424), Value(0.1)}), listed({Value(1.0), TX(1575), Value(0.2)})})}; invoke(t205246, NM(236), SITE(131909), t205247, uint32_t(4)); }); });
(void)({ const Value t205249 = P14_87421; ({ const Value t205250[] = {({ const Value t205251[] = {TX(10752)}; call(G.half2_3782, undefined, t205251, uint32_t(1)); }), Value(0.4), TX(1424), Value(0.6)}; invoke(t205249, NM(183), SITE(131910), t205250, uint32_t(4)); }); });
(void)({ const Value t205252[] = {P14_87421, ({ const Value t205253[] = {TX(10753)}; call(G.run4_3785, undefined, t205253, uint32_t(1)); }), Value(1.2), TX(1423)}; call(G.tube6_3808, undefined, t205252, uint32_t(4)); });
(void)({ const Value t205254 = P14_87421; ({ const Value t205255[] = {({ const Value t205256[] = {TX(10754)}; call(G.run4_3785, undefined, t205256, uint32_t(1)); }), Value(1.6), TX(1423), Value(1.0)}; invoke(t205254, NM(1805), SITE(131911), t205255, uint32_t(4)); }); });
(void)({ const Value t205257 = P14_87421; ({ const Value t205258[] = {({ const Value t205259[] = {Value(19.0), Value(49.2), Value(4.4)}; call(G.ov2_3786, undefined, t205259, uint32_t(3)); }), TX(1423)}; invoke(t205257, NM(96), SITE(131912), t205258, uint32_t(2)); }); });
(void)({ const Value t205260 = P14_87421; ({ const Value t205261[] = {({ const Value t205262[] = {Value(19.0), Value(49.2), Value(4.4)}; call(G.ov2_3786, undefined, t205262, uint32_t(3)); }), Value(44.0), Value(54.0), listed({listed({Value(0.0), listed({Value(70.0), Value(76.0), Value(80.0)}), Value(0.8)}), listed({Value(1.0), TX(1575), Value(0.3)})})}; invoke(t205260, NM(1806), SITE(131913), t205261, uint32_t(4)); }); });
(void)({ const Value t205263 = P14_87421; ({ const Value t205264[] = {TX(1857), ({ const Value t205265[] = {Value(19.0), Value(49.2), Value(3.4)}; call(G.ov2_3786, undefined, t205265, uint32_t(3)); }), listed({Value(196.0), Value(108.0), Value(36.0)})}; invoke(t205263, NM(257), SITE(131914), t205264, uint32_t(3)); }); });
(void)({ const Value t205266 = P14_87421; ({ const Value t205267[] = {({ const Value t205268[] = {TX(10755)}; call(G.half2_3782, undefined, t205268, uint32_t(1)); }), Value(50.0), Value(65.0), listed({listed({Value(0.0), listed({Value(92.0), Value(98.0), Value(102.0)})}), listed({Value(1.0), TX(1423)})})}; invoke(t205266, NM(236), SITE(131915), t205267, uint32_t(4)); }); });
(void)({ const Value t205269 = P14_87421; ({ const Value t205270[] = {TX(46), ({ const Value t205271[] = {TX(10756)}; call(G.shut_3784, undefined, t205271, uint32_t(1)); }), listed({Value(146.0), Value(22.0), Value(22.0)})}; invoke(t205269, NM(257), SITE(131916), t205270, uint32_t(3)); }); });
(void)({ const Value t205272 = P14_87421; ({ const Value t205273[] = {TX(10757), Value(0.3), listed({Value(90.0), Value(10.0), Value(12.0)}), Value(0.5)}; invoke(t205272, NM(183), SITE(131917), t205273, uint32_t(4)); }); });
(void)({ const Value t205274 = P14_87421; ({ const Value t205275[] = {Value(0.0), Value(42.6), Value(18.0), Value(10.4)}; invoke(t205274, NM(573), SITE(131918), t205275, uint32_t(4)); }); });
return undefined;
}
// dash 125278
Value w14987(const Call& c) { Globals& G = *now_; (void)c;     Value P14_88067 = c[0]; 
(void)({ const Value t209319[] = {P14_88067, TX(11571), Value((-27.0)), Value((-14.4))}; call(G.lid3_3879, undefined, t209319, uint32_t(4)); });
(void)({ const Value t209320 = P14_88067; ({ const Value t209321[] = {TX(11572), TX(1424)}; invoke(t209320, NM(181), SITE(133465), t209321, uint32_t(2)); }); });
(void)({ const Value t209322 = P14_88067; ({ const Value t209323[] = {TX(11573), Value((-39.0)), Value((-19.0)), listed({listed({Value(0.0), listed({Value(34.0), Value(37.0), Value(40.0)})}), listed({Value(1.0), listed({Value(20.0), Value(22.0), Value(24.0)})})})}; invoke(t209322, NM(236), SITE(133466), t209323, uint32_t(4)); }); });
(void)({ const Value t209324[] = {P14_88067, Value((-55.0)), Value((-33.6)), Value(19.0), Value(6.8), Value(5.0)}; call(G.vent5_3876, undefined, t209324, uint32_t(6)); });
(void)({ const Value t209325 = P14_88067; ({ const Value t209326[] = {TX(11574), Value(0.5), TX(1424), Value(0.8)}; invoke(t209325, NM(183), SITE(133467), t209326, uint32_t(4)); }); });
(void)({ const Value t209327[] = {P14_88067, Value((-48.0)), Value((-42.0)), Value(2.6)}; call(G.knob_3877, undefined, t209327, uint32_t(4)); });
(void)({ const Value t209328 = P14_88067; ({ const Value t209329[] = {TX(11575), listed({Value(24.0), Value(26.0), Value(29.0)})}; invoke(t209328, NM(181), SITE(133468), t209329, uint32_t(2)); }); });
(void)({ const Value t209330 = P14_88067; ({ const Value t209331[] = {TX(11576), Value(0.4), listed({Value(80.0), Value(84.0), Value(88.0)}), Value(0.6)}; invoke(t209330, NM(183), SITE(133469), t209331, uint32_t(4)); }); });
(void)({ const Value t209332[] = {P14_88067, Value(29.0), Value((-30.6)), Value(16.0), Value(6.0), Value(4.0)}; call(G.vent5_3876, undefined, t209332, uint32_t(6)); });
(void)({ const Value t209333[] = {P14_88067, Value(46.0), Value((-30.8)), Value(16.0), Value(6.0), Value(4.0)}; call(G.vent5_3876, undefined, t209333, uint32_t(6)); });
(void)({ const Value t209334 = P14_88067; ({ const Value t209335[] = {({ const Value t209336[] = {Value(29.4), Value((-39.0)), Value(20.0), Value(5.6), Value(0.5)}; call(G.rr_3867, undefined, t209336, uint32_t(5)); }), TX(1424)}; invoke(t209334, NM(181), SITE(133470), t209335, uint32_t(2)); }); });
(void)({ const Value t209337 = P14_88067; ({ const Value t209338[] = {({ const Value t209339[] = {Value(31.0), Value((-36.4)), Value(9.0), Value(2.0), Value(0.3)}; call(G.rr_3867, undefined, t209339, uint32_t(5)); }), listed({Value(70.0), Value(42.0), Value(24.0)}), Value(0.8)}; invoke(t209337, NM(181), SITE(133471), t209338, uint32_t(3)); }); });
(void)({ const Value t209340 = P14_88067; ({ const Value t209341[] = {({ const Value t209342[] = {Value(51.0), Value((-39.0)), Value(10.6), Value(5.6), Value(0.5)}; call(G.rr_3867, undefined, t209342, uint32_t(5)); }), TX(1424)}; invoke(t209340, NM(181), SITE(133472), t209341, uint32_t(2)); }); });
for (Walk t209343(listed({Value(53.0), Value(55.6), Value(58.2)})); t209343.next();) { Value x_88068 = t209343.now();
for (Walk t209344(listed({Value((-37.8)), Value((-35.6))})); t209344.next();) { Value y_88069 = t209344.now();
(void)({ const Value t209345 = P14_88067; ({ const Value t209346[] = {({ const Value t209347[] = {x_88068, y_88069, Value(1.8), Value(1.3), Value(0.2)}; call(G.rr_3867, undefined, t209347, uint32_t(5)); }), listed({Value(74.0), Value(78.0), Value(82.0)})}; invoke(t209345, NM(181), SITE(133473), t209346, uint32_t(2)); }); });
}
}
for (Walk t209348(listed({Value(33.6), Value(45.0), Value(56.4)})); t209348.next();) { Value x_88070 = t209348.now();
(void)({ const Value t209349[] = {P14_88067, x_88070, Value((-44.6)), Value(2.8)}; call(G.knob_3877, undefined, t209349, uint32_t(4)); });
}
(void)({ const Value t209350 = P14_88067; ({ const Value t209351[] = {TX(11577), Value(0.5), TX(1424), Value(0.8)}; invoke(t209350, NM(183), SITE(133474), t209351, uint32_t(4)); }); });
(void)({ const Value t209352[] = {P14_88067, Value(69.0), Value((-36.4)), Value(10.0), Value(6.0), Value(5.0)}; call(G.vent5_3876, undefined, t209352, uint32_t(6)); });
(void)({ const Value t209353[] = {P14_88067, Value(34.0), Value(17.6)}; call(G.mirror8_3880, undefined, t209353, uint32_t(3)); });
return undefined;
}
// draw 125908
Value w15009(const Call& c) { Globals& G = *now_; (void)c;     Value P14_88172 = c[0]; 
Value c2_88173 = listed({Value(52.0), Value(56.0), Value(60.0)}); Value d_88174 = TX(11804);
(void)({ const Value t210463 = P14_88172; ({ const Value t210464[] = {d_88174, c2_88173}; invoke(t210463, NM(181), SITE(133895), t210464, uint32_t(2)); }); });
(void)({ const Value t210465 = P14_88172; ({ const Value t210466[] = {d_88174, Value((-18.0)), Value(7.0), listed({listed({Value(0.0), TX(1424), Value(0.35)}), listed({Value(1.0), listed({Value(104.0), Value(110.0), Value(114.0)}), Value(0.35)})})}; invoke(t210465, NM(236), SITE(133896), t210466, uint32_t(4)); }); });
(void)({ const Value t210467 = P14_88172; ({ const Value t210468[] = {d_88174, Value(0.4), TX(1424), Value(0.8)}; invoke(t210467, NM(183), SITE(133897), t210468, uint32_t(4)); }); });
(void)({ const Value t210469 = P14_88172; ({ const Value t210470[] = {({ const Value t210471[] = {Value(12.4), Value(1.6), Value(2.6)}; call(G.el_3868, undefined, t210471, uint32_t(3)); }), TX(1424)}; invoke(t210469, NM(181), SITE(133898), t210470, uint32_t(2)); }); });
(void)({ const Value t210472 = P14_88172; ({ const Value t210473[] = {({ const Value t210474[] = {Value(12.4), Value(1.6), Value(2.6)}; call(G.el_3868, undefined, t210474, uint32_t(3)); }), Value(0.4), listed({Value(84.0), Value(90.0), Value(94.0)}), Value(0.6)}; invoke(t210472, NM(183), SITE(133899), t210473, uint32_t(4)); }); });
(void)({ const Value t210475[] = {P14_88172, Value(18.7), Value(3.0), listed({Value(46.0), Value(50.0), Value(54.0)}), listed({Value(112.0), Value(118.0), Value(122.0)})}; call(G.rim3_3878, undefined, t210475, uint32_t(5)); });
(void)({ const Value t210476 = P14_88172; ({ const Value t210477[] = {({ const Value t210478[] = {Value((-6.8)), Value(0.4), Value(12.0), Value(5.4), Value(2.4)}; call(G.rr_3867, undefined, t210478, uint32_t(5)); }), listed({Value(168.0), Value(34.0), Value(30.0)})}; invoke(t210476, NM(181), SITE(133900), t210477, uint32_t(2)); }); });
(void)({ const Value t210479 = P14_88172; ({ const Value t210480[] = {({ const Value t210481[] = {Value((-6.8)), Value(0.4), Value(12.0), Value(5.4), Value(2.4)}; call(G.rr_3867, undefined, t210481, uint32_t(5)); }), Value(0.4), Value(5.8), listed({listed({Value(0.0), TX(1424), Value(0.25)}), listed({Value(1.0), TX(1575), Value(0.18)})})}; invoke(t210479, NM(236), SITE(133901), t210480, uint32_t(4)); }); });
(void)({ const Value t210482 = P14_88172; ({ const Value t210483[] = {({ const Value t210484[] = {Value((-6.8)), Value(0.4), Value(12.0), Value(5.4), Value(2.4)}; call(G.rr_3867, undefined, t210484, uint32_t(5)); }), Value(0.35), TX(1424), Value(0.8)}; invoke(t210482, NM(183), SITE(133902), t210483, uint32_t(4)); }); });
return undefined;
}
// lens2 128489
Value w15103(const Call& c) { (void)c;     Value P14_88885 = c[0]; Value d_88886 = c[1]; Value y02_88887 = c[2]; Value y12_88888 = c[3]; 
return ({ const Value t214840 = P14_88885; ({ const Value t214841[] = {d_88886, y02_88887, y12_88888, listed({listed({Value(0.0), TX(1424), Value(0.22)}), listed({Value(0.5), TX(1424), Value(0.0)}), listed({Value(1.0), TX(1575), Value(0.16)})})}; invoke(t214840, NM(1806), SITE(135621), t214841, uint32_t(4)); }); });
}
// dash 129536
Value w15139(const Call& c) { Globals& G = *now_; (void)c;     Value P14_89091 = c[0]; 
(void)({ const Value t216944 = P14_89091; ({ const Value t216945[] = {({ const Value t216946[] = {Value(28.0), Value(21.0), Value(20.0), Value(6.2), Value(1.6)}; call(G.box6_3787, undefined, t216946, uint32_t(5)); }), TX(1424)}; invoke(t216944, NM(181), SITE(136329), t216945, uint32_t(2)); }); });
(void)({ const Value t216947 = P14_89091; ({ const Value t216948[] = {({ const Value t216949[] = {Value(29.2), Value(22.2), Value(17.6), Value(3.8), Value(0.8)}; call(G.box6_3787, undefined, t216949, uint32_t(5)); }), Value(22.0), Value(26.0), listed({listed({Value(0.0), listed({Value(48.0), Value(58.0), Value(64.0)})}), listed({Value(1.0), listed({Value(80.0), Value(94.0), Value(102.0)})})})}; invoke(t216947, NM(236), SITE(136330), t216948, uint32_t(4)); }); });
(void)({ const Value t216950 = P14_89091; ({ const Value t216951[] = {({ const Value t216952[] = {Value(36.8), Value(27.0), Value(2.2), Value(20.0)}; call(G.box6_3787, undefined, t216952, uint32_t(4)); }), TX(1424)}; invoke(t216950, NM(181), SITE(136331), t216951, uint32_t(2)); }); });
Value T4_89092 = listed({Value(190.0), Value(160.0), Value(112.0)}); Value K_89093 = listed({Value(30.0), Value(32.0), Value(34.0)}); Value d_89094 = ({ const Value t216953[] = {TX(13071)}; call(G.shut_3784, undefined, t216953, uint32_t(1)); });
(void)({ const Value t216954 = P14_89091; ({ const Value t216955[] = {d_89094, K_89093}; invoke(t216954, NM(181), SITE(136332), t216955, uint32_t(2)); }); });
(void)({ const Value t216956 = P14_89091; ({ const Value t216957[] = {d_89094, Value((-40.0)), Value((-26.0)), listed({listed({Value(0.0), listed({Value(24.0), Value(25.0), Value(27.0)})}), listed({Value(1.0), listed({Value(92.0), Value(97.0), Value(101.0)})})})}; invoke(t216956, NM(236), SITE(136333), t216957, uint32_t(4)); }); });
for (Walk t216958(listed({Value(58.0), Value(78.0), Value(98.0)})); t216958.next();) { Value x_89098 = t216958.now();
{
(void)({ const Value t216959 = P14_89091; ({ const Value t216960[] = {({ const Value t216961[] = {x_89098, Value((-28.6)), Value(12.0), Value(0.9), Value(0.3)}; call(G.box6_3787, undefined, t216961, uint32_t(5)); }), TX(1424)}; invoke(t216959, NM(181), SITE(136334), t216960, uint32_t(2)); }); });
(void)({ const Value t216962 = P14_89091; ({ const Value t216963[] = {glue({TX(1643), x_89098, TX(13072), add(x_89098, Value(12.0))}), Value(0.25), listed({Value(120.0), Value(125.0), Value(128.0)}), Value(0.7)}; invoke(t216962, NM(183), SITE(136335), t216963, uint32_t(4)); }); });
}
}
Value L3_89095 = ({ const Value t216964[] = {TX(13073)}; call(G.shut_3784, undefined, t216964, uint32_t(1)); });
(void)({ const Value t216965 = P14_89091; ({ const Value t216966[] = {L3_89095, T4_89092}; invoke(t216965, NM(181), SITE(136336), t216966, uint32_t(2)); }); });
(void)({ const Value t216967 = P14_89091; ({ const Value t216968[] = {L3_89095, Value((-52.0)), Value((-36.0)), listed({listed({Value(0.0), TX(1424), Value(0.5)}), listed({Value(0.6), TX(1424), Value(0.12)}), listed({Value(1.0), TX(1575), Value(0.12)})})}; invoke(t216967, NM(236), SITE(136337), t216968, uint32_t(4)); }); });
(void)({ const Value t216969 = P14_89091; ({ const Value t216970[] = {({ const Value t216971[] = {Value(72.0), Value((-47.4)), Value(38.0), Value(9.6), Value(0.8)}; call(G.box6_3787, undefined, t216971, uint32_t(5)); }), Value(0.4), TX(1424), Value(0.7)}; invoke(t216969, NM(183), SITE(136338), t216970, uint32_t(4)); }); });
(void)({ const Value t216972 = P14_89091; ({ const Value t216973[] = {TX(13074), Value(0.5), TX(1424), Value(0.7)}; invoke(t216972, NM(183), SITE(136339), t216973, uint32_t(4)); }); });
(void)({ const Value t216974[] = {P14_89091, Value(116.0), Value((-49.0)), Value(9.0), Value(11.0), Value(5.0), Value(1.0)}; call(G.vent3_3795, undefined, t216974, uint32_t(7)); });
(void)({ const Value t216975 = P14_89091; ({ const Value t216976[] = {({ const Value t216977[] = {TX(13075)}; call(G.shut_3784, undefined, t216977, uint32_t(1)); }), listed({Value(15.0), Value(15.0), Value(15.0)})}; invoke(t216975, NM(181), SITE(136340), t216976, uint32_t(2)); }); });
(void)({ const Value t216978 = P14_89091; ({ const Value t216979[] = {({ const Value t216980[] = {TX(13076)}; call(G.shut_3784, undefined, t216980, uint32_t(1)); }), listed({Value(17.0), Value(16.0), Value(15.0)})}; invoke(t216978, NM(181), SITE(136341), t216979, uint32_t(2)); }); });
(void)({ const Value t216981 = P14_89091; ({ const Value t216982[] = {({ const Value t216983[] = {TX(13077)}; call(G.shut_3784, undefined, t216983, uint32_t(1)); }), Value((-60.0)), Value((-34.0)), listed({listed({Value(0.0), listed({Value(100.0), Value(84.0), Value(58.0)})}), listed({Value(1.0), T4_89092})})}; invoke(t216981, NM(236), SITE(136342), t216982, uint32_t(4)); }); });
(void)({ const Value t216984[] = {P14_89091, Value((-49.4)), Value((-52.0)), Value(8.6), Value(13.0), Value(6.0), Value(1.0)}; call(G.vent3_3795, undefined, t216984, uint32_t(7)); });
Value H6_89096 = ({ const Value t216985[] = {TX(13078)}; call(G.shut_3784, undefined, t216985, uint32_t(1)); });
(void)({ const Value t216986 = P14_89091; ({ const Value t216987[] = {H6_89096, K_89093}; invoke(t216986, NM(181), SITE(136343), t216987, uint32_t(2)); }); });
(void)({ const Value t216988 = P14_89091; ({ const Value t216989[] = {H6_89096, Value((-46.0)), Value((-16.0)), listed({listed({Value(0.0), listed({Value(20.0), Value(21.0), Value(22.0)})}), listed({Value(0.8), listed({Value(48.0), Value(51.0), Value(54.0)})}), listed({Value(1.0), listed({Value(132.0), Value(138.0), Value(142.0)})})})}; invoke(t216988, NM(236), SITE(136344), t216989, uint32_t(4)); }); });
(void)({ const Value t216990 = P14_89091; ({ const Value t216991[] = {({ const Value t216992[] = {Value((-37.6)), Value((-43.4)), Value(75.4), Value(24.2), Value(1.6)}; call(G.box6_3787, undefined, t216992, uint32_t(5)); }), listed({Value(11.0), Value(12.0), Value(13.0)})}; invoke(t216990, NM(181), SITE(136345), t216991, uint32_t(2)); }); });
(void)({ const Value t216993 = P14_89091; ({ const Value t216994[] = {({ const Value t216995[] = {Value((-39.0)), Value((-44.8)), Value(78.2), Value(26.8), Value(2.4)}; call(G.box6_3787, undefined, t216995, uint32_t(5)); }), Value(0.35), listed({Value(128.0), Value(134.0), Value(138.0)}), Value(0.6)}; invoke(t216993, NM(183), SITE(136346), t216994, uint32_t(4)); }); });
(void)({ const Value t216996 = P14_89091; ({ const Value t216997[] = {({ const Value t216998[] = {Value((-37.6)), Value((-43.4)), Value(75.4), Value(24.2), Value(1.6)}; call(G.box6_3787, undefined, t216998, uint32_t(5)); }), Value(0.5), TX(1424), Value(0.8)}; invoke(t216996, NM(183), SITE(136347), t216997, uint32_t(4)); }); });
(void)({ const Value t216999 = P14_89091; ({ const Value t217000[] = {({ const Value t217001[] = {Value((-36.0)), Value((-40.0)), Value(17.0), Value(4.6), Value(0.4)}; call(G.box6_3787, undefined, t217001, uint32_t(5)); }), listed({Value(24.0), Value(26.0), Value(27.0)})}; invoke(t216999, NM(181), SITE(136348), t217000, uint32_t(2)); }); });
(void)({ const Value t217002 = P14_89091; ({ const Value t217003[] = {({ const Value t217004[] = {Value(19.0), Value((-40.0)), Value(17.0), Value(4.6), Value(0.4)}; call(G.box6_3787, undefined, t217004, uint32_t(5)); }), listed({Value(24.0), Value(26.0), Value(27.0)})}; invoke(t217002, NM(181), SITE(136349), t217003, uint32_t(2)); }); });
for (Walk t217005(listed({listed({Value((-34.0)), listed({Value(120.0), Value(24.0), Value(20.0)})}), listed({Value((-29.6)), listed({Value(26.0), Value(84.0), Value(44.0)})}), listed({Value((-25.2)), listed({Value(120.0), Value(74.0), Value(20.0)})}), listed({Value(21.0), listed({Value(30.0), Value(60.0), Value(120.0)})}), listed({Value(25.4), listed({Value(120.0), Value(24.0), Value(20.0)})}), listed({Value(29.8), listed({Value(120.0), Value(74.0), Value(20.0)})})})); t217005.next();) { const Value t217006 = listOf(t217005.now()); Value x_89099 = element(t217006, 0.0); Value c2_89100 = element(t217006, 1.0);
(void)({ const Value t217007 = P14_89091; ({ const Value t217008[] = {({ const Value t217009[] = {x_89099, Value((-38.8)), Value(3.4), Value(2.2), Value(0.3)}; call(G.box6_3787, undefined, t217009, uint32_t(5)); }), c2_89100, Value(0.75)}; invoke(t217007, NM(181), SITE(136350), t217008, uint32_t(3)); }); });
}
(void)({ const Value t217010 = P14_89091; ({ const Value t217011[] = {({ const Value t217012[] = {TX(13079)}; call(G.shut_3784, undefined, t217012, uint32_t(1)); }), T4_89092}; invoke(t217010, NM(181), SITE(136351), t217011, uint32_t(2)); }); });
(void)({ const Value t217013 = P14_89091; ({ const Value t217014[] = {({ const Value t217015[] = {TX(13079)}; call(G.shut_3784, undefined, t217015, uint32_t(1)); }), Value((-54.0)), Value((-47.0)), listed({listed({Value(0.0), TX(1424), Value(0.55)}), listed({Value(1.0), TX(1424), Value(0.1)})})}; invoke(t217013, NM(236), SITE(136352), t217014, uint32_t(4)); }); });
for (Walk t217016(listed({listed({Value((-33.0)), listed({Value(26.0), Value(28.0), Value(30.0)})}), listed({Value((-28.0)), listed({Value(150.0), Value(30.0), Value(26.0)})}), listed({Value((-23.0)), listed({Value(150.0), Value(30.0), Value(26.0)})}), listed({Value((-18.0)), listed({Value(26.0), Value(28.0), Value(30.0)})})})); t217016.next();) { const Value t217017 = listOf(t217016.now()); Value k_89101 = element(t217017, 0.0); Value c2_89102 = element(t217017, 1.0);
(void)({ const Value t217018 = P14_89091; ({ const Value t217019[] = {({ const Value t217020[] = {k_89101, Value((-52.0)), Value(3.6), Value(2.8), Value(0.4)}; call(G.box6_3787, undefined, t217020, uint32_t(5)); }), c2_89102}; invoke(t217018, NM(181), SITE(136353), t217019, uint32_t(2)); }); });
}
(void)({ const Value t217021 = P14_89091; ({ const Value t217022[] = {({ const Value t217023[] = {Value(48.0), Value((-44.6)), Value(20.0), Value(6.4), Value(0.6)}; call(G.box6_3787, undefined, t217023, uint32_t(5)); }), listed({Value(14.0), Value(15.0), Value(16.0)})}; invoke(t217021, NM(181), SITE(136354), t217022, uint32_t(2)); }); });
(void)({ const Value t217024 = P14_89091; ({ const Value t217025[] = {({ const Value t217026[] = {Value(53.0), Value((-42.6)), Value(10.0), Value(2.6), Value(0.3)}; call(G.box6_3787, undefined, t217026, uint32_t(5)); }), listed({Value(56.0), Value(90.0), Value(82.0)}), Value(0.8)}; invoke(t217024, NM(181), SITE(136355), t217025, uint32_t(3)); }); });
for (Walk t217027(listed({Value(50.6), Value(65.4)})); t217027.next();) { Value x_89103 = t217027.now();
(void)({ const Value t217028 = P14_89091; ({ const Value t217029[] = {({ const Value t217030[] = {x_89103, Value((-41.4)), Value(1.3)}; call(G.ov2_3786, undefined, t217030, uint32_t(3)); }), listed({Value(70.0), Value(75.0), Value(79.0)})}; invoke(t217028, NM(181), SITE(136356), t217029, uint32_t(2)); }); });
}
Value C5_89097 = ({ const Value t217031[] = {TX(13080)}; call(G.shut_3784, undefined, t217031, uint32_t(1)); });
(void)({ const Value t217032 = P14_89091; ({ const Value t217033[] = {C5_89097, T4_89092}; invoke(t217032, NM(181), SITE(136357), t217033, uint32_t(2)); }); });
(void)({ const Value t217034 = P14_89091; ({ const Value t217035[] = {C5_89097, Value((-74.0)), Value((-52.0)), listed({listed({Value(0.0), TX(1424), Value(0.3)}), listed({Value(0.6), TX(1424), Value(0.06)}), listed({Value(1.0), TX(1575), Value(0.1)})})}; invoke(t217034, NM(236), SITE(136358), t217035, uint32_t(4)); }); });
(void)({ const Value t217036 = P14_89091; ({ const Value t217037[] = {({ const Value t217038[] = {Value(49.0), Value((-57.4)), Value(16.0), Value(3.8), Value(0.4)}; call(G.box6_3787, undefined, t217038, uint32_t(5)); }), listed({Value(16.0), Value(17.0), Value(18.0)})}; invoke(t217036, NM(181), SITE(136359), t217037, uint32_t(2)); }); });
{ double k_89104 = 0.0;
for (; (k_89104 < 5.0); (k_89104 = (k_89104 + 1.0))) {
(void)({ const Value t217040 = P14_89091; ({ const Value t217041[] = {({ const Value t217042[] = {Value((49.8 + (k_89104 * 3.0))), Value((-56.8)), Value(2.4), Value(2.4), Value(0.3)}; call(G.box6_3787, undefined, t217042, uint32_t(5)); }), listed({Value(62.0), Value(66.0), Value(69.0)})}; invoke(t217040, NM(181), SITE(136360), t217041, uint32_t(2)); }); });
} }
(void)({ const Value t217043 = P14_89091; ({ const Value t217044[] = {({ const Value t217045[] = {Value(56.0), Value((-66.0)), Value(8.4), Value(3.0)}; call(G.ov2_3786, undefined, t217045, uint32_t(4)); }), TX(2531)}; invoke(t217043, NM(181), SITE(136361), t217044, uint32_t(2)); }); });
(void)({ const Value t217046 = P14_89091; ({ const Value t217047[] = {({ const Value t217048[] = {Value(56.0), Value((-66.0)), Value(8.4), Value(3.0)}; call(G.ov2_3786, undefined, t217048, uint32_t(4)); }), Value(0.4), TX(1424), Value(0.7)}; invoke(t217046, NM(183), SITE(136362), t217047, uint32_t(4)); }); });
for (Walk t217049(listed({Value(52.4), Value(56.0), Value(59.6)})); t217049.next();) { Value x_89105 = t217049.now();
(void)({ const Value t217050 = P14_89091; ({ const Value t217051[] = {glue({TX(1643), x_89105, TX(13081)}), Value(1.1), TX(1424), Value(1.0)}; invoke(t217050, NM(183), SITE(136363), t217051, uint32_t(4)); }); });
}
(void)({ const Value t217052 = P14_89091; ({ const Value t217053[] = {TX(13082), Value(0.9), TX(1424), Value(1.0)}; invoke(t217052, NM(183), SITE(136364), t217053, uint32_t(4)); }); });
(void)({ const Value t217054 = P14_89091; ({ const Value t217055[] = {TX(13083), Value(1.1), TX(1423), Value(1.0)}; invoke(t217054, NM(183), SITE(136365), t217055, uint32_t(4)); }); });
(void)({ const Value t217056 = P14_89091; ({ const Value t217057[] = {({ const Value t217058[] = {Value(56.7), Value((-53.6)), Value(2.5), Value(3.0)}; call(G.ov2_3786, undefined, t217058, uint32_t(4)); }), Value((-56.6)), Value((-50.6)), listed({listed({Value(0.0), TX(1424)}), listed({Value(1.0), listed({Value(100.0), Value(106.0), Value(110.0)})})})}; invoke(t217056, NM(236), SITE(136366), t217057, uint32_t(4)); }); });
return undefined;
}
// rear 129612
Value w15141(const Call& c) { Globals& G = *now_; (void)c;     Value P14_89110 = c[0]; 
(void)({ const Value t217083 = P14_89110; ({ const Value t217084[] = {({ const Value t217085[] = {Value((-64.0)), Value(17.0), Value(128.0), Value(24.0)}; call(G.box6_3787, undefined, t217085, uint32_t(4)); }), TX(1424)}; invoke(t217083, NM(181), SITE(136374), t217084, uint32_t(2)); }); });
(void)({ const Value t217086 = P14_89110; ({ const Value t217087[] = {Value(77.4), Value(31.6), Value(22.5)}; invoke(t217086, NM(539), SITE(136375), t217087, uint32_t(3)); }); });
(void)({ const Value t217088[] = {P14_89110, ({ const Value t217089[] = {G.E54r_3930}; call(G.half2_3782, undefined, t217089, uint32_t(1)); }), Value(181.0), Value(22.0), Value(117.0), Value(86.0)}; call(G.paint2_3789, undefined, t217088, uint32_t(6)); });
Value T4_89111 = ({ const Value t217090[] = {TX(13085)}; call(G.half2_3782, undefined, t217090, uint32_t(1)); });
(void)({ const Value t217091 = P14_89110; ({ const Value t217092[] = {T4_89111, listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t217091, NM(181), SITE(136376), t217092, uint32_t(2)); }); });
(void)({ const Value t217093 = P14_89110; ({ const Value t217094[] = {T4_89111, Value(88.0), Value(117.0), listed({listed({Value(0.0), TX(1424), Value(0.4)}), listed({Value(0.6), listed({Value(46.0), Value(50.0), Value(53.0)}), Value(0.5)}), listed({Value(1.0), listed({Value(96.0), Value(102.0), Value(106.0)}), Value(0.9)})})}; invoke(t217093, NM(236), SITE(136377), t217094, uint32_t(4)); }); });
(void)({ const Value t217095[] = {P14_89110, ({ const Value t217096[] = {TX(13086)}; call(G.half2_3782, undefined, t217096, uint32_t(1)); }), ({ const Value t217097[] = {TX(13087)}; call(G.half2_3782, undefined, t217097, uint32_t(1)); }), Value(88.0), Value(111.0)}; call(G.pane5_3791, undefined, t217095, uint32_t(5)); });
for (Walk t217098(listed({Value((-30.0)), Value(30.0)})); t217098.next();) { Value x_89115 = t217098.now();
(void)({ const Value t217099 = P14_89110; ({ const Value t217100[] = {({ const Value t217101[] = {glue({Value((num(x_89115) - 9.0)), TX(13088), Value((num(x_89115) - 8.0)), TX(13089), Value((num(x_89115) - 5.0)), TX(13090), add(x_89115, Value(5.0)), TX(13090), add(x_89115, Value(8.0)), TX(13089), add(x_89115, Value(9.0)), TX(13091)})}; call(G.shut_3784, undefined, t217101, uint32_t(1)); }), listed({Value(13.0), Value(16.0), Value(18.0)}), Value(0.55)}; invoke(t217099, NM(96), SITE(136378), t217100, uint32_t(3)); }); });
}
for (Walk t217102(listed({Value(96.0), Value(101.0), Value(106.0)})); t217102.next();) { Value y_89116 = t217102.now();
(void)({ const Value t217103 = P14_89110; ({ const Value t217104[] = {({ const Value t217105[] = {glue({TX(9427), add(y_89116, Value(0.3)), TX(197), Value((66.0 - ((num(y_89116) - 80.0) * 0.74))), TX(1), y_89116})}; call(G.arch2_3783, undefined, t217105, uint32_t(1)); }), Value(0.2), TX(2532), Value(0.3)}; invoke(t217103, NM(183), SITE(136379), t217104, uint32_t(4)); }); });
}
Value H6_89112 = ({ const Value t217106[] = {TX(13092)}; call(G.half2_3782, undefined, t217106, uint32_t(1)); });
(void)({ const Value t217107 = P14_89110; ({ const Value t217108[] = {H6_89112, TX(1766)}; invoke(t217107, NM(181), SITE(136380), t217108, uint32_t(2)); }); });
(void)({ const Value t217109 = P14_89110; ({ const Value t217110[] = {({ const Value t217111[] = {TX(13093)}; call(G.half2_3782, undefined, t217111, uint32_t(1)); }), Value(79.0), Value(86.0), listed({listed({Value(0.0), TX(1416), Value(0.3)}), listed({Value(1.0), TX(1446), Value(0.9)})})}; invoke(t217109, NM(236), SITE(136381), t217110, uint32_t(4)); }); });
(void)({ const Value t217112 = P14_89110; ({ const Value t217113[] = {H6_89112, Value(84.0), Value(92.0), listed({listed({Value(0.0), TX(1424), Value(0.0)}), listed({Value(1.0), TX(1424), Value(0.55)})})}; invoke(t217112, NM(236), SITE(136382), t217113, uint32_t(4)); }); });
Value W8_89113 = ({ const Value t217114[] = {TX(13094)}; call(G.half2_3782, undefined, t217114, uint32_t(1)); });
(void)({ const Value t217115 = P14_89110; ({ const Value t217116[] = {W8_89113}; invoke(t217115, NM(181), SITE(136383), t217116, uint32_t(1)); }); });
(void)({ const Value t217117 = P14_89110; ({ const Value t217118[] = {W8_89113, Value(82.0), Value(93.0), listed({listed({Value(0.0), TX(1416), Value(0.4)}), listed({Value(0.55), TX(1416), Value(0.1)}), listed({Value(0.8), TX(1355), Value(0.5)}), listed({Value(1.0), TX(1355), Value(1.0)})})}; invoke(t217117, NM(236), SITE(136384), t217118, uint32_t(4)); }); });
(void)({ const Value t217119 = P14_89110; ({ const Value t217120[] = {({ const Value t217121[] = {TX(13095)}; call(G.half2_3782, undefined, t217121, uint32_t(1)); }), Value(0.5), TX(1424), Value(0.85)}; invoke(t217119, NM(183), SITE(136385), t217120, uint32_t(4)); }); });
(void)({ const Value t217122 = P14_89110; ({ const Value t217123[] = {({ const Value t217124[] = {TX(13096)}; call(G.arch2_3783, undefined, t217124, uint32_t(1)); }), Value(0.4), TX(2505), Value(0.5)}; invoke(t217122, NM(183), SITE(136386), t217123, uint32_t(4)); }); });
Value B12_89114 = ({ const Value t217125[] = {TX(13097)}; call(G.half2_3782, undefined, t217125, uint32_t(1)); });
(void)({ const Value t217126 = P14_89110; ({ const Value t217127[] = {B12_89114, listed({Value(20.0), Value(10.0), Value(12.0)})}; invoke(t217126, NM(181), SITE(136387), t217127, uint32_t(2)); }); });
(void)({ const Value t217128 = P14_89110; ({ const Value t217129[] = {TX(160), ({ const Value t217130[] = {TX(13098)}; call(G.shut_3784, undefined, t217130, uint32_t(1)); }), listed({Value(150.0), Value(22.0), Value(26.0)})}; invoke(t217128, NM(257), SITE(136388), t217129, uint32_t(3)); }); });
(void)({ const Value t217131 = P14_89110; ({ const Value t217132[] = {TX(160), ({ const Value t217133[] = {TX(13099)}; call(G.shut_3784, undefined, t217133, uint32_t(1)); }), listed({Value(142.0), Value(20.0), Value(24.0)})}; invoke(t217131, NM(257), SITE(136389), t217132, uint32_t(3)); }); });
(void)({ const Value t217134 = P14_89110; ({ const Value t217135[] = {TX(46), ({ const Value t217136[] = {Value(34.0), Value(68.4), Value(26.4), Value(11.0), Value(0.4)}; call(G.box6_3787, undefined, t217136, uint32_t(5)); }), listed({Value(156.0), Value(22.0), Value(27.0)})}; invoke(t217134, NM(257), SITE(136390), t217135, uint32_t(3)); }); });
(void)({ const Value t217137 = P14_89110; ({ const Value t217138[] = {TX(1857), ({ const Value t217139[] = {Value(23.4), Value(68.4), Value(9.8), Value(11.0), Value(0.4)}; call(G.box6_3787, undefined, t217139, uint32_t(5)); }), listed({Value(150.0), Value(30.0), Value(26.0)})}; invoke(t217137, NM(257), SITE(136391), t217138, uint32_t(3)); }); });
(void)({ const Value t217140 = P14_89110; ({ const Value t217141[] = {TX(2524), ({ const Value t217142[] = {Value(13.8), Value(68.4), Value(8.8), Value(11.0), Value(0.4)}; call(G.box6_3787, undefined, t217142, uint32_t(5)); }), listed({Value(146.0), Value(34.0), Value(38.0)})}; invoke(t217140, NM(257), SITE(136392), t217141, uint32_t(3)); }); });
(void)({ const Value t217143 = P14_89110; ({ const Value t217144[] = {({ const Value t217145[] = {Value((-13.0)), Value(68.4), Value(26.0), Value(11.0), Value(0.4)}; call(G.box6_3787, undefined, t217145, uint32_t(5)); }), listed({Value(132.0), Value(18.0), Value(23.0)})}; invoke(t217143, NM(181), SITE(136393), t217144, uint32_t(2)); }); });
(void)({ const Value t217146 = P14_89110; ({ const Value t217147[] = {({ const Value t217148[] = {Value((-13.0)), Value(68.4), Value(26.0), Value(11.0), Value(0.4)}; call(G.box6_3787, undefined, t217148, uint32_t(5)); }), Value(0.4), TX(1424), Value(0.8)}; invoke(t217146, NM(183), SITE(136394), t217147, uint32_t(4)); }); });
for (Walk t217149(listed({Value(13.4), Value(23.0), Value(33.6), Value(60.8)})); t217149.next();) { Value x_89117 = t217149.now();
(void)({ const Value t217150 = P14_89110; ({ const Value t217151[] = {glue({TX(1643), x_89117, TX(13100)}), Value(0.6), TX(1424), Value(0.85)}; invoke(t217150, NM(1805), SITE(136395), t217151, uint32_t(4)); }); });
}
for (Walk t217152(listed({Value(71.0), Value(73.8), Value(76.6)})); t217152.next();) { Value y_89118 = t217152.now();
(void)({ const Value t217153 = P14_89110; ({ const Value t217154[] = {glue({TX(13101), y_89118, TX(12967)}), Value(0.22), TX(1424), Value(0.45)}; invoke(t217153, NM(1805), SITE(136396), t217154, uint32_t(4)); }); });
}
(void)({ const Value t217155 = P14_89110; ({ const Value t217156[] = {B12_89114, Value(67.0), Value(88.0), listed({listed({Value(0.0), TX(1424), Value(0.28)}), listed({Value(0.4), TX(1575), Value(0.0)}), listed({Value(0.62), TX(1575), Value(0.22)}), listed({Value(1.0), TX(1575), Value(0.12)})})}; invoke(t217155, NM(236), SITE(136397), t217156, uint32_t(4)); }); });
(void)({ const Value t217157 = P14_89110; ({ const Value t217158[] = {({ const Value t217159[] = {TX(13102)}; call(G.half2_3782, undefined, t217159, uint32_t(1)); }), Value(0.5), TX(1424), Value(0.8)}; invoke(t217157, NM(183), SITE(136398), t217158, uint32_t(4)); }); });
(void)({ const Value t217160 = P14_89110; ({ const Value t217161[] = {({ const Value t217162[] = {TX(13103)}; call(G.half2_3782, undefined, t217162, uint32_t(1)); }), Value(59.0), Value(67.2), listed({listed({Value(0.0), TX(1416), Value(0.3)}), listed({Value(0.6), TX(1355), Value(0.28)}), listed({Value(1.0), TX(1355), Value(0.1)})})}; invoke(t217160, NM(236), SITE(136399), t217161, uint32_t(4)); }); });
(void)({ const Value t217163 = P14_89110; ({ const Value t217164[] = {({ const Value t217165[] = {TX(13104)}; call(G.arch2_3783, undefined, t217165, uint32_t(1)); }), Value(0.55), TX(2505), Value(0.8)}; invoke(t217163, NM(183), SITE(136400), t217164, uint32_t(4)); }); });
(void)({ const Value t217166 = P14_89110; ({ const Value t217167[] = {({ const Value t217168[] = {TX(13105)}; call(G.half2_3782, undefined, t217168, uint32_t(1)); }), Value(51.0), Value(58.6), listed({listed({Value(0.0), TX(1355), Value(0.0)}), listed({Value(0.7), TX(1355), Value(0.42)}), listed({Value(1.0), TX(1355), Value(0.7)})})}; invoke(t217166, NM(236), SITE(136401), t217167, uint32_t(4)); }); });
(void)({ const Value t217169 = P14_89110; ({ const Value t217170[] = {({ const Value t217171[] = {TX(13106)}; call(G.half2_3782, undefined, t217171, uint32_t(1)); }), Value(40.0), Value(50.0), listed({listed({Value(0.0), TX(1766), Value(0.55)}), listed({Value(1.0), TX(1416), Value(0.1)})})}; invoke(t217169, NM(236), SITE(136402), t217170, uint32_t(4)); }); });
(void)({ const Value t217172 = P14_89110; ({ const Value t217173[] = {({ const Value t217174[] = {TX(13107)}; call(G.half2_3782, undefined, t217174, uint32_t(1)); }), TX(1424)}; invoke(t217172, NM(181), SITE(136403), t217173, uint32_t(2)); }); });
(void)({ const Value t217175 = P14_89110; ({ const Value t217176[] = {({ const Value t217177[] = {Value((-38.6)), Value(24.0), Value(77.2), Value(13.0), Value(1.6)}; call(G.box6_3787, undefined, t217177, uint32_t(5)); }), Value(24.0), Value(37.0), listed({listed({Value(0.0), listed({Value(26.0), Value(28.0), Value(30.0)})}), listed({Value(0.7), listed({Value(56.0), Value(60.0), Value(63.0)})}), listed({Value(1.0), listed({Value(30.0), Value(33.0), Value(35.0)})})})}; invoke(t217175, NM(236), SITE(136404), t217176, uint32_t(4)); }); });
(void)({ const Value t217178 = P14_89110; ({ const Value t217179[] = {({ const Value t217180[] = {TX(13108)}; call(G.arch2_3783, undefined, t217180, uint32_t(1)); }), Value(0.5), TX(2505), Value(0.8)}; invoke(t217178, NM(183), SITE(136405), t217179, uint32_t(4)); }); });
(void)({ const Value t217181 = P14_89110; ({ const Value t217182[] = {Value(56.0), Value(28.6), Value(5.8), Value(3.8)}; invoke(t217181, NM(743), SITE(136406), t217182, uint32_t(4)); }); });
(void)({ const Value t217183 = P14_89110; ({ const Value t217184[] = {Value(0.0), Value(47.6), Value(33.0), Value(16.4)}; invoke(t217183, NM(573), SITE(136407), t217184, uint32_t(4)); }); });
(void)({ const Value t217185 = P14_89110; ({ const Value t217186[] = {({ const Value t217187[] = {TX(13109)}; call(G.run4_3785, undefined, t217187, uint32_t(1)); }), Value(0.5), TX(2505), Value(0.6)}; invoke(t217185, NM(1805), SITE(136408), t217186, uint32_t(4)); }); });
return undefined;
}
// function 131595
Value w15352(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value q2_90105 = restArgs(c, 0); 
return ({ const Value t220203 = get(self, NM(554), SITE(137686)); ({ const Value t220204[] = {q2_90105}; invoke(t220203, NM(2), SITE(137687), t220204, uint32_t(1)); }); });
}
// wall4 133667
Value f15545(Value h4_91309, double lo_91310, Value hi_91311, double u0_91312, double u1_91313, double near13_91302, Value X_91296, Value Y_91297, Value x_91294, Value F6_91298, Value R3_91295) { Globals& G = *now_; if (missing(u0_91312)) u0_91312 = 0.0; if (missing(u1_91313)) u1_91313 = 1.0; 
double d1_91314 = f15543(element(h4_91309, 0.0), R3_91295); double d0_91315 = Jmax(near13_91302, f15543(element(h4_91309, 1.0), R3_91295));
if ((d1_91314 <= (d0_91315 + 0.2))) {
return undefined;
}
Value p_91316 = ({ const Value t223230[] = {Value(d0_91315), Value(d1_91314), Value(u0_91312)}; call(G.mix3_223, undefined, t223230, uint32_t(3)); }); Value q2_91317 = ({ const Value t223231[] = {Value(d0_91315), Value(d1_91314), Value(u1_91313)}; call(G.mix3_223, undefined, t223231, uint32_t(3)); }); Value Z6_91318 = ({ Value t223232 = f15544(element(h4_91309, 2.0), R3_91295); add(t223232, Value((num(element(h4_91309, 2.0)) * 6.4))); }); Value x02_91319 = ({ const Value t223233[] = {Z6_91318, p_91316}; call(X_91296, undefined, t223233, uint32_t(2)); }); Value x12_91320 = ({ const Value t223234[] = {Z6_91318, q2_91317}; call(X_91296, undefined, t223234, uint32_t(2)); }); Value y02_91321 = ({ const Value t223235[] = {p_91316}; call(Y_91297, undefined, t223235, uint32_t(1)); }); Value y12_91322 = ({ const Value t223236[] = {q2_91317}; call(Y_91297, undefined, t223236, uint32_t(1)); });
(void)({ const Value t223237 = x_91294; ({ const Value t223238[] = {x02_91319, add(y02_91321, Value(((lo_91310 * num(F6_91298)) / num(p_91316))))}; invoke(t223237, NM(166), SITE(140293), t223238, uint32_t(2)); }); });
(void)({ const Value t223239 = x_91294; ({ const Value t223240[] = {x12_91320, add(y12_91322, Value(((lo_91310 * num(F6_91298)) / num(q2_91317))))}; invoke(t223239, NM(165), SITE(140294), t223240, uint32_t(2)); }); });
(void)({ const Value t223241 = x_91294; ({ const Value t223242[] = {x12_91320, add(y12_91322, Value(((num(hi_91311) * num(F6_91298)) / num(q2_91317))))}; invoke(t223241, NM(165), SITE(140295), t223242, uint32_t(2)); }); });
(void)({ const Value t223243 = x_91294; ({ const Value t223244[] = {x02_91319, add(y02_91321, Value(((num(hi_91311) * num(F6_91298)) / num(p_91316))))}; invoke(t223243, NM(165), SITE(140296), t223244, uint32_t(2)); }); });
(void)({ const Value t223245 = x_91294; invoke(t223245, NM(164), SITE(140297), nullptr, uint32_t(0)); });
return undefined;
}
// stamp 133996
Value w15563(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value K_91365 = c[0]; 
(void)({ const Value t223366 = ({ const Value t223365[] = {get(self, NM(4), SITE(140418))}; call(G.heavenOf_1440, undefined, t223365, uint32_t(1)); }); ({ const Value t223367[] = {K_91365}; invoke(t223366, NM(1188), SITE(140419), t223367, uint32_t(1)); }); });
return K_91365;
}
// sure 134122
Value w15583(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self; Box* _Ahead_91359 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value name_91481 = c[0]; Value f3_91482 = c[1]; 
{ try {
return call(f3_91482, undefined, nullptr, uint32_t(0));
}
 catch (Thrown& t223579) { (void)t223579; Value e_91483 = t223579.v;
Value T4_91484 = ({ const Value t223581 = _Ahead_91359->v; Value t223580 = get(t223581, NM(2340), SITE(140542)); if (!truthy(t223580)) { t223580 = construct(global(NM(396), SITE(140544)), nullptr, uint32_t(0)); set(t223581, NM(2340), t223580, SITE(140543)); } t223580; }); Value k_91485 = ({ Value t223582 = add(name_91481, TX(2765)); add(t223582, get(e_91483, NM(2597), SITE(140545))); }); Value n3_91486 = ({ const Value t223585 = ({ const Value t223583 = T4_91484; ({ const Value t223584[] = {k_91485}; invoke(t223583, NM(176), SITE(140546), t223584, uint32_t(1)); }); }); truthy(t223585) ? t223585 : Value(0.0); });
(void)({ const Value t223586 = T4_91484; ({ const Value t223587[] = {k_91485, add(n3_91486, Value(1.0))}; invoke(t223586, NM(179), SITE(140547), t223587, uint32_t(2)); }); });
if (!truthy(n3_91486)) {
(void)({ const Value t223588 = global(NM(2281), SITE(140548)); ({ const Value t223589[] = {TX(4859), k_91485, ({ const Value t223595 = ({ const Value t223593 = ({ const Value t223591 = ({ const Value t223590 = get(e_91483, NM(1492), SITE(140549)); truthy(t223590) ? t223590 : TX(2); }); ({ const Value t223592[] = {TX(1864)}; invoke(t223591, NM(20), SITE(140550), t223592, uint32_t(1)); }); }); ({ const Value t223594[] = {Value(1.0), Value(4.0)}; invoke(t223593, NM(211), SITE(140551), t223594, uint32_t(2)); }); }); ({ const Value t223596[] = {TX(197)}; invoke(t223595, NM(17), SITE(140552), t223596, uint32_t(1)); }); })}; invoke(t223588, NM(36), SITE(140553), t223589, uint32_t(3)); }); });
}
return null;
} }
}
// of3 134755
Value f15642(Value q2_91858, Value e_91842) { Globals& G = *now_; 
Value f3_91859 = f15639(q2_91858); Value M7_91860 = ({ const Value t224912[] = {get(q2_91858, NM(95), SITE(141837)), get(q2_91858, NM(169), SITE(141838)), get(q2_91858, NM(544), SITE(141839))}; call(G.turnOf2_3624, undefined, t224912, uint32_t(3)); });
return listed({listed({Value(({ double t224917 = ({ double t224916 = ({ Value t224914 = get(q2_91858, NM(7), SITE(141840)); (num(t224914) - ({ Value t224913 = element(M7_91860, 8.0); (num(t224913) * num(get(f3_91859, NM(108), SITE(141841)))); })); }); (t224916 + ({ Value t224915 = element(M7_91860, 4.0); (num(t224915) * num(get(f3_91859, NM(8), SITE(141842)))); })); }); (t224917 - num(element(e_91842, 0.0))); })), Value(({ double t224922 = ({ double t224921 = ({ Value t224919 = get(q2_91858, NM(8), SITE(141843)); (num(t224919) - ({ Value t224918 = element(M7_91860, 9.0); (num(t224918) * num(get(f3_91859, NM(108), SITE(141844)))); })); }); (t224921 + ({ Value t224920 = element(M7_91860, 5.0); (num(t224920) * num(get(f3_91859, NM(8), SITE(141845)))); })); }); (t224922 - num(element(e_91842, 1.0))); })), Value(({ double t224927 = ({ double t224926 = ({ Value t224924 = get(q2_91858, NM(108), SITE(141846)); (num(t224924) - ({ Value t224923 = element(M7_91860, 10.0); (num(t224923) * num(get(f3_91859, NM(108), SITE(141847)))); })); }); (t224926 + ({ Value t224925 = element(M7_91860, 6.0); (num(t224925) * num(get(f3_91859, NM(8), SITE(141848)))); })); }); (t224927 - num(element(e_91842, 2.0))); })), get(f3_91859, NM(7), SITE(141849))}), listed({Value(std::sin(num(get(q2_91858, NM(95), SITE(141850))))), Value((-num(element(M7_91860, 9.0)))), Value((-std::cos(num(get(q2_91858, NM(95), SITE(141851))))))})});
}
// d 134931
Value w15665(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_91994 = c[0]; Value t225158 = c[1]; if (t225158.undef()) t225158 = Value(true); Value shut3_91995 = t225158; Value t225159 = c[2]; if (t225159.undef()) t225159 = Value(0.0); Value o_91996 = t225159; 
return ({ const Value t225160 = self; ({ const Value t225161[] = {({ const Value t225163 = (equal(Value(kindOf(t_91994)), TX(100)) ? ({ const Value t225162[] = {t_91994}; call(G.list3_4126, undefined, t225162, uint32_t(1)); }) : t_91994); ({ const Value t225164[] = {Value(function(w15666, "", 1, {o_91996, self}, 2))}; invoke(t225163, NM(16), SITE(141979), t225164, uint32_t(1)); }); }), shut3_91995}; invoke(t225160, NM(221), SITE(141980), t225161, uint32_t(2)); }); });
}
// function 134977
Value w15678(const Call& c) { (void)c;   const Value uf_92055 = c.fn->held_()[0];  const Value t225252 = listOf(c[0]); Value u_92063 = element(t225252, 0.0); 
return Value(less(u_92063, uf_92055, 1));
}
// door 135173
Value w15709(const Call& c) { Globals& G = *now_; (void)c;     Value D9_92223 = c[0]; 
(void)({ const Value t225620 = D9_92223; ({ const Value t225621[] = {TX(13462), Value(0.4), TX(1424), Value(0.7)}; invoke(t225620, NM(183), SITE(142240), t225621, uint32_t(4)); }); });
(void)({ const Value t225622 = D9_92223; ({ const Value t225623[] = {({ const Value t225624 = D9_92223; ({ const Value t225625[] = {Value(14.0), Value(8.4), Value(27.0), Value(14.4), Value(2.9)}; invoke(t225624, NM(82), SITE(142241), t225625, uint32_t(5)); }); }), TX(1424)}; invoke(t225622, NM(181), SITE(142242), t225623, uint32_t(2)); }); });
(void)({ const Value t225626 = D9_92223; ({ const Value t225627[] = {({ const Value t225628 = D9_92223; ({ const Value t225629[] = {Value(14.0), Value(8.4), Value(27.0), Value(14.4), Value(2.9)}; invoke(t225628, NM(82), SITE(142243), t225629, uint32_t(5)); }); }), Value(0.35), listed({Value(96.0), Value(100.0), Value(103.0)}), Value(0.6)}; invoke(t225626, NM(47), SITE(142244), t225627, uint32_t(4)); }); });
(void)({ const Value t225630 = D9_92223; ({ const Value t225631[] = {({ const Value t225632 = D9_92223; ({ const Value t225633[] = {Value(15.6), Value(9.8), Value(23.0), Value(12.8), Value(1.4)}; invoke(t225632, NM(82), SITE(142245), t225633, uint32_t(5)); }); }), TX(1423), Value(0.85), Value(1.2)}; invoke(t225630, NM(181), SITE(142246), t225631, uint32_t(4)); }); });
(void)({ const Value t225634 = D9_92223; ({ const Value t225635[] = {({ const Value t225636 = D9_92223; ({ const Value t225637[] = {Value(23.8), Value(10.4), Value(25.8), Value(12.6), Value(0.6)}; invoke(t225636, NM(82), SITE(142247), t225637, uint32_t(5)); }); }), TX(45), Value(0.8), Value(1.2)}; invoke(t225634, NM(181), SITE(142248), t225635, uint32_t(4)); }); });
(void)({ const Value t225638 = D9_92223; ({ const Value t225639[] = {TX(13463), Value(2.8), listed({Value(18.0), Value(20.0), Value(21.0)}), Value(1.0), Value(5.0)}; invoke(t225638, NM(183), SITE(142249), t225639, uint32_t(5)); }); });
(void)({ const Value t225640 = D9_92223; ({ const Value t225641[] = {TX(13464), Value(0.5), listed({Value(104.0), Value(108.0), Value(111.0)}), Value(0.7), Value(5.0)}; invoke(t225640, NM(183), SITE(142250), t225641, uint32_t(5)); }); });
(void)({ const Value t225642 = D9_92223; ({ const Value t225643[] = {TX(13465), Value(0.4), TX(1424), Value(0.7)}; invoke(t225642, NM(47), SITE(142251), t225643, uint32_t(4)); }); });
(void)({ const Value t225644[] = {D9_92223, Value(2.4), Value(31.0), Value(6.0)}; call(G.speaker_4130, undefined, t225644, uint32_t(4)); });
return undefined;
}
// door 135466
Value w15724(const Call& c) { Globals& G = *now_; (void)c;     Value D9_92266 = c[0]; 
Value L3_92267 = TX(13514);
(void)({ const Value t225969 = D9_92266; ({ const Value t225970[] = {L3_92267, listed({Value(122.0), Value(121.0), Value(116.0)})}; invoke(t225969, NM(181), SITE(142405), t225970, uint32_t(2)); }); });
(void)({ const Value t225971 = D9_92266; ({ const Value t225972[] = {L3_92267, listed({listed({Value(0.0), TX(1424), Value(0.72)}), listed({Value(0.6), TX(1424), Value(0.4)}), listed({Value(1.0), TX(1424), Value(0.05)})})}; invoke(t225971, NM(236), SITE(142406), t225972, uint32_t(2)); }); });
(void)({ const Value t225973 = D9_92266; ({ const Value t225974[] = {TX(13515), Value(0.5), TX(1424), Value(0.8)}; invoke(t225973, NM(183), SITE(142407), t225974, uint32_t(4)); }); });
(void)({ const Value t225975 = D9_92266; ({ const Value t225976[] = {TX(13516), Value(0.45), TX(1424), Value(0.7)}; invoke(t225975, NM(183), SITE(142408), t225976, uint32_t(4)); }); });
Value I2_92268 = TX(13517);
(void)({ const Value t225977 = D9_92266; ({ const Value t225978[] = {I2_92268, listed({Value(74.0), Value(78.0), Value(84.0)})}; invoke(t225977, NM(181), SITE(142409), t225978, uint32_t(2)); }); });
(void)({ const Value t225979 = D9_92266; ({ const Value t225980[] = {I2_92268, listed({listed({Value(0.0), TX(1424), Value(0.45)}), listed({Value(1.0), TX(1424), Value(0.06)})})}; invoke(t225979, NM(236), SITE(142410), t225980, uint32_t(2)); }); });
(void)({ const Value t225981 = D9_92266; ({ const Value t225982[] = {I2_92268, Value(0.4), TX(1424), Value(0.7)}; invoke(t225981, NM(47), SITE(142411), t225982, uint32_t(4)); }); });
(void)({ const Value t225983[] = {D9_92266, Value(5.0), Value(8.6), listed({Value(120.0), Value(126.0), Value(130.0)})}; call(G.opener_4135, undefined, t225983, uint32_t(4)); });
(void)({ const Value t225984 = D9_92266; ({ const Value t225985[] = {({ const Value t225986 = D9_92266; ({ const Value t225987[] = {Value(17.0), Value(11.0), Value(1.3)}; invoke(t225986, NM(15), SITE(142412), t225987, uint32_t(3)); }); }), TX(1424)}; invoke(t225984, NM(181), SITE(142413), t225985, uint32_t(2)); }); });
(void)({ const Value t225988 = D9_92266; ({ const Value t225989[] = {({ const Value t225990 = D9_92266; ({ const Value t225991[] = {Value(17.0), Value(11.0), Value(1.3)}; invoke(t225990, NM(15), SITE(142414), t225991, uint32_t(3)); }); }), Value(0.3), TX(2532), Value(0.8)}; invoke(t225988, NM(47), SITE(142415), t225989, uint32_t(4)); }); });
(void)({ const Value t225992 = D9_92266; ({ const Value t225993[] = {TX(13518), listed({Value(30.0), Value(33.0), Value(38.0)}), Value(1.0), Value(5.0)}; invoke(t225992, NM(181), SITE(142416), t225993, uint32_t(4)); }); });
(void)({ const Value t225994 = D9_92266; ({ const Value t225995[] = {TX(13519), Value(0.6), listed({Value(104.0), Value(112.0), Value(124.0)}), Value(0.6), Value(5.0)}; invoke(t225994, NM(183), SITE(142417), t225995, uint32_t(5)); }); });
(void)({ const Value t225996[] = {D9_92266, Value(8.0), Value(34.0), Value(6.6), listed({Value(48.0), Value(48.0), Value(46.0)})}; call(G.speaker2_4134, undefined, t225996, uint32_t(5)); });
return undefined;
}
// door 135771
Value w15741(const Call& c) { (void)c;     Value D9_92312 = c[0]; Value P14_92313 = c[1]; Value far7_92314 = c[2]; 
if (truthy(far7_92314)) {
return undefined;
}
(void)({ const Value t226320 = D9_92312; ({ const Value t226321[] = {TX(13492), Value(0.5), TX(1424), Value(0.75)}; invoke(t226320, NM(183), SITE(142569), t226321, uint32_t(4)); }); });
(void)({ const Value t226322 = D9_92312; ({ const Value t226323[] = {({ const Value t226324 = D9_92312; ({ const Value t226325[] = {Value(9.0), Value(15.0), Value(6.4)}; invoke(t226324, NM(15), SITE(142570), t226325, uint32_t(3)); }); }), listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t226322, NM(181), SITE(142571), t226323, uint32_t(2)); }); });
(void)({ const Value t226326 = D9_92312; ({ const Value t226327[] = {({ const Value t226328 = D9_92312; ({ const Value t226329[] = {Value(9.0), Value(15.0), Value(6.4)}; invoke(t226328, NM(15), SITE(142572), t226329, uint32_t(3)); }); }), Value(0.5), listed({Value(84.0), Value(89.0), Value(93.0)}), Value(0.6)}; invoke(t226326, NM(47), SITE(142573), t226327, uint32_t(4)); }); });
(void)({ const Value t226330 = D9_92312; ({ const Value t226331[] = {({ const Value t226332 = D9_92312; ({ const Value t226333[] = {Value(9.0), Value(15.0), Value(4.6)}; invoke(t226332, NM(15), SITE(142574), t226333, uint32_t(3)); }); }), Value(0.3), TX(1424), Value(0.8)}; invoke(t226330, NM(47), SITE(142575), t226331, uint32_t(4)); }); });
(void)({ const Value t226334 = D9_92312; ({ const Value t226335[] = {({ const Value t226336 = D9_92312; ({ const Value t226337[] = {Value(4.0), Value(24.0), Value(14.0), Value(29.0), Value(2.0)}; invoke(t226336, NM(82), SITE(142576), t226337, uint32_t(5)); }); }), TX(1424)}; invoke(t226334, NM(181), SITE(142577), t226335, uint32_t(2)); }); });
(void)({ const Value t226338 = D9_92312; ({ const Value t226339[] = {({ const Value t226340 = D9_92312; ({ const Value t226341[] = {Value(6.0), Value(25.0), Value(13.0), Value(27.0), Value(1.0)}; invoke(t226340, NM(82), SITE(142578), t226341, uint32_t(5)); }); }), listed({Value(110.0), Value(116.0), Value(120.0)}), Value(0.9), Value(1.0)}; invoke(t226338, NM(181), SITE(142579), t226339, uint32_t(4)); }); });
(void)({ const Value t226342 = D9_92312; ({ const Value t226343[] = {TX(13579), listed({Value(46.0), Value(49.0), Value(52.0)}), Value(1.0), Value(4.0)}; invoke(t226342, NM(181), SITE(142580), t226343, uint32_t(4)); }); });
(void)({ const Value t226344 = D9_92312; ({ const Value t226345[] = {TX(13580), Value(0.5), listed({Value(112.0), Value(117.0), Value(121.0)}), Value(0.5), Value(4.0)}; invoke(t226344, NM(183), SITE(142581), t226345, uint32_t(5)); }); });
return undefined;
}
// clamp16 137164
Value w15859(const Call& c) { (void)c;     Value x_92796 = c[0]; Value t228189 = c[1]; if (t228189.undef()) t228189 = Value(0.0); Value a2_92797 = t228189; Value t228190 = c[2]; if (t228190.undef()) t228190 = Value(1.0); Value b_92798 = t228190; 
return (less(x_92796, a2_92797, 0) ? a2_92797 : (less(x_92796, b_92798, 1) ? b_92798 : x_92796));
}
// noise2 137389
Value w15868(const Call& c) { Globals& G = *now_; (void)c;     Value u_92807 = c[0]; Value s2_92808 = c[1]; 
double i_92809 = std::floor(num(u_92807)); double f3_92810 = (num(u_92807) - i_92809); Value a2_92811 = ({ const Value t228203[] = {add(Value((i_92809 * 7919.0)), s2_92808)}; call(G.grain_4194, undefined, t228203, uint32_t(1)); }); Value b_92812 = ({ const Value t228204[] = {add(Value(((i_92809 + 1.0) * 7919.0)), s2_92808)}; call(G.grain_4194, undefined, t228204, uint32_t(1)); });
return add(a2_92811, Value(((((num(b_92812) - num(a2_92811)) * f3_92810) * f3_92810) * (3.0 - (2.0 * f3_92810)))));
}
// settles 138603
Value w15968(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value kmh_93227 = c[0]; Value h4_93228 = c[1]; 
return Value((((less(h4_93228, Value(0.35), 1) && (std::sin(((num(kmh_93227) * 1.1) + 1.0)) > (-0.35))) && !truthy(({ const Value t229247 = listed({TX(1226), TX(3888), TX(8796)}); ({ const Value t229248[] = {get(self, NM(56), SITE(144627))}; invoke(t229247, NM(277), SITE(144628), t229248, uint32_t(1)); }); }))) ? ((1.65 + (0.65 * std::sin((num(kmh_93227) * 1.7)))) + (0.2 * Jmin(1.0, num(h4_93228)))) : (-1.0)));
}
// panelled 139723
Value w16029(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_93786 = c[0]; Value ox_93787 = c[1]; Value y_93788 = c[2]; Value k_93789 = c[3]; 
Value q2_93790 = get(self, NM(851), SITE(146293)); Value up6_93791 = get(q2_93790, NM(635), SITE(146294)); double a2_93792 = ({ double t231217 = ({ Value t231216 = get(self, NM(3428), SITE(146295)); (num(t231216) * (truthy(up6_93791) ? 58.0 : 64.0)); }); (t231217 * G.D5_4202); }); double C1_93793 = std::cos(a2_93792); double S110_93794 = std::sin(a2_93792); Value hx7_93795 = add(ox_93787, Value((num(get(q2_93790, NM(1828), SITE(146296))) * num(k_93789)))); double hy2_93796 = (num(y_93788) - ((truthy(up6_93791) ? (num(get(q2_93790, NM(655), SITE(146297))) - 0.12) : (num(({ Value t231218 = get(q2_93790, NM(528), SITE(146298)); add(t231218, get(q2_93790, NM(655), SITE(146299))); })) / 2.0)) * num(k_93789))); double g_93797 = (1.0 + (0.05 * S110_93794));
Box* m3_93798 = box(undefined);
if (truthy(up6_93791)) {
{
double s2_93804 = (0.82 + (0.18 * C1_93793));
(void)(m3_93798->v = listed({Value((C1_93793 * s2_93804)), Value((S110_93794 * s2_93804)), Value((-S110_93794)), Value(C1_93793), Value(0.0), Value(0.0)}));
}
} else {
(void)(m3_93798->v = listed({Value(C1_93793), Value(0.0), Value(0.0), Value(g_93797), Value(0.0), Value(0.0)}));
}
(void)({ Value t231221 = m3_93798->v; ({ const double t231220 = ({ double t231219 = (num(hx7_93795) - (num(element(m3_93798->v, 0.0)) * num(hx7_93795))); (t231219 - (num(element(m3_93798->v, 2.0)) * hy2_93796)); }); put(t231221, Value(4.0), Value(t231220)); t231220; }); });
(void)({ Value t231224 = m3_93798->v; ({ const double t231223 = ({ double t231222 = (hy2_93796 - (num(element(m3_93798->v, 1.0)) * num(hx7_93795))); (t231222 - (num(element(m3_93798->v, 3.0)) * hy2_93796)); }); put(t231224, Value(5.0), Value(t231223)); t231223; }); });
Value T4_93799 = Value(function(w16030, "T4", 1, {ox_93787, k_93789, y_93788, Value(reinterpret_cast<uint64_t>(m3_93798), 0)}, 2)); Value l_93800 = ({ const Value t231225 = get(q2_93790, NM(183), SITE(146300)); ({ const Value t231226[] = {T4_93799}; invoke(t231225, NM(16), SITE(146301), t231226, uint32_t(1)); }); }); Value r_93801 = ({ const Value t231227 = get(q2_93790, NM(126), SITE(146302)); ({ const Value t231228[] = {T4_93799}; invoke(t231227, NM(16), SITE(146303), t231228, uint32_t(1)); }); });
(void)({ const Value t231229 = x_93786; invoke(t231229, NM(31), SITE(146304), nullptr, uint32_t(0)); });
(void)({ const Value t231230 = TX(82); set(x_93786, NM(156), t231230, SITE(146305)); t231230; });
if (less(get(self, NM(945), SITE(146306)), Value(0.0), 1)) {
{
double f3_93810 = Jpow(Jmin(1.0, (num(get(self, NM(945), SITE(146307))) / 0.5)), 2.0); double z_93811 = (1.0 - (0.86 * f3_93810));
(void)({ const Value t231231 = x_93786; ({ const Value t231232[] = {Value((((-0.12) * f3_93810) * num(k_93789))), Value(({ double t231233 = (num(add(y_93788, Value((0.03 * num(k_93789))))) * (1.0 - z_93811)); (t231233 + (((num(get(q2_93790, NM(528), SITE(146308))) * num(k_93789)) * f3_93810) * z_93811)); }))}; invoke(t231231, NM(180), SITE(146309), t231232, uint32_t(2)); }); });
(void)({ const Value t231234 = x_93786; ({ const Value t231235[] = {Value(1.0), Value(z_93811)}; invoke(t231234, NM(155), SITE(146310), t231235, uint32_t(2)); }); });
}
}
if ((!truthy(up6_93791) && (S110_93794 > 0.1))) {
{
Value n3_93812 = ({ const Value t231236 = get(q2_93790, NM(183), SITE(146311)); ({ const Value t231237[] = {Value(function(w16032, "", 1, {q2_93790}, 2))}; invoke(t231236, NM(500), SITE(146312), t231237, uint32_t(1)); }); }); Value e_93813 = (less(n3_93812, Value(0.0), 0) ? lengthOf(l_93800, SITE(146313)) : n3_93812); double w_93814 = ((0.12 * S110_93794) * num(k_93789)); double f3_93815 = ((0.045 * S110_93794) * num(k_93789));
(void)({ const Value t231238 = x_93786; invoke(t231238, NM(159), SITE(146314), nullptr, uint32_t(0)); });
{ double i_93821 = 0.0;
for (; less(Value(i_93821), e_93813, 0); (i_93821 = (i_93821 + 1.0))) {
(void)({ const Value t231240 = x_93786; ({ const Value t231241[] = {element(element(l_93800, i_93821), 0.0), element(element(l_93800, i_93821), 1.0)}; invoke(t231240, NM(165), SITE(146315), t231241, uint32_t(2)); }); });
} }
{ Value i_93822 = e_93813;
for (; truthy(({ const double t231243 = num(i_93822); i_93822 = Value((t231243 - 1.0)); t231243; })); ) {
(void)({ const Value t231244 = x_93786; ({ const Value t231245[] = {Value((num(element(element(l_93800, i_93822), 0.0)) - w_93814)), element(element(l_93800, i_93822), 1.0)}; invoke(t231244, NM(165), SITE(146316), t231245, uint32_t(2)); }); });
} }
(void)({ const Value t231246 = x_93786; invoke(t231246, NM(164), SITE(146317), nullptr, uint32_t(0)); });
(void)({ const Value t231248 = ({ const Value t231247 = get(self, NM(1021), SITE(146318)); truthy(t231247) ? t231247 : G.FILL2_4204; }); set(x_93786, NM(25), t231248, SITE(146319)); t231248; });
(void)({ const Value t231249 = x_93786; invoke(t231249, NM(161), SITE(146320), nullptr, uint32_t(0)); });
(void)({ const Value t231250 = TX(13751); set(x_93786, NM(25), t231250, SITE(146321)); t231250; });
(void)({ const Value t231251 = x_93786; invoke(t231251, NM(161), SITE(146322), nullptr, uint32_t(0)); });
(void)({ const Value t231253 = ({ const Value t231252 = self; invoke(t231252, NM(484), SITE(146323), nullptr, uint32_t(0)); }); set(x_93786, NM(158), t231253, SITE(146324)); t231253; });
(void)({ const double t231254 = 1.0; set(x_93786, NM(162), Value(t231254), SITE(146325)); t231254; });
(void)({ const Value t231255 = x_93786; invoke(t231255, NM(163), SITE(146326), nullptr, uint32_t(0)); });
if (less(e_93813, lengthOf(l_93800, SITE(146327)), 0)) {
{
(void)({ const Value t231256 = x_93786; invoke(t231256, NM(159), SITE(146328), nullptr, uint32_t(0)); });
{ double i_93823 = (num(e_93813) - 1.0);
for (; ({ double t231258 = i_93823; less(Value(t231258), lengthOf(l_93800, SITE(146329)), 0); }); (i_93823 = (i_93823 + 1.0))) {
(void)({ const Value t231259 = x_93786; ({ const Value t231260[] = {element(element(l_93800, i_93823), 0.0), element(element(l_93800, i_93823), 1.0)}; invoke(t231259, NM(165), SITE(146330), t231260, uint32_t(2)); }); });
} }
{ Value i_93824 = lengthOf(l_93800, SITE(146331));
for (; ({ double t231263 = ({ const double t231262 = num(i_93824); i_93824 = Value((t231262 - 1.0)); t231262; }); (t231263 > (num(e_93813) - 1.0)); }); ) {
(void)({ const Value t231264 = x_93786; ({ const Value t231265[] = {Value((num(element(element(l_93800, i_93824), 0.0)) - f3_93815)), element(element(l_93800, i_93824), 1.0)}; invoke(t231264, NM(165), SITE(146332), t231265, uint32_t(2)); }); });
} }
(void)({ const Value t231266 = x_93786; invoke(t231266, NM(164), SITE(146333), nullptr, uint32_t(0)); });
(void)({ const Value t231267 = TX(2629); set(x_93786, NM(25), t231267, SITE(146334)); t231267; });
(void)({ const Value t231268 = x_93786; invoke(t231268, NM(161), SITE(146335), nullptr, uint32_t(0)); });
(void)({ const Value t231269 = x_93786; invoke(t231269, NM(163), SITE(146336), nullptr, uint32_t(0)); });
}
}
Value lh_93816 = ({ const Value t231270[] = {get(q2_93790, NM(528), SITE(146337)), get(q2_93790, NM(655), SITE(146338)), Value(0.58)}; call(G.mix13_4207, undefined, t231270, uint32_t(3)); }); double li_93817 = Jmax(1.0, num(({ const Value t231271 = get(q2_93790, NM(183), SITE(146339)); ({ const Value t231272[] = {Value(function(w16033, "", 1, {lh_93816}, 2))}; invoke(t231271, NM(500), SITE(146340), t231272, uint32_t(1)); }); }))); Value lu_93818 = ({ const Value t231273[] = {Value(({ double t231276 = (num(lh_93816) - num(element(element(get(q2_93790, NM(183), SITE(146341)), (li_93817 - 1.0)), 1.0))); (t231276 / ({ const double t231275 = ({ Value t231274 = element(element(get(q2_93790, NM(183), SITE(146342)), li_93817), 1.0); (num(t231274) - num(element(element(get(q2_93790, NM(183), SITE(146343)), (li_93817 - 1.0)), 1.0))); }); truthy(t231275) ? t231275 : 1.0; })); }))}; call(G.clamp18_4206, undefined, t231273, uint32_t(1)); }); Value s2_93819 = listed({({ const Value t231277[] = {element(element(l_93800, (li_93817 - 1.0)), 0.0), element(element(l_93800, li_93817), 0.0), lu_93818}; call(G.mix13_4207, undefined, t231277, uint32_t(3)); }), ({ const Value t231278[] = {element(element(l_93800, (li_93817 - 1.0)), 1.0), element(element(l_93800, li_93817), 1.0), lu_93818}; call(G.mix13_4207, undefined, t231278, uint32_t(3)); })});
(void)({ const Value t231279 = TX(13752); set(x_93786, NM(25), t231279, SITE(146344)); t231279; });
(void)({ const Value t231280 = x_93786; ({ const Value t231281[] = {Value((num(element(s2_93819, 0.0)) - (w_93814 * 0.68))), Value(({ Value t231282 = element(s2_93819, 1.0); (num(t231282) - (0.045 * num(k_93789))); })), Value((w_93814 * 0.36)), Value((0.09 * num(k_93789)))}; invoke(t231280, NM(44), SITE(146345), t231281, uint32_t(4)); }); });
}
}
(void)({ const Value t231283 = x_93786; invoke(t231283, NM(31), SITE(146346), nullptr, uint32_t(0)); });
(void)f16031(x_93786, l_93800, r_93801);
(void)({ const Value t231284 = x_93786; invoke(t231284, NM(290), SITE(146347), nullptr, uint32_t(0)); });
(void)({ const Value t231285 = x_93786; ({ Arr* t231286 = array(1); spread(t231286, m3_93798->v); const Value t231286r = invoke(t231285, NM(1499), SITE(146348), t231286->a, uint32_t(t231286->n)); keep(t231286); t231286r; }); });
Value o_93803 = ({ Obj* t231287 = object(3); copyInto(t231287, get(self, NM(2306), SITE(146349))); t231287->put(NM(1102), Value(false)); t231287->put(NM(1087), Value(0.0)); Value{t231287}; });
(void)f1633(x_93786, get(self, NM(110), SITE(146350)), ox_93787, y_93788, k_93789, o_93803);
(void)({ const Value t231288 = x_93786; invoke(t231288, NM(38), SITE(146351), nullptr, uint32_t(0)); });
(void)f16031(x_93786, l_93800, r_93801);
(void)({ const Value t231289 = glue({TX(13753), Value((0.2 * S110_93794)), TX(21)}); set(x_93786, NM(25), t231289, SITE(146352)); t231289; });
(void)({ const Value t231290 = x_93786; invoke(t231290, NM(161), SITE(146353), nullptr, uint32_t(0)); });
(void)({ const Value t231292 = ({ const Value t231291 = self; invoke(t231291, NM(484), SITE(146354), nullptr, uint32_t(0)); }); set(x_93786, NM(158), t231292, SITE(146355)); t231292; });
(void)({ const double t231293 = 1.2; set(x_93786, NM(162), Value(t231293), SITE(146356)); t231293; });
(void)({ const Value t231294 = x_93786; invoke(t231294, NM(163), SITE(146357), nullptr, uint32_t(0)); });
(void)({ const Value t231295 = x_93786; invoke(t231295, NM(38), SITE(146358), nullptr, uint32_t(0)); });
return undefined;
}
// at14 139881
Value w16047(const Call& c) { (void)c;   Box* c2_93888 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const double ux_93893 = num(c.fn->held_()[1]); const double uy_93894 = num(c.fn->held_()[2]); const Value ox_93869 = c.fn->held_()[3]; const Value k_93871 = c.fn->held_()[4]; const Value y_93870 = c.fn->held_()[5];  Value u_93903 = c[0]; Value v_93904 = c[1]; 
return listed({f16045(({ Value t231439 = ({ Value t231438 = element(c2_93888->v, 0.0); add(t231438, Value((ux_93893 * num(u_93903)))); }); add(t231439, Value((uy_93894 * num(v_93904)))); }), ox_93869, k_93871), Value(f16046(Value(({ Value t231441 = ({ Value t231440 = element(c2_93888->v, 1.0); add(t231440, Value((uy_93894 * num(u_93903)))); }); (num(t231441) - (ux_93893 * num(v_93904))); })), y_93870, k_93871))});
}
// hex11 140227
Value w16071(const Call& c) { (void)c;     Value s2_94044 = c[0]; 
Value q2_94045 = ({ const Value t231902 = regex(TX(13380), "i"); ({ const Value t231903[] = {({ const Value t231904 = s2_94044; truthy(t231904) ? t231904 : TX(2); })}; invoke(t231902, NM(229), SITE(146826), t231903, uint32_t(1)); }); });
return (truthy(q2_94045) ? ({ const Value t231905 = listed({Value(0.0), Value(2.0), Value(4.0)}); ({ const Value t231906[] = {Value(function(w16072, "", 1, {q2_94045}, 2))}; invoke(t231905, NM(16), SITE(146827), t231906, uint32_t(1)); }); }) : listed({Value(138.0), Value(144.0), Value(148.0)}));
}
// thrown 140567
Value w16090(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_94240 = c[0]; Value e_94241 = c[1]; Value X_94242 = c[2]; 
Value a2_94243 = ({ Value t232454; t232454 = ({ const Value t232455 = get(self, NM(509), SITE(147366)); if (t232455.none()) goto L232453; get(t232455, NM(1659), SITE(147367)); }); L232453: t232454; }); Value s2_94244 = ({ Value t232457; t232457 = ({ const Value t232458 = a2_94243; if (t232458.none()) goto L232456; get(t232458, NM(77), SITE(147368)); }); L232456: t232457; });
if ((!truthy(s2_94244) || !equal(get(self, NM(56), SITE(147369)), TX(2633)))) {
return o_94240;
}
Value n3_94245 = ({ const Value t232459[] = {Value((num(get(self, NM(122), SITE(147370))) / 0.08))}; call(G.clamp19_4282, undefined, t232459, uint32_t(1)); }); Value lean5_94246 = element(s2_94244, 1.0); Value y_94247 = add(({ Value t232461 = element(s2_94244, 0.0); add(t232461, ({ const Value t232460 = get(a2_94243, NM(8), SITE(147371)); truthy(t232460) ? t232460 : Value(0.0); })); }), Value((std::cos(num(lean5_94246)) * 0.62))); double x_94248 = ((({ Value t232463 = get(a2_94243, NM(7), SITE(147372)); Jmin(num(t232463), num(({ const Value t232462 = self; invoke(t232462, NM(944), SITE(147373), nullptr, uint32_t(0)); }))); }) - num(X_94242)) + (std::sin(num(lean5_94246)) * 0.3));
(void)({ const Value t232465 = ({ const Value t232464[] = {get(o_94240, NM(181), SITE(147374)), Value((x_94248 - num(element(e_94241, 2.0)))), n3_94245}; call(G.mix14_4283, undefined, t232464, uint32_t(3)); }); set(o_94240, NM(181), t232465, SITE(147375)); t232465; });
(void)({ const Value t232467 = ({ const Value t232466[] = {get(o_94240, NM(853), SITE(147376)), Value((Jmax(0.35, num(y_94247)) - num(element(e_94241, 1.0)))), n3_94245}; call(G.mix14_4283, undefined, t232466, uint32_t(3)); }); set(o_94240, NM(853), t232467, SITE(147377)); t232467; });
(void)({ const Value t232468 = o_94240; const Value t232470 = get(t232468, NM(126), SITE(147378)); const double t232471 = (num(t232470) * (1.0 - num(n3_94245))); set(t232468, NM(126), Value(t232471), SITE(147379)); t232471; });
(void)({ const double t232474 = (num(({ const Value t232472[] = {Value(({ double t232473 = ((-(num(lean5_94246) - 0.2)) * 0.6); (t232473 - (Jmax(0.0, num(element(s2_94244, 2.0))) * 0.3)); })), Value((-1.0)), Value(0.5)}; call(G.clamp19_4282, undefined, t232472, uint32_t(3)); })) * num(n3_94245)); set(o_94240, NM(169), Value(t232474), SITE(147380)); t232474; });
(void)({ const double t232477 = ({ double t232476 = (num(element(get(self, NM(106), SITE(147381)), 2.0)) * 0.22); (t232476 * num(({ const Value t232475[] = {Value((num(get(self, NM(122), SITE(147382))) / 0.5))}; call(G.ease10_4284, undefined, t232475, uint32_t(1)); }))); }); set(o_94240, NM(544), Value(t232477), SITE(147383)); t232477; });
(void)({ const double t232480 = ({ double t232479 = (num(element(get(self, NM(106), SITE(147384)), 1.0)) * 0.18); (t232479 * num(({ const Value t232478[] = {Value((num(get(self, NM(122), SITE(147385))) / 0.6))}; call(G.ease10_4284, undefined, t232478, uint32_t(1)); }))); }); set(o_94240, NM(602), Value(t232480), SITE(147386)); t232480; });
(void)({ const Value t232481 = n3_94245; set(o_94240, NM(928), t232481, SITE(147387)); t232481; });
return o_94240;
}
// function 141160
Value w16152(const Call& c) { (void)c;   const Value h4_94609 = c.fn->held_()[0];  Value n3_94611 = c[0]; 
return ({ const Value t233346[] = {({ const Value t233347 = h4_94609; ({ const Value t233348[] = {n3_94611, add(n3_94611, Value(2.0))}; invoke(t233347, NM(211), SITE(148231), t233348, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(1106), SITE(148230)), undefined, t233346, uint32_t(2)); });
}
// constructor 141220
Value w16157(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value el2_94637 = c[0]; 
(void)({ const Value t233355 = ({ const Value t233354[] = {el2_94637}; construct(G.Surface_48, t233354, uint32_t(1)); }); set(self, NM(77), t233355, SITE(148236)); t233355; });
(void)({ Value t233358 = get(self, NM(77), SITE(148237)); ({ const Value t233357 = ({ const Value t233356[] = {Value(3.0), Value(1.4), Value(2.2)}; construct(G.Pace_38, t233356, uint32_t(3)); }); set(t233358, NM(480), t233357, SITE(148238)); t233357; }); });
(void)({ const Value t233359 = construct(G.Scene3_4281, nullptr, uint32_t(0)); set(self, NM(1989), t233359, SITE(148239)); t233359; });
(void)({ const Value t233360 = construct(G.Motion_285, nullptr, uint32_t(0)); set(self, NM(1339), t233360, SITE(148240)); t233360; });
(void)({ const double t233361 = 0.0; set(self, NM(2217), Value(t233361), SITE(148241)); t233361; });
(void)({ const double t233362 = 0.0; set(self, NM(539), Value(t233362), SITE(148242)); t233362; });
(void)({ const Value t233363 = construct(G.Helper_3455, nullptr, uint32_t(0)); set(self, NM(1767), t233363, SITE(148243)); t233363; });
(void)({ const Value t233364 = made(SHAPE(2233), {Value(function(w16158, "X", 1, {self}, 2)), Value(0.0), Value(14.0), Value(0.0), Value(0.0)}); set(self, NM(322), t233364, SITE(148244)); t233364; });
(void)({ const double t233365 = 0.0; set(self, NM(805), Value(t233365), SITE(148245)); t233365; });
return self;
}
// greeted 141962
Value w16226(const Call& c) { Globals& G = *now_; (void)c;     Value v_94947 = c[0]; 
return (truthy(v_94947) ? ({ const Value t234449[] = {G.HI_4330, Value(1.0)}; call(G.write_4332, undefined, t234449, uint32_t(2)); }) : Value(!!truthy(({ const Value t234450[] = {G.HI_4330, Value(0.0)}; call(G.read4_4331, undefined, t234450, uint32_t(2)); }))));
}
// add 141977
Value w16234(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value name_94952 = c[0]; 
double id_94953 = ({ const Value t234471 = G.D7_4338; const double t234473 = num(get(t234471, NM(494), SITE(149332))); const double t234474 = (t234473 + 1.0); set(t234471, NM(494), Value(t234474), SITE(149333)); t234473; }); Value from3_94954 = ({ const Value t234475[] = {get(G.D7_4338, NM(939), SITE(149334))}; call(G.pre_4334, undefined, t234475, uint32_t(1)); }); Value n3_94955 = ({ const Value t234480 = ({ const Value t234478 = ({ const Value t234477 = ({ const Value t234476 = name_94952; truthy(t234476) ? t234476 : TX(2); }); invoke(t234477, NM(1056), SITE(149335), nullptr, uint32_t(0)); }); ({ const Value t234479[] = {Value(0.0), Value(18.0)}; invoke(t234478, NM(211), SITE(149336), t234479, uint32_t(2)); }); }); truthy(t234480) ? t234480 : glue({TX(13825), Value((id_94953 + 1.0))}); });
for (Walk t234481(G.TAKE_4337); t234481.next();) { Value k_94956 = t234481.now();
{
Value v_94957 = ({ const Value t234482 = global(NM(3538), SITE(149337)); ({ const Value t234483[] = {add(from3_94954, k_94956)}; invoke(t234482, NM(3539), SITE(149338), t234483, uint32_t(1)); }); });
if (!looseEqual(v_94957, null)) {
(void)({ const Value t234484 = global(NM(3538), SITE(149339)); ({ const Value t234485[] = {add(({ const Value t234486[] = {Value(id_94953)}; call(G.pre_4334, undefined, t234486, uint32_t(1)); }), k_94956), v_94957}; invoke(t234484, NM(3541), SITE(149340), t234485, uint32_t(2)); }); });
}
}
}
(void)({ const Value t234487 = get(G.D7_4338, NM(74), SITE(149341)); ({ const Value t234488[] = {made(SHAPE(2255), {Value(id_94953), n3_94955, ({ const Value t234489 = global(NM(511), SITE(149342)); invoke(t234489, NM(939), SITE(149343), nullptr, uint32_t(0)); })})}; invoke(t234487, NM(2), SITE(149344), t234488, uint32_t(1)); }); });
(void)({ const double t234490 = id_94953; set(G.D7_4338, NM(939), Value(t234490), SITE(149345)); t234490; });
(void)({ const Value t234491 = self; invoke(t234491, NM(31), SITE(149346), nullptr, uint32_t(0)); });
return Value(id_94953);
}
// all5 142033
Value w16241(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t234552 = G.store4_4339; ({ const Value t234553[] = {TX(2711), Value(object())}; invoke(t234552, NM(176), SITE(149403), t234553, uint32_t(2)); }); });
}
// db 142687
Value w16311(const Call& c) { (void)c;     Value x_95165 = c[0]; 
return Value(Jpow(10.0, (num(x_95165) / 20.0)));
}
// crashed 143080
Value w16340(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value kmh_95225 = c[0]; 
Value p_95226 = get(self, NM(2757), SITE(150430)); Value n3_95227 = get(self, NM(939), SITE(150431));
if (truthy(get(n3_95227, NM(858), SITE(150432)))) {
return undefined;
}
(void)({ const Value t235574 = get(self, NM(122), SITE(150433)); set(n3_95227, NM(858), t235574, SITE(150434)); t235574; });
(void)({ const double t235575 = 0.0; set(self, NM(3583), Value(t235575), SITE(150435)); t235575; });
(void)({ const double t235576 = 0.0; set(p_95226, NM(1551), Value(t235576), SITE(150436)); t235576; });
(void)({ const bool t235577 = true; set(n3_95227, NM(3610), Value(t235577), SITE(150437)); t235577; });
if (less(kmh_95225, Value(22.0), 0)) {
{
(void)({ const Value t235578 = self; ({ const Value t235579[] = {Value(2.0), Value(0.3)}; invoke(t235578, NM(2103), SITE(150438), t235579, uint32_t(2)); }); });
(void)({ const Value t235580 = self; ({ const Value t235581[] = {Value(2.0), listed({TX(13975), TX(13979)}), made(SHAPE(2266), {Value(0.4), Value(true)})}; invoke(t235580, NM(2767), SITE(150439), t235581, uint32_t(3)); }); });
(void)({ const Value t235582 = self; ({ const Value t235583[] = {Value(0.8), Value(2.0), TX(731), made(SHAPE(2270), {Value(0.4), Value(1.8)})}; invoke(t235582, NM(3596), SITE(150440), t235583, uint32_t(4)); }); });
(void)({ const Value t235584 = self; ({ const Value t235585[] = {Value(0.2)}; invoke(t235584, NM(3347), SITE(150441), t235585, uint32_t(1)); }); });
return undefined;
}
}
({ const Value t235586 = p_95226; const Value t235588 = get(t235586, NM(3586), SITE(150442)); const double t235589 = (num(t235588) + 1.0); set(t235586, NM(3586), Value(t235589), SITE(150443)); t235589; });
(void)({ const Value t235590 = self; ({ const Value t235591[] = {Value(3.0), Value(0.12)}; invoke(t235590, NM(2103), SITE(150444), t235591, uint32_t(2)); }); });
for (Walk t235592(({ const Value t235593 = get(self, NM(961), SITE(150445)); truthy(t235593) ? t235593 : Value(array()); })); t235592.next();) { Value v_95228 = t235592.now();
if (({ Value t235594 = get(v_95228, NM(504), SITE(150446)); less(t235594, add(get(self, NM(122), SITE(150447)), Value(0.15)), 1); })) {
(void)({ const Value t235595 = self; ({ const Value t235596[] = {v_95228, Value(0.12)}; invoke(t235595, NM(913), SITE(150448), t235596, uint32_t(2)); }); });
}
}
(void)({ const double t235597 = 0.0; set(get(self, NM(458), SITE(150449)), NM(3614), Value(t235597), SITE(150450)); t235597; });
(void)({ const Value t235598 = self; ({ const Value t235599[] = {Value(3.0), listed({TX(986), TX(986), TX(13975)}), made(SHAPE(2272), {Value(1.0), Value((less(kmh_95225, Value(90.0), 1) ? 1.0 : 0.0)), Value(true), Value(0.25)})}; invoke(t235598, NM(2767), SITE(150451), t235599, uint32_t(3)); }); });
if (less(get(self, NM(3578), SITE(150452)), Value(0.2), 1)) {
{
(void)({ const Value t235600 = self; ({ const Value t235601[] = {Value(3.0), TX(13982), made(SHAPE(2273), {add(Value(1.3), ({ const Value t235602 = self; invoke(t235602, NM(1269), SITE(150453), nullptr, uint32_t(0)); })), Value(true)})}; invoke(t235600, NM(890), SITE(150454), t235601, uint32_t(3)); }); });
(void)({ const Value t235603 = self; ({ const Value t235604[] = {Value(0.8), Value(3.0), TX(13984), made(SHAPE(2267), {Value((4.2 + (2.0 * num(({ const Value t235605 = self; invoke(t235605, NM(1269), SITE(150455), nullptr, uint32_t(0)); })))))})}; invoke(t235603, NM(3596), SITE(150456), t235604, uint32_t(4)); }); });
}
}
(void)({ const double t235606 = 1.0; set(self, NM(2138), Value(t235606), SITE(150457)); t235606; });
(void)({ const bool t235607 = true; set(n3_95227, NM(954), Value(t235607), SITE(150458)); t235607; });
(void)({ const double t235608 = 0.0; set(self, NM(3584), Value(t235608), SITE(150459)); t235608; });
(void)({ const double t235610 = (13.0 + (5.0 * num(({ const Value t235609 = self; invoke(t235609, NM(1269), SITE(150460), nullptr, uint32_t(0)); })))); set(self, NM(1444), Value(t235610), SITE(150461)); t235610; });
(void)({ const double t235611 = 0.0; set(self, NM(3582), Value(t235611), SITE(150462)); t235611; });
return undefined;
}
// stir 143284
Value w16353(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_95279 = c[0]; 
(void)({ const Value t235891 = ({ const Value t235890[] = {add(get(self, NM(3582), SITE(150738)), x_95279)}; call(G.lim2_4383, undefined, t235890, uint32_t(1)); }); set(self, NM(3582), t235891, SITE(150739)); t235891; });
return undefined;
}
// function 143836
Value w16528(const Call& c) { (void)c;     Value e_95609 = c[0]; 
return Value(({ Value t237420 = ({ const Value t237416 = e_95609; ({ const Value t237417[] = {TX(8154)}; invoke(t237416, NM(53), SITE(151863), t237417, uint32_t(1)); }); }); (num(t237420) * ({ double t237419 = ({ double t237418 = (num(get(e_95609, NM(3663), SITE(151864))) * 1.6); (t237418 + (0.2 * num(get(e_95609, NM(263), SITE(151865))))); }); (t237419 + (0.4 * num(get(e_95609, NM(3664), SITE(151866))))); })); }));
}
// function 144027
Value w16655(const Call& c) { (void)c;     Value e_95744 = c[0]; 
return Value(({ double t238209 = ({ Value t238206 = ({ const Value t238203 = e_95744; ({ const Value t238204[] = {TX(14001), TX(14005)}; invoke(t238203, NM(53), SITE(152219), t238204, uint32_t(2)); }); }); (num(t238206) * num(({ double t238205 = (num(get(e_95744, NM(326), SITE(152220))) * 1.6); add(Value(t238205), get(e_95744, NM(3664), SITE(152221))); }))); }); (t238209 * num(({ const Value t238207 = e_95744; ({ const Value t238208[] = {Value(112.0), Value(158.0), Value(8.0)}; invoke(t238207, NM(395), SITE(152222), t238208, uint32_t(3)); }); }))); }));
}
// function 144136
Value w16757(const Call& c) { (void)c;     Value e_95846 = c[0]; 
return Value((({ double t238910 = ({ Value t238907 = ({ Value t238904 = get(e_95846, NM(326), SITE(152605)); add(t238904, Value((0.6 * num(get(e_95846, NM(3664), SITE(152606)))))); }); (num(t238907) * num(({ const Value t238905 = e_95846; ({ const Value t238906[] = {TX(2047), TX(14018)}; invoke(t238905, NM(53), SITE(152607), t238906, uint32_t(2)); }); }))); }); (t238910 * num(({ const Value t238908 = e_95846; ({ const Value t238909[] = {Value(70.0), Value(215.0)}; invoke(t238908, NM(395), SITE(152608), t238909, uint32_t(2)); }); }))); }) * 1.2));
}
// function 144376
Value w16815(const Call& c) { (void)c;     Value r_95965 = c[0]; 
return get(element(get(r_95965, NM(2206), SITE(153108)), 7.0), NM(1915), SITE(153109));
}
// function 144443
Value w16826(const Call& c) { (void)c;   const Value r_95997 = c.fn->held_()[0]; const Value m3_96000 = c.fn->held_()[1];  Value q2_96013 = c[0]; 
return Value((({ Value t239772 = get(q2_96013, NM(167), SITE(153327)); equal(t239772, get(r_95997, NM(167), SITE(153328))); }) && !truthy(get(m3_96000, NM(3688), SITE(153329)))));
}
// dogs 144525
Value w16837(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value wait_96053 = c[0]; Value chance_96054 = c[1]; Value t239861 = c[2]; if (t239861.undef()) t239861 = Value(1.0); Value most_96055 = t239861; 
if (truthy(({ const Value t239863 = get(get(self, NM(216), SITE(153407)), NM(453), SITE(153408)); truthy(t239863) ? t239863 : Value(less(({ const Value t239862 = self; invoke(t239862, NM(1269), SITE(153409), nullptr, uint32_t(0)); }), chance_96054, 1)); }))) {
return undefined;
}
Value v_96056 = ({ const Value t239864 = listed({TX(513), TX(14066), TX(14067), TX(14068)}); ({ const Value t239865[] = {Value(function(w16838, "", 1, {self}, 2))}; invoke(t239864, NM(355), SITE(153410), t239865, uint32_t(1)); }); });
if (((!truthy(v_96056) || !truthy(lengthOf(({ const Value t239866 = self; ({ const Value t239867[] = {v_96056}; invoke(t239866, NM(2808), SITE(153411), t239867, uint32_t(1)); }); }), SITE(153412)))) || !truthy(({ const Value t239872 = ({ const Value t239868 = self; ({ const Value t239869[] = {Value(1500.0)}; invoke(t239868, NM(447), SITE(153413), t239869, uint32_t(1)); }); }); truthy(t239872) ? t239872 : ({ const Value t239870 = get(self, NM(790), SITE(153414)); ({ const Value t239871[] = {Value(function(w16839, "", 1, {v_96056}, 2))}; invoke(t239870, NM(55), SITE(153415), t239871, uint32_t(1)); }); }); })))) {
return undefined;
}
Value L3_96057 = ({ const Value t239873 = get(self, NM(790), SITE(153416)); ({ const Value t239874[] = {Value(function(w16840, "", 1, {v_96056}, 2))}; invoke(t239873, NM(52), SITE(153417), t239874, uint32_t(1)); }); });
if (!truthy(lengthOf(L3_96057, SITE(153418)))) {
(void)(L3_96057 = listed({({ const Value t239875 = self; ({ const Value t239876[] = {v_96056}; invoke(t239875, NM(17), SITE(153419), t239876, uint32_t(1)); }); })}));
}
for (Walk t239877(({ const Value t239878 = L3_96057; ({ const Value t239879[] = {Value(0.0), most_96055}; invoke(t239878, NM(211), SITE(153420), t239879, uint32_t(2)); }); })); t239877.next();) { Value r_96061 = t239877.now();
{
(void)({ const double t239881 = (2.0 + double(i32((3.0 * num(({ const Value t239880 = self; invoke(t239880, NM(1269), SITE(153421), nullptr, uint32_t(0)); })))) | i32(0.0))); set(r_96061, NM(115), Value(t239881), SITE(153422)); t239881; });
(void)({ const Value t239884 = ({ Value t239883 = get(self, NM(122), SITE(153423)); add(t239883, Value((num(wait_96053) * (0.7 + (0.8 * num(({ const Value t239882 = self; invoke(t239882, NM(1269), SITE(153424), nullptr, uint32_t(0)); }))))))); }); set(r_96061, NM(494), t239884, SITE(153425)); t239884; });
}
}
(void)({ const Value t239885 = null; put(get(self, NM(3671), SITE(153426)), v_96056, t239885); t239885; });
return undefined;
}
// takes 144883
Value w16872(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value k_96209 = c[0]; 
return ({ const Value t240393 = self; ({ const Value t240394[] = {k_96209}; invoke(t240393, NM(2808), SITE(153930), t240394, uint32_t(1)); }); });
}
// stopMusic 145256
Value w16921(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t241064 = c[0]; if (t241064.undef()) t241064 = Value(0.3); Value s2_96383 = t241064; 
Value m3_96384 = get(self, NM(939), SITE(154526));
if (!truthy(m3_96384)) {
return undefined;
}
(void)({ const Value t241065 = null; set(self, NM(939), t241065, SITE(154527)); t241065; });
(void)({ const bool t241066 = true; set(m3_96384, NM(2132), Value(t241066), SITE(154528)); t241066; });
(void)({ Value t241068; t241068 = ({ const Value t241069 = self; const Value t241070 = get(t241069, NM(1913), SITE(154529)); if (t241070.none()) goto L241067; ({ const Value t241071[] = {made(SHAPE(2335), {get(self, NM(122), SITE(154530)), get(m3_96384, NM(135), SITE(154531))})}; call(t241070, t241069, t241071, uint32_t(1)); }); }); L241067: t241068; });
if (truthy(get(m3_96384, NM(627), SITE(154532)))) {
{ try {
Value a2_96385 = get(get(self, NM(1992), SITE(154533)), NM(3625), SITE(154534));
(void)({ const Value t241073 = get(get(m3_96384, NM(627), SITE(154535)), NM(627), SITE(154536)); ({ const Value t241074[] = {Value(0.0), a2_96385, Value((num(s2_96383) / 3.0))}; invoke(t241073, NM(3627), SITE(154537), t241074, uint32_t(3)); }); });
(void)({ const Value t241075 = get(m3_96384, NM(845), SITE(154538)); ({ const Value t241076[] = {add(a2_96385, Value((num(s2_96383) * 1.6)))}; invoke(t241075, NM(944), SITE(154539), t241076, uint32_t(1)); }); });
}
 catch (Thrown& t241072) { (void)t241072; 
} }
}
return undefined;
}
// function 145925
Value w16983(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[3];  const Value k_96683 = c.fn->held_()[0]; const Value b_96684 = c.fn->held_()[1]; const Value a2_96668 = c.fn->held_()[2];  Value q3_96690 = c[0]; Value i_96691 = c[1]; 
return ({ const Value t242097 = get(q3_96690, NM(627), SITE(155562)); ({ const Value t242098[] = {Value((equal(k_96683, TX(817)) ? (0.8 + (0.3 * num(({ const Value t242099[] = {Value(31.0), i_96691, Value((num(get(self, NM(122), SITE(155563))) / 19.0))}; call(G.noise_227, undefined, t242099, uint32_t(3)); })))) : Jpow(10.0, Jmin(0.2, ({ double t242107 = ((-0.12) + (0.5 * num(({ const Value t242100[] = {add(Value(31.0), lengthOf(k_96683, SITE(155564))), i_96691, Value(({ double t242102 = (700.0 * num(get(b_96684, NM(2117), SITE(155565)))); (t242102 + ({ Value t242101 = get(self, NM(122), SITE(155566)); (num(t242101) / (6.5 + (2.0 * num(i_96691)))); })); }))}; call(G.noise_227, undefined, t242100, uint32_t(3)); })))); (t242107 - (1.6 * num(({ const Value t242103[] = {Value(((num(({ const Value t242104[] = {add(Value(57.0), lengthOf(k_96683, SITE(155567))), i_96691, Value(({ double t242106 = (900.0 * num(get(b_96684, NM(2117), SITE(155568)))); (t242106 + ({ Value t242105 = get(self, NM(122), SITE(155569)); (num(t242105) / (23.0 + (6.0 * num(i_96691)))); })); }))}; call(G.noise_227, undefined, t242104, uint32_t(3)); })) - 0.12) / 0.3))}; call(G.lim5_4423, undefined, t242103, uint32_t(1)); })))); }))))), a2_96668, Value(0.7)}; invoke(t242097, NM(3627), SITE(155570), t242098, uint32_t(3)); }); });
}
// function 146405
Value w17070(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value c2_96942 = c[0]; 
return Value((1.0 + (({ Value t242826 = get(get(self, NM(179), SITE(156151)), NM(1041), SITE(156152)); (num(t242826) * num(get(c2_96942, NM(1041), SITE(156153)))); }) * 2.5)));
}
// boots 146817
Value w17137(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_97124 = c[0]; Value dt_97125 = c[1]; 
Value sc_97126 = get(self, NM(1989), SITE(156724)); Value open11_97127 = ({ const Value t243431 = ({ const Value t243428 = ({ const bool t243427 = less(get(t_97124, NM(1840), SITE(156725)), Value(0.0), 2); !t243427 ? Value(t243427) : get(sc_97126, NM(2021), SITE(156726)); }); !truthy(t243428) ? t243428 : Value(less(get(get(sc_97126, NM(2021), SITE(156727)), NM(1019), SITE(156728)), Value(3.0), 0)); }); truthy(t243431) ? t243431 : ({ const Value t243430 = ({ const bool t243429 = less(get(t_97124, NM(1847), SITE(156729)), Value(0.0), 2); !t243429 ? Value(t243429) : get(sc_97126, NM(82), SITE(156730)); }); !truthy(t243430) ? t243430 : Value(equal(get(get(sc_97126, NM(82), SITE(156731)), NM(1019), SITE(156732)), Value(1.0))); }); }); Value at14_97128 = ({ Value t243432 = get(sc_97126, NM(222), SITE(156733)); add(t243432, (less(get(t_97124, NM(1840), SITE(156737)), Value(0.0), 2) ? get(get(sc_97126, NM(128), SITE(156734)), NM(1916), SITE(156735)) : Value((num(get(sc_97126, NM(1118), SITE(156736))) * 0.5)))); });
if (!truthy(open11_97127)) {
{
(void)({ const double t243433 = 0.0; set(self, NM(1677), Value(t243433), SITE(156738)); t243433; });
(void)({ const Value t243434 = Value(array()); set(self, NM(626), t243434, SITE(156739)); t243434; });
(void)({ const Value t243435 = null; set(self, NM(1705), t243435, SITE(156740)); t243435; });
return undefined;
}
}
(void)({ const double t243438 = Jmin(1.0, num(({ Value t243437 = ({ const Value t243436 = get(self, NM(1677), SITE(156741)); truthy(t243436) ? t243436 : Value(0.0); }); add(t243437, Value((num(dt_97125) / 7.0))); }))); set(self, NM(1677), Value(t243438), SITE(156742)); t243438; });
(void)({ const Value t243439 = at14_97128; set(self, NM(3767), t243439, SITE(156743)); t243439; });
if (!truthy(get(self, NM(1705), SITE(156744)))) {
(void)({ const Value t243440 = construct(global(NM(396), SITE(156745)), nullptr, uint32_t(0)); set(self, NM(1705), t243440, SITE(156746)); t243440; });
}
Value m3_97129 = get(self, NM(1659), SITE(156747)); Value who4_97130 = ({ const Value t243443 = ({ const Value t243441 = get(sc_97126, NM(129), SITE(156748)); ({ const Value t243442[] = {Value(function(w17138, "", 1, {}, 2))}; invoke(t243441, NM(52), SITE(156749), t243442, uint32_t(1)); }); }); ({ const Value t243444[] = {Value(function(w17139, "", 1, {}, 2))}; invoke(t243443, NM(16), SITE(156750), t243444, uint32_t(1)); }); });
if (!equal(get(m3_97129, NM(7), SITE(156751)), null)) {
(void)({ const Value t243445 = who4_97130; ({ const Value t243446[] = {listed({m3_97129, get(m3_97129, NM(7), SITE(156752))})}; invoke(t243445, NM(2), SITE(156753), t243446, uint32_t(1)); }); });
}
for (Walk t243447(who4_97130); t243447.next();) { const Value t243448 = listOf(t243447.now()); Value a2_97133 = element(t243448, 0.0); Value x_97134 = element(t243448, 1.0);
{
Value f3_97135 = ({ const Value t243449 = get(self, NM(1705), SITE(156754)); ({ const Value t243450[] = {a2_97133}; invoke(t243449, NM(176), SITE(156755), t243450, uint32_t(1)); }); });
if (!truthy(f3_97135)) {
(void)({ const Value t243451 = get(self, NM(1705), SITE(156756)); ({ const Value t243452[] = {a2_97133, (f3_97135 = made(SHAPE(2375), {x_97134, Value(0.0), Value(0.0)}))}; invoke(t243451, NM(179), SITE(156757), t243452, uint32_t(2)); }); });
}
if (({ double t243453 = std::fabs((num(x_97134) - num(at14_97128))); (t243453 < (0.3 + (0.62 * num(get(self, NM(1677), SITE(156758)))))); })) {
(void)({ const double t243454 = 1.0; set(f3_97135, NM(488), Value(t243454), SITE(156759)); t243454; });
}
double d_97136 = (num(x_97134) - num(get(f3_97135, NM(7), SITE(156760))));
if ((std::fabs(d_97136) >= 0.68)) {
{
(void)({ const Value t243455 = x_97134; set(f3_97135, NM(7), t243455, SITE(156761)); t243455; });
(void)({ const Value t243456 = f3_97135; const Value t243458 = get(t243456, NM(84), SITE(156762)); const double t243459 = double(i32(num(t243458)) ^ i32(1.0)); set(t243456, NM(84), Value(t243459), SITE(156763)); t243459; });
if (less(get(f3_97135, NM(488), SITE(156764)), Value(0.1), 1)) {
{
(void)({ const Value t243460 = get(self, NM(626), SITE(156765)); ({ const Value t243461[] = {listed({x_97134, Value(Jsign(d_97136)), get(f3_97135, NM(84), SITE(156766)), get(f3_97135, NM(488), SITE(156767))})}; invoke(t243460, NM(2), SITE(156768), t243461, uint32_t(1)); }); });
if (less(lengthOf(get(self, NM(626), SITE(156769)), SITE(156770)), Value(60.0), 1)) {
(void)({ const Value t243462 = get(self, NM(626), SITE(156771)); invoke(t243462, NM(242), SITE(156772), nullptr, uint32_t(0)); });
}
(void)({ const Value t243463 = f3_97135; const Value t243465 = get(t243463, NM(488), SITE(156773)); const double t243466 = (num(t243465) * 0.86); set(t243463, NM(488), Value(t243466), SITE(156774)); t243466; });
}
}
}
}
}
}
return undefined;
}
// get 150582
Value w17501(const Call& c) { (void)c;      
return ({ const Value t248940 = ({ Value t248937; t248937 = ({ const Value t248938 = global(NM(2423), SITE(162051)); const Value t248939 = get(t248938, NM(3843), SITE(162052)); if (t248939.none()) goto L248936; call(t248939, t248938, nullptr, uint32_t(0)); }); L248936: t248937; }); truthy(t248940) ? t248940 : Value(array()); });
}
// monthOf 151044
Value w17547(const Call& c) { Globals& G = *now_; (void)c;     Value week2_99111 = c[0]; 
return Value(Jmin(11.0, std::floor(((num(({ const Value t249359[] = {week2_99111}; call(G.yearDay_4567, undefined, t249359, uint32_t(1)); })) - 1.0) / 30.44))));
}
// then 151946
Value w17679(const Call& c) { (void)c;     Value x_99229 = c[0]; Value k_99230 = c[1]; 
return (equal(k_99230, TX(13978)) ? listed({listed({TX(3166), TX(14847), TX(2974)}), listed({TX(2), TX(14848)})}) : listed({listed({TX(3166), TX(14849), TX(2974)})}));
}
// then 152208
Value w17751(const Call& c) { (void)c;     Value x_99302 = c[0]; Value k_99303 = c[1]; 
return (equal(k_99303, TX(2140)) ? listed({listed({TX(2), TX(15124)}), listed({TX(1392), TX(15125)}), listed({TX(2), TX(15126)})}) : listed({listed({TX(2), TX(15127)})}));
}
// function 153050
Value w17927(const Call& c) { (void)c;   const Value dist_99572 = c.fn->held_()[0];  Value l2_99578 = c[0]; 
return Value(equal(get(l2_99578, NM(217), SITE(162992)), dist_99572));
}
// told3 153172
Value w17960(const Call& c) { Globals& G = *now_; (void)c;     Value car3_99633 = c[0]; 
return ({ const Value t249967[] = {Value(((num(({ const Value t249968 = get(car3_99633, NM(1973), SITE(163059)); truthy(t249968) ? t249968 : Value(0.0); })) - 20.0) / 70.0))}; call(G.clamp29_4600, undefined, t249967, uint32_t(1)); });
}
// title 153613
Value w18067(const Call& c) { (void)c;      
return TX(15415);
}
// inspect 153771
Value w18113(const Call& c) { Globals& G = *now_; (void)c;     Value s2_99803 = c[0]; Value id_99804 = c[1]; Value who4_99805 = c[2]; 
(void)({ const Value t250299[] = {s2_99803}; call(G.free2_4792, undefined, t250299, uint32_t(1)); });
Value l_99806 = ({ const Value t250300 = get(s2_99803, NM(1730), SITE(163328)); ({ const Value t250301[] = {Value(function(w18114, "", 1, {id_99804}, 2))}; invoke(t250300, NM(355), SITE(163329), t250301, uint32_t(1)); }); }); double p_99807 = (equal(who4_99805, TX(2884)) ? 50.0 : 140.0);
(void)({ const Value t250302[] = {({ const Value t250303 = l_99806; !truthy(t250303) ? t250303 : Value(!truthy(get(l_99806, NM(2081), SITE(163330)))); }), TX(15433)}; call(G.need2_4791, undefined, t250302, uint32_t(2)); });
(void)({ const Value t250304[] = {s2_99803, Value(p_99807)}; call(G.cash_4794, undefined, t250304, uint32_t(2)); });
(void)f4981(s2_99803, Value((-p_99807)), TX(2931));
Value found2_99808 = Value(array()); Value wrong_99809 = get(element(G.HANDS_4649, who4_99805), NM(2760), SITE(163331));
for (Walk t250305(get(get(l_99806, NM(930), SITE(163332)), NM(1912), SITE(163333))); t250305.next();) { Value x_99811 = t250305.now();
if (!truthy(({ const Value t250306[] = {s2_99803, wrong_99809}; call(G.hit_4611, undefined, t250306, uint32_t(2)); }))) {
{
(void)({ const bool t250307 = true; set(x_99811, NM(1877), Value(t250307), SITE(163334)); t250307; });
(void)({ const Value t250308 = found2_99808; ({ const Value t250309[] = {get(x_99811, NM(181), SITE(163335))}; invoke(t250308, NM(2), SITE(163336), t250309, uint32_t(1)); }); });
}
}
}
if (truthy(({ const bool t250311 = equal(who4_99805, TX(2884)); !t250311 ? Value(t250311) : ({ const Value t250310[] = {s2_99803, Value(0.15)}; call(G.hit_4611, undefined, t250310, uint32_t(2)); }); }))) {
(void)({ const Value t250313 = ({ const Value t250312[] = {s2_99803, listed({TX(3026), TX(2778), TX(2755)})}; call(G.pick4_4609, undefined, t250312, uint32_t(2)); }); set(l_99806, NM(982), t250313, SITE(163337)); t250313; });
}
(void)({ const Value t250326 = made(SHAPE(2473), {who4_99805, found2_99808, Value(Jround(num(({ const Value t250314[] = {({ Value t250317 = get(get(l_99806, NM(930), SITE(163338)), NM(1840), SITE(163339)); add(t250317, Value(({ double t250316 = (equal(who4_99805, TX(2884)) ? 10.0 : 2.0); (t250316 * num(({ const Value t250315[] = {s2_99803}; call(G.bell4_4608, undefined, t250315, uint32_t(1)); }))); }))); }), Value(5.0), Value(99.0)}; call(G.clamp29_4600, undefined, t250314, uint32_t(3)); })))), Value(Jround(num(({ const Value t250318[] = {({ Value t250321 = get(get(l_99806, NM(930), SITE(163340)), NM(1847), SITE(163341)); add(t250321, Value(({ double t250320 = (equal(who4_99805, TX(2884)) ? 10.0 : 2.0); (t250320 * num(({ const Value t250319[] = {s2_99803}; call(G.bell4_4608, undefined, t250319, uint32_t(1)); }))); }))); }), Value(5.0), Value(99.0)}; call(G.clamp29_4600, undefined, t250318, uint32_t(3)); })))), Value(Jround(num(({ const Value t250322[] = {({ Value t250325 = get(get(l_99806, NM(930), SITE(163342)), NM(1919), SITE(163343)); add(t250325, Value(({ double t250324 = (equal(who4_99805, TX(2884)) ? 8.0 : 2.0); (t250324 * num(({ const Value t250323[] = {s2_99803}; call(G.bell4_4608, undefined, t250323, uint32_t(1)); }))); }))); }), Value(5.0), Value(99.0)}; call(G.clamp29_4600, undefined, t250322, uint32_t(3)); }))))}); set(l_99806, NM(2081), t250326, SITE(163344)); t250326; });
return undefined;
}
// unhorn 154021
Value w18143(const Call& c) { Globals& G = *now_; (void)c;     Value s2_99909 = c[0]; Value id_99910 = c[1]; 
(void)({ const Value t250739[] = {s2_99909}; call(G.free2_4792, undefined, t250739, uint32_t(1)); });
Value c2_99911 = ({ const Value t250740[] = {s2_99909, id_99910}; call(G.own7_4719, undefined, t250740, uint32_t(2)); });
(void)({ const Value t250741[] = {({ const Value t250747 = ({ const Value t250744 = ({ const Value t250743 = c2_99911; !truthy(t250743) ? t250743 : ({ const Value t250742[] = {c2_99911}; call(G.hornOf_4732, undefined, t250742, uint32_t(1)); }); }); !truthy(t250744) ? t250744 : Value(!truthy(get(c2_99911, NM(1915), SITE(163658)))); }); !truthy(t250747) ? t250747 : Value(({ Value t250746 = get(c2_99911, NM(924), SITE(163659)); less(t250746, ({ const Value t250745[] = {s2_99909}; call(G.stamp2_4718, undefined, t250745, uint32_t(1)); }), 2); })); }), TX(2811)}; call(G.need2_4791, undefined, t250741, uint32_t(2)); });
(void)({ const Value t250750 = ({ const Value t250749 = s2_99909; Value t250748 = get(t250749, NM(3115), SITE(163660)); if (!truthy(t250748)) { t250748 = Value(array()); set(t250749, NM(3115), t250748, SITE(163661)); } t250748; }); ({ const Value t250751[] = {get(c2_99911, NM(787), SITE(163662))}; invoke(t250750, NM(2), SITE(163663), t250751, uint32_t(1)); }); });
(void)({ const double t250752 = 0.0; set(c2_99911, NM(787), Value(t250752), SITE(163664)); t250752; });
return undefined;
}
// rented 155823
Value w18375(const Call& c) { Globals& G = *now_; (void)c;     Value s2_100419 = c[0]; 
Value c2_100420 = get(s2_100419, NM(2027), SITE(165550));
if (!truthy(c2_100420)) {
return ({ const Value t252796 = G.V2_4869; ({ const Value t252797[] = {s2_100419}; invoke(t252796, NM(1901), SITE(165551), t252797, uint32_t(1)); }); });
}
Value k_100421 = ({ Value t252798 = G.CARS4_4615; element(t252798, get(c2_100420, NM(110), SITE(165552))); }); Value l_100422 = ({ const Value t252803 = ({ const Value t252801 = ({ const Value t252799 = f5080(s2_100419); ({ const Value t252800[] = {Value(function(w18376, "", 1, {s2_100419}, 2))}; invoke(t252799, NM(16), SITE(165553), t252800, uint32_t(1)); }); }); ({ const Value t252802[] = {Value(function(w18377, "", 1, {}, 2))}; invoke(t252801, NM(52), SITE(165554), t252802, uint32_t(1)); }); }); ({ const Value t252804[] = {Value(function(w18378, "", 2, {}, 2))}; invoke(t252803, NM(67), SITE(165555), t252804, uint32_t(1)); }); });
return made(SHAPE(2536), {TX(16035), glue({({ const Value t252805[] = {get(c2_100420, NM(110), SITE(165556))}; call(G.carName_4621, undefined, t252805, uint32_t(1)); }), TX(15787)}), glue({TX(16036), ({ const Value t252806[] = {get(c2_100420, NM(2028), SITE(165557))}; call(G.money_4604, undefined, t252806, uint32_t(1)); }), TX(3494), (truthy(get(c2_100420, NM(2142), SITE(165559))) ? glue({TX(197), ({ const Value t252807[] = {get(c2_100420, NM(2142), SITE(165558))}; call(G.money_4604, undefined, t252807, uint32_t(1)); }), TX(16037)}) : TX(2))}), get(c2_100420, NM(110), SITE(165560)), ({ const Value t252808[] = {c2_100420}; call(G.coatOf_4694, undefined, t252808, uint32_t(1)); }), listed({listed({TX(16038), Value(toStr(get(k_100421, NM(395), SITE(165561))))}), listed({TX(16039), glue({({ const Value t252809[] = {({ const Value t252810[] = {c2_100420}; call(G.expected_4712, undefined, t252810, uint32_t(1)); })}; call(G.sec5_4606, undefined, t252809, uint32_t(1)); }), TX(2683)})}), listed({TX(2659), ({ const Value t252811[] = {get(c2_100420, NM(1840), SITE(165562))}; call(G.cond_4860, undefined, t252811, uint32_t(1)); })}), listed({TX(2677), ({ const Value t252812[] = {get(c2_100420, NM(1847), SITE(165563))}; call(G.cond_4860, undefined, t252812, uint32_t(1)); })}), listed({TX(2692), glue({Value(Jround(num(get(get(c2_100420, NM(1696), SITE(165564)), NM(12), SITE(165565))))), TX(4815)})})}), listed({TX(2892)}), listed({made(SHAPE(708), {TX(16040), (truthy(lengthOf(l_100422, SITE(165566))) ? TX(2) : TX(16041)), ({ const Value t252813 = l_100422; ({ const Value t252814[] = {Value(function(w18379, "", 2, {s2_100419}, 2))}; invoke(t252813, NM(16), SITE(165567), t252814, uint32_t(1)); }); })})})});
}
// first 156179
Value w18473(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value run9_100630 = c[0]; 
Value d_100631 = ({ const Value t253515 = self; ({ const Value t253516[] = {run9_100630}; invoke(t253515, NM(856), SITE(166389), t253516, uint32_t(1)); }); });
return ((std::fabs(num(d_100631)) < 0.05) ? TX(2) : (less(d_100631, Value(0.0), 1) ? glue({TX(16174), ({ const Value t253517 = d_100631; ({ const Value t253518[] = {Value(2.0)}; invoke(t253517, NM(174), SITE(166390), t253518, uint32_t(1)); }); }), TX(16175)}) : glue({TX(16176), ({ const Value t253519 = Value((-num(d_100631))); ({ const Value t253520[] = {Value(2.0)}; invoke(t253519, NM(174), SITE(166391), t253520, uint32_t(1)); }); }), TX(16175)})));
}
// until 157473
Value w18618(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_101010 = c[0]; 
if (less(t_101010, get(self, NM(122), SITE(167394)), 1)) {
(void)({ const Value t254444 = self; ({ const Value t254445[] = {TX(61), Value((num(t_101010) - num(get(self, NM(122), SITE(167395)))))}; invoke(t254444, NM(922), SITE(167396), t254445, uint32_t(2)); }); });
}
return self;
}
// still 157521
Value w18651(const Call& c) { Globals& G = *now_; (void)c;      
return G.still8_6858;
}
// things 157523
Value w18653(const Call& c) { Globals& G = *now_; (void)c;      
return G.things16_4998;
}
// function 158311
Value w18733(const Call& c) { Globals& G = *now_; (void)c;   const double a2_101235 = num(c.fn->held_()[0]); const double R3_101236 = num(c.fn->held_()[1]);  Value p_101238 = c[0]; 
(void)({ const Value t255050 = p_101238; ({ const Value t255051[] = {Value((-0.025)), Value(0.0), Value(0.05), Value(0.5), TX(3980)}; invoke(t255050, NM(126), SITE(167781), t255051, uint32_t(5)); }); });
Value l_101240 = ({ const Value t255052 = listed({Value(0.0), Value(M_PI)}); ({ const Value t255053[] = {Value(function(w18735, "", 2, {Value(a2_101235)}, 2))}; invoke(t255052, NM(67), SITE(167782), t255053, uint32_t(1)); }); });
(void)f18734(element(l_101240, 0.0), a2_101235, R3_101236, p_101238);
(void)({ const Value t255054 = p_101238; ({ const Value t255055[] = {Value(0.0), Value(0.0), Value(0.075), TX(16349)}; invoke(t255054, NM(112), SITE(167783), t255055, uint32_t(4)); }); });
(void)({ const Value t255056 = p_101238; ({ const Value t255057[] = {Value(0.0), Value(0.0), Value(0.035), G.BRASS_4962}; invoke(t255056, NM(112), SITE(167784), t255057, uint32_t(4)); }); });
(void)f18734(element(l_101240, 1.0), a2_101235, R3_101236, p_101238);
return undefined;
}
// at 158646
Value w18797(const Call& c) { (void)c;   const Value w_101415 = c.fn->held_()[0]; const Value t0_101416 = c.fn->held_()[1]; const Value t1_101419 = c.fn->held_()[2];  Value t_101422 = c[0]; 
Value m3_101423 = ({ const Value t255464 = w_101415; ({ const Value t255465[] = {t_101422}; invoke(t255464, NM(53), SITE(168109), t255465, uint32_t(1)); }); });
return made(SHAPE(2583), {m3_101423, (truthy(({ const Value t255469 = ({ const Value t255467 = ({ const Value t255466 = m3_101423; !truthy(t255466) ? t255466 : Value(less(t_101422, t0_101416, 1)); }); !truthy(t255467) ? t255467 : Value(less(t_101422, t1_101419, 0)); }); !truthy(t255469) ? t255469 : Value(({ Value t255468 = get(m3_101423, NM(111), SITE(168110)); equal(t255468, ({ 0.0; undefined; })); })); })) ? listed({Value(function(w18798, "", 1, {m3_101423, t_101422, t0_101416, t1_101419}, 2))}) : Value(array()))});
}
// DIM 158716
Value w18825(const Call& c) { Globals& G = *now_; (void)c;      
return G.DIM3_5046;
}
// RARE 158722
Value w18831(const Call& c) { Globals& G = *now_; (void)c;      
return G.RARE3_5081;
}
// function 159427
Value w18928(const Call& c) { (void)c;   const Value p_101634 = c.fn->held_()[0];  Value y_101636 = c[0]; Value z_101637 = c[1]; Value n3_101638 = c[2]; 
(void)({ const Value t256092 = p_101634; ({ const Value t256093[] = {Value(0.03), y_101636, Value(0.62), Value((num(z_101637) - 0.02)), TX(4178), TX(1497), Value(0.006)}; invoke(t256092, NM(126), SITE(168593), t256093, uint32_t(7)); }); });
(void)({ const Value t256094 = p_101634; ({ const Value t256095[] = {Value(0.06), Value((num(add(y_101636, z_101637)) - 0.05)), Value(0.56), Value(0.014), TX(1661), Value(0.0)}; invoke(t256094, NM(126), SITE(168594), t256095, uint32_t(6)); }); });
(void)({ const Value t256096 = p_101634; ({ const Value t256097[] = {({ Value t256098 = listed({TX(16460), TX(16461), TX(16462), TX(16463), TX(16464)}); element(t256098, (4.0 - num(n3_101638))); }), Value(0.34), add(y_101636, Value(0.02)), Value(0.034), TX(16465)}; invoke(t256096, NM(122), SITE(168595), t256097, uint32_t(5)); }); });
return add(y_101636, z_101637);
}
// function 159875
Value w18950(const Call& c) { (void)c;     const Value t256322 = listOf(c[0]); Value k_101700 = element(t256322, 0.0); const Value t256323 = listOf(element(t256322, 1.0)); Value l_101701 = element(t256323, 0.0); Value f3_101702 = element(t256323, 1.0); 
return listed({add(TX(16506), k_101700), listed({l_101701, Value(function(w18951, "", 1, {f3_101702}, 2))})});
}
// at 160146
Value w19003(const Call& c) { Globals& G = *now_; (void)c;   const Value w_101827 = c.fn->held_()[0]; const Value t0_101829 = c.fn->held_()[1];  Value t_101830 = c[0]; 
return made(SHAPE(2600), {({ const Value t256662 = w_101827; ({ const Value t256663[] = {t_101830}; invoke(t256662, NM(53), SITE(169009), t256663, uint32_t(1)); }); }), made(SHAPE(2601), {Value(less(t_101830, add(t0_101829, Value(0.4)), 3))}), made(SHAPE(2602), {Value((less(t_101830, add(t0_101829, Value(2.4)), 0) ? 1.0 : 0.0)), Value((less(t_101830, add(t0_101829, Value(0.4)), 0) ? ({ double t256665 = ((-0.24) * num(({ const Value t256664[] = {Value((num(t_101830) / num(t0_101829)))}; call(G.clamp37_5035, undefined, t256664, uint32_t(1)); }))); (t256665 + (0.012 * std::sin((num(t_101830) * 50.0)))); }) : ((-0.24) * (1.0 - num(({ const Value t256666[] = {t_101830, add(t0_101829, Value(0.4)), add(t0_101829, Value(2.0))}; call(G.S18_5040, undefined, t256666, uint32_t(3)); }))))))})});
}
// function 160771
Value w19121(const Call& c) { Globals& G = *now_; (void)c;     Value p2_102151 = c[0]; 
(void)({ const Value t257607 = p2_102151; ({ const Value t257608[] = {Value((-0.09)), Value(0.0), Value(0.2), Value(0.012), TX(4395), G.INK13_5087, Value(0.004)}; invoke(t257607, NM(126), SITE(169571), t257608, uint32_t(7)); }); });
return undefined;
}
// function 160884
Value w19147(const Call& c) { Globals& G = *now_; (void)c;   const Value d_102189 = c.fn->held_()[0]; const Value G16_102190 = c.fn->held_()[1]; const Value pitch_102191 = c.fn->held_()[2]; const Value j_102193 = c.fn->held_()[3]; const Value o_102194 = c.fn->held_()[4];  Value p2_102196 = c[0]; 
return ({ const Value t257698 = G.outside2_1575; const Value t257699 = element(t257698, get(d_102189, NM(135), SITE(169628))); ({ const Value t257700[] = {p2_102196, made(SHAPE(332), {get(G16_102190, NM(532), SITE(169629)), get(G16_102190, NM(534), SITE(169630)), get(get(G16_102190, NM(533), SITE(169631)), NM(126), SITE(169632))}), pitch_102191, j_102193, o_102194}; call(t257699, t257698, t257700, uint32_t(5)); }); });
}
// view 162292
Value w19216(const Call& c) { (void)c;   const Value P14_102384 = c.fn->held_()[0]; const double hole5_102386 = num(c.fn->held_()[1]); const Value a2_102385 = c.fn->held_()[2];  Value t_102390 = c[0]; 
return (less(t_102390, Value(1.5), 0) ? listed({Value((num(({ Value t257969 = get(P14_102384, NM(12), SITE(169799)); add(t257969, get(P14_102384, NM(300), SITE(169800))); })) / 2.0)), Value(1.0), Value(1.0)}) : (less(t_102390, Value(8.6), 0) ? listed({Value((num(f19215(t_102390, hole5_102386, a2_102385)) - 0.1)), Value(0.5), Value(2.2)}) : listed({Value((num(({ Value t257970 = get(P14_102384, NM(12), SITE(169801)); add(t257970, get(P14_102384, NM(300), SITE(169802))); })) / 2.0)), Value(1.0), Value(1.0)})));
}
// function 162376
Value w19244(const Call& c) { Globals& G = *now_; (void)c;     Value c2_102459 = c[0]; 
Value w_102460 = ({ const Value t258149[] = {TX(2884), get(get(c2_102459, NM(633), SITE(169936)), NM(447), SITE(169937))}; construct(G.Way2_4929, t258149, uint32_t(2)); });
(void)({ const Value t258158 = ({ const Value t258156 = ({ const Value t258154 = ({ const Value t258152 = ({ const Value t258150 = w_102460; ({ const Value t258151[] = {Value(1.0)}; invoke(t258150, NM(644), SITE(169938), t258151, uint32_t(1)); }); }); ({ const Value t258153[] = {TX(60), Value(7.0), made(SHAPE(883), {made(SHAPE(2630), {Value(0.1), Value(0.75)})})}; invoke(t258152, NM(922), SITE(169939), t258153, uint32_t(3)); }); }); ({ const Value t258155[] = {TX(926), Value(0.8)}; invoke(t258154, NM(922), SITE(169940), t258155, uint32_t(2)); }); }); ({ const Value t258157[] = {TX(686), Value(2.0)}; invoke(t258156, NM(922), SITE(169941), t258157, uint32_t(2)); }); }); invoke(t258158, NM(75), SITE(169942), nullptr, uint32_t(0)); });
return made(SHAPE(2579), {get(w_102460, NM(122), SITE(169943)), listed({listed({Value(8.0), TX(2884), TX(16683)})}), listed({listed({Value(0.98), TX(1007), Value(0.0), Value(0.2)}), listed({Value(4.91), TX(1007), Value(0.0), Value(0.2)})}), Value(function(w19245, "at", 1, {w_102460, c2_102459}, 2))});
}
// function 162639
Value w19326(const Call& c) { (void)c;      
return Value(1.0);
}
// enter 163414
Value w19421(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_102941 = c[0]; 
Value key7_102942 = ({ const Value t259540 = listed({get(q2_102941, NM(419), SITE(171154)), get(q2_102941, NM(49), SITE(171155)), get(q2_102941, NM(110), SITE(171156)), get(q2_102941, NM(1021), SITE(171157)), get(q2_102941, NM(1342), SITE(171158))}); invoke(t259540, NM(17), SITE(171159), nullptr, uint32_t(0)); });
if (equal(key7_102942, get(self, NM(193), SITE(171160)))) {
{
(void)({ const Value t259542 = ({ Obj* t259541 = object(2); copyInto(t259541, get(self, NM(554), SITE(171161))); copyInto(t259541, q2_102941); Value{t259541}; }); set(self, NM(554), t259542, SITE(171162)); t259542; });
return undefined;
}
}
Value same_102943 = ({ const Value t259544 = get(self, NM(193), SITE(171163)); !truthy(t259544) ? t259544 : Value(({ Value t259543 = get(self, NM(419), SITE(171164)); equal(t259543, get(q2_102941, NM(419), SITE(171165))); })); });
(void)({ const Value t259545 = key7_102942; set(self, NM(193), t259545, SITE(171166)); t259545; });
(void)({ const Value t259546 = q2_102941; set(self, NM(554), t259546, SITE(171167)); t259546; });
(void)({ const Value t259547 = get(q2_102941, NM(419), SITE(171168)); set(self, NM(419), t259547, SITE(171169)); t259547; });
Value d_102944 = ({ const Value t259552 = ({ Value t259549; t259549 = ({ const Value t259550 = get(self, NM(2192), SITE(171170)); const Value t259551 = get(t259550, NM(939), SITE(171171)); if (t259551.none()) goto L259548; call(t259551, t259550, nullptr, uint32_t(0)); }); L259548: t259549; }); truthy(t259552) ? t259552 : construct(global(NM(511), SITE(171172)), nullptr, uint32_t(0)); });
(void)({ const Value t259553 = get(self, NM(930), SITE(171173)); ({ const Value t259554[] = {get(q2_102941, NM(110), SITE(171174)), ({ const Value t259555 = get(q2_102941, NM(1021), SITE(171175)); truthy(t259555) ? t259555 : Value(0.0); }), get(q2_102941, NM(3420), SITE(171176))}; invoke(t259553, NM(179), SITE(171177), t259554, uint32_t(3)); }); });
(void)({ Value t259557 = get(self, NM(1584), SITE(171178)); ({ const Value t259556 = ({ 0.0; undefined; }); set(t259557, NM(110), t259556, SITE(171179)); t259556; }); });
(void)({ const Value t259558 = get(get(self, NM(930), SITE(171180)), NM(236), SITE(171181)); set(self, NM(425), t259558, SITE(171182)); t259558; });
(void)({ const Value t259559 = (truthy(same_102943) ? get(self, NM(122), SITE(171183)) : Value(0.0)); set(self, NM(122), t259559, SITE(171184)); t259559; });
(void)({ const Value t259560 = Value(object()); set(self, NM(1326), t259560, SITE(171185)); t259560; });
(void)({ const Value t259561 = null; set(self, NM(91), t259561, SITE(171186)); t259561; });
(void)({ const Value t259562 = null; set(self, NM(504), t259562, SITE(171187)); t259562; });
(void)({ const double t259563 = 1.0; set(get(self, NM(1343), SITE(171188)), NM(108), Value(t259563), SITE(171189)); t259563; });
(void)({ const Value t259564 = Value(object()); set(self, NM(3972), t259564, SITE(171190)); t259564; });
(void)({ const Value t259567 = ({ const Value t259566 = ({ const Value t259565 = null; set(self, NM(2039), t259565, SITE(171191)); t259565; }); set(self, NM(2112), t259566, SITE(171192)); t259566; }); set(self, NM(336), t259567, SITE(171193)); t259567; });
if (!truthy(same_102943)) {
{
(void)({ const double t259570 = ({ const double t259569 = ({ const double t259568 = 0.0; set(self, NM(878), Value(t259568), SITE(171194)); t259568; }); set(self, NM(3973), Value(t259569), SITE(171195)); t259569; }); set(self, NM(3589), Value(t259570), SITE(171196)); t259570; });
(void)({ const Value t259571 = ({ 0.0; undefined; }); set(self, NM(2761), t259571, SITE(171197)); t259571; });
}
}
(void)({ const Value t259572 = f5865(get(self, NM(419), SITE(171198)), q2_102941); set(self, NM(1064), t259572, SITE(171199)); t259572; });
(void)({ const Value t259579 = ({ Value t259577 = get(self, NM(2625), SITE(171200)); Value t259578 = get(self, NM(419), SITE(171201)); f5866(t259577, t259578, ({ Obj* t259573 = object(4); copyInto(t259573, q2_102941); t259573->put(NM(425), get(self, NM(425), SITE(171202))); t259573->put(NM(2225), d_102944); t259573->put(NM(102), ({ Value t259576 = ({ const Value t259574 = d_102944; invoke(t259574, NM(1267), SITE(171203), nullptr, uint32_t(0)); }); add(t259576, Value((num(({ const Value t259575 = d_102944; invoke(t259575, NM(1268), SITE(171204), nullptr, uint32_t(0)); })) / 60.0))); })); Value{t259573}; })); }); set(self, NM(167), t259579, SITE(171205)); t259579; });
if (equal(get(self, NM(419), SITE(171206)), TX(2886))) {
(void)({ const Value t259580 = get(self, NM(1064), SITE(171207)); const Value t259582 = get(t259580, NM(2184), SITE(171208)); const Value t259583 = add(t259582, ({ const Value t259584 = get(get(self, NM(2625), SITE(171209)), NM(3974), SITE(171210)); truthy(t259584) ? t259584 : Value(0.0); })); set(t259580, NM(2184), t259583, SITE(171211)); t259583; });
}
(void)({ const Value t259585 = self; invoke(t259585, NM(31), SITE(171212), nullptr, uint32_t(0)); });
(void)({ const Value t259586 = null; set(self, NM(445), t259586, SITE(171213)); t259586; });
(void)({ const Value t259589 = ((equal(get(self, NM(2367), SITE(171217)), Value(2.0)) || equal(get(self, NM(2367), SITE(171218)), Value(1.0))) ? ({ const Value t259587 = get(get(self, NM(167), SITE(171214)), NM(2263), SITE(171215)); ({ const Value t259588[] = {Value(function(w19422, "", 2, {}, 2))}; invoke(t259587, NM(16), SITE(171216), t259588, uint32_t(1)); }); }) : Value(array())); set(self, NM(3083), t259589, SITE(171219)); t259589; });
if (truthy(({ const Value t259590 = get(get(self, NM(167), SITE(171220)), NM(2113), SITE(171221)); !truthy(t259590) ? t259590 : get(self, NM(2367), SITE(171222)); }))) {
(void)({ const Value t259591 = self; ({ const Value t259592[] = {({ const Value t259593[] = {get(self, NM(419), SITE(171223))}; call(G.VOICE3_5220, undefined, t259593, uint32_t(1)); }), get(get(self, NM(167), SITE(171224)), NM(2113), SITE(171225)), Value(1.2)}; invoke(t259591, NM(3938), SITE(171226), t259592, uint32_t(3)); }); });
}
if (truthy(get(get(self, NM(167), SITE(171227)), NM(1431), SITE(171228)))) {
(void)({ Value t259597 = ({ const Value t259595 = get(self, NM(2625), SITE(171231)); Value t259594 = get(t259595, NM(3891), SITE(171229)); if (!truthy(t259594)) { t259594 = Value(object()); set(t259595, NM(3891), t259594, SITE(171230)); } t259594; }); ({ const double t259596 = 1.0; put(t259597, get(get(self, NM(167), SITE(171232)), NM(1431), SITE(171233)), Value(t259596)); t259596; }); });
}
return undefined;
}
// still 163897
Value w19501(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_103175 = c[0]; Value w_103176 = c[1]; Value h4_103177 = c[2]; Value d_103178 = c[3]; Value z_103179 = c[4]; Value ox_103180 = c[5]; Value oy_103181 = c[6]; Value s2_103182 = c[7]; Value a2_103183 = c[8]; 
Value key7_103184 = ({ const Value t260556 = listed({get(self, NM(419), SITE(172169)), get(s2_103182, NM(2172), SITE(172170)), get(s2_103182, NM(2176), SITE(172171)), get(s2_103182, NM(82), SITE(172172)), get(s2_103182, NM(2175), SITE(172173)), get(s2_103182, NM(2185), SITE(172174)), get(s2_103182, NM(2184), SITE(172175)), get(s2_103182, NM(2170), SITE(172176)), get(s2_103182, NM(2173), SITE(172177)), ({ Value t260545; t260545 = ({ const Value t260546 = get(s2_103182, NM(2171), SITE(172178)); if (t260546.none()) goto L260544; get(t260546, NM(2259), SITE(172179)); }); L260544: t260545; }), ({ Value t260548; t260548 = ({ const Value t260549 = get(s2_103182, NM(2171), SITE(172180)); if (t260549.none()) goto L260547; get(t260549, NM(290), SITE(172181)); }); L260547: t260548; }), ({ Value t260551; t260551 = ({ const Value t260553 = ({ Value t260552 = G.PLACE5_5129; element(t260552, get(self, NM(419), SITE(172182))); }); if (t260553.none()) goto L260550; const Value t260554 = get(t260553, NM(193), SITE(172183)); if (t260554.none()) goto L260550; ({ const Value t260555[] = {s2_103182}; call(t260554, t260553, t260555, uint32_t(1)); }); }); L260550: t260551; })}); invoke(t260556, NM(17), SITE(172184), nullptr, uint32_t(0)); }); Value make6_103185 = Value(function(w19502, "make6", 3, {w_103176, d_103178, h4_103177, s2_103182, self}, 2));
if (!equal(get(get(self, NM(3972), SITE(172185)), NM(193), SITE(172186)), key7_103184)) {
(void)({ const Value t260557 = made(SHAPE(2674), {key7_103184}); set(self, NM(3972), t260557, SITE(172187)); t260557; });
}
if (!truthy(get(get(self, NM(3972), SITE(172188)), NM(107), SITE(172189)))) {
(void)({ Value t260560 = get(self, NM(3972), SITE(172190)); ({ const Value t260559 = ({ const Value t260558[] = {Value(1.0), Value(0.0), Value(0.0)}; call(make6_103185, undefined, t260558, uint32_t(3)); }); set(t260560, NM(107), t260559, SITE(172191)); t260559; }); });
}
if (equal(z_103179, Value(1.0))) {
{
(void)({ const Value t260561 = x_103175; ({ const Value t260562[] = {get(get(self, NM(3972), SITE(172192)), NM(107), SITE(172193)), Value(0.0), Value(0.0), w_103176, h4_103177}; invoke(t260561, NM(46), SITE(172194), t260562, uint32_t(5)); }); });
return undefined;
}
}
Value at14_103186 = ({ const Value t260563 = listed({z_103179, ox_103180, oy_103181}); invoke(t260563, NM(17), SITE(172195), nullptr, uint32_t(0)); });
if (truthy(({ const Value t260564 = get(get(self, NM(1343), SITE(172196)), NM(523), SITE(172197)); !truthy(t260564) ? t260564 : Value(!equal(get(get(self, NM(3972), SITE(172198)), NM(53), SITE(172199)), at14_103186)); }))) {
{
(void)({ Value t260567 = get(self, NM(3972), SITE(172200)); ({ const Value t260566 = ({ const Value t260565[] = {z_103179, ox_103180, oy_103181}; call(make6_103185, undefined, t260565, uint32_t(3)); }); set(t260567, NM(197), t260566, SITE(172201)); t260566; }); });
(void)({ const Value t260568 = at14_103186; set(get(self, NM(3972), SITE(172202)), NM(53), t260568, SITE(172203)); t260568; });
}
}
if (truthy(({ const bool t260569 = equal(get(get(self, NM(3972), SITE(172204)), NM(53), SITE(172205)), at14_103186); !t260569 ? Value(t260569) : get(get(self, NM(1343), SITE(172206)), NM(523), SITE(172207)); }))) {
(void)({ const Value t260570 = x_103175; ({ const Value t260571[] = {get(get(self, NM(3972), SITE(172208)), NM(197), SITE(172209)), Value(0.0), Value(0.0), w_103176, h4_103177}; invoke(t260570, NM(46), SITE(172210), t260571, uint32_t(5)); }); });
} else {
(void)({ const Value t260572 = x_103175; ({ const Value t260573[] = {get(get(self, NM(3972), SITE(172211)), NM(107), SITE(172212)), ox_103180, oy_103181, Value((num(w_103176) * num(z_103179))), Value((num(h4_103177) * num(z_103179)))}; invoke(t260572, NM(46), SITE(172213), t260573, uint32_t(5)); }); });
}
return undefined;
}
// function 163945
Value w19507(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const double w_103213 = num(c.fn->held_()[0]);  Value p2_103215 = c[0]; 
return ({ const Value t260642 = p2_103215; ({ const Value t260643[] = {Value(0.0), Value(0.02), Value(function(w19508, "", 1, {Value(w_103213), self}, 2)), Value(0.13)}; invoke(t260642, NM(431), SITE(172302), t260643, uint32_t(4)); }); });
}
// function 164068
Value w19540(const Call& c) { (void)c;   const Value id_103281 = c.fn->held_()[0];  Value q2_103288 = c[0]; 
return Value(({ Value t260885 = get(q2_103288, NM(49), SITE(172518)); equal(t260885, ({ const Value t260884[] = {id_103281}; call(global(NM(1106), SITE(172519)), undefined, t260884, uint32_t(1)); })); }));
}
// function 164331
Value w19590(const Call& c) { Globals& G = *now_; (void)c;     Value p2_103415 = c[0]; 
(void)({ const Value t261200 = p2_103415; ({ const Value t261201[] = {Value(0.0), Value(0.0), Value(0.3), Value(0.2), TX(4317), G.INK14_5231, Value(0.02)}; invoke(t261200, NM(126), SITE(172816), t261201, uint32_t(7)); }); });
(void)({ const Value t261202 = p2_103415; ({ const Value t261203[] = {Value(0.09), Value(0.2), Value(0.12), Value(0.03), TX(16800), G.INK14_5231, Value(0.01)}; invoke(t261202, NM(126), SITE(172817), t261203, uint32_t(7)); }); });
return undefined;
}
// function 164496
Value w19618(const Call& c) { (void)c;   const Value d_103481 = c.fn->held_()[0];  Value c2_103482 = c[0]; 
return f5896(c2_103482, d_103481);
}
// play 164498
Value w19622(const Call& c) { (void)c;   const Value d_103485 = c.fn->held_()[0];  Value c2_103486 = c[0]; 
return f5908(c2_103486, d_103485);
}
// at 164702
Value w19643(const Call& c) { (void)c;   const Value was_103555 = c.fn->held_()[0]; const Value own8_103554 = c.fn->held_()[1];  Value t_103556 = c[0]; 
Value r_103557 = ({ const Value t261431[] = {t_103556}; call(was_103555, undefined, t261431, uint32_t(1)); });
(void)({ const Value t261435 = ({ const Value t261433 = ({ const Value t261432 = get(r_103557, NM(2190), SITE(172981)); truthy(t261432) ? t261432 : Value(array()); }); ({ const Value t261434[] = {Value(function(w19644, "", 1, {own8_103554}, 2))}; invoke(t261433, NM(16), SITE(172982), t261434, uint32_t(1)); }); }); set(r_103557, NM(2190), t261435, SITE(172983)); t261435; });
return r_103557;
}
// smoke4 164962
Value w19693(const Call& c) { Globals& G = *now_; (void)c;     Value p_103652 = c[0]; Value a2_103653 = c[1]; Value b_103654 = c[2]; Value r_103655 = c[3]; Value col_103656 = c[4]; Value al_103657 = c[5]; Value n3_103658 = c[6]; 
return ({ const Value t261768[] = {p_103652, a2_103653, b_103654, Value(function(w19694, "", 2, {r_103655, col_103656, al_103657, n3_103658}, 2))}; call(G.px2_5295, undefined, t261768, uint32_t(4)); });
}
// sleep 165843
Value w19809(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (!truthy(get(self, NM(101), SITE(174022)))) {
return Value(false);
}
(void)({ const Value t263033 = null; set(self, NM(1313), t263033, SITE(174023)); t263033; });
(void)({ const Value t263034 = self; invoke(t263034, NM(2103), SITE(174024), nullptr, uint32_t(0)); });
(void)({ const Value t263035 = null; set(self, NM(101), t263035, SITE(174025)); t263035; });
(void)({ const Value t263036 = self; ({ const Value t263037[] = {TX(17034)}; invoke(t263036, NM(1034), SITE(174026), t263037, uint32_t(1)); }); });
(void)({ const bool t263038 = true; set(self, NM(1273), Value(t263038), SITE(174027)); t263038; });
(void)({ const Value t263039 = self; invoke(t263039, NM(1954), SITE(174028), nullptr, uint32_t(0)); });
return Value(true);
}
// mug 166434
Value w19859(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
const Value t263972 = self; needObject(t263972); Value x_104475 = get(t263972, NM(7), SITE(174935)); Value L3_104476 = get(t263972, NM(171), SITE(174936)); Value low9_104477 = get(t263972, NM(450), SITE(174937)); Value w_104478 = get(t263972, NM(4), SITE(174938)); Value T4_104479 = get(t263972, NM(830), SITE(174939)); double X_104480 = (truthy(low9_104477) ? (num(w_104478) * 0.955) : (num(w_104478) * 0.125)); Value Y_104481 = ({ Value t263973 = get(L3_104476, NM(830), SITE(174940)); add(t263973, Value((truthy(low9_104477) ? 26.0 : 34.0))); }); double k_104482 = (num(get(L3_104476, NM(135), SITE(174941))) * 0.92); Value p_104483 = ({ const Value t263974[] = {x_104475, Value(k_104482)}; construct(G.Pen5_5338, t263974, uint32_t(2)); }); double H6_104484 = (truthy(low9_104477) ? 1.0 : (-1.0));
(void)({ Value t263975 = add(Y_104481, Value(2.0)); f1760(x_104475, Value((X_104480 + 5.0)), t263975, Value((0.075 * k_104482)), Value((0.03 * k_104482)), listed({Value(20.0), Value(10.0), Value(4.0)}), Value(0.6)); });
(void)({ const Value t263976 = p_104483; ({ const Value t263977[] = {Value(X_104480), Y_104481, Value(function(w19860, "", 1, {low9_104477, Value(H6_104484)}, 2))}; invoke(t263976, NM(53), SITE(174942), t263977, uint32_t(3)); }); });
{ double n3_104487 = 0.0;
for (; (n3_104487 < 5.0); (n3_104487 = (n3_104487 + 1.0))) {
{
Value u_104488 = f58(T4_104479, 0.16, n3_104487, Value(5.0), undefined);
(void)({ double t263982 = ({ double t263980 = (X_104480 + (4.0 * std::sin(({ double t263979 = (num(u_104488) * 5.0); (t263979 + n3_104487); })))); (t263980 + (3.0 * num(u_104488))); }); double t263983 = ({ double t263981 = (num(Y_104481) - (0.1 * k_104482)); (t263981 - (num(u_104488) * 34.0)); }); double t263984 = (3.0 + (8.0 * num(u_104488))); Value t263985 = listed({Value(226.0), Value(214.0), Value(196.0)}); double t263986 = (0.15 * std::sin((num(u_104488) * M_PI))); f66(x_104475, Value(t263982), Value(t263983), t263984, t263985, Value(t263986), Value(n3_104487)); });
}
} }
return undefined;
}
// st3 166609
Value w19902(const Call& c) { Globals& G = *now_; (void)c;     Value t_104635 = c[0]; Value a2_104636 = c[1]; Value b_104637 = c[2]; 
return ({ const Value t264264[] = {Value(({ double t264265 = (num(t_104635) - num(a2_104636)); (t264265 / (num(b_104637) - num(a2_104636))); }))}; call(G.ease25_5369, undefined, t264264, uint32_t(1)); });
}
// function 166734
Value w19919(const Call& c) { (void)c;     Value a2_104666 = c[0]; Value b_104667 = c[1]; 
return Value(({ Value t264327 = element(a2_104666, 0.0); (num(t264327) - num(element(b_104667, 0.0))); }));
}
// function 167028
Value w19960(const Call& c) { (void)c;   const Value tip2_104815 = c.fn->held_()[0];  Value p2_104820 = c[0]; 
return ({ const Value t264792 = p2_104820; ({ const Value t264793[] = {Value((num(tip2_104815) * 0.1)), Value((0.11 + (0.03 * num(tip2_104815)))), Value(0.5), Value(0.009)}; invoke(t264792, NM(315), SITE(175487), t264793, uint32_t(4)); }); });
}
// moth 167087
Value w19969(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_104837 = c[0]; 
double u_104838 = ({ Value t264876 = get(self, NM(122), SITE(175564)); (num(t264876) - num(get(get(self, NM(633), SITE(175565)), NM(2284), SITE(175566)))); });
if (((u_104838 < 0.0) || (u_104838 > 2.7))) {
return undefined;
}
double a2_104839 = ((((G.TIN5_5375 + 0.2) + (0.06 * std::sin((u_104838 * 3.1)))) - (0.13 * u_104838)) + (0.012 * std::sin((u_104838 * 11.0)))); double b_104840 = ((0.07 + (0.15 * u_104838)) + (0.022 * std::sin((u_104838 * 7.3)))); double f3_104841 = std::fabs(std::sin((u_104838 * 19.0)));
(void)({ const Value t264877 = p_104837; ({ const Value t264878[] = {Value(a2_104839), Value(b_104840), Value(function(w19970, "", 1, {Value(f3_104841)}, 2)), Value((0.3 * std::sin((u_104838 * 5.0))))}; invoke(t264877, NM(431), SITE(175567), t264878, uint32_t(4)); }); });
return undefined;
}
// function 167798
Value w20057(const Call& c) { Globals& G = *now_; (void)c;   const bool dead2_105278 = truthy(c.fn->held_()[0]); const double hit2_105280 = num(c.fn->held_()[1]); const Value on13_105279 = c.fn->held_()[2];  Value p3_105283 = c[0]; 
(void)({ const Value t265894 = p3_105283; ({ const Value t265895[] = {Value(0.0), Value(0.0), Value(0.56), Value(0.11), TX(17347), G.INK20_5413, Value(0.01)}; invoke(t265894, NM(126), SITE(176075), t265895, uint32_t(7)); }); });
(void)({ const Value t265896 = p3_105283; ({ const Value t265897[] = {Value(0.34), Value(0.035), Value(0.17), Value(0.02), TX(17308), Value(0.0)}; invoke(t265896, NM(126), SITE(176076), t265897, uint32_t(6)); }); });
(void)({ const Value t265898 = p3_105283; ({ const Value t265899[] = {Value(0.05), Value(0.05), Value(0.012), (dead2_105278 ? TX(17348) : TX(17340)), Value(0.0)}; invoke(t265898, NM(112), SITE(176077), t265899, uint32_t(5)); }); });
(void)({ const Value t265900 = p3_105283; ({ const Value t265901[] = {Value(0.0), Value((hit2_105280 * (-0.008))), Value(function(w20058, "", 1, {Value(dead2_105278), on13_105279}, 2))}; invoke(t265900, NM(431), SITE(176078), t265901, uint32_t(3)); }); });
return undefined;
}
// function 168514
Value w20180(const Call& c) { Globals& G = *now_; (void)c;   const Value t_105583 = c.fn->held_()[0];  Value x_105587 = c[0]; Value k_105588 = c[1]; 
return ({ double t266751 = (num(k_105588) * 0.84); f653(x_105587, TX(977), Value(0.0), Value(0.0), Value(t266751), made(SHAPE(2760), {t_105583, Value((-1.0)), Value(function(w20181, "tint", 1, {}, 2)), Value(3.0), Value(({ double t266750 = (0.5 * num(({ const Value t266748[] = {t_105583, Value(2.2), Value(3.0)}; call(G.st3_5370, undefined, t266748, uint32_t(3)); }))); (t266750 * (1.0 - num(({ const Value t266749[] = {t_105583, Value(5.0), Value(6.0)}; call(G.st3_5370, undefined, t266749, uint32_t(3)); })))); })), Value(1.2)})); });
}
// doomtruth 168676
Value w20206(const Call& c) { (void)c;     Value q2_105655 = c[0]; 
return made(SHAPE(2731), {Value(8.4), Value(8.0), listed({TX(3335), Value(6.6), Value(17.0)}), listed({Value(246.0), Value(226.0), Value(206.0)}), listed({listed({Value(0.0), TX(14072), Value((-14.0)), Value(0.7), Value(0.7)}), listed({Value(0.2), TX(4416), Value((-9.0)), Value(0.2)}), listed({Value(3.4), TX(4408), Value((-1.0)), Value(0.4)}), listed({Value(3.55), TX(4408), Value((-4.0)), Value(0.4)})}), Value(function(w20207, "live", 2, {q2_105655}, 2))});
}
// left 168726
Value f20215(Value p2_105679, double W8_105670, double H6_105671) { Globals& G = *now_; 
return ({ const Value t267036[] = {p2_105679, Value(W8_105670), Value(H6_105671), Value(10.0), Value(function(w20216, "", 1, {Value(W8_105670), Value(H6_105671)}, 2))}; call(G.page3_5446, undefined, t267036, uint32_t(5)); });
}
Value w20215(const Call& c) { (void)c; const double W8_105670 = num(c.fn->held_()[0]); const double H6_105671 = num(c.fn->held_()[1]); return Value(f20215(c[0], W8_105670, H6_105671)); }
// back 169327
Value w20283(const Call& c) { Globals& G = *now_; (void)c;   const Value morning_105966 = c.fn->held_()[0]; const Value stop2_105965 = c.fn->held_()[1];  Value p_105967 = c[0]; Value w_105968 = c[1]; Value h4_105969 = c[2]; 
(void)({ const Value t267573[] = {p_105967, w_105968, h4_105969, listed({TX(17582), TX(17583)}), made(SHAPE(2058), {TX(17584)})}; call(G.room6_5497, undefined, t267573, uint32_t(5)); });
(void)({ const Value t267574[] = {p_105967, Value(0.42), Value(1.12), Value(1.05), Value(1.15), (truthy(morning_105966) ? TX(17585) : TX(17586)), (truthy(morning_105966) ? TX(17587) : TX(17319))}; call(G.window_2_5495, undefined, t267574, uint32_t(7)); });
if (!truthy(morning_105966)) {
{ double i_105970 = 0.0;
for (; (i_105970 < 5.0); (i_105970 = (i_105970 + 1.0))) {
(void)({ const Value t267576 = p_105967; ({ const Value t267577[] = {Value((0.5 + (num(({ const Value t267578[] = {Value(i_105970), Value(1.0)}; call(G.hash_226, undefined, t267578, uint32_t(2)); })) * 0.9))), Value((1.2 + (0.3 * num(({ const Value t267579[] = {Value(i_105970), Value(2.0)}; call(G.hash_226, undefined, t267579, uint32_t(2)); }))))), Value(0.03), Value(0.03), TX(4109), Value(0.0)}; invoke(t267576, NM(126), SITE(176845), t267577, uint32_t(6)); }); });
} }
}
(void)({ const Value t267580 = p_105967; ({ const Value t267581[] = {Value(3.62), Value(0.0), Value(0.82), Value(1.78), ({ const Value t267582 = p_105967; ({ const Value t267583[] = {Value(3.62), Value(0.0), Value(4.44), Value(0.0), listed({Value(0.0), TX(17588)}), listed({Value(0.3), TX(17589)}), listed({Value(1.0), TX(17590)})}; invoke(t267582, NM(236), SITE(176846), t267583, uint32_t(7)); }); }), G.INK21_5468, Value(0.05)}; invoke(t267580, NM(126), SITE(176847), t267581, uint32_t(7)); }); });
(void)({ const Value t267584 = p_105967; ({ const Value t267585[] = {Value(3.62), Value(1.16), Value(0.82), Value(0.02), TX(4111), Value(0.0)}; invoke(t267584, NM(126), SITE(176848), t267585, uint32_t(6)); }); });
for (Walk t267586(listed({Value(0.8), Value(1.26)})); t267586.next();) { Value y_105971 = t267586.now();
(void)({ const Value t267587 = p_105967; ({ const Value t267588[] = {Value(3.7), y_105971, Value(0.035), Value(0.26), TX(4163)}; invoke(t267587, NM(126), SITE(176849), t267588, uint32_t(5)); }); });
}
(void)({ const Value t267589 = p_105967; ({ const Value t267590[] = {Value(3.92), Value(1.32), Value(0.28), Value(0.34), TX(17591), G.INK21_5468, Value(0.003), Value(0.006)}; invoke(t267589, NM(126), SITE(176850), t267590, uint32_t(8)); }); });
{ double i_105972 = 0.0;
for (; (i_105972 < 4.0); (i_105972 = (i_105972 + 1.0))) {
(void)({ const Value t267592 = p_105967; ({ const Value t267593[] = {Value(3.96), Value((1.58 - (i_105972 * 0.065))), ({ Value t267594 = listed({Value(0.13), Value(0.15), Value(0.2), Value(0.16)}); element(t267594, i_105972); }), Value(0.014), TX(1636), Value(0.0)}; invoke(t267592, NM(126), SITE(176851), t267593, uint32_t(6)); }); });
} }
(void)({ const Value t267595 = p_105967; ({ const Value t267596[] = {Value(4.06), Value(1.645), Value(0.018), TX(337)}; invoke(t267595, NM(112), SITE(176852), t267596, uint32_t(4)); }); });
(void)({ const Value t267597[] = {p_105967, Value(1.25), Value(1.9)}; call(G.table9_5494, undefined, t267597, uint32_t(3)); });
(void)({ const Value t267598 = p_105967; ({ const Value t267599[] = {Value(1.5), Value(0.74), Value(function(w20284, "", 1, {}, 2))}; invoke(t267598, NM(431), SITE(176853), t267599, uint32_t(3)); }); });
(void)({ const Value t267600 = p_105967; ({ const Value t267601[] = {TX(17592), Value(1.71), Value(0.84), Value(0.085), TX(6277)}; invoke(t267600, NM(122), SITE(176854), t267601, uint32_t(5)); }); });
(void)({ const Value t267602 = p_105967; ({ const Value t267603[] = {TX(17593), TX(17594)}; invoke(t267602, NM(217), SITE(176855), t267603, uint32_t(2)); }); });
(void)({ const Value t267604 = p_105967; ({ const Value t267605[] = {listed({listed({Value(2.08), Value(0.8)}), listed({Value(2.46), Value(0.8)})}), TX(17595), Value(0.02)}; invoke(t267604, NM(183), SITE(176856), t267605, uint32_t(3)); }); });
(void)({ const Value t267606 = p_105967; ({ const Value t267607[] = {Value(2.95), Value(1.25), Value(0.2), Value(0.3), TX(17596), G.INK21_5468, Value(0.02)}; invoke(t267606, NM(126), SITE(176857), t267607, uint32_t(7)); }); });
(void)({ const Value t267608 = p_105967; ({ const Value t267609[] = {Value(3.05), Value(1.37), Value(0.062), TX(17489)}; invoke(t267608, NM(112), SITE(176858), t267609, uint32_t(4)); }); });
{ double i_105974 = 0.0;
for (; (i_105974 < 8.0); (i_105974 = (i_105974 + 1.0))) {
(void)({ const Value t267611 = p_105967; ({ const Value t267612[] = {Value((3.05 + (num(({ const Value t267613[] = {Value((i_105974 * 0.7))}; call(G.cos10_5472, undefined, t267613, uint32_t(1)); })) * 0.04))), Value((1.37 + (num(({ const Value t267614[] = {Value((i_105974 * 0.7))}; call(G.sin11_5471, undefined, t267614, uint32_t(1)); })) * 0.04))), Value(0.008), TX(3722), Value(0.0)}; invoke(t267611, NM(112), SITE(176859), t267612, uint32_t(5)); }); });
} }
(void)({ const Value t267615 = p_105967; ({ const Value t267616[] = {Value(2.93), Value(1.53), Value(0.24), Value(0.04), TX(17597)}; invoke(t267615, NM(126), SITE(176860), t267616, uint32_t(5)); }); });
if (!truthy(stop2_105965)) {
{
(void)({ const Value t267617 = p_105967; ({ const Value t267618[] = {({ const Value t267619 = global(NM(154), SITE(176861)); ({ const Value t267620[] = {made(SHAPE(11), {Value(60.0)}), Value(function(w20285, "", 2, {}, 2))}; invoke(t267619, NM(100), SITE(176862), t267620, uint32_t(2)); }); }), TX(17597), Value(0.012)}; invoke(t267617, NM(183), SITE(176863), t267618, uint32_t(3)); }); });
}
} else {
(void)({ const Value t267621 = p_105967; ({ const Value t267622[] = {listed({listed({Value(2.94), Value(1.6)}), listed({Value(3.16), Value(1.6)})}), TX(17597), Value(0.05)}; invoke(t267621, NM(255), SITE(176864), t267622, uint32_t(3)); }); });
}
return undefined;
}
// function 170519
Value w20485(const Call& c) { Globals& G = *now_; (void)c;     Value p_106480 = c[0]; Value w_106481 = c[1]; Value h4_106482 = c[2]; 
(void)({ const Value t269167[] = {p_106480, w_106481, h4_106482, made(SHAPE(2700), {Value(0.36)})}; call(G.FAR13_5519, undefined, t269167, uint32_t(4)); });
(void)({ const Value t269168[] = {p_106480, Value(1.5), Value((num(h4_106482) - 0.16)), Value(0.5), Value(0.5)}; call(G.cloud_5479, undefined, t269168, uint32_t(5)); });
(void)({ const Value t269169 = p_106480; ({ const Value t269170[] = {Value(1.2), Value(((num(h4_106482) * 0.36) - 0.24)), Value(function(w20486, "", 1, {}, 2)), Value(0.0), Value(0.55)}; invoke(t269169, NM(431), SITE(177564), t269170, uint32_t(5)); }); });
return undefined;
}
// function 171150
Value w20624(const Call& c) { Globals& G = *now_; (void)c;     Value p3_106914 = c[0]; 
(void)({ const Value t270218 = p3_106914; ({ const Value t270219[] = {Value((-0.036)), Value((-0.008)), Value(0.07), Value(0.016), TX(18040), G.INK21_5468, Value(0.004), Value(0.0016)}; invoke(t270218, NM(126), SITE(178048), t270219, uint32_t(8)); }); });
(void)({ const Value t270220 = p3_106914; ({ const Value t270221[] = {Value((-0.026)), Value(0.0), Value(0.015), TX(17909), G.INK21_5468, Value(0.0016)}; invoke(t270220, NM(112), SITE(178049), t270221, uint32_t(6)); }); });
(void)({ const Value t270222 = p3_106914; ({ const Value t270223[] = {Value((-0.026)), Value(0.0), Value(0.006), TX(17908), Value(0.0)}; invoke(t270222, NM(112), SITE(178050), t270223, uint32_t(5)); }); });
(void)({ const Value t270224 = p3_106914; ({ const Value t270225[] = {Value(0.018), Value((-0.006)), Value(0.02), Value(0.012), TX(18041), G.INK21_5468, Value(0.002), Value(0.0012)}; invoke(t270224, NM(126), SITE(178051), t270225, uint32_t(8)); }); });
return undefined;
}
// back 171652
Value w20702(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (!truthy(get(self, NM(101), SITE(178716)))) {
return Value(false);
}
if (truthy(({ const Value t270947 = get(self, NM(2340), SITE(178717)); !truthy(t270947) ? t270947 : lengthOf(get(self, NM(246), SITE(178718)), SITE(178719)); }))) {
(void)({ const Value t270948 = self; invoke(t270948, NM(270), SITE(178720), nullptr, uint32_t(0)); });
} else {
(void)({ const Value t270949 = self; invoke(t270949, NM(833), SITE(178721), nullptr, uint32_t(0)); });
}
return Value(true);
}
// constructor 171740
Value w20721(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value el2_107155 = c[0]; Value app_107156 = c[1]; 
(void)({ const Value t271010 = el2_107155; set(self, NM(324), t271010, SITE(178782)); t271010; });
(void)({ const Value t271011 = app_107156; set(self, NM(3526), t271011, SITE(178783)); t271011; });
(void)({ Value t271013 = ({ const Value t271012 = get(app_107156, NM(270), SITE(178784)); truthy(t271012) ? t271012 : get(app_107156, NM(1391), SITE(178785)); }); f4970(t271013, get(app_107156, NM(3994), SITE(178786))); });
(void)({ const Value t271014[] = {G.own6_4345}; call(G.useNames_4623, undefined, t271014, uint32_t(1)); });
(void)({ const Value t271021 = ({ const Value t271019 = ({ const Value t271017 = ({ const Value t271015[] = {({ const Value t271016[] = {TX(18113), TX(13392)}; construct(global(NM(3257), SITE(178788)), t271016, uint32_t(2)); })}; call(global(NM(1208), SITE(178787)), undefined, t271015, uint32_t(1)); }); ({ const Value t271018[] = {Value(function(w20722, "", 1, {}, 2))}; invoke(t271017, NM(1219), SITE(178789), t271018, uint32_t(1)); }); }); ({ const Value t271020[] = {Value(function(w20723, "", 1, {}, 2))}; invoke(t271019, NM(1219), SITE(178790), t271020, uint32_t(1)); }); }); ({ const Value t271022[] = {Value(function(w20724, "", 0, {}, 2))}; invoke(t271021, NM(2596), SITE(178791), t271022, uint32_t(1)); }); });
(void)({ const Value t271023 = listed({TX(2892)}); set(self, NM(53), t271023, SITE(178792)); t271023; });
(void)({ const Value t271024 = Value(object()); set(self, NM(1829), t271024, SITE(178793)); t271024; });
if (!truthy(({ const Value t271025 = global(NM(5), SITE(178794)); ({ const Value t271026[] = {TX(18114)}; invoke(t271025, NM(4025), SITE(178795), t271026, uint32_t(1)); }); }))) {
{
Value s2_107159 = ({ const Value t271027 = global(NM(5), SITE(178796)); ({ const Value t271028[] = {TX(18115)}; invoke(t271027, NM(39), SITE(178797), t271028, uint32_t(1)); }); });
(void)({ const Value t271029 = TX(18114); set(s2_107159, NM(49), t271029, SITE(178798)); t271029; });
(void)({ const Value t271037 = ({ Value t271036 = ({ Value t271035 = ({ Value t271034 = ({ Value t271033 = ({ Value t271032 = ({ Value t271031 = ({ Value t271030 = G.CSS8_5546; add(t271030, G.CSS_5224); }); add(t271031, G.CSS2_5275); }); add(t271032, G.CSS3_5349); }); add(t271033, G.CSS4_5381); }); add(t271034, G.CSS5_5406); }); add(t271035, G.CSS6_5420); }); add(t271036, G.CSS7_5534); }); set(s2_107159, NM(2317), t271037, SITE(178799)); t271037; });
(void)({ const Value t271038 = get(global(NM(5), SITE(178800)), NM(541), SITE(178801)); ({ const Value t271039[] = {s2_107159}; invoke(t271038, NM(2346), SITE(178802), t271039, uint32_t(1)); }); });
}
}
(void)({ const Value t271041 = ({ const Value t271040[] = {app_107156}; construct(G.ShopView_5226, t271040, uint32_t(1)); }); set(self, NM(360), t271041, SITE(178803)); t271041; });
(void)({ const Value t271043 = ({ const Value t271042[] = {app_107156, el2_107155, get(get(self, NM(360), SITE(178804)), NM(902), SITE(178805))}; construct(G.FilmView_5278, t271042, uint32_t(3)); }); set(self, NM(509), t271043, SITE(178806)); t271043; });
(void)({ const Value t271046 = ({ const Value t271044[] = {({ Obj* t271045 = object(3); copyInto(t271045, app_107156); t271045->put(NM(230), G.h3_5544); t271045->put(NM(902), get(get(self, NM(360), SITE(178807)), NM(902), SITE(178808))); Value{t271045}; }), Value(function(w20725, "", 1, {self}, 2))}; construct(G.FirstEvening_5363, t271044, uint32_t(2)); }); set(self, NM(4026), t271046, SITE(178809)); t271046; });
(void)({ const Value t271049 = ({ const Value t271047[] = {({ Obj* t271048 = object(2); copyInto(t271048, app_107156); t271048->put(NM(902), get(get(self, NM(360), SITE(178810)), NM(902), SITE(178811))); Value{t271048}; })}; construct(G.LastWeek_5410, t271047, uint32_t(1)); }); set(self, NM(75), t271049, SITE(178812)); t271049; });
(void)({ const Value t271052 = ({ const Value t271050[] = {({ Obj* t271051 = object(2); copyInto(t271051, app_107156); t271051->put(NM(902), get(get(self, NM(360), SITE(178813)), NM(902), SITE(178814))); Value{t271051}; })}; construct(G.WeekCard_5452, t271050, uint32_t(1)); }); set(self, NM(939), t271052, SITE(178815)); t271052; });
(void)({ const Value t271055 = ({ const Value t271053[] = {({ Obj* t271054 = object(3); copyInto(t271054, app_107156); t271054->put(NM(902), get(get(self, NM(360), SITE(178816)), NM(902), SITE(178817))); t271054->put(NM(2278), Value(function(w20726, "count", 1, {el2_107155}, 2))); Value{t271054}; })}; construct(G.Tin_5388, t271053, uint32_t(1)); }); set(self, NM(1742), t271055, SITE(178818)); t271055; });
(void)({ const Value t271058 = ({ const Value t271056[] = {el2_107155, ({ Obj* t271057 = object(9); copyInto(t271057, app_107156); t271057->put(NM(230), G.h3_5544); t271057->put(NM(902), get(get(self, NM(360), SITE(178819)), NM(902), SITE(178820))); t271057->put(NM(1992), Value(function(w20727, "ctx", 0, {self}, 2))); t271057->put(NM(846), Value(function(w20728, "me", 0, {self}, 2))); t271057->put(NM(1989), Value(function(w20729, "scene", 1, {self}, 2))); t271057->put(NM(1328), Value(function(w20730, "after", 2, {self}, 2))); t271057->put(NM(860), Value(function(w20731, "done", 2, {self}, 2))); t271057->put(NM(2274), Value(function(w20732, "closed", 0, {self}, 2))); Value{t271057}; })}; construct(G.StoryView_5536, t271056, uint32_t(2)); }); set(self, NM(2340), t271058, SITE(178821)); t271058; });
(void)({ const Value t271059 = get(el2_107155, NM(18), SITE(178822)); ({ const Value t271060[] = {TX(4531)}; invoke(t271059, NM(232), SITE(178823), t271060, uint32_t(1)); }); });
(void)({ const Value t271061 = el2_107155; ({ const Value t271062[] = {TX(4408), Value(function(w20733, "", 1, {self}, 2))}; invoke(t271061, NM(2354), SITE(178824), t271062, uint32_t(2)); }); });
(void)({ const Value t271063[] = {TX(18116), Value(function(w20734, "", 0, {el2_107155, self}, 2))}; call(global(NM(2354), SITE(178825)), undefined, t271063, uint32_t(2)); });
for (Walk t271064(listed({TX(4810), TX(4812), TX(4813), TX(18117)})); t271064.next();) { Value n3_107171 = t271064.now();
(void)({ const Value t271065 = el2_107155; ({ const Value t271066[] = {n3_107171, Value(function(w20735, "", 1, {n3_107171, app_107156}, 2)), Value(true)}; invoke(t271065, NM(2354), SITE(178826), t271066, uint32_t(3)); }); });
}
return self;
}
// gained 172319
Value w20860(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_107451 = c[0]; 
Value p_107452 = get(get(self, NM(77), SITE(180071)), NM(1994), SITE(180072)); Value m3_107453 = ({ const Value t272233 = get(p_107452, NM(2047), SITE(180073)); truthy(t272233) ? t272233 : Value(array()); });
if (!truthy(lengthOf(m3_107453, SITE(180074)))) {
return listed({TX(2), get(v_107451, NM(1836), SITE(180075))});
}
bool all6_107454 = ({ Value t272235 = lengthOf(({ const Value t272234[] = {m3_107453}; call(G.slipsOf_5385, undefined, t272234, uint32_t(1)); }), SITE(180076)); equal(t272235, lengthOf(m3_107453, SITE(180077))); }); Value own8_107455 = ({ const Value t272236[] = {({ const Value t272237 = m3_107453; ({ const Value t272238[] = {Value(function(w20861, "", 1, {}, 2))}; invoke(t272237, NM(16), SITE(180078), t272238, uint32_t(1)); }); })}; construct(global(NM(454), SITE(180079)), t272236, uint32_t(1)); });
return listed({({ const Value t272239 = self; ({ const Value t272240[] = {glue({TX(18317), get(get(self, NM(77), SITE(180080)), NM(395), SITE(180081)), TX(197), get(get(self, NM(77), SITE(180082)), NM(1901), SITE(180083)), TX(197), get(get(self, NM(77), SITE(180084)), NM(106), SITE(180085)), TX(197), get(p_107452, NM(64), SITE(180086)), TX(197), lengthOf(get(get(self, NM(77), SITE(180087)), NM(2036), SITE(180088)), SITE(180089))}), m3_107453}; invoke(t272239, NM(870), SITE(180090), t272240, uint32_t(2)); }); }), (all6_107454 ? ({ const Value t272241 = get(v_107451, NM(1836), SITE(180091)); ({ const Value t272242[] = {Value(function(w20862, "", 1, {own8_107455}, 2))}; invoke(t272241, NM(52), SITE(180092), t272242, uint32_t(1)); }); }) : get(v_107451, NM(1836), SITE(180093)))});
}
// function 173345
Value w20997(const Call& c) { (void)c;   Box* id_107679 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value can5_107678 = c.fn->held_()[1]; Box* gone2_107681 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* r_107680 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value el2_107674 = c.fn->held_()[4]; const Value out10_107677 = c.fn->held_()[5];  Value e_107685 = c[0]; 
if ((({ Value t273237 = get(e_107685, NM(2358), SITE(181031)); !equal(t273237, id_107679->v); }) || !truthy(call(can5_107678, undefined, nullptr, uint32_t(0))))) {
return undefined;
}
double m3_107686 = (truthy(gone2_107681->v) ? 4.0 : 18.0); bool off3_107688 = (((({ double t273239 = ({ Value t273238 = get(r_107680->v, NM(12), SITE(181032)); (num(t273238) - num(get(e_107685, NM(2352), SITE(181033)))); }); f20998(t273239, get(r_107680->v, NM(12), SITE(181034)), m3_107686); }) || ({ double t273242 = ({ Value t273240 = get(e_107685, NM(2352), SITE(181035)); (num(t273240) - num(get(r_107680->v, NM(300), SITE(181036)))); }); f20998(t273242, Value(({ Value t273241 = global(NM(9), SITE(181037)); (num(t273241) - num(get(r_107680->v, NM(300), SITE(181038)))); })), m3_107686); })) || ({ double t273244 = ({ Value t273243 = get(r_107680->v, NM(13), SITE(181039)); (num(t273243) - num(get(e_107685, NM(2353), SITE(181040)))); }); f20998(t273244, get(r_107680->v, NM(13), SITE(181041)), m3_107686); })) || ({ double t273247 = ({ Value t273245 = get(e_107685, NM(2353), SITE(181042)); (num(t273245) - num(get(r_107680->v, NM(1870), SITE(181043)))); }); f20998(t273247, Value(({ Value t273246 = global(NM(10), SITE(181044)); (num(t273246) - num(get(r_107680->v, NM(1870), SITE(181045)))); })), m3_107686); }));
if (!equal(Value(off3_107688), gone2_107681->v)) {
(void)f20995(off3_107688, gone2_107681, el2_107674, out10_107677);
}
return undefined;
}
// function 174269
Value w21177(const Call& c) { (void)c;     Value q2_107876 = c[0]; 
return (truthy(({ const Value t274150 = q2_107876; ({ const Value t274151[] = {TX(4886)}; invoke(t274150, NM(354), SITE(181985), t274151, uint32_t(1)); }); })) ? TX(18750) : element(({ const Value t274148 = q2_107876; ({ const Value t274149[] = {regex(TX(18751), "")}; invoke(t274148, NM(20), SITE(181984), t274149, uint32_t(1)); }); }), 0.0));
}
// function 175029
Value w21355(const Call& c) { (void)c;   const Value c2_108017 = c.fn->held_()[0];   
return ({ const Value t274925 = c2_108017; invoke(t274925, NM(4028), SITE(182620), nullptr, uint32_t(0)); });
}
void endOf21() {}
extern const Place PLACES21[] = {{(const void*)f11, "roadshape.js:52 free4"},
{(const void*)w60, "flow.js:11 function"},
{(const void*)w87, "leafwork.js:17 function"},
{(const void*)w116, "mould.js:25 arc"},
{(const void*)f160, "germanykit.js:63 planted"},
{(const void*)w210, "germanyview.js:122 function"},
{(const void*)f502, "roadsolid.js:19 follow"},
{(const void*)f518, "massif.js:33 at14"},
{(const void*)w530, "figure.js:156 function"},
{(const void*)w561, "figure.js:205 carton"},
{(const void*)w589, "figure.js:210 hose"},
{(const void*)f664, "fauna.js:174 tail3"},
{(const void*)f682, "fauna.js:196 on13"},
{(const void*)f698, "fauna.js:280 edge5"},
{(const void*)w728, "wildkin.js:100 function"},
{(const void*)w744, "nature.js:18 function"},
{(const void*)f759, "roadyard.js:53 fixed"},
{(const void*)f808, "roadstop.js:33 H6"},
{(const void*)w861, "restplace.js:40 function"},
{(const void*)f876, "restplace.js:54 restCard"},
{(const void*)f895, "stationlocal.js:41 local"},
{(const void*)g905, "stationlocal.js:54 function"}, {(const void*)w905, "stationlocal.js:54 function"},
{(const void*)w918, "stationlocal.js:60 function"},
{(const void*)w934, "stationlocal.js:69 function"},
{(const void*)g1096, "stationwild.js:11 cuff"}, {(const void*)w1096, "stationwild.js:11 cuff"},
{(const void*)g1124, "stationwild.js:22 function"}, {(const void*)w1124, "stationwild.js:22 function"},
{(const void*)w1169, "stationwild.js:42 function"},
{(const void*)g1189, "stationwild.js:54 function"}, {(const void*)w1189, "stationwild.js:54 function"},
{(const void*)g1286, "stationrest.js:61 function"}, {(const void*)w1286, "stationrest.js:61 function"},
{(const void*)g1396, "stationmoon.js:16 function"}, {(const void*)w1396, "stationmoon.js:16 function"},
{(const void*)w1405, "stationmoon.js:17 function"},
{(const void*)w1440, "stationmoon.js:31 function"},
{(const void*)w1443, "stationmoon.js:31 function"},
{(const void*)w1497, "africabeasts.js:87 function"},
{(const void*)f1498, "africabeasts.js:93 leg3"},
{(const void*)f1577, "carart.js:1194 cut3"},
{(const void*)w1610, "carart.js:1288 function"},
{(const void*)f1731, "clouds.js:193 h4"},
{(const void*)f1787, "outside.js:15 drawOut"},
{(const void*)f1869, "roadpaint.js:50 h4"},
{(const void*)f1910, "roadpaint.js:82 run9"},
{(const void*)f1937, "light.js:86 r"},
{(const void*)f2017, "roadview.js:361 rivers"},
{(const void*)f2035, "roadview.js:394 grow3"}, {(const void*)w2035, "roadview.js:394 grow3"},
{(const void*)w2040, "roadview.js:412 function"},
{(const void*)w2055, "roadview.js:427 function"},
{(const void*)w2083, "roadview.js:482 function"},
{(const void*)f2176, "roadview.js:667 ride5"}, {(const void*)w2176, "roadview.js:667 ride5"},
{(const void*)w2586, "nevadacity.js:160 function"},
{(const void*)w2597, "africahouses.js:20 function"},
{(const void*)f2608, "africahouses.js:36 plant3"},
{(const void*)f2674, "stalls.js:40 heap3"},
{(const void*)f2715, "asiaview.js:96 tint4"},
{(const void*)w2737, "asiaview.js:134 function"},
{(const void*)f2745, "asiaview.js:140 r"},
{(const void*)f2825, "asiaplaces.js:128 railway"},
{(const void*)f2981, "floridaplaces.js:126 at14"},
{(const void*)w3003, "moonlock.js:42 function"},
{(const void*)f3011, "moonlock.js:54 since2"},
{(const void*)f3062, "mooncity.js:52 tube5"},
{(const void*)w3098, "mooncity.js:107 function"},
{(const void*)w3314, "moonrest.js:16 function"},
{(const void*)f3358, "dreamview.js:131 rock"},
{(const void*)w3366, "dreamview.js:171 function"},
{(const void*)f3368, "dreamview.js:174 own8"},
{(const void*)f3409, "japankit.js:174 X2"},
{(const void*)f3424, "japantokyo.js:47 put6"},
{(const void*)w3579, "japansights.js:43 function"},
{(const void*)f3590, "japansights.js:59 templegate"}, {(const void*)w3590, "japansights.js:59 templegate"},
{(const void*)f3626, "japanroad.js:14 farwall"},
{(const void*)f3757, "borewall.js:41 g"},
{(const void*)w3953, "form3.js:84 function"},
{(const void*)f4034, "form3.js:165 box10"},
{(const void*)w4062, "form3.js:196 function"},
{(const void*)w4078, "houses.js:23 body"},
{(const void*)f4091, "houses.js:35 up6"},
{(const void*)f4205, "meet.js:91 wall2"}, {(const void*)w4205, "meet.js:91 wall2"},
{(const void*)f4286, "cliffs.js:16 G16"},
{(const void*)w4351, "skin.js:32 function"},
{(const void*)f4539, "solid.js:143 see3"},
{(const void*)f4625, "tells.js:9 burn"},
{(const void*)w4631, "out.js:81 function"},
{(const void*)f4679, "rear.js:58 Y"}, {(const void*)w4679, "rear.js:58 Y"},
{(const void*)w4791, "radio.js:24 function"},
{(const void*)w4813, "builder.js:28 function"},
{(const void*)w4900, "builder.js:54 sellengine"},
{(const void*)f4936, "story.js:557 late3"}, {(const void*)w4936, "story.js:557 late3"},
{(const void*)f4942, "story.js:572 bark2"}, {(const void*)w4942, "story.js:572 bark2"},
{(const void*)w5008, "career.js:352 function"},
{(const void*)w5017, "career.js:363 ptip"},
{(const void*)w5142, "career.js:840 function"},
{(const void*)w5202, "career.js:929 function"},
{(const void*)w5347, "shopunder.js:39 function"},
{(const void*)w5364, "shopollie.js:55 function"},
{(const void*)w5379, "shopollie.js:66 function"},
{(const void*)w5427, "shopollie.js:144 function"},
{(const void*)w5441, "shopdrive.js:32 function"},
{(const void*)f5445, "shopdrive.js:34 at14"},
{(const void*)w5456, "shopdrive.js:38 function"},
{(const void*)w5467, "shopdrive.js:42 function"},
{(const void*)w5506, "shophome.js:57 function"},
{(const void*)w5529, "shophome.js:67 function"},
{(const void*)f5613, "shopshed.js:182 seizes"}, {(const void*)w5613, "shopshed.js:182 seizes"},
{(const void*)w5709, "shopshed.js:280 function"},
{(const void*)w5742, "shoppaint.js:31 at"},
{(const void*)f5781, "shopacts.js:44 service"}, {(const void*)w5781, "shopacts.js:44 service"},
{(const void*)w5898, "shopdeal.js:77 function"},
{(const void*)w5910, "shopdeal.js:100 function"},
{(const void*)w6028, "main.js:97 function"},
{(const void*)w6042, "main.js:186 function"},
{(const void*)f6078, "main.js:514 hints"},
{(const void*)w6120, "units.js:17 set"},
{(const void*)w6142, "draw.js:39 function"},
{(const void*)w6150, "draw.js:60 begin"},
{(const void*)w6166, "draw.js:110 channels"},
{(const void*)w6302, "dials2.js:104 max"},
{(const void*)w6403, "dials2.js:368 max"},
{(const void*)w6448, "dials.js:6 clk"},
{(const void*)w6541, "dials.js:161 back"},
{(const void*)w6596, "dials.js:307 max"},
{(const void*)w6632, "dials.js:381 Y"},
{(const void*)w6671, "dials.js:421 cell"},
{(const void*)w6707, "dials.js:459 live"},
{(const void*)w6734, "dials.js:541 function"},
{(const void*)w6809, "clocks.js:203 large"},
{(const void*)w6948, "ready.js:22 function"},
{(const void*)w6990, "motion.js:40 reset"},
{(const void*)w7024, "tunnelwall.js:28 strokes"},
{(const void*)w7043, "trains.js:6 n"},
{(const void*)w7198, "germanyview.js:127 hives"},
{(const void*)w7199, "germanyview.js:128 strandkorb"},
{(const void*)f7246, "germanydom.js:36 h4"},
{(const void*)f7272, "germanydom.js:66 poly2"},
{(const void*)w7356, "alpsview.js:124 stags"},
{(const void*)w7374, "alpsview.js:143 oldtimers"},
{(const void*)w7381, "alpsview.js:149 busstop"},
{(const void*)w7447, "germanysights.js:99 function"},
{(const void*)f7506, "germanyland.js:30 dot3"},
{(const void*)w7524, "germanyland.js:56 function"},
{(const void*)w7529, "germanyland.js:59 function"},
{(const void*)w7740, "roadhorn.js:10 classOf"},
{(const void*)w7802, "roadfast.js:62 function"},
{(const void*)w7878, "roadsolid.js:56 step"},
{(const void*)w7959, "roadhand.js:136 function"},
{(const void*)w7978, "traffic.js:17 constructor"},
{(const void*)w7988, "traffic.js:26 function"},
{(const void*)w8057, "figure.js:26 work"},
{(const void*)w8137, "figure.js:107 downdog"},
{(const void*)g8556, "stationplays.js:112 function"}, {(const void*)w8556, "stationplays.js:112 function"},
{(const void*)w8569, "stationplays.js:121 function"},
{(const void*)w8673, "stationlife.js:148 function"},
{(const void*)w8731, "stationlife.js:216 function"},
{(const void*)w8780, "stationlife.js:261 blanket"},
{(const void*)w8808, "stationlife.js:266 smoke"},
{(const void*)w8817, "stationlife.js:266 mower"},
{(const void*)w8860, "roadherd.js:20 reach"},
{(const void*)w8925, "paint.js:92 function"},
{(const void*)w8932, "paint.js:107 ruby"},
{(const void*)w9075, "shopthings.js:1 pan"},
{(const void*)w9254, "cloudpaint.js:180 function"},
{(const void*)w9331, "weather.js:190 dry"},
{(const void*)w9519, "shopthings.js:51 hub"},
{(const void*)w9520, "shopthings.js:54 function"},
{(const void*)w9593, "shopwrecks.js:4 rest"},
{(const void*)w9656, "groundwork.js:28 ease1"},
{(const void*)w9702, "light.js:32 sunFor"},
{(const void*)w9708, "light.js:51 function"},
{(const void*)w9872, "alpsvillage.js:5 matAt2"},
{(const void*)w9941, "alpsland.js:18 function"},
{(const void*)w10044, "alpslittles.js:64 passdogs"},
{(const void*)w10209, "nevadaview.js:272 function"},
{(const void*)w10281, "nevadaland.js:30 feather"},
{(const void*)w10301, "nevadaland.js:125 function"},
{(const void*)f10315, "nevadaland.js:148 r"}, {(const void*)w10315, "nevadaland.js:148 r"},
{(const void*)w10426, "nevadasights.js:55 function"},
{(const void*)w10570, "nevadalittles.js:63 function"},
{(const void*)w10622, "nevadalittles.js:127 function"},
{(const void*)w10658, "nevadalittles.js:168 cranes"},
{(const void*)w10689, "nevadacity.js:14 function"},
{(const void*)w10720, "nevadacity.js:89 function"},
{(const void*)f10784, "africaplants.js:23 h4"},
{(const void*)w10839, "africalittles.js:17 basin"},
{(const void*)w10886, "africalittles.js:53 tortoises"},
{(const void*)w10908, "africalittles.js:68 function"},
{(const void*)w10927, "africalittles.js:88 safaristop"},
{(const void*)w10984, "africaview.js:45 sheepfold"},
{(const void*)w11019, "africaview.js:76 sandtown"},
{(const void*)w11110, "africamarket.js:37 fish"},
{(const void*)w11373, "asiaplaces.js:199 teakhall"},
{(const void*)w11552, "africa.js:9 night4"},
{(const void*)w11655, "asiabazaar.js:40 function"},
{(const void*)w11719, "asia.js:76 species"},
{(const void*)w11823, "floridaview.js:195 citrustower"},
{(const void*)f11878, "floridaview.js:257 man4"},
{(const void*)f12136, "floridacity.js:48 r"},
{(const void*)w12142, "floridacity.js:60 function"},
{(const void*)w12227, "moonplace.js:11 function"},
{(const void*)w12304, "moontown.js:9 function"},
{(const void*)w12314, "moontown.js:19 nameAt"},
{(const void*)w12350, "moontown.js:66 shed"},
{(const void*)w12488, "moonlockview.js:15 ribs"},
{(const void*)w12543, "moonsights.js:22 iceworks"},
{(const void*)w12567, "moonstation.js:37 function"},
{(const void*)w12620, "dreamview.js:109 function"},
{(const void*)w12646, "dreamview.js:145 bigflag"},
{(const void*)w12825, "japantowns.js:7 lattice2"},
{(const void*)w12970, "japanlittles.js:54 busstop"},
{(const void*)w13041, "japanlittles.js:122 tetrapods"},
{(const void*)w13111, "japan.js:13 high3"},
{(const void*)w13160, "stamps.js:5 sheet"},
{(const void*)w13279, "bridges.js:5 dim5"},
{(const void*)w13304, "sites.js:35 man"},
{(const void*)f13337, "sites.js:76 P14"},
{(const void*)w13343, "sites.js:88 washing"},
{(const void*)w13397, "sites.js:148 cart"},
{(const void*)w13564, "moon.js:67 field"},
{(const void*)w13672, "moon.js:152 function"},
{(const void*)f13761, "moon.js:207 Y"},
{(const void*)f13766, "moon.js:217 one8"},
{(const void*)w13812, "form3.js:88 convex"},
{(const void*)w13825, "form3.js:101 dark3"},
{(const void*)w14076, "scene.js:154 R02"},
{(const void*)f14115, "scene.js:190 w"},
{(const void*)f14144, "scene.js:228 X"},
{(const void*)w14150, "scene.js:237 function"},
{(const void*)w14160, "scene.js:244 free"},
{(const void*)w14171, "scene.js:252 function"},
{(const void*)f14190, "scene.js:294 run9"},
{(const void*)w14209, "scene.js:323 row"},
{(const void*)w14226, "scene.js:340 footAt"},
{(const void*)w14348, "traffic.js:92 nose"},
{(const void*)w14387, "traffic.js:174 nose"},
{(const void*)w14494, "traffic.js:355 back"},
{(const void*)w14628, "traffic.js:600 function"},
{(const void*)w14651, "traffic.js:632 regolith"},
{(const void*)w14676, "traffic.js:658 nose"},
{(const void*)w14714, "eight.js:20 band3"},
{(const void*)w14729, "eight.js:215 draw"},
{(const void*)w14772, "v12.js:68 bonnet"},
{(const void*)w14803, "young.js:25 spoke2"},
{(const void*)w14869, "young.js:605 rear"},
{(const void*)w14987, "icons.js:103 dash"},
{(const void*)w15009, "icons.js:370 draw"},
{(const void*)w15103, "cars2.js:3 lens2"},
{(const void*)w15139, "cars2.js:374 dash"},
{(const void*)w15141, "cars2.js:396 rear"},
{(const void*)w15352, "mirror.js:16 function"},
{(const void*)f15545, "rear.js:39 wall4"},
{(const void*)w15563, "view.js:9 stamp"},
{(const void*)w15583, "view.js:34 sure"},
{(const void*)f15642, "view.js:141 of3"},
{(const void*)w15665, "room.js:26 d"},
{(const void*)w15678, "room.js:36 function"},
{(const void*)w15709, "young.js:15 door"},
{(const void*)w15724, "street.js:29 door"},
{(const void*)w15741, "eight.js:66 door"},
{(const void*)w15859, "fork.js:3 clamp16"},
{(const void*)w15868, "heat.js:4 noise2"},
{(const void*)w15968, "scene.js:333 settles"},
{(const void*)w16029, "scene.js:598 panelled"},
{(const void*)w16047, "scene.js:626 at14"},
{(const void*)w16071, "crash.js:9 hex11"},
{(const void*)w16090, "crash.js:78 thrown"},
{(const void*)w16152, "ride.js:67 function"},
{(const void*)w16157, "strip.js:13 constructor"},
{(const void*)w16226, "profile.js:9 greeted"},
{(const void*)w16234, "profile.js:15 add"},
{(const void*)w16241, "names.js:4 all5"},
{(const void*)w16311, "crowd.js:24 db"},
{(const void*)w16340, "crowd.js:143 crashed"},
{(const void*)w16353, "crowd.js:207 stir"},
{(const void*)w16528, "surroundlife.js:120 function"},
{(const void*)w16655, "surround.js:44 function"},
{(const void*)w16757, "surround.js:151 function"},
{(const void*)w16815, "surround.js:218 function"},
{(const void*)w16826, "surround.js:229 function"},
{(const void*)w16837, "surround.js:246 dogs"},
{(const void*)w16872, "station.js:37 takes"},
{(const void*)w16921, "station.js:130 stopMusic"},
{(const void*)w16983, "station.js:240 function"},
{(const void*)w17070, "announcer.js:82 function"},
{(const void*)w17137, "stage.js:58 boots"},
{(const void*)w17501, "pad.js:26 get"},
{(const void*)w17547, "yearday.js:4 monthOf"},
{(const void*)w17679, "story.js:258 then"},
{(const void*)w17751, "story.js:369 then"},
{(const void*)w17927, "career.js:245 function"},
{(const void*)w17960, "career.js:315 told3"},
{(const void*)w18067, "career.js:498 title"},
{(const void*)w18113, "career.js:554 inspect"},
{(const void*)w18143, "career.js:576 unhorn"},
{(const void*)w18375, "career.js:1028 rented"},
{(const void*)w18473, "careerrun.js:86 first"},
{(const void*)w18618, "shopway.js:24 until"},
{(const void*)w18651, "shopollie.js:1 still"},
{(const void*)w18653, "shopollie.js:1 things"},
{(const void*)w18733, "shopollie.js:108 function"},
{(const void*)w18797, "shopollie.js:183 at"},
{(const void*)w18825, "shophome.js:1 DIM"},
{(const void*)w18831, "shophome.js:1 RARE"},
{(const void*)w18928, "shophome.js:31 function"},
{(const void*)w18950, "shophome.js:85 function"},
{(const void*)w19003, "shophome.js:132 at"},
{(const void*)w19121, "shopshed.js:102 function"},
{(const void*)w19147, "shopshed.js:155 function"},
{(const void*)w19216, "shoplife.js:20 view"},
{(const void*)w19244, "shoplife.js:27 function"},
{(const void*)w19326, "shoplife.js:55 function"},
{(const void*)w19421, "shop.js:19 enter"},
{(const void*)w19501, "shop.js:101 still"},
{(const void*)w19507, "shop.js:107 function"},
{(const void*)w19540, "shopview.js:25 function"},
{(const void*)w19590, "shopdeal.js:48 function"},
{(const void*)w19618, "shopdeal.js:105 function"},
{(const void*)w19622, "shopdeal.js:107 play"},
{(const void*)w19643, "shopbig.js:60 at"},
{(const void*)w19693, "firstplaces.js:13 smoke4"},
{(const void*)w19809, "firstevening.js:53 sleep"},
{(const void*)w19859, "firstevening.js:163 mug"},
{(const void*)w19902, "tin.js:7 st3"},
{(const void*)w19919, "tin.js:44 function"},
{(const void*)w19960, "tin.js:109 function"},
{(const void*)w19969, "tin.js:118 moth"},
{(const void*)w20057, "weekcard.js:84 function"},
{(const void*)w20180, "weekcard.js:170 function"},
{(const void*)w20206, "weekcard.js:185 doomtruth"},
{(const void*)f20215, "weekcard.js:191 left"}, {(const void*)w20215, "weekcard.js:191 left"},
{(const void*)w20283, "storyart.js:52 back"},
{(const void*)w20485, "storyart.js:173 function"},
{(const void*)w20624, "storyart.js:221 function"},
{(const void*)w20702, "storyview.js:66 back"},
{(const void*)w20721, "careerview.js:68 constructor"},
{(const void*)w20860, "careerview.js:237 gained"},
{(const void*)w20997, "main.js:223 function"},
{(const void*)w21177, "main.js:381 function"},
{(const void*)w21355, "main.js:505 function"},
{(const void*)endOf21, nullptr}};
extern const size_t PLACED21 = sizeof PLACES21 / sizeof(Place);
