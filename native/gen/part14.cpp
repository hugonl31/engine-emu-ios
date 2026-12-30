#include "game.hpp"
// disc 9435
Value f52(Value x_7371, Value y_7372, double rx_7373, double ry_7374, Value col_7375, Value L3_7354) { 
return ({ const Value t528 = L3_7354; ({ const Value t529[] = {listed({Value(1.0), listed({x_7371, y_7372, Value(rx_7373), Value(ry_7374)}), Value(0.0), col_7375})}; invoke(t528, NM(2), SITE(424), t529, uint32_t(1)); }); });
}
// disc 10465
Value w136(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_7921 = c.fn->held_()[0]; const Value X_7932 = c.fn->held_()[1]; const Value Y_7933 = c.fn->held_()[2]; const double m3_7926 = num(c.fn->held_()[3]); const Value col_7937 = c.fn->held_()[4]; const bool edge5_7935 = truthy(c.fn->held_()[5]); const Value ink_7930 = c.fn->held_()[6]; const double w0_7934 = num(c.fn->held_()[7]); const Value x_7928 = c.fn->held_()[8]; Box* ox_7938 = reinterpret_cast<Box*>(c.fn->held_()[9].b); const Value dir_7927 = c.fn->held_()[10]; const double y_7929 = num(c.fn->held_()[11]); const Value mat5_7931 = c.fn->held_()[12];  Value a2_7970 = c[0]; Value b_7971 = c[1]; Value r_7972 = c[2]; Value q2_7973 = c[3]; Value t1222 = c[4]; if (t1222.undef()) t1222 = Value(true); Value s2_7974 = t1222; 
(void)({ const Value t1223 = c2_7921; invoke(t1223, NM(159), SITE(813), nullptr, uint32_t(0)); });
(void)({ const Value t1224 = c2_7921; ({ const Value t1225[] = {f127(a2_7970, x_7928, ox_7938, m3_7926, dir_7927), Value(f128(b_7971, y_7929, m3_7926)), Value(Jmax(0.6, (num(r_7972) * m3_7926))), Value(0.0), Value(G.TAU7_392)}; invoke(t1224, NM(175), SITE(814), t1225, uint32_t(5)); }); });
if (truthy(q2_7973)) {
{
(void)({ const Value t1226 = f129(q2_7973, mat5_7931); set(c2_7921, NM(25), t1226, SITE(815)); t1226; });
(void)({ const Value t1227 = c2_7921; invoke(t1227, NM(161), SITE(816), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t1228 = s2_7974; !truthy(t1228) ? t1228 : Value((edge5_7935 || !truthy(q2_7973))); }))) {
{
(void)({ const Value t1229 = ink_7930; set(c2_7921, NM(158), t1229, SITE(817)); t1229; });
(void)({ const double t1230 = w0_7934; set(c2_7921, NM(162), Value(t1230), SITE(818)); t1230; });
(void)({ const Value t1231 = c2_7921; invoke(t1231, NM(163), SITE(819), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 10781
Value w162(const Call& c) { (void)c;   const double A3_8220 = num(c.fn->held_()[0]); const Value G16_8215 = c.fn->held_()[1];  Value q2_8228 = c[0]; 
return Value(((equal(get(q2_8228, NM(56), SITE(1128)), TX(52)) && ({ Value t1770 = add(Value(A3_8220), G16_8215); less(t1770, Value((num(get(q2_8228, NM(77), SITE(1129))) - 60.0)), 1); })) && less(Value(A3_8220), add(get(q2_8228, NM(75), SITE(1130)), Value(60.0)), 0)));
}
// done 11144
Value f169() { Globals& G = *now_; 
if (!truthy(G.c_408)) {
return Value(0.0);
}
if (equal(get(G.c_408, NM(312), SITE(1199)), Value(true))) {
{
(void)(G.n_415 = ({ const Value t1849 = global(NM(316), SITE(1200)); ({ const Value t1850[] = {G.c_408}; invoke(t1849, NM(75), SITE(1201), t1850, uint32_t(1)); }); }));
(void)(G.c_408 = null);
return G.n_415;
}
}
(void)call(G.flush_433, undefined, nullptr, uint32_t(0));
for (Walk t1851(G.NAMES_407); t1851.next();) { Value k_8267 = t1851.now();
(void)eraseAt(G.c_408, k_8267);
}
(void)(G.c_408 = null);
return G.n_415;
}
// man4 15174
Value f268(double x_9191, double y_9192, Value q2_9193, Value P14_9167, Value a2_9168, double b_9169, Value K_9166, Value L3_9174, Value on13_9173) { Globals& G = *now_; 
(void)({ const Value t3770 = P14_9167; ({ const Value t3771[] = {add(a2_9168, Value(x_9191)), Value(((b_9169 + y_9192) + 1.54)), Value(0.12), f264(G.SKIN2_567, MISSING, K_9166, L3_9174, on13_9173), Value(false)}; invoke(t3770, NM(231), SITE(2369), t3771, uint32_t(5)); }); });
(void)f267((x_9191 - 0.22), (y_9192 + 0.75), 0.44, 0.66, q2_9193, 0.6, P14_9167, a2_9168, b_9169, K_9166, L3_9174, on13_9173);
if (!truthy(y_9192)) {
(void)f267((x_9191 - 0.16), 0.0, 0.32, 0.75, listed({Value(44.0), Value(46.0), Value(54.0)}), 0.6, P14_9167, a2_9168, b_9169, K_9166, L3_9174, on13_9173);
}
return undefined;
}
// keep4 19012
Value f363(Value map_9808, Value k_9809, Value make6_9810, double max12_9811) { 
Value v_9812 = ({ const Value t4998 = map_9808; ({ const Value t4999[] = {k_9809}; invoke(t4998, NM(176), SITE(3154), t4999, uint32_t(1)); }); });
if (!truthy(v_9812)) {
{
if (less(get(map_9808, NM(177), SITE(3155)), Value(max12_9811), 3)) {
(void)({ const Value t5000 = map_9808; ({ const Value t5001[] = {get(({ const Value t5003 = ({ const Value t5002 = map_9808; invoke(t5002, NM(442), SITE(3156), nullptr, uint32_t(0)); }); invoke(t5003, NM(494), SITE(3157), nullptr, uint32_t(0)); }), NM(495), SITE(3158))}; invoke(t5000, NM(496), SITE(3159), t5001, uint32_t(1)); }); });
}
(void)({ const Value t5004 = map_9808; ({ const Value t5005[] = {k_9809, (v_9812 = ({ const Value t5006[] = {k_9809}; call(make6_9810, undefined, t5006, uint32_t(1)); }))}; invoke(t5004, NM(179), SITE(3160), t5005, uint32_t(2)); }); });
}
}
return v_9812;
}
// prev 19049
Value f376(Value c2_9846, Box* journeys9_9436, Box* JOURNEYS_9430, Box* seed2_9426) { 
return (truthy(get(c2_9846, NM(110), SITE(3194))) ? ({ Value t5055 = f368(get(c2_9846, NM(356), SITE(3190)), journeys9_9436, JOURNEYS_9430, seed2_9426); element(t5055, (num(get(c2_9846, NM(110), SITE(3191))) - 1.0)); }) : ({ const Value t5056 = f368(Value((num(get(c2_9846, NM(356), SITE(3192))) - 1.0)), journeys9_9436, JOURNEYS_9430, seed2_9426); ({ const Value t5057[] = {Value((-1.0))}; invoke(t5056, NM(53), SITE(3193), t5057, uint32_t(1)); }); }));
}
// could 19072
Value f393(Value j_9883, Value key7_9884, Box* REG_9429, Box* journeys9_9436, Box* JOURNEYS_9430, Box* seed2_9426) { 
return ({ const Value t5115 = f368(j_9883, journeys9_9436, JOURNEYS_9430, seed2_9426); ({ const Value t5116[] = {Value(function(w394, "", 1, {Value(reinterpret_cast<uint64_t>(REG_9429), 0), key7_9884}, 2))}; invoke(t5115, NM(52), SITE(3232), t5116, uint32_t(1)); }); });
}
// made4 19532
Value f417(Value s2_9963, Box* find2_9466, Box* here3_9465, Box* journeys9_9436, Box* JOURNEYS_9430, Box* seed2_9426, Box* N8_9444, Box* chapters_9438, Box* build9_9462) { 
Value c2_9964 = f405(s2_9963, here3_9465, journeys9_9436, JOURNEYS_9430, seed2_9426, N8_9444, chapters_9438, build9_9462); Value l_9965 = get(c2_9964, NM(463), SITE(3359)); double x_9966 = (num(s2_9963) - num(get(c2_9964, NM(98), SITE(3360))));
double i_9967 = (num(lengthOf(l_9965, SITE(3361))) - 1.0);
while (((i_9967 > 0.0) && less(get(element(l_9965, i_9967), NM(7), SITE(3362)), Value(x_9966), 1))) {
(i_9967 = (i_9967 - 1.0));
}
return ({ const Value t5234 = get(element(l_9965, i_9967), NM(66), SITE(3363)); truthy(t5234) ? t5234 : (equal(get(element(l_9965, i_9967), NM(64), SITE(3364)), TX(194)) ? TX(194) : TX(29)); });
}
Value w417(const Call& c) { (void)c; Box* find2_9466 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* here3_9465 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* journeys9_9436 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* JOURNEYS_9430 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* seed2_9426 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* N8_9444 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* chapters_9438 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* build9_9462 = reinterpret_cast<Box*>(c.fn->held_()[7].b); return Value(f417(c[0], find2_9466, here3_9465, journeys9_9436, JOURNEYS_9430, seed2_9426, N8_9444, chapters_9438, build9_9462)); }
// area5 25189
Value f538(Value p_10906, Value col_10907, Value ink_10908, Value c2_10815, bool big3_10828, Value line8_10825, double w_10822, Value got_10842) { if (missing(ink_10908)) ink_10908 = Value(true); 
(void)f527(got_10842, c2_10815, big3_10828, w_10822, line8_10825);
(void)({ const Value t7362 = c2_10815; invoke(t7362, NM(159), SITE(5005), nullptr, uint32_t(0)); });
(void)({ const Value t7363 = p_10906; ({ const Value t7364[] = {Value(function(w539, "", 2, {c2_10815}, 2))}; invoke(t7363, NM(21), SITE(5006), t7364, uint32_t(1)); }); });
(void)({ const Value t7365 = c2_10815; invoke(t7365, NM(164), SITE(5007), nullptr, uint32_t(0)); });
(void)({ const Value t7366 = col_10907; set(c2_10815, NM(25), t7366, SITE(5008)); t7366; });
(void)({ const Value t7367 = c2_10815; invoke(t7367, NM(161), SITE(5009), nullptr, uint32_t(0)); });
if (truthy(({ const Value t7368 = ink_10908; !truthy(t7368) ? t7368 : Value(big3_10828); }))) {
{
(void)({ const Value t7369 = line8_10825; set(c2_10815, NM(158), t7369, SITE(5010)); t7369; });
(void)({ const double t7370 = (0.8 * w_10822); set(c2_10815, NM(162), Value(t7370), SITE(5011)); t7370; });
(void)({ const Value t7371 = c2_10815; invoke(t7371, NM(163), SITE(5012), nullptr, uint32_t(0)); });
}
}
return undefined;
}
Value w538(const Call& c) { (void)c; const Value c2_10815 = c.fn->held_()[0]; const bool big3_10828 = truthy(c.fn->held_()[1]); const Value line8_10825 = c.fn->held_()[2]; const double w_10822 = num(c.fn->held_()[3]); const Value got_10842 = c.fn->held_()[4]; return Value(f538(c[0], c[1], c[2], c2_10815, big3_10828, line8_10825, w_10822, got_10842)); }
// function 25321
Value w551(const Call& c) { (void)c;   const Value kit5_10849 = c.fn->held_()[0]; const Value Rh_10864 = c.fn->held_()[1];   
return f554(kit5_10849, TX(321), listed({Value((num(element(Rh_10864, 0.0)) - 0.02)), element(Rh_10864, 1.0)}), false, undefined);
}
// case 25705
Value w580(const Call& c) { (void)c;   const Value x_10991 = c.fn->held_()[0]; const Value y_10992 = c.fn->held_()[1]; const Value tint4_10983 = c.fn->held_()[2]; const Value o_10989 = c.fn->held_()[3]; const Value area5_10986 = c.fn->held_()[4]; const Value line8_10984 = c.fn->held_()[5]; const Value c2_10980 = c.fn->held_()[6]; const Value w_10981 = c.fn->held_()[7];   
(void)({ double t7876 = (num(x_10991) - 0.2); double t7877 = (num(y_10992) - 0.42); f555(Value(t7876), Value(t7877), 0.42, 0.34, ({ const Value t7874[] = {({ const Value t7875 = get(o_10989, NM(149), SITE(5335)); truthy(t7875) ? t7875 : TX(363); })}; call(tint4_10983, undefined, t7874, uint32_t(1)); }), undefined, area5_10986); });
(void)f556(listed({listed({Value((num(x_10991) - 0.06)), Value((num(y_10992) - 0.08))}), listed({x_10991, y_10992}), listed({add(x_10991, Value(0.06)), Value((num(y_10992) - 0.08))})}), 0.02, undefined, line8_10984, c2_10980, w_10981);
return undefined;
}
// eyeAt 26983
Value w690(const Call& c) { Globals& G = *now_; (void)c;   const bool near13_11088 = truthy(c.fn->held_()[0]); const double px3_11082 = num(c.fn->held_()[1]); const bool blink2_11105 = truthy(c.fn->held_()[2]); Box* c2_11072 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value ink_11099 = c.fn->held_()[4]; const Value hcol_11098 = c.fn->held_()[5]; const Value iris_11385 = c.fn->held_()[6]; const Value q2_11078 = c.fn->held_()[7];  Value X_11389 = c[0]; Value Y_11390 = c[1]; Value r_11391 = c[2]; 
if ((!near13_11088 && (px3_11082 < 20.0))) {
return undefined;
}
if (blink2_11105) {
{
(void)({ const Value t9578 = c2_11072->v; invoke(t9578, NM(159), SITE(6256), nullptr, uint32_t(0)); });
(void)({ const Value t9579 = c2_11072->v; ({ const Value t9580[] = {Value((num(X_11389) - num(r_11391))), Y_11390}; invoke(t9579, NM(166), SITE(6257), t9580, uint32_t(2)); }); });
(void)({ const Value t9581 = c2_11072->v; ({ const Value t9582[] = {add(X_11389, r_11391), Value((num(Y_11390) - (num(r_11391) * 0.2)))}; invoke(t9581, NM(165), SITE(6258), t9582, uint32_t(2)); }); });
(void)({ const Value t9583 = ink_11099; set(c2_11072->v, NM(158), t9583, SITE(6259)); t9583; });
(void)({ Value t9585 = c2_11072->v; ({ const double t9584 = (num(r_11391) * 0.5); set(t9585, NM(162), Value(t9584), SITE(6260)); t9584; }); });
(void)({ const Value t9586 = c2_11072->v; invoke(t9586, NM(163), SITE(6261), nullptr, uint32_t(0)); });
return undefined;
}
}
(void)({ const Value t9587 = c2_11072->v; invoke(t9587, NM(159), SITE(6262), nullptr, uint32_t(0)); });
(void)({ const Value t9588 = c2_11072->v; ({ const Value t9589[] = {X_11389, Y_11390, Value((num(r_11391) * 1.18)), Value(0.0), Value(G.TAU16_867)}; invoke(t9588, NM(175), SITE(6263), t9589, uint32_t(5)); }); });
(void)({ Value t9592 = c2_11072->v; ({ const Value t9591 = ({ const Value t9590[] = {hcol_11098, TX(471), Value(0.5)}; call(G.blend3_882, undefined, t9590, uint32_t(3)); }); set(t9592, NM(25), t9591, SITE(6264)); t9591; }); });
(void)({ const Value t9593 = c2_11072->v; invoke(t9593, NM(161), SITE(6265), nullptr, uint32_t(0)); });
(void)({ const Value t9594 = c2_11072->v; invoke(t9594, NM(159), SITE(6266), nullptr, uint32_t(0)); });
(void)({ const Value t9595 = c2_11072->v; ({ const Value t9596[] = {X_11389, Y_11390, r_11391, Value(0.0), Value(G.TAU16_867)}; invoke(t9595, NM(175), SITE(6267), t9596, uint32_t(5)); }); });
(void)({ const Value t9597 = iris_11385; set(c2_11072->v, NM(25), t9597, SITE(6268)); t9597; });
(void)({ const Value t9598 = c2_11072->v; invoke(t9598, NM(161), SITE(6269), nullptr, uint32_t(0)); });
(void)({ const Value t9599 = c2_11072->v; invoke(t9599, NM(159), SITE(6270), nullptr, uint32_t(0)); });
if (truthy(({ const Value t9601 = ({ const Value t9600 = get(q2_11078, NM(139), SITE(6271)); !truthy(t9600) ? t9600 : Value(!truthy(get(q2_11078, NM(788), SITE(6272)))); }); truthy(t9601) ? t9601 : get(q2_11078, NM(804), SITE(6273)); }))) {
(void)({ const Value t9602 = c2_11072->v; ({ const Value t9603[] = {X_11389, Y_11390, Value((truthy(get(q2_11078, NM(804), SITE(6274))) ? (num(r_11391) * 0.34) : (num(r_11391) * 0.75))), Value((truthy(get(q2_11078, NM(804), SITE(6275))) ? (num(r_11391) * 0.85) : (num(r_11391) * 0.34))), Value(0.0), Value(0.0), Value(G.TAU16_867)}; invoke(t9602, NM(160), SITE(6276), t9603, uint32_t(7)); }); });
} else {
(void)({ const Value t9604 = c2_11072->v; ({ const Value t9605[] = {X_11389, Y_11390, Value((num(r_11391) * 0.74)), Value(0.0), Value(G.TAU16_867)}; invoke(t9604, NM(175), SITE(6277), t9605, uint32_t(5)); }); });
}
(void)({ const Value t9606 = TX(471); set(c2_11072->v, NM(25), t9606, SITE(6278)); t9606; });
(void)({ const Value t9607 = c2_11072->v; invoke(t9607, NM(161), SITE(6279), nullptr, uint32_t(0)); });
if ((px3_11082 > 34.0)) {
{
(void)({ const Value t9608 = c2_11072->v; invoke(t9608, NM(159), SITE(6280), nullptr, uint32_t(0)); });
(void)({ const Value t9609 = c2_11072->v; ({ const Value t9610[] = {add(X_11389, Value((num(r_11391) * 0.3))), add(Y_11390, Value((num(r_11391) * 0.4))), Value((num(r_11391) * 0.28)), Value(0.0), Value(G.TAU16_867)}; invoke(t9609, NM(175), SITE(6281), t9610, uint32_t(5)); }); });
(void)({ const Value t9611 = TX(527); set(c2_11072->v, NM(25), t9611, SITE(6282)); t9611; });
(void)({ const Value t9612 = c2_11072->v; invoke(t9612, NM(161), SITE(6283), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// fowl 27416
Value f692(Value c2_11432, Value name_11433, Value x_11434, Value y_11435, Value m0_11436, Value o_11437) { Globals& G = *now_; if (missing(o_11437)) o_11437 = Value(object()); 
Value q2_11438 = element(G.FOWL_917, name_11433); double m3_11439 = (num(m0_11436) * num(({ const Value t9790 = get(o_11437, NM(135), SITE(6403)); truthy(t9790) ? t9790 : Value(1.0); }))); Value chick_11440 = ({ const bool t9792 = less(({ const Value t9791 = get(o_11437, NM(135), SITE(6404)); truthy(t9791) ? t9791 : Value(1.0); }), Value(0.5), 0); !t9792 ? Value(t9792) : get(q2_11438, NM(812), SITE(6405)); }); Value H6_11441 = ({ Value t9793 = element(get(q2_11438, NM(182), SITE(6406)), 1.0); add(t9793, element(get(q2_11438, NM(182), SITE(6407)), 2.0)); }); double px3_11442 = (num(H6_11441) * m3_11439); Value id_11443 = ({ const Value t9794[] = {o_11437}; call(G.seedOf_908, undefined, t9794, uint32_t(1)); }); Value T4_11444 = ({ const Value t9795 = get(o_11437, NM(123), SITE(6408)); !t9795.none() ? t9795 : Value(0.0); }); bool fine_11445 = (px3_11442 > 9.0); bool near13_11446 = (px3_11442 > 17.0); bool close3_11447 = (px3_11442 > 34.0); double lw_11448 = (num(({ const Value t9796 = get(o_11437, NM(4), SITE(6409)); truthy(t9796) ? t9796 : Value(0.8); })) / m3_11439); Value line8_11449 = ({ const Value t9797 = get(o_11437, NM(48), SITE(6410)); truthy(t9797) ? t9797 : G.INK_914; }); Value w_11450 = ({ const Value t9798[] = {({ const Value t9799 = get(o_11437, NM(581), SITE(6411)); truthy(t9799) ? t9799 : Value(0.0); })}; call(G.clamp4_222, undefined, t9798, uint32_t(1)); }); Value fly3_11451 = ({ const Value t9800[] = {w_11450, Value(0.15), Value(0.8)}; call(G.ease_225, undefined, t9800, uint32_t(3)); }); bool step4_11452 = (({ Value t9801 = get(o_11437, NM(111), SITE(6412)); !equal(t9801, ({ 0.0; undefined; })); }) && less(w_11450, Value(0.3), 0)); Value sexy_11453 = ({ const Value t9802[] = {id_11443, Value(71.0)}; call(G.hash_226, undefined, t9802, uint32_t(2)); });
Value suit2_11454 = get(o_11437, NM(641), SITE(6413)); Value coat3_11455 = ({ const Value t9810 = ({ const Value t9805 = ({ const Value t9804 = ({ const bool t9803 = !truthy(suit2_11454); !t9803 ? Value(t9803) : get(o_11437, NM(291), SITE(6414)); }); !truthy(t9804) ? t9804 : Value(!truthy(chick_11440)); }); !truthy(t9805) ? t9805 : Value(!truthy(get(o_11437, NM(756), SITE(6415)))); }); !truthy(t9810) ? t9810 : ({ Value t9809 = get(q2_11438, NM(813), SITE(6416)); element(t9809, ({ const Value t9806[] = {Value(({ Value t9808 = ({ const Value t9807[] = {id_11443, Value(41.0)}; call(G.hash_226, undefined, t9807, uint32_t(2)); }); (num(t9808) * num(lengthOf(get(q2_11438, NM(813), SITE(6417)), SITE(6418)))); }))}; call(G.floor_876, undefined, t9806, uint32_t(1)); })); }); }); Value C5_11456 = (truthy(chick_11440) ? listed({({ const Value t9811 = get(o_11437, NM(161), SITE(6419)); truthy(t9811) ? t9811 : TX(534); }), TX(535), TX(536), ({ const Value t9812 = get(o_11437, NM(161), SITE(6420)); truthy(t9812) ? t9812 : TX(534); })}) : (truthy(coat3_11455) ? ({ const Value t9813 = coat3_11455; ({ const Value t9814[] = {Value(function(w693, "", 1, {o_11437}, 2))}; invoke(t9813, NM(16), SITE(6421), t9814, uint32_t(1)); }); }) : (truthy(({ const Value t9821 = suit2_11454; truthy(t9821) ? t9821 : ({ const bool t9820 = less(lengthOf(get(q2_11438, NM(813), SITE(6429)), SITE(6430)), Value(1.0), 1); !t9820 ? Value(t9820) : get(o_11437, NM(161), SITE(6431)); }); })) ? listed({get(o_11437, NM(161), SITE(6422)), ({ const Value t9815[] = {get(o_11437, NM(161), SITE(6423)), TX(537), Value(0.22)}; call(G.blend3_882, undefined, t9815, uint32_t(3)); }), ({ const Value t9816[] = {get(o_11437, NM(161), SITE(6424)), TX(537), Value(0.6)}; call(G.blend3_882, undefined, t9816, uint32_t(3)); }), ({ const Value t9817 = get(o_11437, NM(541), SITE(6425)); truthy(t9817) ? t9817 : get(o_11437, NM(161), SITE(6426)); })}) : ({ const Value t9818 = element(get(q2_11438, NM(813), SITE(6427)), 0.0); ({ const Value t9819[] = {Value(function(w694, "", 1, {o_11437}, 2))}; invoke(t9818, NM(16), SITE(6428), t9819, uint32_t(1)); }); })))); Value base10_11458 = element(C5_11456, 0.0); Value back5_11459 = element(C5_11456, 1.0); Value tipc_11460 = element(C5_11456, 2.0); Value headc_11461 = element(C5_11456, 3.0); Value breast_11462 = ({ const Value t9822 = element(C5_11456, 4.0); truthy(t9822) ? t9822 : element(C5_11456, 0.0); }); Value out10_11463 = ({ const Value t9823[] = {base10_11458, TX(445), Value(0.8)}; call(G.blend3_882, undefined, t9823, uint32_t(3)); });
const Value t9824 = listOf(get(q2_11438, NM(96), SITE(6432))); Value bx2_11464 = element(t9824, 0.0); Value by0_11465 = element(t9824, 1.0); Value a2_11466 = element(t9824, 2.0); Value b_11467 = element(t9824, 3.0); Value tilt0_11468 = element(t9824, 4.0); double crouch_11469 = (({ Value t9826 = ({ const Value t9825 = get(o_11437, NM(634), SITE(6433)); truthy(t9825) ? t9825 : Value(0.0); }); (num(t9826) * num(element(get(q2_11438, NM(546), SITE(6434)), 1.0))); }) * 0.5); Value flare_11470 = ({ const Value t9827 = get(o_11437, NM(814), SITE(6435)); truthy(t9827) ? t9827 : Value(0.0); }); double by3_11471 = ({ double t9830 = (num(by0_11465) - crouch_11469); (t9830 + (step4_11452 ? ((num(({ const Value t9828[] = {({ const Value t9829[] = {get(o_11437, NM(111), SITE(6436))}; call(G.sin3_868, undefined, t9829, uint32_t(1)); })}; call(G.abs2_872, undefined, t9828, uint32_t(1)); })) * 0.012) * num(H6_11441)) : 0.0)); }); Value tilt2_11472 = ({ Value t9836 = ({ Value t9833 = ({ const Value t9831[] = {tilt0_11468, Value((0.04 + (num(({ const Value t9832 = get(o_11437, NM(815), SITE(6437)); truthy(t9832) ? t9832 : Value(0.0); })) * 0.35))), fly3_11451}; call(G.mix3_223, undefined, t9831, uint32_t(3)); }); add(t9833, Value((num(flare_11470) * 0.85))); }); add(t9836, Value((truthy(({ const bool t9835 = step4_11452; !t9835 ? Value(t9835) : get(q2_11438, NM(816), SITE(6439)); })) ? (0.05 * num(({ const Value t9834[] = {get(o_11437, NM(111), SITE(6438))}; call(G.sin3_868, undefined, t9834, uint32_t(1)); }))) : 0.0))); }); Value ct_11473 = ({ const Value t9837[] = {tilt2_11472}; call(G.cos3_869, undefined, t9837, uint32_t(1)); }); Value st4_11474 = ({ const Value t9838[] = {tilt2_11472}; call(G.sin3_868, undefined, t9838, uint32_t(1)); }); Value legs_11476 = ({ const Value t9839 = get(o_11437, NM(131), SITE(6440)); !t9839.none() ? t9839 : Value((less(w_11450, Value(0.5), 1) ? 1.0 : 0.0)); });
Value eat_11477 = ({ const Value t9840[] = {({ const Value t9841 = get(o_11437, NM(761), SITE(6441)); truthy(t9841) ? t9841 : Value(0.0); })}; call(G.clamp4_222, undefined, t9840, uint32_t(1)); }); Value jerk_11478 = ((((near13_11446 && !step4_11452) && !truthy(eat_11477)) && !truthy(w_11450)) ? ({ const Value t9842[] = {id_11443, ({ const Value t9843[] = {Value(({ double t9844 = (num(T4_11444) * 0.9); (t9844 + (num(id_11443) * 0.3)); }))}; call(G.floor_876, undefined, t9843, uint32_t(1)); }), Value(72.0)}; call(G.hash_226, undefined, t9842, uint32_t(3)); }) : Value(0.5)); double bob_11479 = (truthy(({ const bool t9849 = step4_11452; !t9849 ? Value(t9849) : get(q2_11438, NM(152), SITE(6443)); })) ? ({ double t9848 = (0.035 * num(H6_11441)); (t9848 * num(({ const Value t9845 = Value(function(w697, "", 1, {}, 2)); ({ const Value t9846[] = {Value(Jmod(({ Value t9847 = get(o_11437, NM(111), SITE(6442)); (num(t9847) / num(G.PI4_877)); }), 1.0))}; call(t9845, undefined, t9846, uint32_t(1)); }); }))); }) : 0.0); double pick7_11480 = (truthy(eat_11477) ? (0.5 + (0.5 * num(({ const Value t9850[] = {add(Value((num(T4_11444) * 9.0)), id_11443)}; call(G.sin3_868, undefined, t9850, uint32_t(1)); })))) : 0.0); Value preen_11481 = ((((near13_11446 && !step4_11452) && !truthy(eat_11477)) && !truthy(w_11450)) ? ({ const Value t9851[] = {T4_11444, id_11443, Value(19.0), Value(0.35), Value(0.3), Value(0.55), Value(0.06), Value(73.0)}; call(G.spell_907, undefined, t9851, uint32_t(8)); }) : Value(0.0));
Value hx7_11482 = add(element(get(q2_11438, NM(182), SITE(6444)), 0.0), Value(bob_11479)); Value hy2_11483 = Value((num(element(get(q2_11438, NM(182), SITE(6445)), 1.0)) - crouch_11469)); Value ha_11484 = Value(((num(jerk_11478) - 0.5) * 0.3));
const Value t9853 = listOf(({ Value t9852 = element(get(q2_11438, NM(817), SITE(6446)), 0.0); f696(t9852, element(get(q2_11438, NM(817), SITE(6447)), 1.0), bx2_11464, ct_11473, st4_11474, by3_11471); })); Value fx2_11485 = element(t9853, 0.0); Value fy2_11486 = element(t9853, 1.0);
(void)(hx7_11482 = ({ const Value t9854[] = {hx7_11482, fx2_11485, fly3_11451}; call(G.mix3_223, undefined, t9854, uint32_t(3)); }));
(void)(hy2_11483 = ({ const Value t9855[] = {hy2_11483, fy2_11486, fly3_11451}; call(G.mix3_223, undefined, t9855, uint32_t(3)); }));
(void)(ha_11484 = ({ const Value t9856[] = {ha_11484, Value(({ double t9857 = (num(tilt2_11472) * 0.3); (t9857 + (truthy(flare_11470) ? ((-0.35) * num(flare_11470)) : 0.0)); })), fly3_11451}; call(G.mix3_223, undefined, t9856, uint32_t(3)); }));
if (truthy(eat_11477)) {
{
(void)(hx7_11482 = ({ const Value t9858[] = {hx7_11482, ({ Value t9860 = ({ Value t9859 = add(bx2_11464, Value((num(a2_11466) * 0.75))); add(t9859, Value((num(element(get(q2_11438, NM(818), SITE(6448)), 0.0)) * 0.4))); }); add(t9860, Value((0.1 * num(H6_11441)))); }), eat_11477}; call(G.mix3_223, undefined, t9858, uint32_t(3)); }));
(void)(hy2_11483 = ({ const Value t9861[] = {hy2_11483, Value(({ double t9863 = ({ double t9862 = (num(element(get(q2_11438, NM(818), SITE(6449)), 0.0)) * 0.8); (t9862 + (num(element(get(q2_11438, NM(182), SITE(6450)), 2.0)) * 0.6)); }); (t9863 + ((0.1 * num(H6_11441)) * (1.0 - pick7_11480))); })), eat_11477}; call(G.mix3_223, undefined, t9861, uint32_t(3)); }));
(void)(ha_11484 = ({ const Value t9864[] = {ha_11484, Value((-1.15)), eat_11477}; call(G.mix3_223, undefined, t9864, uint32_t(3)); }));
}
}
if (truthy(preen_11481)) {
{
(void)(hx7_11482 = ({ const Value t9865[] = {hx7_11482, add(bx2_11464, Value((num(a2_11466) * 0.15))), preen_11481}; call(G.mix3_223, undefined, t9865, uint32_t(3)); }));
(void)(hy2_11483 = ({ const Value t9866[] = {hy2_11483, Value((by3_11471 + (num(b_11467) * 1.35))), preen_11481}; call(G.mix3_223, undefined, t9866, uint32_t(3)); }));
(void)(ha_11484 = ({ const Value t9867[] = {ha_11484, Value((-0.7)), preen_11481}; call(G.mix3_223, undefined, t9867, uint32_t(3)); }));
}
}
double turned3_11487 = (less(preen_11481, Value(0.5), 1) ? (-1.0) : 1.0);
(void)({ const Value t9868 = c2_11432; invoke(t9868, NM(31), SITE(6451), nullptr, uint32_t(0)); });
(void)({ const Value t9869 = c2_11432; ({ const Value t9870[] = {x_11434, y_11435}; invoke(t9869, NM(180), SITE(6452), t9870, uint32_t(2)); }); });
if (truthy(get(o_11437, NM(169), SITE(6453)))) {
(void)({ const Value t9871 = c2_11432; ({ const Value t9872[] = {Value((-num(get(o_11437, NM(169), SITE(6454)))))}; invoke(t9871, NM(556), SITE(6455), t9872, uint32_t(1)); }); });
}
(void)({ const Value t9873 = c2_11432; ({ const Value t9874[] = {Value((num(({ const Value t9875 = get(o_11437, NM(114), SITE(6456)); truthy(t9875) ? t9875 : Value(1.0); })) * m3_11439)), Value((-m3_11439))}; invoke(t9873, NM(155), SITE(6457), t9874, uint32_t(2)); }); });
(void)({ const Value t9877 = ({ const Value t9876 = TX(82); set(c2_11432, NM(157), t9876, SITE(6458)); t9876; }); set(c2_11432, NM(156), t9877, SITE(6459)); t9877; });
Value al_11488 = get(c2_11432, NM(45), SITE(6460));
if (truthy(({ const bool t9878 = step4_11452; !t9878 ? Value(t9878) : get(q2_11438, NM(819), SITE(6461)); }))) {
(void)({ const Value t9879 = c2_11432; ({ const Value t9880[] = {Value(0.0), Value((0.035 * num(({ const Value t9881[] = {({ const Value t9882[] = {get(o_11437, NM(111), SITE(6462))}; call(G.sin3_868, undefined, t9882, uint32_t(1)); })}; call(G.abs2_872, undefined, t9881, uint32_t(1)); }))))}; invoke(t9879, NM(180), SITE(6463), t9880, uint32_t(2)); }); });
}
const Value t9883 = listOf(get(q2_11438, NM(546), SITE(6464))); Value lx2_11490 = element(t9883, 0.0); Value heel_11491 = element(t9883, 1.0); Value lt_11492 = element(t9883, 2.0); Value lcol_11493 = element(t9883, 3.0); double hipY_11494 = (num(by0_11465) - (num(b_11467) * 0.55)); Value LEG_11495 = (truthy(suit2_11454) ? get(suit2_11454, NM(776), SITE(6465)) : (truthy(chick_11440) ? TX(538) : f695(lcol_11493, o_11437)));
double L3_11497 = ((num(get(q2_11438, NM(168), SITE(6466))) / 2.0) * 0.9); Value f3_11498 = ({ const Value t9884 = get(o_11437, NM(820), SITE(6467)); truthy(t9884) ? t9884 : Value(0.0); }); Value amp_11499 = ({ const Value t9885 = get(o_11437, NM(474), SITE(6468)); !t9885.none() ? t9885 : Value(0.9); }); double rise_11500 = (less(({ const Value t9887[] = {f3_11498}; call(G.cos3_869, undefined, t9887, uint32_t(1)); }), Value(0.0), 1) ? (1.0 - ((0.26 * num(({ const Value t9886[] = {f3_11498}; call(G.cos3_869, undefined, t9886, uint32_t(1)); }))) * num(amp_11499))) : 1.0); Value ph1_11501 = ({ const Value t9888[] = {({ Value t9891 = ({ const Value t9889 = get(q2_11438, NM(821), SITE(6469)); truthy(t9889) ? t9889 : Value(0.1); }); add(t9891, Value((num(amp_11499) * (0.12 + (0.85 * num(({ const Value t9890[] = {f3_11498}; call(G.sin3_868, undefined, t9890, uint32_t(1)); }))))))); }), Value((1.0 + (0.28 * num(({ const Value t9892[] = {f3_11498}; call(G.sin3_868, undefined, t9892, uint32_t(1)); }))))), flare_11470}; call(G.mix3_223, undefined, t9888, uint32_t(3)); }); Value ph2_11502 = ({ const Value t9893[] = {Value(({ double t9896 = (num(({ const Value t9894 = get(q2_11438, NM(821), SITE(6470)); truthy(t9894) ? t9894 : Value(0.05); })) * 1.2); (t9896 + (num(amp_11499) * (0.05 + (0.95 * num(({ const Value t9895[] = {Value((num(f3_11498) - 0.75))}; call(G.sin3_868, undefined, t9895, uint32_t(1)); })))))); })), Value((0.95 + (0.5 * num(({ const Value t9897[] = {Value((num(f3_11498) - 0.9))}; call(G.sin3_868, undefined, t9897, uint32_t(1)); }))))), flare_11470}; call(G.mix3_223, undefined, t9893, uint32_t(3)); }); Value S110_11503 = ({ double t9898 = (num(a2_11466) * 0.5); f696(Value(t9898), Value((num(b_11467) * 0.45)), bx2_11464, ct_11473, st4_11474, by3_11471); }); Value S210_11504 = ({ double t9899 = ((-num(a2_11466)) * 0.5); f696(Value(t9899), Value((num(b_11467) * 0.3)), bx2_11464, ct_11473, st4_11474, by3_11471); }); Value F6_11505 = ({ double t9900 = ((-num(a2_11466)) * 1.12); f696(Value(t9900), Value((num(b_11467) * 0.1)), bx2_11464, ct_11473, st4_11474, by3_11471); });


if (less(w_11450, Value(0.02), 1)) {
(void)f700(true, L3_11497, rise_11500, S110_11503, a2_11466, flare_11470, ph1_11501, ph2_11502, w_11450, b_11467, F6_11505, q2_11438, S210_11504, c2_11432, near13_11446, back5_11459, fine_11445, tipc_11460, lw_11448, al_11488, line8_11449, o_11437);
}
(void)f699(true, lx2_11490, bx2_11464, b_11467, H6_11441, legs_11476, q2_11438, a2_11466, heel_11491, by3_11471, hipY_11494, step4_11452, o_11437, crouch_11469, LEG_11495, c2_11432, lt_11492, chick_11440, m3_11439, fine_11445, ct_11473, st4_11474);
(void)f701(q2_11438, flare_11470, fly3_11451, a2_11466, b_11467, w_11450, tilt2_11472, c2_11432, name_11433, base10_11458, tipc_11460, back5_11459, near13_11446, lw_11448, bx2_11464, ct_11473, st4_11474, by3_11471, fine_11445, al_11488, line8_11449);
(void)f699(false, lx2_11490, bx2_11464, b_11467, H6_11441, legs_11476, q2_11438, a2_11466, heel_11491, by3_11471, hipY_11494, step4_11452, o_11437, crouch_11469, LEG_11495, c2_11432, lt_11492, chick_11440, m3_11439, fine_11445, ct_11473, st4_11474);
Value N1_11508 = ({ double t9901 = (num(a2_11466) * 0.62); f696(Value(t9901), Value((num(b_11467) * 0.28)), bx2_11464, ct_11473, st4_11474, by3_11471); }); double hr_11509 = ({ Value t9902 = element(get(q2_11438, NM(182), SITE(6471)), 2.0); (num(t9902) * (truthy(chick_11440) ? 1.25 : 1.0)); }); Value ends4_11510 = listed({Value((num(hx7_11482) - ((hr_11509 * 0.3) * turned3_11487))), Value((num(hy2_11483) - (hr_11509 * 0.35)))});
(void)({ const Value t9903 = c2_11432; invoke(t9903, NM(159), SITE(6472), nullptr, uint32_t(0)); });
(void)f704(a2_11466, b_11467, c2_11432, bx2_11464, ct_11473, st4_11474, by3_11471);
(void)f702(q2_11438, eat_11477, fly3_11451, N1_11508, ends4_11510, H6_11441, c2_11432, a2_11466, b_11467, bx2_11464, ct_11473, st4_11474, by3_11471);
(void)({ const Value t9904 = c2_11432; ({ const Value t9905[] = {add(hx7_11482, Value(hr_11509)), hy2_11483}; invoke(t9904, NM(166), SITE(6473), t9905, uint32_t(2)); }); });
(void)({ const Value t9906 = c2_11432; ({ const Value t9907[] = {hx7_11482, hy2_11483, Value(hr_11509), Value(0.0), Value(G.TAU16_867)}; invoke(t9906, NM(175), SITE(6474), t9907, uint32_t(5)); }); });
(void)f698(2.0, fine_11445, al_11488, c2_11432, line8_11449, lw_11448);
(void)({ const Value t9908 = c2_11432; invoke(t9908, NM(159), SITE(6475), nullptr, uint32_t(0)); });
(void)f704(a2_11466, b_11467, c2_11432, bx2_11464, ct_11473, st4_11474, by3_11471);
(void)({ const Value t9909 = breast_11462; set(c2_11432, NM(25), t9909, SITE(6476)); t9909; });
(void)({ const Value t9910 = c2_11432; invoke(t9910, NM(161), SITE(6477), nullptr, uint32_t(0)); });
(void)({ const Value t9911 = c2_11432; invoke(t9911, NM(159), SITE(6478), nullptr, uint32_t(0)); });
(void)f702(q2_11438, eat_11477, fly3_11451, N1_11508, ends4_11510, H6_11441, c2_11432, a2_11466, b_11467, bx2_11464, ct_11473, st4_11474, by3_11471);
(void)({ const Value t9913 = (truthy(get(q2_11438, NM(666), SITE(6480))) ? headc_11461 : (truthy(({ const Value t9912 = get(q2_11438, NM(822), SITE(6479)); truthy(t9912) ? t9912 : element(C5_11456, 4.0); })) ? headc_11461 : base10_11458)); set(c2_11432, NM(25), t9913, SITE(6481)); t9913; });
(void)({ const Value t9914 = c2_11432; invoke(t9914, NM(161), SITE(6482), nullptr, uint32_t(0)); });
if (truthy(({ const Value t9915 = get(q2_11438, NM(666), SITE(6483)); !truthy(t9915) ? t9915 : Value(fine_11445); }))) {
{
(void)({ const Value t9916 = c2_11432; invoke(t9916, NM(159), SITE(6484), nullptr, uint32_t(0)); });
Value p_11583 = ({ double t9917 = (num(a2_11466) * 0.72); f696(Value(t9917), Value((num(b_11467) * 0.5)), bx2_11464, ct_11473, st4_11474, by3_11471); });
(void)({ const Value t9918 = c2_11432; ({ const Value t9919[] = {element(p_11583, 0.0), element(p_11583, 1.0), Value((num(b_11467) * 0.42)), Value((num(b_11467) * 0.3)), Value(0.6), Value(0.0), Value(G.TAU16_867)}; invoke(t9918, NM(160), SITE(6485), t9919, uint32_t(7)); }); });
(void)({ const Value t9921 = (truthy(get(q2_11438, NM(748), SITE(6486))) ? base10_11458 : ({ const Value t9920[] = {back5_11459, TX(539), Value(0.15)}; call(G.blend3_882, undefined, t9920, uint32_t(3)); })); set(c2_11432, NM(25), t9921, SITE(6487)); t9921; });
(void)({ const Value t9922 = c2_11432; invoke(t9922, NM(161), SITE(6488), nullptr, uint32_t(0)); });
}
}
if (fine_11445) {
{
Value G16_11584 = ({ const Value t9923 = c2_11432; ({ const Value t9924[] = {Value(0.0), add(Value(by3_11471), b_11467), Value(0.0), Value((by3_11471 - num(b_11467)))}; invoke(t9923, NM(265), SITE(6489), t9924, uint32_t(4)); }); });
(void)({ const Value t9925 = G16_11584; ({ const Value t9926[] = {Value(0.0), TX(531)}; invoke(t9925, NM(43), SITE(6490), t9926, uint32_t(2)); }); });
(void)({ const Value t9927 = G16_11584; ({ const Value t9928[] = {Value(0.5), TX(462)}; invoke(t9927, NM(43), SITE(6491), t9928, uint32_t(2)); }); });
(void)({ const Value t9929 = G16_11584; ({ const Value t9930[] = {Value(1.0), TX(463)}; invoke(t9929, NM(43), SITE(6492), t9930, uint32_t(2)); }); });
(void)({ const Value t9931 = c2_11432; invoke(t9931, NM(159), SITE(6493), nullptr, uint32_t(0)); });
(void)f704(a2_11466, b_11467, c2_11432, bx2_11464, ct_11473, st4_11474, by3_11471);
(void)({ const Value t9932 = G16_11584; set(c2_11432, NM(25), t9932, SITE(6494)); t9932; });
(void)({ const Value t9933 = c2_11432; invoke(t9933, NM(161), SITE(6495), nullptr, uint32_t(0)); });
if (truthy(({ const Value t9934 = get(q2_11438, NM(748), SITE(6496)); !truthy(t9934) ? t9934 : Value(!truthy(w_11450)); }))) {
{
(void)({ const Value t9935 = c2_11432; invoke(t9935, NM(159), SITE(6497), nullptr, uint32_t(0)); });
(void)({ const Value t9936 = c2_11432; ({ const Value t9937[] = {add(element(N1_11508, 0.0), Value(0.05)), add(element(N1_11508, 1.0), Value(0.02)), Value(0.045), Value(0.08), Value(0.2), Value(0.0), Value(G.TAU16_867)}; invoke(t9936, NM(160), SITE(6498), t9937, uint32_t(7)); }); });
(void)({ const Value t9938 = f695(TX(540), o_11437); set(c2_11432, NM(25), t9938, SITE(6499)); t9938; });
(void)({ const Value t9939 = c2_11432; invoke(t9939, NM(161), SITE(6500), nullptr, uint32_t(0)); });
}
}
}
}
if (less(w_11450, Value(0.45), 0)) {
{
double k_11585 = (1.0 - (num(w_11450) / 0.45)); Value s1_11586 = ({ double t9940 = (num(a2_11466) * 0.55); f696(Value(t9940), Value((num(b_11467) * 0.35)), bx2_11464, ct_11473, st4_11474, by3_11471); }); Value e_11587 = ({ double t9941 = ((-num(a2_11466)) * 1.18); f696(Value(t9941), Value(((-num(b_11467)) * 0.02)), bx2_11464, ct_11473, st4_11474, by3_11471); }); Value lo_11588 = ({ double t9942 = ((-num(a2_11466)) * 0.1); f696(Value(t9942), Value(((-num(b_11467)) * 0.62)), bx2_11464, ct_11473, st4_11474, by3_11471); }); Value hi_11589 = ({ double t9943 = ((-num(a2_11466)) * 0.1); f696(Value(t9943), Value((num(b_11467) * 0.98)), bx2_11464, ct_11473, st4_11474, by3_11471); });
(void)({ const double t9944 = (num(al_11488) * k_11585); set(c2_11432, NM(45), Value(t9944), SITE(6501)); t9944; });
(void)({ const Value t9945 = c2_11432; invoke(t9945, NM(159), SITE(6502), nullptr, uint32_t(0)); });
(void)({ const Value t9946 = c2_11432; ({ Arr* t9947 = array(1); spread(t9947, s1_11586); const Value t9947r = invoke(t9946, NM(166), SITE(6503), t9947->a, uint32_t(t9947->n)); keep(t9947); t9947r; }); });
(void)({ const Value t9948[] = {c2_11432, element(hi_11589, 0.0), element(hi_11589, 1.0), e_11587}; call(G.curveTo_918, undefined, t9948, uint32_t(4)); });
(void)({ const Value t9949[] = {c2_11432, element(lo_11588, 0.0), element(lo_11588, 1.0), s1_11586}; call(G.curveTo_918, undefined, t9949, uint32_t(4)); });
(void)({ const Value t9950 = c2_11432; invoke(t9950, NM(164), SITE(6504), nullptr, uint32_t(0)); });
(void)({ const Value t9951 = back5_11459; set(c2_11432, NM(25), t9951, SITE(6505)); t9951; });
(void)({ const Value t9952 = c2_11432; invoke(t9952, NM(161), SITE(6506), nullptr, uint32_t(0)); });
if (fine_11445) {
{
(void)({ const Value t9953 = c2_11432; invoke(t9953, NM(31), SITE(6507), nullptr, uint32_t(0)); });
(void)({ const Value t9954 = c2_11432; invoke(t9954, NM(290), SITE(6508), nullptr, uint32_t(0)); });
Value d_11590 = f696(Value(((-num(a2_11466)) * 0.55)), Value(0.0), bx2_11464, ct_11473, st4_11474, by3_11471);
(void)({ const Value t9955 = c2_11432; invoke(t9955, NM(159), SITE(6509), nullptr, uint32_t(0)); });
(void)({ const Value t9956 = c2_11432; ({ Arr* t9957 = array(1); spread(t9957, d_11590); const Value t9957r = invoke(t9956, NM(166), SITE(6510), t9957->a, uint32_t(t9957->n)); keep(t9957); t9957r; }); });
(void)({ const Value t9958 = c2_11432; ({ Arr* t9959 = array(1); spread(t9959, ({ double t9960 = ((-num(a2_11466)) * 1.3); f696(Value(t9960), Value((num(b_11467) * 0.7)), bx2_11464, ct_11473, st4_11474, by3_11471); })); const Value t9959r = invoke(t9958, NM(165), SITE(6511), t9959->a, uint32_t(t9959->n)); keep(t9959); t9959r; }); });
(void)({ const Value t9961 = c2_11432; ({ Arr* t9962 = array(1); spread(t9962, ({ double t9963 = ((-num(a2_11466)) * 1.3); f696(Value(t9963), Value(((-num(b_11467)) * 0.7)), bx2_11464, ct_11473, st4_11474, by3_11471); })); const Value t9962r = invoke(t9961, NM(165), SITE(6512), t9962->a, uint32_t(t9962->n)); keep(t9962); t9962r; }); });
(void)({ const Value t9964 = c2_11432; invoke(t9964, NM(164), SITE(6513), nullptr, uint32_t(0)); });
(void)({ const Value t9965 = tipc_11460; set(c2_11432, NM(25), t9965, SITE(6514)); t9965; });
(void)({ const Value t9966 = c2_11432; invoke(t9966, NM(161), SITE(6515), nullptr, uint32_t(0)); });
if (near13_11446) {
{
(void)({ const Value t9967 = TX(541); set(c2_11432, NM(158), t9967, SITE(6516)); t9967; });
(void)({ const double t9968 = lw_11448; set(c2_11432, NM(162), Value(t9968), SITE(6517)); t9968; });
(void)({ const Value t9969 = c2_11432; invoke(t9969, NM(159), SITE(6518), nullptr, uint32_t(0)); });
for (Walk t9970(listed({Value(0.42), Value(0.12), Value((-0.16))})); t9970.next();) { Value v_11591 = t9970.now();
{
Value p_11592 = ({ double t9971 = (num(a2_11466) * 0.3); f696(Value(t9971), Value((num(b_11467) * num(v_11591))), bx2_11464, ct_11473, st4_11474, by3_11471); }); Value r_11593 = ({ double t9972 = ((-num(a2_11466)) * 0.3); f696(Value(t9972), Value((num(b_11467) * (num(v_11591) - 0.12))), bx2_11464, ct_11473, st4_11474, by3_11471); }); Value z_11594 = ({ double t9973 = ((-num(a2_11466)) * 1.05); f696(Value(t9973), Value((num(b_11467) * ((num(v_11591) * 0.25) - 0.02))), bx2_11464, ct_11473, st4_11474, by3_11471); });
(void)({ const Value t9974 = c2_11432; ({ Arr* t9975 = array(1); spread(t9975, p_11592); const Value t9975r = invoke(t9974, NM(166), SITE(6519), t9975->a, uint32_t(t9975->n)); keep(t9975); t9975r; }); });
(void)({ const Value t9976[] = {c2_11432, element(r_11593, 0.0), element(r_11593, 1.0), z_11594}; call(G.curveTo_918, undefined, t9976, uint32_t(4)); });
}
}
(void)({ const Value t9977 = c2_11432; invoke(t9977, NM(163), SITE(6520), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t9978 = c2_11432; invoke(t9978, NM(38), SITE(6521), nullptr, uint32_t(0)); });
(void)f698(0.9, fine_11445, al_11488, c2_11432, line8_11449, lw_11448);
}
}
(void)({ const Value t9979 = al_11488; set(c2_11432, NM(45), t9979, SITE(6522)); t9979; });
}
}
if (truthy(({ const Value t9980 = get(q2_11438, NM(823), SITE(6523)); !truthy(t9980) ? t9980 : Value(near13_11446); }))) {
{
(void)({ const Value t9981 = TX(542); set(c2_11432, NM(25), t9981, SITE(6524)); t9981; });
(void)({ const Value t9982 = c2_11432; invoke(t9982, NM(159), SITE(6525), nullptr, uint32_t(0)); });
{ double i_11595 = 0.0;
for (; (i_11595 < 34.0); (i_11595 = (i_11595 + 1.0))) {
{
Value p_11596 = ({ double t9986 = (num(a2_11466) * ((-0.85) + (1.5 * num(({ const Value t9984[] = {Value(3.0), Value(i_11595)}; call(G.hash_226, undefined, t9984, uint32_t(2)); }))))); f696(Value(t9986), Value((num(b_11467) * ((-0.7) + (1.4 * num(({ const Value t9985[] = {Value(4.0), Value(i_11595)}; call(G.hash_226, undefined, t9985, uint32_t(2)); })))))), bx2_11464, ct_11473, st4_11474, by3_11471); });
(void)({ const Value t9987 = c2_11432; ({ const Value t9988[] = {add(element(p_11596, 0.0), Value(0.007)), element(p_11596, 1.0)}; invoke(t9987, NM(166), SITE(6526), t9988, uint32_t(2)); }); });
(void)({ const Value t9989 = c2_11432; ({ const Value t9990[] = {element(p_11596, 0.0), element(p_11596, 1.0), Value(0.007), Value(0.0), Value(G.TAU16_867)}; invoke(t9989, NM(175), SITE(6527), t9990, uint32_t(5)); }); });
}
} }
(void)({ const Value t9991 = c2_11432; invoke(t9991, NM(161), SITE(6528), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t9993 = ({ const Value t9992 = get(q2_11438, NM(824), SITE(6529)); truthy(t9992) ? t9992 : get(q2_11438, NM(801), SITE(6530)); }); !truthy(t9993) ? t9993 : Value(near13_11446); }))) {
{
(void)({ const Value t9994 = TX(543); set(c2_11432, NM(158), t9994, SITE(6531)); t9994; });
(void)({ const double t9995 = 0.008; set(c2_11432, NM(162), Value(t9995), SITE(6532)); t9995; });
(void)({ const Value t9996 = c2_11432; invoke(t9996, NM(159), SITE(6533), nullptr, uint32_t(0)); });
{ double i_11597 = 0.0;
for (; (i_11597 < 12.0); (i_11597 = (i_11597 + 1.0))) {
{
Value p_11598 = ({ double t10000 = (num(a2_11466) * ((-0.6) + (1.1 * num(({ const Value t9998[] = {Value(3.0), Value(i_11597)}; call(G.hash_226, undefined, t9998, uint32_t(2)); }))))); f696(Value(t10000), Value((num(b_11467) * ((-0.3) + (0.8 * num(({ const Value t9999[] = {Value(4.0), Value(i_11597)}; call(G.hash_226, undefined, t9999, uint32_t(2)); })))))), bx2_11464, ct_11473, st4_11474, by3_11471); });
(void)({ const Value t10001 = c2_11432; ({ const Value t10002[] = {element(p_11598, 0.0), element(p_11598, 1.0)}; invoke(t10001, NM(166), SITE(6534), t10002, uint32_t(2)); }); });
(void)({ const Value t10003 = c2_11432; ({ const Value t10004[] = {Value((num(element(p_11598, 0.0)) - 0.02)), Value((num(element(p_11598, 1.0)) - 0.004))}; invoke(t10003, NM(165), SITE(6535), t10004, uint32_t(2)); }); });
}
} }
(void)({ const Value t10005 = c2_11432; invoke(t10005, NM(163), SITE(6536), nullptr, uint32_t(0)); });
}
}
Value hd_11513 = ha_11484;
(void)({ const Value t10006 = c2_11432; invoke(t10006, NM(31), SITE(6537), nullptr, uint32_t(0)); });
(void)({ const Value t10007 = c2_11432; ({ const Value t10008[] = {hx7_11482, hy2_11483}; invoke(t10007, NM(180), SITE(6538), t10008, uint32_t(2)); }); });
(void)({ const Value t10009 = c2_11432; ({ const Value t10010[] = {Value(turned3_11487), Value(1.0)}; invoke(t10009, NM(155), SITE(6539), t10010, uint32_t(2)); }); });
(void)({ const Value t10011 = c2_11432; ({ const Value t10012[] = {hd_11513}; invoke(t10011, NM(556), SITE(6540), t10012, uint32_t(1)); }); });
const Value t10013 = listOf(get(q2_11438, NM(818), SITE(6541))); Value bl0_11514 = element(t10013, 0.0); Value bh_11515 = element(t10013, 1.0); Value bk_11516 = element(t10013, 2.0); Value bc_11517 = element(t10013, 3.0); Value bl_11518 = (truthy(chick_11440) ? Value((num(bl0_11514) * 1.4)) : bl0_11514); Value BC_11519 = (truthy(suit2_11454) ? ({ const Value t10014[] = {f695(bc_11517, o_11437), TX(544), Value(0.1)}; call(G.blend3_882, undefined, t10014, uint32_t(3)); }) : (truthy(chick_11440) ? TX(545) : f695(bc_11517, o_11437))); double X02_11520 = (hr_11509 * 0.72);
(void)({ const Value t10015 = c2_11432; invoke(t10015, NM(159), SITE(6542), nullptr, uint32_t(0)); });
if (equal(bk_11516, TX(546))) {
{
(void)({ const Value t10016 = c2_11432; ({ const Value t10017[] = {Value(X02_11520), Value((num(bh_11515) * 0.7))}; invoke(t10016, NM(166), SITE(6543), t10017, uint32_t(2)); }); });
(void)({ const Value t10018 = c2_11432; ({ const Value t10019[] = {add(Value(X02_11520), bl_11518), Value(((-num(bh_11515)) * 0.15))}; invoke(t10018, NM(165), SITE(6544), t10019, uint32_t(2)); }); });
(void)({ const Value t10020 = c2_11432; ({ const Value t10021[] = {Value(X02_11520), Value(((-num(bh_11515)) * 0.7))}; invoke(t10020, NM(165), SITE(6545), t10021, uint32_t(2)); }); });
}
}
if (equal(bk_11516, TX(547))) {
{
(void)({ const Value t10022 = c2_11432; ({ const Value t10023[] = {Value(X02_11520), Value((num(bh_11515) * 0.5))}; invoke(t10022, NM(166), SITE(6546), t10023, uint32_t(2)); }); });
(void)({ const Value t10024 = c2_11432; ({ const Value t10025[] = {Value((X02_11520 + (num(bl_11518) * 0.8))), Value((num(bh_11515) * 0.55)), add(Value(X02_11520), bl_11518), Value(((-num(bh_11515)) * 0.35))}; invoke(t10024, NM(212), SITE(6547), t10025, uint32_t(4)); }); });
(void)({ const Value t10026 = c2_11432; ({ const Value t10027[] = {Value((X02_11520 + (num(bl_11518) * 0.8))), Value(((-num(bh_11515)) * 0.4))}; invoke(t10026, NM(165), SITE(6548), t10027, uint32_t(2)); }); });
(void)({ const Value t10028 = c2_11432; ({ const Value t10029[] = {Value((X02_11520 + (num(bl_11518) * 0.7))), Value(((-num(bh_11515)) * 0.7))}; invoke(t10028, NM(165), SITE(6549), t10029, uint32_t(2)); }); });
(void)({ const Value t10030 = c2_11432; ({ const Value t10031[] = {Value(X02_11520), Value(((-num(bh_11515)) * 0.5))}; invoke(t10030, NM(165), SITE(6550), t10031, uint32_t(2)); }); });
}
}
if (equal(bk_11516, TX(478))) {
{
(void)({ const Value t10032 = c2_11432; ({ const Value t10033[] = {Value((X02_11520 * 0.8)), Value((num(bh_11515) * 0.75))}; invoke(t10032, NM(166), SITE(6551), t10033, uint32_t(2)); }); });
(void)({ const Value t10034 = c2_11432; ({ const Value t10035[] = {Value((X02_11520 + (num(bl_11518) * 1.1))), Value((num(bh_11515) * 0.8)), Value((X02_11520 + (num(bl_11518) * 0.85))), Value(((-num(bh_11515)) * 0.95))}; invoke(t10034, NM(212), SITE(6552), t10035, uint32_t(4)); }); });
(void)({ const Value t10036 = c2_11432; ({ const Value t10037[] = {Value((X02_11520 + (num(bl_11518) * 0.5))), Value(((-num(bh_11515)) * 0.3))}; invoke(t10036, NM(165), SITE(6553), t10037, uint32_t(2)); }); });
(void)({ const Value t10038 = c2_11432; ({ const Value t10039[] = {Value((X02_11520 * 0.8)), Value(((-num(bh_11515)) * 0.6))}; invoke(t10038, NM(165), SITE(6554), t10039, uint32_t(2)); }); });
}
}
if (equal(bk_11516, TX(548))) {
{
(void)({ const Value t10040 = c2_11432; ({ const Value t10041[] = {Value(X02_11520), Value((num(bh_11515) * 0.6))}; invoke(t10040, NM(166), SITE(6555), t10041, uint32_t(2)); }); });
(void)({ const Value t10042 = c2_11432; ({ const Value t10043[] = {add(Value(X02_11520), bl_11518), Value(((-num(bh_11515)) * 0.3))}; invoke(t10042, NM(165), SITE(6556), t10043, uint32_t(2)); }); });
(void)({ const Value t10044 = c2_11432; ({ const Value t10045[] = {Value(X02_11520), Value(((-num(bh_11515)) * 0.6))}; invoke(t10044, NM(165), SITE(6557), t10045, uint32_t(2)); }); });
}
}
if (equal(bk_11516, TX(549))) {
{
(void)({ const Value t10046 = c2_11432; ({ const Value t10047[] = {Value((X02_11520 * 0.9)), Value((num(bh_11515) * 0.7))}; invoke(t10046, NM(166), SITE(6558), t10047, uint32_t(2)); }); });
(void)({ const Value t10048 = c2_11432; ({ const Value t10049[] = {Value((X02_11520 + (num(bl_11518) * 0.7))), Value((num(bh_11515) * 0.8)), add(Value(X02_11520), bl_11518), Value(((-num(bl_11518)) * 0.42))}; invoke(t10048, NM(212), SITE(6559), t10049, uint32_t(4)); }); });
(void)({ const Value t10050 = c2_11432; ({ const Value t10051[] = {Value((X02_11520 + (num(bl_11518) * 0.5))), Value(((-num(bh_11515)) * 0.4)), Value((X02_11520 * 0.9)), Value(((-num(bh_11515)) * 0.7))}; invoke(t10050, NM(212), SITE(6560), t10051, uint32_t(4)); }); });
}
}
if (equal(bk_11516, TX(162))) {
{
(void)({ const Value t10052 = c2_11432; ({ const Value t10053[] = {Value((X02_11520 * 0.85)), Value((num(bh_11515) * 0.75))}; invoke(t10052, NM(166), SITE(6561), t10053, uint32_t(2)); }); });
(void)({ const Value t10054 = c2_11432; ({ const Value t10055[] = {Value((X02_11520 + (num(bl_11518) * 0.4))), Value(((-num(bh_11515)) * 0.05)), add(Value(X02_11520), bl_11518), Value((num(bh_11515) * 0.02))}; invoke(t10054, NM(212), SITE(6562), t10055, uint32_t(4)); }); });
(void)({ const Value t10056 = c2_11432; ({ const Value t10057[] = {Value((X02_11520 + (num(bl_11518) * 1.12))), Value(((-num(bh_11515)) * 0.4)), Value((X02_11520 + (num(bl_11518) * 0.9))), Value(((-num(bh_11515)) * 0.5))}; invoke(t10056, NM(212), SITE(6563), t10057, uint32_t(4)); }); });
(void)({ const Value t10058 = c2_11432; ({ const Value t10059[] = {Value((X02_11520 * 0.85)), Value(((-num(bh_11515)) * 0.65))}; invoke(t10058, NM(165), SITE(6564), t10059, uint32_t(2)); }); });
}
}
if (equal(bk_11516, TX(550))) {
{
double d_11599 = (((-0.62) * (1.0 - num(fly3_11451))) - 0.18);
(void)({ const Value t10060 = c2_11432; ({ const Value t10061[] = {Value((d_11599 * (truthy(eat_11477) ? 0.3 : 1.0)))}; invoke(t10060, NM(556), SITE(6565), t10061, uint32_t(1)); }); });
(void)({ const Value t10062 = c2_11432; ({ const Value t10063[] = {Value((X02_11520 * 0.6)), Value((num(bh_11515) * 0.5))}; invoke(t10062, NM(166), SITE(6566), t10063, uint32_t(2)); }); });
(void)({ const Value t10064 = c2_11432; ({ const Value t10065[] = {add(Value(X02_11520), bl_11518), Value((num(bh_11515) * 0.1))}; invoke(t10064, NM(165), SITE(6567), t10065, uint32_t(2)); }); });
(void)({ const Value t10066 = c2_11432; ({ const Value t10067[] = {Value((X02_11520 + (num(bl_11518) * 1.02))), Value(((-num(bh_11515)) * 0.3))}; invoke(t10066, NM(165), SITE(6568), t10067, uint32_t(2)); }); });
(void)({ const Value t10068 = c2_11432; ({ const Value t10069[] = {Value((X02_11520 + (num(bl_11518) * 0.35))), Value(((-num(bh_11515)) * 1.5)), Value((X02_11520 * 0.4)), Value(((-num(bh_11515)) * 0.9))}; invoke(t10068, NM(212), SITE(6569), t10069, uint32_t(4)); }); });
}
}
(void)({ const Value t10070 = c2_11432; invoke(t10070, NM(164), SITE(6570), nullptr, uint32_t(0)); });
(void)f698(1.7, fine_11445, al_11488, c2_11432, line8_11449, lw_11448);
(void)({ const Value t10071 = BC_11519; set(c2_11432, NM(25), t10071, SITE(6571)); t10071; });
(void)({ const Value t10072 = c2_11432; invoke(t10072, NM(161), SITE(6572), nullptr, uint32_t(0)); });
if ((near13_11446 && !equal(bk_11516, TX(546)))) {
{
(void)({ const Value t10073 = c2_11432; invoke(t10073, NM(159), SITE(6573), nullptr, uint32_t(0)); });
(void)({ const Value t10074 = c2_11432; ({ const Value t10075[] = {Value(X02_11520), Value(((-num(bh_11515)) * 0.05))}; invoke(t10074, NM(166), SITE(6574), t10075, uint32_t(2)); }); });
if (equal(bk_11516, TX(549))) {
(void)({ const Value t10076 = c2_11432; ({ const Value t10077[] = {Value((X02_11520 + (num(bl_11518) * 0.6))), Value((num(bh_11515) * 0.15)), Value((X02_11520 + (num(bl_11518) * 0.95))), Value(((-num(bl_11518)) * 0.36))}; invoke(t10076, NM(212), SITE(6575), t10077, uint32_t(4)); }); });
} else {
(void)({ const Value t10078 = c2_11432; ({ const Value t10079[] = {Value((X02_11520 + (num(bl_11518) * 0.9))), Value(((-num(bh_11515)) * 0.2))}; invoke(t10078, NM(165), SITE(6576), t10079, uint32_t(2)); }); });
}
(void)({ const Value t10080 = TX(551); set(c2_11432, NM(158), t10080, SITE(6577)); t10080; });
(void)({ const double t10081 = (lw_11448 * 0.9); set(c2_11432, NM(162), Value(t10081), SITE(6578)); t10081; });
(void)({ const Value t10082 = c2_11432; invoke(t10082, NM(163), SITE(6579), nullptr, uint32_t(0)); });
}
}
if ((equal(bk_11516, TX(547)) && near13_11446)) {
{
(void)({ const Value t10083 = c2_11432; invoke(t10083, NM(159), SITE(6580), nullptr, uint32_t(0)); });
(void)({ const Value t10084 = c2_11432; ({ const Value t10085[] = {Value((X02_11520 + (num(bl_11518) * 0.74))), Value(((-num(bh_11515)) * 0.4)), Value((num(bh_11515) * 0.22)), Value(0.0), Value(G.TAU16_867)}; invoke(t10084, NM(175), SITE(6581), t10085, uint32_t(5)); }); });
(void)({ const Value t10086 = f695(TX(552), o_11437); set(c2_11432, NM(25), t10086, SITE(6582)); t10086; });
(void)({ const Value t10087 = c2_11432; invoke(t10087, NM(161), SITE(6583), nullptr, uint32_t(0)); });
}
}
if (equal(bk_11516, TX(550))) {
(void)({ const Value t10088 = c2_11432; ({ const Value t10089[] = {Value(({ double t10090 = (-(((-0.62) * (1.0 - num(fly3_11451))) - 0.18)); (t10090 * (truthy(eat_11477) ? 0.3 : 1.0)); }))}; invoke(t10088, NM(556), SITE(6584), t10089, uint32_t(1)); }); });
}
(void)({ const Value t10091 = c2_11432; invoke(t10091, NM(159), SITE(6585), nullptr, uint32_t(0)); });
(void)({ const Value t10092 = c2_11432; ({ const Value t10093[] = {Value(((-hr_11509) * 0.05)), Value(0.0), Value((hr_11509 * 1.06)), Value((hr_11509 * 0.95)), Value(0.0), Value(0.0), Value(G.TAU16_867)}; invoke(t10092, NM(160), SITE(6586), t10093, uint32_t(7)); }); });
(void)({ const Value t10094 = headc_11461; set(c2_11432, NM(25), t10094, SITE(6587)); t10094; });
(void)({ const Value t10095 = c2_11432; invoke(t10095, NM(161), SITE(6588), nullptr, uint32_t(0)); });
if (truthy(({ const Value t10096 = get(q2_11438, NM(644), SITE(6589)); !truthy(t10096) ? t10096 : Value(near13_11446); }))) {
{
(void)({ const Value t10097 = c2_11432; invoke(t10097, NM(159), SITE(6590), nullptr, uint32_t(0)); });
(void)({ const Value t10098 = c2_11432; ({ const Value t10099[] = {Value((hr_11509 * 0.35)), Value(((-hr_11509) * 0.05)), Value((hr_11509 * 0.5)), Value((hr_11509 * 0.5)), Value(0.0), Value(0.0), Value(G.TAU16_867)}; invoke(t10098, NM(160), SITE(6591), t10099, uint32_t(7)); }); });
(void)({ const Value t10100 = f695(TX(553), o_11437); set(c2_11432, NM(25), t10100, SITE(6592)); t10100; });
(void)({ const Value t10101 = c2_11432; invoke(t10101, NM(161), SITE(6593), nullptr, uint32_t(0)); });
}
}
if (truthy(get(q2_11438, NM(596), SITE(6594)))) {
{
(void)({ const Value t10102 = c2_11432; invoke(t10102, NM(159), SITE(6595), nullptr, uint32_t(0)); });
(void)({ const Value t10103 = c2_11432; ({ const Value t10104[] = {Value((hr_11509 * 0.25)), Value((hr_11509 * 0.5)), Value((hr_11509 * 0.75)), Value((hr_11509 * 0.42)), Value((-0.2)), Value(0.0), Value(G.TAU16_867)}; invoke(t10103, NM(160), SITE(6596), t10104, uint32_t(7)); }); });
(void)({ const Value t10105 = f695(get(q2_11438, NM(596), SITE(6597)), o_11437); set(c2_11432, NM(25), t10105, SITE(6598)); t10105; });
(void)({ const Value t10106 = c2_11432; invoke(t10106, NM(161), SITE(6599), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t10108 = ({ const Value t10107 = get(q2_11438, NM(812), SITE(6600)); !truthy(t10107) ? t10107 : Value(!truthy(chick_11440)); }); !truthy(t10108) ? t10108 : Value(fine_11445); }))) {
{
bool rooster2_11600 = less(sexy_11453, Value(0.25), 0); double z_11601 = (rooster2_11600 ? 1.5 : 0.85);
(void)({ const Value t10109 = f695(TX(554), o_11437); set(c2_11432, NM(25), t10109, SITE(6601)); t10109; });
(void)({ const Value t10110 = c2_11432; invoke(t10110, NM(159), SITE(6602), nullptr, uint32_t(0)); });
for (Walk t10111(listed({listed({Value((-0.35)), Value(1.0), Value(0.34)}), listed({Value(0.1), Value(1.12), Value(0.38)}), listed({Value(0.5), Value(0.95), Value(0.3)})})); t10111.next();) { const Value t10112 = listOf(t10111.now()); Value X_11602 = element(t10112, 0.0); Value Y_11603 = element(t10112, 1.0); Value r_11604 = element(t10112, 2.0);
{
(void)({ const Value t10113 = c2_11432; ({ const Value t10114[] = {Value(({ double t10115 = (num(X_11602) * hr_11509); (t10115 + ((num(r_11604) * hr_11509) * z_11601)); })), Value(((num(Y_11603) * hr_11509) * (0.9 + (z_11601 * 0.1))))}; invoke(t10113, NM(166), SITE(6603), t10114, uint32_t(2)); }); });
(void)({ const Value t10116 = c2_11432; ({ const Value t10117[] = {Value((num(X_11602) * hr_11509)), Value(((num(Y_11603) * hr_11509) * (0.9 + (z_11601 * 0.1)))), Value(((num(r_11604) * hr_11509) * z_11601)), Value(0.0), Value(G.TAU16_867)}; invoke(t10116, NM(175), SITE(6604), t10117, uint32_t(5)); }); });
}
}
(void)({ const Value t10118 = c2_11432; ({ const Value t10119[] = {Value((hr_11509 * 0.85)), Value(((-hr_11509) * 0.85)), Value(((hr_11509 * 0.28) * z_11601)), Value(((hr_11509 * 0.45) * z_11601)), Value(0.0), Value(0.0), Value(G.TAU16_867)}; invoke(t10118, NM(160), SITE(6605), t10119, uint32_t(7)); }); });
(void)({ const Value t10120 = c2_11432; invoke(t10120, NM(161), SITE(6606), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t10121 = get(q2_11438, NM(825), SITE(6607)); !truthy(t10121) ? t10121 : Value(fine_11445); }))) {
{
(void)({ const Value t10122 = f695(TX(555), o_11437); set(c2_11432, NM(25), t10122, SITE(6608)); t10122; });
(void)({ const Value t10123 = c2_11432; invoke(t10123, NM(159), SITE(6609), nullptr, uint32_t(0)); });
(void)({ const Value t10124 = c2_11432; ({ const Value t10125[] = {Value((hr_11509 * 0.5)), Value(((-hr_11509) * 1.1)), Value((hr_11509 * 0.3)), Value((hr_11509 * 0.8)), Value(0.0), Value(0.0), Value(G.TAU16_867)}; invoke(t10124, NM(160), SITE(6610), t10125, uint32_t(7)); }); });
(void)({ const Value t10126 = c2_11432; invoke(t10126, NM(161), SITE(6611), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t10127 = get(q2_11438, NM(562), SITE(6612)); !truthy(t10127) ? t10127 : Value(fine_11445); }))) {
{
(void)({ const Value t10128 = c2_11432; invoke(t10128, NM(159), SITE(6613), nullptr, uint32_t(0)); });
(void)({ const Value t10129 = c2_11432; ({ const Value t10130[] = {Value((hr_11509 * 0.3)), Value((hr_11509 * 0.85))}; invoke(t10129, NM(166), SITE(6614), t10130, uint32_t(2)); }); });
(void)({ const Value t10131 = c2_11432; ({ const Value t10132[] = {Value((-hr_11509)), Value((hr_11509 * 1.3)), Value(((-hr_11509) * 2.4)), Value((hr_11509 * (truthy(get(q2_11438, NM(824), SITE(6615))) ? 1.3 : 0.35)))}; invoke(t10131, NM(212), SITE(6616), t10132, uint32_t(4)); }); });
(void)({ const Value t10133 = c2_11432; ({ const Value t10134[] = {Value(((-hr_11509) * 1.2)), Value((hr_11509 * 0.5)), Value(((-hr_11509) * 0.6)), Value((hr_11509 * 0.3))}; invoke(t10133, NM(212), SITE(6617), t10134, uint32_t(4)); }); });
(void)({ const Value t10135 = c2_11432; invoke(t10135, NM(164), SITE(6618), nullptr, uint32_t(0)); });
(void)({ const Value t10136 = (truthy(get(q2_11438, NM(824), SITE(6619))) ? back5_11459 : tipc_11460); set(c2_11432, NM(25), t10136, SITE(6620)); t10136; });
(void)({ const Value t10137 = c2_11432; invoke(t10137, NM(161), SITE(6621), nullptr, uint32_t(0)); });
}
}
if (fine_11445) {
{
double X_11605 = (hr_11509 * 0.32); double Y_11606 = (hr_11509 * 0.18); Value r_11607 = ({ const Value t10138[] = {Value((hr_11509 * (truthy(chick_11440) ? 0.22 : 0.17))), Value((0.55 / m3_11439))}; call(G.max3_871, undefined, t10138, uint32_t(2)); });
if (((Jmod(({ double t10139 = (num(T4_11444) * 0.31); (t10139 + (num(id_11443) * 0.211)); }), 1.0) < 0.025) && near13_11446)) {
{
(void)({ const Value t10140 = c2_11432; invoke(t10140, NM(159), SITE(6622), nullptr, uint32_t(0)); });
(void)({ const Value t10141 = c2_11432; ({ const Value t10142[] = {Value((X_11605 - num(r_11607))), Value(Y_11606)}; invoke(t10141, NM(166), SITE(6623), t10142, uint32_t(2)); }); });
(void)({ const Value t10143 = c2_11432; ({ const Value t10144[] = {add(Value(X_11605), r_11607), Value(Y_11606)}; invoke(t10143, NM(165), SITE(6624), t10144, uint32_t(2)); }); });
(void)({ const Value t10145 = out10_11463; set(c2_11432, NM(158), t10145, SITE(6625)); t10145; });
(void)({ const double t10146 = (num(r_11607) * 0.6); set(c2_11432, NM(162), Value(t10146), SITE(6626)); t10146; });
(void)({ const Value t10147 = c2_11432; invoke(t10147, NM(163), SITE(6627), nullptr, uint32_t(0)); });
}
} else {
{
if (close3_11447) {
{
(void)({ const Value t10148 = c2_11432; invoke(t10148, NM(159), SITE(6628), nullptr, uint32_t(0)); });
(void)({ const Value t10149 = c2_11432; ({ const Value t10150[] = {Value(X_11605), Value(Y_11606), Value((num(r_11607) * 1.45)), Value(0.0), Value(G.TAU16_867)}; invoke(t10149, NM(175), SITE(6629), t10150, uint32_t(5)); }); });
(void)({ const Value t10152 = (truthy(({ const Value t10151 = get(q2_11438, NM(826), SITE(6630)); truthy(t10151) ? t10151 : get(q2_11438, NM(822), SITE(6631)); })) ? f695(TX(556), o_11437) : TX(557)); set(c2_11432, NM(25), t10152, SITE(6632)); t10152; });
(void)({ const Value t10153 = c2_11432; invoke(t10153, NM(161), SITE(6633), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t10154 = c2_11432; invoke(t10154, NM(159), SITE(6634), nullptr, uint32_t(0)); });
(void)({ const Value t10155 = c2_11432; ({ const Value t10156[] = {Value(X_11605), Value(Y_11606), r_11607, Value(0.0), Value(G.TAU16_867)}; invoke(t10155, NM(175), SITE(6635), t10156, uint32_t(5)); }); });
(void)({ const Value t10157 = TX(558); set(c2_11432, NM(25), t10157, SITE(6636)); t10157; });
(void)({ const Value t10158 = c2_11432; invoke(t10158, NM(161), SITE(6637), nullptr, uint32_t(0)); });
if (close3_11447) {
{
(void)({ const Value t10159 = c2_11432; invoke(t10159, NM(159), SITE(6638), nullptr, uint32_t(0)); });
(void)({ const Value t10160 = c2_11432; ({ const Value t10161[] = {Value((X_11605 + (num(r_11607) * 0.35))), Value((Y_11606 + (num(r_11607) * 0.35))), Value((num(r_11607) * 0.32)), Value(0.0), Value(G.TAU16_867)}; invoke(t10160, NM(175), SITE(6639), t10161, uint32_t(5)); }); });
(void)({ const Value t10162 = TX(559); set(c2_11432, NM(25), t10162, SITE(6640)); t10162; });
(void)({ const Value t10163 = c2_11432; invoke(t10163, NM(161), SITE(6641), nullptr, uint32_t(0)); });
}
}
}
}
}
}
if (truthy(suit2_11454)) {
{
Value r_11608 = ({ const Value t10164[] = {Value((hr_11509 * 1.6)), Value((num(add(Value(X02_11520), bl_11518)) * 0.8))}; call(G.max3_871, undefined, t10164, uint32_t(2)); });
(void)({ const Value t10165 = c2_11432; invoke(t10165, NM(159), SITE(6642), nullptr, uint32_t(0)); });
(void)({ const Value t10166 = c2_11432; ({ const Value t10167[] = {Value((num(bl_11518) * 0.3)), Value(0.0), r_11608, Value(0.0), Value(G.TAU16_867)}; invoke(t10166, NM(175), SITE(6643), t10167, uint32_t(5)); }); });
(void)({ const Value t10168 = TX(520); set(c2_11432, NM(25), t10168, SITE(6644)); t10168; });
(void)({ const Value t10169 = c2_11432; invoke(t10169, NM(161), SITE(6645), nullptr, uint32_t(0)); });
(void)({ const Value t10170 = TX(323); set(c2_11432, NM(158), t10170, SITE(6646)); t10170; });
(void)({ const Value t10172 = ({ const Value t10171[] = {Value(0.01), Value((0.8 / m3_11439))}; call(G.max3_871, undefined, t10171, uint32_t(2)); }); set(c2_11432, NM(162), t10172, SITE(6647)); t10172; });
(void)({ const Value t10173 = c2_11432; invoke(t10173, NM(163), SITE(6648), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t10174 = c2_11432; invoke(t10174, NM(38), SITE(6649), nullptr, uint32_t(0)); });
if (truthy(({ const Value t10175 = suit2_11454; !truthy(t10175) ? t10175 : Value(!truthy(w_11450)); }))) {
{
Value p_11609 = ({ double t10176 = ((-num(a2_11466)) * 0.4); f696(Value(t10176), Value((num(b_11467) * 0.9)), bx2_11464, ct_11473, st4_11474, by3_11471); }); Value r_11610 = ({ double t10177 = (num(a2_11466) * 0.15); f696(Value(t10177), Value((num(b_11467) * 1.0)), bx2_11464, ct_11473, st4_11474, by3_11471); });
(void)({ const Value t10178 = c2_11432; invoke(t10178, NM(159), SITE(6650), nullptr, uint32_t(0)); });
(void)({ const Value t10179 = c2_11432; ({ Arr* t10180 = array(1); spread(t10180, p_11609); const Value t10180r = invoke(t10179, NM(166), SITE(6651), t10180->a, uint32_t(t10180->n)); keep(t10180); t10180r; }); });
(void)({ const Value t10181 = c2_11432; ({ Arr* t10182 = array(1); spread(t10182, r_11610); const Value t10182r = invoke(t10181, NM(165), SITE(6652), t10182->a, uint32_t(t10182->n)); keep(t10182); t10182r; }); });
(void)({ const Value t10183 = get(suit2_11454, NM(147), SITE(6653)); set(c2_11432, NM(158), t10183, SITE(6654)); t10183; });
(void)({ const double t10184 = ((0.05 * num(H6_11441)) + 0.01); set(c2_11432, NM(162), Value(t10184), SITE(6655)); t10184; });
(void)({ const Value t10185 = c2_11432; invoke(t10185, NM(163), SITE(6656), nullptr, uint32_t(0)); });
}
}
if (less(w_11450, Value(0.02), 1)) {
(void)f700(false, L3_11497, rise_11500, S110_11503, a2_11466, flare_11470, ph1_11501, ph2_11502, w_11450, b_11467, F6_11505, q2_11438, S210_11504, c2_11432, near13_11446, back5_11459, fine_11445, tipc_11460, lw_11448, al_11488, line8_11449, o_11437);
}
(void)({ const Value t10186 = c2_11432; invoke(t10186, NM(38), SITE(6657), nullptr, uint32_t(0)); });
return undefined;
}
// function 30161
Value w801(const Call& c) { (void)c;   const Value near13_12351 = c.fn->held_()[0]; const Value i_12335 = c.fn->held_()[1];  Value X_12372 = c[0]; 
return add(f797(X_12372, i_12335), Value(0.25));
}
// text 30249
Value w819(const Call& c) { (void)c; Value self = c.self;  const Value K_12410 = c.fn->held_()[0]; const double m3_12426 = num(c.fn->held_()[1]); const Value c2_12414 = c.fn->held_()[2];  Value t_12458 = c[0]; Value x_12459 = c[1]; Value y_12460 = c[2]; Value h4_12461 = c[3]; Value col_12462 = c[4]; Value t12856 = c[5]; if (t12856.undef()) t12856 = Value(600.0); Value w_12463 = t12856; Value t12857 = c[6]; if (t12857.undef()) t12857 = TX(12); Value al_12464 = t12857; 
(void)({ const Value t12860 = ({ const Value t12858 = K_12410; ({ const Value t12859[] = {Value(Jmax(7.0, (num(h4_12461) * m3_12426))), w_12463}; invoke(t12858, NM(283), SITE(8232), t12859, uint32_t(2)); }); }); set(c2_12414, NM(24), t12860, SITE(8233)); t12860; });
(void)({ const Value t12861 = al_12464; set(c2_12414, NM(28), t12861, SITE(8234)); t12861; });
(void)({ const Value t12862 = col_12462; set(c2_12414, NM(25), t12862, SITE(8235)); t12862; });
(void)({ const Value t12863 = c2_12414; ({ const Value t12864[] = {t_12458, ({ const Value t12865 = self; ({ const Value t12866[] = {x_12459}; invoke(t12865, NM(83), SITE(8236), t12866, uint32_t(1)); }); }), ({ const Value t12867 = self; ({ const Value t12868[] = {y_12460, x_12459}; invoke(t12867, NM(241), SITE(8237), t12868, uint32_t(2)); }); })}; invoke(t12863, NM(29), SITE(8238), t12864, uint32_t(3)); }); });
(void)({ const Value t12869 = TX(12); set(c2_12414, NM(28), t12869, SITE(8239)); t12869; });
return undefined;
}
// function 31011
Value w869(const Call& c) { (void)c;   const Value look7_12638 = c.fn->held_()[0]; const Value K_12626 = c.fn->held_()[1]; const Value P14_12639 = c.fn->held_()[2]; const Value r_12640 = c.fn->held_()[3];  Value B12_12691 = c[0]; 
return ({ const Value t13377 = look7_12638; ({ const Value t13378[] = {K_12626, B12_12691, P14_12639, r_12640}; invoke(t13377, NM(565), SITE(8594), t13378, uint32_t(4)); }); });
}
// function 32162
Value w1022(const Call& c) { (void)c;   const Value p_13117 = c.fn->held_()[0]; const Value d_13118 = c.fn->held_()[1];  Value a2_13119 = c[0]; 
return ({ const Value t15476 = a2_13119; ({ const Value t15477[] = {p_13117, Value(4.4), made(SHAPE(183), {d_13118})}; invoke(t15476, NM(922), SITE(9891), t15477, uint32_t(3)); }); });
}
// function 32205
Value w1029(const Call& c) { (void)c;     Value c2_13133 = c[0]; 
return Value(({ const double t15567 = 0.0; set(c2_13133, NM(761), Value(t15567), SITE(9959)); t15567; }));
}
// function 32261
static Sleeper g1038(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value d_13153 = c.fn->held_()[0]; const Value S37_13147 = c.fn->held_()[1];  
(void)({ const double t15690 = 1.0; set(d_13153, NM(761), Value(t15690), SITE(10045)); t15690; });
(void)(co_await Each{({ const Value t15691 = S37_13147; ({ const Value t15692[] = {({ const Value t15693 = S37_13147; ({ const Value t15694[] = {Value(3.0), Value(5.0)}; invoke(t15693, NM(115), SITE(10046), t15694, uint32_t(2)); }); })}; invoke(t15691, NM(856), SITE(10047), t15692, uint32_t(1)); }); })});
(void)({ const double t15695 = 0.0; set(d_13153, NM(761), Value(t15695), SITE(10048)); t15695; });
co_return undefined;
}
Value w1038(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1038(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 32395
Value w1061(const Call& c) { (void)c;   const Value S37_13192 = c.fn->held_()[0];  Value a2_13196 = c[0]; Value i_13197 = c[1]; 
return ({ const Value t15999 = a2_13196; ({ const Value t16000[] = {add(Value((num(get(S37_13192, NM(7), SITE(10265))) - 1.0)), i_13197), get(S37_13192, NM(108), SITE(10266))}; invoke(t15999, NM(918), SITE(10267), t16000, uint32_t(2)); }); });
}
// function 32688
Value w1104(const Call& c) { (void)c;     Value a2_13295 = c[0]; 
return Value(({ const Value t16686 = a2_13295; const Value t16688 = get(t16686, NM(7), SITE(10676)); const double t16689 = (num(t16688) - 1.6); set(t16686, NM(7), Value(t16689), SITE(10677)); t16689; }));
}
// function 33539
static Sleeper g1197(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value b_13513 = c.fn->held_()[0]; const Value S37_13501 = c.fn->held_()[1];  
(void)(co_await Each{({ const Value t18500 = b_13513; ({ const Value t18501[] = {Value((num(element(get(S37_13501, NM(322), SITE(11944)), 0.0)) - 3.0)), get(b_13513, NM(108), SITE(11945)), made(SHAPE(181), {Value(4.0)})}; invoke(t18500, NM(918), SITE(11946), t18501, uint32_t(3)); }); })});
(void)({ const bool t18502 = true; set(b_13513, NM(928), Value(t18502), SITE(11947)); t18502; });
co_return undefined;
}
Value w1197(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1197(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 36494
static Sleeper g1411(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_14146 = c[0]; 
Value l_14147 = ({ const Value t22517[] = {S37_14146, listed({TX(672), TX(886), TX(679)}), Value(3.0), TX(12), Value(1.2)}; call(G.group4_1138, undefined, t22517, uint32_t(5)); });
(void)(co_await Each{({ const Value t22518 = S37_14146; ({ Arr* t22519 = array(1); spread(t22519, ({ const Value t22520 = l_14147; ({ const Value t22521[] = {Value(function(w1412, "", 2, {S37_14146}, 2))}; invoke(t22520, NM(16), SITE(14543), t22521, uint32_t(1)); }); })); const Value t22519r = invoke(t22518, NM(270), SITE(14544), t22519->a, uint32_t(t22519->n)); keep(t22519); t22519r; }); })});
(void)(co_await Each{({ const Value t22522 = element(l_14147, 0.0); ({ const Value t22523[] = {TX(470), Value(3.0), made(SHAPE(183), {Value(1.0)})}; invoke(t22522, NM(922), SITE(14545), t22523, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t22524 = S37_14146; ({ Arr* t22525 = array(1); spread(t22525, ({ const Value t22526 = l_14147; ({ const Value t22527[] = {Value(function(w1413, "", 1, {}, 2))}; invoke(t22526, NM(16), SITE(14546), t22527, uint32_t(1)); }); })); const Value t22525r = invoke(t22524, NM(270), SITE(14547), t22525->a, uint32_t(t22525->n)); keep(t22525); t22525r; }); })});
(void)(co_await Each{({ const Value t22528 = S37_14146; ({ const Value t22529[] = {({ const Value t22530 = element(l_14147, 0.0); ({ const Value t22531[] = {TX(470), Value(3.0)}; invoke(t22530, NM(922), SITE(14548), t22531, uint32_t(2)); }); }), ({ const Value t22532 = element(l_14147, 1.0); ({ const Value t22533[] = {TX(620), Value(5.0), made(SHAPE(104), {TX(624)})}; invoke(t22532, NM(922), SITE(14549), t22533, uint32_t(3)); }); }), ({ const Value t22534 = element(l_14147, 2.0); ({ const Value t22535[] = {TX(792), Value(3.0)}; invoke(t22534, NM(922), SITE(14550), t22535, uint32_t(2)); }); })}; invoke(t22528, NM(270), SITE(14551), t22529, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t22536 = S37_14146; ({ Arr* t22537 = array(1); spread(t22537, ({ const Value t22538 = l_14147; ({ const Value t22539[] = {Value(function(w1414, "", 1, {}, 2))}; invoke(t22538, NM(16), SITE(14552), t22539, uint32_t(1)); }); })); const Value t22537r = invoke(t22536, NM(270), SITE(14553), t22537->a, uint32_t(t22537->n)); keep(t22537); t22537r; }); })});
(void)(co_await Each{({ const Value t22540[] = {S37_14146, element(l_14147, 0.0), element(l_14147, 1.0), Value(9.0)}; call(G.chat_6079, undefined, t22540, uint32_t(4)); })});
(void)(co_await Each{({ const Value t22541 = S37_14146; ({ Arr* t22542 = array(1); spread(t22542, ({ const Value t22543 = l_14147; ({ const Value t22544[] = {Value(function(w1415, "", 1, {}, 2))}; invoke(t22543, NM(16), SITE(14554), t22544, uint32_t(1)); }); })); const Value t22542r = invoke(t22541, NM(270), SITE(14555), t22542->a, uint32_t(t22542->n)); keep(t22542); t22542r; }); })});
co_return undefined;
}
Value w1411(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1411(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 40116
Value w1520(const Call& c) { (void)c;     Value f3_14661 = c[0]; 
return ({ const Value t24268 = get(f3_14661, NM(246), SITE(16015)); ({ const Value t24269[] = {Value(function(w1521, "", 1, {f3_14661}, 2))}; invoke(t24268, NM(16), SITE(16016), t24269, uint32_t(1)); }); });
}
// patch2 40809
Value f1526(Value f3_14702, double W8_14703, double H6_14704, double s2_14705, double x02_14706, Value high4_14707, Value to_14708) { 
Value P14_14709 = ({ const Value t24280 = ({ const Value t24278 = get(f3_14702, NM(246), SITE(16033)); ({ const Value t24279[] = {Value(function(w1527, "", 1, {}, 2))}; invoke(t24278, NM(52), SITE(16034), t24279, uint32_t(1)); }); }); ({ const Value t24281[] = {Value(function(w1528, "", 1, {Value(x02_14706), Value(s2_14705), high4_14707}, 2))}; invoke(t24280, NM(16), SITE(16035), t24281, uint32_t(1)); }); });
if (!truthy(lengthOf(P14_14709, SITE(16036)))) {
return undefined;
}
double r_14710 = Jmax(0.0, Jround(((num(get(f3_14702, NM(857), SITE(16037))) * s2_14705) / 2.0))); double m3_14711 = ((3.0 * r_14710) + 2.0); Value xs_14712 = ({ const Value t24283 = ({ const Value t24282 = P14_14709; invoke(t24282, NM(637), SITE(16038), nullptr, uint32_t(0)); }); ({ const Value t24284[] = {Value(function(w1530, "", 1, {}, 2))}; invoke(t24283, NM(16), SITE(16039), t24284, uint32_t(1)); }); }); Value ys_14713 = ({ const Value t24286 = ({ const Value t24285 = P14_14709; invoke(t24285, NM(637), SITE(16040), nullptr, uint32_t(0)); }); ({ const Value t24287[] = {Value(function(w1531, "", 1, {}, 2))}; invoke(t24286, NM(16), SITE(16041), t24287, uint32_t(1)); }); }); double X02_14714 = (std::floor(num(({ const Value t24288 = global(NM(14), SITE(16042)); ({ Arr* t24289 = array(1); spread(t24289, xs_14712); const Value t24289r = invoke(t24288, NM(287), SITE(16043), t24289->a, uint32_t(t24289->n)); keep(t24289); t24289r; }); }))) - m3_14711); double Y02_14715 = (std::floor(num(({ const Value t24290 = global(NM(14), SITE(16044)); ({ Arr* t24291 = array(1); spread(t24291, ys_14713); const Value t24291r = invoke(t24290, NM(287), SITE(16045), t24291->a, uint32_t(t24291->n)); keep(t24291); t24291r; }); }))) - m3_14711); double w_14716 = ((std::ceil(num(({ const Value t24292 = global(NM(14), SITE(16046)); ({ Arr* t24293 = array(1); spread(t24293, xs_14712); const Value t24293r = invoke(t24292, NM(288), SITE(16047), t24293->a, uint32_t(t24293->n)); keep(t24293); t24293r; }); }))) + m3_14711) - X02_14714); double h4_14717 = ((std::ceil(num(({ const Value t24294 = global(NM(14), SITE(16048)); ({ Arr* t24295 = array(1); spread(t24295, ys_14713); const Value t24295r = invoke(t24294, NM(288), SITE(16049), t24295->a, uint32_t(t24295->n)); keep(t24295); t24295r; }); }))) + m3_14711) - Y02_14715);
Value A3_14718 = ({ const Value t24296[] = {Value((w_14716 * h4_14717))}; construct(global(NM(510), SITE(16050)), t24296, uint32_t(1)); }); Value B12_14719 = ({ const Value t24297[] = {Value((w_14716 * h4_14717))}; construct(global(NM(510), SITE(16051)), t24297, uint32_t(1)); });
{ double y_14726 = 0.0;
for (; (y_14726 < h4_14717); (y_14726 = (y_14726 + 1.0))) {
{ double e_14727 = 0.0;
for (; (e_14727 < 4.0); (e_14727 = (e_14727 + 1.0))) {
{
double Y_14728 = ({ double t24300 = (Y02_14715 + y_14726); (t24300 + ((e_14727 + 0.5) / 4.0)); }); Value c2_14729 = Value(array());
for (Walk t24301(P14_14709); t24301.next();) { Value l_14730 = t24301.now();
{ double n3_14731 = 0.0;
for (; ({ double t24303 = n3_14731; less(Value(t24303), lengthOf(l_14730, SITE(16052)), 0); }); (n3_14731 = (n3_14731 + 1.0))) {
{
const Value t24304 = listOf(element(l_14730, n3_14731)); Value a2_14732 = element(t24304, 0.0); Value b_14733 = element(t24304, 1.0); const Value t24306 = listOf(element(l_14730, ({ double t24305 = (n3_14731 + 1.0); Jmod(t24305, num(lengthOf(l_14730, SITE(16053)))); }))); Value u_14734 = element(t24306, 0.0); Value v_14735 = element(t24306, 1.0);
if (({ bool t24307 = less(b_14733, Value(Y_14728), 1); !(t24307 == less(v_14735, Value(Y_14728), 1)); })) {
(void)({ const Value t24308 = c2_14729; ({ const Value t24309[] = {add(a2_14732, Value(({ double t24311 = ({ double t24310 = (num(u_14734) - num(a2_14732)); (t24310 * (Y_14728 - num(b_14733))); }); (t24311 / (num(v_14735) - num(b_14733))); })))}; invoke(t24308, NM(2), SITE(16054), t24309, uint32_t(1)); }); });
}
}
} }
}
(void)({ const Value t24312 = c2_14729; ({ const Value t24313[] = {Value(function(w1532, "", 2, {}, 2))}; invoke(t24312, NM(67), SITE(16055), t24313, uint32_t(1)); }); });
{ double n3_14738 = 0.0;
for (; ({ double t24315 = (n3_14738 + 1.0); less(Value(t24315), lengthOf(c2_14729, SITE(16056)), 0); }); (void)(n3_14738 = (n3_14738 + 2.0))) {
{
double a2_14739 = (num(element(c2_14729, n3_14738)) - X02_14714); double b_14740 = (num(element(c2_14729, (n3_14738 + 1.0))) - X02_14714);
{ double x_14741 = std::floor(a2_14739);
for (; ((x_14741 <= b_14740) && (x_14741 < w_14716)); (x_14741 = (x_14741 + 1.0))) {
if ((x_14741 >= 0.0)) {
(void)({ const Value t24317 = A3_14718; const Value t24318 = Value(({ double t24321 = (y_14726 * w_14716); (t24321 + x_14741); })); const Value t24319 = element(t24317, t24318); const Value t24320 = add(t24319, Value((0.25 * Jmax(0.0, ({ double t24322 = Jmin(b_14740, (x_14741 + 1.0)); (t24322 - Jmax(a2_14739, x_14741)); }))))); put(t24317, t24318, t24320); t24320; });
}
} }
}
} }
}
} }
} }
if (truthy(r_14710)) {
{ double p_14742 = 0.0;
for (; (p_14742 < 3.0); (p_14742 = (p_14742 + 1.0))) {
{
double q2_14743 = (1.0 / ((2.0 * r_14710) + 1.0));
{ double y_14745 = 0.0;
for (; (y_14745 < h4_14717); (y_14745 = (y_14745 + 1.0))) {
{
Value t2_14746 = Value(0.0);
{ double x_14747 = (-r_14710);
for (; (x_14747 < w_14716); (x_14747 = (x_14747 + 1.0))) {
{
if (((x_14747 + r_14710) < w_14716)) {
(void)(t2_14746 = ({ Value t24327 = t2_14746; add(t24327, element(A3_14718, (({ double t24326 = (y_14745 * w_14716); (t24326 + x_14747); }) + r_14710))); }));
}
if ((((x_14747 - r_14710) - 1.0) >= 0.0)) {
(void)(t2_14746 = Value(({ Value t24329 = t2_14746; (num(t24329) - num(element(A3_14718, ((({ double t24328 = (y_14745 * w_14716); (t24328 + x_14747); }) - r_14710) - 1.0)))); })));
}
if ((x_14747 >= 0.0)) {
(void)({ double t24332 = ({ double t24330 = (y_14745 * w_14716); (t24330 + x_14747); }); ({ const double t24331 = (num(t2_14746) * q2_14743); put(B12_14719, Value(t24332), Value(t24331)); t24331; }); });
}
}
} }
}
} }
Value t_14744 = ({ const Value t24333[] = {Value(w_14716)}; construct(global(NM(424), SITE(16057)), t24333, uint32_t(1)); });
{ double y_14748 = (-r_14710);
for (; (y_14748 < h4_14717); (y_14748 = (y_14748 + 1.0))) {
{
double a2_14749 = ((y_14748 + r_14710) * w_14716); double b_14750 = (((y_14748 - r_14710) - 1.0) * w_14716); double o_14751 = (y_14748 * w_14716);
if (((y_14748 + r_14710) < h4_14717)) {
{ double x_14752 = 0.0;
for (; (x_14752 < w_14716); (x_14752 = (x_14752 + 1.0))) {
(void)({ const Value t24336 = t_14744; const Value t24337 = Value(x_14752); const Value t24338 = element(t24336, t24337); const Value t24339 = add(t24338, element(B12_14719, (a2_14749 + x_14752))); put(t24336, t24337, t24339); t24339; });
} }
}
if ((((y_14748 - r_14710) - 1.0) >= 0.0)) {
{ double x_14753 = 0.0;
for (; (x_14753 < w_14716); (x_14753 = (x_14753 + 1.0))) {
(void)({ const Value t24341 = t_14744; const Value t24342 = Value(x_14753); const Value t24343 = element(t24341, t24342); const double t24344 = (num(t24343) - num(element(B12_14719, (b_14750 + x_14753)))); put(t24341, t24342, Value(t24344)); t24344; });
} }
}
if ((y_14748 >= 0.0)) {
{ double x_14754 = 0.0;
for (; (x_14754 < w_14716); (x_14754 = (x_14754 + 1.0))) {
(void)({ double t24347 = (o_14751 + x_14754); ({ const double t24346 = (num(element(t_14744, x_14754)) * q2_14743); put(A3_14718, Value(t24347), Value(t24346)); t24346; }); });
} }
}
}
} }
}
} }
}
{ double y_14755 = Jmax(0.0, (-Y02_14715));
for (; ((y_14755 < h4_14717) && ((y_14755 + Y02_14715) < H6_14704)); (y_14755 = (y_14755 + 1.0))) {
{ double x_14756 = Jmax(0.0, (-X02_14714));
for (; ((x_14756 < w_14716) && ((x_14756 + X02_14714) < W8_14703)); (x_14756 = (x_14756 + 1.0))) {
{
Value v_14757 = element(A3_14718, ({ double t24350 = (y_14755 * w_14716); (t24350 + x_14756); }));
if (less(v_14757, Value(0.002), 1)) {
{
double o_14758 = (({ double t24351 = ((y_14755 + Y02_14715) * W8_14703); (t24351 + x_14756); }) + X02_14714);
(void)({ const double t24353 = (1.0 - ({ double t24352 = (1.0 - num(element(to_14708, o_14758))); (t24352 * (1.0 - (num(get(f3_14702, NM(135), SITE(16058))) * num(v_14757)))); })); put(to_14708, Value(o_14758), Value(t24353)); t24353; });
}
}
}
} }
} }
return undefined;
}
// function 40867
Value w1535(const Call& c) { (void)c;     Value q2_14784 = c[0]; 
return element(q2_14784, 1.0);
}
// function 44676
Value w1622(const Call& c) { (void)c;     Value t_15536 = c[0]; 
return ({ const Value t25855 = t_15536; ({ const Value t25856[] = {TX(1387)}; invoke(t25855, NM(20), SITE(16932), t25856, uint32_t(1)); }); });
}
// function 45940
Value w1691(const Call& c) { (void)c;   const Value ctx_15563 = c.fn->held_()[0]; const Value rgb10_15601 = c.fn->held_()[1]; const Value base10_15591 = c.fn->held_()[2]; const double fin2_15578 = num(c.fn->held_()[3]); const double u_15589 = num(c.fn->held_()[4]);  Value q2_15939 = c[0]; 
return f1655(q2_15939, 0.0, ctx_15563, rgb10_15601, base10_15591, fin2_15578, u_15589);
}
// function 52469
Value w1811(const Call& c) { Globals& G = *now_; (void)c;   const Value sd_17153 = c.fn->held_()[0]; const double line8_17282 = num(c.fn->held_()[1]); const Value S37_17281 = c.fn->held_()[2];  Value X_17285 = c[0]; Value t_17286 = c[1]; Value i_17287 = c[2]; 
double r_17288 = (0.05 + (0.17 * Jpow(num(({ const Value t29987[] = {sd_17153, Value(1032.0), i_17287}; call(G.hash_226, undefined, t29987, uint32_t(3)); })), 2.2))); double v_17289 = ({ double t29990 = (line8_17282 + (0.5 * num(({ const Value t29988[] = {sd_17153, Value(1010.0), Value((num(X_17285) / 13.0))}; call(G.noise_227, undefined, t29988, uint32_t(3)); })))); (t29990 + ((num(({ const Value t29989[] = {sd_17153, Value(1033.0), i_17287}; call(G.hash_226, undefined, t29989, uint32_t(3)); })) - 0.5) * 0.5)); });
if ((v_17289 < (num(t_17286) - 0.6))) {
(void)({ const Value t29991 = S37_17281; ({ const Value t29992[] = {listed({X_17285, Value(v_17289), Value(r_17288), i_17287})}; invoke(t29991, NM(2), SITE(19454), t29992, uint32_t(1)); }); });
}
return undefined;
}
// verge2 52732
Value w1836(const Call& c) { (void)c;     Value world_17514 = c[0]; Value s2_17515 = c[1]; Value t30253 = c[2]; if (t30253.undef()) t30253 = Value(object()); const Value t30254 = t30253; needObject(t30254); Value t30255 = get(t30254, NM(332), SITE(19621)); if (t30255.undef()) t30255 = Value(0.0); Value white2_17516 = t30255; Value t30256 = get(t30254, NM(488), SITE(19622)); if (t30256.undef()) t30256 = Value(0.0); Value wet7_17517 = t30256; 
Value L3_17518 = get(world_17514, NM(78), SITE(19623));
if (truthy(({ const Value t30259 = get(L3_17518, NM(886), SITE(19624)); !truthy(t30259) ? t30259 : Value(!truthy(({ const Value t30257 = L3_17518; ({ const Value t30258[] = {world_17514, s2_17515}; invoke(t30257, NM(886), SITE(19625), t30258, uint32_t(2)); }); }))); }))) {
return TX(1577);
}
if (less(white2_17516, Value(0.3), 1)) {
return TX(1744);
}
Value R3_17519 = ({ const Value t30260 = world_17514; ({ const Value t30261[] = {s2_17515}; invoke(t30260, NM(406), SITE(19626), t30261, uint32_t(1)); }); });
if (truthy(get(R3_17519, NM(1291), SITE(19627)))) {
return ((less(wet7_17517, Value(0.5), 1) && !equal(get(R3_17519, NM(1291), SITE(19629)), TX(194))) ? TX(1745) : get(R3_17519, NM(1291), SITE(19628)));
}
if (truthy(get(R3_17519, NM(478), SITE(19630)))) {
return (equal(get(L3_17518, NM(49), SITE(19634)), TX(34)) ? TX(194) : (less(wet7_17517, Value(0.5), 1) ? TX(1745) : (truthy(({ const bool t30264 = equal(get(L3_17518, NM(49), SITE(19631)), TX(53)); !t30264 ? Value(t30264) : ({ const Value t30262 = regex(TX(1748), "i"); ({ const Value t30263[] = {get(R3_17519, NM(64), SITE(19632))}; invoke(t30262, NM(210), SITE(19633), t30263, uint32_t(1)); }); }); })) ? TX(1746) : TX(1747))));
}
if (truthy(({ const Value t30268 = get(R3_17519, NM(1292), SITE(19635)); truthy(t30268) ? t30268 : ({ const Value t30267 = ({ const Value t30265 = regex(TX(1749), "i"); ({ const Value t30266[] = {get(R3_17519, NM(64), SITE(19636))}; invoke(t30265, NM(210), SITE(19637), t30266, uint32_t(1)); }); }); !truthy(t30267) ? t30267 : Value(equal(get(L3_17518, NM(49), SITE(19638)), TX(33))); }); }))) {
return TX(1746);
}
return (less(wet7_17517, Value(0.5), 1) ? TX(1745) : TX(669));
}
// function 53227
Value w1891(const Call& c) { (void)c;   Box* l_17831 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_17832 = c[0]; 
return Value(({ Value t30802 = get(q2_17832, NM(115), SITE(20033)); less(t30802, add(l_17831->v, Value(0.55)), 1); }));
}
// function 53255
Value w1908(const Call& c) { (void)c;   const Value Q2_17733 = c.fn->held_()[0];  Value i_17870 = c[0]; 
return Value(f1905(element(Q2_17733, i_17870)));
}
// top2 55297
Value f1979(double up6_18877, double sh3_18878, Box* c2_18573, Value P15_18861, double Y2_18856, double nn_18860, double q2_18858, Value world_18575, Box* i_18852) { 
(void)({ const Value t33533 = c2_18573->v; ({ const Value t33534[] = {add(element(P15_18861, 0.0), Value(sh3_18878)), Value(Y2_18856)}; invoke(t33533, NM(166), SITE(21693), t33534, uint32_t(2)); }); });
double y02_18879 = Y2_18856;
{ double j_18880 = 1.0;
for (; (j_18880 <= nn_18860); (j_18880 = (j_18880 + 1.0))) {
{
double u_18881 = ((j_18880 - 0.5) / nn_18860); double env_18882 = Jpow(std::sin((M_PI * u_18881)), 0.7); double hj_18883 = (((q2_18858 * env_18882) * (0.5 + (1.15 * num(f1978((30.0 + j_18880), world_18575, i_18852))))) * up6_18877); double y12_18884 = ((j_18880 == nn_18860) ? Y2_18856 : (Y2_18856 - ({ double t33536 = ((q2_18858 * up6_18877) * Jpow(std::sin(((M_PI * j_18880) / nn_18860)), 0.8)); (t33536 * (0.28 + (0.4 * num(f1978((50.0 + j_18880), world_18575, i_18852))))); }))); Value a3_18885 = add(element(P15_18861, (j_18880 - 1.0)), Value(sh3_18878)); Value b1_18886 = add(element(P15_18861, j_18880), Value(sh3_18878)); double yt_18887 = (Jmin(y02_18879, y12_18884) - (hj_18883 * 0.62));
(void)({ const Value t33537 = c2_18573->v; ({ const Value t33538[] = {Value((num(a3_18885) - ((num(b1_18886) - num(a3_18885)) * 0.06))), Value(yt_18887), add(b1_18886, Value(((num(b1_18886) - num(a3_18885)) * 0.06))), Value(yt_18887), b1_18886, Value(y12_18884)}; invoke(t33537, NM(213), SITE(21694), t33538, uint32_t(6)); }); });
(void)(y02_18879 = y12_18884);
}
} }
return undefined;
}
// r 56684
Value f2066(Value n3_19584, Value a2_19585, Value i_19567) { Globals& G = *now_; if (missing(a2_19585)) a2_19585 = Value(0.0); 
return ({ const Value t35798[] = {get(i_19567, NM(106), SITE(22991)), n3_19584, a2_19585}; call(G.hash_226, undefined, t35798, uint32_t(3)); });
}
Value w2066(const Call& c) { (void)c; const Value i_19567 = c.fn->held_()[0]; return Value(f2066(c[0], c[1], i_19567)); }
// kit5 55034
Value f2238(Value st4_18576, Box* keep4_18683, Box* big3_18676, Box* turn5_18590, Box* sunX_18615, Box* view10_18611, Box* along3_18784, Box* inTunnel_18689, Box* c2_18573, Value box10_18574, Box* right_18608, Value world_18575, Box* land_18591, Box* s2_18596, Box* v_18583, Box* vel_18582, Box* f3_18594, Box* k_18593, Box* dz_18586, Box* PX_18609, Box* PY_18610, Box* H0_18603, Box* yh_18606, Box* bot_18607, Box* X02_18707, Box* X12_18708, Box* L3_18630, Box* line8_18668, Box* pale2_18667, Box* white2_18624, Box* here3_18601, Box* here__18628, Box* time_18588, Box* sky2_18612, Box* lamps3_18643, Box* lampK_18640, Box* glare_18647, Box* thick_18649, Box* win3_18652, Box* hour_18648, Box* dew_18675, Box* doy_18619, Box* sunEl_18613, Box* bare6_18621, Box* autumn2_18620, Box* snow2_18622, Box* ra_18625, Box* rb_18626, Box* rt_18627, Box* RG_18587, Box* now4_18654, Box* own8_18581, Box* len2_18592, Box* water5_18688, Box* seaNow_18697, Box* FARS2_18702, Box* motor_18703, Box* tone3_18672, Box* across2_18743, Box* airy2_18670, Box* frost_18662, Box* dry6_18663, Box* ground5_18665, Box* rock3_18666, Box* smear_18673, Box* ride5_18821, Box* veh_18823, Box* folk3_18777, Box* lives_18773, Box* herd_18781, Box* animal_18779, Box* stroll2_18778, Box* looks_18776, Box* dust2_18782, Box* blinkOn_18783, Box* headlamp_18825, Box* near13_18715, Box* clearOf_18722, Box* kit__18679) { Globals& G = *now_; 
return ({ Value t38551 = kit__18679->v; if (!truthy(t38551)) { t38551 = made(SHAPE(407), {Value(!!truthy(get(st4_18576, NM(1342), SITE(24594)))), keep4_18683->v, big3_18676->v, turn5_18590->v, sunX_18615->v, view10_18611->v, along3_18784->v, inTunnel_18689->v, Value(G.STEP7_1697), c2_18573->v, box10_18574, right_18608->v, world_18575, land_18591->v, st4_18576, s2_18596->v, v_18583->v, vel_18582->v, f3_18594->v, k_18593->v, dz_18586->v, PX_18609->v, PY_18610->v, H0_18603->v, yh_18606->v, bot_18607->v, X02_18707->v, X12_18708->v, L3_18630->v, line8_18668->v, pale2_18667->v, white2_18624->v, here3_18601->v, here__18628->v, time_18588->v, sky2_18612->v, lamps3_18643->v, lampK_18640->v, Value(true), glare_18647->v, thick_18649->v, win3_18652->v, hour_18648->v, dew_18675->v, doy_18619->v, sunEl_18613->v, bare6_18621->v, autumn2_18620->v, snow2_18622->v, ra_18625->v, rb_18626->v, rt_18627->v, RG_18587->v, now4_18654->v, own8_18581->v, len2_18592->v, water5_18688->v, seaNow_18697->v, FARS2_18702->v, motor_18703->v, G.css2_1628, G.mixc2_1629, G.hex3_1627, G.F_31, tone3_18672->v, across2_18743->v, airy2_18670->v, frost_18662->v, dry6_18663->v, ground5_18665->v, rock3_18666->v, smear_18673->v, ({ const Value t38552[] = {line8_18668->v, Value(0.7)}; call(G.css2_1628, undefined, t38552, uint32_t(2)); }), ride5_18821->v, veh_18823->v, folk3_18777->v, lives_18773->v, herd_18781->v, animal_18779->v, stroll2_18778->v, looks_18776->v, dust2_18782->v, blinkOn_18783->v, headlamp_18825->v, near13_18715->v, clearOf_18722->v, world_18575, G.hash_226, G.noise_227, G.clamp4_222, G.mix3_223, G.ease_225, G.SHAPES2_1732, G.poly_1742, G.bird_6028, G.beast_6026, G.person_6027, G.sketch_6007, G.WARM8_1701, G.WHITE8_1702, G.LAMP2_1704, G.RED7_1703, G.BLACK7_1705}); kit__18679->v = t38551; } t38551; });
}
// laneSign 55599
Value w2284(const Call& c) { (void)c;   Box* board9_18808 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value laneTxt_18809 = c.fn->held_()[1]; const Value st4_18576 = c.fn->held_()[2]; Box* keep4_18683 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* big3_18676 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* turn5_18590 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* sunX_18615 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* view10_18611 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* along3_18784 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* inTunnel_18689 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* c2_18573 = reinterpret_cast<Box*>(c.fn->held_()[10].b); const Value box10_18574 = c.fn->held_()[11]; Box* right_18608 = reinterpret_cast<Box*>(c.fn->held_()[12].b); const Value world_18575 = c.fn->held_()[13]; Box* land_18591 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* s2_18596 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* v_18583 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* vel_18582 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* f3_18594 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* k_18593 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* dz_18586 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* PX_18609 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* PY_18610 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* H0_18603 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* yh_18606 = reinterpret_cast<Box*>(c.fn->held_()[24].b); Box* bot_18607 = reinterpret_cast<Box*>(c.fn->held_()[25].b); Box* X02_18707 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* X12_18708 = reinterpret_cast<Box*>(c.fn->held_()[27].b); Box* L3_18630 = reinterpret_cast<Box*>(c.fn->held_()[28].b); Box* line8_18668 = reinterpret_cast<Box*>(c.fn->held_()[29].b); Box* pale2_18667 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* white2_18624 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* here3_18601 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* here__18628 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* time_18588 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* sky2_18612 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* lamps3_18643 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* lampK_18640 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* glare_18647 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* thick_18649 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* win3_18652 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* hour_18648 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* dew_18675 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* doy_18619 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* sunEl_18613 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* bare6_18621 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* autumn2_18620 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* snow2_18622 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* ra_18625 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* rb_18626 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* rt_18627 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* RG_18587 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* now4_18654 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* own8_18581 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* len2_18592 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* water5_18688 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* seaNow_18697 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* FARS2_18702 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* motor_18703 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* tone3_18672 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* across2_18743 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* airy2_18670 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* frost_18662 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* dry6_18663 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* ground5_18665 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* rock3_18666 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* smear_18673 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* ride5_18821 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* veh_18823 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* folk3_18777 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* lives_18773 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* herd_18781 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* animal_18779 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* stroll2_18778 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* looks_18776 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* dust2_18782 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* blinkOn_18783 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* headlamp_18825 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* near13_18715 = reinterpret_cast<Box*>(c.fn->held_()[78].b); Box* clearOf_18722 = reinterpret_cast<Box*>(c.fn->held_()[79].b); Box* kit__18679 = reinterpret_cast<Box*>(c.fn->held_()[80].b);  Value e_20933 = c[0]; 
return ({ Value t38845 = f2238(st4_18576, keep4_18683, big3_18676, turn5_18590, sunX_18615, view10_18611, along3_18784, inTunnel_18689, c2_18573, box10_18574, right_18608, world_18575, land_18591, s2_18596, v_18583, vel_18582, f3_18594, k_18593, dz_18586, PX_18609, PY_18610, H0_18603, yh_18606, bot_18607, X02_18707, X12_18708, L3_18630, line8_18668, pale2_18667, white2_18624, here3_18601, here__18628, time_18588, sky2_18612, lamps3_18643, lampK_18640, glare_18647, thick_18649, win3_18652, hour_18648, dew_18675, doy_18619, sunEl_18613, bare6_18621, autumn2_18620, snow2_18622, ra_18625, rb_18626, rt_18627, RG_18587, now4_18654, own8_18581, len2_18592, water5_18688, seaNow_18697, FARS2_18702, motor_18703, tone3_18672, across2_18743, airy2_18670, frost_18662, dry6_18663, ground5_18665, rock3_18666, smear_18673, ride5_18821, veh_18823, folk3_18777, lives_18773, herd_18781, animal_18779, stroll2_18778, looks_18776, dust2_18782, blinkOn_18783, headlamp_18825, near13_18715, clearOf_18722, kit__18679); f1932(t38845, e_20933, board9_18808->v, laneTxt_18809, f2261(get(e_20933, NM(77), SITE(24773)), world_18575, land_18591)); });
}
// X 58540
double f2320(Value x_21136, Box* s2_18596, Box* carX_18604, Box* dz_18586, Box* f3_18594, Value at14_21132) { 
return ({ Value t38952 = add(s2_18596->v, Value((({ double t38947 = (num(x_21136) - num(carX_18604->v)); (t38947 * num(add(Value(21.5), dz_18586->v))); }) / num(f3_18594->v)))); (num(t38952) - num(({ const Value t38951 = ({ Value t38949; t38949 = ({ const Value t38950 = at14_21132; if (t38950.none()) goto L38948; get(t38950, NM(77), SITE(24829)); }); L38948: t38949; }); truthy(t38951) ? t38951 : Value(0.0); }))); });
}
// function 59016
Value w2332(const Call& c) { (void)c;   const Value T5_21182 = c.fn->held_()[0]; const double y_21174 = num(c.fn->held_()[1]); const double up6_21184 = num(c.fn->held_()[2]);  Value a2_21206 = c[0]; 
return ({ const Value t39079 = listed({get(T5_21182, NM(224), SITE(24951)), get(T5_21182, NM(225), SITE(24952))}); ({ const Value t39080[] = {Value(function(w2333, "", 1, {Value(y_21174), Value(up6_21184), a2_21206}, 2))}; invoke(t39079, NM(16), SITE(24953), t39080, uint32_t(1)); }); });
}
// mirror4 64072
Value f2469(Value K_22081, Value i0_22082, Value N8_22083, Value x02_22084, Value dx_22085, Value SP_22086, Value Y_22087, Value z_22088) { Globals& G = *now_; 
const Value t40950 = K_22081; needObject(t40950); Value c2_22089 = get(t40950, NM(128), SITE(26193)); Value css12_22090 = get(t40950, NM(233), SITE(26194)); Value L3_22091 = get(t40950, NM(171), SITE(26195)); double wet__22092 = ({ Value t40954 = ({ const Value t40951[] = {({ const Value t40953 = ({ const Value t40952 = get(get(K_22081, NM(120), SITE(26196)), NM(509), SITE(26197)); !t40952.none() ? t40952 : get(get(K_22081, NM(120), SITE(26198)), NM(488), SITE(26199)); }); !t40953.none() ? t40953 : Value(0.0); }), Value(0.2), Value(0.7)}; call(G.ease_225, undefined, t40951, uint32_t(3)); }); (num(t40954) * (1.0 - num(get(K_22081, NM(332), SITE(26200))))); });
if ((wet__22092 < 0.02)) {
return undefined;
}
Value on13_22093 = ({ const Value t40955[] = {K_22081, TX(1900)}; call(G.share_1956, undefined, t40955, uint32_t(2)); });
(void)({ const Value t40956[] = {N8_22083, Value(function(w2470, "", 1, {on13_22093, i0_22082, dx_22085}, 2)), Value(function(w2471, "", 2, {c2_22089, x02_22084, SP_22086, Y_22087, K_22081, css12_22090, L3_22091, z_22088, Value(wet__22092)}, 2))}; call(G.runs_1972, undefined, t40956, uint32_t(3)); });
return undefined;
}
// function 64670
Value w2535(const Call& c) { Globals& G = *now_; (void)c;   const Value L3_22500 = c.fn->held_()[0];  Value P14_22501 = c[0]; Value r_22502 = c[1]; Value i_22503 = c[2]; Value X_22504 = c[3]; Value Q2_22505 = c[4]; Value K2_22506 = c[5]; Value on13_22507 = c[6]; 
Value k_22508 = ({ const Value t41799[] = {Value(0.0)}; call(r_22502, undefined, t41799, uint32_t(1)); }); double s2_22509 = double(i32(num(i_22503)) & i32(1023.0));
if (less(k_22508, Value(0.74), 0)) {
{
(void)({ const Value t41800 = P14_22501; ({ const Value t41801[] = {listed({listed({Value(0.0), Value((-0.2))}), listed({Value(0.0), Value(0.06)}), listed({Value(21.0), Value(0.06)}), listed({Value(21.0), Value((-0.2))})}), (less(({ const Value t41802[] = {Value(1.0)}; call(r_22502, undefined, t41802, uint32_t(1)); }), Value(0.3), 0) ? listed({Value(104.0), Value(138.0), Value(66.0)}) : listed({Value(190.0), Value(168.0), Value(138.0)})), Value(false)}; invoke(t41800, NM(245), SITE(26689), t41801, uint32_t(3)); }); });
(void)({ const Value t41803 = P14_22501; ({ const Value t41804[] = {listed({listed({Value(13.8), Value((-0.2))}), listed({Value(14.2), Value(0.1)}), listed({Value(19.4), Value(0.1)}), listed({Value(20.0), Value((-0.2))})}), listed({Value(190.0), Value(184.0), Value(174.0)}), Value(false)}; invoke(t41803, NM(245), SITE(26690), t41804, uint32_t(3)); }); });
(void)({ const Value t41805 = get(get(P14_22501, NM(988), SITE(26691)), NM(128), SITE(26692)); invoke(t41805, NM(31), SITE(26693), nullptr, uint32_t(0)); });
(void)({ Value t41809 = ({ const Value t41806 = global(NM(50), SITE(26694)); ({ const Value t41807[] = {P14_22501, Value(object())}; invoke(t41806, NM(427), SITE(26695), t41807, uint32_t(2)); }); }); f2528(t41809, 19.5, s2_22509, less(({ const Value t41808[] = {Value(2.0)}; call(r_22502, undefined, t41808, uint32_t(1)); }), Value(0.4), 0)); });
(void)({ const Value t41810 = get(get(P14_22501, NM(988), SITE(26696)), NM(128), SITE(26697)); invoke(t41810, NM(38), SITE(26698), nullptr, uint32_t(0)); });
if (less(({ const Value t41811[] = {Value(3.0)}; call(r_22502, undefined, t41811, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ const Value t41812[] = {P14_22501, Value(20.4), Value(0.0), Value((7.0 + (2.0 * num(({ const Value t41813[] = {Value(4.0)}; call(r_22502, undefined, t41813, uint32_t(1)); }))))), Value(double(i32(s2_22509) & i32(15.0)))}; call(G.palm_1773, undefined, t41812, uint32_t(5)); });
} else {
if (less(({ const Value t41814[] = {Value(3.0)}; call(r_22502, undefined, t41814, uint32_t(1)); }), Value(0.75), 0)) {
(void)({ const Value t41815 = P14_22501; ({ const Value t41816[] = {Value(20.2), Value(0.0), Value(4.6), TX(82), Value(s2_22509)}; invoke(t41815, NM(261), SITE(26699), t41816, uint32_t(5)); }); });
}
}
{ double e_22510 = 0.0;
for (; (e_22510 < 3.0); (e_22510 = (e_22510 + 1.0))) {
if (less(({ const Value t41818[] = {Value((10.0 + e_22510))}; call(r_22502, undefined, t41818, uint32_t(1)); }), Value(0.7), 0)) {
(void)({ const Value t41819 = P14_22501; ({ const Value t41820[] = {Value((3.2 + (e_22510 * 3.0))), Value(0.0), Value((0.7 + (0.4 * num(({ const Value t41821[] = {Value((14.0 + e_22510))}; call(r_22502, undefined, t41821, uint32_t(1)); }))))), TX(88), Value(e_22510)}; invoke(t41819, NM(261), SITE(26700), t41820, uint32_t(5)); }); });
}
} }
if (less(({ const Value t41822[] = {Value(7.0)}; call(r_22502, undefined, t41822, uint32_t(1)); }), Value(0.3), 0)) {
{
(void)({ const Value t41823 = P14_22501; ({ const Value t41824[] = {listed({listed({listed({Value(4.6), Value(0.0)}), listed({Value(4.6), Value(1.0)})})}), get(P14_22501, NM(239), SITE(26701)), Value(1.0)}; invoke(t41823, NM(246), SITE(26702), t41824, uint32_t(3)); }); });
(void)({ const Value t41825 = P14_22501; ({ const Value t41826[] = {Value(3.9), Value(0.9), Value(1.5), Value(0.7), listed({Value(196.0), Value(60.0), Value(52.0)})}; invoke(t41825, NM(82), SITE(26703), t41826, uint32_t(5)); }); });
(void)({ const Value t41827 = P14_22501; ({ const Value t41828[] = {TX(1934), Value(4.65), Value(1.1), Value(0.34), listed({Value(244.0), Value(240.0), Value(230.0)})}; invoke(t41827, NM(37), SITE(26704), t41828, uint32_t(5)); }); });
}
}
if (less(({ const Value t41829[] = {K2_22506}; call(G.doyOf_402, undefined, t41829, uint32_t(1)); }), Value(335.0), 1)) {
{ double e_22511 = 0.0;
for (; (e_22511 < 14.0); (e_22511 = (e_22511 + 1.0))) {
(void)({ const Value t41831 = P14_22501; ({ const Value t41832[] = {Value(e_22511), Value((3.1 + (less(({ const Value t41833[] = {Value(3.0)}; call(r_22502, undefined, t41833, uint32_t(1)); }), Value(0.5), 0) ? 2.9 : 0.0))), Value(1.6), ({ Value t41834 = G.HUES2_1975; element(t41834, Jmod(e_22511, 7.0)); })}; invoke(t41831, NM(257), SITE(26705), t41832, uint32_t(4)); }); });
} }
}
}
} else {
if (less(k_22508, Value(0.9), 0)) {
{
(void)({ const Value t41835 = P14_22501; ({ const Value t41836[] = {Value(0.0), Value((-0.2)), Value(21.0), Value(2.0), listed({Value(198.0), Value(170.0), Value(138.0)})}; invoke(t41835, NM(82), SITE(26706), t41836, uint32_t(5)); }); });
(void)({ const Value t41837 = P14_22501; ({ const Value t41838[] = {({ const Value t41839 = listed({Value(0.5), Value(1.0), Value(1.5)}); ({ const Value t41840[] = {Value(function(w2536, "", 1, {}, 2))}; invoke(t41839, NM(16), SITE(26707), t41840, uint32_t(1)); }); }), listed({Value(176.0), Value(148.0), Value(118.0)}), Value(0.7)}; invoke(t41837, NM(246), SITE(26708), t41838, uint32_t(3)); }); });
for (Walk t41841(listed({Value(0.0), Value(6.8), Value(13.6), Value(20.4)})); t41841.next();) { Value a2_22513 = t41841.now();
(void)({ const Value t41842 = P14_22501; ({ const Value t41843[] = {a2_22513, Value((-0.2)), Value(0.7), Value(2.3), listed({Value(184.0), Value(152.0), Value(122.0)})}; invoke(t41842, NM(82), SITE(26709), t41843, uint32_t(5)); }); });
}
{ double e_22514 = 0.0;
for (; (e_22514 < 4.0); (e_22514 = (e_22514 + 1.0))) {
(void)({ const Value t41845 = P14_22501; ({ const Value t41846[] = {Value((2.0 + (e_22514 * 5.0))), Value(0.0), Value(1.2), TX(88), Value(e_22514)}; invoke(t41845, NM(261), SITE(26710), t41846, uint32_t(5)); }); });
} }
(void)({ const Value t41847[] = {P14_22501, Value(5.0), Value(0.0), Value(8.0), Value(double(i32(s2_22509) & i32(15.0)))}; call(G.palm_1773, undefined, t41847, uint32_t(5)); });
(void)({ const Value t41848[] = {P14_22501, Value(15.6), Value(0.0), Value(9.4), Value(double(i32((s2_22509 + 4.0)) & i32(15.0)))}; call(G.palm_1773, undefined, t41848, uint32_t(5)); });
(void)({ const Value t41849 = P14_22501; ({ const Value t41850[] = {Value(3.4), Value(2.0), Value(13.0), Value(2.8), Value(1.5), element(G.STUCCO_1996, Jmod(s2_22509, 5.0)), element(G.ROOFS3_1997, Jmod(s2_22509, 4.0)), Value(2.0), Value(0.5)}; invoke(t41849, NM(151), SITE(26711), t41850, uint32_t(9)); }); });
}
} else {
{
(void)({ const Value t41851 = P14_22501; ({ const Value t41852[] = {Value(2.0), Value(0.0), Value(12.0), Value(2.3), listed({Value(206.0), Value(180.0), Value(148.0)})}; invoke(t41851, NM(82), SITE(26712), t41852, uint32_t(5)); }); });
(void)({ const Value t41853 = P14_22501; ({ const Value t41854[] = {Value(2.0), Value(0.0), Value(12.0), Value(0.5), listed({Value(150.0), Value(116.0), Value(92.0)}), Value(false)}; invoke(t41853, NM(82), SITE(26713), t41854, uint32_t(6)); }); });
(void)({ const Value t41855 = P14_22501; ({ const Value t41856[] = {element(listed({TX(1935), TX(1936), TX(1937), TX(1938)}), double(i32(s2_22509) & i32(3.0))), Value(8.0), Value(1.0), Value(0.95), listed({Value(92.0), Value(62.0), Value(48.0)})}; invoke(t41855, NM(37), SITE(26714), t41856, uint32_t(5)); }); });
(void)({ const Value t41857 = P14_22501; ({ const Value t41858[] = {Value(8.0), Value(1.4), Value(5.0), G.WARM4_394, Value(0.3)}; invoke(t41857, NM(259), SITE(26715), t41858, uint32_t(5)); }); });
(void)({ const Value t41859[] = {P14_22501, Value(1.0), Value(0.0), Value(9.0), Value(double(i32(s2_22509) & i32(15.0)))}; call(G.palm_1773, undefined, t41859, uint32_t(5)); });
(void)({ const Value t41860[] = {P14_22501, Value(15.4), Value(0.0), Value(10.0), Value(double(i32((s2_22509 + 6.0)) & i32(15.0)))}; call(G.palm_1773, undefined, t41860, uint32_t(5)); });
{ double e_22515 = 0.0;
for (; (e_22515 < 3.0); (e_22515 = (e_22515 + 1.0))) {
(void)({ const Value t41862 = P14_22501; ({ const Value t41863[] = {Value((17.0 + (e_22515 * 1.4))), Value(0.0), Value(1.0), TX(88), Value(e_22515)}; invoke(t41862, NM(261), SITE(26716), t41863, uint32_t(5)); }); });
} }
}
}
}
(void)({ L3_22500; undefined; });
(void)({ Q2_22505; undefined; });
(void)({ X_22504; undefined; });
return undefined;
}
// function 69298
Value w2590(const Call& c) { Globals& G = *now_; (void)c;   const double a2_22869 = num(c.fn->held_()[0]); const double b_22870 = num(c.fn->held_()[1]);  Value u_22886 = c[0]; 
return ({ const Value t42705[] = {Value(a2_22869), Value(b_22870), u_22886}; call(G.mix3_223, undefined, t42705, uint32_t(3)); });
}
// function 72783
Value w2701(const Call& c) { (void)c;   const Value z_23693 = c.fn->held_()[0]; const double X_23706 = num(c.fn->held_()[1]);  Value q2_23711 = c[0]; 
return Value((((equal(get(q2_23711, NM(56), SITE(28321)), TX(172)) && less(get(q2_23711, NM(108), SITE(28322)), Value(55.0), 1)) && ({ Value t44389 = get(q2_23711, NM(108), SITE(28323)); less(t44389, add(z_23693, Value(30.0)), 0); })) && (std::fabs((num(get(q2_23711, NM(77), SITE(28324))) - X_23706)) < 34.0)));
}
// tar 73633
Value f2762(Value K_24166) { Globals& G = *now_; 
const Value t45297 = K_24166; needObject(t45297); Value c2_24167 = get(t45297, NM(128), SITE(28875)); Value L3_24168 = get(t45297, NM(171), SITE(28876)); Value css12_24169 = get(t45297, NM(233), SITE(28877)); Value mixc16_24170 = get(t45297, NM(234), SITE(28878)); Value world_24171 = get(t45297, NM(119), SITE(28879)); Value PX_24172 = get(t45297, NM(296), SITE(28880)); Value PY_24173 = get(t45297, NM(297), SITE(28881)); Value X02_24174 = get(t45297, NM(117), SITE(28882)); Value X12_24175 = get(t45297, NM(118), SITE(28883)); Value FARS2_24176 = get(t45297, NM(1473), SITE(28884)); Value f3_24177 = get(t45297, NM(181), SITE(28885)); Value dz_24178 = get(t45297, NM(285), SITE(28886)); Value here3_24179 = get(t45297, NM(120), SITE(28887)); Value sd_24180 = get(world_24171, NM(106), SITE(28888));
if (truthy(get(here3_24179, NM(453), SITE(28889)))) {
return undefined;
}
Value b0_24182 = f2763(get(K_24166, NM(77), SITE(28890)), world_24171);
if (less(b0_24182, Value(0.05), 0)) {
return undefined;
}
Value fast_24183 = ({ const Value t45298[] = {Value((num(get(K_24166, NM(370), SITE(28891))) / 1.3))}; call(G.clamp4_222, undefined, t45298, uint32_t(1)); }); double calm2_24184 = (1.0 - (0.8 * num(fast_24183))); double sm_24185 = (num(get(K_24166, NM(370), SITE(28892))) * 0.45); Value wet7_24187 = get(here3_24179, NM(488), SITE(28893));
if (less(b0_24182, Value(0.25), 1)) {
for (Walk t45299(listed({listed({add(FARS2_24176, Value(0.15)), Value(1.0), Value(0.55)}), listed({Value(28.35), Value((-1.0)), Value(0.42)})})); t45299.next();) { const Value t45300 = listOf(t45299.now()); Value z_24194 = element(t45300, 0.0); Value dir_24195 = element(t45300, 1.0); Value w_24196 = element(t45300, 2.0);
{
if (less(FARS2_24176, Value(40.0), 1)) {
break;
}
Value a2_24197 = Value(array()); double n0_24198 = std::floor((num(X02_24174) / 1.1)); double n1_24199 = std::ceil((num(X12_24175) / 1.1));
(void)({ const Value t45301 = c2_24167; invoke(t45301, NM(159), SITE(28894), nullptr, uint32_t(0)); });
{ double i_24200 = n0_24198;
for (; (i_24200 <= n1_24199); (i_24200 = (i_24200 + 1.0))) {
{
double X_24201 = (i_24200 * 1.1); double q2_24202 = (Jmax(0.0, ({ double t45306 = (num(w_24196) * num(f2763(Value(X_24201), world_24171))); (t45306 * ({ double t45305 = ((1.1 * num(({ const Value t45303[] = {sd_24180, Value(1320.0), Value(((X_24201 / 6.0) + (num(dir_24195) * 40.0)))}; call(G.noise_227, undefined, t45303, uint32_t(3)); }))) + 0.5); (t45305 + ((0.7 * num(({ const Value t45304[] = {sd_24180, Value(1321.0), Value((X_24201 / 1.7))}; call(G.noise_227, undefined, t45304, uint32_t(3)); }))) * calm2_24184)); })); })) * 1.7); double zz_24203 = (num(z_24194) - (num(dir_24195) * q2_24202));
(void)({ const Value t45307 = c2_24167; const Value t45308 = element(t45307, ((i_24200 > n0_24198) ? TX(102) : TX(103))); ({ const Value t45309[] = {({ const Value t45310[] = {Value(X_24201), Value(zz_24203)}; call(PX_24172, undefined, t45310, uint32_t(2)); }), ({ const Value t45311[] = {f2765(Value(X_24201), world_24171), Value(zz_24203)}; call(PY_24173, undefined, t45311, uint32_t(2)); })}; call(t45308, t45307, t45309, uint32_t(2)); }); });
(void)({ const Value t45312 = a2_24197; ({ const Value t45313[] = {Value(X_24201)}; invoke(t45312, NM(2), SITE(28895), t45313, uint32_t(1)); }); });
}
} }
for (Walk t45314(({ const Value t45315 = a2_24197; invoke(t45315, NM(201), SITE(28896), nullptr, uint32_t(0)); })); t45314.next();) { Value X_24204 = t45314.now();
(void)({ const Value t45316 = c2_24167; ({ const Value t45317[] = {({ const Value t45318[] = {X_24204, add(z_24194, Value((num(dir_24195) * 0.5)))}; call(PX_24172, undefined, t45318, uint32_t(2)); }), ({ const Value t45319[] = {f2765(X_24204, world_24171), add(z_24194, Value((num(dir_24195) * 0.5)))}; call(PY_24173, undefined, t45319, uint32_t(2)); })}; invoke(t45316, NM(165), SITE(28897), t45317, uint32_t(2)); }); });
}
(void)({ const Value t45320 = c2_24167; invoke(t45320, NM(164), SITE(28898), nullptr, uint32_t(0)); });
(void)({ const Value t45328 = ({ const Value t45321[] = {({ const Value t45322[] = {({ const Value t45323 = K_24166; ({ const Value t45324[] = {({ const Value t45325 = L3_24168; ({ const Value t45326[] = {({ const Value t45327[] = {G.RUST3_2276, listed({Value(84.0), Value(54.0), Value(42.0)}), Value((0.6 * num(wet7_24187)))}; call(mixc16_24170, undefined, t45327, uint32_t(3)); })}; invoke(t45325, NM(267), SITE(28899), t45326, uint32_t(1)); }); })}; invoke(t45323, NM(281), SITE(28900), t45324, uint32_t(1)); }); }), get(K_24166, NM(364), SITE(28901)), Value(0.25)}; call(mixc16_24170, undefined, t45322, uint32_t(3)); })}; call(css12_24169, undefined, t45321, uint32_t(1)); }); set(c2_24167, NM(25), t45328, SITE(28902)); t45328; });
(void)({ const Value t45329 = c2_24167; invoke(t45329, NM(161), SITE(28903), nullptr, uint32_t(0)); });
if ((calm2_24184 > 0.4)) {
{
(void)({ const Value t45331 = ({ const Value t45330[] = {G.BLACK11_2233, Value((0.3 * calm2_24184))}; call(css12_24169, undefined, t45330, uint32_t(2)); }); set(c2_24167, NM(158), t45331, SITE(28904)); t45331; });
(void)({ const double t45332 = 0.7; set(c2_24167, NM(162), Value(t45332), SITE(28905)); t45332; });
(void)({ const Value t45333 = c2_24167; invoke(t45333, NM(163), SITE(28906), nullptr, uint32_t(0)); });
}
}
}
}
}
Value full_24188 = ({ const Value t45334[] = {Value(Jmax(num(wet7_24187), ({ double t45336 = (0.35 * (less(({ const Value t45335[] = {sd_24180, Value(1340.0), Value((num(get(K_24166, NM(77), SITE(28907))) / 9000.0))}; call(G.noise_227, undefined, t45335, uint32_t(3)); }), Value(0.1), 1) ? 1.0 : 0.0)); (t45336 * (less(f2763(get(K_24166, NM(77), SITE(28908)), world_24171), Value(0.8), 1) ? 1.0 : 0.0)); }))), Value(0.12), Value(0.5)}; call(G.ease_225, undefined, t45334, uint32_t(3)); }); Value holes2_24189 = ({ const Value t45337[] = {world_24171, Value((num(X02_24174) - 2.0)), add(X12_24175, Value(2.0))}; call(G.holesOf_1360, undefined, t45337, uint32_t(3)); });

if (truthy(lengthOf(holes2_24189, SITE(28909)))) {
{
(void)f2766(1.25, 0.0, (0.3 * num(wet7_24187)), c2_24167, holes2_24189, f3_24177, dz_24178, PX_24172, PY_24173, sm_24185, world_24171);
(void)({ const Value t45343 = ({ const Value t45338[] = {({ const Value t45339[] = {({ const Value t45340 = L3_24168; ({ const Value t45341[] = {({ const Value t45342[] = {G.RUST3_2276, listed({Value(96.0), Value(82.0), Value(66.0)}), Value(0.5)}; call(mixc16_24170, undefined, t45342, uint32_t(3)); })}; invoke(t45340, NM(267), SITE(28910), t45341, uint32_t(1)); }); }), get(L3_24168, NM(78), SITE(28911)), Value(0.3)}; call(mixc16_24170, undefined, t45339, uint32_t(3)); }), Value(((0.8 * calm2_24184) + 0.1))}; call(css12_24169, undefined, t45338, uint32_t(2)); }); set(c2_24167, NM(25), t45343, SITE(28912)); t45343; });
(void)({ const Value t45344 = c2_24167; invoke(t45344, NM(161), SITE(28913), nullptr, uint32_t(0)); });
(void)f2766(1.0, 0.0, (0.3 * num(wet7_24187)), c2_24167, holes2_24189, f3_24177, dz_24178, PX_24172, PY_24173, sm_24185, world_24171);
(void)({ const Value t45346 = ({ const Value t45345[] = {G.BLACK11_2233, Value(((0.55 * calm2_24184) + 0.1))}; call(css12_24169, undefined, t45345, uint32_t(2)); }); set(c2_24167, NM(25), t45346, SITE(28914)); t45346; });
(void)({ const Value t45347 = c2_24167; invoke(t45347, NM(161), SITE(28915), nullptr, uint32_t(0)); });
if (less(full_24188, Value(0.02), 1)) {
{
(void)f2766(0.92, 0.3, (0.3 * num(wet7_24187)), c2_24167, holes2_24189, f3_24177, dz_24178, PX_24172, PY_24173, sm_24185, world_24171);
(void)({ const Value t45348 = c2_24167; invoke(t45348, NM(31), SITE(28916), nullptr, uint32_t(0)); });
(void)({ const Value t45349 = full_24188; set(c2_24167, NM(45), t45349, SITE(28917)); t45349; });
(void)({ const Value t45351 = ({ const Value t45350[] = {K_24166}; call(G.sheen_2270, undefined, t45350, uint32_t(1)); }); set(c2_24167, NM(25), t45351, SITE(28918)); t45351; });
(void)({ const Value t45352 = c2_24167; invoke(t45352, NM(161), SITE(28919), nullptr, uint32_t(0)); });
(void)({ const Value t45353 = c2_24167; invoke(t45353, NM(38), SITE(28920), nullptr, uint32_t(0)); });
if ((less(get(here3_24179, NM(103), SITE(28921)), Value(0.1), 1) && (calm2_24184 > 0.4))) {
{
(void)({ const Value t45354 = c2_24167; invoke(t45354, NM(159), SITE(28922), nullptr, uint32_t(0)); });
for (Walk t45355(holes2_24189); t45355.next();) { const Value t45356 = listOf(t45355.now()); Value X_24215 = element(t45356, 0.0); Value z_24216 = element(t45356, 1.0); Value r_24217 = element(t45356, 2.0);
{
double m3_24218 = (num(f3_24177) / num(add(z_24216, dz_24178))); const Value t45358 = listOf(({ Value t45357 = get(K_24166, NM(123), SITE(28923)); f59(t45357, Value(1.6), Value(0.0), Value((num(X_24215) * 9.0))); })); Value t_24219 = element(t45358, 0.0); Value q2_24220 = element(t45358, 1.0); Value x_24221 = ({ const Value t45359[] = {add(X_24215, Value(((num(({ const Value t45360[] = {Value(1.0)}; call(q2_24220, undefined, t45360, uint32_t(1)); })) - 0.5) * num(r_24217)))), z_24216}; call(PX_24172, undefined, t45359, uint32_t(2)); }); Value y_24222 = ({ const Value t45361[] = {f2765(X_24215, world_24171), z_24216}; call(PY_24173, undefined, t45361, uint32_t(2)); });
(void)({ const Value t45362 = c2_24167; ({ const Value t45363[] = {add(x_24221, Value((((num(r_24217) * m3_24218) * num(t_24219)) * 0.6))), y_24222}; invoke(t45362, NM(166), SITE(28924), t45363, uint32_t(2)); }); });
(void)({ const Value t45364 = c2_24167; ({ const Value t45365[] = {x_24221, y_24222, Value((((num(r_24217) * m3_24218) * num(t_24219)) * 0.6)), Value((((num(r_24217) * m3_24218) * num(t_24219)) * 0.12)), Value(0.0), Value(0.0), Value(G.TAU39_2230)}; invoke(t45364, NM(160), SITE(28925), t45365, uint32_t(7)); }); });
}
}
(void)({ const Value t45368 = ({ const Value t45366[] = {({ const Value t45367[] = {get(L3_24168, NM(48), SITE(28926)), G.WHITE12_2231, Value(0.4)}; call(mixc16_24170, undefined, t45367, uint32_t(3)); }), Value(0.5)}; call(css12_24169, undefined, t45366, uint32_t(2)); }); set(c2_24167, NM(158), t45368, SITE(28927)); t45368; });
(void)({ const double t45369 = 0.7; set(c2_24167, NM(162), Value(t45369), SITE(28928)); t45369; });
(void)({ const Value t45370 = c2_24167; invoke(t45370, NM(163), SITE(28929), nullptr, uint32_t(0)); });
}
}
}
}
}
}
if ((less(full_24188, Value(0.15), 1) && (std::fabs(num(get(K_24166, NM(167), SITE(28930)))) > 3.0))) {
for (Walk t45371(holes2_24189); t45371.next();) { const Value t45372 = listOf(t45371.now()); Value X_24223 = element(t45372, 0.0); Value z_24224 = element(t45372, 1.0); Value r_24225 = element(t45372, 2.0);
{
double u_24226 = (({ double t45373 = (num(get(K_24166, NM(846), SITE(28931))) - num(X_24223)); (t45373 / Jmax(4.0, num(get(K_24166, NM(167), SITE(28932))))); }) + 0.04);
if ((((std::fabs(({ double t45375 = (num(z_24224) - 30.0); (t45375 - num(({ const Value t45374 = get(get(K_24166, NM(121), SITE(28933)), NM(854), SITE(28934)); truthy(t45374) ? t45374 : Value(0.0); }))); })) > 1.3) || (u_24226 < 0.0)) || (u_24226 > 0.42))) {
continue;
}
double m3_24227 = (num(f3_24177) / num(add(z_24224, dz_24178))); Value x_24228 = ({ const Value t45376[] = {X_24223, z_24224}; call(PX_24172, undefined, t45376, uint32_t(2)); }); Value y_24229 = ({ const Value t45377[] = {f2765(X_24223, world_24171), z_24224}; call(PY_24173, undefined, t45377, uint32_t(2)); }); Value P14_24230 = ({ const Value t45378[] = {K_24166, x_24228, y_24229, Value(m3_24227), TX(2)}; call(G.pen5_2241, undefined, t45378, uint32_t(5)); });
(void)({ const Value t45379 = c2_24167; invoke(t45379, NM(159), SITE(28935), nullptr, uint32_t(0)); });
{ double q2_24231 = 0.0;
for (; (q2_24231 < 16.0); (q2_24231 = (q2_24231 + 1.0))) {
{
double a2_24232 = ((-0.95) + (1.9 * num(({ const Value t45381[] = {Value(q2_24231), Value(double(i32(num(X_24223)) | i32(0.0)))}; call(G.hash_226, undefined, t45381, uint32_t(2)); })))); double sp_24233 = ({ double t45384 = (2.0 + (3.4 * num(({ const Value t45382[] = {Value(q2_24231), Value(double(i32(num(X_24223)) | i32(0.0))), Value(1.0)}; call(G.hash_226, undefined, t45382, uint32_t(3)); })))); (t45384 * num(({ const Value t45383[] = {Value((num(get(K_24166, NM(167), SITE(28936))) / 16.0)), Value(0.5), Value(1.4)}; call(G.clamp4_222, undefined, t45383, uint32_t(3)); }))); }); double px3_24234 = ((((std::sin(a2_24232) * sp_24233) * u_24226) * 1.6) + (num(r_24225) * a2_24232)); double py2_24235 = (((std::cos(a2_24232) * sp_24233) * u_24226) - ((4.9 * u_24226) * u_24226));
if ((py2_24235 > 0.0)) {
(void)({ const Value t45385 = c2_24167; ({ const Value t45386[] = {({ const Value t45387 = P14_24230; ({ const Value t45388[] = {Value(px3_24234)}; invoke(t45387, NM(83), SITE(28937), t45388, uint32_t(1)); }); }), ({ const Value t45389 = P14_24230; ({ const Value t45390[] = {Value(py2_24235)}; invoke(t45389, NM(241), SITE(28938), t45390, uint32_t(1)); }); }), Value(1.6), Value(1.6)}; invoke(t45385, NM(214), SITE(28939), t45386, uint32_t(4)); }); });
}
}
} }
(void)({ const Value t45394 = ({ const Value t45391[] = {({ const Value t45392[] = {get(L3_24168, NM(274), SITE(28940)), ({ const Value t45393[] = {get(L3_24168, NM(48), SITE(28941)), G.WHITE12_2231, Value(0.6)}; call(mixc16_24170, undefined, t45393, uint32_t(3)); }), Value(0.5)}; call(mixc16_24170, undefined, t45392, uint32_t(3)); }), Value(0.85)}; call(css12_24169, undefined, t45391, uint32_t(2)); }); set(c2_24167, NM(25), t45394, SITE(28942)); t45394; });
(void)({ const Value t45395 = c2_24167; invoke(t45395, NM(161), SITE(28943), nullptr, uint32_t(0)); });
(void)({ const Value t45396[] = {K_24166, x_24228, Value((num(y_24229) - (0.3 * m3_24227))), Value(((1.0 + (4.0 * u_24226)) * m3_24227)), ({ const Value t45397[] = {get(L3_24168, NM(274), SITE(28944)), G.WHITE12_2231, Value(0.3)}; call(mixc16_24170, undefined, t45397, uint32_t(3)); }), Value(((0.3 * (1.0 - (u_24226 / 0.42))) * num(full_24188)))}; call(G.glow2_2242, undefined, t45396, uint32_t(6)); });
}
}
}
if (((less(b0_24182, Value(0.5), 1) && (calm2_24184 > 0.35)) && less(FARS2_24176, Value(40.0), 0))) {
{
(void)({ const Value t45398 = c2_24167; invoke(t45398, NM(159), SITE(28945), nullptr, uint32_t(0)); });
{ double i_24236 = std::floor((num(X02_24174) / 1.3));
for (; ({ double t45400 = i_24236; (t45400 < (num(X12_24175) / 1.3)); }); (i_24236 = (i_24236 + 1.0))) {
{
if (({ Value t45402 = ({ const Value t45401[] = {sd_24180, Value(1350.0), Value(i_24236)}; call(G.hash_226, undefined, t45401, uint32_t(3)); }); less(t45402, Value((num(f2763(Value((i_24236 * 1.3)), world_24171)) * 0.5)), 1); })) {
continue;
}
double X_24237 = (num(({ double t45404 = i_24236; add(Value(t45404), ({ const Value t45403[] = {sd_24180, Value(1351.0), Value(i_24236)}; call(G.hash_226, undefined, t45403, uint32_t(3)); })); })) * 1.3); double z_24238 = ({ double t45406 = (num(FARS2_24176) - 0.1); (t45406 - (0.7 * num(({ const Value t45405[] = {sd_24180, Value(1352.0), Value(i_24236)}; call(G.hash_226, undefined, t45405, uint32_t(3)); })))); }); double m3_24239 = (num(f3_24177) / num(add(Value(z_24238), dz_24178))); Value x_24240 = ({ const Value t45407[] = {Value(X_24237), Value(z_24238)}; call(PX_24172, undefined, t45407, uint32_t(2)); }); Value y_24241 = ({ const Value t45408[] = {f2765(Value(X_24237), world_24171), Value(z_24238)}; call(PY_24173, undefined, t45408, uint32_t(2)); }); double t_24242 = ((0.12 + (0.4 * num(({ const Value t45409[] = {sd_24180, Value(1353.0), Value(i_24236)}; call(G.hash_226, undefined, t45409, uint32_t(3)); })))) * m3_24239);
{ double e_24243 = (-2.0);
for (; (e_24243 < 3.0); (e_24243 = (e_24243 + 1.0))) {
{
(void)({ const Value t45411 = c2_24167; ({ const Value t45412[] = {x_24240, y_24241}; invoke(t45411, NM(166), SITE(28946), t45412, uint32_t(2)); }); });
(void)({ const Value t45413 = c2_24167; ({ const Value t45414[] = {add(x_24240, Value((e_24243 * 1.2))), Value((num(y_24241) - (t_24242 * 0.7))), ({ Value t45416 = add(x_24240, Value((e_24243 * 2.4))); add(t45416, Value((std::sin(({ double t45415 = (num(get(K_24166, NM(123), SITE(28947))) * 1.4); (t45415 + i_24236); })) * 0.5))); }), Value((num(y_24241) - (t_24242 * (1.0 - (0.1 * std::fabs(e_24243))))))}; invoke(t45413, NM(212), SITE(28948), t45414, uint32_t(4)); }); });
}
} }
}
} }
(void)({ const Value t45421 = ({ const Value t45417[] = {({ const Value t45418[] = {({ const Value t45419 = L3_24168; ({ const Value t45420[] = {listed({Value(118.0), Value(141.0), Value(82.0)})}; invoke(t45419, NM(267), SITE(28949), t45420, uint32_t(1)); }); }), get(L3_24168, NM(78), SITE(28950)), Value(0.1)}; call(mixc16_24170, undefined, t45418, uint32_t(3)); }), Value((0.9 * calm2_24184))}; call(css12_24169, undefined, t45417, uint32_t(2)); }); set(c2_24167, NM(158), t45421, SITE(28951)); t45421; });
(void)({ const double t45422 = 1.0; set(c2_24167, NM(162), Value(t45422), SITE(28952)); t45422; });
(void)({ const Value t45423 = c2_24167; invoke(t45423, NM(163), SITE(28953), nullptr, uint32_t(0)); });
}
}
return undefined;
}
Value w2762(const Call& c) { (void)c;  return Value(f2762(c[0])); }
// function 75582
Value w2797(const Call& c) { (void)c;     Value q2_24539 = c[0]; 
return ({ const Value t46265 = get(q2_24539, NM(1569), SITE(29424)); truthy(t46265) ? t46265 : Value(0.0); });
}
// oldstreet 75855
Value f2813(Value K_24703) { Globals& G = *now_; 
const Value t46551 = K_24703; needObject(t46551); Value world_24704 = get(t46551, NM(119), SITE(29544)); Value right_24705 = get(t46551, NM(300), SITE(29545)); Value box10_24706 = get(t46551, NM(82), SITE(29546)); Value PX_24707 = get(t46551, NM(296), SITE(29547)); Value PY_24708 = get(t46551, NM(297), SITE(29548)); Value f3_24709 = get(t46551, NM(181), SITE(29549)); Value dz_24710 = get(t46551, NM(285), SITE(29550)); Value s2_24711 = get(t46551, NM(77), SITE(29551)); Value around_24712 = get(t46551, NM(197), SITE(29552)); Value clearOf_24713 = get(t46551, NM(305), SITE(29553)); Value c2_24714 = get(t46551, NM(128), SITE(29554)); double z_24715 = 60.0; double m3_24716 = (num(f3_24709) / num(add(Value(z_24715), dz_24710))); double G16_24717 = 6.4; double a2_24718 = std::floor(((num(s2_24711) - ((({ Value t46553 = ({ const Value t46552[] = {s2_24711, Value(z_24715)}; call(PX_24707, undefined, t46552, uint32_t(2)); }); (num(t46553) - num(get(box10_24706, NM(7), SITE(29555)))); }) + 40.0) / m3_24716)) / G16_24717)); double b_24719 = std::ceil((num(add(s2_24711, Value((((num(right_24705) - num(({ const Value t46554[] = {s2_24711, Value(z_24715)}; call(PX_24707, undefined, t46554, uint32_t(2)); }))) + 40.0) / m3_24716)))) / G16_24717)); Value mat5_24720 = ({ const Value t46555[] = {K_24703}; call(G.near6_2238, undefined, t46555, uint32_t(1)); }); Value ink_24721 = ({ const Value t46556 = K_24703; ({ const Value t46557[] = {get(K_24703, NM(48), SITE(29556)), Value(0.7)}; invoke(t46556, NM(233), SITE(29557), t46557, uint32_t(2)); }); }); Value wide4_24722 = made(SHAPE(446), {Value(27.0), Value(14.0), Value(25.0), Value(18.0)});
(void)({ const double t46558 = 0.9; set(c2_24714, NM(162), Value(t46558), SITE(29558)); t46558; });

{ Box* i_24726 = box(Value(a2_24718));
for (bool t46559 = false;; t46559 = true) { if (t46559) { i_24726 = box(i_24726->v); (i_24726->v = Value((num(i_24726->v) + 1.0)));
 } if (!less(i_24726->v, Value(b_24719), 2)) break;
{
double X_24727 = (num(i_24726->v) * G16_24717); Value r_24728 = Value(function(w2815, "r", 1, {world_24704, Value(reinterpret_cast<uint64_t>(i_24726), 0)}, 2));
if (truthy(({ const bool t46563 = (!truthy(f2814(X_24727, K_24703)) || !truthy(({ const Value t46560[] = {Value((X_24727 + 3.0)), Value(24.0)}; call(clearOf_24713, undefined, t46560, uint32_t(2)); }))); t46563 ? Value(t46563) : ({ const Value t46561 = around_24712; ({ const Value t46562[] = {Value(function(w2816, "", 1, {Value(X_24727), wide4_24722}, 2))}; invoke(t46561, NM(55), SITE(29559), t46562, uint32_t(1)); }); }); }))) {
continue;
}
Value P14_24729 = ({ const Value t46564[] = {K_24703, ({ const Value t46565[] = {Value(X_24727), Value(z_24715)}; call(PX_24707, undefined, t46565, uint32_t(2)); }), add(({ const Value t46566[] = {({ const Value t46567 = world_24704; ({ const Value t46568[] = {Value((X_24727 + 3.2))}; invoke(t46567, NM(40), SITE(29560), t46568, uint32_t(1)); }); }), Value(z_24715)}; call(PY_24708, undefined, t46566, uint32_t(2)); }), Value(2.0)), Value(m3_24716), ink_24721}; call(G.pen5_2241, undefined, t46564, uint32_t(5)); });
if (less(f2815(Value(0.0), world_24704, i_24726), Value(0.93), 1)) {
{
(void)({ const Value t46569[] = {K_24703, P14_24729, Value(3.0), Value(2.4), Value(2.6), Value(2.4), Value(double(i32(num(i_24726->v)) & i32(63.0))), mat5_24720}; call(G.bougain_2331, undefined, t46569, uint32_t(8)); });
continue;
}
}
(void)f2808(K_24703, P14_24729, r_24728, mat5_24720, num(i_24726->v), G16_24717, X_24727);
}
} }
double L0_24724 = 21.0;
{ double i_24732 = std::floor(((num(get(K_24703, NM(117), SITE(29561))) - 30.0) / L0_24724));
for (; ({ double t46571 = i_24732; (t46571 <= std::ceil((num(add(get(K_24703, NM(118), SITE(29562)), Value(30.0))) / L0_24724))); }); (i_24732 = (i_24732 + 1.0))) {
{
double X_24733 = (i_24732 * L0_24724);
if ((((!truthy(f2814(X_24733, K_24703)) || !truthy(f2814((X_24733 + L0_24724), K_24703))) || !truthy(({ const Value t46572[] = {Value((X_24733 + (L0_24724 / 2.0))), Value(30.0)}; call(clearOf_24713, undefined, t46572, uint32_t(2)); }))) || less(({ const Value t46573[] = {get(world_24704, NM(106), SITE(29563)), Value(2440.0), Value(i_24732)}; call(G.hash_226, undefined, t46573, uint32_t(3)); }), Value(0.72), 1))) {
continue;
}
double zz_24734 = 56.0; double M7_24735 = (num(f3_24709) / num(add(Value(zz_24734), dz_24710))); Value P14_24736 = ({ const Value t46574[] = {K_24703, ({ const Value t46575[] = {Value(X_24733), Value(zz_24734)}; call(PX_24707, undefined, t46575, uint32_t(2)); }), ({ const Value t46576[] = {({ const Value t46577 = world_24704; ({ const Value t46578[] = {Value(X_24733)}; invoke(t46577, NM(40), SITE(29564), t46578, uint32_t(1)); }); }), Value(zz_24734)}; call(PY_24708, undefined, t46576, uint32_t(2)); }), Value(M7_24735), ink_24721}; call(G.pen5_2241, undefined, t46574, uint32_t(5)); }); double y12_24737 = (({ Value t46585 = ({ const Value t46579[] = {({ const Value t46580 = world_24704; ({ const Value t46581[] = {Value(X_24733)}; invoke(t46580, NM(40), SITE(29565), t46581, uint32_t(1)); }); }), Value(zz_24734)}; call(PY_24708, undefined, t46579, uint32_t(2)); }); (num(t46585) - num(({ const Value t46582[] = {({ const Value t46583 = world_24704; ({ const Value t46584[] = {Value((X_24733 + L0_24724))}; invoke(t46583, NM(40), SITE(29566), t46584, uint32_t(1)); }); }), Value(zz_24734)}; call(PY_24708, undefined, t46582, uint32_t(2)); }))); }) / M7_24735); Value l_24738 = Value(array());
{ double e_24739 = 0.0;
for (; (e_24739 <= 10.0); (e_24739 = (e_24739 + 1.0))) {
(void)({ const Value t46587 = l_24738; ({ const Value t46588[] = {listed({Value(((L0_24724 * e_24739) / 10.0)), Value(({ double t46589 = (4.7 + ((y12_24737 * e_24739) / 10.0)); (t46589 - (1.1 * std::sin(((e_24739 / 10.0) * M_PI)))); }))})}; invoke(t46587, NM(2), SITE(29567), t46588, uint32_t(1)); }); });
} }
(void)({ const Value t46590 = P14_24736; ({ const Value t46591[] = {listed({l_24738}), ink_24721, Value(0.8)}; invoke(t46590, NM(246), SITE(29568), t46591, uint32_t(3)); }); });
(void)({ const Value t46592 = P14_24736; ({ const Value t46593[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(4.8)})})}), ({ const Value t46594[] = {listed({Value(110.0), Value(90.0), Value(70.0)})}; call(mat5_24720, undefined, t46594, uint32_t(1)); }), Value(Jmax(1.0, (0.09 * M7_24735)))}; invoke(t46592, NM(246), SITE(29569), t46593, uint32_t(3)); }); });
if ((!truthy(f2814((X_24733 + (2.0 * L0_24724)), K_24703)) || less(({ const Value t46595[] = {get(world_24704, NM(106), SITE(29570)), Value(2440.0), Value((i_24732 + 1.0))}; call(G.hash_226, undefined, t46595, uint32_t(3)); }), Value(0.72), 1))) {
(void)({ const Value t46596 = P14_24736; ({ const Value t46597[] = {listed({listed({listed({Value(L0_24724), Value(y12_24737)}), listed({Value(L0_24724), Value((4.8 + y12_24737))})})}), ({ const Value t46598[] = {listed({Value(110.0), Value(90.0), Value(70.0)})}; call(mat5_24720, undefined, t46598, uint32_t(1)); }), Value(Jmax(1.0, (0.09 * M7_24735)))}; invoke(t46596, NM(246), SITE(29571), t46597, uint32_t(3)); }); });
}
{ double e_24740 = 1.0;
for (; (e_24740 < 10.0); (e_24740 = (e_24740 + 1.0))) {
(void)({ const Value t46600[] = {K_24703, P14_24736, element(element(l_24738, e_24740), 0.0), Value((num(element(element(l_24738, e_24740), 1.0)) - 0.38)), ({ Value t46603 = G.NEON3_2236; element(t46603, ({ Value t46602 = G.SILK_2330; element(t46602, Jmod(double(i32(({ double t46601 = (i_24732 * 3.0); (t46601 + e_24740); })) & i32(255.0)), 6.0)); })); }), Value(0.28)}; call(G.silk_2332, undefined, t46600, uint32_t(6)); });
} }
}
} }
return undefined;
}
// shops 77578
Value f2868(double a2_25231, double ww_25232, double n3_25233, Value i_25204, Value P14_25201, Value K_25200, Value L3_25207, Value mat5_25203) { Globals& G = *now_; 
{ double e_25234 = 0.0;
for (; (e_25234 < n3_25233); (e_25234 = (e_25234 + 1.0))) {
{
double x_25235 = (a2_25231 + ((ww_25232 * e_25234) / n3_25233)); Value q2_25236 = ({ Value t47716 = G.STRONG_2152; element(t47716, Jmod(double(i32(({ double t47715 = (num(i_25204) * 3.0); (t47715 + e_25234); })) & i32(255.0)), 9.0)); });
(void)({ const Value t47717 = P14_25201; ({ const Value t47718[] = {Value((x_25235 + 0.1)), Value(0.0), Value(((ww_25232 / n3_25233) - 0.2)), Value(3.3), ({ const Value t47719 = K_25200; ({ const Value t47720[] = {({ const Value t47721 = K_25200; ({ const Value t47722[] = {({ const Value t47723 = L3_25207; ({ const Value t47724[] = {listed({Value(66.0), Value(70.0), Value(74.0)})}; invoke(t47723, NM(267), SITE(30147), t47724, uint32_t(1)); }); }), listed({Value(255.0), Value(222.0), Value(170.0)}), Value(({ double t47727 = (0.8 * num(get(L3_25207, NM(203), SITE(30148)))); (t47727 * num(({ const Value t47725 = L3_25207; ({ const Value t47726[] = {Value(0.3), Value(0.6)}; invoke(t47725, NM(269), SITE(30149), t47726, uint32_t(2)); }); }))); }))}; invoke(t47721, NM(234), SITE(30150), t47722, uint32_t(3)); }); })}; invoke(t47719, NM(233), SITE(30151), t47720, uint32_t(1)); }); })}; invoke(t47717, NM(82), SITE(30152), t47718, uint32_t(5)); }); });
(void)({ const Value t47728 = P14_25201; ({ const Value t47729[] = {Value((x_25235 + 0.1)), Value(2.6), Value(((ww_25232 / n3_25233) - 0.2)), Value(0.8), ({ const Value t47730[] = {q2_25236}; call(mat5_25203, undefined, t47730, uint32_t(1)); })}; invoke(t47728, NM(82), SITE(30153), t47729, uint32_t(5)); }); });
if (less(get(P14_25201, NM(235), SITE(30154)), Value(4.0), 1)) {
(void)({ const Value t47731 = P14_25201; ({ const Value t47732[] = {({ Value t47734 = G.FIRMS_2370; element(t47734, Jmod(double(i32(({ double t47733 = (num(i_25204) * 7.0); (t47733 + (e_25234 * 3.0)); })) & i32(1023.0)), 10.0)); }), Value((x_25235 + ((ww_25232 / n3_25233) / 2.0))), Value(2.78), Value(0.5), ({ const Value t47735 = K_25200; ({ const Value t47736[] = {(less(({ Value t47738 = ({ Value t47737 = element(q2_25236, 0.0); add(t47737, element(q2_25236, 1.0)); }); add(t47738, element(q2_25236, 2.0)); }), Value(470.0), 1) ? listed({Value(40.0), Value(34.0), Value(34.0)}) : G.WHITE14_2345), Value(0.95)}; invoke(t47735, NM(233), SITE(30155), t47736, uint32_t(2)); }); })}; invoke(t47731, NM(37), SITE(30156), t47732, uint32_t(5)); }); });
}
}
} }
return undefined;
}
// function 77619
Value w2870(const Call& c) { (void)c;   const double a2_25249 = num(c.fn->held_()[0]);  Value __25251 = c[0]; Value k_25252 = c[1]; 
return listed({listed({Value(((a2_25249 + 0.3) + (num(k_25252) * 0.4))), Value(0.2)}), listed({Value(((a2_25249 + 0.3) + (num(k_25252) * 0.4))), Value(2.6)})});
}
// function 89396
Value w3091(const Call& c) { Globals& G = *now_; (void)c;   const Value Q2_27114 = c.fn->held_()[0]; const Value own8_27156 = c.fn->held_()[1]; const double sd_27155 = num(c.fn->held_()[2]); const Value i_27151 = c.fn->held_()[3];  Value B12_27158 = c[0]; 
return ({ const Value t52047 = G.FRONT_2720; const Value t52048 = element(t52047, get(Q2_27114, NM(1153), SITE(32771))); ({ const Value t52049[] = {B12_27158, Value(14.4), get(own8_27156, NM(182), SITE(32772)), Value(sd_27155), i_27151}; call(t52048, t52047, t52049, uint32_t(5)); }); });
}
// function 89525
Value w3108(const Call& c) { (void)c;   const Value K_27113 = c.fn->held_()[0]; const Value Q2_27114 = c.fn->held_()[1]; const double S37_27129 = num(c.fn->held_()[2]); const Value st4_27115 = c.fn->held_()[3];   
return f3076(K_27113, Q2_27114, 45.2, (-1.25), 7.0, (0.55 * S37_27129), 2.0, st4_27115);
}
// W8 93034
Value f3356(double y_28992, double w0_28983, double w1_28984, Value h4_28985) { Globals& G = *now_; 
return ({ const Value t56138[] = {Value(w0_28983), Value(w1_28984), Value((y_28992 / num(h4_28985)))}; call(G.mix3_223, undefined, t56138, uint32_t(3)); });
}
// r 95701
Value f3510(double n3_30119, double s2_30113) { Globals& G = *now_; 
return ({ const Value t58820[] = {Value(s2_30113), Value(n3_30119), Value(71.0)}; call(G.hash_226, undefined, t58820, uint32_t(3)); });
}
// function 95884
Value w3523(const Call& c) { (void)c;   const double p_30232 = num(c.fn->held_()[0]); const Value q2_30233 = c.fn->held_()[1];  Value e_30234 = c[0]; 
return Value(((equal(get(e_30234, NM(56), SITE(36798)), TX(40)) || equal(get(e_30234, NM(56), SITE(36799)), TX(41))) ? (std::fabs((p_30232 - num(get(e_30234, NM(77), SITE(36792))))) < 110.0) : (((!equal(get(e_30234, NM(56), SITE(36793)), TX(172)) && !equal(get(e_30234, NM(56), SITE(36794)), TX(52))) && less(q2_30233, Value((num(get(e_30234, NM(77), SITE(36795))) - 6.0)), 1)) && less(Value(p_30232), add(({ const Value t59083 = get(e_30234, NM(75), SITE(36796)); !t59083.none() ? t59083 : get(e_30234, NM(77), SITE(36797)); }), Value(6.0)), 0))));
}
// function 96151
Value w3553(const Call& c) { (void)c;   const double x_30383 = num(c.fn->held_()[0]); const double w_30384 = num(c.fn->held_()[1]); const double y_30392 = num(c.fn->held_()[2]);  Value __30397 = c[0]; Value e_30398 = c[1]; 
return listed({listed({Value(((x_30383 - (w_30384 * 0.43)) + ((num(e_30398) * w_30384) * 0.172))), Value(y_30392)}), listed({Value(((x_30383 - (w_30384 * 0.43)) + ((num(e_30398) * w_30384) * 0.172))), Value((y_30392 + (w_30384 * 0.13)))})});
}
// gasholder 96963
Value f3608(Value K_30914, Value i_30915, Value T4_30916) { Globals& G = *now_; 
Value P14_30917 = ({ const Value t61052[] = {K_30914, T4_30916}; call(G.at6_3072, undefined, t61052, uint32_t(2)); }); Value q2_30918 = get(T4_30916, NM(240), SITE(37735)); double side7_30919 = ((({ Value t61053 = get(K_30914, NM(620), SITE(37736)); !equal(t61053, ({ 0.0; undefined; })); }) && ({ Value t61056 = get(K_30914, NM(620), SITE(37737)); less(t61056, ({ const Value t61054 = P14_30917; ({ const Value t61055[] = {Value(0.0)}; invoke(t61054, NM(83), SITE(37738), t61055, uint32_t(1)); }); }), 0); })) ? (-1.0) : 1.0);
for (Walk t61057(listed({Value((-24.0)), Value(24.0)})); t61057.next();) { Value a2_30920 = t61057.now();
{
(void)({ const Value t61058 = P14_30917; ({ const Value t61059[] = {Value((num(a2_30920) - 15.0)), Value(0.0), Value(30.0), Value(0.7), ({ const Value t61060[] = {listed({Value(160.0), Value(158.0), Value(150.0)})}; call(q2_30918, undefined, t61060, uint32_t(1)); })}; invoke(t61058, NM(82), SITE(37739), t61059, uint32_t(5)); }); });
(void)({ const Value t61061 = P14_30917; ({ const Value t61062[] = {a2_30920, Value(19.0), Value(16.0), ({ const Value t61063[] = {listed({Value(112.0), Value(158.0), Value(126.0)})}; call(q2_30918, undefined, t61063, uint32_t(1)); })}; invoke(t61061, NM(231), SITE(37740), t61062, uint32_t(4)); }); });
(void)({ const Value t61064 = P14_30917; ({ const Value t61065[] = {({ const Value t61066 = global(NM(154), SITE(37741)); ({ const Value t61067[] = {made(SHAPE(11), {Value(7.0)}), Value(function(w3609, "", 2, {a2_30920}, 2))}; invoke(t61066, NM(100), SITE(37742), t61067, uint32_t(2)); }); }), ({ const Value t61068[] = {listed({Value(168.0), Value(176.0), Value(166.0)})}; call(q2_30918, undefined, t61068, uint32_t(1)); }), Value(Jmax(1.4, (0.5 * num(get(P14_30917, NM(235), SITE(37743))))))}; invoke(t61064, NM(246), SITE(37744), t61065, uint32_t(3)); }); });
(void)({ const Value t61069 = P14_30917; ({ const Value t61070[] = {({ const Value t61073 = ({ const Value t61071 = listed({Value(1.0), Value(2.0)}); ({ const Value t61072[] = {Value(function(w3610, "", 1, {a2_30920}, 2))}; invoke(t61071, NM(16), SITE(37745), t61072, uint32_t(1)); }); }); ({ const Value t61074[] = {({ const Value t61075 = listed({Value(1.0), Value(2.0)}); ({ const Value t61076[] = {Value(function(w3611, "", 1, {a2_30920}, 2))}; invoke(t61075, NM(16), SITE(37746), t61076, uint32_t(1)); }); })}; invoke(t61073, NM(386), SITE(37747), t61074, uint32_t(1)); }); }), ({ const Value t61077[] = {listed({Value(150.0), Value(160.0), Value(150.0)})}; call(q2_30918, undefined, t61077, uint32_t(1)); }), Value(1.0)}; invoke(t61069, NM(246), SITE(37748), t61070, uint32_t(3)); }); });
(void)({ const Value t61078 = P14_30917; ({ const Value t61079[] = {listed({listed({listed({Value((num(a2_30920) - 15.6)), Value(21.0)}), listed({Value((num(a2_30920) - 19.0)), Value(12.0)}), listed({Value((num(a2_30920) - 17.0)), Value(6.0)}), listed({Value((num(a2_30920) - 19.0)), Value(0.7)})})}), ({ const Value t61080[] = {listed({Value(176.0), Value(180.0), Value(174.0)})}; call(q2_30918, undefined, t61080, uint32_t(1)); }), Value(1.4)}; invoke(t61078, NM(246), SITE(37749), t61079, uint32_t(3)); }); });
for (Walk t61081(listed({listed({Value(19.0), Value(15.9)}), listed({Value(28.0), Value(13.2)}), listed({Value(10.0), Value(13.2)})})); t61081.next();) { const Value t61082 = listOf(t61081.now()); Value y_30925 = element(t61082, 0.0); Value r_30926 = element(t61082, 1.0);
(void)({ const Value t61083 = P14_30917; ({ const Value t61084[] = {listed({listed({Value((num(a2_30920) - num(r_30926))), y_30925}), listed({a2_30920, Value((num(y_30925) - 1.6)), add(a2_30920, r_30926), y_30925})}), null, ({ const Value t61085[] = {listed({Value(84.0), Value(124.0), Value(98.0)})}; call(q2_30918, undefined, t61085, uint32_t(1)); })}; invoke(t61083, NM(481), SITE(37750), t61084, uint32_t(3)); }); });
}
(void)({ const Value t61086 = P14_30917; ({ const Value t61087[] = {listed({listed({add(a2_30920, Value((side7_30919 * 13.4))), Value(27.0)}), listed({add(a2_30920, Value((side7_30919 * 15.2))), Value(20.0), add(a2_30920, Value((side7_30919 * 12.0))), Value(9.0)}), listed({add(a2_30920, Value((side7_30919 * 11.4))), Value(19.0), add(a2_30920, Value((side7_30919 * 13.4))), Value(27.0)})}), ({ const Value t61088 = K_30914; ({ const Value t61089[] = {({ const Value t61090 = K_30914; ({ const Value t61091[] = {get(get(K_30914, NM(171), SITE(37751)), NM(274), SITE(37752)), G.WHITE23_2945, Value(0.3)}; invoke(t61090, NM(234), SITE(37753), t61091, uint32_t(3)); }); }), Value((0.22 * num(get(get(K_30914, NM(171), SITE(37754)), NM(263), SITE(37755)))))}; invoke(t61088, NM(233), SITE(37756), t61089, uint32_t(2)); }); }), Value(false)}; invoke(t61086, NM(481), SITE(37757), t61087, uint32_t(3)); }); });
}
}
if (less(({ const Value t61092[] = {K_30914}; call(G.eve3_2965, undefined, t61092, uint32_t(1)); }), Value(0.2), 1)) {
{
(void)({ const Value t61093 = T4_30916; ({ const Value t61094[] = {({ const Value t61095 = P14_30917; ({ const Value t61096[] = {Value((-24.0))}; invoke(t61095, NM(83), SITE(37758), t61096, uint32_t(1)); }); }), ({ const Value t61097 = P14_30917; ({ const Value t61098[] = {Value(35.0)}; invoke(t61097, NM(241), SITE(37759), t61098, uint32_t(1)); }); }), Value(1.8), G.RED15_2949}; invoke(t61093, NM(204), SITE(37760), t61094, uint32_t(4)); }); });
(void)({ const Value t61099 = T4_30916; ({ const Value t61100[] = {({ const Value t61101 = P14_30917; ({ const Value t61102[] = {Value(24.0)}; invoke(t61101, NM(83), SITE(37761), t61102, uint32_t(1)); }); }), ({ const Value t61103 = P14_30917; ({ const Value t61104[] = {Value(35.0)}; invoke(t61103, NM(241), SITE(37762), t61104, uint32_t(1)); }); }), Value(1.8), G.RED15_2949}; invoke(t61099, NM(204), SITE(37763), t61100, uint32_t(4)); }); });
}
}
return undefined;
}
Value w3608(const Call& c) { (void)c;  return Value(f3608(c[0], c[1], c[2])); }
// slopes 100947
double f3660(Value sc_31306, Value X_31307, Value z_31308, Value h4_31309, Value side7_31310) { Globals& G = *now_; 
Value w_31311 = get(sc_31306, NM(4), SITE(38187)); Value id_31312 = get(get(w_31311, NM(78), SITE(38188)), NM(49), SITE(38189));
if ((!equal(id_31312, TX(653)) && !equal(id_31312, TX(42)))) {
return 0.0;
}
Value p_31313 = ({ const Value t61926 = w_31311; ({ const Value t61927[] = {X_31307, Value(function(w3661, "", 1, {}, 2))}; invoke(t61926, NM(302), SITE(38190), t61927, uint32_t(2)); }); });
if (less(p_31313, Value(0.05), 0)) {
return 0.0;
}
Value n3_31314 = ({ const Value t61928[] = {z_31308}; call(G.rowOf2_3206, undefined, t61928, uint32_t(1)); }); Value sd_31315 = get(w_31311, NM(106), SITE(38191)); Value x_31316 = add(X_31307, Value((less(side7_31310, Value(0.0), 1) ? 700000.0 : 0.0)));
if (equal(id_31312, TX(42))) {
return (less(z_31308, Value(260.0), 0) ? 0.0 : ({ Value t61936 = ({ const Value t61929[] = {Value((num(add(({ Value t61932 = ({ const Value t61930[] = {sd_31315, add(Value(1700.0), n3_31314), Value((num(x_31316) / (num(z_31308) * 0.34)))}; call(G.noise_227, undefined, t61930, uint32_t(3)); }); add(t61932, Value((0.5 * num(({ const Value t61931[] = {sd_31315, add(Value(1705.0), n3_31314), Value((num(x_31316) / (num(z_31308) * 0.1)))}; call(G.noise_227, undefined, t61931, uint32_t(3)); }))))); }), p_31313)) - 0.42)), Value(0.0), Value(0.3)}; call(G.ease_225, undefined, t61929, uint32_t(3)); }); (num(t61936) * num(({ const Value t61933[] = {Value((num(h4_31309) - num(({ const Value t61934 = w_31311; ({ const Value t61935[] = {X_31307}; invoke(t61934, NM(40), SITE(38192), t61935, uint32_t(1)); }); })))), Value(8.0), Value(30.0)}; call(G.ease_225, undefined, t61933, uint32_t(3)); }))); }));
}
double g_31317 = ({ double t61939 = (num(({ const Value t61937[] = {sd_31315, add(Value(3580.0), n3_31314), Value((num(x_31316) / 90.0))}; call(G.noise_227, undefined, t61937, uint32_t(3)); })) * 0.7); (t61939 + (num(({ const Value t61938[] = {sd_31315, add(Value(3581.0), n3_31314), Value((num(x_31316) / 26.0))}; call(G.noise_227, undefined, t61938, uint32_t(3)); })) * 0.3)); });
return ({ double t61946 = ({ Value t61944 = ({ const Value t61940[] = {Value(((num(h4_31309) - num(({ const Value t61941 = w_31311; ({ const Value t61942[] = {X_31307}; invoke(t61941, NM(40), SITE(38193), t61942, uint32_t(1)); }); }))) + (7.0 * g_31317))), Value(3.5), Value(9.0)}; call(G.ease_225, undefined, t61940, uint32_t(3)); }); (num(t61944) * num(({ const Value t61943[] = {add(p_31313, Value((g_31317 * 0.7))), Value(0.22), Value(0.4)}; call(G.ease_225, undefined, t61943, uint32_t(3)); }))); }); (t61946 * num(({ const Value t61945[] = {z_31308, Value(88.0), Value(130.0)}; call(G.ease_225, undefined, t61945, uint32_t(3)); }))); });
}
// W8 100997
Value f3673(double a2_31402, double y_31403, double wide4_31369, Value seed2_31370) { 
return listed({Value((((a2_31402 * wide4_31369) * 0.33) + Jmod(num(seed2_31370), 97.0))), Value((y_31403 * 1.6))});
}
// p0 101927
Value f3727(Value e_31856, Value side7_31851, Value w_31745, Value C5_31747, Value sc_31739, Value m3_31743, Value dir_31744, Value out10_31741) { Globals& G = *now_; 
Value p_31857 = f3716(e_31856, C5_31747, sc_31739, m3_31743, dir_31744, out10_31741); Value g_31858 = (less(side7_31851, Value(0.0), 0) ? get(p_31857, NM(1665), SITE(38577)) : get(p_31857, NM(1666), SITE(38578))); Value d_31859 = ({ const Value t62772[] = {e_31856}; call(G.wing_3259, undefined, t62772, uint32_t(1)); }); double h4_31860 = ({ double t62776 = Jmax((-0.1), ({ Value t62774 = ({ Value t62773 = get(p_31857, NM(77), SITE(38579)); f3711(w_31745, t62773, d_31859, get(p_31857, NM(200), SITE(38580)), side7_31851); }); (num(t62774) - num(get(p_31857, NM(200), SITE(38581)))); })); (t62776 + (0.3 * num(({ const Value t62775[] = {e_31856, Value((-G.RUN2_3250)), Value((-13.0))}; call(G.ease_225, undefined, t62775, uint32_t(3)); })))); });
return made(SHAPE(574), {p_31857, Value((num(side7_31851) * num(add(g_31858, d_31859)))), Value(Jmin(h4_31860, (G.TOP5_3251 + 0.75)))});
}
// pool4 101974
double f3737(Value s2_31937, Value t_31890) { Globals& G = *now_; 
return (0.74 + (0.3 * std::cos(((({ double t63274 = (num(s2_31937) - num(get(t_31890, NM(77), SITE(38838)))); (t63274 / G.LAMPS2_299); }) * 2.0) * M_PI))));
}
// flag3 102214
Value f3765(Value q2_32173, double h4_32174, double high4_32175, Value word3_32176, Value col_32177, Value ink_32178, Value L3_31888, Value C5_31895, Value sc_31887, Value out10_31889) { Globals& G = *now_; 
Value G16_32179 = ({ const Value t63323[] = {word3_32176}; call(G.strokes_303, undefined, t63323, uint32_t(1)); }); double k_32180 = (high4_32175 * 0.6); double wide4_32181 = ((num(get(G16_32179, NM(4), SITE(38874))) * k_32180) + (high4_32175 * 0.34)); Value e_32182 = get(q2_32173, NM(84), SITE(38875));
for (Walk t63324(listed({Value((-1.0)), Value(1.0)})); t63324.next();) { Value dir_32183 = t63324.now();
{
Value p_32184 = f3733(({ Value t63325 = get(q2_32173, NM(83), SITE(38876)); add(t63325, Value((num(dir_32183) * 0.07))); }), C5_31895, sc_31887, out10_31889); double o0_32185 = ({ Value t63326 = f3735(p_32184, e_32182); (num(t63326) - (num(e_32182) * (0.06 + wide4_32181))); }); Value lo_32186 = (less(e_32182, Value(0.0), 1) ? Value(o0_32185) : add(f3735(p_32184, e_32182), Value(0.06)));
(void)({ const Value t63327 = L3_31888; ({ const Value t63328[] = {f3734(p_32184, lo_32186, Value(h4_32174), out10_31889), f3734(p_32184, add(lo_32186, Value(wide4_32181)), Value(h4_32174), out10_31889), f3734(p_32184, add(lo_32186, Value(wide4_32181)), Value((h4_32174 + high4_32175)), out10_31889), f3734(p_32184, lo_32186, Value((h4_32174 + high4_32175)), out10_31889), col_32177, Value(2.0)}; invoke(t63327, NM(1626), SITE(38877), t63328, uint32_t(6)); }); });
Value f3_32187 = f3733(({ Value t63329 = get(q2_32173, NM(83), SITE(38878)); add(t63329, Value((num(dir_32183) * 0.1))); }), C5_31895, sc_31887, out10_31889); bool flip4_32188 = less(dir_32183, Value(0.0), 1);
for (Walk t63330(get(G16_32179, NM(183), SITE(38879))); t63330.next();) { const Value t63331 = listOf(t63330.now()); Value x02_32189 = element(t63331, 0.0); Value y02_32190 = element(t63331, 1.0); Value x12_32191 = element(t63331, 2.0); Value y12_32192 = element(t63331, 3.0); Value th2_32193 = element(t63331, 4.0);
{
double dx_32196 = (num(x12_32191) - num(x02_32189)); double dy_32197 = (num(y12_32192) - num(y02_32190)); double z_32198 = ({ const double t63332 = Jhypot(dx_32196, dy_32197); truthy(t63332) ? t63332 : 1.0; }); double nx_32199 = ((((-dy_32197) / z_32198) * num(th2_32193)) / 2.0); double ny_32200 = (((dx_32196 / z_32198) * num(th2_32193)) / 2.0); double ex_32201 = (((dx_32196 / z_32198) * num(th2_32193)) * 0.5); double ey_32202 = (((dy_32197 / z_32198) * num(th2_32193)) * 0.5);
(void)({ const Value t63333 = L3_31888; ({ const Value t63334[] = {({ Value t63335 = f3766(Value(((num(x02_32189) - ex_32201) + nx_32199)), lo_32186, flip4_32188, wide4_32181, high4_32175, k_32180); f3734(f3_32187, t63335, Value(f3767(Value(((num(y02_32190) - ey_32202) + ny_32200)), h4_32174, high4_32175, k_32180)), out10_31889); }), ({ Value t63336 = f3766(add(add(x12_32191, Value(ex_32201)), Value(nx_32199)), lo_32186, flip4_32188, wide4_32181, high4_32175, k_32180); f3734(f3_32187, t63336, Value(f3767(add(add(y12_32192, Value(ey_32202)), Value(ny_32200)), h4_32174, high4_32175, k_32180)), out10_31889); }), ({ Value t63337 = f3766(Value((num(add(x12_32191, Value(ex_32201))) - nx_32199)), lo_32186, flip4_32188, wide4_32181, high4_32175, k_32180); f3734(f3_32187, t63337, Value(f3767(Value((num(add(y12_32192, Value(ey_32202))) - ny_32200)), h4_32174, high4_32175, k_32180)), out10_31889); }), ({ Value t63338 = f3766(Value(((num(x02_32189) - ex_32201) - nx_32199)), lo_32186, flip4_32188, wide4_32181, high4_32175, k_32180); f3734(f3_32187, t63338, Value(f3767(Value(((num(y02_32190) - ey_32202) - ny_32200)), h4_32174, high4_32175, k_32180)), out10_31889); }), ink_32178, Value(2.0)}; invoke(t63333, NM(1626), SITE(38880), t63334, uint32_t(6)); }); });
}
}
}
}
return made(SHAPE(236), {Value(wide4_32181)});
}
// drop 102306
double f3769(Value w_32244, Value land_32245, Value X_32246, Value z_32247, Value side7_32248) { Globals& G = *now_; 
Value b_32249 = ({ const Value t63339[] = {w_32244, X_32246}; call(G.at8_3285, undefined, t63339, uint32_t(2)); });
if (!truthy(b_32249)) {
return 0.0;
}
double e_32250 = ({ double t63340 = (num(X_32246) - num(get(b_32249, NM(77), SITE(38881)))); Jmin(t63340, (num(get(b_32249, NM(75), SITE(38882))) - num(X_32246))); });
return ({ Value t63346 = ({ const Value t63341 = land_32245; ({ const Value t63342[] = {X_32246, z_32247, side7_32248}; invoke(t63341, NM(306), SITE(38883), t63342, uint32_t(3)); }); }); Jmax(num(t63346), ((e_32250 < 2.0) ? 0.0 : ({ double t63345 = ({ Value t63343 = get(b_32249, NM(451), SITE(38884)); Jmin(num(t63343), (G.HEAD2_3283 + ((e_32250 - 2.0) * 0.62))); }); (t63345 * (1.0 - num(({ const Value t63344[] = {Value(std::fabs((num(z_32247) - 30.0))), Value(12.0), Value(34.0)}; call(G.ease_225, undefined, t63344, uint32_t(3)); })))); }))); });
}
// pt 102430
Value f3797(Value X_32436, Value o_32437, Value y_32438, Value C5_32433, Value sc_32424, Value out10_32426) { Globals& G = *now_; 
Value p_32439 = ({ const Value t63597 = C5_32433; ({ const Value t63598[] = {X_32436}; invoke(t63597, NM(176), SITE(39043), t63598, uint32_t(1)); }); });
if (!truthy(p_32439)) {
(void)({ const Value t63599 = C5_32433; ({ const Value t63600[] = {X_32436, (p_32439 = ({ const Value t63601 = sc_32424; ({ const Value t63602[] = {X_32436, out10_32426}; invoke(t63601, NM(173), SITE(39044), t63602, uint32_t(2)); }); }))}; invoke(t63599, NM(179), SITE(39045), t63600, uint32_t(2)); }); });
}
Value v_32440 = ({ const Value t63603[] = {p_32439, o_32437}; call(G.bow2_3193, undefined, t63603, uint32_t(2)); });
return listed({({ Value t63604 = get(p_32439, NM(7), SITE(39046)); add(t63604, Value((num(get(p_32439, NM(128), SITE(39047))) * num(v_32440)))); }), Value((num(y_32438) - num(get(out10_32426, NM(8), SITE(39048))))), ({ Value t63605 = get(p_32439, NM(108), SITE(39049)); add(t63605, Value((num(get(p_32439, NM(115), SITE(39050))) * num(v_32440)))); })});
}
// put6 104984
Value f3873(Value p_32959, double nx_32960, double nz_32961, double h4_32962, Value c2_32963, Value V3_32942) { 
return ({ const Value t64393 = V3_32942; ({ const Value t64394[] = {element(p_32959, 0.0), element(p_32959, 1.0), element(p_32959, 2.0), Value(nx_32960), Value(nz_32961), Value(h4_32962), c2_32963}; invoke(t64393, NM(2), SITE(39359), t64394, uint32_t(7)); }); });
}
// under5 105124
double f3895(Value v_33094, double d_33095, double across2_33096) { Globals& G = *now_; 
double W8_33097 = ((2.0 * G.ROWS6_3346) + 1.0); double u_33098 = Jmax(0.0, ({ double t64527 = ((2.0 * G.FEET_3344) - 0.001); Jmin(t64527, ({ double t64526 = (d_33095 / G.STEP10_3345); (t64526 + G.FEET_3344); })); })); double q2_33099 = Jmax(0.0, ({ double t64529 = ((2.0 * G.ROWS6_3346) - 0.001); Jmin(t64529, ({ double t64528 = (across2_33096 / G.APART2_3347); (t64528 + G.ROWS6_3346); })); })); double i_33100 = std::floor(u_33098); double j_33101 = std::floor(q2_33099); double a2_33102 = (u_33098 - i_33100); double b_33103 = (q2_33099 - j_33101); Value F6_33104 = get(v_33094, NM(1705), SITE(39403)); double n3_33105 = ((i_33100 * W8_33097) + j_33101);
return ({ double t64532 = (({ double t64530 = (num(element(F6_33104, n3_33105)) * (1.0 - b_33103)); (t64530 + (num(element(F6_33104, (n3_33105 + 1.0))) * b_33103)); }) * (1.0 - a2_33102)); (t64532 + (({ double t64531 = (num(element(F6_33104, (n3_33105 + W8_33097))) * (1.0 - b_33103)); (t64531 + (num(element(F6_33104, ((n3_33105 + W8_33097) + 1.0))) * b_33103)); }) * a2_33102)); });
}
// h4 105414
double f3915(double o_33358, double top2_33311, double o0_33308) { 
return (top2_33311 + ((o_33358 - o0_33308) * 0.055));
}
// r 107935
double f4056(Value z_34089, Value card3_34051, double k_34057, double q2_34063) { 
return Jround((((num(get(card3_34051, NM(225), SITE(41091))) - num(z_34089)) * k_34057) / q2_34063));
}
// function 109763
Value w4215(const Call& c) { (void)c;     Value v_35116 = c[0]; 
return Value((num(v_35116) / 255.0));
}
// w 109953
double f4240(double y_35258) { 
return (3.4 - ((2.7 * y_35258) / 30.0));
}
// function 112755
Value w4326(const Call& c) { Globals& G = *now_; (void)c;   const Value r_35764 = c.fn->held_()[0]; const double k_35767 = num(c.fn->held_()[1]);  Value e_35769 = c[0]; Value j_35770 = c[1]; 
return ({ const Value t69228[] = {e_35769, element(get(r_35764, NM(221), SITE(42891)), j_35770), Value(k_35767)}; call(G.mix3_223, undefined, t69228, uint32_t(3)); });
}
// fade 112874
Value f4349(double t_35928, Value W22_35909) { 
return ((t_35928 <= 0.0) ? Value(0.5) : ((t_35928 >= 1.0) ? Value(0.0) : element(W22_35909, double(i32((t_35928 * 256.0)) | i32(0.0)))));
}
// dim12 112981
Value f4368(Value c2_36027, double k_36028) { Globals& G = *now_; 
return ({ const Value t69558[] = {({ const Value t69560 = ({ const Value t69559[] = {c2_36027}; call(G.hex6_3620, undefined, t69559, uint32_t(1)); }); ({ const Value t69561[] = {Value(function(w4369, "", 1, {Value(k_36028)}, 2))}; invoke(t69560, NM(16), SITE(43102), t69561, uint32_t(1)); }); })}; call(G.css5_3619, undefined, t69558, uint32_t(1)); });
}
// function 113219
Value w4410(const Call& c) { (void)c;   const Value wide0_36142 = c.fn->held_()[0];  Value __36221 = c[0]; Value i_36222 = c[1]; 
double r_36223 = Jmin(Jmin(9.0, num(i_36222)), ((num(lengthOf(wide0_36142, SITE(43678))) - 1.0) - num(i_36222)));
Value s2_36224 = Value(0.0);
{ double e_36225 = (-r_36223);
for (; (e_36225 <= r_36223); (e_36225 = (e_36225 + 1.0))) {
(void)(s2_36224 = ({ Value t70593 = s2_36224; add(t70593, element(wide0_36142, add(i_36222, Value(e_36225)))); }));
} }
return Value((num(s2_36224) / ((2.0 * r_36223) + 1.0)));
}
// hub2 113379
Value f4440(double z_36433, double y_36434, Value open11_36363) { 
return ({ const Value t70741 = open11_36363; ({ const Value t70742[] = {Value(function(w4441, "", 1, {Value(z_36433), Value(y_36434)}, 2))}; invoke(t70741, NM(355), SITE(43747), t70742, uint32_t(1)); }); });
}
// function 114672
Value w4580(const Call& c) { (void)c;     Value p_37191 = c[0]; 
return element(p_37191, 0.0);
}
// s2 131237
Value f4630(Value q2_37477) { 
return glue({({ const Value t72454 = element(q2_37477, 0.0); ({ const Value t72455[] = {Value(2.0)}; invoke(t72454, NM(174), SITE(44493), t72455, uint32_t(1)); }); }), TX(1), ({ const Value t72456 = element(q2_37477, 1.0); ({ const Value t72457[] = {Value(2.0)}; invoke(t72456, NM(174), SITE(44494), t72457, uint32_t(1)); }); })});
}
// function 142557
Value w4776(const Call& c) { (void)c;     Value a2_38401 = c[0]; Value v_38402 = c[1]; 
return add(a2_38401, Value((num(v_38402) * num(v_38402))));
}
// dream 151289
Value w4903(const Call& c) { Globals& G = *now_; (void)c;   const Value free4_38603 = c.fn->held_()[0]; Box* own8_38578 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value need3_38574 = c.fn->held_()[2]; Box* stamp3_38577 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* between6_38581 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* note2_38570 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* die2_38583 = reinterpret_cast<Box*>(c.fn->held_()[6].b);  Value s2_38927 = c[0]; Value id_38928 = c[1]; Value who4_38929 = c[2]; 
(void)({ const Value t75417[] = {s2_38927}; call(free4_38603, undefined, t75417, uint32_t(1)); });
Value c2_38930 = ({ const Value t75418[] = {s2_38927, id_38928}; call(own8_38578->v, undefined, t75418, uint32_t(2)); }); Value k_38931 = ({ const Value t75419 = c2_38930; !truthy(t75419) ? t75419 : f4869(s2_38927, c2_38930, die2_38583); });
(void)({ const Value t75420[] = {({ const Value t75421 = k_38931; !truthy(t75421) ? t75421 : f4858(s2_38927, c2_38930, stamp3_38577); }), TX(2910)}; call(need3_38574, undefined, t75420, uint32_t(2)); });
(void)({ const Value t75422[] = {element(get(element(G.DOOMED_93, k_38931), NM(1186), SITE(46820)), who4_38929), TX(2941)}; call(need3_38574, undefined, t75422, uint32_t(2)); });
Value d_38932 = ({ const Value t75424 = get(s2_38927, NM(1926), SITE(46823)); Value t75423 = get(t75424, NM(1929), SITE(46821)); if (!truthy(t75423)) { t75423 = made(SHAPE(729), {k_38931, get(c2_38930, NM(49), SITE(46824)), TX(55), Value(array()), Value(0.0)}); set(t75424, NM(1929), t75423, SITE(46822)); } t75423; });
(void)({ const Value t75425[] = {Value((equal(get(d_38932, NM(1493), SITE(46825)), TX(55)) && !truthy(({ const Value t75426 = get(d_38932, NM(1964), SITE(46826)); ({ const Value t75427[] = {who4_38929}; invoke(t75426, NM(277), SITE(46827), t75427, uint32_t(1)); }); })))), TX(2942)}; call(need3_38574, undefined, t75425, uint32_t(2)); });
(void)({ const Value t75428 = get(d_38932, NM(1964), SITE(46828)); ({ const Value t75429[] = {who4_38929}; invoke(t75428, NM(2), SITE(46829), t75429, uint32_t(1)); }); });
if (less(lengthOf(get(d_38932, NM(1964), SITE(46830)), SITE(46831)), Value(3.0), 0)) {
return undefined;
}
(void)({ const Value t75430 = TX(2792); set(d_38932, NM(1493), t75430, SITE(46832)); t75430; });
(void)({ const Value t75434 = ({ Value t75433 = add(({ const Value t75431[] = {s2_38927}; call(stamp3_38577->v, undefined, t75431, uint32_t(1)); }), Value(3.0)); add(t75433, Value(std::floor(num(({ const Value t75432[] = {s2_38927, Value(0.0), Value(4.0)}; call(between6_38581->v, undefined, t75432, uint32_t(3)); }))))); }); set(d_38932, NM(53), t75434, SITE(46833)); t75434; });
(void)({ const Value t75435[] = {s2_38927, glue({TX(2943), get(element(G.DOOMED_93, k_38931), NM(140), SITE(46834)), TX(2944)})}; call(note2_38570->v, undefined, t75435, uint32_t(2)); });
return undefined;
}
// n3 152456
double f4950(Value s2_39076, Value D9_38983) { 
return (truthy(get(s2_39076, NM(1984), SITE(47144))) ? (({ Value t75731 = ({ const Value t75729 = D9_38983; ({ const Value t75730[] = {s2_39076}; invoke(t75729, NM(1342), SITE(47141), t75730, uint32_t(1)); }); }); (num(t75731) - num(get(get(s2_39076, NM(1984), SITE(47142)), NM(53), SITE(47143)))); }) + 1.0) : 0.0);
}
Value w4950(const Call& c) { (void)c; const Value D9_38983 = c.fn->held_()[0]; return Value(f4950(c[0], D9_38983)); }
// function 152901
Value w4980(const Call& c) { (void)c;   const Value s2_39153 = c.fn->held_()[0];  Value c2_39164 = c[0]; 
return ({ Value t75936 = get(s2_39153, NM(2031), SITE(47331)); ({ const Value t75935 = Value(object()); put(t75936, c2_39164, t75935); t75935; }); });
}
// entrants 153113
Value f4994(Value s2_39244, Value cls_39245) { Globals& G = *now_; 
Value n3_39246 = ({ const Value t76174 = ({ const Value t76172 = global(NM(50), SITE(47520)); ({ const Value t76173[] = {G.RIVALS_4668}; invoke(t76172, NM(442), SITE(47521), t76173, uint32_t(1)); }); }); ({ const Value t76175[] = {Value(function(w4995, "", 1, {cls_39245, s2_39244}, 2))}; invoke(t76174, NM(52), SITE(47522), t76175, uint32_t(1)); }); });
return ({ const Value t76180 = ({ Arr* t76176 = array(2); spread(t76176, n3_39246); spread(t76176, ({ const Value t76178 = ({ const Value t76177[] = {s2_39244, element(get(s2_39244, NM(1945), SITE(47523)), cls_39245)}; call(G.shuffle_4612, undefined, t76177, uint32_t(2)); }); ({ const Value t76179[] = {Value(function(w4996, "", 1, {}, 2))}; invoke(t76178, NM(16), SITE(47524), t76179, uint32_t(1)); }); })); Value{t76176}; }); ({ const Value t76181[] = {Value(0.0), Value(16.0)}; invoke(t76180, NM(211), SITE(47525), t76181, uint32_t(2)); }); });
}
// function 153409
Value w5032(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_39357 = c.fn->held_()[0]; const Value i_39358 = c.fn->held_()[1];  Value m3_39366 = c[0]; Value x_39367 = c[1]; 
return add(m3_39366, Value((truthy(({ const bool t76641 = less(get(({ Value t76639 = G.FAULTS_4637; element(t76639, get(x_39367, NM(181), SITE(47903))); }), NM(525), SITE(47904)), Value(0.05), 1); !t76641 ? Value(t76641) : ({ const Value t76640[] = {s2_39357, Value(0.6)}; call(G.hit_4611, undefined, t76640, uint32_t(2)); }); })) ? (({ Value t76638 = get(({ Value t76633 = G.FAULTS_4637; element(t76633, get(x_39367, NM(181), SITE(47899))); }), NM(525), SITE(47900)); (num(t76638) * num(({ const Value t76637 = ({ Value t76636 = ({ const Value t76634[] = {i_39358}; call(G.baseOf2_4688, undefined, t76634, uint32_t(1)); }); element(t76636, get(({ Value t76635 = G.FAULTS_4637; element(t76635, get(x_39367, NM(181), SITE(47901))); }), NM(1786), SITE(47902))); }); truthy(t76637) ? t76637 : Value(0.0); }))); }) * 0.5) : 0.0)));
}
// eventsNow 154638
Value f5080(Value s2_39535) { Globals& G = *now_; 
Value out10_39536 = Value(array());
if ((!truthy(get(s2_39535, NM(2025), SITE(48355))) && !truthy(get(s2_39535, NM(2026), SITE(48356))))) {
{
(void)({ const Value t77146 = out10_39536; ({ const Value t77147[] = {TX(3277), TX(3278)}; invoke(t77146, NM(2), SITE(48357), t77147, uint32_t(2)); }); });
(void)({ const Value t77148 = get(s2_39535, NM(1935), SITE(48358)); ({ const Value t77149[] = {Value(function(w5081, "", 2, {out10_39536}, 2))}; invoke(t77148, NM(21), SITE(48359), t77149, uint32_t(1)); }); });
if (truthy(({ const bool t77152 = (Jmod(num(get(s2_39535, NM(1901), SITE(48360))), 2.0) == 0.0); !t77152 ? Value(t77152) : ({ const Value t77150 = G.TALE_4871; ({ const Value t77151[] = {s2_39535}; invoke(t77150, NM(422), SITE(48361), t77151, uint32_t(1)); }); }); }))) {
(void)({ const Value t77153 = out10_39536; ({ const Value t77154[] = {TX(192)}; invoke(t77153, NM(2), SITE(48362), t77154, uint32_t(1)); }); });
}
}
}
if (truthy(get(s2_39535, NM(2026), SITE(48363)))) {
return out10_39536;
}
if ((equal(get(s2_39535, NM(1901), SITE(48364)), Value(1.0)) && equal(get(s2_39535, NM(395), SITE(48365)), Value(1.0)))) {
(void)({ const Value t77155 = out10_39536; ({ const Value t77156[] = {TX(3227)}; invoke(t77155, NM(2), SITE(48366), t77156, uint32_t(1)); }); });
}
for (Walk t77157(({ const Value t77158[] = {get(s2_39535, NM(1901), SITE(48367))}; call(G.SATURDAY_4660, undefined, t77158, uint32_t(1)); })); t77157.next();) { Value k_39539 = t77157.now();
{
if (equal(k_39539, TX(528))) {
(void)({ const Value t77159 = out10_39536; ({ Arr* t77160 = array(1); spread(t77160, ({ const Value t77163 = ({ const Value t77161 = global(NM(50), SITE(48368)); ({ const Value t77162[] = {G.CLASSES_4651}; invoke(t77161, NM(442), SITE(48369), t77162, uint32_t(1)); }); }); ({ const Value t77164[] = {Value(function(w5082, "", 1, {}, 2))}; invoke(t77163, NM(16), SITE(48370), t77164, uint32_t(1)); }); })); const Value t77160r = invoke(t77159, NM(2), SITE(48371), t77160->a, uint32_t(t77160->n)); keep(t77160); t77160r; }); });
}
if (equal(k_39539, TX(3165))) {
(void)({ const Value t77165 = out10_39536; ({ Arr* t77166 = array(1); spread(t77166, ({ const Value t77171 = ({ const Value t77169 = ({ const Value t77167 = global(NM(50), SITE(48372)); ({ const Value t77168[] = {G.GROUPS2_4653}; invoke(t77167, NM(442), SITE(48373), t77168, uint32_t(1)); }); }); ({ const Value t77170[] = {Value(function(w5083, "", 1, {s2_39535}, 2))}; invoke(t77169, NM(52), SITE(48374), t77170, uint32_t(1)); }); }); ({ const Value t77172[] = {Value(function(w5085, "", 1, {}, 2))}; invoke(t77171, NM(16), SITE(48375), t77172, uint32_t(1)); }); })); const Value t77166r = invoke(t77165, NM(2), SITE(48376), t77166->a, uint32_t(t77166->n)); keep(t77166); t77166r; }); });
}
if (equal(k_39539, TX(3026))) {
(void)({ const Value t77173 = out10_39536; ({ const Value t77174[] = {TX(3026)}; invoke(t77173, NM(2), SITE(48377), t77174, uint32_t(1)); }); });
}
if (equal(k_39539, TX(3256))) {
(void)({ const Value t77175 = out10_39536; ({ const Value t77176[] = {TX(3256)}; invoke(t77175, NM(2), SITE(48378), t77176, uint32_t(1)); }); });
}
if (truthy(({ const bool t77177 = equal(k_39539, TX(2448)); !t77177 ? Value(t77177) : get(s2_39535, NM(1448), SITE(48379)); }))) {
(void)({ const Value t77178 = out10_39536; ({ const Value t77179[] = {add(TX(3279), get(s2_39535, NM(1448), SITE(48380)))}; invoke(t77178, NM(2), SITE(48381), t77179, uint32_t(1)); }); });
}
if ((equal(k_39539, TX(3280)) && less(get(s2_39535, NM(64), SITE(48382)), Value(45.0), 3))) {
(void)({ const Value t77180 = out10_39536; ({ const Value t77181[] = {TX(3281)}; invoke(t77180, NM(2), SITE(48383), t77181, uint32_t(1)); }); });
}
if (equal(k_39539, TX(3226))) {
(void)({ const Value t77182 = out10_39536; ({ const Value t77183[] = {TX(3282), TX(3283)}; invoke(t77182, NM(2), SITE(48384), t77183, uint32_t(2)); }); });
}
if ((equal(k_39539, TX(3172)) && less(get(s2_39535, NM(64), SITE(48385)), Value(50.0), 3))) {
(void)({ const Value t77184 = out10_39536; ({ const Value t77185[] = {add(TX(3284), ({ const Value t77186[] = {s2_39535}; call(G.guestFor_4821, undefined, t77186, uint32_t(1)); }))}; invoke(t77184, NM(2), SITE(48386), t77185, uint32_t(1)); }); });
}
}
}
return out10_39536;
}
// function 155312
Value w5143(const Call& c) { (void)c;     Value x_39782 = c[0]; 
return ({ const Value t78383 = regex(TX(3502), ""); ({ const Value t78384[] = {x_39782}; invoke(t78383, NM(210), SITE(49697), t78384, uint32_t(1)); }); });
}
// finishLadder 155335
Value f5147(Value s2_39788, Value e_39789) { Globals& G = *now_; 
if (truthy(get(e_39789, NM(2123), SITE(49701)))) {
{
(void)({ const Value t78388 = TX(2880); set(e_39789, NM(2150), t78388, SITE(49702)); t78388; });
if (truthy(get(e_39789, NM(2100), SITE(49703)))) {
(void)({ const Value t78389[] = {s2_39788, e_39789, get(e_39789, NM(2100), SITE(49704)), Value(2.0)}; call(G.gain_4828, undefined, t78389, uint32_t(4)); });
}
return undefined;
}
}
bool wonIt_39790 = (equal(get(e_39789, NM(1756), SITE(49705)), TX(3333)) || equal(get(e_39789, NM(1756), SITE(49706)), TX(3344)));
if ((!wonIt_39790 && ({ Value t78390 = get(e_39789, NM(2136), SITE(49707)); !equal(t78390, get(e_39789, NM(15), SITE(49708))); }))) {
(void)({ const Value t78391[] = {s2_39788, e_39789, get(e_39789, NM(2100), SITE(49709)), Value(10.0)}; call(G.gain_4828, undefined, t78391, uint32_t(4)); });
}
if (truthy(get(e_39789, NM(2137), SITE(49710)))) {
{
(void)({ const Value t78392 = get(e_39789, NM(2100), SITE(49711)); set(e_39789, NM(2150), t78392, SITE(49712)); t78392; });
(void)({ const Value t78393[] = {s2_39788, e_39789, get(e_39789, NM(2100), SITE(49713)), Value(5.0)}; call(G.gain_4828, undefined, t78393, uint32_t(4)); });
return undefined;
}
}
Value l_39791 = f5108(s2_39788, e_39789, (wonIt_39790 ? TX(2880) : get(e_39789, NM(2100), SITE(49714))));
while (less(lengthOf(l_39791, SITE(49715)), Value(1.0), 1)) {
{
Value next3_39792 = Value(array());
{ double j_39793 = 0.0;
for (; ({ double t78395 = j_39793; less(Value(t78395), lengthOf(l_39791, SITE(49716)), 0); }); (void)(j_39793 = (j_39793 + 2.0))) {
{
Value x_39794 = ({ Value t78396 = l_39791; element(t78396, j_39793); }); Value y_39795 = ({ Value t78397 = l_39791; element(t78397, (j_39793 + 1.0)); }); Value w_39796 = (equal(x_39794, TX(2880)) ? y_39795 : (equal(y_39795, TX(2880)) ? x_39794 : f5112(s2_39788, e_39789, x_39794, y_39795)));
(void)({ const Value t78398[] = {s2_39788, e_39789, w_39796, Value(10.0)}; call(G.gain_4828, undefined, t78398, uint32_t(4)); });
if (((equal(lengthOf(l_39791, SITE(49717)), Value(2.0)) && !equal(x_39794, TX(2880))) && !equal(y_39795, TX(2880)))) {
(void)({ const Value t78399[] = {s2_39788, e_39789, (equal(w_39796, x_39794) ? y_39795 : x_39794), Value(2.0)}; call(G.gain_4828, undefined, t78399, uint32_t(4)); });
}
(void)({ const Value t78400 = next3_39792; ({ const Value t78401[] = {w_39796}; invoke(t78400, NM(2), SITE(49718), t78401, uint32_t(1)); }); });
}
} }
(void)(l_39791 = next3_39792);
}
}
(void)({ const Value t78402 = element(l_39791, 0.0); set(e_39789, NM(2150), t78402, SITE(49719)); t78402; });
(void)({ const Value t78403[] = {s2_39788, e_39789, element(l_39791, 0.0), Value(5.0)}; call(G.gain_4828, undefined, t78403, uint32_t(4)); });
return undefined;
}
// function 155609
Value w5182(const Call& c) { (void)c;   const Value s2_39882 = c.fn->held_()[0]; const Value q2_39904 = c.fn->held_()[1];  Value r_39908 = c[0]; 
return f5086(s2_39882, get(q2_39904, NM(193), SITE(50247)), r_39908);
}
// function 156462
Value w5235(const Call& c) { Globals& G = *now_; (void)c;   const Value w_40046 = c.fn->held_()[0]; const Value h4_40047 = c.fn->held_()[1]; const Value lo_40056 = c.fn->held_()[2]; const Value up6_40055 = c.fn->held_()[3]; const Value d_40051 = c.fn->held_()[4]; const Value wet7_40053 = c.fn->held_()[5]; const Value t_40049 = c.fn->held_()[6]; const Value where_40050 = c.fn->held_()[7]; const double g_40058 = num(c.fn->held_()[8]); const Value dim12_40057 = c.fn->held_()[9]; const Value s2_40048 = c.fn->held_()[10];  Value p2_40064 = c[0]; 
(void)({ const Value t79341 = p2_40064; ({ const Value t79342[] = {Value(0.0), Value(0.0), w_40046, h4_40047, ({ const Value t79343 = p2_40064; ({ const Value t79344[] = {Value(0.0), Value(0.0), Value(0.0), h4_40047, listed({Value(0.0), ({ const Value t79345[] = {lo_40056}; call(G.css9_4887, undefined, t79345, uint32_t(1)); })}), listed({Value(1.0), ({ const Value t79346[] = {up6_40055}; call(G.css9_4887, undefined, t79346, uint32_t(1)); })})}; invoke(t79343, NM(236), SITE(50533), t79344, uint32_t(6)); }); }), Value(0.0)}; invoke(t79341, NM(126), SITE(50534), t79342, uint32_t(6)); }); });
if ((less(d_40051, Value(0.35), 0) && !truthy(wet7_40053))) {
{ double n3_40065 = 0.0;
for (; (n3_40065 < 9.0); (n3_40065 = (n3_40065 + 1.0))) {
(void)({ const Value t79348 = p2_40064; ({ const Value t79349[] = {Value(((Jmod((n3_40065 * 37.0), 100.0) / 100.0) * num(w_40046))), Value((num(h4_40047) * (0.55 + (Jmod((n3_40065 * 23.0), 40.0) / 100.0)))), Value(0.008), Value(0.008), glue({TX(3773), Value(({ double t79351 = ((0.35 - num(d_40051)) * 2.0); (t79351 * (0.6 + (0.4 * std::sin(({ double t79350 = (num(t_40049) * 2.0); (t79350 + n3_40065); }))))); })), TX(21)}), Value(0.0)}; invoke(t79348, NM(126), SITE(50535), t79349, uint32_t(6)); }); });
} }
}
{ double n3_40066 = 0.0;
for (; (n3_40066 < 3.0); (n3_40066 = (n3_40066 + 1.0))) {
{
double a2_40067 = ((Jmod(({ double t79354 = (n3_40066 * 0.41); (t79354 + ({ double t79353 = (num(t_40049) * 0.006); (t79353 * (1.0 + (n3_40066 * 0.3))); })); }), 1.4) - 0.2) * num(w_40046));
for (Walk t79355(listed({listed({Value(0.0), Value(0.0), Value(0.1)}), listed({Value(0.09), Value(0.02), Value(0.08)}), listed({Value((-0.09)), Value(0.01), Value(0.07)})})); t79355.next();) { const Value t79356 = listOf(t79355.now()); Value x_40068 = element(t79356, 0.0); Value y_40069 = element(t79356, 1.0); Value r_40070 = element(t79356, 2.0);
(void)({ const Value t79357 = p2_40064; ({ const Value t79358[] = {add(Value(a2_40067), x_40068), add(Value((num(h4_40047) * (0.78 - (n3_40066 * 0.1)))), y_40069), r_40070, Value((num(r_40070) * 0.45)), ({ const Value t79359[] = {({ const Value t79360[] = {lo_40056, listed({Value(255.0), Value(255.0), Value(255.0)}), Value((0.35 * num(d_40051)))}; call(G.mixc13_4886, undefined, t79360, uint32_t(3)); }), Value(0.55)}; call(G.css9_4887, undefined, t79359, uint32_t(2)); }), Value(0.0)}; invoke(t79357, NM(216), SITE(50536), t79358, uint32_t(6)); }); });
}
}
} }
if (equal(where_40050, TX(2848))) {
{
(void)({ const Value t79361 = p2_40064; ({ const Value t79362[] = {glue({TX(1643), Value((num(w_40046) * 0.62)), TX(197), Value(g_40058), TX(1622), Value((num(h4_40047) * 0.55)), TX(1894), Value((num(w_40046) * 0.8)), TX(197), Value((num(h4_40047) * 0.7)), TX(1894), w_40046, TX(197), Value((num(h4_40047) * 0.56)), TX(1622), Value(g_40058), TX(3696)}), f5233(listed({Value(120.0), Value(84.0), Value(70.0)}), d_40051), Value(0.0)}; invoke(t79361, NM(217), SITE(50537), t79362, uint32_t(3)); }); });
(void)({ const Value t79363 = p2_40064; ({ const Value t79364[] = {Value((num(w_40046) * 0.74)), Value((num(h4_40047) * 0.36)), Value(0.1), Value(0.12), (less(d_40051, Value(0.4), 0) ? TX(3774) : f5233(listed({Value(70.0), Value(80.0), Value(88.0)}), d_40051)), Value(0.0)}; invoke(t79363, NM(126), SITE(50538), t79364, uint32_t(6)); }); });
(void)({ const Value t79365 = p2_40064; ({ const Value t79366[] = {glue({TX(1643), Value((num(w_40046) * 0.2)), TX(197), Value(g_40058), TX(1525), Value((num(w_40046) * 0.1)), TX(197), Value((num(h4_40047) * 0.5)), TX(197), Value(((num(w_40046) * 0.2) + (0.01 * std::sin(num(t_40049))))), TX(197), Value((num(h4_40047) * 0.82)), TX(1525), Value((num(w_40046) * 0.3)), TX(197), Value((num(h4_40047) * 0.5)), TX(197), Value((num(w_40046) * 0.24)), TX(197), Value(g_40058), TX(3696)}), f5233(listed({Value(74.0), Value(98.0), Value(62.0)}), d_40051), Value(0.0)}; invoke(t79365, NM(217), SITE(50539), t79366, uint32_t(3)); }); });
{ double a2_40071 = 0.0;
for (; less(Value(a2_40071), w_40046, 0); (void)(a2_40071 = (a2_40071 + 0.075))) {
(void)({ const Value t79368 = p2_40064; ({ const Value t79369[] = {Value(a2_40071), Value((g_40058 - 0.02)), Value(0.062), Value(({ double t79370 = (num(h4_40047) * 0.2); (t79370 + (Jmod((a2_40071 * 40.0), 3.0) * 0.004)); })), f5233(listed({Value(128.0), Value(112.0), Value(92.0)}), d_40051), Value(0.0)}; invoke(t79368, NM(126), SITE(50540), t79369, uint32_t(6)); }); });
} }
(void)({ const Value t79371 = p2_40064; ({ const Value t79372[] = {Value(0.0), Value(0.0), w_40046, Value(g_40058), f5233(listed({Value(126.0), Value(120.0), Value(108.0)}), d_40051), Value(0.0)}; invoke(t79371, NM(126), SITE(50541), t79372, uint32_t(6)); }); });
if (!equal(get(s2_40048, NM(1694), SITE(50542)), Value(false))) {
(void)f5237(p2_40064, g_40058, equal(get(s2_40048, NM(1694), SITE(50543)), TX(2743)), dim12_40057);
}
if (truthy(get(s2_40048, NM(1440), SITE(50544)))) {
(void)({ const Value t79373[] = {p2_40064, Value((num(w_40046) * 0.6)), Value((g_40058 * 0.38)), Value(0.135), get(s2_40048, NM(1440), SITE(50545)), get(s2_40048, NM(928), SITE(50546))}; call(G.wreck_6837, undefined, t79373, uint32_t(6)); });
}
if ((!equal(get(s2_40048, NM(1694), SITE(50547)), Value(false)) && less(d_40051, Value(0.35), 0))) {
(void)({ const Value t79374 = p2_40064; ({ const Value t79375[] = {Value(0.2), Value((g_40058 + 0.1)), Value(0.1), listed({Value(255.0), Value(214.0), Value(130.0)}), Value(0.3)}; invoke(t79374, NM(314), SITE(50548), t79375, uint32_t(5)); }); });
}
}
} else {
{
for (Walk t79376(listed({listed({Value(0.0), Value(0.22), Value(0.72)}), listed({Value(0.24), Value(0.2), Value(0.5)}), listed({Value(0.46), Value(0.26), Value(0.8)}), listed({Value(0.74), Value(0.3), Value(0.6)})})); t79376.next();) { const Value t79377 = listOf(t79376.now()); Value a2_40073 = element(t79377, 0.0); Value b_40074 = element(t79377, 1.0); Value z_40075 = element(t79377, 2.0);
{
(void)({ const Value t79378 = p2_40064; ({ const Value t79379[] = {Value((num(a2_40073) * num(w_40046))), Value(g_40058), Value((num(b_40074) * num(w_40046))), Value(((num(z_40075) * num(h4_40047)) - g_40058)), f5233(({ const Value t79381 = ({ Value t79380 = listed({listed({Value(124.0), Value(116.0), Value(108.0)}), listed({Value(150.0), Value(128.0), Value(112.0)}), listed({Value(112.0), Value(120.0), Value(128.0)}), listed({Value(138.0), Value(130.0), Value(116.0)})}); element(t79380, double(i32((num(a2_40073) * 4.0)) | i32(0.0))); }); truthy(t79381) ? t79381 : listed({Value(128.0), Value(120.0), Value(112.0)}); }), d_40051), Value(0.0)}; invoke(t79378, NM(126), SITE(50549), t79379, uint32_t(6)); }); });
{ double y_40076 = (g_40058 + 0.07);
for (; ({ double t79383 = y_40076; (t79383 < ((num(z_40075) * num(h4_40047)) - 0.06)); }); (void)(y_40076 = (y_40076 + 0.12))) {
{ double u2_40077 = ((num(a2_40073) * num(w_40046)) + 0.04);
for (; ({ double t79385 = u2_40077; (t79385 < ((num(add(a2_40073, b_40074)) * num(w_40046)) - 0.05)); }); (void)(u2_40077 = (u2_40077 + 0.09))) {
(void)({ const Value t79386 = p2_40064; ({ const Value t79387[] = {Value(u2_40077), Value(y_40076), Value(0.04), Value(0.06), (truthy(({ const bool t79389 = less(d_40051, Value(0.45), 0); !t79389 ? Value(t79389) : Value(Jmod(double(i32(({ double t79388 = (u2_40077 * 97.0); (t79388 + (y_40076 * 53.0)); })) | i32(0.0)), 3.0)); })) ? TX(3774) : f5233(listed({Value(64.0), Value(76.0), Value(86.0)}), d_40051)), Value(0.0)}; invoke(t79386, NM(126), SITE(50550), t79387, uint32_t(6)); }); });
} }
} }
}
}
(void)({ const Value t79390 = p2_40064; ({ const Value t79391[] = {Value(0.0), Value(0.0), w_40046, Value(g_40058), f5233(listed({Value(92.0), Value(96.0), Value(98.0)}), d_40051), Value(0.0)}; invoke(t79390, NM(126), SITE(50551), t79391, uint32_t(6)); }); });
(void)({ const Value t79392 = p2_40064; ({ const Value t79393[] = {Value(0.0), Value((g_40058 - 0.012)), w_40046, Value(0.024), f5233(listed({Value(150.0), Value(150.0), Value(146.0)}), d_40051), Value(0.0)}; invoke(t79392, NM(126), SITE(50552), t79393, uint32_t(6)); }); });
double u_40072 = (Jmod(num(t_40049), 23.0) / 6.0);
if ((u_40072 < 1.0)) {
(void)({ const Value t79394 = p2_40064; ({ const Value t79395[] = {({ Value t79396 = listed({Value(20.0), Value(9.0), Value(28.0), Value(45.0)}); element(t79396, Jmod(std::floor((num(t_40049) / 23.0)), 4.0)); }), ({ const Value t79397[] = {Value((-0.7)), add(w_40046, Value(0.2)), Value(u_40072)}; call(G.mix6_1490, undefined, t79397, uint32_t(3)); }), Value((g_40058 * 0.35)), Value(0.15), made(SHAPE(833), {Value(Jmod(std::floor((num(t_40049) / 23.0)), 2.0)), Value(1.0), Value(((-u_40072) * 50.0)), Value(less(d_40051, Value(0.4), 0))})}; invoke(t79394, NM(930), SITE(50553), t79395, uint32_t(5)); }); });
}
}
}
if (truthy(({ const Value t79399 = get(s2_40048, NM(94), SITE(50554)); !truthy(t79399) ? t79399 : Value(({ Value t79398 = get(get(s2_40048, NM(94), SITE(50555)), NM(122), SITE(50556)); !equal(t79398, ({ 0.0; undefined; })); })); }))) {
{
double u_40078 = ((num(t_40049) - num(get(get(s2_40048, NM(94), SITE(50557)), NM(122), SITE(50558)))) / 7.0);
if (((u_40078 > 0.0) && (u_40078 < 1.0))) {
(void)({ const Value t79400 = p2_40064; ({ const Value t79401[] = {get(get(s2_40048, NM(94), SITE(50559)), NM(110), SITE(50560)), ({ const Value t79402[] = {add(w_40046, Value(0.1)), Value((-0.8)), Value(u_40078)}; call(G.mix6_1490, undefined, t79402, uint32_t(3)); }), Value((g_40058 * 0.12)), Value(0.17), made(SHAPE(834), {({ const Value t79403 = get(get(s2_40048, NM(94), SITE(50561)), NM(1021), SITE(50562)); truthy(t79403) ? t79403 : Value(0.0); }), Value(1.0), Value((u_40078 * 40.0)), Value(1.0), Value(less(d_40051, Value(0.4), 0))})}; invoke(t79400, NM(930), SITE(50563), t79401, uint32_t(5)); }); });
}
}
}
if (equal(wet7_40053, Value(1.0))) {
{ double n3_40079 = 0.0;
for (; (n3_40079 < 34.0); (n3_40079 = (n3_40079 + 1.0))) {
{
double a2_40080 = ((Jmod((n3_40079 * 61.0), 100.0) / 100.0) * num(w_40046)); double b_40081 = (num(h4_40047) - Jmod(({ double t79405 = ((Jmod((n3_40079 * 37.0), 100.0) / 100.0) * num(h4_40047)); (t79405 + (num(t_40049) * 2.6)); }), num(h4_40047)));
(void)({ const Value t79406 = p2_40064; ({ const Value t79407[] = {listed({listed({Value(a2_40080), Value(b_40081)}), listed({Value((a2_40080 - 0.008)), Value((b_40081 - 0.05))})}), TX(3775), Value(0.004)}; invoke(t79406, NM(183), SITE(50564), t79407, uint32_t(3)); }); });
}
} }
}
if (equal(wet7_40053, Value(2.0))) {
{ double n3_40082 = 0.0;
for (; (n3_40082 < 34.0); (n3_40082 = (n3_40082 + 1.0))) {
{
double a2_40083 = Jmod(({ double t79410 = ((Jmod((n3_40082 * 61.0), 100.0) / 100.0) * num(w_40046)); (t79410 + (0.03 * std::sin(({ double t79409 = (num(t_40049) * 0.8); (t79409 + n3_40082); })))); }), num(w_40046)); double b_40084 = (num(h4_40047) - Jmod(({ double t79412 = ((Jmod((n3_40082 * 37.0), 100.0) / 100.0) * num(h4_40047)); (t79412 + ({ double t79411 = (num(t_40049) * 0.22); (t79411 * (1.0 + (Jmod(n3_40082, 3.0) * 0.2))); })); }), num(h4_40047)));
(void)({ const Value t79413 = p2_40064; ({ const Value t79414[] = {Value(a2_40083), Value(b_40084), Value(0.012), Value(0.012), TX(3776), Value(0.0)}; invoke(t79413, NM(126), SITE(50565), t79414, uint32_t(6)); }); });
}
} }
}
if (equal(wet7_40053, Value(3.0))) {
(void)({ const Value t79415 = p2_40064; ({ const Value t79416[] = {Value(0.0), Value(0.0), w_40046, h4_40047, ({ const Value t79417[] = {({ const Value t79418[] = {listed({Value(60.0), Value(66.0), Value(72.0)}), listed({Value(206.0), Value(210.0), Value(210.0)}), d_40051}; call(G.mixc13_4886, undefined, t79418, uint32_t(3)); }), Value(0.62)}; call(G.css9_4887, undefined, t79417, uint32_t(2)); }), Value(0.0)}; invoke(t79415, NM(126), SITE(50566), t79416, uint32_t(6)); }); });
}
if (equal(wet7_40053, Value(2.0))) {
(void)({ const Value t79419 = p2_40064; ({ const Value t79420[] = {Value(0.0), Value(0.0), w_40046, Value((g_40058 * 0.5)), f5233(listed({Value(232.0), Value(238.0), Value(242.0)}), d_40051), Value(0.0)}; invoke(t79419, NM(126), SITE(50567), t79420, uint32_t(6)); }); });
}
return undefined;
}
// function 156701
Value w5272(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_40132 = c.fn->held_()[0];  Value p2_40200 = c[0]; 
return ({ const Value t79649[] = {p2_40200, made(SHAPE(842), {get(s2_40132, NM(2177), SITE(50711))})}; call(G.drum_1535, undefined, t79649, uint32_t(2)); });
}
// blanket 160340
Value f5564(Value p_41176, Value w_41177, Value h4_41178, Value u_41179, double x_41180, double y_41181, Value t_41182) { Globals& G = *now_; 
Value P14_41183 = listed({listed({Value(((-num(w_41177)) - 0.1)), Value(0.02)}), listed({Value(((-num(w_41177)) - 0.06)), Value((num(h4_41178) * 0.5))}), listed({Value(((-num(w_41177)) + 0.02)), Value((num(h4_41178) * 0.9))}), listed({Value(((-num(w_41177)) * 0.45)), add(h4_41178, Value(0.015))}), listed({Value(0.0), add(h4_41178, Value(0.03))}), listed({Value((num(w_41177) * 0.5)), add(h4_41178, Value(0.01))}), listed({Value((num(w_41177) - 0.02)), Value((num(h4_41178) * 0.88))}), listed({add(w_41177, Value(0.07)), Value((num(h4_41178) * 0.45))}), listed({add(w_41177, Value(0.12)), Value(0.02)}), listed({Value((num(w_41177) * 0.6)), Value(0.05)}), listed({Value((num(w_41177) * 0.2)), Value(0.0)}), listed({Value(((-num(w_41177)) * 0.3)), Value(0.06)}), listed({Value(((-num(w_41177)) * 0.7)), Value(0.01)})}); Value n3_41184 = lengthOf(P14_41183, SITE(52167)); Value Q2_41185 = ({ const Value t82280 = P14_41183; ({ const Value t82281[] = {Value(function(w5565, "", 2, {u_41179, n3_41184, Value(x_41180), t_41182, Value(y_41181)}, 2))}; invoke(t82280, NM(16), SITE(52168), t82281, uint32_t(1)); }); });
(void)({ const Value t82282 = p_41176; ({ const Value t82283[] = {Q2_41185, TX(4360), G.INK13_5087, Value(0.012)}; invoke(t82282, NM(221), SITE(52169), t82283, uint32_t(4)); }); });
if (less(u_41179, Value(0.5), 0)) {
{
(void)({ const Value t82284 = get(p_41176, NM(7), SITE(52170)); invoke(t82284, NM(31), SITE(52171), nullptr, uint32_t(0)); });
(void)({ const Value t82285 = get(p_41176, NM(7), SITE(52172)); const Value t82287 = get(t82285, NM(45), SITE(52173)); const double t82288 = (num(t82287) * (1.0 - (num(u_41179) * 2.0))); set(t82285, NM(45), Value(t82288), SITE(52174)); t82288; });
for (Walk t82289(listed({listed({Value(1.0), Value(7.0), TX(4361)}), listed({Value(0.0), Value(8.0), TX(4068)})})); t82289.next();) { const Value t82290 = listOf(t82289.now()); Value i_41192 = element(t82290, 0.0); Value j_41193 = element(t82290, 1.0); Value c2_41194 = element(t82290, 2.0);
(void)({ const Value t82291 = p_41176; ({ const Value t82292[] = {listed({element(Q2_41185, i_41192), ({ const Value t82293 = element(Q2_41185, (equal(i_41192, Value(0.0)) ? 11.0 : (4.0 - 1.0))); ({ const Value t82294[] = {Value(function(w5566, "", 2, {Q2_41185, i_41192, j_41193}, 2))}; invoke(t82293, NM(16), SITE(52175), t82294, uint32_t(1)); }); }), element(Q2_41185, j_41193)}), c2_41194, Value(0.03)}; invoke(t82291, NM(183), SITE(52176), t82292, uint32_t(3)); }); });
}
for (Walk t82295(listed({Value(3.0), Value(5.0)})); t82295.next();) { Value i_41197 = t82295.now();
(void)({ const Value t82296 = p_41176; ({ const Value t82297[] = {listed({element(Q2_41185, i_41197), listed({Value((num(element(element(Q2_41185, i_41197), 0.0)) * 1.1)), Value((num(element(element(Q2_41185, i_41197), 1.0)) * 0.35))})}), TX(4362), Value(0.02)}; invoke(t82296, NM(183), SITE(52177), t82297, uint32_t(3)); }); });
}
(void)({ const Value t82298 = p_41176; ({ const Value t82299[] = {TX(4363), Value(0.0), Value((num(h4_41178) * 0.3)), Value(0.085), TX(4361), TX(11), Value(600.0)}; invoke(t82298, NM(122), SITE(52178), t82299, uint32_t(7)); }); });
(void)({ const Value t82300 = get(p_41176, NM(7), SITE(52179)); invoke(t82300, NM(38), SITE(52180), nullptr, uint32_t(0)); });
}
}
{ double i_41198 = 0.0;
for (; (i_41198 < 6.0); (i_41198 = (i_41198 + 1.0))) {
(void)({ const Value t82302 = p_41176; ({ const Value t82303[] = {listed({listed({Value(({ double t82304 = (num(element(element(Q2_41185, 8.0), 0.0)) - 0.02); (t82304 - (i_41198 * 0.03)); })), element(element(Q2_41185, 8.0), 1.0)}), listed({Value(({ double t82305 = (num(element(element(Q2_41185, 8.0), 0.0)) - 0.02); (t82305 - (i_41198 * 0.03)); })), Value((num(element(element(Q2_41185, 8.0), 1.0)) - 0.03))})}), TX(4361), Value(0.008)}; invoke(t82302, NM(183), SITE(52181), t82303, uint32_t(3)); }); });
} }
return undefined;
}
// function 160915
Value w5604(const Call& c) { (void)c;   const Value G16_41258 = c.fn->held_()[0]; const double dx_41273 = num(c.fn->held_()[1]);  Value m3_41276 = c[0]; Value n3_41277 = c[1]; 
(void)({ const double t82623 = (({ Value t82622 = get(G16_41258, NM(534), SITE(52328)); (num(t82622) - (truthy(n3_41277) ? 0.28 : 0.62)); }) + dx_41273); set(m3_41276, NM(7), Value(t82623), SITE(52329)); t82623; });
(void)({ const double t82624 = 1.0; set(m3_41276, NM(114), Value(t82624), SITE(52330)); t82624; });
(void)({ const double t82625 = (((dx_41273 / 0.42) * 1.0) + (num(n3_41277) * 1.3)); set(m3_41276, NM(111), Value(t82625), SITE(52331)); t82625; });
(void)({ const Value t82626 = made(SHAPE(890), {listed({Value(0.5), Value((-0.12))}), listed({Value(0.48), Value((-0.16))}), Value(0.5), Value(0.84)}); set(m3_41276, NM(633), t82626, SITE(52332)); t82626; });
(void)({ const double t82627 = 1.0; set(m3_41276, NM(638), Value(t82627), SITE(52333)); t82627; });
(void)({ const Value t82628 = TX(1147); set(m3_41276, NM(113), t82628, SITE(52334)); t82628; });
(void)({ const double t82629 = (truthy(n3_41277) ? 0.0 : 1.0); set(m3_41276, NM(108), Value(t82629), SITE(52335)); t82629; });
return undefined;
}
// function 160950
Value w5611(const Call& c) { Globals& G = *now_; (void)c;   const Value l_41293 = c.fn->held_()[0];  Value p2_41300 = c[0]; 
(void)({ const Value t82669 = p2_41300; ({ const Value t82670[] = {Value((-0.1)), Value(0.0), Value(0.2), Value(0.26), TX(4395), G.INK13_5087, Value(0.004)}; invoke(t82669, NM(126), SITE(52373), t82670, uint32_t(7)); }); });
(void)({ const Value t82671 = l_41293; ({ const Value t82672[] = {Value(function(w5612, "", 2, {p2_41300}, 2))}; invoke(t82671, NM(21), SITE(52374), t82672, uint32_t(1)); }); });
(void)({ const Value t82673 = p2_41300; ({ const Value t82674[] = {Value(0.095), Value(0.05), Value(0.02), TX(4142), G.INK13_5087, Value(0.004)}; invoke(t82673, NM(112), SITE(52375), t82674, uint32_t(6)); }); });
return undefined;
}
// fx 161131
Value w5659(const Call& c) { Globals& G = *now_; (void)c;   const bool run9_41451 = truthy(c.fn->held_()[0]); const Value G16_41442 = c.fn->held_()[1]; const Value d_41440 = c.fn->held_()[2]; const Value t_41450 = c.fn->held_()[3]; const double t1_41445 = num(c.fn->held_()[4]); const double x02_41447 = num(c.fn->held_()[5]);  Value x_41461 = c[0]; Value V3_41462 = c[1]; 
if (run9_41451) {
(void)({ const Value t82863[] = {x_41461, V3_41462, G16_41442, get(d_41440, NM(110), SITE(52510)), t_41450, Value(6.0), listed({Value(150.0), Value(152.0), Value(156.0)}), Value(0.3)}; call(G.hazy_5104, undefined, t82863, uint32_t(8)); });
}
if (truthy(({ const Value t82864[] = {t_41450, Value(t1_41445), Value((t1_41445 + 0.4))}; call(G.on6_5089, undefined, t82864, uint32_t(3)); }))) {
(void)({ const Value t82865[] = {x_41461, ({ const Value t82866 = V3_41462; ({ const Value t82867[] = {Value(x02_41447)}; invoke(t82866, NM(83), SITE(52511), t82867, uint32_t(1)); }); }), Value(({ Value t82868 = get(V3_41462, NM(8), SITE(52512)); (num(t82868) - (0.05 * num(get(V3_41462, NM(135), SITE(52513))))); })), get(V3_41462, NM(135), SITE(52514)), t_41450, Value(12.0), Value(0.5)}; call(G.sparks2_4908, undefined, t82865, uint32_t(7)); });
}
if (truthy(({ const Value t82869[] = {t_41450, Value((t1_41445 - 0.05)), Value((t1_41445 + 1.1))}; call(G.on6_5089, undefined, t82869, uint32_t(3)); }))) {
{
double q2_41463 = (((num(t_41450) - t1_41445) + 0.05) / 1.15);
(void)({ Value t82873 = ({ const Value t82870 = V3_41462; ({ const Value t82871[] = {Value(x02_41447)}; invoke(t82870, NM(83), SITE(52515), t82871, uint32_t(1)); }); }); double t82874 = ({ Value t82872 = get(V3_41462, NM(8), SITE(52516)); (num(t82872) - (0.1 * num(get(V3_41462, NM(135), SITE(52517))))); }); double t82875 = ((0.5 + q2_41463) * num(get(V3_41462, NM(135), SITE(52518)))); double t82876 = ((0.12 + (0.2 * q2_41463)) * num(get(V3_41462, NM(135), SITE(52519)))); f1760(x_41461, t82873, Value(t82874), Value(t82875), Value(t82876), listed({Value(170.0), Value(164.0), Value(150.0)}), Value((0.5 * (1.0 - q2_41463)))); });
}
}
return undefined;
}
// at 161381
Value w5737(const Call& c) { Globals& G = *now_; (void)c;   const double b_41678 = num(c.fn->held_()[0]); const double a2_41677 = num(c.fn->held_()[1]); const Value from3_41688 = c.fn->held_()[2]; const double go4_41683 = num(c.fn->held_()[3]); const double top2_41684 = num(c.fn->held_()[4]); const Value G16_41676 = c.fn->held_()[5]; const Value x02_41681 = c.fn->held_()[6]; const Value x12_41682 = c.fn->held_()[7]; const Value tall2_41687 = c.fn->held_()[8]; const double m3_41686 = num(c.fn->held_()[9]); const double c2_41679 = num(c.fn->held_()[10]); const double d_41680 = num(c.fn->held_()[11]); const double back5_41689 = num(c.fn->held_()[12]); const double low9_41685 = num(c.fn->held_()[13]);  Value t_41690 = c[0]; 
if (less(t_41690, Value(b_41678), 0)) {
{
Value u2_41693 = ({ const Value t83336[] = {Value(((num(t_41690) - a2_41677) / (b_41678 - a2_41677)))}; call(G.clamp39_5131, undefined, t83336, uint32_t(1)); }); Value x2_41694 = add(from3_41688, Value((go4_41683 * num(u2_41693))));
return made(SHAPE(940), {x2_41694, Value(top2_41684), Value(1.0), (less(t_41690, Value(a2_41677), 0) ? (less(get(G16_41676, NM(428), SITE(52848)), Value(2.1), 1) ? listed({listed({Value((num(x02_41681) - 0.3)), add(x12_41682, Value(0.3)), tall2_41687, add(get(G16_41676, NM(428), SITE(52847)), Value(0.3))})}) : Value(array())) : ({ Arr* t83337 = array(2); spread(t83337, (less(get(G16_41676, NM(428), SITE(52850)), Value(2.1), 1) ? listed({listed({Value((num(x02_41681) - 0.3)), add(x12_41682, Value(0.3)), tall2_41687, add(get(G16_41676, NM(428), SITE(52849)), Value(0.3))})}) : Value(array()))); t83337->push(listed({Value((num(x02_41681) - 0.3)), x2_41694, Value((m3_41686 - 0.08)), tall2_41687})); Value{t83337}; }))});
}
}
Value u_41691 = ({ const Value t83338[] = {Value(((num(t_41690) - c2_41679) / (d_41680 - c2_41679)))}; call(G.clamp39_5131, undefined, t83338, uint32_t(1)); }); double x_41692 = (back5_41689 + (go4_41683 * num(u_41691)));
return made(SHAPE(940), {Value(x_41692), Value(low9_41685), Value(0.0), (less(t_41690, Value(d_41680), 0) ? listed({listed({Value((num(x02_41681) - 0.3)), add(x12_41682, Value(0.3)), Value((m3_41686 - 0.08)), add(get(G16_41676, NM(428), SITE(52851)), Value(0.3))}), listed({Value((num(x02_41681) - 0.3)), Value(x_41692), Value((-0.2)), Value((m3_41686 + 0.06))})}) : null)});
}
// function 161608
Value w5767(const Call& c) { Globals& G = *now_; (void)c;   const Value G16_41833 = c.fn->held_()[0]; const Value n3_41834 = c.fn->held_()[1]; const Value ox_41855 = c.fn->held_()[2]; const Value hx7_41837 = c.fn->held_()[3]; const Value r_41839 = c.fn->held_()[4]; const Value c2_41832 = c.fn->held_()[5];  Value p2_41870 = c[0]; 
return ({ const Value t83641[] = {p2_41870, get(G16_41833, NM(110), SITE(53041)), n3_41834, Value(((-(num(ox_41855) - num(hx7_41837))) / num(r_41839))), get(c2_41832, NM(1021), SITE(53042))}; call(G.wheel3_1504, undefined, t83641, uint32_t(5)); });
}
// function 161910
Value w5845(const Call& c) { Globals& G = *now_; (void)c;   const Value all6_42138 = c.fn->held_()[0]; const double u_42140 = num(c.fn->held_()[1]);  Value q2_42141 = c[0]; Value i_42142 = c[1]; 
return ({ const Value t84094[] = {element(all6_42138, i_42142), q2_42141, Value(u_42140)}; call(G.mix27_5142, undefined, t84094, uint32_t(3)); });
}
// function 164503
Value w5917(const Call& c) { (void)c;   const Value n3_42491 = c.fn->held_()[0];  Value l2_42496 = c[0]; 
return Value(!truthy(({ const Value t84788 = get(n3_42491, NM(1730), SITE(53801)); ({ const Value t84789[] = {Value(function(w5918, "", 1, {l2_42496}, 2))}; invoke(t84788, NM(55), SITE(53802), t84789, uint32_t(1)); }); })));
}
// function 164505
Value w5919(const Call& c) { (void)c;   const Value s2_42490 = c.fn->held_()[0];  Value q3_42500 = c[0]; 
return ({ const Value t84796 = get(q3_42500, NM(2082), SITE(53805)); !truthy(t84796) ? t84796 : Value(!truthy(({ Value t84792; t84792 = ({ const Value t84795 = ({ const Value t84793 = get(s2_42490, NM(1730), SITE(53806)); ({ const Value t84794[] = {Value(function(w5920, "", 1, {q3_42500}, 2))}; invoke(t84793, NM(355), SITE(53807), t84794, uint32_t(1)); }); }); if (t84795.none()) goto L84791; get(t84795, NM(2082), SITE(53808)); }); L84791: t84792; }))); });
}
// sets 172776
Value f6025() { Globals& G = *now_; 
(void)({ Value t85697 = G.strip4_5576; ({ const Value t85696 = get(get(G.S36_5584, NM(2327), SITE(54569)), NM(1452), SITE(54570)); set(t85697, NM(1452), t85696, SITE(54571)); t85696; }); });
Value mic_42908 = (truthy(({ const bool t85703 = G.afoot_5596; t85703 ? Value(t85703) : ({ const bool t85702 = equal(get(G.S36_5584, NM(726), SITE(54573)), Value(2.0)); !t85702 ? Value(t85702) : ({ Value t85699; t85699 = ({ const Value t85701 = ({ Value t85700 = G.ART_1315; element(t85700, get(G.S36_5584, NM(110), SITE(54574))); }); if (t85701.none()) goto L85698; get(t85701, NM(1092), SITE(54575)); }); L85698: t85699; }); }); })) ? Value(0.0) : get(G.S36_5584, NM(726), SITE(54572)));
(void)({ const Value t85704 = G.voice2_5194; ({ const Value t85705[] = {made(SHAPE(1054), {get(get(G.S36_5584, NM(588), SITE(54576)), NM(360), SITE(54577)), Value((num(get(G.S36_5584, NM(2330), SITE(54578))) / 0.9))})}; invoke(t85704, NM(179), SITE(54579), t85705, uint32_t(1)); }); });
(void)({ const Value t85706 = G.tale2_5556; ({ const Value t85707[] = {made(SHAPE(1054), {get(get(G.S36_5584, NM(588), SITE(54580)), NM(360), SITE(54581)), Value((num(get(G.S36_5584, NM(2330), SITE(54582))) / 0.9))})}; invoke(t85706, NM(179), SITE(54583), t85707, uint32_t(1)); }); });
(void)({ const Value t85708 = G.station4_5568; ({ const Value t85709[] = {made(SHAPE(1055), {get(get(G.S36_5584, NM(588), SITE(54584)), NM(2331), SITE(54585)), get(get(G.S36_5584, NM(588), SITE(54586)), NM(119), SITE(54587)), Value((num(get(G.S36_5584, NM(2330), SITE(54588))) / 0.9)), mic_42908})}; invoke(t85708, NM(179), SITE(54589), t85709, uint32_t(1)); }); });
(void)({ const Value t85710 = G.radio2_5569; ({ const Value t85711[] = {made(SHAPE(1056), {get(get(G.S36_5584, NM(588), SITE(54590)), NM(2332), SITE(54591)), Value((num(get(G.S36_5584, NM(2330), SITE(54592))) / 0.9)), (truthy(({ const bool t85716 = equal(mic_42908, Value(2.0)); !t85716 ? Value(t85716) : ({ Value t85713; t85713 = ({ const Value t85715 = ({ Value t85714 = G.ART_1315; element(t85714, get(G.S36_5584, NM(110), SITE(54593))); }); if (t85715.none()) goto L85712; get(t85715, NM(371), SITE(54594)); }); L85712: t85713; }); })) ? Value(3.0) : mic_42908)})}; invoke(t85710, NM(179), SITE(54595), t85711, uint32_t(1)); }); });
(void)({ const Value t85717 = G.stand7_5567; ({ const Value t85718[] = {made(SHAPE(1057), {Value((({ Value t85719 = get(get(G.S36_5584, NM(588), SITE(54596)), NM(1689), SITE(54597)); (num(t85719) * num(get(G.S36_5584, NM(2330), SITE(54598)))); }) / 0.9)), get(get(G.S36_5584, NM(2286), SITE(54599)), NM(1689), SITE(54600)), mic_42908})}; invoke(t85717, NM(179), SITE(54601), t85718, uint32_t(1)); }); });
(void)({ Value t85721 = G.pa_5566; ({ const bool t85720 = equal(get(get(G.S36_5584, NM(588), SITE(54602)), NM(2333), SITE(54603)), Value(0.0)); set(t85721, NM(854), Value(t85720), SITE(54604)); t85720; }); });
(void)({ const Value t85730 = ({ Arr* t85722 = array(24); spread(t85722, ({ const Value t85723[] = {call(G.ruled2_5658, undefined, nullptr, uint32_t(0))}; call(G.toSim_4016, undefined, t85723, uint32_t(1)); })); spread(t85722, (truthy(({ const bool t85724 = equal(get(G.S36_5584, NM(1019), SITE(54605)), TX(2787)); !t85724 ? Value(t85724) : get(G.S36_5584, NM(422), SITE(54606)); })) ? listed({listed({Value(38.0), Value(0.0)})}) : Value(array()))); t85722->push(listed({Value(39.0), get(G.S36_5584, NM(1738), SITE(54607))})); t85722->push(listed({Value(26.0), get(get(G.S36_5584, NM(588), SITE(54608)), NM(94), SITE(54609))})); t85722->push(listed({Value(27.0), get(get(G.S36_5584, NM(588), SITE(54610)), NM(2334), SITE(54611))})); t85722->push(listed({Value(15.0), get(get(G.S36_5584, NM(588), SITE(54612)), NM(1757), SITE(54613))})); t85722->push(listed({Value(18.0), get(get(G.S36_5584, NM(588), SITE(54614)), NM(1696), SITE(54615))})); t85722->push(listed({Value(25.0), Value(((equal(get(G.S36_5584, NM(1019), SITE(54618)), TX(2201)) || G.airless_5597) ? 0.0 : ({ Value t85725 = get(get(G.S36_5584, NM(588), SITE(54616)), NM(273), SITE(54617)); (num(t85725) * num(G.thin_5598)); })))})); t85722->push(listed({Value(45.0), (equal(get(G.S36_5584, NM(1019), SITE(54621)), TX(2201)) ? Value(0.0) : get(get(G.S36_5584, NM(588), SITE(54619)), NM(412), SITE(54620)))})); t85722->push(listed({Value(84.0), Value(equal(get(G.S36_5584, NM(1019), SITE(54622)), TX(2201)))})); t85722->push(listed({Value(85.0), get(get(G.S36_5584, NM(588), SITE(54623)), NM(412), SITE(54624))})); t85722->push(listed({Value(80.0), get(get(G.S36_5584, NM(588), SITE(54625)), NM(35), SITE(54626))})); t85722->push(listed({Value(81.0), get(get(G.S36_5584, NM(588), SITE(54627)), NM(35), SITE(54628))})); t85722->push(listed({Value(82.0), get(get(G.S36_5584, NM(588), SITE(54629)), NM(787), SITE(54630))})); t85722->push(listed({Value(98.0), (equal(get(G.S36_5584, NM(1019), SITE(54633)), TX(2201)) ? Value(0.0) : get(get(G.S36_5584, NM(588), SITE(54631)), NM(119), SITE(54632)))})); t85722->push(listed({Value(79.0), Value((G.airless_5597 ? 0.0 : ({ Value t85726 = get(get(G.S36_5584, NM(588), SITE(54634)), NM(417), SITE(54635)); (num(t85726) * num(G.thin_5598)); })))})); t85722->push(listed({Value(87.0), Value(G.aside5_5595)})); t85722->push(listed({Value(78.0), get(get(G.S36_5584, NM(588), SITE(54636)), NM(2156), SITE(54637))})); t85722->push(listed({Value(21.0), (truthy(({ const Value t85728 = ({ const Value t85727 = call(G.racing_5608, undefined, nullptr, uint32_t(0)); !truthy(t85727) ? t85727 : get(get(G.S36_5584, NM(2286), SITE(54640)), NM(1689), SITE(54641)); }); !truthy(t85728) ? t85728 : Value(!truthy(get(G.stand7_5567, NM(1879), SITE(54642)))); })) ? get(get(G.S36_5584, NM(588), SITE(54638)), NM(1689), SITE(54639)) : Value(0.0))})); t85722->push(listed({Value(22.0), (truthy(call(G.racing_5608, undefined, nullptr, uint32_t(0))) ? get(get(G.S36_5584, NM(588), SITE(54643)), NM(2333), SITE(54644)) : Value(0.0))})); t85722->push(listed({Value(4.0), (truthy(({ const bool t85729 = G.afoot_5596; t85729 ? Value(t85729) : get(G.host3_5565, NM(1278), SITE(54646)); })) ? Value(0.0) : get(G.S36_5584, NM(726), SITE(54645)))})); t85722->push(listed({Value(5.0), get(G.S36_5584, NM(2330), SITE(54647))})); t85722->push(listed({Value(2.0), Value((truthy(get(G.S36_5584, NM(2324), SITE(54648))) ? 1.0 : 0.0))})); t85722->push(listed({Value(12.0), get(get(get(G.S36_5584, NM(930), SITE(54649)), NM(2117), SITE(54650)), NM(2051), SITE(54651))})); Value{t85722}; }); ({ const Value t85731[] = {Value(function(w6026, "", 1, {}, 2))}; invoke(t85730, NM(21), SITE(54652), t85731, uint32_t(1)); }); });
return undefined;
}
Value w6025(const Call& c) { (void)c;  return Value(f6025()); }
// clear 444
Value w6158(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t87771 = Value(object()); set(self, NM(235), t87771, SITE(56898)); t87771; });
return undefined;
}
// metric 477
Value w6162(const Call& c) { (void)c;     Value car3_43313 = c[0]; 
return listed({listed({TX(2659), listed({listed({TX(2709), TX(2668), TX(2669), Value(0.0), get(car3_43313, NM(2307), SITE(56944))}), listed({TX(5044), TX(2671), TX(2672), Value(0.0), get(car3_43313, NM(2308), SITE(56945)), Value(0.0), Value(0.0), Value(((-num(get(car3_43313, NM(2308), SITE(56946)))) * 0.3))}), listed({TX(5045), TX(5046), TX(5047), Value(1.0), Value((equal(get(car3_43313, NM(2021), SITE(56947)), TX(3028)) ? 16.0 : 32.0)), Value(0.0), Value(0.0), Value((-4.0))}), listed({TX(5048), TX(5049), TX(5047), Value(0.0), get(car3_43313, NM(2309), SITE(56948))}), listed({TX(5050), TX(5051), TX(4815), Value(0.0), Value((equal(get(car3_43313, NM(2021), SITE(56949)), TX(3028)) ? 130.0 : 300.0))}), listed({TX(5052), TX(5053), TX(5054), Value(1.0), Value(40.0)}), listed({TX(5055), TX(5056), TX(4815), Value(1.0), Value(50.0)}), listed({TX(4242), TX(5057), TX(4242), Value(1.0), Value(32.0), Value(25.0), Value(29.0)})})}), listed({TX(5058), ({ Arr* t87822 = array(6); t87822->push((equal(get(car3_43313, NM(2021), SITE(56953)), TX(3028)) ? listed({TX(1211), TX(5059), TX(1211), Value(2.0), Value(1.1)}) : listed({TX(4902), TX(5060), TX(4902), Value(2.0), Value((num(get(car3_43313, NM(1914), SITE(56950))) * 1.8)), Value((num(get(car3_43313, NM(1914), SITE(56951))) * 1.12)), Value((num(get(car3_43313, NM(1914), SITE(56952))) * 1.35))}))); spread(t87822, (equal(get(car3_43313, NM(2021), SITE(56954)), TX(2726)) ? listed({listed({TX(5061), TX(5062), TX(5063), Value(0.0), Value(170.0)})}) : Value(array()))); t87822->push(listed({TX(2482), TX(5064), TX(5065), Value(0.0), Value((num(get(car3_43313, NM(2307), SITE(56955))) * 1.25))})); t87822->push(listed({TX(40), TX(5066), TX(5065), Value(1.0), Value((num(get(car3_43313, NM(2307), SITE(56956))) * 0.09))})); t87822->push(listed({TX(5067), TX(5068), TX(4990), Value(1.0), ({ const Value t87826 = ({ Value t87824; t87824 = ({ const Value t87825 = get(car3_43313, NM(518), SITE(56957)); if (t87825.none()) goto L87823; get(t87825, NM(288), SITE(56958)); }); L87823: t87824; }); truthy(t87826) ? t87826 : Value(60.0); })})); spread(t87822, (less(({ Value t87828; t87828 = ({ const Value t87829 = get(car3_43313, NM(2117), SITE(56959)); if (t87829.none()) goto L87827; get(t87829, NM(2051), SITE(56960)); }); L87827: t87828; }), Value(0.0), 1) ? listed({listed({TX(814), TX(5069), TX(4815), Value(0.0), Value(100.0)})}) : Value(array()))); Value{t87822}; })}), listed({TX(3225), ({ const Value t87830 = listed({listed({TX(5070), TX(5071), TX(4965), Value(0.0), Value(1100.0), Value(960.0), Value(1040.0)}), listed({TX(5072), TX(5073), TX(4965), Value(0.0), Value(160.0), Value(120.0), Value(135.0), Value(40.0)}), listed({TX(5074), TX(5075), TX(5047), Value(1.0), Value(7.0)}), listed({TX(5076), TX(5077), TX(4965), Value(0.0), Value(130.0), Value(106.0), Value(115.0), Value(40.0)})}); ({ const Value t87831[] = {Value(function(w6163, "", 1, {car3_43313}, 2))}; invoke(t87830, NM(52), SITE(56961), t87831, uint32_t(1)); }); })}), listed({TX(5078), listed({listed({TX(5079), TX(5080), TX(5081), Value(0.0), get(car3_43313, NM(2311), SITE(56962))}), listed({TX(2748), TX(5082), TX(4815), Value(0.0), Value(100.0), Value(25.0), Value(60.0), Value((-100.0)), Value(100.0)}), listed({TX(5083), TX(4847), TX(4965), Value(0.0), Value(500.0), Value(300.0), Value(420.0)}), listed({TX(5084), TX(5085), TX(5086), Value(0.0), get(car3_43313, NM(1845), SITE(56963))}), listed({TX(5087), TX(5088), TX(5089), Value(0.0), Value(900.0)})})}), listed({TX(5090), listed({listed({TX(1356), TX(5091), TX(1356), Value(2.0), Value(1.6), Value(0.0), Value(0.0), Value((-1.6))}), listed({TX(5092), TX(5093), TX(4965), Value(0.0), Value(220.0), Value(130.0), Value(165.0), Value(20.0)}), listed({TX(5094), TX(5095), TX(4965), Value(0.0), Value(900.0), Value(430.0), Value(650.0), Value(20.0)}), listed({TX(3094), TX(5096), TX(4815), Value(0.0), Value(100.0)})})})});
}
// has9 4057
double f6471(Value k_45210, Value ch2_45201) { Globals& G = *now_; 
return (truthy(({ Value t92134; t92134 = ({ const Value t92135 = element(G.STAR_105, ch2_45201); if (t92135.none()) goto L92133; ({ const Value t92136[] = {k_45210}; invoke(t92135, NM(277), SITE(59735), t92136, uint32_t(1)); }); }); L92133: t92134; })) ? 1.0 : 0.0);
}
// crackle 4232
Value w6493(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_45331 = c[0]; Value t_45332 = c[1]; Value w_45333 = c[2]; Value h4_45334 = c[3]; Value c2_45335 = c[4]; 
Value x_45336 = get(self, NM(7), SITE(59856));
Box* s2_45337 = box(Value(11.0));

(void)({ const Value t92311 = x_45336; invoke(t92311, NM(31), SITE(59857), nullptr, uint32_t(0)); });
(void)({ const Value t92312 = x_45336; invoke(t92312, NM(290), SITE(59858), nullptr, uint32_t(0)); });
(void)({ const Value t92313 = c2_45335; set(x_45336, NM(25), t92313, SITE(59859)); t92313; });
{ double i_45339 = 0.0;
for (; ({ double t92315 = i_45339; (t92315 < ((num(w_45333) * num(h4_45334)) / 9.0)); }); (i_45339 = (i_45339 + 1.0))) {
(void)({ const Value t92316 = x_45336; ({ const Value t92317[] = {add(l_45331, Value((f6494(s2_45337) * num(w_45333)))), add(t_45332, Value((f6494(s2_45337) * num(h4_45334)))), Value(0.7), Value(0.7)}; invoke(t92316, NM(44), SITE(59860), t92317, uint32_t(4)); }); });
} }
(void)({ const Value t92318 = x_45336; invoke(t92318, NM(38), SITE(59861), nullptr, uint32_t(0)); });
return undefined;
}
// screw 4487
Value w6530(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return undefined;
}
// pos 4764
Value w6563(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value S37_45654 = c[0]; Value r_45655 = c[1]; 
return listed({({ const Value t93130 = self; ({ const Value t93131[] = {({ const Value t93132[] = {Value((num(r_45655) / num(get(S37_45654, NM(288), SITE(60392)))))}; call(G.clamp2_98, undefined, t93132, uint32_t(1)); })}; invoke(t93130, NM(83), SITE(60393), t93131, uint32_t(1)); }); }), Value((-52.0)), Value(0.0), Value((-1.0))});
}
// back 5212
Value w6591(const Call& c) { (void)c;     Value p_45829 = c[0]; Value S37_45830 = c[1]; 
(void)({ const Value t93836 = p_45829; ({ const Value t93837[] = {Value((-131.0)), Value((-99.0)), Value(262.0), Value(198.0), Value(9.0), TX(6013), TX(6014)}; invoke(t93836, NM(621), SITE(60831), t93837, uint32_t(7)); }); });
(void)({ const Value t93838 = p_45829; ({ const Value t93839[] = {Value((-131.0)), Value((-99.0)), Value(262.0), Value(198.0), Value(9.0), null, TX(6015), Value(1.2)}; invoke(t93838, NM(82), SITE(60832), t93839, uint32_t(8)); }); });
for (Walk t93840(listed({listed({Value((-122.0)), Value((-90.0))}), listed({Value(122.0), Value((-90.0))}), listed({Value((-122.0)), Value(90.0)}), listed({Value(122.0), Value(90.0)})})); t93840.next();) { const Value t93841 = listOf(t93840.now()); Value a2_45832 = element(t93841, 0.0); Value b_45833 = element(t93841, 1.0);
(void)({ const Value t93842 = p_45829; ({ const Value t93843[] = {a2_45832, b_45833, Value(4.4), add(a2_45832, b_45833)}; invoke(t93842, NM(2523), SITE(60833), t93843, uint32_t(4)); }); });
}
(void)({ const Value t93844 = p_45829; ({ const Value t93845[] = {Value((-36.0)), Value(0.0), Value(93.0), ({ const Value t93846 = p_45829; ({ const Value t93847[] = {Value((-36.0)), Value(0.0), Value(93.0)}; invoke(t93846, NM(1047), SITE(60834), t93847, uint32_t(3)); }); })}; invoke(t93844, NM(231), SITE(60835), t93845, uint32_t(4)); }); });
(void)({ const Value t93848 = p_45829; ({ const Value t93849[] = {Value((-36.0)), Value(0.0), Value(84.0), TX(5187)}; invoke(t93848, NM(231), SITE(60836), t93849, uint32_t(4)); }); });
(void)({ const Value t93850 = p_45829; ({ const Value t93851[] = {Value((-36.0)), Value(0.0), Value(82.0), TX(6016), TX(6017)}; invoke(t93850, NM(683), SITE(60837), t93851, uint32_t(5)); }); });
Value S210_45831 = get(S37_45830, NM(1097), SITE(60838));
(void)({ const Value t93852 = p_45829; ({ const Value t93853[] = {S37_45830, Value((num(S210_45831) * 0.47)), Value((num(S210_45831) * 0.72)), Value(77.5), Value(7.0), TX(6018)}; invoke(t93852, NM(901), SITE(60839), t93853, uint32_t(6)); }); });
(void)({ const Value t93854 = p_45829; ({ const Value t93855[] = {S37_45830, Value((num(S210_45831) * 0.72)), Value((num(S210_45831) * 0.93)), Value(77.5), Value(7.0), TX(6019)}; invoke(t93854, NM(901), SITE(60840), t93855, uint32_t(6)); }); });
(void)({ const Value t93856 = p_45829; ({ const Value t93857[] = {S37_45830, Value((num(S210_45831) * 0.93)), get(S37_45830, NM(288), SITE(60841)), Value(77.5), Value(7.0), TX(6020)}; invoke(t93856, NM(901), SITE(60842), t93857, uint32_t(6)); }); });
(void)({ const Value t93858 = p_45829; ({ const Value t93859[] = {S37_45830, Value(73.0), made(SHAPE(1167), {Value(5.0), Value(5.0), listed({Value(12.0), Value(0.0), Value(7.0)}), listed({Value(3.0), Value(0.0), Value(1.4)}), listed({TX(5658), Value(0.0), TX(6021)})})}; invoke(t93858, NM(2509), SITE(60843), t93859, uint32_t(3)); }); });
(void)({ const Value t93860 = p_45829; ({ const Value t93861[] = {S37_45830, Value(49.0), Value(14.0), TX(5658), made(SHAPE(1125), {made(SHAPE(1085), {Value(0.58), Value(0.17), Value(0.6)})})}; invoke(t93860, NM(2510), SITE(60844), t93861, uint32_t(5)); }); });
(void)({ const Value t93862 = p_45829; ({ const Value t93863[] = {add(TX(5423), get(S37_45830, NM(2511), SITE(60845))), Value((-36.0)), Value(23.0), Value(8.5), TX(6022), made(SHAPE(1154), {TX(5620), Value(700.0)})}; invoke(t93862, NM(596), SITE(60846), t93863, uint32_t(6)); }); });
(void)({ const Value t93864 = p_45829; ({ const Value t93865[] = {Value((-66.0)), Value(42.0), Value(22.0), Value(23.0), Value(2.0), TX(5194), TX(5975)}; invoke(t93864, NM(269), SITE(60847), t93865, uint32_t(7)); }); });
(void)({ const Value t93866 = p_45829; ({ const Value t93867[] = {Value((-41.0)), Value(42.0), Value(40.0), Value(23.0), Value(2.0), TX(5194), TX(5975)}; invoke(t93866, NM(269), SITE(60848), t93867, uint32_t(7)); }); });
for (Walk t93868(listed({listed({Value((-60.0)), TX(3837)}), listed({Value(0.0), TX(5137)}), listed({Value(60.0), TX(5133)})})); t93868.next();) { const Value t93869 = listOf(t93868.now()); Value y_45834 = element(t93869, 0.0); Value n3_45835 = element(t93869, 1.0);
{
(void)({ const Value t93870 = p_45829; ({ const Value t93871[] = {Value(94.0), y_45834, Value(28.5), ({ const Value t93872 = p_45829; ({ const Value t93873[] = {Value(94.0), y_45834, Value(28.5)}; invoke(t93872, NM(1047), SITE(60849), t93873, uint32_t(3)); }); })}; invoke(t93870, NM(231), SITE(60850), t93871, uint32_t(4)); }); });
(void)({ const Value t93874 = p_45829; ({ const Value t93875[] = {Value(94.0), y_45834, Value(24.6), Value((-110.0)), Value(110.0), made(SHAPE(1173), {Value(4.0), n3_45835, TX(5187), (equal(y_45834, Value(0.0)) ? TX(6020) : null), Value(8.0)})}; invoke(t93874, NM(1133), SITE(60851), t93875, uint32_t(6)); }); });
}
}
return undefined;
}
// back 5341
Value w6602(const Call& c) { Globals& G = *now_; (void)c;     Value p_45880 = c[0]; Value S37_45881 = c[1]; 
Value x_45882 = get(p_45880, NM(7), SITE(60942));
Box* s2_45883 = box(Value(9.0));
Value edge5_45885 = Value(array());

(void)f6604((-108.0), (-92.0), 104.0, (-96.0), 14.0, edge5_45885, s2_45883);
(void)f6604(104.0, (-96.0), 111.0, 88.0, 13.0, edge5_45885, s2_45883);
(void)f6604(111.0, 88.0, (-104.0), 95.0, 15.0, edge5_45885, s2_45883);
(void)f6604((-104.0), 95.0, (-108.0), (-92.0), 12.0, edge5_45885, s2_45883);
(void)({ const Value t94019 = p_45880; ({ const Value t94020[] = {({ const Value t94021 = edge5_45885; ({ const Value t94022[] = {Value(function(w6605, "", 2, {}, 2))}; invoke(t94021, NM(16), SITE(60943), t94022, uint32_t(1)); }); }), Value(0.0), TX(6049)}; invoke(t94019, NM(278), SITE(60944), t94020, uint32_t(3)); }); });
(void)({ const Value t94023 = p_45880; ({ const Value t94024[] = {edge5_45885, Value(0.0), TX(6050)}; invoke(t94023, NM(278), SITE(60945), t94024, uint32_t(3)); }); });
(void)({ const Value t94025 = x_45882; invoke(t94025, NM(31), SITE(60946), nullptr, uint32_t(0)); });
(void)({ const Value t94026 = x_45882; invoke(t94026, NM(290), SITE(60947), nullptr, uint32_t(0)); });
{ double i_45897 = (-100.0);
for (; (i_45897 < 100.0); (void)(i_45897 = (i_45897 + 7.0))) {
(void)({ const Value t94028 = p_45880; ({ const Value t94029[] = {TX(6051), Value(1.6), Value((-115.0)), Value(i_45897), Value(115.0), Value((i_45897 + 2.0))}; invoke(t94028, NM(48), SITE(60948), t94029, uint32_t(6)); }); });
} }
(void)({ const Value t94030 = p_45880; ({ const Value t94031[] = {Value((-60.0)), Value(60.0), Value(90.0), Value(34.0), Value(0.0), TX(6052)}; invoke(t94030, NM(82), SITE(60949), t94031, uint32_t(6)); }); });
(void)({ const Value t94032 = x_45882; invoke(t94032, NM(38), SITE(60950), nullptr, uint32_t(0)); });
for (Walk t94033(listed({listed({Value((-96.0)), Value((-82.0)), Value((-0.7))}), listed({Value(96.0), Value((-84.0)), Value(0.75)})})); t94033.next();) { const Value t94034 = listOf(t94033.now()); Value a2_45898 = element(t94034, 0.0); Value b_45899 = element(t94034, 1.0); Value r_45900 = element(t94034, 2.0);
{
(void)({ const Value t94035 = x_45882; invoke(t94035, NM(31), SITE(60951), nullptr, uint32_t(0)); });
(void)({ const Value t94036 = x_45882; ({ const Value t94037[] = {a2_45898, b_45899}; invoke(t94036, NM(180), SITE(60952), t94037, uint32_t(2)); }); });
(void)({ const Value t94038 = x_45882; ({ const Value t94039[] = {r_45900}; invoke(t94038, NM(556), SITE(60953), t94039, uint32_t(1)); }); });
(void)({ const Value t94040 = p_45880; ({ const Value t94041[] = {Value((-22.0)), Value((-8.0)), Value(44.0), Value(16.0), Value(0.0), TX(6053), TX(6054), Value(0.8)}; invoke(t94040, NM(82), SITE(60954), t94041, uint32_t(8)); }); });
(void)({ const Value t94042 = x_45882; invoke(t94042, NM(38), SITE(60955), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t94043 = TX(82); set(x_45882, NM(157), t94043, SITE(60956)); t94043; });
(void)({ const Value t94044 = p_45880; ({ const Value t94045[] = {Value((-2.0)), Value((-8.0)), Value(77.0), Value(2.0), TX(3860), ({ const Value t94046 = p_45880; ({ const Value t94047[] = {S37_45881, Value(0.0)}; invoke(t94046, NM(1385), SITE(60957), t94047, uint32_t(2)); }); }), ({ const Value t94048 = p_45880; ({ const Value t94049[] = {S37_45881, get(S37_45881, NM(288), SITE(60958))}; invoke(t94048, NM(1385), SITE(60959), t94049, uint32_t(2)); }); })}; invoke(t94044, NM(47), SITE(60960), t94045, uint32_t(7)); }); });
(void)({ const Value t94050 = TX(666); set(x_45882, NM(157), t94050, SITE(60961)); t94050; });
(void)({ const Value t94051 = p_45880; ({ const Value t94052[] = {S37_45881, Value(76.0), made(SHAPE(1153), {Value(2.0), Value(1.0), listed({Value(12.0), Value(7.0), Value(0.0)}), listed({Value(3.6), Value(2.4), Value(0.0)}), listed({TX(6055), TX(6055), Value(0.0)}), TX(6056)})}; invoke(t94051, NM(2509), SITE(60962), t94052, uint32_t(3)); }); });
(void)({ const Value t94053 = p_45880; ({ const Value t94054[] = {S37_45881, Value(53.0), Value(17.0), TX(6055), made(SHAPE(1112), {made(SHAPE(1177), {Value(0.62), Value(0.13), Value(0.9), TX(82), Value(0.07)}), TX(6056)})}; invoke(t94053, NM(2510), SITE(60963), t94054, uint32_t(5)); }); });
(void)({ const Value t94055 = TX(6056); set(x_45882, NM(158), t94055, SITE(60964)); t94055; });
(void)({ const double t94056 = 2.4; set(x_45882, NM(162), Value(t94056), SITE(60965)); t94056; });
(void)({ const Value t94057 = x_45882; invoke(t94057, NM(159), SITE(60966), nullptr, uint32_t(0)); });
Value A3_45887 = ({ const Value t94058 = p_45880; ({ const Value t94059[] = {S37_45881, get(S37_45881, NM(1097), SITE(60967))}; invoke(t94058, NM(1385), SITE(60968), t94059, uint32_t(2)); }); }); Value Z6_45888 = ({ const Value t94060 = p_45880; ({ const Value t94061[] = {S37_45881, get(S37_45881, NM(288), SITE(60969))}; invoke(t94060, NM(1385), SITE(60970), t94061, uint32_t(2)); }); });
{ double i_45901 = 0.0;
for (; (i_45901 <= 22.0); (i_45901 = (i_45901 + 1.0))) {
{
Value q2_45902 = ({ const Value t94063[] = {A3_45887, Z6_45888, Value((i_45901 / 22.0))}; call(G.mix_100, undefined, t94063, uint32_t(3)); }); double k_45903 = (truthy(double(i32(i_45901) & i32(1.0))) ? 88.0 : 78.0);
(void)({ const Value t94064 = x_45882; ({ const Value t94065[] = {Value(((-2.0) + (std::cos(num(q2_45902)) * k_45903))), Value(((-8.0) + (std::sin(num(q2_45902)) * k_45903)))}; invoke(t94064, NM(165), SITE(60971), t94065, uint32_t(2)); }); });
}
} }
(void)({ const Value t94066 = x_45882; invoke(t94066, NM(163), SITE(60972), nullptr, uint32_t(0)); });
(void)({ const Value t94067 = p_45880; ({ const Value t94068[] = {add(TX(6057), get(S37_45881, NM(2511), SITE(60973))), Value((-2.0)), Value(34.0), Value(10.5), TX(6058), made(SHAPE(1155), {TX(4623), Value(700.0), Value(62.0)})}; invoke(t94067, NM(37), SITE(60974), t94068, uint32_t(6)); }); });
for (Walk t94069(listed({listed({Value((-44.0)), Value(72.0), Value(40.0), Value(40.0), Value((-0.05)), TX(6059)}), listed({Value(28.0), Value(73.0), Value(78.0), Value(38.0), Value(0.035), TX(6060)})})); t94069.next();) { const Value t94070 = listOf(t94069.now()); Value a2_45904 = element(t94070, 0.0); Value b_45905 = element(t94070, 1.0); Value w_45906 = element(t94070, 2.0); Value h4_45907 = element(t94070, 3.0); Value r_45908 = element(t94070, 4.0); Value c2_45909 = element(t94070, 5.0);
{
(void)({ const Value t94071 = x_45882; invoke(t94071, NM(31), SITE(60975), nullptr, uint32_t(0)); });
(void)({ const Value t94072 = x_45882; ({ const Value t94073[] = {a2_45904, b_45905}; invoke(t94072, NM(180), SITE(60976), t94073, uint32_t(2)); }); });
(void)({ const Value t94074 = x_45882; ({ const Value t94075[] = {r_45908}; invoke(t94074, NM(556), SITE(60977), t94075, uint32_t(1)); }); });
(void)({ const Value t94076 = p_45880; ({ const Value t94077[] = {Value((((-num(w_45906)) / 2.0) + 1.5)), Value((((-num(h4_45907)) / 2.0) + 2.5)), w_45906, h4_45907, Value(0.0), TX(6061)}; invoke(t94076, NM(82), SITE(60978), t94077, uint32_t(6)); }); });
(void)({ const Value t94078 = p_45880; ({ const Value t94079[] = {Value(((-num(w_45906)) / 2.0)), Value(((-num(h4_45907)) / 2.0)), w_45906, h4_45907, Value(0.0), c2_45909}; invoke(t94078, NM(82), SITE(60979), t94079, uint32_t(6)); }); });
(void)({ const Value t94080 = x_45882; invoke(t94080, NM(38), SITE(60980), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t94081 = p_45880; ({ const Value t94082[] = {TX(6062), Value(2.0), Value(111.0), Value((-60.0)), Value(96.0), Value((-52.0)), Value(88.0), Value((-62.0)), Value(82.0), Value((-66.0))}; invoke(t94081, NM(48), SITE(60981), t94082, uint32_t(10)); }); });
(void)({ const Value t94083 = p_45880; ({ const Value t94084[] = {Value(76.0), Value((-73.0)), Value(8.0), Value(11.0), Value(1.0), TX(6062)}; invoke(t94083, NM(82), SITE(60982), t94084, uint32_t(6)); }); });
return undefined;
}
// back 6200
Value w6691(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_46288 = c[0]; Value S37_46289 = c[1]; Value D9_46290 = c[2]; 
(void)({ const Value t95245 = p_46288; ({ const Value t95246[] = {Value((-162.0)), Value((-74.0)), Value(324.0), Value(148.0), Value(8.0), ({ const Value t95247 = p_46288; ({ const Value t95248[] = {Value(0.0), Value(0.0), Value(130.0)}; invoke(t95247, NM(1047), SITE(61741), t95248, uint32_t(3)); }); })}; invoke(t95245, NM(82), SITE(61742), t95246, uint32_t(6)); }); });
(void)({ const Value t95249 = p_46288; ({ const Value t95250[] = {Value((-157.0)), Value((-69.0)), Value(314.0), Value(138.0), Value(6.0), TX(5341)}; invoke(t95249, NM(82), SITE(61743), t95250, uint32_t(6)); }); });
(void)({ const Value t95251 = p_46288; ({ const Value t95252[] = {Value((-157.0)), Value(38.0), Value(314.0), Value(31.0), Value(3.0), TX(6264), TX(6265), Value(9.0)}; invoke(t95251, NM(621), SITE(61744), t95252, uint32_t(8)); }); });
(void)({ const Value t95253 = p_46288; ({ const Value t95254[] = {Value((-150.0)), Value((-62.0)), Value(300.0), Value(94.0), Value(4.0), TX(6266), TX(6267), Value(1.2)}; invoke(t95253, NM(82), SITE(61745), t95254, uint32_t(8)); }); });
(void)({ const Value t95255[] = {Value(38.0), Value(function(w6692, "", 2, {p_46288, S37_46289, self}, 2))}; call(G.rowOf_137, undefined, t95255, uint32_t(2)); });
double n3_46291 = ({ Value t95256 = get(S37_46289, NM(288), SITE(61746)); (num(t95256) / num(get(S37_46289, NM(2534), SITE(61747)))); }); Value e_46292 = ({ const Value t95257 = p_46288; ({ const Value t95258[] = {S37_46289, Value((280.0 / n3_46291)), Value(8.0), Value(0.85)}; invoke(t95257, NM(304), SITE(61748), t95258, uint32_t(4)); }); });
{ Value i_46295 = Value(0.0);
for (; less(i_46295, Value(n3_46291), 2); (void)(i_46295 = add(i_46295, e_46292))) {
(void)({ const Value t95260 = p_46288; ({ const Value t95261[] = {Value(toStr(Value(({ double t95263 = ({ Value t95262 = i_46295; (num(t95262) * num(get(S37_46289, NM(2534), SITE(61749)))); }); (t95263 / num(get(S37_46289, NM(2511), SITE(61750)))); })))), ({ const Value t95264[] = {({ const Value t95265 = self; ({ const Value t95266[] = {Value((num(i_46295) / n3_46291))}; invoke(t95265, NM(83), SITE(61751), t95266, uint32_t(1)); }); }), Value((-138.0)), Value(138.0)}; call(G.clamp2_98, undefined, t95264, uint32_t(3)); }), Value((-51.0)), Value(8.0), (({ double t95268 = ({ Value t95267 = i_46295; (num(t95267) * num(get(S37_46289, NM(2534), SITE(61752)))); }); less(Value(t95268), get(S37_46289, NM(1097), SITE(61753)), 3); }) ? TX(6256) : TX(6268)), made(SHAPE(1154), {TX(5620), Value(700.0)})}; invoke(t95260, NM(37), SITE(61754), t95261, uint32_t(6)); }); });
} }
(void)({ const Value t95269 = p_46288; ({ const Value t95270[] = {TX(6269), Value(1.2), Value((-44.0)), Value((-16.0)), Value((-44.0)), Value(26.0)}; invoke(t95269, NM(48), SITE(61755), t95270, uint32_t(6)); }); });
(void)({ const Value t95271 = p_46288; ({ const Value t95272[] = {TX(6269), Value(1.2), Value(68.0), Value((-16.0)), Value(68.0), Value(26.0)}; invoke(t95271, NM(48), SITE(61756), t95272, uint32_t(6)); }); });
{ double i_46296 = 0.0;
for (; (i_46296 < 7.0); (i_46296 = (i_46296 + 1.0))) {
(void)({ const Value t95274 = p_46288; ({ const Value t95275[] = {Value(((-138.0) + (i_46296 * 40.0))), Value(46.0), Value(34.0), Value(15.0), Value(3.0), ({ const Value t95276 = p_46288; ({ const Value t95277[] = {Value(0.0), Value(46.0), Value(0.0), Value(61.0), TX(6270), TX(5974)}; invoke(t95276, NM(1062), SITE(61757), t95277, uint32_t(6)); }); }), TX(5576)}; invoke(t95274, NM(82), SITE(61758), t95275, uint32_t(7)); }); });
} }
return undefined;
}
// on 7231
Value w6799(const Call& c) { Globals& G = *now_; (void)c;     Value p_46821 = c[0]; Value v_46822 = c[1]; 
(void)({ const Value t96448 = p_46821; ({ const Value t96449[] = {get(v_46822, NM(899), SITE(62860)), Value((-1.2)), Value((-1.0)), Value(4.4), TX(265)}; invoke(t96448, NM(2438), SITE(62861), t96449, uint32_t(5)); }); });
(void)({ const Value t96450 = p_46821; ({ const Value t96451[] = {get(G.U_21, NM(115), SITE(62862)), Value((-1.2)), Value(3.2), Value(1.2), TX(6366)}; invoke(t96450, NM(2553), SITE(62863), t96451, uint32_t(5)); }); });
(void)({ const Value t96452 = p_46821; ({ const Value t96453[] = {get(v_46822, NM(35), SITE(62864)), Value(7.4), Value((-0.6)), Value(3.2), TX(265)}; invoke(t96452, NM(2438), SITE(62865), t96453, uint32_t(5)); }); });
return undefined;
}
// function 7455
Value w6831(const Call& c) { (void)c;   const Value put6_46921 = c.fn->held_()[0];  Value c3_46925 = c[0]; 
return Value(({ Value t96648 = get(c3_46925, NM(135), SITE(63066)); equal(t96648, element(put6_46921, 3.0)); }));
}
// function 8333
Value w6940(const Call& c) { (void)c;   const Value v_47389 = c.fn->held_()[0];  const Value t97968 = listOf(c[0]); Value w_47390 = element(t97968, 0.0); Value g_47391 = element(t97968, 1.0); Value i_47392 = c[1]; 
return listed({(equal(i_47392, Value(1.0)) ? TX(6454) : (equal(i_47392, Value(2.0)) ? TX(6455) : w_47390)), element(v_47389, i_47392), g_47391});
}
// n 9578
Value w7045(const Call& c) { (void)c;     Value r_47988 = c[0]; 
return Value((70.0 + double(i32((num(({ const Value t99111[] = {Value(4.0)}; call(r_47988, undefined, t99111, uint32_t(1)); })) * 50.0)) | i32(0.0))));
}
// parse 10220
Value w7076(const Call& c) { Globals& G = *now_; (void)c;     Value f3_48127 = c[0]; 
if (!equal(Value(kindOf(f3_48127)), TX(100))) {
return listed({null, Value((truthy(({ const Value t99287 = f3_48127; !truthy(t99287) ? t99287 : ({ const Value t99286 = get(f3_48127, NM(857), SITE(65350)); truthy(t99286) ? t99286 : ({ const Value t99284 = G.SOFT_383; ({ const Value t99285[] = {f3_48127}; invoke(t99284, NM(57), SITE(65351), t99285, uint32_t(1)); }); }); }); })) ? 0.0 : 1.0))});
}
if (equal(element(f3_48127, 0.0), TX(1341))) {
return listed({({ const Value t99288 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t99289[] = {Value(function(w7077, "", 1, {f3_48127}, 2))}; invoke(t99288, NM(16), SITE(65352), t99289, uint32_t(1)); }); }), Value((less(lengthOf(f3_48127, SITE(65355)), Value(7.0), 1) ? (num(({ const Value t99290[] = {({ const Value t99291 = f3_48127; ({ const Value t99292[] = {Value(7.0), Value(9.0)}; invoke(t99291, NM(211), SITE(65354), t99292, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(1106), SITE(65353)), undefined, t99290, uint32_t(2)); })) / 255.0) : 1.0))});
}
Value q2_48128 = ({ const Value t99299 = ({ const Value t99297 = ({ const Value t99293 = f3_48127; ({ const Value t99294[] = {add(({ const Value t99295 = f3_48127; ({ const Value t99296[] = {TX(1394)}; invoke(t99295, NM(357), SITE(65356), t99296, uint32_t(1)); }); }), Value(1.0)), Value((-1.0))}; invoke(t99293, NM(211), SITE(65357), t99294, uint32_t(2)); }); }); ({ const Value t99298[] = {TX(1)}; invoke(t99297, NM(20), SITE(65358), t99298, uint32_t(1)); }); }); ({ const Value t99300[] = {global(NM(1043), SITE(65359))}; invoke(t99299, NM(16), SITE(65360), t99300, uint32_t(1)); }); });
return listed({({ const Value t99301 = q2_48128; ({ const Value t99302[] = {Value(0.0), Value(3.0)}; invoke(t99301, NM(211), SITE(65361), t99302, uint32_t(2)); }); }), ({ const Value t99303 = element(q2_48128, 3.0); !t99303.none() ? t99303 : Value(1.0); })});
}
// wet 11358
Value w7137(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_48371 = c[0]; Value z_48372 = c[1]; 
if (((({ Value t99685 = get(self, NM(95), SITE(65698)); equal(t99685, ({ 0.0; undefined; })); }) || less(X_48371, get(self, NM(95), SITE(65699)), 0)) || less(X_48371, get(self, NM(96), SITE(65700)), 1))) {
(void)({ const Value t99686 = self; ({ const Value t99687[] = {X_48371, X_48371}; invoke(t99686, NM(74), SITE(65701), t99687, uint32_t(2)); }); });
}
for (Walk t99688(get(self, NM(183), SITE(65702))); t99688.next();) { Value b_48373 = t99688.now();
{
Value S37_48374 = ({ const Value t99689 = self; ({ const Value t99690[] = {b_48373, X_48371}; invoke(t99689, NM(347), SITE(65703), t99690, uint32_t(2)); }); });
if (truthy(({ const Value t99692 = ({ const Value t99691 = S37_48374; !truthy(t99691) ? t99691 : Value(less(z_48372, Value((num(get(b_48373, NM(197), SITE(65704))) * 0.93)), 1)); }); !truthy(t99692) ? t99692 : Value(less(z_48372, Value((num(element(S37_48374, 1.0)) * 1.03)), 0)); }))) {
return Value(true);
}
}
}
return Value(false);
}
// function 11637
Value w7152(const Call& c) { (void)c;   const Value c2_48400 = c.fn->held_()[0]; const Value X_48401 = c.fn->held_()[1]; const Value Y_48402 = c.fn->held_()[2]; const Value x_48395 = c.fn->held_()[3]; const Value m3_48397 = c.fn->held_()[4]; const Value dir_48399 = c.fn->held_()[5]; const Value y_48396 = c.fn->held_()[6];  const Value t99751 = listOf(c[0]); Value a2_48408 = element(t99751, 0.0); Value b_48409 = element(t99751, 1.0); Value i_48410 = c[1]; 
return ({ const Value t99752 = c2_48400; const Value t99753 = element(t99752, (truthy(i_48410) ? TX(102) : TX(103))); ({ const Value t99754[] = {f7149(a2_48408, x_48395, m3_48397, dir_48399), Value(f7150(b_48409, y_48396, m3_48397))}; call(t99753, t99752, t99754, uint32_t(2)); }); });
}
// tri 12269
Value w7202(const Call& c) { (void)c;     Value P14_48785 = c[0]; Value a2_48786 = c[1]; Value b_48787 = c[2]; Value w_48788 = c[3]; Value h4_48789 = c[4]; Value q2_48790 = c[5]; Value t100701 = c[6]; if (t100701.undef()) t100701 = Value(0.5); Value ov3_48791 = t100701; 
return ({ const Value t100702 = P14_48785; ({ const Value t100703[] = {listed({listed({Value((num(a2_48786) - num(ov3_48791))), Value((num(b_48787) - 0.3))}), listed({add(a2_48786, Value((num(w_48788) / 2.0))), add(b_48787, h4_48789)}), listed({add(add(a2_48786, w_48788), ov3_48791), Value((num(b_48787) - 0.3))})}), ({ const Value t100704 = P14_48785; ({ const Value t100705[] = {q2_48790}; invoke(t100704, NM(249), SITE(66404), t100705, uint32_t(1)); }); })}; invoke(t100702, NM(245), SITE(66405), t100703, uint32_t(2)); }); });
}
// X 13476
Value f7295(Value a2_49327, Value x_49316, Value m3_49318) { 
return add(x_49316, Value((num(a2_49327) * num(m3_49318))));
}
// krampus 14743
Value w7385(const Call& c) { Globals& G = *now_; (void)c;     Value K_49956 = c[0]; Value q2_49957 = c[1]; Value T4_49958 = c[2]; 
{ double j_49962 = 0.0;
for (; (j_49962 < 5.0); (j_49962 = (j_49962 + 1.0))) {
{
Value X_49963 = ({ Value t104081 = ({ Value t104079 = get(q2_49957, NM(77), SITE(68704)); add(t104079, Value(((j_49962 - 2.0) * 1.7))); }); add(t104081, Value((0.5 * std::sin(({ double t104080 = (num(get(K_49956, NM(123), SITE(68705))) * 1.4); (t104080 + (j_49962 * 2.0)); }))))); }); const Value t104084 = listOf(({ const Value t104082 = T4_49958; ({ const Value t104083[] = {X_49963}; invoke(t104082, NM(53), SITE(68706), t104083, uint32_t(1)); }); })); Value x2_49964 = element(t104084, 0.0); Value y2_49965 = element(t104084, 1.0); const Value t104085 = K_49956; needObject(t104085); Value c3_49966 = get(t104085, NM(128), SITE(68707)); const Value t104086 = T4_49958; needObject(t104086); Value m3_49967 = get(t104086, NM(235), SITE(68708));
(void)({ const Value t104087 = K_49956; ({ const Value t104088[] = {X_49963, get(q2_49957, NM(108), SITE(68709)), made(SHAPE(1264), {TX(6546), TX(6563), TX(1157), Value(({ double t104089 = (num(get(K_49956, NM(123), SITE(68710))) * 5.0); (t104089 + j_49962); })), Value(((std::sin(({ double t104090 = (num(get(K_49956, NM(123), SITE(68711))) * 0.7); (t104090 + j_49962); })) > 0.0) ? 1.0 : (-1.0)))})}; invoke(t104087, NM(125), SITE(68712), t104088, uint32_t(3)); }); });
(void)({ const Value t104093 = ({ const Value t104091 = T4_49958; ({ const Value t104092[] = {listed({Value(196.0), Value(180.0), Value(148.0)})}; invoke(t104091, NM(161), SITE(68713), t104092, uint32_t(1)); }); }); set(c3_49966, NM(158), t104093, SITE(68714)); t104093; });
(void)({ const double t104094 = Jmax(1.0, (0.07 * num(m3_49967))); set(c3_49966, NM(162), Value(t104094), SITE(68715)); t104094; });
(void)({ const Value t104095 = c3_49966; invoke(t104095, NM(159), SITE(68716), nullptr, uint32_t(0)); });
(void)({ const Value t104096 = c3_49966; ({ const Value t104097[] = {Value((num(x2_49964) - (0.07 * num(m3_49967)))), Value((num(y2_49965) - (1.64 * num(m3_49967))))}; invoke(t104096, NM(166), SITE(68717), t104097, uint32_t(2)); }); });
(void)({ const Value t104098 = c3_49966; ({ const Value t104099[] = {Value((num(x2_49964) - (0.26 * num(m3_49967)))), Value((num(y2_49965) - (1.86 * num(m3_49967)))), Value((num(x2_49964) - (0.14 * num(m3_49967)))), Value((num(y2_49965) - (2.14 * num(m3_49967))))}; invoke(t104098, NM(212), SITE(68718), t104099, uint32_t(4)); }); });
(void)({ const Value t104100 = c3_49966; ({ const Value t104101[] = {add(x2_49964, Value((0.09 * num(m3_49967)))), Value((num(y2_49965) - (1.64 * num(m3_49967))))}; invoke(t104100, NM(166), SITE(68719), t104101, uint32_t(2)); }); });
(void)({ const Value t104102 = c3_49966; ({ const Value t104103[] = {add(x2_49964, Value((0.28 * num(m3_49967)))), Value((num(y2_49965) - (1.86 * num(m3_49967)))), add(x2_49964, Value((0.16 * num(m3_49967)))), Value((num(y2_49965) - (2.14 * num(m3_49967))))}; invoke(t104102, NM(212), SITE(68720), t104103, uint32_t(4)); }); });
(void)({ const Value t104104 = c3_49966; invoke(t104104, NM(163), SITE(68721), nullptr, uint32_t(0)); });
}
} }
const Value t104107 = listOf(({ const Value t104105 = T4_49958; ({ const Value t104106[] = {add(get(q2_49957, NM(77), SITE(68722)), Value(5.0))}; invoke(t104105, NM(53), SITE(68723), t104106, uint32_t(1)); }); })); Value x_49959 = element(t104107, 0.0); Value y_49960 = element(t104107, 1.0); const Value t104108 = K_49956; needObject(t104108); Value c2_49961 = get(t104108, NM(128), SITE(68724));
if (less(get(get(K_49956, NM(171), SITE(68725)), NM(203), SITE(68726)), Value(0.01), 1)) {
{
(void)({ const Value t104113 = ({ const Value t104109 = K_49956; ({ const Value t104110[] = {listed({Value(255.0), Value(150.0), Value(60.0)}), Value((0.7 * num(({ const Value t104111 = get(K_49956, NM(171), SITE(68727)); ({ const Value t104112[] = {Value(0.5), Value(1.0), Value((-2.0)), Value(1.5)}; invoke(t104111, NM(101), SITE(68728), t104112, uint32_t(4)); }); }))))}; invoke(t104109, NM(233), SITE(68729), t104110, uint32_t(2)); }); }); set(c2_49961, NM(25), t104113, SITE(68730)); t104113; });
(void)({ const Value t104114 = c2_49961; invoke(t104114, NM(159), SITE(68731), nullptr, uint32_t(0)); });
(void)({ const Value t104115 = c2_49961; ({ const Value t104116[] = {x_49959, Value((num(y_49960) - (0.5 * num(get(T4_49958, NM(235), SITE(68732)))))), Value(({ double t104117 = (0.4 + (0.1 * std::sin((num(get(K_49956, NM(123), SITE(68733))) * 12.0)))); (t104117 * num(get(T4_49958, NM(235), SITE(68734)))); })), Value(0.0), Value(G.TAU11_539)}; invoke(t104115, NM(175), SITE(68735), t104116, uint32_t(5)); }); });
(void)({ const Value t104118 = c2_49961; invoke(t104118, NM(161), SITE(68736), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// houseboats 16069
Value w7459(const Call& c) { Globals& G = *now_; (void)c;     Value K_50609 = c[0]; Value i_50610 = c[1]; Value T4_50611 = c[2]; 
Value R3_50612 = ({ const Value t106038[] = {K_50609}; call(G.river2_571, undefined, t106038, uint32_t(1)); });
if (!truthy(R3_50612)) {
return undefined;
}
Value y_50613 = ({ const Value t106039 = K_50609; ({ const Value t106040[] = {get(R3_50612, NM(422), SITE(69949)), get(i_50610, NM(108), SITE(69950))}; invoke(t106039, NM(297), SITE(69951), t106040, uint32_t(2)); }); }); double n3_50614 = 4.0;
{ double e_50616 = 0.0;
for (; (e_50616 < n3_50614); (e_50616 = (e_50616 + 1.0))) {
{
Value P15_50617 = ({ Value t106043 = ({ Obj* t106042 = object(2); copyInto(t106042, T4_50611); t106042->put(NM(8), y_50613); Value{t106042}; }); f126(K_50609, t106043, made(SHAPE(1277), {Value(((e_50616 - (n3_50614 / 2.0)) * 15.0)), Value(1.0)})); }); Value q2_50618 = ({ Value t106045 = listed({listed({Value(196.0), Value(188.0), Value(170.0)}), listed({Value(120.0), Value(146.0), Value(152.0)}), listed({Value(176.0), Value(92.0), Value(70.0)}), listed({Value(206.0), Value(204.0), Value(196.0)})}); element(t106045, Jmod(num(({ double t106044 = e_50616; add(Value(t106044), get(i_50610, NM(106), SITE(69952))); })), 4.0)); }); double b_50619 = (0.08 * std::sin(({ double t106046 = (num(get(K_50609, NM(123), SITE(69953))) * 0.7); (t106046 + (e_50616 * 2.0)); })));
(void)({ const Value t106047 = P15_50617; ({ const Value t106048[] = {Value((-6.0)), Value(b_50619), Value(12.4), Value(0.8), listed({Value(72.0), Value(78.0), Value(84.0)})}; invoke(t106047, NM(82), SITE(69954), t106048, uint32_t(5)); }); });
(void)({ const Value t106049 = P15_50617; ({ const Value t106050[] = {Value((-4.6)), Value((0.8 + b_50619)), Value(8.6), Value(2.5), q2_50618}; invoke(t106049, NM(82), SITE(69955), t106050, uint32_t(5)); }); });
(void)({ const Value t106051 = P15_50617; ({ const Value t106052[] = {Value((-5.0)), Value((3.3 + b_50619)), Value(10.6), Value(0.3), listed({Value(226.0), Value(224.0), Value(216.0)})}; invoke(t106051, NM(82), SITE(69956), t106052, uint32_t(5)); }); });
(void)({ const Value t106053 = P15_50617; ({ const Value t106054[] = {Value((-4.0)), Value((1.4 + b_50619)), Value(4.0), Value(1.0), Value(2.0), Value(0.0), Value(1.4), Value(1.2), ({ Value t106055 = get(i_50610, NM(106), SITE(69957)); add(t106055, Value(e_50616)); })}; invoke(t106053, NM(254), SITE(69958), t106054, uint32_t(9)); }); });
(void)({ const Value t106056 = P15_50617; ({ const Value t106057[] = {listed({listed({listed({Value(4.2), Value((0.8 + b_50619))}), listed({Value(4.2), Value((1.8 + b_50619))}), listed({Value(6.2), Value((1.8 + b_50619))}), listed({Value(6.2), Value((0.8 + b_50619))})})}), get(P15_50617, NM(239), SITE(69959)), Value(0.7)}; invoke(t106056, NM(246), SITE(69960), t106057, uint32_t(3)); }); });
if (((less(({ const Value t106058 = T4_50611; ({ const Value t106059[] = {Value(3.0), Value(e_50616)}; invoke(t106058, NM(126), SITE(69961), t106059, uint32_t(2)); }); }), Value(0.5), 0) && less(get(get(K_50609, NM(120), SITE(69962)), NM(104), SITE(69963)), Value(12.0), 1)) && less(get(get(K_50609, NM(171), SITE(69964)), NM(352), SITE(69965)), Value((-3.0)), 1))) {
{
(void)({ const Value t106060 = P15_50617; ({ const Value t106061[] = {Value((-1.0)), Value((3.6 + b_50619)), Value(0.6), Value(1.5), ({ Value t106062 = listed({listed({Value(196.0), Value(78.0), Value(56.0)}), listed({Value(70.0), Value(104.0), Value(138.0)})}); element(t106062, double(i32(e_50616) & i32(1.0))); }), Value(false)}; invoke(t106060, NM(82), SITE(69966), t106061, uint32_t(6)); }); });
(void)({ const Value t106063 = P15_50617; ({ const Value t106064[] = {Value((-0.7)), Value((5.4 + b_50619)), Value(0.25), listed({Value(188.0), Value(152.0), Value(126.0)}), Value(false)}; invoke(t106063, NM(231), SITE(69967), t106064, uint32_t(5)); }); });
}
}
(void)({ const Value t106065[] = {K_50609, P15_50617, Value((-6.0)), Value(6.0), Value(1.6)}; call(G.mirror_405, undefined, t106065, uint32_t(5)); });
}
} }
Value P14_50615 = f126(K_50609, ({ Obj* t106066 = object(2); copyInto(t106066, T4_50611); t106066->put(NM(8), y_50613); Value{t106066}; }), undefined);
(void)({ const Value t106067 = P14_50615; ({ const Value t106068[] = {Value((-36.0)), Value(0.3), Value(72.0), Value(0.4), listed({Value(146.0), Value(126.0), Value(98.0)})}; invoke(t106067, NM(82), SITE(69968), t106068, uint32_t(5)); }); });
return undefined;
}
// stacks 16727
Value w7515(const Call& c) { Globals& G = *now_; (void)c;     Value P14_51038 = c[0]; Value r_51039 = c[1]; Value s2_51040 = c[2]; 
{ double e_51043 = 0.0;
for (; (e_51043 < 7.0); (e_51043 = (e_51043 + 1.0))) {
{
double a3_51044 = ((-46.0) + (e_51043 * 13.0)); double n3_51045 = (1.0 + double(i32((num(({ const Value t107239[] = {s2_51040, Value(e_51043)}; call(G.hash_226, undefined, t107239, uint32_t(2)); })) * 5.0)) | i32(0.0)));
{ double u_51046 = 0.0;
for (; (u_51046 < n3_51045); (u_51046 = (u_51046 + 1.0))) {
(void)({ const Value t107241 = P14_51038; ({ const Value t107242[] = {Value(a3_51044), Value(((u_51046 * 2.6) - 0.4)), Value(12.2), Value(2.6), ({ Value t107244 = G.BOXES_597; element(t107244, double(i32((num(({ const Value t107243[] = {s2_51040, Value(e_51043), Value((u_51046 + 1.0))}; call(G.hash_226, undefined, t107243, uint32_t(3)); })) * 5.0)) | i32(0.0))); })}; invoke(t107241, NM(82), SITE(70658), t107242, uint32_t(5)); }); });
} }
}
} }
Value q2_51041 = listed({Value(196.0), Value(160.0), Value(62.0)}); double a2_51042 = ((-20.0) + (40.0 * num(({ const Value t107245[] = {Value(2.0)}; call(r_51039, undefined, t107245, uint32_t(1)); }))));
(void)({ const Value t107246 = P14_51038; ({ const Value t107247[] = {listed({listed({listed({Value(a2_51042), Value(0.0)}), listed({Value(a2_51042), Value(21.0)})}), listed({listed({Value((a2_51042 + 27.0)), Value(0.0)}), listed({Value((a2_51042 + 27.0)), Value(21.0)})})}), q2_51041, Value(Jmax(1.2, (1.4 * num(get(P14_51038, NM(235), SITE(70659))))))}; invoke(t107246, NM(246), SITE(70660), t107247, uint32_t(3)); }); });
(void)({ Value t107249; t107249 = ({ const Value t107250 = P14_51038; const Value t107251 = get(t107250, NM(247), SITE(70661)); if (t107251.none()) goto L107248; ({ const Value t107252[] = {Value((a2_51042 - 3.0)), Value(22.0), Value((a2_51042 + 30.0)), Value(22.0), Value(2.4), q2_51041}; call(t107251, t107250, t107252, uint32_t(6)); }); }); L107248: t107249; });
(void)({ const Value t107253 = P14_51038; ({ const Value t107254[] = {Value((a2_51042 + 9.0)), Value(18.0), Value(3.0), Value(3.0), listed({Value(200.0), Value(204.0), Value(204.0)})}; invoke(t107253, NM(82), SITE(70662), t107254, uint32_t(5)); }); });
(void)({ const Value t107255 = P14_51038; ({ const Value t107256[] = {Value((a2_51042 + 13.0)), Value(23.0), Value(2.0), listed({Value(255.0), Value(236.0), Value(200.0)})}; invoke(t107255, NM(257), SITE(70663), t107256, uint32_t(4)); }); });
return undefined;
}
// shed 16757
Value w7518(const Call& c) { (void)c;     Value P14_51059 = c[0]; Value r_51060 = c[1]; Value s2_51061 = c[2]; 
double w_51062 = (60.0 + (50.0 * num(({ const Value t107286[] = {Value(2.0)}; call(r_51060, undefined, t107286, uint32_t(1)); })))); Value q2_51063 = ({ Value t107288 = listed({listed({Value(176.0), Value(180.0), Value(180.0)}), listed({Value(160.0), Value(96.0), Value(78.0)}), listed({Value(196.0), Value(190.0), Value(176.0)}), listed({Value(120.0), Value(142.0), Value(156.0)})}); element(t107288, double(i32((num(({ const Value t107287[] = {Value(3.0)}; call(r_51060, undefined, t107287, uint32_t(1)); })) * 4.0)) | i32(0.0))); });
(void)({ const Value t107289 = P14_51059; ({ const Value t107290[] = {Value(((-w_51062) / 2.0)), Value((-1.0)), Value(w_51062), Value(10.0), Value(2.4), q2_51063, listed({Value(116.0), Value(120.0), Value(122.0)}), Value(0.0)}; invoke(t107289, NM(151), SITE(70677), t107290, uint32_t(8)); }); });
(void)({ const Value t107291 = P14_51059; ({ const Value t107292[] = {Value((((-w_51062) / 2.0) + 3.0)), Value(0.0), Value(double(i32((w_51062 / 9.0)) | i32(0.0))), Value(1.0), Value(9.0), Value(0.0), Value(5.0), Value(5.0), s2_51061, made(SHAPE(1278), {listed({Value(92.0), Value(96.0), Value(98.0)}), Value(0.35)})}; invoke(t107291, NM(254), SITE(70678), t107292, uint32_t(10)); }); });
if (less(({ const Value t107293[] = {Value(4.0)}; call(r_51060, undefined, t107293, uint32_t(1)); }), Value(0.4), 0)) {
(void)({ const Value t107294 = P14_51059; ({ const Value t107295[] = {Value(((w_51062 / 2.0) + 4.0)), Value((-1.0)), Value(3.0), Value(38.0), listed({Value(176.0), Value(172.0), Value(162.0)}), Value(2.0)}; invoke(t107294, NM(255), SITE(70679), t107295, uint32_t(6)); }); });
}
return undefined;
}
// allotment 17854
Value w7606(const Call& c) { Globals& G = *now_; (void)c;     Value K_51380 = c[0]; Value q2_51381 = c[1]; Value T4_51382 = c[2]; 
{ double e_51383 = 0.0;
for (; (e_51383 < 3.0); (e_51383 = (e_51383 + 1.0))) {
{
const Value t107857 = listOf(({ const Value t107854 = T4_51382; ({ const Value t107855[] = {({ Value t107856 = get(q2_51381, NM(77), SITE(71071)); add(t107856, Value(((e_51383 - 1.0) * 9.0))); })}; invoke(t107854, NM(53), SITE(71072), t107855, uint32_t(1)); }); })); Value x_51384 = element(t107857, 0.0); Value y_51385 = element(t107857, 1.0); Value P14_51386 = f126(K_51380, ({ Obj* t107858 = object(3); copyInto(t107858, T4_51382); t107858->put(NM(7), x_51384); t107858->put(NM(8), y_51385); Value{t107858}; }), undefined); double s2_51387 = ({ double t107859 = (num(get(q2_51381, NM(110), SITE(71073))) * 5.0); (t107859 + e_51383); }); Value sum5_51388 = ({ const Value t107860 = get(K_51380, NM(1359), SITE(71074)); !t107860.none() ? t107860 : Value((1.0 - num(get(K_51380, NM(276), SITE(71075))))); });
(void)({ const Value t107861 = P14_51386; ({ const Value t107862[] = {Value((-1.4)), Value(0.0), Value(2.8), Value(2.0), Value(0.9), ({ Value t107864 = listed({listed({Value(120.0), Value(88.0), Value(60.0)}), listed({Value(94.0), Value(116.0), Value(92.0)}), listed({Value(170.0), Value(90.0), Value(66.0)}), listed({Value(206.0), Value(196.0), Value(172.0)})}); element(t107864, double(i32((num(({ const Value t107863[] = {Value(s2_51387), Value(1.0)}; call(G.hash_226, undefined, t107863, uint32_t(2)); })) * 4.0)) | i32(0.0))); }), listed({Value(90.0), Value(88.0), Value(86.0)}), Value(0.3)}; invoke(t107861, NM(253), SITE(71076), t107862, uint32_t(8)); }); });
(void)({ const Value t107865 = P14_51386; ({ const Value t107866[] = {Value((-0.9)), Value(0.9), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(0.8), Value(0.7), Value(s2_51387)}; invoke(t107865, NM(254), SITE(71077), t107866, uint32_t(9)); }); });
(void)({ const Value t107867 = P14_51386; ({ const Value t107868[] = {Value(0.3), Value(0.0), Value(0.8), Value(1.7), listed({Value(84.0), Value(64.0), Value(50.0)})}; invoke(t107867, NM(82), SITE(71078), t107868, uint32_t(5)); }); });
if (less(sum5_51388, Value(0.4), 1)) {
{
{ double u_51389 = 0.0;
for (; (u_51389 < 5.0); (u_51389 = (u_51389 + 1.0))) {
{
(void)({ const Value t107870 = P14_51386; ({ const Value t107871[] = {listed({listed({listed({Value((2.2 + (u_51389 * 0.45))), Value(0.0)}), listed({Value((2.2 + (u_51389 * 0.45))), Value(1.9)})})}), listed({Value(150.0), Value(126.0), Value(92.0)}), Value(0.8)}; invoke(t107870, NM(246), SITE(71079), t107871, uint32_t(3)); }); });
(void)({ const Value t107872 = P14_51386; ({ const Value t107873[] = {Value((2.2 + (u_51389 * 0.45))), Value(1.0), Value(0.2), Value(0.9), listed({Value(88.0), Value(122.0), Value(60.0)}), Value(false)}; invoke(t107872, NM(248), SITE(71080), t107873, uint32_t(6)); }); });
}
} }
(void)({ const Value t107874[] = {P14_51386, Value((-3.8)), Value(2.2), Value(14.0), listed({listed({Value(220.0), Value(120.0), Value(60.0)}), listed({Value(226.0), Value(200.0), Value(80.0)}), listed({Value(190.0), Value(70.0), Value(110.0)}), listed({Value(232.0), Value(228.0), Value(220.0)})})}; call(G.bed_649, undefined, t107874, uint32_t(5)); });
}
}
(void)({ const Value t107875 = P14_51386; ({ const Value t107876[] = {Value((-4.4)), Value(0.0), Value(8.9), Value(0.7), null}; invoke(t107875, NM(82), SITE(71081), t107876, uint32_t(5)); }); });
if (less(({ const Value t107877[] = {Value(s2_51387), Value(2.0)}; call(G.hash_226, undefined, t107877, uint32_t(2)); }), Value(0.4), 0)) {
{
(void)({ const Value t107878 = P14_51386; ({ const Value t107879[] = {listed({listed({listed({Value((-3.8)), Value(0.0)}), listed({Value((-3.8)), Value(4.4)})})}), get(P14_51386, NM(239), SITE(71082)), Value(1.0)}; invoke(t107878, NM(246), SITE(71083), t107879, uint32_t(3)); }); });
(void)({ const Value t107880 = P14_51386; ({ const Value t107881[] = {listed({listed({Value((-3.8)), Value(4.4)}), listed({Value((-2.6)), Value(4.3)}), listed({Value((-2.6)), Value(3.6)}), listed({Value((-3.8)), Value(3.7)})}), ({ Value t107882 = listed({listed({Value(190.0), Value(60.0), Value(52.0)}), listed({Value(60.0), Value(110.0), Value(160.0)})}); element(t107882, double(i32(e_51383) & i32(1.0))); })}; invoke(t107880, NM(245), SITE(71084), t107881, uint32_t(2)); }); });
}
}
}
} }
if (truthy(({ const Value t107885 = ({ const Value t107883[] = {K_51380}; call(G.out_642, undefined, t107883, uint32_t(1)); }); !truthy(t107885) ? t107885 : ({ const Value t107884[] = {K_51380}; call(G.warm3_643, undefined, t107884, uint32_t(1)); }); }))) {
{
(void)({ const Value t107886[] = {K_51380, q2_51381, Value((2.9 - 9.0)), made(SHAPE(1289), {TX(625), TX(934), Value(2.0), TX(6595)})}; call(G.one2_644, undefined, t107886, uint32_t(4)); });
(void)({ const Value t107887[] = {K_51380, q2_51381, Value(6.0), made(SHAPE(1290), {TX(866), TX(1044)}), Value(1.0)}; call(G.one2_644, undefined, t107887, uint32_t(5)); });
}
}
return undefined;
}
// W0 21334
double f7787(Value moto2_52157, Box* free4_52159, Value T4_52147, Value here3_52145, double wild3_52160, double lim9_52156, Box* over21_52158, double cap4_52153) { 
return ({ Value t109902 = (truthy(moto2_52157) ? free4_52159->v : Value((num(({ const Value t109900 = T4_52147; ({ const Value t109901[] = {here3_52145}; invoke(t109900, NM(480), SITE(72523), t109901, uint32_t(1)); }); })) * wild3_52160))); Jmin(Jmin(num(t109902), (truthy(lim9_52156) ? (lim9_52156 * num(over21_52158->v)) : 1000000000.0)), cap4_52153); });
}
// function 21602
Value w7820(const Call& c) { (void)c;   const Value S37_52311 = c.fn->held_()[0]; const Value M7_52312 = c.fn->held_()[1]; const Value T4_52310 = c.fn->held_()[2];  Value o_52320 = c[0]; 
return Value(((((!truthy(get(o_52320, NM(523), SITE(73005))) && !truthy(({ const Value t110370 = S37_52311; ({ const Value t110371[] = {o_52320}; invoke(t110370, NM(57), SITE(73006), t110371, uint32_t(1)); }); }))) && !truthy(({ const Value t110372 = M7_52312; ({ const Value t110373[] = {o_52320}; invoke(t110372, NM(57), SITE(73007), t110373, uint32_t(1)); }); }))) && !equal(get(o_52320, NM(135), SITE(73008)), TX(1969))) && (f7818(o_52320, T4_52310) < 450.0)));
}
// function 22532
Value w7908(const Call& c) { (void)c;   const Value z0_52811 = c.fn->held_()[0]; const Value to_52814 = c.fn->held_()[1]; const Value h4_52810 = c.fn->held_()[2];  Value e_52817 = c[0]; 
return Value((({ Value t111492 = get(e_52817, NM(96), SITE(74180)); less(t111492, Value((Jmin(num(z0_52811), num(to_52814)) - num(h4_52810))), 1); }) && ({ Value t111493 = get(e_52817, NM(95), SITE(74181)); less(t111493, add(Value(Jmax(num(z0_52811), num(to_52814))), h4_52810), 0); })));
}
// band 22764
Value w7933(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_52915 = c[0]; 
Value w_52916 = ({ const Value t111747 = self; ({ const Value t111748[] = {o_52915}; invoke(t111747, NM(907), SITE(74436), t111748, uint32_t(1)); }); });
return (truthy(({ const Value t111752 = w_52916; !truthy(t111752) ? t111752 : Value(less(element(w_52916, 0.0), Value(4.0), 0)); })) ? ({ Obj* t111749 = object(4); t111749->put(NM(554), get(self, NM(830), SITE(74437))); copyInto(t111749, ({ const Value t111750 = self; ({ const Value t111751[] = {element(w_52916, 0.0), element(w_52916, 1.0)}; invoke(t111750, NM(1169), SITE(74438), t111751, uint32_t(2)); }); })); t111749->put(NM(1138), element(w_52916, 0.0)); t111749->put(NM(1139), element(w_52916, 1.0)); Value{t111749}; }) : null);
}
// may 23317
Value w7971(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_53189 = c[0]; Value c2_53190 = c[1]; Value gap3_53191 = c[2]; Value push_53192 = c[3]; Value top2_53193 = c[4]; 
Value T4_53194 = get(self, NM(830), SITE(75341)); Value dir_53195 = get(o_53189, NM(114), SITE(75342)); Value e_53196 = ({ const Value t112590 = self; ({ const Value t112591[] = {c2_53190, dir_53195}; invoke(t112590, NM(1271), SITE(75343), t112591, uint32_t(2)); }); }); double up6_53197 = Jmin((num(top2_53193) - num(get(c2_53190, NM(167), SITE(75344)))), 8.0);
if (((up6_53197 < 1.5) || less(push_53192, Value(0.25), 0))) {
return Value(false);
}
double D9_53198 = (({ double t112594 = (({ Value t112592 = get(e_53196, NM(77), SITE(75345)); (num(t112592) - num(get(o_53189, NM(77), SITE(75346)))); }) * num(dir_53195)); (t112594 + (num(({ Value t112593 = get(e_53196, NM(58), SITE(75347)); add(t112593, get(o_53189, NM(58), SITE(75348))); })) / 2.0)); }) + 3.0); Value u0_53199 = ({ const Value t112595[] = {Value(({ Value t112596 = get(o_53189, NM(167), SITE(75349)); (num(t112596) - num(get(c2_53190, NM(167), SITE(75350)))); })), Value(0.0), Value(up6_53197)}; call(G.clamp4_222, undefined, t112595, uint32_t(3)); }); double t1_53200 = ((up6_53197 - num(u0_53199)) / num(push_53192)); double x12_53201 = ((num(add(Value(up6_53197), u0_53199)) / 2.0) * t1_53200); double t_53202 = ((x12_53201 > D9_53198) ? ((std::sqrt(({ double t112597 = (num(u0_53199) * num(u0_53199)); (t112597 + ((2.0 * num(push_53192)) * D9_53198)); })) - num(u0_53199)) / num(push_53192)) : (t1_53200 + ((D9_53198 - x12_53201) / up6_53197))); double way3_53203 = ((num(get(c2_53190, NM(167), SITE(75351))) * t_53202) + D9_53198); double from3_53204 = ((Jmax(0.0, (num(gap3_53191) - 9.0)) / Jmax(1.0, up6_53197)) - 0.5);
Value L3_53205 = ({ const Value t112598 = get(T4_53194, NM(80), SITE(75352)); ({ const Value t112599[] = {({ Value t112600 = get(o_53189, NM(77), SITE(75353)); add(t112600, Value((num(dir_53195) * (way3_53203 + 40.0)))); })}; invoke(t112598, NM(53), SITE(75354), t112599, uint32_t(1)); }); }); double meet2_53206 = ({ double t112602 = ((num(({ const Value t112601 = get(L3_53205, NM(468), SITE(75355)); truthy(t112601) ? t112601 : Value(90.0); })) / 3.6) * 1.05); Jmin(t112602, (less(get(L3_53205, NM(481), SITE(75357)), Value(0.0001), 1) ? std::sqrt((3.5 / num(get(L3_53205, NM(481), SITE(75356))))) : 99.0)); });
if (less(Value((way3_53203 + (meet2_53206 * (t_53202 + 0.8)))), ({ const Value t112603 = self; ({ const Value t112604[] = {get(o_53189, NM(77), SITE(75358)), dir_53195, ((less(dir_53195, Value(0.0), 1) && !equal(o_53189, T4_53194)) ? Value(Jmax(60.0, ({ Value t112606 = get(T4_53194, NM(337), SITE(75359)); (num(t112606) - ({ Value t112605 = get(o_53189, NM(77), SITE(75360)); (num(t112605) - num(get(T4_53194, NM(77), SITE(75361)))); })); }))) : get(T4_53194, NM(337), SITE(75362)))}; invoke(t112603, NM(2193), SITE(75363), t112604, uint32_t(3)); }); }), 1)) {
return Value(false);
}
for (Walk t112607(get(T4_53194, NM(2729), SITE(75364))); t112607.next();) { Value h4_53207 = t112607.now();
if (truthy(({ const Value t112612 = ({ const Value t112609 = (less(dir_53195, Value(0.0), 1) ? get(h4_53207, NM(105), SITE(75365)) : get(h4_53207, NM(1594), SITE(75366))); !truthy(t112609) ? t112609 : Value(((({ Value t112608 = get(h4_53207, NM(77), SITE(75367)); (num(t112608) - num(get(o_53189, NM(77), SITE(75368)))); }) * num(dir_53195)) > (-5.0))); }); !truthy(t112612) ? t112612 : Value((({ double t112611 = (({ Value t112610 = get(h4_53207, NM(77), SITE(75369)); (num(t112610) - num(get(o_53189, NM(77), SITE(75370)))); }) * num(dir_53195)); (t112611 - num(get(h4_53207, NM(345), SITE(75371)))); }) < (way3_53203 + 25.0))); }))) {
return Value(false);
}
}
for (Walk t112613(get(T4_53194, NM(183), SITE(75372))); t112613.next();) { Value q2_53208 = t112613.now();
{
if (truthy(({ const bool t112616 = (equal(q2_53208, o_53189) || equal(q2_53208, c2_53190)); t112616 ? Value(t112616) : ({ const Value t112615 = get(q2_53208, NM(523), SITE(75373)); !truthy(t112615) ? t112615 : Value((std::fabs(({ Value t112614 = get(q2_53208, NM(77), SITE(75374)); (num(t112614) - num(get(o_53189, NM(77), SITE(75375)))); })) > (way3_53203 + 30.0))); }); }))) {
continue;
}
double d_53209 = (({ Value t112617 = get(q2_53208, NM(77), SITE(75376)); (num(t112617) - num(get(o_53189, NM(77), SITE(75377)))); }) * num(dir_53195)); double half5_53210 = (num(({ Value t112618 = get(q2_53208, NM(58), SITE(75378)); add(t112618, get(o_53189, NM(58), SITE(75379))); })) / 2.0);
if (!equal(get(q2_53208, NM(114), SITE(75380)), dir_53195)) {
{
if (truthy(({ const bool t112620 = (d_53209 < (-half5_53210)); t112620 ? Value(t112620) : ({ const Value t112619[] = {q2_53208}; call(G.slow_819, undefined, t112619, uint32_t(1)); }); }))) {
continue;
}
double tm_53211 = ((d_53209 - half5_53210) / Jmax(1.0, num(({ Value t112622 = ({ Value t112621 = get(o_53189, NM(167), SITE(75381)); add(t112621, Value((num(u0_53199) / 2.0))); }); add(t112622, get(q2_53208, NM(167), SITE(75382))); }))));
if (((tm_53211 > from3_53204) && (((d_53209 - half5_53210) - 4.0) < (way3_53203 + ((Jmax(3.0, num(get(q2_53208, NM(167), SITE(75383)))) * 1.1) * (t_53202 + 0.6)))))) {
return Value(false);
}
}
} else {
if (truthy(({ const Value t112623[] = {q2_53208}; call(G.slow_819, undefined, t112623, uint32_t(1)); }))) {
{
if (((d_53209 > ((({ Value t112624 = get(e_53196, NM(77), SITE(75384)); (num(t112624) - num(get(o_53189, NM(77), SITE(75385)))); }) * num(dir_53195)) + 1.0)) && ((d_53209 - half5_53210) < ((way3_53203 + 12.0) + (({ Value t112625 = get(e_53196, NM(167), SITE(75386)); (num(t112625) - num(get(q2_53208, NM(167), SITE(75387)))); }) * t_53202))))) {
return Value(false);
}
}
} else {
if (((d_53209 > 0.0) && less(({ const Value t112626 = self; ({ const Value t112627[] = {q2_53208}; invoke(t112626, NM(53), SITE(75388), t112627, uint32_t(1)); }); }), Value(0.6), 0))) {
{
if ((((({ Value t112628 = get(q2_53208, NM(77), SITE(75389)); (num(t112628) - num(get(e_53196, NM(77), SITE(75390)))); }) * num(dir_53195)) > (-2.0)) && ({ double t112634 = ({ double t112633 = ({ double t112631 = (({ Value t112629 = get(q2_53208, NM(77), SITE(75391)); (num(t112629) - num(get(e_53196, NM(77), SITE(75392)))); }) * num(dir_53195)); (t112631 - (num(({ Value t112630 = get(q2_53208, NM(58), SITE(75393)); add(t112630, get(e_53196, NM(58), SITE(75394))); })) / 2.0)); }); (t112633 + (({ Value t112632 = get(q2_53208, NM(167), SITE(75395)); (num(t112632) - num(get(e_53196, NM(167), SITE(75396)))); }) * t_53202)); }); less(Value(t112634), add(get(o_53189, NM(58), SITE(75397)), Value(7.0)), 0); }))) {
return Value(false);
}
}
} else {
if ((((d_53209 <= 0.0) && ((less(get(q2_53208, NM(519), SITE(75398)), Value(0.0), 1) || less(({ const Value t112635 = self; ({ const Value t112636[] = {q2_53208}; invoke(t112635, NM(53), SITE(75399), t112636, uint32_t(1)); }); }), Value(0.15), 1)) || less(({ const Value t112637 = self; ({ const Value t112638[] = {o_53189}; invoke(t112637, NM(53), SITE(75400), t112638, uint32_t(1)); }); }), Value((-0.3)), 0))) && (((-d_53209) - half5_53210) < (6.0 + (Jmax(0.0, ({ Value t112639 = get(q2_53208, NM(167), SITE(75401)); (num(t112639) - num(get(o_53189, NM(167), SITE(75402)))); })) * 4.0))))) {
return Value(false);
}
}
}
}
}
}
if ((!equal(o_53189, T4_53194) && !equal(get(T4_53194, NM(2789), SITE(75403)), null))) {
{
double d_53212 = (({ Value t112640 = get(T4_53194, NM(77), SITE(75404)); (num(t112640) - num(get(o_53189, NM(77), SITE(75405)))); }) * num(dir_53195)); double half5_53213 = (num(({ Value t112641 = get(T4_53194, NM(58), SITE(75406)); add(t112641, get(o_53189, NM(58), SITE(75407))); })) / 2.0); double v_53214 = (num(get(T4_53194, NM(167), SITE(75408))) * num(dir_53195));
if (less(dir_53195, Value(0.0), 0)) {
{
if (((d_53212 > (-half5_53213)) && (((d_53212 - half5_53213) - 4.0) < (way3_53203 + ((Jmax(3.0, num(get(T4_53194, NM(167), SITE(75409)))) * 1.1) * (t_53202 + 0.6)))))) {
return Value(false);
}
}
} else {
if (truthy(((d_53212 > 0.0) ? Value(((({ Value t112642 = get(T4_53194, NM(77), SITE(75410)); (num(t112642) - num(get(e_53196, NM(77), SITE(75411)))); }) > (-2.0)) && ({ double t112647 = ({ double t112646 = ({ double t112645 = ({ Value t112643 = get(T4_53194, NM(77), SITE(75412)); (num(t112643) - num(get(e_53196, NM(77), SITE(75413)))); }); (t112645 - (num(({ Value t112644 = get(T4_53194, NM(58), SITE(75414)); add(t112644, get(e_53196, NM(58), SITE(75415))); })) / 2.0)); }); (t112646 + ((v_53214 - num(get(e_53196, NM(167), SITE(75416)))) * t_53202)); }); less(Value(t112647), add(get(o_53189, NM(58), SITE(75417)), Value(7.0)), 0); }))) : ({ const Value t112653 = ({ const Value t112652 = ({ const Value t112651 = ({ const bool t112648 = less(get(T4_53194, NM(924), SITE(75418)), Value(0.15), 1); t112648 ? Value(t112648) : get(self, NM(909), SITE(75419)); }); truthy(t112651) ? t112651 : Value(less(({ const Value t112649 = self; ({ const Value t112650[] = {o_53189}; invoke(t112649, NM(53), SITE(75420), t112650, uint32_t(1)); }); }), Value((-0.3)), 0)); }); !truthy(t112652) ? t112652 : Value((((-d_53212) - half5_53213) < (6.0 + (Jmax(0.0, (v_53214 - num(get(o_53189, NM(167), SITE(75421))))) * 4.0)))); }); truthy(t112653) ? t112653 : Value((less(Value(v_53214), add(get(o_53189, NM(167), SITE(75422)), Value(3.0)), 1) && ((((-d_53212) - half5_53213) / (v_53214 - num(get(o_53189, NM(167), SITE(75423))))) < t_53202))); })))) {
return Value(false);
}
}
}
}
return Value(true);
}
// halt 23798
Value w8014(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_53420 = c[0]; 
Value r_53421 = null;
for (Walk t113386(get(self, NM(2729), SITE(76202))); t113386.next();) { Value h4_53422 = t113386.now();
if (truthy(get(h4_53422, NM(271), SITE(76203)))) {
{
double d_53423 = ({ double t113388 = (({ double t113387 = (num(get(h4_53422, NM(77), SITE(76204))) - num(s2_53420)); (t113387 - num(get(h4_53422, NM(345), SITE(76205)))); }) - 7.5); (t113388 - (num(get(self, NM(58), SITE(76206))) / 2.0)); });
if ((((d_53423 > (-1.0)) && (!truthy(r_53421) || less(Value(d_53423), get(r_53421, NM(217), SITE(76207)), 0))) && !({ Value t113389 = get(self, NM(2797), SITE(76208)); equal(t113389, get(h4_53422, NM(77), SITE(76209))); }))) {
(void)(r_53421 = made(SHAPE(1354), {Value(d_53423), Value(0.0), get(h4_53422, NM(77), SITE(76210))}));
}
}
}
}
if ((!truthy(r_53421) || less(get(r_53421, NM(217), SITE(76211)), Value(260.0), 1))) {
return null;
}
for (Walk t113390(get(self, NM(183), SITE(76212))); t113390.next();) { Value o_53424 = t113390.now();
if (((less(get(o_53424, NM(114), SITE(76213)), Value(0.0), 1) && !truthy(get(o_53424, NM(523), SITE(76214)))) && (std::fabs(({ Value t113391 = get(o_53424, NM(53), SITE(76215)); (num(t113391) - Jmax(0.0, num(get(self, NM(924), SITE(76216))))); })) < 0.5))) {
{
double d_53425 = (({ double t113393 = (num(get(o_53424, NM(77), SITE(76217))) - num(s2_53420)); (t113393 - (num(({ Value t113392 = get(o_53424, NM(58), SITE(76218)); add(t113392, get(self, NM(58), SITE(76219))); })) / 2.0)); }) - 2.5);
if ((((d_53425 > (-1.0)) && less(Value(d_53425), get(r_53421, NM(217), SITE(76220)), 0)) && ({ Value t113394 = get(o_53424, NM(77), SITE(76221)); less(t113394, get(r_53421, NM(77), SITE(76222)), 0); }))) {
(void)(r_53421 = made(SHAPE(1354), {Value(d_53425), Value((less(get(o_53424, NM(167), SITE(76224)), Value(1.0), 0) ? 0.0 : (num(get(o_53424, NM(167), SITE(76223))) * 0.6))), get(r_53421, NM(77), SITE(76225))}));
}
}
}
}
return r_53421;
}
// squat 24905
Value w8069(const Call& c) { Globals& G = *now_; (void)c;     Value t_53774 = c[0]; 
return made(SHAPE(1373), {Value(0.26), Value((-0.14)), Value(0.4), listed({Value(0.34), Value((-0.22))}), listed({Value(0.3), Value((-0.26))}), listed({listed({Value(0.1), Value(0.0)}), listed({Value((-0.04)), Value(0.0)})}), Value((0.08 * num(({ const Value t114620[] = {Value((num(t_53774) * 0.6))}; call(G.sin2_846, undefined, t114620, uint32_t(1)); }))))});
}
// flute 24961
Value w8094(const Call& c) { Globals& G = *now_; (void)c;     Value t_53809 = c[0]; 
return made(SHAPE(1367), {listed({Value(0.26), Value((0.12 + (0.01 * num(({ const Value t114684[] = {Value((num(t_53809) * 9.0))}; call(G.sin2_846, undefined, t114684, uint32_t(1)); })))))}), listed({Value(0.16), Value(0.1)}), Value((0.05 * num(({ const Value t114685[] = {Value((num(t_53809) * 2.0))}; call(G.sin2_846, undefined, t114685, uint32_t(1)); }))))});
}
// skate 25040
Value w8149(const Call& c) { Globals& G = *now_; (void)c;     Value t_53867 = c[0]; 
return made(SHAPE(1401), {Value(0.74), Value(0.14), listed({Value(0.36), Value(((-0.1) + (0.05 * num(({ const Value t114783[] = {Value((num(t_53867) * 2.0))}; call(G.sin2_846, undefined, t114783, uint32_t(1)); })))))}), listed({Value((-0.34)), Value((-0.06))}), listed({listed({Value(0.26), Value(0.1)}), listed({Value((-0.24)), Value(0.1)})})});
}
// rgb3 25990
Value w8170(const Call& c) { Globals& G = *now_; (void)c;     Value s2_53902 = c[0]; 
Value q2_53903 = ({ const Value t114829 = G.RGB_879; ({ const Value t114830[] = {s2_53902}; invoke(t114829, NM(176), SITE(77694), t114830, uint32_t(1)); }); });
if (truthy(q2_53903)) {
return q2_53903;
}
if (truthy(({ const Value t114831 = global(NM(154), SITE(77695)); ({ const Value t114832[] = {s2_53902}; invoke(t114831, NM(1467), SITE(77696), t114832, uint32_t(1)); }); }))) {
return s2_53902;
}
if (equal(element(s2_53902, 0.0), TX(1341))) {
(void)(q2_53903 = (less(lengthOf(s2_53902, SITE(77699)), Value(5.0), 0) ? ({ const Value t114833 = listed({Value(1.0), Value(2.0), Value(3.0)}); ({ const Value t114834[] = {Value(function(w8171, "", 1, {s2_53902}, 2))}; invoke(t114833, NM(16), SITE(77697), t114834, uint32_t(1)); }); }) : ({ const Value t114835 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t114836[] = {Value(function(w8172, "", 1, {s2_53902}, 2))}; invoke(t114835, NM(16), SITE(77698), t114836, uint32_t(1)); }); })));
} else {
(void)(q2_53903 = ({ const Value t114842 = ({ const Value t114840 = ({ const Value t114839 = ({ const Value t114837 = s2_53902; ({ const Value t114838[] = {regex(TX(6690), "g")}; invoke(t114837, NM(1045), SITE(77700), t114838, uint32_t(1)); }); }); truthy(t114839) ? t114839 : listed({Value(120.0), Value(100.0), Value(80.0)}); }); ({ const Value t114841[] = {Value(0.0), Value(3.0)}; invoke(t114840, NM(211), SITE(77701), t114841, uint32_t(2)); }); }); ({ const Value t114843[] = {global(NM(1043), SITE(77702))}; invoke(t114842, NM(16), SITE(77703), t114843, uint32_t(1)); }); }));
}
if (less(get(G.RGB_879, NM(177), SITE(77704)), Value(600.0), 1)) {
(void)({ const Value t114844 = G.RGB_879; invoke(t114844, NM(178), SITE(77705), nullptr, uint32_t(0)); });
}
(void)({ const Value t114845 = G.RGB_879; ({ const Value t114846[] = {s2_53902, q2_53903}; invoke(t114845, NM(179), SITE(77706), t114846, uint32_t(2)); }); });
return q2_53903;
}
// runs 29204
Value w8253(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_54272 = c[0]; Value b_54273 = c[1]; Value side7_54274 = c[2]; 
Value w_54275 = get(self, NM(4), SITE(78056)); Value cut3_54276 = Value(array()); Value cap4_54277 = Value(function(w8254, "cap4", 2, {side7_54274, self}, 2));
for (Walk t115448(({ const Value t115450 = self; ({ const Value t115451[] = {a2_54272, b_54273, side7_54274}; invoke(t115450, NM(1067), SITE(78057), t115451, uint32_t(3)); }); })); t115448.next();) { const Value t115449 = listOf(t115448.now()); Value x02_54280 = element(t115449, 0.0); Value x12_54281 = element(t115449, 1.0);
{ Value x_54282 = x02_54280;
for (; less(x_54282, x12_54281, 0); ) {
{
Value R3_54283 = ({ Value t115455 = get(get(w_54275, NM(78), SITE(78058)), NM(392), SITE(78059)); element(t115455, get(({ const Value t115453 = w_54275; ({ const Value t115454[] = {add(x_54282, Value(10.0))}; invoke(t115453, NM(87), SITE(78060), t115454, uint32_t(1)); }); }), NM(89), SITE(78061))); }); Value e_54284 = (truthy(get(R3_54283, NM(432), SITE(78062))) ? Value(Jmin(num(x12_54281), ((std::floor((num(add(x_54282, Value(10.0))) / 2600.0)) + 1.0) * 2600.0))) : x12_54281); Value k_54285 = (truthy(get(R3_54283, NM(432), SITE(78064))) ? ({ const Value t115456[] = {get(w_54275, NM(106), SITE(78063)), Value(646.0), Value(std::floor((num(add(x_54282, Value(10.0))) / 2600.0)))}; call(G.hash_226, undefined, t115456, uint32_t(3)); }) : Value(0.0)); Value A3_54286 = x_54282; Value B12_54287 = e_54284; Value l_54288 = ({ const bool t115458 = equal(x_54282, x02_54280); !t115458 ? Value(t115458) : ({ const Value t115457[] = {x_54282, Value((-6.0))}; call(cap4_54277, undefined, t115457, uint32_t(2)); }); }); Value r_54289 = ({ const bool t115460 = equal(e_54284, x12_54281); !t115460 ? Value(t115460) : ({ const Value t115459[] = {e_54284, Value(6.0)}; call(cap4_54277, undefined, t115459, uint32_t(2)); }); });
(void)({ const Value t115461 = cut3_54276; ({ const Value t115462[] = {made(SHAPE(1410), {A3_54286, B12_54287, Value((less(k_54285, Value(0.4), 0) ? 0.0 : (less(k_54285, Value(0.7), 0) ? 1.0 : 2.0))), Value(function(w8255, "up", 1, {l_54288, A3_54286, r_54289, B12_54287}, 2))})}; invoke(t115461, NM(2), SITE(78065), t115462, uint32_t(1)); }); });
(void)(x_54282 = e_54284);
}
} }
}
return cut3_54276;
}
// step 29636
Value w8319(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_54497 = c[0]; 
Value D9_54498 = get(get(self, NM(221), SITE(78410)), NM(862), SITE(78411)); Value near13_54499 = (truthy(get(get(self, NM(873), SITE(78418)), NM(917), SITE(78419))) ? ({ const Value t115930 = ({ const Value t115929 = get(self, NM(873), SITE(78412)); invoke(t115929, NM(270), SITE(78413), nullptr, uint32_t(0)); }); ({ const Value t115931[] = {Value(function(w8320, "", 1, {}, 2))}; invoke(t115930, NM(55), SITE(78414), t115931, uint32_t(1)); }); }) : ({ const Value t115933 = ({ const Value t115932 = get(self, NM(873), SITE(78415)); invoke(t115932, NM(270), SITE(78416), nullptr, uint32_t(0)); }); ({ const Value t115934[] = {Value(function(w8321, "", 1, {D9_54498}, 2))}; invoke(t115933, NM(55), SITE(78417), t115934, uint32_t(1)); }); }));
(void)({ const Value t115937 = ({ const Value t115935[] = {({ Value t115936 = get(self, NM(371), SITE(78420)); add(t115936, Value((truthy(near13_54499) ? (num(dt_54497) / 0.45) : ((-num(dt_54497)) / 0.7)))); })}; call(G.clamp5_1049, undefined, t115935, uint32_t(1)); }); set(self, NM(371), t115937, SITE(78421)); t115937; });
(void)({ const Value t115940 = ({ const Value t115938 = get(self, NM(554), SITE(78422)); ({ const Value t115939[] = {Value(function(w8322, "", 1, {}, 2))}; invoke(t115938, NM(52), SITE(78423), t115939, uint32_t(1)); }); }); set(self, NM(554), t115940, SITE(78424)); t115940; });
if (truthy(({ Value t115942; t115942 = ({ const Value t115943 = get(self, NM(2817), SITE(78425)); if (t115943.none()) goto L115941; get(t115943, NM(928), SITE(78426)); }); L115941: t115942; }))) {
(void)({ const Value t115944 = null; set(self, NM(2817), t115944, SITE(78427)); t115944; });
}
(void)({ const Value t115947 = ({ const Value t115945 = get(self, NM(959), SITE(78428)); ({ const Value t115946[] = {Value(function(w8323, "", 1, {}, 2))}; invoke(t115945, NM(16), SITE(78429), t115946, uint32_t(1)); }); }); set(self, NM(959), t115947, SITE(78430)); t115947; });
(void)({ const Value t115950 = ({ const Value t115948[] = {Value(0.0), Value((num(({ const Value t115949 = get(self, NM(2818), SITE(78431)); truthy(t115949) ? t115949 : Value(0.0); })) - num(dt_54497)))}; call(G.max6_1043, undefined, t115948, uint32_t(2)); }); set(self, NM(2818), t115950, SITE(78432)); t115950; });
return undefined;
}
// laneZ 30125
Value w8346(const Call& c) { Globals& G = *now_; (void)c;     Value d_54572 = c[0]; Value off3_54573 = c[1]; 
return Value((30.0 - num(({ const Value t116338[] = {d_54572, off3_54573}; call(G.lat_1007, undefined, t116338, uint32_t(2)); }))));
}
// function 31386
static Sleeper g8447(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;  const Value o_54957 = c.fn->held_()[0]; Value S37_54958 = c[0]; 
Value n3_54959 = ({ const Value t117835 = S37_54958; ({ const Value t117836[] = {Value(2.0), Value(3.0), Value(4.0)}; invoke(t117835, NM(919), SITE(80089), t117836, uint32_t(3)); }); }); Value t_54960 = ({ const Value t117837[] = {S37_54958}; call(G.table3_1107, undefined, t117837, uint32_t(1)); }); Value l_54961 = Value(array()); Value c2_54962 = ({ const Value t117838 = S37_54958; ({ const Value t117839[] = {TX(1297), Value((num(get(S37_54958, NM(7), SITE(80090))) - 1.8)), get(S37_54958, NM(108), SITE(80091)), made(SHAPE(189), {({ const Value t117840 = S37_54958; ({ const Value t117841[] = {TX(961), TX(829), TX(124)}; invoke(t117840, NM(919), SITE(80092), t117841, uint32_t(3)); }); })})}; invoke(t117838, NM(927), SITE(80093), t117839, uint32_t(4)); }); });
(void)({ const bool t117843 = ({ const bool t117842 = true; set(c2_54962, NM(952), Value(t117842), SITE(80094)); t117842; }); set(t_54960, NM(952), Value(t117843), SITE(80095)); t117843; });
{ double i_54965 = 0.0;
for (; less(Value(i_54965), n3_54959, 0); (i_54965 = (i_54965 + 1.0))) {
{
Value a2_54966 = ({ const Value t117845 = S37_54958; ({ const Value t117846[] = {({ const Value t117847 = S37_54958; ({ const Value t117848[] = {({ const Value t117849 = get(o_54957, NM(909), SITE(80096)); truthy(t117849) ? t117849 : listed({TX(672), TX(886), TX(944), TX(721), TX(39), TX(671)}); })}; invoke(t117847, NM(919), SITE(80097), t117848, uint32_t(1)); }); }), TX(12)}; invoke(t117845, NM(920), SITE(80098), t117846, uint32_t(2)); }); });
(void)({ const Value t117850 = a2_54966; const Value t117852 = get(t117850, NM(7), SITE(80099)); const double t117853 = (num(t117852) - (i_54965 * 0.9)); set(t117850, NM(7), Value(t117853), SITE(80100)); t117853; });
(void)({ const Value t117854 = l_54961; ({ const Value t117855[] = {a2_54966}; invoke(t117854, NM(2), SITE(80101), t117855, uint32_t(1)); }); });
}
} }
Value X_54963 = listed({Value((-1.05)), Value(1.05), Value((-0.5)), Value(0.5)});
(void)(co_await Each{({ const Value t117856 = S37_54958; ({ Arr* t117857 = array(1); spread(t117857, ({ const Value t117858 = l_54961; ({ const Value t117859[] = {Value(function(w8448, "", 2, {S37_54958, X_54963}, 2))}; invoke(t117858, NM(16), SITE(80102), t117859, uint32_t(1)); }); })); const Value t117857r = invoke(t117856, NM(270), SITE(80103), t117857->a, uint32_t(t117857->n)); keep(t117857); t117857r; }); })});
(void)(co_await Each{({ const Value t117860 = element(l_54961, 0.0); ({ const Value t117861[] = {TX(180), Value(2.4)}; invoke(t117860, NM(922), SITE(80104), t117861, uint32_t(2)); }); })});
(void)({ const bool t117863 = ({ const bool t117862 = false; set(c2_54962, NM(952), Value(t117862), SITE(80105)); t117862; }); set(t_54960, NM(952), Value(t117863), SITE(80106)); t117863; });
Value seats2_54964 = ({ const Value t117864 = l_54961; ({ const Value t117865[] = {Value(function(w8449, "", 2, {X_54963, S37_54958}, 2))}; invoke(t117864, NM(16), SITE(80107), t117865, uint32_t(1)); }); });
{ double r_54971 = 0.0;
for (; ({ double t117869 = r_54971; less(Value(t117869), ({ const Value t117867 = S37_54958; ({ const Value t117868[] = {Value(4.0), Value(5.0), Value(7.0)}; invoke(t117867, NM(919), SITE(80108), t117868, uint32_t(3)); }); }), 0); }); (r_54971 = (r_54971 + 1.0))) {
{
(void)(co_await Each{({ const Value t117870 = S37_54958; ({ Arr* t117871 = array(1); spread(t117871, ({ const Value t117872 = l_54961; ({ const Value t117873[] = {Value(function(w8450, "", 1, {S37_54958, o_54957}, 2))}; invoke(t117872, NM(16), SITE(80109), t117873, uint32_t(1)); }); })); const Value t117871r = invoke(t117870, NM(270), SITE(80110), t117871->a, uint32_t(t117871->n)); keep(t117871); t117871r; }); })});
if (truthy(({ const Value t117874 = S37_54958; ({ const Value t117875[] = {Value(0.35)}; invoke(t117874, NM(221), SITE(80111), t117875, uint32_t(1)); }); }))) {
(void)({ const Value t117876 = S37_54958; ({ const Value t117877[] = {({ const Value t117878 = S37_54958; ({ const Value t117879[] = {TX(732), TX(1034), TX(958)}; invoke(t117878, NM(919), SITE(80112), t117879, uint32_t(3)); }); }), Value((-22.0)), element(l_54961, 0.0)}; invoke(t117876, NM(902), SITE(80113), t117877, uint32_t(3)); }); });
}
if (truthy(({ const Value t117880 = S37_54958; ({ const Value t117881[] = {Value(0.12)}; invoke(t117880, NM(221), SITE(80114), t117881, uint32_t(1)); }); }))) {
(void)({ const Value t117882 = S37_54958; ({ const Value t117883[] = {TX(936), Value((-24.0)), element(l_54961, 0.0)}; invoke(t117882, NM(902), SITE(80115), t117883, uint32_t(3)); }); });
}
if (truthy(({ const Value t117886 = get(o_54957, NM(565), SITE(80116)); !truthy(t117886) ? t117886 : ({ const Value t117884 = S37_54958; ({ const Value t117885[] = {Value(0.3)}; invoke(t117884, NM(221), SITE(80117), t117885, uint32_t(1)); }); }); }))) {
(void)(co_await Each{({ const Value t117887 = o_54957; ({ const Value t117888[] = {S37_54958, l_54961}; invoke(t117887, NM(565), SITE(80118), t117888, uint32_t(2)); }); })});
}
}
} }
(void)({ const Value t117889 = l_54961; ({ const Value t117890[] = {Value(function(w8451, "", 1, {}, 2))}; invoke(t117889, NM(21), SITE(80119), t117890, uint32_t(1)); }); });
(void)({ const Value t117891 = seats2_54964; ({ const Value t117892[] = {Value(function(w8452, "", 1, {}, 2))}; invoke(t117891, NM(21), SITE(80120), t117892, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t117893 = S37_54958; ({ Arr* t117894 = array(2); t117894->push(({ const Value t117895 = element(l_54961, 0.0); ({ const Value t117896[] = {TX(180), Value(3.0)}; invoke(t117895, NM(922), SITE(80121), t117896, uint32_t(2)); }); })); spread(t117894, ({ const Value t117899 = ({ const Value t117897 = l_54961; ({ const Value t117898[] = {Value(1.0)}; invoke(t117897, NM(211), SITE(80122), t117898, uint32_t(1)); }); }); ({ const Value t117900[] = {Value(function(w8453, "", 1, {S37_54958}, 2))}; invoke(t117899, NM(16), SITE(80123), t117900, uint32_t(1)); }); })); const Value t117894r = invoke(t117893, NM(270), SITE(80124), t117894->a, uint32_t(t117894->n)); keep(t117894); t117894r; }); })});
(void)({ const bool t117902 = ({ const bool t117901 = true; set(c2_54962, NM(928), Value(t117901), SITE(80125)); t117901; }); set(t_54960, NM(928), Value(t117902), SITE(80126)); t117902; });
(void)(co_await Each{({ const Value t117903 = S37_54958; ({ Arr* t117904 = array(1); spread(t117904, ({ const Value t117905 = l_54961; ({ const Value t117906[] = {Value(function(w8454, "", 1, {}, 2))}; invoke(t117905, NM(16), SITE(80127), t117906, uint32_t(1)); }); })); const Value t117904r = invoke(t117903, NM(270), SITE(80128), t117904->a, uint32_t(t117904->n)); keep(t117904); t117904r; }); })});
co_return undefined;
}
Value w8447(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g8447(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 36241
static Sleeper g8565(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_55292 = c[0]; 
Value a2_55293 = ({ const Value t119965 = S37_55292; ({ const Value t119966[] = {TX(718)}; invoke(t119965, NM(920), SITE(81604), t119966, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t119967 = a2_55293; ({ const Value t119968[] = {get(S37_55292, NM(7), SITE(81605)), get(S37_55292, NM(108), SITE(81606))}; invoke(t119967, NM(918), SITE(81607), t119968, uint32_t(2)); }); })});
(void)({ const Value t119969 = TX(629); set(a2_55293, NM(458), t119969, SITE(81608)); t119969; });
(void)(co_await Each{({ const Value t119970 = a2_55293; ({ const Value t119971[] = {TX(629), ({ const Value t119972 = S37_55292; ({ const Value t119973[] = {Value(20.0), Value(50.0)}; invoke(t119972, NM(115), SITE(81609), t119973, uint32_t(2)); }); }), made(SHAPE(104), {TX(59)})}; invoke(t119970, NM(922), SITE(81610), t119971, uint32_t(3)); }); })});
(void)({ const double t119974 = 0.0; set(a2_55293, NM(458), Value(t119974), SITE(81611)); t119974; });
(void)(co_await Each{({ const Value t119975 = a2_55293; ({ const Value t119976[] = {TX(686), Value(1.4)}; invoke(t119975, NM(922), SITE(81612), t119976, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t119977 = a2_55293; invoke(t119977, NM(924), SITE(81613), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w8565(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g8565(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 37858
Value w8690(const Call& c) { (void)c;     Value S37_55695 = c[0]; 
return get(S37_55695, NM(299), SITE(82885));
}
// courier 38211
Value w8765(const Call& c) { Globals& G = *now_; (void)c;     Value K_55973 = c[0]; Value a2_55974 = c[1]; Value x_55975 = c[2]; Value y_55976 = c[3]; Value m3_55977 = c[4]; Value t_55978 = c[5]; Value line8_55979 = c[6]; 
Value P14_55980 = ({ const Value t122022[] = {K_55973, a2_55974, x_55975, y_55976, m3_55977, line8_55979}; call(G.pen2_1186, undefined, t122022, uint32_t(6)); });
(void)({ const Value t122023 = P14_55980; ({ const Value t122024[] = {Value(0.0), Value(0.02), Value(0.5), Value(0.05), TX(6783)}; invoke(t122023, NM(248), SITE(83388), t122024, uint32_t(5)); }); });
for (Walk t122025(listed({Value((-0.3)), Value(0.0), Value(0.3)})); t122025.next();) { Value q2_55981 = t122025.now();
(void)({ const Value t122026[] = {P14_55980, t_55978, q2_55981, Value(0.12)}; call(G.wheel2_1187, undefined, t122026, uint32_t(4)); });
}
(void)({ const Value t122027 = P14_55980; ({ const Value t122028[] = {listed({listed({Value((-0.42)), Value(0.18)}), listed({Value((-0.44)), Value(0.5)}), listed({Value((-0.36)), Value(0.62)}), listed({Value(0.34), Value(0.62)}), listed({Value(0.44), Value(0.46)}), listed({Value(0.42), Value(0.18)})}), ({ const Value t122029[] = {({ const Value t122030 = get(a2_55974, NM(149), SITE(83389)); truthy(t122030) ? t122030 : TX(6784); })}; call(t_55978, undefined, t122029, uint32_t(1)); })}; invoke(t122027, NM(278), SITE(83390), t122028, uint32_t(2)); }); });
(void)({ const Value t122031 = P14_55980; ({ const Value t122032[] = {listed({listed({Value(0.2), Value(0.3)}), listed({Value(0.2), Value(0.52)}), listed({Value(0.33), Value(0.52)}), listed({Value(0.41), Value(0.42)}), listed({Value(0.41), Value(0.3)})}), ({ const Value t122033[] = {TX(6785)}; call(t_55978, undefined, t122033, uint32_t(1)); })}; invoke(t122031, NM(278), SITE(83391), t122032, uint32_t(2)); }); });
(void)({ const Value t122034 = P14_55980; ({ const Value t122035[] = {listed({listed({Value((-0.36)), Value(0.4)}), listed({Value(0.12), Value(0.4)})}), ({ const Value t122036[] = {TX(6786)}; call(t_55978, undefined, t122036, uint32_t(1)); }), Value(0.05)}; invoke(t122034, NM(48), SITE(83392), t122035, uint32_t(3)); }); });
(void)({ const Value t122037 = P14_55980; ({ const Value t122038[] = {listed({listed({Value((-0.34)), Value(0.62)}), listed({Value((-0.34)), Value(1.16)})}), line8_55979, Value(0.014)}; invoke(t122037, NM(48), SITE(83393), t122038, uint32_t(3)); }); });
(void)({ const Value t122039 = P14_55980; ({ const Value t122040[] = {listed({listed({Value((-0.34)), Value(1.16)}), listed({Value((-0.12)), Value(1.09)}), listed({Value((-0.34)), Value(1.02)})}), ({ const Value t122041[] = {TX(1047)}; call(t_55978, undefined, t122041, uint32_t(1)); })}; invoke(t122039, NM(278), SITE(83394), t122040, uint32_t(2)); }); });
(void)({ const Value t122042 = P14_55980; ({ const Value t122043[] = {Value(0.4), Value(0.36), Value(0.03), TX(6787), Value(false)}; invoke(t122042, NM(231), SITE(83395), t122043, uint32_t(5)); }); });
return undefined;
}
// soon2 39837
Value w8867(const Call& c) { (void)c; const Value self = c.fn->held_()[4];  const Value s2_56686 = c.fn->held_()[0]; const Value v_56687 = c.fn->held_()[1]; const Value len2_56688 = c.fn->held_()[2]; const Value cars6_56689 = c.fn->held_()[3];  Value X_56698 = c[0]; Value own8_56699 = c[1]; 
Box* t_56700 = box(Value(99.0));

if (!equal(own8_56699, get(self, NM(479), SITE(84478)))) {
(void)f8868((({ double t123594 = ({ double t123593 = (num(X_56698) - num(s2_56686)); (t123593 * Jsign(num(({ const Value t123592 = v_56687; truthy(t123592) ? t123592 : Value(1.0); })))); }); (t123594 - (num(len2_56688) / 2.0)); }) - 1.2), Value(std::fabs(num(v_56687))), len2_56688, t_56700);
}
for (Walk t123595(cars6_56689); t123595.next();) { Value o_56706 = t123595.now();
if (((!truthy(get(o_56706, NM(523), SITE(84479))) && equal(Value((less(get(o_56706, NM(114), SITE(84480)), Value(0.0), 1) && less(({ const Value t123596 = get(o_56706, NM(53), SITE(84481)); truthy(t123596) ? t123596 : Value(0.0); }), Value((-0.5)), 1))), own8_56699)) && (std::fabs((num(get(o_56706, NM(77), SITE(84482))) - num(X_56698))) < 420.0))) {
(void)({ double t123599 = (({ double t123598 = ({ double t123597 = (num(X_56698) - num(get(o_56706, NM(77), SITE(84483)))); (t123597 * num(get(o_56706, NM(114), SITE(84484)))); }); (t123598 - (num(get(o_56706, NM(58), SITE(84485))) / 2.0)); }) - 1.2); Value t123600 = get(o_56706, NM(167), SITE(84486)); f8868(t123599, t123600, get(o_56706, NM(58), SITE(84487)), t_56700); });
}
}
return t_56700->v;
}
// draw 41331
Value w8906(const Call& c) { Globals& G = *now_; (void)c;     Value x_56864 = c[0]; Value w_56865 = c[1]; Value h4_56866 = c[2]; Value r_56867 = c[3]; 
(void)({ const Value t123829 = TX(6851); set(x_56864, NM(25), t123829, SITE(84651)); t123829; });
(void)({ const Value t123830 = x_56864; ({ const Value t123831[] = {Value(0.0), Value(0.0), w_56865, h4_56866}; invoke(t123830, NM(44), SITE(84652), t123831, uint32_t(4)); }); });
(void)({ const Value t123832[] = {x_56864, w_56865, h4_56866, r_56867, listed({TX(6852), TX(6853), TX(6854), TX(6855)}), Value(26.0), Value(0.35)}; call(G.cloudy_1259, undefined, t123832, uint32_t(7)); });
{ double i_56868 = 0.0;
for (; (i_56868 < 150.0); (i_56868 = (i_56868 + 1.0))) {
{
Value t_56869 = call(r_56867, undefined, nullptr, uint32_t(0)); double X_56870 = (num(w_56865) * num(t_56869)); double Y_56871 = ({ double t123836 = (num(h4_56866) * (0.62 - (0.3 * num(t_56869)))); (t123836 + ({ double t123835 = ({ double t123834 = (num(h4_56866) * 0.3); (t123834 * (num(call(r_56867, undefined, nullptr, uint32_t(0))) - 0.5)); }); (t123835 * num(call(r_56867, undefined, nullptr, uint32_t(0)))); })); }); double R3_56872 = (num(h4_56866) * (0.05 + (0.16 * num(call(r_56867, undefined, nullptr, uint32_t(0)))))); Value g_56873 = ({ const Value t123837 = x_56864; ({ const Value t123838[] = {Value(X_56870), Value(Y_56871), Value(0.0), Value(X_56870), Value(Y_56871), Value(R3_56872)}; invoke(t123837, NM(42), SITE(84653), t123838, uint32_t(6)); }); });
(void)({ const Value t123839 = g_56873; ({ const Value t123840[] = {Value(0.0), TX(6856)}; invoke(t123839, NM(43), SITE(84654), t123840, uint32_t(2)); }); });
(void)({ const Value t123841 = g_56873; ({ const Value t123842[] = {Value(1.0), TX(6857)}; invoke(t123841, NM(43), SITE(84655), t123842, uint32_t(2)); }); });
(void)({ const Value t123843 = g_56873; set(x_56864, NM(25), t123843, SITE(84656)); t123843; });
(void)({ const Value t123844 = x_56864; ({ const Value t123845[] = {Value((X_56870 - R3_56872)), Value((Y_56871 - R3_56872)), Value((2.0 * R3_56872)), Value((2.0 * R3_56872))}; invoke(t123844, NM(44), SITE(84657), t123845, uint32_t(4)); }); });
}
} }
{ double i_56874 = 0.0;
for (; (i_56874 < 520.0); (i_56874 = (i_56874 + 1.0))) {
{
(void)({ const double t123847 = (0.3 + (0.7 * num(call(r_56867, undefined, nullptr, uint32_t(0))))); set(x_56864, NM(45), Value(t123847), SITE(84658)); t123847; });
(void)({ const Value t123849 = ({ Value t123848 = listed({TX(265), TX(6858), TX(6859)}); element(t123848, Jmod(i_56874, 3.0)); }); set(x_56864, NM(25), t123849, SITE(84659)); t123849; });
double s2_56875 = ((Jpow(num(call(r_56867, undefined, nullptr, uint32_t(0))), 6.0) * 2.4) + 0.5);
(void)({ const Value t123850 = x_56864; invoke(t123850, NM(159), SITE(84660), nullptr, uint32_t(0)); });
(void)({ const Value t123851 = x_56864; ({ const Value t123852[] = {Value((num(call(r_56867, undefined, nullptr, uint32_t(0))) * num(w_56865))), Value((num(call(r_56867, undefined, nullptr, uint32_t(0))) * num(h4_56866))), Value(s2_56875), Value(0.0), Value(7.0)}; invoke(t123851, NM(175), SITE(84661), t123852, uint32_t(5)); }); });
(void)({ const Value t123853 = x_56864; invoke(t123853, NM(161), SITE(84662), nullptr, uint32_t(0)); });
}
} }
(void)({ const double t123854 = 1.0; set(x_56864, NM(45), Value(t123854), SITE(84663)); t123854; });
return undefined;
}
// Pen 46152
Value w9036(const Call& c) { Globals& G = *now_; (void)c;      
return G.Pen2_1496;
}
// frac 47208
Value w9235(const Call& c) { Globals& G = *now_; (void)c;     Value W8_58122 = c[0]; Value seed2_58123 = c[1]; Value ph_58124 = c[2]; 
Value r_58125 = ({ const Value t126061[] = {seed2_58123, Value(25.0)}; call(G.dice3_1384, undefined, t126061, uint32_t(2)); }); Value s2_58126 = ({ const Value t126062[] = {Value(0.0), Value(9.0)}; call(r_58125, undefined, t126062, uint32_t(2)); }); Value s22_58127 = ({ const Value t126063[] = {Value(0.0), Value(9.0)}; call(r_58125, undefined, t126063, uint32_t(2)); }); Value lean5_58128 = ({ const Value t126064[] = {Value(0.25), Value(0.6)}; call(r_58125, undefined, t126064, uint32_t(2)); });
return Value(function(w9236, "", 2, {lean5_58128, s2_58126, ph_58124, s22_58127, W8_58122}, 2));
}
// kind 48619
Value w9300(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t126896 = ({ Value t126893; t126893 = ({ const Value t126895 = ({ Value t126894 = G.KINDS__1447; element(t126894, get(get(self, NM(94), SITE(86153)), NM(321), SITE(86154))); }); if (t126895.none()) goto L126892; element(t126895, 0.0); }); L126892: t126893; }); truthy(t126896) ? t126896 : TX(2); });
}
// when 49164
Value w9341(const Call& c) { Globals& G = *now_; (void)c;     Value q2_58716 = c[0]; 
return ({ const Value t127703[] = {get(q2_58716, NM(121), SITE(86891)), Value(0.6), Value(0.95)}; call(G.ease_225, undefined, t127703, uint32_t(3)); });
}
// shade 51209
Value w9509(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_60119 = c[0]; Value l_60120 = c[1]; Value t130812 = c[2]; if (t130812.undef()) t130812 = Value(0.45); Value al_60121 = t130812; Value t130813 = c[3]; if (t130813.undef()) t130813 = Value(0.035); Value b_60122 = t130813; 
(void)({ Value t130814 = get(self, NM(7), SITE(89426)); double t130815 = Jmax(num(b_60122), (2.0 / num(get(self, NM(135), SITE(89427))))); f1760(t130814, a2_60119, Value(0.0), l_60120, Value(t130815), listed({Value(5.0), Value(7.0), Value(9.0)}), al_60121); });
return undefined;
}
// function 52086
Value w9618(const Call& c) { Globals& G = *now_; (void)c;   const Value o_60461 = c.fn->held_()[0];  Value p3_60464 = c[0]; 
(void)({ const Value t131829 = p3_60464; ({ const Value t131830[] = {TX(7175), ({ const Value t131831 = get(o_60461, NM(1021), SITE(89982)); truthy(t131831) ? t131831 : TX(7176); }), G.INK4_1561, Value(0.012)}; invoke(t131829, NM(217), SITE(89983), t131830, uint32_t(4)); }); });
for (Walk t131832(listed({Value((-0.3)), Value(0.3)})); t131832.next();) { Value a2_60465 = t131832.now();
(void)({ const Value t131833 = p3_60464; ({ const Value t131834[] = {listed({listed({a2_60465, Value((-0.02))}), listed({a2_60465, Value(0.085)})}), TX(1674), Value(0.012)}; invoke(t131833, NM(183), SITE(89984), t131834, uint32_t(3)); }); });
}
return undefined;
}
// doomed 52292
Value w9653(const Call& c) { Globals& G = *now_; (void)c;     Value place9_60570 = c[0]; 
return Value(!!truthy(({ const Value t132072 = element(G.OUT2_1583, place9_60570); !truthy(t132072) ? t132072 : ({ Value t132071 = G.DOOM_1584; element(t132071, element(element(G.OUT2_1583, place9_60570), 0.0)); }); })));
}
// dustOf 52726
Value w9660(const Call& c) { Globals& G = *now_; (void)c;     Value w_60582 = c[0]; 
Value d_60583 = ({ const Value t132084 = G.all_1602; ({ const Value t132085[] = {w_60582}; invoke(t132084, NM(176), SITE(90124), t132085, uint32_t(1)); }); });
if (!truthy(d_60583)) {
(void)({ const Value t132086 = G.all_1602; ({ const Value t132087[] = {w_60582, (d_60583 = construct(G.Dust_1606, nullptr, uint32_t(0)))}; invoke(t132086, NM(179), SITE(90125), t132087, uint32_t(2)); }); });
}
return d_60583;
}
// lampAt 53930
Value w9710(const Call& c) { Globals& G = *now_; (void)c;     Value e_60899 = c[0]; Value r_60900 = c[1]; Value from3_60901 = c[2]; Value to_60902 = c[3]; Value t132627 = c[4]; if (t132627.undef()) t132627 = Value(0.16); Value soft9_60903 = t132627; 
Value u_60904 = ({ const Value t132628[] = {Value(((num(({ const Value t132629[] = {from3_60901, to_60902, r_60900}; call(G.mix3_223, undefined, t132629, uint32_t(3)); })) - num(e_60899)) / num(soft9_60903)))}; call(G.clamp4_222, undefined, t132628, uint32_t(1)); });
return (less(u_60904, Value(0.0), 2) ? Value(0.0) : (less(u_60904, Value(1.0), 3) ? Value(1.0) : ({ const Value t132630[] = {u_60904}; call(G.S6_1665, undefined, t132630, uint32_t(1)); })));
}
// solid 54482
Value w9744(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_61022 = c[0]; 
Value w_61023 = get(self, NM(4), SITE(90728)); Value c2_61024 = ({ const Value t132950 = w_61023; ({ const Value t132951[] = {X_61022}; invoke(t132950, NM(87), SITE(90729), t132951, uint32_t(1)); }); }); double mid5_61025 = (num(({ Value t132952 = get(c2_61024, NM(98), SITE(90730)); add(t132952, get(c2_61024, NM(75), SITE(90731))); })) / 2.0); Value a2_61026 = get(({ const Value t132953 = w_61023; ({ const Value t132954[] = {Value((num(get(c2_61024, NM(98), SITE(90732))) - 1.0))}; invoke(t132953, NM(87), SITE(90733), t132954, uint32_t(1)); }); }), NM(89), SITE(90734)); Value b_61027 = get(({ const Value t132955 = w_61023; ({ const Value t132956[] = {add(get(c2_61024, NM(75), SITE(90735)), Value(1.0))}; invoke(t132955, NM(87), SITE(90736), t132956, uint32_t(1)); }); }), NM(89), SITE(90737));
return listed({a2_61026, b_61027, ({ const Value t132957[] = {X_61022, Value((mid5_61025 - 3000.0)), Value((mid5_61025 + 3000.0))}; call(G.ease_225, undefined, t132957, uint32_t(3)); })});
}
// one 54523
Value w9751(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value kind3_61056 = c[0]; Value X_61057 = c[1]; Value z_61058 = c[2]; Value base10_61059 = c[3]; Value k_61060 = c[4]; 
Value sd_61061 = get(get(self, NM(4), SITE(90785)), NM(106), SITE(90786)); Value R3_61062 = element(get(self, NM(372), SITE(90787)), kind3_61056);
if (truthy(get(R3_61062, NM(537), SITE(90788)))) {
return ({ const Value t132998 = R3_61062; ({ const Value t132999[] = {X_61057, z_61058, base10_61059, k_61060, sd_61061, get(self, NM(4), SITE(90789)), self}; invoke(t132998, NM(537), SITE(90790), t132999, uint32_t(7)); }); });
}
const Value t133000 = listOf(get(R3_61062, NM(78), SITE(90791))); Value a2_61063 = element(t133000, 0.0); Value M7_61064 = element(t133000, 1.0); double off3_61065 = Jmax(0.0, (num(z_61058) - 36.0)); double n3_61066 = ({ double t133005 = ({ double t133003 = (num(({ const Value t133001[] = {sd_61061, k_61060, Value((num(X_61057) / ((num(z_61058) * 0.42) + 230.0)))}; call(G.noise_227, undefined, t133001, uint32_t(3)); })) * 0.62); (t133003 + (num(({ const Value t133002[] = {sd_61061, add(k_61060, Value(40.0)), Value((num(X_61057) / ((num(z_61058) * 0.15) + 70.0)))}; call(G.noise_227, undefined, t133002, uint32_t(3)); })) * 0.25)); }); (t133005 + (num(({ const Value t133004[] = {sd_61061, add(k_61060, Value(80.0)), Value((num(X_61057) / ((num(z_61058) * 0.05) + 22.0)))}; call(G.noise_227, undefined, t133004, uint32_t(3)); })) * 0.13)); });
if (truthy(get(R3_61062, NM(417), SITE(90792)))) {
{
Value side7_61068 = ({ const Value t133006[] = {sd_61061, Value(610.0), Value((num(X_61057) / 2300.0))}; call(G.noise_227, undefined, t133006, uint32_t(3)); }); Value near13_61069 = add(add(base10_61059, Value((Jmin(off3_61065, 700.0) * (less(side7_61068, Value(0.0), 1) ? (0.22 * num(side7_61068)) : (0.75 * num(side7_61068)))))), Value(((off3_61065 * 0.05) * n3_61066))); double r_61070 = (1.0 - std::fabs(num(({ const Value t133007[] = {sd_61061, k_61060, Value((num(X_61057) / ((num(z_61058) * 0.33) + 2300.0)))}; call(G.noise_227, undefined, t133007, uint32_t(3)); })))); double r22_61071 = (1.0 - std::fabs(num(({ const Value t133008[] = {sd_61061, add(k_61060, Value(40.0)), Value((num(X_61057) / ((num(z_61058) * 0.12) + 640.0)))}; call(G.noise_227, undefined, t133008, uint32_t(3)); })))); double r32_61072 = (1.0 - std::fabs(num(({ const Value t133009[] = {sd_61061, add(k_61060, Value(60.0)), Value((num(X_61057) / ((num(z_61058) * 0.036) + 150.0)))}; call(G.noise_227, undefined, t133009, uint32_t(3)); })))); double peaks2_61073 = ((((1380.0 + ((1250.0 * r_61070) * r_61070)) + ((520.0 * r22_61071) * r22_61071)) + ((170.0 * r32_61072) * r32_61072)) + (120.0 * n3_61066));
return ({ const Value t133010[] = {near13_61069, Value((Jmax(peaks2_61073, 700.0) + (less(z_61058, Value(9000.0), 1) ? 250.0 : 0.0))), ({ const Value t133011[] = {Value(std::log(num(z_61058))), Value(std::log(750.0)), Value(std::log(8500.0))}; call(G.ease_225, undefined, t133011, uint32_t(3)); })}; call(G.mix3_223, undefined, t133010, uint32_t(3)); });
}
}
double rise_61067 = (num(M7_61064) * (1.0 - std::exp((((-num(a2_61063)) * Jmax(4.0, off3_61065)) / num(M7_61064)))));
if (truthy(get(R3_61062, NM(478), SITE(90793)))) {
{
double q2_61074 = (1.0 - std::fabs(num(({ const Value t133012[] = {sd_61061, k_61060, Value((num(X_61057) / ((num(z_61058) * 0.5) + 600.0)))}; call(G.noise_227, undefined, t133012, uint32_t(3)); }))));
return Value(({ double t133024 = ({ Value t133015 = add(base10_61059, Value(({ double t133014 = (rise_61067 * ((1.5 * num(({ const Value t133013[] = {Value(q2_61074), Value(0.5), Value(1.0)}; call(G.ease_225, undefined, t133013, uint32_t(3)); }))) + (0.12 * n3_61066))); (t133014 * (less(z_61058, Value(2500.0), 1) ? 1.4 : 1.0)); }))); (num(t133015) - ((off3_61065 * 0.0016) * (less(z_61058, Value(2500.0), 0) ? 1.0 : 0.0))); }); (t133024 + ((less(z_61058, Value(1500.0), 1) && less(z_61058, Value(20000.0), 0)) ? ({ double t133023 = ({ double t133017 = (90.0 + (190.0 * num(({ const Value t133016[] = {k_61060, Value(3.0)}; call(G.hash_226, undefined, t133016, uint32_t(2)); })))); (t133017 * (less(z_61058, Value(5000.0), 1) ? 2.1 : 1.0)); }); (t133023 * ({ double t133022 = (0.72 * num(({ const Value t133018[] = {({ const Value t133019[] = {sd_61061, add(k_61060, Value(300.0)), Value((num(X_61057) / ((num(z_61058) * 0.16) + 500.0)))}; call(G.noise_227, undefined, t133019, uint32_t(3)); }), Value(0.16), Value(0.235)}; call(G.ease_225, undefined, t133018, uint32_t(3)); }))); (t133022 + (0.28 * num(({ const Value t133020[] = {({ const Value t133021[] = {sd_61061, add(k_61060, Value(300.0)), Value((num(X_61057) / ((num(z_61058) * 0.16) + 500.0)))}; call(G.noise_227, undefined, t133021, uint32_t(3)); }), Value(0.02), Value(0.3)}; call(G.ease_225, undefined, t133020, uint32_t(3)); })))); })); }) : 0.0)); }));
}
}
return Value(({ Value t133025 = add(base10_61059, Value((rise_61067 * ((n3_61066 * 0.85) + 0.28)))); (num(t133025) - (num(z_61058) * 0.0006)); }));
}
// at 54639
Value w9759(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_61142 = c[0]; Value z_61143 = c[1]; 
if (({ Value t133208 = get(self, NM(422), SITE(90927)); !equal(t133208, ({ 0.0; undefined; })); })) {
return get(self, NM(422), SITE(90928));
}
double n3_61144 = 0.0;
while ((({ double t133209 = n3_61144; (t133209 < (num(lengthOf(G.Z3_1696, SITE(90929))) - 1.0)); }) && less(({ Value t133210 = G.Z3_1696; element(t133210, (n3_61144 + 1.0)); }), z_61143, 3))) {
(n3_61144 = (n3_61144 + 1.0));
}
double u_61145 = (({ double t133216 = (n3_61144 + 1.0); less(Value(t133216), lengthOf(G.Z3_1696, SITE(90930)), 0); }) ? ({ double t133215 = (num(z_61143) - num(({ Value t133211 = G.Z3_1696; element(t133211, n3_61144); }))); (t133215 / ({ Value t133214 = ({ Value t133212 = G.Z3_1696; element(t133212, (n3_61144 + 1.0)); }); (num(t133214) - num(({ Value t133213 = G.Z3_1696; element(t133213, n3_61144); }))); })); }) : 0.0); Value a2_61146 = element(({ const Value t133217 = self; ({ const Value t133218[] = {X_61142, ({ Value t133219 = G.Z3_1696; element(t133219, n3_61144); }), Value((700.0 + n3_61144))}; invoke(t133217, NM(40), SITE(90931), t133218, uint32_t(3)); }); }), 0.0);
return ((u_61145 > 0.01) ? ({ const Value t133220[] = {a2_61146, element(({ const Value t133221 = self; ({ const Value t133222[] = {X_61142, ({ Value t133223 = G.Z3_1696; element(t133223, (n3_61144 + 1.0)); }), Value((701.0 + n3_61144))}; invoke(t133221, NM(40), SITE(90932), t133222, uint32_t(3)); }); }), 0.0), Value(u_61145)}; call(G.mix3_223, undefined, t133220, uint32_t(3)); }) : a2_61146);
}
// grandhotel 59510
Value w9827(const Call& c) { Globals& G = *now_; (void)c;     Value K_61572 = c[0]; Value i_61573 = c[1]; Value T4_61574 = c[2]; 
Value wetHere_61575 = ({ const Value t134103[] = {K_61572}; call(G.river3_1763, undefined, t134103, uint32_t(1)); }); Value A3_61576 = (truthy(wetHere_61575) ? ({ const Value t134104[] = {K_61572, i_61573, T4_61574, Value(16.0)}; call(G.across_1769, undefined, t134104, uint32_t(4)); }) : null);
if (truthy(({ const Value t134105 = wetHere_61575; !truthy(t134105) ? t134105 : Value(!truthy(A3_61576)); }))) {
return undefined;
}
Value P14_61577 = ({ const Value t134106[] = {K_61572, (truthy(A3_61576) ? get(A3_61576, NM(830), SITE(91398)) : T4_61574), made(SHAPE(1240), {Value((truthy(A3_61576) ? 0.0 : 1.0))})}; call(G.kit2_1774, undefined, t134106, uint32_t(3)); }); Value q2_61578 = ({ Value t134109 = listed({listed({Value(232.0), Value(214.0), Value(172.0)}), listed({Value(234.0), Value(230.0), Value(218.0)}), listed({Value(226.0), Value(190.0), Value(160.0)})}); element(t134109, double(i32((num(({ const Value t134107 = T4_61574; ({ const Value t134108[] = {Value(1.0)}; invoke(t134107, NM(126), SITE(91399), t134108, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); }); Value w_61579 = listed({Value(240.0), Value(238.0), Value(228.0)});
(void)({ const Value t134110 = P14_61577; ({ const Value t134111[] = {Value((-44.0)), Value((-1.0)), Value(88.0), Value(22.0), q2_61578}; invoke(t134110, NM(82), SITE(91400), t134111, uint32_t(5)); }); });
for (Walk t134112(listed({Value((-44.0)), Value((-7.0)), Value(30.0)})); t134112.next();) { Value a2_61580 = t134112.now();
{
(void)({ const Value t134113 = P14_61577; ({ const Value t134114[] = {a2_61580, Value((-1.0)), Value(14.0), Value(26.0), q2_61578}; invoke(t134113, NM(82), SITE(91401), t134114, uint32_t(5)); }); });
(void)({ const Value t134115 = P14_61577; ({ const Value t134116[] = {listed({listed({Value((num(a2_61580) - 0.6)), Value(25.0)}), listed({add(a2_61580, Value(2.0)), Value(30.0)}), listed({add(a2_61580, Value(12.0)), Value(30.0)}), listed({add(a2_61580, Value(14.6)), Value(25.0)})}), ({ const Value t134117 = P14_61577; ({ const Value t134118[] = {listed({Value(110.0), Value(112.0), Value(116.0)})}; invoke(t134117, NM(249), SITE(91402), t134118, uint32_t(1)); }); })}; invoke(t134115, NM(245), SITE(91403), t134116, uint32_t(2)); }); });
}
}
(void)({ const Value t134119 = P14_61577; ({ const Value t134120[] = {listed({listed({Value((-30.0)), Value(21.0)}), listed({Value((-28.0)), Value(24.6)}), listed({Value((-9.0)), Value(24.6)}), listed({Value((-7.0)), Value(21.0)})}), ({ const Value t134121 = P14_61577; ({ const Value t134122[] = {listed({Value(110.0), Value(112.0), Value(116.0)})}; invoke(t134121, NM(249), SITE(91404), t134122, uint32_t(1)); }); })}; invoke(t134119, NM(245), SITE(91405), t134120, uint32_t(2)); }); });
(void)({ const Value t134123 = P14_61577; ({ const Value t134124[] = {listed({listed({Value(7.0), Value(21.0)}), listed({Value(9.0), Value(24.6)}), listed({Value(28.0), Value(24.6)}), listed({Value(30.0), Value(21.0)})}), ({ const Value t134125 = P14_61577; ({ const Value t134126[] = {listed({Value(110.0), Value(112.0), Value(116.0)})}; invoke(t134125, NM(249), SITE(91406), t134126, uint32_t(1)); }); })}; invoke(t134123, NM(245), SITE(91407), t134124, uint32_t(2)); }); });
(void)({ const Value t134127 = P14_61577; ({ const Value t134128[] = {Value((-42.0)), Value(5.0), Value(20.0), Value(4.0), Value(4.3), Value(4.2), Value(1.6), Value(2.4), get(i_61573, NM(106), SITE(91408))}; invoke(t134127, NM(254), SITE(91409), t134128, uint32_t(9)); }); });
{ double e_61581 = 0.0;
for (; (e_61581 < 20.0); (void)(e_61581 = (e_61581 + 1.0))) {
if (((less(get(get(K_61572, NM(171), SITE(91410)), NM(263), SITE(91411)), Value(0.1), 1) && less(get(K_61572, NM(332), SITE(91412)), Value(0.3), 0)) && less(get(P14_61577, NM(235), SITE(91413)), Value(1.0), 1))) {
(void)({ const Value t134130 = P14_61577; ({ const Value t134131[] = {listed({listed({Value(((-42.4) + (e_61581 * 4.3))), Value(7.6)}), listed({Value(((-42.0) + (e_61581 * 4.3))), Value(8.3)}), listed({Value(((-40.4) + (e_61581 * 4.3))), Value(8.3)}), listed({Value(((-40.0) + (e_61581 * 4.3))), Value(7.6)})}), listed({Value(212.0), Value(150.0), Value(62.0)}), Value(false)}; invoke(t134130, NM(245), SITE(91414), t134131, uint32_t(3)); }); });
}
} }
(void)({ const Value t134132 = P14_61577; ({ const Value t134133[] = {Value((-46.0)), Value((-1.0)), Value(92.0), Value(4.6), w_61579}; invoke(t134132, NM(82), SITE(91415), t134133, uint32_t(5)); }); });
(void)({ const Value t134134 = P14_61577; ({ const Value t134135[] = {Value((-44.0)), Value(0.0), Value(15.0), Value(1.0), Value(6.0), Value(0.0), Value(4.0), Value(3.0), add(get(i_61573, NM(106), SITE(91416)), Value(1.0)), made(SHAPE(427), {Value(1.0)})}; invoke(t134134, NM(254), SITE(91417), t134135, uint32_t(10)); }); });
for (Walk t134136(listed({Value((-37.0)), Value(0.0), Value(37.0)})); t134136.next();) { Value a2_61582 = t134136.now();
{
(void)({ const Value t134137 = P14_61577; ({ const Value t134138[] = {listed({listed({listed({a2_61582, Value(30.0)}), listed({a2_61582, Value(36.0)})})}), get(P14_61577, NM(239), SITE(91418)), Value(0.9)}; invoke(t134137, NM(246), SITE(91419), t134138, uint32_t(3)); }); });
(void)({ const Value t134139 = P14_61577; ({ const Value t134140[] = {listed({listed({a2_61582, Value(36.0)}), listed({add(a2_61582, Value(3.0)), Value(35.6)}), listed({add(a2_61582, Value(3.0)), Value(33.8)}), listed({a2_61582, Value(34.0)})}), listed({Value(190.0), Value(58.0), Value(50.0)}), Value(false)}; invoke(t134139, NM(245), SITE(91420), t134140, uint32_t(3)); }); });
}
}
(void)({ const Value t134141 = P14_61577; ({ const Value t134142[] = {listed({listed({Value((-44.0)), Value(0.0)}), listed({Value((-44.0)), Value(22.0)}), listed({Value(44.0), Value(22.0)}), listed({Value(44.0), Value(0.0)})}), Value(0.3), Value(0.1)}; invoke(t134141, NM(252), SITE(91421), t134142, uint32_t(3)); }); });
if (truthy(A3_61576)) {
(void)({ const Value t134143[] = {K_61572, P14_61577, Value((-44.0)), Value(44.0), Value(8.0), Value((-1.0))}; call(G.mirror_405, undefined, t134143, uint32_t(6)); });
}
return undefined;
}
// twincastles 59857
Value w9852(const Call& c) { Globals& G = *now_; (void)c;     Value K_61800 = c[0]; Value i_61801 = c[1]; Value T4_61802 = c[2]; 
Value g_61803 = ({ const Value t134769 = K_61800; ({ const Value t134770[] = {Value(0.5), get(T4_61802, NM(235), SITE(91789))}; invoke(t134769, NM(30), SITE(91790), t134770, uint32_t(2)); }); }); Value P14_61804 = f126(K_61800, T4_61802, made(SHAPE(1274), {g_61803, Value((less(({ const Value t134771 = T4_61802; ({ const Value t134772[] = {Value(1.0)}; invoke(t134771, NM(126), SITE(91791), t134772, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); Value s2_61805 = listed({Value(186.0), Value(172.0), Value(146.0)}); Value rock3_61806 = ({ const Value t134773[] = {K_61800, get(i_61801, NM(108), SITE(91792)), listed({Value(140.0), Value(130.0), Value(112.0)}), Value(0.6)}; call(G.land__553, undefined, t134773, uint32_t(4)); }); Value green4_61807 = ({ const Value t134774[] = {K_61800, get(i_61801, NM(108), SITE(91793)), listed({Value(104.0), Value(114.0), Value(72.0)})}; call(G.land__553, undefined, t134774, uint32_t(3)); });
for (Walk t134775(listed({listed({Value((-92.0)), Value(126.0), Value(62.0)}), listed({Value(78.0), Value(118.0), Value(80.0)})})); t134775.next();) { const Value t134776 = listOf(t134775.now()); Value a2_61808 = element(t134776, 0.0); Value w_61809 = element(t134776, 1.0); Value h4_61810 = element(t134776, 2.0);
{
double flat10_61811 = (num(w_61809) * 0.4); Value l_61813 = listed({listed({Value((num(a2_61808) - num(w_61809))), Value((-16.0))})});
{ double e_61819 = 0.0;
for (; (e_61819 <= 40.0); (e_61819 = (e_61819 + 1.0))) {
{
double x_61820 = ({ double t134779 = (num(a2_61808) - num(w_61809)); (t134779 + (({ double t134778 = (2.0 * num(w_61809)); (t134778 * e_61819); }) / 40.0)); });
(void)({ const Value t134780 = l_61813; ({ const Value t134781[] = {listed({Value(x_61820), Value(f9853(Value(x_61820), a2_61808, flat10_61811, w_61809, h4_61810, i_61801))})}; invoke(t134780, NM(2), SITE(91794), t134781, uint32_t(1)); }); });
}
} }
(void)({ const Value t134782 = l_61813; ({ const Value t134783[] = {listed({add(a2_61808, w_61809), Value((-16.0))})}; invoke(t134782, NM(2), SITE(91795), t134783, uint32_t(1)); }); });
(void)({ const Value t134784 = P14_61804; ({ const Value t134785[] = {l_61813, rock3_61806}; invoke(t134784, NM(245), SITE(91796), t134785, uint32_t(2)); }); });
(void)({ const Value t134786 = P14_61804; ({ const Value t134787[] = {({ Arr* t134788 = array(5); t134788->push(listed({add(a2_61808, Value((flat10_61811 * 0.4))), Value((num(h4_61810) - 8.0))})); spread(t134788, ({ const Value t134789 = l_61813; ({ const Value t134790[] = {Value(function(w9854, "", 1, {a2_61808, Value(flat10_61811)}, 2))}; invoke(t134789, NM(52), SITE(91797), t134790, uint32_t(1)); }); })); t134788->push(listed({add(a2_61808, w_61809), Value((-14.0))})); t134788->push(listed({add(a2_61808, Value((num(w_61809) * 0.3))), Value((-14.0))})); t134788->push(listed({add(a2_61808, Value((flat10_61811 * 0.7))), Value((num(h4_61810) * 0.4))})); Value{t134788}; }), Value(0.13)}; invoke(t134786, NM(250), SITE(91798), t134787, uint32_t(2)); }); });
Value g__61814 = listed({listed({Value((num(a2_61808) - num(w_61809))), Value((-16.0))})});
{ double e_61822 = 0.0;
for (; (e_61822 <= 24.0); (e_61822 = (e_61822 + 1.0))) {
{
double x_61823 = ({ double t134793 = (num(a2_61808) - num(w_61809)); (t134793 + (({ double t134792 = (2.0 * num(w_61809)); (t134792 * e_61822); }) / 24.0)); });
(void)({ const Value t134794 = g__61814; ({ const Value t134795[] = {listed({Value(x_61823), Value(({ double t134797 = f9853(Value(x_61823), a2_61808, flat10_61811, w_61809, h4_61810, i_61801); Jmin(t134797, ((num(h4_61810) * (0.2 + (0.26 * num(({ const Value t134796[] = {get(i_61801, NM(106), SITE(91799)), Value(e_61822), add(a2_61808, Value(7.0))}; call(G.hash_226, undefined, t134796, uint32_t(3)); }))))) - 8.0)); }))})}; invoke(t134794, NM(2), SITE(91800), t134795, uint32_t(1)); }); });
}
} }
(void)({ const Value t134798 = g__61814; ({ const Value t134799[] = {listed({add(a2_61808, w_61809), Value((-16.0))})}; invoke(t134798, NM(2), SITE(91801), t134799, uint32_t(1)); }); });
(void)({ const Value t134800 = P14_61804; ({ const Value t134801[] = {g__61814, green4_61807, Value(false)}; invoke(t134800, NM(245), SITE(91802), t134801, uint32_t(3)); }); });
Value v_61815 = Value(array());
{ double e_61824 = 0.0;
for (; (e_61824 < 12.0); (e_61824 = (e_61824 + 1.0))) {
{
Value x_61825 = add(a2_61808, Value(({ double t134804 = (num(w_61809) * 1.3); (t134804 * (num(({ const Value t134803[] = {get(i_61801, NM(106), SITE(91803)), Value(e_61824), add(a2_61808, Value(9.0))}; call(G.hash_226, undefined, t134803, uint32_t(3)); })) - 0.5)); }))); double b_61826 = ({ double t134806 = f9853(x_61825, a2_61808, flat10_61811, w_61809, h4_61810, i_61801); (t134806 * (0.6 + (0.3 * num(({ const Value t134805[] = {get(i_61801, NM(106), SITE(91804)), Value(e_61824), add(a2_61808, Value(11.0))}; call(G.hash_226, undefined, t134805, uint32_t(3)); }))))); });
if ((b_61826 > (num(h4_61810) * 0.4))) {
(void)({ const Value t134807 = v_61815; ({ const Value t134808[] = {listed({listed({x_61825, Value(b_61826)}), listed({add(x_61825, Value(1.5)), Value((b_61826 - 6.0))}), listed({Value((num(x_61825) - 1.0)), Value((b_61826 - 13.0))})})}; invoke(t134807, NM(2), SITE(91805), t134808, uint32_t(1)); }); });
}
}
} }
(void)({ const Value t134809 = P14_61804; ({ const Value t134810[] = {v_61815, ({ const Value t134811 = K_61800; ({ const Value t134812[] = {G.BLACK2_395, Value(0.22)}; invoke(t134811, NM(233), SITE(91806), t134812, uint32_t(2)); }); }), Value(0.8)}; invoke(t134809, NM(246), SITE(91807), t134810, uint32_t(3)); }); });
{ double e_61827 = 0.0;
for (; (e_61827 < 14.0); (e_61827 = (e_61827 + 1.0))) {
{
Value x_61828 = add(a2_61808, Value(({ double t134815 = (num(w_61809) * 1.8); (t134815 * (num(({ const Value t134814[] = {get(i_61801, NM(106), SITE(91808)), Value(e_61827), add(a2_61808, Value(13.0))}; call(G.hash_226, undefined, t134814, uint32_t(3)); })) - 0.5)); })));
(void)({ const Value t134816 = P14_61804; ({ const Value t134817[] = {x_61828, Value(({ double t134820 = (f9853(x_61828, a2_61808, flat10_61811, w_61809, h4_61810, i_61801) - 3.0); Jmin(t134820, (({ double t134819 = (num(h4_61810) * 0.3); (t134819 * num(({ const Value t134818[] = {get(i_61801, NM(106), SITE(91809)), Value(e_61827), add(a2_61808, Value(15.0))}; call(G.hash_226, undefined, t134818, uint32_t(3)); }))); }) - 8.0)); })), Value((6.0 + (5.0 * num(({ const Value t134821[] = {get(i_61801, NM(106), SITE(91810)), Value(e_61827), add(a2_61808, Value(17.0))}; call(G.hash_226, undefined, t134821, uint32_t(3)); }))))), (truthy(Jmod(e_61827, 3.0)) ? TX(82) : TX(88)), Value(Jmod(e_61827, 5.0))}; invoke(t134816, NM(261), SITE(91811), t134817, uint32_t(5)); }); });
}
} }
}
}
(void)({ const Value t134822 = P14_61804; ({ const Value t134823[] = {Value((-134.0)), Value(52.0), Value(62.0), Value(9.0), s2_61805}; invoke(t134822, NM(82), SITE(91812), t134823, uint32_t(5)); }); });
(void)({ const Value t134824 = P14_61804; ({ const Value t134825[] = {listed({({ const Value t134826 = global(NM(154), SITE(91813)); ({ const Value t134827[] = {made(SHAPE(11), {Value(41.0)}), Value(function(w9855, "", 2, {}, 2))}; invoke(t134826, NM(100), SITE(91814), t134827, uint32_t(2)); }); })}), s2_61805, Value(1.2)}; invoke(t134824, NM(246), SITE(91815), t134825, uint32_t(3)); }); });
(void)({ const Value t134828 = P14_61804; ({ const Value t134829[] = {Value((-122.0)), Value(54.0), Value(26.0), Value(11.0), Value(6.0), s2_61805, listed({Value(128.0), Value(104.0), Value(86.0)}), Value(0.0)}; invoke(t134828, NM(151), SITE(91816), t134829, uint32_t(8)); }); });
(void)({ const Value t134830 = P14_61804; ({ const Value t134831[] = {Value((-94.0)), Value(54.0), Value(9.0), Value(25.0), s2_61805}; invoke(t134830, NM(82), SITE(91817), t134831, uint32_t(5)); }); });
(void)({ const Value t134832 = P14_61804; ({ const Value t134833[] = {Value((-119.0)), Value(57.0), Value(5.0), Value(2.0), Value(4.6), Value(5.0), Value(1.1), Value(1.7), get(i_61801, NM(106), SITE(91818))}; invoke(t134832, NM(254), SITE(91819), t134833, uint32_t(9)); }); });
(void)({ const Value t134834 = P14_61804; ({ const Value t134835[] = {listed({listed({Value((-95.0)), Value(79.0)}), listed({Value((-89.5)), Value(86.0)}), listed({Value((-84.0)), Value(79.0)})}), ({ const Value t134836 = P14_61804; ({ const Value t134837[] = {listed({Value(128.0), Value(104.0), Value(86.0)})}; invoke(t134836, NM(249), SITE(91820), t134837, uint32_t(1)); }); })}; invoke(t134834, NM(245), SITE(91821), t134835, uint32_t(2)); }); });
(void)({ const Value t134838 = P14_61804; ({ const Value t134839[] = {listed({listed({Value(50.0), Value(70.0)}), listed({Value(50.0), Value(88.0)}), listed({Value(54.0), Value(88.0)}), listed({Value(55.0), Value(80.0)}), listed({Value(66.0), Value(78.0)}), listed({Value(70.0), Value(84.0)}), listed({Value(82.0), Value(84.0)}), listed({Value(82.0), Value(92.0)}), listed({Value(87.0), Value(91.0)}), listed({Value(88.0), Value(78.0)}), listed({Value(104.0), Value(76.0)}), listed({Value(106.0), Value(70.0)})}), s2_61805}; invoke(t134838, NM(245), SITE(91822), t134839, uint32_t(2)); }); });
(void)({ const Value t134840 = P14_61804; ({ const Value t134841[] = {Value(58.0), Value(73.0), Value(6.0), Value(1.0), Value(7.0), Value(0.0), Value(1.4), Value(2.4), add(get(i_61801, NM(106), SITE(91823)), Value(1.0)), made(SHAPE(1279), {Value(1.0), Value(0.0), listed({Value(96.0), Value(104.0), Value(110.0)})})}; invoke(t134840, NM(254), SITE(91824), t134841, uint32_t(10)); }); });
(void)({ const Value t134842 = P14_61804; ({ const Value t134843[] = {listed({listed({Value((-134.0)), Value(52.0)}), listed({Value((-134.0)), Value(61.0)}), listed({Value((-72.0)), Value(61.0)}), listed({Value((-72.0)), Value(52.0)})}), Value(0.42), Value(0.1)}; invoke(t134842, NM(252), SITE(91825), t134843, uint32_t(3)); }); });
(void)({ const Value t134844 = P14_61804; ({ const Value t134845[] = {listed({listed({Value(50.0), Value(70.0)}), listed({Value(50.0), Value(84.0)}), listed({Value(104.0), Value(78.0)}), listed({Value(104.0), Value(70.0)})}), Value(0.42), Value(0.1)}; invoke(t134844, NM(252), SITE(91826), t134845, uint32_t(3)); }); });
return undefined;
}
// single 60554
Value w9940(const Call& c) { (void)c;     Value f3_62255 = c[0]; 
return Value(function(w9941, "", 3, {f3_62255}, 2));
}
// function 60761
Value w9969(const Call& c) { Globals& G = *now_; (void)c;   const Value w_62383 = c.fn->held_()[0]; const double H6_62384 = num(c.fn->held_()[1]); const double rise_62387 = num(c.fn->held_()[2]);  Value e_62398 = c[0]; 
return listed({listed({Value(({ double t136227 = (num(w_62383) / 2.0); (t136227 - (0.75 * std::cos(((num(e_62398) * G.TAU7_392) / 6.0)))); })), Value(((H6_62384 + (rise_62387 * 0.3)) - (0.75 * std::sin(((num(e_62398) * G.TAU7_392) / 6.0)))))}), listed({Value(({ double t136228 = (num(w_62383) / 2.0); (t136228 + (0.75 * std::cos(((num(e_62398) * G.TAU7_392) / 6.0)))); })), Value(((H6_62384 + (rise_62387 * 0.3)) + (0.75 * std::sin(((num(e_62398) * G.TAU7_392) / 6.0)))))})});
}
// slotgate 66035
Value w10422(const Call& c) { Globals& G = *now_; (void)c;     Value K_64479 = c[0]; Value i_64480 = c[1]; Value T4_64481 = c[2]; 
Value P14_64482 = ({ const Value t141039[] = {K_64479, T4_64481, made(SHAPE(183), {Value((less(({ const Value t141040 = T4_64481; ({ const Value t141041[] = {Value(1.0)}; invoke(t141040, NM(126), SITE(95644), t141041, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_2042, undefined, t141039, uint32_t(3)); }); Value s2_64483 = get(i_64480, NM(106), SITE(95645)); Value top2_64484 = listed({listed({Value((-46.0)), Value((-3.0))})});
{ double e_64485 = 0.0;
for (; (e_64485 <= 26.0); (e_64485 = (e_64485 + 1.0))) {
{
double u_64486 = (e_64485 / 26.0);
(void)({ const Value t141043 = top2_64484; ({ const Value t141044[] = {listed({Value(((-62.0) + (124.0 * u_64486))), Value(({ double t141051 = ({ double t141049 = ({ double t141047 = ({ double t141045 = (11.0 + (3.0 * std::sin(num(add(Value((u_64486 * 7.0)), s2_64483))))); (t141045 + (2.4 * std::sin(((u_64486 * 17.0) + (num(s2_64483) * 2.0))))); }); (t141047 * num(({ const Value t141046[] = {Value(u_64486), Value(0.0), Value(0.16)}; call(G.ease_225, undefined, t141046, uint32_t(3)); }))); }); (t141049 * (1.0 - num(({ const Value t141048[] = {Value(u_64486), Value(0.8), Value(1.0)}; call(G.ease_225, undefined, t141048, uint32_t(3)); })))); }); (t141051 + (1.1 * num(({ const Value t141050[] = {s2_64483, Value(e_64485)}; call(G.hash_226, undefined, t141050, uint32_t(2)); })))); }))})}; invoke(t141043, NM(2), SITE(95646), t141044, uint32_t(1)); }); });
}
} }
(void)({ const Value t141052 = top2_64484; ({ const Value t141053[] = {listed({Value(68.0), Value((-3.0))})}; invoke(t141052, NM(2), SITE(95647), t141053, uint32_t(1)); }); });
(void)({ const Value t141054[] = {K_64479, P14_64482, top2_64484, listed({Value(198.0), Value(108.0), Value(74.0)}), Value(8.0), Value(0.26)}; call(G.beds_2054, undefined, t141054, uint32_t(6)); });
(void)({ const Value t141055 = get(K_64479, NM(128), SITE(95648)); invoke(t141055, NM(31), SITE(95649), nullptr, uint32_t(0)); });
(void)({ const Value t141056 = P14_64482; ({ const Value t141057[] = {({ const Value t141058 = top2_64484; ({ const Value t141059[] = {Value(function(w10423, "", 1, {}, 2))}; invoke(t141058, NM(16), SITE(95650), t141059, uint32_t(1)); }); })}; invoke(t141056, NM(244), SITE(95651), t141057, uint32_t(1)); }); });
(void)({ const Value t141060 = get(K_64479, NM(128), SITE(95652)); invoke(t141060, NM(290), SITE(95653), nullptr, uint32_t(0)); });
(void)({ const Value t141061 = P14_64482; ({ const Value t141062[] = {listed({listed({Value((-1.6)), Value(0.0)}), listed({Value((-2.4)), Value(4.0)}), listed({Value((-0.6)), Value(7.0)}), listed({Value((-1.4)), Value(11.0)}), listed({Value(0.6), Value(11.6)}), listed({Value(1.5), Value(7.6)}), listed({Value(0.7), Value(4.4)}), listed({Value(1.9), Value(0.0)})}), listed({Value(74.0), Value(38.0), Value(40.0)}), Value(false)}; invoke(t141061, NM(245), SITE(95654), t141062, uint32_t(3)); }); });
(void)({ const Value t141063 = P14_64482; ({ const Value t141064[] = {listed({listed({Value((-0.5)), Value(0.0)}), listed({Value((-1.1)), Value(4.0)}), listed({Value(0.4), Value(7.0)}), listed({Value((-0.3)), Value(9.8)}), listed({Value(0.1), Value(9.8)}), listed({Value(1.0), Value(7.0)}), listed({Value((-0.1)), Value(4.0)}), listed({Value(0.6), Value(0.0)})}), ({ const Value t141065 = K_64479; ({ const Value t141066[] = {({ const Value t141067 = get(K_64479, NM(171), SITE(95655)); ({ const Value t141068[] = {listed({Value(244.0), Value(160.0), Value(96.0)})}; invoke(t141067, NM(267), SITE(95656), t141068, uint32_t(1)); }); }), Value((0.3 + (0.4 * num(get(get(K_64479, NM(171), SITE(95657)), NM(263), SITE(95658))))))}; invoke(t141065, NM(233), SITE(95659), t141066, uint32_t(2)); }); }), Value(false)}; invoke(t141063, NM(245), SITE(95660), t141064, uint32_t(3)); }); });
(void)({ const Value t141069 = get(K_64479, NM(128), SITE(95661)); invoke(t141069, NM(38), SITE(95662), nullptr, uint32_t(0)); });
(void)({ const Value t141070[] = {K_64479, i_64480, Value((num(get(i_64480, NM(108), SITE(95663))) - 1.0)), listed({listed({Value((-17.0)), TX(1284), TX(7511)}), listed({Value((-24.0)), TX(1284), TX(7511)}), listed({Value(16.0), TX(6556), TX(7751)})})}; call(G.cars2_2049, undefined, t141070, uint32_t(4)); });
(void)({ const Value t141071[] = {K_64479, i_64480, Value((num(get(i_64480, NM(108), SITE(95664))) - 1.0)), listed({listed({Value((-5.0)), made(SHAPE(210), {TX(624), Value(1.0)})}), listed({Value((-3.6)), made(SHAPE(1642), {Value(1.0), Value(1.0)})}), listed({Value((-2.4)), made(SHAPE(187), {Value(1.0), TX(72)})}), listed({Value(2.6), made(SHAPE(1641), {TX(959), Value((-1.0)), Value(2.0)})}), listed({Value(5.4), made(SHAPE(183), {Value((-1.0))})}), listed({Value(6.4), made(SHAPE(1643), {Value((-1.0)), Value(0.72)})})})}; call(G.people3_2048, undefined, t141071, uint32_t(4)); });
(void)({ const Value t141072 = P14_64482; ({ const Value t141073[] = {Value((-11.0)), Value(0.0), Value(0.15), Value(2.0), listed({Value(120.0), Value(100.0), Value(80.0)})}; invoke(t141072, NM(82), SITE(95665), t141073, uint32_t(5)); }); });
(void)({ const Value t141074 = P14_64482; ({ const Value t141075[] = {Value((-12.4)), Value(1.4), Value(3.0), Value(1.0), listed({Value(70.0), Value(100.0), Value(104.0)})}; invoke(t141074, NM(82), SITE(95666), t141075, uint32_t(5)); }); });
(void)({ const Value t141076 = P14_64482; ({ const Value t141077[] = {TX(7752), Value((-10.9)), Value(1.65), Value(0.7)}; invoke(t141076, NM(37), SITE(95667), t141077, uint32_t(4)); }); });
return undefined;
}
// flock 67250
Value w10543(const Call& c) { Globals& G = *now_; (void)c;     Value K_65230 = c[0]; Value q2_65231 = c[1]; Value k_65232 = c[2]; Value n3_65233 = c[3]; Value wide4_65234 = c[4]; Value t143183 = c[5]; if (t143183.undef()) t143183 = Value(object()); Value o_65235 = t143183; 
{ Box* e_65236 = box(Value(0.0));
for (bool t143184 = false;; t143184 = true) { if (t143184) { e_65236 = box(e_65236->v); (e_65236->v = Value((num(e_65236->v) + 1.0)));
 } if (!less(e_65236->v, n3_65233, 0)) break;
{
double t_65238 = ({ double t143186 = ({ Value t143185 = get(K_65230, NM(123), SITE(96987)); (num(t143185) * (0.1 + (0.06 * num(f10544(1.0, q2_65231, e_65236))))); }); (t143186 + (num(f10544(2.0, q2_65231, e_65236)) * 9.0)); });
(void)({ const Value t143187 = K_65230; ({ const Value t143188[] = {(truthy(({ const Value t143189 = get(o_65235, NM(457), SITE(96989)); !truthy(t143189) ? t143189 : e_65236->v; })) ? get(o_65235, NM(457), SITE(96988)) : k_65232), ({ Value t143191 = get(q2_65231, NM(77), SITE(96990)); add(t143191, Value(((((num(({ Value t143190 = add(e_65236->v, Value(0.5)); add(t143190, Value((0.6 * (num(f10544(3.0, q2_65231, e_65236)) - 0.5)))); })) / num(n3_65233)) - 0.5) * 2.0) * num(wide4_65234)))); }), get(q2_65231, NM(108), SITE(96991)), made(SHAPE(1654), {Value((less(f10544(4.0, q2_65231, e_65236), Value(0.5), 0) ? 1.0 : (-1.0))), (truthy(get(o_65235, NM(523), SITE(96992))) ? Value(0.0) : ({ const Value t143192[] = {Value(std::sin(t_65238)), Value((-0.3)), Value(0.1)}; call(G.ease_225, undefined, t143192, uint32_t(3)); })), ({ double t143194 = ({ Value t143193 = get(K_65230, NM(123), SITE(96993)); (num(t143193) * num(add(Value(1.0), f10544(5.0, q2_65231, e_65236)))); }); add(Value(t143194), e_65236->v); }), ({ Value t143198 = ({ const Value t143195 = get(o_65235, NM(813), SITE(96994)); truthy(t143195) ? t143195 : listed({TX(382)}); }); element(t143198, double(i32(({ Value t143197 = f10544(6.0, q2_65231, e_65236); (num(t143197) * num(lengthOf(({ const Value t143196 = get(o_65235, NM(813), SITE(96995)); truthy(t143196) ? t143196 : listed({Value(1.0)}); }), SITE(96996)))); })) | i32(0.0))); }), get(o_65235, NM(757), SITE(96997)), Value(({ Value t143200 = ({ const Value t143199 = get(o_65235, NM(135), SITE(96998)); truthy(t143199) ? t143199 : Value(1.0); }); (num(t143200) * (0.88 + (0.2 * num(f10544(7.0, q2_65231, e_65236))))); })), TX(7791), get(o_65235, NM(840), SITE(96999))})}; invoke(t143187, NM(946), SITE(97000), t143188, uint32_t(4)); }); });
}
} }
return undefined;
}
// walkers 67287
Value w10548(const Call& c) { Globals& G = *now_; (void)c;     Value K_65266 = c[0]; Value q2_65267 = c[1]; Value n3_65268 = c[2]; Value wide4_65269 = c[3]; Value t143250 = c[4]; if (t143250.undef()) t143250 = Value(object()); Value o_65270 = t143250; 
{ Box* e_65271 = box(Value(0.0));
for (bool t143251 = false;; t143251 = true) { if (t143251) { e_65271 = box(e_65271->v); (e_65271->v = Value((num(e_65271->v) + 1.0)));
 } if (!less(e_65271->v, n3_65268, 0)) break;
(void)({ const Value t143252 = K_65266; ({ const Value t143253[] = {({ Obj* t143254 = object(3); copyInto(t143254, q2_65267); t143254->put(NM(77), ({ Value t143256 = get(q2_65267, NM(77), SITE(97032)); add(t143256, Value((({ Value t143255 = e_65271->v; (num(t143255) - ((num(n3_65268) - 1.0) / 2.0)); }) * num(wide4_65269)))); })); t143254->put(NM(126), Value(function(w10549, "r", 1, {q2_65267, Value(reinterpret_cast<uint64_t>(e_65271), 0)}, 2))); Value{t143254}; }), Value((6.0 + (9.0 * num(({ const Value t143257[] = {get(q2_65267, NM(110), SITE(97033)), e_65271->v, Value(3.0)}; call(G.hash_226, undefined, t143257, uint32_t(3)); }))))), Value((0.8 + (0.5 * num(({ const Value t143258[] = {get(q2_65267, NM(110), SITE(97034)), e_65271->v, Value(4.0)}; call(G.hash_226, undefined, t143258, uint32_t(3)); }))))), ({ Obj* t143259 = object(2); copyInto(t143259, ({ const Value t143260 = K_65266; ({ const Value t143261[] = {({ double t143262 = (num(get(q2_65267, NM(110), SITE(97035))) * 5.0); add(Value(t143262), e_65271->v); })}; invoke(t143260, NM(353), SITE(97036), t143261, uint32_t(1)); }); })); copyInto(t143259, o_65270); Value{t143259}; }), (truthy(({ const bool t143263 = equal(e_65271->v, Value(0.0)); !t143263 ? Value(t143263) : get(o_65270, NM(2077), SITE(97037)); })) ? TX(513) : Value(0.0)), (less(({ const Value t143267[] = {get(q2_65267, NM(110), SITE(97040)), e_65271->v, Value(5.0)}; call(G.hash_226, undefined, t143267, uint32_t(3)); }), Value(0.5), 0) ? ({ const Value t143264 = K_65266; ({ const Value t143265[] = {add(({ double t143266 = (num(get(q2_65267, NM(110), SITE(97038))) * 5.0); add(Value(t143266), e_65271->v); }), Value(30.0))}; invoke(t143264, NM(353), SITE(97039), t143265, uint32_t(1)); }); }) : Value(0.0))}; invoke(t143252, NM(1478), SITE(97041), t143253, uint32_t(6)); }); });
} }
return undefined;
}
// sheepdrive 67923
Value w10617(const Call& c) { Globals& G = *now_; (void)c;     Value K_65643 = c[0]; Value q2_65644 = c[1]; Value T4_65645 = c[2]; 
Value g_65646 = ({ const Value t144207[] = {K_65643, Value(90.0), Value(1.0), Value((num(({ const Value t144208 = T4_65645; ({ const Value t144209[] = {Value(1.0)}; invoke(t144208, NM(126), SITE(97635), t144209, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_401, undefined, t144207, uint32_t(4)); }); Value d_65647 = ({ const Value t144210 = get(g_65646, NM(114), SITE(97636)); truthy(t144210) ? t144210 : Value(1.0); });
{ double e_65648 = 0.0;
for (; (e_65648 < 16.0); (e_65648 = (e_65648 + 1.0))) {
(void)({ const Value t144212 = K_65643; ({ const Value t144213[] = {TX(1235), Value(({ Value t144217 = ({ Value t144214 = get(q2_65644, NM(77), SITE(97637)); add(t144214, get(g_65646, NM(7), SITE(97638))); }); (num(t144217) - (num(d_65647) * ({ double t144216 = (e_65648 * 1.15); (t144216 + (num(({ const Value t144215[] = {get(q2_65644, NM(110), SITE(97639)), Value(e_65648)}; call(G.hash_226, undefined, t144215, uint32_t(2)); })) * 0.8)); }))); })), ({ Value t144219 = get(q2_65644, NM(108), SITE(97640)); add(t144219, Value((num(({ const Value t144218[] = {get(q2_65644, NM(110), SITE(97641)), Value(e_65648), Value(2.0)}; call(G.hash_226, undefined, t144218, uint32_t(3)); })) * 2.4))); }), made(SHAPE(428), {d_65647, Value(({ double t144220 = (num(get(K_65643, NM(123), SITE(97642))) * 4.0); (t144220 + (e_65648 * 1.7)); })), (truthy(Jmod(e_65648, 9.0)) ? TX(7839) : TX(634)), TX(7840)})}; invoke(t144212, NM(946), SITE(97643), t144213, uint32_t(4)); }); });
} }
(void)({ const Value t144221 = K_65643; ({ const Value t144222[] = {TX(513), Value(({ Value t144224 = ({ Value t144223 = get(q2_65644, NM(77), SITE(97644)); add(t144223, get(g_65646, NM(7), SITE(97645))); }); (num(t144224) - (num(d_65647) * 20.6)); })), get(q2_65644, NM(108), SITE(97646)), made(SHAPE(428), {d_65647, Value((num(get(K_65643, NM(123), SITE(97647))) * 7.0)), TX(7841), TX(7833)})}; invoke(t144221, NM(946), SITE(97648), t144222, uint32_t(4)); }); });
(void)f2557(K_65643, q2_65644, ({ Value t144225 = get(g_65646, NM(7), SITE(97649)); (num(t144225) - (num(d_65647) * 23.6)); }), d_65647, 1.0, T4_65645, MISSING);
return undefined;
}
// species 69446
Value w10749(const Call& c) { (void)c;     Value r_66435 = c[0]; 
return (less(r_66435, Value(0.34), 0) ? listed({TX(7719), Value(4.0), Value(9.0)}) : (less(r_66435, Value(0.84), 0) ? listed({TX(7541), Value(1.0), Value(2.4)}) : listed({TX(7542), Value(0.8), Value(1.8)})));
}
// lamp4 69967
Value w10821(const Call& c) { Globals& G = *now_; (void)c;     Value K_66693 = c[0]; Value t146567 = c[1]; if (t146567.undef()) t146567 = Value(0.0); Value s2_66694 = t146567; 
return ({ const Value t146568 = get(K_66693, NM(171), SITE(98961)); ({ const Value t146569[] = {({ const Value t146570[] = {s2_66694, Value(772.0)}; call(G.hash_226, undefined, t146570, uint32_t(2)); }), Value(0.8), Value((-2.6)), Value(1.2)}; invoke(t146568, NM(101), SITE(98962), t146569, uint32_t(4)); }); });
}
// each 70379
Value w10874(const Call& c) { (void)c;     Value j_66932 = c[0]; 
return made(SHAPE(1723), {Value(!(Jmod(num(j_66932), 3.0) == 0.0))});
}
// function 72145
Value w11060(const Call& c) { (void)c;   const Value X_67913 = c.fn->held_()[0]; const Value z_67914 = c.fn->held_()[1]; const Value n3_67912 = c.fn->held_()[2]; const Value o_67915 = c.fn->held_()[3];  Value K2_67916 = c[0]; 
return f11055(K2_67916, X_67913, z_67914, Value(function(w11061, "", 0, {K2_67916, n3_67912, X_67913, z_67914, o_67915}, 2)));
}
// greens 72326
Value w11079(const Call& c) { Globals& G = *now_; (void)c;     Value S37_67971 = c[0]; 
const Value t150059 = S37_67971; needObject(t150059); Value P14_67972 = get(t150059, NM(633), SITE(101235)); Value mat5_67973 = get(t150059, NM(240), SITE(101236));
if (less(({ const Value t150060 = S37_67971; ({ const Value t150061[] = {Value(1.0)}; invoke(t150060, NM(126), SITE(101237), t150061, uint32_t(1)); }); }), Value(0.55), 0)) {
(void)({ const Value t150062[] = {S37_67971, Value((-0.6)), ({ const Value t150063 = S37_67971; ({ const Value t150064[] = {G.CLOTHS_2204, Value(2.0)}; invoke(t150063, NM(919), SITE(101238), t150064, uint32_t(2)); }); })}; call(G.sunshade_6264, undefined, t150062, uint32_t(3)); });
}
(void)({ const Value t150065 = P14_67972; ({ const Value t150066[] = {listed({listed({Value((-2.0)), Value(0.0)}), listed({Value((-1.8)), Value(0.1)}), listed({Value(1.9), Value(0.1)}), listed({Value(2.1), Value(0.0)})}), ({ const Value t150067[] = {listed({Value(196.0), Value(178.0), Value(132.0)})}; call(mat5_67973, undefined, t150067, uint32_t(1)); })}; invoke(t150065, NM(245), SITE(101239), t150066, uint32_t(2)); }); });
(void)({ const Value t150068 = S37_67971; ({ const Value t150069[] = {Value(function(w11080, "", 0, {S37_67971}, 2))}; invoke(t150068, NM(1034), SITE(101240), t150069, uint32_t(1)); }); });
(void)({ const Value t150070[] = {S37_67971, listed({Value((-2.2)), Value(2.4)})}; call(G.buyers_2219, undefined, t150070, uint32_t(2)); });
return undefined;
}
// hens 72402
Value w11091(const Call& c) { Globals& G = *now_; (void)c;     Value S37_68008 = c[0]; 
const Value t150167 = S37_68008; needObject(t150167); Value P14_68009 = get(t150167, NM(633), SITE(101296)); Value mat5_68010 = get(t150167, NM(240), SITE(101297)); Value K_68011 = get(t150167, NM(988), SITE(101298)); Value cane2_68012 = ({ const Value t150168[] = {listed({Value(196.0), Value(160.0), Value(104.0)})}; call(mat5_68010, undefined, t150168, uint32_t(1)); });
(void)({ const Value t150169[] = {S37_68008, Value(0.2), ({ const Value t150170 = S37_68008; ({ const Value t150171[] = {G.CLOTHS_2204, Value(2.0)}; invoke(t150170, NM(919), SITE(101299), t150171, uint32_t(2)); }); })}; call(G.sunshade_6264, undefined, t150169, uint32_t(3)); });
(void)({ const Value t150172 = S37_68008; ({ const Value t150173[] = {Value(function(w11092, "", 0, {P14_68009, K_68011, S37_68008, cane2_68012, mat5_68010}, 2))}; invoke(t150172, NM(1034), SITE(101300), t150173, uint32_t(1)); }); });
(void)({ const Value t150174[] = {S37_68008, Value(0.6)}; call(G.seller_2218, undefined, t150174, uint32_t(2)); });
(void)({ const Value t150175[] = {S37_68008, listed({Value((-2.4))})}; call(G.buyers_2219, undefined, t150175, uint32_t(2)); });
return undefined;
}
// function 72444
Value w11098(const Call& c) { (void)c;   const Value K_68026 = c.fn->held_()[0]; const Value S37_68023 = c.fn->held_()[1];   
(void)({ const Value t150265 = K_68026; ({ const Value t150266[] = {add(get(S37_68023, NM(83), SITE(101368)), Value(0.1)), add(get(S37_68023, NM(108), SITE(101369)), Value(0.5)), ({ Obj* t150267 = object(3); copyInto(t150267, ({ const Value t150268 = K_68026; ({ const Value t150269[] = {Value(double(i32(num(get(S37_68023, NM(110), SITE(101370)))) & i32(1023.0)))}; invoke(t150268, NM(353), SITE(101371), t150269, uint32_t(1)); }); })); t150267->put(NM(8), Value(0.0)); t150267->put(NM(114), Value(1.0)); Value{t150267}; })}; invoke(t150265, NM(125), SITE(101372), t150266, uint32_t(3)); }); });
(void)({ const Value t150270 = K_68026; ({ const Value t150271[] = {add(get(S37_68023, NM(83), SITE(101373)), Value(1.9)), Value((num(get(S37_68023, NM(108), SITE(101374))) - 0.6)), ({ Obj* t150272 = object(3); copyInto(t150272, ({ const Value t150273 = K_68026; ({ const Value t150274[] = {Value(double(i32(num(add(get(S37_68023, NM(110), SITE(101375)), Value(5.0)))) & i32(1023.0)))}; invoke(t150273, NM(353), SITE(101376), t150274, uint32_t(1)); }); })); t150272->put(NM(113), TX(59)); t150272->put(NM(114), Value((-1.0))); Value{t150272}; })}; invoke(t150270, NM(125), SITE(101377), t150271, uint32_t(3)); }); });
return undefined;
}
// sheen 73108
Value w11191(const Call& c) { Globals& G = *now_; (void)c;     Value K_68399 = c[0]; 
const Value t151119 = K_68399; needObject(t151119); Value c2_68400 = get(t151119, NM(128), SITE(101798)); Value L3_68401 = get(t151119, NM(171), SITE(101799)); Value css12_68402 = get(t151119, NM(233), SITE(101800)); Value mixc16_68403 = get(t151119, NM(234), SITE(101801));
if (truthy(get(K_68399, NM(3021), SITE(101802)))) {
return get(K_68399, NM(3021), SITE(101803));
}
double w_68404 = ({ Value t151120 = get(K_68399, NM(300), SITE(101804)); (num(t151120) - num(get(get(K_68399, NM(82), SITE(101805)), NM(7), SITE(101806)))); }); Value o_68405 = (less(get(get(get(K_68399, NM(321), SITE(101815)), NM(262), SITE(101816)), NM(324), SITE(101817)), Value((-0.03)), 1) ? get(get(K_68399, NM(321), SITE(101807)), NM(262), SITE(101808)) : ((less(get(get(get(K_68399, NM(321), SITE(101811)), NM(325), SITE(101812)), NM(324), SITE(101813)), Value(0.0), 1) && less(get(L3_68401, NM(326), SITE(101814)), Value(0.4), 1)) ? get(get(K_68399, NM(321), SITE(101809)), NM(325), SITE(101810)) : null)); Value base10_68406 = ({ const Value t151121[] = {({ const Value t151122[] = {get(L3_68401, NM(274), SITE(101818)), get(L3_68401, NM(13), SITE(101819)), Value(0.3)}; call(mixc16_68403, undefined, t151122, uint32_t(3)); }), ({ const Value t151123 = L3_68401; ({ const Value t151124[] = {listed({Value(112.0), Value(104.0), Value(84.0)})}; invoke(t151123, NM(267), SITE(101820), t151124, uint32_t(1)); }); }), Value(0.16)}; call(mixc16_68403, undefined, t151121, uint32_t(3)); });
double d_68407 = (truthy(o_68405) ? ({ Value t151127 = get(o_68405, NM(327), SITE(101821)); (num(t151127) - (num(({ const Value t151125 = get(K_68399, NM(119), SITE(101822)); ({ const Value t151126[] = {get(K_68399, NM(77), SITE(101823))}; invoke(t151125, NM(411), SITE(101824), t151126, uint32_t(1)); }); })) - (M_PI / 2.0))); }) : 9.0);
(void)(d_68407 = ({ double t151130 = d_68407; (t151130 - ({ double t151129 = G.TAU39_2230; (t151129 * Jround(({ double t151128 = d_68407; (t151128 / G.TAU39_2230); }))); })); }));
if ((std::fabs(d_68407) > 1.2)) {
return ({ const Value t151132 = ({ const Value t151131[] = {base10_68406}; call(css12_68402, undefined, t151131, uint32_t(1)); }); set(K_68399, NM(3021), t151132, SITE(101825)); t151132; });
}
Value x_68408 = ({ Value t151135 = add(get(get(K_68399, NM(82), SITE(101826)), NM(7), SITE(101827)), Value((w_68404 / 2.0))); add(t151135, Value(({ Value t151134 = get(K_68399, NM(181), SITE(101828)); (num(t151134) * std::tan(num(({ const Value t151133[] = {Value(d_68407), Value((-1.2)), Value(1.2)}; call(G.clamp4_222, undefined, t151133, uint32_t(3)); })))); }))); }); Value g_68409 = ({ const Value t151136 = c2_68400; ({ const Value t151137[] = {Value((num(x_68408) - 170.0)), Value(0.0), add(x_68408, Value(170.0)), Value(0.0)}; invoke(t151136, NM(265), SITE(101829), t151137, uint32_t(4)); }); }); double a2_68410 = ({ double t151138 = (1.0 - (0.9 * num(get(get(K_68399, NM(120), SITE(101830)), NM(186), SITE(101831))))); (t151138 * (equal(o_68405, get(get(K_68399, NM(321), SITE(101834)), NM(262), SITE(101835))) ? (0.3 + (0.6 * num(get(L3_68401, NM(1318), SITE(101832))))) : (0.4 * num(get(o_68405, NM(204), SITE(101833)))))); }); Value hot3_68411 = (equal(o_68405, get(get(K_68399, NM(321), SITE(101838)), NM(262), SITE(101839))) ? ({ const Value t151139[] = {listed({Value(255.0), Value(240.0), Value(206.0)}), get(L3_68401, NM(314), SITE(101836)), get(L3_68401, NM(1318), SITE(101837))}; call(mixc16_68403, undefined, t151139, uint32_t(3)); }) : listed({Value(200.0), Value(214.0), Value(230.0)}));
(void)({ const Value t151140 = g_68409; ({ const Value t151141[] = {Value(0.0), ({ const Value t151142[] = {base10_68406}; call(css12_68402, undefined, t151142, uint32_t(1)); })}; invoke(t151140, NM(43), SITE(101840), t151141, uint32_t(2)); }); });
(void)({ const Value t151143 = g_68409; ({ const Value t151144[] = {Value(0.36), ({ const Value t151145[] = {({ const Value t151146[] = {base10_68406, hot3_68411, Value((a2_68410 * 0.3))}; call(mixc16_68403, undefined, t151146, uint32_t(3)); })}; call(css12_68402, undefined, t151145, uint32_t(1)); })}; invoke(t151143, NM(43), SITE(101841), t151144, uint32_t(2)); }); });
(void)({ const Value t151147 = g_68409; ({ const Value t151148[] = {Value(0.5), ({ const Value t151149[] = {({ const Value t151150[] = {base10_68406, hot3_68411, Value(a2_68410)}; call(mixc16_68403, undefined, t151150, uint32_t(3)); })}; call(css12_68402, undefined, t151149, uint32_t(1)); })}; invoke(t151147, NM(43), SITE(101842), t151148, uint32_t(2)); }); });
(void)({ const Value t151151 = g_68409; ({ const Value t151152[] = {Value(0.64), ({ const Value t151153[] = {({ const Value t151154[] = {base10_68406, hot3_68411, Value((a2_68410 * 0.3))}; call(mixc16_68403, undefined, t151154, uint32_t(3)); })}; call(css12_68402, undefined, t151153, uint32_t(1)); })}; invoke(t151151, NM(43), SITE(101843), t151152, uint32_t(2)); }); });
(void)({ const Value t151155 = g_68409; ({ const Value t151156[] = {Value(1.0), ({ const Value t151157[] = {base10_68406}; call(css12_68402, undefined, t151157, uint32_t(1)); })}; invoke(t151155, NM(43), SITE(101844), t151156, uint32_t(2)); }); });
return ({ const Value t151158 = g_68409; set(K_68399, NM(3021), t151158, SITE(101845)); t151158; });
}
// brickshrines 76519
Value w11370(const Call& c) { Globals& G = *now_; (void)c;     Value K_69898 = c[0]; Value i_69899 = c[1]; Value T4_69900 = c[2]; 
const Value t155555 = T4_69900; needObject(t155555); Value r_69901 = get(t155555, NM(126), SITE(104683)); Value P14_69902 = ({ const Value t155556[] = {K_69898, T4_69900, Value((less(({ const Value t155557[] = {Value(1.0)}; call(r_69901, undefined, t155557, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0))), Value(2.0)}; call(G.P0_2312, undefined, t155556, uint32_t(4)); }); double n3_69903 = (3.0 + double(i32((num(({ const Value t155558[] = {Value(2.0)}; call(r_69901, undefined, t155558, uint32_t(1)); })) * 3.0)) | i32(0.0)));
{ double e_69904 = (n3_69903 - 1.0);
for (; (e_69904 >= 0.0); (e_69904 = (e_69904 - 1.0))) {
(void)({ double t155567 = ({ double t155561 = ((e_69904 - ((n3_69903 - 1.0) / 2.0)) * 10.5); (t155561 + (2.0 * num(({ const Value t155560[] = {Value((3.0 + e_69904))}; call(r_69901, undefined, t155560, uint32_t(1)); })))); }); double t155568 = ((e_69904 == 1.0) ? (13.0 + (4.0 * num(({ const Value t155562[] = {Value(10.0)}; call(r_69901, undefined, t155562, uint32_t(1)); })))) : (5.5 + (4.5 * num(({ const Value t155563[] = {Value((11.0 + e_69904))}; call(r_69901, undefined, t155563, uint32_t(1)); }))))); Value t155569 = ((e_69904 == 1.0) ? Value((less(({ const Value t155564[] = {Value(12.0)}; call(r_69901, undefined, t155564, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : 0.0)) : ({ Value t155566 = listed({Value(2.0), Value(0.0), Value(4.0), Value(2.0), Value(1.0)}); element(t155566, Jmod(num(({ double t155565 = e_69904; add(Value(t155565), get(i_69899, NM(106), SITE(104684))); })), 5.0)); })); Value t155570 = get(T4_69900, NM(240), SITE(104685)); f2784(K_69898, P14_69902, t155567, Value(t155568), t155569, t155570, r_69901, (20.0 + (e_69904 * 3.0)), true); });
} }
if (((less(get(T4_69900, NM(235), SITE(104686)), Value(3.0), 1) && less(get(get(K_69898, NM(171), SITE(104687)), NM(203), SITE(104688)), Value(0.7), 0)) && less(({ const Value t155571[] = {Value(5.0)}; call(r_69901, undefined, t155571, uint32_t(1)); }), Value(0.7), 0))) {
{
Value X_69905 = ({ Value t155572 = get(i_69899, NM(77), SITE(104689)); add(t155572, Value((num(get(P14_69902, NM(114), SITE(104690))) * 16.0))); });
(void)({ const Value t155573 = K_69898; ({ const Value t155574[] = {X_69905, Value((num(get(i_69899, NM(108), SITE(104691))) - 1.5)), ({ Obj* t155575 = object(3); copyInto(t155575, ({ const Value t155576 = K_69898; ({ const Value t155577[] = {get(i_69899, NM(106), SITE(104692))}; invoke(t155576, NM(353), SITE(104693), t155577, uint32_t(1)); }); })); t155575->put(NM(114), Value((-num(get(P14_69902, NM(114), SITE(104694)))))); t155575->put(NM(57), TX(624)); Value{t155575}; })}; invoke(t155573, NM(125), SITE(104695), t155574, uint32_t(3)); }); });
(void)({ const Value t155578[] = {K_69898, add(X_69905, Value(3.0)), Value((num(get(i_69899, NM(108), SITE(104696))) - 1.5)), Value(double(i32(num(get(i_69899, NM(106), SITE(104697)))) & i32(7.0)))}; call(G.scoot_2299, undefined, t155578, uint32_t(4)); });
}
}
return undefined;
}
// S8 77136
Value w11421(const Call& c) { (void)c;     Value w_70359 = c[0]; Value d_70360 = c[1]; Value h4_70361 = c[2]; Value at14_70362 = c[3]; Value m3_70363 = restArgs(c, 4); 
return made(SHAPE(1786), {listed({w_70359, d_70360, h4_70361}), at14_70362, m3_70363});
}
// wonderhouse 78254
Value w11502(const Call& c) { Globals& G = *now_; (void)c;     Value K_70908 = c[0]; Value i_70909 = c[1]; Value T4_70910 = c[2]; 
Value P14_70911 = ({ const Value t158429[] = {K_70908, i_70909, T4_70910}; call(G.PT2_2351, undefined, t158429, uint32_t(3)); }); Value w_70912 = ({ const Value t158430 = T4_70910; ({ const Value t158431[] = {listed({Value(234.0), Value(232.0), Value(222.0)})}; invoke(t158430, NM(240), SITE(106381), t158431, uint32_t(1)); }); }); Value g_70913 = ({ const Value t158432 = T4_70910; ({ const Value t158433[] = {listed({Value(120.0), Value(142.0), Value(134.0)})}; invoke(t158432, NM(240), SITE(106382), t158433, uint32_t(1)); }); }); const Value t158434 = T4_70910; needObject(t158434); Value r_70914 = get(t158434, NM(126), SITE(106383));
(void)({ const Value t158435 = P14_70911; ({ const Value t158436[] = {Value((-15.0)), Value(0.0), Value(30.0), Value(15.0), ({ const Value t158437 = T4_70910; ({ const Value t158438[] = {listed({Value(222.0), Value(216.0), Value(200.0)})}; invoke(t158437, NM(240), SITE(106384), t158438, uint32_t(1)); }); })}; invoke(t158435, NM(82), SITE(106385), t158436, uint32_t(5)); }); });
{ Box* f3_70916 = box(Value(0.0));
for (bool t158439 = false;; t158439 = true) { if (t158439) { f3_70916 = box(f3_70916->v); (f3_70916->v = Value((num(f3_70916->v) + 1.0)));
 } if (!less(f3_70916->v, Value(3.0), 0)) break;
{
(void)({ const Value t158440[] = {K_70908, P14_70911, Value((-14.6)), Value(29.2), Value(((num(f3_70916->v) * 5.0) + 1.2)), Value(9.0), Value(2.4), r_70914, Value((10.0 + (num(f3_70916->v) * 9.0))), ({ const Value t158441 = T4_70910; ({ const Value t158442[] = {listed({Value(92.0), Value(72.0), Value(56.0)})}; invoke(t158441, NM(240), SITE(106386), t158442, uint32_t(1)); }); }), Value(equal(f3_70916->v, Value(0.0)))}; call(G.wins_2369, undefined, t158440, uint32_t(11)); });
(void)({ const Value t158443 = P14_70911; ({ const Value t158444[] = {Value((-17.4)), Value(((num(f3_70916->v) * 5.0) + 4.6)), Value(34.8), Value(0.4), w_70912}; invoke(t158443, NM(82), SITE(106387), t158444, uint32_t(5)); }); });
if (truthy(f3_70916->v)) {
(void)({ const Value t158445 = P14_70911; ({ const Value t158446[] = {({ Arr* t158447 = array(2); t158447->push(listed({listed({Value((-17.2)), Value(((num(f3_70916->v) * 5.0) + 1.0))}), listed({Value(17.2), Value(((num(f3_70916->v) * 5.0) + 1.0))})})); spread(t158447, ({ const Value t158448 = global(NM(154), SITE(106388)); ({ const Value t158449[] = {made(SHAPE(11), {Value(30.0)}), Value(function(w11503, "", 2, {Value(reinterpret_cast<uint64_t>(f3_70916), 0)}, 2))}; invoke(t158448, NM(100), SITE(106389), t158449, uint32_t(2)); }); })); Value{t158447}; }), w_70912, Value(0.8)}; invoke(t158445, NM(246), SITE(106390), t158446, uint32_t(3)); }); });
}
}
} }
(void)({ const Value t158450 = P14_70911; ({ const Value t158451[] = {({ const Value t158452 = global(NM(154), SITE(106391)); ({ const Value t158453[] = {made(SHAPE(11), {Value(11.0)}), Value(function(w11504, "", 2, {}, 2))}; invoke(t158452, NM(100), SITE(106392), t158453, uint32_t(2)); }); }), w_70912, Value(Jmax(1.3, (0.3 * num(get(T4_70910, NM(235), SITE(106393))))))}; invoke(t158450, NM(246), SITE(106394), t158451, uint32_t(3)); }); });
(void)({ const Value t158454 = P14_70911; ({ const Value t158455[] = {listed({listed({Value((-18.0)), Value(15.0)}), listed({Value((-15.0)), Value(18.0)}), listed({Value(15.0), Value(18.0)}), listed({Value(18.0), Value(15.0)})}), ({ const Value t158456 = T4_70910; ({ const Value t158457[] = {listed({Value(156.0), Value(90.0), Value(70.0)})}; invoke(t158456, NM(240), SITE(106395), t158457, uint32_t(1)); }); })}; invoke(t158454, NM(245), SITE(106396), t158455, uint32_t(2)); }); });
(void)({ const Value t158458 = P14_70911; ({ const Value t158459[] = {Value((-2.6)), Value(15.0), Value(5.2), Value(9.0), w_70912}; invoke(t158458, NM(82), SITE(106397), t158459, uint32_t(5)); }); });
(void)({ const Value t158460 = P14_70911; ({ const Value t158461[] = {Value((-2.9)), Value(20.0), Value(5.8), Value(0.4), g_70913}; invoke(t158460, NM(82), SITE(106398), t158461, uint32_t(5)); }); });
(void)({ const Value t158462 = P14_70911; ({ const Value t158463[] = {Value(0.0), Value(21.8), Value(1.2), ({ const Value t158464 = T4_70910; ({ const Value t158465[] = {listed({Value(246.0), Value(242.0), Value(230.0)})}; invoke(t158464, NM(240), SITE(106399), t158465, uint32_t(1)); }); })}; invoke(t158462, NM(231), SITE(106400), t158463, uint32_t(4)); }); });
double h4_70915 = Jmod(num(get(get(K_70908, NM(121), SITE(106401)), NM(122), SITE(106402))), 12.0);
(void)({ const Value t158466 = P14_70911; ({ const Value t158467[] = {listed({listed({listed({Value(0.0), Value(21.8)}), listed({Value((std::sin(((h4_70915 / 6.0) * M_PI)) * 0.6)), Value((21.8 + (std::cos(((h4_70915 / 6.0) * M_PI)) * 0.6)))})}), listed({listed({Value(0.0), Value(21.8)}), listed({Value((std::sin((Jmod(h4_70915, 1.0) * G.TAU41_2344)) * 0.9)), Value((21.8 + (std::cos((Jmod(h4_70915, 1.0) * G.TAU41_2344)) * 0.9)))})})}), get(T4_70910, NM(48), SITE(106403)), Value(1.0)}; invoke(t158466, NM(246), SITE(106404), t158467, uint32_t(3)); }); });
(void)({ const Value t158468 = P14_70911; ({ const Value t158469[] = {listed({listed({Value((-3.0)), Value(24.0)}), listed({Value(0.0), Value(27.0)}), listed({Value(3.0), Value(24.0)})}), g_70913}; invoke(t158468, NM(245), SITE(106405), t158469, uint32_t(2)); }); });
if (less(get(get(K_70908, NM(171), SITE(106406)), NM(203), SITE(106407)), Value(0.01), 1)) {
(void)({ const Value t158470[] = {K_70908, P14_70911, ({ const Value t158471 = listed({Value((-12.0)), Value((-5.0)), Value(5.0), Value(12.0)}); ({ const Value t158472[] = {Value(function(w11505, "", 1, {}, 2))}; invoke(t158471, NM(16), SITE(106408), t158472, uint32_t(1)); }); }), G.WARM14_2346, Value(1.0), Value(3.4)}; call(G.lampRow_2292, undefined, t158470, uint32_t(6)); });
}
return undefined;
}
// herders 78428
Value w11522(const Call& c) { Globals& G = *now_; (void)c;     Value K_71026 = c[0]; Value q2_71027 = c[1]; Value T4_71028 = c[2]; 
double dir_71029 = (less(({ const Value t158801 = T4_71028; ({ const Value t158802[] = {Value(1.0)}; invoke(t158801, NM(126), SITE(106618), t158802, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); const Value t158804 = listOf(({ const Value t158803[] = {K_71026, T4_71028, Value(0.8), Value(36.0)}; call(G.pace2_2378, undefined, t158803, uint32_t(4)); })); Value u_71030 = element(t158804, 0.0); Value a2_71031 = element(t158804, 1.0); double n3_71032 = (5.0 + double(i32((num(({ const Value t158805 = T4_71028; ({ const Value t158806[] = {Value(2.0)}; invoke(t158805, NM(126), SITE(106619), t158806, uint32_t(1)); }); })) * 3.0)) | i32(0.0)));
(void)({ const Value t158807[] = {K_71026, a2_71031, Value(function(w11523, "", 0, {Value(n3_71032), K_71026, q2_71027, Value(dir_71029), u_71030}, 2))}; call(G.faded_2379, undefined, t158807, uint32_t(3)); });
return undefined;
}
// up6 78480
Value f11530(Value a2_71072, Value b_71073, Value k_71074, Value j_71075, Value K_71064, Value q2_71065) { 
Value w_71076 = add(get(K_71064, NM(123), SITE(106701)), j_71075);
(void)({ const Value t158926 = K_71064; ({ const Value t158927[] = {TX(696), add(get(q2_71065, NM(77), SITE(106702)), a2_71072), get(q2_71065, NM(108), SITE(106703)), made(SHAPE(1798), {Value((truthy(double(i32(num(j_71075)) & i32(1.0))) ? 1.0 : (-1.0))), Value(0.3), w_71076, k_71074, ({ Value t158928 = listed({TX(1818), TX(7450), TX(8120), TX(7507)}); element(t158928, Jmod(num(j_71075), 4.0)); }), b_71073})}; invoke(t158926, NM(946), SITE(106704), t158927, uint32_t(4)); }); });
return undefined;
}
// rainNorth 78707
Value w11568(const Call& c) { Globals& G = *now_; (void)c;     Value d_71305 = c[0]; 
return Value(({ Value t159371 = ({ const Value t159369[] = {d_71305, Value(175.0), Value(215.0)}; call(G.ease_225, undefined, t159369, uint32_t(3)); }); (num(t159371) * (1.0 - num(({ const Value t159370[] = {d_71305, Value(262.0), Value(310.0)}; call(G.ease_225, undefined, t159370, uint32_t(3)); })))); }));
}
// species 78928
Value w11581(const Call& c) { (void)c;     Value r_71323 = c[0]; 
return (less(r_71323, Value(0.8), 0) ? listed({TX(8127), Value(0.4), Value(1.0)}) : (less(r_71323, Value(0.9), 0) ? listed({TX(1742), Value(0.4), Value(0.9)}) : (less(r_71323, Value(0.94), 0) ? listed({TX(7990), Value(1.2), Value(2.6)}) : (less(r_71323, Value(0.98), 0) ? listed({TX(2037), Value(1.8), Value(3.6)}) : listed({TX(8015), Value(3.0), Value(5.5)})))));
}
// function 81235
Value w11726(const Call& c) { (void)c;     Value k_71724 = c[0]; 
return listed({k_71724, listed({listed({TX(8162), TX(8163), TX(8164), TX(8165), TX(8166), TX(8167), TX(8168), TX(8169), TX(8170), TX(8171), TX(8172), TX(8173), TX(8174), TX(8175), TX(8176), TX(8177)}), (equal(k_71724, TX(1903)) ? listed({TX(8178), TX(8179), TX(8180), TX(8181), TX(8182), TX(8183), TX(8184)}) : ((equal(k_71724, TX(155)) || equal(k_71724, TX(8208))) ? listed({TX(8185), TX(8186), TX(8187), TX(8188), TX(8189), TX(8190)}) : ((((equal(k_71724, TX(8207)) || equal(k_71724, TX(8156))) || equal(k_71724, TX(1985))) || equal(k_71724, TX(7581))) ? listed({TX(8191), TX(8192), TX(8193), TX(8194), TX(8195), TX(8196), TX(8197)}) : listed({TX(8198), TX(8199), TX(8200), TX(8201), TX(8202), TX(8193), TX(8203), TX(8204), TX(8205), TX(8206)}))))})});
}
// baldcypress 81417
Value w11749(const Call& c) { Globals& G = *now_; (void)c;     Value s2_71835 = c[0]; 
Value bark2_71836 = listed({listed({Value((-0.075)), Value(0.0)}), listed({Value((-0.03)), Value(0.1)}), listed({Value((-0.014)), Value(0.3)}), listed({Value((-0.006)), Value(0.92)}), listed({Value(0.006), Value(0.92)}), listed({Value(0.014), Value(0.3)}), listed({Value(0.03), Value(0.1)}), listed({Value(0.075), Value(0.0)}), listed({Value(0.03), Value(0.03)}), listed({Value(0.0), Value(0.0)}), listed({Value((-0.03)), Value(0.03)})}); Value m3_71837 = listed({bark2_71836});
{ double i_71839 = 0.0;
for (; (i_71839 < 9.0); (i_71839 = (i_71839 + 1.0))) {
{
double y_71840 = (0.42 + ((0.5 * i_71839) / 8.0)); double d_71841 = (truthy(double(i32(i_71839) & i32(1.0))) ? 1.0 : (-1.0)); double w_71842 = ({ double t160457 = (0.17 - ((0.1 * i_71839) / 8.0)); (t160457 * (0.6 + (0.6 * num(({ const Value t160456[] = {s2_71835, Value(i_71839)}; call(G.hash_226, undefined, t160456, uint32_t(2)); }))))); });
(void)({ const Value t160458 = m3_71837; ({ const Value t160459[] = {({ const Value t160460[] = {Value(0.0), Value((y_71840 - 0.02)), Value((d_71841 * w_71842)), Value((y_71840 + 0.03)), Value(0.006), Value(0.003)}; call(G.stick3_2252, undefined, t160460, uint32_t(6)); })}; invoke(t160458, NM(2), SITE(107571), t160459, uint32_t(1)); }); });
(void)({ const Value t160461 = m3_71837; ({ const Value t160462[] = {({ const Value t160463[] = {Value(({ double t160464 = (num(s2_71835) * 9.0); (t160464 + i_71839); })), Value(((d_71841 * w_71842) * 0.8)), Value((y_71840 + 0.03)), Value(0.08), Value(0.03), Value(8.0), Value(0.5)}; call(G.blob2_2255, undefined, t160463, uint32_t(7)); })}; invoke(t160461, NM(2), SITE(107572), t160462, uint32_t(1)); }); });
if (less(({ const Value t160465[] = {s2_71835, Value(i_71839), Value(4.0)}; call(G.hash_226, undefined, t160465, uint32_t(3)); }), Value(0.6), 0)) {
(void)({ const Value t160466 = m3_71837; ({ const Value t160467[] = {listed({listed({Value((((d_71841 * w_71842) * 0.7) - 0.01)), Value((y_71840 + 0.01))}), listed({Value(((d_71841 * w_71842) * 0.7)), Value((y_71840 - 0.1))}), listed({Value((((d_71841 * w_71842) * 0.7) + 0.01)), Value((y_71840 + 0.01))})})}; invoke(t160466, NM(2), SITE(107573), t160467, uint32_t(1)); }); });
}
}
} }
for (Walk t160468(listed({Value((-0.13)), Value(0.1), Value(0.15)})); t160468.next();) { Value x_71843 = t160468.now();
(void)({ const Value t160469 = m3_71837; ({ const Value t160470[] = {listed({listed({Value((num(x_71843) - 0.012)), Value(0.0)}), listed({Value((num(x_71843) - 0.004)), Value(0.05)}), listed({add(x_71843, Value(0.005)), Value(0.05)}), listed({add(x_71843, Value(0.012)), Value(0.0)})})}; invoke(t160469, NM(2), SITE(107574), t160470, uint32_t(1)); }); });
}
Value g_71838 = ({ const Value t160471[] = {m3_71837}; call(G.many3_2251, undefined, t160471, uint32_t(1)); });
(void)({ const Value t160472 = bark2_71836; set(g_71838, NM(209), t160472, SITE(107575)); t160472; });
(void)({ const double t160473 = 14.0; set(g_71838, NM(1420), Value(t160473), SITE(107576)); t160473; });
(void)({ const Value t160474 = listed({listed({Value((-0.06)), Value(0.0)}), listed({Value((-0.015)), Value(0.3)}), listed({Value((-0.18)), Value(0.42)}), listed({Value((-0.15)), Value(0.66)}), listed({Value((-0.06)), Value(0.92)}), listed({Value(0.0), Value(1.0)}), listed({Value(0.07), Value(0.9)}), listed({Value(0.16), Value(0.64)}), listed({Value(0.17), Value(0.42)}), listed({Value(0.015), Value(0.3)}), listed({Value(0.06), Value(0.0)})}); set(g_71838, NM(337), t160474, SITE(107577)); t160474; });
return g_71838;
}
// w 81986
Value f11786(double y_72006, double H6_72001) { Globals& G = *now_; 
return ({ const Value t160927[] = {Value(3.4), Value(2.1), Value((y_72006 / H6_72001))}; call(G.mix3_223, undefined, t160927, uint32_t(3)); });
}
// turtlenest 82885
Value w11857(const Call& c) { Globals& G = *now_; (void)c;     Value K_72630 = c[0]; Value q2_72631 = c[1]; Value T4_72632 = c[2]; 
Value P14_72633 = ({ const Value t162963[] = {K_72630, T4_72632}; call(G.small6_2480, undefined, t162963, uint32_t(2)); });
for (Walk t162964(listed({Value((-1.2)), Value(1.2), Value(0.0)})); t162964.next();) { Value a2_72634 = t162964.now();
(void)({ const Value t162965 = P14_72633; ({ const Value t162966[] = {listed({listed({listed({a2_72634, Value(0.0)}), listed({a2_72634, Value(1.1)})})}), ({ const Value t162967 = T4_72632; ({ const Value t162968[] = {listed({Value(226.0), Value(206.0), Value(160.0)})}; invoke(t162967, NM(161), SITE(109008), t162968, uint32_t(1)); }); }), Value(1.4)}; invoke(t162965, NM(246), SITE(109009), t162966, uint32_t(3)); }); });
}
(void)({ const Value t162969 = P14_72633; ({ const Value t162970[] = {listed({listed({listed({Value((-1.2)), Value(0.8)}), listed({Value(0.0), Value(0.8)}), listed({Value(1.2), Value(0.8)})}), listed({listed({Value((-1.2)), Value(0.4)}), listed({Value(1.2), Value(0.4)})})}), ({ const Value t162971 = T4_72632; ({ const Value t162972[] = {listed({Value(226.0), Value(140.0), Value(70.0)})}; invoke(t162971, NM(161), SITE(109010), t162972, uint32_t(1)); }); }), Value(1.2)}; invoke(t162969, NM(246), SITE(109011), t162970, uint32_t(3)); }); });
(void)({ const Value t162973 = P14_72633; ({ const Value t162974[] = {Value((-0.4)), Value(0.7), Value(0.8), Value(0.6), ({ const Value t162975 = T4_72632; ({ const Value t162976[] = {listed({Value(236.0), Value(214.0), Value(96.0)})}; invoke(t162975, NM(161), SITE(109012), t162976, uint32_t(1)); }); })}; invoke(t162973, NM(82), SITE(109013), t162974, uint32_t(5)); }); });
(void)({ const Value t162977 = P14_72633; ({ const Value t162978[] = {Value(0.0), Value(1.0), Value(0.15), ({ const Value t162979 = T4_72632; ({ const Value t162980[] = {listed({Value(64.0), Value(92.0), Value(70.0)})}; invoke(t162979, NM(161), SITE(109014), t162980, uint32_t(1)); }); }), Value(false)}; invoke(t162977, NM(231), SITE(109015), t162978, uint32_t(5)); }); });
(void)({ const Value t162981 = P14_72633; ({ const Value t162982[] = {Value(0.19), Value(1.03), Value(0.06), ({ const Value t162983 = T4_72632; ({ const Value t162984[] = {listed({Value(64.0), Value(92.0), Value(70.0)})}; invoke(t162983, NM(161), SITE(109016), t162984, uint32_t(1)); }); }), Value(false)}; invoke(t162981, NM(231), SITE(109017), t162982, uint32_t(5)); }); });
(void)({ const Value t162985 = P14_72633; ({ const Value t162986[] = {listed({listed({listed({Value((-0.2)), Value(1.16)}), listed({Value(0.2), Value(0.86)})}), listed({listed({Value((-0.18)), Value(0.86)}), listed({Value(0.12), Value(1.18)})})}), ({ const Value t162987 = T4_72632; ({ const Value t162988[] = {listed({Value(64.0), Value(92.0), Value(70.0)})}; invoke(t162987, NM(161), SITE(109018), t162988, uint32_t(1)); }); }), Value(1.2)}; invoke(t162985, NM(246), SITE(109019), t162986, uint32_t(3)); }); });
return undefined;
}
// kayaks 83044
Value w11876(const Call& c) { Globals& G = *now_; (void)c;     Value K_72765 = c[0]; Value q2_72766 = c[1]; Value T4_72767 = c[2]; 
{ double j_72768 = 0.0;
for (; (j_72768 < 2.0); (j_72768 = (j_72768 + 1.0))) {
{
Value z_72769 = ({ Value t163317 = get(q2_72766, NM(108), SITE(109270)); add(t163317, Value((j_72768 * 9.0))); }); double m3_72770 = ({ Value t163318 = get(K_72765, NM(181), SITE(109271)); (num(t163318) / num(add(z_72769, get(K_72765, NM(285), SITE(109272))))); }); Value X_72771 = ({ Value t163324 = get(q2_72766, NM(77), SITE(109273)); add(t163324, element(({ const Value t163319[] = {Value(({ Value t163323 = ({ Value t163322 = get(K_72765, NM(123), SITE(109274)); add(t163322, Value((num(({ const Value t163320 = T4_72767; ({ const Value t163321[] = {Value(1.0)}; invoke(t163320, NM(126), SITE(109275), t163321, uint32_t(1)); }); })) * 60.0))); }); (num(t163323) - (j_72768 * 9.0)); })), Value(0.9), Value(30.0)}; call(G.turn_2512, undefined, t163319, uint32_t(3)); }), 0.0)); });
if (less(({ const Value t163325 = get(K_72765, NM(78), SITE(109276)); ({ const Value t163326[] = {X_72771, z_72769}; invoke(t163325, NM(53), SITE(109277), t163326, uint32_t(2)); }); }), Value((-1.0)), 1)) {
continue;
}
Value P14_72772 = ({ const Value t163327[] = {K_72765, ({ const Value t163328 = K_72765; ({ const Value t163329[] = {X_72771, z_72769}; invoke(t163328, NM(296), SITE(109278), t163329, uint32_t(2)); }); }), ({ const Value t163330 = K_72765; ({ const Value t163331[] = {Value(0.0), z_72769}; invoke(t163330, NM(297), SITE(109279), t163331, uint32_t(2)); }); }), Value(m3_72770), get(T4_72767, NM(239), SITE(109280))}; call(G.pen5_2241, undefined, t163327, uint32_t(5)); }); double s2_72773 = std::sin(({ double t163332 = (num(get(K_72765, NM(123), SITE(109281))) * 2.2); (t163332 + j_72768); }));
(void)({ const Value t163333 = P14_72772; ({ const Value t163334[] = {listed({listed({Value((-2.2)), Value(0.36)}), listed({Value(0.0), Value((-0.24)), Value(2.2), Value(0.36)}), listed({Value(0.0), Value(0.3), Value((-2.2)), Value(0.36)})}), ({ const Value t163335 = T4_72767; ({ const Value t163336[] = {(truthy(j_72768) ? listed({Value(226.0), Value(170.0), Value(70.0)}) : listed({Value(206.0), Value(88.0), Value(72.0)}))}; invoke(t163335, NM(161), SITE(109282), t163336, uint32_t(1)); }); })}; invoke(t163333, NM(481), SITE(109283), t163334, uint32_t(2)); }); });
(void)({ const Value t163337 = P14_72772; ({ const Value t163338[] = {Value((-0.2)), Value(0.3), Value(0.4), Value(0.56), ({ const Value t163339 = T4_72767; ({ const Value t163340[] = {listed({Value(72.0), Value(110.0), Value(126.0)})}; invoke(t163339, NM(161), SITE(109284), t163340, uint32_t(1)); }); }), Value(false)}; invoke(t163337, NM(82), SITE(109285), t163338, uint32_t(6)); }); });
(void)({ const Value t163341 = P14_72772; ({ const Value t163342[] = {Value(0.0), Value(1.04), Value(0.15), ({ const Value t163343 = T4_72767; ({ const Value t163344[] = {listed({Value(186.0), Value(138.0), Value(106.0)})}; invoke(t163343, NM(161), SITE(109286), t163344, uint32_t(1)); }); }), Value(false)}; invoke(t163341, NM(231), SITE(109287), t163342, uint32_t(5)); }); });
(void)({ const Value t163345 = P14_72772; ({ const Value t163346[] = {listed({listed({listed({Value((-1.0)), Value((0.8 + (0.4 * s2_72773)))}), listed({Value(1.0), Value((0.8 - (0.4 * s2_72773)))})})}), get(T4_72767, NM(239), SITE(109288)), Value(1.2)}; invoke(t163345, NM(246), SITE(109289), t163346, uint32_t(3)); }); });
}
} }
return undefined;
}
// deerherd 83189
Value w11894(const Call& c) { (void)c;     Value K_72880 = c[0]; Value q2_72881 = c[1]; Value T4_72882 = c[2]; 
{ double j_72883 = 0.0;
for (; (j_72883 < 3.0); (j_72883 = (j_72883 + 1.0))) {
(void)({ const Value t163661 = K_72880; ({ const Value t163662[] = {TX(1827), ({ Value t163663 = get(q2_72881, NM(77), SITE(109501)); add(t163663, Value((j_72883 * 4.0))); }), ({ Value t163664 = get(q2_72881, NM(108), SITE(109502)); add(t163664, Value((j_72883 * 2.0))); }), made(SHAPE(1820), {Value((less(({ const Value t163665 = T4_72882; ({ const Value t163666[] = {Value((4.0 + j_72883))}; invoke(t163665, NM(126), SITE(109503), t163666, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0))), Value(((std::sin(({ double t163667 = (num(get(K_72880, NM(123), SITE(109504))) * 0.3); (t163667 + (j_72883 * 2.0)); })) > 0.1) ? 1.0 : 0.0)), TX(8317)})}; invoke(t163661, NM(946), SITE(109505), t163662, uint32_t(4)); }); });
} }
return undefined;
}
// r 83563
Value f11922(Value n3_73035, Value i_73025) { Globals& G = *now_; 
return ({ const Value t164159[] = {get(i_73025, NM(106), SITE(109855)), n3_73035}; call(G.hash_226, undefined, t164159, uint32_t(2)); });
}
Value w11922(const Call& c) { (void)c; const Value i_73025 = c.fn->held_()[0]; return Value(f11922(c[0], i_73025)); }
// function 83731
Value w11935(const Call& c) { (void)c;   const Value K_73073 = c.fn->held_()[0]; const Value i_73075 = c.fn->held_()[1];  Value u_73080 = c[0]; 
return ({ const Value t164271 = get(K_73073, NM(78), SITE(109938)); ({ const Value t164272[] = {add(get(i_73075, NM(77), SITE(109939)), u_73080), get(i_73075, NM(108), SITE(109940))}; invoke(t164271, NM(53), SITE(109941), t164272, uint32_t(2)); }); });
}
// f3 84786
Value f11997(Value q2_73504, Value mat5_73497) { 
return ({ const Value t165454[] = {q2_73504}; call(mat5_73497, undefined, t165454, uint32_t(1)); });
}
// function 85753
Value w12097(const Call& c) { Globals& G = *now_; (void)c;   const Value K_74207 = c.fn->held_()[0]; const Value q2_74208 = c.fn->held_()[1]; const double dir_74210 = num(c.fn->held_()[2]); const Value u_74211 = c.fn->held_()[3]; const Value T4_74209 = c.fn->held_()[4];   
{ double e_74217 = 0.0;
for (; (e_74217 < 6.0); (e_74217 = (e_74217 + 1.0))) {
(void)({ const Value t167723 = K_74207; ({ const Value t167724[] = {({ Value t167726 = get(q2_74208, NM(77), SITE(111756)); add(t167726, Value((dir_74210 * ({ double t167725 = (num(u_74211) - (truthy(e_74217) ? 1.6 : 0.0)); (t167725 - (e_74217 * 0.8)); })))); }), ({ Value t167727 = get(q2_74208, NM(108), SITE(111757)); add(t167727, Value((Jmod(e_74217, 3.0) * 0.4))); }), ({ Obj* t167728 = object(4); copyInto(t167728, ({ const Value t167729 = K_74207; ({ const Value t167730[] = {({ Value t167731 = get(q2_74208, NM(110), SITE(111758)); add(t167731, Value(e_74217)); })}; invoke(t167729, NM(353), SITE(111759), t167730, uint32_t(1)); }); })); t167728->put(NM(114), Value(dir_74210)); t167728->put(NM(111), Value(({ double t167732 = (num(u_74211) * 4.0); (t167732 + e_74217); }))); copyInto(t167728, (truthy(e_74217) ? Value(object()) : made(SHAPE(165), {TX(8374), TX(8374)}))); Value{t167728}; })}; invoke(t167723, NM(125), SITE(111760), t167724, uint32_t(3)); }); });
} }
const Value t167735 = listOf(({ const Value t167733[] = {K_74207, ({ Value t167734 = get(q2_74208, NM(77), SITE(111761)); add(t167734, Value((dir_74210 * num(add(u_74211, Value(0.5)))))); }), get(q2_74208, NM(108), SITE(111762))}; call(G.foot4_2283, undefined, t167733, uint32_t(3)); })); Value x_74213 = element(t167735, 0.0); Value y_74214 = element(t167735, 1.0); Value m3_74215 = element(t167735, 2.0); Value P14_74216 = ({ const Value t167736[] = {K_74207, x_74213, y_74214, m3_74215, get(T4_74209, NM(239), SITE(111763)), Value(dir_74210)}; call(G.pen5_2241, undefined, t167736, uint32_t(6)); });
(void)({ const Value t167737 = P14_74216; ({ const Value t167738[] = {Value((-0.12)), Value(0.66), Value(0.24), Value(0.34), ({ const Value t167739 = K_74207; ({ const Value t167740[] = {listed({Value(255.0), Value(214.0), Value(140.0)})}; invoke(t167739, NM(233), SITE(111764), t167740, uint32_t(1)); }); })}; invoke(t167737, NM(82), SITE(111765), t167738, uint32_t(5)); }); });
(void)({ const Value t167741 = P14_74216; ({ const Value t167742[] = {listed({listed({listed({Value(0.0), Value(1.0)}), listed({Value(0.0), Value(1.16)}), listed({Value((-0.3)), Value(1.2)})})}), ({ const Value t167743 = T4_74209; ({ const Value t167744[] = {listed({Value(60.0), Value(56.0), Value(52.0)})}; invoke(t167743, NM(161), SITE(111766), t167744, uint32_t(1)); }); }), Value(1.0)}; invoke(t167741, NM(246), SITE(111767), t167742, uint32_t(3)); }); });
(void)({ const Value t167745[] = {K_74207, ({ const Value t167746 = P14_74216; ({ const Value t167747[] = {Value(0.0)}; invoke(t167746, NM(83), SITE(111768), t167747, uint32_t(1)); }); }), ({ const Value t167748 = P14_74216; ({ const Value t167749[] = {Value(0.83)}; invoke(t167748, NM(241), SITE(111769), t167749, uint32_t(1)); }); }), Value((6.0 * num(m3_74215))), G.WARM16_2536, Value(0.6)}; call(G.glow2_2242, undefined, t167745, uint32_t(6)); });
return undefined;
}
// mareandfoal 85769
Value w12100(const Call& c) { (void)c;     Value K_74226 = c[0]; Value q2_74227 = c[1]; Value T4_74228 = c[2]; 
double d_74229 = (less(({ const Value t167765 = T4_74228; ({ const Value t167766[] = {Value(1.0)}; invoke(t167765, NM(126), SITE(111775), t167766, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); Value c0_74230 = ({ Value t167767 = listed({TX(7422), TX(7423), TX(8257), TX(2089)}); element(t167767, Jmod(double(i32(num(get(q2_74227, NM(110), SITE(111776)))) & i32(1023.0)), 4.0)); });
(void)({ const Value t167768 = K_74226; ({ const Value t167769[] = {TX(977), get(q2_74227, NM(77), SITE(111777)), get(q2_74227, NM(108), SITE(111778)), made(SHAPE(1621), {Value(d_74229), Value(((std::sin((num(get(K_74226, NM(123), SITE(111779))) * 0.2)) > (-0.4)) ? 1.0 : 0.0)), c0_74230, TX(570), get(K_74226, NM(123), SITE(111780))})}; invoke(t167768, NM(946), SITE(111781), t167769, uint32_t(4)); }); });
(void)({ const Value t167770 = K_74226; ({ const Value t167771[] = {TX(977), add(get(q2_74227, NM(77), SITE(111782)), Value((2.8 * d_74229))), Value((num(get(q2_74227, NM(108), SITE(111783))) - 0.6)), made(SHAPE(1826), {Value((-d_74229)), Value(0.0), Value(0.56), TX(8375), TX(8376), Value((num(get(K_74226, NM(123), SITE(111784))) * 2.0))})}; invoke(t167770, NM(946), SITE(111785), t167771, uint32_t(4)); }); });
if (less(({ const Value t167772 = T4_74228; ({ const Value t167773[] = {Value(3.0)}; invoke(t167772, NM(126), SITE(111786), t167773, uint32_t(1)); }); }), Value(0.6), 0)) {
(void)({ const Value t167774 = K_74226; ({ const Value t167775[] = {TX(977), Value((num(get(q2_74227, NM(77), SITE(111787))) - (6.0 * d_74229))), add(get(q2_74227, NM(108), SITE(111788)), Value(5.0)), made(SHAPE(1621), {Value(d_74229), Value(1.0), TX(383), TX(483), add(get(K_74226, NM(123), SITE(111789)), Value(2.0))})}; invoke(t167774, NM(946), SITE(111790), t167775, uint32_t(4)); }); });
}
return undefined;
}
// warm11 86218
Value w12146(const Call& c) { Globals& G = *now_; (void)c;     Value e_74413 = c[0]; 
return ({ const Value t168243 = ({ const Value t168242[] = {e_74413}; call(G.fair3_2620, undefined, t168242, uint32_t(1)); }); !truthy(t168243) ? t168243 : Value(less(get(get(e_74413, NM(120), SITE(112066)), NM(104), SITE(112067)), Value(19.0), 1)); });
}
// function 87007
Value w12199(const Call& c) { (void)c;     Value e_74501 = c[0]; 
return Value(less(get(get(e_74501, NM(120), SITE(112118)), NM(103), SITE(112119)), Value(0.2), 0));
}
// step2 87705
Value w12268(const Call& c) { (void)c;     Value q2_74783 = c[0]; 
return Value(Jpow(1.22, std::ceil(((std::log(num(q2_74783)) / std::log(1.22)) - 0.02))));
}
// garden 88090
Value w12315(const Call& c) { Globals& G = *now_; (void)c;     Value B12_75047 = c[0]; Value w_75048 = c[1]; Value h4_75049 = c[2]; Value sd_75050 = c[3]; 
double W8_75052 = (7.6 + (num(f12316(Value(1.0), sd_75050)) * 1.6)); double x_75053 = ((-6.6) + (num(f12316(Value(2.0), sd_75050)) * 1.2)); double H6_75054 = (less(h4_75049, Value(7.0), 1) ? 5.4 : 2.9); Value wall4_75055 = ({ Value t169236 = G.PLASTER2_2713; element(t169236, std::floor((6.0 * num(f12316(Value(3.0), sd_75050))))); }); Value roof4_75056 = (less(f12316(Value(4.0), sd_75050), Value(0.4), 0) ? null : ({ Value t169237 = G.ROOFS4_2714; element(t169237, std::floor((4.0 * num(f12316(Value(5.0), sd_75050))))); }));
(void)({ const Value t169238 = B12_75047; ({ const Value t169239[] = {Value(x_75053), Value(0.0), Value(W8_75052), Value(H6_75054), wall4_75055}; invoke(t169238, NM(82), SITE(112655), t169239, uint32_t(5)); }); });
(void)({ const Value t169240[] = {B12_75047, Value((x_75053 + 0.8)), Value(1.0), Value(1.5), Value(1.3), G.WARM18_2683, Value(less(f12316(Value(6.0), sd_75050), Value(0.8), 0))}; call(G.win2_2710, undefined, t169240, uint32_t(7)); });
(void)({ const Value t169241[] = {B12_75047, Value((x_75053 + 3.0)), Value(1.0), Value(2.1), ({ Value t169242 = listed({listed({Value(86.0), Value(122.0), Value(96.0)}), listed({Value(166.0), Value(80.0), Value(60.0)}), listed({Value(74.0), Value(104.0), Value(134.0)})}); element(t169242, std::floor((3.0 * num(f12316(Value(7.0), sd_75050))))); })}; call(G.door2_2711, undefined, t169241, uint32_t(5)); });
(void)({ const Value t169243[] = {B12_75047, Value((x_75053 + 5.0)), Value(1.0), Value(1.6), Value(1.3), G.WARM18_2683, Value(less(f12316(Value(8.0), sd_75050), Value(0.7), 0))}; call(G.win2_2710, undefined, t169243, uint32_t(7)); });
if ((H6_75054 > 4.0)) {
for (Walk t169244(listed({listed({Value(0.9), Value(9.0)}), listed({Value(3.0), Value(10.0)}), listed({Value(5.1), Value(11.0)})})); t169244.next();) { const Value t169245 = listOf(t169244.now()); Value e_75060 = element(t169245, 0.0); Value k_75061 = element(t169245, 1.0);
(void)({ const Value t169246[] = {B12_75047, add(Value(x_75053), e_75060), Value(3.5), Value(1.3), Value(1.3), G.WARM18_2683, Value(less(f12316(k_75061, sd_75050), Value(0.6), 0))}; call(G.win2_2710, undefined, t169246, uint32_t(7)); });
}
}
if (truthy(roof4_75056)) {
{
(void)({ const Value t169247[] = {B12_75047, listed({listed({Value((x_75053 - 0.5)), Value(H6_75054)}), listed({Value((x_75053 + (W8_75052 * 0.2))), Value((H6_75054 + 2.4))}), listed({Value((x_75053 + (W8_75052 * 0.8))), Value((H6_75054 + 2.4))}), listed({Value(((x_75053 + W8_75052) + 0.5)), Value(H6_75054)})}), roof4_75056}; call(G.tiles2_2712, undefined, t169247, uint32_t(3)); });
(void)({ const Value t169248[] = {B12_75047, Value((x_75053 + (W8_75052 * 0.42))), Value((H6_75054 + 0.5)), Value(1.2), Value(1.1), G.WARM18_2683, Value(less(f12316(Value(12.0), sd_75050), Value(0.5), 0))}; call(G.win2_2710, undefined, t169248, uint32_t(7)); });
}
} else {
{
(void)({ const Value t169249 = B12_75047; ({ const Value t169250[] = {Value((x_75053 - 0.3)), Value(H6_75054), Value((W8_75052 + 0.6)), Value(0.3), listed({Value(150.0), Value(116.0), Value(84.0)})}; invoke(t169249, NM(82), SITE(112656), t169250, uint32_t(5)); }); });
(void)({ const Value t169251 = B12_75047; ({ const Value t169252[] = {Value((x_75053 - 0.2)), Value((H6_75054 + 0.3)), Value((W8_75052 + 0.4)), Value(1.0), sd_75050, Value(1.0)}; invoke(t169251, NM(71), SITE(112657), t169252, uint32_t(6)); }); });
}
}
double gx_75057 = ((x_75053 + W8_75052) + 0.7); double gw_75058 = (6.9 - gx_75057);
if ((gw_75058 > 3.0)) {
{
if (less(f12316(Value(13.0), sd_75050), Value(0.5), 0)) {
{
(void)({ const Value t169253 = B12_75047; ({ const Value t169254[] = {listed({listed({Value(gx_75057), Value(0.0)}), listed({Value(gx_75057), Value(1.7)}), listed({Value((gx_75057 + (gw_75058 / 2.0))), Value(2.6)}), listed({Value((gx_75057 + gw_75058)), Value(1.7)}), listed({Value((gx_75057 + gw_75058)), Value(0.0)})}), ({ const Value t169255 = B12_75047; ({ const Value t169256[] = {listed({Value(190.0), Value(226.0), Value(206.0)}), Value(0.55), Value(0.7)}; invoke(t169255, NM(101), SITE(112658), t169256, uint32_t(3)); }); }), Value(0.7)}; invoke(t169253, NM(245), SITE(112659), t169254, uint32_t(3)); }); });
(void)({ const Value t169257 = B12_75047; ({ const Value t169258[] = {Value((gx_75057 + 0.2)), Value(0.1), Value((gw_75058 - 0.4)), Value(0.9), add(sd_75050, Value(2.0)), Value(1.0)}; invoke(t169257, NM(71), SITE(112660), t169258, uint32_t(6)); }); });
{ double e_75062 = (gx_75057 + 0.9);
for (; (e_75062 < (gx_75057 + gw_75058)); (void)(e_75062 = (e_75062 + 0.9))) {
(void)({ const Value t169260 = B12_75047; ({ const Value t169261[] = {listed({listed({Value(e_75062), Value(0.0)}), listed({Value(e_75062), Value(2.1)})}), G.WHITE17_2703, Value(0.05), Value(0.8)}; invoke(t169260, NM(48), SITE(112661), t169261, uint32_t(4)); }); });
} }
}
} else {
{
(void)({ const Value t169262 = B12_75047; ({ const Value t169263[] = {listed({listed({Value((gx_75057 + (gw_75058 / 2.0))), Value(0.0)}), listed({Value((gx_75057 + (gw_75058 / 2.0))), Value(1.7)})}), listed({Value(104.0), Value(84.0), Value(64.0)}), Value(0.22)}; invoke(t169262, NM(48), SITE(112662), t169263, uint32_t(3)); }); });
for (Walk t169264(listed({listed({Value((-0.8)), Value(2.6), Value(1.1)}), listed({Value(0.8), Value(2.7), Value(1.1)}), listed({Value(0.0), Value(3.4), Value(1.2)})})); t169264.next();) { const Value t169265 = listOf(t169264.now()); Value a2_75063 = element(t169265, 0.0); Value b_75064 = element(t169265, 1.0); Value q2_75065 = element(t169265, 2.0);
(void)({ const Value t169266 = B12_75047; ({ const Value t169267[] = {add(Value((gx_75057 + (gw_75058 / 2.0))), a2_75063), b_75064, q2_75065, ({ Value t169268 = G.LEAFS_2689; element(t169268, double(i32(num(add(sd_75050, Value(less(a2_75063, Value(0.0), 1))))) & i32(3.0))); })}; invoke(t169266, NM(231), SITE(112663), t169267, uint32_t(4)); }); });
}
{ double i_75066 = 0.0;
for (; (i_75066 < 12.0); (i_75066 = (i_75066 + 1.0))) {
(void)({ const Value t169270 = B12_75047; ({ const Value t169271[] = {Value(((gx_75057 + (gw_75058 / 2.0)) + (1.5 * ((num(f12316(Value((20.0 + i_75066)), sd_75050)) * 2.0) - 1.0)))), Value((2.0 + (2.2 * num(f12316(Value((40.0 + i_75066)), sd_75050))))), Value(0.13), (less(f12316(Value(14.0), sd_75050), Value(0.5), 0) ? listed({Value(214.0), Value(62.0), Value(48.0)}) : listed({Value(238.0), Value(176.0), Value(60.0)}))}; invoke(t169270, NM(231), SITE(112664), t169271, uint32_t(4)); }); });
} }
}
}
}
}
(void)({ const Value t169272 = B12_75047; ({ const Value t169273[] = {Value((-7.2)), Value(0.0), Value(14.4), Value(0.9), add(sd_75050, Value(5.0)), Value(1.3)}; invoke(t169272, NM(71), SITE(112665), t169273, uint32_t(6)); }); });
{ double e_75067 = (x_75053 + 2.6);
for (; (e_75067 < (x_75053 + 4.4)); (void)(e_75067 = (e_75067 + 0.26))) {
(void)({ const Value t169275 = B12_75047; ({ const Value t169276[] = {Value(e_75067), Value(0.0), Value(0.14), Value(1.0), listed({Value(236.0), Value(232.0), Value(220.0)}), Value(0.3)}; invoke(t169275, NM(82), SITE(112666), t169276, uint32_t(6)); }); });
} }
return undefined;
}
// r 88162
Value f12320(double i_75107, Value sd_75097) { Globals& G = *now_; 
return ({ const Value t169401[] = {sd_75097, Value(62.0), Value(i_75107)}; call(G.hash_226, undefined, t169401, uint32_t(3)); });
}
// stall 88597
Value w12376(const Call& c) { Globals& G = *now_; (void)c;     Value E2_75340 = c[0]; 
(void)({ const Value t169999 = E2_75340; ({ const Value t170000[] = {TX(7575), Value(0.0), Value(0.0), Value(4.4), Value(3.2), Value(Jmod(std::fabs(num(get(E2_75340, NM(110), SITE(113035)))), 5.0))}; invoke(t169999, NM(448), SITE(113036), t170000, uint32_t(6)); }); });
if (less(get(E2_75340, NM(923), SITE(113037)), Value(0.2), 1)) {
{
(void)({ const Value t170001 = E2_75340; ({ const Value t170002[] = {Value(1.0), Value(0.5), made(SHAPE(1851), {({ Value t170003 = listed({TX(3934), TX(58), TX(919)}); element(t170003, Jmod(std::fabs(num(get(E2_75340, NM(110), SITE(113038)))), 3.0)); }), Value((-1.0)), TX(431), Value(0.0)}), Value(0.0), Value(0.5)}; invoke(t170001, NM(909), SITE(113039), t170002, uint32_t(5)); }); });
if (less(({ const Value t170004 = E2_75340; ({ const Value t170005[] = {Value(4.0)}; invoke(t170004, NM(126), SITE(113040), t170005, uint32_t(1)); }); }), Value(0.9), 0)) {
(void)({ const Value t170006 = E2_75340; ({ const Value t170007[] = {Value(2.0), Value((-1.4)), made(SHAPE(1840), {TX(60), Value(1.0), Value(1.0)}), Value(0.0), Value((-0.5))}; invoke(t170006, NM(909), SITE(113041), t170007, uint32_t(5)); }); });
}
if (less(({ const Value t170008 = E2_75340; ({ const Value t170009[] = {Value(5.0)}; invoke(t170008, NM(126), SITE(113042), t170009, uint32_t(1)); }); }), Value(0.6), 0)) {
(void)({ const Value t170010 = E2_75340; ({ const Value t170011[] = {Value(3.0), Value(1.5), made(SHAPE(4), {TX(470), Value((-1.0))}), Value(0.0), Value((-0.5))}; invoke(t170010, NM(909), SITE(113043), t170011, uint32_t(5)); }); });
}
}
}
(void)({ const Value t170012[] = {E2_75340, Value(0.0), Value(2.1), Value(3.0)}; call(G.lamp5_2726, undefined, t170012, uint32_t(4)); });
return undefined;
}
// haze 89006
Value w12425(const Call& c) { (void)c;     Value K_75492 = c[0]; Value col_75493 = c[1]; Value a2_75494 = c[2]; 
if (truthy(get(K_75492, NM(1595), SITE(113253)))) {
return undefined;
}
(void)({ Value t170293 = get(K_75492, NM(128), SITE(113255)); ({ const Value t170292 = ({ const Value t170290 = K_75492; ({ const Value t170291[] = {col_75493, a2_75494}; invoke(t170290, NM(233), SITE(113254), t170291, uint32_t(2)); }); }); set(t170293, NM(25), t170292, SITE(113256)); t170292; }); });
(void)({ const Value t170294 = get(K_75492, NM(128), SITE(113257)); ({ const Value t170295[] = {get(get(K_75492, NM(82), SITE(113258)), NM(7), SITE(113259)), get(get(K_75492, NM(82), SITE(113260)), NM(8), SITE(113261)), Value(({ Value t170296 = get(K_75492, NM(300), SITE(113262)); (num(t170296) - num(get(get(K_75492, NM(82), SITE(113263)), NM(7), SITE(113264)))); })), Value(({ Value t170297 = get(K_75492, NM(294), SITE(113265)); (num(t170297) - num(get(get(K_75492, NM(82), SITE(113266)), NM(8), SITE(113267)))); }))}; invoke(t170294, NM(44), SITE(113268), t170295, uint32_t(4)); }); });
return undefined;
}
// function 91032
Value w12482(const Call& c) { Globals& G = *now_; (void)c;   const Value tint4_75640 = c.fn->held_()[0];  Value v_75642 = c[0]; Value i_75643 = c[1]; 
return Value((num(v_75642) * num(({ const Value t170552[] = {Value(1.0), Value((num(element(tint4_75640, i_75643)) / 255.0)), Value(0.55)}; call(G.mix3_223, undefined, t170552, uint32_t(3)); }))));
}
// q2 93246
Value f12631(double p_76472, double w_76473, double u_76469, double v_76470) { 
return listed({Value(((3.6 + (p_76472 * u_76469)) - (w_76473 * v_76470))), Value(((14.0 + (p_76472 * v_76470)) + (w_76473 * u_76469)))});
}
// office 95381
Value w12797(const Call& c) { Globals& G = *now_; (void)c;     Value l_77375 = restArgs(c, 0); 
return ({ Arr* t174596 = array(3); t174596->push(TX(8563)); t174596->push(G.office__6492); spread(t174596, l_77375); const Value t174596r = call(G.whole_3023, undefined, t174596->a, uint32_t(t174596->n)); keep(t174596); t174596r; });
}
// function 95488
Value w12803(const Call& c) { Globals& G = *now_; (void)c;   const Value K_77382 = c.fn->held_()[0]; const Value P14_77383 = c.fn->held_()[1]; const Value G16_77386 = c.fn->held_()[2]; const double w_77392 = num(c.fn->held_()[3]); const double n3_77389 = num(c.fn->held_()[4]); const Value X_77387 = c.fn->held_()[5];   
return ({ const Value t174608[] = {K_77382, P14_77383, Value((num(G16_77386) * w_77392)), Value((num(G16_77386) * (1.0 - w_77392))), Value((n3_77389 + 2.0)), X_77387, f12801(2.0, n3_77389)}; call(G.pencil_3043, undefined, t174608, uint32_t(7)); });
}
// function 95938
Value w12822(const Call& c) { (void)c;   const Value X_77441 = c.fn->held_()[0]; const Value q2_77442 = c.fn->held_()[1]; const Value k_77443 = c.fn->held_()[2];  Value K2_77444 = c[0]; 
return ({ const Value t174658 = ({ const Value t174657 = K2_77444; Value t174656 = get(t174657, NM(1646), SITE(115682)); if (!truthy(t174656)) { t174656 = Value(array()); set(t174657, NM(1646), t174656, SITE(115683)); } t174656; }); ({ const Value t174659[] = {listed({X_77441, q2_77442, k_77443})}; invoke(t174658, NM(2), SITE(115684), t174659, uint32_t(1)); }); });
}
// pleasureship 97467
Value w12890(const Call& c) { Globals& G = *now_; (void)c;     Value K_77967 = c[0]; Value i_77968 = c[1]; Value T4_77969 = c[2]; 
const Value t175975 = listOf(({ const Value t175971[] = {({ Value t175974 = get(K_77967, NM(123), SITE(116346)); add(t175974, Value((300.0 * num(({ const Value t175972 = T4_77969; ({ const Value t175973[] = {Value(1.0)}; invoke(t175972, NM(126), SITE(116347), t175973, uint32_t(1)); }); }))))); }), Value(3.4), Value(420.0), Value(40.0)}; call(G.lap_2036, undefined, t175971, uint32_t(4)); })); Value u_77970 = element(t175975, 0.0); Value off3_77971 = element(t175975, 1.0); Value h4_77972 = element(t175975, 2.0); Value z_77973 = add(get(i_77968, NM(108), SITE(116348)), off3_77971); Value P14_77974 = ({ const Value t175976[] = {K_77967, ({ const Value t175977 = K_77967; ({ const Value t175978[] = {add(get(i_77968, NM(77), SITE(116349)), u_77970), z_77973}; invoke(t175977, NM(296), SITE(116350), t175978, uint32_t(2)); }); }), ({ const Value t175979 = K_77967; ({ const Value t175980[] = {Value(0.0), z_77973}; invoke(t175979, NM(297), SITE(116351), t175980, uint32_t(2)); }); }), Value(({ Value t175981 = get(K_77967, NM(181), SITE(116352)); (num(t175981) / num(add(z_77973, get(K_77967, NM(285), SITE(116353))))); })), get(T4_77969, NM(48), SITE(116354)), ({ const Value t175982[] = {h4_77972, Value(0.26)}; call(G.broad_2038, undefined, t175982, uint32_t(2)); })}; call(G.pen6_2956, undefined, t175976, uint32_t(6)); }); Value q2_77975 = get(T4_77969, NM(240), SITE(116355));
(void)({ const Value t175983 = P14_77974; ({ const Value t175984[] = {listed({listed({Value((-17.0)), Value(0.0)}), listed({Value((-18.0)), Value(3.0)}), listed({Value(15.0), Value(3.0)}), listed({Value(20.0), Value(4.4)}), listed({Value(16.0), Value(0.0)})}), ({ const Value t175985[] = {listed({Value(240.0), Value(240.0), Value(234.0)})}; call(q2_77975, undefined, t175985, uint32_t(1)); })}; invoke(t175983, NM(245), SITE(116356), t175984, uint32_t(2)); }); });
(void)({ const Value t175986 = P14_77974; ({ const Value t175987[] = {listed({listed({Value((-17.0)), Value(0.0)}), listed({Value((-17.4)), Value(1.0)}), listed({Value(17.0), Value(1.0)}), listed({Value(16.0), Value(0.0)})}), ({ const Value t175988[] = {listed({Value(40.0), Value(96.0), Value(90.0)})}; call(q2_77975, undefined, t175988, uint32_t(1)); })}; invoke(t175986, NM(245), SITE(116357), t175987, uint32_t(2)); }); });
(void)({ const Value t175989 = P14_77974; ({ const Value t175990[] = {Value((-15.0)), Value(3.0), Value(26.0), Value(2.8), ({ const Value t175991[] = {listed({Value(244.0), Value(242.0), Value(232.0)})}; call(q2_77975, undefined, t175991, uint32_t(1)); })}; invoke(t175989, NM(82), SITE(116358), t175990, uint32_t(5)); }); });
(void)({ const Value t175992 = P14_77974; ({ const Value t175993[] = {Value((-13.0)), Value(5.8), Value(20.0), Value(2.6), ({ const Value t175994[] = {listed({Value(244.0), Value(242.0), Value(232.0)})}; call(q2_77975, undefined, t175994, uint32_t(1)); })}; invoke(t175992, NM(82), SITE(116359), t175993, uint32_t(5)); }); });
(void)({ const Value t175995[] = {K_77967, P14_77974, Value((-14.6)), Value(3.2), Value(25.0), Value(2.3), Value(13.0), Value(1.0), get(i_77968, NM(106), SITE(116360)), made(SHAPE(531), {Value(0.7), Value(0.6), Value(1.0)})}; call(G.panes4_2972, undefined, t175995, uint32_t(10)); });
(void)({ const Value t175996[] = {K_77967, P14_77974, Value((-12.6)), Value(6.0), Value(19.0), Value(2.1), Value(10.0), Value(1.0), add(get(i_77968, NM(106), SITE(116361)), Value(1.0)), made(SHAPE(531), {Value(0.7), Value(0.6), Value(1.0)})}; call(G.panes4_2972, undefined, t175996, uint32_t(10)); });
(void)({ const Value t175997 = P14_77974; ({ const Value t175998[] = {Value((-4.0)), Value(8.4), Value(3.0), Value(4.0), ({ const Value t175999[] = {listed({Value(206.0), Value(70.0), Value(52.0)})}; call(q2_77975, undefined, t175999, uint32_t(1)); })}; invoke(t175997, NM(82), SITE(116362), t175998, uint32_t(5)); }); });
(void)({ const Value t176000 = P14_77974; ({ const Value t176001[] = {listed({listed({listed({Value(12.0), Value(5.6)}), listed({Value(12.0), Value(11.0)})})}), get(T4_77969, NM(48), SITE(116363)), Value(1.0)}; invoke(t176000, NM(246), SITE(116364), t176001, uint32_t(3)); }); });
(void)({ const Value t176002 = P14_77974; ({ const Value t176003[] = {Value((-15.5)), Value(5.7), Value(27.0), Value(0.3), ({ const Value t176004[] = {listed({Value(200.0), Value(70.0), Value(60.0)})}; call(q2_77975, undefined, t176004, uint32_t(1)); }), Value(false)}; invoke(t176002, NM(82), SITE(116365), t176003, uint32_t(6)); }); });
return undefined;
}
// function 97698
Value w12910(const Call& c) { (void)c;   const double w_78129 = num(c.fn->held_()[0]);  Value __78132 = c[0]; Value e_78133 = c[1]; 
return listed({listed({Value((((-w_78129) / 2.0) + ((num(e_78133) * w_78129) / 5.0))), Value(0.4)}), listed({Value((((-w_78129) / 2.0) + ((num(e_78133) * w_78129) / 5.0))), Value(3.8)})});
}
// P28 98118
Value w12942(const Call& c) { (void)c;     Value o_78365 = c[0]; 
for (Keys t177151(o_78365); t177151.next();) { Value k_78366 = t177151.now();
if ((((((((equal(k_78366, TX(572)) || equal(k_78366, TX(522))) || equal(k_78366, TX(1393))) || equal(k_78366, TX(315))) || equal(k_78366, TX(6701))) || equal(k_78366, TX(494))) && equal(Value(kindOf(element(o_78365, k_78366))), TX(100))) && !equal(Value(kindOf(globalOr(NM(369)))), TX(0)))) {
{
(void)({ const Value t177153 = o_78365; Value t177152 = get(t177153, NM(845), SITE(116967)); if (!truthy(t177152)) { t177152 = get(o_78365, NM(182), SITE(116969)); set(t177153, NM(845), t177152, SITE(116968)); } t177152; });
(void)({ const Value t177155 = ({ const Value t177154[] = {element(o_78365, k_78366)}; construct(global(NM(369), SITE(116970)), t177154, uint32_t(1)); }); put(o_78365, k_78366, t177155); t177155; });
}
}
}
return o_78365;
}
// function 98423
Value w12984(const Call& c) { (void)c;     Value p_78581 = c[0]; 
return (equal(lengthOf(p_78581, SITE(117303)), Value(4.0)) ? p_78581 : p_78581);
}
// bloom2 99207
Value w13073(const Call& c) { Globals& G = *now_; (void)c;     Value K_79169 = c[0]; Value q2_79170 = c[1]; Value T4_79171 = c[2]; Value col_79172 = c[3]; Value a2_79173 = c[4]; Value h4_79174 = c[5]; 
Value P14_79175 = ({ const Value t179487[] = {K_79169, T4_79171}; call(G.at7_3111, undefined, t179487, uint32_t(2)); }); Value f3_79176 = ({ const Value t179488[] = {K_79169}; call(G.near6_2238, undefined, t179488, uint32_t(1)); }); double n3_79177 = 60.0; Value l_79178 = Value(array());
{ double e_79179 = 0.0;
for (; (e_79179 < n3_79177); (e_79179 = (e_79179 + 1.0))) {
{
double x_79180 = ((-10.0) + ((20.0 * num(({ double t179491 = e_79179; add(Value(t179491), ({ const Value t179490[] = {get(q2_79170, NM(110), SITE(118295)), Value(e_79179)}; call(G.hash_226, undefined, t179490, uint32_t(2)); })); }))) / n3_79177));
(void)({ const Value t179492 = l_79178; ({ const Value t179493[] = {listed({listed({Value(x_79180), Value(0.0)}), listed({Value((x_79180 + (0.05 * std::sin(({ double t179494 = (num(get(K_79169, NM(123), SITE(118296))) * 1.4); (t179494 + e_79179); }))))), Value((num(h4_79174) * (0.6 + (0.4 * num(({ const Value t179495[] = {get(q2_79170, NM(110), SITE(118297)), Value(e_79179), Value(2.0)}; call(G.hash_226, undefined, t179495, uint32_t(3)); }))))))})})}; invoke(t179492, NM(2), SITE(118298), t179493, uint32_t(1)); }); });
}
} }
(void)({ const Value t179496 = P14_79175; ({ const Value t179497[] = {l_79178, ({ const Value t179498[] = {listed({Value(108.0), Value(128.0), Value(79.0)})}; call(f3_79176, undefined, t179498, uint32_t(1)); }), Value(1.0)}; invoke(t179496, NM(246), SITE(118299), t179497, uint32_t(3)); }); });
if (less(a2_79173, Value(0.05), 1)) {
{
const Value t179499 = K_79169; needObject(t179499); Value c2_79181 = get(t179499, NM(128), SITE(118300));
(void)({ const Value t179506 = ({ const Value t179500 = K_79169; ({ const Value t179501[] = {({ const Value t179502 = K_79169; ({ const Value t179503[] = {({ const Value t179504 = get(K_79169, NM(171), SITE(118301)); ({ const Value t179505[] = {col_79172}; invoke(t179504, NM(267), SITE(118302), t179505, uint32_t(1)); }); }), get(get(K_79169, NM(171), SITE(118303)), NM(78), SITE(118304)), Value(0.12)}; invoke(t179502, NM(234), SITE(118305), t179503, uint32_t(3)); }); }), a2_79173}; invoke(t179500, NM(233), SITE(118306), t179501, uint32_t(2)); }); }); set(c2_79181, NM(25), t179506, SITE(118307)); t179506; });
(void)({ const Value t179507 = c2_79181; invoke(t179507, NM(159), SITE(118308), nullptr, uint32_t(0)); });
for (Walk t179508(l_79178); t179508.next();) { const Value t179509 = listOf(t179508.now()); const Value t179510 = listOf(element(t179509, 1.0)); Value x_79182 = element(t179510, 0.0); Value y_79183 = element(t179510, 1.0);
{
double d_79184 = Jmax(0.8, (0.055 * num(get(P14_79175, NM(235), SITE(118309))))); Value v_79185 = ({ const Value t179511[] = {Value(double(i32((num(x_79182) * 977.0)) | i32(0.0))), Value(7.0)}; call(G.mod2_3019, undefined, t179511, uint32_t(2)); });
{ double e_79186 = 0.0;
for (; (e_79186 < 4.0); (e_79186 = (e_79186 + 1.0))) {
{
Value X_79187 = ({ const Value t179513 = P14_79175; ({ const Value t179514[] = {add(x_79182, Value((0.1 * ((num(({ const Value t179515[] = {add(Value((e_79186 * 3.0)), v_79185), Value(5.0)}; call(G.mod2_3019, undefined, t179515, uint32_t(2)); })) / 4.0) - 0.5))))}; invoke(t179513, NM(83), SITE(118310), t179514, uint32_t(1)); }); }); Value Y_79188 = ({ const Value t179516 = P14_79175; ({ const Value t179517[] = {Value((num(y_79183) - (e_79186 * 0.07)))}; invoke(t179516, NM(241), SITE(118311), t179517, uint32_t(1)); }); });
(void)({ const Value t179518 = c2_79181; ({ const Value t179519[] = {add(X_79187, Value(d_79184)), Y_79188}; invoke(t179518, NM(166), SITE(118312), t179519, uint32_t(2)); }); });
(void)({ const Value t179520 = c2_79181; ({ const Value t179521[] = {X_79187, Y_79188, Value(d_79184), Value(0.0), Value(7.0)}; invoke(t179520, NM(175), SITE(118313), t179521, uint32_t(5)); }); });
}
} }
}
}
(void)({ const Value t179522 = c2_79181; invoke(t179522, NM(161), SITE(118314), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// yen 99395
Value f13087(Value q2_79255) { 
return Value(toStr(Value(Jround((num(q2_79255) * 100.0)))));
}
// siteOf 104933
Value w13455(const Call& c) { Globals& G = *now_; (void)c;     Value w_81234 = c[0]; 
return (truthy(({ Value t183736; t183736 = ({ const Value t183738 = ({ const Value t183737 = w_81234; if (t183737.none()) goto L183735; get(t183737, NM(1746), SITE(120666)); }); if (t183738.none()) goto L183735; get(t183738, NM(449), SITE(120667)); }); L183735: t183736; })) ? get(w_81234, NM(1746), SITE(120661)) : ({ const Value t183734 = ({ const Value t183733 = ({ Value t183727 = G.SITES_3322; element(t183727, ({ Value t183725; t183725 = ({ const Value t183726 = w_81234; if (t183726.none()) goto L183724; get(t183726, NM(1746), SITE(120662)); }); L183724: t183725; })); }); truthy(t183733) ? t183733 : ({ Value t183732 = G.SITES_3322; element(t183732, ({ Value t183731 = G.LANDS2_3323; element(t183731, ({ Value t183729; t183729 = get(({ const Value t183730 = w_81234; if (t183730.none()) goto L183728; get(t183730, NM(78), SITE(120663)); }), NM(49), SITE(120664)); L183728: t183729; })); })); }); }); truthy(t183734) ? t183734 : get(G.SITES_3322, NM(447), SITE(120665)); }));
}
// function 105531
Value w13490(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const Value kind3_81356 = c.fn->held_()[0];  Value c2_81358 = c[0]; Value p_81359 = c[1]; 
Value n3_81360 = element(listed({Value(26.0), Value(17.0), Value(12.0)}), kind3_81356); Value g_81361 = ({ const Value t183945 = self; ({ const Value t183946[] = {c2_81358}; invoke(t183945, NM(315), SITE(120828), t183946, uint32_t(1)); }); });
{ double i_81362 = 0.0;
for (; less(Value(i_81362), n3_81360, 0); (i_81362 = (i_81362 + 1.0))) {
{
double u_81363 = (num(({ const Value t183948[] = {p_81359, Value(i_81362), add(Value(3.0), kind3_81356)}; call(G.hash_226, undefined, t183948, uint32_t(3)); })) - 0.5); double x_81364 = (u_81363 * num(element(listed({Value(1.15), Value(0.9), Value(0.7)}), kind3_81356))); double h4_81365 = ((0.45 + (0.55 * num(({ const Value t183949[] = {p_81359, Value(i_81362), Value(5.0)}; call(G.hash_226, undefined, t183949, uint32_t(3)); })))) * (1.0 - (0.5 * std::fabs(u_81363)))); double lean5_81366 = ({ double t183952 = (u_81363 * (0.5 + (0.5 * num(({ const Value t183950[] = {p_81359, Value(i_81362), Value(7.0)}; call(G.hash_226, undefined, t183950, uint32_t(3)); }))))); (t183952 + ((num(({ const Value t183951[] = {p_81359, Value(i_81362), Value(8.0)}; call(G.hash_226, undefined, t183951, uint32_t(3)); })) - 0.5) * 0.24)); }); Value w_81367 = element(listed({Value(0.022), Value(0.015), Value(0.034)}), kind3_81356);
(void)({ const Value t183953 = c2_81358; invoke(t183953, NM(159), SITE(120829), nullptr, uint32_t(0)); });
(void)({ const Value t183954 = c2_81358; ({ const Value t183955[] = {Value((x_81364 - num(w_81367))), Value(0.0)}; invoke(t183954, NM(166), SITE(120830), t183955, uint32_t(2)); }); });
(void)({ const Value t183956 = c2_81358; ({ const Value t183957[] = {Value(((x_81364 - (num(w_81367) * 0.8)) + (lean5_81366 * 0.2))), Value((h4_81365 * 0.6)), Value((x_81364 + lean5_81366)), Value(h4_81365)}; invoke(t183956, NM(212), SITE(120831), t183957, uint32_t(4)); }); });
(void)({ const Value t183958 = c2_81358; ({ const Value t183959[] = {Value(((x_81364 + (num(w_81367) * 0.8)) + (lean5_81366 * 0.3))), Value((h4_81365 * 0.55)), add(Value(x_81364), w_81367), Value(0.0)}; invoke(t183958, NM(212), SITE(120832), t183959, uint32_t(4)); }); });
(void)({ const Value t183960 = c2_81358; invoke(t183960, NM(164), SITE(120833), nullptr, uint32_t(0)); });
(void)({ const Value t183961 = (truthy(Jmod(i_81362, 3.0)) ? g_81361 : TX(8763)); set(c2_81358, NM(25), t183961, SITE(120834)); t183961; });
(void)({ const Value t183962 = c2_81358; invoke(t183962, NM(161), SITE(120835), nullptr, uint32_t(0)); });
if ((equal(kind3_81356, Value(1.0)) && (Jmod(i_81362, 3.0) == 0.0))) {
{
(void)({ const Value t183963 = c2_81358; invoke(t183963, NM(159), SITE(120836), nullptr, uint32_t(0)); });
(void)({ const Value t183964 = c2_81358; ({ const Value t183965[] = {Value((x_81364 + lean5_81366)), Value((h4_81365 * 0.97)), Value(0.016), Value(0.06), Value((-lean5_81366)), Value(0.0), Value(7.0)}; invoke(t183964, NM(160), SITE(120837), t183965, uint32_t(7)); }); });
(void)({ const Value t183966 = TX(1357); set(c2_81358, NM(25), t183966, SITE(120838)); t183966; });
(void)({ const Value t183967 = c2_81358; invoke(t183967, NM(161), SITE(120839), nullptr, uint32_t(0)); });
}
}
}
} }
return undefined;
}
// function 105619
Value w13501(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_81388 = c.fn->held_()[0]; const double k_81393 = num(c.fn->held_()[1]);  const Value t184064 = listOf(c[0]); Value x_81403 = element(t184064, 0.0); Value y_81404 = element(t184064, 1.0); Value i_81405 = c[1]; 
return ({ const Value t184065 = c2_81388; const Value t184066 = element(t184065, (truthy(i_81405) ? TX(102) : TX(103))); ({ const Value t184067[] = {Value(({ double t184068 = (G.CELL13_3374 / 2.0); (t184068 + (num(x_81403) * k_81393)); })), Value(({ double t184069 = (G.CELL13_3374 - 1.0); (t184069 - (num(y_81404) * k_81393)); }))}; call(t184066, t184065, t184067, uint32_t(2)); }); });
}
// function 105734
Value w13516(const Call& c) { (void)c;   Box* k_81528 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value K_81529 = c[0]; 
(void)(k_81528->v = made(SHAPE(1968), {get(K_81529, NM(275), SITE(121062)), get(K_81529, NM(278), SITE(121063)), get(K_81529, NM(1374), SITE(121064)), get(K_81529, NM(276), SITE(121065)), get(K_81529, NM(280), SITE(121066))}));
return Value(1.0);
}
// roof 105866
Value w13539(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value h4_81612 = c[0]; Value f3_81613 = c[1]; Value lat2_81614 = c[2]; 
Value w_81615 = get(self, NM(4), SITE(121203)); Value s2_81616 = get(f3_81613, NM(77), SITE(121204)); double d_81617 = ({ double t184421 = (num(s2_81616) - num(get(h4_81612, NM(95), SITE(121205)))); Jmin(t184421, (num(get(h4_81612, NM(96), SITE(121206))) - num(s2_81616))); }); Value L3_81618 = Value(function(w13540, "L3", 1, {w_81615, h4_81612, s2_81616, f3_81613, self}, 2)); double a2_81619 = std::fabs(num(lat2_81614));
Value R3_81620 = ((a2_81619 > 60.0) ? ({ const Value t184422[] = {lat2_81614}; call(L3_81618, undefined, t184422, uint32_t(1)); }) : ({ const Value t184423[] = {({ const Value t184425 = ({ const Value t184424[] = {w_81615, h4_81612, Value((-1.0))}; call(G.place32_2782, undefined, t184424, uint32_t(3)); }); ({ const Value t184426[] = {s2_81616, Value(30.0)}; invoke(t184425, NM(249), SITE(121207), t184426, uint32_t(2)); }); }), ({ const Value t184427[] = {lat2_81614}; call(L3_81618, undefined, t184427, uint32_t(1)); }), ({ const Value t184428[] = {Value(a2_81619), Value(4.0), Value(60.0)}; call(G.ease_225, undefined, t184428, uint32_t(3)); })}; call(G.mix3_223, undefined, t184423, uint32_t(3)); }));
(void)(R3_81620 = Value(({ Value t184432 = R3_81620; Jmax(Jmax(num(t184432), ({ double t184431 = (11.5 * (1.0 - num(({ const Value t184429[] = {Value(a2_81619), Value(24.0), Value(80.0)}; call(G.ease_225, undefined, t184429, uint32_t(3)); })))); (t184431 + ((a2_81619 < 80.0) ? (1.6 * num(({ const Value t184430[] = {get(h4_81612, NM(106), SITE(121208)), Value(71.0), Value(((num(lat2_81614) / 9.0) + d_81617))}; call(G.noise_227, undefined, t184430, uint32_t(3)); }))) : 0.0)); })), (-1.2)); })));
return R3_81620;
}
// at14 106299
Value f13644(double i_82193, double j_82194, double nu_82141, Value pts3_82152, double nv_82142, Value d_82125, Value F6_82128, Value pt_82129, Value G16_82140, Value out10_82133) { 
double n3_82195 = ((Jmod(i_82193, nu_82141) * 10.0) + j_82194);
Value p_82196 = ({ const Value t185318 = pts3_82152; ({ const Value t185319[] = {Value(n3_82195)}; invoke(t185318, NM(176), SITE(121648), t185319, uint32_t(1)); }); });
if (!truthy(p_82196)) {
(void)({ const Value t185320 = pts3_82152; ({ const Value t185321[] = {Value(n3_82195), (p_82196 = f13637(Jmod(i_82193, nu_82141), j_82194, nu_82141, nv_82142, d_82125, F6_82128, pt_82129, G16_82140, out10_82133))}; invoke(t185320, NM(179), SITE(121649), t185321, uint32_t(2)); }); });
}
return p_82196;
}
// ground 106400
Value w13664(const Call& c) { (void)c;   const Value g_82326 = c.fn->held_()[0];   
return Value((num(g_82326) - 0.6));
}
// function 106466
Value w13698(const Call& c) { (void)c;   const Value o_82445 = c.fn->held_()[0];  Value f3_82449 = c[0]; 
return Value((num(({ const Value t185621[] = {f3_82449}; call(o_82445, undefined, t185621, uint32_t(1)); })) - 3.0));
}
// cross3 107017
Value w13804(const Call& c) { (void)c;     Value a0_82976 = c[0]; Value a1_82977 = c[1]; Value b0_82978 = c[2]; Value b1_82979 = c[3]; 
return Value((Jmin(num(a1_82977), num(b1_82979)) - Jmax(num(a0_82976), num(b0_82978))));
}
// function 108063
Value w13838(const Call& c) { (void)c;     Value s2_83100 = c[0]; 
return Value(!f13837(s2_83100));
}
// clamp13 108623
Value w13875(const Call& c) { (void)c;     Value x_83143 = c[0]; Value t186657 = c[1]; if (t186657.undef()) t186657 = Value(0.0); Value a2_83144 = t186657; Value t186658 = c[2]; if (t186658.undef()) t186658 = Value(1.0); Value b_83145 = t186658; 
return (less(x_83143, a2_83144, 0) ? a2_83144 : (less(x_83143, b_83145, 1) ? b_83145 : x_83143));
}
// nevada 110180
Value w13927(const Call& c) { (void)c;     Value K_83372 = c[0]; Value n3_83373 = c[1]; Value z_83374 = c[2]; 
return f2573(K_83372, z_83374);
}
// under 110517
Value w13954(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_83449 = c[0]; Value z_83450 = c[1]; Value side7_83451 = c[2]; Value h4_83452 = c[3]; 
Value b_83453 = ({ const bool t187498 = less(z_83450, Value(60.0), 0); !t187498 ? Value(t187498) : ({ const Value t187497[] = {get(self, NM(4), SITE(123400)), X_83449}; call(G.at8_3285, undefined, t187497, uint32_t(2)); }); });
if (!truthy(b_83453)) {
return h4_83452;
}
Value H6_83454 = ({ const Value t187499 = get(self, NM(4), SITE(123401)); ({ const Value t187500[] = {X_83449}; invoke(t187499, NM(40), SITE(123402), t187500, uint32_t(1)); }); });
if (less(z_83450, Value(53.0), 0)) {
(void)(h4_83452 = Value(({ Value t187512 = ({ const Value t187501[] = {Value((num(H6_83454) - 0.06)), ({ Value t187508 = (less(side7_83451, Value(0.0), 0) ? ({ const Value t187502 = self; ({ const Value t187503[] = {X_83449, Value(53.0)}; invoke(t187502, NM(3174), SITE(123403), t187503, uint32_t(2)); }); }) : ({ const Value t187504 = self; ({ const Value t187505[] = {X_83449, Value(53.0)}; invoke(t187504, NM(3175), SITE(123404), t187505, uint32_t(2)); }); })); add(t187508, ({ const Value t187506 = get(self, NM(78), SITE(123405)); ({ const Value t187507[] = {X_83449, Value(53.0), side7_83451}; invoke(t187506, NM(306), SITE(123406), t187507, uint32_t(3)); }); })); }), ({ const Value t187509[] = {Value(((num(z_83450) - 45.0) / 8.0))}; call(G.clamp4_222, undefined, t187509, uint32_t(1)); })}; call(G.mix3_223, undefined, t187501, uint32_t(3)); }); (num(t187512) - num(({ const Value t187510 = get(self, NM(78), SITE(123407)); ({ const Value t187511[] = {X_83449, z_83450, side7_83451}; invoke(t187510, NM(306), SITE(123408), t187511, uint32_t(3)); }); }))); })));
}
return Value(({ Value t187514 = h4_83452; Jmin(num(t187514), (num(H6_83454) - ({ Value t187513 = get(self, NM(4), SITE(123409)); f3769(t187513, get(self, NM(78), SITE(123410)), X_83449, z_83450, side7_83451); }))); }));
}
// function 110720
Value w13991(const Call& c) { (void)c;     Value i_83696 = c[0]; 
return Value((equal(get(i_83696, NM(56), SITE(124057)), TX(40)) || (equal(get(i_83696, NM(56), SITE(124058)), TX(41)) && ({ Value t188228 = get(i_83696, NM(106), SITE(124059)); !equal(t188228, ({ 0.0; undefined; })); }))));
}
// function 111517
Value w14157(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value i_84525 = c.fn->held_()[0];  Value x_84541 = c[0]; 
return Value(({ Value t189938 = ({ const Value t189934 = get(self, NM(4), SITE(125797)); ({ const Value t189935[] = {add(add(get(i_84525, NM(1777), SITE(125798)), Value(25.0)), x_84541)}; invoke(t189934, NM(40), SITE(125799), t189935, uint32_t(1)); }); }); (num(t189938) - num(({ const Value t189936 = get(self, NM(4), SITE(125800)); ({ const Value t189937[] = {add(get(i_84525, NM(1777), SITE(125801)), Value(25.0))}; invoke(t189936, NM(40), SITE(125802), t189937, uint32_t(1)); }); }))); }));
}
// function 112955
Value w14300(const Call& c) { (void)c;     Value v_85400 = c[0]; 
return Value(Jround(num(v_85400)));
}
// shell2 113931
Value w14323(const Call& c) { Globals& G = *now_; (void)c;     Value s2_85498 = c[0]; 
Value d_85499 = ({ const Value t191747 = G.shells_3632; ({ const Value t191748[] = {s2_85498}; invoke(t191747, NM(176), SITE(127515), t191748, uint32_t(1)); }); });
if (!truthy(d_85499)) {
(void)({ const Value t191749 = G.shells_3632; ({ const Value t191750[] = {s2_85498, (d_85499 = add(add(TX(1643), ({ const Value t191759 = ({ const Value t191757 = ({ Arr* t191751 = array(2); spread(t191751, s2_85498); spread(t191751, ({ const Value t191755 = ({ const Value t191754 = ({ const Value t191752 = s2_85498; ({ const Value t191753[] = {Value(0.0), (truthy(element(element(s2_85498, (num(lengthOf(s2_85498, SITE(127516))) - 1.0)), 0.0)) ? ({ 0.0; undefined; }) : Value((-1.0)))}; invoke(t191752, NM(211), SITE(127517), t191753, uint32_t(2)); }); }); invoke(t191754, NM(201), SITE(127518), nullptr, uint32_t(0)); }); ({ const Value t191756[] = {Value(function(w14324, "", 1, {}, 2))}; invoke(t191755, NM(16), SITE(127519), t191756, uint32_t(1)); }); })); Value{t191751}; }); ({ const Value t191758[] = {Value(function(w14325, "", 1, {}, 2))}; invoke(t191757, NM(16), SITE(127520), t191758, uint32_t(1)); }); }); ({ const Value t191760[] = {TX(2502)}; invoke(t191759, NM(17), SITE(127521), t191760, uint32_t(1)); }); })), TX(2503)))}; invoke(t191749, NM(179), SITE(127522), t191750, uint32_t(2)); }); });
}
return d_85499;
}
// rear 117813
Value w14610(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86216 = c[0]; 
(void)({ const Value t195799[] = {P14_86216, Value(97.0), Value(32.0), Value(113.0)}; call(G.bars2_3738, undefined, t195799, uint32_t(4)); });
(void)({ const Value t195800[] = {P14_86216, Value(31.4), Value(113.0)}; call(G.mirrorglass_3739, undefined, t195800, uint32_t(3)); });
(void)({ const Value t195801[] = {P14_86216, Value(22.0), Value(12.0)}; call(G.tyre_3729, undefined, t195801, uint32_t(3)); });
Value sk_86217 = listed({Value(146.0), Value(102.0), Value(74.0)});
(void)({ const Value t195802[] = {P14_86216, listed({Value(18.0), Value(126.0)}), listed({Value(29.0), Value(110.0)}), listed({Value(30.0), Value(98.0)}), sk_86217, Value(7.4), sk_86217}; call(G.arm_3733, undefined, t195802, uint32_t(7)); });
(void)({ const Value t195803[] = {P14_86216, listed({Value(12.0), Value(78.0)}), listed({Value(22.0), Value(62.0)}), listed({Value(18.0), Value(27.0)}), G.JEANS_3731, Value(13.0)}; call(G.leg_3732, undefined, t195803, uint32_t(6)); });
(void)({ const Value t195804[] = {P14_86216, Value(74.0), Value(132.0), Value(17.0), Value(21.0), TX(2562)}; call(G.trunk2_3734, undefined, t195804, uint32_t(6)); });
(void)({ const Value t195805 = P14_86216; ({ const Value t195806[] = {TX(9090), Value(10.4), TX(2562), Value(1.0)}; invoke(t195805, NM(1805), SITE(128742), t195806, uint32_t(4)); }); });
(void)({ const Value t195807 = P14_86216; ({ const Value t195808[] = {({ const Value t195809[] = {Value((-16.0)), Value(26.0), Value(4.6)}; call(G.ov_3629, undefined, t195809, uint32_t(3)); }), TX(2531)}; invoke(t195807, NM(181), SITE(128743), t195808, uint32_t(2)); }); });
(void)({ const Value t195810 = P14_86216; ({ const Value t195811[] = {({ const Value t195812[] = {Value((-16.0)), Value(26.0), Value(3.0)}; call(G.ov_3629, undefined, t195812, uint32_t(3)); }), TX(1424)}; invoke(t195810, NM(181), SITE(128744), t195811, uint32_t(2)); }); });
Value b_86218 = ({ const Value t195813[] = {listed({Value((-8.0)), Value(34.0), Value(4.0)}), listed({Value(8.0), Value(34.0), Value(4.0)}), listed({Value(17.0), Value(54.0), Value(8.0)}), listed({Value(15.0), Value(74.0), Value(6.0)}), listed({Value((-15.0)), Value(74.0), Value(6.0)}), listed({Value((-17.0)), Value(54.0), Value(8.0)})}; call(G.pp_3627, undefined, t195813, uint32_t(6)); });
(void)({ const Value t195814 = P14_86216; ({ const Value t195815[] = {b_86218, TX(1446)}; invoke(t195814, NM(181), SITE(128745), t195815, uint32_t(2)); }); });
(void)({ const Value t195816 = P14_86216; ({ const Value t195817[] = {b_86218, Value(34.0), Value(74.0), listed({listed({Value(0.0), G.SH_3636, Value(0.45)}), listed({Value(0.5), G.SH_3636, Value(0.04)}), listed({Value(1.0), TX(1575), Value(0.26)})})}; invoke(t195816, NM(236), SITE(128746), t195817, uint32_t(4)); }); });
(void)({ const Value t195818 = P14_86216; ({ const Value t195819[] = {b_86218, Value((-17.0)), Value(17.0), listed({listed({Value(0.0), G.SH_3636, Value(0.3)}), listed({Value(0.25), G.SH_3636, Value(0.0)}), listed({Value(0.75), G.SH_3636, Value(0.0)}), listed({Value(1.0), G.SH_3636, Value(0.3)})})}; invoke(t195818, NM(1804), SITE(128747), t195819, uint32_t(4)); }); });
(void)({ const Value t195820 = P14_86216; ({ const Value t195821[] = {b_86218, Value(0.6), TX(2505), Value(0.7)}; invoke(t195820, NM(183), SITE(128748), t195821, uint32_t(4)); }); });
(void)({ const Value t195822 = P14_86216; ({ const Value t195823[] = {({ const Value t195824[] = {listed({Value((-15.0)), Value(72.0), Value(3.0)}), listed({Value(15.0), Value(72.0), Value(3.0)}), listed({Value(16.0), Value(80.0), Value(4.0)}), listed({Value((-16.0)), Value(80.0), Value(4.0)})}; call(G.pp_3627, undefined, t195824, uint32_t(4)); }), listed({Value(40.0), Value(36.0), Value(34.0)})}; invoke(t195822, NM(181), SITE(128749), t195823, uint32_t(2)); }); });
(void)({ const Value t195825 = P14_86216; ({ const Value t195826[] = {TX(9091), Value(1.8), TX(1423), Value(1.0)}; invoke(t195825, NM(1805), SITE(128750), t195826, uint32_t(4)); }); });
(void)({ const Value t195827 = P14_86216; ({ const Value t195828[] = {TX(1421), ({ const Value t195829[] = {listed({Value((-7.0)), Value(59.0), Value(2.0)}), listed({Value(7.0), Value(59.0), Value(2.0)}), listed({Value(8.0), Value(67.0), Value(3.0)}), listed({Value((-8.0)), Value(67.0), Value(3.0)})}; call(G.pp_3627, undefined, t195829, uint32_t(4)); })}; invoke(t195827, NM(257), SITE(128751), t195828, uint32_t(2)); }); });
(void)({ const Value t195830 = P14_86216; ({ const Value t195831[] = {TX(1857), ({ const Value t195832[] = {Value(13.0), Value(62.0), Value(2.8), Value(3.6)}; call(G.ov_3629, undefined, t195832, uint32_t(4)); })}; invoke(t195830, NM(257), SITE(128752), t195831, uint32_t(2)); }); });
(void)({ const Value t195833 = P14_86216; ({ const Value t195834[] = {({ const Value t195835[] = {listed({Value((-7.0)), Value(30.0), Value(1.0)}), listed({Value(7.0), Value(30.0), Value(1.0)}), listed({Value(7.0), Value(46.0), Value(1.0)}), listed({Value((-7.0)), Value(46.0), Value(1.0)})}; call(G.pp_3627, undefined, t195835, uint32_t(4)); }), TX(2510)}; invoke(t195833, NM(181), SITE(128753), t195834, uint32_t(2)); }); });
(void)({ const Value t195836 = P14_86216; ({ const Value t195837[] = {Value(0.0), Value(48.0), Value(18.0), Value(14.0)}; invoke(t195836, NM(573), SITE(128754), t195837, uint32_t(4)); }); });
(void)({ const Value t195838[] = {P14_86216, Value(145.0), Value(0.0), sk_86217, listed({Value(190.0), Value(60.0), Value(48.0)})}; call(G.head4_3736, undefined, t195838, uint32_t(5)); });
return undefined;
}
// function 118055
Value w14623(const Call& c) { (void)c;     Value __86269 = c[0]; Value i_86270 = c[1]; 
return Value(double(i32(num(i_86270)) & i32(1.0)));
}
// back 118640
Value w14675(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86369 = c[0]; 
Value d_86370 = ({ const Value t196738[] = {Value((-19.0)), Value(32.0), Value(19.0), Value(57.0), Value(4.0)}; call(G.bx_3628, undefined, t196738, uint32_t(5)); });
(void)({ const Value t196739 = P14_86369; ({ const Value t196740[] = {d_86370, Value(0.7), TX(2505), Value(0.8)}; invoke(t196739, NM(183), SITE(129037), t196740, uint32_t(4)); }); });
(void)({ const Value t196741 = P14_86369; ({ const Value t196742[] = {({ const Value t196743[] = {Value((-6.0)), Value(51.0), Value(6.0), Value(54.0), Value(1.0)}; call(G.bx_3628, undefined, t196743, uint32_t(5)); }), TX(2510)}; invoke(t196741, NM(181), SITE(129038), t196742, uint32_t(2)); }); });
(void)({ const Value t196744[] = {P14_86369, TX(46), ({ const Value t196745[] = {Value(12.0), Value(25.0), Value(22.0), Value(28.6), Value(1.4)}; call(G.bx_3628, undefined, t196745, uint32_t(5)); })}; call(G.strip2_3745, undefined, t196744, uint32_t(3)); });
(void)({ const Value t196746[] = {P14_86369, TX(1857), ({ const Value t196747[] = {Value(23.0), Value(36.0), Value(25.4), Value(44.0), Value(1.0)}; call(G.bx_3628, undefined, t196747, uint32_t(5)); })}; call(G.strip2_3745, undefined, t196746, uint32_t(3)); });
return undefined;
}
// rear 119680
Value w14737(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86600 = c[0]; 
Value B12_86601 = ({ const Value t198569[] = {G.S46_3772, TX(9519)}; call(G.hull4_3759, undefined, t198569, uint32_t(2)); });
(void)({ const Value t198570 = P14_86600; ({ const Value t198571[] = {Value(79.8), Value(36.4), Value(29.5)}; invoke(t198570, NM(539), SITE(129655), t198571, uint32_t(3)); }); });
(void)({ const Value t198572 = P14_86600; ({ const Value t198573[] = {({ const Value t198574[] = {TX(9520)}; call(G.m_3758, undefined, t198574, uint32_t(1)); }), TX(1424)}; invoke(t198572, NM(181), SITE(129656), t198573, uint32_t(2)); }); });
(void)({ const Value t198575 = P14_86600; ({ const Value t198576[] = {B12_86601}; invoke(t198575, NM(181), SITE(129657), t198576, uint32_t(1)); }); });
(void)({ const Value t198577[] = {P14_86600, B12_86601, Value(190.4), Value(125.2), Value(24.0), Value(66.0)}; call(G.round10_3762, undefined, t198577, uint32_t(6)); });
(void)({ const Value t198578[] = {P14_86600, B12_86601, Value(112.0), Value(126.0), TX(1355), Value(0.16)}; call(G.band3_3763, undefined, t198578, uint32_t(6)); });
Value K_86602 = ({ const Value t198579[] = {TX(9521)}; call(G.m_3758, undefined, t198579, uint32_t(1)); });
(void)({ const Value t198580 = P14_86600; ({ const Value t198581[] = {K_86602, TX(1424)}; invoke(t198580, NM(181), SITE(129658), t198581, uint32_t(2)); }); });
(void)({ const Value t198582 = P14_86600; ({ const Value t198583[] = {({ const Value t198584[] = {TX(9522)}; call(G.m_3758, undefined, t198584, uint32_t(1)); }), Value(93.0), Value(120.0), listed({listed({Value(0.0), listed({Value(54.0), Value(66.0), Value(74.0)})}), listed({Value(0.6), TX(1410)}), listed({Value(1.0), listed({Value(18.0), Value(22.0), Value(25.0)})})})}; invoke(t198582, NM(236), SITE(129659), t198583, uint32_t(4)); }); });
(void)({ const Value t198585 = P14_86600; ({ const Value t198586[] = {({ const Value t198587[] = {TX(9523)}; call(G.s_3757, undefined, t198587, uint32_t(1)); }), Value(0.4), TX(2505), Value(0.6)}; invoke(t198585, NM(1805), SITE(129660), t198586, uint32_t(4)); }); });
{ double i_86607 = 0.0;
for (; (i_86607 < 9.0); (i_86607 = (i_86607 + 1.0))) {
{
double f3_86608 = (i_86607 / 9.0); double x_86609 = ((50.6 - (f3_86608 * 9.6)) - ((f3_86608 * f3_86608) * 1.2)); double y_86610 = (95.4 + (f3_86608 * 22.0));
(void)({ const Value t198589 = P14_86600; ({ const Value t198590[] = {({ const Value t198591[] = {glue({Value(x_86609), TX(1), Value(y_86610), TX(9208), Value((x_86609 + 4.6)), TX(1), Value((y_86610 + 0.4)), TX(9208), Value((x_86609 + 3.9)), TX(1), Value((y_86610 + 1.7)), TX(9208), Value((x_86609 - 0.6)), TX(1), Value((y_86610 + 1.4)), TX(9209)})}; call(G.s_3757, undefined, t198591, uint32_t(1)); }), listed({Value(52.0), Value(57.0), Value(61.0)})}; invoke(t198589, NM(96), SITE(129661), t198590, uint32_t(2)); }); });
}
} }
(void)({ const Value t198592 = P14_86600; ({ const Value t198593[] = {({ const Value t198594[] = {TX(9524)}; call(G.m_3758, undefined, t198594, uint32_t(1)); }), TX(1424)}; invoke(t198592, NM(181), SITE(129662), t198593, uint32_t(2)); }); });
(void)({ const Value t198595 = P14_86600; ({ const Value t198596[] = {TX(1421), ({ const Value t198597[] = {TX(9525)}; call(G.m_3758, undefined, t198597, uint32_t(1)); }), listed({Value(96.0), Value(20.0), Value(22.0)})}; invoke(t198595, NM(257), SITE(129663), t198596, uint32_t(3)); }); });
(void)({ const Value t198598 = P14_86600; ({ const Value t198599[] = {({ const Value t198600[] = {TX(9526)}; call(G.s_3757, undefined, t198600, uint32_t(1)); }), Value(80.0), Value(94.0), listed({listed({Value(0.0), TX(1355), Value(0.0)}), listed({Value(0.5), TX(1355), Value(0.16)}), listed({Value(1.0), TX(1355), Value(0.5)})})}; invoke(t198598, NM(1806), SITE(129664), t198599, uint32_t(4)); }); });
(void)({ const Value t198601 = P14_86600; ({ const Value t198602[] = {({ const Value t198603[] = {TX(9527)}; call(G.m_3758, undefined, t198603, uint32_t(1)); }), Value(67.0), Value(89.0), listed({listed({Value(0.0), TX(1416), Value(0.3)}), listed({Value(0.55), TX(1416), Value(0.0)}), listed({Value(0.8), TX(1355), Value(0.1)}), listed({Value(1.0), TX(1355), Value(0.42)})})}; invoke(t198601, NM(236), SITE(129665), t198602, uint32_t(4)); }); });
(void)({ const Value t198604 = P14_86600; ({ const Value t198605[] = {({ const Value t198606[] = {TX(9528)}; call(G.s_3757, undefined, t198606, uint32_t(1)); }), Value(0.5), TX(2505), Value(0.8)}; invoke(t198604, NM(1805), SITE(129666), t198605, uint32_t(4)); }); });
Value G16_86603 = ({ const Value t198607[] = {TX(9529)}; call(G.m_3758, undefined, t198607, uint32_t(1)); });
(void)({ const Value t198608 = P14_86600; ({ const Value t198609[] = {G16_86603, TX(1424)}; invoke(t198608, NM(181), SITE(129667), t198609, uint32_t(2)); }); });
{ double x_86611 = 1.3;
for (; (x_86611 < 40.0); (void)(x_86611 = (x_86611 + 2.6))) {
(void)({ const Value t198611 = P14_86600; ({ const Value t198612[] = {glue({TX(1643), ({ const Value t198613[] = {Value(x_86611)}; call(G.n2_3755, undefined, t198613, uint32_t(1)); }), TX(9530), ({ const Value t198614[] = {Value((x_86611 - 0.7))}; call(G.n2_3755, undefined, t198614, uint32_t(1)); }), TX(8861)}), Value(0.4), listed({Value(70.0), Value(76.0), Value(80.0)}), Value(0.8)}; invoke(t198611, NM(1805), SITE(129668), t198612, uint32_t(4)); }); });
} }
(void)({ const Value t198615 = P14_86600; ({ const Value t198616[] = {({ const Value t198617[] = {TX(9531)}; call(G.s_3757, undefined, t198617, uint32_t(1)); }), Value(0.4), TX(1355), Value(0.5)}; invoke(t198615, NM(183), SITE(129669), t198616, uint32_t(4)); }); });
(void)({ const Value t198618 = P14_86600; ({ const Value t198619[] = {({ const Value t198620[] = {TX(9532)}; call(G.s_3757, undefined, t198620, uint32_t(1)); }), Value(0.35), TX(2505), Value(0.4)}; invoke(t198618, NM(183), SITE(129670), t198619, uint32_t(4)); }); });
Value L3_86604 = TX(9533);
(void)({ const Value t198621 = P14_86600; ({ const Value t198622[] = {({ const Value t198623[] = {L3_86604}; call(G.s_3757, undefined, t198623, uint32_t(1)); }), listed({Value(34.0), Value(14.0), Value(17.0)})}; invoke(t198621, NM(96), SITE(129671), t198622, uint32_t(2)); }); });
(void)({ const Value t198624 = P14_86600; ({ const Value t198625[] = {({ const Value t198626[] = {L3_86604}; call(G.s_3757, undefined, t198626, uint32_t(1)); }), Value(67.0), Value(81.0), listed({listed({Value(0.0), TX(1424), Value(0.5)}), listed({Value(0.6), TX(1424), Value(0.1)}), listed({Value(1.0), listed({Value(120.0), Value(70.0), Value(72.0)}), Value(0.4)})})}; invoke(t198624, NM(1806), SITE(129672), t198625, uint32_t(4)); }); });
(void)({ const Value t198627 = P14_86600; ({ const Value t198628[] = {({ const Value t198629[] = {L3_86604}; call(G.s_3757, undefined, t198629, uint32_t(1)); }), Value(0.45), TX(2505), Value(0.85)}; invoke(t198627, NM(1805), SITE(129673), t198628, uint32_t(4)); }); });
(void)({ const Value t198630 = P14_86600; ({ const Value t198631[] = {TX(160), ({ const Value t198632[] = {TX(9534)}; call(G.s_3757, undefined, t198632, uint32_t(1)); }), listed({Value(120.0), Value(16.0), Value(20.0)})}; invoke(t198630, NM(257), SITE(129674), t198631, uint32_t(3)); }); });
for (Walk t198633(listed({Value(60.4), Value(73.4)})); t198633.next();) { Value x_86612 = t198633.now();
{
(void)({ const Value t198634 = P14_86600; ({ const Value t198635[] = {({ const Value t198636[] = {glue({Value((num(x_86612) - 5.0)), TX(9535), add(x_86612, Value(4.6)), TX(9535), add(x_86612, Value(5.6)), TX(9536), add(x_86612, Value(4.0)), TX(9537), Value((num(x_86612) - 4.0)), TX(9538), Value((num(x_86612) - 5.4)), TX(9539)})}; call(G.s_3757, undefined, t198636, uint32_t(1)); }), listed({Value(84.0), Value(12.0), Value(16.0)})}; invoke(t198634, NM(96), SITE(129675), t198635, uint32_t(2)); }); });
(void)({ const Value t198637 = P14_86600; ({ const Value t198638[] = {TX(4892), ({ const Value t198639[] = {glue({Value((num(x_86612) - 3.6)), TX(9540), add(x_86612, Value(3.4)), TX(9540), add(x_86612, Value(4.0)), TX(9541), add(x_86612, Value(2.8)), TX(9542), Value((num(x_86612) - 2.8)), TX(9543), Value((num(x_86612) - 3.8)), TX(9544)})}; call(G.s_3757, undefined, t198639, uint32_t(1)); }), listed({Value(196.0), Value(36.0), Value(34.0)})}; invoke(t198637, NM(257), SITE(129676), t198638, uint32_t(3)); }); });
(void)({ const Value t198640 = P14_86600; ({ const Value t198641[] = {({ const Value t198642[] = {glue({Value((num(x_86612) - 1.9)), TX(9545), add(x_86612, Value(1.8)), TX(9545), add(x_86612, Value(1.8)), TX(9546), Value((num(x_86612) - 1.8)), TX(9547)})}; call(G.s_3757, undefined, t198642, uint32_t(1)); }), listed({Value(96.0), Value(14.0), Value(18.0)})}; invoke(t198640, NM(96), SITE(129677), t198641, uint32_t(2)); }); });
}
}
(void)({ const Value t198643 = P14_86600; ({ const Value t198644[] = {TX(1857), ({ const Value t198645[] = {TX(9548)}; call(G.s_3757, undefined, t198645, uint32_t(1)); }), listed({Value(196.0), Value(190.0), Value(184.0)})}; invoke(t198643, NM(257), SITE(129678), t198644, uint32_t(3)); }); });
(void)({ const Value t198646 = P14_86600; ({ const Value t198647[] = {TX(2524), ({ const Value t198648[] = {TX(9549)}; call(G.s_3757, undefined, t198648, uint32_t(1)); }), listed({Value(150.0), Value(150.0), Value(152.0)})}; invoke(t198646, NM(257), SITE(129679), t198647, uint32_t(3)); }); });
Value D9_86605 = ({ const Value t198649[] = {TX(9550)}; call(G.m_3758, undefined, t198649, uint32_t(1)); });
(void)({ const Value t198650 = P14_86600; ({ const Value t198651[] = {D9_86605, TX(1424)}; invoke(t198650, NM(181), SITE(129680), t198651, uint32_t(2)); }); });
(void)({ const Value t198652 = P14_86600; ({ const Value t198653[] = {D9_86605, Value(41.0), Value(67.0), listed({listed({Value(0.0), listed({Value(32.0), Value(35.0), Value(38.0)}), Value(0.9)}), listed({Value(0.5), TX(1424), Value(0.2)}), listed({Value(1.0), listed({Value(62.0), Value(68.0), Value(72.0)}), Value(0.5)})})}; invoke(t198652, NM(236), SITE(129681), t198653, uint32_t(4)); }); });
(void)({ const Value t198654 = P14_86600; ({ const Value t198655[] = {({ const Value t198656[] = {TX(9551)}; call(G.s_3757, undefined, t198656, uint32_t(1)); }), Value(0.6), TX(1423), Value(0.8)}; invoke(t198654, NM(183), SITE(129682), t198655, uint32_t(4)); }); });
(void)({ const Value t198657 = P14_86600; ({ const Value t198658[] = {({ const Value t198659[] = {TX(9552)}; call(G.s_3757, undefined, t198659, uint32_t(1)); }), Value(0.45), TX(1355), Value(0.4)}; invoke(t198657, NM(1805), SITE(129683), t198658, uint32_t(4)); }); });
(void)({ const Value t198660 = P14_86600; ({ const Value t198661[] = {({ const Value t198662[] = {TX(9553)}; call(G.s_3757, undefined, t198662, uint32_t(1)); }), listed({Value(9.0), Value(10.0), Value(11.0)})}; invoke(t198660, NM(96), SITE(129684), t198661, uint32_t(2)); }); });
{ double y_86613 = 45.0;
for (; (y_86613 < 65.0); (void)(y_86613 = (y_86613 + 2.1))) {
(void)({ const Value t198664 = P14_86600; ({ const Value t198665[] = {glue({TX(1643), ({ const Value t198666[] = {Value((42.6 + ((y_86613 - 43.0) * 0.14)))}; call(G.n2_3755, undefined, t198666, uint32_t(1)); }), TX(1), ({ const Value t198667[] = {Value(y_86613)}; call(G.n2_3755, undefined, t198667, uint32_t(1)); }), TX(9244), ({ const Value t198668[] = {Value((80.0 + ((y_86613 - 45.0) * 0.36)))}; call(G.n2_3755, undefined, t198668, uint32_t(1)); })}), Value(0.28), listed({Value(54.0), Value(59.0), Value(63.0)}), Value(0.55)}; invoke(t198664, NM(1805), SITE(129685), t198665, uint32_t(4)); }); });
} }
{ double x_86614 = 46.0;
for (; (x_86614 < 85.0); (void)(x_86614 = (x_86614 + 2.6))) {
(void)({ const Value t198670 = P14_86600; ({ const Value t198671[] = {glue({TX(1643), ({ const Value t198672[] = {Value(x_86614)}; call(G.n2_3755, undefined, t198672, uint32_t(1)); }), TX(9554), ({ const Value t198673[] = {Value((x_86614 + 1.6))}; call(G.n2_3755, undefined, t198673, uint32_t(1)); }), TX(9555)}), Value(0.22), listed({Value(54.0), Value(59.0), Value(63.0)}), Value(0.4)}; invoke(t198670, NM(1805), SITE(129686), t198671, uint32_t(4)); }); });
} }
for (Walk t198674(listed({listed({Value(61.4), Value(45.0), Value(88.4)}), listed({Value(53.8), Value(43.8), Value(87.0)}), listed({Value(46.6), Value(42.8), Value(82.4)})})); t198674.next();) { const Value t198675 = listOf(t198674.now()); Value y_86615 = element(t198675, 0.0); Value a2_86616 = element(t198675, 1.0); Value b_86617 = element(t198675, 2.0);
{
(void)({ const Value t198676 = P14_86600; ({ const Value t198677[] = {({ const Value t198678[] = {glue({a2_86616, TX(1), y_86615, TX(9208), b_86617, TX(1), add(y_86615, Value(0.5)), TX(9208), Value((num(b_86617) - 0.6)), TX(1), Value((num(y_86615) - 1.7)), TX(9208), Value((num(a2_86616) - 0.3)), TX(1), Value((num(y_86615) - 1.9)), TX(9209)})}; call(G.s_3757, undefined, t198678, uint32_t(1)); }), Value((num(y_86615) - 2.0)), add(y_86615, Value(0.5)), listed({listed({Value(0.0), TX(1424)}), listed({Value(0.5), listed({Value(48.0), Value(53.0), Value(57.0)})}), listed({Value(0.8), listed({Value(170.0), Value(178.0), Value(183.0)})}), listed({Value(1.0), TX(1423)})})}; invoke(t198676, NM(1806), SITE(129687), t198677, uint32_t(4)); }); });
}
}
(void)({ const Value t198679 = P14_86600; ({ const Value t198680[] = {({ const Value t198681[] = {TX(9556)}; call(G.m_3758, undefined, t198681, uint32_t(1)); }), listed({Value(22.0), Value(25.0), Value(27.0)})}; invoke(t198679, NM(181), SITE(129688), t198680, uint32_t(2)); }); });
(void)({ const Value t198682 = P14_86600; ({ const Value t198683[] = {({ const Value t198684[] = {TX(9556)}; call(G.m_3758, undefined, t198684, uint32_t(1)); }), Value(45.0), Value(64.0), listed({listed({Value(0.0), TX(1424), Value(0.3)}), listed({Value(0.8), listed({Value(70.0), Value(76.0), Value(80.0)}), Value(0.2)}), listed({Value(1.0), listed({Value(110.0), Value(118.0), Value(123.0)}), Value(0.5)})})}; invoke(t198682, NM(236), SITE(129689), t198683, uint32_t(4)); }); });
(void)({ const Value t198685 = P14_86600; ({ const Value t198686[] = {({ const Value t198687[] = {TX(9557)}; call(G.s_3757, undefined, t198687, uint32_t(1)); }), Value(0.5), listed({Value(96.0), Value(104.0), Value(109.0)}), Value(0.7)}; invoke(t198685, NM(1805), SITE(129690), t198686, uint32_t(4)); }); });
(void)({ const Value t198688 = P14_86600; ({ const Value t198689[] = {Value(0.0), Value(54.4), Value(52.0), Value(11.0)}; invoke(t198688, NM(573), SITE(129691), t198689, uint32_t(4)); }); });
(void)({ const Value t198690 = P14_86600; ({ const Value t198691[] = {({ const Value t198692[] = {TX(9558)}; call(G.m_3758, undefined, t198692, uint32_t(1)); }), Value(16.0), Value(42.0), listed({listed({Value(0.0), TX(1416), Value(0.5)}), listed({Value(0.55), TX(1416), Value(0.12)}), listed({Value(0.85), TX(1355), Value(0.14)}), listed({Value(1.0), TX(1355), Value(0.38)})})}; invoke(t198690, NM(236), SITE(129692), t198691, uint32_t(4)); }); });
(void)({ const Value t198693 = P14_86600; ({ const Value t198694[] = {({ const Value t198695[] = {TX(9559)}; call(G.s_3757, undefined, t198695, uint32_t(1)); }), Value(0.45), TX(2505), Value(0.7)}; invoke(t198693, NM(1805), SITE(129693), t198694, uint32_t(4)); }); });
(void)({ const Value t198696 = P14_86600; ({ const Value t198697[] = {({ const Value t198698[] = {TX(9560)}; call(G.s_3757, undefined, t198698, uint32_t(1)); }), listed({Value(120.0), Value(20.0), Value(22.0)})}; invoke(t198696, NM(96), SITE(129694), t198697, uint32_t(2)); }); });
for (Walk t198699(listed({Value((-1.0)), Value(1.0)})); t198699.next();) { Value k_86618 = t198699.now();
{
(void)({ const Value t198700 = P14_86600; ({ const Value t198701[] = {({ const Value t198702[] = {Value((num(k_86618) * 62.0)), Value(32.6), Value(10.6), Value(6.6)}; call(G.ring3_3760, undefined, t198702, uint32_t(4)); }), TX(1416), Value(0.8)}; invoke(t198700, NM(181), SITE(129695), t198701, uint32_t(3)); }); });
(void)({ const Value t198703 = P14_86600; ({ const Value t198704[] = {({ const Value t198705[] = {Value((num(k_86618) * 62.0)), Value(32.6), Value(9.9), Value(6.0)}; call(G.ring3_3760, undefined, t198705, uint32_t(4)); }), TX(1424)}; invoke(t198703, NM(181), SITE(129696), t198704, uint32_t(2)); }); });
(void)({ const Value t198706 = P14_86600; ({ const Value t198707[] = {({ const Value t198708[] = {Value((num(k_86618) * 62.0)), Value(32.6), Value(9.3), Value(5.4)}; call(G.ring3_3760, undefined, t198708, uint32_t(4)); }), Value(1.3), TX(1423), Value(1.0)}; invoke(t198706, NM(183), SITE(129697), t198707, uint32_t(4)); }); });
(void)({ const Value t198709 = P14_86600; ({ const Value t198710[] = {({ const Value t198711[] = {Value((num(k_86618) * 62.0)), Value(32.8), Value(9.6), Value(5.7)}; call(G.ring3_3760, undefined, t198711, uint32_t(4)); }), Value(0.35), TX(1575), Value(0.7)}; invoke(t198709, NM(183), SITE(129698), t198710, uint32_t(4)); }); });
(void)({ const Value t198712 = P14_86600; ({ const Value t198713[] = {({ const Value t198714[] = {Value((num(k_86618) * 62.0)), Value(32.6), Value(8.3), Value(4.5)}; call(G.ring3_3760, undefined, t198714, uint32_t(4)); }), Value(28.0), Value(37.0), listed({listed({Value(0.0), listed({Value(52.0), Value(55.0), Value(58.0)})}), listed({Value(0.5), listed({Value(14.0), Value(15.0), Value(16.0)})}), listed({Value(1.0), TX(1424)})})}; invoke(t198712, NM(236), SITE(129699), t198713, uint32_t(4)); }); });
}
}
Value U2_86606 = ({ const Value t198715[] = {TX(9561)}; call(G.m_3758, undefined, t198715, uint32_t(1)); });
(void)({ const Value t198716 = P14_86600; ({ const Value t198717[] = {U2_86606, listed({Value(24.0), Value(26.0), Value(29.0)})}; invoke(t198716, NM(181), SITE(129700), t198717, uint32_t(2)); }); });
(void)({ const Value t198718 = P14_86600; ({ const Value t198719[] = {U2_86606, Value(13.0), Value(29.0), listed({listed({Value(0.0), TX(1424), Value(0.75)}), listed({Value(0.6), TX(1424), Value(0.1)}), listed({Value(1.0), listed({Value(92.0), Value(98.0), Value(103.0)}), Value(0.5)})})}; invoke(t198718, NM(236), SITE(129701), t198719, uint32_t(4)); }); });
(void)({ const Value t198720 = P14_86600; ({ const Value t198721[] = {({ const Value t198722[] = {TX(9562)}; call(G.s_3757, undefined, t198722, uint32_t(1)); }), Value(0.7), listed({Value(120.0), Value(127.0), Value(131.0)}), Value(0.8)}; invoke(t198720, NM(183), SITE(129702), t198721, uint32_t(4)); }); });
(void)({ const Value t198723 = P14_86600; ({ const Value t198724[] = {({ const Value t198725[] = {TX(9563)}; call(G.s_3757, undefined, t198725, uint32_t(1)); }), Value(0.45), TX(1424), Value(0.9)}; invoke(t198723, NM(183), SITE(129703), t198724, uint32_t(4)); }); });
for (Walk t198726(listed({Value(15.0), Value(34.0)})); t198726.next();) { Value x_86619 = t198726.now();
{
(void)({ const Value t198727 = P14_86600; ({ const Value t198728[] = {({ const Value t198729[] = {glue({Value((num(x_86619) - 0.9)), TX(9564), add(x_86619, Value(0.9)), TX(9564), add(x_86619, Value(1.1)), TX(9565), Value((num(x_86619) - 1.1)), TX(9566)})}; call(G.s_3757, undefined, t198729, uint32_t(1)); }), listed({Value(46.0), Value(50.0), Value(53.0)})}; invoke(t198727, NM(96), SITE(129704), t198728, uint32_t(2)); }); });
(void)({ const Value t198730 = P14_86600; ({ const Value t198731[] = {glue({TX(1643), add(x_86619, Value(1.0)), TX(9567)}), Value(0.4), TX(1424), Value(0.9)}; invoke(t198730, NM(1805), SITE(129705), t198731, uint32_t(4)); }); });
}
}
for (Walk t198732(listed({listed({Value(33.0), Value(36.0)}), listed({Value(82.0), Value(36.0)})})); t198732.next();) { const Value t198733 = listOf(t198732.now()); Value x_86620 = element(t198733, 0.0); Value y_86621 = element(t198733, 1.0);
(void)({ const Value t198734 = P14_86600; ({ const Value t198735[] = {({ const Value t198736[] = {x_86620, y_86621, Value(0.9)}; call(G.ring3_3760, undefined, t198736, uint32_t(3)); }), Value(0.3), TX(2505), Value(0.6)}; invoke(t198734, NM(1805), SITE(129706), t198735, uint32_t(4)); }); });
}
return undefined;
}
// front 120007
Value w14747(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86698 = c[0]; 
(void)({ const Value t199291 = P14_86698; ({ const Value t199292[] = {({ const Value t199293[] = {TX(9671)}; call(G.s_3757, undefined, t199293, uint32_t(1)); }), TX(1416)}; invoke(t199291, NM(96), SITE(129898), t199292, uint32_t(2)); }); });
(void)({ const Value t199294 = P14_86698; ({ const Value t199295[] = {({ const Value t199296[] = {TX(9672)}; call(G.m_3758, undefined, t199296, uint32_t(1)); }), TX(1416)}; invoke(t199294, NM(181), SITE(129899), t199295, uint32_t(2)); }); });
Value B12_86699 = ({ const Value t199297[] = {G.S72_3768, TX(9673)}; call(G.hull4_3759, undefined, t199297, uint32_t(2)); });
(void)({ const Value t199298 = P14_86698; ({ const Value t199299[] = {Value(75.6), Value(32.0), Value(23.5)}; invoke(t199298, NM(539), SITE(129900), t199299, uint32_t(3)); }); });
(void)({ const Value t199300 = P14_86698; ({ const Value t199301[] = {({ const Value t199302[] = {TX(9674)}; call(G.m_3758, undefined, t199302, uint32_t(1)); }), TX(1424)}; invoke(t199300, NM(181), SITE(129901), t199301, uint32_t(2)); }); });
(void)({ const Value t199303 = P14_86698; ({ const Value t199304[] = {B12_86699}; invoke(t199303, NM(181), SITE(129902), t199304, uint32_t(1)); }); });
(void)({ const Value t199305[] = {P14_86698, B12_86699, Value(181.0), Value(127.8), Value(22.0), Value(58.0)}; call(G.round10_3762, undefined, t199305, uint32_t(6)); });
(void)({ const Value t199306 = P14_86698; ({ const Value t199307[] = {({ const Value t199308[] = {TX(9675)}; call(G.m_3758, undefined, t199308, uint32_t(1)); }), TX(1424)}; invoke(t199306, NM(181), SITE(129903), t199307, uint32_t(2)); }); });
(void)({ const Value t199309 = P14_86698; ({ const Value t199310[] = {({ const Value t199311[] = {TX(9676)}; call(G.m_3758, undefined, t199311, uint32_t(1)); }), Value(89.0), Value(123.0), listed({listed({Value(0.0), TX(1410)}), listed({Value(1.0), listed({Value(66.0), Value(82.0), Value(92.0)})})})}; invoke(t199309, NM(236), SITE(129904), t199310, uint32_t(4)); }); });
(void)({ const Value t199312 = P14_86698; ({ const Value t199313[] = {({ const Value t199314[] = {TX(9677)}; call(G.s_3757, undefined, t199314, uint32_t(1)); }), Value(0.35), TX(2505), Value(0.4)}; invoke(t199312, NM(1805), SITE(129905), t199313, uint32_t(4)); }); });
(void)({ const Value t199315 = P14_86698; ({ const Value t199316[] = {({ const Value t199317[] = {Value(0.0), Value(116.6), Value(15.0), Value(4.6), Value(1.6)}; call(G.box5_3761, undefined, t199317, uint32_t(5)); }), TX(1424), Value(0.55)}; invoke(t199315, NM(181), SITE(129906), t199316, uint32_t(3)); }); });
(void)({ const Value t199318 = P14_86698; ({ const Value t199319[] = {({ const Value t199320[] = {TX(9678)}; call(G.s_3757, undefined, t199320, uint32_t(1)); }), Value(0.6), TX(1424), Value(0.85)}; invoke(t199318, NM(183), SITE(129907), t199319, uint32_t(4)); }); });
(void)({ const Value t199321 = P14_86698; ({ const Value t199322[] = {({ const Value t199323[] = {TX(9679)}; call(G.s_3757, undefined, t199323, uint32_t(1)); }), Value(0.6), TX(1424), Value(0.85)}; invoke(t199321, NM(183), SITE(129908), t199322, uint32_t(4)); }); });
Value K_86700 = ({ const Value t199324[] = {TX(9680)}; call(G.m_3758, undefined, t199324, uint32_t(1)); });
(void)({ const Value t199325 = P14_86698; ({ const Value t199326[] = {K_86700, Value(62.0), Value(91.0), listed({listed({Value(0.0), TX(1416), Value(0.14)}), listed({Value(0.35), TX(1355), Value(0.04)}), listed({Value(1.0), TX(1355), Value(0.46)})})}; invoke(t199325, NM(236), SITE(129909), t199326, uint32_t(4)); }); });
(void)({ const Value t199327 = P14_86698; ({ const Value t199328[] = {({ const Value t199329[] = {TX(9681)}; call(G.s_3757, undefined, t199329, uint32_t(1)); }), Value(67.0), Value(90.0), listed({listed({Value(0.0), TX(1416), Value(0.0)}), listed({Value(0.5), TX(1416), Value(0.07)}), listed({Value(1.0), TX(1416), Value(0.0)})})}; invoke(t199327, NM(1806), SITE(129910), t199328, uint32_t(4)); }); });
(void)({ const Value t199330 = P14_86698; ({ const Value t199331[] = {({ const Value t199332[] = {TX(9682)}; call(G.s_3757, undefined, t199332, uint32_t(1)); }), Value(0.45), TX(2505), Value(0.8)}; invoke(t199330, NM(1805), SITE(129911), t199331, uint32_t(4)); }); });
(void)({ const Value t199333 = P14_86698; ({ const Value t199334[] = {TX(9683), Value(0.5), TX(2505), Value(0.85)}; invoke(t199333, NM(183), SITE(129912), t199334, uint32_t(4)); }); });
(void)({ const Value t199335 = P14_86698; ({ const Value t199336[] = {({ const Value t199337[] = {TX(9684)}; call(G.s_3757, undefined, t199337, uint32_t(1)); }), Value(70.0), Value(92.0), listed({listed({Value(0.0), TX(1355), Value(0.0)}), listed({Value(0.6), TX(1355), Value(0.2)}), listed({Value(1.0), TX(1355), Value(0.52)})})}; invoke(t199335, NM(1806), SITE(129913), t199336, uint32_t(4)); }); });
Value L3_86701 = ({ const Value t199338[] = {TX(9685)}; call(G.s_3757, undefined, t199338, uint32_t(1)); });
(void)({ const Value t199339 = P14_86698; ({ const Value t199340[] = {L3_86701, listed({Value(38.0), Value(43.0), Value(47.0)})}; invoke(t199339, NM(96), SITE(129914), t199340, uint32_t(2)); }); });
(void)({ const Value t199341 = P14_86698; ({ const Value t199342[] = {L3_86701, Value(52.0), Value(68.0), listed({listed({Value(0.0), listed({Value(116.0), Value(126.0), Value(133.0)}), Value(0.45)}), listed({Value(0.6), listed({Value(116.0), Value(126.0), Value(133.0)}), Value(0.1)}), listed({Value(1.0), listed({Value(140.0), Value(150.0), Value(157.0)}), Value(0.5)})})}; invoke(t199341, NM(1806), SITE(129915), t199342, uint32_t(4)); }); });
(void)({ const Value t199343 = P14_86698; ({ const Value t199344[] = {L3_86701, Value(0.8), TX(1424), Value(0.95)}; invoke(t199343, NM(1805), SITE(129916), t199344, uint32_t(4)); }); });
{ double x_86705 = 38.0;
for (; (x_86705 < 64.0); (void)(x_86705 = (x_86705 + 2.2))) {
(void)({ const Value t199346 = P14_86698; ({ const Value t199347[] = {glue({TX(1643), Value(x_86705), TX(9686), Value((x_86705 + 0.3)), TX(9687)}), Value(0.3), listed({Value(160.0), Value(168.0), Value(173.0)}), Value(0.5)}; invoke(t199346, NM(1805), SITE(129917), t199347, uint32_t(4)); }); });
} }
(void)({ const Value t199348 = P14_86698; ({ const Value t199349[] = {({ const Value t199350[] = {Value(43.0), Value(58.8), Value(7.0)}; call(G.ring3_3760, undefined, t199350, uint32_t(3)); }), listed({Value(92.0), Value(100.0), Value(106.0)})}; invoke(t199348, NM(96), SITE(129918), t199349, uint32_t(2)); }); });
(void)({ const Value t199351 = P14_86698; ({ const Value t199352[] = {({ const Value t199353[] = {Value(43.0), Value(58.8), Value(6.9)}; call(G.ring3_3760, undefined, t199353, uint32_t(3)); }), Value(0.4), TX(1423), Value(0.6)}; invoke(t199351, NM(1805), SITE(129919), t199352, uint32_t(4)); }); });
(void)({ const Value t199354 = P14_86698; ({ const Value t199355[] = {TX(8818), ({ const Value t199356[] = {Value(43.0), Value(58.8), Value(3.0)}; call(G.ring3_3760, undefined, t199356, uint32_t(3)); }), listed({Value(150.0), Value(158.0), Value(164.0)})}; invoke(t199354, NM(257), SITE(129920), t199355, uint32_t(3)); }); });
{ double x_86706 = 38.0;
for (; (x_86706 < 49.0); (void)(x_86706 = (x_86706 + 1.6))) {
{
double h4_86707 = std::sqrt((46.0 - Jpow((x_86706 - 43.0), 2.0)));
(void)({ const Value t199358 = P14_86698; ({ const Value t199359[] = {glue({TX(1643), Value(x_86706), TX(1), Value((58.8 - h4_86707)), TX(9584), Value((58.8 + h4_86707))}), Value(0.2), listed({Value(40.0), Value(45.0), Value(49.0)}), Value(0.5)}; invoke(t199358, NM(1805), SITE(129921), t199359, uint32_t(4)); }); });
}
} }
(void)({ const Value t199360 = P14_86698; ({ const Value t199361[] = {({ const Value t199362[] = {Value(56.6), Value(59.0), Value(5.0)}; call(G.ring3_3760, undefined, t199362, uint32_t(3)); }), TX(1424)}; invoke(t199360, NM(96), SITE(129922), t199361, uint32_t(2)); }); });
(void)({ const Value t199363 = P14_86698; ({ const Value t199364[] = {TX(180), ({ const Value t199365[] = {Value(56.6), Value(59.0), Value(3.9)}; call(G.ring3_3760, undefined, t199365, uint32_t(3)); }), listed({Value(122.0), Value(132.0), Value(139.0)})}; invoke(t199363, NM(257), SITE(129923), t199364, uint32_t(3)); }); });
(void)({ const Value t199366 = P14_86698; ({ const Value t199367[] = {({ const Value t199368[] = {Value(56.6), Value(59.0), Value(4.7)}; call(G.ring3_3760, undefined, t199368, uint32_t(3)); }), Value(0.5), TX(1423), Value(0.7)}; invoke(t199366, NM(1805), SITE(129924), t199367, uint32_t(4)); }); });
(void)({ const Value t199369 = P14_86698; ({ const Value t199370[] = {({ const Value t199371[] = {Value(65.4), Value(58.6), Value(3.4)}; call(G.ring3_3760, undefined, t199371, uint32_t(3)); }), listed({Value(70.0), Value(77.0), Value(82.0)})}; invoke(t199369, NM(96), SITE(129925), t199370, uint32_t(2)); }); });
(void)({ const Value t199372 = P14_86698; ({ const Value t199373[] = {({ const Value t199374[] = {Value(65.4), Value(58.6), Value(3.3)}; call(G.ring3_3760, undefined, t199374, uint32_t(3)); }), Value(0.4), TX(1423), Value(0.6)}; invoke(t199372, NM(1805), SITE(129926), t199373, uint32_t(4)); }); });
(void)({ const Value t199375 = P14_86698; ({ const Value t199376[] = {TX(180), ({ const Value t199377[] = {Value(65.4), Value(58.6), Value(1.8)}; call(G.ring3_3760, undefined, t199377, uint32_t(3)); }), listed({Value(150.0), Value(158.0), Value(164.0)})}; invoke(t199375, NM(257), SITE(129927), t199376, uint32_t(3)); }); });
(void)({ const Value t199378 = P14_86698; ({ const Value t199379[] = {({ const Value t199380[] = {TX(9688)}; call(G.s_3757, undefined, t199380, uint32_t(1)); }), Value(0.4), TX(2505), Value(0.65)}; invoke(t199378, NM(1805), SITE(129928), t199379, uint32_t(4)); }); });
(void)({ const Value t199381[] = {P14_86698, B12_86699, Value(40.0), Value(51.0), TX(1355), Value(0.42)}; call(G.band3_3763, undefined, t199381, uint32_t(6)); });
Value U2_86702 = ({ const Value t199382[] = {TX(9689)}; call(G.s_3757, undefined, t199382, uint32_t(1)); });
(void)({ const Value t199383 = P14_86698; ({ const Value t199384[] = {U2_86702, TX(1424)}; invoke(t199383, NM(96), SITE(129929), t199384, uint32_t(2)); }); });
(void)({ const Value t199385 = P14_86698; ({ const Value t199386[] = {U2_86702, Value(25.0), Value(45.0), listed({listed({Value(0.0), listed({Value(58.0), Value(63.0), Value(67.0)}), Value(0.7)}), listed({Value(0.5), TX(1424), Value(0.0)})})}; invoke(t199385, NM(1806), SITE(129930), t199386, uint32_t(4)); }); });
(void)({ const Value t199387 = P14_86698; ({ const Value t199388[] = {U2_86702, Value(0.4), TX(2505), Value(0.7)}; invoke(t199387, NM(1805), SITE(129931), t199388, uint32_t(4)); }); });
(void)({ const Value t199389 = P14_86698; ({ const Value t199390[] = {({ const Value t199391[] = {TX(9690)}; call(G.s_3757, undefined, t199391, uint32_t(1)); }), listed({Value(186.0), Value(192.0), Value(196.0)})}; invoke(t199389, NM(96), SITE(129932), t199390, uint32_t(2)); }); });
(void)({ const Value t199392 = P14_86698; ({ const Value t199393[] = {TX(1857), ({ const Value t199394[] = {TX(9691)}; call(G.s_3757, undefined, t199394, uint32_t(1)); })}; invoke(t199392, NM(257), SITE(129933), t199393, uint32_t(2)); }); });
{ double i_86708 = 0.0;
for (; (i_86708 < 5.0); (i_86708 = (i_86708 + 1.0))) {
(void)({ const Value t199396 = P14_86698; ({ const Value t199397[] = {glue({TX(1643), Value((62.4 + (i_86708 * 1.5))), TX(9692)}), Value(0.2), TX(1424), Value(0.3)}; invoke(t199396, NM(1805), SITE(129934), t199397, uint32_t(4)); }); });
} }
(void)({ const Value t199398 = P14_86698; ({ const Value t199399[] = {({ const Value t199400[] = {TX(9690)}; call(G.s_3757, undefined, t199400, uint32_t(1)); }), Value(0.4), TX(1424), Value(0.8)}; invoke(t199398, NM(1805), SITE(129935), t199399, uint32_t(4)); }); });
Value M7_86703 = ({ const Value t199401[] = {TX(9693)}; call(G.m_3758, undefined, t199401, uint32_t(1)); });
(void)({ const Value t199402 = P14_86698; ({ const Value t199403[] = {M7_86703, TX(1424)}; invoke(t199402, NM(181), SITE(129936), t199403, uint32_t(2)); }); });
(void)({ const Value t199404 = P14_86698; ({ const Value t199405[] = {({ const Value t199406[] = {TX(9694)}; call(G.s_3757, undefined, t199406, uint32_t(1)); })}; invoke(t199404, NM(96), SITE(129937), t199405, uint32_t(1)); }); });
(void)({ const Value t199407 = P14_86698; ({ const Value t199408[] = {({ const Value t199409[] = {TX(9694)}; call(G.s_3757, undefined, t199409, uint32_t(1)); }), Value(26.0), Value(38.0), listed({listed({Value(0.0), TX(1416), Value(0.45)}), listed({Value(1.0), TX(1766), Value(0.8)})})}; invoke(t199407, NM(1806), SITE(129938), t199408, uint32_t(4)); }); });
(void)({ const Value t199410 = P14_86698; ({ const Value t199411[] = {({ const Value t199412[] = {TX(9695)}; call(G.m_3758, undefined, t199412, uint32_t(1)); }), Value(27.0), Value(37.0), listed({listed({Value(0.0), listed({Value(58.0), Value(63.0), Value(67.0)})}), listed({Value(1.0), listed({Value(24.0), Value(27.0), Value(30.0)})})})}; invoke(t199410, NM(236), SITE(129939), t199411, uint32_t(4)); }); });
{ double y_86709 = 28.2;
for (; (y_86709 < 36.4); (void)(y_86709 = (y_86709 + 1.3))) {
(void)({ const Value t199414 = P14_86698; ({ const Value t199415[] = {glue({TX(9696), Value(y_86709), TX(9697)}), Value(0.25), TX(1424), Value(0.7)}; invoke(t199414, NM(183), SITE(129940), t199415, uint32_t(4)); }); });
} }
(void)({ const Value t199416 = P14_86698; ({ const Value t199417[] = {M7_86703, Value(0.4), TX(2505), Value(0.8)}; invoke(t199416, NM(183), SITE(129941), t199417, uint32_t(4)); }); });
(void)({ const Value t199418[] = {P14_86698, B12_86699, Value(19.0), Value(25.0), TX(1355), Value(0.34)}; call(G.band3_3763, undefined, t199418, uint32_t(6)); });
(void)({ const Value t199419 = P14_86698; ({ const Value t199420[] = {Value(0.0), Value(40.4), Value(33.0), Value(16.5)}; invoke(t199419, NM(573), SITE(129942), t199420, uint32_t(4)); }); });
Value E2_86704 = ({ const Value t199421[] = {TX(9698)}; call(G.m_3758, undefined, t199421, uint32_t(1)); });
(void)({ const Value t199422 = P14_86698; ({ const Value t199423[] = {E2_86704, listed({Value(28.0), Value(31.0), Value(34.0)})}; invoke(t199422, NM(181), SITE(129943), t199423, uint32_t(2)); }); });
(void)({ const Value t199424 = P14_86698; ({ const Value t199425[] = {E2_86704, Value(14.0), Value(26.0), listed({listed({Value(0.0), TX(1424), Value(0.6)}), listed({Value(0.6), TX(1424), Value(0.0)}), listed({Value(1.0), listed({Value(88.0), Value(94.0), Value(98.0)}), Value(0.5)})})}; invoke(t199424, NM(236), SITE(129944), t199425, uint32_t(4)); }); });
(void)({ const Value t199426 = P14_86698; ({ const Value t199427[] = {({ const Value t199428[] = {TX(9699)}; call(G.s_3757, undefined, t199428, uint32_t(1)); }), Value(0.35), TX(2505), Value(0.7)}; invoke(t199426, NM(183), SITE(129945), t199427, uint32_t(4)); }); });
return undefined;
}
// tread 121252
Value w14815(const Call& c) { Globals& G = *now_; (void)c;     Value P14_87144 = c[0]; Value r_87145 = c[1]; Value w_87146 = c[2]; Value k_87147 = c[3]; 
Value d_87148 = ({ const Value t201740[] = {Value(((-num(w_87146)) / 2.0)), Value(0.0), w_87146, Value((2.0 * num(r_87145))), Value((num(w_87146) * 0.46))}; call(G.box6_3787, undefined, t201740, uint32_t(5)); });
(void)({ const Value t201741 = P14_87144; ({ const Value t201742[] = {d_87148, TX(2551)}; invoke(t201741, NM(181), SITE(130757), t201742, uint32_t(2)); }); });
(void)({ const Value t201743 = P14_87144; ({ const Value t201744[] = {d_87148, Value(((-num(w_87146)) / 2.0)), Value((num(w_87146) / 2.0)), listed({listed({Value(0.0), TX(1424), Value(0.75)}), listed({Value(0.25), TX(1424), Value(0.1)}), listed({Value(0.5), TX(1575), Value(0.07)}), listed({Value(0.75), TX(1424), Value(0.1)}), listed({Value(1.0), TX(1424), Value(0.75)})})}; invoke(t201743, NM(1804), SITE(130758), t201744, uint32_t(4)); }); });
if (truthy(k_87147)) {
{ double y_87149 = 2.4; double n3_87150 = 0.0;
for (; ({ double t201746 = y_87149; (t201746 < ((2.0 * num(r_87145)) - 2.0)); }); (void)(y_87149 = (y_87149 + 4.4)), (n3_87150 = (n3_87150 + 1.0))) {
{
double o_87151 = Jmod(n3_87150, 2.0);
(void)({ const Value t201747 = P14_87144; ({ const Value t201748[] = {({ const Value t201749[] = {Value((truthy(o_87151) ? (num(w_87146) * 0.02) : (num(w_87146) * 0.16))), ({ const Value t201750[] = {Value(y_87149)}; call(G.R_3778, undefined, t201750, uint32_t(1)); }), Value((num(w_87146) * 0.17)), Value(2.6), Value(0.4)}; call(G.box6_3787, undefined, t201749, uint32_t(5)); }), listed({Value(44.0), Value(48.0), Value(51.0)})}; invoke(t201747, NM(96), SITE(130759), t201748, uint32_t(2)); }); });
(void)({ const Value t201751 = P14_87144; ({ const Value t201752[] = {({ const Value t201753[] = {Value((num(w_87146) * 0.4)), ({ const Value t201754[] = {Value((y_87149 + 1.0))}; call(G.R_3778, undefined, t201754, uint32_t(1)); }), Value((num(w_87146) * 0.14)), Value(2.6), Value(0.4)}; call(G.box6_3787, undefined, t201753, uint32_t(5)); }), listed({Value(36.0), Value(40.0), Value(43.0)})}; invoke(t201751, NM(96), SITE(130760), t201752, uint32_t(2)); }); });
}
} }
} else {
{
(void)({ const Value t201755 = P14_87144; ({ const Value t201756[] = {glue({TX(1643), ({ const Value t201757[] = {Value((num(w_87146) * 0.2))}; call(G.R_3778, undefined, t201757, uint32_t(1)); }), TX(1), ({ const Value t201758[] = {Value((num(w_87146) * 0.3))}; call(G.R_3778, undefined, t201758, uint32_t(1)); }), TX(9584), ({ const Value t201759[] = {Value(({ double t201760 = (2.0 * num(r_87145)); (t201760 - (num(w_87146) * 0.3)); }))}; call(G.R_3778, undefined, t201759, uint32_t(1)); })}), Value(0.5), TX(1424), Value(0.8)}; invoke(t201755, NM(1805), SITE(130761), t201756, uint32_t(4)); }); });
{ double y_87152 = 5.0;
for (; ({ double t201762 = y_87152; (t201762 < ((2.0 * num(r_87145)) - 5.0)); }); (void)(y_87152 = (y_87152 + 7.0))) {
(void)({ const Value t201763 = P14_87144; ({ const Value t201764[] = {glue({TX(1643), ({ const Value t201765[] = {Value((num(w_87146) * 0.24))}; call(G.R_3778, undefined, t201765, uint32_t(1)); }), TX(1), Value(y_87152), TX(2502), ({ const Value t201766[] = {Value((num(w_87146) * 0.4))}; call(G.R_3778, undefined, t201766, uint32_t(1)); }), TX(1), Value((y_87152 + 3.4))}), Value(0.5), TX(1424), Value(0.7)}; invoke(t201763, NM(1805), SITE(130762), t201764, uint32_t(4)); }); });
} }
}
}
return undefined;
}
// hull5 125068
Value w14962(const Call& c) { Globals& G = *now_; (void)c;     Value p_87948 = c[0]; 
Value e_87949 = element(p_87948, (num(lengthOf(p_87948, SITE(133324))) - 1.0)); Value all6_87950 = ({ Arr* t208942 = array(2); spread(t208942, p_87948); spread(t208942, ({ const Value t208946 = ({ const Value t208945 = ({ const Value t208943 = p_87948; ({ const Value t208944[] = {Value(0.0), Value((-1.0))}; invoke(t208943, NM(211), SITE(133325), t208944, uint32_t(2)); }); }); invoke(t208945, NM(201), SITE(133326), nullptr, uint32_t(0)); }); ({ const Value t208947[] = {Value(function(w14963, "", 1, {}, 2))}; invoke(t208946, NM(16), SITE(133327), t208947, uint32_t(1)); }); })); Value{t208942}; });
if ((std::fabs(num(element(e_87949, 0.0))) > 0.01)) {
(void)({ const Value t208948 = all6_87950; ({ const Value t208949[] = {lengthOf(p_87948, SITE(133328)), Value(0.0), listed({Value((-num(element(e_87949, 0.0)))), element(e_87949, 1.0), element(e_87949, 2.0)})}; invoke(t208948, NM(318), SITE(133329), t208949, uint32_t(3)); }); });
}
Value s2_87951 = element(p_87948, 0.0);
return glue({TX(1643), element(s2_87951, 0.0), TX(1), element(s2_87951, 1.0), ({ const Value t208950[] = {all6_87950}; call(G.seg_3864, undefined, t208950, uint32_t(1)); }), TX(3696)});
}
// dark4 126837
Value w15045(const Call& c) { Globals& G = *now_; (void)c;     Value P14_88398 = c[0]; Value list5_88399 = c[1]; 
for (Walk t212022(list5_88399); t212022.next();) { const Value t212023 = listOf(t212022.now()); Value x_88400 = element(t212023, 1.0); Value y_88401 = element(t212023, 2.0); Value w_88402 = element(t212023, 3.0); Value h4_88403 = element(t212023, 4.0); Value c2_88404 = element(t212023, 5.0);
{
Value d_88405 = ({ const Value t212024[] = {x_88400, y_88401, w_88402, h4_88403}; call(G.form_3897, undefined, t212024, uint32_t(4)); });
(void)({ const Value t212025 = P14_88398; ({ const Value t212026[] = {d_88405, element(G.GLASS8_3895, c2_88404)}; invoke(t212025, NM(181), SITE(134523), t212026, uint32_t(2)); }); });
(void)({ const Value t212027 = P14_88398; ({ const Value t212028[] = {d_88405, Value((num(y_88401) - (num(h4_88403) / 2.0))), add(y_88401, Value((num(h4_88403) / 2.0))), listed({listed({Value(0.0), TX(1575), Value(0.0)}), listed({Value(0.55), TX(1575), Value(0.02)}), listed({Value(1.0), TX(1575), Value(0.13)})})}; invoke(t212027, NM(236), SITE(134524), t212028, uint32_t(4)); }); });
(void)({ const Value t212029 = P14_88398; ({ const Value t212030[] = {d_88405, Value(0.16), TX(1424), Value(0.9)}; invoke(t212029, NM(183), SITE(134525), t212030, uint32_t(4)); }); });
}
}
return undefined;
}
// bonnet 128637
Value w15106(const Call& c) { Globals& G = *now_; (void)c;     Value P14_88916 = c[0]; 
Value d_88917 = ({ const Value t215113[] = {TX(12722)}; call(G.shut_3784, undefined, t215113, uint32_t(1)); });
(void)({ const Value t215114 = P14_88916; ({ const Value t215115[] = {d_88917}; invoke(t215114, NM(181), SITE(135722), t215115, uint32_t(1)); }); });
(void)({ const Value t215116 = P14_88916; ({ const Value t215117[] = {d_88917, Value((-34.0)), Value((-14.0)), listed({listed({Value(0.0), TX(1416), Value(0.5)}), listed({Value(0.5), TX(1355), Value(0.06)}), listed({Value(1.0), TX(1355), Value(0.55)})})}; invoke(t215116, NM(236), SITE(135723), t215117, uint32_t(4)); }); });
for (Walk t215118(listed({listed({Value((-8.0)), Value(18.0), Value((-2.0)), Value(15.0)}), listed({Value(30.0), Value(56.0), Value(33.0), Value(50.0)})})); t215118.next();) { const Value t215119 = listOf(t215118.now()); Value a2_88918 = element(t215119, 0.0); Value b_88919 = element(t215119, 1.0); Value c2_88920 = element(t215119, 2.0); Value e_88921 = element(t215119, 3.0);
{
(void)({ const Value t215120 = P14_88916; ({ const Value t215121[] = {({ const Value t215122[] = {glue({a2_88918, TX(12723), b_88919, TX(12724), e_88921, TX(12725), c2_88920, TX(12726)})}; call(G.shut_3784, undefined, t215122, uint32_t(1)); }), listed({Value(15.0), Value(17.0), Value(18.0)})}; invoke(t215120, NM(181), SITE(135724), t215121, uint32_t(2)); }); });
(void)({ const Value t215123 = P14_88916; ({ const Value t215124[] = {glue({TX(1643), add(a2_88918, Value(2.0)), TX(12727), Value((num(b_88919) - 1.0)), TX(12728), add(a2_88918, Value(3.0)), TX(12729), Value((num(b_88919) - 2.0)), TX(12730)}), Value(0.4), listed({Value(66.0), Value(71.0), Value(75.0)}), Value(0.8)}; invoke(t215123, NM(183), SITE(135725), t215124, uint32_t(4)); }); });
}
}
(void)({ const Value t215125 = P14_88916; ({ const Value t215126[] = {({ const Value t215127[] = {TX(12731)}; call(G.run4_3785, undefined, t215127, uint32_t(1)); }), Value(0.45), TX(2505), Value(0.5)}; invoke(t215125, NM(183), SITE(135726), t215126, uint32_t(4)); }); });
return undefined;
}
// draw 129035
Value w15125(const Call& c) { Globals& G = *now_; (void)c;     Value P14_88978 = c[0]; 
(void)({ const Value t215935[] = {P14_88978, Value(3.4), Value(25.0)}; call(G.stalks_3796, undefined, t215935, uint32_t(3)); });
Value c2_88979 = listed({Value(84.0), Value(87.0), Value(90.0)});
for (Walk t215936(listed({Value((-1.0)), Value(1.0)})); t215936.next();) { Value k_88981 = t215936.now();
{
(void)({ const Value t215937[] = {P14_88978, listed({listed({Value((num(k_88981) * 4.0)), Value(2.4)}), listed({Value((num(k_88981) * 17.2)), Value(3.6)})}), Value(6.6), Value(4.8), c2_88979}; call(G.spoke2_3794, undefined, t215937, uint32_t(5)); });
(void)({ const Value t215938 = P14_88978; ({ const Value t215939[] = {glue({TX(1643), Value((num(k_88981) * 8.0)), TX(12884), Value((num(k_88981) * 16.4)), TX(12885)}), Value(0.4), TX(1575), Value(0.25)}; invoke(t215938, NM(183), SITE(136005), t215939, uint32_t(4)); }); });
}
}
(void)({ const Value t215940[] = {P14_88978, listed({listed({Value(0.0), Value((-4.0))}), listed({Value(0.0), Value((-17.2))})}), Value(7.4), Value(5.0), c2_88979}; call(G.spoke2_3794, undefined, t215940, uint32_t(5)); });
(void)({ const Value t215941[] = {P14_88978, Value(18.6), Value(3.0), listed({Value(40.0), Value(42.0), Value(44.0)})}; call(G.rim2_3793, undefined, t215941, uint32_t(4)); });
Value h4_88980 = ({ const Value t215942[] = {TX(12886)}; call(G.half2_3782, undefined, t215942, uint32_t(1)); });
(void)({ const Value t215943 = P14_88978; ({ const Value t215944[] = {h4_88980, Value((-8.0)), Value(7.0), listed({listed({Value(0.0), listed({Value(24.0), Value(26.0), Value(28.0)})}), listed({Value(1.0), listed({Value(62.0), Value(65.0), Value(68.0)})})})}; invoke(t215943, NM(236), SITE(136006), t215944, uint32_t(4)); }); });
(void)({ const Value t215945 = P14_88978; ({ const Value t215946[] = {h4_88980, Value(0.45), TX(1424), Value(0.8)}; invoke(t215945, NM(183), SITE(136007), t215946, uint32_t(4)); }); });
(void)({ const Value t215947 = P14_88978; ({ const Value t215948[] = {({ const Value t215949[] = {TX(12887)}; call(G.half2_3782, undefined, t215949, uint32_t(1)); }), Value(0.3), TX(1424), Value(0.5)}; invoke(t215947, NM(183), SITE(136008), t215948, uint32_t(4)); }); });
return undefined;
}
// function 129784
Value w15150(const Call& c) { (void)c;     Value v_89155 = c[0]; 
return Value(Jmin(255.0, num(add(v_89155, Value(60.0)))));
}
// swell 130418
Value w15174(const Call& c) { (void)c;     Value P14_89322 = c[0]; Value x02_89323 = c[1]; Value x12_89324 = c[2]; Value y02_89325 = c[3]; Value y12_89326 = c[4]; Value h4_89327 = c[5]; Value t218562 = c[6]; if (t218562.undef()) t218562 = Value(8.0); Value s2_89328 = t218562; Value t218563 = c[7]; if (t218563.undef()) t218563 = Value(object()); Value o_89329 = t218563; 
(void)({ Value t218565; t218565 = ({ const Value t218566 = get(get(P14_89322, NM(112), SITE(136918)), NM(381), SITE(136919)); if (t218566.none()) goto L218564; ({ const Value t218567[] = {({ Obj* t218568 = object(7); t218568->put(NM(222), x02_89323); t218568->put(NM(223), x12_89324); t218568->put(NM(224), y02_89325); t218568->put(NM(225), y12_89326); t218568->put(NM(182), h4_89327); t218568->put(NM(77), s2_89328); copyInto(t218568, o_89329); Value{t218568}; })}; invoke(t218566, NM(2), SITE(136920), t218567, uint32_t(1)); }); }); L218564: t218565; });
return undefined;
}
// draw 130591
Value w15204(const Call& c) { Globals& G = *now_; (void)c;     Value P14_89498 = c[0]; Value L3_89499 = c[1]; Value X_89500 = c[2]; 
const Value t218900 = listOf(({ const Value t218899[] = {P14_89498, L3_89499, X_89500, made(SHAPE(2086), {Value(0.84), Value(0.56), Value(14.0), Value(10.0), Value(6.0)})}; call(G.gap2_3956, undefined, t218899, uint32_t(4)); })); Value x_89501 = element(t218900, 0.0); Value y_89502 = element(t218900, 1.0);
(void)({ const Value t218901[] = {P14_89498, ({ const Value t218902[] = {Value((num(x_89501) * 0.84)), Value(0.0), Value((num(x_89501) * 0.52)), Value((num(y_89502) - 4.0))}; call(G.between4_3967, undefined, t218902, uint32_t(4)); }), Value(0.0), y_89502, Value(0.08)}; call(G.raise_3959, undefined, t218901, uint32_t(5)); });
(void)({ const Value t218903[] = {P14_89498, ({ const Value t218904[] = {Value((num(x_89501) * 0.84)), Value(0.0), Value((num(x_89501) * 0.52)), Value((num(y_89502) - 4.0))}; call(G.two5_3965, undefined, t218904, uint32_t(4)); }), Value(0.32)}; call(G.fold_3958, undefined, t218903, uint32_t(3)); });
(void)({ const Value t218905[] = {P14_89498, Value(19.0), Value(17.0), Value((num(L3_89499) * 0.36)), Value((num(L3_89499) * 0.66)), Value(3.4), Value(9.0), made(SHAPE(2094), {Value(26.0), Value(5.0)})}; call(G.swell_3953, undefined, t218905, uint32_t(8)); });
Value q2_89503 = ({ const Value t218906[] = {Value((num(L3_89499) - 24.0))}; call(X_89500, undefined, t218906, uint32_t(1)); });
(void)({ const Value t218907[] = {P14_89498, Value((num(q2_89503) * 0.56)), Value((num(q2_89503) * 0.9)), Value((num(L3_89499) - 34.0)), Value((num(L3_89499) - 13.0))}; call(G.lid4_3963, undefined, t218907, uint32_t(5)); });
return undefined;
}
// function 131076
Value w15276(const Call& c) { (void)c;   const Value m3_89825 = c.fn->held_()[0];  Value r_89827 = c[0]; 
return ({ const Value t219651 = r_89827; ({ const Value t219652[] = {Value(function(w15277, "", 2, {m3_89825}, 2)), listed({Value(0.0), Value(0.0), Value(0.0)})}; invoke(t219651, NM(498), SITE(137161), t219652, uint32_t(2)); }); });
}
// changed 131859
Value w15369(const Call& c) { Globals& G = *now_; (void)c;     Value level2_90171 = c[0]; Value r_90172 = c[1]; 
Value l_90173 = element(G.LEVELS3_4009, level2_90171);
return ({ const Value t220479 = ({ const Value t220477 = G.RULES_4006; ({ const Value t220478[] = {Value(function(w15370, "", 1, {}, 2))}; invoke(t220477, NM(16), SITE(137943), t220478, uint32_t(1)); }); }); ({ const Value t220480[] = {Value(function(w15371, "", 1, {l_90173, r_90172}, 2))}; invoke(t220479, NM(52), SITE(137944), t220480, uint32_t(1)); }); });
}
// all 133047
Value w15479(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_90893 = c[0]; Value s2_90894 = c[1]; Value box10_90895 = c[2]; Value from3_90896 = c[3]; Value to_90897 = c[4]; Value wide4_90898 = c[5]; Value thin2_90899 = c[6]; 
const Value t222085 = self; needObject(t222085); Value gl_90900 = get(t222085, NM(312), SITE(139284)); Value S37_90901 = get(t222085, NM(601), SITE(139285)); Value sc_90902 = get(A3_90893, NM(1668), SITE(139286)); Value e_90903 = get(A3_90893, NM(805), SITE(139287)); Value use_90905 = Value(function(w15481, "use", 2, {gl_90900, box10_90895, S37_90901, self}, 2)); Value near13_90906 = ({ const Value t222088 = ({ Arr* t222086 = array(1); spread(t222086, ({ const Value t222087 = get(sc_90902, NM(197), SITE(139288)); invoke(t222087, NM(1296), SITE(139289), nullptr, uint32_t(0)); })); Value{t222086}; }); ({ const Value t222089[] = {Value(function(w15482, "", 1, {from3_90896, to_90897}, 2))}; invoke(t222088, NM(52), SITE(139290), t222089, uint32_t(1)); }); });
(void)({ const Value t222090[] = {TX(13419), made(SHAPE(427), {Value(0.0)})}; call(use_90905, undefined, t222090, uint32_t(2)); });
for (Walk t222091(near13_90906); t222091.next();) { Value q2_90913 = t222091.now();
{
(void)({ const Value t222092 = gl_90900; ({ const Value t222093[] = {TX(2491), f15480(q2_90913, e_90903)}; invoke(t222092, NM(179), SITE(139291), t222093, uint32_t(2)); }); });
(void)({ const Value t222094 = gl_90900; ({ const Value t222095[] = {get(q2_90913, NM(78), SITE(139292))}; invoke(t222094, NM(307), SITE(139293), t222095, uint32_t(1)); }); });
for (Walk t222096(get(q2_90913, NM(440), SITE(139294))); t222096.next();) { Value i_90914 = t222096.now();
if (truthy(({ Value t222098; t222098 = ({ const Value t222099 = i_90914; if (t222099.none()) goto L222097; get(t222099, NM(253), SITE(139295)); }); L222097: t222098; }))) {
(void)({ const Value t222100 = gl_90900; ({ const Value t222101[] = {get(i_90914, NM(253), SITE(139296))}; invoke(t222100, NM(307), SITE(139297), t222101, uint32_t(1)); }); });
}
}
}
}
if (truthy(get(get(A3_90893, NM(3303), SITE(139298)), NM(805), SITE(139299)))) {
{
(void)({ const Value t222102 = gl_90900; ({ const Value t222103[] = {TX(2491), ({ const Value t222104 = get(get(A3_90893, NM(3303), SITE(139300)), NM(805), SITE(139301)); ({ const Value t222105[] = {Value(function(w15483, "", 2, {e_90903}, 2))}; invoke(t222104, NM(16), SITE(139302), t222105, uint32_t(1)); }); })}; invoke(t222102, NM(179), SITE(139303), t222103, uint32_t(2)); }); });
(void)({ const Value t222106 = gl_90900; ({ const Value t222107[] = {TX(1763), get(get(get(A3_90893, NM(3303), SITE(139304)), NM(171), SITE(139305)), NM(181), SITE(139306)), Value((num(get(get(get(A3_90893, NM(3303), SITE(139307)), NM(171), SITE(139308)), NM(115), SITE(139309))) * 6.0))}; invoke(t222106, NM(790), SITE(139310), t222107, uint32_t(3)); }); });
}
}
if (truthy(get(get(A3_90893, NM(4), SITE(139311)), NM(92), SITE(139312)))) {
(void)f4205(A3_90893);
}
(void)({ const Value t222108[] = {TX(13420), made(SHAPE(2142), {Value(0.0)})}; call(use_90905, undefined, t222108, uint32_t(2)); });
for (Walk t222109(near13_90906); t222109.next();) { Value q2_90917 = t222109.now();
{
(void)({ const Value t222110 = gl_90900; ({ const Value t222111[] = {TX(2491), f15480(q2_90917, e_90903)}; invoke(t222110, NM(179), SITE(139313), t222111, uint32_t(2)); }); });
for (Walk t222112(get(q2_90917, NM(440), SITE(139314))); t222112.next();) { Value i_90918 = t222112.now();
if (truthy(({ Value t222114; t222114 = ({ const Value t222115 = i_90918; if (t222115.none()) goto L222113; get(t222115, NM(444), SITE(139315)); }); L222113: t222114; }))) {
(void)({ const Value t222116 = gl_90900; ({ const Value t222117[] = {get(i_90918, NM(444), SITE(139316))}; invoke(t222116, NM(307), SITE(139317), t222117, uint32_t(1)); }); });
}
}
}
}
(void)({ const Value t222118 = gl_90900; ({ const Value t222119[] = {TX(2787), Value(1.0)}; invoke(t222118, NM(179), SITE(139318), t222119, uint32_t(2)); }); });
for (Walk t222120(near13_90906); t222120.next();) { Value q2_90919 = t222120.now();
if (truthy(({ const Value t222129 = get(q2_90919, NM(412), SITE(139319)); !truthy(t222129) ? t222129 : ({ const Value t222122 = q2_90919; Value t222121 = get(t222122, NM(1145), SITE(139320)); if (t222121.none()) { t222121 = ({ const Value t222127 = ({ const Value t222123 = get(A3_90893, NM(4), SITE(139322)); ({ const Value t222124[] = {get(q2_90919, NM(77), SITE(139323)), ({ Value t222126 = get(q2_90919, NM(77), SITE(139324)); add(t222126, ({ const Value t222125 = get(q2_90919, NM(58), SITE(139325)); truthy(t222125) ? t222125 : Value(100.0); })); }), TX(56)}; invoke(t222123, NM(74), SITE(139326), t222124, uint32_t(3)); }); }); ({ const Value t222128[] = {Value(function(w15484, "", 1, {}, 2))}; invoke(t222127, NM(55), SITE(139327), t222128, uint32_t(1)); }); }); set(t222122, NM(1145), t222121, SITE(139321)); } t222121; }); }))) {
{
Value o2_90921 = f15480(q2_90919, e_90903);
(void)({ const Value t222130 = gl_90900; ({ const Value t222131[] = {TX(2491), listed({element(o2_90921, 0.0), Value(({ Value t222132 = element(o2_90921, 1.0); (num(t222132) - (truthy(get(gl_90900, NM(345), SITE(139328))) ? 1.2 : 0.35)); })), element(o2_90921, 2.0)})}; invoke(t222130, NM(179), SITE(139329), t222131, uint32_t(2)); }); });
(void)({ const Value t222133 = gl_90900; ({ const Value t222134[] = {get(q2_90919, NM(412), SITE(139330))}; invoke(t222133, NM(307), SITE(139331), t222134, uint32_t(1)); }); });
}
}
}
(void)({ const Value t222135[] = {TX(13421)}; call(use_90905, undefined, t222135, uint32_t(1)); });
for (Walk t222136(near13_90906); t222136.next();) { Value q2_90922 = t222136.now();
{
bool on13_90923 = false;
for (Walk t222137(get(q2_90922, NM(440), SITE(139332))); t222137.next();) { Value i_90924 = t222137.now();
if (truthy(({ const Value t222141 = ({ Value t222139; t222139 = ({ const Value t222140 = i_90924; if (t222140.none()) goto L222138; get(t222140, NM(2554), SITE(139333)); }); L222138: t222139; }); !truthy(t222141) ? t222141 : get(i_90924, NM(122), SITE(139334)); }))) {
{
if (!on13_90923) {
{
(void)({ const Value t222142 = gl_90900; ({ const Value t222143[] = {TX(2491), f15480(q2_90922, e_90903)}; invoke(t222142, NM(179), SITE(139335), t222143, uint32_t(2)); }); });
(void)(on13_90923 = true);
}
}
(void)({ const Value t222144 = gl_90900; ({ const Value t222145[] = {get(i_90924, NM(122), SITE(139336))}; invoke(t222144, NM(919), SITE(139337), t222145, uint32_t(1)); }); });
(void)({ const Value t222146 = gl_90900; ({ const Value t222147[] = {get(i_90924, NM(2554), SITE(139338))}; invoke(t222146, NM(307), SITE(139339), t222147, uint32_t(1)); }); });
}
}
}
}
}
if (!truthy(wide4_90898)) {
{
for (Walk t222148(near13_90906); t222148.next();) { Value q2_90925 = t222148.now();
if (truthy(({ const Value t222151 = ({ const Value t222149 = get(q2_90925, NM(833), SITE(139340)); !truthy(t222149) ? t222149 : get(q2_90925, NM(3265), SITE(139341)); }); !truthy(t222151) ? t222151 : Value(({ Value t222150 = get(q2_90925, NM(77), SITE(139342)); less(t222150, add(s2_90894, Value(45.0)), 0); })); }))) {
{
(void)({ const Value t222152 = gl_90900; ({ const Value t222153[] = {get(q2_90925, NM(3265), SITE(139343))}; invoke(t222152, NM(919), SITE(139344), t222153, uint32_t(1)); }); });
(void)({ const Value t222154 = gl_90900; ({ const Value t222155[] = {TX(2491), f15480(q2_90925, e_90903)}; invoke(t222154, NM(179), SITE(139345), t222155, uint32_t(2)); }); });
(void)({ const Value t222156 = gl_90900; ({ const Value t222157[] = {get(q2_90925, NM(833), SITE(139346))}; invoke(t222156, NM(307), SITE(139347), t222157, uint32_t(1)); }); });
}
}
}
}
}
(void)({ const Value t222158[] = {TX(13422), made(SHAPE(1441), {thin2_90899})}; call(use_90905, undefined, t222158, uint32_t(2)); });
for (Walk t222159(near13_90906); t222159.next();) { Value q2_90926 = t222159.now();
{
(void)({ const Value t222160 = gl_90900; ({ const Value t222161[] = {TX(2491), f15480(q2_90926, e_90903)}; invoke(t222160, NM(179), SITE(139348), t222161, uint32_t(2)); }); });
if (truthy(get(q2_90926, NM(3171), SITE(139349)))) {
(void)({ const Value t222162 = gl_90900; ({ const Value t222163[] = {get(q2_90926, NM(3171), SITE(139350))}; invoke(t222162, NM(307), SITE(139351), t222163, uint32_t(1)); }); });
}
for (Walk t222164(get(q2_90926, NM(440), SITE(139352))); t222164.next();) { Value i_90927 = t222164.now();
if (truthy(({ Value t222166; t222166 = ({ const Value t222167 = i_90927; if (t222167.none()) goto L222165; get(t222167, NM(1035), SITE(139353)); }); L222165: t222166; }))) {
{
if (truthy(get(i_90927, NM(122), SITE(139354)))) {
(void)({ const Value t222168 = gl_90900; ({ const Value t222169[] = {get(i_90927, NM(122), SITE(139355))}; invoke(t222168, NM(919), SITE(139356), t222169, uint32_t(1)); }); });
}
(void)({ const Value t222170 = gl_90900; ({ const Value t222171[] = {get(i_90927, NM(1035), SITE(139357))}; invoke(t222170, NM(307), SITE(139358), t222171, uint32_t(1)); }); });
}
}
}
}
}
if (truthy(get(sc_90902, NM(2636), SITE(139359)))) {
{
(void)({ const Value t222172 = gl_90900; ({ const Value t222173[] = {({ const Value t222174 = get(sc_90902, NM(1321), SITE(139360)); ({ const Value t222175[] = {get(sc_90902, NM(2636), SITE(139361))}; invoke(t222174, NM(176), SITE(139362), t222175, uint32_t(1)); }); })}; invoke(t222172, NM(919), SITE(139363), t222173, uint32_t(1)); }); });
for (Walk t222176(({ const Value t222177 = get(sc_90902, NM(621), SITE(139364)); invoke(t222177, NM(1296), SITE(139365), nullptr, uint32_t(0)); })); t222176.next();) { Value q2_90928 = t222176.now();
if (truthy(({ const Value t222179 = ({ const Value t222178 = get(q2_90928, NM(3171), SITE(139366)); !truthy(t222178) ? t222178 : Value(less(add(get(q2_90928, NM(77), SITE(139367)), Value(200.0)), from3_90896, 1)); }); !truthy(t222179) ? t222179 : Value(less(get(q2_90928, NM(77), SITE(139368)), to_90897, 0)); }))) {
{
(void)({ const Value t222180 = gl_90900; ({ const Value t222181[] = {TX(2491), f15480(q2_90928, e_90903)}; invoke(t222180, NM(179), SITE(139369), t222181, uint32_t(2)); }); });
(void)({ const Value t222182 = gl_90900; ({ const Value t222183[] = {get(q2_90928, NM(3171), SITE(139370))}; invoke(t222182, NM(307), SITE(139371), t222183, uint32_t(1)); }); });
}
}
}
}
}
(void)({ const Value t222184 = get(A3_90893, NM(1447), SITE(139372)); ({ const Value t222185[] = {e_90903, Value((truthy(wide4_90898) ? 200.0 : 70.0))}; invoke(t222184, NM(3204), SITE(139373), t222185, uint32_t(2)); }); });
(void)({ const Value t222186 = get(A3_90893, NM(125), SITE(139374)); ({ const Value t222187[] = {e_90903}; invoke(t222186, NM(3204), SITE(139375), t222187, uint32_t(1)); }); });
Value o_90907 = get(A3_90893, NM(979), SITE(139376)); Value l_90908 = (truthy(get(o_90907, NM(846), SITE(139380))) ? ({ Arr* t222188 = array(2); spread(t222188, get(o_90907, NM(183), SITE(139377))); t222188->push(get(o_90907, NM(846), SITE(139378))); Value{t222188}; }) : get(o_90907, NM(183), SITE(139379)));
if (truthy(lengthOf(l_90908, SITE(139381)))) {
{
(void)({ const Value t222189[] = {TX(13423)}; call(use_90905, undefined, t222189, uint32_t(1)); });
for (Walk t222190(l_90908); t222190.next();) { Value q2_90929 = t222190.now();
{
if ((({ Value t222191 = get(q2_90929, NM(217), SITE(139382)); less(t222191, Value((num(from3_90896) - num(s2_90894))), 0); }) || ({ Value t222192 = get(q2_90929, NM(217), SITE(139383)); less(t222192, Value((num(to_90897) - num(s2_90894))), 1); }))) {
continue;
}
Value turn5_90930 = ({ const Value t222193[] = {get(q2_90929, NM(95), SITE(139384)), get(q2_90929, NM(169), SITE(139385)), get(q2_90929, NM(544), SITE(139386))}; call(G.turnOf2_3624, undefined, t222193, uint32_t(3)); });
if (truthy(get(A3_90893, NM(12), SITE(139387)))) {
{ double i_90931 = 0.0;
for (; (i_90931 < 3.0); (i_90931 = (i_90931 + 1.0))) {
(void)({ const Value t222195 = turn5_90930; const Value t222196 = Value(i_90931); const Value t222197 = element(t222195, t222196); const double t222198 = (num(t222197) * (-1.0)); put(t222195, t222196, Value(t222198)); t222198; });
} }
}
(void)({ const Value t222199 = gl_90900; ({ const Value t222200[] = {get(get(q2_90929, NM(221), SITE(139388)), NM(1321), SITE(139389))}; invoke(t222199, NM(919), SITE(139390), t222200, uint32_t(1)); }); });
(void)({ const Value t222201 = gl_90900; ({ const Value t222202[] = {TX(1857), turn5_90930}; invoke(t222201, NM(179), SITE(139391), t222202, uint32_t(2)); }); });
(void)({ const Value t222203 = gl_90900; ({ const Value t222204[] = {TX(13424), ({ const Value t222208 = ({ Value t222206; t222206 = ({ const Value t222207 = get(q2_90929, NM(3087), SITE(139392)); if (t222207.none()) goto L222205; get(t222207, NM(95), SITE(139393)); }); L222205: t222206; }); truthy(t222208) ? t222208 : G.NONE5_4056; })}; invoke(t222203, NM(179), SITE(139394), t222204, uint32_t(2)); }); });
(void)({ const Value t222209 = gl_90900; ({ const Value t222210[] = {TX(13425), ({ const Value t222214 = ({ Value t222212; t222212 = ({ const Value t222213 = get(q2_90929, NM(3087), SITE(139395)); if (t222213.none()) goto L222211; get(t222213, NM(96), SITE(139396)); }); L222211: t222212; }); truthy(t222214) ? t222214 : G.NONE5_4056; })}; invoke(t222209, NM(179), SITE(139397), t222210, uint32_t(2)); }); });
(void)({ const Value t222215 = gl_90900; ({ const Value t222216[] = {TX(2491), f15480(q2_90929, e_90903)}; invoke(t222215, NM(179), SITE(139398), t222216, uint32_t(2)); }); });
(void)({ const Value t222217 = gl_90900; ({ const Value t222218[] = {get(get(q2_90929, NM(221), SITE(139399)), NM(1733), SITE(139400))}; invoke(t222217, NM(307), SITE(139401), t222218, uint32_t(1)); }); });
}
}
}
}
return undefined;
}
// stands2 133136
Value w15486(const Call& c) { (void)c;     Value o_90933 = c[0]; Value H6_90934 = c[1]; 
return (truthy(get(o_90933, NM(1393), SITE(139420))) ? listed({made(SHAPE(2143), {get(o_90933, NM(77), SITE(139412)), ({ const Value t222225[] = {get(o_90933, NM(77), SITE(139413))}; call(H6_90934, undefined, t222225, uint32_t(1)); }), Value(std::atan((({ Value t222228 = ({ const Value t222226[] = {add(get(o_90933, NM(77), SITE(139414)), Value(1.0))}; call(H6_90934, undefined, t222226, uint32_t(1)); }); (num(t222228) - num(({ const Value t222227[] = {Value((num(get(o_90933, NM(77), SITE(139415))) - 1.0))}; call(H6_90934, undefined, t222227, uint32_t(1)); }))); }) / 2.0)))})}) : ({ Value t222230 = get(o_90933, NM(135), SITE(139416)); Value t222231 = get(o_90933, NM(555), SITE(139417)); Value t222232 = get(o_90933, NM(77), SITE(139418)); f472(t222230, t222231, t222232, ({ const Value t222229 = get(o_90933, NM(114), SITE(139419)); truthy(t222229) ? t222229 : Value(1.0); }), H6_90934); }));
}
// keyOf 133150
Value w15488(const Call& c) { Globals& G = *now_; (void)c;     Value o_90939 = c[0]; Value land_90940 = c[1]; 
return (truthy(get(o_90939, NM(1393), SITE(139435))) ? ({ const Value t222241 = o_90939; Value t222240 = get(t222241, NM(3304), SITE(139427)); if (!truthy(t222240)) { t222240 = ({ const Value t222242 = Value(function(w15489, "", 1, {o_90939}, 2)); ({ const Value t222243[] = {({ const Value t222245 = o_90939; Value t222244 = get(t222245, NM(1021), SITE(139429)); if (!truthy(t222244)) { t222244 = ({ const Value t222246[] = {get(o_90939, NM(135), SITE(139431)), ({ const Value t222247 = get(o_90939, NM(49), SITE(139432)); truthy(t222247) ? t222247 : Value(0.0); })}; call(G.other_1272, undefined, t222246, uint32_t(2)); }); set(t222245, NM(1021), t222244, SITE(139430)); } t222244; })}; call(t222242, undefined, t222243, uint32_t(1)); }); }); set(t222241, NM(3304), t222240, SITE(139428)); } t222240; }) : ({ const Value t222249 = o_90939; Value t222248 = get(t222249, NM(3304), SITE(139433)); if (!truthy(t222248)) { t222248 = ({ const Value t222250[] = {o_90939, land_90940}; call(G.specOf_3987, undefined, t222250, uint32_t(2)); }); set(t222249, NM(3304), t222248, SITE(139434)); } t222248; }));
}
// rested 133293
Value w15504(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_91041 = c[0]; Value K_91042 = c[1]; Value s2_91043 = c[2]; Value H6_91044 = c[3]; 
Value w_91045 = get(A3_91041, NM(4), SITE(139832)); Value t_91046 = get(A3_91041, NM(1433), SITE(139833));
for (Walk t222661(({ const Value t222662 = get(get(A3_91041, NM(1668), SITE(139834)), NM(197), SITE(139835)); invoke(t222662, NM(1296), SITE(139836), nullptr, uint32_t(0)); })); t222661.next();) { Value e_91047 = t222661.now();
for (Walk t222663(get(e_91047, NM(440), SITE(139837))); t222663.next();) { Value i_91048 = t222663.now();
{
Value v_91049 = ({ Value t222665; t222665 = ({ const Value t222666 = i_91048; if (t222666.none()) goto L222664; get(t222666, NM(790), SITE(139838)); }); L222664: t222665; });
if (((!truthy(({ Value t222668; t222668 = ({ const Value t222669 = v_91049; if (t222669.none()) goto L222667; get(t222669, NM(1384), SITE(139839)); }); L222667: t222668; })) || ({ Value t222670 = get(i_91048, NM(83), SITE(139840)); less(t222670, Value((num(s2_91043) - 30.0)), 0); })) || ({ Value t222671 = get(i_91048, NM(83), SITE(139841)); less(t222671, add(s2_91043, Value(900.0)), 1); }))) {
continue;
}
if (!(std::fabs(({ Value t222672 = get(v_91049, NM(1964), SITE(139842)); (num(t222672) - num(get(self, NM(123), SITE(139843)))); })) < 0.4)) {
{
(void)({ const Value t222673 = get(self, NM(123), SITE(139844)); set(v_91049, NM(1964), t222673, SITE(139845)); t222673; });
Value was_91050 = ({ const Value t222674 = get(v_91049, NM(1391), SITE(139846)); truthy(t222674) ? t222674 : Value(array()); });
(void)({ const Value t222681 = ({ const Value t222679 = ({ const Value t222677 = ({ const Value t222675 = K_91042; ({ const Value t222676[] = {made(SHAPE(1964), {get(v_91049, NM(77), SITE(139847)), get(v_91049, NM(108), SITE(139848)), get(v_91049, NM(110), SITE(139849)), get(v_91049, NM(64), SITE(139850)), get(v_91049, NM(1384), SITE(139851)), Value(function(w15505, "r", 1, {w_91045, v_91049}, 2))})}; invoke(t222675, NM(1477), SITE(139852), t222676, uint32_t(1)); }); }); ({ const Value t222678[] = {Value(function(w15506, "", 1, {}, 2))}; invoke(t222677, NM(52), SITE(139853), t222678, uint32_t(1)); }); }); ({ const Value t222680[] = {Value(function(w15507, "", 2, {was_91050, i_91048, v_91049}, 2))}; invoke(t222679, NM(16), SITE(139854), t222680, uint32_t(1)); }); }); set(v_91049, NM(1391), t222681, SITE(139855)); t222681; });
}
}
for (Walk t222682(get(v_91049, NM(1391), SITE(139856))); t222682.next();) { Value o_91055 = t222682.now();
{
double d_91056 = (num(get(o_91055, NM(77), SITE(139857))) - num(s2_91043));
if ((d_91056 < (-14.0))) {
continue;
}
const Value t222686 = listOf(({ const Value t222684 = o_91055; Value t222683 = get(t222684, NM(3304), SITE(139858)); if (!truthy(t222683)) { t222683 = ({ const Value t222685[] = {o_91055, get(get(w_91045, NM(78), SITE(139860)), NM(49), SITE(139861))}; call(G.specOf_3987, undefined, t222685, uint32_t(2)); }); set(t222684, NM(3304), t222683, SITE(139859)); } t222683; })); Value key7_91057 = element(t222686, 0.0); Value spec_91058 = element(t222686, 1.0); Value parts4_91059 = ({ const Value t222687 = get(A3_91041, NM(1668), SITE(139862)); ({ const Value t222688[] = {key7_91057, spec_91058}; invoke(t222687, NM(930), SITE(139863), t222688, uint32_t(2)); }); });
if (!truthy(parts4_91059)) {
continue;
}
Value st4_91060 = ({ const Value t222689[] = {o_91055, Value(function(w15508, "", 0, {o_91055, H6_91044}, 2))}; call(G.sure_4072, undefined, t222689, uint32_t(2)); });
if (truthy(st4_91060)) {
(void)({ const Value t222690 = parts4_91059; ({ const Value t222691[] = {Value(function(w15509, "", 2, {st4_91060, o_91055, t_91046, s2_91043, v_91049, self}, 2))}; invoke(t222690, NM(21), SITE(139864), t222691, uint32_t(1)); }); });
}
}
}
}
}
}
return undefined;
}
// pair 133383
Value w15515(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_91125 = c[0]; Value P14_91126 = c[1]; Value l_91127 = c[2]; Value z_91128 = c[3]; Value r_91129 = c[4]; Value c2_91130 = c[5]; Value a2_91131 = c[6]; Value run9_91132 = c[7]; 
for (Walk t222822(((std::fabs(num(get(l_91127, NM(7), SITE(140030)))) < 0.04) ? listed({Value(0.0)}) : listed({get(l_91127, NM(7), SITE(140028)), Value((-num(get(l_91127, NM(7), SITE(140029)))))}))); t222822.next();) { Value x_91133 = t222822.now();
{
Value p_91134 = ({ const Value t222823[] = {x_91133, get(l_91127, NM(8), SITE(140031)), z_91128}; call(P14_91126, undefined, t222823, uint32_t(3)); });
(void)({ const Value t222824 = A3_91125; ({ const Value t222825[] = {p_91134, r_91129, c2_91130, a2_91131}; invoke(t222824, NM(826), SITE(140032), t222825, uint32_t(4)); }); });
if (truthy(run9_91132)) {
(void)({ const Value t222826 = A3_91125; ({ const Value t222827[] = {p_91134, Value(Jmin(0.16, (num(r_91129) * 0.26))), c2_91130, Value((num(a2_91131) * 0.8)), run9_91132}; invoke(t222826, NM(1458), SITE(140033), t222827, uint32_t(5)); }); });
}
}
}
return undefined;
}
// function 133522
Value w15530(const Call& c) { (void)c;     Value s2_91244 = c[0]; 
return Value((num(s2_91244) - std::floor(num(s2_91244))));
}
// spot 134037
Value w15576(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_91422 = c[0]; Value r_91423 = c[1]; Value c2_91424 = c[2]; Value a2_91425 = c[3]; Value flat10_91426 = c[4]; 
Value l_91427 = get(self, NM(3315), SITE(140483)); Value i_91428 = get(self, NM(3318), SITE(140484));
if ((({ Value t223445 = add(i_91428, Value(54.0)); less(t223445, lengthOf(l_91427, SITE(140485)), 1); }) || less(a2_91425, Value(0.01), 0))) {
return undefined;
}
Value e_91429 = get(self, NM(805), SITE(140486)); double x_91430 = ({ Value t223446 = element(p_91422, 0.0); (num(t223446) - num(element(e_91429, 0.0))); }); double y_91431 = ({ Value t223447 = element(p_91422, 1.0); (num(t223447) - num(element(e_91429, 1.0))); }); double z_91432 = ({ Value t223448 = element(p_91422, 2.0); (num(t223448) - num(element(e_91429, 2.0))); });
if ((({ double t223449 = (x_91430 * num(element(get(self, NM(1670), SITE(140487)), 0.0))); (t223449 + (z_91432 * num(element(get(self, NM(1670), SITE(140488)), 2.0)))); }) < 0.5)) {
return undefined;
}
Value X_91433 = (truthy(flat10_91426) ? listed({r_91423, Value(0.0), Value(0.0)}) : listed({Value((num(element(get(self, NM(1471), SITE(140489)), 0.0)) * num(r_91423))), Value(0.0), Value((num(element(get(self, NM(1471), SITE(140490)), 2.0)) * num(r_91423)))})); Value Y_91434 = (truthy(flat10_91426) ? listed({Value(0.0), Value((num(element(flat10_91426, 1.0)) * num(r_91423))), r_91423}) : listed({Value(0.0), r_91423, Value(0.0)}));
if (truthy(flat10_91426)) {
(void)({ const double t223450 = (num(element(flat10_91426, 0.0)) * num(r_91423)); put(X_91433, Value(1.0), Value(t223450)); t223450; });
}
Value j_91435 = i_91428;
for (Walk t223451(G.CORN2_4121); t223451.next();) { const Value t223452 = listOf(t223451.now()); Value u_91436 = element(t223452, 0.0); Value v_91437 = element(t223452, 1.0);
{
(void)({ double t223456 = ({ const double t223454 = num(j_91435); j_91435 = Value((t223454 + 1.0)); t223454; }); ({ const double t223455 = ({ double t223453 = (x_91430 + (num(element(X_91433, 0.0)) * num(u_91436))); (t223453 + (num(element(Y_91434, 0.0)) * num(v_91437))); }); put(l_91427, Value(t223456), Value(t223455)); t223455; }); });
(void)({ double t223460 = ({ const double t223458 = num(j_91435); j_91435 = Value((t223458 + 1.0)); t223458; }); ({ const double t223459 = ({ double t223457 = (y_91431 + (num(element(X_91433, 1.0)) * num(u_91436))); (t223457 + (num(element(Y_91434, 1.0)) * num(v_91437))); }); put(l_91427, Value(t223460), Value(t223459)); t223459; }); });
(void)({ double t223464 = ({ const double t223462 = num(j_91435); j_91435 = Value((t223462 + 1.0)); t223462; }); ({ const double t223463 = ({ double t223461 = (z_91432 + (num(element(X_91433, 2.0)) * num(u_91436))); (t223461 + (num(element(Y_91434, 2.0)) * num(v_91437))); }); put(l_91427, Value(t223464), Value(t223463)); t223463; }); });
(void)({ const Value t223466 = u_91436; put(l_91427, Value(({ const double t223465 = num(j_91435); j_91435 = Value((t223465 + 1.0)); t223465; })), t223466); t223466; });
(void)({ const Value t223468 = v_91437; put(l_91427, Value(({ const double t223467 = num(j_91435); j_91435 = Value((t223467 + 1.0)); t223467; })), t223468); t223468; });
(void)({ double t223471 = ({ const double t223469 = num(j_91435); j_91435 = Value((t223469 + 1.0)); t223469; }); ({ const Value t223470 = element(c2_91424, 0.0); put(l_91427, Value(t223471), t223470); t223470; }); });
(void)({ double t223474 = ({ const double t223472 = num(j_91435); j_91435 = Value((t223472 + 1.0)); t223472; }); ({ const Value t223473 = element(c2_91424, 1.0); put(l_91427, Value(t223474), t223473); t223473; }); });
(void)({ double t223477 = ({ const double t223475 = num(j_91435); j_91435 = Value((t223475 + 1.0)); t223475; }); ({ const Value t223476 = element(c2_91424, 2.0); put(l_91427, Value(t223477), t223476); t223476; }); });
(void)({ const Value t223479 = a2_91425; put(l_91427, Value(({ const double t223478 = num(j_91435); j_91435 = Value((t223478 + 1.0)); t223478; })), t223479); t223479; });
}
}
(void)({ const Value t223480 = j_91435; set(self, NM(3318), t223480, SITE(140491)); t223480; });
return undefined;
}
// function 134402
Value w15608(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value K_91524 = c.fn->held_()[0]; const Value st4_91490 = c.fn->held_()[1]; const Value s2_91493 = c.fn->held_()[2];   
return ({ const Value t224347 = get(self, NM(125), SITE(141304)); ({ const Value t224348[] = {self, K_91524, st4_91490, s2_91493}; invoke(t224347, NM(307), SITE(141305), t224348, uint32_t(4)); }); });
}
// box 134970
Value w15675(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value b0_92044 = c[0]; Value h0_92045 = c[1]; Value b1_92046 = c[2]; Value h1_92047 = c[3]; Value t225231 = c[4]; if (t225231.undef()) t225231 = Value(1.0); Value r_92048 = t225231; 
double x_92049 = Jmin(num(r_92048), ((num(b1_92046) - num(b0_92044)) / 2.01)); double y_92050 = Jmin(num(r_92048), ((num(h1_92047) - num(h0_92045)) / 2.01));
return ({ const Value t225232 = listed({listed({add(b0_92044, Value(x_92049)), h0_92045}), listed({Value((num(b1_92046) - x_92049)), h0_92045}), listed({Value((num(b1_92046) - (x_92049 * 0.29))), add(h0_92045, Value((y_92050 * 0.29)))}), listed({b1_92046, add(h0_92045, Value(y_92050))}), listed({b1_92046, Value((num(h1_92047) - y_92050))}), listed({Value((num(b1_92046) - (x_92049 * 0.29))), Value((num(h1_92047) - (y_92050 * 0.29)))}), listed({Value((num(b1_92046) - x_92049)), h1_92047}), listed({add(b0_92044, Value(x_92049)), h1_92047}), listed({add(b0_92044, Value((x_92049 * 0.29))), Value((num(h1_92047) - (y_92050 * 0.29)))}), listed({b0_92044, Value((num(h1_92047) - y_92050))}), listed({b0_92044, add(h0_92045, Value(y_92050))}), listed({add(b0_92044, Value((x_92049 * 0.29))), add(h0_92045, Value((y_92050 * 0.29)))})}); ({ const Value t225233[] = {Value(function(w15676, "", 2, {}, 2))}; invoke(t225232, NM(16), SITE(142017), t225233, uint32_t(1)); }); });
}
// gap 135000
Value w15683(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t225297 = c[0]; if (t225297.undef()) t225297 = Value(0.5); Value deep4_92081 = t225297; Value t225298 = c[1]; if (t225298.undef()) t225298 = Value(0.9); Value w_92082 = t225298; 
Value e_92083 = ({ const Value t225299[] = {get(self, NM(764), SITE(142052))}; call(G.list3_4126, undefined, t225299, uint32_t(1)); }); Value n3_92084 = lengthOf(e_92083, SITE(142053)); Value q2_92085 = ({ Arr* t225300 = array(2); spread(t225300, e_92083); spread(t225300, ({ const Value t225303 = ({ const Value t225302 = ({ Arr* t225301 = array(1); spread(t225301, e_92083); Value{t225301}; }); invoke(t225302, NM(201), SITE(142054), nullptr, uint32_t(0)); }); ({ const Value t225304[] = {Value(function(w15684, "", 1, {}, 2))}; invoke(t225303, NM(16), SITE(142055), t225304, uint32_t(1)); }); })); Value{t225300}; });
(void)({ const Value t225305 = get(self, NM(633), SITE(142056)); ({ const Value t225306[] = {({ const Value t225307 = self; ({ const Value t225308[] = {q2_92085}; invoke(t225307, NM(221), SITE(142057), t225308, uint32_t(1)); }); }), Value(({ Value t225309 = get(self, NM(77), SITE(142058)); (num(t225309) * (num(element(element(e_92083, 0.0), 0.0)) - 5.0)); })), Value(({ Value t225310 = get(self, NM(77), SITE(142059)); (num(t225310) * num(add(element(element(e_92083, 0.0), 0.0), Value(0.6)))); })), listed({listed({Value(0.0), TX(1424), Value(0.0)}), listed({Value(1.0), TX(1424), deep4_92081})})}; invoke(t225305, NM(1804), SITE(142060), t225306, uint32_t(4)); }); });
(void)({ const Value t225311 = get(self, NM(633), SITE(142061)); ({ const Value t225312[] = {({ const Value t225313 = self; ({ const Value t225314[] = {e_92083, Value(false)}; invoke(t225313, NM(221), SITE(142062), t225314, uint32_t(2)); }); }), w_92082, TX(1424), Value(0.95)}; invoke(t225311, NM(183), SITE(142063), t225312, uint32_t(4)); }); });
(void)({ const Value t225315 = get(self, NM(633), SITE(142064)); ({ const Value t225316[] = {({ const Value t225317 = self; ({ const Value t225318[] = {({ const Value t225319 = e_92083; ({ const Value t225320[] = {Value(function(w15685, "", 1, {w_92082}, 2))}; invoke(t225319, NM(16), SITE(142065), t225320, uint32_t(1)); }); }), Value(false)}; invoke(t225317, NM(221), SITE(142066), t225318, uint32_t(2)); }); }), Value(0.3), listed({Value(150.0), Value(156.0), Value(160.0)}), Value(0.28)}; invoke(t225315, NM(183), SITE(142067), t225316, uint32_t(4)); }); });
(void)({ n3_92084; undefined; });
return undefined;
}
// function 135019
Value w15693(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value b_92126 = c.fn->held_()[0];  Value p_92129 = c[0]; Value i_92130 = c[1]; 
return listed({Value(({ Value t225406 = element(p_92129, 0.0); (num(t225406) * num(get(self, NM(77), SITE(142108)))); })), element(p_92129, 1.0), Value((equal(i_92130, Value(0.0)) || equal(i_92130, Value((num(lengthOf(b_92126, SITE(142109))) - 1.0)))))});
}
// dial 136832
Value w15828(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_92618 = c[0]; Value K_92619 = c[1]; Value cx_92620 = c[2]; Value cy_92621 = c[3]; Value r_92622 = c[4]; Value over21_92623 = c[5]; 
(void)({ const Value t227620 = x_92618; invoke(t227620, NM(31), SITE(143295), nullptr, uint32_t(0)); });
if (truthy(get(K_92619, NM(15), SITE(143296)))) {
{
(void)({ const Value t227621 = x_92618; invoke(t227621, NM(159), SITE(143297), nullptr, uint32_t(0)); });
(void)({ const Value t227622 = x_92618; ({ const Value t227623[] = {cx_92620, cy_92621, r_92622, Value(0.0), Value(7.0)}; invoke(t227622, NM(175), SITE(143298), t227623, uint32_t(5)); }); });
(void)({ const Value t227624 = TX(13717); set(x_92618, NM(25), t227624, SITE(143299)); t227624; });
(void)({ const Value t227625 = x_92618; invoke(t227625, NM(161), SITE(143300), nullptr, uint32_t(0)); });
Value n3_92624 = ({ Value t227627 = G.CLEAN_142; element(t227627, ({ const Value t227626[] = {get(get(K_92619, NM(930), SITE(143301)), NM(110), SITE(143302))}; call(G.bodyOf_89, undefined, t227626, uint32_t(1)); })); });
if (truthy(n3_92624)) {
{
(void)({ const Value t227628 = x_92618; invoke(t227628, NM(159), SITE(143303), nullptr, uint32_t(0)); });
(void)({ const Value t227629 = x_92618; ({ const Value t227630[] = {cx_92620, cy_92621, Value((num(r_92622) * num(n3_92624))), Value(0.0), Value(7.0)}; invoke(t227629, NM(175), SITE(143304), t227630, uint32_t(5)); }); });
}
}
(void)({ const Value t227631 = x_92618; invoke(t227631, NM(290), SITE(143305), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t227632 = x_92618; ({ const Value t227633[] = {get(get(K_92619, NM(77), SITE(143306)), NM(324), SITE(143307)), Value((num(cx_92620) - (num(r_92622) * num(over21_92623)))), Value((num(cy_92621) - (num(r_92622) * num(over21_92623)))), Value(((2.0 * num(r_92622)) * num(over21_92623))), Value(((2.0 * num(r_92622)) * num(over21_92623)))}; invoke(t227632, NM(46), SITE(143308), t227633, uint32_t(5)); }); });
(void)({ const Value t227634 = x_92618; invoke(t227634, NM(38), SITE(143309), nullptr, uint32_t(0)); });
return undefined;
}
// noise2 137389
Value w15868(const Call& c) { Globals& G = *now_; (void)c;     Value u_92808 = c[0]; Value s2_92809 = c[1]; 
double i_92810 = std::floor(num(u_92808)); double f3_92811 = (num(u_92808) - i_92810); Value a2_92812 = ({ const Value t228204[] = {add(Value((i_92810 * 7919.0)), s2_92809)}; call(G.grain_4194, undefined, t228204, uint32_t(1)); }); Value b_92813 = ({ const Value t228205[] = {add(Value(((i_92810 + 1.0) * 7919.0)), s2_92809)}; call(G.grain_4194, undefined, t228205, uint32_t(1)); });
return add(a2_92812, Value(((((num(b_92813) - num(a2_92812)) * f3_92811) * f3_92811) * (3.0 - (2.0 * f3_92811)))));
}
// paper 137396
Value w15870(const Call& c) { (void)c;     Value c2_92815 = c[0]; Value w_92816 = c[1]; Value h4_92817 = c[2]; 
(void)(c2_92815 = ({ const Value t228208 = c2_92815; truthy(t228208) ? t228208 : ({ const Value t228206 = global(NM(5), SITE(143868)); ({ const Value t228207[] = {TX(18)}; invoke(t228206, NM(39), SITE(143869), t228207, uint32_t(1)); }); }); }));
if ((less(get(c2_92815, NM(27), SITE(143870)), w_92816, 0) || less(get(c2_92815, NM(40), SITE(143871)), h4_92817, 0))) {
{
(void)({ Value t228210 = c2_92815; ({ const double t228209 = Jmax(num(get(c2_92815, NM(27), SITE(143872))), num(w_92816)); set(t228210, NM(27), Value(t228209), SITE(143873)); t228209; }); });
(void)({ Value t228212 = c2_92815; ({ const double t228211 = Jmax(num(get(c2_92815, NM(40), SITE(143874))), num(h4_92817)); set(t228212, NM(40), Value(t228211), SITE(143875)); t228211; }); });
}
}
return c2_92815;
}
// breath 138995
Value w16001(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_93438 = c[0]; Value dt_93439 = c[1]; Value v_93440 = c[2]; 
Value g_93441 = get(self, NM(3158), SITE(145254)); Value i_93442 = get(self, NM(3420), SITE(145255)); bool run9_93443 = (less(get(t_93438, NM(2322), SITE(145256)), Value(0.0), 1) && less(get(t_93438, NM(1840), SITE(145257)), Value(0.0), 1)); double n3_93444 = ({ Value t230145 = ({ const Value t230143 = get(t_93438, NM(0), SITE(145258)); truthy(t230143) ? t230143 : Value(0.0); }); (num(t230145) / num(({ const Value t230144 = get(i_93442, NM(1845), SITE(145259)); truthy(t230144) ? t230144 : Value(6000.0); }))); }); Value ped_93445 = ({ const Value t230147 = ({ const Value t230146 = get(t_93438, NM(2646), SITE(145260)); !t230146.none() ? t230146 : get(t_93438, NM(547), SITE(145261)); }); !t230147.none() ? t230147 : Value(0.0); }); Value pops_93446 = ({ const Value t230148 = get(get(self, NM(128), SITE(145262)), NM(3476), SITE(145263)); truthy(t230148) ? t230148 : Value(0.0); });
(void)({ const double t230150 = Jmax(0.0, ({ Value t230149 = get(self, NM(3431), SITE(145264)); (num(t230149) - (num(dt_93439) * 5.0)); })); set(self, NM(3431), Value(t230150), SITE(145265)); t230150; });
(void)({ const double t230152 = Jmax(0.0, ({ Value t230151 = get(self, NM(202), SITE(145266)); (num(t230151) - (num(dt_93439) * 6.0)); })); set(self, NM(202), Value(t230152), SITE(145267)); t230152; });
(void)({ const double t230154 = Jmax(0.0, ({ Value t230153 = get(self, NM(3429), SITE(145268)); (num(t230153) - (num(dt_93439) * 3.0)); })); set(self, NM(3429), Value(t230154), SITE(145269)); t230154; });
(void)({ const Value t230156 = (run9_93443 ? add(({ const Value t230155 = get(self, NM(2136), SITE(145270)); truthy(t230155) ? t230155 : Value(0.0); }), dt_93439) : Value(0.0)); set(self, NM(2136), t230156, SITE(145271)); t230156; });
if (!run9_93443) {
{
(void)({ const double t230157 = 0.0; set(self, NM(3423), Value(t230157), SITE(145272)); t230157; });
return undefined;
}
}
Value cold3_93447 = ({ const Value t230158[] = {Value(((52.0 - num(({ const Value t230159 = get(t_93438, NM(2515), SITE(145273)); !t230159.none() ? t230159 : Value(80.0); }))) / 30.0))}; call(G.clamp18_4206, undefined, t230158, uint32_t(1)); });
if (((less(cold3_93447, Value(0.0), 1) && less(v_93440, Value(12.0), 0)) && !truthy(get(i_93442, NM(2022), SITE(145274))))) {
{ Value k_93450 = ({ const Value t230161 = self; ({ const Value t230162[] = {Value(5.0), Value(((7.0 * num(cold3_93447)) + (4.0 * n3_93444))), dt_93439}; invoke(t230161, NM(2796), SITE(145275), t230162, uint32_t(3)); }); });
for (; truthy(({ const double t230163 = num(k_93450); k_93450 = Value((t230163 - 1.0)); t230163; })); ) {
(void)({ const Value t230164 = self; ({ const Value t230165[] = {Value(7.0), Value(1.3), add(Value(1.0), cold3_93447)}; invoke(t230164, NM(3446), SITE(145276), t230165, uint32_t(3)); }); });
} }
}
if (truthy(get(i_93442, NM(2022), SITE(145277)))) {
{
Value lack_93451 = ({ const Value t230166[] = {Value((1.1 - ({ Value t230169 = ({ const Value t230167 = get(t_93438, NM(1914), SITE(145278)); truthy(t230167) ? t230167 : Value(0.0); }); (num(t230169) / Jmax(0.3, num(({ const Value t230168 = get(i_93442, NM(1914), SITE(145279)); truthy(t230168) ? t230168 : Value(1.0); })))); })))}; call(G.clamp18_4206, undefined, t230166, uint32_t(1)); }); double soot_93452 = ({ double t230170 = (num(ped_93445) * (0.12 + (0.88 * num(lack_93451)))); (t230170 * (equal(get(self, NM(56), SITE(145280)), TX(1285)) ? 1.0 : 0.35)); });
if ((soot_93452 > 0.05)) {
{ Value k_93453 = ({ const Value t230172 = self; ({ const Value t230173[] = {Value(5.0), Value((34.0 * soot_93452)), dt_93439}; invoke(t230172, NM(2796), SITE(145281), t230173, uint32_t(3)); }); });
for (; truthy(({ const double t230174 = num(k_93453); k_93453 = Value((t230174 - 1.0)); t230174; })); ) {
(void)({ const Value t230175 = self; ({ const Value t230176[] = {Value(2.0), Value((1.3 + soot_93452)), Value((0.55 + (0.7 * soot_93452))), Value((1.0 + n3_93444))}; invoke(t230175, NM(3446), SITE(145282), t230176, uint32_t(4)); }); });
} }
}
}
}
if ((equal(get(i_93442, NM(56), SITE(145283)), TX(3614)) && equal(get(self, NM(909), SITE(145284)), Value(61.0)))) {
{
(void)({ const double t230181 = ((less(ped_93445, Value(0.08), 0) && (n3_93444 > 0.3)) ? Jmin(1.0, num(({ Value t230178 = ({ const Value t230177 = get(self, NM(3477), SITE(145285)); truthy(t230177) ? t230177 : Value(0.0); }); add(t230178, Value((num(dt_93439) * 0.3))); }))) : Jmax(0.0, ({ Value t230180 = ({ const Value t230179 = get(self, NM(3477), SITE(145286)); truthy(t230179) ? t230179 : Value(0.0); }); (num(t230180) - (num(dt_93439) * 0.7)); }))); set(self, NM(3477), Value(t230181), SITE(145287)); t230181; });
Value rich_93454 = (less(ped_93445, Value(0.08), 1) ? get(self, NM(3477), SITE(145288)) : Value(0.0));
{ Value k_93455 = ({ const Value t230183 = self; ({ const Value t230184[] = {Value(5.0), Value(({ double t230186 = ({ double t230185 = (7.0 + (12.0 * num(cold3_93447))); (t230185 + ((10.0 * n3_93444) * (0.4 + (0.6 * num(ped_93445))))); }); (t230186 + (30.0 * num(rich_93454))); })), dt_93439}; invoke(t230183, NM(2796), SITE(145289), t230184, uint32_t(3)); }); });
for (; truthy(({ const double t230187 = num(k_93455); k_93455 = Value((t230187 - 1.0)); t230187; })); ) {
(void)({ const Value t230188 = self; ({ const Value t230189[] = {Value(8.0), add(({ const Value t230190[] = {Value(1.3), Value(2.3)}; call(G.between3_3469, undefined, t230190, uint32_t(2)); }), rich_93454), Value(({ double t230191 = (1.0 + (0.4 * num(cold3_93447))); (t230191 + (0.5 * num(rich_93454))); }))}; invoke(t230188, NM(3446), SITE(145290), t230189, uint32_t(3)); }); });
} }
}
} else {
if (equal(get(i_93442, NM(56), SITE(145291)), TX(3614))) {
{ Value k_93456 = ({ const Value t230193 = self; ({ const Value t230194[] = {Value(5.0), Value((5.0 + (9.0 * n3_93444))), dt_93439}; invoke(t230193, NM(2796), SITE(145292), t230194, uint32_t(3)); }); });
for (; truthy(({ const double t230195 = num(k_93456); k_93456 = Value((t230195 - 1.0)); t230195; })); ) {
(void)({ const Value t230196 = self; ({ const Value t230197[] = {Value(4.0), ({ const Value t230198[] = {Value(1.2), Value(2.2)}; call(G.between3_3469, undefined, t230198, uint32_t(2)); }), Value((0.9 + (less(cold3_93447, Value(0.0), 1) ? 0.5 : 0.0)))}; invoke(t230196, NM(3446), SITE(145293), t230197, uint32_t(3)); }); });
} }
}
}
bool lift6_93448 = (less(get(self, NM(3423), SITE(145294)), Value(0.5), 1) && less(ped_93445, Value(0.12), 0)); bool shift_93449 = (less(get(t_93438, NM(2387), SITE(145295)), Value(0.0), 1) && !truthy(get(self, NM(3478), SITE(145296))));
(void)({ const bool t230199 = (less(ped_93445, Value(0.08), 0) && (n3_93444 > 0.55)); set(self, NM(479), Value(t230199), SITE(145297)); t230199; });
if (less(get(t_93438, NM(202), SITE(145298)), Value(0.0), 1)) {
(void)({ const double t230201 = ({ Value t230200 = get(self, NM(202), SITE(145299)); Jmax(num(t230200), num(get(t_93438, NM(202), SITE(145300)))); }); set(self, NM(202), Value(t230201), SITE(145301)); t230201; });
} else {
if (truthy(({ const Value t230205 = pops_93446; !truthy(t230205) ? t230205 : ({ const Value t230204 = ({ const Value t230203 = get(self, NM(479), SITE(145302)); !truthy(t230203) ? t230203 : Value(({ Value t230202 = call(G.rnd2_3467, undefined, nullptr, uint32_t(0)); less(t230202, Value(((num(dt_93439) * 7.0) * num(pops_93446))), 0); })); }); truthy(t230204) ? t230204 : Value(((shift_93449 && (n3_93444 > 0.7)) && less(call(G.rnd2_3467, undefined, nullptr, uint32_t(0)), Value(0.6), 0))); }); }))) {
{
(void)({ const Value t230207 = ({ const Value t230206[] = {Value(0.4), Value(1.0)}; call(G.between3_3469, undefined, t230206, uint32_t(2)); }); set(self, NM(202), t230207, SITE(145303)); t230207; });
if (less(get(self, NM(202), SITE(145304)), Value(0.7), 1)) {
(void)({ const Value t230208 = self; ({ const Value t230209[] = {Value(4.0), Value(0.7), Value(0.7)}; invoke(t230208, NM(3446), SITE(145305), t230209, uint32_t(3)); }); });
}
}
}
}
if ((((lift6_93448 && equal(get(i_93442, NM(2021), SITE(145306)), TX(2726))) && less(get(t_93438, NM(1914), SITE(145307)), Value(0.35), 1)) && !truthy(get(i_93442, NM(2022), SITE(145308))))) {
{ double k_93457 = 0.0;
for (; (k_93457 < 4.0); (k_93457 = (k_93457 + 1.0))) {
(void)({ const Value t230211 = self; ({ const Value t230212[] = {Value(7.0), ({ Value t230213 = get(self, NM(222), SITE(145309)); add(t230213, (less(get(get(self, NM(128), SITE(145313)), NM(1916), SITE(145314)), Value(1.0), 1) ? Value((num(get(g_93441, NM(532), SITE(145310))) - 0.5)) : get(get(self, NM(128), SITE(145311)), NM(1916), SITE(145312)))); }), Value(0.5), ({ double t230214 = (num(v_93440) - 1.0); add(Value(t230214), call(G.bi_3468, undefined, nullptr, uint32_t(0))); }), add(Value(0.8), call(G.rnd2_3467, undefined, nullptr, uint32_t(0))), Value(0.5), Value(1.6)}; invoke(t230211, NM(795), SITE(145315), t230212, uint32_t(7)); }); });
} }
}
(void)({ const double t230216 = Jmax(num(ped_93445), ({ Value t230215 = get(self, NM(3423), SITE(145316)); (num(t230215) - (num(dt_93439) * 6.0)); })); set(self, NM(3423), Value(t230216), SITE(145317)); t230216; });
(void)({ const bool t230217 = less(get(t_93438, NM(2387), SITE(145318)), Value(0.0), 1); set(self, NM(3478), Value(t230217), SITE(145319)); t230217; });
if (less(get(self, NM(3430), SITE(145320)), Value(0.0), 1)) {
{
(void)({ const Value t230218 = self; const Value t230220 = get(t230218, NM(3430), SITE(145321)); const double t230221 = (num(t230220) - (num(dt_93439) * 0.9)); set(t230218, NM(3430), Value(t230221), SITE(145322)); t230221; });
if ((less(get(self, NM(3430), SITE(145323)), Value(0.72), 1) || (less(get(self, NM(3430), SITE(145324)), Value(0.2), 1) && less(get(self, NM(3430), SITE(145325)), Value(0.42), 0)))) {
{ Value k_93458 = ({ const Value t230223 = self; ({ const Value t230224[] = {Value(6.0), Value(60.0), dt_93439}; invoke(t230223, NM(2796), SITE(145326), t230224, uint32_t(3)); }); });
for (; truthy(({ const double t230225 = num(k_93458); k_93458 = Value((t230225 - 1.0)); t230225; })); ) {
(void)({ const Value t230226 = self; ({ const Value t230227[] = {Value(1.0), ({ Value t230228 = get(self, NM(222), SITE(145327)); add(t230228, Value((equal(get(self, NM(56), SITE(145330)), TX(1226)) ? (num(get(self, NM(1118), SITE(145328))) * 0.6) : (num(get(g_93441, NM(359), SITE(145329))) - 0.6)))); }), Value((num(get(g_93441, NM(428), SITE(145331))) * 0.72)), Value(({ double t230229 = (num(v_93440) - 1.5); (t230229 + (num(call(G.bi_3468, undefined, nullptr, uint32_t(0))) * 0.6)); })), ({ const Value t230230[] = {Value(6.0), Value(9.0)}; call(G.between3_3469, undefined, t230230, uint32_t(2)); }), Value(0.75), Value(0.65)}; invoke(t230226, NM(795), SITE(145332), t230227, uint32_t(7)); }); });
} }
}
}
}
return undefined;
}
// function 140052
Value w16060(const Call& c) { (void)c;     Value h4_93959 = c[0]; 
return h4_93959;
}
// hex11 140227
Value w16071(const Call& c) { (void)c;     Value s2_94045 = c[0]; 
Value q2_94046 = ({ const Value t231903 = regex(TX(13382), "i"); ({ const Value t231904[] = {({ const Value t231905 = s2_94045; truthy(t231905) ? t231905 : TX(2); })}; invoke(t231903, NM(229), SITE(146834), t231904, uint32_t(1)); }); });
return (truthy(q2_94046) ? ({ const Value t231906 = listed({Value(0.0), Value(2.0), Value(4.0)}); ({ const Value t231907[] = {Value(function(w16072, "", 1, {q2_94046}, 2))}; invoke(t231906, NM(16), SITE(146835), t231907, uint32_t(1)); }); }) : listed({Value(138.0), Value(144.0), Value(148.0)}));
}
// function 140229
Value w16072(const Call& c) { (void)c;   const Value q2_94046 = c.fn->held_()[0];  Value i_94047 = c[0]; 
return ({ const Value t231908[] = {({ const Value t231909 = element(q2_94046, 1.0); ({ const Value t231910[] = {i_94047, add(i_94047, Value(2.0))}; invoke(t231909, NM(211), SITE(146837), t231910, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(1106), SITE(146836)), undefined, t231908, uint32_t(2)); });
}
// sparks 140687
Value w16101(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_94360 = c[0]; Value q2_94361 = c[1]; 
Value f3_94362 = get(self, NM(509), SITE(147539));
if (!truthy(({ Value t232648; t232648 = ({ const Value t232649 = f3_94362; if (t232649.none()) goto L232647; get(t232649, NM(988), SITE(147540)); }); L232647: t232648; }))) {
return undefined;
}
Value l_94363 = get(A3_94360, NM(3315), SITE(147541)); Value e_94364 = get(A3_94360, NM(805), SITE(147542));
double n3_94365 = 0.0; double mx_94366 = 0.0; double my_94367 = 0.0; double mz_94368 = 0.0;
for (Walk t232650((truthy(({ const Value t232651 = get(self, NM(1615), SITE(147547)); !truthy(t232651) ? t232651 : Value(!truthy(get(self, NM(94), SITE(147548)))); })) ? listed({get(f3_94362, NM(988), SITE(147543)), get(get(self, NM(1615), SITE(147544)), NM(988), SITE(147545))}) : listed({get(f3_94362, NM(988), SITE(147546))}))); t232650.next();) { Value K_94369 = t232650.now();
{ double i_94370 = 0.0;
for (; ({ double t232653 = i_94370; less(Value(t232653), lengthOf(K_94369, SITE(147549)), 0); }); (void)(i_94370 = (i_94370 + 6.0))) {
{
if (!less(element(K_94369, (i_94370 + 4.0)), Value(0.0), 1)) {
continue;
}
double h4_94371 = ({ Value t232654 = element(K_94369, (i_94370 + 4.0)); (num(t232654) / num(element(K_94369, (i_94370 + 5.0)))); }); double s2_94372 = (i_94370 / 6.0); double age2_94373 = ({ Value t232655 = element(K_94369, (i_94370 + 5.0)); (num(t232655) - num(element(K_94369, (i_94370 + 4.0)))); }); double sv_94374 = ((num(({ const Value t232656[] = {Value((s2_94372 + 3.0))}; call(G.rand_4288, undefined, t232656, uint32_t(1)); })) - 0.5) * 5.0); Value z_94375 = ({ double t232661 = ((equal(get(self, NM(56), SITE(147559)), TX(2633)) ? (({ double t232658 = (num(({ const Value t232657[] = {Value(s2_94372)}; call(G.rand_4288, undefined, t232657, uint32_t(1)); })) - 0.5); (t232658 * num(get(get(self, NM(128), SITE(147550)), NM(4), SITE(147551)))); }) * 0.8) : (equal(get(self, NM(56), SITE(147558)), TX(6748)) ? (num(get(get(self, NM(128), SITE(147552)), NM(4), SITE(147553))) * 0.42) : (truthy(get(self, NM(1326), SITE(147557))) ? ({ Value t232659 = element(get(self, NM(1326), SITE(147554)), 1.0); (num(t232659) - num(get(get(self, NM(221), SITE(147555)), NM(84), SITE(147556)))); }) : ((num(({ const Value t232660[] = {Value(s2_94372)}; call(G.rand_4288, undefined, t232660, uint32_t(1)); })) - 0.5) * 0.5)))) + ((sv_94374 * age2_94373) * 0.6)); add(Value(t232661), get(get(self, NM(221), SITE(147560)), NM(84), SITE(147561))); }); Value p_94376 = ({ const Value t232662 = self; ({ const Value t232663[] = {A3_94360, q2_94361, element(K_94369, i_94370), z_94375, Value(Jmax(0.02, num(element(K_94369, (i_94370 + 1.0)))))}; invoke(t232662, NM(53), SITE(147562), t232663, uint32_t(5)); }); }); Value at14_94377 = get(({ const Value t232664 = get(A3_94360, NM(1433), SITE(147563)); ({ const Value t232665[] = {({ Value t232666 = get(q2_94361, NM(53), SITE(147564)); add(t232666, element(K_94369, i_94370)); }), Value(object())}; invoke(t232664, NM(53), SITE(147565), t232665, uint32_t(2)); }); }), NM(95), SITE(147566)); double x_94378 = ({ Value t232667 = element(p_94376, 0.0); (num(t232667) - num(element(e_94364, 0.0))); }); double y_94379 = ({ Value t232668 = element(p_94376, 1.0); (num(t232668) - num(element(e_94364, 1.0))); }); double w_94380 = ({ Value t232669 = element(p_94376, 2.0); (num(t232669) - num(element(e_94364, 2.0))); }); double deep4_94381 = ({ double t232670 = (x_94378 * num(element(get(A3_94360, NM(1670), SITE(147567)), 0.0))); (t232670 + (w_94380 * num(element(get(A3_94360, NM(1670), SITE(147568)), 2.0)))); });
(void)(n3_94365 = (n3_94365 + h4_94371));
(void)(mx_94366 = ({ double t232671 = mx_94366; (t232671 + (num(element(p_94376, 0.0)) * h4_94371)); }));
(void)(my_94367 = ({ double t232672 = my_94367; (t232672 + (num(z_94375) * h4_94371)); }));
(void)(mz_94368 = ({ double t232673 = mz_94368; (t232673 + (num(element(p_94376, 2.0)) * h4_94371)); }));
if (((deep4_94381 < 0.45) || ({ Value t232674 = add(get(A3_94360, NM(3318), SITE(147569)), Value(54.0)); less(t232674, lengthOf(l_94363, SITE(147570)), 1); }))) {
continue;
}
double len2_94382 = (0.014 + (0.01 * num(({ const Value t232675[] = {Value((s2_94372 + 9.0))}; call(G.rand_4288, undefined, t232675, uint32_t(1)); })))); double v_94383 = ({ Value t232678 = element(K_94369, (i_94370 + 2.0)); (num(t232678) - (num(({ const Value t232677 = ({ const Value t232676 = get(f3_94362, NM(167), SITE(147571)); truthy(t232676) ? t232676 : get(self, NM(899), SITE(147572)); }); truthy(t232677) ? t232677 : Value(0.0); })) * 0.7)); }); Value d_94384 = listed({Value(((-((std::sin(num(at14_94377)) * v_94383) + (std::cos(num(at14_94377)) * sv_94374))) * len2_94382)), Value(((-num(element(K_94369, (i_94370 + 3.0)))) * len2_94382)), Value((((std::cos(num(at14_94377)) * v_94383) - (std::sin(num(at14_94377)) * sv_94374)) * len2_94382))}); Value c2_94385 = ((h4_94371 > 0.72) ? listed({Value(1.0), Value(0.95), Value(0.8)}) : ((h4_94371 > 0.45) ? listed({Value(1.0), Value(0.8), Value(0.42)}) : ((h4_94371 > 0.22) ? listed({Value(1.0), Value(0.56), Value(0.2)}) : listed({Value(0.85), Value(0.3), Value(0.1)}))));
Value m3_94386 = listed({Value((x_94378 + (num(element(d_94384, 0.0)) / 2.0))), Value((y_94379 + (num(element(d_94384, 1.0)) / 2.0))), Value((w_94380 + (num(element(d_94384, 2.0)) / 2.0)))});
Value X_94387 = listed({Value(({ double t232681 = ({ Value t232679 = element(d_94384, 1.0); (num(t232679) * num(element(m3_94386, 2.0))); }); (t232681 - ({ Value t232680 = element(d_94384, 2.0); (num(t232680) * num(element(m3_94386, 1.0))); })); })), Value(({ double t232684 = ({ Value t232682 = element(d_94384, 2.0); (num(t232682) * num(element(m3_94386, 0.0))); }); (t232684 - ({ Value t232683 = element(d_94384, 0.0); (num(t232683) * num(element(m3_94386, 2.0))); })); })), Value(({ double t232687 = ({ Value t232685 = element(d_94384, 0.0); (num(t232685) * num(element(m3_94386, 1.0))); }); (t232687 - ({ Value t232686 = element(d_94384, 1.0); (num(t232686) * num(element(m3_94386, 0.0))); })); }))});
double r_94388 = ((0.007 + (deep4_94381 * 0.0016)) / Jmax(0.000001, num(({ const Value t232688 = global(NM(14), SITE(147573)); ({ Arr* t232689 = array(1); spread(t232689, X_94387); const Value t232689r = invoke(t232688, NM(1725), SITE(147574), t232689->a, uint32_t(t232689->n)); keep(t232689); t232689r; }); }))));
(void)(X_94387 = ({ const Value t232690 = X_94387; ({ const Value t232691[] = {Value(function(w16102, "", 1, {Value(r_94388)}, 2))}; invoke(t232690, NM(16), SITE(147575), t232691, uint32_t(1)); }); }));
Value j_94389 = get(A3_94360, NM(3318), SITE(147576));
for (Walk t232692(G.CORN3_4291); t232692.next();) { const Value t232693 = listOf(t232692.now()); Value u_94391 = element(t232693, 0.0); Value t_94392 = element(t232693, 1.0);
{
double b_94393 = (less(t_94392, Value(0.0), 1) ? 1.0 : 0.0);
(void)({ double t232697 = ({ const double t232695 = num(j_94389); j_94389 = Value((t232695 + 1.0)); t232695; }); ({ const double t232696 = ({ double t232694 = (x_94378 + ((num(element(X_94387, 0.0)) * num(u_94391)) * 2.4)); (t232694 + (num(element(d_94384, 0.0)) * b_94393)); }); put(l_94363, Value(t232697), Value(t232696)); t232696; }); });
(void)({ double t232701 = ({ const double t232699 = num(j_94389); j_94389 = Value((t232699 + 1.0)); t232699; }); ({ const double t232700 = ({ double t232698 = (y_94379 + ((num(element(X_94387, 1.0)) * num(u_94391)) * 2.4)); (t232698 + (num(element(d_94384, 1.0)) * b_94393)); }); put(l_94363, Value(t232701), Value(t232700)); t232700; }); });
(void)({ double t232705 = ({ const double t232703 = num(j_94389); j_94389 = Value((t232703 + 1.0)); t232703; }); ({ const double t232704 = ({ double t232702 = (w_94380 + ((num(element(X_94387, 2.0)) * num(u_94391)) * 2.4)); (t232702 + (num(element(d_94384, 2.0)) * b_94393)); }); put(l_94363, Value(t232705), Value(t232704)); t232704; }); });
(void)({ const Value t232707 = u_94391; put(l_94363, Value(({ const double t232706 = num(j_94389); j_94389 = Value((t232706 + 1.0)); t232706; })), t232707); t232707; });
(void)({ const double t232709 = 0.0; put(l_94363, Value(({ const double t232708 = num(j_94389); j_94389 = Value((t232708 + 1.0)); t232708; })), Value(t232709)); t232709; });
(void)({ double t232712 = ({ const double t232710 = num(j_94389); j_94389 = Value((t232710 + 1.0)); t232710; }); ({ const Value t232711 = element(c2_94385, 0.0); put(l_94363, Value(t232712), t232711); t232711; }); });
(void)({ double t232715 = ({ const double t232713 = num(j_94389); j_94389 = Value((t232713 + 1.0)); t232713; }); ({ const Value t232714 = element(c2_94385, 1.0); put(l_94363, Value(t232715), t232714); t232714; }); });
(void)({ double t232718 = ({ const double t232716 = num(j_94389); j_94389 = Value((t232716 + 1.0)); t232716; }); ({ const Value t232717 = element(c2_94385, 2.0); put(l_94363, Value(t232718), t232717); t232717; }); });
(void)({ const double t232720 = (truthy(b_94393) ? 0.0 : 1.0); put(l_94363, Value(({ const double t232719 = num(j_94389); j_94389 = Value((t232719 + 1.0)); t232719; })), Value(t232720)); t232720; });
}
}
(void)({ const Value t232721 = j_94389; set(A3_94360, NM(3318), t232721, SITE(147577)); t232721; });
}
} }
}
if ((n3_94365 > 0.5)) {
(void)({ const Value t232722 = A3_94360; ({ const Value t232723[] = {listed({Value(({ double t232724 = mx_94366; (t232724 / n3_94365); })), add(get(({ const Value t232725 = get(A3_94360, NM(1433), SITE(147578)); ({ const Value t232726[] = {get(q2_94361, NM(53), SITE(147579)), Value(object())}; invoke(t232725, NM(53), SITE(147580), t232726, uint32_t(2)); }); }), NM(8), SITE(147581)), Value(0.05)), Value(({ double t232727 = mz_94368; (t232727 / n3_94365); }))}), Value(Jmin(3.2, (0.6 + (n3_94365 * 0.08)))), listed({Value(1.0), Value(0.62), Value(0.26)}), Value(Jmin(0.34, (n3_94365 * 0.016))), listed({Value(0.0), Value(0.0)})}; invoke(t232722, NM(826), SITE(147582), t232723, uint32_t(5)); }); });
}
(void)({ my_94367; undefined; });
if (less(get(self, NM(1206), SITE(147583)), Value(0.03), 1)) {
{
Value p_94394 = ({ const Value t232728 = self; ({ const Value t232729[] = {A3_94360, q2_94361, ({ const Value t232730 = self; invoke(t232730, NM(1840), SITE(147584), nullptr, uint32_t(0)); }), get(get(self, NM(221), SITE(147585)), NM(84), SITE(147586)), Value(0.05)}; invoke(t232728, NM(53), SITE(147587), t232729, uint32_t(5)); }); });
(void)({ const Value t232731 = A3_94360; ({ const Value t232732[] = {p_94394, Value((2.4 + (3.0 * num(get(self, NM(1206), SITE(147588)))))), listed({Value(1.0), Value(0.52), Value(0.18)}), Value((0.42 * num(({ const Value t232733[] = {Value((num(get(self, NM(1206), SITE(147589))) * 3.0))}; call(G.clamp19_4282, undefined, t232733, uint32_t(1)); })))), listed({Value(0.0), Value(0.0)})}; invoke(t232731, NM(826), SITE(147590), t232732, uint32_t(5)); }); });
(void)({ const Value t232734 = A3_94360; ({ const Value t232735[] = {listed({element(p_94394, 0.0), add(element(p_94394, 1.0), Value(1.0)), element(p_94394, 2.0)}), Value((1.6 + (1.6 * num(get(self, NM(1206), SITE(147591)))))), listed({Value(1.0), Value(0.5), Value(0.16)}), Value(({ double t232741 = (0.34 * num(({ const Value t232736[] = {Value((num(get(self, NM(1206), SITE(147592))) * 3.0))}; call(G.clamp19_4282, undefined, t232736, uint32_t(1)); }))); (t232741 * (0.25 + (0.75 * num(({ const Value t232737[] = {Value(((({ double t232740 = ({ Value t232738 = element(p_94394, 0.0); (num(t232738) - num(element(e_94364, 0.0))); }); Jhypot(t232740, ({ Value t232739 = element(p_94394, 2.0); (num(t232739) - num(element(e_94364, 2.0))); })); }) - 2.0) / 4.0))}; call(G.clamp19_4282, undefined, t232737, uint32_t(1)); }))))); }))}; invoke(t232734, NM(826), SITE(147593), t232735, uint32_t(4)); }); });
}
}
return undefined;
}
// busy 141248
Value w16162(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return get(get(self, NM(1989), SITE(148273)), NM(923), SITE(148274));
}
// settle3 142190
Value f16258(Box* land_94998) { 
if (!truthy(land_94998->v)) {
return undefined;
}
(void)({ const Value t234661[] = {get(land_94998->v, NM(122), SITE(149540))}; call(global(NM(1214), SITE(149539)), undefined, t234661, uint32_t(1)); });
Value f3_95018 = get(land_94998->v, NM(181), SITE(149541));
(void)(land_94998->v = null);
(void)call(f3_95018, undefined, nullptr, uint32_t(0));
return undefined;
}
Value w16258(const Call& c) { (void)c; Box* land_94998 = reinterpret_cast<Box*>(c.fn->held_()[0].b); return Value(f16258(land_94998)); }
// function 143346
Value w16367(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[5];  const double top2_95327 = num(c.fn->held_()[0]); const Value many4_95325 = c.fn->held_()[1]; const Value most_95326 = c.fn->held_()[2]; const Value want_95324 = c.fn->held_()[3]; const Value S37_95328 = c.fn->held_()[4];  Value c3_95335 = c[0]; 
return Value(((((less(get(c3_95335, NM(1041), SITE(150853)), Value(top2_95327), 2) && ({ double t236052 = ({ Value t236051 = get(self, NM(336), SITE(150854)); (num(t236051) - num(({ const Value t236050 = ({ Value t236049 = get(self, NM(2876), SITE(150855)); element(t236049, get(c3_95335, NM(49), SITE(150856))); }); !t236050.none() ? t236050 : Value((-99.0)); }))); }); (t236052 > G.AGAIN_4382); })) && (({ Value t236055 = get(self, NM(122), SITE(150857)); (num(t236055) - num(({ const Value t236054 = ({ Value t236053 = get(self, NM(3580), SITE(150858)); element(t236053, get(c3_95335, NM(49), SITE(150859))); }); !t236054.none() ? t236054 : Value((-99.0)); }))); }) > 20.0)) && !truthy(({ const Value t236059 = get(c3_95335, NM(967), SITE(150860)); !truthy(t236059) ? t236059 : Value((({ Value t236058 = get(self, NM(122), SITE(150861)); (num(t236058) - num(({ const Value t236057 = ({ Value t236056 = get(self, NM(2039), SITE(150862)); element(t236056, get(c3_95335, NM(967), SITE(150863))); }); !t236057.none() ? t236057 : Value((-99.0)); }))); }) < 30.0)); }))) && (!truthy(many4_95325) || ((less(get(c3_95335, NM(177), SITE(150864)), most_95326, 2) && less(get(c3_95335, NM(177), SITE(150865)), Value((Jmin(num(want_95324), num(S37_95328)) - 2.0)), 3)) && ({ Value t236060 = get(c3_95335, NM(177), SITE(150866)); less(t236060, Value((less(want_95324, Value(1.0), 1) ? 0.0 : (-1.0))), 1); })))));
}
// drop 143398
Value w16380(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_95370 = c[0]; Value t236182 = c[1]; if (t236182.undef()) t236182 = Value(0.4); Value s2_95371 = t236182; 
(void)({ const double t236184 = ({ Value t236183 = get(v_95370, NM(504), SITE(151021)); Jmin(num(t236183), num(add(get(self, NM(122), SITE(151022)), s2_95371))); }); set(v_95370, NM(504), Value(t236184), SITE(151023)); t236184; });
(void)({ const Value t236189 = ({ Arr* t236185 = array(2); spread(t236185, ({ const Value t236187 = ({ const Value t236186 = get(self, NM(961), SITE(151024)); truthy(t236186) ? t236186 : Value(array()); }); ({ const Value t236188[] = {Value(function(w16381, "", 1, {v_95370, self}, 2))}; invoke(t236187, NM(52), SITE(151025), t236188, uint32_t(1)); }); })); t236185->push(v_95370); Value{t236185}; }); set(self, NM(961), t236189, SITE(151026)); t236189; });
(void)({ Value t236191; t236191 = ({ const Value t236192 = self; const Value t236193 = get(t236192, NM(1913), SITE(151027)); if (t236193.none()) goto L236190; ({ const Value t236194[] = {made(SHAPE(2282), {get(self, NM(122), SITE(151028)), get(v_95370, NM(49), SITE(151029)), s2_95371})}; call(t236193, t236192, t236194, uint32_t(1)); }); }); L236190: t236191; });
Value g_95372 = get(v_95370, NM(627), SITE(151030));
if (truthy(g_95372)) {
{
Value c2_95375 = get(self, NM(1992), SITE(151031)); Value a2_95376 = get(c2_95375, NM(3625), SITE(151032));
{ try {
(void)({ const Value t236196 = get(g_95372, NM(627), SITE(151033)); ({ const Value t236197[] = {a2_95376}; invoke(t236196, NM(3626), SITE(151034), t236197, uint32_t(1)); }); });
(void)({ const Value t236198 = get(g_95372, NM(627), SITE(151035)); ({ const Value t236199[] = {Value(0.0), a2_95376, Value((num(s2_95371) / 4.0))}; invoke(t236198, NM(3627), SITE(151036), t236199, uint32_t(3)); }); });
(void)({ const Value t236200 = get(v_95370, NM(845), SITE(151037)); ({ const Value t236201[] = {add(a2_95376, Value((num(s2_95371) * 1.2)))}; invoke(t236200, NM(944), SITE(151038), t236201, uint32_t(1)); }); });
}
 catch (Thrown& t236195) { (void)t236195; 
} }
}
} else {
(void)({ const bool t236202 = true; set(v_95370, NM(2132), Value(t236202), SITE(151039)); t236202; });
}
Value i_95373 = ({ const Value t236203 = get(self, NM(1358), SITE(151040)); ({ const Value t236204[] = {v_95370}; invoke(t236203, NM(357), SITE(151041), t236204, uint32_t(1)); }); });
if (less(i_95373, Value(0.0), 3)) {
(void)({ const Value t236205 = get(self, NM(1358), SITE(151042)); ({ const Value t236206[] = {i_95373, Value(1.0)}; invoke(t236205, NM(318), SITE(151043), t236206, uint32_t(2)); }); });
}
return undefined;
}
// hours 143718
Value w16419(const Call& c) { Globals& G = *now_; (void)c;     Value e_95496 = c[0]; Value a2_95497 = c[1]; Value b_95498 = c[2]; Value t236652 = c[3]; if (t236652.undef()) t236652 = Value(0.25); Value f3_95499 = t236652; 
return Value(({ Value t236655 = ({ const Value t236653[] = {get(e_95496, NM(102), SITE(151494)), Value((num(a2_95497) - num(f3_95499))), a2_95497}; call(G.up3_4389, undefined, t236653, uint32_t(3)); }); (num(t236655) * (1.0 - num(({ const Value t236654[] = {get(e_95496, NM(102), SITE(151495)), b_95498, add(b_95498, f3_95499)}; call(G.up3_4389, undefined, t236654, uint32_t(3)); })))); }));
}
// function 143870
Value w16558(const Call& c) { Globals& G = *now_; (void)c;     Value e_95640 = c[0]; 
return Value((({ Value t237667 = ({ Value t237665 = ({ const Value t237659[] = {e_95640, TX(156), TX(117), TX(118), TX(166), TX(38), TX(14016), TX(1906), TX(14022), TX(2055), TX(14030), TX(14038), TX(1911), TX(314), TX(2085), TX(14050)}; call(G.at12_4391, undefined, t237659, uint32_t(16)); }); add(t237665, ({ const Value t237664 = ({ const Value t237660 = e_95640; ({ const Value t237661[] = {TX(14051), Value(1600.0)}; invoke(t237660, NM(2193), SITE(151979), t237661, uint32_t(2)); }); }); truthy(t237664) ? t237664 : ({ const Value t237662 = e_95640; ({ const Value t237663[] = {TX(7594), Value(1200.0)}; invoke(t237662, NM(2193), SITE(151980), t237663, uint32_t(2)); }); }); })); }); (num(t237667) * num(({ const Value t237666[] = {e_95640}; call(G.work_4394, undefined, t237666, uint32_t(1)); }))); }) * 0.7));
}
// function 143890
Value w16578(const Call& c) { Globals& G = *now_; (void)c;     Value e_95660 = c[0]; 
return Value((({ double t237858 = ({ Value t237855 = (equal(get(e_95660, NM(78), SITE(152054)), TX(53)) ? ({ const Value t237851[] = {e_95660, TX(2038), TX(7991), TX(14026), TX(14059), TX(14027), TX(14060)}; call(G.at12_4391, undefined, t237851, uint32_t(7)); }) : Value((0.5 * num(({ const Value t237852[] = {e_95660, TX(14034), TX(14036), TX(1903)}; call(G.at12_4391, undefined, t237852, uint32_t(4)); }))))); (num(t237855) * num(add(({ const Value t237853 = e_95660; ({ const Value t237854[] = {Value(1300.0)}; invoke(t237853, NM(197), SITE(152055), t237854, uint32_t(1)); }); }), Value(0.3)))); }); (t237858 * num(({ Value t237857 = ({ Value t237856 = get(e_95660, NM(3663), SITE(152056)); add(t237856, get(e_95660, NM(3664), SITE(152057))); }); add(t237857, Value((0.3 * num(get(e_95660, NM(263), SITE(152058)))))); }))); }) * 0.7));
}
// function 143937
Value w16622(const Call& c) { Globals& G = *now_; (void)c;     Value e_95707 = c[0]; 
return ({ const Value t238085[] = {get(e_95707, NM(104), SITE(152184)), Value(2.0), Value(6.0)}; call(G.up3_4389, undefined, t238085, uint32_t(3)); });
}
// function 144023
Value w16651(const Call& c) { (void)c;     Value e_95741 = c[0]; 
return Value((({ double t238174 = ({ Value t238171 = ({ const Value t238167 = e_95741; ({ const Value t238168[] = {TX(1854), TX(1799), TX(52), TX(14003)}; invoke(t238167, NM(53), SITE(152212), t238168, uint32_t(4)); }); }); (num(t238171) * num(({ const Value t238169 = e_95741; ({ const Value t238170[] = {Value((-2.0)), Value(3.0)}; invoke(t238169, NM(377), SITE(152213), t238170, uint32_t(2)); }); }))); }); (t238174 * num(add(({ const Value t238172 = e_95741; ({ const Value t238173[] = {Value(20.0), Value(170.0)}; invoke(t238172, NM(395), SITE(152214), t238173, uint32_t(2)); }); }), Value(0.15)))); }) * 0.8));
}
// function 144149
Value w16783(const Call& c) { Globals& G = *now_; (void)c;     Value e_95873 = c[0]; 
return Value(({ double t239114 = ({ double t239112 = ({ Value t239109 = ({ Value t239106 = get(e_95873, NM(326), SITE(152726)); add(t239106, Value((0.6 * num(get(e_95873, NM(3664), SITE(152727)))))); }); (num(t239109) * num(({ const Value t239107 = e_95873; ({ const Value t239108[] = {Value(228.0), Value(292.0), Value(8.0)}; invoke(t239107, NM(395), SITE(152728), t239108, uint32_t(3)); }); }))); }); (t239112 * num(({ const Value t239110 = e_95873; ({ const Value t239111[] = {TX(3334), TX(182), TX(57)}; invoke(t239110, NM(53), SITE(152729), t239111, uint32_t(3)); }); }))); }); (t239114 * num(({ const Value t239113[] = {get(e_95873, NM(104), SITE(152730)), Value(10.0), Value(16.0)}; call(G.up4_4411, undefined, t239113, uint32_t(3)); }))); }));
}
// C5 145201
Value w16909(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const double side7_96343 = num(c.fn->held_()[0]);  Value k_96353 = c[0]; Value w_96354 = c[1]; Value d_96355 = c[2]; 
return ({ const Value t240972 = self; ({ const Value t240973[] = {k_96353, w_96354, Value((num(d_96355) - 3.0)), made(SHAPE(2332), {Value(side7_96343), Value(0.3), TX(3315)})}; invoke(t240972, NM(3622), SITE(154454), t240973, uint32_t(4)); }); });
}
// load 146012
static Sleeper g16992(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;   
if (truthy(get(self, NM(1964), SITE(155618)))) {
co_return undefined;
}
(void)({ const bool t242152 = true; set(self, NM(1964), Value(t242152), SITE(155619)); t242152; });
{ bool t242155 = false; Value t242154; try {
const Value t242159 = (co_await Wait{({ const Value t242158 = (co_await Wait{({ const Value t242156[] = {({ const Value t242157[] = {TX(14104), TX(13394)}; construct(global(NM(3257), SITE(155621)), t242157, uint32_t(2)); })}; call(global(NM(1208), SITE(155620)), undefined, t242156, uint32_t(1)); })}); invoke(t242158, NM(1216), SITE(155622), nullptr, uint32_t(0)); })}); needObject(t242159); Value m3_96707 = get(t242159, NM(2331), SITE(155623)); Value t242160 = get(t242159, NM(2332), SITE(155624)); if (t242160.undef()) t242160 = Value(object()); Value r_96708 = t242160; Value songs_96709 = ({ const Value t242163 = ({ const Value t242161 = global(NM(50), SITE(155625)); ({ const Value t242162[] = {G.SONGS_4438}; invoke(t242161, NM(51), SITE(155626), t242162, uint32_t(1)); }); }); ({ const Value t242164[] = {Value(function(w16993, "", 1, {m3_96707}, 2))}; invoke(t242163, NM(472), SITE(155627), t242164, uint32_t(1)); }); });
Box* at14_96710 = box(Value(0.0));
(void)({ const Value t242171 = ({ const Value t242169 = f4784(songs_96709, ({ const Value t242167 = ({ const Value t242165 = global(NM(50), SITE(155628)); ({ const Value t242166[] = {G.LINES5_4439}; invoke(t242165, NM(442), SITE(155629), t242166, uint32_t(1)); }); }); ({ const Value t242168[] = {Value(function(w16996, "", 1, {r_96708}, 2))}; invoke(t242167, NM(52), SITE(155630), t242168, uint32_t(1)); }); }), undefined); ({ const Value t242170[] = {Value(function(w16997, "", 1, {Value(reinterpret_cast<uint64_t>(at14_96710), 0), r_96708, m3_96707}, 2))}; invoke(t242169, NM(16), SITE(155631), t242170, uint32_t(1)); }); }); set(self, NM(74), t242171, SITE(155632)); t242171; });
(void)({ const Value t242172 = at14_96710->v; set(self, NM(270), t242172, SITE(155633)); t242172; });
}
 catch (Thrown& t242153) { t242155 = true; t242154 = t242153.v; } if (t242155) { 
(void)({ const bool t242173 = false; set(self, NM(1964), Value(t242173), SITE(155634)); t242173; });
(void)({ const Value t242175 = add(({ const Value t242174 = self; invoke(t242174, NM(1999), SITE(155635), nullptr, uint32_t(0)); }), Value(20.0)); set(self, NM(1559), t242175, SITE(155636)); t242175; });
} }
co_return undefined;
}
Value w16992(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g16992(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// at 146236
static Sleeper g17023(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self;  Value id_96800 = c[0]; 
if ((equal(id_96800, get(self, NM(929), SITE(155897))) || !truthy(id_96800))) {
co_return undefined;
}
(void)({ const Value t242431 = id_96800; set(self, NM(929), t242431, SITE(155898)); t242431; });
Value all6_96801 = (co_await Wait{({ const Value t242433 = self; Value t242432 = get(t242433, NM(959), SITE(155899)); if (!truthy(t242432)) { t242432 = ({ const Value t242438 = ({ const Value t242436 = ({ const Value t242434[] = {({ const Value t242435[] = {TX(14128), TX(13394)}; construct(global(NM(3257), SITE(155902)), t242435, uint32_t(2)); })}; call(global(NM(1208), SITE(155901)), undefined, t242434, uint32_t(1)); }); ({ const Value t242437[] = {Value(function(w17024, "", 1, {}, 2))}; invoke(t242436, NM(1219), SITE(155903), t242437, uint32_t(1)); }); }); ({ const Value t242439[] = {Value(function(w17025, "", 0, {}, 2))}; invoke(t242438, NM(2596), SITE(155904), t242439, uint32_t(1)); }); }); set(t242433, NM(959), t242432, SITE(155900)); } t242432; })});
if (!equal(get(self, NM(929), SITE(155905)), id_96800)) {
co_return undefined;
}
Value was_96802 = get(self, NM(633), SITE(155906)); Value d_96803 = element(all6_96801, id_96800);
(void)({ const Value t242440 = null; set(self, NM(633), t242440, SITE(155907)); t242440; });
if (truthy(d_96803)) {
{
Value V3_96805 = Value(object());
for (Walk t242441(({ const Value t242447 = global(NM(50), SITE(155908)); ({ const Value t242448[] = {get(d_96803, NM(246), SITE(155909))}; invoke(t242447, NM(51), SITE(155910), t242448, uint32_t(1)); }); })); t242441.next();) { const Value t242442 = listOf(t242441.now()); Value name_96806 = element(t242442, 0.0); const Value t242443 = listOf(element(t242442, 1.0)); Value text2_96807 = element(t242443, 0.0); Value t242444 = element(t242443, 1.0); if (t242444.undef()) t242444 = Value(0.0); Value rank_96808 = t242444; Value t242445 = element(t242443, 2.0); if (t242445.undef()) t242445 = TX(2382); Value mood_96809 = t242445; Value t242446 = element(t242443, 3.0); if (t242446.undef()) t242446 = Value(0.2); Value wild3_96810 = t242446; Value when_96811 = element(t242443, 4.0);
(void)({ const Value t242456 = ({ const Value t242450 = V3_96805; const Value t242451 = ({ const Value t242452 = name_96806; ({ const Value t242453[] = {Value(0.0), ({ const Value t242454 = name_96806; ({ const Value t242455[] = {TX(2801)}; invoke(t242454, NM(1031), SITE(155911), t242455, uint32_t(1)); }); })}; invoke(t242452, NM(211), SITE(155912), t242453, uint32_t(2)); }); }); Value t242449 = element(t242450, t242451); if (!truthy(t242449)) { t242449 = Value(array()); put(t242450, t242451, t242449); } t242449; }); ({ const Value t242457[] = {made(SHAPE(2353), {add(add(id_96800, TX(115)), name_96806), name_96806, text2_96807, Value(Jmax(2.2, (num(lengthOf(text2_96807, SITE(155913))) / 17.0))), Value(true), rank_96808, mood_96809, wild3_96810, when_96811})}; invoke(t242456, NM(2), SITE(155914), t242457, uint32_t(1)); }); });
}
(void)({ const Value t242458 = made(SHAPE(2354), {id_96800, Value(!!truthy(get(d_96803, NM(94), SITE(155915)))), get(d_96803, NM(1357), SITE(155916)), V3_96805}); set(self, NM(633), t242458, SITE(155917)); t242458; });
}
}
(void)({ const bool t242460 = !!truthy(({ const Value t242459 = get(self, NM(633), SITE(155918)); truthy(t242459) ? t242459 : was_96802; })); set(self, NM(551), Value(t242460), SITE(155919)); t242460; });
if (truthy(get(self, NM(2337), SITE(155920)))) {
{
if (truthy(({ const Value t242467 = ({ Value t242462; t242462 = ({ const Value t242463 = get(self, NM(633), SITE(155921)); if (t242463.none()) goto L242461; get(t242463, NM(94), SITE(155922)); }); L242461: t242462; }); truthy(t242467) ? t242467 : ({ Value t242465; t242465 = ({ const Value t242466 = was_96802; if (t242466.none()) goto L242464; get(t242466, NM(94), SITE(155923)); }); L242464: t242465; }); }))) {
{
(void)({ const Value t242468 = self; invoke(t242468, NM(2377), SITE(155924), nullptr, uint32_t(0)); });
(void)({ const Value t242469 = self; invoke(t242469, NM(570), SITE(155925), nullptr, uint32_t(0)); });
}
} else {
if (truthy(get(self, NM(633), SITE(155926)))) {
(void)({ Value t242471; t242471 = ({ const Value t242472 = self; const Value t242473 = get(t242472, NM(147), SITE(155927)); if (t242473.none()) goto L242470; call(t242473, t242472, nullptr, uint32_t(0)); }); L242470: t242471; });
}
}
}
}
co_return undefined;
}
Value w17023(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g17023(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// ago 146402
double f17067(Value c2_96938, Value past_96919, double rare4_96920) { 
Value n4_96939 = ({ const Value t242825 = past_96919; ({ const Value t242826[] = {get(c2_96938, NM(49), SITE(156156))}; invoke(t242825, NM(357), SITE(156157), t242826, uint32_t(1)); }); });
return (less(n4_96939, Value(0.0), 0) ? 1000.0 : (num(n4_96939) * (truthy(get(c2_96938, NM(88), SITE(156158))) ? rare4_96920 : 1.0)));
}
Value w17067(const Call& c) { (void)c; const Value past_96919 = c.fn->held_()[0]; const double rare4_96920 = num(c.fn->held_()[1]); return Value(f17067(c[0], past_96919, rare4_96920)); }
// function 146483
Value w17095(const Call& c) { (void)c;     Value c2_96999 = c[0]; 
return (equal(Value(kindOf(c2_96999)), TX(1754)) ? c2_96999 : get(c2_96999, NM(49), SITE(156308)));
}
// setCar 146654
Value w17126(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_97073 = c[0]; Value car3_97074 = c[1]; 
if (!equal(i_97073, get(self, NM(110), SITE(156452)))) {
{
(void)({ const Value t243207 = Value(array()); set(self, NM(2194), t243207, SITE(156453)); t243207; });
(void)({ const Value t243208 = Value(array()); set(self, NM(1271), t243208, SITE(156454)); t243208; });
(void)({ const double t243209 = 0.0; set(self, NM(314), Value(t243209), SITE(156455)); t243209; });
(void)({ const Value t243210 = get(self, NM(760), SITE(156456)); invoke(t243210, NM(178), SITE(156457), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t243211 = i_97073; set(self, NM(110), t243211, SITE(156458)); t243211; });
(void)({ const Value t243212 = car3_97074; set(self, NM(930), t243212, SITE(156459)); t243212; });
(void)({ const Value t243220 = ({ const Value t243219 = ({ Value t243214; t243214 = ({ const Value t243215 = car3_97074; if (t243215.none()) goto L243213; get(t243215, NM(2312), SITE(156460)); }); L243213: t243214; }); truthy(t243219) ? t243219 : ({ Value t243217; t243217 = ({ const Value t243218 = car3_97074; if (t243218.none()) goto L243216; get(t243218, NM(1923), SITE(156461)); }); L243216: t243217; }); }); set(self, NM(2098), t243220, SITE(156462)); t243220; });
(void)({ const Value t243221 = get(self, NM(1989), SITE(156463)); ({ const Value t243222[] = {i_97073, ({ Obj* t243223 = object(2); copyInto(t243223, car3_97074); t243223->put(NM(1433), null); Value{t243223}; })}; invoke(t243221, NM(2315), SITE(156464), t243222, uint32_t(2)); }); });
if (truthy(get(self, NM(77), SITE(156465)))) {
(void)({ const bool t243224 = true; set(get(self, NM(77), SITE(156466)), NM(2361), Value(t243224), SITE(156467)); t243224; });
}
Value d_97075 = get(self, NM(2098), SITE(156468));
if (truthy(d_97075)) {
{
(void)({ const Value t243227 = ({ const Value t243225 = get(d_97075, NM(1), SITE(156469)); ({ const Value t243226[] = {Value(function(w17127, "", 2, {d_97075}, 2))}; invoke(t243225, NM(16), SITE(156470), t243226, uint32_t(1)); }); }); set(self, NM(1842), t243227, SITE(156471)); t243227; });
(void)({ const Value t243232 = listed({Value((num(({ const Value t243228 = global(NM(14), SITE(156472)); ({ Arr* t243229 = array(1); spread(t243229, get(self, NM(1842), SITE(156473))); const Value t243229r = invoke(t243228, NM(288), SITE(156474), t243229->a, uint32_t(t243229->n)); keep(t243229); t243229r; }); })) * 1.12)), Value((num(({ const Value t243230 = global(NM(14), SITE(156475)); ({ Arr* t243231 = array(1); spread(t243231, get(d_97075, NM(1), SITE(156476))); const Value t243231r = invoke(t243230, NM(288), SITE(156477), t243231->a, uint32_t(t243231->n)); keep(t243231); t243231r; }); })) * 1.12))}); set(self, NM(13), t243232, SITE(156478)); t243232; });
}
}
return undefined;
}
// fades 148892
Value w17336(const Call& c) { Globals& G = *now_; (void)c;     Value len2_98323 = c[0]; Value wide4_98324 = c[1]; Value high4_98325 = c[2]; Value t246535 = c[3]; if (t246535.undef()) t246535 = Value(G.WALL5_4500); Value wall4_98326 = t246535; 
return Value((13.8 / ({ double t246539 = ({ double t246538 = ((({ double t246536 = G.C4_4499; (t246536 * (-std::log((1.0 - num(wall4_98326))))); }) * 2.0) / M_PI); (t246538 * ({ double t246537 = (1.0 / num(wide4_98324)); (t246537 + (1.0 / num(high4_98325))); })); }); (t246539 + (G.SPREAD_4501 * Jpow((M_PI / Jmax(20.0, num(len2_98323))), 2.0))); })));
}
// car 150002
Value w17437(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[3];  const Value i_98707 = c.fn->held_()[0]; const Value w_98705 = c.fn->held_()[1]; const double H6_98715 = num(c.fn->held_()[2]);  Value c2_98771 = c[0]; Value px3_98772 = c[1]; Value py2_98773 = c[2]; Value k_98774 = c[3]; Value pitch_98775 = c[4]; Value now4_98776 = c[5]; 
double half5_98777 = (({ Value t248434 = get(element(G.ART_1315, i_98707), NM(532), SITE(161689)); (num(t248434) - num(get(element(G.ART_1315, i_98707), NM(534), SITE(161690)))); }) / 2.0); Value sc_98778 = get(self, NM(1989), SITE(161691));
(void)({ const Value t248435 = c2_98771; invoke(t248435, NM(31), SITE(161692), nullptr, uint32_t(0)); });
(void)({ const Value t248436 = c2_98771; ({ const Value t248437[] = {px3_98772, py2_98773}; invoke(t248436, NM(180), SITE(161693), t248437, uint32_t(2)); }); });
(void)({ const Value t248438 = c2_98771; ({ const Value t248439[] = {Value((-num(pitch_98775)))}; invoke(t248438, NM(556), SITE(161694), t248439, uint32_t(1)); }); });
(void)({ const Value t248440 = c2_98771; ({ const Value t248441[] = {Value((-num(px3_98772))), Value((-num(py2_98773)))}; invoke(t248440, NM(180), SITE(161695), t248441, uint32_t(2)); }); });
Value o2_98779 = made(SHAPE(2233), {Value(function(w17438, "X", 1, {px3_98772, Value(half5_98777), k_98774, self}, 2)), py2_98773, k_98774, w_98705, Value(H6_98715)});
Value mo_98780 = get(self, NM(1339), SITE(161696)); Value A3_98781 = element(G.ART_1315, i_98707);
if (truthy(get(mo_98780, NM(101), SITE(161697)))) {
(void)({ const Value t248442 = mo_98780; ({ const Value t248443[] = {c2_98771, px3_98772, py2_98773, k_98774, lengthOf(A3_98781, SITE(161698)), ({ const Value t248444 = self; invoke(t248444, NM(259), SITE(161699), nullptr, uint32_t(0)); })}; invoke(t248442, NM(534), SITE(161700), t248443, uint32_t(6)); }); });
}
(void)({ Value t248446 = get(sc_98778, NM(2408), SITE(161702)); ({ const bool t248445 = !truthy(get(self, NM(3830), SITE(161701))); set(t248446, NM(1102), Value(t248445), SITE(161703)); t248445; }); });
(void)({ const Value t248447 = sc_98778; ({ const Value t248448[] = {c2_98771, o2_98779}; invoke(t248447, NM(542), SITE(161704), t248448, uint32_t(2)); }); });
(void)({ const Value t248449 = sc_98778; ({ const Value t248450[] = {c2_98771, o2_98779, made(SHAPE(2437), {({ const Value t248451 = self; invoke(t248451, NM(259), SITE(161705), nullptr, uint32_t(0)); }), Value(less(({ Value t248453; t248453 = ({ const Value t248454 = get(self, NM(258), SITE(161706)); if (t248454.none()) goto L248452; get(t248454, NM(535), SITE(161707)); }); L248452: t248453; }), Value(0.05), 1)), ({ const Value t248455 = get(now4_98776, NM(239), SITE(161708)); truthy(t248455) ? t248455 : get(G.C_30, NM(37), SITE(161709)); }), get(now4_98776, NM(284), SITE(161710)), get(now4_98776, NM(204), SITE(161711)), get(mo_98780, NM(1127), SITE(161712)), get(mo_98780, NM(458), SITE(161713))})}; invoke(t248449, NM(930), SITE(161714), t248450, uint32_t(3)); }); });
if (truthy(({ const Value t248456 = get(mo_98780, NM(101), SITE(161715)); !truthy(t248456) ? t248456 : get(self, NM(453), SITE(161716)); }))) {
(void)({ const Value t248457 = mo_98780; ({ const Value t248458[] = {c2_98771, px3_98772, py2_98773, k_98774, lengthOf(A3_98781, SITE(161717)), get(A3_98781, NM(40), SITE(161718)), get(self, NM(1755), SITE(161719))}; invoke(t248457, NM(3833), SITE(161720), t248458, uint32_t(7)); }); });
}
(void)({ const Value t248459 = sc_98778; ({ const Value t248460[] = {c2_98771, o2_98779}; invoke(t248459, NM(359), SITE(161721), t248460, uint32_t(2)); }); });
(void)({ const Value t248461 = c2_98771; invoke(t248461, NM(38), SITE(161722), nullptr, uint32_t(0)); });
return undefined;
}
// floor 150017
Value w17440(const Call& c) { (void)c;   const Value f3_98710 = c.fn->held_()[0];   
return Value((truthy(get(f3_98710, NM(1972), SITE(161725))) ? 0.797 : 0.715));
}
// level2 150137
Value w17457(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[3];  const Value x_98704 = c.fn->held_()[0]; const Value FUEL0_98745 = c.fn->held_()[1]; const Value t_98703 = c.fn->held_()[2];  Value X_98838 = c[0]; Value Y_98839 = c[1]; 
Value W8_98840 = get(({ const Value t248532 = x_98704; ({ const Value t248533[] = {FUEL0_98745}; invoke(t248532, NM(26), SITE(161768), t248533, uint32_t(1)); }); }), NM(27), SITE(161769));
(void)({ const Value t248534 = TX(14311); set(x_98704, NM(25), t248534, SITE(161770)); t248534; });
(void)({ const Value t248535 = x_98704; ({ const Value t248536[] = {X_98838, add(Y_98839, Value(4.0)), W8_98840, Value(2.5)}; invoke(t248535, NM(44), SITE(161771), t248536, uint32_t(4)); }); });
(void)({ const Value t248537 = TX(14307); set(x_98704, NM(25), t248537, SITE(161772)); t248537; });
(void)({ const Value t248538 = x_98704; ({ const Value t248539[] = {X_98838, add(Y_98839, Value(4.0)), Value((num(W8_98840) * num(({ const Value t248540[] = {Value(({ Value t248542 = get(t_98703, NM(2378), SITE(161773)); (num(t248542) / num(({ const Value t248541 = get(self, NM(518), SITE(161774)); truthy(t248541) ? t248541 : get(t_98703, NM(2378), SITE(161775)); }))); }))}; call(G.clamp26_4535, undefined, t248540, uint32_t(1)); })))), Value(2.5)}; invoke(t248538, NM(44), SITE(161776), t248539, uint32_t(4)); }); });
return undefined;
}
// function 150904
Value w17542(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value h4_99099 = c[0]; 
return Value(({ Value t249336 = get(h4_99099, NM(96), SITE(162420)); less(t249336, get(self, NM(830), SITE(162421)), 1); }));
}
// then 151616
Value w17577(const Call& c) { (void)c;     Value x_99143 = c[0]; Value k_99144 = c[1]; 
return (equal(k_99144, TX(8784)) ? listed({listed({TX(2453), TX(14433), TX(13739)}), listed({TX(2453), TX(14434), TX(13739)}), listed({TX(2), TX(14435)})}) : listed({listed({TX(2), TX(14436)}), listed({TX(2453), TX(14437), TX(14438)}), listed({TX(2453), TX(14439), TX(14440)})}));
}
// tease 151645
Value w17587(const Call& c) { (void)c;      
return TX(14472);
}
// then 151862
Value w17650(const Call& c) { (void)c;     Value x_99211 = c[0]; Value k_99212 = c[1]; 
return ({ Arr* t249422 = array(2); spread(t249422, (equal(k_99212, TX(14430)) ? listed({listed({TX(2452), TX(14763), TX(6409)}), listed({TX(14364), TX(14764), TX(14765)})}) : listed({listed({TX(2), TX(14766)}), listed({TX(2452), TX(14767), TX(2379)})}))); t249422->push(listed({TX(2452), (truthy(get(get(x_99211, NM(181), SITE(162540)), NM(1194), SITE(162541))) ? TX(14768) : TX(14769)), TX(3950)})); Value{t249422}; });
}
// ask 151900
Value w17663(const Call& c) { (void)c;      
return listed({TX(2), listed({listed({TX(2452), TX(14805), TX(14806)}), listed({TX(14807), TX(14808), TX(14809)})})});
}
// ask 152093
Value w17726(const Call& c) { (void)c;     Value x_99275 = c[0]; 
return (truthy(get(get(x_99275, NM(181), SITE(162597)), NM(1742), SITE(162598))) ? listed({TX(15022), listed({listed({TX(205), TX(15023), TX(15024)}), listed({TX(2868), TX(15025), TX(15026)})})}) : null);
}
// a 152782
Value w17867(const Call& c) { Globals& G = *now_; (void)c;     Value i_99456 = c[0]; 
return ({ Value t249650 = (truthy(({ const Value t249646 = regex(TX(15342), ""); ({ const Value t249647[] = {({ const Value t249648[] = {i_99456}; call(G.carName_4621, undefined, t249648, uint32_t(1)); })}; invoke(t249646, NM(210), SITE(162851), t249647, uint32_t(1)); }); })) ? TX(15337) : TX(15338)); add(t249650, ({ const Value t249649[] = {i_99456}; call(G.carName_4621, undefined, t249649, uint32_t(1)); })); });
}
// ok 153608
Value w18045(const Call& c) { (void)c;      
return Value(true);
}
// ok 153613
Value w18063(const Call& c) { (void)c;     Value s2_99753 = c[0]; 
return ({ const Value t250199 = get(s2_99753, NM(1391), SITE(163255)); ({ const Value t250200[] = {Value(function(w18064, "", 1, {s2_99753}, 2))}; invoke(t250199, NM(55), SITE(163256), t250200, uint32_t(1)); }); });
}
// function 153877
Value w18133(const Call& c) { (void)c;   const Value c2_99857 = c.fn->held_()[0];  Value g_99860 = c[0]; 
return Value(({ Value t250518 = get(g_99860, NM(930), SITE(163501)); !equal(t250518, get(c2_99857, NM(49), SITE(163502))); }));
}
// summary 155594
Value w18258(const Call& c) { Globals& G = *now_; (void)c;     Value s2_100191 = c[0]; 
return (truthy(s2_100191) ? made(SHAPE(2486), {get(s2_100191, NM(909), SITE(164398)), get(s2_100191, NM(395), SITE(164399)), get(s2_100191, NM(1901), SITE(164400)), get(s2_100191, NM(885), SITE(164401)), ({ const Value t251678 = get(s2_100191, NM(1391), SITE(164402)); ({ const Value t251679[] = {Value(function(w18259, "", 1, {}, 2))}; invoke(t251678, NM(16), SITE(164403), t251679, uint32_t(1)); }); }), glue({TX(3599), get(s2_100191, NM(395), SITE(164404)), TX(15686), get(s2_100191, NM(1901), SITE(164405)), TX(2762), ({ const Value t251680[] = {get(s2_100191, NM(885), SITE(164406))}; call(G.money_4604, undefined, t251680, uint32_t(1)); }), (truthy(lengthOf(get(s2_100191, NM(1391), SITE(164409)), SITE(164410))) ? glue({TX(2680), ({ const Value t251681[] = {get(element(get(s2_100191, NM(1391), SITE(164407)), 0.0), NM(110), SITE(164408))}; call(G.ours2_4624, undefined, t251681, uint32_t(1)); })}) : TX(15687)), (truthy(({ const Value t251684[] = {s2_100191}; call(G.place6_4847, undefined, t251684, uint32_t(1)); })) ? glue({TX(2762), ({ const Value t251682[] = {({ const Value t251683[] = {s2_100191}; call(G.place6_4847, undefined, t251683, uint32_t(1)); })}; call(G.cap3_4678, undefined, t251682, uint32_t(1)); })}) : TX(2)), TX(2801)})}) : null);
}
// function 155738
Value w18306(const Call& c) { Globals& G = *now_; (void)c;     Value x_100300 = c[0]; 
return ({ const Value t252229[] = {x_100300}; call(G.sec5_4606, undefined, t252229, uint32_t(1)); });
}
// function 155770
Value w18326(const Call& c) { Globals& G = *now_; (void)c;   const Value k_100337 = c.fn->held_()[0];  Value x_100339 = c[0]; 
return ({ const Value t252351 = get(({ Value t252350 = G.FAULTS_4637; element(t252350, get(x_100339, NM(181), SITE(165127))); }), NM(907), SITE(165128)); ({ const Value t252352[] = {k_100337}; invoke(t252351, NM(277), SITE(165129), t252352, uint32_t(1)); }); });
}
// function 155792
Value w18351(const Call& c) { (void)c;   const Value c2_100369 = c.fn->held_()[0]; const Value k_100370 = c.fn->held_()[1];  Value j_100386 = c[0]; 
return Value((((((((!(equal(j_100386, TX(3202)) && (less(get(c2_100369, NM(1840), SITE(165475)), Value(75.0), 1) || less(get(c2_100369, NM(1840), SITE(165476)), Value(0.0), 2))) && !(equal(j_100386, TX(3193)) && less(get(c2_100369, NM(1840), SITE(165477)), Value(90.0), 1))) && !truthy(({ const bool t252740 = equal(j_100386, TX(3192)); !t252740 ? Value(t252740) : ({ const bool t252739 = (less(get(c2_100369, NM(1840), SITE(165478)), Value(45.0), 1) || less(get(k_100370, NM(2016), SITE(165479)), Value(100000.0), 1)); t252739 ? Value(t252739) : get(c2_100369, NM(385), SITE(165480)); }); }))) && !truthy(({ const Value t252743 = get(c2_100369, NM(1961), SITE(165481)); !truthy(t252743) ? t252743 : ({ const Value t252741 = listed({TX(3202), TX(3193)}); ({ const Value t252742[] = {j_100386}; invoke(t252741, NM(277), SITE(165482), t252742, uint32_t(1)); }); }); }))) && !truthy(({ const Value t252746 = get(c2_100369, NM(403), SITE(165483)); !truthy(t252746) ? t252746 : ({ const Value t252744 = listed({TX(3202), TX(3193)}); ({ const Value t252745[] = {j_100386}; invoke(t252744, NM(277), SITE(165484), t252745, uint32_t(1)); }); }); }))) && !(equal(j_100386, TX(51)) && less(get(c2_100369, NM(1847), SITE(165485)), Value(80.0), 1))) && !(equal(j_100386, TX(2728)) && less(get(c2_100369, NM(1919), SITE(165486)), Value(75.0), 1))) && !(equal(j_100386, TX(2726)) && less(get(c2_100369, NM(1921), SITE(165487)), Value(75.0), 1))));
}
// function 155852
Value w18391(const Call& c) { Globals& G = *now_; (void)c;   Box* i_100447 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value p_100448 = c.fn->held_()[1]; const Value s2_100446 = c.fn->held_()[2];  Value q2_100453 = c[0]; Value n3_100454 = c[1]; 
return ({ const Value t252898[] = {get(q2_100453, NM(115), SITE(165650)), listed({TX(16049), i_100447->v, n3_100454}), made(SHAPE(2541), {p_100448, n3_100454, (less(p_100448, get(s2_100446, NM(885), SITE(165653)), 1) ? TX(3201) : (less(lengthOf(get(s2_100446, NM(1391), SITE(165651)), SITE(165652)), Value(3.0), 1) ? TX(16056) : TX(2)))})}; call(G.ch_4861, undefined, t252898, uint32_t(3)); });
}
// set7 156162
Value f18471(double k_100629, Value v_100630, Value host4_100626) { 
return ({ const Value t253516 = host4_100626; ({ const Value t253517[] = {TX(2732), made(SHAPE(1052), {Value(k_100629), v_100630})}; invoke(t253516, NM(2318), SITE(166405), t253517, uint32_t(2)); }); });
}
// function 156846
Value w18526(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_100743 = c.fn->held_()[0];  Value p2_100745 = c[0]; 
return ({ const Value t253794[] = {p2_100745, made(SHAPE(2565), {Value((num(get(c2_100743, NM(122), SITE(166756))) * 13.0)), get(c2_100743, NM(122), SITE(166757))})}; call(G.wallfan_1538, undefined, t253794, uint32_t(2)); });
}
// LIVE 156918
Value w18548(const Call& c) { Globals& G = *now_; (void)c;      
return G.LIVE6_4915;
}
// lies2 157556
Value w18665(const Call& c) { (void)c;     Value t_101039 = c[0]; Value who4_101040 = c[1]; Value x_101041 = c[2]; Value d_101042 = c[3]; Value t254483 = c[4]; if (t254483.undef()) t254483 = Value(object()); Value o_101043 = t254483; 
return ({ Obj* t254484 = object(7); t254484->put(NM(909), who4_101040); t254484->put(NM(7), x_101041); t254484->put(NM(114), d_101042); t254484->put(NM(113), TX(16249)); t254484->put(NM(122), t_101039); t254484->put(NM(1290), Value(1.0)); copyInto(t254484, o_101043); Value{t254484}; });
}
// css10 158198
Value w18712(const Call& c) { (void)c;     Value c2_101191 = c[0]; Value t254935 = c[1]; if (t254935.undef()) t254935 = Value(1.0); Value a2_101192 = t254935; 
return glue({TX(85), element(c2_101191, 0.0), TX(1), element(c2_101191, 1.0), TX(1), element(c2_101191, 2.0), TX(1), a2_101192, TX(21)});
}
// function 158249
Value w18713(const Call& c) { (void)c;     Value c2_101193 = c[0]; 
return ({ const Value t254936 = c2_101193; ({ const Value t254937[] = {TX(3942), Value(function(w18714, "", 1, {c2_101193}, 2))}; invoke(t254936, NM(2212), SITE(167677), t254937, uint32_t(2)); }); });
}
// at 158588
Value w18778(const Call& c) { Globals& G = *now_; (void)c;   const Value w_101379 = c.fn->held_()[0]; const Value t0_101380 = c.fn->held_()[1]; const double x_101378 = num(c.fn->held_()[2]);  Value t_101381 = c[0]; 
return made(SHAPE(2583), {({ const Value t255329 = w_101379; ({ const Value t255330[] = {t_101381}; invoke(t255329, NM(53), SITE(168025), t255330, uint32_t(1)); }); }), (truthy(({ const Value t255331[] = {t_101381, add(t0_101380, Value(1.4)), add(t0_101380, Value(4.0))}; call(G.on4_4952, undefined, t255331, uint32_t(3)); })) ? listed({Value(function(w18779, "", 1, {Value(x_101378)}, 2))}) : Value(array()))});
}
// at 158633
Value w18794(const Call& c) { Globals& G = *now_; (void)c;   const Value w_101410 = c.fn->held_()[0]; const Value t0_101411 = c.fn->held_()[1]; const double x_101409 = num(c.fn->held_()[2]);  Value t_101412 = c[0]; 
return made(SHAPE(2580), {({ const Value t255442 = w_101410; ({ const Value t255443[] = {t_101412}; invoke(t255442, NM(53), SITE(168104), t255443, uint32_t(1)); }); }), made(SHAPE(2586), {Value((less(t_101412, add(t0_101411, Value(1.6)), 0) && less(t_101412, Value(0.1), 1)))}), (truthy(({ const Value t255444[] = {t_101412, t0_101411, add(t0_101411, Value(2.0))}; call(G.on4_4952, undefined, t255444, uint32_t(3)); })) ? listed({Value(function(w18795, "", 1, {Value(x_101409)}, 2))}) : Value(array()))});
}
// things 158738
Value w18847(const Call& c) { Globals& G = *now_; (void)c;      
return G.things18_5074;
}
// key5 158807
Value w18871(const Call& c) { (void)c;     Value s2_101476 = c[0]; 
return ({ const Value t255636 = listed({TX(2743), Value(Jround((num(({ const Value t255635 = get(s2_101476, NM(102), SITE(168237)); !t255635.none() ? t255635 : Value(14.0); })) * 3.0))), get(s2_101476, NM(488), SITE(168238)), get(s2_101476, NM(1346), SITE(168239)), get(s2_101476, NM(72), SITE(168240))}); invoke(t255636, NM(17), SITE(168241), nullptr, uint32_t(0)); });
}
// cold2 159375
Value w18920(const Call& c) { Globals& G = *now_; (void)c;     Value p_101613 = c[0]; Value t_101614 = c[1]; Value t256001 = c[2]; if (t256001.undef()) t256001 = Value(object()); Value s2_101615 = t256001; 
(void)({ const Value t256002 = p_101613; ({ const Value t256003[] = {Value(0.28), Value(0.34), Value(0.5)}; invoke(t256002, NM(315), SITE(168567), t256003, uint32_t(3)); }); });
(void)({ const Value t256004 = p_101613; ({ const Value t256005[] = {Value(0.0), Value(0.03), Value(0.55), Value(1.21), ({ const Value t256006 = p_101613; ({ const Value t256007[] = {Value(0.0), Value(0.0), Value(0.55), Value(0.0), listed({Value(0.0), TX(16442)}), listed({Value(0.35), TX(16443)}), listed({Value(1.0), TX(16444)})}; invoke(t256006, NM(236), SITE(168568), t256007, uint32_t(7)); }); }), Value(1.0), Value(0.035)}; invoke(t256004, NM(126), SITE(168569), t256005, uint32_t(7)); }); });
(void)({ const Value t256008 = p_101613; ({ const Value t256009[] = {listed({listed({Value(0.01), Value(0.86)}), listed({Value(0.54), Value(0.86)})}), G.INK12_5038, Value(0.01)}; invoke(t256008, NM(183), SITE(168570), t256009, uint32_t(3)); }); });
for (Walk t256010(listed({Value(0.62), Value(0.92)})); t256010.next();) { Value y_101616 = t256010.now();
(void)({ const Value t256011 = p_101613; ({ const Value t256012[] = {Value(0.05), y_101616, Value(0.025), Value(0.16), TX(4230), Value(1.0), Value(0.01)}; invoke(t256011, NM(126), SITE(168571), t256012, uint32_t(7)); }); });
}
if (truthy(get(s2_101615, NM(371), SITE(168572)))) {
{
(void)({ const Value t256013 = p_101613; ({ const Value t256014[] = {Value(0.03), Value(0.06), Value(0.49), Value(0.78), TX(16445), Value(1.0), Value(0.01)}; invoke(t256013, NM(126), SITE(168573), t256014, uint32_t(7)); }); });
(void)({ const Value t256015 = p_101613; ({ const Value t256016[] = {Value(0.27), Value(0.45), Value(0.8), listed({Value(255.0), Value(246.0), Value(214.0)}), Value(0.5)}; invoke(t256015, NM(314), SITE(168574), t256016, uint32_t(5)); }); });
for (Walk t256017(listed({Value(0.3), Value(0.55)})); t256017.next();) { Value y_101617 = t256017.now();
(void)({ const Value t256018 = p_101613; ({ const Value t256019[] = {listed({listed({Value(0.04), y_101617}), listed({Value(0.51), y_101617})}), TX(4044), Value(0.008)}; invoke(t256018, NM(183), SITE(168575), t256019, uint32_t(3)); }); });
}
(void)({ const Value t256020 = p_101613; ({ const Value t256021[] = {Value(0.1), Value(0.3), Value(0.06), Value(0.16), TX(3823)}; invoke(t256020, NM(126), SITE(168576), t256021, uint32_t(5)); }); });
(void)({ const Value t256022 = p_101613; ({ const Value t256023[] = {Value(0.2), Value(0.3), Value(0.05), Value(0.12), TX(16446)}; invoke(t256022, NM(126), SITE(168577), t256023, uint32_t(5)); }); });
(void)({ const Value t256024 = p_101613; ({ const Value t256025[] = {Value(0.36), Value(0.55), Value(function(w18921, "", 1, {}, 2)), Value(0.0), Value(0.55)}; invoke(t256024, NM(431), SITE(168578), t256025, uint32_t(5)); }); });
(void)({ const Value t256026 = p_101613; ({ const Value t256027[] = {Value(0.12), Value(0.55), Value(0.13), Value(0.07), TX(4177)}; invoke(t256026, NM(126), SITE(168579), t256027, uint32_t(5)); }); });
(void)({ const Value t256028 = p_101613; ({ const Value t256029[] = {Value((-0.045)), Value(0.05), Value(0.05), Value(0.8), TX(16447), Value(1.0), Value(0.01)}; invoke(t256028, NM(126), SITE(168580), t256029, uint32_t(7)); }); });
return undefined;
}
}
(void)({ const Value t256030 = p_101613; ({ const Value t256031[] = {Value(0.12), Value(0.56), Value(0.3), Value(0.22), TX(4330), TX(3768), Value(0.0), Value(0.004)}; invoke(t256030, NM(126), SITE(168581), t256031, uint32_t(8)); }); });
(void)({ const Value t256032 = listed({TX(16448), TX(8459), TX(16449), TX(16450)}); ({ const Value t256033[] = {Value(function(w18922, "", 2, {p_101613}, 2))}; invoke(t256032, NM(21), SITE(168582), t256033, uint32_t(1)); }); });
(void)({ const Value t256034 = p_101613; ({ const Value t256035[] = {listed({listed({Value(0.14), Value(0.745)}), listed({Value(0.21), Value(0.745)})}), TX(4245), Value(0.005)}; invoke(t256034, NM(183), SITE(168583), t256035, uint32_t(3)); }); });
(void)({ const Value t256036 = p_101613; ({ const Value t256037[] = {Value(0.27), Value(0.775), Value(0.014), TX(3896)}; invoke(t256036, NM(112), SITE(168584), t256037, uint32_t(4)); }); });
(void)({ const Value t256038 = listed({listed({TX(1735), Value(0.36), Value(1.12), TX(1622)}), listed({TX(3896), Value(0.3), Value(1.06), TX(5146)}), listed({TX(4236), Value(0.42), Value(1.02), TX(1396)})}); ({ const Value t256039[] = {Value(function(w18923, "", 1, {p_101613}, 2))}; invoke(t256038, NM(21), SITE(168585), t256039, uint32_t(1)); }); });
(void)({ const Value t256040 = p_101613; ({ const Value t256041[] = {Value(0.1), Value(0.22), Value(0.16), Value(0.11), TX(16451), TX(4177), Value(0.0), Value(0.012)}; invoke(t256040, NM(126), SITE(168586), t256041, uint32_t(8)); }); });
(void)({ const Value t256042 = p_101613; ({ const Value t256043[] = {Value(15.0), Value(0.15), Value(0.235), Value(0.024), made(SHAPE(880), {Value(1.0)})}; invoke(t256042, NM(930), SITE(168587), t256043, uint32_t(5)); }); });
(void)({ const Value t256044 = p_101613; ({ const Value t256045[] = {Value(0.18), Value(0.335), Value(0.012), TX(16452)}; invoke(t256044, NM(112), SITE(168588), t256045, uint32_t(4)); }); });
return undefined;
}
// function 160767
Value w19117(const Call& c) { (void)c;     Value a3_102144 = c[0]; Value b_102145 = c[1]; 
return (({ Value t257612 = element(b_102145, 0.0); less(t257612, element(a3_102144, 0.0), 1); }) ? b_102145 : a3_102144);
}
// lean4 161655
Value w19187(const Call& c) { (void)c;     Value G16_102323 = c[0]; 
return (equal(get(G16_102323, NM(56), SITE(169775)), TX(1226)) ? add(get(G16_102323, NM(1916), SITE(169766)), Value(0.5)) : Value((truthy(({ const Value t257912 = get(G16_102323, NM(555), SITE(169772)); !truthy(t257912) ? t257912 : ({ const Value t257911 = get(G16_102323, NM(2169), SITE(169773)); truthy(t257911) ? t257911 : Value(less(get(G16_102323, NM(1916), SITE(169774)), Value(0.4), 1)); }); })) ? (num(get(G16_102323, NM(534), SITE(169767))) - 0.2) : (truthy(get(G16_102323, NM(555), SITE(169771))) ? (num(get(G16_102323, NM(1916), SITE(169768))) - 0.55) : ({ double t257910 = (num(get(G16_102323, NM(532), SITE(169769))) - 0.15); Jmin(t257910, num(add(get(G16_102323, NM(1916), SITE(169770)), Value(0.62)))); })))));
}
// function 161948
Value w19194(const Call& c) { Globals& G = *now_; (void)c;     Value t_102353 = c[0]; 
return Value((num(t_102353) - G.HALF8_5161));
}
// function 162651
Value w19338(const Call& c) { (void)c;      
return Value(1.0);
}
// read6 163121
Value f19385(Value b_102827, Value c2_102810) { 
return ({ const Value t259167[] = {Value(function(w19386, "", 2, {c2_102810, b_102827}, 2))}; construct(global(NM(2949), SITE(170825)), t259167, uint32_t(1)); });
}
// function 163632
Value w19456(const Call& c) { (void)c;     Value q2_103017 = c[0]; 
return Value(!truthy(({ const Value t259996 = listed({TX(150), TX(3795), TX(3902), TX(151)}); ({ const Value t259997[] = {get(q2_103017, NM(49), SITE(171647))}; invoke(t259996, NM(277), SITE(171648), t259997, uint32_t(1)); }); })));
}
// swap 164131
Value w19560(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_103325 = c[0]; Value was_103326 = c[1]; Value next3_103327 = c[2]; 
const Value t260988 = listOf(a2_103325); Value n3_103328 = element(t260988, 0.0); Value id_103329 = element(t260988, 1.0); Value x_103330 = element(t260988, 2.0); Value w_103331 = element(t260988, 3.0); Value b_103332 = ({ const Value t260989 = get(was_103326, NM(1391), SITE(172639)); ({ const Value t260990[] = {Value(function(w19561, "", 1, {id_103329}, 2))}; invoke(t260989, NM(355), SITE(172640), t260990, uint32_t(1)); }); }); Value c2_103333 = ({ const Value t260991 = get(next3_103327, NM(1391), SITE(172641)); ({ const Value t260992[] = {Value(function(w19562, "", 1, {id_103329}, 2))}; invoke(t260991, NM(355), SITE(172642), t260992, uint32_t(1)); }); });
if ((!truthy(b_103332) || !truthy(c2_103333))) {
return ({ 0.0; undefined; });
}
if (equal(n3_103328, TX(55))) {
{
Value k_103346 = ({ const Value t260999 = ({ Value t260994; t260994 = ({ const Value t260995 = get(get(next3_103327, NM(1926), SITE(172643)), NM(1929), SITE(172644)); if (t260995.none()) goto L260993; get(t260995, NM(135), SITE(172645)); }); L260993: t260994; }); truthy(t260999) ? t260999 : ({ Value t260997; t260997 = ({ const Value t260998 = get(get(was_103326, NM(1926), SITE(172646)), NM(1929), SITE(172647)); if (t260998.none()) goto L260996; get(t260998, NM(135), SITE(172648)); }); L260996: t260997; }); }); Value say5_103347 = ({ const Value t261005 = element(({ const Value t261000[] = {x_103330, add(TX(16777), k_103346)}; call(G.about_5168, undefined, t261000, uint32_t(2)); }), 0.0); truthy(t261005) ? t261005 : ({ Value t261002; t261002 = ({ const Value t261004 = ({ const Value t261003 = element(G.DOOMED_93, k_103346); if (t261003.none()) goto L261001; get(t261003, NM(2088), SITE(172649)); }); if (t261004.none()) goto L261001; element(t261004, x_103330); }); L261001: t261002; }); });
return (truthy(({ const Value t261006 = element(G.ROOM12_5217, x_103330); !truthy(t261006) ? t261006 : say5_103347; })) ? Value(function(w19563, "", 0, {x_103330, next3_103327, id_103329, say5_103347, self}, 2)) : null);
}
}
if (equal(n3_103328, TX(1110))) {
return null;
}
Value job3_103334 = (equal(({ Value t261008; t261008 = ({ const Value t261009 = get(b_103332, NM(1915), SITE(172651)); if (t261009.none()) goto L261007; get(t261009, NM(85), SITE(172652)); }); L261007: t261008; }), TX(2742)) ? get(b_103332, NM(1915), SITE(172650)) : null);
if ((!truthy(({ const Value t261010 = listed({TX(2855), TX(159), TX(41), TX(2822)}); ({ const Value t261011[] = {n3_103328}; invoke(t261010, NM(277), SITE(172653), t261011, uint32_t(1)); }); })) && !truthy(({ const bool t261012 = equal(n3_103328, TX(2865)); !t261012 ? Value(t261012) : job3_103334; })))) {
return ({ 0.0; undefined; });
}
if ((equal(n3_103328, TX(159)) && equal(w_103331, TX(2868)))) {
return null;
}
Value build9_103335 = ({ const Value t261013 = get(c2_103333, NM(449), SITE(172654)); truthy(t261013) ? t261013 : get(b_103332, NM(449), SITE(172655)); }); Value kit5_103336 = ({ const Value t261015 = build9_103335; !truthy(t261015) ? t261015 : ({ Value t261014 = G.KITS_92; element(t261014, get(build9_103335, NM(135), SITE(172656))); }); }); Value step4_103337 = (equal(n3_103328, TX(2865)) ? get(job3_103334, NM(397), SITE(172657)) : (equal(n3_103328, TX(2855)) ? ({ const Value t261019 = ({ Value t261017; t261017 = ({ const Value t261018 = get(c2_103333, NM(1915), SITE(172658)); if (t261018.none()) goto L261016; get(t261018, NM(397), SITE(172659)); }); L261016: t261017; }); truthy(t261019) ? t261019 : TX(2743); }) : (equal(n3_103328, TX(159)) ? x_103330 : (equal(n3_103328, TX(41)) ? TX(2750) : TX(662))))); bool done2_103338 = !truthy(({ Value t261021; t261021 = ({ const Value t261022 = get(c2_103333, NM(1915), SITE(172660)); if (t261022.none()) goto L261020; get(t261022, NM(12), SITE(172661)); }); L261020: t261021; })); Value who4_103339 = (equal(n3_103328, TX(159)) ? w_103331 : (equal(n3_103328, TX(41)) ? TX(2886) : TX(2880))); Value act5_103340 = (equal(step4_103337, TX(662)) ? TX(2742) : ({ Value t261024; t261024 = ({ const Value t261028 = ({ const Value t261026 = ({ const Value t261025 = kit5_103336; if (t261025.none()) goto L261023; get(t261025, NM(626), SITE(172662)); }); ({ const Value t261027[] = {Value(function(w19564, "", 1, {step4_103337}, 2))}; invoke(t261026, NM(355), SITE(172663), t261027, uint32_t(1)); }); }); if (t261028.none()) goto L261023; get(t261028, NM(1977), SITE(172664)); }); L261023: t261024; }));
if ((!truthy(act5_103340) || (equal(act5_103340, TX(2742)) && !done2_103338))) {
return null;
}
bool whole3_103341 = (equal(step4_103337, TX(662)) ? ({ Value t261029 = get(b_103332, NM(110), SITE(172665)); !equal(t261029, get(c2_103333, NM(110), SITE(172666))); }) : !!truthy(({ Value t261031; t261031 = ({ const Value t261032 = get(get(build9_103335, NM(1916), SITE(172667)), NM(1095), SITE(172668)); if (t261032.none()) goto L261030; get(t261032, NM(270), SITE(172669)); }); L261030: t261031; }))); Value room8_103342 = ({ const Value t261033 = self; ({ const Value t261034[] = {who4_103339}; invoke(t261033, NM(53), SITE(172670), t261034, uint32_t(1)); }); }); Value last4_103343 = ({ const Value t261035[] = {next3_103327}; call(G.jobShow_4789, undefined, t261035, uint32_t(1)); });
return ({ const Value t261036 = self; ({ const Value t261037[] = {next3_103327, id_103329, room8_103342, act5_103340, made(SHAPE(2682), {Value((equal(act5_103340, TX(2742)) && !whole3_103341)), (equal(step4_103337, TX(662)) ? ({ const Value t261038[] = {get(b_103332, NM(110), SITE(172671))}; call(G.engineOf_90, undefined, t261038, uint32_t(1)); }) : ({ const Value t261039[] = {get(b_103332, NM(110), SITE(172672))}; call(G.bodyOf_89, undefined, t261039, uint32_t(1)); })), (equal(step4_103337, TX(662)) ? ({ const Value t261040[] = {get(b_103332, NM(110), SITE(172673))}; call(G.bodyOf_89, undefined, t261040, uint32_t(1)); }) : get(kit5_103336, NM(1840), SITE(172674))), (equal(({ const Value t261041[] = {room8_103342}; call(G.HOST_5219, undefined, t261041, uint32_t(1)); }), who4_103339) ? null : who4_103339), Value((equal(who4_103339, TX(2884)) && !!truthy(({ Value t261043; t261043 = ({ const Value t261044 = last4_103343; if (t261044.none()) goto L261042; get(t261044, NM(3890), SITE(172675)); }); L261042: t261043; })))), Value(function(w19565, "engine", 1, {next3_103327, c2_103333, self}, 2))})}; invoke(t261036, NM(890), SITE(172676), t261037, uint32_t(5)); }); });
}
// S24 164195
Value w19569(const Call& c) { Globals& G = *now_; (void)c;     Value t_103356 = c[0]; Value a2_103357 = c[1]; Value b_103358 = c[2]; 
return ({ const Value t261109[] = {Value(({ double t261110 = (num(t_103356) - num(a2_103357)); (t261110 / (num(b_103358) - num(a2_103357))); }))}; call(G.ease21_5230, undefined, t261109, uint32_t(1)); });
}
// flash3 164561
Value w19632(const Call& c) { Globals& G = *now_; (void)c;     Value x_103514 = c[0]; Value V3_103515 = c[1]; Value t_103516 = c[2]; Value at14_103517 = c[3]; 
for (Walk t261347(at14_103517); t261347.next();) { Value a2_103518 = t261347.now();
if (truthy(({ const Value t261348[] = {t_103516, a2_103518, add(a2_103518, Value(0.16))}; call(G.on11_5259, undefined, t261348, uint32_t(3)); }))) {
{
(void)({ const Value t261349 = glue({TX(1530), Value((0.75 * (1.0 - ((num(t_103516) - num(a2_103518)) / 0.16)))), TX(21)}); set(x_103514, NM(25), t261349, SITE(172948)); t261349; });
(void)({ const Value t261350 = x_103514; ({ const Value t261351[] = {Value(0.0), Value(0.0), get(V3_103515, NM(4), SITE(172949)), get(V3_103515, NM(182), SITE(172950))}; invoke(t261350, NM(44), SITE(172951), t261351, uint32_t(4)); }); });
}
}
}
return undefined;
}
// cam 165354
Value w19743(const Call& c) { Globals& G = *now_; (void)c;     Value c2_103928 = c[0]; 
Value l_103929 = ({ const Value t262322 = G.lot3_5325; ({ const Value t262323[] = {c2_103928}; invoke(t262322, NM(801), SITE(173537), t262323, uint32_t(1)); }); }); Value e_103930 = ({ const Value t262324 = G.lot3_5325; ({ const Value t262325[] = {l_103929}; invoke(t262324, NM(75), SITE(173538), t262325, uint32_t(1)); }); }); double f3_103931 = Jmin(1.0, ({ Value t262326 = get(c2_103928, NM(167), SITE(173539)); (num(t262326) / num(add(e_103930, Value(2.4)))); }));
if (truthy(get(c2_103928, NM(450), SITE(173540)))) {
return made(SHAPE(197), {Value((num(e_103930) / 2.0)), Value(f3_103931)});
}
Value at14_103932 = ({ const Value t262327 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0), Value(4.0)}); ({ const Value t262328[] = {Value(function(w19744, "", 2, {l_103929, c2_103928}, 2)), Value(0.0)}; invoke(t262327, NM(498), SITE(173541), t262328, uint32_t(2)); }); }); Value u_103933 = ({ const Value t262329[] = {get(c2_103928, NM(122), SITE(173542)), Value((G.SIGN3_5323 + 0.1)), Value((G.SIGN3_5323 + 1.9))}; call(G.st_5288, undefined, t262329, uint32_t(3)); }); double z_103934 = Jmax(0.6, f3_103931);
return made(SHAPE(197), {({ const Value t262330[] = {at14_103932, ({ const Value t262331[] = {Value((num(get(element(l_103929, 3.0), NM(235), SITE(173543))) - 0.6)), Value(0.0), e_103930}; call(G.clamp46_5285, undefined, t262331, uint32_t(3)); }), u_103933}; call(G.mix34_5286, undefined, t262330, uint32_t(3)); }), ({ const Value t262332[] = {Value(1.0), Value(z_103934), u_103933}; call(G.mix34_5286, undefined, t262332, uint32_t(3)); })});
}
// base 165360
Value w19745(const Call& c) { Globals& G = *now_; (void)c;     Value p_103937 = c[0]; Value b_103938 = c[1]; Value d_103939 = c[2]; 
Value R3_103940 = ({ const Value t262336[] = {Value(77.0)}; call(G.rng7_5289, undefined, t262336, uint32_t(1)); }); Value l_103941 = ({ const Value t262337 = G.lot3_5325; ({ const Value t262338[] = {made(SHAPE(2347), {d_103939})}; invoke(t262337, NM(801), SITE(173548), t262338, uint32_t(1)); }); }); Value e_103942 = ({ const Value t262339 = G.lot3_5325; ({ const Value t262340[] = {l_103941}; invoke(t262339, NM(75), SITE(173549), t262340, uint32_t(1)); }); });
(void)({ const Value t262341[] = {p_103937, b_103938}; call(G.sky_5300, undefined, t262341, uint32_t(2)); });
{ Value a2_103945 = Value((num(element(b_103938, 0.0)) - 1.0));
for (; ({ Value t262344 = a2_103945; less(t262344, element(b_103938, 1.0), 0); }); (void)(a2_103945 = ({ Value t262342 = a2_103945; add(t262342, add(Value(3.1), call(R3_103940, undefined, nullptr, uint32_t(0)))); }))) {
{
double h4_103946 = (2.6 + (1.7 * num(call(R3_103940, undefined, nullptr, uint32_t(0))))); Value w_103947 = add(Value(2.5), call(R3_103940, undefined, nullptr, uint32_t(0)));
(void)({ const Value t262345 = p_103937; ({ const Value t262346[] = {a2_103945, Value(0.0), w_103947, Value(h4_103946), ({ Value t262347 = listed({TX(16942), TX(16943), TX(16944)}); element(t262347, double(i32((num(call(R3_103940, undefined, nullptr, uint32_t(0))) * 3.0)) | i32(0.0))); }), Value(0.0)}; invoke(t262345, NM(126), SITE(173550), t262346, uint32_t(6)); }); });
{ double y_103948 = 0.9;
for (; (y_103948 < (h4_103946 - 0.5)); (void)(y_103948 = (y_103948 + 0.8))) {
{ double q2_103949 = 0.25;
for (; ({ double t262350 = q2_103949; (t262350 < (num(w_103947) - 0.4)); }); (void)(q2_103949 = (q2_103949 + 0.62))) {
(void)({ const Value t262351 = p_103937; ({ const Value t262352[] = {({ Value t262353 = a2_103945; add(t262353, Value(q2_103949)); }), Value(y_103948), Value(0.3), Value(0.44), TX(16945), Value(0.0)}; invoke(t262351, NM(126), SITE(173551), t262352, uint32_t(6)); }); });
} }
} }
}
} }
(void)({ const Value t262354 = p_103937; ({ const Value t262355[] = {element(b_103938, 0.0), Value(0.1), Value(({ Value t262356 = element(b_103938, 1.0); (num(t262356) - num(element(b_103938, 0.0))); })), Value(1.5), TX(16946), Value(0.0)}; invoke(t262354, NM(126), SITE(173552), t262355, uint32_t(6)); }); });
{ Value a2_103950 = element(b_103938, 0.0);
for (; ({ Value t262358 = a2_103950; less(t262358, element(b_103938, 1.0), 0); }); (void)(a2_103950 = add(a2_103950, Value(0.13)))) {
{
(void)({ const Value t262359 = p_103937; ({ const Value t262360[] = {listed({listed({a2_103950, Value(0.1)}), listed({add(a2_103950, Value(1.4)), Value(1.6)})}), TX(16947), Value(0.012)}; invoke(t262359, NM(183), SITE(173553), t262360, uint32_t(3)); }); });
(void)({ const Value t262361 = p_103937; ({ const Value t262362[] = {listed({listed({a2_103950, Value(0.1)}), listed({Value((num(a2_103950) - 1.4)), Value(1.6)})}), TX(16947), Value(0.012)}; invoke(t262361, NM(183), SITE(173554), t262362, uint32_t(3)); }); });
}
} }
{ double a2_103951 = std::ceil(num(element(b_103938, 0.0)));
for (; ({ double t262364 = a2_103951; less(Value(t262364), element(b_103938, 1.0), 0); }); (void)(a2_103951 = (a2_103951 + 2.4))) {
(void)({ const Value t262365 = p_103937; ({ const Value t262366[] = {Value(a2_103951), Value(0.0), Value(0.07), Value(1.72), TX(16948), Value(1.0)}; invoke(t262365, NM(126), SITE(173555), t262366, uint32_t(6)); }); });
} }
double H6_103943 = (num(get(element(l_103941, 3.0), NM(235), SITE(173556))) - 3.2);
(void)({ const Value t262367 = p_103937; ({ const Value t262368[] = {Value(H6_103943), Value(0.22), Value(3.4), Value(2.35), TX(16949)}; invoke(t262367, NM(126), SITE(173557), t262368, uint32_t(5)); }); });
{ double y_103952 = 0.45;
for (; (y_103952 < 2.5); (void)(y_103952 = (y_103952 + 0.2))) {
(void)({ const Value t262370 = p_103937; ({ const Value t262371[] = {listed({listed({Value(H6_103943), Value(y_103952)}), listed({Value((H6_103943 + 3.4)), Value(y_103952)})}), TX(16950), Value(0.012)}; invoke(t262370, NM(183), SITE(173558), t262371, uint32_t(3)); }); });
} }
(void)({ const Value t262372 = p_103937; ({ const Value t262373[] = {Value((H6_103943 - 0.15)), Value(2.55), Value(3.7), Value(0.16), TX(16951)}; invoke(t262372, NM(126), SITE(173559), t262373, uint32_t(5)); }); });
(void)({ const Value t262374 = p_103937; ({ const Value t262375[] = {Value((H6_103943 + 2.35)), Value(0.24), Value(0.8), Value(1.95), TX(4173)}; invoke(t262374, NM(126), SITE(173560), t262375, uint32_t(5)); }); });
(void)({ const Value t262376 = p_103937; ({ const Value t262377[] = {Value((H6_103943 + 0.35)), Value(1.5), Value(1.4), Value(0.72), TX(16940)}; invoke(t262376, NM(126), SITE(173561), t262377, uint32_t(5)); }); });
for (Walk t262378(listed({Value((H6_103943 + 0.2)), Value((H6_103943 + 2.9))})); t262378.next();) { Value a2_103953 = t262378.now();
(void)({ const Value t262379 = p_103937; ({ const Value t262380[] = {a2_103953, Value(0.0), Value(0.3), Value(0.24), TX(1586)}; invoke(t262379, NM(126), SITE(173562), t262380, uint32_t(5)); }); });
}
(void)({ const Value t262381 = p_103937; ({ const Value t262382[] = {TX(3849), Value((H6_103943 + 2.75)), Value(2.26), Value(0.16), TX(5431)}; invoke(t262381, NM(122), SITE(173563), t262382, uint32_t(5)); }); });
(void)({ const Value t262383[] = {p_103937, b_103938, Value(0.16), TX(16952), TX(16953), R3_103940, Value(14.0)}; call(G.wet6_5301, undefined, t262383, uint32_t(7)); });
for (Walk t262384(l_103941); t262384.next();) { Value a2_103954 = t262384.now();
{
(void)({ const Value t262385 = p_103937; ({ const Value t262386[] = {listed({listed({Value((({ Value t262387 = get(a2_103954, NM(235), SITE(173564)); (num(t262387) - (num(lengthOf(get(a2_103954, NM(1385), SITE(173565)), SITE(173566))) / 2.0)); }) - 0.5)), Value(0.1)}), listed({Value((({ Value t262388 = get(a2_103954, NM(235), SITE(173567)); (num(t262388) - (num(lengthOf(get(a2_103954, NM(1385), SITE(173568)), SITE(173569))) / 2.0)); }) - 0.66)), Value((-0.62))})}), TX(16954), Value(0.05)}; invoke(t262385, NM(183), SITE(173570), t262386, uint32_t(3)); }); });
}
}
(void)({ const Value t262389 = p_103937; ({ const Value t262390[] = {element(b_103938, 0.0), Value((-1.05)), Value(({ Value t262391 = element(b_103938, 1.0); (num(t262391) - num(element(b_103938, 0.0))); })), Value(0.14), TX(16955), Value(1.0)}; invoke(t262389, NM(126), SITE(173571), t262390, uint32_t(6)); }); });
(void)({ const Value t262392 = p_103937; ({ const Value t262393[] = {element(b_103938, 0.0), Value(G.DEEP6_5292), Value(({ Value t262394 = element(b_103938, 1.0); (num(t262394) - num(element(b_103938, 0.0))); })), Value(((-1.05) - G.DEEP6_5292)), ({ const Value t262395 = p_103937; ({ const Value t262396[] = {Value(0.0), Value((-1.05)), Value(0.0), Value(G.DEEP6_5292), listed({Value(0.0), TX(16956)}), listed({Value(1.0), TX(5656)})}; invoke(t262395, NM(236), SITE(173572), t262396, uint32_t(6)); }); }), Value(0.0)}; invoke(t262392, NM(126), SITE(173573), t262393, uint32_t(6)); }); });
(void)({ const Value t262397[] = {p_103937, listed({listed({add(get(element(l_103941, 0.0), NM(235), SITE(173574)), Value(0.6)), Value((-0.42)), Value(0.8)}), listed({Value((num(get(element(l_103941, 2.0), NM(235), SITE(173575))) - 0.3)), Value((-0.55)), Value(1.1)}), listed({get(element(l_103941, 4.0), NM(235), SITE(173576)), Value((-0.4)), Value(0.8)}), listed({get(element(l_103941, 1.0), NM(235), SITE(173577)), Value((-1.7)), Value(1.2)}), listed({add(get(element(l_103941, 3.0), NM(235), SITE(173578)), Value(0.5)), Value((-1.6)), Value(1.4)})})}; call(G.pools3_5302, undefined, t262397, uint32_t(2)); });
(void)({ const Value t262398 = l_103941; ({ const Value t262399[] = {Value(function(w19746, "", 2, {p_103937}, 2))}; invoke(t262398, NM(21), SITE(173579), t262399, uint32_t(1)); }); });
(void)({ const Value t262402 = ({ const Value t262400 = G.lot3_5325; ({ const Value t262401[] = {l_103941}; invoke(t262400, NM(881), SITE(173580), t262401, uint32_t(1)); }); }); ({ const Value t262403[] = {Value(function(w19747, "", 1, {p_103937}, 2))}; invoke(t262402, NM(21), SITE(173581), t262403, uint32_t(1)); }); });
Value X_103944 = ({ const Value t262404 = G.lot3_5325; ({ const Value t262405[] = {l_103941}; invoke(t262404, NM(379), SITE(173582), t262405, uint32_t(1)); }); });
for (Walk t262406(listed({Value((-1.15)), Value(1.15)})); t262406.next();) { Value a2_103959 = t262406.now();
(void)({ const Value t262407 = p_103937; ({ const Value t262408[] = {listed({listed({add(X_103944, a2_103959), Value(0.1)}), listed({add(X_103944, a2_103959), Value(2.75)})}), TX(1636), Value(0.11)}; invoke(t262407, NM(255), SITE(173583), t262408, uint32_t(3)); }); });
}
(void)({ const Value t262409 = p_103937; ({ const Value t262410[] = {Value((num(X_103944) - 1.75)), Value(2.62), Value(3.5), Value(1.1), TX(16957), G.INK16_5284, Value(0.06), Value(0.03)}; invoke(t262409, NM(126), SITE(173584), t262410, uint32_t(8)); }); });
(void)({ const Value t262411 = p_103937; ({ const Value t262412[] = {Value((num(X_103944) - 1.66)), Value(2.71), Value(3.32), Value(0.92), TX(16958), Value(0.0), Value(0.04)}; invoke(t262411, NM(126), SITE(173585), t262412, uint32_t(7)); }); });
return undefined;
}
// him2 167984
Value f20093(bool back5_105359, Value p_105353, Value t_105354, double r_105358, double l_105357) { Globals& G = *now_; 
if (back5_105359) {
(void)({ const Value t266089 = p_105353; ({ const Value t266090[] = {Value(0.0), Value(0.12), Value(function(w20094, "", 1, {t_105354, Value(r_105358), Value(l_105357)}, 2))}; invoke(t266089, NM(431), SITE(176180), t266090, uint32_t(3)); }); });
} else {
(void)({ const Value t266091[] = {p_105353, t_105354, TX(4575), listed({listed({Value(0.0), Value(l_105357)}), listed({Value(2.6), Value(r_105358)}), listed({Value(2.7), Value(r_105358)})}), Value(object())}; call(G.walk3_5424, undefined, t266091, uint32_t(5)); });
}
return undefined;
}
// function 168766
Value w20224(const Call& c) { (void)c;   const double W8_105672 = num(c.fn->held_()[0]); const double H6_105673 = num(c.fn->held_()[1]); const double Y_105671 = num(c.fn->held_()[2]);  Value p2_105693 = c[0]; 
(void)({ const Value t267107 = p2_105693; ({ const Value t267108[] = {Value(0.0), Value(0.0), Value(W8_105672), Value(H6_105673), TX(17305), Value(0.0)}; invoke(t267107, NM(126), SITE(176560), t267108, uint32_t(6)); }); });
{ double i_105694 = 0.0;
for (; ((i_105694 * 0.19) < H6_105673); (i_105694 = (i_105694 + 1.0))) {
(void)({ const Value t267110 = p2_105693; ({ const Value t267111[] = {listed({listed({Value(0.0), Value(((i_105694 * 0.19) - Y_105671))}), listed({Value(W8_105672), Value(((i_105694 * 0.19) - Y_105671))})}), TX(17306), Value(0.004)}; invoke(t267110, NM(183), SITE(176561), t267111, uint32_t(3)); }); });
} }
return undefined;
}
// over 169971
Value w20399(const Call& c) { (void)c;     Value p_106236 = c[0]; 
(void)({ const Value t268505 = p_106236; ({ const Value t268506[] = {Value(1.45), Value(2.6), Value(0.8), listed({Value(255.0), Value(236.0), Value(190.0)}), Value(0.7)}; invoke(t268505, NM(314), SITE(177284), t268506, uint32_t(5)); }); });
(void)({ const Value t268507 = p_106236; ({ const Value t268508[] = {Value(4.4), Value(2.3), Value(0.8), listed({Value(255.0), Value(220.0), Value(150.0)}), Value(0.3)}; invoke(t268507, NM(314), SITE(177285), t268508, uint32_t(5)); }); });
return undefined;
}
// function 170069
Value w20417(const Call& c) { Globals& G = *now_; (void)c;     Value p2_106278 = c[0]; 
return ({ const Value t268633[] = {p2_106278}; call(G.pegboard_1531, undefined, t268633, uint32_t(1)); });
}
// inspect 170179
Value w20437(const Call& c) { (void)c;     Value q2_106321 = c[0]; 
return made(SHAPE(2791), {listed({Value(5.7), Value(0.55), Value(0.34)}), Value(6.6), Value(0.55), listed({Value(222.0), Value(222.0), Value(218.0)}), listed({listed({Value(0.6), TX(4408), Value((-6.0)), Value(0.4)}), listed({Value(1.4), TX(4408), Value((-6.0)), Value(0.45)}), listed({Value(2.2), TX(4408), Value((-6.0)), Value(0.5)}), listed({Value(3.0), TX(4408), Value((-6.0)), Value(0.55)}), listed({Value(4.0), TX(17806), Value((-16.0)), Value(0.9), Value(0.8)})}), Value(function(w20438, "back", 3, {q2_106321}, 2)), Value(function(w20439, "live", 3, {}, 2))});
}
// link 170467
Value w20472(const Call& c) { (void)c;     Value p_106432 = c[0]; Value w_106433 = c[1]; Value h4_106434 = c[2]; Value t269083 = c[3]; if (t269083.undef()) t269083 = TX(17845); Value c2_106435 = t269083; 
(void)({ const Value t269084 = c2_106435; set(get(p_106432, NM(7), SITE(177537)), NM(158), t269084, SITE(177538)); t269084; });
(void)({ Value t269088 = get(p_106432, NM(7), SITE(177540)); ({ const Value t269087 = ({ const Value t269085 = p_106432; ({ const Value t269086[] = {Value(0.006)}; invoke(t269085, NM(4), SITE(177539), t269086, uint32_t(1)); }); }); set(t269088, NM(162), t269087, SITE(177541)); t269087; }); });
(void)({ const Value t269089 = get(p_106432, NM(7), SITE(177542)); invoke(t269089, NM(159), SITE(177543), nullptr, uint32_t(0)); });
{ double a2_106436 = (-num(h4_106434));
for (; ({ double t269091 = a2_106436; less(Value(t269091), add(w_106433, h4_106434), 0); }); (void)(a2_106436 = (a2_106436 + 0.135))) {
{
(void)({ const Value t269092 = get(p_106432, NM(7), SITE(177544)); ({ const Value t269093[] = {Value(a2_106436), Value(0.0)}; invoke(t269092, NM(166), SITE(177545), t269093, uint32_t(2)); }); });
(void)({ const Value t269094 = get(p_106432, NM(7), SITE(177546)); ({ const Value t269095[] = {add(Value(a2_106436), h4_106434), h4_106434}; invoke(t269094, NM(165), SITE(177547), t269095, uint32_t(2)); }); });
(void)({ const Value t269096 = get(p_106432, NM(7), SITE(177548)); ({ const Value t269097[] = {add(Value(a2_106436), h4_106434), Value(0.0)}; invoke(t269096, NM(166), SITE(177549), t269097, uint32_t(2)); }); });
(void)({ const Value t269098 = get(p_106432, NM(7), SITE(177550)); ({ const Value t269099[] = {Value(a2_106436), h4_106434}; invoke(t269098, NM(165), SITE(177551), t269099, uint32_t(2)); }); });
}
} }
(void)({ const Value t269100 = get(p_106432, NM(7), SITE(177552)); invoke(t269100, NM(163), SITE(177553), nullptr, uint32_t(0)); });
return undefined;
}
// scene 171585
Value w20694(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   const Value t270866 = listOf(c[0]); Value name_107119 = element(t270866, 1.0); Value t270867 = element(t270866, 2.0); if (t270867.undef()) t270867 = TX(2); Value here3_107120 = t270867; 
(void)({ const Value t270868 = name_107119; set(self, NM(179), t270868, SITE(178620)); t270868; });
(void)({ Value t270872 = get(self, NM(1393), SITE(178625)); ({ const Value t270871 = ({ const Value t270869 = self; ({ const Value t270870[] = {get(self, NM(601), SITE(178621)), name_107119, get(self, NM(1615), SITE(178622)), get(self, NM(53), SITE(178623))}; invoke(t270869, NM(909), SITE(178624), t270870, uint32_t(4)); }); }); set(t270872, NM(1035), t270871, SITE(178626)); t270871; }); });
(void)({ Value t270874 = get(get(self, NM(1393), SITE(178627)), NM(217), SITE(178628)); ({ const Value t270873 = add(name_107119, Value(chance())); set(t270874, NM(193), t270873, SITE(178629)); t270873; }); });
(void)({ const Value t270875 = get(self, NM(1393), SITE(178630)); ({ const Value t270876[] = {name_107119, here3_107120}; invoke(t270875, NM(2571), SITE(178631), t270876, uint32_t(2)); }); });
return undefined;
}
// perGal 171685
Value w20714(const Call& c) { Globals& G = *now_; (void)c;     Value t_107147 = c[0]; 
return (equal(element(get(get(G.U_21, NM(554), SITE(178783)), NM(2330), SITE(178784)), 1.0), TX(18109)) ? ({ const Value t270998 = t_107147; ({ const Value t270999[] = {regex(TX(18108), "g"), Value(function(w20715, "", 2, {}, 2))}; invoke(t270998, NM(1537), SITE(178782), t270999, uint32_t(2)); }); }) : t_107147);
}
// function 172138
Value w20774(const Call& c) { (void)c;   const Value s2_107242 = c.fn->held_()[0];  Value __107243 = c[0]; Value k_107244 = c[1]; 
return glue({TX(18152), (less(k_107244, get(s2_107242, NM(1958), SITE(179461)), 0) ? TX(2415) : TX(2)), TX(13838)});
}
// function 172173
Value w20794(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value c2_107289 = c[0]; 
return ({ const Value t271734 = self; ({ const Value t271735[] = {c2_107289}; invoke(t271734, NM(1380), SITE(179605), t271735, uint32_t(1)); }); });
}
// wall 172339
Value w20872(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value s2_107477 = get(self, NM(77), SITE(180187)); Value o_107478 = get(s2_107477, NM(479), SITE(180188)); Value raced2_107479 = ({ const Value t272314 = ({ Arr* t272308 = array(1); spread(t272308, ({ const Value t272309[] = {({ const Value t272312 = ({ const Value t272310 = global(NM(50), SITE(180189)); ({ const Value t272311[] = {get(s2_107477, NM(2031), SITE(180190))}; invoke(t272310, NM(1296), SITE(180191), t272311, uint32_t(1)); }); }); ({ const Value t272313[] = {Value(function(w20873, "", 1, {}, 2))}; invoke(t272312, NM(472), SITE(180192), t272313, uint32_t(1)); }); })}; construct(global(NM(454), SITE(180193)), t272309, uint32_t(1)); })); Value{t272308}; }); ({ const Value t272315[] = {Value(function(w20875, "", 2, {}, 2))}; invoke(t272314, NM(67), SITE(180194), t272315, uint32_t(1)); }); }); bool won_107480 = less(lengthOf(get(o_107478, NM(1939), SITE(180195)), SITE(180196)), Value(0.0), 1);
(void)({ const Value t272316 = get(self, NM(75), SITE(180197)); ({ const Value t272317[] = {made(SHAPE(2887), {glue({get(s2_107477, NM(106), SITE(180198)), TX(197), get(o_107478, NM(395), SITE(180199)), TX(197), raced2_107479, TX(197), get(o_107478, NM(1939), SITE(180200))}), raced2_107479, (won_107480 ? lengthOf(get(s2_107477, NM(2037), SITE(180201)), SITE(180202)) : Value(0.0)), glue({TX(18336), (truthy(lengthOf(raced2_107479, SITE(180204))) ? glue({TX(18337), lengthOf(raced2_107479, SITE(180203)), TX(18338)}) : TX(18339)), TX(18340), (won_107480 ? TX(18341) : TX(2))})})}; invoke(t272316, NM(448), SITE(180205), t272317, uint32_t(1)); }); });
return TX(18342);
}
// function 172351
Value w20883(const Call& c) { (void)c;   const Value g_107496 = c.fn->held_()[0];   
return glue({TX(18348), ({ const Value t272360 = ({ const Value t272358 = get(g_107496, NM(74), SITE(180239)); ({ const Value t272359[] = {Value(function(w20884, "", 1, {}, 2))}; invoke(t272358, NM(16), SITE(180240), t272359, uint32_t(1)); }); }); ({ const Value t272361[] = {TX(2)}; invoke(t272360, NM(17), SITE(180241), t272361, uint32_t(1)); }); }), TX(2694)});
}
// hand7 172358
Value f20893(Value a2_107518) { 
return (equal(element(a2_107518, 0.0), TX(2733)) ? TX(2886) : (truthy(({ const Value t272456 = listed({TX(178), TX(2865)}); ({ const Value t272457[] = {element(a2_107518, 0.0)}; invoke(t272456, NM(277), SITE(180326), t272457, uint32_t(1)); }); })) ? TX(2880) : (truthy(({ const Value t272454 = listed({TX(625), TX(4532), TX(4533)}); ({ const Value t272455[] = {element(a2_107518, 0.0)}; invoke(t272454, NM(277), SITE(180325), t272455, uint32_t(1)); }); })) ? element(a2_107518, 3.0) : (equal(element(a2_107518, 0.0), TX(2385)) ? element(a2_107518, 2.0) : null))));
}
// dress7 172618
Value w20946(const Call& c) { Globals& G = *now_; (void)c;      
Value own8_107610 = ({ const Value t272779 = G.store4_4339; ({ const Value t272780[] = {TX(4183), Value(object())}; invoke(t272779, NM(176), SITE(180638), t272780, uint32_t(2)); }); });
for (Walk t272781(({ Arr* t272782 = array(2); spread(t272782, G.cars5_5562); spread(t272782, G.swaps_5561); Value{t272782}; })); t272781.next();) { Value c2_107611 = t272781.now();
(void)({ const Value t272783[] = {get(c2_107611, NM(110), SITE(180639)), (({ Value t272796 = ({ Value t272794; t272794 = get(({ const Value t272795 = get(G.S36_5584, NM(1784), SITE(180648)); if (t272795.none()) goto L272793; get(t272795, NM(930), SITE(180649)); }), NM(110), SITE(180650)); L272793: t272794; }); equal(t272796, get(c2_107611, NM(110), SITE(180651))); }) ? ({ const Value t272784 = get(get(get(G.S36_5584, NM(1784), SITE(180640)), NM(930), SITE(180641)), NM(1021), SITE(180642)); !t272784.none() ? t272784 : Value(0.0); }) : ({ const Value t272792 = ({ const Value t272790 = element(own8_107610, get(c2_107611, NM(110), SITE(180643))); !t272790.none() ? t272790 : (less(get(c2_107611, NM(110), SITE(180646)), Value(0.0), 0) ? ({ Value t272786; t272786 = ({ const Value t272789 = ({ const Value t272787 = call(G.built2_5563, undefined, nullptr, uint32_t(0)); ({ const Value t272788[] = {Value(function(w20947, "", 1, {c2_107611}, 2))}; invoke(t272787, NM(355), SITE(180644), t272788, uint32_t(1)); }); }); if (t272789.none()) goto L272785; get(t272789, NM(1021), SITE(180645)); }); L272785: t272786; }) : null); }); !t272792.none() ? t272792 : ({ const Value t272791[] = {get(c2_107611, NM(110), SITE(180647))}; call(G.first_1265, undefined, t272791, uint32_t(1)); }); }))}; call(G.wear3_1267, undefined, t272783, uint32_t(2)); });
}
return undefined;
}
// function 172737
Value w20955(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t272830 = G.fresh3_5603; invoke(t272830, NM(2410), SITE(180696), nullptr, uint32_t(0)); });
}
// function 173269
Value w20991(const Call& c) { (void)c;     Value p_107675 = c[0]; 
return Value(({ Value t273227 = global(NM(10), SITE(181032)); (num(t273227) - num(get(({ const Value t273226 = p_107675; invoke(t273226, NM(11), SITE(181033), nullptr, uint32_t(0)); }), NM(13), SITE(181034)))); }));
}
// handUp 173575
Value w21027(const Call& c) { Globals& G = *now_; (void)c;      
(void)(G.pulled_5678 = false);
if (((!truthy(G.handOff_5675) && !G.handSelf_5676) && (({ Value t273428 = ({ const Value t273427 = global(NM(1028), SITE(181268)); invoke(t273427, NM(939), SITE(181269), nullptr, uint32_t(0)); }); (num(t273428) - num(G.handAt_5674)); }) > 350.0))) {
(void)({ const Value t273429[] = {Value(false)}; call(G.hand6_5677, undefined, t273429, uint32_t(1)); });
}
return undefined;
}
// footer 174370
Value w21226(const Call& c) { Globals& G = *now_; (void)c;     Value k_107929 = c[0]; 
return (truthy(({ const bool t274412 = equal(k_107929, TX(4414)); t274412 ? Value(t274412) : ({ const Value t274411 = get(G.S36_5584, NM(1784), SITE(182211)); !truthy(t274411) ? t274411 : element(G.INRACE_5787, k_107929); }); })) ? glue({TX(18870)}) : glue({TX(18871), k_107929, TX(13926), (truthy(({ const Value t274406 = G.isStd_5822; const Value t274407 = element(t274406, k_107929); call(t274407, t274406, nullptr, uint32_t(0)); })) ? TX(13927) : TX(2)), TX(13933), (equal(k_107929, TX(4828)) ? add(TX(18872), get(({ Value t274408 = G.LEVELS3_4009; element(t274408, get(G.S36_5584, NM(422), SITE(182207))); }), NM(64), SITE(182208))) : TX(18873)), TX(4841), (truthy(({ const Value t274409 = call(G.flatWay_5789, undefined, nullptr, uint32_t(0)); !truthy(t274409) ? t274409 : Value(!truthy(get(G.S36_5584, NM(1784), SITE(182209)))); })) ? glue({TX(18874), (truthy(G.sure2_5823) ? TX(18875) : TX(18876)), TX(4841)}) : TX(2)), TX(18877), (truthy(({ const Value t274410 = get(G.S36_5584, NM(1784), SITE(182210)); truthy(t274410) ? t274410 : call(G.flatWay_5789, undefined, nullptr, uint32_t(0)); })) ? TX(2) : glue({TX(18878), (truthy(G.sure2_5823) ? TX(18879) : TX(18876)), TX(4841)})), TX(2694)}));
}
// function 174444
Value w21236(const Call& c) { Globals& G = *now_; (void)c;     Value q2_107950 = c[0]; 
return Value(!equal(q2_107950, G.chosen_5799));
}
// race 174835
Value w21281(const Call& c) { Globals& G = *now_; (void)c;     Value run9_107978 = c[0]; Value o_107979 = c[1]; 
return ({ const Value t274722 = G.runs4_5837; ({ const Value t274723[] = {run9_107978, o_107979}; invoke(t274722, NM(1784), SITE(182497), t274723, uint32_t(2)); }); });
}
// alive 174841
Value w21291(const Call& c) { Globals& G = *now_; (void)c;      
return Value(equal(({ Value t274748; t274748 = ({ const Value t274749 = get(G.host3_5565, NM(1992), SITE(182515)); if (t274749.none()) goto L274747; get(t274749, NM(520), SITE(182516)); }); L274747: t274748; }), TX(14001)));
}
// still11 174949
Value w21313(const Call& c) { Globals& G = *now_; (void)c;      
return Value((less(get(get(G.host3_5565, NM(939), SITE(182591)), NM(1830), SITE(182592)), Value(3.0), 0) && !((equal(get(G.S36_5584, NM(1019), SITE(182593)), TX(38)) && less(call(G.phase_5745, undefined, nullptr, uint32_t(0)), Value(1.0), 3)) && less(call(G.phase_5745, undefined, nullptr, uint32_t(0)), Value(3.0), 2))));
}
// idleRev 175221
Value w21368(const Call& c) { Globals& G = *now_; (void)c;     Value t_108047 = c[0]; 
Value now4_108048 = ({ const Value t274995 = global(NM(1028), SITE(182713)); invoke(t274995, NM(939), SITE(182714), nullptr, uint32_t(0)); });
if (!(((((((equal(get(G.S36_5584, NM(1019), SITE(182715)), TX(2787)) && !G.shut2_5599) && less(get(t_108047, NM(2322), SITE(182716)), Value(0.0), 1)) && equal(get(t_108047, NM(35), SITE(182717)), Value(0.0))) && !truthy(get(t_108047, NM(2387), SITE(182718)))) && less(get(G.S36_5584, NM(1866), SITE(182719)), Value(0.15), 1)) && (std::fabs(num(get(t_108047, NM(1830), SITE(182720)))) < 2.0)) && !truthy(get(get(G.S36_5584, NM(930), SITE(182721)), NM(927), SITE(182722))))) {
(void)(G.revAt_5869 = now4_108048);
}
return Value(((num(now4_108048) - num(G.revAt_5869)) > 1000.0));
}
void endOf14() {}
extern const Place PLACES14[] = {{(const void*)f52, "townfolk.js:65 disc"},
{(const void*)w136, "germanykit.js:14 disc"},
{(const void*)w162, "germanykit.js:64 function"},
{(const void*)f169, "form.js:56 done"},
{(const void*)f268, "window.js:21 man4"},
{(const void*)f363, "road.js:20 keep4"},
{(const void*)f376, "road.js:32 prev"},
{(const void*)f393, "road.js:49 could"},
{(const void*)f417, "road.js:183 made4"}, {(const void*)w417, "road.js:183 made4"},
{(const void*)f538, "figure.js:159 area5"}, {(const void*)w538, "figure.js:159 area5"},
{(const void*)w551, "figure.js:175 function"},
{(const void*)w580, "figure.js:208 case"},
{(const void*)w690, "fauna.js:222 eyeAt"},
{(const void*)f692, "fauna.js:273 fowl"},
{(const void*)w801, "roadstop.js:20 function"},
{(const void*)w819, "roadstop.js:39 text"},
{(const void*)w869, "restplace.js:46 function"},
{(const void*)w1022, "stationlocal.js:123 function"},
{(const void*)w1029, "stationlocal.js:125 function"},
{(const void*)g1038, "stationlocal.js:131 function"}, {(const void*)w1038, "stationlocal.js:131 function"},
{(const void*)w1061, "stationlocal.js:147 function"},
{(const void*)w1104, "stationwild.js:17 function"},
{(const void*)g1197, "stationwild.js:55 function"}, {(const void*)w1197, "stationwild.js:55 function"},
{(const void*)g1411, "stationmoon.js:20 function"}, {(const void*)w1411, "stationmoon.js:20 function"},
{(const void*)w1520, "carlines.js:78 function"},
{(const void*)f1526, "carforms.js:383 patch2"},
{(const void*)w1535, "carforms.js:393 function"},
{(const void*)w1622, "carart.js:1300 function"},
{(const void*)w1691, "carart.js:1473 function"},
{(const void*)w1811, "roadcut.js:39 function"},
{(const void*)w1836, "roaddust.js:10 verge2"},
{(const void*)w1891, "roadpaint.js:69 function"},
{(const void*)w1908, "roadpaint.js:81 function"},
{(const void*)f1979, "roadview.js:219 top2"},
{(const void*)f2066, "roadview.js:445 r"}, {(const void*)w2066, "roadview.js:445 r"},
{(const void*)f2238, "roadview.js:179 kit5"},
{(const void*)w2284, "roadview.js:281 laneSign"},
{(const void*)f2320, "roadview.js:689 X"},
{(const void*)w2332, "roadview.js:763 function"},
{(const void*)f2469, "nevadaland.js:55 mirror4"},
{(const void*)w2535, "nevadaland.js:174 function"},
{(const void*)w2590, "nevadacity.js:161 function"},
{(const void*)w2701, "africamarket.js:91 function"},
{(const void*)f2762, "asiaview.js:166 tar"}, {(const void*)w2762, "asiaview.js:166 tar"},
{(const void*)w2797, "asiaplaces.js:59 function"},
{(const void*)f2813, "asiaplaces.js:102 oldstreet"},
{(const void*)f2868, "africaplaces.js:97 shops"},
{(const void*)w2870, "africaplaces.js:101 function"},
{(const void*)w3091, "mooncity.js:97 function"},
{(const void*)w3108, "mooncity.js:110 function"},
{(const void*)f3356, "dreamview.js:98 W8"},
{(const void*)f3510, "japantokyo.js:193 r"},
{(const void*)w3523, "japantokyo.js:216 function"},
{(const void*)w3553, "japantowns.js:24 function"},
{(const void*)f3608, "japansights.js:90 gasholder"}, {(const void*)w3608, "japansights.js:90 gasholder"},
{(const void*)f3660, "coarse.js:27 slopes"},
{(const void*)f3673, "coarse.js:47 W8"},
{(const void*)f3727, "portal.js:53 p0"},
{(const void*)f3737, "borewall.js:8 pool4"},
{(const void*)f3765, "borewall.js:57 flag3"},
{(const void*)f3769, "bridges.js:9 drop"},
{(const void*)f3797, "bridges.js:47 pt"},
{(const void*)f3873, "mend.js:15 put6"},
{(const void*)f3895, "alive.js:8 under5"},
{(const void*)f3915, "stop.js:67 h4"},
{(const void*)f4056, "form3.js:192 r"},
{(const void*)w4215, "meet.js:103 function"},
{(const void*)f4240, "lines.js:10 w"},
{(const void*)w4326, "skin.js:15 function"},
{(const void*)f4349, "skin.js:30 fade"},
{(const void*)f4368, "solid.js:10 dim12"},
{(const void*)w4410, "solid.js:47 function"},
{(const void*)f4440, "solid.js:67 hub2"},
{(const void*)w4580, "traffic.js:151 function"},
{(const void*)f4630, "out.js:79 s2"},
{(const void*)w4776, "rival.js:13 function"},
{(const void*)w4903, "builder.js:56 dream"},
{(const void*)f4950, "story.js:530 n3"}, {(const void*)w4950, "story.js:530 n3"},
{(const void*)w4980, "career.js:180 function"},
{(const void*)f4994, "career.js:283 entrants"},
{(const void*)w5032, "career.js:397 function"},
{(const void*)f5080, "career.js:688 eventsNow"},
{(const void*)w5143, "career.js:841 function"},
{(const void*)f5147, "career.js:847 finishLadder"},
{(const void*)w5182, "career.js:923 function"},
{(const void*)w5235, "shopyard.js:8 function"},
{(const void*)w5272, "shoprudy.js:39 function"},
{(const void*)f5564, "shopshed.js:29 blanket"},
{(const void*)w5604, "shopshed.js:165 function"},
{(const void*)w5611, "shopshed.js:173 function"},
{(const void*)w5659, "shopshed.js:233 fx"},
{(const void*)w5737, "shoppaint.js:12 at"},
{(const void*)w5767, "shopacts.js:23 function"},
{(const void*)w5845, "shopacts.js:147 function"},
{(const void*)w5917, "shopdeal.js:112 function"},
{(const void*)w5919, "shopdeal.js:113 function"},
{(const void*)f6025, "main.js:94 sets"}, {(const void*)w6025, "main.js:94 sets"},
{(const void*)w6158, "draw.js:86 clear"},
{(const void*)w6162, "draw.js:100 metric"},
{(const void*)f6471, "dials.js:68 has9"},
{(const void*)w6493, "dials.js:95 crackle"},
{(const void*)w6530, "dials.js:148 screw"},
{(const void*)w6563, "dials.js:211 pos"},
{(const void*)w6591, "dials.js:292 back"},
{(const void*)w6602, "dials.js:316 back"},
{(const void*)w6691, "dials.js:442 back"},
{(const void*)w6799, "clocks.js:135 on"},
{(const void*)w6831, "clocks.js:220 function"},
{(const void*)w6940, "ready.js:12 function"},
{(const void*)w7045, "trains.js:7 n"},
{(const void*)w7076, "mould.js:8 parse"},
{(const void*)w7137, "water.js:81 wet"},
{(const void*)w7152, "germanyview.js:6 function"},
{(const void*)w7202, "germanchurches.js:6 tri"},
{(const void*)f7295, "alpsview.js:33 X"},
{(const void*)w7385, "alpsview.js:153 krampus"},
{(const void*)w7459, "germanysights.js:118 houseboats"},
{(const void*)w7515, "germanyland.js:45 stacks"},
{(const void*)w7518, "germanyland.js:48 shed"},
{(const void*)w7606, "germanylittles.js:20 allotment"},
{(const void*)f7787, "roadfast.js:29 W0"},
{(const void*)w7820, "roadfast.js:82 function"},
{(const void*)w7908, "roadroom.js:61 function"},
{(const void*)w7933, "roadhand.js:41 band"},
{(const void*)w7971, "roadround.js:16 may"},
{(const void*)w8014, "traffic.js:92 halt"},
{(const void*)w8069, "figure.js:38 squat"},
{(const void*)w8094, "figure.js:64 flute"},
{(const void*)w8149, "figure.js:119 skate"},
{(const void*)w8170, "fauna.js:10 rgb3"},
{(const void*)w8253, "roadside.js:58 runs"},
{(const void*)w8319, "stationroom.js:24 step"},
{(const void*)w8346, "roadstop.js:11 laneZ"},
{(const void*)g8447, "stationlocal.js:34 function"}, {(const void*)w8447, "stationlocal.js:34 function"},
{(const void*)g8565, "stationplays.js:119 function"}, {(const void*)w8565, "stationplays.js:119 function"},
{(const void*)w8690, "stationlife.js:173 function"},
{(const void*)w8765, "stationlife.js:253 courier"},
{(const void*)w8867, "roadherd.js:40 soon2"},
{(const void*)w8906, "paint.js:75 draw"},
{(const void*)w9036, "shopthings.js:1 Pen"},
{(const void*)w9235, "cloudpaint.js:155 frac"},
{(const void*)w9300, "weather.js:67 kind"},
{(const void*)w9341, "wild.js:17 when"},
{(const void*)w9509, "shopthings.js:35 shade"},
{(const void*)w9618, "shopwrecks.js:77 function"},
{(const void*)w9653, "outside.js:14 doomed"},
{(const void*)w9660, "roaddust.js:7 dustOf"},
{(const void*)w9710, "light.js:147 lampAt"},
{(const void*)w9744, "roadview.js:49 solid"},
{(const void*)w9751, "roadview.js:59 one"},
{(const void*)w9759, "roadview.js:92 at"},
{(const void*)w9827, "alpssights.js:39 grandhotel"},
{(const void*)w9852, "alpssights.js:80 twincastles"},
{(const void*)w9940, "alpsland.js:18 single"},
{(const void*)w9969, "alpsland.js:65 function"},
{(const void*)w10422, "nevadasights.js:51 slotgate"},
{(const void*)w10543, "nevadalittles.js:23 flock"},
{(const void*)w10548, "nevadalittles.js:27 walkers"},
{(const void*)w10617, "nevadalittles.js:123 sheepdrive"},
{(const void*)w10749, "nevada.js:32 species"},
{(const void*)w10821, "africahouses.js:6 lamp4"},
{(const void*)w10874, "africalittles.js:44 each"},
{(const void*)w11060, "stalls.js:22 function"},
{(const void*)w11079, "africamarket.js:13 greens"},
{(const void*)w11091, "africamarket.js:23 hens"},
{(const void*)w11098, "africamarket.js:27 function"},
{(const void*)w11191, "asiaview.js:77 sheen"},
{(const void*)w11370, "asiaplaces.js:195 brickshrines"},
{(const void*)w11421, "asiaplaces.js:260 S8"},
{(const void*)w11502, "africaplaces.js:182 wonderhouse"},
{(const void*)w11522, "africaplaces.js:207 herders"},
{(const void*)f11530, "africaplaces.js:215 up6"},
{(const void*)w11568, "africa.js:32 rainNorth"},
{(const void*)w11581, "africa.js:65 species"},
{(const void*)w11726, "asia.js:120 function"},
{(const void*)w11749, "floridaview.js:24 baldcypress"},
{(const void*)f11786, "floridaview.js:147 w"},
{(const void*)w11857, "floridaview.js:236 turtlenest"},
{(const void*)w11876, "floridaview.js:255 kayaks"},
{(const void*)w11894, "floridaview.js:274 deerherd"},
{(const void*)f11922, "floridaview.js:353 r"}, {(const void*)w11922, "floridaview.js:353 r"},
{(const void*)w11935, "floridaplaces.js:11 function"},
{(const void*)f11997, "floridaplaces.js:181 f3"},
{(const void*)w12097, "floridaplaces.js:282 function"},
{(const void*)w12100, "floridaplaces.js:286 mareandfoal"},
{(const void*)w12146, "florida.js:5 warm11"},
{(const void*)w12199, "florida.js:109 function"},
{(const void*)w12268, "moonstamp.js:35 step2"},
{(const void*)w12315, "moontown.js:25 garden"},
{(const void*)f12320, "moontown.js:36 r"},
{(const void*)w12376, "moontown.js:99 stall"},
{(const void*)w12425, "mooncity.js:43 haze"},
{(const void*)w12482, "moonlockview.js:9 function"},
{(const void*)f12631, "dreamview.js:119 q2"},
{(const void*)w12797, "japantokyo.js:137 office"},
{(const void*)w12803, "japantokyo.js:153 function"},
{(const void*)w12822, "japantokyo.js:224 function"},
{(const void*)w12890, "japanplaces.js:53 pleasureship"},
{(const void*)w12910, "japanplaces.js:74 function"},
{(const void*)w12942, "japanlittles.js:4 P28"},
{(const void*)w12984, "japanlittles.js:65 function"},
{(const void*)w13073, "japanlittles.js:154 bloom2"},
{(const void*)f13087, "japancars.js:40 yen"},
{(const void*)w13455, "sites.js:357 siteOf"},
{(const void*)w13490, "close.js:14 function"},
{(const void*)w13501, "close.js:19 function"},
{(const void*)w13516, "close.js:41 function"},
{(const void*)w13539, "moon.js:38 roof"},
{(const void*)f13644, "moon.js:130 at14"},
{(const void*)w13664, "moon.js:150 ground"},
{(const void*)w13698, "moon.js:158 function"},
{(const void*)w13804, "form3.js:12 cross3"},
{(const void*)w13838, "houses.js:8 function"},
{(const void*)w13875, "loose.js:4 clamp13"},
{(const void*)w13927, "skyline.js:8 nevada"},
{(const void*)w13954, "scene.js:40 under"},
{(const void*)w13991, "scene.js:99 function"},
{(const void*)w14157, "scene.js:243 function"},
{(const void*)w14300, "solid.js:4 function"},
{(const void*)w14323, "traffic.js:15 shell2"},
{(const void*)w14610, "traffic.js:560 rear"},
{(const void*)w14623, "traffic.js:588 function"},
{(const void*)w14675, "traffic.js:658 back"},
{(const void*)w14737, "eight.js:297 rear"},
{(const void*)w14747, "eight.js:406 front"},
{(const void*)w14815, "young.js:44 tread"},
{(const void*)w14962, "icons.js:4 hull5"},
{(const void*)w15045, "tells.js:7 dark4"},
{(const void*)w15106, "cars2.js:60 bonnet"},
{(const void*)w15125, "cars2.js:204 draw"},
{(const void*)w15150, "groupc.js:5 function"},
{(const void*)w15174, "hoods.js:7 swell"},
{(const void*)w15204, "hoods.js:51 draw"},
{(const void*)w15276, "out.js:21 function"},
{(const void*)w15369, "rules.js:38 changed"},
{(const void*)w15479, "sunmap.js:21 all"},
{(const void*)w15486, "others.js:12 stands2"},
{(const void*)w15488, "others.js:16 keyOf"},
{(const void*)w15504, "others.js:49 rested"},
{(const void*)w15515, "others.js:68 pair"},
{(const void*)w15530, "fall.js:36 function"},
{(const void*)w15576, "view.js:23 spot"},
{(const void*)w15608, "view.js:73 function"},
{(const void*)w15675, "room.js:34 box"},
{(const void*)w15683, "room.js:45 gap"},
{(const void*)w15693, "room.js:52 function"},
{(const void*)w15828, "cab.js:59 dial"},
{(const void*)w15868, "heat.js:4 noise2"},
{(const void*)w15870, "heat.js:6 paper"},
{(const void*)w16001, "scene.js:451 breath"},
{(const void*)w16060, "scene.js:657 function"},
{(const void*)w16071, "crash.js:9 hex11"},
{(const void*)w16072, "crash.js:9 function"},
{(const void*)w16101, "crash.js:102 sparks"},
{(const void*)w16162, "strip.js:17 busy"},
{(const void*)f16258, "garage.js:35 settle3"}, {(const void*)w16258, "garage.js:35 settle3"},
{(const void*)w16367, "crowd.js:230 function"},
{(const void*)w16380, "crowd.js:249 drop"},
{(const void*)w16419, "surroundlife.js:7 hours"},
{(const void*)w16558, "surroundlife.js:153 function"},
{(const void*)w16578, "surroundlife.js:173 function"},
{(const void*)w16622, "surroundlife.js:208 function"},
{(const void*)w16651, "surround.js:40 function"},
{(const void*)w16783, "surround.js:165 function"},
{(const void*)w16909, "station.js:112 C5"},
{(const void*)g16992, "radio.js:32 load"}, {(const void*)w16992, "radio.js:32 load"},
{(const void*)g17023, "announcer.js:38 at"}, {(const void*)w17023, "announcer.js:38 at"},
{(const void*)f17067, "announcer.js:82 ago"}, {(const void*)w17067, "announcer.js:82 ago"},
{(const void*)w17095, "announcer.js:104 function"},
{(const void*)w17126, "stage.js:24 setCar"},
{(const void*)w17336, "echo.js:5 fades"},
{(const void*)w17437, "tour.js:180 car"},
{(const void*)w17440, "tour.js:183 floor"},
{(const void*)w17457, "tour.js:204 level2"},
{(const void*)w17542, "rumble.js:35 function"},
{(const void*)w17577, "story.js:68 then"},
{(const void*)w17587, "story.js:86 tease"},
{(const void*)w17650, "story.js:209 then"},
{(const void*)w17663, "story.js:233 ask"},
{(const void*)w17726, "story.js:332 ask"},
{(const void*)w17867, "career.js:82 a"},
{(const void*)w18045, "career.js:492 ok"},
{(const void*)w18063, "career.js:497 ok"},
{(const void*)w18133, "career.js:562 function"},
{(const void*)w18258, "career.js:908 summary"},
{(const void*)w18306, "career.js:989 function"},
{(const void*)w18326, "career.js:1004 function"},
{(const void*)w18351, "career.js:1011 function"},
{(const void*)w18391, "career.js:1040 function"},
{(const void*)f18471, "careerrun.js:85 set7"},
{(const void*)w18526, "shoprudy.js:67 function"},
{(const void*)w18548, "shopmarta.js:1 LIVE"},
{(const void*)w18665, "shopunder.js:14 lies2"},
{(const void*)w18712, "shopollie.js:87 css10"},
{(const void*)w18713, "shopollie.js:100 function"},
{(const void*)w18778, "shopollie.js:178 at"},
{(const void*)w18794, "shopollie.js:182 at"},
{(const void*)w18847, "shophome.js:1 things"},
{(const void*)w18871, "shopdrive.js:25 key5"},
{(const void*)w18920, "shophome.js:27 cold2"},
{(const void*)w19117, "shopshed.js:101 function"},
{(const void*)w19187, "shopacts.js:43 lean4"},
{(const void*)w19194, "shopacts.js:169 function"},
{(const void*)w19338, "shoplife.js:57 function"},
{(const void*)f19385, "shopsound.js:30 read6"},
{(const void*)w19456, "shop.js:57 function"},
{(const void*)w19560, "shopview.js:43 swap"},
{(const void*)w19569, "shopdeal.js:6 S24"},
{(const void*)w19632, "shopbig.js:21 flash3"},
{(const void*)w19743, "firstplaces.js:106 cam"},
{(const void*)w19745, "firstplaces.js:107 base"},
{(const void*)f20093, "weekcard.js:111 him2"},
{(const void*)w20224, "weekcard.js:193 function"},
{(const void*)w20399, "storyart.js:121 over"},
{(const void*)w20417, "storyart.js:131 function"},
{(const void*)w20437, "storyart.js:138 inspect"},
{(const void*)w20472, "storyart.js:164 link"},
{(const void*)w20694, "storyview.js:49 scene"},
{(const void*)w20714, "careerview.js:13 perGal"},
{(const void*)w20774, "careerview.js:137 function"},
{(const void*)w20794, "careerview.js:157 function"},
{(const void*)w20872, "careerview.js:246 wall"},
{(const void*)w20883, "careerview.js:251 function"},
{(const void*)f20893, "careerview.js:255 hand7"},
{(const void*)w20946, "main.js:56 dress7"},
{(const void*)w20955, "main.js:85 function"},
{(const void*)w20991, "main.js:206 function"},
{(const void*)w21027, "main.js:262 handUp"},
{(const void*)w21226, "main.js:414 footer"},
{(const void*)w21236, "main.js:425 function"},
{(const void*)w21281, "main.js:479 race"},
{(const void*)w21291, "main.js:479 alive"},
{(const void*)w21313, "main.js:497 still11"},
{(const void*)w21368, "main.js:542 idleRev"},
{(const void*)endOf14, nullptr}};
extern const size_t PLACED14 = sizeof PLACES14 / sizeof(Place);
