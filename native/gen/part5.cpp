#include "game.hpp"
// function 9716
Value w62(const Call& c) { Globals& G = *now_; (void)c;   const Value seed2_7816 = c.fn->held_()[0]; const Value j_7815 = c.fn->held_()[1]; const double k_7818 = num(c.fn->held_()[2]);  Value e_7819 = c[0]; 
return ({ const Value t631[] = {Value((({ double t632 = double(i32(num(seed2_7816)) | i32(0.0)); (t632 + (97.0 * num(e_7819))); }) + 33.0)), j_7815, Value(k_7818)}; call(G.hash_228, undefined, t631, uint32_t(3)); });
}
// r 9767
Value f66(Value n4_7838, Value i_7830) { Globals& G = *now_; 
return ({ const Value t653[] = {get(i_7830, NM(131), SITE(526)), n4_7838, Value(0.0)}; call(G.hash_228, undefined, t653, uint32_t(3)); });
}
Value w66(const Call& c) { (void)c; const Value i_7830 = c.fn->held_()[0]; return Value(f66(c[0], i_7830)); }
// panes 10707
Value w146(const Call& c) { Globals& G = *now_; (void)c;   const double m3_8323 = num(c.fn->held_()[0]); const Value X_8329 = c.fn->held_()[1]; const Value dir_8324 = c.fn->held_()[2]; const Value Y_8330 = c.fn->held_()[3]; const Value c2_8318 = c.fn->held_()[4]; const Value css12_8319 = c.fn->held_()[5]; const Value mixc17_8320 = c.fn->held_()[6]; const Value L3_8321 = c.fn->held_()[7]; const Value col_8334 = c.fn->held_()[8]; const Value x_8325 = c.fn->held_()[9]; Box* ox_8335 = reinterpret_cast<Box*>(c.fn->held_()[10].b); const double y_8326 = num(c.fn->held_()[11]); const Value mat5_8328 = c.fn->held_()[12];  Value a2_8413 = c[0]; Value b_8414 = c[1]; Value nx_8415 = c[2]; Value ny_8416 = c[3]; Value dx_8417 = c[4]; Value dy_8418 = c[5]; Value w_8419 = c[6]; Value h4_8420 = c[7]; Value t1372 = c[8]; if (t1372.undef()) t1372 = Value(1.0); Value seed2_8421 = t1372; Value t1373 = c[9]; if (t1373.undef()) t1373 = Value(object()); Value q2_8422 = t1373; 
if (((m3_8323 * num(w_8419)) < 0.34)) {
return undefined;
}
bool big3_8423 = ((num(nx_8415) * num(ny_8416)) > 14.0); double G17_8424 = (big3_8423 ? 7.0 : (num(nx_8415) * num(ny_8416))); double W9_8425 = Jmax(0.9, (num(w_8419) * m3_8323)); double H6_8426 = Jmax(0.9, (num(h4_8420) * m3_8323)); Value at15_8427 = Value(array());
{ double e_8428 = 0.0;
for (; ({ double t1375 = e_8428; (t1375 < (num(nx_8415) * num(ny_8416))); }); (e_8428 = (e_8428 + 1.0))) {
if ((!truthy(get(q2_8422, NM(60), SITE(915))) || ({ Value t1377 = ({ const Value t1376[] = {seed2_8421, Value(500.0), Value(e_8428)}; call(G.hash_228, undefined, t1376, uint32_t(3)); }); less(t1377, get(q2_8422, NM(60), SITE(916)), 0); }))) {
(void)({ const Value t1378 = at15_8427; ({ const Value t1379[] = {listed({f129(({ Value t1380 = add(a2_8413, Value((Jmod(e_8428, num(nx_8415)) * num(dx_8417)))); add(t1380, (less(dir_8324, Value(0.0), 0) ? w_8419 : Value(0.0))); }), x_8325, ox_8335, m3_8323, dir_8324), Value(f130(add(add(b_8414, Value((double(i32((e_8428 / num(nx_8415))) | i32(0.0)) * num(dy_8418)))), h4_8420), y_8326, m3_8323)), Value((big3_8423 ? double(i32((num(({ const Value t1381[] = {seed2_8421, Value(501.0), Value(e_8428)}; call(G.hash_228, undefined, t1381, uint32_t(3)); })) * G17_8424)) | i32(0.0)) : e_8428))})}; invoke(t1378, NM(2), SITE(917), t1379, uint32_t(1)); }); });
}
} }
if (!truthy(lengthOf(at15_8427, SITE(918)))) {
return undefined;
}
(void)({ const Value t1382 = c2_8318; invoke(t1382, NM(174), SITE(919), nullptr, uint32_t(0)); });
for (Walk t1383(at15_8427); t1383.next();) { const Value t1384 = listOf(t1383.now()); Value u_8429 = element(t1384, 0.0); Value v_8430 = element(t1384, 1.0);
(void)({ const Value t1385 = c2_8318; ({ const Value t1386[] = {u_8429, v_8430, Value(W9_8425), Value(H6_8426)}; invoke(t1385, NM(229), SITE(920), t1386, uint32_t(4)); }); });
}
(void)({ const Value t1392 = ({ const Value t1387[] = {({ const Value t1388[] = {({ const Value t1389 = L3_8321; ({ const Value t1390[] = {({ const Value t1391 = get(q2_8422, NM(281), SITE(921)); truthy(t1391) ? t1391 : listed({Value(66.0), Value(80.0), Value(90.0)}); })}; invoke(t1389, NM(282), SITE(922), t1390, uint32_t(1)); }); }), get(L3_8321, NM(78), SITE(923)), Value(0.3)}; call(mixc17_8320, undefined, t1388, uint32_t(3)); })}; call(css12_8319, undefined, t1387, uint32_t(1)); }); set(c2_8318, NM(25), t1392, SITE(924)); t1392; });
(void)({ const Value t1393 = c2_8318; invoke(t1393, NM(176), SITE(925), nullptr, uint32_t(0)); });
if (truthy(({ const Value t1394 = get(q2_8422, NM(283), SITE(926)); !truthy(t1394) ? t1394 : Value(((m3_8323 * num(w_8419)) > 5.0)); }))) {
{
(void)({ const Value t1395 = f131(get(q2_8422, NM(283), SITE(927)), mat5_8328); set(c2_8318, NM(173), t1395, SITE(928)); t1395; });
(void)({ const double t1396 = Jmax(0.7, (0.09 * m3_8323)); set(c2_8318, NM(177), Value(t1396), SITE(929)); t1396; });
(void)({ const Value t1397 = c2_8318; invoke(t1397, NM(178), SITE(930), nullptr, uint32_t(0)); });
}
}
if (less(get(L3_8321, NM(218), SITE(931)), Value(0.01), 0)) {
return undefined;
}
{ double g_8431 = 0.0;
for (; (g_8431 < G17_8424); (g_8431 = (g_8431 + 1.0))) {
{
Value on13_8432 = (truthy(get(q2_8422, NM(285), SITE(934))) ? ({ const Value t1399 = L3_8321; ({ const Value t1400[] = {({ const Value t1401[] = {seed2_8421, Value(502.0)}; call(G.hash_228, undefined, t1401, uint32_t(2)); }), Value(0.5), Value((-3.0)), Value(1.0)}; invoke(t1399, NM(126), SITE(932), t1400, uint32_t(4)); }); }) : ({ const Value t1402 = L3_8321; ({ const Value t1403[] = {({ const Value t1404[] = {seed2_8421, Value(503.0), Value(g_8431)}; call(G.hash_228, undefined, t1404, uint32_t(3)); }), ({ const Value t1405[] = {seed2_8421, Value(504.0), Value(g_8431)}; call(G.hash_228, undefined, t1405, uint32_t(3)); })}; invoke(t1402, NM(284), SITE(933), t1403, uint32_t(2)); }); }));
if (less(on13_8432, Value(0.02), 0)) {
continue;
}
(void)({ const Value t1406 = c2_8318; invoke(t1406, NM(174), SITE(935), nullptr, uint32_t(0)); });
for (Walk t1407(at15_8427); t1407.next();) { const Value t1408 = listOf(t1407.now()); Value u_8433 = element(t1408, 0.0); Value v_8434 = element(t1408, 1.0); Value e_8435 = element(t1408, 2.0);
if (equal(e_8435, Value(g_8431))) {
(void)({ const Value t1409 = c2_8318; ({ const Value t1410[] = {u_8433, v_8434, Value(W9_8425), Value(H6_8426)}; invoke(t1409, NM(229), SITE(936), t1410, uint32_t(4)); }); });
}
}
(void)({ const Value t1414 = ({ const Value t1411[] = {({ const Value t1412 = get(q2_8422, NM(286), SITE(937)); truthy(t1412) ? t1412 : G.WARM4_422; }), Value((num(({ const Value t1413 = get(q2_8422, NM(287), SITE(938)); truthy(t1413) ? t1413 : Value(0.9); })) * num(on13_8432)))}; call(css12_8319, undefined, t1411, uint32_t(2)); }); set(c2_8318, NM(25), t1414, SITE(939)); t1414; });
(void)({ const Value t1415 = c2_8318; invoke(t1415, NM(176), SITE(940), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// cover 10937
bool f161(Value K_8584, Value z_8585, Value i0_8586, Value N8_8587, Value x02_8588, Value dx_8589, Value SP_8590, Value Y_8591, Value col_8592, Value share8_8593, double al_8594) { Globals& G = *now_; if (missing(al_8594)) al_8594 = 1.0; 
const Value t1751 = K_8584; needObject(t1751); Value c2_8595 = get(t1751, NM(154), SITE(1115)); Value css12_8596 = get(t1751, NM(248), SITE(1116)); Value q2_8597 = ({ const Value t1752 = K_8584; ({ const Value t1753[] = {z_8585, ({ const Value t1754 = K_8584; ({ const Value t1755[] = {({ const Value t1756 = get(K_8584, NM(186), SITE(1117)); ({ const Value t1757[] = {col_8592}; invoke(t1756, NM(282), SITE(1118), t1757, uint32_t(1)); }); }), Value(0.8)}; invoke(t1754, NM(296), SITE(1119), t1755, uint32_t(2)); }); })}; invoke(t1752, NM(299), SITE(1120), t1753, uint32_t(2)); }); }); Value g_8598 = ({ const Value t1758 = c2_8595; ({ const Value t1759[] = {x02_8588, Value(0.0), add(x02_8588, Value(((num(N8_8587) - 1.0) * num(SP_8590)))), Value(0.0)}; invoke(t1758, NM(280), SITE(1121), t1759, uint32_t(4)); }); });
double any2_8599 = 0.0;
{ double e_8600 = 0.0;
for (; (e_8600 <= 12.0); (e_8600 = (e_8600 + 1.0))) {
{
Value v_8601 = ({ const Value t1761[] = {({ const Value t1762[] = {Value((num(add(i0_8586, Value(({ double t1763 = (e_8600 / 12.0); (t1763 * (num(N8_8587) - 1.0)); })))) * num(dx_8589)))}; call(share8_8593, undefined, t1762, uint32_t(1)); })}; call(G.clamp4_224, undefined, t1761, uint32_t(1)); });
(void)(any2_8599 = Jmax(any2_8599, num(v_8601)));
(void)({ const Value t1764 = g_8598; ({ const Value t1765[] = {Value((e_8600 / 12.0)), ({ const Value t1766[] = {q2_8597, Value((num(v_8601) * al_8594))}; call(css12_8596, undefined, t1766, uint32_t(2)); })}; invoke(t1764, NM(43), SITE(1122), t1765, uint32_t(2)); }); });
}
} }
if ((any2_8599 < 0.01)) {
return false;
}
(void)({ const Value t1767 = c2_8595; invoke(t1767, NM(174), SITE(1123), nullptr, uint32_t(0)); });
{ double i_8602 = 0.0;
for (; less(Value(i_8602), N8_8587, 0); (i_8602 = (i_8602 + 1.0))) {
(void)({ const Value t1769 = c2_8595; ({ const Value t1770[] = {add(x02_8588, Value((i_8602 * num(SP_8590)))), element(Y_8591, i_8602)}; invoke(t1769, NM(180), SITE(1124), t1770, uint32_t(2)); }); });
} }
(void)({ const Value t1771 = c2_8595; ({ const Value t1772[] = {add(x02_8588, Value(((num(N8_8587) - 1.0) * num(SP_8590)))), add(get(K_8584, NM(309), SITE(1125)), Value(2.0))}; invoke(t1771, NM(180), SITE(1126), t1772, uint32_t(2)); }); });
(void)({ const Value t1773 = c2_8595; ({ const Value t1774[] = {x02_8588, add(get(K_8584, NM(309), SITE(1127)), Value(2.0))}; invoke(t1773, NM(180), SITE(1128), t1774, uint32_t(2)); }); });
(void)({ const Value t1775 = c2_8595; invoke(t1775, NM(179), SITE(1129), nullptr, uint32_t(0)); });
(void)({ const Value t1776 = g_8598; set(c2_8595, NM(25), t1776, SITE(1130)); t1776; });
(void)({ const Value t1777 = c2_8595; invoke(t1777, NM(176), SITE(1131), nullptr, uint32_t(0)); });
return true;
}
// function 20053
Value w333(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_9921 = c.fn->held_()[0]; Box* REG_9856 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value a2_10106 = c[0]; Value q2_10107 = c[1]; 
return add(a2_10106, Value((({ Value t5064 = get(q2_10107, NM(135), SITE(3190)); less(t5064, get(c2_9921, NM(135), SITE(3191)), 0); }) ? (truthy(f374(q2_10107, TX(197), REG_9856)) ? 2.0 : (truthy(f374(q2_10107, TX(40), REG_9856)) ? Jmax(1.0, Jround((({ double t5063 = ({ Value t5062 = get(q2_10107, NM(186), SITE(3189)); (num(t5062) / G.KM_761); }); (t5063 / num(f374(q2_10107, TX(40), REG_9856))); }) + 0.15))) : 0.0)) : 0.0)));
}
// at15 21219
Value f491(Value x_10821, Value s2_10801, Value dir_10802, Value mid5_10805) { 
return add(s2_10801, Value((num(dir_10802) * (num(x_10821) - num(mid5_10805)))));
}
// function 31941
Value w852(const Call& c) { (void)c;   const Value f3_13093 = c.fn->held_()[0]; const Value dz_13094 = c.fn->held_()[1]; const Value PX_13091 = c.fn->held_()[2]; const Value i_13084 = c.fn->held_()[3]; const Value PY_13092 = c.fn->held_()[4]; const Value K_13083 = c.fn->held_()[5]; const Value c2_13087 = c.fn->held_()[6]; const Value css12_13089 = c.fn->held_()[7]; const Value ink_13085 = c.fn->held_()[8]; const Value mixc17_13090 = c.fn->held_()[9]; const Value line8_13095 = c.fn->held_()[10]; const Value level2_13086 = c.fn->held_()[11]; const Value world_13088 = c.fn->held_()[12];  Value z_13098 = c[0]; 
double m3_13099 = (num(f3_13093) / num(add(z_13098, dz_13094)));
return made(SHAPE(110), {Value(m3_13099), z_13098, Value(function(w853, "X", 1, {PX_13091, i_13084, z_13098}, 2)), Value(function(w854, "Y", 1, {PY_13092, i_13084, z_13098, Value(m3_13099), level2_13086, world_13088}, 2)), Value(function(w855, "see", 2, {PX_13091, i_13084, z_13098, K_13083}, 2)), Value(function(w856, "rect", 5, {c2_13087, Value(m3_13099), css12_13089, ink_13085}, 0)), Value(function(w857, "poly", 2, {c2_13087, css12_13089, ink_13085}, 0)), Value(function(w859, "lines", 1, {c2_13087, css12_13089, mixc17_13090, line8_13095}, 0)), Value(function(w861, "disc", 4, {c2_13087, Value(m3_13099), css12_13089}, 0)), Value(function(w862, "text", 5, {K_13083, Value(m3_13099), c2_13087}, 0))});
}
// price 32108
Value f877(Value K_13220, Value i_13221, Value B13_13222, Value T5_13223, Value x_13224) { 
(void)({ const Value t13787 = B13_13222; ({ const Value t13788[] = {Value((num(x_13224) - 1.1)), Value(0.0), Value(0.22), Value(5.6), ({ const Value t13789 = T5_13223; ({ const Value t13790[] = {listed({Value(150.0), Value(152.0), Value(152.0)})}; invoke(t13789, NM(663), SITE(8955), t13790, uint32_t(1)); }); })}; invoke(t13787, NM(229), SITE(8956), t13788, uint32_t(5)); }); });
(void)({ const Value t13791 = B13_13222; ({ const Value t13792[] = {add(x_13224, Value(0.9)), Value(0.0), Value(0.22), Value(5.6), ({ const Value t13793 = T5_13223; ({ const Value t13794[] = {listed({Value(150.0), Value(152.0), Value(152.0)})}; invoke(t13793, NM(663), SITE(8957), t13794, uint32_t(1)); }); })}; invoke(t13791, NM(229), SITE(8958), t13792, uint32_t(5)); }); });
(void)({ const Value t13795 = B13_13222; ({ const Value t13796[] = {Value((num(x_13224) - 1.5)), Value(2.6), Value(3.0), Value(3.2), ({ const Value t13797 = T5_13223; ({ const Value t13798[] = {listed({Value(44.0), Value(50.0), Value(56.0)})}; invoke(t13797, NM(663), SITE(8959), t13798, uint32_t(1)); }); })}; invoke(t13795, NM(229), SITE(8960), t13796, uint32_t(5)); }); });
(void)({ const Value t13799 = B13_13222; ({ const Value t13800[] = {Value((num(x_13224) - 1.5)), Value(5.2), Value(3.0), Value(0.6), ({ const Value t13801 = K_13220; ({ const Value t13802[] = {({ const Value t13803 = T5_13223; ({ const Value t13804[] = {get(T5_13223, NM(892), SITE(8961))}; invoke(t13803, NM(663), SITE(8962), t13804, uint32_t(1)); }); })}; invoke(t13801, NM(248), SITE(8963), t13802, uint32_t(1)); }); }), Value(false)}; invoke(t13799, NM(229), SITE(8964), t13800, uint32_t(6)); }); });
bool m3_13225 = equal(get(get(K_13220, NM(146), SITE(8965)), NM(890), SITE(8966)), TX(699)); Value l_13226 = listed({get(i_13221, NM(496), SITE(8967)), add(get(i_13221, NM(496), SITE(8968)), Value(0.09)), Value((num(get(i_13221, NM(496), SITE(8969))) - 0.08))});
(void)({ const Value t13805 = l_13226; ({ const Value t13806[] = {Value(function(w878, "", 2, {B13_13222, K_13220, i_13221, Value(m3_13225), x_13224}, 2))}; invoke(t13805, NM(21), SITE(8970), t13806, uint32_t(1)); }); });
return undefined;
}
Value w877(const Call& c) { (void)c;  return Value(f877(c[0], c[1], c[2], c[3], c[4])); }
// function 33892
Value w1053(const Call& c) { (void)c;     Value a2_13778 = c[0]; 
return ({ const Value t16088 = a2_13778; ({ const Value t16089[] = {Value(1.0), made(SHAPE(207), {Value(0.8)})}; invoke(t16088, NM(951), SITE(10398), t16089, uint32_t(2)); }); });
}
// function 33986
Value w1074(const Call& c) { (void)c;     Value c2_13820 = c[0]; 
return Value(({ const double t16309 = 0.0; set(c2_13820, NM(790), Value(t16309), SITE(10551)); t16309; }));
}
// function 33987
Value w1075(const Call& c) { (void)c;   const Value s2_13812 = c.fn->held_()[0]; const Value S37_13811 = c.fn->held_()[1];  Value c2_13821 = c[0]; 
return ({ const Value t16310 = Value(function(w1076, "", 0, {c2_13821, s2_13812, S37_13811}, 0)); call(t16310, undefined, nullptr, uint32_t(0)); });
}
// function 36686
Value w1408(const Call& c) { (void)c;   const Value p_14650 = c.fn->held_()[0];  Value a2_14651 = c[0]; Value i_14652 = c[1]; 
return ({ const Value t22127 = a2_14651; ({ const Value t22128[] = {p_14650, Value((3.6 + (num(i_14652) * 0.15))), made(SHAPE(209), {Value(1.0)})}; invoke(t22127, NM(949), SITE(14392), t22128, uint32_t(3)); }); });
}
// function 38483
static Sleeper g1490(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S37_14915 = c[0]; 
const Value t23708 = listOf(({ const Value t23707[] = {S37_14915, TX(762), Value(2.0)}; call(G.group4_1318, undefined, t23707, uint32_t(3)); })); Value a2_14916 = element(t23708, 0.0); Value b_14917 = element(t23708, 1.0);
(void)(co_await Each{({ const Value t23709 = S37_14915; ({ const Value t23710[] = {({ const Value t23711 = a2_14916; ({ const Value t23712[] = {Value((num(get(S37_14915, NM(7), SITE(15447))) - 1.2)), get(S37_14915, NM(133), SITE(15448))}; invoke(t23711, NM(945), SITE(15449), t23712, uint32_t(2)); }); }), ({ const Value t23713 = b_14917; ({ const Value t23714[] = {add(get(S37_14915, NM(7), SITE(15450)), Value(1.2)), get(S37_14915, NM(133), SITE(15451))}; invoke(t23713, NM(945), SITE(15452), t23714, uint32_t(2)); }); })}; invoke(t23709, NM(285), SITE(15453), t23710, uint32_t(2)); }); })});
(void)({ const double t23715 = 1.0; set(a2_14916, NM(139), Value(t23715), SITE(15454)); t23715; });
(void)({ const double t23716 = (-1.0); set(b_14917, NM(139), Value(t23716), SITE(15455)); t23716; });
Value q2_14918 = ({ const Value t23717 = S37_14915; ({ const Value t23718[] = {TX(1001), add(get(a2_14916, NM(7), SITE(15456)), Value(0.3)), get(S37_14915, NM(133), SITE(15457)), made(SHAPE(272), {Value(1.0)})}; invoke(t23717, NM(954), SITE(15458), t23718, uint32_t(4)); }); });
Value from3_14919 = a2_14916; Value to_14920 = b_14917;
{ double i_14921 = 0.0;
for (; ({ double t23722 = i_14921; less(Value(t23722), ({ const Value t23720 = S37_14915; ({ const Value t23721[] = {Value(3.0), Value(4.0), Value(5.0)}; invoke(t23720, NM(946), SITE(15459), t23721, uint32_t(3)); }); }), 0); }); (i_14921 = (i_14921 + 1.0))) {
{
(void)(co_await Each{({ const Value t23723 = from3_14919; ({ const Value t23724[] = {TX(991), Value(0.5)}; invoke(t23723, NM(949), SITE(15460), t23724, uint32_t(2)); }); })});
Value x02_14922 = get(q2_14918, NM(7), SITE(15461)); double x12_14923 = ({ Value t23725 = get(to_14920, NM(7), SITE(15462)); (num(t23725) - (0.3 * num(get(from3_14919, NM(139), SITE(15463))))); }); double T5_14924 = 5.4;
double t_14925 = 0.0;
(void)({ const Value t23726 = S37_14915; ({ const Value t23727[] = {({ const Value t23728 = to_14920; ({ const Value t23729[] = {TX(725), Value((T5_14924 - 0.5))}; invoke(t23728, NM(949), SITE(15464), t23729, uint32_t(2)); }); })}; invoke(t23726, NM(332), SITE(15465), t23727, uint32_t(1)); }); });
while ((t_14925 < 1.0)) {
{
(void)(t_14925 = Jmin(1.0, ({ double t23730 = t_14925; (t23730 + (num((co_await Rest{undefined})) / T5_14924)); })));
(void)({ const Value t23732 = add(x02_14922, Value(({ double t23731 = (x12_14923 - num(x02_14922)); (t23731 * t_14925); }))); set(q2_14918, NM(7), t23732, SITE(15466)); t23732; });
(void)({ const double t23734 = (1.0 + ({ double t23733 = ((((1.62 / 2.0) * T5_14924) * T5_14924) * t_14925); (t23733 * (1.0 - t_14925)); })); set(q2_14918, NM(665), Value(t23734), SITE(15467)); t23734; });
}
}
(void)(co_await Each{({ const Value t23735 = to_14920; ({ const Value t23736[] = {TX(1088), Value(0.6)}; invoke(t23735, NM(949), SITE(15468), t23736, uint32_t(2)); }); })});
(void)({ const Value t23737 = listed({to_14920, from3_14919}); const Value t23738 = listOf(t23737); from3_14919 = element(t23738, 0.0); to_14920 = element(t23738, 1.0); t23737; });
}
} }
(void)({ const bool t23739 = true; set(q2_14918, NM(955), Value(t23739), SITE(15469)); t23739; });
(void)(co_await Each{({ const Value t23740 = S37_14915; ({ const Value t23741[] = {({ const Value t23742 = a2_14916; ({ const Value t23743[] = {Value(1.0)}; invoke(t23742, NM(951), SITE(15470), t23743, uint32_t(1)); }); }), ({ const Value t23744 = b_14917; ({ const Value t23745[] = {Value(1.0)}; invoke(t23744, NM(951), SITE(15471), t23745, uint32_t(1)); }); })}; invoke(t23740, NM(285), SITE(15472), t23741, uint32_t(2)); }); })});
co_return undefined;
}
Value w1490(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1490(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 42973
Value w1595(const Call& c) { (void)c;     Value a2_15672 = c[0]; Value b_15673 = c[1]; 
return (({ double t25598 = ({ Value t25596 = element(b_15673, 1.0); (num(t25596) - num(element(b_15673, 0.0))); }); (t25598 > ({ Value t25597 = element(a2_15672, 1.0); (num(t25597) - num(element(a2_15672, 0.0))); })); }) ? b_15673 : a2_15672);
}
// r 43479
double f1603(Box* s2_15792) { 
return (num((s2_15792->v = Value(Jmod((num(s2_15792->v) * 16807.0), 2147483647.0)))) / 2147483647.0);
}
Value w1603(const Call& c) { (void)c; Box* s2_15792 = reinterpret_cast<Box*>(c.fn->held_()[0].b); return Value(f1603(s2_15792)); }
// function 46599
Value w1669(const Call& c) { Globals& G = *now_; (void)c;   const Value ax2_16283 = c.fn->held_()[0];  Value t_16295 = c[0]; 
Value P15_16296 = construct(G.Points_1407, nullptr, uint32_t(0));
(void)f1622(P15_16296, t_16295, ax2_16283, undefined);
Value Y_16297 = ({ const Value t26729 = ({ const Value t26728 = get(P15_16296, NM(285), SITE(17616)); invoke(t26728, NM(667), SITE(17617), nullptr, uint32_t(0)); }); ({ const Value t26730[] = {Value(function(w1670, "", 1, {}, 2))}; invoke(t26729, NM(16), SITE(17618), t26730, uint32_t(1)); }); });
return made(SHAPE(334), {f1666(t_16295, ax2_16283), listed({({ const Value t26731 = global(NM(14), SITE(17619)); ({ Arr* t26732 = array(1); spread(t26732, Y_16297); const Value t26732r = invoke(t26731, NM(302), SITE(17620), t26732->a, uint32_t(t26732->n)); keep(t26732); t26732r; }); }), ({ const Value t26733 = global(NM(14), SITE(17621)); ({ Arr* t26734 = array(1); spread(t26734, Y_16297); const Value t26734r = invoke(t26733, NM(303), SITE(17622), t26734->a, uint32_t(t26734->n)); keep(t26734); t26734r; }); })})});
}
// disc 47585
Value f1733(double R4_16656, Value S37_16657, Value ctx_16340, double turn5_16651, Value tone3_16358) { Globals& G = *now_; 
(void)({ const Value t28072 = ctx_16340; invoke(t28072, NM(31), SITE(18724), nullptr, uint32_t(0)); });
(void)({ const Value t28073 = ctx_16340; ({ const Value t28074[] = {Value(turn5_16651)}; invoke(t28073, NM(583), SITE(18725), t28074, uint32_t(1)); }); });
Value g_16658 = ({ const Value t28075 = ctx_16340; ({ const Value t28076[] = {Value(0.0), Value(R4_16656), Value(0.0), Value((-R4_16656))}; invoke(t28075, NM(280), SITE(18726), t28076, uint32_t(4)); }); });
(void)({ const Value t28077 = S37_16657; ({ const Value t28078[] = {Value(function(w1734, "", 2, {g_16658, S37_16657, tone3_16358}, 2))}; invoke(t28077, NM(21), SITE(18727), t28078, uint32_t(1)); }); });
(void)({ const Value t28079 = ctx_16340; invoke(t28079, NM(174), SITE(18728), nullptr, uint32_t(0)); });
(void)({ const Value t28080 = ctx_16340; ({ const Value t28081[] = {Value(0.0), Value(0.0), Value(R4_16656), Value(0.0), Value(G.TAU23_1468)}; invoke(t28080, NM(190), SITE(18729), t28081, uint32_t(5)); }); });
(void)({ const Value t28082 = g_16658; set(ctx_16340, NM(25), t28082, SITE(18730)); t28082; });
(void)({ const Value t28083 = ctx_16340; invoke(t28083, NM(176), SITE(18731), nullptr, uint32_t(0)); });
(void)({ const Value t28084 = ctx_16340; invoke(t28084, NM(178), SITE(18732), nullptr, uint32_t(0)); });
(void)({ const Value t28085 = ctx_16340; invoke(t28085, NM(38), SITE(18733), nullptr, uint32_t(0)); });
return undefined;
}
// function 54539
Value w1869(const Call& c) { Globals& G = *now_; (void)c;   const Value sd_17941 = c.fn->held_()[0]; const Value c2_17920 = c.fn->held_()[1]; const Value m3_17931 = c.fn->held_()[2]; const Value PX_17924 = c.fn->held_()[3]; const Value z_17930 = c.fn->held_()[4]; const Value PY_17925 = c.fn->held_()[5]; const Value world_17926 = c.fn->held_()[6];  Value X_18117 = c[0]; Value t_18118 = c[1]; Value i_18119 = c[2]; 
double v_18120 = ({ double t30935 = (num(t_18118) - 0.8); (t30935 * Jpow(num(({ const Value t30934[] = {sd_17941, Value(1062.0), i_18119}; call(G.hash_228, undefined, t30934, uint32_t(3)); })), 1.6)); }); double r_18121 = (0.14 + (0.26 * num(({ const Value t30936[] = {sd_17941, Value(1063.0), i_18119}; call(G.hash_228, undefined, t30936, uint32_t(3)); })))); const Value t30937 = listOf(f1861(X_18117, Value(v_18120), PX_17924, z_17930, m3_17931, PY_17925, world_17926)); Value x_18122 = element(t30937, 0.0); Value y_18123 = element(t30937, 1.0);
{ double e_18124 = (-2.0);
for (; (e_18124 <= 2.0); (e_18124 = (e_18124 + 1.0))) {
{
(void)({ const Value t30939 = c2_17920; ({ const Value t30940[] = {add(x_18122, Value(((((e_18124 * 0.35) - 0.1) * r_18121) * num(m3_17931)))), y_18123}; invoke(t30939, NM(181), SITE(20177), t30940, uint32_t(2)); }); });
(void)({ const Value t30941 = c2_17920; ({ const Value t30942[] = {add(x_18122, Value((((e_18124 * 0.62) * r_18121) * num(m3_17931)))), Value((num(y_18123) - (((1.1 - ({ double t30943 = (0.16 * e_18124); (t30943 * e_18124); })) * r_18121) * num(m3_17931))))}; invoke(t30941, NM(180), SITE(20178), t30942, uint32_t(2)); }); });
(void)({ const Value t30944 = c2_17920; ({ const Value t30945[] = {add(x_18122, Value(((((e_18124 * 0.35) + 0.1) * r_18121) * num(m3_17931)))), y_18123}; invoke(t30944, NM(180), SITE(20179), t30945, uint32_t(2)); }); });
}
} }
return undefined;
}
// function 54972
Value w1897(const Call& c) { Globals& G = *now_; (void)c;   const Value far7_18328 = c.fn->held_()[0]; const Value world_18313 = c.fn->held_()[1];  Value X_18344 = c[0]; 
return Value(({ Value t31330 = f1892(X_18344, world_18313); (num(t31330) - G.OURS_233); }));
}
// mistOf 56257
Value f2022(Value K_19202) { Globals& G = *now_; 
const Value t32782 = K_19202; needObject(t32782); Value L3_19203 = get(t32782, NM(186), SITE(21153)); Value here3_19204 = get(t32782, NM(145), SITE(21154)); Value world_19205 = get(t32782, NM(144), SITE(21155)); Value st4_19206 = get(t32782, NM(146), SITE(21156)); double die2_19207 = ((num(({ const Value t32783[] = {get(world_19205, NM(131), SITE(21157)), Value(887.0), Value(((num(get(st4_19206, NM(147), SITE(21158))) / 24.0) + 0.3))}; call(G.noise_229, undefined, t32783, uint32_t(3)); })) * 0.5) + 0.5); double still12_19208 = (1.0 - num(({ const Value t32784[] = {Value(std::fabs(num(({ const Value t32785 = get(here3_19204, NM(288), SITE(21159)); truthy(t32785) ? t32785 : Value(0.0); })))), Value(5.0), Value(11.0)}; call(G.ease_227, undefined, t32784, uint32_t(3)); }))); double dawn_19209 = ({ Value t32788 = ({ const Value t32786[] = {get(L3_19203, NM(339), SITE(21160)), Value((-12.0)), Value((-3.0))}; call(G.ease_227, undefined, t32786, uint32_t(3)); }); (num(t32788) * (1.0 - num(({ const Value t32787[] = {get(L3_19203, NM(339), SITE(21161)), Value(4.0), Value(11.0)}; call(G.ease_227, undefined, t32787, uint32_t(3)); })))); });
return ({ const Value t32789[] = {Value(({ double t32800 = ({ double t32798 = ({ double t32796 = ({ double t32794 = (({ double t32793 = (dawn_19209 * num(({ const Value t32790[] = {Value(0.2), Value(1.0), ({ const Value t32791[] = {Value((-num(get(L3_19203, NM(360), SITE(21162))))), Value((-0.3)), Value(0.3)}; call(G.ease_227, undefined, t32791, uint32_t(3)); })}; call(G.mix3_225, undefined, t32790, uint32_t(3)); }))); (t32793 * (1.0 - (0.7 * num(({ const Value t32792[] = {get(here3_19204, NM(201), SITE(21163)), Value(0.3), Value(0.9)}; call(G.ease_227, undefined, t32792, uint32_t(3)); }))))); }) * still12_19208); (t32794 * (1.0 - num(get(here3_19204, NM(128), SITE(21164))))); }); (t32796 * (1.0 - num(({ const Value t32795 = get(here3_19204, NM(204), SITE(21165)); truthy(t32795) ? t32795 : Value(0.0); })))); }); (t32798 * num(({ const Value t32797[] = {Value((die2_19207 + (0.35 * num(get(here3_19204, NM(508), SITE(21166)))))), Value(0.12), Value(0.62)}; call(G.ease_227, undefined, t32797, uint32_t(3)); }))); }); (t32800 * (truthy(get(({ Value t32799 = get(K_19202, NM(389), SITE(21167)); element(t32799, get(here3_19204, NM(393), SITE(21168))); }), NM(497), SITE(21169))) ? 0.1 : 1.0)); }))}; call(G.clamp4_224, undefined, t32789, uint32_t(1)); });
}
// function 60386
Value w2241(const Call& c) { (void)c;   const Value z__21201 = c.fn->held_()[0];   
return z__21201;
}
// lobe2 60979
Value f2294(Value x_21557, double y_21558, Value dir_21559, double R4_21560, double h5_21561, double turn6_21562, double a2_21563, Value own10_21564, Box* c2_19382) { Globals& G = *now_; 
if ((a2_21563 < 0.004)) {
return undefined;
}
(void)({ const Value t39322 = c2_19382->v; invoke(t39322, NM(31), SITE(25183), nullptr, uint32_t(0)); });
(void)({ const Value t39323 = c2_19382->v; ({ const Value t39324[] = {x_21557, Value(y_21558)}; invoke(t39323, NM(195), SITE(25184), t39324, uint32_t(2)); }); });
(void)({ const Value t39325 = c2_19382->v; ({ const Value t39326[] = {dir_21559, Value(1.0)}; invoke(t39325, NM(170), SITE(25185), t39326, uint32_t(2)); }); });
(void)({ const Value t39327 = c2_19382->v; ({ const Value t39328[] = {Value(turn6_21562)}; invoke(t39327, NM(583), SITE(25186), t39328, uint32_t(1)); }); });
(void)({ const Value t39329 = c2_19382->v; ({ const Value t39330[] = {Value((R4_21560 / 2.0)), Value(h5_21561)}; invoke(t39329, NM(170), SITE(25187), t39330, uint32_t(2)); }); });
Value g_21565 = ({ const Value t39331 = c2_19382->v; ({ const Value t39332[] = {Value(0.03), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(1.0)}; invoke(t39331, NM(42), SITE(25188), t39332, uint32_t(6)); }); });
for (Walk t39333(G.BEAM_1879); t39333.next();) { const Value t39334 = listOf(t39333.now()); Value t_21566 = element(t39334, 0.0); Value q2_21567 = element(t39334, 1.0);
(void)({ const Value t39335 = g_21565; ({ const Value t39336[] = {t_21566, ({ const Value t39337[] = {G.LAMP4_1891, Value((a2_21563 * num(q2_21567)))}; call(G.css2_1813, undefined, t39337, uint32_t(2)); })}; invoke(t39335, NM(43), SITE(25189), t39336, uint32_t(2)); }); });
}
(void)({ const Value t39338 = g_21565; set(c2_19382->v, NM(25), t39338, SITE(25190)); t39338; });
if (!truthy(own10_21564)) {
{
(void)({ const Value t39339 = c2_19382->v; invoke(t39339, NM(174), SITE(25191), nullptr, uint32_t(0)); });
(void)({ const Value t39340 = c2_19382->v; ({ const Value t39341[] = {Value(0.0), Value((-1.0)), Value(2.0), Value(2.0)}; invoke(t39340, NM(229), SITE(25192), t39341, uint32_t(4)); }); });
}
}
(void)({ const Value t39342 = c2_19382->v; invoke(t39342, NM(176), SITE(25193), nullptr, uint32_t(0)); });
(void)({ const Value t39343 = c2_19382->v; invoke(t39343, NM(38), SITE(25194), nullptr, uint32_t(0)); });
return undefined;
}
// draw 57702
Value w2380(const Call& c) { (void)c;   const Value b_22002 = c.fn->held_()[0]; const Value st4_19385 = c.fn->held_()[1]; Box* keep4_19493 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* big3_19486 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* turn5_19399 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* sunX_19424 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* view10_19420 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* along3_19600 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* inTunnel_19499 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* c2_19382 = reinterpret_cast<Box*>(c.fn->held_()[9].b); const Value box10_19383 = c.fn->held_()[10]; Box* right_19417 = reinterpret_cast<Box*>(c.fn->held_()[11].b); const Value world_19384 = c.fn->held_()[12]; Box* land2_19400 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* s2_19405 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* v_19392 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* vel_19391 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* f3_19403 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* k_19402 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* dz_19395 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* PX_19418 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* PY_19419 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* H0_19412 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* yh_19415 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* bot_19416 = reinterpret_cast<Box*>(c.fn->held_()[24].b); Box* X02_19517 = reinterpret_cast<Box*>(c.fn->held_()[25].b); Box* X12_19518 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* L3_19439 = reinterpret_cast<Box*>(c.fn->held_()[27].b); Box* line8_19478 = reinterpret_cast<Box*>(c.fn->held_()[28].b); Box* pale2_19477 = reinterpret_cast<Box*>(c.fn->held_()[29].b); Box* white2_19433 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* here3_19410 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* here__19437 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* time_19397 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* sky2_19421 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* lamps3_19452 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* lampK_19449 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* glare_19456 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* thick_19458 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* win3_19461 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* hour_19457 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* dew_19485 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* doy_19428 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* sunEl_19422 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* bare6_19430 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* autumn2_19429 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* snow2_19431 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* ra_19434 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* rb_19435 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* rt_19436 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* RG_19396 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* now4_19464 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* own9_19390 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* len2_19401 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* water5_19498 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* seaNow_19507 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* FARS2_19512 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* motor_19513 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* tone3_19482 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* across3_19558 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* airy2_19480 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* frost_19472 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* dry6_19473 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* ground5_19475 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* rock3_19476 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* smear_19483 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* ride6_19637 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* veh_19639 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* folk3_19593 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* lives_19589 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* herd_19597 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* animal_19595 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* stroll2_19594 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* looks_19592 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* dust2_19598 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* blinkOn_19599 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* headlamp_19641 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* near13_19526 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* clearOf_19533 = reinterpret_cast<Box*>(c.fn->held_()[78].b); Box* kit__19489 = reinterpret_cast<Box*>(c.fn->held_()[79].b);   
return f182(f2341(st4_19385, keep4_19493, big3_19486, turn5_19399, sunX_19424, view10_19420, along3_19600, inTunnel_19499, c2_19382, box10_19383, right_19417, world_19384, land2_19400, s2_19405, v_19392, vel_19391, f3_19403, k_19402, dz_19395, PX_19418, PY_19419, H0_19412, yh_19415, bot_19416, X02_19517, X12_19518, L3_19439, line8_19478, pale2_19477, white2_19433, here3_19410, here__19437, time_19397, sky2_19421, lamps3_19452, lampK_19449, glare_19456, thick_19458, win3_19461, hour_19457, dew_19485, doy_19428, sunEl_19422, bare6_19430, autumn2_19429, snow2_19431, ra_19434, rb_19435, rt_19436, RG_19396, now4_19464, own9_19390, len2_19401, water5_19498, seaNow_19507, FARS2_19512, motor_19513, tone3_19482, across3_19558, airy2_19480, frost_19472, dry6_19473, ground5_19475, rock3_19476, smear_19483, ride6_19637, veh_19639, folk3_19593, lives_19589, herd_19597, animal_19595, stroll2_19594, looks_19592, dust2_19598, blinkOn_19599, headlamp_19641, near13_19526, clearOf_19533, kit__19489), b_22002);
}
// wetter 57853
Value f2395(Value k2_22085, Value R4_22043, Box* land2_19400, Box* n3_22037, Box* f3_19403, double i0_22040, Value R22_22073, double u2_22077, double q2_22078) { 
return ({ const Value t40303 = f2393(k2_22085, R4_22043, land2_19400, n3_22037, f3_19403, i0_22040); truthy(t40303) ? t40303 : f2394(k2_22085, R22_22073, land2_19400, n3_22037, f3_19403, u2_22077, q2_22078); });
}
Value w2395(const Call& c) { (void)c; const Value R4_22043 = c.fn->held_()[0]; Box* land2_19400 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* n3_22037 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* f3_19403 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const double i0_22040 = num(c.fn->held_()[4]); const Value R22_22073 = c.fn->held_()[5]; const double u2_22077 = num(c.fn->held_()[6]); const double q2_22078 = num(c.fn->held_()[7]); return Value(f2395(c[0], R4_22043, land2_19400, n3_22037, f3_19403, i0_22040, R22_22073, u2_22077, q2_22078)); }
// r 64773
Value f2503(double n4_22689, Value o_22664) { Globals& G = *now_; 
return ({ const Value t41410[] = {get(o_22664, NM(131), SITE(26561)), Value(n4_22689)}; call(G.hash_228, undefined, t41410, uint32_t(2)); });
}
// has 67130
Value w2630(const Call& c) { (void)c;     Value R4_23575 = c[0]; 
return get(R4_23575, NM(604), SITE(27605));
}
// X 69646
Value f2658(Value l_23789, Value x_23783, double d_23785, double y_23784) { 
return ({ const Value t43630 = l_23789; ({ const Value t43631[] = {Value(function(w2659, "", 1, {x_23783, Value(d_23785), Value(y_23784)}, 2))}; invoke(t43630, NM(16), SITE(27875), t43631, uint32_t(1)); }); });
}
// r 72717
Value f2713(Value e_24152, Value q2_24127, Box* j_24134) { Globals& G = *now_; 
return ({ const Value t44470[] = {get(q2_24127, NM(135), SITE(28395)), add(Value(340.0), e_24152), j_24134->v}; call(G.hash_228, undefined, t44470, uint32_t(3)); });
}
Value w2713(const Call& c) { (void)c; const Value q2_24127 = c.fn->held_()[0]; Box* j_24134 = reinterpret_cast<Box*>(c.fn->held_()[1].b); return Value(f2713(c[0], q2_24127, j_24134)); }
// f3 79937
double f2949(double j_26112, Value D10_26084, Value sd_26079, Value n3_26066, Value i0_26068, Value dx_26071, Value z_26067, Value S37_26085) { Globals& G = *now_; 
return (less(element(D10_26084, j_26112), Value(40.0), 1) ? ({ double t48625 = (Jmax(0.0, (num(({ const Value t48623[] = {sd_26079, add(Value(2520.0), n3_26066), Value(({ double t48624 = (num(add(i0_26068, Value(j_26112))) * num(dx_26071)); (t48624 / (num(z_26067) * 0.021)); }))}; call(G.noise_229, undefined, t48623, uint32_t(3)); })) - 0.22)) * 46.0); (t48625 * num(element(S37_26085, j_26112))); }) : 0.0);
}
// garage3 86676
Value f3069(double h4_27263, Value q2_27264, Value P15_27251, double w_27260, Value mat5_27253, Value K_27250, Value L3_27257, Value i_27254) { Globals& G = *now_; 
(void)({ const Value t51060 = P15_27251; ({ const Value t51061[] = {Value(0.0), Value(0.0), Value(w_27260), Value(h4_27263), ({ const Value t51062[] = {q2_27264}; call(mat5_27253, undefined, t51062, uint32_t(1)); })}; invoke(t51060, NM(107), SITE(32176), t51061, uint32_t(5)); }); });
{ double y_27265 = 4.2;
for (; (y_27265 < (h4_27263 - 1.0)); (void)(y_27265 = (y_27265 + 2.9))) {
(void)({ const Value t51064 = P15_27251; ({ const Value t51065[] = {Value(0.5), Value(y_27265), Value((w_27260 - 1.0)), Value(1.3), ({ const Value t51066 = K_27250; ({ const Value t51067[] = {({ const Value t51068 = K_27250; ({ const Value t51069[] = {({ const Value t51070 = L3_27257; ({ const Value t51071[] = {listed({Value(92.0), Value(98.0), Value(102.0)})}; invoke(t51070, NM(282), SITE(32177), t51071, uint32_t(1)); }); }), listed({Value(216.0), Value(226.0), Value(236.0)}), Value((0.35 * num(get(L3_27257, NM(218), SITE(32178)))))}; invoke(t51068, NM(249), SITE(32179), t51069, uint32_t(3)); }); })}; invoke(t51066, NM(248), SITE(32180), t51067, uint32_t(1)); }); }), Value(false)}; invoke(t51064, NM(107), SITE(32181), t51065, uint32_t(6)); }); });
} }
(void)({ const Value t51072 = P15_27251; ({ const Value t51073[] = {Value(1.0), Value(0.1), Value((w_27260 - 2.0)), Value(3.0), ({ const Value t51074[] = {K_27250, Value(0.3)}; call(G.glass_2743, undefined, t51074, uint32_t(2)); })}; invoke(t51072, NM(107), SITE(32182), t51073, uint32_t(5)); }); });
(void)({ double t51077 = (num(i_27254) * 3.0); f271(K_27250, P15_27251, Value(1.0), 0.1, (w_27260 - 2.0), 3.0, Value(t51077), ({ const Value t51075 = L3_27257; ({ const Value t51076[] = {Value(0.3), Value(0.7)}; invoke(t51075, NM(284), SITE(32183), t51076, uint32_t(2)); }); })); });
(void)({ const Value t51078 = P15_27251; ({ const Value t51079[] = {Value((w_27260 * 0.4)), Value(0.0), Value((w_27260 * 0.2)), Value(3.6), ({ const Value t51080[] = {listed({Value(236.0), Value(232.0), Value(222.0)})}; call(mat5_27253, undefined, t51080, uint32_t(1)); })}; invoke(t51078, NM(107), SITE(32184), t51079, uint32_t(5)); }); });
return undefined;
}
// function 92242
Value w3240(const Call& c) { (void)c;   const Value K_28394 = c.fn->held_()[0]; const Value Q4_28395 = c.fn->held_()[1];   
return f3251(K_28394, Q4_28395, 48.0, 1.0, 4.2, 74.0);
}
// drill 92283
Value f3245(Value K_28437, Value Q4_28438, Value U2_28439, Value X_28440, Value i_28441) { Globals& G = *now_; 
if (truthy(get(K_28437, NM(1619), SITE(33889)))) {
return ({ const Value t53825[] = {K_28437, Q4_28438, TX(2182), G.drill_6734, X_28440, Value(55.0), i_28441, Value(24.0), Value(9.0)}; call(G.still5_2965, undefined, t53825, uint32_t(9)); });
}
double z_28442 = 55.0; const Value t53827 = listOf(({ const Value t53826[] = {K_28437, Q4_28438, U2_28439, X_28440, Value(z_28442)}; call(G.spot3_2966, undefined, t53826, uint32_t(5)); })); Value P15_28443 = element(t53827, 0.0); Value m3_28444 = element(t53827, 1.0); Value t_28445 = element(t53827, 2.0); const Value t53828 = K_28437; needObject(t53828); Value c2_28446 = get(t53828, NM(154), SITE(33890)); Value time_28447 = get(t53828, NM(148), SITE(33891));
(void)({ const Value t53829 = P15_28443; ({ const Value t53830[] = {listed({listed({Value(1.6), Value(0.0)}), listed({Value(2.2), Value(2.4), Value(2.0), Value(4.2)}), listed({Value(3.2), Value(6.4), Value(6.0), Value(6.8)}), listed({Value(9.6), Value(5.6), Value(9.8), Value(3.0)}), listed({Value(10.4), Value(1.4), Value(10.2), Value(0.0)})}), ({ const Value t53831[] = {listed({Value(96.0), Value(90.0), Value(86.0)})}; call(t_28445, undefined, t53831, uint32_t(1)); })}; invoke(t53829, NM(501), SITE(33892), t53830, uint32_t(2)); }); });
(void)({ const Value t53832 = P15_28443; ({ const Value t53833[] = {listed({listed({listed({Value(2.4), Value(1.4)}), listed({Value(4.6), Value(3.4)}), listed({Value(7.4), Value(3.0)}), listed({Value(9.4), Value(4.2)})}), listed({listed({Value(3.6), Value(5.2)}), listed({Value(5.4), Value(4.2)})})})}; invoke(t53832, NM(261), SITE(33893), t53833, uint32_t(1)); }); });
(void)({ const Value t53834 = P15_28443; ({ const Value t53835[] = {Value((-4.6)), Value(0.25), Value(4.4), Value(0.5), ({ const Value t53836[] = {listed({Value(44.0), Value(46.0), Value(50.0)})}; call(t_28445, undefined, t53836, uint32_t(1)); }), Value(true)}; invoke(t53834, NM(107), SITE(33894), t53835, uint32_t(6)); }); });
for (Walk t53837(listed({Value((-4.1)), Value((-2.4)), Value((-0.7))})); t53837.next();) { Value x_28451 = t53837.now();
(void)({ const Value t53838 = P15_28443; ({ const Value t53839[] = {x_28451, Value(0.42), Value(0.4), ({ const Value t53840[] = {listed({Value(70.0), Value(74.0), Value(80.0)})}; call(t_28445, undefined, t53840, uint32_t(1)); }), Value(true)}; invoke(t53838, NM(246), SITE(33895), t53839, uint32_t(5)); }); });
}
(void)({ const Value t53841 = P15_28443; ({ const Value t53842[] = {Value((-4.4)), Value(0.9), Value(2.2), Value(1.9), ({ const Value t53843[] = {listed({Value(226.0), Value(160.0), Value(50.0)})}; call(t_28445, undefined, t53843, uint32_t(1)); }), Value(true)}; invoke(t53841, NM(107), SITE(33896), t53842, uint32_t(6)); }); });
(void)({ const Value t53844 = P15_28443; ({ const Value t53845[] = {Value((-4.1)), Value(1.7), Value(1.1), Value(0.8), ({ const Value t53846 = K_28437; ({ const Value t53847[] = {listed({Value(190.0), Value(220.0), Value(230.0)}), Value(0.8)}; invoke(t53846, NM(248), SITE(33897), t53847, uint32_t(2)); }); }), Value(true)}; invoke(t53844, NM(107), SITE(33898), t53845, uint32_t(6)); }); });
(void)({ const Value t53848 = P15_28443; ({ const Value t53849[] = {Value((-2.2)), Value(0.9), Value(2.0), Value(0.7), ({ const Value t53850[] = {listed({Value(226.0), Value(160.0), Value(50.0)})}; call(t_28445, undefined, t53850, uint32_t(1)); }), Value(true)}; invoke(t53848, NM(107), SITE(33899), t53849, uint32_t(6)); }); });
double u_28448 = (0.5 + (0.5 * std::sin(num(add(Value((num(time_28447) * 0.5)), i_28441))))); double tip2_28449 = (1.7 + (0.5 * u_28448)); double y_28450 = 2.3;
(void)({ const Value t53851 = P15_28443; ({ const Value t53852[] = {listed({listed({listed({Value((-1.3)), Value(1.6)}), listed({Value((-0.9)), Value(3.2)}), listed({Value(0.1), Value(y_28450)})})}), ({ const Value t53853[] = {listed({Value(226.0), Value(160.0), Value(50.0)})}; call(t_28445, undefined, t53853, uint32_t(1)); }), Value(Jmax(2.0, (0.3 * num(m3_28444))))}; invoke(t53851, NM(261), SITE(33900), t53852, uint32_t(3)); }); });
(void)({ const Value t53854 = P15_28443; ({ const Value t53855[] = {Value((-1.6)), Value((y_28450 - 0.16)), Value(1.9), Value(0.34), ({ const Value t53856[] = {listed({Value(92.0), Value(98.0), Value(104.0)})}; call(t_28445, undefined, t53856, uint32_t(1)); }), Value(true)}; invoke(t53854, NM(107), SITE(33901), t53855, uint32_t(6)); }); });
(void)({ const Value t53857 = P15_28443; ({ const Value t53858[] = {listed({listed({listed({Value(0.2), Value(y_28450)}), listed({Value(tip2_28449), Value(y_28450)})})}), ({ const Value t53859[] = {listed({Value(200.0), Value(204.0), Value(206.0)})}; call(t_28445, undefined, t53859, uint32_t(1)); }), Value(Jmax(1.6, (0.16 * num(m3_28444))))}; invoke(t53857, NM(261), SITE(33902), t53858, uint32_t(3)); }); });
(void)({ const double t53860 = 1.0; set(c2_28446, NM(177), Value(t53860), SITE(33903)); t53860; });
{ double e_28452 = 0.0;
for (; (e_28452 < 5.0); (e_28452 = (e_28452 + 1.0))) {
{
double a2_28453 = Jmod(({ double t53862 = (e_28452 / 5.0); (t53862 + (num(time_28447) * 2.0)); }), 1.0);
(void)({ const Value t53863 = P15_28443; ({ const Value t53864[] = {listed({listed({listed({Value((0.3 + (a2_28453 * (tip2_28449 - 0.3)))), Value((y_28450 - 0.1))}), listed({Value((0.4 + (a2_28453 * (tip2_28449 - 0.3)))), Value((y_28450 + 0.1))})})}), ({ const Value t53865[] = {listed({Value(90.0), Value(94.0), Value(98.0)})}; call(t_28445, undefined, t53865, uint32_t(1)); }), Value(1.0)}; invoke(t53863, NM(261), SITE(33904), t53864, uint32_t(3)); }); });
}
} }
(void)({ const Value t53866[] = {K_28437, P15_28443, Value((tip2_28449 + 0.3)), Value((y_28450 - 0.6)), Value(1.5), m3_28444, i_28441, Value(6.0)}; call(G.dusty_2967, undefined, t53866, uint32_t(8)); });
(void)f3244(K_28437, P15_28443, tip2_28449, y_28450, m3_28444, i_28441, 9.0);
(void)({ double t53870 = (num(X_28440) - 5.4); f3173(K_28437, Value(t53870), Value((z_28442 - 0.1)), ({ Obj* t53867 = object(4); copyInto(t53867, ({ const Value t53868 = get(G.LOOKS2_2963, NM(1643), SITE(33905)); ({ const Value t53869[] = {Value(((num(i_28441) * 13.0) + 5.0))}; invoke(t53868, NM(116), SITE(33906), t53869, uint32_t(1)); }); })); t53867->put(NM(138), TX(986)); t53867->put(NM(139), Value(1.0)); t53867->put(NM(49), Value(double(i32(num(i_28441)) & i32(31.0)))); Value{t53867}; }), MISSING); });
return undefined;
}
Value w3245(const Call& c) { (void)c;  return Value(f3245(c[0], c[1], c[2], c[3], c[4])); }
// litAt 92426
Value f3256(double u_28557, Value mixc17_28539, Value day17_28546) { 
return ({ const Value t54248[] = {({ const Value t54249[] = {listed({Value(92.0), Value(88.0), Value(88.0)}), listed({Value(140.0), Value(138.0), Value(140.0)}), Value(u_28557)}; call(mixc17_28539, undefined, t54249, uint32_t(3)); }), listed({Value(60.0), Value(62.0), Value(88.0)}), Value((0.55 * (1.0 - num(day17_28546))))}; call(mixc17_28539, undefined, t54248, uint32_t(3)); });
}
// function 93207
Value w3345(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t55463[] = {Value(0.014)}; call(G.space_2982, undefined, t55463, uint32_t(1)); });
}
// paint 94290
Value w3403(const Call& c) { Globals& G = *now_; (void)c;   const Value k_29678 = c.fn->held_()[0]; const double sd_29680 = num(c.fn->held_()[1]); const Value q2_29670 = c.fn->held_()[2]; Box* i_29672 = reinterpret_cast<Box*>(c.fn->held_()[3].b);  Value B13_29681 = c[0]; 
(void)({ const Value t56672 = G.PANEL_3019; const Value t56673 = element(t56672, k_29678); ({ const Value t56674[] = {B13_29681, Value(12.0), Value(G.H3_3000), Value(sd_29680)}; call(t56673, t56672, t56674, uint32_t(4)); }); });
if ((equal(k_29678, TX(2229)) || equal(k_29678, TX(2228)))) {
(void)({ const Value t56675[] = {B13_29681, Value(function(w3404, "", 1, {q2_29670, Value(reinterpret_cast<uint64_t>(i_29672), 0), k_29678}, 2))}; call(G.onto3_3029, undefined, t56675, uint32_t(2)); });
}
return undefined;
}
// boardFace 94325
Value f3409(Value B13_29696, Value w_29697, Value q2_29698, Value S37_29699, Value i_29700, Value k_29701, Value time_29702) { Globals& G = *now_; 
(void)({ const Value t56698 = G.PANEL_3019; const Value t56699 = element(t56698, k_29701); ({ const Value t56700[] = {B13_29696, Value(12.0), Value(G.H3_3000), i_29700}; call(t56699, t56698, t56700, uint32_t(4)); }); });
(void)({ const Value t56701[] = {B13_29696, Value(function(w3410, "", 1, {w_29697, time_29702, q2_29698, S37_29699, i_29700, k_29701}, 2))}; call(G.onto3_3029, undefined, t56701, uint32_t(2)); });
return undefined;
}
// lattice 95631
Value f3458(Value P15_30083, Value x_30084, double w0_30085, double w1_30086, Value h4_30087, double n3_30088) { 
Value l_30089 = listed({listed({listed({Value((num(x_30084) - w0_30085)), Value(0.0)}), listed({Value((num(x_30084) - w1_30086)), h4_30087})}), listed({listed({add(x_30084, Value(w0_30085)), Value(0.0)}), listed({add(x_30084, Value(w1_30086)), h4_30087})})});
{ double i_30090 = 0.0;
for (; (i_30090 < n3_30088); (i_30090 = (i_30090 + 1.0))) {
{
double a2_30091 = ((num(h4_30087) * i_30090) / n3_30088); double b_30092 = ((num(h4_30087) * (i_30090 + 1.0)) / n3_30088);
(void)({ const Value t57575 = l_30089; ({ const Value t57576[] = {listed({listed({Value((num(x_30084) - num(f3459(a2_30091, w0_30085, w1_30086, h4_30087)))), Value(a2_30091)}), listed({add(x_30084, f3459(b_30092, w0_30085, w1_30086, h4_30087)), Value(b_30092)})}), listed({listed({add(x_30084, f3459(a2_30091, w0_30085, w1_30086, h4_30087)), Value(a2_30091)}), listed({Value((num(x_30084) - num(f3459(b_30092, w0_30085, w1_30086, h4_30087)))), Value(b_30092)})}), listed({listed({Value((num(x_30084) - num(f3459(b_30092, w0_30085, w1_30086, h4_30087)))), Value(b_30092)}), listed({add(x_30084, f3459(b_30092, w0_30085, w1_30086, h4_30087)), Value(b_30092)})})}; invoke(t57575, NM(2), SITE(36205), t57576, uint32_t(3)); }); });
}
} }
return l_30089;
}
// at15 97027
double f3485(double i_30248, double n3_30244, double R4_30243) { 
double q2_30249 = (((i_30248 / n3_30244) * 2.0) - 1.0);
return ((Jsign(q2_30249) * Jpow(std::fabs(q2_30249), 1.9)) * R4_30243);
}
// half5 97735
Value f3545(double h4_30780) { Globals& G = *now_; 
return ((h4_30780 < 300.0) ? ({ const Value t58976[] = {Value(34.0), Value(15.0), Value(Jpow((h4_30780 / 300.0), 0.7))}; call(G.mix3_225, undefined, t58976, uint32_t(3)); }) : ((h4_30780 < 497.0) ? ({ const Value t58977[] = {Value(15.0), Value(9.0), Value(((h4_30780 - 300.0) / 197.0))}; call(G.mix3_225, undefined, t58977, uint32_t(3)); }) : ({ const Value t58978[] = {Value(4.0), Value(1.6), Value(((h4_30780 - 497.0) / 137.0))}; call(G.mix3_225, undefined, t58978, uint32_t(3)); })));
}
// yc 97761
Value f3547(double a2_30808, double T5_30802) { Globals& G = *now_; 
double q2_30809 = std::fabs(a2_30808);
return ((q2_30809 < T5_30802) ? Value((58.0 + (66.0 * Jpow((q2_30809 / T5_30802), 2.0)))) : ({ const Value t59072[] = {Value(124.0), Value(54.0), Value(Jpow(((q2_30809 - T5_30802) / 114.0), 0.8))}; call(G.mix3_225, undefined, t59072, uint32_t(3)); }));
}
// function 97788
Value w3548(const Call& c) { (void)c;     Value __30819 = c[0]; Value i_30820 = c[1]; 
return Value(Jmod(num(i_30820), 2.0));
}
// function 97978
Value w3569(const Call& c) { (void)c;   const Value a2_30943 = c.fn->held_()[0]; const Value w_30944 = c.fn->held_()[1]; const double n3_30956 = num(c.fn->held_()[2]); const double g_30953 = num(c.fn->held_()[3]); const double top3_30954 = num(c.fn->held_()[4]);  Value __30965 = c[0]; Value k_30966 = c[1]; 
return listed({listed({({ Value t59506 = add(a2_30943, Value(0.1)); add(t59506, Value(((num(k_30966) * (num(w_30944) - 0.2)) / n3_30956))); }), Value(g_30953)}), listed({({ Value t59507 = add(a2_30943, Value(0.1)); add(t59507, Value(((num(k_30966) * (num(w_30944) - 0.2)) / n3_30956))); }), Value(top3_30954)})});
}
// function 103606
Value w3764(const Call& c) { (void)c;     Value q2_32420 = c[0]; 
return ({ const Value t63386 = get(q2_32420, NM(926), SITE(39129)); truthy(t63386) ? t63386 : Value(0.0); });
}
// function 104006
Value w3817(const Call& c) { (void)c;   const double X_32928 = num(c.fn->held_()[0]);  Value q2_32945 = c[0]; 
return Value((less(Value(X_32928), get(q2_32945, NM(77), SITE(39576)), 1) && less(Value(X_32928), get(q2_32945, NM(75), SITE(39577)), 0)));
}
// things16 104022
Value f3820(Value sc_32953, Value S03_32954, Value S110_32955) { 
double a2_32956 = (num(S03_32954) - 8.0); Value b_32957 = add(S110_32955, Value(8.0)); Value ch2_32958 = ({ const Value t64174 = get(sc_32953, NM(4), SITE(39582)); ({ const Value t64175[] = {add(S03_32954, Value(50.0))}; invoke(t64174, NM(112), SITE(39583), t64175, uint32_t(1)); }); }); Value m3_32959 = ({ Value t64176 = get(ch2_32958, NM(123), SITE(39584)); add(t64176, get(ch2_32958, NM(75), SITE(39585))); }); Value z_32960 = listed({Value(36.0), Value(47.5)});
return ({ const Value t64186 = ({ Arr* t64177 = array(2); spread(t64177, ({ const Value t64180 = ({ const Value t64178 = get(sc_32953, NM(146), SITE(39586)); ({ const Value t64179[] = {Value(a2_32956), b_32957}; invoke(t64178, NM(1702), SITE(39587), t64179, uint32_t(2)); }); }); ({ const Value t64181[] = {Value(function(w3821, "", 1, {z_32960}, 2))}; invoke(t64180, NM(16), SITE(39588), t64181, uint32_t(1)); }); })); spread(t64177, ({ const Value t64184 = ({ const Value t64182 = get(sc_32953, NM(146), SITE(39589)); ({ const Value t64183[] = {Value((num(m3_32959) - num(b_32957))), Value((num(m3_32959) - a2_32956))}; invoke(t64182, NM(1702), SITE(39590), t64183, uint32_t(2)); }); }); ({ const Value t64185[] = {Value(function(w3822, "", 1, {m3_32959, z_32960}, 2))}; invoke(t64184, NM(16), SITE(39591), t64185, uint32_t(1)); }); })); Value{t64177}; }); ({ const Value t64187[] = {Value(function(w3823, "", 1, {}, 2))}; invoke(t64186, NM(52), SITE(39592), t64187, uint32_t(1)); }); });
}
// function 104060
Value w3838(const Call& c) { (void)c;   const Value u_33080 = c.fn->held_()[0];  Value q2_33087 = c[0]; 
return Value(less(u_33080, element(q2_33087, 1.0), 0));
}
// ground5 104224
Value f3862(Value t_33282, Value sc_33234, Value X_33264, Value z_33263, Value side7_33260) { 
Value c2_33283 = get(({ const Value t64621 = sc_33234; ({ const Value t64622[] = {X_33264, z_33263, get(t_33282, NM(197), SITE(39867)), side7_33260}; invoke(t64621, NM(1693), SITE(39868), t64622, uint32_t(4)); }); }), NM(154), SITE(39869));
return ({ const Value t64623 = sc_33234; ({ const Value t64624[] = {listed({Value((num(element(c2_33283, 0.0)) * 0.96)), Value((num(element(c2_33283, 1.0)) * 0.96)), Value((num(element(c2_33283, 2.0)) * 0.96))})}; invoke(t64623, NM(296), SITE(39870), t64624, uint32_t(1)); }); });
}
// function 104409
Value w3888(const Call& c) { (void)c;     Value l_33461 = c[0]; 
return ({ const Value t65036 = l_33461; ({ const Value t65037[] = {Value(function(w3889, "", 1, {}, 2))}; invoke(t65036, NM(16), SITE(40177), t65037, uint32_t(1)); }); });
}
// land 104463
Value f3897(Value sc_33512, Value L3_33513, Value l_33514, Value K_33515, Value side7_33516, Value o_33517, double j_33518) { 
Value W9_33519 = get(o_33517, NM(799), SITE(40217)); double wood4_33520 = ({ Value t65073 = get(element(K_33515, 0.0), NM(1091), SITE(40218)); Value t65074 = get(element(K_33515, 1.0), NM(1091), SITE(40219)); Value t65075 = get(element(K_33515, 2.0), NM(1091), SITE(40220)); Jmax(Jmax(Jmax(num(t65073), num(t65074)), num(t65075)), num(get(element(K_33515, 3.0), NM(1091), SITE(40221)))); }); Value R4_33521 = get(get(element(K_33515, 0.0), NM(555), SITE(40222)), NM(115), SITE(40223));
if (truthy(get(o_33517, NM(684), SITE(40224)))) {
{
(void)f3890(L3_33513, l_33514, 0.0, Value(function(w3898, "", 0, {o_33517}, 2)), W9_33519, undefined, undefined);
return undefined;
}
}
if (((((j_33518 == 0.0) && !truthy(get(o_33517, NM(499), SITE(40225)))) && !truthy(({ Value t65078 = ({ Value t65077 = ({ Value t65076 = get(element(K_33515, 0.0), NM(1633), SITE(40226)); add(t65076, get(element(K_33515, 1.0), NM(1633), SITE(40227))); }); add(t65077, get(element(K_33515, 2.0), NM(1633), SITE(40228))); }); add(t65078, get(element(K_33515, 3.0), NM(1633), SITE(40229))); }))) || ((((((j_33518 == 1.0) && !truthy(get(o_33517, NM(499), SITE(40230)))) && !truthy(get(element(K_33515, 0.0), NM(1633), SITE(40231)))) && !truthy(get(element(K_33515, 1.0), NM(1633), SITE(40232)))) && !truthy(get(element(K_33515, 2.0), NM(1633), SITE(40233)))) && !truthy(get(element(K_33515, 3.0), NM(1633), SITE(40234)))))) {
{
(void)({ Value t65079 = Value(function(w3899, "", 1, {sc_33512}, 2)); Value t65080 = Value(function(w3900, "", 1, {sc_33512}, 2)); f3890(L3_33513, l_33514, 0.0, t65079, W9_33519, t65080, Value(function(w3901, "", 1, {}, 2))); });
return undefined;
}
}
Value P15_33522 = ({ Value t65083 = ({ Value t65082 = ({ Value t65081 = get(element(K_33515, 0.0), NM(1633), SITE(40235)); add(t65081, get(element(K_33515, 1.0), NM(1633), SITE(40236))); }); add(t65082, get(element(K_33515, 2.0), NM(1633), SITE(40237))); }); add(t65083, get(element(K_33515, 3.0), NM(1633), SITE(40238))); });
if (truthy(P15_33522)) {
{
Value c2_33531 = get(o_33517, NM(1441), SITE(40239)); Value W10_33532 = get(o_33517, NM(667), SITE(40240)); Value tiled2_33533 = ({ const Value t65087 = ({ const Value t65086 = ({ const Value t65085 = ({ const Value t65084 = get(o_33517, NM(1712), SITE(40241)); !truthy(t65084) ? t65084 : Value(less(get(element(l_33514, 0.0), NM(232), SITE(40242)), Value(9.0), 0)); }); !truthy(t65085) ? t65085 : Value(less(get(element(l_33514, 1.0), NM(232), SITE(40243)), Value(9.1), 0)); }); !truthy(t65086) ? t65086 : Value(less(get(element(l_33514, 2.0), NM(232), SITE(40244)), Value(9.1), 0)); }); !truthy(t65087) ? t65087 : Value(less(get(element(l_33514, 3.0), NM(232), SITE(40245)), Value(9.1), 0)); });

if (equal(P15_33522, Value(4.0))) {
{
(void)({ double t65088 = (truthy(tiled2_33533) ? 5.0 : 0.0); f3890(L3_33513, l_33514, t65088, Value(function(w3903, "", 1, {sc_33512, tiled2_33533, Value(j_33518), c2_33531}, 2)), W10_33532, undefined, undefined); });
return undefined;
}
}
(void)({ double t65089 = (truthy(tiled2_33533) ? 5.0 : 20.0); Value t65090 = Value(function(w3904, "", 1, {sc_33512}, 2)); Value t65091 = Value(function(w3905, "", 1, {sc_33512, tiled2_33533, Value(j_33518), c2_33531}, 2)); f3890(L3_33513, l_33514, t65089, t65090, W10_33532, t65091, Value(function(w3906, "", 1, {}, 2))); });
return undefined;
}
}
bool wet7_33523 = (equal(get(get(get(sc_33512, NM(4), SITE(40246)), NM(78), SITE(40247)), NM(49), SITE(40248)), TX(74)) || equal(get(get(get(sc_33512, NM(4), SITE(40249)), NM(78), SITE(40250)), NM(49), SITE(40251)), TX(136))); Value damp_33524 = ({ const Value t65098 = ({ const Value t65097 = ({ const Value t65096 = ({ const Value t65095 = ({ const Value t65094 = ({ const Value t65093 = ({ const bool t65092 = wet7_33523; !t65092 ? Value(t65092) : get(o_33517, NM(858), SITE(40252)); }); !truthy(t65093) ? t65093 : get(o_33517, NM(1707), SITE(40253)); }); !truthy(t65094) ? t65094 : Value(!truthy(get(sc_33512, NM(340), SITE(40254)))); }); !truthy(t65095) ? t65095 : Value(!truthy(get(element(K_33515, 0.0), NM(298), SITE(40255)))); }); !truthy(t65096) ? t65096 : Value(!truthy(get(element(K_33515, 1.0), NM(298), SITE(40256)))); }); !truthy(t65097) ? t65097 : Value(!truthy(get(element(K_33515, 2.0), NM(298), SITE(40257)))); }); !truthy(t65098) ? t65098 : Value(!truthy(get(element(K_33515, 3.0), NM(298), SITE(40258)))); });
if (truthy(({ const Value t65102 = damp_33524; !truthy(t65102) ? t65102 : Value(less(({ Value t65101 = ({ Value t65100 = ({ Value t65099 = get(element(K_33515, 0.0), NM(152), SITE(40259)); add(t65099, get(element(K_33515, 1.0), NM(152), SITE(40260))); }); add(t65100, get(element(K_33515, 2.0), NM(152), SITE(40261))); }); add(t65101, get(element(K_33515, 3.0), NM(152), SITE(40262))); }), Value(2.2), 1)); }))) {
{
(void)f3932(sc_33512, L3_33513, l_33514, o_33517, W9_33519, Value(function(w3907, "", 1, {sc_33512}, 2)));
return undefined;
}
}
if (truthy(({ const bool t65107 = (wood4_33520 > 0.12); t65107 ? Value(t65107) : ({ const Value t65106 = damp_33524; !truthy(t65106) ? t65106 : Value(((wood4_33520 + ({ Value t65103 = get(element(K_33515, 0.0), NM(1313), SITE(40263)); Value t65104 = get(element(K_33515, 1.0), NM(1313), SITE(40264)); Value t65105 = get(element(K_33515, 2.0), NM(1313), SITE(40265)); Jmax(Jmax(Jmax(num(t65103), num(t65104)), num(t65105)), num(get(element(K_33515, 3.0), NM(1313), SITE(40266)))); })) > 0.03)); }); }))) {
{
(void)({ Value t65108 = (wet7_33523 ? Value(function(w3908, "", 1, {damp_33524, sc_33512}, 2)) : Value(function(w3909, "", 1, {sc_33512}, 2))); Value t65109 = Value(function(w3910, "", 1, {K_33515, sc_33512}, 2)); f3890(L3_33513, l_33514, 4.0, t65108, W9_33519, t65109, Value(function(w3911, "", 1, {}, 2))); });
return undefined;
}
}
if (truthy(({ const Value t65128 = ({ const Value t65112 = ({ const Value t65110 = get(o_33517, NM(858), SITE(40267)); !truthy(t65110) ? t65110 : Value(!truthy(get(sc_33512, NM(340), SITE(40268)))); }); !truthy(t65112) ? t65112 : Value(!truthy(({ const Value t65111 = get(element(K_33515, 0.0), NM(298), SITE(40269)); !truthy(t65111) ? t65111 : get(get(element(K_33515, 0.0), NM(298), SITE(40270)), NM(656), SITE(40271)); }))); }); !truthy(t65128) ? t65128 : Value((truthy(get(o_33517, NM(1707), SITE(40292))) ? ((({ Value t65113 = get(element(K_33515, 0.0), NM(152), SITE(40272)); Value t65114 = get(element(K_33515, 1.0), NM(152), SITE(40273)); Value t65115 = get(element(K_33515, 2.0), NM(152), SITE(40274)); Jmax(Jmax(Jmax(num(t65113), num(t65114)), num(t65115)), num(get(element(K_33515, 3.0), NM(152), SITE(40275)))); }) > 0.003) && (less(({ Value t65118 = ({ Value t65117 = ({ Value t65116 = get(element(K_33515, 0.0), NM(182), SITE(40276)); add(t65116, get(element(K_33515, 1.0), NM(182), SITE(40277))); }); add(t65117, get(element(K_33515, 2.0), NM(182), SITE(40278))); }); add(t65118, get(element(K_33515, 3.0), NM(182), SITE(40279))); }), Value(1.0), 1) || (({ Value t65119 = get(element(K_33515, 0.0), NM(434), SITE(40280)); Value t65120 = get(element(K_33515, 1.0), NM(434), SITE(40281)); Value t65121 = get(element(K_33515, 2.0), NM(434), SITE(40282)); Jmax(Jmax(Jmax(num(t65119), num(t65120)), num(t65121)), num(get(element(K_33515, 3.0), NM(434), SITE(40283)))); }) > 0.6))) : ((({ Value t65122 = get(element(K_33515, 0.0), NM(152), SITE(40284)); Value t65123 = get(element(K_33515, 1.0), NM(152), SITE(40285)); Value t65124 = get(element(K_33515, 2.0), NM(152), SITE(40286)); Jmax(Jmax(Jmax(num(t65122), num(t65123)), num(t65124)), num(get(element(K_33515, 3.0), NM(152), SITE(40287)))); }) > 0.3) && (({ Value t65125 = get(element(K_33515, 0.0), NM(434), SITE(40288)); Value t65126 = get(element(K_33515, 1.0), NM(434), SITE(40289)); Value t65127 = get(element(K_33515, 2.0), NM(434), SITE(40290)); Jmax(Jmax(Jmax(num(t65125), num(t65126)), num(t65127)), num(get(element(K_33515, 3.0), NM(434), SITE(40291)))); }) > 0.8)))); }))) {
{
(void)f3932(sc_33512, L3_33513, l_33514, o_33517, W9_33519, undefined);
return undefined;
}
}
Value f3_33525 = get(element(K_33515, 0.0), NM(196), SITE(40293));
if (((!equal(get(element(K_33515, 1.0), NM(196), SITE(40294)), f3_33525) || !equal(get(element(K_33515, 2.0), NM(196), SITE(40295)), f3_33525)) || !equal(get(element(K_33515, 3.0), NM(196), SITE(40296)), f3_33525))) {
{
Box* I2_33547 = box(f3_33525); double most_33548 = 0.0;
for (Walk t65129(K_33515); t65129.next();) { Value k_33556 = t65129.now();
{
double n3_33557 = 0.0;
for (Walk t65130(K_33515); t65130.next();) { Value q2_33558 = t65130.now();
if (({ Value t65131 = get(q2_33558, NM(196), SITE(40297)); equal(t65131, get(k_33556, NM(196), SITE(40298))); })) {
(n3_33557 = (n3_33557 + 1.0));
}
}
if (({ double t65132 = n3_33557; (t65132 > most_33548); })) {
{
(void)(most_33548 = n3_33557);
(void)(I2_33547->v = get(k_33556, NM(196), SITE(40299)));
}
}
}
}
Box* near13_33549 = box(null);
for (Walk t65133(K_33515); t65133.next();) { Value k_33559 = t65133.now();
if (({ Value t65134 = get(k_33559, NM(196), SITE(40300)); equal(t65134, I2_33547->v); })) {
(void)(near13_33549->v = k_33559);
}
}
Box* far7_33550 = box(null);
for (Walk t65135(K_33515); t65135.next();) { Value k_33560 = t65135.now();
if (({ Value t65136 = get(k_33560, NM(196), SITE(40301)); !equal(t65136, I2_33547->v); })) {
(void)(far7_33550->v = k_33560);
}
}
Value A3_33552 = ({ const Value t65137 = get(near13_33549->v, NM(298), SITE(40302)); truthy(t65137) ? t65137 : get(far7_33550->v, NM(298), SITE(40303)); }); Value own9_33553 = ({ const Value t65138 = l_33514; ({ const Value t65139[] = {Value(function(w3913, "", 1, {A3_33552}, 2))}; invoke(t65138, NM(370), SITE(40304), t65139, uint32_t(1)); }); }); Value fine_33554 = ({ const Value t65144 = ({ const Value t65143 = ({ const Value t65141 = A3_33552; !truthy(t65141) ? t65141 : Value(({ Value t65140 = get(A3_33552, NM(198), SITE(40305)); !equal(t65140, ({ 0.0; undefined; })); })); }); !truthy(t65143) ? t65143 : Value(({ Value t65142 = get(A3_33552, NM(152), SITE(40306)); !equal(t65142, ({ 0.0; undefined; })); })); }); !truthy(t65144) ? t65144 : Value(!truthy(get(A3_33552, NM(641), SITE(40307)))); }); Value S37_33555 = (truthy(fine_33554) ? ({ const Value t65145 = Value(function(w3914, "", 0, {own9_33553, A3_33552, Value(reinterpret_cast<uint64_t>(near13_33549), 0), l_33514}, 2)); call(t65145, undefined, nullptr, uint32_t(0)); }) : ({ const Value t65146 = l_33514; ({ const Value t65147[] = {Value(function(w3917, "", 2, {l_33514, Value(reinterpret_cast<uint64_t>(I2_33547), 0)}, 2))}; invoke(t65146, NM(16), SITE(40308), t65147, uint32_t(1)); }); }));
(void)({ Value t65148 = Value(function(w3918, "", 1, {Value(reinterpret_cast<uint64_t>(I2_33547), 0), Value(reinterpret_cast<uint64_t>(near13_33549), 0), sc_33512}, 2)); Value t65149 = Value(function(w3919, "", 1, {Value(reinterpret_cast<uint64_t>(I2_33547), 0), Value(reinterpret_cast<uint64_t>(far7_33550), 0), sc_33512}, 2)); f3890(L3_33513, l_33514, 20.0, t65148, W9_33519, t65149, Value(function(w3920, "", 2, {S37_33555}, 2))); });
return undefined;
}
}
Value F6_33526 = get(element(K_33515, 0.0), NM(298), SITE(40309)); double r_33527 = ({ Value t65150 = get(element(K_33515, 0.0), NM(152), SITE(40310)); Value t65151 = get(element(K_33515, 1.0), NM(152), SITE(40311)); Value t65152 = get(element(K_33515, 2.0), NM(152), SITE(40312)); Jmax(Jmax(Jmax(num(t65150), num(t65151)), num(t65152)), num(get(element(K_33515, 3.0), NM(152), SITE(40313)))); });
if (truthy(({ const Value t65154 = ({ const Value t65153 = F6_33526; !truthy(t65153) ? t65153 : get(F6_33526, NM(641), SITE(40314)); }); !truthy(t65154) ? t65154 : Value((r_33527 < 0.75)); }))) {
{
(void)({ Value t65155 = Value(function(w3921, "", 1, {sc_33512}, 2)); f3890(L3_33513, l_33514, 7.0, t65155, (truthy(get(F6_33526, NM(793), SITE(40315))) ? Value(function(w3922, "", 1, {o_33517, F6_33526}, 2)) : Value(function(w3923, "", 1, {o_33517, F6_33526, sc_33512}, 2))), undefined, undefined); });
return undefined;
}
}
if (truthy(({ const Value t65168 = ({ const Value t65164 = ({ const Value t65156 = get(R4_33521, NM(1560), SITE(40316)); !truthy(t65156) ? t65156 : Value((r_33527 > 0.02)); }); !truthy(t65164) ? t65164 : Value(!(({ Value t65161 = ({ const Value t65157 = get(element(l_33514, 0.0), NM(182), SITE(40317)); truthy(t65157) ? t65157 : Value(0.0); }); Value t65162 = ({ const Value t65158 = get(element(l_33514, 1.0), NM(182), SITE(40318)); truthy(t65158) ? t65158 : Value(0.0); }); Value t65163 = ({ const Value t65159 = get(element(l_33514, 2.0), NM(182), SITE(40319)); truthy(t65159) ? t65159 : Value(0.0); }); Jmax(Jmax(Jmax(num(t65161), num(t65162)), num(t65163)), num(({ const Value t65160 = get(element(l_33514, 3.0), NM(182), SITE(40320)); truthy(t65160) ? t65160 : Value(0.0); }))); }) > 0.3)); }); !truthy(t65168) ? t65168 : Value(less(({ Value t65167 = ({ Value t65166 = ({ Value t65165 = get(element(l_33514, 0.0), NM(232), SITE(40321)); add(t65165, get(element(l_33514, 1.0), NM(232), SITE(40322))); }); add(t65166, get(element(l_33514, 2.0), NM(232), SITE(40323))); }); add(t65167, get(element(l_33514, 3.0), NM(232), SITE(40324))); }), Value(40.0), 1)); }))) {
{
(void)({ Value t65169 = Value(function(w3924, "", 1, {sc_33512}, 2)); Value t65170 = Value(function(w3925, "", 1, {o_33517}, 2)); Value t65171 = Value(function(w3926, "", 1, {sc_33512}, 2)); f3890(L3_33513, l_33514, 6.0, t65169, t65170, t65171, Value(function(w3927, "", 1, {}, 2))); });
return undefined;
}
}
if ((r_33527 > 0.003)) {
(void)({ Value t65172 = Value(function(w3928, "", 1, {sc_33512}, 2)); Value t65173 = Value(function(w3929, "", 1, {sc_33512}, 2)); f3890(L3_33513, l_33514, 0.0, t65172, W9_33519, t65173, Value(function(w3930, "", 1, {}, 2))); });
} else {
(void)f3890(L3_33513, l_33514, 0.0, Value(function(w3931, "", 1, {sc_33512}, 2)), W9_33519, undefined, undefined);
}
return undefined;
}
// function 104521
Value w3913(const Call& c) { (void)c;   const Value A3_33552 = c.fn->held_()[0];  Value e_33563 = c[0]; 
return ({ const Value t65206 = get(get(e_33563, NM(1016), SITE(40370)), NM(298), SITE(40371)); !truthy(t65206) ? t65206 : Value(({ Value t65205 = get(get(get(e_33563, NM(1016), SITE(40372)), NM(298), SITE(40373)), NM(49), SITE(40374)); equal(t65205, ({ Value t65203; t65203 = ({ const Value t65204 = A3_33552; if (t65204.none()) goto L65202; get(t65204, NM(49), SITE(40375)); }); L65202: t65203; })); })); });
}
// damp 104573
Value f3943(Value e_33640, Value o_33613, Value sc_33609) { Globals& G = *now_; 
return ({ const Value t65299[] = {(truthy(get(o_33613, NM(47), SITE(40520))) ? ({ const Value t65300 = sc_33609; ({ const Value t65301[] = {listed({Value(204.0), Value(192.0), Value(172.0)})}; invoke(t65300, NM(296), SITE(40516), t65301, uint32_t(1)); }); }) : ({ const Value t65302 = sc_33609; ({ const Value t65303[] = {({ const Value t65304[] = {get(get(e_33640, NM(1016), SITE(40517)), NM(154), SITE(40518)), listed({Value(96.0), Value(88.0), Value(70.0)}), Value(0.5)}; call(G.mixc6_3447, undefined, t65304, uint32_t(3)); }), Value(0.4)}; invoke(t65302, NM(296), SITE(40519), t65303, uint32_t(2)); }); })), get(get(e_33640, NM(1016), SITE(40521)), NM(576), SITE(40522))}; call(G.dim3_3448, undefined, t65299, uint32_t(2)); });
}
Value w3943(const Call& c) { (void)c; const Value o_33613 = c.fn->held_()[0]; const Value sc_33609 = c.fn->held_()[1]; return Value(f3943(c[0], o_33613, sc_33609)); }
// build5 105927
Value f4024(Value sc_34291, Value L3_34292, Value out10_34293, Value t_34294) { Globals& G = *now_; 
Value w_34295 = get(sc_34291, NM(4), SITE(41047)); double a2_34296 = ({ Value t66322 = get(t_34294, NM(77), SITE(41048)); Jmax(num(t66322), num(get(out10_34293, NM(77), SITE(41049)))); }); double b_34297 = ({ Value t66324 = get(t_34294, NM(75), SITE(41050)); Jmin(num(t66324), num(({ Value t66323 = get(out10_34293, NM(77), SITE(41051)); add(t66323, get(out10_34293, NM(58), SITE(41052))); }))); });
if (((b_34297 - a2_34296) < 0.05)) {
return undefined;
}
Value K_34298 = ({ const Value t66325[] = {w_34295, t_34294}; call(G.kitOf2_326, undefined, t66325, uint32_t(2)); }); Value C6_34299 = construct(global(NM(412), SITE(41053)), nullptr, uint32_t(0));
Value tint4_34303 = (({ Value t66326 = element(get(K_34298, NM(286), SITE(41054)), 0.0); less(t66326, add(element(get(K_34298, NM(286), SITE(41055)), 2.0), Value(60.0)), 1); }) ? listed({Value(1.0), Value(0.87), Value(0.66)}) : listed({Value(0.95), Value(1.0), Value(1.0)}));
Value list5_34308 = f28(w_34295, t_34294, (a2_34296 - 4.0), (b_34297 + 4.0), K_34298); Value holes2_34309 = ({ const Value t66327 = list5_34308; ({ const Value t66328[] = {Value(function(w4032, "", 1, {}, 2))}; invoke(t66327, NM(52), SITE(41056), t66328, uint32_t(1)); }); });
Value cut3_34310 = ({ const Value t66329[] = {listed({Value(a2_34296), Value(b_34297)})}; construct(global(NM(472), SITE(41057)), t66329, uint32_t(1)); });
{ Value s2_34345 = ({ Value t66334 = get(t_34294, NM(77), SITE(41058)); add(t66334, Value((({ double t66333 = std::ceil(({ double t66332 = (a2_34296 - num(get(t_34294, NM(77), SITE(41059)))); (t66332 / (G.LAMPS2_327 / 2.0)); })); (t66333 * G.LAMPS2_327); }) / 2.0))); });
for (; less(s2_34345, Value(b_34297), 0); (void)(s2_34345 = ({ Value t66330 = s2_34345; add(t66330, Value((G.LAMPS2_327 / 2.0))); }))) {
if (less(s2_34345, Value(a2_34296), 1)) {
(void)({ const Value t66335 = cut3_34310; ({ const Value t66336[] = {s2_34345}; invoke(t66335, NM(247), SITE(41060), t66336, uint32_t(1)); }); });
}
} }
for (Walk t66337(holes2_34309); t66337.next();) { Value q2_34346 = t66337.now();
for (Walk t66338(listed({Value((-1.0)), Value(1.0)})); t66338.next();) { Value e_34347 = t66338.now();
{
Value s2_34348 = ({ Value t66340 = get(q2_34346, NM(108), SITE(41061)); add(t66340, Value((num(e_34347) * num(get(({ const Value t66339[] = {q2_34346}; call(G.niche_328, undefined, t66339, uint32_t(1)); }), NM(360), SITE(41062)))))); });
if ((less(s2_34348, Value(a2_34296), 1) && less(s2_34348, Value(b_34297), 0))) {
(void)({ const Value t66341 = cut3_34310; ({ const Value t66342[] = {s2_34348}; invoke(t66341, NM(247), SITE(41063), t66342, uint32_t(1)); }); });
}
}
}
}
Value S37_34311 = ({ const Value t66344 = ({ Arr* t66343 = array(1); spread(t66343, cut3_34310); Value{t66343}; }); ({ const Value t66345[] = {Value(function(w4033, "", 2, {}, 2))}; invoke(t66344, NM(67), SITE(41064), t66345, uint32_t(1)); }); });

Value coat3_34314 = (truthy(get(K_34298, NM(1049), SITE(41066))) ? f4028(({ const Value t66346[] = {get(K_34298, NM(1049), SITE(41065)), Value(0.5)}; call(G.dim7_3539, undefined, t66346, uint32_t(2)); }), tint4_34303) : f4028(listed({Value(74.0), Value(73.0), Value(69.0)}), tint4_34303)); Value foot8_34315 = (truthy(get(K_34298, NM(1049), SITE(41068))) ? f4028(({ const Value t66347[] = {({ const Value t66348[] = {get(K_34298, NM(1049), SITE(41067)), Value(0.5)}; call(G.dim7_3539, undefined, t66348, uint32_t(2)); }), listed({Value(40.0), Value(38.0), Value(34.0)}), Value(0.62)}; call(G.mixc8_3540, undefined, t66347, uint32_t(3)); }), tint4_34303) : f4028(listed({Value(58.0), Value(57.0), Value(53.0)}), tint4_34303)); Value roof5_34316 = f4028(listed({Value(58.0), Value(57.0), Value(54.0)}), tint4_34303);
{ double i_34373 = 0.0;
for (; ({ double t66350 = (i_34373 + 1.0); less(Value(t66350), lengthOf(S37_34311, SITE(41069)), 0); }); (i_34373 = (i_34373 + 1.0))) {
{
Value s0_34374 = element(S37_34311, i_34373); Value s1_34375 = element(S37_34311, (i_34373 + 1.0)); double m3_34376 = (num(add(s0_34374, s1_34375)) / 2.0); double l0_34377 = ({ double t66351 = f4029(s0_34374, t_34294); (t66351 * f4031(m3_34376, t_34294, K_34298)); }); double l1_34378 = ({ double t66352 = f4029(s1_34375, t_34294); (t66352 * f4031(m3_34376, t_34294, K_34298)); }); Value p_34379 = f4025(s0_34374, C6_34299, sc_34291, out10_34293); Value q2_34380 = f4025(s1_34375, C6_34299, sc_34291, out10_34293);
(void)({ p_34379; undefined; });
(void)({ q2_34380; undefined; });
for (Walk t66353(listed({Value((-1.0)), Value(1.0)})); t66353.next();) { Value e_34381 = t66353.now();
{
Value hole5_34382 = ({ const Value t66354 = holes2_34309; ({ const Value t66355[] = {Value(function(w4036, "", 1, {e_34381, Value(m3_34376)}, 2))}; invoke(t66354, NM(370), SITE(41070), t66355, uint32_t(1)); }); }); Value H6_34383 = (truthy(hole5_34382) ? get(({ const Value t66356[] = {hole5_34382}; call(G.niche_328, undefined, t66356, uint32_t(1)); }), NM(444), SITE(41071)) : Value(0.0));
if (!truthy(hole5_34382)) {
{
(void)({ double t66359 = G.FOOT_3545; Value t66360 = ({ const Value t66357[] = {foot8_34315, Value((l0_34377 * 0.72))}; call(G.dim7_3539, undefined, t66357, uint32_t(2)); }); f4035(e_34381, s0_34374, s1_34375, Value(0.0), Value(t66359), 0.0, 0.0, t66360, ({ const Value t66358[] = {foot8_34315, Value((l1_34378 * 0.72))}; call(G.dim7_3539, undefined, t66358, uint32_t(2)); }), 18.0, 1.0, L3_34292, C6_34299, sc_34291, out10_34293, t_34294, K_34298); });
(void)({ double t66363 = G.FOOT_3545; double t66364 = G.PANEL3_3544; Value t66365 = ({ const Value t66361[] = {coat3_34314, Value(l0_34377)}; call(G.dim7_3539, undefined, t66361, uint32_t(2)); }); f4035(e_34381, s0_34374, s1_34375, Value(t66363), Value(t66364), 0.0, 0.0, t66365, ({ const Value t66362[] = {coat3_34314, Value(l1_34378)}; call(G.dim7_3539, undefined, t66362, uint32_t(2)); }), 18.0, 1.0, L3_34292, C6_34299, sc_34291, out10_34293, t_34294, K_34298); });
}
} else {
if (less(H6_34383, Value(G.PANEL3_3544), 0)) {
(void)({ double t66368 = G.PANEL3_3544; Value t66369 = ({ const Value t66366[] = {coat3_34314, Value(l0_34377)}; call(G.dim7_3539, undefined, t66366, uint32_t(2)); }); f4035(e_34381, s0_34374, s1_34375, H6_34383, Value(t66368), 0.0, 0.0, t66369, ({ const Value t66367[] = {coat3_34314, Value(l1_34378)}; call(G.dim7_3539, undefined, t66367, uint32_t(2)); }), 18.0, 1.0, L3_34292, C6_34299, sc_34291, out10_34293, t_34294, K_34298); });
}
}
(void)({ double t66372 = G.PANEL3_3544; Value t66373 = ({ const Value t66370[] = {roof5_34316, Value((0.7 * l0_34377))}; call(G.dim7_3539, undefined, t66370, uint32_t(2)); }); f4035(e_34381, s0_34374, s1_34375, Value(t66372), Value(2.75), 0.0, 0.0, t66373, ({ const Value t66371[] = {roof5_34316, Value((0.7 * l1_34378))}; call(G.dim7_3539, undefined, t66371, uint32_t(2)); }), MISSING, MISSING, L3_34292, C6_34299, sc_34291, out10_34293, t_34294, K_34298); });
(void)({ double t66376 = (G.PANEL3_3544 - 0.04); double t66377 = (G.PANEL3_3544 + 0.08); Value t66378 = f4028(({ const Value t66374[] = {listed({Value(96.0), Value(98.0), Value(98.0)}), Value(l0_34377)}; call(G.dim7_3539, undefined, t66374, uint32_t(2)); }), tint4_34303); f4035(e_34381, s0_34374, s1_34375, Value(t66376), Value(t66377), 0.05, 0.05, t66378, f4028(({ const Value t66375[] = {listed({Value(96.0), Value(98.0), Value(98.0)}), Value(l1_34378)}; call(G.dim7_3539, undefined, t66375, uint32_t(2)); }), tint4_34303), MISSING, MISSING, L3_34292, C6_34299, sc_34291, out10_34293, t_34294, K_34298); });
if (truthy(({ const Value t66379 = get(K_34298, NM(48), SITE(41072)); !truthy(t66379) ? t66379 : Value(!truthy(hole5_34382)); }))) {
(void)({ double t66382 = G.FOOT_3545; double t66383 = (G.FOOT_3545 + 0.16); Value t66384 = f4028(({ const Value t66380[] = {get(K_34298, NM(48), SITE(41073)), Value((0.55 * l0_34377))}; call(G.dim7_3539, undefined, t66380, uint32_t(2)); }), tint4_34303); f4035(e_34381, s0_34374, s1_34375, Value(t66382), Value(t66383), 0.03, 0.03, t66384, f4028(({ const Value t66381[] = {get(K_34298, NM(48), SITE(41074)), Value((0.55 * l1_34378))}; call(G.dim7_3539, undefined, t66381, uint32_t(2)); }), tint4_34303), MISSING, MISSING, L3_34292, C6_34299, sc_34291, out10_34293, t_34294, K_34298); });
}
(void)({ double t66387 = G.KERB3_3546; Value t66388 = f4028(({ const Value t66385[] = {listed({Value(62.0), Value(62.0), Value(60.0)}), Value(l0_34377)}; call(G.dim7_3539, undefined, t66385, uint32_t(2)); }), tint4_34303); f4035(e_34381, s0_34374, s1_34375, Value(0.17), Value(0.17), 0.0, t66387, t66388, f4028(({ const Value t66386[] = {listed({Value(62.0), Value(62.0), Value(60.0)}), Value(l1_34378)}; call(G.dim7_3539, undefined, t66386, uint32_t(2)); }), tint4_34303), MISSING, MISSING, L3_34292, C6_34299, sc_34291, out10_34293, t_34294, K_34298); });
if (!truthy(get(K_34298, NM(1489), SITE(41075)))) {
(void)({ double t66391 = G.KERB3_3546; double t66392 = G.KERB3_3546; Value t66393 = f4028(({ const Value t66389[] = {listed({Value(112.0), Value(111.0), Value(104.0)}), Value(l0_34377)}; call(G.dim7_3539, undefined, t66389, uint32_t(2)); }), tint4_34303); f4035(e_34381, s0_34374, s1_34375, Value((-0.12)), Value(0.17), t66391, t66392, t66393, f4028(({ const Value t66390[] = {listed({Value(112.0), Value(111.0), Value(104.0)}), Value(l1_34378)}; call(G.dim7_3539, undefined, t66390, uint32_t(2)); }), tint4_34303), MISSING, MISSING, L3_34292, C6_34299, sc_34291, out10_34293, t_34294, K_34298); });
}
}
}
}
} }
if (truthy(get(K_34298, NM(1489), SITE(41076)))) {
{ double n3_34385 = std::floor(((a2_34296 - num(get(t_34294, NM(77), SITE(41077)))) / 2.5));
for (; less(({ Value t66395 = get(t_34294, NM(77), SITE(41078)); add(t66395, Value((n3_34385 * 2.5))); }), Value((b_34297 - 0.01)), 0); (n3_34385 = (n3_34385 + 1.0))) {
{
double s2_34386 = Jmax(a2_34296, num(({ Value t66396 = get(t_34294, NM(77), SITE(41079)); add(t66396, Value((n3_34385 * 2.5))); }))); double s1_34387 = Jmin(b_34297, num(add(({ Value t66397 = get(t_34294, NM(77), SITE(41080)); add(t66397, Value((n3_34385 * 2.5))); }), Value(2.5)))); double l_34388 = f4029(Value((s2_34386 + 1.2)), t_34294);
for (Walk t66398(listed({Value((-1.0)), Value(1.0)})); t66398.next();) { Value e_34389 = t66398.now();
(void)({ double t66403 = G.KERB3_3546; double t66404 = G.KERB3_3546; Value t66405 = f4028(({ const Value t66399[] = {({ Value t66400 = get(K_34298, NM(1489), SITE(41081)); element(t66400, double(i32(n3_34385) & i32(1.0))); }), Value((0.62 * l_34388))}; call(G.dim7_3539, undefined, t66399, uint32_t(2)); }), tint4_34303); f4035(e_34389, Value(s2_34386), Value(s1_34387), Value((-0.12)), Value(0.17), t66403, t66404, t66405, f4028(({ const Value t66401[] = {({ Value t66402 = get(K_34298, NM(1489), SITE(41082)); element(t66402, double(i32(n3_34385) & i32(1.0))); }), Value((0.62 * l_34388))}; call(G.dim7_3539, undefined, t66401, uint32_t(2)); }), tint4_34303), MISSING, MISSING, L3_34292, C6_34299, sc_34291, out10_34293, t_34294, K_34298); });
}
}
} }
}
for (Walk t66406(listed({listed({get(t_34294, NM(77), SITE(41083)), Value(equal(Value(a2_34296), get(t_34294, NM(77), SITE(41084))))}), listed({get(t_34294, NM(75), SITE(41085)), Value(equal(Value(b_34297), get(t_34294, NM(75), SITE(41086))))})})); t66406.next();) { const Value t66407 = listOf(t66406.now()); Value s2_34390 = element(t66407, 0.0); Value on13_34391 = element(t66407, 1.0);
if (truthy(on13_34391)) {
{
Value p_34392 = f4025(s2_34390, C6_34299, sc_34291, out10_34293);
for (Walk t66408(listed({Value((-1.0)), Value(1.0)})); t66408.next();) { Value e_34393 = t66408.now();
{
Value o0_34394 = f4027(p_34392, e_34393); double o1_34395 = (num(o0_34394) - (num(e_34393) * G.KERB3_3546));
(void)({ const Value t66409 = L3_34292; ({ const Value t66410[] = {f4026(p_34392, o0_34394, Value((-0.5)), out10_34293), f4026(p_34392, Value(o1_34395), Value((-0.5)), out10_34293), f4026(p_34392, Value(o1_34395), Value(0.17), out10_34293), f4026(p_34392, o0_34394, Value(0.17), out10_34293), listed({Value(142.0), Value(141.0), Value(134.0)}), Value(3.0)}; invoke(t66409, NM(1650), SITE(41087), t66410, uint32_t(6)); }); });
}
}
}
}
}
double N8_34317 = 26.0; Value SN_34320 = Value(array()); Value CS_34321 = Value(array());
{ double j_34398 = 0.0;
for (; (j_34398 <= N8_34317); (j_34398 = (j_34398 + 1.0))) {
{
(void)({ double t66413 = j_34398; ({ const double t66412 = Jpow(Jmax(0.0, std::sin(((M_PI * j_34398) / N8_34317))), 0.92); put(SN_34320, Value(t66413), Value(t66412)); t66412; }); });
(void)({ double t66415 = j_34398; ({ const double t66414 = (-std::cos(((M_PI * j_34398) / N8_34317))); put(CS_34321, Value(t66415), Value(t66414)); t66414; }); });
}
} }


Value rowsOf2_34325 = (truthy(get(K_34298, NM(30), SITE(41088))) ? listed({Value((-3.2)), Value(3.2)}) : listed({Value(0.0)}));
{
Value cuts2_34424 = listed({Value(a2_34296)});
{ Value s2_34426 = ({ Value t66420 = get(t_34294, NM(77), SITE(41089)); add(t66420, Value((({ double t66419 = (std::floor(({ double t66418 = (a2_34296 - num(get(t_34294, NM(77), SITE(41090)))); (t66418 / (G.LAMPS2_327 / 4.0)); })) + 1.0); (t66419 * G.LAMPS2_327); }) / 4.0))); });
for (; less(s2_34426, Value((b_34297 - 0.05)), 0); (void)(s2_34426 = ({ Value t66416 = s2_34426; add(t66416, Value((G.LAMPS2_327 / 4.0))); }))) {
if (less(s2_34426, Value((a2_34296 + 0.05)), 1)) {
(void)({ const Value t66421 = cuts2_34424; ({ const Value t66422[] = {s2_34426}; invoke(t66421, NM(2), SITE(41091), t66422, uint32_t(1)); }); });
}
} }
(void)({ const Value t66423 = cuts2_34424; ({ const Value t66424[] = {Value(b_34297)}; invoke(t66423, NM(2), SITE(41092), t66424, uint32_t(1)); }); });
Value was_34425 = null;
for (Walk t66425(cuts2_34424); t66425.next();) { Value s2_34427 = t66425.now();
{
Value p_34428 = f4025(s2_34427, C6_34299, sc_34291, out10_34293); double r_34429 = f4038(p_34428); double g2_34430 = f4040(p_34428); Value P15_34431 = Value(array()); Value c2_34432 = Value(array()); Value w2_34433 = Value(array()); double x_34434 = f4034(s2_34427, t_34294, K_34298);
{ double j_34435 = 0.0;
for (; (j_34435 <= N8_34317); (j_34435 = (j_34435 + 1.0))) {
{
double o_34436 = (num(element(CS_34321, j_34435)) * r_34429); double h4_34437 = (2.75 + (2.95 * num(element(SN_34320, j_34435)))); Value up6_34438 = ({ const Value t66427[] = {Value(((h4_34437 - 2.75) / 2.95))}; call(G.clamp4_224, undefined, t66427, uint32_t(1)); }); double soot_34439 = (1.0 - ({ double t66430 = (0.16 * num(({ const Value t66428[] = {Value(double(i32(num(get(t_34294, NM(77), SITE(41093)))) | i32(0.0))), Value((1245.0 + Jmod(j_34435, 5.0))), Value(std::floor(((num(s2_34427) - num(get(t_34294, NM(77), SITE(41094)))) / 9.0)))}; call(G.hash_228, undefined, t66428, uint32_t(3)); }))); (t66430 * num(({ const Value t66429[] = {up6_34438, Value(0.5), Value(1.0)}; call(G.ease_227, undefined, t66429, uint32_t(3)); }))); }));
(void)({ const Value t66431 = P15_34431; ({ const Value t66432[] = {f4026(p_34428, Value((f4037(p_34428) + o_34436)), Value(h4_34437), out10_34293)}; invoke(t66431, NM(2), SITE(41095), t66432, uint32_t(1)); }); });
(void)({ const Value t66433 = c2_34432; ({ const Value t66434[] = {({ const Value t66435[] = {roof5_34316, Value((({ double t66437 = ({ double t66436 = (0.5 + (0.34 * Jpow((1.0 - num(up6_34438)), 1.5))); (t66436 + (0.16 * f4029(s2_34427, t_34294))); }); (t66437 + (1.15 * f4042(o_34436, h4_34437, s2_34427, t_34294, rowsOf2_34325))); }) * soot_34439))}; call(G.dim7_3539, undefined, t66435, uint32_t(2)); })}; invoke(t66433, NM(2), SITE(41096), t66434, uint32_t(1)); }); });
double f3_34440 = (j_34435 / N8_34317);
(void)({ const Value t66438 = w2_34433; ({ const Value t66439[] = {listed({Value(x_34434), ((f3_34440 < 0.5) ? ({ const Value t66440[] = {Value(2.75), Value(g2_34430), Value((f3_34440 * 2.0))}; call(G.mix3_225, undefined, t66440, uint32_t(3)); }) : add(({ const Value t66441[] = {Value(g2_34430), Value(2.75), Value(((f3_34440 * 2.0) - 1.0))}; call(G.mix3_225, undefined, t66441, uint32_t(3)); }), Value((40.0 * 0.0))))})}; invoke(t66438, NM(2), SITE(41097), t66439, uint32_t(1)); }); });
}
} }
if (truthy(was_34425)) {
{ double j_34441 = 0.0;
for (; (j_34441 < N8_34317); (j_34441 = (j_34441 + 1.0))) {
{
Value A3_34442 = was_34425;
(void)({ const Value t66443 = L3_34292; ({ Arr* t66444 = array(4); t66444->push(({ Value t66445 = get(A3_34442, NM(663), SITE(41098)); element(t66445, j_34441); })); t66444->push(({ Value t66446 = get(A3_34442, NM(154), SITE(41099)); element(t66446, j_34441); })); t66444->push(Value(18.0)); spread(t66444, ({ Value t66447 = get(A3_34442, NM(4), SITE(41100)); element(t66447, j_34441); })); const Value t66444r = invoke(t66443, NM(466), SITE(41101), t66444->a, uint32_t(t66444->n)); keep(t66444); t66444r; }); });
(void)({ const Value t66448 = L3_34292; ({ Arr* t66449 = array(4); t66449->push(element(P15_34431, j_34441)); t66449->push(element(c2_34432, j_34441)); t66449->push(Value(18.0)); spread(t66449, element(w2_34433, j_34441)); const Value t66449r = invoke(t66448, NM(466), SITE(41102), t66449->a, uint32_t(t66449->n)); keep(t66449); t66449r; }); });
(void)({ const Value t66450 = L3_34292; ({ Arr* t66451 = array(4); t66451->push(element(P15_34431, (j_34441 + 1.0))); t66451->push(element(c2_34432, (j_34441 + 1.0))); t66451->push(Value(18.0)); spread(t66451, element(w2_34433, (j_34441 + 1.0))); const Value t66451r = invoke(t66450, NM(466), SITE(41103), t66451->a, uint32_t(t66451->n)); keep(t66451); t66451r; }); });
(void)({ const Value t66452 = L3_34292; ({ Arr* t66453 = array(4); t66453->push(({ Value t66454 = get(A3_34442, NM(663), SITE(41104)); element(t66454, j_34441); })); t66453->push(({ Value t66455 = get(A3_34442, NM(154), SITE(41105)); element(t66455, j_34441); })); t66453->push(Value(18.0)); spread(t66453, ({ Value t66456 = get(A3_34442, NM(4), SITE(41106)); element(t66456, j_34441); })); const Value t66453r = invoke(t66452, NM(466), SITE(41107), t66453->a, uint32_t(t66453->n)); keep(t66453); t66453r; }); });
(void)({ const Value t66457 = L3_34292; ({ Arr* t66458 = array(4); t66458->push(element(P15_34431, (j_34441 + 1.0))); t66458->push(element(c2_34432, (j_34441 + 1.0))); t66458->push(Value(18.0)); spread(t66458, element(w2_34433, (j_34441 + 1.0))); const Value t66458r = invoke(t66457, NM(466), SITE(41108), t66458->a, uint32_t(t66458->n)); keep(t66458); t66458r; }); });
(void)({ const Value t66459 = L3_34292; ({ Arr* t66460 = array(4); t66460->push(({ Value t66461 = get(A3_34442, NM(663), SITE(41109)); element(t66461, (j_34441 + 1.0)); })); t66460->push(({ Value t66462 = get(A3_34442, NM(154), SITE(41110)); element(t66462, (j_34441 + 1.0)); })); t66460->push(Value(18.0)); spread(t66460, ({ Value t66463 = get(A3_34442, NM(4), SITE(41111)); element(t66463, (j_34441 + 1.0)); })); const Value t66460r = invoke(t66459, NM(466), SITE(41112), t66460->a, uint32_t(t66460->n)); keep(t66460); t66460r; }); });
}
} }
}
(void)(was_34425 = made(SHAPE(609), {P15_34431, c2_34432, w2_34433}));
}
}
}
if (truthy(get(K_34298, NM(65), SITE(41113)))) {
{ double n3_34443 = std::ceil(((a2_34296 - num(get(t_34294, NM(77), SITE(41114)))) / 4.0));
for (; less(({ Value t66465 = get(t_34294, NM(77), SITE(41115)); add(t66465, Value((n3_34443 * 4.0))); }), Value((b_34297 - 0.3)), 0); (n3_34443 = (n3_34443 + 1.0))) {
{
Value s2_34444 = ({ Value t66466 = get(t_34294, NM(77), SITE(41116)); add(t66466, Value((n3_34443 * 4.0))); }); double l_34445 = f4029(s2_34444, t_34294);
if (((n3_34443 < 1.0) || less(s2_34444, Value(a2_34296), 0))) {
continue;
}
(void)({ Value t66468 = add(s2_34444, Value(0.16)); f4041(s2_34444, t66468, 0.13, f4028(({ const Value t66467[] = {listed({Value(92.0), Value(84.0), Value(74.0)}), Value(l_34445)}; call(G.dim7_3539, undefined, t66467, uint32_t(2)); }), tint4_34303), Value(0.0), MISSING, MISSING, MISSING, N8_34317, L3_34292, C6_34299, sc_34291, out10_34293); });
Value p_34446 = f4025(s2_34444, C6_34299, sc_34291, out10_34293);
{ double j_34447 = 0.0;
for (; (j_34447 < N8_34317); (j_34447 = (j_34447 + 1.0))) {
(void)({ const Value t66470 = L3_34292; ({ const Value t66471[] = {f4039(p_34446, Value((j_34447 / N8_34317)), Value(0.0), out10_34293), f4039(p_34446, Value(((j_34447 + 1.0) / N8_34317)), Value(0.0), out10_34293), f4039(p_34446, Value(((j_34447 + 1.0) / N8_34317)), Value(0.13), out10_34293), f4039(p_34446, Value((j_34447 / N8_34317)), Value(0.13), out10_34293), f4028(({ const Value t66472[] = {listed({Value(46.0), Value(41.0), Value(36.0)}), Value(l_34445)}; call(G.dim7_3539, undefined, t66472, uint32_t(2)); }), tint4_34303), Value(18.0)}; invoke(t66470, NM(1650), SITE(41117), t66471, uint32_t(6)); }); });
} }
for (Walk t66473(listed({Value((-1.0)), Value(1.0)})); t66473.next();) { Value e_34448 = t66473.now();
(void)({ Value t66476 = add(s2_34444, Value(0.16)); Value t66477 = f4028(({ const Value t66474[] = {listed({Value(92.0), Value(84.0), Value(74.0)}), Value(l_34445)}; call(G.dim7_3539, undefined, t66474, uint32_t(2)); }), tint4_34303); f4035(e_34448, s2_34444, t66476, Value(0.17), Value(2.75), 0.13, 0.13, t66477, f4028(({ const Value t66475[] = {listed({Value(92.0), Value(84.0), Value(74.0)}), Value(l_34445)}; call(G.dim7_3539, undefined, t66475, uint32_t(2)); }), tint4_34303), MISSING, MISSING, L3_34292, C6_34299, sc_34291, out10_34293, t_34294, K_34298); });
}
}
} }
}
double U0_34327 = 0.165; double U1_34328 = (U0_34327 + (0.4 / ((M_PI * (f4038(f4025(Value(a2_34296), C6_34299, sc_34291, out10_34293)) + 2.95)) / 2.0)));
{ double n3_34449 = std::floor(((a2_34296 - num(get(t_34294, NM(77), SITE(41118)))) / 6.0));
for (; less(({ Value t66479 = get(t_34294, NM(77), SITE(41119)); add(t66479, Value((n3_34449 * 6.0))); }), Value((b_34297 - 0.01)), 0); (n3_34449 = (n3_34449 + 1.0))) {
{
double s0_34450 = Jmax(a2_34296, num(({ Value t66480 = get(t_34294, NM(77), SITE(41120)); add(t66480, Value((n3_34449 * 6.0))); }))); double s1_34451 = Jmin(b_34297, num(add(({ Value t66481 = get(t_34294, NM(77), SITE(41121)); add(t66481, Value((n3_34449 * 6.0))); }), Value(6.0))));
if (((s1_34451 - s0_34450) < 0.05)) {
continue;
}
Value p_34452 = f4025(Value(s0_34450), C6_34299, sc_34291, out10_34293); Value q2_34453 = f4025(Value(s1_34451), C6_34299, sc_34291, out10_34293); double l0_34454 = f4029(Value(s0_34450), t_34294); double l1_34455 = f4029(Value(s1_34451), t_34294);
for (Walk t66482(listed({Value(function(w4043, "", 1, {}, 2)), Value(function(w4044, "", 1, {}, 2))})); t66482.next();) { Value f3_34458 = t66482.now();
{
for (Walk t66483(listed({listed({Value(U0_34327), Value(0.24), Value(U1_34328), Value(0.24), Value(0.5)}), listed({Value(U0_34327), Value(0.24), Value(U0_34327), Value(0.17), Value(0.74)}), listed({Value(U1_34328), Value(0.24), Value(U1_34328), Value(0.17), Value(0.4)})})); t66483.next();) { const Value t66484 = listOf(t66483.now()); Value u0_34459 = element(t66484, 0.0); Value d0_34460 = element(t66484, 1.0); Value u1_34461 = element(t66484, 2.0); Value d1_34462 = element(t66484, 3.0); Value k_34463 = element(t66484, 4.0);
{
Value c0_34464 = f4028(({ const Value t66485[] = {listed({Value(112.0), Value(114.0), Value(112.0)}), Value((num(k_34463) * l0_34454))}; call(G.dim7_3539, undefined, t66485, uint32_t(2)); }), tint4_34303); Value c1_34465 = f4028(({ const Value t66486[] = {listed({Value(112.0), Value(114.0), Value(112.0)}), Value((num(k_34463) * l1_34455))}; call(G.dim7_3539, undefined, t66486, uint32_t(2)); }), tint4_34303); Value A3_34466 = f4039(p_34452, ({ const Value t66487[] = {u0_34459}; call(f3_34458, undefined, t66487, uint32_t(1)); }), d0_34460, out10_34293); Value B13_34467 = f4039(q2_34453, ({ const Value t66488[] = {u0_34459}; call(f3_34458, undefined, t66488, uint32_t(1)); }), d0_34460, out10_34293); Value D10_34468 = f4039(q2_34453, ({ const Value t66489[] = {u1_34461}; call(f3_34458, undefined, t66489, uint32_t(1)); }), d1_34462, out10_34293); Value E2_34469 = f4039(p_34452, ({ const Value t66490[] = {u1_34461}; call(f3_34458, undefined, t66490, uint32_t(1)); }), d1_34462, out10_34293);
(void)({ const Value t66491 = L3_34292; ({ const Value t66492[] = {A3_34466, c0_34464, Value(18.0)}; invoke(t66491, NM(466), SITE(41122), t66492, uint32_t(3)); }); });
(void)({ const Value t66493 = L3_34292; ({ const Value t66494[] = {B13_34467, c1_34465, Value(18.0)}; invoke(t66493, NM(466), SITE(41123), t66494, uint32_t(3)); }); });
(void)({ const Value t66495 = L3_34292; ({ const Value t66496[] = {D10_34468, c1_34465, Value(18.0)}; invoke(t66495, NM(466), SITE(41124), t66496, uint32_t(3)); }); });
(void)({ const Value t66497 = L3_34292; ({ const Value t66498[] = {A3_34466, c0_34464, Value(18.0)}; invoke(t66497, NM(466), SITE(41125), t66498, uint32_t(3)); }); });
(void)({ const Value t66499 = L3_34292; ({ const Value t66500[] = {D10_34468, c1_34465, Value(18.0)}; invoke(t66499, NM(466), SITE(41126), t66500, uint32_t(3)); }); });
(void)({ const Value t66501 = L3_34292; ({ const Value t66502[] = {E2_34469, c0_34464, Value(18.0)}; invoke(t66501, NM(466), SITE(41127), t66502, uint32_t(3)); }); });
}
}
}
}
}
} }
{ double n3_34470 = std::ceil(((a2_34296 - num(get(t_34294, NM(77), SITE(41128)))) / 3.0));
for (; less(({ Value t66504 = get(t_34294, NM(77), SITE(41129)); add(t66504, Value((n3_34470 * 3.0))); }), Value((b_34297 - 0.2)), 0); (n3_34470 = (n3_34470 + 1.0))) {
{
Value s2_34471 = ({ Value t66505 = get(t_34294, NM(77), SITE(41130)); add(t66505, Value((n3_34470 * 3.0))); });
if (((n3_34470 < 1.0) || less(s2_34471, Value(a2_34296), 0))) {
continue;
}
Value p_34472 = f4025(s2_34471, C6_34299, sc_34291, out10_34293); Value q2_34473 = f4025(add(s2_34471, Value(0.07)), C6_34299, sc_34291, out10_34293); Value c2_34474 = f4028(({ const Value t66506[] = {listed({Value(70.0), Value(71.0), Value(70.0)}), Value(f4029(s2_34471, t_34294))}; call(G.dim7_3539, undefined, t66506, uint32_t(2)); }), tint4_34303);
for (Walk t66507(listed({Value(function(w4045, "", 1, {}, 2)), Value(function(w4046, "", 1, {}, 2))})); t66507.next();) { Value f3_34477 = t66507.now();
{
for (Walk t66508(listed({Value((U0_34327 - 0.004)), Value((U1_34328 + 0.004))})); t66508.next();) { Value u_34478 = t66508.now();
(void)({ const Value t66509 = L3_34292; ({ const Value t66510[] = {f4039(p_34472, ({ const Value t66511[] = {u_34478}; call(f3_34477, undefined, t66511, uint32_t(1)); }), Value(0.0), out10_34293), f4039(p_34472, ({ const Value t66512[] = {add(u_34478, Value(0.004))}; call(f3_34477, undefined, t66512, uint32_t(1)); }), Value(0.0), out10_34293), f4039(p_34472, ({ const Value t66513[] = {add(u_34478, Value(0.004))}; call(f3_34477, undefined, t66513, uint32_t(1)); }), Value(0.26), out10_34293), f4039(p_34472, ({ const Value t66514[] = {u_34478}; call(f3_34477, undefined, t66514, uint32_t(1)); }), Value(0.26), out10_34293), c2_34474, Value(18.0)}; invoke(t66509, NM(1650), SITE(41131), t66510, uint32_t(6)); }); });
}
(void)({ const Value t66515 = L3_34292; ({ const Value t66516[] = {f4039(p_34472, ({ const Value t66517[] = {Value((U0_34327 - 0.004))}; call(f3_34477, undefined, t66517, uint32_t(1)); }), Value(0.26), out10_34293), f4039(p_34472, ({ const Value t66518[] = {Value((U1_34328 + 0.008))}; call(f3_34477, undefined, t66518, uint32_t(1)); }), Value(0.26), out10_34293), f4039(q2_34473, ({ const Value t66519[] = {Value((U1_34328 + 0.008))}; call(f3_34477, undefined, t66519, uint32_t(1)); }), Value(0.26), out10_34293), f4039(q2_34473, ({ const Value t66520[] = {Value((U0_34327 - 0.004))}; call(f3_34477, undefined, t66520, uint32_t(1)); }), Value(0.26), out10_34293), c2_34474, Value(18.0)}; invoke(t66515, NM(1650), SITE(41132), t66516, uint32_t(6)); }); });
}
}
if ((Jmod(n3_34470, 4.0) == 0.0)) {
{
Value g_34479 = f4028(({ const Value t66521[] = {listed({Value(88.0), Value(88.0), Value(84.0)}), Value(f4029(s2_34471, t_34294))}; call(G.dim7_3539, undefined, t66521, uint32_t(2)); }), tint4_34303);
for (Walk t66522(rowsOf2_34325); t66522.next();) { Value r_34480 = t66522.now();
{
double e_34481 = (less(r_34480, Value(0.0), 0) ? 0.0 : 1.0); double u1_34482 = (std::acos(num(({ const Value t66523[] = {Value(({ double t66524 = (-num(r_34480)); (t66524 / f4038(p_34472)); })), Value((-1.0)), Value(1.0)}; call(G.clamp4_224, undefined, t66523, uint32_t(3)); }))) / M_PI);
(void)({ Value t66525 = add(s2_34471, Value(0.8)); f4041(t66525, add(s2_34471, Value(0.87)), 0.06, g_34479, Value(0.0), (truthy(e_34481) ? u1_34482 : U1_34328), (truthy(e_34481) ? (1.0 - U1_34328) : u1_34482), 9.0, N8_34317, L3_34292, C6_34299, sc_34291, out10_34293); });
}
}
}
}
if ((Jmod(n3_34470, 16.0) == 7.0)) {
for (Walk t66526(listed({Value(function(w4047, "", 1, {}, 2)), Value(function(w4048, "", 1, {}, 2))})); t66526.next();) { Value f3_34485 = t66526.now();
{
Value z_34486 = f4025(add(s2_34471, Value(0.5)), C6_34299, sc_34291, out10_34293); Value c1_34487 = f4028(({ const Value t66527[] = {listed({Value(112.0), Value(114.0), Value(112.0)}), Value(f4029(s2_34471, t_34294))}; call(G.dim7_3539, undefined, t66527, uint32_t(2)); }), tint4_34303); double u0_34488 = 0.225; double u1_34489 = 0.25;
(void)({ const Value t66528 = L3_34292; ({ const Value t66529[] = {f4039(p_34472, ({ const Value t66530[] = {Value(u0_34488)}; call(f3_34485, undefined, t66530, uint32_t(1)); }), Value(0.05), out10_34293), f4039(p_34472, ({ const Value t66531[] = {Value(u1_34489)}; call(f3_34485, undefined, t66531, uint32_t(1)); }), Value(0.05), out10_34293), f4039(p_34472, ({ const Value t66532[] = {Value(u1_34489)}; call(f3_34485, undefined, t66532, uint32_t(1)); }), Value(0.42), out10_34293), f4039(p_34472, ({ const Value t66533[] = {Value(u0_34488)}; call(f3_34485, undefined, t66533, uint32_t(1)); }), Value(0.42), out10_34293), ({ const Value t66534[] = {c1_34487, Value(0.8)}; call(G.dim7_3539, undefined, t66534, uint32_t(2)); }), Value(18.0)}; invoke(t66528, NM(1650), SITE(41133), t66529, uint32_t(6)); }); });
(void)({ const Value t66535 = L3_34292; ({ const Value t66536[] = {f4039(p_34472, ({ const Value t66537[] = {Value(u0_34488)}; call(f3_34485, undefined, t66537, uint32_t(1)); }), Value(0.42), out10_34293), f4039(p_34472, ({ const Value t66538[] = {Value(u1_34489)}; call(f3_34485, undefined, t66538, uint32_t(1)); }), Value(0.42), out10_34293), f4039(z_34486, ({ const Value t66539[] = {Value(u1_34489)}; call(f3_34485, undefined, t66539, uint32_t(1)); }), Value(0.42), out10_34293), f4039(z_34486, ({ const Value t66540[] = {Value(u0_34488)}; call(f3_34485, undefined, t66540, uint32_t(1)); }), Value(0.42), out10_34293), ({ const Value t66541[] = {c1_34487, Value(0.45)}; call(G.dim7_3539, undefined, t66541, uint32_t(2)); }), Value(18.0)}; invoke(t66535, NM(1650), SITE(41134), t66536, uint32_t(6)); }); });
}
}
}
}
} }
{ double n3_34490 = std::floor(((a2_34296 - num(get(t_34294, NM(77), SITE(41135)))) / 7.0));
for (; less(({ Value t66543 = get(t_34294, NM(77), SITE(41136)); add(t66543, Value((n3_34490 * 7.0))); }), Value((b_34297 - 4.0)), 0); (n3_34490 = (n3_34490 + 1.0))) {
{
Value s2_34491 = ({ Value t66544 = get(t_34294, NM(77), SITE(41137)); add(t66544, Value((n3_34490 * 7.0))); }); Value h1_34492 = ({ const Value t66545[] = {Value(double(i32(num(get(t_34294, NM(77), SITE(41138)))) | i32(0.0))), Value(1247.0), Value(n3_34490)}; call(G.hash_228, undefined, t66545, uint32_t(3)); }); Value h22_34493 = ({ const Value t66546[] = {Value(double(i32(num(get(t_34294, NM(77), SITE(41139)))) | i32(0.0))), Value(1248.0), Value(n3_34490)}; call(G.hash_228, undefined, t66546, uint32_t(3)); }); Value h32_34494 = ({ const Value t66547[] = {Value(double(i32(num(get(t_34294, NM(77), SITE(41140)))) | i32(0.0))), Value(1249.0), Value(n3_34490)}; call(G.hash_228, undefined, t66547, uint32_t(3)); });
if ((((n3_34490 < 1.0) || less(s2_34491, Value(a2_34296), 0)) || less(h1_34492, Value(0.5), 1))) {
continue;
}
double u0_34495 = (0.06 + (0.8 * num(h22_34493))); bool lime_34496 = less(h32_34494, Value(0.35), 0); double l_34497 = (0.95 * f4029(s2_34491, t_34294)); Value c2_34498 = ({ const Value t66548[] = {roof5_34316, Value(((lime_34496 ? 1.26 : 0.78) * l_34497))}; call(G.dim7_3539, undefined, t66548, uint32_t(2)); });
if (less(h1_34492, Value(0.13), 0)) {
(void)({ Value t66551 = ({ Value t66549 = add(s2_34491, Value(1.2)); add(t66549, Value((2.0 * num(h32_34494)))); }); f4041(s2_34491, t66551, 0.015, ({ const Value t66550[] = {roof5_34316, Value((0.84 * l_34497))}; call(G.dim7_3539, undefined, t66550, uint32_t(2)); }), Value(0.0), u0_34495, Jmin(0.95, (u0_34495 + 0.12)), MISSING, N8_34317, L3_34292, C6_34299, sc_34291, out10_34293); });
} else {
{
double w0_34499 = (0.25 + (1.1 * num(h32_34494))); bool up6_34500 = (u0_34495 < 0.5);
{ double k_34501 = 0.0;
for (; (k_34501 < 5.0); (k_34501 = (k_34501 + 1.0))) {
{
double y02_34502 = (up6_34500 ? (u0_34495 - (0.034 * k_34501)) : (u0_34495 + (0.034 * k_34501))); double y12_34503 = (up6_34500 ? (y02_34502 - 0.034) : (y02_34502 + 0.034));
if (((y12_34503 < 0.003) || (y12_34503 > 0.997))) {
break;
}
Value q0_34505 = f4025(Value(({ Value t66553 = add(s2_34491, Value(0.8)); (num(t66553) - f4049(k_34501, 1.0, w0_34499)); })), C6_34299, sc_34291, out10_34293); Value q1_34506 = f4025(({ Value t66554 = add(s2_34491, Value(0.8)); add(t66554, Value(f4049(k_34501, 1.0, w0_34499))); }), C6_34299, sc_34291, out10_34293); Value z0_34507 = f4025(Value(({ Value t66555 = add(s2_34491, Value(0.8)); (num(t66555) - f4049((k_34501 + 1.0), 1.0, w0_34499)); })), C6_34299, sc_34291, out10_34293); Value z1_34508 = f4025(({ Value t66556 = add(s2_34491, Value(0.8)); add(t66556, Value(f4049((k_34501 + 1.0), 1.0, w0_34499))); }), C6_34299, sc_34291, out10_34293); Value ca_34509 = ({ const Value t66557[] = {c2_34498, ({ const Value t66558[] = {roof5_34316, Value(l_34497)}; call(G.dim7_3539, undefined, t66558, uint32_t(2)); }), Value((k_34501 / 5.0))}; call(G.mixc8_3540, undefined, t66557, uint32_t(3)); }); Value cb_34510 = ({ const Value t66559[] = {c2_34498, ({ const Value t66560[] = {roof5_34316, Value(l_34497)}; call(G.dim7_3539, undefined, t66560, uint32_t(2)); }), Value(((k_34501 + 1.0) / 5.0))}; call(G.mixc8_3540, undefined, t66559, uint32_t(3)); }); Value A3_34511 = f4039(q0_34505, Value(y02_34502), Value(0.015), out10_34293); Value B13_34512 = f4039(q1_34506, Value(y02_34502), Value(0.015), out10_34293); Value D10_34513 = f4039(z1_34508, Value(y12_34503), Value(0.015), out10_34293); Value E2_34514 = f4039(z0_34507, Value(y12_34503), Value(0.015), out10_34293);
(void)({ const Value t66561 = L3_34292; ({ const Value t66562[] = {A3_34511, ca_34509, Value(18.0)}; invoke(t66561, NM(466), SITE(41141), t66562, uint32_t(3)); }); });
(void)({ const Value t66563 = L3_34292; ({ const Value t66564[] = {B13_34512, ca_34509, Value(18.0)}; invoke(t66563, NM(466), SITE(41142), t66564, uint32_t(3)); }); });
(void)({ const Value t66565 = L3_34292; ({ const Value t66566[] = {D10_34513, cb_34510, Value(18.0)}; invoke(t66565, NM(466), SITE(41143), t66566, uint32_t(3)); }); });
(void)({ const Value t66567 = L3_34292; ({ const Value t66568[] = {A3_34511, ca_34509, Value(18.0)}; invoke(t66567, NM(466), SITE(41144), t66568, uint32_t(3)); }); });
(void)({ const Value t66569 = L3_34292; ({ const Value t66570[] = {D10_34513, cb_34510, Value(18.0)}; invoke(t66569, NM(466), SITE(41145), t66570, uint32_t(3)); }); });
(void)({ const Value t66571 = L3_34292; ({ const Value t66572[] = {E2_34514, cb_34510, Value(18.0)}; invoke(t66571, NM(466), SITE(41146), t66572, uint32_t(3)); }); });
}
} }
}
}
}
} }
{ double n3_34517 = std::ceil(({ double t66574 = (a2_34296 - num(get(t_34294, NM(77), SITE(41147)))); (t66574 / num(get(K_34298, NM(308), SITE(41148)))); }));
for (; less(({ Value t66576 = get(t_34294, NM(77), SITE(41149)); add(t66576, Value(({ double t66575 = n3_34517; (t66575 * num(get(K_34298, NM(308), SITE(41150)))); }))); }), Value((b_34297 - 0.2)), 0); (n3_34517 = (n3_34517 + 1.0))) {
{
Value s2_34518 = ({ Value t66578 = get(t_34294, NM(77), SITE(41151)); add(t66578, Value(({ double t66577 = n3_34517; (t66577 * num(get(K_34298, NM(308), SITE(41152)))); }))); });
if (((n3_34517 < 1.0) || less(s2_34518, Value(a2_34296), 0))) {
continue;
}
Value c2_34519 = f4028(listed({Value(24.0), Value(24.0), Value(23.0)}), tint4_34303);
(void)f4041(s2_34518, add(s2_34518, Value(0.11)), 0.03, c2_34519, c2_34519, MISSING, MISSING, MISSING, N8_34317, L3_34292, C6_34299, sc_34291, out10_34293);
(void)({ Value t66581 = add(s2_34518, Value(0.11)); Value t66582 = add(s2_34518, Value(0.17)); Value t66583 = ({ const Value t66579[] = {roof5_34316, Value((1.25 * f4029(s2_34518, t_34294)))}; call(G.dim7_3539, undefined, t66579, uint32_t(2)); }); f4041(t66581, t66582, 0.03, t66583, ({ const Value t66580[] = {roof5_34316, Value((1.25 * f4029(s2_34518, t_34294)))}; call(G.dim7_3539, undefined, t66580, uint32_t(2)); }), MISSING, MISSING, MISSING, N8_34317, L3_34292, C6_34299, sc_34291, out10_34293); });
for (Walk t66584(listed({Value((-1.0)), Value(1.0)})); t66584.next();) { Value e_34520 = t66584.now();
{
if (truthy(({ const Value t66585 = holes2_34309; ({ const Value t66586[] = {Value(function(w4050, "", 1, {e_34520, s2_34518}, 2))}; invoke(t66585, NM(55), SITE(41153), t66586, uint32_t(1)); }); }))) {
continue;
}
(void)f4035(e_34520, s2_34518, add(s2_34518, Value(0.11)), Value(0.17), Value(2.75), 0.03, 0.03, c2_34519, c2_34519, MISSING, MISSING, L3_34292, C6_34299, sc_34291, out10_34293, t_34294, K_34298);
Value r_34521 = ({ const Value t66587[] = {Value(double(i32(num(get(t_34294, NM(77), SITE(41154)))) | i32(0.0))), add(Value(1243.0), e_34520), Value(n3_34517)}; call(G.hash_228, undefined, t66587, uint32_t(3)); });
if ((less(r_34521, Value(0.34), 0) && less(add(s2_34518, Value(1.3)), Value(b_34297), 0))) {
{
Value f3_34523 = ({ const Value t66588[] = {coat3_34314, Value(0.56)}; call(G.dim7_3539, undefined, t66588, uint32_t(2)); }); double wd_34524 = (0.3 + (1.7 * num(r_34521)));
(void)({ Value t66590 = add(s2_34518, Value(0.11)); Value t66591 = add(add(s2_34518, Value(0.11)), Value((wd_34524 * 0.5))); double t66592 = (1.1 + (2.0 * num(r_34521))); double t66593 = (G.PANEL3_3544 - 0.05); f4035(e_34520, t66590, t66591, Value(t66592), Value(t66593), 0.02, 0.02, f3_34523, ({ const Value t66589[] = {coat3_34314, Value(0.8)}; call(G.dim7_3539, undefined, t66589, uint32_t(2)); }), MISSING, MISSING, L3_34292, C6_34299, sc_34291, out10_34293, t_34294, K_34298); });
}
} else {
if (((less(r_34521, Value(0.86), 1) && !truthy(get(K_34298, NM(65), SITE(41155)))) && less(add(s2_34518, Value(4.0)), Value(b_34297), 0))) {
{
Value c1_34525 = ({ const Value t66594[] = {coat3_34314, Value((1.07 * f4029(add(s2_34518, Value(2.0)), t_34294)))}; call(G.dim7_3539, undefined, t66594, uint32_t(2)); });
(void)({ Value t66595 = add(s2_34518, Value(1.0)); f4035(e_34520, t66595, add(s2_34518, Value(3.4)), Value(1.15), Value(2.2), 0.02, 0.02, c1_34525, c1_34525, 18.0, 1.0, L3_34292, C6_34299, sc_34291, out10_34293, t_34294, K_34298); });
}
}
}
}
}
}
} }
if (truthy(get(K_34298, NM(1675), SITE(41156)))) {
{ double n3_34526 = std::ceil(({ double t66597 = (a2_34296 - num(get(t_34294, NM(77), SITE(41157)))); (t66597 / num(get(K_34298, NM(1675), SITE(41158)))); }));
for (; less(({ Value t66599 = get(t_34294, NM(77), SITE(41159)); add(t66599, Value(({ double t66598 = n3_34526; (t66598 * num(get(K_34298, NM(1675), SITE(41160)))); }))); }), Value((b_34297 - 0.1)), 0); (n3_34526 = (n3_34526 + 1.0))) {
{
Value s2_34527 = ({ Value t66601 = get(t_34294, NM(77), SITE(41161)); add(t66601, Value(({ double t66600 = n3_34526; (t66600 * num(get(K_34298, NM(1675), SITE(41162)))); }))); });
for (Walk t66602(listed({Value((-1.0)), Value(1.0)})); t66602.next();) { Value e_34528 = t66602.now();
if (!truthy(({ const Value t66603 = holes2_34309; ({ const Value t66604[] = {Value(function(w4051, "", 1, {e_34528, s2_34527}, 2))}; invoke(t66603, NM(55), SITE(41163), t66604, uint32_t(1)); }); }))) {
{
Value c2_34530 = ({ const Value t66605[] = {coat3_34314, Value((0.74 * f4029(s2_34527, t_34294)))}; call(G.dim7_3539, undefined, t66605, uint32_t(2)); });
(void)({ Value t66606 = add(s2_34527, Value(0.06)); double t66607 = (G.FOOT_3545 + 0.16); f4035(e_34528, s2_34527, t66606, Value(t66607), Value((G.PANEL3_3544 - 0.04)), 0.02, 0.02, c2_34530, c2_34530, MISSING, MISSING, L3_34292, C6_34299, sc_34291, out10_34293, t_34294, K_34298); });
}
}
}
}
} }
}
if (truthy(({ const Value t66610 = get(K_34298, NM(30), SITE(41164)); !truthy(t66610) ? t66610 : Value(less(get(({ const Value t66608 = w_34295; ({ const Value t66609[] = {Value(a2_34296)}; invoke(t66608, NM(141), SITE(41165), t66609, uint32_t(1)); }); }), NM(523), SITE(41166)), Value(0.5), 1)); }))) {
{ double n3_34531 = std::ceil(((a2_34296 - num(get(t_34294, NM(77), SITE(41167)))) / 6.0));
for (; ; (n3_34531 = (n3_34531 + 1.0))) {
{
Value s2_34532 = ({ Value t66612 = get(t_34294, NM(77), SITE(41168)); add(t66612, Value((n3_34531 * 6.0))); });
if (less(s2_34532, Value((b_34297 - 0.1)), 3)) {
break;
}
double s1_34533 = Jmin(b_34297, num(add(s2_34532, Value(5.94)))); Value p_34534 = f4025(s2_34532, C6_34299, sc_34291, out10_34293); Value q2_34535 = f4025(Value(s1_34533), C6_34299, sc_34291, out10_34293); double k0_34537 = f4029(s2_34532, t_34294); double k1_34538 = f4029(Value(s1_34533), t_34294);
for (Walk t66613(listed({Value((-1.0)), Value(1.0)})); t66613.next();) { Value e_34541 = t66613.now();
for (Walk t66614(listed({listed({Value(0.31), Value(0.0), Value(0.29), Value(0.1), Value(0.6)}), listed({Value(0.29), Value(0.1), Value(0.16), Value(0.32), Value(0.86)}), listed({Value(0.16), Value(0.32), Value(0.1), Value(0.84), Value(0.66)})})); t66614.next();) { const Value t66615 = listOf(t66614.now()); Value o0_34542 = element(t66615, 0.0); Value h0_34543 = element(t66615, 1.0); Value o1_34544 = element(t66615, 2.0); Value h1_34545 = element(t66615, 3.0); Value c2_34546 = element(t66615, 4.0);
{
Value A3_34547 = f4026(p_34534, Value(({ double t66616 = f4052(p_34534, w_34295); (t66616 + (num(e_34541) * num(o0_34542))); })), h0_34543, out10_34293); Value B13_34548 = f4026(q2_34535, Value(({ double t66617 = f4052(q2_34535, w_34295); (t66617 + (num(e_34541) * num(o0_34542))); })), h0_34543, out10_34293); Value D10_34549 = f4026(q2_34535, Value(({ double t66618 = f4052(q2_34535, w_34295); (t66618 + (num(e_34541) * num(o1_34544))); })), h1_34545, out10_34293); Value E2_34550 = f4026(p_34534, Value(({ double t66619 = f4052(p_34534, w_34295); (t66619 + (num(e_34541) * num(o1_34544))); })), h1_34545, out10_34293); Value c0_34551 = f4028(({ const Value t66620[] = {listed({Value(150.0), Value(149.0), Value(142.0)}), Value(((num(c2_34546) * k0_34537) * 0.62))}; call(G.dim7_3539, undefined, t66620, uint32_t(2)); }), tint4_34303); Value c1_34552 = f4028(({ const Value t66621[] = {listed({Value(150.0), Value(149.0), Value(142.0)}), Value(((num(c2_34546) * k1_34538) * 0.62))}; call(G.dim7_3539, undefined, t66621, uint32_t(2)); }), tint4_34303);
(void)({ const Value t66622 = L3_34292; ({ const Value t66623[] = {A3_34547, c0_34551, Value(18.0)}; invoke(t66622, NM(466), SITE(41169), t66623, uint32_t(3)); }); });
(void)({ const Value t66624 = L3_34292; ({ const Value t66625[] = {B13_34548, c1_34552, Value(18.0)}; invoke(t66624, NM(466), SITE(41170), t66625, uint32_t(3)); }); });
(void)({ const Value t66626 = L3_34292; ({ const Value t66627[] = {D10_34549, c1_34552, Value(18.0)}; invoke(t66626, NM(466), SITE(41171), t66627, uint32_t(3)); }); });
(void)({ const Value t66628 = L3_34292; ({ const Value t66629[] = {A3_34547, c0_34551, Value(18.0)}; invoke(t66628, NM(466), SITE(41172), t66629, uint32_t(3)); }); });
(void)({ const Value t66630 = L3_34292; ({ const Value t66631[] = {D10_34549, c1_34552, Value(18.0)}; invoke(t66630, NM(466), SITE(41173), t66631, uint32_t(3)); }); });
(void)({ const Value t66632 = L3_34292; ({ const Value t66633[] = {E2_34550, c0_34551, Value(18.0)}; invoke(t66632, NM(466), SITE(41174), t66633, uint32_t(3)); }); });
}
}
}
(void)({ const Value t66634 = L3_34292; ({ const Value t66635[] = {f4026(p_34534, Value((f4052(p_34534, w_34295) - 0.1)), Value(0.84), out10_34293), f4026(p_34534, Value((f4052(p_34534, w_34295) + 0.1)), Value(0.84), out10_34293), f4026(q2_34535, Value((f4052(q2_34535, w_34295) + 0.1)), Value(0.84), out10_34293), f4026(q2_34535, Value((f4052(q2_34535, w_34295) - 0.1)), Value(0.84), out10_34293), f4028(listed({Value(104.0), Value(103.0), Value(98.0)}), tint4_34303), Value(18.0)}; invoke(t66634, NM(1650), SITE(41175), t66635, uint32_t(6)); }); });
for (Walk t66636(listed({listed({Value(0.0), Value(0.32), Value(0.3)}), listed({Value(0.32), Value(0.84), Value(0.1)})})); t66636.next();) { const Value t66637 = listOf(t66636.now()); Value h0_34553 = element(t66637, 0.0); Value h1_34554 = element(t66637, 1.0); Value k_34555 = element(t66637, 2.0);
(void)({ const Value t66638 = L3_34292; ({ const Value t66639[] = {f4026(p_34534, Value((f4052(p_34534, w_34295) - num(k_34555))), h0_34553, out10_34293), f4026(p_34534, add(Value(f4052(p_34534, w_34295)), k_34555), h0_34553, out10_34293), f4026(p_34534, ({ double t66640 = f4052(p_34534, w_34295); add(Value(t66640), (truthy(h0_34553) ? k_34555 : Value(0.16))); }), h1_34554, out10_34293), f4026(p_34534, Value(({ double t66641 = f4052(p_34534, w_34295); (t66641 - num((truthy(h0_34553) ? k_34555 : Value(0.16)))); })), h1_34554, out10_34293), f4028(listed({Value(70.0), Value(69.0), Value(66.0)}), tint4_34303), Value(18.0)}; invoke(t66638, NM(1650), SITE(41176), t66639, uint32_t(6)); }); });
}
if ((Jmod(n3_34531, 4.0) == 0.0)) {
(void)({ const Value t66642 = L3_34292; ({ const Value t66643[] = {f4026(p_34534, Value((f4052(p_34534, w_34295) - 0.07)), Value(0.86), out10_34293), f4026(p_34534, Value((f4052(p_34534, w_34295) + 0.07)), Value(0.86), out10_34293), f4026(p_34534, Value((f4052(p_34534, w_34295) + 0.07)), Value(0.98), out10_34293), f4026(p_34534, Value((f4052(p_34534, w_34295) - 0.07)), Value(0.98), out10_34293), listed({Value(255.0), Value(214.0), Value(120.0)}), Value(2.0)}; invoke(t66642, NM(1650), SITE(41177), t66643, uint32_t(6)); }); });
}
}
} }
}
Value rows4_34330 = (truthy(get(K_34298, NM(30), SITE(41178))) ? listed({Value((-3.2)), Value(3.2)}) : listed({Value(0.0)}));
{ double n3_34557 = std::ceil(({ double t66645 = (a2_34296 - num(get(t_34294, NM(77), SITE(41179)))); (t66645 / G.LAMPS2_327); }));
for (; less(({ Value t66647 = get(t_34294, NM(77), SITE(41180)); add(t66647, Value(({ double t66646 = n3_34557; (t66646 * G.LAMPS2_327); }))); }), Value((b_34297 - 1.7)), 0); (n3_34557 = (n3_34557 + 1.0))) {
{
Value s2_34558 = ({ Value t66649 = get(t_34294, NM(77), SITE(41181)); add(t66649, Value(({ double t66648 = n3_34557; (t66648 * G.LAMPS2_327); }))); });
if (less(s2_34558, add(get(t_34294, NM(77), SITE(41182)), Value(2.0)), 0)) {
continue;
}
Value p_34559 = f4025(s2_34558, C6_34299, sc_34291, out10_34293); Value q2_34560 = f4025(add(s2_34558, Value(1.7)), C6_34299, sc_34291, out10_34293); Value g_34561 = ({ const Value t66650[] = {get(K_34298, NM(286), SITE(41183)), listed({Value(255.0), Value(250.0), Value(236.0)}), Value(0.55)}; call(G.mixc8_3540, undefined, t66650, uint32_t(3)); });
for (Walk t66651(rows4_34330); t66651.next();) { Value r_34562 = t66651.now();
{
Value o_34563 = add(Value(f4053(p_34559)), r_34562); Value o1_34564 = add(Value(f4053(q2_34560)), r_34562);
(void)({ const Value t66652 = L3_34292; ({ const Value t66653[] = {({ double t66654 = (num(o_34563) - 0.24); f4026(p_34559, Value(t66654), Value((G.ROOF5_3543 - 0.1)), out10_34293); }), ({ Value t66655 = add(o_34563, Value(0.24)); f4026(p_34559, t66655, Value((G.ROOF5_3543 - 0.1)), out10_34293); }), ({ Value t66656 = add(o1_34564, Value(0.24)); f4026(q2_34560, t66656, Value((G.ROOF5_3543 - 0.1)), out10_34293); }), ({ double t66657 = (num(o1_34564) - 0.24); f4026(q2_34560, Value(t66657), Value((G.ROOF5_3543 - 0.1)), out10_34293); }), g_34561, Value(2.0)}; invoke(t66652, NM(1650), SITE(41184), t66653, uint32_t(6)); }); });
(void)({ const Value t66658 = L3_34292; ({ const Value t66659[] = {({ double t66660 = (num(o_34563) - 0.24); f4026(p_34559, Value(t66660), Value((G.ROOF5_3543 - 0.1)), out10_34293); }), ({ Value t66661 = add(o_34563, Value(0.24)); f4026(p_34559, t66661, Value((G.ROOF5_3543 - 0.1)), out10_34293); }), ({ Value t66662 = add(o_34563, Value(0.24)); f4026(p_34559, t66662, Value((G.ROOF5_3543 + 0.1)), out10_34293); }), ({ double t66663 = (num(o_34563) - 0.24); f4026(p_34559, Value(t66663), Value((G.ROOF5_3543 + 0.1)), out10_34293); }), ({ const Value t66664[] = {g_34561, Value(0.6)}; call(G.dim7_3539, undefined, t66664, uint32_t(2)); }), Value(2.0)}; invoke(t66658, NM(1650), SITE(41185), t66659, uint32_t(6)); }); });
(void)({ const Value t66665 = get(out10_34293, NM(273), SITE(41186)); ({ const Value t66666[] = {made(SHAPE(610), {f4026(p_34559, o_34563, Value((G.ROOF5_3543 - 0.1)), out10_34293), Value(2.6), ({ const Value t66667 = get(K_34298, NM(286), SITE(41187)); ({ const Value t66668[] = {Value(function(w4054, "", 1, {}, 2))}; invoke(t66667, NM(16), SITE(41188), t66668, uint32_t(1)); }); }), Value((truthy(get(K_34298, NM(30), SITE(41189))) ? 0.34 : 0.46)), Value(1.0)})}; invoke(t66665, NM(2), SITE(41190), t66666, uint32_t(1)); }); });
}
}
}
} }
if (truthy(get(K_34298, NM(1479), SITE(41191)))) {
{ double n3_34566 = std::ceil(({ double t66670 = (a2_34296 - num(get(t_34294, NM(77), SITE(41192)))); (t66670 / num(get(K_34298, NM(1479), SITE(41193)))); }));
for (; less(({ Value t66672 = get(t_34294, NM(77), SITE(41194)); add(t66672, Value(({ double t66671 = n3_34566; (t66671 * num(get(K_34298, NM(1479), SITE(41195)))); }))); }), Value((b_34297 - 0.3)), 0); (n3_34566 = (n3_34566 + 1.0))) {
{
Value s2_34567 = ({ Value t66674 = get(t_34294, NM(77), SITE(41196)); add(t66674, Value(({ double t66673 = n3_34566; (t66673 * num(get(K_34298, NM(1479), SITE(41197)))); }))); });
if ((n3_34566 < 1.0)) {
continue;
}
for (Walk t66675(listed({Value((-1.0)), Value(1.0)})); t66675.next();) { Value e_34568 = t66675.now();
{
Value p_34569 = f4025(s2_34567, C6_34299, sc_34291, out10_34293);
(void)({ Value t66676 = add(s2_34567, Value(0.22)); double t66677 = (G.KERB3_3546 - 0.02); double t66678 = (G.KERB3_3546 - 0.02); Value t66679 = listed({Value(255.0), Value(236.0), Value(190.0)}); f4035(e_34568, s2_34567, t66676, Value(0.2), Value(0.32), t66677, t66678, t66679, listed({Value(255.0), Value(236.0), Value(190.0)}), 2.0, MISSING, L3_34292, C6_34299, sc_34291, out10_34293, t_34294, K_34298); });
double o_34570 = ({ Value t66680 = f4027(p_34569, e_34568); (num(t66680) - (num(e_34568) * (G.KERB3_3546 - 0.01))); });
(void)({ const Value t66681 = L3_34292; ({ const Value t66682[] = {f4026(p_34569, Value((o_34570 - 0.07)), Value(0.19), out10_34293), f4026(p_34569, Value((o_34570 + 0.07)), Value(0.19), out10_34293), f4026(p_34569, Value((o_34570 + 0.07)), Value(0.33), out10_34293), f4026(p_34569, Value((o_34570 - 0.07)), Value(0.33), out10_34293), listed({Value(255.0), Value(232.0), Value(180.0)}), Value(2.0)}; invoke(t66681, NM(1650), SITE(41198), t66682, uint32_t(6)); }); });
(void)({ const Value t66683 = get(out10_34293, NM(273), SITE(41199)); ({ const Value t66684[] = {made(SHAPE(610), {f4026(p_34569, Value(o_34570), Value(0.27), out10_34293), Value(0.42), listed({Value(1.0), Value(0.88), Value(0.62)}), Value(0.5), Value(1.0)})}; invoke(t66683, NM(2), SITE(41200), t66684, uint32_t(1)); }); });
}
}
}
} }
}

if (truthy(get(K_34298, NM(600), SITE(41201)))) {
{ double n3_34574 = std::ceil((({ double t66686 = (a2_34296 - num(get(t_34294, NM(77), SITE(41202)))); (t66686 / num(get(K_34298, NM(600), SITE(41203)))); }) - 0.5));
for (; less(({ Value t66688 = get(t_34294, NM(77), SITE(41204)); add(t66688, Value(({ double t66687 = (n3_34574 + 0.5); (t66687 * num(get(K_34298, NM(600), SITE(41205)))); }))); }), Value((b_34297 - 0.8)), 0); (n3_34574 = (n3_34574 + 1.0))) {
{
Value s2_34575 = ({ Value t66690 = get(t_34294, NM(77), SITE(41206)); add(t66690, Value(({ double t66689 = (n3_34574 + 0.5); (t66689 * num(get(K_34298, NM(600), SITE(41207)))); }))); });
if (less(s2_34575, Value(a2_34296), 0)) {
continue;
}
for (Walk t66691(listed({Value((-1.0)), Value(1.0)})); t66691.next();) { Value e_34576 = t66691.now();
if (f4055(e_34576, s2_34575, list5_34308)) {
{
(void)({ double t66694 = (num(s2_34575) - 0.34); Value t66695 = add(s2_34575, Value(0.34)); Value t66696 = ({ const Value t66692[] = {G.GREEN5_3541, Value(0.8)}; call(G.dim7_3539, undefined, t66692, uint32_t(2)); }); f4035(e_34576, Value(t66694), t66695, Value(1.02), Value(1.36), 0.04, 0.04, t66696, ({ const Value t66693[] = {G.GREEN5_3541, Value(0.8)}; call(G.dim7_3539, undefined, t66693, uint32_t(2)); }), 2.0, MISSING, L3_34292, C6_34299, sc_34291, out10_34293, t_34294, K_34298); });
(void)({ double t66699 = (num(s2_34575) - 0.24); Value t66700 = add(s2_34575, Value(0.02)); Value t66701 = ({ const Value t66697[] = {G.WHITE26_3542, Value(0.7)}; call(G.dim7_3539, undefined, t66697, uint32_t(2)); }); f4035(e_34576, Value(t66699), t66700, Value(1.1), Value(1.28), 0.05, 0.05, t66701, ({ const Value t66698[] = {G.WHITE26_3542, Value(0.7)}; call(G.dim7_3539, undefined, t66698, uint32_t(2)); }), 2.0, MISSING, L3_34292, C6_34299, sc_34291, out10_34293, t_34294, K_34298); });
(void)({ Value t66704 = add(s2_34575, Value(0.1)); Value t66705 = add(s2_34575, Value(0.26)); Value t66706 = ({ const Value t66702[] = {G.WHITE26_3542, Value(0.7)}; call(G.dim7_3539, undefined, t66702, uint32_t(2)); }); f4035(e_34576, t66704, t66705, Value(1.16), Value(1.22), 0.05, 0.05, t66706, ({ const Value t66703[] = {G.WHITE26_3542, Value(0.7)}; call(G.dim7_3539, undefined, t66703, uint32_t(2)); }), 2.0, MISSING, L3_34292, C6_34299, sc_34291, out10_34293, t_34294, K_34298); });
}
}
}
}
} }
}

for (Walk t66707(list5_34308); t66707.next();) { Value q2_34609 = t66707.now();
{
if ((((less(get(q2_34609, NM(108), SITE(41208)), Value(a2_34296), 0) || less(get(q2_34609, NM(108), SITE(41209)), Value(b_34297), 3)) || ({ double t66708 = (num(get(q2_34609, NM(108), SITE(41210))) - 2.0); less(Value(t66708), get(t_34294, NM(77), SITE(41211)), 0); })) || ({ Value t66709 = add(get(q2_34609, NM(108), SITE(41212)), Value(2.0)); less(t66709, get(t_34294, NM(75), SITE(41213)), 1); }))) {
continue;
}
Value e_34610 = get(q2_34609, NM(109), SITE(41214)); Value N9_34611 = ({ const Value t66710[] = {q2_34609}; call(G.niche_328, undefined, t66710, uint32_t(1)); }); Value p_34612 = f4025(get(q2_34609, NM(108), SITE(41215)), C6_34299, sc_34291, out10_34293);
if (truthy(N9_34611)) {
{
double x02_34613 = ({ Value t66711 = get(q2_34609, NM(108), SITE(41216)); (num(t66711) - num(get(N9_34611, NM(360), SITE(41217)))); }); Value x12_34614 = ({ Value t66712 = get(q2_34609, NM(108), SITE(41218)); add(t66712, get(N9_34611, NM(360), SITE(41219))); }); double D10_34615 = (-num(get(N9_34611, NM(153), SITE(41220)))); bool green4_34616 = equal(get(q2_34609, NM(110), SITE(41221)), TX(53)); Value back5_34617 = (green4_34616 ? listed({Value(58.0), Value(146.0), Value(96.0)}) : listed({Value(214.0), Value(208.0), Value(188.0)})); Value side__34618 = ({ const Value t66713[] = {back5_34617, Value(0.7)}; call(G.dim7_3539, undefined, t66713, uint32_t(2)); }); Value p0_34619 = f4025(Value(x02_34613), C6_34299, sc_34291, out10_34293); Value p1_34620 = f4025(x12_34614, C6_34299, sc_34291, out10_34293);
(void)f4035(e_34610, Value(x02_34613), x12_34614, Value(0.0), get(N9_34611, NM(444), SITE(41222)), D10_34615, D10_34615, back5_34617, back5_34617, 2.0, MISSING, L3_34292, C6_34299, sc_34291, out10_34293, t_34294, K_34298);
(void)({ Value t66716 = get(N9_34611, NM(444), SITE(41223)); Value t66717 = get(N9_34611, NM(444), SITE(41224)); Value t66718 = ({ const Value t66714[] = {back5_34617, Value(1.12)}; call(G.dim7_3539, undefined, t66714, uint32_t(2)); }); f4035(e_34610, Value(x02_34613), x12_34614, t66716, t66717, D10_34615, 0.0, t66718, ({ const Value t66715[] = {back5_34617, Value(1.12)}; call(G.dim7_3539, undefined, t66715, uint32_t(2)); }), 2.0, MISSING, L3_34292, C6_34299, sc_34291, out10_34293, t_34294, K_34298); });
(void)({ Value t66721 = ({ const Value t66719[] = {back5_34617, Value(0.45)}; call(G.dim7_3539, undefined, t66719, uint32_t(2)); }); f4035(e_34610, Value(x02_34613), x12_34614, Value(0.17), Value(0.17), 0.0, D10_34615, t66721, ({ const Value t66720[] = {back5_34617, Value(0.45)}; call(G.dim7_3539, undefined, t66720, uint32_t(2)); }), 2.0, MISSING, L3_34292, C6_34299, sc_34291, out10_34293, t_34294, K_34298); });
for (Walk t66722(listed({listed({p0_34619, Value(0.62)}), listed({p1_34620, Value(0.84)})})); t66722.next();) { const Value t66723 = listOf(t66722.now()); Value f3_34622 = element(t66723, 0.0); Value k_34623 = element(t66723, 1.0);
(void)({ const Value t66724 = L3_34292; ({ const Value t66725[] = {f4026(f3_34622, f4027(f3_34622, e_34610), Value(0.0), out10_34293), f4026(f3_34622, ({ Value t66726 = f4027(f3_34622, e_34610); add(t66726, Value((num(e_34610) * num(get(N9_34611, NM(153), SITE(41225)))))); }), Value(0.0), out10_34293), ({ Value t66728 = ({ Value t66727 = f4027(f3_34622, e_34610); add(t66727, Value((num(e_34610) * num(get(N9_34611, NM(153), SITE(41226)))))); }); f4026(f3_34622, t66728, get(N9_34611, NM(444), SITE(41227)), out10_34293); }), ({ Value t66729 = f4027(f3_34622, e_34610); f4026(f3_34622, t66729, get(N9_34611, NM(444), SITE(41228)), out10_34293); }), ({ const Value t66730[] = {side__34618, Value((num(k_34623) / 0.7))}; call(G.dim7_3539, undefined, t66730, uint32_t(2)); }), Value(2.0)}; invoke(t66724, NM(1650), SITE(41229), t66725, uint32_t(6)); }); });
}
Value rim4_34621 = (green4_34616 ? listed({Value(70.0), Value(214.0), Value(134.0)}) : listed({Value(255.0), Value(236.0), Value(190.0)}));
(void)f4035(e_34610, Value((x02_34613 - 0.1)), Value(x02_34613), Value(0.17), add(get(N9_34611, NM(444), SITE(41230)), Value(0.1)), 0.04, 0.04, rim4_34621, rim4_34621, 2.0, MISSING, L3_34292, C6_34299, sc_34291, out10_34293, t_34294, K_34298);
(void)({ Value t66731 = add(x12_34614, Value(0.1)); f4035(e_34610, x12_34614, t66731, Value(0.17), add(get(N9_34611, NM(444), SITE(41231)), Value(0.1)), 0.04, 0.04, rim4_34621, rim4_34621, 2.0, MISSING, L3_34292, C6_34299, sc_34291, out10_34293, t_34294, K_34298); });
(void)({ Value t66732 = add(x12_34614, Value(0.1)); Value t66733 = get(N9_34611, NM(444), SITE(41232)); f4035(e_34610, Value((x02_34613 - 0.1)), t66732, t66733, add(get(N9_34611, NM(444), SITE(41233)), Value(0.1)), 0.04, 0.04, rim4_34621, rim4_34621, 2.0, MISSING, L3_34292, C6_34299, sc_34291, out10_34293, t_34294, K_34298); });
if (green4_34616) {
{
(void)({ double t66734 = (num(get(q2_34609, NM(108), SITE(41234))) - 0.62); Value t66735 = add(get(q2_34609, NM(108), SITE(41235)), Value(0.62)); Value t66736 = listed({Value(206.0), Value(214.0), Value(206.0)}); f4035(e_34610, Value(t66734), t66735, Value(0.17), Value(2.2), (D10_34615 + 0.04), (D10_34615 + 0.04), t66736, listed({Value(206.0), Value(214.0), Value(206.0)}), 2.0, MISSING, L3_34292, C6_34299, sc_34291, out10_34293, t_34294, K_34298); });
(void)({ double t66737 = (num(get(q2_34609, NM(108), SITE(41236))) - 0.52); Value t66738 = add(get(q2_34609, NM(108), SITE(41237)), Value(0.52)); Value t66739 = listed({Value(34.0), Value(118.0), Value(72.0)}); f4035(e_34610, Value(t66737), t66738, Value(0.2), Value(2.1), (D10_34615 + 0.06), (D10_34615 + 0.06), t66739, listed({Value(34.0), Value(118.0), Value(72.0)}), 2.0, MISSING, L3_34292, C6_34299, sc_34291, out10_34293, t_34294, K_34298); });
(void)({ double t66740 = (num(get(q2_34609, NM(108), SITE(41238))) - 0.4); Value t66741 = add(get(q2_34609, NM(108), SITE(41239)), Value(0.4)); Value t66742 = listed({Value(214.0), Value(216.0), Value(210.0)}); f4035(e_34610, Value(t66740), t66741, Value(1.02), Value(1.1), (D10_34615 + 0.1), (D10_34615 + 0.1), t66742, listed({Value(214.0), Value(216.0), Value(210.0)}), 2.0, MISSING, L3_34292, C6_34299, sc_34291, out10_34293, t_34294, K_34298); });
}
} else {
{
(void)({ double t66743 = (num(get(q2_34609, NM(108), SITE(41240))) - 0.95); double t66744 = (num(get(q2_34609, NM(108), SITE(41241))) - 0.05); Value t66745 = get(K_34298, NM(1477), SITE(41242)); f4035(e_34610, Value(t66743), Value(t66744), Value(0.9), Value(1.95), (D10_34615 + 0.16), (D10_34615 + 0.16), t66745, get(K_34298, NM(1477), SITE(41243)), 2.0, MISSING, L3_34292, C6_34299, sc_34291, out10_34293, t_34294, K_34298); });
(void)({ double t66746 = (num(get(q2_34609, NM(108), SITE(41244))) - 0.72); double t66747 = (num(get(q2_34609, NM(108), SITE(41245))) - 0.28); Value t66748 = listed({Value(36.0), Value(38.0), Value(40.0)}); f4035(e_34610, Value(t66746), Value(t66747), Value(1.25), Value(1.72), (D10_34615 + 0.18), (D10_34615 + 0.18), t66748, listed({Value(36.0), Value(38.0), Value(40.0)}), 2.0, MISSING, L3_34292, C6_34299, sc_34291, out10_34293, t_34294, K_34298); });
for (Walk t66749(listed({Value(0.35), Value(0.75)})); t66749.next();) { Value o_34624 = t66749.now();
(void)({ double t66750 = (num(add(get(q2_34609, NM(108), SITE(41246)), o_34624)) - 0.1); Value t66751 = add(add(get(q2_34609, NM(108), SITE(41247)), o_34624), Value(0.1)); Value t66752 = listed({Value(204.0), Value(42.0), Value(32.0)}); f4035(e_34610, Value(t66750), t66751, Value(0.55), Value(1.2), (D10_34615 + 0.16), (D10_34615 + 0.16), t66752, listed({Value(204.0), Value(42.0), Value(32.0)}), 2.0, MISSING, L3_34292, C6_34299, sc_34291, out10_34293, t_34294, K_34298); });
}
}
}
(void)({ Value t66753 = (green4_34616 ? get(K_34298, NM(396), SITE(41248)) : get(K_34298, NM(1478), SITE(41249))); Value t66754 = (green4_34616 ? G.GREEN5_3541 : listed({Value(232.0), Value(120.0), Value(34.0)})); f4057(q2_34609, 2.66, (green4_34616 ? 0.62 : 0.5), t66753, t66754, G.WHITE26_3542, L3_34292, C6_34299, sc_34291, out10_34293); });
(void)({ const Value t66755 = get(out10_34293, NM(273), SITE(41250)); ({ const Value t66756[] = {made(SHAPE(610), {f4026(p_34612, Value(({ Value t66757 = f4027(p_34612, e_34610); (num(t66757) - (num(e_34610) * 0.35)); })), Value(2.5), out10_34293), Value((green4_34616 ? 2.4 : 1.9)), (green4_34616 ? listed({Value(0.3), Value(0.95), Value(0.58)}) : listed({Value(1.0), Value(0.82), Value(0.52)})), Value(0.42), Value(1.0)})}; invoke(t66755, NM(2), SITE(41251), t66756, uint32_t(1)); }); });
}
} else {
{
(void)({ double t66758 = (num(get(q2_34609, NM(108), SITE(41252))) - 0.5); Value t66759 = add(get(q2_34609, NM(108), SITE(41253)), Value(0.5)); Value t66760 = f4028(listed({Value(176.0), Value(40.0), Value(30.0)}), tint4_34303); f4035(e_34610, Value(t66758), t66759, Value(0.75), Value(1.75), 0.14, 0.14, t66760, f4028(listed({Value(176.0), Value(40.0), Value(30.0)}), tint4_34303), MISSING, MISSING, L3_34292, C6_34299, sc_34291, out10_34293, t_34294, K_34298); });
(void)({ double t66761 = (num(get(q2_34609, NM(108), SITE(41254))) - 0.4); Value t66762 = add(get(q2_34609, NM(108), SITE(41255)), Value(0.4)); Value t66763 = listed({Value(226.0), Value(224.0), Value(214.0)}); f4035(e_34610, Value(t66761), t66762, Value(1.22), Value(1.32), 0.16, 0.16, t66763, listed({Value(226.0), Value(224.0), Value(214.0)}), MISSING, MISSING, L3_34292, C6_34299, sc_34291, out10_34293, t_34294, K_34298); });
for (Walk t66764(listed({f4025(Value((num(get(q2_34609, NM(108), SITE(41256))) - 0.5)), C6_34299, sc_34291, out10_34293), f4025(add(get(q2_34609, NM(108), SITE(41257)), Value(0.5)), C6_34299, sc_34291, out10_34293)})); t66764.next();) { Value f3_34625 = t66764.now();
(void)({ const Value t66765 = L3_34292; ({ const Value t66766[] = {f4026(f3_34625, f4027(f3_34625, e_34610), Value(0.75), out10_34293), f4026(f3_34625, Value(({ Value t66767 = f4027(f3_34625, e_34610); (num(t66767) - (num(e_34610) * 0.14)); })), Value(0.75), out10_34293), f4026(f3_34625, Value(({ Value t66768 = f4027(f3_34625, e_34610); (num(t66768) - (num(e_34610) * 0.14)); })), Value(1.75), out10_34293), f4026(f3_34625, f4027(f3_34625, e_34610), Value(1.75), out10_34293), f4028(listed({Value(116.0), Value(26.0), Value(20.0)}), tint4_34303), Value(18.0)}; invoke(t66765, NM(1650), SITE(41258), t66766, uint32_t(6)); }); });
}
if (truthy(get(K_34298, NM(272), SITE(41259)))) {
{
(void)({ double t66769 = (num(get(q2_34609, NM(108), SITE(41260))) - 0.09); Value t66770 = add(get(q2_34609, NM(108), SITE(41261)), Value(0.09)); Value t66771 = listed({Value(255.0), Value(74.0), Value(56.0)}); f4035(e_34610, Value(t66769), t66770, Value(1.86), Value(2.04), 0.2, 0.2, t66771, listed({Value(255.0), Value(74.0), Value(56.0)}), 2.0, MISSING, L3_34292, C6_34299, sc_34291, out10_34293, t_34294, K_34298); });
Value f3_34626 = f4025(Value((num(get(q2_34609, NM(108), SITE(41262))) - 0.1)), C6_34299, sc_34291, out10_34293); double o_34627 = ({ Value t66772 = f4027(f3_34626, e_34610); (num(t66772) - (num(e_34610) * 0.12)); });
(void)({ const Value t66773 = L3_34292; ({ const Value t66774[] = {f4026(f3_34626, Value((o_34627 - 0.09)), Value(1.86), out10_34293), f4026(f3_34626, Value((o_34627 + 0.09)), Value(1.86), out10_34293), f4026(f3_34626, Value((o_34627 + 0.09)), Value(2.04), out10_34293), f4026(f3_34626, Value((o_34627 - 0.09)), Value(2.04), out10_34293), listed({Value(255.0), Value(74.0), Value(56.0)}), Value(2.0)}; invoke(t66773, NM(1650), SITE(41263), t66774, uint32_t(6)); }); });
(void)({ const Value t66775 = get(out10_34293, NM(273), SITE(41264)); ({ const Value t66776[] = {made(SHAPE(610), {f4026(p_34612, Value(({ Value t66777 = f4027(p_34612, e_34610); (num(t66777) - (num(e_34610) * 0.22)); })), Value(1.95), out10_34293), Value(0.55), listed({Value(1.0), Value(0.24), Value(0.16)}), Value(0.6), Value(1.0)})}; invoke(t66775, NM(2), SITE(41265), t66776, uint32_t(1)); }); });
}
}
}
}
}
}
if (truthy(get(K_34298, NM(1480), SITE(41266)))) {
{ double n3_34628 = std::ceil((({ double t66779 = (a2_34296 - num(get(t_34294, NM(77), SITE(41267)))); (t66779 / num(get(K_34298, NM(1480), SITE(41268)))); }) - 0.5));
for (; less(add(({ Value t66781 = get(t_34294, NM(77), SITE(41269)); add(t66781, Value(({ double t66780 = (n3_34628 + 0.5); (t66780 * num(get(K_34298, NM(1480), SITE(41270)))); }))); }), Value(4.0)), Value(b_34297), 0); (n3_34628 = (n3_34628 + 1.0))) {
{
Value s2_34629 = ({ Value t66783 = get(t_34294, NM(77), SITE(41271)); add(t66783, Value(({ double t66782 = (n3_34628 + 0.5); (t66782 * num(get(K_34298, NM(1480), SITE(41272)))); }))); });
if ((less(s2_34629, Value(a2_34296), 0) || ({ Value t66784 = add(s2_34629, Value(40.0)); less(t66784, get(t_34294, NM(75), SITE(41273)), 1); }))) {
continue;
}
Value p_34630 = f4025(s2_34629, C6_34299, sc_34291, out10_34293); Value q2_34631 = f4025(add(s2_34629, Value(3.8)), C6_34299, sc_34291, out10_34293); double y_34632 = 4.88; double R4_34633 = 0.44; double E2_34634 = 14.0;
for (Walk t66785((truthy(get(K_34298, NM(30), SITE(41274))) ? listed({Value((-1.1)), Value(1.1)}) : listed({Value((-1.35)), Value(1.35)}))); t66785.next();) { Value r_34640 = t66785.now();
{
Value o_34641 = add(Value(f4053(p_34630)), r_34640); Value o1_34642 = add(Value(f4053(q2_34631)), r_34640);
{ double i_34643 = 0.0;
for (; (i_34643 < E2_34634); (i_34643 = (i_34643 + 1.0))) {
{
double up6_34644 = (0.5 + (0.5 * (-std::sin(((((i_34643 + 0.5) / E2_34634) * 2.0) * M_PI))))); Value c2_34645 = f4028(({ const Value t66787[] = {listed({Value(128.0), Value(132.0), Value(132.0)}), Value((0.3 + (0.24 * up6_34644)))}; call(G.dim7_3539, undefined, t66787, uint32_t(2)); }), tint4_34303);
(void)({ const Value t66788 = L3_34292; ({ const Value t66789[] = {f4060(p_34630, o_34641, i_34643, R4_34633, E2_34634, y_34632, out10_34293), f4060(q2_34631, o1_34642, i_34643, R4_34633, E2_34634, y_34632, out10_34293), f4060(q2_34631, o1_34642, (i_34643 + 1.0), R4_34633, E2_34634, y_34632, out10_34293), f4060(p_34630, o_34641, (i_34643 + 1.0), R4_34633, E2_34634, y_34632, out10_34293), c2_34645, Value(18.0)}; invoke(t66788, NM(1650), SITE(41275), t66789, uint32_t(6)); }); });
for (Walk t66790(listed({listed({p_34630, o_34641}), listed({q2_34631, o1_34642})})); t66790.next();) { const Value t66791 = listOf(t66790.now()); Value f3_34646 = element(t66791, 0.0); Value x_34647 = element(t66791, 1.0);
{
(void)({ const Value t66792 = L3_34292; ({ const Value t66793[] = {f4060(f3_34646, x_34647, i_34643, R4_34633, E2_34634, y_34632, out10_34293), f4060(f3_34646, x_34647, (i_34643 + 1.0), R4_34633, E2_34634, y_34632, out10_34293), f4060(f3_34646, x_34647, (i_34643 + 1.0), (R4_34633 * 0.8), E2_34634, y_34632, out10_34293), f4060(f3_34646, x_34647, i_34643, (R4_34633 * 0.8), E2_34634, y_34632, out10_34293), f4028(listed({Value(98.0), Value(100.0), Value(100.0)}), tint4_34303), Value(18.0)}; invoke(t66792, NM(1650), SITE(41276), t66793, uint32_t(6)); }); });
(void)({ const Value t66794 = L3_34292; ({ const Value t66795[] = {f4060(f3_34646, x_34647, i_34643, (R4_34633 * 0.8), E2_34634, y_34632, out10_34293), f4060(f3_34646, x_34647, (i_34643 + 1.0), (R4_34633 * 0.8), E2_34634, y_34632, out10_34293), f4026(f3_34646, x_34647, Value(y_34632), out10_34293), f4026(f3_34646, x_34647, Value(y_34632), out10_34293), listed({Value(12.0), Value(13.0), Value(14.0)}), Value(2.0)}; invoke(t66794, NM(1650), SITE(41277), t66795, uint32_t(6)); }); });
}
}
}
} }
}
}
}
} }
}
return undefined;
}
// z 111507
Value f4266(Value q2_36067, Value b_36058) { 
return listed({element(q2_36067, 0.0), element(q2_36067, 1.0), ({ const Value t69512[] = {element(q2_36067, 1.0)}; call(b_36058, undefined, t69512, uint32_t(1)); })});
}
Value w4266(const Call& c) { (void)c; const Value b_36058 = c.fn->held_()[0]; return Value(f4266(c[0], b_36058)); }
// function 111593
Value w4287(const Call& c) { (void)c;     Value v_36172 = c[0]; 
return element(v_36172, 1.0);
}
// function 111682
Value w4305(const Call& c) { (void)c;     Value s2_36269 = c[0]; 
return made(SHAPE(630), {s2_36269, listed({Value(({ Value t69726 = get(s2_36269, NM(237), SITE(43262)); Jmin(num(t69726), num(({ const Value t69725 = ({ Value t69723; t69723 = ({ const Value t69724 = get(s2_36269, NM(264), SITE(43263)); if (t69724.none()) goto L69722; get(t69724, NM(237), SITE(43264)); }); L69722: t69723; }); !t69725.none() ? t69725 : Value(1000000000.0); }))); })), get(s2_36269, NM(239), SITE(43265)), Value(({ Value t69731 = get(s2_36269, NM(238), SITE(43266)); Jmax(num(t69731), num(({ const Value t69730 = ({ Value t69728; t69728 = ({ const Value t69729 = get(s2_36269, NM(264), SITE(43267)); if (t69729.none()) goto L69727; get(t69729, NM(238), SITE(43268)); }); L69727: t69728; }); !t69730.none() ? t69730 : Value((-1000000000.0)); }))); })), f4302(s2_36269)}), Value((!equal(get(f4301(s2_36269), NM(1759), SITE(43269)), TX(2460)) && !equal(get(f4301(s2_36269), NM(1759), SITE(43270)), TX(2153))))});
}
// function 111697
Value w4315(const Call& c) { (void)c;   const Value p_36290 = c.fn->held_()[0];  Value e_36292 = c[0]; 
return Value(equal(element(e_36292, 0.0), p_36290));
}
// function 111761
Value w4320(const Call& c) { (void)c;     Value s2_36328 = c[0]; 
return ({ Value t69774 = get(s2_36328, NM(121), SITE(43347)); add(t69774, get(s2_36328, NM(887), SITE(43348))); });
}
// function 111777
Value w4322(const Call& c) { (void)c;   const Value g_36339 = c.fn->held_()[0]; const Value card4_36330 = c.fn->held_()[1]; const double k_36336 = num(c.fn->held_()[2]);  const Value t69920 = listOf(c[0]); Value x_36355 = element(t69920, 0.0); Value y_36356 = element(t69920, 1.0); Value i_36357 = c[1]; 
return ({ const Value t69921 = g_36339; const Value t69922 = element(t69921, (truthy(i_36357) ? TX(106) : TX(107))); ({ const Value t69923[] = {Value(((num(x_36355) - num(get(card4_36330, NM(237), SITE(43443)))) * k_36336)), Value(((num(get(card4_36330, NM(240), SITE(43444))) - num(y_36356)) * k_36336))}; call(t69922, t69921, t69923, uint32_t(2)); }); });
}
// function 113800
Value w4508(const Call& c) { (void)c;   const Value g_37518 = c.fn->held_()[0]; const double x02_37514 = num(c.fn->held_()[1]); const double u_37515 = num(c.fn->held_()[2]);  const Value t72015 = listOf(c[0]); Value a2_37529 = element(t72015, 0.0); Value b_37530 = element(t72015, 1.0); Value i_37531 = c[1]; 
return ({ const Value t72016 = g_37518; const Value t72017 = element(t72016, (truthy(i_37531) ? TX(106) : TX(107))); ({ const Value t72018[] = {Value(f4504(a2_37529, x02_37514, u_37515)), Value(f4503(b_37530, u_37515))}; call(t72017, t72016, t72018, uint32_t(2)); }); });
}
// mast4 113939
bool f4523(double X_37654, double i0_37613, double G17_37608, double i1_37614) { 
return ((X_37654 > (i0_37613 * G17_37608)) && (X_37654 < (i1_37614 * G17_37608)));
}
// function 114189
Value w4563(const Call& c) { Globals& G = *now_; (void)c;   const double sun_37899 = num(c.fn->held_()[0]); const Value seed2_37881 = c.fn->held_()[1]; Box* e_37896 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* i_37897 = reinterpret_cast<Box*>(c.fn->held_()[3].b);  Value v_37902 = c[0]; 
return Value(({ double t72539 = (num(v_37902) * sun_37899); (t72539 * (0.94 + (0.12 * num(({ const Value t72538[] = {seed2_37881, add(Value(30.0), e_37896->v), i_37897->v}; call(G.hash_228, undefined, t72538, uint32_t(3)); }))))); }));
}
// r 114174
Value f4579(double e_37990, Value sd_37867, Value n3_37984, double j_37986) { Globals& G = *now_; 
return ({ const Value t72576[] = {sd_37867, Value(((1700.0 + e_37990) + (num(n3_37984) * 11.0))), Value(j_37986)}; call(G.hash_228, undefined, t72576, uint32_t(3)); });
}
// function 116898
Value w4596(const Call& c) { Globals& G = *now_; (void)c;   const Value r_38055 = c.fn->held_()[0]; const double k_38058 = num(c.fn->held_()[1]);  Value e_38060 = c[0]; Value j_38061 = c[1]; 
return ({ const Value t72641[] = {e_38060, element(get(r_38055, NM(236), SITE(45251)), j_38061), Value(k_38058)}; call(G.mix3_225, undefined, t72641, uint32_t(3)); });
}
// deep4 117157
double f4647(Value q2_38354, double k_38333) { 
return (({ Value t73037 = element(q2_38354, 1.0); (num(t73037) - num(element(q2_38354, 0.0))); }) / k_38333);
}
// back5 117884
Value f4789(Value p_39190, double tw_38407, double kE_38409, double S37_38397, double sideY_38406, double th2_38408, double TT_38399) { 
return ({ Value t74500 = element(p_39190, 0.0); f4691(t74500, element(p_39190, 1.0), Value(0.0), tw_38407, kE_38409, S37_38397, sideY_38406, th2_38408, TT_38399); });
}
Value w4789(const Call& c) { (void)c; const double tw_38407 = num(c.fn->held_()[0]); const double kE_38409 = num(c.fn->held_()[1]); const double S37_38397 = num(c.fn->held_()[2]); const double sideY_38406 = num(c.fn->held_()[3]); const double th2_38408 = num(c.fn->held_()[4]); const double TT_38399 = num(c.fn->held_()[5]); return Value(f4789(c[0], tw_38407, kE_38409, S37_38397, sideY_38406, th2_38408, TT_38399)); }
// rlf 118589
Value f4847(Value P15_39465, double x_39466, double y_39467, double r_39468) { Globals& G = *now_; 
(void)({ const Value t74874 = P15_39465; ({ const Value t74875[] = {({ const Value t74876[] = {Value(x_39466), Value(y_39467), Value(r_39468)}; call(G.ov_3901, undefined, t74876, uint32_t(3)); }), TX(1648), Value(0.75)}; invoke(t74874, NM(121), SITE(46433), t74875, uint32_t(3)); }); });
(void)({ const Value t74877 = P15_39465; ({ const Value t74878[] = {({ const Value t74879[] = {Value(x_39466), Value(y_39467), Value(r_39468)}; call(G.ov_3901, undefined, t74879, uint32_t(3)); }), Value(0.5), TX(1477), Value(0.8)}; invoke(t74877, NM(1847), SITE(46434), t74878, uint32_t(4)); }); });
return undefined;
}
// burn 130995
Value f4895(Value x_39718, Value list5_39719, Value t_39720, bool all6_39721, Value lamps3_39722) { Globals& G = *now_; 
if (!(({ Value t75746 = get(t_39720, NM(1420), SITE(46804)); equal(t75746, ({ 0.0; undefined; })); }) || less(get(t_39720, NM(1420), SITE(46805)), Value(0.0), 1))) {
return undefined;
}
for (Walk t75747(list5_39719); t75747.next();) { const Value t75748 = listOf(t75747.now()); Value what_39723 = element(t75748, 0.0); Value X_39724 = element(t75748, 1.0); Value y_39725 = element(t75748, 2.0); Value w_39726 = element(t75748, 3.0); Value h4_39727 = element(t75748, 4.0); Value c2_39728 = element(t75748, 5.0);
{
if ((!all6_39721 && !truthy(({ const Value t75749 = G.BURNS_4168; const Value t75750 = element(t75749, what_39723); ({ const Value t75751[] = {t_39720, lamps3_39722}; call(t75750, t75749, t75751, uint32_t(2)); }); })))) {
continue;
}
double Y_39729 = (-num(y_39725)); double r_39730 = (Jmax(num(w_39726), num(h4_39727)) * 1.5); Value v_39731 = element(G.LIT5_4166, c2_39728); Value g_39732 = ({ const Value t75752 = x_39718; ({ const Value t75753[] = {X_39724, Value(Y_39729), Value(0.0), X_39724, Value(Y_39729), Value(r_39730)}; invoke(t75752, NM(42), SITE(46806), t75753, uint32_t(6)); }); });
(void)({ const Value t75754 = g_39732; ({ const Value t75755[] = {Value(0.0), glue({TX(89), v_39731, TX(2624)})}; invoke(t75754, NM(43), SITE(46807), t75755, uint32_t(2)); }); });
(void)({ const Value t75756 = g_39732; ({ const Value t75757[] = {Value(0.45), glue({TX(89), v_39731, TX(1671)})}; invoke(t75756, NM(43), SITE(46808), t75757, uint32_t(2)); }); });
(void)({ const Value t75758 = g_39732; ({ const Value t75759[] = {Value(1.0), glue({TX(89), v_39731, TX(277)})}; invoke(t75758, NM(43), SITE(46809), t75759, uint32_t(2)); }); });
(void)({ const Value t75760 = g_39732; set(x_39718, NM(25), t75760, SITE(46810)); t75760; });
(void)({ const Value t75761 = x_39718; ({ const Value t75762[] = {Value((num(X_39724) - r_39730)), Value((Y_39729 - r_39730)), Value((2.0 * r_39730)), Value((2.0 * r_39730))}; invoke(t75761, NM(44), SITE(46811), t75762, uint32_t(4)); }); });
(void)({ const Value t75763 = glue({TX(2448), v_39731, TX(21)}); set(x_39718, NM(25), t75763, SITE(46812)); t75763; });
double e_39733 = (Jmin(num(w_39726), num(h4_39727)) * 0.22); double a2_39734 = ((num(X_39724) - (num(w_39726) / 2.0)) + 0.12); double b_39735 = ((Y_39729 - (num(h4_39727) / 2.0)) + 0.12); double W9_39736 = (num(w_39726) - 0.24); double H6_39737 = (num(h4_39727) - 0.24);
(void)({ const Value t75764 = x_39718; invoke(t75764, NM(174), SITE(46813), nullptr, uint32_t(0)); });
(void)({ const Value t75765 = x_39718; ({ const Value t75766[] = {Value((a2_39734 + e_39733)), Value(b_39735)}; invoke(t75765, NM(181), SITE(46814), t75766, uint32_t(2)); }); });
(void)({ const Value t75767 = x_39718; ({ const Value t75768[] = {Value(((a2_39734 + W9_39736) - e_39733)), Value(b_39735)}; invoke(t75767, NM(180), SITE(46815), t75768, uint32_t(2)); }); });
(void)({ const Value t75769 = x_39718; ({ const Value t75770[] = {Value((a2_39734 + W9_39736)), Value((b_39735 + e_39733))}; invoke(t75769, NM(180), SITE(46816), t75770, uint32_t(2)); }); });
(void)({ const Value t75771 = x_39718; ({ const Value t75772[] = {Value((a2_39734 + W9_39736)), Value(((b_39735 + H6_39737) - e_39733))}; invoke(t75771, NM(180), SITE(46817), t75772, uint32_t(2)); }); });
(void)({ const Value t75773 = x_39718; ({ const Value t75774[] = {Value(((a2_39734 + W9_39736) - e_39733)), Value((b_39735 + H6_39737))}; invoke(t75773, NM(180), SITE(46818), t75774, uint32_t(2)); }); });
(void)({ const Value t75775 = x_39718; ({ const Value t75776[] = {Value((a2_39734 + e_39733)), Value((b_39735 + H6_39737))}; invoke(t75775, NM(180), SITE(46819), t75776, uint32_t(2)); }); });
(void)({ const Value t75777 = x_39718; ({ const Value t75778[] = {Value(a2_39734), Value(((b_39735 + H6_39737) - e_39733))}; invoke(t75777, NM(180), SITE(46820), t75778, uint32_t(2)); }); });
(void)({ const Value t75779 = x_39718; ({ const Value t75780[] = {Value(a2_39734), Value((b_39735 + e_39733))}; invoke(t75779, NM(180), SITE(46821), t75780, uint32_t(2)); }); });
(void)({ const Value t75781 = x_39718; invoke(t75781, NM(179), SITE(46822), nullptr, uint32_t(0)); });
(void)({ const Value t75782 = x_39718; invoke(t75782, NM(176), SITE(46823), nullptr, uint32_t(0)); });
(void)({ const Value t75783 = TX(2625); set(x_39718, NM(25), t75783, SITE(46824)); t75783; });
(void)({ const Value t75784 = x_39718; ({ const Value t75785[] = {Value((num(X_39724) - (num(w_39726) * 0.22))), Value((Y_39729 - (num(h4_39727) * 0.24))), Value((num(w_39726) * 0.44)), Value((num(h4_39727) * 0.36))}; invoke(t75784, NM(44), SITE(46825), t75785, uint32_t(4)); }); });
}
}
return undefined;
}
// programme 150519
Value f5062(Value songs_40921, Value lines5_40922, Value rnd5_40923) { Globals& G = *now_; if (missing(rnd5_40923)) rnd5_40923 = get(global(NM(14), SITE(48333)), NM(1296), SITE(48334)); 

Value l_40925 = null;
{ double i_40940 = 0.0;
for (; ((i_40940 < 200.0) && !truthy(l_40925)); (i_40940 = (i_40940 + 1.0))) {
(void)(l_40925 = f5063(songs_40921, rnd5_40923));
} }
(void)({ Value t78086 = l_40925; if (t78086.none()) { t78086 = ({ const Value t78087[] = {songs_40921, rnd5_40923}; call(G.mix15_4745, undefined, t78087, uint32_t(2)); }); l_40925 = t78086; } t78086; });
if (!truthy(lengthOf(lines5_40922, SITE(48335)))) {
return l_40925;
}
Value blocks4_40926 = Value(array());
{ Box* n3_40941 = box(lengthOf(l_40925, SITE(48336)));
for (bool t78088 = false;; t78088 = true) { if (t78088) { n3_40941 = box(n3_40941->v);  } if (!less(n3_40941->v, Value(0.0), 1)) break;
{
Value g_40942 = ({ const Value t78089 = listed({Value(3.0), Value(4.0)}); ({ const Value t78090[] = {Value(function(w5067, "", 1, {Value(reinterpret_cast<uint64_t>(n3_40941), 0)}, 2))}; invoke(t78089, NM(52), SITE(48337), t78090, uint32_t(1)); }); }); Value k_40943 = (truthy(lengthOf(g_40942, SITE(48339))) ? element(g_40942, double(i32(({ Value t78091 = call(rnd5_40923, undefined, nullptr, uint32_t(0)); (num(t78091) * num(lengthOf(g_40942, SITE(48338)))); })) | i32(0.0))) : n3_40941->v);
(void)({ const Value t78092 = blocks4_40926; ({ const Value t78093[] = {({ const Value t78094 = l_40925; ({ const Value t78095[] = {Value(0.0), k_40943}; invoke(t78094, NM(333), SITE(48340), t78095, uint32_t(2)); }); })}; invoke(t78092, NM(2), SITE(48341), t78093, uint32_t(1)); }); });
(void)(n3_40941->v = Value((num(n3_40941->v) - num(k_40943))));
}
} }
double far7_40927 = Jmin(3.0, (num(lengthOf(lines5_40922, SITE(48342))) - 1.0)); Value said_40928 = Value(array());
{ double i_40945 = 0.0;
for (; ({ double t78097 = i_40945; less(Value(t78097), lengthOf(blocks4_40926, SITE(48343)), 0); }); (i_40945 = (i_40945 + 1.0))) {
{
Value near13_40946 = ({ Arr* t78098 = array(2); spread(t78098, ({ const Value t78099 = said_40928; ({ const Value t78100[] = {Value((-far7_40927))}; invoke(t78099, NM(226), SITE(48344), t78100, uint32_t(1)); }); })); spread(t78098, (({ double t78104 = (i_40945 + far7_40927); less(Value(t78104), lengthOf(blocks4_40926, SITE(48347)), 3); }) ? ({ const Value t78101 = said_40928; ({ const Value t78102[] = {Value(0.0), Value((({ double t78103 = (i_40945 + far7_40927); (t78103 - num(lengthOf(blocks4_40926, SITE(48345)))); }) + 1.0))}; invoke(t78101, NM(226), SITE(48346), t78102, uint32_t(2)); }); }) : Value(array()))); Value{t78098}; }); Value f3_40948 = ({ const Value t78108 = ({ const Value t78106 = ({ const Value t78105[] = {lines5_40922, rnd5_40923}; call(G.mix15_4745, undefined, t78105, uint32_t(2)); }); ({ const Value t78107[] = {Value(function(w5070, "", 1, {Value(far7_40927), near13_40946}, 2))}; invoke(t78106, NM(52), SITE(48348), t78107, uint32_t(1)); }); }); ({ const Value t78109[] = {Value(function(w5071, "", 2, {said_40928}, 2))}; invoke(t78108, NM(67), SITE(48349), t78109, uint32_t(1)); }); });
(void)({ const Value t78110 = said_40928; ({ const Value t78111[] = {({ const Value t78113 = element(f3_40948, 0.0); !t78113.none() ? t78113 : element(lines5_40922, ({ double t78112 = i_40945; Jmod(t78112, num(lengthOf(lines5_40922, SITE(48350)))); })); })}; invoke(t78110, NM(2), SITE(48351), t78111, uint32_t(1)); }); });
}
} }
return ({ const Value t78114 = blocks4_40926; ({ const Value t78115[] = {Value(function(w5072, "", 2, {said_40928}, 2))}; invoke(t78114, NM(490), SITE(48352), t78115, uint32_t(1)); }); });
}
// order3 150520
Value f5063(Value songs_40921, Value rnd5_40923) { Globals& G = *now_; 
Value left_40929 = ({ const Value t78116[] = {songs_40921, rnd5_40923}; call(G.mix15_4745, undefined, t78116, uint32_t(2)); }); Value out10_40930 = Value(array());
while (truthy(lengthOf(left_40929, SITE(48353)))) {
{
Value n3_40931 = Value(object()); Value was_40932 = ({ const Value t78117 = out10_40930; ({ const Value t78118[] = {Value((-1.0))}; invoke(t78117, NM(53), SITE(48354), t78118, uint32_t(1)); }); });
for (Walk t78119(left_40929); t78119.next();) { Value q3_40936 = t78119.now();
(void)({ Value t78122 = get(q3_40936, NM(22), SITE(48356)); ({ const Value t78121 = add(({ const Value t78120 = element(n3_40931, get(q3_40936, NM(22), SITE(48355))); truthy(t78120) ? t78120 : Value(0.0); }), Value(1.0)); put(n3_40931, t78122, t78121); t78121; }); });
}
Value must_40933 = ({ const Value t78123 = left_40929; ({ const Value t78124[] = {Value(function(w5064, "", 1, {n3_40931, left_40929}, 2))}; invoke(t78123, NM(52), SITE(48357), t78124, uint32_t(1)); }); }); Value free4_40934 = ({ const Value t78125 = (truthy(lengthOf(must_40933, SITE(48358))) ? must_40933 : left_40929); ({ const Value t78126[] = {Value(function(w5065, "", 1, {was_40932}, 2))}; invoke(t78125, NM(52), SITE(48359), t78126, uint32_t(1)); }); });
if (!truthy(lengthOf(free4_40934, SITE(48360)))) {
return null;
}
Value q2_40935 = ({ const Value t78129 = ({ const Value t78127 = free4_40934; ({ const Value t78128[] = {Value(function(w5066, "", 1, {was_40932}, 2))}; invoke(t78127, NM(370), SITE(48361), t78128, uint32_t(1)); }); }); !t78129.none() ? t78129 : element(free4_40934, 0.0); });
(void)({ const Value t78130 = out10_40930; ({ const Value t78131[] = {element(({ const Value t78132 = left_40929; ({ const Value t78133[] = {({ const Value t78134 = left_40929; ({ const Value t78135[] = {q2_40935}; invoke(t78134, NM(372), SITE(48362), t78135, uint32_t(1)); }); }), Value(1.0)}; invoke(t78132, NM(333), SITE(48363), t78133, uint32_t(2)); }); }), 0.0)}; invoke(t78130, NM(2), SITE(48364), t78131, uint32_t(1)); }); });
}
}
return ((({ Value t78138 = get(element(out10_40930, 0.0), NM(22), SITE(48365)); equal(t78138, get(({ const Value t78136 = out10_40930; ({ const Value t78137[] = {Value((-1.0))}; invoke(t78136, NM(53), SITE(48366), t78137, uint32_t(1)); }); }), NM(22), SITE(48367))); }) && less(lengthOf(out10_40930, SITE(48368)), Value(1.0), 1)) ? null : out10_40930);
}
// answer3 156555
Value f5104(Value s2_41186, Value q2_41187, Value yes_41188, Box* stamp3_41061, Box* note2_41054, Box* a2_41075, Box* own9_41062, Box* cash3_41056, Box* pay2_41055, Box* worth3_41088, Box* bodily_41109, Box* show4_41090, Box* money2_41081, Box* between6_41065, Box* known4_41059, Box* OWNED2_41108, Box* makeCar2_41076, Box* pick7_41066, Box* carName2_41071, Box* low9_41080, Box* FAULTS2_41051) { Globals& G = *now_; 
if (equal(get(q2_41187, NM(158), SITE(48735)), TX(2808))) {
{
if (truthy(yes_41188)) {
(void)f5137(s2_41186, get(q2_41187, NM(1124), SITE(48736)), MISSING);
} else {
(void)({ Value t78506 = ({ const Value t78504 = get(s2_41186, NM(1982), SITE(48739)); Value t78503 = get(t78504, NM(1993), SITE(48737)); if (!truthy(t78503)) { t78503 = Value(object()); set(t78504, NM(1993), t78503, SITE(48738)); } t78503; }); Value t78507 = get(q2_41187, NM(1124), SITE(48740)); ({ const Value t78505 = add(({ const Value t78502[] = {s2_41186}; call(stamp3_41061->v, undefined, t78502, uint32_t(1)); }), Value(7.0)); put(t78506, t78507, t78505); t78505; }); });
}
if (truthy(yes_41188)) {
(void)({ const Value t78508[] = {s2_41186, glue({TX(2809), ({ const Value t78509[] = {get(({ Value t78510 = G.KITS_94; element(t78510, get(q2_41187, NM(1124), SITE(48741))); }), NM(6), SITE(48742))}; call(a2_41075->v, undefined, t78509, uint32_t(1)); }), TX(2810), get(({ Value t78511 = G.KITS_94; element(t78511, get(q2_41187, NM(1124), SITE(48743))); }), NM(95), SITE(48744)), TX(2811)})}; call(note2_41054->v, undefined, t78508, uint32_t(2)); });
}
return undefined;
}
}
Value d_41189 = get(get(s2_41186, NM(1982), SITE(48745)), NM(1985), SITE(48746));
if (!truthy(d_41189)) {
return undefined;
}
Value D10_41190 = ({ Value t78512 = G.DOOMED_95; element(t78512, get(d_41189, NM(158), SITE(48747))); });
if (truthy(({ const bool t78513 = equal(get(q2_41187, NM(158), SITE(48748)), TX(2812)); !t78513 ? Value(t78513) : yes_41188; }))) {
{
(void)({ const Value t78514 = TX(2813); set(d_41189, NM(1518), t78514, SITE(48749)); t78514; });
(void)({ const Value t78515 = made(SHAPE(739), {TX(2814), get(d_41189, NM(158), SITE(48750)), TX(2815), get(D10_41190, NM(1995), SITE(48751)), listed({TX(2816), TX(2817)}), listed({TX(2818), TX(2819)})}); set(s2_41186, NM(798), t78515, SITE(48752)); t78515; });
return undefined;
}
}
if (truthy(({ const bool t78516 = equal(get(q2_41187, NM(158), SITE(48753)), TX(2814)); !t78516 ? Value(t78516) : yes_41188; }))) {
{
Value c2_41191 = ({ const Value t78517[] = {s2_41186, get(d_41189, NM(49), SITE(48754))}; call(own9_41062->v, undefined, t78517, uint32_t(2)); });
(void)({ const Value t78518[] = {s2_41186, get(D10_41190, NM(496), SITE(48755))}; call(cash3_41056->v, undefined, t78518, uint32_t(2)); });
(void)({ const Value t78519[] = {s2_41186, Value((-num(get(D10_41190, NM(496), SITE(48756))))), TX(2820)}; call(pay2_41055->v, undefined, t78519, uint32_t(3)); });
(void)f5156(c2_41191, bodily_41109, OWNED2_41108, FAULTS2_41051);
(void)({ const Value t78521 = ({ const Value t78520[] = {c2_41191}; call(worth3_41088->v, undefined, t78520, uint32_t(1)); }); set(c2_41191, NM(1151), t78521, SITE(48757)); t78521; });
(void)({ const Value t78522 = global(NM(50), SITE(48758)); ({ const Value t78523[] = {c2_41191, made(SHAPE(740), {get(D10_41190, NM(956), SITE(48759)), Value(100.0), Value(100.0), Value(Jmax(60.0, num(get(c2_41191, NM(1900), SITE(48760))))), Value(90.0), Value(9999.0), null, Value(0.0), Value(1.0), Value(array()), get(d_41189, NM(158), SITE(48761)), add(({ const Value t78524[] = {s2_41186}; call(stamp3_41061->v, undefined, t78524, uint32_t(1)); }), Value(1.0)), get(D10_41190, NM(562), SITE(48762))})}; invoke(t78522, NM(443), SITE(48763), t78523, uint32_t(2)); }); });
(void)({ const Value t78527 = ({ const Value t78525 = get(c2_41191, NM(1968), SITE(48764)); ({ const Value t78526[] = {bodily_41109->v}; invoke(t78525, NM(52), SITE(48765), t78526, uint32_t(1)); }); }); set(c2_41191, NM(1968), t78527, SITE(48766)); t78527; });
(void)eraseName(c2_41191, NM(194));
(void)eraseName(get(c2_41191, NM(560), SITE(48767)), NM(1970));
(void)({ const Value t78530 = ({ const Value t78528 = get(s2_41186, NM(1990), SITE(48768)); ({ const Value t78529[] = {Value(function(w5105, "", 1, {c2_41191}, 2))}; invoke(t78528, NM(52), SITE(48769), t78529, uint32_t(1)); }); }); set(s2_41186, NM(1990), t78530, SITE(48770)); t78530; });
(void)({ const Value t78531 = TX(702); set(d_41189, NM(1518), t78531, SITE(48771)); t78531; });
(void)({ const Value t78532[] = {s2_41186, TX(2821), get(D10_41190, NM(6), SITE(48772)), get(D10_41190, NM(64), SITE(48773)), listed({TX(1165), TX(2822), TX(2823)}), Value(6.0), Value(true)}; call(show4_41090->v, undefined, t78532, uint32_t(7)); });
(void)({ const Value t78533[] = {s2_41186, glue({TX(2824), ({ const Value t78534[] = {get(D10_41190, NM(496), SITE(48774))}; call(money2_41081->v, undefined, t78534, uint32_t(1)); }), TX(2825), get(D10_41190, NM(95), SITE(48775)), TX(2826)})}; call(note2_41054->v, undefined, t78533, uint32_t(2)); });
return undefined;
}
}
if (equal(get(q2_41187, NM(158), SITE(48776)), TX(2827))) {
{
(void)({ Value t78535 = get(d_41189, NM(158), SITE(48777)); f5101(s2_41186, t78535, get(d_41189, NM(49), SITE(48778)), own9_41062, makeCar2_41076, between6_41065, pick7_41066, worth3_41088, stamp3_41061, note2_41054, carName2_41071, low9_41080); });
return undefined;
}
}
(void)({ const Value t78536 = TX(2828); set(d_41189, NM(1518), t78536, SITE(48779)); t78536; });
(void)({ const Value t78540 = ({ Value t78539 = add(({ const Value t78537[] = {s2_41186}; call(stamp3_41061->v, undefined, t78537, uint32_t(1)); }), Value(3.0)); add(t78539, Value(std::floor(num(({ const Value t78538[] = {s2_41186, Value(0.0), Value(3.0)}; call(between6_41065->v, undefined, t78538, uint32_t(3)); }))))); }); set(d_41189, NM(53), t78540, SITE(48780)); t78540; });
(void)({ const Value t78541[] = {s2_41186, Value(0.5)}; call(known4_41059->v, undefined, t78541, uint32_t(2)); });
(void)({ const Value t78542[] = {s2_41186, glue({TX(2829), get(D10_41190, NM(95), SITE(48781)), TX(2830)}), TX(2831)}; call(note2_41054->v, undefined, t78542, uint32_t(3)); });
return undefined;
}
Value w5104(const Call& c) { (void)c; Box* stamp3_41061 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* note2_41054 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* a2_41075 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* own9_41062 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* cash3_41056 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* pay2_41055 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* worth3_41088 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* bodily_41109 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* show4_41090 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* money2_41081 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* between6_41065 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* known4_41059 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* OWNED2_41108 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* makeCar2_41076 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* pick7_41066 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* carName2_41071 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* low9_41080 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* FAULTS2_41051 = reinterpret_cast<Box*>(c.fn->held_()[17].b); return Value(f5104(c[0], c[1], c[2], stamp3_41061, note2_41054, a2_41075, own9_41062, cash3_41056, pay2_41055, worth3_41088, bodily_41109, show4_41090, money2_41081, between6_41065, known4_41059, OWNED2_41108, makeCar2_41076, pick7_41066, carName2_41071, low9_41080, FAULTS2_41051)); }
// function 158672
Value w5324(const Call& c) { (void)c;   Box* i_41878 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value l_41880 = c[0]; 
return Value(({ Value t80539 = get(get(l_41880, NM(957), SITE(50612)), NM(135), SITE(50613)); equal(t80539, i_41878->v); }));
}
// function 159873
Value w5368(const Call& c) { (void)c;     Value l_42043 = c[0]; 
return get(l_42043, NM(2107), SITE(51056));
}
// function 160813
Value w5470(const Call& c) { (void)c;     Value x_42401 = c[0]; Value y_42402 = c[1]; 
return Value(({ const double t82763 = ({ bool t82761 = !!truthy(get(x_42401, NM(879), SITE(52851))); (double(t82761) - double(!!truthy(get(y_42402, NM(879), SITE(52852))))); }); truthy(t82763) ? t82763 : ({ Value t82762 = get(y_42402, NM(2218), SITE(52853)); (num(t82762) - num(get(x_42401, NM(2218), SITE(52854)))); }); }));
}
// function 160819
Value w5475(const Call& c) { (void)c;     Value g_42411 = c[0]; 
return ({ const Value t82766 = get(g_42411, NM(1994), SITE(52865)); ({ const Value t82767[] = {TX(3703)}; invoke(t82766, NM(369), SITE(52866), t82767, uint32_t(1)); }); });
}
// function 160823
Value w5482(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_42366 = c.fn->held_()[0];  Value c2_42418 = c[0]; 
return ({ const Value t82772[] = {s2_42366, ({ Obj* t82773 = object(1); copyInto(t82773, c2_42418); Value{t82773}; })}; call(G.guard_5176, undefined, t82772, uint32_t(2)); });
}
// function 162800
Value w5616(const Call& c) { Globals& G = *now_; (void)c;   const bool clu_42910 = truthy(c.fn->held_()[0]); const Value t_42912 = c.fn->held_()[1];  Value p2_42918 = c[0]; 
return (clu_42910 ? ({ const Value t83897[] = {p2_42918, made(SHAPE(888), {Value(less(t_42912, Value(2.5), 1))})}; call(G.clutch_1704, undefined, t83897, uint32_t(2)); }) : ({ const Value t83898[] = {p2_42918}; call(G.gears_1741, undefined, t83898, uint32_t(1)); }));
}
// at15 163181
Value f5653(Value id_43071, Value P15_43015) { 
return element(get(P15_43015, NM(53), SITE(53798)), id_43071);
}
// function 165014
Value w5816(const Call& c) { Globals& G = *now_; (void)c;     Value p2_43568 = c[0]; 
return ({ const Value t85823[] = {p2_43568, Value(object())}; call(G.compressor_1711, undefined, t85823, uint32_t(2)); });
}
// function 165507
Value w5841(const Call& c) { (void)c;     Value p2_43645 = c[0]; 
return f1820(p2_43645, Value(15.0), made(SHAPE(357), {Value(0.0), TX(4400)}));
}
// fx 166303
Value w5925(const Call& c) { Globals& G = *now_; (void)c;   const Value t_43888 = c.fn->held_()[0]; const double dies_43881 = num(c.fn->held_()[1]); const Value G17_43879 = c.fn->held_()[2]; const Value d_43877 = c.fn->held_()[3]; const double len2_43882 = num(c.fn->held_()[4]);  Value x_43900 = c[0]; Value V4_43901 = c[1]; 
if ((less(t_43888, Value(0.7), 1) && less(t_43888, Value((dies_43881 + 1.5)), 0))) {
(void)({ const Value t86584[] = {x_43900, V4_43901, G17_43879, get(d_43877, NM(135), SITE(55072)), t_43888, Value(5.0), listed({Value(196.0), Value(198.0), Value(200.0)}), Value((0.35 * (1.0 - num(({ const Value t86585[] = {t_43888, Value(dies_43881), Value((dies_43881 + 1.5))}; call(G.S19_5401, undefined, t86585, uint32_t(3)); })))))}; call(G.hazy_5417, undefined, t86584, uint32_t(8)); });
}
if (less(t_43888, Value(2.6), 1)) {
(void)({ const Value t86586[] = {x_43900, V4_43901, G17_43879, t_43888, Value(({ double t86589 = (0.55 * num(({ const Value t86587[] = {t_43888, Value(2.6), Value(5.0)}; call(G.S19_5401, undefined, t86587, uint32_t(3)); }))); (t86589 * (1.0 - (0.8 * num(({ const Value t86588[] = {t_43888, Value((dies_43881 + 2.0)), Value(len2_43882)}; call(G.S19_5401, undefined, t86588, uint32_t(3)); }))))); }))}; call(G.fumes2_5434, undefined, t86586, uint32_t(5)); });
}
return undefined;
}
// view 166313
Value w5929(const Call& c) { (void)c;   const Value P15_43905 = c.fn->held_()[0];  Value t_43913 = c[0]; 
return listed({add(get(P15_43905, NM(154), SITE(55077)), Value(0.3)), Value(1.15), Value(1.3)});
}
// function 166383
Value w5957(const Call& c) { Globals& G = *now_; (void)c;     Value p2_44001 = c[0]; 
return ({ const Value t86748[] = {p2_44001, Value(1.0)}; call(G.shadesOn_5408, undefined, t86748, uint32_t(2)); });
}
// function 166897
Value w6072(const Call& c) { Globals& G = *now_; (void)c;   const Value t_44432 = c.fn->held_()[0];  Value p2_44438 = c[0]; 
return ({ const Value t87570[] = {p2_44438, made(SHAPE(895), {Value(less(t_44432, Value(1.4), 1))})}; call(G.pan_1739, undefined, t87570, uint32_t(2)); });
}
// function 166961
Value w6089(const Call& c) { Globals& G = *now_; (void)c;   const Value G17_44477 = c.fn->held_()[0]; const double down5_44489 = num(c.fn->held_()[1]);  Value p3_44498 = c[0]; 
return ({ const Value t87656[] = {p3_44498, made(SHAPE(887), {get(G17_44477, NM(141), SITE(55770)), Value((down5_44489 > 0.5))})}; call(G.gearbox_1703, undefined, t87656, uint32_t(2)); });
}
// swap2 167106
Value f6123(Value c2_44611) { Globals& G = *now_; 
const Value t87848 = c2_44611; needObject(t87848); Value G17_44612 = get(t87848, NM(441), SITE(55879)); Value i1_44613 = ({ const Value t87849 = get(c2_44611, NM(2250), SITE(55880)); !t87849.none() ? t87849 : get(G17_44612, NM(135), SITE(55881)); }); Value i2_44614 = ({ const Value t87850 = get(c2_44611, NM(2251), SITE(55882)); !t87850.none() ? t87850 : get(G17_44612, NM(135), SITE(55883)); }); Value H1_44615 = element(({ const Value t87851[] = {i1_44613}; call(G.engineSize_1702, undefined, t87851, uint32_t(1)); }), 1.0); double y02_44616 = (equal(get(G17_44612, NM(56), SITE(55884)), TX(1339)) ? 0.7 : 0.24); Value clear2_44617 = add(get(G17_44612, NM(2235), SITE(55885)), Value(0.12)); Value d_44618 = ({ const Value t87852[] = {G17_44612}; call(G.side6_5466, undefined, t87852, uint32_t(1)); }); Value H22_44619 = element(({ const Value t87853[] = {i2_44614}; call(G.engineSize_1702, undefined, t87853, uint32_t(1)); }), 1.0); Value far7_44620 = (less(d_44618, Value(0.0), 1) ? get(G17_44612, NM(561), SITE(55886)) : get(G17_44612, NM(563), SITE(55887)));
if (truthy(({ const Value t87854 = get(G17_44612, NM(2223), SITE(55888)); !truthy(t87854) ? t87854 : Value(!equal(get(G17_44612, NM(56), SITE(55889)), TX(1339))); }))) {
return f6128(c2_44611, i1_44613, i2_44614);
}
Value near13_44621 = listed({({ Value t87855 = get(G17_44612, NM(1972), SITE(55890)); add(t87855, Value((num(d_44618) * 0.6))); }), Value(1.25), Value(1.4)}); Value all6_44622 = listed({get(G17_44612, NM(154), SITE(55891)), Value(1.2), Value(1.08)});
return made(SHAPE(907), {TX(2787), listed({Value(3.75), Value(8.7)}), Value(function(w6124, "view", 1, {near13_44621, all6_44622}, 2)), Value(13.0), listed({Value(5.6), Value(13.0)}), Value(1.0), listed({listed({Value(0.8), get(c2_44611, NM(936), SITE(55892)), TX(2787)}), listed({Value(8.7), get(c2_44611, NM(936), SITE(55893)), TX(2795)}), listed({Value(11.3), get(c2_44611, NM(936), SITE(55894)), TX(4127)})}), ({ Arr* t87856 = array(8); t87856->push(listed({Value(0.34), TX(4552), Value((-4.0))})); spread(t87856, ({ const Value t87857[] = {({ const Value t87858[] = {Value(0.2), Value(2.1)}; call(G.strokes2_5238, undefined, t87858, uint32_t(2)); }), TX(227)}; call(G.cue_5241, undefined, t87857, uint32_t(2)); })); t87856->push(listed({Value(2.36), TX(3982), Value(0.0), Value(0.5), Value(3.74)})); t87856->push(listed({Value(3.75), TX(3982), Value(0.0), Value(0.5), Value(5.24)})); spread(t87856, ({ const Value t87859[] = {({ const Value t87860[] = {Value(5.4), Value(7.0)}; call(G.strokes2_5238, undefined, t87860, uint32_t(2)); }), TX(227)}; call(G.cue_5241, undefined, t87859, uint32_t(2)); })); t87856->push(listed({Value(7.0), TX(4552), Value((-7.0))})); t87856->push(listed({Value(7.46), TX(3982), Value(0.0), Value(0.5), Value(8.7)})); t87856->push(listed({Value(11.4), TX(836)})); Value{t87856}; }), listed({Value(9.7), Value(10.6)}), Value(function(w6126, "at", 1, {Value(y02_44616), clear2_44617, c2_44611, G17_44612, H1_44615, H22_44619, d_44618, far7_44620, i1_44613, i2_44614}, 0))});
}
Value w6123(const Call& c) { (void)c;  return Value(f6123(c[0])); }
// function 169705
Value w6198(const Call& c) { (void)c;   const Value l2_44980 = c.fn->held_()[0];  Value q2_44981 = c[0]; 
return Value(({ Value t88559 = get(q2_44981, NM(49), SITE(56396)); equal(t88559, get(l2_44980, NM(49), SITE(56397))); }));
}
// back 175572
Value w6279(const Call& c) { Globals& G = *now_; (void)c;   const double held6_45325 = num(c.fn->held_()[0]);  Value p_45326 = c[0]; Value w_45327 = c[1]; Value h4_45328 = c[2]; 
(void)({ const Value t89208[] = {p_45326, w_45327, h4_45328, ({ Obj* t89209 = object(4); copyInto(t89209, G.NIGHTFIELD_5823); t89209->put(NM(2347), Value(1.0)); t89209->put(NM(2348), Value(0.8)); t89209->put(NM(2349), Value(0.22)); Value{t89209}; })}; call(G.strip3_5818, undefined, t89208, uint32_t(4)); });
if (truthy(held6_45325)) {
{
(void)({ const Value t89210[] = {p_45326, Value((-0.1)), Value(2.0), Value(0.3)}; call(G.rail2_5794, undefined, t89210, uint32_t(4)); });
(void)({ const Value t89211[] = {p_45326, Value(3.5), Value(6.0), Value(0.3)}; call(G.rail2_5794, undefined, t89211, uint32_t(4)); });
(void)({ const Value t89212 = p_45326; ({ const Value t89213[] = {TX(4759), ({ const Value t89214 = p_45326; ({ const Value t89215[] = {Value(0.0), Value(0.5), Value(0.0), Value(0.94), listed({Value(0.0), TX(4760)}), listed({Value(0.45), TX(4761)}), listed({Value(1.0), TX(1676)})}; invoke(t89214, NM(251), SITE(56918), t89215, uint32_t(7)); }); })}; invoke(t89212, NM(232), SITE(56919), t89213, uint32_t(2)); }); });
}
} else {
{
(void)({ const Value t89216[] = {p_45326, Value((-0.1)), Value(1.7), Value(0.3), made(SHAPE(1075), {Value(1.0)})}; call(G.rail2_5794, undefined, t89216, uint32_t(5)); });
(void)({ const Value t89217[] = {p_45326, Value(4.1), Value(6.0), Value(0.3), made(SHAPE(1075), {Value(1.0)})}; call(G.rail2_5794, undefined, t89217, uint32_t(5)); });
(void)({ const Value t89218 = p_45326; ({ const Value t89219[] = {Value(1.7), Value(0.62), Value(function(w6280, "", 1, {}, 2)), Value((-0.55))}; invoke(t89218, NM(447), SITE(56920), t89219, uint32_t(4)); }); });
(void)({ const Value t89220 = p_45326; ({ const Value t89221[] = {Value(4.1), Value(0.62), Value(function(w6281, "", 1, {}, 2)), Value(0.5)}; invoke(t89220, NM(447), SITE(56921), t89221, uint32_t(4)); }); });
}
}
(void)({ const Value t89222[] = {p_45326, w_45327, Value(0.08), TX(4762), TX(4763), Value(80.0)}; call(G.grass2_5789, undefined, t89222, uint32_t(6)); });
return undefined;
}
// set8 178488
Value f6327(Value v_45489, Value key7_45484, Value el2_45483) { Globals& G = *now_; 
(void)({ const Value t89812 = v_45489; put(G.S36_5897, key7_45484, t89812); t89812; });
(void)({ const Value t89813 = get(el2_45483, NM(18), SITE(57565)); ({ const Value t89814[] = {TX(3003), Value(less(v_45489, Value(0.0), 1))}; invoke(t89813, NM(19), SITE(57566), t89814, uint32_t(2)); }); });
(void)({ Value t89816 = get(get(el2_45483, NM(2403), SITE(57567)), NM(22), SITE(57568)); ({ const Value t89815 = add(Value((num(v_45489) * 100.0)), TX(4856)); set(t89816, NM(40), t89815, SITE(57569)); t89815; }); });
(void)({ const Value t89817 = el2_45483; ({ const Value t89818[] = {TX(4857), Value(Jround((num(v_45489) * 100.0)))}; invoke(t89817, NM(2404), SITE(57570), t89818, uint32_t(2)); }); });
(void)call(G.pedals_5945, undefined, nullptr, uint32_t(0));
return undefined;
}
Value w6327(const Call& c) { (void)c; const Value key7_45484 = c.fn->held_()[0]; const Value el2_45483 = c.fn->held_()[1]; return Value(f6327(c[0], key7_45484, el2_45483)); }
// function 179861
Value w6345(const Call& c) { Globals& G = *now_; (void)c;     Value b_45529 = c[0]; 
return ({ const Value t90132 = get(b_45529, NM(18), SITE(57897)); ({ const Value t90133[] = {TX(2461), Value(({ Value t90134 = get(get(b_45529, NM(2410), SITE(57898)), NM(945), SITE(57899)); equal(t90134, (truthy(get(G.S36_5897, NM(1826), SITE(57901))) ? TX(4843) : get(G.S36_5897, NM(337), SITE(57900)))); }))}; invoke(t90132, NM(19), SITE(57902), t90133, uint32_t(2)); }); });
}
// function 180360
Value w6362(const Call& c) { (void)c;   const Value used_45559 = c.fn->held_()[0];  Value n3_45567 = c[0]; 
return Value(!truthy(({ const Value t90336 = used_45559; ({ const Value t90337[] = {n3_45567}; invoke(t90336, NM(292), SITE(58099), t90337, uint32_t(1)); }); })));
}
// speedo 1165
Value f6558(Value p_46302, double x_46303, double y_46304, double r_46305, Value max12_46306, Value o_46307, Value figured_46227, Value LEAN0_46217, Value U2_46208) { if (missing(o_46307)) o_46307 = Value(object()); 
Value top3_46308 = f6550(max12_46306, U2_46208); Value a0_46309 = ({ const Value t92538 = get(o_46307, NM(2554), SITE(60382)); !t92538.none() ? t92538 : Value((-130.0)); }); Value a1_46310 = ({ const Value t92539 = get(o_46307, NM(2555), SITE(60383)); !t92539.none() ? t92539 : Value(130.0); }); double q2_46311 = 0.6; double h4_46312 = Jmax((r_46305 * 0.15), (7.0 / num(get(p_46302, NM(158), SITE(60384))))); double room8_46313 = (((((num(a1_46310) - num(a0_46309)) / 180.0) * M_PI) * r_46305) * q2_46311); Value every2_46314 = ({ const Value t92542 = ({ const Value t92540 = listed({Value(20.0), Value(40.0), Value(60.0), Value(80.0)}); ({ const Value t92541[] = {Value(function(w6559, "", 1, {Value(room8_46313), top3_46308, Value(h4_46312)}, 2))}; invoke(t92540, NM(370), SITE(60385), t92541, uint32_t(1)); }); }); truthy(t92542) ? t92542 : Value(100.0); });
(void)({ const Value t92543[] = {p_46302, Value(x_46303), Value(y_46304), Value((r_46305 * 0.92)), max12_46306, made(SHAPE(1151), {a0_46309, a1_46310, every2_46314, Value(h4_46312), ({ const Value t92544 = get(o_46307, NM(254), SITE(60386)); truthy(t92544) ? t92544 : TX(5207); }), LEAN0_46217, Value((q2_46311 / 0.92)), get(o_46307, NM(1661), SITE(60387)), get(o_46307, NM(113), SITE(60388)), listed({Value(0.14), Value(0.08)}), listed({Value((r_46305 * 0.042)), Value((r_46305 * 0.024))}), Value(0.38)})}; call(figured_46227, undefined, t92543, uint32_t(6)); });
return undefined;
}
// back 1436
Value w6583(const Call& c) { (void)c;   const Value SOFT9_46215 = c.fn->held_()[0]; const Value clk2_46197 = c.fn->held_()[1];  Value p_46422 = c[0]; Value S37_46423 = c[1]; 
(void)({ const Value t92952 = p_46422; ({ const Value t92953[] = {Value((-142.0)), Value(40.0), Value(284.0), Value(46.0), Value(12.0), ({ const Value t92954 = p_46422; ({ const Value t92955[] = {Value(0.0), Value(40.0), Value(0.0), Value(86.0), TX(5342), TX(5343), TX(5344)}; invoke(t92954, NM(1092), SITE(60627), t92955, uint32_t(7)); }); }), TX(5345), Value(1.2)}; invoke(t92952, NM(107), SITE(60628), t92953, uint32_t(8)); }); });
(void)({ const Value t92956 = p_46422; ({ const Value t92957[] = {Value((-136.0)), Value(46.0), Value(272.0), Value(8.0), Value(4.0), TX(4100)}; invoke(t92956, NM(107), SITE(60629), t92957, uint32_t(6)); }); });
{ double i_46424 = 0.0;
for (; (i_46424 < 16.0); (i_46424 = (i_46424 + 1.0))) {
(void)({ const Value t92959 = p_46422; ({ const Value t92960[] = {Value((66.0 + (i_46424 * 4.4))), Value(62.0), Value(1.8), Value(15.0), Value(0.9), TX(5345)}; invoke(t92959, NM(107), SITE(60630), t92960, uint32_t(6)); }); });
} }
(void)({ const Value t92961 = p_46422; ({ const Value t92962[] = {row({-124.0, -78.0, -106.0, -96.0, 38.0, -96.0, 56.0, -78.0, 56.0, 60.0, -124.0, 60.0}), listed({Value(16.0), Value(16.0), Value(16.0), Value(16.0), Value(7.0), Value(7.0)}), ({ const Value t92963 = p_46422; ({ const Value t92964[] = {Value(0.0), Value((-96.0)), Value(0.0), Value(60.0), TX(5346), TX(5347), TX(5348)}; invoke(t92963, NM(1092), SITE(60631), t92964, uint32_t(7)); }); }), TX(5349), Value(1.4)}; invoke(t92961, NM(293), SITE(60632), t92962, uint32_t(5)); }); });
(void)({ const Value t92965 = p_46422; ({ const Value t92966[] = {Value((-34.0)), Value((-14.0)), Value(74.0), TX(5350)}; invoke(t92965, NM(246), SITE(60633), t92966, uint32_t(4)); }); });
(void)({ const Value t92967 = p_46422; ({ const Value t92968[] = {Value((-34.0)), Value((-14.0)), Value(72.0), TX(5351), TX(5352)}; invoke(t92967, NM(712), SITE(60634), t92968, uint32_t(5)); }); });
(void)({ const Value t92969 = p_46422; ({ const Value t92970[] = {S37_46423, Value(68.0), made(SHAPE(1152), {listed({Value(11.0), Value(7.0), Value(0.0)}), listed({Value(2.6), Value(1.4), Value(0.0)}), listed({TX(5353), TX(5353), TX(5354)}), TX(5355)})}; invoke(t92969, NM(2558), SITE(60635), t92970, uint32_t(3)); }); });
(void)({ const Value t92971 = p_46422; ({ const Value t92972[] = {S37_46423, get(S37_46423, NM(1126), SITE(60636)), get(S37_46423, NM(303), SITE(60637)), Value(69.0), Value(2.6), TX(5355)}; invoke(t92971, NM(929), SITE(60638), t92972, uint32_t(6)); }); });
(void)({ const Value t92973 = p_46422; ({ const Value t92974[] = {S37_46423, Value(49.0), Value(14.0), TX(5353), made(SHAPE(1153), {SOFT9_46215, TX(5355)})}; invoke(t92973, NM(2559), SITE(60639), t92974, uint32_t(5)); }); });
(void)({ const Value t92975 = p_46422; ({ const Value t92976[] = {add(TX(5313), get(S37_46423, NM(2560), SITE(60640))), Value((-34.0)), Value((-36.0)), Value(7.6), TX(5356)}; invoke(t92975, NM(103), SITE(60641), t92976, uint32_t(5)); }); });
(void)({ const Value t92977 = p_46422; ({ const Value t92978[] = {Value(70.0), Value((-76.0)), Value(62.0), Value(104.0), Value(8.0), ({ const Value t92979 = p_46422; ({ const Value t92980[] = {Value(0.0), Value((-76.0)), Value(0.0), Value(28.0), TX(5346), TX(5357)}; invoke(t92979, NM(1092), SITE(60642), t92980, uint32_t(6)); }); }), TX(5349), Value(1.2)}; invoke(t92977, NM(107), SITE(60643), t92978, uint32_t(8)); }); });
(void)({ const Value t92981 = p_46422; ({ const Value t92982[] = {Value(80.0), Value((-68.0)), Value(14.0), Value(84.0), Value(2.0), TX(5351), TX(5349)}; invoke(t92981, NM(107), SITE(60644), t92982, uint32_t(7)); }); });
{ double i_46425 = 0.0;
for (; (i_46425 <= 4.0); (i_46425 = (i_46425 + 1.0))) {
(void)({ const Value t92984 = p_46422; ({ const Value t92985[] = {((i_46425 == 4.0) ? TX(5355) : TX(5353)), Value(1.4), Value(80.0), Value(((-64.0) + (i_46425 * 19.0))), Value(87.0), Value(((-64.0) + (i_46425 * 19.0)))}; invoke(t92984, NM(48), SITE(60645), t92985, uint32_t(6)); }); });
} }
(void)({ const Value t92986 = p_46422; ({ const Value t92987[] = {TX(5318), Value(87.0), Value(22.0), Value(7.0), TX(5358), made(SHAPE(1164), {Value(5.6), Value(28.0)})}; invoke(t92986, NM(103), SITE(60646), t92987, uint32_t(6)); }); });
(void)({ const Value t92988 = p_46422; ({ const Value t92989[] = {Value(103.0), Value((-68.0)), Value(22.0), Value(40.0), Value(2.0), TX(5351), TX(5349)}; invoke(t92988, NM(107), SITE(60647), t92989, uint32_t(7)); }); });
(void)({ const Value t92990 = p_46422; ({ const Value t92991[] = {TX(5295), Value(114.0), Value((-21.0)), Value(7.0), TX(5358), made(SHAPE(1164), {Value(5.6), Value(24.0)})}; invoke(t92990, NM(103), SITE(60648), t92991, uint32_t(6)); }); });
{ double i_46426 = 0.0;
for (; (i_46426 < 3.0); (i_46426 = (i_46426 + 1.0))) {
{
Value a2_46427 = ({ const Value t92993[] = {Value(((-38.0) + (i_46426 * 38.0)))}; call(clk2_46197, undefined, t92993, uint32_t(1)); });
(void)({ const Value t92994 = p_46422; ({ const Value t92995[] = {TX(5353), Value(1.4), Value((114.0 + (std::cos(num(a2_46427)) * 15.0))), Value(((-38.0) + (std::sin(num(a2_46427)) * 26.0))), Value((114.0 + (std::cos(num(a2_46427)) * 11.0))), Value(((-38.0) + (std::sin(num(a2_46427)) * 20.0)))}; invoke(t92994, NM(48), SITE(60649), t92995, uint32_t(6)); }); });
}
} }
return undefined;
}
// live 2448
Value w6656(const Call& c) { (void)c; Value self = c.self;  const Value water5_46202 = c.fn->held_()[0]; const Value fuel2_46203 = c.fn->held_()[1]; const Value oilP2_46200 = c.fn->held_()[2]; const Value volt2_46205 = c.fn->held_()[3]; const Value clk2_46197 = c.fn->held_()[4]; const Value clamp54_46199 = c.fn->held_()[5]; const Value press3_46204 = c.fn->held_()[6]; const Value SANS3_46211 = c.fn->held_()[7]; const Value SOFT9_46215 = c.fn->held_()[8]; const Value TOP13_46219 = c.fn->held_()[9]; const Value bodyOf3_46209 = c.fn->held_()[10]; const Value U2_46208 = c.fn->held_()[11];  Value p_46990 = c[0]; Value S37_46991 = c[1]; Value D10_46992 = c[2]; Value v_46993 = c[3]; 
Value t_46994 = get(v_46993, NM(147), SITE(61492)); Value N8_46995 = TX(5640); Value hub2_46996 = TX(5254);
(void)({ const Value t94439 = listed({listed({({ const Value t94435[] = {t_46994}; call(water5_46202, undefined, t94435, uint32_t(1)); }), Value(0.0), Value((-1.0))}), listed({({ const Value t94436[] = {t_46994, D10_46992}; call(fuel2_46203, undefined, t94436, uint32_t(2)); }), Value(0.0), Value(1.0)}), listed({({ const Value t94437[] = {t_46994}; call(oilP2_46200, undefined, t94437, uint32_t(1)); }), Value(1.0), Value((-1.0))}), listed({({ const Value t94438[] = {t_46994}; call(volt2_46205, undefined, t94438, uint32_t(1)); }), Value(1.0), Value(1.0)})}); ({ const Value t94440[] = {Value(function(w6657, "", 1, {clk2_46197, clamp54_46199, p_46990, N8_46995, self}, 2))}; invoke(t94439, NM(21), SITE(61493), t94440, uint32_t(1)); }); });
for (Walk t94441(get(self, NM(1182), SITE(61494))); t94441.next();) { const Value t94442 = listOf(t94441.now()); Value X_47004 = element(t94442, 0.0); Value y_47005 = element(t94442, 1.0);
{
(void)({ const Value t94443 = p_46990; ({ const Value t94444[] = {X_47004, y_47005, Value(6.0), hub2_46996}; invoke(t94443, NM(246), SITE(61495), t94444, uint32_t(4)); }); });
(void)({ const Value t94445 = p_46990; ({ const Value t94446[] = {X_47004, y_47005, Value(6.0), Value(0.7), TX(5641)}; invoke(t94445, NM(47), SITE(61496), t94446, uint32_t(5)); }); });
}
}
Value b_46997 = ({ const Value t94447[] = {({ const Value t94448[] = {t_46994, D10_46992}; call(press3_46204, undefined, t94448, uint32_t(2)); }), Value(0.0), Value(1.0)}; call(clamp54_46199, undefined, t94447, uint32_t(3)); });
{ double k_47006 = 0.0;
for (; (k_47006 < 8.0); (k_47006 = (k_47006 + 1.0))) {
{
Value w_47007 = ({ const Value t94450[] = {Value((210.0 - (7.6 * k_47006)))}; call(clk2_46197, undefined, t94450, uint32_t(1)); }); double c2_47008 = std::cos(num(w_47007)); double s2_47009 = std::sin(num(w_47007));
(void)({ const Value t94451 = p_46990; ({ const Value t94452[] = {(({ double t94453 = (num(b_46997) * 8.0); (t94453 > (k_47006 + 0.5)); }) ? TX(5243) : TX(5386)), Value(3.0), Value((58.0 + (c2_47008 * 48.5))), Value((2.0 + (s2_47009 * 48.5))), Value((58.0 + (c2_47008 * 44.5))), Value((2.0 + (s2_47009 * 44.5)))}; invoke(t94451, NM(48), SITE(61497), t94452, uint32_t(6)); }); });
}
} }
(void)({ const Value t94459 = listed({listed({TX(5518), ({ const Value t94454 = get(v_46993, NM(126), SITE(61498)); !truthy(t94454) ? t94454 : Value(!truthy(get(t_46994, NM(2370), SITE(61499)))); })}), listed({TX(5518), ({ const Value t94457 = ({ const Value t94455 = get(v_46993, NM(126), SITE(61500)); !truthy(t94455) ? t94455 : get(t_46994, NM(2370), SITE(61501)); }); !truthy(t94457) ? t94457 : Value(less(({ const Value t94456 = get(t_46994, NM(2530), SITE(61502)); truthy(t94456) ? t94456 : Value(0.0); }), Value(0.4), 0)); })}), listed({TX(5243), ({ const Value t94458 = get(v_46993, NM(126), SITE(61503)); !truthy(t94458) ? t94458 : Value(!!truthy(get(t_46994, NM(2571), SITE(61504)))); })}), listed({TX(5518), Value(!!truthy(get(t_46994, NM(579), SITE(61505))))})}); ({ const Value t94460[] = {Value(function(w6658, "", 2, {p_46990}, 2))}; invoke(t94459, NM(21), SITE(61506), t94460, uint32_t(1)); }); });
(void)f6546(p_46990, get(v_46993, NM(927), SITE(61507)), Value((-58.0)), Value(37.0), 11.0, 3.0, undefined, undefined, SOFT9_46215);
(void)({ const Value t94461 = p_46990; ({ const Value t94462[] = {get(v_46993, NM(35), SITE(61508)), Value(58.0), Value(29.0), Value(14.0), ({ const Value t94463 = v_46993; ({ const Value t94464[] = {TX(5633), TX(5642)}; invoke(t94463, NM(254), SITE(61509), t94464, uint32_t(2)); }); }), ({ Obj* t94465 = object(2); copyInto(t94465, SANS3_46211); t94465->put(NM(2510), Value(15.0)); Value{t94465}; })}; invoke(t94461, NM(2557), SITE(61510), t94462, uint32_t(6)); }); });
for (Walk t94466(listed({listed({Value((-58.0)), ({ const Value t94468[] = {Value(((-132.0) + (264.0 * num(f6551(v_46993, f6547(D10_46992, TOP13_46219, bodyOf3_46209), clamp54_46199, U2_46208)))))}; call(clk2_46197, undefined, t94468, uint32_t(1)); })}), listed({Value(58.0), ({ const Value t94469 = p_46990; ({ const Value t94470[] = {S37_46991, get(v_46993, NM(0), SITE(61511))}; invoke(t94469, NM(1411), SITE(61512), t94470, uint32_t(2)); }); })})})); t94466.next();) { const Value t94467 = listOf(t94466.now()); Value X_47013 = element(t94467, 0.0); Value w_47014 = element(t94467, 1.0);
{
(void)({ const Value t94471 = p_46990; ({ const Value t94472[] = {X_47013, Value(2.0), w_47014, TX(5223), Value(51.0), Value(3.6), N8_46995, Value(0.0)}; invoke(t94471, NM(579), SITE(61513), t94472, uint32_t(8)); }); });
(void)({ const Value t94473 = p_46990; ({ const Value t94474[] = {X_47013, Value(2.0), Value(10.4), hub2_46996}; invoke(t94473, NM(246), SITE(61514), t94474, uint32_t(4)); }); });
(void)({ const Value t94475 = p_46990; ({ const Value t94476[] = {X_47013, Value(2.0), Value(10.4), Value(0.9), TX(5641)}; invoke(t94475, NM(47), SITE(61515), t94476, uint32_t(5)); }); });
}
}
return undefined;
}
// bare 6470
Value w7007(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t99431 = ({ const Value t99430 = get(G.EYE_77, NM(1826), SITE(64646)); !truthy(t99430) ? t99430 : Value(!truthy(get(self, NM(30), SITE(64647)))); }); !truthy(t99431) ? t99431 : Value(less(global(NM(10), SITE(64648)), Value(520.0), 2)); });
}
// wear 6771
Value w7032(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_49072 = c[0]; Value a2_49073 = restArgs(c, 1); 
(void)({ const Value t99866 = x_49072; invoke(t99866, NM(31), SITE(65148), nullptr, uint32_t(0)); });
(void)({ const Value t99867 = TX(1919); set(x_49072, NM(33), t99867, SITE(65149)); t99867; });
(void)({ const double t99868 = (4.0 * num(get(get(self, NM(77), SITE(65150)), NM(232), SITE(65151)))); set(x_49072, NM(34), Value(t99868), SITE(65152)); t99868; });
(void)({ Arr* t99869 = array(2); t99869->push(x_49072); spread(t99869, a2_49073); const Value t99869r = call(G.wear_76, undefined, t99869->a, uint32_t(t99869->n)); keep(t99869); t99869r; });
(void)({ const Value t99870 = x_49072; invoke(t99870, NM(38), SITE(65153), nullptr, uint32_t(0)); });
return undefined;
}
// function 6911
Value w7046(const Call& c) { (void)c;   const Value c2_49150 = c.fn->held_()[0];  Value i_49152 = c[0]; 
return ({ const Value t100023[] = {({ const Value t100024 = c2_49150; ({ const Value t100025[] = {i_49152, add(i_49152, Value(2.0))}; invoke(t100024, NM(226), SITE(65320), t100025, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(1135), SITE(65319)), undefined, t100023, uint32_t(2)); });
}
// a2 7055
Value f7075(double f3_49252) { Globals& G = *now_; 
return ({ const Value t100169[] = {({ const Value t100170[] = {Value((-140.0)), Value(140.0), ({ const Value t100171[] = {Value(f3_49252)}; call(G.clamp3_152, undefined, t100171, uint32_t(1)); })}; call(G.mix2_153, undefined, t100170, uint32_t(3)); })}; call(G.rad_154, undefined, t100169, uint32_t(1)); });
}
// ink 7577
Value f7138(Value day17_49489, Value night11_49490, Value a2_49491, Value tone3_49474, Value glow4_49475) { Globals& G = *now_; 
return ({ const Value t100715[] = {f7136(day17_49489, night11_49490, tone3_49474, glow4_49475), a2_49491}; call(G.css_157, undefined, t100715, uint32_t(2)); });
}
Value w7138(const Call& c) { (void)c; const Value tone3_49474 = c.fn->held_()[0]; const Value glow4_49475 = c.fn->held_()[1]; return Value(f7138(c[0], c[1], c[2], tone3_49474, glow4_49475)); }
// function 8249
Value w7218(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const Value rows4_49853 = c.fn->held_()[0];  Value e_49857 = c[0]; 
if (((!equal(e_49857, Value(403.0)) && !equal(e_49857, Value(404.0))) && !equal(e_49857, Value(405.0)))) {
(void)({ const Value t101719 = get(self, NM(641), SITE(66933)); ({ Arr* t101720 = array(1); spread(t101720, ({ const Value t101721 = rows4_49853; ({ const Value t101722[] = {Value((-G.MOST_201))}; invoke(t101721, NM(226), SITE(66934), t101722, uint32_t(1)); }); })); const Value t101720r = invoke(t101719, NM(1002), SITE(66935), t101720->a, uint32_t(t101720->n)); keep(t101720); t101720r; }); });
}
({ const Value t101723 = self; const Value t101725 = get(t101723, NM(2621), SITE(66936)); const double t101726 = (num(t101725) + 1.0); set(t101723, NM(2621), Value(t101726), SITE(66937)); t101726; });
(void)({ const Value t101728 = ({ Value t101727 = call(G.now_202, undefined, nullptr, uint32_t(0)); add(t101727, Value(Jmin(120000.0, (4000.0 * Jpow(2.0, num(get(self, NM(2621), SITE(66938)))))))); }); set(self, NM(881), t101728, SITE(66939)); t101728; });
return undefined;
}
// place 8667
Value w7274(const Call& c) { (void)c;     Value g_50043 = c[0]; 
double a2_50044 = (num(g_50043) * num(g_50043));
return Value((((0.21 * Jsign(num(g_50043))) * a2_50044) / (a2_50044 + 1.35)));
}
// function 9916
Value w7374(const Call& c) { (void)c;   const Value l_50617 = c.fn->held_()[0];  Value c2_50618 = c[0]; 
(void)({ const Value t103106 = c2_50618; invoke(t103106, NM(174), SITE(67997), nullptr, uint32_t(0)); });
for (Walk t103107(l_50617); t103107.next();) { Value p_50619 = t103107.now();
(void)({ const Value t103108 = p_50619; ({ const Value t103109[] = {Value(function(w7375, "", 2, {c2_50618}, 2))}; invoke(t103108, NM(21), SITE(67998), t103109, uint32_t(1)); }); });
}
return undefined;
}
// bank 12732
Value w7551(const Call& c) { Globals& G = *now_; (void)c;     Value sd_51507 = c[0]; Value X_51508 = c[1]; 
return Value((206.0 + (12.0 * num(({ const Value t105043[] = {sd_51507, Value(1428.0), Value((num(X_51508) / 1900.0))}; call(G.noise_229, undefined, t105043, uint32_t(3)); })))));
}
// familyOf 13461
Value w7613(const Call& c) { Globals& G = *now_; (void)c;     Value i_51866 = c[0]; 
bool alp2_51867 = (equal(get(i_51866, NM(393), SITE(69917)), TX(6572)) || equal(get(i_51866, NM(393), SITE(69918)), TX(197))); bool slate_51868 = (equal(get(i_51866, NM(393), SITE(69919)), TX(6573)) || equal(get(i_51866, NM(393), SITE(69920)), TX(6574)));
return made(SHAPE(1289), {Value(alp2_51867), (truthy(({ const Value t105970 = G.LOWLAND_578; ({ const Value t105971[] = {get(i_51866, NM(393), SITE(69921))}; invoke(t105970, NM(57), SITE(69922), t105971, uint32_t(1)); }); })) ? listed({Value(150.0), Value(84.0), Value(64.0)}) : listed({Value(228.0), Value(220.0), Value(200.0)})), (slate_51868 ? listed({Value(74.0), Value(79.0), Value(85.0)}) : (alp2_51867 ? listed({Value(122.0), Value(78.0), Value(62.0)}) : (truthy(({ const Value t105972 = G.LOWLAND_578; ({ const Value t105973[] = {get(i_51866, NM(393), SITE(69923))}; invoke(t105972, NM(57), SITE(69924), t105973, uint32_t(1)); }); })) ? listed({Value(84.0), Value(76.0), Value(76.0)}) : listed({Value(140.0), Value(75.0), Value(58.0)})))), Value((alp2_51867 ? 7.7 : 10.3))});
}
// p 14382
Value f7738(Value X_52391, Value h4_52392, Value K_52371, Value z_52379) { 
return listed({({ const Value t107456 = K_52371; ({ const Value t107457[] = {X_52391, z_52379}; invoke(t107456, NM(311), SITE(70879), t107457, uint32_t(2)); }); }), ({ const Value t107458 = K_52371; ({ const Value t107459[] = {h4_52392, z_52379}; invoke(t107458, NM(312), SITE(70880), t107459, uint32_t(2)); }); })});
}
// function 16705
Value w7875(const Call& c) { (void)c;   const double a2_53488 = num(c.fn->held_()[0]); const double w_53490 = num(c.fn->held_()[1]); const double h4_53489 = num(c.fn->held_()[2]);  Value q2_53494 = c[0]; 
return listed({listed({Value((a2_53488 - (w_53490 * 0.42))), Value(((h4_53489 * num(q2_53494)) / 6.0))}), listed({Value((a2_53488 + (w_53490 * 0.36))), Value((((h4_53489 * num(q2_53494)) / 6.0) + 1.0))})});
}
// has2 17594
Value w7954(const Call& c) { (void)c;     Value K_54070 = c[0]; Value k_54071 = c[1]; 
return ({ const Value t112419 = element(({ Value t112417 = get(K_54070, NM(389), SITE(74151)); element(t112417, get(K_54070, NM(390), SITE(74152))); }), k_54071); truthy(t112419) ? t112419 : element(({ Value t112418 = get(K_54070, NM(389), SITE(74153)); element(t112418, get(K_54070, NM(392), SITE(74154))); }), k_54071); });
}
// one2 18587
Value w8022(const Call& c) { (void)c;     Value K_54276 = c[0]; Value q2_54277 = c[1]; Value d_54278 = c[2]; Value o_54279 = c[3]; Value t112769 = c[4]; if (t112769.undef()) t112769 = Value(0.0); Value i_54280 = t112769; 
return ({ const Value t112770 = K_54276; ({ const Value t112771[] = {add(get(q2_54277, NM(77), SITE(74403)), d_54278), get(q2_54277, NM(133), SITE(74404)), ({ Obj* t112772 = object(2); copyInto(t112772, ({ const Value t112773 = K_54276; ({ const Value t112774[] = {add(Value((num(get(q2_54277, NM(135), SITE(74405))) * 3.0)), i_54280)}; invoke(t112773, NM(368), SITE(74406), t112774, uint32_t(1)); }); })); copyInto(t112772, o_54279); Value{t112772}; })}; invoke(t112770, NM(151), SITE(74407), t112771, uint32_t(3)); }); });
}
// umbrella 18592
Value w8026(const Call& c) { (void)c;     Value P15_54299 = c[0]; Value a2_54300 = c[1]; Value h4_54301 = c[2]; Value w_54302 = c[3]; Value q2_54303 = c[4]; 
(void)({ const Value t112789 = P15_54299; ({ const Value t112790[] = {listed({listed({listed({a2_54300, Value(0.0)}), listed({a2_54300, h4_54301})})}), get(P15_54299, NM(254), SITE(74416)), Value(1.0)}; invoke(t112789, NM(261), SITE(74417), t112790, uint32_t(3)); }); });
(void)({ const Value t112791 = P15_54299; ({ const Value t112792[] = {listed({listed({Value((num(a2_54300) - num(w_54302))), Value((num(h4_54301) - 0.5))}), listed({Value((num(a2_54300) - (num(w_54302) * 0.5))), Value((num(h4_54301) - 0.05))}), listed({a2_54300, add(h4_54301, Value(0.15))}), listed({add(a2_54300, Value((num(w_54302) * 0.5))), Value((num(h4_54301) - 0.05))}), listed({add(a2_54300, w_54302), Value((num(h4_54301) - 0.5))})}), q2_54303}; invoke(t112791, NM(260), SITE(74418), t112792, uint32_t(2)); }); });
return undefined;
}
// hayracks 18870
Value w8050(const Call& c) { Globals& G = *now_; (void)c;     Value K_54460 = c[0]; Value q2_54461 = c[1]; Value T5_54462 = c[2]; 
Value P15_54463 = f128(K_54460, T5_54462, undefined);
(void)({ const Value t113217 = P15_54463; ({ const Value t113218[] = {Value((-8.0)), Value(0.0), Value(5.4), Value(2.8), Value(1.7), listed({Value(122.0), Value(92.0), Value(66.0)}), listed({Value(106.0), Value(84.0), Value(68.0)}), Value(0.5)}; invoke(t113217, NM(268), SITE(74680), t113218, uint32_t(8)); }); });
(void)({ const Value t113219 = P15_54463; ({ const Value t113220[] = {({ const Value t113221 = listed({Value(0.7), Value(1.4), Value(2.1)}); ({ const Value t113222[] = {Value(function(w8051, "", 1, {}, 2))}; invoke(t113221, NM(16), SITE(74681), t113222, uint32_t(1)); }); }), get(P15_54463, NM(254), SITE(74682)), Value(0.6)}; invoke(t113219, NM(261), SITE(74683), t113220, uint32_t(3)); }); });
(void)({ const Value t113223 = P15_54463; ({ const Value t113224[] = {Value((-6.3)), Value(0.0), Value(2.0), Value(2.2), listed({Value(96.0), Value(72.0), Value(54.0)})}; invoke(t113223, NM(107), SITE(74684), t113224, uint32_t(5)); }); });
(void)({ const Value t113225 = P15_54463; ({ const Value t113226[] = {listed({listed({listed({Value((-5.3)), Value(0.0)}), listed({Value((-5.3)), Value(2.2)})})}), get(P15_54463, NM(254), SITE(74685)), Value(0.7)}; invoke(t113225, NM(261), SITE(74686), t113226, uint32_t(3)); }); });
if ((less(get(K_54460, NM(347), SITE(74687)), Value(0.5), 1) || less(get(K_54460, NM(291), SITE(74688)), Value(0.7), 1))) {
return undefined;
}
{ double e_54465 = 0.0;
for (; (e_54465 < 5.0); (e_54465 = (e_54465 + 1.0))) {
{
double a2_54466 = (e_54465 * 2.6);
(void)({ const Value t113228 = P15_54463; ({ const Value t113229[] = {listed({listed({Value((a2_54466 - 0.95)), Value(0.25)}), listed({Value((a2_54466 - 0.8)), Value(1.2)}), listed({Value((a2_54466 - 0.1)), Value(2.0)}), listed({Value((a2_54466 + 0.6)), Value(1.3)}), listed({Value((a2_54466 + 0.95)), Value(0.3)})}), ({ Value t113230 = listed({listed({Value(166.0), Value(158.0), Value(92.0)}), listed({Value(150.0), Value(146.0), Value(84.0)})}); element(t113230, double(i32(e_54465) & i32(1.0))); })}; invoke(t113228, NM(260), SITE(74689), t113229, uint32_t(2)); }); });
(void)({ const Value t113231 = P15_54463; ({ const Value t113232[] = {listed({listed({listed({Value(a2_54466), Value(0.0)}), listed({Value(a2_54466), Value(2.3)})})}), listed({Value(120.0), Value(94.0), Value(66.0)}), Value(1.0)}; invoke(t113231, NM(261), SITE(74690), t113232, uint32_t(3)); }); });
}
} }
if (truthy(({ const Value t113235 = ({ const Value t113233[] = {K_54460}; call(G.out_742, undefined, t113233, uint32_t(1)); }); !truthy(t113235) ? t113235 : ({ const Value t113234[] = {K_54460}; call(G.warm3_743, undefined, t113234, uint32_t(1)); }); }))) {
(void)({ const Value t113236[] = {K_54460, q2_54461, Value(12.4), made(SHAPE(1332), {TX(666), TX(990), Value(2.0), TX(6676)})}; call(G.one2_744, undefined, t113236, uint32_t(4)); });
}
return undefined;
}
// breakdown 19303
Value w8086(const Call& c) { Globals& G = *now_; (void)c;     Value K_54719 = c[0]; Value q2_54720 = c[1]; Value T5_54721 = c[2]; 
(void)({ const Value t114002 = K_54719; ({ const Value t114003[] = {made(SHAPE(460), {({ Value t114004 = listed({TX(2100), TX(2297), TX(2099), TX(6620)}); element(t114004, Jmod(std::fabs(num(get(q2_54720, NM(135), SITE(75176)))), 4.0)); }), get(q2_54720, NM(77), SITE(75177)), Value(1.0), Value(0.0), Value(4.3), ({ Value t114005 = listed({TX(6698), TX(261), TX(6699), TX(6700)}); element(t114005, Jmod(std::fabs(num(get(q2_54720, NM(135), SITE(75178)))), 4.0)); }), Value(0.0), Value(1.0), Value(true)}), get(q2_54720, NM(133), SITE(75179)), get(T5_54721, NM(1461), SITE(75180))}; invoke(t114002, NM(1501), SITE(75181), t114003, uint32_t(3)); }); });
Value P15_54722 = f128(K_54719, T5_54721, undefined);
{
Value d_54723 = ({ Value t114007 = made(SHAPE(1349), {Value(0.85), Value(1.05), Value(1.05), Value(0.8)}); element(t114007, ({ Value t114006 = listed({TX(2100), TX(2297), TX(2099), TX(6620)}); element(t114006, Jmod(std::fabs(num(get(q2_54720, NM(135), SITE(75182)))), 4.0)); })); });
(void)({ const Value t114008 = P15_54722; ({ const Value t114009[] = {listed({listed({d_54723, Value(1.02)}), listed({add(d_54723, Value(0.72)), Value(1.82)}), listed({add(d_54723, Value(0.8)), Value(1.76)}), listed({add(d_54723, Value(0.1)), Value(0.96)})}), ({ const Value t114013 = ({ const Value t114011 = ({ Value t114010 = listed({TX(6698), TX(261), TX(6699), TX(6700)}); element(t114010, Jmod(std::fabs(num(get(q2_54720, NM(135), SITE(75183)))), 4.0)); }); ({ const Value t114012[] = {regex(TX(6701), "g")}; invoke(t114011, NM(1075), SITE(75184), t114012, uint32_t(1)); }); }); ({ const Value t114014[] = {Value(function(w8087, "", 1, {}, 2))}; invoke(t114013, NM(16), SITE(75185), t114014, uint32_t(1)); }); })}; invoke(t114008, NM(260), SITE(75186), t114009, uint32_t(2)); }); });
(void)({ const Value t114015 = P15_54722; ({ const Value t114016[] = {listed({listed({listed({add(d_54723, Value(0.62)), Value(1.68)}), listed({add(d_54723, Value(0.85)), Value(0.92)})})}), get(P15_54722, NM(254), SITE(75187)), Value(0.8)}; invoke(t114015, NM(261), SITE(75188), t114016, uint32_t(3)); }); });
}
(void)({ const Value t114017 = P15_54722; ({ const Value t114018[] = {listed({listed({Value((-9.3)), Value(0.0)}), listed({Value((-9.0)), Value(0.55)}), listed({Value((-8.7)), Value(0.0)})}), listed({Value(206.0), Value(50.0), Value(44.0)})}; invoke(t114017, NM(260), SITE(75189), t114018, uint32_t(2)); }); });
(void)({ const Value t114019 = P15_54722; ({ const Value t114020[] = {Value(1.9), Value(1.2), Value(0.1), Value(0.7), Value(2.6), Value(0.3), Value(6.0)}; invoke(t114019, NM(275), SITE(75190), t114020, uint32_t(7)); }); });
(void)({ const Value t114021[] = {K_54719, q2_54720, Value(3.0), made(SHAPE(1350), {TX(63), Value((-1.0)), TX(6683)})}; call(G.one2_744, undefined, t114021, uint32_t(4)); });
if (less(({ const Value t114022 = T5_54721; ({ const Value t114023[] = {Value(3.0)}; invoke(t114022, NM(152), SITE(75191), t114023, uint32_t(1)); }); }), Value(0.6), 0)) {
(void)({ const Value t114024[] = {K_54719, q2_54720, Value((-3.2)), made(SHAPE(1350), {TX(65), Value(1.0), TX(6683)}), Value(1.0)}; call(G.one2_744, undefined, t114024, uint32_t(5)); });
}
if ((std::sin((num(get(K_54719, NM(148), SITE(75192))) * 5.0)) > 0.0)) {
{
(void)({ const Value t114025 = P15_54722; ({ const Value t114026[] = {Value(2.1), Value(0.7), Value(2.4), listed({Value(255.0), Value(170.0), Value(50.0)}), Value(1.0), Value(0.9)}; invoke(t114025, NM(272), SITE(75193), t114026, uint32_t(6)); }); });
(void)({ const Value t114027 = P15_54722; ({ const Value t114028[] = {Value((-2.1)), Value(0.75), Value(2.4), listed({Value(255.0), Value(170.0), Value(50.0)}), Value(1.0), Value(0.9)}; invoke(t114027, NM(272), SITE(75194), t114028, uint32_t(6)); }); });
}
}
return undefined;
}
// function 21128
Value w8156(const Call& c) { Globals& G = *now_; (void)c;     Value i_54959 = c[0]; 
double row7_54960 = Jmod(num(i_54959), 6.0); double y_54961 = (1.36 + (row7_54960 * 0.36)); double a2_54962 = ({ double t114368 = (less(i_54959, Value(6.0), 0) ? (-11.75) : (-5.05)); (t114368 + (0.3 * num(({ const Value t114367[] = {i_54959, Value(61.0)}; call(G.hash_228, undefined, t114367, uint32_t(2)); })))); }); double b_54963 = ({ double t114370 = (less(i_54959, Value(6.0), 0) ? (-5.75) : 1.05); (t114370 - (0.35 * num(({ const Value t114369[] = {i_54959, Value(62.0)}; call(G.hash_228, undefined, t114369, uint32_t(2)); })))); });
return glue({TX(1694), ({ const Value t114371 = Value(a2_54962); ({ const Value t114372[] = {Value(2.0)}; invoke(t114371, NM(189), SITE(75319), t114372, uint32_t(1)); }); }), TX(220), ({ const Value t114373 = Value((y_54961 + 0.02)); ({ const Value t114374[] = {Value(2.0)}; invoke(t114373, NM(189), SITE(75320), t114374, uint32_t(1)); }); }), TX(1578), ({ const Value t114375 = Value((a2_54962 - 0.06)); ({ const Value t114376[] = {Value(2.0)}; invoke(t114375, NM(189), SITE(75321), t114376, uint32_t(1)); }); }), TX(220), ({ const Value t114377 = Value((y_54961 + 0.18)); ({ const Value t114378[] = {Value(2.0)}; invoke(t114377, NM(189), SITE(75322), t114378, uint32_t(1)); }); }), TX(220), ({ const Value t114379 = Value(a2_54962); ({ const Value t114380[] = {Value(2.0)}; invoke(t114379, NM(189), SITE(75323), t114380, uint32_t(1)); }); }), TX(220), ({ const Value t114381 = Value((y_54961 + 0.35)); ({ const Value t114382[] = {Value(2.0)}; invoke(t114381, NM(189), SITE(75324), t114382, uint32_t(1)); }); }), TX(1941), ({ const Value t114383 = Value(b_54963); ({ const Value t114384[] = {Value(2.0)}; invoke(t114383, NM(189), SITE(75325), t114384, uint32_t(1)); }); }), TX(220), ({ const Value t114385 = Value((y_54961 + 0.32)); ({ const Value t114386[] = {Value(2.0)}; invoke(t114385, NM(189), SITE(75326), t114386, uint32_t(1)); }); }), TX(1578), ({ const Value t114387 = Value((b_54963 + 0.05)); ({ const Value t114388[] = {Value(2.0)}; invoke(t114387, NM(189), SITE(75327), t114388, uint32_t(1)); }); }), TX(220), ({ const Value t114389 = Value((y_54961 + 0.18)); ({ const Value t114390[] = {Value(2.0)}; invoke(t114389, NM(189), SITE(75328), t114390, uint32_t(1)); }); }), TX(220), ({ const Value t114391 = Value(b_54963); ({ const Value t114392[] = {Value(2.0)}; invoke(t114391, NM(189), SITE(75329), t114392, uint32_t(1)); }); }), TX(220), ({ const Value t114393 = Value((y_54961 + 0.04)); ({ const Value t114394[] = {Value(2.0)}; invoke(t114393, NM(189), SITE(75330), t114394, uint32_t(1)); }); }), TX(3739)});
}
// roomy 22952
Value w8283(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_55465 = c[0]; Value b_55466 = c[1]; 
Value E2_55467 = get(get(self, NM(550), SITE(76710)), NM(304), SITE(76711));
if (truthy(E2_55467)) {
{
{ Value x_55468 = a2_55465;
for (; less(x_55468, b_55466, 0); (void)(x_55468 = add(x_55468, Value(20.0)))) {
if ((less(({ const Value t115731 = E2_55467; ({ const Value t115732[] = {x_55468, Value(1.0)}; invoke(t115731, NM(1315), SITE(76712), t115732, uint32_t(2)); }); }), Value(1.0), 0) || less(({ const Value t115733 = E2_55467; ({ const Value t115734[] = {x_55468, Value((-1.0))}; invoke(t115733, NM(1315), SITE(76713), t115734, uint32_t(2)); }); }), Value(1.0), 0))) {
return Value(false);
}
} }
}
}
return Value(true);
}
// function 24357
Value w8408(const Call& c) { (void)c;   const Value s2_56154 = c.fn->held_()[0]; const Value me_56158 = c.fn->held_()[1];  Value o_56192 = c[0]; 
return Value(((((less(get(o_56192, NM(139), SITE(78642)), Value(0.0), 1) && !truthy(get(o_56192, NM(541), SITE(78643)))) && less(get(o_56192, NM(77), SITE(78644)), s2_56154, 1)) && ({ Value t117625 = get(o_56192, NM(77), SITE(78645)); less(t117625, add(s2_56154, Value(260.0)), 0); })) && (std::fabs((num(get(o_56192, NM(53), SITE(78646))) - num(me_56158))) < 0.58)));
}
// around 24850
Value w8457(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_56429 = c[0]; Value A3_56430 = c[1]; Value a2_56431 = c[2]; Value gap3_56432 = c[3]; Value m3_56433 = c[4]; Value stands5_56434 = c[5]; 
Value was_56435 = get(o_56429, NM(2847), SITE(79387));
(void)({ const double t118360 = 0.0; set(o_56429, NM(2847), Value(t118360), SITE(79388)); t118360; });
if (truthy(({ const Value t118367 = ({ const Value t118365 = ({ const Value t118363 = ({ const bool t118362 = (((((!truthy(stands5_56434) || less(get(o_56429, NM(139), SITE(79389)), Value(0.0), 0)) || less(get(o_56429, NM(182), SITE(79390)), Value(2.4), 1)) || less(gap3_56432, Value(9.0), 1)) || !((({ Value t118361 = get(o_56429, NM(522), SITE(79391)); (num(t118361) - num(get(o_56429, NM(53), SITE(79392)))); }) > 0.1) || less(get(o_56429, NM(53), SITE(79393)), Value(0.4), 1))) || !equal(get(A3_56430, NM(936), SITE(79394)), self)); t118362 ? Value(t118362) : get(o_56429, NM(1473), SITE(79395)); }); truthy(t118363) ? t118363 : get(o_56429, NM(955), SITE(79396)); }); truthy(t118365) ? t118365 : Value(({ Value t118364 = get(o_56429, NM(2516), SITE(79397)); !equal(t118364, ({ 0.0; undefined; })); })); }); truthy(t118367) ? t118367 : Value(({ Value t118366 = get(o_56429, NM(356), SITE(79398)); less(t118366, get(self, NM(148), SITE(79399)), 1); })); }))) {
return a2_56431;
}
double miss_56437 = Jmax(0.0, ({ double t118371 = (Jmin(0.47, num(({ const Value t118368 = self; ({ const Value t118369[] = {o_56429}; invoke(t118368, NM(1349), SITE(79400), t118369, uint32_t(1)); }); }))) + 0.03); (t118371 - std::fabs(({ double t118370 = Jmax(0.0, num(get(self, NM(951), SITE(79401)))); (t118370 - num(get(o_56429, NM(53), SITE(79402)))); }))); })); Value to_56438 = (truthy(m3_56433) ? get(o_56429, NM(522), SITE(79403)) : Value(1.0)); bool room8_56439 = ({ Value t118372 = get(A3_56430, NM(562), SITE(79404)); less(t118372, Value((2.0 + (3.0 * num(get(A3_56430, NM(2845), SITE(79405)))))), 1); }); Value near13_56440 = Value(function(w8459, "near13", 3, {o_56429, self}, 2));
if ((miss_56437 < 0.03)) {
return (truthy(({ const Value t118373 = get(self, NM(198), SITE(79406)); ({ const Value t118374[] = {Value(function(w8461, "", 1, {o_56429, near13_56440}, 2))}; invoke(t118373, NM(55), SITE(79407), t118374, uint32_t(1)); }); })) ? a2_56431 : Value(f8458(o_56429, a2_56431)));
}
if (truthy(({ const Value t118381 = ({ const bool t118377 = less(gap3_56432, Value((-0.2)), 0); t118377 ? Value(t118377) : ({ const Value t118375 = get(self, NM(198), SITE(79408)); ({ const Value t118376[] = {Value(function(w8462, "", 1, {near13_56440, to_56438, o_56429}, 2))}; invoke(t118375, NM(55), SITE(79409), t118376, uint32_t(1)); }); }); }); truthy(t118381) ? t118381 : ({ const bool t118380 = !truthy(m3_56433); !t118380 ? Value(t118380) : ({ const Value t118378 = get(self, NM(198), SITE(79410)); ({ const Value t118379[] = {Value(function(w8463, "", 1, {o_56429, was_56435}, 2))}; invoke(t118378, NM(55), SITE(79411), t118379, uint32_t(1)); }); }); }); }))) {
return a2_56431;
}
double need3_56442 = (0.9 + (miss_56437 / (G.LOCK_983 * 0.8)));
if ((room8_56439 && (equal(was_56435, Value(2.0)) ? less(gap3_56432, Value((need3_56442 + 0.3)), 0) : ((less(get(o_56429, NM(182), SITE(79412)), Value(0.1), 0) && less(gap3_56432, Value(need3_56442), 0)) && (!equal(was_56435, Value(1.0)) || less(gap3_56432, Value(0.8), 0)))))) {
{
(void)({ const double t118382 = 2.0; set(o_56429, NM(2847), Value(t118382), SITE(79413)); t118382; });
return Value(Jmin(num(a2_56431), 0.0));
}
}
return (less(gap3_56432, Value(0.65), 1) ? Value(f8458(o_56429, a2_56431)) : a2_56431);
}
// function 24975
Value w8469(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value o_56501 = c[0]; 
return Value((((((less(get(o_56501, NM(139), SITE(79702)), Value(0.0), 1) && !truthy(get(o_56501, NM(541), SITE(79703)))) && less(get(o_56501, NM(53), SITE(79704)), Value(0.6), 0)) && ({ Value t118616 = get(o_56501, NM(77), SITE(79705)); less(t118616, get(self, NM(77), SITE(79706)), 1); })) && ({ Value t118617 = get(self, NM(182), SITE(79707)); less(t118617, add(get(o_56501, NM(182), SITE(79708)), Value(0.5)), 1); })) && (({ double t118620 = ({ Value t118618 = get(o_56501, NM(77), SITE(79709)); (num(t118618) - num(get(self, NM(77), SITE(79710)))); }); (t118620 / ({ Value t118619 = get(self, NM(182), SITE(79711)); (num(t118619) - num(get(o_56501, NM(182), SITE(79712)))); })); }) < 9.0)));
}
// stretch 26095
Value w8518(const Call& c) { Globals& G = *now_; (void)c;     Value t_56847 = c[0]; 
double a2_56848 = ({ Value t119852 = ({ const Value t119850[] = {t_56847, Value(0.1), Value(0.9)}; call(G.ease2_1014, undefined, t119850, uint32_t(3)); }); (num(t119852) * (1.0 - num(({ const Value t119851[] = {t_56847, Value(2.6), Value(3.4)}; call(G.ease2_1014, undefined, t119851, uint32_t(3)); })))); });
return made(SHAPE(1414), {Value(((-0.12) * a2_56848)), ({ const Value t119853[] = {G.D3_1017, listed({Value(0.1), Value(0.54)}), Value(a2_56848)}; call(G.mid2_1016, undefined, t119853, uint32_t(3)); }), ({ const Value t119854[] = {G.E_1018, listed({Value((-0.08)), Value(0.54)}), Value(a2_56848)}; call(G.mid2_1016, undefined, t119854, uint32_t(3)); }), Value(((-0.25) * a2_56848)), Value((0.03 * a2_56848))});
}
// jack 26230
Value w8595(const Call& c) { Globals& G = *now_; (void)c;     Value t_56938 = c[0]; 
Value u_56939 = ({ const Value t120000[] = {({ const Value t120001[] = {Value((num(t_56938) * 4.0))}; call(G.sin2_1004, undefined, t120001, uint32_t(1)); })}; call(G.abs_1006, undefined, t120000, uint32_t(1)); });
return made(SHAPE(1442), {({ const Value t120002[] = {listed({Value(0.2), Value((-0.46))}), listed({Value(0.16), Value(0.52)}), u_56939}; call(G.mid2_1016, undefined, t120002, uint32_t(3)); }), ({ const Value t120003[] = {listed({Value((-0.16)), Value((-0.46))}), listed({Value((-0.14)), Value(0.52)}), u_56939}; call(G.mid2_1016, undefined, t120003, uint32_t(3)); }), listed({listed({Value((0.06 + (0.24 * num(u_56939)))), Value(0.0)}), listed({Value(((-0.04) - (0.24 * num(u_56939)))), Value(0.0)})}), Value((0.1 * num(({ const Value t120004[] = {({ const Value t120005[] = {Value((num(t_56938) * 8.0))}; call(G.sin2_1004, undefined, t120005, uint32_t(1)); })}; call(G.abs_1006, undefined, t120004, uint32_t(1)); }))))});
}
// monkeyWalk 29871
Value w8668(const Call& c) { (void)c;      
return Value(0.4);
}
// function 29918
Value w8676(const Call& c) { (void)c;     Value p_57214 = c[0]; 
return element(p_57214, 1.0);
}
// wet 30332
Value w8696(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_57278 = c[0]; Value side7_57279 = c[1]; 
if (less(side7_57279, Value(0.0), 1)) {
return Value(false);
}
Value w_57280 = get(self, NM(4), SITE(81486)); Value l_57281 = get(self, NM(78), SITE(81487)); const Value t120564 = listOf(({ const Value t120562 = w_57280; ({ const Value t120563[] = {X_57278}; invoke(t120562, NM(416), SITE(81488), t120563, uint32_t(1)); }); })); Value a2_57282 = element(t120564, 0.0); Value b_57283 = element(t120564, 1.0); Value t_57284 = element(t120564, 2.0); Value A3_57285 = element(get(l_57281, NM(389), SITE(81489)), a2_57282); Value B13_57286 = element(get(l_57281, NM(389), SITE(81490)), b_57283); Value h4_57287 = ({ const Value t120565 = l_57281; ({ const Value t120566[] = {X_57278, Value(54.0)}; invoke(t120565, NM(53), SITE(81491), t120566, uint32_t(2)); }); }); Value rv_57288 = ({ const Value t120567 = get(A3_57285, NM(437), SITE(81492)); truthy(t120567) ? t120567 : get(B13_57286, NM(437), SITE(81493)); });
return Value(!!truthy(({ const Value t120576 = ({ const Value t120570 = ({ const Value t120568 = rv_57288; !truthy(t120568) ? t120568 : Value(less(h4_57287, get(rv_57288, NM(438), SITE(81494)), 0)); }); truthy(t120570) ? t120570 : Value((less(({ double t120569 = (truthy(get(A3_57285, NM(477), SITE(81495))) ? (1.0 - num(t_57284)) : 0.0); add(Value(t120569), (truthy(get(B13_57286, NM(477), SITE(81496))) ? t_57284 : Value(0.0))); }), Value(0.4), 1) && less(h4_57287, Value(0.2), 0))); }); truthy(t120576) ? t120576 : ({ Value t120572; t120572 = ({ const Value t120573 = get(l_57281, NM(349), SITE(81497)); const Value t120574 = get(t120573, NM(508), SITE(81498)); if (t120574.none()) goto L120571; ({ const Value t120575[] = {X_57278, Value(54.0)}; call(t120574, t120573, t120575, uint32_t(2)); }); }); L120571: t120572; }); })));
}
// beside 30555
Value w8735(const Call& c) { Globals& G = *now_; (void)c;     Value d_57473 = c[0]; 
return Value((1.0 - num(({ const Value t120966[] = {({ const Value t120967[] = {d_57473}; call(G.abs4_1152, undefined, t120967, uint32_t(1)); }), Value((num(get(G.STOP_774, NM(125), SITE(81764))) - 14.0)), add(get(G.STOP_774, NM(125), SITE(81765)), Value(32.0))}; call(G.ease_227, undefined, t120966, uint32_t(3)); }))));
}
// face 30770
Value w8764(const Call& c) { Globals& G = *now_; (void)c;   const Value K_57550 = c.fn->held_()[0];  Value v_57553 = c[0]; 
return ({ const Value t121126 = K_57550; ({ const Value t121127[] = {({ const Value t121128 = K_57550; ({ const Value t121129[] = {({ const Value t121130 = K_57550; ({ const Value t121131[] = {({ const Value t121132 = get(K_57550, NM(186), SITE(81897)); ({ const Value t121133[] = {({ const Value t121134[] = {v_57553}; call(G.hx2_1197, undefined, t121134, uint32_t(1)); })}; invoke(t121132, NM(282), SITE(81898), t121133, uint32_t(1)); }); }), get(get(K_57550, NM(186), SITE(81899)), NM(78), SITE(81900)), Value(0.1)}; invoke(t121130, NM(249), SITE(81901), t121131, uint32_t(3)); }); }), ({ const Value t121135 = K_57550; ({ const Value t121136[] = {({ const Value t121137[] = {v_57553}; call(G.hx2_1197, undefined, t121137, uint32_t(1)); }), listed({Value(30.0), Value(24.0), Value(20.0)}), Value(0.2)}; invoke(t121135, NM(249), SITE(81902), t121136, uint32_t(3)); }); }), get(get(K_57550, NM(186), SITE(81903)), NM(218), SITE(81904))}; invoke(t121128, NM(249), SITE(81905), t121129, uint32_t(3)); }); })}; invoke(t121126, NM(248), SITE(81906), t121127, uint32_t(1)); }); });
}
// store 31369
Value w8808(const Call& c) { Globals& G = *now_; (void)c;     Value K_57695 = c[0]; Value i_57696 = c[1]; Value B13_57697 = c[2]; Value T5_57698 = c[3]; 
Value P15_57699 = get(T5_57698, NM(663), SITE(82317)); Value wood4_57700 = (truthy(double(i32(num(get(i_57696, NM(131), SITE(82318)))) & i32(1.0))) ? listed({Value(156.0), Value(132.0), Value(98.0)}) : listed({Value(128.0), Value(142.0), Value(132.0)})); Value tin_57701 = (truthy(double(i32(num(get(i_57696, NM(131), SITE(82319)))) & i32(1.0))) ? listed({Value(156.0), Value(148.0), Value(134.0)}) : listed({Value(158.0), Value(116.0), Value(92.0)})); Value post2_57702 = ({ const Value t121633 = listed({TX(6784), TX(6785), TX(6786), TX(6787), TX(6788)}); ({ const Value t121634[] = {get(i_57696, NM(393), SITE(82320))}; invoke(t121633, NM(292), SITE(82321), t121634, uint32_t(1)); }); });
(void)({ const Value t121635 = B13_57697; ({ const Value t121636[] = {Value((-8.8)), Value(0.0), Value(15.6), Value(3.2), ({ const Value t121637[] = {wood4_57700}; call(P15_57699, undefined, t121637, uint32_t(1)); })}; invoke(t121635, NM(229), SITE(82322), t121636, uint32_t(5)); }); });
if (less(get(B13_57697, NM(250), SITE(82323)), Value(6.0), 1)) {
(void)({ const Value t121638 = B13_57697; ({ const Value t121639[] = {({ const Value t121640[] = {Value((-8.8)), Value(6.8), listed({Value(0.5), Value(1.0), Value(1.5), Value(2.0), Value(2.5)})}; call(G.rows_1220, undefined, t121640, uint32_t(3)); }), Value(0.5), Value(0.25)}; invoke(t121638, NM(261), SITE(82324), t121639, uint32_t(3)); }); });
}
(void)({ const Value t121641 = B13_57697; ({ const Value t121642[] = {listed({listed({Value((-9.4)), Value(3.1)}), listed({Value((-8.5)), Value(4.7)}), listed({Value(6.5), Value(4.7)}), listed({Value(7.4), Value(3.1)})}), ({ const Value t121643[] = {K_57695, T5_57698, tin_57701}; call(G.top_1222, undefined, t121643, uint32_t(3)); })}; invoke(t121641, NM(293), SITE(82325), t121642, uint32_t(2)); }); });
(void)({ const Value t121644 = B13_57697; ({ const Value t121645[] = {listed({listed({Value((-7.0)), Value(3.4)}), listed({Value((-6.6)), Value(4.5)}), listed({Value((-4.7)), Value(4.5)}), listed({Value((-4.9)), Value(3.4)})}), ({ const Value t121646[] = {(truthy(double(i32(num(get(i_57696, NM(131), SITE(82326)))) & i32(1.0))) ? listed({Value(148.0), Value(98.0), Value(70.0)}) : listed({Value(150.0), Value(146.0), Value(138.0)}))}; call(P15_57699, undefined, t121646, uint32_t(1)); }), Value(false)}; invoke(t121644, NM(293), SITE(82327), t121645, uint32_t(3)); }); });
(void)({ const Value t121647 = B13_57697; ({ const Value t121648[] = {listed({listed({Value(4.0), Value(3.2)}), listed({Value(4.1), Value(4.2)}), listed({Value(6.0), Value(4.2)}), listed({Value(6.4), Value(3.2)})}), ({ const Value t121649[] = {listed({Value(132.0), Value(128.0), Value(122.0)})}; call(P15_57699, undefined, t121649, uint32_t(1)); }), Value(false)}; invoke(t121647, NM(293), SITE(82328), t121648, uint32_t(3)); }); });
(void)({ const Value t121650 = T5_57698; ({ const Value t121651[] = {B13_57697}; invoke(t121650, NM(435), SITE(82329), t121651, uint32_t(1)); }); });
(void)({ const Value t121652 = B13_57697; ({ const Value t121653[] = {listed({listed({Value((-9.2)), Value(2.45)}), listed({Value((-8.8)), Value(3.1)}), listed({Value(6.8), Value(3.1)}), listed({Value(7.2), Value(2.45)})}), ({ const Value t121654[] = {listed({Value(148.0), Value(110.0), Value(84.0)})}; call(P15_57699, undefined, t121654, uint32_t(1)); })}; invoke(t121652, NM(293), SITE(82330), t121653, uint32_t(2)); }); });
if (less(get(B13_57697, NM(250), SITE(82331)), Value(6.0), 1)) {
(void)({ const Value t121655 = B13_57697; ({ const Value t121656[] = {({ const Value t121657[] = {Value(2.5), Value(3.08), Value((-8.4)), Value(6.6), Value(0.75)}; call(G.cols_1221, undefined, t121657, uint32_t(5)); }), Value(0.5), Value(0.3)}; invoke(t121655, NM(261), SITE(82332), t121656, uint32_t(3)); }); });
}
(void)({ const Value t121658 = B13_57697; ({ const Value t121659[] = {listed({listed({Value((-5.9)), Value(3.0)}), listed({Value((-5.9)), Value(5.2)}), listed({Value((-4.4)), Value(5.2)}), listed({Value((-4.4)), Value(5.75)}), listed({Value(2.4), Value(5.75)}), listed({Value(2.4), Value(5.2)}), listed({Value(3.9), Value(5.2)}), listed({Value(3.9), Value(3.0)})}), ({ const Value t121660[] = {listed({Value(206.0), Value(190.0), Value(154.0)})}; call(P15_57699, undefined, t121660, uint32_t(1)); })}; invoke(t121658, NM(293), SITE(82333), t121659, uint32_t(2)); }); });
(void)({ const Value t121661[] = {K_57695, B13_57697, T5_57698, (truthy(post2_57702) ? TX(6789) : TX(6790)), Value((-1.0)), Value(4.05), Value((truthy(post2_57702) ? 1.05 : 0.98)), listed({Value(126.0), Value(47.0), Value(44.0)})}; call(G.say2_1219, undefined, t121661, uint32_t(8)); });
(void)({ const Value t121662 = B13_57697; ({ const Value t121663[] = {listed({listed({listed({Value((-5.4)), Value(3.75)}), listed({Value(3.4), Value(3.75)})}), listed({listed({Value((-4.0)), Value(5.35)}), listed({Value(2.0), Value(5.35)})})}), Value(1.4), Value(0.9), listed({Value(84.0), Value(130.0), Value(128.0)})}; invoke(t121662, NM(261), SITE(82334), t121663, uint32_t(4)); }); });
for (Walk t121664(listed({listed({Value((-8.7)), Value(0.1)}), listed({Value((-5.6)), Value((-0.08))}), listed({Value((-2.5)), Value(0.05)}), listed({Value(0.2), Value(0.08)}), listed({Value(3.4), Value((-0.1))}), listed({Value(6.6), Value(0.05)})})); t121664.next();) { const Value t121665 = listOf(t121664.now()); Value x_57703 = element(t121665, 0.0); Value u_57704 = element(t121665, 1.0);
(void)({ const Value t121666 = B13_57697; ({ const Value t121667[] = {listed({listed({listed({x_57703, Value(0.0)}), listed({add(x_57703, u_57704), Value(2.5)})})}), Value(Jmax(1.5, (0.15 * num(get(B13_57697, NM(250), SITE(82335)))))), Value(1.0), listed({Value(126.0), Value(98.0), Value(74.0)})}; invoke(t121666, NM(261), SITE(82336), t121667, uint32_t(4)); }); });
}
(void)({ const Value t121668 = B13_57697; ({ const Value t121669[] = {Value((-9.0)), Value(0.0), Value(16.0), Value(0.18), ({ const Value t121670[] = {listed({Value(138.0), Value(112.0), Value(86.0)})}; call(P15_57699, undefined, t121670, uint32_t(1)); })}; invoke(t121668, NM(229), SITE(82337), t121669, uint32_t(5)); }); });
for (Walk t121671(listed({listed({Value((-7.7)), Value(0.55)})})); t121671.next();) { const Value t121672 = listOf(t121671.now()); Value x_57705 = element(t121672, 0.0); Value r_57706 = element(t121672, 1.0);
{
(void)({ const Value t121673 = B13_57697; ({ const Value t121674[] = {x_57705, r_57706, r_57706, ({ const Value t121675[] = {listed({Value(112.0), Value(84.0), Value(60.0)})}; call(P15_57699, undefined, t121675, uint32_t(1)); })}; invoke(t121673, NM(246), SITE(82338), t121674, uint32_t(4)); }); });
(void)({ const Value t121676 = B13_57697; ({ const Value t121677[] = {x_57705, r_57706, Value((num(r_57706) - 0.11)), ({ const Value t121678[] = {wood4_57700}; call(P15_57699, undefined, t121678, uint32_t(1)); })}; invoke(t121676, NM(246), SITE(82339), t121677, uint32_t(4)); }); });
(void)({ const Value t121679 = B13_57697; ({ const Value t121680[] = {({ const Value t121681 = listed({Value(0.0), Value(0.8), Value(1.6), Value(2.4)}); ({ const Value t121682[] = {Value(function(w8809, "", 1, {x_57705, r_57706}, 2))}; invoke(t121681, NM(16), SITE(82340), t121682, uint32_t(1)); }); }), Value(1.1), Value(1.0), listed({Value(112.0), Value(84.0), Value(60.0)})}; invoke(t121679, NM(261), SITE(82341), t121680, uint32_t(4)); }); });
}
}
(void)({ const Value t121683 = B13_57697; ({ const Value t121684[] = {listed({listed({Value((-1.35)), Value(2.62)}), listed({Value((-1.45)), Value(2.95)}), listed({Value((-1.0)), Value(2.95)}), listed({Value((-1.1)), Value(2.62)})}), ({ const Value t121685[] = {G.CREAM3_1215}; call(P15_57699, undefined, t121685, uint32_t(1)); }), Value(false)}; invoke(t121683, NM(293), SITE(82342), t121684, uint32_t(3)); }); });
(void)({ const Value t121686 = B13_57697; ({ const Value t121687[] = {listed({listed({listed({Value((-1.4)), Value(2.9)}), listed({Value((-1.95)), Value(3.05)}), listed({Value((-2.05)), Value(3.3)})}), listed({listed({Value((-1.05)), Value(2.9)}), listed({Value((-0.5)), Value(3.05)}), listed({Value((-0.4)), Value(3.3)})})}), Value(1.8), Value(1.0), listed({Value(232.0), Value(222.0), Value(196.0)})}; invoke(t121686, NM(261), SITE(82343), t121687, uint32_t(4)); }); });
(void)({ const Value t121688 = B13_57697; ({ const Value t121689[] = {Value(5.6), Value(0.18), Value(1.2), Value(1.45), ({ const Value t121690[] = {listed({Value(222.0), Value(226.0), Value(226.0)})}; call(P15_57699, undefined, t121690, uint32_t(1)); })}; invoke(t121688, NM(229), SITE(82344), t121689, uint32_t(5)); }); });
(void)({ const Value t121691 = B13_57697; ({ const Value t121692[] = {TX(6791), Value(6.2), Value(0.75), Value(0.5), ({ const Value t121693 = K_57695; ({ const Value t121694[] = {listed({Value(52.0), Value(92.0), Value(150.0)}), Value(0.95)}; invoke(t121693, NM(248), SITE(82345), t121694, uint32_t(2)); }); }), Value(700.0), TX(11)}; invoke(t121691, NM(37), SITE(82346), t121692, uint32_t(7)); }); });
if (!truthy(get(T5_57698, NM(414), SITE(82347)))) {
{
Value W9_57708 = ({ const Value t121695[] = {listed({Value(138.0), Value(108.0), Value(80.0)})}; call(P15_57699, undefined, t121695, uint32_t(1)); });
(void)({ const Value t121696 = B13_57697; ({ const Value t121697[] = {listed({listed({listed({Value(10.1), Value(0.0)}), listed({Value(10.6), Value(5.0)})}), listed({listed({Value(13.1), Value(0.0)}), listed({Value(12.6), Value(5.0)})}), listed({listed({Value(11.4), Value(0.0)}), listed({Value(11.5), Value(5.0)})}), listed({listed({Value(10.2), Value(0.8)}), listed({Value(12.8), Value(3.4)})}), listed({listed({Value(13.0), Value(0.8)}), listed({Value(10.5), Value(3.4)})}), listed({listed({Value(10.4), Value(3.4)}), listed({Value(12.8), Value(3.4)})})}), Value(Jmax(1.4, (0.14 * num(get(B13_57697, NM(250), SITE(82348)))))), Value(1.0), listed({Value(118.0), Value(92.0), Value(68.0)})}; invoke(t121696, NM(261), SITE(82349), t121697, uint32_t(4)); }); });
(void)({ const Value t121698 = B13_57697; ({ const Value t121699[] = {Value(10.0), Value(5.0), Value(3.2), Value(2.7), W9_57708}; invoke(t121698, NM(229), SITE(82350), t121699, uint32_t(5)); }); });
(void)({ const Value t121700 = B13_57697; ({ const Value t121701[] = {listed({listed({listed({Value(10.0), Value(5.7)}), listed({Value(13.2), Value(5.7)})}), listed({listed({Value(10.0), Value(6.9)}), listed({Value(13.2), Value(6.9)})})}), Value(1.2), Value(0.8), listed({Value(80.0), Value(74.0), Value(70.0)})}; invoke(t121700, NM(261), SITE(82351), t121701, uint32_t(4)); }); });
(void)({ const Value t121702 = B13_57697; ({ const Value t121703[] = {listed({listed({Value(9.7), Value(7.6)}), listed({Value(11.6), Value(9.0)}), listed({Value(13.5), Value(7.6)})}), ({ const Value t121704[] = {listed({Value(134.0), Value(124.0), Value(112.0)})}; call(P15_57699, undefined, t121704, uint32_t(1)); })}; invoke(t121702, NM(293), SITE(82352), t121703, uint32_t(2)); }); });
Value q2_57709 = ({ const Value t121705[] = {listed({Value(116.0), Value(136.0), Value(132.0)})}; call(P15_57699, undefined, t121705, uint32_t(1)); });
(void)({ const Value t121706 = B13_57697; ({ const Value t121707[] = {listed({listed({Value((-15.6)), Value(0.45)}), listed({Value((-15.6)), Value(1.05)}), listed({Value((-13.4)), Value(1.05)}), listed({Value((-13.2)), Value(1.75)}), listed({Value((-11.9)), Value(1.75)}), listed({Value((-11.6)), Value(1.1)}), listed({Value((-10.3)), Value(1.0)}), listed({Value((-10.2)), Value(0.45)})}), q2_57709}; invoke(t121706, NM(293), SITE(82353), t121707, uint32_t(2)); }); });
(void)({ const Value t121708 = B13_57697; ({ const Value t121709[] = {listed({listed({Value((-13.0)), Value(1.1)}), listed({Value((-12.9)), Value(1.6)}), listed({Value((-12.1)), Value(1.6)}), listed({Value((-11.9)), Value(1.1)})}), ({ const Value t121710[] = {listed({Value(64.0), Value(66.0), Value(66.0)})}; call(P15_57699, undefined, t121710, uint32_t(1)); })}; invoke(t121708, NM(293), SITE(82354), t121709, uint32_t(2)); }); });
for (Walk t121711(listed({Value((-14.6)), Value((-11.1))})); t121711.next();) { Value x_57710 = t121711.now();
(void)({ const Value t121712 = B13_57697; ({ const Value t121713[] = {x_57710, Value(0.34), Value(0.34), ({ const Value t121714[] = {listed({Value(92.0), Value(70.0), Value(56.0)})}; call(P15_57699, undefined, t121714, uint32_t(1)); })}; invoke(t121712, NM(246), SITE(82355), t121713, uint32_t(4)); }); });
}
(void)({ const Value t121715 = B13_57697; ({ const Value t121716[] = {Value((-15.2)), Value(0.7), Value(1.2), Value(0.2), ({ const Value t121717[] = {listed({Value(150.0), Value(92.0), Value(64.0)})}; call(P15_57699, undefined, t121717, uint32_t(1)); }), Value(false)}; invoke(t121715, NM(229), SITE(82356), t121716, uint32_t(6)); }); });
if (equal(get(i_57696, NM(393), SITE(82357)), TX(6792))) {
(void)({ const Value t121718 = B13_57697; ({ const Value t121719[] = {listed({listed({listed({Value((-10.9)), Value(0.9)}), listed({Value((-10.9)), Value(2.5)})}), listed({listed({Value((-10.9)), Value(1.6)}), listed({Value((-11.35)), Value(1.8)}), listed({Value((-11.35)), Value(2.3)})}), listed({listed({Value((-10.9)), Value(1.4)}), listed({Value((-10.45)), Value(1.6)}), listed({Value((-10.45)), Value(2.0)})})}), Value(Jmax(2.2, (0.26 * num(get(B13_57697, NM(250), SITE(82358)))))), Value(1.0), listed({Value(96.0), Value(118.0), Value(80.0)})}; invoke(t121718, NM(261), SITE(82359), t121719, uint32_t(4)); }); });
} else {
{
(void)({ const Value t121720 = B13_57697; ({ const Value t121721[] = {listed({listed({listed({Value((-10.9)), Value(0.9)}), listed({Value((-10.9)), Value(1.9)}), listed({Value((-11.4)), Value(2.5)})}), listed({listed({Value((-10.9)), Value(1.7)}), listed({Value((-10.4)), Value(2.35)})})}), Value(Jmax(1.6, (0.2 * num(get(B13_57697, NM(250), SITE(82360)))))), Value(1.0), listed({Value(122.0), Value(100.0), Value(76.0)})}; invoke(t121720, NM(261), SITE(82361), t121721, uint32_t(4)); }); });
for (Walk t121722(listed({listed({Value((-11.45)), Value(2.6)}), listed({Value((-10.35)), Value(2.45)}), listed({Value((-10.85)), Value(2.15)})})); t121722.next();) { const Value t121723 = listOf(t121722.now()); Value x_57711 = element(t121723, 0.0); Value y_57712 = element(t121723, 1.0);
{ double e_57713 = 0.0;
for (; (e_57713 < 7.0); (e_57713 = (e_57713 + 1.0))) {
{
double a2_57714 = ((-1.6) + (e_57713 * 0.53));
(void)({ const Value t121725 = B13_57697; ({ const Value t121726[] = {listed({listed({Value((num(x_57711) - 0.06)), y_57712}), listed({add(x_57711, Value((0.42 * std::sin(a2_57714)))), add(y_57712, Value((0.42 * std::cos(a2_57714))))}), listed({add(x_57711, Value(0.06)), y_57712})}), ({ const Value t121727[] = {(truthy(double(i32(e_57713) & i32(1.0))) ? listed({Value(112.0), Value(128.0), Value(84.0)}) : listed({Value(92.0), Value(112.0), Value(74.0)}))}; call(P15_57699, undefined, t121727, uint32_t(1)); }), Value(false)}; invoke(t121725, NM(293), SITE(82362), t121726, uint32_t(3)); }); });
}
} }
}
}
}
}
}
return undefined;
}
// when 37929
Value w9057(const Call& c) { (void)c;     Value N8_58642 = c[0]; 
return Value(less(get(N8_58642, NM(347), SITE(85363)), Value(0.25), 1));
}
// step 39339
Value w9152(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_58941 = c[0]; 
(void)({ const Value t127039 = self; const Value t127041 = get(t127039, NM(147), SITE(86290)); const Value t127042 = add(t127041, dt_58941); set(t127039, NM(147), t127042, SITE(86291)); t127042; });
for (Walk t127043(({ Arr* t127044 = array(1); spread(t127044, get(self, NM(1520), SITE(86292))); Value{t127044}; })); t127043.next();) { Value q2_58942 = t127043.now();
if (truthy(({ const bool t127047 = !truthy(get(q2_58942, NM(885), SITE(86293))); !t127047 ? Value(t127047) : get(({ const Value t127045 = get(q2_58942, NM(969), SITE(86294)); ({ const Value t127046[] = {dt_58941}; invoke(t127045, NM(514), SITE(86295), t127046, uint32_t(1)); }); }), NM(885), SITE(86296)); }))) {
(void)({ const bool t127048 = true; set(q2_58942, NM(885), Value(t127048), SITE(86297)); t127048; });
}
}
(void)({ const Value t127051 = ({ const Value t127049 = get(self, NM(1520), SITE(86298)); ({ const Value t127050[] = {Value(function(w9153, "", 1, {}, 2))}; invoke(t127049, NM(52), SITE(86299), t127050, uint32_t(1)); }); }); set(self, NM(1520), t127051, SITE(86300)); t127051; });
for (Walk t127052(get(self, NM(198), SITE(86301))); t127052.next();) { Value a2_58944 = t127052.now();
{
if (less(get(a2_58944, NM(665), SITE(86302)), Value(0.0), 0)) {
(void)({ const double t127053 = 0.0; set(a2_58944, NM(665), Value(t127053), SITE(86303)); t127053; });
}
(void)({ const Value t127054 = a2_58944; const Value t127056 = get(t127054, NM(147), SITE(86304)); const Value t127057 = add(t127056, dt_58941); set(t127054, NM(147), t127057, SITE(86305)); t127057; });
if (truthy(({ const Value t127060 = ({ const Value t127058 = get(a2_58944, NM(973), SITE(86306)); !truthy(t127058) ? t127058 : Value(!truthy(get(a2_58944, NM(2888), SITE(86307)))); }); !truthy(t127060) ? t127060 : ({ Value t127059 = G.FOWL_1075; element(t127059, get(a2_58944, NM(973), SITE(86308))); }); }))) {
{
double v_58945 = (less(dt_58941, Value(0.0), 1) ? (num(({ const Value t127061[] = {Value(({ Value t127065 = ({ const Value t127062 = get(a2_58944, NM(665), SITE(86309)); truthy(t127062) ? t127062 : Value(0.0); }); (num(t127065) - num(({ const Value t127064 = ({ const Value t127063 = get(a2_58944, NM(2899), SITE(86310)); !t127063.none() ? t127063 : get(a2_58944, NM(665), SITE(86311)); }); !t127064.none() ? t127064 : Value(0.0); }))); }))}; call(G.abs7_1344, undefined, t127061, uint32_t(1)); })) / num(dt_58941)) : 0.0);
(void)({ const Value t127069 = ({ const Value t127066[] = {({ Value t127068 = ({ const Value t127067 = get(a2_58944, NM(608), SITE(86312)); truthy(t127067) ? t127067 : Value(0.0); }); add(t127068, Value(((v_58945 > 0.4) ? (num(dt_58941) / 0.15) : ((-num(dt_58941)) / 0.4)))); })}; call(G.clamp6_1348, undefined, t127066, uint32_t(1)); }); set(a2_58944, NM(608), t127069, SITE(86313)); t127069; });
if (truthy(get(a2_58944, NM(608), SITE(86314)))) {
{
(void)({ const Value t127074 = ({ Value t127073 = ({ const Value t127070 = get(a2_58944, NM(847), SITE(86315)); truthy(t127070) ? t127070 : Value(0.0); }); add(t127073, Value(({ double t127072 = (num(dt_58941) * G.TAU19_1347); (t127072 * num(get(({ Value t127071 = G.FOWL_1075; element(t127071, get(a2_58944, NM(973), SITE(86316))); }), NM(2515), SITE(86317)))); }))); }); set(a2_58944, NM(847), t127074, SITE(86318)); t127074; });
(void)({ const double t127075 = ((v_58945 > 0.4) ? 1.0 : 0.0); set(a2_58944, NM(92), Value(t127075), SITE(86319)); t127075; });
}
}
}
}
(void)({ const Value t127077 = ({ const Value t127076 = get(a2_58944, NM(665), SITE(86320)); truthy(t127076) ? t127076 : Value(0.0); }); set(a2_58944, NM(2899), t127077, SITE(86321)); t127077; });
if (truthy(({ const Value t127078 = get(a2_58944, NM(984), SITE(86322)); !truthy(t127078) ? t127078 : Value(!truthy(get(a2_58944, NM(488), SITE(86323)))); }))) {
(void)({ const Value t127079 = self; ({ const Value t127080[] = {a2_58944, dt_58941}; invoke(t127079, NM(2516), SITE(86324), t127080, uint32_t(2)); }); });
}
}
}
(void)({ const Value t127083 = ({ const Value t127081 = get(self, NM(198), SITE(86325)); ({ const Value t127082[] = {Value(function(w9154, "", 1, {}, 2))}; invoke(t127081, NM(52), SITE(86326), t127082, uint32_t(1)); }); }); set(self, NM(198), t127083, SITE(86327)); t127083; });
if (((less(get(self, NM(147), SITE(86328)), Value(420.0), 1) && !truthy(get(get(self, NM(919), SITE(86329)), NM(435), SITE(86330)))) && !truthy(get(get(self, NM(919), SITE(86331)), NM(119), SITE(86332))))) {
(void)({ const Value t127084 = Value(array()); set(self, NM(1520), t127084, SITE(86333)); t127084; });
}
return Value(less(lengthOf(get(self, NM(1520), SITE(86334)), SITE(86335)), Value(0.0), 1));
}
// oval 39986
Value w9263(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_59290 = c.fn->held_()[0]; const Value X_59292 = c.fn->held_()[1]; const Value Y_59293 = c.fn->held_()[2]; const Value m3_59288 = c.fn->held_()[3]; const Value x_59286 = c.fn->held_()[4]; const Value d_59291 = c.fn->held_()[5]; const Value y_59287 = c.fn->held_()[6];  Value u_59319 = c[0]; Value v_59320 = c[1]; Value w_59321 = c[2]; Value h4_59322 = c[3]; Value col_59323 = c[4]; 
(void)({ const Value t128112 = c2_59290; invoke(t128112, NM(174), SITE(87312), nullptr, uint32_t(0)); });
(void)({ const Value t128113 = c2_59290; ({ const Value t128114[] = {f9255(u_59319, x_59286, m3_59288, d_59291), Value(f9256(v_59320, y_59287, m3_59288)), Value((num(w_59321) * num(m3_59288))), Value((num(h4_59322) * num(m3_59288))), Value(0.0), Value(0.0), Value(G.TAU19_1347)}; invoke(t128113, NM(175), SITE(87313), t128114, uint32_t(7)); }); });
(void)({ const Value t128115 = col_59323; set(c2_59290, NM(25), t128115, SITE(87314)); t128115; });
(void)({ const Value t128116 = c2_59290; invoke(t128116, NM(176), SITE(87315), nullptr, uint32_t(0)); });
return undefined;
}
// hang 40593
Value w9340(const Call& c) { Globals& G = *now_; (void)c;     Value c2_59901 = c[0]; Value x_59902 = c[1]; Value y_59903 = c[2]; Value m3_59904 = c[3]; Value d_59905 = c[4]; Value o_59906 = c[5]; 
double k_59907 = Jmax(num(m3_59904), 0.55);
(void)({ const Value t129081 = ({ const Value t129078 = o_59906; ({ const Value t129079[] = {({ Value t129080 = G.HUES_1373; element(t129080, double(i32((num(get(o_59906, NM(1018), SITE(87911))) * 5.0)) | i32(0.0))); })}; invoke(t129078, NM(188), SITE(87912), t129079, uint32_t(1)); }); }); set(c2_59901, NM(25), t129081, SITE(87913)); t129081; });
(void)({ const Value t129082 = c2_59901; invoke(t129082, NM(174), SITE(87914), nullptr, uint32_t(0)); });
(void)({ const Value t129083 = c2_59901; ({ const Value t129084[] = {add(x_59902, Value(((num(d_59905) * 2.0) * k_59907))), Value((num(y_59903) - (2.3 * k_59907)))}; invoke(t129083, NM(181), SITE(87915), t129084, uint32_t(2)); }); });
(void)({ const Value t129085 = c2_59901; ({ const Value t129086[] = {Value((num(x_59902) - ((num(d_59905) * 2.6) * k_59907))), Value((num(y_59903) - (3.5 * k_59907)))}; invoke(t129085, NM(180), SITE(87916), t129086, uint32_t(2)); }); });
(void)({ const Value t129087 = c2_59901; ({ const Value t129088[] = {Value((num(x_59902) - ((num(d_59905) * 1.5) * k_59907))), Value((num(y_59903) - (2.3 * k_59907)))}; invoke(t129087, NM(180), SITE(87917), t129088, uint32_t(2)); }); });
(void)({ const Value t129089 = c2_59901; invoke(t129089, NM(179), SITE(87918), nullptr, uint32_t(0)); });
(void)({ const Value t129090 = c2_59901; invoke(t129090, NM(176), SITE(87919), nullptr, uint32_t(0)); });
(void)({ const Value t129091 = get(o_59906, NM(254), SITE(87920)); set(c2_59901, NM(173), t129091, SITE(87921)); t129091; });
(void)({ const double t129092 = 0.7; set(c2_59901, NM(177), Value(t129092), SITE(87922)); t129092; });
(void)({ const Value t129093 = c2_59901; invoke(t129093, NM(174), SITE(87923), nullptr, uint32_t(0)); });
(void)({ const Value t129094 = c2_59901; ({ const Value t129095[] = {add(x_59902, Value(((num(d_59905) * 0.3) * k_59907))), Value((num(y_59903) - (2.4 * k_59907)))}; invoke(t129094, NM(181), SITE(87924), t129095, uint32_t(2)); }); });
(void)({ const Value t129096 = c2_59901; ({ const Value t129097[] = {add(x_59902, Value(((num(d_59905) * 0.5) * k_59907))), Value((num(y_59903) - (0.3 * k_59907)))}; invoke(t129096, NM(180), SITE(87925), t129097, uint32_t(2)); }); });
(void)({ const Value t129098 = c2_59901; ({ const Value t129099[] = {Value((num(x_59902) - ((num(d_59905) * 0.1) * k_59907))), Value((num(y_59903) - (0.2 * k_59907)))}; invoke(t129098, NM(180), SITE(87926), t129099, uint32_t(2)); }); });
(void)({ const Value t129100 = c2_59901; ({ const Value t129101[] = {add(x_59902, Value(((num(d_59905) * 0.1) * k_59907))), Value((num(y_59903) - (2.4 * k_59907)))}; invoke(t129100, NM(180), SITE(87927), t129101, uint32_t(2)); }); });
(void)({ const Value t129102 = c2_59901; invoke(t129102, NM(178), SITE(87928), nullptr, uint32_t(0)); });
(void)({ const double t129103 = Jmax(1.0, (0.32 * k_59907)); set(c2_59901, NM(177), Value(t129103), SITE(87929)); t129103; });
(void)({ const Value t129104 = c2_59901; invoke(t129104, NM(174), SITE(87930), nullptr, uint32_t(0)); });
(void)({ const Value t129105 = c2_59901; ({ const Value t129106[] = {Value((num(x_59902) - ((num(d_59905) * 1.2) * k_59907))), Value((num(y_59903) - (0.55 * k_59907)))}; invoke(t129105, NM(181), SITE(87931), t129106, uint32_t(2)); }); });
(void)({ const Value t129107 = c2_59901; ({ const Value t129108[] = {add(x_59902, Value(((num(d_59905) * 0.5) * k_59907))), Value((num(y_59903) - (0.75 * k_59907)))}; invoke(t129107, NM(180), SITE(87932), t129108, uint32_t(2)); }); });
(void)({ const Value t129109 = c2_59901; invoke(t129109, NM(178), SITE(87933), nullptr, uint32_t(0)); });
return undefined;
}
// constructor 41560
Value w9357(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value w_60005 = c[0]; 
(void)({ const Value t129496 = w_60005; set(self, NM(4), t129496, SITE(88186)); t129496; });
(void)({ const Value t129497 = null; set(self, NM(147), t129497, SITE(88187)); t129497; });
(void)({ const double t129498 = 0.0; set(self, NM(77), Value(t129498), SITE(88188)); t129498; });
(void)({ const double t129499 = 0.0; set(self, NM(182), Value(t129499), SITE(88189)); t129499; });
(void)({ const Value t129500 = construct(global(NM(412), SITE(88190)), nullptr, uint32_t(0)); set(self, NM(818), t129500, SITE(88191)); t129500; });
(void)({ const Value t129501 = construct(global(NM(412), SITE(88192)), nullptr, uint32_t(0)); set(self, NM(885), t129501, SITE(88193)); t129501; });
(void)({ const Value t129502 = construct(global(NM(412), SITE(88194)), nullptr, uint32_t(0)); set(self, NM(828), t129502, SITE(88195)); t129502; });
(void)({ const double t129503 = 0.0; set(self, NM(1474), Value(t129503), SITE(88196)); t129503; });
(void)({ const double t129504 = 0.0; set(self, NM(218), Value(t129504), SITE(88197)); t129504; });
return self;
}
// idOf 43454
Value w9432(const Call& c) { (void)c;     Value name_60371 = c[0]; 
double h4_60372 = 7.0;
for (Walk t130202(Value(toStr(name_60371))); t130202.next();) { Value c2_60373 = t130202.now();
(void)(h4_60372 = Jmod(num(({ double t130205 = (h4_60372 * 31.0); add(Value(t130205), ({ const Value t130203 = c2_60373; ({ const Value t130204[] = {Value(0.0)}; invoke(t130203, NM(166), SITE(88715), t130204, uint32_t(1)); }); })); })), 9973.0));
}
return Value(h4_60372);
}
// VISOR 46552
Value w9464(const Call& c) { Globals& G = *now_; (void)c;      
return ({ Value t130474 = G.visor_1487; if (t130474.none()) { t130474 = ({ const Value t130475[] = {TX(7004)}; call(G.make3_1480, undefined, t130475, uint32_t(1)); }); G.visor_1487 = t130474; } t130474; });
}
// PEAK 46553
Value w9465(const Call& c) { Globals& G = *now_; (void)c;      
return ({ Value t130476 = G.peak2_1488; if (t130476.none()) { t130476 = ({ const Value t130477[] = {TX(7005)}; call(G.make3_1480, undefined, t130477, uint32_t(1)); }); G.peak2_1488 = t130476; } t130476; });
}
// function 46724
Value w9504(const Call& c) { (void)c;     Value q2_60586 = c[0]; 
return ({ const Value t130692[] = {q2_60586, Value(16.0)}; call(global(NM(1135), SITE(88988)), undefined, t130692, uint32_t(2)); });
}
// fires 48117
Value w9563(const Call& c) { Globals& G = *now_; (void)c;      
return G.fires_1701;
}
// stand 48141
Value w9587(const Call& c) { Globals& G = *now_; (void)c;      
return G.stand2_1695;
}
// function 48599
Value w9693(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[2];  const Value j_61094 = c.fn->held_()[0]; const Value k_61095 = c.fn->held_()[1];   
Value out10_61096 = Value(array()); double S03_61097 = (num(j_61094) * G.CELL7_1522);
Value from3_61098 = null;
{ double s2_61099 = S03_61097;
for (; ({ double t131647 = s2_61099; (t131647 <= ((S03_61097 + G.CELL7_1522) + 0.01)); }); (void)(s2_61099 = (s2_61099 + 0.5))) {
{
bool gone2_61100 = (({ double t131648 = s2_61099; (t131648 < (S03_61097 + G.CELL7_1522)); }) && ({ Value t131653 = ({ const Value t131649[] = {Value(s2_61099), k_61095}; call(G.worn2_1540, undefined, t131649, uint32_t(2)); }); less(t131653, Value((1.0 - num(({ const Value t131650[] = {get(({ const Value t131651 = self; ({ const Value t131652[] = {Value(s2_61099)}; invoke(t131651, NM(116), SITE(89388), t131652, uint32_t(1)); }); }), NM(282), SITE(89389))}; call(G.lost_1541, undefined, t131650, uint32_t(1)); })))), 1); }));
if ((gone2_61100 && equal(from3_61098, null))) {
(void)(from3_61098 = Value(s2_61099));
}
if ((!gone2_61100 && !equal(from3_61098, null))) {
{
(void)({ const Value t131654 = out10_61096; ({ const Value t131655[] = {listed({from3_61098, Value(s2_61099)})}; invoke(t131654, NM(2), SITE(89390), t131655, uint32_t(1)); }); });
(void)(from3_61098 = null);
}
}
}
} }
return out10_61096;
}
// wisp 49089
Value w9732(const Call& c) { Globals& G = *now_; (void)c;     Value W9_61410 = c[0]; Value seed2_61411 = c[1]; Value ph_61412 = c[2]; 
Value r_61413 = ({ const Value t132099[] = {seed2_61411, Value(18.0)}; call(G.dice3_1566, undefined, t132099, uint32_t(2)); }); Value l_61414 = Value(array()); double n3_61415 = (3.0 + double(i32((num(call(r_61413, undefined, nullptr, uint32_t(0))) * 3.0)) | i32(0.0))); Value ang_61416 = ({ const Value t132100[] = {Value((-0.42)), Value(0.42)}; call(r_61413, undefined, t132100, uint32_t(2)); }); Value q0_61417 = ({ const Value t132101[] = {Value(0.0), Value(9.0)}; call(r_61413, undefined, t132101, uint32_t(2)); });
{ double i_61418 = 0.0;
for (; (i_61418 < n3_61415); (i_61418 = (i_61418 + 1.0))) {
(void)({ const Value t132103 = l_61414; ({ const Value t132104[] = {listed({Value((num(W9_61410) * num(({ const Value t132105[] = {Value(0.28), Value(0.72)}; call(r_61413, undefined, t132105, uint32_t(2)); })))), ({ const Value t132106[] = {Value(0.3), Value(0.7)}; call(r_61413, undefined, t132106, uint32_t(2)); }), Value((num(W9_61410) * num(({ const Value t132107[] = {Value(0.22), Value(0.42)}; call(r_61413, undefined, t132107, uint32_t(2)); })))), ({ const Value t132108[] = {Value(0.07), Value(0.17)}; call(r_61413, undefined, t132108, uint32_t(2)); }), add(ang_61416, ({ const Value t132109[] = {Value((-0.16)), Value(0.16)}; call(r_61413, undefined, t132109, uint32_t(2)); })), ({ const Value t132110[] = {Value((-0.6)), Value(0.6)}; call(r_61413, undefined, t132110, uint32_t(2)); }), ({ const Value t132111[] = {Value(0.55), Value(1.0)}; call(r_61413, undefined, t132111, uint32_t(2)); }), ({ const Value t132112[] = {Value(0.0), Value(9.0)}; call(r_61413, undefined, t132112, uint32_t(2)); }), ({ const Value t132113[] = {Value((-0.5)), Value(0.5)}; call(r_61413, undefined, t132113, uint32_t(2)); })})}; invoke(t132103, NM(2), SITE(89429), t132104, uint32_t(1)); }); });
} }
return Value(function(w9733, "", 2, {q0_61417, ph_61412, l_61414}, 2));
}
// ac 49186
Value w9746(const Call& c) { Globals& G = *now_; (void)c;     Value s2_61562 = c[0]; Value ph_61563 = c[1]; Value r_61564 = c[2]; 
Value a2_61565 = ({ const Value t132260[] = {Value((-0.9)), Value(0.9)}; call(r_61564, undefined, t132260, uint32_t(2)); }); double ca_61566 = std::cos(num(a2_61565)); double sa_61567 = std::sin(num(a2_61565)); Value k_61568 = ({ const Value t132261[] = {Value(4.2), Value(6.0)}; call(r_61564, undefined, t132261, uint32_t(2)); }); Value s0_61569 = ({ const Value t132262[] = {s2_61562, Value(7.0)}; call(G.hash_228, undefined, t132262, uint32_t(2)); }); Value s1_61570 = ({ const Value t132263[] = {s2_61562, Value(8.0)}; call(G.hash_228, undefined, t132263, uint32_t(2)); });
return Value(function(w9747, "", 3, {s0_61569, s1_61570, ph_61563, Value(ca_61566), Value(sa_61567), k_61568}, 2));
}
// blank 50515
Value w9800(const Call& c) { Globals& G = *now_; (void)c;      
return made(SHAPE(1589), {Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(2.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(15.0), Value((250.0 * G.RAD5_1623)), Value(0.0), Value(0.0), Value(0.0), Value(1.0), Value(1.0)});
}
// function 50617
Value w9809(const Call& c) { (void)c;     Value a2_61929 = c[0]; Value e_61930 = c[1]; 
return add(a2_61929, element(e_61930, 1.0));
}
// look 52747
Value w9979(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_63093 = c[0]; 
double m3_63094 = ({ Value t136368 = get(K_63093, NM(196), SITE(92875)); (num(t136368) / num(add(Value(30.0), get(K_63093, NM(300), SITE(92876))))); }); Value X_63095 = ({ Value t136373 = get(K_63093, NM(77), SITE(92877)); add(t136373, Value((({ Value t136372 = ({ Value t136369 = get(get(K_63093, NM(107), SITE(92878)), NM(7), SITE(92879)); add(t136369, Value((num(get(get(K_63093, NM(107), SITE(92880)), NM(4), SITE(92881))) / 2.0))); }); (num(t136372) - num(({ const Value t136370 = K_63093; ({ const Value t136371[] = {get(K_63093, NM(77), SITE(92882)), Value(30.0)}; invoke(t136370, NM(311), SITE(92883), t136371, uint32_t(2)); }); }))); }) / m3_63094))); }); Value own9_63096 = ({ const Value t136374 = get(get(K_63093, NM(146), SITE(92884)), NM(182), SITE(92885)); truthy(t136374) ? t136374 : Value(0.0); }); double d_63097 = ((({ Value t136376 = get(self, NM(2989), SITE(92888)); equal(t136376, ({ 0.0; undefined; })); }) || !less(get(self, NM(2460), SITE(92889)), Value(0.002), 1)) ? 0.0 : (({ double t136375 = (num(X_63095) - num(get(self, NM(2989), SITE(92886)))); (t136375 / num(get(self, NM(2460), SITE(92887)))); }) - num(own9_63096)));
(void)({ const Value t136377 = X_63095; set(self, NM(2989), t136377, SITE(92890)); t136377; });
(void)({ const Value t136382 = ((std::fabs(d_63097) > 25.0) ? Value(0.0) : ({ Value t136381 = ({ const Value t136378 = get(self, NM(953), SITE(92891)); truthy(t136378) ? t136378 : Value(0.0); }); add(t136381, Value(({ double t136380 = (d_63097 - num(({ const Value t136379 = get(self, NM(953), SITE(92892)); truthy(t136379) ? t136379 : Value(0.0); }))); (t136380 * Jmin(1.0, (num(get(self, NM(2460), SITE(92893))) * 10.0))); }))); })); set(self, NM(953), t136382, SITE(92894)); t136382; });
return undefined;
}
// function 53539
Value w10048(const Call& c) { Globals& G = *now_; (void)c;     Value p3_63678 = c[0]; 
{ double n3_63679 = 0.0;
for (; (n3_63679 < 4.0); (n3_63679 = (n3_63679 + 1.0))) {
(void)({ const Value t137400 = p3_63678; ({ const Value t137401[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value((std::cos((({ double t137402 = n3_63679; (t137402 * G.TAU29_1674); }) / 4.0)) * 0.11)), Value((std::sin((({ double t137403 = n3_63679; (t137403 * G.TAU29_1674); }) / 4.0)) * 0.11))})}), TX(1679), Value(0.02)}; invoke(t137400, NM(198), SITE(93625), t137401, uint32_t(3)); }); });
} }
return undefined;
}
// gears 53874
Value w10096(const Call& c) { Globals& G = *now_; (void)c;     Value p_63836 = c[0]; 
(void)({ const Value t137952 = p_63836; ({ const Value t137953[] = {listed({listed({Value((-0.13)), Value(0.0)}), listed({Value(0.13), Value(0.0)})}), G.STEEL3_1683, Value(0.02)}; invoke(t137952, NM(270), SITE(93929), t137953, uint32_t(3)); }); });
(void)({ const Value t137954 = listed({listed({Value((-0.09)), Value(0.035)}), listed({Value((-0.05)), Value(0.05)}), listed({Value((-0.01)), Value(0.06)}), listed({Value(0.03), Value(0.045)}), listed({Value(0.07), Value(0.055)})}); ({ const Value t137955[] = {Value(function(w10097, "", 1, {p_63836}, 2))}; invoke(t137954, NM(21), SITE(93930), t137955, uint32_t(1)); }); });
return undefined;
}
// function 55651
Value w10215(const Call& c) { (void)c;     Value v_64332 = c[0]; 
return Value(std::exp((-Jpow((num(v_64332) / 62.0), 1.9))));
}
// real 56136
Value w10235(const Call& c) { (void)c;     Value sky2_64390 = c[0]; 
return ({ Obj* t139009 = object(2); copyInto(t139009, sky2_64390); t139009->put(NM(277), ({ Obj* t139010 = object(2); copyInto(t139010, get(sky2_64390, NM(277), SITE(94551))); t139010->put(NM(1647), ({ const Value t139011 = get(get(sky2_64390, NM(277), SITE(94552)), NM(1647), SITE(94553)); !t139011.none() ? t139011 : get(get(sky2_64390, NM(277), SITE(94554)), NM(342), SITE(94555)); })); Value{t139010}; })); Value{t139009}; });
}
// kept4 56148
Value w10239(const Call& c) { (void)c;     Value K_64398 = c[0]; Value key7_64399 = c[1]; Value x_64400 = c[2]; Value y_64401 = c[3]; Value m3_64402 = c[4]; Value box10_64403 = c[5]; Value paint4_64404 = c[6]; Value mk_64405 = c[7]; 
return (truthy(get(K_64398, NM(668), SITE(94566))) ? ({ const Value t139018 = K_64398; ({ const Value t139019[] = {key7_64399, x_64400, y_64401, m3_64402, box10_64403, paint4_64404, mk_64405}; invoke(t139018, NM(668), SITE(94565), t139019, uint32_t(7)); }); }) : ({ const Value t139020[] = {K_64398, ({ const Value t139021[] = {K_64398}; call(mk_64405, undefined, t139021, uint32_t(1)); })}; call(paint4_64404, undefined, t139020, uint32_t(2)); }));
}
// function 62129
Value w10357(const Call& c) { (void)c;     Value v2_65219 = c[0]; 
return Value((num(v2_65219) * 0.93));
}
// heap2 63623
Value w10529(const Call& c) { (void)c;     Value P15_66038 = c[0]; Value a2_66039 = c[1]; Value b_66040 = c[2]; Value n3_66041 = c[3]; Value r_66042 = c[4]; Value cols2_66043 = c[5]; 
{ double e_66044 = 0.0;
for (; less(Value(e_66044), n3_66041, 0); (e_66044 = (e_66044 + 1.0))) {
(void)({ const Value t142818 = P15_66038; ({ const Value t142819[] = {({ Value t142820 = add(a2_66039, Value(((Jmod(e_66044, 5.0) * num(r_66042)) * 1.9))); add(t142820, Value(((double(i32((e_66044 / 5.0)) | i32(0.0)) * num(r_66042)) * 0.9))); }), add(b_66040, Value(((double(i32((e_66044 / 5.0)) | i32(0.0)) * num(r_66042)) * 1.6))), r_66042, element(cols2_66043, ({ double t142821 = e_66044; Jmod(t142821, num(lengthOf(cols2_66043, SITE(96953)))); })), Value(false)}; invoke(t142818, NM(246), SITE(96954), t142819, uint32_t(5)); }); });
} }
return undefined;
}
// function 65821
Value w10727(const Call& c) { (void)c;     Value a2_67075 = c[0]; 
return listed({listed({a2_67075, Value(0.0)}), listed({add(a2_67075, Value(0.1)), Value(0.34)}), listed({add(a2_67075, Value(0.3)), Value(0.4)})});
}
// only2 67222
Value w10853(const Call& c) { (void)c;     Value l_67640 = c[0]; Value k_67641 = restArgs(c, 1); 
return ({ const Value t146796 = l_67640; ({ const Value t146797[] = {Value(function(w10854, "", 1, {k_67641}, 2))}; invoke(t146796, NM(52), SITE(99395), t146797, uint32_t(1)); }); });
}
// regions6 67973
Value w10886(const Call& c) { Globals& G = *now_; (void)c;     Value R4_67712 = c[0]; Value plain11_67713 = c[1]; 
const Value t146883 = R4_67712; needObject(t146883); Value basin2_67714 = get(t146883, NM(3048), SITE(99415)); Value mojave_67715 = get(t146883, NM(1698), SITE(99416)); Value town2_67716 = get(t146883, NM(124), SITE(99417)); Value interstate_67717 = get(t146883, NM(3043), SITE(99418)); Value strip5_67718 = get(t146883, NM(1196), SITE(99419)); Value suburb_67719 = get(t146883, NM(1672), SITE(99420));
return made(SHAPE(1684), {({ Obj* t146884 = object(27); copyInto(t146884, interstate_67717); t146884->put(NM(64), TX(7804)); t146884->put(NM(438), Value(640.0)); t146884->put(NM(70), Value(9000.0)); t146884->put(NM(492), Value(30.0)); t146884->put(NM(413), listed({Value(700.0), Value(1100.0)})); t146884->put(NM(493), Value(3.0)); t146884->put(NM(303), Value(4.0)); t146884->put(NM(1096), Value(false)); t146884->put(NM(457), Value(12.0)); t146884->put(NM(1564), Value(3600.0)); t146884->put(NM(566), get(G.SHAPE3_2143, NM(405), SITE(99421))); t146884->put(NM(381), listed({Value(170.0), Value(142.0), Value(106.0)})); t146884->put(NM(876), listed({listed({Value(182.0), Value(154.0), Value(118.0)}), listed({Value(156.0), Value(130.0), Value(98.0)})})); t146884->put(NM(111), Value(0.16)); t146884->put(NM(234), Value(0.3)); t146884->put(NM(1380), Value(0.0)); t146884->put(NM(212), listed({listed({TX(7619), Value(0.5), Value(1.0), Value(0.12)})})); t146884->put(NM(318), Value(900.0)); t146884->put(NM(474), Value(1500.0)); t146884->put(NM(615), TX(196)); t146884->put(NM(467), listed({listed({TX(60), Value(0.5), Value(60.0), Value(140.0), Value(8.0), Value(18.0)})})); t146884->put(NM(921), Value(function(w10887, "species", 1, {}, 2))); t146884->put(NM(473), listed({listed({TX(7805), Value(62.0), Value(66.0), Value(1.0)}), listed({TX(7673), Value(180.0), Value(320.0), Value(1.0)}), listed({TX(7806), Value(110.0), Value(170.0), Value(1.0)}), listed({TX(7604), Value(1700.0), Value(2700.0)}), listed({TX(7807), Value(100.0), Value(150.0), Value(1.0)}), listed({TX(7805), Value(62.0), Value(66.0), Value(1.0)}), listed({TX(7672), Value(80.0), Value(110.0), Value(1.0)})})); t146884->put(NM(510), listed({listed({TX(6907), Value(3.0)}), listed({TX(6908), Value(1.6)}), listed({TX(7354), Value(1.0)}), listed({TX(6551), Value(1.0)})})); t146884->put(NM(87), listed({listed({TX(1857), Value(5.0), Value(58.0), Value(64.0)}), listed({TX(1844), Value(0.6), Value(200.0), Value(360.0), Value(0.0), G.dry2_2216}), listed({TX(7580), Value(1.0), Value(0.0), Value(0.0)}), listed({TX(1859), Value(1.0), Value(0.0), Value(0.0)}), listed({TX(1023), Value(1.4), Value(0.0), Value(0.0)}), listed({TX(7808), Value(1.0), Value(0.0), Value(0.0)}), listed({TX(7809), Value(0.8), Value(0.0), Value(0.0)}), listed({TX(7810), Value(1.0), Value(0.0), Value(0.0)})})); t146884->put(NM(1457), listed({listed({TX(7742), Value(1.0), Value(60.0), Value(70.0), Value(0.0), G.day5_2213})})); Value{t146884}; }), ({ Obj* t146885 = object(14); copyInto(t146885, strip5_67718); t146885->put(NM(64), TX(7811)); t146885->put(NM(464), TX(38)); t146885->put(NM(3066), Value(true)); t146885->put(NM(604), Value(false)); t146885->put(NM(2217), Value(false)); t146885->put(NM(438), Value(610.0)); t146885->put(NM(453), Value(0.9)); t146885->put(NM(475), listed({Value(350.0), Value(600.0)})); t146885->put(NM(60), Value(1.7)); t146885->put(NM(1564), Value(480.0)); t146885->put(NM(473), listed({listed({TX(7812), Value(63.0), Value(68.0), Value(1.0)}), listed({TX(6649), Value(420.0), Value(470.0), Value(1.0)}), listed({TX(7813), Value(74.0), Value(90.0), Value(1.0)}), listed({TX(7814), Value(180.0), Value(240.0), Value(1.0)}), listed({TX(7812), Value(63.0), Value(68.0), Value(1.0)})})); t146885->put(NM(87), listed({listed({TX(4634), Value(7.0), Value(0.0), Value(0.0)}), listed({TX(7661), Value(2.0), Value(0.0), Value(0.0)}), listed({TX(6559), Value(2.4), Value(0.0), Value(0.0)}), listed({TX(7663), Value(1.6), Value(0.0), Value(0.0)}), listed({TX(7664), Value(1.6), Value(0.0), Value(0.0)}), listed({TX(7665), Value(1.2), Value(0.0), Value(0.0)}), listed({TX(7666), Value(1.0), Value(0.0), Value(0.0)}), listed({TX(1859), Value(3.0), Value(0.0), Value(0.0)}), listed({TX(7580), Value(0.6), Value(0.0), Value(0.0)}), listed({TX(661), Value(1.0), Value(0.0), Value(0.0)}), listed({TX(7339), Value(1.4), Value(0.0), Value(0.0)})})); t146885->put(NM(1457), listed({listed({TX(7668), Value(1.6), Value(0.0), Value(0.0)}), listed({TX(7667), Value(1.0), Value(0.0), Value(0.0)})})); Value{t146885}; }), ({ Obj* t146886 = object(53); t146886->put(NM(3019), Value(true)); copyInto(t146886, basin2_67714); t146886->put(NM(64), TX(7815)); t146886->put(NM(518), Value(0.2)); t146886->put(NM(497), Value(false)); t146886->put(NM(438), Value(G.RIM2_2202)); t146886->put(NM(70), Value(5200.0)); t146886->put(NM(492), Value(9.0)); t146886->put(NM(413), listed({Value(420.0), Value(640.0)})); t146886->put(NM(493), Value(2.0)); t146886->put(NM(303), Value(4.4)); t146886->put(NM(431), Value(60.0)); t146886->put(NM(432), Value(30.0)); t146886->put(NM(152), listed({Value(320.0), Value(1900.0)})); t146886->put(NM(453), Value(0.34)); t146886->put(NM(457), Value(16.0)); t146886->put(NM(288), Value(4.4)); t146886->put(NM(365), Value((-0.1))); t146886->put(NM(1493), Value(0.0)); t146886->put(NM(1560), TX(1988)); t146886->put(NM(566), get(G.SHAPE4_2210, NM(221), SITE(99422))); t146886->put(NM(486), Value(72.0)); t146886->put(NM(903), TX(350)); t146886->put(NM(479), Value(false)); t146886->put(NM(1434), Value(false)); t146886->put(NM(1449), Value(true)); t146886->put(NM(1096), Value(false)); t146886->put(NM(353), Value(false)); t146886->put(NM(439), Value(1500.0)); t146886->put(NM(437), made(SHAPE(1105), {Value(600.0)})); t146886->put(NM(1448), Value(3600.0)); t146886->put(NM(480), Value(true)); t146886->put(NM(685), Value(0.0)); t146886->put(NM(1371), listed({Value(128.0), Value(118.0), Value(92.0)})); t146886->put(NM(381), listed({Value(156.0), Value(142.0), Value(108.0)})); t146886->put(NM(876), listed({listed({Value(146.0), Value(134.0), Value(100.0)}), listed({Value(166.0), Value(148.0), Value(112.0)})})); t146886->put(NM(1436), Value(0.0)); t146886->put(NM(354), listed({Value(206.0), Value(190.0), Value(160.0)})); t146886->put(NM(78), listed({Value(0.004), Value(60.0)})); t146886->put(NM(212), listed({listed({TX(1879), Value(0.3), Value(0.7), Value(0.12)}), listed({TX(7620), Value(0.3), Value(0.6), Value(0.05)})})); t146886->put(NM(234), Value(1.15)); t146886->put(NM(111), Value(0.0)); t146886->put(NM(1380), Value(0.0)); t146886->put(NM(1433), listed({Value(170.0), Value(160.0), Value(108.0)})); t146886->put(NM(467), Value(array())); t146886->put(NM(921), Value(function(w10888, "species", 3, {}, 2))); t146886->put(NM(510), ({ const Value t146887 = listed({listed({TX(7652), Value(0.0)}), listed({TX(7354), Value(2.0)}), listed({TX(7634), Value(1.6)}), listed({TX(6551), Value(2.0)}), listed({TX(6908), Value(0.6)}), listed({TX(6550), Value(1.4)})}); ({ const Value t146888[] = {Value(1.0)}; invoke(t146887, NM(226), SITE(99423), t146888, uint32_t(1)); }); })); t146886->put(NM(473), listed({listed({TX(7816), Value(41.0), Value(43.0), Value(1.0)}), listed({TX(7817), Value(42.0), Value(43.0), Value(1.0)}), listed({TX(7816), Value(41.0), Value(43.0), Value(1.0)}), listed({TX(7818), Value(42.0), Value(43.0), Value(1.0)}), listed({TX(7816), Value(41.0), Value(43.0), Value(1.0)}), listed({TX(7819), Value(42.0), Value(43.0), Value(1.0)})})); t146886->put(NM(475), listed({Value(900.0), Value(1500.0)})); t146886->put(NM(318), Value(1100.0)); t146886->put(NM(474), Value(1300.0)); t146886->put(NM(87), listed({listed({TX(7706), Value(2.4), Value(42.0), Value(43.0), Value(0.0), G.day5_2213}), listed({TX(7707), Value(1.4), Value(42.0), Value(43.0)}), listed({TX(7652), Value(2.0), Value(54.0), Value(64.0), Value(0.0), G.dry2_2216}), listed({TX(661), Value(3.0), Value(0.0), Value(0.0), Value(1.0), G.dry2_2216}), listed({TX(7770), Value(1.4), Value(0.0), Value(0.0), Value(1.0), G.dry2_2216}), listed({TX(7339), Value(1.4), Value(0.0), Value(0.0), Value(1.0), G.day5_2213}), listed({TX(1859), Value(2.0), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(7613), Value(1.4), Value(0.0), Value(0.0), Value(1.0), G.night2_2214}), listed({TX(7810), Value(1.0), Value(0.0), Value(0.0), Value(1.0), G.dry2_2216}), listed({TX(7635), Value(0.5), Value(0.0), Value(0.0), Value(1.0), G.dry2_2216})})); t146886->put(NM(1457), listed({listed({TX(7663), Value(1.0), Value(0.0), Value(0.0), Value(1.0), G.dry2_2216})})); Value{t146886}; }), ({ Obj* t146889 = object(49); copyInto(t146889, mojave_67715); t146889->put(NM(64), TX(7820)); t146889->put(NM(518), Value(1.5)); t146889->put(NM(438), Value((G.RIVER_2203 + 5.4))); t146889->put(NM(70), Value(2400.0)); t146889->put(NM(492), Value(0.8)); t146889->put(NM(413), listed({Value(320.0), Value(460.0)})); t146889->put(NM(493), Value(1.6)); t146889->put(NM(303), Value(6.0)); t146889->put(NM(431), Value(50.0)); t146889->put(NM(432), Value(26.0)); t146889->put(NM(152), listed({Value(240.0), Value(1500.0)})); t146889->put(NM(453), Value(0.22)); t146889->put(NM(457), Value(20.0)); t146889->put(NM(288), Value(3.0)); t146889->put(NM(439), Value((G.RIVER_2203 + 4.5))); t146889->put(NM(365), Value((-0.5))); t146889->put(NM(437), made(SHAPE(1105), {Value(G.RIVER_2203)})); t146889->put(NM(355), G.BANK4_2211); t146889->put(NM(1560), TX(1950)); t146889->put(NM(566), get(G.SHAPE4_2210, NM(437), SITE(99424))); t146889->put(NM(486), Value(72.0)); t146889->put(NM(903), TX(350)); t146889->put(NM(479), Value(false)); t146889->put(NM(1096), Value(false)); t146889->put(NM(353), Value(false)); t146889->put(NM(480), Value(true)); t146889->put(NM(467), Value(array())); t146889->put(NM(193), listed({Value(50.0), Value(220.0)})); t146889->put(NM(1493), Value(0.0)); t146889->put(NM(1371), listed({Value(160.0), Value(100.0), Value(78.0)})); t146889->put(NM(1449), Value(true)); t146889->put(NM(318), Value(1000.0)); t146889->put(NM(474), Value(1500.0)); t146889->put(NM(381), listed({Value(178.0), Value(128.0), Value(98.0)})); t146889->put(NM(876), listed({listed({Value(190.0), Value(142.0), Value(110.0)}), listed({Value(164.0), Value(112.0), Value(86.0)})})); t146889->put(NM(1436), Value(0.0)); t146889->put(NM(354), listed({Value(164.0), Value(96.0), Value(74.0)})); t146889->put(NM(78), listed({Value(0.01), Value(60.0)})); t146889->put(NM(212), listed({listed({TX(7619), Value(0.5), Value(1.1), Value(0.1)}), listed({TX(7621), Value(0.3), Value(0.7), Value(0.08)})})); t146889->put(NM(234), Value(0.5)); t146889->put(NM(111), Value(0.0)); t146889->put(NM(1380), Value(0.1)); t146889->put(NM(1433), listed({Value(170.0), Value(150.0), Value(96.0)})); t146889->put(NM(921), Value(function(w10889, "species", 1, {}, 2))); t146889->put(NM(510), listed({listed({TX(7354), Value(2.0)}), listed({TX(7634), Value(1.4)}), listed({TX(6550), Value(2.0)}), listed({TX(6551), Value(1.0)})})); t146889->put(NM(473), listed({listed({TX(7821), Value(110.0), Value(130.0)}), listed({TX(7822), Value(43.0), Value(44.0)}), listed({TX(7821), Value(110.0), Value(130.0)}), listed({TX(7822), Value(43.0), Value(44.0)})})); t146889->put(NM(87), listed({listed({TX(7823), Value(4.0), Value(84.0), Value(120.0), Value(0.0), G.day5_2213}), listed({TX(7632), Value(1.8), Value(0.0), Value(0.0), Value(0.0), G.day5_2213}), listed({TX(7651), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.dry2_2216}), listed({TX(7693), Value(1.0), Value(0.0), Value(0.0), Value(0.0), G.day5_2213}), listed({TX(7646), Value(0.8), Value(0.0), Value(0.0)}), listed({TX(661), Value(1.6), Value(0.0), Value(0.0), Value(1.0), G.dry2_2216}), listed({TX(7631), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.dusk3_2215}), listed({TX(7613), Value(1.0), Value(0.0), Value(0.0), Value(1.0), G.night2_2214}), listed({TX(1859), Value(1.0), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(822), Value(1.0), Value(0.0), Value(0.0), Value(1.0), G.warm9_2217})})); t146889->put(NM(1457), listed({listed({TX(7652), Value(1.0), Value(60.0), Value(70.0), Value(0.0), G.dry2_2216})})); Value{t146889}; })});
}
// balanced 68570
Value w10944(const Call& c) { Globals& G = *now_; (void)c;     Value K_68059 = c[0]; Value i_68060 = c[1]; Value T5_68061 = c[2]; 
Value P15_68062 = ({ const Value t147640[] = {K_68059, T5_68061, made(SHAPE(209), {Value((less(({ const Value t147641 = T5_68061; ({ const Value t147642[] = {Value(1.0)}; invoke(t147641, NM(152), SITE(99829), t147642, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_2231, undefined, t147640, uint32_t(3)); }); Value R_2_68063 = ({ const Value t147649 = ({ Value t147644; t147644 = ({ const Value t147648 = ({ Value t147647 = get(K_68059, NM(389), SITE(99830)); element(t147647, get(({ const Value t147645 = get(K_68059, NM(144), SITE(99831)); ({ const Value t147646[] = {get(i_68060, NM(77), SITE(99832)), Value(12.0)}; invoke(t147645, NM(53), SITE(99833), t147646, uint32_t(2)); }); }), NM(393), SITE(99834))); }); if (t147648.none()) goto L147643; get(t147648, NM(354), SITE(99835)); }); L147643: t147644; }); truthy(t147649) ? t147649 : G.RED10_2233; }); Value q0_68064 = ({ const Value t147650 = K_68059; ({ const Value t147651[] = {R_2_68063, listed({Value(190.0), Value(110.0), Value(80.0)}), Value(0.3)}; invoke(t147650, NM(249), SITE(99836), t147651, uint32_t(3)); }); }); Value q1_68065 = ({ const Value t147652 = q0_68064; ({ const Value t147653[] = {Value(function(w10945, "", 1, {}, 2))}; invoke(t147652, NM(16), SITE(99837), t147653, uint32_t(1)); }); });
(void)({ const Value t147654[] = {K_68059, P15_68062, listed({listed({Value((-22.0)), Value((-3.0))}), listed({Value((-13.0)), Value(4.0)}), listed({Value((-6.0)), Value(7.0)}), listed({Value((-3.0)), Value(13.0)}), listed({Value((-2.2)), Value(18.0)}), listed({Value(2.4), Value(18.0)}), listed({Value(3.4), Value(12.0)}), listed({Value(7.0), Value(7.0)}), listed({Value(14.0), Value(3.4)}), listed({Value(24.0), Value((-3.0))})}), q0_68064, Value(6.0), Value(0.3)}; call(G.beds_2243, undefined, t147654, uint32_t(6)); });
(void)({ const Value t147655 = P15_68062; ({ const Value t147656[] = {listed({listed({Value(0.6), Value(18.0)}), listed({Value(2.4), Value(18.0)}), listed({Value(3.4), Value(12.0)}), listed({Value(7.0), Value(7.0)}), listed({Value(14.0), Value(3.4)}), listed({Value(24.0), Value((-3.0))}), listed({Value(6.0), Value((-3.0))}), listed({Value(3.0), Value(7.0)})}), Value(0.16)}; invoke(t147655, NM(265), SITE(99838), t147656, uint32_t(2)); }); });
(void)({ const Value t147657[] = {K_68059, P15_68062, Value(0.5), Value(17.4), Value(12.0), Value(13.0), get(i_68060, NM(131), SITE(99839)), q1_68065}; call(G.block3_2242, undefined, t147657, uint32_t(8)); });
{ double e_68067 = 0.0;
for (; (e_68067 < 3.0); (e_68067 = (e_68067 + 1.0))) {
(void)({ const Value t147659[] = {K_68059, P15_68062, ({ Value t147660 = listed({Value((-17.0)), Value(12.0), Value(19.0)}); element(t147660, e_68067); }), Value((-1.0)), Value(5.0), Value(3.4), ({ Value t147661 = get(i_68060, NM(131), SITE(99840)); add(t147661, Value(e_68067)); }), q1_68065}; call(G.block3_2242, undefined, t147659, uint32_t(8)); });
} }
(void)({ const Value t147662[] = {K_68059, i_68060, Value((num(get(i_68060, NM(133), SITE(99841))) - 1.0)), listed({listed({Value((-8.0)), made(SHAPE(235), {TX(665), Value(1.0)})}), listed({Value(9.0), made(SHAPE(4), {TX(1015), Value((-1.0))})})})}; call(G.people3_2237, undefined, t147662, uint32_t(4)); });
return undefined;
}
// function 69059
Value w10985(const Call& c) { (void)c;   const Value a2_68326 = c.fn->held_()[0];  Value e_68327 = c[0]; 
return listed({listed({Value((num(a2_68326) - (0.6 * std::cos((num(e_68327) * 1.047))))), Value((0.6 - (0.6 * std::sin((num(e_68327) * 1.047)))))}), listed({add(a2_68326, Value((0.6 * std::cos((num(e_68327) * 1.047))))), Value((0.6 + (0.6 * std::sin((num(e_68327) * 1.047)))))})});
}
// blimphall 69301
Value w11005(const Call& c) { Globals& G = *now_; (void)c;     Value K_68466 = c[0]; Value i_68467 = c[1]; Value T5_68468 = c[2]; 
Value P15_68469 = ({ const Value t148901[] = {K_68466, T5_68468, made(SHAPE(1317), {({ const Value t148902 = K_68466; ({ const Value t148903[] = {Value(0.5), get(T5_68468, NM(250), SITE(100632))}; invoke(t148902, NM(30), SITE(100633), t148903, uint32_t(2)); }); }), Value((less(({ const Value t148904 = T5_68468; ({ const Value t148905[] = {Value(1.0)}; invoke(t148904, NM(152), SITE(100634), t148905, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_2231, undefined, t148901, uint32_t(3)); }); Value l_68470 = listed({listed({Value((-96.0)), Value((-8.0))})});
{ double e_68473 = 0.0;
for (; (e_68473 <= 16.0); (e_68473 = (e_68473 + 1.0))) {
{
double a2_68474 = (M_PI * (1.0 - (e_68473 / 16.0)));
(void)({ const Value t148907 = l_68470; ({ const Value t148908[] = {listed({Value(((-52.0) + (44.0 * std::cos(a2_68474)))), Value((56.0 * Jpow(std::sin(a2_68474), 0.8)))})}; invoke(t148907, NM(2), SITE(100635), t148908, uint32_t(1)); }); });
}
} }
(void)({ const Value t148909 = l_68470; ({ const Value t148910[] = {listed({Value((-8.0)), Value((-8.0))})}; invoke(t148909, NM(2), SITE(100636), t148910, uint32_t(1)); }); });
(void)({ const Value t148911 = P15_68469; ({ const Value t148912[] = {l_68470, listed({Value(176.0), Value(168.0), Value(154.0)})}; invoke(t148911, NM(260), SITE(100637), t148912, uint32_t(2)); }); });
(void)({ const Value t148913 = P15_68469; ({ const Value t148914[] = {listed({listed({listed({Value((-52.0)), Value(0.0)}), listed({Value((-52.0)), Value(56.0)})}), listed({listed({Value((-72.0)), Value(0.0)}), listed({Value((-60.0)), Value(54.0)})}), listed({listed({Value((-32.0)), Value(0.0)}), listed({Value((-44.0)), Value(54.0)})}), listed({listed({Value((-88.0)), Value(0.0)}), listed({Value((-72.0)), Value(46.0)})}), listed({listed({Value((-16.0)), Value(0.0)}), listed({Value((-32.0)), Value(46.0)})})}), listed({Value(138.0), Value(130.0), Value(118.0)}), Value(0.9)}; invoke(t148913, NM(261), SITE(100638), t148914, uint32_t(3)); }); });
(void)({ const Value t148915 = P15_68469; ({ const Value t148916[] = {listed({listed({Value((-8.0)), Value((-8.0))}), listed({Value((-8.0)), Value(0.0)}), listed({Value((-14.0)), Value(30.0)}), listed({Value((-24.0)), Value(46.0)}), listed({Value((-38.0)), Value(54.0)}), listed({Value(0.0), Value(54.0)}), listed({Value(40.0), Value(44.0)}), listed({Value(60.0), Value(24.0)}), listed({Value(62.0), Value((-8.0))})}), listed({Value(158.0), Value(150.0), Value(138.0)})}; invoke(t148915, NM(260), SITE(100639), t148916, uint32_t(2)); }); });
(void)({ const Value t148917 = P15_68469; ({ const Value t148918[] = {({ const Value t148919 = listed({Value(10.0), Value(26.0), Value(42.0)}); ({ const Value t148920[] = {Value(function(w11006, "", 1, {}, 2))}; invoke(t148919, NM(16), SITE(100640), t148920, uint32_t(1)); }); }), listed({Value(130.0), Value(122.0), Value(112.0)}), Value(0.8)}; invoke(t148917, NM(261), SITE(100641), t148918, uint32_t(3)); }); });
double b_68471 = (20.0 + (1.2 * std::sin((num(get(K_68466, NM(148), SITE(100642))) * 0.3)))); double a0_68472 = 112.0;
(void)({ const Value t148921 = P15_68469; ({ const Value t148922[] = {Value(a0_68472), Value(b_68471), Value(30.0), Value(8.4), listed({Value(222.0), Value(222.0), Value(216.0)})}; invoke(t148921, NM(263), SITE(100643), t148922, uint32_t(5)); }); });
(void)({ const Value t148923 = P15_68469; ({ const Value t148924[] = {listed({listed({Value((a0_68472 - 28.0)), Value((b_68471 - 2.0))}), listed({Value(a0_68472), Value((b_68471 - 8.2))}), listed({Value((a0_68472 + 28.0)), Value((b_68471 - 2.0))}), listed({Value((a0_68472 + 20.0)), Value((b_68471 - 5.6))}), listed({Value(a0_68472), Value((b_68471 - 8.4))}), listed({Value((a0_68472 - 20.0)), Value((b_68471 - 5.6))})}), Value(0.2)}; invoke(t148923, NM(265), SITE(100644), t148924, uint32_t(2)); }); });
(void)({ const Value t148925 = P15_68469; ({ const Value t148926[] = {Value((a0_68472 - 5.0)), Value((b_68471 - 11.0)), Value(10.0), Value(2.8), listed({Value(90.0), Value(100.0), Value(112.0)})}; invoke(t148925, NM(107), SITE(100645), t148926, uint32_t(5)); }); });
(void)({ const Value t148927 = P15_68469; ({ const Value t148928[] = {listed({listed({Value((a0_68472 + 22.0)), Value((b_68471 + 4.0))}), listed({Value((a0_68472 + 29.0)), Value((b_68471 + 10.0))}), listed({Value((a0_68472 + 34.0)), Value((b_68471 + 10.0))}), listed({Value((a0_68472 + 30.0)), Value((b_68471 + 1.0))})}), listed({Value(196.0), Value(76.0), Value(56.0)})}; invoke(t148927, NM(260), SITE(100646), t148928, uint32_t(2)); }); });
(void)({ const Value t148929 = P15_68469; ({ const Value t148930[] = {listed({listed({listed({Value((a0_68472 - 34.0)), Value((-6.0))}), listed({Value((a0_68472 - 34.0)), Value((b_68471 + 1.0))}), listed({Value((a0_68472 - 29.0)), Value(b_68471)})})}), get(P15_68469, NM(254), SITE(100647)), Value(1.2)}; invoke(t148929, NM(261), SITE(100648), t148930, uint32_t(3)); }); });
(void)({ const Value t148931 = P15_68469; ({ const Value t148932[] = {Value((a0_68472 - 34.0)), Value((b_68471 + 1.6)), Value(2.0), listed({Value(255.0), Value(60.0), Value(50.0)})}; invoke(t148931, NM(272), SITE(100649), t148932, uint32_t(4)); }); });
return undefined;
}
// bison 70698
Value w11169(const Call& c) { Globals& G = *now_; (void)c;     Value K_69375 = c[0]; Value q2_69376 = c[1]; Value T5_69377 = c[2]; 
(void)({ const Value t151150[] = {K_69375, q2_69376, TX(517), Value((5.0 + double(i32((num(({ const Value t151151 = T5_69377; ({ const Value t151152[] = {Value(1.0)}; invoke(t151151, NM(152), SITE(102030), t151152, uint32_t(1)); }); })) * 5.0)) | i32(0.0)))), Value(24.0), made(SHAPE(1746), {listed({TX(7950), TX(7951)}), TX(7952)})}; call(G.flock_2267, undefined, t151150, uint32_t(6)); });
return undefined;
}
// h4 72405
Value f11308(double n4_70210, Value s2_70204) { Globals& G = *now_; 
return ({ const Value t153046[] = {s2_70204, Value(n4_70210)}; call(G.hash_228, undefined, t153046, uint32_t(2)); });
}
// day10 72463
Value w11339(const Call& c) { Globals& G = *now_; (void)c;     Value K_70248 = c[0]; Value s2_70249 = c[1]; Value t153095 = c[2]; if (t153095.undef()) t153095 = Value((-0.6)); Value c2_70250 = t153095; 
return Value((1.0 - num(({ const Value t153096 = get(K_70248, NM(186), SITE(103107)); ({ const Value t153097[] = {({ const Value t153098[] = {s2_70249, Value(771.0)}; call(G.hash_228, undefined, t153098, uint32_t(2)); }), add(c2_70250, Value(1.3)), Value((num(c2_70250) - 1.7)), Value(1.0)}; invoke(t153096, NM(126), SITE(103108), t153097, uint32_t(4)); }); }))));
}
// walkOf 72752
Value w11361(const Call& c) { (void)c;     Value K_70357 = c[0]; Value q2_70358 = c[1]; Value T5_70359 = c[2]; Value reach7_70360 = c[3]; Value v_70361 = c[4]; 
double F6_70362 = ((num(reach7_70360) * 2.0) / num(v_70361)); double u_70363 = Jmod(num(({ double t153256 = (num(get(K_70357, NM(148), SITE(103185))) / F6_70362); add(Value(t153256), ({ const Value t153254 = T5_70359; ({ const Value t153255[] = {Value(1.0)}; invoke(t153254, NM(152), SITE(103186), t153255, uint32_t(1)); }); })); })), 2.0); double go4_70364 = ((u_70363 < 1.0) ? u_70363 : (2.0 - u_70363));
return listed({({ Value t153257 = get(q2_70358, NM(77), SITE(103187)); add(t153257, Value((((go4_70364 - 0.5) * 2.0) * num(reach7_70360)))); }), Value(((u_70363 < 1.0) ? 1.0 : (-1.0))), Value(((((go4_70364 * num(reach7_70360)) * 2.0) / 0.72) * M_PI))});
}
// warthogs 72807
Value w11375(const Call& c) { (void)c;     Value K_70418 = c[0]; Value q2_70419 = c[1]; Value T5_70420 = c[2]; 
double t_70421 = Jmod(num(({ double t153322 = (num(get(K_70418, NM(148), SITE(103226))) * 0.06); add(Value(t153322), ({ const Value t153320 = T5_70420; ({ const Value t153321[] = {Value(1.0)}; invoke(t153320, NM(152), SITE(103227), t153321, uint32_t(1)); }); })); })), 1.0);
if ((t_70421 < 0.42)) {
(void)({ Value t153324 = ({ Obj* t153323 = object(2); copyInto(t153323, q2_70419); t153323->put(NM(77), get(q2_70419, NM(77), SITE(103228))); Value{t153323}; }); Value t153325 = made(SHAPE(1764), {Value(function(w11376, "r", 1, {T5_70420}, 2))}); f2714(K_70418, t153324, t153325, TX(930), Value(4.0), 1.3, 2.6, 60.0, made(SHAPE(1765), {Value(1.0), Value(function(w11377, "each", 1, {}, 2))})); });
} else {
(void)f2712(K_70418, q2_70419, T5_70420, TX(930), Value(3.0), 5.0, made(SHAPE(1766), {Value(0.8), Value(0.4)}));
}
return undefined;
}
// meerkats 72916
Value w11404(const Call& c) { Globals& G = *now_; (void)c;     Value K_70526 = c[0]; Value q2_70527 = c[1]; Value T5_70528 = c[2]; 
Value P15_70529 = ({ const Value t153504[] = {K_70526, q2_70527, T5_70528}; call(G.straight2_2350, undefined, t153504, uint32_t(3)); }); Value n3_70530 = ({ const Value t153505[] = {T5_70528, Value(1.0), Value(3.0), Value(6.0)}; call(G.some_2351, undefined, t153505, uint32_t(4)); });
(void)({ const Value t153506 = P15_70529; ({ const Value t153507[] = {listed({listed({Value((-1.8)), Value(0.0)}), listed({Value((-1.0)), Value(0.2)}), listed({Value(0.0), Value(0.27)}), listed({Value(1.1), Value(0.18)}), listed({Value(1.9), Value(0.0)})}), ({ const Value t153508 = T5_70528; ({ const Value t153509[] = {listed({Value(196.0), Value(128.0), Value(84.0)})}; invoke(t153508, NM(176), SITE(103341), t153509, uint32_t(1)); }); })}; invoke(t153506, NM(260), SITE(103342), t153507, uint32_t(2)); }); });
{ double j_70531 = 0.0;
for (; less(Value(j_70531), n3_70530, 0); (j_70531 = (j_70531 + 1.0))) {
(void)({ const Value t153511 = K_70526; ({ const Value t153512[] = {TX(941), Value(({ double t153516 = ({ double t153513 = (num(get(q2_70527, NM(77), SITE(103343))) - 1.2); (t153513 + ((j_70531 * 2.6) / num(n3_70530))); }); (t153516 + (0.2 * num(({ const Value t153514 = T5_70528; ({ const Value t153515[] = {Value((20.0 + j_70531))}; invoke(t153514, NM(152), SITE(103344), t153515, uint32_t(1)); }); })))); })), get(q2_70527, NM(133), SITE(103345)), made(SHAPE(1780), {Value(((std::sin(({ double t153517 = (num(get(K_70526, NM(148), SITE(103346))) * 0.7); (t153517 + (j_70531 * 1.7)); })) > 0.0) ? 1.0 : (-1.0))), ({ const Value t153518 = P15_70529; ({ const Value t153519[] = {Value((0.12 + (0.1 * double(i32(j_70531) & i32(1.0)))))}; invoke(t153518, NM(256), SITE(103347), t153519, uint32_t(1)); }); }), Value(1.15)})}; invoke(t153511, NM(973), SITE(103348), t153512, uint32_t(4)); }); });
} }
return undefined;
}
// arm3 73447
Value f11474(double x_70919, double y_70920, Value a2_70921, double L3_70922, double t_70923, double d_70924, Value P15_70912, Value bark2_70915, Value T5_70911, Value ends4_70917) { 
double X_70925 = (x_70919 + (std::sin(num(a2_70921)) * L3_70922)); double Y_70926 = (y_70920 + (std::cos(num(a2_70921)) * L3_70922));
(void)({ const Value t154691 = P15_70912; ({ const Value t154692[] = {listed({listed({Value((x_70919 - t_70923)), Value((y_70920 - 0.2))}), listed({Value((x_70919 + t_70923)), Value((y_70920 - 0.2))}), listed({Value((X_70925 + (t_70923 * 0.45))), Value(Y_70926)}), listed({Value((X_70925 - (t_70923 * 0.45))), Value(Y_70926)})}), bark2_70915, Value(false)}; invoke(t154691, NM(260), SITE(104093), t154692, uint32_t(3)); }); });
(void)({ const Value t154693 = P15_70912; ({ const Value t154694[] = {listed({listed({listed({Value((x_70919 - t_70923)), Value(y_70920)}), listed({Value((X_70925 - (t_70923 * 0.45))), Value(Y_70926)})}), listed({listed({Value((x_70919 + t_70923)), Value(y_70920)}), listed({Value((X_70925 + (t_70923 * 0.45))), Value(Y_70926)})})}), get(T5_70911, NM(48), SITE(104094)), Value(0.7)}; invoke(t154693, NM(261), SITE(104095), t154694, uint32_t(3)); }); });
(void)({ const Value t154695 = ends4_70917; ({ const Value t154696[] = {listed({Value(X_70925), Value(Y_70926)})}; invoke(t154695, NM(2), SITE(104096), t154696, uint32_t(1)); }); });
if (truthy(d_70924)) {
for (Walk t154697(listed({Value((-1.0)), Value(0.0), Value(1.0)})); t154697.next();) { Value e_70927 = t154697.now();
(void)f11474(X_70925, (Y_70926 - 0.05), Value(({ double t154700 = (num(a2_70921) * 0.7); (t154700 + (num(e_70927) * (0.55 + (0.2 * num(({ const Value t154698 = T5_70911; ({ const Value t154699[] = {lengthOf(ends4_70917, SITE(104097))}; invoke(t154698, NM(152), SITE(104098), t154699, uint32_t(1)); }); })))))); })), (L3_70922 * 0.56), (t_70923 * 0.46), (d_70924 - 1.0), P15_70912, bark2_70915, T5_70911, ends4_70917);
}
}
return undefined;
}
// farm 73634
Value w11499(const Call& c) { Globals& G = *now_; (void)c;     Value K_71029 = c[0]; Value i_71030 = c[1]; Value T5_71031 = c[2]; 
if (!truthy(({ const Value t155074[] = {K_71029, i_71030, Value((-50.0)), Value(50.0)}; call(G.wide2_2371, undefined, t155074, uint32_t(4)); }))) {
return undefined;
}
Value white2_71032 = ({ const Value t155075 = T5_71031; ({ const Value t155076[] = {listed({Value(232.0), Value(226.0), Value(210.0)})}; invoke(t155075, NM(255), SITE(104374), t155076, uint32_t(1)); }); }); Value th2_71033 = ({ const Value t155077 = T5_71031; ({ const Value t155078[] = {listed({Value(112.0), Value(96.0), Value(84.0)})}; invoke(t155077, NM(255), SITE(104375), t155078, uint32_t(1)); }); }); Value lit7_71034 = ({ const Value t155079[] = {K_71029, get(i_71030, NM(131), SITE(104376))}; call(G.inside6_2369, undefined, t155079, uint32_t(2)); }); Value P15_71035 = ({ const Value t155080[] = {K_71029, i_71030, T5_71031}; call(G.at6_2370, undefined, t155080, uint32_t(3)); });
for (Walk t155081(listed({listed({Value((-26.0)), Value(15.0)}), listed({Value((-20.0)), Value(17.0)}), listed({Value(22.0), Value(16.0)}), listed({Value(28.0), Value(14.0)}), listed({Value(34.0), Value(15.0)})})); t155081.next();) { const Value t155082 = listOf(t155081.now()); Value a2_71037 = element(t155082, 0.0); Value h4_71038 = element(t155082, 1.0);
(void)({ Value t155083 = add(get(i_71030, NM(77), SITE(104377)), a2_71037); Value t155084 = add(get(i_71030, NM(133), SITE(104378)), Value(3.0)); Value t155085 = add(get(i_71030, NM(131), SITE(104379)), a2_71037); f2711(K_71029, TX(8075), t155083, t155084, h4_71038, t155085, get(T5_71031, NM(255), SITE(104380)), undefined, undefined); });
}
(void)({ const Value t155086 = P15_71035; ({ const Value t155087[] = {listed({listed({Value((-14.0)), Value(3.2)}), listed({Value((-12.4)), Value(6.4)}), listed({Value(12.4), Value(6.4)}), listed({Value(14.0), Value(3.2)})}), th2_71033}; invoke(t155086, NM(260), SITE(104381), t155087, uint32_t(2)); }); });
(void)({ const Value t155088 = P15_71035; ({ const Value t155089[] = {Value((-13.4)), Value(0.0), Value(26.8), Value(3.3), white2_71032}; invoke(t155088, NM(107), SITE(104382), t155089, uint32_t(5)); }); });
for (Walk t155090(listed({Value((-9.6)), Value(0.0), Value(9.6)})); t155090.next();) { Value x_71039 = t155090.now();
{
double c2_71040 = (truthy(x_71039) ? 0.8 : 1.15);
(void)({ const Value t155091 = P15_71035; ({ const Value t155092[] = {listed({listed({Value((num(x_71039) - (2.6 * c2_71040))), Value(3.0)}), listed({Value((num(x_71039) - (2.5 * c2_71040))), Value(4.0)}), listed({Value((num(x_71039) - (1.9 * c2_71040))), Value(4.3)}), listed({Value((num(x_71039) - (1.8 * c2_71040))), Value(5.4)}), listed({Value((num(x_71039) - (1.1 * c2_71040))), Value(5.7)}), listed({Value((num(x_71039) - (0.8 * c2_71040))), Value(6.8)}), listed({x_71039, Value(7.3)}), listed({add(x_71039, Value((0.8 * c2_71040))), Value(6.8)}), listed({add(x_71039, Value((1.1 * c2_71040))), Value(5.7)}), listed({add(x_71039, Value((1.8 * c2_71040))), Value(5.4)}), listed({add(x_71039, Value((1.9 * c2_71040))), Value(4.3)}), listed({add(x_71039, Value((2.5 * c2_71040))), Value(4.0)}), listed({add(x_71039, Value((2.6 * c2_71040))), Value(3.0)})}), white2_71032}; invoke(t155091, NM(260), SITE(104383), t155092, uint32_t(2)); }); });
(void)({ const Value t155093 = P15_71035; ({ const Value t155094[] = {Value((num(x_71039) - 0.4)), Value(4.3), Value(0.8), Value(0.8), ({ const Value t155095 = K_71029; ({ const Value t155096[] = {({ const Value t155097 = K_71029; ({ const Value t155098[] = {({ const Value t155099 = get(K_71029, NM(186), SITE(104384)); ({ const Value t155100[] = {listed({Value(64.0), Value(70.0), Value(74.0)})}; invoke(t155099, NM(282), SITE(104385), t155100, uint32_t(1)); }); }), G.WARM12_2339, lit7_71034}; invoke(t155097, NM(249), SITE(104386), t155098, uint32_t(3)); }); })}; invoke(t155095, NM(248), SITE(104387), t155096, uint32_t(1)); }); })}; invoke(t155093, NM(107), SITE(104388), t155094, uint32_t(5)); }); });
}
}
for (Walk t155101(listed({Value((-11.6)), Value((-7.4)), Value((-4.0)), Value(2.9), Value(6.4), Value(10.6)})); t155101.next();) { Value x_71041 = t155101.now();
(void)({ const Value t155102 = P15_71035; ({ const Value t155103[] = {x_71041, Value(0.9), Value(1.1), Value(1.6), ({ const Value t155104 = K_71029; ({ const Value t155105[] = {({ const Value t155106 = K_71029; ({ const Value t155107[] = {({ const Value t155108 = get(K_71029, NM(186), SITE(104389)); ({ const Value t155109[] = {listed({Value(64.0), Value(74.0), Value(72.0)})}; invoke(t155108, NM(282), SITE(104390), t155109, uint32_t(1)); }); }), G.WARM12_2339, Value((less(({ const Value t155110 = T5_71031; ({ const Value t155111[] = {add(x_71041, Value(40.0))}; invoke(t155110, NM(152), SITE(104391), t155111, uint32_t(1)); }); }), Value(0.7), 0) ? (0.9 * num(lit7_71034)) : 0.0))}; invoke(t155106, NM(249), SITE(104392), t155107, uint32_t(3)); }); })}; invoke(t155104, NM(248), SITE(104393), t155105, uint32_t(1)); }); })}; invoke(t155102, NM(107), SITE(104394), t155103, uint32_t(5)); }); });
}
(void)({ const Value t155112 = P15_71035; ({ const Value t155113[] = {Value((-0.6)), Value(0.0), Value(1.2), Value(2.4), ({ const Value t155114 = T5_71031; ({ const Value t155115[] = {listed({Value(74.0), Value(104.0), Value(90.0)})}; invoke(t155114, NM(255), SITE(104395), t155115, uint32_t(1)); }); })}; invoke(t155112, NM(107), SITE(104396), t155113, uint32_t(5)); }); });
(void)({ const Value t155116 = P15_71035; ({ const Value t155117[] = {Value((-15.0)), Value(0.0), Value(30.0), Value(0.35), ({ const Value t155118 = T5_71031; ({ const Value t155119[] = {listed({Value(170.0), Value(140.0), Value(116.0)})}; invoke(t155118, NM(255), SITE(104397), t155119, uint32_t(1)); }); })}; invoke(t155116, NM(107), SITE(104398), t155117, uint32_t(5)); }); });
Value Q4_71036 = ({ const Value t155120[] = {K_71029, i_71030, T5_71031, Value(42.0)}; call(G.at6_2370, undefined, t155120, uint32_t(4)); });
(void)({ const Value t155121[] = {K_71029, Q4_71036, get(T5_71031, NM(255), SITE(104399)), Value(0.0), Value(9.0)}; call(G.pumpWheel_2373, undefined, t155121, uint32_t(5)); });
(void)({ const Value t155122[] = {K_71029, Q4_71036, get(T5_71031, NM(255), SITE(104400)), Value(2.6), Value(7.0)}; call(G.dam_2374, undefined, t155122, uint32_t(5)); });
{ double j_71042 = 0.0;
for (; (j_71042 < 6.0); (j_71042 = (j_71042 + 1.0))) {
(void)({ const Value t155124 = K_71029; ({ const Value t155125[] = {TX(1288), Value(({ double t155126 = (num(get(i_71030, NM(77), SITE(104401))) - 44.0); (t155126 + (j_71042 * 2.4)); })), Value((num(get(i_71030, NM(133), SITE(104402))) - 2.0)), made(SHAPE(1798), {Value((truthy(double(i32(j_71042) & i32(1.0))) ? 1.0 : (-1.0))), Value(1.0), TX(8071), TX(8071)})}; invoke(t155124, NM(973), SITE(104403), t155125, uint32_t(4)); }); });
} }
(void)({ const Value t155127 = K_71029; ({ const Value t155128[] = {made(SHAPE(460), {TX(1338), add(get(i_71030, NM(77), SITE(104404)), Value(17.0)), Value((-1.0)), Value(0.0), Value(5.4), TX(7857), Value(0.0), Value(1.0), Value(true)}), Value((num(get(i_71030, NM(133), SITE(104405))) - 2.0)), get(get(K_71029, NM(144), SITE(104406)), NM(40), SITE(104407))}; invoke(t155127, NM(1501), SITE(104408), t155128, uint32_t(3)); }); });
return undefined;
}
// function 74649
Value w11569(const Call& c) { (void)c;   const Value K_71440 = c.fn->held_()[0]; const Value X_71459 = c.fn->held_()[1]; const Value z_71460 = c.fn->held_()[2]; const Value o_71461 = c.fn->held_()[3];   
return ({ const Value t156486 = K_71440; ({ const Value t156487[] = {X_71459, z_71460, o_71461}; invoke(t156486, NM(151), SITE(105331), t156487, uint32_t(3)); }); });
}
// function 74667
Value w11576(const Call& c) { Globals& G = *now_; (void)c;   const Value K_71469 = c.fn->held_()[0];  Value X_71478 = c[0]; Value z_71479 = c[1]; Value o_71480 = c[2]; 
return ({ const Value t156513[] = {K_71469, null, Value(function(w11577, "", 1, {X_71478, z_71479, o_71480}, 2))}; call(G.alive_1867, undefined, t156513, uint32_t(3)); });
}
// seller 74804
Value w11588(const Call& c) { (void)c;     Value S37_71511 = c[0]; Value t156579 = c[1]; if (t156579.undef()) t156579 = Value(0.0); Value x_71512 = t156579; Value t156580 = c[2]; if (t156580.undef()) t156580 = Value(0.0); Value e_71513 = t156580; 
return ({ const Value t156581 = S37_71511; ({ const Value t156582[] = {Value(function(w11589, "", 0, {S37_71511, x_71512, e_71513}, 2))}; invoke(t156581, NM(1064), SITE(105381), t156582, uint32_t(1)); }); });
}
// firewood 74903
Value w11608(const Call& c) { Globals& G = *now_; (void)c;     Value S37_71564 = c[0]; 
const Value t156734 = S37_71564; needObject(t156734); Value P15_71565 = get(t156734, NM(663), SITE(105461)); Value mat5_71566 = get(t156734, NM(255), SITE(105462)); Value r_71567 = get(t156734, NM(152), SITE(105463)); Value K_71568 = get(t156734, NM(1016), SITE(105464));
{ double e_71569 = 0.0;
for (; (e_71569 < 4.0); (e_71569 = (e_71569 + 1.0))) {
{
double x_71570 = ((-2.0) + (e_71569 * 0.92)); double y_71571 = ((e_71569 == 3.0) ? 0.5 : 0.0); double w_71572 = 0.8;
(void)({ const Value t156736 = P15_71565; ({ const Value t156737[] = {listed({listed({Value((x_71570 - (w_71572 / 2.0))), Value(y_71571)}), listed({Value(((x_71570 - (w_71572 / 2.0)) - 0.04)), Value((y_71571 + 0.5))}), listed({Value(((x_71570 + (w_71572 / 2.0)) + 0.04)), Value((y_71571 + 0.52))}), listed({Value((x_71570 + (w_71572 / 2.0))), Value(y_71571)})}), ({ const Value t156738[] = {listed({Value((142.0 + (10.0 * num(({ const Value t156739[] = {Value(e_71569)}; call(r_71567, undefined, t156739, uint32_t(1)); }))))), Value(106.0), Value(78.0)})}; call(mat5_71566, undefined, t156738, uint32_t(1)); })}; invoke(t156736, NM(260), SITE(105465), t156737, uint32_t(2)); }); });
if (truthy(get(S37_71564, NM(30), SITE(105466)))) {
{
Value l_71573 = Value(array());
{ double k_71574 = 0.0;
for (; (k_71574 < 5.0); (k_71574 = (k_71574 + 1.0))) {
(void)({ const Value t156741 = l_71573; ({ const Value t156742[] = {listed({listed({Value((x_71570 - (w_71572 / 2.0))), Value(((y_71571 + 0.08) + (k_71574 * 0.09)))}), listed({Value((x_71570 + (w_71572 / 2.0))), Value(((y_71571 + 0.1) + (k_71574 * 0.085)))})})}; invoke(t156741, NM(2), SITE(105467), t156742, uint32_t(1)); }); });
} }
(void)({ const Value t156743 = P15_71565; ({ const Value t156744[] = {l_71573, ({ const Value t156745[] = {S37_71564, Value(0.28)}; call(G.K__2397, undefined, t156745, uint32_t(2)); }), Value(0.7)}; invoke(t156743, NM(261), SITE(105468), t156744, uint32_t(3)); }); });
(void)({ const Value t156746 = P15_71565; ({ const Value t156747[] = {listed({listed({listed({Value((x_71570 - 0.2)), Value(y_71571)}), listed({Value((x_71570 - 0.2)), Value((y_71571 + 0.5))})}), listed({listed({Value((x_71570 + 0.22)), Value(y_71571)}), listed({Value((x_71570 + 0.22)), Value((y_71571 + 0.5))})})}), ({ const Value t156748[] = {listed({Value(206.0), Value(186.0), Value(140.0)})}; call(mat5_71566, undefined, t156748, uint32_t(1)); }), Value(1.1)}; invoke(t156746, NM(261), SITE(105469), t156747, uint32_t(3)); }); });
}
}
}
} }
(void)({ const Value t156749 = S37_71564; ({ const Value t156750[] = {Value(function(w11609, "", 0, {P15_71565, mat5_71566}, 2))}; invoke(t156749, NM(1064), SITE(105470), t156750, uint32_t(1)); }); });
(void)({ const Value t156751 = S37_71564; ({ const Value t156752[] = {Value(function(w11610, "", 0, {K_71568, S37_71564}, 2))}; invoke(t156751, NM(1064), SITE(105471), t156752, uint32_t(1)); }); });
return undefined;
}
// spices 75084
Value w11634(const Call& c) { Globals& G = *now_; (void)c;     Value S37_71651 = c[0]; 
const Value t157036 = S37_71651; needObject(t157036); Value P15_71652 = get(t157036, NM(663), SITE(105645)); Value mat5_71653 = get(t157036, NM(255), SITE(105646));
(void)({ const Value t157037[] = {S37_71651, Value(0.0), Value(3.8), Value(2.1), ({ const Value t157038 = S37_71651; ({ const Value t157039[] = {G.CLOTHS_2391, Value(2.0)}; invoke(t157038, NM(946), SITE(105647), t157039, uint32_t(2)); }); }), made(SHAPE(1811), {(truthy(double(i32(num(get(S37_71651, NM(135), SITE(105648)))) & i32(1.0))) ? G.WHITE12_2388 : ({ 0.0; undefined; }))})}; call(G.tarp_6603, undefined, t157037, uint32_t(6)); });
(void)({ const Value t157040[] = {S37_71651, Value(0.0), Value(3.5), Value(0.62)}; call(G.board5_2396, undefined, t157040, uint32_t(4)); });
(void)({ const Value t157041 = S37_71651; ({ const Value t157042[] = {Value(function(w11635, "", 0, {S37_71651, P15_71652, mat5_71653}, 2))}; invoke(t157041, NM(1064), SITE(105649), t157042, uint32_t(1)); }); });
(void)({ const Value t157043[] = {S37_71651, Value(0.4)}; call(G.seller_2405, undefined, t157043, uint32_t(2)); });
(void)({ const Value t157044[] = {S37_71651, listed({Value((-2.2)), Value(2.3)})}; call(G.buyers_2406, undefined, t157044, uint32_t(2)); });
(void)({ const Value t157045 = S37_71651; ({ const Value t157046[] = {Value(0.2), Value(1.95)}; invoke(t157045, NM(1572), SITE(105650), t157046, uint32_t(2)); }); });
return undefined;
}
// turned 75440
Value w11681(const Call& c) { (void)c;     Value l_71824 = c[0]; 
double a2_71825 = 0.0;
{ double i_71826 = 0.0;
for (; ({ double t157489 = i_71826; less(Value(t157489), lengthOf(l_71824, SITE(105929)), 0); }); (i_71826 = (i_71826 + 1.0))) {
{
Value p_71827 = element(l_71824, i_71826); Value q2_71828 = element(l_71824, ({ double t157490 = (i_71826 + 1.0); Jmod(t157490, num(lengthOf(l_71824, SITE(105930)))); }));
(void)(a2_71825 = ({ double t157494 = a2_71825; (t157494 + ({ double t157493 = ({ Value t157491 = element(p_71827, 0.0); (num(t157491) * num(element(q2_71828, 1.0))); }); (t157493 - ({ Value t157492 = element(q2_71828, 0.0); (num(t157492) * num(element(p_71827, 1.0))); })); })); }));
}
} }
return ((a2_71825 < 0.0) ? ({ const Value t157496 = ({ const Value t157495 = l_71824; invoke(t157495, NM(226), SITE(105931), nullptr, uint32_t(0)); }); invoke(t157496, NM(216), SITE(105932), nullptr, uint32_t(0)); }) : l_71824);
}
// express 76758
Value w11762(const Call& c) { Globals& G = *now_; (void)c;     Value K_72367 = c[0]; Value i_72368 = c[1]; Value T5_72369 = c[2]; 
const Value t158847 = T5_72369; needObject(t158847); Value r_72370 = get(t158847, NM(152), SITE(106707)); const Value t158848 = f65(i_72368, get(K_72367, NM(148), SITE(106708))); needObject(t158848); Value X02_72371 = get(t158848, NM(7), SITE(106709)); Value dir_72372 = get(t158848, NM(139), SITE(106710)); Value n3_72373 = get(t158848, NM(140), SITE(106711)); Value span7_72374 = get(t158848, NM(183), SITE(106712)); Value z_72375 = get(i_72368, NM(133), SITE(106713)); double m3_72376 = ({ Value t158849 = get(K_72367, NM(196), SITE(106714)); (num(t158849) / num(add(z_72375, get(K_72367, NM(300), SITE(106715))))); }); double L1_72377 = 20.0; const Value t158850 = K_72367; needObject(t158850); Value c2_72378 = get(t158850, NM(154), SITE(106716)); Value css12_72379 = get(t158850, NM(248), SITE(106717)); Value L3_72380 = get(t158850, NM(186), SITE(106718)); Value blue2_72381 = ({ const Value t158851 = T5_72369; ({ const Value t158852[] = {listed({Value(54.0), Value(86.0), Value(140.0)})}; invoke(t158851, NM(255), SITE(106719), t158852, uint32_t(1)); }); }); Value red_72382 = ({ const Value t158853 = T5_72369; ({ const Value t158854[] = {listed({Value(176.0), Value(62.0), Value(50.0)})}; invoke(t158853, NM(255), SITE(106720), t158854, uint32_t(1)); }); }); Value pale2_72383 = ({ const Value t158855 = T5_72369; ({ const Value t158856[] = {listed({Value(206.0), Value(204.0), Value(192.0)})}; invoke(t158855, NM(255), SITE(106721), t158856, uint32_t(1)); }); }); Value dark5_72384 = ({ const Value t158857 = T5_72369; ({ const Value t158858[] = {listed({Value(50.0), Value(50.0), Value(52.0)})}; invoke(t158857, NM(255), SITE(106722), t158858, uint32_t(1)); }); });
(void)({ const double t158859 = 0.8; set(c2_72378, NM(177), Value(t158859), SITE(106723)); t158859; });
{ double j_72385 = 0.0;
for (; less(Value(j_72385), n3_72373, 0); (j_72385 = (j_72385 + 1.0))) {
{
double wx_72386 = (num(X02_72371) - ((num(dir_72372) * j_72385) * (L1_72377 + 0.8))); Value x_72387 = ({ const Value t158861 = K_72367; ({ const Value t158862[] = {Value(wx_72386), z_72375}; invoke(t158861, NM(311), SITE(106724), t158862, uint32_t(2)); }); }); double W9_72388 = (L1_72377 * m3_72376);
if (((less(x_72387, Value((num(get(get(K_72367, NM(107), SITE(106725)), NM(7), SITE(106726))) - W9_72388)), 0) || less(x_72387, add(get(K_72367, NM(315), SITE(106727)), Value(W9_72388)), 1)) || ({ double t158863 = std::fabs((wx_72386 - num(get(i_72368, NM(77), SITE(106728))))); (t158863 > ((num(span7_72374) / 2.0) - 40.0)); }))) {
continue;
}
if (less(({ const Value t158864 = get(K_72367, NM(144), SITE(106729)); ({ const Value t158865[] = {Value(wx_72386), Value(function(w11763, "", 1, {}, 2))}; invoke(t158864, NM(317), SITE(106730), t158865, uint32_t(2)); }); }), Value(0.5), 0)) {
continue;
}
(void)({ const double t158867 = (1.0 - num(({ const Value t158866[] = {Value(std::fabs((wx_72386 - num(get(i_72368, NM(77), SITE(106731)))))), Value(((num(span7_72374) / 2.0) - 440.0)), Value(((num(span7_72374) / 2.0) - 40.0))}; call(G.ease_227, undefined, t158866, uint32_t(3)); }))); set(c2_72378, NM(45), Value(t158867), SITE(106732)); t158867; });
Value P15_72389 = ({ const Value t158868[] = {K_72367, x_72387, Value((num(({ const Value t158869 = K_72367; ({ const Value t158870[] = {({ const Value t158871 = get(K_72367, NM(78), SITE(106733)); ({ const Value t158872[] = {Value(wx_72386), z_72375}; invoke(t158871, NM(53), SITE(106734), t158872, uint32_t(2)); }); }), z_72375}; invoke(t158869, NM(312), SITE(106735), t158870, uint32_t(2)); }); })) - (0.8 * m3_72376))), Value(m3_72376), get(T5_72369, NM(48), SITE(106736)), dir_72372}; call(G.pen5_2427, undefined, t158868, uint32_t(6)); }); double h4_72390 = (L1_72377 / 2.0);
(void)({ const Value t158873 = P15_72389; ({ const Value t158874[] = {Value(((-h4_72390) + 0.4)), Value(0.3), Value((L1_72377 - 0.8)), Value(0.7), dark5_72384, Value(false)}; invoke(t158873, NM(107), SITE(106737), t158874, uint32_t(6)); }); });
if (!truthy(j_72385)) {
{
(void)({ const Value t158875 = P15_72389; ({ const Value t158876[] = {listed({listed({Value((-h4_72390)), Value(1.0)}), listed({Value((-h4_72390)), Value(3.9)}), listed({Value((h4_72390 - 2.6)), Value(3.9)}), listed({Value((h4_72390 - 0.9)), Value(3.0)}), listed({Value(h4_72390), Value(2.4)}), listed({Value(h4_72390), Value(1.0)})}), red_72382}; invoke(t158875, NM(260), SITE(106738), t158876, uint32_t(2)); }); });
(void)({ const Value t158877 = P15_72389; ({ const Value t158878[] = {Value((-h4_72390)), Value(1.5), Value(L1_72377), Value(0.5), ({ const Value t158879 = T5_72369; ({ const Value t158880[] = {listed({Value(222.0), Value(186.0), Value(84.0)})}; invoke(t158879, NM(255), SITE(106739), t158880, uint32_t(1)); }); }), Value(false)}; invoke(t158877, NM(107), SITE(106740), t158878, uint32_t(6)); }); });
(void)({ const Value t158881 = P15_72389; ({ const Value t158882[] = {Value((h4_72390 - 3.4)), Value(2.7), Value(1.6), Value(0.8), ({ const Value t158883[] = {G.BLACK11_2419, Value(0.7)}; call(css12_72379, undefined, t158883, uint32_t(2)); }), Value(false)}; invoke(t158881, NM(107), SITE(106741), t158882, uint32_t(6)); }); });
(void)({ const Value t158885 = ({ const Value t158884[] = {listed({Value(255.0), Value(240.0), Value(206.0)}), Value((0.5 + (0.5 * num(get(L3_72380, NM(218), SITE(106742))))))}; call(css12_72379, undefined, t158884, uint32_t(2)); }); set(c2_72378, NM(25), t158885, SITE(106743)); t158885; });
(void)({ const Value t158886 = c2_72378; ({ const Value t158887[] = {Value((num(({ const Value t158888 = P15_72389; ({ const Value t158889[] = {Value((h4_72390 - 0.2))}; invoke(t158888, NM(108), SITE(106744), t158889, uint32_t(1)); }); })) - 1.2)), Value((num(({ const Value t158890 = P15_72389; ({ const Value t158891[] = {Value(2.0)}; invoke(t158890, NM(256), SITE(106745), t158891, uint32_t(1)); }); })) - 1.2)), Value(2.4), Value(2.4)}; invoke(t158886, NM(44), SITE(106746), t158887, uint32_t(4)); }); });
if (less(get(L3_72380, NM(218), SITE(106747)), Value(0.01), 1)) {
(void)({ const Value t158892[] = {K_72367, ({ const Value t158893 = P15_72389; ({ const Value t158894[] = {Value(h4_72390)}; invoke(t158893, NM(108), SITE(106748), t158894, uint32_t(1)); }); }), ({ const Value t158895 = P15_72389; ({ const Value t158896[] = {Value(2.0)}; invoke(t158895, NM(256), SITE(106749), t158896, uint32_t(1)); }); }), Value(24.0), listed({Value(255.0), Value(236.0), Value(196.0)}), Value((0.5 * num(get(L3_72380, NM(218), SITE(106750)))))}; call(G.glow3_2428, undefined, t158892, uint32_t(6)); });
}
continue;
}
}
(void)({ const Value t158897 = P15_72389; ({ const Value t158898[] = {Value((-h4_72390)), Value(1.0), Value(L1_72377), Value(2.7), blue2_72381}; invoke(t158897, NM(107), SITE(106751), t158898, uint32_t(5)); }); });
(void)({ const Value t158899 = P15_72389; ({ const Value t158900[] = {Value((-h4_72390)), Value(2.05), Value(L1_72377), Value(1.0), pale2_72383, Value(false)}; invoke(t158899, NM(107), SITE(106752), t158900, uint32_t(6)); }); });
(void)({ const Value t158901 = P15_72389; ({ const Value t158902[] = {Value((-h4_72390)), Value(1.2), Value(L1_72377), Value(0.22), red_72382, Value(false)}; invoke(t158901, NM(107), SITE(106753), t158902, uint32_t(6)); }); });
(void)({ const Value t158903 = P15_72389; ({ const Value t158904[] = {listed({listed({Value((-h4_72390)), Value(3.7)}), listed({Value(((-h4_72390) + 0.6)), Value(4.1)}), listed({Value((h4_72390 - 0.6)), Value(4.1)}), listed({Value(h4_72390), Value(3.7)})}), dark5_72384}; invoke(t158903, NM(260), SITE(106754), t158904, uint32_t(2)); }); });
Value win3_72391 = ({ const Value t158905[] = {({ const Value t158906 = K_72367; ({ const Value t158907[] = {({ const Value t158908 = K_72367; ({ const Value t158909[] = {({ const Value t158910 = L3_72380; ({ const Value t158911[] = {listed({Value(54.0), Value(62.0), Value(70.0)})}; invoke(t158910, NM(282), SITE(106755), t158911, uint32_t(1)); }); }), get(L3_72380, NM(78), SITE(106756)), Value(0.3)}; invoke(t158908, NM(249), SITE(106757), t158909, uint32_t(3)); }); }), G.WARM14_2418, Value((0.9 * num(get(L3_72380, NM(218), SITE(106758)))))}; invoke(t158906, NM(249), SITE(106759), t158907, uint32_t(3)); }); })}; call(css12_72379, undefined, t158905, uint32_t(1)); });
{ double e_72393 = 0.0;
for (; (e_72393 < 8.0); (e_72393 = (e_72393 + 1.0))) {
(void)({ const Value t158913 = P15_72389; ({ const Value t158914[] = {Value((((-h4_72390) + 1.4) + (e_72393 * 2.24))), Value(2.15), Value(1.35), Value(0.8), win3_72391, Value(false)}; invoke(t158913, NM(107), SITE(106760), t158914, uint32_t(6)); }); });
} }
if ((m3_72376 > 2.6)) {
{
{ double e_72394 = 0.0;
for (; (e_72394 < 8.0); (e_72394 = (e_72394 + 1.0))) {
if (less(({ const Value t158916[] = {Value(({ double t158917 = (40.0 + e_72394); (t158917 + (j_72385 * 8.0)); }))}; call(r_72370, undefined, t158916, uint32_t(1)); }), Value(0.4), 0)) {
(void)({ const Value t158918 = P15_72389; ({ const Value t158919[] = {Value((((-h4_72390) + 2.1) + (e_72394 * 2.24))), Value(2.4), Value(0.2), ({ const Value t158920 = T5_72369; ({ const Value t158921[] = {listed({Value(140.0), Value(104.0), Value(80.0)})}; invoke(t158920, NM(255), SITE(106761), t158921, uint32_t(1)); }); }), Value(false)}; invoke(t158918, NM(246), SITE(106762), t158919, uint32_t(5)); }); });
}
} }
}
}
}
} }
(void)({ const double t158922 = 1.0; set(c2_72378, NM(45), Value(t158922), SITE(106763)); t158922; });
return undefined;
}
// function 76826
Value w11767(const Call& c) { (void)c;   const double a2_72436 = num(c.fn->held_()[0]); const double w_72438 = num(c.fn->held_()[1]); const double h4_72437 = num(c.fn->held_()[2]);  Value u2_72439 = c[0]; 
return listed({listed({Value((a2_72436 - (w_72438 * 0.56))), Value((4.0 + ((h4_72437 - 4.0) * num(u2_72439))))}), listed({Value((a2_72436 + (w_72438 * 0.56))), Value((4.6 + ((h4_72437 - 4.0) * num(u2_72439))))})});
}
// lot 80153
Value w11982(const Call& c) { Globals& G = *now_; (void)c;     Value raw_74117 = c[0]; Value i_74118 = c[1]; 
Value own9_74120 = f11983(i_74118, raw_74117);
if (!truthy(double(i32(num(i_74118)) & i32(1.0)))) {
return ({ const Value t163745[] = {i_74118}; call(raw_74117, undefined, t163745, uint32_t(1)); });
}
Value by3_74121 = listed({f11983(Value((num(i_74118) - 1.0)), raw_74117), f11983(add(i_74118, Value(1.0)), raw_74117)});
Value k_74122 = own9_74120;
while (truthy(({ const Value t163746 = by3_74121; ({ const Value t163747[] = {k_74122}; invoke(t163746, NM(292), SITE(109798), t163747, uint32_t(1)); }); }))) {
(void)(k_74122 = Value(Jmod(num(add(k_74122, Value(1.0))), 6.0)));
}
return (equal(k_74122, own9_74120) ? ({ const Value t163748[] = {i_74118}; call(raw_74117, undefined, t163748, uint32_t(1)); }) : Value((num(({ Value t163749 = G.LOTS2_2561; element(t163749, k_74122); })) - 0.03)));
}
// ksar 80556
Value w12014(const Call& c) { Globals& G = *now_; (void)c;     Value K_74326 = c[0]; Value i_74327 = c[1]; Value T5_74328 = c[2]; 
const Value t164408 = T5_74328; needObject(t164408); Value r_74329 = get(t164408, NM(152), SITE(110188)); Value P15_74330 = ({ const Value t164409[] = {K_74326, T5_74328, ({ const Value t164410[] = {T5_74328}; call(G.flip_2543, undefined, t164410, uint32_t(1)); }), Value(2.0)}; call(G.P02_2540, undefined, t164409, uint32_t(4)); }); Value base10_74331 = ({ Value t164412 = G.MUD_2557; element(t164412, double(i32((num(({ const Value t164411[] = {Value(2.0)}; call(r_74329, undefined, t164411, uint32_t(1)); })) * 4.0)) | i32(0.0))); }); bool big3_74332 = less(get(T5_74328, NM(250), SITE(110189)), Value(2.4), 1);
for (Walk t164413(listed({Value((-38.0)), Value((-31.0)), Value(34.0), Value(41.0)})); t164413.next();) { Value a2_74333 = t164413.now();
(void)({ Value t164416 = ({ Value t164414 = get(i_74327, NM(77), SITE(110190)); add(t164414, Value((num(get(P15_74330, NM(139), SITE(110191))) * num(a2_74333)))); }); Value t164417 = add(get(i_74327, NM(133), SITE(110192)), Value(2.0)); double t164418 = (9.0 + (3.0 * num(({ const Value t164415[] = {add(a2_74333, Value(70.0))}; call(r_74329, undefined, t164415, uint32_t(1)); })))); double t164419 = double(i32(num(a2_74333)) & i32(7.0)); f2711(K_74326, TX(8182), t164416, t164417, Value(t164418), Value(t164419), get(T5_74328, NM(255), SITE(110193)), undefined, undefined); });
}
{ Box* y_74334 = box(Value(3.0));
for (bool t164420 = false;; t164420 = true) { if (t164420) { y_74334 = box(y_74334->v); (y_74334->v = Value((num(y_74334->v) - 1.0)));
 } if (!less(y_74334->v, Value(0.0), 3)) break;
{ Box* e_74335 = box(Value(0.0));
for (bool t164421 = false;; t164421 = true) { if (t164421) { e_74335 = box(e_74335->v); (e_74335->v = Value((num(e_74335->v) + 1.0)));
 } if (!({ Value t164422 = e_74335->v; less(t164422, Value((9.0 - num(y_74334->v))), 0); })) break;
{
double a2_74337 = ({ double t164425 = ({ double t164424 = ({ Value t164423 = e_74335->v; (num(t164423) - ((8.0 - num(y_74334->v)) / 2.0)); }); (t164424 * (7.4 - (0.3 * num(y_74334->v)))); }); (t164425 + (1.4 * num(f12015(1.0, i_74327, y_74334, e_74335)))); }); double w_74338 = (5.0 + (3.0 * num(f12015(2.0, i_74327, y_74334, e_74335)))); double b_74339 = (num(y_74334->v) * 3.0); bool tower6_74340 = less(f12015(3.0, i_74327, y_74334, e_74335), Value(0.3), 0); double h4_74341 = (tower6_74340 ? (9.0 + (4.0 * num(f12015(4.0, i_74327, y_74334, e_74335)))) : (4.6 + (3.0 * num(f12015(4.0, i_74327, y_74334, e_74335))))); Value col_74342 = ({ const Value t164426 = T5_74328; ({ const Value t164427[] = {({ const Value t164428 = K_74326; ({ const Value t164429[] = {base10_74331, listed({Value(232.0), Value(180.0), Value(130.0)}), Value((0.3 * num(f12015(5.0, i_74327, y_74334, e_74335))))}; invoke(t164428, NM(249), SITE(110194), t164429, uint32_t(3)); }); })}; invoke(t164426, NM(255), SITE(110195), t164427, uint32_t(1)); }); }); double ww_74343 = (tower6_74340 ? 4.4 : w_74338); double t_74344 = (ww_74343 * 0.1);
(void)({ const Value t164430 = P15_74330; ({ const Value t164431[] = {listed({listed({Value(((a2_74337 - (ww_74343 / 2.0)) - t_74344)), Value((b_74339 - 1.0))}), listed({Value(((a2_74337 - (ww_74343 / 2.0)) + t_74344)), Value((b_74339 + h4_74341))}), listed({Value(((a2_74337 + (ww_74343 / 2.0)) - t_74344)), Value((b_74339 + h4_74341))}), listed({Value(((a2_74337 + (ww_74343 / 2.0)) + t_74344)), Value((b_74339 - 1.0))})}), col_74342}; invoke(t164430, NM(260), SITE(110196), t164431, uint32_t(2)); }); });
if (tower6_74340) {
{
for (Walk t164432(listed({Value((-1.0)), Value(1.0)})); t164432.next();) { Value d_74346 = t164432.now();
(void)({ const Value t164433 = P15_74330; ({ const Value t164434[] = {listed({listed({Value((a2_74337 + (num(d_74346) * ((ww_74343 / 2.0) - t_74344)))), Value((b_74339 + h4_74341))}), listed({Value((a2_74337 + (num(d_74346) * ((ww_74343 / 2.0) - t_74344)))), Value(((b_74339 + h4_74341) + 1.3))}), listed({Value((a2_74337 + (num(d_74346) * (((ww_74343 / 2.0) - t_74344) - 0.5)))), Value(((b_74339 + h4_74341) + 0.9))}), listed({Value((a2_74337 + (num(d_74346) * (((ww_74343 / 2.0) - t_74344) - 0.9)))), Value((b_74339 + h4_74341))})}), col_74342}; invoke(t164433, NM(260), SITE(110197), t164434, uint32_t(2)); }); });
}
if (big3_74332) {
{
Value l_74347 = Value(array());
{ double k_74348 = 0.0;
for (; (k_74348 < 4.0); (k_74348 = (k_74348 + 1.0))) {
(void)({ const Value t164436 = l_74347; ({ const Value t164437[] = {listed({listed({Value(((a2_74337 - (ww_74343 * 0.28)) + ((k_74348 * ww_74343) * 0.19))), Value(((b_74339 + h4_74341) - 1.0))}), listed({Value(((a2_74337 - (ww_74343 * 0.28)) + ((k_74348 * ww_74343) * 0.19))), Value(((b_74339 + h4_74341) - 2.4))})})}; invoke(t164436, NM(2), SITE(110198), t164437, uint32_t(1)); }); });
} }
(void)({ const Value t164438 = P15_74330; ({ const Value t164439[] = {l_74347, ({ const Value t164440[] = {K_74326, Value(0.34)}; call(G.shade6_2542, undefined, t164440, uint32_t(2)); }), Value(Jmax(1.0, (0.22 * num(get(T5_74328, NM(250), SITE(110199))))))}; invoke(t164438, NM(261), SITE(110200), t164439, uint32_t(3)); }); });
(void)({ const Value t164441 = P15_74330; ({ const Value t164442[] = {listed({listed({listed({Value((a2_74337 - (ww_74343 * 0.36))), Value(((b_74339 + h4_74341) - 0.5))}), listed({Value((a2_74337 + (ww_74343 * 0.36))), Value(((b_74339 + h4_74341) - 0.5))})}), listed({listed({Value((a2_74337 - (ww_74343 * 0.36))), Value(((b_74339 + h4_74341) - 2.9))}), listed({Value((a2_74337 + (ww_74343 * 0.36))), Value(((b_74339 + h4_74341) - 2.9))})})}), ({ const Value t164443[] = {K_74326, Value(0.22)}; call(G.shade6_2542, undefined, t164443, uint32_t(2)); }), Value(0.8)}; invoke(t164441, NM(261), SITE(110201), t164442, uint32_t(3)); }); });
}
}
}
}
(void)({ const Value t164444 = P15_74330; ({ const Value t164445[] = {Value((a2_74337 - 0.3)), Value((b_74339 + (h4_74341 * 0.5))), Value(0.6), Value(0.8), ({ const Value t164446[] = {K_74326, f12015(6.0, i_74327, y_74334, e_74335), G.OIL_2539}; call(G.pane3_2426, undefined, t164446, uint32_t(3)); })}; invoke(t164444, NM(107), SITE(110202), t164445, uint32_t(5)); }); });
if (less(f12015(7.0, i_74327, y_74334, e_74335), Value(0.5), 0)) {
(void)({ const Value t164447 = P15_74330; ({ const Value t164448[] = {Value((a2_74337 + (ww_74343 * 0.2))), Value((b_74339 + (h4_74341 * 0.62))), Value(0.5), Value(0.6), ({ const Value t164449[] = {K_74326, f12015(8.0, i_74327, y_74334, e_74335), G.OIL_2539}; call(G.pane3_2426, undefined, t164449, uint32_t(3)); })}; invoke(t164447, NM(107), SITE(110203), t164448, uint32_t(5)); }); });
}
}
} }
} }
(void)({ const Value t164450 = P15_74330; ({ const Value t164451[] = {listed({listed({Value((-37.0)), Value((-1.0))}), listed({Value((-36.6)), Value(2.6)}), listed({Value(36.6), Value(2.6)}), listed({Value(37.0), Value((-1.0))})}), ({ const Value t164452 = T5_74328; ({ const Value t164453[] = {base10_74331}; invoke(t164452, NM(255), SITE(110204), t164453, uint32_t(1)); }); })}; invoke(t164450, NM(260), SITE(110205), t164451, uint32_t(2)); }); });
(void)({ const Value t164454 = P15_74330; ({ const Value t164455[] = {listed({listed({Value((-1.4)), Value((-1.0))}), listed({Value((-1.4)), Value(1.2)}), listed({Value((-1.8)), Value(2.4), Value(0.0), Value(2.7)}), listed({Value(1.8), Value(2.4), Value(1.4), Value(1.2)}), listed({Value(1.4), Value((-1.0))})}), ({ const Value t164456[] = {K_74326, Value(0.55)}; call(G.shade6_2542, undefined, t164456, uint32_t(2)); })}; invoke(t164454, NM(501), SITE(110206), t164455, uint32_t(2)); }); });
if (less(get(get(K_74326, NM(186), SITE(110207)), NM(218), SITE(110208)), Value(0.01), 1)) {
(void)({ const Value t164457[] = {K_74326, P15_74330, listed({listed({Value((-2.2)), Value(2.2)}), listed({Value(2.2), Value(2.2)})}), G.OIL_2539, Value(1.0), Value(2.6)}; call(G.lampRow_2482, undefined, t164457, uint32_t(6)); });
}
return undefined;
}
// seaweed 80775
Value w12035(const Call& c) { Globals& G = *now_; (void)c;     Value K_74494 = c[0]; Value i_74495 = c[1]; Value T5_74496 = c[2]; 
const Value t164966 = K_74494; needObject(t164966); Value c2_74497 = get(t164966, NM(154), SITE(110505));
{ double j_74498 = 0.0;
for (; (j_74498 < 4.0); (j_74498 = (j_74498 + 1.0))) {
{
Value z_74499 = ({ Value t164968 = get(i_74495, NM(133), SITE(110506)); add(t164968, Value((j_74498 * 9.0))); }); double m3_74500 = ({ Value t164969 = get(K_74494, NM(196), SITE(110507)); (num(t164969) / num(add(z_74499, get(K_74494, NM(300), SITE(110508))))); }); Value y_74501 = ({ const Value t164970 = K_74494; ({ const Value t164971[] = {Value(0.0), z_74499}; invoke(t164970, NM(312), SITE(110509), t164971, uint32_t(2)); }); });
(void)({ const Value t164972 = c2_74497; invoke(t164972, NM(174), SITE(110510), nullptr, uint32_t(0)); });
{ double e_74502 = (-14.0);
for (; (e_74502 <= 14.0); (e_74502 = (e_74502 + 1.0))) {
{
Value x_74503 = ({ const Value t164974 = K_74494; ({ const Value t164975[] = {({ Value t164977 = ({ Value t164976 = get(i_74495, NM(77), SITE(110511)); add(t164976, Value((e_74502 * 3.0))); }); add(t164977, Value((double(i32(j_74498) & i32(1.0)) * 1.5))); }), z_74499}; invoke(t164974, NM(311), SITE(110512), t164975, uint32_t(2)); }); });
(void)({ const Value t164978 = c2_74497; ({ const Value t164979[] = {x_74503, y_74501}; invoke(t164978, NM(181), SITE(110513), t164979, uint32_t(2)); }); });
(void)({ const Value t164980 = c2_74497; ({ const Value t164981[] = {x_74503, Value((num(y_74501) - (0.7 * m3_74500)))}; invoke(t164980, NM(180), SITE(110514), t164981, uint32_t(2)); }); });
}
} }
(void)({ const Value t164984 = ({ const Value t164982 = T5_74496; ({ const Value t164983[] = {listed({Value(110.0), Value(88.0), Value(70.0)})}; invoke(t164982, NM(255), SITE(110515), t164983, uint32_t(1)); }); }); set(c2_74497, NM(173), t164984, SITE(110516)); t164984; });
(void)({ const double t164985 = Jmax(0.8, (0.08 * m3_74500)); set(c2_74497, NM(177), Value(t164985), SITE(110517)); t164985; });
(void)({ const Value t164986 = c2_74497; invoke(t164986, NM(178), SITE(110518), nullptr, uint32_t(0)); });
(void)({ const Value t164987 = c2_74497; invoke(t164987, NM(174), SITE(110519), nullptr, uint32_t(0)); });
(void)({ const Value t164988 = c2_74497; ({ const Value t164989[] = {({ const Value t164990 = K_74494; ({ const Value t164991[] = {Value((num(get(i_74495, NM(77), SITE(110520))) - 42.0)), z_74499}; invoke(t164990, NM(311), SITE(110521), t164991, uint32_t(2)); }); }), Value((num(y_74501) - (0.3 * m3_74500)))}; invoke(t164988, NM(181), SITE(110522), t164989, uint32_t(2)); }); });
(void)({ const Value t164992 = c2_74497; ({ const Value t164993[] = {({ const Value t164994 = K_74494; ({ const Value t164995[] = {add(get(i_74495, NM(77), SITE(110523)), Value(42.0)), z_74499}; invoke(t164994, NM(311), SITE(110524), t164995, uint32_t(2)); }); }), Value((num(y_74501) - (0.3 * m3_74500)))}; invoke(t164992, NM(180), SITE(110525), t164993, uint32_t(2)); }); });
(void)({ const Value t164998 = ({ const Value t164996 = T5_74496; ({ const Value t164997[] = {listed({Value(117.0), Value(127.0), Value(83.0)})}; invoke(t164996, NM(255), SITE(110526), t164997, uint32_t(1)); }); }); set(c2_74497, NM(173), t164998, SITE(110527)); t164998; });
(void)({ const double t164999 = Jmax(1.0, (0.24 * m3_74500)); set(c2_74497, NM(177), Value(t164999), SITE(110528)); t164999; });
(void)({ const Value t165000 = c2_74497; invoke(t165000, NM(178), SITE(110529), nullptr, uint32_t(0)); });
if ((less(({ const Value t165001[] = {K_74494, ({ Value t165002 = get(i_74495, NM(131), SITE(110530)); add(t165002, Value(j_74498)); })}; call(G.day10_2333, undefined, t165001, uint32_t(2)); }), Value(0.4), 1) && (m3_74500 > 2.0))) {
{
double X_74504 = ({ double t165003 = (num(get(i_74495, NM(77), SITE(110531))) - 24.0); (t165003 + (j_74498 * 15.0)); }); Value q2_74505 = ({ const Value t165004 = T5_74496; ({ const Value t165005[] = {({ Value t165007 = G.STRONG_2341; element(t165007, Jmod(num(({ double t165006 = (j_74498 * 2.0); add(Value(t165006), get(i_74495, NM(131), SITE(110532))); })), 7.0)); })}; invoke(t165004, NM(255), SITE(110533), t165005, uint32_t(1)); }); }); Value P15_74506 = ({ const Value t165008[] = {K_74494, ({ const Value t165009 = K_74494; ({ const Value t165010[] = {Value(X_74504), z_74499}; invoke(t165009, NM(311), SITE(110534), t165010, uint32_t(2)); }); }), y_74501, Value(m3_74500), get(T5_74496, NM(48), SITE(110535)), Value((truthy(double(i32(j_74498) & i32(1.0))) ? (-1.0) : 1.0))}; call(G.pen5_2427, undefined, t165008, uint32_t(6)); });
(void)({ const Value t165011 = P15_74506; ({ const Value t165012[] = {listed({listed({Value((-0.34)), Value(0.0)}), listed({Value((-0.24)), Value(0.8)}), listed({Value(0.22), Value(0.84)}), listed({Value(0.4), Value(0.0)})}), q2_74505}; invoke(t165011, NM(260), SITE(110536), t165012, uint32_t(2)); }); });
(void)({ const Value t165013 = P15_74506; ({ const Value t165014[] = {listed({listed({Value((-0.24)), Value(0.8)}), listed({Value(0.2), Value(1.24)}), listed({Value(0.5), Value(1.1)}), listed({Value(0.24), Value(0.74)})}), ({ const Value t165015 = T5_74496; ({ const Value t165016[] = {({ Value t165018 = G.STRONG_2341; element(t165018, Jmod(num(({ double t165017 = ((j_74498 * 2.0) + 3.0); add(Value(t165017), get(i_74495, NM(131), SITE(110537))); })), 7.0)); })}; invoke(t165015, NM(255), SITE(110538), t165016, uint32_t(1)); }); })}; invoke(t165013, NM(260), SITE(110539), t165014, uint32_t(2)); }); });
(void)({ const Value t165019 = P15_74506; ({ const Value t165020[] = {Value(0.5), Value(1.24), Value(0.15), ({ const Value t165021 = T5_74496; ({ const Value t165022[] = {({ Value t165023 = G.STRONG_2341; element(t165023, Jmod((j_74498 + 5.0), 7.0)); })}; invoke(t165021, NM(255), SITE(110540), t165022, uint32_t(1)); }); })}; invoke(t165019, NM(246), SITE(110541), t165020, uint32_t(4)); }); });
(void)({ const Value t165024 = P15_74506; ({ const Value t165025[] = {listed({listed({listed({Value(0.36), Value(1.06)}), listed({Value(0.66), Value(0.4)})})}), ({ const Value t165026 = T5_74496; ({ const Value t165027[] = {listed({Value(96.0), Value(68.0), Value(52.0)})}; invoke(t165026, NM(255), SITE(110542), t165027, uint32_t(1)); }); }), Value(1.2)}; invoke(t165024, NM(261), SITE(110543), t165025, uint32_t(3)); }); });
}
}
}
} }
return undefined;
}
// cloth 80956
Value w12052(const Call& c) { Globals& G = *now_; (void)c;     Value K_74612 = c[0]; Value X_74613 = c[1]; Value z_74614 = c[2]; Value dir_74615 = c[3]; Value l_74616 = c[4]; Value col_74617 = c[5]; Value ink_74618 = c[6]; 
const Value t165422 = listOf(({ const Value t165421[] = {K_74612, X_74613, z_74614}; call(G.foot4_2473, undefined, t165421, uint32_t(3)); })); Value x_74619 = element(t165422, 0.0); Value y_74620 = element(t165422, 1.0); Value m3_74621 = element(t165422, 2.0); Value P15_74622 = ({ const Value t165423[] = {K_74612, x_74619, y_74620, m3_74621, ({ const Value t165424 = ink_74618; truthy(t165424) ? t165424 : get(K_74612, NM(254), SITE(110768)); }), dir_74615}; call(G.pen5_2427, undefined, t165423, uint32_t(6)); });
(void)({ const double t165425 = 0.8; set(get(K_74612, NM(154), SITE(110769)), NM(177), Value(t165425), SITE(110770)); t165425; });
(void)({ const Value t165426 = P15_74622; ({ const Value t165427[] = {l_74616, ({ const Value t165428 = K_74612; ({ const Value t165429[] = {({ const Value t165430 = K_74612; ({ const Value t165431[] = {({ const Value t165432 = K_74612; ({ const Value t165433[] = {z_74614, ({ const Value t165434 = get(K_74612, NM(186), SITE(110771)); ({ const Value t165435[] = {col_74617}; invoke(t165434, NM(282), SITE(110772), t165435, uint32_t(1)); }); })}; invoke(t165432, NM(299), SITE(110773), t165433, uint32_t(2)); }); }), get(get(K_74612, NM(186), SITE(110774)), NM(78), SITE(110775)), Value((0.3 * num(get(get(K_74612, NM(186), SITE(110776)), NM(218), SITE(110777)))))}; invoke(t165430, NM(249), SITE(110778), t165431, uint32_t(3)); }); })}; invoke(t165428, NM(248), SITE(110779), t165429, uint32_t(1)); }); })}; invoke(t165426, NM(260), SITE(110780), t165427, uint32_t(2)); }); });
return P15_74622;
}
// penguins 80999
Value w12057(const Call& c) { Globals& G = *now_; (void)c;     Value K_74639 = c[0]; Value q2_74640 = c[1]; Value T5_74641 = c[2]; 
double n3_74642 = (7.0 + double(i32((num(({ const Value t165458 = T5_74641; ({ const Value t165459[] = {Value(1.0)}; invoke(t165458, NM(152), SITE(110799), t165459, uint32_t(1)); }); })) * 6.0)) | i32(0.0))); Value f3_74643 = get(T5_74641, NM(176), SITE(110800));
{ double j_74644 = 0.0;
for (; (j_74644 < n3_74642); (j_74644 = (j_74644 + 1.0))) {
{
bool still12_74645 = (Jmod(j_74644, 3.0) == 0.0); double w_74646 = 0.35; double dir_74647 = (truthy(double(i32(j_74644) & i32(1.0))) ? 1.0 : (-1.0)); double off3_74648 = (still12_74645 ? 0.0 : (3.0 * std::sin(({ double t165461 = ((num(get(K_74639, NM(148), SITE(110801))) * w_74646) * 0.3); (t165461 + j_74644); })))); double go4_74649 = (still12_74645 ? dir_74647 : ((std::cos(({ double t165462 = ((num(get(K_74639, NM(148), SITE(110802))) * w_74646) * 0.3); (t165462 + j_74644); })) > 0.0) ? 1.0 : (-1.0))); Value X_74650 = add(({ Value t165463 = get(q2_74640, NM(77), SITE(110803)); add(t165463, Value(((j_74644 - (n3_74642 / 2.0)) * 1.15))); }), Value(off3_74648)); Value z_74651 = ({ Value t165464 = get(q2_74640, NM(133), SITE(110804)); add(t165464, Value((Jmod(j_74644, 3.0) * 0.8))); }); const Value t165466 = listOf(({ const Value t165465[] = {K_74639, X_74650, z_74651}; call(G.foot4_2473, undefined, t165465, uint32_t(3)); })); Value x_74652 = element(t165466, 0.0); Value y_74653 = element(t165466, 1.0); Value m3_74654 = element(t165466, 2.0); Value P15_74655 = ({ const Value t165467[] = {K_74639, x_74652, y_74653, m3_74654, get(T5_74641, NM(254), SITE(110805)), Value(go4_74649)}; call(G.pen5_2427, undefined, t165467, uint32_t(6)); }); double s2_74656 = (still12_74645 ? 0.0 : (0.06 * std::sin(({ double t165468 = (num(get(K_74639, NM(148), SITE(110806))) * 6.0); (t165468 + j_74644); }))));
(void)({ const double t165469 = 0.7; set(get(K_74639, NM(154), SITE(110807)), NM(177), Value(t165469), SITE(110808)); t165469; });
(void)({ const Value t165470 = P15_74655; ({ const Value t165471[] = {listed({listed({Value(((-0.13) + s2_74656)), Value(0.02)}), listed({Value((-0.2)), Value(0.3), Value(((-0.08) + s2_74656)), Value(0.5)}), listed({Value((0.0 + s2_74656)), Value(0.62), Value((0.08 + s2_74656)), Value(0.5)}), listed({Value(0.18), Value(0.3), Value((0.12 + s2_74656)), Value(0.02)})}), ({ const Value t165472[] = {listed({Value(42.0), Value(44.0), Value(50.0)})}; call(f3_74643, undefined, t165472, uint32_t(1)); })}; invoke(t165470, NM(501), SITE(110809), t165471, uint32_t(2)); }); });
(void)({ const Value t165473 = P15_74655; ({ const Value t165474[] = {listed({listed({Value((0.02 + s2_74656)), Value(0.06)}), listed({Value((-0.02)), Value(0.3), Value((0.05 + s2_74656)), Value(0.46)}), listed({Value(0.17), Value(0.3), Value((0.1 + s2_74656)), Value(0.05)})}), ({ const Value t165475[] = {listed({Value(236.0), Value(234.0), Value(226.0)})}; call(f3_74643, undefined, t165475, uint32_t(1)); }), Value(false)}; invoke(t165473, NM(501), SITE(110810), t165474, uint32_t(3)); }); });
(void)({ const Value t165476 = P15_74655; ({ const Value t165477[] = {listed({listed({Value((0.08 + s2_74656)), Value(0.53)}), listed({Value((0.2 + s2_74656)), Value(0.5)}), listed({Value((0.08 + s2_74656)), Value(0.48)})}), ({ const Value t165478[] = {listed({Value(60.0), Value(54.0), Value(54.0)})}; call(f3_74643, undefined, t165478, uint32_t(1)); }), Value(false)}; invoke(t165476, NM(260), SITE(110811), t165477, uint32_t(3)); }); });
(void)({ const Value t165479 = P15_74655; ({ const Value t165480[] = {listed({listed({listed({Value(((-0.1) + s2_74656)), Value(0.4)}), listed({Value(((-0.2) + s2_74656)), Value(0.2)})})}), ({ const Value t165481[] = {listed({Value(42.0), Value(44.0), Value(50.0)})}; call(f3_74643, undefined, t165481, uint32_t(1)); }), Value(Jmax(1.0, (0.06 * num(m3_74654))))}; invoke(t165479, NM(261), SITE(110812), t165480, uint32_t(3)); }); });
}
} }
return undefined;
}
// dunes 81259
Value w12098(const Call& c) { Globals& G = *now_; (void)c;     Value X_74867 = c[0]; Value z_74868 = c[1]; Value base10_74869 = c[2]; Value k_74870 = c[3]; Value sd_74871 = c[4]; 
if (less(z_74868, Value(60.0), 0)) {
return base10_74869;
}
Value n3_74872 = ({ const Value t165992[] = {sd_74871, k_74870, X_74867, z_74868}; call(G.roll2_2583, undefined, t165992, uint32_t(4)); }); double W9_74873 = 410.0; double u_74874 = (({ double t165997 = ({ double t165995 = ({ double t165993 = (num(z_74868) * 0.86); (t165993 + (num(X_74867) * 0.62)); }); (t165995 + (60.0 * num(({ const Value t165994[] = {sd_74871, Value(612.0), Value((num(X_74867) / 900.0))}; call(G.noise_229, undefined, t165994, uint32_t(3)); })))); }); (t165997 + (46.0 * num(({ const Value t165996[] = {sd_74871, Value(613.0), Value((num(z_74868) / 700.0))}; call(G.noise_229, undefined, t165996, uint32_t(3)); })))); }) / W9_74873); double a2_74875 = (1.0 - std::fabs((((u_74874 - std::floor(u_74874)) * 2.0) - 1.0))); double tall2_74876 = (14.0 + (7.0 * num(({ const Value t165998[] = {sd_74871, Value(614.0), Value(((std::floor(u_74874) * 3.7) + (num(X_74867) / 5200.0)))}; call(G.noise_229, undefined, t165998, uint32_t(3)); })))); double far7_74877 = (less(z_74868, Value(4000.0), 1) ? 1.6 : 1.0);
return Value(({ double t166003 = (num(add(base10_74869, Value(({ double t166002 = ({ double t166001 = ((tall2_74876 * far7_74877) * num(({ const Value t165999[] = {z_74868, Value(60.0), Value(130.0)}; call(G.ease_227, undefined, t165999, uint32_t(3)); }))); (t166001 * num(({ const Value t166000[] = {Value(a2_74875), Value(0.16), Value(1.0)}; call(G.ease_227, undefined, t166000, uint32_t(3)); }))); }); (t166002 * (0.84 + (0.22 * num(n3_74872)))); })))) - 2.0); (t166003 + (less(z_74868, Value(9000.0), 1) ? (30.0 * num(n3_74872)) : 0.0)); }));
}
// function 83836
Value w12271(const Call& c) { Globals& G = *now_; (void)c;     Value k_75367 = c[0]; 
return listed({k_75367, ({ const Value t166989 = G.TOWNS3_2655; const Value t166990 = element(t166989, ({ const Value t166991[] = {TX(74), k_75367}; call(G.peopleOf_297, undefined, t166991, uint32_t(2)); })); ({ const Value t166992[] = {k_75367}; call(t166990, t166989, t166992, uint32_t(1)); }); })});
}
// liveoak 83997
Value w12292(const Call& c) { Globals& G = *now_; (void)c;     Value s2_75468 = c[0]; 
Value m3_75469 = listed({listed({listed({Value((-0.07)), Value(0.0)}), listed({Value((-0.05)), Value(0.16)}), listed({Value((-0.08)), Value(0.4)}), listed({Value(0.08), Value(0.4)}), listed({Value(0.05), Value(0.16)}), listed({Value(0.07), Value(0.0)})})});
{ double i_75471 = 0.0;
for (; (i_75471 < 7.0); (i_75471 = (i_75471 + 1.0))) {
{
double u_75472 = (((i_75471 / 6.0) * 2.0) - 1.0);
(void)({ const Value t167147 = m3_75469; ({ const Value t167148[] = {({ const Value t167149[] = {Value(({ double t167150 = (num(s2_75468) * 13.0); (t167150 + i_75471); })), Value((u_75472 * 0.56)), Value(((0.6 - ((0.1 * u_75472) * u_75472)) + (0.06 * num(({ const Value t167151[] = {s2_75468, Value(i_75471)}; call(G.hash_228, undefined, t167151, uint32_t(2)); }))))), Value(0.2), Value(0.16), Value(13.0), Value(0.2)}; call(G.blob2_2441, undefined, t167149, uint32_t(7)); })}; invoke(t167147, NM(2), SITE(111782), t167148, uint32_t(1)); }); });
}
} }
(void)({ const Value t167152 = m3_75469; ({ const Value t167153[] = {({ const Value t167154[] = {s2_75468, Value(0.0), Value(0.8), Value(0.36), Value(0.18), Value(15.0), Value(0.16)}; call(G.blob2_2441, undefined, t167154, uint32_t(7)); })}; invoke(t167152, NM(2), SITE(111783), t167153, uint32_t(1)); }); });
{ double i_75473 = 0.0;
for (; (i_75473 < 13.0); (i_75473 = (i_75473 + 1.0))) {
{
double x_75474 = ({ double t167157 = ((((i_75473 / 12.0) * 2.0) - 1.0) * 0.62); (t167157 + (0.04 * (num(({ const Value t167156[] = {s2_75468, Value(i_75473), Value(8.0)}; call(G.hash_228, undefined, t167156, uint32_t(3)); })) - 0.5))); }); double y_75475 = (0.5 - (0.06 * num(({ const Value t167158[] = {s2_75468, Value(i_75473), Value(6.0)}; call(G.hash_228, undefined, t167158, uint32_t(3)); })))); double L3_75476 = (0.1 + (0.16 * num(({ const Value t167159[] = {s2_75468, Value(i_75473), Value(5.0)}; call(G.hash_228, undefined, t167159, uint32_t(3)); }))));
(void)({ const Value t167160 = m3_75469; ({ const Value t167161[] = {listed({listed({Value((x_75474 - 0.014)), Value(y_75475)}), listed({Value((x_75474 - 0.01)), Value((y_75475 - (L3_75476 * 0.6)))}), listed({Value(x_75474), Value((y_75475 - L3_75476))}), listed({Value((x_75474 + 0.012)), Value((y_75475 - (L3_75476 * 0.5)))}), listed({Value((x_75474 + 0.014)), Value(y_75475)})})}; invoke(t167160, NM(2), SITE(111784), t167161, uint32_t(1)); }); });
}
} }
Value g_75470 = ({ const Value t167162[] = {m3_75469}; call(G.many3_2437, undefined, t167162, uint32_t(1)); });
(void)({ const Value t167163 = listed({listed({Value((-0.07)), Value(0.0)}), listed({Value((-0.045)), Value(0.14)}), listed({Value((-0.05)), Value(0.24)}), listed({Value((-0.34)), Value(0.5)}), listed({Value((-0.31)), Value(0.52)}), listed({Value((-0.02)), Value(0.33)}), listed({Value(0.0), Value(0.56)}), listed({Value(0.02), Value(0.56)}), listed({Value(0.03), Value(0.34)}), listed({Value(0.3), Value(0.52)}), listed({Value(0.33), Value(0.5)}), listed({Value(0.05), Value(0.25)}), listed({Value(0.045), Value(0.14)}), listed({Value(0.07), Value(0.0)})}); set(g_75470, NM(224), t167163, SITE(111785)); t167163; });
(void)({ const double t167164 = 24.0; set(g_75470, NM(1446), Value(t167164), SITE(111786)); t167164; });
(void)({ const Value t167165 = listed({listed({Value((-0.06)), Value(0.0)}), listed({Value((-0.06)), Value(0.34)}), listed({Value((-0.72)), Value(0.42)}), listed({Value((-0.66)), Value(0.7)}), listed({Value((-0.2)), Value(0.97)}), listed({Value(0.2), Value(0.98)}), listed({Value(0.66), Value(0.72)}), listed({Value(0.74), Value(0.44)}), listed({Value(0.06), Value(0.34)}), listed({Value(0.06), Value(0.0)})}); set(g_75470, NM(352), t167165, SITE(111787)); t167165; });
return g_75470;
}
// seagrape 84045
Value w12295(const Call& c) { Globals& G = *now_; (void)c;     Value s2_75494 = c[0]; 
Value m3_75495 = listed({listed({listed({Value(0.6), Value(0.0)}), listed({Value(0.74), Value(0.3)}), listed({Value(0.4), Value(0.46)}), listed({Value((-0.4)), Value(0.46)}), listed({Value((-0.74)), Value(0.3)}), listed({Value((-0.6)), Value(0.0)})})});
{ double i_75497 = 0.0;
for (; (i_75497 < 9.0); (i_75497 = (i_75497 + 1.0))) {
{
double u_75498 = (((i_75497 / 8.0) * 2.0) - 1.0);
(void)({ const Value t167203 = m3_75495; ({ const Value t167204[] = {({ const Value t167205[] = {Value(({ double t167206 = (num(s2_75494) * 5.0); (t167206 + i_75497); })), Value((u_75498 * 0.6)), Value(((0.34 + ((0.3 * (1.0 - (u_75498 * u_75498))) * num(({ const Value t167207[] = {s2_75494, Value(i_75497)}; call(G.hash_228, undefined, t167207, uint32_t(2)); })))) + 0.12)), Value(0.26), Value(0.24), Value(9.0), Value(0.3)}; call(G.blob2_2441, undefined, t167205, uint32_t(7)); })}; invoke(t167203, NM(2), SITE(111800), t167204, uint32_t(1)); }); });
}
} }
(void)({ const Value t167208 = m3_75495; ({ const Value t167209[] = {({ const Value t167210[] = {s2_75494, Value(0.0), Value(0.74), Value(0.3), Value(0.22), Value(9.0), Value(0.3)}; call(G.blob2_2441, undefined, t167210, uint32_t(7)); })}; invoke(t167208, NM(2), SITE(111801), t167209, uint32_t(1)); }); });
Value g_75496 = ({ const Value t167211[] = {m3_75495}; call(G.many3_2437, undefined, t167211, uint32_t(1)); });
(void)({ const Value t167212 = listed({listed({Value((-0.8)), Value(0.0)}), listed({Value((-0.8)), Value(0.4)}), listed({Value((-0.4)), Value(0.8)}), listed({Value(0.1), Value(1.0)}), listed({Value(0.6), Value(0.7)}), listed({Value(0.82), Value(0.34)}), listed({Value(0.8), Value(0.0)})}); set(g_75496, NM(352), t167212, SITE(111802)); t167212; });
return g_75496;
}
// function 84756
Value w12341(const Call& c) { (void)c;     Value a2_75789 = c[0]; Value b_75790 = c[1]; 
return Value(({ Value t167975 = element(b_75790, 3.0); (num(t167975) - num(element(a2_75789, 3.0))); }));
}
// rail_ 85147
double f12376(double x_76057) { 
return (6.0 + ((15.0 * (0.5 + (0.5 * std::cos(((x_76057 + 62.0) * 0.115))))) * (1.0 - ((x_76057 + 62.0) / 150.0))));
}
// gator 85722
Value w12428(const Call& c) { (void)c;     Value K_76455 = c[0]; Value q2_76456 = c[1]; Value T5_76457 = c[2]; 
double n3_76458 = (1.0 + double(i32((num(({ const Value t170207 = T5_76457; ({ const Value t170208[] = {Value(1.0)}; invoke(t170207, NM(152), SITE(113599), t170208, uint32_t(1)); }); })) * 2.4)) | i32(0.0)));
{ double j_76459 = 0.0;
for (; (j_76459 < n3_76458); (j_76459 = (j_76459 + 1.0))) {
(void)({ const Value t170210 = K_76455; ({ const Value t170211[] = {TX(1052), ({ Value t170212 = get(q2_76456, NM(77), SITE(113600)); add(t170212, Value((j_76459 * 3.6))); }), ({ Value t170213 = get(q2_76456, NM(133), SITE(113601)); add(t170213, Value((0.5 * j_76459))); }), made(SHAPE(1863), {Value((less(({ const Value t170214 = T5_76457; ({ const Value t170215[] = {Value((3.0 + j_76459))}; invoke(t170214, NM(152), SITE(113602), t170215, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0))), ({ Value t170216 = listed({TX(8422), TX(8423), TX(8424)}); element(t170216, Jmod(j_76459, 3.0)); }), Value((0.8 + (0.5 * num(({ const Value t170217 = T5_76457; ({ const Value t170218[] = {Value((6.0 + j_76459))}; invoke(t170217, NM(152), SITE(113603), t170218, uint32_t(1)); }); })))))})}; invoke(t170210, NM(973), SITE(113604), t170211, uint32_t(4)); }); });
} }
return undefined;
}
// levOf 86434
Value w12498(const Call& c) { (void)c;     Value K_76840 = c[0]; Value X_76841 = c[1]; 
return ({ Value t171167 = ({ const Value t171164 = ({ const Value t171163 = ({ Value t171156; t171156 = ({ const Value t171158 = get(({ Value t171157 = get(K_76840, NM(389), SITE(114214)); element(t171157, get(K_76840, NM(390), SITE(114215))); }), NM(437), SITE(114216)); if (t171158.none()) goto L171155; get(t171158, NM(438), SITE(114217)); }); L171155: t171156; }); truthy(t171163) ? t171163 : ({ Value t171160; t171160 = ({ const Value t171162 = get(({ Value t171161 = get(K_76840, NM(389), SITE(114218)); element(t171161, get(K_76840, NM(392), SITE(114219))); }), NM(437), SITE(114220)); if (t171162.none()) goto L171159; get(t171162, NM(438), SITE(114221)); }); L171159: t171160; }); }); truthy(t171164) ? t171164 : Value(0.0); }); add(t171167, Value(Jmax(0.0, (num(({ const Value t171165 = get(K_76840, NM(144), SITE(114222)); ({ const Value t171166[] = {X_76841}; invoke(t171165, NM(40), SITE(114223), t171166, uint32_t(1)); }); })) - 5.5)))); });
}
// dryport 87681
Value w12575(const Call& c) { Globals& G = *now_; (void)c;     Value K_77374 = c[0]; Value i_77375 = c[1]; Value T5_77376 = c[2]; 
Value P15_77377 = ({ const Value t172850[] = {K_77374, i_77375, T5_77376}; call(G.float_2673, undefined, t172850, uint32_t(3)); }); const Value t172851 = T5_77376; needObject(t172851); Value mat5_77378 = get(t172851, NM(255), SITE(115130)); Value m3_77379 = get(t172851, NM(250), SITE(115131)); Value con_77380 = ({ const Value t172852[] = {listed({Value(214.0), Value(212.0), Value(204.0)})}; call(mat5_77378, undefined, t172852, uint32_t(1)); });
(void)({ const Value t172853 = P15_77377; ({ const Value t172854[] = {Value((-120.0)), Value((-0.4)), Value(240.0), Value(3.6), ({ const Value t172855[] = {listed({Value(176.0), Value(172.0), Value(162.0)})}; call(mat5_77378, undefined, t172855, uint32_t(1)); })}; invoke(t172853, NM(107), SITE(115132), t172854, uint32_t(5)); }); });
for (Walk t172856(listed({listed({Value((-86.0)), Value(23.0)}), listed({Value((-34.0)), Value(23.0)}), listed({Value(22.0), Value(18.0)})})); t172856.next();) { const Value t172857 = listOf(t172856.now()); Value x_77383 = element(t172857, 0.0); Value w_77384 = element(t172857, 1.0);
{
(void)({ const Value t172858 = P15_77377; ({ const Value t172859[] = {listed({listed({Value((num(x_77383) - num(w_77384))), Value(3.2)}), listed({Value(((num(x_77383) - num(w_77384)) + 1.0)), Value(24.0), x_77383, Value(25.0)}), listed({Value((num(add(x_77383, w_77384)) - 1.0)), Value(24.0), add(x_77383, w_77384), Value(3.2)})}), con_77380}; invoke(t172858, NM(501), SITE(115133), t172859, uint32_t(2)); }); });
(void)({ const Value t172860 = P15_77377; ({ const Value t172861[] = {listed({listed({add(x_77383, Value((num(w_77384) * 0.3))), Value(3.2)}), listed({add(x_77383, Value((num(w_77384) * 0.55))), Value(23.0), x_77383, Value(25.0)}), listed({Value((num(add(x_77383, w_77384)) - 1.0)), Value(24.0), add(x_77383, w_77384), Value(3.2)})}), ({ const Value t172862[] = {K_77374, Value(0.1)}; call(G.dark2_2737, undefined, t172862, uint32_t(2)); }), Value(false)}; invoke(t172860, NM(501), SITE(115134), t172861, uint32_t(3)); }); });
(void)({ const Value t172863 = P15_77377; ({ const Value t172864[] = {Value((num(x_77383) - 2.0)), Value(24.4), Value(4.0), Value(3.0), con_77380}; invoke(t172863, NM(107), SITE(115135), t172864, uint32_t(5)); }); });
}
}
Value st4_77381 = ({ const Value t172865[] = {listed({Value(122.0), Value(146.0), Value(160.0)})}; call(mat5_77378, undefined, t172865, uint32_t(1)); });
(void)({ const Value t172866 = P15_77377; ({ const Value t172867[] = {({ Arr* t172868 = array(6); t172868->push(listed({listed({Value((-86.0)), Value(28.0)}), listed({Value(22.0), Value(28.0)})})); t172868->push(listed({listed({Value(22.0), Value(28.0)}), listed({Value(70.0), Value(40.0)})})); t172868->push(listed({listed({Value(70.0), Value(40.0)}), listed({Value(112.0), Value(22.0)})})); spread(t172868, ({ const Value t172869 = listed({Value((-60.0)), Value((-8.0)), Value(48.0)}); ({ const Value t172870[] = {Value(function(w12576, "", 1, {}, 2))}; invoke(t172869, NM(16), SITE(115136), t172870, uint32_t(1)); }); })); t172868->push(listed({listed({Value(70.0), Value(3.0)}), listed({Value(70.0), Value(40.0)})})); t172868->push(listed({listed({Value(78.0), Value(3.0)}), listed({Value(78.0), Value(37.0)})})); Value{t172868}; }), st4_77381, Value(Jmax(1.4, (1.8 * num(m3_77379))))}; invoke(t172866, NM(261), SITE(115137), t172867, uint32_t(3)); }); });
Value S37_77382 = ({ const Value t172871[] = {K_77374, ({ const Value t172872 = K_77374; ({ const Value t172873[] = {add(get(i_77375, NM(77), SITE(115138)), Value(118.0)), Value((num(get(i_77375, NM(133), SITE(115139))) - 16.0))}; invoke(t172872, NM(311), SITE(115140), t172873, uint32_t(2)); }); }), ({ const Value t172874 = K_77374; ({ const Value t172875[] = {Value(0.0), Value((num(get(i_77375, NM(133), SITE(115141))) - 16.0))}; invoke(t172874, NM(312), SITE(115142), t172875, uint32_t(2)); }); }), Value(({ Value t172877 = get(K_77374, NM(196), SITE(115143)); (num(t172877) / num(({ double t172876 = (num(get(i_77375, NM(133), SITE(115144))) - 16.0); add(Value(t172876), get(K_77374, NM(300), SITE(115145))); }))); })), get(P15_77377, NM(254), SITE(115146))}; call(G.pen5_2427, undefined, t172871, uint32_t(5)); });
(void)({ const Value t172878 = S37_77382; ({ const Value t172879[] = {listed({listed({Value((-66.0)), Value(0.0)}), listed({Value((-68.0)), Value(9.0)}), listed({Value(56.0), Value(9.0)}), listed({Value(70.0), Value(12.0)}), listed({Value(62.0), Value(0.0)})}), ({ const Value t172880[] = {listed({Value(116.0), Value(62.0), Value(54.0)})}; call(mat5_77378, undefined, t172880, uint32_t(1)); })}; invoke(t172878, NM(501), SITE(115147), t172879, uint32_t(2)); }); });
(void)({ const Value t172881 = S37_77382; ({ const Value t172882[] = {Value((-62.0)), Value(9.0), Value(12.0), Value(14.0), ({ const Value t172883[] = {listed({Value(232.0), Value(230.0), Value(222.0)})}; call(mat5_77378, undefined, t172883, uint32_t(1)); })}; invoke(t172881, NM(107), SITE(115148), t172882, uint32_t(5)); }); });
{ double e_77386 = 0.0;
for (; (e_77386 < 4.0); (e_77386 = (e_77386 + 1.0))) {
(void)({ const Value t172885 = S37_77382; ({ const Value t172886[] = {Value(((-40.0) + (e_77386 * 22.0))), Value(9.0), Value(15.0), Value(2.4), ({ const Value t172887[] = {listed({Value(186.0), Value(184.0), Value(174.0)})}; call(mat5_77378, undefined, t172887, uint32_t(1)); })}; invoke(t172885, NM(107), SITE(115149), t172886, uint32_t(5)); }); });
} }
(void)({ const Value t172888[] = {K_77374, P15_77377, listed({listed({Value((-86.0)), Value(29.0)}), listed({Value((-34.0)), Value(29.0)}), listed({Value(22.0), Value(29.0)}), listed({Value(70.0), Value(41.0)}), listed({Value(112.0), Value(23.0)})}), listed({Value(255.0), Value(222.0), Value(170.0)}), Value(1.0), Value(5.0)}; call(G.lampRow_2482, undefined, t172888, uint32_t(6)); });
if (truthy(({ const Value t172889[] = {K_77374}; call(G.day13_2740, undefined, t172889, uint32_t(1)); }))) {
{ double e_77387 = 0.0;
for (; (e_77387 < 3.0); (e_77387 = (e_77387 + 1.0))) {
(void)({ Value t172897 = get(K_77374, NM(154), SITE(115150)); Value t172898 = ({ const Value t172891 = P15_77377; ({ const Value t172892[] = {Value((112.0 + (e_77387 * 2.0)))}; invoke(t172891, NM(108), SITE(115151), t172892, uint32_t(1)); }); }); Value t172899 = ({ const Value t172893 = P15_77377; ({ const Value t172894[] = {Value((17.0 - (e_77387 * 4.0)))}; invoke(t172893, NM(256), SITE(115152), t172894, uint32_t(1)); }); }); double t172900 = ((3.0 + e_77387) * num(m3_77379)); Value t172901 = ({ const Value t172895 = K_77374; ({ const Value t172896[] = {get(get(K_77374, NM(186), SITE(115153)), NM(289), SITE(115154)), G.WHITE17_2727, Value((0.5 * num(get(get(K_77374, NM(186), SITE(115155)), NM(278), SITE(115156)))))}; invoke(t172895, NM(249), SITE(115157), t172896, uint32_t(3)); }); }); f68(t172897, t172898, t172899, t172900, t172901, Value(0.22), Value(e_77387)); });
} }
}
return undefined;
}
// function 87908
Value w12590(const Call& c) { (void)c;     Value __77530 = c[0]; Value e_77531 = c[1]; 
return listed({listed({Value(27.0), Value((20.0 + (num(e_77531) * 20.0)))}), listed({Value(69.0), Value((20.0 + (num(e_77531) * 20.0)))})});
}
// paddleboards 88222
Value w12627(const Call& c) { Globals& G = *now_; (void)c;     Value K_77757 = c[0]; Value q2_77758 = c[1]; Value T5_77759 = c[2]; 
Value f3_77760 = get(T5_77759, NM(176), SITE(115788));
{ double e_77761 = 0.0;
for (; (e_77761 < 3.0); (e_77761 = (e_77761 + 1.0))) {
{
Value z_77762 = ({ Value t174119 = get(q2_77758, NM(133), SITE(115789)); add(t174119, Value((e_77761 * 9.0))); }); Value X_77763 = ({ Value t174125 = ({ Value t174124 = get(q2_77758, NM(77), SITE(115790)); add(t174124, element(({ const Value t174120[] = {({ Value t174123 = get(K_77757, NM(148), SITE(115791)); add(t174123, Value((num(({ const Value t174121 = T5_77759; ({ const Value t174122[] = {Value(e_77761)}; invoke(t174121, NM(152), SITE(115792), t174122, uint32_t(1)); }); })) * 90.0))); }), Value(0.8), Value(26.0)}; call(G.turn_2704, undefined, t174120, uint32_t(3)); }), 0.0)); }); add(t174125, Value((e_77761 * 5.0))); }); Value dir_77764 = element(({ const Value t174126[] = {({ Value t174129 = get(K_77757, NM(148), SITE(115793)); add(t174129, Value((num(({ const Value t174127 = T5_77759; ({ const Value t174128[] = {Value(e_77761)}; invoke(t174127, NM(152), SITE(115794), t174128, uint32_t(1)); }); })) * 90.0))); }), Value(0.8), Value(26.0)}; call(G.turn_2704, undefined, t174126, uint32_t(3)); }), 1.0);
if (less(({ const Value t174130 = get(K_77757, NM(78), SITE(115795)); ({ const Value t174131[] = {X_77763, z_77762}; invoke(t174130, NM(53), SITE(115796), t174131, uint32_t(2)); }); }), Value((-1.0)), 1)) {
continue;
}
Value P15_77765 = ({ const Value t174132[] = {K_77757, ({ const Value t174133 = K_77757; ({ const Value t174134[] = {X_77763, z_77762}; invoke(t174133, NM(311), SITE(115797), t174134, uint32_t(2)); }); }), ({ const Value t174135 = K_77757; ({ const Value t174136[] = {Value(0.0), z_77762}; invoke(t174135, NM(312), SITE(115798), t174136, uint32_t(2)); }); }), Value(({ Value t174137 = get(K_77757, NM(196), SITE(115799)); (num(t174137) / num(add(z_77762, get(K_77757, NM(300), SITE(115800))))); })), get(T5_77759, NM(254), SITE(115801)), dir_77764}; call(G.pen5_2427, undefined, t174132, uint32_t(6)); }); double s2_77766 = std::sin(({ double t174138 = (num(get(K_77757, NM(148), SITE(115802))) * 1.6); (t174138 + e_77761); })); Value sk_77767 = ({ const Value t174139[] = {({ Value t174140 = listed({listed({Value(188.0), Value(146.0), Value(116.0)}), listed({Value(124.0), Value(86.0), Value(66.0)}), listed({Value(212.0), Value(170.0), Value(138.0)})}); element(t174140, e_77761); })}; call(f3_77760, undefined, t174139, uint32_t(1)); });
(void)({ const Value t174141 = P15_77765; ({ const Value t174142[] = {listed({listed({Value((-1.7)), Value(0.1)}), listed({Value(0.0), Value((-0.06)), Value(1.8), Value(0.26)}), listed({Value(0.0), Value(0.26), Value((-1.7)), Value(0.1)})}), ({ const Value t174143[] = {({ Value t174144 = listed({listed({Value(242.0), Value(206.0), Value(96.0)}), listed({Value(120.0), Value(196.0), Value(200.0)}), listed({Value(240.0), Value(240.0), Value(236.0)})}); element(t174144, e_77761); })}; call(f3_77760, undefined, t174143, uint32_t(1)); })}; invoke(t174141, NM(501), SITE(115803), t174142, uint32_t(2)); }); });
(void)({ const Value t174145 = P15_77765; ({ const Value t174146[] = {listed({listed({listed({Value((-0.16)), Value(0.16)}), listed({Value((-0.04)), Value(0.9)})}), listed({listed({Value(0.2), Value(0.16)}), listed({Value(0.02), Value(0.9)})})}), sk_77767, Value(Jmax(1.3, (0.14 * num(get(P15_77765, NM(250), SITE(115804))))))}; invoke(t174145, NM(261), SITE(115805), t174146, uint32_t(3)); }); });
(void)({ const Value t174147 = P15_77765; ({ const Value t174148[] = {Value((-0.2)), Value(0.88), Value(0.4), Value(0.66), ({ const Value t174149[] = {({ Value t174151 = G.SHADE_2667; element(t174151, Jmod(double(i32(num(({ Value t174150 = get(q2_77758, NM(135), SITE(115806)); add(t174150, Value(e_77761)); }))) & i32(1023.0)), 6.0)); })}; call(f3_77760, undefined, t174149, uint32_t(1)); }), Value(false)}; invoke(t174147, NM(107), SITE(115807), t174148, uint32_t(6)); }); });
(void)({ const Value t174152 = P15_77765; ({ const Value t174153[] = {Value(0.02), Value(1.72), Value(0.14), sk_77767, Value(false)}; invoke(t174152, NM(246), SITE(115808), t174153, uint32_t(5)); }); });
(void)({ const Value t174154 = P15_77765; ({ const Value t174155[] = {listed({listed({listed({Value((0.3 - (0.2 * s2_77766))), Value(1.7)}), listed({Value((0.7 + (0.3 * s2_77766))), Value((-0.1))})})}), ({ const Value t174156[] = {listed({Value(72.0), Value(74.0), Value(76.0)})}; call(f3_77760, undefined, t174156, uint32_t(1)); }), Value(1.1)}; invoke(t174154, NM(261), SITE(115809), t174155, uint32_t(3)); }); });
(void)({ const Value t174157 = P15_77765; ({ const Value t174158[] = {listed({listed({listed({Value(0.05), Value(1.4)}), listed({Value(0.4), Value(1.2)})})}), sk_77767, Value(1.3)}; invoke(t174157, NM(261), SITE(115810), t174158, uint32_t(3)); }); });
}
} }
return undefined;
}
// night6 88814
Value w12689(const Call& c) { (void)c;     Value e_78054 = c[0]; 
return Value(less(get(e_78054, NM(218), SITE(116280)), Value(0.7), 1));
}
// snow 88864
Value w12701(const Call& c) { (void)c;      
return Value(9000.0);
}
// stall 90919
Value w12881(const Call& c) { Globals& G = *now_; (void)c;     Value B13_78828 = c[0]; Value w_78829 = c[1]; Value h4_78830 = c[2]; Value sd_78831 = c[3]; 
Value A3_78832 = ({ Value t176290 = listed({listed({Value(196.0), Value(74.0), Value(58.0)}), listed({Value(66.0), Value(122.0), Value(110.0)}), listed({Value(214.0), Value(160.0), Value(66.0)}), listed({Value(92.0), Value(110.0), Value(158.0)}), listed({Value(150.0), Value(92.0), Value(140.0)})}); element(t176290, Jmod(num(sd_78831), 5.0)); });
for (Walk t176291(listed({Value((-1.55)), Value(1.5)})); t176291.next();) { Value x_78833 = t176291.now();
(void)({ const Value t176292 = B13_78828; ({ const Value t176293[] = {x_78833, Value(0.0), Value(0.07), Value(2.6), G.POST2_2915}; invoke(t176292, NM(107), SITE(116996), t176293, uint32_t(5)); }); });
}
(void)({ const Value t176294 = B13_78828; ({ const Value t176295[] = {Value((-1.7)), Value(0.55), Value(3.4), Value(0.5), listed({Value(160.0), Value(120.0), Value(80.0)})}; invoke(t176294, NM(107), SITE(116997), t176295, uint32_t(5)); }); });
{ double r_78834 = 0.0;
for (; (r_78834 < 2.0); (r_78834 = (r_78834 + 1.0))) {
{ double i_78835 = 0.0;
for (; (i_78835 < 12.0); (i_78835 = (i_78835 + 1.0))) {
(void)({ const Value t176298 = B13_78828; ({ const Value t176299[] = {Value(({ double t176300 = ((-1.5) + (i_78835 * 0.27)); (t176300 + (r_78834 * 0.1)); })), Value((1.13 + (r_78834 * 0.15))), Value(0.13), ({ const Value t176301[] = {B13_78828, ((Jmod(num(sd_78831), 5.0) == 3.0) ? ({ Value t176302 = listed({listed({Value(226.0), Value(120.0), Value(170.0)}), listed({Value(250.0), Value(210.0), Value(90.0)}), listed({Value(150.0), Value(110.0), Value(210.0)}), listed({Value(250.0), Value(250.0), Value(240.0)})}); element(t176302, double(i32(i_78835) & i32(3.0))); }) : ({ Value t176304 = listed({listed({Value(226.0), Value(120.0), Value(50.0)}), listed({Value(196.0), Value(60.0), Value(50.0)}), listed({Value(230.0), Value(190.0), Value(80.0)}), listed({Value(120.0), Value(160.0), Value(70.0)})}); element(t176304, double(i32(num(add(Value(({ double t176303 = std::floor((i_78835 / 3.0)); (t176303 + r_78834); })), sd_78831))) & i32(3.0))); })), Value(0.8)}; call(G.dim_2901, undefined, t176301, uint32_t(3)); })}; invoke(t176298, NM(246), SITE(116998), t176299, uint32_t(4)); }); });
} }
} }
{ double e_78836 = 0.0;
for (; (e_78836 < 8.0); (e_78836 = (e_78836 + 1.0))) {
(void)({ const Value t176306 = B13_78828; ({ const Value t176307[] = {listed({listed({Value(((-1.6) + (e_78836 * 0.4))), Value(2.95)}), listed({Value(((-1.95) + (e_78836 * 0.487))), Value(2.35)}), listed({Value(((-1.95) + ((e_78836 + 1.0) * 0.487))), Value(2.35)}), listed({Value(((-1.6) + ((e_78836 + 1.0) * 0.4))), Value(2.95)})}), (truthy(double(i32(e_78836) & i32(1.0))) ? A3_78832 : listed({Value(240.0), Value(234.0), Value(220.0)})), Value(0.2)}; invoke(t176306, NM(260), SITE(116999), t176307, uint32_t(3)); }); });
} }
if (truthy(get(B13_78828, NM(140), SITE(117000)))) {
{
(void)({ const Value t176308 = B13_78828; ({ const Value t176309[] = {Value(0.0), Value(2.2), Value(0.1), G.WARM20_2875}; invoke(t176308, NM(246), SITE(117001), t176309, uint32_t(4)); }); });
(void)({ const Value t176310 = B13_78828; ({ const Value t176311[] = {Value(0.0), Value(2.1), Value(2.2), G.WARM20_2875, Value(0.6)}; invoke(t176310, NM(329), SITE(117002), t176311, uint32_t(5)); }); });
}
}
return undefined;
}
// boat 91010
Value w12894(const Call& c) { Globals& G = *now_; (void)c;     Value B13_78871 = c[0]; Value w_78872 = c[1]; Value h4_78873 = c[2]; Value sd_78874 = c[3]; 
Value q2_78875 = ({ Value t176432 = listed({listed({Value(196.0), Value(84.0), Value(60.0)}), listed({Value(62.0), Value(116.0), Value(142.0)}), listed({Value(230.0), Value(224.0), Value(210.0)}), listed({Value(214.0), Value(164.0), Value(72.0)})}); element(t176432, double(i32(num(sd_78874)) & i32(3.0))); });
(void)({ const Value t176433 = B13_78871; ({ const Value t176434[] = {listed({listed({Value((-3.2)), Value(0.9)}), listed({Value((-2.7)), Value(0.1)}), listed({Value(2.4), Value(0.1)}), listed({Value(3.4), Value(1.15)})}), q2_78875}; invoke(t176433, NM(260), SITE(117053), t176434, uint32_t(2)); }); });
(void)({ const Value t176435 = B13_78871; ({ const Value t176436[] = {listed({listed({Value((-3.2)), Value(0.86)}), listed({Value(3.4), Value(1.1)})}), G.WHITE18_2895, Value(0.12)}; invoke(t176435, NM(48), SITE(117054), t176436, uint32_t(3)); }); });
(void)({ const Value t176437 = B13_78871; ({ const Value t176438[] = {listed({listed({Value(0.2), Value(0.9)}), listed({Value(0.2), Value(6.0)})}), G.POST2_2915, Value(0.11)}; invoke(t176437, NM(48), SITE(117055), t176438, uint32_t(3)); }); });
(void)({ const Value t176439 = B13_78871; ({ const Value t176440[] = {listed({listed({Value(0.35), Value(1.6)}), listed({Value(0.35), Value(5.8)}), listed({Value(2.6), Value(1.8)})}), listed({Value(240.0), Value(236.0), Value(224.0)}), Value(0.5)}; invoke(t176439, NM(260), SITE(117056), t176440, uint32_t(3)); }); });
return undefined;
}
// hexa 93960
Value w13051(const Call& c) { (void)c;     Value v_79404 = c[0]; 
return (equal(Value(kindOf(v_79404)), TX(104)) ? ({ const Value t177599 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t177600[] = {Value(function(w13052, "", 1, {v_79404}, 2))}; invoke(t177599, NM(16), SITE(117812), t177600, uint32_t(1)); }); }) : v_79404);
}
// function 94306
Value w13075(const Call& c) { (void)c;   const double k_79470 = num(c.fn->held_()[0]); const Value B13_79467 = c.fn->held_()[1];  Value q2_79471 = c[0]; 
return listed({Value((num(element(q2_79471, 0.0)) * k_79470)), Value((num(element(q2_79471, 1.0)) * k_79470)), Value(({ Value t177701 = element(q2_79471, 2.0); (num(t177701) * (k_79470 + (0.06 * num(get(B13_79467, NM(140), SITE(117862)))))); }))});
}
// stroll 95984
Value w13188(const Call& c) { Globals& G = *now_; (void)c;     Value K_80202 = c[0]; Value q2_80203 = c[1]; Value T5_80204 = c[2]; 
const Value t179807 = q2_80203; needObject(t179807); Value r_80205 = get(t179807, NM(152), SITE(119099)); double v_80206 = 0.95; double half5_80207 = (14.0 + (12.0 * num(({ const Value t179808[] = {Value(2.0)}; call(r_80205, undefined, t179808, uint32_t(1)); })))); const Value t179812 = listOf(({ const Value t179809[] = {({ Value t179811 = get(K_80202, NM(148), SITE(119100)); add(t179811, Value((300.0 * num(({ const Value t179810[] = {Value(1.0)}; call(r_80205, undefined, t179810, uint32_t(1)); }))))); }), Value(v_80206), Value(half5_80207)}; call(G.turn2_3095, undefined, t179809, uint32_t(3)); })); Value u_80208 = element(t179812, 0.0); Value dir_80209 = element(t179812, 1.0); double id_80210 = ((num(get(q2_80203, NM(135), SITE(119101))) * 7.0) + 5.0); Value kind3_80211 = ({ Value t179815 = G.STROLL_3100; element(t179815, std::floor(({ Value t179814 = ({ const Value t179813[] = {Value(3.0)}; call(r_80205, undefined, t179813, uint32_t(1)); }); (num(t179814) * num(lengthOf(G.STROLL_3100, SITE(119102)))); }))); }); double k_80212 = (less(({ const Value t179816[] = {Value(4.0)}; call(r_80205, undefined, t179816, uint32_t(1)); }), Value(0.2), 0) ? 0.7 : 0.0); Value X_80213 = add(get(q2_80203, NM(77), SITE(119103)), u_80208); Value D10_80214 = add(X_80213, Value((num(dir_80209) * (1.15 + (0.25 * std::sin(((num(get(K_80202, NM(148), SITE(119104))) * 0.5) + id_80210))))))); double eat_80215 = (num(({ const Value t179817[] = {Value(std::sin(((num(get(K_80202, NM(148), SITE(119105))) * 0.31) + id_80210))), Value(0.55), Value(0.8)}; call(G.ease_227, undefined, t179817, uint32_t(3)); })) * 0.8); Value P15_80216 = ({ const Value t179818 = element(G.PACE_1323, kind3_80211); truthy(t179818) ? t179818 : Value((num(get(element(G.BEASTS_1110, kind3_80211), NM(444), SITE(119106))) * 0.85)); }); double m3_80217 = ({ Value t179820 = get(K_80202, NM(196), SITE(119107)); (num(t179820) / num(({ Value t179819 = get(q2_80203, NM(133), SITE(119108)); add(t179819, get(K_80202, NM(300), SITE(119109))); }))); });
(void)({ const Value t179821[] = {K_80202, X_80213, get(q2_80203, NM(133), SITE(119110)), made(SHAPE(1937), {dir_80209, Value(id_80210), ({ const double t179822 = k_80212; truthy(t179822) ? Value(t179822) : ({ 0.0; undefined; }); }), Value(({ double t179824 = (((num(get(K_80202, NM(148), SITE(119111))) * v_80206) / 0.72) * M_PI); (t179824 / ({ const double t179823 = k_80212; truthy(t179823) ? t179823 : 1.0; })); }))})}; call(G.who_3102, undefined, t179821, uint32_t(4)); });
if (less(({ const Value t179825[] = {Value(5.0)}; call(r_80205, undefined, t179825, uint32_t(1)); }), Value(0.4), 0)) {
(void)({ const Value t179826[] = {K_80202, Value((num(X_80213) - (num(dir_80209) * 1.1))), add(get(q2_80203, NM(133), SITE(119112)), Value(0.3)), made(SHAPE(1938), {dir_80209, Value((id_80210 + 1.0)), Value(((((num(get(K_80202, NM(148), SITE(119113))) * v_80206) / 0.72) * M_PI) + 1.0))})}; call(G.who_3102, undefined, t179826, uint32_t(4)); });
}
(void)({ double t179828 = (num(get(q2_80203, NM(133), SITE(119114))) - 0.1); f3428(K_80202, D10_80214, t179828, kind3_80211, id_80210, made(SHAPE(1939), {dir_80209, Value(({ double t179827 = ((num(get(K_80202, NM(148), SITE(119115))) * v_80206) / num(P15_80216)); (t179827 * G.TAU53_3080); })), Value(eat_80215)})); });
const Value t179829 = K_80202; needObject(t179829); Value c2_80219 = get(t179829, NM(154), SITE(119116)); Value a2_80220 = listed({({ Value t179832 = ({ const Value t179830 = K_80202; ({ const Value t179831[] = {X_80213, get(q2_80203, NM(133), SITE(119117))}; invoke(t179830, NM(311), SITE(119118), t179831, uint32_t(2)); }); }); add(t179832, Value(((num(dir_80209) * 0.14) * m3_80217))); }), Value(({ Value t179834 = f13189(X_80213, K_80202, q2_80203); (num(t179834) - ((0.86 * m3_80217) * ({ const double t179833 = k_80212; truthy(t179833) ? t179833 : 1.0; }))); }))}); Value b_80221 = listed({({ Value t179837 = ({ const Value t179835 = K_80202; ({ const Value t179836[] = {D10_80214, get(q2_80203, NM(133), SITE(119119))}; invoke(t179835, NM(311), SITE(119120), t179836, uint32_t(2)); }); }); add(t179837, Value(((num(dir_80209) * 0.12) * m3_80217))); }), Value(({ Value t179838 = f13189(D10_80214, K_80202, q2_80203); (num(t179838) - ((num(get(element(G.BEASTS_1110, kind3_80211), NM(444), SITE(119121))) * 0.8) * m3_80217)); }))});
(void)({ const Value t179839 = c2_80219; invoke(t179839, NM(174), SITE(119122), nullptr, uint32_t(0)); });
(void)({ const Value t179840 = c2_80219; ({ Arr* t179841 = array(1); spread(t179841, a2_80220); const Value t179841r = invoke(t179840, NM(181), SITE(119123), t179841->a, uint32_t(t179841->n)); keep(t179841); t179841r; }); });
(void)({ const Value t179842 = c2_80219; ({ Arr* t179843 = array(3); t179843->push(Value((num(({ Value t179844 = element(a2_80220, 0.0); add(t179844, element(b_80221, 0.0)); })) / 2.0))); t179843->push(Value((({ Value t179845 = element(a2_80220, 1.0); Jmax(num(t179845), num(element(b_80221, 1.0))); }) + (0.08 * m3_80217)))); spread(t179843, b_80221); const Value t179843r = invoke(t179842, NM(227), SITE(119124), t179843->a, uint32_t(t179843->n)); keep(t179843); t179843r; }); });
(void)({ const Value t179852 = ({ const Value t179846 = K_80202; ({ const Value t179847[] = {({ const Value t179848 = K_80202; ({ const Value t179849[] = {({ const Value t179850 = get(K_80202, NM(186), SITE(119125)); ({ const Value t179851[] = {listed({Value(200.0), Value(90.0), Value(66.0)})}; invoke(t179850, NM(282), SITE(119126), t179851, uint32_t(1)); }); }), get(get(K_80202, NM(186), SITE(119127)), NM(78), SITE(119128)), Value(0.2)}; invoke(t179848, NM(249), SITE(119129), t179849, uint32_t(3)); }); })}; invoke(t179846, NM(248), SITE(119130), t179847, uint32_t(1)); }); }); set(c2_80219, NM(173), t179852, SITE(119131)); t179852; });
(void)({ const double t179853 = Jmax(0.9, (0.02 * m3_80217)); set(c2_80219, NM(177), Value(t179853), SITE(119132)); t179853; });
(void)({ const Value t179854 = c2_80219; invoke(t179854, NM(178), SITE(119133), nullptr, uint32_t(0)); });
(void)({ T5_80204; undefined; });
return undefined;
}
// function 96907
Value w13297(const Call& c) { Globals& G = *now_; (void)c;   const Value n3_80773 = c.fn->held_()[0]; const Value f3_80772 = c.fn->held_()[1];  Value set__80774 = c[0]; Value h4_80775 = c[1]; Value all6_80776 = c[2]; 
(void)(G.POOL3_3191 = all6_80776);
return ({ const Value t180881[] = {n3_80773, f3_80772}; call(set__80774, undefined, t180881, uint32_t(2)); });
}
// looksAt 98865
Value w13379(const Call& c) { (void)c;     Value K_81174 = c[0]; Value l_81175 = c[1]; 
return ({ const Value t181502 = listed({Value((num(get(K_81174, NM(142), SITE(119957))) - 40.0)), get(K_81174, NM(77), SITE(119958)), add(get(K_81174, NM(143), SITE(119959)), Value(40.0))}); ({ const Value t181503[] = {Value(function(w13380, "", 1, {l_81175, K_81174}, 2))}; invoke(t181502, NM(55), SITE(119960), t181503, uint32_t(1)); }); });
}
// function 99859
Value w13418(const Call& c) { (void)c;     Value __81460 = c[0]; Value e_81461 = c[1]; 
return listed({listed({Value(((-108.0) + (num(e_81461) * 18.0))), Value(70.0)}), listed({Value(((-88.0) + (num(e_81461) * 14.6))), Value(0.0)})});
}
// fireflies 101124
Value w13539(const Call& c) { Globals& G = *now_; (void)c;     Value K_82301 = c[0]; Value q2_82302 = c[1]; Value T5_82303 = c[2]; 
const Value t184683 = K_82301; needObject(t184683); Value c2_82304 = get(t184683, NM(154), SITE(121634)); Value L3_82305 = get(t184683, NM(186), SITE(121635)); Value time_82306 = get(t184683, NM(148), SITE(121636));
if (less(get(get(K_82301, NM(145), SITE(121637)), NM(128), SITE(121638)), Value(0.3), 1)) {
return undefined;
}
{ double j_82307 = 0.0;
for (; (j_82307 < 22.0); (j_82307 = (j_82307 + 1.0))) {
{
double p_82308 = Jpow(Jmax(0.0, std::sin(({ double t184686 = (num(time_82306) * (1.5 + (0.2 * Jmod(j_82307, 3.0)))); (t184686 + (4.0 * num(({ const Value t184685[] = {get(q2_82302, NM(135), SITE(121639)), Value(j_82307)}; call(G.hash_228, undefined, t184685, uint32_t(2)); })))); }))), 3.0);
if ((p_82308 < 0.05)) {
continue;
}
Value x_82309 = ({ Value t184691 = get(T5_82303, NM(7), SITE(121640)); add(t184691, Value(({ double t184690 = ({ double t184689 = ((num(({ const Value t184687[] = {get(q2_82302, NM(135), SITE(121641)), Value(j_82307), Value(1.0)}; call(G.hash_228, undefined, t184687, uint32_t(3)); })) - 0.5) * 26.0); (t184689 + (1.4 * std::sin(({ double t184688 = (num(time_82306) * 0.3); (t184688 + j_82307); })))); }); (t184690 * num(get(T5_82303, NM(250), SITE(121642)))); }))); }); double y_82310 = ({ Value t184696 = get(T5_82303, NM(8), SITE(121643)); (num(t184696) - ({ double t184695 = ({ double t184694 = (0.4 + (2.2 * num(({ const Value t184692[] = {get(q2_82302, NM(135), SITE(121644)), Value(j_82307), Value(2.0)}; call(G.hash_228, undefined, t184692, uint32_t(3)); })))); (t184694 + (0.4 * std::sin(({ double t184693 = (num(time_82306) * 0.5); (t184693 + (j_82307 * 2.0)); })))); }); (t184695 * num(get(T5_82303, NM(250), SITE(121645)))); })); });
(void)({ const Value t184697[] = {K_82301, x_82309, Value(y_82310), Value(6.0), listed({Value(200.0), Value(255.0), Value(120.0)}), Value(((0.5 * p_82308) * num(({ const Value t184698[] = {K_82301}; call(G.eve3_3157, undefined, t184698, uint32_t(1)); }))))}; call(G.glow3_2428, undefined, t184697, uint32_t(6)); });
(void)({ const Value t184702 = ({ const Value t184699 = K_82301; ({ const Value t184700[] = {listed({Value(226.0), Value(255.0), Value(150.0)}), Value((p_82308 * num(({ const Value t184701[] = {K_82301}; call(G.eve3_3157, undefined, t184701, uint32_t(1)); }))))}; invoke(t184699, NM(248), SITE(121646), t184700, uint32_t(2)); }); }); set(c2_82304, NM(25), t184702, SITE(121647)); t184702; });
(void)({ const Value t184703 = c2_82304; ({ const Value t184704[] = {Value((num(x_82309) - 0.8)), Value((y_82310 - 0.8)), Value(1.6), Value(1.6)}; invoke(t184703, NM(44), SITE(121648), t184704, uint32_t(4)); }); });
}
} }
return undefined;
}
// tanukis 101193
Value w13546(const Call& c) { Globals& G = *now_; (void)c;     Value K_82357 = c[0]; Value q2_82358 = c[1]; Value T5_82359 = c[2]; 
double n3_82360 = (1.0 + double(i32((num(({ const Value t184844 = T5_82359; ({ const Value t184845[] = {Value(1.0)}; invoke(t184844, NM(152), SITE(121736), t184845, uint32_t(1)); }); })) * 3.0)) | i32(0.0)));
(void)({ const Value t184846[] = {K_82357, get(q2_82358, NM(77), SITE(121737)), get(q2_82358, NM(133), SITE(121738)), get(q2_82358, NM(135), SITE(121739)), Value(24.0), Value(0.8), Value(object()), Value(function(w13547, "", 3, {Value(n3_82360), K_82357, q2_82358}, 2))}; call(G.goes_3268, undefined, t184846, uint32_t(8)); });
if (less(({ const Value t184847[] = {K_82357}; call(G.eve3_3157, undefined, t184847, uint32_t(1)); }), Value(0.5), 1)) {
{
Value P15_82365 = ({ const Value t184848[] = {K_82357, T5_82359}; call(G.at8_3303, undefined, t184848, uint32_t(2)); });
(void)({ const Value t184849 = P15_82365; ({ const Value t184850[] = {listed({listed({listed({Value(2.0), Value(0.0)}), listed({Value(2.1), Value(0.22)})})}), ({ const Value t184852 = ({ const Value t184851[] = {K_82357}; call(G.near6_2424, undefined, t184851, uint32_t(1)); }); ({ const Value t184853[] = {listed({Value(92.0), Value(118.0), Value(62.0)})}; call(t184852, undefined, t184853, uint32_t(1)); }); }), Value(1.0)}; invoke(t184849, NM(261), SITE(121740), t184850, uint32_t(3)); }); });
}
}
return undefined;
}
// luckycat 101411
Value w13571(const Call& c) { Globals& G = *now_; (void)c;     Value K_82519 = c[0]; Value q2_82520 = c[1]; Value T5_82521 = c[2]; 
Value P15_82522 = ({ const Value t185366[] = {K_82519, T5_82521}; call(G.at8_3303, undefined, t185366, uint32_t(2)); }); Value f3_82523 = ({ const Value t185367[] = {K_82519}; call(G.near6_2424, undefined, t185367, uint32_t(1)); }); Value w_82524 = ({ const Value t185368[] = {listed({Value(242.0), Value(238.0), Value(228.0)})}; call(f3_82523, undefined, t185368, uint32_t(1)); }); Value r_82525 = ({ const Value t185369[] = {listed({Value(206.0), Value(48.0), Value(44.0)})}; call(f3_82523, undefined, t185369, uint32_t(1)); }); Value g_82526 = ({ const Value t185370[] = {listed({Value(232.0), Value(180.0), Value(60.0)})}; call(f3_82523, undefined, t185370, uint32_t(1)); }); double up6_82527 = (0.14 * std::sin((num(get(K_82519, NM(148), SITE(122038))) * 2.6)));
(void)({ const Value t185371 = T5_82521; ({ const Value t185372[] = {get(T5_82521, NM(7), SITE(122039)), get(T5_82521, NM(8), SITE(122040)), Value(0.7)}; invoke(t185371, NM(330), SITE(122041), t185372, uint32_t(3)); }); });
(void)({ const Value t185373 = P15_82522; ({ const Value t185374[] = {Value((-0.7)), Value(0.0), Value(1.4), Value(0.3), ({ const Value t185375[] = {listed({Value(176.0), Value(40.0), Value(40.0)})}; call(f3_82523, undefined, t185375, uint32_t(1)); })}; invoke(t185373, NM(107), SITE(122042), t185374, uint32_t(5)); }); });
(void)({ const Value t185376 = P15_82522; ({ const Value t185377[] = {listed({listed({Value((-0.5)), Value(0.3)}), listed({Value((-0.62)), Value(1.0), Value((-0.34)), Value(1.3)}), listed({Value(0.34), Value(1.3)}), listed({Value(0.62), Value(1.0), Value(0.5), Value(0.3)})}), w_82524}; invoke(t185376, NM(501), SITE(122043), t185377, uint32_t(2)); }); });
(void)({ const Value t185378 = P15_82522; ({ const Value t185379[] = {Value(0.0), Value(1.62), Value(0.44), w_82524}; invoke(t185378, NM(246), SITE(122044), t185379, uint32_t(4)); }); });
(void)({ const Value t185380 = P15_82522; ({ const Value t185381[] = {listed({listed({Value((-0.4)), Value(1.8)}), listed({Value((-0.36)), Value(2.2)}), listed({Value((-0.1)), Value(2.02)})}), w_82524}; invoke(t185380, NM(260), SITE(122045), t185381, uint32_t(2)); }); });
(void)({ const Value t185382 = P15_82522; ({ const Value t185383[] = {listed({listed({Value(0.4), Value(1.8)}), listed({Value(0.36), Value(2.2)}), listed({Value(0.1), Value(2.02)})}), w_82524}; invoke(t185382, NM(260), SITE(122046), t185383, uint32_t(2)); }); });
(void)({ const Value t185384 = P15_82522; ({ const Value t185385[] = {listed({listed({listed({Value(0.4), Value(1.0)}), listed({Value(0.62), Value((1.7 + up6_82527))})})}), w_82524, Value(Jmax(2.4, (0.2 * num(get(P15_82522, NM(250), SITE(122047))))))}; invoke(t185384, NM(261), SITE(122048), t185385, uint32_t(3)); }); });
(void)({ const Value t185386 = P15_82522; ({ const Value t185387[] = {listed({listed({listed({Value((-0.32)), Value(1.26)}), listed({Value(0.32), Value(1.26)})})}), r_82525, Value(Jmax(1.6, (0.1 * num(get(P15_82522, NM(250), SITE(122049))))))}; invoke(t185386, NM(261), SITE(122050), t185387, uint32_t(3)); }); });
(void)({ const Value t185388 = P15_82522; ({ const Value t185389[] = {Value(0.0), Value(1.18), Value(0.1), g_82526, Value(false)}; invoke(t185388, NM(246), SITE(122051), t185389, uint32_t(5)); }); });
(void)({ const Value t185390 = P15_82522; ({ const Value t185391[] = {Value((-0.26)), Value(0.5), Value(0.4), Value(0.6), g_82526}; invoke(t185390, NM(107), SITE(122052), t185391, uint32_t(5)); }); });
(void)({ const Value t185392 = P15_82522; ({ const Value t185393[] = {TX(8787), Value((-0.06)), Value(0.66), Value(0.3), ({ const Value t185394[] = {listed({Value(80.0), Value(40.0), Value(20.0)})}; call(f3_82523, undefined, t185394, uint32_t(1)); })}; invoke(t185392, NM(37), SITE(122053), t185393, uint32_t(5)); }); });
(void)({ const Value t185395 = P15_82522; ({ const Value t185396[] = {listed({listed({listed({Value((-0.2)), Value(1.66)}), listed({Value((-0.08)), Value(1.66)})}), listed({listed({Value(0.08), Value(1.66)}), listed({Value(0.2), Value(1.66)})})}), ({ const Value t185397[] = {listed({Value(50.0), Value(40.0), Value(40.0)})}; call(f3_82523, undefined, t185397, uint32_t(1)); }), Value(1.1)}; invoke(t185395, NM(261), SITE(122054), t185396, uint32_t(3)); }); });
return undefined;
}
// shop 101959
Value w13627(const Call& c) { Globals& G = *now_; (void)c;     Value K_82869 = c[0]; Value i_82870 = c[1]; Value B13_82871 = c[2]; Value T5_82872 = c[3]; 
Value own9_82873 = ({ const Value t186301[] = {i_82870, T5_82872}; call(G.lark_3330, undefined, t186301, uint32_t(2)); }); Value P15_82874 = ({ const Value t186302[] = {K_82869, ({ const Value t186303 = B13_82871; ({ const Value t186304[] = {Value(0.0)}; invoke(t186303, NM(108), SITE(122559), t186304, uint32_t(1)); }); }), ({ const Value t186305 = B13_82871; ({ const Value t186306[] = {Value(0.0)}; invoke(t186305, NM(256), SITE(122560), t186306, uint32_t(1)); }); }), get(B13_82871, NM(250), SITE(122561)), get(T5_82872, NM(254), SITE(122562))}; call(G.pen6_3148, undefined, t186302, uint32_t(5)); }); Value acc_82877 = get(T5_82872, NM(892), SITE(122563)); const Value t186307 = K_82869; needObject(t186307); Value c2_82878 = get(t186307, NM(154), SITE(122564)); Value L3_82879 = get(t186307, NM(186), SITE(122565));
(void)({ const double t186308 = 1.0; set(c2_82878, NM(177), Value(t186308), SITE(122566)); t186308; });
if (truthy(own9_82873)) {
for (Walk t186309(listed({listed({Value((-46.0)), Value((-6.6))}), listed({Value(12.4), Value(46.0)})})); t186309.next();) { const Value t186310 = listOf(t186309.now()); Value a2_82882 = element(t186310, 0.0); Value b_82883 = element(t186310, 1.0);
{
(void)({ const Value t186311 = P15_82874; ({ const Value t186312[] = {a2_82882, Value(0.0), Value((num(b_82883) - num(a2_82882))), Value(2.15), f13629(listed({Value(214.0), Value(212.0), Value(204.0)}), K_82869, T5_82872)}; invoke(t186311, NM(107), SITE(122567), t186312, uint32_t(5)); }); });
(void)({ const Value t186313 = P15_82874; ({ const Value t186314[] = {a2_82882, Value(2.05), Value((num(b_82883) - num(a2_82882))), Value(0.16), f13629(listed({Value(150.0), Value(156.0), Value(158.0)}), K_82869, T5_82872), Value(false)}; invoke(t186313, NM(107), SITE(122568), t186314, uint32_t(6)); }); });
if (less(get(B13_82871, NM(250), SITE(122569)), Value(5.0), 1)) {
(void)({ const Value t186315 = P15_82874; ({ const Value t186316[] = {({ const Value t186317 = global(NM(169), SITE(122570)); ({ const Value t186318[] = {made(SHAPE(12), {Value(5.0)}), Value(function(w13630, "", 2, {a2_82882, b_82883}, 2))}; invoke(t186317, NM(125), SITE(122571), t186318, uint32_t(2)); }); }), get(T5_82872, NM(254), SITE(122572)), Value(0.5)}; invoke(t186315, NM(261), SITE(122573), t186316, uint32_t(3)); }); });
}
}
}
}
(void)({ const Value t186319 = P15_82874; ({ const Value t186320[] = {Value((-6.6)), Value(0.0), Value(12.4), Value(3.5), f13629(listed({Value(228.0), Value(228.0), Value(222.0)}), K_82869, T5_82872)}; invoke(t186319, NM(107), SITE(122574), t186320, uint32_t(5)); }); });
(void)({ const Value t186321 = P15_82874; ({ const Value t186322[] = {Value((-6.6)), Value(2.94), Value(12.4), Value(0.62), f13629(acc_82877, K_82869, T5_82872)}; invoke(t186321, NM(107), SITE(122575), t186322, uint32_t(5)); }); });
(void)({ const Value t186323 = T5_82872; ({ const Value t186324[] = {B13_82871}; invoke(t186323, NM(435), SITE(122576), t186324, uint32_t(1)); }); });
(void)({ const Value t186325 = P15_82874; ({ const Value t186326[] = {Value(5.8), Value(0.0), Value(6.6), Value(4.0), f13629(listed({Value(214.0), Value(216.0), Value(212.0)}), K_82869, T5_82872)}; invoke(t186325, NM(107), SITE(122577), t186326, uint32_t(5)); }); });
(void)({ const Value t186327 = P15_82874; ({ const Value t186328[] = {Value(6.4), Value(0.0), Value(5.4), Value(3.1), f13629(listed({Value(92.0), Value(98.0), Value(104.0)}), K_82869, T5_82872)}; invoke(t186327, NM(107), SITE(122578), t186328, uint32_t(5)); }); });
(void)({ const Value t186329 = P15_82874; ({ const Value t186330[] = {Value(6.4), Value(3.2), Value(5.4), Value(0.56), f13629(listed({Value(42.0), Value(110.0), Value(178.0)}), K_82869, T5_82872)}; invoke(t186329, NM(107), SITE(122579), t186330, uint32_t(5)); }); });
(void)({ const Value t186331 = P15_82874; ({ const Value t186332[] = {TX(8816), Value(9.1), Value(3.3), Value(0.42), ({ const Value t186333 = K_82869; ({ const Value t186334[] = {G.WHITE24_3137, Value(0.95)}; invoke(t186333, NM(248), SITE(122580), t186334, uint32_t(2)); }); })}; invoke(t186331, NM(37), SITE(122581), t186332, uint32_t(5)); }); });
for (Walk t186335(listed({Value(7.0), Value(11.0)})); t186335.next();) { Value a2_82886 = t186335.now();
(void)({ const Value t186336 = P15_82874; ({ const Value t186337[] = {Value((num(a2_82886) - 0.3)), Value(0.2), Value(0.6), Value(2.5), f13629(({ Value t186338 = listed({listed({Value(60.0), Value(120.0), Value(190.0)}), listed({Value(206.0), Value(70.0), Value(60.0)})}); element(t186338, (truthy(double(i32(num(a2_82886)) & i32(1.0))) ? 0.0 : 1.0)); }), K_82869, T5_82872)}; invoke(t186336, NM(107), SITE(122582), t186337, uint32_t(5)); }); });
}
(void)({ const Value t186339 = P15_82874; ({ const Value t186340[] = {({ const Value t186341 = global(NM(169), SITE(122583)); ({ const Value t186342[] = {made(SHAPE(12), {Value(9.0)}), Value(function(w13631, "", 2, {K_82869}, 2))}; invoke(t186341, NM(125), SITE(122584), t186342, uint32_t(2)); }); }), f13629(listed({Value(230.0), Value(236.0), Value(240.0)}), K_82869, T5_82872), Value(0.8)}; invoke(t186339, NM(261), SITE(122585), t186340, uint32_t(3)); }); });
(void)f3557(K_82869, P15_82874, Value((-8.0)), get(i_82870, NM(131), SITE(122586)), MISSING);
(void)f3557(K_82869, P15_82874, Value((-9.15)), add(get(i_82870, NM(131), SITE(122587)), Value(1.0)), MISSING);
{ double e_82889 = 0.0;
for (; (e_82889 < 3.0); (e_82889 = (e_82889 + 1.0))) {
{
(void)({ const Value t186344 = P15_82874; ({ const Value t186345[] = {Value(12.8), Value((e_82889 * 0.3)), Value(0.9), Value(0.28), f13629(listed({Value(44.0), Value(46.0), Value(48.0)}), K_82869, T5_82872)}; invoke(t186344, NM(107), SITE(122588), t186345, uint32_t(5)); }); });
}
} }
(void)({ const Value t186346 = P15_82874; ({ const Value t186347[] = {Value(14.2), Value(0.0), Value(0.7), Value(1.3), f13629(listed({Value(44.0), Value(104.0), Value(180.0)}), K_82869, T5_82872)}; invoke(t186346, NM(107), SITE(122589), t186347, uint32_t(5)); }); });
(void)({ const Value t186348 = P15_82874; ({ const Value t186349[] = {TX(8817), Value(14.55), Value(0.7), Value(0.28), ({ const Value t186350 = K_82869; ({ const Value t186351[] = {G.WHITE24_3137, Value(0.95)}; invoke(t186350, NM(248), SITE(122590), t186351, uint32_t(2)); }); })}; invoke(t186348, NM(37), SITE(122591), t186349, uint32_t(5)); }); });
{ double e_82890 = 0.0;
for (; (e_82890 < 3.0); (e_82890 = (e_82890 + 1.0))) {
{
double a2_82891 = ((-11.0) - (e_82890 * 1.1));
(void)({ const Value t186353 = P15_82874; ({ const Value t186354[] = {listed({listed({listed({Value(a2_82891), Value(0.0)}), listed({Value(a2_82891), Value(2.7)})})}), f13629(listed({Value(190.0), Value(194.0), Value(196.0)}), K_82869, T5_82872), Value(1.2)}; invoke(t186353, NM(261), SITE(122592), t186354, uint32_t(3)); }); });
double sw_82892 = (0.06 * std::sin(({ double t186355 = (num(get(K_82869, NM(148), SITE(122593))) * 2.0); (t186355 + e_82890); })));
(void)({ const Value t186356 = P15_82874; ({ const Value t186357[] = {listed({listed({Value(a2_82891), Value(2.65)}), listed({Value(((a2_82891 + 0.56) + sw_82892)), Value(2.62)}), listed({Value(((a2_82891 + 0.56) + (sw_82892 * 1.6))), Value(0.7)}), listed({Value(a2_82891), Value(0.74)})}), f13629((truthy(double(i32(e_82890) & i32(1.0))) ? listed({Value(240.0), Value(240.0), Value(236.0)}) : acc_82877), K_82869, T5_82872)}; invoke(t186356, NM(260), SITE(122594), t186357, uint32_t(2)); }); });
(void)({ const Value t186358 = P15_82874; ({ const Value t186359[] = {TX(8818), Value((a2_82891 + 0.28)), Value(1.9), Value(0.34), f13629((truthy(double(i32(e_82890) & i32(1.0))) ? acc_82877 : listed({Value(240.0), Value(240.0), Value(236.0)})), K_82869, T5_82872)}; invoke(t186358, NM(37), SITE(122595), t186359, uint32_t(5)); }); });
(void)({ const Value t186360 = P15_82874; ({ const Value t186361[] = {TX(8819), Value((a2_82891 + 0.28)), Value(1.4), Value(0.34), f13629((truthy(double(i32(e_82890) & i32(1.0))) ? acc_82877 : listed({Value(240.0), Value(240.0), Value(236.0)})), K_82869, T5_82872)}; invoke(t186360, NM(37), SITE(122596), t186361, uint32_t(5)); }); });
}
} }
if (less(({ const Value t186362[] = {K_82869}; call(G.eve3_3157, undefined, t186362, uint32_t(1)); }), Value(0.01), 1)) {
(void)({ const Value t186363[] = {K_82869, P15_82874, listed({listed({listed({Value((-6.6)), Value(3.6)}), listed({Value(5.8), Value(3.6)})})}), acc_82877, Value(1.2)}; call(G.tube4_2429, undefined, t186363, uint32_t(5)); });
}
return undefined;
}
// run9 103186
Value w13720(const Call& c) { Globals& G = *now_; (void)c;   const Value at15_83192 = c.fn->held_()[0]; Box* run__83206 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* plumes_83204 = reinterpret_cast<Box*>(c.fn->held_()[2].b);  Value a2_83235 = restArgs(c, 0); 
if (!truthy(get(at15_83192, NM(307), SITE(122941)))) {
return ({ Arr* t186921 = array(1); spread(t186921, a2_83235); const Value t186921r = call(run__83206->v, undefined, t186921->a, uint32_t(t186921->n)); keep(t186921); t186921r; });
}
Value l_83236 = Value(array()); Value was_83237 = ({ const Value t186922[] = {l_83236}; call(G.vent_374, undefined, t186922, uint32_t(1)); }); const Value t186923 = listOf(a2_83235); Value m4_83238 = element(t186923, 3.0); Value ox2_83239 = element(t186923, 4.0); Value oy2_83240 = element(t186923, 5.0); Value k2_83241 = element(t186923, 6.0); Value t186924 = element(t186923, 7.0); if (t186924.undef()) t186924 = k2_83241; Value k22_83242 = t186924;
{ Finally fin_186925([&] {
(void)({ const Value t186926[] = {was_83237}; call(G.vent_374, undefined, t186926, uint32_t(1)); });
});
{
(void)({ Arr* t186927 = array(1); spread(t186927, a2_83235); const Value t186927r = call(run__83206->v, undefined, t186927->a, uint32_t(t186927->n)); keep(t186927); t186927r; });
}
}
(void)(plumes_83204->v = ({ const Value t186930 = ({ const Value t186928 = l_83236; ({ const Value t186929[] = {Value(function(w13721, "", 1, {k2_83241, ox2_83239, m4_83238, oy2_83240, k22_83242}, 2))}; invoke(t186928, NM(16), SITE(122942), t186929, uint32_t(1)); }); }); ({ const Value t186931[] = {Value(function(w13722, "", 1, {}, 2))}; invoke(t186930, NM(52), SITE(122943), t186931, uint32_t(1)); }); }));
return undefined;
}
// function 103553
Value w13764(const Call& c) { (void)c;   const Value a2_83393 = c.fn->held_()[0]; const Value b_83394 = c.fn->held_()[1];  Value q2_83398 = c[0]; 
return Value((less(get(q2_83398, NM(77), SITE(123200)), a2_83393, 3) && less(get(q2_83398, NM(77), SITE(123201)), b_83394, 0)));
}
// function 105402
Value w13864(const Call& c) { (void)c;   const Value G17_83955 = c.fn->held_()[0]; const Value F6_83950 = c.fn->held_()[1];  Value q2_83979 = c[0]; Value i_83980 = c[1]; 
return ({ double t188119 = Jmax(num(q2_83979), num(element(G17_83955, i_83980))); add(Value(t188119), get(F6_83950, NM(665), SITE(123667))); });
}
// lamp8 105595
Value w13904(const Call& c) { (void)c; const Value self = c.fn->held_()[4];  const Value dim15_84185 = c.fn->held_()[0]; const Value m3_84179 = c.fn->held_()[1]; const Value U2_84177 = c.fn->held_()[2]; const Value V4_84178 = c.fn->held_()[3];  Value u_84232 = c[0]; Value y_84233 = c[1]; 
if (less(dim15_84185, Value(0.05), 1)) {
(void)({ const Value t188474 = get(self, NM(273), SITE(123915)); ({ const Value t188475[] = {listed({f13897(u_84232, y_84233, Value(0.0), m3_84179, U2_84177, V4_84178), (less(u_84232, Value(0.0), 1) ? listed({Value(1.0), Value(0.94), Value(0.8)}) : listed({Value(1.0), Value(0.16), Value(0.1)})), Value((less(u_84232, Value(0.0), 1) ? 0.9 : 0.5))})}; invoke(t188474, NM(2), SITE(123916), t188475, uint32_t(1)); }); });
}
return undefined;
}
// chair 106795
Value w13954(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_84532 = c[0]; Value d_84533 = c[1]; 
(void)({ const Value t188915 = self; ({ const Value t188916[] = {Value((num(X_84532) - 0.22)), d_84533, Value(0.0), Value(0.45), Value(0.04), get(G.C2_3569, NM(1745), SITE(124170))}; invoke(t188915, NM(478), SITE(124171), t188916, uint32_t(6)); }); });
(void)({ const Value t188917 = self; ({ const Value t188918[] = {add(X_84532, Value(0.22)), d_84533, Value(0.0), Value(0.45), Value(0.04), get(G.C2_3569, NM(1745), SITE(124172))}; invoke(t188917, NM(478), SITE(124173), t188918, uint32_t(6)); }); });
(void)({ const Value t188919 = self; ({ const Value t188920[] = {Value((num(X_84532) - 0.25)), add(X_84532, Value(0.25)), Value(0.4), Value(0.47), d_84533, get(G.C2_3569, NM(1563), SITE(124174))}; invoke(t188919, NM(356), SITE(124175), t188920, uint32_t(6)); }); });
(void)({ const Value t188921 = self; ({ const Value t188922[] = {X_84532, add(d_84533, Value(0.1)), Value(0.42), Value(1.0)}; invoke(t188921, NM(1682), SITE(124176), t188922, uint32_t(4)); }); });
return undefined;
}
// sheet 107206
Value w13992(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_84847 = c[0]; Value d_84848 = c[1]; Value w_84849 = c[2]; Value deep4_84850 = c[3]; Value c2_84851 = c[4]; Value t189558 = c[5]; if (t189558.undef()) t189558 = Value(2.3); Value y_84852 = t189558; 
(void)({ const Value t189559 = self; ({ const Value t189560[] = {add(X_84847, Value((num(w_84849) / 2.0))), d_84848}; invoke(t189559, NM(53), SITE(124458), t189560, uint32_t(2)); }); });
Value h4_84853 = listed({y_84852, add(y_84852, Value((0.25 * num(({ const Value t189561 = self; invoke(t189561, NM(152), SITE(124459), nullptr, uint32_t(0)); }))))), add(y_84852, Value(0.5)), add(y_84852, Value(0.35))}); Value bam_84854 = listed({Value(170.0), Value(142.0), Value(90.0)});
(void)({ const Value t189562 = self; ({ const Value t189563[] = {X_84847, d_84848, Value(0.0), element(h4_84853, 0.0), Value(0.07), bam_84854}; invoke(t189562, NM(478), SITE(124460), t189563, uint32_t(6)); }); });
(void)({ const Value t189564 = self; ({ const Value t189565[] = {add(X_84847, w_84849), d_84848, Value(0.0), element(h4_84853, 1.0), Value(0.07), bam_84854}; invoke(t189564, NM(478), SITE(124461), t189565, uint32_t(6)); }); });
(void)({ const Value t189566 = self; ({ const Value t189567[] = {X_84847, add(d_84848, deep4_84850), Value(0.0), element(h4_84853, 3.0), Value(0.07), bam_84854}; invoke(t189566, NM(478), SITE(124462), t189567, uint32_t(6)); }); });
(void)({ const Value t189568 = self; ({ const Value t189569[] = {add(X_84847, w_84849), add(d_84848, deep4_84850), Value(0.0), element(h4_84853, 2.0), Value(0.07), bam_84854}; invoke(t189568, NM(478), SITE(124463), t189569, uint32_t(6)); }); });
double m3_84855 = (({ Value t189570 = element(h4_84853, 0.0); Jmin(num(t189570), num(element(h4_84853, 1.0))); }) - 0.22);
(void)({ const Value t189571 = self; ({ const Value t189572[] = {listed({listed({Value((num(X_84847) - 0.15)), element(h4_84853, 0.0), Value((num(d_84848) - 0.1))}), listed({add(X_84847, Value((num(w_84849) / 2.0))), Value(m3_84855), Value((num(d_84848) - 0.15))}), listed({add(X_84847, Value((num(w_84849) / 2.0))), Value((m3_84855 + 0.3)), add(d_84848, deep4_84850)}), listed({Value((num(X_84847) - 0.15)), element(h4_84853, 3.0), add(d_84848, deep4_84850)})}), c2_84851, Value(3.0), Value(1.0)}; invoke(t189571, NM(674), SITE(124464), t189572, uint32_t(4)); }); });
(void)({ const Value t189573 = self; ({ const Value t189574[] = {listed({listed({add(X_84847, Value((num(w_84849) / 2.0))), Value(m3_84855), Value((num(d_84848) - 0.15))}), listed({add(add(X_84847, w_84849), Value(0.15)), element(h4_84853, 1.0), Value((num(d_84848) - 0.1))}), listed({add(add(X_84847, w_84849), Value(0.15)), element(h4_84853, 2.0), add(d_84848, deep4_84850)}), listed({add(X_84847, Value((num(w_84849) / 2.0))), Value((m3_84855 + 0.3)), add(d_84848, deep4_84850)})}), ({ const Value t189575[] = {c2_84851, Value(0.92)}; call(G.dim8_3568, undefined, t189575, uint32_t(2)); }), Value(3.0), Value(1.0)}; invoke(t189573, NM(674), SITE(124465), t189574, uint32_t(4)); }); });
(void)({ const Value t189576 = self; ({ const Value t189577[] = {listed({listed({Value((num(X_84847) - 0.15)), Value((num(element(h4_84853, 0.0)) - 0.22)), Value((num(d_84848) - 0.1))}), listed({add(X_84847, Value((num(w_84849) / 2.0))), Value((m3_84855 - 0.16)), Value((num(d_84848) - 0.15))}), listed({add(X_84847, Value((num(w_84849) / 2.0))), Value(m3_84855), Value((num(d_84848) - 0.15))}), listed({Value((num(X_84847) - 0.15)), element(h4_84853, 0.0), Value((num(d_84848) - 0.1))})}), ({ const Value t189578[] = {c2_84851, Value(0.8)}; call(G.dim8_3568, undefined, t189578, uint32_t(2)); })}; invoke(t189576, NM(674), SITE(124466), t189577, uint32_t(2)); }); });
(void)({ const Value t189579 = self; ({ const Value t189580[] = {listed({listed({add(X_84847, Value((num(w_84849) / 2.0))), Value((m3_84855 - 0.16)), Value((num(d_84848) - 0.15))}), listed({add(add(X_84847, w_84849), Value(0.15)), Value((num(element(h4_84853, 1.0)) - 0.2)), Value((num(d_84848) - 0.1))}), listed({add(add(X_84847, w_84849), Value(0.15)), element(h4_84853, 1.0), Value((num(d_84848) - 0.1))}), listed({add(X_84847, Value((num(w_84849) / 2.0))), Value(m3_84855), Value((num(d_84848) - 0.15))})}), ({ const Value t189581[] = {c2_84851, Value(0.76)}; call(G.dim8_3568, undefined, t189581, uint32_t(2)); })}; invoke(t189579, NM(674), SITE(124467), t189580, uint32_t(2)); }); });
return undefined;
}
// hands 108456
Value w14085(const Call& c) { Globals& G = *now_; (void)c;     Value hour_85400 = c[0]; 
double min12_85401 = std::floor(((num(add(hour_85400, Value(G.FAST2_3587))) * 60.0) + 0.000001)); double h4_85402 = ((Jmod((Jmod((min12_85401 / 720.0), 1.0) + 1.0), 1.0) * 2.0) * M_PI); double m3_85403 = ((Jmod((Jmod((min12_85401 / 60.0), 1.0) + 1.0), 1.0) * 2.0) * M_PI);
return listed({f14086(h4_85402, 0.52, 0.085), f14086(m3_85403, 0.84, 0.055)});
}
// V4 109836
Value f14206(Value f3_85961, Value u_85962, Value d_85963, Value pt_85944, Value A3_85954) { 
return ({ Arr* t192278 = array(2); t192278->push(f3_85961); spread(t192278, ({ const Value t192279[] = {f3_85961, u_85962, d_85963}; call(A3_85954, undefined, t192279, uint32_t(3)); })); const Value t192278r = call(pt_85944, undefined, t192278->a, uint32_t(t192278->n)); keep(t192278); t192278r; });
}
// function 110364
Value w14360(const Call& c) { (void)c;   const Value k_86697 = c.fn->held_()[0];  Value p_86711 = c[0]; Value o2_86712 = c[1]; Value y_86713 = c[2]; 
return ({ const Value t193250 = k_86697; ({ const Value t193251[] = {p_86711, o2_86712, Value((num(y_86713) - num(get(p_86711, NM(215), SITE(126574)))))}; invoke(t193250, NM(3190), SITE(126575), t193251, uint32_t(3)); }); });
}
// step 112355
Value w14509(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self; Box* _Helper_87314 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value dt_87320 = c[0]; Value pos_87321 = c[1]; Value phase2_87322 = c[2]; 
if ((less(pos_87321, Value((num(get(self, NM(1226), SITE(127419))) - 3.0)), 0) || less(phase2_87322, get(self, NM(2690), SITE(127420)), 0))) {
(void)({ const Value t194188 = self; invoke(t194188, NM(945), SITE(127421), nullptr, uint32_t(0)); });
}
(void)({ const Value t194189 = pos_87321; set(self, NM(1226), t194189, SITE(127422)); t194189; });
(void)({ const Value t194190 = phase2_87322; set(self, NM(2690), t194190, SITE(127423)); t194190; });
(void)({ const Value t194191 = self; const Value t194193 = get(t194191, NM(147), SITE(127424)); const Value t194194 = add(t194193, dt_87320); set(t194191, NM(147), t194194, SITE(127425)); t194194; });
Value what_87323 = ({ const Value t194196 = ({ const Value t194195[] = {pos_87321, phase2_87322}; call(G.call_3720, undefined, t194195, uint32_t(2)); }); set(self, NM(110), t194196, SITE(127426)); t194196; }); Value Q4_87325 = ({ const Value t194197 = _Helper_87314->v; ({ const Value t194198[] = {what_87323, get(self, NM(147), SITE(127427)), pos_87321}; invoke(t194197, NM(518), SITE(127428), t194198, uint32_t(3)); }); }); Value P15_87326 = ({ const Value t194200 = self; Value t194199 = get(t194200, NM(663), SITE(127429)); if (!truthy(t194199)) { t194199 = Q4_87325; set(t194200, NM(663), t194199, SITE(127430)); } t194199; });
(void)({ const Value t194201 = get(Q4_87325, NM(196), SITE(127431)); set(self, NM(196), t194201, SITE(127432)); t194201; });
(void)({ const Value t194207 = made(SHAPE(2035), {({ const Value t194202 = listed({Value(0.0), Value(1.0)}); ({ const Value t194203[] = {Value(function(w14511, "", 1, {P15_87326, Q4_87325, dt_87320}, 2))}; invoke(t194202, NM(16), SITE(127433), t194203, uint32_t(1)); }); }), ({ const Value t194204 = listed({Value(0.0), Value(1.0)}); ({ const Value t194205[] = {Value(function(w14512, "", 1, {P15_87326, Q4_87325, dt_87320}, 2))}; invoke(t194204, NM(16), SITE(127434), t194205, uint32_t(1)); }); }), ({ const Value t194206[] = {get(P15_87326, NM(232), SITE(127435)), get(Q4_87325, NM(232), SITE(127436)), Value(f14510(8.0, dt_87320))}; call(G.mix8_3711, undefined, t194206, uint32_t(3)); })}); set(self, NM(663), t194207, SITE(127437)); t194207; });
bool flee_87327 = less(pos_87321, Value((num(get(self, NM(77), SITE(127438))) - 1.9)), 1); double so_87328 = ((equal(what_87323, TX(2494)) || flee_87327) ? 2.75 : 1.5); double ss_87329 = Jmax(3.4, num(add(pos_87321, Value(2.9)))); Value mo_87330 = ({ const Value t194208[] = {Value((so_87328 - num(get(self, NM(137), SITE(127439))))), Value(((-1.5) * num(dt_87320))), Value(((flee_87327 ? 3.4 : 1.5) * num(dt_87320)))}; call(G.clamp12_3710, undefined, t194208, uint32_t(3)); }); Value ms_87331 = ({ const Value t194209[] = {Value((ss_87329 - num(get(self, NM(77), SITE(127440))))), Value(((-1.2) * num(dt_87320))), Value((1.8 * num(dt_87320)))}; call(G.clamp12_3710, undefined, t194209, uint32_t(3)); });
(void)({ const Value t194210 = self; const Value t194212 = get(t194210, NM(137), SITE(127441)); const Value t194213 = add(t194212, mo_87330); set(t194210, NM(137), t194213, SITE(127442)); t194213; });
(void)({ const Value t194214 = self; const Value t194216 = get(t194214, NM(77), SITE(127443)); const Value t194217 = add(t194216, ms_87331); set(t194214, NM(77), t194217, SITE(127444)); t194217; });
(void)({ const Value t194220 = (((std::fabs(num(mo_87330)) + std::fabs(num(ms_87331))) > (0.3 * num(dt_87320))) ? ({ Value t194219 = ({ const Value t194218 = get(self, NM(136), SITE(127445)); truthy(t194218) ? t194218 : Value(0.0); }); add(t194219, Value((num(dt_87320) * 8.5))); }) : Value(0.0)); set(self, NM(136), t194220, SITE(127446)); t194220; });
(void)({ const bool t194221 = (std::fabs(num(mo_87330)) > (0.3 * num(dt_87320))); set(self, NM(109), Value(t194221), SITE(127447)); t194221; });
return undefined;
}
// list 113056
Value w14541(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value l_87488 = Value(array()); Value t_87489 = get(self, NM(147), SITE(127718)); Value A3_87490 = get(self, NM(2032), SITE(127719)); Value stands5_87491 = Value(function(w14542, "stands5", 2, {self}, 2));
if (!truthy(get(self, NM(1801), SITE(127720)))) {
return l_87488;
}
if (truthy(A3_87490)) {
(void)({ const Value t194683 = get(A3_87490, NM(936), SITE(127721)); ({ const Value t194684[] = {Value(function(w14543, "", 2, {A3_87490, l_87488, self}, 2))}; invoke(t194683, NM(21), SITE(127722), t194684, uint32_t(1)); }); });
}
for (Walk t194685(get(self, NM(1801), SITE(127723))); t194685.next();) { Value B13_87502 = t194685.now();
if ((!equal(B13_87502, A3_87490) && ({ Value t194689 = get(B13_87502, NM(64), SITE(127724)); !equal(t194689, ({ Value t194687; t194687 = ({ const Value t194688 = A3_87490; if (t194688.none()) goto L194686; get(t194688, NM(64), SITE(127725)); }); L194686: t194687; })); }))) {
(void)({ const Value t194690 = get(B13_87502, NM(936), SITE(127726)); ({ const Value t194691[] = {Value(function(w14544, "", 2, {l_87488, stands5_87491, B13_87502, t_87489, self}, 2))}; invoke(t194690, NM(21), SITE(127727), t194691, uint32_t(1)); }); });
}
}
if (equal(get(self, NM(956), SITE(127728)), TX(204))) {
{
(void)({ const Value t194692 = l_87488; ({ const Value t194693[] = {made(SHAPE(2037), {TX(1094), Value(31.0), Value(9.4), Value((G.EL_3756 - 0.5)), Value(0.92), Value((-1.0)), Value(1.0)}), made(SHAPE(2038), {TX(554), Value(4.0), Value(24.0), Value((G.ER_3757 + 1.1)), Value(1.0), Value((-1.0))})}; invoke(t194692, NM(2), SITE(127729), t194693, uint32_t(2)); }); });
(void)({ const Value t194694 = l_87488; ({ const Value t194695[] = {made(SHAPE(2039), {TX(2526), Value(2.0), Value(1.5), Value((G.EL_3756 - 0.95)), Value(0.34), Value(1.0), TX(997), Value(1.0)})}; invoke(t194694, NM(2), SITE(127730), t194695, uint32_t(1)); }); });
{ double i_87505 = 0.0;
for (; (i_87505 < 3.0); (i_87505 = (i_87505 + 1.0))) {
(void)({ const Value t194697 = l_87488; ({ const Value t194698[] = {made(SHAPE(2040), {TX(1084), Value((20.0 + i_87505)), ({ Value t194701 = ({ Value t194699 = add(get(self, NM(53), SITE(127731)), Value(2.6)); add(t194699, Value((i_87505 * 0.8))); }); add(t194701, Value((0.3 * std::sin(({ double t194700 = (num(t_87489) * 0.3); (t194700 + i_87505); }))))); }), Value(({ double t194702 = (G.EL_3756 - 0.75); (t194702 - (0.3 * i_87505)); })), Value((truthy(double(i32(i_87505) & i32(1.0))) ? 1.0 : (-1.0))), ({ const Value t194703[] = {Value(std::sin(({ double t194704 = (num(t_87489) * 1.3); (t194704 + (i_87505 * 2.0)); }))), Value(0.1), Value(0.5)}; call(G.ease_227, undefined, t194703, uint32_t(3)); })})}; invoke(t194697, NM(2), SITE(127732), t194698, uint32_t(1)); }); });
} }
}
}
return l_87488;
}
// worn 114476
Value w14608(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_87691 = c[0]; Value side7_87692 = c[1]; Value h4_87693 = c[2]; Value d_87694 = c[3]; 
Value H6_87695 = ({ const Value t195205 = get(p_87691, NM(215), SITE(128162)); !t195205.none() ? t195205 : ({ const Value t195203 = get(self, NM(4), SITE(128163)); ({ const Value t195204[] = {get(p_87691, NM(77), SITE(128164))}; invoke(t195203, NM(40), SITE(128165), t195204, uint32_t(1)); }); }); }); double rise_87696 = ((num(h4_87693) - num(H6_87695)) - 3.0); Value X_87697 = get(p_87691, NM(77), SITE(128166));
if (truthy(({ const Value t195208 = ({ const Value t195207 = ({ const Value t195206 = get(self, NM(340), SITE(128167)); truthy(t195206) ? t195206 : get(get(self, NM(4), SITE(128168)), NM(117), SITE(128169)); }); truthy(t195207) ? t195207 : Value(less(d_87694, Value(24.0), 0)); }); truthy(t195208) ? t195208 : Value((rise_87696 < 2.0)); }))) {
return h4_87693;
}
Value steep3_87698 = ({ const Value t195209[] = {Value((rise_87696 / num(d_87694))), Value(0.1), Value(0.42)}; call(G.ease_227, undefined, t195209, uint32_t(3)); });
if (less(steep3_87698, Value(0.02), 0)) {
return h4_87693;
}
Value sd_87699 = ({ Value t195210 = get(get(self, NM(4), SITE(128170)), NM(131), SITE(128171)); add(t195210, Value((less(side7_87692, Value(0.0), 0) ? 0.0 : 5.0))); }); Value x_87700 = add(X_87697, Value((34.0 * num(({ const Value t195211[] = {sd_87699, Value(1400.0), Value((num(d_87694) / 130.0)), Value((num(X_87697) / 420.0))}; call(G.noise2_230, undefined, t195211, uint32_t(4)); }))))); Value far7_87701 = ({ const Value t195212[] = {d_87694, Value(260.0), Value(900.0)}; call(G.ease_227, undefined, t195212, uint32_t(3)); }); double a2_87703 = (less(far7_87701, Value(1.0), 0) ? ({ double t195214 = f14609(({ const Value t195213[] = {sd_87699, Value(1401.0), Value((num(x_87700) / 62.0))}; call(G.noise_229, undefined, t195213, uint32_t(3)); })); (t195214 * (1.0 - num(far7_87701))); }) : 0.0); double b_87704 = f14609(({ const Value t195215[] = {sd_87699, Value(1402.0), Value((num(x_87700) / 190.0)), Value((num(d_87694) / 1500.0))}; call(G.noise2_230, undefined, t195215, uint32_t(4)); }));
return Value((num(h4_87693) - ({ double t195217 = ((num(steep3_87698) * num(({ const Value t195216[] = {d_87694, Value(24.0), Value(75.0)}; call(G.ease_227, undefined, t195216, uint32_t(3)); }))) * Jmin(44.0, (rise_87696 * 0.22))); (t195217 * ((0.55 * a2_87703) + ((0.45 + (0.55 * num(far7_87701))) * b_87704))); })));
}
// function 115063
Value w14719(const Call& c) { (void)c;   const Value p_88280 = c.fn->held_()[0];  Value q2_88285 = c[0]; 
return Value((std::fabs(({ Value t196317 = get(q2_88285, NM(77), SITE(129206)); (num(t196317) - num(get(p_88280, NM(77), SITE(129207)))); })) < 45.0));
}
// strip5 115214
Value f14747(Value oa_88401, Value ob_88402, double h0_88403, double h1_88404, Value col_88405, double k_88406, Value L3_88381, Value R02_88393, Value a2_88398, Value b_88399) { if (missing(k_88406)) k_88406 = 3.0; 
(void)({ const Value t196694 = L3_88381; ({ const Value t196695[] = {({ const Value t196696[] = {a2_88398, oa_88401, Value(h0_88403)}; call(R02_88393, undefined, t196696, uint32_t(3)); }), ({ const Value t196697[] = {b_88399, ob_88402, Value(h0_88403)}; call(R02_88393, undefined, t196697, uint32_t(3)); }), ({ const Value t196698[] = {b_88399, ob_88402, Value(h1_88404)}; call(R02_88393, undefined, t196698, uint32_t(3)); }), ({ const Value t196699[] = {a2_88398, oa_88401, Value(h1_88404)}; call(R02_88393, undefined, t196699, uint32_t(3)); }), col_88405, Value(k_88406)}; invoke(t196694, NM(1650), SITE(129490), t196695, uint32_t(6)); }); });
return undefined;
}
// C6 115319
Value w14767(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value cols2_88512 = c.fn->held_()[0]; const Value out10_88506 = c.fn->held_()[1];  Value X_88518 = c[0]; 
Value p_88519 = ({ const Value t196879 = cols2_88512; ({ const Value t196880[] = {X_88518}; invoke(t196879, NM(191), SITE(129637), t196880, uint32_t(1)); }); });
if (!truthy(p_88519)) {
(void)({ const Value t196881 = cols2_88512; ({ const Value t196882[] = {X_88518, (p_88519 = ({ const Value t196883 = self; ({ const Value t196884[] = {X_88518, out10_88506}; invoke(t196883, NM(188), SITE(129638), t196884, uint32_t(2)); }); }))}; invoke(t196881, NM(194), SITE(129639), t196882, uint32_t(2)); }); });
}
return p_88519;
}
// up6 115344
Value f14776(Value X_88552, Box* gb_88541, Value g_88539, Box* ga_88540) { 
return (((({ Value t196895 = gb_88541->v; less(t196895, get(g_88539, NM(121), SITE(129655)), 1); }) && less(X_88552, Value((num(get(g_88539, NM(121), SITE(129656))) - 12.0)), 1)) || (({ Value t196896 = ga_88540->v; less(t196896, get(g_88539, NM(120), SITE(129657)), 0); }) && less(X_88552, add(get(g_88539, NM(120), SITE(129658)), Value(12.0)), 0))) ? Value(1.0) : ({ const Value t196893 = g_88539; ({ const Value t196894[] = {X_88552}; invoke(t196893, NM(665), SITE(129654), t196894, uint32_t(1)); }); }));
}
// W9 116006
Value w14865(const Call& c) { Globals& G = *now_; (void)c;     Value X_89180 = c[0]; Value o_89181 = c[1]; 
return listed({({ const Value t198162[] = {X_89180}; call(G.toFro2_3861, undefined, t198162, uint32_t(1)); }), o_89181});
}
// gb 116761
Value w14950(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_89682 = c[0]; Value y02_89683 = c[1]; Value y12_89684 = c[2]; Value stops2_89685 = c[3]; 
(void)({ const Value t199376 = self; ({ const Value t199377[] = {element(({ const Value t199378[] = {d_89682}; call(G.path3_3878, undefined, t199378, uint32_t(1)); }), 1.0), ({ const Value t199379 = get(self, NM(154), SITE(132340)); ({ const Value t199380[] = {Value(0.0), y02_89683, Value(0.0), y12_89684}; invoke(t199379, NM(280), SITE(132341), t199380, uint32_t(4)); }); }), stops2_89685}; invoke(t199376, NM(3303), SITE(132342), t199377, uint32_t(3)); }); });
return undefined;
}
// lamp 116784
Value w14957(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value kind3_89708 = c[0]; Value d_89709 = c[1]; Value t199415 = c[2]; if (t199415.undef()) t199415 = (equal(kind3_89708, TX(1905)) ? TX(1479) : (truthy(({ const Value t199416 = regex(TX(8927), ""); ({ const Value t199417[] = {kind3_89708}; invoke(t199416, NM(225), SITE(132375), t199417, uint32_t(1)); }); })) ? TX(45) : TX(1648))); Value col_89710 = t199415; 
Value p_89711 = ({ Value t199419 = ({ const Value t199418[] = {d_89709}; call(G.path3_3878, undefined, t199418, uint32_t(1)); }); element(t199419, (equal(kind3_89708, TX(1475)) ? 0.0 : 1.0)); }); Value raw_89712 = (equal(Value(kindOf(col_89710)), TX(104)) ? element(get(self, NM(158), SITE(132376)), col_89710) : col_89710); Value glass3_89713 = ({ const Value t199420[] = {raw_89712, get(get(self, NM(158), SITE(132377)), NM(6), SITE(132378)), Value(1.0)}; call(G.ruby_1457, undefined, t199420, uint32_t(3)); }); bool red_89714 = !equal(glass3_89713, raw_89712); Value on13_89715 = (equal(get(get(self, NM(137), SITE(132381)), NM(219), SITE(132382)), TX(8929)) ? Value(1.0) : ({ const Value t199424 = ({ Value t199422; t199422 = ({ const Value t199423 = get(get(self, NM(137), SITE(132379)), NM(219), SITE(132380)); if (t199423.none()) goto L199421; element(t199423, (equal(kind3_89708, TX(46)) ? TX(182) : (equal(kind3_89708, TX(1475)) ? TX(4933) : (equal(kind3_89708, TX(8928)) ? TX(202) : kind3_89708)))); }); L199421: t199422; }); truthy(t199424) ? t199424 : Value(0.0); }));
(void)({ const bool t199425 = true; set(self, NM(329), Value(t199425), SITE(132383)); t199425; });
(void)({ const Value t199426 = self; ({ const Value t199427[] = {p_89711, glass3_89713, Value(1.0)}; invoke(t199426, NM(3302), SITE(132384), t199427, uint32_t(3)); }); });
if (red_89714) {
(void)({ const Value t199428 = self; ({ const Value t199429[] = {p_89711, Value(0.8), listed({Value(11.0), Value(8.0), Value(9.0)}), Value(0.85)}; invoke(t199428, NM(48), SITE(132385), t199429, uint32_t(4)); }); });
} else {
(void)({ const Value t199430 = self; ({ const Value t199431[] = {p_89711, Value(0.35), listed({Value(8.0), Value(9.0), Value(10.0)}), Value(0.55)}; invoke(t199430, NM(48), SITE(132386), t199431, uint32_t(4)); }); });
}
if (truthy(get(get(self, NM(137), SITE(132387)), NM(495), SITE(132388)))) {
{
Value n3_89716 = ({ const Value t199432[] = {d_89709}; call(G.nums2_3879, undefined, t199432, uint32_t(1)); }); Value x_89717 = ({ const Value t199433 = n3_89716; ({ const Value t199434[] = {Value(function(w14958, "", 2, {}, 2))}; invoke(t199433, NM(52), SITE(132389), t199434, uint32_t(1)); }); }); Value y_89718 = ({ const Value t199435 = n3_89716; ({ const Value t199436[] = {Value(function(w14959, "", 2, {}, 2))}; invoke(t199435, NM(52), SITE(132390), t199436, uint32_t(1)); }); });
(void)({ const Value t199437 = get(get(self, NM(137), SITE(132391)), NM(495), SITE(132392)); ({ const Value t199438[] = {made(SHAPE(2100), {kind3_89708, ({ const Value t199449 = ({ const Value t199439 = self; ({ const Value t199440[] = {d_89709}; invoke(t199439, NM(107), SITE(132393), t199440, uint32_t(1)); }); }); truthy(t199449) ? t199449 : listed({({ const Value t199441 = global(NM(14), SITE(132394)); ({ Arr* t199442 = array(1); spread(t199442, x_89717); const Value t199442r = invoke(t199441, NM(302), SITE(132395), t199442->a, uint32_t(t199442->n)); keep(t199442); t199442r; }); }), ({ const Value t199443 = global(NM(14), SITE(132396)); ({ Arr* t199444 = array(1); spread(t199444, y_89718); const Value t199444r = invoke(t199443, NM(302), SITE(132397), t199444->a, uint32_t(t199444->n)); keep(t199444); t199444r; }); }), ({ const Value t199445 = global(NM(14), SITE(132398)); ({ Arr* t199446 = array(1); spread(t199446, x_89717); const Value t199446r = invoke(t199445, NM(303), SITE(132399), t199446->a, uint32_t(t199446->n)); keep(t199446); t199446r; }); }), ({ const Value t199447 = global(NM(14), SITE(132400)); ({ Arr* t199448 = array(1); spread(t199448, y_89718); const Value t199448r = invoke(t199447, NM(303), SITE(132401), t199448->a, uint32_t(t199448->n)); keep(t199448); t199448r; }); })}); })})}; invoke(t199437, NM(2), SITE(132402), t199438, uint32_t(1)); }); });
}
}
if (less(on13_89715, Value(0.01), 1)) {
{
(void)({ const Value t199450 = self; ({ const Value t199451[] = {p_89711, element(G.GLOW_3884, kind3_89708), on13_89715}; invoke(t199450, NM(3302), SITE(132403), t199451, uint32_t(3)); }); });
(void)({ const Value t199452 = self; ({ const Value t199453[] = {p_89711, listed({Value(255.0), Value(255.0), Value(255.0)}), Value((((equal(kind3_89708, TX(182)) || (equal(kind3_89708, TX(46)) && !truthy(({ Value t199455; t199455 = ({ const Value t199456 = get(get(self, NM(137), SITE(132404)), NM(219), SITE(132405)); if (t199456.none()) goto L199454; get(t199456, NM(564), SITE(132406)); }); L199454: t199455; })))) ? 0.04 : 0.12) * num(on13_89715)))}; invoke(t199452, NM(3302), SITE(132407), t199453, uint32_t(3)); }); });
}
}
(void)({ const bool t199457 = false; set(self, NM(329), Value(t199457), SITE(132408)); t199457; });
return undefined;
}
// lamps 120706
Value w15191(const Call& c) { Globals& G = *now_; (void)c;     Value P16_90326 = c[0]; 
(void)({ Value t202217 = ({ const Value t202216[] = {listed({Value(62.0), Value(90.0), Value(4.0)}), listed({Value(92.0), Value(92.0), Value(5.0)}), listed({Value(95.0), Value(122.0), Value(8.0)}), listed({Value(70.0), Value(118.0), Value(5.0)})}; call(G.pp_3899, undefined, t202216, uint32_t(4)); }); f4835(P16_90326, t202217, Value(90.0), Value(122.0), Value(78.0), Value(104.0), 7.6, listed({Value(130.0), Value(142.0), Value(148.0)})); });
(void)({ const Value t202218 = P16_90326; ({ const Value t202219[] = {TX(1905), ({ const Value t202220[] = {listed({Value(90.0), Value(92.0), Value(3.0)}), listed({Value(98.0), Value(96.0), Value(3.0)}), listed({Value(97.0), Value(122.0), Value(4.0)}), listed({Value(94.0), Value(119.0), Value(2.0)})}; call(G.pp_3899, undefined, t202220, uint32_t(4)); })}; invoke(t202218, NM(272), SITE(133210), t202219, uint32_t(2)); }); });
(void)({ const Value t202221 = P16_90326; ({ const Value t202222[] = {({ const Value t202223[] = {Value(76.0), Value(60.0), Value(6.0)}; call(G.ov_3901, undefined, t202223, uint32_t(3)); }), TX(1477)}; invoke(t202221, NM(121), SITE(133211), t202222, uint32_t(2)); }); });
(void)f4847(P16_90326, 76.0, 60.0, 4.0);
return undefined;
}
// lid2 121730
Value w15272(const Call& c) { Globals& G = *now_; (void)c;     Value P15_90550 = c[0]; Value y_90551 = c[1]; Value col_90552 = c[2]; Value front6_90553 = c[3]; Value t203359 = c[4]; if (t203359.undef()) t203359 = TX(2555); Value stripe_90554 = t203359; Value t203360 = c[5]; if (t203360.undef()) t203360 = Value(12.6); Value r_90555 = t203360; 
(void)({ const Value t203361 = P15_90550; ({ const Value t203362[] = {({ const Value t203363[] = {Value((-7.0)), Value((num(y_90551) - 18.0)), Value(7.0), Value((num(y_90551) - 6.0)), Value(3.0)}; call(G.bx_3900, undefined, t203363, uint32_t(5)); }), listed({Value(24.0), Value(24.0), Value(26.0)})}; invoke(t203361, NM(196), SITE(133575), t203362, uint32_t(2)); }); });
Value d_90556 = ({ const Value t203364[] = {listed({Value(((-num(r_90555)) * 0.78)), Value((num(y_90551) - (num(r_90555) * 1.12))), Value(5.0)}), listed({Value((num(r_90555) * 0.78)), Value((num(y_90551) - (num(r_90555) * 1.12))), Value(5.0)}), listed({r_90555, Value((num(y_90551) - 1.0)), Value(9.0)}), listed({Value((num(r_90555) * 0.86)), add(y_90551, Value((num(r_90555) * 0.9))), Value(10.0)}), listed({Value(0.0), add(y_90551, Value((num(r_90555) * 1.36))), Value(14.0)}), listed({Value(((-num(r_90555)) * 0.86)), add(y_90551, Value((num(r_90555) * 0.9))), Value(10.0)}), listed({Value((-num(r_90555))), Value((num(y_90551) - 1.0)), Value(9.0)})}; call(G.pp_3899, undefined, t203364, uint32_t(7)); });
(void)({ const Value t203365 = P15_90550; ({ const Value t203366[] = {d_90556, col_90552}; invoke(t203365, NM(196), SITE(133576), t203366, uint32_t(2)); }); });
if (!truthy(front6_90553)) {
{
(void)({ const Value t203367 = P15_90550; ({ const Value t203368[] = {({ const Value t203369[] = {Value((-1.8)), Value((num(y_90551) - num(r_90555))), Value(1.8), add(y_90551, Value((num(r_90555) * 1.1))), Value(1.0)}; call(G.bx_3900, undefined, t203369, uint32_t(5)); }), stripe_90554, Value(0.8)}; invoke(t203367, NM(196), SITE(133577), t203368, uint32_t(3)); }); });
(void)({ const Value t203370 = P15_90550; ({ const Value t203371[] = {({ const Value t203372[] = {Value(((-num(r_90555)) * 0.7)), Value((num(y_90551) - (num(r_90555) * 1.05))), Value((num(r_90555) * 0.7)), Value((num(y_90551) - (num(r_90555) * 0.72))), Value(2.0)}; call(G.bx_3900, undefined, t203372, uint32_t(5)); }), TX(1477), Value(0.6)}; invoke(t203370, NM(196), SITE(133578), t203371, uint32_t(3)); }); });
}
}
(void)({ const Value t203373 = P15_90550; ({ const Value t203374[] = {d_90556, Value((num(y_90551) - (num(r_90555) * 1.2))), add(y_90551, Value((num(r_90555) * 1.2))), listed({listed({Value(0.0), TX(1477), Value(0.45)}), listed({Value(0.55), TX(1477), Value(0.0)}), listed({Value(0.8), TX(1628), Value(0.05)}), listed({Value(1.0), TX(1628), Value(0.4)})})}; invoke(t203373, NM(251), SITE(133579), t203374, uint32_t(4)); }); });
if (truthy(front6_90553)) {
{
Value v_90557 = ({ const Value t203375[] = {Value((num(y_90551) - 4.6)), Value((num(r_90555) * 0.82)), add(y_90551, Value(5.0)), Value((num(r_90555) * 0.84)), Value(4.0), Value((-0.6)), Value(0.8)}; call(G.pan2_3902, undefined, t203375, uint32_t(7)); });
(void)({ const Value t203376 = P15_90550; ({ const Value t203377[] = {v_90557, listed({Value(18.0), Value(23.0), Value(27.0)})}; invoke(t203376, NM(196), SITE(133580), t203377, uint32_t(2)); }); });
(void)({ const Value t203378 = P15_90550; ({ const Value t203379[] = {v_90557, Value((num(y_90551) - 5.0)), add(y_90551, Value(6.0)), listed({listed({Value(0.0), TX(1477), Value(0.3)}), listed({Value(0.6), G.SKY3_3910, Value(0.3)}), listed({Value(1.0), listed({Value(140.0), Value(156.0), Value(166.0)}), Value(0.55)})})}; invoke(t203378, NM(251), SITE(133581), t203379, uint32_t(4)); }); });
(void)({ const Value t203380 = P15_90550; ({ const Value t203381[] = {v_90557, Value(0.6), TX(1477), Value(0.8)}; invoke(t203380, NM(198), SITE(133582), t203381, uint32_t(4)); }); });
for (Walk t203382(listed({Value(0.0)})); t203382.next();) { Value x_90558 = t203382.now();
(void)({ const Value t203383 = P15_90550; ({ const Value t203384[] = {({ const Value t203385[] = {Value((-4.0)), Value((num(y_90551) - (num(r_90555) * 0.92))), Value(4.0), Value((num(y_90551) - (num(r_90555) * 0.78))), Value(0.6)}; call(G.bx_3900, undefined, t203385, uint32_t(5)); }), TX(1477), Value(0.8)}; invoke(t203383, NM(196), SITE(133583), t203384, uint32_t(3)); }); });
}
}
}
(void)({ const Value t203386 = P15_90550; ({ const Value t203387[] = {d_90556, Value(0.5), TX(1477), Value(0.6)}; invoke(t203386, NM(198), SITE(133584), t203387, uint32_t(4)); }); });
return undefined;
}
// rear 121963
Value w15283(const Call& c) { Globals& G = *now_; (void)c;     Value P15_90592 = c[0]; 
(void)({ const Value t203735[] = {P15_90592, Value(97.0), Value(32.0), Value(113.0)}; call(G.bars2_4010, undefined, t203735, uint32_t(4)); });
(void)({ const Value t203736[] = {P15_90592, Value(31.4), Value(113.0)}; call(G.mirrorglass_4011, undefined, t203736, uint32_t(3)); });
(void)({ const Value t203737[] = {P15_90592, Value(22.0), Value(12.0)}; call(G.tyre_4001, undefined, t203737, uint32_t(3)); });
Value sk_90593 = listed({Value(146.0), Value(102.0), Value(74.0)});
(void)({ const Value t203738[] = {P15_90592, listed({Value(18.0), Value(126.0)}), listed({Value(29.0), Value(110.0)}), listed({Value(30.0), Value(98.0)}), sk_90593, Value(7.4), sk_90593}; call(G.arm_4005, undefined, t203738, uint32_t(7)); });
(void)({ const Value t203739[] = {P15_90592, listed({Value(12.0), Value(78.0)}), listed({Value(22.0), Value(62.0)}), listed({Value(18.0), Value(27.0)}), G.JEANS_4003, Value(13.0)}; call(G.leg_4004, undefined, t203739, uint32_t(6)); });
(void)({ const Value t203740[] = {P15_90592, Value(74.0), Value(132.0), Value(17.0), Value(21.0), TX(2607)}; call(G.trunk2_4006, undefined, t203740, uint32_t(6)); });
(void)({ const Value t203741 = P15_90592; ({ const Value t203742[] = {TX(9200), Value(10.4), TX(2607), Value(1.0)}; invoke(t203741, NM(1847), SITE(133714), t203742, uint32_t(4)); }); });
(void)({ const Value t203743 = P15_90592; ({ const Value t203744[] = {({ const Value t203745[] = {Value((-16.0)), Value(26.0), Value(4.6)}; call(G.ov_3901, undefined, t203745, uint32_t(3)); }), TX(2576)}; invoke(t203743, NM(196), SITE(133715), t203744, uint32_t(2)); }); });
(void)({ const Value t203746 = P15_90592; ({ const Value t203747[] = {({ const Value t203748[] = {Value((-16.0)), Value(26.0), Value(3.0)}; call(G.ov_3901, undefined, t203748, uint32_t(3)); }), TX(1477)}; invoke(t203746, NM(196), SITE(133716), t203747, uint32_t(2)); }); });
Value b_90594 = ({ const Value t203749[] = {listed({Value((-8.0)), Value(34.0), Value(4.0)}), listed({Value(8.0), Value(34.0), Value(4.0)}), listed({Value(17.0), Value(54.0), Value(8.0)}), listed({Value(15.0), Value(74.0), Value(6.0)}), listed({Value((-15.0)), Value(74.0), Value(6.0)}), listed({Value((-17.0)), Value(54.0), Value(8.0)})}; call(G.pp_3899, undefined, t203749, uint32_t(6)); });
(void)({ const Value t203750 = P15_90592; ({ const Value t203751[] = {b_90594, TX(1499)}; invoke(t203750, NM(196), SITE(133717), t203751, uint32_t(2)); }); });
(void)({ const Value t203752 = P15_90592; ({ const Value t203753[] = {b_90594, Value(34.0), Value(74.0), listed({listed({Value(0.0), G.SH_3908, Value(0.45)}), listed({Value(0.5), G.SH_3908, Value(0.04)}), listed({Value(1.0), TX(1628), Value(0.26)})})}; invoke(t203752, NM(251), SITE(133718), t203753, uint32_t(4)); }); });
(void)({ const Value t203754 = P15_90592; ({ const Value t203755[] = {b_90594, Value((-17.0)), Value(17.0), listed({listed({Value(0.0), G.SH_3908, Value(0.3)}), listed({Value(0.25), G.SH_3908, Value(0.0)}), listed({Value(0.75), G.SH_3908, Value(0.0)}), listed({Value(1.0), G.SH_3908, Value(0.3)})})}; invoke(t203754, NM(1846), SITE(133719), t203755, uint32_t(4)); }); });
(void)({ const Value t203756 = P15_90592; ({ const Value t203757[] = {b_90594, Value(0.6), TX(2550), Value(0.7)}; invoke(t203756, NM(198), SITE(133720), t203757, uint32_t(4)); }); });
(void)({ const Value t203758 = P15_90592; ({ const Value t203759[] = {({ const Value t203760[] = {listed({Value((-15.0)), Value(72.0), Value(3.0)}), listed({Value(15.0), Value(72.0), Value(3.0)}), listed({Value(16.0), Value(80.0), Value(4.0)}), listed({Value((-16.0)), Value(80.0), Value(4.0)})}; call(G.pp_3899, undefined, t203760, uint32_t(4)); }), listed({Value(40.0), Value(36.0), Value(34.0)})}; invoke(t203758, NM(196), SITE(133721), t203759, uint32_t(2)); }); });
(void)({ const Value t203761 = P15_90592; ({ const Value t203762[] = {TX(9201), Value(1.8), TX(1476), Value(1.0)}; invoke(t203761, NM(1847), SITE(133722), t203762, uint32_t(4)); }); });
(void)({ const Value t203763 = P15_90592; ({ const Value t203764[] = {TX(1475), ({ const Value t203765[] = {listed({Value((-7.0)), Value(59.0), Value(2.0)}), listed({Value(7.0), Value(59.0), Value(2.0)}), listed({Value(8.0), Value(67.0), Value(3.0)}), listed({Value((-8.0)), Value(67.0), Value(3.0)})}; call(G.pp_3899, undefined, t203765, uint32_t(4)); })}; invoke(t203763, NM(272), SITE(133723), t203764, uint32_t(2)); }); });
(void)({ const Value t203766 = P15_90592; ({ const Value t203767[] = {TX(1905), ({ const Value t203768[] = {Value(13.0), Value(62.0), Value(2.8), Value(3.6)}; call(G.ov_3901, undefined, t203768, uint32_t(4)); })}; invoke(t203766, NM(272), SITE(133724), t203767, uint32_t(2)); }); });
(void)({ const Value t203769 = P15_90592; ({ const Value t203770[] = {({ const Value t203771[] = {listed({Value((-7.0)), Value(30.0), Value(1.0)}), listed({Value(7.0), Value(30.0), Value(1.0)}), listed({Value(7.0), Value(46.0), Value(1.0)}), listed({Value((-7.0)), Value(46.0), Value(1.0)})}; call(G.pp_3899, undefined, t203771, uint32_t(4)); }), TX(2555)}; invoke(t203769, NM(196), SITE(133725), t203770, uint32_t(2)); }); });
(void)({ const Value t203772 = P15_90592; ({ const Value t203773[] = {Value(0.0), Value(48.0), Value(18.0), Value(14.0)}; invoke(t203772, NM(600), SITE(133726), t203773, uint32_t(4)); }); });
(void)({ const Value t203774[] = {P15_90592, Value(145.0), Value(0.0), sk_90593, listed({Value(190.0), Value(60.0), Value(48.0)})}; call(G.head4_4008, undefined, t203774, uint32_t(5)); });
return undefined;
}
// nose 122165
Value w15292(const Call& c) { Globals& G = *now_; (void)c;     Value P15_90627 = c[0]; 
Value c2_90628 = ({ const Value t204041[] = {listed({Value((-86.0)), Value(96.0), Value(3.0)}), listed({Value(86.0), Value(96.0), Value(3.0)}), listed({Value(72.0), Value(150.0), Value(10.0)}), listed({Value(60.0), Value(158.0), Value(8.0)}), listed({Value((-60.0)), Value(158.0), Value(8.0)}), listed({Value((-72.0)), Value(150.0), Value(10.0)})}; call(G.pp_3899, undefined, t204041, uint32_t(6)); });
(void)({ const Value t204042 = P15_90627; ({ const Value t204043[] = {({ const Value t204044[] = {listed({Value((-80.0)), Value(100.0)}), listed({Value(80.0), Value(100.0)}), listed({Value(80.0), Value(202.0)}), listed({Value((-80.0)), Value(202.0)})}; call(G.pp_3899, undefined, t204044, uint32_t(4)); }), listed({Value(30.0), Value(33.0), Value(36.0)})}; invoke(t204042, NM(196), SITE(133820), t204043, uint32_t(2)); }); });
(void)({ const Value t204045 = P15_90627; ({ const Value t204046[] = {c2_90628, TX(1499)}; invoke(t204045, NM(196), SITE(133821), t204046, uint32_t(2)); }); });
(void)({ const Value t204047 = P15_90627; ({ const Value t204048[] = {c2_90628, Value(96.0), Value(160.0), listed({listed({Value(0.0), G.SH_3908, Value(0.0)}), listed({Value(0.8), TX(1628), Value(0.0)}), listed({Value(1.0), TX(1628), Value(0.24)})})}; invoke(t204047, NM(251), SITE(133822), t204048, uint32_t(4)); }); });
(void)({ const Value t204049 = P15_90627; ({ const Value t204050[] = {c2_90628, Value(0.6), TX(2550), Value(0.7)}; invoke(t204049, NM(198), SITE(133823), t204050, uint32_t(4)); }); });
(void)({ Value t204051 = listed({Value(104.0), Value(74.0), Value(149.0), Value(60.0), Value(8.0), Value((-1.0)), Value(1.4)}); f4855(P15_90627, t204051, TX(9), made(SHAPE(2102), {Value(128.0), Value(33.0), Value(0.8)})); });
Value h4_90629 = ({ const Value t204052[] = {Value(78.0), Value(66.0), Value(103.0), Value(76.0), Value(6.0), Value(1.0), Value(0.0)}; call(G.pan2_3902, undefined, t204052, uint32_t(7)); });
(void)({ const Value t204053 = P15_90627; ({ const Value t204054[] = {h4_90629, Value(78.0), Value(104.0), listed({listed({Value(0.0), TX(1409), Value(0.05)}), listed({Value(0.3), TX(1409), Value(0.5)}), listed({Value(1.0), TX(1409), Value(0.2)})})}; invoke(t204053, NM(251), SITE(133824), t204054, uint32_t(4)); }); });
(void)({ const Value t204055 = P15_90627; ({ const Value t204056[] = {h4_90629, Value(0.5), TX(2550), Value(0.6)}; invoke(t204055, NM(198), SITE(133825), t204056, uint32_t(4)); }); });
(void)({ Value t204058 = ({ const Value t204057[] = {listed({Value(52.0), Value(64.0), Value(2.0)}), listed({Value(82.0), Value(66.0), Value(3.0)}), listed({Value(83.0), Value(80.0), Value(4.0)}), listed({Value(54.0), Value(78.0), Value(2.0)})}; call(G.pp_3899, undefined, t204057, uint32_t(4)); }); f4835(P15_90627, t204058, Value(64.0), Value(80.0), Value(64.0), Value(71.6), 5.6, listed({Value(130.0), Value(142.0), Value(148.0)})); });
(void)({ const Value t204059 = P15_90627; ({ const Value t204060[] = {TX(1905), ({ const Value t204061[] = {listed({Value(76.0), Value(66.0), Value(2.0)}), listed({Value(86.0), Value(68.0), Value(2.0)}), listed({Value(85.6), Value(80.0), Value(3.0)}), listed({Value(77.0), Value(79.0), Value(2.0)})}; call(G.pp_3899, undefined, t204061, uint32_t(4)); })}; invoke(t204059, NM(272), SITE(133826), t204060, uint32_t(2)); }); });
Value g_90630 = ({ const Value t204062[] = {Value(63.0), Value(47.0), Value(78.0), Value(49.0), Value(2.0)}; call(G.pan2_3902, undefined, t204062, uint32_t(5)); });
(void)({ const Value t204063[] = {P15_90627, g_90630, Value(63.0), Value(78.0)}; call(G.hole2_3925, undefined, t204063, uint32_t(4)); });
(void)({ const Value t204064[] = {P15_90627, Value(64.0), Value(77.0), Value(3.0), Value(46.0), Value(48.0), TX(1476), Value(0.9), Value(1.8)}; call(G.slats_3924, undefined, t204064, uint32_t(9)); });
(void)({ const Value t204065 = P15_90627; ({ const Value t204066[] = {g_90630, Value(1.0), TX(1476), Value(0.9)}; invoke(t204065, NM(198), SITE(133827), t204066, uint32_t(4)); }); });
(void)({ const Value t204067[] = {P15_90627, Value(40.0), Value(56.0), TX(1476), Value(87.0), Value(82.0)}; call(G.bump2_7049, undefined, t204067, uint32_t(6)); });
(void)({ const Value t204068[] = {P15_90627, Value(48.0), TX(39)}; call(G.plate5_7050, undefined, t204068, uint32_t(3)); });
(void)({ const Value t204069 = P15_90627; ({ const Value t204070[] = {({ const Value t204071[] = {Value((-52.0)), Value(182.0), Value(52.0), Value(197.0), Value(3.0)}; call(G.bx_3900, undefined, t204071, uint32_t(5)); }), TX(2607)}; invoke(t204069, NM(196), SITE(133828), t204070, uint32_t(2)); }); });
(void)({ const Value t204072 = P15_90627; ({ const Value t204073[] = {({ const Value t204074[] = {Value((-46.0)), Value(185.4), Value(46.0), Value(193.6), Value(2.0)}; call(G.bx_3900, undefined, t204074, uint32_t(5)); }), TX(1499)}; invoke(t204072, NM(196), SITE(133829), t204073, uint32_t(2)); }); });
return undefined;
}
// first 122249
Value w15297(const Call& c) { Globals& G = *now_; (void)c;     Value P15_90647 = c[0]; Value back5_90648 = c[1]; 
(void)({ const Value t204111 = P15_90647; ({ const Value t204112[] = {({ const Value t204113[] = {Value(38.0), Value(82.0), Value(41.0), Value(184.0), Value(1.4)}; call(G.bx_3900, undefined, t204113, uint32_t(5)); }), TX(2594)}; invoke(t204111, NM(121), SITE(133847), t204112, uint32_t(2)); }); });
(void)({ const Value t204114 = P15_90647; ({ const Value t204115[] = {TX(9229), Value(0.7), TX(1477), Value(0.4)}; invoke(t204114, NM(1847), SITE(133848), t204115, uint32_t(4)); }); });
if (!truthy(back5_90648)) {
{
(void)({ const Value t204116 = P15_90647; ({ const Value t204117[] = {({ const Value t204118[] = {Value((-30.0)), Value(84.0), Value(30.0), Value(128.0), Value(7.0)}; call(G.bx_3900, undefined, t204118, uint32_t(5)); }), listed({Value(54.0), Value(58.0), Value(62.0)})}; invoke(t204116, NM(196), SITE(133849), t204117, uint32_t(2)); }); });
(void)({ Value t204119 = listed({Value(92.0), Value(124.0), Value(122.0)}); Value t204120 = listed({Value(150.0), Value(108.0), Value(84.0)}); f4848(P15_90647, Value(0.0), Value(160.0), 1.0, t204119, t204120, listed({Value(46.0), Value(34.0), Value(28.0)}), Value(true)); });
(void)({ const Value t204121 = P15_90647; ({ const Value t204122[] = {({ const Value t204123[] = {Value(8.0), Value(78.0), Value(26.0), Value(96.0), Value(7.0)}; call(G.bx_3900, undefined, t204123, uint32_t(5)); }), listed({Value(58.0), Value(66.0), Value(78.0)})}; invoke(t204121, NM(121), SITE(133850), t204122, uint32_t(2)); }); });
}
} else {
{
(void)({ Value t204124 = listed({Value(92.0), Value(124.0), Value(122.0)}); Value t204125 = listed({Value(150.0), Value(108.0), Value(84.0)}); f4848(P15_90647, Value(0.0), Value(160.0), 1.0, t204124, t204125, listed({Value(46.0), Value(34.0), Value(28.0)}), undefined); });
Value d_90650 = ({ const Value t204126[] = {Value((-32.0)), Value(78.0), Value(32.0), Value(132.0), Value(8.0)}; call(G.bx_3900, undefined, t204126, uint32_t(5)); });
(void)({ const Value t204127 = P15_90647; ({ const Value t204128[] = {d_90650, listed({Value(54.0), Value(58.0), Value(62.0)})}; invoke(t204127, NM(196), SITE(133851), t204128, uint32_t(2)); }); });
(void)({ const Value t204129 = P15_90647; ({ const Value t204130[] = {d_90650, Value(78.0), Value(132.0), listed({listed({Value(0.0), TX(1477), Value(0.45)}), listed({Value(1.0), TX(1628), Value(0.1)})})}; invoke(t204129, NM(251), SITE(133852), t204130, uint32_t(4)); }); });
(void)({ const Value t204131 = P15_90647; ({ const Value t204132[] = {d_90650, Value(0.6), TX(1477), Value(0.7)}; invoke(t204131, NM(198), SITE(133853), t204132, uint32_t(4)); }); });
}
}
Value r_90649 = ({ const Value t204133[] = {Value(183.0), Value(54.0), Value(190.0), Value(50.0), Value(4.0), Value(0.0), Value(1.4)}; call(G.pan2_3902, undefined, t204133, uint32_t(7)); });
(void)({ const Value t204134 = P15_90647; ({ const Value t204135[] = {r_90649, TX(2607)}; invoke(t204134, NM(196), SITE(133854), t204135, uint32_t(2)); }); });
(void)({ const Value t204136 = P15_90647; ({ const Value t204137[] = {r_90649, Value(183.0), Value(193.0), listed({listed({Value(0.0), TX(1477), Value(0.3)}), listed({Value(1.0), TX(1628), Value(0.2)})})}; invoke(t204136, NM(251), SITE(133855), t204137, uint32_t(4)); }); });
(void)({ const Value t204138 = P15_90647; ({ const Value t204139[] = {r_90649, Value(0.5), TX(1477), Value(0.5)}; invoke(t204138, NM(198), SITE(133856), t204139, uint32_t(4)); }); });
return undefined;
}
// g 122638
Value f15332(Value P15_90716, Value e_90718, Value back5_90717) { Globals& G = *now_; 
(void)({ const Value t204516 = P15_90716; ({ const Value t204517[] = {e_90718, (truthy(back5_90717) ? listed({Value(150.0), Value(108.0), Value(46.0)}) : listed({Value(198.0), Value(150.0), Value(66.0)}))}; invoke(t204516, NM(196), SITE(133966), t204517, uint32_t(2)); }); });
(void)({ const Value t204518 = P15_90716; ({ const Value t204519[] = {e_90718, Value(183.0), Value(245.0), (truthy(back5_90717) ? listed({listed({Value(0.0), TX(1477), Value(0.4)}), listed({Value(1.0), TX(1628), Value(0.1)})}) : listed({listed({Value(0.0), TX(1477), Value(0.4)}), listed({Value(0.6), TX(1628), Value(0.1)}), listed({Value(1.0), TX(1628), Value(0.4)})}))}; invoke(t204518, NM(251), SITE(133967), t204519, uint32_t(4)); }); });
for (Walk t204520(listed({Value(0.7), Value(0.4)})); t204520.next();) { Value q2_90720 = t204520.now();
(void)({ const Value t204521 = P15_90716; ({ const Value t204522[] = {({ const Value t204523[] = {Value((-50.0)), Value(214.0), Value((33.0 * num(q2_90720))), Value((31.0 * num(q2_90720)))}; call(G.ov_3901, undefined, t204523, uint32_t(4)); }), Value(0.4), TX(1477), Value(0.4)}; invoke(t204521, NM(198), SITE(133968), t204522, uint32_t(4)); }); });
}
{ double i_90721 = 0.0;
for (; (i_90721 < 6.0); (i_90721 = (i_90721 + 1.0))) {
(void)({ const Value t204525 = P15_90716; ({ const Value t204526[] = {glue({TX(9246), ({ const Value t204527[] = {Value(((-50.0) + (33.0 * std::cos((i_90721 * 1.047)))))}; call(G.N4_3897, undefined, t204527, uint32_t(1)); }), TX(1), ({ const Value t204528[] = {Value((214.0 + (31.0 * std::sin((i_90721 * 1.047)))))}; call(G.N4_3897, undefined, t204528, uint32_t(1)); })}), Value(0.4), TX(1477), Value(0.4)}; invoke(t204525, NM(198), SITE(133969), t204526, uint32_t(4)); }); });
} }
(void)({ const Value t204529 = P15_90716; ({ const Value t204530[] = {e_90718, Value(0.8), TX(1477), Value(0.7)}; invoke(t204529, NM(198), SITE(133970), t204530, uint32_t(4)); }); });
return undefined;
}
// draw 124477
Value w15428(const Call& c) { Globals& G = *now_; (void)c;     Value P15_91137 = c[0]; 
(void)({ const Value t207908 = P15_91137; ({ const Value t207909[] = {({ const Value t207910[] = {Value(0.0), Value(0.0), Value(19.2)}; call(G.ring4_4032, undefined, t207910, uint32_t(3)); }), Value(3.0), listed({Value(30.0), Value(31.0), Value(33.0)}), Value(1.0)}; invoke(t207908, NM(198), SITE(135112), t207909, uint32_t(4)); }); });
(void)({ const Value t207911 = P15_91137; ({ const Value t207912[] = {({ const Value t207913[] = {Value(0.0), Value(0.0), Value(19.9)}; call(G.ring4_4032, undefined, t207913, uint32_t(3)); }), Value(0.5), listed({Value(88.0), Value(92.0), Value(96.0)}), Value(0.55)}; invoke(t207911, NM(198), SITE(135113), t207912, uint32_t(4)); }); });
(void)({ const Value t207914 = P15_91137; ({ const Value t207915[] = {({ const Value t207916[] = {Value(0.0), Value(0.0), Value(18.0)}; call(G.ring4_4032, undefined, t207916, uint32_t(3)); }), Value(0.3), TX(1477), Value(0.7)}; invoke(t207914, NM(198), SITE(135114), t207915, uint32_t(4)); }); });
for (Walk t207917(listed({Value(30.0), Value(150.0), Value(270.0)})); t207917.next();) { Value a2_91138 = t207917.now();
{
double v_91139 = ((num(a2_91138) * M_PI) / 180.0); double c2_91140 = std::cos(v_91139); double t_91141 = std::sin(v_91139);
Value d_91143 = ({ const Value t207918[] = {glue({f15429(4.0, 2.9, c2_91140, t_91141), TX(220), f15429(18.6, 2.0, c2_91140, t_91141), TX(220), f15429(18.6, (-2.0), c2_91140, t_91141), TX(220), f15429(4.0, (-2.9), c2_91140, t_91141), TX(9619)})}; call(G.s_4029, undefined, t207918, uint32_t(1)); });
(void)({ const Value t207919 = P15_91137; ({ const Value t207920[] = {d_91143, listed({Value(160.0), Value(166.0), Value(170.0)})}; invoke(t207919, NM(196), SITE(135115), t207920, uint32_t(2)); }); });
(void)({ const Value t207921 = P15_91137; ({ const Value t207922[] = {d_91143, Value(0.3), TX(1477), Value(0.6)}; invoke(t207921, NM(198), SITE(135116), t207922, uint32_t(4)); }); });
for (Walk t207923(listed({listed({Value(8.6), Value(1.25)}), listed({Value(12.0), Value(1.1)}), listed({Value(15.2), Value(0.95)})})); t207923.next();) { const Value t207924 = listOf(t207923.now()); Value r_91146 = element(t207924, 0.0); Value o_91147 = element(t207924, 1.0);
(void)({ const Value t207925 = P15_91137; ({ const Value t207926[] = {({ const Value t207927[] = {Value((c2_91140 * num(r_91146))), Value((t_91141 * num(r_91146))), o_91147}; call(G.ring4_4032, undefined, t207927, uint32_t(3)); }), TX(1477)}; invoke(t207925, NM(196), SITE(135117), t207926, uint32_t(2)); }); });
}
}
}
(void)({ const Value t207928 = P15_91137; ({ const Value t207929[] = {({ const Value t207930[] = {Value(0.0), Value(0.0), Value(5.4)}; call(G.ring4_4032, undefined, t207930, uint32_t(3)); }), listed({Value(160.0), Value(166.0), Value(170.0)})}; invoke(t207928, NM(196), SITE(135118), t207929, uint32_t(2)); }); });
(void)({ const Value t207931 = P15_91137; ({ const Value t207932[] = {({ const Value t207933[] = {Value(0.0), Value(0.0), Value(5.4)}; call(G.ring4_4032, undefined, t207933, uint32_t(3)); }), Value(0.3), TX(1477), Value(0.6)}; invoke(t207931, NM(198), SITE(135119), t207932, uint32_t(4)); }); });
{ double i_91148 = 0.0;
for (; (i_91148 < 6.0); (i_91148 = (i_91148 + 1.0))) {
(void)({ const Value t207935 = P15_91137; ({ const Value t207936[] = {({ const Value t207937[] = {Value((std::cos((i_91148 * 1.047)) * 4.4)), Value((std::sin((i_91148 * 1.047)) * 4.4)), Value(0.5)}; call(G.ring4_4032, undefined, t207937, uint32_t(3)); }), TX(1477)}; invoke(t207935, NM(196), SITE(135120), t207936, uint32_t(2)); }); });
} }
(void)({ const Value t207938 = P15_91137; ({ const Value t207939[] = {({ const Value t207940[] = {Value(0.0), Value(0.0), Value(3.4)}; call(G.ring4_4032, undefined, t207940, uint32_t(3)); }), TX(1477)}; invoke(t207938, NM(196), SITE(135121), t207939, uint32_t(2)); }); });
(void)({ const Value t207941 = P15_91137; ({ const Value t207942[] = {({ const Value t207943[] = {Value(0.0), Value(0.0), Value(3.0)}; call(G.ring4_4032, undefined, t207943, uint32_t(3)); }), Value(0.3), listed({Value(84.0), Value(89.0), Value(93.0)}), Value(0.8)}; invoke(t207941, NM(198), SITE(135122), t207942, uint32_t(4)); }); });
return undefined;
}
// function 125280
Value w15462(const Call& c) { Globals& G = *now_; (void)c;     Value s2_91388 = c[0]; 
return ({ const Value t209467[] = {({ const Value t209468[] = {s2_91388}; call(G.list2_4051, undefined, t209468, uint32_t(1)); }), Value(true)}; call(G.curve3_4052, undefined, t209467, uint32_t(2)); });
}
// w 126972
Value f15539(Value d_91784, double y02_91785, double y12_91786, Value P15_91781) { 
(void)({ const Value t213064 = P15_91781; ({ const Value t213065[] = {d_91784, TX(1902)}; invoke(t213064, NM(196), SITE(136850), t213065, uint32_t(2)); }); });
(void)({ const Value t213066 = P15_91781; ({ const Value t213067[] = {d_91784, Value(y02_91785), Value(y12_91786), listed({listed({Value(0.0), listed({Value(40.0), Value(20.0), Value(12.0)}), Value(0.75)}), listed({Value(0.6), listed({Value(96.0), Value(52.0), Value(26.0)}), Value(0.2)}), listed({Value(1.0), listed({Value(170.0), Value(108.0), Value(60.0)}), Value(0.4)})})}; invoke(t213066, NM(251), SITE(136851), t213067, uint32_t(4)); }); });
(void)({ const Value t213068 = P15_91781; ({ const Value t213069[] = {d_91784, Value(0.5), TX(1477), Value(0.8)}; invoke(t213068, NM(198), SITE(136852), t213069, uint32_t(4)); }); });
return undefined;
}
// rear 127020
Value w15542(const Call& c) { Globals& G = *now_; (void)c;     Value P15_91798 = c[0]; 
(void)({ const Value t213099 = P15_91798; ({ const Value t213100[] = {TX(10848), Value(0.9), TX(1476), Value(1.0)}; invoke(t213099, NM(1847), SITE(136863), t213100, uint32_t(4)); }); });
(void)({ const Value t213101 = P15_91798; ({ const Value t213102[] = {({ const Value t213103[] = {Value(37.0), Value(119.6), Value(6.2), Value(4.2)}; call(G.ov2_4058, undefined, t213103, uint32_t(4)); }), TX(2576)}; invoke(t213101, NM(121), SITE(136864), t213102, uint32_t(2)); }); });
(void)({ const Value t213104 = P15_91798; ({ const Value t213105[] = {({ const Value t213106[] = {Value(37.0), Value(119.6), Value(5.4), Value(3.5)}; call(G.ov2_4058, undefined, t213106, uint32_t(4)); }), Value(116.0), Value(123.0), listed({listed({Value(0.0), listed({Value(60.0), Value(68.0), Value(74.0)})}), listed({Value(1.0), listed({Value(128.0), Value(144.0), Value(154.0)})})})}; invoke(t213104, NM(1848), SITE(136865), t213105, uint32_t(4)); }); });
(void)({ const Value t213107[] = {P15_91798, ({ const Value t213108[] = {TX(10849)}; call(G.run4_4057, undefined, t213108, uint32_t(1)); }), Value(2.5), TX(1476)}; call(G.tube6_4080, undefined, t213107, uint32_t(4)); });
(void)({ const Value t213109[] = {P15_91798, TX(10850), Value(3.8), TX(1477), Value(0.1)}; call(G.tube6_4080, undefined, t213109, uint32_t(5)); });
(void)({ const Value t213110 = P15_91798; ({ const Value t213111[] = {({ const Value t213112[] = {TX(10851)}; call(G.half2_4054, undefined, t213112, uint32_t(1)); }), listed({Value(22.0), Value(25.0), Value(27.0)})}; invoke(t213110, NM(196), SITE(136866), t213111, uint32_t(2)); }); });
(void)({ const Value t213113 = P15_91798; ({ const Value t213114[] = {({ const Value t213115[] = {TX(10852)}; call(G.shut_4056, undefined, t213115, uint32_t(1)); }), Value(48.0), Value(70.0), listed({listed({Value(0.0), listed({Value(80.0), Value(86.0), Value(90.0)})}), listed({Value(1.0), TX(1476)})})}; invoke(t213113, NM(1848), SITE(136867), t213114, uint32_t(4)); }); });
(void)({ const Value t213116 = P15_91798; ({ const Value t213117[] = {({ const Value t213118[] = {Value(16.0), Value(24.4), Value(19.0), Value(2.6), Value(0.8)}; call(G.box6_4059, undefined, t213118, uint32_t(5)); }), TX(1477)}; invoke(t213116, NM(121), SITE(136868), t213117, uint32_t(2)); }); });
(void)({ const Value t213119 = P15_91798; ({ const Value t213120[] = {TX(10853), Value(0.4), TX(1476), Value(0.6)}; invoke(t213119, NM(1847), SITE(136869), t213120, uint32_t(4)); }); });
(void)({ const Value t213121[] = {P15_91798, listed({listed({Value(42.0), Value(103.0), Value(4.4)}), listed({Value(44.0), Value(102.4), Value(4.0)})}), G.GLOVE_4074}; call(G.limb4_4072, undefined, t213121, uint32_t(3)); });
(void)({ const Value t213122[] = {P15_91798, listed({listed({Value(21.0), Value(121.0), Value(6.6)}), listed({Value(34.0), Value(109.0), Value(5.6)}), listed({Value(42.0), Value(104.0), Value(4.0)})})}; call(G.limb4_4072, undefined, t213122, uint32_t(2)); });
(void)({ const Value t213123[] = {P15_91798, listed({listed({Value(12.0), Value(82.0), Value(10.4)}), listed({Value(25.0), Value(76.0), Value(8.8)}), listed({Value(30.0), Value(64.0), Value(7.0)}), listed({Value(28.0), Value(44.0), Value(5.6)}), listed({Value(27.0), Value(34.0), Value(4.8)})})}; call(G.limb4_4072, undefined, t213123, uint32_t(2)); });
(void)({ const Value t213124[] = {P15_91798, listed({listed({Value(27.0), Value(33.0), Value(4.8)}), listed({Value(27.4), Value(30.0), Value(4.8)})}), G.GLOVE_4074}; call(G.limb4_4072, undefined, t213124, uint32_t(3)); });
(void)({ const Value t213125[] = {P15_91798, ({ const Value t213126[] = {TX(10854)}; call(G.half2_4054, undefined, t213126, uint32_t(1)); }), Value(70.0), Value(132.0)}; call(G.back3_4073, undefined, t213125, uint32_t(4)); });
(void)({ const Value t213127[] = {P15_91798, Value(143.0)}; call(G.hat2_4075, undefined, t213127, uint32_t(2)); });
(void)({ const Value t213128 = P15_91798; ({ const Value t213129[] = {({ const Value t213130[] = {TX(10855)}; call(G.half2_4054, undefined, t213130, uint32_t(1)); }), TX(10856)}; invoke(t213128, NM(196), SITE(136870), t213129, uint32_t(2)); }); });
(void)({ const Value t213131 = P15_91798; ({ const Value t213132[] = {({ const Value t213133[] = {TX(10855)}; call(G.half2_4054, undefined, t213133, uint32_t(1)); }), Value(64.0), Value(77.0), listed({listed({Value(0.0), TX(1477), Value(0.6)}), listed({Value(1.0), TX(1628), Value(0.12)})})}; invoke(t213131, NM(251), SITE(136871), t213132, uint32_t(4)); }); });
(void)({ const Value t213134 = P15_91798; ({ const Value t213135[] = {({ const Value t213136[] = {TX(10857)}; call(G.shut_4056, undefined, t213136, uint32_t(1)); }), TX(1477)}; invoke(t213134, NM(121), SITE(136872), t213135, uint32_t(2)); }); });
(void)({ const Value t213137 = P15_91798; ({ const Value t213138[] = {({ const Value t213139[] = {Value(12.8), Value(32.2), Value(2.2)}; call(G.ov2_4058, undefined, t213139, uint32_t(3)); }), TX(1476)}; invoke(t213137, NM(121), SITE(136873), t213138, uint32_t(2)); }); });
for (Walk t213140(listed({listed({Value(20.4), Value(18.3)}), listed({Value(18.4), Value(29.6)})})); t213140.next();) { const Value t213141 = listOf(t213140.now()); Value x_91800 = element(t213141, 0.0); Value y_91801 = element(t213141, 1.0);
{
(void)({ const Value t213142 = P15_91798; ({ const Value t213143[] = {({ const Value t213144[] = {x_91800, y_91801, Value(5.0)}; call(G.ov2_4058, undefined, t213144, uint32_t(3)); }), TX(1476)}; invoke(t213142, NM(196), SITE(136874), t213143, uint32_t(2)); }); });
(void)({ const Value t213145 = P15_91798; ({ const Value t213146[] = {({ const Value t213147[] = {x_91800, y_91801, Value(5.0)}; call(G.ov2_4058, undefined, t213147, uint32_t(3)); }), Value((num(y_91801) - 5.0)), add(y_91801, Value(5.0)), listed({listed({Value(0.0), listed({Value(58.0), Value(64.0), Value(68.0)}), Value(0.85)}), listed({Value(0.55), TX(1476), Value(0.0)}), listed({Value(1.0), TX(1628), Value(0.5)})})}; invoke(t213145, NM(251), SITE(136875), t213146, uint32_t(4)); }); });
(void)({ const Value t213148 = P15_91798; ({ const Value t213149[] = {({ const Value t213150[] = {x_91800, y_91801, Value(5.0)}; call(G.ov2_4058, undefined, t213150, uint32_t(3)); }), Value(0.35), TX(1477), Value(0.6)}; invoke(t213148, NM(198), SITE(136876), t213149, uint32_t(4)); }); });
(void)({ const Value t213151 = P15_91798; ({ const Value t213152[] = {({ const Value t213153[] = {x_91800, Value((num(y_91801) - 0.3)), Value(3.6)}; call(G.ov2_4058, undefined, t213153, uint32_t(3)); }), TX(1477)}; invoke(t213151, NM(196), SITE(136877), t213152, uint32_t(2)); }); });
(void)({ const Value t213154 = P15_91798; ({ const Value t213155[] = {({ const Value t213156[] = {x_91800, Value((num(y_91801) - 0.3)), Value(3.6)}; call(G.ov2_4058, undefined, t213156, uint32_t(3)); }), Value(0.4), TX(2576), Value(0.8)}; invoke(t213154, NM(198), SITE(136878), t213155, uint32_t(4)); }); });
}
}
(void)({ const Value t213157[] = {P15_91798, Value(32.2), Value(15.4)}; call(G.tread_4079, undefined, t213157, uint32_t(3)); });
(void)({ const Value t213158 = P15_91798; ({ const Value t213159[] = {TX(10858), Value(0.9), listed({Value(214.0), Value(214.0), Value(208.0)}), Value(0.75)}; invoke(t213158, NM(1847), SITE(136879), t213159, uint32_t(4)); }); });
Value g_91799 = ({ const Value t213160[] = {TX(10859)}; call(G.half2_4054, undefined, t213160, uint32_t(1)); });
(void)({ const Value t213161 = P15_91798; ({ const Value t213162[] = {g_91799}; invoke(t213161, NM(196), SITE(136880), t213162, uint32_t(1)); }); });
(void)({ const Value t213163 = P15_91798; ({ const Value t213164[] = {g_91799, Value(33.0), Value(74.0), listed({listed({Value(0.0), TX(1816), Value(0.8)}), listed({Value(0.4), TX(1816), Value(0.15)}), listed({Value(0.8), TX(1409), Value(0.12)}), listed({Value(1.0), TX(1409), Value(0.8)})})}; invoke(t213163, NM(251), SITE(136881), t213164, uint32_t(4)); }); });
(void)({ const Value t213165 = P15_91798; ({ const Value t213166[] = {g_91799, Value((-11.4)), Value(11.4), listed({listed({Value(0.0), TX(1816), Value(0.8)}), listed({Value(0.25), TX(1816), Value(0.0)}), listed({Value(0.4), TX(1409), Value(0.35)}), listed({Value(0.55), TX(1816), Value(0.0)}), listed({Value(0.75), TX(1816), Value(0.0)}), listed({Value(1.0), TX(1816), Value(0.8)})})}; invoke(t213165, NM(1846), SITE(136882), t213166, uint32_t(4)); }); });
(void)({ const Value t213167 = P15_91798; ({ const Value t213168[] = {g_91799, Value(0.45), TX(2550), Value(0.8)}; invoke(t213167, NM(198), SITE(136883), t213168, uint32_t(4)); }); });
(void)({ const Value t213169 = P15_91798; ({ const Value t213170[] = {({ const Value t213171[] = {TX(10860)}; call(G.half2_4054, undefined, t213171, uint32_t(1)); }), TX(1476)}; invoke(t213169, NM(196), SITE(136884), t213170, uint32_t(2)); }); });
(void)({ const Value t213172 = P15_91798; ({ const Value t213173[] = {({ const Value t213174[] = {TX(10861)}; call(G.arch2_4055, undefined, t213174, uint32_t(1)); }), Value(0.3), TX(1477), Value(0.5)}; invoke(t213172, NM(198), SITE(136885), t213173, uint32_t(4)); }); });
(void)({ const Value t213175 = P15_91798; ({ const Value t213176[] = {({ const Value t213177[] = {TX(10862)}; call(G.shut_4056, undefined, t213177, uint32_t(1)); }), TX(1476)}; invoke(t213175, NM(121), SITE(136886), t213176, uint32_t(2)); }); });
(void)({ const Value t213178 = P15_91798; ({ const Value t213179[] = {TX(10863), Value(0.3), TX(1477), Value(0.6)}; invoke(t213178, NM(1847), SITE(136887), t213179, uint32_t(4)); }); });
(void)({ const Value t213180 = P15_91798; ({ const Value t213181[] = {({ const Value t213182[] = {TX(10864)}; call(G.half2_4054, undefined, t213182, uint32_t(1)); }), TX(10856)}; invoke(t213180, NM(196), SITE(136888), t213181, uint32_t(2)); }); });
(void)({ const Value t213183 = P15_91798; ({ const Value t213184[] = {({ const Value t213185[] = {TX(10864)}; call(G.half2_4054, undefined, t213185, uint32_t(1)); }), Value(73.0), Value(85.0), listed({listed({Value(0.0), TX(1477), Value(0.6)}), listed({Value(0.6), TX(1477), Value(0.1)}), listed({Value(1.0), TX(1628), Value(0.2)})})}; invoke(t213183, NM(251), SITE(136889), t213184, uint32_t(4)); }); });
(void)({ const Value t213186 = P15_91798; ({ const Value t213187[] = {({ const Value t213188[] = {TX(10864)}; call(G.half2_4054, undefined, t213188, uint32_t(1)); }), Value(0.4), TX(1477), Value(0.6)}; invoke(t213186, NM(198), SITE(136890), t213187, uint32_t(4)); }); });
(void)({ const Value t213189[] = {P15_91798, ({ const Value t213190[] = {TX(10865)}; call(G.run4_4057, undefined, t213190, uint32_t(1)); }), Value(1.2), TX(1476)}; call(G.tube6_4080, undefined, t213189, uint32_t(4)); });
(void)({ const Value t213191 = P15_91798; ({ const Value t213192[] = {({ const Value t213193[] = {TX(10866)}; call(G.run4_4057, undefined, t213193, uint32_t(1)); }), Value(1.6), TX(1476), Value(1.0)}; invoke(t213191, NM(1847), SITE(136891), t213192, uint32_t(4)); }); });
(void)({ const Value t213194 = P15_91798; ({ const Value t213195[] = {({ const Value t213196[] = {Value(19.0), Value(49.2), Value(4.4)}; call(G.ov2_4058, undefined, t213196, uint32_t(3)); }), TX(1476)}; invoke(t213194, NM(121), SITE(136892), t213195, uint32_t(2)); }); });
(void)({ const Value t213197 = P15_91798; ({ const Value t213198[] = {({ const Value t213199[] = {Value(19.0), Value(49.2), Value(4.4)}; call(G.ov2_4058, undefined, t213199, uint32_t(3)); }), Value(44.0), Value(54.0), listed({listed({Value(0.0), listed({Value(70.0), Value(76.0), Value(80.0)}), Value(0.8)}), listed({Value(1.0), TX(1628), Value(0.3)})})}; invoke(t213197, NM(1848), SITE(136893), t213198, uint32_t(4)); }); });
(void)({ const Value t213200 = P15_91798; ({ const Value t213201[] = {TX(1905), ({ const Value t213202[] = {Value(19.0), Value(49.2), Value(3.4)}; call(G.ov2_4058, undefined, t213202, uint32_t(3)); }), listed({Value(196.0), Value(108.0), Value(36.0)})}; invoke(t213200, NM(272), SITE(136894), t213201, uint32_t(3)); }); });
(void)({ const Value t213203 = P15_91798; ({ const Value t213204[] = {({ const Value t213205[] = {TX(10867)}; call(G.half2_4054, undefined, t213205, uint32_t(1)); }), Value(50.0), Value(65.0), listed({listed({Value(0.0), listed({Value(92.0), Value(98.0), Value(102.0)})}), listed({Value(1.0), TX(1476)})})}; invoke(t213203, NM(251), SITE(136895), t213204, uint32_t(4)); }); });
(void)({ const Value t213206 = P15_91798; ({ const Value t213207[] = {TX(46), ({ const Value t213208[] = {TX(10868)}; call(G.shut_4056, undefined, t213208, uint32_t(1)); }), listed({Value(146.0), Value(22.0), Value(22.0)})}; invoke(t213206, NM(272), SITE(136896), t213207, uint32_t(3)); }); });
(void)({ const Value t213209 = P15_91798; ({ const Value t213210[] = {TX(10869), Value(0.3), listed({Value(90.0), Value(10.0), Value(12.0)}), Value(0.5)}; invoke(t213209, NM(198), SITE(136897), t213210, uint32_t(4)); }); });
(void)({ const Value t213211 = P15_91798; ({ const Value t213212[] = {Value(0.0), Value(42.6), Value(18.0), Value(10.4)}; invoke(t213211, NM(600), SITE(136898), t213212, uint32_t(4)); }); });
return undefined;
}
// bonnet 127137
Value w15545(const Call& c) { Globals& G = *now_; (void)c;     Value P15_91816 = c[0]; 
(void)({ const Value t213343 = P15_91816; ({ const Value t213344[] = {({ const Value t213345[] = {TX(10891)}; call(G.run4_4057, undefined, t213345, uint32_t(1)); }), Value(1.6), TX(1476), Value(1.0)}; invoke(t213343, NM(1847), SITE(136938), t213344, uint32_t(4)); }); });
(void)({ const Value t213346 = P15_91816; ({ const Value t213347[] = {({ const Value t213348[] = {Value(17.6), Value((-21.4)), Value(5.2)}; call(G.ov2_4058, undefined, t213348, uint32_t(3)); }), TX(2576)}; invoke(t213346, NM(121), SITE(136939), t213347, uint32_t(2)); }); });
(void)({ const Value t213349 = P15_91816; ({ const Value t213350[] = {({ const Value t213351[] = {Value(17.6), Value((-21.4)), Value(5.2)}; call(G.ov2_4058, undefined, t213351, uint32_t(3)); }), Value((-27.0)), Value((-16.0)), listed({listed({Value(0.0), listed({Value(46.0), Value(52.0), Value(56.0)})}), listed({Value(0.6), TX(2576)}), listed({Value(1.0), TX(1628), Value(0.7)})})}; invoke(t213349, NM(1848), SITE(136940), t213350, uint32_t(4)); }); });
(void)({ const Value t213352 = P15_91816; ({ const Value t213353[] = {({ const Value t213354[] = {Value(27.4), Value((-24.6)), Value(3.0)}; call(G.ov2_4058, undefined, t213354, uint32_t(3)); }), TX(2576)}; invoke(t213352, NM(121), SITE(136941), t213353, uint32_t(2)); }); });
(void)({ const Value t213355 = P15_91816; ({ const Value t213356[] = {({ const Value t213357[] = {Value(27.4), Value((-24.6)), Value(3.0)}; call(G.ov2_4058, undefined, t213357, uint32_t(3)); }), Value((-28.0)), Value((-21.0)), listed({listed({Value(0.0), listed({Value(46.0), Value(52.0), Value(56.0)})}), listed({Value(1.0), TX(1476)})})}; invoke(t213355, NM(1848), SITE(136942), t213356, uint32_t(4)); }); });
Value h4_91817 = ({ const Value t213358[] = {TX(10892)}; call(G.half2_4054, undefined, t213358, uint32_t(1)); });
(void)({ const Value t213359 = P15_91816; ({ const Value t213360[] = {h4_91817, TX(1476)}; invoke(t213359, NM(196), SITE(136943), t213360, uint32_t(2)); }); });
(void)({ const Value t213361 = P15_91816; ({ const Value t213362[] = {h4_91817, Value((-28.0)), Value((-10.6)), listed({listed({Value(0.0), listed({Value(38.0), Value(44.0), Value(48.0)})}), listed({Value(0.45), listed({Value(120.0), Value(128.0), Value(132.0)})}), listed({Value(0.6), listed({Value(70.0), Value(84.0), Value(92.0)})}), listed({Value(0.8), TX(1476)}), listed({Value(1.0), TX(1628)})})}; invoke(t213361, NM(251), SITE(136944), t213362, uint32_t(4)); }); });
(void)({ const Value t213363 = P15_91816; ({ const Value t213364[] = {h4_91817, Value(0.4), TX(1477), Value(0.5)}; invoke(t213363, NM(198), SITE(136945), t213364, uint32_t(4)); }); });
return undefined;
}
// front 128605
Value w15609(const Call& c) { Globals& G = *now_; (void)c;     Value P15_92156 = c[0]; 
Value D10_92157 = ({ const Value t215828[] = {G.F35_4126}; call(G.sym_4105, undefined, t215828, uint32_t(1)); });
(void)({ const Value t215829 = P15_92156; ({ const Value t215830[] = {Value(74.6), Value(29.2), Value(18.5)}; invoke(t215829, NM(568), SITE(137875), t215830, uint32_t(3)); }); });
(void)({ const Value t215831 = P15_92156; ({ const Value t215832[] = {D10_92157}; invoke(t215831, NM(196), SITE(137876), t215832, uint32_t(1)); }); });
(void)({ const Value t215833[] = {P15_92156, D10_92157, Value(84.7), Value(19.0), Value(137.5)}; call(G.round11_4109, undefined, t215833, uint32_t(5)); });
(void)({ const Value t215834[] = {P15_92156, D10_92157, Value(21.0), Value(25.0), Value(30.0), TX(1409), Value(0.2)}; call(G.band5_4110, undefined, t215834, uint32_t(7)); });
Value W9_92158 = TX(11398);
(void)({ const Value t215835[] = {P15_92156, W9_92158, TX(11399), Value(92.0), Value(129.0), listed({listed({Value(34.0), Value(109.0), Value(21.0), Value(13.0)})})}; call(G.pane6_4112, undefined, t215835, uint32_t(6)); });
(void)({ const Value t215836 = P15_92156; ({ const Value t215837[] = {({ const Value t215838[] = {Value(0.0), Value(123.6), Value(20.0), Value(4.6), Value(1.4)}; call(G.box7_4108, undefined, t215838, uint32_t(5)); }), TX(1477), Value(0.8)}; invoke(t215836, NM(196), SITE(137877), t215837, uint32_t(3)); }); });
(void)({ const Value t215839 = P15_92156; ({ const Value t215840[] = {TX(11400), Value(0.9), TX(1477), Value(1.0)}; invoke(t215839, NM(198), SITE(137878), t215840, uint32_t(4)); }); });
(void)({ const Value t215841 = P15_92156; ({ const Value t215842[] = {TX(11401), Value(0.9), TX(1477), Value(1.0)}; invoke(t215841, NM(198), SITE(137879), t215842, uint32_t(4)); }); });
Value N8_92159 = TX(11402);
(void)({ const Value t215843 = P15_92156; ({ const Value t215844[] = {N8_92159, Value(68.0), Value(94.0), listed({listed({Value(0.0), TX(1409), Value(0.65)}), listed({Value(0.45), TX(1409), Value(0.3)}), listed({Value(1.0), TX(1470), Value(0.18)})})}; invoke(t215843, NM(251), SITE(137880), t215844, uint32_t(4)); }); });
(void)({ const Value t215845 = P15_92156; ({ const Value t215846[] = {TX(11403), Value(0.5), TX(2550), Value(0.8)}; invoke(t215845, NM(1847), SITE(137881), t215846, uint32_t(4)); }); });
(void)({ const Value t215847 = P15_92156; ({ const Value t215848[] = {TX(11404), Value(1.5), TX(1470), Value(0.28)}; invoke(t215847, NM(1847), SITE(137882), t215848, uint32_t(4)); }); });
(void)({ const Value t215849 = P15_92156; ({ const Value t215850[] = {({ const Value t215851[] = {Value(22.0), Value(87.0), Value(1.0), Value(0.6)}; call(G.ell_4107, undefined, t215851, uint32_t(4)); }), TX(1477), Value(0.8)}; invoke(t215849, NM(121), SITE(137883), t215850, uint32_t(3)); }); });
Value G17_92160 = TX(11405);
(void)({ const Value t215852 = P15_92156; ({ const Value t215853[] = {G17_92160, TX(2594)}; invoke(t215852, NM(196), SITE(137884), t215853, uint32_t(2)); }); });
(void)({ const Value t215854 = P15_92156; ({ const Value t215855[] = {G17_92160, Value(0.4), TX(2550), Value(0.8)}; invoke(t215854, NM(198), SITE(137885), t215855, uint32_t(4)); }); });
(void)({ const Value t215856 = P15_92156; ({ const Value t215857[] = {TX(11406), TX(1477)}; invoke(t215856, NM(196), SITE(137886), t215857, uint32_t(2)); }); });
for (Walk t215858(listed({Value(67.2), Value(70.8)})); t215858.next();) { Value y_92164 = t215858.now();
(void)({ const Value t215859 = P15_92156; ({ const Value t215860[] = {glue({TX(11407), y_92164, TX(11408), add(y_92164, Value(0.5)), TX(11409), add(y_92164, Value(0.5)), TX(11410), y_92164}), Value(1.1), TX(2577), Value(0.8)}; invoke(t215859, NM(198), SITE(137887), t215860, uint32_t(4)); }); });
}
Value L3_92161 = TX(11411);
(void)({ const Value t215861 = P15_92156; ({ const Value t215862[] = {L3_92161, TX(1477)}; invoke(t215861, NM(121), SITE(137888), t215862, uint32_t(2)); }); });
(void)({ const Value t215863 = P15_92156; ({ const Value t215864[] = {TX(11412), listed({Value(166.0), Value(176.0), Value(181.0)})}; invoke(t215863, NM(121), SITE(137889), t215864, uint32_t(2)); }); });
(void)({ const Value t215865 = P15_92156; ({ const Value t215866[] = {({ const Value t215867[] = {Value(54.4), Value(66.2), Value(5.8), Value(5.6)}; call(G.ell_4107, undefined, t215867, uint32_t(4)); }), listed({Value(104.0), Value(114.0), Value(120.0)})}; invoke(t215865, NM(121), SITE(137890), t215866, uint32_t(2)); }); });
(void)({ const Value t215868 = P15_92156; ({ const Value t215869[] = {TX(202), ({ const Value t215870[] = {Value(54.4), Value(66.2), Value(4.9), Value(4.8)}; call(G.ell_4107, undefined, t215870, uint32_t(4)); }), listed({Value(204.0), Value(212.0), Value(215.0)})}; invoke(t215868, NM(272), SITE(137891), t215869, uint32_t(3)); }); });
(void)({ const Value t215871 = P15_92156; ({ const Value t215872[] = {TX(11413), Value(0.35), TX(2577), Value(0.7)}; invoke(t215871, NM(1847), SITE(137892), t215872, uint32_t(4)); }); });
(void)({ const Value t215873 = P15_92156; ({ const Value t215874[] = {TX(1905), TX(11414), listed({Value(188.0), Value(194.0), Value(194.0)})}; invoke(t215873, NM(272), SITE(137893), t215874, uint32_t(3)); }); });
{ double x_92165 = 66.0;
for (; (x_92165 < 79.0); (void)(x_92165 = (x_92165 + 1.7))) {
(void)({ const Value t215876 = P15_92156; ({ const Value t215877[] = {glue({TX(1694), Value(x_92165), TX(11415), Value(x_92165), TX(1), Value((72.6 - (Jpow(Jmax(0.0, (x_92165 - 71.0)), 2.0) * 0.14)))}), Value(0.3), TX(2577), Value(0.55)}; invoke(t215876, NM(1847), SITE(137894), t215877, uint32_t(4)); }); });
} }
(void)({ const Value t215878 = P15_92156; ({ const Value t215879[] = {L3_92161, Value(0.45), TX(2550), Value(0.8)}; invoke(t215878, NM(1847), SITE(137895), t215879, uint32_t(4)); }); });
(void)({ const Value t215880 = P15_92156; ({ const Value t215881[] = {TX(11416), Value(0.4), TX(2550), Value(0.6)}; invoke(t215880, NM(1847), SITE(137896), t215881, uint32_t(4)); }); });
(void)({ const Value t215882 = P15_92156; ({ const Value t215883[] = {TX(11417), Value(54.6), Value(60.0), listed({listed({Value(0.0), TX(1409), Value(0.0)}), listed({Value(1.0), TX(1409), Value(0.4)})})}; invoke(t215882, NM(251), SITE(137897), t215883, uint32_t(4)); }); });
Value K_92162 = TX(11418);
(void)({ const Value t215884 = P15_92156; ({ const Value t215885[] = {K_92162, TX(2555)}; invoke(t215884, NM(121), SITE(137898), t215885, uint32_t(2)); }); });
(void)({ const Value t215886 = P15_92156; ({ const Value t215887[] = {K_92162, Value(47.0), Value(53.6), listed({listed({Value(0.0), TX(1477), Value(0.5)}), listed({Value(0.6), TX(1477), Value(0.0)}), listed({Value(1.0), listed({Value(88.0), Value(93.0), Value(97.0)}), Value(0.8)})})}; invoke(t215886, NM(1848), SITE(137899), t215887, uint32_t(4)); }); });
(void)({ const Value t215888 = P15_92156; ({ const Value t215889[] = {K_92162, Value(0.4), TX(2550), Value(0.7)}; invoke(t215888, NM(1847), SITE(137900), t215889, uint32_t(4)); }); });
Value M7_92163 = TX(11419);
(void)({ const Value t215890 = P15_92156; ({ const Value t215891[] = {M7_92163, TX(1477)}; invoke(t215890, NM(196), SITE(137901), t215891, uint32_t(2)); }); });
for (Walk t215892(listed({Value(31.6), Value(35.0)})); t215892.next();) { Value y_92166 = t215892.now();
(void)({ const Value t215893 = P15_92156; ({ const Value t215894[] = {glue({TX(11420), y_92166, TX(11421), y_92166}), Value(0.7), TX(2577), Value(0.5)}; invoke(t215893, NM(198), SITE(137902), t215894, uint32_t(4)); }); });
}
(void)({ const Value t215895 = P15_92156; ({ const Value t215896[] = {M7_92163, Value(0.45), TX(2550), Value(0.7)}; invoke(t215895, NM(198), SITE(137903), t215896, uint32_t(4)); }); });
(void)({ const Value t215897 = P15_92156; ({ const Value t215898[] = {({ const Value t215899[] = {Value(0.0), Value(44.6), Value(53.4), Value(12.4), Value(0.6)}; call(G.box7_4108, undefined, t215899, uint32_t(5)); }), TX(1477)}; invoke(t215897, NM(196), SITE(137904), t215898, uint32_t(2)); }); });
(void)({ const Value t215900 = P15_92156; ({ const Value t215901[] = {Value(0.0), Value(44.6), Value(52.0), Value(11.0)}; invoke(t215900, NM(600), SITE(137905), t215901, uint32_t(4)); }); });
return undefined;
}
// front 128900
Value w15619(const Call& c) { Globals& G = *now_; (void)c;     Value P15_92213 = c[0]; 
Value D10_92214 = ({ const Value t216330[] = {G.F11_4130}; call(G.sym_4105, undefined, t216330, uint32_t(1)); }); Value up6_92215 = ({ const Value t216335 = ({ const Value t216331 = get(get(P15_92213, NM(137), SITE(138072)), NM(495), SITE(138073)); truthy(t216331) ? t216331 : Value(equal(get(get(P15_92213, NM(137), SITE(138074)), NM(219), SITE(138075)), TX(8929))); }); truthy(t216335) ? t216335 : Value(less(({ Value t216333; t216333 = ({ const Value t216334 = get(get(P15_92213, NM(137), SITE(138076)), NM(219), SITE(138077)); if (t216334.none()) goto L216332; get(t216334, NM(468), SITE(138078)); }); L216332: t216333; }), Value(0.0), 1)); });
(void)({ const Value t216336 = P15_92213; ({ const Value t216337[] = {Value(73.4), Value(31.6), Value(20.5)}; invoke(t216336, NM(568), SITE(138079), t216337, uint32_t(3)); }); });
(void)({ const Value t216338 = P15_92213; ({ const Value t216339[] = {D10_92214}; invoke(t216338, NM(196), SITE(138080), t216339, uint32_t(1)); }); });
(void)({ const Value t216340[] = {P15_92213, D10_92214, Value(84.5), Value(18.0), Value(126.8)}; call(G.round11_4109, undefined, t216340, uint32_t(5)); });
Value W9_92216 = TX(11513);
(void)({ const Value t216341[] = {P15_92213, W9_92216, TX(11514), Value(87.0), Value(120.0), listed({listed({Value(33.0), Value(101.0), Value(21.0), Value(13.0)})})}; call(G.pane6_4112, undefined, t216341, uint32_t(6)); });
(void)({ const Value t216342 = P15_92213; ({ const Value t216343[] = {({ const Value t216344[] = {Value(0.0), Value(115.4), Value(19.0), Value(4.4), Value(1.4)}; call(G.box7_4108, undefined, t216344, uint32_t(5)); }), TX(1477), Value(0.8)}; invoke(t216342, NM(196), SITE(138081), t216343, uint32_t(3)); }); });
(void)({ const Value t216345 = P15_92213; ({ const Value t216346[] = {TX(11515), Value(0.9), TX(1477), Value(1.0)}; invoke(t216345, NM(198), SITE(138082), t216346, uint32_t(4)); }); });
(void)({ const Value t216347 = P15_92213; ({ const Value t216348[] = {TX(11516), Value(0.9), TX(1477), Value(1.0)}; invoke(t216347, NM(198), SITE(138083), t216348, uint32_t(4)); }); });
Value N8_92217 = TX(11517);
(void)({ const Value t216349 = P15_92213; ({ const Value t216350[] = {N8_92217, Value(63.0), Value(88.0), listed({listed({Value(0.0), TX(1409), Value(0.55)}), listed({Value(0.4), TX(1409), Value(0.28)}), listed({Value(1.0), TX(1470), Value(0.2)})})}; invoke(t216349, NM(251), SITE(138084), t216350, uint32_t(4)); }); });
(void)({ const Value t216351 = P15_92213; ({ const Value t216352[] = {TX(11518), Value(0.5), TX(2550), Value(0.8)}; invoke(t216351, NM(1847), SITE(138085), t216352, uint32_t(4)); }); });
(void)({ const Value t216353 = P15_92213; ({ const Value t216354[] = {TX(11519), Value(63.0), Value(90.0), listed({listed({Value(0.0), TX(1409), Value(0.0)}), listed({Value(1.0), TX(1409), Value(0.4)})})}; invoke(t216353, NM(1848), SITE(138086), t216354, uint32_t(4)); }); });
(void)({ const Value t216355 = P15_92213; ({ const Value t216356[] = {TX(11520), Value(75.0), Value(81.0), listed({listed({Value(0.0), TX(1499), Value(0.6)}), listed({Value(1.0), TX(1409), Value(0.5)})})}; invoke(t216355, NM(251), SITE(138087), t216356, uint32_t(4)); }); });
(void)({ const Value t216357 = P15_92213; ({ const Value t216358[] = {TX(11521), TX(1477)}; invoke(t216357, NM(196), SITE(138088), t216358, uint32_t(2)); }); });
(void)({ const Value t216359 = P15_92213; ({ const Value t216360[] = {TX(11522), Value(0.4), TX(2550), Value(0.6)}; invoke(t216359, NM(198), SITE(138089), t216360, uint32_t(4)); }); });
(void)({ const Value t216361 = P15_92213; ({ const Value t216362[] = {TX(11523), Value(0.55), TX(2550), Value(0.85)}; invoke(t216361, NM(198), SITE(138090), t216362, uint32_t(4)); }); });
(void)({ const Value t216363 = P15_92213; ({ const Value t216364[] = {TX(11524), Value(0.45), TX(2550), Value(0.8)}; invoke(t216363, NM(1847), SITE(138091), t216364, uint32_t(4)); }); });
if (truthy(up6_92215)) {
{
(void)({ const Value t216365 = P15_92213; ({ const Value t216366[] = {TX(11525), TX(1477)}; invoke(t216365, NM(121), SITE(138092), t216366, uint32_t(2)); }); });
(void)({ const Value t216367 = P15_92213; ({ const Value t216368[] = {TX(11526)}; invoke(t216367, NM(121), SITE(138093), t216368, uint32_t(1)); }); });
(void)({ const Value t216369 = P15_92213; ({ const Value t216370[] = {({ const Value t216371[] = {Value(58.0), Value(73.0), Value(20.6), Value(14.6), Value(2.6)}; call(G.box7_4108, undefined, t216371, uint32_t(5)); }), TX(2594)}; invoke(t216369, NM(121), SITE(138094), t216370, uint32_t(2)); }); });
(void)({ const Value t216372 = P15_92213; ({ const Value t216373[] = {TX(202), ({ const Value t216374[] = {Value(58.0), Value(73.0), Value(19.0), Value(13.0), Value(2.0)}; call(G.box7_4108, undefined, t216374, uint32_t(5)); }), listed({Value(206.0), Value(212.0), Value(212.0)})}; invoke(t216372, NM(272), SITE(138095), t216373, uint32_t(3)); }); });
{ double x_92221 = 50.6;
for (; (x_92221 < 67.0); (void)(x_92221 = (x_92221 + 1.9))) {
(void)({ const Value t216376 = P15_92213; ({ const Value t216377[] = {glue({TX(1694), Value(x_92221), TX(11527)}), Value(0.22), TX(2577), Value(0.5)}; invoke(t216376, NM(1847), SITE(138096), t216377, uint32_t(4)); }); });
} }
}
}
Value L3_92218 = TX(11528);
(void)({ const Value t216378 = P15_92213; ({ const Value t216379[] = {L3_92218, TX(1477)}; invoke(t216378, NM(121), SITE(138097), t216379, uint32_t(2)); }); });
(void)({ const Value t216380 = P15_92213; ({ const Value t216381[] = {TX(8928), TX(11529), listed({Value(172.0), Value(178.0), Value(172.0)})}; invoke(t216380, NM(272), SITE(138098), t216381, uint32_t(3)); }); });
for (Walk t216382(listed({Value(52.8), Value(53.9)})); t216382.next();) { Value y_92222 = t216382.now();
(void)({ const Value t216383 = P15_92213; ({ const Value t216384[] = {glue({TX(11530), add(y_92222, Value(0.4)), TX(11531), Value((num(y_92222) - 0.1))}), Value(0.25), TX(2577), Value(0.7)}; invoke(t216383, NM(1847), SITE(138099), t216384, uint32_t(4)); }); });
}
Value S37_92219 = TX(11532);
(void)({ const Value t216385 = P15_92213; ({ const Value t216386[] = {S37_92219, TX(2555)}; invoke(t216385, NM(196), SITE(138100), t216386, uint32_t(2)); }); });
(void)({ const Value t216387 = P15_92213; ({ const Value t216388[] = {S37_92219, Value(41.0), Value(48.6), listed({listed({Value(0.0), TX(1477), Value(0.55)}), listed({Value(0.5), TX(1477), Value(0.0)}), listed({Value(1.0), listed({Value(92.0), Value(97.0), Value(102.0)}), Value(0.8)})})}; invoke(t216387, NM(251), SITE(138101), t216388, uint32_t(4)); }); });
(void)({ const Value t216389 = P15_92213; ({ const Value t216390[] = {TX(11533), Value(0.5), TX(1477), Value(0.8)}; invoke(t216389, NM(198), SITE(138102), t216390, uint32_t(4)); }); });
(void)({ const Value t216391 = P15_92213; ({ const Value t216392[] = {TX(11534), Value(0.5), TX(1477), Value(0.8)}; invoke(t216391, NM(198), SITE(138103), t216392, uint32_t(4)); }); });
(void)({ const Value t216393 = P15_92213; ({ const Value t216394[] = {S37_92219, Value(0.4), TX(2550), Value(0.7)}; invoke(t216393, NM(198), SITE(138104), t216394, uint32_t(4)); }); });
(void)({ const Value t216395 = P15_92213; ({ const Value t216396[] = {TX(1905), ({ const Value t216397[] = {Value(56.4), Value(44.9), Value(21.0), Value(6.2), Value(0.6)}; call(G.box7_4108, undefined, t216397, uint32_t(5)); }), listed({Value(214.0), Value(104.0), Value(28.0)})}; invoke(t216395, NM(272), SITE(138105), t216396, uint32_t(3)); }); });
{ double x_92223 = 48.0;
for (; (x_92223 < 66.0); (void)(x_92223 = (x_92223 + 2.0))) {
(void)({ const Value t216399 = P15_92213; ({ const Value t216400[] = {glue({TX(1694), Value(x_92223), TX(11535)}), Value(0.22), TX(2550), Value(0.28)}; invoke(t216399, NM(1847), SITE(138106), t216400, uint32_t(4)); }); });
} }
(void)({ const Value t216401 = P15_92213; ({ const Value t216402[] = {TX(11536), Value(37.0), Value(40.8), listed({listed({Value(0.0), TX(1816), Value(0.0)}), listed({Value(1.0), TX(1816), Value(0.45)})})}; invoke(t216401, NM(1848), SITE(138107), t216402, uint32_t(4)); }); });
Value M7_92220 = TX(11537);
(void)({ const Value t216403 = P15_92213; ({ const Value t216404[] = {M7_92220, TX(1477)}; invoke(t216403, NM(196), SITE(138108), t216404, uint32_t(2)); }); });
for (Walk t216405(listed({Value((-26.0)), Value((-9.0)), Value(9.0), Value(26.0)})); t216405.next();) { Value x_92224 = t216405.now();
(void)({ const Value t216406 = P15_92213; ({ const Value t216407[] = {glue({TX(1694), x_92224, TX(11538)}), Value(0.8), TX(2555), Value(1.0)}; invoke(t216406, NM(198), SITE(138109), t216407, uint32_t(4)); }); });
}
(void)({ const Value t216408 = P15_92213; ({ const Value t216409[] = {TX(11539), TX(1499)}; invoke(t216408, NM(196), SITE(138110), t216409, uint32_t(2)); }); });
(void)({ const Value t216410 = P15_92213; ({ const Value t216411[] = {TX(11539), TX(1470), Value(0.55)}; invoke(t216410, NM(196), SITE(138111), t216411, uint32_t(3)); }); });
(void)({ const Value t216412 = P15_92213; ({ const Value t216413[] = {M7_92220, Value(0.45), TX(2550), Value(0.7)}; invoke(t216412, NM(198), SITE(138112), t216413, uint32_t(4)); }); });
(void)({ const Value t216414 = P15_92213; ({ const Value t216415[] = {TX(11540), TX(1477)}; invoke(t216414, NM(121), SITE(138113), t216415, uint32_t(2)); }); });
(void)({ const Value t216416 = P15_92213; ({ const Value t216417[] = {({ const Value t216418[] = {TX(11541)}; call(G.sym_4105, undefined, t216418, uint32_t(1)); }), TX(1477)}; invoke(t216416, NM(196), SITE(138114), t216417, uint32_t(2)); }); });
(void)({ const Value t216419 = P15_92213; ({ const Value t216420[] = {({ const Value t216421[] = {Value(0.0), Value(43.6), Value(32.0), Value(16.4), Value(0.6)}; call(G.box7_4108, undefined, t216421, uint32_t(5)); }), TX(1477)}; invoke(t216419, NM(196), SITE(138115), t216420, uint32_t(2)); }); });
(void)({ const Value t216422 = P15_92213; ({ const Value t216423[] = {Value(0.0), Value(43.6), Value(30.5), Value(15.2)}; invoke(t216422, NM(600), SITE(138116), t216423, uint32_t(4)); }); });
return undefined;
}
// function 129214
Value w15634(const Call& c) { (void)c;     Value n3_92323 = c[0]; 
return Value(num(({ const Value t216876 = n3_92323; ({ const Value t216877[] = {Value(2.0)}; invoke(t216876, NM(189), SITE(138295), t216877, uint32_t(1)); }); })));
}
// hull5 129218
Value w15635(const Call& c) { Globals& G = *now_; (void)c;     Value p_92324 = c[0]; 
Value e_92325 = element(p_92324, (num(lengthOf(p_92324, SITE(138296))) - 1.0)); Value all6_92326 = ({ Arr* t216878 = array(2); spread(t216878, p_92324); spread(t216878, ({ const Value t216882 = ({ const Value t216881 = ({ const Value t216879 = p_92324; ({ const Value t216880[] = {Value(0.0), Value((-1.0))}; invoke(t216879, NM(226), SITE(138297), t216880, uint32_t(2)); }); }); invoke(t216881, NM(216), SITE(138298), nullptr, uint32_t(0)); }); ({ const Value t216883[] = {Value(function(w15636, "", 1, {}, 2))}; invoke(t216882, NM(16), SITE(138299), t216883, uint32_t(1)); }); })); Value{t216878}; });
if ((std::fabs(num(element(e_92325, 0.0))) > 0.01)) {
(void)({ const Value t216884 = all6_92326; ({ const Value t216885[] = {lengthOf(p_92324, SITE(138300)), Value(0.0), listed({Value((-num(element(e_92325, 0.0)))), element(e_92325, 1.0), element(e_92325, 2.0)})}; invoke(t216884, NM(333), SITE(138301), t216885, uint32_t(3)); }); });
}
Value s2_92327 = element(p_92324, 0.0);
return glue({TX(1694), element(s2_92327, 0.0), TX(1), element(s2_92327, 1.0), ({ const Value t216886[] = {all6_92326}; call(G.seg_4136, undefined, t216886, uint32_t(1)); }), TX(3739)});
}
// quad 135218
Value w15945(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_94189 = c[0]; Value n3_94190 = c[1]; Value col_94191 = c[2]; Value uv_94192 = c[3]; 
if (!truthy(({ const Value t227537 = global(NM(169), SITE(142116)); ({ const Value t227538[] = {element(n3_94190, 0.0)}; invoke(t227537, NM(1492), SITE(142117), t227538, uint32_t(1)); }); }))) {
(void)(n3_94190 = listed({n3_94190, n3_94190, n3_94190, n3_94190}));
}

(void)({ const Value t227539 = self; ({ const Value t227540[] = {f15946(p_94189), f15946(n3_94190), col_94191, f15946(uv_94192)}; invoke(t227539, NM(3311), SITE(142118), t227540, uint32_t(4)); }); });
(void)({ const Value t227541 = self; ({ const Value t227542[] = {f15947(p_94189), f15947(n3_94190), col_94191, f15947(uv_94192)}; invoke(t227541, NM(3311), SITE(142119), t227542, uint32_t(4)); }); });
return undefined;
}
// function 135278
Value w15970(const Call& c) { Globals& G = *now_; (void)c;   const Value top3_94277 = c.fn->held_()[0];  Value z_94285 = c[0]; 
return ({ const Value t227702[] = {Value(47.0), Value((num(({ const Value t227703[] = {z_94285}; call(top3_94277, undefined, t227703, uint32_t(1)); })) - 6.0)), add(({ const Value t227704[] = {z_94285}; call(top3_94277, undefined, t227704, uint32_t(1)); }), Value(4.2)), z_94285, Value(0.12)}; call(G.rounded_4255, undefined, t227702, uint32_t(5)); });
}
// function 135353
Value w15986(const Call& c) { Globals& G = *now_; (void)c;   const Value place9_94377 = c.fn->held_()[0]; const Value tail3_94378 = c.fn->held_()[1];  Value t_94379 = c[0]; 
return ({ const Value t227784 = G.SHAPES3_4256; const Value t227785 = element(t227784, element(element(G.OUT2_1769, place9_94377), 0.0)); ({ const Value t227786[] = {({ const Value t227787[] = {t_94379}; construct(G.Shape_4253, t227787, uint32_t(1)); }), t_94379, tail3_94378}; call(t227785, t227784, t227786, uint32_t(3)); }); });
}
// at 135539
Value w16003(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_94424 = c[0]; 
if (truthy(({ const Value t227887 = get(q2_94424, NM(2471), SITE(142340)); !truthy(t227887) ? t227887 : Value(({ Value t227886 = element(get(q2_94424, NM(2471), SITE(142341)), 0.0); !equal(t227886, get(self, NM(1868), SITE(142342))); })); }))) {
{
(void)({ const Value t227888 = element(get(q2_94424, NM(2471), SITE(142343)), 0.0); set(self, NM(1868), t227888, SITE(142344)); t227888; });
(void)({ const Value t227889 = get(self, NM(1459), SITE(142345)); ({ const Value t227890[] = {element(get(q2_94424, NM(2471), SITE(142346)), 1.0)}; invoke(t227889, NM(2471), SITE(142347), t227890, uint32_t(1)); }); });
(void)({ Value t227892; t227892 = ({ const Value t227893 = get(self, NM(2044), SITE(142348)); if (t227893.none()) goto L227891; invoke(t227893, NM(940), SITE(142349), nullptr, uint32_t(0)); }); L227891: t227892; });
(void)({ const Value t227894 = null; set(self, NM(2044), t227894, SITE(142350)); t227894; });
(void)({ const Value t227895 = construct(global(NM(412), SITE(142351)), nullptr, uint32_t(0)); set(self, NM(2139), t227895, SITE(142352)); t227895; });
}
}
(void)({ const Value t227896 = q2_94424; set(self, NM(581), t227896, SITE(142353)); t227896; });
if (truthy(({ const Value t227897 = get(q2_94424, NM(145), SITE(142354)); !truthy(t227897) ? t227897 : Value(!truthy(get(self, NM(119), SITE(142355)))); }))) {
(void)({ const Value t227898 = self; ({ const Value t227899[] = {q2_94424}; invoke(t227898, NM(510), SITE(142356), t227899, uint32_t(1)); }); });
}
return undefined;
}
// function 135745
Value w16025(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value q2_94482 = restArgs(c, 0); 
return ({ const Value t228141 = get(self, NM(581), SITE(142667)); ({ const Value t228142[] = {q2_94482}; invoke(t228141, NM(2), SITE(142668), t228142, uint32_t(1)); }); });
}
// function 136208
Value w16078(const Call& c) { (void)c;   const Value k_94685 = c.fn->held_()[0];  Value v_94686 = c[0]; 
return Value(Jmin(255.0, (num(v_94686) * num(k_94685))));
}
// wagon 136251
Value w16085(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value S37_94741 = c[0]; Value f3_94742 = c[1]; Value r_94743 = c[2]; Value e_94744 = c[3]; Value j_94745 = c[4]; Value m3_94746 = c[5]; 
Value L3_94747 = get(self, NM(186), SITE(143255)); Value d_94748 = listed({Value(({ Value t228793 = element(f3_94742, 0.0); (num(t228793) - num(element(r_94743, 0.0))); })), Value(({ Value t228794 = element(f3_94742, 1.0); (num(t228794) - num(element(r_94743, 1.0))); })), Value(({ Value t228795 = element(f3_94742, 2.0); (num(t228795) - num(element(r_94743, 2.0))); }))}); double len2_94749 = ({ const double t228797 = ({ Value t228796 = element(d_94748, 0.0); Jhypot(num(t228796), num(element(d_94748, 2.0))); }); truthy(t228797) ? t228797 : 1.0; }); Value U2_94750 = ({ const Value t228798 = d_94748; ({ const Value t228799[] = {Value(function(w16086, "", 1, {Value(len2_94749)}, 2))}; invoke(t228798, NM(16), SITE(143256), t228799, uint32_t(1)); }); }); Value V4_94751 = listed({Value((-num(element(U2_94750, 2.0)))), Value(0.0), element(U2_94750, 0.0)}); Value C6_94752 = ({ const Value t228800 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t228801[] = {Value(function(w16087, "", 1, {f3_94742, r_94743}, 2))}; invoke(t228800, NM(16), SITE(143257), t228801, uint32_t(1)); }); }); double h4_94753 = (len2_94749 / 2.0); double near13_94755 = ((({ double t228804 = ({ Value t228802 = element(C6_94752, 0.0); (num(t228802) * num(element(V4_94751, 0.0))); }); (t228804 + ({ Value t228803 = element(C6_94752, 2.0); (num(t228803) * num(element(V4_94751, 2.0))); })); }) < 0.0) ? 1.0 : (-1.0)); Value PANE4_94756 = get(self, NM(2727), SITE(143258)); double back5_94757 = ((({ double t228807 = ({ Value t228805 = element(C6_94752, 0.0); (num(t228805) * num(element(U2_94750, 0.0))); }); (t228807 + ({ Value t228806 = element(C6_94752, 2.0); (num(t228806) * num(element(U2_94750, 2.0))); })); }) > 0.0) ? (-1.0) : 1.0); Value W9_94758 = get(S37_94741, NM(4), SITE(143259)); bool tram2_94759 = equal(S37_94741, G.TRAM_4298); Value body3_94760 = (tram2_94759 ? listed({Value(220.0), Value(222.0), Value(218.0)}) : listed({Value(226.0), Value(230.0), Value(230.0)})); Value band6_94761 = (tram2_94759 ? (truthy(j_94745) ? listed({Value(196.0), Value(98.0), Value(62.0)}) : listed({Value(82.0), Value(132.0), Value(140.0)})) : listed({Value(96.0), Value(150.0), Value(170.0)})); Value k_94762 = add(Value(3.0), m3_94746); bool far7_94763 = (({ Value t228808 = element(C6_94752, 0.0); Jhypot(num(t228808), num(element(C6_94752, 2.0))); }) > 420.0);
double end_94765 = (equal(e_94744, Value(0.0)) ? 1.0 : (equal(e_94744, Value((num(get(S37_94741, NM(140), SITE(143260))) - 1.0))) ? (-1.0) : 0.0)); double y2_94766 = (num(get(S37_94741, NM(240), SITE(143261))) - 0.55);
(void)f16089((-h4_94753), h4_94753, get(S37_94741, NM(239), SITE(143262)), Value(y2_94766), body3_94760, undefined, MISSING, k_94762, L3_94747, near13_94755, W9_94758, C6_94752, U2_94750, V4_94751);
(void)({ const Value t228809 = L3_94747; ({ const Value t228810[] = {f16088((-h4_94753), Value(y2_94766), Value((near13_94755 * num(W9_94758))), C6_94752, U2_94750, V4_94751), f16088(h4_94753, Value(y2_94766), Value((near13_94755 * num(W9_94758))), C6_94752, U2_94750, V4_94751), ({ Value t228811 = get(S37_94741, NM(240), SITE(143263)); f16088(h4_94753, t228811, Value(((near13_94755 * num(W9_94758)) * 0.72)), C6_94752, U2_94750, V4_94751); }), ({ Value t228812 = get(S37_94741, NM(240), SITE(143264)); f16088((-h4_94753), t228812, Value(((near13_94755 * num(W9_94758)) * 0.72)), C6_94752, U2_94750, V4_94751); }), ({ const Value t228813[] = {body3_94760, Value(1.05)}; call(G.sh2_4296, undefined, t228813, uint32_t(2)); }), k_94762}; invoke(t228809, NM(1650), SITE(143265), t228810, uint32_t(6)); }); });
(void)({ const Value t228814 = L3_94747; ({ const Value t228815[] = {({ Value t228816 = get(S37_94741, NM(240), SITE(143266)); f16088((-h4_94753), t228816, Value(((-num(W9_94758)) * 0.72)), C6_94752, U2_94750, V4_94751); }), ({ Value t228817 = get(S37_94741, NM(240), SITE(143267)); f16088(h4_94753, t228817, Value(((-num(W9_94758)) * 0.72)), C6_94752, U2_94750, V4_94751); }), ({ Value t228818 = get(S37_94741, NM(240), SITE(143268)); f16088(h4_94753, t228818, Value((num(W9_94758) * 0.72)), C6_94752, U2_94750, V4_94751); }), ({ Value t228819 = get(S37_94741, NM(240), SITE(143269)); f16088((-h4_94753), t228819, Value((num(W9_94758) * 0.72)), C6_94752, U2_94750, V4_94751); }), ({ const Value t228820[] = {body3_94760, Value(0.92)}; call(G.sh2_4296, undefined, t228820, uint32_t(2)); }), k_94762}; invoke(t228814, NM(1650), SITE(143270), t228815, uint32_t(6)); }); });
(void)({ Value t228821 = add(get(S37_94741, NM(239), SITE(143271)), Value(0.1)); f16089((-h4_94753), h4_94753, t228821, add(get(S37_94741, NM(239), SITE(143272)), Value(0.62)), band6_94761, k_94762, 0.015, k_94762, L3_94747, near13_94755, W9_94758, C6_94752, U2_94750, V4_94751); });
Value y02_94767 = add(get(S37_94741, NM(239), SITE(143273)), Value(1.0)); double y12_94768 = (y2_94766 - 0.08);
if (far7_94763) {
(void)f16089(((-h4_94753) + 0.5), (h4_94753 - 0.5), y02_94767, Value(y12_94768), PANE4_94756, Value(2.0), 0.015, k_94762, L3_94747, near13_94755, W9_94758, C6_94752, U2_94750, V4_94751);
} else {
{ double u_94783 = ((-h4_94753) + 0.5);
for (; ((u_94783 + 1.5) < h4_94753); (void)(u_94783 = (u_94783 + 1.75))) {
(void)({ double t228823 = u_94783; f16089(t228823, Jmin((h4_94753 - 0.4), (u_94783 + 1.55)), y02_94767, Value(y12_94768), PANE4_94756, Value(2.0), 0.015, k_94762, L3_94747, near13_94755, W9_94758, C6_94752, U2_94750, V4_94751); });
} }
}
double g_94769 = (back5_94757 * h4_94753);
(void)({ Value t228825 = get(S37_94741, NM(239), SITE(143274)); f16090(t228825, Value(y2_94766), W9_94758, W9_94758, ({ const Value t228824[] = {body3_94760, Value(0.86)}; call(G.sh2_4296, undefined, t228824, uint32_t(2)); }), k_94762, MISSING, L3_94747, g_94769, back5_94757, C6_94752, U2_94750, V4_94751); });
(void)({ Value t228827 = get(S37_94741, NM(240), SITE(143275)); double t228828 = (num(W9_94758) * 0.72); f16090(Value(y2_94766), t228827, W9_94758, Value(t228828), ({ const Value t228826[] = {body3_94760, Value(0.86)}; call(G.sh2_4296, undefined, t228826, uint32_t(2)); }), k_94762, MISSING, L3_94747, g_94769, back5_94757, C6_94752, U2_94750, V4_94751); });
if ((end_94765 == back5_94757)) {
{
(void)({ Value t228830 = add(get(S37_94741, NM(239), SITE(143276)), Value(0.1)); Value t228831 = add(get(S37_94741, NM(239), SITE(143277)), Value(0.62)); f16090(t228830, t228831, W9_94758, W9_94758, ({ const Value t228829[] = {band6_94761, Value(0.86)}; call(G.sh2_4296, undefined, t228829, uint32_t(2)); }), k_94762, 0.015, L3_94747, g_94769, back5_94757, C6_94752, U2_94750, V4_94751); });
(void)({ Value t228832 = add(y02_94767, Value(0.1)); double t228833 = (num(W9_94758) * 0.82); double t228834 = (num(W9_94758) * 0.82); f16090(t228832, Value(y12_94768), Value(t228833), Value(t228834), listed({Value(70.0), Value(82.0), Value(92.0)}), k_94762, 0.015, L3_94747, g_94769, back5_94757, C6_94752, U2_94750, V4_94751); });
Value lit7_94791 = ((back5_94757 > 0.0) ? listed({Value(255.0), Value(250.0), Value(232.0)}) : listed({Value(255.0), Value(72.0), Value(58.0)}));
for (Walk t228835(listed({Value((-1.0)), Value(1.0)})); t228835.next();) { Value v_94792 = t228835.now();
{
(void)({ const Value t228836 = L3_94747; ({ const Value t228837[] = {({ Value t228838 = add(get(S37_94741, NM(239), SITE(143278)), Value(0.68)); f16088((g_94769 + (back5_94757 * 0.03)), t228838, Value(((num(v_94792) * num(W9_94758)) * 0.5)), C6_94752, U2_94750, V4_94751); }), ({ Value t228839 = add(get(S37_94741, NM(239), SITE(143279)), Value(0.68)); f16088((g_94769 + (back5_94757 * 0.03)), t228839, Value(((num(v_94792) * num(W9_94758)) * 0.82)), C6_94752, U2_94750, V4_94751); }), ({ Value t228840 = add(get(S37_94741, NM(239), SITE(143280)), Value(0.9)); f16088((g_94769 + (back5_94757 * 0.03)), t228840, Value(((num(v_94792) * num(W9_94758)) * 0.82)), C6_94752, U2_94750, V4_94751); }), ({ Value t228841 = add(get(S37_94741, NM(239), SITE(143281)), Value(0.9)); f16088((g_94769 + (back5_94757 * 0.03)), t228841, Value(((num(v_94792) * num(W9_94758)) * 0.5)), C6_94752, U2_94750, V4_94751); }), lit7_94791, Value(2.0)}; invoke(t228836, NM(1650), SITE(143282), t228837, uint32_t(6)); }); });
(void)({ const Value t228842 = get(self, NM(273), SITE(143283)); ({ const Value t228843[] = {listed({({ Value t228844 = add(get(S37_94741, NM(239), SITE(143284)), Value(0.79)); f16088((g_94769 + (back5_94757 * 0.06)), t228844, Value(((num(v_94792) * num(W9_94758)) * 0.66)), C6_94752, U2_94750, V4_94751); }), ({ const Value t228845 = lit7_94791; ({ const Value t228846[] = {Value(function(w16091, "", 1, {}, 2))}; invoke(t228845, NM(16), SITE(143285), t228846, uint32_t(1)); }); }), Value(((back5_94757 > 0.0) ? 0.8 : 0.45))})}; invoke(t228842, NM(2), SITE(143286), t228843, uint32_t(1)); }); });
}
}
}
}
return undefined;
}
// side7 136253
Value f16089(double a2_94776, double b_94777, Value y03_94778, Value y13_94779, Value c2_94780, Value q2_94781, double o_94782, Value k_94762, Value L3_94747, double near13_94755, Value W9_94758, Value C6_94752, Value U2_94750, Value V4_94751) { if (missing(q2_94781)) q2_94781 = k_94762; if (missing(o_94782)) o_94782 = 0.0; 
return ({ const Value t228853 = L3_94747; ({ const Value t228854[] = {f16088(a2_94776, y03_94778, Value((near13_94755 * num(add(W9_94758, Value(o_94782))))), C6_94752, U2_94750, V4_94751), f16088(b_94777, y03_94778, Value((near13_94755 * num(add(W9_94758, Value(o_94782))))), C6_94752, U2_94750, V4_94751), f16088(b_94777, y13_94779, Value((near13_94755 * num(add(W9_94758, Value(o_94782))))), C6_94752, U2_94750, V4_94751), f16088(a2_94776, y13_94779, Value((near13_94755 * num(add(W9_94758, Value(o_94782))))), C6_94752, U2_94750, V4_94751), c2_94780, q2_94781}; invoke(t228853, NM(1650), SITE(143287), t228854, uint32_t(6)); }); });
}
// function 136586
Value w16124(const Call& c) { (void)c;     Value a2_95020 = c[0]; Value b_95021 = c[1]; 
return Value(({ Value t229361 = get(b_95021, NM(77), SITE(143646)); (num(t229361) - num(get(a2_95020, NM(77), SITE(143647)))); }));
}
// list 136872
Value w16144(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_95171 = c[0]; Value K_95172 = c[1]; Value st4_95173 = c[2]; Value s2_95174 = c[3]; 
Value at15_95175 = get(self, NM(53), SITE(144020)); Value out10_95176 = Value(array()); Value time_95177 = ({ const Value t229780 = get(st4_95173, NM(148), SITE(144021)); truthy(t229780) ? t229780 : Value(0.0); }); Value dt_95178 = ({ const Value t229781[] = {Value(0.1), ({ const Value t229782[] = {Value(0.0), Value((num(time_95177) - num(get(self, NM(148), SITE(144022)))))}; call(G.max11_4313, undefined, t229782, uint32_t(2)); })}; call(G.min11_4312, undefined, t229781, uint32_t(2)); });
(void)({ const Value t229783 = time_95177; set(self, NM(148), t229783, SITE(144023)); t229783; });
if (!truthy(at15_95175)) {
{
(void)({ const Value t229784 = get(self, NM(198), SITE(144024)); invoke(t229784, NM(193), SITE(144025), nullptr, uint32_t(0)); });
return out10_95176;
}
}
if (({ Value t229785 = get(self, NM(77), SITE(144026)); !equal(t229785, get(at15_95175, NM(77), SITE(144027))); })) {
{
(void)({ const Value t229786 = get(self, NM(198), SITE(144028)); invoke(t229786, NM(193), SITE(144029), nullptr, uint32_t(0)); });
(void)({ const Value t229787 = get(at15_95175, NM(77), SITE(144030)); set(self, NM(77), t229787, SITE(144031)); t229787; });
}
}
Value life_95179 = get(get(K_95172, NM(78), SITE(144032)), NM(896), SITE(144033)); const Value t229788 = A3_95171; needObject(t229788); Value T5_95180 = get(t229788, NM(1459), SITE(144034)); Value eye4_95181 = get(t229788, NM(832), SITE(144035)); Value w_95182 = get(t229788, NM(4), SITE(144036)); Value all6_95183 = ({ Arr* t229789 = array(2); spread(t229789, get(life_95179, NM(12), SITE(144037))); spread(t229789, ({ const Value t229790 = life_95179; invoke(t229790, NM(285), SITE(144038), nullptr, uint32_t(0)); })); Value{t229789}; }); Value seen2_95184 = construct(global(NM(472), SITE(144039)), nullptr, uint32_t(0));
for (Walk t229791(all6_95183); t229791.next();) { Value a2_95185 = t229791.now();
{
Value q2_95186 = ({ const Value t229792 = get(self, NM(198), SITE(144040)); ({ const Value t229793[] = {get(a2_95185, NM(49), SITE(144041))}; invoke(t229792, NM(191), SITE(144042), t229793, uint32_t(1)); }); }); Value inside13_95187 = ({ const Value t229796 = ({ const Value t229795 = ({ const Value t229794 = get(a2_95185, NM(447), SITE(144043)); truthy(t229794) ? t229794 : get(a2_95185, NM(979), SITE(144044)); }); truthy(t229795) ? t229795 : get(a2_95185, NM(955), SITE(144045)); }); truthy(t229796) ? t229796 : get(a2_95185, NM(1005), SITE(144046)); });
(void)({ const Value t229797 = seen2_95184; ({ const Value t229798[] = {get(a2_95185, NM(49), SITE(144047))}; invoke(t229797, NM(247), SITE(144048), t229798, uint32_t(1)); }); });
if (!truthy(q2_95186)) {
{
if (truthy(inside13_95187)) {
continue;
}
const Value t229801 = listOf(({ const Value t229799 = self; ({ const Value t229800[] = {a2_95185}; invoke(t229799, NM(3347), SITE(144049), t229800, uint32_t(1)); }); })); Value x_95188 = element(t229801, 0.0); Value o_95189 = element(t229801, 1.0);
(void)({ const Value t229802 = get(self, NM(198), SITE(144050)); ({ const Value t229803[] = {get(a2_95185, NM(49), SITE(144051)), (q2_95186 = made(SHAPE(2187), {a2_95185, x_95188, o_95189, x_95188, o_95189, Value(0.0), ({ const Value t229804 = get(a2_95185, NM(139), SITE(144052)); truthy(t229804) ? t229804 : Value(1.0); })}))}; invoke(t229802, NM(194), SITE(144053), t229803, uint32_t(2)); }); });
}
}
(void)({ const Value t229805 = a2_95185; set(q2_95186, NM(120), t229805, SITE(144054)); t229805; });
(void)({ const Value t229806 = inside13_95187; set(q2_95186, NM(1009), t229806, SITE(144055)); t229806; });
if (!truthy(inside13_95187)) {
(void)({ const Value t229807 = ({ const Value t229811 = self; ({ const Value t229812[] = {a2_95185}; invoke(t229811, NM(3347), SITE(144058), t229812, uint32_t(1)); }); }); const Value t229808 = listOf(t229807); ({ const Value t229809 = element(t229808, 0.0); set(q2_95186, NM(2602), t229809, SITE(144056)); t229809; }); ({ const Value t229810 = element(t229808, 1.0); set(q2_95186, NM(522), t229810, SITE(144057)); t229810; }); t229807; });
}
}
}
for (Walk t229813(get(self, NM(198), SITE(144059))); t229813.next();) { const Value t229814 = listOf(t229813.now()); Value id_95190 = element(t229814, 0.0); Value q2_95191 = element(t229814, 1.0);
{
Value a2_95192 = get(q2_95191, NM(120), SITE(144060));
if (!truthy(({ const Value t229815 = seen2_95184; ({ const Value t229816[] = {id_95190}; invoke(t229815, NM(57), SITE(144061), t229816, uint32_t(1)); }); }))) {
(void)({ const bool t229817 = true; set(q2_95191, NM(1009), Value(t229817), SITE(144062)); t229817; });
}
const Value t229826 = listOf((truthy(({ const Value t229825 = ({ const Value t229824 = get(a2_95192, NM(963), SITE(144066)); truthy(t229824) ? t229824 : Value(equal(get(a2_95192, NM(56), SITE(144067)), TX(674))); }); truthy(t229825) ? t229825 : Value(less(get(a2_95192, NM(665), SITE(144068)), Value(0.4), 1)); })) ? ({ const Value t229818 = self; ({ const Value t229819[] = {q2_95191}; invoke(t229818, NM(15), SITE(144063), t229819, uint32_t(1)); }); }) : ({ const Value t229820 = self; ({ const Value t229821[] = {q2_95191, ({ const Value t229822 = self; ({ const Value t229823[] = {q2_95191}; invoke(t229822, NM(15), SITE(144064), t229823, uint32_t(1)); }); }), st4_95173, s2_95174}; invoke(t229820, NM(2809), SITE(144065), t229821, uint32_t(4)); }); }))); Value gx_95193 = element(t229826, 0.0); Value go__95194 = element(t229826, 1.0); double dx_95195 = (num(gx_95193) - num(get(q2_95191, NM(7), SITE(144069)))); double dz_95196 = (num(go__95194) - num(get(q2_95191, NM(137), SITE(144070)))); Value d_95197 = ({ const Value t229827[] = {Value(dx_95195), Value(dz_95196)}; call(G.hypot6_4311, undefined, t229827, uint32_t(2)); }); double pace5_95198 = (truthy(({ const Value t229830 = get(a2_95192, NM(963), SITE(144072)); truthy(t229830) ? t229830 : ({ const Value t229829 = get(a2_95192, NM(665), SITE(144073)); !truthy(t229829) ? t229829 : get(a2_95192, NM(973), SITE(144074)); }); })) ? 1000.0 : ({ double t229828 = (truthy(get(a2_95192, NM(351), SITE(144071))) ? 3.8 : 1.5); (t229828 * (less(d_95197, Value(7.0), 1) ? 1.7 : (less(d_95197, Value(2.5), 1) ? 1.25 : 1.0))); })); Value ours3_95199 = (truthy(({ const Value t229834 = ({ const Value t229833 = get(a2_95192, NM(963), SITE(144076)); truthy(t229833) ? t229833 : Value(equal(get(a2_95192, NM(56), SITE(144077)), TX(674))); }); truthy(t229834) ? t229834 : Value(less(get(a2_95192, NM(665), SITE(144078)), Value(0.4), 1)); })) ? Value(0.0) : ({ const Value t229831 = self; ({ const Value t229832[] = {q2_95191, st4_95173, s2_95174, Value((less(d_95197, Value(0.0001), 1) ? (dx_95195 / num(d_95197)) : 0.0)), Value((less(d_95197, Value(0.0001), 1) ? (dz_95196 / num(d_95197)) : 0.0))}; invoke(t229831, NM(130), SITE(144075), t229832, uint32_t(5)); }); })); Value go4_95200 = (less(ours3_95199, Value(0.0), 0) ? Value(0.0) : ({ const Value t229835[] = {d_95197, Value((pace5_95198 * num(dt_95178)))}; call(G.min11_4312, undefined, t229835, uint32_t(2)); }));
if (less(ours3_95199, Value(0.0), 1)) {
(void)({ const Value t229836 = q2_95191; const Value t229838 = get(t229836, NM(137), SITE(144079)); const Value t229839 = add(t229838, Value((((({ Value t229840 = get(q2_95191, NM(137), SITE(144080)); less(t229840, get(self, NM(537), SITE(144081)), 0); }) ? (-1.0) : 1.0) * 2.2) * num(dt_95178)))); set(t229836, NM(137), t229839, SITE(144082)); t229839; });
} else {
if (less(d_95197, Value(0.0001), 1)) {
{
(void)({ const Value t229841 = q2_95191; const Value t229843 = get(t229841, NM(7), SITE(144083)); const Value t229844 = add(t229843, Value(((dx_95195 / num(d_95197)) * num(go4_95200)))); set(t229841, NM(7), t229844, SITE(144084)); t229844; });
(void)({ const Value t229845 = q2_95191; const Value t229847 = get(t229845, NM(137), SITE(144085)); const Value t229848 = add(t229847, Value(((dz_95196 / num(d_95197)) * num(go4_95200)))); set(t229845, NM(137), t229848, SITE(144086)); t229848; });
}
}
}
(void)({ const Value t229849 = q2_95191; const Value t229851 = get(t229849, NM(105), SITE(144087)); const Value t229852 = add(t229851, (truthy(get(a2_95192, NM(963), SITE(144088))) ? Value(0.0) : go4_95200)); set(t229849, NM(105), t229852, SITE(144089)); t229852; });
Value moves_95201 = (less(dt_95178, Value(0.0), 1) ? Value(((num(go4_95200) / num(dt_95178)) > 0.25)) : get(q2_95191, NM(2102), SITE(144090)));
(void)({ const Value t229853 = moves_95201; set(q2_95191, NM(2102), t229853, SITE(144091)); t229853; });
if (truthy(({ const Value t229854 = get(q2_95191, NM(1009), SITE(144092)); !truthy(t229854) ? t229854 : Value(((num(d_95197) - num(go4_95200)) < 0.05)); }))) {
{
(void)({ const Value t229855 = get(self, NM(198), SITE(144093)); ({ const Value t229856[] = {id_95190}; invoke(t229855, NM(516), SITE(144094), t229856, uint32_t(1)); }); });
continue;
}
}
Value X_95202 = ({ Value t229857 = get(at15_95175, NM(77), SITE(144095)); add(t229857, get(q2_95191, NM(7), SITE(144096))); }); Value lay3_95203 = (truthy(({ const Value t229858[] = {get(q2_95191, NM(7), SITE(144099)), Value(1.0)}; call(G.lat_1165, undefined, t229858, uint32_t(2)); })) ? get(q2_95191, NM(137), SITE(144097)) : get(q2_95191, NM(137), SITE(144098))); Value p_95204 = ({ const Value t229859 = T5_95180; ({ const Value t229860[] = {X_95202, Value(object())}; invoke(t229859, NM(53), SITE(144100), t229860, uint32_t(2)); }); }); double c2_95205 = std::cos(num(get(p_95204, NM(120), SITE(144101)))); double n3_95206 = std::sin(num(get(p_95204, NM(120), SITE(144102)))); double ex_95207 = ({ Value t229862 = ({ Value t229861 = get(p_95204, NM(7), SITE(144103)); add(t229861, Value((c2_95205 * num(lay3_95203)))); }); (num(t229862) - num(element(eye4_95181, 0.0))); }); double ez_95208 = ({ Value t229864 = ({ Value t229863 = get(p_95204, NM(133), SITE(144104)); add(t229863, Value((n3_95206 * num(lay3_95203)))); }); (num(t229864) - num(element(eye4_95181, 2.0))); }); Value r_95209 = ({ const Value t229866 = ({ const Value t229865[] = {Value(ex_95207), Value(ez_95208)}; call(G.hypot6_4311, undefined, t229865, uint32_t(2)); }); truthy(t229866) ? t229866 : Value(1.0); });
Value mx_95210 = (truthy(moves_95201) ? Value(dx_95195) : ({ const Value t229867 = get(a2_95192, NM(139), SITE(144105)); truthy(t229867) ? t229867 : Value(1.0); })); double mo_95211 = (truthy(moves_95201) ? dz_95196 : 0.0); double wx_95212 = ((n3_95206 * num(mx_95210)) + (c2_95205 * mo_95211)); double wz_95213 = (((-c2_95205) * num(mx_95210)) + (n3_95206 * mo_95211)); double see3_95214 = (((wx_95212 * (-ez_95208)) + (wz_95213 * ex_95207)) / num(r_95209));
if (({ Value t229870 = ({ const Value t229868[] = {Value(see3_95214)}; call(G.abs11_4310, undefined, t229868, uint32_t(1)); }); less(t229870, Value((0.12 * num(({ const Value t229869[] = {mx_95210, Value(mo_95211)}; call(G.hypot6_4311, undefined, t229869, uint32_t(2)); })))), 1); })) {
(void)({ const Value t229872 = ({ const Value t229871[] = {Value(see3_95214)}; call(G.sign3_4314, undefined, t229871, uint32_t(1)); }); set(q2_95191, NM(139), t229872, SITE(144106)); t229872; });
}
Value walk6_95215 = (!truthy(moves_95201) ? ({ 0.0; undefined; }) : (truthy(get(a2_95192, NM(973), SITE(144111))) ? get(q2_95191, NM(105), SITE(144107)) : Value(({ double t229876 = ({ double t229874 = ({ Value t229873 = get(q2_95191, NM(105), SITE(144108)); (num(t229873) / (truthy(get(a2_95192, NM(351), SITE(144109))) ? 1.05 : 0.72)); }); (t229874 * num(G.PI9_4315)); }); (t229876 / num(({ const Value t229875 = get(a2_95192, NM(158), SITE(144110)); truthy(t229875) ? t229875 : Value(1.0); }))); })))); Value pose3_95216 = ((less(d_95197, Value(0.6), 1) && !truthy(get(a2_95192, NM(973), SITE(144113)))) ? TX(65) : get(a2_95192, NM(138), SITE(144112)));
Value B13_95217 = ({ const Value t229878 = get(a2_95192, NM(973), SITE(144114)); !truthy(t229878) ? t229878 : ({ Value t229877 = G.BEASTS_1110; element(t229877, get(a2_95192, NM(973), SITE(144115))); }); }); Value k_95218 = ({ const Value t229879 = get(a2_95192, NM(158), SITE(144116)); truthy(t229879) ? t229879 : Value(1.0); }); Value air_95219 = (truthy(({ const Value t229880 = B13_95217; !truthy(t229880) ? t229880 : get(a2_95192, NM(665), SITE(144118)); })) ? get(a2_95192, NM(665), SITE(144117)) : Value(0.0)); double span7_95220 = (less(get(a2_95192, NM(608), SITE(144121)), Value(0.02), 1) ? (num(({ const Value t229885 = ({ Value t229882; t229882 = ({ const Value t229884 = ({ Value t229883 = G.FOWL_1075; element(t229883, get(a2_95192, NM(973), SITE(144119))); }); if (t229884.none()) goto L229881; get(t229884, NM(183), SITE(144120)); }); L229881: t229882; }); truthy(t229885) ? t229885 : Value(0.0); })) * num(k_95218)) : 0.0); Value up6_95221 = (truthy(span7_95220) ? Value((((num(get(B13_95217, NM(444), SITE(144122))) * num(k_95218)) + (span7_95220 * 0.55)) + 0.1)) : (truthy(get(a2_95192, NM(963), SITE(144127))) ? ({ const Value t229886[] = {Value(2.4), Value((num(({ const Value t229887 = get(a2_95192, NM(314), SITE(144123)); truthy(t229887) ? t229887 : Value(0.0); })) * 0.8))}; call(G.max11_4313, undefined, t229886, uint32_t(2)); }) : (truthy(B13_95217) ? Value(((num(({ const Value t229888[] = {({ const Value t229889 = get(B13_95217, NM(1029), SITE(144124)); truthy(t229889) ? t229889 : Value(0.0); }), Value((num(get(B13_95217, NM(444), SITE(144125))) * 1.35))}; call(G.max11_4313, undefined, t229888, uint32_t(2)); })) * num(k_95218)) + 0.3)) : ({ double t229891 = (2.55 * num(k_95218)); add(Value(t229891), ({ const Value t229890 = get(a2_95192, NM(665), SITE(144126)); truthy(t229890) ? t229890 : Value(0.0); })); })))); Value wide4_95222 = (truthy(span7_95220) ? ({ const Value t229892[] = {Value(((num(get(B13_95217, NM(444), SITE(144128))) * 2.4) * num(k_95218))), Value((span7_95220 * 1.2))}; call(G.max11_4313, undefined, t229892, uint32_t(2)); }) : (truthy(get(a2_95192, NM(963), SITE(144134))) ? ({ const Value t229893[] = {Value(3.0), Value((num(({ const Value t229894 = get(a2_95192, NM(314), SITE(144129)); truthy(t229894) ? t229894 : Value(0.0); })) * 1.2))}; call(G.max11_4313, undefined, t229893, uint32_t(2)); }) : Value((truthy(B13_95217) ? ((num(({ const Value t229895[] = {({ const Value t229896 = get(B13_95217, NM(314), SITE(144130)); truthy(t229896) ? t229896 : Value(0.0); }), get(B13_95217, NM(444), SITE(144131)), Value(0.5)}; call(G.max11_4313, undefined, t229895, uint32_t(3)); })) * 2.4) * num(k_95218)) : (truthy(({ const bool t229897 = equal(get(a2_95192, NM(57), SITE(144132)), TX(77)); t229897 ? Value(t229897) : get(a2_95192, NM(126), SITE(144133)); })) ? 3.0 : 2.3)))));
Value dir_95223 = get(q2_95191, NM(139), SITE(144135));
(void)({ const Value t229898 = out10_95176; ({ const Value t229899[] = {made(SHAPE(2188), {add(TX(2893), id_95190), X_95202, lay3_95203, ({ Value t229900 = get(at15_95175, NM(77), SITE(144136)); add(t229900, get(a2_95192, NM(7), SITE(144137))); }), get(a2_95192, NM(133), SITE(144138)), wide4_95222, up6_95221, Value((truthy(span7_95220) ? (0.25 + (span7_95220 * 0.3)) : 0.25)), ({ Value t229906 = ({ const Value t229901 = w_95182; ({ const Value t229902[] = {X_95202}; invoke(t229901, NM(40), SITE(144139), t229902, uint32_t(1)); }); }); add(t229906, ({ const Value t229905 = air_95219; truthy(t229905) ? t229905 : ({ const Value t229903 = self; ({ const Value t229904[] = {get(q2_95191, NM(7), SITE(144140)), lay3_95203}; invoke(t229903, NM(675), SITE(144141), t229904, uint32_t(2)); }); }); })); }), Value(function(w16145, "paint", 0, {life_95179, K_95172, a2_95192, dir_95223, air_95219, walk6_95215, pose3_95216}, 2))})}; invoke(t229898, NM(2), SITE(144142), t229899, uint32_t(1)); }); });
}
}
if (truthy(({ const Value t229907 = get(st4_95173, NM(457), SITE(144143)); !truthy(t229907) ? t229907 : Value(!equal(get(at15_95175, NM(56), SITE(144144)), TX(41))); }))) {
{
Value len2_95224 = ({ const Value t229908 = get(st4_95173, NM(58), SITE(144145)); truthy(t229908) ? t229908 : Value(4.5); }); Value f3_95225 = f879(K_95172, at15_95175, get(st4_95173, NM(457), SITE(144146)), s2_95174, len2_95224, Value(true));
if (truthy(f3_95225)) {
{
Value off3_95226 = (less(get(self, NM(1778), SITE(144149)), Value(6.0), 1) ? get(self, NM(1778), SITE(144147)) : ({ const Value t229909 = get(st4_95173, NM(879), SITE(144148)); truthy(t229909) ? t229909 : Value(9.0); })); const Value t229911 = listOf(({ const Value t229910[] = {len2_95224}; call(G.capOf_1256, undefined, t229910, uint32_t(1)); })); Value cap4_95227 = element(t229911, 0.0); Value near13_95228 = element(t229911, 1.0);
(void)({ const Value t229912 = out10_95176; ({ const Value t229913[] = {made(SHAPE(2189), {TX(13516), ({ Value t229914 = add(s2_95174, cap4_95227); add(t229914, Value((0.55 * (truthy(near13_95228) ? 0.0 : 1.0)))); }), add(off3_95226, Value(({ Value t229916 = ({ const Value t229915[] = {Value((11.8 - num(off3_95226)))}; call(G.sign3_4314, undefined, t229915, uint32_t(1)); }); (num(t229916) * (1.45 - num(near13_95228))); }))), add(add(s2_95174, cap4_95227), Value(0.55)), Value(17.35), Value(2.6), Value(2.3), Value(0.2), element(f3_95225, 1.0)})}; invoke(t229912, NM(2), SITE(144150), t229913, uint32_t(1)); }); });
}
}
}
}
return out10_95176;
}
// edge5 138149
Value f16230(Value side7_95732, Value R4_95723) { 
return (less(side7_95732, Value(0.0), 1) ? element(get(R4_95723, NM(105), SITE(145360)), 0.0) : element(get(R4_95723, NM(105), SITE(145361)), 1.0));
}
// function 138486
Value w16247(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value q2_95790 = c[0]; 
return ({ const Value t231451 = get(self, NM(1718), SITE(145479)); ({ const Value t231452[] = {({ Obj* t231453 = object(2); copyInto(t231453, q2_95790); t231453->put(NM(146), ({ const Value t231454 = self; ({ const Value t231455[] = {get(q2_95790, NM(146), SITE(145480))}; invoke(t231454, NM(1099), SITE(145481), t231455, uint32_t(1)); }); })); Value{t231453}; })}; invoke(t231451, NM(3327), SITE(145482), t231452, uint32_t(1)); }); });
}
// function 138728
Value w16271(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value K_95951 = c.fn->held_()[0]; const Value s2_95920 = c.fn->held_()[1]; const Value st4_95917 = c.fn->held_()[2];   
return ({ const Value t232395 = get(self, NM(1007), SITE(146326)); ({ const Value t232396[] = {self, K_95951, s2_95920, get(st4_95917, NM(957), SITE(146327))}; invoke(t232395, NM(956), SITE(146328), t232396, uint32_t(4)); }); });
}
// door 140536
Value w16449(const Call& c) { (void)c;     Value D10_96809 = c[0]; 
Value I2_96810 = TX(13726);
(void)({ const Value t234801 = D10_96809; ({ const Value t234802[] = {I2_96810, listed({Value(15.0), Value(16.0), Value(18.0)})}; invoke(t234801, NM(196), SITE(147845), t234802, uint32_t(2)); }); });
(void)({ const Value t234803 = D10_96809; ({ const Value t234804[] = {I2_96810, Value(1.0), listed({Value(70.0), Value(74.0), Value(78.0)}), Value(0.75)}; invoke(t234803, NM(47), SITE(147846), t234804, uint32_t(4)); }); });
(void)({ const Value t234805 = D10_96809; ({ const Value t234806[] = {TX(13727), listed({listed({Value(0.0), TX(1477), Value(0.0)}), listed({Value(1.0), TX(1477), Value(0.5)})})}; invoke(t234805, NM(251), SITE(147847), t234806, uint32_t(2)); }); });
(void)({ const Value t234807 = D10_96809; ({ const Value t234808[] = {TX(13728), Value(0.4), listed({Value(54.0), Value(58.0), Value(62.0)}), Value(0.6)}; invoke(t234807, NM(198), SITE(147848), t234808, uint32_t(4)); }); });
(void)({ const Value t234809 = D10_96809; ({ const Value t234810[] = {({ const Value t234811 = D10_96809; ({ const Value t234812[] = {Value(7.0), Value(5.4), Value(2.2)}; invoke(t234811, NM(15), SITE(147849), t234812, uint32_t(3)); }); }), TX(1477), Value(1.0), Value(3.0)}; invoke(t234809, NM(196), SITE(147850), t234810, uint32_t(4)); }); });
(void)({ const Value t234813 = D10_96809; ({ const Value t234814[] = {({ const Value t234815 = D10_96809; ({ const Value t234816[] = {Value(7.0), Value(5.4), Value(2.2)}; invoke(t234815, NM(15), SITE(147851), t234816, uint32_t(3)); }); }), Value(0.4), TX(2594), Value(0.7), Value(3.0)}; invoke(t234813, NM(47), SITE(147852), t234814, uint32_t(5)); }); });
(void)({ const Value t234817 = D10_96809; ({ const Value t234818[] = {({ const Value t234819 = D10_96809; ({ const Value t234820[] = {Value(15.0), Value(4.6), Value(23.0), Value(7.4), Value(1.0)}; invoke(t234819, NM(107), SITE(147853), t234820, uint32_t(5)); }); }), TX(2576), Value(0.9), Value(1.2)}; invoke(t234817, NM(196), SITE(147854), t234818, uint32_t(4)); }); });
return undefined;
}
// door 140975
Value w16471(const Call& c) { Globals& G = *now_; (void)c;     Value D10_96880 = c[0]; 
Value I2_96881 = TX(13809);
(void)({ const Value t235307 = D10_96880; ({ const Value t235308[] = {I2_96881, listed({Value(22.0), Value(24.0), Value(25.0)})}; invoke(t235307, NM(196), SITE(148083), t235308, uint32_t(2)); }); });
(void)({ const Value t235309 = D10_96880; ({ const Value t235310[] = {I2_96881, Value(0.5), listed({Value(92.0), Value(97.0), Value(101.0)}), Value(0.6)}; invoke(t235309, NM(47), SITE(148084), t235310, uint32_t(4)); }); });
(void)({ const Value t235311 = D10_96880; ({ const Value t235312[] = {({ const Value t235313 = D10_96880; ({ const Value t235314[] = {Value(12.0), Value(14.0), Value(26.0), Value(21.0), Value(3.0)}; invoke(t235313, NM(107), SITE(148085), t235314, uint32_t(5)); }); }), TX(1477)}; invoke(t235311, NM(196), SITE(148086), t235312, uint32_t(2)); }); });
(void)({ const Value t235315 = D10_96880; ({ const Value t235316[] = {({ const Value t235317 = D10_96880; ({ const Value t235318[] = {Value(14.0), Value(15.6), Value(24.0), Value(18.6), Value(1.2)}; invoke(t235317, NM(107), SITE(148087), t235318, uint32_t(5)); }); }), TX(2594), Value(0.85), Value(1.0)}; invoke(t235315, NM(196), SITE(148088), t235316, uint32_t(4)); }); });
(void)({ const Value t235319 = D10_96880; ({ const Value t235320[] = {TX(13810), listed({Value(28.0), Value(30.0), Value(32.0)}), Value(1.0), Value(4.0)}; invoke(t235319, NM(196), SITE(148089), t235320, uint32_t(4)); }); });
for (Walk t235321(listed({Value(34.0), Value(40.0), Value(46.0)})); t235321.next();) { Value b_96882 = t235321.now();
(void)({ const Value t235322 = D10_96880; ({ const Value t235323[] = {({ const Value t235324 = D10_96880; ({ const Value t235325[] = {b_96882, Value(31.4), add(b_96882, Value(4.0)), Value(33.4), Value(0.5)}; invoke(t235324, NM(107), SITE(148090), t235325, uint32_t(5)); }); }), listed({Value(62.0), Value(66.0), Value(69.0)}), Value(1.0), Value(4.0)}; invoke(t235322, NM(196), SITE(148091), t235323, uint32_t(4)); }); });
}
(void)({ const Value t235326 = D10_96880; ({ const Value t235327[] = {TX(13811), Value(0.4), TX(1477), Value(0.7)}; invoke(t235326, NM(198), SITE(148092), t235327, uint32_t(4)); }); });
(void)({ const Value t235328[] = {D10_96880, Value(6.0), Value(48.0), Value(6.0)}; call(G.speaker4_4445, undefined, t235328, uint32_t(4)); });
return undefined;
}
// under 145645
Value w16828(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_98996 = c[0]; Value t_98997 = c[1]; Value r_98998 = c[2]; Value b_98999 = c[3]; 
return ({ const Value t241248 = get(self, NM(2451), SITE(153065)); !truthy(t241248) ? t241248 : ({ const Value t241246 = ({ Arr* t241243 = array(2); spread(t241243, ({ const Value t241244 = get(get(self, NM(1477), SITE(153066)), NM(828), SITE(153067)); truthy(t241244) ? t241244 : Value(array()); })); spread(t241243, ({ const Value t241245 = get(get(self, NM(1477), SITE(153068)), NM(3459), SITE(153069)); truthy(t241245) ? t241245 : Value(array()); })); Value{t241243}; }); ({ const Value t241247[] = {Value(function(w16829, "", 1, {l_98996, r_98998, t_98997, b_98999}, 2))}; invoke(t241246, NM(55), SITE(153070), t241247, uint32_t(1)); }); }); });
}
// function 146481
Value w16897(const Call& c) { (void)c;     Value c2_99374 = c[0]; 
return Value(equal(get(get(c2_99374, NM(1196), SITE(154438)), NM(3598), SITE(154439)), Value(5.0)));
}
// function 146837
Value w16965(const Call& c) { (void)c;   const Value t_99488 = c.fn->held_()[0]; const Value open11_99491 = c.fn->held_()[1];  const Value t243039 = listOf(c[0]); Value n3_99510 = element(t243039, 0.0); Value k_99511 = c[1]; 
return glue({TX(14046), k_99511, TX(4881), (equal(k_99511, ({ const Value t243040 = get(t_99488, NM(779), SITE(154889)); truthy(t243040) ? t243040 : Value(0.0); })) ? TX(2461) : TX(2)), TX(14040), (truthy(open11_99491) ? TX(2) : TX(14041)), TX(14047), n3_99510, TX(4882)});
}
// smile 147328
Value w17011(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t243399 = G.SMILE_4673; ({ const Value t243400[] = {({ const Value t243401[] = {get(self, NM(957), SITE(155277))}; call(G.bodyOf_91, undefined, t243401, uint32_t(1)); })}; invoke(t243399, NM(57), SITE(155278), t243400, uint32_t(1)); }); });
}
// function 148296
Value w17120(const Call& c) { (void)c;     Value e_99963 = c[0]; 
return Value(({ double t244904 = ({ double t244903 = ({ Value t244900 = ({ const Value t244896 = e_99963; ({ const Value t244897[] = {TX(1902)}; invoke(t244896, NM(53), SITE(156680), t244897, uint32_t(1)); }); }); (num(t244900) * num(({ const Value t244898 = e_99963; ({ const Value t244899[] = {Value((-1.0)), Value(4.0)}; invoke(t244898, NM(394), SITE(156681), t244899, uint32_t(2)); }); }))); }); (t244903 * (0.15 + (0.6 * num(({ const Value t244901 = e_99963; ({ const Value t244902[] = {Value(25.0), Value(150.0)}; invoke(t244901, NM(411), SITE(156682), t244902, uint32_t(2)); }); }))))); }); (t244904 * double(less(get(e_99963, NM(197), SITE(156683)), Value(1900.0), 0))); }));
}
// function 148465
Value w17278(const Call& c) { (void)c;     Value e_100121 = c[0]; 
return Value(({ double t246098 = ({ double t246097 = ({ Value t246094 = ({ const Value t246092 = e_100121; ({ const Value t246093[] = {TX(1902), TX(1849), TX(228)}; invoke(t246092, NM(53), SITE(157236), t246093, uint32_t(3)); }); }); (num(t246094) * num(get(e_100121, NM(341), SITE(157237)))); }); (t246097 * num(({ const Value t246095 = e_100121; ({ const Value t246096[] = {Value(345.0), Value(55.0)}; invoke(t246095, NM(411), SITE(157238), t246096, uint32_t(2)); }); }))); }); (t246098 * double(less(get(e_100121, NM(197), SITE(157239)), Value(1800.0), 0))); }));
}
// function 148466
Value w17279(const Call& c) { Globals& G = *now_; (void)c;     Value e_100122 = c[0]; 
return Value(({ double t246108 = ({ double t246105 = ({ double t246104 = ({ Value t246102 = (equal(get(e_100122, NM(78), SITE(157240)), TX(42)) ? Value(1.0) : ({ const Value t246099[] = {e_100122, TX(6572), TX(14168), TX(197), TX(6640)}; call(G.at13_4690, undefined, t246099, uint32_t(5)); })); (num(t246102) * num(({ const Value t246100 = e_100122; ({ const Value t246101[] = {Value(2000.0)}; invoke(t246100, NM(212), SITE(157241), t246101, uint32_t(1)); }); }))); }); (t246104 * num(({ const Value t246103[] = {e_100122, Value(19.4), Value(21.6)}; call(G.hours_4691, undefined, t246103, uint32_t(3)); }))); }); (t246105 * (((equal(get(e_100122, NM(1957), SITE(157242)), Value(2.0)) || equal(get(e_100122, NM(1957), SITE(157243)), Value(5.0))) || equal(get(e_100122, NM(1957), SITE(157244)), Value(6.0))) ? 1.0 : 0.0)); }); (t246108 * num(({ const Value t246106 = e_100122; ({ const Value t246107[] = {Value(60.0), Value(330.0)}; invoke(t246106, NM(411), SITE(157245), t246107, uint32_t(2)); }); }))); }));
}
// function 148535
Value w17334(const Call& c) { Globals& G = *now_; (void)c;     Value e_100180 = c[0]; 
return ({ const Value t246299 = ({ const Value t246298[] = {Value(18.0), Value(22.5)}; call(G.run6_4707, undefined, t246298, uint32_t(2)); }); ({ const Value t246300[] = {e_100180}; call(t246299, undefined, t246300, uint32_t(1)); }); });
}
// function 148601
Value w17355(const Call& c) { (void)c;     Value e_100206 = c[0]; 
return Value((({ double t246454 = ({ double t246453 = ({ Value t246450 = ({ const Value t246448 = e_100206; ({ const Value t246449[] = {TX(1902), TX(1849), TX(14117)}; invoke(t246448, NM(53), SITE(157408), t246449, uint32_t(3)); }); }); (num(t246450) * num(get(e_100206, NM(341), SITE(157409)))); }); (t246453 * num(add(Value(0.5), ({ const Value t246451 = e_100206; ({ const Value t246452[] = {Value(260.0), Value(110.0), Value(30.0)}; invoke(t246451, NM(411), SITE(157410), t246452, uint32_t(3)); }); })))); }); (t246454 * double(less(get(e_100206, NM(197), SITE(157411)), Value(1500.0), 0))); }) * 1.4));
}
// function 148623
Value w17376(const Call& c) { (void)c;     Value e_100227 = c[0]; 
return Value((({ double t246625 = ({ bool t246622 = equal(get(e_100227, NM(393), SITE(157507)), TX(6792)); (double(t246622) * num(({ const Value t246620 = e_100227; ({ const Value t246621[] = {Value((-3.0)), Value(2.0)}; invoke(t246620, NM(394), SITE(157508), t246621, uint32_t(2)); }); }))); }); (t246625 * num(({ const Value t246623 = e_100227; ({ const Value t246624[] = {Value(105.0), Value(245.0)}; invoke(t246623, NM(411), SITE(157509), t246624, uint32_t(2)); }); }))); }) * 1.2));
}
// function 148697
Value w17444(const Call& c) { (void)c;     Value e_100295 = c[0]; 
return Value((({ double t247066 = ({ Value t247063 = ({ const Value t247058 = e_100295; ({ const Value t247059[] = {TX(56), TX(2089), TX(222)}; invoke(t247058, NM(53), SITE(157754), t247059, uint32_t(3)); }); }); (num(t247063) * num(({ Value t247062 = ({ const Value t247060 = e_100295; ({ const Value t247061[] = {Value((-4.0)), Value(1.0)}; invoke(t247060, NM(394), SITE(157755), t247061, uint32_t(2)); }); }); add(t247062, Value((0.12 * num(get(e_100295, NM(341), SITE(157756)))))); }))); }); (t247066 * num(add(Value(0.3), ({ const Value t247064 = e_100295; ({ const Value t247065[] = {Value(40.0), Value(220.0)}; invoke(t247064, NM(411), SITE(157757), t247065, uint32_t(2)); }); })))); }) * 1.1));
}
// function 148710
Value w17459(const Call& c) { (void)c;     Value e_100310 = c[0]; 
return Value(({ double t247184 = ({ double t247183 = ({ Value t247180 = ({ const Value t247176 = e_100310; ({ const Value t247177[] = {Value(90.0), Value(195.0)}; invoke(t247176, NM(411), SITE(157817), t247177, uint32_t(2)); }); }); (num(t247180) * num(({ const Value t247178 = e_100310; ({ const Value t247179[] = {Value((-3.0)), Value(3.0)}; invoke(t247178, NM(394), SITE(157818), t247179, uint32_t(2)); }); }))); }); (t247183 * num(({ const Value t247181 = e_100310; ({ const Value t247182[] = {TX(1902)}; invoke(t247181, NM(53), SITE(157819), t247182, uint32_t(1)); }); }))); }); (t247184 * double(less(get(e_100310, NM(197), SITE(157820)), Value(1700.0), 0))); }));
}
// worth 148920
Value w17502(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_100400 = c[0]; 
Value V4_100401 = element(G.VOX_4716, v_100400); Value e_100402 = get(self, NM(231), SITE(158199)); Value m3_100403 = element(V4_100401, 7.0);
if ((!truthy(({ const Value t247667 = element(V4_100401, 0.0); ({ const Value t247668[] = {get(e_100402, NM(78), SITE(158200))}; invoke(t247667, NM(292), SITE(158201), t247668, uint32_t(1)); }); })) || !truthy(lengthOf(({ const Value t247669 = self; ({ const Value t247670[] = {v_100400}; invoke(t247669, NM(2861), SITE(158202), t247670, uint32_t(1)); }); }), SITE(158203))))) {
return Value(0.0);
}
Value w_100404 = ({ const Value t247671 = V4_100401; const Value t247672 = element(t247671, Value(6.0)); ({ const Value t247673[] = {e_100402}; call(t247672, t247671, t247673, uint32_t(1)); }); });
if (!less(w_100404, Value(0.015), 1)) {
return Value(0.0);
}
Value wet7_100405 = ({ const Value t247674[] = {Value((num(get(e_100402, NM(128), SITE(158204))) * 2.2))}; call(G.lim4_4709, undefined, t247674, uint32_t(1)); });
(void)(w_100404 = Value(({ Value t247676 = w_100404; (num(t247676) * (1.0 - (num(wet7_100405) * (1.0 - num(({ const Value t247675 = get(m3_100403, NM(128), SITE(158205)); !t247675.none() ? t247675 : Value(1.0); })))))); })));
if (less(get(e_100402, NM(258), SITE(158206)), Value(0.2), 1)) {
(void)(w_100404 = Value((num(w_100404) * 0.35)));
}
if (truthy(({ const Value t247677 = get(e_100402, NM(3738), SITE(158207)); !truthy(t247677) ? t247677 : Value(equal(get(m3_100403, NM(3748), SITE(158208)), Value(1.0))); }))) {
(void)(w_100404 = Value((num(w_100404) * 0.35)));
}
(void)(w_100404 = Value(({ Value t247680 = w_100404; (num(t247680) * (1.0 - ({ Value t247679 = ({ const Value t247678[] = {Value(((num(get(e_100402, NM(288), SITE(158209))) - 7.0) / 6.0))}; call(G.lim4_4709, undefined, t247678, uint32_t(1)); }); (num(t247679) * (truthy(get(m3_100403, NM(3748), SITE(158210))) ? 0.95 : 0.4)); }))); })));
return Value(Jmax(0.0, num(w_100404)));
}
// function 149309
Value w17555(const Call& c) { (void)c;     Value a2_100625 = c[0]; Value b_100626 = c[1]; 
return Value(({ double t248457 = ({ Value t248455 = element(b_100626, 2.0); (num(t248455) * Jpow(10.0, (num(element(b_100626, 1.0)) / 20.0))); }); (t248457 - ({ Value t248456 = element(a2_100625, 2.0); (num(t248456) * Jpow(10.0, (num(element(a2_100625, 1.0)) / 20.0))); })); }));
}
// tend 150789
Value w17713(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value want_101249 = c[0]; Value came_101250 = c[1]; 
if (truthy(({ const Value t250604 = want_101249; !truthy(t250604) ? t250604 : get(get(self, NM(194), SITE(161036)), NM(2335), SITE(161037)); }))) {
{
(void)({ const double t250605 = 0.0; set(self, NM(955), Value(t250605), SITE(161038)); t250605; });
if (truthy(({ const Value t250606 = get(self, NM(1622), SITE(161039)); !truthy(t250606) ? t250606 : Value(!truthy(get(self, NM(2385), SITE(161040)))); }))) {
(void)({ const Value t250608 = ({ const Value t250607 = self; invoke(t250607, NM(597), SITE(161041), nullptr, uint32_t(0)); }); ({ const Value t250609[] = {came_101250}; invoke(t250608, NM(1245), SITE(161042), t250609, uint32_t(1)); }); });
}
return undefined;
}
}
if (!truthy(get(self, NM(2385), SITE(161043)))) {
return undefined;
}
Value t_101251 = ({ const Value t250610 = global(NM(1058), SITE(161044)); invoke(t250610, NM(966), SITE(161045), nullptr, uint32_t(0)); });
(void)({ const Value t250612 = self; Value t250611 = get(t250612, NM(955), SITE(161046)); if (!truthy(t250611)) { t250611 = t_101251; set(t250612, NM(955), t250611, SITE(161047)); } t250611; });
if (((num(t_101251) - num(get(self, NM(955), SITE(161048)))) > 60000.0)) {
(void)({ const Value t250613 = self; invoke(t250613, NM(940), SITE(161049), nullptr, uint32_t(0)); });
}
return undefined;
}
// clamp23 151131
Value w17813(const Call& c) { (void)c;     Value x_101519 = c[0]; Value t251364 = c[1]; if (t251364.undef()) t251364 = Value(0.0); Value a2_101520 = t251364; Value t251365 = c[2]; if (t251365.undef()) t251365 = Value(1.0); Value b_101521 = t251365; 
return (less(x_101519, a2_101520, 0) ? a2_101520 : (less(x_101519, b_101521, 1) ? b_101521 : x_101519));
}
// ground 152471
Value w17899(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value q2_102040 = ({ const Value t253112 = ({ const Value t253111 = get(self, NM(3836), SITE(163071)); truthy(t253111) ? t253111 : ({ Value t253110 = G.LANDS3_3584; element(t253110, ({ const Value t253109 = get(get(self, NM(3580), SITE(163072)), NM(49), SITE(163073)); !t253109.none() ? t253109 : ({ Value t253106; t253106 = ({ const Value t253108 = ({ const Value t253107 = get(get(self, NM(3580), SITE(163074)), NM(144), SITE(163075)); if (t253107.none()) goto L253105; get(t253107, NM(78), SITE(163076)); }); if (t253108.none()) goto L253105; get(t253108, NM(49), SITE(163077)); }); L253105: t253106; }); })); }); }); truthy(t253112) ? t253112 : TX(3379); });
return ({ const Value t253115 = ({ Value t253114 = G.GROUNDS_4651; element(t253114, ({ const Value t253113 = get(element(G.SITES_3583, q2_102040), NM(503), SITE(163078)); truthy(t253113) ? t253113 : TX(38); })); }); truthy(t253115) ? t253115 : get(G.GROUNDS_4651, NM(1196), SITE(163079)); });
}
// site 152481
Value w17903(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t253139 = c[0]; if (t253139.undef()) t253139 = null; Value id_102047 = t253139; 
if (equal(({ const Value t253140 = get(self, NM(3836), SITE(163095)); !t253140.none() ? t253140 : null; }), id_102047)) {
return undefined;
}
(void)({ const Value t253141 = id_102047; set(self, NM(3836), t253141, SITE(163096)); t253141; });
(void)({ const Value t253142 = null; set(self, NM(144), t253142, SITE(163097)); t253142; });
return undefined;
}
// list 152507
Value w17913(const Call& c) { (void)c;   const Value w_102052 = c.fn->held_()[0];  Value p_102059 = c[0]; Value q2_102060 = c[1]; Value kind3_102061 = c[2]; 
return (truthy(({ const Value t253177 = kind3_102061; !truthy(t253177) ? t253177 : Value(!equal(kind3_102061, TX(194))); })) ? Value(array()) : ({ const Value t253175 = w_102052; ({ const Value t253176[] = {p_102059, q2_102060, TX(194)}; invoke(t253175, NM(74), SITE(163126), t253176, uint32_t(3)); }); }));
}
// tell 152516
Value w17915(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value send2_102067 = c[0]; Value t253185 = c[1]; if (t253185.undef()) t253185 = Value(true); Value strip5_102068 = t253185; 
if ((Jmod(num(get(self, NM(140), SITE(163130))), 60.0) == 1.0)) {
{
(void)f1798();
(void)({ const Value t253186 = Value(object()); set(self, NM(2094), t253186, SITE(163131)); t253186; });
}
}
Value h4_102069 = get(self, NM(145), SITE(163132)); Value own9_102070 = ({ const Value t253188 = ({ const Value t253187 = strip5_102068; !truthy(t253187) ? t253187 : Value(!truthy(get(self, NM(1189), SITE(163133)))); }); !truthy(t253188) ? t253188 : Value(!truthy(get(self, NM(2183), SITE(163134)))); });
if (truthy(strip5_102068)) {
(void)({ const Value t253189 = self; ({ const Value t253190[] = {send2_102067}; invoke(t253189, NM(1220), SITE(163135), t253190, uint32_t(1)); }); });
}
(void)({ const Value t253191 = get(get(self, NM(3580), SITE(163136)), NM(2293), SITE(163137)); ({ const Value t253192[] = {send2_102067, made(SHAPE(874), {({ Obj* t253193 = object(5); copyInto(t253193, h4_102069); t253193->put(NM(109), Value(0.0)); t253193->put(NM(1910), (truthy(strip5_102068) ? get(h4_102069, NM(1910), SITE(163138)) : Value(0.0))); t253193->put(NM(570), (truthy(own9_102070) ? get(h4_102069, NM(288), SITE(163139)) : Value(0.0))); t253193->put(NM(510), (truthy(own9_102070) ? get(h4_102069, NM(129), SITE(163140)) : Value(20.0))); Value{t253193}; })})}; invoke(t253191, NM(2167), SITE(163141), t253192, uint32_t(2)); }); });
return undefined;
}
// put7 152680
Value f17937(Value col_102229, Value f__102230, Value heads2_102220) { 
Value l_102231 = ({ const Value t253690 = heads2_102220; ({ const Value t253691[] = {col_102229}; invoke(t253690, NM(191), SITE(163587), t253691, uint32_t(1)); }); });
if (!truthy(l_102231)) {
(void)({ const Value t253692 = heads2_102220; ({ const Value t253693[] = {col_102229, (l_102231 = Value(array()))}; invoke(t253692, NM(194), SITE(163588), t253693, uint32_t(2)); }); });
}
(void)({ const Value t253694 = l_102231; ({ const Value t253695[] = {f__102230}; invoke(t253694, NM(2), SITE(163589), t253695, uint32_t(1)); }); });
return undefined;
}
// deep3 153461
Value w18028(const Call& c) { (void)c;     Value q2_102779 = c[0]; 
return Value((less(q2_102779, Value(0.0), 1) ? (1.0 - (0.65 * std::exp(((-num(q2_102779)) / 16.0)))) : (0.35 * std::exp((num(q2_102779) / 9.0)))));
}
// line 154542
Value w18123(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_103145 = c[0]; Value e_103146 = c[1]; Value y_103147 = c[2]; Value m3_103148 = c[3]; 
Value cab3_103149 = ({ const Value t256214 = ({ const Value t256212 = get(get(global(NM(5), SITE(166288)), NM(6), SITE(166289)), NM(18), SITE(166290)); ({ const Value t256213[] = {TX(4865)}; invoke(t256212, NM(2393), SITE(166291), t256213, uint32_t(1)); }); }); !truthy(t256214) ? t256214 : get(self, NM(1500), SITE(166292)); }); Value x_103150 = (truthy(cab3_103149) ? Value(({ double t256217 = (num(e_103146) - 210.0); Jmin(t256217, num(({ const Value t256215 = get(self, NM(1500), SITE(166293)); ({ const Value t256216[] = {l_103145, Value((num(y_103147) - 17.0)), e_103146, y_103147, Value(1.0)}; invoke(t256215, NM(488), SITE(166294), t256216, uint32_t(5)); }); }))); })) : l_103145);
return made(SHAPE(2302), {x_103150, Value((num(e_103146) - num(x_103150))), y_103147, Value((num(e_103146) - num((truthy(m3_103148) ? (truthy(cab3_103149) ? Value(Jmin(num(x_103150), num(({ const Value t256218 = get(self, NM(1500), SITE(166295)); ({ const Value t256219[] = {m3_103148, Value((num(y_103147) - 17.0)), x_103150, y_103147, Value(1.0)}; invoke(t256218, NM(488), SITE(166296), t256219, uint32_t(5)); }); })))) : m3_103148) : x_103150))))});
}
// crooked 154955
double f18177(Value v_103384) { Globals& G = *now_; 
return ({ double t256945 = (-G.SLANT_4840); Jmax(t256945, Jmin(G.SLANT_4840, num(v_103384))); });
}
// function 155053
Value w18181(const Call& c) { (void)c;     Value q2_103419 = c[0]; 
return get(q2_103419, NM(197), SITE(167173));
}
// lines 157138
Value w18432(const Call& c) { Globals& G = *now_; (void)c;      
return listed({listed({TX(3210), TX(15033), TX(3019)}), listed({TX(2), glue({({ const Value t258359[] = {G.FOOT3_4889}; call(G.cap2_4891, undefined, t258359, uint32_t(1)); }), TX(2846)})}), listed({TX(3210), TX(15034), TX(3019)}), listed({TX(2), TX(15035)}), listed({TX(3210), TX(15036), TX(3019)}), listed({TX(2), TX(15037)}), listed({TX(3210), TX(15038), TX(3019)}), listed({TX(3210), TX(15039), TX(3019)})});
}
// ask 157168
Value w18441(const Call& c) { Globals& G = *now_; (void)c;      
return listed({TX(15054), listed({listed({TX(3002), TX(15055), glue({({ const Value t258366[] = {G.FOOT3_4889}; call(G.cap2_4891, undefined, t258366, uint32_t(1)); }), TX(2846)})}), listed({TX(2528), TX(14851), TX(15056)})})});
}
// lines 157364
Value w18496(const Call& c) { (void)c;     Value x_104081 = c[0]; 
return listed({listed({TX(2), TX(15275)}), listed({TX(2), TX(15276)}), listed({TX(2499), TX(15277), TX(15278)}), listed({TX(1446), TX(15279)}), listed({TX(2821), TX(15280), TX(15281)}), listed({TX(2), TX(15282)}), listed({TX(1446), TX(15283), TX(3154)}), listed({TX(2), TX(15284)}), listed({TX(1446), TX(15285)}), listed({TX(2), TX(15286)}), listed({TX(1446), TX(2204)}), listed({TX(2), TX(15287)}), listed({TX(3210), TX(15288), TX(15289)}), listed({TX(2), TX(15290)}), listed({TX(1446), TX(15291)}), listed({TX(2), TX(15292)}), listed({TX(2499), TX(15293), TX(14606)}), listed({TX(2499), TX(15294), TX(14606)}), listed({TX(1446), TX(14482)}), listed({TX(2821), TX(15295), TX(15144)}), listed({TX(3210), TX(15296), TX(3386)}), listed({TX(2821), TX(15297), TX(15298)})});
}
// log 157521
Value w18537(const Call& c) { (void)c;     Value x_104135 = c[0]; Value k_104136 = c[1]; 
return (equal(k_104136, TX(3002)) ? TX(15477) : (equal(k_104136, TX(2528)) ? TX(15478) : TX(15479)));
}
// movesText 158131
Value w18645(const Call& c) { Globals& G = *now_; (void)c;     Value l_104280 = c[0]; 
return ({ const Value t258645 = ({ const Value t258643 = ({ const Value t258642[] = {l_104280}; call(G.added_4995, undefined, t258642, uint32_t(1)); }); ({ const Value t258644[] = {Value(function(w18646, "", 1, {}, 2))}; invoke(t258643, NM(16), SITE(168731), t258644, uint32_t(1)); }); }); ({ const Value t258646[] = {TX(2726)}; invoke(t258645, NM(17), SITE(168732), t258646, uint32_t(1)); }); });
}
// groundOf 158228
Value w18667(const Call& c) { (void)c;     Value e_104328 = c[0]; 
return (truthy(({ Value t258725; t258725 = ({ const Value t258726 = e_104328; if (t258726.none()) goto L258724; get(t258726, NM(508), SITE(168798)); }); L258724: t258725; })) ? TX(14303) : ({ const Value t258723 = ({ Value t258718; t258718 = ({ const Value t258719 = e_104328; if (t258719.none()) goto L258717; get(t258719, NM(381), SITE(168796)); }); L258717: t258718; }); truthy(t258723) ? t258723 : (truthy(({ Value t258721; t258721 = ({ const Value t258722 = e_104328; if (t258722.none()) goto L258720; get(t258722, NM(352), SITE(168797)); }); L258720: t258721; })) ? TX(3723) : TX(2)); }));
}
// function 158257
Value w18684(const Call& c) { (void)c;     Value q2_104369 = c[0]; 
return Value(!truthy(get(q2_104369, NM(140), SITE(168847))));
}
// ok 158818
Value w18828(const Call& c) { (void)c;     Value s2_104545 = c[0]; 
return ({ const bool t259132 = (!truthy(get(get(s2_104545, NM(1982), SITE(169099)), NM(2132), SITE(169100))) && !truthy(get(get(s2_104545, NM(1982), SITE(169101)), NM(1005), SITE(169102)))); !t259132 ? Value(t259132) : lengthOf(get(s2_104545, NM(1417), SITE(169103)), SITE(169104)); });
}
// title 158818
Value w18829(const Call& c) { (void)c;      
return TX(15615);
}
// text 158818
Value w18830(const Call& c) { (void)c;      
return TX(15616);
}
// gear 159238
Value w18900(const Call& c) { Globals& G = *now_; (void)c;     Value s2_104706 = c[0]; Value k_104707 = c[1]; Value id_104708 = c[2]; 
(void)({ const Value t259697[] = {s2_104706}; call(G.free2_5105, undefined, t259697, uint32_t(1)); });
Value g_104709 = element(G.GEAR_5033, k_104707);
(void)({ const Value t259698[] = {s2_104706, get(g_104709, NM(496), SITE(169522))}; call(G.cash_5107, undefined, t259698, uint32_t(2)); });
if (equal(get(g_104709, NM(936), SITE(169523)), TX(2925))) {
{
(void)({ const Value t259699[] = {Value(!truthy(element(get(s2_104706, NM(35), SITE(169524)), k_104707))), TX(15702)}; call(G.need2_5104, undefined, t259699, uint32_t(2)); });
if (truthy(get(g_104709, NM(2013), SITE(169525)))) {
(void)({ const Value t259700[] = {s2_104706, get(g_104709, NM(2013), SITE(169526))}; call(G.evening_5106, undefined, t259700, uint32_t(2)); });
}
(void)({ const bool t259701 = true; put(get(s2_104706, NM(35), SITE(169527)), k_104707, Value(t259701)); t259701; });
}
} else {
{
Value c2_104710 = ({ const Value t259702[] = {s2_104706, id_104708}; call(G.own8_5032, undefined, t259702, uint32_t(2)); });
(void)({ const Value t259703[] = {({ const Value t259704 = c2_104710; !truthy(t259704) ? t259704 : Value(!truthy(element(get(c2_104710, NM(2103), SITE(169528)), k_104707))); }), TX(15703)}; call(G.need2_5104, undefined, t259703, uint32_t(2)); });
(void)({ const double t259705 = 1.0; put(get(c2_104710, NM(2103), SITE(169529)), k_104707, Value(t259705)); t259705; });
}
}
(void)f5261(s2_104706, Value((-num(get(g_104709, NM(496), SITE(169530))))), TX(15704));
if (equal(k_104707, TX(3074))) {
(void)({ const Value t259706[] = {s2_104706, TX(15705), TX(2831)}; call(G.note_4994, undefined, t259706, uint32_t(3)); });
}
return undefined;
}
// function 159424
Value w18922(const Call& c) { (void)c;     Value l_104776 = c[0]; 
return Value(equal(get(l_104776, NM(232), SITE(169859)), Value(2.0)));
}
// skyAt 159785
Value w18970(const Call& c) { Globals& G = *now_; (void)c;     Value e_104883 = c[0]; 
Value k_104884 = get(e_104883, NM(336), SITE(170076));
return ({ const Value t260417 = k_104884; !truthy(t260417) ? t260417 : made(SHAPE(560), {(truthy(get(e_104883, NM(508), SITE(170078))) ? TX(7027) : get(k_104884, NM(4), SITE(170077))), ({ const Value t260413[] = {Value(Jmod(num(({ Value t260416 = get(k_104884, NM(197), SITE(170079)); add(t260416, Value(({ Value t260415 = get(k_104884, NM(413), SITE(170080)); (num(t260415) * num((truthy(get(e_104883, NM(989), SITE(170087))) ? Value(({ double t260414 = Jmax(0.0, (num(get(e_104883, NM(15), SITE(170081))) - 1.0)); (t260414 + (((equal(get(e_104883, NM(1047), SITE(170082)), TX(3070)) && less(get(e_104883, NM(2146), SITE(170083)), Value(1.0), 0)) && !truthy(get(e_104883, NM(1347), SITE(170084)))) ? 0.4 : 0.0)); })) : lengthOf(get(e_104883, NM(1969), SITE(170085)), SITE(170086))))); }))); })), 24.0))}; call(G.r2_4914, undefined, t260413, uint32_t(1)); })}); });
}
// function 160968
Value w19073(const Call& c) { Globals& G = *now_; (void)c;     Value x_105118 = c[0]; 
return get(({ Value t261263 = G.FAULTS_4950; element(t261263, get(x_105118, NM(196), SITE(170953))); }), NM(934), SITE(170954));
}
// function 160969
Value w19076(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_105098 = c.fn->held_()[0]; const Value c2_105101 = c.fn->held_()[1];  Value x_105121 = c[0]; 
return ({ const Value t261267[] = {s2_105098, c2_105101, x_105121}; call(G.spell2_5061, undefined, t261267, uint32_t(3)); });
}
// function 160995
Value w19106(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_105153 = c.fn->held_()[0]; const Value c2_105156 = c.fn->held_()[1];  Value x_105174 = c[0]; 
return ({ const Value t261670[] = {s2_105153, c2_105156, x_105174, Value(false)}; call(G.spell2_5061, undefined, t261670, uint32_t(4)); });
}
// function 161013
Value w19125(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_105153 = c.fn->held_()[0]; const Value c2_105156 = c.fn->held_()[1]; const Value m3_105201 = c.fn->held_()[2];  Value h4_105202 = c[0]; 
Value q2_105203 = ({ const Value t261713[] = {s2_105153, c2_105156, h4_105202}; call(G.mixJob_5112, undefined, t261713, uint32_t(3)); });
return ({ const Value t261714[] = {glue({({ const Value t261715[] = {m3_105201}; call(G.cap3_4991, undefined, t261715, uint32_t(1)); }), TX(3581), (equal(h4_105202, TX(2925)) ? TX(16224) : element(({ const Value t261716 = get(element(G.HANDS_4962, h4_105202), NM(64), SITE(171384)); ({ const Value t261717[] = {TX(220)}; invoke(t261716, NM(20), SITE(171385), t261717, uint32_t(1)); }); }), 0.0))}), listed({TX(4574), get(c2_105156, NM(49), SITE(171386)), m3_105201, h4_105202}), made(SHAPE(753), {get(q2_105203, NM(543), SITE(171387)), Value((equal(h4_105202, TX(2925)) ? 1.0 : 0.0)), ({ const Value t261719 = glue({(equal(m3_105201, TX(14772)) ? glue({TX(2872), ({ const Value t261718[] = {Value((f5266(c2_105156, undefined, undefined) * 0.006))}; call(G.sec5_4919, undefined, t261718, uint32_t(1)); }), TX(16225)}) : TX(16226)), TX(220), (equal(h4_105202, TX(2925)) ? (truthy(get(c2_105156, NM(1979), SITE(171389))) ? TX(16227) : glue({TX(16228), Value(Jround((num(get(q2_105203, NM(943), SITE(171388))) * 100.0))), TX(16229)})) : TX(2))}); invoke(t261719, NM(1086), SITE(171390), nullptr, uint32_t(0)); }), (truthy(({ const Value t261725[] = {s2_105153, c2_105156}; call(G.ready6_5029, undefined, t261725, uint32_t(2)); })) ? (truthy(({ const Value t261724 = ({ const bool t261723 = equal(({ Value t261721; t261721 = ({ const Value t261722 = get(c2_105156, NM(615), SITE(171391)); if (t261722.none()) goto L261720; get(t261722, NM(158), SITE(171392)); }); L261720: t261721; }), m3_105201); !t261723 ? Value(t261723) : get(get(c2_105156, NM(615), SITE(171393)), NM(1241), SITE(171394)); }); !truthy(t261724) ? t261724 : get(get(c2_105156, NM(615), SITE(171395)), NM(2388), SITE(171396)); })) ? TX(15710) : TX(2)) : TX(3137))})}; call(G.ch_5174, undefined, t261714, uint32_t(3)); });
}
// market 161056
Value w19146(const Call& c) { Globals& G = *now_; (void)c;     Value s2_105242 = c[0]; Value id_105243 = c[1]; 
Value l_105244 = ({ const Value t261822 = get(s2_105242, NM(1774), SITE(171486)); ({ const Value t261823[] = {Value(function(w19147, "", 1, {id_105243}, 2))}; invoke(t261822, NM(370), SITE(171487), t261823, uint32_t(1)); }); });
if (!truthy(l_105244)) {
return made(SHAPE(2600), {TX(3677), TX(3689), ({ Value t261825 = listed({TX(16250), TX(16251), TX(16252), TX(16253)}); element(t261825, ({ const Value t261824[] = {s2_105242}; call(G.tier_5087, undefined, t261824, uint32_t(1)); })); }), G.SCREENS_5177, ({ Arr* t261826 = array(3); spread(t261826, ({ const Value t261830 = ({ const Value t261828 = ({ Arr* t261827 = array(1); spread(t261827, get(s2_105242, NM(1774), SITE(171488))); Value{t261827}; }); ({ const Value t261829[] = {Value(function(w19148, "", 2, {}, 2))}; invoke(t261828, NM(67), SITE(171489), t261829, uint32_t(1)); }); }); ({ const Value t261831[] = {Value(function(w19149, "", 1, {s2_105242}, 2))}; invoke(t261830, NM(16), SITE(171490), t261831, uint32_t(1)); }); })); t261826->push(made(SHAPE(742), {TX(2), listed({made(SHAPE(2583), {TX(16243), listed({TX(16242)}), TX(16254)})})})); t261826->push(made(SHAPE(770), {Value(1.0), TX(16255), (truthy(({ const Value t261837 = lengthOf(get(s2_105242, NM(2087), SITE(171495)), SITE(171496)); !truthy(t261837) ? t261837 : Value(!truthy(get(s2_105242, NM(2082), SITE(171497)))); })) ? glue({TX(16167), ({ const Value t261832[] = {({ const Value t261833 = global(NM(14), SITE(171491)); ({ Arr* t261834 = array(1); spread(t261834, ({ const Value t261835 = get(s2_105242, NM(2087), SITE(171492)); ({ const Value t261836[] = {Value(function(w19150, "", 1, {}, 2))}; invoke(t261835, NM(16), SITE(171493), t261836, uint32_t(1)); }); })); const Value t261834r = invoke(t261833, NM(302), SITE(171494), t261834->a, uint32_t(t261834->n)); keep(t261834); t261834r; }); })}; call(G.money_4917, undefined, t261832, uint32_t(1)); })}) : TX(2)), (truthy(get(s2_105242, NM(2082), SITE(171500))) ? glue({TX(16256), ({ const Value t261838[] = {get(get(s2_105242, NM(2082), SITE(171498)), NM(135), SITE(171499))}; call(G.a_4946, undefined, t261838, uint32_t(1)); }), TX(16257)}) : TX(16258)), (truthy(({ const Value t261841 = get(s2_105242, NM(2082), SITE(171503)); truthy(t261841) ? t261841 : get(s2_105242, NM(2081), SITE(171504)); })) ? Value(array()) : ({ const Value t261839 = get(s2_105242, NM(2087), SITE(171501)); ({ const Value t261840[] = {Value(function(w19151, "", 2, {s2_105242}, 2))}; invoke(t261839, NM(490), SITE(171502), t261840, uint32_t(1)); }); }))})); Value{t261826}; })});
}
Value c2_105245 = get(l_105244, NM(957), SITE(171505)); Value clues_105246 = ({ const Value t261842 = get(l_105244, NM(1952), SITE(171506)); ({ const Value t261843[] = {Value(function(w19152, "", 1, {c2_105245}, 2))}; invoke(t261842, NM(16), SITE(171507), t261843, uint32_t(1)); }); }); Value k_105247 = get(l_105244, NM(2136), SITE(171508));
return made(SHAPE(2601), {TX(3677), glue({({ const Value t261844[] = {get(c2_105245, NM(135), SITE(171509))}; call(G.carName_4934, undefined, t261844, uint32_t(1)); }), TX(2726), get(({ Value t261845 = G.CARS4_4928; element(t261845, get(c2_105245, NM(135), SITE(171510))); }), NM(411), SITE(171511))}), glue({get(l_105244, NM(125), SITE(171512)), TX(220), (truthy(get(l_105244, NM(1226), SITE(171514))) ? glue({TX(16259), ({ const Value t261846[] = {get(l_105244, NM(1226), SITE(171513))}; call(G.money_4917, undefined, t261846, uint32_t(1)); }), TX(2846)}) : TX(2))}), get(c2_105245, NM(135), SITE(171515)), ({ const Value t261847[] = {c2_105245}; call(G.coatOf_5007, undefined, t261847, uint32_t(1)); }), get(l_105244, NM(49), SITE(171516)), (truthy(get(l_105244, NM(3965), SITE(171517))) ? TX(2) : TX(16260)), listed({listed({TX(16261), ({ const Value t261848[] = {get(l_105244, NM(535), SITE(171518))}; call(G.money_4917, undefined, t261848, uint32_t(1)); })}), listed({TX(16262), glue({({ const Value t261849[] = {get(({ Value t261850 = G.CARS4_4928; element(t261850, get(c2_105245, NM(135), SITE(171519))); }), NM(2067), SITE(171520))}; call(G.money_4917, undefined, t261849, uint32_t(1)); }), TX(2874), ({ const Value t261851[] = {get(({ Value t261852 = G.CARS4_4928; element(t261852, get(c2_105245, NM(135), SITE(171521))); }), NM(2071), SITE(171522))}; call(G.money_4917, undefined, t261851, uint32_t(1)); })})}), listed({TX(2738), glue({({ const Value t261853[] = {get(c2_105245, NM(135), SITE(171523)), get(get(c2_105245, NM(1742), SITE(171524)), NM(56), SITE(171525))}; call(G.tyreName_4948, undefined, t261853, uint32_t(2)); }), TX(2726), get(get(c2_105245, NM(1742), SITE(171526)), NM(12), SITE(171527)), TX(4856)})}), listed({TX(3696), ({ const Value t261854[] = {get(s2_105242, NM(1942), SITE(171528))}; call(G.money_4917, undefined, t261854, uint32_t(1)); })})}), f5394(s2_105242, c2_105245), listed({TX(3677)}), listed({made(SHAPE(745), {TX(16263), ({ const Value t261873 = ({ Arr* t261855 = array(3); spread(t261855, (truthy(({ const Value t261856 = get(l_105244, NM(3965), SITE(171532)); truthy(t261856) ? t261856 : get(l_105244, NM(2135), SITE(171533)); })) ? (truthy(lengthOf(clues_105246, SITE(171530))) ? clues_105246 : listed({(truthy(get(l_105244, NM(2135), SITE(171529))) ? TX(16151) : TX(16264))})) : (truthy(get(l_105244, NM(3624), SITE(171531))) ? Value(array()) : listed({TX(16265)})))); spread(t261855, (truthy(get(l_105244, NM(3624), SITE(171541))) ? listed({(truthy(lengthOf(get(l_105244, NM(3624), SITE(171539)), SITE(171540))) ? ({ const Value t261861 = ({ const Value t261859 = ({ const Value t261857 = get(l_105244, NM(3624), SITE(171534)); ({ const Value t261858[] = {Value(function(w19153, "", 1, {c2_105245}, 2))}; invoke(t261857, NM(16), SITE(171535), t261858, uint32_t(1)); }); }); ({ const Value t261860[] = {global(NM(519), SITE(171536))}; invoke(t261859, NM(52), SITE(171537), t261860, uint32_t(1)); }); }); ({ const Value t261862[] = {TX(220)}; invoke(t261861, NM(17), SITE(171538), t261862, uint32_t(1)); }); }) : TX(16266))}) : Value(array()))); spread(t261855, (truthy(k_105247) ? listed({glue({get(({ Value t261863 = G.HANDS_4962; element(t261863, get(k_105247, NM(936), SITE(171542))); }), NM(64), SITE(171543)), TX(16267), ({ const Value t261864[] = {get(k_105247, NM(1893), SITE(171544))}; call(G.cond_5173, undefined, t261864, uint32_t(1)); }), TX(16268), ({ const Value t261865[] = {get(k_105247, NM(1900), SITE(171545))}; call(G.cond_5173, undefined, t261865, uint32_t(1)); }), TX(16269), ({ const Value t261866[] = {get(k_105247, NM(1975), SITE(171546))}; call(G.cond_5173, undefined, t261866, uint32_t(1)); }), TX(2807), (truthy(({ const Value t261872 = lengthOf(get(k_105247, NM(3966), SITE(171552)), SITE(171553)); truthy(t261872) ? t261872 : get(l_105244, NM(1010), SITE(171554)); })) ? add(({ const Value t261870 = ({ const Value t261868 = ({ Arr* t261867 = array(2); spread(t261867, get(k_105247, NM(3966), SITE(171547))); spread(t261867, (truthy(get(l_105244, NM(1010), SITE(171549))) ? listed({get(l_105244, NM(1010), SITE(171548))}) : Value(array()))); Value{t261867}; }); ({ const Value t261869[] = {Value(function(w19154, "", 1, {c2_105245}, 2))}; invoke(t261868, NM(16), SITE(171550), t261869, uint32_t(1)); }); }); ({ const Value t261871[] = {TX(2807)}; invoke(t261870, NM(17), SITE(171551), t261871, uint32_t(1)); }); }), TX(2846)) : TX(16270))})}) : Value(array()))); Value{t261855}; }); ({ const Value t261874[] = {TX(220)}; invoke(t261873, NM(17), SITE(171555), t261874, uint32_t(1)); }); }), listed({({ const Value t261875[] = {TX(16271), listed({TX(16272), get(l_105244, NM(49), SITE(171556))}), made(SHAPE(755), {TX(16260), (truthy(get(l_105244, NM(3965), SITE(171557))) ? TX(16273) : TX(2))})}; call(G.ch_5174, undefined, t261875, uint32_t(3)); }), ({ const Value t261876[] = {TX(16274), listed({TX(16275), get(l_105244, NM(49), SITE(171558))}), made(SHAPE(751), {Value(1.0), TX(16276), (truthy(get(l_105244, NM(2135), SITE(171559))) ? TX(15628) : TX(2))})}; call(G.ch_5174, undefined, t261876, uint32_t(3)); }), ({ const Value t261877[] = {TX(16277), listed({TX(13851), get(l_105244, NM(49), SITE(171560)), TX(2929)}), made(SHAPE(750), {Value(50.0), TX(16278), (truthy(k_105247) ? TX(15629) : TX(2))})}; call(G.ch_5174, undefined, t261877, uint32_t(3)); }), ({ const Value t261878[] = {TX(16279), listed({TX(13851), get(l_105244, NM(49), SITE(171561)), TX(2931)}), made(SHAPE(750), {Value(140.0), TX(16159), (truthy(k_105247) ? TX(15629) : TX(2))})}; call(G.ch_5174, undefined, t261878, uint32_t(3)); })})}), made(SHAPE(745), {TX(16280), ({ const Value t261879[] = {s2_105242, c2_105245}; call(G.toRace_5034, undefined, t261879, uint32_t(2)); }), Value(array())}), made(SHAPE(742), {TX(16281), ({ Arr* t261880 = array(3); t261880->push(({ const Value t261881[] = {TX(16282), listed({TX(4625), get(l_105244, NM(49), SITE(171562))}), made(SHAPE(755), {TX(16283), (truthy(get(l_105244, NM(2137), SITE(171563))) ? TX(15630) : TX(2))})}; call(G.ch_5174, undefined, t261881, uint32_t(3)); })); t261880->push(({ const Value t261882[] = {TX(16284), listed({TX(4627), get(l_105244, NM(49), SITE(171564))}), made(SHAPE(2602), {get(l_105244, NM(535), SITE(171565)), Value(true), (less(lengthOf(get(s2_105242, NM(1417), SITE(171566)), SITE(171567)), Value(4.0), 3) ? TX(16285) : TX(2))})}; call(G.ch_5174, undefined, t261882, uint32_t(3)); })); spread(t261880, (less(get(l_105244, NM(535), SITE(171578)), Value(12000.0), 3) ? listed({({ const Value t261883[] = {TX(16286), listed({TX(4628), get(l_105244, NM(49), SITE(171568))}), made(SHAPE(750), {({ const Value t261884[] = {Value((num(get(l_105244, NM(535), SITE(171569))) * 0.35))}; call(G.round52_4918, undefined, t261884, uint32_t(1)); }), glue({TX(16287), ({ const Value t261885[] = {Value((({ Value t261887 = get(l_105244, NM(535), SITE(171570)); (num(t261887) - num(({ const Value t261886[] = {Value((num(get(l_105244, NM(535), SITE(171571))) * 0.35))}; call(G.round52_4918, undefined, t261886, uint32_t(1)); }))); }) * 0.006))}; call(G.money_4917, undefined, t261885, uint32_t(1)); }), TX(16288)}), (less(get(s2_105242, NM(64), SITE(171577)), Value(40.0), 0) ? TX(16289) : (truthy(get(s2_105242, NM(2015), SITE(171576))) ? TX(16290) : (({ Value t261889 = get(get(s2_105242, NM(1982), SITE(171574)), NM(3967), SITE(171575)); less(t261889, ({ const Value t261888[] = {s2_105242}; call(G.stamp2_5031, undefined, t261888, uint32_t(1)); }), 1); }) ? TX(15719) : (less(lengthOf(get(s2_105242, NM(1417), SITE(171572)), SITE(171573)), Value(4.0), 3) ? TX(16285) : TX(2)))))})}; call(G.ch_5174, undefined, t261883, uint32_t(3)); })}) : Value(array()))); Value{t261880}; })})})});
}
// function 161058
Value w19151(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_105242 = c.fn->held_()[0];  Value h4_105253 = c[0]; Value k2_105254 = c[1]; 
return listed({({ const Value t261899[] = {({ const Value t261900[] = {get(h4_105253, NM(135), SITE(171598))}; call(G.carName_4934, undefined, t261900, uint32_t(1)); }), listed({TX(3334), k2_105254, Value(0.0)}), made(SHAPE(750), {get(h4_105253, NM(278), SITE(171599)), glue({TX(3684), ({ const Value t261901[] = {Value((num(element(get(({ Value t261902 = G.T4_4933; element(t261902, get(h4_105253, NM(135), SITE(171600))); }), NM(1914), SITE(171601)), 2.0)) * 1.012))}; call(G.sec5_4919, undefined, t261901, uint32_t(1)); }), TX(16291), ({ const Value t261903[] = {get(h4_105253, NM(2083), SITE(171602))}; call(G.money_4917, undefined, t261903, uint32_t(1)); }), TX(2846), (less(get(({ Value t261904 = G.CARS4_4928; element(t261904, get(h4_105253, NM(135), SITE(171603))); }), NM(2071), SITE(171604)), Value(60000.0), 1) ? TX(16292) : TX(2))}), ((({ Value t261908 = get(get(s2_105242, NM(1982), SITE(171609)), NM(3967), SITE(171610)); less(t261908, ({ const Value t261907[] = {s2_105242}; call(G.stamp2_5031, undefined, t261907, uint32_t(1)); }), 1); }) && less(get(({ Value t261909 = G.CARS4_4928; element(t261909, get(h4_105253, NM(135), SITE(171611))); }), NM(2071), SITE(171612)), Value(20000.0), 3)) ? TX(15801) : ((less(get(({ Value t261905 = G.CARS4_4928; element(t261905, get(h4_105253, NM(135), SITE(171605))); }), NM(2071), SITE(171606)), Value(60000.0), 1) && ({ Value t261906 = get(s2_105242, NM(1942), SITE(171607)); less(t261906, add(get(h4_105253, NM(278), SITE(171608)), Value(2500.0)), 0); })) ? TX(16293) : TX(2)))})}; call(G.ch_5174, undefined, t261899, uint32_t(3)); }), ({ const Value t261910[] = {glue({({ const Value t261911[] = {get(h4_105253, NM(135), SITE(171613))}; call(G.carName_4934, undefined, t261911, uint32_t(1)); }), TX(16294)}), listed({TX(3334), k2_105254, Value(1.0)}), made(SHAPE(750), {({ Value t261913 = get(h4_105253, NM(278), SITE(171614)); add(t261913, ({ const Value t261912[] = {Value((num(get(h4_105253, NM(278), SITE(171615))) * 0.45))}; call(G.round52_4918, undefined, t261912, uint32_t(1)); })); }), glue({TX(16295), ({ const Value t261914[] = {({ const Value t261915[] = {Value((num(get(h4_105253, NM(2083), SITE(171616))) * 0.3))}; call(G.round52_4918, undefined, t261915, uint32_t(1)); })}; call(G.money_4917, undefined, t261914, uint32_t(1)); }), TX(2846)}), ((({ Value t261919 = get(get(s2_105242, NM(1982), SITE(171621)), NM(3967), SITE(171622)); less(t261919, ({ const Value t261918[] = {s2_105242}; call(G.stamp2_5031, undefined, t261918, uint32_t(1)); }), 1); }) && less(get(({ Value t261920 = G.CARS4_4928; element(t261920, get(h4_105253, NM(135), SITE(171623))); }), NM(2071), SITE(171624)), Value(20000.0), 3)) ? TX(15801) : ((less(get(({ Value t261916 = G.CARS4_4928; element(t261916, get(h4_105253, NM(135), SITE(171617))); }), NM(2071), SITE(171618)), Value(60000.0), 1) && ({ Value t261917 = get(s2_105242, NM(1942), SITE(171619)); less(t261917, Value(((num(get(h4_105253, NM(278), SITE(171620))) * 1.45) + 2500.0)), 0); })) ? TX(16293) : TX(2)))})}; call(G.ch_5174, undefined, t261910, uint32_t(3)); })});
}
// planks 161488
Value w19252(const Call& c) { Globals& G = *now_; (void)c;      
return G.planks_7221;
}
// function 162004
Value w19266(const Call& c) { Globals& G = *now_; (void)c;     Value p3_105500 = c[0]; 
return ({ const Value t262640[] = {p3_105500, listed({listed({TX(16394), Value(0.15), Value(0.12)}), listed({TX(16395), Value(0.055), Value(0.062), TX(7164)})})}; call(G.plate3_1727, undefined, t262640, uint32_t(2)); });
}
// function 162077
Value w19292(const Call& c) { (void)c;   const double e_105551 = num(c.fn->held_()[0]); const double u_105550 = num(c.fn->held_()[1]); const double q2_105549 = num(c.fn->held_()[2]); Box* n3_105548 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value c2_105545 = c.fn->held_()[4];  Value p2_105552 = c[0]; 
return ({ const Value t262759 = p2_105552; ({ const Value t262760[] = {Value((0.04 + e_105551)), Value((0.02 + ((0.24 * u_105550) * (0.4 + (0.6 * q2_105549))))), Value((0.006 + (0.012 * Jmod((num(n3_105548->v) * 0.23), 1.0)))), get(get(c2_105545, NM(77), SITE(172644)), NM(499), SITE(172645)), Value(0.0)}; invoke(t262759, NM(137), SITE(172646), t262760, uint32_t(5)); }); });
}
// function 162531
Value w19340(const Call& c) { (void)c;     Value c2_105725 = c[0]; 
return ({ const Value t263224 = get(c2_105725, NM(236), SITE(173083)); ({ const Value t263225[] = {({ const Value t263226 = c2_105725; ({ const Value t263227[] = {add(get(get(get(get(c2_105725, NM(663), SITE(173084)), NM(53), SITE(173085)), NM(1867), SITE(173086)), NM(7), SITE(173087)), Value(0.72))}; invoke(t263226, NM(108), SITE(173088), t263227, uint32_t(1)); }); }), Value(({ Value t263228 = get(get(c2_105725, NM(549), SITE(173089)), NM(113), SITE(173090)); (num(t263228) - (1.45 * num(get(get(c2_105725, NM(549), SITE(173091)), NM(158), SITE(173092))))); })), Value(function(w19341, "", 1, {c2_105725}, 2))}; invoke(t263224, NM(53), SITE(173093), t263225, uint32_t(3)); }); });
}
// function 163678
Value w19513(const Call& c) { (void)c;     const Value t264173 = listOf(c[0]); Value t_106119 = element(t264173, 0.0); Value w_106120 = element(t264173, 1.0); Value q2_106121 = element(t264173, 2.0); 
return listed({t_106119, (equal(w_106120, TX(2931)) ? TX(2930) : (equal(w_106120, TX(1000)) ? TX(3359) : w_106120)), q2_106121});
}
// function 163903
Value w19570(const Call& c) { (void)c;      
return Value(1.0);
}
// key 163935
Value w19596(const Call& c) { Globals& G = *now_; (void)c;      
return G.key6_5380;
}
// piston 164657
Value w19687(const Call& c) { (void)c;     Value p_106433 = c[0]; 
(void)({ const Value t265063 = p_106433; ({ const Value t265064[] = {Value(0.0), Value(0.0), Value(0.34), Value(0.02), TX(4073)}; invoke(t265063, NM(152), SITE(174464), t265064, uint32_t(5)); }); });
(void)({ const Value t265065 = p_106433; ({ const Value t265066[] = {Value(0.02), Value(0.02), Value(0.156), Value(0.1), ({ const Value t265067 = p_106433; ({ const Value t265068[] = {Value(0.02), Value(0.0), Value(0.176), Value(0.0), listed({Value(0.0), TX(4023)}), listed({Value(0.4), TX(4193)}), listed({Value(1.0), TX(16671)})}; invoke(t265067, NM(251), SITE(174465), t265068, uint32_t(7)); }); }), Value(1.0), Value(0.008)}; invoke(t265065, NM(152), SITE(174466), t265066, uint32_t(7)); }); });
for (Walk t265069(listed({Value(0.1), Value(0.088), Value(0.076)})); t265069.next();) { Value y_106434 = t265069.now();
(void)({ const Value t265070 = p_106433; ({ const Value t265071[] = {listed({listed({Value(0.02), y_106434}), listed({Value(0.176), y_106434})}), TX(245), Value(0.004)}; invoke(t265070, NM(198), SITE(174467), t265071, uint32_t(3)); }); });
}
(void)({ const Value t265072 = p_106433; ({ const Value t265073[] = {Value(0.098), Value(0.052), Value(0.018), TX(245)}; invoke(t265072, NM(137), SITE(174468), t265073, uint32_t(4)); }); });
(void)({ const Value t265074 = p_106433; ({ const Value t265075[] = {listed({listed({Value(0.05), Value(0.03)}), listed({Value(0.055), Value(0.115)})}), TX(16672), Value(0.008)}; invoke(t265074, NM(198), SITE(174469), t265075, uint32_t(3)); }); });
(void)({ const Value t265076 = p_106433; ({ const Value t265077[] = {listed({listed({Value(0.14), Value(0.03)}), listed({Value(0.135), Value(0.1)})}), TX(16672), Value(0.006)}; invoke(t265076, NM(198), SITE(174470), t265077, uint32_t(3)); }); });
(void)({ const Value t265078 = p_106433; ({ const Value t265079[] = {Value(0.098), Value(0.127), Value(0.066), Value(0.007), TX(4159)}; invoke(t265078, NM(231), SITE(174471), t265079, uint32_t(5)); }); });
(void)({ const Value t265080 = p_106433; ({ const Value t265081[] = {Value(0.066), Value(0.132), Value(0.064), Value(0.05), TX(4182), Value(1.0), Value(0.008)}; invoke(t265080, NM(152), SITE(174472), t265081, uint32_t(7)); }); });
(void)({ const Value t265082 = p_106433; ({ const Value t265083[] = {Value(0.136), Value(0.157), Value(0.014), Value((-1.4)), Value(1.4), TX(4182), Value(0.007)}; invoke(t265082, NM(190), SITE(174473), t265083, uint32_t(7)); }); });
(void)({ const Value t265084 = p_106433; ({ const Value t265085[] = {Value(0.195), Value(0.025), Value(0.13), Value(0.07), TX(4269), Value(1.0), Value(0.004)}; invoke(t265084, NM(152), SITE(174474), t265085, uint32_t(7)); }); });
(void)({ const Value t265086 = p_106433; ({ const Value t265087[] = {TX(16673), Value(0.26), Value(0.063), Value(0.026), TX(4352)}; invoke(t265086, NM(147), SITE(174475), t265087, uint32_t(5)); }); });
(void)({ const Value t265088 = p_106433; ({ const Value t265089[] = {TX(16674), Value(0.26), Value(0.034), Value(0.026), TX(4352)}; invoke(t265088, NM(147), SITE(174476), t265089, uint32_t(5)); }); });
return undefined;
}
// inside11 165075
Value w19703(const Call& c) { (void)c;     Value f3_106487 = c[0]; 
return Value(function(w19704, "", 1, {f3_106487}, 2));
}
// function 165128
Value w19724(const Call& c) { (void)c;   const double u_106525 = num(c.fn->held_()[0]);  Value p2_106529 = c[0]; 
(void)({ const Value t265340 = p2_106529; ({ const Value t265341[] = {listed({listed({Value((-0.05)), Value(0.0)}), listed({Value(0.05), Value(0.0)}), listed({Value(0.06), Value(0.1)}), listed({Value((-0.06)), Value(0.1)})}), TX(4314)}; invoke(t265340, NM(236), SITE(174653), t265341, uint32_t(2)); }); });
(void)({ const Value t265342 = p2_106529; ({ const Value t265343[] = {TX(16708), Value(0.0), Value(0.03), Value(0.03), TX(4111)}; invoke(t265342, NM(147), SITE(174654), t265343, uint32_t(5)); }); });
if ((u_106525 < 0.15)) {
(void)({ const Value t265344 = p2_106529; ({ const Value t265345[] = {Value(0.0), Value(0.1), Value((0.02 + (u_106525 * 0.2))), Value(0.0), Value(M_PI), TX(16709), Value(0.005)}; invoke(t265344, NM(190), SITE(174655), t265345, uint32_t(7)); }); });
}
return undefined;
}
// at 165421
Value w19783(const Call& c) { (void)c;   const Value h4_106680 = c.fn->held_()[0]; const Value g_106679 = c.fn->held_()[1];  Value t_106682 = c[0]; 
return made(SHAPE(2646), {({ const Value t265820 = h4_106680; ({ const Value t265821[] = {t_106682}; invoke(t265820, NM(53), SITE(175012), t265821, uint32_t(1)); }); }), listed({({ const Value t265822 = g_106679; ({ const Value t265823[] = {t_106682}; invoke(t265822, NM(53), SITE(175013), t265823, uint32_t(1)); }); })})});
}
// function 165722
Value w19827(const Call& c) { Globals& G = *now_; (void)c;     Value p3_106774 = c[0]; 
return ({ const Value t266151[] = {p3_106774, Value(1.0)}; call(G.lying_1691, undefined, t266151, uint32_t(2)); });
}
// screen4 165966
Value w19865(const Call& c) { Globals& G = *now_; (void)c;     Value G17_106920 = c[0]; 
return ({ const Value t266503 = G.screens_5418; const Value t266504 = get(G17_106920, NM(135), SITE(175401)); Value t266502 = element(t266503, t266504); if (!truthy(t266502)) { t266502 = ({ const Value t266505 = Value(function(w19866, "", 0, {G17_106920}, 2)); call(t266505, undefined, nullptr, uint32_t(0)); }); put(t266503, t266504, t266502); } t266502; });
}
// glitter 166200
Value w19917(const Call& c) { (void)c;     Value p_107020 = c[0]; Value x_107021 = c[1]; Value u_107022 = c[2]; Value t_107023 = c[3]; 
(void)({ const Value t266719 = p_107020; ({ const Value t266720[] = {glue({TX(1694), Value((num(x_107021) - (0.16 * num(u_107022)))), TX(16848), x_107021, TX(220), Value(0.03), TX(220), add(x_107021, Value((0.2 * num(u_107022)))), TX(16848), add(x_107021, Value(0.05)), TX(16862), Value((num(x_107021) - (0.16 * num(u_107022)))), TX(16850)}), TX(4441), Value(0.0)}; invoke(t266719, NM(232), SITE(175529), t266720, uint32_t(3)); }); });
{ double n3_107024 = 0.0;
for (; (n3_107024 < 16.0); (n3_107024 = (n3_107024 + 1.0))) {
{
Value a2_107025 = add(x_107021, Value(((((Jmod((n3_107024 * 37.0), 100.0) / 100.0) - 0.5) * 0.3) * num(u_107022))));
if ((std::sin(({ double t266722 = (num(t_107023) * 3.0); (t266722 + (n3_107024 * 2.0)); })) > (-0.2))) {
(void)({ const Value t266723 = p_107020; ({ const Value t266724[] = {a2_107025, Value((0.012 + ((Jmod((n3_107024 * 13.0), 10.0) - 5.0) * 0.0011))), Value(0.0028), (truthy(double(i32(n3_107024) & i32(1.0))) ? TX(16863) : TX(3801)), Value(0.0)}; invoke(t266723, NM(137), SITE(175530), t266724, uint32_t(5)); }); });
}
}
} }
return undefined;
}
// function 166617
Value w19935(const Call& c) { Globals& G = *now_; (void)c;   const Value m3_107083 = c.fn->held_()[0]; const Value col_107086 = c.fn->held_()[1]; const Value to_107084 = c.fn->held_()[2]; const Value y_107085 = c.fn->held_()[3];  Value p_107087 = c[0]; 
double hx7_107088 = (num(({ Value t266804 = get(m3_107083, NM(7), SITE(175572)); add(t266804, Value(({ Value t266803 = ({ Value t266801 = element(get(get(m3_107083, NM(663), SITE(175573)), NM(115), SITE(175574)), 0.0); add(t266801, Value((std::sin(((num(get(get(m3_107083, NM(663), SITE(175575)), NM(669), SITE(175576))) * 0.6) + 0.04)) * 0.52))); }); (num(t266803) * num(({ const Value t266802 = get(m3_107083, NM(158), SITE(175577)); truthy(t266802) ? t266802 : Value(1.0); }))); }))); })) - 0.02); double hy2_107089 = (num(({ double t266807 = ({ double t266806 = (num(({ const Value t266805 = get(m3_107083, NM(664), SITE(175578)); truthy(t266805) ? t266805 : Value(0.9); })) - 0.02); (t266806 + (std::cos(((num(get(get(m3_107083, NM(663), SITE(175579)), NM(669), SITE(175580))) * 0.6) + 0.04)) * 0.52)); }); add(Value(t266807), element(get(get(m3_107083, NM(663), SITE(175581)), NM(115), SITE(175582)), 1.0)); })) - 0.09); Value X_107090 = get(p_107087, NM(7), SITE(175583));
for (Walk t266808(listed({listed({G.INK4_1678, Value(0.028)}), listed({col_107086, Value(0.016)})})); t266808.next();) { const Value t266809 = listOf(t266808.now()); Value c2_107091 = element(t266809, 0.0); Value w_107092 = element(t266809, 1.0);
{
(void)({ const Value t266810 = c2_107091; set(X_107090, NM(173), t266810, SITE(175584)); t266810; });
(void)({ const Value t266813 = ({ const Value t266811 = p_107087; ({ const Value t266812[] = {w_107092}; invoke(t266811, NM(4), SITE(175585), t266812, uint32_t(1)); }); }); set(X_107090, NM(177), t266813, SITE(175586)); t266813; });
(void)({ const Value t266814 = X_107090; invoke(t266814, NM(174), SITE(175587), nullptr, uint32_t(0)); });
(void)({ const Value t266815 = X_107090; ({ const Value t266816[] = {Value(hx7_107088), Value(hy2_107089)}; invoke(t266815, NM(181), SITE(175588), t266816, uint32_t(2)); }); });
(void)({ const Value t266817 = X_107090; ({ const Value t266818[] = {Value((hx7_107088 - 0.1)), Value(0.25), Value((num(get(m3_107083, NM(7), SITE(175589))) - 0.15)), Value(0.02), Value((num(get(m3_107083, NM(7), SITE(175590))) - 0.7)), Value(0.012)}; invoke(t266817, NM(228), SITE(175591), t266818, uint32_t(6)); }); });
(void)({ const Value t266819 = X_107090; ({ const Value t266820[] = {Value((num(get(m3_107083, NM(7), SITE(175592))) - 1.4)), Value(0.0), add(to_107084, Value(0.5)), Value(0.02), to_107084, y_107085}; invoke(t266819, NM(228), SITE(175593), t266820, uint32_t(6)); }); });
(void)({ const Value t266821 = X_107090; invoke(t266821, NM(178), SITE(175594), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// at 167535
Value w19981(const Call& c) { Globals& G = *now_; (void)c;   const Value w_107199 = c.fn->held_()[0]; const double hit2_107201 = num(c.fn->held_()[1]);  Value t_107202 = c[0]; 
Value m3_107203 = ({ const Value t266987 = w_107199; ({ const Value t266988[] = {t_107202}; invoke(t266987, NM(53), SITE(175716), t266988, uint32_t(1)); }); });
if (equal(get(m3_107203, NM(138), SITE(175717)), TX(16873))) {
(void)({ const Value t266990 = made(SHAPE(97), {listed({Value((0.32 - (0.24 * num((less(t_107202, Value(hit2_107201), 0) ? Value(Jmin(1.0, ((hit2_107201 - num(t_107202)) / 0.1))) : ({ const Value t266989[] = {Value(((num(t_107202) - hit2_107201) / 0.25))}; call(G.clamp43_5482, undefined, t266989, uint32_t(1)); })))))), Value((0.1 + (0.16 * (less(t_107202, Value(hit2_107201), 0) ? Jmin(1.0, ((hit2_107201 - num(t_107202)) / 0.1)) : 0.0))))}), listed({Value((-0.1)), Value((-0.42))})}); set(m3_107203, NM(663), t266990, SITE(175718)); t266990; });
}
return made(SHAPE(2648), {m3_107203, made(SHAPE(2679), {Value((less(t_107202, Value(hit2_107201), 0) ? 0.08 : 1.0)), Value((less(t_107202, Value((hit2_107201 + 0.05)), 1) ? 0.0 : 1.0)), Value(Jmax(0.0, (1.0 - std::fabs(((num(t_107202) - hit2_107201) - 0.4)))))})});
}
// function 167705
Value w20036(const Call& c) { (void)c;   const Value u_107360 = c.fn->held_()[0]; const Value t_107357 = c.fn->held_()[1];  Value p_107361 = c[0]; 
return ({ const Value t267363 = p_107361; ({ const Value t267364[] = {u_107360, Value(0.0), Value(function(w20037, "", 1, {t_107357}, 2))}; invoke(t267363, NM(447), SITE(176026), t267364, uint32_t(3)); }); });
}
// at 167714
Value w20039(const Call& c) { Globals& G = *now_; (void)c;   const Value t0_107369 = c.fn->held_()[0]; const Value h4_107367 = c.fn->held_()[1]; const Value k_107366 = c.fn->held_()[2]; const double a2_107365 = num(c.fn->held_()[3]);  Value t_107370 = c[0]; 
Value f3_107371 = ({ const Value t267387[] = {Value(((num(t_107370) - num(t0_107369)) / 0.34))}; call(G.clamp43_5482, undefined, t267387, uint32_t(1)); }); double b_107372 = (less(t_107370, add(t0_107369, Value(0.34)), 1) ? ({ double t267388 = (std::fabs(std::sin((((num(t_107370) - num(t0_107369)) - 0.34) * 11.0))) * 0.16); (t267388 * std::exp(((-((num(t_107370) - num(t0_107369)) - 0.34)) * 5.0))); }) : 0.0);
return made(SHAPE(2655), {({ const Value t267389 = h4_107367; ({ const Value t267390[] = {t_107370}; invoke(t267389, NM(53), SITE(176047), t267390, uint32_t(1)); }); }), listed({({ const Value t267391 = k_107366; ({ const Value t267392[] = {t_107370}; invoke(t267391, NM(53), SITE(176048), t267392, uint32_t(1)); }); })}), (truthy(({ const Value t267393[] = {t_107370, t0_107369, add(t0_107369, Value(2.0))}; call(G.on9_5487, undefined, t267393, uint32_t(3)); })) ? listed({Value(function(w20040, "", 1, {Value(a2_107365), f3_107371, Value(b_107372)}, 2))}) : Value(array()))});
}
// hold 168543
Value w20166(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_107704 = c[0]; Value on13_107705 = c[1]; Value t268393 = c[2]; if (t268393.undef()) t268393 = Value(0.5); Value at15_107706 = t268393; 
Value h4_107707 = element(get(self, NM(1470), SITE(176949)), k_107704);
if (truthy(({ const Value t268398 = on13_107705; !truthy(t268398) ? t268398 : Value(!truthy(({ const Value t268397 = ({ const Value t268394 = h4_107707; !truthy(t268394) ? t268394 : Value(!truthy(get(h4_107707, NM(955), SITE(176950)))); }); !truthy(t268397) ? t268397 : ({ const Value t268395 = get(self, NM(1382), SITE(176951)); ({ const Value t268396[] = {h4_107707}; invoke(t268395, NM(57), SITE(176952), t268396, uint32_t(1)); }); }); }))); }))) {
{
Value v_107708 = ({ const Value t268399 = self; ({ const Value t268400[] = {k_107704, Value(0.0), at15_107706}; invoke(t268399, NM(919), SITE(176953), t268400, uint32_t(3)); }); });
if (truthy(v_107708)) {
{
(void)({ const double t268401 = 1.0; set(get(v_107708, NM(137), SITE(176954)), NM(1403), Value(t268401), SITE(176955)); t268401; });
(void)({ const Value t268402 = v_107708; put(get(self, NM(1470), SITE(176956)), k_107704, t268402); t268402; });
}
}
}
} else {
if (truthy(({ const bool t268403 = !truthy(on13_107705); !t268403 ? Value(t268403) : h4_107707; }))) {
{
(void)eraseAt(get(self, NM(1470), SITE(176957)), k_107704);
if (truthy(({ const Value t268404 = get(self, NM(1382), SITE(176958)); ({ const Value t268405[] = {h4_107707}; invoke(t268404, NM(57), SITE(176959), t268405, uint32_t(1)); }); }))) {
{
(void)({ const Value t268406 = self; ({ const Value t268407[] = {h4_107707, Value(0.05)}; invoke(t268406, NM(940), SITE(176960), t268407, uint32_t(2)); }); });
if (equal(on13_107705, null)) {
return undefined;
}
(void)({ const Value t268408 = self; ({ const Value t268409[] = {add(k_107704, TX(3279)), Value(0.0), at15_107706}; invoke(t268408, NM(919), SITE(176961), t268409, uint32_t(3)); }); });
(void)({ const Value t268410 = self; ({ const Value t268411[] = {TX(1187), Value((-2.0)), at15_107706, Value(function(w20167, "", 0, {}, 2))}; invoke(t268410, NM(919), SITE(176962), t268411, uint32_t(4)); }); });
}
}
}
}
}
return undefined;
}
// h 168828
Value w20208(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t268883 = ({ const Value t268882 = ({ Value t268877; t268877 = ({ const Value t268878 = get(self, NM(77), SITE(177436)); if (t268878.none()) goto L268876; get(t268878, NM(197), SITE(177437)); }); L268876: t268877; }); truthy(t268882) ? t268882 : ({ Value t268880; t268880 = ({ const Value t268881 = get(self, NM(192), SITE(177438)); if (t268881.none()) goto L268879; element(t268881, 1.0); }); L268879: t268880; }); }); truthy(t268883) ? t268883 : Value(0.0); });
}
// answer 168883
Value w20221(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value id_107829 = c[0]; 
Value t_107830 = get(self, NM(1349), SITE(177569)); Value S37_107831 = Value(function(w20222, "S37", 1, {self}, 2));
(void)({ const Value t269002 = made(SHAPE(2722), {get(self, NM(147), SITE(177570)), add(({ const Value t269001 = ({ Value t268999; t268999 = ({ const Value t269000 = element(t_107830, id_107829); if (t269000.none()) goto L268998; get(t269000, NM(140), SITE(177571)); }); L268998: t268999; }); truthy(t269001) ? t269001 : Value(0.0); }), Value(1.0))}); put(t_107830, id_107829, t269002); t269002; });
if (truthy(({ Value t269004; t269004 = ({ const Value t269006 = ({ Value t269005 = G.PLACE5_5442; element(t269005, get(self, NM(435), SITE(177572))); }); if (t269006.none()) goto L269003; const Value t269007 = get(t269006, NM(1958), SITE(177573)); if (t269007.none()) goto L269003; ({ const Value t269008[] = {self, id_107829, get(element(t_107830, id_107829), NM(140), SITE(177574)), S37_107831}; call(t269007, t269006, t269008, uint32_t(4)); }); }); L269003: t269004; }))) {
return undefined;
}
if ((equal(id_107829, TX(3840)) || equal(id_107829, TX(554)))) {
{
(void)({ const Value t269009[] = {TX(6815)}; call(S37_107831, undefined, t269009, uint32_t(1)); });
if ((equal(get(element(t_107830, id_107829), NM(140), SITE(177575)), Value(3.0)) && !truthy(get(self, NM(2094), SITE(177576))))) {
(void)({ const Value t269010 = self; ({ const Value t269011[] = {TX(2929), TX(16927), Value(0.6)}; invoke(t269010, NM(4013), SITE(177577), t269011, uint32_t(3)); }); });
}
}
}
if (equal(id_107829, TX(967))) {
(void)({ const Value t269012[] = {TX(6829)}; call(S37_107831, undefined, t269012, uint32_t(1)); });
}
if (equal(id_107829, TX(3825))) {
(void)({ const Value t269013[] = {TX(1122)}; call(S37_107831, undefined, t269013, uint32_t(1)); });
}
if (equal(id_107829, TX(3836))) {
{
(void)({ const Value t269014[] = {TX(3980), Value((-6.0))}; call(S37_107831, undefined, t269014, uint32_t(2)); });
(void)({ const Value t269015[] = {TX(16876), Value(0.0), Value(function(w20224, "", 0, {}, 2))}; call(S37_107831, undefined, t269015, uint32_t(3)); });
}
}
if (truthy(({ const Value t269018 = ({ const Value t269016 = id_107829; ({ const Value t269017[] = {TX(2156)}; invoke(t269016, NM(369), SITE(177578), t269017, uint32_t(1)); }); }); truthy(t269018) ? t269018 : Value(equal(id_107829, TX(16925))); }))) {
(void)({ const Value t269019[] = {TX(332)}; call(S37_107831, undefined, t269019, uint32_t(1)); });
}
return undefined;
}
// room 169265
Value w20293(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value r_108068 = get(get(get(self, NM(377), SITE(178307)), NM(2671), SITE(178308)), NM(435), SITE(178309));
return (truthy(element(G.ROOM12_5530, r_108068)) ? r_108068 : TX(3379));
}
// function 169312
Value w20307(const Call& c) { (void)c;   const Value id_108091 = c.fn->held_()[0];  Value c3_108101 = c[0]; 
return Value(({ Value t269882 = get(c3_108101, NM(49), SITE(178442)); equal(t269882, Value(num(id_108091))); }));
}
// engine 169353
Value w20319(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value next3_108114 = c.fn->held_()[0]; const Value c2_108120 = c.fn->held_()[1];  Value on13_108136 = c[0]; 
return ({ Value t269979; t269979 = ({ const Value t269980 = get(self, NM(3587), SITE(178520)); const Value t269981 = get(t269980, NM(2024), SITE(178521)); if (t269981.none()) goto L269978; ({ const Value t269982[] = {(truthy(on13_108136) ? f5394(next3_108114, c2_108120) : null)}; call(t269981, t269980, t269982, uint32_t(1)); }); }); L269978: t269979; });
}
// function 169627
Value w20369(const Call& c) { Globals& G = *now_; (void)c;     Value p2_108267 = c[0]; 
(void)({ const Value t270218 = p2_108267; ({ const Value t270219[] = {Value(0.0), Value(0.0), Value(0.034), Value(0.0), TX(1682), Value(0.012)}; invoke(t270218, NM(137), SITE(178742), t270219, uint32_t(6)); }); });
(void)({ const Value t270220 = p2_108267; ({ const Value t270221[] = {listed({listed({Value(0.02), Value((-0.03))}), listed({Value(0.07), Value((-0.12))})}), TX(3895), Value(0.02)}; invoke(t270220, NM(198), SITE(178743), t270221, uint32_t(3)); }); });
(void)({ const Value t270222 = p2_108267; ({ const Value t270223[] = {listed({listed({Value((-0.01)), Value((-0.035))}), listed({Value((-0.02)), Value((-0.13))})}), TX(1682), Value(0.016)}; invoke(t270222, NM(198), SITE(178744), t270223, uint32_t(3)); }); });
(void)({ const Value t270224 = p2_108267; ({ const Value t270225[] = {Value((-0.09)), Value((-0.09)), Value(0.05), Value(0.07), TX(4182), G.INK15_5544, Value(0.01)}; invoke(t270224, NM(152), SITE(178745), t270225, uint32_t(7)); }); });
return undefined;
}
// show 169964
Value w20410(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_108365 = c[0]; Value t270391 = c[1]; if (t270391.undef()) t270391 = Value(object()); Value o_108366 = t270391; 
(void)({ const Value t270392 = global(NM(50), SITE(178859)); ({ const Value t270393[] = {self, made(SHAPE(2749), {q2_108365, get(q2_108365, NM(435), SITE(178860)), q2_108365, Value(0.0), Value(object()), null, null, Value(object()), null, null, null, Value(array()), null, Value(2.0), Value(0.0), Value(1.0)})}; invoke(t270392, NM(443), SITE(178861), t270393, uint32_t(2)); }); });
(void)({ const Value t270394 = get(self, NM(957), SITE(178862)); ({ const Value t270395[] = {get(q2_108365, NM(135), SITE(178863)), ({ const Value t270396 = get(q2_108365, NM(1049), SITE(178864)); truthy(t270396) ? t270396 : Value(0.0); }), get(q2_108365, NM(3478), SITE(178865))}; invoke(t270394, NM(194), SITE(178866), t270395, uint32_t(3)); }); });
(void)({ Value t270398 = get(self, NM(1608), SITE(178867)); ({ const Value t270397 = ({ 0.0; undefined; }); set(t270398, NM(135), t270397, SITE(178868)); t270397; }); });
(void)({ const Value t270399 = get(get(self, NM(957), SITE(178869)), NM(251), SITE(178870)); set(self, NM(441), t270399, SITE(178871)); t270399; });
(void)({ const double t270400 = 1.0; set(get(self, NM(1366), SITE(178872)), NM(133), Value(t270400), SITE(178873)); t270400; });
Value s2_108367 = ({ const Value t270402 = ({ const Value t270401 = get(q2_108365, NM(1365), SITE(178874)); truthy(t270401) ? t270401 : get(q2_108365, NM(1957), SITE(178875)); }); truthy(t270402) ? t270402 : Value(1.0); }); Value set8_108368 = ({ Value t270403 = G.SETS4_5441; element(t270403, get(q2_108365, NM(435), SITE(178876))); });
(void)({ const Value t270404 = (truthy(set8_108368) ? Value(object()) : f6145(get(q2_108365, NM(435), SITE(178877)), q2_108365)); set(self, NM(1094), t270404, SITE(178878)); t270404; });
(void)({ const Value t270406 = made(SHAPE(2750), {s2_108367, Value(array()), ({ Value t270405 = listed({TX(3359), TX(4470), TX(4465)}); element(t270405, Jmod(num(s2_108367), 3.0)); })}); set(self, NM(182), t270406, SITE(178879)); t270406; });
const Value t270407 = listOf(listed({get(self, NM(4), SITE(178880)), get(self, NM(197), SITE(178881))})); Value w_108369 = element(t270407, 0.0); Value h4_108370 = element(t270407, 1.0);
if (truthy(w_108369)) {
(void)({ const Value t270408 = self; ({ const Value t270409[] = {w_108369, h4_108370}; invoke(t270408, NM(3923), SITE(178882), t270409, uint32_t(2)); }); });
}
(void)({ const Value t270410 = o_108366; set(self, NM(3683), t270410, SITE(178883)); t270410; });
return self;
}
// function 170069
Value w20429(const Call& c) { (void)c;   const Value q2_108401 = c.fn->held_()[0];  Value c2_108403 = c[0]; 
return Value(({ Value t270589 = get(c2_108403, NM(135), SITE(179026)); equal(t270589, get(q2_108401, NM(135), SITE(179027))); }));
}
// lit 170609
Value w20506(const Call& c) { Globals& G = *now_; (void)c;     Value c2_108752 = c[0]; 
return ({ const Value t271356[] = {get(c2_108752, NM(147), SITE(179438)), Value(G.SIGN3_5636), Value((G.SIGN3_5636 + 0.3))}; call(G.st_5601, undefined, t271356, uint32_t(3)); });
}
// step 171110
Value w20570(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_108940 = c[0]; 
if ((!looseEqual(get(self, NM(1336), SITE(179978)), null) && ({ Value t272068 = ({ const Value t272064 = self; const Value t272066 = get(t272064, NM(1336), SITE(179979)); const Value t272067 = add(t272066, dt_108940); set(t272064, NM(1336), t272067, SITE(179980)); t272067; }); less(t272068, Value(G.SIGNED_5665), 1); }))) {
return ({ const Value t272069 = self; ({ const Value t272070[] = {TX(3058)}; invoke(t272069, NM(2851), SITE(179981), t272070, uint32_t(1)); }); });
}
(void)({ const Value t272071 = self; const Value t272073 = get(t272071, NM(550), SITE(179982)); const Value t272074 = add(t272073, dt_108940); set(t272071, NM(550), t272074, SITE(179983)); t272074; });
Value id_108941 = get(self, NM(126), SITE(179984)); Value was_108942 = get(self, NM(147), SITE(179985));
if (truthy(id_108941)) {
{
Value t_108946 = add(get(self, NM(147), SITE(179986)), dt_108940);
if (equal(id_108941, TX(3059))) {
{
(void)({ const Value t272075 = self; invoke(t272075, NM(1893), SITE(179987), nullptr, uint32_t(0)); });
Value live3_108948 = ({ const Value t272077 = get(self, NM(1972), SITE(179988)); !truthy(t272077) ? t272077 : ({ const Value t272076 = get(get(self, NM(3587), SITE(179989)), NM(959), SITE(179990)); invoke(t272076, NM(2156), SITE(179991), nullptr, uint32_t(0)); }); });
if (truthy(get(self, NM(351), SITE(179992)))) {
(void)({ const Value t272078 = self; const Value t272080 = get(t272078, NM(2191), SITE(179993)); const Value t272081 = add(t272080, dt_108940); set(t272078, NM(2191), t272081, SITE(179994)); t272081; });
} else {
if (truthy((truthy(live3_108948) ? ({ const Value t272082 = get(get(self, NM(3587), SITE(179995)), NM(959), SITE(179996)); invoke(t272082, NM(1476), SITE(179997), nullptr, uint32_t(0)); }) : Value(({ Value t272083 = t_108946; less(t272083, Value((G.START4_5625 + 0.45)), 1); }))))) {
{
(void)({ const bool t272084 = true; set(self, NM(351), Value(t272084), SITE(179998)); t272084; });
(void)({ const double t272085 = 0.0; set(self, NM(2191), Value(t272085), SITE(179999)); t272085; });
(void)({ const double t272087 = ({ Value t272086 = t_108946; Jmax(num(t272086), G.START4_5625); }); set(self, NM(4073), Value(t272087), SITE(180000)); t272087; });
(void)({ const Value t272089 = (t_108946 = Value(({ Value t272088 = t_108946; Jmax(num(t272088), G.START4_5625); }))); set(self, NM(147), t272089, SITE(180001)); t272089; });
}
} else {
if (truthy(({ const Value t272092 = ({ const Value t272091 = live3_108948; !truthy(t272091) ? t272091 : Value(({ Value t272090 = t_108946; less(t272090, Value((G.START4_5625 + 0.42)), 1); })); }); !truthy(t272092) ? t272092 : Value(less(get(self, NM(1470), SITE(180002)), Value(3.0), 0)); }))) {
{
(void)({ const Value t272093 = self; const Value t272095 = get(t272093, NM(1470), SITE(180003)); const Value t272096 = add(t272095, dt_108940); set(t272093, NM(1470), t272096, SITE(180004)); t272096; });
(void)(t_108946 = Value((G.START4_5625 + 0.42)));
}
}
}
}
}
}
(void)({ const Value t272097 = t_108946; set(self, NM(147), t272097, SITE(180005)); t272097; });
Value snd_108947 = get(get(self, NM(3587), SITE(180006)), NM(930), SITE(180007));
while ((({ Value t272098 = get(self, NM(3683), SITE(180008)); less(t272098, lengthOf(element(G.CUES_5668, id_108941), SITE(180009)), 0); }) && ({ Value t272101 = element(({ Value t272099 = element(G.CUES_5668, id_108941); element(t272099, get(self, NM(3683), SITE(180010))); }), 0.0); less(t272101, ({ Value t272100 = t_108946; add(t272100, Value(G.AHEAD2_5514)); }), 2); }))) {
{
const Value t272107 = listOf(({ Value t272106 = element(G.CUES_5668, id_108941); element(t272106, ({ const Value t272102 = self; const double t272104 = num(get(t272102, NM(3683), SITE(180011))); const double t272105 = (t272104 + 1.0); set(t272102, NM(3683), Value(t272105), SITE(180012)); t272104; })); })); Value at15_108949 = element(t272107, 0.0); Value k_108950 = element(t272107, 1.0); Value dB_108951 = element(t272107, 2.0); Value side7_108952 = element(t272107, 3.0); Value behind6_108953 = element(t272107, 4.0);
if (truthy(snd_108947)) {
{
(void)({ const Value t272108 = (truthy(behind6_108953) ? TX(2893) : TX(4129)); set(snd_108947, NM(435), t272108, SITE(180013)); t272108; });
(void)({ const Value t272109 = snd_108947; ({ const Value t272110[] = {k_108950, dB_108951, side7_108952, Value(function(w20571, "", 0, {at15_108949, self}, 2)), null, made(SHAPE(2765), {behind6_108953})}; invoke(t272109, NM(919), SITE(180014), t272110, uint32_t(6)); }); });
}
}
}
}
if (({ bool t272112 = less(was_108942, element(G.END_5663, id_108941), 0); !(t272112 == ({ Value t272111 = t_108946; less(t272111, element(G.END_5663, id_108941), 0); })); })) {
(void)({ const Value t272113 = self; invoke(t272113, NM(2009), SITE(180015), nullptr, uint32_t(0)); });
}
}
}
for (Walk t272114(listed({TX(3059), TX(3057), TX(3058)})); t272114.next();) { Value k_108954 = t272114.now();
{
Value a2_108955 = ({ const Value t272115 = element(get(self, NM(3653), SITE(180016)), k_108954); truthy(t272115) ? t272115 : Value(0.0); }); double to_108956 = (equal(k_108954, id_108941) ? 1.0 : 0.0);
(void)({ Value t272118 = get(self, NM(3653), SITE(180017)); ({ const Value t272117 = ((std::fabs((to_108956 - num(a2_108955))) < 0.004) ? Value(to_108956) : add(a2_108955, Value(({ double t272116 = (to_108956 - num(a2_108955)); (t272116 * (1.0 - std::exp(((-num(dt_108940)) * 7.0)))); })))); put(t272118, k_108954, t272117); t272117; }); });
}
}
Value c2_108943 = get(self, NM(1366), SITE(180018)); Value g_108944 = ({ const Value t272119 = self; invoke(t272119, NM(552), SITE(180019), nullptr, uint32_t(0)); }); double q2_108945 = (1.0 - std::exp(((-num(dt_108940)) * 3.4)));
for (Keys t272120(g_108944); t272120.next();) { Value k_108957 = t272120.now();
(void)({ const Value t272124 = ((std::fabs(({ Value t272123 = element(g_108944, k_108957); (num(t272123) - num(element(c2_108943, k_108957))); })) < 0.0008) ? element(g_108944, k_108957) : ({ Value t272122 = element(c2_108943, k_108957); add(t272122, Value((({ Value t272121 = element(g_108944, k_108957); (num(t272121) - num(element(c2_108943, k_108957))); }) * q2_108945))); })); put(c2_108943, k_108957, t272124); t272124; });
}
(void)({ Value t272127 = get(self, NM(1154), SITE(180022)); ({ const double t272126 = Jmin(1.0, num(({ Value t272125 = get(get(self, NM(1154), SITE(180020)), NM(615), SITE(180021)); add(t272125, Value((num(dt_108940) / 0.45))); }))); set(t272127, NM(615), Value(t272126), SITE(180023)); t272126; }); });
(void)({ const Value t272128 = self; invoke(t272128, NM(4079), SITE(180024), nullptr, uint32_t(0)); });
return undefined;
}
// goal 171222
Value w20580(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
const Value t272222 = self; needObject(t272222); Value w_108994 = get(t272222, NM(4), SITE(180152)); Value L3_108995 = get(t272222, NM(186), SITE(180153)); Value low9_108996 = get(t272222, NM(468), SITE(180154)); Value on13_108997 = get(t272222, NM(126), SITE(180155)); Value t_108998 = get(self, NM(147), SITE(180156)); Value P15_109000 = get(L3_108995, NM(2727), SITE(180157)); Value rest5_109001 = made(SHAPE(2762), {Value(1.0), Value(0.0), Value(0.0), Value(0.0)});
if (!truthy(on13_108997)) {
return rest5_109001;
}
if (truthy(low9_108996)) {
return ({ Obj* t272223 = object(2); copyInto(t272223, rest5_109001); t272223->put(NM(878), Value(1.0)); Value{t272223}; });
}
if ((equal(on13_108997, TX(3058)) && less(t_108998, Value((G.RING2_5666 - 1.1)), 1))) {
{
if (less(t_108998, Value((num(get(G.END_5663, NM(2015), SITE(180158))) - 1.1)), 1)) {
return rest5_109001;
}
Value c2_109007 = get(L3_108995, NM(1149), SITE(180159)); double s2_109008 = ({ double t272224 = (num(w_108994) * 0.6); (t272224 / num(get(c2_109007, NM(4), SITE(180160)))); });
Value g_109009 = ({ Value t272227 = ({ Value t272225 = get(c2_109007, NM(7), SITE(180161)); add(t272225, Value((num(get(c2_109007, NM(4), SITE(180162))) / 2.0))); }); Value t272228 = ({ Value t272226 = get(c2_109007, NM(8), SITE(180163)); add(t272226, Value((num(get(c2_109007, NM(4), SITE(180164))) * 0.71))); }); double t272229 = (num(w_108994) / 2.0); f20581(Value(s2_109008), t272227, t272228, t272229, (num(get(L3_108995, NM(550), SITE(180165))) * 0.53)); });
return ({ Obj* t272230 = object(3); copyInto(t272230, g_109009); t272230->put(NM(7), Value(({ Value t272231 = get(g_109009, NM(7), SITE(180166)); Jmax(num(t272231), (num(w_108994) - (num(w_108994) * s2_109008))); }))); t272230->put(NM(878), Value(1.0)); Value{t272230}; });
}
}
return ({ Obj* t272232 = object(2); copyInto(t272232, ({ Value t272235 = get(L3_108995, NM(2), SITE(180167)); Value t272236 = ({ Value t272233 = get(P15_109000, NM(7), SITE(180168)); add(t272233, Value((num(get(P15_109000, NM(4), SITE(180169))) / 2.0))); }); Value t272237 = ({ Value t272234 = get(P15_109000, NM(8), SITE(180170)); add(t272234, get(P15_109000, NM(197), SITE(180171))); }); double t272238 = (num(w_108994) / 2.0); f20581(t272235, t272236, t272237, t272238, (num(get(L3_108995, NM(550), SITE(180172))) - 16.0)); })); t272232->put(NM(878), Value(1.0)); Value{t272232}; });
}
// table 171319
Value w20589(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
const Value t272384 = self; needObject(t272384); Value L3_109057 = get(t272384, NM(186), SITE(180324)); Value w_109058 = get(t272384, NM(4), SITE(180325)); Value h4_109059 = get(t272384, NM(197), SITE(180326)); Value pd_109060 = get(t272384, NM(3853), SITE(180327)); double H6_109061 = (num(h4_109059) - num(get(L3_109057, NM(550), SITE(180328)))); Value c2_109062 = ({ const Value t272385 = self; ({ const Value t272386[] = {Value((num(w_109058) * num(pd_109060))), Value(((H6_109061 + 2.0) * num(pd_109060)))}; invoke(t272385, NM(1523), SITE(180329), t272386, uint32_t(2)); }); }); Value x_109063 = ({ const Value t272387 = c2_109062; ({ const Value t272388[] = {TX(19)}; invoke(t272387, NM(41), SITE(180330), t272388, uint32_t(1)); }); }); Value R4_109064 = ({ const Value t272389[] = {Value(11.0)}; call(G.rng8_5661, undefined, t272389, uint32_t(1)); }); double vx_109065 = (num(w_109058) / 2.0); double hz_109066 = ({ Value t272390 = get(L3_109057, NM(2515), SITE(180331)); (num(t272390) - num(get(L3_109057, NM(550), SITE(180332)))); });
(void)({ const Value t272391 = x_109063; ({ const Value t272392[] = {pd_109060, pd_109060}; invoke(t272391, NM(170), SITE(180333), t272392, uint32_t(2)); }); });
(void)({ const Value t272393 = x_109063; ({ const Value t272394[] = {Value(0.0), Value(2.0)}; invoke(t272393, NM(195), SITE(180334), t272394, uint32_t(2)); }); });
(void)({ const Value t272395 = TX(17261); set(x_109063, NM(25), t272395, SITE(180335)); t272395; });
(void)({ const Value t272396 = x_109063; ({ const Value t272397[] = {Value(0.0), Value(0.0), w_109058, Value(H6_109061)}; invoke(t272396, NM(44), SITE(180336), t272397, uint32_t(4)); }); });
double n3_109068 = (truthy(get(self, NM(468), SITE(180337))) ? 15.0 : 9.0); double W9_109069 = ((num(w_109058) * 1.9) / n3_109068);
{ double i_109075 = (-1.0);
for (; (i_109075 <= n3_109068); (i_109075 = (i_109075 + 1.0))) {
{
double a2_109076 = ({ double t272399 = (vx_109065 - (num(w_109058) * 0.95)); (t272399 + (i_109075 * W9_109069)); }); double b_109077 = (a2_109076 + W9_109069);
(void)({ const Value t272400 = x_109063; invoke(t272400, NM(174), SITE(180338), nullptr, uint32_t(0)); });
(void)({ const Value t272401 = x_109063; ({ const Value t272402[] = {Value(f20590(a2_109076, 0.0, vx_109065, hz_109066, H6_109061)), Value(0.0)}; invoke(t272401, NM(181), SITE(180339), t272402, uint32_t(2)); }); });
(void)({ const Value t272403 = x_109063; ({ const Value t272404[] = {Value(f20590(b_109077, 0.0, vx_109065, hz_109066, H6_109061)), Value(0.0)}; invoke(t272403, NM(180), SITE(180340), t272404, uint32_t(2)); }); });
(void)({ const Value t272405 = x_109063; ({ const Value t272406[] = {Value(f20590(b_109077, H6_109061, vx_109065, hz_109066, H6_109061)), Value(H6_109061)}; invoke(t272405, NM(180), SITE(180341), t272406, uint32_t(2)); }); });
(void)({ const Value t272407 = x_109063; ({ const Value t272408[] = {Value(f20590(a2_109076, H6_109061, vx_109065, hz_109066, H6_109061)), Value(H6_109061)}; invoke(t272407, NM(180), SITE(180342), t272408, uint32_t(2)); }); });
(void)({ const Value t272409 = x_109063; invoke(t272409, NM(179), SITE(180343), nullptr, uint32_t(0)); });
(void)({ const Value t272412 = glue({TX(89), (less(call(R4_109064, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? TX(17262) : TX(17263)), TX(1), ({ const Value t272410 = Value((0.05 + (0.16 * num(call(R4_109064, undefined, nullptr, uint32_t(0)))))); ({ const Value t272411[] = {Value(3.0)}; invoke(t272410, NM(189), SITE(180344), t272411, uint32_t(1)); }); }), TX(21)}); set(x_109063, NM(25), t272412, SITE(180345)); t272412; });
(void)({ const Value t272413 = x_109063; invoke(t272413, NM(176), SITE(180346), nullptr, uint32_t(0)); });
{ double g_109078 = 0.0;
for (; (g_109078 < 9.0); (g_109078 = (g_109078 + 1.0))) {
{
double u_109079 = (a2_109076 + (W9_109069 * num(call(R4_109064, undefined, nullptr, uint32_t(0))))); double y12_109080 = ((H6_109061 * num(call(R4_109064, undefined, nullptr, uint32_t(0)))) * 0.8); double y2_109081 = (y12_109080 + (H6_109061 * (0.15 + (0.4 * num(call(R4_109064, undefined, nullptr, uint32_t(0))))))); double s2_109082 = ((W9_109069 * 0.05) * (num(call(R4_109064, undefined, nullptr, uint32_t(0))) - 0.5));
(void)({ const Value t272417 = glue({TX(17264), ({ const Value t272415 = Value((0.1 + (0.18 * num(call(R4_109064, undefined, nullptr, uint32_t(0)))))); ({ const Value t272416[] = {Value(3.0)}; invoke(t272415, NM(189), SITE(180347), t272416, uint32_t(1)); }); }), TX(21)}); set(x_109063, NM(173), t272417, SITE(180348)); t272417; });
(void)({ const Value t272418 = add(Value(0.7), call(R4_109064, undefined, nullptr, uint32_t(0))); set(x_109063, NM(177), t272418, SITE(180349)); t272418; });
(void)({ const Value t272419 = x_109063; invoke(t272419, NM(174), SITE(180350), nullptr, uint32_t(0)); });
(void)({ const Value t272420 = x_109063; ({ const Value t272421[] = {Value(f20590(u_109079, y12_109080, vx_109065, hz_109066, H6_109061)), Value(y12_109080)}; invoke(t272420, NM(181), SITE(180351), t272421, uint32_t(2)); }); });
(void)({ const Value t272422 = x_109063; ({ const Value t272423[] = {Value(f20590((u_109079 + (s2_109082 * 3.0)), ((y12_109080 + y2_109081) / 2.0), vx_109065, hz_109066, H6_109061)), Value(((y12_109080 + y2_109081) / 2.0)), Value(f20590((u_109079 + s2_109082), y2_109081, vx_109065, hz_109066, H6_109061)), Value(y2_109081)}; invoke(t272422, NM(227), SITE(180352), t272423, uint32_t(4)); }); });
(void)({ const Value t272424 = x_109063; invoke(t272424, NM(178), SITE(180353), nullptr, uint32_t(0)); });
}
} }
if (less(call(R4_109064, undefined, nullptr, uint32_t(0)), Value(0.4), 0)) {
{
double y2_109083 = (H6_109061 * (0.1 + (0.7 * num(call(R4_109064, undefined, nullptr, uint32_t(0)))))); double u_109084 = (a2_109076 + (W9_109069 * (0.3 + (0.4 * num(call(R4_109064, undefined, nullptr, uint32_t(0)))))));
(void)({ const Value t272425 = TX(17265); set(x_109063, NM(25), t272425, SITE(180354)); t272425; });
(void)({ const Value t272426 = x_109063; invoke(t272426, NM(174), SITE(180355), nullptr, uint32_t(0)); });
(void)({ const Value t272427 = x_109063; ({ const Value t272428[] = {Value(f20590(u_109084, y2_109083, vx_109065, hz_109066, H6_109061)), Value(y2_109083), Value(5.0), Value(2.6), Value(0.0), Value(0.0), G.TAU83_5652}; invoke(t272427, NM(175), SITE(180356), t272428, uint32_t(7)); }); });
(void)({ const Value t272429 = x_109063; invoke(t272429, NM(176), SITE(180357), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t272430 = TX(17266); set(x_109063, NM(173), t272430, SITE(180358)); t272430; });
(void)({ const double t272431 = 1.3; set(x_109063, NM(177), Value(t272431), SITE(180359)); t272431; });
(void)({ const Value t272432 = x_109063; invoke(t272432, NM(174), SITE(180360), nullptr, uint32_t(0)); });
(void)({ const Value t272433 = x_109063; ({ const Value t272434[] = {Value(f20590(a2_109076, 0.0, vx_109065, hz_109066, H6_109061)), Value(0.0)}; invoke(t272433, NM(181), SITE(180361), t272434, uint32_t(2)); }); });
(void)({ const Value t272435 = x_109063; ({ const Value t272436[] = {Value(f20590(a2_109076, H6_109061, vx_109065, hz_109066, H6_109061)), Value(H6_109061)}; invoke(t272435, NM(180), SITE(180362), t272436, uint32_t(2)); }); });
(void)({ const Value t272437 = x_109063; invoke(t272437, NM(178), SITE(180363), nullptr, uint32_t(0)); });
}
} }
for (Walk t272438(listed({listed({Value(0.86), Value(0.13), Value(13.0)}), listed({Value(0.2), Value(0.2), Value(11.0)})})); t272438.next();) { const Value t272439 = listOf(t272438.now()); Value a2_109085 = element(t272439, 0.0); Value y2_109086 = element(t272439, 1.0); Value r_109087 = element(t272439, 2.0);
{
(void)({ const Value t272440 = TX(17267); set(x_109063, NM(173), t272440, SITE(180364)); t272440; });
(void)({ const double t272441 = 1.8; set(x_109063, NM(177), Value(t272441), SITE(180365)); t272441; });
(void)({ const Value t272442 = x_109063; invoke(t272442, NM(174), SITE(180366), nullptr, uint32_t(0)); });
(void)({ const Value t272443 = x_109063; ({ const Value t272444[] = {Value((num(w_109058) * num(a2_109085))), Value((H6_109061 * num(y2_109086))), r_109087, Value((num(r_109087) * G.F5_5658)), Value(0.0), Value(0.4), Value(5.6)}; invoke(t272443, NM(175), SITE(180367), t272444, uint32_t(7)); }); });
(void)({ const Value t272445 = x_109063; invoke(t272445, NM(178), SITE(180368), nullptr, uint32_t(0)); });
}
}
Value m3_109070 = ({ const Value t272446 = self; ({ const Value t272447[] = {Value((num(w_109058) / 4.0)), Value((H6_109061 / 4.0))}; invoke(t272446, NM(1523), SITE(180369), t272447, uint32_t(2)); }); }); Value y_109071 = ({ const Value t272448 = m3_109070; ({ const Value t272449[] = {TX(19)}; invoke(t272448, NM(41), SITE(180370), t272449, uint32_t(1)); }); });
(void)({ const Value t272450 = y_109071; ({ const Value t272451[] = {Value(0.25), Value(0.25)}; invoke(t272450, NM(170), SITE(180371), t272451, uint32_t(2)); }); });
(void)({ const Value t272452 = TX(17268); set(y_109071, NM(25), t272452, SITE(180372)); t272452; });
(void)({ const Value t272453 = y_109071; ({ const Value t272454[] = {Value(0.0), Value(0.0), w_109058, Value(H6_109061)}; invoke(t272453, NM(44), SITE(180373), t272454, uint32_t(4)); }); });
(void)({ const Value t272455 = TX(332); set(y_109071, NM(235), t272455, SITE(180374)); t272455; });
double cy_109072 = ({ double t272457 = ({ Value t272456 = get(L3_109057, NM(1087), SITE(180375)); (num(t272456) - num(get(L3_109057, NM(550), SITE(180376)))); }); (t272457 - (truthy(get(self, NM(468), SITE(180377))) ? 4.0 : 12.0)); });
(void)({ double t272458 = (num(w_109058) * 0.5); double t272459 = (num(w_109058) * (truthy(get(self, NM(468), SITE(180378))) ? 0.62 : 0.85)); double t272460 = (H6_109061 * (truthy(get(self, NM(468), SITE(180379))) ? 0.82 : 0.62)); f1813(y_109071, Value(t272458), Value(cy_109072), Value(t272459), Value(t272460), listed({Value(255.0), Value(214.0), Value(150.0)}), Value(0.82)); });
(void)({ double t272461 = (num(w_109058) * 0.5); double t272462 = (num(w_109058) * 0.42); f1813(y_109071, Value(t272461), Value(cy_109072), Value(t272462), Value((H6_109061 * 0.36)), listed({Value(255.0), Value(220.0), Value(164.0)}), Value(0.34)); });
(void)({ const Value t272463 = TX(1916); set(x_109063, NM(235), t272463, SITE(180380)); t272463; });
(void)({ const Value t272464 = x_109063; ({ const Value t272465[] = {m3_109070, Value(1.0), Value(1.0), Value((num(get(m3_109070, NM(27), SITE(180381))) - 2.0)), Value((num(get(m3_109070, NM(40), SITE(180382))) - 2.0)), Value(0.0), Value(0.0), w_109058, Value(H6_109061)}; invoke(t272464, NM(46), SITE(180383), t272465, uint32_t(9)); }); });
(void)({ const Value t272466 = TX(101); set(x_109063, NM(235), t272466, SITE(180384)); t272466; });
(void)({ const Value t272467 = TX(17269); set(x_109063, NM(25), t272467, SITE(180385)); t272467; });
(void)({ const Value t272468 = x_109063; ({ const Value t272469[] = {Value(0.0), Value((-2.0)), w_109058, Value(2.0)}; invoke(t272468, NM(44), SITE(180386), t272469, uint32_t(4)); }); });
(void)({ const Value t272470 = TX(17270); set(x_109063, NM(25), t272470, SITE(180387)); t272470; });
(void)({ const Value t272471 = x_109063; ({ const Value t272472[] = {Value(0.0), Value(0.0), w_109058, Value(1.0)}; invoke(t272471, NM(44), SITE(180388), t272472, uint32_t(4)); }); });
return made(SHAPE(915), {c2_109062});
}
// function 171542
Value w20602(const Call& c) { (void)c;     Value p2_109197 = c[0]; 
return ({ const Value t272752 = p2_109197; ({ const Value t272753[] = {Value(0.0), Value(0.0), Value(1.02), TX(17287), Value(0.0)}; invoke(t272752, NM(137), SITE(180683), t272753, uint32_t(5)); }); });
}
// function 172710
Value w20775(const Call& c) { (void)c;   const Value n3_109895 = c.fn->held_()[0]; const Value t_109892 = c.fn->held_()[1]; const Value rate_109896 = c.fn->held_()[2]; const Value seed2_109902 = c.fn->held_()[3]; const Value way3_109900 = c.fn->held_()[4]; const Value up6_109901 = c.fn->held_()[5]; const Value size2_109897 = c.fn->held_()[6]; const Value col_109898 = c.fn->held_()[7]; const Value al_109899 = c.fn->held_()[8];  Value x_109903 = c[0]; Value k_109904 = c[1]; 
{ double i_109905 = 0.0;
for (; less(Value(i_109905), n3_109895, 0); (i_109905 = (i_109905 + 1.0))) {
{
const Value t274371 = listOf(f61(t_109892, rate_109896, Value(i_109905), seed2_109902)); Value u_109906 = element(t274371, 0.0); Value r_109907 = element(t274371, 1.0);
(void)({ double t274375 = (({ double t274373 = (num(way3_109900) * num(u_109906)); (t274373 + (0.12 * (num(({ const Value t274372[] = {Value(1.0)}; call(r_109907, undefined, t274372, uint32_t(1)); })) - 0.5))); }) * num(k_109904)); double t274376 = ((-(num(up6_109901) * num(u_109906))) * num(k_109904)); double t274377 = ((num(size2_109897) * num(add(Value(0.35), u_109906))) * num(k_109904)); double t274378 = ({ double t274374 = (num(al_109899) * Jmin(1.0, (num(u_109906) * 6.0))); (t274374 * (1.0 - num(u_109906))); }); f68(x_109903, Value(t274375), Value(t274376), t274377, col_109898, Value(t274378), Value(i_109905)); });
}
} }
return undefined;
}
// back 173377
Value w20875(const Call& c) { Globals& G = *now_; (void)c;     Value p_110231 = c[0]; Value w_110232 = c[1]; Value h4_110233 = c[2]; 
return ({ const Value t275221[] = {p_110231, w_110232, h4_110233, made(SHAPE(2801), {Value(12.0), listed({listed({Value(7.0), Value(3.1)})}), listed({Value(0.9)})})}; call(G.fore_5752, undefined, t275221, uint32_t(4)); });
}
// box 173517
Value w20899(const Call& c) { (void)c;     Value q2_110291 = c[0]; 
return made(SHAPE(2792), {Value(7.4), Value(0.24), Value(8.4), listed({Value(196.0), Value(192.0), Value(190.0)}), listed({listed({Value(6.4), Value(1.6), Value(4.4), Value(2.4), listed({Value(255.0), Value(238.0), Value(208.0)}), Value(0.45)})}), listed({listed({Value(1.4), TX(4457), Value((-10.0)), Value(0.6)}), listed({Value(4.0), TX(509), Value((-2.0)), Value(0.6)}), listed({Value(5.6), TX(3980), Value((-10.0)), Value(0.2)})}), Value(function(w20900, "back", 3, {}, 2)), Value(function(w20904, "live", 2, {}, 2))});
}
// function 173545
Value w20903(const Call& c) { (void)c;     Value p2_110305 = c[0]; 
(void)({ const Value t275425 = p2_110305; ({ const Value t275426[] = {Value(0.0), Value((-0.2)), Value(0.0), Value(0.085), made(SHAPE(866), {Value(1.0), Value(1.0)})}; invoke(t275425, NM(957), SITE(182191), t275426, uint32_t(5)); }); });
(void)({ const Value t275427 = p2_110305; ({ const Value t275428[] = {TX(17615), Value(0.0), Value(0.36), Value(0.1), TX(1687)}; invoke(t275427, NM(147), SITE(182192), t275428, uint32_t(5)); }); });
return undefined;
}
// live 174554
Value w21041(const Call& c) { Globals& G = *now_; (void)c;   const Value stop2_110759 = c.fn->held_()[0]; const Value morning_110760 = c.fn->held_()[1];  Value p_110771 = c[0]; Value t_110772 = c[1]; Value q2_110773 = c[2]; 
(void)({ const Value t276566[] = {p_110771, Value(2.42), Value(1.86), Value(0.235), Value((truthy(stop2_110759) ? 3.0 : 9.0)), Value((truthy(stop2_110759) ? 41.0 : 47.0)), made(SHAPE(2825), {TX(17493), (truthy(stop2_110759) ? Value(12.0) : add(Value(8.0), t_110772))})}; call(G.clockface_5800, undefined, t276566, uint32_t(7)); });
if (!truthy(morning_110760)) {
{
(void)({ const Value t276567 = p_110771; ({ const Value t276568[] = {listed({listed({Value(2.05), Value(5.0)}), listed({Value(2.05), Value(2.5)})}), TX(5617), Value(0.015)}; invoke(t276567, NM(198), SITE(182731), t276568, uint32_t(3)); }); });
(void)({ const Value t276569 = p_110771; ({ const Value t276570[] = {listed({listed({Value(1.8), Value(2.36)}), listed({Value(2.3), Value(2.36)}), listed({Value(2.16), Value(2.54)}), listed({Value(1.94), Value(2.54)})}), TX(17053)}; invoke(t276569, NM(236), SITE(182732), t276570, uint32_t(2)); }); });
}
}
if (truthy(stop2_110759)) {
{
(void)({ const Value t276571 = p_110771; ({ const Value t276572[] = {Value(2.72), Value(0.74), Value(function(w21042, "", 1, {}, 2))}; invoke(t276571, NM(447), SITE(182733), t276572, uint32_t(3)); }); });
(void)({ const Value t276573 = p_110771; ({ const Value t276574[] = {Value(1.4), Value(0.74), Value(function(w21043, "", 1, {}, 2))}; invoke(t276573, NM(447), SITE(182734), t276574, uint32_t(3)); }); });
(void)({ const Value t276575[] = {p_110771, t_110772, Value(1.4), Value(0.86)}; call(G.steam3_5744, undefined, t276575, uint32_t(4)); });
}
}
return undefined;
}
// back 174707
Value w21067(const Call& c) { Globals& G = *now_; (void)c;     Value p_110835 = c[0]; Value w_110836 = c[1]; Value h4_110837 = c[2]; 
(void)({ const Value t276747[] = {p_110835, w_110836, h4_110837, listed({TX(17824), TX(17825)}), made(SHAPE(2829), {TX(17777)})}; call(G.room6_5810, undefined, t276747, uint32_t(5)); });
(void)({ const Value t276748[] = {p_110835, Value((-0.1)), add(w_110836, Value(0.2)), Value(1.0), TX(17825), Value(0.2)}; call(G.planks3_5757, undefined, t276748, uint32_t(6)); });
(void)({ const Value t276749 = p_110835; ({ const Value t276750[] = {Value((-0.1)), Value(0.98), add(w_110836, Value(0.2)), Value(0.05), TX(17777)}; invoke(t276749, NM(152), SITE(182842), t276750, uint32_t(5)); }); });
(void)({ const Value t276751 = p_110835; ({ const Value t276752[] = {Value(0.35), Value(1.2), Value(3.4), Value(1.1), ({ const Value t276753 = p_110835; ({ const Value t276754[] = {Value(0.0), Value(1.2), Value(0.0), Value(2.3), listed({Value(0.0), TX(17826)}), listed({Value(1.0), TX(17827)})}; invoke(t276753, NM(251), SITE(182843), t276754, uint32_t(6)); }); }), TX(17777), Value(0.0), Value(0.07)}; invoke(t276751, NM(152), SITE(182844), t276752, uint32_t(8)); }); });
for (Walk t276755(listed({Value(1.48), Value(2.62)})); t276755.next();) { Value a2_110838 = t276755.now();
(void)({ const Value t276756 = p_110835; ({ const Value t276757[] = {a2_110838, Value(1.2), Value(0.06), Value(1.1), TX(17777), Value(0.0)}; invoke(t276756, NM(152), SITE(182845), t276757, uint32_t(6)); }); });
}
{ double i_110839 = 0.0;
for (; (i_110839 < 9.0); (i_110839 = (i_110839 + 1.0))) {
(void)({ const Value t276759 = p_110835; ({ const Value t276760[] = {Value((0.6 + (i_110839 * 0.36))), Value((1.46 + (0.05 * num(({ const Value t276761[] = {Value(i_110839)}; call(G.sin11_5784, undefined, t276761, uint32_t(1)); }))))), Value(0.022), TX(4160), Value(0.0)}; invoke(t276759, NM(137), SITE(182846), t276760, uint32_t(5)); }); });
} }
(void)({ const Value t276762 = p_110835; ({ const Value t276763[] = {Value(0.42), Value(1.24), Value(3.26), Value(0.12), TX(17828), Value(0.0)}; invoke(t276762, NM(152), SITE(182847), t276763, uint32_t(6)); }); });
(void)({ const Value t276764[] = {p_110835, Value(0.9), Value(2.3)}; call(G.table9_5807, undefined, t276764, uint32_t(3)); });
(void)({ const Value t276765 = p_110835; ({ const Value t276766[] = {Value(1.2), Value(0.74), Value(function(w21068, "", 1, {}, 2))}; invoke(t276765, NM(447), SITE(182848), t276766, uint32_t(3)); }); });
(void)({ const Value t276767 = p_110835; ({ const Value t276768[] = {Value(3.95), Value(0.0), Value(0.85), Value(2.0), TX(1721)}; invoke(t276767, NM(152), SITE(182849), t276768, uint32_t(5)); }); });
(void)({ const Value t276769 = p_110835; ({ const Value t276770[] = {Value(4.06), Value(1.0), Value(0.03), TX(17013)}; invoke(t276769, NM(137), SITE(182850), t276770, uint32_t(4)); }); });
(void)({ const Value t276771 = p_110835; ({ const Value t276772[] = {Value(4.02), Value(1.45), Value(0.7), Value(0.32), TX(17764)}; invoke(t276771, NM(152), SITE(182851), t276772, uint32_t(5)); }); });
(void)({ const Value t276773 = p_110835; ({ const Value t276774[] = {TX(17829), Value(4.37), Value(1.62), Value(0.1), TX(17373)}; invoke(t276773, NM(147), SITE(182852), t276774, uint32_t(5)); }); });
(void)({ const Value t276775 = p_110835; ({ const Value t276776[] = {TX(17830), Value(4.37), Value(1.5), Value(0.075), TX(3866)}; invoke(t276775, NM(147), SITE(182853), t276776, uint32_t(5)); }); });
return undefined;
}
// kiosk 174883
Value w21102(const Call& c) { (void)c;     Value q2_110918 = c[0]; 
return made(SHAPE(2828), {listed({Value(0.75), Value(0.5), Value(0.34)}), Value(5.4), Value(0.5), listed({Value(224.0), Value(210.0), Value(190.0)}), listed({listed({Value(2.9), Value(1.7), Value(1.7), Value(1.2), listed({Value(255.0), Value(226.0), Value(168.0)}), Value(0.35)})}), listed({listed({Value(0.5), TX(4634), Value((-20.0)), Value(0.2), Value(0.9)}), listed({Value(1.6), TX(4444), Value((-9.0)), Value(0.6)}), listed({Value(3.2), TX(4767), Value((-17.0)), Value(0.1), Value(0.9)})}), Value(function(w21103, "back", 3, {}, 2)), Value(function(w21105, "live", 3, {}, 2))});
}
// back 175184
Value w21155(const Call& c) { Globals& G = *now_; (void)c;     Value p_111029 = c[0]; Value w_111030 = c[1]; Value h4_111031 = c[2]; 
(void)({ const Value t277439[] = {p_111029, w_111030, h4_111031, ({ Obj* t277440 = object(5); copyInto(t277440, G.NIGHTFIELD_5823); t277440->put(NM(2347), Value(1.0)); t277440->put(NM(2348), Value(5.2)); t277440->put(NM(2349), Value(0.42)); t277440->put(NM(148), listed({Value(10.0), Value(0.0)})); Value{t277440}; })}; call(G.strip3_5818, undefined, t277439, uint32_t(4)); });
(void)({ const Value t277441 = p_111029; ({ const Value t277442[] = {Value(4.1), Value((-0.6)), Value(0.1), Value(1.02), TX(17865), Value(0.0)}; invoke(t277441, NM(152), SITE(183131), t277442, uint32_t(6)); }); });
(void)({ const Value t277443 = p_111029; ({ const Value t277444[] = {listed({listed({Value(4.42), Value(0.42)}), listed({Value(4.42), Value(1.5)})}), TX(5617), Value(0.05)}; invoke(t277443, NM(270), SITE(183132), t277444, uint32_t(3)); }); });
(void)({ const Value t277445 = p_111029; ({ const Value t277446[] = {Value(4.32), Value(0.85), Value(0.2), Value(0.68), TX(257), G.INK22_5781, Value(0.03)}; invoke(t277445, NM(152), SITE(183133), t277446, uint32_t(7)); }); });
{ double i_111032 = 0.0;
for (; (i_111032 < 4.0); (i_111032 = (i_111032 + 1.0))) {
(void)({ const Value t277448 = p_111029; ({ const Value t277449[] = {Value(4.42), Value((1.44 - (i_111032 * 0.15))), Value(0.045), ((i_111032 == 3.0) ? TX(17958) : TX(17959)), Value(0.0)}; invoke(t277448, NM(137), SITE(183134), t277449, uint32_t(5)); }); });
} }
return undefined;
}
// at15 175527
Value f21211(Value i_111174, Value back5_111170) { Globals& G = *now_; 
return ({ const Value t277929[] = {Value(1.6), Value(5.7), Value((less(lengthOf(back5_111170, SITE(183339)), Value(1.0), 1) ? (num(i_111174) / (num(lengthOf(back5_111170, SITE(183338))) - 1.0)) : 0.5))}; call(G.mix39_5783, undefined, t277929, uint32_t(3)); });
}
// gate94 176077
Value w21318(const Call& c) { Globals& G = *now_; (void)c;     Value q2_111521 = c[0]; 
return ({ const Value t278719[] = {Value(2.0), Value(0.0), Value(function(w21319, "", 3, {}, 2)), made(SHAPE(2879), {listed({Value(255.0), Value(232.0), Value(196.0)}), listed({listed({Value(1.0), Value(0.7), Value(1.2), Value(0.8), listed({Value(255.0), Value(240.0), Value(200.0)}), Value(0.2)})}), listed({listed({Value(0.5), TX(4634), Value((-16.0)), Value(0.5), Value(0.8)}), listed({Value(2.0), TX(17893), Value((-18.0)), Value(0.3), Value(0.7)})}), Value(function(w21321, "live", 3, {}, 2))})}; call(G.FLAT3_5824, undefined, t278719, uint32_t(4)); });
}
// box10 177514
Value w21612(const Call& c) { (void)c;   const Value on13_112230 = c.fn->held_()[0];  Value x_112234 = c[0]; const Value t281145 = listOf(c[1]); Value y_112235 = element(t281145, 0.0); Value hh_112236 = element(t281145, 1.0); Value id_112237 = c[2]; Value t_112238 = c[3]; 
return glue({TX(4917), x_112234, TX(4918), y_112235, TX(18496), hh_112236, TX(18497), (truthy(({ const Value t281153 = on13_112230; ({ const Value t281154[] = {id_112237}; invoke(t281153, NM(292), SITE(185915), t281154, uint32_t(1)); }); })) ? TX(2461) : (truthy(({ const Value t281152 = ({ const Value t281148 = ({ const Value t281146 = on13_112230; ({ const Value t281147[] = {TX(2535)}; invoke(t281146, NM(292), SITE(185913), t281147, uint32_t(1)); }); }); !truthy(t281148) ? t281148 : Value(equal(id_112237, TX(613))); }); truthy(t281152) ? t281152 : ({ const Value t281151 = ({ const Value t281149 = on13_112230; ({ const Value t281150[] = {TX(5812)}; invoke(t281149, NM(292), SITE(185914), t281150, uint32_t(1)); }); }); !truthy(t281151) ? t281151 : Value(equal(id_112237, TX(2430))); }); })) ? TX(3279) : TX(2))), TX(4921), (truthy(t_112238) ? glue({TX(18498), add(x_112234, Value(15.0)), TX(4918), add(add(y_112235, Value((num(hh_112236) / 2.0))), Value(3.0)), TX(4881), (truthy(({ const Value t281155 = on13_112230; ({ const Value t281156[] = {id_112237}; invoke(t281155, NM(292), SITE(185916), t281156, uint32_t(1)); }); })) ? TX(2461) : TX(2)), TX(4839), t_112238, TX(18499)}) : TX(2))});
}
// function 177567
Value w21648(const Call& c) { (void)c;   const Value who4_112297 = c.fn->held_()[0];  Value c2_112314 = c[0]; 
return Value((!truthy(get(c2_112314, NM(949), SITE(186172))) || !equal(f21647(get(c2_112314, NM(949), SITE(186173))), who4_112297)));
}
// rivalData 178061
Value w21723(const Call& c) { Globals& G = *now_; (void)c;      
return get(G.S36_5897, NM(2390), SITE(186585));
}
// function 179069
Value w21832(const Call& c) { Globals& G = *now_; (void)c;     Value v_112547 = c[0]; 
(void)(G.byDown_5977 = (truthy(v_112547) ? 0.0 : 1.0));
(void)call(G.foot7_5980, undefined, nullptr, uint32_t(0));
return undefined;
}
// function 179146
Value w21857(const Call& c) { Globals& G = *now_; (void)c;   const Value e_112566 = c.fn->held_()[0];   
return ({ const Value t282676[] = {e_112566}; call(G.atLine_6066, undefined, t282676, uint32_t(1)); });
}
// main 179433
Value w21898(const Call& c) { Globals& G = *now_; (void)c;      
return glue({(truthy(get(G.S36_5897, NM(1826), SITE(187601))) ? TX(2) : glue({(truthy(({ const Value t282852 = ({ Value t282850; t282850 = get(({ const Value t282851 = get(G.tour_6143, NM(144), SITE(187593)); if (t282851.none()) goto L282849; get(t282851, NM(78), SITE(187594)); }), NM(874), SITE(187595)); L282849: t282850; }); !truthy(t282852) ? t282852 : Value(equal(get(G.S36_5897, NM(1047), SITE(187596)), TX(2832))); })) ? TX(18740) : TX(2)), ({ const Value t282853[] = {TX(18741), TX(18742), G.SKIES2_4829, get(get(G.tour_6143, NM(194), SITE(187597)), NM(426), SITE(187598)), TX(18743)}; call(G.ask_6106, undefined, t282853, uint32_t(5)); }), ({ const Value t282854[] = {TX(18744), TX(18745), G.HOURS2_4827, get(get(G.tour_6143, NM(194), SITE(187599)), NM(127), SITE(187600))}; call(G.ask_6106, undefined, t282854, uint32_t(4)); })})), ({ const Value t282855[] = {TX(3019), TX(16328), ({ const Value t282856 = G.LEVELS3_4281; ({ const Value t282857[] = {Value(function(w21899, "", 1, {}, 2))}; invoke(t282856, NM(16), SITE(187602), t282857, uint32_t(1)); }); }), get(G.S36_5897, NM(438), SITE(187603)), get(({ Value t282858 = G.LEVELS3_4281; element(t282858, get(G.S36_5897, NM(438), SITE(187604))); }), NM(48), SITE(187605))}; call(G.ask_6106, undefined, t282855, uint32_t(5)); }), ({ const Value t282859[] = {TX(18746), TX(18747), (equal(get(G.S36_5897, NM(1047), SITE(187606)), TX(38)) ? listed({listed({Value(1.0), TX(4887)}), listed({Value(2.0), TX(4888)})}) : listed({TX(4890), TX(4887), TX(4888)})), call(G.boxNow_5970, undefined, nullptr, uint32_t(0))}; call(G.ask_6106, undefined, t282859, uint32_t(4)); }), (truthy(call(G.boxNow_5970, undefined, nullptr, uint32_t(0))) ? TX(2) : ({ const Value t282860[] = {TX(18748), TX(18749), listed({TX(18750), TX(18751), TX(18752)}), get(get(G.S36_5897, NM(2375), SITE(187607)), NM(1396), SITE(187608))}; call(G.ask_6106, undefined, t282860, uint32_t(4)); })), ({ const Value t282861[] = {TX(1050), TX(18687), call(G.ears3_6064, undefined, nullptr, uint32_t(0)), get(G.S36_5897, NM(755), SITE(187609))}; call(G.ask_6106, undefined, t282861, uint32_t(4)); }), ({ const Value t282862[] = {TX(5031), TX(18753), get(G.S36_5897, NM(2378), SITE(187610)), Value(1.4)}; call(G.slide3_6110, undefined, t282862, uint32_t(4)); }), (truthy(get(G.S36_5897, NM(1826), SITE(187615))) ? TX(2) : ({ Value t282865 = ({ const Value t282863[] = {TX(18754), TX(18755), G.DENSITY_6131, get(get(G.tour_6143, NM(194), SITE(187611)), NM(613), SITE(187612))}; call(G.ask_6106, undefined, t282863, uint32_t(4)); }); add(t282865, ({ const Value t282864[] = {TX(18756), TX(18757), G.LANDS6_4824, get(get(G.tour_6143, NM(194), SITE(187613)), NM(78), SITE(187614))}; call(G.ask_6106, undefined, t282864, uint32_t(4)); })); })), ({ const Value t282866[] = {TX(18758)}; call(G.distance_6107, undefined, t282866, uint32_t(1)); }), ({ const Value t282867[] = {TX(18759), TX(18760), listed({TX(18761), TX(18762), TX(18763)}), get(get(G.S36_5897, NM(1064), SITE(187616)), NM(890), SITE(187617))}; call(G.ask_6106, undefined, t282867, uint32_t(4)); }), call(G.onScreen_6122, undefined, nullptr, uint32_t(0)), (truthy(get(G.S36_5897, NM(1826), SITE(187618))) ? TX(2) : TX(18764))});
}
// display 179464
Value w21919(const Call& c) { Globals& G = *now_; (void)c;      
Value sd_112648 = ({ const Value t283020 = get(get(G.S36_5897, NM(1064), SITE(187779)), NM(109), SITE(187780)); truthy(t283020) ? t283020 : G.SIDE_STD_81; });
return glue({call(G.onScreen_6122, undefined, nullptr, uint32_t(0)), ({ const Value t283021[] = {TX(18759), TX(18760), listed({TX(18761), TX(18762), TX(18763)}), get(get(G.S36_5897, NM(1064), SITE(187781)), NM(890), SITE(187782)), ({ Value t283026 = listed({TX(2), TX(18878), glue({TX(18879), ({ const Value t283024 = ({ const Value t283022 = listed({TX(5124), TX(4943), TX(5006), TX(2715), TX(2718), TX(5031)}); ({ const Value t283023[] = {Value(function(w21920, "", 1, {}, 2))}; invoke(t283022, NM(16), SITE(187783), t283023, uint32_t(1)); }); }); ({ const Value t283025[] = {TX(2726)}; invoke(t283024, NM(17), SITE(187784), t283025, uint32_t(1)); }); }), TX(2846)})}); element(t283026, get(get(G.S36_5897, NM(1064), SITE(187785)), NM(890), SITE(187786))); })}; call(G.ask_6106, undefined, t283021, uint32_t(5)); }), ({ const Value t283027[] = {TX(18880), TX(18881), listed({TX(18763), TX(18882)}), get(get(G.S36_5897, NM(1064), SITE(187787)), NM(132), SITE(187788))}; call(G.ask_6106, undefined, t283027, uint32_t(4)); }), ({ const Value t283028[] = {TX(18883), TX(18884), listed({TX(18828), TX(18874)}), get(get(G.S36_5897, NM(1064), SITE(187789)), NM(64), SITE(187790)), TX(18885)}; call(G.ask_6106, undefined, t283028, uint32_t(5)); }), ({ const Value t283029[] = {TX(18886), TX(18887), listed({TX(18763), TX(18888), TX(18889), TX(18890), TX(18828)}), get(get(G.S36_5897, NM(1064), SITE(187791)), NM(286), SITE(187792)), (truthy(get(get(G.S36_5897, NM(2375), SITE(187793)), NM(286), SITE(187794))) ? TX(2) : TX(18891))}; call(G.ask_6106, undefined, t283029, uint32_t(5)); }), ({ const Value t283030[] = {TX(18892), TX(18893), G.SENSE_266, get(get(G.S36_5897, NM(1064), SITE(187795)), NM(2692), SITE(187796)), ({ Value t283031 = listed({TX(18894), TX(18895), TX(18896), TX(18897)}); element(t283031, get(get(G.S36_5897, NM(1064), SITE(187797)), NM(2692), SITE(187798))); })}; call(G.ask_6106, undefined, t283030, uint32_t(5)); }), (truthy(get(get(G.S36_5897, NM(1064), SITE(187801)), NM(2692), SITE(187802))) ? ({ const Value t283034 = ({ const Value t283032 = listed({TX(1166), TX(6502)}); ({ const Value t283033[] = {Value(function(w21921, "", 1, {}, 2))}; invoke(t283032, NM(16), SITE(187799), t283033, uint32_t(1)); }); }); ({ const Value t283035[] = {TX(2)}; invoke(t283034, NM(17), SITE(187800), t283035, uint32_t(1)); }); }) : TX(2)), ({ const Value t283036[] = {TX(18898), TX(18899), listed({TX(18828), TX(18900), TX(18854)}), get(get(G.S36_5897, NM(1064), SITE(187803)), NM(2415), SITE(187804)), ({ Value t283037 = listed({TX(18901), TX(18902), TX(18903)}); element(t283037, get(get(G.S36_5897, NM(1064), SITE(187805)), NM(2415), SITE(187806))); })}; call(G.ask_6106, undefined, t283036, uint32_t(5)); }), (truthy(get(get(G.S36_5897, NM(1064), SITE(187810)), NM(132), SITE(187811))) ? TX(2) : ({ const Value t283038[] = {TX(18904), TX(18905), ({ Arr* t283039 = array(2); t283039->push(TX(18906)); spread(t283039, ({ const Value t283040 = G.EXTRA_140; ({ const Value t283041[] = {Value(function(w21922, "", 1, {}, 2))}; invoke(t283040, NM(16), SITE(187807), t283041, uint32_t(1)); }); })); Value{t283039}; }), get(get(G.S36_5897, NM(1064), SITE(187808)), NM(2109), SITE(187809))}; call(G.ask_6106, undefined, t283038, uint32_t(4)); })), TX(18907), lengthOf(sd_112648, SITE(187812)), TX(18908), ({ const Value t283046 = ({ const Value t283044 = ({ const Value t283042 = global(NM(50), SITE(187813)); ({ const Value t283043[] = {G.SIDE_80}; invoke(t283042, NM(51), SITE(187814), t283043, uint32_t(1)); }); }); ({ const Value t283045[] = {Value(function(w21923, "", 1, {sd_112648}, 2))}; invoke(t283044, NM(16), SITE(187815), t283045, uint32_t(1)); }); }); ({ const Value t283047[] = {TX(2)}; invoke(t283046, NM(17), SITE(187816), t283047, uint32_t(1)); }); }), TX(18909), (truthy(get(get(G.S36_5897, NM(1064), SITE(187817)), NM(109), SITE(187818))) ? TX(18910) : TX(2)), ({ const Value t283048[] = {TX(18911), TX(18912), listed({TX(18828), TX(18874)}), get(get(G.S36_5897, NM(1064), SITE(187819)), NM(4131), SITE(187820)), TX(18913)}; call(G.ask_6106, undefined, t283048, uint32_t(5)); })});
}
// tel 180032
Value w22028(const Call& c) { Globals& G = *now_; (void)c;      
return get(G.host3_5878, NM(966), SITE(188313));
}
// controls 180041
Value w22033(const Call& c) { Globals& G = *now_; (void)c;      
return made(SHAPE(2963), {get(get(G.S36_5897, NM(2408), SITE(188316)), NM(12), SITE(188317)), get(get(G.S36_5897, NM(2408), SITE(188318)), NM(212), SITE(188319)), ({ const Value t283642 = get(G.S36_5897, NM(2414), SITE(188320)); truthy(t283642) ? t283642 : Value(Jmax(1.0, num(get(get(G.S36_5897, NM(2375), SITE(188321)), NM(107), SITE(188322))))); }), get(get(G.S36_5897, NM(2375), SITE(188323)), NM(48), SITE(188324)), get(get(G.S36_5897, NM(2375), SITE(188325)), NM(1478), SITE(188326)), (truthy(get(G.pad2_6168, NM(126), SITE(188341))) ? made(SHAPE(2964), {({ const Value t283643 = G.pad2_6168; ({ const Value t283644[] = {get(get(G.pad2_6168, NM(16), SITE(188327)), NM(1970), SITE(188328))}; invoke(t283643, NM(64), SITE(188329), t283644, uint32_t(1)); }); }), ({ const Value t283645 = G.pad2_6168; ({ const Value t283646[] = {get(get(G.pad2_6168, NM(16), SITE(188330)), NM(564), SITE(188331))}; invoke(t283645, NM(64), SITE(188332), t283646, uint32_t(1)); }); }), ({ const Value t283647 = G.pad2_6168; ({ const Value t283648[] = {get(get(G.pad2_6168, NM(16), SITE(188333)), NM(1919), SITE(188334))}; invoke(t283647, NM(64), SITE(188335), t283648, uint32_t(1)); }); }), ({ const Value t283649 = G.pad2_6168; ({ const Value t283650[] = {get(get(G.pad2_6168, NM(16), SITE(188336)), NM(665), SITE(188337))}; invoke(t283649, NM(64), SITE(188338), t283650, uint32_t(1)); }); })}) : (truthy(get(({ const Value t283651[] = {TX(19057)}; call(global(NM(4134), SITE(188339)), undefined, t283651, uint32_t(1)); }), NM(2413), SITE(188340))) ? made(SHAPE(2964), {TX(19040), TX(7971), TX(1692), TX(6809)}) : null))});
}
// function 180175
Value w22074(const Call& c) { (void)c;   const Value l_112807 = c.fn->held_()[0];  Value b_112808 = c[0]; 
return ({ const Value t283812 = get(b_112808, NM(18), SITE(188449)); ({ const Value t283813[] = {TX(4989), ({ const Value t283814 = l_112807; ({ const Value t283815[] = {({ const Value t283816 = get(get(b_112808, NM(2410), SITE(188450)), NM(182), SITE(188451)); ({ const Value t283817[] = {Value(1.0)}; invoke(t283816, NM(226), SITE(188452), t283817, uint32_t(1)); }); })}; invoke(t283814, NM(292), SITE(188453), t283815, uint32_t(1)); }); })}; invoke(t283812, NM(19), SITE(188454), t283813, uint32_t(2)); }); });
}
// page 180259
Value w22113(const Call& c) { Globals& G = *now_; (void)c;     Value d_112814 = c[0]; 
if (truthy(G.hello_6091)) {
return ({ const Value t283878 = G.hello_6091; ({ const Value t283879[] = {d_112814}; invoke(t283878, NM(380), SITE(188495), t283879, uint32_t(1)); }); });
}
if (!truthy(get(G.S36_5897, NM(2385), SITE(188496)))) {
return undefined;
}
if (truthy(({ const Value t283880 = G.sheet9_6094; !truthy(t283880) ? t283880 : Value(!equal(G.sheet9_6094, TX(3019))); }))) {
{
Value k_112815 = ({ const Value t283881 = G.PAGES3_6098; ({ const Value t283882[] = {Value(function(w22114, "", 1, {}, 2))}; invoke(t283881, NM(16), SITE(188497), t283882, uint32_t(1)); }); });
(void)f6341(element(k_112815, ({ Value t283886 = ({ Value t283885 = add(({ const Value t283883 = k_112815; ({ const Value t283884[] = {G.sheet9_6094}; invoke(t283883, NM(372), SITE(188498), t283884, uint32_t(1)); }); }), d_112814); add(t283885, lengthOf(k_112815, SITE(188499))); }); Jmod(num(t283886), num(lengthOf(k_112815, SITE(188500)))); })), Value(true));
(void)({ const Value t283887[] = {call(G.first2_6161, undefined, nullptr, uint32_t(0))}; call(G.point_6159, undefined, t283887, uint32_t(1)); });
}
} else {
if (!truthy(G.sheet9_6094)) {
{
Value v_112817 = ({ const Value t283891 = ({ Arr* t283888 = array(1); spread(t283888, ({ const Value t283889 = global(NM(5), SITE(188501)); ({ const Value t283890[] = {TX(19134)}; invoke(t283889, NM(2420), SITE(188502), t283890, uint32_t(1)); }); })); Value{t283888}; }); ({ const Value t283892[] = {Value(function(w22115, "", 1, {}, 2))}; invoke(t283891, NM(16), SITE(188503), t283892, uint32_t(1)); }); });
(void)f6348(element(v_112817, ({ Value t283896 = ({ Value t283895 = add(({ const Value t283893 = v_112817; ({ const Value t283894[] = {(truthy(get(G.S36_5897, NM(1826), SITE(188505))) ? TX(4843) : get(G.S36_5897, NM(337), SITE(188504)))}; invoke(t283893, NM(372), SITE(188506), t283894, uint32_t(1)); }); }), d_112814); add(t283895, lengthOf(v_112817, SITE(188507))); }); Jmod(num(t283896), num(lengthOf(v_112817, SITE(188508)))); })), undefined);
(void)({ const Value t283897[] = {null}; call(G.point_6159, undefined, t283897, uint32_t(1)); });
}
}
}
return undefined;
}
void endOf5() {}
extern const Place PLACES5[] = {{(const void*)w62, "flow.js:11 function"},
{(const void*)f66, "trains.js:11 r"}, {(const void*)w66, "trains.js:11 r"},
{(const void*)w146, "germanykit.js:24 panes"},
{(const void*)f161, "germanykit.js:59 cover"},
{(const void*)w333, "road.js:126 function"},
{(const void*)f491, "roadcars.js:75 at15"},
{(const void*)w852, "roadstop.js:34 function"},
{(const void*)f877, "roadstop.js:73 price"}, {(const void*)w877, "roadstop.js:73 price"},
{(const void*)w1053, "stationlocal.js:123 function"},
{(const void*)w1074, "stationlocal.js:128 function"},
{(const void*)w1075, "stationlocal.js:128 function"},
{(const void*)w1408, "stationmoonrest.js:41 function"},
{(const void*)g1490, "stationmoon.js:32 function"}, {(const void*)w1490, "stationmoon.js:32 function"},
{(const void*)w1595, "bodylight.js:30 function"},
{(const void*)f1603, "paint.js:104 r"}, {(const void*)w1603, "paint.js:104 r"},
{(const void*)w1669, "carart.js:1297 function"},
{(const void*)f1733, "carart.js:1439 disc"},
{(const void*)w1869, "roadcut.js:46 function"},
{(const void*)w1897, "roadpaint.js:18 function"},
{(const void*)f2022, "lightview.js:8 mistOf"},
{(const void*)w2241, "roadview.js:684 function"},
{(const void*)f2294, "roadview.js:769 lobe2"},
{(const void*)w2380, "roadview.js:304 draw"},
{(const void*)f2395, "roadview.js:326 wetter"}, {(const void*)w2395, "roadview.js:326 wetter"},
{(const void*)f2503, "nevadaview.js:77 r"},
{(const void*)w2630, "nevadaland.js:165 has"},
{(const void*)f2658, "nevadasights.js:168 X"},
{(const void*)f2713, "africalittles.js:8 r"}, {(const void*)w2713, "africalittles.js:8 r"},
{(const void*)f2949, "africaplaces.js:46 f3"},
{(const void*)f3069, "floridaplaces.js:92 garage3"},
{(const void*)w3240, "mooncity.js:129 function"},
{(const void*)f3245, "mooncity.js:136 drill"}, {(const void*)w3245, "mooncity.js:136 drill"},
{(const void*)f3256, "mooncity.js:147 litAt"},
{(const void*)w3345, "moonsky.js:17 function"},
{(const void*)w3403, "moonlockview.js:121 paint"},
{(const void*)f3409, "moonlockview.js:131 boardFace"},
{(const void*)f3458, "dreamview.js:98 lattice"},
{(const void*)f3485, "japankit.js:128 at15"},
{(const void*)f3545, "japantokyo.js:77 half5"},
{(const void*)f3547, "japantokyo.js:82 yc"},
{(const void*)w3548, "japantokyo.js:85 function"},
{(const void*)w3569, "japantokyo.js:135 function"},
{(const void*)w3764, "coarse.js:28 function"},
{(const void*)w3817, "gorge.js:56 function"},
{(const void*)f3820, "gorge.js:62 things16"},
{(const void*)w3838, "gorge.js:83 function"},
{(const void*)f3862, "bridges.js:48 ground5"},
{(const void*)w3888, "earth.js:40 function"},
{(const void*)f3897, "earth.js:61 land"},
{(const void*)w3913, "earth.js:73 function"},
{(const void*)f3943, "earth.js:87 damp"}, {(const void*)w3943, "earth.js:87 damp"},
{(const void*)f4024, "borewall.js:5 build5"},
{(const void*)f4266, "form3.js:112 z"}, {(const void*)w4266, "form3.js:112 z"},
{(const void*)w4287, "form3.js:127 function"},
{(const void*)w4305, "form3.js:166 function"},
{(const void*)w4315, "form3.js:171 function"},
{(const void*)w4320, "form3.js:183 function"},
{(const void*)w4322, "form3.js:190 function"},
{(const void*)w4508, "lines.js:9 function"},
{(const void*)f4523, "tokyo.js:24 mast4"},
{(const void*)w4563, "wetland.js:24 function"},
{(const void*)f4579, "wetland.js:23 r"},
{(const void*)w4596, "skin.js:15 function"},
{(const void*)f4647, "solid.js:19 deep4"},
{(const void*)f4789, "solid.js:130 back5"}, {(const void*)w4789, "solid.js:130 back5"},
{(const void*)f4847, "traffic.js:109 rlf"},
{(const void*)f4895, "tells.js:9 burn"},
{(const void*)f5062, "radio.js:21 programme"},
{(const void*)f5063, "radio.js:22 order3"},
{(const void*)f5104, "builder.js:72 answer3"}, {(const void*)w5104, "builder.js:72 answer3"},
{(const void*)w5324, "career.js:422 function"},
{(const void*)w5368, "career.js:696 function"},
{(const void*)w5470, "career.js:923 function"},
{(const void*)w5475, "career.js:925 function"},
{(const void*)w5482, "career.js:929 function"},
{(const void*)w5616, "shopunder.js:28 function"},
{(const void*)f5653, "shopollie.js:64 at15"},
{(const void*)w5816, "shophome.js:70 function"},
{(const void*)w5841, "shopshed.js:23 function"},
{(const void*)w5925, "shopshed.js:219 fx"},
{(const void*)w5929, "shopshed.js:224 view"},
{(const void*)w5957, "shopshed.js:254 function"},
{(const void*)w6072, "shopacts.js:56 function"},
{(const void*)w6089, "shopacts.js:76 function"},
{(const void*)f6123, "shopacts.js:145 swap2"}, {(const void*)w6123, "shopacts.js:145 swap2"},
{(const void*)w6198, "shopdeal.js:112 function"},
{(const void*)w6279, "storyart.js:152 back"},
{(const void*)f6327, "main.js:211 set8"}, {(const void*)w6327, "main.js:211 set8"},
{(const void*)w6345, "main.js:454 function"},
{(const void*)w6362, "main.js:521 function"},
{(const void*)f6558, "dials2.js:20 speedo"},
{(const void*)w6583, "dials2.js:75 back"},
{(const void*)w6656, "dials2.js:287 live"},
{(const void*)w7007, "dials.js:496 bare"},
{(const void*)w7032, "dials.js:568 wear"},
{(const void*)w7046, "clocks.js:7 function"},
{(const void*)f7075, "clocks.js:61 a2"},
{(const void*)f7138, "clocks.js:241 ink"}, {(const void*)w7138, "clocks.js:241 ink"},
{(const void*)w7218, "report.js:47 function"},
{(const void*)w7274, "motion.js:26 place"},
{(const void*)w7374, "sightnames.js:48 function"},
{(const void*)w7551, "germanydom.js:7 bank"},
{(const void*)w7613, "pumproofs.js:18 familyOf"},
{(const void*)f7738, "alpsview.js:51 p"},
{(const void*)w7875, "germanysights.js:104 function"},
{(const void*)w7954, "germanyland.js:60 has2"},
{(const void*)w8022, "germanylittles.js:4 one2"},
{(const void*)w8026, "germanylittles.js:7 umbrella"},
{(const void*)w8050, "germanylittles.js:54 hayracks"},
{(const void*)w8086, "germanylittles.js:111 breakdown"},
{(const void*)w8156, "roadcars.js:10 function"},
{(const void*)w8283, "roadclose.js:44 roomy"},
{(const void*)w8408, "roadhand.js:136 function"},
{(const void*)w8457, "traffic.js:74 around"},
{(const void*)w8469, "traffic.js:101 function"},
{(const void*)w8518, "figure.js:31 stretch"},
{(const void*)w8595, "figure.js:109 jack"},
{(const void*)w8668, "wildkin.js:139 monkeyWalk"},
{(const void*)w8676, "roadbeasts.js:31 function"},
{(const void*)w8696, "roadside.js:31 wet"},
{(const void*)w8735, "roadyard.js:12 beside"},
{(const void*)w8764, "moonsuit.js:20 face"},
{(const void*)w8808, "stationkinds.js:27 store"},
{(const void*)w9057, "stationplays.js:118 when"},
{(const void*)w9152, "stationlife.js:112 step"},
{(const void*)w9263, "stationlife.js:248 oval"},
{(const void*)w9340, "roadsky.js:71 hang"},
{(const void*)w9357, "roadherd.js:15 constructor"},
{(const void*)w9432, "paint.js:97 idOf"},
{(const void*)w9464, "carart.js:1284 VISOR"},
{(const void*)w9465, "carart.js:1284 PEAK"},
{(const void*)w9504, "carart.js:1336 function"},
{(const void*)w9563, "shopthings.js:1 fires"},
{(const void*)w9587, "shopthings.js:1 stand"},
{(const void*)w9693, "roadage.js:155 function"},
{(const void*)w9732, "cloudpaint.js:137 wisp"},
{(const void*)w9746, "cloudpaint.js:165 ac"},
{(const void*)w9800, "weather.js:57 blank"},
{(const void*)w9809, "weather.js:83 function"},
{(const void*)w9979, "weatherview.js:129 look"},
{(const void*)w10048, "shopthings.js:95 function"},
{(const void*)w10096, "shopthings.js:138 gears"},
{(const void*)w10215, "light.js:47 function"},
{(const void*)w10235, "light.js:195 real"},
{(const void*)w10239, "stills.js:12 kept4"},
{(const void*)w10357, "alpssights.js:55 function"},
{(const void*)w10529, "alpslittles.js:8 heap2"},
{(const void*)w10727, "nevadaview.js:273 function"},
{(const void*)w10853, "nevadaregions.js:8 only2"},
{(const void*)w10886, "nevadathird.js:5 regions6"},
{(const void*)w10944, "nevadasights.js:55 balanced"},
{(const void*)w10985, "nevadasights.js:104 function"},
{(const void*)w11005, "nevadasights.js:130 blimphall"},
{(const void*)w11169, "nevadalittles.js:159 bison"},
{(const void*)f11308, "africaplants.js:28 h4"},
{(const void*)w11339, "africahouses.js:6 day10"},
{(const void*)w11361, "africalittles.js:19 walkOf"},
{(const void*)w11375, "africalittles.js:36 warthogs"},
{(const void*)w11404, "africalittles.js:52 meerkats"},
{(const void*)f11474, "africaview.js:20 arm3"},
{(const void*)w11499, "africaview.js:43 farm"},
{(const void*)w11569, "stalls.js:18 function"},
{(const void*)w11576, "stalls.js:22 function"},
{(const void*)w11588, "africamarket.js:5 seller"},
{(const void*)w11608, "africamarket.js:21 firewood"},
{(const void*)w11634, "africamarket.js:40 spices"},
{(const void*)w11681, "asiaview.js:33 turned"},
{(const void*)w11762, "asiaview.js:270 express"},
{(const void*)w11767, "asiaview.js:282 function"},
{(const void*)w11982, "africaplaces.js:94 lot"},
{(const void*)w12014, "africaplaces.js:150 ksar"},
{(const void*)w12035, "africaplaces.js:174 seaweed"},
{(const void*)w12052, "africaplaces.js:195 cloth"},
{(const void*)w12057, "africaplaces.js:203 penguins"},
{(const void*)w12098, "africa.js:16 dunes"},
{(const void*)w12271, "asia.js:128 function"},
{(const void*)w12292, "floridaview.js:23 liveoak"},
{(const void*)w12295, "floridaview.js:26 seagrape"},
{(const void*)w12341, "floridaview.js:166 function"},
{(const void*)f12376, "floridaview.js:204 rail_"},
{(const void*)w12428, "floridaview.js:264 gator"},
{(const void*)w12498, "floridaplaces.js:42 levOf"},
{(const void*)w12575, "floridaplaces.js:211 dryport"},
{(const void*)w12590, "floridaplaces.js:229 function"},
{(const void*)w12627, "floridaplaces.js:268 paddleboards"},
{(const void*)w12689, "florida.js:5 night6"},
{(const void*)w12701, "florida.js:26 snow"},
{(const void*)w12881, "moontown.js:54 stall"},
{(const void*)w12894, "moontown.js:66 boat"},
{(const void*)w13051, "moonlockview.js:60 hexa"},
{(const void*)w13075, "moonlockview.js:125 function"},
{(const void*)w13188, "dreamview.js:141 stroll"},
{(const void*)w13297, "japankit.js:104 function"},
{(const void*)w13379, "japantowns.js:37 looksAt"},
{(const void*)w13418, "japanplaces.js:36 function"},
{(const void*)w13539, "japanlittles.js:74 fireflies"},
{(const void*)w13546, "japanlittles.js:81 tanukis"},
{(const void*)w13571, "japanlittles.js:105 luckycat"},
{(const void*)w13627, "japancars.js:37 shop"},
{(const void*)w13720, "stamps.js:22 run9"},
{(const void*)w13764, "stamps.js:77 function"},
{(const void*)w13864, "rails.js:15 function"},
{(const void*)w13904, "rails.js:78 lamp8"},
{(const void*)w13954, "sites.js:58 chair"},
{(const void*)w13992, "sites.js:113 sheet"},
{(const void*)w14085, "sites.js:306 hands"},
{(const void*)f14206, "moon.js:69 V4"},
{(const void*)w14360, "moon.js:162 function"},
{(const void*)w14509, "lineup.js:34 step"},
{(const void*)w14541, "cast.js:32 list"},
{(const void*)w14608, "scene.js:62 worn"},
{(const void*)w14719, "scene.js:186 function"},
{(const void*)f14747, "scene.js:216 strip5"},
{(const void*)w14767, "scene.js:236 C6"},
{(const void*)f14776, "scene.js:240 up6"},
{(const void*)w14865, "scene.js:358 W9"},
{(const void*)w14950, "pen.js:30 gb"},
{(const void*)w14957, "pen.js:38 lamp"},
{(const void*)w15191, "traffic.js:406 lamps"},
{(const void*)w15272, "traffic.js:539 lid2"},
{(const void*)w15283, "traffic.js:560 rear"},
{(const void*)w15292, "traffic.js:581 nose"},
{(const void*)w15297, "traffic.js:595 first"},
{(const void*)f15332, "traffic.js:642 g"},
{(const void*)w15428, "eight.js:507 draw"},
{(const void*)w15462, "young.js:13 function"},
{(const void*)f15539, "young.js:591 w"},
{(const void*)w15542, "young.js:605 rear"},
{(const void*)w15545, "young.js:638 bonnet"},
{(const void*)w15609, "street.js:340 front"},
{(const void*)w15619, "street.js:445 front"},
{(const void*)w15634, "icons.js:3 function"},
{(const void*)w15635, "icons.js:4 hull5"},
{(const void*)w15945, "out.js:18 quad"},
{(const void*)w15970, "out.js:43 function"},
{(const void*)w15986, "out.js:71 function"},
{(const void*)w16003, "maker.js:20 at"},
{(const void*)w16025, "mirror.js:16 function"},
{(const void*)w16078, "moonview.js:5 function"},
{(const void*)w16085, "moonview.js:17 wagon"},
{(const void*)f16089, "moonview.js:19 side7"},
{(const void*)w16124, "moonview.js:99 function"},
{(const void*)w16144, "yard.js:31 list"},
{(const void*)f16230, "rear.js:36 edge5"},
{(const void*)w16247, "view.js:7 function"},
{(const void*)w16271, "view.js:49 function"},
{(const void*)w16449, "icons.js:34 door"},
{(const void*)w16471, "cars2.js:33 door"},
{(const void*)w16828, "ride.js:48 under"},
{(const void*)w16897, "order.js:4 function"},
{(const void*)w16965, "garage.js:57 function"},
{(const void*)w17011, "crowd.js:56 smile"},
{(const void*)w17120, "surroundlife.js:17 function"},
{(const void*)w17278, "surroundlife.js:183 function"},
{(const void*)w17279, "surroundlife.js:184 function"},
{(const void*)w17334, "surroundlife.js:212 function"},
{(const void*)w17355, "surround.js:53 function"},
{(const void*)w17376, "surround.js:75 function"},
{(const void*)w17444, "surround.js:147 function"},
{(const void*)w17459, "surround.js:161 function"},
{(const void*)w17502, "surround.js:213 worth"},
{(const void*)w17555, "surround.js:288 function"},
{(const void*)w17713, "announcer.js:33 tend"},
{(const void*)w17813, "stage.js:4 clamp23"},
{(const void*)w17899, "venue.js:41 ground"},
{(const void*)w17903, "venue.js:45 site"},
{(const void*)w17913, "venue.js:54 list"},
{(const void*)w17915, "venue.js:57 tell"},
{(const void*)f17937, "venue.js:103 put7"},
{(const void*)w18028, "echo.js:8 deep3"},
{(const void*)w18123, "tour.js:171 line"},
{(const void*)f18177, "tilt.js:18 crooked"},
{(const void*)w18181, "jpg.js:24 function"},
{(const void*)w18432, "story.js:253 lines"},
{(const void*)w18441, "story.js:268 ask"},
{(const void*)w18496, "story.js:354 lines"},
{(const void*)w18537, "story.js:426 log"},
{(const void*)w18645, "career.js:190 movesText"},
{(const void*)w18667, "career.js:234 groundOf"},
{(const void*)w18684, "career.js:245 function"},
{(const void*)w18828, "career.js:500 ok"},
{(const void*)w18829, "career.js:500 title"},
{(const void*)w18830, "career.js:500 text"},
{(const void*)w18900, "career.js:578 gear"},
{(const void*)w18922, "career.js:599 function"},
{(const void*)w18970, "career.js:662 skyAt"},
{(const void*)w19073, "career.js:1001 function"},
{(const void*)w19076, "career.js:1001 function"},
{(const void*)w19106, "career.js:1012 function"},
{(const void*)w19125, "career.js:1021 function"},
{(const void*)w19146, "career.js:1042 market"},
{(const void*)w19151, "career.js:1043 function"},
{(const void*)w19252, "shoprudy.js:1 planks"},
{(const void*)w19266, "shoprudy.js:61 function"},
{(const void*)w19292, "shoprudy.js:71 function"},
{(const void*)w19340, "shopmarta.js:37 function"},
{(const void*)w19513, "shopollie.js:137 function"},
{(const void*)w19570, "shopollie.js:191 function"},
{(const void*)w19596, "shophome.js:1 key"},
{(const void*)w19687, "shophome.js:34 piston"},
{(const void*)w19703, "shophome.js:85 inside11"},
{(const void*)w19724, "shophome.js:94 function"},
{(const void*)w19783, "shophome.js:140 at"},
{(const void*)w19827, "shopshed.js:54 function"},
{(const void*)w19865, "shopshed.js:101 screen4"},
{(const void*)w19917, "shopshed.js:181 glitter"},
{(const void*)w19935, "shoppaint.js:23 function"},
{(const void*)w19981, "shoplife.js:22 at"},
{(const void*)w20036, "shoplife.js:37 function"},
{(const void*)w20039, "shoplife.js:38 at"},
{(const void*)w20166, "shopsound.js:66 hold"},
{(const void*)w20208, "shop.js:56 h"},
{(const void*)w20221, "shop.js:63 answer"},
{(const void*)w20293, "shopview.js:22 room"},
{(const void*)w20307, "shopview.js:37 function"},
{(const void*)w20319, "shopview.js:48 engine"},
{(const void*)w20369, "shopdeal.js:83 function"},
{(const void*)w20410, "shopfilm.js:21 show"},
{(const void*)w20429, "shopfilm.js:43 function"},
{(const void*)w20506, "firstplaces.js:118 lit"},
{(const void*)w20570, "firstevening.js:66 step"},
{(const void*)w20580, "firstevening.js:88 goal"},
{(const void*)w20589, "firstevening.js:111 table"},
{(const void*)w20602, "firstevening.js:145 function"},
{(const void*)w20775, "weekcard.js:30 function"},
{(const void*)w20875, "weekcard.js:128 back"},
{(const void*)w20899, "weekcard.js:145 box"},
{(const void*)w20903, "weekcard.js:146 function"},
{(const void*)w21041, "storyart.js:57 live"},
{(const void*)w21067, "storyart.js:78 back"},
{(const void*)w21102, "storyart.js:96 kiosk"},
{(const void*)w21155, "storyart.js:122 back"},
{(const void*)f21211, "storyart.js:145 at15"},
{(const void*)w21318, "storyart.js:202 gate94"},
{(const void*)w21612, "careerview.js:228 box10"},
{(const void*)w21648, "careerview.js:257 function"},
{(const void*)w21723, "main.js:111 rivalData"},
{(const void*)w21832, "main.js:296 function"},
{(const void*)w21857, "main.js:305 function"},
{(const void*)w21898, "main.js:361 main"},
{(const void*)w21919, "main.js:376 display"},
{(const void*)w22028, "main.js:475 tel"},
{(const void*)w22033, "main.js:480 controls"},
{(const void*)w22074, "main.js:501 function"},
{(const void*)w22113, "main.js:509 page"},
{(const void*)endOf5, nullptr}};
extern const size_t PLACED5 = sizeof PLACES5 / sizeof(Place);
