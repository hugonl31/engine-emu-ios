#include "game.hpp"
// function 10179
Value w102(const Call& c) { (void)c;     Value q2_7782 = c[0]; 
return Value((truthy(q2_7782) ? ({ Value t1012 = element(q2_7782, 1.0); (num(t1012) - num(element(q2_7782, 0.0))); }) : 1.0));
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
// f0 12073
Value f194(double X_8585, Value PY_8576, Value land_8574) { 
return ({ const Value t2459[] = {({ const Value t2460 = land_8574; ({ const Value t2461[] = {Value(X_8585), Value(112.0)}; invoke(t2460, NM(53), SITE(1617), t2461, uint32_t(2)); }); }), Value(112.0)}; call(PY_8576, undefined, t2459, uint32_t(2)); });
}
// X 13390
Value f239(double a2_8932, Value x_8909, Value m3_8911) { 
return add(x_8909, Value((a2_8932 * num(m3_8911))));
}
// function 15074
Value w260(const Call& c) { Globals& G = *now_; (void)c;   const double up6_9120 = num(c.fn->held_()[0]);  Value v_9123 = c[0]; Value i_9124 = c[1]; 
return Value((((num(v_9123) * num(element(G.LAMP_560, i_9124))) / 255.0) * up6_9120));
}
// function 19292
Value w331(const Call& c) { (void)c;   Box* top2_9507 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_9692 = c[0]; 
return Value(({ Value t4908 = get(q2_9692, NM(7), SITE(3061)); less(t4908, top2_9507->v, 0); }));
}
// function 19413
Value w355(const Call& c) { (void)c;   const Value L3_9498 = c.fn->held_()[0];  Value x2_9767 = c[0]; 
return Value(less(x2_9767, L3_9498, 0));
}
// disc 19766
Value f457(Value R3_10163, Value col_10164, Value c2_10146, Value x_10149, Value r_10150) { Globals& G = *now_; 
(void)({ const Value t5503 = col_10164; set(c2_10146, NM(25), t5503, SITE(3524)); t5503; });
(void)({ const Value t5504 = c2_10146; invoke(t5504, NM(159), SITE(3525), nullptr, uint32_t(0)); });
(void)({ const Value t5505 = c2_10146; ({ const Value t5506[] = {x_10149, r_10150, R3_10163, Value(0.0), Value(G.TAU12_685)}; invoke(t5505, NM(175), SITE(3526), t5506, uint32_t(5)); }); });
(void)({ const Value t5507 = c2_10146; invoke(t5507, NM(161), SITE(3527), nullptr, uint32_t(0)); });
return undefined;
}
// function 31480
Value w899(const Call& c) { (void)c;   const Value S37_12866 = c.fn->held_()[0]; const Value o_12867 = c.fn->held_()[1];  Value i_12871 = c[0]; 
return ({ const Value t14018 = S37_12866; ({ const Value t14019[] = {TX(696), null, made(SHAPE(185), {Value(({ double t14020 = (num(get(o_12867, NM(7), SITE(8902))) - 1.7); (t14020 - (num(i_12871) * 0.8)); })), Value(({ double t14021 = (num(get(S37_12866, NM(108), SITE(8903))) - 0.1); (t14021 + (num(i_12871) * 0.3)); })), ({ const Value t14022 = S37_12866; ({ const Value t14023[] = {Value(0.48), Value(0.56)}; invoke(t14022, NM(115), SITE(8904), t14023, uint32_t(2)); }); })})}; invoke(t14018, NM(921), SITE(8905), t14019, uint32_t(3)); }); });
}
// function 31691
Value w940(const Call& c) { (void)c;     Value a2_12953 = c[0]; 
return ({ const Value t14480 = a2_12953; ({ const Value t14481[] = {TX(730), Value(3.3)}; invoke(t14480, NM(922), SITE(9200), t14481, uint32_t(2)); }); });
}
// function 31989
Value w988(const Call& c) { (void)c;     Value a2_13052 = c[0]; 
(void)({ const double t15111 = 1.0; set(a2_13052, NM(114), Value(t15111), SITE(9636)); t15111; });
(void)({ const Value t15112 = ({ 0.0; undefined; }); set(a2_13052, NM(57), t15112, SITE(9637)); t15112; });
(void)({ const Value t15113 = TX(866); set(a2_13052, NM(458), t15113, SITE(9638)); t15113; });
return undefined;
}
// function 32202
Value w1028(const Call& c) { (void)c;   const Value S37_13124 = c.fn->held_()[0];  Value c2_13132 = c[0]; 
return Value(({ const double t15566 = (truthy(({ const Value t15564 = S37_13124; ({ const Value t15565[] = {Value(0.7)}; invoke(t15564, NM(221), SITE(9957), t15565, uint32_t(1)); }); })) ? 1.0 : 0.0); set(c2_13132, NM(761), Value(t15566), SITE(9958)); t15566; }));
}
// function 32528
Value w1085(const Call& c) { (void)c;   const Value S37_13244 = c.fn->held_()[0];  Value a2_13248 = c[0]; Value i_13249 = c[1]; 
return ({ const Value t16341 = a2_13248; ({ const Value t16342[] = {element(listed({TX(955), TX(675), TX(674)}), i_13249), ({ const Value t16343 = S37_13244; ({ const Value t16344[] = {Value(9.0), Value(14.0)}; invoke(t16343, NM(115), SITE(10474), t16344, uint32_t(2)); }); }), made(SHAPE(104), {element(listed({TX(546), TX(676), TX(694)}), i_13249)})}; invoke(t16341, NM(922), SITE(10475), t16342, uint32_t(3)); }); });
}
// function 33485
static Sleeper g1188(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value h4_13494 = c.fn->held_()[0]; const Value s2_13492 = c.fn->held_()[1]; const Value S37_13491 = c.fn->held_()[2];  
(void)(co_await Each{({ const Value t18393 = h4_13494; ({ const Value t18394[] = {(less(s2_13492, Value(0.0), 1) ? Value((num(element(get(S37_13491, NM(322), SITE(11854)), 0.0)) - 4.0)) : add(element(get(S37_13491, NM(322), SITE(11855)), 1.0), Value(4.0))), get(S37_13491, NM(108), SITE(11856)), made(SHAPE(181), {Value(4.4)})}; invoke(t18393, NM(918), SITE(11857), t18394, uint32_t(3)); }); })});
(void)({ const bool t18395 = true; set(h4_13494, NM(928), Value(t18395), SITE(11858)); t18395; });
co_return undefined;
}
Value w1188(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1188(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 34058
static Sleeper g1257(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value S37_13647 = c.fn->held_()[0];  
(void)(co_await Each{({ const Value t19458 = S37_13647; ({ const Value t19459[] = {Value(0.1)}; invoke(t19458, NM(856), SITE(12576), t19459, uint32_t(1)); }); })});
co_return undefined;
}
Value w1257(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1257(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 34921
Value w1365(const Call& c) { (void)c;   const Value p_13962 = c.fn->held_()[0];  Value a2_13963 = c[0]; Value i_13964 = c[1]; 
return ({ const Value t21426 = a2_13963; ({ const Value t21427[] = {p_13962, Value((3.6 + (num(i_13964) * 0.15))), made(SHAPE(183), {Value(1.0)})}; invoke(t21426, NM(922), SITE(13831), t21427, uint32_t(3)); }); });
}
// fly 38676
Value f1493(Value K_14455, Value g_14456) { Globals& G = *now_; 
const Value t23610 = K_14455; needObject(t23610); Value c2_14457 = get(t23610, NM(128), SITE(15351)); Value PX_14458 = get(t23610, NM(296), SITE(15352)); Value PY_14459 = get(t23610, NM(297), SITE(15353)); Value css12_14460 = get(t23610, NM(233), SITE(15354)); Value mixc16_14461 = get(t23610, NM(234), SITE(15355)); Value L3_14462 = get(t23610, NM(171), SITE(15356)); Value f3_14463 = get(t23610, NM(181), SITE(15357)); Value dz_14464 = get(t23610, NM(285), SITE(15358)); Value time_14465 = get(t23610, NM(123), SITE(15359)); Value q2_14466 = get(g_14456, NM(988), SITE(15360)); double m3_14467 = (num(f3_14463) / num(add(get(g_14456, NM(108), SITE(15361)), dz_14464))); double air_14468 = (1.0 - std::exp(({ double t23611 = ((-3.912) * num(get(g_14456, NM(108), SITE(15362)))); (t23611 / num(get(get(K_14455, NM(120), SITE(15363)), NM(184), SITE(15364)))); }))); Value col_14469 = Value(function(w1494, "col", 1, {css12_14460, mixc16_14461, L3_14462, Value(air_14468)}, 2));
if (truthy(get(q2_14466, NM(989), SITE(15365)))) {
{
{ double i_14474 = 0.0;
for (; ({ double t23613 = i_14474; less(Value(t23613), get(g_14456, NM(115), SITE(15366)), 0); }); (i_14474 = (i_14474 + 1.0))) {
{
Value a2_14475 = ({ Value t23614 = get(g_14456, NM(95), SITE(15367)); add(t23614, Value((i_14474 * 2.1))); }); Value x_14476 = ({ const Value t23615[] = {({ Value t23617 = f1495(i_14474, g_14456, q2_14466); add(t23617, Value(({ double t23616 = (std::cos(num(a2_14475)) * num(get(g_14456, NM(90), SITE(15368)))); (t23616 * num(get(g_14456, NM(128), SITE(15369)))); }))); }), get(g_14456, NM(108), SITE(15370))}; call(PX_14458, undefined, t23615, uint32_t(2)); }); Value y_14477 = ({ const Value t23618[] = {({ Value t23622 = get(g_14456, NM(200), SITE(15371)); add(t23622, Value((({ double t23621 = (num(({ const Value t23619[] = {get(g_14456, NM(49), SITE(15372)), Value(i_14474), Value(2.0)}; call(G.hash_226, undefined, t23619, uint32_t(3)); })) - 0.5); (t23621 * num(({ const Value t23620 = get(q2_14466, NM(456), SITE(15373)); truthy(t23620) ? t23620 : Value(0.0); }))); }) * 0.3))); }), get(g_14456, NM(108), SITE(15374))}; call(PY_14459, undefined, t23618, uint32_t(2)); }); Value dir_14478 = (less(get(g_14456, NM(128), SITE(15378)), Value(0.5), 1) ? Value(({ double t23623 = ((((-std::sin(num(a2_14475))) * num(get(g_14456, NM(530), SITE(15375)))) >= 0.0) ? 1.0 : (-1.0)); (t23623 * (less(get(g_14456, NM(114), SITE(15376)), Value(0.0), 1) ? 1.0 : 1.0)); })) : get(g_14456, NM(114), SITE(15377)));
(void)({ const Value t23624 = G.CRAFT_1194; const Value t23625 = element(t23624, get(q2_14466, NM(989), SITE(15379))); ({ const Value t23626[] = {c2_14457, x_14476, y_14477, Value(m3_14467), dir_14478, made(SHAPE(283), {add(time_14465, Value(i_14474)), col_14469, ({ const Value t23627[] = {({ const Value t23628[] = {({ const Value t23629[] = {get(K_14455, NM(48), SITE(15380)), listed({Value(233.0), Value(237.0), Value(239.0)}), Value(0.2)}; call(mixc16_14461, undefined, t23629, uint32_t(3)); }), get(L3_14462, NM(274), SITE(15381)), Value((air_14468 * 0.8))}; call(mixc16_14461, undefined, t23628, uint32_t(3)); }), Value(0.9)}; call(css12_14460, undefined, t23627, uint32_t(2)); }), get(L3_14462, NM(203), SITE(15382)), Value((num(get(g_14456, NM(128), SITE(15383))) * std::fabs(std::cos(num(a2_14475))))), ({ const Value t23630[] = {get(g_14456, NM(49), SITE(15384)), Value(i_14474), Value(3.0)}; call(G.hash_226, undefined, t23630, uint32_t(3)); }), css12_14460})}; call(t23625, t23624, t23626, uint32_t(6)); }); });
}
} }
return undefined;
}
}
(void)({ const Value t23631 = c2_14457; invoke(t23631, NM(159), SITE(15385), nullptr, uint32_t(0)); });
double R3_14471 = ({ double t23632 = (num(get(q2_14466, NM(126), SITE(15386))) * m3_14467); (t23632 * (less(get(g_14456, NM(108), SITE(15387)), Value(250.0), 1) ? 1.25 : 1.1)); });
{ double i_14479 = 0.0;
for (; ({ double t23634 = i_14479; less(Value(t23634), get(g_14456, NM(115), SITE(15388)), 0); }); (i_14479 = (i_14479 + 1.0))) {
{
Value x_14480 = undefined; Value y_14481 = undefined; double bank7_14482 = 0.0; Value way3_14483 = get(g_14456, NM(114), SITE(15389));
Value h1_14484 = ({ const Value t23635[] = {get(g_14456, NM(49), SITE(15390)), Value(i_14479)}; call(G.hash_226, undefined, t23635, uint32_t(2)); }); Value h22_14485 = ({ const Value t23636[] = {get(g_14456, NM(49), SITE(15391)), Value(i_14479), Value(2.0)}; call(G.hash_226, undefined, t23636, uint32_t(3)); }); Value t_14486 = ({ Value t23637 = get(g_14456, NM(122), SITE(15392)); add(t23637, Value((num(h22_14485) * 9.0))); });
if (truthy(({ const Value t23638 = get(q2_14466, NM(821), SITE(15393)); truthy(t23638) ? t23638 : get(q2_14466, NM(48), SITE(15394)); }))) {
{
double e_14489 = double(i32((i_14479 + 1.0)) >> (u32(1.0) & 31)); double s2_14490 = (truthy(double(i32(i_14479) & i32(1.0))) ? 1.0 : (-1.0)); double far7_14491 = (truthy(get(q2_14466, NM(48), SITE(15395))) ? i_14479 : e_14489);
(void)(x_14480 = ({ const Value t23639[] = {Value(({ Value t23642 = get(g_14456, NM(83), SITE(15396)); (num(t23642) - ({ double t23641 = ({ double t23640 = ((num(get(g_14456, NM(114), SITE(15397))) * far7_14491) * 2.1); (t23640 * num(get(q2_14466, NM(126), SITE(15398)))); }); (t23641 * (truthy(get(q2_14466, NM(48), SITE(15399))) ? 1.3 : 1.25)); })); })), get(g_14456, NM(108), SITE(15400))}; call(PX_14458, undefined, t23639, uint32_t(2)); }));
(void)(y_14481 = ({ const Value t23643[] = {({ Value t23647 = get(g_14456, NM(200), SITE(15401)); add(t23647, Value((truthy(get(q2_14466, NM(48), SITE(15403))) ? (0.5 * std::sin(({ double t23644 = (num(time_14465) * 0.9); (t23644 - (i_14479 * 0.5)); }))) : ({ double t23646 = ((((s2_14490 * e_14489) * 0.42) * num(get(q2_14466, NM(126), SITE(15402)))) * 1.6); (t23646 + (0.25 * std::sin(({ double t23645 = (num(time_14465) * 0.8); (t23645 + i_14479); })))); })))); }), get(g_14456, NM(108), SITE(15404))}; call(PY_14459, undefined, t23643, uint32_t(2)); }));
}
} else {
if (truthy(get(q2_14466, NM(991), SITE(15405)))) {
{
Value a2_14492 = ({ Value t23648 = get(g_14456, NM(95), SITE(15406)); add(t23648, Value((num(h1_14484) * 6.0))); });
(void)(x_14480 = ({ const Value t23649[] = {({ Value t23653 = ({ double t23651 = ({ Value t23650 = f1495(i_14479, g_14456, q2_14466); (num(t23650) * (less(get(g_14456, NM(115), SITE(15407)), Value(1.0), 1) ? 1.0 : 0.0)); }); add(Value(t23651), (less(get(g_14456, NM(115), SITE(15409)), Value(1.0), 1) ? Value(0.0) : get(g_14456, NM(83), SITE(15408)))); }); add(t23653, Value(({ double t23652 = (std::cos(num(a2_14492)) * num(get(g_14456, NM(90), SITE(15410)))); (t23652 * num(get(g_14456, NM(128), SITE(15411)))); }))); }), get(g_14456, NM(108), SITE(15412))}; call(PX_14458, undefined, t23649, uint32_t(2)); }));
(void)(y_14481 = ({ const Value t23654[] = {({ Value t23657 = ({ Value t23655 = get(g_14456, NM(200), SITE(15413)); add(t23655, Value((i_14479 * 5.0))); }); add(t23657, Value(({ double t23656 = ((std::sin(num(a2_14492)) * num(get(g_14456, NM(90), SITE(15414)))) * 0.16); (t23656 * num(get(g_14456, NM(128), SITE(15415)))); }))); }), get(g_14456, NM(108), SITE(15416))}; call(PY_14459, undefined, t23654, uint32_t(2)); }));
(void)(bank7_14482 = (((-std::sin(num(a2_14492))) * num(get(g_14456, NM(128), SITE(15417)))) * 0.9));
(void)(way3_14483 = ({ const Value t23658[] = {get(g_14456, NM(114), SITE(15418)), Value(({ const double t23659 = ((-std::sin(num(a2_14492))) * num(get(g_14456, NM(530), SITE(15419)))); truthy(t23659) ? t23659 : 0.01; })), get(g_14456, NM(128), SITE(15420))}; call(G.mix3_223, undefined, t23658, uint32_t(3)); }));
}
} else {
if (truthy(get(q2_14466, NM(186), SITE(15421)))) {
{
double a2_14493 = (num(h1_14484) * 6.28); double r_14494 = ({ double t23660 = (std::sqrt(num(h22_14485)) * num(get(q2_14466, NM(456), SITE(15422)))); (t23660 * (1.0 + (0.3 * std::sin((num(get(g_14456, NM(122), SITE(15423))) * 0.5))))); });
(void)(x_14480 = ({ const Value t23661[] = {({ Value t23662 = get(g_14456, NM(83), SITE(15424)); add(t23662, Value(((std::cos((a2_14493 + (num(get(g_14456, NM(122), SITE(15425))) * 0.15))) * r_14494) * 1.5))); }), get(g_14456, NM(108), SITE(15426))}; call(PX_14458, undefined, t23661, uint32_t(2)); }));
(void)(y_14481 = ({ const Value t23663[] = {({ Value t23667 = ({ Value t23664 = get(g_14456, NM(200), SITE(15427)); add(t23664, Value(((std::sin((a2_14493 + (num(get(g_14456, NM(122), SITE(15428))) * 0.15))) * r_14494) * 0.35))); }); add(t23667, Value(({ Value t23666 = get(q2_14466, NM(152), SITE(15429)); (num(t23666) * std::sin(({ double t23665 = (num(get(g_14456, NM(122), SITE(15430))) * 0.6); (t23665 + ((std::cos((a2_14493 + (num(get(g_14456, NM(122), SITE(15431))) * 0.15))) * r_14494) * 0.05)); }))); }))); }), get(g_14456, NM(108), SITE(15432))}; call(PY_14459, undefined, t23663, uint32_t(2)); }));
}
} else {
{
(void)(x_14480 = ({ const Value t23668[] = {({ Value t23669 = f1495(i_14479, g_14456, q2_14466); add(t23669, Value((3.0 * std::sin((num(t_14486) * 0.7))))); }), get(g_14456, NM(108), SITE(15433))}; call(PX_14458, undefined, t23668, uint32_t(2)); }));
(void)(y_14481 = ({ const Value t23670[] = {({ Value t23676 = ({ Value t23673 = get(g_14456, NM(200), SITE(15434)); add(t23673, Value((({ double t23672 = (num(({ const Value t23671[] = {get(g_14456, NM(49), SITE(15435)), Value(i_14479), Value(3.0)}; call(G.hash_226, undefined, t23671, uint32_t(3)); })) - 0.5); (t23672 * num(get(q2_14466, NM(456), SITE(15436)))); }) * 0.35))); }); add(t23676, Value(({ Value t23675 = get(q2_14466, NM(152), SITE(15437)); (num(t23675) * std::sin(((num(t_14486) * num(({ const Value t23674 = get(q2_14466, NM(363), SITE(15438)); truthy(t23674) ? t23674 : Value(0.5); }))) * 1.7))); }))); }), get(g_14456, NM(108), SITE(15439))}; call(PY_14459, undefined, t23670, uint32_t(2)); }));
(void)(bank7_14482 = (truthy(get(q2_14466, NM(363), SITE(15441))) ? (0.5 * std::cos(((num(t_14486) * num(get(q2_14466, NM(363), SITE(15440)))) * 1.7))) : 0.0));
}
}
}
}
Value beats2_14487 = (less(get(q2_14466, NM(992), SITE(15445)), Value(1.0), 3) ? Value(0.0) : (less(get(q2_14466, NM(992), SITE(15444)), Value(0.0), 2) ? Value(1.0) : ({ const Value t23677[] = {Value(std::sin(({ double t23678 = (num(t_14486) * 0.8); (t23678 + (num(h1_14484) * 6.0)); }))), Value(((num(get(q2_14466, NM(992), SITE(15442))) * 2.0) - 1.18)), Value(((num(get(q2_14466, NM(992), SITE(15443))) * 2.0) - 0.82))}; call(G.ease_225, undefined, t23677, uint32_t(3)); }))); bool glide_14488 = less(beats2_14487, Value(0.5), 0);
if ((R3_14471 < 1.6)) {
{
(void)({ const Value t23679 = c2_14457; ({ const Value t23680[] = {Value((num(x_14480) - R3_14471)), Value(({ Value t23681 = y_14481; (num(t23681) - (glide_14488 ? 0.0 : ((std::sin((num(t_14486) * num(get(q2_14466, NM(820), SITE(15446))))) * R3_14471) * 0.5))); }))}; invoke(t23679, NM(166), SITE(15447), t23680, uint32_t(2)); }); });
(void)({ const Value t23682 = c2_14457; ({ const Value t23683[] = {x_14480, y_14481}; invoke(t23682, NM(165), SITE(15448), t23683, uint32_t(2)); }); });
(void)({ const Value t23684 = c2_14457; ({ const Value t23685[] = {add(x_14480, Value(R3_14471)), Value(({ Value t23686 = y_14481; (num(t23686) - (glide_14488 ? 0.0 : ((std::sin((num(t_14486) * num(get(q2_14466, NM(820), SITE(15449))))) * R3_14471) * 0.5))); }))}; invoke(t23684, NM(165), SITE(15450), t23685, uint32_t(2)); }); });
}
} else {
(void)({ Value t23688 = x_14480; Value t23689 = y_14481; double t23690 = (num(t_14486) * num(({ const Value t23687 = get(q2_14466, NM(820), SITE(15451)); truthy(t23687) ? t23687 : Value(16.0); }))); double t23691 = bank7_14482; Value t23692 = get(q2_14466, NM(581), SITE(15452)); Value t23693 = way3_14483; f741(c2_14457, t23688, t23689, Value(R3_14471), Value(t23690), beats2_14487, Value(t23691), t23692, t23693, get(q2_14466, NM(993), SITE(15453))); });
}
}
} }
(void)({ const Value t23695 = ({ const Value t23694 = f1494(get(q2_14466, NM(173), SITE(15454)), css12_14460, mixc16_14461, L3_14462, air_14468); set(c2_14457, NM(25), t23694, SITE(15455)); t23694; }); set(c2_14457, NM(158), t23695, SITE(15456)); t23695; });
if ((R3_14471 > 3.0)) {
(void)({ const Value t23696 = c2_14457; invoke(t23696, NM(161), SITE(15457), nullptr, uint32_t(0)); });
}
(void)({ const Value t23699 = ((R3_14471 > 3.0) ? ({ const Value t23697[] = {Value((R3_14471 * 0.09)), Value(0.7), Value(1.2)}; call(G.clamp4_222, undefined, t23697, uint32_t(3)); }) : ({ const Value t23698[] = {Value((R3_14471 * 0.2)), Value(0.8), Value(1.7)}; call(G.clamp4_222, undefined, t23698, uint32_t(3)); })); set(c2_14457, NM(162), t23699, SITE(15458)); t23699; });
(void)({ const Value t23701 = ({ const Value t23700 = TX(82); set(c2_14457, NM(156), t23700, SITE(15459)); t23700; }); set(c2_14457, NM(157), t23701, SITE(15460)); t23701; });
(void)({ const Value t23702 = c2_14457; invoke(t23702, NM(163), SITE(15461), nullptr, uint32_t(0)); });
(void)({ const Value t23703 = TX(666); set(c2_14457, NM(157), t23703, SITE(15462)); t23703; });
(void)({ const Value t23704 = TX(1342); set(c2_14457, NM(156), t23704, SITE(15463)); t23704; });
return undefined;
}
// function 44667
Value w1621(const Call& c) { (void)c;     Value e_15531 = c[0]; 
return element(e_15531, 1.0);
}
// still12 45525
Value f1673(Value f3_15853, Value ctx_15563, double turn5_15845) { 
(void)({ const Value t27081 = ctx_15563; invoke(t27081, NM(31), SITE(17950), nullptr, uint32_t(0)); });
(void)({ const Value t27082 = ctx_15563; ({ const Value t27083[] = {Value(turn5_15845)}; invoke(t27082, NM(556), SITE(17951), t27083, uint32_t(1)); }); });
(void)call(f3_15853, undefined, nullptr, uint32_t(0));
(void)({ const Value t27084 = ctx_15563; invoke(t27084, NM(38), SITE(17952), nullptr, uint32_t(0)); });
return undefined;
}
// billow 46801
static Sleeper g1703(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value w_16051 = c[0]; Value h4_16052 = c[1]; Value seed2_16053 = c[2]; Value ph_16054 = c[3]; Value roots_16055 = c[4]; Value t27606 = c[5]; if (t27606.undef()) t27606 = Value(object()); const Value t27607 = t27606; needObject(t27607); Value t27608 = get(t27607, NM(942), SITE(18273)); if (t27608.undef()) t27608 = Value(3.0); Value gen_16056 = t27608; Value t27609 = get(t27607, NM(1132), SITE(18274)); if (t27609.undef()) t27609 = Value(7.0); Value kids2_16057 = t27609; Value t27610 = get(t27607, NM(1133), SITE(18275)); if (t27610.undef()) t27610 = Value(0.01); Value small11_16058 = t27610; Value t27611 = get(t27607, NM(1134), SITE(18276)); if (t27611.undef()) t27611 = Value(1.0); Value warp_16059 = t27611; Value t27612 = get(t27607, NM(188), SITE(18277)); if (t27612.undef()) t27612 = Value(0.06); Value foot8_16060 = t27612; Value t27613 = get(t27607, NM(760), SITE(18278)); if (t27613.undef()) t27613 = null; Value calm2_16061 = t27613; Value t27614 = get(t27607, NM(857), SITE(18279)); if (t27614.undef()) t27614 = Value(1.0); Value soft9_16062 = t27614; 
double n3_16063 = (num(w_16051) * num(h4_16052)); double W8_16064 = (num(w_16051) / num(h4_16052)); Value S37_16065 = ({ const Value t27616 = ({ const Value t27615[] = {Value(n3_16063)}; construct(global(NM(510), SITE(18280)), t27615, uint32_t(1)); }); ({ const Value t27617[] = {Value((-1.0))}; invoke(t27616, NM(161), SITE(18281), t27617, uint32_t(1)); }); }); Value Z6_16066 = ({ const Value t27618[] = {Value(n3_16063)}; construct(global(NM(510), SITE(18282)), t27618, uint32_t(1)); }); Value wx_16067 = ({ const Value t27619[] = {Value(n3_16063)}; construct(global(NM(510), SITE(18283)), t27619, uint32_t(1)); }); Value wy_16068 = ({ const Value t27620[] = {Value(n3_16063)}; construct(global(NM(510), SITE(18284)), t27620, uint32_t(1)); }); Value ox_16069 = ({ const Value t27621[] = {seed2_16053, Value(1.0)}; call(G.hash_226, undefined, t27621, uint32_t(2)); }); Value oy_16070 = ({ Value t27623 = ({ const Value t27622[] = {seed2_16053, Value(2.0)}; call(G.hash_226, undefined, t27622, uint32_t(2)); }); add(t27623, Value((num(ph_16054) * 0.01))); }); Value r_16071 = ({ const Value t27624[] = {seed2_16053, Value(31.0)}; call(G.dice3_1384, undefined, t27624, uint32_t(2)); });
{ double j_16080 = 0.0;
for (; less(Value(j_16080), h4_16052, 0); (j_16080 = (j_16080 + 1.0))) {
{
double y_16081 = (1.0 - ((j_16080 + 0.5) / num(h4_16052)));
{ double i_16082 = 0.0;
for (; less(Value(i_16082), w_16051, 0); (i_16082 = (i_16082 + 1.0))) {
{
double x_16083 = ((i_16082 + 0.5) / num(h4_16052)); Value a2_16084 = ({ const Value t27627[] = {add(Value((x_16083 * 0.8)), ox_16069), add(Value((y_16081 * 0.8)), oy_16070)}; call(G.fb_1378, undefined, t27627, uint32_t(2)); }); Value b_16085 = ({ const Value t27628[] = {add(add(Value((x_16083 * 0.8)), oy_16070), Value(0.37)), add(Value((y_16081 * 0.8)), ox_16069)}; call(G.fb_1378, undefined, t27628, uint32_t(2)); }); Value c2_16086 = ({ const Value t27629[] = {add(Value((x_16083 * 2.6)), oy_16070), add(Value((y_16081 * 2.6)), ox_16069)}; call(G.fb_1378, undefined, t27629, uint32_t(2)); });
(void)({ double t27633 = ({ double t27631 = (j_16080 * num(w_16051)); (t27631 + i_16082); }); ({ const double t27632 = (x_16083 + (num(warp_16059) * ({ double t27630 = (0.05 * num(a2_16084)); (t27630 + (0.012 * num(c2_16086))); }))); put(wx_16067, Value(t27633), Value(t27632)); t27632; }); });
(void)({ double t27637 = ({ double t27635 = (j_16080 * num(w_16051)); (t27635 + i_16082); }); ({ const double t27636 = (y_16081 + (num(warp_16059) * ({ double t27634 = (0.04 * num(b_16085)); (t27634 - (0.01 * num(c2_16086))); }))); put(wy_16068, Value(t27637), Value(t27636)); t27636; }); });
}
} }
(void)(co_await Rest{Value((num(w_16051) * 0.3))});
}
} }
Value level2_16072 = roots_16055; Value all6_16073 = ({ const Value t27638 = roots_16055; invoke(t27638, NM(211), SITE(18285), nullptr, uint32_t(0)); });
{ double g_16087 = 1.0;
for (; less(Value(g_16087), gen_16056, 0); (g_16087 = (g_16087 + 1.0))) {
{
Value next3_16088 = Value(array());
for (Walk t27640(level2_16072); t27640.next();) { const Value t27641 = listOf(t27640.now()); Value x_16089 = element(t27641, 0.0); Value y_16090 = element(t27641, 1.0); Value z_16091 = element(t27641, 2.0); Value R3_16092 = element(t27641, 3.0);
{
Value c2_16093 = (truthy(calm2_16061) ? ({ const Value t27642[] = {x_16089, y_16090}; call(calm2_16061, undefined, t27642, uint32_t(2)); }) : Value(0.0)); double m3_16094 = Jround((num(kids2_16057) * ((g_16087 == 1.0) ? 1.0 : 0.8)));
{ double k_16095 = 0.0;
for (; (k_16095 < m3_16094); (k_16095 = (k_16095 + 1.0))) {
{
Value a2_16096 = ({ Value t27647 = ({ const Value t27644[] = {Value(0.0), Value(G.TAU23_1368)}; call(r_16071, undefined, t27644, uint32_t(2)); }); add(t27647, Value(({ double t27646 = (num(ph_16054) * 0.03); (t27646 * num(({ const Value t27645[] = {Value((-1.0)), Value(1.0)}; call(r_16071, undefined, t27645, uint32_t(2)); }))); }))); }); double q2_16097 = std::sqrt(num(({ const Value t27648[] = {Value(0.05), Value(1.0)}; call(r_16071, undefined, t27648, uint32_t(2)); }))); double up6_16098 = std::sin(num(a2_16096)); double size2_16099 = (num(R3_16092) * num(({ const Value t27649[] = {Value(0.3), Value(0.6)}; call(r_16071, undefined, t27649, uint32_t(2)); }))); double far7_16100 = (0.8 + (0.1 * num(({ const Value t27650[] = {Value((-1.0)), Value(1.0)}; call(r_16071, undefined, t27650, uint32_t(2)); })))); Value keep4_16101 = call(r_16071, undefined, nullptr, uint32_t(0));
if (((((up6_16098 < (-0.2)) && less(keep4_16101, Value(0.6), 0)) || less(keep4_16101, Value((num(c2_16093) * 0.8)), 0)) || less(Value(size2_16099), small11_16058, 0))) {
continue;
}
Value Y_16102 = add(y_16090, Value((((num(R3_16092) * far7_16100) * q2_16097) * up6_16098)));
if (less(Y_16102, Value((num(foot8_16060) - (size2_16099 * 0.4))), 0)) {
continue;
}
(void)({ const Value t27651 = next3_16088; ({ const Value t27652[] = {listed({add(x_16089, Value((((num(R3_16092) * far7_16100) * q2_16097) * std::cos(num(a2_16096))))), Y_16102, add(z_16091, Value(((num(R3_16092) * far7_16100) * std::sqrt((1.0 - ((q2_16097 * q2_16097) * 0.96)))))), Value(size2_16099)})}; invoke(t27651, NM(2), SITE(18286), t27652, uint32_t(1)); }); });
}
} }
}
}
for (Walk t27653(next3_16088); t27653.next();) { Value q2_16103 = t27653.now();
(void)({ const Value t27654 = all6_16073; ({ const Value t27655[] = {q2_16103}; invoke(t27654, NM(2), SITE(18287), t27655, uint32_t(1)); }); });
}
(void)(level2_16072 = next3_16088);
}
} }
double done2_16074 = 0.0;
for (Walk t27656(all6_16073); t27656.next();) { const Value t27657 = listOf(t27656.now()); Value cx_16104 = element(t27657, 0.0); Value cy_16105 = element(t27657, 1.0); Value cz_16106 = element(t27657, 2.0); Value R3_16107 = element(t27657, 3.0);
{
Value m3_16108 = add(add(R3_16107, Value((0.05 * num(warp_16059)))), Value(0.02)); double i0_16109 = Jmax(0.0, std::floor(((num(cx_16104) - num(m3_16108)) * num(h4_16052)))); double i1_16110 = ({ double t27658 = (num(w_16051) - 1.0); Jmin(t27658, std::ceil((num(add(cx_16104, m3_16108)) * num(h4_16052)))); }); double j0_16111 = Jmax(0.0, std::floor((((1.0 - num(cy_16105)) - num(m3_16108)) * num(h4_16052)))); double j1_16112 = ({ double t27659 = (num(h4_16052) - 1.0); Jmin(t27659, std::ceil((num(add(Value((1.0 - num(cy_16105))), m3_16108)) * num(h4_16052)))); }); double R22_16113 = (num(R3_16107) * num(R3_16107)); double lim9_16114 = Jpow(num(add(R3_16107, Value(0.03))), 2.0); double kz_16115 = (num(R3_16107) * 0.24); double ks_16116 = (0.006 + (num(R3_16107) * 0.05));
{ double j_16117 = j0_16111;
for (; (j_16117 <= j1_16112); (j_16117 = (j_16117 + 1.0))) {
{
{ double o_16118 = ((j_16117 * num(w_16051)) + i0_16109); double e_16119 = ((j_16117 * num(w_16051)) + i1_16110);
for (; (o_16118 <= e_16119); (o_16118 = (o_16118 + 1.0))) {
{
double dx_16120 = (num(element(wx_16067, o_16118)) - num(cx_16104)); double dy_16121 = (num(element(wy_16068, o_16118)) - num(cy_16105)); double d2_16122 = ((dx_16120 * dx_16120) + (dy_16121 * dy_16121));
if ((d2_16122 > lim9_16114)) {
continue;
}
double s2_16123 = (num(R3_16107) - std::sqrt(d2_16122));
(void)({ double t27664 = o_16118; ({ const Value t27663 = (less(element(S37_16065, o_16118), Value((s2_16123 - ks_16116)), 0) ? Value(s2_16123) : (less(element(S37_16065, o_16118), Value((s2_16123 + ks_16116)), 1) ? element(S37_16065, o_16118) : ({ const Value t27662[] = {Value(s2_16123), element(S37_16065, o_16118), Value(ks_16116)}; call(G.join_1385, undefined, t27662, uint32_t(3)); }))); put(S37_16065, Value(t27664), t27663); t27663; }); });
if ((d2_16122 < R22_16113)) {
{
Value z_16124 = add(cz_16106, Value(std::sqrt((R22_16113 - d2_16122))));
(void)({ double t27669 = o_16118; ({ const Value t27668 = (({ Value t27667 = element(Z6_16066, o_16118); less(t27667, Value((num(z_16124) - kz_16115)), 0); }) ? z_16124 : (({ Value t27666 = element(Z6_16066, o_16118); less(t27666, add(z_16124, Value(kz_16115)), 1); }) ? element(Z6_16066, o_16118) : ({ const Value t27665[] = {z_16124, element(Z6_16066, o_16118), Value(kz_16115)}; call(G.join_1385, undefined, t27665, uint32_t(3)); }))); put(Z6_16066, Value(t27669), t27668); t27668; }); });
}
}
}
} }
if (((done2_16074 = (done2_16074 + ((i1_16110 - i0_16109) * 0.04))) > 160.0)) {
{
(void)(co_await Rest{Value(done2_16074)});
(void)(done2_16074 = 0.0);
}
}
}
} }
}
}
Value C5_16075 = ({ const Value t27670[] = {Value(n3_16063)}; construct(global(NM(510), SITE(18288)), t27670, uint32_t(1)); }); Value box10_16076 = Value(function(w1704, "box10", 1, {Value(n3_16063), h4_16052, w_16051, S37_16065, Z6_16066}, 0));
Value B0_16077 = (co_await Each{({ const Value t27671[] = {Value(Jmax(3.0, Jround((num(h4_16052) * 0.075))))}; call(box10_16076, undefined, t27671, uint32_t(1)); })}); Value B1_16078 = (co_await Each{({ const Value t27672[] = {Value(Jmax(2.0, Jround((num(h4_16052) * 0.026))))}; call(box10_16076, undefined, t27672, uint32_t(1)); })}); Value B25_16079 = (co_await Each{({ const Value t27673[] = {Value(Jmax(1.0, Jround((num(h4_16052) * 0.009))))}; call(box10_16076, undefined, t27673, uint32_t(1)); })});
{ double o_16143 = 0.0;
for (; (o_16143 < n3_16063); (o_16143 = (o_16143 + 1.0))) {
{
if (!truthy(element(B1_16078, o_16143))) {
(void)({ double t27676 = o_16143; ({ const Value t27675 = element(B0_16077, o_16143); put(B1_16078, Value(t27676), t27675); t27675; }); });
}
if (!truthy(element(B25_16079, o_16143))) {
(void)({ double t27678 = o_16143; ({ const Value t27677 = element(B1_16078, o_16143); put(B25_16079, Value(t27678), t27677); t27677; }); });
}
Value z_16144 = (less(element(S37_16065, o_16143), Value(0.0), 1) ? element(Z6_16066, o_16143) : element(B25_16079, o_16143));
(void)({ double t27684 = o_16143; ({ const Value t27683 = ({ const Value t27679[] = {Value(({ double t27682 = (1.25 * ({ Value t27680 = element(B0_16077, o_16143); (num(t27680) - num(element(B1_16078, o_16143))); })); (t27682 + (1.5 * ({ Value t27681 = element(B1_16078, o_16143); (num(t27681) - num(element(B25_16079, o_16143))); }))); })), Value((-0.1)), Value(0.2)}; call(G.clamp4_222, undefined, t27679, uint32_t(3)); }); put(C5_16075, Value(t27684), t27683); t27683; }); });
(void)({ double t27693 = o_16143; ({ const Value t27692 = ({ Value t27691 = ({ Value t27689 = ({ Value t27686 = element(B0_16077, o_16143); add(t27686, Value((0.8 * ({ Value t27685 = element(B1_16078, o_16143); (num(t27685) - num(element(B0_16077, o_16143))); })))); }); add(t27689, Value(({ double t27688 = (num(soft9_16062) * 0.42); (t27688 * ({ Value t27687 = element(B25_16079, o_16143); (num(t27687) - num(element(B1_16078, o_16143))); })); }))); }); add(t27691, Value(({ double t27690 = (num(soft9_16062) * 0.05); (t27690 * (num(z_16144) - num(element(B25_16079, o_16143)))); }))); }); put(Z6_16066, Value(t27693), t27692); t27692; }); });
}
} }
(void)(co_await Rest{Value((num(w_16051) * 4.0))});
co_return made(SHAPE(311), {S37_16065, Z6_16066, C5_16075});
}
Value w1703(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1703(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// tuft3 52677
Value f1832(Value p_17484, Value x_17485, Value y_17486, Value k_17487, bool light4_17488, Value o_17362, Value c2_17363) { Globals& G = *now_; 
double N8_17489 = (2.0 + double(i32((num(get(p_17484, NM(356), SITE(19594))) * 4.0)) | i32(0.0)));
{ double g_17490 = 0.0;
for (; (g_17490 < N8_17489); (g_17490 = (g_17490 + 1.0))) {
{
if (!(less(({ const Value t30219[] = {get(p_17484, NM(110), SITE(19595)), Value((60.0 + g_17490))}; call(G.hash_226, undefined, t30219, uint32_t(2)); }), Value(0.45), 0) == light4_17488)) {
continue;
}
Value X_17491 = add(x_17485, Value((((num(({ const Value t30220[] = {get(p_17484, NM(110), SITE(19596)), Value((64.0 + g_17490))}; call(G.hash_226, undefined, t30220, uint32_t(2)); })) - 0.5) * 5.0) * num(k_17487)))); Value Y_17492 = add(y_17486, Value((((num(({ const Value t30221[] = {get(p_17484, NM(110), SITE(19597)), Value((68.0 + g_17490))}; call(G.hash_226, undefined, t30221, uint32_t(2)); })) - 0.5) * 0.9) * num(k_17487)))); double h4_17493 = (({ Value t30223 = get(o_17362, NM(1001), SITE(19598)); (num(t30223) * (0.6 + (0.7 * num(({ const Value t30222[] = {get(p_17484, NM(110), SITE(19599)), Value((72.0 + g_17490))}; call(G.hash_226, undefined, t30222, uint32_t(2)); }))))); }) * num(k_17487));
if ((h4_17493 < 1.4)) {
continue;
}
{ double e_17494 = (-1.0);
for (; (e_17494 <= 1.0); (e_17494 = (e_17494 + 1.0))) {
{
double w_17495 = (h4_17493 * 0.17);
(void)({ const Value t30225 = c2_17363; ({ const Value t30226[] = {Value((num(add(X_17491, Value(((e_17494 * w_17495) * 1.2)))) - w_17495)), Y_17492}; invoke(t30225, NM(166), SITE(19600), t30226, uint32_t(2)); }); });
(void)({ const Value t30227 = c2_17363; ({ const Value t30228[] = {({ Value t30229 = add(X_17491, Value(((e_17494 * h4_17493) * 0.5))); add(t30229, Value((num(get(o_17362, NM(639), SITE(19601))) * h4_17493))); }), Value((num(Y_17492) - (h4_17493 * (1.0 - ({ double t30230 = (0.25 * e_17494); (t30230 * e_17494); })))))}; invoke(t30227, NM(165), SITE(19602), t30228, uint32_t(2)); }); });
(void)({ const Value t30231 = c2_17363; ({ const Value t30232[] = {add(add(X_17491, Value(((e_17494 * w_17495) * 1.2))), Value(w_17495)), Y_17492}; invoke(t30231, NM(165), SITE(19603), t30232, uint32_t(2)); }); });
(void)({ const Value t30233 = c2_17363; invoke(t30233, NM(164), SITE(19604), nullptr, uint32_t(0)); });
}
} }
}
} }
return undefined;
}
// e1 53090
Value f1862(Value X_17686, Value world_17661, Value noise3_17670, Value sd_17674, Value calm2_17680) { Globals& G = *now_; 
return ({ Value t30609 = ({ Value t30607 = add(({ const Value t30603[] = {({ const Value t30604 = world_17661; ({ const Value t30605[] = {X_17686}; invoke(t30604, NM(116), SITE(19907), t30605, uint32_t(1)); }); })}; call(G.farOf_240, undefined, t30603, uint32_t(1)); }), Value(0.3)); add(t30607, Value((0.6 * num(({ const Value t30606[] = {sd_17674, Value(1743.0), Value((num(X_17686) / 8.0))}; call(noise3_17670, undefined, t30606, uint32_t(3)); }))))); }); add(t30609, Value(((0.3 * num(({ const Value t30608[] = {sd_17674, Value(1744.0), Value((num(X_17686) / 2.1))}; call(noise3_17670, undefined, t30608, uint32_t(3)); }))) * num(calm2_17680)))); });
}
Value w1862(const Call& c) { (void)c; const Value world_17661 = c.fn->held_()[0]; const Value noise3_17670 = c.fn->held_()[1]; const Value sd_17674 = c.fn->held_()[2]; const Value calm2_17680 = c.fn->held_()[3]; return Value(f1862(c[0], world_17661, noise3_17670, sd_17674, calm2_17680)); }
// function 53235
Value w1900(const Call& c) { (void)c;   const Value blind_17760 = c.fn->held_()[0]; const Value K0_17840 = c.fn->held_()[1]; const Value S37_17740 = c.fn->held_()[2];  Value q2_17848 = c[0]; Value i_17849 = c[1]; 
return ({ const bool t30812 = (f1897(q2_17848, K0_17840, S37_17740) && !f1895(q2_17848)); !t30812 ? Value(t30812) : element(blind_17760, i_17849); });
}
// function 53255
Value w1909(const Call& c) { (void)c;     Value q2_17871 = c[0]; 
return Value(less(get(q2_17871, NM(505), SITE(20047)), Value(0.3), 1));
}
// function 56152
Value w2021(const Call& c) { (void)c;     Value R4_19247 = c[0]; 
return get(R4_19247, NM(86), SITE(22181));
}
// on13 56621
Value f2061(double X_19536, Value world_18575, bool pole2_19523, Value st4_18576) { 
Value q2_19537 = ({ const Value t35157 = world_18575; ({ const Value t35158[] = {Value(X_19536)}; invoke(t35157, NM(408), SITE(22616), t35158, uint32_t(1)); }); });
return ({ const Value t35162 = ({ const Value t35159 = q2_19537; !truthy(t35159) ? t35159 : Value(equal(get(q2_19537, NM(460), SITE(22617)), Value(pole2_19523))); }); !truthy(t35162) ? t35162 : Value(!truthy(get(({ const Value t35160 = world_18575; ({ const Value t35161[] = {Value(X_19536), get(st4_18576, NM(122), SITE(22618))}; invoke(t35160, NM(53), SITE(22619), t35161, uint32_t(2)); }); }), NM(453), SITE(22620)))); });
}
// tall2 57838
double f2128(Value X_20050, Value g_20040, double m3_20044) { 
return ((0.78 * num(({ const Value t36795 = g_20040; ({ const Value t36796[] = {X_20050}; invoke(t36795, NM(635), SITE(23568), t36796, uint32_t(1)); }); }))) * m3_20044);
}
// function 57896
Value w2137(const Call& c) { (void)c;   Box* c2_18573 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* PX_18609 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* PY_18610 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value world_18575 = c.fn->held_()[3]; Box* carX_18604 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* s2_18596 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* f3_18594 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* dz_18586 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* yh_18606 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* H0_18603 = reinterpret_cast<Box*>(c.fn->held_()[9].b);  Value X_20093 = c[0]; Value i_20094 = c[1]; 
return ({ const Value t36860 = c2_18573->v; const Value t36861 = element(t36860, (truthy(i_20094) ? TX(102) : TX(103))); ({ const Value t36862[] = {f2216(X_20093, Value(f2135(X_20093, world_18575)), carX_18604, s2_18596, f3_18594, dz_18586), Value(({ Value t36865 = ({ const Value t36863 = world_18575; ({ const Value t36864[] = {X_20093}; invoke(t36863, NM(40), SITE(23604), t36864, uint32_t(1)); }); }); f2217(t36865, Value(f2135(X_20093, world_18575)), yh_18606, H0_18603, f3_18594, dz_18586); }))}; call(t36861, t36860, t36862, uint32_t(2)); }); });
}
// frost 55020
Value f2232(Value q2_20740, Value a2_20741, Box* snowy7_18661, Box* white2_18624) { Globals& G = *now_; if (missing(a2_20741)) a2_20741 = Value(1.0); 
return (truthy(snowy7_18661->v) ? ({ const Value t38541[] = {q2_20740, snowy7_18661->v, Value(((num(white2_18624->v) * 0.86) * num(a2_20741)))}; call(G.mixc2_1629, undefined, t38541, uint32_t(3)); }) : q2_20740);
}
Value w2232(const Call& c) { (void)c; Box* snowy7_18661 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* white2_18624 = reinterpret_cast<Box*>(c.fn->held_()[1].b); return Value(f2232(c[0], c[1], snowy7_18661, white2_18624)); }
// shoreFrom 55584
Value f2281(Value sea2_20922, double N8_20923, Value FAR__20924, Value edge6_20925, Value FAR14_18734) { if (missing(FAR__20924)) FAR__20924 = FAR14_18734; if (missing(edge6_20925)) edge6_20925 = null; 
double P15_20926 = 70.0;
Value d_20927 = Value(1000000000.0);
{ double i_20928 = (-P15_20926);
for (; (i_20928 < N8_20923); (i_20928 = (i_20928 + 1.0))) {
{
(void)(d_20927 = (truthy(({ const Value t38835[] = {Value(i_20928)}; call(sea2_20922, undefined, t38835, uint32_t(1)); })) ? Value(0.0) : (truthy(({ const Value t38834 = d_20927; truthy(t38834) ? t38834 : Value(!truthy(edge6_20925)); })) ? add(d_20927, Value(1.0)) : ({ const Value t38833[] = {Value(i_20928), Value(1.0)}; call(edge6_20925, undefined, t38833, uint32_t(2)); }))));
if ((i_20928 >= 0.0)) {
(void)({ double t38837 = i_20928; ({ const Value t38836 = d_20927; put(FAR__20924, Value(t38837), t38836); t38836; }); });
}
}
} }
(void)(d_20927 = Value(1000000000.0));
{ double i_20929 = ((N8_20923 - 1.0) + P15_20926);
for (; (i_20929 >= 0.0); (i_20929 = (i_20929 - 1.0))) {
{
(void)(d_20927 = (truthy(({ const Value t38841[] = {Value(i_20929)}; call(sea2_20922, undefined, t38841, uint32_t(1)); })) ? Value(0.0) : (truthy(({ const Value t38840 = d_20927; truthy(t38840) ? t38840 : Value(!truthy(edge6_20925)); })) ? add(d_20927, Value(1.0)) : ({ const Value t38839[] = {Value(i_20929), Value((-1.0))}; call(edge6_20925, undefined, t38839, uint32_t(2)); }))));
if (((i_20929 < N8_20923) && ({ Value t38842 = d_20927; less(t38842, element(FAR__20924, i_20929), 0); }))) {
(void)({ double t38844 = i_20929; ({ const Value t38843 = d_20927; put(FAR__20924, Value(t38844), t38843); t38843; }); });
}
}
} }
return undefined;
}
// function 55605
Value w2287(const Call& c) { (void)c;   Box* c2_18573 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value x02_20936 = c.fn->held_()[1]; Box* Y_18731 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const double N8_20937 = num(c.fn->held_()[3]); Box* SP_18674 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* bot_18607 = reinterpret_cast<Box*>(c.fn->held_()[5].b);   
(void)({ const Value t38853 = c2_18573->v; ({ const Value t38854[] = {x02_20936, element(Y_18731->v, 0.0)}; invoke(t38853, NM(166), SITE(24785), t38854, uint32_t(2)); }); });
{ double i_20939 = 1.0;
for (; (i_20939 < N8_20937); (i_20939 = (i_20939 + 1.0))) {
(void)({ const Value t38856 = c2_18573->v; ({ const Value t38857[] = {add(x02_20936, Value(({ double t38858 = i_20939; (t38858 * num(SP_18674->v)); }))), element(Y_18731->v, i_20939)}; invoke(t38856, NM(165), SITE(24786), t38857, uint32_t(2)); }); });
} }
(void)({ const Value t38859 = c2_18573->v; ({ const Value t38860[] = {add(x02_20936, Value((N8_20937 * num(SP_18674->v)))), add(bot_18607->v, Value(2.0))}; invoke(t38859, NM(165), SITE(24787), t38860, uint32_t(2)); }); });
(void)({ const Value t38861 = c2_18573->v; ({ const Value t38862[] = {x02_20936, add(bot_18607->v, Value(2.0))}; invoke(t38861, NM(165), SITE(24788), t38862, uint32_t(2)); }); });
(void)({ const Value t38863 = c2_18573->v; invoke(t38863, NM(164), SITE(24789), nullptr, uint32_t(0)); });
return undefined;
}
// function 64417
Value w2499(const Call& c) { Globals& G = *now_; (void)c;   const double C5_22296 = num(c.fn->held_()[0]); const Value k_22290 = c.fn->held_()[1]; const Value W8_22288 = c.fn->held_()[2]; const Value H6_22289 = c.fn->held_()[3]; const Value tops2_22298 = c.fn->held_()[4];  Value K2_22338 = c[0]; Value P15_22339 = c[1]; 
return f2497(K2_22338, P15_22339, ({ const Value t41378[] = {K2_22338, Value(C5_22296)}; call(G.hue2_1976, undefined, t41378, uint32_t(2)); }), k_22290, W8_22288, H6_22289, tops2_22298);
}
// r 64451
Value f2508(Value n3_22383, Value sd_22351, Value zr_22349, Box* g_22375) { Globals& G = *now_; 
return ({ const Value t41450[] = {sd_22351, add(add(Value(1840.0), n3_22383), zr_22349), g_22375->v}; call(G.hash_226, undefined, t41450, uint32_t(3)); });
}
Value w2508(const Call& c) { (void)c; const Value sd_22351 = c.fn->held_()[0]; const Value zr_22349 = c.fn->held_()[1]; Box* g_22375 = reinterpret_cast<Box*>(c.fn->held_()[2].b); return Value(f2508(c[0], sd_22351, zr_22349, g_22375)); }
// function 64689
Value w2536(const Call& c) { (void)c;     Value b_22512 = c[0]; 
return listed({listed({Value(0.0), b_22512}), listed({Value(21.0), b_22512})});
}
// foot8 69274
Value f2579(Value K3_22849, Value P15_22850, Value q3_22851, double H6_22835, double W8_22833) { Globals& G = *now_; 
return ({ const Value t42617[] = {K3_22849, P15_22850, listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value((H6_22835 * 0.7))}), listed({Value(W8_22833), Value((H6_22835 * 0.7))}), listed({Value(W8_22833), Value(0.0)})}), q3_22851, Value(0.5)}; call(G.LIT3_1980, undefined, t42617, uint32_t(5)); });
}
// weaver 70813
Value f2618(Value K_23103, Value P14_23104, Value mat5_23105, double x_23106, double y_23107, double w_23108, double h4_23109, Value s2_23110) { Globals& G = *now_; 
Value l_23111 = Value(array());
{ double i_23112 = 0.0;
for (; (i_23112 <= 14.0); (i_23112 = (i_23112 + 1.0))) {
{
double a2_23113 = (M_PI * (1.0 - (i_23112 / 14.0)));
(void)({ const Value t43142 = l_23111; ({ const Value t43143[] = {listed({Value((x_23106 + ((std::cos(a2_23113) * w_23108) * (0.9 + (0.16 * num(({ const Value t43144[] = {s2_23110, Value(i_23112)}; call(G.hash_226, undefined, t43144, uint32_t(2)); }))))))), Value((y_23107 + ((std::sin(a2_23113) * h4_23109) * (0.88 + (0.2 * num(({ const Value t43145[] = {s2_23110, Value(i_23112), Value(2.0)}; call(G.hash_226, undefined, t43145, uint32_t(3)); })))))))})}; invoke(t43142, NM(2), SITE(27524), t43143, uint32_t(1)); }); });
}
} }
{ double i_23114 = 7.0;
for (; (i_23114 >= 0.0); (i_23114 = (i_23114 - 1.0))) {
(void)({ const Value t43147 = l_23111; ({ const Value t43148[] = {listed({Value(((x_23106 - (w_23108 * 0.9)) + (((1.8 * w_23108) * i_23114) / 7.0))), Value((y_23107 - ((truthy(double(i32(i_23114) & i32(1.0))) ? 0.3 : 0.06) * h4_23109)))})}; invoke(t43147, NM(2), SITE(27525), t43148, uint32_t(1)); }); });
} }
(void)({ const Value t43149 = P14_23104; ({ const Value t43150[] = {l_23111, ({ const Value t43151[] = {listed({Value(188.0), Value(150.0), Value(94.0)})}; call(mat5_23105, undefined, t43151, uint32_t(1)); })}; invoke(t43149, NM(245), SITE(27526), t43150, uint32_t(2)); }); });
if (less(get(P14_23104, NM(235), SITE(27527)), Value(4.0), 1)) {
{
(void)({ const Value t43152 = P14_23104; ({ const Value t43153[] = {({ const Value t43154 = listed({Value((-0.6)), Value((-0.2)), Value(0.25), Value(0.6)}); ({ const Value t43155[] = {Value(function(w2619, "", 1, {Value(x_23106), Value(w_23108), Value(y_23107), Value(h4_23109)}, 2))}; invoke(t43154, NM(16), SITE(27528), t43155, uint32_t(1)); }); }), ({ const Value t43156 = K_23103; ({ const Value t43157[] = {G.BLACK9_2151, Value(0.2)}; invoke(t43156, NM(233), SITE(27529), t43157, uint32_t(2)); }); }), Value(0.8)}; invoke(t43152, NM(246), SITE(27530), t43153, uint32_t(3)); }); });
{ double e_23116 = 0.0;
for (; (e_23116 < 5.0); (e_23116 = (e_23116 + 1.0))) {
(void)({ const Value t43159 = P14_23104; ({ const Value t43160[] = {Value(((x_23106 - (w_23108 * 0.66)) + ((e_23116 * w_23108) * 0.33))), Value((y_23107 - (0.06 * h4_23109))), Value(0.07), ({ const Value t43161 = K_23103; ({ const Value t43162[] = {G.BLACK9_2151, Value(0.6)}; invoke(t43161, NM(233), SITE(27531), t43162, uint32_t(2)); }); })}; invoke(t43159, NM(231), SITE(27532), t43160, uint32_t(4)); }); });
} }
}
}
if (less(get(get(K_23103, NM(171), SITE(27533)), NM(263), SITE(27534)), Value(0.3), 1)) {
{ double j_23117 = 0.0;
for (; (j_23117 < 5.0); (j_23117 = (j_23117 + 1.0))) {
{
double t_23118 = ({ double t43166 = ({ Value t43165 = get(K_23103, NM(123), SITE(27535)); (num(t43165) * (0.5 + (0.2 * num(({ const Value t43164[] = {s2_23110, Value(j_23117), Value(7.0)}; call(G.hash_226, undefined, t43164, uint32_t(3)); }))))); }); (t43166 + (j_23117 * 3.0)); });
(void)({ Value t43170 = get(K_23103, NM(128), SITE(27537)); ({ const Value t43169 = ({ const Value t43167 = K_23103; ({ const Value t43168[] = {G.BLACK9_2151, Value(0.7)}; invoke(t43167, NM(233), SITE(27536), t43168, uint32_t(2)); }); }); set(t43170, NM(25), t43169, SITE(27538)); t43169; }); });
(void)({ const Value t43171 = get(K_23103, NM(128), SITE(27539)); invoke(t43171, NM(159), SITE(27540), nullptr, uint32_t(0)); });
(void)({ const Value t43172 = get(K_23103, NM(128), SITE(27541)); ({ const Value t43173[] = {({ const Value t43174 = P14_23104; ({ const Value t43175[] = {Value((x_23106 + (std::cos(t_23118) * ((w_23108 + 0.8) + (j_23117 * 0.3)))))}; invoke(t43174, NM(83), SITE(27542), t43175, uint32_t(1)); }); }), ({ const Value t43176 = P14_23104; ({ const Value t43177[] = {Value(((y_23107 + (0.4 * h4_23109)) + ((std::sin((t_23118 * 1.7)) * h4_23109) * 0.8)))}; invoke(t43176, NM(241), SITE(27543), t43177, uint32_t(1)); }); }), Value(Jmax(0.8, (0.06 * num(get(P14_23104, NM(235), SITE(27544)))))), Value(0.0), Value(G.TAU37_2148)}; invoke(t43172, NM(175), SITE(27545), t43173, uint32_t(5)); }); });
(void)({ const Value t43178 = get(K_23103, NM(128), SITE(27546)); invoke(t43178, NM(161), SITE(27547), nullptr, uint32_t(0)); });
}
} }
}
return undefined;
}
// hut5 71687
Value w2639(const Call& c) { Globals& G = *now_; (void)c;     Value K_23196 = c[0]; Value x_23197 = c[1]; Value y_23198 = c[2]; Value m3_23199 = c[3]; const Value t43397 = c[4]; needObject(t43397); Value i_23200 = get(t43397, NM(110), SITE(27663)); Value n3_23201 = get(t43397, NM(115), SITE(27664)); Value lit6_23202 = get(t43397, NM(204), SITE(27665)); Value z_23203 = get(t43397, NM(108), SITE(27666)); 
Value P14_23204 = ({ const Value t43398[] = {K_23196, x_23197, y_23198, m3_23199, ({ const Value t43399 = K_23196; ({ const Value t43400[] = {({ const Value t43401 = K_23196; ({ const Value t43402[] = {({ const Value t43403 = K_23196; ({ const Value t43404[] = {get(get(K_23196, NM(171), SITE(27667)), NM(78), SITE(27668)), G.BLACK9_2151, Value(0.5)}; invoke(t43403, NM(234), SITE(27669), t43404, uint32_t(3)); }); }), get(get(K_23196, NM(171), SITE(27670)), NM(274), SITE(27671)), ({ const Value t43405 = K_23196; ({ const Value t43406[] = {z_23203}; invoke(t43405, NM(292), SITE(27672), t43406, uint32_t(1)); }); })}; invoke(t43401, NM(234), SITE(27673), t43402, uint32_t(3)); }); }), Value((0.6 * (1.0 - num(({ const Value t43407 = K_23196; ({ const Value t43408[] = {z_23203}; invoke(t43407, NM(292), SITE(27674), t43408, uint32_t(1)); }); })))))}; invoke(t43399, NM(233), SITE(27675), t43400, uint32_t(2)); }); })}; call(G.pen4_1892, undefined, t43398, uint32_t(5)); }); Value mat5_23205 = Value(function(w2640, "mat5", 1, {K_23196, z_23203}, 2)); Value h4_23206 = ({ const Value t43409[] = {get(get(K_23196, NM(119), SITE(27676)), NM(106), SITE(27677)), Value(765.0), i_23200}; call(G.hash_226, undefined, t43409, uint32_t(3)); });
(void)({ Value t43411 = get(K_23196, NM(128), SITE(27679)); ({ const Value t43410 = get(P14_23204, NM(239), SITE(27678)); set(t43411, NM(158), t43410, SITE(27680)); t43410; }); });
(void)({ const double t43412 = 0.7; set(get(K_23196, NM(128), SITE(27681)), NM(162), Value(t43412), SITE(27682)); t43412; });
{ double e_23208 = 0.0;
for (; ({ double t43414 = e_23208; (t43414 < (1.0 + double(i32((num(h4_23206) * 3.0)) | i32(0.0)))); }); (e_23208 = (e_23208 + 1.0))) {
if (less(({ const Value t43415[] = {i_23200, Value(e_23208), n3_23201}; call(G.hash_226, undefined, t43415, uint32_t(3)); }), Value(0.72), 0)) { (void)({ const Value t43416[] = {K_23196, P14_23204, mat5_23205, Value(({ double t43417 = (num(i_23200) * 5.0); (t43417 + e_23208); })), made(SHAPE(436), {Value((e_23208 * 6.4)), lit6_23202})}; call(G.rondavel_6241, undefined, t43416, uint32_t(5)); });
 } else { (void)({ const Value t43418[] = {K_23196, P14_23204, mat5_23205, Value(({ double t43419 = (num(i_23200) * 5.0); (t43419 + e_23208); })), made(SHAPE(437), {Value(((e_23208 * 6.4) - 2.0)), Value(5.6), lit6_23202, Value(false)})}; call(G.tinhouse_6242, undefined, t43418, uint32_t(5)); });
 }
} }
return undefined;
}
// jag 71807
double f2650(double q2_23315, Value K_23258, Value n3_23259, Value i0_23261) { Globals& G = *now_; 
return (0.8 + (0.4 * num(({ const Value t43708[] = {get(get(K_23258, NM(119), SITE(27847)), NM(106), SITE(27848)), add(Value(1810.0), n3_23259), add(i0_23261, Value(q2_23315))}; call(G.hash_226, undefined, t43708, uint32_t(3)); }))));
}
// function 73460
Value w2741(const Call& c) { (void)c;   const double m3_24001 = num(c.fn->held_()[0]);  Value q2_24027 = c[0]; 
return Value(({ Value t45093 = element(q2_24027, 1.0); (num(t45093) - (num(element(q2_24027, 2.0)) * m3_24001)); }));
}
// mat5 75565
Value f2788(Value q2_24499, Value css12_24495, Value mixc16_24494, Value tone3_24493, Value z_24477, Value L3_24492) { 
return ({ const Value t46086[] = {({ const Value t46087[] = {({ const Value t46088[] = {z_24477, ({ const Value t46089 = L3_24492; ({ const Value t46090[] = {q2_24499}; invoke(t46089, NM(267), SITE(29313), t46090, uint32_t(1)); }); })}; call(tone3_24493, undefined, t46088, uint32_t(2)); }), get(L3_24492, NM(78), SITE(29314)), Value((0.14 + (0.3 * (1.0 - num(get(L3_24492, NM(263), SITE(29315)))))))}; call(mixc16_24494, undefined, t46087, uint32_t(3)); })}; call(css12_24495, undefined, t46086, uint32_t(1)); });
}
Value w2788(const Call& c) { (void)c; const Value css12_24495 = c.fn->held_()[0]; const Value mixc16_24494 = c.fn->held_()[1]; const Value tone3_24493 = c.fn->held_()[2]; const Value z_24477 = c.fn->held_()[3]; const Value L3_24492 = c.fn->held_()[4]; return Value(f2788(c[0], css12_24495, mixc16_24494, tone3_24493, z_24477, L3_24492)); }
// mat5 77480
Value f2857(Value q2_25143, Value K_25130, Value z_25138) { 
return ({ const Value t47389 = K_25130; ({ const Value t47390[] = {({ const Value t47391 = K_25130; ({ const Value t47392[] = {({ const Value t47393 = K_25130; ({ const Value t47394[] = {z_25138, ({ const Value t47395 = get(K_25130, NM(171), SITE(30016)); ({ const Value t47396[] = {q2_25143}; invoke(t47395, NM(267), SITE(30017), t47396, uint32_t(1)); }); })}; invoke(t47393, NM(284), SITE(30018), t47394, uint32_t(2)); }); }), get(get(K_25130, NM(171), SITE(30019)), NM(78), SITE(30020)), Value((0.15 + (0.4 * (1.0 - num(get(get(K_25130, NM(171), SITE(30021)), NM(263), SITE(30022)))))))}; invoke(t47391, NM(234), SITE(30023), t47392, uint32_t(3)); }); })}; invoke(t47389, NM(233), SITE(30024), t47390, uint32_t(1)); }); });
}
Value w2857(const Call& c) { (void)c; const Value K_25130 = c.fn->held_()[0]; const Value z_25138 = c.fn->held_()[1]; return Value(f2857(c[0], K_25130, z_25138)); }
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
// q2 89184
Value f3069(Value l_27020, double i_27021, Value id_27013) { 
return element(l_27020, double(i32(({ Value t51629 = f3068(i_27021, id_27013); (num(t51629) * num(lengthOf(l_27020, SITE(32500)))); })) | i32(0.0)));
}
// function 89484
Value w3100(const Call& c) { Globals& G = *now_; (void)c;   const Value st4_27115 = c.fn->held_()[0]; const Value thing2_27125 = c.fn->held_()[1]; const double X_27201 = num(c.fn->held_()[2]); const double z_27203 = num(c.fn->held_()[3]); const double sd_27204 = num(c.fn->held_()[4]); const Value seen2_27123 = c.fn->held_()[5]; const Value K_27113 = c.fn->held_()[6]; const Value Q2_27114 = c.fn->held_()[7];   
const Value t52084 = listOf(({ const Value t52083 = get(st4_27115, NM(261), SITE(32799)); truthy(t52083) ? t52083 : listed({Value(4.0), Value(7.0)}); })); Value a2_27209 = element(t52084, 0.0); Value b_27210 = element(t52084, 1.0);
(void)({ Value t52085 = add(a2_27209, Value(Jmod(sd_27204, ((num(b_27210) - num(a2_27209)) + 1.0)))); Value t52086 = add(add(a2_27209, Value(2.0)), Value(Jmod(sd_27204, 5.0))); f3088(TX(256), Value(X_27201), Value(z_27203), t52085, t52086, Value(sd_27204), get(G.TOWER2_2700, NM(261), SITE(32800)), seen2_27123, K_27113, Q2_27114); });
return undefined;
}
// after 90579
Value w3237(const Call& c) { Globals& G = *now_; (void)c;   const double v_27976 = num(c.fn->held_()[0]); const double d_27977 = num(c.fn->held_()[1]);  Value L3_27981 = c[0]; Value q2_27982 = c[1]; 
(void)({ const double t53966 = 1.0; set(L3_27981, NM(1349), Value(t53966), SITE(33931)); t53966; });
{
double up6_27985 = (num(({ const Value t53967[] = {get(q2_27982, NM(1623), SITE(33932)), Value((-0.9)), Value(1.0)}; call(G.ease_225, undefined, t53967, uint32_t(3)); })) * (1.0 - v_27976)); double e_27986 = ({ double t53968 = Jmax(num(get(q2_27982, NM(1623), SITE(33933))), 2.6); (t53968 * G.RAD8_2786); }); double len2_27987 = Jmin(16.0, (1.0 / std::tan(e_27986)));
(void)({ const Value t53971 = made(SHAPE(341), {Value(((-std::sin(num(({ const Value t53969 = get(q2_27982, NM(327), SITE(33934)); !t53969.none() ? t53969 : Value(1.4); })))) * len2_27987)), Value(((-std::cos(num(({ const Value t53970 = get(q2_27982, NM(327), SITE(33935)); !t53970.none() ? t53970 : Value(1.4); })))) * len2_27987)), Value(len2_27987), Value(0.95)}); set(L3_27981, NM(1035), t53971, SITE(33936)); t53971; });
(void)({ const double t53972 = up6_27985; set(L3_27981, NM(282), Value(t53972), SITE(33937)); t53972; });
(void)({ const double t53974 = (up6_27985 * (1.0 - num(({ const Value t53973[] = {get(q2_27982, NM(1623), SITE(33938)), Value(6.0), Value(46.0)}; call(G.ease_225, undefined, t53973, uint32_t(3)); })))); set(L3_27981, NM(450), Value(t53974), SITE(33939)); t53974; });
}
Value T4_27983 = get(L3_27981, NM(1321), SITE(33940));
{ double r_27988 = 0.0;
for (; ({ double t53976 = r_27988; less(Value(t53976), get(L3_27981, NM(1323), SITE(33941)), 0); }); (r_27988 = (r_27988 + 1.0))) {
{
Value c2_27989 = ({ const Value t53977[] = {Value(((1.0 - ({ double t53978 = r_27988; (t53978 / (num(get(L3_27981, NM(1323), SITE(33942))) - 1.0)); })) * 0.48))}; call(G.space_2790, undefined, t53977, uint32_t(1)); });
{ double k_27990 = 0.0;
for (; ({ double t53980 = k_27990; less(Value(t53980), get(L3_27981, NM(1322), SITE(33943)), 0); }); (k_27990 = (k_27990 + 1.0))) {
{
double o_27991 = (({ double t53982 = ({ double t53981 = r_27988; (t53981 * num(get(L3_27981, NM(1322), SITE(33944)))); }); (t53982 + k_27990); }) * 4.0);
(void)({ const Value t53983 = element(c2_27989, 0.0); put(T4_27983, Value(o_27991), t53983); t53983; });
(void)({ const Value t53984 = element(c2_27989, 1.0); put(T4_27983, Value((o_27991 + 1.0)), t53984); t53984; });
(void)({ const Value t53985 = element(c2_27989, 2.0); put(T4_27983, Value((o_27991 + 2.0)), t53985); t53985; });
}
} }
}
} }
(void)({ const Value t53987 = ({ const Value t53986[] = {Value(0.005)}; call(G.space_2790, undefined, t53986, uint32_t(1)); }); set(L3_27981, NM(274), t53987, SITE(33945)); t53987; });
(void)({ const Value t53989 = ({ const Value t53988[] = {Value(0.37)}; call(G.space_2790, undefined, t53988, uint32_t(1)); }); set(L3_27981, NM(13), t53989, SITE(33946)); t53989; });
(void)({ const Value t53991 = ({ const Value t53990[] = {Value(1.0)}; call(G.space_2790, undefined, t53990, uint32_t(1)); }); set(L3_27981, NM(479), t53991, SITE(33947)); t53991; });
(void)({ const Value t53992 = Value(function(w3238, "", 0, {}, 2)); set(L3_27981, NM(348), t53992, SITE(33948)); t53992; });
(void)({ const Value t53993 = Value(function(w3239, "", 2, {}, 2)); set(L3_27981, NM(321), t53993, SITE(33949)); t53993; });
Value cl_27984 = get(L3_27981, NM(186), SITE(33950));
(void)({ const Value t53994 = Value(function(w3240, "", 3, {cl_27984}, 2)); set(L3_27981, NM(186), t53994, SITE(33951)); t53994; });
(void)({ const double t53995 = 0.0; set(L3_27981, NM(619), Value(t53995), SITE(33952)); t53995; });
(void)({ const double t53996 = 0.0; set(L3_27981, NM(1326), Value(t53996), SITE(33953)); t53996; });
(void)({ const Value t53998 = ({ const Value t53997[] = {Value(0.01)}; call(G.space_2790, undefined, t53997, uint32_t(1)); }); set(L3_27981, NM(337), t53998, SITE(33954)); t53998; });
if (truthy(get(L3_27981, NM(1325), SITE(33955)))) {
(void)({ const Value t53999 = Value(function(w3242, "", 0, {}, 2)); set(L3_27981, NM(1325), t53999, SITE(33956)); t53999; });
}
(void)({ const Value t54000 = listed({Value(255.0), Value(252.0), Value(244.0)}); set(L3_27981, NM(231), t54000, SITE(33957)); t54000; });
(void)({ const Value t54002 = ({ const Value t54001[] = {get(L3_27981, NM(78), SITE(33958)), listed({Value(15.0), Value(16.0), Value(20.0)}), Value(((0.55 * (1.0 - num(get(L3_27981, NM(263), SITE(33959))))) * (1.0 - v_27976)))}; call(G.mixc2_1629, undefined, t54001, uint32_t(3)); }); set(L3_27981, NM(78), t54002, SITE(33960)); t54002; });
if ((v_27976 > 0.0)) {
(void)({ const Value t54004 = ({ const Value t54003[] = {get(L3_27981, NM(78), SITE(33961)), listed({Value(34.0), Value(34.0), Value(42.0)}), Value(((0.5 * v_27976) * (1.0 - d_27977)))}; call(G.mixc2_1629, undefined, t54003, uint32_t(3)); }); set(L3_27981, NM(78), t54004, SITE(33962)); t54004; });
}
(void)({ const Value t54005 = L3_27981; const Value t54007 = get(t54005, NM(206), SITE(33963)); const double t54008 = (num(t54007) * 0.4); set(t54005, NM(206), Value(t54008), SITE(33964)); t54008; });
(void)({ const Value t54009 = L3_27981; const Value t54011 = get(t54009, NM(262), SITE(33965)); const double t54012 = (num(t54011) * (1.0 - v_27976)); set(t54009, NM(262), Value(t54012), SITE(33966)); t54012; });
(void)({ const Value t54013 = listed({Value(0.0), Value(0.0)}); set(L3_27981, NM(1206), t54013, SITE(33967)); t54013; });
return undefined;
}
// roof 91388
Value f3271(Value K_28356, Value q2_28357, double a2_28358, double b_28359) { Globals& G = *now_; 
const Value t54705 = K_28356; needObject(t54705); Value c2_28360 = get(t54705, NM(128), SITE(34390)); Value f3_28361 = get(t54705, NM(181), SITE(34391)); Value dz_28362 = get(t54705, NM(285), SITE(34392)); Value PX_28363 = get(t54705, NM(296), SITE(34393)); Value PY_28364 = get(t54705, NM(297), SITE(34394)); double m3_28365 = (num(f3_28361) / num(add(G.Z0_2806, dz_28362)));
{ Box* i_28370 = box(Value(std::floor((a2_28358 / G.P12_2814))));
for (bool t54706 = false;; t54706 = true) { if (t54706) { i_28370 = box(i_28370->v); (i_28370->v = Value((num(i_28370->v) + 1.0)));
 } if (!({ Value t54707 = i_28370->v; less(t54707, Value(std::ceil((b_28359 / G.P12_2814))), 2); })) break;
{
double X2_28371 = ({ Value t54708 = add(i_28370->v, Value(0.5)); (num(t54708) * G.P12_2814); });
if ((((X2_28371 - 6.0) < (num(get(q2_28357, NM(95), SITE(34395))) - 1.0)) || less(Value((X2_28371 + 6.0)), add(get(q2_28357, NM(96), SITE(34396)), Value(1.0)), 1))) {
continue;
}
(void)({ const Value t54709[] = {K_28356, glue({TX(2189), Value(Jmod((Jmod(num(i_28370->v), 6.0) + 6.0), 6.0))}), Value(12.1), Value(0.0), Value(3.2), ({ const Value t54710[] = {Value(X2_28371), G.Z0_2806}; call(PX_28363, undefined, t54710, uint32_t(2)); }), ({ const Value t54711[] = {Value((num(({ Value t54712 = f3272(Value(X2_28371), K_28356); add(t54712, Value(G.H3_2808)); })) - 0.04)), G.Z0_2806}; call(PY_28364, undefined, t54711, uint32_t(2)); }), Value(m3_28365), Value(function(w3273, "", 1, {Value(reinterpret_cast<uint64_t>(i_28370), 0)}, 2))}; call(G.lay_6361, undefined, t54709, uint32_t(9)); });
}
} }
Value X_28367 = ({ Value t54715 = add(get(q2_28357, NM(95), SITE(34397)), Value(52.0)); add(t54715, Value((30.0 * num(({ const Value t54713[] = {({ const Value t54714[] = {q2_28357}; call(G.sum2_2830, undefined, t54714, uint32_t(1)); }), Value(4.0)}; call(G.hash_226, undefined, t54713, uint32_t(2)); }))))); }); Value x_28368 = ({ const Value t54716[] = {X_28367, G.Z0_2806}; call(PX_28363, undefined, t54716, uint32_t(2)); });
if (((less(({ const Value t54717[] = {({ const Value t54718[] = {q2_28357}; call(G.sum2_2830, undefined, t54718, uint32_t(1)); }), Value(5.0)}; call(G.hash_226, undefined, t54717, uint32_t(2)); }), Value(0.7), 0) && less(x_28368, Value((num(get(get(K_28356, NM(82), SITE(34398)), NM(7), SITE(34399))) - 30.0)), 1)) && less(x_28368, add(get(K_28356, NM(300), SITE(34400)), Value(30.0)), 0))) {
{
(void)({ Value t54724 = ({ const Value t54719[] = {add(({ Value t54720 = f3272(X_28367, K_28356); add(t54720, Value(G.H3_2808)); }), Value(1.48)), G.Z0_2806}; call(PY_28364, undefined, t54719, uint32_t(2)); }); f3323(K_28356, x_28368, t54724, m3_28365, made(SHAPE(504), {({ const Value t54721 = K_28356; ({ const Value t54722[] = {G.BLACK17_2811, Value(0.6)}; invoke(t54721, NM(233), SITE(34401), t54722, uint32_t(2)); }); }), add(({ const Value t54723[] = {q2_28357}; call(G.sum2_2830, undefined, t54723, uint32_t(1)); }), Value(3.0)), TX(789), Value(1.0)})); });
double t_28373 = Jmod((num(get(K_28356, NM(123), SITE(34402))) * 1.7), 5.0);
if ((t_28373 < 1.6)) {
{
double s2_28374 = (0.4 + (0.6 * num(({ const Value t54725[] = {Value(std::floor((num(get(K_28356, NM(123), SITE(34403))) * 24.0))), Value(3.0)}; call(G.hash_226, undefined, t54725, uint32_t(2)); }))));
(void)({ const Value t54726[] = {K_28356, add(x_28368, Value((0.5 * m3_28365))), ({ const Value t54727[] = {add(({ Value t54728 = f3272(X_28367, K_28356); add(t54728, Value(G.H3_2808)); }), Value(1.8)), G.Z0_2806}; call(PY_28364, undefined, t54727, uint32_t(2)); }), Value((1.6 * m3_28365)), listed({Value(190.0), Value(220.0), Value(255.0)}), Value((0.7 * s2_28374))}; call(G.glow2_2242, undefined, t54726, uint32_t(6)); });
}
}
}
}
return undefined;
}
// G16 91389
Value f3272(Value X2_28369, Value K_28356) { 
return ({ const Value t54729 = get(K_28356, NM(119), SITE(34404)); ({ const Value t54730[] = {X2_28369}; invoke(t54729, NM(40), SITE(34405), t54730, uint32_t(1)); }); });
}
// h4 94699
Value f3412(double e_29407, Value sd_29337, Value n3_29319, Box* i_29396, Box* q2_29394, Value H_2_29398) { Globals& G = *now_; 
return ({ const Value t57028 = H_2_29398; const Value t57029 = Value(((num(q2_29394->v) * 8.0) + e_29407)); Value t57027 = element(t57028, t57029); if (t57027.none()) { t57027 = ({ const Value t57030[] = {sd_29337, Value(((3590.0 + e_29407) + (num(n3_29319) * 7.0))), ({ double t57031 = (num(i_29396->v) * 5.0); add(Value(t57031), q2_29394->v); })}; call(G.hash_226, undefined, t57030, uint32_t(3)); }); put(t57028, t57029, t57027); } t57027; });
}
// street5 94823
Value f3416(Value K_29456, double Z6_29457, double G16_29458, Value looks_29459, Value draw4_29460, Value o_29461) { Globals& G = *now_; if (missing(o_29461)) o_29461 = Value(object()); 
const Value t57076 = K_29456; needObject(t57076); Value world_29462 = get(t57076, NM(119), SITE(35823)); Value box10_29463 = get(t57076, NM(82), SITE(35824)); Value right_29464 = get(t57076, NM(300), SITE(35825)); Value PX_29465 = get(t57076, NM(296), SITE(35826)); Value PY_29466 = get(t57076, NM(297), SITE(35827)); Value f3_29467 = get(t57076, NM(181), SITE(35828)); Value dz_29468 = get(t57076, NM(285), SITE(35829)); Value s2_29469 = get(t57076, NM(77), SITE(35830)); Value around_29470 = get(t57076, NM(197), SITE(35831)); Value clearOf_29471 = get(t57076, NM(305), SITE(35832)); Value c2_29472 = get(t57076, NM(128), SITE(35833)); double m3_29473 = (num(f3_29467) / num(add(Value(Z6_29457), dz_29468))); double a2_29474 = (std::floor(((num(s2_29469) - ((({ Value t57078 = ({ const Value t57077[] = {s2_29469, Value(Z6_29457)}; call(PX_29465, undefined, t57077, uint32_t(2)); }); (num(t57078) - num(get(box10_29463, NM(7), SITE(35834)))); }) + 30.0) / m3_29473)) / G16_29458)) - 1.0); double b_29475 = std::ceil((num(add(s2_29469, Value((((num(right_29464) - num(({ const Value t57079[] = {s2_29469, Value(Z6_29457)}; call(PX_29465, undefined, t57079, uint32_t(2)); }))) + 30.0) / m3_29473)))) / G16_29458)); Value ink_29476 = ({ const Value t57080 = K_29456; ({ const Value t57081[] = {get(K_29456, NM(48), SITE(35835)), Value(0.5)}; invoke(t57080, NM(233), SITE(35836), t57081, uint32_t(2)); }); }); Value B12_29477 = get(get(get(K_29456, NM(119), SITE(35837)), NM(78), SITE(35838)), NM(976), SITE(35839)); Value sights8_29478 = ({ const Value t57082 = around_29470; ({ const Value t57083[] = {Value(function(w3417, "", 1, {}, 2))}; invoke(t57082, NM(52), SITE(35840), t57083, uint32_t(1)); }); });
(void)({ const double t57084 = 0.8; set(c2_29472, NM(162), Value(t57084), SITE(35841)); t57084; });
for (Walk t57085(({ const Value t57088 = ({ const Value t57086 = global(NM(154), SITE(35842)); ({ const Value t57087[] = {made(SHAPE(11), {Value(((b_29475 - a2_29474) + 1.0))}), Value(function(w3418, "", 2, {Value(a2_29474)}, 2))}; invoke(t57086, NM(100), SITE(35843), t57087, uint32_t(2)); }); }); ({ const Value t57089[] = {Value(function(w3419, "", 2, {Value(G16_29458), s2_29469}, 2))}; invoke(t57088, NM(67), SITE(35844), t57089, uint32_t(1)); }); })); t57085.next();) { Value i_29484 = t57085.now();
{
double X_29485 = (num(i_29484) * G16_29458); double mid5_29486 = (X_29485 + (G16_29458 / 2.0)); Value l_29487 = ({ const Value t57090[] = {K_29456, Value(mid5_29486)}; call(G.lookAt2_3022, undefined, t57090, uint32_t(2)); });
if (truthy(({ const Value t57103 = ({ const bool t57097 = ((!truthy(l_29487) || !truthy(({ const Value t57091 = looks_29459; ({ const Value t57092[] = {get(l_29487, NM(91), SITE(35845))}; invoke(t57091, NM(277), SITE(35846), t57092, uint32_t(1)); }); }))) || !truthy(({ const Value t57093[] = {Value(mid5_29486), Value(((G16_29458 / 2.0) + 9.0))}; call(clearOf_29471, undefined, t57093, uint32_t(2)); }))); t57097 ? Value(t57097) : ({ const bool t57096 = !truthy(get(o_29461, NM(270), SITE(35847))); !t57096 ? Value(t57096) : ({ const Value t57094 = sights8_29478; ({ const Value t57095[] = {Value(function(w3420, "", 1, {Value(mid5_29486), B12_29477, Value(G16_29458)}, 2))}; invoke(t57094, NM(55), SITE(35848), t57095, uint32_t(1)); }); }); }); }); truthy(t57103) ? t57103 : ({ Value t57099; t57099 = ({ const Value t57100 = o_29461; const Value t57101 = get(t57100, NM(1638), SITE(35849)); if (t57101.none()) goto L57098; ({ const Value t57102[] = {Value(mid5_29486), l_29487}; call(t57101, t57100, t57102, uint32_t(2)); }); }); L57098: t57099; }); }))) {
continue;
}
Value H6_29488 = ((Z6_29457 < 52.0) ? ({ const Value t57104 = world_29462; ({ const Value t57105[] = {Value(mid5_29486)}; invoke(t57104, NM(40), SITE(35850), t57105, uint32_t(1)); }); }) : Value(({ Value t57110 = ({ const Value t57106 = world_29462; ({ const Value t57107[] = {Value(mid5_29486)}; invoke(t57106, NM(40), SITE(35851), t57107, uint32_t(1)); }); }); Jmin(num(t57110), num(add(({ const Value t57108 = get(K_29456, NM(78), SITE(35852)); ({ const Value t57109[] = {Value(mid5_29486), Value(Z6_29457)}; invoke(t57108, NM(53), SITE(35853), t57109, uint32_t(2)); }); }), Value(0.4)))); })));
(void)({ const Value t57111[] = {K_29456, ({ const Value t57112[] = {K_29456, ({ const Value t57113[] = {Value(X_29485), Value(Z6_29457)}; call(PX_29465, undefined, t57113, uint32_t(2)); }), add(({ const Value t57114[] = {H6_29488, Value(Z6_29457)}; call(PY_29466, undefined, t57114, uint32_t(2)); }), Value(1.0)), Value(m3_29473), ink_29476}; call(G.pen6_2956, undefined, t57112, uint32_t(5)); }), Value(function(w3421, "", 1, {world_29462, Value(Z6_29457), i_29484}, 2)), i_29484, Value(G16_29458), Value(X_29485), l_29487}; call(draw4_29460, undefined, t57111, uint32_t(7)); });
}
}
return undefined;
}
// behindCity 95973
Value f3533(Value K_30310, Value flat10_30311) { Globals& G = *now_; if (missing(flat10_30311)) flat10_30311 = Value(false); 
Value l_30312 = ({ const Value t59190 = listed({Value((num(get(K_30310, NM(117), SITE(36877))) - 40.0)), get(K_30310, NM(77), SITE(36878)), add(get(K_30310, NM(118), SITE(36879)), Value(40.0))}); ({ const Value t59191[] = {Value(function(w3534, "", 1, {K_30310}, 2))}; invoke(t59190, NM(16), SITE(36880), t59191, uint32_t(1)); }); }); Value has9_30313 = Value(function(w3535, "has9", 0, {l_30312}, 2));
if (truthy(({ const Value t59192[] = {TX(1911)}; call(has9_30313, undefined, t59192, uint32_t(1)); }))) {
(void)({ double t59193 = G.FZ_3018; Value t59194 = listed({TX(1911)}); f3416(K_30310, t59193, 15.0, t59194, get(G.cellOf_3048, NM(577), SITE(36881)), undefined); });
}
if (truthy(({ const Value t59195[] = {TX(314)}; call(has9_30313, undefined, t59195, uint32_t(1)); }))) {
{
(void)({ double t59196 = G.FZ_3018; Value t59197 = listed({TX(314)}); f3416(K_30310, t59196, 38.0, t59197, G.plazaCell_6503, made(SHAPE(541), {Value(function(w3537, "skip", 2, {}, 2))})); });
if (truthy(flat10_30311)) {
return undefined;
}
(void)f3541(K_30310);
(void)f3494(K_30310, Value(function(w3538, "", 1, {K_30310}, 2)), MISSING, MISSING, MISSING);
}
}
if (truthy(({ const Value t59198[] = {TX(2208)}; call(has9_30313, undefined, t59198, uint32_t(1)); }))) {
(void)({ double t59199 = G.FZ_3018; Value t59200 = listed({TX(2208)}); f3416(K_30310, t59199, 14.0, t59200, get(G.cellOf_3048, NM(1647), SITE(36882)), undefined); });
}
if (truthy(({ const Value t59201[] = {TX(2209)}; call(has9_30313, undefined, t59201, uint32_t(1)); }))) {
(void)({ double t59202 = G.FZ_3018; Value t59203 = listed({TX(2209)}); f3416(K_30310, t59202, 12.0, t59203, get(G.cellOf_3048, NM(1648), SITE(36883)), undefined); });
}
if (truthy(({ const Value t59204[] = {TX(1906)}; call(has9_30313, undefined, t59204, uint32_t(1)); }))) {
(void)({ double t59205 = G.FZ_3018; Value t59206 = listed({TX(1906)}); f3416(K_30310, t59205, 15.0, t59206, get(G.cellOf_3048, NM(1649), SITE(36884)), undefined); });
}
if (truthy(flat10_30311)) {
return undefined;
}
if (truthy(({ const Value t59207[] = {TX(2207)}; call(has9_30313, undefined, t59207, uint32_t(1)); }))) {
(void)f3508(K_30310, undefined);
}
if (truthy(({ const Value t59208[] = {TX(2209), TX(1906), TX(2208)}; call(has9_30313, undefined, t59208, uint32_t(3)); }))) {
(void)f3518(K_30310);
}
return undefined;
}
// r 96232
Value f3562(double n3_30467, double s2_30458) { Globals& G = *now_; 
return ({ const Value t59629[] = {Value(s2_30458), Value(n3_30467), Value(65.0)}; call(G.hash_226, undefined, t59629, uint32_t(3)); });
}
// ferriswheel 96816
Value f3599(Value K_30810, Value i_30811, Value T4_30812) { Globals& G = *now_; 
Value P14_30813 = ({ const Value t60667[] = {K_30810, T4_30812}; call(G.at6_3072, undefined, t60667, uint32_t(2)); }); const Value t60668 = K_30810; needObject(t60668); Value c2_30814 = get(t60668, NM(128), SITE(37528)); Value L3_30815 = get(t60668, NM(171), SITE(37529)); double R3_30816 = 50.0; double cy_30817 = 62.0; Value q2_30818 = ({ const Value t60669 = T4_30812; ({ const Value t60670[] = {listed({Value(226.0), Value(226.0), Value(222.0)})}; invoke(t60669, NM(240), SITE(37530), t60670, uint32_t(1)); }); }); double a0_30819 = (({ double t60671 = (num(get(K_30810, NM(123), SITE(37531))) * 0.0065); (t60671 * G.TAU53_2944); }) / 6.0); Value n3_30820 = ({ const Value t60672[] = {K_30810}; call(G.eve3_2965, undefined, t60672, uint32_t(1)); }); double W8_30821 = Jmax(1.0, (0.5 * num(get(P14_30813, NM(235), SITE(37532)))));
(void)({ const Value t60673[] = {K_30810, P14_30813, Value(78.0), T4_30812, get(i_30811, NM(106), SITE(37533))}; call(G.quay3_3085, undefined, t60673, uint32_t(5)); });
(void)({ const Value t60674 = P14_30813; ({ const Value t60675[] = {listed({listed({listed({Value(0.0), Value(cy_30817)}), listed({Value((-26.0)), Value(0.0)})}), listed({listed({Value(0.0), Value(cy_30817)}), listed({Value(26.0), Value(0.0)})}), listed({listed({Value(0.0), Value(cy_30817)}), listed({Value((-15.0)), Value(0.0)})}), listed({listed({Value(0.0), Value(cy_30817)}), listed({Value(15.0), Value(0.0)})})}), q2_30818, Value(Jmax(1.4, (1.6 * num(get(P14_30813, NM(235), SITE(37534))))))}; invoke(t60674, NM(246), SITE(37535), t60675, uint32_t(3)); }); });
(void)({ const Value t60676 = c2_30814; invoke(t60676, NM(159), SITE(37536), nullptr, uint32_t(0)); });
(void)({ const Value t60677 = c2_30814; ({ const Value t60678[] = {({ const Value t60679 = P14_30813; ({ const Value t60680[] = {Value(0.0)}; invoke(t60679, NM(83), SITE(37537), t60680, uint32_t(1)); }); }), ({ const Value t60681 = P14_30813; ({ const Value t60682[] = {Value(cy_30817)}; invoke(t60681, NM(241), SITE(37538), t60682, uint32_t(1)); }); }), Value((R3_30816 * num(get(P14_30813, NM(235), SITE(37539))))), Value(0.0), Value(G.TAU53_2944)}; invoke(t60677, NM(175), SITE(37540), t60678, uint32_t(5)); }); });
(void)({ const Value t60683 = c2_30814; ({ const Value t60684[] = {({ const Value t60685 = P14_30813; ({ const Value t60686[] = {Value((R3_30816 * 0.93))}; invoke(t60685, NM(83), SITE(37541), t60686, uint32_t(1)); }); }), ({ const Value t60687 = P14_30813; ({ const Value t60688[] = {Value(cy_30817)}; invoke(t60687, NM(241), SITE(37542), t60688, uint32_t(1)); }); })}; invoke(t60683, NM(166), SITE(37543), t60684, uint32_t(2)); }); });
(void)({ const Value t60689 = c2_30814; ({ const Value t60690[] = {({ const Value t60691 = P14_30813; ({ const Value t60692[] = {Value(0.0)}; invoke(t60691, NM(83), SITE(37544), t60692, uint32_t(1)); }); }), ({ const Value t60693 = P14_30813; ({ const Value t60694[] = {Value(cy_30817)}; invoke(t60693, NM(241), SITE(37545), t60694, uint32_t(1)); }); }), Value(((R3_30816 * 0.93) * num(get(P14_30813, NM(235), SITE(37546))))), Value(0.0), Value(G.TAU53_2944)}; invoke(t60689, NM(175), SITE(37547), t60690, uint32_t(5)); }); });
{ double e_30822 = 0.0;
for (; (e_30822 < 24.0); (e_30822 = (e_30822 + 1.0))) {
{
double a2_30823 = (a0_30819 + (({ double t60696 = e_30822; (t60696 * G.TAU53_2944); }) / 24.0));
(void)({ const Value t60697 = c2_30814; ({ const Value t60698[] = {({ const Value t60699 = P14_30813; ({ const Value t60700[] = {Value(0.0)}; invoke(t60699, NM(83), SITE(37548), t60700, uint32_t(1)); }); }), ({ const Value t60701 = P14_30813; ({ const Value t60702[] = {Value(cy_30817)}; invoke(t60701, NM(241), SITE(37549), t60702, uint32_t(1)); }); })}; invoke(t60697, NM(166), SITE(37550), t60698, uint32_t(2)); }); });
(void)({ const Value t60703 = c2_30814; ({ const Value t60704[] = {({ const Value t60705 = P14_30813; ({ const Value t60706[] = {Value((std::cos(a2_30823) * R3_30816))}; invoke(t60705, NM(83), SITE(37551), t60706, uint32_t(1)); }); }), ({ const Value t60707 = P14_30813; ({ const Value t60708[] = {Value((cy_30817 + (std::sin(a2_30823) * R3_30816)))}; invoke(t60707, NM(241), SITE(37552), t60708, uint32_t(1)); }); })}; invoke(t60703, NM(165), SITE(37553), t60704, uint32_t(2)); }); });
}
} }
(void)({ const Value t60709 = q2_30818; set(c2_30814, NM(158), t60709, SITE(37554)); t60709; });
(void)({ const double t60710 = (W8_30821 * 0.9); set(c2_30814, NM(162), Value(t60710), SITE(37555)); t60710; });
(void)({ const Value t60711 = c2_30814; invoke(t60711, NM(163), SITE(37556), nullptr, uint32_t(0)); });
{ double e_30824 = 0.0;
for (; (e_30824 < 72.0); (e_30824 = (e_30824 + 1.0))) {
{
double a2_30825 = (a0_30819 + (({ double t60713 = e_30824; (t60713 * G.TAU53_2944); }) / 72.0));
(void)({ const Value t60714 = P14_30813; ({ const Value t60715[] = {Value((std::cos(a2_30825) * (R3_30816 + 2.0))), Value(((cy_30817 + (std::sin(a2_30825) * (R3_30816 + 2.0))) - 0.6)), Value(1.4), ({ const Value t60716 = T4_30812; ({ const Value t60717[] = {({ Value t60718 = G.BAND_2952; element(t60718, Jmod(e_30824, 6.0)); })}; invoke(t60716, NM(240), SITE(37557), t60717, uint32_t(1)); }); }), Value(false)}; invoke(t60714, NM(231), SITE(37558), t60715, uint32_t(5)); }); });
}
} }
if (less(n3_30820, Value(0.05), 1)) {
{
double k_30826 = std::floor((num(get(K_30810, NM(123), SITE(37559))) / 5.0)); Value cols_30827 = listed({listed({Value(255.0), Value(90.0), Value(130.0)}), listed({Value(90.0), Value(200.0), Value(255.0)}), listed({Value(255.0), Value(210.0), Value(110.0)}), listed({Value(130.0), Value(255.0), Value(170.0)}), listed({Value(190.0), Value(130.0), Value(255.0)})});
(void)({ const Value t60719 = c2_30814; invoke(t60719, NM(31), SITE(37560), nullptr, uint32_t(0)); });
(void)({ const Value t60720 = TX(296); set(c2_30814, NM(220), t60720, SITE(37561)); t60720; });
{ double ring6_30828 = 1.0;
for (; (ring6_30828 <= 6.0); (ring6_30828 = (ring6_30828 + 1.0))) {
{
(void)({ const Value t60722 = c2_30814; invoke(t60722, NM(159), SITE(37562), nullptr, uint32_t(0)); });
{ double e_30829 = 0.0;
for (; (e_30829 < 48.0); (e_30829 = (e_30829 + 1.0))) {
{
double a2_30830 = (a0_30819 + (({ double t60724 = e_30829; (t60724 * G.TAU53_2944); }) / 48.0)); double rr2_30831 = ((R3_30816 * ring6_30828) / 6.0);
(void)({ const Value t60725 = c2_30814; ({ const Value t60726[] = {Value((num(({ const Value t60727 = P14_30813; ({ const Value t60728[] = {Value((std::cos(a2_30830) * rr2_30831))}; invoke(t60727, NM(83), SITE(37563), t60728, uint32_t(1)); }); })) - 0.8)), Value((num(({ const Value t60729 = P14_30813; ({ const Value t60730[] = {Value((cy_30817 + (std::sin(a2_30830) * rr2_30831)))}; invoke(t60729, NM(241), SITE(37564), t60730, uint32_t(1)); }); })) - 0.8)), Value(1.6), Value(1.6)}; invoke(t60725, NM(214), SITE(37565), t60726, uint32_t(4)); }); });
}
} }
(void)({ const Value t60737 = ({ const Value t60731 = K_30810; ({ const Value t60732[] = {({ const Value t60733 = K_30810; ({ const Value t60734[] = {element(cols_30827, Jmod((k_30826 + ring6_30828), 5.0)), element(cols_30827, Jmod(((k_30826 + ring6_30828) + 1.0), 5.0)), ({ const Value t60735[] = {Value(Jmod((num(get(K_30810, NM(123), SITE(37566))) / 5.0), 1.0)), Value(0.8), Value(1.0)}; call(G.ease_225, undefined, t60735, uint32_t(3)); })}; invoke(t60733, NM(234), SITE(37567), t60734, uint32_t(3)); }); }), Value((num(n3_30820) * (0.55 + (0.4 * std::sin(({ double t60736 = (num(get(K_30810, NM(123), SITE(37568))) * 1.4); (t60736 - (ring6_30828 * 0.9)); }))))))}; invoke(t60731, NM(233), SITE(37569), t60732, uint32_t(2)); }); }); set(c2_30814, NM(25), t60737, SITE(37570)); t60737; });
(void)({ const Value t60738 = c2_30814; invoke(t60738, NM(161), SITE(37571), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t60739 = c2_30814; invoke(t60739, NM(38), SITE(37572), nullptr, uint32_t(0)); });
(void)({ const Value t60740[] = {K_30810, ({ const Value t60741 = P14_30813; ({ const Value t60742[] = {Value(0.0)}; invoke(t60741, NM(83), SITE(37573), t60742, uint32_t(1)); }); }), ({ const Value t60743 = P14_30813; ({ const Value t60744[] = {Value(cy_30817)}; invoke(t60743, NM(241), SITE(37574), t60744, uint32_t(1)); }); }), Value(((R3_30816 * 1.2) * num(get(P14_30813, NM(235), SITE(37575))))), element(cols_30827, Jmod(k_30826, 5.0)), Value((0.3 * num(n3_30820)))}; call(G.glow2_2242, undefined, t60740, uint32_t(6)); });
}
}
(void)({ const Value t60745 = P14_30813; ({ const Value t60746[] = {Value((-34.0)), Value(0.0), Value(68.0), Value(6.0), ({ const Value t60747 = T4_30812; ({ const Value t60748[] = {listed({Value(196.0), Value(192.0), Value(184.0)})}; invoke(t60747, NM(240), SITE(37576), t60748, uint32_t(1)); }); })}; invoke(t60745, NM(82), SITE(37577), t60746, uint32_t(5)); }); });
return undefined;
}
Value w3599(const Call& c) { (void)c;  return Value(f3599(c[0], c[1], c[2])); }
// function 98157
Value w3637(const Call& c) { (void)c;     Value v_31109 = c[0]; 
return Value((num(v_31109) * 0.9));
}
// mid5 102394
Value f3787(Value z_32395, Value side7_32396, double c0_32386, Value sc_32377, Value b_32383, double turn5_32387) { 
return ({ Value t63546 = add(Value(c0_32386), ({ const Value t63544 = get(sc_32377, NM(78), SITE(39003)); ({ const Value t63545[] = {b_32383, z_32395, side7_32396}; invoke(t63544, NM(639), SITE(39004), t63545, uint32_t(3)); }); })); add(t63546, Value(f3786(z_32395, turn5_32387))); });
}
// fan2 102498
Value f3800(Value c2_32460, double n3_32461, double frame5_32462_p, Value tone3_32463, Value set7_32464) { Globals& G = *now_; Box* frame5_32462 = box(Value(frame5_32462_p)); if (missing(tone3_32463)) tone3_32463 = Value(function(w3801, "tone3", 1, {}, 2)); if (missing(set7_32464)) set7_32464 = null; 
Value q2_32466 = (truthy(({ const Value t63610 = set7_32464; !truthy(t63610) ? t63610 : element(G.MIX2_3299, set7_32464); })) ? ({ const Value t63609[] = {set7_32464, Value(n3_32461)}; call(G.of2_3301, undefined, t63609, uint32_t(2)); }) : null); Value HAS__32467 = (truthy(q2_32466) ? get(q2_32466, NM(57), SITE(39052)) : element(G.HAS2_3295, n3_32461));
if ((equal(frame5_32462->v, Value(3.0)) && (equal(HAS__32467, TX(1346)) || equal(HAS__32467, TX(1597))))) {
(void)(frame5_32462->v = Value(1.0));
}
Value worn0_32468 = (truthy(q2_32466) ? get(q2_32466, NM(464), SITE(39053)) : TX(2380)); Value does_32469 = (truthy(q2_32466) ? get(q2_32466, NM(1684), SITE(39054)) : ({ const Value t63611 = element(G.HOME3_3304, n3_32461); truthy(t63611) ? t63611 : TX(959); }));
Value skins_32473 = (truthy(q2_32466) ? get(q2_32466, NM(100), SITE(39055)) : G.SKIN6_3291); Value skin3_32474 = (truthy(q2_32466) ? element(skins_32473, ({ double t63612 = double(i32((num(f3805(1.0, n3_32461)) * 97.0)) | i32(0.0)); Jmod(t63612, num(lengthOf(skins_32473, SITE(39056)))); })) : ({ Value t63613 = G.SKIN6_3291; element(t63613, double(i32((num(f3805(1.0, n3_32461)) * 5.0)) | i32(0.0))); })); bool dark5_32475 = less(element(skin3_32474, 0.0), Value(190.0), 0); Value hair_32476 = (truthy(({ Value t63619; t63619 = ({ const Value t63620 = q2_32466; if (t63620.none()) goto L63618; get(t63620, NM(385), SITE(39059)); }); L63618: t63619; })) ? listed({Value(176.0), Value(174.0), Value(168.0)}) : ({ Value t63617 = G.HAIR4_3292; element(t63617, (truthy(q2_32466) ? ((dark5_32475 || ({ Value t63615 = get(q2_32466, NM(100), SITE(39057)); equal(t63615, get(G.FROM_3298, NM(1292), SITE(39058))); })) ? Value((less(f3805(2.0, n3_32461), Value(0.7), 0) ? 3.0 : 0.0)) : ({ Value t63614 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0), Value(5.0)}); element(t63614, double(i32((num(f3805(2.0, n3_32461)) * 5.0)) | i32(0.0))); })) : (less(element(skin3_32474, 0.0), Value(160.0), 0) ? ({ Value t63616 = listed({Value(0.0), Value(3.0), Value(4.0)}); element(t63616, double(i32((num(f3805(2.0, n3_32461)) * 3.0)) | i32(0.0))); }) : Value(double(i32((num(f3805(2.0, n3_32461)) * 6.0)) | i32(0.0)))))); })); Value top2_32477 = (truthy(q2_32466) ? get(q2_32466, NM(95), SITE(39060)) : element(G.TOP6_3294, n3_32461)); Value legs_32478 = (equal(worn0_32468, TX(2381)) ? skin3_32474 : (truthy(q2_32466) ? get(q2_32466, NM(96), SITE(39061)) : ({ Value t63621 = G.LEGS6_3293; element(t63621, double(i32((num(f3805(3.0, n3_32461)) * 4.0)) | i32(0.0))); }))); bool up6_32479 = (less(frame5_32462->v, Value(0.0), 1) && !equal(does_32469, TX(2382))); Value has9_32480 = HAS__32467; double big3_32481 = (truthy(({ Value t63624; t63624 = ({ const Value t63625 = q2_32466; if (t63625.none()) goto L63623; get(t63625, NM(1627), SITE(39062)); }); L63623: t63624; })) ? 0.74 : ({ double t63622 = (0.94 + (0.1 * num(f3805(4.0, n3_32461)))); (t63622 * (equal(has9_32480, TX(2383)) ? 0.9 : 1.0)); })); Value L3_32482 = Value(array()); bool fem_32483 = (truthy(q2_32466) ? (!!truthy(({ Value t63626 = G.FEM_3303; element(t63626, get(q2_32466, NM(464), SITE(39063))); })) || ((!truthy(get(q2_32466, NM(385), SITE(39064))) && !truthy(get(q2_32466, NM(541), SITE(39065)))) && less(f3805(5.0, n3_32461), Value(0.3), 0))) : less(f3805(5.0, n3_32461), Value(0.42), 0)); double d_32484 = (equal(frame5_32462->v, Value(1.0)) ? (-1.0) : 1.0); Value worn4_32485 = (truthy(q2_32466) ? get(q2_32466, NM(464), SITE(39066)) : TX(2380));
double hip_32489 = (up6_32479 ? 0.86 : 0.46); double sh3_32490 = (hip_32489 + 0.54); double head6_32491 = (sh3_32490 + 0.23); double lean5_32492 = (up6_32479 ? ((0.05 * d_32484) * (less(frame5_32462->v, Value(3.0), 0) ? 1.0 : 0.0)) : 0.0); Value sleeve2_32494 = (equal(worn4_32485, TX(2384)) ? skin3_32474 : top2_32477);
Value hand7_32495 = Value(array());
if ((equal(has9_32480, TX(1346)) && up6_32479)) {
{
double x02_32526 = ((0.27 * d_32484) + lean5_32492); double y02_32527 = (head6_32491 + 0.1); double y12_32528 = (head6_32491 + 0.5); Value q0_32529 = (truthy(q2_32466) ? get(q2_32466, NM(101), SITE(39067)) : element(G.CLOTH5_3296, n3_32461));
(void)({ Value t63627 = listed({listed({Value((x02_32526 * 0.8)), Value((y02_32527 - 0.1))}), listed({Value(x02_32526), Value(y12_32528)})}); f3806(t63627, 0.022, listed({Value(150.0), Value(140.0), Value(120.0)}), L3_32482); });

if (equal(q0_32529, TX(2385))) {
{ double i_32533 = 0.0;
for (; (i_32533 < 4.0); (i_32533 = (i_32533 + 1.0))) {
{ double j_32534 = 0.0;
for (; (j_32534 < 3.0); (j_32534 = (j_32534 + 1.0))) {
(void)({ Value t63635 = listed({({ double t63630 = (i_32533 / 4.0); f3811(t63630, (j_32534 / 3.0), x02_32526, d_32484, y12_32528, frame5_32462); }), ({ double t63631 = ((i_32533 + 1.0) / 4.0); f3811(t63631, (j_32534 / 3.0), x02_32526, d_32484, y12_32528, frame5_32462); }), ({ double t63632 = ((i_32533 + 1.0) / 4.0); f3811(t63632, ((j_32534 + 1.0) / 3.0), x02_32526, d_32484, y12_32528, frame5_32462); }), ({ double t63633 = (i_32533 / 4.0); f3811(t63633, ((j_32534 + 1.0) / 3.0), x02_32526, d_32484, y12_32528, frame5_32462); })}); f3808(t63635, (truthy(Jmod(({ double t63634 = i_32533; (t63634 + j_32534); }), 2.0)) ? listed({Value(236.0), Value(236.0), Value(230.0)}) : listed({Value(26.0), Value(28.0), Value(30.0)})), L3_32482); });
} }
} }
} else {
(void)f3808(listed({f3811(0.0, 0.0, x02_32526, d_32484, y12_32528, frame5_32462), f3811(0.33, 0.0, x02_32526, d_32484, y12_32528, frame5_32462), f3811(0.66, 0.0, x02_32526, d_32484, y12_32528, frame5_32462), f3811(1.0, 0.0, x02_32526, d_32484, y12_32528, frame5_32462), f3811(1.0, 1.0, x02_32526, d_32484, y12_32528, frame5_32462), f3811(0.66, 1.0, x02_32526, d_32484, y12_32528, frame5_32462), f3811(0.33, 1.0, x02_32526, d_32484, y12_32528, frame5_32462), f3811(0.0, 1.0, x02_32526, d_32484, y12_32528, frame5_32462)}), q0_32529, L3_32482);
}
}
}
if (equal(has9_32480, TX(2386))) {
{
double x02_32535 = 0.12; double y02_32536 = (head6_32491 + 0.2); double r_32537 = 0.42; Value col_32538 = get(q2_32466, NM(96), SITE(39068));
(void)({ Value t63636 = listed({listed({Value(0.24), Value((hip_32489 + 0.32))}), listed({Value((x02_32535 + 0.03)), Value((y02_32536 + 0.24))})}); f3806(t63636, 0.026, listed({Value(92.0), Value(78.0), Value(62.0)}), L3_32482); });
{ double i_32539 = 0.0;
for (; (i_32539 < 6.0); (i_32539 = (i_32539 + 1.0))) {
{
double a2_32540 = (i_32539 / 6.0); double b_32541 = ((i_32539 + 1.0) / 6.0);
(void)({ Value t63638 = listed({f3812(a2_32540, (0.12 - (0.1 * double(i32(i_32539) & i32(1.0)))), x02_32535, r_32537, y02_32536), f3812(b_32541, (0.12 - (0.1 * double(i32(i_32539) & i32(1.0)))), x02_32535, r_32537, y02_32536), f3812(b_32541, 1.0, x02_32535, r_32537, y02_32536), f3812(a2_32540, 1.0, x02_32535, r_32537, y02_32536)}); f3808(t63638, (truthy(double(i32(i_32539) & i32(1.0))) ? col_32538 : f3803(col_32538, 0.84)), L3_32482); });
}
} }
}
}
if (up6_32479) {
{
for (Walk t63639(listed({Value((-1.0)), Value(1.0)})); t63639.next();) { Value s2_32545 = t63639.now();
{
(void)f3806(listed({listed({Value((num(s2_32545) * 0.09)), Value(hip_32489)}), listed({Value((num(s2_32545) * 0.1)), Value(((equal(worn4_32485, TX(2387)) || equal(worn4_32485, TX(2388))) ? 0.42 : 0.04))})}), 0.15, legs_32478, L3_32482);
if ((equal(worn4_32485, TX(2387)) || equal(worn4_32485, TX(2388)))) {
(void)f3806(listed({listed({Value((num(s2_32545) * 0.1)), Value(0.4)}), listed({Value((num(s2_32545) * 0.1)), Value(0.06)})}), 0.09, skin3_32474, L3_32482);
}
(void)({ Value t63641 = listed({listed({Value((num(s2_32545) * 0.11)), Value(0.03)}), listed({Value((num(s2_32545) * 0.14)), Value(0.03)})}); f3806(t63641, 0.09, (truthy(({ const Value t63640 = q2_32466; !truthy(t63640) ? t63640 : Value(dark5_32475); })) ? listed({Value(92.0), Value(66.0), Value(48.0)}) : listed({Value(40.0), Value(40.0), Value(42.0)})), L3_32482); });
}
}
}
} else {
for (Walk t63642(listed({Value((-1.0)), Value(1.0)})); t63642.next();) { Value s2_32546 = t63642.now();
(void)f3806(listed({listed({Value((num(s2_32546) * 0.1)), Value((hip_32489 - 0.02))}), listed({Value((num(s2_32546) * 0.12)), Value(0.04)})}), 0.16, legs_32478, L3_32482);
}
}
if (equal(worn4_32485, TX(2387))) {
(void)f3808(listed({listed({Value((-0.2)), Value((hip_32489 + 0.02))}), listed({Value(0.2), Value((hip_32489 + 0.02))}), listed({Value(0.22), Value((up6_32479 ? 0.42 : 0.12))}), listed({Value(0.04), Value((up6_32479 ? 0.34 : 0.08))}), listed({Value((-0.21)), Value((up6_32479 ? 0.46 : 0.14))})}), legs_32478, L3_32482);
}
if (truthy(element(G.LONG4_3302, worn4_32485))) {
{
Value k_32547 = (equal(worn4_32485, TX(2389)) ? top2_32477 : (equal(worn4_32485, TX(2381)) ? top2_32477 : legs_32478)); double w0_32548 = (equal(worn4_32485, TX(2381)) ? 0.3 : 0.24); double y02_32549 = ((equal(worn4_32485, TX(2381)) && up6_32479) ? 0.4 : 0.05);
(void)f3808(listed({listed({Value((-0.18)), Value((hip_32489 + 0.06))}), listed({Value(0.18), Value((hip_32489 + 0.06))}), listed({Value(w0_32548), Value(y02_32549)}), listed({Value((-w0_32548)), Value(y02_32549)})}), k_32547, L3_32482);
if (!equal(worn4_32485, TX(2381))) {
{
(void)({ Value t63643 = listed({listed({Value(((-w0_32548) + 0.005)), Value((y02_32549 + 0.09))}), listed({Value((w0_32548 - 0.005)), Value((y02_32549 + 0.09))}), listed({Value(w0_32548), Value(y02_32549)}), listed({Value((-w0_32548)), Value(y02_32549)})}); f3808(t63643, f3803((equal(worn4_32485, TX(2390)) ? get(q2_32466, NM(95), SITE(39069)) : get(q2_32466, NM(96), SITE(39070))), 0.95), L3_32482); });
if ((equal(worn4_32485, TX(2390)) || equal(worn4_32485, TX(2391)))) {
{
for (Walk t63644(listed({Value(0.36), Value(0.62)})); t63644.next();) { Value y_32550 = t63644.now();
if (less(y_32550, Value(hip_32489), 0)) {
(void)({ Value t63645 = listed({listed({Value(((-0.19) - (0.04 * (hip_32489 - num(y_32550))))), Value(((num(y_32550) * hip_32489) / 0.86))}), listed({Value((0.19 + (0.04 * (hip_32489 - num(y_32550))))), Value(((num(y_32550) * hip_32489) / 0.86))})}); f3806(t63645, 0.025, (equal(worn4_32485, TX(2390)) ? get(G.HUE3_3297, NM(1685), SITE(39071)) : get(q2_32466, NM(95), SITE(39072))), L3_32482); });
}
}
}
}
}
} else {
(void)({ Value t63646 = listed({listed({Value((-0.17)), Value((hip_32489 + 0.1))}), listed({Value(0.17), Value((hip_32489 + 0.1))})}); f3806(t63646, 0.05, get(q2_32466, NM(96), SITE(39073)), L3_32482); });
}
if ((y02_32549 > 0.2)) {
for (Walk t63647(listed({Value((-1.0)), Value(1.0)})); t63647.next();) { Value s2_32551 = t63647.now();
(void)f3806(listed({listed({Value((num(s2_32551) * 0.1)), Value(y02_32549)}), listed({Value((num(s2_32551) * 0.11)), Value(0.06)})}), 0.08, skin3_32474, L3_32482);
}
}
}
}
Value blouse_32497 = (equal(worn4_32485, TX(2389)) ? get(q2_32466, NM(96), SITE(39074)) : (equal(worn4_32485, TX(2390)) ? get(q2_32466, NM(95), SITE(39075)) : top2_32477));
(void)f3808(listed({listed({Value((-0.17)), Value((hip_32489 - 0.05))}), listed({Value(0.17), Value((hip_32489 - 0.05))}), listed({Value((0.22 + f3809(sh3_32490, lean5_32492, hip_32489))), Value(sh3_32490)}), listed({Value((0.1 + f3809(sh3_32490, lean5_32492, hip_32489))), Value((sh3_32490 + 0.06))}), listed({Value(((-0.1) + f3809(sh3_32490, lean5_32492, hip_32489))), Value((sh3_32490 + 0.06))}), listed({Value(((-0.22) + f3809(sh3_32490, lean5_32492, hip_32489))), Value(sh3_32490)})}), blouse_32497, L3_32482);
if ((equal(worn4_32485, TX(2392)) || equal(worn4_32485, TX(2393)))) {
{
double y_32552 = (up6_32479 ? (hip_32489 - 0.36) : 0.16);
(void)f3808(listed({listed({Value((-0.17)), Value((hip_32489 + 0.04))}), listed({Value(0.17), Value((hip_32489 + 0.04))}), listed({Value(0.22), Value(y_32552)}), listed({Value((-0.22)), Value(y_32552)})}), top2_32477, L3_32482);
(void)({ Value t63648 = listed({listed({Value(0.0), Value((sh3_32490 + 0.02))}), listed({Value(0.0), Value((sh3_32490 - 0.2))})}); f3806(t63648, 0.022, f3803(top2_32477, 0.7), L3_32482); });
}
}
if (equal(worn4_32485, TX(2394))) {
{
(void)({ Value t63649 = listed({listed({Value(0.0), Value((sh3_32490 + 0.02))}), listed({Value(0.0), Value((hip_32489 - 0.02))})}); f3806(t63649, 0.024, f3803(top2_32477, 0.55), L3_32482); });
(void)({ Value t63650 = listed({listed({Value((-0.17)), Value((hip_32489 + 0.02))}), listed({Value(0.17), Value((hip_32489 + 0.02))})}); f3806(t63650, 0.05, f3803(top2_32477, 0.8), L3_32482); });
}
}
if (equal(worn4_32485, TX(2395))) {
{
(void)({ Value t63651 = listed({listed({Value((-0.15)), Value((sh3_32490 - 0.02))}), listed({Value(0.15), Value((sh3_32490 - 0.02))}), listed({Value(0.17), Value((sh3_32490 + 0.1))}), listed({Value((-0.17)), Value((sh3_32490 + 0.1))})}); f3808(t63651, f3803(top2_32477, 0.8), L3_32482); });
(void)({ Value t63652 = listed({listed({Value((-0.1)), Value((hip_32489 + 0.14))}), listed({Value(0.1), Value((hip_32489 + 0.14))})}); f3806(t63652, 0.1, f3803(top2_32477, 0.86), L3_32482); });
}
}
if (equal(worn4_32485, TX(2388))) {
{
(void)({ Value t63653 = listed({listed({Value(0.0), Value(sh3_32490)}), listed({Value(0.0), Value((hip_32489 + 0.22))})}); f3806(t63653, 0.05, get(q2_32466, NM(96), SITE(39076)), L3_32482); });
}
}
if (truthy(({ const Value t63655 = ({ const bool t63654 = equal(worn4_32485, TX(2380)); !t63654 ? Value(t63654) : q2_32466; }); !truthy(t63655) ? t63655 : Value(less(f3805(8.0, n3_32461), Value(0.5), 0)); }))) {
(void)({ Value t63656 = listed({listed({Value(0.0), Value((sh3_32490 + 0.02))}), listed({Value(0.0), Value(hip_32489)})}); f3806(t63656, 0.018, f3803(top2_32477, 0.72), L3_32482); });
}
if (equal(worn4_32485, TX(2389))) {
{
(void)f3808(listed({listed({Value(0.18), Value(hip_32489)}), listed({Value(0.05), Value((hip_32489 - 0.02))}), listed({Value(((-0.21) + f3809(sh3_32490, lean5_32492, hip_32489))), Value((sh3_32490 - 0.04))}), listed({Value(((-0.17) + f3809(sh3_32490, lean5_32492, hip_32489))), Value((sh3_32490 + 0.05))}), listed({Value(((-0.05) + f3809(sh3_32490, lean5_32492, hip_32489))), Value((sh3_32490 + 0.05))})}), top2_32477, L3_32482);
(void)({ Value t63657 = listed({listed({Value(0.12), Value(hip_32489)}), listed({Value(((-0.12) + f3809(sh3_32490, lean5_32492, hip_32489))), Value((sh3_32490 + 0.02))})}); f3806(t63657, 0.025, get(q2_32466, NM(96), SITE(39077)), L3_32482); });
}
}
if (equal(worn4_32485, TX(2393))) {
{
(void)({ Value t63658 = listed({listed({Value((-0.13)), Value((sh3_32490 - 0.3))}), listed({Value((-0.12)), Value(sh3_32490)}), listed({Value(0.0), Value((sh3_32490 - 0.08))}), listed({Value(0.12), Value(sh3_32490)}), listed({Value(0.13), Value((sh3_32490 - 0.3))})}); f3806(t63658, 0.055, get(q2_32466, NM(96), SITE(39078)), L3_32482); });
}
}
if (equal(has9_32480, TX(2386))) {
{
(void)f3810(1.0, 0.29, (sh3_32490 - 0.22), 0.22, (hip_32489 + 0.36), sh3_32490, sleeve2_32494, worn4_32485, top2_32477, skin3_32474, hand7_32495, lean5_32492, hip_32489, L3_32482, n3_32461);
(void)f3810((-1.0), (-0.27), (sh3_32490 - 0.3), (-0.1), (hip_32489 + 0.04), sh3_32490, sleeve2_32494, worn4_32485, top2_32477, skin3_32474, hand7_32495, lean5_32492, hip_32489, L3_32482, n3_32461);
}
} else {
if (equal(has9_32480, TX(2383))) {
{
(void)f3810((-1.0), (-0.27), (sh3_32490 - 0.1), (-0.12), (sh3_32490 + 0.02), sh3_32490, sleeve2_32494, worn4_32485, top2_32477, skin3_32474, hand7_32495, lean5_32492, hip_32489, L3_32482, n3_32461);
(void)f3810(1.0, 0.27, (sh3_32490 - 0.1), 0.12, (sh3_32490 + 0.02), sh3_32490, sleeve2_32494, worn4_32485, top2_32477, skin3_32474, hand7_32495, lean5_32492, hip_32489, L3_32482, n3_32461);
}
} else {
if (!up6_32479) {
{
if (equal(has9_32480, TX(2396))) {
{
(void)f3810((-1.0), (-0.24), (sh3_32490 - 0.28), (-0.06), (sh3_32490 - 0.02), sh3_32490, sleeve2_32494, worn4_32485, top2_32477, skin3_32474, hand7_32495, lean5_32492, hip_32489, L3_32482, n3_32461);
(void)f3810(1.0, 0.24, (sh3_32490 - 0.28), 0.06, (sh3_32490 - 0.02), sh3_32490, sleeve2_32494, worn4_32485, top2_32477, skin3_32474, hand7_32495, lean5_32492, hip_32489, L3_32482, n3_32461);
}
} else {
if ((equal(has9_32480, TX(1356)) || equal(has9_32480, TX(1752)))) {
{
(void)f3810((-1.0), (-0.27), (sh3_32490 - 0.3), (-0.1), (hip_32489 + 0.04), sh3_32490, sleeve2_32494, worn4_32485, top2_32477, skin3_32474, hand7_32495, lean5_32492, hip_32489, L3_32482, n3_32461);
(void)f3810(1.0, 0.27, (sh3_32490 - 0.26), 0.11, (sh3_32490 - 0.1), sh3_32490, sleeve2_32494, worn4_32485, top2_32477, skin3_32474, hand7_32495, lean5_32492, hip_32489, L3_32482, n3_32461);
const Value t63659 = listOf(element(hand7_32495, 1.0)); Value x_32553 = element(t63659, 0.0); Value y_32554 = element(t63659, 1.0);
if (equal(has9_32480, TX(1356))) {
(void)({ Value t63660 = listed({listed({Value((num(x_32553) - 0.045)), add(y_32554, Value(0.03))}), listed({add(x_32553, Value(0.045)), add(y_32554, Value(0.03))}), listed({add(x_32553, Value(0.05)), add(y_32554, Value(0.13))}), listed({Value((num(x_32553) - 0.05)), add(y_32554, Value(0.13))})}); f3808(t63660, listed({Value(176.0), Value(112.0), Value(62.0)}), L3_32482); });
} else {
(void)({ Value t63661 = listed({listed({Value((num(x_32553) - 0.02)), y_32554}), listed({add(x_32553, Value(0.02)), y_32554}), listed({add(x_32553, Value(0.16)), add(y_32554, Value(0.16))}), listed({x_32553, add(y_32554, Value(0.22))}), listed({Value((num(x_32553) - 0.16)), add(y_32554, Value(0.16))})}); f3808(t63661, get(q2_32466, NM(96), SITE(39079)), L3_32482); });
}
}
} else {
if (truthy(({ const bool t63662 = less(f3805(9.0, n3_32461), Value(0.3), 0); !t63662 ? Value(t63662) : q2_32466; }))) {
{
(void)f3806(listed({listed({Value((-0.19)), Value((sh3_32490 - 0.06))}), listed({Value((-0.25)), Value((sh3_32490 - 0.28))}), listed({Value(0.1), Value((sh3_32490 - 0.24))})}), 0.1, sleeve2_32494, L3_32482);
(void)({ Value t63663 = listed({listed({Value(0.19), Value((sh3_32490 - 0.06))}), listed({Value(0.25), Value((sh3_32490 - 0.3))}), listed({Value((-0.08)), Value((sh3_32490 - 0.2))})}); f3806(t63663, 0.1, f3803(sleeve2_32494, 0.92), L3_32482); });
}
} else {
{
(void)f3810((-1.0), (-0.27), (sh3_32490 - 0.3), (-0.1), (hip_32489 + 0.04), sh3_32490, sleeve2_32494, worn4_32485, top2_32477, skin3_32474, hand7_32495, lean5_32492, hip_32489, L3_32482, n3_32461);
(void)f3810(1.0, 0.27, (sh3_32490 - 0.3), 0.1, (hip_32489 + 0.04), sh3_32490, sleeve2_32494, worn4_32485, top2_32477, skin3_32474, hand7_32495, lean5_32492, hip_32489, L3_32482, n3_32461);
}
}
}
}
}
} else {
if ((equal(does_32469, TX(2397)) && !((equal(has9_32480, TX(1346)) || equal(has9_32480, TX(494))) || equal(has9_32480, TX(1597))))) {
{
double o_32555 = (less(f3805(10.0, n3_32461), Value(0.5), 0) ? (-1.0) : 1.0);
(void)f3810(o_32555, ((o_32555 * 0.3) + (0.04 * d_32484)), (sh3_32490 + 0.13), ((o_32555 * 0.25) + (0.1 * d_32484)), (head6_32491 + 0.24), sh3_32490, sleeve2_32494, worn4_32485, top2_32477, skin3_32474, hand7_32495, lean5_32492, hip_32489, L3_32482, n3_32461);
(void)f3810((-o_32555), ((-o_32555) * 0.28), (sh3_32490 - 0.26), ((-o_32555) * 0.13), (equal(frame5_32462->v, Value(3.0)) ? (sh3_32490 - 0.06) : (hip_32489 + 0.08)), sh3_32490, sleeve2_32494, worn4_32485, top2_32477, skin3_32474, hand7_32495, lean5_32492, hip_32489, L3_32482, n3_32461);
}
} else {
if ((equal(does_32469, TX(470)) && less(frame5_32462->v, Value(3.0), 0))) {
{
(void)f3810(1.0, 0.3, (sh3_32490 + 0.0), 0.47, ((sh3_32490 + 0.06) + (0.03 * d_32484)), sh3_32490, sleeve2_32494, worn4_32485, top2_32477, skin3_32474, hand7_32495, lean5_32492, hip_32489, L3_32482, n3_32461);
(void)f3810((-1.0), (-0.28), (sh3_32490 - 0.26), (-0.14), (hip_32489 + 0.06), sh3_32490, sleeve2_32494, worn4_32485, top2_32477, skin3_32474, hand7_32495, lean5_32492, hip_32489, L3_32482, n3_32461);
}
} else {
if ((equal(frame5_32462->v, Value(3.0)) || equal(does_32469, TX(974)))) {
{
if (equal(has9_32480, TX(494))) {
{
(void)f3810((-1.0), (-0.32), (sh3_32490 + 0.12), (-0.3), (head6_32491 + 0.24), sh3_32490, sleeve2_32494, worn4_32485, top2_32477, skin3_32474, hand7_32495, lean5_32492, hip_32489, L3_32482, n3_32461);
(void)f3810(1.0, 0.32, (sh3_32490 + 0.12), 0.3, (head6_32491 + 0.24), sh3_32490, sleeve2_32494, worn4_32485, top2_32477, skin3_32474, hand7_32495, lean5_32492, hip_32489, L3_32482, n3_32461);
}
} else {
{
double w_32556 = (equal(frame5_32462->v, Value(1.0)) ? 0.13 : 0.05); double y_32557 = ((equal(does_32469, TX(974)) && less(frame5_32462->v, Value(3.0), 0)) ? 0.02 : 0.06);
(void)f3810((-1.0), (-0.3), (sh3_32490 - 0.14), (-w_32556), (sh3_32490 + y_32557), sh3_32490, sleeve2_32494, worn4_32485, top2_32477, skin3_32474, hand7_32495, lean5_32492, hip_32489, L3_32482, n3_32461);
(void)f3810(1.0, 0.3, (sh3_32490 - 0.14), w_32556, (sh3_32490 + y_32557), sh3_32490, sleeve2_32494, worn4_32485, top2_32477, skin3_32474, hand7_32495, lean5_32492, hip_32489, L3_32482, n3_32461);
}
}
}
} else {
if (equal(has9_32480, TX(494))) {
{
(void)f3810((-1.0), ((-0.3) + (0.05 * d_32484)), (sh3_32490 + 0.14), ((-0.3) + (0.09 * d_32484)), (head6_32491 + 0.2), sh3_32490, sleeve2_32494, worn4_32485, top2_32477, skin3_32474, hand7_32495, lean5_32492, hip_32489, L3_32482, n3_32461);
(void)f3810(1.0, (0.3 + (0.05 * d_32484)), (sh3_32490 + 0.14), (0.3 + (0.09 * d_32484)), (head6_32491 + 0.2), sh3_32490, sleeve2_32494, worn4_32485, top2_32477, skin3_32474, hand7_32495, lean5_32492, hip_32489, L3_32482, n3_32461);
}
} else {
if ((equal(has9_32480, TX(1346)) || equal(has9_32480, TX(1597)))) {
{
(void)f3810(d_32484, (0.3 * d_32484), (sh3_32490 + 0.12), ((0.23 * d_32484) + lean5_32492), (head6_32491 + 0.14), sh3_32490, sleeve2_32494, worn4_32485, top2_32477, skin3_32474, hand7_32495, lean5_32492, hip_32489, L3_32482, n3_32461);
(void)f3810((-d_32484), ((-0.29) * d_32484), (sh3_32490 - 0.24), ((-0.22) * d_32484), (hip_32489 + 0.1), sh3_32490, sleeve2_32494, worn4_32485, top2_32477, skin3_32474, hand7_32495, lean5_32492, hip_32489, L3_32482, n3_32461);
}
} else {
{
double k_32558 = (truthy(({ Value t63665; t63665 = ({ const Value t63666 = q2_32466; if (t63666.none()) goto L63664; get(t63666, NM(1627), SITE(39080)); }); L63664: t63665; })) ? 0.8 : 1.0);
(void)f3810((-1.0), ((-0.31) + (0.05 * d_32484)), (sh3_32490 + (0.16 * k_32558)), ((-0.27) + (0.12 * d_32484)), (head6_32491 + (0.26 * k_32558)), sh3_32490, sleeve2_32494, worn4_32485, top2_32477, skin3_32474, hand7_32495, lean5_32492, hip_32489, L3_32482, n3_32461);
(void)f3810(1.0, (0.31 + (0.05 * d_32484)), (sh3_32490 + (0.16 * k_32558)), (0.27 + (0.12 * d_32484)), (head6_32491 + (0.26 * k_32558)), sh3_32490, sleeve2_32494, worn4_32485, top2_32477, skin3_32474, hand7_32495, lean5_32492, hip_32489, L3_32482, n3_32461);
}
}
}
}
}
}
}
}
}
if ((equal(has9_32480, TX(494)) && up6_32479)) {
{
const Value t63667 = listOf(hand7_32495); Value a2_32559 = element(t63667, 0.0); Value b_32560 = element(t63667, 1.0); Value q1_32561 = element(G.CLOTH5_3296, n3_32461);
{ double i_32562 = 0.0;
for (; (i_32562 < 6.0); (i_32562 = (i_32562 + 1.0))) {
{
double u_32563 = (i_32562 / 6.0); double v_32564 = ((i_32562 + 1.0) / 6.0);
(void)({ Value t63669 = listed({listed({f3814(u_32563, a2_32559, b_32560), Value((f3813(u_32563, a2_32559, b_32560) + 0.06))}), listed({f3814(v_32564, a2_32559, b_32560), Value((f3813(v_32564, a2_32559, b_32560) + 0.06))}), listed({f3814(v_32564, a2_32559, b_32560), Value((f3813(v_32564, a2_32559, b_32560) - 0.06))}), listed({f3814(u_32563, a2_32559, b_32560), Value((f3813(u_32563, a2_32559, b_32560) - 0.06))})}); f3808(t63669, (truthy(Jmod(i_32562, 2.0)) ? listed({Value(232.0), Value(230.0), Value(222.0)}) : q1_32561), L3_32482); });
}
} }
}
} else {
if (equal(has9_32480, TX(494))) {
(void)({ Value t63670 = listed({listed({Value((-0.09)), Value((sh3_32490 + 0.05))}), listed({Value(0.0), Value((sh3_32490 - 0.02))}), listed({Value(0.09), Value((sh3_32490 + 0.05))})}); f3806(t63670, 0.08, element(G.CLOTH5_3296, n3_32461), L3_32482); });
}
}
if (equal(has9_32480, TX(2383))) {
{
double y_32569 = (sh3_32490 + 0.1); Value t_32570 = element(listed({get(q2_32466, NM(96), SITE(39081)), get(G.HUE3_3297, NM(1686), SITE(39082)), get(G.HUE3_3297, NM(808), SITE(39083))}), Jmod(n3_32461, 3.0)); double w_32571 = (less(frame5_32462->v, Value(0.0), 1) ? 1.0 : 0.0); double H6_32572 = (head6_32491 + 0.29);
(void)f3808(listed({listed({Value((-0.12)), Value(y_32569)}), listed({Value(0.12), Value(y_32569)}), listed({Value(0.13), Value((H6_32572 - 0.1))}), listed({Value((-0.13)), Value((H6_32572 - 0.1))})}), t_32570, L3_32482);
for (Walk t63671(listed({Value((-1.0)), Value(1.0)})); t63671.next();) { Value e_32573 = t63671.now();
{
double hy2_32574 = (truthy(w_32571) ? ((H6_32572 + 0.15) + ((0.05 * num(e_32573)) * d_32484)) : (less(e_32573, Value(0.0), 1) ? (head6_32491 + 0.08) : (H6_32572 - 0.02)));
(void)f3806(listed({listed({Value((num(e_32573) * 0.11)), Value((H6_32572 - 0.13))}), listed({Value((num(e_32573) * 0.22)), Value((H6_32572 - (truthy(w_32571) ? 0.04 : 0.16)))}), listed({Value((num(e_32573) * (truthy(w_32571) ? 0.21 : (less(e_32573, Value(0.0), 1) ? 0.12 : 0.3)))), Value(hy2_32574)})}), 0.06, skin3_32474, L3_32482);
}
}
(void)f3807(0.0, H6_32572, 0.09, 0.105, skin3_32474, L3_32482);
(void)({ Value t63672 = listed({listed({Value((-0.1)), Value(H6_32572)}), listed({Value((-0.085)), Value((H6_32572 + 0.09))}), listed({Value(0.0), Value((H6_32572 + 0.13))}), listed({Value(0.085), Value((H6_32572 + 0.09))}), listed({Value(0.1), Value(H6_32572)}), listed({Value(0.06), Value((H6_32572 + 0.05))}), listed({Value((-0.06)), Value((H6_32572 + 0.05))})}); f3808(t63672, element(G.HAIR4_3292, (truthy(Jmod(n3_32461, 2.0)) ? 3.0 : 0.0)), L3_32482); });
}
}
double hx7_32498 = (f3809(head6_32491, lean5_32492, hip_32489) * 1.1); Value hat3_32499 = ({ Value t63674; t63674 = ({ const Value t63675 = q2_32466; if (t63675.none()) goto L63673; get(t63675, NM(541), SITE(39084)); }); L63673: t63674; }); Value on13_32500 = ({ Value t63677; t63677 = ({ const Value t63678 = q2_32466; if (t63678.none()) goto L63676; get(t63678, NM(101), SITE(39085)); }); L63676: t63677; });
if ((equal(hat3_32499, TX(2398)) || equal(hat3_32499, TX(2399)))) {
{
(void)f3807(hx7_32498, (head6_32491 + 0.02), 0.155, 0.185, on13_32500, L3_32482);
(void)f3808(listed({listed({Value((hx7_32498 - 0.15)), Value(head6_32491)}), listed({Value((hx7_32498 + 0.15)), Value(head6_32491)}), listed({Value((0.2 + f3809(sh3_32490, lean5_32492, hip_32489))), Value((sh3_32490 - 0.03))}), listed({Value(((-0.2) + f3809(sh3_32490, lean5_32492, hip_32489))), Value((sh3_32490 - 0.03))})}), on13_32500, L3_32482);
}
} else {
if (fem_32483) {
(void)f3807(hx7_32498, (head6_32491 - 0.03), 0.135, 0.165, hair_32476, L3_32482);
}
}
(void)f3806(listed({listed({Value(f3809(sh3_32490, lean5_32492, hip_32489)), Value((sh3_32490 + 0.02))}), listed({Value(hx7_32498), Value((head6_32491 - 0.06))})}), 0.09, skin3_32474, L3_32482);
(void)f3807(hx7_32498, head6_32491, 0.105, 0.13, skin3_32474, L3_32482);
(void)({ Value t63679 = listed({listed({Value((hx7_32498 - 0.115)), Value(head6_32491)}), listed({Value((hx7_32498 - 0.11)), Value((head6_32491 + 0.09))}), listed({Value((hx7_32498 - 0.05)), Value((head6_32491 + 0.15))}), listed({Value((hx7_32498 + 0.05)), Value((head6_32491 + 0.15))}), listed({Value((hx7_32498 + 0.11)), Value((head6_32491 + 0.09))}), listed({Value((hx7_32498 + 0.115)), Value(head6_32491)}), listed({Value((hx7_32498 + 0.08)), Value((head6_32491 + 0.055))}), listed({Value((hx7_32498 - 0.08)), Value((head6_32491 + 0.055))})}); f3808(t63679, (equal(hat3_32499, TX(2399)) ? on13_32500 : hair_32476), L3_32482); });
if (truthy(({ const Value t63683 = ({ const Value t63682 = ({ const Value t63681 = ({ const Value t63680 = q2_32466; !truthy(t63680) ? t63680 : Value(!fem_32483); }); !truthy(t63681) ? t63681 : Value(!truthy(get(q2_32466, NM(1627), SITE(39086)))); }); !truthy(t63682) ? t63682 : Value(dark5_32475); }); !truthy(t63683) ? t63683 : Value(less(f3805(11.0, n3_32461), Value(0.55), 0)); }))) {
(void)f3806(listed({listed({Value((hx7_32498 - 0.045)), Value((head6_32491 - 0.035))}), listed({Value((hx7_32498 + 0.045)), Value((head6_32491 - 0.035))})}), 0.024, hair_32476, L3_32482);
}
if (truthy(({ const Value t63687 = ({ Value t63685; t63685 = ({ const Value t63686 = q2_32466; if (t63686.none()) goto L63684; get(t63686, NM(385), SITE(39087)); }); L63684: t63685; }); !truthy(t63687) ? t63687 : Value(!fem_32483); }))) {
(void)f3808(listed({listed({Value((hx7_32498 - 0.07)), Value((head6_32491 - 0.07))}), listed({Value((hx7_32498 + 0.07)), Value((head6_32491 - 0.07))}), listed({Value((hx7_32498 + 0.04)), Value((head6_32491 - 0.14))}), listed({Value((hx7_32498 - 0.04)), Value((head6_32491 - 0.14))})}), hair_32476, L3_32482);
}
if (equal(hat3_32499, TX(2400))) {
{
(void)f3807(hx7_32498, (head6_32491 + 0.115), 0.15, 0.1, on13_32500, L3_32482);
(void)({ Value t63688 = listed({listed({Value((hx7_32498 - 0.12)), Value((head6_32491 + 0.07))}), listed({Value((hx7_32498 + 0.02)), Value((head6_32491 + 0.15))}), listed({Value((hx7_32498 + 0.12)), Value((head6_32491 + 0.16))})}); f3806(t63688, 0.03, f3803(on13_32500, 0.84), L3_32482); });
(void)({ Value t63689 = listed({listed({Value((hx7_32498 + 0.12)), Value((head6_32491 + 0.07))}), listed({Value((hx7_32498 - 0.03)), Value((head6_32491 + 0.13))}), listed({Value((hx7_32498 - 0.11)), Value((head6_32491 + 0.16))})}); f3806(t63689, 0.03, f3803(on13_32500, 0.92), L3_32482); });
}
} else {
if (equal(hat3_32499, TX(2398))) {
(void)f3808(listed({listed({Value((hx7_32498 - 0.125)), Value((head6_32491 - 0.02))}), listed({Value((hx7_32498 - 0.12)), Value((head6_32491 + 0.1))}), listed({Value((hx7_32498 - 0.05)), Value((head6_32491 + 0.17))}), listed({Value((hx7_32498 + 0.05)), Value((head6_32491 + 0.17))}), listed({Value((hx7_32498 + 0.12)), Value((head6_32491 + 0.1))}), listed({Value((hx7_32498 + 0.125)), Value((head6_32491 - 0.02))}), listed({Value((hx7_32498 + 0.09)), Value((head6_32491 + 0.085))}), listed({Value((hx7_32498 - 0.09)), Value((head6_32491 + 0.085))})}), on13_32500, L3_32482);
} else {
if (equal(hat3_32499, TX(2391))) {
{
(void)f3808(listed({listed({Value((hx7_32498 - 0.125)), Value((head6_32491 + 0.05))}), listed({Value((hx7_32498 - 0.13)), Value((head6_32491 + 0.14))}), listed({Value((hx7_32498 - 0.04)), Value((head6_32491 + 0.22))}), listed({Value((hx7_32498 + 0.06)), Value((head6_32491 + 0.21))}), listed({Value((hx7_32498 + 0.13)), Value((head6_32491 + 0.13))}), listed({Value((hx7_32498 + 0.125)), Value((head6_32491 + 0.05))})}), on13_32500, L3_32482);
(void)({ Value t63690 = listed({listed({Value((hx7_32498 - 0.12)), Value((head6_32491 + 0.07))}), listed({Value((hx7_32498 + 0.12)), Value((head6_32491 + 0.09))})}); f3806(t63690, 0.03, f3803(on13_32500, 0.8), L3_32482); });
}
} else {
if (equal(hat3_32499, TX(2401))) {
{
(void)f3808(listed({listed({Value((hx7_32498 - 0.12)), Value((head6_32491 + 0.04))}), listed({Value((hx7_32498 - 0.11)), Value((head6_32491 + 0.14))}), listed({Value(hx7_32498), Value((head6_32491 + 0.2))}), listed({Value((hx7_32498 + 0.11)), Value((head6_32491 + 0.14))}), listed({Value((hx7_32498 + 0.12)), Value((head6_32491 + 0.04))})}), on13_32500, L3_32482);
(void)({ Value t63691 = listed({listed({Value((hx7_32498 - 0.11)), Value((head6_32491 + 0.055))}), listed({Value((hx7_32498 + 0.11)), Value((head6_32491 + 0.055))})}); f3806(t63691, 0.045, f3803(on13_32500, 0.84), L3_32482); });
}
} else {
if (equal(hat3_32499, TX(2212))) {
(void)f3806(listed({listed({Value((hx7_32498 - 0.11)), Value((head6_32491 + 0.07))}), listed({Value((hx7_32498 + 0.11)), Value((head6_32491 + 0.07))})}), 0.04, on13_32500, L3_32482);
} else {
if ((equal(hat3_32499, TX(748)) || equal(hat3_32499, TX(2402)))) {
{
double w_32575 = (equal(hat3_32499, TX(2402)) ? 0.25 : 0.2);
if ((equal(hat3_32499, TX(2402)) && equal(element(element(G.MIX2_3299, set7_32464), 0.0), TX(2403)))) {
(void)f3808(listed({listed({Value((hx7_32498 - w_32575)), Value((head6_32491 + 0.04))}), listed({Value(hx7_32498), Value((head6_32491 + 0.22))}), listed({Value((hx7_32498 + w_32575)), Value((head6_32491 + 0.04))})}), on13_32500, L3_32482);
} else {
{
(void)f3808(listed({listed({Value((hx7_32498 - 0.11)), Value((head6_32491 + 0.07))}), listed({Value((hx7_32498 - 0.09)), Value((head6_32491 + 0.18))}), listed({Value((hx7_32498 + 0.09)), Value((head6_32491 + 0.18))}), listed({Value((hx7_32498 + 0.11)), Value((head6_32491 + 0.07))})}), on13_32500, L3_32482);
(void)({ Value t63692 = listed({listed({Value((hx7_32498 - w_32575)), Value((head6_32491 + 0.065))}), listed({Value((hx7_32498 + w_32575)), Value((head6_32491 + 0.065))})}); f3806(t63692, 0.04, f3803(on13_32500, 0.94), L3_32482); });
(void)({ Value t63693 = listed({listed({Value((hx7_32498 - 0.1)), Value((head6_32491 + 0.095))}), listed({Value((hx7_32498 + 0.1)), Value((head6_32491 + 0.095))})}); f3806(t63693, 0.025, f3803(on13_32500, 0.6), L3_32482); });
}
}
}
}
}
}
}
}
}
bool cap4_32501 = (truthy(q2_32466) ? equal(hat3_32499, TX(1405)) : (equal(has9_32480, TX(1597)) ? (!up6_32479 || equal(frame5_32462->v, Value(3.0))) : less(f3805(7.0, n3_32461), Value(0.34), 0)));
if (cap4_32501) {
{
Value k_32576 = (truthy(q2_32466) ? on13_32500 : element(G.TOP6_3294, Jmod(((n3_32461 * 5.0) + 3.0), 16.0)));
(void)f3808(listed({listed({Value((hx7_32498 - 0.12)), Value((head6_32491 + 0.05))}), listed({Value((hx7_32498 - 0.1)), Value((head6_32491 + 0.14))}), listed({Value(hx7_32498), Value((head6_32491 + 0.18))}), listed({Value((hx7_32498 + 0.1)), Value((head6_32491 + 0.14))}), listed({Value((hx7_32498 + 0.12)), Value((head6_32491 + 0.05))})}), k_32576, L3_32482);
(void)f3806(listed({listed({Value((hx7_32498 - 0.1)), Value((head6_32491 + 0.055))}), listed({Value((hx7_32498 + 0.1)), Value((head6_32491 + 0.055))})}), 0.035, k_32576, L3_32482);
}
}
if (((equal(has9_32480, TX(1597)) && up6_32479) && less(frame5_32462->v, Value(3.0), 0))) {
{
const Value t63694 = listOf(element(hand7_32495, 0.0)); Value x_32577 = element(t63694, 0.0); Value y_32578 = element(t63694, 1.0);
(void)({ Value t63695 = listed({listed({Value((num(x_32577) - 0.1)), add(y_32578, Value(0.02))}), listed({Value((num(x_32577) - 0.08)), add(y_32578, Value(0.12))}), listed({add(x_32577, Value(0.06)), add(y_32578, Value(0.13))}), listed({add(x_32577, Value(0.1)), add(y_32578, Value(0.02))})}); f3808(t63695, element(G.TOP6_3294, Jmod(((n3_32461 * 5.0) + 3.0), 16.0)), L3_32482); });
}
}
if (truthy(({ const bool t63697 = equal(has9_32480, TX(2396)); !t63697 ? Value(t63697) : ({ const bool t63696 = !up6_32479; t63696 ? Value(t63696) : q2_32466; }); }))) {
{
const Value t63698 = listOf(hand7_32495); Value a2_32579 = element(t63698, 0.0); Value b_32580 = element(t63698, 1.0);
if (!up6_32479) {
(void)({ Value t63699 = listed({listed({Value((-0.08)), element(a2_32579, 1.0)}), listed({Value(0.08), element(b_32580, 1.0)}), listed({Value(0.08), add(element(a2_32579, 1.0), Value(0.09))}), listed({Value((-0.08)), add(element(a2_32579, 1.0), Value(0.09))})}); f3808(t63699, listed({Value(28.0), Value(30.0), Value(34.0)}), L3_32482); });
}
}
} else {
if ((!equal(hat3_32499, TX(2398)) || up6_32479)) {
(void)f3807(hx7_32498, (head6_32491 - 0.055), 0.03, (up6_32479 ? 0.022 : 0.008), listed({Value(92.0), Value(40.0), Value(36.0)}), L3_32482);
}
}
if (equal(has9_32480, TX(2383))) {
for (Walk t63700(listed({Value((-1.0)), Value(1.0)})); t63700.next();) { Value e_32581 = t63700.now();
{
(void)({ Value t63701 = listed({listed({Value((num(e_32581) * 0.1)), Value((sh3_32490 + 0.1))}), listed({Value((num(e_32581) * 0.13)), Value((sh3_32490 - 0.16))})}); f3806(t63701, 0.08, get(G.HUE3_3297, NM(1687), SITE(39088)), L3_32482); });
(void)f3806(listed({listed({Value((num(e_32581) * 0.13)), Value((sh3_32490 - 0.16))}), listed({Value((num(e_32581) * 0.12)), Value((sh3_32490 - 0.22))})}), 0.07, skin3_32474, L3_32482);
}
}
}
(void)({ const Value t63702 = c2_32460; invoke(t63702, NM(31), SITE(39089), nullptr, uint32_t(0)); });
(void)({ const Value t63703 = c2_32460; ({ const Value t63704[] = {Value(big3_32481), Value(big3_32481)}; invoke(t63703, NM(155), SITE(39090), t63704, uint32_t(2)); }); });
(void)({ const Value t63706 = ({ const Value t63705 = TX(82); set(c2_32460, NM(156), t63705, SITE(39091)); t63705; }); set(c2_32460, NM(157), t63706, SITE(39092)); t63706; });
for (Walk t63707(listed({Value(0.0), Value(1.0)})); t63707.next();) { Value pass2_32582 = t63707.now();
for (Walk t63708(L3_32482); t63708.next();) { const Value t63709 = listOf(t63708.now()); Value k_32583 = element(t63709, 0.0); Value p_32584 = element(t63709, 1.0); Value w_32585 = element(t63709, 2.0); Value col_32586 = element(t63709, 3.0);
{
(void)({ const Value t63711 = ({ const Value t63710 = (truthy(pass2_32582) ? f3802(col_32586, tone3_32463) : f3802(G.INK6_3289, tone3_32463)); set(c2_32460, NM(158), t63710, SITE(39093)); t63710; }); set(c2_32460, NM(25), t63711, SITE(39094)); t63711; });
double g_32587 = (truthy(pass2_32582) ? 0.0 : 0.034);
(void)({ const Value t63712 = c2_32460; invoke(t63712, NM(159), SITE(39095), nullptr, uint32_t(0)); });
if (equal(k_32583, Value(1.0))) {
{
(void)({ const Value t63713 = c2_32460; ({ const Value t63714[] = {element(p_32584, 0.0), element(p_32584, 1.0), add(element(p_32584, 2.0), Value((g_32587 / 2.0))), add(element(p_32584, 3.0), Value((g_32587 / 2.0))), Value(0.0), Value(0.0), Value(G.TAU54_3290)}; invoke(t63713, NM(160), SITE(39096), t63714, uint32_t(7)); }); });
(void)({ const Value t63715 = c2_32460; invoke(t63715, NM(161), SITE(39097), nullptr, uint32_t(0)); });
}
} else {
{
(void)({ const Value t63716 = p_32584; ({ const Value t63717[] = {Value(function(w3815, "", 2, {c2_32460}, 2))}; invoke(t63716, NM(21), SITE(39098), t63717, uint32_t(1)); }); });
if (equal(k_32583, Value(0.0))) {
{
(void)({ const Value t63718 = add(w_32585, Value(g_32587)); set(c2_32460, NM(162), t63718, SITE(39099)); t63718; });
(void)({ const Value t63719 = c2_32460; invoke(t63719, NM(163), SITE(39100), nullptr, uint32_t(0)); });
}
} else {
{
(void)({ const Value t63720 = c2_32460; invoke(t63720, NM(164), SITE(39101), nullptr, uint32_t(0)); });
(void)({ const Value t63721 = c2_32460; invoke(t63721, NM(161), SITE(39102), nullptr, uint32_t(0)); });
if (truthy(g_32587)) {
{
(void)({ const double t63722 = g_32587; set(c2_32460, NM(162), Value(t63722), SITE(39103)); t63722; });
(void)({ const Value t63723 = c2_32460; invoke(t63723, NM(163), SITE(39104), nullptr, uint32_t(0)); });
}
}
}
}
}
}
}
}
}
(void)({ const Value t63724 = c2_32460; invoke(t63724, NM(38), SITE(39105), nullptr, uint32_t(0)); });
return undefined;
}
// along3 104692
Value f3830(Value o_32682, double f3_32683, double w_32684, Value out10_32660, Value a2_32657, Value b_32658) { if (missing(f3_32683)) f3_32683 = 0.66; if (missing(w_32684)) w_32684 = 0.05; 
return ({ const Value t64027 = out10_32660; ({ const Value t64028[] = {made(SHAPE(584), {listed({listed({Value((std::floor((num(a2_32657) / 50.0)) * 50.0)), o_32682}), listed({Value((std::ceil((num(b_32658) / 50.0)) * 50.0)), o_32682})}), Value(w_32684), listed({Value(f3_32683), Value(f3_32683), Value(f3_32683)})})}; invoke(t64027, NM(2), SITE(39244), t64028, uint32_t(1)); }); });
}
// strips 104979
Value w3869(const Call& c) { (void)c;      
return Value(array());
}
// sheet 108178
Value w4084(const Call& c) { (void)c;   const Value at14_34276 = c.fn->held_()[0]; const Value ex_34274 = c.fn->held_()[1]; const Value eb_34275 = c.fn->held_()[2];  Value x_34281 = c[0]; Value b_34282 = c[1]; 
return f4082(x_34281, Value(0.0), b_34282, ex_34274, eb_34275);
}
// y 108394
Value f4116(Value i_34479, Value Y_34465, double s2_34469) { 
return add(Y_34465, Value((s2_34469 * num(add(i_34479, Value(0.65))))));
}
// function 109530
Value w4180(const Call& c) { (void)c;   const double h4_34836 = num(c.fn->held_()[0]); const Value q2_34835 = c.fn->held_()[1]; const Value out10_34764 = c.fn->held_()[2]; const Value cache2_34769 = c.fn->held_()[3]; const Value sc_34762 = c.fn->held_()[4]; const Value S03_34766 = c.fn->held_()[5];  const Value t68034 = listOf(c[0]); Value X_34837 = element(t68034, 0.0); Value o_34838 = element(t68034, 1.0); Value i_34839 = c[1]; 
return f4188(X_34837, o_34838, add(Value(h4_34836), ({ const Value t68038 = ({ Value t68036; t68036 = ({ const Value t68037 = get(q2_34835, NM(8), SITE(42094)); if (t68037.none()) goto L68035; element(t68037, i_34839); }); L68035: t68036; }); truthy(t68038) ? t68038 : Value(0.0); })), out10_34764, cache2_34769, sc_34762, S03_34766);
}
// quad2 109677
Value f4203(double X02_35023, double X12_35024, Value o0_35025, Value o1_35026, double y02_35027, double y12_35028, Value q2_35029, Value d0_35030, Value d1_35031, Value H6_34999, Value mid5_35008, double ca_35006, double sa_35007) { if (missing(d1_35031)) d1_35031 = d0_35030; 
return ({ const Value t68172 = H6_34999; ({ const Value t68173[] = {f4200(X02_35023, o0_35025, y02_35027, d0_35030, mid5_35008, ca_35006, sa_35007), f4200(X02_35023, o1_35026, y02_35027, d0_35030, mid5_35008, ca_35006, sa_35007), f4200(X12_35024, o1_35026, y12_35028, d1_35031, mid5_35008, ca_35006, sa_35007), f4200(X12_35024, o0_35025, y12_35028, d1_35031, mid5_35008, ca_35006, sa_35007), q2_35029, Value(3.0)}; invoke(t68172, NM(1626), SITE(42161), t68173, uint32_t(6)); }); });
}
// function 109946
Value w4239(const Call& c) { (void)c;   const Value g_35238 = c.fn->held_()[0]; const double x02_35234 = num(c.fn->held_()[1]); const double u_35235 = num(c.fn->held_()[2]);  const Value t68621 = listOf(c[0]); Value a2_35249 = element(t68621, 0.0); Value b_35250 = element(t68621, 1.0); Value i_35251 = c[1]; 
return ({ const Value t68622 = g_35238; const Value t68623 = element(t68622, (truthy(i_35251) ? TX(102) : TX(103))); ({ const Value t68624[] = {Value(f4235(a2_35249, x02_35234, u_35235)), Value(f4234(b_35250, u_35235))}; call(t68623, t68622, t68624, uint32_t(2)); }); });
}
// function 110323
Value w4291(const Call& c) { (void)c;   const double M7_35591 = num(c.fn->held_()[0]); const Value seed2_35590 = c.fn->held_()[1]; const double X_35585 = num(c.fn->held_()[2]); const double wide4_35588 = num(c.fn->held_()[3]); const double z_35586 = num(c.fn->held_()[4]); const double deep4_35592 = num(c.fn->held_()[5]); const Value side7_35587 = c.fn->held_()[6]; const Value c0_35594 = c.fn->held_()[7]; const double H6_35589 = num(c.fn->held_()[8]); const Value sc_35568 = c.fn->held_()[9]; const Value out10_35572 = c.fn->held_()[10];  const Value t69115 = listOf(c[0]); Value u_35597 = element(t69115, 0.0); Value k_35598 = element(t69115, 1.0); Value e_35599 = c[1]; 
return ({ const Value t69116 = global(NM(154), SITE(42829)); ({ const Value t69117[] = {made(SHAPE(11), {Value(M7_35591)}), Value(function(w4292, "", 2, {Value(M7_35591), k_35598, seed2_35590, Value(X_35585), Value(wide4_35588), Value(z_35586), Value(deep4_35592), side7_35587, c0_35594, u_35597, Value(H6_35589), e_35599, sc_35568, out10_35572}, 2))}; invoke(t69116, NM(100), SITE(42830), t69117, uint32_t(2)); }); });
}
// P14 112766
Value f4333(Value y_35813, Value trim__35799, Value two7_35784, Value body__35798) { 
return (truthy(({ const Value t69451 = trim__35799; !truthy(t69451) ? t69451 : Value(less(y_35813, two7_35784, 1)); })) ? trim__35799 : body__35798);
}
// function 113142
Value w4402(const Call& c) { (void)c;   const Value pipes_36127 = c.fn->held_()[0]; const Value t_36193 = c.fn->held_()[1];  Value x2_36194 = c[0]; Value y2_36195 = c[1]; Value r4_36196 = c[2]; Value t70566 = c[3]; if (t70566.undef()) t70566 = r4_36196; Value ry_36197 = t70566; Value t70567 = c[4]; if (t70567.undef()) t70567 = Value(true); Value both_36198 = t70567; 
(void)({ const Value t70568 = pipes_36127; ({ const Value t70569[] = {listed({x2_36194, y2_36195, r4_36196, ry_36197, both_36198})}; invoke(t70568, NM(2), SITE(43672), t70569, uint32_t(1)); }); });
(void)({ const Value t70570[] = {x2_36194, y2_36195, r4_36196, ry_36197, both_36198}; call(t_36193, undefined, t70570, uint32_t(5)); });
return undefined;
}
// function 116172
Value w4593(const Call& c) { (void)c;     Value v_37240 = c[0]; 
return Value((num(v_37240) * 0.7));
}
// stern 116471
Value f4602(Value P14_37299, double top2_37300, Value o_37301) { Globals& G = *now_; if (missing(o_37301)) o_37301 = Value(object()); 
Value w_37302 = ({ const Value t71900 = get(o_37301, NM(4), SITE(44266)); !t71900.none() ? t71900 : Value(118.0); }); Value y_37303 = ({ const Value t71901 = get(o_37301, NM(8), SITE(44267)); !t71901.none() ? t71901 : Value((top2_37300 - 20.0)); }); Value t_37304 = ({ const Value t71902 = get(o_37301, NM(89), SITE(44268)); truthy(t71902) ? t71902 : TX(1830); });
(void)({ const Value t71903 = P14_37299; ({ const Value t71904[] = {({ const Value t71905[] = {Value((num(w_37302) - 54.0)), Value(20.0), Value((num(w_37302) - 4.0)), Value((top2_37300 - 6.0)), Value(1.0)}; call(G.bx_3628, undefined, t71905, uint32_t(5)); }), listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t71903, NM(96), SITE(44269), t71904, uint32_t(2)); }); });
(void)({ const Value t71906 = P14_37299; ({ const Value t71907[] = {({ const Value t71908[] = {Value(34.0), Value(46.0), Value(42.0), Value(top2_37300)}; call(G.bx_3628, undefined, t71908, uint32_t(4)); }), TX(2510)}; invoke(t71906, NM(96), SITE(44270), t71907, uint32_t(2)); }); });
(void)({ const Value t71909[] = {P14_37299, Value((top2_37300 - 12.0)), w_37302}; call(G.deck3_3712, undefined, t71909, uint32_t(3)); });
(void)({ const Value t71910 = P14_37299; ({ const Value t71911[] = {({ const Value t71912[] = {Value((num(w_37302) - 44.0)), Value((num(y_37303) - 14.0)), w_37302, add(y_37303, Value(2.0)), Value(2.0)}; call(G.bx_3628, undefined, t71912, uint32_t(5)); }), TX(2510)}; invoke(t71910, NM(96), SITE(44271), t71911, uint32_t(2)); }); });
(void)({ const Value t71913[] = {P14_37299, listed({listed({Value((num(w_37302) - 42.0)), Value((num(y_37303) - 12.0))}), listed({Value((num(w_37302) - 2.0)), Value((num(y_37303) - 12.0))}), listed({Value((num(w_37302) - 2.0)), y_37303}), listed({Value((num(w_37302) - 42.0)), y_37303})}), TX(2533), Value(false), Value(1.0), TX(2510)}; call(G.lam_6673, undefined, t71913, uint32_t(6)); });
if (!equal(get(o_37301, NM(576), SITE(44272)), Value(0.0))) {
{
Value d_37305 = ({ const Value t71914[] = {Value(((-num(w_37302)) + 8.0)), Value(42.0), Value((num(w_37302) - 8.0)), Value(53.0), Value(2.0)}; call(G.bx_3628, undefined, t71914, uint32_t(5)); });
(void)({ const Value t71915 = P14_37299; ({ const Value t71916[] = {d_37305, TX(2532)}; invoke(t71915, NM(181), SITE(44273), t71916, uint32_t(2)); }); });
(void)({ const Value t71917 = P14_37299; ({ const Value t71918[] = {d_37305, Value(42.0), Value(53.0), listed({listed({Value(0.0), TX(1424), Value(0.5)}), listed({Value(1.0), TX(1575), Value(0.2)})})}; invoke(t71917, NM(236), SITE(44274), t71918, uint32_t(4)); }); });
}
}
(void)({ const Value t71919[] = {P14_37299, Value((num(y_37303) - 6.0)), t_37304, ({ const Value t71920 = get(o_37301, NM(1819), SITE(44275)); !t71920.none() ? t71920 : Value(((-num(w_37302)) * 0.28)); }), get(o_37301, NM(291), SITE(44276))}; call(G.plate4_6677, undefined, t71919, uint32_t(5)); });
return undefined;
}
// function 116902
Value w4604(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_37306 = c.fn->held_()[0]; const double w_37309 = num(c.fn->held_()[1]); const double y02_37307 = num(c.fn->held_()[2]); const double y12_37308 = num(c.fn->held_()[3]);   
(void)({ const Value t71923 = P14_37306; ({ const Value t71924[] = {({ const Value t71925[] = {Value((-w_37309)), Value(y02_37307), Value(w_37309), Value(y12_37308)}; call(G.bx_3628, undefined, t71925, uint32_t(4)); }), listed({Value(226.0), Value(226.0), Value(220.0)})}; invoke(t71923, NM(181), SITE(44277), t71924, uint32_t(2)); }); });
{ double x_37310 = 0.0;
for (; (x_37310 < (w_37309 + 30.0)); (void)(x_37310 = (x_37310 + 28.0))) {
(void)({ const Value t71927 = P14_37306; ({ const Value t71928[] = {({ const Value t71929[] = {listed({Value(x_37310), Value(y02_37307)}), listed({Value((x_37310 + 14.0)), Value(y02_37307)}), listed({Value((x_37310 + 28.0)), Value(y12_37308)}), listed({Value((x_37310 + 14.0)), Value(y12_37308)})}; call(G.pp_3627, undefined, t71929, uint32_t(4)); }), listed({Value(186.0), Value(36.0), Value(30.0)})}; invoke(t71927, NM(96), SITE(44278), t71928, uint32_t(2)); }); });
} }
return undefined;
}
// h4 132130
Value f4652(double i_37584, Value w_37548, double e_37566, Box* f3_37564, Box* j_37568) { Globals& G = *now_; 
return ({ const Value t72569[] = {get(w_37548, NM(106), SITE(44591)), Value(((7850.0 + i_37584) + e_37566)), f3_37564->v, j_37568->v}; call(G.hash_226, undefined, t72569, uint32_t(4)); });
}
// arm2 138088
Value f4710(Value c2_38003, Value a2_38004, double i_38005, double shx_38006, Value shy_38007, Value tint4_38008) { Globals& G = *now_; 
Value cloth4_38009 = (({ Value t73366 = tint4_38008; equal(t73366, get(get(a2_38004, NM(91), SITE(45125)), NM(48), SITE(45126))); }) ? get(get(a2_38004, NM(91), SITE(45121)), NM(161), SITE(45122)) : get(get(a2_38004, NM(91), SITE(45123)), NM(337), SITE(45124)));
(void)(tint4_38008 = get(get(a2_38004, NM(91), SITE(45127)), NM(48), SITE(45128)));
Value s2_38010 = get(a2_38004, NM(77), SITE(45129)); double r_38011 = (truthy(i_38005) ? 1.0 : (-1.0)); double h4_38012 = (9.0 + (i_38005 * 2.0)); double side7_38013 = std::fabs(G.Fs_4256); Value dx_38014 = element(s2_38010, h4_38012); Value dy_38015 = element(s2_38010, (h4_38012 + 1.0));
(void)({ double t73367 = (num(shy_38007) - 0.02); Value t73368 = add(Value(shx_38006), dx_38014); Value t73369 = add(Value((num(shy_38007) - 0.02)), dy_38015); double t73370 = G.UA_4225; f4708(Value(shx_38006), Value(t73367), t73368, t73369, Value(t73370), Value(G.FA_4226), Value((-1.0))); });
double wide4_38016 = (less(element(s2_38010, 13.0), Value(1.0), 1) ? (num(element(s2_38010, 13.0)) - 1.0) : 0.0); double close3_38017 = (less(element(s2_38010, 13.0), Value(0.0), 0) ? (-num(element(s2_38010, 13.0))) : 0.0); double o_38018 = (r_38011 * num(({ const Value t73371[] = {Value(0.16), Value(0.2), Value(side7_38013)}; call(G.mix13_4207, undefined, t73371, uint32_t(3)); }))); double q2_38019 = (r_38011 * num((truthy(wide4_38016) ? ({ const Value t73372[] = {Value(0.25), Value(0.46), Value(wide4_38016)}; call(G.mix13_4207, undefined, t73372, uint32_t(3)); }) : Value((truthy(close3_38017) ? ((close3_38017 / 2.0) + 0.02) : (less(dy_38015, Value(0.4), 1) ? 0.34 : (less(dy_38015, Value(0.05), 1) ? 0.13 : (less(dx_38014, Value(0.0), 0) ? 0.15 : ((less(dx_38014, Value(0.12), 1) && less(dy_38015, Value((-0.33)), 1)) ? 0.14 : (less(dx_38014, Value(0.3), 1) ? 0.2 : 0.25)))))))))); double e_38020 = (r_38011 * (truthy(wide4_38016) ? 0.28 : ((less(dx_38014, Value(0.0), 0) && less(dy_38015, Value((-0.5)), 1)) ? 0.42 : ((less(dy_38015, Value(0.05), 1) && less(dy_38015, Value(0.4), 2)) ? 0.4 : (less(dy_38015, Value(0.4), 1) ? 0.33 : 0.28)))));
(void)({ Value t73379 = ({ const Value t73373[] = {Value(shx_38006), Value(o_38018)}; call(G.fx_4257, undefined, t73373, uint32_t(2)); }); Value t73380 = ({ const Value t73374[] = {Value((num(shy_38007) - 0.03))}; call(G.fy_4258, undefined, t73374, uint32_t(1)); }); Value t73381 = ({ const Value t73375[] = {element(G.J3_4251, 0.0), Value(e_38020)}; call(G.fx_4257, undefined, t73375, uint32_t(2)); }); Value t73382 = ({ const Value t73376[] = {element(G.J3_4251, 1.0)}; call(G.fy_4258, undefined, t73376, uint32_t(1)); }); Value t73383 = ({ const Value t73377[] = {element(G.J3_4251, 2.0), Value(q2_38019)}; call(G.fx_4257, undefined, t73377, uint32_t(2)); }); Value t73384 = ({ const Value t73378[] = {element(G.J3_4251, 3.0)}; call(G.fy_4258, undefined, t73378, uint32_t(1)); }); f4709(c2_38003, 0.078, t73379, t73380, t73381, t73382, t73383, t73384, tint4_38008, cloth4_38009); });
if ((i_38005 == 1.0)) {
{
(void)({ const Value t73386 = ({ const Value t73385[] = {element(G.J3_4251, 2.0), Value(q2_38019)}; call(G.fx_4257, undefined, t73385, uint32_t(2)); }); set(a2_38004, NM(1828), t73386, SITE(45130)); t73386; });
(void)({ const Value t73388 = ({ const Value t73387[] = {element(G.J3_4251, 3.0)}; call(G.fy_4258, undefined, t73387, uint32_t(1)); }); set(a2_38004, NM(607), t73388, SITE(45131)); t73388; });
}
} else {
{
(void)({ const Value t73390 = ({ const Value t73389[] = {element(G.J3_4251, 2.0), Value(q2_38019)}; call(G.fx_4257, undefined, t73389, uint32_t(2)); }); set(a2_38004, NM(1141), t73390, SITE(45132)); t73390; });
(void)({ const Value t73392 = ({ const Value t73391[] = {element(G.J3_4251, 3.0)}; call(G.fy_4258, undefined, t73391, uint32_t(1)); }); set(a2_38004, NM(1142), t73392, SITE(45133)); t73392; });
}
}
if (less(G.Fk_4254, Value(14.0), 3)) {
{
(void)({ const Value t73393 = get(get(a2_38004, NM(91), SITE(45134)), NM(133), SITE(45135)); set(c2_38003, NM(25), t73393, SITE(45136)); t73393; });
(void)({ const Value t73394 = tint4_38008; set(c2_38003, NM(158), t73394, SITE(45137)); t73394; });
(void)({ const double t73395 = 0.8; set(c2_38003, NM(162), Value(t73395), SITE(45138)); t73395; });
(void)({ const Value t73396 = c2_38003; invoke(t73396, NM(159), SITE(45139), nullptr, uint32_t(0)); });
(void)({ const Value t73397 = c2_38003; ({ const Value t73398[] = {({ const Value t73399[] = {element(G.J3_4251, 2.0), Value(q2_38019)}; call(G.fx_4257, undefined, t73399, uint32_t(2)); }), ({ const Value t73400[] = {element(G.J3_4251, 3.0)}; call(G.fy_4258, undefined, t73400, uint32_t(1)); }), Value((0.042 * num(G.Fk_4254))), Value(0.0), Value(G.TAU62_4201)}; invoke(t73397, NM(175), SITE(45140), t73398, uint32_t(5)); }); });
(void)({ const Value t73401 = c2_38003; invoke(t73401, NM(161), SITE(45141), nullptr, uint32_t(0)); });
(void)({ const Value t73402 = c2_38003; invoke(t73402, NM(163), SITE(45142), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 151080
Value w4809(const Call& c) { (void)c;   Box* FAULTS2_38567 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value x_38660 = c[0]; 
return Value(!equal(get(element(FAULTS2_38567->v, get(x_38660, NM(181), SITE(45988))), NM(1786), SITE(45989)), TX(51)));
}
// function 151409
Value w4828(const Call& c) { Globals& G = *now_; (void)c;   const Value now4_38710 = c.fn->held_()[0];  Value t2_38720 = c[0]; 
return Value((less(get(t2_38720, NM(53), SITE(46259)), now4_38710, 2) && ({ Value t74836 = get(t2_38720, NM(115), SITE(46260)); less(t74836, lengthOf(get(({ Value t74835 = G.DOOMED_93; element(t74835, get(t2_38720, NM(135), SITE(46261))); }), NM(1947), SITE(46262)), SITE(46263)), 0); })));
}
// dream2 151060
Value f4866(Value s2_38827, Box* die2_38583) { Globals& G = *now_; 
Value l_38828 = ({ const Value t75103 = global(NM(50), SITE(46558)); ({ const Value t75104[] = {G.DOOMED_93}; invoke(t75103, NM(442), SITE(46559), t75104, uint32_t(1)); }); }); Value gone2_38829 = ({ const Value t75105 = get(get(s2_38827, NM(1926), SITE(46560)), NM(1932), SITE(46561)); truthy(t75105) ? t75105 : Value(array()); }); double n3_38830 = std::floor(({ Value t75108 = ({ const Value t75106[] = {({ const Value t75107 = get(s2_38827, NM(106), SITE(46562)); truthy(t75107) ? t75107 : Value(1.0); }), Value(31.0), Value(7.0)}; call(die2_38583->v, undefined, t75106, uint32_t(3)); }); (num(t75108) * num(lengthOf(l_38828, SITE(46563)))); })); Value d_38831 = get(get(s2_38827, NM(1926), SITE(46564)), NM(1929), SITE(46565));
if (truthy(d_38831)) {
return listed({get(d_38831, NM(135), SITE(46566))});
}
return ({ const Value t75113 = ({ const Value t75111 = ({ const Value t75109 = l_38828; ({ const Value t75110[] = {Value(function(w4867, "", 2, {l_38828, Value(n3_38830)}, 2))}; invoke(t75109, NM(16), SITE(46567), t75110, uint32_t(1)); }); }); ({ const Value t75112[] = {Value(function(w4868, "", 1, {gone2_38829}, 2))}; invoke(t75111, NM(52), SITE(46568), t75112, uint32_t(1)); }); }); ({ const Value t75114[] = {Value(0.0), Value(2.0)}; invoke(t75113, NM(211), SITE(46569), t75114, uint32_t(2)); }); });
}
// function 151501
Value w4924(const Call& c) { Globals& G = *now_; (void)c;   Box* ch2_38584 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* cap4_38595 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* cond2_38586 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* round53_38598 = reinterpret_cast<Box*>(c.fn->held_()[3].b);  Value e2_38968 = c[0]; 
return ({ const Value t75520[] = {glue({TX(2953), get(({ Value t75521 = G.KITS_92; element(t75521, get(e2_38968, NM(135), SITE(46917))); }), NM(140), SITE(46918))}), listed({TX(2954), get(e2_38968, NM(49), SITE(46919))}), made(SHAPE(734), {f4873(e2_38968, round53_38598), glue({(truthy(get(e2_38968, NM(403), SITE(46921))) ? TX(2955) : ({ const Value t75522[] = {({ const Value t75523[] = {get(e2_38968, NM(1917), SITE(46920))}; call(cond2_38586->v, undefined, t75523, uint32_t(1)); })}; call(cap4_38595->v, undefined, t75522, uint32_t(1)); })), TX(2956)})})}; call(ch2_38584->v, undefined, t75520, uint32_t(3)); });
}
// function 154750
Value w5092(const Call& c) { (void)c;     Value x_39575 = c[0]; 
return get(x_39575, NM(115), SITE(48654));
}
// simOf 154861
Value f5114(Value s2_39638, Value car3_39639) { Globals& G = *now_; 
Value c2_39640 = ({ Value t77581 = G.CARS4_4615; element(t77581, get(car3_39639, NM(110), SITE(48797))); }); Value t_39641 = ({ Value t77582 = G.TYRES2_4634; element(t77582, get(get(car3_39639, NM(1696), SITE(48798)), NM(56), SITE(48799))); }); Value o_39642 = ({ Value t77587 = G.TYRES2_4634; element(t77587, ({ const Value t77586 = ({ Value t77584; t77584 = ({ const Value t77585 = c2_39640; if (t77585.none()) goto L77583; get(t77585, NM(94), SITE(48800)); }); L77583: t77584; }); truthy(t77586) ? t77586 : TX(3027); })); }); Value f3_39643 = get(car3_39639, NM(1912), SITE(48801));
return made(SHAPE(797), {get(car3_39639, NM(110), SITE(48802)), ({ const Value t77588[] = {get(car3_39639, NM(110), SITE(48803)), ({ const Value t77595 = ({ const Value t77592 = get(car3_39639, NM(1952), SITE(48804)); truthy(t77592) ? t77592 : ({ Value t77590; t77590 = ({ const Value t77591 = get(s2_39638, NM(2035), SITE(48805)); if (t77591.none()) goto L77589; get(t77591, NM(60), SITE(48806)); }); L77589: t77590; }); }); truthy(t77595) ? t77595 : Value(!truthy(({ const Value t77593 = get(s2_39638, NM(1391), SITE(48807)); ({ const Value t77594[] = {Value(function(w5115, "", 1, {car3_39639}, 2))}; invoke(t77593, NM(55), SITE(48808), t77594, uint32_t(1)); }); }))); })}; call(G.ours2_4624, undefined, t77588, uint32_t(2)); }), ({ const Value t77596[] = {car3_39639}; call(G.coatOf_4694, undefined, t77596, uint32_t(1)); }), ({ const Value t77597[] = {car3_39639}; call(G.hornOf_4732, undefined, t77597, uint32_t(1)); }), ({ const Value t77598 = get(car3_39639, NM(441), SITE(48809)); !t77598.none() ? t77598 : null; }), Value(Jround(num(get(car3_39639, NM(1840), SITE(48810))))), Value(Jround(num(get(car3_39639, NM(1847), SITE(48811))))), Value((less(get(car3_39639, NM(1921), SITE(48812)), Value(0.0), 1) ? 0.0 : 1.0)), Value(Jround(num(get(get(car3_39639, NM(1696), SITE(48813)), NM(12), SITE(48814))))), Value(Jround(num(get(car3_39639, NM(1919), SITE(48815))))), ({ const Value t77599[] = {Value(({ double t77607 = ({ double t77602 = (1.0 - (0.06 * (1.0 - (num(get(car3_39639, NM(1840), SITE(48816))) / 100.0)))); (t77602 * num(({ const Value t77600 = f3_39643; ({ const Value t77601[] = {Value(function(w5116, "", 2, {}, 2)), Value(1.0)}; invoke(t77600, NM(498), SITE(48817), t77601, uint32_t(2)); }); }))); }); (t77607 / Jpow(({ Value t77606 = ({ const Value t77603[] = {car3_39639}; call(G.mixPace_4699, undefined, t77603, uint32_t(1)); }); (num(t77606) * (1.0 - ({ double t77605 = G.TRIM2_4739; (t77605 * num(({ const Value t77604 = get(car3_39639, NM(1056), SITE(48818)); truthy(t77604) ? t77604 : Value(0.0); }))); }))); }), 3.0)); }))}; call(G.r3_4602, undefined, t77599, uint32_t(1)); }), Value((truthy(({ const Value t77608[] = {car3_39639, TX(2756)}; call(G.has7_4686, undefined, t77608, uint32_t(2)); })) ? 1.25 : 1.0)), Value((less(get(car3_39639, NM(1919), SITE(48819)), Value(20.0), 0) ? 1.0 : 0.0)), (truthy(get(car3_39639, NM(588), SITE(48824))) ? (truthy(get(get(car3_39639, NM(588), SITE(48822)), NM(1215), SITE(48823))) ? get(get(car3_39639, NM(588), SITE(48820)), NM(135), SITE(48821)) : TX(3323)) : TX(3324)), ({ const Value t77609[] = {Value(({ double t77612 = ({ double t77611 = ({ Value t77610 = get(t_39641, NM(642), SITE(48825)); (num(t77610) / num(get(o_39642, NM(642), SITE(48826)))); }); (t77611 * (less(get(get(car3_39639, NM(1696), SITE(48827)), NM(12), SITE(48828)), Value(15.0), 0) ? 0.93 : 1.0)); }); (t77612 * (truthy(get(get(car3_39639, NM(531), SITE(48829)), NM(299), SITE(48830))) ? 1.06 : 1.0)); }))}; call(G.r3_4602, undefined, t77609, uint32_t(1)); }), Value((less(get(get(car3_39639, NM(1696), SITE(48831)), NM(12), SITE(48832)), Value(15.0), 0) ? 0.93 : 1.0)), (({ Value t77621 = get(get(car3_39639, NM(1696), SITE(48836)), NM(56), SITE(48837)); equal(t77621, ({ const Value t77620 = ({ Value t77618; t77618 = ({ const Value t77619 = c2_39640; if (t77619.none()) goto L77617; get(t77619, NM(94), SITE(48838)); }); L77617: t77618; }); truthy(t77620) ? t77620 : TX(3027); })); }) ? Value(0.0) : ({ Value t77616 = made(SHAPE(798), {Value((equal(({ Value t77614; t77614 = ({ const Value t77615 = c2_39640; if (t77615.none()) goto L77613; get(t77615, NM(94), SITE(48833)); }); L77613: t77614; }), TX(3015)) ? 2.0 : 0.0)), Value(1.0), Value(2.0), Value(3.0)}); element(t77616, get(get(car3_39639, NM(1696), SITE(48834)), NM(56), SITE(48835))); })), Value((truthy(get(get(car3_39639, NM(531), SITE(48839)), NM(299), SITE(48840))) ? 1.2 : 1.0)), ({ const Value t77622[] = {Value(({ double t77624 = ({ Value t77623 = get(t_39641, NM(13), SITE(48841)); (num(t77623) / num(get(o_39642, NM(13), SITE(48842)))); }); (t77624 * (truthy(get(get(car3_39639, NM(531), SITE(48843)), NM(299), SITE(48844))) ? 0.98 : 1.0)); }))}; call(G.r3_4602, undefined, t77622, uint32_t(1)); }), get(t_39641, NM(508), SITE(48845)), ({ const Value t77625 = f3_39643; ({ const Value t77626[] = {Value(function(w5117, "", 1, {}, 2))}; invoke(t77625, NM(16), SITE(48846), t77626, uint32_t(1)); }); }), ({ const Value t77627[] = {car3_39639}; call(G.setting_4701, undefined, t77627, uint32_t(1)); }), ({ Obj* t77628 = object(4); t77628->put(NM(2051), Value(0.0)); t77628->put(NM(1914), Value(1.0)); copyInto(t77628, get(car3_39639, NM(179), SITE(48847))); copyInto(t77628, (less(get(car3_39639, NM(676), SITE(48848)), Value(0.0), 1) ? Value(object()) : made(SHAPE(799), {Value(0.0)}))); Value{t77628}; }), ({ Value t77629 = made(SHAPE(800), {Value(1.4), Value(1.0), Value(0.8), Value(0.7)}); element(t77629, get(get(car3_39639, NM(1696), SITE(48849)), NM(56), SITE(48850))); }), made(SHAPE(801), {Value((truthy(({ const Value t77630[] = {car3_39639, TX(3026)}; call(G.has7_4686, undefined, t77630, uint32_t(2)); })) ? Jmin(28.0, num(get(car3_39639, NM(1840), SITE(48851)))) : Jround(num(get(car3_39639, NM(1840), SITE(48852))))))}), ({ const Value t77631[] = {car3_39639}; call(G.tuneLimits_4830, undefined, t77631, uint32_t(1)); })});
}
Value w5114(const Call& c) { (void)c;  return Value(f5114(c[0], c[1])); }
// function 155125
Value w5130(const Call& c) { (void)c;   const Value car3_39716 = c.fn->held_()[0];  Value x_39729 = c[0]; 
return Value(!equal(x_39729, car3_39716));
}
// stops 161044
Value f5625(Value c2_41354, Value d_41355) { 
const Value t82738 = c2_41354; needObject(t82738); Value P14_41356 = get(t82738, NM(633), SITE(52416)); Value G16_41357 = get(t82738, NM(425), SITE(52417)); bool v_41358 = equal(get(d_41355, NM(135), SITE(52418)), TX(4380)); double dead2_41360 = 1.6; Value X_41361 = (v_41358 ? add(get(G16_41357, NM(532), SITE(52419)), Value(0.35)) : add(get(G16_41357, NM(128), SITE(52420)), Value(0.1))); double len2_41362 = 11.5;
return made(SHAPE(902), {Value(len2_41362), listed({Value(0.6)}), Value((v_41358 ? dead2_41360 : (len2_41362 - 0.2))), (v_41358 ? listed({Value(7.0)}) : Value(array())), Value(function(w5628, "view", 1, {Value(v_41358), G16_41357, P14_41356}, 2)), (v_41358 ? Value(array()) : listed({listed({Value(7.6), TX(4339), TX(4407)})})), ({ Arr* t82739 = array(3); t82739->push(listed({Value(dead2_41360), TX(1406), Value(5.0), Value(0.3)})); spread(t82739, (v_41358 ? Value(array()) : listed({listed({Value((dead2_41360 - 0.05)), TX(4404), Value(6.0), Value(0.4), Value((dead2_41360 + 0.9))}), listed({Value((dead2_41360 + 0.9)), TX(4405), Value(3.0), Value(0.5)}), listed({Value((dead2_41360 + 0.91)), TX(3937), Value(2.0), Value(0.5)})}))); t82739->push(listed({Value(4.5), TX(1127)})); Value{t82739}; }), Value(function(w5629, "at", 1, {G16_41357, Value(v_41358), X_41361, P14_41356, Value(dead2_41360), d_41355}, 0))});
}
Value w5625(const Call& c) { (void)c;  return Value(f5625(c[0], c[1])); }
// function 161129
Value w5658(const Call& c) { Globals& G = *now_; (void)c;   const bool run9_41451 = truthy(c.fn->held_()[0]); const Value t_41450 = c.fn->held_()[1];  Value p2_41460 = c[0]; 
return ({ const Value t82862[] = {p2_41460, made(SHAPE(913), {Value(run9_41451), t_41450, Value(1.0)})}; call(G.hung_1572, undefined, t82862, uint32_t(2)); });
}
// function 161451
Value w5746(const Call& c) { Globals& G = *now_; (void)c;     Value v_41744 = c[0]; 
return Value(double(i32(num(({ const Value t83392[] = {v_41744, Value(255.0), Value(0.55)}; call(G.mix26_5130, undefined, t83392, uint32_t(3)); }))) | i32(0.0)));
}
// function 161901
Value w5842(const Call& c) { (void)c;     Value p_42126 = c[0]; 
return Value(0.0);
}
// at14 162717
Value f5872(double k_42270, Value v_42271, Value s2_42272) { 
return (truthy(Jmod(k_42270, 2.0)) ? Value((((k_42270 + 1.0) * num(s2_42272)) - num(v_42271))) : add(Value((k_42270 * num(s2_42272))), v_42271));
}
// seeded2 162743
Value f5874(double s2_42294_p) { Box* s2_42294 = box(Value(s2_42294_p)); 
return Value(function(w5875, "", 0, {Value(reinterpret_cast<uint64_t>(s2_42294), 0)}, 2));
}
// buy 164439
Value f5903(Value c2_42431, Value d_42432) { Globals& G = *now_; 
const Value t84628 = c2_42431; needObject(t84628); Value P14_42433 = get(t84628, NM(633), SITE(53675)); Value G16_42434 = get(t84628, NM(425), SITE(53676)); Value q2_42435 = ({ Value t84629 = G.SELLERS_5240; element(t84629, get(d_42432, NM(100), SITE(53677))); }); Value a2_42436 = ({ const Value t84630[] = {P14_42433}; call(G.spot4_5242, undefined, t84630, uint32_t(1)); }); double bank7_42437 = (truthy(get(d_42432, NM(340), SITE(53678))) ? 1.0 : 0.0); double t1_42438 = (1.0 + (bank7_42437 * 3.0)); double t2_42439 = (t1_42438 + 3.8); double walk5_42440 = (t2_42439 + 3.1); Value w_42441 = ({ const Value t84631[] = {TX(2880), add(a2_42436, Value(0.1)), made(SHAPE(248), {Value(walk5_42440)})}; construct(G.Way2_4929, t84631, uint32_t(3)); });
(void)({ const Value t84637 = ({ const Value t84635 = ({ const Value t84632 = w_42441; ({ const Value t84633[] = {(truthy(({ const Value t84634[] = {G16_42434}; call(G.pushed2_5247, undefined, t84634, uint32_t(1)); })) ? Value((num(get(get(G16_42434, NM(359), SITE(53679)), NM(7), SITE(53680))) - 0.25)) : get(G16_42434, NM(128), SITE(53681))), Value(1.7)}; invoke(t84632, NM(918), SITE(53682), t84633, uint32_t(2)); }); }); ({ const Value t84636[] = {Value((-1.0))}; invoke(t84635, NM(644), SITE(53683), t84636, uint32_t(1)); }); }); ({ const Value t84638[] = {Value(1.0)}; invoke(t84637, NM(75), SITE(53684), t84638, uint32_t(1)); }); });
Value go4_42442 = add(get(w_42441, NM(122), SITE(53685)), Value(0.5)); Value len2_42443 = add(go4_42442, Value(3.6)); Value foot8_42444 = ({ const Value t84639[] = {G16_42434}; call(G.pushed2_5247, undefined, t84639, uint32_t(1)); });

return made(SHAPE(1008), {len2_42443, ({ const Value t84640[] = {P14_42433, G16_42434}; call(G.look5_5243, undefined, t84640, uint32_t(2)); }), (truthy(foot8_42444) ? null : listed({add(go4_42442, Value(0.1))})), Value((truthy(foot8_42444) ? 0.0 : (num(len2_42443) - 0.1))), ({ Arr* t84641 = array(2); spread(t84641, (truthy(bank7_42437) ? listed({listed({Value(0.6), TX(4570), TX(4571)})}) : Value(array()))); t84641->push(listed({Value((t2_42439 + 0.5)), get(q2_42435, NM(909), SITE(53686)), (truthy(({ const double t84644 = Jmod(num(get(d_42432, NM(49), SITE(53687))), 2.0); truthy(t84644) ? Value(t84644) : ({ const Value t84642 = listed({TX(1226), TX(3025)}); ({ const Value t84643[] = {get(G16_42434, NM(56), SITE(53688))}; invoke(t84642, NM(277), SITE(53689), t84643, uint32_t(1)); }); }); })) ? TX(4572) : TX(4573))})); Value{t84641}; }), ({ Arr* t84645 = array(3); t84645->push(listed({Value(t1_42438), TX(693), Value(2.0), Value(0.7)})); t84645->push(listed({Value(t2_42439), TX(951), Value(0.0), Value(0.7)})); spread(t84645, (truthy(foot8_42444) ? Value(array()) : listed({listed({get(w_42441, NM(122), SITE(53690)), TX(1066), Value(0.0), Value(0.4)})}))); Value{t84645}; }), Value(function(w5905, "at", 1, {Value(walk5_42440), a2_42436, w_42441, q2_42435, c2_42431, G16_42434, d_42432, Value(t1_42438), Value(t2_42439), go4_42442, Value(bank7_42437), P14_42433, foot8_42444}, 0))});
}
// describe 172608
Value f6014(Value i_42875, Value mode_42876) { Globals& G = *now_; 
Value c2_42877 = element(G.cars5_5562, i_42875); Value v_42878 = element(c2_42877, (equal(mode_42876, TX(38)) ? TX(38) : TX(4740))); Value t_42879 = ({ const Value t85551[] = {i_42875}; call(G.tuneOf_5592, undefined, t85551, uint32_t(1)); }); Value tuned_42880 = ({ const Value t85552[] = {i_42875}; call(G.curveOf_5593, undefined, t85552, uint32_t(1)); }); Value d_42881 = ({ const Value t85553 = tuned_42880; truthy(t85553) ? t85553 : get(c2_42877, NM(1923), SITE(54381)); }); double grow3_42882 = ({ Value t85554 = (equal(get(v_42878, NM(2021), SITE(54383)), TX(3028)) ? Value(1.0) : get(t_42879, NM(1914), SITE(54382))); (num(t85554) * num(add(Value(1.0), get(t_42879, NM(2051), SITE(54384))))); });
Value ratio_42883 = ({ const Value t85555 = get(v_42878, NM(1865), SITE(54385)); ({ const Value t85556[] = {Value(function(w6015, "", 2, {t_42879}, 2))}; invoke(t85555, NM(16), SITE(54386), t85556, uint32_t(1)); }); }); double kw_42884 = num(({ const Value t85557 = global(NM(14), SITE(54387)); ({ Arr* t85558 = array(1); spread(t85558, ({ const Value t85559 = get(d_42881, NM(0), SITE(54388)); ({ const Value t85560[] = {Value(function(w6016, "", 2, {d_42881}, 2))}; invoke(t85559, NM(16), SITE(54389), t85560, uint32_t(1)); }); })); const Value t85558r = invoke(t85557, NM(288), SITE(54390), t85558->a, uint32_t(t85558->n)); keep(t85558); t85558r; }); })); double nm_42885 = num(({ const Value t85561 = global(NM(14), SITE(54391)); ({ Arr* t85562 = array(1); spread(t85562, get(d_42881, NM(1), SITE(54392))); const Value t85562r = invoke(t85561, NM(288), SITE(54393), t85562->a, uint32_t(t85562->n)); keep(t85562); t85562r; }); }));
return ({ Obj* t85563 = object(15); t85563->put(NM(110), i_42875); copyInto(t85563, v_42878); t85563->put(NM(64), (truthy(get(G.S36_5584, NM(1784), SITE(54398))) ? ({ const Value t85564 = get(get(get(G.S36_5584, NM(1784), SITE(54394)), NM(930), SITE(54395)), NM(64), SITE(54396)); truthy(t85564) ? t85564 : get(v_42878, NM(64), SITE(54397)); }) : ({ const Value t85565[] = {c2_42877}; call(G.called_4346, undefined, t85565, uint32_t(1)); }))); t85563->put(NM(1442), Value(equal(mode_42876, TX(2201)))); t85563->put(NM(2117), t_42879); t85563->put(NM(1865), ratio_42883); t85563->put(NM(2306), ({ Value t85566 = get(v_42878, NM(1845), SITE(54399)); f1(d_42881, ratio_42883, t85566, get(t_42879, NM(1846), SITE(54400))); })); t85563->put(NM(2307), Value((({ double t85567 = (kw_42884 * num(add(Value(1.0), get(t_42879, NM(2051), SITE(54401))))); Jmax(t85567, num(get(c2_42877, NM(1842), SITE(54402)))); }) * 1.2))); t85563->put(NM(2308), Value((({ double t85568 = (nm_42885 * num(add(Value(1.0), get(t_42879, NM(2051), SITE(54403))))); Jmax(t85568, num(get(c2_42877, NM(1), SITE(54404)))); }) * 1.2))); t85563->put(NM(2309), Value(((num(({ const Value t85569 = global(NM(14), SITE(54405)); ({ Arr* t85570 = array(1); spread(t85570, get(get(c2_42877, NM(1923), SITE(54406)), NM(2310), SITE(54407))); const Value t85570r = invoke(t85569, NM(288), SITE(54408), t85570->a, uint32_t(t85570->n)); keep(t85570); t85570r; }); })) * 1.5) * grow3_42882))); t85563->put(NM(2311), Value((equal(mode_42876, TX(38)) ? (num(get(({ Value t85571 = get(c2_42877, NM(1337), SITE(54409)); element(t85571, get(G.S36_5584, NM(1337), SITE(54410))); }), NM(1862), SITE(54411))) * 1.25) : ({ double t85574 = (num(get(v_42878, NM(1851), SITE(54412))) * 1.05); Jmax(Jmax(60.0, t85574), num((less(i_42875, Value((-10.0)), 0) ? get(({ const Value t85572 = get(c2_42877, NM(1337), SITE(54413)); ({ const Value t85573[] = {Value((-1.0))}; invoke(t85572, NM(53), SITE(54414), t85573, uint32_t(1)); }); }), NM(1862), SITE(54415)) : Value(0.0)))); })))); t85563->put(NM(1923), get(c2_42877, NM(1923), SITE(54416))); t85563->put(NM(2312), tuned_42880); t85563->put(NM(518), ({ const Value t85575[] = {v_42878}; call(G.tankOf_27, undefined, t85575, uint32_t(1)); })); t85563->put(NM(1433), ({ const Value t85576[] = {i_42875}; call(G.track2_5589, undefined, t85576, uint32_t(1)); })); Value{t85563}; });
}
Value w6014(const Call& c) { (void)c;  return Value(f6014(c[0], c[1])); }
// keepWear 172687
Value f6023() { Globals& G = *now_; 
Value t_42907 = get(G.host3_5565, NM(939), SITE(54544));
if (truthy(({ const Value t85683 = ({ const Value t85680 = ({ const Value t85678 = ({ const Value t85676 = get(G.S36_5584, NM(1784), SITE(54545)); truthy(t85676) ? t85676 : Value(!equal(get(get(G.S36_5584, NM(2327), SITE(54546)), NM(2328), SITE(54547)), Value(2.0))); }); truthy(t85678) ? t85678 : Value(({ Value t85677 = get(G.S36_5584, NM(2321), SITE(54548)); equal(t85677, ({ 0.0; undefined; })); })); }); truthy(t85680) ? t85680 : Value(({ Value t85679 = get(t_42907, NM(1840), SITE(54549)); equal(t85679, ({ 0.0; undefined; })); })); }); truthy(t85683) ? t85683 : Value((({ Value t85682 = ({ const Value t85681 = global(NM(1028), SITE(54550)); invoke(t85681, NM(939), SITE(54551), nullptr, uint32_t(0)); }); (num(t85682) - num(get(G.S36_5584, NM(2325), SITE(54552)))); }) < 1200.0)); }))) {
return undefined;
}
(void)({ Value t85685 = get(G.S36_5584, NM(543), SITE(54557)); Value t85686 = get(G.S36_5584, NM(2321), SITE(54558)); ({ const Value t85684 = listed({Value(Jmax(0.0, num(get(t_42907, NM(1840), SITE(54553))))), Value(Jmax(0.0, num(get(t_42907, NM(1847), SITE(54554))))), get(t_42907, NM(1696), SITE(54555)), Value((less(get(t_42907, NM(1921), SITE(54556)), Value(0.0), 1) ? 1.0 : 0.0))}); put(t85685, t85686, t85684); t85684; }); });
(void)({ const Value t85687 = G.store4_4339; ({ const Value t85688[] = {TX(4747), get(G.S36_5584, NM(543), SITE(54559))}; invoke(t85687, NM(179), SITE(54560), t85688, uint32_t(2)); }); });
return undefined;
}
Value w6023(const Call& c) { (void)c;  return Value(f6023()); }
// card2 173142
Value f6038(bool on13_42954) { Globals& G = *now_; 
Value r_42955 = get(G.S36_5584, NM(336), SITE(54826)); Value el2_42956 = ({ const Value t85903[] = {TX(4762)}; call(G.__5557, undefined, t85903, uint32_t(1)); }); Value b_42957 = ({ const Value t85904[] = {TX(4763)}; call(G.__5557, undefined, t85904, uint32_t(1)); }); bool can5_42958 = (!!truthy(({ Value t85906; t85906 = ({ const Value t85907 = r_42955; if (t85907.none()) goto L85905; get(t85907, NM(329), SITE(54827)); }); L85905: t85906; })) && !equal(get(G.S36_5584, NM(322), SITE(54828)), TX(2787)));
if (truthy(({ const Value t85908 = r_42955; !truthy(t85908) ? t85908 : Value(can5_42958); }))) {
(void)({ const bool t85909 = on13_42954; set(r_42955, NM(1729), Value(t85909), SITE(54829)); t85909; });
}
(void)({ const bool t85910 = !on13_42954; set(el2_42956, NM(952), Value(t85910), SITE(54830)); t85910; });
(void)({ const bool t85911 = (on13_42954 || !can5_42958); set(b_42957, NM(952), Value(t85911), SITE(54831)); t85911; });
return undefined;
}
// screenful 173997
Value f6053() { Globals& G = *now_; 
Value k_43016 = (truthy(call(G.away2_5828, undefined, nullptr, uint32_t(0))) ? TX(2) : call(G.muchKey_5759, undefined, nullptr, uint32_t(0))); Value n3_43017 = (truthy(k_43016) ? element(get(G.S36_5584, NM(1034), SITE(54996)), k_43016) : Value(0.0)); Value hands2_43018 = ({ const Value t86071 = get(G.body2_5558, NM(18), SITE(54997)); ({ const Value t86072[] = {TX(4754)}; invoke(t86071, NM(2345), SITE(54998), t86072, uint32_t(1)); }); }); Value see3_43019 = (truthy(({ const bool t86073 = !truthy(k_43016); t86073 ? Value(t86073) : hands2_43018; })) ? Value(0.0) : (equal(n3_43017, Value(3.0)) ? Value(2.0) : get(get(G.S36_5584, NM(2360), SITE(54999)), NM(876), SITE(55000)))); bool bare6_43020 = equal(see3_43019, Value(2.0)); Value at14_43021 = add(add(add(add(add(n3_43017, TX(488)), see3_43019), TX(488)), k_43016), Value(bare6_43020));
{
(void)({ const Value t86074 = get(G.body2_5558, NM(18), SITE(55001)); ({ const Value t86075[] = {TX(4818), Value(equal(get(G.S36_5584, NM(110), SITE(55002)), Value(12.0)))}; invoke(t86074, NM(19), SITE(55003), t86075, uint32_t(2)); }); });
if (({ bool t86078 = equal(get(G.S36_5584, NM(110), SITE(55004)), Value(15.0)); !equal(Value(t86078), ({ const Value t86076 = get(G.body2_5558, NM(18), SITE(55005)); ({ const Value t86077[] = {TX(4819)}; invoke(t86076, NM(2345), SITE(55006), t86077, uint32_t(1)); }); })); })) {
{
(void)({ const Value t86079 = get(G.body2_5558, NM(18), SITE(55007)); ({ const Value t86080[] = {TX(4819), Value(equal(get(G.S36_5584, NM(110), SITE(55008)), Value(15.0)))}; invoke(t86079, NM(19), SITE(55009), t86080, uint32_t(2)); }); });
(void)({ Value t86083 = G.tour_5829; ({ const double t86082 = ({ const double t86081 = 0.0; set(G.strip4_5576, NM(1670), Value(t86081), SITE(55010)); t86081; }); set(t86083, NM(1670), Value(t86082), SITE(55011)); t86082; }); });
(void)({ Value t86086 = get(G.mini_5572, NM(77), SITE(55014)); ({ const bool t86085 = ({ const bool t86084 = true; set(get(G.tach_5570, NM(77), SITE(55012)), NM(2361), Value(t86084), SITE(55013)); t86084; }); set(t86086, NM(2361), Value(t86085), SITE(55015)); t86085; }); });
}
}
Value r_43022 = ({ const bool t86088 = ((less(global(NM(10), SITE(55016)), Value(520.0), 2) && !equal(get(G.S36_5584, NM(322), SITE(55017)), TX(2201))) && !truthy(call(G.away2_5828, undefined, nullptr, uint32_t(0)))); !t86088 ? Value(t86088) : ({ const Value t86087 = hands2_43018; truthy(t86087) ? t86087 : Value((bare6_43020 && less(n3_43017, Value(3.0), 0))); }); });
if (!equal(r_43022, ({ const Value t86089 = get(G.body2_5558, NM(18), SITE(55018)); ({ const Value t86090[] = {TX(4820)}; invoke(t86089, NM(2345), SITE(55019), t86090, uint32_t(1)); }); }))) {
{
(void)({ const Value t86091 = get(G.body2_5558, NM(18), SITE(55020)); ({ const Value t86092[] = {TX(4820), r_43022}; invoke(t86091, NM(19), SITE(55021), t86092, uint32_t(2)); }); });
(void)({ Value t86095 = G.tour_5829; ({ const double t86094 = ({ const double t86093 = 0.0; set(G.strip4_5576, NM(1670), Value(t86093), SITE(55022)); t86093; }); set(t86095, NM(1670), Value(t86094), SITE(55023)); t86094; }); });
(void)({ Value t86098 = get(G.mini_5572, NM(77), SITE(55026)); ({ const bool t86097 = ({ const bool t86096 = true; set(get(G.tach_5570, NM(77), SITE(55024)), NM(2361), Value(t86096), SITE(55025)); t86096; }); set(t86098, NM(2361), Value(t86097), SITE(55027)); t86097; }); });
}
}
}
if (equal(get(G.screenful_6984, NM(53), SITE(55028)), at14_43021)) {
return undefined;
}
(void)({ const Value t86099 = at14_43021; set(G.screenful_6984, NM(53), t86099, SITE(55029)); t86099; });
(void)({ const Value t86100 = n3_43017; set(G.HUD_63, NM(218), t86100, SITE(55030)); t86100; });
(void)({ const Value t86101 = n3_43017; set(get(G.body2_5558, NM(2362), SITE(55031)), NM(2363), t86101, SITE(55032)); t86101; });
(void)({ const Value t86102 = see3_43019; set(get(G.body2_5558, NM(2362), SITE(55033)), NM(1326), t86102, SITE(55034)); t86102; });
(void)({ const Value t86103 = get(G.body2_5558, NM(18), SITE(55035)); ({ const Value t86104[] = {TX(1743), Value(bare6_43020)}; invoke(t86103, NM(19), SITE(55036), t86104, uint32_t(2)); }); });
(void)({ Value t86107 = get(({ const Value t86105[] = {TX(4821)}; call(G.__5557, undefined, t86105, uint32_t(1)); }), NM(2364), SITE(55037)); ({ const Value t86106 = element(G.MUCH_5758, n3_43017); set(t86107, NM(2317), t86106, SITE(55038)); t86106; }); });
(void)({ const Value t86109 = ({ const Value t86108[] = {TX(4821)}; call(G.__5557, undefined, t86108, uint32_t(1)); }); ({ const Value t86110[] = {TX(4822), add(TX(4823), element(G.MUCH_5758, n3_43017))}; invoke(t86109, NM(2356), SITE(55039), t86110, uint32_t(2)); }); });
(void)({ Value t86113 = G.tour_5829; ({ const double t86112 = ({ const double t86111 = 0.0; set(G.strip4_5576, NM(1670), Value(t86111), SITE(55040)); t86111; }); set(t86113, NM(1670), Value(t86112), SITE(55041)); t86112; }); });
(void)({ Value t86116 = get(G.mini_5572, NM(77), SITE(55044)); ({ const bool t86115 = ({ const bool t86114 = true; set(get(G.tach_5570, NM(77), SITE(55042)), NM(2361), Value(t86114), SITE(55043)); t86114; }); set(t86116, NM(2361), Value(t86115), SITE(55045)); t86115; }); });
return undefined;
}
Value w6053(const Call& c) { (void)c;  return Value(f6053()); }
// roofed2 174030
Value f6054() { Globals& G = *now_; 
if (truthy(({ const Value t86122 = ({ const Value t86119 = get(G.flat9_5772, NM(2365), SITE(55046)); truthy(t86119) ? t86119 : Value(!truthy(({ const Value t86117 = get(G.body2_5558, NM(18), SITE(55047)); ({ const Value t86118[] = {TX(4824)}; invoke(t86117, NM(2345), SITE(55048), t86118, uint32_t(1)); }); }))); }); truthy(t86122) ? t86122 : Value(!truthy(({ const Value t86120 = get(G.body2_5558, NM(18), SITE(55049)); ({ const Value t86121[] = {TX(1743)}; invoke(t86120, NM(2345), SITE(55050), t86121, uint32_t(1)); }); }))); }))) {
return undefined;
}
Value r_43023 = (equal(get(G.S36_5584, NM(322), SITE(55053)), TX(38)) ? get(G.strip4_5576, NM(1475), SITE(55051)) : get(G.tour_5829, NM(1475), SITE(55052))); Value v_43024 = (truthy(r_43023) ? ({ const Value t86123 = r_43023; ({ const Value t86124[] = {Value(0.0), global(NM(9), SITE(55054))}; invoke(t86123, NM(2287), SITE(55055), t86124, uint32_t(2)); }); }) : Value(9999.0));
if (less(v_43024, Value(9000.0), 1)) {
return undefined;
}
Value cab3_43025 = get(r_43023, NM(1451), SITE(55056)); Value q2_43026 = ({ const Value t86132 = ({ Value t86126; t86126 = ({ const Value t86128 = ({ const Value t86127 = cab3_43025; if (t86127.none()) goto L86125; get(t86127, NM(1999), SITE(55057)); }); if (t86128.none()) goto L86125; get(t86128, NM(576), SITE(55058)); }); L86125: t86126; }); !truthy(t86132) ? t86132 : ({ Value t86130; t86130 = ({ const Value t86131 = get(cab3_43025, NM(801), SITE(55059)); if (t86131.none()) goto L86129; element(t86131, 0.0); }); L86129: t86130; }); }); Value top2_43027 = (truthy(q2_43026) ? Value(Jmin(num(v_43024), (({ Value t86133 = element(q2_43026, 1.0); (num(t86133) - num(element(q2_43026, 2.0))); }) - 23.0))) : v_43024); double y_43028 = Jround(({ double t86136 = (num(global(NM(10), SITE(55060))) - num(top2_43027)); (t86136 - num(get(({ const Value t86135 = ({ const Value t86134[] = {(equal(get(G.S36_5584, NM(322), SITE(55061)), TX(38)) ? TX(4825) : TX(4826))}; call(G.__5557, undefined, t86134, uint32_t(1)); }); invoke(t86135, NM(11), SITE(55062), nullptr, uint32_t(0)); }), NM(13), SITE(55063)))); }));
if ((std::fabs((y_43028 - G.roofAt2_5762)) > 10.0)) {
{
(void)(G.roofAt2_5762 = y_43028);
(void)({ const Value t86137 = get(G.body2_5558, NM(22), SITE(55064)); ({ const Value t86138[] = {TX(4827), add(Value(y_43028), TX(8))}; invoke(t86137, NM(23), SITE(55065), t86138, uint32_t(2)); }); });
}
}
return undefined;
}
// function 174749
Value w6070(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t86423 = get(G.body2_5558, NM(18), SITE(55369)); ({ const Value t86424[] = {TX(2957)}; invoke(t86423, NM(2375), SITE(55370), t86424, uint32_t(1)); }); });
}
// label 470
Value w6161(const Call& c) { Globals& G = *now_; (void)c;     Value x_43305 = c[0]; Value t_43306 = c[1]; Value px3_43307 = c[2]; Value py2_43308 = c[3]; Value t87810 = c[4]; if (t87810.undef()) t87810 = Value(11.0); Value size2_43309 = t87810; Value t87811 = c[5]; if (t87811.undef()) t87811 = get(G.C_30, NM(250), SITE(56934)); Value color_43310 = t87811; Value t87812 = c[6]; if (t87812.undef()) t87812 = TX(12); Value align_43311 = t87812; Value t87813 = c[7]; if (t87813.undef()) t87813 = Value(500.0); Value w_43312 = t87813; 
(void)({ const Value t87815 = ({ const Value t87814[] = {size2_43309, w_43312}; call(G.F_31, undefined, t87814, uint32_t(2)); }); set(x_43305, NM(24), t87815, SITE(56935)); t87815; });
(void)({ const Value t87816 = color_43310; set(x_43305, NM(25), t87816, SITE(56936)); t87816; });
(void)({ const Value t87817 = align_43311; set(x_43305, NM(28), t87817, SITE(56937)); t87817; });
(void)({ const Value t87818 = x_43305; ({ const Value t87819[] = {t_43306, px3_43307, py2_43308}; invoke(t87818, NM(29), SITE(56938), t87819, uint32_t(3)); }); });
(void)({ const Value t87820 = TX(12); set(x_43305, NM(28), t87820, SITE(56939)); t87820; });
return undefined;
}
// pos 578
double f6180(Value q2_43396, Value low9_43383, Value top2_43380, double W8_43388) { Globals& G = *now_; 
return (num(({ const Value t87967[] = {Value(({ double t87968 = (num(q2_43396) - num(low9_43383)); (t87968 / (num(top2_43380) - num(low9_43383))); }))}; call(G.clamp_34, undefined, t87967, uint32_t(1)); })) * W8_43388);
}
// constructor 840
Value w6219(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value el2_43543 = c[0]; 
(void)({ const Value t88290 = ({ const Value t88289[] = {el2_43543}; construct(G.Surface_48, t88289, uint32_t(1)); }); set(self, NM(77), t88290, SITE(57370)); t88290; });
(void)({ const Value t88291 = construct(G.Calm_51, nullptr, uint32_t(0)); set(self, NM(760), t88291, SITE(57371)); t88291; });
(void)({ const double t88292 = 1100.0; set(self, NM(115), Value(t88292), SITE(57372)); t88292; });
(void)({ const Value t88293 = listed({TX(5103), TX(5104), TX(5105), TX(4892), TX(4902)}); set(self, NM(442), t88293, SITE(57373)); t88293; });
(void)({ const Value t88294 = Value(object()); set(self, NM(2477), t88294, SITE(57374)); t88294; });
(void)({ const Value t88295 = self; invoke(t88295, NM(178), SITE(57375), nullptr, uint32_t(0)); });
return self;
}
// function 1615
Value w6305(const Call& c) { (void)c;   const Value p_44009 = c.fn->held_()[0]; const Value dim12_44015 = c.fn->held_()[1]; const Value W8_44014 = c.fn->held_()[2]; const Value clamp52_43700 = c.fn->held_()[3];  const Value t89417 = listOf(c[0]); Value n3_44016 = element(t89417, 0.0); Value s2_44017 = element(t89417, 1.0); Value f3_44018 = element(t89417, 2.0); Value i_44019 = c[1]; 
double y_44020 = ((-35.0) + (num(i_44019) * 34.0));
bool low9_44021 = less(get(p_44009, NM(135), SITE(58134)), Value(0.82), 0);
(void)({ const Value t89418 = p_44009; ({ const Value t89419[] = {n3_44016, Value((-131.0)), Value((low9_44021 ? (y_44020 + 6.0) : (y_44020 - 1.0))), Value((low9_44021 ? 9.0 : 7.0)), dim12_44015, made(SHAPE(1130), {TX(12), Value(30.0), Value(9.0)})}; invoke(t89418, NM(596), SITE(58135), t89419, uint32_t(6)); }); });
if (!low9_44021) {
(void)({ const Value t89420 = p_44009; ({ const Value t89421[] = {s2_44017, Value((-131.0)), Value((y_44020 + 11.0)), Value(10.0), W8_44014, made(SHAPE(1131), {TX(12), Value(1.0), Value(700.0), Value(30.0)})}; invoke(t89420, NM(37), SITE(58136), t89421, uint32_t(6)); }); });
}
(void)({ const Value t89422 = p_44009; ({ const Value t89423[] = {Value((-131.0)), Value((y_44020 + 19.0)), Value(32.0), Value(2.2), TX(5377)}; invoke(t89422, NM(214), SITE(58137), t89423, uint32_t(5)); }); });
(void)({ const Value t89424 = p_44009; ({ const Value t89425[] = {Value((-131.0)), Value((y_44020 + 19.0)), Value((32.0 * num(({ const Value t89426[] = {f3_44018}; call(clamp52_43700, undefined, t89426, uint32_t(1)); })))), Value(2.2), ((equal(n3_44016, TX(5131)) ? less(f3_44018, Value(0.12), 0) : less(f3_44018, Value(0.92), 1)) ? TX(5369) : W8_44014)}; invoke(t89424, NM(214), SITE(58138), t89425, uint32_t(5)); }); });
return undefined;
}
// function 2117
Value w6341(const Call& c) { (void)c;   const Value clk2_43698 = c.fn->held_()[0]; const Value p_44270 = c.fn->held_()[1]; const Value W8_44273 = c.fn->held_()[2]; const Value l_44279 = c.fn->held_()[3]; const Value q2_44281 = c.fn->held_()[4]; const Value m3_44280 = c.fn->held_()[5]; const Value G16_44274 = c.fn->held_()[6];  const Value t90125 = listOf(c[0]); Value n3_44285 = element(t90125, 0.0); Value lo_44286 = element(t90125, 1.0); Value hi_44287 = element(t90125, 2.0); Value s2_44288 = element(t90125, 3.0); Value len2_44289 = element(t90125, 4.0); Value i_44290 = c[1]; 
{ double k_44292 = 0.0;
for (; (k_44292 <= 4.0); (k_44292 = (k_44292 + 1.0))) {
{
Value w2_44293 = ({ const Value t90127[] = {add(s2_44288, Value(((num(len2_44289) * k_44292) / 4.0)))}; call(clk2_43698, undefined, t90127, uint32_t(1)); }); double c2_44294 = std::cos(num(w2_44293)); double t_44295 = std::sin(num(w2_44293)); bool hot3_44296 = (equal(i_44290, Value(0.0)) ? (k_44292 == 4.0) : (k_44292 == 0.0));
(void)({ const Value t90128 = p_44270; ({ const Value t90129[] = {(hot3_44296 ? TX(5509) : W8_44273), Value((truthy(Jmod(k_44292, 2.0)) ? 1.1 : 2.2)), add(l_44279, Value((c2_44294 * (num(q2_44281) - 2.0)))), add(m3_44280, Value((t_44295 * (num(q2_44281) - 2.0)))), add(l_44279, Value((c2_44294 * (num(q2_44281) - (truthy(Jmod(k_44292, 2.0)) ? 7.0 : 10.0))))), add(m3_44280, Value((t_44295 * (num(q2_44281) - (truthy(Jmod(k_44292, 2.0)) ? 7.0 : 10.0)))))}; invoke(t90128, NM(48), SITE(58555), t90129, uint32_t(6)); }); });
}
} }
Value w_44291 = ({ const Value t90130[] = {add(s2_44288, Value((num(len2_44289) / 2.0)))}; call(clk2_43698, undefined, t90130, uint32_t(1)); });
(void)({ const Value t90131 = p_44270; ({ const Value t90132[] = {n3_44285, add(l_44279, Value(((std::cos(num(w_44291)) * num(q2_44281)) * 0.56))), add(m3_44280, Value(((std::sin(num(w_44291)) * num(q2_44281)) * 0.56))), Value(5.8), G16_44274, made(SHAPE(1115), {Value(24.0)})}; invoke(t90131, NM(596), SITE(58556), t90132, uint32_t(6)); }); });
return undefined;
}
// back 2156
Value w6346(const Call& c) { (void)c;   const Value LEAN4_43714 = c.fn->held_()[0];  Value p_44324 = c[0]; Value S37_44325 = c[1]; Value D9_44326 = c[2]; 
Value W8_44327 = TX(4071);
(void)({ const Value t90172 = p_44324; ({ const Value t90173[] = {row({-150.0, 78.0, -146.0, -30.0, -104.0, -78.0, -40.0, -98.0, 40.0, -98.0, 104.0, -78.0, 146.0, -30.0, 150.0, 78.0, 138.0, 98.0, -138.0, 98.0}), row({16.0, 50.0, 56.0, 60.0, 60.0, 60.0, 60.0, 56.0, 50.0, 16.0, 12.0, 12.0}), ({ const Value t90174 = p_44324; ({ const Value t90175[] = {Value(0.0), Value((-98.0)), Value(0.0), Value(98.0), TX(5516), TX(5517), TX(5396)}; invoke(t90174, NM(1062), SITE(58581), t90175, uint32_t(7)); }); }), TX(5185), Value(1.4)}; invoke(t90172, NM(278), SITE(58582), t90173, uint32_t(5)); }); });
(void)({ const Value t90176 = p_44324; ({ const Value t90177[] = {row({-140.0, 72.0, -136.0, -26.0, -98.0, -69.0, -37.0, -89.0, 37.0, -89.0, 98.0, -69.0, 136.0, -26.0, 140.0, 72.0, 130.0, 88.0, -130.0, 88.0}), row({12.0, 44.0, 50.0, 54.0, 54.0, 54.0, 54.0, 50.0, 44.0, 12.0, 10.0, 10.0}), TX(1534), TX(5518), Value(1.2)}; invoke(t90176, NM(278), SITE(58583), t90177, uint32_t(5)); }); });
(void)({ const Value t90178 = p_44324; ({ const Value t90179[] = {Value(0.0), Value((-2.0)), Value(97.0), TX(5158)}; invoke(t90178, NM(231), SITE(58584), t90179, uint32_t(4)); }); });
(void)({ const Value t90180 = p_44324; ({ const Value t90181[] = {Value(0.0), Value((-2.0)), Value(93.6), Value(6.0), ({ const Value t90182 = p_44324; ({ const Value t90183[] = {Value(0.0), Value((-2.0)), Value(94.0)}; invoke(t90182, NM(1047), SITE(58585), t90183, uint32_t(3)); }); })}; invoke(t90180, NM(47), SITE(58586), t90181, uint32_t(5)); }); });
(void)({ const Value t90184 = p_44324; ({ const Value t90185[] = {Value(0.0), Value((-2.0)), Value(90.2), Value(1.0), TX(5519)}; invoke(t90184, NM(47), SITE(58587), t90185, uint32_t(5)); }); });
(void)({ const Value t90186 = p_44324; ({ const Value t90187[] = {Value(0.0), Value((-2.0)), Value(89.4), TX(234), TX(5489)}; invoke(t90186, NM(683), SITE(58588), t90187, uint32_t(5)); }); });
(void)({ const Value t90188 = p_44324; ({ const Value t90189[] = {S37_44325, get(S37_44325, NM(1097), SITE(58589)), get(S37_44325, NM(288), SITE(58590)), Value(86.0), Value(7.0), TX(5520)}; invoke(t90188, NM(901), SITE(58591), t90189, uint32_t(6)); }); });
(void)({ const Value t90190 = p_44324; ({ const Value t90191[] = {S37_44325, Value(86.0), made(SHAPE(1111), {listed({Value(12.0), Value(7.0), Value(0.0)}), listed({Value(2.8), Value(1.4), Value(0.0)}), listed({W8_44327, TX(5521), W8_44327}), TX(5188)})}; invoke(t90190, NM(2509), SITE(58592), t90191, uint32_t(3)); }); });
(void)({ const Value t90192 = p_44324; ({ const Value t90193[] = {S37_44325, Value(64.0), Value(14.0), W8_44327, made(SHAPE(1112), {LEAN4_43714, TX(5172)})}; invoke(t90192, NM(2510), SITE(58593), t90193, uint32_t(5)); }); });
(void)({ const Value t90194 = p_44324; ({ const Value t90195[] = {add(add(TX(5175), get(S37_44325, NM(2511), SITE(58594))), TX(2674)), Value(0.0), Value((-44.0)), Value(7.0), TX(5521), made(SHAPE(1115), {Value(52.0)})}; invoke(t90194, NM(596), SITE(58595), t90195, uint32_t(6)); }); });
for (Walk t90196(listed({listed({Value((-122.0)), TX(5132)}), listed({Value(122.0), TX(5131)})})); t90196.next();) { const Value t90197 = listOf(t90196.now()); Value x_44328 = element(t90197, 0.0); Value n3_44329 = element(t90197, 1.0);
{
(void)({ const Value t90198 = p_44324; ({ const Value t90199[] = {Value((num(x_44328) - 5.0)), Value((-24.0)), Value(10.0), Value(74.0), Value(2.0), TX(5494), TX(5522), Value(0.8)}; invoke(t90198, NM(82), SITE(58596), t90199, uint32_t(8)); }); });
(void)({ const Value t90200 = p_44324; ({ const Value t90201[] = {n3_44329, x_44328, Value(60.0), Value(6.6), TX(5521), made(SHAPE(1115), {Value(28.0)})}; invoke(t90200, NM(596), SITE(58597), t90201, uint32_t(6)); }); });
{ double i_44330 = 1.0;
for (; (i_44330 < 4.0); (i_44330 = (i_44330 + 1.0))) {
(void)({ const Value t90203 = p_44324; ({ const Value t90204[] = {TX(5522), Value(1.0), Value((num(x_44328) - 9.0)), Value(((-24.0) + (i_44330 * 18.5))), Value((num(x_44328) - 6.0)), Value(((-24.0) + (i_44330 * 18.5)))}; invoke(t90203, NM(48), SITE(58598), t90204, uint32_t(6)); }); });
} }
}
}
return undefined;
}
// live 2511
Value w6373(const Call& c) { (void)c; Value self = c.self;  const Value water5_43703 = c.fn->held_()[0]; const Value clamp52_43700 = c.fn->held_()[1]; const Value clk2_43698 = c.fn->held_()[2];  Value p_44542 = c[0]; Value S37_44543 = c[1]; Value D9_44544 = c[2]; Value v_44545 = c[3]; 
Value t_44546 = get(v_44545, NM(122), SITE(58891)); Value N8_44547 = TX(5619); Value R02_44548 = TX(5620); Value off3_44549 = TX(5621); Value on13_44550 = listed({Value(!!truthy(get(t_44546, NM(2522), SITE(58892)))), ({ const Value t90722 = get(v_44545, NM(101), SITE(58893)); !truthy(t90722) ? t90722 : Value(less(({ const Value t90721 = get(t_44546, NM(2515), SITE(58894)); !t90721.none() ? t90721 : Value(20.0); }), Value(112.0), 1)); }), ({ const Value t90724 = get(v_44545, NM(101), SITE(58895)); !truthy(t90724) ? t90724 : Value(less(({ const Value t90723 = get(t_44546, NM(2481), SITE(58896)); truthy(t90723) ? t90723 : Value(0.0); }), Value(0.6), 0)); })});
(void)({ const Value t90725 = get(self, NM(171), SITE(58897)); ({ const Value t90726[] = {Value(function(w6374, "", 2, {p_44542, v_44545, on13_44550}, 2))}; invoke(t90725, NM(21), SITE(58898), t90726, uint32_t(1)); }); });
(void)({ const Value t90727 = p_44542; ({ const Value t90728[] = {get(v_44545, NM(899), SITE(58899)), Value(110.0), Value(39.0), Value(21.0), R02_44548, off3_44549, made(SHAPE(1145), {Value(3.0), Value(50.0), Value(0.08)})}; invoke(t90727, NM(2516), SITE(58900), t90728, uint32_t(7)); }); });
(void)({ const Value t90729 = p_44542; ({ const Value t90730[] = {(truthy(get(v_44545, NM(101), SITE(58902))) ? Value(Jround(num(({ const Value t90731 = get(t_44546, NM(2378), SITE(58901)); !t90731.none() ? t90731 : Value(0.0); })))) : TX(2)), Value((-44.0)), Value((-62.0)), Value(15.0), R02_44548, off3_44549, made(SHAPE(1145), {Value(3.0), Value(32.0), Value(0.08)})}; invoke(t90729, NM(2516), SITE(58903), t90730, uint32_t(7)); }); });
(void)({ const Value t90732 = p_44542; ({ const Value t90733[] = {get(v_44545, NM(35), SITE(58904)), Value((-44.0)), Value(82.0), Value(17.0), ({ const Value t90734 = v_44545; ({ const Value t90735[] = {R02_44548, TX(5622)}; invoke(t90734, NM(239), SITE(58905), t90735, uint32_t(2)); }); }), off3_44549, made(SHAPE(1146), {Value(20.0), Value(0.08)})}; invoke(t90732, NM(2516), SITE(58906), t90733, uint32_t(7)); }); });
(void)({ const Value t90736 = p_44542; ({ const Value t90737[] = {Value((-150.0)), Value(62.0), Value(24.6), Value((-120.0)), Value(120.0), ({ const Value t90738[] = {t_44546}; call(water5_43703, undefined, t90738, uint32_t(1)); }), TX(5623)}; invoke(t90736, NM(2514), SITE(58907), t90737, uint32_t(7)); }); });
(void)({ const Value t90739 = p_44542; ({ const Value t90740[] = {Value((-92.0)), Value(62.0), Value(24.6), Value((-120.0)), Value(120.0), ({ const Value t90741[] = {Value((num(({ const Value t90742 = get(t_44546, NM(2481), SITE(58908)); truthy(t90742) ? t90742 : Value(0.0); })) / 10.0)), Value(0.0), Value(1.02)}; call(clamp52_43700, undefined, t90741, uint32_t(3)); }), TX(5623)}; invoke(t90739, NM(2514), SITE(58909), t90740, uint32_t(7)); }); });
(void)({ const Value t90743 = p_44542; ({ const Value t90744[] = {Value((-120.0)), Value((-30.0)), ({ const Value t90745[] = {Value(((-60.0) + (240.0 * num(({ const Value t90746[] = {Value((num((truthy(get(v_44545, NM(101), SITE(58911))) ? ({ const Value t90747 = get(t_44546, NM(1914), SITE(58910)); truthy(t90747) ? t90747 : Value(0.0); }) : Value(0.0))) / 2.0)), Value((-0.03)), Value(1.03)}; call(clamp52_43700, undefined, t90746, uint32_t(3)); })))))}; call(clk2_43698, undefined, t90745, uint32_t(1)); }), TX(5178), Value(44.0), Value(4.0), N8_44547, Value(9.0)}; invoke(t90743, NM(552), SITE(58912), t90744, uint32_t(8)); }); });
(void)({ const Value t90748 = p_44542; ({ const Value t90749[] = {Value((-120.0)), Value((-30.0)), Value(9.0), TX(5624)}; invoke(t90748, NM(231), SITE(58913), t90749, uint32_t(4)); }); });
(void)({ const Value t90750 = p_44542; ({ const Value t90751[] = {Value((-120.0)), Value((-30.0)), Value(9.0), Value(0.9), TX(5235)}; invoke(t90750, NM(47), SITE(58914), t90751, uint32_t(5)); }); });
(void)({ const Value t90752 = p_44542; ({ const Value t90753[] = {Value(76.0), Value(2.0), ({ const Value t90754 = p_44542; ({ const Value t90755[] = {S37_44543, get(v_44545, NM(0), SITE(58915))}; invoke(t90754, NM(1385), SITE(58916), t90755, uint32_t(2)); }); }), TX(5178), Value(76.0), Value(6.0), N8_44547, Value(15.0)}; invoke(t90752, NM(552), SITE(58917), t90753, uint32_t(8)); }); });
(void)({ const Value t90756 = p_44542; ({ const Value t90757[] = {Value(76.0), Value(2.0), Value(14.0), TX(5624)}; invoke(t90756, NM(231), SITE(58918), t90757, uint32_t(4)); }); });
(void)({ const Value t90758 = p_44542; ({ const Value t90759[] = {Value(76.0), Value(2.0), Value(14.0), Value(1.0), TX(5235)}; invoke(t90758, NM(47), SITE(58919), t90759, uint32_t(5)); }); });
return undefined;
}
// lamp 4368
Value w6504(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value px3_45422 = c[0]; Value py2_45423 = c[1]; Value r_45424 = c[2]; Value c2_45425 = c[3]; Value on13_45426 = c[4]; Value t92523 = c[5]; if (t92523.undef()) t92523 = TX(5778); Box* rim4_45427 = box(t92523); 
Value off3_45428 = (truthy(get(self, NM(326), SITE(60004))) ? TX(5779) : TX(5285));
if (truthy(get(self, NM(326), SITE(60005)))) {
(void)(rim4_45427->v = TX(5160));
}
if (truthy(({ const Value t92524 = on13_45426; !truthy(t92524) ? t92524 : get(self, NM(94), SITE(60006)); }))) {
(void)({ const Value t92525 = get(self, NM(94), SITE(60007)); ({ const Value t92526[] = {Value(function(w6505, "", 0, {px3_45422, py2_45423, r_45424, c2_45425, on13_45426, Value(reinterpret_cast<uint64_t>(rim4_45427), 0), self}, 2))}; invoke(t92525, NM(2), SITE(60008), t92526, uint32_t(1)); }); });
}
if (truthy(on13_45426)) {
{
(void)({ const double t92527 = 0.22; set(get(self, NM(7), SITE(60009)), NM(45), Value(t92527), SITE(60010)); t92527; });
(void)({ const Value t92528 = self; ({ const Value t92529[] = {px3_45422, py2_45423, Value((num(r_45424) * 2.0)), c2_45425}; invoke(t92528, NM(231), SITE(60011), t92529, uint32_t(4)); }); });
(void)({ const double t92530 = 1.0; set(get(self, NM(7), SITE(60012)), NM(45), Value(t92530), SITE(60013)); t92530; });
}
}
(void)({ const Value t92531 = self; ({ const Value t92532[] = {px3_45422, py2_45423, Value((num(r_45424) * 1.18)), rim4_45427->v}; invoke(t92531, NM(231), SITE(60014), t92532, uint32_t(4)); }); });
(void)({ const Value t92533 = self; ({ const Value t92534[] = {px3_45422, py2_45423, r_45424, (truthy(on13_45426) ? c2_45425 : off3_45428)}; invoke(t92533, NM(231), SITE(60015), t92534, uint32_t(4)); }); });
if (truthy(on13_45426)) {
(void)({ const Value t92535 = self; ({ const Value t92536[] = {Value((num(px3_45422) - (num(r_45424) * 0.25))), Value((num(py2_45423) - (num(r_45424) * 0.3))), Value((num(r_45424) * 0.3)), TX(4503)}; invoke(t92535, NM(231), SITE(60016), t92536, uint32_t(4)); }); });
}
return undefined;
}
// back 4791
Value w6565(const Call& c) { Globals& G = *now_; (void)c;     Value p_45664 = c[0]; Value S37_45665 = c[1]; 
(void)({ const Value t93164 = p_45664; ({ const Value t93165[] = {row({-167.0, 0.0, -157.0, -48.0, -92.0, -78.0, -40.0, -96.0, 40.0, -96.0, 92.0, -78.0, 157.0, -48.0, 167.0, 0.0, 160.0, 62.0, -160.0, 62.0}), row({30.0, 30.0, 40.0, 40.0, 40.0, 40.0, 30.0, 30.0, 30.0, 30.0}), TX(245), TX(5881), Value(1.2)}; invoke(t93164, NM(278), SITE(60415), t93165, uint32_t(5)); }); });

(void)f6566((-120.0), 6.0, 46.0, 226.0, 314.0, 4.0, undefined, p_45664);
(void)f6566(120.0, 6.0, 46.0, 46.0, 134.0, 6.0, undefined, p_45664);
(void)f6566((-89.0), 5.0, 58.0, 232.0, 308.0, 6.0, Value(1.0), p_45664);
(void)f6566(89.0, 5.0, 58.0, 52.0, 128.0, 8.0, undefined, p_45664);
(void)({ const Value t93166 = p_45664; ({ const Value t93167[] = {TX(5882), Value((-108.0)), Value(41.0), Value(Jmax(12.0, (8.6 / num(get(p_45664, NM(135), SITE(60416)))))), TX(5883)}; invoke(t93166, NM(379), SITE(60417), t93167, uint32_t(5)); }); });
(void)({ const Value t93168 = p_45664; ({ const Value t93169[] = {get(G.U_21, NM(115), SITE(60418)), Value(107.0), Value(43.0), Value(7.4), TX(5883), made(SHAPE(1117), {Value(1.0), Value(20.0)})}; invoke(t93168, NM(37), SITE(60419), t93169, uint32_t(6)); }); });
(void)({ const Value t93170 = p_45664; ({ const Value t93171[] = {Value(0.0), Value(0.0), Value(100.0), TX(5158)}; invoke(t93170, NM(231), SITE(60420), t93171, uint32_t(4)); }); });
(void)({ const Value t93172 = p_45664; ({ const Value t93173[] = {Value(0.0), Value(0.0), Value(99.0), Value(1.6), TX(5884)}; invoke(t93172, NM(47), SITE(60421), t93173, uint32_t(5)); }); });
(void)({ const Value t93174 = p_45664; ({ const Value t93175[] = {Value(0.0), Value(0.0), Value(94.0), TX(5185)}; invoke(t93174, NM(231), SITE(60422), t93175, uint32_t(4)); }); });
(void)({ const Value t93176 = p_45664; ({ const Value t93177[] = {Value(0.0), Value(0.0), Value(92.0), TX(1710), TX(5413)}; invoke(t93176, NM(683), SITE(60423), t93177, uint32_t(5)); }); });
(void)({ const Value t93178 = p_45664; ({ const Value t93179[] = {S37_45665, Value(90.0), made(SHAPE(1111), {listed({Value(13.0), Value(9.0), Value(6.0)}), listed({Value(3.6), Value(2.0), Value(1.3)}), listed({TX(1357), TX(1357), TX(5885)}), TX(5886)})}; invoke(t93178, NM(2509), SITE(60424), t93179, uint32_t(3)); }); });
(void)({ const Value t93180 = p_45664; ({ const Value t93181[] = {S37_45665, get(S37_45665, NM(1097), SITE(60425)), get(S37_45665, NM(288), SITE(60426)), Value(91.0), Value(2.6), TX(5886)}; invoke(t93180, NM(901), SITE(60427), t93181, uint32_t(6)); }); });
(void)({ const Value t93182 = p_45664; ({ const Value t93183[] = {S37_45665, Value(65.0), Value(16.5), TX(265), made(SHAPE(1125), {G.DIN_129})}; invoke(t93182, NM(2510), SITE(60428), t93183, uint32_t(5)); }); });
(void)({ const Value t93184 = p_45664; ({ const Value t93185[] = {add(TX(5224), get(S37_45665, NM(2511), SITE(60429))), Value(0.0), Value(33.0), Value(8.0), TX(5883)}; invoke(t93184, NM(596), SITE(60430), t93185, uint32_t(5)); }); });
(void)({ const Value t93186 = p_45664; ({ const Value t93187[] = {Value((-30.0)), Value(50.0), Value(60.0), Value(27.0), Value(2.5), TX(4552), TX(5887)}; invoke(t93186, NM(269), SITE(60431), t93187, uint32_t(7)); }); });
return undefined;
}
// P 6313
Value w6705(const Call& c) { Globals& G = *now_; (void)c;     Value S37_46344 = c[0]; Value r_46345 = c[1]; Value now4_46346 = c[2]; 
double a2_46347 = (({ double t95430 = (num(r_46345) - num(now4_46346)); (t95430 / num(get(S37_46344, NM(2534), SITE(61871)))); }) * 1.05);
return listed({Value(a2_46347), Value(((-50.0) + (56.0 * std::sin(num(({ const Value t95431[] = {Value(a2_46347), Value((-1.5)), Value(1.5)}; call(G.clamp2_98, undefined, t95431, uint32_t(3)); }))))))});
}
// function 7682
Value w6857(const Call& c) { (void)c;     Value c2_47034 = c[0]; 
return ({ Arr* t96951 = array(4); spread(t96951, ({ const Value t96952 = get(c2_47034, NM(1183), SITE(63352)); truthy(t96952) ? t96952 : Value(array()); })); t96951->push(({ const Value t96953 = get(c2_47034, NM(173), SITE(63353)); truthy(t96953) ? t96953 : TX(2); })); t96951->push(({ const Value t96957 = ({ Value t96955; t96955 = ({ const Value t96956 = get(c2_47034, NM(269), SITE(63354)); if (t96956.none()) goto L96954; get(t96956, NM(173), SITE(63355)); }); L96954: t96955; }); truthy(t96957) ? t96957 : TX(2); })); spread(t96951, ({ const Value t96961 = ({ Value t96959; t96959 = ({ const Value t96960 = get(c2_47034, NM(2563), SITE(63356)); if (t96960.none()) goto L96958; get(t96960, NM(173), SITE(63357)); }); L96958: t96959; }); truthy(t96961) ? t96961 : Value(array()); })); Value{t96951}; });
}
// function 8079
Value w6906(const Call& c) { (void)c;     Value r_47292 = c[0]; 
return ({ const Value t97639 = r_47292; invoke(t97639, NM(1216), SITE(64020), nullptr, uint32_t(0)); });
}
// function 8194
Value w6918(const Call& c) { (void)c;     const Value t97808 = listOf(c[0]); Value k_47328 = element(t97808, 0.0); Value v_47329 = element(t97808, 1.0); 
return add(k_47328, Value(Jround(num(v_47329))));
}
// function 8217
Value w6925(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    const Value t97859 = listOf(c[0]); Value k_47350 = element(t97859, 0.0); Value v_47351 = element(t97859, 1.0); 
return listed({k_47350, listed({({ const Value t97860[] = {Value(({ Value t97861 = element(v_47351, 0.0); (num(t97861) / Jmax(1.0, num(lengthOf(get(self, NM(94), SITE(64245)), SITE(64246))))); }))}; call(G.r1_202, undefined, t97860, uint32_t(1)); }), Value(Jround(num(element(v_47351, 1.0))))})});
}
// townOf 9328
Value w7037(const Call& c) { Globals& G = *now_; (void)c;     Value c2_47975 = c[0]; 
Value t_47976 = ({ const Value t99074 = G.towns_325; ({ const Value t99075[] = {c2_47975}; invoke(t99074, NM(176), SITE(65231), t99075, uint32_t(1)); }); });
if (({ Value t99076 = t_47976; equal(t99076, ({ 0.0; undefined; })); })) {
(void)({ const Value t99077 = G.towns_325; ({ const Value t99078[] = {c2_47975, (t_47976 = ({ const Value t99083 = ({ Value t99080; t99080 = ({ const Value t99081 = get(c2_47975, NM(440), SITE(65232)); if (t99081.none()) goto L99079; ({ const Value t99082[] = {Value(function(w7038, "", 1, {}, 2))}; invoke(t99081, NM(355), SITE(65233), t99082, uint32_t(1)); }); }); L99079: t99080; }); truthy(t99083) ? t99083 : null; }))}; invoke(t99077, NM(179), SITE(65234), t99078, uint32_t(2)); }); });
}
return t_47976;
}
// rotate 11039
Value w7108(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value a2_48233 = c[0]; 
if (G.held_422) {
(void)call(G.flush_433, undefined, nullptr, uint32_t(0));
}
(void)(G.has_421 = false);
(void)({ const Value t99437 = get(G.P2_406, NM(556), SITE(65455)); ({ const Value t99438[] = {self, a2_48233}; invoke(t99437, NM(226), SITE(65456), t99438, uint32_t(2)); }); });
return undefined;
}
// hex 13234
Value w7289(const Call& c) { (void)c;     Value s2_49286 = c[0]; 
return ({ const Value t102044 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t102045[] = {Value(function(w7290, "", 1, {s2_49286}, 2))}; invoke(t102044, NM(16), SITE(67194), t102045, uint32_t(1)); }); });
}
// forester 14769
Value w7387(const Call& c) { Globals& G = *now_; (void)c;     Value K_49970 = c[0]; Value q2_49971 = c[1]; Value T4_49972 = c[2]; 
(void)({ const Value t104133 = G.littles2_558; ({ const Value t104134[] = {K_49970, q2_49971, T4_49972}; invoke(t104133, NM(2665), SITE(68753), t104134, uint32_t(3)); }); });
const Value t104135 = K_49970; needObject(t104135); Value c2_49973 = get(t104135, NM(128), SITE(68754)); const Value t104136 = T4_49972; needObject(t104136); Value m3_49974 = get(t104136, NM(235), SITE(68755));
{ double j_49975 = 0.0;
for (; (j_49975 < 4.0); (j_49975 = (j_49975 + 1.0))) {
{
const Value t104141 = listOf(({ const Value t104138 = T4_49972; ({ const Value t104139[] = {({ Value t104140 = add(get(q2_49971, NM(77), SITE(68756)), Value(5.0)); add(t104140, Value((Jmod(j_49975, 3.0) * 0.2))); })}; invoke(t104138, NM(53), SITE(68757), t104139, uint32_t(1)); }); })); Value x_49976 = element(t104141, 0.0); Value y_49977 = element(t104141, 1.0);
(void)({ const Value t104144 = ({ const Value t104142 = T4_49972; ({ const Value t104143[] = {listed({Value(140.0), Value(104.0), Value(74.0)})}; invoke(t104142, NM(161), SITE(68758), t104143, uint32_t(1)); }); }); set(c2_49973, NM(158), t104144, SITE(68759)); t104144; });
(void)({ const double t104145 = Jmax(1.4, (0.34 * num(m3_49974))); set(c2_49973, NM(162), Value(t104145), SITE(68760)); t104145; });
(void)({ const Value t104146 = c2_49973; invoke(t104146, NM(159), SITE(68761), nullptr, uint32_t(0)); });
(void)({ const Value t104147 = c2_49973; ({ const Value t104148[] = {x_49976, Value((num(y_49977) - ((0.2 + (j_49975 * 0.34)) * num(m3_49974))))}; invoke(t104147, NM(166), SITE(68762), t104148, uint32_t(2)); }); });
(void)({ const Value t104149 = c2_49973; ({ const Value t104150[] = {add(x_49976, Value((6.0 * num(m3_49974)))), Value((num(y_49977) - ((0.2 + (j_49975 * 0.34)) * num(m3_49974))))}; invoke(t104149, NM(165), SITE(68763), t104150, uint32_t(2)); }); });
(void)({ const Value t104151 = c2_49973; invoke(t104151, NM(163), SITE(68764), nullptr, uint32_t(0)); });
(void)({ const Value t104154 = ({ const Value t104152 = T4_49972; ({ const Value t104153[] = {listed({Value(190.0), Value(152.0), Value(108.0)})}; invoke(t104152, NM(161), SITE(68765), t104153, uint32_t(1)); }); }); set(c2_49973, NM(25), t104154, SITE(68766)); t104154; });
(void)({ const Value t104155 = get(T4_49972, NM(239), SITE(68767)); set(c2_49973, NM(158), t104155, SITE(68768)); t104155; });
(void)({ const double t104156 = 0.6; set(c2_49973, NM(162), Value(t104156), SITE(68769)); t104156; });
(void)({ const Value t104157 = c2_49973; invoke(t104157, NM(159), SITE(68770), nullptr, uint32_t(0)); });
(void)({ const Value t104158 = c2_49973; ({ const Value t104159[] = {x_49976, Value((num(y_49977) - ((0.2 + (j_49975 * 0.34)) * num(m3_49974)))), Value((0.1 * num(m3_49974))), Value((0.17 * num(m3_49974))), Value(0.0), Value(0.0), Value(G.TAU11_539)}; invoke(t104158, NM(160), SITE(68771), t104159, uint32_t(7)); }); });
(void)({ const Value t104160 = c2_49973; invoke(t104160, NM(161), SITE(68772), nullptr, uint32_t(0)); });
(void)({ const Value t104161 = c2_49973; invoke(t104161, NM(163), SITE(68773), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t104162 = K_49970; ({ const Value t104163[] = {add(get(q2_49971, NM(77), SITE(68774)), Value(4.2)), get(q2_49971, NM(108), SITE(68775)), made(SHAPE(1255), {TX(6566), TX(6567), Value(1.0), TX(6568), TX(625), Value(1.0)})}; invoke(t104162, NM(125), SITE(68776), t104163, uint32_t(3)); }); });
return undefined;
}
// birch 18629
Value w7672(const Call& c) { (void)c;     Value set7_51817 = c[0]; Value h4_51818 = c[1]; 
return ({ const Value t109129[] = {Value(6.0), Value(function(w7673, "", 1, {h4_51818}, 2))}; call(set7_51817, undefined, t109129, uint32_t(2)); });
}
// slip 19690
Value w7697(const Call& c) { Globals& G = *now_; (void)c;     Value d_51875 = c[0]; 
return ({ const Value t109174[] = {Value((num(get(G.STOP_674, NM(100), SITE(71874))) - std::fabs(num(d_51875)))), Value(0.0), Value(({ Value t109175 = get(G.STOP_674, NM(100), SITE(71875)); (num(t109175) - num(get(G.STOP_674, NM(504), SITE(71876)))); }))}; call(G.ease_225, undefined, t109174, uint32_t(3)); });
}
// now4 20906
bool f7751(Value l_52038, Value was_52035, double ttc_52034) { 
return (less(was_52035, l_52038, 1) && less(Value(ttc_52034), l_52038, 2));
}
// function 24352
Value w8025(const Call& c) { (void)c;   const Value o_53613 = c.fn->held_()[0]; const Value s2_53615 = c.fn->held_()[1];  Value q3_53632 = c[0]; 
return ({ const Value t114380 = ({ const bool t114379 = ((!equal(q3_53632, o_53613) && less(get(q3_53632, NM(114), SITE(77485)), Value(0.0), 1)) && !truthy(get(q3_53632, NM(523), SITE(77486)))); !t114379 ? Value(t114379) : get(q3_53632, NM(519), SITE(77487)); }); !truthy(t114380) ? t114380 : Value((std::fabs((num(get(q3_53632, NM(77), SITE(77488))) - num(s2_53615))) < 60.0)); });
}
// drink 24863
Value w8054(const Call& c) { Globals& G = *now_; (void)c;     Value t_53749 = c[0]; 
Value u_53750 = ({ const Value t114581[] = {t_53749, Value(5.0), Value(1.4)}; call(G.tog_857, undefined, t114581, uint32_t(3)); });
return made(SHAPE(1367), {({ const Value t114582[] = {listed({Value(0.28), Value((-0.24))}), listed({Value(0.17), Value(0.1)}), u_53750}; call(G.mid2_858, undefined, t114582, uint32_t(3)); }), G.E_860, Value(((-0.35) * num(u_53750)))});
}
// sip 24916
Value w8073(const Call& c) { Globals& G = *now_; (void)c;     Value t_53780 = c[0]; 
Value u_53781 = ({ const Value t114628[] = {t_53780, Value(5.0), Value(2.0)}; call(G.tog_857, undefined, t114628, uint32_t(3)); });
return made(SHAPE(1367), {({ const Value t114629[] = {listed({Value(0.28), Value((-0.3))}), listed({Value(0.3), Value((-0.1))}), u_53781}; call(G.mid2_858, undefined, t114629, uint32_t(3)); }), ({ const Value t114630[] = {G.E_860, listed({Value(0.24), Value((-0.2))}), u_53781}; call(G.mid2_858, undefined, t114630, uint32_t(3)); }), Value((0.16 * num(u_53781)))});
}
// read 25000
Value w8124(const Call& c) { Globals& G = *now_; (void)c;     Value t_53837 = c[0]; 
return made(SHAPE(1367), {listed({Value(0.3), Value((-0.14))}), listed({Value(0.28), Value((-0.18))}), Value((0.28 + (0.04 * num(({ const Value t114731[] = {Value((num(t_53837) * 0.7))}; call(G.sin2_846, undefined, t114731, uint32_t(1)); })))))});
}
// pushup 25020
Value w8138(const Call& c) { Globals& G = *now_; (void)c;     Value t_53853 = c[0]; 
double u_53854 = (0.5 + (0.5 * num(({ const Value t114751[] = {Value((num(t_53853) * 3.4))}; call(G.sin2_846, undefined, t114751, uint32_t(1)); }))));
return made(SHAPE(1374), {({ const Value t114752[] = {Value(0.22), Value(0.36), Value(u_53854)}; call(G.mix4_855, undefined, t114752, uint32_t(3)); }), ({ const Value t114753[] = {Value(1.5), Value(1.32), Value(u_53854)}; call(G.mix4_855, undefined, t114753, uint32_t(3)); }), listed({Value(0.04), ({ const Value t114754[] = {Value((-0.2)), Value((-0.45)), Value(u_53854)}; call(G.mix4_855, undefined, t114754, uint32_t(3)); })}), listed({Value(0.0), ({ const Value t114755[] = {Value((-0.2)), Value((-0.45)), Value(u_53854)}; call(G.mix4_855, undefined, t114755, uint32_t(3)); })}), listed({listed({Value((-0.86)), Value(0.03)}), listed({Value((-0.88)), Value(0.03)})}), Value((-0.5))});
}
// function 26196
Value w8191(const Call& c) { (void)c;     Value x_54002 = c[0]; Value i_54003 = c[1]; 
return glue({TX(1643), x_54002, TX(6693), add(x_54002, Value(0.06)), TX(6694), Value((num(x_54002) - 0.03)), TX(197), Value((0.56 + (0.05 * double(i32(num(i_54003)) & i32(1.0))))), TX(1525), add(x_54002, Value(0.14)), TX(6694), add(x_54002, Value(0.09)), TX(6695)});
}
// function 29285
Value w8268(const Call& c) { (void)c;     Value q2_54351 = c[0]; 
return ({ Arr* t115652 = array(3); t115652->push(element(q2_54351, 0.0)); t115652->push(Value((num(element(q2_54351, 1.0)) * 0.06))); spread(t115652, ({ const Value t115653 = q2_54351; ({ const Value t115654[] = {Value(2.0)}; invoke(t115653, NM(211), SITE(78200), t115654, uint32_t(1)); }); })); Value{t115652}; });
}
// swing 29317
Value w8276(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_54374 = c[0]; Value b_54375 = c[1]; Value side7_54376 = c[2]; 
double d_54377 = 99.0;
for (Walk t115685(({ const Value t115686 = get(self, NM(4), SITE(78221)); ({ const Value t115687[] = {Value((num(a2_54374) - 40.0)), add(b_54375, Value(40.0)), TX(56)}; invoke(t115686, NM(74), SITE(78222), t115687, uint32_t(3)); }); })); t115685.next();) { Value i_54378 = t115685.now();
(void)(d_54377 = ({ double t115689 = d_54377; Jmin(t115689, ({ double t115688 = (num(get(i_54378, NM(77), SITE(78223))) - num(b_54375)); Jmax(Jmax(0.0, t115688), (num(a2_54374) - num(get(i_54378, NM(75), SITE(78224))))); })); }));
}
return ((d_54377 > 26.0) ? null : ({ const Value t115690[] = {Value(0.24), ({ const Value t115691[] = {({ const Value t115692 = get(self, NM(4), SITE(78225)); ({ const Value t115693[] = {(truthy(d_54377) ? Value((num(add(a2_54374, b_54375)) / 2.0)) : a2_54374)}; invoke(t115692, NM(116), SITE(78226), t115693, uint32_t(1)); }); }), side7_54376}; call(G.railOff_983, undefined, t115691, uint32_t(2)); }), ({ const Value t115694[] = {Value(d_54377), Value(0.0), Value(26.0)}; call(G.ease_225, undefined, t115694, uint32_t(3)); })}; call(G.mix3_223, undefined, t115690, uint32_t(3)); }));
}
// clamp01 29526
Value w8301(const Call& c) { Globals& G = *now_; (void)c;     Value x_54460 = c[0]; 
return ({ const Value t115858[] = {Value(0.0), ({ const Value t115859[] = {Value(1.0), x_54460}; call(G.min5_997, undefined, t115859, uint32_t(2)); })}; call(G.max5_998, undefined, t115858, uint32_t(2)); });
}
// function 29641
Value w8323(const Call& c) { (void)c;     Value a2_54503 = c[0]; 
return (truthy(({ const Value t115957 = ({ const Value t115956 = a2_54503; !truthy(t115956) ? t115956 : Value(!truthy(get(a2_54503, NM(928), SITE(78449)))); }); !truthy(t115957) ? t115957 : lengthOf(get(get(a2_54503, NM(601), SITE(78450)), NM(1495), SITE(78451)), SITE(78452)); })) ? a2_54503 : null);
}
// pieces 30818
Value w8406(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_54835 = c[0]; Value i_54836 = c[1]; 
return ({ const Value t117316 = get(self, NM(183), SITE(79694)); ({ const Value t117317[] = {Value(function(w8407, "", 1, {i_54836, K_54835}, 2))}; invoke(t117316, NM(16), SITE(79695), t117317, uint32_t(1)); }); });
}
// stall 31288
Value w8434(const Call& c) { (void)c;     Value o_54924 = c[0]; Value t117603 = c[1]; if (t117603.undef()) t117603 = TX(675); Value eat_54925 = t117603; 
return Value(function(w8435, "", 1, {o_54924, eat_54925}, 0));
}
// roll4 35667
static Sleeper g8509(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self; const Value a2_55135 = c.fn->held_()[0]; const Value b_55136 = c.fn->held_()[1]; const Value S37_55133 = c.fn->held_()[2]; Value x_55138 = c[0]; Value end_55139 = c[1]; 
(void)({ const Value t118804 = TX(1858); set(a2_55135, NM(458), t118804, SITE(80789)); t118804; });
(void)({ const Value t118805 = TX(1858); set(a2_55135, NM(113), t118805, SITE(80790)); t118805; });
double dir_55140 = (less(x_55138, get(a2_55135, NM(7), SITE(80791)), 0) ? (-1.0) : 1.0);
(void)({ const double t118807 = ({ const double t118806 = dir_55140; set(b_55136, NM(114), Value(t118806), SITE(80792)); t118806; }); set(a2_55135, NM(114), Value(t118807), SITE(80793)); t118807; });
while ((((num(x_55138) - num(get(a2_55135, NM(7), SITE(80794)))) * dir_55140) > 0.0)) {
{
Value dt_55141 = (co_await Rest{undefined});
if (truthy(({ const Value t118808 = get(S37_55133, NM(873), SITE(80795)); ({ const Value t118809[] = {add(get(a2_55135, NM(7), SITE(80796)), Value((dir_55140 * 1.2))), get(a2_55135, NM(108), SITE(80797)), get(a2_55135, NM(7), SITE(80798)), get(a2_55135, NM(108), SITE(80799))}; invoke(t118808, NM(941), SITE(80800), t118809, uint32_t(4)); }); }))) {
continue;
}
(void)({ const Value t118810 = a2_55135; const Value t118812 = get(t118810, NM(7), SITE(80801)); const Value t118813 = add(t118812, Value(((dir_55140 * 3.4) * num(dt_55141)))); set(t118810, NM(7), t118813, SITE(80802)); t118813; });
(void)({ const Value t118814 = add(get(a2_55135, NM(7), SITE(80803)), Value((dir_55140 * 0.1))); set(b_55136, NM(7), t118814, SITE(80804)); t118814; });
}
}
co_return undefined;
}
Value w8509(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g8509(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 36041
Value w8541(const Call& c) { (void)c;   const Value S37_55224 = c.fn->held_()[0]; const Value n3_55228 = c.fn->held_()[1]; const bool walks2_55227 = truthy(c.fn->held_()[2]);  Value b_55236 = c[0]; Value i_55237 = c[1]; 
return ({ const Value t119576 = Value(function(w8542, "", 0, {S37_55224, i_55237, n3_55228, Value(walks2_55227), b_55236}, 0)); call(t119576, undefined, nullptr, uint32_t(0)); });
}
// plate 46195
Value w9079(const Call& c) { Globals& G = *now_; (void)c;      
return G.plate2_1541;
}
// times 46241
Value w9093(const Call& c) { (void)c;     Value c2_57257 = c[0]; Value k_57258 = c[1]; 
return listed({Value((num(element(c2_57257, 0.0)) * num(k_57258))), Value((num(element(c2_57257, 1.0)) * num(k_57258))), Value((num(element(c2_57257, 2.0)) * num(k_57258)))});
}
// looks 46334
Value w9119(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_57332 = c[0]; Value b_57333 = c[1]; Value t124784 = c[2]; if (t124784.undef()) t124784 = Value(1.0); Value side7_57334 = t124784; 
Value out10_57335 = Value(array());
{ Value n3_57336 = ({ const Value t124786[] = {Value((num(a2_57332) / G.STEP5_1341))}; call(G.floor4_1344, undefined, t124786, uint32_t(1)); });
for (; less(Value(({ Value t124787 = n3_57336; (num(t124787) * G.STEP5_1341); })), b_57333, 0); (n3_57336 = Value((num(n3_57336) + 1.0)))) {
{
Value k_57337 = ({ const Value t124788 = self; ({ const Value t124789[] = {Value((({ Value t124790 = n3_57336; (num(t124790) * G.STEP5_1341); }) + 1.0)), side7_57334}; invoke(t124788, NM(91), SITE(85175), t124789, uint32_t(2)); }); }); Value q2_57338 = ({ const Value t124791 = out10_57335; ({ const Value t124792[] = {Value((-1.0))}; invoke(t124791, NM(53), SITE(85176), t124792, uint32_t(1)); }); });
if (truthy(({ const Value t124794 = q2_57338; !truthy(t124794) ? t124794 : Value(({ Value t124793 = get(get(q2_57338, NM(135), SITE(85177)), NM(193), SITE(85178)); equal(t124793, get(k_57337, NM(193), SITE(85179))); })); }))) {
(void)({ const Value t124798 = ({ const Value t124795[] = {b_57333, Value(({ double t124797 = ({ Value t124796 = n3_57336; (num(t124796) * G.STEP5_1341); }); (t124797 + G.STEP5_1341); }))}; call(G.min9_1346, undefined, t124795, uint32_t(2)); }); set(q2_57338, NM(96), t124798, SITE(85180)); t124798; });
} else {
(void)({ const Value t124799 = out10_57335; ({ const Value t124800[] = {made(SHAPE(1508), {({ const Value t124801[] = {a2_57332, Value(({ Value t124802 = n3_57336; (num(t124802) * G.STEP5_1341); }))}; call(G.max9_1347, undefined, t124801, uint32_t(2)); }), ({ const Value t124803[] = {b_57333, Value(({ double t124805 = ({ Value t124804 = n3_57336; (num(t124804) * G.STEP5_1341); }); (t124805 + G.STEP5_1341); }))}; call(G.min9_1346, undefined, t124803, uint32_t(2)); }), k_57337})}; invoke(t124799, NM(2), SITE(85181), t124800, uint32_t(1)); }); });
}
}
} }
return out10_57335;
}
// ageOf 46679
Value w9194(const Call& c) { Globals& G = *now_; (void)c;     Value w_57719 = c[0]; 
Value a2_57720 = ({ const Value t125526 = G.own4_1364; ({ const Value t125527[] = {w_57719}; invoke(t125526, NM(176), SITE(85452), t125527, uint32_t(1)); }); });
if (!truthy(a2_57720)) {
(void)({ const Value t125528 = G.own4_1364; ({ const Value t125529[] = {w_57719, (a2_57720 = ({ const Value t125530[] = {w_57719}; construct(G.Age_1363, t125530, uint32_t(1)); }))}; invoke(t125528, NM(179), SITE(85453), t125529, uint32_t(2)); }); });
}
return a2_57720;
}
// creeper 51321
Value w9525(const Call& c) { (void)c;     Value p_60182 = c[0]; 
for (Walk t130967(listed({Value(0.1), Value(0.5), Value(0.92)})); t130967.next();) { Value a2_60183 = t130967.now();
(void)({ const Value t130968 = p_60182; ({ const Value t130969[] = {a2_60183, Value(0.028), Value(0.028), TX(210)}; invoke(t130968, NM(112), SITE(89523), t130969, uint32_t(4)); }); });
}
(void)({ const Value t130970 = p_60182; ({ const Value t130971[] = {Value(0.0), Value(0.055), Value(1.02), Value(0.035), TX(6994), Value(1.0), Value(0.015)}; invoke(t130970, NM(126), SITE(89524), t130971, uint32_t(7)); }); });
(void)({ const Value t130972 = p_60182; ({ const Value t130973[] = {Value(0.02), Value(0.09), Value(0.22), Value(0.045), TX(4121), Value(1.0), Value(0.02)}; invoke(t130972, NM(126), SITE(89525), t130973, uint32_t(7)); }); });
return undefined;
}
// silencer 51466
Value w9532(const Call& c) { Globals& G = *now_; (void)c;     Value p_60207 = c[0]; Value t131040 = c[1]; if (t131040.undef()) t131040 = Value(object()); Value s2_60208 = t131040; 
Value C5_60209 = (truthy(get(s2_60208, NM(1273), SITE(89557))) ? TX(1661) : TX(3822));
(void)({ const Value t131041 = p_60207; ({ const Value t131042[] = {listed({listed({Value(0.3), Value(0.1)}), listed({Value(0.75), Value(0.12)}), listed({Value(1.05), Value(0.1)})}), (truthy(get(s2_60208, NM(1273), SITE(89558))) ? TX(4307) : G.RUST_1498), Value(0.05)}; invoke(t131041, NM(255), SITE(89559), t131042, uint32_t(3)); }); });
(void)({ const Value t131043 = p_60207; ({ const Value t131044[] = {Value((-0.28)), Value(0.02), Value(0.58), Value(0.17), ({ const Value t131045 = p_60207; ({ const Value t131046[] = {Value(0.0), Value(0.02), Value(0.0), Value(0.19), listed({Value(0.0), TX(7004)}), listed({Value(0.6), C5_60209}), listed({Value(1.0), (truthy(get(s2_60208, NM(1273), SITE(89560))) ? TX(7005) : TX(7006))})}; invoke(t131045, NM(236), SITE(89561), t131046, uint32_t(7)); }); }), Value(1.0), Value(0.06)}; invoke(t131043, NM(126), SITE(89562), t131044, uint32_t(7)); }); });
(void)({ const Value t131047 = p_60207; ({ const Value t131048[] = {listed({listed({Value((-0.28)), Value(0.1)}), listed({Value((-0.42)), Value(0.1)})}), C5_60209, Value(0.055)}; invoke(t131047, NM(255), SITE(89563), t131048, uint32_t(3)); }); });
if (!truthy(get(s2_60208, NM(1273), SITE(89564)))) {
{
(void)({ const Value t131049 = p_60207; ({ const Value t131050[] = {Value((-0.08)), Value(0.1), Value(0.035), TX(7007), Value(0.0)}; invoke(t131049, NM(112), SITE(89565), t131050, uint32_t(5)); }); });
(void)({ const Value t131051 = p_60207; ({ const Value t131052[] = {Value(0.12), Value(0.06), Value(0.016), TX(7007), Value(0.0)}; invoke(t131051, NM(112), SITE(89566), t131052, uint32_t(5)); }); });
}
}
return undefined;
}
// bottles 51543
Value w9541(const Call& c) { Globals& G = *now_; (void)c;     Value p_60240 = c[0]; 
(void)({ const Value t131167 = p_60240; ({ const Value t131168[] = {Value(0.0), Value(0.32), Value(0.45)}; invoke(t131167, NM(315), SITE(89622), t131168, uint32_t(3)); }); });
for (Walk t131169(listed({listed({Value((-0.13)), Value(1.3), TX(1630)}), listed({Value(0.12), Value(1.12), TX(3823)})})); t131169.next();) { const Value t131170 = listOf(t131169.now()); Value a2_60241 = element(t131170, 0.0); Value h4_60242 = element(t131170, 1.0); Value c2_60243 = element(t131170, 2.0);
{
(void)({ const Value t131171 = p_60240; ({ const Value t131172[] = {Value((num(a2_60241) - 0.105)), Value(0.1), Value(0.21), Value((num(h4_60242) - 0.25)), ({ const Value t131173 = p_60240; ({ const Value t131174[] = {Value((num(a2_60241) - 0.1)), Value(0.0), add(a2_60241, Value(0.1)), Value(0.0), listed({Value(0.0), TX(7014)}), listed({Value(0.35), c2_60243}), listed({Value(1.0), TX(7015)})}; invoke(t131173, NM(236), SITE(89623), t131174, uint32_t(7)); }); }), Value(1.0), Value(0.06)}; invoke(t131171, NM(126), SITE(89624), t131172, uint32_t(7)); }); });
(void)({ const Value t131175 = p_60240; ({ const Value t131176[] = {Value((num(a2_60241) - 0.03)), Value((num(h4_60242) - 0.15)), Value(0.06), Value(0.1), TX(3838)}; invoke(t131175, NM(126), SITE(89625), t131176, uint32_t(5)); }); });
(void)({ const Value t131177 = p_60240; ({ const Value t131178[] = {add(a2_60241, Value(0.05)), Value((num(h4_60242) - 0.08)), Value(0.035), TX(335)}; invoke(t131177, NM(112), SITE(89626), t131178, uint32_t(4)); }); });
}
}
(void)({ const Value t131179 = p_60240; ({ const Value t131180[] = {listed({listed({Value((-0.27)), Value(0.08)}), listed({Value(0.27), Value(0.08)})}), TX(5572), Value(0.04)}; invoke(t131179, NM(255), SITE(89627), t131180, uint32_t(3)); }); });
(void)({ const Value t131181 = p_60240; ({ const Value t131182[] = {Value(0.24), Value(0.1), Value(0.1), TX(210)}; invoke(t131181, NM(112), SITE(89628), t131182, uint32_t(4)); }); });
(void)({ const Value t131183 = p_60240; ({ const Value t131184[] = {listed({listed({Value((-0.26)), Value(0.75)}), listed({Value(0.26), Value(0.75)})}), TX(1631), Value(0.02)}; invoke(t131183, NM(183), SITE(89629), t131184, uint32_t(3)); }); });
(void)({ const Value t131185 = p_60240; ({ const Value t131186[] = {TX(7016), Value(0.0), G.RED6_1503, Value(0.018)}; invoke(t131185, NM(217), SITE(89630), t131186, uint32_t(4)); }); });
(void)({ const Value t131187 = p_60240; ({ const Value t131188[] = {TX(7017), Value(0.0), TX(3975), Value(0.018)}; invoke(t131187, NM(217), SITE(89631), t131188, uint32_t(4)); }); });
return undefined;
}
// S6 53934
Value w9711(const Call& c) { (void)c;     Value u_60905 = c[0]; 
return Value(({ double t132633 = (num(u_60905) * num(u_60905)); (t132633 * (3.0 - (2.0 * num(u_60905)))); }));
}
// lean 54458
Value w9742(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value b_61008 = c[0]; Value z_61009 = c[1]; Value side7_61010 = c[2]; 
double k_61011 = ((num(({ const Value t132924[] = {Value(double(i32(num(get(b_61008, NM(77), SITE(90707)))) | i32(0.0))), Value(3.0)}; call(G.hash_226, undefined, t132924, uint32_t(2)); })) - 0.5) * 0.9);
return Value((truthy(side7_61010) ? ({ double t132925 = ((-num(side7_61010)) * k_61011); (t132925 * num((less(z_61009, Value(53.0), 0) ? Value(((Jmax(0.0, (num(z_61009) - 30.0)) * 53.0) / 23.0)) : z_61009))); }) : (less(z_61009, Value((G.FAR5_1699 + 2.0)), 1) ? (num(z_61009) * k_61011) : 0.0)));
}
// crown 54674
Value w9763(const Call& c) { Globals& G = *now_; (void)c;     Value s2_61164 = c[0]; Value w_61165 = c[1]; Value lo_61166 = c[2]; 
Value l_61167 = listed({listed({Value((-0.034)), Value(0.0)}), listed({Value((-0.022)), Value(0.04)}), listed({Value((-0.02)), add(lo_61166, Value(0.08))})}); Value cy_61168 = add(lo_61166, Value(((1.0 - num(lo_61166)) * 0.46))); double ry_61169 = ((1.0 - num(lo_61166)) * 0.54); double nb_61170 = (6.0 + Jmod(num(s2_61164), 3.0)); Value B12_61171 = Value(array());
{ double i_61172 = 0.0;
for (; (i_61172 < nb_61170); (i_61172 = (i_61172 + 1.0))) {
{
double a2_61173 = (({ double t133271 = G.TAU33_1691; (t133271 * ({ double t133270 = i_61172; (t133270 + (0.6 * num(({ const Value t133269[] = {s2_61164, Value(i_61172)}; call(G.hash_226, undefined, t133269, uint32_t(2)); })))); })); }) / nb_61170); double d_61174 = (0.42 + (0.16 * num(({ const Value t133272[] = {s2_61164, Value(i_61172), Value(2.0)}; call(G.hash_226, undefined, t133272, uint32_t(3)); }))));
(void)({ const Value t133273 = B12_61171; ({ const Value t133274[] = {listed({Value((std::cos(a2_61173) * d_61174)), Value(((std::sin(a2_61173) * d_61174) * 0.95)), Value((0.4 + (0.16 * num(({ const Value t133275[] = {s2_61164, Value(i_61172), Value(3.0)}; call(G.hash_226, undefined, t133275, uint32_t(3)); })))))})}; invoke(t133273, NM(2), SITE(90982), t133274, uint32_t(1)); }); });
}
} }
{ double i_61175 = 0.0;
for (; (i_61175 <= 30.0); (i_61175 = (i_61175 + 1.0))) {
{
double a2_61176 = ((((-M_PI) / 2.0) - 0.16) - (({ double t133277 = (G.TAU33_1691 - 0.32); (t133277 * i_61175); }) / 30.0)); double u_61177 = std::cos(a2_61176); double v_61178 = std::sin(a2_61176);
double r_61179 = 0.5;
for (Walk t133278(B12_61171); t133278.next();) { const Value t133279 = listOf(t133278.now()); Value x_61180 = element(t133279, 0.0); Value y_61181 = element(t133279, 1.0); Value q2_61182 = element(t133279, 2.0);
{
double p_61183 = ({ double t133280 = (num(x_61180) * u_61177); (t133280 + (num(y_61181) * v_61178)); }); double e_61184 = ({ double t133282 = (num(q2_61182) * num(q2_61182)); (t133282 - (({ double t133281 = (num(x_61180) * num(x_61180)); (t133281 + (num(y_61181) * num(y_61181))); }) - (p_61183 * p_61183))); });
if ((e_61184 > 0.0)) {
(void)(r_61179 = Jmax(r_61179, (p_61183 + std::sqrt(e_61184))));
}
}
}
(void)({ const Value t133283 = l_61167; ({ const Value t133284[] = {listed({Value((({ double t133285 = (u_61177 * num(w_61165)); (t133285 * r_61179); }) * 1.05)), add(cy_61168, Value((((v_61178 * ry_61169) * r_61179) * ((v_61178 < 0.0) ? 0.86 : 1.0))))})}; invoke(t133283, NM(2), SITE(90983), t133284, uint32_t(1)); }); });
}
} }
(void)({ const Value t133286 = l_61167; ({ const Value t133287[] = {listed({Value(0.02), add(lo_61166, Value(0.08))}), listed({Value(0.022), Value(0.04)}), listed({Value(0.034), Value(0.0)})}; invoke(t133286, NM(2), SITE(90984), t133287, uint32_t(3)); }); });
(void)({ const Value t133288 = listed({listed({Value((-0.034)), Value(0.0)}), listed({Value((-0.022)), Value(0.04)}), listed({Value((-0.02)), add(lo_61166, Value(0.05))}), listed({Value(0.02), add(lo_61166, Value(0.05))}), listed({Value(0.022), Value(0.04)}), listed({Value(0.034), Value(0.0)})}); set(l_61167, NM(209), t133288, SITE(90985)); t133288; });
return l_61167;
}
// turning 54821
Value w9782(const Call& c) { (void)c;     Value l_61294 = c[0]; 
return ({ const Value t133420 = l_61294; ({ const Value t133421[] = {Value(function(w9783, "", 3, {l_61294}, 2)), Value(0.0)}; invoke(t133420, NM(498), SITE(91032), t133421, uint32_t(2)); }); });
}
// function 59584
Value w9832(const Call& c) { (void)c;   const double l_61609 = num(c.fn->held_()[0]);  Value __61614 = c[0]; Value e_61615 = c[1]; 
return listed({listed({Value(((-l_61609) + (num(e_61615) * 4.0))), Value(3.6)}), listed({Value(((-l_61609) + (num(e_61615) * 4.0))), Value(5.4)})});
}
// glacier 60542
Value w9935(const Call& c) { Globals& G = *now_; (void)c;     Value X_62235 = c[0]; Value z_62236 = c[1]; Value base10_62237 = c[2]; Value k_62238 = c[3]; Value sd_62239 = c[4]; 
double off3_62240 = Jmax(0.0, (num(z_62236) - 36.0)); Value R3_62241 = ({ const Value t135908[] = {sd_62239, add(Value(1430.0), k_62238), Value((num(X_62235) / ((num(z_62236) * 0.8) + 260.0)))}; call(G.noise_227, undefined, t135908, uint32_t(3)); }); Value q2_62242 = ({ const Value t135909[] = {sd_62239, add(Value(1440.0), k_62238), Value((num(X_62235) / ((num(z_62236) * 0.12) + 40.0)))}; call(G.noise_227, undefined, t135909, uint32_t(3)); });
if (less(z_62236, Value(620.0), 0)) {
return Value(({ Value t135912 = ({ Value t135910 = add(base10_62237, Value((off3_62240 * (0.02 + (0.05 * num(R3_62241)))))); add(t135910, Value(((1.0 + (off3_62240 * 0.012)) * num(q2_62242)))); }); (num(t135912) - (2.0 * num(({ const Value t135911[] = {Value(off3_62240), Value(0.0), Value(30.0)}; call(G.ease_225, undefined, t135911, uint32_t(3)); })))); }));
}
return ({ Value t135913 = add(base10_62237, Value((less(z_62236, Value(1200.0), 0) ? (40.0 + (46.0 * num(R3_62241))) : (96.0 + (84.0 * num(R3_62241)))))); add(t135913, Value((9.0 * num(q2_62242)))); });
}
// summer 60879
Value w9980(const Call& c) { Globals& G = *now_; (void)c;     Value e_62432 = c[0]; 
return ({ const bool t136283 = (less(get(e_62432, NM(333), SITE(92764)), Value(135.0), 1) && less(get(e_62432, NM(333), SITE(92765)), Value(265.0), 0)); !t136283 ? Value(t136283) : ({ const Value t136282[] = {e_62432}; call(G.day2_1841, undefined, t136282, uint32_t(1)); }); });
}
// icerink 61549
Value w10050(const Call& c) { Globals& G = *now_; (void)c;     Value K_62724 = c[0]; Value q2_62725 = c[1]; Value T4_62726 = c[2]; 
if (!truthy(({ const Value t136838[] = {K_62724}; call(G.snowy3_1858, undefined, t136838, uint32_t(1)); }))) {
return undefined;
}
Value P14_62727 = f126(K_62724, T4_62726, undefined); const Value t136839 = K_62724; needObject(t136839); Value c2_62728 = get(t136839, NM(128), SITE(93124)); Value css12_62729 = get(t136839, NM(233), SITE(93125));
(void)({ const Value t136840 = P14_62727; ({ const Value t136841[] = {Value((-11.0)), Value((-0.08)), Value(22.0), Value(0.3), ({ const Value t136842[] = {({ const Value t136843 = K_62724; ({ const Value t136844[] = {get(get(K_62724, NM(171), SITE(93126)), NM(274), SITE(93127)), listed({Value(214.0), Value(230.0), Value(240.0)}), Value((0.3 + (0.5 * num(get(get(K_62724, NM(171), SITE(93128)), NM(263), SITE(93129))))))}; invoke(t136843, NM(234), SITE(93130), t136844, uint32_t(3)); }); })}; call(css12_62729, undefined, t136842, uint32_t(1)); })}; invoke(t136840, NM(82), SITE(93131), t136841, uint32_t(5)); }); });
(void)({ const Value t136845 = P14_62727; ({ const Value t136846[] = {listed({listed({listed({Value((-11.0)), Value(0.2)}), listed({Value((-11.0)), Value(1.0)}), listed({Value(11.0), Value(1.0)}), listed({Value(11.0), Value(0.2)})})}), listed({Value(150.0), Value(90.0), Value(70.0)}), Value(1.2)}; invoke(t136845, NM(246), SITE(93132), t136846, uint32_t(3)); }); });
{ double e_62730 = 0.0;
for (; (e_62730 < 6.0); (e_62730 = (e_62730 + 1.0))) {
{
Value g_62731 = ({ const Value t136848[] = {K_62724, Value(9.4), add(Value(2.2), ({ const Value t136849 = T4_62726; ({ const Value t136850[] = {Value(e_62730)}; invoke(t136849, NM(126), SITE(93133), t136850, uint32_t(1)); }); })), Value((num(({ const Value t136851 = T4_62726; ({ const Value t136852[] = {Value((e_62730 + 9.0))}; invoke(t136851, NM(126), SITE(93134), t136852, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_401, undefined, t136848, uint32_t(4)); });
(void)({ const Value t136853 = K_62724; ({ const Value t136854[] = {({ Value t136855 = get(q2_62725, NM(77), SITE(93135)); add(t136855, get(g_62731, NM(7), SITE(93136))); }), get(q2_62725, NM(108), SITE(93137)), ({ Obj* t136856 = object(6); copyInto(t136856, ({ const Value t136857 = K_62724; ({ const Value t136858[] = {({ Value t136859 = get(q2_62725, NM(110), SITE(93138)); add(t136859, Value(e_62730)); })}; invoke(t136857, NM(353), SITE(93139), t136858, uint32_t(1)); }); })); t136856->put(NM(111), Value((std::sin(({ double t136860 = (num(get(K_62724, NM(123), SITE(93140))) * 2.0); (t136860 + e_62730); })) * 0.8))); t136856->put(NM(114), get(g_62731, NM(114), SITE(93141))); t136856->put(NM(143), Value(3.0)); t136856->put(NM(144), ({ Value t136861 = listed({TX(6587), TX(7363), TX(6627)}); element(t136861, Jmod(e_62730, 3.0)); })); t136856->put(NM(135), Value(((Jmod(e_62730, 3.0) == 2.0) ? 0.66 : 1.0))); Value{t136856}; })}; invoke(t136853, NM(125), SITE(93142), t136854, uint32_t(3)); }); });
}
} }
{ double e_62732 = 0.0;
for (; (e_62732 <= 22.0); (e_62732 = (e_62732 + 1.0))) {
(void)({ const Value t136863 = P14_62727; ({ const Value t136864[] = {Value(((-11.0) + e_62732)), Value((3.6 - (0.4 * Jpow(std::sin((((e_62732 / 22.0) * M_PI) * 4.0)), 2.0)))), Value(1.8), (truthy(Jmod(e_62732, 3.0)) ? listed({Value(255.0), Value(214.0), Value(130.0)}) : listed({Value(255.0), Value(150.0), Value(110.0)})), Value(0.95), Value(0.5)}; invoke(t136863, NM(257), SITE(93143), t136864, uint32_t(6)); }); });
} }
(void)({ c2_62728; undefined; });
return undefined;
}
// function 61811
Value w10073(const Call& c) { (void)c;     Value e_62803 = c[0]; 
return Value(less(get(get(e_62803, NM(120), SITE(93223)), NM(40), SITE(93224)), Value(1700.0), 0));
}
// shown 62672
Value w10142(const Call& c) { (void)c;     Value K_63083 = c[0]; Value a2_63084 = c[1]; Value draw4_63085 = c[2]; 
if (less(a2_63084, Value(0.015), 0)) {
return undefined;
}
Value was_63086 = get(get(K_63083, NM(128), SITE(93484)), NM(45), SITE(93485));
(void)({ Value t137516 = get(K_63083, NM(128), SITE(93486)); ({ const double t137515 = (num(was_63086) * num(a2_63084)); set(t137516, NM(45), Value(t137515), SITE(93487)); t137515; }); });
(void)call(draw4_63085, undefined, nullptr, uint32_t(0));
(void)({ const Value t137517 = was_63086; set(get(K_63083, NM(128), SITE(93488)), NM(45), t137517, SITE(93489)); t137517; });
return undefined;
}
// function 63131
Value w10172(const Call& c) { (void)c;   const Value c2_63335 = c.fn->held_()[0]; const Value P14_63338 = c.fn->held_()[1];  Value p_63344 = c[0]; Value e_63345 = c[1]; 
return ({ const Value t138577 = c2_63335; const Value t138578 = element(t138577, (truthy(e_63345) ? TX(102) : TX(103))); ({ const Value t138579[] = {({ const Value t138580 = P14_63338; ({ const Value t138581[] = {element(p_63344, 0.0)}; invoke(t138580, NM(83), SITE(94124), t138581, uint32_t(1)); }); }), ({ const Value t138582 = P14_63338; ({ const Value t138583[] = {element(p_63344, 1.0)}; invoke(t138582, NM(241), SITE(94125), t138583, uint32_t(1)); }); })}; call(t138578, t138577, t138579, uint32_t(2)); }); });
}
// function 63409
Value w10215(const Call& c) { (void)c;   const Value K_63557 = c.fn->held_()[0]; const Value q2_63558 = c.fn->held_()[1]; const double go4_63563 = num(c.fn->held_()[2]); const double dir_63564 = num(c.fn->held_()[3]);   
return ({ const Value t139212 = K_63557; ({ const Value t139213[] = {TX(513), Value((num(add(get(q2_63558, NM(77), SITE(94598)), Value(go4_63563))) - 17.0)), get(q2_63558, NM(108), SITE(94599)), made(SHAPE(399), {Value(dir_63564), Value((go4_63563 / 0.3)), ({ Value t139214 = listed({TX(7481), TX(7482), TX(7483)}); element(t139214, Jmod(num(get(q2_63558, NM(110), SITE(94600))), 3.0)); }), Value((num(get(K_63557, NM(123), SITE(94601))) * 5.0))})}; invoke(t139212, NM(946), SITE(94602), t139213, uint32_t(4)); }); });
}
// function 63781
Value w10241(const Call& c) { (void)c;     const Value t139691 = listOf(c[0]); Value k_63732 = element(t139691, 0.0); Value g_63733 = element(t139691, 1.0); 
return listed({k_63732, Value(function(w10242, "", 3, {g_63733}, 2))});
}
// Y 63803
Value w10248(const Call& c) { (void)c;   const Value P14_63741 = c.fn->held_()[0];  Value b_63751 = c[0]; 
return ({ const Value t139756 = P14_63741; ({ const Value t139757[] = {add(b_63751, Value(0.2))}; invoke(t139756, NM(241), SITE(94963), t139757, uint32_t(1)); }); });
}
// badlands 63873
Value w10264(const Call& c) { Globals& G = *now_; (void)c;     Value X_63828 = c[0]; Value z_63829 = c[1]; Value base10_63830 = c[2]; Value k_63831 = c[3]; Value sd_63832 = c[4]; 
double off3_63833 = Jmax(0.0, (num(z_63829) - 36.0)); double R3_63834 = (0.5 + (0.5 * num(({ const Value t139887[] = {sd_63832, add(Value(1430.0), k_63831), Value((num(X_63828) / ((num(z_63829) * 0.9) + 300.0)))}; call(G.noise_227, undefined, t139887, uint32_t(3)); }))));
if (less(z_63829, Value(60.0), 0)) {
return base10_63830;
}
if (less(z_63829, Value(5000.0), 1)) {
return ({ const Value t139889 = ({ const Value t139888[] = {Value(300.0), Value(900.0), Value(9000.0)}; call(G.range2_1949, undefined, t139888, uint32_t(3)); }); ({ const Value t139890[] = {X_63828, z_63829, base10_63830, k_63831, sd_63832}; call(t139889, undefined, t139890, uint32_t(5)); }); });
}
Value on13_63835 = ({ const Value t139891[] = {({ const Value t139892[] = {sd_63832, Value((1435.0 + (less(z_63829, Value(1200.0), 1) ? 1.0 : 0.0))), Value((num(X_63828) / (900.0 + (num(z_63829) * 0.4))))}; call(G.noise_227, undefined, t139892, uint32_t(3)); }), Value((-0.34)), Value(0.1)}; call(G.ease_225, undefined, t139891, uint32_t(3)); }); double w_63836 = (less(z_63829, Value(120.0), 0) ? 26.0 : ((num(z_63829) * 0.16) + 22.0)); double h4_63837 = (less(z_63829, Value(120.0), 0) ? 3.0 : (less(z_63829, Value(200.0), 0) ? 8.0 : (less(z_63829, Value(300.0), 0) ? 19.0 : (less(z_63829, Value(600.0), 0) ? 36.0 : (less(z_63829, Value(1200.0), 0) ? 62.0 : (less(z_63829, Value(2400.0), 0) ? 96.0 : 140.0))))));
return ({ Value t139895 = add(base10_63830, Value((off3_63833 * 0.004))); add(t139895, Value((({ double t139894 = ((h4_63837 * 0.1) + (h4_63837 * num(({ const Value t139893[] = {sd_63832, Value((1770.0 + (num(k_63831) * 3.0))), X_63828, Value(w_63836)}; call(G.cone3_1948, undefined, t139893, uint32_t(4)); })))); (t139894 * (0.12 + (0.88 * num(on13_63835)))); }) * (0.6 + (0.5 * R3_63834))))); });
}
// cells2 64526
Value w10313(const Call& c) { Globals& G = *now_; (void)c;     Value K_64032 = c[0]; Value type_64033 = c[1]; Value z_64034 = c[2]; Value G16_64035 = c[3]; Value key7_64036 = c[4]; Value f3_64037 = c[5]; 
double m3_64038 = ({ Value t140178 = get(K_64032, NM(181), SITE(95160)); (num(t140178) / num(add(z_64034, get(K_64032, NM(285), SITE(95161))))); }); Value sd_64039 = get(get(K_64032, NM(119), SITE(95162)), NM(106), SITE(95163)); Value xl_64040 = ({ const Value t140179 = K_64032; ({ const Value t140180[] = {get(K_64032, NM(77), SITE(95164)), z_64034}; invoke(t140179, NM(296), SITE(95165), t140180, uint32_t(2)); }); }); double a2_64041 = (std::floor((({ Value t140181 = get(K_64032, NM(77), SITE(95166)); (num(t140181) - ((num(xl_64040) - num(get(get(K_64032, NM(82), SITE(95167)), NM(7), SITE(95168)))) / m3_64038)); }) / num(G16_64035))) - 1.0); double b_64042 = std::ceil((num(({ Value t140182 = get(K_64032, NM(77), SITE(95169)); add(t140182, Value(((num(get(K_64032, NM(300), SITE(95170))) - num(xl_64040)) / m3_64038))); })) / num(G16_64035))); Value ink_64043 = ({ const Value t140183 = K_64032; ({ const Value t140184[] = {get(K_64032, NM(48), SITE(95171)), Value(0.75)}; invoke(t140183, NM(233), SITE(95172), t140184, uint32_t(2)); }); });
{ Box* i_64044 = box(Value(a2_64041));
for (bool t140185 = false;; t140185 = true) { if (t140185) { i_64044 = box(i_64044->v); (i_64044->v = Value((num(i_64044->v) + 1.0)));
 } if (!less(i_64044->v, Value(b_64042), 2)) break;
{
double X_64045 = (num(i_64044->v) * num(G16_64035)); Value t_64046 = ({ const Value t140186[] = {K_64032, Value(X_64045), add(Value(X_64045), G16_64035)}; call(G.homeAt_310, undefined, t140186, uint32_t(3)); });
if (truthy(({ const bool t140192 = ((!truthy(t_64046) || !equal(({ const Value t140187[] = {K_64032, t_64046}; call(G.typeOf_1986, undefined, t140187, uint32_t(2)); }), type_64033)) || !truthy(({ const Value t140188 = K_64032; ({ const Value t140189[] = {Value((X_64045 + (num(G16_64035) / 2.0))), Value(((num(G16_64035) / 2.0) + 18.0))}; invoke(t140188, NM(305), SITE(95173), t140189, uint32_t(2)); }); }))); t140192 ? Value(t140192) : ({ const Value t140190 = get(K_64032, NM(197), SITE(95174)); ({ const Value t140191[] = {Value(function(w10314, "", 1, {Value(X_64045), G16_64035}, 2))}; invoke(t140190, NM(55), SITE(95175), t140191, uint32_t(1)); }); }); }))) {
continue;
}
Value r_64047 = Value(function(w10315, "r", 1, {sd_64039, key7_64036, Value(reinterpret_cast<uint64_t>(i_64044), 0)}, 2)); Value x_64048 = ({ const Value t140193 = K_64032; ({ const Value t140194[] = {Value(X_64045), z_64034}; invoke(t140193, NM(296), SITE(95176), t140194, uint32_t(2)); }); }); Value y_64049 = add(({ const Value t140195 = K_64032; ({ const Value t140196[] = {({ const Value t140197 = get(K_64032, NM(119), SITE(95177)); ({ const Value t140198[] = {Value((X_64045 + (num(G16_64035) / 2.0)))}; invoke(t140197, NM(40), SITE(95178), t140198, uint32_t(1)); }); }), z_64034}; invoke(t140195, NM(297), SITE(95179), t140196, uint32_t(2)); }); }), Value(2.0));
Value on13_64050 = ({ const Value t140199[] = {K_64032, i_64044->v}; call(G.flick_1896, undefined, t140199, uint32_t(2)); });
(void)({ const Value t140200 = K_64032; ({ const Value t140201[] = {glue({type_64033, on13_64050, TX(115), i_64044->v}), x_64048, y_64049, Value(m3_64038), listed({Value((-4.0)), Value(26.0), add(G16_64035, Value(5.0)), Value(2.5)}), Value(function(w10316, "", 2, {f3_64037, r_64047, Value(reinterpret_cast<uint64_t>(i_64044), 0), Value(X_64045), on13_64050}, 2)), Value(function(w10317, "", 1, {x_64048, y_64049, Value(m3_64038), ink_64043, r_64047}, 2))}; invoke(t140200, NM(638), SITE(95180), t140201, uint32_t(7)); }); });
}
} }
return undefined;
}
// boneyard 66717
Value w10478(const Call& c) { Globals& G = *now_; (void)c;     Value K_64854 = c[0]; Value i_64855 = c[1]; Value T4_64856 = c[2]; 
Value P14_64857 = ({ const Value t142207[] = {K_64854, T4_64856, made(SHAPE(1274), {({ const Value t142208 = K_64854; ({ const Value t142209[] = {Value(0.9), get(T4_64856, NM(235), SITE(96399))}; invoke(t142208, NM(30), SITE(96400), t142209, uint32_t(2)); }); }), Value((less(({ const Value t142210 = T4_64856; ({ const Value t142211[] = {Value(1.0)}; invoke(t142210, NM(126), SITE(96401), t142211, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_2042, undefined, t142207, uint32_t(3)); }); Value C5_64858 = listed({listed({Value(176.0), Value(60.0), Value(50.0)}), listed({Value(40.0), Value(84.0), Value(140.0)}), listed({Value(220.0), Value(160.0), Value(50.0)}), listed({Value(70.0), Value(130.0), Value(100.0)}), listed({Value(120.0), Value(70.0), Value(130.0)}), listed({Value(200.0), Value(110.0), Value(60.0)}), listed({Value(60.0), Value(66.0), Value(76.0)})});
{ double q2_64859 = 2.0;
for (; (q2_64859 >= 0.0); (q2_64859 = (q2_64859 - 1.0))) {
{ double e_64860 = 0.0;
for (; (e_64860 < 4.0); (e_64860 = (e_64860 + 1.0))) {
{
Value s2_64861 = ({ Value t142215 = ({ Value t142214 = get(i_64855, NM(106), SITE(96402)); add(t142214, Value((e_64860 * 3.0))); }); add(t142215, Value((q2_64859 * 7.0))); }); Value len2_64862 = ({ Value t142216 = listed({Value(38.0), Value(44.0), Value(56.0), Value(40.0)}); element(t142216, double(i32(double(i32(num(s2_64861)) >> (u32(1.0) & 31))) & i32(3.0))); });
(void)({ const Value t142217[] = {P14_64857, Value(({ double t142220 = ({ double t142218 = ((-118.0) + (e_64860 * 58.0)); (t142218 + (q2_64859 * 15.0)); }); (t142220 + (8.0 * num(({ const Value t142219[] = {s2_64861, Value(1.0)}; call(G.hash_226, undefined, t142219, uint32_t(2)); })))); })), Value(((q2_64859 * 5.4) - 1.0)), len2_64862, element(C5_64858, Jmod(num(s2_64861), 7.0)), s2_64861, made(SHAPE(1650), {Value(true)})}; call(G.liner_2056, undefined, t142217, uint32_t(7)); });
}
} }
} }
(void)({ const Value t142221[] = {K_64854, i_64855, Value((num(get(i_64855, NM(108), SITE(96403))) - 1.0)), listed({listed({Value((-24.0)), TX(1284), TX(6625)})})}; call(G.cars2_2049, undefined, t142221, uint32_t(4)); });
return undefined;
}
// rockOf 67256
Value w10545(const Call& c) { Globals& G = *now_; (void)c;     Value P14_65240 = c[0]; Value a2_65241 = c[1]; Value b_65242 = c[2]; Value w_65243 = c[3]; Value h4_65244 = c[4]; Value s2_65245 = c[5]; Value t143204 = c[6]; if (t143204.undef()) t143204 = listed({Value(206.0), Value(172.0), Value(140.0)}); Value q2_65246 = t143204; 
Value l_65247 = Value(array());
{ double e_65248 = 0.0;
for (; (e_65248 < 26.0); (e_65248 = (e_65248 + 1.0))) {
{
double t_65249 = ({ double t143206 = (e_65248 / 26.0); (t143206 * G.TAU7_392); }); double u_65250 = std::cos(t_65249); double v_65251 = std::sin(t_65249); double k_65252 = (({ double t143208 = ({ double t143207 = (0.97 + (0.05 * std::sin(num(add(Value((2.0 * t_65249)), s2_65245))))); (t143207 + (0.04 * std::sin(((3.0 * t_65249) + (num(s2_65245) * 1.7))))); }); (t143208 + (0.02 * std::sin(((5.0 * t_65249) + (num(s2_65245) * 0.7))))); }) / Jpow((Jpow(std::fabs(u_65250), 1.4) + Jpow(std::fabs(v_65251), 1.4)), 0.55));
(void)({ const Value t143209 = l_65247; ({ const Value t143210[] = {listed({add(a2_65241, Value((((u_65250 * num(w_65243)) / 2.0) * k_65252))), Value(({ Value t143212 = add(b_65242, Value((num(h4_65244) * 0.08))); Jmax(num(t143212), num(({ Value t143211 = add(b_65242, Value((num(h4_65244) / 2.0))); add(t143211, Value((((v_65251 * num(h4_65244)) / 2.0) * k_65252))); }))); }))})}; invoke(t143209, NM(2), SITE(97003), t143210, uint32_t(1)); }); });
}
} }
(void)({ const Value t143213 = P14_65240; ({ const Value t143214[] = {l_65247, q2_65246}; invoke(t143213, NM(245), SITE(97004), t143214, uint32_t(2)); }); });
(void)({ const Value t143215 = get(P14_65240, NM(128), SITE(97005)); invoke(t143215, NM(31), SITE(97006), nullptr, uint32_t(0)); });
(void)({ const Value t143216 = P14_65240; ({ const Value t143217[] = {l_65247}; invoke(t143216, NM(244), SITE(97007), t143217, uint32_t(1)); }); });
(void)({ const Value t143218 = get(P14_65240, NM(128), SITE(97008)); invoke(t143218, NM(290), SITE(97009), nullptr, uint32_t(0)); });
(void)({ const Value t143219 = P14_65240; ({ const Value t143220[] = {listed({listed({add(a2_65241, Value((num(w_65243) * 0.06))), add(b_65242, Value((num(h4_65244) * 1.02)))}), listed({add(a2_65241, Value((num(w_65243) * 0.6))), add(b_65242, Value((num(h4_65244) * 1.02)))}), listed({add(a2_65241, Value((num(w_65243) * 0.6))), b_65242}), listed({add(a2_65241, Value((num(w_65243) * 0.1))), b_65242}), listed({add(a2_65241, Value((num(w_65243) * 0.26))), add(b_65242, Value((num(h4_65244) * 0.45)))})}), Value(0.16)}; invoke(t143219, NM(250), SITE(97010), t143220, uint32_t(2)); }); });
(void)({ const Value t143221 = get(P14_65240, NM(128), SITE(97011)); invoke(t143221, NM(38), SITE(97012), nullptr, uint32_t(0)); });
return undefined;
}
// busker 67648
Value w10587(const Call& c) { Globals& G = *now_; (void)c;     Value K_65478 = c[0]; Value q2_65479 = c[1]; Value T4_65480 = c[2]; 
if (less(get(get(K_65478, NM(120), SITE(97362)), NM(103), SITE(97363)), Value(0.3), 1)) {
return undefined;
}
Value P14_65481 = f126(K_65478, T4_65480, undefined);
(void)({ const Value t143755[] = {K_65478, q2_65479, Value(0.0), made(SHAPE(1603), {Value(1.0), TX(625), Value(2.0), TX(7407)})}; call(G.one4_2068, undefined, t143755, uint32_t(4)); });
(void)({ const Value t143756 = P14_65481; ({ const Value t143757[] = {Value(0.28), Value(1.05), Value(0.3), Value(0.2), listed({Value(196.0), Value(130.0), Value(70.0)})}; invoke(t143756, NM(248), SITE(97364), t143757, uint32_t(5)); }); });
(void)({ const Value t143758 = P14_65481; ({ const Value t143759[] = {listed({listed({listed({Value(0.5), Value(1.1)}), listed({Value(1.1), Value(1.45)})})}), listed({Value(110.0), Value(76.0), Value(52.0)}), Value(1.6)}; invoke(t143758, NM(246), SITE(97365), t143759, uint32_t(3)); }); });
(void)({ const Value t143760 = P14_65481; ({ const Value t143761[] = {Value((-1.4)), Value(0.0), Value(0.7), Value(0.9), listed({Value(44.0), Value(44.0), Value(48.0)})}; invoke(t143760, NM(82), SITE(97366), t143761, uint32_t(5)); }); });
(void)({ const Value t143762 = P14_65481; ({ const Value t143763[] = {listed({listed({Value(1.0), Value(0.1)}), listed({Value(1.2), Value(0.35)}), listed({Value(2.2), Value(0.35)}), listed({Value(2.4), Value(0.1)})}), listed({Value(90.0), Value(60.0), Value(44.0)})}; invoke(t143762, NM(245), SITE(97367), t143763, uint32_t(2)); }); });
{ double e_65482 = 0.0;
for (; (e_65482 < 3.0); (e_65482 = (e_65482 + 1.0))) {
(void)({ const Value t143765[] = {K_65478, q2_65479, Value((3.0 + (e_65482 * 1.0))), made(SHAPE(187), {Value((-1.0)), ((e_65482 == 1.0) ? TX(623) : ({ 0.0; undefined; }))}), Value((1.0 + e_65482))}; call(G.one4_2068, undefined, t143765, uint32_t(5)); });
} }
return undefined;
}
// cattleherd 68272
Value w10659(const Call& c) { (void)c;     Value K_65872 = c[0]; Value q2_65873 = c[1]; 
(void)({ const Value t144749 = K_65872; ({ const Value t144750[] = {q2_65873, TX(6526), made(SHAPE(1233), {Value(10.0), Value(26.0), listed({listed({TX(979)}), listed({TX(7876)}), listed({TX(7877), TX(7447)}), listed({TX(7829)})})})}; invoke(t144749, NM(1447), SITE(97955), t144750, uint32_t(3)); }); });
return undefined;
}
// function 68458
Value w10685(const Call& c) { Globals& G = *now_; (void)c;   const Value n3_65998 = c.fn->held_()[0]; const Value a2_65994 = c.fn->held_()[1]; const Value d_65996 = c.fn->held_()[2]; const Value b_65995 = c.fn->held_()[3]; const Value e_65997 = c.fn->held_()[4]; const Value K2_66002 = c.fn->held_()[5]; const Value v_66001 = c.fn->held_()[6];  Value k_66004 = c[0]; 
double u_66005 = (num(add(k_66004, Value(0.5))) / num(n3_65998));
return listed({({ const Value t145068[] = {a2_65994, d_65996, Value(u_66005)}; call(G.mix3_223, undefined, t145068, uint32_t(3)); }), ({ const Value t145069[] = {b_65995, e_65997, Value(u_66005)}; call(G.mix3_223, undefined, t145069, uint32_t(3)); }), Value((0.56 + (0.4 * std::sin(({ double t145070 = (num(get(K2_66002, NM(123), SITE(98183))) * num(v_66001)); (t145070 - (num(k_66004) * 0.85)); })))))});
}
// lightvault 68755
Value w10706(const Call& c) { Globals& G = *now_; (void)c;     Value K_66169 = c[0]; Value i_66170 = c[1]; Value T4_66171 = c[2]; 
Value P14_66172 = ({ const Value t145589[] = {K_66169, T4_66171}; call(G.kit4_2084, undefined, t145589, uint32_t(2)); }); Value c2_66173 = get(K_66169, NM(128), SITE(98478)); Value d_66174 = get(get(K_66169, NM(171), SITE(98479)), NM(203), SITE(98480)); Value L3_66175 = get(K_66169, NM(171), SITE(98481)); double W8_66176 = 19.0; double H6_66177 = 27.0; double vx_66178 = 0.0; double vy_66179 = 6.0; double n3_66180 = 7.0; double lum2_66181 = (0.35 + (0.65 * num(d_66174)));
(void)({ const Value t145590 = P14_66172; ({ const Value t145591[] = {listed({listed({Value(((-W8_66176) - 6.0)), Value((-0.6))}), f10707(((-W8_66176) - 6.0), 0.0, Value(f10708(n3_66180)), vx_66178, vy_66179), f10707((W8_66176 + 6.0), 0.0, Value(f10708(n3_66180)), vx_66178, vy_66179), listed({Value((W8_66176 + 6.0)), Value((-0.6))})}), listed({Value(128.0), Value(116.0), Value(112.0)}), Value(false)}; invoke(t145590, NM(245), SITE(98482), t145591, uint32_t(3)); }); });
(void)({ const Value t145592 = P14_66172; ({ const Value t145593[] = {Value(0.0), Value(3.0), Value(16.0), ({ const Value t145594[] = {K_66169, Value(2.0), Value(12.0)}; call(G.hue2_1976, undefined, t145594, uint32_t(3)); }), Value(0.3)}; invoke(t145592, NM(259), SITE(98483), t145593, uint32_t(5)); }); });
{ double e_66193 = (n3_66180 - 1.0);
for (; (e_66193 >= 0.0); (e_66193 = (e_66193 - 1.0))) {
{
double u0_66194 = f10708(e_66193); double u1_66195 = f10708((e_66193 + 1.0));
for (Walk t145596(listed({Value((-1.0)), Value(1.0)})); t145596.next();) { Value s2_66196 = t145596.now();
{
double h4_66197 = (11.0 + (7.0 * num(({ const Value t145597[] = {get(i_66170, NM(106), SITE(98484)), Value(e_66193), add(s2_66196, Value(2.0))}; call(G.hash_226, undefined, t145597, uint32_t(3)); })))); Value q2_66198 = ({ Value t145599 = listed({listed({Value(150.0), Value(62.0), Value(58.0)}), listed({Value(70.0), Value(74.0), Value(110.0)}), listed({Value(176.0), Value(140.0), Value(84.0)}), listed({Value(96.0), Value(60.0), Value(104.0)}), listed({Value(60.0), Value(104.0), Value(108.0)})}); element(t145599, double(i32((num(({ const Value t145598[] = {get(i_66170, NM(106), SITE(98485)), Value(e_66193), add(s2_66196, Value(5.0))}; call(G.hash_226, undefined, t145598, uint32_t(3)); })) * 5.0)) | i32(0.0))); }); Value C5_66199 = ({ Value t145603 = G.NEON2_1889; element(t145603, ({ Value t145602 = G.COLS2_1922; element(t145602, Jmod(num(({ double t145601 = ({ double t145600 = (e_66193 * 2.0); (t145600 + (less(s2_66196, Value(0.0), 1) ? 3.0 : 0.0)); }); add(Value(t145601), get(i_66170, NM(106), SITE(98486))); })), 6.0)); })); }); double X_66200 = (W8_66176 * num(s2_66196));
(void)({ const Value t145604 = P14_66172; ({ const Value t145605[] = {listed({f10707(X_66200, 0.0, Value(u0_66194), vx_66178, vy_66179), f10707(X_66200, h4_66197, Value(u0_66194), vx_66178, vy_66179), f10707(X_66200, h4_66197, Value(u1_66195), vx_66178, vy_66179), f10707(X_66200, 0.0, Value(u1_66195), vx_66178, vy_66179)}), ({ const Value t145606 = K_66169; ({ const Value t145607[] = {({ const Value t145608 = K_66169; ({ const Value t145609[] = {({ const Value t145610 = get(K_66169, NM(171), SITE(98487)); ({ const Value t145611[] = {q2_66198}; invoke(t145610, NM(267), SITE(98488), t145611, uint32_t(1)); }); }), get(get(K_66169, NM(171), SITE(98489)), NM(78), SITE(98490)), Value((0.3 * num(get(L3_66175, NM(203), SITE(98491)))))}; invoke(t145608, NM(234), SITE(98492), t145609, uint32_t(3)); }); })}; invoke(t145606, NM(233), SITE(98493), t145607, uint32_t(1)); }); })}; invoke(t145604, NM(245), SITE(98494), t145605, uint32_t(2)); }); });
(void)({ const Value t145612[] = {K_66169, P14_66172, listed({f10707(X_66200, 0.0, Value(u0_66194), vx_66178, vy_66179), f10707(X_66200, h4_66197, Value(u0_66194), vx_66178, vy_66179), f10707(X_66200, h4_66197, Value(u1_66195), vx_66178, vy_66179), f10707(X_66200, 0.0, Value(u1_66195), vx_66178, vy_66179)}), C5_66199, Value(0.5)}; call(G.wash3_2089, undefined, t145612, uint32_t(5)); });
(void)({ const Value t145613 = P14_66172; ({ const Value t145614[] = {listed({f10707(X_66200, 0.3, Value(u0_66194), vx_66178, vy_66179), f10707(X_66200, 3.4, Value(u0_66194), vx_66178, vy_66179), f10707(X_66200, 3.4, Value(u1_66195), vx_66178, vy_66179), f10707(X_66200, 0.3, Value(u1_66195), vx_66178, vy_66179)}), ({ const Value t145615 = K_66169; ({ const Value t145616[] = {({ const Value t145617 = K_66169; ({ const Value t145618[] = {({ const Value t145619 = L3_66175; ({ const Value t145620[] = {listed({Value(90.0), Value(84.0), Value(90.0)})}; invoke(t145619, NM(267), SITE(98495), t145620, uint32_t(1)); }); }), listed({Value(255.0), Value(226.0), Value(170.0)}), Value((0.8 * num(({ const Value t145621 = L3_66175; ({ const Value t145622[] = {Value(0.4), Value(0.5), Value((-3.0)), Value(1.0)}; invoke(t145621, NM(101), SITE(98496), t145622, uint32_t(4)); }); }))))}; invoke(t145617, NM(234), SITE(98497), t145618, uint32_t(3)); }); })}; invoke(t145615, NM(233), SITE(98498), t145616, uint32_t(1)); }); }), Value(false)}; invoke(t145613, NM(245), SITE(98499), t145614, uint32_t(3)); }); });
(void)({ const Value t145623[] = {K_66169, P14_66172, listed({listed({f10707(X_66200, 4.2, Value(u0_66194), vx_66178, vy_66179), f10707(X_66200, 4.2, Value(u1_66195), vx_66178, vy_66179)}), listed({f10707(X_66200, h4_66197, Value(u0_66194), vx_66178, vy_66179), f10707(X_66200, h4_66197, Value(u1_66195), vx_66178, vy_66179)}), listed({f10707(X_66200, (h4_66197 * 0.6), Value(u0_66194), vx_66178, vy_66179), f10707(X_66200, (h4_66197 * 0.74), Value(((u0_66194 + u1_66195) / 2.0)), vx_66178, vy_66179), f10707(X_66200, (h4_66197 * 0.6), Value(u1_66195), vx_66178, vy_66179)})}), C5_66199, Value(((e_66193 < 2.0) ? 2.0 : 1.2))}; call(G.tube3_1894, undefined, t145623, uint32_t(5)); });
{ double k_66201 = 0.0;
for (; (k_66201 < 4.0); (k_66201 = (k_66201 + 1.0))) {
{
Value v_66202 = ({ const Value t145625[] = {Value(u0_66194), Value(u1_66195), Value(((k_66201 + 0.5) / 4.0))}; call(G.mix3_223, undefined, t145625, uint32_t(3)); }); Value p_66203 = f10707(X_66200, 4.8, v_66202, vx_66178, vy_66179);
(void)({ const Value t145626 = P14_66172; ({ const Value t145627[] = {element(p_66203, 0.0), element(p_66203, 1.0), Value(((e_66193 < 3.0) ? 2.0 : 1.3)), listed({Value(255.0), Value(226.0), Value(150.0)}), Value((0.6 + (0.35 * std::sin(({ double t145629 = ({ double t145628 = (num(get(K_66169, NM(123), SITE(98500))) * 2.4); (t145628 - k_66201); }); (t145629 - (e_66193 * 4.0)); })))))}; invoke(t145626, NM(257), SITE(98501), t145627, uint32_t(5)); }); });
}
} }
}
}
}
} }
{ double e_66204 = (n3_66180 - 1.0);
for (; (e_66204 >= 0.0); (e_66204 = (e_66204 - 1.0))) {
{
Value A3_66205 = f10709(f10708(e_66204), W8_66176, vx_66178, vy_66179); Value B12_66206 = f10709(f10708((e_66204 + 1.0)), W8_66176, vx_66178, vy_66179); Value g_66207 = ({ const Value t145631 = c2_66173; ({ const Value t145632[] = {({ const Value t145633 = P14_66172; ({ const Value t145634[] = {Value((-W8_66176))}; invoke(t145633, NM(83), SITE(98502), t145634, uint32_t(1)); }); }), Value(0.0), ({ const Value t145635 = P14_66172; ({ const Value t145636[] = {Value(W8_66176)}; invoke(t145635, NM(83), SITE(98503), t145636, uint32_t(1)); }); }), Value(0.0)}; invoke(t145631, NM(265), SITE(98504), t145632, uint32_t(4)); }); });
{ double k_66208 = 0.0;
for (; (k_66208 <= 6.0); (k_66208 = (k_66208 + 1.0))) {
{
double v_66209 = (0.5 + (0.5 * std::sin(({ double t145639 = ({ double t145638 = (num(get(K_66169, NM(123), SITE(98505))) * 0.7); (t145638 + (e_66204 * 0.9)); }); (t145639 - (k_66208 * 0.8)); })))); double w_66210 = (0.5 + (0.5 * std::sin(({ double t145641 = ({ double t145640 = (num(get(K_66169, NM(123), SITE(98506))) * 0.37); (t145640 - (e_66204 * 0.6)); }); (t145641 + (k_66208 * 1.3)); }))));
(void)({ const Value t145642 = g_66207; ({ const Value t145643[] = {Value((k_66208 / 6.0)), ({ const Value t145644 = K_66169; ({ const Value t145645[] = {({ const Value t145646 = K_66169; ({ const Value t145647[] = {({ const Value t145648 = K_66169; ({ const Value t145649[] = {({ const Value t145650[] = {K_66169, Value(Jmod(num(get(i_66170, NM(106), SITE(98507))), 5.0)), Value(12.0)}; call(G.hue2_1976, undefined, t145650, uint32_t(3)); }), ({ const Value t145651[] = {K_66169, Value((Jmod(num(get(i_66170, NM(106), SITE(98508))), 5.0) + 3.0)), Value(15.0)}; call(G.hue2_1976, undefined, t145651, uint32_t(3)); }), Value(v_66209)}; invoke(t145648, NM(234), SITE(98509), t145649, uint32_t(3)); }); }), listed({Value(18.0), Value(14.0), Value(44.0)}), Value((0.72 * w_66210))}; invoke(t145646, NM(234), SITE(98510), t145647, uint32_t(3)); }); }), Value(lum2_66181)}; invoke(t145644, NM(233), SITE(98511), t145645, uint32_t(2)); }); })}; invoke(t145642, NM(43), SITE(98512), t145643, uint32_t(2)); }); });
}
} }
(void)({ const Value t145652 = c2_66173; invoke(t145652, NM(159), SITE(98513), nullptr, uint32_t(0)); });
for (Walk t145653(({ Arr* t145654 = array(2); spread(t145654, A3_66205); spread(t145654, ({ const Value t145656 = ({ const Value t145655 = B12_66206; invoke(t145655, NM(211), SITE(98514), nullptr, uint32_t(0)); }); invoke(t145656, NM(201), SITE(98515), nullptr, uint32_t(0)); })); Value{t145654}; })); t145653.next();) { Value p_66211 = t145653.now();
(void)({ const Value t145657 = c2_66173; ({ const Value t145658[] = {({ const Value t145659 = P14_66172; ({ const Value t145660[] = {element(p_66211, 0.0)}; invoke(t145659, NM(83), SITE(98516), t145660, uint32_t(1)); }); }), ({ const Value t145661 = P14_66172; ({ const Value t145662[] = {element(p_66211, 1.0)}; invoke(t145661, NM(241), SITE(98517), t145662, uint32_t(1)); }); })}; invoke(t145657, NM(165), SITE(98518), t145658, uint32_t(2)); }); });
}
(void)({ const Value t145663 = c2_66173; invoke(t145663, NM(164), SITE(98519), nullptr, uint32_t(0)); });
if (less(d_66174, Value(0.9), 0)) {
{
(void)({ const Value t145666 = ({ const Value t145664 = P14_66172; ({ const Value t145665[] = {listed({Value(120.0), Value(124.0), Value(132.0)})}; invoke(t145664, NM(173), SITE(98520), t145665, uint32_t(1)); }); }); set(c2_66173, NM(25), t145666, SITE(98521)); t145666; });
(void)({ const Value t145667 = c2_66173; invoke(t145667, NM(161), SITE(98522), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t145668 = g_66207; set(c2_66173, NM(25), t145668, SITE(98523)); t145668; });
(void)({ const Value t145669 = c2_66173; invoke(t145669, NM(161), SITE(98524), nullptr, uint32_t(0)); });
{ double q2_66212 = 0.0;
for (; (q2_66212 < 9.0); (q2_66212 = (q2_66212 + 1.0))) {
{
double s2_66213 = Jmod(num(get(i_66170, NM(106), SITE(98525))), 3.0); Value v_66214 = ({ Value t145671 = get(K_66169, NM(123), SITE(98526)); f58(t145671, 0.06, q2_66212, Value(9.0), undefined); }); double a2_66215 = (M_PI * (0.08 + (0.84 * Jmod(num(add(({ const Value t145672[] = {Value(e_66204), Value(q2_66212), Value(7.0)}; call(G.hash_226, undefined, t145672, uint32_t(3)); }), v_66214)), 1.0)))); Value u_66216 = ({ const Value t145673[] = {Value(f10708(e_66204)), Value(f10708((e_66204 + 1.0))), Value((0.3 + (0.4 * num(({ const Value t145674[] = {Value(e_66204), Value(q2_66212), Value(8.0)}; call(G.hash_226, undefined, t145674, uint32_t(3)); })))))}; call(G.mix3_223, undefined, t145673, uint32_t(3)); }); const Value t145675 = listOf(f10707(((std::cos(a2_66215) * W8_66176) * 0.985), (15.0 + (std::sin(a2_66215) * 11.8)), u_66216, vx_66178, vy_66179)); Value px3_66217 = element(t145675, 0.0); Value py2_66218 = element(t145675, 1.0); double R3_66219 = ({ double t145678 = ({ double t145677 = (1.0 - num(u_66216)); (t145677 * (1.1 + (1.5 * num(({ const Value t145676[] = {Value(e_66204), Value(q2_66212), Value(9.0)}; call(G.hash_226, undefined, t145676, uint32_t(3)); }))))); }); (t145678 * num(get(P14_66172, NM(235), SITE(98527)))); }); double al_66220 = (lum2_66181 * ({ double t145679 = (num(v_66214) * 6.0); Jmin(Jmin(1.0, t145679), ((1.0 - num(v_66214)) * 6.0)); }));
if ((R3_66219 < 1.0)) {
continue;
}
(void)({ const Value t145680 = c2_66173; invoke(t145680, NM(31), SITE(98528), nullptr, uint32_t(0)); });
(void)({ const Value t145681 = c2_66173; ({ const Value t145682[] = {({ const Value t145683 = P14_66172; ({ const Value t145684[] = {px3_66217}; invoke(t145683, NM(83), SITE(98529), t145684, uint32_t(1)); }); }), ({ const Value t145685 = P14_66172; ({ const Value t145686[] = {py2_66218}; invoke(t145685, NM(241), SITE(98530), t145686, uint32_t(1)); }); })}; invoke(t145681, NM(180), SITE(98531), t145682, uint32_t(2)); }); });
(void)({ const Value t145687 = c2_66173; ({ const Value t145688[] = {Value(((-a2_66215) + (M_PI / 2.0)))}; invoke(t145687, NM(556), SITE(98532), t145688, uint32_t(1)); }); });
(void)({ const Value t145689 = c2_66173; ({ const Value t145690[] = {Value(1.0), Value(0.55)}; invoke(t145689, NM(155), SITE(98533), t145690, uint32_t(2)); }); });
(void)({ const Value t145691 = c2_66173; invoke(t145691, NM(159), SITE(98534), nullptr, uint32_t(0)); });
if ((s2_66213 == 0.0)) {
{ double k_66221 = 0.0;
for (; (k_66221 < 10.0); (k_66221 = (k_66221 + 1.0))) {
{
double b_66222 = ({ double t145694 = ({ double t145693 = (k_66221 / 10.0); (t145693 * G.TAU7_392); }); (t145694 + (num(get(K_66169, NM(123), SITE(98535))) * 0.3)); }); double rr2_66223 = (truthy(double(i32(k_66221) & i32(1.0))) ? (R3_66219 * 0.42) : R3_66219);
(void)({ const Value t145695 = c2_66173; ({ const Value t145696[] = {Value((std::cos(b_66222) * rr2_66223)), Value((std::sin(b_66222) * rr2_66223))}; invoke(t145695, NM(165), SITE(98536), t145696, uint32_t(2)); }); });
}
} }
} else {
if ((s2_66213 == 1.0)) {
{ double k_66224 = 0.0;
for (; (k_66224 <= 20.0); (k_66224 = (k_66224 + 1.0))) {
{
double b_66225 = ({ double t145698 = (k_66224 / 20.0); (t145698 * G.TAU7_392); }); double rr2_66226 = (R3_66219 * (0.55 + (0.45 * std::fabs(std::cos((b_66225 * 2.5))))));
(void)({ const Value t145699 = c2_66173; ({ const Value t145700[] = {Value((std::cos(b_66225) * rr2_66226)), Value((std::sin(b_66225) * rr2_66226))}; invoke(t145699, NM(165), SITE(98537), t145700, uint32_t(2)); }); });
}
} }
} else {
(void)({ const Value t145701 = c2_66173; ({ const Value t145702[] = {Value(0.0), Value(0.0), Value((R3_66219 * 0.8)), Value(0.0), Value(G.TAU7_392)}; invoke(t145701, NM(175), SITE(98538), t145702, uint32_t(5)); }); });
}
}
(void)({ const Value t145703 = c2_66173; invoke(t145703, NM(164), SITE(98539), nullptr, uint32_t(0)); });
(void)({ const Value t145710 = ({ const Value t145704 = K_66169; ({ const Value t145705[] = {({ const Value t145706 = K_66169; ({ const Value t145707[] = {({ Value t145709 = G.HOT_2095; element(t145709, Jmod(({ double t145708 = q2_66212; (t145708 + e_66204); }), 5.0)); }), G.WHITE2_393, Value(0.15)}; invoke(t145706, NM(234), SITE(98540), t145707, uint32_t(3)); }); }), Value(al_66220)}; invoke(t145704, NM(233), SITE(98541), t145705, uint32_t(2)); }); }); set(c2_66173, NM(25), t145710, SITE(98542)); t145710; });
(void)({ const Value t145711 = c2_66173; invoke(t145711, NM(161), SITE(98543), nullptr, uint32_t(0)); });
(void)({ const Value t145712 = c2_66173; invoke(t145712, NM(38), SITE(98544), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t145713 = P14_66172; ({ const Value t145714[] = {listed({A3_66205}), (truthy(e_66204) ? ({ const Value t145715 = K_66169; ({ const Value t145716[] = {G.BLACK2_395, Value(0.3)}; invoke(t145715, NM(233), SITE(98545), t145716, uint32_t(2)); }); }) : listed({Value(196.0), Value(200.0), Value(206.0)})), Value((truthy(e_66204) ? 0.8 : Jmax(2.0, (0.7 * num(get(P14_66172, NM(235), SITE(98546)))))))}; invoke(t145713, NM(246), SITE(98547), t145714, uint32_t(3)); }); });
}
} }
for (Walk t145717(listed({Value((-1.0)), Value(1.0)})); t145717.next();) { Value s2_66227 = t145717.now();
{
(void)({ const Value t145718 = P14_66172; ({ const Value t145719[] = {listed({listed({listed({Value((num(s2_66227) * W8_66176)), Value(0.0)}), listed({Value((num(s2_66227) * W8_66176)), Value(16.0)})})}), listed({Value(206.0), Value(208.0), Value(212.0)}), Value(Jmax(2.0, (0.8 * num(get(P14_66172, NM(235), SITE(98548))))))}; invoke(t145718, NM(246), SITE(98549), t145719, uint32_t(3)); }); });
(void)({ const Value t145720 = P14_66172; ({ const Value t145721[] = {listed({listed({listed({Value((num(s2_66227) * W8_66176)), Value(9.0)}), listed({Value((num(s2_66227) * (W8_66176 + 5.0))), Value(0.0)})})}), listed({Value(186.0), Value(190.0), Value(194.0)}), Value(1.6)}; invoke(t145720, NM(246), SITE(98550), t145721, uint32_t(3)); }); });
}
}
if (less(d_66174, Value(0.02), 1)) {
(void)({ const Value t145722[] = {K_66169, ({ const Value t145723 = P14_66172; ({ const Value t145724[] = {Value(0.0)}; invoke(t145723, NM(83), SITE(98551), t145724, uint32_t(1)); }); }), ({ const Value t145725 = P14_66172; ({ const Value t145726[] = {Value(16.0)}; invoke(t145725, NM(241), SITE(98552), t145726, uint32_t(1)); }); }), Value((34.0 * num(get(P14_66172, NM(235), SITE(98553))))), ({ const Value t145727[] = {K_66169, Value(Jmod(num(get(i_66170, NM(106), SITE(98554))), 5.0)), Value(12.0)}; call(G.hue2_1976, undefined, t145727, uint32_t(3)); }), Value((0.32 * num(d_66174)))}; call(G.glow_1893, undefined, t145722, uint32_t(6)); });
}
(void)({ const Value t145728[] = {K_66169, P14_66172, listed({f10709(0.0, W8_66176, vx_66178, vy_66179)}), get(G.NEON2_1889, NM(896), SITE(98555)), Value(2.0)}; call(G.tube3_1894, undefined, t145728, uint32_t(5)); });
(void)({ const Value t145729 = P14_66172; ({ const Value t145730[] = {listed({listed({listed({Value((-9.0)), Value(24.0)}), listed({Value((-9.0)), Value(28.0)})}), listed({listed({Value(9.0), Value(24.0)}), listed({Value(9.0), Value(28.0)})}), listed({listed({Value((-4.0)), Value(26.6)}), listed({Value((-4.0)), Value(28.0)})}), listed({listed({Value(4.0), Value(26.6)}), listed({Value(4.0), Value(28.0)})})}), listed({Value(150.0), Value(152.0), Value(158.0)}), Value(1.4)}; invoke(t145729, NM(246), SITE(98556), t145730, uint32_t(3)); }); });
(void)({ const Value t145731 = P14_66172; ({ const Value t145732[] = {Value((-11.0)), Value(27.9), Value(22.0), Value(3.0), listed({Value(54.0), Value(42.0), Value(60.0)})}; invoke(t145731, NM(82), SITE(98557), t145732, uint32_t(5)); }); });
(void)({ const Value t145733[] = {K_66169, P14_66172, TX(7887), Value(0.0), Value(28.6), Value(2.1), get(G.NEON2_1889, NM(808), SITE(98558)), ({ const Value t145734[] = {K_66169, get(i_66170, NM(106), SITE(98559))}; call(G.flick_1896, undefined, t145734, uint32_t(2)); })}; call(G.word_2091, undefined, t145733, uint32_t(8)); });
(void)({ const Value t145735[] = {K_66169, P14_66172, ({ Value t145736 = listed({TX(7888), TX(7889), TX(7890)}); element(t145736, Jmod(num(get(i_66170, NM(106), SITE(98560))), 3.0)); }), Value(0.0), Value(24.4), Value(1.2), get(G.NEON2_1889, NM(1538), SITE(98561))}; call(G.word_2091, undefined, t145735, uint32_t(7)); });
Value l_66185 = Value(array());
{ double e_66228 = 0.0;
for (; (e_66228 < 15.0); (e_66228 = (e_66228 + 1.0))) {
(void)({ const Value t145738 = l_66185; ({ const Value t145739[] = {listed({Value(((num(({ const Value t145740[] = {get(i_66170, NM(106), SITE(98562)), Value(e_66228), Value(11.0)}; call(G.hash_226, undefined, t145740, uint32_t(3)); })) - 0.5) * 30.0)), made(SHAPE(1606), {Value((less(({ const Value t145741[] = {Value(e_66228), Value(12.0)}; call(G.hash_226, undefined, t145741, uint32_t(2)); }), Value(0.5), 0) ? 1.0 : (-1.0))), ({ Value t145743 = listed({TX(61), TX(62), TX(959), TX(61)}); element(t145743, double(i32((num(({ const Value t145742[] = {Value(e_66228), Value(13.0)}; call(G.hash_226, undefined, t145742, uint32_t(2)); })) * 4.0)) | i32(0.0))); }), (less(({ const Value t145745[] = {Value(e_66228), Value(14.0)}; call(G.hash_226, undefined, t145745, uint32_t(2)); }), Value(0.3), 0) ? TX(623) : (less(({ const Value t145744[] = {Value(e_66228), Value(14.0)}; call(G.hash_226, undefined, t145744, uint32_t(2)); }), Value(0.8), 1) ? TX(624) : ({ 0.0; undefined; })))})})}; invoke(t145738, NM(2), SITE(98563), t145739, uint32_t(1)); }); });
} }
(void)({ const Value t145746 = l_66185; ({ const Value t145747[] = {Value(function(w10711, "", 2, {K_66169, i_66170}, 2))}; invoke(t145746, NM(21), SITE(98564), t145747, uint32_t(1)); }); });
(void)({ Value t145748 = get(G.NEON2_1889, NM(896), SITE(98565)); Value t145749 = get(G.NEON2_1889, NM(1097), SITE(98566)); f2558(K_66169, P14_66172, 23.0, 22.0, 15.0, t145748, t145749, TX(7891), get(i_66170, NM(106), SITE(98567))); });
(void)({ Value t145750 = get(G.NEON2_1889, NM(1538), SITE(98568)); Value t145751 = get(G.NEON2_1889, NM(808), SITE(98569)); f2558(K_66169, P14_66172, (-45.0), 22.0, 13.0, t145750, t145751, TX(7892), add(get(i_66170, NM(106), SITE(98570)), Value(3.0))); });
return undefined;
}
// bare2 69942
Value w10794(const Call& c) { (void)c;     Value l_66684 = c[0]; 
(void)({ const bool t146537 = true; set(l_66684, NM(276), Value(t146537), SITE(98959)); t146537; });
return l_66684;
}
// plantain 69946
Value w10811(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t146554[] = {Value(5.0), G.banana_2132}; call(G.set5_2117, undefined, t146554, uint32_t(2)); });
}
// pumpkids 70601
Value w10913(const Call& c) { Globals& G = *now_; (void)c;     Value K_67114 = c[0]; Value q2_67115 = c[1]; Value T4_67116 = c[2]; 
Value P14_67117 = ({ const Value t147440[] = {K_67114, q2_67115, T4_67116}; call(G.straight2_2161, undefined, t147440, uint32_t(3)); }); Value iron_67118 = ({ const Value t147441 = T4_67116; ({ const Value t147442[] = {listed({Value(88.0), Value(118.0), Value(134.0)})}; invoke(t147441, NM(161), SITE(99476), t147442, uint32_t(1)); }); }); double a2_67119 = (std::sin((num(get(K_67114, NM(123), SITE(99477))) * 3.0)) * 0.3);
(void)({ const Value t147443 = P14_67117; ({ const Value t147444[] = {Value((-0.8)), Value(0.0), Value(1.6), Value(0.12), ({ const Value t147445 = T4_67116; ({ const Value t147446[] = {listed({Value(168.0), Value(164.0), Value(154.0)})}; invoke(t147445, NM(161), SITE(99478), t147446, uint32_t(1)); }); })}; invoke(t147443, NM(82), SITE(99479), t147444, uint32_t(5)); }); });
(void)({ const Value t147447 = P14_67117; ({ const Value t147448[] = {Value((-0.12)), Value(0.1), Value(0.24), Value(0.95), iron_67118}; invoke(t147447, NM(82), SITE(99480), t147448, uint32_t(5)); }); });
(void)({ const Value t147449 = P14_67117; ({ const Value t147450[] = {listed({listed({listed({Value(0.1), Value(0.82)}), listed({Value(0.5), Value(0.76)}), listed({Value(0.52), Value(0.62)})}), listed({listed({Value((-0.1)), Value(1.0)}), listed({Value((-1.05)), Value((1.1 + a2_67119))})})}), iron_67118, Value(Jmax(1.8, (0.08 * num(get(P14_67117, NM(235), SITE(99481))))))}; invoke(t147449, NM(246), SITE(99482), t147450, uint32_t(3)); }); });
if (less(get(get(K_67114, NM(171), SITE(99483)), NM(263), SITE(99484)), Value(0.2), 1)) {
(void)({ const Value t147451 = P14_67117; ({ const Value t147452[] = {listed({listed({listed({Value(0.52), Value(0.6)}), listed({Value(0.52), Value(0.38)})})}), ({ const Value t147453 = K_67114; ({ const Value t147454[] = {listed({Value(176.0), Value(210.0), Value(226.0)}), Value(0.9)}; invoke(t147453, NM(233), SITE(99485), t147454, uint32_t(2)); }); }), Value(1.4)}; invoke(t147451, NM(246), SITE(99486), t147452, uint32_t(3)); }); });
}
(void)({ const Value t147455[] = {P14_67117, ({ const Value t147456 = T4_67116; ({ const Value t147457[] = {listed({Value(226.0), Value(188.0), Value(62.0)})}; invoke(t147456, NM(161), SITE(99487), t147457, uint32_t(1)); }); }), Value(0.0)}; call(G.can2_2167, undefined, t147455, uint32_t(3)); });
(void)({ const Value t147458 = P14_67117; ({ const Value t147459[] = {listed({listed({Value(0.36), Value(0.0)}), listed({Value(0.36), Value(0.34)}), listed({Value(0.7), Value(0.34)}), listed({Value(0.7), Value(0.0)})}), ({ const Value t147460 = T4_67116; ({ const Value t147461[] = {listed({Value(226.0), Value(188.0), Value(62.0)})}; invoke(t147460, NM(161), SITE(99488), t147461, uint32_t(1)); }); })}; invoke(t147458, NM(245), SITE(99489), t147459, uint32_t(2)); }); });
(void)({ const Value t147462 = K_67114; ({ const Value t147463[] = {Value((num(get(q2_67115, NM(77), SITE(99490))) - 1.25)), get(q2_67115, NM(108), SITE(99491)), ({ Obj* t147464 = object(4); copyInto(t147464, ({ const Value t147465 = K_67114; ({ const Value t147466[] = {get(q2_67115, NM(110), SITE(99492))}; invoke(t147465, NM(353), SITE(99493), t147466, uint32_t(1)); }); })); t147464->put(NM(135), Value(0.74)); t147464->put(NM(113), TX(625)); t147464->put(NM(114), Value(1.0)); Value{t147464}; })}; invoke(t147462, NM(125), SITE(99494), t147463, uint32_t(3)); }); });
{ double j_67120 = 0.0;
for (; ({ double t147469 = j_67120; less(Value(t147469), ({ const Value t147468[] = {T4_67116, Value(1.0), Value(1.0), Value(3.0)}; call(G.some_2162, undefined, t147468, uint32_t(4)); }), 0); }); (j_67120 = (j_67120 + 1.0))) {
(void)({ const Value t147470 = K_67114; ({ const Value t147471[] = {({ Value t147472 = add(get(q2_67115, NM(77), SITE(99495)), Value(1.5)); add(t147472, Value((j_67120 * 0.8))); }), ({ Value t147473 = get(q2_67115, NM(108), SITE(99496)); add(t147473, Value((0.2 * j_67120))); }), ({ Obj* t147474 = object(4); copyInto(t147474, ({ const Value t147475 = K_67114; ({ const Value t147476[] = {add(({ Value t147477 = get(q2_67115, NM(110), SITE(99497)); add(t147477, Value(j_67120)); }), Value(1.0))}; invoke(t147475, NM(353), SITE(99498), t147476, uint32_t(1)); }); })); t147474->put(NM(135), Value((0.6 + (0.2 * num(({ const Value t147478 = T4_67116; ({ const Value t147479[] = {Value((9.0 + j_67120))}; invoke(t147478, NM(126), SITE(99499), t147479, uint32_t(1)); }); })))))); t147474->put(NM(113), ((j_67120 == 1.0) ? TX(959) : TX(61))); t147474->put(NM(114), Value((-1.0))); Value{t147474}; })}; invoke(t147470, NM(125), SITE(99500), t147471, uint32_t(3)); }); });
} }
return undefined;
}
// shops 71067
Value w10972(const Call& c) { Globals& G = *now_; (void)c;     Value K_67433 = c[0]; Value i_67434 = c[1]; Value T4_67435 = c[2]; 
if (!truthy(({ const Value t148396[] = {K_67433, i_67434, Value((-24.0)), Value(26.0)}; call(G.wide2_2182, undefined, t148396, uint32_t(4)); }))) {
return undefined;
}
double x_67436 = (-20.0);
{ Box* e_67437 = box(Value(0.0));
for (bool t148397 = false;; t148397 = true) { if (t148397) { e_67437 = box(e_67437->v); (e_67437->v = Value((num(e_67437->v) + 1.0)));
 } if (!less(e_67437->v, Value(4.0), 0)) break;
{
Value P14_67438 = ({ const Value t148398[] = {K_67433, i_67434, T4_67435, Value(x_67436)}; call(G.at5_2181, undefined, t148398, uint32_t(4)); }); double w_67439 = ({ Value t148399 = Value(function(w10973, "", 1, {i_67434, Value(reinterpret_cast<uint64_t>(e_67437), 0)}, 2)); Value t148400 = get(T4_67435, NM(240), SITE(100112)); f2626(K_67433, P14_67438, t148399, t148400, num(add(Value(7.0), e_67437->v))); });
(void)(x_67436 = ({ double t148403 = x_67436; (t148403 + ((w_67439 + 1.4) + (2.0 * num(({ const Value t148401 = T4_67435; ({ const Value t148402[] = {add(e_67437->v, Value(5.0))}; invoke(t148401, NM(126), SITE(100113), t148402, uint32_t(1)); }); }))))); }));
}
} }
{ double j_67441 = 0.0;
for (; (j_67441 < 5.0); (j_67441 = (j_67441 + 1.0))) {
(void)({ const Value t148405 = K_67433; ({ const Value t148406[] = {Value(({ double t148410 = ({ double t148407 = (num(get(i_67434, NM(77), SITE(100114))) - 17.0); (t148407 + (j_67441 * 8.0)); }); (t148410 + (num(({ const Value t148408 = T4_67435; ({ const Value t148409[] = {Value((30.0 + j_67441))}; invoke(t148408, NM(126), SITE(100115), t148409, uint32_t(1)); }); })) * 3.0)); })), Value((num(get(i_67434, NM(108), SITE(100116))) - 1.4)), ({ Obj* t148411 = object(3); copyInto(t148411, ({ const Value t148412 = K_67433; ({ const Value t148413[] = {Value(Jmod(num(({ Value t148414 = get(i_67434, NM(106), SITE(100117)); add(t148414, Value(j_67441)); })), 71.0))}; invoke(t148412, NM(353), SITE(100118), t148413, uint32_t(1)); }); })); t148411->put(NM(113), ({ Value t148415 = listed({TX(61), TX(866), TX(59), TX(61), TX(959)}); element(t148415, j_67441); })); t148411->put(NM(114), Value((truthy(double(i32(j_67441) & i32(1.0))) ? (-1.0) : 1.0))); Value{t148411}; })}; invoke(t148405, NM(125), SITE(100119), t148406, uint32_t(3)); }); });
} }
(void)({ const Value t148416 = K_67433; ({ const Value t148417[] = {made(SHAPE(1750), {TX(1287), add(get(i_67434, NM(77), SITE(100120)), Value(21.0)), Value(1.0), Value(0.0), Value(5.0), TX(6569), Value(0.0), Value(1.0), Value(true), TX(7976)}), Value((num(get(i_67434, NM(108), SITE(100121))) - 2.5)), get(get(K_67433, NM(119), SITE(100122)), NM(40), SITE(100123))}; invoke(t148416, NM(1476), SITE(100124), t148417, uint32_t(3)); }); });
return undefined;
}
// function 71371
Value w11003(const Call& c) { Globals& G = *now_; (void)c;   const Value K_67608 = c.fn->held_()[0]; const Value T4_67610 = c.fn->held_()[1]; const double W8_67616 = num(c.fn->held_()[2]); const Value m3_67615 = c.fn->held_()[3]; const Value PY_67613 = c.fn->held_()[4]; const Value i_67609 = c.fn->held_()[5];   
{ double j_67626 = 0.0;
for (; (j_67626 < 7.0); (j_67626 = (j_67626 + 1.0))) {
{
double a2_67627 = ((-0.6) + (j_67626 * 0.2));
Value P14_67628 = ({ const Value t149061[] = {K_67608, ({ Value t149062 = get(T4_67610, NM(83), SITE(100616)); add(t149062, Value(((a2_67627 * W8_67616) * num(m3_67615)))); }), Value(({ Value t149068 = ({ const Value t149063[] = {({ const Value t149064 = get(K_67608, NM(78), SITE(100617)); ({ const Value t149065[] = {add(get(i_67609, NM(77), SITE(100618)), Value((a2_67627 * W8_67616))), get(i_67609, NM(108), SITE(100619))}; invoke(t149064, NM(53), SITE(100620), t149065, uint32_t(2)); }); }), get(i_67609, NM(108), SITE(100621))}; call(PY_67613, undefined, t149063, uint32_t(2)); }); (num(t149068) - (((13.0 * (1.0 - (a2_67627 * a2_67627))) * (0.35 + (0.4 * num(({ const Value t149066 = T4_67610; ({ const Value t149067[] = {Value(j_67626)}; invoke(t149066, NM(126), SITE(100622), t149067, uint32_t(1)); }); }))))) * num(m3_67615))); })), Value(Jmax(num(m3_67615), 2.0)), get(T4_67610, NM(48), SITE(100623))}; call(G.pen4_1892, undefined, t149061, uint32_t(5)); });
(void)({ const Value t149069 = P14_67628; ({ const Value t149070[] = {Value((-0.25)), Value(0.0), Value(0.5), Value(1.1), ({ const Value t149071 = T4_67610; ({ const Value t149072[] = {({ Value t149074 = G.STRONG_2152; element(t149074, Jmod(num(({ double t149073 = (j_67626 * 2.0); add(Value(t149073), get(i_67609, NM(106), SITE(100624))); })), 9.0)); })}; invoke(t149071, NM(240), SITE(100625), t149072, uint32_t(1)); }); }), Value(false)}; invoke(t149069, NM(82), SITE(100626), t149070, uint32_t(6)); }); });
(void)({ const Value t149075 = P14_67628; ({ const Value t149076[] = {Value(0.0), Value(1.35), Value(0.24), ({ const Value t149077 = T4_67610; ({ const Value t149078[] = {listed({Value(226.0), Value(214.0), Value(190.0)})}; invoke(t149077, NM(240), SITE(100627), t149078, uint32_t(1)); }); })}; invoke(t149075, NM(231), SITE(100628), t149076, uint32_t(4)); }); });
(void)({ const Value t149079 = P14_67628; ({ const Value t149080[] = {Value((-0.55)), Value(0.5), Value(0.3), Value(0.7), ({ const Value t149081 = T4_67610; ({ const Value t149082[] = {listed({Value(190.0), Value(160.0), Value(110.0)})}; invoke(t149081, NM(240), SITE(100629), t149082, uint32_t(1)); }); }), Value(false)}; invoke(t149079, NM(82), SITE(100630), t149080, uint32_t(6)); }); });
}
} }
return undefined;
}
// deadpan 71499
Value w11012(const Call& c) { Globals& G = *now_; (void)c;     Value K_67695 = c[0]; Value i_67696 = c[1]; Value T4_67697 = c[2]; 
if (!truthy(({ const Value t149310[] = {K_67695, i_67696, Value((-46.0)), Value(46.0)}; call(G.wide2_2182, undefined, t149310, uint32_t(4)); }))) {
return undefined;
}
const Value t149311 = K_67695; needObject(t149311); Value c2_67698 = get(t149311, NM(128), SITE(100769));
(void)({ const Value t149312 = c2_67698; invoke(t149312, NM(159), SITE(100770), nullptr, uint32_t(0)); });
(void)({ const Value t149313 = c2_67698; ({ const Value t149314[] = {get(T4_67697, NM(83), SITE(100771)), add(get(T4_67697, NM(8), SITE(100772)), Value(1.0)), Value((46.0 * num(get(T4_67697, NM(235), SITE(100773))))), Value(Jmax(3.0, (1.3 * num(get(T4_67697, NM(235), SITE(100774)))))), Value(0.0), Value(0.0), Value(G.TAU37_2148)}; invoke(t149313, NM(160), SITE(100775), t149314, uint32_t(7)); }); });
(void)({ const Value t149317 = ({ const Value t149315 = T4_67697; ({ const Value t149316[] = {listed({Value(232.0), Value(220.0), Value(198.0)})}; invoke(t149315, NM(240), SITE(100776), t149316, uint32_t(1)); }); }); set(c2_67698, NM(25), t149317, SITE(100777)); t149317; });
(void)({ const Value t149318 = c2_67698; invoke(t149318, NM(161), SITE(100778), nullptr, uint32_t(0)); });
{ Box* e_67699 = box(Value(0.0));
for (bool t149319 = false;; t149319 = true) { if (t149319) { e_67699 = box(e_67699->v); (e_67699->v = Value((num(e_67699->v) + 1.0)));
 } if (!less(e_67699->v, Value(7.0), 0)) break;
{
Value P14_67700 = ({ const Value t149320[] = {K_67695, i_67696, T4_67697, Value(({ double t149323 = ((-38.0) + (num(e_67699->v) * 12.0)); (t149323 + (8.0 * num(({ const Value t149321 = T4_67697; ({ const Value t149322[] = {e_67699->v}; invoke(t149321, NM(126), SITE(100779), t149322, uint32_t(1)); }); })))); }))}; call(G.at5_2181, undefined, t149320, uint32_t(4)); }); double h4_67702 = ({ double t149325 = (3.0 + ({ double t149324 = (4.4 * num(f11013(1.0, i_67696, e_67699))); (t149324 * num(f11013(1.0, i_67696, e_67699))); })); (t149325 + (1.2 * num(f11013(2.0, i_67696, e_67699)))); }); double d_67703 = (less(f11013(3.0, i_67696, e_67699), Value(0.5), 0) ? 1.0 : (-1.0)); Value w_67704 = ({ const Value t149326 = T4_67697; ({ const Value t149327[] = {listed({Value(62.0), Value(46.0), Value(42.0)})}; invoke(t149326, NM(240), SITE(100780), t149327, uint32_t(1)); }); }); double lean5_67705 = ((num(f11013(4.0, i_67696, e_67699)) - 0.5) * 1.5); Value l_67706 = listed({listed({listed({Value((-0.1)), Value(0.0)}), listed({Value(((lean5_67705 * 0.3) + (0.2 * d_67703))), Value((h4_67702 * 0.4))}), listed({Value(((lean5_67705 * 0.8) - (0.2 * d_67703))), Value((h4_67702 * 0.74))}), listed({Value(lean5_67705), Value(h4_67702)})})});
{ double b_67708 = 0.0; double nb_67709 = (2.0 + double(i32((num(f11013(5.0, i_67696, e_67699)) * 4.0)) | i32(0.0)));
for (; (b_67708 < nb_67709); (b_67708 = (b_67708 + 1.0))) {
{
double o_67710 = (truthy(double(i32(b_67708) & i32(1.0))) ? (-d_67703) : d_67703); double y02_67711 = (h4_67702 * ({ double t149329 = (0.34 + (0.13 * b_67708)); (t149329 + (0.08 * num(f11013((10.0 + b_67708), i_67696, e_67699)))); })); double x02_67712 = (lean5_67705 * Jpow((y02_67711 / h4_67702), 1.3)); double r12_67713 = ({ double t149330 = (0.9 + (1.5 * num(f11013((20.0 + b_67708), i_67696, e_67699)))); (t149330 * (1.0 - (0.1 * b_67708))); }); double up6_67714 = (h4_67702 * (0.1 + (0.24 * num(f11013((30.0 + b_67708), i_67696, e_67699)))));
(void)({ const Value t149331 = l_67706; ({ const Value t149332[] = {listed({listed({Value(x02_67712), Value(y02_67711)}), listed({Value((x02_67712 + ((o_67710 * r12_67713) * 0.55))), Value((y02_67711 + (up6_67714 * 0.35)))}), listed({Value((x02_67712 + (o_67710 * r12_67713))), Value((y02_67711 + up6_67714))})})}; invoke(t149331, NM(2), SITE(100781), t149332, uint32_t(1)); }); });
if (less(f11013((40.0 + b_67708), i_67696, e_67699), Value(0.6), 0)) {
(void)({ const Value t149333 = l_67706; ({ const Value t149334[] = {listed({listed({Value((x02_67712 + ((o_67710 * r12_67713) * 0.55))), Value((y02_67711 + (up6_67714 * 0.35)))}), listed({Value((x02_67712 + ((o_67710 * r12_67713) * 1.35))), Value((y02_67711 + (up6_67714 * 0.45)))})})}; invoke(t149333, NM(2), SITE(100782), t149334, uint32_t(1)); }); });
}
}
} }
(void)({ const Value t149335 = P14_67700; ({ const Value t149336[] = {listed({element(l_67706, 0.0)}), w_67704, Value(Jmax(1.6, ({ double t149337 = (0.2 + (0.16 * num(f11013(6.0, i_67696, e_67699)))); (t149337 * num(get(P14_67700, NM(235), SITE(100783)))); })))}; invoke(t149335, NM(246), SITE(100784), t149336, uint32_t(3)); }); });
(void)({ const Value t149338 = P14_67700; ({ const Value t149339[] = {({ const Value t149340 = l_67706; ({ const Value t149341[] = {Value(1.0)}; invoke(t149340, NM(211), SITE(100785), t149341, uint32_t(1)); }); }), w_67704, Value(Jmax(1.1, (0.15 * num(get(P14_67700, NM(235), SITE(100786))))))}; invoke(t149338, NM(246), SITE(100787), t149339, uint32_t(3)); }); });
if (less(f11013(7.0, i_67696, e_67699), Value(0.3), 0)) {
(void)({ const Value t149342 = P14_67700; ({ const Value t149343[] = {listed({listed({listed({Value((2.2 * d_67703)), Value(0.15)}), listed({Value((4.6 * d_67703)), Value(0.3)}), listed({Value((5.4 * d_67703)), Value(0.9)})})}), w_67704, Value(Jmax(1.2, (0.2 * num(get(P14_67700, NM(235), SITE(100788))))))}; invoke(t149342, NM(246), SITE(100789), t149343, uint32_t(3)); }); });
}
}
} }
if (less(({ const Value t149344 = T4_67697; ({ const Value t149345[] = {Value(3.0)}; invoke(t149344, NM(126), SITE(100790), t149345, uint32_t(1)); }); }), Value(0.6), 0)) {
(void)({ const Value t149346[] = {K_67695, ({ const Value t149347[] = {K_67695, get(i_67696, NM(106), SITE(100791)), Value(0.0)}; call(G.day10_2144, undefined, t149347, uint32_t(3)); }), Value(function(w11014, "", 0, {K_67695, i_67696}, 2))}; call(G.show_2146, undefined, t149346, uint32_t(3)); });
}
return undefined;
}
// function 72340
Value w11082(const Call& c) { Globals& G = *now_; (void)c;   const Value S37_67975 = c.fn->held_()[0]; const Value P14_67976 = c.fn->held_()[1]; const Value mat5_67977 = c.fn->held_()[2];   
{ double e_67978 = 0.0;
for (; (e_67978 < 6.0); (e_67978 = (e_67978 + 1.0))) {
(void)({ double t150099 = ((-1.7) + (e_67978 * 0.68)); Value t150100 = ({ Value t150098 = G.GRAIN2_2215; element(t150098, Jmod(double(i32(num(({ double t150097 = e_67978; add(Value(t150097), get(S37_67975, NM(110), SITE(101256))); }))) & i32(7.0)), 5.0)); }); f2677(S37_67975, t150099, t150100, 0.62, (0.5 + (0.14 * double(i32(e_67978) & i32(1.0))))); });
} }
(void)({ const Value t150101 = P14_67976; ({ const Value t150102[] = {Value((-0.2)), Value(0.74), Value(0.2), Value(0.2), ({ const Value t150103[] = {listed({Value(176.0), Value(180.0), Value(178.0)})}; call(mat5_67977, undefined, t150103, uint32_t(1)); })}; invoke(t150101, NM(82), SITE(101257), t150102, uint32_t(5)); }); });
return undefined;
}
// goats 72422
Value w11094(const Call& c) { Globals& G = *now_; (void)c;     Value S37_68019 = c[0]; 
const Value t150206 = S37_68019; needObject(t150206); Value P14_68020 = get(t150206, NM(633), SITE(101321)); Value mat5_68021 = get(t150206, NM(240), SITE(101322)); Value K_68022 = get(t150206, NM(988), SITE(101323));
if (less(({ const Value t150207 = S37_68019; ({ const Value t150208[] = {Value(1.0)}; invoke(t150207, NM(126), SITE(101324), t150208, uint32_t(1)); }); }), Value(0.5), 0)) {
(void)({ double t150209 = (num(get(S37_68019, NM(83), SITE(101325))) - 0.4); Value t150210 = add(get(S37_68019, NM(108), SITE(101326)), Value(1.6)); f2608(K_68022, TX(2037), Value(t150209), t150210, Value(4.6), Value(double(i32(num(get(S37_68019, NM(110), SITE(101327)))) & i32(15.0))), mat5_68021, undefined, undefined); });
} else {
(void)({ const Value t150211[] = {S37_68019, Value(0.0), Value(4.6), Value(2.3), listed({Value(198.0), Value(172.0), Value(118.0)})}; call(G.tarp_6263, undefined, t150211, uint32_t(5)); });
}
(void)({ const Value t150212 = S37_68019; ({ const Value t150213[] = {Value(function(w11095, "", 0, {K_68022, S37_68019, P14_68020, mat5_68021}, 2))}; invoke(t150212, NM(1034), SITE(101328), t150213, uint32_t(1)); }); });
(void)({ const Value t150214[] = {S37_68019, listed({Value((-2.8))})}; call(G.buyers_2219, undefined, t150214, uint32_t(2)); });
return undefined;
}
// temple 73897
Value w11210(const Call& c) { Globals& G = *now_; (void)c;     Value K_68555 = c[0]; Value i_68556 = c[1]; Value T4_68557 = c[2]; 
const Value t151468 = T4_68557; needObject(t151468); Value r_68558 = get(t151468, NM(126), SITE(102051)); double dir_68559 = (less(({ const Value t151469[] = {Value(1.0)}; call(r_68558, undefined, t151469, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)); Value P14_68560 = ({ const Value t151470[] = {K_68555, i_68556, T4_68557, Value(27.0), Value(dir_68559)}; call(G.street2_2290, undefined, t151470, uint32_t(5)); }); Value wall4_68561 = ({ const Value t151471 = T4_68557; ({ const Value t151472[] = {listed({Value(222.0), Value(214.0), Value(194.0)})}; invoke(t151471, NM(240), SITE(102052), t151472, uint32_t(1)); }); }); Value tile_68562 = ({ const Value t151473 = T4_68557; ({ const Value t151474[] = {({ Value t151476 = listed({listed({Value(158.0), Value(74.0), Value(48.0)}), listed({Value(58.0), Value(104.0), Value(84.0)}), listed({Value(168.0), Value(96.0), Value(50.0)})}); element(t151476, double(i32((num(({ const Value t151475[] = {Value(2.0)}; call(r_68558, undefined, t151475, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; invoke(t151473, NM(240), SITE(102053), t151474, uint32_t(1)); }); }); Value gold_68563 = ({ const Value t151477 = T4_68557; ({ const Value t151478[] = {listed({Value(222.0), Value(176.0), Value(78.0)})}; invoke(t151477, NM(240), SITE(102054), t151478, uint32_t(1)); }); }); Value rim4_68564 = ({ const Value t151479 = T4_68557; ({ const Value t151480[] = {listed({Value(214.0), Value(160.0), Value(70.0)})}; invoke(t151479, NM(240), SITE(102055), t151480, uint32_t(1)); }); }); const Value t151481 = K_68555; needObject(t151481); Value c2_68565 = get(t151481, NM(128), SITE(102056)); Value L3_68566 = get(t151481, NM(171), SITE(102057));
(void)({ const double t151482 = 0.9; set(c2_68565, NM(162), Value(t151482), SITE(102058)); t151482; });
(void)({ const Value t151483 = P14_68560; ({ const Value t151484[] = {Value((-14.0)), Value(0.0), Value(40.0), Value(1.0), ({ const Value t151485 = T4_68557; ({ const Value t151486[] = {listed({Value(176.0), Value(168.0), Value(150.0)})}; invoke(t151485, NM(240), SITE(102059), t151486, uint32_t(1)); }); })}; invoke(t151483, NM(82), SITE(102060), t151484, uint32_t(5)); }); });
(void)({ const Value t151487 = P14_68560; ({ const Value t151488[] = {Value((-9.0)), Value(1.0), Value(18.0), Value(5.0), wall4_68561}; invoke(t151487, NM(82), SITE(102061), t151488, uint32_t(5)); }); });
{ double e_68568 = 0.0;
for (; (e_68568 < 7.0); (e_68568 = (e_68568 + 1.0))) {
(void)({ const Value t151490 = P14_68560; ({ const Value t151491[] = {Value(((-8.6) + (e_68568 * 2.7))), Value(1.0), Value(0.55), Value(5.0), ({ const Value t151492 = T4_68557; ({ const Value t151493[] = {listed({Value(176.0), Value(66.0), Value(50.0)})}; invoke(t151492, NM(240), SITE(102062), t151493, uint32_t(1)); }); }), Value(false)}; invoke(t151490, NM(82), SITE(102063), t151491, uint32_t(6)); }); });
} }
(void)({ const Value t151494 = P14_68560; ({ const Value t151495[] = {Value((-1.1)), Value(1.0), Value(2.2), Value(3.6), ({ const Value t151496[] = {K_68555, Value(0.1), G.KEROSENE_2278}; call(G.pane3_2240, undefined, t151496, uint32_t(3)); })}; invoke(t151494, NM(82), SITE(102064), t151495, uint32_t(5)); }); });
for (Walk t151497(listed({listed({Value(12.0), Value(5.2), Value(3.6)}), listed({Value(9.6), Value(7.4), Value(3.4)}), listed({Value(7.0), Value(9.4), Value(3.2)})})); t151497.next();) { const Value t151498 = listOf(t151497.now()); Value w_68569 = element(t151498, 0.0); Value y_68570 = element(t151498, 1.0); Value h4_68571 = element(t151498, 2.0);
{
(void)({ const Value t151499 = P14_68560; ({ const Value t151500[] = {listed({listed({Value((-num(w_68569))), y_68570}), listed({Value(((-num(w_68569)) * 0.82)), add(y_68570, Value(0.5)), Value(((-num(w_68569)) * 0.62)), add(y_68570, h4_68571)}), listed({Value((num(w_68569) * 0.62)), add(y_68570, h4_68571)}), listed({Value((num(w_68569) * 0.82)), add(y_68570, Value(0.5)), w_68569, y_68570})}), tile_68562}; invoke(t151499, NM(481), SITE(102065), t151500, uint32_t(2)); }); });
(void)({ const Value t151501 = P14_68560; ({ const Value t151502[] = {listed({listed({listed({Value((-num(w_68569))), y_68570}), listed({w_68569, y_68570})})}), rim4_68564, Value(Jmax(1.0, (0.3 * num(get(T4_68557, NM(235), SITE(102066))))))}; invoke(t151501, NM(246), SITE(102067), t151502, uint32_t(3)); }); });
for (Walk t151503(listed({Value((-1.0)), Value(1.0)})); t151503.next();) { Value d_68572 = t151503.now();
(void)({ const Value t151504 = P14_68560; ({ const Value t151505[] = {listed({listed({Value(((num(d_68572) * num(w_68569)) * 0.62)), add(y_68570, h4_68571)}), listed({Value((num(d_68572) * (num(w_68569) * 0.7))), add(add(y_68570, h4_68571), Value(0.2)), Value((num(d_68572) * (num(w_68569) * 0.74))), add(add(y_68570, h4_68571), Value(1.5))})}), null, rim4_68564}; invoke(t151504, NM(481), SITE(102068), t151505, uint32_t(3)); }); });
}
}
}
double S37_68567 = 18.5;
(void)({ const Value t151506 = P14_68560; ({ const Value t151507[] = {Value((S37_68567 - 6.0)), Value(1.0), Value(12.0), Value(1.4), ({ const Value t151508 = T4_68557; ({ const Value t151509[] = {listed({Value(214.0), Value(206.0), Value(186.0)})}; invoke(t151508, NM(240), SITE(102069), t151509, uint32_t(1)); }); })}; invoke(t151506, NM(82), SITE(102070), t151507, uint32_t(5)); }); });
(void)({ const Value t151510 = P14_68560; ({ const Value t151511[] = {listed({listed({Value((S37_68567 - 5.0)), Value(2.4)}), listed({Value((S37_68567 - 4.9)), Value(4.4), Value((S37_68567 - 4.0)), Value(5.0)}), listed({Value((S37_68567 - 3.4)), Value(8.6), Value((S37_68567 - 1.4)), Value(9.6)}), listed({Value((S37_68567 - 0.8)), Value(13.0), Value(S37_68567), Value(19.0)}), listed({Value((S37_68567 + 0.8)), Value(13.0), Value((S37_68567 + 1.4)), Value(9.6)}), listed({Value((S37_68567 + 3.4)), Value(8.6), Value((S37_68567 + 4.0)), Value(5.0)}), listed({Value((S37_68567 + 4.9)), Value(4.4), Value((S37_68567 + 5.0)), Value(2.4)})}), gold_68563}; invoke(t151510, NM(481), SITE(102071), t151511, uint32_t(2)); }); });
if (less(get(T4_68557, NM(235), SITE(102072)), Value(1.6), 1)) {
(void)({ const Value t151512 = P14_68560; ({ const Value t151513[] = {listed({listed({listed({Value((S37_68567 - 4.0)), Value(5.0)}), listed({Value((S37_68567 + 4.0)), Value(5.0)})}), listed({listed({Value((S37_68567 - 1.5)), Value(9.6)}), listed({Value((S37_68567 + 1.5)), Value(9.6)})}), listed({listed({Value((S37_68567 - 1.1)), Value(11.0)}), listed({Value((S37_68567 + 1.1)), Value(11.0)})}), listed({listed({Value((S37_68567 - 0.8)), Value(12.4)}), listed({Value((S37_68567 + 0.8)), Value(12.4)})})})}; invoke(t151512, NM(246), SITE(102073), t151513, uint32_t(1)); }); });
}
if (less(get(L3_68566, NM(262), SITE(102074)), Value(0.1), 1)) {
{
(void)({ const Value t151516 = ({ const Value t151514 = K_68555; ({ const Value t151515[] = {listed({Value(255.0), Value(240.0), Value(190.0)}), Value((0.5 * num(get(L3_68566, NM(262), SITE(102075)))))}; invoke(t151514, NM(233), SITE(102076), t151515, uint32_t(2)); }); }); set(c2_68565, NM(25), t151516, SITE(102077)); t151516; });
(void)({ const Value t151517 = c2_68565; ({ const Value t151518[] = {Value((num(({ const Value t151519 = P14_68560; ({ const Value t151520[] = {Value((S37_68567 + ((1.4 * num(({ const Value t151521[] = {K_68555}; call(G.sunSide2_2245, undefined, t151521, uint32_t(1)); }))) * dir_68559)))}; invoke(t151519, NM(83), SITE(102078), t151520, uint32_t(1)); }); })) - 0.8)), ({ const Value t151522 = P14_68560; ({ const Value t151523[] = {Value(8.4)}; invoke(t151522, NM(241), SITE(102079), t151523, uint32_t(1)); }); }), Value(1.6), Value((3.4 * num(get(T4_68557, NM(235), SITE(102080)))))}; invoke(t151517, NM(44), SITE(102081), t151518, uint32_t(4)); }); });
}
}
(void)({ const Value t151524[] = {K_68555, ({ const Value t151525 = P14_68560; ({ const Value t151526[] = {Value(S37_68567)}; invoke(t151525, NM(83), SITE(102082), t151526, uint32_t(1)); }); }), ({ const Value t151527 = P14_68560; ({ const Value t151528[] = {Value(6.0)}; invoke(t151527, NM(241), SITE(102083), t151528, uint32_t(1)); }); }), Value((15.0 * num(get(T4_68557, NM(235), SITE(102084))))), listed({Value(255.0), Value(206.0), Value(116.0)}), Value((0.34 * num(get(L3_68566, NM(203), SITE(102085)))))}; call(G.glow2_2242, undefined, t151524, uint32_t(6)); });
if (less(get(L3_68566, NM(203), SITE(102086)), Value(0.01), 1)) {
{
(void)({ const Value t151531 = ({ const Value t151529 = K_68555; ({ const Value t151530[] = {listed({Value(255.0), Value(214.0), Value(130.0)}), Value((0.26 * num(get(L3_68566, NM(203), SITE(102087)))))}; invoke(t151529, NM(233), SITE(102088), t151530, uint32_t(2)); }); }); set(c2_68565, NM(25), t151531, SITE(102089)); t151531; });
(void)({ const Value t151532 = c2_68565; ({ const Value t151533[] = {Value(({ Value t151536 = ({ const Value t151534 = P14_68560; ({ const Value t151535[] = {Value(S37_68567)}; invoke(t151534, NM(83), SITE(102090), t151535, uint32_t(1)); }); }); (num(t151536) - (3.4 * num(get(T4_68557, NM(235), SITE(102091))))); })), ({ const Value t151537 = P14_68560; ({ const Value t151538[] = {Value(9.0)}; invoke(t151537, NM(241), SITE(102092), t151538, uint32_t(1)); }); }), Value((6.8 * num(get(T4_68557, NM(235), SITE(102093))))), Value((6.6 * num(get(T4_68557, NM(235), SITE(102094)))))}; invoke(t151532, NM(44), SITE(102095), t151533, uint32_t(4)); }); });
}
}
if (less(({ const Value t151539[] = {Value(4.0)}; call(r_68558, undefined, t151539, uint32_t(1)); }), Value(0.7), 0)) {
(void)({ const Value t151540 = P14_68560; ({ const Value t151541[] = {listed({listed({listed({Value((-12.0)), Value(0.0)}), listed({Value((-12.0)), Value(9.0)})})}), ({ const Value t151542 = T4_68557; ({ const Value t151543[] = {listed({Value(150.0), Value(140.0), Value(120.0)})}; invoke(t151542, NM(240), SITE(102096), t151543, uint32_t(1)); }); }), Value(1.2)}; invoke(t151540, NM(246), SITE(102097), t151541, uint32_t(3)); }); });
(void)({ const Value t151544 = P14_68560; ({ const Value t151545[] = {listed({listed({Value((-12.0)), Value(9.0)}), listed({Value((-12.0)), Value(6.4)}), listed({Value(((-10.6) + (0.3 * std::sin((num(get(K_68555, NM(123), SITE(102098))) * 2.0))))), Value(6.8)}), listed({Value((-10.4)), Value(8.8)})}), ({ const Value t151546 = T4_68557; ({ const Value t151547[] = {listed({Value(226.0), Value(160.0), Value(60.0)})}; invoke(t151546, NM(240), SITE(102099), t151547, uint32_t(1)); }); })}; invoke(t151544, NM(245), SITE(102100), t151545, uint32_t(2)); }); });
}
return undefined;
}
// mat5 75316
Value f11307(Value q2_69451, Value K_69439, Value T4_69442) { 
return ({ const Value t154292 = K_69439; ({ const Value t154293[] = {({ const Value t154294 = T4_69442; ({ const Value t154295[] = {q2_69451}; invoke(t154294, NM(633), SITE(103982), t154295, uint32_t(1)); }); })}; invoke(t154292, NM(233), SITE(103983), t154293, uint32_t(1)); }); });
}
// flowerbeds 76471
Value w11367(const Call& c) { Globals& G = *now_; (void)c;     Value K_69860 = c[0]; Value i_69861 = c[1]; Value T4_69862 = c[2]; 
const Value t155452 = T4_69862; needObject(t155452); Value r_69863 = get(t155452, NM(126), SITE(104615)); const Value t155453 = K_69860; needObject(t155453); Value c2_69864 = get(t155453, NM(128), SITE(104616)); Value L3_69865 = get(t155453, NM(171), SITE(104617));
{ double j_69866 = 7.0;
for (; (j_69866 >= 0.0); (j_69866 = (j_69866 - 1.0))) {
{
Value z_69867 = ({ Value t155455 = get(i_69861, NM(108), SITE(104618)); add(t155455, Value((j_69866 * 3.4))); }); double m3_69868 = ({ Value t155456 = get(K_69860, NM(181), SITE(104619)); (num(t155456) / num(add(z_69867, get(K_69860, NM(285), SITE(104620))))); }); Value y_69869 = add(({ const Value t155457 = K_69860; ({ const Value t155458[] = {({ Value t155461 = ({ const Value t155459 = get(K_69860, NM(78), SITE(104621)); ({ const Value t155460[] = {get(i_69861, NM(77), SITE(104622)), get(i_69861, NM(108), SITE(104623))}; invoke(t155459, NM(53), SITE(104624), t155460, uint32_t(2)); }); }); add(t155461, Value((j_69866 * 0.8))); }), z_69867}; invoke(t155457, NM(297), SITE(104625), t155458, uint32_t(2)); }); }), Value(1.0)); Value x02_69870 = ({ const Value t155462 = K_69860; ({ const Value t155463[] = {Value(({ double t155465 = (num(get(i_69861, NM(77), SITE(104626))) - 30.0); (t155465 + (3.0 * num(({ const Value t155464[] = {Value(j_69866)}; call(r_69863, undefined, t155464, uint32_t(1)); })))); })), z_69867}; invoke(t155462, NM(296), SITE(104627), t155463, uint32_t(2)); }); }); Value x12_69871 = ({ const Value t155466 = K_69860; ({ const Value t155467[] = {Value(({ Value t155469 = add(get(i_69861, NM(77), SITE(104628)), Value(30.0)); (num(t155469) - (3.0 * num(({ const Value t155468[] = {Value((j_69866 + 9.0))}; call(r_69863, undefined, t155468, uint32_t(1)); })))); })), z_69867}; invoke(t155466, NM(296), SITE(104629), t155467, uint32_t(2)); }); }); double h4_69872 = (1.0 * m3_69868); Value q2_69873 = ({ Value t155471 = listed({listed({Value(204.0), Value(70.0), Value(92.0)}), listed({Value(232.0), Value(190.0), Value(80.0)}), listed({Value(222.0), Value(220.0), Value(210.0)}), listed({Value(150.0), Value(96.0), Value(170.0)}), listed({Value(226.0), Value(128.0), Value(76.0)})}); element(t155471, Jmod(num(({ double t155470 = j_69866; add(Value(t155470), get(i_69861, NM(106), SITE(104630))); })), 5.0)); });
(void)({ const Value t155474 = ({ const Value t155472 = T4_69862; ({ const Value t155473[] = {listed({Value(92.0), Value(111.0), Value(67.0)})}; invoke(t155472, NM(240), SITE(104631), t155473, uint32_t(1)); }); }); set(c2_69864, NM(25), t155474, SITE(104632)); t155474; });
(void)({ const Value t155475 = c2_69864; ({ const Value t155476[] = {x02_69870, Value((num(y_69869) - (h4_69872 * 0.8))), Value((num(x12_69871) - num(x02_69870))), Value((h4_69872 * 0.9))}; invoke(t155475, NM(44), SITE(104633), t155476, uint32_t(4)); }); });
(void)({ const Value t155477 = c2_69864; invoke(t155477, NM(159), SITE(104634), nullptr, uint32_t(0)); });
{ double e_69874 = 0.0;
for (; (e_69874 < 46.0); (e_69874 = (e_69874 + 1.0))) {
{
Value x_69875 = ({ const Value t155479[] = {x02_69870, x12_69871, Value((({ double t155481 = e_69874; (t155481 + (0.3 * num(({ const Value t155480[] = {Value(j_69866), Value(e_69874)}; call(G.hash_226, undefined, t155480, uint32_t(2)); })))); }) / 46.0))}; call(G.mix3_223, undefined, t155479, uint32_t(3)); });
(void)({ const Value t155482 = c2_69864; ({ const Value t155483[] = {add(x_69875, Value((0.5 * m3_69868))), Value((num(y_69869) - (h4_69872 * 0.85)))}; invoke(t155482, NM(166), SITE(104635), t155483, uint32_t(2)); }); });
(void)({ const Value t155484 = c2_69864; ({ const Value t155485[] = {x_69875, Value((num(y_69869) - (h4_69872 * 0.85))), Value((0.5 * m3_69868)), Value((0.22 * m3_69868)), Value(0.0), Value(0.0), Value(G.TAU40_2307)}; invoke(t155484, NM(160), SITE(104636), t155485, uint32_t(7)); }); });
}
} }
(void)({ const Value t155492 = ({ const Value t155486 = K_69860; ({ const Value t155487[] = {({ const Value t155488 = K_69860; ({ const Value t155489[] = {({ const Value t155490 = L3_69865; ({ const Value t155491[] = {q2_69873}; invoke(t155490, NM(267), SITE(104637), t155491, uint32_t(1)); }); }), get(L3_69865, NM(78), SITE(104638)), Value((0.2 + (0.3 * (1.0 - num(get(L3_69865, NM(263), SITE(104639)))))))}; invoke(t155488, NM(234), SITE(104640), t155489, uint32_t(3)); }); })}; invoke(t155486, NM(233), SITE(104641), t155487, uint32_t(1)); }); }); set(c2_69864, NM(25), t155492, SITE(104642)); t155492; });
(void)({ const Value t155493 = c2_69864; invoke(t155493, NM(161), SITE(104643), nullptr, uint32_t(0)); });
}
} }
if (less(get(L3_69865, NM(203), SITE(104644)), Value(0.6), 0)) {
{ double e_69876 = 0.0;
for (; (e_69876 < 3.0); (e_69876 = (e_69876 + 1.0))) {
(void)({ const Value t155495[] = {K_69860, Value(({ double t155496 = (num(get(i_69861, NM(77), SITE(104645))) - 14.0); (t155496 + (e_69876 * 13.0)); })), Value((num(get(i_69861, NM(108), SITE(104646))) - 0.8)), ({ Value t155497 = get(i_69861, NM(106), SITE(104647)); add(t155497, Value(e_69876)); }), made(SHAPE(4), {((e_69876 == 1.0) ? TX(61) : TX(625)), Value((truthy(double(i32(e_69876) & i32(1.0))) ? (-1.0) : 1.0))})}; call(G.farmer_2285, undefined, t155495, uint32_t(5)); });
} }
}
return undefined;
}
// teakhall 76564
Value w11373(const Call& c) { Globals& G = *now_; (void)c;     Value K_69929 = c[0]; Value i_69930 = c[1]; Value T4_69931 = c[2]; 
Value P14_69932 = ({ const Value t155646[] = {K_69929, T4_69931}; call(G.P0_2312, undefined, t155646, uint32_t(2)); }); const Value t155647 = T4_69931; needObject(t155647); Value r_69933 = get(t155647, NM(126), SITE(104751)); Value wood4_69934 = ({ const Value t155648 = T4_69931; ({ const Value t155649[] = {listed({Value(112.0), Value(78.0), Value(56.0)})}; invoke(t155648, NM(240), SITE(104752), t155649, uint32_t(1)); }); }); Value dark5_69935 = ({ const Value t155650 = T4_69931; ({ const Value t155651[] = {listed({Value(78.0), Value(58.0), Value(48.0)})}; invoke(t155650, NM(240), SITE(104753), t155651, uint32_t(1)); }); }); Value roof4_69936 = ({ const Value t155652 = T4_69931; ({ const Value t155653[] = {({ Value t155655 = listed({listed({Value(118.0), Value(92.0), Value(76.0)}), listed({Value(146.0), Value(88.0), Value(66.0)})}); element(t155655, double(i32((num(({ const Value t155654[] = {Value(1.0)}; call(r_69933, undefined, t155654, uint32_t(1)); })) * 2.0)) | i32(0.0))); })}; invoke(t155652, NM(240), SITE(104754), t155653, uint32_t(1)); }); }); Value gold_69937 = ({ const Value t155656 = T4_69931; ({ const Value t155657[] = {listed({Value(206.0), Value(162.0), Value(82.0)})}; invoke(t155656, NM(240), SITE(104755), t155657, uint32_t(1)); }); });
(void)({ const Value t155658 = P14_69932; ({ const Value t155659[] = {({ const Value t155660 = global(NM(154), SITE(104756)); ({ const Value t155661[] = {made(SHAPE(11), {Value(14.0)}), Value(function(w11374, "", 2, {}, 2))}; invoke(t155660, NM(100), SITE(104757), t155661, uint32_t(2)); }); }), dark5_69935, Value(Jmax(1.2, (0.4 * num(get(T4_69931, NM(235), SITE(104758))))))}; invoke(t155658, NM(246), SITE(104759), t155659, uint32_t(3)); }); });
(void)({ const Value t155662 = P14_69932; ({ const Value t155663[] = {Value((-20.4)), Value(2.5), Value(40.8), Value(0.5), wood4_69934}; invoke(t155662, NM(82), SITE(104760), t155663, uint32_t(5)); }); });
(void)({ const Value t155664 = P14_69932; ({ const Value t155665[] = {({ Arr* t155666 = array(2); t155666->push(listed({listed({Value((-20.0)), Value(4.0)}), listed({Value(20.0), Value(4.0)})})); spread(t155666, ({ const Value t155667 = global(NM(154), SITE(104761)); ({ const Value t155668[] = {made(SHAPE(11), {Value(27.0)}), Value(function(w11375, "", 2, {}, 2))}; invoke(t155667, NM(100), SITE(104762), t155668, uint32_t(2)); }); })); Value{t155666}; }), wood4_69934, Value(1.0)}; invoke(t155664, NM(246), SITE(104763), t155665, uint32_t(3)); }); });
(void)({ const Value t155669 = P14_69932; ({ const Value t155670[] = {Value((-16.0)), Value(3.0), Value(32.0), Value(4.0), wood4_69934}; invoke(t155669, NM(82), SITE(104764), t155670, uint32_t(5)); }); });
{ double e_69945 = 0.0;
for (; (e_69945 < 7.0); (e_69945 = (e_69945 + 1.0))) {
{
(void)({ const Value t155672 = P14_69932; ({ const Value t155673[] = {Value(((-14.4) + (e_69945 * 4.4))), Value(3.0), Value(1.7), Value(2.9), ((e_69945 == 3.0) ? ({ const Value t155674[] = {K_69929, Value(0.1), G.KEROSENE_2278}; call(G.pane3_2240, undefined, t155674, uint32_t(3)); }) : dark5_69935)}; invoke(t155672, NM(82), SITE(104765), t155673, uint32_t(5)); }); });
(void)({ const Value t155675 = P14_69932; ({ const Value t155676[] = {listed({listed({Value(((-14.8) + (e_69945 * 4.4))), Value(5.9)}), listed({Value(((-13.5) + (e_69945 * 4.4))), Value(7.4)}), listed({Value(((-12.3) + (e_69945 * 4.4))), Value(5.9)})}), gold_69937, Value(false)}; invoke(t155675, NM(245), SITE(104766), t155676, uint32_t(3)); }); });
}
} }

(void)f11376(0.0, 19.0, 6.8, 2.6, P14_69932, roof4_69936, gold_69937, T4_69931);
(void)({ const Value t155677 = P14_69932; ({ const Value t155678[] = {Value((-9.6)), Value(9.4), Value(19.2), Value(1.4), wood4_69934}; invoke(t155677, NM(82), SITE(104767), t155678, uint32_t(5)); }); });
(void)f11376(0.0, 12.0, 10.6, 2.2, P14_69932, roof4_69936, gold_69937, T4_69931);
double y_69939 = 12.8; double w_69940 = 5.0;
{ double e_69953 = 0.0;
for (; (e_69953 < 4.0); (e_69953 = (e_69953 + 1.0))) {
{
(void)({ const Value t155680 = P14_69932; ({ const Value t155681[] = {Value(((-w_69940) * 0.7)), Value(y_69939), Value((w_69940 * 1.4)), Value(1.0), wood4_69934}; invoke(t155680, NM(82), SITE(104768), t155681, uint32_t(5)); }); });
(void)({ double t155682 = w_69940; f11376(0.0, t155682, (y_69939 + 0.9), 1.6, P14_69932, roof4_69936, gold_69937, T4_69931); });
(void)(y_69939 = (y_69939 + 2.4));
(void)(w_69940 = (w_69940 * 0.74));
}
} }
(void)({ const Value t155683 = P14_69932; ({ const Value t155684[] = {listed({listed({listed({Value(0.0), Value(y_69939)}), listed({Value(0.0), Value((y_69939 + 3.0))})})}), gold_69937, Value(Jmax(1.2, (0.24 * num(get(T4_69931, NM(235), SITE(104769))))))}; invoke(t155683, NM(246), SITE(104770), t155684, uint32_t(3)); }); });
(void)({ const Value t155685 = P14_69932; ({ const Value t155686[] = {listed({listed({Value((-24.2)), Value(0.0)}), listed({Value((-20.4)), Value(2.9)}), listed({Value((-19.6)), Value(2.9)}), listed({Value((-19.6)), Value(0.0)})}), ({ const Value t155687 = T4_69931; ({ const Value t155688[] = {listed({Value(198.0), Value(188.0), Value(168.0)})}; invoke(t155687, NM(240), SITE(104771), t155688, uint32_t(1)); }); })}; invoke(t155685, NM(245), SITE(104772), t155686, uint32_t(2)); }); });
(void)({ const Value t155689 = P14_69932; ({ const Value t155690[] = {({ const Value t155691 = listed({Value(1.0), Value(2.0), Value(3.0), Value(4.0), Value(5.0)}); ({ const Value t155692[] = {Value(function(w11378, "", 1, {}, 2))}; invoke(t155691, NM(16), SITE(104773), t155692, uint32_t(1)); }); }), ({ const Value t155693[] = {K_69929, Value(0.2)}; call(G.shade5_2313, undefined, t155693, uint32_t(2)); }), Value(0.8)}; invoke(t155689, NM(246), SITE(104774), t155690, uint32_t(3)); }); });
(void)({ const Value t155694 = P14_69932; ({ const Value t155695[] = {listed({listed({listed({Value((-24.4)), Value(0.0)}), listed({Value((-24.4)), Value(0.9)}), listed({Value((-20.4)), Value(3.9)})})}), wood4_69934, Value(1.2)}; invoke(t155694, NM(246), SITE(104775), t155695, uint32_t(3)); }); });
if (less(get(T4_69931, NM(235), SITE(104776)), Value(3.0), 1)) {
{ double e_69955 = 0.0;
for (; (e_69955 < 2.0); (e_69955 = (e_69955 + 1.0))) {
(void)({ const Value t155697 = K_69929; ({ const Value t155698[] = {Value(({ double t155699 = (num(get(i_69930, NM(77), SITE(104777))) - 24.0); (t155699 - (e_69955 * 1.4)); })), Value((num(get(i_69930, NM(108), SITE(104778))) - 1.0)), made(SHAPE(1787), {TX(8092), TX(8092), TX(8057), Value((truthy(e_69955) ? 1.0 : (-1.0))), Value((truthy(e_69955) ? 0.7 : 1.0))})}; invoke(t155697, NM(125), SITE(104779), t155698, uint32_t(3)); }); });
} }
}
if (less(get(get(K_69929, NM(171), SITE(104780)), NM(203), SITE(104781)), Value(0.01), 1)) {
(void)({ const Value t155700[] = {K_69929, P14_69932, listed({listed({Value((-8.0)), Value(6.0)}), listed({Value(8.0), Value(6.0)})}), G.KEROSENE_2278, Value(1.0), Value(3.0)}; call(G.lampRow_2292, undefined, t155700, uint32_t(6)); });
}
return undefined;
}
// beachhuts 77721
Value w11451(const Call& c) { Globals& G = *now_; (void)c;     Value K_70509 = c[0]; Value i_70510 = c[1]; Value T4_70511 = c[2]; 
double n3_70512 = 9.0; Value P14_70513 = ({ const Value t157136[] = {K_70509, get(T4_70511, NM(83), SITE(105638)), add(get(T4_70511, NM(8), SITE(105639)), Value(1.0)), get(T4_70511, NM(235), SITE(105640)), get(T4_70511, NM(48), SITE(105641))}; call(G.pen5_2241, undefined, t157136, uint32_t(5)); }); Value col_70514 = listed({listed({Value(196.0), Value(58.0), Value(48.0)}), listed({Value(232.0), Value(186.0), Value(62.0)}), listed({Value(52.0), Value(104.0), Value(160.0)}), listed({Value(72.0), Value(138.0), Value(98.0)}), listed({Value(226.0), Value(122.0), Value(56.0)}), listed({Value(230.0), Value(226.0), Value(210.0)})});
(void)({ const double t157137 = 0.9; set(get(K_70509, NM(128), SITE(105642)), NM(162), Value(t157137), SITE(105643)); t157137; });
{ double e_70515 = 0.0;
for (; (e_70515 < n3_70512); (e_70515 = (e_70515 + 1.0))) {
{
double a2_70516 = ((e_70515 - (n3_70512 / 2.0)) * 3.5); Value q2_70517 = ({ const Value t157139 = T4_70511; ({ const Value t157140[] = {element(col_70514, Jmod(num(({ double t157141 = (e_70515 * 5.0); add(Value(t157141), get(i_70510, NM(106), SITE(105644))); })), 6.0))}; invoke(t157139, NM(240), SITE(105645), t157140, uint32_t(1)); }); });
(void)({ const Value t157142 = P14_70513; ({ const Value t157143[] = {listed({listed({listed({Value((a2_70516 + 0.2)), Value(0.0)}), listed({Value((a2_70516 + 0.2)), Value(0.7)})}), listed({listed({Value((a2_70516 + 2.2)), Value(0.0)}), listed({Value((a2_70516 + 2.2)), Value(0.7)})})}), ({ const Value t157144 = T4_70511; ({ const Value t157145[] = {listed({Value(120.0), Value(98.0), Value(78.0)})}; invoke(t157144, NM(240), SITE(105646), t157145, uint32_t(1)); }); }), Value(Jmax(1.0, (0.14 * num(get(T4_70511, NM(235), SITE(105647))))))}; invoke(t157142, NM(246), SITE(105648), t157143, uint32_t(3)); }); });
(void)({ const Value t157146 = P14_70513; ({ const Value t157147[] = {Value(a2_70516), Value(0.6), Value(2.4), Value(2.0), q2_70517}; invoke(t157146, NM(82), SITE(105649), t157147, uint32_t(5)); }); });
(void)({ const Value t157148 = P14_70513; ({ const Value t157149[] = {listed({listed({Value((a2_70516 - 0.2)), Value(2.5)}), listed({Value((a2_70516 + 1.2)), Value(3.6)}), listed({Value((a2_70516 + 2.6)), Value(2.5)})}), q2_70517}; invoke(t157148, NM(245), SITE(105650), t157149, uint32_t(2)); }); });
(void)({ const Value t157150 = P14_70513; ({ const Value t157151[] = {Value((a2_70516 + 0.8)), Value(0.6), Value(0.8), Value(1.6), ({ const Value t157152 = T4_70511; ({ const Value t157153[] = {listed({Value(236.0), Value(232.0), Value(220.0)})}; invoke(t157152, NM(240), SITE(105651), t157153, uint32_t(1)); }); })}; invoke(t157150, NM(82), SITE(105652), t157151, uint32_t(5)); }); });
(void)({ const Value t157154 = P14_70513; ({ const Value t157155[] = {listed({listed({listed({Value((a2_70516 + 0.7)), Value(0.6)}), listed({Value((a2_70516 + 0.3)), Value(0.0)})}), listed({listed({Value((a2_70516 + 1.7)), Value(0.6)}), listed({Value((a2_70516 + 1.4)), Value(0.0)})})}), ({ const Value t157156 = T4_70511; ({ const Value t157157[] = {listed({Value(140.0), Value(112.0), Value(88.0)})}; invoke(t157156, NM(240), SITE(105653), t157157, uint32_t(1)); }); }), Value(1.0)}; invoke(t157154, NM(246), SITE(105654), t157155, uint32_t(3)); }); });
}
} }
return undefined;
}
// steamworks 77887
Value w11467(const Call& c) { Globals& G = *now_; (void)c;     Value K_70632 = c[0]; Value i_70633 = c[1]; Value T4_70634 = c[2]; 
Value P14_70635 = ({ const Value t157512[] = {K_70632, T4_70634, ({ const Value t157513[] = {T4_70634}; call(G.flip_2353, undefined, t157513, uint32_t(1)); })}; call(G.P02_2350, undefined, t157512, uint32_t(3)); }); const Value t157514 = K_70632; needObject(t157514); Value c2_70636 = get(t157514, NM(128), SITE(105860)); Value L3_70637 = get(t157514, NM(171), SITE(105861)); Value time_70638 = get(t157514, NM(123), SITE(105862)); Value tin_70639 = ({ const Value t157515 = T4_70634; ({ const Value t157516[] = {listed({Value(206.0), Value(208.0), Value(202.0)})}; invoke(t157515, NM(240), SITE(105863), t157516, uint32_t(1)); }); }); Value pipe6_70640 = ({ const Value t157517 = T4_70634; ({ const Value t157518[] = {listed({Value(186.0), Value(190.0), Value(190.0)})}; invoke(t157517, NM(240), SITE(105864), t157518, uint32_t(1)); }); });
(void)({ const Value t157519 = P14_70635; ({ const Value t157520[] = {Value((-24.0)), Value(0.0), Value(26.0), Value(9.0), tin_70639}; invoke(t157519, NM(82), SITE(105865), t157520, uint32_t(5)); }); });
(void)({ const Value t157521 = P14_70635; ({ const Value t157522[] = {Value((-24.0)), Value(8.0), Value(26.0), Value(1.4), ({ const Value t157523 = T4_70634; ({ const Value t157524[] = {listed({Value(74.0), Value(122.0), Value(110.0)})}; invoke(t157523, NM(240), SITE(105866), t157524, uint32_t(1)); }); })}; invoke(t157521, NM(82), SITE(105867), t157522, uint32_t(5)); }); });
{ double e_70641 = 0.0;
for (; (e_70641 < 5.0); (e_70641 = (e_70641 + 1.0))) {
(void)({ const Value t157526 = P14_70635; ({ const Value t157527[] = {Value(((-22.0) + (e_70641 * 5.0))), Value(3.0), Value(3.4), Value(1.6), ({ const Value t157528[] = {K_70632, Value((0.1 + (e_70641 * 0.17)))}; call(G.pane3_2240, undefined, t157528, uint32_t(2)); })}; invoke(t157526, NM(82), SITE(105868), t157527, uint32_t(5)); }); });
} }
{ double e_70642 = 0.0;
for (; (e_70642 < 5.0); (e_70642 = (e_70642 + 1.0))) {
{
double a2_70643 = (7.0 + (e_70642 * 6.4));
(void)({ const Value t157530 = P14_70635; ({ const Value t157531[] = {listed({listed({Value(a2_70643), Value(0.0)}), listed({Value((a2_70643 + 0.7)), Value(9.0)}), listed({Value((a2_70643 + 5.0)), Value(9.0)}), listed({Value((a2_70643 + 5.7)), Value(0.0)})}), ({ const Value t157532 = T4_70634; ({ const Value t157533[] = {listed({Value(176.0), Value(180.0), Value(176.0)})}; invoke(t157532, NM(240), SITE(105869), t157533, uint32_t(1)); }); })}; invoke(t157530, NM(245), SITE(105870), t157531, uint32_t(2)); }); });
{ double q2_70644 = 0.0;
for (; (q2_70644 < 6.0); (q2_70644 = (q2_70644 + 1.0))) {
{
Value u_70645 = ({ double t157535 = q2_70644; f58(time_70638, 0.1, t157535, Value(6.0), Value((e_70642 * 0.17))); });
(void)({ Value t157545 = ({ const Value t157536 = P14_70635; ({ const Value t157537[] = {Value(((a2_70643 + 2.8) + ((12.0 * num(u_70645)) * num(u_70645))))}; invoke(t157536, NM(83), SITE(105871), t157537, uint32_t(1)); }); }); Value t157546 = ({ const Value t157538 = P14_70635; ({ const Value t157539[] = {Value((9.6 + (18.0 * num(u_70645))))}; invoke(t157538, NM(241), SITE(105872), t157539, uint32_t(1)); }); }); double t157547 = ({ double t157540 = (1.6 + (6.0 * num(u_70645))); (t157540 * num(get(T4_70634, NM(235), SITE(105873)))); }); Value t157548 = ({ const Value t157541 = K_70632; ({ const Value t157542[] = {get(L3_70637, NM(274), SITE(105874)), G.WHITE14_2345, Value((0.3 + (0.4 * num(get(L3_70637, NM(263), SITE(105875))))))}; invoke(t157541, NM(234), SITE(105876), t157542, uint32_t(3)); }); }); double t157549 = ({ double t157544 = (0.5 * (1.0 - num(u_70645))); (t157544 * num(({ const Value t157543[] = {u_70645, Value(0.0), Value(0.08)}; call(G.ease_225, undefined, t157543, uint32_t(3)); }))); }); f66(c2_70636, t157545, t157546, t157547, t157548, Value(t157549), Value(q2_70644)); });
}
} }
}
} }
(void)({ const Value t157550 = P14_70635; ({ const Value t157551[] = {listed({listed({listed({Value((-24.0)), Value(2.0)}), listed({Value((-34.0)), Value(2.0)}), listed({Value((-34.0)), Value(5.0)}), listed({Value((-42.0)), Value(5.0)}), listed({Value((-42.0)), Value(2.0)}), listed({Value((-70.0)), Value(2.0)})}), listed({listed({Value((-24.0)), Value(3.2)}), listed({Value((-33.0)), Value(3.2)}), listed({Value((-33.0)), Value(6.2)}), listed({Value((-43.4)), Value(6.2)}), listed({Value((-43.4)), Value(3.2)}), listed({Value((-70.0)), Value(3.2)})})}), pipe6_70640, Value(Jmax(1.4, (0.8 * num(get(T4_70634, NM(235), SITE(105877))))))}; invoke(t157550, NM(246), SITE(105878), t157551, uint32_t(3)); }); });
(void)({ const Value t157552 = P14_70635; ({ const Value t157553[] = {({ const Value t157554 = global(NM(154), SITE(105879)); ({ const Value t157555[] = {made(SHAPE(11), {Value(6.0)}), Value(function(w11468, "", 2, {}, 2))}; invoke(t157554, NM(100), SITE(105880), t157555, uint32_t(2)); }); }), ({ const Value t157556 = T4_70634; ({ const Value t157557[] = {listed({Value(140.0), Value(140.0), Value(136.0)})}; invoke(t157556, NM(240), SITE(105881), t157557, uint32_t(1)); }); }), Value(1.0)}; invoke(t157552, NM(246), SITE(105882), t157553, uint32_t(3)); }); });
if (less(get(L3_70637, NM(203), SITE(105883)), Value(0.01), 1)) {
(void)({ const Value t157558[] = {K_70632, P14_70635, listed({listed({Value((-22.0)), Value(9.6)}), listed({Value(2.0), Value(9.6)}), listed({Value(38.0), Value(9.4)})}), listed({Value(236.0), Value(238.0), Value(224.0)}), Value(1.0), Value(5.0)}; call(G.lampRow_2292, undefined, t157558, uint32_t(6)); });
}
return undefined;
}
// f3 78382
Value f11516(Value q2_70989, Value K_70984) { 
return ({ const Value t158735 = K_70984; ({ const Value t158736[] = {({ const Value t158737 = K_70984; ({ const Value t158738[] = {({ const Value t158739 = get(K_70984, NM(171), SITE(106567)); ({ const Value t158740[] = {q2_70989}; invoke(t158739, NM(267), SITE(106568), t158740, uint32_t(1)); }); }), get(get(K_70984, NM(171), SITE(106569)), NM(78), SITE(106570)), Value((0.3 * num(get(get(K_70984, NM(171), SITE(106571)), NM(203), SITE(106572)))))}; invoke(t158737, NM(234), SITE(106573), t158738, uint32_t(3)); }); })}; invoke(t158735, NM(233), SITE(106574), t158736, uint32_t(1)); }); });
}
// minttea 78510
Value w11533(const Call& c) { Globals& G = *now_; (void)c;     Value K_71089 = c[0]; Value q2_71090 = c[1]; Value T4_71091 = c[2]; 
Value P14_71092 = ({ const Value t158959[] = {K_71089, get(T4_71091, NM(7), SITE(106728)), get(T4_71091, NM(8), SITE(106729)), get(T4_71091, NM(235), SITE(106730)), get(T4_71091, NM(239), SITE(106731))}; call(G.pen5_2241, undefined, t158959, uint32_t(5)); }); Value f3_71093 = get(T4_71091, NM(161), SITE(106732));
(void)({ const Value t158960 = T4_71091; ({ const Value t158961[] = {get(T4_71091, NM(7), SITE(106733)), get(T4_71091, NM(8), SITE(106734)), Value(2.2)}; invoke(t158960, NM(315), SITE(106735), t158961, uint32_t(3)); }); });
(void)({ const Value t158962 = P14_71092; ({ const Value t158963[] = {listed({listed({Value((-2.6)), Value(2.1)}), listed({Value((-2.2)), Value(2.5)}), listed({Value(2.3), Value(2.4)}), listed({Value(2.7), Value(1.96)})}), ({ const Value t158964[] = {listed({Value(92.0), Value(74.0), Value(66.0)})}; call(f3_71093, undefined, t158964, uint32_t(1)); })}; invoke(t158962, NM(245), SITE(106736), t158963, uint32_t(2)); }); });
(void)({ const Value t158965 = P14_71092; ({ const Value t158966[] = {listed({listed({listed({Value((-2.4)), Value(0.0)}), listed({Value((-2.3)), Value(2.3)})}), listed({listed({Value(2.5), Value(0.0)}), listed({Value(2.4), Value(2.2)})})}), ({ const Value t158967[] = {listed({Value(140.0), Value(112.0), Value(88.0)})}; call(f3_71093, undefined, t158967, uint32_t(1)); }), Value(1.3)}; invoke(t158965, NM(246), SITE(106737), t158966, uint32_t(3)); }); });
(void)({ const Value t158968 = P14_71092; ({ const Value t158969[] = {Value((-2.2)), Value(0.0), Value(4.4), Value(0.08), ({ const Value t158970[] = {listed({Value(176.0), Value(58.0), Value(50.0)})}; call(f3_71093, undefined, t158970, uint32_t(1)); })}; invoke(t158968, NM(82), SITE(106738), t158969, uint32_t(5)); }); });
(void)({ const Value t158971 = P14_71092; ({ const Value t158972[] = {listed({listed({listed({Value((-0.4)), Value(0.1)}), listed({Value(0.0), Value(0.5)}), listed({Value(0.4), Value(0.1)})})}), get(T4_71091, NM(239), SITE(106739)), Value(0.8)}; invoke(t158971, NM(246), SITE(106740), t158972, uint32_t(3)); }); });
(void)({ const Value t158973 = P14_71092; ({ const Value t158974[] = {listed({listed({Value((-0.5)), Value(0.5)}), listed({Value(0.5), Value(0.5)}), listed({Value(0.42), Value(0.56)}), listed({Value((-0.42)), Value(0.56)})}), ({ const Value t158975[] = {listed({Value(222.0), Value(178.0), Value(88.0)})}; call(f3_71093, undefined, t158975, uint32_t(1)); })}; invoke(t158973, NM(245), SITE(106741), t158974, uint32_t(2)); }); });
(void)({ const Value t158976 = P14_71092; ({ const Value t158977[] = {Value((-0.1)), Value(0.72), Value(0.15), ({ const Value t158978[] = {listed({Value(206.0), Value(206.0), Value(200.0)})}; call(f3_71093, undefined, t158978, uint32_t(1)); })}; invoke(t158976, NM(231), SITE(106742), t158977, uint32_t(4)); }); });
for (Walk t158979(listed({Value(0.18), Value(0.3)})); t158979.next();) { Value a2_71094 = t158979.now();
(void)({ const Value t158980 = P14_71092; ({ const Value t158981[] = {a2_71094, Value(0.56), Value(0.08), Value(0.16), ({ const Value t158982[] = {listed({Value(133.0), Value(153.0), Value(102.0)})}; call(f3_71093, undefined, t158982, uint32_t(1)); }), Value(false)}; invoke(t158980, NM(82), SITE(106743), t158981, uint32_t(6)); }); });
}
(void)({ const Value t158983 = K_71089; ({ const Value t158984[] = {Value((num(get(q2_71090, NM(77), SITE(106744))) - 1.2)), get(q2_71090, NM(108), SITE(106745)), ({ Obj* t158985 = object(3); copyInto(t158985, ({ const Value t158986 = K_71089; ({ const Value t158987[] = {get(q2_71090, NM(110), SITE(106746))}; invoke(t158986, NM(353), SITE(106747), t158987, uint32_t(1)); }); })); t158985->put(NM(113), TX(866)); t158985->put(NM(114), Value(1.0)); Value{t158985}; })}; invoke(t158983, NM(125), SITE(106748), t158984, uint32_t(3)); }); });
(void)({ const Value t158988 = K_71089; ({ const Value t158989[] = {add(get(q2_71090, NM(77), SITE(106749)), Value(1.3)), get(q2_71090, NM(108), SITE(106750)), ({ Obj* t158990 = object(4); copyInto(t158990, ({ const Value t158991 = K_71089; ({ const Value t158992[] = {add(get(q2_71090, NM(110), SITE(106751)), Value(1.0))}; invoke(t158991, NM(353), SITE(106752), t158992, uint32_t(1)); }); })); t158990->put(NM(113), TX(866)); t158990->put(NM(114), Value((-1.0))); t158990->put(NM(57), TX(623)); Value{t158990}; })}; invoke(t158988, NM(125), SITE(106753), t158989, uint32_t(3)); }); });
(void)({ Value t158993 = add(get(q2_71090, NM(77), SITE(106754)), Value(3.3)); Value t158994 = get(q2_71090, NM(108), SITE(106755)); f2883(K_71089, t158993, t158994, add(get(q2_71090, NM(110), SITE(106756)), Value(3.0)), Value((-1.0)), undefined); });
return undefined;
}
// poultry 80154
Value w11645(const Call& c) { Globals& G = *now_; (void)c;     Value S37_71454 = c[0]; 
const Value t159744 = S37_71454; needObject(t159744); Value P14_71455 = get(t159744, NM(633), SITE(107156)); Value mat5_71456 = get(t159744, NM(240), SITE(107157)); Value K_71457 = get(t159744, NM(988), SITE(107158)); Value cane2_71458 = ({ const Value t159745[] = {listed({Value(196.0), Value(160.0), Value(104.0)})}; call(mat5_71456, undefined, t159745, uint32_t(1)); });
(void)({ const Value t159746 = S37_71454; ({ const Value t159747[] = {Value(function(w11646, "", 0, {P14_71455, K_71457, S37_71454, cane2_71458, mat5_71456}, 2))}; invoke(t159746, NM(1034), SITE(107159), t159747, uint32_t(1)); }); });
if (less(({ const Value t159748 = S37_71454; ({ const Value t159749[] = {Value(3.0)}; invoke(t159748, NM(126), SITE(107160), t159749, uint32_t(1)); }); }), Value(0.5), 0)) {
(void)({ const Value t159750[] = {S37_71454, Value(0.0), ({ const Value t159751 = S37_71454; ({ const Value t159752[] = {G.CLOTHS_2204, Value(2.0)}; invoke(t159751, NM(919), SITE(107161), t159752, uint32_t(2)); }); })}; call(G.sunshade_6264, undefined, t159750, uint32_t(3)); });
}
(void)({ const Value t159753[] = {S37_71454, listed({Value((-2.7))})}; call(G.buyers2_2419, undefined, t159753, uint32_t(2)); });
return undefined;
}
// palmetto 81493
Value w11764(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t160557[] = {G.palmetto_2494}; call(G.soft4_2497, undefined, t160557, uint32_t(1)); });
}
// capelight 81985
Value w11785(const Call& c) { Globals& G = *now_; (void)c;     Value K_71992 = c[0]; Value i_71993 = c[1]; Value T4_71994 = c[2]; 
const Value t160838 = T4_71994; needObject(t160838); Value r_71995 = get(t160838, NM(126), SITE(107758)); Value P14_71996 = ({ const Value t160839[] = {K_71992, i_71993, T4_71994}; call(G.begin_2479, undefined, t160839, uint32_t(3)); }); const Value t160840 = K_71992; needObject(t160840); Value c2_71997 = get(t160840, NM(128), SITE(107759)); Value L3_71998 = get(t160840, NM(171), SITE(107760)); Value time_71999 = get(t160840, NM(123), SITE(107761)); Value mat5_72000 = ({ const Value t160841[] = {K_71992}; call(G.near6_2238, undefined, t160841, uint32_t(1)); }); double H6_72001 = 34.0; double red_72003 = double(i32(num(get(i_71993, NM(106), SITE(107762)))) & i32(1.0)); Value dark5_72004 = ({ const Value t160842[] = {(truthy(red_72003) ? listed({Value(178.0), Value(66.0), Value(58.0)}) : listed({Value(44.0), Value(48.0), Value(54.0)}))}; call(mat5_72000, undefined, t160842, uint32_t(1)); }); Value l_72005 = Value(array());
(void)({ const Value t160843 = P14_71996; ({ const Value t160844[] = {listed({listed({Value((-num(f11786(0.0, H6_72001)))), Value(0.0)}), listed({Value((-num(f11786(H6_72001, H6_72001)))), Value(H6_72001)}), listed({f11786(H6_72001, H6_72001), Value(H6_72001)}), listed({f11786(0.0, H6_72001), Value(0.0)})}), ({ const Value t160845[] = {listed({Value(234.0), Value(232.0), Value(224.0)})}; call(mat5_72000, undefined, t160845, uint32_t(1)); })}; invoke(t160843, NM(245), SITE(107763), t160844, uint32_t(2)); }); });
{ double e_72007 = 0.0;
for (; (e_72007 < 5.0); (e_72007 = (e_72007 + 1.0))) {
{
double y_72008 = ((e_72007 * H6_72001) / 5.0); Value q2_72009 = Value(array());
{ double v_72010 = 0.0;
for (; (v_72010 <= 8.0); (v_72010 = (v_72010 + 1.0))) {
{
double u_72011 = (((v_72010 / 8.0) * 2.0) - 1.0); double y12_72012 = (y_72008 + ((((std::asin(u_72011) / M_PI) + 0.5) * H6_72001) / 5.0));
(void)({ const Value t160848 = q2_72009; ({ const Value t160849[] = {listed({Value((num(f11786(y12_72012, H6_72001)) * u_72011)), Value(y12_72012)})}; invoke(t160848, NM(2), SITE(107764), t160849, uint32_t(1)); }); });
}
} }
{ double v_72013 = 8.0;
for (; (v_72013 >= 0.0); (v_72013 = (v_72013 - 1.0))) {
{
double u_72014 = (((v_72013 / 8.0) * 2.0) - 1.0); double y12_72015 = Jmin(H6_72001, ((y_72008 + ((((std::asin(u_72014) / M_PI) + 0.5) * H6_72001) / 5.0)) + (H6_72001 / 10.0)));
(void)({ const Value t160851 = q2_72009; ({ const Value t160852[] = {listed({Value((num(f11786(y12_72015, H6_72001)) * u_72014)), Value(y12_72015)})}; invoke(t160851, NM(2), SITE(107765), t160852, uint32_t(1)); }); });
}
} }
(void)({ const Value t160853 = l_72005; ({ const Value t160854[] = {q2_72009}; invoke(t160853, NM(2), SITE(107766), t160854, uint32_t(1)); }); });
}
} }
for (Walk t160855(l_72005); t160855.next();) { Value q2_72016 = t160855.now();
(void)({ const Value t160856 = P14_71996; ({ const Value t160857[] = {q2_72016, dark5_72004, Value(false)}; invoke(t160856, NM(245), SITE(107767), t160857, uint32_t(3)); }); });
}
(void)({ const Value t160858 = P14_71996; ({ const Value t160859[] = {listed({listed({listed({Value((-num(f11786(0.0, H6_72001)))), Value(0.0)}), listed({Value((-num(f11786(H6_72001, H6_72001)))), Value(H6_72001)})}), listed({listed({f11786(0.0, H6_72001), Value(0.0)}), listed({f11786(H6_72001, H6_72001), Value(H6_72001)})})})}; invoke(t160858, NM(246), SITE(107768), t160859, uint32_t(1)); }); });
(void)({ const Value t160860 = P14_71996; ({ const Value t160861[] = {Value((-3.0)), Value(H6_72001), Value(6.0), Value(0.5), dark5_72004}; invoke(t160860, NM(82), SITE(107769), t160861, uint32_t(5)); }); });
(void)({ const Value t160862 = P14_71996; ({ const Value t160863[] = {({ Arr* t160864 = array(2); t160864->push(listed({listed({Value((-3.0)), Value((H6_72001 + 1.4))}), listed({Value(3.0), Value((H6_72001 + 1.4))})})); spread(t160864, ({ const Value t160865 = listed({Value((-3.0)), Value((-1.5)), Value(0.0), Value(1.5), Value(3.0)}); ({ const Value t160866[] = {Value(function(w11787, "", 1, {Value(H6_72001)}, 2))}; invoke(t160865, NM(16), SITE(107770), t160866, uint32_t(1)); }); })); Value{t160864}; })}; invoke(t160862, NM(246), SITE(107771), t160863, uint32_t(1)); }); });
(void)({ const Value t160867 = P14_71996; ({ const Value t160868[] = {Value((-1.5)), Value((H6_72001 + 0.5)), Value(3.0), Value(2.8), ({ const Value t160869 = K_71992; ({ const Value t160870[] = {({ const Value t160871 = K_71992; ({ const Value t160872[] = {({ const Value t160873 = L3_71998; ({ const Value t160874[] = {listed({Value(150.0), Value(176.0), Value(180.0)})}; invoke(t160873, NM(267), SITE(107772), t160874, uint32_t(1)); }); }), listed({Value(255.0), Value(238.0), Value(190.0)}), Value((0.95 * num(get(L3_71998, NM(203), SITE(107773)))))}; invoke(t160871, NM(234), SITE(107774), t160872, uint32_t(3)); }); })}; invoke(t160869, NM(233), SITE(107775), t160870, uint32_t(1)); }); })}; invoke(t160867, NM(82), SITE(107776), t160868, uint32_t(5)); }); });
(void)({ const Value t160875 = P14_71996; ({ const Value t160876[] = {listed({listed({Value((-2.0)), Value((H6_72001 + 3.2))}), listed({Value(0.0), Value((H6_72001 + 5.2))}), listed({Value(2.0), Value((H6_72001 + 3.2))})}), dark5_72004}; invoke(t160875, NM(245), SITE(107777), t160876, uint32_t(2)); }); });
(void)({ const Value t160877 = P14_71996; ({ const Value t160878[] = {Value(5.0), Value(0.0), Value(11.0), Value(3.2), ({ const Value t160879[] = {listed({Value(232.0), Value(226.0), Value(212.0)})}; call(mat5_72000, undefined, t160879, uint32_t(1)); })}; invoke(t160877, NM(82), SITE(107778), t160878, uint32_t(5)); }); });
(void)({ const Value t160880 = P14_71996; ({ const Value t160881[] = {listed({listed({Value(4.0), Value(3.1)}), listed({Value(6.6), Value(6.0)}), listed({Value(14.4), Value(6.0)}), listed({Value(17.0), Value(3.1)})}), ({ const Value t160882[] = {listed({Value(164.0), Value(80.0), Value(66.0)})}; call(mat5_72000, undefined, t160882, uint32_t(1)); })}; invoke(t160880, NM(245), SITE(107779), t160881, uint32_t(2)); }); });
(void)({ const Value t160883 = P14_71996; ({ const Value t160884[] = {Value(6.4), Value(1.0), Value(1.3), Value(1.4), ({ const Value t160885[] = {K_71992, ({ const Value t160886[] = {Value(1.0)}; call(r_71995, undefined, t160886, uint32_t(1)); })}; call(G.pane3_2240, undefined, t160885, uint32_t(2)); })}; invoke(t160883, NM(82), SITE(107780), t160884, uint32_t(5)); }); });
(void)({ const Value t160887 = P14_71996; ({ const Value t160888[] = {Value(12.0), Value(1.0), Value(1.3), Value(1.4), ({ const Value t160889[] = {K_71992, ({ const Value t160890[] = {Value(2.0)}; call(r_71995, undefined, t160890, uint32_t(1)); })}; call(G.pane3_2240, undefined, t160889, uint32_t(2)); })}; invoke(t160887, NM(82), SITE(107781), t160888, uint32_t(5)); }); });
(void)({ const Value t160891 = P14_71996; ({ const Value t160892[] = {Value(9.2), Value(0.0), Value(1.3), Value(2.2), ({ const Value t160893[] = {listed({Value(72.0), Value(116.0), Value(126.0)})}; call(mat5_72000, undefined, t160893, uint32_t(1)); })}; invoke(t160891, NM(82), SITE(107782), t160892, uint32_t(5)); }); });
for (Walk t160894(listed({listed({Value((-7.0)), Value(9.0)}), listed({Value(19.0), Value(7.5)}), listed({Value((-9.6)), Value(7.0)})})); t160894.next();) { const Value t160895 = listOf(t160894.now()); Value x_72018 = element(t160895, 0.0); Value h4_72019 = element(t160895, 1.0);
(void)({ double t160897 = double(i32(num(add(get(i_71993, NM(106), SITE(107783)), x_72018))) | i32(0.0)); f2912(K_71992, P14_71996, x_72018, h4_72019, Value(t160897), ({ const Value t160896[] = {listed({Value(102.0), Value(120.0), Value(75.0)})}; call(mat5_72000, undefined, t160896, uint32_t(1)); }), undefined); });
}
if (less(get(L3_71998, NM(203), SITE(107784)), Value(0.05), 1)) {
{
Value t_72020 = ({ double t160898 = (num(time_71999) * 0.52); add(Value(t160898), get(i_71993, NM(106), SITE(107785))); }); Value a2_72021 = get(L3_71998, NM(203), SITE(107786));
for (Walk t160899(listed({Value(0.0), Value(M_PI)})); t160899.next();) { Value d_72022 = t160899.now();
{
double u_72023 = std::cos(num(add(t_72020, d_72022))); double v_72024 = std::sin(num(add(t_72020, d_72022))); Value x_72025 = ({ const Value t160900 = P14_71996; ({ const Value t160901[] = {Value(0.0)}; invoke(t160900, NM(83), SITE(107787), t160901, uint32_t(1)); }); }); Value y_72026 = ({ const Value t160902 = P14_71996; ({ const Value t160903[] = {Value((H6_72001 + 1.9))}; invoke(t160902, NM(241), SITE(107788), t160903, uint32_t(1)); }); }); double L22_72027 = (260.0 * std::fabs(u_72023));
if (((v_72024 < (-0.05)) && (std::fabs(u_72023) < 0.4))) {
continue;
}
Value g_72028 = ({ const Value t160904 = c2_71997; ({ const Value t160905[] = {x_72025, y_72026, add(x_72025, Value((Jsign(u_72023) * L22_72027))), y_72026}; invoke(t160904, NM(265), SITE(107789), t160905, uint32_t(4)); }); });
(void)({ const Value t160906 = g_72028; ({ const Value t160907[] = {Value(0.0), ({ const Value t160908 = K_71992; ({ const Value t160909[] = {listed({Value(255.0), Value(240.0), Value(200.0)}), Value((0.34 * num(a2_72021)))}; invoke(t160908, NM(233), SITE(107790), t160909, uint32_t(2)); }); })}; invoke(t160906, NM(43), SITE(107791), t160907, uint32_t(2)); }); });
(void)({ const Value t160910 = g_72028; ({ const Value t160911[] = {Value(1.0), ({ const Value t160912 = K_71992; ({ const Value t160913[] = {listed({Value(255.0), Value(240.0), Value(200.0)}), Value(0.0)}; invoke(t160912, NM(233), SITE(107792), t160913, uint32_t(2)); }); })}; invoke(t160910, NM(43), SITE(107793), t160911, uint32_t(2)); }); });
(void)({ const Value t160914 = g_72028; set(c2_71997, NM(25), t160914, SITE(107794)); t160914; });
(void)({ const Value t160915 = c2_71997; invoke(t160915, NM(159), SITE(107795), nullptr, uint32_t(0)); });
(void)({ const Value t160916 = c2_71997; ({ const Value t160917[] = {x_72025, y_72026}; invoke(t160916, NM(166), SITE(107796), t160917, uint32_t(2)); }); });
(void)({ const Value t160918 = c2_71997; ({ const Value t160919[] = {add(x_72025, Value((Jsign(u_72023) * L22_72027))), Value(((num(y_72026) - 5.0) - (12.0 * std::fabs(u_72023))))}; invoke(t160918, NM(165), SITE(107797), t160919, uint32_t(2)); }); });
(void)({ const Value t160920 = c2_71997; ({ const Value t160921[] = {add(x_72025, Value((Jsign(u_72023) * L22_72027))), add(add(y_72026, Value(5.0)), Value((12.0 * std::fabs(u_72023))))}; invoke(t160920, NM(165), SITE(107798), t160921, uint32_t(2)); }); });
(void)({ const Value t160922 = c2_71997; invoke(t160922, NM(164), SITE(107799), nullptr, uint32_t(0)); });
(void)({ const Value t160923 = c2_71997; invoke(t160923, NM(161), SITE(107800), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t160924[] = {K_71992, ({ const Value t160925 = P14_71996; ({ const Value t160926[] = {Value(0.0)}; invoke(t160925, NM(83), SITE(107801), t160926, uint32_t(1)); }); }), ({ const Value t160927 = P14_71996; ({ const Value t160928[] = {Value((H6_72001 + 1.9))}; invoke(t160927, NM(241), SITE(107802), t160928, uint32_t(1)); }); }), Value(((30.0 + (26.0 * Jpow(Jmax(0.0, std::sin(num(t_72020))), 8.0))) + (26.0 * Jpow(Jmax(0.0, std::sin(num(add(t_72020, Value(M_PI))))), 8.0)))), listed({Value(255.0), Value(240.0), Value(200.0)}), Value((0.8 * num(a2_72021)))}; call(G.glow2_2242, undefined, t160924, uint32_t(6)); });
}
}
return undefined;
}
// airboats 82324
Value w11813(const Call& c) { Globals& G = *now_; (void)c;     Value K_72261 = c[0]; Value i_72262 = c[1]; Value T4_72263 = c[2]; 
const Value t161684 = T4_72263; needObject(t161684); Value r_72264 = get(t161684, NM(126), SITE(108251)); Value P14_72265 = ({ const Value t161685[] = {K_72261, i_72262, T4_72263}; call(G.begin_2479, undefined, t161685, uint32_t(3)); }); Value mat5_72266 = ({ const Value t161686[] = {K_72261}; call(G.near6_2238, undefined, t161686, uint32_t(1)); }); Value wood4_72267 = ({ const Value t161687[] = {listed({Value(150.0), Value(128.0), Value(102.0)})}; call(mat5_72266, undefined, t161687, uint32_t(1)); });
(void)({ const Value t161688 = P14_72265; ({ const Value t161689[] = {listed({listed({Value((-21.0)), Value((-0.6))}), listed({Value((-20.0)), Value(0.8), Value((-13.0)), Value(0.7)}), listed({Value(0.0), Value(0.8), Value(7.6), Value(0.5)}), listed({Value(10.0), Value(0.1), Value(8.4), Value((-1.4))}), listed({Value(0.0), Value((-2.5)), Value((-9.0)), Value((-2.4))}), listed({Value((-20.0)), Value((-2.2)), Value((-21.0)), Value((-0.6))})}), ({ const Value t161690[] = {listed({Value(168.0), Value(160.0), Value(136.0)})}; call(mat5_72266, undefined, t161690, uint32_t(1)); }), Value(false)}; invoke(t161688, NM(481), SITE(108252), t161689, uint32_t(3)); }); });
(void)({ const Value t161691 = P14_72265; ({ const Value t161692[] = {Value((-16.0)), Value(0.3), Value(13.0), Value(3.0), ({ const Value t161693[] = {listed({Value(168.0), Value(150.0), Value(122.0)})}; call(mat5_72266, undefined, t161693, uint32_t(1)); })}; invoke(t161691, NM(82), SITE(108253), t161692, uint32_t(5)); }); });
(void)({ const Value t161694 = P14_72265; ({ const Value t161695[] = {listed({listed({Value((-17.4)), Value(3.1)}), listed({Value((-9.6)), Value(5.8)}), listed({Value((-2.0)), Value(3.1)})}), ({ const Value t161696[] = {listed({Value(150.0), Value(130.0), Value(96.0)})}; call(mat5_72266, undefined, t161696, uint32_t(1)); })}; invoke(t161694, NM(245), SITE(108254), t161695, uint32_t(2)); }); });
(void)({ const Value t161697 = P14_72265; ({ const Value t161698[] = {Value((-14.4)), Value(1.0), Value(2.6), Value(1.6), ({ const Value t161699[] = {K_72261, ({ const Value t161700[] = {Value(1.0)}; call(r_72264, undefined, t161700, uint32_t(1)); })}; call(G.pane3_2240, undefined, t161699, uint32_t(2)); })}; invoke(t161697, NM(82), SITE(108255), t161698, uint32_t(5)); }); });
(void)({ const Value t161701 = P14_72265; ({ const Value t161702[] = {Value((-9.4)), Value(0.3), Value(1.6), Value(2.4), ({ const Value t161703[] = {listed({Value(84.0), Value(110.0), Value(96.0)})}; call(mat5_72266, undefined, t161703, uint32_t(1)); })}; invoke(t161701, NM(82), SITE(108256), t161702, uint32_t(5)); }); });
(void)({ const Value t161704 = P14_72265; ({ const Value t161705[] = {Value((-6.9)), Value(1.0), Value(2.4), Value(1.6), ({ const Value t161706[] = {K_72261, ({ const Value t161707[] = {Value(2.0)}; call(r_72264, undefined, t161707, uint32_t(1)); })}; call(G.pane3_2240, undefined, t161706, uint32_t(2)); })}; invoke(t161704, NM(82), SITE(108257), t161705, uint32_t(5)); }); });
(void)({ const Value t161708 = P14_72265; ({ const Value t161709[] = {listed({listed({listed({Value((-1.0)), Value(0.0)}), listed({Value((-1.0)), Value(6.4)})}), listed({listed({Value(7.0), Value(0.0)}), listed({Value(7.0), Value(6.4)})})}), wood4_72267, Value(Jmax(1.4, (0.3 * num(get(P14_72265, NM(235), SITE(108258))))))}; invoke(t161708, NM(246), SITE(108259), t161709, uint32_t(3)); }); });
(void)({ const Value t161710 = P14_72265; ({ const Value t161711[] = {Value((-1.8)), Value(3.9), Value(9.6), Value(3.0), ({ const Value t161712[] = {listed({Value(62.0), Value(112.0), Value(92.0)})}; call(mat5_72266, undefined, t161712, uint32_t(1)); })}; invoke(t161710, NM(82), SITE(108260), t161711, uint32_t(5)); }); });
(void)({ const Value t161713 = P14_72265; ({ const Value t161714[] = {TX(8241), Value(3.0), Value(5.55), Value(0.96), ({ const Value t161715 = K_72261; ({ const Value t161716[] = {listed({Value(240.0), Value(222.0), Value(150.0)})}; invoke(t161715, NM(233), SITE(108261), t161716, uint32_t(1)); }); })}; invoke(t161713, NM(37), SITE(108262), t161714, uint32_t(5)); }); });
(void)({ const Value t161717 = P14_72265; ({ const Value t161718[] = {({ Value t161719 = listed({TX(8242), TX(8243), TX(8244)}); element(t161719, Jmod(num(get(i_72262, NM(106), SITE(108263))), 3.0)); }), Value(3.0), Value(4.4), Value(0.74), ({ const Value t161720 = K_72261; ({ const Value t161721[] = {G.WHITE15_2468, Value(0.95)}; invoke(t161720, NM(233), SITE(108264), t161721, uint32_t(2)); }); })}; invoke(t161717, NM(37), SITE(108265), t161718, uint32_t(5)); }); });
(void)({ const Value t161722[] = {K_72261, P14_72265, listed({listed({listed({Value((-1.8)), Value(3.9)}), listed({Value(7.8), Value(3.9)}), listed({Value(7.8), Value(6.9)}), listed({Value((-1.8)), Value(6.9)}), listed({Value((-1.8)), Value(3.9)})})}), get(G.NEON3_2236, NM(71), SITE(108266)), Value(1.2)}; call(G.tube4_2243, undefined, t161722, uint32_t(5)); });
{ double e_72268 = 0.0;
for (; (e_72268 < 2.0); (e_72268 = (e_72268 + 1.0))) {
(void)({ Value t161731 = ({ const Value t161724[] = {K_72261, ({ const Value t161725 = P14_72265; ({ const Value t161726[] = {Value((12.0 + (e_72268 * 9.0)))}; invoke(t161725, NM(83), SITE(108267), t161726, uint32_t(1)); }); }), ({ const Value t161727 = P14_72265; ({ const Value t161728[] = {Value(((-0.4) + (0.06 * std::sin(num(({ Value t161729 = get(K_72261, NM(123), SITE(108268)); add(t161729, Value(e_72268)); }))))))}; invoke(t161727, NM(241), SITE(108269), t161728, uint32_t(1)); }); }), get(P14_72265, NM(235), SITE(108270)), get(P14_72265, NM(239), SITE(108271))}; call(G.pen5_2241, undefined, t161724, uint32_t(5)); }); f2916(K_72261, t161731, mat5_72266, ({ Value t161730 = get(i_72262, NM(106), SITE(108272)); add(t161730, Value(e_72268)); }), Value(0.0), false); });
} }
(void)({ const Value t161732 = P14_72265; ({ const Value t161733[] = {Value(9.0), Value((-0.3)), Value(17.0), Value(0.35), wood4_72267}; invoke(t161732, NM(82), SITE(108273), t161733, uint32_t(5)); }); });
(void)({ const Value t161734[] = {K_72261, i_72262, Value((num(get(i_72262, NM(108), SITE(108274))) - 4.0)), listed({listed({Value((-12.0)), TX(1284), ({ Value t161735 = G.COATS4_2484; element(t161735, Jmod(num(get(i_72262, NM(106), SITE(108275))), 8.0)); }), Value(1.0)}), listed({Value((-5.6)), TX(2056), ({ Value t161736 = G.COATS4_2484; element(t161736, Jmod(double(i32(num(get(i_72262, NM(106), SITE(108276)))) >> (u32(3.0) & 31)), 8.0)); }), Value((-1.0))})})}; call(G.cars4_2482, undefined, t161734, uint32_t(4)); });
(void)({ const Value t161737[] = {K_72261, P14_72265, listed({listed({Value((-9.6)), Value(3.6)}), listed({Value(3.0), Value(7.4)})}), G.WARM15_2469}; call(G.lampRow_2292, undefined, t161737, uint32_t(4)); });
return undefined;
}
// funpark 82549
Value w11831(const Call& c) { Globals& G = *now_; (void)c;     Value K_72396 = c[0]; Value i_72397 = c[1]; Value T4_72398 = c[2]; 
const Value t162276 = T4_72398; needObject(t162276); Value r_72399 = get(t162276, NM(126), SITE(108618)); const Value t162277 = K_72396; needObject(t162277); Value c2_72400 = get(t162277, NM(128), SITE(108619)); Value css12_72401 = get(t162277, NM(233), SITE(108620)); Value L3_72402 = get(t162277, NM(171), SITE(108621)); Value time_72403 = get(t162277, NM(123), SITE(108622)); Value P14_72404 = ({ const Value t162278[] = {K_72396, i_72397, T4_72398}; call(G.begin_2479, undefined, t162278, uint32_t(3)); }); Value l_72406 = Value(array()); Value q2_72407 = ({ const Value t162279 = T4_72398; ({ const Value t162280[] = {listed({Value(232.0), Value(226.0), Value(212.0)})}; invoke(t162279, NM(240), SITE(108623), t162280, uint32_t(1)); }); }); Value lat__72408 = Value(array());
{ double x_72416 = (-62.0);
for (; (x_72416 <= 22.0); (void)(x_72416 = (x_72416 + 2.0))) {
(void)({ const Value t162282 = l_72406; ({ const Value t162283[] = {listed({Value(x_72416), Value(f11832(x_72416))})}; invoke(t162282, NM(2), SITE(108624), t162283, uint32_t(1)); }); });
} }
{ double x_72417 = (-62.0);
for (; (x_72417 <= 22.0); (void)(x_72417 = (x_72417 + 6.0))) {
(void)({ const Value t162285 = lat__72408; ({ const Value t162286[] = {listed({listed({Value(x_72417), Value(0.0)}), listed({Value(x_72417), Value(f11832(x_72417))})}), listed({listed({Value(x_72417), Value(0.0)}), listed({Value((x_72417 + 6.0)), Value(Jmin(f11832((x_72417 + 6.0)), 8.0))})})}; invoke(t162285, NM(2), SITE(108625), t162286, uint32_t(2)); }); });
} }
(void)({ const Value t162287 = P14_72404; ({ const Value t162288[] = {lat__72408, ({ const Value t162289[] = {({ const Value t162290 = K_72396; ({ const Value t162291[] = {({ const Value t162292 = L3_72402; ({ const Value t162293[] = {listed({Value(200.0), Value(188.0), Value(164.0)})}; invoke(t162292, NM(267), SITE(108626), t162293, uint32_t(1)); }); }), get(L3_72402, NM(78), SITE(108627)), Value(0.1)}; invoke(t162290, NM(234), SITE(108628), t162291, uint32_t(3)); }); }), Value(0.8)}; call(css12_72401, undefined, t162289, uint32_t(2)); }), Value(0.8)}; invoke(t162287, NM(246), SITE(108629), t162288, uint32_t(3)); }); });
(void)({ const Value t162294 = P14_72404; ({ const Value t162295[] = {listed({l_72406}), ({ const Value t162296 = T4_72398; ({ const Value t162297[] = {listed({Value(196.0), Value(74.0), Value(66.0)})}; invoke(t162296, NM(240), SITE(108630), t162297, uint32_t(1)); }); }), Value(1.6)}; invoke(t162294, NM(246), SITE(108631), t162295, uint32_t(3)); }); });
double u_72409 = Jmod(num(({ double t162299 = (num(time_72403) * 0.16); add(Value(t162299), ({ const Value t162298[] = {Value(1.0)}; call(r_72399, undefined, t162298, uint32_t(1)); })); })), 1.0); double X_72410 = ((-62.0) + (84.0 * u_72409));
{ double e_72418 = 0.0;
for (; (e_72418 < 5.0); (e_72418 = (e_72418 + 1.0))) {
{
double x_72419 = (X_72410 - (e_72418 * 2.4));
if ((x_72419 > (-62.0))) {
(void)({ const Value t162301 = P14_72404; ({ const Value t162302[] = {Value((x_72419 - 1.0)), Value((f11832(x_72419) + 0.3)), Value(2.0), Value(1.3), ({ const Value t162303 = T4_72398; ({ const Value t162304[] = {listed({Value(72.0), Value(140.0), Value(158.0)})}; invoke(t162303, NM(240), SITE(108632), t162304, uint32_t(1)); }); })}; invoke(t162301, NM(82), SITE(108633), t162302, uint32_t(5)); }); });
}
}
} }
(void)({ const Value t162305 = P14_72404; ({ const Value t162306[] = {listed({listed({listed({Value(44.0), Value(0.0)}), listed({Value(50.0), Value(27.0)}), listed({Value(56.0), Value(0.0)})})}), q2_72407, Value(1.3)}; invoke(t162305, NM(246), SITE(108634), t162306, uint32_t(3)); }); });
double R3_72411 = 24.0; Value rim4_72412 = Value(array());
{ double e_72420 = 0.0;
for (; (e_72420 <= 32.0); (e_72420 = (e_72420 + 1.0))) {
(void)({ const Value t162308 = rim4_72412; ({ const Value t162309[] = {listed({Value((50.0 + (R3_72411 * std::cos(({ double t162310 = (e_72420 / 32.0); (t162310 * G.TAU42_2467); }))))), Value((27.0 + (R3_72411 * std::sin(({ double t162311 = (e_72420 / 32.0); (t162311 * G.TAU42_2467); })))))})}; invoke(t162308, NM(2), SITE(108635), t162309, uint32_t(1)); }); });
} }
(void)({ const Value t162312 = P14_72404; ({ const Value t162313[] = {({ Arr* t162314 = array(2); t162314->push(rim4_72412); spread(t162314, ({ const Value t162315 = global(NM(154), SITE(108636)); ({ const Value t162316[] = {made(SHAPE(11), {Value(8.0)}), Value(function(w11833, "", 2, {time_72403, Value(R3_72411)}, 2))}; invoke(t162315, NM(100), SITE(108637), t162316, uint32_t(2)); }); })); Value{t162314}; }), ({ const Value t162317[] = {({ const Value t162318 = K_72396; ({ const Value t162319[] = {({ const Value t162320 = L3_72402; ({ const Value t162321[] = {listed({Value(220.0), Value(220.0), Value(214.0)})}; invoke(t162320, NM(267), SITE(108638), t162321, uint32_t(1)); }); }), get(K_72396, NM(48), SITE(108639)), Value(0.2)}; invoke(t162318, NM(234), SITE(108640), t162319, uint32_t(3)); }); }), Value(0.9)}; call(css12_72401, undefined, t162317, uint32_t(2)); }), Value(0.9)}; invoke(t162312, NM(246), SITE(108641), t162313, uint32_t(3)); }); });
{ double e_72424 = 0.0;
for (; (e_72424 < 16.0); (e_72424 = (e_72424 + 1.0))) {
{
double a2_72425 = ({ double t162324 = ({ double t162323 = (e_72424 / 16.0); (t162323 * G.TAU42_2467); }); (t162324 + (num(time_72403) * 0.06)); }); double x_72426 = (50.0 + (R3_72411 * std::cos(a2_72425))); double y_72427 = (27.0 + (R3_72411 * std::sin(a2_72425)));
(void)({ const Value t162325 = P14_72404; ({ const Value t162326[] = {Value((x_72426 - 1.2)), Value((y_72427 - 2.6)), Value(2.4), Value(2.0), ({ const Value t162327 = T4_72398; ({ const Value t162328[] = {({ Value t162329 = G.SHADE_2475; element(t162329, Jmod(e_72424, 6.0)); })}; invoke(t162327, NM(240), SITE(108642), t162328, uint32_t(1)); }); }), Value(false)}; invoke(t162325, NM(82), SITE(108643), t162326, uint32_t(6)); }); });
if (less(get(L3_72402, NM(203), SITE(108644)), Value(0.02), 1)) {
{
(void)({ const Value t162334 = ({ const Value t162330[] = {({ Value t162333 = G.NEON3_2236; element(t162333, ({ Value t162332 = G.TUBES_2474; element(t162332, Jmod(({ double t162331 = e_72424; (t162331 + double(i32((num(time_72403) * 2.0)) | i32(0.0))); }), 7.0)); })); }), Value((0.95 * num(get(L3_72402, NM(203), SITE(108645)))))}; call(css12_72401, undefined, t162330, uint32_t(2)); }); set(c2_72400, NM(25), t162334, SITE(108646)); t162334; });
(void)({ const Value t162335 = c2_72400; ({ const Value t162336[] = {Value((num(({ const Value t162337 = P14_72404; ({ const Value t162338[] = {Value(x_72426)}; invoke(t162337, NM(83), SITE(108647), t162338, uint32_t(1)); }); })) - 1.0)), Value((num(({ const Value t162339 = P14_72404; ({ const Value t162340[] = {Value(y_72427)}; invoke(t162339, NM(241), SITE(108648), t162340, uint32_t(1)); }); })) - 1.0)), Value(2.0), Value(2.0)}; invoke(t162335, NM(44), SITE(108649), t162336, uint32_t(4)); }); });
}
}
}
} }
for (Walk t162341(listed({listed({Value((-6.0)), Value(5.0), Value(22.0)}), listed({Value(2.0), Value(7.0), Value(30.0)}), listed({Value(11.0), Value(5.0), Value(24.0)})})); t162341.next();) { const Value t162342 = listOf(t162341.now()); Value x_72428 = element(t162342, 0.0); Value w_72429 = element(t162342, 1.0); Value h5_72430 = element(t162342, 2.0);
{
(void)({ const Value t162343 = P14_72404; ({ const Value t162344[] = {x_72428, Value(0.0), w_72429, h5_72430, ({ const Value t162345 = T4_72398; ({ const Value t162346[] = {listed({Value(222.0), Value(206.0), Value(214.0)})}; invoke(t162345, NM(240), SITE(108650), t162346, uint32_t(1)); }); })}; invoke(t162343, NM(82), SITE(108651), t162344, uint32_t(5)); }); });
(void)({ const Value t162347 = P14_72404; ({ const Value t162348[] = {listed({listed({Value((num(x_72428) - 1.0)), h5_72430}), listed({add(x_72428, Value((num(w_72429) / 2.0))), add(h5_72430, Value(12.0))}), listed({add(add(x_72428, w_72429), Value(1.0)), h5_72430})}), ({ const Value t162349 = T4_72398; ({ const Value t162350[] = {listed({Value(96.0), Value(122.0), Value(168.0)})}; invoke(t162349, NM(240), SITE(108652), t162350, uint32_t(1)); }); })}; invoke(t162347, NM(245), SITE(108653), t162348, uint32_t(2)); }); });
(void)({ const Value t162351 = P14_72404; ({ const Value t162352[] = {add(x_72428, Value((num(w_72429) * 0.35))), Value((num(h5_72430) * 0.6)), Value((num(w_72429) * 0.3)), Value(3.0), ({ const Value t162353[] = {K_72396, ({ const Value t162354[] = {x_72428, Value(3.0)}; call(G.hash_226, undefined, t162354, uint32_t(2)); })}; call(G.pane3_2240, undefined, t162353, uint32_t(2)); }), Value(false)}; invoke(t162351, NM(82), SITE(108654), t162352, uint32_t(6)); }); });
}
}
(void)({ const Value t162355 = P14_72404; ({ const Value t162356[] = {Value((-8.0)), Value(0.0), Value(28.0), Value(12.0), ({ const Value t162357 = T4_72398; ({ const Value t162358[] = {listed({Value(232.0), Value(216.0), Value(222.0)})}; invoke(t162357, NM(240), SITE(108655), t162358, uint32_t(1)); }); })}; invoke(t162355, NM(82), SITE(108656), t162356, uint32_t(5)); }); });
{ double e_72431 = 0.0;
for (; (e_72431 < 7.0); (e_72431 = (e_72431 + 1.0))) {
(void)({ const Value t162360 = P14_72404; ({ const Value t162361[] = {Value(((-8.0) + (e_72431 * 4.2))), Value(12.0), Value(2.2), Value(1.8), ({ const Value t162362 = T4_72398; ({ const Value t162363[] = {listed({Value(232.0), Value(216.0), Value(222.0)})}; invoke(t162362, NM(240), SITE(108657), t162363, uint32_t(1)); }); }), Value(false)}; invoke(t162360, NM(82), SITE(108658), t162361, uint32_t(6)); }); });
} }
if (less(get(L3_72402, NM(203), SITE(108659)), Value(0.05), 1)) {
{
(void)({ const Value t162364[] = {K_72396, P14_72404, listed({l_72406}), get(G.NEON3_2236, NM(808), SITE(108660)), Value(1.2)}; call(G.tube4_2243, undefined, t162364, uint32_t(5)); });
(void)({ const Value t162365[] = {K_72396, P14_72404, listed({rim4_72412}), get(G.NEON3_2236, NM(1538), SITE(108661)), Value(1.2)}; call(G.tube4_2243, undefined, t162365, uint32_t(5)); });
(void)({ const Value t162366[] = {K_72396, ({ const Value t162367 = P14_72404; ({ const Value t162368[] = {Value(6.0)}; invoke(t162367, NM(83), SITE(108662), t162368, uint32_t(1)); }); }), ({ const Value t162369 = P14_72404; ({ const Value t162370[] = {Value(16.0)}; invoke(t162369, NM(241), SITE(108663), t162370, uint32_t(1)); }); }), Value((90.0 * num(get(P14_72404, NM(235), SITE(108664))))), listed({Value(255.0), Value(180.0), Value(140.0)}), Value((0.22 * num(get(L3_72402, NM(203), SITE(108665)))))}; call(G.glow2_2242, undefined, t162366, uint32_t(6)); });
}
}
double h4_72413 = Jmod(num(get(get(K_72396, NM(121), SITE(108666)), NM(122), SITE(108667))), 24.0); double show4_72414 = ({ Value t162373 = ({ const Value t162371[] = {Value(h4_72413), Value(21.0), Value(21.05)}; call(G.ease_225, undefined, t162371, uint32_t(3)); }); (num(t162373) * (1.0 - num(({ const Value t162372[] = {Value(h4_72413), Value(21.45), Value(21.5)}; call(G.ease_225, undefined, t162372, uint32_t(3)); })))); });
if (((show4_72414 > 0.01) && less(get(get(K_72396, NM(120), SITE(108668)), NM(103), SITE(108669)), Value(0.3), 0))) {
{ double e_72432 = 0.0;
for (; (e_72432 < 4.0); (e_72432 = (e_72432 + 1.0))) {
{
const Value t162375 = listOf(f59(time_72403, Value(0.45), Value(e_72432), Value(17.0))); Value t_72433 = element(t162375, 0.0); Value r4_72434 = element(t162375, 1.0); double n3_72435 = double(i32((num(({ const Value t162376[] = {Value(4.0)}; call(r4_72434, undefined, t162376, uint32_t(1)); })) * 9999.0)) | i32(0.0)); double a2_72436 = ((num(({ const Value t162377[] = {Value(1.0)}; call(r4_72434, undefined, t162377, uint32_t(1)); })) - 0.5) * 90.0); double b_72437 = (62.0 + (34.0 * num(({ const Value t162378[] = {Value(2.0)}; call(r4_72434, undefined, t162378, uint32_t(1)); })))); Value col_72438 = ({ Value t162381 = G.NEON3_2236; element(t162381, ({ Value t162380 = G.TUBES_2474; element(t162380, double(i32((num(({ const Value t162379[] = {Value(3.0)}; call(r4_72434, undefined, t162379, uint32_t(1)); })) * 7.0)) | i32(0.0))); })); }); double R1_72439 = (22.0 * num(({ const Value t162382[] = {t_72433, Value(0.05), Value(0.7)}; call(G.ease_225, undefined, t162382, uint32_t(3)); })));
{ double v_72440 = 0.0;
for (; (v_72440 < 22.0); (v_72440 = (v_72440 + 1.0))) {
{
double g_72441 = (v_72440 * 2.4); double R22_72442 = (R1_72439 * (0.35 + (0.65 * std::sqrt(num(({ const Value t162384[] = {Value(n3_72435), Value(v_72440), Value(e_72432)}; call(G.hash_226, undefined, t162384, uint32_t(3)); })))))); Value x_72443 = ({ const Value t162385 = P14_72404; ({ const Value t162386[] = {Value((a2_72436 + (std::cos(g_72441) * R22_72442)))}; invoke(t162385, NM(83), SITE(108670), t162386, uint32_t(1)); }); }); Value y_72444 = ({ const Value t162387 = P14_72404; ({ const Value t162388[] = {Value(((b_72437 + (std::sin(g_72441) * R22_72442)) - ((12.0 * num(t_72433)) * num(t_72433))))}; invoke(t162387, NM(241), SITE(108671), t162388, uint32_t(1)); }); });
(void)({ const Value t162390 = ({ const Value t162389[] = {col_72438, Value(((show4_72414 * (1.0 - num(t_72433))) * 0.95))}; call(css12_72401, undefined, t162389, uint32_t(2)); }); set(c2_72400, NM(25), t162390, SITE(108672)); t162390; });
(void)({ const Value t162391 = c2_72400; ({ const Value t162392[] = {x_72443, y_72444, Value(1.5), Value(1.5)}; invoke(t162391, NM(44), SITE(108673), t162392, uint32_t(4)); }); });
}
} }
if (less(t_72433, Value(0.12), 0)) {
(void)({ const Value t162393[] = {K_72396, ({ const Value t162394 = P14_72404; ({ const Value t162395[] = {Value(a2_72436)}; invoke(t162394, NM(83), SITE(108674), t162395, uint32_t(1)); }); }), ({ const Value t162396 = P14_72404; ({ const Value t162397[] = {Value(b_72437)}; invoke(t162396, NM(241), SITE(108675), t162397, uint32_t(1)); }); }), Value((40.0 * num(get(P14_72404, NM(235), SITE(108676))))), col_72438, Value((0.6 * show4_72414))}; call(G.glow2_2242, undefined, t162393, uint32_t(6)); });
}
}
} }
}
return undefined;
}
// man4 83060
Value f11878(double a2_72782, double b_72783, Value col_72784, Value P14_72779, Value f3_72780, double m3_72778) { 
(void)({ const Value t163364 = P14_72779; ({ const Value t163365[] = {listed({listed({listed({Value(a2_72782), Value(b_72783)}), listed({Value(a2_72782), Value((b_72783 + 0.8))})})}), ({ const Value t163366[] = {listed({Value(200.0), Value(186.0), Value(156.0)})}; call(f3_72780, undefined, t163366, uint32_t(1)); }), Value(Jmax(1.3, (0.2 * m3_72778)))}; invoke(t163364, NM(246), SITE(109305), t163365, uint32_t(3)); }); });
(void)({ const Value t163367 = P14_72779; ({ const Value t163368[] = {listed({listed({listed({Value(a2_72782), Value((b_72783 + 0.8))}), listed({Value((a2_72782 + 0.05)), Value((b_72783 + 1.4))})})}), ({ const Value t163369[] = {col_72784}; call(f3_72780, undefined, t163369, uint32_t(1)); }), Value(Jmax(1.5, (0.26 * m3_72778)))}; invoke(t163367, NM(246), SITE(109306), t163368, uint32_t(3)); }); });
(void)({ const Value t163370 = P14_72779; ({ const Value t163371[] = {Value((a2_72782 + 0.06)), Value((b_72783 + 1.62)), Value(0.15), ({ const Value t163372[] = {listed({Value(190.0), Value(144.0), Value(110.0)})}; call(f3_72780, undefined, t163372, uint32_t(1)); }), Value(false)}; invoke(t163370, NM(231), SITE(109307), t163371, uint32_t(5)); }); });
(void)({ const Value t163373 = P14_72779; ({ const Value t163374[] = {Value((a2_72782 - 0.16)), Value((b_72783 + 1.7)), Value(0.5), Value(0.08), ({ const Value t163375[] = {listed({Value(226.0), Value(214.0), Value(180.0)})}; call(f3_72780, undefined, t163375, uint32_t(1)); }), Value(false)}; invoke(t163373, NM(82), SITE(109308), t163374, uint32_t(6)); }); });
return undefined;
}
// evac 83111
Value w11883(const Call& c) { Globals& G = *now_; (void)c;     Value K_72808 = c[0]; Value q2_72809 = c[1]; Value T4_72810 = c[2]; 
Value P14_72811 = ({ const Value t163467[] = {K_72808, T4_72810}; call(G.small6_2480, undefined, t163467, uint32_t(2)); }); const Value t163468 = K_72808; needObject(t163468); Value c2_72812 = get(t163468, NM(128), SITE(109363));
(void)({ const Value t163469 = P14_72811; ({ const Value t163470[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(3.0)})})}), ({ const Value t163471 = T4_72810; ({ const Value t163472[] = {listed({Value(160.0), Value(162.0), Value(160.0)})}; invoke(t163471, NM(161), SITE(109364), t163472, uint32_t(1)); }); }), Value(1.7)}; invoke(t163469, NM(246), SITE(109365), t163470, uint32_t(3)); }); });
(void)({ const Value t163473 = P14_72811; ({ const Value t163474[] = {Value((-0.75)), Value(1.7), Value(1.5), Value(1.6), ({ const Value t163475 = T4_72810; ({ const Value t163476[] = {listed({Value(52.0), Value(92.0), Value(150.0)})}; invoke(t163475, NM(161), SITE(109366), t163476, uint32_t(1)); }); })}; invoke(t163473, NM(82), SITE(109367), t163474, uint32_t(5)); }); });
(void)({ const Value t163477 = c2_72812; invoke(t163477, NM(159), SITE(109368), nullptr, uint32_t(0)); });
(void)({ const Value t163478 = c2_72812; ({ const Value t163479[] = {({ const Value t163480 = P14_72811; ({ const Value t163481[] = {Value(0.0)}; invoke(t163480, NM(83), SITE(109369), t163481, uint32_t(1)); }); }), ({ const Value t163482 = P14_72811; ({ const Value t163483[] = {Value(2.75)}; invoke(t163482, NM(241), SITE(109370), t163483, uint32_t(1)); }); }), Value((0.34 * num(get(P14_72811, NM(235), SITE(109371))))), Value(0.0), Value(G.TAU42_2467)}; invoke(t163478, NM(175), SITE(109372), t163479, uint32_t(5)); }); });
(void)({ const Value t163486 = ({ const Value t163484 = K_72808; ({ const Value t163485[] = {G.WHITE15_2468, Value(0.95)}; invoke(t163484, NM(233), SITE(109373), t163485, uint32_t(2)); }); }); set(c2_72812, NM(158), t163486, SITE(109374)); t163486; });
(void)({ const double t163487 = Jmax(1.0, (0.09 * num(get(P14_72811, NM(235), SITE(109375))))); set(c2_72812, NM(162), Value(t163487), SITE(109376)); t163487; });
(void)({ const Value t163488 = c2_72812; invoke(t163488, NM(163), SITE(109377), nullptr, uint32_t(0)); });
(void)({ const double t163489 = 0.9; set(c2_72812, NM(162), Value(t163489), SITE(109378)); t163489; });
(void)({ const Value t163490 = P14_72811; ({ const Value t163491[] = {TX(8307), Value(0.0), Value(2.1), Value(0.2), ({ const Value t163492 = K_72808; ({ const Value t163493[] = {G.WHITE15_2468, Value(0.95)}; invoke(t163492, NM(233), SITE(109379), t163493, uint32_t(2)); }); })}; invoke(t163490, NM(37), SITE(109380), t163491, uint32_t(5)); }); });
(void)({ const Value t163494 = P14_72811; ({ const Value t163495[] = {TX(8308), Value(0.0), Value(1.84), Value(0.22), ({ const Value t163496 = K_72808; ({ const Value t163497[] = {G.WHITE15_2468, Value(0.95)}; invoke(t163496, NM(233), SITE(109381), t163497, uint32_t(2)); }); })}; invoke(t163494, NM(37), SITE(109382), t163495, uint32_t(5)); }); });
return undefined;
}
// rows_ 84370
Value w11959(const Call& c) { (void)c;     Value P14_73219 = c[0]; Value a2_73220 = c[1]; Value b_73221 = c[2]; Value n3_73222 = c[3]; Value y02_73223 = c[4]; Value y12_73224 = c[5]; 
return ({ const Value t164487 = global(NM(154), SITE(110022)); ({ const Value t164488[] = {made(SHAPE(11), {add(n3_73222, Value(1.0))}), Value(function(w11960, "", 2, {a2_73220, b_73221, n3_73222, y02_73223, y12_73224}, 2))}; invoke(t164487, NM(100), SITE(110023), t164488, uint32_t(2)); }); });
}
// towngate 84680
Value w11988(const Call& c) { Globals& G = *now_; (void)c;     Value K_73434 = c[0]; Value i_73435 = c[1]; Value T4_73436 = c[2]; 
Value P14_73437 = ({ const Value t165209[] = {K_73434, i_73435, T4_73436}; call(G.PT3_2544, undefined, t165209, uint32_t(3)); }); Value mat5_73438 = ({ const Value t165210[] = {K_73434}; call(G.near6_2238, undefined, t165210, uint32_t(1)); }); Value st4_73439 = ({ const Value t165211[] = {listed({Value(206.0), Value(194.0), Value(166.0)})}; call(mat5_73438, undefined, t165211, uint32_t(1)); });
for (Walk t165212(listed({Value((-1.0)), Value(1.0)})); t165212.next();) { Value d_73440 = t165212.now();
{
(void)({ const Value t165213 = P14_73437; ({ const Value t165214[] = {Value((less(d_73440, Value(0.0), 1) ? 4.6 : (-11.0))), Value(0.0), Value(6.4), Value(1.7), st4_73439}; invoke(t165213, NM(82), SITE(110416), t165214, uint32_t(5)); }); });
double x_73441 = (num(d_73440) * 3.4);
(void)({ const Value t165215 = P14_73437; ({ const Value t165216[] = {Value((x_73441 - 1.3)), Value(0.0), Value(2.6), Value(6.4), st4_73439}; invoke(t165215, NM(82), SITE(110417), t165216, uint32_t(5)); }); });
(void)({ const Value t165217 = P14_73437; ({ const Value t165218[] = {Value((x_73441 - 1.6)), Value(1.1), Value(3.2), Value(0.35), st4_73439}; invoke(t165217, NM(82), SITE(110418), t165218, uint32_t(5)); }); });
(void)({ const Value t165219 = P14_73437; ({ const Value t165220[] = {Value((x_73441 - 1.6)), Value(5.8), Value(3.2), Value(0.5), st4_73439}; invoke(t165219, NM(82), SITE(110419), t165220, uint32_t(5)); }); });
(void)({ const Value t165221 = P14_73437; ({ const Value t165222[] = {listed({listed({Value((x_73441 - 1.4)), Value(6.3)}), listed({Value(x_73441), Value(8.2)}), listed({Value((x_73441 + 1.4)), Value(6.3)})}), st4_73439}; invoke(t165221, NM(245), SITE(110420), t165222, uint32_t(2)); }); });
(void)({ const Value t165223 = P14_73437; ({ const Value t165224[] = {Value(x_73441), Value(8.7), Value(0.55), st4_73439}; invoke(t165223, NM(231), SITE(110421), t165224, uint32_t(4)); }); });
(void)({ const Value t165225 = P14_73437; ({ const Value t165226[] = {listed({listed({Value((x_73441 - 0.3)), Value(9.1)}), listed({Value((x_73441 - 0.2)), Value(9.6)}), listed({Value(x_73441), Value(9.3)}), listed({Value((x_73441 + 0.2)), Value(9.6)}), listed({Value((x_73441 + 0.3)), Value(9.1)})}), st4_73439}; invoke(t165225, NM(245), SITE(110422), t165226, uint32_t(2)); }); });
(void)({ const Value t165227 = P14_73437; ({ const Value t165228[] = {Value((less(d_73440, Value(0.0), 1) ? (x_73441 + 0.5) : (x_73441 + 0.5))), Value(0.0), Value(0.8), Value(5.8), ({ const Value t165229[] = {K_73434, Value(0.1)}; call(G.dark2_2545, undefined, t165229, uint32_t(2)); }), Value(false)}; invoke(t165227, NM(82), SITE(110423), t165228, uint32_t(6)); }); });
}
}
for (Walk t165230(listed({Value((-14.0)), Value(13.6)})); t165230.next();) { Value x_73442 = t165230.now();
(void)({ double t165232 = double(i32(num(add(get(i_73435, NM(106), SITE(110424)), x_73442))) & i32(1023.0)); f2912(K_73434, P14_73437, x_73442, Value(8.0), Value(t165232), ({ const Value t165231[] = {G.LEAF2_2539}; call(mat5_73438, undefined, t165231, uint32_t(1)); }), TX(2059)); });
}
(void)({ Value t165234 = get(i_73435, NM(106), SITE(110425)); f2912(K_73434, P14_73437, Value(19.0), Value(10.0), t165234, ({ const Value t165233[] = {G.OAK_2540}; call(mat5_73438, undefined, t165233, uint32_t(1)); }), TX(2050)); });
(void)({ const Value t165235[] = {K_73434, P14_73437, listed({listed({Value((-3.4)), Value(5.2)}), listed({Value(3.4), Value(5.2)})}), G.WARM16_2536, Value(1.0), Value(3.0)}; call(G.lampRow_2292, undefined, t165235, uint32_t(6)); });
return undefined;
}
// function 85186
Value w12036(const Call& c) { (void)c;     Value __73803 = c[0]; Value e_73804 = c[1]; 
return listed({Value(((-66.0) + (num(e_73804) * 15.0))), Value((8.0 + (double(i32(num(e_73804)) & i32(1.0)) * 6.0)))});
}
// plain5 86243
Value w12152(const Call& c) { Globals& G = *now_; (void)c;     Value X_74450 = c[0]; Value z_74451 = c[1]; Value base10_74452 = c[2]; Value k_74453 = c[3]; Value sd_74454 = c[4]; 
Value n3_74455 = ({ const Value t168279[] = {sd_74454, k_74453, X_74450, Value(((num(z_74451) * 0.42) + 230.0)), Value(((num(z_74451) * 0.15) + 70.0)), Value(((num(z_74451) * 0.05) + 22.0))}; call(G.N32_2623, undefined, t168279, uint32_t(6)); });
return Value(({ double t168282 = ({ double t168280 = (num(base10_74452) - 0.8); (t168280 + ((Jmin(num(z_74451), 1400.0) * 0.0011) * num(n3_74455))); }); (t168282 + (less(z_74451, Value(1500.0), 1) ? (4.0 + ({ double t168281 = (0.0009 * num(z_74451)); (t168281 * num(add(Value(1.0), n3_74455))); })) : 0.0)); }));
}
// function 87203
Value w12220(const Call& c) { (void)c;      
return Value(0.0);
}
// function 88771
Value w12397(const Call& c) { (void)c;     Value a2_75419 = c[0]; Value e_75420 = c[1]; 
return add(a2_75419, element(e_75420, 1.0));
}
// KIOSK 89308
Value w12430(const Call& c) { Globals& G = *now_; (void)c;     Value B12_75504 = c[0]; Value w_75505 = c[1]; Value h4_75506 = c[2]; Value sd_75507 = c[3]; 
Value q2_75508 = ({ Value t170306 = listed({listed({Value(196.0), Value(98.0), Value(62.0)}), listed({Value(92.0), Value(128.0), Value(148.0)}), listed({Value(110.0), Value(140.0), Value(104.0)})}); element(t170306, Jmod(num(sd_75507), 3.0)); });
(void)({ const Value t170307 = B12_75504; ({ const Value t170308[] = {Value(((-num(w_75505)) / 2.0)), Value(0.0), w_75505, Value(1.1), q2_75508}; invoke(t170307, NM(82), SITE(113271), t170308, uint32_t(5)); }); });
(void)({ const Value t170309 = B12_75504; ({ const Value t170310[] = {Value((((-num(w_75505)) / 2.0) + 0.1)), Value(1.1), Value((num(w_75505) - 0.2)), Value(1.2), ({ const Value t170311 = B12_75504; ({ const Value t170312[] = {G.WARM18_2683, Value(0.95), Value(0.4)}; invoke(t170311, NM(101), SITE(113272), t170312, uint32_t(3)); }); }), Value(0.5)}; invoke(t170309, NM(82), SITE(113273), t170310, uint32_t(6)); }); });
(void)({ const Value t170313 = B12_75504; ({ const Value t170314[] = {listed({listed({Value((((-num(w_75505)) / 2.0) - 0.5)), Value(2.3)}), listed({Value(((-num(w_75505)) / 2.0)), Value(2.9)}), listed({Value((num(w_75505) / 2.0)), Value(2.9)}), listed({Value(((num(w_75505) / 2.0) + 0.5)), Value(2.3)})}), element(G.STONE3_2690, 2.0)}; invoke(t170313, NM(245), SITE(113274), t170314, uint32_t(2)); }); });
{ double i_75509 = 0.0;
for (; (i_75509 < 6.0); (i_75509 = (i_75509 + 1.0))) {
(void)({ const Value t170316 = B12_75504; ({ const Value t170317[] = {Value(({ double t170319 = (((-num(w_75505)) / 2.0) + 0.4); (t170319 + (({ double t170318 = i_75509; (t170318 * (num(w_75505) - 0.8)); }) / 5.0)); })), Value(1.25), Value(0.16), ({ Value t170320 = listed({listed({Value(226.0), Value(120.0), Value(50.0)}), listed({Value(196.0), Value(60.0), Value(50.0)}), listed({Value(230.0), Value(190.0), Value(80.0)}), listed({Value(120.0), Value(150.0), Value(70.0)})}); element(t170320, double(i32(num(add(Value(i_75509), sd_75507))) & i32(3.0))); })}; invoke(t170316, NM(231), SITE(113275), t170317, uint32_t(4)); }); });
} }
(void)({ const Value t170321 = B12_75504; ({ const Value t170322[] = {({ Value t170323 = listed({TX(7191), TX(8502), TX(6715)}); element(t170323, Jmod(num(sd_75507), 3.0)); }), Value(0.0), Value(2.42), Value(0.38), (truthy(get(B12_75504, NM(115), SITE(113276))) ? listed({Value(255.0), Value(240.0), Value(210.0)}) : listed({Value(60.0), Value(60.0), Value(60.0)}))}; invoke(t170321, NM(37), SITE(113277), t170322, uint32_t(5)); }); });
return undefined;
}
// sunmast 91858
Value w12542(const Call& c) { Globals& G = *now_; (void)c;     Value K_75916 = c[0]; Value i_75917 = c[1]; Value T4_75918 = c[2]; 
Value P14_75919 = ({ const Value t171222[] = {K_75916, i_75917, T4_75918}; call(G.begin2_2900, undefined, t171222, uint32_t(3)); }); Value mat5_75920 = ({ const Value t171223[] = {K_75916, T4_75918}; call(G.matOf_2917, undefined, t171223, uint32_t(2)); }); double n3_75921 = (3.0 + Jmod(num(get(i_75917, NM(106), SITE(113796))), 3.0));
{ double e_75922 = 0.0;
for (; (e_75922 < n3_75921); (e_75922 = (e_75922 + 1.0))) {
{
double x_75923 = ((e_75922 - ((n3_75921 - 1.0) / 2.0)) * 27.0); double h4_75924 = (24.0 + (5.0 * num(({ const Value t171225[] = {get(i_75917, NM(106), SITE(113797)), Value(e_75922)}; call(G.hash_226, undefined, t171225, uint32_t(2)); })))); double a2_75925 = (0.35 + (0.65 * std::fabs(std::cos(({ double t171229 = ({ Value t171228 = get(get(get(K_75916, NM(321), SITE(113798)), NM(262), SITE(113799)), NM(327), SITE(113800)); (num(t171228) - num(({ const Value t171226 = get(K_75916, NM(119), SITE(113801)); ({ const Value t171227[] = {get(i_75917, NM(77), SITE(113802))}; invoke(t171226, NM(411), SITE(113803), t171227, uint32_t(1)); }); }))); }); (t171229 + (e_75922 * 0.04)); }))))); double w_75926 = (4.4 * a2_75925);
(void)({ const Value t171230 = P14_75919; ({ const Value t171231[] = {listed({listed({listed({Value((x_75923 - 3.4)), Value(0.0)}), listed({Value(x_75923), Value(4.0)})}), listed({listed({Value((x_75923 + 3.4)), Value(0.0)}), listed({Value(x_75923), Value(4.0)})}), listed({listed({Value(x_75923), Value(0.0)}), listed({Value(x_75923), Value((h4_75924 + 1.4))})})}), ({ const Value t171232[] = {listed({Value(176.0), Value(180.0), Value(184.0)})}; call(mat5_75920, undefined, t171232, uint32_t(1)); }), Value(Jmax(1.6, (0.5 * num(get(P14_75919, NM(235), SITE(113804))))))}; invoke(t171230, NM(246), SITE(113805), t171231, uint32_t(3)); }); });
(void)({ const Value t171233 = P14_75919; ({ const Value t171234[] = {Value((x_75923 - w_75926)), Value(5.4), Value((2.0 * w_75926)), Value((h4_75924 - 5.4)), ({ const Value t171235[] = {listed({Value(46.0), Value(62.0), Value(98.0)})}; call(mat5_75920, undefined, t171235, uint32_t(1)); })}; invoke(t171233, NM(82), SITE(113806), t171234, uint32_t(5)); }); });
Value l_75927 = listed({listed({listed({Value(x_75923), Value(5.4)}), listed({Value(x_75923), Value(h4_75924)})})});
{ double y_75928 = 8.0;
for (; (y_75928 < h4_75924); (void)(y_75928 = (y_75928 + 3.0))) {
(void)({ const Value t171237 = l_75927; ({ const Value t171238[] = {listed({listed({Value((x_75923 - w_75926)), Value(y_75928)}), listed({Value((x_75923 + w_75926)), Value(y_75928)})})}; invoke(t171237, NM(2), SITE(113807), t171238, uint32_t(1)); }); });
} }
(void)({ const Value t171239 = P14_75919; ({ const Value t171240[] = {l_75927, ({ const Value t171241[] = {listed({Value(134.0), Value(152.0), Value(190.0)})}; call(mat5_75920, undefined, t171241, uint32_t(1)); }), Value(0.7)}; invoke(t171239, NM(246), SITE(113808), t171240, uint32_t(3)); }); });
if (less(get(get(K_75916, NM(171), SITE(113809)), NM(282), SITE(113810)), Value(0.1), 1)) {
{
(void)({ const Value t171242 = get(K_75916, NM(128), SITE(113811)); const Value t171244 = get(t171242, NM(45), SITE(113812)); const double t171245 = (num(t171244) * (0.3 * num(get(get(K_75916, NM(171), SITE(113813)), NM(282), SITE(113814))))); set(t171242, NM(45), Value(t171245), SITE(113815)); t171245; });
(void)({ const Value t171246 = P14_75919; ({ const Value t171247[] = {listed({listed({Value((x_75923 - w_75926)), Value(9.0)}), listed({Value((x_75923 + w_75926)), Value(14.0)}), listed({Value((x_75923 + w_75926)), Value(19.0)}), listed({Value((x_75923 - w_75926)), Value(14.0)})}), ({ const Value t171248[] = {listed({Value(220.0), Value(232.0), Value(255.0)})}; call(mat5_75920, undefined, t171248, uint32_t(1)); }), Value(false)}; invoke(t171246, NM(245), SITE(113816), t171247, uint32_t(3)); }); });
(void)({ const Value t171249 = get(K_75916, NM(128), SITE(113817)); const Value t171251 = get(t171249, NM(45), SITE(113818)); const double t171252 = (num(t171251) / (0.3 * num(get(get(K_75916, NM(171), SITE(113819)), NM(282), SITE(113820))))); set(t171249, NM(45), Value(t171252), SITE(113821)); t171252; });
}
}
(void)({ const Value t171253[] = {K_75916, P14_75919, Value(x_75923), Value((h4_75924 + 1.8)), listed({Value(255.0), Value(90.0), Value(76.0)}), Value(3.0), Value((e_75922 * 0.7))}; call(G.blinker_2918, undefined, t171253, uint32_t(7)); });
}
} }
return undefined;
}
// rock 92416
Value w12573(const Call& c) { Globals& G = *now_; (void)c;     Value K_76170 = c[0]; Value i_76171 = c[1]; Value B12_76172 = c[2]; Value T4_76173 = c[3]; Value P14_76174 = c[4]; Value mat5_76175 = c[5]; Value F6_76176 = c[6]; 
const Value t172161 = K_76170; needObject(t172161); Value c2_76177 = get(t172161, NM(128), SITE(114326)); Value L3_76178 = get(t172161, NM(171), SITE(114327)); double y_76179 = 5.4;
for (Walk t172162(listed({Value((-12.0)), Value((-4.0)), Value(4.0), Value(12.0)})); t172162.next();) { Value x_76180 = t172162.now();
(void)({ const Value t172163 = P14_76174; ({ const Value t172164[] = {listed({listed({listed({x_76180, Value((y_76179 + 0.4))}), listed({x_76180, Value((y_76179 + 60.0))})})}), ({ const Value t172165[] = {listed({Value(96.0), Value(100.0), Value(104.0)})}; call(mat5_76175, undefined, t172165, uint32_t(1)); }), Value(Jmax(1.0, (0.07 * num(get(P14_76174, NM(235), SITE(114328))))))}; invoke(t172163, NM(246), SITE(114329), t172164, uint32_t(3)); }); });
}
for (Walk t172166(listed({Value((-13.0)), Value((-6.5)), Value(0.0), Value(6.5), Value(13.0)})); t172166.next();) { Value x_76181 = t172166.now();
{
(void)({ const Value t172168 = ({ const Value t172167[] = {listed({Value(120.0), Value(122.0), Value(124.0)})}; call(mat5_76175, undefined, t172167, uint32_t(1)); }); set(c2_76177, NM(158), t172168, SITE(114330)); t172168; });
(void)({ const double t172169 = Jmax(1.0, (0.14 * num(get(P14_76174, NM(235), SITE(114331))))); set(c2_76177, NM(162), Value(t172169), SITE(114332)); t172169; });
(void)({ const Value t172170 = c2_76177; invoke(t172170, NM(159), SITE(114333), nullptr, uint32_t(0)); });
(void)({ const Value t172171 = c2_76177; ({ const Value t172172[] = {({ const Value t172173 = B12_76172; ({ const Value t172174[] = {x_76181}; invoke(t172173, NM(83), SITE(114334), t172174, uint32_t(1)); }); }), ({ const Value t172175 = B12_76172; ({ const Value t172176[] = {Value(y_76179)}; invoke(t172175, NM(241), SITE(114335), t172176, uint32_t(1)); }); })}; invoke(t172171, NM(166), SITE(114336), t172172, uint32_t(2)); }); });
(void)({ const Value t172177 = c2_76177; ({ const Value t172178[] = {({ const Value t172179 = F6_76176; ({ const Value t172180[] = {x_76181}; invoke(t172179, NM(83), SITE(114337), t172180, uint32_t(1)); }); }), ({ const Value t172181 = F6_76176; ({ const Value t172182[] = {Value(y_76179)}; invoke(t172181, NM(241), SITE(114338), t172182, uint32_t(1)); }); })}; invoke(t172177, NM(165), SITE(114339), t172178, uint32_t(2)); }); });
(void)({ const Value t172183 = c2_76177; invoke(t172183, NM(163), SITE(114340), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t172184 = P14_76174; ({ const Value t172185[] = {({ Arr* t172186 = array(3); t172186->push(listed({listed({Value((-14.0)), Value((y_76179 + 0.5))}), listed({Value(14.0), Value((y_76179 + 0.5))})})); t172186->push(listed({listed({Value((-14.0)), Value(y_76179)}), listed({Value(14.0), Value(y_76179)})})); spread(t172186, ({ const Value t172187 = global(NM(154), SITE(114341)); ({ const Value t172188[] = {made(SHAPE(11), {Value(14.0)}), Value(function(w12574, "", 2, {Value(y_76179)}, 2))}; invoke(t172187, NM(100), SITE(114342), t172188, uint32_t(2)); }); })); Value{t172186}; }), ({ const Value t172189[] = {listed({Value(176.0), Value(118.0), Value(78.0)})}; call(mat5_76175, undefined, t172189, uint32_t(1)); }), Value(Jmax(1.2, (0.1 * num(get(P14_76174, NM(235), SITE(114343))))))}; invoke(t172184, NM(246), SITE(114344), t172185, uint32_t(3)); }); });
{ double e_76184 = (-3.0);
for (; (e_76184 <= 3.0); (e_76184 = (e_76184 + 1.0))) {
{
double x_76185 = (e_76184 * 4.0);
(void)({ const Value t172191 = P14_76174; ({ const Value t172192[] = {Value((x_76185 - 0.9)), Value((y_76179 - 0.28)), Value(1.8), Value(0.24), ({ const Value t172193[] = {listed({Value(60.0), Value(64.0), Value(68.0)})}; call(mat5_76175, undefined, t172193, uint32_t(1)); })}; invoke(t172191, NM(82), SITE(114345), t172192, uint32_t(5)); }); });
(void)({ const Value t172196 = ({ const Value t172194 = K_76170; ({ const Value t172195[] = {listed({Value(255.0), Value(236.0), Value(200.0)}), Value(0.94)}; invoke(t172194, NM(233), SITE(114346), t172195, uint32_t(2)); }); }); set(c2_76177, NM(25), t172196, SITE(114347)); t172196; });
(void)({ const Value t172197 = c2_76177; ({ const Value t172198[] = {({ const Value t172199 = P14_76174; ({ const Value t172200[] = {Value((x_76185 - 0.8))}; invoke(t172199, NM(83), SITE(114348), t172200, uint32_t(1)); }); }), ({ const Value t172201 = P14_76174; ({ const Value t172202[] = {Value((y_76179 - 0.28))}; invoke(t172201, NM(241), SITE(114349), t172202, uint32_t(1)); }); }), Value((1.6 * num(get(P14_76174, NM(235), SITE(114350))))), Value(Jmax(1.4, (0.07 * num(get(P14_76174, NM(235), SITE(114351))))))}; invoke(t172197, NM(44), SITE(114352), t172198, uint32_t(4)); }); });
(void)({ const Value t172203[] = {K_76170, ({ const Value t172204 = P14_76174; ({ const Value t172205[] = {Value(x_76185)}; invoke(t172204, NM(83), SITE(114353), t172205, uint32_t(1)); }); }), ({ const Value t172206 = P14_76174; ({ const Value t172207[] = {Value((y_76179 - 0.4))}; invoke(t172206, NM(241), SITE(114354), t172207, uint32_t(1)); }); }), Value((2.4 * num(get(P14_76174, NM(235), SITE(114355))))), G.WARM19_2856, Value((0.1 + (0.2 * num(get(L3_76178, NM(203), SITE(114356))))))}; call(G.glow2_2242, undefined, t172203, uint32_t(6)); });
}
} }
(void)({ const Value t172208[] = {K_76170, P14_76174, Value((-13.7)), Value(y_76179), Value(2.6), Value(3.0), mat5_76175}; call(G.vine_2871, undefined, t172208, uint32_t(7)); });
(void)({ const Value t172209[] = {K_76170, P14_76174, Value(13.4), Value(y_76179), Value(1.7), Value(5.0), mat5_76175}; call(G.vine_2871, undefined, t172209, uint32_t(7)); });
return undefined;
}
// pieces 92888
Value w12606(const Call& c) { (void)c;     Value K_76319 = c[0]; 
return ({ Arr* t172442 = array(2); spread(t172442, f3278(K_76319)); spread(t172442, f3222(K_76319)); Value{t172442}; });
}
// function 93627
Value w12664(const Call& c) { (void)c;     Value s2_76695 = c[0]; 
return f3376(add(s2_76695, Value(60.0)), 1.05);
}
// function 93700
Value w12676(const Call& c) { Globals& G = *now_; (void)c;   const Value f3_76743 = c.fn->held_()[0];  Value X_76744 = c[0]; Value z_76745 = c[1]; Value base10_76746 = c[2]; Value k_76747 = c[3]; Value sd_76748 = c[4]; Value w_76749 = c[5]; 
Value h4_76750 = ({ const Value t173544[] = {X_76744, z_76745, base10_76746, k_76747, sd_76748}; call(f3_76743, undefined, t173544, uint32_t(5)); });
if (!truthy(w_76749)) {
return h4_76750;
}
Value q2_76751 = (less(z_76745, Value(2400.0), 0) ? ({ const Value t173545[] = {w_76749, X_76744, ((equal(k_76747, Value(706.0)) || equal(k_76747, Value(711.0))) ? Value((63.7 - num(z_76745))) : z_76745)}; call(G.levelled_2677, undefined, t173545, uint32_t(3)); }) : Value(0.0));
if (less(q2_76751, Value(0.0), 1)) {
(void)(h4_76750 = ({ const Value t173546[] = {h4_76750, Value((num(base10_76746) - 0.35)), q2_76751}; call(G.mix3_223, undefined, t173546, uint32_t(3)); }));
}
Value m3_76752 = ({ const Value t173547[] = {w_76749, X_76744}; call(G.massifAt_2678, undefined, t173547, uint32_t(2)); });
if (less(m3_76752, Value(0.0), 1)) {
{
Value t_76753 = ({ const Value t173548[] = {w_76749, X_76744}; call(G.underAt_2665, undefined, t173548, uint32_t(2)); }); double d_76754 = (truthy(t_76753) ? ({ double t173549 = (num(X_76744) - num(get(t_76753, NM(77), SITE(115177)))); Jmin(t173549, (num(get(t_76753, NM(75), SITE(115178))) - num(X_76744))); }) : ((-1400.0) * (1.0 - num(m3_76752)))); double u_76755 = ((d_76754 + ({ double t173551 = (num(z_76745) - 34.0); (t173551 * (0.7 + (0.5 * num(({ const Value t173550[] = {sd_76748, Value(1810.0), add(Value((num(X_76744) / 700.0)), z_76745)}; call(G.noise_227, undefined, t173550, uint32_t(3)); }))))); })) - 14.0);
if ((u_76755 > 0.0)) {
(void)(h4_76750 = Value(({ Value t173557 = h4_76750; Jmax(num(t173557), num(add(base10_76746, Value(({ double t173556 = (num(({ const Value t173552[] = {m3_76752, Value(0.0), Value(0.4)}; call(G.ease_225, undefined, t173552, uint32_t(3)); })) * Jmin((u_76755 * 0.82), (240.0 + (Jmin(num(z_76745), 1800.0) * 0.42)))); (t173556 * ({ double t173555 = (0.8 + (0.3 * num(({ const Value t173553[] = {sd_76748, add(k_76747, Value(1820.0)), Value((num(X_76744) / ((num(z_76745) * 0.2) + 60.0)))}; call(G.noise_227, undefined, t173553, uint32_t(3)); })))); (t173555 + (0.08 * num(({ const Value t173554[] = {sd_76748, add(k_76747, Value(1821.0)), Value((num(X_76744) / ((num(z_76745) * 0.05) + 14.0)))}; call(G.noise_227, undefined, t173554, uint32_t(3)); })))); })); }))))); })));
}
}
}
return h4_76750;
}
// pencil 95295
Value w12795(const Call& c) { Globals& G = *now_; (void)c;     Value l_77373 = restArgs(c, 0); 
return ({ Arr* t174596 = array(3); t174596->push(TX(4630)); t174596->push(G.pencil__6490); spread(t174596, l_77373); const Value t174596r = call(G.whole_3023, undefined, t174596->a, uint32_t(t174596->n)); keep(t174596); t174596r; });
}
// function 96067
Value w12829(const Call& c) { (void)c;   const double a2_77499 = num(c.fn->held_()[0]); const double W8_77497 = num(c.fn->held_()[1]); const Value b_77489 = c.fn->held_()[2]; const Value h4_77490 = c.fn->held_()[3];  Value __77501 = c[0]; Value i_77502 = c[1]; 
return listed({listed({Value(((a2_77499 + 0.2) + ((num(i_77502) * (W8_77497 - 0.4)) / 4.0))), add(b_77489, Value((num(h4_77490) * 0.36)))}), listed({Value(((a2_77499 + 0.2) + ((num(i_77502) * (W8_77497 - 0.4)) / 4.0))), add(b_77489, Value((num(h4_77490) * 0.7)))})});
}
// monkeybath 97813
Value w12923(const Call& c) { Globals& G = *now_; (void)c;     Value K_78212 = c[0]; Value i_78213 = c[1]; Value T4_78214 = c[2]; 
Value P14_78215 = ({ const Value t176788[] = {K_78212, T4_78214}; call(G.at6_3072, undefined, t176788, uint32_t(2)); }); Value f3_78216 = ({ const Value t176789[] = {K_78212}; call(G.near6_2238, undefined, t176789, uint32_t(1)); }); Value s2_78217 = get(i_78213, NM(106), SITE(116788));
{ double e_78218 = 0.0;
for (; (e_78218 < 9.0); (e_78218 = (e_78218 + 1.0))) {
(void)({ const Value t176791 = P14_78215; ({ const Value t176792[] = {({ const Value t176793[] = {add(s2_78217, Value(e_78218)), Value(((-6.0) + (e_78218 * 1.5))), Value((0.3 + (0.3 * Jpow(std::sin((e_78218 * 1.4)), 2.0)))), Value(1.0), Value(0.7), Value(8.0), Value(0.3)}; call(G.blob2_2255, undefined, t176793, uint32_t(7)); }), ({ const Value t176794[] = {(truthy(({ const bool t176795 = less(get(K_78212, NM(332), SITE(116789)), Value(0.4), 1); !t176795 ? Value(t176795) : Value(double(i32(e_78218) & i32(1.0))); })) ? listed({Value(222.0), Value(228.0), Value(234.0)}) : listed({Value(120.0), Value(118.0), Value(112.0)}))}; call(f3_78216, undefined, t176794, uint32_t(1)); })}; invoke(t176791, NM(245), SITE(116790), t176792, uint32_t(2)); }); });
} }
(void)({ const Value t176796 = P14_78215; ({ const Value t176797[] = {listed({listed({Value((-5.0)), Value((-0.1))}), listed({Value((-4.0)), Value(0.4)}), listed({Value(5.0), Value(0.4)}), listed({Value(6.0), Value((-0.1))}), listed({Value(5.0), Value((-0.7))}), listed({Value((-4.0)), Value((-0.7))})}), ({ const Value t176798 = K_78212; ({ const Value t176799[] = {({ const Value t176800 = K_78212; ({ const Value t176801[] = {get(get(K_78212, NM(171), SITE(116791)), NM(274), SITE(116792)), ({ const Value t176802 = get(K_78212, NM(171), SITE(116793)); ({ const Value t176803[] = {listed({Value(130.0), Value(160.0), Value(158.0)})}; invoke(t176802, NM(267), SITE(116794), t176803, uint32_t(1)); }); }), Value(0.5)}; invoke(t176800, NM(234), SITE(116795), t176801, uint32_t(3)); }); })}; invoke(t176798, NM(233), SITE(116796), t176799, uint32_t(1)); }); }), Value(false)}; invoke(t176796, NM(245), SITE(116797), t176797, uint32_t(3)); }); });
{ double e_78219 = 0.0;
for (; (e_78219 < 6.0); (e_78219 = (e_78219 + 1.0))) {
{
double a2_78220 = ((-4.0) + (e_78219 * 1.7));
if ((Jmod(e_78219, 3.0) < 2.0)) {
{
(void)({ const Value t176805 = P14_78215; ({ const Value t176806[] = {Value(a2_78220), Value(0.5), Value(0.26), ({ const Value t176807[] = {listed({Value(134.0), Value(116.0), Value(98.0)})}; call(f3_78216, undefined, t176807, uint32_t(1)); })}; invoke(t176805, NM(231), SITE(116798), t176806, uint32_t(4)); }); });
(void)({ const Value t176808 = P14_78215; ({ const Value t176809[] = {Value((a2_78220 + 0.06)), Value(0.5), Value(0.15), ({ const Value t176810[] = {listed({Value(206.0), Value(120.0), Value(104.0)})}; call(f3_78216, undefined, t176810, uint32_t(1)); }), Value(false)}; invoke(t176808, NM(231), SITE(116799), t176809, uint32_t(5)); }); });
}
} else {
(void)({ const Value t176811 = K_78212; ({ const Value t176812[] = {TX(580), add(get(i_78213, NM(77), SITE(116800)), Value(a2_78220)), get(i_78213, NM(108), SITE(116801)), made(SHAPE(1916), {Value((truthy(double(i32(e_78219) & i32(1.0))) ? 1.0 : (-1.0))), TX(8611), TX(8612)})}; invoke(t176811, NM(946), SITE(116802), t176812, uint32_t(4)); }); });
}
}
} }
(void)({ const Value t176813[] = {K_78212, P14_78215, Value((-5.2)), Value(6.2), Value((-0.62)), s2_78217, Value(9.0)}; call(G.rim_3095, undefined, t176813, uint32_t(7)); });
{ double e_78221 = 0.0;
for (; (e_78221 < 3.0); (e_78221 = (e_78221 + 1.0))) {
(void)({ const Value t176815[] = {K_78212, P14_78215, Value(((-3.0) + (e_78221 * 3.4))), Value(0.3), Value(1.5), Value(6.0), Value(0.9), add(s2_78217, Value(e_78221))}; call(G.steam_3014, undefined, t176815, uint32_t(8)); });
} }
(void)({ const Value t176816[] = {K_78212, P14_78215, listed({listed({Value((-9.0)), Value(9.0), TX(2293)}), listed({Value(9.0), Value(13.0), TX(2330)}), listed({Value(12.0), Value(11.0), TX(2330)})}), s2_78217}; call(G.trees_3077, undefined, t176816, uint32_t(4)); });
return undefined;
}
// steamvent 99115
Value w13061(const Call& c) { Globals& G = *now_; (void)c;     Value K_79103 = c[0]; Value q2_79104 = c[1]; Value T4_79105 = c[2]; 
Value P14_79106 = ({ const Value t179294[] = {K_79103, T4_79105}; call(G.at7_3111, undefined, t179294, uint32_t(2)); }); Value f3_79107 = ({ const Value t179295[] = {K_79103}; call(G.near6_2238, undefined, t179295, uint32_t(1)); });
(void)({ const Value t179296 = T4_79105; ({ const Value t179297[] = {get(T4_79105, NM(7), SITE(118187)), get(T4_79105, NM(8), SITE(118188)), Value(0.8)}; invoke(t179296, NM(315), SITE(118189), t179297, uint32_t(3)); }); });
(void)({ const Value t179298 = P14_79106; ({ const Value t179299[] = {Value((-0.7)), Value(0.0), Value(1.4), Value(0.5), ({ const Value t179300[] = {listed({Value(150.0), Value(146.0), Value(136.0)})}; call(f3_79107, undefined, t179300, uint32_t(1)); })}; invoke(t179298, NM(82), SITE(118190), t179299, uint32_t(5)); }); });
(void)({ const Value t179301 = P14_79106; ({ const Value t179302[] = {listed({listed({listed({Value((-0.4)), Value(0.5)}), listed({Value((-0.4)), Value(1.1)})}), listed({listed({Value(0.3), Value(0.5)}), listed({Value(0.3), Value(0.9)})})}), ({ const Value t179303[] = {listed({Value(176.0), Value(178.0), Value(176.0)})}; call(f3_79107, undefined, t179303, uint32_t(1)); }), Value(2.2)}; invoke(t179301, NM(246), SITE(118191), t179302, uint32_t(3)); }); });
{ double e_79108 = 0.0;
for (; (e_79108 < 3.0); (e_79108 = (e_79108 + 1.0))) {
(void)({ const Value t179305 = P14_79106; ({ const Value t179306[] = {Value(((-0.6) + (e_79108 * 0.42))), Value(0.5), Value(0.36), Value(0.1), ({ const Value t179307[] = {listed({Value(190.0), Value(160.0), Value(116.0)})}; call(f3_79107, undefined, t179307, uint32_t(1)); }), Value(false)}; invoke(t179305, NM(82), SITE(118192), t179306, uint32_t(6)); }); });
} }
(void)({ const Value t179308[] = {K_79103, P14_79106, Value(0.0), Value(0.7), Value(1.0), Value(5.4), Value(1.2), get(q2_79104, NM(110), SITE(118193))}; call(G.steam_3014, undefined, t179308, uint32_t(8)); });
return undefined;
}
// resting 99609
Value w13096(const Call& c) { Globals& G = *now_; (void)c;      
return G.resting3_3140;
}
// function 99687
Value w13123(const Call& c) { Globals& G = *now_; (void)c;   const Value sd_79389 = c.fn->held_()[0]; const Value X_79385 = c.fn->held_()[1];  Value q2_79396 = c[0]; 
return ({ const Value t179858[] = {({ const Value t179859[] = {sd_79389, Value(610.0), Value((num(add(X_79385, q2_79396)) / 1300.0))}; call(G.noise_227, undefined, t179859, uint32_t(3)); }), Value((-0.3)), Value(0.02)}; call(G.ease_225, undefined, t179858, uint32_t(3)); });
}
// dim2 101305
Value w13216(const Call& c) { (void)c;     Value c2_79737 = c[0]; Value k_79738 = c[1]; 
return ({ const Value t180452 = c2_79737; ({ const Value t180453[] = {Value(function(w13217, "", 1, {k_79738}, 2))}; invoke(t180452, NM(16), SITE(118939), t180453, uint32_t(1)); }); });
}
// sheet 103423
Value w13358(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_80663 = c[0]; Value d_80664 = c[1]; Value w_80665 = c[2]; Value deep4_80666 = c[3]; Value c2_80667 = c[4]; Value t182006 = c[5]; if (t182006.undef()) t182006 = Value(2.3); Value y_80668 = t182006; 
(void)({ const Value t182007 = self; ({ const Value t182008[] = {add(X_80663, Value((num(w_80665) / 2.0))), d_80664}; invoke(t182007, NM(53), SITE(119808), t182008, uint32_t(2)); }); });
Value h4_80669 = listed({y_80668, add(y_80668, Value((0.25 * num(({ const Value t182009 = self; invoke(t182009, NM(126), SITE(119809), nullptr, uint32_t(0)); }))))), add(y_80668, Value(0.5)), add(y_80668, Value(0.35))}); Value bam_80670 = listed({Value(170.0), Value(142.0), Value(90.0)});
(void)({ const Value t182010 = self; ({ const Value t182011[] = {X_80663, d_80664, Value(0.0), element(h4_80669, 0.0), Value(0.07), bam_80670}; invoke(t182010, NM(460), SITE(119810), t182011, uint32_t(6)); }); });
(void)({ const Value t182012 = self; ({ const Value t182013[] = {add(X_80663, w_80665), d_80664, Value(0.0), element(h4_80669, 1.0), Value(0.07), bam_80670}; invoke(t182012, NM(460), SITE(119811), t182013, uint32_t(6)); }); });
(void)({ const Value t182014 = self; ({ const Value t182015[] = {X_80663, add(d_80664, deep4_80666), Value(0.0), element(h4_80669, 3.0), Value(0.07), bam_80670}; invoke(t182014, NM(460), SITE(119812), t182015, uint32_t(6)); }); });
(void)({ const Value t182016 = self; ({ const Value t182017[] = {add(X_80663, w_80665), add(d_80664, deep4_80666), Value(0.0), element(h4_80669, 2.0), Value(0.07), bam_80670}; invoke(t182016, NM(460), SITE(119813), t182017, uint32_t(6)); }); });
double m3_80671 = (({ Value t182018 = element(h4_80669, 0.0); Jmin(num(t182018), num(element(h4_80669, 1.0))); }) - 0.22);
(void)({ const Value t182019 = self; ({ const Value t182020[] = {listed({listed({Value((num(X_80663) - 0.15)), element(h4_80669, 0.0), Value((num(d_80664) - 0.1))}), listed({add(X_80663, Value((num(w_80665) / 2.0))), Value(m3_80671), Value((num(d_80664) - 0.15))}), listed({add(X_80663, Value((num(w_80665) / 2.0))), Value((m3_80671 + 0.3)), add(d_80664, deep4_80666)}), listed({Value((num(X_80663) - 0.15)), element(h4_80669, 3.0), add(d_80664, deep4_80666)})}), c2_80667, Value(3.0), Value(1.0)}; invoke(t182019, NM(644), SITE(119814), t182020, uint32_t(4)); }); });
(void)({ const Value t182021 = self; ({ const Value t182022[] = {listed({listed({add(X_80663, Value((num(w_80665) / 2.0))), Value(m3_80671), Value((num(d_80664) - 0.15))}), listed({add(add(X_80663, w_80665), Value(0.15)), element(h4_80669, 1.0), Value((num(d_80664) - 0.1))}), listed({add(add(X_80663, w_80665), Value(0.15)), element(h4_80669, 2.0), add(d_80664, deep4_80666)}), listed({add(X_80663, Value((num(w_80665) / 2.0))), Value((m3_80671 + 0.3)), add(d_80664, deep4_80666)})}), ({ const Value t182023[] = {c2_80667, Value(0.92)}; call(G.dim6_3307, undefined, t182023, uint32_t(2)); }), Value(3.0), Value(1.0)}; invoke(t182021, NM(644), SITE(119815), t182022, uint32_t(4)); }); });
(void)({ const Value t182024 = self; ({ const Value t182025[] = {listed({listed({Value((num(X_80663) - 0.15)), Value((num(element(h4_80669, 0.0)) - 0.22)), Value((num(d_80664) - 0.1))}), listed({add(X_80663, Value((num(w_80665) / 2.0))), Value((m3_80671 - 0.16)), Value((num(d_80664) - 0.15))}), listed({add(X_80663, Value((num(w_80665) / 2.0))), Value(m3_80671), Value((num(d_80664) - 0.15))}), listed({Value((num(X_80663) - 0.15)), element(h4_80669, 0.0), Value((num(d_80664) - 0.1))})}), ({ const Value t182026[] = {c2_80667, Value(0.8)}; call(G.dim6_3307, undefined, t182026, uint32_t(2)); })}; invoke(t182024, NM(644), SITE(119816), t182025, uint32_t(2)); }); });
(void)({ const Value t182027 = self; ({ const Value t182028[] = {listed({listed({add(X_80663, Value((num(w_80665) / 2.0))), Value((m3_80671 - 0.16)), Value((num(d_80664) - 0.15))}), listed({add(add(X_80663, w_80665), Value(0.15)), Value((num(element(h4_80669, 1.0)) - 0.2)), Value((num(d_80664) - 0.1))}), listed({add(add(X_80663, w_80665), Value(0.15)), element(h4_80669, 1.0), Value((num(d_80664) - 0.1))}), listed({add(X_80663, Value((num(w_80665) / 2.0))), Value(m3_80671), Value((num(d_80664) - 0.15))})}), ({ const Value t182029[] = {c2_80667, Value(0.76)}; call(G.dim6_3307, undefined, t182029, uint32_t(2)); })}; invoke(t182027, NM(644), SITE(119817), t182028, uint32_t(2)); }); });
return undefined;
}
// palm 103447
Value w13361(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_80683 = c[0]; Value d_80684 = c[1]; Value h4_80685 = c[2]; 
(void)({ const Value t182050 = self; ({ const Value t182051[] = {X_80683, d_80684}; invoke(t182050, NM(53), SITE(119825), t182051, uint32_t(2)); }); });
double lean5_80686 = (0.8 * (num(({ const Value t182052 = self; invoke(t182052, NM(126), SITE(119826), nullptr, uint32_t(0)); })) - 0.5)); Value T4_80687 = add(X_80683, Value(((lean5_80686 * num(h4_80685)) * 0.3)));
{ double i_80688 = 0.0;
for (; (i_80688 < 4.0); (i_80688 = (i_80688 + 1.0))) {
{
double u_80689 = (i_80688 / 4.0); double v_80690 = ((i_80688 + 1.0) / 4.0); double w_80691 = (0.17 - (0.02 * i_80688));
(void)({ const Value t182054 = self; ({ const Value t182055[] = {listed({listed({Value((num(f13362(u_80689, X_80683, lean5_80686, h4_80685)) - w_80691)), Value((num(h4_80685) * u_80689)), d_80684}), listed({add(f13362(u_80689, X_80683, lean5_80686, h4_80685), Value(w_80691)), Value((num(h4_80685) * u_80689)), d_80684}), listed({add(f13362(v_80690, X_80683, lean5_80686, h4_80685), Value((w_80691 * 0.9))), Value((num(h4_80685) * v_80690)), d_80684}), listed({Value((num(f13362(v_80690, X_80683, lean5_80686, h4_80685)) - (w_80691 * 0.9))), Value((num(h4_80685) * v_80690)), d_80684})}), ({ const Value t182056[] = {get(G.C2_3308, NM(209), SITE(119827)), Value((truthy(double(i32(i_80688) & i32(1.0))) ? 0.94 : 1.0))}; call(G.dim6_3307, undefined, t182056, uint32_t(2)); })}; invoke(t182054, NM(644), SITE(119828), t182055, uint32_t(2)); }); });
}
} }
{ double i_80694 = 0.0;
for (; (i_80694 < 9.0); (i_80694 = (i_80694 + 1.0))) {
{
double a2_80695 = ((((i_80694 / 9.0) * M_PI) * 2.0) + 0.3); double L3_80696 = (2.1 + (0.5 * num(({ const Value t182058 = self; invoke(t182058, NM(126), SITE(119829), nullptr, uint32_t(0)); })))); double x_80697 = (std::cos(a2_80695) * L3_80696); double z_80698 = ((std::sin(a2_80695) * L3_80696) * 0.8); double up6_80699 = (0.35 + (0.3 * num(({ const Value t182059 = self; invoke(t182059, NM(126), SITE(119830), nullptr, uint32_t(0)); })))); double dn_80700 = (0.5 + (0.5 * num(({ const Value t182060 = self; invoke(t182060, NM(126), SITE(119831), nullptr, uint32_t(0)); })))); double w_80701 = 0.26; Value c2_80702 = ({ const Value t182061[] = {get(G.C2_3308, NM(851), SITE(119832)), Value((0.8 + (0.35 * num(({ const Value t182062 = self; invoke(t182062, NM(126), SITE(119833), nullptr, uint32_t(0)); })))))}; call(G.dim6_3307, undefined, t182061, uint32_t(2)); });
(void)({ const Value t182063 = self; ({ const Value t182064[] = {listed({listed({T4_80687, h4_80685, d_80684}), listed({add(T4_80687, Value((x_80697 * 0.5))), Value((num(add(h4_80685, Value(up6_80699))) - w_80701)), add(d_80684, Value((z_80698 * 0.5)))}), listed({add(T4_80687, Value((x_80697 * 0.55))), add(add(h4_80685, Value(up6_80699)), Value((w_80701 * 0.7))), add(d_80684, Value((z_80698 * 0.55)))}), listed({T4_80687, add(h4_80685, Value(0.12)), d_80684})}), c2_80702, Value(3.0), Value(1.0)}; invoke(t182063, NM(644), SITE(119834), t182064, uint32_t(4)); }); });
(void)({ const Value t182065 = self; ({ const Value t182066[] = {listed({listed({add(T4_80687, Value((x_80697 * 0.5))), Value((num(add(h4_80685, Value(up6_80699))) - w_80701)), add(d_80684, Value((z_80698 * 0.5)))}), listed({add(T4_80687, Value(x_80697)), Value(((num(add(h4_80685, Value(up6_80699))) - dn_80700) - 0.3)), add(d_80684, Value(z_80698))}), listed({add(T4_80687, Value(x_80697)), Value(((num(add(h4_80685, Value(up6_80699))) - dn_80700) - 0.2)), add(d_80684, Value(z_80698))}), listed({add(T4_80687, Value((x_80697 * 0.55))), add(add(h4_80685, Value(up6_80699)), Value((w_80701 * 0.7))), add(d_80684, Value((z_80698 * 0.55)))})}), ({ const Value t182067[] = {c2_80702, Value(0.88)}; call(G.dim6_3307, undefined, t182067, uint32_t(2)); }), Value(3.0), Value(1.0)}; invoke(t182065, NM(644), SITE(119835), t182066, uint32_t(4)); }); });
}
} }
return undefined;
}
// odds 103571
Value w13375(const Call& c) { Globals& G = *now_; (void)c;     Value K_80778 = c[0]; Value a2_80779 = c[1]; Value b_80780 = c[2]; 
Box* MAKE_80789 = box();
Value g_80781 = get(get(K_80778, NM(1746), SITE(119912)), NM(303), SITE(119913)); Value lime_80782 = listed({Value(212.0), Value(208.0), Value(196.0)}); Value bam_80783 = listed({Value(176.0), Value(148.0), Value(92.0)}); Value S37_80784 = add(get(K_80778, NM(77), SITE(119914)), Value(2.0));

MAKE_80789->v = made(SHAPE(1946), {Value(function(w13381, "straw", 2, {K_80778, a2_80779, b_80780, g_80781, S37_80784}, 2)), Value(function(w13383, "tyres", 2, {lime_80782, K_80778, a2_80779, b_80780, g_80781, S37_80784}, 2)), Value(function(w13385, "drums", 2, {lime_80782, K_80778, g_80781, a2_80779, b_80780, S37_80784}, 2)), Value(function(w13387, "bags", 2, {K_80778, a2_80779, b_80780, g_80781, S37_80784}, 2)), Value(function(w13389, "bamboo", 2, {K_80778, bam_80783, a2_80779, b_80780, g_80781, S37_80784}, 2)), Value(function(w13391, "rope", 2, {K_80778, lime_80782, a2_80779, b_80780, g_80781, S37_80784, bam_80783}, 2)), Value(function(w13393, "bricks", 2, {K_80778, a2_80779, b_80780, g_80781, S37_80784}, 2)), Value(function(w13395, "cloth", 2, {K_80778, a2_80779, b_80780, g_80781, S37_80784, bam_80783}, 2)), Value(function(w13397, "cart", 2, {Value(reinterpret_cast<uint64_t>(MAKE_80789), 0), K_80778, a2_80779, b_80780, g_80781, S37_80784}, 2))});
for (Walk t182234(({ const Value t182236[] = {get(K_80778, NM(77), SITE(119915))}; call(G.runs3_3318, undefined, t182236, uint32_t(1)); })); t182234.next();) { const Value t182235 = listOf(t182234.now()); Value A3_80903 = element(t182235, 0.0); Value B12_80904 = element(t182235, 1.0); Value kind3_80905 = element(t182235, 2.0);
if ((less(B12_80904, a2_80779, 1) && less(A3_80903, b_80780, 0))) {
(void)({ const Value t182237 = MAKE_80789->v; const Value t182238 = element(t182237, kind3_80905); ({ const Value t182239[] = {A3_80903, B12_80904}; call(t182238, t182237, t182239, uint32_t(2)); }); });
}
}
if (truthy(({ const Value t182241 = ({ const Value t182240 = g_80781; !truthy(t182240) ? t182240 : Value(less(element(g_80781, 0.0), a2_80779, 3)); }); !truthy(t182241) ? t182241 : Value(less(element(g_80781, 0.0), b_80780, 0)); }))) {
for (Walk t182242(listed({Value((num(element(g_80781, 0.0)) - 0.1)), add(element(g_80781, 1.0), Value(0.1))})); t182242.next();) { Value X_80906 = t182242.now();
{
(void)f13379(X_80906, 0.3, 2.3, MISSING, K_80778, bam_80783);
(void)({ const Value t182243 = K_80778; ({ const Value t182244[] = {listed({listed({X_80906, Value(1.9), Value(0.28)}), listed({add(X_80906, Value(0.5)), Value(2.05), Value(0.28)}), listed({add(X_80906, Value(0.5)), Value(2.05), Value(0.28)}), listed({X_80906, Value(2.25), Value(0.28)})}), listed({Value(192.0), Value(112.0), Value(56.0)})}; invoke(t182243, NM(644), SITE(119916), t182244, uint32_t(2)); }); });
}
}
}
return undefined;
}
// narrow 105814
Value w13529(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_81570 = c[0]; 
if (truthy(({ const Value t184360 = ({ const Value t184359[] = {get(self, NM(4), SITE(121133)), Value((num(s2_81570) - 2.0)), add(s2_81570, Value(2.0))}; call(G.locksNear_2649, undefined, t184359, uint32_t(3)); }); ({ const Value t184361[] = {Value(function(w13530, "", 1, {s2_81570}, 2))}; invoke(t184360, NM(55), SITE(121134), t184361, uint32_t(1)); }); }))) {
return Value(true);
}
Value t_81571 = get(({ const Value t184362 = get(self, NM(4), SITE(121135)); ({ const Value t184363[] = {s2_81570}; invoke(t184362, NM(87), SITE(121136), t184363, uint32_t(1)); }); }), NM(1290), SITE(121137));
return ({ const bool t184370 = (((!!truthy(t_81571) && less(s2_81570, get(t_81571, NM(77), SITE(121138)), 1)) && less(s2_81570, get(t_81571, NM(75), SITE(121139)), 0)) && !truthy(({ const Value t184364 = get(t_81571, NM(76), SITE(121140)); ({ const Value t184365[] = {Value(function(w13531, "", 1, {s2_81570}, 2))}; invoke(t184364, NM(55), SITE(121141), t184365, uint32_t(1)); }); }))); t184370 ? Value(t184370) : ({ const Value t184368 = ({ const Value t184366 = get(self, NM(4), SITE(121142)); ({ const Value t184367[] = {Value((num(s2_81570) - 1.0)), add(s2_81570, Value(1.0)), TX(47)}; invoke(t184366, NM(74), SITE(121143), t184367, uint32_t(3)); }); }); ({ const Value t184369[] = {Value(function(w13532, "", 1, {s2_81570}, 2))}; invoke(t184368, NM(55), SITE(121144), t184369, uint32_t(1)); }); }); });
}
// hoop 106035
Value f13587(double s2_81819, double wide4_81820, double d_81821, Value q2_81822, Value side7_81823, double kind3_81824, Value F6_81751, double N8_81764, Value L3_81750, Value pt_81752, Value A3_81762) { if (missing(kind3_81824)) kind3_81824 = 18.0; 
Value f3_81825 = ({ const Value t184735[] = {Value(s2_81819)}; call(F6_81751, undefined, t184735, uint32_t(1)); }); Value g_81826 = ({ const Value t184736[] = {Value((s2_81819 + wide4_81820))}; call(F6_81751, undefined, t184736, uint32_t(1)); }); Value h4_81827 = add(get(f3_81825, NM(1678), SITE(121405)), Value(1.4));
{ double j_81828 = 0.0;
for (; (j_81828 < N8_81764); (j_81828 = (j_81828 + 1.0))) {
{
double u_81829 = (j_81828 / N8_81764); double v_81830 = ((j_81828 + 1.0) / N8_81764);
(void)({ const Value t184738 = L3_81750; ({ const Value t184739[] = {f13568(f3_81825, Value(u_81829), Value(d_81821), pt_81752, A3_81762), f13568(g_81826, Value(u_81829), Value(d_81821), pt_81752, A3_81762), f13568(g_81826, Value(v_81830), Value(d_81821), pt_81752, A3_81762), f13568(f3_81825, Value(v_81830), Value(d_81821), pt_81752, A3_81762), q2_81822, Value(kind3_81824)}; invoke(t184738, NM(1626), SITE(121406), t184739, uint32_t(6)); }); });
if (truthy(side7_81823)) {
(void)({ const Value t184740 = L3_81750; ({ const Value t184741[] = {f13568(f3_81825, Value(u_81829), Value(0.0), pt_81752, A3_81762), f13568(f3_81825, Value(u_81829), Value(d_81821), pt_81752, A3_81762), f13568(f3_81825, Value(v_81830), Value(d_81821), pt_81752, A3_81762), f13568(f3_81825, Value(v_81830), Value(0.0), pt_81752, A3_81762), side7_81823, Value(kind3_81824)}; invoke(t184740, NM(1626), SITE(121407), t184741, uint32_t(6)); }); });
}
}
} }
for (Walk t184742(listed({listed({Value((-8.3)), Value(1.0)}), listed({h4_81827, Value((-1.0))})})); t184742.next();) { const Value t184743 = listOf(t184742.now()); Value o_81831 = element(t184743, 0.0); Value i_81832 = element(t184743, 1.0);
{
(void)({ const Value t184744 = L3_81750; ({ const Value t184745[] = {({ const Value t184746[] = {f3_81825, add(o_81831, Value((num(i_81832) * d_81821))), Value(0.2)}; call(pt_81752, undefined, t184746, uint32_t(3)); }), ({ const Value t184747[] = {g_81826, add(o_81831, Value((num(i_81832) * d_81821))), Value(0.2)}; call(pt_81752, undefined, t184747, uint32_t(3)); }), ({ const Value t184748[] = {g_81826, add(o_81831, Value((num(i_81832) * d_81821))), Value(3.2)}; call(pt_81752, undefined, t184748, uint32_t(3)); }), ({ const Value t184749[] = {f3_81825, add(o_81831, Value((num(i_81832) * d_81821))), Value(3.2)}; call(pt_81752, undefined, t184749, uint32_t(3)); }), q2_81822, Value(kind3_81824)}; invoke(t184744, NM(1626), SITE(121408), t184745, uint32_t(6)); }); });
if (truthy(side7_81823)) {
(void)({ const Value t184750 = L3_81750; ({ const Value t184751[] = {({ const Value t184752[] = {f3_81825, o_81831, Value(0.2)}; call(pt_81752, undefined, t184752, uint32_t(3)); }), ({ const Value t184753[] = {f3_81825, add(o_81831, Value((num(i_81832) * d_81821))), Value(0.2)}; call(pt_81752, undefined, t184753, uint32_t(3)); }), ({ const Value t184754[] = {f3_81825, add(o_81831, Value((num(i_81832) * d_81821))), Value(3.2)}; call(pt_81752, undefined, t184754, uint32_t(3)); }), ({ const Value t184755[] = {f3_81825, o_81831, Value(3.2)}; call(pt_81752, undefined, t184755, uint32_t(3)); }), side7_81823, Value(kind3_81824)}; invoke(t184750, NM(1626), SITE(121409), t184751, uint32_t(6)); }); });
}
}
}
return undefined;
}
// function 106439
Value w13680(const Call& c) { (void)c;   const Value o_82385 = c.fn->held_()[0]; const double e_82389 = num(c.fn->held_()[1]);  Value f3_82395 = c[0]; 
return Value((num(({ const Value t185559[] = {f3_82395}; call(o_82385, undefined, t185559, uint32_t(1)); })) - e_82389));
}
// function 106932
Value w13782(const Call& c) { (void)c;   const Value D9_82843 = c.fn->held_()[0];  Value __82863 = c[0]; Value i_82864 = c[1]; 
return ({ Value t186226 = add(TX(8785), i_82864); f13778(t186226, 1.5, 0.0, 0.52, 50.0, f13780(1.5, 0.52, add(TX(8786), add(i_82864, Value(1.0))), undefined), undefined, D9_82843); });
}
// function 106944
Value w13789(const Call& c) { (void)c;      
return Value((-8.2));
}
// u 106974
Value w13793(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value d_82932 = c.fn->held_()[0];  Value m3_82942 = c[0]; 
return Value(({ Value t186298 = ({ Value t186297 = get(d_82932, NM(7), SITE(122514)); add(t186297, Value(({ double t186296 = (num(m3_82942) - num(element(get(d_82932, NM(82), SITE(122515)), 0.0))); (t186296 * num(get(d_82932, NM(554), SITE(122516)))); }))); }); (num(t186298) / num(get(self, NM(3148), SITE(122517)))); }));
}
// right_ 110540
Value w13959(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_83467 = c[0]; Value z_83468 = c[1]; 
Value H6_83469 = ({ const Value t187540 = get(self, NM(4), SITE(123428)); ({ const Value t187541[] = {X_83467}; invoke(t187540, NM(40), SITE(123429), t187541, uint32_t(1)); }); }); Value h4_83470 = ({ const Value t187542 = self; ({ const Value t187543[] = {X_83467, z_83468, Value(1.0), (less(z_83468, Value(53.0), 3) ? ({ const Value t187544 = self; ({ const Value t187545[] = {X_83467, z_83468}; invoke(t187544, NM(3176), SITE(123430), t187545, uint32_t(2)); }); }) : (less(z_83468, Value(45.0), 2) ? Value((num(H6_83469) - 0.06)) : ({ const Value t187546[] = {H6_83469, ({ const Value t187547 = self; ({ const Value t187548[] = {X_83467, Value(53.0)}; invoke(t187547, NM(3176), SITE(123431), t187548, uint32_t(2)); }); }), Value(((num(z_83468) - 45.0) / 8.0))}; call(G.mix3_223, undefined, t187546, uint32_t(3)); })))}; invoke(t187542, NM(1290), SITE(123432), t187543, uint32_t(4)); }); });
return (less(z_83468, Value(340.0), 0) ? ({ Value t187549 = get(self, NM(4), SITE(123433)); f3711(t187549, X_83467, Value((num(z_83468) - 35.6)), h4_83470, Value(1.0)); }) : h4_83470);
}
// function 110957
Value w14047(const Call& c) { (void)c;   const Value X2_83888 = c.fn->held_()[0]; const Value r_83889 = c.fn->held_()[1];  Value q2_83893 = c[0]; 
return Value(({ double t188407 = std::fabs((num(X2_83888) - num(get(q2_83893, NM(77), SITE(124269))))); less(Value(t188407), add(Value(60.0), r_83889), 0); }));
}
// function 111223
Value w14100(const Call& c) { (void)c;     Value g_84161 = c[0]; 
return Value(!equal(get(g_84161, NM(56), SITE(124738)), Value(2.0)));
}
// lift6 111241
double f14108(Value X_84187, Value g_84170, Value to_84173) { 
double u_84188 = 0.0;
if (!truthy(get(g_84170, NM(56), SITE(124769)))) {
for (Walk t189029(to_84173); t189029.next();) { Value i_84189 = t189029.now();
(void)(u_84188 = ({ double t189030 = u_84188; Jmax(t189030, (1.0 - ((less(X_84187, add(get(i_84189, NM(77), SITE(124773)), Value(0.1)), 2) ? (num(get(i_84189, NM(77), SITE(124770))) - num(X_84187)) : (less(X_84187, Value((num(get(i_84189, NM(75), SITE(124772))) - 0.1)), 3) ? (num(X_84187) - num(get(i_84189, NM(75), SITE(124771)))) : 0.0)) / 10.0))); }));
}
}
return (0.37 * u_84188);
}
// function 111250
Value w14111(const Call& c) { (void)c;   Box* X_84195 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_84197 = c[0]; 
return ({ const Value t189042 = ({ const Value t189040 = get(q2_84197, NM(926), SITE(124777)); !truthy(t189040) ? t189040 : Value(({ Value t189039 = add(X_84195->v, Value(2.6)); less(t189039, get(q2_84197, NM(95), SITE(124778)), 1); })); }); !truthy(t189042) ? t189042 : Value(({ double t189041 = (num(X_84195->v) - 0.9); less(Value(t189041), get(q2_84197, NM(96), SITE(124779)), 0); })); });
}
// e 111299
Value f14116(Value p_84244, Value side7_84156) { 
return (less(side7_84156, Value(0.0), 0) ? get(p_84244, NM(1665), SITE(124792)) : get(p_84244, NM(1678), SITE(124793)));
}
// paint4 111521
Value f14159(Value at14_84543, Value draw4_84544, Value st4_84534, Value i_84525, Value opt_84532, Value f3_84529, Value old3_84531) { 
Value t_84545 = get(st4_84534, NM(123), SITE(125804));
(void)({ const Value t189943 = ({ const Value t189942 = i_84525; Value t189941 = get(t189942, NM(907), SITE(125805)); if (t189941.none()) { t189941 = t_84545; set(t189942, NM(907), t189941, SITE(125806)); } t189941; }); set(st4_84534, NM(123), t189943, SITE(125807)); t189943; });
Value c2_84546 = undefined;
{ Finally fin_189944([&] {
(void)({ const Value t189945 = t_84545; set(st4_84534, NM(123), t189945, SITE(125808)); t189945; });
});
{
(void)(c2_84546 = ({ const Value t189946 = st4_84534; ({ const Value t189947[] = {({ Obj* t189948 = object(5); copyInto(t189948, at14_84543); copyInto(t189948, opt_84532); t189948->put(NM(135), Value((num(get(at14_84543, NM(135), SITE(125809))) * num(f3_84529)))); t189948->put(NM(3), Value(f14158(get(at14_84543, NM(3), SITE(125810)), f3_84529))); t189948->put(NM(1001), ({ const Value t189949 = get(at14_84543, NM(1001), SITE(125811)); !truthy(t189949) ? t189949 : Value(f14158(get(at14_84543, NM(1001), SITE(125812)), f3_84529)); })); Value{t189948}; }), draw4_84544}; invoke(t189946, NM(267), SITE(125813), t189947, uint32_t(2)); }); }));
}
}
if (truthy(c2_84546)) {
{
(void)({ const Value t189950 = get(c2_84546, NM(82), SITE(125814)); set(i_84525, NM(82), t189950, SITE(125815)); t189950; });
(void)({ Value t189952 = c2_84546; ({ const Value t189951 = get(st4_84534, NM(204), SITE(125816)); set(t189952, NM(204), t189951, SITE(125817)); t189951; }); });
}
} else {
(void)({ const bool t189953 = true; set(i_84525, NM(1734), Value(t189953), SITE(125818)); t189953; });
}
if (truthy(old3_84531)) {
(void)({ const Value t189954 = old3_84531; invoke(t189954, NM(470), SITE(125819), nullptr, uint32_t(0)); });
}
return c2_84546;
}
Value w14159(const Call& c) { (void)c; const Value st4_84534 = c.fn->held_()[0]; const Value i_84525 = c.fn->held_()[1]; const Value opt_84532 = c.fn->held_()[2]; const Value f3_84529 = c.fn->held_()[3]; const Value old3_84531 = c.fn->held_()[4]; return Value(f14159(c[0], c[1], st4_84534, i_84525, opt_84532, f3_84529, old3_84531)); }
// function 111649
Value w14174(const Call& c) { (void)c;   const Value feet3_84597 = c.fn->held_()[0];  Value m4_84615 = c[0]; 
return element(feet3_84597, m4_84615);
}
// draw 112476
Value w14251(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value gl_85197 = c[0]; const Value t191223 = c[1]; needObject(t191223); Value yaw_85198 = get(t191223, NM(602), SITE(127198)); Value f3_85199 = get(t191223, NM(181), SITE(127199)); Value w_85200 = get(t191223, NM(4), SITE(127200)); Value h4_85201 = get(t191223, NM(182), SITE(127201)); Value yh_85202 = get(t191223, NM(612), SITE(127202)); Value t191224 = get(t191223, NM(544), SITE(127203)); if (t191224.undef()) t191224 = Value(0.0); Value roll4_85203 = t191224; Value t191225 = get(t191223, NM(553), SITE(127204)); if (t191225.undef()) t191225 = Value(0.0); Value mid5_85204 = t191225; Value hor_85205 = get(t191223, NM(274), SITE(127205)); Value t191226 = get(t191223, NM(1329), SITE(127206)); if (t191226.undef()) t191226 = Value(0.0); Value mist5_85206 = t191226; Value t191227 = get(t191223, NM(123), SITE(127207)); if (t191227.undef()) t191227 = Value(0.0); Value time_85207 = t191227; Value t191228 = get(t191223, NM(203), SITE(127208)); if (t191228.undef()) t191228 = Value(0.0); Value dark5_85208 = t191228; Value t191229 = get(t191223, NM(178), SITE(127209)); if (t191229.undef()) t191229 = Value(1.0); Value clear2_85209 = t191229; 
(void)({ const double t191230 = std::atan(((num(w_85200) / 2.0) / num(f3_85199))); set(self, NM(345), Value(t191230), SITE(127210)); t191230; });
const Value t191231 = listOf(get(self, NM(135), SITE(127211))); Value p_85210 = element(t191231, 0.0); Value q2_85211 = element(t191231, 1.0);
Value A3_85214 = ({ Value t191233; t191233 = ({ const Value t191234 = p_85210; if (t191234.none()) goto L191232; get(t191234, NM(122), SITE(127212)); }); L191232: t191233; }); Value B12_85215 = ({ Value t191236; t191236 = ({ const Value t191237 = q2_85211; if (t191237.none()) goto L191235; get(t191237, NM(122), SITE(127213)); }); L191235: t191236; });
if (!truthy(A3_85214)) {
return Value(false);
}
Value g_85216 = get(gl_85197, NM(236), SITE(127214)); Value lean5_85217 = listed({Value(std::sin(num(roll4_85203))), Value(std::cos(num(roll4_85203))), Value((num(w_85200) / num(h4_85201))), mid5_85204});
(void)({ const Value t191238 = g_85216; ({ const Value t191239[] = {get(g_85216, NM(3224), SITE(127215))}; invoke(t191238, NM(3223), SITE(127216), t191239, uint32_t(1)); }); });
(void)({ const Value t191240 = g_85216; ({ const Value t191241[] = {get(g_85216, NM(1673), SITE(127217))}; invoke(t191240, NM(3223), SITE(127218), t191241, uint32_t(1)); }); });
(void)({ const Value t191242 = gl_85197; ({ const Value t191243[] = {A3_85214, Value(0.0)}; invoke(t191242, NM(919), SITE(127219), t191243, uint32_t(2)); }); });
(void)({ const Value t191244 = gl_85197; ({ const Value t191245[] = {({ const Value t191246 = B12_85215; truthy(t191246) ? t191246 : A3_85214; }), Value(1.0)}; invoke(t191244, NM(919), SITE(127220), t191245, uint32_t(2)); }); });
(void)({ const Value t191247 = gl_85197; ({ const Value t191248[] = {TX(1268), made(SHAPE(2047), {Value(0.0), Value(1.0), (truthy(B12_85215) ? get(self, NM(122), SITE(127221)) : Value(0.0)), f14252(p_85210, yaw_85198), f14252((truthy(B12_85215) ? q2_85211 : p_85210), yaw_85198), listed({Value(f14253(p_85210)), Value(f14253((truthy(B12_85215) ? q2_85211 : p_85210)))}), listed({Value(((num(w_85200) / 2.0) / num(f3_85199))), Value(((num(h4_85201) / 2.0) / num(f3_85199))), Value((1.0 - ((2.0 * num(yh_85202)) / num(h4_85201))))}), hor_85205, listed({Value((1.0 - ((2.0 * num(yh_85202)) / num(h4_85201)))), mist5_85206}), lean5_85217})}; invoke(t191247, NM(599), SITE(127222), t191248, uint32_t(2)); }); });
(void)({ const Value t191249 = g_85216; ({ const Value t191250[] = {get(get(gl_85197, NM(1626), SITE(127223)), NM(167), SITE(127224))}; invoke(t191249, NM(3225), SITE(127225), t191250, uint32_t(1)); }); });
(void)({ const Value t191251 = g_85216; ({ const Value t191252[] = {get(g_85216, NM(3226), SITE(127226)), Value(0.0), Value(4.0)}; invoke(t191251, NM(3227), SITE(127227), t191252, uint32_t(3)); }); });
(void)({ const Value t191253 = g_85216; ({ const Value t191254[] = {get(g_85216, NM(1673), SITE(127228))}; invoke(t191253, NM(1674), SITE(127229), t191254, uint32_t(1)); }); });
(void)({ const Value t191255 = g_85216; ({ const Value t191256[] = {get(g_85216, NM(3234), SITE(127230)), get(g_85216, NM(3235), SITE(127231)), get(g_85216, NM(3236), SITE(127232)), get(g_85216, NM(3234), SITE(127233))}; invoke(t191255, NM(3237), SITE(127234), t191256, uint32_t(4)); }); });
Value see3_85218 = made(SHAPE(2048), {listed({Value(((num(w_85200) / 2.0) / num(f3_85199))), Value(((num(h4_85201) / 2.0) / num(f3_85199))), Value((1.0 - ((2.0 * num(yh_85202)) / num(h4_85201))))}), hor_85205, listed({Value((1.0 - ((2.0 * num(yh_85202)) / num(h4_85201)))), mist5_85206}), lean5_85217});
if (truthy(({ Value t191258; t191258 = ({ const Value t191259 = get(self, NM(3216), SITE(127235)); if (t191259.none()) goto L191257; get(t191259, NM(177), SITE(127236)); }); L191257: t191258; }))) {
{
Value net4_85221 = ({ const Value t191261 = self; Value t191260 = get(t191261, NM(1276), SITE(127237)); if (!truthy(t191260)) { t191260 = ({ const Value t191262 = Value(function(w14254, "", 0, {gl_85197}, 2)); call(t191262, undefined, nullptr, uint32_t(0)); }); set(t191261, NM(1276), t191260, SITE(127238)); } t191260; });
(void)({ const Value t191263 = gl_85197; ({ const Value t191264[] = {TX(6957), ({ Obj* t191265 = object(3); copyInto(t191265, see3_85218); t191265->put(NM(95), Value(0.0)); t191265->put(NM(96), Value(1.0)); Value{t191265}; })}; invoke(t191263, NM(599), SITE(127239), t191264, uint32_t(2)); }); });
for (Walk t191266(({ const Value t191269 = ({ Arr* t191267 = array(1); spread(t191267, ({ const Value t191268 = get(self, NM(3216), SITE(127240)); invoke(t191268, NM(1296), SITE(127241), nullptr, uint32_t(0)); })); Value{t191267}; }); ({ const Value t191270[] = {Value(function(w14255, "", 2, {}, 2))}; invoke(t191269, NM(67), SITE(127242), t191270, uint32_t(1)); }); })); t191266.next();) { Value e_85227 = t191266.now();
{
Value d_85228 = ({ const Value t191271[] = {Value((num(get(e_85227, NM(1385), SITE(127243))) - num(yaw_85198)))}; call(G.wrap_3593, undefined, t191271, uint32_t(1)); }); double g1_85229 = (0.8 + (0.2 * num(get(e_85227, NM(873), SITE(127244))))); double wide4_85230 = (({ Value t191272 = get(e_85227, NM(4), SITE(127245)); (num(t191272) / num(get(e_85227, NM(108), SITE(127246)))); }) * g1_85229); double o_85231 = (({ Value t191273 = get(e_85227, NM(112), SITE(127247)); (num(t191273) * num(get(e_85227, NM(873), SITE(127248)))); }) * num(clear2_85209));
if (((o_85231 < 0.004) || less(Value((std::fabs(num(d_85228)) - (wide4_85230 / 2.0))), add(get(self, NM(345), SITE(127249)), Value(0.06)), 1))) {
continue;
}
(void)({ const Value t191274 = gl_85197; ({ const Value t191275[] = {get(e_85227, NM(122), SITE(127250)), Value(0.0)}; invoke(t191274, NM(919), SITE(127251), t191275, uint32_t(2)); }); });
(void)({ const Value t191276 = gl_85197; ({ const Value t191277[] = {({ const Value t191278 = get(e_85227, NM(3229), SITE(127252)); truthy(t191278) ? t191278 : get(e_85227, NM(122), SITE(127253)); }), Value(1.0)}; invoke(t191276, NM(919), SITE(127254), t191277, uint32_t(2)); }); });
(void)({ const Value t191279 = gl_85197; ({ const Value t191280[] = {TX(6957), made(SHAPE(2049), {listed({d_85228, Value(({ Value t191281 = get(e_85227, NM(1198), SITE(127255)); (num(t191281) / num(get(e_85227, NM(108), SITE(127256)))); })), Value(wide4_85230), Value((({ Value t191282 = get(e_85227, NM(182), SITE(127257)); (num(t191282) / num(get(e_85227, NM(108), SITE(127258)))); }) * g1_85229))}), get(e_85227, NM(235), SITE(127259)), Value(o_85231), (truthy(get(e_85227, NM(1175), SITE(127261))) ? ({ const Value t191283 = self; ({ const Value t191284[] = {e_85227, time_85207, dark5_85208}; invoke(t191283, NM(3161), SITE(127260), t191284, uint32_t(3)); }); }) : Value(0.0))})}; invoke(t191279, NM(599), SITE(127262), t191280, uint32_t(2)); }); });
(void)({ const Value t191285 = gl_85197; ({ const Value t191286[] = {net4_85221}; invoke(t191285, NM(307), SITE(127263), t191286, uint32_t(1)); }); });
}
}
}
}
if (truthy(({ const Value t191287 = get(p_85210, NM(182), SITE(127264)); !truthy(t191287) ? t191287 : Value(less(clear2_85209, Value(0.01), 1)); }))) {
{
Value q22_85234 = (truthy(({ Value t191289; t191289 = ({ const Value t191290 = q2_85211; if (t191290.none()) goto L191288; get(t191290, NM(182), SITE(127265)); }); L191288: t191289; })) ? q2_85211 : p_85210);
(void)({ const Value t191291 = gl_85197; ({ const Value t191292[] = {get(p_85210, NM(182), SITE(127266)), Value(0.0)}; invoke(t191291, NM(919), SITE(127267), t191292, uint32_t(2)); }); });
(void)({ const Value t191293 = gl_85197; ({ const Value t191294[] = {get(q22_85234, NM(182), SITE(127268)), Value(1.0)}; invoke(t191293, NM(919), SITE(127269), t191294, uint32_t(2)); }); });
(void)({ const Value t191295 = gl_85197; ({ const Value t191296[] = {TX(7989), ({ Obj* t191297 = object(8); copyInto(t191297, see3_85218); t191297->put(NM(95), Value(0.0)); t191297->put(NM(96), Value(1.0)); t191297->put(NM(122), (truthy(q2_85211) ? get(self, NM(122), SITE(127270)) : Value(0.0))); t191297->put(NM(2333), f14256(p_85210, yaw_85198)); t191297->put(NM(3232), f14256(q22_85234, yaw_85198)); t191297->put(NM(3233), listed({Value(f14257(p_85210)), Value(f14257(q22_85234))})); t191297->put(NM(178), clear2_85209); Value{t191297}; })}; invoke(t191295, NM(599), SITE(127271), t191296, uint32_t(2)); }); });
(void)({ const Value t191298 = g_85216; ({ const Value t191299[] = {get(get(gl_85197, NM(1626), SITE(127272)), NM(167), SITE(127273))}; invoke(t191298, NM(3225), SITE(127274), t191299, uint32_t(1)); }); });
(void)({ const Value t191300 = g_85216; ({ const Value t191301[] = {get(g_85216, NM(3226), SITE(127275)), Value(0.0), Value(4.0)}; invoke(t191300, NM(3227), SITE(127276), t191301, uint32_t(3)); }); });
}
}
return Value(true);
}
// function 114778
Value w14385(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_85664 = c.fn->held_()[0];   
return ({ const Value t192372 = P14_85664; ({ const Value t192373[] = {({ const Value t192374[] = {Value((-95.0)), Value(113.0), Value(95.0), Value(119.0)}; call(G.bx_3628, undefined, t192374, uint32_t(4)); }), TX(1424), Value(0.55)}; invoke(t192372, NM(181), SITE(127715), t192373, uint32_t(3)); }); });
}
// nose 115004
Value w14400(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85700 = c[0]; 
(void)({ const Value t192655 = P14_85700; ({ const Value t192656[] = {({ const Value t192657[] = {Value(240.0), Value(82.0), Value(276.0), Value(72.0), Value(14.0), Value(0.0), Value(3.0)}; call(G.pan2_3630, undefined, t192657, uint32_t(7)); }), Value(240.0), Value(280.0), listed({listed({Value(0.0), TX(1416), Value(0.4)}), listed({Value(0.3), TX(1355), Value(0.0)}), listed({Value(1.0), TX(1355), Value(0.4)})})}; invoke(t192655, NM(236), SITE(127789), t192656, uint32_t(4)); }); });
(void)({ const Value t192658 = P14_85700; ({ const Value t192659[] = {({ const Value t192660[] = {Value(102.0), Value(66.0), Value(150.0), Value(86.0), Value(8.0), Value(2.0), Value(0.0)}; call(G.pan2_3630, undefined, t192660, uint32_t(7)); }), Value(102.0), Value(150.0), listed({listed({Value(0.0), TX(1355), Value(0.1)}), listed({Value(0.5), TX(1355), Value(0.45)}), listed({Value(1.0), TX(1355), Value(0.1)})})}; invoke(t192658, NM(236), SITE(127790), t192659, uint32_t(4)); }); });
(void)({ const Value t192661[] = {P14_85700, TX(8901), TX(8902)}; call(G.line5_3651, undefined, t192661, uint32_t(3)); });
(void)({ Value t192662 = listed({Value(154.0), Value(91.0), Value(236.0), Value(82.0), Value(9.0), Value((-1.4)), Value(2.0)}); f4585(P14_85700, t192662, TX(12), made(SHAPE(2053), {Value(196.0), Value(44.0), Value(1.0)})); });
(void)({ const Value t192663[] = {P14_85700, Value(94.0)}; call(G.vanface_3681, undefined, t192663, uint32_t(2)); });
Value d_85701 = ({ const Value t192664[] = {Value(76.0), Value(50.0), Value(100.0), Value(56.0), Value(5.0), Value(0.0), Value(0.8)}; call(G.pan2_3630, undefined, t192664, uint32_t(7)); });
(void)({ const Value t192665[] = {P14_85700, d_85701, Value(76.0), Value(100.0)}; call(G.hole2_3653, undefined, t192665, uint32_t(4)); });
(void)({ const Value t192666[] = {P14_85700, Value(78.0), Value(99.0), Value(3.0), Value(49.0), Value(54.0), TX(2532), Value(0.8), Value(1.6)}; call(G.slats_3652, undefined, t192666, uint32_t(9)); });
(void)({ const Value t192667[] = {P14_85700, Value(36.0), Value(72.0), TX(2510), Value(101.0), Value(90.0), Value(1.0)}; call(G.bump2_6676, undefined, t192667, uint32_t(7)); });
(void)({ const Value t192668[] = {P14_85700, ({ const Value t192669[] = {Value(42.0), Value(46.0), Value(51.0), Value(50.0), Value(3.0)}; call(G.pan2_3630, undefined, t192669, uint32_t(5)); }), Value(42.0), Value(51.0)}; call(G.hole2_3653, undefined, t192668, uint32_t(4)); });
(void)({ const Value t192670 = P14_85700; ({ const Value t192671[] = {({ const Value t192672[] = {Value(76.0), Value(52.0), Value(6.4), Value(5.0)}; call(G.ov_3629, undefined, t192672, uint32_t(4)); }), TX(1424)}; invoke(t192670, NM(96), SITE(127791), t192671, uint32_t(2)); }); });
(void)({ const Value t192673[] = {P14_85700, Value(61.0), TX(1830)}; call(G.plate4_6677, undefined, t192673, uint32_t(3)); });
return undefined;
}
// first 117084
Value w14559(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86062 = c[0]; 
(void)({ const Value t194815[] = {P14_86062, Value(118.0), Value(118.0), TX(2532)}; call(G.deck3_3712, undefined, t194815, uint32_t(4)); });
Value O2_86063 = TX(9018);
(void)({ const Value t194816 = P14_86062; ({ const Value t194817[] = {O2_86063, listed({Value(196.0), Value(104.0), Value(26.0)})}; invoke(t194816, NM(181), SITE(128412), t194817, uint32_t(2)); }); });
(void)({ const Value t194818[] = {P14_86062, O2_86063, Value(function(w14560, "", 0, {P14_86062, O2_86063}, 2))}; call(G.inside9_3635, undefined, t194818, uint32_t(3)); });
return undefined;
}
// arm 117568
Value w14597(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86160 = c[0]; Value s2_86161 = c[1]; Value e_86162 = c[2]; Value h4_86163 = c[3]; Value col_86164 = c[4]; Value t195403 = c[5]; if (t195403.undef()) t195403 = Value(10.0); Value w_86165 = t195403; Value t195404 = c[6]; if (t195404.undef()) t195404 = TX(2510); Value glove_86166 = t195404; 
(void)({ const Value t195405 = P14_86160; ({ const Value t195406[] = {glue({TX(1643), element(s2_86161, 0.0), TX(1), element(s2_86161, 1.0), TX(2502), element(e_86162, 0.0), TX(1), element(e_86162, 1.0), TX(2502), element(h4_86163, 0.0), TX(1), element(h4_86163, 1.0)}), w_86165, col_86164, Value(1.0)}; invoke(t195405, NM(1805), SITE(128598), t195406, uint32_t(4)); }); });
(void)({ const Value t195407 = P14_86160; ({ const Value t195408[] = {glue({TX(1643), ({ Value t195409 = element(s2_86161, 0.0); add(t195409, Value((num(w_86165) * 0.2))); }), TX(1), Value((num(element(s2_86161, 1.0)) - 1.0)), TX(2502), ({ Value t195410 = element(e_86162, 0.0); add(t195410, Value((num(w_86165) * 0.2))); }), TX(1), Value((num(element(e_86162, 1.0)) - 1.0)), TX(2502), element(h4_86163, 0.0), TX(1), Value(({ Value t195411 = element(h4_86163, 1.0); (num(t195411) - (num(w_86165) * 0.3)); }))}), Value((num(w_86165) * 0.3)), TX(1424), Value(0.22)}; invoke(t195407, NM(1805), SITE(128599), t195408, uint32_t(4)); }); });
(void)({ const Value t195412 = P14_86160; ({ const Value t195413[] = {({ const Value t195414[] = {element(h4_86163, 0.0), element(h4_86163, 1.0), Value((num(w_86165) * 0.5)), Value((num(w_86165) * 0.46))}; call(G.ov_3629, undefined, t195414, uint32_t(4)); }), glove_86166}; invoke(t195412, NM(96), SITE(128600), t195413, uint32_t(2)); }); });
return undefined;
}
// crowd2 117879
Value w14612(const Call& c) { (void)c;     Value P14_86224 = c[0]; Value l_86225 = c[1]; Value t195890 = c[2]; if (t195890.undef()) t195890 = Value(0.9); Value s2_86226 = t195890; 
return ({ const Value t195891 = l_86225; ({ const Value t195892[] = {Value(function(w14613, "", 1, {P14_86224, s2_86226}, 2))}; invoke(t195891, NM(21), SITE(128774), t195892, uint32_t(1)); }); });
}
// moontail 118381
Value w14648(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86310 = c[0]; Value w_86311 = c[1]; Value y_86312 = c[2]; 
Value d_86313 = ({ const Value t196451[] = {Value((-num(w_86311))), y_86312, w_86311, add(y_86312, Value(18.0)), Value(3.0)}; call(G.bx_3628, undefined, t196451, uint32_t(5)); });
(void)({ const Value t196452 = P14_86310; ({ const Value t196453[] = {d_86313, listed({Value(38.0), Value(42.0), Value(45.0)})}; invoke(t196452, NM(181), SITE(128954), t196453, uint32_t(2)); }); });
(void)({ const Value t196454 = P14_86310; ({ const Value t196455[] = {d_86313, y_86312, add(y_86312, Value(18.0)), listed({listed({Value(0.0), TX(1424), Value(0.4)}), listed({Value(1.0), TX(1575), Value(0.14)})})}; invoke(t196454, NM(236), SITE(128955), t196455, uint32_t(4)); }); });
(void)({ const Value t196456[] = {P14_86310, TX(46), ({ const Value t196457[] = {Value((num(w_86311) - 42.0)), add(y_86312, Value(5.0)), Value((num(w_86311) - 6.0)), add(y_86312, Value(13.0)), Value(3.0)}; call(G.bx_3628, undefined, t196457, uint32_t(5)); })}; call(G.strip2_3745, undefined, t196456, uint32_t(3)); });
(void)({ const Value t196458[] = {P14_86310, TX(1857), ({ const Value t196459[] = {Value((num(w_86311) - 54.0)), add(y_86312, Value(5.0)), Value((num(w_86311) - 47.0)), add(y_86312, Value(13.0)), Value(2.0)}; call(G.bx_3628, undefined, t196459, uint32_t(5)); })}; call(G.strip2_3745, undefined, t196458, uint32_t(3)); });
(void)({ const Value t196460 = P14_86310; ({ const Value t196461[] = {TX(2524), ({ const Value t196462[] = {Value((num(w_86311) - 72.0)), add(y_86312, Value(6.0)), Value((num(w_86311) - 60.0)), add(y_86312, Value(12.0)), Value(2.0)}; call(G.bx_3628, undefined, t196462, uint32_t(5)); })}; invoke(t196460, NM(257), SITE(128956), t196461, uint32_t(2)); }); });
return undefined;
}
// face 118433
Value w14655(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86335 = c[0]; 
(void)({ const Value t196500 = P14_86335; ({ const Value t196501[] = {({ const Value t196502[] = {Value((-108.0)), Value(120.0), Value(108.0), Value(136.0)}; call(G.bx_3628, undefined, t196502, uint32_t(4)); }), TX(2562), Value(0.9)}; invoke(t196500, NM(181), SITE(128970), t196501, uint32_t(3)); }); });
return undefined;
}
// dash 121447
Value w14822(const Call& c) { Globals& G = *now_; (void)c;     Value P14_87185 = c[0]; 
(void)({ const Value t202126 = P14_87185; ({ const Value t202127[] = {({ const Value t202128[] = {Value(26.0), Value(24.0), Value(20.0), Value(6.6), Value(2.4)}; call(G.box6_3787, undefined, t202128, uint32_t(5)); }), TX(1424)}; invoke(t202126, NM(181), SITE(130888), t202127, uint32_t(2)); }); });
(void)({ const Value t202129 = P14_87185; ({ const Value t202130[] = {({ const Value t202131[] = {Value(27.2), Value(25.0), Value(17.6), Value(4.6), Value(1.6)}; call(G.box6_3787, undefined, t202131, uint32_t(5)); }), Value(25.0), Value(29.6), listed({listed({Value(0.0), listed({Value(48.0), Value(58.0), Value(64.0)})}), listed({Value(1.0), listed({Value(80.0), Value(94.0), Value(102.0)})})})}; invoke(t202129, NM(236), SITE(130889), t202130, uint32_t(4)); }); });
(void)({ const Value t202132 = P14_87185; ({ const Value t202133[] = {({ const Value t202134[] = {Value(34.6), Value(30.0), Value(2.8), Value(20.0)}; call(G.box6_3787, undefined, t202134, uint32_t(4)); }), TX(1424)}; invoke(t202132, NM(181), SITE(130890), t202133, uint32_t(2)); }); });
Value C5_87186 = listed({Value(40.0), Value(43.0), Value(46.0)}); Value K_87187 = listed({listed({Value(0.0), listed({Value(24.0), Value(26.0), Value(28.0)})}), listed({Value(0.7), listed({Value(48.0), Value(52.0), Value(55.0)})}), listed({Value(1.0), listed({Value(86.0), Value(92.0), Value(96.0)})})});
Value d_87188 = ({ const Value t202135[] = {TX(10153)}; call(G.shut_3784, undefined, t202135, uint32_t(1)); });
(void)({ const Value t202136 = P14_87185; ({ const Value t202137[] = {d_87188, listed({Value(46.0), Value(49.0), Value(52.0)})}; invoke(t202136, NM(181), SITE(130891), t202137, uint32_t(2)); }); });
(void)({ const Value t202138 = P14_87185; ({ const Value t202139[] = {d_87188, Value((-32.0)), Value((-22.0)), listed({listed({Value(0.0), listed({Value(46.0), Value(49.0), Value(52.0)}), Value(0.0)}), listed({Value(0.6), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.8)}), listed({Value(1.0), listed({Value(104.0), Value(110.0), Value(114.0)}), Value(0.9)})})}; invoke(t202138, NM(236), SITE(130892), t202139, uint32_t(4)); }); });
for (Walk t202140(listed({Value(18.0), Value(48.0)})); t202140.next();) { Value x_87194 = t202140.now();
{
(void)({ const Value t202141 = P14_87185; ({ const Value t202142[] = {({ const Value t202143[] = {x_87194, Value((-24.6)), Value(27.0), Value(1.5), Value(0.7)}; call(G.box6_3787, undefined, t202143, uint32_t(5)); }), TX(1424)}; invoke(t202141, NM(181), SITE(130893), t202142, uint32_t(2)); }); });
(void)({ const Value t202144 = P14_87185; ({ const Value t202145[] = {glue({TX(1643), add(x_87194, Value(1.0)), TX(10154)}), Value(0.5), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.7)}; invoke(t202144, NM(183), SITE(130894), t202145, uint32_t(4)); }); });
}
}
Value F6_87189 = ({ const Value t202146[] = {TX(10155)}; call(G.shut_3784, undefined, t202146, uint32_t(1)); });
(void)({ const Value t202147 = P14_87185; ({ const Value t202148[] = {F6_87189, C5_87186}; invoke(t202147, NM(181), SITE(130895), t202148, uint32_t(2)); }); });
(void)({ const Value t202149 = P14_87185; ({ const Value t202150[] = {F6_87189, Value((-46.0)), Value((-28.0)), K_87187}; invoke(t202149, NM(236), SITE(130896), t202150, uint32_t(4)); }); });
Value G16_87190 = ({ const Value t202151[] = {TX(10156)}; call(G.shut_3784, undefined, t202151, uint32_t(1)); });
(void)({ const Value t202152 = P14_87185; ({ const Value t202153[] = {G16_87190, C5_87186}; invoke(t202152, NM(181), SITE(130897), t202153, uint32_t(2)); }); });
(void)({ const Value t202154 = P14_87185; ({ const Value t202155[] = {G16_87190, Value((-46.0)), Value((-27.0)), K_87187}; invoke(t202154, NM(236), SITE(130898), t202155, uint32_t(4)); }); });
(void)({ const Value t202156 = P14_87185; ({ const Value t202157[] = {({ const Value t202158[] = {TX(10157)}; call(G.run4_3785, undefined, t202158, uint32_t(1)); }), Value(0.4), listed({Value(150.0), Value(157.0), Value(162.0)}), Value(0.55)}; invoke(t202156, NM(183), SITE(130899), t202157, uint32_t(4)); }); });
(void)({ const Value t202159 = P14_87185; ({ const Value t202160[] = {({ const Value t202161[] = {TX(10158)}; call(G.run4_3785, undefined, t202161, uint32_t(1)); }), Value(0.5), TX(1424), Value(0.8)}; invoke(t202159, NM(183), SITE(130900), t202160, uint32_t(4)); }); });
{ double x_87195 = 66.0;
for (; (x_87195 < 150.0); (void)(x_87195 = (x_87195 + 3.2))) {
(void)({ const Value t202163 = P14_87185; ({ const Value t202164[] = {glue({TX(1643), Value(x_87195), TX(10159)}), Value(0.3), listed({Value(104.0), Value(111.0), Value(116.0)}), Value(0.13)}; invoke(t202163, NM(183), SITE(130901), t202164, uint32_t(4)); }); });
} }
(void)({ const Value t202165 = P14_87185; ({ const Value t202166[] = {({ const Value t202167[] = {Value((-41.6)), Value((-34.4)), Value(6.4)}; call(G.ov2_3786, undefined, t202167, uint32_t(3)); }), TX(1424)}; invoke(t202165, NM(181), SITE(130902), t202166, uint32_t(2)); }); });
(void)({ const Value t202168 = P14_87185; ({ const Value t202169[] = {({ const Value t202170[] = {Value((-41.6)), Value((-34.4)), Value(6.2)}; call(G.ov2_3786, undefined, t202170, uint32_t(3)); }), Value(0.8), listed({Value(150.0), Value(156.0), Value(160.0)}), Value(0.9)}; invoke(t202168, NM(183), SITE(130903), t202169, uint32_t(4)); }); });
for (Walk t202171(listed({Value((-37.6)), Value((-35.4)), Value((-33.2)), Value((-31.0))})); t202171.next();) { Value y_87196 = t202171.now();
(void)({ const Value t202172 = P14_87185; ({ const Value t202173[] = {glue({TX(9329), y_87196, TX(10160)}), Value(0.8), listed({Value(58.0), Value(62.0), Value(66.0)}), Value(0.95)}; invoke(t202172, NM(183), SITE(130904), t202173, uint32_t(4)); }); });
}
(void)({ const Value t202174 = P14_87185; ({ const Value t202175[] = {({ const Value t202176[] = {Value((-17.4)), Value((-28.6)), Value(5.6)}; call(G.ov2_3786, undefined, t202176, uint32_t(3)); }), Value((-34.0)), Value((-23.0)), listed({listed({Value(0.0), listed({Value(22.0), Value(24.0), Value(26.0)})}), listed({Value(1.0), listed({Value(84.0), Value(89.0), Value(93.0)})})})}; invoke(t202174, NM(236), SITE(130905), t202175, uint32_t(4)); }); });
(void)({ const Value t202177 = P14_87185; ({ const Value t202178[] = {({ const Value t202179[] = {Value((-17.4)), Value((-28.6)), Value(5.6)}; call(G.ov2_3786, undefined, t202179, uint32_t(3)); }), Value(0.4), TX(1424), Value(0.8)}; invoke(t202177, NM(183), SITE(130906), t202178, uint32_t(4)); }); });
(void)({ const Value t202180 = P14_87185; ({ const Value t202181[] = {({ const Value t202182[] = {Value((-19.4)), Value((-37.0)), Value(4.0), Value(5.0)}; call(G.box6_3787, undefined, t202182, uint32_t(4)); }), listed({Value(28.0), Value(30.0), Value(32.0)})}; invoke(t202180, NM(181), SITE(130907), t202181, uint32_t(2)); }); });
(void)({ const Value t202183 = P14_87185; ({ const Value t202184[] = {({ const Value t202185[] = {TX(10161)}; call(G.shut_3784, undefined, t202185, uint32_t(1)); }), Value((-40.0)), Value((-13.6)), listed({listed({Value(0.0), listed({Value(26.0), Value(28.0), Value(30.0)})}), listed({Value(0.7), listed({Value(50.0), Value(54.0), Value(57.0)})}), listed({Value(1.0), listed({Value(112.0), Value(118.0), Value(122.0)})})})}; invoke(t202183, NM(236), SITE(130908), t202184, uint32_t(4)); }); });
(void)({ const Value t202186 = P14_87185; ({ const Value t202187[] = {({ const Value t202188[] = {TX(10162)}; call(G.run4_3785, undefined, t202188, uint32_t(1)); }), Value(0.35), listed({Value(196.0), Value(44.0), Value(36.0)}), Value(0.85)}; invoke(t202186, NM(183), SITE(130909), t202187, uint32_t(4)); }); });
(void)({ const Value t202189 = P14_87185; ({ const Value t202190[] = {({ const Value t202191[] = {Value(0.0), Value((-26.0)), Value(10.6)}; call(G.ov2_3786, undefined, t202191, uint32_t(3)); }), listed({Value(9.0), Value(10.0), Value(11.0)})}; invoke(t202189, NM(181), SITE(130910), t202190, uint32_t(2)); }); });
(void)({ const Value t202192 = P14_87185; ({ const Value t202193[] = {({ const Value t202194[] = {Value(0.0), Value((-26.0)), Value(10.4)}; call(G.ov2_3786, undefined, t202194, uint32_t(3)); }), Value(0.4), listed({Value(104.0), Value(110.0), Value(114.0)}), Value(0.7)}; invoke(t202192, NM(183), SITE(130911), t202193, uint32_t(4)); }); });
Value N8_87191 = ({ const Value t202195[] = {TX(10163)}; call(G.shut_3784, undefined, t202195, uint32_t(1)); });
(void)({ const Value t202196 = P14_87185; ({ const Value t202197[] = {N8_87191, listed({Value(62.0), Value(66.0), Value(69.0)})}; invoke(t202196, NM(181), SITE(130912), t202197, uint32_t(2)); }); });
(void)({ const Value t202198 = P14_87185; ({ const Value t202199[] = {N8_87191, Value(0.5), listed({Value(136.0), Value(142.0), Value(146.0)}), Value(0.8)}; invoke(t202198, NM(183), SITE(130913), t202199, uint32_t(4)); }); });
(void)({ const Value t202200 = P14_87185; ({ const Value t202201[] = {({ const Value t202202[] = {TX(10164)}; call(G.shut_3784, undefined, t202202, uint32_t(1)); }), TX(1424)}; invoke(t202200, NM(181), SITE(130914), t202201, uint32_t(2)); }); });
for (Walk t202203(listed({listed({Value(23.6), Value(28.0)}), listed({Value(47.4), Value(51.8)})})); t202203.next();) { const Value t202204 = listOf(t202203.now()); Value a2_87197 = element(t202204, 0.0); Value b_87198 = element(t202204, 1.0);
{ double y_87199 = (-26.9);
for (; (y_87199 > (-30.4)); (void)(y_87199 = (y_87199 - 1.1))) {
{ Value x_87200 = a2_87197;
for (; less(x_87200, b_87198, 0); (void)(x_87200 = add(x_87200, Value(1.3)))) {
(void)({ const Value t202207 = P14_87185; ({ const Value t202208[] = {({ const Value t202209[] = {({ Value t202210 = x_87200; add(t202210, Value((truthy(Jmod(Jround((y_87199 * 10.0)), 2.0)) ? 0.6 : 0.0))); }), Value(y_87199), Value(0.5)}; call(G.ov2_3786, undefined, t202209, uint32_t(3)); }), Value(0.25), listed({Value(86.0), Value(91.0), Value(95.0)}), Value(0.9)}; invoke(t202207, NM(183), SITE(130915), t202208, uint32_t(4)); }); });
} }
} }
}
Value L3_87192 = ({ const Value t202211[] = {TX(10165)}; call(G.shut_3784, undefined, t202211, uint32_t(1)); });
(void)({ const Value t202212 = P14_87185; ({ const Value t202213[] = {L3_87192, listed({Value(18.0), Value(20.0), Value(22.0)})}; invoke(t202212, NM(181), SITE(130916), t202213, uint32_t(2)); }); });
(void)({ const Value t202214 = P14_87185; ({ const Value t202215[] = {L3_87192, Value(0.5), listed({Value(84.0), Value(89.0), Value(93.0)}), Value(0.9)}; invoke(t202214, NM(183), SITE(130917), t202215, uint32_t(4)); }); });
{ double i_87201 = 0.0;
for (; (i_87201 < 9.0); (i_87201 = (i_87201 + 1.0))) {
{
double a2_87202 = (M_PI * (0.12 + (0.095 * i_87201)));
(void)({ const Value t202217 = P14_87185; ({ const Value t202218[] = {({ const Value t202219[] = {({ const Value t202220[] = {Value((37.7 - (std::cos(a2_87202) * 9.0)))}; call(G.R_3778, undefined, t202220, uint32_t(1)); }), ({ const Value t202221[] = {Value(((-33.0) + (std::sin(a2_87202) * 7.6)))}; call(G.R_3778, undefined, t202221, uint32_t(1)); }), Value(0.42)}; call(G.ov2_3786, undefined, t202219, uint32_t(3)); }), listed({Value(120.0), Value(126.0), Value(128.0)})}; invoke(t202217, NM(181), SITE(130918), t202218, uint32_t(2)); }); });
}
} }
(void)({ const Value t202222 = P14_87185; ({ const Value t202223[] = {({ const Value t202224[] = {TX(10166)}; call(G.shut_3784, undefined, t202224, uint32_t(1)); }), listed({Value(92.0), Value(102.0), Value(92.0)})}; invoke(t202222, NM(181), SITE(130919), t202223, uint32_t(2)); }); });
(void)({ const Value t202225 = P14_87185; ({ const Value t202226[] = {({ const Value t202227[] = {TX(10166)}; call(G.shut_3784, undefined, t202227, uint32_t(1)); }), Value((-35.0)), Value((-28.0)), listed({listed({Value(0.0), TX(1424), Value(0.2)}), listed({Value(1.0), TX(1575), Value(0.12)})})}; invoke(t202225, NM(236), SITE(130920), t202226, uint32_t(4)); }); });
for (Walk t202228(({ const Value t202230 = listed({Value(29.0), Value(37.6), Value(46.2)}); invoke(t202230, NM(51), SITE(130921), nullptr, uint32_t(0)); })); t202228.next();) { const Value t202229 = listOf(t202228.now()); Value i_87203 = element(t202229, 0.0); Value x_87204 = element(t202229, 1.0);
{
(void)({ const Value t202231 = P14_87185; ({ const Value t202232[] = {({ const Value t202233[] = {x_87204, Value((-41.0)), Value(2.1)}; call(G.ov2_3786, undefined, t202233, uint32_t(3)); }), TX(1424)}; invoke(t202231, NM(181), SITE(130922), t202232, uint32_t(2)); }); });
(void)({ const Value t202234 = P14_87185; ({ const Value t202235[] = {({ const Value t202236[] = {x_87204, Value((-41.0)), Value(1.9)}; call(G.ov2_3786, undefined, t202236, uint32_t(3)); }), Value(0.7), TX(2549), Value(0.95)}; invoke(t202234, NM(183), SITE(130923), t202235, uint32_t(4)); }); });
if (equal(i_87203, Value(1.0))) {
(void)({ const Value t202237 = P14_87185; ({ const Value t202238[] = {({ const Value t202239[] = {x_87204, Value((-41.0)), Value(1.1)}; call(G.ov2_3786, undefined, t202239, uint32_t(3)); }), listed({Value(186.0), Value(40.0), Value(34.0)})}; invoke(t202237, NM(181), SITE(130924), t202238, uint32_t(2)); }); });
} else {
(void)({ const Value t202240 = P14_87185; ({ const Value t202241[] = {glue({TX(1643), Value((num(x_87204) - 0.9)), TX(10167)}), Value(0.4), TX(2549), Value(0.8)}; invoke(t202240, NM(183), SITE(130925), t202241, uint32_t(4)); }); });
}
}
}
Value B12_87193 = ({ const Value t202242[] = {TX(10168)}; call(G.shut_3784, undefined, t202242, uint32_t(1)); });
(void)({ const Value t202243 = P14_87185; ({ const Value t202244[] = {B12_87193, listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t202243, NM(181), SITE(130926), t202244, uint32_t(2)); }); });
(void)({ const Value t202245 = P14_87185; ({ const Value t202246[] = {B12_87193, Value(0.5), listed({Value(92.0), Value(98.0), Value(102.0)}), Value(0.8)}; invoke(t202245, NM(183), SITE(130927), t202246, uint32_t(4)); }); });
for (Walk t202247(listed({listed({Value(29.4), Value((-50.4)), Value(2.9)}), listed({Value(34.6), Value((-47.4)), Value(2.0)}), listed({Value(40.6), Value((-47.4)), Value(2.0)}), listed({Value(45.8), Value((-50.4)), Value(2.9)})})); t202247.next();) { const Value t202248 = listOf(t202247.now()); Value x_87205 = element(t202248, 0.0); Value y_87206 = element(t202248, 1.0); Value r_87207 = element(t202248, 2.0);
{
(void)({ const Value t202249 = P14_87185; ({ const Value t202250[] = {({ const Value t202251[] = {x_87205, y_87206, r_87207}; call(G.ov2_3786, undefined, t202251, uint32_t(3)); }), listed({Value(48.0), Value(52.0), Value(55.0)})}; invoke(t202249, NM(181), SITE(130928), t202250, uint32_t(2)); }); });
(void)({ const Value t202252 = P14_87185; ({ const Value t202253[] = {({ const Value t202254[] = {x_87205, y_87206, r_87207}; call(G.ov2_3786, undefined, t202254, uint32_t(3)); }), Value(0.4), listed({Value(128.0), Value(134.0), Value(138.0)}), Value(0.8)}; invoke(t202252, NM(183), SITE(130929), t202253, uint32_t(4)); }); });
(void)({ const Value t202255 = P14_87185; ({ const Value t202256[] = {glue({TX(1643), x_87205, TX(1), Value((num(y_87206) - (num(r_87207) * 0.7))), TX(2507), Value((num(r_87207) * 1.4))}), Value(0.8), listed({Value(14.0), Value(15.0), Value(16.0)}), Value(1.0)}; invoke(t202255, NM(183), SITE(130930), t202256, uint32_t(4)); }); });
}
}
(void)({ const Value t202257 = P14_87185; ({ const Value t202258[] = {({ const Value t202259[] = {Value(33.6), Value((-53.8)), Value(8.0), Value(2.0), Value(0.8)}; call(G.box6_3787, undefined, t202259, uint32_t(5)); }), listed({Value(54.0), Value(58.0), Value(62.0)})}; invoke(t202257, NM(181), SITE(130931), t202258, uint32_t(2)); }); });
(void)({ const Value t202260 = P14_87185; ({ const Value t202261[] = {({ const Value t202262[] = {TX(10169)}; call(G.shut_3784, undefined, t202262, uint32_t(1)); }), Value((-92.0)), Value((-56.0)), listed({listed({Value(0.0), listed({Value(18.0), Value(20.0), Value(21.0)})}), listed({Value(1.0), listed({Value(46.0), Value(50.0), Value(53.0)})})})}; invoke(t202260, NM(236), SITE(130932), t202261, uint32_t(4)); }); });
(void)({ const Value t202263 = P14_87185; ({ const Value t202264[] = {({ const Value t202265[] = {Value(33.0), Value((-78.0)), Value(9.6), Value(2.6), Value(0.5)}; call(G.box6_3787, undefined, t202265, uint32_t(5)); }), listed({Value(176.0), Value(34.0), Value(30.0)})}; invoke(t202263, NM(181), SITE(130933), t202264, uint32_t(2)); }); });
(void)({ const Value t202266 = P14_87185; ({ const Value t202267[] = {({ const Value t202268[] = {Value(39.6), Value((-84.0)), Value(2.6), Value(8.0), Value(0.5)}; call(G.box6_3787, undefined, t202268, uint32_t(5)); }), listed({Value(176.0), Value(34.0), Value(30.0)})}; invoke(t202266, NM(181), SITE(130934), t202267, uint32_t(2)); }); });
(void)({ const Value t202269 = P14_87185; ({ const Value t202270[] = {({ const Value t202271[] = {Value(36.4), Value((-78.0)), Value(2.2), Value(14.0)}; call(G.box6_3787, undefined, t202271, uint32_t(4)); }), Value(36.4), Value(38.6), G.SHINE_3805}; invoke(t202269, NM(1804), SITE(130935), t202270, uint32_t(4)); }); });
(void)({ const Value t202272 = P14_87185; ({ const Value t202273[] = {({ const Value t202274[] = {TX(10170)}; call(G.shut_3784, undefined, t202274, uint32_t(1)); }), Value(35.0), Value(40.0), G.SHINE_3805}; invoke(t202272, NM(1804), SITE(130936), t202273, uint32_t(4)); }); });
return undefined;
}
// under7 123529
Value w14899(const Call& c) { Globals& G = *now_; (void)c;     Value P14_87580 = c[0]; Value w_87581 = c[1]; Value y02_87582 = c[2]; Value y12_87583 = c[3]; 
return ({ const Value t206373 = P14_87580; ({ const Value t206374[] = {({ const Value t206375[] = {Value(0.0), Value((num(add(y02_87582, y12_87583)) / 2.0)), w_87581, Value((num(y12_87583) - num(y02_87582))), Value(2.0)}; call(G.box7_3836, undefined, t206375, uint32_t(5)); }), y02_87582, y12_87583, listed({listed({Value(0.0), TX(1424), Value(0.0)}), listed({Value(0.5), TX(1424), Value(0.85)}), listed({Value(1.0), TX(1424), Value(1.0)})})}; invoke(t206373, NM(236), SITE(132294), t206374, uint32_t(4)); }); });
}
// rear 124071
Value w14921(const Call& c) { Globals& G = *now_; (void)c;     Value P14_87703 = c[0]; 
Value D9_87704 = ({ const Value t207213[] = {G.B21_3849}; call(G.sym_3833, undefined, t207213, uint32_t(1)); });
(void)({ const Value t207214 = P14_87703; ({ const Value t207215[] = {Value(76.2), Value(31.75), Value(22.5)}; invoke(t207214, NM(539), SITE(132633), t207215, uint32_t(3)); }); });
(void)({ const Value t207216[] = {P14_87703, Value(128.0), Value(13.0), Value(30.0)}; call(G.under7_3839, undefined, t207216, uint32_t(4)); });
(void)({ const Value t207217 = P14_87703; ({ const Value t207218[] = {D9_87704}; invoke(t207217, NM(181), SITE(132634), t207218, uint32_t(1)); }); });
(void)({ const Value t207219[] = {P14_87703, D9_87704, Value(89.8), Value(23.0), Value(144.2)}; call(G.round11_3837, undefined, t207219, uint32_t(5)); });
(void)({ const Value t207220[] = {P14_87703, D9_87704, Value(54.0), Value(62.0), Value(68.0), TX(1355), Value(0.5)}; call(G.band4_3838, undefined, t207220, uint32_t(7)); });
(void)({ const Value t207221[] = {P14_87703, D9_87704, Value(33.0), Value(45.0), Value(57.0), TX(1416), Value(0.3)}; call(G.band4_3838, undefined, t207221, uint32_t(7)); });
Value W8_87705 = TX(11136);
(void)({ const Value t207222[] = {P14_87703, W8_87705, TX(11137), Value(103.0), Value(132.0), listed({listed({Value(33.0), Value(109.0), Value(22.0), Value(12.0)}), listed({Value(33.0), Value(121.0), Value(21.0), Value(11.0)})})}; call(G.pane6_3840, undefined, t207222, uint32_t(6)); });
(void)({ const Value t207223 = P14_87703; ({ const Value t207224[] = {W8_87705, Value(0.45), TX(2505), Value(0.7)}; invoke(t207223, NM(183), SITE(132635), t207224, uint32_t(4)); }); });
Value S37_87706 = TX(11138);
(void)({ const Value t207225 = P14_87703; ({ const Value t207226[] = {S37_87706}; invoke(t207225, NM(181), SITE(132636), t207226, uint32_t(1)); }); });
(void)({ const Value t207227 = P14_87703; ({ const Value t207228[] = {S37_87706, Value(133.0), Value(141.0), listed({listed({Value(0.0), TX(1766), Value(0.5)}), listed({Value(0.4), TX(1416), Value(0.2)}), listed({Value(1.0), TX(1355), Value(0.5)})})}; invoke(t207227, NM(236), SITE(132637), t207228, uint32_t(4)); }); });
(void)({ const Value t207229 = P14_87703; ({ const Value t207230[] = {TX(11139), Value(0.5), TX(2505), Value(0.8)}; invoke(t207229, NM(183), SITE(132638), t207230, uint32_t(4)); }); });
(void)({ const Value t207231 = P14_87703; ({ const Value t207232[] = {TX(1421), TX(11140), TX(8814)}; invoke(t207231, NM(257), SITE(132639), t207232, uint32_t(3)); }); });
(void)({ const Value t207233 = P14_87703; ({ const Value t207234[] = {({ const Value t207235[] = {Value(6.0), Value(104.8), Value(2.4), Value(1.8)}; call(G.ell_3835, undefined, t207235, uint32_t(4)); }), TX(1424)}; invoke(t207233, NM(181), SITE(132640), t207234, uint32_t(2)); }); });
(void)({ const Value t207236 = P14_87703; ({ const Value t207237[] = {TX(11141), Value(1.2), TX(1424), Value(1.0)}; invoke(t207236, NM(183), SITE(132641), t207237, uint32_t(4)); }); });
(void)({ const Value t207238 = P14_87703; ({ const Value t207239[] = {TX(11142), Value(0.8), TX(1424), Value(1.0)}; invoke(t207238, NM(183), SITE(132642), t207239, uint32_t(4)); }); });
(void)({ const Value t207240 = P14_87703; ({ const Value t207241[] = {TX(11143), TX(2510)}; invoke(t207240, NM(181), SITE(132643), t207241, uint32_t(2)); }); });
(void)({ const Value t207242 = P14_87703; ({ const Value t207243[] = {TX(11144), Value(0.55), TX(2505), Value(0.85)}; invoke(t207242, NM(1805), SITE(132644), t207243, uint32_t(4)); }); });
(void)({ const Value t207244 = P14_87703; ({ const Value t207245[] = {TX(11145), Value(61.0), Value(83.0), listed({listed({Value(0.0), TX(1416), Value(0.3)}), listed({Value(1.0), TX(1416), Value(0.0)})})}; invoke(t207244, NM(1806), SITE(132645), t207245, uint32_t(4)); }); });
(void)({ const Value t207246 = P14_87703; ({ const Value t207247[] = {TX(11146), Value(93.0), Value(99.0), listed({listed({Value(0.0), TX(1355), Value(0.0)}), listed({Value(1.0), TX(1355), Value(0.5)})})}; invoke(t207246, NM(1806), SITE(132646), t207247, uint32_t(4)); }); });
(void)({ const Value t207248 = P14_87703; ({ const Value t207249[] = {({ const Value t207250[] = {Value(0.0), Value(87.6), Value(5.6)}; call(G.ell_3835, undefined, t207250, uint32_t(3)); }), TX(2532)}; invoke(t207248, NM(181), SITE(132647), t207249, uint32_t(2)); }); });
(void)({ const Value t207251 = P14_87703; ({ const Value t207252[] = {({ const Value t207253[] = {Value(0.0), Value(87.6), Value(5.0)}; call(G.ell_3835, undefined, t207253, uint32_t(3)); }), TX(1424)}; invoke(t207251, NM(181), SITE(132648), t207252, uint32_t(2)); }); });
(void)({ const Value t207254 = P14_87703; ({ const Value t207255[] = {({ const Value t207256[] = {Value(0.0), Value(87.6), Value(5.3)}; call(G.ell_3835, undefined, t207256, uint32_t(3)); }), Value(0.7), TX(2549), Value(0.9)}; invoke(t207254, NM(183), SITE(132649), t207255, uint32_t(4)); }); });
Value L3_87707 = TX(11147);
(void)({ const Value t207257 = P14_87703; ({ const Value t207258[] = {L3_87707, TX(1424)}; invoke(t207257, NM(96), SITE(132650), t207258, uint32_t(2)); }); });
(void)({ const Value t207259 = P14_87703; ({ const Value t207260[] = {TX(46), TX(11148), listed({Value(112.0), Value(14.0), Value(18.0)})}; invoke(t207259, NM(257), SITE(132651), t207260, uint32_t(3)); }); });
(void)({ const Value t207261 = P14_87703; ({ const Value t207262[] = {TX(11149), listed({Value(186.0), Value(30.0), Value(28.0)})}; invoke(t207261, NM(96), SITE(132652), t207262, uint32_t(2)); }); });
(void)({ const Value t207263 = P14_87703; ({ const Value t207264[] = {TX(11150), listed({Value(186.0), Value(30.0), Value(28.0)})}; invoke(t207263, NM(96), SITE(132653), t207264, uint32_t(2)); }); });
(void)({ const Value t207265 = P14_87703; ({ const Value t207266[] = {TX(1857), TX(11151), listed({Value(92.0), Value(16.0), Value(18.0)})}; invoke(t207265, NM(257), SITE(132654), t207266, uint32_t(3)); }); });
(void)({ const Value t207267 = P14_87703; ({ const Value t207268[] = {TX(2524), TX(11152), listed({Value(84.0), Value(22.0), Value(24.0)})}; invoke(t207267, NM(257), SITE(132655), t207268, uint32_t(3)); }); });
(void)({ const Value t207269 = P14_87703; ({ const Value t207270[] = {TX(11153), Value(0.7), TX(1424), Value(1.0)}; invoke(t207269, NM(1805), SITE(132656), t207270, uint32_t(4)); }); });
(void)({ const Value t207271 = P14_87703; ({ const Value t207272[] = {L3_87707, Value(0.45), TX(2505), Value(0.8)}; invoke(t207271, NM(1805), SITE(132657), t207272, uint32_t(4)); }); });
(void)({ const Value t207273 = P14_87703; ({ const Value t207274[] = {TX(11154), Value(0.4), TX(2505), Value(0.45)}; invoke(t207273, NM(1805), SITE(132658), t207274, uint32_t(4)); }); });
Value N8_87708 = TX(11155);
(void)({ const Value t207275 = P14_87703; ({ const Value t207276[] = {N8_87708, Value(37.0), Value(56.0), listed({listed({Value(0.0), TX(1416), Value(0.15)}), listed({Value(0.7), TX(1416), Value(0.45)}), listed({Value(1.0), TX(1766), Value(0.6)})})}; invoke(t207275, NM(236), SITE(132659), t207276, uint32_t(4)); }); });
(void)({ const Value t207277 = P14_87703; ({ const Value t207278[] = {({ const Value t207279[] = {Value(0.0), Value(46.6), Value(32.6), Value(17.0), Value(0.8)}; call(G.box7_3836, undefined, t207279, uint32_t(5)); }), TX(1424)}; invoke(t207277, NM(181), SITE(132660), t207278, uint32_t(2)); }); });
(void)({ const Value t207280 = P14_87703; ({ const Value t207281[] = {Value(0.0), Value(46.6), Value(31.0), Value(15.4)}; invoke(t207280, NM(573), SITE(132661), t207281, uint32_t(4)); }); });
(void)({ const Value t207282 = P14_87703; ({ const Value t207283[] = {TX(160), TX(11156), TX(8814)}; invoke(t207282, NM(257), SITE(132662), t207283, uint32_t(3)); }); });
Value U2_87709 = TX(11157);
(void)({ const Value t207284 = P14_87703; ({ const Value t207285[] = {U2_87709, TX(2510)}; invoke(t207284, NM(181), SITE(132663), t207285, uint32_t(2)); }); });
(void)({ const Value t207286 = P14_87703; ({ const Value t207287[] = {U2_87709, Value(20.0), Value(35.4), listed({listed({Value(0.0), TX(1424), Value(0.8)}), listed({Value(0.7), TX(1424), Value(0.1)}), listed({Value(1.0), listed({Value(92.0), Value(97.0), Value(101.0)}), Value(0.8)})})}; invoke(t207286, NM(236), SITE(132664), t207287, uint32_t(4)); }); });
(void)({ const Value t207288 = P14_87703; ({ const Value t207289[] = {TX(11158), TX(1424)}; invoke(t207288, NM(181), SITE(132665), t207289, uint32_t(2)); }); });
{ double x_87710 = (-40.0);
for (; (x_87710 <= 40.0); (void)(x_87710 = (x_87710 + 4.0))) {
(void)({ const Value t207291 = P14_87703; ({ const Value t207292[] = {glue({TX(1643), Value(x_87710), TX(11159)}), Value(0.4), TX(2532), Value(0.5)}; invoke(t207291, NM(183), SITE(132666), t207292, uint32_t(4)); }); });
} }
(void)({ const Value t207293 = P14_87703; ({ const Value t207294[] = {U2_87709, Value(0.4), TX(2505), Value(0.6)}; invoke(t207293, NM(183), SITE(132667), t207294, uint32_t(4)); }); });
(void)({ const Value t207295 = P14_87703; ({ const Value t207296[] = {Value(57.0), Value(25.6), Value(5.4)}; invoke(t207295, NM(743), SITE(132668), t207296, uint32_t(3)); }); });
(void)({ const Value t207297 = P14_87703; ({ const Value t207298[] = {({ const Value t207299[] = {Value(57.0), Value(25.6), Value(5.0)}; call(G.ell_3835, undefined, t207299, uint32_t(3)); }), Value(0.8), TX(1423), Value(0.9)}; invoke(t207297, NM(1805), SITE(132669), t207298, uint32_t(4)); }); });
return undefined;
}
// dash 124995
Value w14957(const Call& c) { Globals& G = *now_; (void)c;     Value P14_87912 = c[0]; 
Value H6_87913 = TX(11507);
(void)({ const Value t208818 = P14_87912; ({ const Value t208819[] = {H6_87913, listed({Value(40.0), Value(43.0), Value(46.0)})}; invoke(t208818, NM(181), SITE(133287), t208819, uint32_t(2)); }); });
(void)({ const Value t208820 = P14_87912; ({ const Value t208821[] = {H6_87913, Value((-26.0)), Value((-16.0)), listed({listed({Value(0.0), TX(1424), Value(0.0)}), listed({Value(1.0), listed({Value(116.0), Value(122.0), Value(128.0)}), Value(0.6)})})}; invoke(t208820, NM(236), SITE(133288), t208821, uint32_t(4)); }); });
(void)({ const Value t208822 = P14_87912; ({ const Value t208823[] = {TX(11508), Value(0.4), TX(1424), Value(0.8)}; invoke(t208822, NM(183), SITE(133289), t208823, uint32_t(4)); }); });
Value F6_87914 = TX(11509);
(void)({ const Value t208824 = P14_87912; ({ const Value t208825[] = {F6_87914, TX(1424)}; invoke(t208824, NM(181), SITE(133290), t208825, uint32_t(2)); }); });
(void)({ const Value t208826 = P14_87912; ({ const Value t208827[] = {F6_87914, Value(0.5), listed({Value(88.0), Value(94.0), Value(100.0)}), Value(0.8)}; invoke(t208826, NM(183), SITE(133291), t208827, uint32_t(4)); }); });
for (Walk t208828(listed({listed({Value((-21.6)), listed({Value(196.0), Value(176.0), Value(60.0)})}), listed({Value((-25.2)), listed({Value(196.0), Value(176.0), Value(60.0)})}), listed({Value((-28.8)), TX(45)})})); t208828.next();) { const Value t208829 = listOf(t208828.now()); Value y_87916 = element(t208829, 0.0); Value c2_87917 = element(t208829, 1.0);
{
(void)({ const Value t208830 = P14_87912; ({ const Value t208831[] = {({ const Value t208832[] = {Value((-14.0)), y_87916, Value(3.6), Value(2.0), Value(0.4)}; call(G.box7_3836, undefined, t208832, uint32_t(5)); }), TX(2510)}; invoke(t208830, NM(181), SITE(133292), t208831, uint32_t(2)); }); });
(void)({ const Value t208833 = P14_87912; ({ const Value t208834[] = {({ const Value t208835[] = {Value((-14.0)), y_87916, Value(0.8)}; call(G.ell_3835, undefined, t208835, uint32_t(3)); }), c2_87917}; invoke(t208833, NM(181), SITE(133293), t208834, uint32_t(2)); }); });
}
}
for (Walk t208836(listed({Value((-22.0)), Value((-26.0))})); t208836.next();) { Value y_87918 = t208836.now();
{
(void)({ const Value t208837 = P14_87912; ({ const Value t208838[] = {({ const Value t208839[] = {Value(14.0), y_87918, Value(1.1)}; call(G.ell_3835, undefined, t208839, uint32_t(3)); }), TX(45)}; invoke(t208837, NM(181), SITE(133294), t208838, uint32_t(2)); }); });
(void)({ const Value t208840 = P14_87912; ({ const Value t208841[] = {({ const Value t208842[] = {Value(14.0), y_87918, Value(1.1)}; call(G.ell_3835, undefined, t208842, uint32_t(3)); }), Value(0.3), TX(2549), Value(0.7)}; invoke(t208840, NM(183), SITE(133295), t208841, uint32_t(4)); }); });
}
}
Value Q2_87915 = TX(11510);
(void)({ const Value t208843 = P14_87912; ({ const Value t208844[] = {Q2_87915, listed({Value(47.0), Value(50.0), Value(54.0)})}; invoke(t208843, NM(181), SITE(133296), t208844, uint32_t(2)); }); });
(void)({ const Value t208845 = P14_87912; ({ const Value t208846[] = {Q2_87915, Value(0.6), TX(1424), Value(0.8)}; invoke(t208845, NM(183), SITE(133297), t208846, uint32_t(4)); }); });
(void)({ const Value t208847 = P14_87912; ({ const Value t208848[] = {({ const Value t208849[] = {Value((-55.0)), Value((-30.6)), Value(5.6), Value(11.0), Value(0.5)}; call(G.box7_3836, undefined, t208849, uint32_t(5)); }), listed({Value(26.0), Value(28.0), Value(30.0)})}; invoke(t208847, NM(181), SITE(133298), t208848, uint32_t(2)); }); });
{ double i_87919 = 0.0;
for (; (i_87919 < 5.0); (i_87919 = (i_87919 + 1.0))) {
{
(void)({ const Value t208851 = P14_87912; ({ const Value t208852[] = {({ const Value t208853[] = {Value((-56.2)), Value(((-26.4) - (i_87919 * 2.1))), Value(2.0), Value(1.5), Value(0.2)}; call(G.box7_3836, undefined, t208853, uint32_t(5)); }), listed({Value(58.0), Value(146.0), Value(84.0)})}; invoke(t208851, NM(181), SITE(133299), t208852, uint32_t(2)); }); });
(void)({ const Value t208854 = P14_87912; ({ const Value t208855[] = {({ const Value t208856[] = {Value((-53.8)), Value(((-26.4) - (i_87919 * 2.1))), Value(2.0), Value(1.5), Value(0.2)}; call(G.box7_3836, undefined, t208856, uint32_t(5)); }), listed({Value(204.0), Value(176.0), Value(52.0)})}; invoke(t208854, NM(181), SITE(133300), t208855, uint32_t(2)); }); });
}
} }
for (Walk t208857(listed({Value((-47.6)), Value((-44.0)), Value((-40.4))})); t208857.next();) { Value x_87920 = t208857.now();
for (Walk t208858(listed({Value((-26.6)), Value((-30.6))})); t208858.next();) { Value y_87921 = t208858.now();
{
(void)({ const Value t208859 = P14_87912; ({ const Value t208860[] = {({ const Value t208861[] = {x_87920, y_87921, Value(1.0)}; call(G.ell_3835, undefined, t208861, uint32_t(3)); }), TX(1424)}; invoke(t208859, NM(181), SITE(133301), t208860, uint32_t(2)); }); });
(void)({ const Value t208862 = P14_87912; ({ const Value t208863[] = {glue({TX(1643), x_87920, TX(1), y_87921, TX(11511)}), Value(0.6), TX(2549), Value(0.9)}; invoke(t208862, NM(183), SITE(133302), t208863, uint32_t(4)); }); });
}
}
}
for (Walk t208864(listed({listed({Value((-34.6)), Value((-26.6))}), listed({Value((-28.6)), Value((-26.6))}), listed({Value((-34.6)), Value((-32.0))})})); t208864.next();) { const Value t208865 = listOf(t208864.now()); Value x_87922 = element(t208865, 0.0); Value y_87923 = element(t208865, 1.0);
{
(void)({ const Value t208866 = P14_87912; ({ const Value t208867[] = {({ const Value t208868[] = {x_87922, y_87923, Value(1.9)}; call(G.ell_3835, undefined, t208868, uint32_t(3)); }), listed({Value(204.0), Value(176.0), Value(52.0)})}; invoke(t208866, NM(181), SITE(133303), t208867, uint32_t(2)); }); });
(void)({ const Value t208869 = P14_87912; ({ const Value t208870[] = {({ const Value t208871[] = {x_87922, y_87923, Value(1.2)}; call(G.ell_3835, undefined, t208871, uint32_t(3)); }), TX(1424)}; invoke(t208869, NM(181), SITE(133304), t208870, uint32_t(2)); }); });
}
}
(void)({ const Value t208872 = P14_87912; ({ const Value t208873[] = {({ const Value t208874[] = {Value((-28.6)), Value((-32.0)), Value(0.9)}; call(G.ell_3835, undefined, t208874, uint32_t(3)); }), TX(45)}; invoke(t208872, NM(181), SITE(133305), t208873, uint32_t(2)); }); });
(void)({ const Value t208875 = P14_87912; ({ const Value t208876[] = {({ const Value t208877[] = {Value((-46.0)), Value((-37.0)), Value(6.0), Value(1.6), Value(0.7)}; call(G.box7_3836, undefined, t208877, uint32_t(5)); }), TX(45)}; invoke(t208875, NM(181), SITE(133306), t208876, uint32_t(2)); }); });
(void)({ const Value t208878 = P14_87912; ({ const Value t208879[] = {({ const Value t208880[] = {Value((-30.0)), Value((-38.4)), Value(8.0), Value(1.8), Value(0.8)}; call(G.box7_3836, undefined, t208880, uint32_t(5)); }), TX(45)}; invoke(t208878, NM(181), SITE(133307), t208879, uint32_t(2)); }); });
(void)({ const Value t208881 = P14_87912; ({ const Value t208882[] = {({ const Value t208883[] = {Value((-33.4)), Value((-38.4)), Value(1.5)}; call(G.ell_3835, undefined, t208883, uint32_t(3)); }), TX(45)}; invoke(t208881, NM(181), SITE(133308), t208882, uint32_t(2)); }); });
(void)({ const Value t208884 = P14_87912; ({ const Value t208885[] = {TX(11512), listed({Value(20.0), Value(21.0), Value(23.0)})}; invoke(t208884, NM(181), SITE(133309), t208885, uint32_t(2)); }); });
(void)({ const Value t208886 = P14_87912; ({ const Value t208887[] = {TX(11513), Value(1.6), TX(2549), Value(0.9)}; invoke(t208886, NM(183), SITE(133310), t208887, uint32_t(4)); }); });
(void)({ const Value t208888 = P14_87912; ({ const Value t208889[] = {({ const Value t208890[] = {Value(42.0), Value((-42.4)), Value(4.0), Value(8.0), Value(1.8)}; call(G.box7_3836, undefined, t208890, uint32_t(5)); }), listed({Value(226.0), Value(222.0), Value(208.0)})}; invoke(t208888, NM(181), SITE(133311), t208889, uint32_t(2)); }); });
(void)({ const Value t208891[] = {P14_87912, Value((-44.0)), Value(24.0), Value(26.0), Value(6.0)}; call(G.mirror7_3841, undefined, t208891, uint32_t(5)); });
return undefined;
}
// draw 130737
Value w15223(const Call& c) { Globals& G = *now_; (void)c;     Value P14_89598 = c[0]; Value L3_89599 = c[1]; Value X_89600 = c[2]; 
const Value t219143 = listOf(({ const Value t219142[] = {P14_89598, L3_89599, X_89600, made(SHAPE(2086), {Value(0.9), Value(0.86), Value(6.0), Value(6.0), Value(4.0)})}; call(G.gap2_3956, undefined, t219142, uint32_t(4)); })); Value x_89601 = element(t219143, 0.0); Value y_89602 = element(t219143, 1.0);
(void)({ const Value t219144[] = {P14_89598, ({ const Value t219145[] = {Value((num(x_89601) * 0.66)), Value(0.0), Value((num(x_89601) * 0.6)), Value((num(y_89602) - 8.0))}; call(G.two5_3965, undefined, t219145, uint32_t(4)); }), Value(0.3), Value(1.3)}; call(G.fold_3958, undefined, t219144, uint32_t(4)); });
(void)({ const Value t219146[] = {P14_89598, Value((num(x_89601) * 0.66)), Value((num(x_89601) * 0.6)), Value(0.0), Value((num(y_89602) - 8.0)), Value(1.2), Value(16.0)}; call(G.swell_3953, undefined, t219146, uint32_t(7)); });
(void)({ const Value t219147[] = {P14_89598, Value((num(x_89601) * 0.33)), Value((num(x_89601) * 0.31)), Value((num(L3_89599) * 0.22)), Value((num(L3_89599) * 0.8)), Value(3.2), Value(6.0), made(SHAPE(2094), {Value(14.0), Value(12.0)})}; call(G.swell_3953, undefined, t219147, uint32_t(8)); });
if (!truthy(get(get(P14_89598, NM(112), SITE(137043)), NM(381), SITE(137044)))) {
(void)({ const Value t219148[] = {P14_89598, ({ const Value t219149[] = {Value((num(x_89601) * 0.33)), Value((num(L3_89599) * 0.22)), Value((num(x_89601) * 0.31)), Value((num(L3_89599) * 0.8))}; call(G.between4_3967, undefined, t219149, uint32_t(4)); }), Value(0.0), y_89602, Value(0.13)}; call(G.raise_3959, undefined, t219148, uint32_t(5)); });
}
double a2_89603 = (num(x_89601) * 0.2); double b_89604 = (num(L3_89599) * 0.42); double c2_89605 = (num(L3_89599) * 0.64);
(void)({ const Value t219150[] = {P14_89598, listed({listed({Value((-a2_89603)), Value(b_89604)}), listed({Value(a2_89603), Value(b_89604)}), listed({Value(a2_89603), Value(c2_89605)}), listed({Value((-a2_89603)), Value(c2_89605)})}), made(SHAPE(2103), {Value(1.0), Value(2.2)})}; call(G.hole3_3960, undefined, t219150, uint32_t(3)); });
{ double i_89606 = 1.0;
for (; (i_89606 < 7.0); (i_89606 = (i_89606 + 1.0))) {
{
double e_89607 = (b_89604 + (((c2_89605 - b_89604) * i_89606) / 7.0));
(void)({ const Value t219152 = P14_89598; ({ const Value t219153[] = {glue({TX(1643), ({ const Value t219154[] = {Value(((-a2_89603) + 0.6))}; call(G.N5_3952, undefined, t219154, uint32_t(1)); }), TX(1), ({ const Value t219155[] = {Value(e_89607)}; call(G.N5_3952, undefined, t219155, uint32_t(1)); }), TX(2502), ({ const Value t219156[] = {Value((a2_89603 - 0.6))}; call(G.N5_3952, undefined, t219156, uint32_t(1)); }), TX(1), ({ const Value t219157[] = {Value(e_89607)}; call(G.N5_3952, undefined, t219157, uint32_t(1)); })}), Value(1.3), TX(2510), Value(1.0)}; invoke(t219152, NM(183), SITE(137045), t219153, uint32_t(4)); }); });
(void)({ const Value t219158 = P14_89598; ({ const Value t219159[] = {glue({TX(1643), ({ const Value t219160[] = {Value(((-a2_89603) + 0.6))}; call(G.N5_3952, undefined, t219160, uint32_t(1)); }), TX(1), ({ const Value t219161[] = {Value((e_89607 + 0.5))}; call(G.N5_3952, undefined, t219161, uint32_t(1)); }), TX(2502), ({ const Value t219162[] = {Value((a2_89603 - 0.6))}; call(G.N5_3952, undefined, t219162, uint32_t(1)); }), TX(1), ({ const Value t219163[] = {Value((e_89607 + 0.5))}; call(G.N5_3952, undefined, t219163, uint32_t(1)); })}), Value(0.35), TX(2532), Value(0.8)}; invoke(t219158, NM(183), SITE(137046), t219159, uint32_t(4)); }); });
}
} }
(void)({ const Value t219164 = P14_89598; ({ const Value t219165[] = {({ const Value t219166[] = {Value(((-num(x_89601)) * 0.74)), Value(1.0), Value((num(x_89601) * 0.74)), Value(4.4), Value(1.0)}; call(G.box8_3962, undefined, t219166, uint32_t(5)); }), TX(1424), Value(0.92)}; invoke(t219164, NM(181), SITE(137047), t219165, uint32_t(3)); }); });
return undefined;
}
// draw 130769
Value w15226(const Call& c) { Globals& G = *now_; (void)c;     Value P14_89620 = c[0]; Value L3_89621 = c[1]; Value X_89622 = c[2]; 
const Value t219190 = listOf(({ const Value t219189[] = {P14_89620, L3_89621, X_89622, made(SHAPE(2086), {Value(0.9), Value(0.87), Value(6.0), Value(5.0), Value(5.0)})}; call(G.gap2_3956, undefined, t219189, uint32_t(4)); })); Value x_89623 = element(t219190, 0.0); Value y_89624 = element(t219190, 1.0);
(void)({ const Value t219191[] = {P14_89620, ({ const Value t219192[] = {Value((num(x_89623) * 0.72)), Value(0.0), Value((num(x_89623) * 0.4)), Value((num(y_89624) - 2.0))}; call(G.between4_3967, undefined, t219192, uint32_t(4)); }), Value(0.0), y_89624, Value(0.1)}; call(G.raise_3959, undefined, t219191, uint32_t(5)); });
(void)({ const Value t219193[] = {P14_89620, ({ const Value t219194[] = {Value((num(x_89623) * 0.72)), Value(0.0), Value((num(x_89623) * 0.4)), Value((num(y_89624) - 2.0))}; call(G.two5_3965, undefined, t219194, uint32_t(4)); }), Value(0.42)}; call(G.fold_3958, undefined, t219193, uint32_t(3)); });
(void)({ const Value t219195 = P14_89620; ({ const Value t219196[] = {({ const Value t219197[] = {Value(((-num(x_89623)) * 0.74)), Value(1.0), Value((num(x_89623) * 0.74)), Value(4.4), Value(1.0)}; call(G.box8_3962, undefined, t219197, uint32_t(5)); }), TX(1424), Value(0.92)}; invoke(t219195, NM(181), SITE(137048), t219196, uint32_t(3)); }); });
return undefined;
}
// quad 131068
Value w15272(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_89813 = c[0]; Value n3_89814 = c[1]; Value col_89815 = c[2]; Value uv_89816 = c[3]; 
if (!truthy(({ const Value t219603 = global(NM(154), SITE(137145)); ({ const Value t219604[] = {element(n3_89814, 0.0)}; invoke(t219603, NM(1467), SITE(137146), t219604, uint32_t(1)); }); }))) {
(void)(n3_89814 = listed({n3_89814, n3_89814, n3_89814, n3_89814}));
}

(void)({ const Value t219605 = self; ({ const Value t219606[] = {f15273(p_89813), f15273(n3_89814), col_89815, f15273(uv_89816)}; invoke(t219605, NM(3248), SITE(137147), t219606, uint32_t(4)); }); });
(void)({ const Value t219607 = self; ({ const Value t219608[] = {f15274(p_89813), f15274(n3_89814), col_89815, f15274(uv_89816)}; invoke(t219607, NM(3248), SITE(137148), t219608, uint32_t(4)); }); });
return undefined;
}
// function 131477
Value w15338(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  Box* e_90077 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value map_90073 = c.fn->held_()[1]; const Value k_90074 = c.fn->held_()[2];  Value i_90080 = c[0]; Value n3_90081 = c[1]; 
Value mine5_90082 = ({ const Value t220094 = ({ const Value t220093 = get(i_90080, NM(444), SITE(137563)); truthy(t220093) ? t220093 : get(i_90080, NM(235), SITE(137564)); }); truthy(t220094) ? t220094 : Value(0.0); });
if (truthy(({ const Value t220097 = get(i_90080, NM(860), SITE(137565)); !truthy(t220097) ? t220097 : Value(!equal(({ const Value t220095 = get(e_90077->v, NM(440), SITE(137566)); ({ const Value t220096[] = {n3_90081}; invoke(t220095, NM(176), SITE(137567), t220096, uint32_t(1)); }); }), mine5_90082)); }))) {
{
(void)({ const Value t220098 = get(e_90077->v, NM(440), SITE(137568)); ({ const Value t220099[] = {n3_90081, mine5_90082}; invoke(t220098, NM(179), SITE(137569), t220099, uint32_t(2)); }); });
(void)({ const Value t220100 = self; ({ const Value t220101[] = {TX(13390), get(self, NM(2617), SITE(137570)), map_90073, k_90074, n3_90081, (truthy(({ const Value t220108 = get(i_90080, NM(235), SITE(137585)); truthy(t220108) ? t220108 : get(i_90080, NM(444), SITE(137586)); })) ? made(SHAPE(2123), {f15335(get(i_90080, NM(235), SITE(137571))), f15335(get(i_90080, NM(1035), SITE(137572))), f15335(({ Value t220103; t220103 = ({ const Value t220104 = get(i_90080, NM(1729), SITE(137573)); if (t220104.none()) goto L220102; get(t220104, NM(122), SITE(137574)); }); L220102: t220103; })), f15335(get(i_90080, NM(444), SITE(137575))), f15335(get(i_90080, NM(253), SITE(137576))), get(i_90080, NM(3204), SITE(137577)), get(i_90080, NM(83), SITE(137578)), ({ Value t220106; t220106 = ({ const Value t220107 = get(i_90080, NM(1729), SITE(137579)); if (t220107.none()) goto L220105; get(t220107, NM(204), SITE(137580)); }); L220105: t220106; }), get(i_90080, NM(1669), SITE(137581))}) : (truthy(get(i_90080, NM(790), SITE(137584))) ? made(SHAPE(2124), {get(i_90080, NM(790), SITE(137582)), get(i_90080, NM(83), SITE(137583))}) : null))}; invoke(t220100, NM(967), SITE(137587), t220101, uint32_t(6)); }); });
}
}
return undefined;
}
// born 131514
Value w15342(const Call& c) { (void)c;      
return ({ const Value t220121[] = {({ const Value t220122[] = {TX(13391), TX(13392)}; construct(global(NM(3258), SITE(137601)), t220122, uint32_t(2)); }), made(SHAPE(2126), {TX(13393)})}; construct(global(NM(3259), SITE(137602)), t220121, uint32_t(2)); });
}
// function 132196
Value w15426(const Call& c) { (void)c;     Value i_90439 = c[0]; 
return Value(equal(({ Value t220976; t220976 = ({ const Value t220978 = ({ const Value t220977 = i_90439; if (t220977.none()) goto L220975; get(t220977, NM(235), SITE(138370)); }); if (t220978.none()) goto L220975; get(t220978, NM(56), SITE(138371)); }); L220975: t220976; }), TX(8501)));
}
// white 132346
Value w15441(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_90550 = c[0]; 
Value m3_90551 = ({ Value t221232; t221232 = ({ const Value t221233 = get(get(self, NM(312), SITE(138565)), NM(3274), SITE(138566)); if (t221233.none()) goto L221231; get(t221233, NM(3270), SITE(138567)); }); L221231: t221232; }); Value inn_90552 = ({ const Value t221235 = ({ const Value t221234[] = {get(self, NM(4), SITE(138568)), s2_90550}; call(G.underAt_2665, undefined, t221234, uint32_t(2)); }); !truthy(t221235) ? t221235 : m3_90551; }); Value D9_90553 = (truthy(inn_90552) ? ({ const Value t221236 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t221237[] = {Value(function(w15442, "", 1, {m3_90551}, 2))}; invoke(t221236, NM(16), SITE(138569), t221237, uint32_t(1)); }); }) : ({ const Value t221241 = ({ Value t221239; t221239 = ({ const Value t221240 = get(get(self, NM(312), SITE(138570)), NM(3274), SITE(138571)); if (t221240.none()) goto L221238; get(t221240, NM(3275), SITE(138572)); }); L221238: t221239; }); truthy(t221241) ? t221241 : listed({Value(1.0), Value(1.0), Value(1.0)}); })); double d_90554 = Jmax(0.0, (0.46 - num(({ const Value t221242 = global(NM(14), SITE(138573)); ({ Arr* t221243 = array(1); spread(t221243, D9_90553); const Value t221243r = invoke(t221242, NM(288), SITE(138574), t221243->a, uint32_t(t221243->n)); keep(t221243); t221243r; }); }))));
return listed({add(element(D9_90553, 0.0), Value(d_90554)), add(element(D9_90553, 1.0), Value((d_90554 * 0.86))), add(element(D9_90553, 2.0), Value((d_90554 * 0.68)))});
}
// function 133439
Value w15524(const Call& c) { (void)c;   const Value l_91158 = c.fn->held_()[0]; const Value blow3_91164 = c.fn->held_()[1]; const double green4_91166 = num(c.fn->held_()[2]); const Value L3_91147 = c.fn->held_()[3];  Value c2_91179 = c[0]; Value i_91180 = c[1]; 
return ({ const Value t222965 = l_91158; ({ const Value t222966[] = {listed({add(TX(3343), i_91180), Value(((0.0015 + (0.012 * num(blow3_91164))) * green4_91166)), listed({Value(56.0), Value(9.0), Value(56.0)}), Value(0.3), Value(0.8), Value(0.035), Value((1.0 / 90.0)), ({ const Value t222967 = L3_91147; ({ const Value t222968[] = {c2_91179}; invoke(t222967, NM(267), SITE(140134), t222968, uint32_t(1)); }); }), Value(0.95), Value(1.6), Value(1.0)})}; invoke(t222965, NM(2), SITE(140135), t222966, uint32_t(1)); }); });
}
// function 133582
Value w15538(const Call& c) { (void)c;   const double X_91283 = num(c.fn->held_()[0]);  Value t_91284 = c[0]; 
return Value(((X_91283 > (num(get(t_91284, NM(95), SITE(140234))) - 8.0)) && less(Value(X_91283), add(get(t_91284, NM(96), SITE(140235)), Value(8.0)), 0)));
}
// function 134320
Value w15596(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value K_91524 = c.fn->held_()[0]; const Value L3_91525 = c.fn->held_()[1];   
return ({ const Value t224276 = get(self, NM(979), SITE(141246)); ({ const Value t224277[] = {self, K_91524, L3_91525}; invoke(t224276, NM(980), SITE(141247), t224277, uint32_t(3)); }); });
}
// function 134547
Value w15625(const Call& c) { (void)c;   const Value v_91669 = c.fn->held_()[0];  Value q2_91685 = c[0]; 
return ({ const Value t224519 = ({ const Value t224517 = ({ const Value t224515 = get(q2_91685, NM(112), SITE(141449)); !truthy(t224515) ? t224515 : Value(less(get(q2_91685, NM(217), SITE(141450)), Value(90.0), 0)); }); !truthy(t224517) ? t224517 : Value(less(({ const Value t224516 = get(get(q2_91685, NM(112), SITE(141451)), NM(114), SITE(141452)); !t224516.none() ? t224516 : Value(1.0); }), Value(0.0), 1)); }); !truthy(t224519) ? t224519 : Value((std::fabs((num(({ const Value t224518 = get(get(q2_91685, NM(112), SITE(141453)), NM(167), SITE(141454)); truthy(t224518) ? t224518 : Value(0.0); })) - num(v_91669))) < (std::fabs(num(v_91669)) * 0.28))); });
}
// ring 134944
Value w15671(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_92015 = c[0]; Value t225196 = c[1]; if (t225196.undef()) t225196 = Value(0.4); Value w_92016 = t225196; Value t225197 = c[2]; if (t225197.undef()) t225197 = TX(1424); Value col_92017 = t225197; Value t225198 = c[3]; if (t225198.undef()) t225198 = Value(0.8); Value a2_92018 = t225198; Value t225199 = c[4]; if (t225199.undef()) t225199 = Value(0.0); Value o_92019 = t225199; 
(void)({ const Value t225200 = get(self, NM(633), SITE(142003)); ({ const Value t225201[] = {({ const Value t225202 = self; ({ const Value t225203[] = {t_92015, Value(true), o_92019}; invoke(t225202, NM(217), SITE(142004), t225203, uint32_t(3)); }); }), w_92016, col_92017, a2_92018}; invoke(t225200, NM(183), SITE(142005), t225201, uint32_t(4)); }); });
return undefined;
}
// side7 135015
Value w15689(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const double H6_92107 = num(c.fn->held_()[0]); const Value base10_92109 = c.fn->held_()[1]; const Value vf_92104 = c.fn->held_()[2];  Value k_92117 = c[0]; Value t225388 = c[1]; if (t225388.undef()) t225388 = Value(0.0); Value o_92118 = t225388; Value t225389 = c[2]; if (t225389.undef()) t225389 = Value(0.0); Value g_92119 = t225389; 
return ({ const Value t225390 = listed({listed({Value(0.0), Value(1.0)}), listed({Value(1.4), Value(0.5)}), listed({Value(3.4), Value(0.18)}), listed({Value(7.0), Value(0.0)}), listed({Value((H6_92107 * 0.25)), Value(0.0)}), listed({Value((H6_92107 * 0.5)), Value(0.0)}), listed({Value((H6_92107 * 0.75)), Value(0.0)}), listed({Value(H6_92107), Value(0.0)}), listed({Value((H6_92107 * 1.35)), Value(0.0)})}); ({ const Value t225391[] = {Value(function(w15690, "", 1, {Value(H6_92107), k_92117, base10_92109, g_92119, vf_92104, o_92118, self}, 2))}; invoke(t225390, NM(16), SITE(142101), t225391, uint32_t(1)); }); });
}
// door 135727
Value w15739(const Call& c) { (void)c;     Value D9_92310 = c[0]; 
Value T4_92311 = TX(13569);
(void)({ const Value t226277 = D9_92310; ({ const Value t226278[] = {T4_92311, listed({Value(168.0), Value(108.0), Value(66.0)})}; invoke(t226277, NM(181), SITE(142555), t226278, uint32_t(2)); }); });
(void)({ const Value t226279 = D9_92310; ({ const Value t226280[] = {T4_92311, listed({listed({Value(0.0), TX(1424), Value(0.8)}), listed({Value(0.55), TX(1424), Value(0.42)}), listed({Value(1.0), TX(1424), Value(0.06)})})}; invoke(t226279, NM(236), SITE(142556), t226280, uint32_t(2)); }); });
(void)({ const Value t226281 = D9_92310; ({ const Value t226282[] = {TX(13570), Value(0.45), TX(1424), Value(0.8)}; invoke(t226281, NM(183), SITE(142557), t226282, uint32_t(4)); }); });
(void)({ const Value t226283 = D9_92310; ({ const Value t226284[] = {TX(13550), Value(0.3), listed({Value(160.0), Value(104.0), Value(66.0)}), Value(0.8)}; invoke(t226283, NM(183), SITE(142558), t226284, uint32_t(4)); }); });
(void)({ const Value t226285 = D9_92310; ({ const Value t226286[] = {({ const Value t226287 = D9_92310; ({ const Value t226288[] = {Value(9.0), Value(8.8), Value(20.0), Value(13.4), Value(2.0)}; invoke(t226287, NM(82), SITE(142559), t226288, uint32_t(5)); }); }), TX(1424)}; invoke(t226285, NM(181), SITE(142560), t226286, uint32_t(2)); }); });
(void)({ const Value t226289 = D9_92310; ({ const Value t226290[] = {TX(13571), listed({listed({Value(0.0), listed({Value(104.0), Value(110.0), Value(115.0)})}), listed({Value(1.0), listed({Value(178.0), Value(184.0), Value(188.0)})})}), Value(1.4)}; invoke(t226289, NM(236), SITE(142561), t226290, uint32_t(3)); }); });
(void)({ const Value t226291 = D9_92310; ({ const Value t226292[] = {TX(13572), listed({Value(26.0), Value(28.0), Value(31.0)}), Value(1.0), Value(4.0)}; invoke(t226291, NM(181), SITE(142562), t226292, uint32_t(4)); }); });
(void)({ const Value t226293 = D9_92310; ({ const Value t226294[] = {TX(13573), Value(0.6), listed({Value(110.0), Value(116.0), Value(120.0)}), Value(0.6), Value(4.0)}; invoke(t226293, NM(183), SITE(142563), t226294, uint32_t(5)); }); });
return undefined;
}
// function 135809
Value w15745(const Call& c) { (void)c;   const Value x_92328 = c.fn->held_()[0]; const double m3_92322 = num(c.fn->held_()[1]); const Value y_92329 = c.fn->held_()[2];  const Value t226410 = listOf(c[0]); Value a2_92330 = element(t226410, 0.0); Value b_92331 = element(t226410, 1.0); 
return listed({add(add(add(x_92328, Value(1.2)), Value(m3_92322)), a2_92330), add(y_92329, b_92331)});
}
// function 136014
Value w15762(const Call& c) { (void)c;     const Value t226691 = listOf(c[0]); Value u_92387 = element(t226691, 0.0); Value v_92388 = element(t226691, 1.0); 
return listed({u_92387, Value((num(v_92388) - 0.9))});
}
// door 136433
Value w15782(const Call& c) { Globals& G = *now_; (void)c;     Value D9_92452 = c[0]; 
Value I2_92453 = TX(13692);
(void)({ const Value t227163 = D9_92452; ({ const Value t227164[] = {I2_92453, listed({Value(22.0), Value(24.0), Value(25.0)})}; invoke(t227163, NM(181), SITE(142975), t227164, uint32_t(2)); }); });
(void)({ const Value t227165 = D9_92452; ({ const Value t227166[] = {I2_92453, Value(0.5), listed({Value(92.0), Value(97.0), Value(101.0)}), Value(0.6)}; invoke(t227165, NM(47), SITE(142976), t227166, uint32_t(4)); }); });
(void)({ const Value t227167 = D9_92452; ({ const Value t227168[] = {({ const Value t227169 = D9_92452; ({ const Value t227170[] = {Value(12.0), Value(14.0), Value(26.0), Value(21.0), Value(3.0)}; invoke(t227169, NM(82), SITE(142977), t227170, uint32_t(5)); }); }), TX(1424)}; invoke(t227167, NM(181), SITE(142978), t227168, uint32_t(2)); }); });
(void)({ const Value t227171 = D9_92452; ({ const Value t227172[] = {({ const Value t227173 = D9_92452; ({ const Value t227174[] = {Value(14.0), Value(15.6), Value(24.0), Value(18.6), Value(1.2)}; invoke(t227173, NM(82), SITE(142979), t227174, uint32_t(5)); }); }), TX(2549), Value(0.85), Value(1.0)}; invoke(t227171, NM(181), SITE(142980), t227172, uint32_t(4)); }); });
(void)({ const Value t227175 = D9_92452; ({ const Value t227176[] = {TX(13693), listed({Value(28.0), Value(30.0), Value(32.0)}), Value(1.0), Value(4.0)}; invoke(t227175, NM(181), SITE(142981), t227176, uint32_t(4)); }); });
for (Walk t227177(listed({Value(34.0), Value(40.0), Value(46.0)})); t227177.next();) { Value b_92454 = t227177.now();
(void)({ const Value t227178 = D9_92452; ({ const Value t227179[] = {({ const Value t227180 = D9_92452; ({ const Value t227181[] = {b_92454, Value(31.4), add(b_92454, Value(4.0)), Value(33.4), Value(0.5)}; invoke(t227180, NM(82), SITE(142982), t227181, uint32_t(5)); }); }), listed({Value(62.0), Value(66.0), Value(69.0)}), Value(1.0), Value(4.0)}; invoke(t227178, NM(181), SITE(142983), t227179, uint32_t(4)); }); });
}
(void)({ const Value t227182 = D9_92452; ({ const Value t227183[] = {TX(13694), Value(0.4), TX(1424), Value(0.7)}; invoke(t227182, NM(183), SITE(142984), t227183, uint32_t(4)); }); });
(void)({ const Value t227184[] = {D9_92452, Value(6.0), Value(48.0), Value(6.0)}; call(G.speaker4_4146, undefined, t227184, uint32_t(4)); });
return undefined;
}
// boxGoes 138583
Value w15966(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value mode_93221 = c[0]; 
Value x_93222 = get(self, NM(222), SITE(144601)); Value v_93223 = get(self, NM(167), SITE(144602)); bool chain2_93224 = (equal(get(self, NM(56), SITE(144603)), TX(1226)) || equal(get(self, NM(56), SITE(144604)), TX(3888)));
(void)({ const Value t229220 = made(SHAPE(2202), {mode_93221, Value(0.0), Value(chain2_93224), Value(0.05)}); set(self, NM(82), t229220, SITE(144605)); t229220; });
if (equal(mode_93221, Value(1.0))) {
{
{ double n3_93225 = 0.0;
for (; (n3_93225 < 7.0); (n3_93225 = (n3_93225 + 1.0))) {
(void)({ const Value t229222 = self; ({ const Value t229223[] = {get(G.BIT_3475, NM(3161), SITE(144606)), ({ Value t229224 = add(x_93222, Value((num(get(self, NM(1118), SITE(144607))) * 0.5))); add(t229224, Value((num(call(G.bi_3468, undefined, nullptr, uint32_t(0))) * 0.2))); }), Value(0.25), Value((num(v_93223) * num(({ const Value t229225[] = {Value(0.7), Value(1.0)}; call(G.between3_3469, undefined, t229225, uint32_t(2)); })))), ({ const Value t229226[] = {Value((-1.0)), Value(1.5)}; call(G.between3_3469, undefined, t229226, uint32_t(2)); }), ({ const Value t229227[] = {Value(0.02), Value(0.05)}; call(G.between3_3469, undefined, t229227, uint32_t(2)); }), Value(0.03)}; invoke(t229222, NM(3160), SITE(144608), t229223, uint32_t(7)); }); });
} }
(void)({ const Value t229233 = ({ const Value t229228 = self; ({ const Value t229229[] = {get(G.BIT_3475, NM(35), SITE(144609)), add(x_93222, Value((num(get(self, NM(1118), SITE(144610))) * 0.5))), Value(0.2), Value(({ double t229232 = (num(v_93223) * 0.8); (t229232 + (truthy(({ const Value t229231 = get(self, NM(872), SITE(144611)); truthy(t229231) ? t229231 : Value(less(v_93223, Value(3.0), 0)); })) ? (-num(({ const Value t229230[] = {Value(0.9), Value(1.5)}; call(G.between3_3469, undefined, t229230, uint32_t(2)); }))) : 0.0)); })), Value(1.6), Value((equal(get(self, NM(56), SITE(144612)), TX(1285)) ? 0.12 : 0.078)), Value(0.08), Value(1.0)}; invoke(t229228, NM(3160), SITE(144613), t229229, uint32_t(8)); }); }); set(self, NM(35), t229233, SITE(144614)); t229233; });
(void)({ const double t229234 = Jmax(num(get(self, NM(2196), SITE(144615))), 0.6); set(self, NM(2196), Value(t229234), SITE(144616)); t229234; });
}
}
if ((equal(mode_93221, Value(2.0)) && chain2_93224)) {
(void)({ const Value t229235 = self; ({ const Value t229236[] = {get(G.BIT_3475, NM(3450), SITE(144617)), add(x_93222, Value((num(get(self, NM(1118), SITE(144618))) * 0.4))), Value(0.3), Value((num(v_93223) * 0.8)), Value(1.2), Value(0.55), Value(0.04)}; invoke(t229235, NM(3160), SITE(144619), t229236, uint32_t(7)); }); });
}
if (equal(mode_93221, Value(3.0))) {
(void)({ const double t229237 = 1.0; set(self, NM(3425), Value(t229237), SITE(144620)); t229237; });
}
(void)({ const Value t229238 = get(self, NM(2408), SITE(144621)); const Value t229240 = get(t229238, NM(3443), SITE(144622)); const Value t229241 = add(t229240, Value((equal(mode_93221, Value(2.0)) ? (-0.6) : (-0.3)))); set(t229238, NM(3443), t229241, SITE(144623)); t229241; });
return undefined;
}
// extras 139577
Value w16023(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_93722 = c[0]; Value v_93723 = c[1]; Value ox_93724 = c[2]; Value y_93725 = c[3]; Value k_93726 = c[4]; 
Value g_93727 = get(self, NM(3159), SITE(146094)); Value p_93728 = get(self, NM(2408), SITE(146095)); Value c2_93729 = get(self, NM(1982), SITE(146096)); Value d_93730 = get(self, NM(861), SITE(146097)); Value t_93731 = get(self, NM(939), SITE(146098)); Value kind3_93732 = get(self, NM(56), SITE(146099));
(void)({ const Value t231010 = ({ const Value t231009 = TX(82); set(x_93722, NM(157), t231009, SITE(146100)); t231009; }); set(x_93722, NM(156), t231010, SITE(146101)); t231010; });
if (truthy(({ const bool t231011 = less(get(self, NM(3429), SITE(146102)), Value(0.02), 1); !t231011 ? Value(t231011) : get(self, NM(851), SITE(146103)); }))) {
(void)({ const Value t231012 = self; ({ const Value t231013[] = {x_93722, ox_93724, y_93725, k_93726}; invoke(t231012, NM(3486), SITE(146104), t231013, uint32_t(4)); }); });
}
if (truthy(({ const bool t231014 = less(get(self, NM(1279), SITE(146105)), Value(0.02), 1); !t231014 ? Value(t231014) : get(self, NM(851), SITE(146106)); }))) {
(void)({ const Value t231015 = self; ({ const Value t231016[] = {x_93722, ox_93724, y_93725, k_93726}; invoke(t231015, NM(670), SITE(146107), t231016, uint32_t(4)); }); });
}
if (truthy(({ const Value t231020 = ({ const Value t231019 = ({ const Value t231018 = ({ const Value t231017 = c2_93729; !truthy(t231017) ? t231017 : Value(less(get(c2_93729, NM(1830), SITE(146108)), Value(45.0), 1)); }); !truthy(t231018) ? t231018 : get(c2_93729, NM(2952), SITE(146109)); }); !truthy(t231019) ? t231019 : d_93730; }); !truthy(t231020) ? t231020 : Value(!equal(kind3_93732, TX(8796))); }))) {
{
Value s2_93735 = get(c2_93729, NM(106), SITE(146110)); Value X_93736 = add(ox_93724, Value(((num(element(d_93730, 1.0)) - 0.02) * num(k_93726)))); double Y_93737 = (num(y_93725) - ((num(get(g_93727, NM(428), SITE(146111))) * 0.8) * num(k_93726))); double r_93738 = (0.3 * num(k_93726));
(void)({ const Value t231021 = get(G.C_30, NM(857), SITE(146112)); set(x_93722, NM(158), t231021, SITE(146113)); t231021; });
(void)({ const double t231022 = 0.7; set(x_93722, NM(45), Value(t231022), SITE(146114)); t231022; });
(void)({ const double t231023 = 0.7; set(x_93722, NM(162), Value(t231023), SITE(146115)); t231023; });
(void)({ const Value t231024 = x_93722; invoke(t231024, NM(159), SITE(146116), nullptr, uint32_t(0)); });
{ double i_93739 = 0.0;
for (; (i_93739 < 6.0); (i_93739 = (i_93739 + 1.0))) {
{
double a2_93740 = ({ double t231026 = (i_93739 * 1.05); (t231026 + (num(element(s2_93735, i_93739)) * 0.4)); }); double q2_93741 = (r_93738 * (0.55 + (0.45 * std::fabs(num(element(s2_93735, Jmod((i_93739 + 2.0), 6.0)))))));
(void)({ const Value t231027 = x_93722; ({ const Value t231028[] = {X_93736, Value(Y_93737)}; invoke(t231027, NM(166), SITE(146117), t231028, uint32_t(2)); }); });
(void)({ const Value t231029 = x_93722; ({ const Value t231030[] = {add(X_93736, Value(((std::cos(a2_93740) * q2_93741) * 0.5))), Value((Y_93737 + ((std::sin(a2_93740) * q2_93741) * 0.32)))}; invoke(t231029, NM(165), SITE(146118), t231030, uint32_t(2)); }); });
(void)({ const Value t231031 = x_93722; ({ const Value t231032[] = {add(X_93736, Value((std::cos((a2_93740 + 0.25)) * q2_93741))), Value((Y_93737 + ((std::sin((a2_93740 + 0.25)) * q2_93741) * 0.55)))}; invoke(t231031, NM(165), SITE(146119), t231032, uint32_t(2)); }); });
}
} }
(void)({ const Value t231033 = x_93722; invoke(t231033, NM(163), SITE(146120), nullptr, uint32_t(0)); });
(void)({ const double t231034 = 1.0; set(x_93722, NM(45), Value(t231034), SITE(146121)); t231034; });
}
}
if (truthy(({ const Value t231036 = ({ const Value t231035 = get(self, NM(82), SITE(146122)); !truthy(t231035) ? t231035 : Value(equal(get(get(self, NM(82), SITE(146123)), NM(1019), SITE(146124)), Value(2.0))); }); !truthy(t231036) ? t231036 : Value(!truthy(get(get(self, NM(82), SITE(146125)), NM(3450), SITE(146126)))); }))) {
{
Value b_93742 = get(self, NM(82), SITE(146127)); Value drop3_93743 = ({ const Value t231037[] = {Value((num(get(b_93742, NM(122), SITE(146128))) / 0.15))}; call(G.clamp18_4206, undefined, t231037, uint32_t(1)); }); double a0_93744 = ({ Value t231038 = get(self, NM(1118), SITE(146129)); (num(t231038) * (equal(get(self, NM(1848), SITE(146130)), Value(1.0)) ? 0.98 : 0.72)); });
Value x12_93745 = add(ox_93724, Value(((num(get(self, NM(1118), SITE(146131))) * 0.12) * num(k_93726)))); double y12_93746 = (num(y_93725) - (0.28 * num(k_93726))); Value x2_93747 = add(ox_93724, Value(((a0_93744 - 0.15) * num(k_93726)))); double y2_93748 = (num(y_93725) - (num(({ const Value t231039[] = {Value(0.3), get(b_93742, NM(8), SITE(146132)), drop3_93743}; call(G.mix13_4207, undefined, t231039, uint32_t(3)); })) * num(k_93726)));
(void)({ const Value t231040 = TX(666); set(x_93722, NM(157), t231040, SITE(146133)); t231040; });
for (Walk t231041(listed({listed({TX(13744), Value(0.1)}), listed({TX(13745), Value(0.07)})})); t231041.next();) { const Value t231042 = listOf(t231041.now()); Value col_93749 = element(t231042, 0.0); Value w_93750 = element(t231042, 1.0);
{
(void)({ const Value t231043 = col_93749; set(x_93722, NM(158), t231043, SITE(146134)); t231043; });
(void)({ const double t231045 = ({ double t231044 = (less(w_93750, Value(0.08), 1) ? 2.4 : 1.4); Jmax(t231044, (num(w_93750) * num(k_93726))); }); set(x_93722, NM(162), Value(t231045), SITE(146135)); t231045; });
(void)({ const Value t231046 = x_93722; invoke(t231046, NM(159), SITE(146136), nullptr, uint32_t(0)); });
(void)({ const Value t231047 = x_93722; ({ const Value t231048[] = {x12_93745, Value(y12_93746)}; invoke(t231047, NM(166), SITE(146137), t231048, uint32_t(2)); }); });
(void)({ const Value t231049 = x_93722; ({ const Value t231050[] = {x2_93747, Value(y2_93748)}; invoke(t231049, NM(165), SITE(146138), t231050, uint32_t(2)); }); });
(void)({ const Value t231051 = x_93722; invoke(t231051, NM(163), SITE(146139), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t231052 = TX(13746); set(x_93722, NM(158), t231052, SITE(146140)); t231052; });
(void)({ const double t231053 = Jmax(1.0, (0.02 * num(k_93726))); set(x_93722, NM(162), Value(t231053), SITE(146141)); t231053; });
(void)({ const Value t231054 = x_93722; invoke(t231054, NM(159), SITE(146142), nullptr, uint32_t(0)); });
(void)({ const Value t231055 = x_93722; ({ const Value t231056[] = {x12_93745, Value((y12_93746 - (0.015 * num(k_93726))))}; invoke(t231055, NM(166), SITE(146143), t231056, uint32_t(2)); }); });
(void)({ const Value t231057 = x_93722; ({ const Value t231058[] = {x2_93747, Value((y2_93748 - (0.015 * num(k_93726))))}; invoke(t231057, NM(165), SITE(146144), t231058, uint32_t(2)); }); });
(void)({ const Value t231059 = x_93722; invoke(t231059, NM(163), SITE(146145), nullptr, uint32_t(0)); });
(void)({ const Value t231060 = TX(6745); set(x_93722, NM(25), t231060, SITE(146146)); t231060; });
(void)({ const Value t231061 = x_93722; invoke(t231061, NM(159), SITE(146147), nullptr, uint32_t(0)); });
(void)({ const Value t231062 = x_93722; ({ const Value t231063[] = {x2_93747, Value(y2_93748), Value(Jmax(1.6, (0.06 * num(k_93726)))), Value(0.0), Value(G.TAU62_4201)}; invoke(t231062, NM(175), SITE(146148), t231063, uint32_t(5)); }); });
(void)({ const Value t231064 = x_93722; invoke(t231064, NM(161), SITE(146149), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t231070 = ({ const Value t231067 = ({ const bool t231065 = ((less(get(self, NM(422), SITE(146150)), Value(1.0), 1) && !truthy(c2_93729)) && !equal(kind3_93732, TX(8796))); !t231065 ? Value(t231065) : get(self, NM(75), SITE(146151)); }); !truthy(t231067) ? t231067 : Value(less(({ const Value t231066 = get(t_93731, NM(1756), SITE(146152)); truthy(t231066) ? t231066 : Value(0.0); }), Value(4.0), 0)); }); !truthy(t231070) ? t231070 : Value(less(({ Value t231069 = get(self, NM(167), SITE(146153)); add(t231069, Value(std::fabs(num(({ const Value t231068 = get(t_93731, NM(236), SITE(146154)); truthy(t231068) ? t231068 : Value(0.0); }))))); }), Value(0.4), 1)); }))) {
{
Value move3_93751 = ({ const Value t231071[] = {Value(({ double t231076 = ({ Value t231075 = ({ const Value t231072 = get(t_93731, NM(236), SITE(146155)); truthy(t231072) ? t231072 : Value(0.0); }); (num(t231075) * num(({ const Value t231074 = ({ const Value t231073 = get(get(self, NM(128), SITE(146156)), NM(3474), SITE(146157)); truthy(t231073) ? t231073 : element(G.CG_4278, kind3_93732); }); truthy(t231074) ? t231074 : Value(0.52); }))); }); (t231076 / num(get(self, NM(1118), SITE(146158)))); })), Value((-0.45)), Value(0.5)}; call(G.clamp18_4206, undefined, t231071, uint32_t(3)); }); double st4_93752 = (truthy(get(get(self, NM(128), SITE(146165)), NM(96), SITE(146166))) ? (1.0 - ({ Value t231077 = get(get(self, NM(128), SITE(146159)), NM(96), SITE(146160)); (num(t231077) / num(get(self, NM(1118), SITE(146161)))); })) : (equal(kind3_93732, TX(8797)) ? 0.64 : (equal(get(self, NM(1848), SITE(146164)), Value(1.0)) ? 0.39 : (truthy(({ const Value t231078 = G.REAR_4219; ({ const Value t231079[] = {get(self, NM(110), SITE(146162))}; invoke(t231078, NM(57), SITE(146163), t231079, uint32_t(1)); }); })) ? 0.59 : 0.47)))); Value R3_93753 = ({ const Value t231080[] = {add(Value(st4_93752), move3_93751)}; call(G.clamp18_4206, undefined, t231080, uint32_t(1)); });
(void)({ const double t231081 = 2.0; set(x_93722, NM(162), Value(t231081), SITE(146167)); t231081; });
(void)({ const Value t231082 = TX(666); set(x_93722, NM(157), t231082, SITE(146168)); t231082; });
{ double i_93754 = 0.0;
for (; (i_93754 < 2.0); (i_93754 = (i_93754 + 1.0))) {
{
Value q2_93755 = (truthy(i_93754) ? Value((1.0 - num(R3_93753))) : R3_93753); Value s2_93756 = ({ Value t231084 = get(self, NM(599), SITE(146169)); element(t231084, i_93754); }); Value m3_93757 = add(ox_93724, Value((num((truthy(i_93754) ? get(g_93727, NM(359), SITE(146170)) : get(g_93727, NM(555), SITE(146171)))) * num(k_93726)))); double L3_93758 = ((num(q2_93755) * 0.8) * Jmax(num(k_93726), 11.0));
if (less(q2_93755, Value(0.02), 0)) {
continue;
}
(void)({ const Value t231085 = (equal(s2_93756, Value(2.0)) ? get(G.C_30, NM(1097), SITE(146172)) : (equal(s2_93756, Value(1.0)) ? get(G.C_30, NM(36), SITE(146173)) : TX(13747))); set(x_93722, NM(158), t231085, SITE(146174)); t231085; });
(void)({ const Value t231086 = x_93722; invoke(t231086, NM(159), SITE(146175), nullptr, uint32_t(0)); });
(void)({ const Value t231087 = x_93722; ({ const Value t231088[] = {Value((num(m3_93757) - (L3_93758 * 0.5))), add(y_93725, Value(1.0))}; invoke(t231087, NM(166), SITE(146176), t231088, uint32_t(2)); }); });
(void)({ const Value t231089 = x_93722; ({ const Value t231090[] = {add(m3_93757, Value((L3_93758 * 0.5))), add(y_93725, Value(1.0))}; invoke(t231089, NM(165), SITE(146177), t231090, uint32_t(2)); }); });
(void)({ const Value t231091 = x_93722; invoke(t231091, NM(163), SITE(146178), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t231092 = TX(82); set(x_93722, NM(157), t231092, SITE(146179)); t231092; });
}
}
double f3_93733 = ({ Value t231093 = get(self, NM(202), SITE(146180)); Jmax(num(t231093), num(get(self, NM(3432), SITE(146181)))); }); Value n3_93734 = (less(get(t_93731, NM(2051), SITE(146183)), Value(0.05), 1) ? get(t_93731, NM(2051), SITE(146182)) : Value(0.0));
if (truthy(({ const bool t231094 = (f3_93733 > 0.05); t231094 ? Value(t231094) : n3_93734; }))) {
{ double j_93759 = 0.0;
for (; ({ double t231096 = j_93759; less(Value(t231096), lengthOf(get(g_93727, NM(1723), SITE(146184)), SITE(146185)), 0); }); (j_93759 = (j_93759 + 1.0))) {
{
if ((less(lengthOf(get(g_93727, NM(1723), SITE(146186)), SITE(146187)), Value(4.0), 1) && less(call(G.rnd2_3467, undefined, nullptr, uint32_t(0)), Value(0.4), 0))) {
continue;
}
Value q2_93760 = ({ Value t231097 = get(g_93727, NM(1723), SITE(146188)); element(t231097, j_93759); }); double L3_93761 = ({ double t231099 = (({ double t231098 = ((f3_93733 * 0.55) + (num(n3_93734) * 0.7)); (t231098 * (0.7 + (0.5 * num(call(G.rnd2_3467, undefined, nullptr, uint32_t(0)))))); }) * Jmax(num(k_93726), 12.0)); (t231099 * (less(lengthOf(get(g_93727, NM(1723), SITE(146189)), SITE(146190)), Value(2.0), 1) ? 0.6 : 1.0)); }); double W8_93762 = Jmax(1.2, (0.05 * num(k_93726)));
(void)({ const Value t231100 = x_93722; invoke(t231100, NM(31), SITE(146191), nullptr, uint32_t(0)); });
(void)({ const Value t231101 = self; ({ const Value t231102[] = {get(q2_93760, NM(7), SITE(146192)), get(q2_93760, NM(8), SITE(146193))}; invoke(t231101, NM(929), SITE(146194), t231102, uint32_t(2)); }); });
(void)({ const Value t231103 = x_93722; ({ const Value t231104[] = {add(ox_93724, Value((num(get(self, NM(1819), SITE(146195))) * num(k_93726)))), Value((num(y_93725) - (num(get(self, NM(3406), SITE(146196))) * num(k_93726))))}; invoke(t231103, NM(180), SITE(146197), t231104, uint32_t(2)); }); });
if (equal(kind3_93732, TX(1285))) {
(void)({ const Value t231105 = x_93722; ({ const Value t231106[] = {Value((M_PI / 2.0))}; invoke(t231105, NM(556), SITE(146198), t231106, uint32_t(1)); }); });
}
{ double i_93763 = 0.0;
for (; (i_93763 < 2.0); (i_93763 = (i_93763 + 1.0))) {
{
double l_93764 = (L3_93761 * (truthy(i_93763) ? 0.55 : 1.0));
(void)({ const Value t231108 = (truthy(n3_93734) ? (truthy(i_93763) ? TX(13748) : get(G.C_30, NM(899), SITE(146199))) : (truthy(i_93763) ? TX(1460) : ((f3_93733 > 0.6) ? get(G.C_30, NM(1509), SITE(146200)) : get(G.C_30, NM(36), SITE(146201))))); set(x_93722, NM(158), t231108, SITE(146202)); t231108; });
(void)({ const double t231109 = (truthy(i_93763) ? 1.0 : 1.3); set(x_93722, NM(162), Value(t231109), SITE(146203)); t231109; });
(void)({ const Value t231110 = x_93722; invoke(t231110, NM(159), SITE(146204), nullptr, uint32_t(0)); });
(void)({ const Value t231111 = x_93722; ({ const Value t231112[] = {Value((-1.0)), Value((-W8_93762))}; invoke(t231111, NM(166), SITE(146205), t231112, uint32_t(2)); }); });
(void)({ const Value t231113 = x_93722; ({ const Value t231114[] = {Value(((-l_93764) * 0.55)), Value(((-W8_93762) * 1.8)), Value((-l_93764)), Value((num(call(G.bi_3468, undefined, nullptr, uint32_t(0))) * W8_93762))}; invoke(t231113, NM(212), SITE(146206), t231114, uint32_t(4)); }); });
(void)({ const Value t231115 = x_93722; ({ const Value t231116[] = {Value(((-l_93764) * 0.55)), Value((W8_93762 * 1.8)), Value((-1.0)), Value(W8_93762)}; invoke(t231115, NM(212), SITE(146207), t231116, uint32_t(4)); }); });
(void)({ const Value t231117 = x_93722; invoke(t231117, NM(163), SITE(146208), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t231118 = x_93722; invoke(t231118, NM(38), SITE(146209), nullptr, uint32_t(0)); });
}
} }
}
if (((less(get(self, NM(422), SITE(146210)), Value(1.0), 1) && !truthy(c2_93729)) && !truthy(get(self, NM(872), SITE(146211))))) {
(void)({ const Value t231119 = self; ({ const Value t231120[] = {x_93722, ox_93724, y_93725, k_93726}; invoke(t231119, NM(508), SITE(146212), t231120, uint32_t(4)); }); });
}
if (truthy(({ const Value t231121 = get(self, NM(2858), SITE(146213)); !truthy(t231121) ? t231121 : Value(equal(get(self, NM(2291), SITE(146214)), TX(678))); }))) {
(void)({ const Value t231122 = self; ({ const Value t231123[] = {x_93722, ox_93724, y_93725, k_93726}; invoke(t231122, NM(999), SITE(146215), t231123, uint32_t(4)); }); });
}
return undefined;
}
// hand7 139881
Value f16048(double more7_93906, Value col_93907, Value k_93872, Value x_93869, Value at14_93896, Value f3_93873) { 
Value pen7_93908 = Value(function(w16049, "pen7", 1, {k_93872, Value(more7_93906), x_93869, col_93907, at14_93896}, 2));
if (equal(get(f3_93873, NM(56), SITE(146478)), TX(13725))) {
{
(void)({ const Value t231445[] = {Value(0.092), listed({Value(0.055), Value((-0.012))}), listed({Value(0.055), Value(0.012)})}; call(pen7_93908, undefined, t231445, uint32_t(3)); });
return undefined;
}
}
(void)({ const Value t231446[] = {Value(0.066), listed({Value(0.03), Value(0.0)}), listed({Value(0.075), Value(0.0)})}; call(pen7_93908, undefined, t231446, uint32_t(3)); });
if (less(k_93872, Value(20.0), 1)) {
{
for (Walk t231447(listed({Value((-1.0)), Value(0.0), Value(1.0)})); t231447.next();) { Value n3_93913 = t231447.now();
(void)({ const Value t231448[] = {Value(0.024), listed({Value(0.09), Value((num(n3_93913) * 0.022))}), listed({Value((0.155 - (std::fabs(num(n3_93913)) * 0.012))), Value((num(n3_93913) * 0.036))})}; call(pen7_93908, undefined, t231448, uint32_t(3)); });
}
(void)({ const Value t231449[] = {Value(0.024), listed({Value(0.045), Value(0.03)}), listed({Value(0.085), Value(0.068)})}; call(pen7_93908, undefined, t231449, uint32_t(3)); });
}
} else {
(void)({ const Value t231450[] = {Value(0.05), listed({Value(0.09), Value(0.0)}), listed({Value(0.13), Value(0.0)})}; call(pen7_93908, undefined, t231450, uint32_t(3)); });
}
return undefined;
}
// ease10 140219
Value w16069(const Call& c) { (void)c;     Value x_94042 = c[0]; 
return Value((less(x_94042, Value(0.0), 2) ? 0.0 : (less(x_94042, Value(1.0), 3) ? 1.0 : ({ double t231904 = (num(x_94042) * num(x_94042)); (t231904 * (3.0 - (2.0 * num(x_94042)))); }))));
}
// pace 140368
Value w16082(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_94091 = c[0]; Value v_94092 = c[1]; 
Value m3_94093 = get(self, NM(235), SITE(147062));
if (truthy(m3_94093)) {
{
(void)({ const bool t232106 = true; set(self, NM(3492), Value(t232106), SITE(147063)); t232106; });
(void)({ const Value t232107 = x_94091; set(m3_94093, NM(7), t232107, SITE(147064)); t232107; });
(void)({ const Value t232108 = v_94092; set(m3_94093, NM(2649), t232108, SITE(147065)); t232108; });
(void)({ const double t232110 = ({ const double t232109 = 0.0; set(m3_94093, NM(4), Value(t232109), SITE(147066)); t232109; }); set(m3_94093, NM(3493), Value(t232110), SITE(147067)); t232110; });
}
}
return undefined;
}
// function 141096
Value w16142(const Call& c) { (void)c;   const Value r_94561 = c.fn->held_()[0]; const Value l_94560 = c.fn->held_()[1];  Value v_94562 = c[0]; const Value t233093 = listOf(c[1]); Value a2_94563 = element(t233093, 0.0); Value b_94564 = element(t233093, 1.0); Value top2_94565 = element(t233093, 2.0); 
return ((less(a2_94563, r_94561, 0) && less(b_94564, l_94560, 1)) ? Value(Jmin(num(v_94562), num(top2_94565))) : v_94562);
}
// save 141968
Value w16231(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t234466[] = {G.G15_4329, G.D7_4338}; call(G.write_4332, undefined, t234466, uint32_t(2)); });
}
// function 141972
Value w16233(const Call& c) { (void)c;   const Value id_94951 = c.fn->held_()[0];  Value p_94952 = c[0]; 
return Value(equal(get(p_94952, NM(49), SITE(149340)), id_94951));
}
// function 143074
Value w16338(const Call& c) { (void)c;     Value p_95224 = c[0]; 
return Value(less(get(p_95224, NM(3610), SITE(150437)), Value(1.0), 1));
}
// function 143310
Value w16359(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value a2_95310 = c[0]; Value b_95311 = c[1]; 
return Value(({ Value t236002 = ({ const Value t235999 = ({ Value t235998 = get(self, NM(2877), SITE(150810)); element(t235998, get(a2_95310, NM(49), SITE(150811))); }); !t235999.none() ? t235999 : Value((-99.0)); }); (num(t236002) - num(({ const Value t236001 = ({ Value t236000 = get(self, NM(2877), SITE(150812)); element(t236000, get(b_95311, NM(49), SITE(150813))); }); !t236001.none() ? t236001 : Value((-99.0)); }))); }));
}
// function 143774
Value w16471(const Call& c) { Globals& G = *now_; (void)c;     Value e_95553 = c[0]; 
return Value((({ double t237074 = ({ Value t237071 = ({ const Value t237068[] = {e_95553, TX(1909)}; call(G.at12_4391, undefined, t237068, uint32_t(2)); }); (num(t237071) * num(({ const Value t237069 = e_95553; ({ const Value t237070[] = {Value((-1.0)), Value(4.0)}; invoke(t237069, NM(377), SITE(151703), t237070, uint32_t(2)); }); }))); }); (t237074 * num(({ const Value t237072 = e_95553; ({ const Value t237073[] = {Value(100.0), Value(200.0)}; invoke(t237072, NM(395), SITE(151704), t237073, uint32_t(2)); }); }))); }) * 0.9));
}
// function 143845
Value w16536(const Call& c) { Globals& G = *now_; (void)c;     Value e_95618 = c[0]; 
return Value((({ double t237486 = ({ Value t237483 = ({ const Value t237480[] = {e_95618, TX(14038), TX(175), TX(14039), TX(2022), TX(14040)}; call(G.at12_4391, undefined, t237480, uint32_t(6)); }); (num(t237483) * num(({ Value t237482 = ({ Value t237481 = get(e_95618, NM(3665), SITE(151906)); add(t237481, get(e_95618, NM(326), SITE(151907))); }); add(t237482, Value((0.2 * num(get(e_95618, NM(263), SITE(151908)))))); }))); }); (t237486 * num(({ const Value t237484 = e_95618; ({ const Value t237485[] = {Value(122.0), Value(215.0), Value(8.0)}; invoke(t237484, NM(395), SITE(151909), t237485, uint32_t(3)); }); }))); }) * 1.1));
}
// lim4 143975
Value w16644(const Call& c) { (void)c;     Value x_95729 = c[0]; Value t238120 = c[1]; if (t238120.undef()) t238120 = Value(0.0); Value a2_95730 = t238120; Value t238121 = c[2]; if (t238121.undef()) t238121 = Value(1.0); Value b_95731 = t238121; 
return (less(x_95729, a2_95730, 0) ? a2_95730 : (less(x_95729, b_95731, 1) ? b_95731 : x_95729));
}
// function 144060
Value w16687(const Call& c) { (void)c;     Value e_95777 = c[0]; 
return Value((({ double t238455 = ({ Value t238452 = ({ const Value t238448 = e_95777; ({ const Value t238449[] = {TX(1761)}; invoke(t238448, NM(53), SITE(152360), t238449, uint32_t(1)); }); }); (num(t238452) * num(({ const Value t238450 = e_95777; ({ const Value t238451[] = {Value((-2.0)), Value(4.0)}; invoke(t238450, NM(377), SITE(152361), t238451, uint32_t(2)); }); }))); }); (t238455 * num(add(Value(0.35), ({ const Value t238453 = e_95777; ({ const Value t238454[] = {Value(60.0), Value(215.0)}; invoke(t238453, NM(395), SITE(152362), t238454, uint32_t(2)); }); })))); }) * 1.7));
}
// function 144101
Value w16725(const Call& c) { (void)c;     Value e_95815 = c[0]; 
return Value((({ Value t238692 = ({ const Value t238688 = e_95815; ({ const Value t238689[] = {TX(3334), TX(182), TX(52)}; invoke(t238688, NM(53), SITE(152495), t238689, uint32_t(3)); }); }); (num(t238692) * num(({ const Value t238690 = e_95815; ({ const Value t238691[] = {Value((-1.0)), Value(3.0)}; invoke(t238690, NM(377), SITE(152496), t238691, uint32_t(2)); }); }))); }) * 0.9));
}
// function 144107
Value w16731(const Call& c) { (void)c;     Value e_95821 = c[0]; 
return Value((({ Value t238722 = ({ const Value t238718 = e_95821; ({ const Value t238719[] = {TX(182), TX(52), TX(3334), TX(199)}; invoke(t238718, NM(53), SITE(152515), t238719, uint32_t(4)); }); }); (num(t238722) * ({ double t238721 = ({ double t238720 = (0.9 * num(get(e_95821, NM(263), SITE(152516)))); (t238720 + (0.7 * num(get(e_95821, NM(3665), SITE(152517))))); }); (t238721 + (0.25 * num(get(e_95821, NM(326), SITE(152518))))); })); }) * 0.8));
}
// function 144108
Value w16732(const Call& c) { (void)c;     Value e_95822 = c[0]; 
return Value((({ Value t238729 = ({ Value t238727 = ({ const Value t238723 = e_95822; ({ const Value t238724[] = {TX(57)}; invoke(t238723, NM(53), SITE(152519), t238724, uint32_t(1)); }); }); add(t238727, Value((0.4 * num(({ const Value t238725 = e_95822; ({ const Value t238726[] = {TX(199)}; invoke(t238725, NM(53), SITE(152520), t238726, uint32_t(1)); }); }))))); }); (num(t238729) * num(({ Value t238728 = get(e_95822, NM(263), SITE(152521)); add(t238728, Value((0.5 * num(get(e_95822, NM(3665), SITE(152522)))))); }))); }) * 0.8));
}
// function 144140
Value w16761(const Call& c) { (void)c;     Value e_95851 = c[0]; 
return Value(({ double t238940 = ({ double t238938 = ({ Value t238935 = ({ Value t238932 = ({ Value t238930 = get(e_95851, NM(326), SITE(152629)); add(t238930, Value((0.5 * num(get(e_95851, NM(3665), SITE(152630)))))); }); add(t238932, Value((truthy(({ const Value t238931 = get(e_95851, NM(1328), SITE(152632)); truthy(t238931) ? t238931 : Value(less(get(e_95851, NM(103), SITE(152633)), Value(0.1), 1)); })) ? (0.5 * num(get(e_95851, NM(263), SITE(152631)))) : 0.0))); }); (num(t238935) * num(({ const Value t238933 = e_95851; ({ const Value t238934[] = {TX(14018), TX(2047)}; invoke(t238933, NM(53), SITE(152634), t238934, uint32_t(2)); }); }))); }); (t238938 * num(({ const Value t238936 = e_95851; ({ const Value t238937[] = {Value(80.0), Value(265.0)}; invoke(t238936, NM(395), SITE(152635), t238937, uint32_t(2)); }); }))); }); (t238940 * (truthy(({ const Value t238939 = get(e_95851, NM(1328), SITE(152636)); truthy(t238939) ? t238939 : Value(less(get(e_95851, NM(103), SITE(152637)), Value(0.1), 1)); })) ? 1.8 : 0.8)); }));
}
// function 144147
Value w16774(const Call& c) { (void)c;     Value e_95864 = c[0]; 
return Value(({ double t239055 = ({ Value t239052 = ({ Value t239049 = get(e_95864, NM(326), SITE(152692)); add(t239049, Value((0.6 * num(get(e_95864, NM(3665), SITE(152693)))))); }); (num(t239052) * num(({ const Value t239050 = e_95864; ({ const Value t239051[] = {TX(1903)}; invoke(t239050, NM(53), SITE(152694), t239051, uint32_t(1)); }); }))); }); (t239055 * num(add(Value(0.4), ({ const Value t239053 = e_95864; ({ const Value t239054[] = {Value(290.0), Value(110.0), Value(25.0)}; invoke(t239053, NM(395), SITE(152695), t239054, uint32_t(3)); }); })))); }));
}
// cast 144368
Value w16812(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value kmh_95954 = c[0]; 
Value e_95955 = get(self, NM(216), SITE(153059)); Value t_95956 = get(self, NM(122), SITE(153060)); Value far7_95957 = Value(function(w16813, "far7", 1, {self}, 2));
(void)({ const Value t239502 = ({ const Value t239500 = get(self, NM(790), SITE(153061)); ({ const Value t239501[] = {Value(function(w16814, "", 1, {far7_95957, t_95956, self}, 2))}; invoke(t239500, NM(52), SITE(153062), t239501, uint32_t(1)); }); }); set(self, NM(790), t239502, SITE(153063)); t239502; });
double rich_95958 = (less(get(e_95955, NM(103), SITE(153067)), Value(0.25), 1) ? 2.0 : (less(get(e_95955, NM(326), SITE(153066)), Value(0.5), 1) ? 3.0 : ((less(get(e_95955, NM(3664), SITE(153064)), Value(0.5), 1) || less(get(e_95955, NM(3665), SITE(153065)), Value(0.5), 1)) ? 6.0 : 4.0))); double want_95959 = Jround(({ double t239511 = ({ double t239510 = (rich_95958 * (truthy(({ const Value t239508 = ({ const Value t239507 = ({ const Value t239506 = ({ const Value t239505 = ({ const Value t239503 = e_95955; ({ const Value t239504[] = {Value(70.0), Value(200.0)}; invoke(t239503, NM(395), SITE(153068), t239504, uint32_t(2)); }); }); truthy(t239505) ? t239505 : Value(equal(get(e_95955, NM(78), SITE(153069)), TX(53))); }); truthy(t239506) ? t239506 : Value(equal(get(e_95955, NM(78), SITE(153070)), TX(2403))); }); truthy(t239507) ? t239507 : Value(equal(get(e_95955, NM(78), SITE(153071)), TX(653))); }); truthy(t239508) ? t239508 : Value(equal(get(e_95955, NM(78), SITE(153072)), TX(33))); })) ? 1.25 : 0.9)); (t239510 * (truthy(({ const Value t239509 = get(e_95955, NM(3093), SITE(153073)); !truthy(t239509) ? t239509 : Value(less(get(e_95955, NM(104), SITE(153074)), Value(26.0), 1)); })) ? 0.7 : 1.0)); }); (t239511 * (1.0 - (0.65 * num(get(e_95955, NM(540), SITE(153075)))))); }));
(void)({ const double t239512 = want_95959; set(self, NM(2314), Value(t239512), SITE(153076)); t239512; });
if (((less(lengthOf(get(self, NM(790), SITE(153077)), SITE(153078)), Value(want_95959), 3) || less(t_95956, get(self, NM(494), SITE(153079)), 0)) || less(kmh_95954, Value(62.0), 1))) {
return undefined;
}
Value W8_95960 = Value(array());
Value sum5_95961 = Value(0.0);
Value busy3_95962 = ({ const bool t239515 = less(t_95956, get(self, NM(3673), SITE(153080)), 0); t239515 ? Value(t239515) : ({ const Value t239513 = get(self, NM(790), SITE(153081)); ({ const Value t239514[] = {Value(function(w16815, "", 1, {}, 2))}; invoke(t239513, NM(55), SITE(153082), t239514, uint32_t(1)); }); }); });
for (Keys t239516(G.VOX_4417); t239516.next();) { Value v_95967 = t239516.now();
{
Value V3_95968 = element(G.VOX_4417, v_95967);
if (truthy(({ const Value t239518 = get(element(V3_95968, 7.0), NM(3686), SITE(153083)); truthy(t239518) ? t239518 : ({ const Value t239517 = get(element(V3_95968, 7.0), NM(1915), SITE(153084)); !truthy(t239517) ? t239517 : busy3_95962; }); }))) {
continue;
}
Value n3_95969 = lengthOf(({ const Value t239519 = get(self, NM(790), SITE(153085)); ({ const Value t239520[] = {Value(function(w16816, "", 1, {v_95967}, 2))}; invoke(t239519, NM(52), SITE(153086), t239520, uint32_t(1)); }); }), SITE(153087));
if (less(n3_95969, ({ const Value t239521 = get(element(V3_95968, 7.0), NM(3), SITE(153088)); !t239521.none() ? t239521 : Value(2.0); }), 3)) {
continue;
}
Value w_95970 = ({ const Value t239522 = self; ({ const Value t239523[] = {v_95967}; invoke(t239522, NM(1889), SITE(153089), t239523, uint32_t(1)); }); });
if (!truthy(w_95970)) {
continue;
}
double ago_95971 = (num(t_95956) - num(({ const Value t239526 = ({ const Value t239524 = get(self, NM(12), SITE(153090)); ({ const Value t239525[] = {v_95967}; invoke(t239524, NM(176), SITE(153091), t239525, uint32_t(1)); }); }); !t239526.none() ? t239526 : Value((-1000000000.0)); })));
if (truthy(({ const Value t239529 = ({ const Value t239527 = get(element(V3_95968, 7.0), NM(1431), SITE(153092)); !truthy(t239527) ? t239527 : Value(less(Value(ago_95971), get(element(V3_95968, 7.0), NM(1431), SITE(153093)), 0)); }); truthy(t239529) ? t239529 : ({ const Value t239528 = get(element(V3_95968, 7.0), NM(1431), SITE(153094)); !truthy(t239528) ? t239528 : Value(less(t_95956, Value(25.0), 0)); }); }))) {
continue;
}
(void)(w_95970 = Value(({ Value t239531 = w_95970; (num(t239531) * (0.06 + (0.94 * num(({ const Value t239530[] = {Value((ago_95971 / 260.0))}; call(G.lim4_4410, undefined, t239530, uint32_t(1)); }))))); })));
(void)(w_95970 = Value(({ Value t239532 = w_95970; (num(t239532) * (truthy(n3_95969) ? (truthy(get(element(V3_95968, 7.0), NM(3689), SITE(153095))) ? 0.55 : 0.25) : 1.0)); })));
(void)({ const Value t239533 = W8_95960; ({ const Value t239534[] = {listed({v_95967, w_95970})}; invoke(t239533, NM(2), SITE(153096), t239534, uint32_t(1)); }); });
(void)(sum5_95961 = ({ Value t239535 = sum5_95961; add(t239535, w_95970); }));
}
}
(void)({ const Value t239537 = add(t_95956, Value((less(lengthOf(get(self, NM(790), SITE(153098)), SITE(153099)), Value(2.0), 0) ? 1.5 : (3.0 + (7.0 * num(({ const Value t239536 = self; invoke(t239536, NM(1269), SITE(153097), nullptr, uint32_t(0)); }))))))); set(self, NM(494), t239537, SITE(153100)); t239537; });
if (less(sum5_95961, Value(0.05), 0)) {
return undefined;
}
if (truthy(({ const bool t239540 = ({ Value t239539 = ({ const Value t239538 = self; invoke(t239538, NM(1269), SITE(153101), nullptr, uint32_t(0)); }); less(t239539, Value((num(sum5_95961) * 1.6)), 1); }); !t239540 ? Value(t239540) : lengthOf(get(self, NM(790), SITE(153102)), SITE(153103)); }))) {
return undefined;
}
double q2_95963 = ({ Value t239542 = ({ const Value t239541 = self; invoke(t239541, NM(1269), SITE(153104), nullptr, uint32_t(0)); }); (num(t239542) * num(sum5_95961)); });
for (Walk t239543(W8_95960); t239543.next();) { const Value t239544 = listOf(t239543.now()); Value v_95973 = element(t239544, 0.0); Value w_95974 = element(t239544, 1.0);
if (((q2_95963 = (q2_95963 - num(w_95974))) <= 0.0)) {
{
(void)({ const Value t239545 = self; ({ const Value t239546[] = {v_95973}; invoke(t239545, NM(17), SITE(153105), t239546, uint32_t(1)); }); });
break;
}
}
}
return undefined;
}
// cue 145305
Value w16925(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_96395 = c[0]; Value wait_96396 = c[1]; Value dB_96397 = c[2]; Value t241121 = c[3]; if (t241121.undef()) t241121 = Value(object()); const Value t241122 = t241121; needObject(t241122); Value t241123 = get(t241122, NM(741), SITE(154601)); if (t241123.undef()) t241123 = Value(0.0); Value pan3_96398 = t241123; Value t241124 = get(t241122, NM(337), SITE(154602)); if (t241124.undef()) t241124 = Value(0.0); Value far7_96399 = t241124; Value t241125 = get(t241122, NM(1590), SITE(154603)); if (t241125.undef()) t241125 = null; Value rate_96400 = t241125; Value t241126 = get(t241122, NM(2093), SITE(154604)); if (t241126.undef()) t241126 = TX(2); Value group6_96401 = t241126; Value t241127 = get(t241122, NM(3610), SITE(154605)); if (t241127.undef()) t241127 = Value(1.0); Value pri_96402 = t241127; Value t241128 = get(t241122, NM(217), SITE(154606)); if (t241128.undef()) t241128 = Value(0.0); Value d_96403 = t241128; Value t241129 = get(t241122, NM(438), SITE(154607)); if (t241129.undef()) t241129 = Value(0.0); Value bend3_96404 = t241129; Value t241130 = get(t241122, NM(2332), SITE(154608)); if (t241130.undef()) t241130 = Value(false); Value radio3_96405 = t241130; 
if ((!truthy(element(get(self, NM(3578), SITE(154609)), k_96395)) || less(get(self, NM(119), SITE(154610)), Value(0.004), 0))) {
return undefined;
}
(void)({ const Value t241131 = get(self, NM(445), SITE(154611)); ({ const Value t241132[] = {made(SHAPE(2336), {k_96395, add(get(self, NM(122), SITE(154612)), wait_96396), dB_96397, ({ const Value t241133[] = {pan3_96398, Value((-1.0)), Value(1.0)}; call(G.lim5_4423, undefined, t241133, uint32_t(3)); }), far7_96399, ({ const Value t241135 = rate_96400; !t241135.none() ? t241135 : Value((0.985 + (0.03 * num(({ const Value t241134 = self; invoke(t241134, NM(1269), SITE(154613), nullptr, uint32_t(0)); }))))); }), group6_96401, pri_96402, d_96403, bend3_96404, radio3_96405})}; invoke(t241131, NM(2), SITE(154614), t241132, uint32_t(1)); }); });
if (truthy(({ const Value t241137 = ({ const Value t241136 = self; invoke(t241136, NM(3630), SITE(154615), nullptr, uint32_t(0)); }); !truthy(t241137) ? t241137 : Value(equal(get(get(get(self, NM(182), SITE(154616)), NM(1992), SITE(154617)), NM(520), SITE(154618)), TX(13999))); }))) {
(void)({ const Value t241138 = self; ({ const Value t241139[] = {k_96395}; invoke(t241138, NM(1208), SITE(154619), t241139, uint32_t(1)); }); });
}
return undefined;
}
// whereabouts 145536
Value w16953(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_96480 = c[0]; 
Value p_96481 = get(v_96480, NM(221), SITE(154960)); Value e_96482 = ({ const Value t241441 = get(get(self, NM(3712), SITE(154961)), NM(216), SITE(154962)); truthy(t241441) ? t241441 : made(SHAPE(2340), {Value(15.0), TX(35), TX(205)}); }); double dx_96483 = ({ Value t241442 = get(get(p_96481, NM(53), SITE(154963)), NM(7), SITE(154964)); (num(t241442) - num(get(get(self, NM(3712), SITE(154965)), NM(1755), SITE(154966)))); }); double d_96484 = Jmax(5.0, ({ Value t241443 = get(get(p_96481, NM(53), SITE(154967)), NM(108), SITE(154968)); Jhypot({dx_96483, num(t241443), num(get(get(p_96481, NM(53), SITE(154969)), NM(182), SITE(154970)))}); })); Value t_96485 = get(self, NM(122), SITE(154971)); double sway2_96486 = (Jmin(3.2, (d_96484 / 260.0)) * ({ double t241448 = ({ double t241446 = (std::sin(num(({ double t241444 = (num(t_96485) * 0.83); add(Value(t241444), get(p_96481, NM(106), SITE(154972))); }))) * 0.5); (t241446 + (std::sin(({ double t241445 = (num(t_96485) * 2.1); (t241445 + (num(get(p_96481, NM(106), SITE(154973))) * 3.0)); })) * 0.3)); }); (t241448 + (std::sin(({ double t241447 = (num(t_96485) * 0.31); (t241447 + (num(get(p_96481, NM(106), SITE(154974))) * 7.0)); })) * 0.5)); }));
return made(SHAPE(2341), {Value(d_96484), ({ const Value t241449[] = {Value(({ double t241455 = (num(({ const Value t241450 = self; ({ const Value t241451[] = {Value(dx_96483), get(get(p_96481, NM(53), SITE(154975)), NM(108), SITE(154976)), get(p_96481, NM(100), SITE(154977))}; invoke(t241450, NM(3740), SITE(154978), t241451, uint32_t(3)); }); })) * 0.85); (t241455 * (1.0 - ({ Value t241454 = ({ const Value t241452 = get(p_96481, NM(299), SITE(154979)); truthy(t241452) ? t241452 : Value(0.0); }); (num(t241454) / num(add(add(Value(d_96484), ({ const Value t241453 = get(p_96481, NM(299), SITE(154980)); truthy(t241453) ? t241453 : Value(0.0); })), Value(1.0)))); }))); })), Value((-1.0)), Value(1.0)}; call(G.lim5_4423, undefined, t241449, uint32_t(3)); }), Value(({ double t241457 = (({ Value t241456 = get(p_96481, NM(903), SITE(154981)); (num(t241456) - (14.0 * std::log10((d_96484 / num(get(p_96481, NM(311), SITE(154982))))))); }) + (sway2_96486 * 0.8)); (t241457 + (8.0 * num(get(get(self, NM(3712), SITE(154983)), NM(797), SITE(154984))))); })), Value(({ double t241464 = ({ Value t241461 = get(e_96482, NM(104), SITE(154985)); f4783(Value(d_96484), t241461, ({ Value t241460 = ({ Value t241458 = G.HUMID_4434; element(t241458, get(self, NM(78), SITE(154986))); }); add(t241460, Value((20.0 * num(({ const Value t241459[] = {Value((num(get(self, NM(103), SITE(154987))) * 2.0))}; call(G.lim5_4423, undefined, t241459, uint32_t(1)); }))))); })); }); (t241464 * num(({ const Value t241462 = self; ({ const Value t241463[] = {Value(d_96484), get(p_96481, NM(106), SITE(154988))}; invoke(t241462, NM(3741), SITE(154989), t241463, uint32_t(2)); }); }))); })), ({ const Value t241465 = self; ({ const Value t241466[] = {Value(d_96484), get(get(p_96481, NM(53), SITE(154990)), NM(182), SITE(154991))}; invoke(t241465, NM(364), SITE(154992), t241466, uint32_t(2)); }); }), Value(({ Value t241468 = add(get(({ Value t241467 = G.ECHO_4415; element(t241467, get(e_96482, NM(3679), SITE(154993))); }), NM(488), SITE(154994)), Value((7.0 * std::log10((d_96484 / 300.0))))); (num(t241468) - (truthy(get(e_96482, NM(3678), SITE(154995))) ? 9.0 : 0.0)); })), (truthy(get(p_96481, NM(2649), SITE(154999))) ? Value(({ double t241471 = ({ Value t241469 = get(p_96481, NM(1590), SITE(154996)); (num(t241469) * G.SOUND_4426); }); (t241471 / ({ double t241470 = G.SOUND_4426; (t241470 + ((dx_96483 * num(get(p_96481, NM(2649), SITE(154997)))) / d_96484)); })); })) : get(p_96481, NM(1590), SITE(154998)))});
}
// F6 146100
Value f17006(Value type_96752, Value f3_96753, double q2_96754, double dB_96755, Value c2_96742) { if (missing(q2_96754)) q2_96754 = 0.7; if (missing(dB_96755)) dB_96755 = 0.0; 
Value b_96756 = ({ const Value t242315 = c2_96742; invoke(t242315, NM(3645), SITE(155777), nullptr, uint32_t(0)); });
(void)({ const Value t242316 = type_96752; set(b_96756, NM(89), t242316, SITE(155778)); t242316; });
(void)({ const Value t242317 = f3_96753; set(get(b_96756, NM(3646), SITE(155779)), NM(495), t242317, SITE(155780)); t242317; });
(void)({ const double t242318 = q2_96754; set(get(b_96756, NM(1154), SITE(155781)), NM(495), Value(t242318), SITE(155782)); t242318; });
(void)({ const double t242319 = dB_96755; set(get(b_96756, NM(627), SITE(155783)), NM(495), Value(t242319), SITE(155784)); t242319; });
return b_96756;
}
// function 146451
Value w17082(const Call& c) { (void)c;   const Value N8_96961 = c.fn->held_()[0]; Box* who4_96959 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value c2_96972 = c[0]; 
return Value(!truthy(element(element(N8_96961, who4_96959->v), c2_96972)));
}
// dry 147972
Value w17226(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value h4_97625 = get(self, NM(120), SITE(158010));
return ({ const Value t245038 = ({ const Value t245037 = get(self, NM(1161), SITE(158011)); truthy(t245037) ? t245037 : Value(!truthy(h4_97625)); }); truthy(t245038) ? t245038 : Value(!((((((less(get(h4_97625, NM(103), SITE(158012)), Value(0.02), 1) || less(get(h4_97625, NM(488), SITE(158013)), Value(0.13), 1)) || less(get(h4_97625, NM(2907), SITE(158014)), Value(0.02), 1)) || less(get(h4_97625, NM(2880), SITE(158015)), Value(0.02), 1)) || less(get(h4_97625, NM(1255), SITE(158016)), Value(0.02), 1)) || less(get(h4_97625, NM(1181), SITE(158017)), Value(0.1), 1)) || less(get(h4_97625, NM(273), SITE(158018)), Value((-4.0)), 0))); });
}
// function 148186
Value w17254(const Call& c) { (void)c;   const Value c2_97748 = c.fn->held_()[0]; const Value X_97757 = c.fn->held_()[1]; const Value y_97745 = c.fn->held_()[2]; const double m3_97756 = num(c.fn->held_()[3]); const Value box10_97749 = c.fn->held_()[4]; const Value s2_97753 = c.fn->held_()[5];  const Value t245531 = listOf(c[0]); Value a2_97834 = element(t245531, 0.0); Value h4_97835 = element(t245531, 1.0); Value i_97836 = c[1]; 
return (truthy(i_97836) ? ({ const Value t245532 = c2_97748; ({ const Value t245533[] = {f17244(a2_97834, box10_97749, s2_97753, m3_97756), Value((num(y_97745) - (num(h4_97835) * m3_97756)))}; invoke(t245532, NM(165), SITE(158445), t245533, uint32_t(2)); }); }) : ({ const Value t245534 = c2_97748; ({ const Value t245535[] = {f17244(a2_97834, box10_97749, s2_97753, m3_97756), Value((num(y_97745) - (num(h4_97835) * m3_97756)))}; invoke(t245534, NM(166), SITE(158446), t245535, uint32_t(2)); }); }));
}
// bk 148603
Value w17311(const Call& c) { (void)c;   const Value x_98174 = c.fn->held_()[0]; const Value m3_98176 = c.fn->held_()[1]; const Value y_98175 = c.fn->held_()[2];  Value a2_98189 = c[0]; Value b_98190 = c[1]; 
return listed({add(x_98174, Value((num(add(a2_98189, Value(0.3))) * num(m3_98176)))), Value((num(y_98175) - (num(b_98190) * num(m3_98176))))});
}
// function 148639
Value w17314(const Call& c) { (void)c;     Value v_98214 = c[0]; 
return Value((num(v_98214) * 255.0));
}
// function 148728
Value w17326(const Call& c) { (void)c;     Value q2_98270 = c[0]; 
return Value((equal(get(q2_98270, NM(56), SITE(159303)), TX(40)) || equal(get(q2_98270, NM(56), SITE(159304)), TX(41))));
}
// function 149465
Value w17380(const Call& c) { (void)c;   const Value w_98501 = c.fn->held_()[0];  Value d_98502 = c[0]; 
return ({ const Value t247272 = w_98501; ({ const Value t247273[] = {d_98502}; invoke(t247272, NM(1218), SITE(160159), t247273, uint32_t(1)); }); });
}
// function 150570
Value w17497(const Call& c) { (void)c;     Value a2_98983 = c[0]; 
return listed({element(a2_98983, 0.0), element(a2_98983, 2.0)});
}
// code 150667
Value w17517(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[2];  const Value side7_99016 = c.fn->held_()[0]; const Value p_99014 = c.fn->held_()[1];  Value c2_99023 = c[0]; 
return ({ const Value t249127 = ({ const Value t249126[] = {c2_99023}; call(G.codes_4551, undefined, t249126, uint32_t(1)); }); ({ const Value t249128[] = {Value(function(w17518, "", 1, {side7_99016, p_99014, self}, 2))}; invoke(t249127, NM(55), SITE(162233), t249128, uint32_t(1)); }); });
}
// none 151740
Value w17617(const Call& c) { (void)c;      
return TX(14580);
}
// tease 151980
Value w17693(const Call& c) { (void)c;      
return TX(14865);
}
// lines 152262
Value w17766(const Call& c) { Globals& G = *now_; (void)c;     Value x_99326 = c[0]; 
Value e_99327 = get(get(get(x_99326, NM(77), SITE(162697)), NM(1984), SITE(162698)), NM(75), SITE(162699));
return ({ Arr* t249524 = array(10); t249524->push(listed({TX(1392), TX(15182)})); t249524->push(listed({TX(2), TX(15183)})); t249524->push(listed({TX(2451), TX(15184), TX(14387)})); t249524->push(listed({TX(2), TX(15185)})); t249524->push(listed({TX(1392), TX(15186)})); spread(t249524, (equal(e_99327, TX(2963)) ? listed({listed({TX(2), TX(15187)}), listed({TX(2), TX(15188)}), listed({TX(2452), TX(15189), TX(15190)})}) : (equal(e_99327, TX(2397)) ? listed({listed({TX(2), TX(15191)}), listed({TX(2452), TX(15192), TX(14355)})}) : (equal(e_99327, TX(2964)) ? listed({listed({TX(2), TX(15193)}), listed({TX(2), TX(15194)}), listed({TX(2452), TX(15195), TX(15196)})}) : listed({listed({TX(2), TX(15197)}), listed({TX(2), TX(15198)}), listed({TX(2452), TX(15199), TX(6407)}), listed({TX(14362), TX(15200), TX(13737)})}))))); spread(t249524, (equal(get(get(x_99326, NM(181), SITE(162700)), NM(1982), SITE(162701)), TX(2959)) ? listed({listed({TX(2), TX(15201)})}) : (truthy(({ const Value t249525[] = {x_99326}; call(G.told2_4579, undefined, t249525, uint32_t(1)); })) ? listed({listed({TX(2960), TX(15202), TX(15203)})}) : Value(array())))); spread(t249524, (equal(get(get(x_99326, NM(217), SITE(162704)), NM(85), SITE(162705)), TX(38)) ? listed({listed({TX(14385), TX(15204), TX(15205)})}) : (equal(get(get(x_99326, NM(217), SITE(162702)), NM(85), SITE(162703)), TX(8484)) ? listed({listed({TX(14385), TX(15206), TX(15205)})}) : Value(array())))); t249524->push(listed({TX(1392), TX(15207)})); t249524->push(listed({TX(2452), TX(15208), TX(1355)})); Value{t249524}; });
}
// function 152421
Value w17819(const Call& c) { (void)c;     Value x_99370 = c[0]; 
return Value((equal(get(get(get(x_99370, NM(77), SITE(162796)), NM(1984), SITE(162797)), NM(75), SITE(162798)), TX(2963)) || equal(get(get(get(x_99370, NM(77), SITE(162799)), NM(1984), SITE(162800)), NM(75), SITE(162801)), TX(2397))));
}
// function 152436
Value w17832(const Call& c) { Globals& G = *now_; (void)c;     Value x_99384 = c[0]; 
return Value((!truthy(({ const Value t249565[] = {x_99384}; call(G.open8_4593, undefined, t249565, uint32_t(1)); })) && equal(get(x_99384, NM(1337), SITE(162822)), Value(2.0))));
}
// edgeOf3 152881
Value w17880(const Call& c) { Globals& G = *now_; (void)c;     Value id_99476 = c[0]; Value m3_99477 = c[1]; Value s2_99478 = c[2]; 
return Value(({ double t249696 = ({ double t249694 = (num(element(G.EDGE5_4669, id_99476)) - 0.08); (t249694 + (0.07 * num(({ const Value t249693 = get(m3_99477, NM(2148), SITE(162878)); truthy(t249693) ? t249693 : Value(0.0); })))); }); (t249696 + (0.02 * Jmin(6.0, num(({ const Value t249695 = get(get(s2_99478, NM(1926), SITE(162879)), NM(1546), SITE(162880)); truthy(t249695) ? t249695 : Value(0.0); }))))); }));
}
// fit 153596
Value w18019(const Call& c) { Globals& G = *now_; (void)c;     Value s2_99726 = c[0]; Value c2_99727 = c[1]; 
return ({ const Value t250158 = ({ const Value t250157 = ({ const Value t250156[] = {s2_99726, c2_99727}; call(G.ready6_4716, undefined, t250156, uint32_t(2)); }); !truthy(t250157) ? t250157 : Value(!truthy(get(c2_99727, NM(1929), SITE(163219)))); }); !truthy(t250158) ? t250158 : Value(!truthy(get(c2_99727, NM(2087), SITE(163220)))); });
}
// function 155766
Value w18321(const Call& c) { (void)c;   const Value k_100332 = c.fn->held_()[0];  Value d_100333 = c[0]; 
return Value(equal(element(d_100333, 0.0), k_100332));
}
// known 155914
Value w18427(const Call& c) { Globals& G = *now_; (void)c;     Value s2_100517 = c[0]; 
return ({ const Value t253126 = G.TALE_4871; ({ const Value t253127[] = {s2_100517}; invoke(t253126, NM(1877), SITE(165915), t253127, uint32_t(1)); }); });
}
// backs2 157430
Value w18608(const Call& c) { Globals& G = *now_; (void)c;     Value a2_100981 = c[0]; Value b_100982 = c[1]; 
Value l_100983 = Value(array());
{ Value q2_100984 = a2_100981;
for (; less(add(q2_100984, Value(0.3)), b_100982, 2); (void)(q2_100984 = ({ Value t254405 = q2_100984; add(t254405, Value(G.TICK2_4922)); }))) {
(void)({ const Value t254407 = l_100983; ({ const Value t254408[] = {q2_100984}; invoke(t254407, NM(2), SITE(167376), t254408, uint32_t(1)); }); });
} }
return l_100983;
}
// go 157461
Value w18617(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_101008 = c[0]; Value t254445 = c[1]; if (t254445.undef()) t254445 = Value(1.15); Value v_101009 = t254445; Value t254446 = c[2]; if (t254446.undef()) t254446 = Value(object()); Value o_101010 = t254446; 
if ((std::fabs((num(x_101008) - num(get(self, NM(7), SITE(167402))))) > 0.03)) {
{
(void)({ const Value t254447 = get(self, NM(135), SITE(167403)); ({ const Value t254448[] = {listed({get(self, NM(122), SITE(167404)), get(self, NM(7), SITE(167405)), TX(61), o_101010})}; invoke(t254447, NM(2), SITE(167406), t254448, uint32_t(1)); }); });
(void)({ const Value t254449 = self; const Value t254451 = get(t254449, NM(122), SITE(167407)); const Value t254452 = add(t254451, Value((std::fabs((num(x_101008) - num(get(self, NM(7), SITE(167408))))) / num(v_101009)))); set(t254449, NM(122), t254452, SITE(167409)); t254452; });
(void)({ const Value t254453 = (truthy(get(o_101010, NM(533), SITE(167412))) ? get(self, NM(114), SITE(167410)) : Value(Jsign((num(x_101008) - num(get(self, NM(7), SITE(167411))))))); set(self, NM(114), t254453, SITE(167413)); t254453; });
(void)({ const Value t254454 = x_101008; set(self, NM(7), t254454, SITE(167414)); t254454; });
}
}
return self;
}
// host 157511
Value w18641(const Call& c) { Globals& G = *now_; (void)c;      
return G.host_4953;
}
// covered 157815
Value w18684(const Call& c) { Globals& G = *now_; (void)c;     Value p_101101 = c[0]; Value t254684 = c[1]; if (t254684.undef()) t254684 = Value(object()); Value s2_101102 = t254684; 
(void)({ const Value t254685 = p_101101; ({ const Value t254686[] = {Value(0.58), Value(0.66), Value(0.55)}; invoke(t254685, NM(315), SITE(167544), t254686, uint32_t(3)); }); });
for (Walk t254687(listed({Value(0.24), Value(0.92)})); t254687.next();) { Value a2_101103 = t254687.now();
{
(void)({ const Value t254688 = p_101101; ({ const Value t254689[] = {listed({listed({a2_101103, Value(0.02)}), listed({Value(0.58), Value(0.5)})}), TX(4068), Value(0.05)}; invoke(t254688, NM(255), SITE(167545), t254689, uint32_t(3)); }); });
(void)({ const Value t254690 = p_101101; ({ const Value t254691[] = {a2_101103, Value(0.04), Value(0.04), G.IRON_4965}; invoke(t254690, NM(112), SITE(167546), t254691, uint32_t(4)); }); });
}
}
if (truthy(get(s2_101102, NM(276), SITE(167547)))) {
{
(void)({ const Value t254692 = p_101101; ({ const Value t254693[] = {listed({listed({Value(0.58), Value(0.3)}), listed({Value(0.58), Value(0.7)})}), TX(4068), Value(0.07)}; invoke(t254692, NM(255), SITE(167548), t254693, uint32_t(3)); }); });
(void)({ const Value t254694 = p_101101; ({ const Value t254695[] = {Value(0.58), Value(0.92), Value(function(w18685, "", 1, {}, 2))}; invoke(t254694, NM(431), SITE(167549), t254695, uint32_t(3)); }); });
return undefined;
}
}
(void)({ const Value t254696 = p_101101; ({ const Value t254697[] = {TX(16281), ({ const Value t254698 = p_101101; ({ const Value t254699[] = {Value(0.0), Value(0.1), Value(1.1), Value(1.5), listed({Value(0.0), TX(16282)}), listed({Value(0.5), G.SHEET2_4964}), listed({Value(1.0), TX(6120)})}; invoke(t254698, NM(236), SITE(167550), t254699, uint32_t(7)); }); })}; invoke(t254696, NM(217), SITE(167551), t254697, uint32_t(2)); }); });
(void)({ const Value t254700[] = {p_101101, listed({TX(16283), TX(16284), TX(16285), TX(16286), TX(16287)})}; call(G.folds_4974, undefined, t254700, uint32_t(2)); });
(void)({ const Value t254701 = p_101101; ({ const Value t254702[] = {Value(0.58), Value(0.9), Value(function(w18686, "", 1, {}, 2)), Value(0.03)}; invoke(t254701, NM(431), SITE(167552), t254702, uint32_t(4)); }); });
return undefined;
}
// parked 158122
Value w18698(const Call& c) { (void)c;     Value p_101146 = c[0]; Value V3_101147 = c[1]; Value P14_101148 = c[2]; 
return ({ const Value t254815 = p_101146; ({ const Value t254816[] = {({ const Value t254817 = V3_101147; ({ const Value t254818[] = {get(P14_101148, NM(128), SITE(167615))}; invoke(t254817, NM(83), SITE(167616), t254818, uint32_t(1)); }); }), Value(({ Value t254819 = get(V3_101147, NM(8), SITE(167617)); (num(t254819) - (0.32 * num(get(V3_101147, NM(135), SITE(167618))))); })), Value(function(w18699, "", 1, {P14_101148}, 2))}; invoke(t254815, NM(53), SITE(167619), t254816, uint32_t(3)); }); });
}
// function 158294
Value w18727(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_101226 = c.fn->held_()[0];  Value p_101227 = c[0]; 
if (!truthy(get(get(c2_101226, NM(77), SITE(167765)), NM(3930), SITE(167766)))) {
(void)({ const Value t255038[] = {p_101227, get(c2_101226, NM(122), SITE(167767)), get(get(c2_101226, NM(77), SITE(167768)), NM(3931), SITE(167769))}; call(G.kettle_4972, undefined, t255038, uint32_t(3)); });
}
return undefined;
}
// bl 158314
Value f18735(Value q2_101243, double a2_101237, double R3_101238, Value p_101240) { Globals& G = *now_; 
double u_101244 = std::cos(num(add(Value(a2_101237), q2_101243))); double v_101245 = std::sin(num(add(Value(a2_101237), q2_101243))); double y_101246 = (v_101245 * 0.05); double e_101247 = (u_101244 * R3_101238); double th2_101248 = (0.035 + (0.03 * std::fabs(v_101245)));
(void)({ const Value t255070 = p_101240; ({ const Value t255071[] = {listed({listed({Value(0.0), Value(0.045)}), listed({Value((e_101247 * 0.3)), Value(((y_101246 * 0.3) + (th2_101248 * 1.25)))}), listed({Value((e_101247 * 0.8)), Value(((y_101246 * 0.8) + th2_101248))}), listed({Value(e_101247), Value((y_101246 + (th2_101248 * 0.4)))}), listed({Value(e_101247), Value((y_101246 - (th2_101248 * 0.4)))}), listed({Value((e_101247 * 0.8)), Value(((y_101246 * 0.8) - th2_101248))}), listed({Value((e_101247 * 0.3)), Value(((y_101246 * 0.3) - (th2_101248 * 1.25)))}), listed({Value(0.0), Value((-0.045))})}), ((v_101245 > 0.0) ? TX(16350) : TX(16351))}; invoke(t255070, NM(221), SITE(167807), t255071, uint32_t(2)); }); });
(void)({ const Value t255072 = p_101240; ({ const Value t255073[] = {listed({listed({Value((e_101247 * 0.12)), Value((y_101246 * 0.1))}), listed({Value((e_101247 * 0.78)), Value((y_101246 * 0.78))})}), TX(16352), Value(0.008)}; invoke(t255072, NM(183), SITE(167808), t255073, uint32_t(3)); }); });
(void)({ const Value t255074 = p_101240; ({ const Value t255075[] = {listed({listed({Value((e_101247 * 0.86)), Value(((y_101246 * 0.86) + (th2_101248 * 0.8)))}), listed({Value(e_101247), Value((y_101246 + (th2_101248 * 0.4)))}), listed({Value(e_101247), Value((y_101246 - (th2_101248 * 0.4)))}), listed({Value((e_101247 * 0.86)), Value(((y_101246 * 0.86) - (th2_101248 * 0.8)))})}), G.BRASS_4962}; invoke(t255074, NM(221), SITE(167809), t255075, uint32_t(2)); }); });
return undefined;
}
// function 158319
Value w18736(const Call& c) { (void)c;   const double a2_101237 = num(c.fn->held_()[0]);  Value q2_101249 = c[0]; Value r_101250 = c[1]; 
return Value(({ double t255076 = std::sin(num(add(Value(a2_101237), r_101250))); (t255076 - std::sin(num(add(Value(a2_101237), q2_101249)))); }));
}
// function 158810
Value w18874(const Call& c) { (void)c;   const Value lamps3_101478 = c.fn->held_()[0]; const Value d_101479 = c.fn->held_()[1]; const Value dusk4_101480 = c.fn->held_()[2];  Value q2_101484 = c[0]; Value n3_101485 = c[1]; 
return Value(double(i32((num(q2_101484) * ({ double t255657 = Jmax(num(lamps3_101478), (0.24 + (0.76 * num(d_101479)))); (t255657 + (truthy(n3_101485) ? 0.0 : (0.05 * num(dusk4_101480)))); }))) | i32(0.0)));
}
// function 159238
Value w18898(const Call& c) { (void)c;   const Value r_101561 = c.fn->held_()[0]; const Value c2_101555 = c.fn->held_()[1]; Box* n3_101559 = reinterpret_cast<Box*>(c.fn->held_()[2].b);  Value p_101564 = c[0]; 
return ({ const Value t255859 = p_101564; ({ const Value t255860[] = {Value(0.0), Value(0.0), Value(function(w18899, "", 1, {r_101561}, 2)), ({ double t255863 = ({ Value t255862 = get(c2_101555, NM(122), SITE(168465)); (num(t255862) * (1.4 + (1.2 * num(({ const Value t255861[] = {Value(3.0)}; call(r_101561, undefined, t255861, uint32_t(1)); }))))); }); add(Value(t255863), n3_101559->v); })}; invoke(t255859, NM(431), SITE(168466), t255860, uint32_t(4)); }); });
}
// function 159412
Value w18925(const Call& c) { (void)c;   const Value p_101625 = c.fn->held_()[0];  const Value t256073 = listOf(c[0]); Value a2_101627 = element(t256073, 0.0); Value c2_101628 = element(t256073, 1.0); Value q2_101629 = element(t256073, 2.0); Value n3_101630 = c[1]; 
(void)({ const Value t256074 = p_101625; ({ const Value t256075[] = {a2_101627, Value(0.0), Value(0.18), Value(0.19), TX(5531), Value(1.0), Value(0.01)}; invoke(t256074, NM(126), SITE(168601), t256075, uint32_t(7)); }); });
(void)({ const Value t256076 = p_101625; ({ const Value t256077[] = {a2_101627, Value(0.05), Value(0.18), Value(0.09), c2_101628, Value(0.0)}; invoke(t256076, NM(126), SITE(168602), t256077, uint32_t(6)); }); });
(void)({ const Value t256078 = p_101625; ({ const Value t256079[] = {q2_101629, add(a2_101627, Value(0.09)), Value(0.075), Value(0.036), (equal(n3_101630, Value(1.0)) ? TX(4132) : TX(4177))}; invoke(t256078, NM(122), SITE(168603), t256079, uint32_t(5)); }); });
(void)({ const Value t256080 = p_101625; ({ const Value t256081[] = {listed({listed({add(a2_101627, Value(0.02)), Value(0.19)}), listed({add(a2_101627, Value(0.03)), Value(0.15)})}), c2_101628, Value(0.012)}; invoke(t256080, NM(183), SITE(168604), t256081, uint32_t(3)); }); });
return undefined;
}
// function 159919
Value w18966(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_101735 = c.fn->held_()[0];  Value p_101736 = c[0]; 
return ({ const Value t256403[] = {p_101736, get(c2_101735, NM(122), SITE(168794)), made(SHAPE(1007), {get(get(c2_101735, NM(77), SITE(168795)), NM(3947), SITE(168796))})}; call(G.cold2_5055, undefined, t256403, uint32_t(3)); });
}
// function 160183
Value w19017(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_101856 = c.fn->held_()[0]; const Value u_101861 = c.fn->held_()[1]; const double v_101862 = num(c.fn->held_()[2]);  Value p_101863 = c[0]; 
return ({ const Value t256773 = p_101863; ({ const Value t256774[] = {({ const Value t256775[] = {add(get(P14_101856, NM(183), SITE(169100)), Value(0.5)), add(get(P14_101856, NM(128), SITE(169101)), Value(0.2)), Value((1.0 - ({ double t256776 = (1.0 - num(u_101861)); (t256776 * (1.0 - num(u_101861))); })))}; call(G.mix24_5036, undefined, t256775, uint32_t(3)); }), Value((0.02 + ((std::fabs(std::sin((v_101862 * 9.0))) * 0.16) * std::exp(((-v_101862) * 2.4))))), Value(function(w19018, "", 1, {}, 2)), Value(((-v_101862) * 9.0))}; invoke(t256773, NM(431), SITE(169102), t256774, uint32_t(4)); }); });
}
// at 162319
Value w19223(const Call& c) { (void)c;   const Value w_102403 = c.fn->held_()[0]; const double way3_102402 = num(c.fn->held_()[1]); const Value t1_102404 = c.fn->held_()[2]; const Value P14_102401 = c.fn->held_()[3]; const Value c2_102400 = c.fn->held_()[4];  Value t_102405 = c[0]; 
Value m3_102406 = ({ const Value t258032 = w_102403; ({ const Value t258033[] = {t_102405}; invoke(t258032, NM(53), SITE(169857), t258033, uint32_t(1)); }); }); bool got_102407 = ((way3_102402 == 0.0) ? less(t_102405, add(t1_102404, Value(4.4)), 1) : ((way3_102402 == 1.0) ? less(t_102405, ({ Value t258035 = add(t1_102404, Value(5.4)); add(t258035, Value((({ Value t258034 = add(get(P14_102401, NM(126), SITE(169858)), Value(0.52)); (num(t258034) - num(get(P14_102401, NM(447), SITE(169859)))); }) / 1.15))); }), 1) : less(t_102405, ({ Value t258037 = add(t1_102404, Value(4.0)); add(t258037, Value((({ double t258036 = (num(get(P14_102401, NM(128), SITE(169860))) - 0.4); (t258036 - num(get(P14_102401, NM(447), SITE(169861)))); }) / 1.15))); }), 1)));
if (got_102407) {
(void)({ const Value t258038 = TX(1126); set(m3_102406, NM(57), t258038, SITE(169862)); t258038; });
}
return made(SHAPE(2580), {m3_102406, ({ Obj* t258039 = object(3); t258039->put(NM(3918), Value(((way3_102402 == 1.0) && less(t_102405, Value(5.0), 1)))); t258039->put(NM(3920), Value((((way3_102402 == 1.0) && less(t_102405, add(t1_102404, Value(5.0)), 1)) && less(t_102405, add(t1_102404, Value(12.0)), 0)))); copyInto(t258039, (((way3_102402 == 1.0) && !got_102407) ? made(SHAPE(839), {TX(513)}) : Value(0.0))); Value{t258039}; }), (((way3_102402 == 2.0) && !got_102407) ? listed({Value(function(w19224, "", 1, {P14_102401, c2_102400}, 2))}) : Value(array()))});
}
// function 162347
Value w19233(const Call& c) { Globals& G = *now_; (void)c;     Value p2_102435 = c[0]; 
return ({ const Value t258092[] = {p2_102435}; call(G.creeper_1511, undefined, t258092, uint32_t(1)); });
}
// function 162423
Value w19262(const Call& c) { Globals& G = *now_; (void)c;   const Value t_102506 = c.fn->held_()[0]; const Value a2_102502 = c.fn->held_()[1]; const Value P14_102501 = c.fn->held_()[2];  Value p_102507 = c[0]; 
Value u_102508 = ({ const Value t258263[] = {t_102506, Value(0.6), Value(4.8)}; call(G.S23_5173, undefined, t258263, uint32_t(3)); }); Value x_102509 = ({ const Value t258264[] = {add(a2_102502, Value(0.3)), Value((num(get(P14_102501, NM(183), SITE(170059))) - 1.3)), u_102508}; call(G.mix28_5170, undefined, t258264, uint32_t(3)); });
{ double n3_102510 = 0.0;
for (; (n3_102510 < 9.0); (n3_102510 = (n3_102510 + 1.0))) {
(void)({ const Value t258266 = p_102507; ({ const Value t258267[] = {Value((num(add(x_102509, Value((Jmod(n3_102510, 5.0) * 0.035)))) - 0.07)), Value((0.012 + (Jmod((n3_102510 * 7.0), 3.0) * 0.008))), Value(0.012), (truthy(double(i32(n3_102510) & i32(1.0))) ? TX(3875) : TX(16688)), Value(0.0)}; invoke(t258266, NM(112), SITE(170060), t258267, uint32_t(5)); }); });
} }
return undefined;
}
// function 162514
Value w19288(const Call& c) { Globals& G = *now_; (void)c;     Value p3_102588 = c[0]; 
return ({ const Value t258477[] = {p3_102588, Value(0.17), TX(3758)}; call(G.spanner_1530, undefined, t258477, uint32_t(3)); });
}
// at 162524
Value w19290(const Call& c) { (void)c;   const Value h4_102592 = c.fn->held_()[0]; const Value k_102591 = c.fn->held_()[1];  Value t_102595 = c[0]; 
return made(SHAPE(2590), {({ const Value t258498 = h4_102592; ({ const Value t258499[] = {t_102595}; invoke(t258498, NM(53), SITE(170237), t258499, uint32_t(1)); }); }), listed({({ const Value t258500 = k_102591; ({ const Value t258501[] = {t_102595}; invoke(t258500, NM(53), SITE(170238), t258501, uint32_t(1)); }); })})});
}
// at 162538
Value w19294(const Call& c) { Globals& G = *now_; (void)c;   const Value w_102606 = c.fn->held_()[0];  Value t_102607 = c[0]; 
return made(SHAPE(2592), {({ const Value t258549 = w_102606; ({ const Value t258550[] = {t_102607}; invoke(t258549, NM(53), SITE(170276), t258550, uint32_t(1)); }); }), made(SHAPE(2643), {Value((0.06 * (1.0 - num(({ const Value t258551[] = {t_102607, Value(2.0), Value(3.0)}; call(G.S23_5173, undefined, t258551, uint32_t(3)); })))))})});
}
// db4 162979
Value w19371(const Call& c) { (void)c;     Value v_102794 = c[0]; 
return Value(Jpow(10.0, (num(v_102794) / 20.0)));
}
// function 163082
Value w19377(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
if (truthy(get(global(NM(5), SITE(170750)), NM(952), SITE(170751)))) {
(void)({ const Value t259092 = self; invoke(t259092, NM(3968), SITE(170752), nullptr, uint32_t(0)); });
}
return undefined;
}
// function 163121
Value w19386(const Call& c) { (void)c;   const Value c2_102810 = c.fn->held_()[0]; const Value b_102827 = c.fn->held_()[1];  Value ok2_102828 = c[0]; Value no_102829 = c[1]; 
Value p_102830 = ({ const Value t259170 = c2_102810; ({ const Value t259171[] = {b_102827, ok2_102828, no_102829}; invoke(t259170, NM(3647), SITE(170827), t259171, uint32_t(3)); }); });
(void)({ Value t259173; t259173 = ({ const Value t259174 = p_102830; if (t259174.none()) goto L259172; const Value t259175 = get(t259174, NM(1219), SITE(170828)); if (t259175.none()) goto L259172; ({ const Value t259176[] = {ok2_102828, no_102829}; call(t259175, t259174, t259176, uint32_t(2)); }); }); L259172: t259173; });
return undefined;
}
// function 163150
Value w19395(const Call& c) { (void)c;      
return null;
}
// VOICE3 163372
Value w19416(const Call& c) { Globals& G = *now_; (void)c;     Value room8_102924 = c[0]; 
return (truthy(element(G.OWN9_5127, room8_102924)) ? ({ const Value t259496 = get(element(G.OWN9_5127, room8_102924), NM(1357), SITE(171136)); truthy(t259496) ? t259496 : get(element(G.OWN9_5127, room8_102924), NM(2192), SITE(171137)); }) : room8_102924);
}
// enter 163415
Value w19422(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_102943 = c[0]; 
Value key7_102944 = ({ const Value t259552 = listed({get(q2_102943, NM(419), SITE(171176)), get(q2_102943, NM(49), SITE(171177)), get(q2_102943, NM(110), SITE(171178)), get(q2_102943, NM(1021), SITE(171179)), get(q2_102943, NM(1342), SITE(171180))}); invoke(t259552, NM(17), SITE(171181), nullptr, uint32_t(0)); });
if (equal(key7_102944, get(self, NM(193), SITE(171182)))) {
{
(void)({ const Value t259554 = ({ Obj* t259553 = object(2); copyInto(t259553, get(self, NM(554), SITE(171183))); copyInto(t259553, q2_102943); Value{t259553}; }); set(self, NM(554), t259554, SITE(171184)); t259554; });
return undefined;
}
}
Value same_102945 = ({ const Value t259556 = get(self, NM(193), SITE(171185)); !truthy(t259556) ? t259556 : Value(({ Value t259555 = get(self, NM(419), SITE(171186)); equal(t259555, get(q2_102943, NM(419), SITE(171187))); })); });
(void)({ const Value t259557 = key7_102944; set(self, NM(193), t259557, SITE(171188)); t259557; });
(void)({ const Value t259558 = q2_102943; set(self, NM(554), t259558, SITE(171189)); t259558; });
(void)({ const Value t259559 = get(q2_102943, NM(419), SITE(171190)); set(self, NM(419), t259559, SITE(171191)); t259559; });
Value d_102946 = ({ const Value t259564 = ({ Value t259561; t259561 = ({ const Value t259562 = get(self, NM(2192), SITE(171192)); const Value t259563 = get(t259562, NM(939), SITE(171193)); if (t259563.none()) goto L259560; call(t259563, t259562, nullptr, uint32_t(0)); }); L259560: t259561; }); truthy(t259564) ? t259564 : construct(global(NM(511), SITE(171194)), nullptr, uint32_t(0)); });
(void)({ const Value t259565 = get(self, NM(930), SITE(171195)); ({ const Value t259566[] = {get(q2_102943, NM(110), SITE(171196)), ({ const Value t259567 = get(q2_102943, NM(1021), SITE(171197)); truthy(t259567) ? t259567 : Value(0.0); }), get(q2_102943, NM(3421), SITE(171198))}; invoke(t259565, NM(179), SITE(171199), t259566, uint32_t(3)); }); });
(void)({ Value t259569 = get(self, NM(1584), SITE(171200)); ({ const Value t259568 = ({ 0.0; undefined; }); set(t259569, NM(110), t259568, SITE(171201)); t259568; }); });
(void)({ const Value t259570 = get(get(self, NM(930), SITE(171202)), NM(236), SITE(171203)); set(self, NM(425), t259570, SITE(171204)); t259570; });
(void)({ const Value t259571 = (truthy(same_102945) ? get(self, NM(122), SITE(171205)) : Value(0.0)); set(self, NM(122), t259571, SITE(171206)); t259571; });
(void)({ const Value t259572 = Value(object()); set(self, NM(1326), t259572, SITE(171207)); t259572; });
(void)({ const Value t259573 = null; set(self, NM(91), t259573, SITE(171208)); t259573; });
(void)({ const Value t259574 = null; set(self, NM(504), t259574, SITE(171209)); t259574; });
(void)({ const double t259575 = 1.0; set(get(self, NM(1343), SITE(171210)), NM(108), Value(t259575), SITE(171211)); t259575; });
(void)({ const Value t259576 = Value(object()); set(self, NM(3974), t259576, SITE(171212)); t259576; });
(void)({ const Value t259579 = ({ const Value t259578 = ({ const Value t259577 = null; set(self, NM(2039), t259577, SITE(171213)); t259577; }); set(self, NM(2112), t259578, SITE(171214)); t259578; }); set(self, NM(336), t259579, SITE(171215)); t259579; });
if (!truthy(same_102945)) {
{
(void)({ const double t259582 = ({ const double t259581 = ({ const double t259580 = 0.0; set(self, NM(878), Value(t259580), SITE(171216)); t259580; }); set(self, NM(3975), Value(t259581), SITE(171217)); t259581; }); set(self, NM(3590), Value(t259582), SITE(171218)); t259582; });
(void)({ const Value t259583 = ({ 0.0; undefined; }); set(self, NM(2762), t259583, SITE(171219)); t259583; });
}
}
(void)({ const Value t259584 = f5865(get(self, NM(419), SITE(171220)), q2_102943); set(self, NM(1064), t259584, SITE(171221)); t259584; });
(void)({ const Value t259591 = ({ Value t259589 = get(self, NM(2626), SITE(171222)); Value t259590 = get(self, NM(419), SITE(171223)); f5866(t259589, t259590, ({ Obj* t259585 = object(4); copyInto(t259585, q2_102943); t259585->put(NM(425), get(self, NM(425), SITE(171224))); t259585->put(NM(2225), d_102946); t259585->put(NM(102), ({ Value t259588 = ({ const Value t259586 = d_102946; invoke(t259586, NM(1267), SITE(171225), nullptr, uint32_t(0)); }); add(t259588, Value((num(({ const Value t259587 = d_102946; invoke(t259587, NM(1268), SITE(171226), nullptr, uint32_t(0)); })) / 60.0))); })); Value{t259585}; })); }); set(self, NM(167), t259591, SITE(171227)); t259591; });
if (equal(get(self, NM(419), SITE(171228)), TX(2886))) {
(void)({ const Value t259592 = get(self, NM(1064), SITE(171229)); const Value t259594 = get(t259592, NM(2184), SITE(171230)); const Value t259595 = add(t259594, ({ const Value t259596 = get(get(self, NM(2626), SITE(171231)), NM(3976), SITE(171232)); truthy(t259596) ? t259596 : Value(0.0); })); set(t259592, NM(2184), t259595, SITE(171233)); t259595; });
}
(void)({ const Value t259597 = self; invoke(t259597, NM(31), SITE(171234), nullptr, uint32_t(0)); });
(void)({ const Value t259598 = null; set(self, NM(445), t259598, SITE(171235)); t259598; });
(void)({ const Value t259601 = ((equal(get(self, NM(2367), SITE(171239)), Value(2.0)) || equal(get(self, NM(2367), SITE(171240)), Value(1.0))) ? ({ const Value t259599 = get(get(self, NM(167), SITE(171236)), NM(2263), SITE(171237)); ({ const Value t259600[] = {Value(function(w19423, "", 2, {}, 2))}; invoke(t259599, NM(16), SITE(171238), t259600, uint32_t(1)); }); }) : Value(array())); set(self, NM(3084), t259601, SITE(171241)); t259601; });
if (truthy(({ const Value t259602 = get(get(self, NM(167), SITE(171242)), NM(2113), SITE(171243)); !truthy(t259602) ? t259602 : get(self, NM(2367), SITE(171244)); }))) {
(void)({ const Value t259603 = self; ({ const Value t259604[] = {({ const Value t259605[] = {get(self, NM(419), SITE(171245))}; call(G.VOICE3_5220, undefined, t259605, uint32_t(1)); }), get(get(self, NM(167), SITE(171246)), NM(2113), SITE(171247)), Value(1.2)}; invoke(t259603, NM(3940), SITE(171248), t259604, uint32_t(3)); }); });
}
if (truthy(get(get(self, NM(167), SITE(171249)), NM(1431), SITE(171250)))) {
(void)({ Value t259609 = ({ const Value t259607 = get(self, NM(2626), SITE(171253)); Value t259606 = get(t259607, NM(3893), SITE(171251)); if (!truthy(t259606)) { t259606 = Value(object()); set(t259607, NM(3893), t259606, SITE(171252)); } t259606; }); ({ const double t259608 = 1.0; put(t259609, get(get(self, NM(167), SITE(171254)), NM(1431), SITE(171255)), Value(t259608)); t259608; }); });
}
return undefined;
}
// state 163723
Value w19473(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value d_103064 = ({ const Value t260155 = ({ Value t260152; t260152 = ({ const Value t260153 = get(self, NM(2192), SITE(171821)); const Value t260154 = get(t260153, NM(939), SITE(171822)); if (t260154.none()) goto L260151; call(t260154, t260153, nullptr, uint32_t(0)); }); L260151: t260152; }); truthy(t260155) ? t260155 : construct(global(NM(511), SITE(171823)), nullptr, uint32_t(0)); }); Value q2_103065 = get(self, NM(554), SITE(171824)); Value v_103066 = get(self, NM(167), SITE(171825)); Value w_103067 = get(self, NM(1064), SITE(171826)); Value r_103068 = get(v_103066, NM(1431), SITE(171827)); Value t_103069 = get(self, NM(122), SITE(171828)); Value touch2_103070 = Value(function(w19474, "touch2", 1, {t_103069, self}, 2)); Value s2_103071 = ({ Obj* t260156 = object(8); t260156->put(NM(122), t_103069); t260156->put(NM(2225), d_103064); t260156->put(NM(102), ({ Value t260159 = ({ const Value t260157 = d_103064; invoke(t260157, NM(1267), SITE(171829), nullptr, uint32_t(0)); }); add(t260159, Value((num(({ const Value t260158 = d_103064; invoke(t260158, NM(1268), SITE(171830), nullptr, uint32_t(0)); })) / 60.0))); })); t260156->put(NM(488), ({ const Value t260160[] = {({ const Value t260161 = get(q2_103065, NM(1342), SITE(171831)); truthy(t260161) ? t260161 : Value(1.0); }), get(q2_103065, NM(1901), SITE(171832))}; call(G.wetOf_5182, undefined, t260160, uint32_t(2)); })); t260156->put(NM(1346), ({ const Value t260162[] = {get(q2_103065, NM(1901), SITE(171833))}; call(G.season4_5181, undefined, t260162, uint32_t(1)); })); t260156->put(NM(115), get(v_103066, NM(115), SITE(171834))); t260156->put(NM(2173), get(v_103066, NM(2173), SITE(171835))); copyInto(t260156, w_103067); Value{t260156}; });
if (truthy(({ Value t260163 = G.PLACE5_5129; element(t260163, get(self, NM(419), SITE(171836))); }))) {
(void)({ const Value t260164 = global(NM(50), SITE(171837)); ({ const Value t260165[] = {s2_103071, ({ Value t260167; t260167 = ({ const Value t260169 = ({ Value t260168 = G.PLACE5_5129; element(t260168, get(self, NM(419), SITE(171838))); }); const Value t260170 = get(t260169, NM(520), SITE(171839)); if (t260170.none()) goto L260166; ({ const Value t260171[] = {self, s2_103071, r_103068, touch2_103070, Value(function(w19475, "", 1, {self}, 2))}; call(t260170, t260169, t260171, uint32_t(5)); }); }); L260166: t260167; })}; invoke(t260164, NM(427), SITE(171840), t260165, uint32_t(2)); }); });
} else {
if (equal(get(self, NM(419), SITE(171841)), TX(2884))) {
(void)({ const Value t260172 = global(NM(50), SITE(171842)); ({ const Value t260173[] = {s2_103071, made(SHAPE(2669), {({ const Value t260174[] = {get(q2_103065, NM(110), SITE(171843))}; call(G.fires_1515, undefined, t260174, uint32_t(1)); }), Value(equal(r_103068, TX(3790))), (equal(r_103068, TX(16732)) ? TX(661) : null), Value(equal(r_103068, TX(1983))), (equal(r_103068, TX(16733)) ? get(q2_103065, NM(2175), SITE(171844)) : null), (equal(r_103068, TX(16735)) ? TX(16734) : get(w_103067, NM(82), SITE(171845))), (equal(r_103068, TX(16736)) ? ({ Obj* t260175 = object(2); copyInto(t260175, get(q2_103065, NM(457), SITE(171846))); t260175->put(NM(122), Value(14.0)); Value{t260175}; }) : null), ({ Obj* t260176 = object(4); t260176->put(NM(95), get(q2_103065, NM(110), SITE(171847))); t260176->put(NM(2867), get(q2_103065, NM(1021), SITE(171848))); t260176->put(NM(96), Value((equal(get(q2_103065, NM(110), SITE(171849)), Value(36.0)) ? 1.0 : 36.0))); copyInto(t260176, (truthy(({ const bool t260177 = equal(r_103068, TX(16737)); !t260177 ? Value(t260177) : get(q2_103065, NM(1271), SITE(171851)); })) ? made(SHAPE(2670), {get(q2_103065, NM(1271), SITE(171850))}) : Value(0.0))); Value{t260176}; }), Value(equal(r_103068, TX(16738))), Value(equal(r_103068, TX(16738))), Value(equal(r_103068, TX(16739))), Value((less(({ const Value t260178[] = {TX(3797)}; call(touch2_103070, undefined, t260178, uint32_t(1)); }), Value(5.0), 0) ? 1.0 : 0.0)), Value(less(({ const Value t260179[] = {TX(3797)}; call(touch2_103070, undefined, t260179, uint32_t(1)); }), Value(5.0), 0)), Value(less(({ const Value t260180[] = {TX(3797)}; call(touch2_103070, undefined, t260180, uint32_t(1)); }), Value(3.4), 0)), Value((less(({ const Value t260181[] = {TX(3793)}; call(touch2_103070, undefined, t260181, uint32_t(1)); }), Value(6.0), 0) ? 1.0 : 0.72)), Value(!truthy(double(i32(num(({ const Value t260185 = ({ Value t260183; t260183 = ({ const Value t260184 = get(get(self, NM(1326), SITE(171852)), NM(2332), SITE(171853)); if (t260184.none()) goto L260182; get(t260184, NM(115), SITE(171854)); }); L260182: t260183; }); truthy(t260185) ? t260185 : Value(0.0); }))) & i32(1.0)))), (truthy(double(i32(num(({ const Value t260190 = ({ Value t260188; t260188 = ({ const Value t260189 = get(get(self, NM(1326), SITE(171855)), NM(3985), SITE(171856)); if (t260189.none()) goto L260187; get(t260189, NM(115), SITE(171857)); }); L260187: t260188; }); truthy(t260190) ? t260190 : Value(0.0); }))) & i32(1.0))) ? Value((less(({ const Value t260186[] = {TX(16740)}; call(touch2_103070, undefined, t260186, uint32_t(1)); }), Value(0.7), 0) ? ((std::sin((num(t_103069) * 70.0)) > 0.0) ? 1.0 : 0.0) : 1.0)) : ({ 0.0; undefined; })), Value((truthy(double(i32(num(({ const Value t260194 = ({ Value t260192; t260192 = ({ const Value t260193 = get(get(self, NM(1326), SITE(171858)), NM(3986), SITE(171859)); if (t260193.none()) goto L260191; get(t260193, NM(115), SITE(171860)); }); L260191: t260192; }); truthy(t260194) ? t260194 : Value(0.0); }))) & i32(1.0))) ? 0.04 : 1.0)), Value(Jmax(0.0, (1.0 - (num(({ const Value t260195[] = {TX(16729)}; call(touch2_103070, undefined, t260195, uint32_t(1)); })) / 4.0)))), Value(!truthy(double(i32(num(({ const Value t260199 = ({ Value t260197; t260197 = ({ const Value t260198 = get(get(self, NM(1326), SITE(171861)), NM(1548), SITE(171862)); if (t260198.none()) goto L260196; get(t260198, NM(115), SITE(171863)); }); L260196: t260197; }); truthy(t260199) ? t260199 : Value(0.0); }))) & i32(1.0)))), (less(({ const Value t260200[] = {TX(3780)}; call(touch2_103070, undefined, t260200, uint32_t(1)); }), Value(5.0), 0) ? Value(true) : ({ 0.0; undefined; })), get(self, NM(2762), SITE(171864)), (({ Value t260206 = ({ Value t260203; t260203 = ({ const Value t260204 = get(get(self, NM(2626), SITE(171872)), NM(479), SITE(171873)); if (t260204.none()) goto L260202; get(t260204, NM(1342), SITE(171874)); }); L260202: t260203; }); equal(t260206, ({ const Value t260205 = get(q2_103065, NM(1342), SITE(171875)); truthy(t260205) ? t260205 : Value(0.0); })); }) ? get(({ const Value t260201[] = {get(get(get(self, NM(2626), SITE(171865)), NM(479), SITE(171866)), NM(110), SITE(171867)), get(get(get(self, NM(2626), SITE(171868)), NM(479), SITE(171869)), NM(1021), SITE(171870))}; call(G.paintOf2_1263, undefined, t260201, uint32_t(2)); }), NM(128), SITE(171871)) : null)})}; invoke(t260172, NM(427), SITE(171876), t260173, uint32_t(2)); }); });
} else {
(void)({ const Value t260207 = global(NM(50), SITE(171877)); ({ const Value t260208[] = {s2_103071, made(SHAPE(2671), {(equal(r_103068, TX(16741)) ? get(q2_103065, NM(1271), SITE(171878)) : null), Value((equal(r_103068, TX(16742)) ? 1.0 : 0.0)), (equal(r_103068, TX(16743)) ? Value(1.0) : get(w_103067, NM(2184), SITE(171879))), Value(equal(r_103068, TX(3783))), Value(equal(r_103068, TX(816))), Value(equal(r_103068, TX(6582))), Value(equal(r_103068, TX(16744))), Value(equal(r_103068, TX(16745))), Value(equal(r_103068, TX(16744))), Value(equal(r_103068, TX(16745))), Value(!truthy(double(i32(num(({ const Value t260212 = ({ Value t260210; t260210 = ({ const Value t260211 = get(get(self, NM(1326), SITE(171880)), NM(2332), SITE(171881)); if (t260211.none()) goto L260209; get(t260211, NM(115), SITE(171882)); }); L260209: t260210; }); truthy(t260212) ? t260212 : Value(0.0); }))) & i32(1.0)))), Value(less(({ const Value t260213[] = {TX(910)}; call(touch2_103070, undefined, t260213, uint32_t(1)); }), Value(4.0), 0)), Value((truthy(({ Value t260215; t260215 = ({ const Value t260216 = get(self, NM(3084), SITE(171883)); if (t260216.none()) goto L260214; ({ const Value t260217[] = {Value(function(w19476, "", 1, {}, 2))}; invoke(t260216, NM(55), SITE(171884), t260217, uint32_t(1)); }); }); L260214: t260215; })) ? 0.06 : 0.0))})}; invoke(t260207, NM(427), SITE(171885), t260208, uint32_t(2)); }); });
}
}
return s2_103071;
}
// touch2 163724
Value w19474(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value t_103069 = c.fn->held_()[0];  Value id_103072 = c[0]; 
Value u_103073 = element(get(self, NM(1326), SITE(171886)), id_103072);
return Value((truthy(u_103073) ? (num(t_103069) - num(get(u_103073, NM(53), SITE(171887)))) : 99.0));
}
// lamps 165410
Value w19754(const Call& c) { Globals& G = *now_; (void)c;     Value c2_103966 = c[0]; 
Value l_103967 = ({ const Value t262436 = G.lot3_5325; ({ const Value t262437[] = {c2_103966}; invoke(t262436, NM(801), SITE(173608), t262437, uint32_t(1)); }); }); Value P14_103968 = ({ const Value t262438 = G.lot3_5325; ({ const Value t262439[] = {l_103967}; invoke(t262438, NM(881), SITE(173609), t262439, uint32_t(1)); }); }); Value X_103969 = ({ const Value t262440 = G.lot3_5325; ({ const Value t262441[] = {l_103967}; invoke(t262440, NM(379), SITE(173610), t262441, uint32_t(1)); }); }); Value G16_103970 = ({ const Value t262442 = G.lot3_5325; ({ const Value t262443[] = {c2_103966}; invoke(t262442, NM(204), SITE(173611), t262443, uint32_t(1)); }); });
return ({ Arr* t262444 = array(2); spread(t262444, ({ const Value t262445 = P14_103968; ({ const Value t262446[] = {Value(function(w19755, "", 2, {c2_103966}, 2))}; invoke(t262445, NM(472), SITE(173612), t262446, uint32_t(1)); }); })); t262444->push(listed({X_103969, Value(2.7), Value(2.6), Value(1.7), listed({Value(255.0), Value(150.0), Value(100.0)}), Value((0.45 * num(G16_103970)))})); Value{t262444}; });
}
// function 165611
Value w19775(const Call& c) { Globals& G = *now_; (void)c;   const Value w_104064 = c.fn->held_()[0]; const double rear2_104067 = num(c.fn->held_()[1]); const Value r_104068 = c.fn->held_()[2]; const double a2_104066 = num(c.fn->held_()[3]); const Value c2_104063 = c.fn->held_()[4];  Value p2_104070 = c[0]; 
if (truthy(get(w_104064, NM(1125), SITE(173817)))) {
(void)({ const Value t262778 = p2_104070; ({ const Value t262779[] = {get(w_104064, NM(83), SITE(173818)), Value(0.0), Value(function(w19776, "", 1, {w_104064}, 2))}; invoke(t262778, NM(431), SITE(173819), t262779, uint32_t(3)); }); });
}
(void)({ const Value t262780 = p2_104070; ({ const Value t262781[] = {Value((rear2_104067 + 1.3)), Value(2.1), Value(0.6), Value(0.09)}; invoke(t262780, NM(315), SITE(173820), t262781, uint32_t(4)); }); });
(void)({ const Value t262782[] = {p2_104070, Value(rear2_104067), Value(0.0), Value(function(w19777, "", 2, {r_104068, Value(a2_104066), c2_104063, w_104064}, 2))}; call(G.px2_5295, undefined, t262782, uint32_t(4)); });
return undefined;
}
// function 165678
Value w19787(const Call& c) { (void)c;     Value t_104096 = c[0]; Value n3_104097 = c[1]; 
return listed({listed({Value((num(t_104096) - 0.45)), TX(693), Value((-3.0)), Value((0.3 + (num(n3_104097) * 0.1))), Value(0.0)}), listed({t_104096, TX(1212), Value((-3.0)), Value((0.15 + (num(n3_104097) * 0.16))), Value(0.6)})});
}
// leave 165862
Value w19812(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t263059 = null; set(self, NM(1313), t263059, SITE(174059)); t263059; });
(void)({ const Value t263060 = self; invoke(t263060, NM(2103), SITE(174060), nullptr, uint32_t(0)); });
(void)({ Value t263062; t263062 = ({ const Value t263063 = self; const Value t263064 = get(t263063, NM(103), SITE(174061)); if (t263064.none()) goto L263061; call(t263064, t263063, nullptr, uint32_t(0)); }); L263061: t263062; });
(void)({ const Value t263065 = null; set(self, NM(103), t263065, SITE(174062)); t263065; });
(void)({ const Value t263066 = null; set(self, NM(101), t263066, SITE(174063)); t263066; });
(void)({ const Value t263067 = Value(object()); set(self, NM(4002), t263067, SITE(174064)); t263067; });
return undefined;
}
// function 166718
Value w19916(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
(void)({ const Value t264321 = null; set(self, NM(88), t264321, SITE(175128)); t264321; });
(void)({ const bool t264322 = true; set(self, NM(1273), Value(t264322), SITE(175129)); t264322; });
return undefined;
}
// sheets 166792
Value w19926(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value high4_104680 = c[0]; Value low9_104681 = c[1]; 
double d_104682 = Jmin(2.0, num(({ const Value t264403 = get(self, NM(2592), SITE(175216)); truthy(t264403) ? t264403 : Value(1.0); }))); Value w_104683 = get(self, NM(4), SITE(175217)); double h4_104684 = Jround((num(w_104683) * num(high4_104680)));
(void)({ Value t264405 = get(self, NM(128), SITE(175218)); ({ const double t264404 = Jround((num(w_104683) * d_104682)); set(t264405, NM(27), Value(t264404), SITE(175219)); t264404; }); });
(void)({ const double t264406 = Jround((h4_104684 * d_104682)); set(get(self, NM(128), SITE(175220)), NM(40), Value(t264406), SITE(175221)); t264406; });
(void)({ const double t264407 = (num(w_104683) * d_104682); set(self, NM(135), Value(t264407), SITE(175222)); t264407; });
(void)({ const double t264409 = ({ Value t264408 = get(get(self, NM(128), SITE(175223)), NM(40), SITE(175224)); (num(t264408) - (num(low9_104681) * num(get(self, NM(135), SITE(175225))))); }); set(self, NM(224), Value(t264409), SITE(175226)); t264409; });
(void)({ const Value t264410 = f19927(w_104683, d_104682, h4_104684); set(self, NM(88), t264410, SITE(175227)); t264410; });
(void)({ const Value t264411 = f19927(w_104683, d_104682, h4_104684); set(self, NM(271), t264411, SITE(175228)); t264411; });
return listed({get(self, NM(88), SITE(175229)), get(self, NM(271), SITE(175230)), Value(d_104682)});
}
// live 167879
Value w20069(const Call& c) { Globals& G = *now_; (void)c;     Value p_105309 = c[0]; Value t_105310 = c[1]; 
double f3_105311 = ({ double t265975 = (0.05 * num(({ const Value t265974[] = {Value((num(t_105310) * 2.3))}; call(G.sin9_5418, undefined, t265974, uint32_t(1)); }))); (t265975 * (less(t_105310, Value(6.0), 0) ? 1.0 : 0.0)); });
(void)({ const Value t265976 = p_105309; ({ const Value t265977[] = {Value(2.13), Value(0.96), Value(function(w20070, "", 1, {Value(f3_105311)}, 2)), Value((-0.02))}; invoke(t265976, NM(431), SITE(176131), t265977, uint32_t(4)); }); });
(void)({ const Value t265978[] = {p_105309, t_105310, TX(2880), listed({listed({Value(0.0), Value(5.4)}), listed({Value(1.5), Value(3.72)}), listed({Value(9.0), Value(3.72)})}), ({ Obj* t265979 = object(3); t265979->put(NM(114), Value((-1.0))); t265979->put(NM(113), (less(t_105310, Value(4.0), 0) ? TX(61) : TX(470))); copyInto(t265979, (less(t_105310, Value(4.0), 1) ? made(SHAPE(883), {made(SHAPE(2582), {listed({({ const Value t265980[] = {Value(0.1), Value(0.5), ({ const Value t265981[] = {t_105310, Value(4.0), Value(4.5)}; call(G.st3_5370, undefined, t265981, uint32_t(3)); })}; call(G.mix38_5415, undefined, t265980, uint32_t(3)); }), ({ const Value t265982[] = {Value((-0.4)), Value((-0.22)), ({ const Value t265983[] = {t_105310, Value(4.0), Value(4.5)}; call(G.st3_5370, undefined, t265983, uint32_t(3)); })}; call(G.mix38_5415, undefined, t265982, uint32_t(3)); })}), Value(0.12)})}) : Value(0.0))); Value{t265979}; })}; call(G.walk3_5424, undefined, t265978, uint32_t(5)); });
return undefined;
}
// car3 168255
Value f20136(Value q2_105467, Value p_105468, double a2_105470) { Globals& G = *now_; 
return ({ const Value t266385 = get(q2_105467, NM(1734), SITE(176309)); truthy(t266385) ? t266385 : ({ const Value t266384[] = {p_105468, get(q2_105467, NM(846), SITE(176310)), Value(a2_105470)}; call(G.auto_5427, undefined, t266384, uint32_t(3)); }); });
}
// live 168507
Value w20178(const Call& c) { Globals& G = *now_; (void)c;     Value p_105584 = c[0]; Value t_105585 = c[1]; 
(void)({ const Value t266744 = p_105584; ({ const Value t266745[] = {Value(3.35), Value(0.0), Value(function(w20179, "", 1, {}, 2))}; invoke(t266744, NM(431), SITE(176423), t266745, uint32_t(3)); }); });
(void)({ const Value t266746[] = {p_105584, Value(2.25), TX(17460), ({ Obj* t266747 = object(2); t266747->put(NM(122), t_105585); copyInto(t266747, (less(t_105585, Value(3.4), 0) ? made(SHAPE(551), {TX(762)}) : (less(t_105585, Value(5.8), 0) ? made(SHAPE(2724), {TX(470), made(SHAPE(1367), {listed({Value(0.5), Value(((-0.28) + (0.02 * num(({ const Value t266748[] = {Value((num(t_105585) * 3.0))}; call(G.sin9_5418, undefined, t266748, uint32_t(1)); })))))}), listed({Value((-0.02)), Value((-0.4))}), Value(0.16)})}) : made(SHAPE(551), {TX(792)})))); Value{t266747}; })}; call(G.man2_5423, undefined, t266746, uint32_t(4)); });
(void)({ const Value t266749[] = {p_105584, Value(7.0), Value((-0.02)), Value(function(w20181, "", 2, {t_105585}, 2))}; call(G.px2_5295, undefined, t266749, uint32_t(4)); });
return undefined;
}
// function 168697
Value w20211(const Call& c) { Globals& G = *now_; (void)c;     Value p3_105664 = c[0]; 
(void)({ const Value t267008 = p3_105664; ({ const Value t267009[] = {Value(0.0), Value((-0.02)), Value(0.024), Value(0.0), TX(3852), Value(0.01)}; invoke(t267008, NM(112), SITE(176519), t267009, uint32_t(6)); }); });
(void)({ const Value t267010 = p3_105664; ({ const Value t267011[] = {Value((-0.012)), Value((-0.13)), Value(0.024), Value(0.09), TX(1661), G.INK20_5413, Value(0.0), Value(0.005)}; invoke(t267010, NM(126), SITE(176520), t267011, uint32_t(8)); }); });
(void)({ const Value t267012 = p3_105664; ({ const Value t267013[] = {Value((-0.035)), Value((-0.17)), Value(0.07), Value(0.055), TX(4480), G.INK20_5413, Value(0.015), Value(0.005)}; invoke(t267012, NM(126), SITE(176521), t267013, uint32_t(8)); }); });
(void)({ const Value t267014 = p3_105664; ({ const Value t267015[] = {Value(0.02), Value((-0.12)), Value(0.034), Value(0.07), TX(4073), G.INK20_5413, Value(0.008), Value(0.005)}; invoke(t267014, NM(126), SITE(176522), t267015, uint32_t(8)); }); });
return undefined;
}
// function 169210
Value w20262(const Call& c) { (void)c;   const Value a2_105856 = c.fn->held_()[0]; const Value h4_105859 = c.fn->held_()[1]; const Value b_105857 = c.fn->held_()[2]; const Value y_105858 = c.fn->held_()[3];  Value p2_105861 = c[0]; 
(void)({ const Value t267388 = TX(17561); set(get(p2_105861, NM(7), SITE(176769)), NM(158), t267388, SITE(176770)); t267388; });
(void)({ Value t267392 = get(p2_105861, NM(7), SITE(176772)); ({ const Value t267391 = ({ const Value t267389 = p2_105861; ({ const Value t267390[] = {Value(0.008)}; invoke(t267389, NM(4), SITE(176771), t267390, uint32_t(1)); }); }); set(t267392, NM(162), t267391, SITE(176773)); t267391; }); });
(void)({ const Value t267393 = get(p2_105861, NM(7), SITE(176774)); invoke(t267393, NM(159), SITE(176775), nullptr, uint32_t(0)); });
{ double x_105862 = (num(a2_105856) - num(h4_105859));
for (; less(Value(x_105862), b_105857, 0); (void)(x_105862 = (x_105862 + 0.11))) {
{
(void)({ const Value t267395 = get(p2_105861, NM(7), SITE(176776)); ({ const Value t267396[] = {Value(x_105862), y_105858}; invoke(t267395, NM(166), SITE(176777), t267396, uint32_t(2)); }); });
(void)({ const Value t267397 = get(p2_105861, NM(7), SITE(176778)); ({ const Value t267398[] = {add(Value(x_105862), h4_105859), add(y_105858, h4_105859)}; invoke(t267397, NM(165), SITE(176779), t267398, uint32_t(2)); }); });
(void)({ const Value t267399 = get(p2_105861, NM(7), SITE(176780)); ({ const Value t267400[] = {add(Value(x_105862), h4_105859), y_105858}; invoke(t267399, NM(166), SITE(176781), t267400, uint32_t(2)); }); });
(void)({ const Value t267401 = get(p2_105861, NM(7), SITE(176782)); ({ const Value t267402[] = {Value(x_105862), add(y_105858, h4_105859)}; invoke(t267401, NM(165), SITE(176783), t267402, uint32_t(2)); }); });
}
} }
(void)({ const Value t267403 = get(p2_105861, NM(7), SITE(176784)); invoke(t267403, NM(163), SITE(176785), nullptr, uint32_t(0)); });
return undefined;
}
// back 169479
Value w20311(const Call& c) { Globals& G = *now_; (void)c;   const Value o_106036 = c.fn->held_()[0];  Value p_106037 = c[0]; Value w_106038 = c[1]; Value h4_106039 = c[2]; 
(void)({ const Value t267801[] = {p_106037, w_106038, h4_106039, ({ Obj* t267802 = object(4); t267802->put(NM(186), Value(1.0)); t267802->put(NM(2300), Value(0.8)); t267802->put(NM(2301), Value(0.2)); copyInto(t267802, o_106036); Value{t267802}; })}; call(G.strip3_5505, undefined, t267801, uint32_t(4)); });
(void)({ const Value t267803[] = {p_106037, Value((-0.1)), Value(3.1), Value(0.42), made(SHAPE(1037), {get(o_106036, NM(385), SITE(176990))})}; call(G.rail2_5481, undefined, t267803, uint32_t(5)); });
(void)({ const Value t267804[] = {p_106037, Value(4.15), Value(0.42)}; call(G.eye3_5482, undefined, t267804, uint32_t(3)); });
(void)({ const Value t267805[] = {p_106037, Value(4.05), Value(0.02), Value(0.4)}; call(G.flagline_5483, undefined, t267805, uint32_t(4)); });
(void)({ const Value t267806[] = {p_106037, w_106038, Value(0.06), TX(17625), TX(17626), Value(70.0)}; call(G.grass2_5476, undefined, t267806, uint32_t(6)); });
return undefined;
}
// function 169587
Value w20330(const Call& c) { Globals& G = *now_; (void)c;     Value p2_106083 = c[0]; 
(void)({ const Value t267942 = p2_106083; ({ const Value t267943[] = {Value(0.0), Value(0.0), Value(0.05), Value(0.0145), TX(17598), G.INK21_5468, Value(0.003), Value(0.001)}; invoke(t267942, NM(126), SITE(177055), t267943, uint32_t(8)); }); });
(void)({ const Value t267944 = p2_106083; ({ const Value t267945[] = {Value(0.008), Value(0.0), Value(0.018), Value(0.0145), TX(4480), Value(0.0)}; invoke(t267944, NM(126), SITE(177056), t267945, uint32_t(6)); }); });
return undefined;
}
// back 170128
Value w20427(const Call& c) { Globals& G = *now_; (void)c;     Value p_106299 = c[0]; Value w_106300 = c[1]; Value h4_106301 = c[2]; 
(void)({ const Value t268702[] = {p_106299, w_106300, h4_106301, made(SHAPE(2802), {Value(1.0), Value(1.1), Value(0.36)})}; call(G.strip3_5505, undefined, t268702, uint32_t(4)); });
(void)({ const Value t268703[] = {p_106299, Value(6.6), Value(0.02), Value(0.4)}; call(G.flagline_5483, undefined, t268703, uint32_t(4)); });
(void)({ const Value t268704[] = {p_106299, Value(7.3), Value(0.1)}; call(G.eye3_5482, undefined, t268704, uint32_t(3)); });
{ double i_106302 = 0.0;
for (; (i_106302 < 15.0); (i_106302 = (i_106302 + 1.0))) {
{
double a2_106303 = (0.3 + (i_106302 * 0.56)); Value k_106304 = ({ Value t268706 = listed({TX(3315), TX(4429), TX(4424), TX(4423), TX(721), TX(4339)}); element(t268706, Jmod((i_106302 * 5.0), 6.0)); });
if (truthy(element(G.LOOKS4_5175, k_106304))) {
(void)({ const Value t268707[] = {p_106299, Value(a2_106303), k_106304, made(SHAPE(2810), {Value(0.0), Value(((a2_106303 < 4.0) ? 1.0 : (-1.0))), ({ Value t268708 = listed({TX(61), TX(941), TX(60)}); element(t268708, Jmod(i_106302, 3.0)); }), Value(i_106302), Value(0.8)}), Value(0.34)}; call(G.man2_5423, undefined, t268707, uint32_t(5)); });
}
}
} }
(void)({ const Value t268709 = p_106299; ({ const Value t268710[] = {Value((-0.1)), Value(0.3), add(w_106300, Value(0.2)), Value(0.08), TX(17799), Value(0.0)}; invoke(t268709, NM(126), SITE(177363), t268710, uint32_t(6)); }); });
return undefined;
}
// function 170523
Value w20487(const Call& c) { Globals& G = *now_; (void)c;     Value p2_106485 = c[0]; 
(void)({ const Value t269183[] = {p2_106485, Value(0.35), Value(0.0)}; call(G.eye3_5482, undefined, t269183, uint32_t(3)); });
return undefined;
}
// live 170667
Value w20519(const Call& c) { Globals& G = *now_; (void)c;     Value p_106588 = c[0]; Value t_106589 = c[1]; Value q3_106590 = c[2]; 
if (less(({ Value t269453; t269453 = ({ const Value t269454 = get(q3_106590, NM(217), SITE(177710)); if (t269454.none()) goto L269452; get(t269454, NM(115), SITE(177711)); }); L269452: t269453; }), Value(20.0), 1)) {
{
(void)({ const Value t269455 = p_106588; ({ const Value t269456[] = {Value(0.8), Value(((num(get(q3_106590, NM(200), SITE(177712))) * 0.02) + 0.025)), Value(function(w20520, "", 1, {t_106589}, 2))}; invoke(t269455, NM(431), SITE(177713), t269456, uint32_t(3)); }); });
return undefined;
}
}
Value u_106591 = ({ const Value t269457[] = {q3_106590, t_106589, Value(0.6), Value(2.4)}; call(G.since_5516, undefined, t269457, uint32_t(4)); });
(void)({ double t269460 = (0.98 - (0.16 * num(u_106591))); double t269461 = ((num(get(q3_106590, NM(200), SITE(177714))) * 0.5) - 0.1); double t269462 = ((-0.12) + (0.02 * num(({ const Value t269458[] = {Value((num(t_106589) * 1.4))}; call(G.sin11_5471, undefined, t269458, uint32_t(1)); })))); f5993(p_106588, TX(205), Value(t269460), Value(t269461), Value(t269462), 1.0, ({ Obj* t269459 = object(2); copyInto(t269459, get(G.CUFF_5520, NM(2004), SITE(177715))); t269459->put(NM(114), Value((-1.0))); Value{t269459}; })); });
return undefined;
}
// function 170669
Value w20520(const Call& c) { Globals& G = *now_; (void)c;   const Value t_106589 = c.fn->held_()[0];  Value p2_106592 = c[0]; 
(void)({ const Value t269463 = p2_106592; ({ const Value t269464[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.02), Value((-0.02))})}), TX(1661), Value(0.012)}; invoke(t269463, NM(255), SITE(177716), t269464, uint32_t(3)); }); });
(void)({ const Value t269465 = p2_106592; ({ const Value t269466[] = {listed({listed({Value(0.01), Value((-0.01))}), listed({Value((0.03 + (0.008 * num(({ const Value t269467[] = {Value((num(t_106589) * 2.0))}; call(G.sin11_5471, undefined, t269467, uint32_t(1)); }))))), Value((-0.09))})}), TX(17303), Value(0.006)}; invoke(t269465, NM(183), SITE(177717), t269466, uint32_t(3)); }); });
return undefined;
}
// over 170910
Value w20575(const Call& c) { (void)c;     Value p_106756 = c[0]; Value t_106757 = c[1]; Value q3_106758 = c[2]; 
return ({ const Value t269858 = p_106756; ({ const Value t269859[] = {Value(0.94), add(get(q3_106758, NM(200), SITE(177905)), Value(0.02)), Value(0.6), listed({Value(255.0), Value(236.0), Value(190.0)}), Value(0.55)}; invoke(t269858, NM(314), SITE(177906), t269859, uint32_t(5)); }); });
}
// is 171363
Value w20667(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value name_107026 = c[0]; Value id_107027 = c[1]; 
return Value((equal(get(self, NM(64), SITE(178261)), name_107026) && equal(({ Value t270521; t270521 = ({ const Value t270522 = get(self, NM(217), SITE(178262)); if (t270522.none()) goto L270520; get(t270522, NM(49), SITE(178263)); }); L270520: t270521; }), id_107027)));
}
// next 171591
Value w20695(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (!truthy(get(self, NM(101), SITE(178633)))) {
return undefined;
}
Value q2_107121 = ({ const Value t270879 = get(self, NM(246), SITE(178634)); invoke(t270879, NM(242), SITE(178635), nullptr, uint32_t(0)); });
while (truthy(({ const Value t270880 = q2_107121; !truthy(t270880) ? t270880 : Value(equal(element(q2_107121, 0.0), TX(1392))); }))) {
{
(void)({ const Value t270881 = self; ({ const Value t270882[] = {q2_107121}; invoke(t270881, NM(1989), SITE(178636), t270882, uint32_t(1)); }); });
(void)(q2_107121 = ({ const Value t270883 = get(self, NM(246), SITE(178637)); invoke(t270883, NM(242), SITE(178638), nullptr, uint32_t(0)); }));
}
}
if (!truthy(q2_107121)) {
return (truthy(get(self, NM(2340), SITE(178640))) ? ({ const Value t270884 = self; invoke(t270884, NM(833), SITE(178639), nullptr, uint32_t(0)); }) : Value(0.0));
}
(void)({ const Value t270885 = self; ({ const Value t270886[] = {q2_107121}; invoke(t270885, NM(48), SITE(178641), t270886, uint32_t(1)); }); });
if (((!truthy(lengthOf(get(self, NM(246), SITE(178642)), SITE(178643))) && !truthy(get(self, NM(2340), SITE(178644)))) && !truthy(get(self, NM(517), SITE(178645))))) {
(void)({ const Value t270887 = self; ({ const Value t270888[] = {TX(13450)}; invoke(t270887, NM(2278), SITE(178646), t270888, uint32_t(1)); }); });
}
(void)({ const Value t270889 = self; invoke(t270889, NM(442), SITE(178647), nullptr, uint32_t(0)); });
return undefined;
}
// constructor 171741
Value w20722(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value el2_107157 = c[0]; Value app_107158 = c[1]; 
(void)({ const Value t271022 = el2_107157; set(self, NM(324), t271022, SITE(178804)); t271022; });
(void)({ const Value t271023 = app_107158; set(self, NM(3527), t271023, SITE(178805)); t271023; });
(void)({ Value t271025 = ({ const Value t271024 = get(app_107158, NM(270), SITE(178806)); truthy(t271024) ? t271024 : get(app_107158, NM(1391), SITE(178807)); }); f4970(t271025, get(app_107158, NM(3996), SITE(178808))); });
(void)({ const Value t271026[] = {G.own6_4345}; call(G.useNames_4623, undefined, t271026, uint32_t(1)); });
(void)({ const Value t271033 = ({ const Value t271031 = ({ const Value t271029 = ({ const Value t271027[] = {({ const Value t271028[] = {TX(18113), TX(13392)}; construct(global(NM(3258), SITE(178810)), t271028, uint32_t(2)); })}; call(global(NM(1208), SITE(178809)), undefined, t271027, uint32_t(1)); }); ({ const Value t271030[] = {Value(function(w20723, "", 1, {}, 2))}; invoke(t271029, NM(1219), SITE(178811), t271030, uint32_t(1)); }); }); ({ const Value t271032[] = {Value(function(w20724, "", 1, {}, 2))}; invoke(t271031, NM(1219), SITE(178812), t271032, uint32_t(1)); }); }); ({ const Value t271034[] = {Value(function(w20725, "", 0, {}, 2))}; invoke(t271033, NM(2597), SITE(178813), t271034, uint32_t(1)); }); });
(void)({ const Value t271035 = listed({TX(2892)}); set(self, NM(53), t271035, SITE(178814)); t271035; });
(void)({ const Value t271036 = Value(object()); set(self, NM(1829), t271036, SITE(178815)); t271036; });
if (!truthy(({ const Value t271037 = global(NM(5), SITE(178816)); ({ const Value t271038[] = {TX(18114)}; invoke(t271037, NM(4027), SITE(178817), t271038, uint32_t(1)); }); }))) {
{
Value s2_107161 = ({ const Value t271039 = global(NM(5), SITE(178818)); ({ const Value t271040[] = {TX(18115)}; invoke(t271039, NM(39), SITE(178819), t271040, uint32_t(1)); }); });
(void)({ const Value t271041 = TX(18114); set(s2_107161, NM(49), t271041, SITE(178820)); t271041; });
(void)({ const Value t271049 = ({ Value t271048 = ({ Value t271047 = ({ Value t271046 = ({ Value t271045 = ({ Value t271044 = ({ Value t271043 = ({ Value t271042 = G.CSS8_5546; add(t271042, G.CSS_5224); }); add(t271043, G.CSS2_5275); }); add(t271044, G.CSS3_5349); }); add(t271045, G.CSS4_5381); }); add(t271046, G.CSS5_5406); }); add(t271047, G.CSS6_5420); }); add(t271048, G.CSS7_5534); }); set(s2_107161, NM(2317), t271049, SITE(178821)); t271049; });
(void)({ const Value t271050 = get(global(NM(5), SITE(178822)), NM(541), SITE(178823)); ({ const Value t271051[] = {s2_107161}; invoke(t271050, NM(2346), SITE(178824), t271051, uint32_t(1)); }); });
}
}
(void)({ const Value t271053 = ({ const Value t271052[] = {app_107158}; construct(G.ShopView_5226, t271052, uint32_t(1)); }); set(self, NM(360), t271053, SITE(178825)); t271053; });
(void)({ const Value t271055 = ({ const Value t271054[] = {app_107158, el2_107157, get(get(self, NM(360), SITE(178826)), NM(902), SITE(178827))}; construct(G.FilmView_5278, t271054, uint32_t(3)); }); set(self, NM(509), t271055, SITE(178828)); t271055; });
(void)({ const Value t271058 = ({ const Value t271056[] = {({ Obj* t271057 = object(3); copyInto(t271057, app_107158); t271057->put(NM(230), G.h3_5544); t271057->put(NM(902), get(get(self, NM(360), SITE(178829)), NM(902), SITE(178830))); Value{t271057}; }), Value(function(w20726, "", 1, {self}, 2))}; construct(G.FirstEvening_5363, t271056, uint32_t(2)); }); set(self, NM(4028), t271058, SITE(178831)); t271058; });
(void)({ const Value t271061 = ({ const Value t271059[] = {({ Obj* t271060 = object(2); copyInto(t271060, app_107158); t271060->put(NM(902), get(get(self, NM(360), SITE(178832)), NM(902), SITE(178833))); Value{t271060}; })}; construct(G.LastWeek_5410, t271059, uint32_t(1)); }); set(self, NM(75), t271061, SITE(178834)); t271061; });
(void)({ const Value t271064 = ({ const Value t271062[] = {({ Obj* t271063 = object(2); copyInto(t271063, app_107158); t271063->put(NM(902), get(get(self, NM(360), SITE(178835)), NM(902), SITE(178836))); Value{t271063}; })}; construct(G.WeekCard_5452, t271062, uint32_t(1)); }); set(self, NM(939), t271064, SITE(178837)); t271064; });
(void)({ const Value t271067 = ({ const Value t271065[] = {({ Obj* t271066 = object(3); copyInto(t271066, app_107158); t271066->put(NM(902), get(get(self, NM(360), SITE(178838)), NM(902), SITE(178839))); t271066->put(NM(2278), Value(function(w20727, "count", 1, {el2_107157}, 2))); Value{t271066}; })}; construct(G.Tin_5388, t271065, uint32_t(1)); }); set(self, NM(1742), t271067, SITE(178840)); t271067; });
(void)({ const Value t271070 = ({ const Value t271068[] = {el2_107157, ({ Obj* t271069 = object(9); copyInto(t271069, app_107158); t271069->put(NM(230), G.h3_5544); t271069->put(NM(902), get(get(self, NM(360), SITE(178841)), NM(902), SITE(178842))); t271069->put(NM(1992), Value(function(w20728, "ctx", 0, {self}, 2))); t271069->put(NM(846), Value(function(w20729, "me", 0, {self}, 2))); t271069->put(NM(1989), Value(function(w20730, "scene", 1, {self}, 2))); t271069->put(NM(1328), Value(function(w20731, "after", 2, {self}, 2))); t271069->put(NM(860), Value(function(w20732, "done", 2, {self}, 2))); t271069->put(NM(2274), Value(function(w20733, "closed", 0, {self}, 2))); Value{t271069}; })}; construct(G.StoryView_5536, t271068, uint32_t(2)); }); set(self, NM(2340), t271070, SITE(178843)); t271070; });
(void)({ const Value t271071 = get(el2_107157, NM(18), SITE(178844)); ({ const Value t271072[] = {TX(4531)}; invoke(t271071, NM(232), SITE(178845), t271072, uint32_t(1)); }); });
(void)({ const Value t271073 = el2_107157; ({ const Value t271074[] = {TX(4408), Value(function(w20734, "", 1, {self}, 2))}; invoke(t271073, NM(2354), SITE(178846), t271074, uint32_t(2)); }); });
(void)({ const Value t271075[] = {TX(18116), Value(function(w20735, "", 0, {el2_107157, self}, 2))}; call(global(NM(2354), SITE(178847)), undefined, t271075, uint32_t(2)); });
for (Walk t271076(listed({TX(4810), TX(4812), TX(4813), TX(18117)})); t271076.next();) { Value n3_107173 = t271076.now();
(void)({ const Value t271077 = el2_107157; ({ const Value t271078[] = {n3_107173, Value(function(w20736, "", 1, {n3_107173, app_107158}, 2)), Value(true)}; invoke(t271077, NM(2354), SITE(178848), t271078, uint32_t(3)); }); });
}
return self;
}
// can5 173326
Value w20995(const Call& c) { (void)c;   const Value out10_107679 = c.fn->held_()[0];   
return Value(!!truthy(out10_107679));
}
// function 173938
Value w21103(const Call& c) { Globals& G = *now_; (void)c;   const Value e_107772 = c.fn->held_()[0];   
return ({ const Value t273748[] = {e_107772}; call(G.atLine_5753, undefined, t273748, uint32_t(1)); });
}
// display 174345
Value w21204(const Call& c) { Globals& G = *now_; (void)c;      
(void)({ const Value t274321[] = {made(SHAPE(2904), {({ Obj* t274322 = object(1); copyInto(t274322, G.DISPLAY_5581); Value{t274322}; }), ({ Obj* t274323 = object(2); copyInto(t274323, get(G.S36_5584, NM(2360), SITE(182123))); copyInto(t274323, ({ const Value t274324[] = {G.CONTROLS_5582, G.TOUCH_5819}; call(G.only_5820, undefined, t274324, uint32_t(2)); })); Value{t274323}; })})}; call(G.put5_5816, undefined, t274321, uint32_t(1)); });
(void)f6060();
return undefined;
}
// function 174803
Value w21264(const Call& c) { Globals& G = *now_; (void)c;   const Value send2_107968 = c.fn->held_()[0];  Value k_107969 = c[0]; Value v_107970 = c[1]; Value over21_107971 = c[2]; 
return (truthy(({ const bool t274695 = G.shut2_5599; !t274695 ? Value(t274695) : ({ const Value t274694 = ({ const Value t274683 = G.CAR3_5834; ({ const Value t274684[] = {k_107969}; invoke(t274683, NM(57), SITE(182451), t274684, uint32_t(1)); }); }); truthy(t274694) ? t274694 : Value((equal(k_107969, TX(2732)) && ((equal(({ Value t274686; t274686 = ({ const Value t274687 = v_107970; if (t274687.none()) goto L274685; get(t274687, NM(135), SITE(182452)); }); L274685: t274686; }), Value(6.0)) || equal(({ Value t274689; t274689 = ({ const Value t274690 = v_107970; if (t274690.none()) goto L274688; get(t274690, NM(135), SITE(182453)); }); L274688: t274689; }), Value(70.0))) || equal(({ Value t274692; t274692 = ({ const Value t274693 = v_107970; if (t274693.none()) goto L274691; get(t274693, NM(135), SITE(182454)); }); L274691: t274692; }), Value(75.0))))); }); })) ? ({ 0.0; undefined; }) : ({ const Value t274682[] = {k_107969, v_107970, over21_107971}; call(send2_107968, undefined, t274682, uint32_t(3)); }));
}
// function 175006
Value w21347(const Call& c) { Globals& G = *now_; (void)c;      
return call(G.nextMuch_5760, undefined, nullptr, uint32_t(0));
}
void endOf23() {}
extern const Place PLACES23[] = {{(const void*)w102, "leafwork.js:47 function"},
{(const void*)f160, "germanykit.js:63 planted"},
{(const void*)f194, "germanyview.js:106 f0"},
{(const void*)f239, "alpsview.js:27 X"},
{(const void*)w260, "window.js:9 function"},
{(const void*)w331, "road.js:129 function"},
{(const void*)w355, "road.js:155 function"},
{(const void*)f457, "roadfine.js:19 disc"},
{(const void*)w899, "stationlocal.js:52 function"},
{(const void*)w940, "stationlocal.js:70 function"},
{(const void*)w988, "stationlocal.js:109 function"},
{(const void*)w1028, "stationlocal.js:125 function"},
{(const void*)w1085, "stationlocal.js:161 function"},
{(const void*)g1188, "stationwild.js:54 function"}, {(const void*)w1188, "stationwild.js:54 function"},
{(const void*)g1257, "stationrest.js:49 function"}, {(const void*)w1257, "stationrest.js:49 function"},
{(const void*)w1365, "stationmoonrest.js:41 function"},
{(const void*)f1493, "roadsky.js:53 fly"},
{(const void*)w1621, "carart.js:1297 function"},
{(const void*)f1673, "carart.js:1431 still12"},
{(const void*)g1703, "cloudpaint.js:49 billow"}, {(const void*)w1703, "cloudpaint.js:49 billow"},
{(const void*)f1832, "groundwork.js:24 tuft3"},
{(const void*)f1862, "roadpaint.js:46 e1"}, {(const void*)w1862, "roadpaint.js:46 e1"},
{(const void*)w1900, "roadpaint.js:74 function"},
{(const void*)w1909, "roadpaint.js:81 function"},
{(const void*)w2021, "roadview.js:366 function"},
{(const void*)f2061, "roadview.js:435 on13"},
{(const void*)f2128, "roadview.js:588 tall2"},
{(const void*)w2137, "roadview.js:600 function"},
{(const void*)f2232, "roadview.js:171 frost"}, {(const void*)w2232, "roadview.js:171 frost"},
{(const void*)f2281, "roadview.js:279 shoreFrom"},
{(const void*)w2287, "roadview.js:282 function"},
{(const void*)w2499, "nevadaland.js:119 function"},
{(const void*)f2508, "nevadaland.js:131 r"}, {(const void*)w2508, "nevadaland.js:131 r"},
{(const void*)w2536, "nevadaland.js:176 function"},
{(const void*)f2579, "nevadacity.js:155 foot8"},
{(const void*)f2618, "africalittles.js:104 weaver"},
{(const void*)w2639, "africaview.js:100 hut5"},
{(const void*)f2650, "africaview.js:126 jag"},
{(const void*)w2741, "asiaview.js:137 function"},
{(const void*)f2788, "asiaplaces.js:51 mat5"}, {(const void*)w2788, "asiaplaces.js:51 mat5"},
{(const void*)f2857, "africaplaces.js:76 mat5"}, {(const void*)w2857, "africaplaces.js:76 mat5"},
{(const void*)f3062, "mooncity.js:52 tube5"},
{(const void*)f3069, "mooncity.js:62 q2"},
{(const void*)w3100, "mooncity.js:108 function"},
{(const void*)w3237, "moonsky.js:12 after"},
{(const void*)f3271, "moonlockview.js:66 roof"},
{(const void*)f3272, "moonlockview.js:67 G16"},
{(const void*)f3412, "japankit.js:177 h4"},
{(const void*)f3416, "japantokyo.js:12 street5"},
{(const void*)f3533, "japantokyo.js:230 behindCity"},
{(const void*)f3562, "japantowns.js:35 r"},
{(const void*)f3599, "japansights.js:79 ferriswheel"}, {(const void*)w3599, "japansights.js:79 ferriswheel"},
{(const void*)w3637, "japanlittles.js:23 function"},
{(const void*)f3787, "bridges.js:37 mid5"},
{(const void*)f3800, "fans.js:29 fan2"},
{(const void*)f3830, "sites.js:312 along3"},
{(const void*)w3869, "mend.js:12 strips"},
{(const void*)w4084, "houses.js:28 sheet"},
{(const void*)f4116, "lineup.js:11 y"},
{(const void*)w4180, "meet.js:50 function"},
{(const void*)f4203, "meet.js:82 quad2"},
{(const void*)w4239, "lines.js:9 function"},
{(const void*)w4291, "wetland.js:24 function"},
{(const void*)f4333, "skin.js:18 P14"},
{(const void*)w4402, "solid.js:37 function"},
{(const void*)w4593, "traffic.js:350 function"},
{(const void*)f4602, "traffic.js:395 stern"},
{(const void*)w4604, "traffic.js:438 function"},
{(const void*)f4652, "moonview.js:30 h4"},
{(const void*)f4710, "scene.js:204 arm2"},
{(const void*)w4809, "builder.js:25 function"},
{(const void*)w4828, "builder.js:88 function"},
{(const void*)f4866, "builder.js:15 dream2"},
{(const void*)w4924, "builder.js:135 function"},
{(const void*)w5092, "career.js:716 function"},
{(const void*)f5114, "career.js:745 simOf"}, {(const void*)w5114, "career.js:745 simOf"},
{(const void*)w5130, "career.js:799 function"},
{(const void*)f5625, "shopshed.js:197 stops"}, {(const void*)w5625, "shopshed.js:197 stops"},
{(const void*)w5658, "shopshed.js:233 function"},
{(const void*)w5746, "shoppaint.js:35 function"},
{(const void*)w5842, "shopacts.js:141 function"},
{(const void*)f5872, "shopvoice.js:21 at14"},
{(const void*)f5874, "shopvoice.js:30 seeded2"},
{(const void*)f5903, "shopdeal.js:86 buy"},
{(const void*)f6014, "main.js:48 describe"}, {(const void*)w6014, "main.js:48 describe"},
{(const void*)f6023, "main.js:77 keepWear"}, {(const void*)w6023, "main.js:77 keepWear"},
{(const void*)f6038, "main.js:170 card2"},
{(const void*)f6053, "main.js:314 screenful"}, {(const void*)w6053, "main.js:314 screenful"},
{(const void*)f6054, "main.js:319 roofed2"},
{(const void*)w6070, "main.js:466 function"},
{(const void*)w6161, "draw.js:96 label"},
{(const void*)f6180, "draw.js:137 pos"},
{(const void*)w6219, "draw.js:212 constructor"},
{(const void*)w6305, "dials2.js:110 function"},
{(const void*)w6341, "dials2.js:218 function"},
{(const void*)w6346, "dials2.js:225 back"},
{(const void*)w6373, "dials2.js:303 live"},
{(const void*)w6504, "dials.js:122 lamp"},
{(const void*)w6565, "dials.js:216 back"},
{(const void*)w6705, "dials.js:458 P"},
{(const void*)w6857, "clocks.js:266 function"},
{(const void*)w6906, "report.js:20 function"},
{(const void*)w6918, "report.js:37 function"},
{(const void*)w6925, "report.js:42 function"},
{(const void*)w7037, "townfolk.js:30 townOf"},
{(const void*)w7108, "form.js:43 rotate"},
{(const void*)w7289, "alpsview.js:7 hex"},
{(const void*)w7387, "alpsview.js:155 forester"},
{(const void*)w7672, "europe.js:23 birch"},
{(const void*)w7697, "road.js:248 slip"},
{(const void*)f7751, "roadhorn.js:36 now4"},
{(const void*)w8025, "traffic.js:180 function"},
{(const void*)w8054, "figure.js:23 drink"},
{(const void*)w8073, "figure.js:43 sip"},
{(const void*)w8124, "figure.js:94 read"},
{(const void*)w8138, "figure.js:108 pushup"},
{(const void*)w8191, "fauna.js:119 function"},
{(const void*)w8268, "roadside.js:87 function"},
{(const void*)w8276, "roadside.js:97 swing"},
{(const void*)w8301, "roadyard.js:72 clamp01"},
{(const void*)w8323, "stationroom.js:24 function"},
{(const void*)w8406, "roadstop.js:184 pieces"},
{(const void*)w8434, "stationlocal.js:19 stall"},
{(const void*)g8509, "stationplays.js:86 roll4"}, {(const void*)w8509, "stationplays.js:86 roll4"},
{(const void*)w8541, "stationplays.js:106 function"},
{(const void*)w9079, "shopthings.js:1 plate"},
{(const void*)w9093, "roadage.js:40 times"},
{(const void*)w9119, "roadage.js:67 looks"},
{(const void*)w9194, "roadage.js:159 ageOf"},
{(const void*)w9525, "shopthings.js:60 creeper"},
{(const void*)w9532, "shopthings.js:87 silencer"},
{(const void*)w9541, "shopthings.js:97 bottles"},
{(const void*)w9711, "light.js:148 S6"},
{(const void*)w9742, "roadview.js:43 lean"},
{(const void*)w9763, "roadview.js:100 crown"},
{(const void*)w9782, "roadview.js:120 turning"},
{(const void*)w9832, "alpssights.js:44 function"},
{(const void*)w9935, "alpsland.js:15 glacier"},
{(const void*)w9980, "alpsregions.js:5 summer"},
{(const void*)w10050, "alpslittles.js:75 icerink"},
{(const void*)w10073, "alps.js:45 function"},
{(const void*)w10142, "nevadaview.js:150 shown"},
{(const void*)w10172, "nevadaview.js:227 function"},
{(const void*)w10215, "nevadaview.js:276 function"},
{(const void*)w10241, "nevadaview.js:338 function"},
{(const void*)w10248, "nevadaview.js:342 Y"},
{(const void*)w10264, "nevadaland.js:17 badlands"},
{(const void*)w10313, "nevadaland.js:148 cells2"},
{(const void*)w10478, "nevadasights.js:122 boneyard"},
{(const void*)w10545, "nevadalittles.js:24 rockOf"},
{(const void*)w10587, "nevadalittles.js:87 busker"},
{(const void*)w10659, "nevadalittles.js:169 cattleherd"},
{(const void*)w10685, "nevadacity.js:11 function"},
{(const void*)w10706, "nevadacity.js:64 lightvault"},
{(const void*)w10794, "africaplants.js:31 bare2"},
{(const void*)w10811, "africaplants.js:32 plantain"},
{(const void*)w10913, "africalittles.js:75 pumpkids"},
{(const void*)w10972, "africaview.js:33 shops"},
{(const void*)w11003, "africaview.js:61 function"},
{(const void*)w11012, "africaview.js:70 deadpan"},
{(const void*)w11082, "africamarket.js:15 function"},
{(const void*)w11094, "africamarket.js:25 goats"},
{(const void*)w11210, "asiaview.js:217 temple"},
{(const void*)f11307, "asiaview.js:422 mat5"},
{(const void*)w11367, "asiaplaces.js:191 flowerbeds"},
{(const void*)w11373, "asiaplaces.js:199 teakhall"},
{(const void*)w11451, "africaplaces.js:124 beachhuts"},
{(const void*)w11467, "africaplaces.js:142 steamworks"},
{(const void*)f11516, "africaplaces.js:198 f3"},
{(const void*)w11533, "africaplaces.js:219 minttea"},
{(const void*)w11645, "asiabazaar.js:32 poultry"},
{(const void*)w11764, "floridaview.js:31 palmetto"},
{(const void*)w11785, "floridaview.js:147 capelight"},
{(const void*)w11813, "floridaview.js:183 airboats"},
{(const void*)w11831, "floridaview.js:204 funpark"},
{(const void*)f11878, "floridaview.js:257 man4"},
{(const void*)w11883, "floridaview.js:262 evac"},
{(const void*)w11959, "floridaplaces.js:142 rows_"},
{(const void*)w11988, "floridaplaces.js:172 towngate"},
{(const void*)w12036, "floridaplaces.js:218 function"},
{(const void*)w12152, "florida.js:18 plain5"},
{(const void*)w12220, "moonlock.js:28 function"},
{(const void*)w12397, "moontown.js:134 function"},
{(const void*)w12430, "mooncity.js:86 KIOSK"},
{(const void*)w12542, "moonsights.js:20 sunmast"},
{(const void*)w12573, "moonstation.js:64 rock"},
{(const void*)w12606, "dreamview.js:54 pieces"},
{(const void*)w12664, "dreamview.js:188 function"},
{(const void*)w12676, "dream.js:17 function"},
{(const void*)w12795, "japantokyo.js:117 pencil"},
{(const void*)w12829, "japantowns.js:12 function"},
{(const void*)w12923, "japanplaces.js:84 monkeybath"},
{(const void*)w13061, "japanlittles.js:143 steamvent"},
{(const void*)w13096, "japanview.js:37 resting"},
{(const void*)w13123, "japan.js:32 function"},
{(const void*)w13216, "gallery.js:4 dim2"},
{(const void*)w13358, "sites.js:113 sheet"},
{(const void*)w13361, "sites.js:116 palm"},
{(const void*)w13375, "sites.js:137 odds"},
{(const void*)w13529, "moon.js:26 narrow"},
{(const void*)f13587, "moon.js:81 hoop"},
{(const void*)w13680, "moon.js:155 function"},
{(const void*)w13782, "moon.js:235 function"},
{(const void*)w13789, "moon.js:240 function"},
{(const void*)w13793, "moon.js:244 u"},
{(const void*)w13959, "scene.js:45 right_"},
{(const void*)w14047, "scene.js:130 function"},
{(const void*)w14100, "scene.js:179 function"},
{(const void*)f14108, "scene.js:181 lift6"},
{(const void*)w14111, "scene.js:182 function"},
{(const void*)f14116, "scene.js:190 e"},
{(const void*)f14159, "scene.js:243 paint4"}, {(const void*)w14159, "scene.js:243 paint4"},
{(const void*)w14174, "scene.js:256 function"},
{(const void*)w14251, "sky.js:64 draw"},
{(const void*)w14385, "traffic.js:172 function"},
{(const void*)w14400, "traffic.js:197 nose"},
{(const void*)w14559, "traffic.js:470 first"},
{(const void*)w14597, "traffic.js:535 arm"},
{(const void*)w14612, "traffic.js:567 crowd2"},
{(const void*)w14648, "traffic.js:629 moontail"},
{(const void*)w14655, "traffic.js:637 face"},
{(const void*)w14822, "young.js:116 dash"},
{(const void*)w14899, "street.js:13 under7"},
{(const void*)w14921, "street.js:216 rear"},
{(const void*)w14957, "street.js:532 dash"},
{(const void*)w15223, "hoods.js:79 draw"},
{(const void*)w15226, "hoods.js:82 draw"},
{(const void*)w15272, "out.js:18 quad"},
{(const void*)w15338, "maker.js:33 function"},
{(const void*)w15342, "mirror.js:3 born"},
{(const void*)w15426, "moonview.js:51 function"},
{(const void*)w15441, "moonview.js:85 white"},
{(const void*)w15524, "fall.js:17 function"},
{(const void*)w15538, "rear.js:15 function"},
{(const void*)w15596, "view.js:63 function"},
{(const void*)w15625, "view.js:95 function"},
{(const void*)w15671, "room.js:28 ring"},
{(const void*)w15689, "room.js:51 side7"},
{(const void*)w15739, "eight.js:48 door"},
{(const void*)w15745, "eight.js:75 function"},
{(const void*)w15762, "icons.js:40 function"},
{(const void*)w15782, "cars2.js:33 door"},
{(const void*)w15966, "scene.js:321 boxGoes"},
{(const void*)w16023, "scene.js:579 extras"},
{(const void*)f16048, "scene.js:626 hand7"},
{(const void*)w16069, "crash.js:9 ease10"},
{(const void*)w16082, "crash.js:40 pace"},
{(const void*)w16142, "ride.js:52 function"},
{(const void*)w16231, "profile.js:13 save"},
{(const void*)w16233, "profile.js:14 function"},
{(const void*)w16338, "crowd.js:140 function"},
{(const void*)w16359, "crowd.js:217 function"},
{(const void*)w16471, "surroundlife.js:60 function"},
{(const void*)w16536, "surroundlife.js:129 function"},
{(const void*)w16644, "surround.js:6 lim4"},
{(const void*)w16687, "surround.js:77 function"},
{(const void*)w16725, "surround.js:117 function"},
{(const void*)w16731, "surround.js:123 function"},
{(const void*)w16732, "surround.js:124 function"},
{(const void*)w16761, "surround.js:155 function"},
{(const void*)w16774, "surround.js:163 function"},
{(const void*)w16812, "surround.js:215 cast"},
{(const void*)w16925, "station.js:138 cue"},
{(const void*)w16953, "station.js:178 whereabouts"},
{(const void*)f17006, "radio.js:53 F6"},
{(const void*)w17082, "announcer.js:95 function"},
{(const void*)w17226, "venue.js:64 dry"},
{(const void*)w17254, "venue.js:108 function"},
{(const void*)w17311, "venue.js:174 bk"},
{(const void*)w17314, "venue.js:178 function"},
{(const void*)w17326, "roaddock.js:23 function"},
{(const void*)w17380, "tour.js:47 function"},
{(const void*)w17497, "pad.js:14 function"},
{(const void*)w17517, "pad.js:43 code"},
{(const void*)w17617, "story.js:136 none"},
{(const void*)w17693, "story.js:275 tease"},
{(const void*)w17766, "story.js:392 lines"},
{(const void*)w17819, "story.js:498 function"},
{(const void*)w17832, "story.js:514 function"},
{(const void*)w17880, "career.js:166 edgeOf3"},
{(const void*)w18019, "career.js:483 fit"},
{(const void*)w18321, "career.js:1001 function"},
{(const void*)w18427, "career.js:1065 known"},
{(const void*)w18608, "shopway.js:11 backs2"},
{(const void*)w18617, "shopway.js:23 go"},
{(const void*)w18641, "shopollie.js:1 host"},
{(const void*)w18684, "shopollie.js:35 covered"},
{(const void*)w18698, "shopollie.js:81 parked"},
{(const void*)w18727, "shopollie.js:105 function"},
{(const void*)f18735, "shopollie.js:108 bl"},
{(const void*)w18736, "shopollie.js:108 function"},
{(const void*)w18874, "shopdrive.js:27 function"},
{(const void*)w18898, "shopdrive.js:67 function"},
{(const void*)w18925, "shophome.js:29 function"},
{(const void*)w18966, "shophome.js:93 function"},
{(const void*)w19017, "shophome.js:136 function"},
{(const void*)w19223, "shoplife.js:21 at"},
{(const void*)w19233, "shoplife.js:23 function"},
{(const void*)w19262, "shoplife.js:31 function"},
{(const void*)w19288, "shoplife.js:38 function"},
{(const void*)w19290, "shoplife.js:39 at"},
{(const void*)w19294, "shoplife.js:41 at"},
{(const void*)w19371, "shopsound.js:5 db4"},
{(const void*)w19377, "shopsound.js:20 function"},
{(const void*)w19386, "shopsound.js:30 function"},
{(const void*)w19395, "shopsound.js:33 function"},
{(const void*)w19416, "shop.js:10 VOICE3"},
{(const void*)w19422, "shop.js:19 enter"},
{(const void*)w19473, "shop.js:71 state"},
{(const void*)w19474, "shop.js:72 touch2"},
{(const void*)w19754, "firstplaces.js:119 lamps"},
{(const void*)w19775, "firstplaces.js:158 function"},
{(const void*)w19787, "firstevening.js:23 function"},
{(const void*)w19812, "firstevening.js:55 leave"},
{(const void*)w19916, "tin.js:40 function"},
{(const void*)w19926, "tin.js:54 sheets"},
{(const void*)w20069, "weekcard.js:95 live"},
{(const void*)f20136, "weekcard.js:138 car3"},
{(const void*)w20178, "weekcard.js:170 live"},
{(const void*)w20211, "weekcard.js:186 function"},
{(const void*)w20262, "storyart.js:30 function"},
{(const void*)w20311, "storyart.js:75 back"},
{(const void*)w20330, "storyart.js:90 function"},
{(const void*)w20427, "storyart.js:134 back"},
{(const void*)w20487, "storyart.js:173 function"},
{(const void*)w20519, "storyart.js:187 live"},
{(const void*)w20520, "storyart.js:187 function"},
{(const void*)w20575, "storyart.js:204 over"},
{(const void*)w20667, "storyart.js:254 is"},
{(const void*)w20695, "storyview.js:50 next"},
{(const void*)w20722, "careerview.js:68 constructor"},
{(const void*)w20995, "main.js:221 can5"},
{(const void*)w21103, "main.js:305 function"},
{(const void*)w21204, "main.js:409 display"},
{(const void*)w21264, "main.js:473 function"},
{(const void*)w21347, "main.js:503 function"},
{(const void*)endOf23, nullptr}};
extern const size_t PLACED23 = sizeof PLACES23 / sizeof(Place);
