#include "game.hpp"
// function 7775
Value w59(const Call& c) { (void)c;   const Value sh2_6598 = c.fn->held_()[0];  Value u_6600 = c[0]; 
double w_6601 = 0.016;
double y_6602 = Jmax(0.012, num(u_6600));
{ double i_6603 = 0.0;
for (; ({ double t519 = i_6603; less(Value(t519), lengthOf(sh2_6598, SITE(414)), 0); }); (i_6603 = (i_6603 + 1.0))) {
{
const Value t520 = listOf(element(sh2_6598, i_6603)); Value a2_6604 = element(t520, 0.0); Value b_6605 = element(t520, 1.0); const Value t522 = listOf(element(sh2_6598, ({ double t521 = (i_6603 + 1.0); Jmod(t521, num(lengthOf(sh2_6598, SITE(415)))); }))); Value p_6606 = element(t522, 0.0); Value q2_6607 = element(t522, 1.0);
if (({ bool t523 = less(b_6605, Value(y_6602), 2); (t523 == less(q2_6607, Value(y_6602), 2)); })) {
continue;
}
(void)(w_6601 = ({ double t526 = w_6601; Jmax(t526, std::fabs(num(add(a2_6604, Value(({ double t525 = ({ double t524 = (num(p_6606) - num(a2_6604)); (t524 * (y_6602 - num(b_6605))); }); (t525 / (num(q2_6607) - num(b_6605))); })))))); }));
}
} }
return Value(w_6601);
}
// function 8071
Value w85(const Call& c) { (void)c;     Value p_6828 = c[0]; Value i_6829 = c[1]; 
return listed({element(p_6828, 0.0), add(element(p_6828, 1.0), Value(0.004))});
}
// cover 8491
bool f122(Value K_7154, Value z_7155, Value i0_7156, Value N8_7157, Value x02_7158, Value dx_7159, Value SP_7160, Value Y_7161, Value col_7162, Value share6_7163, double al_7164) { Globals& G = *now_; if (missing(al_7164)) al_7164 = 1.0; 
const Value t1364 = K_7154; needObject(t1364); Value c2_7165 = get(t1364, NM(99), SITE(855)); Value css11_7166 = get(t1364, NM(188), SITE(856)); Value q2_7167 = ({ const Value t1365 = K_7154; ({ const Value t1366[] = {z_7155, ({ const Value t1367 = K_7154; ({ const Value t1368[] = {({ const Value t1369 = get(K_7154, NM(190), SITE(857)); ({ const Value t1370[] = {col_7162}; invoke(t1369, NM(229), SITE(858), t1370, uint32_t(1)); }); }), Value(0.8)}; invoke(t1367, NM(245), SITE(859), t1368, uint32_t(2)); }); })}; invoke(t1365, NM(248), SITE(860), t1366, uint32_t(2)); }); }); Value g_7168 = ({ const Value t1371 = c2_7165; ({ const Value t1372[] = {x02_7158, Value(0.0), add(x02_7158, Value(((num(N8_7157) - 1.0) * num(SP_7160)))), Value(0.0)}; invoke(t1371, NM(225), SITE(861), t1372, uint32_t(4)); }); });
double any2_7169 = 0.0;
{ double e_7170 = 0.0;
for (; (e_7170 <= 12.0); (e_7170 = (e_7170 + 1.0))) {
{
Value v_7171 = ({ const Value t1374[] = {({ const Value t1375[] = {Value((num(add(i0_7156, Value(({ double t1376 = (e_7170 / 12.0); (t1376 * (num(N8_7157) - 1.0)); })))) * num(dx_7159)))}; call(share6_7163, undefined, t1375, uint32_t(1)); })}; call(G.clamp_25, undefined, t1374, uint32_t(1)); });
(void)(any2_7169 = Jmax(any2_7169, num(v_7171)));
(void)({ const Value t1377 = g_7168; ({ const Value t1378[] = {Value((e_7170 / 12.0)), ({ const Value t1379[] = {q2_7167, Value((num(v_7171) * al_7164))}; call(css11_7166, undefined, t1379, uint32_t(2)); })}; invoke(t1377, NM(226), SITE(862), t1378, uint32_t(2)); }); });
}
} }
if ((any2_7169 < 0.01)) {
return false;
}
(void)({ const Value t1380 = c2_7165; invoke(t1380, NM(132), SITE(863), nullptr, uint32_t(0)); });
{ double i_7172 = 0.0;
for (; less(Value(i_7172), N8_7157, 0); (i_7172 = (i_7172 + 1.0))) {
(void)({ const Value t1382 = c2_7165; ({ const Value t1383[] = {add(x02_7158, Value((i_7172 * num(SP_7160)))), element(Y_7161, i_7172)}; invoke(t1382, NM(138), SITE(864), t1383, uint32_t(2)); }); });
} }
(void)({ const Value t1384 = c2_7165; ({ const Value t1385[] = {add(x02_7158, Value(((num(N8_7157) - 1.0) * num(SP_7160)))), add(get(K_7154, NM(258), SITE(865)), Value(2.0))}; invoke(t1384, NM(138), SITE(866), t1385, uint32_t(2)); }); });
(void)({ const Value t1386 = c2_7165; ({ const Value t1387[] = {x02_7158, add(get(K_7154, NM(258), SITE(867)), Value(2.0))}; invoke(t1386, NM(138), SITE(868), t1387, uint32_t(2)); }); });
(void)({ const Value t1388 = c2_7165; invoke(t1388, NM(137), SITE(869), nullptr, uint32_t(0)); });
(void)({ const Value t1389 = g_7168; set(c2_7165, NM(49), t1389, SITE(870)); t1389; });
(void)({ const Value t1390 = c2_7165; invoke(t1390, NM(134), SITE(871), nullptr, uint32_t(0)); });
return true;
}
// driftOf 9132
Value f137(Value K_7265) { Globals& G = *now_; 
if (!truthy(get(K_7265, NM(90), SITE(1047)))) {
return Value(0.0);
}
Value d_7266 = ({ const Value t1584 = G.DRIFT_324; ({ const Value t1585[] = {get(K_7265, NM(90), SITE(1048))}; invoke(t1584, NM(147), SITE(1049), t1585, uint32_t(1)); }); });
if (!truthy(d_7266)) {
(void)({ const Value t1586 = G.DRIFT_324; ({ const Value t1587[] = {get(K_7265, NM(90), SITE(1050)), (d_7266 = made(SHAPE(21), {get(K_7265, NM(94), SITE(1051)), Value(0.0)}))}; invoke(t1586, NM(150), SITE(1052), t1587, uint32_t(2)); }); });
}
if (({ Value t1588 = get(K_7265, NM(94), SITE(1053)); !equal(t1588, get(d_7266, NM(93), SITE(1054))); })) {
{
(void)({ const Value t1589 = d_7266; const Value t1591 = get(t1589, NM(0), SITE(1055)); const double t1592 = (num(t1591) - ({ double t1596 = (num(({ const Value t1593 = get(get(K_7265, NM(91), SITE(1056)), NM(237), SITE(1057)); truthy(t1593) ? t1593 : Value(0.0); })) * 0.22); (t1596 * num(({ const Value t1594[] = {Value(({ Value t1595 = get(K_7265, NM(94), SITE(1058)); (num(t1595) - num(get(d_7266, NM(93), SITE(1059)))); })), Value(0.0), Value(0.5)}; call(G.clamp_25, undefined, t1594, uint32_t(3)); }))); })); set(t1589, NM(0), Value(t1592), SITE(1060)); t1592; });
(void)({ Value t1598 = d_7266; ({ const Value t1597 = get(K_7265, NM(94), SITE(1061)); set(t1598, NM(93), t1597, SITE(1062)); t1597; }); });
}
}
return get(d_7266, NM(0), SITE(1063));
}
// owns 16637
Value f350(Value c2_8747, Value what_8748, Box* owners_8302, Box* seed2_8275, Box* REG_8278, Box* journeys9_8285, Box* JOURNEYS_8279) { Globals& G = *now_; 
return ({ const Value t4609 = ({ const Value t4605 = G.MANY3_246; ({ const Value t4606[] = {what_8748}; invoke(t4605, NM(10), SITE(2972), t4606, uint32_t(1)); }); }); truthy(t4609) ? t4609 : Value(({ Value t4608 = ({ Value t4607 = get(c2_8747, NM(327), SITE(2973)); f348(t4607, f340(what_8748), owners_8302, seed2_8275, REG_8278, journeys9_8285, JOURNEYS_8279); }); equal(t4608, get(c2_8747, NM(78), SITE(2974))); })); });
}
// step3 17163
Value f381(Value s2_8858, Value t_8859, Value at11_8335, Box* find_8315, Box* sky2_8330, Box* windAt_8333, Box* land_8277, Box* self2_8341, Box* here3_8314, Box* seed2_8275, Box* of2_8329, Box* day0_8283, Box* journeys9_8285, Box* JOURNEYS_8279, Box* N8_8293, Box* chapters_8287, Box* build7_8311, Box* blend3_8319, Box* REG_8278, Box* EDGE4_8318) { if (missing(t_8859)) t_8859 = Value(12.0); 
Value a2_8860 = f309(s2_8858, t_8859, find_8315, sky2_8330, windAt_8333, land_8277, self2_8341, here3_8314, seed2_8275, of2_8329, day0_8283, journeys9_8285, JOURNEYS_8279, N8_8293, chapters_8287, build7_8311, blend3_8319, REG_8278, EDGE4_8318);
return listed({get(a2_8860, NM(364), SITE(3117)), get(a2_8860, NM(338), SITE(3118)), get(a2_8860, NM(70), SITE(3119)), ({ const Value t4757 = get(a2_8860, NM(484), SITE(3120)); !t4757.none() ? t4757 : get(a2_8860, NM(463), SITE(3121)); }), get(a2_8860, NM(237), SITE(3122))});
}
Value w381(const Call& c) { (void)c; const Value at11_8335 = c.fn->held_()[0]; Box* find_8315 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* sky2_8330 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* windAt_8333 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* land_8277 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* self2_8341 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* here3_8314 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* seed2_8275 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* of2_8329 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* day0_8283 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* journeys9_8285 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* JOURNEYS_8279 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* N8_8293 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* chapters_8287 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* build7_8311 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* blend3_8319 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* REG_8278 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* EDGE4_8318 = reinterpret_cast<Box*>(c.fn->held_()[17].b); return Value(f381(c[0], c[1], at11_8335, find_8315, sky2_8330, windAt_8333, land_8277, self2_8341, here3_8314, seed2_8275, of2_8329, day0_8283, journeys9_8285, JOURNEYS_8279, N8_8293, chapters_8287, build7_8311, blend3_8319, REG_8278, EDGE4_8318)); }
// heading 17200
Value w394(const Call& c) { Globals& G = *now_; (void)c;   Box* find_8315 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* here3_8314 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* journeys9_8285 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* JOURNEYS_8279 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* seed2_8275 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* N8_8293 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* chapters_8287 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* build7_8311 = reinterpret_cast<Box*>(c.fn->held_()[7].b);  Value s2_8897 = c[0]; 
Value c2_8898 = f353(s2_8897, here3_8314, journeys9_8285, JOURNEYS_8279, seed2_8275, N8_8293, chapters_8287, build7_8311); double u_8899 = ({ double t4787 = (num(s2_8897) - num(get(c2_8898, NM(324), SITE(3145)))); (t4787 / num(get(c2_8898, NM(190), SITE(3146)))); });
return ({ const Value t4788[] = {Value(f351(c2_8898, seed2_8275)), Value(f351(f323(c2_8898, journeys9_8285, JOURNEYS_8279, seed2_8275), seed2_8275)), ({ const Value t4789[] = {Value(u_8899)}; call(G.S_27, undefined, t4789, uint32_t(1)); })}; call(G.mix_26, undefined, t4788, uint32_t(3)); });
}
// sticks 22423
Value w534(const Call& c) { (void)c;   const Value L2_9763 = c.fn->held_()[0]; const Value x_9775 = c.fn->held_()[1]; const Value y_9776 = c.fn->held_()[2]; const Value tint4_9767 = c.fn->held_()[3]; const Value line8_9768 = c.fn->held_()[4]; const Value c2_9764 = c.fn->held_()[5]; const Value w_9765 = c.fn->held_()[6];   
const Value t7124 = listOf(L2_9763); Value a2_9807 = element(t7124, 0.0); Value b_9808 = element(t7124, 1.0);
(void)({ Value t7126 = listed({listed({Value((num(x_9775) - 0.02)), add(y_9776, Value(0.06))}), listed({add(x_9775, Value(0.1)), Value(0.02)})}); f495(t7126, 0.024, ({ const Value t7125[] = {TX(361)}; call(tint4_9767, undefined, t7125, uint32_t(1)); }), line8_9768, c2_9764, w_9765); });
(void)({ Value t7128 = listed({listed({Value((num(a2_9807) - 0.02)), add(b_9808, Value(0.06))}), listed({add(a2_9807, Value(0.08)), Value(0.02)})}); f495(t7128, 0.024, ({ const Value t7127[] = {TX(361)}; call(tint4_9767, undefined, t7127, uint32_t(1)); }), line8_9768, c2_9764, w_9765); });
return undefined;
}
// function 25443
Value w674(const Call& c) { (void)c;     Value l_10686 = c[0]; 
return element(l_10686, 1.0);
}
// function 26578
Value w716(const Call& c) { Globals& G = *now_; (void)c;   const double f3_11020 = num(c.fn->held_()[0]);  Value v_11021 = c[0]; 
return Value((num(v_11021) * (0.7 + (0.3 * num(({ const Value t11744[] = {Value(f3_11020), Value(2.0)}; call(G.hash2_866, undefined, t11744, uint32_t(2)); }))))));
}
// poly 26807
Value w742(const Call& c) { (void)c; Value self = c.self;  const Value c2_11152 = c.fn->held_()[0]; const Value css11_11154 = c.fn->held_()[1]; const Value ink_11151 = c.fn->held_()[2];  Value p_11177 = c[0]; Value fill_11178 = c[1]; Value t11943 = c[2]; if (t11943.undef()) t11943 = Value(true); Value stroke_11179 = t11943; Value t11944 = c[3]; if (t11944.undef()) t11944 = Value(1.0); Value al_11180 = t11944; 
(void)({ const Value t11945 = c2_11152; invoke(t11945, NM(132), SITE(7665), nullptr, uint32_t(0)); });
(void)({ const Value t11946 = p_11177; ({ const Value t11947[] = {Value(function(w743, "", 2, {c2_11152, self}, 2))}; invoke(t11946, NM(12), SITE(7666), t11947, uint32_t(1)); }); });
(void)({ const Value t11948 = c2_11152; invoke(t11948, NM(137), SITE(7667), nullptr, uint32_t(0)); });
if (truthy(fill_11178)) {
{
(void)({ const Value t11950 = ({ const Value t11949[] = {fill_11178, al_11180}; call(css11_11154, undefined, t11949, uint32_t(2)); }); set(c2_11152, NM(49), t11950, SITE(7668)); t11950; });
(void)({ const Value t11951 = c2_11152; invoke(t11951, NM(134), SITE(7669), nullptr, uint32_t(0)); });
}
}
if (truthy(stroke_11179)) {
{
(void)({ const Value t11952 = ink_11151; set(c2_11152, NM(131), t11952, SITE(7670)); t11952; });
(void)({ const double t11953 = 1.0; set(c2_11152, NM(135), Value(t11953), SITE(7671)); t11953; });
(void)({ const Value t11954 = c2_11152; invoke(t11954, NM(136), SITE(7672), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// slab2 27486
Value f772(Value xa_11337, Value xb_11338, Value za_11339, Value zb_11340, Value q2_11341, Value al_11342, Value X02_11310, Value X12_11311, Value c2_11303, Value css11_11305, Value PX_11308, Value PY_11309, Value world_11304) { Globals& G = *now_; if (missing(al_11342)) al_11342 = Value(1.0); 
if ((less(xb_11338, X02_11310, 0) || less(xa_11337, X12_11311, 1))) {
return undefined;
}
(void)({ const Value t12350 = c2_11303; invoke(t12350, NM(132), SITE(7964), nullptr, uint32_t(0)); });
(void)({ const Value t12351 = c2_11303; ({ Arr* t12352 = array(1); spread(t12352, f769(xa_11337, za_11339, PX_11308, PY_11309, world_11304)); const Value t12352r = invoke(t12351, NM(139), SITE(7965), t12352->a, uint32_t(t12352->n)); keep(t12352); t12352r; }); });
(void)({ const Value t12353 = c2_11303; ({ Arr* t12354 = array(1); spread(t12354, f769(xb_11338, za_11339, PX_11308, PY_11309, world_11304)); const Value t12354r = invoke(t12353, NM(138), SITE(7966), t12354->a, uint32_t(t12354->n)); keep(t12354); t12354r; }); });
(void)({ const Value t12355 = c2_11303; ({ Arr* t12356 = array(1); spread(t12356, f769(xb_11338, zb_11340, PX_11308, PY_11309, world_11304)); const Value t12356r = invoke(t12355, NM(138), SITE(7967), t12356->a, uint32_t(t12356->n)); keep(t12356); t12356r; }); });
(void)({ const Value t12357 = c2_11303; ({ Arr* t12358 = array(1); spread(t12358, f769(xa_11337, zb_11340, PX_11308, PY_11309, world_11304)); const Value t12358r = invoke(t12357, NM(138), SITE(7968), t12358->a, uint32_t(t12358->n)); keep(t12358); t12358r; }); });
(void)({ const Value t12359 = c2_11303; invoke(t12359, NM(137), SITE(7969), nullptr, uint32_t(0)); });
(void)({ const Value t12361 = ({ const Value t12360[] = {q2_11341, al_11342}; call(css11_11305, undefined, t12360, uint32_t(2)); }); set(c2_11303, NM(49), t12361, SITE(7970)); t12361; });
(void)({ const Value t12362[] = {Value(function(w773, "", 0, {c2_11303}, 2))}; call(G.plain_308, undefined, t12362, uint32_t(1)); });
return undefined;
}
Value w772(const Call& c) { (void)c; const Value X02_11310 = c.fn->held_()[0]; const Value X12_11311 = c.fn->held_()[1]; const Value c2_11303 = c.fn->held_()[2]; const Value css11_11305 = c.fn->held_()[3]; const Value PX_11308 = c.fn->held_()[4]; const Value PY_11309 = c.fn->held_()[5]; const Value world_11304 = c.fn->held_()[6]; return Value(f772(c[0], c[1], c[2], c[3], c[4], c[5], X02_11310, X12_11311, c2_11303, css11_11305, PX_11308, PY_11309, world_11304)); }
// function 28234
Value w857(const Call& c) { (void)c;   const Value d_11657 = c.fn->held_()[0]; const Value S37_11655 = c.fn->held_()[1];  Value a2_11659 = c[0]; Value i_11660 = c[1]; 
return ({ const Value t13545 = a2_11659; ({ const Value t13546[] = {({ Value t13547 = add(get(d_11657, NM(0), SITE(8612)), Value(0.8)); add(t13547, Value((num(i_11660) * 0.6))); }), get(S37_11655, NM(74), SITE(8613)), made(SHAPE(179), {Value(true)})}; invoke(t13545, NM(886), SITE(8614), t13546, uint32_t(3)); }); });
}
// function 28671
Value w933(const Call& c) { (void)c;     Value a2_11808 = c[0]; 
return ({ const Value t14455 = a2_11808; ({ const Value t14456[] = {Value(1.0), made(SHAPE(169), {Value(0.8)})}; invoke(t14455, NM(892), SITE(9243), t14456, uint32_t(2)); }); });
}
// function 30693
Value w1194(const Call& c) { (void)c;     Value a2_12395 = c[0]; Value i_12396 = c[1]; 
return Value(({ const double t18724 = (truthy(i_12396) ? (-1.0) : 1.0); set(a2_12395, NM(85), Value(t18724), SITE(12111)); t18724; }));
}
// function 30697
Value w1196(const Call& c) { (void)c;     Value a2_12400 = c[0]; 
return ({ const Value t18733 = a2_12400; ({ const Value t18734[] = {Value((-1.0))}; invoke(t18733, NM(892), SITE(12116), t18734, uint32_t(1)); }); });
}
// function 31381
static Sleeper g1268(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_12631 = c[0]; 
Value l_12632 = ({ const Value t20211[] = {S37_12631, listed({TX(653), TX(867), TX(16), TX(699)}), ({ const Value t20212 = S37_12631; ({ const Value t20213[] = {Value(1.0), Value(2.0)}; invoke(t20212, NM(887), SITE(13078), t20213, uint32_t(2)); }); })}; call(G.group3_934, undefined, t20211, uint32_t(3)); });
(void)(co_await Each{({ const Value t20214 = S37_12631; ({ Arr* t20215 = array(1); spread(t20215, ({ const Value t20216 = l_12632; ({ const Value t20217[] = {Value(function(w1269, "", 2, {}, 2))}; invoke(t20216, NM(41), SITE(13079), t20217, uint32_t(1)); }); })); const Value t20215r = invoke(t20214, NM(232), SITE(13080), t20215->a, uint32_t(t20215->n)); keep(t20215); t20215r; }); })});
(void)({ const Value t20218 = l_12632; ({ const Value t20219[] = {Value(function(w1270, "", 2, {}, 2))}; invoke(t20218, NM(12), SITE(13081), t20219, uint32_t(1)); }); });
{ double i_12637 = 0.0;
for (; (i_12637 < 3.0); (i_12637 = (i_12637 + 1.0))) {
(void)(co_await Each{({ const Value t20221 = S37_12631; ({ Arr* t20222 = array(1); spread(t20222, ({ const Value t20223 = l_12632; ({ const Value t20224[] = {Value(function(w1271, "", 2, {S37_12631}, 2))}; invoke(t20223, NM(41), SITE(13082), t20224, uint32_t(1)); }); })); const Value t20222r = invoke(t20221, NM(232), SITE(13083), t20222->a, uint32_t(t20222->n)); keep(t20222); t20222r; }); })});
} }
(void)(co_await Each{({ const Value t20225 = S37_12631; ({ Arr* t20226 = array(1); spread(t20226, ({ const Value t20227 = l_12632; ({ const Value t20228[] = {Value(function(w1272, "", 1, {}, 2))}; invoke(t20227, NM(41), SITE(13084), t20228, uint32_t(1)); }); })); const Value t20226r = invoke(t20225, NM(232), SITE(13085), t20226->a, uint32_t(t20226->n)); keep(t20226); t20226r; }); })});
co_return undefined;
}
Value w1268(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1268(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// rider2 31777
static Sleeper g1311(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_12762 = c[0]; Value car3_12763 = c[1]; Value i_12764 = c[2]; Value driver3_12765 = c[3]; 
(void)(co_await Each{({ const Value t21008 = S37_12762; ({ const Value t21009[] = {({ Value t21014 = ({ const Value t21010 = S37_12762; ({ const Value t21011[] = {Value(2.0), Value(9.0)}; invoke(t21010, NM(86), SITE(13589), t21011, uint32_t(2)); }); }); add(t21014, Value((num(i_12764) * num(({ const Value t21012 = S37_12762; ({ const Value t21013[] = {Value(4.0), Value(12.0)}; invoke(t21012, NM(86), SITE(13590), t21013, uint32_t(2)); }); }))))); })}; invoke(t21008, NM(822), SITE(13591), t21009, uint32_t(1)); }); })});
Value a2_12766 = ({ const Value t21015 = car3_12763; ({ const Value t21016[] = {({ const Value t21017 = S37_12762; ({ const Value t21018[] = {TX(867), TX(653), TX(699), TX(925), TX(702), TX(925), TX(16), TX(652)}; invoke(t21017, NM(887), SITE(13592), t21018, uint32_t(8)); }); }), Value((0.5 + (num(i_12764) * 0.4)))}; invoke(t21015, NM(892), SITE(13593), t21016, uint32_t(2)); }); }); bool kid3_12767 = less(get(a2_12766, NM(107), SITE(13594)), Value(0.8), 0); Value z_12768 = ({ Value t21023 = get(car3_12763, NM(77), SITE(13595)); add(t21023, (less(get(car3_12763, NM(74), SITE(13598)), Value(18.0), 1) ? Value((-num(({ const Value t21019 = S37_12762; ({ const Value t21020[] = {Value(0.2), Value(0.8)}; invoke(t21019, NM(86), SITE(13596), t21020, uint32_t(2)); }); })))) : ({ const Value t21021 = S37_12762; ({ const Value t21022[] = {Value(0.2), Value(0.8)}; invoke(t21021, NM(86), SITE(13597), t21022, uint32_t(2)); }); }))); });
Value x_12769 = ({ Value t21026 = get(car3_12763, NM(0), SITE(13599)); add(t21026, ({ const Value t21024 = S37_12762; ({ const Value t21025[] = {Value((-3.5)), Value(3.5)}; invoke(t21024, NM(86), SITE(13600), t21025, uint32_t(2)); }); })); }); Value k_12770 = (kid3_12767 ? ({ const Value t21027 = S37_12762; ({ const Value t21028[] = {TX(1117), TX(1275), TX(926), TX(1276), TX(1277), TX(1278)}; invoke(t21027, NM(887), SITE(13601), t21028, uint32_t(6)); }); }) : ({ const Value t21029 = S37_12762; ({ const Value t21030[] = {TX(1117), TX(46), TX(711), TX(744), TX(603), TX(1279), TX(1194), TX(656), TX(1276), TX(1280), TX(1278)}; invoke(t21029, NM(887), SITE(13602), t21030, uint32_t(11)); }); }));
if (equal(k_12770, TX(1117))) {
{
(void)(co_await Each{({ const Value t21031 = a2_12766; ({ const Value t21032[] = {({ const Value t21033 = S37_12762; ({ const Value t21034[] = {Value(10.0), Value(30.0)}; invoke(t21033, NM(86), SITE(13603), t21034, uint32_t(2)); }); })}; invoke(t21031, NM(331), SITE(13604), t21032, uint32_t(1)); }); })});
const Value t21036 = listOf(({ const Value t21035[] = {S37_12762}; call(G.snack_944, undefined, t21035, uint32_t(1)); })); Value has8_12771 = element(t21036, 0.0); Value pose3_12772 = element(t21036, 1.0);
(void)({ const Value t21037 = has8_12771; set(a2_12766, NM(10), t21037, SITE(13605)); t21037; });
(void)(co_await Each{({ const Value t21038 = a2_12766; ({ const Value t21039[] = {x_12769, z_12768, Value(object())}; invoke(t21038, NM(886), SITE(13606), t21039, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t21040 = a2_12766; ({ const Value t21041[] = {pose3_12772, ({ const Value t21042 = S37_12762; ({ const Value t21043[] = {Value(6.0), Value(18.0)}; invoke(t21042, NM(86), SITE(13607), t21043, uint32_t(2)); }); }), made(SHAPE(177), {({ const Value t21044 = S37_12762; ({ const Value t21045[] = {TX(333), TX(412), TX(390), TX(421)}; invoke(t21044, NM(887), SITE(13608), t21045, uint32_t(4)); }); })})}; invoke(t21040, NM(890), SITE(13609), t21041, uint32_t(3)); }); })});
(void)({ const Value t21046 = ({ 0.0; undefined; }); set(a2_12766, NM(10), t21046, SITE(13610)); t21046; });
}
} else {
if (equal(k_12770, TX(1275))) {
{
(void)(co_await Each{({ const Value t21047 = a2_12766; ({ const Value t21048[] = {x_12769, z_12768}; invoke(t21047, NM(886), SITE(13611), t21048, uint32_t(2)); }); })});
{ double n3_12773 = 0.0;
for (; (n3_12773 < 4.0); (n3_12773 = (n3_12773 + 1.0))) {
{
(void)(co_await Each{({ const Value t21050 = a2_12766; ({ const Value t21051[] = {TX(931), ({ const Value t21052 = S37_12762; ({ const Value t21053[] = {Value(1.5), Value(4.0)}; invoke(t21052, NM(86), SITE(13612), t21053, uint32_t(2)); }); })}; invoke(t21050, NM(890), SITE(13613), t21051, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21054 = a2_12766; ({ const Value t21055[] = {add(x_12769, ({ const Value t21056 = S37_12762; ({ const Value t21057[] = {Value((-1.5)), Value(1.5)}; invoke(t21056, NM(86), SITE(13614), t21057, uint32_t(2)); }); })), z_12768, made(SHAPE(179), {({ const Value t21058 = S37_12762; ({ const Value t21059[] = {Value(0.5)}; invoke(t21058, NM(571), SITE(13615), t21059, uint32_t(1)); }); })})}; invoke(t21054, NM(886), SITE(13616), t21055, uint32_t(3)); }); })});
if (truthy(({ const Value t21060 = S37_12762; ({ const Value t21061[] = {Value(0.2)}; invoke(t21060, NM(571), SITE(13617), t21061, uint32_t(1)); }); }))) {
(void)({ const Value t21062 = S37_12762; ({ const Value t21063[] = {TX(939), Value((-20.0)), a2_12766}; invoke(t21062, NM(870), SITE(13618), t21063, uint32_t(3)); }); });
}
}
} }
}
} else {
if (equal(k_12770, TX(926))) {
{
(void)(co_await Each{({ const Value t21064 = a2_12766; ({ const Value t21065[] = {x_12769, z_12768}; invoke(t21064, NM(886), SITE(13619), t21065, uint32_t(2)); }); })});
Value b_12774 = ({ const Value t21066 = S37_12762; ({ const Value t21067[] = {TX(926), add(get(a2_12766, NM(0), SITE(13620)), Value(0.4)), z_12768}; invoke(t21066, NM(895), SITE(13621), t21067, uint32_t(3)); }); });
{ double n3_12775 = 0.0;
for (; (n3_12775 < 5.0); (n3_12775 = (n3_12775 + 1.0))) {
{
(void)({ const double t21069 = 0.0; set(b_12774, NM(603), Value(t21069), SITE(13622)); t21069; });
(void)({ const Value t21070 = S37_12762; ({ const Value t21071[] = {TX(926), Value((-24.0)), b_12774}; invoke(t21070, NM(870), SITE(13623), t21071, uint32_t(3)); }); });
Value to_12776 = ({ Value t21074 = get(a2_12766, NM(0), SITE(13624)); add(t21074, ({ const Value t21072 = S37_12762; ({ const Value t21073[] = {Value((-2.0)), Value(2.0)}; invoke(t21072, NM(86), SITE(13625), t21073, uint32_t(2)); }); })); });
(void)(co_await Each{({ const Value t21075 = a2_12766; ({ const Value t21076[] = {TX(746), Value(0.8)}; invoke(t21075, NM(890), SITE(13626), t21076, uint32_t(2)); }); })});
(void)({ const Value t21077 = to_12776; set(b_12774, NM(0), t21077, SITE(13627)); t21077; });
(void)(co_await Each{({ const Value t21078 = a2_12766; ({ const Value t21079[] = {Value((num(to_12776) - 0.4)), z_12768, made(SHAPE(179), {Value(true)})}; invoke(t21078, NM(886), SITE(13628), t21079, uint32_t(3)); }); })});
}
} }
(void)({ const bool t21080 = true; set(b_12774, NM(896), Value(t21080), SITE(13629)); t21080; });
}
} else {
if (equal(k_12770, TX(1276))) {
{
(void)(co_await Each{({ const Value t21081 = a2_12766; ({ const Value t21082[] = {TX(689), Value(1.2)}; invoke(t21081, NM(890), SITE(13630), t21082, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21083 = a2_12766; ({ const Value t21084[] = {({ const Value t21085 = get(get(S37_12762, NM(897), SITE(13631)), NM(826), SITE(13632)); !t21085.none() ? t21085 : x_12769; }), get(G.Z_938, NM(310), SITE(13633)), made(SHAPE(179), {Value(true)})}; invoke(t21083, NM(886), SITE(13634), t21084, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t21086 = a2_12766; ({ const Value t21087[] = {({ const Value t21088 = S37_12762; ({ const Value t21089[] = {Value(20.0), Value(45.0)}; invoke(t21088, NM(86), SITE(13635), t21089, uint32_t(2)); }); }), made(SHAPE(261), {Value(true)})}; invoke(t21086, NM(331), SITE(13636), t21087, uint32_t(2)); }); })});
}
} else {
if (equal(k_12770, TX(1277))) {
{
(void)(co_await Each{({ const Value t21090 = a2_12766; ({ const Value t21091[] = {x_12769, z_12768}; invoke(t21090, NM(886), SITE(13637), t21091, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21092 = a2_12766; ({ const Value t21093[] = {TX(1130), ({ const Value t21094 = S37_12762; ({ const Value t21095[] = {Value(12.0), Value(35.0)}; invoke(t21094, NM(86), SITE(13638), t21095, uint32_t(2)); }); }), made(SHAPE(92), {TX(46)})}; invoke(t21092, NM(890), SITE(13639), t21093, uint32_t(3)); }); })});
}
} else {
if (equal(k_12770, TX(744))) {
{
(void)(co_await Each{({ const Value t21096 = a2_12766; ({ const Value t21097[] = {add(element(get(S37_12762, NM(288), SITE(13640)), 0.0), Value(2.0)), add(get(G.Z_938, NM(941), SITE(13641)), Value(0.3))}; invoke(t21096, NM(886), SITE(13642), t21097, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21098[] = {S37_12762, a2_12766, ({ const Value t21099 = S37_12762; ({ const Value t21100[] = {Value(12.0), Value(26.0)}; invoke(t21099, NM(86), SITE(13643), t21100, uint32_t(2)); }); })}; call(G.smoker_5368, undefined, t21098, uint32_t(3)); })});
}
} else {
if (equal(k_12770, TX(603))) {
{
(void)(co_await Each{({ const Value t21101 = a2_12766; ({ const Value t21102[] = {x_12769, z_12768}; invoke(t21101, NM(886), SITE(13644), t21102, uint32_t(2)); }); })});
if (truthy(({ const Value t21105 = ({ const Value t21103 = S37_12762; ({ const Value t21104[] = {Value(0.5)}; invoke(t21103, NM(571), SITE(13645), t21104, uint32_t(1)); }); }); !truthy(t21105) ? t21105 : get(S37_12762, NM(815), SITE(13646)); }))) {
{
(void)(co_await Each{({ const Value t21106 = a2_12766; ({ const Value t21107[] = {({ Value t21110 = get(get(S37_12762, NM(815), SITE(13647)), NM(0), SITE(13648)); add(t21110, ({ const Value t21108 = S37_12762; ({ const Value t21109[] = {Value((-1.0)), Value(1.0)}; invoke(t21108, NM(86), SITE(13649), t21109, uint32_t(2)); }); })); }), get(G.Z_938, NM(173), SITE(13650))}; invoke(t21106, NM(886), SITE(13651), t21107, uint32_t(2)); }); })});
(void)({ const double t21113 = (truthy(({ const Value t21111 = S37_12762; ({ const Value t21112[] = {Value(0.5)}; invoke(t21111, NM(571), SITE(13652), t21112, uint32_t(1)); }); })) ? 1.0 : (-1.0)); set(a2_12766, NM(85), Value(t21113), SITE(13653)); t21113; });
}
}
(void)(co_await Each{({ const Value t21114 = a2_12766; ({ const Value t21115[] = {TX(603), ({ const Value t21116 = S37_12762; ({ const Value t21117[] = {Value(2.0), Value(4.0)}; invoke(t21116, NM(86), SITE(13654), t21117, uint32_t(2)); }); }), made(SHAPE(92), {TX(607)})}; invoke(t21114, NM(890), SITE(13655), t21115, uint32_t(3)); }); })});
(void)({ const Value t21118 = S37_12762; ({ const Value t21119[] = {TX(1195), Value((-26.0)), a2_12766}; invoke(t21118, NM(870), SITE(13656), t21119, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t21120 = a2_12766; ({ const Value t21121[] = {TX(972), ({ const Value t21122 = S37_12762; ({ const Value t21123[] = {Value(2.0), Value(5.0)}; invoke(t21122, NM(86), SITE(13657), t21123, uint32_t(2)); }); }), made(SHAPE(92), {TX(46)})}; invoke(t21120, NM(890), SITE(13658), t21121, uint32_t(3)); }); })});
}
} else {
if (equal(k_12770, TX(1279))) {
{
(void)(co_await Each{({ const Value t21124 = a2_12766; ({ const Value t21125[] = {Value((num(get(car3_12763, NM(508), SITE(13659))) - 0.5)), get(car3_12763, NM(77), SITE(13660))}; invoke(t21124, NM(886), SITE(13661), t21125, uint32_t(2)); }); })});
(void)({ const double t21126 = 1.0; set(a2_12766, NM(85), Value(t21126), SITE(13662)); t21126; });
(void)(co_await Each{({ const Value t21127 = a2_12766; ({ const Value t21128[] = {TX(166), ({ const Value t21129 = S37_12762; ({ const Value t21130[] = {Value(4.0), Value(9.0)}; invoke(t21129, NM(86), SITE(13663), t21130, uint32_t(2)); }); })}; invoke(t21127, NM(890), SITE(13664), t21128, uint32_t(2)); }); })});
Value c2_12777 = ({ const Value t21131 = S37_12762; ({ const Value t21132[] = {({ const Value t21133 = S37_12762; ({ const Value t21134[] = {TX(1131), TX(235), TX(1281), TX(308)}; invoke(t21133, NM(887), SITE(13665), t21134, uint32_t(4)); }); }), Value((num(get(car3_12763, NM(508), SITE(13666))) - 1.0)), Value((num(get(car3_12763, NM(77), SITE(13667))) - 0.1))}; invoke(t21131, NM(895), SITE(13668), t21132, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t21135 = a2_12766; ({ const Value t21136[] = {TX(743), Value(2.0)}; invoke(t21135, NM(890), SITE(13669), t21136, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21137 = a2_12766; ({ const Value t21138[] = {TX(769), Value(1.6), made(SHAPE(171), {Value((-1.0))})}; invoke(t21137, NM(890), SITE(13670), t21138, uint32_t(3)); }); })});
(void)({ const bool t21139 = true; set(c2_12777, NM(896), Value(t21139), SITE(13671)); t21139; });
(void)(co_await Each{({ const Value t21140 = a2_12766; ({ const Value t21141[] = {TX(166), Value(2.5), made(SHAPE(171), {Value(1.0)})}; invoke(t21140, NM(890), SITE(13672), t21141, uint32_t(3)); }); })});
(void)({ const Value t21142 = S37_12762; ({ const Value t21143[] = {TX(1282), Value((-15.0)), a2_12766}; invoke(t21142, NM(870), SITE(13673), t21143, uint32_t(3)); }); });
}
} else {
if (equal(k_12770, TX(1194))) {
{
(void)(co_await Each{({ const Value t21144 = a2_12766; ({ const Value t21145[] = {x_12769, z_12768}; invoke(t21144, NM(886), SITE(13674), t21145, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21146 = a2_12766; ({ const Value t21147[] = {TX(906), ({ const Value t21148 = S37_12762; ({ const Value t21149[] = {Value(6.0), Value(14.0)}; invoke(t21148, NM(86), SITE(13675), t21149, uint32_t(2)); }); }), made(SHAPE(92), {TX(1194)})}; invoke(t21146, NM(890), SITE(13676), t21147, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t21150 = a2_12766; ({ const Value t21151[] = {TX(452), Value(2.0)}; invoke(t21150, NM(890), SITE(13677), t21151, uint32_t(2)); }); })});
if (truthy(({ const Value t21152 = S37_12762; ({ const Value t21153[] = {Value(0.4)}; invoke(t21152, NM(571), SITE(13678), t21153, uint32_t(1)); }); }))) {
{
(void)(co_await Each{({ const Value t21154 = a2_12766; ({ const Value t21155[] = {TX(773), Value(2.5)}; invoke(t21154, NM(890), SITE(13679), t21155, uint32_t(2)); }); })});
}
}
}
} else {
if (equal(k_12770, TX(656))) {
{
(void)(co_await Each{({ const Value t21156 = a2_12766; ({ const Value t21157[] = {x_12769, z_12768}; invoke(t21156, NM(886), SITE(13680), t21157, uint32_t(2)); }); })});
const Value t21159 = listOf(({ const Value t21158[] = {S37_12762}; call(G.snack_944, undefined, t21158, uint32_t(1)); })); Value has8_12778 = element(t21159, 0.0); Value pose3_12779 = element(t21159, 1.0);
(void)(co_await Each{({ const Value t21160 = a2_12766; ({ const Value t21161[] = {pose3_12779, ({ const Value t21162 = S37_12762; ({ const Value t21163[] = {Value(10.0), Value(25.0)}; invoke(t21162, NM(86), SITE(13681), t21163, uint32_t(2)); }); }), made(SHAPE(92), {has8_12778})}; invoke(t21160, NM(890), SITE(13682), t21161, uint32_t(3)); }); })});
}
} else {
if (equal(k_12770, TX(1280))) {
{
(void)(co_await Each{({ const Value t21164 = a2_12766; ({ const Value t21165[] = {x_12769, z_12768}; invoke(t21164, NM(886), SITE(13683), t21165, uint32_t(2)); }); })});
for (Walk t21166(listed({({ const Value t21167 = S37_12762; ({ const Value t21168[] = {TX(243), TX(1016), TX(1021)}; invoke(t21167, NM(887), SITE(13684), t21168, uint32_t(3)); }); }), TX(711), TX(1035)})); t21166.next();) { Value p_12780 = t21166.now();
(void)(co_await Each{({ const Value t21169 = a2_12766; ({ const Value t21170[] = {p_12780, Value(3.3)}; invoke(t21169, NM(890), SITE(13685), t21170, uint32_t(2)); }); })});
}
}
} else {
if (truthy(({ const bool t21171 = equal(k_12770, TX(1278)); !t21171 ? Value(t21171) : get(S37_12762, NM(815), SITE(13686)); }))) {
{
(void)(co_await Each{({ const Value t21172 = a2_12766; ({ const Value t21173[] = {({ Value t21176 = get(get(S37_12762, NM(815), SITE(13687)), NM(0), SITE(13688)); add(t21176, ({ const Value t21174 = S37_12762; ({ const Value t21175[] = {Value((-1.6)), Value(1.6)}; invoke(t21174, NM(86), SITE(13689), t21175, uint32_t(2)); }); })); }), (truthy(({ const Value t21177 = S37_12762; ({ const Value t21178[] = {Value(0.5)}; invoke(t21177, NM(571), SITE(13691), t21178, uint32_t(1)); }); })) ? get(G.Z_938, NM(173), SITE(13690)) : Value(17.4))}; invoke(t21172, NM(886), SITE(13692), t21173, uint32_t(2)); }); })});
(void)({ const Value t21179 = a2_12766; ({ const Value t21180[] = {get(S37_12762, NM(815), SITE(13693))}; invoke(t21179, NM(351), SITE(13694), t21180, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t21181 = a2_12766; ({ const Value t21182[] = {({ const Value t21183 = S37_12762; ({ const Value t21184[] = {TX(743), TX(452), TX(797), TX(603)}; invoke(t21183, NM(887), SITE(13695), t21184, uint32_t(4)); }); }), ({ const Value t21185 = S37_12762; ({ const Value t21186[] = {Value(2.0), Value(5.0)}; invoke(t21185, NM(86), SITE(13696), t21186, uint32_t(2)); }); }), made(SHAPE(92), {({ 0.0; undefined; })})}; invoke(t21181, NM(890), SITE(13697), t21182, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t21187[] = {S37_12762, a2_12766, ({ const Value t21188 = S37_12762; ({ const Value t21189[] = {Value(3.0), Value(9.0)}; invoke(t21188, NM(86), SITE(13698), t21189, uint32_t(2)); }); })}; call(G.idle_5369, undefined, t21187, uint32_t(3)); })});
}
} else {
if (equal(k_12770, TX(711))) {
{
(void)(co_await Each{({ const Value t21190 = a2_12766; ({ const Value t21191[] = {x_12769, z_12768}; invoke(t21190, NM(886), SITE(13699), t21191, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21192 = a2_12766; ({ const Value t21193[] = {TX(711), Value(3.4)}; invoke(t21192, NM(890), SITE(13700), t21193, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21194 = a2_12766; ({ const Value t21195[] = {TX(1035), Value(3.0)}; invoke(t21194, NM(890), SITE(13701), t21195, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21196[] = {S37_12762, a2_12766, ({ const Value t21197 = S37_12762; ({ const Value t21198[] = {Value(6.0), Value(20.0)}; invoke(t21197, NM(86), SITE(13702), t21198, uint32_t(2)); }); })}; call(G.idle_5369, undefined, t21196, uint32_t(3)); })});
}
} else {
{
(void)(co_await Each{({ const Value t21199 = a2_12766; ({ const Value t21200[] = {x_12769, z_12768}; invoke(t21199, NM(886), SITE(13703), t21200, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21201[] = {S37_12762, a2_12766, ({ const Value t21202 = S37_12762; ({ const Value t21203[] = {Value(12.0), Value(40.0)}; invoke(t21202, NM(86), SITE(13704), t21203, uint32_t(2)); }); })}; call(G.idle_5369, undefined, t21201, uint32_t(3)); })});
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
(void)(co_await Each{({ const Value t21204 = car3_12763; ({ const Value t21205[] = {a2_12766, Value(0.5)}; invoke(t21204, NM(899), SITE(13705), t21205, uint32_t(2)); }); })});
co_return undefined;
}
Value w1311(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1311(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// bodies 33441
Value f1399(Value L2_13036) { 
if (truthy(({ const bool t22367 = ({ Value t22366 = get(L2_13036, NM(943), SITE(14469)); equal(t22366, get(L2_13036, NM(93), SITE(14470))); }); !t22367 ? Value(t22367) : get(L2_13036, NM(944), SITE(14471)); }))) {
return get(L2_13036, NM(944), SITE(14472));
}
(void)({ const Value t22368 = get(L2_13036, NM(93), SITE(14473)); set(L2_13036, NM(943), t22368, SITE(14474)); t22368; });
Value l_13037 = Value(array());
for (Walk t22369(({ const Value t22370 = L2_13036; invoke(t22370, NM(232), SITE(14475), nullptr, uint32_t(0)); })); t22369.next();) { Value a2_13038 = t22369.now();
{
if (truthy(({ const Value t22374 = ({ const Value t22373 = ({ const Value t22372 = ({ const Value t22371 = get(a2_13038, NM(896), SITE(14476)); truthy(t22371) ? t22371 : get(a2_13038, NM(919), SITE(14477)); }); truthy(t22372) ? t22372 : get(a2_13038, NM(404), SITE(14478)); }); truthy(t22373) ? t22373 : Value(less(get(a2_13038, NM(603), SITE(14479)), Value(0.3), 1)); }); truthy(t22374) ? t22374 : get(a2_13038, NM(945), SITE(14480)); }))) {
continue;
}
Value f3_13039 = f1387(a2_13038);
if (truthy(f3_13039)) {
(void)({ const Value t22375 = l_13037; ({ const Value t22376[] = {made(SHAPE(264), {a2_13038, element(f3_13039, 0.0), element(f3_13039, 1.0)})}; invoke(t22375, NM(5), SITE(14481), t22376, uint32_t(1)); }); });
}
}
}
if (truthy(({ const Value t22380 = get(L2_13036, NM(815), SITE(14482)); !truthy(t22380) ? t22380 : Value(equal(({ Value t22378; t22378 = ({ const Value t22379 = get(L2_13036, NM(897), SITE(14483)); if (t22379.none()) goto L22377; get(t22379, NM(9), SITE(14484)); }); L22377: t22378; }), TX(17))); }))) {
(void)({ const Value t22381 = l_13037; ({ const Value t22382[] = {made(SHAPE(264), {made(SHAPE(265), {Value((({ Value t22383 = get(get(L2_13036, NM(815), SITE(14485)), NM(0), SITE(14486)); (num(t22383) - (num(get(get(L2_13036, NM(815), SITE(14487)), NM(11), SITE(14488))) * 0.3)); }) + 0.55)), Value(17.35), null}), Value(0.24), Value(0.18)})}; invoke(t22381, NM(5), SITE(14489), t22382, uint32_t(1)); }); });
}
return ({ const Value t22384 = l_13037; set(L2_13036, NM(944), t22384, SITE(14490)); t22384; });
}
// wild2 35892
Value f1421(Value c2_13212, Value name_13213, Value x_13214, Value y_13215, Value m0_13216, Value o_13217) { Globals& G = *now_; if (missing(o_13217)) o_13217 = Value(object()); 
Value q2_13218 = ({ const Value t22821[] = {element(G.WILD2_1015, name_13213)}; call(G.ready3_1016, undefined, t22821, uint32_t(1)); }); Value k_13219 = ({ const Value t22822 = get(o_13217, NM(107), SITE(14902)); truthy(t22822) ? t22822 : Value(1.0); }); double m3_13220 = (num(m0_13216) * num(k_13219)); Value C3_13221 = get(o_13217, NM(962), SITE(14903)); double w_13222 = (num(({ const Value t22823 = get(o_13217, NM(32), SITE(14904)); truthy(t22823) ? t22823 : Value(0.8); })) / m3_13220); bool big3_13223 = (m3_13220 > 4.4); Value wag_13224 = ({ const Value t22824 = get(o_13217, NM(720), SITE(14905)); truthy(t22824) ? t22824 : Value(0.0); }); bool moving_13225 = (({ Value t22825 = get(o_13217, NM(79), SITE(14906)); !equal(t22825, ({ 0.0; undefined; })); }) && !truthy(get(q2_13218, NM(497), SITE(14907)))); Value run9_13226 = ({ const bool t22826 = moving_13225; !t22826 ? Value(t22826) : get(o_13217, NM(304), SITE(14908)); }); Value gait_13227 = (less(get(o_13217, NM(964), SITE(14911)), Value(0.02), 1) ? TX(1327) : (truthy(run9_13226) ? ({ const Value t22827 = get(q2_13218, NM(304), SITE(14909)); truthy(t22827) ? t22827 : TX(436); }) : ({ const Value t22828 = get(q2_13218, NM(963), SITE(14910)); truthy(t22828) ? t22828 : TX(49); }))); double S37_13228 = (num(({ Value t22829 = get(q2_13218, NM(965), SITE(14912)); element(t22829, (truthy(run9_13226) ? 1.0 : 0.0)); })) * num(k_13219)); double ph_13229 = (moving_13225 ? (num(get(o_13217, NM(79), SITE(14913))) / S37_13228) : 0.0); Value duty_13230 = element(G.DUTY_1011, gait_13227); double bob_13231 = (moving_13225 ? (truthy(run9_13226) ? ({ double t22830 = (num(get(q2_13218, NM(401), SITE(14914))) * 0.035); (t22830 * std::sin(((ph_13229 * G.TAU20_1007) * 1.0))); }) : ({ double t22831 = (num(get(q2_13218, NM(401), SITE(14915))) * 0.008); (t22831 * std::sin(((ph_13229 * G.TAU20_1007) * 2.0))); })) : 0.0); Value lift6_13232 = ({ const Value t22832 = get(o_13217, NM(964), SITE(14916)); truthy(t22832) ? t22832 : Value(0.0); });
(void)({ const Value t22833 = c2_13212; invoke(t22833, NM(54), SITE(14917), nullptr, uint32_t(0)); });
(void)({ const Value t22834 = c2_13212; ({ const Value t22835[] = {x_13214, y_13215}; invoke(t22834, NM(153), SITE(14918), t22835, uint32_t(2)); }); });
if (truthy(get(o_13217, NM(143), SITE(14919)))) {
(void)({ const Value t22836 = c2_13212; ({ const Value t22837[] = {Value((-num(get(o_13217, NM(143), SITE(14920)))))}; invoke(t22836, NM(526), SITE(14921), t22837, uint32_t(1)); }); });
}
(void)({ const Value t22838 = c2_13212; ({ const Value t22839[] = {Value((num(({ const Value t22840 = get(o_13217, NM(85), SITE(14922)); truthy(t22840) ? t22840 : Value(1.0); })) * m3_13220)), Value((-m3_13220))}; invoke(t22838, NM(128), SITE(14923), t22839, uint32_t(2)); }); });
(void)({ const Value t22842 = ({ const Value t22841 = TX(70); set(c2_13212, NM(130), t22841, SITE(14924)); t22841; }); set(c2_13212, NM(129), t22842, SITE(14925)); t22842; });
Value al_13233 = get(c2_13212, NM(151), SITE(14926));
Value legs_13234 = Value(array());
if (truthy(get(q2_13218, NM(103), SITE(14927)))) {
(void)({ const Value t22843 = get(q2_13218, NM(103), SITE(14928)); ({ const Value t22844[] = {Value(function(w1422, "", 2, {q2_13218, Value(ph_13229), Value(S37_13228), k_13219, duty_13230, Value(moving_13225), run9_13226, legs_13234, gait_13227, lift6_13232}, 2))}; invoke(t22843, NM(12), SITE(14929), t22844, uint32_t(1)); }); });
}

if (truthy(lift6_13232)) {
(void)({ const Value t22845 = c2_13212; ({ const Value t22846[] = {Value(0.0), Value((num(lift6_13232) / num(k_13219)))}; invoke(t22845, NM(153), SITE(14930), t22846, uint32_t(2)); }); });
}
if (truthy(({ const Value t22848 = ({ const Value t22847 = run9_13226; !truthy(t22847) ? t22847 : Value(!truthy(get(q2_13218, NM(966), SITE(14931)))); }); !truthy(t22848) ? t22848 : Value(equal(gait_13227, TX(436))); }))) {
(void)({ const Value t22849 = c2_13212; ({ const Value t22850[] = {Value((0.07 * std::sin(((ph_13229 * G.TAU20_1007) + 1.0))))}; invoke(t22849, NM(526), SITE(14932), t22850, uint32_t(1)); }); });
}

double turn4_13237 = (truthy(get(q2_13218, NM(571), SITE(14936))) ? ({ double t22858 = ({ double t22856 = ({ double t22853 = (-num(({ const Value t22851 = get(o_13217, NM(727), SITE(14933)); truthy(t22851) ? t22851 : Value(0.0); }))); (t22853 * num(({ const Value t22852 = get(q2_13218, NM(727), SITE(14934)); truthy(t22852) ? t22852 : Value(0.0); }))); }); (t22856 + (moving_13225 ? ({ double t22855 = ({ double t22854 = std::sin((((ph_13229 * G.TAU20_1007) * 2.0) + 1.0)); (t22854 * (equal(name_13213, TX(1328)) ? 0.035 : 0.025)); }); (t22855 * (truthy(run9_13226) ? 2.0 : 1.0)); }) : 0.0)); }); (t22858 - (truthy(({ const Value t22857 = run9_13226; !truthy(t22857) ? t22857 : Value(!truthy(get(q2_13218, NM(961), SITE(14935)))); })) ? 0.16 : 0.0)); }) : 0.0); double swing3_13239 = (std::sin((num(wag_13224) * 1.3)) * 0.5);




if (truthy(({ const bool t22859 = big3_13223; !t22859 ? Value(t22859) : get(C3_13221, NM(195), SITE(14937)); }))) {
{
(void)({ const Value t22860 = get(C3_13221, NM(195), SITE(14938)); set(c2_13212, NM(131), t22860, SITE(14939)); t22860; });
double W6_13298 = (w_13222 * 1.5);
(void)({ const double t22861 = (num(al_13233) * 0.75); set(c2_13212, NM(151), Value(t22861), SITE(14940)); t22861; });
for (Walk t22862(legs_13234); t22862.next();) { const Value t22863 = listOf(t22862.now()); Value l_13299 = element(t22863, 1.0);
{
(void)f1423(l_13299, c2_13212);
(void)({ const double t22864 = W6_13298; set(c2_13212, NM(135), Value(t22864), SITE(14941)); t22864; });
(void)({ const Value t22865 = c2_13212; invoke(t22865, NM(136), SITE(14942), nullptr, uint32_t(0)); });
}
}
(void)f1429(W6_13298, q2_13218, c2_13212, swing3_13239, run9_13226, moving_13225, o_13217);
(void)f1424(Value(function(w1431, "", 0, {Value(W6_13298), c2_13212, q2_13218}, 2)), c2_13212, bob_13231);
if (truthy(get(q2_13218, NM(961), SITE(14943)))) {
(void)f1425(Value(function(w1432, "", 0, {q2_13218, Value(W6_13298), o_13217, c2_13212}, 2)), c2_13212, q2_13218, turn4_13237, bob_13231);
} else {
if (truthy(get(q2_13218, NM(155), SITE(14944)))) {
(void)f1425(Value(function(w1433, "", 0, {Value(W6_13298), c2_13212, q2_13218, o_13217, wag_13224, Value(moving_13225), Value(ph_13229)}, 2)), c2_13212, q2_13218, turn4_13237, bob_13231);
}
}
(void)({ const Value t22866 = al_13233; set(c2_13212, NM(151), t22866, SITE(14945)); t22866; });
}
}

(void)({ const Value t22867 = get(C3_13221, NM(281), SITE(14946)); set(c2_13212, NM(131), t22867, SITE(14947)); t22867; });
for (Walk t22868(legs_13234); t22868.next();) { const Value t22869 = listOf(t22868.now()); Value i_13306 = element(t22869, 0.0); Value l_13307 = element(t22869, 1.0);
if (!truthy(double(i32(num(i_13306)) & i32(1.0)))) {
(void)f1434(i_13306, l_13307, true, q2_13218, C3_13221, c2_13212, big3_13223);
}
}
(void)({ const Value t22871 = (truthy(({ const Value t22870 = get(q2_13218, NM(93), SITE(14950)); !truthy(t22870) ? t22870 : Value(less(element(get(q2_13218, NM(93), SITE(14951)), 5.0), Value(0.08), 1)); })) ? get(C3_13221, NM(755), SITE(14948)) : get(C3_13221, NM(154), SITE(14949))); set(c2_13212, NM(131), t22871, SITE(14952)); t22871; });
(void)f1429(0.0, q2_13218, c2_13212, swing3_13239, run9_13226, moving_13225, o_13217);
if (truthy(({ const Value t22873 = ({ const Value t22872 = get(q2_13218, NM(93), SITE(14953)); !truthy(t22872) ? t22872 : element(get(q2_13218, NM(93), SITE(14954)), 5.0); }); !truthy(t22873) ? t22873 : Value(!truthy(run9_13226)); }))) {
{
const Value t22874 = listOf(get(q2_13218, NM(93), SITE(14955))); Value X_13308 = element(t22874, 0.0); Value Y_13309 = element(t22874, 1.0); Value dx_13310 = element(t22874, 2.0); Value dy_13311 = element(t22874, 3.0); Value T4_13312 = element(t22874, 5.0);
(void)({ const Value t22875 = get(C3_13221, NM(755), SITE(14956)); set(c2_13212, NM(131), t22875, SITE(14957)); t22875; });
(void)({ const Value t22876 = T4_13312; set(c2_13212, NM(135), t22876, SITE(14958)); t22876; });
(void)({ const Value t22877 = c2_13212; invoke(t22877, NM(132), SITE(14959), nullptr, uint32_t(0)); });
Value ex_13313 = add(add(X_13308, dx_13310), Value(((swing3_13239 * 0.16) * std::fabs(num(dy_13311))))); Value up6_13314 = ({ const Value t22878 = get(q2_13218, NM(603), SITE(14960)); !truthy(t22878) ? t22878 : Value(moving_13225); });
if (truthy(up6_13314)) {
{
(void)({ const Value t22879 = c2_13212; ({ const Value t22880[] = {add(X_13308, element(get(q2_13218, NM(603), SITE(14961)), 0.0)), add(Y_13309, element(get(q2_13218, NM(603), SITE(14962)), 1.0))}; invoke(t22879, NM(139), SITE(14963), t22880, uint32_t(2)); }); });
(void)({ const Value t22881 = c2_13212; ({ const Value t22882[] = {add(add(X_13308, element(get(q2_13218, NM(603), SITE(14964)), 0.0)), Value(0.02)), add(add(Y_13309, element(get(q2_13218, NM(603), SITE(14965)), 1.0)), Value(0.06))}; invoke(t22881, NM(138), SITE(14966), t22882, uint32_t(2)); }); });
}
} else {
{
(void)({ const Value t22883 = c2_13212; ({ const Value t22884[] = {ex_13313, add(Y_13309, Value((num(dy_13311) * 0.82)))}; invoke(t22883, NM(139), SITE(14967), t22884, uint32_t(2)); }); });
(void)({ const Value t22885 = c2_13212; ({ const Value t22886[] = {ex_13313, add(Y_13309, dy_13311)}; invoke(t22885, NM(138), SITE(14968), t22886, uint32_t(2)); }); });
}
}
(void)({ const Value t22887 = c2_13212; invoke(t22887, NM(136), SITE(14969), nullptr, uint32_t(0)); });
}
}

if (truthy(get(q2_13218, NM(961), SITE(14970)))) {
(void)f1425(Value(function(w1436, "", 0, {C3_13221, c2_13212, q2_13218, o_13217}, 2)), c2_13212, q2_13218, turn4_13237, bob_13231);
}
(void)f1424(Value(function(w1437, "", 0, {C3_13221, c2_13212, q2_13218}, 2)), c2_13212, bob_13231);
for (Walk t22888(legs_13234); t22888.next();) { const Value t22889 = listOf(t22888.now()); Value i_13321 = element(t22889, 0.0); Value l_13322 = element(t22889, 1.0);
if (truthy(double(i32(num(i_13321)) & i32(1.0)))) {
(void)f1434(i_13321, l_13322, false, q2_13218, C3_13221, c2_13212, big3_13223);
}
}
(void)f1424(Value(function(w1438, "", 0, {q2_13218, C3_13221, c2_13212, o_13217, Value(big3_13223), name_13213}, 2)), c2_13212, bob_13231);
if (truthy(get(q2_13218, NM(961), SITE(14971)))) {
(void)f1425(Value(function(w1439, "", 0, {c2_13212, C3_13221, q2_13218, o_13217}, 2)), c2_13212, q2_13218, turn4_13237, bob_13231);
} else {
if (truthy(get(q2_13218, NM(155), SITE(14972)))) {
(void)f1425(Value(function(w1440, "", 0, {q2_13218, o_13217, Value(big3_13223), c2_13212, name_13213, C3_13221, Value(m3_13220), al_13233, Value(w_13222), wag_13224, Value(turn4_13237), Value(moving_13225), Value(ph_13229)}, 2)), c2_13212, q2_13218, turn4_13237, bob_13231);
}
}
if (truthy(({ const Value t22890 = get(q2_13218, NM(967), SITE(14973)); !truthy(t22890) ? t22890 : Value(big3_13223); }))) {
{
(void)({ const Value t22891 = get(C3_13221, NM(281), SITE(14974)); set(c2_13212, NM(131), t22891, SITE(14975)); t22891; });
(void)({ const double t22892 = (num(get(q2_13218, NM(401), SITE(14976))) * 0.1); set(c2_13212, NM(135), Value(t22892), SITE(14977)); t22892; });
(void)({ const Value t22893 = c2_13212; ({ const Value t22894[] = {get(q2_13218, NM(967), SITE(14978))}; invoke(t22893, NM(136), SITE(14979), t22894, uint32_t(1)); }); });
}
}
(void)({ const Value t22895 = c2_13212; invoke(t22895, NM(61), SITE(14980), nullptr, uint32_t(0)); });
return undefined;
}
// spline 40648
Value f1493(Value p_13860, Value q2_13861, Value ring5_13862) { Globals& G = *now_; 
double n3_13863 = (num(lengthOf(q2_13861, SITE(15909))) - 1.0); Value h4_13864 = Value(array());
{ double i_13865 = 0.0;
for (; (i_13865 < n3_13863); (i_13865 = (i_13865 + 1.0))) {
(void)({ const Value t24244 = h4_13864; ({ const Value t24245[] = {Value(({ const double t24249 = Jpow(({ double t24248 = ({ Value t24246 = get(element(q2_13861, (i_13865 + 1.0)), NM(0), SITE(15910)); (num(t24246) - num(get(element(q2_13861, i_13865), NM(0), SITE(15911)))); }); Jhypot(t24248, ({ Value t24247 = get(element(q2_13861, (i_13865 + 1.0)), NM(33), SITE(15912)); (num(t24247) - num(get(element(q2_13861, i_13865), NM(33), SITE(15913)))); })); }), 0.7); truthy(t24249) ? t24249 : 0.000001; }))}; invoke(t24244, NM(5), SITE(15914), t24245, uint32_t(1)); }); });
} }
if (truthy(ring5_13862)) {
{
double k_13866 = Jmin(3.0, n3_13863); Value a2_13867 = Value(array());
{ double i_13868 = (-k_13866);
for (; (i_13868 <= (n3_13863 + k_13866)); (i_13868 = (i_13868 + 1.0))) {
(void)({ const Value t24251 = a2_13867; ({ const Value t24252[] = {element(q2_13861, Jmod((i_13868 + (n3_13863 * 4.0)), n3_13863))}; invoke(t24251, NM(5), SITE(15915), t24252, uint32_t(1)); }); });
} }
(void)({ const Value t24253 = G.spline_5406; ({ const Value t24254[] = {p_13860, a2_13867, Value(k_13866), Value((n3_13863 + k_13866))}; invoke(t24253, NM(425), SITE(15916), t24254, uint32_t(4)); }); });
return undefined;
}
}
(void)({ const Value t24255 = G.spline_5406; ({ const Value t24256[] = {p_13860, q2_13861, Value(0.0), Value(n3_13863), h4_13864}; invoke(t24255, NM(425), SITE(15917), t24256, uint32_t(5)); }); });
return undefined;
}
Value w1493(const Call& c) { (void)c;  return Value(f1493(c[0], c[1], c[2])); }
// stones 42896
Value f1659(Value p_15020, Value x_15021, Value y_15022, Value k_15023, double top2_15024, Value c2_14920) { Globals& G = *now_; 
double N8_15025 = (1.0 + double(i32((num(get(p_15020, NM(327), SITE(17900))) * 3.0)) | i32(0.0)));
{ double e_15026 = 0.0;
for (; (e_15026 < N8_15025); (e_15026 = (e_15026 + 1.0))) {
{
double r_15027 = ((0.14 + (0.34 * Jpow(num(({ const Value t27129[] = {get(p_15020, NM(78), SITE(17901)), Value((41.0 + e_15026))}; call(G.hash_29, undefined, t27129, uint32_t(2)); })), 2.0))) * num(k_15023)); Value X_15028 = add(x_15021, Value((((num(({ const Value t27130[] = {get(p_15020, NM(78), SITE(17902)), Value((44.0 + e_15026))}; call(G.hash_29, undefined, t27130, uint32_t(2)); })) - 0.5) * 2.4) * num(k_15023)))); Value Y_15029 = add(y_15022, Value((((num(({ const Value t27131[] = {get(p_15020, NM(78), SITE(17903)), Value((47.0 + e_15026))}; call(G.hash_29, undefined, t27131, uint32_t(2)); })) - 0.5) * 0.5) * num(k_15023))));
if ((r_15027 < 0.7)) {
continue;
}
if (truthy(top2_15024)) {
{
(void)({ const Value t27132 = c2_14920; ({ const Value t27133[] = {Value((num(X_15028) - (r_15027 * 0.8))), Value((num(Y_15029) - (r_15027 * 0.5)))}; invoke(t27132, NM(139), SITE(17904), t27133, uint32_t(2)); }); });
(void)({ const Value t27134 = c2_14920; ({ const Value t27135[] = {Value((num(X_15028) - (r_15027 * 0.25))), Value((num(Y_15029) - (r_15027 * 1.02)))}; invoke(t27134, NM(138), SITE(17905), t27135, uint32_t(2)); }); });
(void)({ const Value t27136 = c2_14920; ({ const Value t27137[] = {add(X_15028, Value((r_15027 * 0.55))), Value((num(Y_15029) - (r_15027 * 0.86)))}; invoke(t27136, NM(138), SITE(17906), t27137, uint32_t(2)); }); });
(void)({ const Value t27138 = c2_14920; ({ const Value t27139[] = {add(X_15028, Value((r_15027 * 0.75))), Value((num(Y_15029) - (r_15027 * 0.5)))}; invoke(t27138, NM(138), SITE(17907), t27139, uint32_t(2)); }); });
(void)({ const Value t27140 = c2_14920; invoke(t27140, NM(137), SITE(17908), nullptr, uint32_t(0)); });
}
} else {
{
(void)({ const Value t27141 = c2_14920; ({ const Value t27142[] = {Value((num(X_15028) - r_15027)), Y_15029}; invoke(t27141, NM(139), SITE(17909), t27142, uint32_t(2)); }); });
(void)({ const Value t27143 = c2_14920; ({ const Value t27144[] = {Value((num(X_15028) - (r_15027 * 0.85))), Value((num(Y_15029) - (r_15027 * 0.6)))}; invoke(t27143, NM(138), SITE(17910), t27144, uint32_t(2)); }); });
(void)({ const Value t27145 = c2_14920; ({ const Value t27146[] = {Value((num(X_15028) - (r_15027 * 0.25))), Value((num(Y_15029) - (r_15027 * 1.05)))}; invoke(t27145, NM(138), SITE(17911), t27146, uint32_t(2)); }); });
(void)({ const Value t27147 = c2_14920; ({ const Value t27148[] = {add(X_15028, Value((r_15027 * 0.6))), Value((num(Y_15029) - (r_15027 * 0.9)))}; invoke(t27147, NM(138), SITE(17912), t27148, uint32_t(2)); }); });
(void)({ const Value t27149 = c2_14920; ({ const Value t27150[] = {add(X_15028, Value((r_15027 * 1.05))), Value((num(Y_15029) - (r_15027 * 0.3)))}; invoke(t27149, NM(138), SITE(17913), t27150, uint32_t(2)); }); });
(void)({ const Value t27151 = c2_14920; ({ const Value t27152[] = {add(X_15028, Value((r_15027 * 0.95))), add(Y_15029, Value((r_15027 * 0.05)))}; invoke(t27151, NM(138), SITE(17914), t27152, uint32_t(2)); }); });
(void)({ const Value t27153 = c2_14920; invoke(t27153, NM(137), SITE(17915), nullptr, uint32_t(0)); });
}
}
}
} }
return undefined;
}
// function 43685
Value w1679(const Call& c) { (void)c;     Value v_15144 = c[0]; 
return Value(Jround((num(v_15144) * 24.0)));
}
// function 43915
Value w1717(const Call& c) { (void)c;     Value q2_15382 = c[0]; 
return Value(less(get(q2_15382, NM(160), SITE(18354)), Value(0.3), 1));
}
// lights 44070
Value f1757(Value K_15508, Value time_15509) { Globals& G = *now_; 
Value out7_15510 = Value(array()); const Value t27875 = K_15508; needObject(t27875); Value c2_15511 = get(t27875, NM(99), SITE(18461)); Value PX_15512 = get(t27875, NM(260), SITE(18462)); Value PY_15513 = get(t27875, NM(261), SITE(18463)); Value world_15514 = get(t27875, NM(90), SITE(18464)); Value css11_15515 = get(t27875, NM(188), SITE(18465)); Value mixc12_15516 = get(t27875, NM(189), SITE(18466)); Value L2_15517 = get(t27875, NM(190), SITE(18467)); Value near11_15518 = get(t27875, NM(173), SITE(18468)); Value f3_15519 = get(t27875, NM(154), SITE(18469)); Value dz_15520 = get(t27875, NM(249), SITE(18470)); Value BLACK22_15521 = get(t27875, NM(993), SITE(18471)); Value box10_15522 = get(t27875, NM(204), SITE(18472)); Value right_15523 = get(t27875, NM(264), SITE(18473)); Value smear_15524 = get(t27875, NM(343), SITE(18474)); Value kind3_15525 = ({ const Value t27881 = ({ const Value t27880 = ({ Value t27877; t27877 = ({ const Value t27878 = get(get(world_15514, NM(62), SITE(18475)), NM(26), SITE(18476)); if (t27878.none()) goto L27876; get(t27878, NM(9), SITE(18477)); }); L27876: t27877; }); truthy(t27880) ? t27880 : ({ Value t27879 = made(SHAPE(304), {TX(1582), TX(1582), TX(144), TX(1582)}); element(t27879, get(get(world_15514, NM(62), SITE(18478)), NM(1), SITE(18479))); }); }); truthy(t27881) ? t27881 : TX(1317); });
for (Walk t27882(near11_15518); t27882.next();) { Value i_15526 = t27882.now();
{
if (!equal(get(i_15526, NM(9), SITE(18480)), TX(182))) {
continue;
}
Value q2_15527 = ({ const Value t27883 = world_15514; ({ const Value t27884[] = {get(i_15526, NM(81), SITE(18481))}; invoke(t27883, NM(87), SITE(18482), t27884, uint32_t(1)); }); }); Value zf_15528 = add(({ const Value t27885[] = {q2_15527}; call(G.farOf_43, undefined, t27885, uint32_t(1)); }), Value(0.9)); double zn_15529 = (num(({ const Value t27886[] = {q2_15527}; call(G.nearOf_42, undefined, t27886, uint32_t(1)); })) - 0.7); Value x02_15530 = ({ const Value t27887[] = {get(i_15526, NM(81), SITE(18483)), Value(zn_15529)}; call(PX_15512, undefined, t27887, uint32_t(2)); });
if ((less(x02_15530, Value((num(get(box10_15522, NM(0), SITE(18484))) - 260.0)), 0) || less(x02_15530, add(right_15523, Value(260.0)), 1))) {
continue;
}
const Value t27888 = listOf(f15(i_15526, time_15509, get(world_15514, NM(62), SITE(18485)))); Value now3_15531 = element(t27888, 0.0);

if (equal(kind3_15525, TX(1317))) {
{
(void)f1759(zf_15528, Value((num(get(i_15526, NM(81), SITE(18486))) - 9.0)), 3.0, 0.0, out7_15510, f3_15519, dz_15520, PX_15512, PY_15513, world_15514, mixc12_15516, L2_15517, kind3_15525, smear_15524, css11_15515, c2_15511, BLACK22_15521, now3_15531);
(void)f1759(Value(zn_15529), Value((num(get(i_15526, NM(81), SITE(18487))) - 9.4)), 3.0, 0.0, out7_15510, f3_15519, dz_15520, PX_15512, PY_15513, world_15514, mixc12_15516, L2_15517, kind3_15525, smear_15524, css11_15515, c2_15511, BLACK22_15521, now3_15531);
}
} else {
{
(void)f1759(zf_15528, add(get(i_15526, NM(81), SITE(18488)), Value(9.0)), 5.2, (-2.4), out7_15510, f3_15519, dz_15520, PX_15512, PY_15513, world_15514, mixc12_15516, L2_15517, kind3_15525, smear_15524, css11_15515, c2_15511, BLACK22_15521, now3_15531);
(void)f1759(Value(zn_15529), Value((num(get(i_15526, NM(81), SITE(18489))) - 10.0)), 3.0, 0.0, out7_15510, f3_15519, dz_15520, PX_15512, PY_15513, world_15514, mixc12_15516, L2_15517, kind3_15525, smear_15524, css11_15515, c2_15511, BLACK22_15521, now3_15531);
}
}
}
}
return out7_15510;
}
// anvil 44495
Value w1772(const Call& c) { Globals& G = *now_; (void)c;     Value body3_15776 = c[0]; Value W6_15777 = c[1]; Value seed2_15778 = c[2]; Value ph_15779 = c[3]; Value p_15780 = c[4]; const Value t28257 = c[5]; needObject(t28257); Value cx_15781 = get(t28257, NM(0), SITE(18612)); Value wa_15782 = get(t28257, NM(1142), SITE(18613)); Value k_15783 = get(t28257, NM(107), SITE(18614)); Value foot7_15784 = get(t28257, NM(161), SITE(18615)); 
Value r_15785 = ({ const Value t28258[] = {seed2_15778, Value(32.0)}; call(G.dice4_1202, undefined, t28258, uint32_t(2)); }); Value age2_15786 = ({ const Value t28262 = ({ Value t28260; t28260 = ({ const Value t28261 = p_15780; if (t28261.none()) goto L28259; get(t28261, NM(1143), SITE(18616)); }); L28259: t28260; }); !t28262.none() ? t28262 : Value(1.0); }); Value s1_15787 = ({ const Value t28263[] = {seed2_15778, Value(21.0)}; call(G.hash_29, undefined, t28263, uint32_t(2)); }); Value s2_15788 = ({ const Value t28264[] = {seed2_15778, Value(22.0)}; call(G.hash_29, undefined, t28264, uint32_t(2)); }); Value ice_15789 = ({ const Value t28265[] = {age2_15786, Value(0.3), Value(0.8)}; call(G.ease_28, undefined, t28265, uint32_t(3)); }); Value gone2_15790 = ({ const Value t28266[] = {age2_15786, Value(1.25), Value(1.9)}; call(G.ease_28, undefined, t28266, uint32_t(3)); }); double al_15791 = ({ double t28268 = (num(cx_15781) - (num(W6_15777) * 0.05)); Jmin(t28268, (num(W6_15777) * num(({ const Value t28267[] = {Value(0.4), Value(0.54)}; call(r_15785, undefined, t28267, uint32_t(2)); })))); }); double ar_15792 = ({ double t28270 = ((num(W6_15777) * 0.94) - num(cx_15781)); Jmin(t28270, (num(wa_15782) * num(({ const Value t28269[] = {Value(1.5), Value(2.1)}; call(r_15785, undefined, t28269, uint32_t(2)); })))); }); Value top0_15793 = ({ const Value t28271[] = {Value(0.885), Value(0.915)}; call(r_15785, undefined, t28271, uint32_t(2)); }); double dome3_15794 = ({ Value t28273 = ({ const Value t28272[] = {Value(0.018), Value(0.05)}; call(r_15785, undefined, t28272, uint32_t(2)); }); (num(t28273) * (1.0 - num(gone2_15790))); }); Value droop_15795 = ({ const Value t28274[] = {Value(0.02), Value(0.06)}; call(r_15785, undefined, t28274, uint32_t(2)); }); Value thin2_15796 = ({ const Value t28275[] = {Value(0.03), Value(0.05)}; call(r_15785, undefined, t28275, uint32_t(2)); }); double rain2_15797 = ({ Value t28280 = ({ const Value t28279 = ({ Value t28277; t28277 = ({ const Value t28278 = p_15780; if (t28278.none()) goto L28276; get(t28278, NM(69), SITE(18617)); }); L28276: t28277; }); !t28279.none() ? t28279 : Value(1.0); }); (num(t28280) * (1.0 - (0.5 * num(gone2_15790)))); }); double rx_15798 = (num(cx_15781) - (num(wa_15782) * num(({ const Value t28281[] = {Value(0.1), Value(0.5)}; call(r_15785, undefined, t28281, uint32_t(2)); })))); double rw_15799 = (num(wa_15782) * num(({ const Value t28282[] = {Value(0.6), Value(0.95)}; call(r_15785, undefined, t28282, uint32_t(2)); })));
return Value(function(w1773, "", 3, {body3_15776, cx_15781, Value(ar_15792), Value(al_15791), ice_15789, s1_15787, s2_15788, k_15783, gone2_15790, ph_15779, wa_15782, top0_15793, Value(dome3_15794), thin2_15796, droop_15795, foot7_15784, Value(rain2_15797), Value(rx_15798), Value(rw_15799)}, 2));
}
// mean 45020
double f1783(double i_16036, double j_16037, double r__15989, Value Q_15988) { Globals& G = *now_; 
double a3_16038 = Jmax(0.0, (i_16036 - r__15989)); double b_16039 = Jmin(G.GW_1222, ((i_16036 + r__15989) + 1.0)); double e_16040 = Jmax(0.0, (j_16037 - r__15989)); double g_16041 = Jmin(G.GH_1223, ((j_16037 + r__15989) + 1.0)); double W__16042 = (G.GW_1222 + 1.0);
return (num(({ double t28871 = ({ double t28870 = ({ Value t28869 = element(Q_15988, ((g_16041 * W__16042) + b_16039)); (num(t28869) - num(element(Q_15988, ((e_16040 * W__16042) + b_16039)))); }); (t28870 - num(element(Q_15988, ((g_16041 * W__16042) + a3_16038)))); }); add(Value(t28871), element(Q_15988, ((e_16040 * W__16042) + a3_16038))); })) / ((b_16039 - a3_16038) * (g_16041 - e_16040)));
}
// one7 45844
Value f1800(Value q2_16359, Value n3_16360, Value z_16326, Value f3_16219, Value dz_16220, Value r_16321, double id_16345, double seed2_16346, Value stay_16233, Value X_16343, double m3_16327, Value carX_16226, double at11_16340, double dr_16331, Value s2_16221, double come_16344, Value yh_16218, Value box10_16215, double soon2_16238, Value right_16216, Value here3_16224, double clear_16231, Value L2_16214, Value H5_16227, Value K_16212, Value cx_16229, Value rain2_16232, Box* SPOT2_16247, Box* drawn_16242, Value time_16223, Value c2_16213) { 
Value Z5_16361 = add(z_16326, element(q2_16359, 2.0)); double M6_16362 = (num(f3_16219) / num(add(Z5_16361, dz_16220)));
(void)({ Value t29332 = element(q2_16359, 0.0); double t29333 = (id_16345 + (num(add(n3_16360, Value(1.0))) * 100000000.0)); double t29334 = (seed2_16346 + (17.0 * num(add(n3_16360, Value(1.0))))); Value t29335 = (truthy(stay_16233) ? add(X_16343, Value((num(element(q2_16359, 1.0)) * m3_16327))) : add(carX_16226, Value((((num(add(Value(at11_16340), element(q2_16359, 1.0))) - dr_16331) - num(s2_16221)) * M6_16362)))); Value t29336 = element(q2_16359, 3.0); Value t29337 = element(q2_16359, 4.0); Value t29338 = element(q2_16359, 5.0); f1797(r_16321, t29332, t29333, t29334, Z5_16361, M6_16362, t29335, t29336, t29337, t29338, come_16344, Value(({ Value t29331 = element(q2_16359, 6.0); (num(t29331) * num(get(r_16321, NM(1201), SITE(19153)))); })), undefined, undefined, undefined, f3_16219, yh_16218, dz_16220, box10_16215, soon2_16238, right_16216, here3_16224, clear_16231, L2_16214, H5_16227, K_16212, cx_16229, stay_16233, rain2_16232, carX_16226, SPOT2_16247, drawn_16242, time_16223, c2_16213); });
return undefined;
}
// p 50761
Value f1898(double d_17602, Value z_17603, Value H5_17604, Box* PX_17150, Value X_17596, Box* PY_17151, Box* carX_17145, Box* s2_17141, Box* f3_17139, Box* dz_17131, Box* yh_17147, Box* H0_17144) { 
return listed({f2094(add(X_17596, Value(d_17602)), z_17603, carX_17145, s2_17141, f3_17139, dz_17131), Value(f2095(H5_17604, z_17603, yh_17147, H0_17144, f3_17139, dz_17131))});
}
// function 52876
Value w2049(const Call& c) { (void)c;   Box* X_18703 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value i_18714 = c[0]; 
return Value((((equal(get(i_18714, NM(9), SITE(22901)), TX(42)) || equal(get(i_18714, NM(9), SITE(22902)), TX(41))) && ({ Value t35706 = X_18703->v; less(t35706, Value((num(get(i_18714, NM(81), SITE(22903))) - 5.0)), 1); })) && ({ Value t35707 = X_18703->v; less(t35707, add(get(i_18714, NM(82), SITE(22904)), Value(5.0)), 0); })));
}
// x 53301
Value f2194(Value X_19499, Value z_19500, Box* PX_17150, Value box10_17119, Box* right_17149, Box* carX_17145, Box* s2_17141, Box* f3_17139, Box* dz_17131) { Globals& G = *now_; 
return ({ const Value t37097[] = {f2094(X_19499, z_19500, carX_17145, s2_17141, f3_17139, dz_17131), Value((num(get(box10_17119, NM(0), SITE(23757))) - 9.0)), add(right_17149->v, Value(9.0))}; call(G.clamp_25, undefined, t37097, uint32_t(3)); });
}
// function 53767
Value w2213(const Call& c) { (void)c;   const Value q2_19635 = c.fn->held_()[0]; const double per_19596 = num(c.fn->held_()[1]);  Value o_19640 = c[0]; 
return ({ const Value t37408 = ({ const Value t37406 = ({ const bool t37402 = !equal(o_19640, q2_19635); !t37402 ? Value(t37402) : get(o_19640, NM(18), SITE(24051)); }); !truthy(t37406) ? t37406 : Value(({ double t37405 = std::fabs(({ Value t37403 = get(o_19640, NM(81), SITE(24052)); (num(t37403) - num(get(q2_19635, NM(81), SITE(24053)))); })); (t37405 < (num(add(({ Value t37404 = get(q2_19635, NM(736), SITE(24054)); add(t37404, get(o_19640, NM(736), SITE(24055))); }), Value(9.0))) * per_19596)); })); }); !truthy(t37408) ? t37408 : Value(({ Value t37407 = get(o_19640, NM(86), SITE(24056)); less(t37407, get(q2_19635, NM(86), SITE(24057)), 1); })); });
}
// foot7 58888
Value f2347(Value K2_20586, Value P15_20587, Value glow_2_20588, Value k_20549, Value W6_20547, Value H5_20548, Value tops2_20557) { Globals& G = *now_; 
if (equal(k_20549, Value(6.0))) {
for (Walk t39338(listed({listed({Value(0.0), Value(0.82)}), listed({Value(0.36), Value(1.0)}), listed({Value(0.7), Value(0.9)})})); t39338.next();) { const Value t39339 = listOf(t39338.now()); Value a2_20589 = element(t39339, 0.0); Value h4_20590 = element(t39339, 1.0);
{
double w_20591 = 0.32; double d_20592 = ((w_20591 * 0.3) * num(W6_20547));
(void)({ const Value t39340[] = {K2_20586, P15_20587, listed({listed({Value((num(W6_20547) * num(a2_20589))), Value(0.0)}), listed({Value((num(W6_20547) * num(a2_20589))), Value(((num(H5_20548) * num(h4_20590)) - d_20592))}), listed({Value((num(W6_20547) * num(add(a2_20589, Value((w_20591 * 0.2)))))), Value((num(H5_20548) * num(h4_20590)))}), listed({Value((num(W6_20547) * num(add(a2_20589, Value((w_20591 * 0.8)))))), Value((num(H5_20548) * num(h4_20590)))}), listed({Value((num(W6_20547) * num(add(a2_20589, Value(w_20591))))), Value(((num(H5_20548) * num(h4_20590)) - d_20592))}), listed({Value((num(W6_20547) * num(add(a2_20589, Value(w_20591))))), Value(0.0)})}), glow_2_20588, Value(0.42)}; call(G.LIT3_1656, undefined, t39340, uint32_t(5)); });
}
}
} else {
(void)({ const Value t39341[] = {K2_20586, P15_20587, ({ Arr* t39342 = array(3); t39342->push(listed({Value(0.0), Value(0.0)})); spread(t39342, ({ const Value t39343 = tops2_20557; ({ const Value t39344[] = {Value(function(w2348, "", 1, {W6_20547, H5_20548}, 2))}; invoke(t39343, NM(41), SITE(25232), t39344, uint32_t(1)); }); })); t39342->push(listed({W6_20547, Value(0.0)})); Value{t39342}; }), glow_2_20588, Value(0.42)}; call(G.LIT3_1656, undefined, t39341, uint32_t(5)); });
}
return undefined;
}
// rail 63763
Value f2432(Value K_21117) { Globals& G = *now_; 
double z_21118 = 98.0; double m3_21120 = ({ Value t40583 = get(K_21117, NM(154), SITE(26002)); (num(t40583) / num(add(Value(z_21118), get(K_21117, NM(249), SITE(26003))))); }); Value xl_21121 = ({ const Value t40584 = K_21117; ({ const Value t40585[] = {get(K_21117, NM(81), SITE(26004)), Value(z_21118)}; invoke(t40584, NM(260), SITE(26005), t40585, uint32_t(2)); }); }); double Xa_21122 = ({ Value t40586 = get(K_21117, NM(81), SITE(26006)); (num(t40586) - (((num(xl_21121) - num(get(get(K_21117, NM(204), SITE(26007)), NM(0), SITE(26008)))) + 20.0) / m3_21120)); }); Value Xb_21123 = ({ Value t40587 = get(K_21117, NM(81), SITE(26009)); add(t40587, Value(((num(add(get(K_21117, NM(264), SITE(26010)), Value(20.0))) - num(xl_21121)) / m3_21120))); });
Value t_21124 = ({ const Value t40588 = get(K_21117, NM(173), SITE(26011)); ({ const Value t40589[] = {Value(function(w2434, "", 1, {Value(Xa_21122), Xb_21123}, 2))}; invoke(t40588, NM(326), SITE(26012), t40589, uint32_t(1)); }); });
if ((!truthy(t_21124) || !truthy(f2433((num(({ Value t40590 = get(t_21124, NM(81), SITE(26013)); add(t40590, get(t_21124, NM(82), SITE(26014))); })) / 2.0), K_21117)))) {
return undefined;
}
double a2_21125 = Jmax(Xa_21122, num(add(get(t_21124, NM(81), SITE(26015)), Value(260.0)))); double b_21126 = Jmin(num(Xb_21123), (num(get(t_21124, NM(82), SITE(26016))) - 260.0));
if ((b_21126 <= a2_21125)) {
return undefined;
}
Value hid_21127 = Value(function(w2435, "hid", 1, {K_21117}, 2)); Value P14_21129 = f89(K_21117, made(SHAPE(29), {({ const Value t40591 = K_21117; ({ const Value t40592[] = {get(K_21117, NM(81), SITE(26017)), Value(z_21118)}; invoke(t40591, NM(260), SITE(26018), t40592, uint32_t(2)); }); }), ({ const Value t40593 = K_21117; ({ const Value t40594[] = {({ const Value t40595 = get(K_21117, NM(90), SITE(26019)); ({ const Value t40596[] = {get(K_21117, NM(81), SITE(26020))}; invoke(t40595, NM(338), SITE(26021), t40596, uint32_t(1)); }); }), Value(z_21118)}; invoke(t40593, NM(261), SITE(26022), t40594, uint32_t(2)); }); }), Value(m3_21120), ({ const Value t40597[] = {K_21117, Value(z_21118)}; call(G.near23_1502, undefined, t40597, uint32_t(2)); }), ({ const Value t40598 = K_21117; ({ const Value t40599[] = {get(K_21117, NM(195), SITE(26023)), Value(0.5)}; invoke(t40598, NM(188), SITE(26024), t40599, uint32_t(2)); }); }), Value(function(w2438, "r", 0, {}, 2))}), undefined); Value q2_21130 = listed({Value(178.0), Value(176.0), Value(170.0)});
(void)({ hid_21127; undefined; });
double n3_21132 = std::ceil(((b_21126 - a2_21125) / 10.0)); Value l_21133 = ({ const Value t40600[] = {Value(n3_21132), Value(function(w2440, "", 1, {Value(a2_21125), Value(b_21126)}, 2))}; call(G.ring_1768, undefined, t40600, uint32_t(2)); });
{ double X_21143 = (std::ceil((a2_21125 / 32.0)) * 32.0);
for (; (X_21143 < b_21126); (void)(X_21143 = (X_21143 + 32.0))) {
(void)({ const Value t40602 = P14_21129; ({ const Value t40603[] = {listed({listed({Value((({ double t40604 = X_21143; (t40604 - num(get(K_21117, NM(81), SITE(26025)))); }) - 0.55)), Value((f2439(Value(X_21143), K_21117) - 2.0))}), listed({Value((({ double t40605 = X_21143; (t40605 - num(get(K_21117, NM(81), SITE(26026)))); }) - 0.55)), Value((({ double t40606 = f2439(Value(X_21143), K_21117); (t40606 + f2437(Value(X_21143), K_21117)); }) - 1.2))}), listed({Value((({ double t40607 = X_21143; (t40607 - num(get(K_21117, NM(81), SITE(26027)))); }) + 0.55)), Value((({ double t40608 = f2439(Value(X_21143), K_21117); (t40608 + f2437(Value(X_21143), K_21117)); }) - 1.2))}), listed({Value((({ double t40609 = X_21143; (t40609 - num(get(K_21117, NM(81), SITE(26028)))); }) + 0.55)), Value((f2439(Value(X_21143), K_21117) - 2.0))})}), q2_21130}; invoke(t40602, NM(203), SITE(26029), t40603, uint32_t(2)); }); });
} }
(void)({ const Value t40610 = P14_21129; ({ const Value t40611[] = {({ Arr* t40612 = array(2); spread(t40612, ({ const Value t40613 = l_21133; ({ const Value t40614[] = {Value(function(w2441, "", 1, {K_21117}, 2))}; invoke(t40613, NM(41), SITE(26030), t40614, uint32_t(1)); }); })); spread(t40612, ({ const Value t40617 = ({ const Value t40616 = ({ const Value t40615 = l_21133; invoke(t40615, NM(187), SITE(26031), nullptr, uint32_t(0)); }); invoke(t40616, NM(177), SITE(26032), nullptr, uint32_t(0)); }); ({ const Value t40618[] = {Value(function(w2442, "", 1, {K_21117}, 2))}; invoke(t40617, NM(41), SITE(26033), t40618, uint32_t(1)); }); })); Value{t40612}; }), q2_21130}; invoke(t40610, NM(203), SITE(26034), t40611, uint32_t(2)); }); });
for (Walk t40619(listed({listed({add(get(t_21124, NM(81), SITE(26035)), Value(260.0)), Value(1.0)}), listed({Value((num(get(t_21124, NM(82), SITE(26036))) - 260.0)), Value((-1.0))})})); t40619.next();) { const Value t40620 = listOf(t40619.now()); Value X_21146 = element(t40620, 0.0); Value d_21147 = element(t40620, 1.0);
if ((less(X_21146, Value((Xa_21122 - 30.0)), 1) && less(X_21146, add(Xb_21123, Value(30.0)), 0))) {
{
double x_21148 = ({ double t40621 = (num(X_21146) - num(get(K_21117, NM(81), SITE(26037)))); (t40621 + (less(d_21147, Value(0.0), 1) ? (-4.0) : (-14.0))); }); double y_21149 = f2439(X_21146, K_21117);
(void)({ const Value t40622 = P14_21129; ({ const Value t40623[] = {Value(x_21148), Value((y_21149 - 2.0)), Value(18.0), Value((f2437(X_21146, K_21117) + 0.6)), listed({Value(196.0), Value(186.0), Value(170.0)})}; invoke(t40622, NM(204), SITE(26038), t40623, uint32_t(5)); }); });
(void)({ const Value t40624 = P14_21129; ({ const Value t40625[] = {Value((x_21148 - 1.0)), Value(((y_21149 + f2437(X_21146, K_21117)) + 2.6)), Value(20.0), Value(0.5), listed({Value(150.0), Value(100.0), Value(84.0)})}; invoke(t40624, NM(204), SITE(26039), t40625, uint32_t(5)); }); });
(void)({ const Value t40626 = P14_21129; ({ const Value t40627[] = {listed({listed({listed({Value((x_21148 + 1.0)), Value(((y_21149 + f2437(X_21146, K_21117)) - 1.6))}), listed({Value((x_21148 + 1.0)), Value(((y_21149 + f2437(X_21146, K_21117)) + 2.8))})}), listed({listed({Value((x_21148 + 17.0)), Value(((y_21149 + f2437(X_21146, K_21117)) - 1.6))}), listed({Value((x_21148 + 17.0)), Value(((y_21149 + f2437(X_21146, K_21117)) + 2.8))})})}), get(P14_21129, NM(196), SITE(26040)), Value(1.2)}; invoke(t40626, NM(205), SITE(26041), t40627, uint32_t(3)); }); });
(void)({ const Value t40628 = P14_21129; ({ const Value t40629[] = {Value((x_21148 + 1.4)), Value((y_21149 + 1.0)), Value(5.0), Value(1.0), Value(3.2), Value(0.0), Value(2.2), Value(2.6), Value(7.0), made(SHAPE(413), {Value(0.8)})}; invoke(t40628, NM(214), SITE(26042), t40629, uint32_t(10)); }); });
}
}
}
double c2_21134 = (num(({ Value t40630 = get(t_21124, NM(81), SITE(26043)); add(t40630, get(t_21124, NM(82), SITE(26044))); })) / 2.0); double way2_21135 = (({ Value t40631 = get(t_21124, NM(82), SITE(26045)); (num(t40631) - num(get(t_21124, NM(81), SITE(26046)))); }) + 500.0);
for (Walk t40632(listed({listed({Value(1.0), Value(0.1)}), listed({Value((-1.0)), Value(0.62)})})); t40632.next();) { const Value t40633 = listOf(t40632.now()); Value dir_21150 = element(t40633, 0.0); Value ph_21151 = element(t40633, 1.0);
{
Value X_21152 = add(Value(c2_21134), ({ const Value t40634[] = {K_21117, Value(way2_21135), Value(14.0), ph_21151, dir_21150}; call(G.run_268, undefined, t40634, uint32_t(5)); }));
if (((less(X_21152, Value((a2_21125 - 30.0)), 0) || less(X_21152, Value((b_21126 + 30.0)), 1)) || ({ double t40636 = std::fabs((num(X_21152) - c2_21134)); (t40636 > ((({ Value t40635 = get(t_21124, NM(82), SITE(26047)); (num(t40635) - num(get(t_21124, NM(81), SITE(26048)))); }) / 2.0) - 300.0)); }))) {
continue;
}
{ double e_21153 = 0.0;
for (; (e_21153 < 4.0); (e_21153 = (e_21153 + 1.0))) {
{
double x_21154 = ({ double t40638 = (num(X_21152) - num(get(K_21117, NM(81), SITE(26049)))); (t40638 + ((e_21153 - 1.5) * 9.6)); }); double y_21155 = (({ double t40639 = f2439(X_21152, K_21117); (t40639 + f2437(X_21152, K_21117)); }) - 0.9); double w_21156 = 9.2;
(void)({ const Value t40640 = P14_21129; ({ const Value t40641[] = {listed({listed({Value((x_21154 - (w_21156 / 2.0))), Value(y_21155)}), listed({Value(((x_21154 - (w_21156 / 2.0)) - ((less(dir_21150, Value(0.0), 0) && !truthy(e_21153)) ? 1.6 : 0.0))), Value((y_21155 + 1.6))}), listed({Value((x_21154 - (w_21156 / 2.0))), Value((y_21155 + 3.7))}), listed({Value((x_21154 + (w_21156 / 2.0))), Value((y_21155 + 3.7))}), listed({Value(((x_21154 + (w_21156 / 2.0)) + ((less(dir_21150, Value(0.0), 1) && (e_21153 == 3.0)) ? 1.6 : 0.0))), Value((y_21155 + 1.6))}), listed({Value((x_21154 + (w_21156 / 2.0))), Value(y_21155)})}), listed({Value(226.0), Value(228.0), Value(230.0)})}; invoke(t40640, NM(203), SITE(26050), t40641, uint32_t(2)); }); });
(void)({ const Value t40642 = P14_21129; ({ const Value t40643[] = {Value(((x_21154 - (w_21156 / 2.0)) + 0.5)), Value((y_21155 + 1.7)), Value((w_21156 - 1.0)), Value(1.3), ({ const Value t40644 = K_21117; ({ const Value t40645[] = {({ const Value t40646 = K_21117; ({ const Value t40647[] = {({ const Value t40648 = get(K_21117, NM(190), SITE(26051)); ({ const Value t40649[] = {listed({Value(60.0), Value(72.0), Value(82.0)})}; invoke(t40648, NM(229), SITE(26052), t40649, uint32_t(1)); }); }), G.WARM3_262, Value((0.85 * num(({ const Value t40650 = get(K_21117, NM(190), SITE(26053)); ({ const Value t40651[] = {Value(0.3), Value(0.6), Value((-3.0)), Value(1.0)}; invoke(t40650, NM(171), SITE(26054), t40651, uint32_t(4)); }); }))))}; invoke(t40646, NM(189), SITE(26055), t40647, uint32_t(3)); }); })}; invoke(t40644, NM(188), SITE(26056), t40645, uint32_t(1)); }); }), Value(false)}; invoke(t40642, NM(204), SITE(26057), t40643, uint32_t(6)); }); });
(void)({ const Value t40652 = P14_21129; ({ const Value t40653[] = {Value((x_21154 - (w_21156 / 2.0))), Value((y_21155 + 0.7)), Value(w_21156), Value(0.5), listed({Value(70.0), Value(110.0), Value(170.0)}), Value(false)}; invoke(t40652, NM(204), SITE(26058), t40653, uint32_t(6)); }); });
}
} }
}
}
return undefined;
}
// q2 64484
Value f2449(double n3_21207, Value s2_21196) { Globals& G = *now_; 
return ({ const Value t40813[] = {s2_21196, Value(n3_21207)}; call(G.hash_29, undefined, t40813, uint32_t(2)); });
}
// r 64691
Value f2460(Value e_21307, Value q2_21282, Box* j_21289) { Globals& G = *now_; 
return ({ const Value t41000[] = {get(q2_21282, NM(78), SITE(26253)), add(Value(340.0), e_21307), j_21289->v}; call(G.hash_29, undefined, t41000, uint32_t(3)); });
}
Value w2460(const Call& c) { (void)c; const Value q2_21282 = c.fn->held_()[0]; Box* j_21289 = reinterpret_cast<Box*>(c.fn->held_()[1].b); return Value(f2460(c[0], q2_21282, j_21289)); }
// function 67852
Value w2580(const Call& c) { (void)c;     Value q2_22203 = c[0]; 
return element(q2_22203, 1.0);
}
// bad 68086
Value f2610(Value X_22422, Value world_22402) { 
return ({ const Value t43304 = world_22402; ({ const Value t43305[] = {X_22422, Value(function(w2611, "", 1, {}, 2))}; invoke(t43304, NM(266), SITE(27719), t43305, uint32_t(2)); }); });
}
// function 70016
Value w2640(const Call& c) { (void)c;     Value q2_22744 = c[0]; 
return ({ const Value t43976 = get(q2_22744, NM(1527), SITE(28095)); truthy(t43976) ? t43976 : Value(0.0); });
}
// town2 70307
Value f2663(double X_22958, Value around_22945) { 
return ({ const Value t44485 = around_22945; ({ const Value t44486[] = {Value(function(w2664, "", 1, {Value(X_22958)}, 2))}; invoke(t44485, NM(326), SITE(28346), t44486, uint32_t(1)); }); });
}
// function 70401
Value w2671(const Call& c) { Globals& G = *now_; (void)c;   const double i_22979 = num(c.fn->held_()[0]);  Value K2_23039 = c[0]; Value P15_23040 = c[1]; 
const Value t44696 = K2_23039; needObject(t44696); Value c3_23041 = get(t44696, NM(99), SITE(28443)); Value L3_23042 = get(t44696, NM(190), SITE(28444)); Value time_23043 = get(t44696, NM(94), SITE(28445)); double T4_23044 = ((num(time_23043) / 6.0) + i_22979); double k_23045 = Jmod((Jmod(std::floor(T4_23044), 3.0) + 3.0), 3.0); double v_23046 = (T4_23044 - std::floor(T4_23044)); Value q2_23047 = ({ Value t44697 = G.NEON3_1911; element(t44697, element(G.COLS3_1912, Jmod(double(i32(i_22979) & i32(255.0)), 7.0))); }); Value q22_23048 = ({ Value t44698 = G.NEON3_1911; element(t44698, element(G.COLS3_1912, Jmod(double(i32((i_22979 + 2.0)) & i32(255.0)), 7.0))); }); double on13_23049 = (0.4 + (0.6 * num(get(L3_23042, NM(179), SITE(28446)))));
(void)({ const Value t44699 = c3_23041; invoke(t44699, NM(54), SITE(28447), nullptr, uint32_t(0)); });
(void)({ const Value t44700 = c3_23041; invoke(t44700, NM(132), SITE(28448), nullptr, uint32_t(0)); });
(void)({ const Value t44701 = c3_23041; ({ const Value t44702[] = {({ const Value t44703 = P15_23040; ({ const Value t44704[] = {Value(0.9)}; invoke(t44703, NM(76), SITE(28449), t44704, uint32_t(1)); }); }), ({ const Value t44705 = P15_23040; ({ const Value t44706[] = {Value(18.7)}; invoke(t44705, NM(198), SITE(28450), t44706, uint32_t(1)); }); }), Value((9.8 * num(get(P15_23040, NM(191), SITE(28451))))), Value((12.4 * num(get(P15_23040, NM(191), SITE(28452)))))}; invoke(t44701, NM(227), SITE(28453), t44702, uint32_t(4)); }); });
(void)({ const Value t44707 = c3_23041; invoke(t44707, NM(254), SITE(28454), nullptr, uint32_t(0)); });
(void)({ const Value t44708 = P15_23040; ({ const Value t44709[] = {Value(0.9), Value(6.3), Value(9.8), Value(12.4), ({ const Value t44710 = K2_23039; ({ const Value t44711[] = {({ const Value t44712 = K2_23039; ({ const Value t44713[] = {G.BLACK11_1984, q2_23047, Value((0.3 * on13_23049))}; invoke(t44712, NM(189), SITE(28455), t44713, uint32_t(3)); }); })}; invoke(t44710, NM(188), SITE(28456), t44711, uint32_t(1)); }); }), Value(false)}; invoke(t44708, NM(204), SITE(28457), t44709, uint32_t(6)); }); });
if ((k_23045 == 0.0)) {
{ double e_23050 = 0.0;
for (; (e_23050 < 7.0); (e_23050 = (e_23050 + 1.0))) {
(void)({ const Value t44715 = P15_23040; ({ const Value t44716[] = {Value((1.6 + (e_23050 * 1.4))), Value((6.3 + Jmod(((v_23046 * 14.0) + (e_23050 * 5.3)), 14.0))), Value(0.8), ({ const Value t44717 = K2_23039; ({ const Value t44718[] = {(truthy(double(i32(e_23050) & i32(1.0))) ? q2_23047 : q22_23048), Value((0.8 * on13_23049))}; invoke(t44717, NM(188), SITE(28458), t44718, uint32_t(2)); }); }), Value(false)}; invoke(t44715, NM(207), SITE(28459), t44716, uint32_t(5)); }); });
} }
} else {
if ((k_23045 == 1.0)) {
{ double e_23051 = 0.0;
for (; (e_23051 < 5.0); (e_23051 = (e_23051 + 1.0))) {
(void)({ const Value t44720 = P15_23040; ({ const Value t44721[] = {listed({listed({Value((((-6.0) + (v_23046 * 8.0)) + (e_23051 * 4.0))), Value(6.3)}), listed({Value((((-2.0) + (v_23046 * 8.0)) + (e_23051 * 4.0))), Value(18.7)}), listed({Value(((v_23046 * 8.0) + (e_23051 * 4.0))), Value(18.7)}), listed({Value((((-4.0) + (v_23046 * 8.0)) + (e_23051 * 4.0))), Value(6.3)})}), ({ const Value t44722 = K2_23039; ({ const Value t44723[] = {q22_23048, Value((0.5 * on13_23049))}; invoke(t44722, NM(188), SITE(28460), t44723, uint32_t(2)); }); }), Value(false)}; invoke(t44720, NM(203), SITE(28461), t44721, uint32_t(3)); }); });
} }
} else {
{
(void)({ const Value t44724 = P15_23040; ({ const Value t44725[] = {Value(5.8), Value(12.4), Value((1.0 + (3.4 * v_23046))), null, Value(true)}; invoke(t44724, NM(207), SITE(28462), t44725, uint32_t(5)); }); });
(void)({ const Value t44726 = P15_23040; ({ const Value t44727[] = {Value(5.8), Value(12.4), Value((3.6 * (1.0 - std::fabs(((2.0 * v_23046) - 1.0))))), ({ const Value t44728 = K2_23039; ({ const Value t44729[] = {q2_23047, Value((0.8 * on13_23049))}; invoke(t44728, NM(188), SITE(28463), t44729, uint32_t(2)); }); }), Value(false)}; invoke(t44726, NM(207), SITE(28464), t44727, uint32_t(5)); }); });
(void)({ const Value t44730 = P15_23040; ({ const Value t44731[] = {TX(1871), Value(5.8), Value(11.4), Value(2.4), ({ const Value t44732 = K2_23039; ({ const Value t44733[] = {G.WHITE13_1982, Value(on13_23049)}; invoke(t44732, NM(188), SITE(28465), t44733, uint32_t(2)); }); })}; invoke(t44730, NM(60), SITE(28466), t44731, uint32_t(5)); }); });
}
}
}
(void)({ const Value t44734 = c3_23041; invoke(t44734, NM(61), SITE(28467), nullptr, uint32_t(0)); });
(void)({ const Value t44735[] = {K2_23039, ({ const Value t44736 = P15_23040; ({ const Value t44737[] = {Value(5.8)}; invoke(t44736, NM(76), SITE(28468), t44737, uint32_t(1)); }); }), ({ const Value t44738 = P15_23040; ({ const Value t44739[] = {Value(12.4)}; invoke(t44738, NM(198), SITE(28469), t44739, uint32_t(1)); }); }), Value((11.0 * num(get(P15_23040, NM(191), SITE(28470))))), q2_23047, Value((0.3 * num(get(L3_23042, NM(179), SITE(28471)))))}; call(G.glow2_1917, undefined, t44735, uint32_t(6)); });
return undefined;
}
// stepLocks 81622
Value f2852(Value w_24707, Value dt_24708, Value me_24709, Value cars6_24710) { Globals& G = *now_; if (missing(cars6_24710)) cars6_24710 = Value(array()); 
Box* A3_24711 = box(({ const Value t48265 = G.all3_2327; ({ const Value t48266[] = {w_24707}; invoke(t48265, NM(147), SITE(30417), t48266, uint32_t(1)); }); }));
if (!truthy(A3_24711->v)) {
(void)({ const Value t48267 = G.all3_2327; ({ const Value t48268[] = {w_24707, (A3_24711->v = made(SHAPE(438), {construct(global(NM(369), SITE(30418)), nullptr, uint32_t(0)), get(me_24709, NM(81), SITE(30419)), get(me_24709, NM(141), SITE(30420)), Value(0.0), Value(1.0), Value(0.0)}))}; invoke(t48267, NM(150), SITE(30421), t48268, uint32_t(2)); }); });
}
bool jump_24712 = ({ double t48270 = std::fabs(({ Value t48269 = get(me_24709, NM(81), SITE(30422)); (num(t48269) - num(get(A3_24711->v, NM(81), SITE(30423)))); })); (t48270 > (30.0 + (std::fabs(num(get(me_24709, NM(141), SITE(30424)))) * 0.6))); });
if (less(dt_24708, Value(0.0), 1)) {
(void)({ Value t48275 = A3_24711->v; ({ const Value t48274 = (jump_24712 ? Value(0.0) : ({ const Value t48271[] = {get(A3_24711->v, NM(100), SITE(30425)), ({ const Value t48272[] = {Value((({ Value t48273 = get(me_24709, NM(141), SITE(30426)); (num(t48273) - num(get(A3_24711->v, NM(141), SITE(30427)))); }) / num(dt_24708))), Value((-40.0)), Value(40.0)}; call(G.clamp_25, undefined, t48272, uint32_t(3)); }), Value(Jmin(1.0, (num(dt_24708) * 12.0)))}; call(G.mix_26, undefined, t48271, uint32_t(3)); })); set(t48275, NM(100), t48274, SITE(30428)); t48274; }); });
}
(void)({ Value t48277 = A3_24711->v; ({ const Value t48276 = get(me_24709, NM(81), SITE(30429)); set(t48277, NM(81), t48276, SITE(30430)); t48276; }); });
(void)({ Value t48279 = A3_24711->v; ({ const Value t48278 = get(me_24709, NM(141), SITE(30431)); set(t48279, NM(141), t48278, SITE(30432)); t48278; }); });
(void)({ const Value t48280 = A3_24711->v; const Value t48282 = get(t48280, NM(93), SITE(30433)); const Value t48283 = add(t48282, dt_24708); set(t48280, NM(93), t48283, SITE(30434)); t48283; });
if (less(get(me_24709, NM(141), SITE(30435)), Value(0.25), 1)) {
(void)({ const double t48284 = 1.0; set(A3_24711->v, NM(85), Value(t48284), SITE(30436)); t48284; });
} else {
if (less(get(me_24709, NM(141), SITE(30437)), Value((-0.25)), 0)) {
(void)({ const double t48285 = (-1.0); set(A3_24711->v, NM(85), Value(t48285), SITE(30438)); t48285; });
}
}
Value near11_24713 = ({ const Value t48286[] = {w_24707, Value((num(get(me_24709, NM(81), SITE(30439))) - 1300.0)), add(get(me_24709, NM(81), SITE(30440)), Value(1300.0))}; call(G.locksNear_2323, undefined, t48286, uint32_t(3)); }); Value shut3_24714 = Value(array());
for (Walk t48287(({ const Value t48288 = get(A3_24711->v, NM(616), SITE(30441)); invoke(t48288, NM(415), SITE(30442), nullptr, uint32_t(0)); })); t48287.next();) { Value id_24715 = t48287.now();
if (!truthy(({ const Value t48289 = near11_24713; ({ const Value t48290[] = {Value(function(w2853, "", 1, {id_24715}, 2))}; invoke(t48289, NM(8), SITE(30443), t48290, uint32_t(1)); }); }))) {
(void)({ const Value t48291 = get(A3_24711->v, NM(616), SITE(30444)); ({ const Value t48292[] = {id_24715}; invoke(t48291, NM(471), SITE(30445), t48292, uint32_t(1)); }); });
}
}
for (Walk t48293(near11_24713); t48293.next();) { Value q2_24717 = t48293.now();
{
Box* S37_24718 = box(({ const Value t48294 = get(A3_24711->v, NM(616), SITE(30446)); ({ const Value t48295[] = {get(q2_24717, NM(1), SITE(30447))}; invoke(t48294, NM(147), SITE(30448), t48295, uint32_t(1)); }); })); bool settle3_24719 = jump_24712;
if (!truthy(S37_24718->v)) {
{
(void)({ const Value t48296 = get(A3_24711->v, NM(616), SITE(30449)); ({ const Value t48297[] = {get(q2_24717, NM(1), SITE(30450)), (S37_24718->v = ({ const Value t48298[] = {q2_24717}; call(G.fresh2_2328, undefined, t48298, uint32_t(1)); }))}; invoke(t48296, NM(150), SITE(30451), t48297, uint32_t(2)); }); });
(void)(settle3_24719 = true);
}
}
Value n3_24720 = lengthOf(get(q2_24717, NM(1547), SITE(30452)), SITE(30453)); Value eager_24721 = ({ const Value t48300 = ({ const Value t48299[] = {n3_24720}; construct(global(NM(485), SITE(30454)), t48299, uint32_t(1)); }); ({ const Value t48301[] = {Value(99.0)}; invoke(t48300, NM(134), SITE(30455), t48301, uint32_t(1)); }); }); Value mine4_24722 = ({ const Value t48302[] = {n3_24720}; construct(global(NM(1144), SITE(30456)), t48302, uint32_t(1)); }); Value held6_24723 = ({ const Value t48303[] = {n3_24720}; construct(global(NM(1144), SITE(30457)), t48303, uint32_t(1)); }); Value asks_24724 = Value(array()); Value under9_24725 = ({ const Value t48304 = global(NM(126), SITE(30458)); ({ const Value t48305[] = {made(SHAPE(9), {n3_24720}), Value(function(w2854, "", 0, {}, 2))}; invoke(t48304, NM(127), SITE(30459), t48305, uint32_t(2)); }); });

if ((({ Value t48306 = get(me_24709, NM(81), SITE(30460)); less(t48306, Value((num(get(q2_24717, NM(100), SITE(30461))) - 600.0)), 1); }) && ({ Value t48307 = get(me_24709, NM(81), SITE(30462)); less(t48307, add(get(q2_24717, NM(169), SITE(30463)), Value(600.0)), 0); }))) {
(void)({ Value t48308 = get(me_24709, NM(81), SITE(30464)); Value t48309 = get(me_24709, NM(141), SITE(30465)); f2857(t48308, t48309, get(me_24709, NM(11), SITE(30466)), true, undefined, A3_24711, n3_24720, q2_24717, held6_24723, eager_24721, mine4_24722, under9_24725, asks_24724, S37_24718); });
}
Value there2_24728 = ({ const Value t48310 = cars6_24710; ({ const Value t48311[] = {Value(function(w2858, "", 1, {q2_24717}, 2))}; invoke(t48310, NM(4), SITE(30467), t48311, uint32_t(1)); }); });
for (Walk t48312(there2_24728); t48312.next();) { Value o_24770 = t48312.now();
{
if (less(get(o_24770, NM(1143), SITE(30468)), Value(0.3), 0)) {
{ double k_24771 = 0.0;
for (; less(Value(k_24771), n3_24720, 0); (k_24771 = (k_24771 + 1.0))) {
{
double x_24772 = ({ double t48317 = ({ double t48316 = ({ Value t48315 = ({ Value t48314 = get(q2_24717, NM(1547), SITE(30469)); element(t48314, k_24771); }); (num(t48315) - num(get(o_24770, NM(81), SITE(30470)))); }); (t48316 * num(get(o_24770, NM(85), SITE(30471)))); }); (t48317 - (num(get(o_24770, NM(11), SITE(30472))) / 2.0)); });
if ((((x_24772 > 0.0) && (x_24772 < 140.0)) && less(({ Value t48318 = get(S37_24718->v, NM(80), SITE(30473)); element(t48318, k_24771); }), Value(0.5), 0))) {
(void)({ const double t48319 = Jmin(num(get(o_24770, NM(141), SITE(30474))), std::sqrt((3.0 * Jmax(0.0, (x_24772 - 8.0))))); set(o_24770, NM(141), Value(t48319), SITE(30475)); t48319; });
}
}
} }
}
(void)({ Value t48321 = get(o_24770, NM(81), SITE(30476)); double t48322 = ({ Value t48320 = get(o_24770, NM(141), SITE(30477)); (num(t48320) * num(get(o_24770, NM(85), SITE(30478)))); }); f2857(t48321, Value(t48322), get(o_24770, NM(11), SITE(30479)), false, o_24770, A3_24711, n3_24720, q2_24717, held6_24723, eager_24721, mine4_24722, under9_24725, asks_24724, S37_24718); });
}
}
double u_24729 = std::fabs(num(get(me_24709, NM(141), SITE(30480)))); bool close3_24730 = (({ Value t48323 = get(me_24709, NM(81), SITE(30481)); less(t48323, Value(((num(get(q2_24717, NM(100), SITE(30482))) - 60.0) - (u_24729 * 7.0))), 1); }) && ({ Value t48324 = get(me_24709, NM(81), SITE(30483)); less(t48324, add(add(get(q2_24717, NM(169), SITE(30484)), Value(60.0)), Value((u_24729 * 7.0))), 0); })); bool idle5_24731 = (((u_24729 < 0.7) && ({ Value t48325 = get(me_24709, NM(81), SITE(30485)); less(t48325, get(q2_24717, NM(100), SITE(30486)), 1); })) && ({ Value t48326 = get(me_24709, NM(81), SITE(30487)); less(t48326, get(q2_24717, NM(169), SITE(30488)), 0); })); Value open10_24733 = ({ const Value t48327[] = {n3_24720}; construct(global(NM(1144), SITE(30489)), t48327, uint32_t(1)); });
double given2_24734 = 0.0;
{ double k_24775 = 0.0;
for (; less(Value(k_24775), n3_24720, 0); (k_24775 = (k_24775 + 1.0))) {
{
Value g_24776 = ({ Value t48329 = get(S37_24718->v, NM(1549), SITE(30490)); element(t48329, k_24775); });
for (Walk t48330(g_24776); t48330.next();) { Value o_24777 = t48330.now();
{
double x_24778 = ({ double t48333 = ({ Value t48332 = ({ Value t48331 = get(q2_24717, NM(1547), SITE(30491)); element(t48331, k_24775); }); (num(t48332) - num(get(o_24777, NM(81), SITE(30492)))); }); (t48333 * num(get(o_24777, NM(85), SITE(30493)))); });
if ((((x_24778 < (((-num(get(o_24777, NM(11), SITE(30494)))) / 2.0) - 2.0)) || !truthy(({ const Value t48334 = there2_24728; ({ const Value t48335[] = {o_24777}; invoke(t48334, NM(241), SITE(30495), t48335, uint32_t(1)); }); }))) || (less(get(o_24777, NM(141), SITE(30496)), Value(0.2), 0) && (x_24778 > 26.0)))) {
(void)({ const Value t48336 = g_24776; ({ const Value t48337[] = {o_24777}; invoke(t48336, NM(471), SITE(30497), t48337, uint32_t(1)); }); });
}
}
}
if (truthy(get(g_24776, NM(148), SITE(30498)))) {
(given2_24734 = (given2_24734 + 1.0));
}
if (truthy(({ const Value t48340 = ({ const Value t48339 = ({ const Value t48338 = element(mine4_24722, k_24775); !truthy(t48338) ? t48338 : Value(less(element(eager_24721, k_24775), Value(98.0), 0)); }); truthy(t48339) ? t48339 : element(held6_24723, k_24775); }); truthy(t48340) ? t48340 : get(g_24776, NM(148), SITE(30499)); }))) {
(void)({ const double t48341 = 1.0; put(open10_24733, Value(k_24775), Value(t48341)); t48341; });
} else {
if ((less(({ Value t48342 = get(S37_24718->v, NM(80), SITE(30500)); element(t48342, k_24775); }), Value(0.0), 1) || less(({ Value t48343 = get(S37_24718->v, NM(141), SITE(30501)); element(t48343, k_24775); }), Value(0.0), 1))) {
(void)({ const double t48344 = 2.0; put(open10_24733, Value(k_24775), Value(t48344)); t48344; });
}
}
}
} }
Value W6_24735 = get(S37_24718->v, NM(1550), SITE(30502)); Value now3_24736 = get(A3_24711->v, NM(93), SITE(30503));
for (Walk t48345(({ const Value t48346 = W6_24735; invoke(t48346, NM(415), SITE(30504), nullptr, uint32_t(0)); })); t48345.next();) { Value o_24780 = t48345.now();
if (!truthy(({ const Value t48347 = there2_24728; ({ const Value t48348[] = {o_24780}; invoke(t48347, NM(241), SITE(30505), t48348, uint32_t(1)); }); }))) {
(void)({ const Value t48349 = W6_24735; ({ const Value t48350[] = {o_24780}; invoke(t48349, NM(471), SITE(30506), t48350, uint32_t(1)); }); });
}
}
(void)({ const Value t48351 = asks_24724; ({ const Value t48352[] = {Value(function(w2861, "", 2, {W6_24735, now3_24736}, 2))}; invoke(t48351, NM(21), SITE(30507), t48352, uint32_t(1)); }); });
bool refused_24738 = false; double long3_24739 = (truthy(lengthOf(asks_24724, SITE(30508))) ? f2860(element(element(asks_24724, 0.0), 2.0), W6_24735, now3_24736) : 0.0); Value whose2_24740 = ({ Value t48354; t48354 = ({ const Value t48355 = element(asks_24724, 0.0); if (t48355.none()) goto L48353; element(t48355, 1.0); }); L48353: t48354; });
for (Walk t48356(asks_24724); t48356.next();) { const Value t48357 = listOf(t48356.now()); Value t_24783 = element(t48357, 0.0); Value k_24784 = element(t48357, 1.0); Value o_24785 = element(t48357, 2.0);
{
Value g_24786 = element(get(S37_24718->v, NM(1549), SITE(30509)), k_24784);
if (!truthy(({ const Value t48358 = g_24786; ({ const Value t48359[] = {o_24785}; invoke(t48358, NM(10), SITE(30510), t48359, uint32_t(1)); }); }))) {
{
double left_24787 = 0.0; bool full_24788 = false;
{ double j_24791 = 0.0;
for (; less(Value(j_24791), n3_24720, 0); (j_24791 = (j_24791 + 1.0))) {
if (((!equal(Value(j_24791), k_24784) && !truthy(element(open10_24733, j_24791))) && !(close3_24730 && f2859(Value(j_24791), q2_24717, me_24709, A3_24711, idle5_24731, u_24729)))) {
(left_24787 = (left_24787 + 1.0));
}
} }
for (Walk t48361(there2_24728); t48361.next();) { Value r_24792 = t48361.now();
if (((!equal(r_24792, o_24785) && ({ Value t48362 = get(r_24792, NM(85), SITE(30511)); equal(t48362, get(o_24785, NM(85), SITE(30512))); })) && less(get(r_24792, NM(141), SITE(30513)), Value(3.0), 0))) {
{
double x_24793 = ({ double t48365 = ({ double t48364 = ({ Value t48363 = get(r_24792, NM(81), SITE(30514)); (num(t48363) - num(element(get(q2_24717, NM(1547), SITE(30515)), k_24784))); }); (t48364 * num(get(o_24785, NM(85), SITE(30516)))); }); (t48365 - (num(get(r_24792, NM(11), SITE(30517))) / 2.0)); });
if (((x_24793 > ((-num(get(r_24792, NM(11), SITE(30518)))) - 1.0)) && less(Value(x_24793), add(get(o_24785, NM(11), SITE(30519)), Value(5.0)), 0))) {
(void)(full_24788 = true);
}
}
}
}
if (((({ Value t48366 = get(o_24785, NM(85), SITE(30520)); equal(t48366, get(A3_24711->v, NM(85), SITE(30521))); }) && (u_24729 > 0.5)) && (u_24729 < 3.0))) {
{
double x_24794 = ({ double t48369 = ({ double t48368 = ({ Value t48367 = get(me_24709, NM(81), SITE(30522)); (num(t48367) - num(element(get(q2_24717, NM(1547), SITE(30523)), k_24784))); }); (t48368 * num(get(o_24785, NM(85), SITE(30524)))); }); (t48369 - (num(get(me_24709, NM(11), SITE(30525))) / 2.0)); });
if (((x_24794 > ((-num(get(me_24709, NM(11), SITE(30526)))) - 1.0)) && less(Value(x_24794), add(get(o_24785, NM(11), SITE(30527)), Value(5.0)), 0))) {
(void)(full_24788 = true);
}
}
}
double most_24789 = (less(n3_24720, Value(4.0), 0) ? 1.0 : ((close3_24730 && (u_24729 > 3.0)) ? 1.0 : (close3_24730 ? 2.0 : (num(n3_24720) - 2.0)))); Value ok2_24790 = ({ const Value t48375 = ({ const Value t48374 = ({ const bool t48371 = (!full_24788 && (left_24787 > 0.0)); !t48371 ? Value(t48371) : ({ const Value t48370 = get(g_24786, NM(148), SITE(30528)); truthy(t48370) ? t48370 : Value((given2_24734 < most_24789)); }); }); !truthy(t48374) ? t48374 : Value(((((long3_24739 < 8.0) || equal(k_24784, whose2_24740)) || (f2860(o_24785, W6_24735, now3_24736) > 7.0)) || (({ double t48373 = ({ Value t48372 = element(get(q2_24717, NM(1547), SITE(30529)), k_24784); (num(t48372) - num(get(o_24785, NM(81), SITE(30530)))); }); (t48373 * num(get(o_24785, NM(85), SITE(30531)))); }) < 0.0))); }); !truthy(t48375) ? t48375 : Value(!((((close3_24730 && f2859(k_24784, q2_24717, me_24709, A3_24711, idle5_24731, u_24729)) && !truthy(element(mine4_24722, k_24784))) && equal(element(get(S37_24718->v, NM(80), SITE(30532)), k_24784), Value(0.0))) && (u_24729 > 8.0))); });
if ((!truthy(ok2_24790) && !(less(get(S37_24718->v, NM(822), SITE(30533)), Value(40.0), 1) && !full_24788))) {
{
(void)(refused_24738 = true);
if ((less(get(o_24785, NM(141), SITE(30534)), Value(1.0), 0) && !truthy(({ const Value t48376 = W6_24735; ({ const Value t48377[] = {o_24785}; invoke(t48376, NM(10), SITE(30535), t48377, uint32_t(1)); }); })))) {
(void)({ const Value t48378 = W6_24735; ({ const Value t48379[] = {o_24785, now3_24736}; invoke(t48378, NM(150), SITE(30536), t48379, uint32_t(2)); }); });
}
(void)f2855(k_24784, get(o_24785, NM(85), SITE(30537)), g_24786, shut3_24714, q2_24717, S37_24718, under9_24725);
continue;
}
}
if (truthy(({ const Value t48381 = ({ const bool t48380 = !truthy(ok2_24790); !t48380 ? Value(t48380) : get(q2_24717, NM(77), SITE(30538)); }); !truthy(t48381) ? t48381 : Value(!truthy(left_24787)); }))) {
({ const Value t48382 = S37_24718->v; const Value t48384 = get(t48382, NM(1551), SITE(30539)); const double t48385 = (num(t48384) + 1.0); set(t48382, NM(1551), Value(t48385), SITE(30540)); t48385; });
}
if (!truthy(get(g_24786, NM(148), SITE(30541)))) {
(given2_24734 = (given2_24734 + 1.0));
}
(void)({ const Value t48386 = g_24786; ({ const Value t48387[] = {o_24785}; invoke(t48386, NM(432), SITE(30542), t48387, uint32_t(1)); }); });
(void)({ const double t48388 = 1.0; put(open10_24733, k_24784, Value(t48388)); t48388; });
(void)({ const double t48389 = 0.0; set(S37_24718->v, NM(822), Value(t48389), SITE(30543)); t48389; });
(void)({ const Value t48390 = W6_24735; ({ const Value t48391[] = {o_24785}; invoke(t48390, NM(471), SITE(30544), t48391, uint32_t(1)); }); });
}
}
(void)({ const double t48392 = Jmin(num(element(eager_24721, k_24784)), Jmax(0.2, num(t_24783))); put(eager_24721, k_24784, Value(t48392)); t48392; });
}
}
(void)({ Value t48394 = S37_24718->v; ({ const Value t48393 = (refused_24738 ? add(get(S37_24718->v, NM(822), SITE(30545)), dt_24708) : Value(0.0)); set(t48394, NM(822), t48393, SITE(30546)); t48393; }); });
bool sealed_24741 = false;

{ double k_24799 = 0.0;
for (; less(Value(k_24799), n3_24720, 0); (k_24799 = (k_24799 + 1.0))) {
if ((!truthy(get(({ Value t48396 = get(S37_24718->v, NM(1549), SITE(30547)); element(t48396, k_24799); }), NM(148), SITE(30548))) || less(({ Value t48397 = get(S37_24718->v, NM(80), SITE(30549)); element(t48397, k_24799); }), Value(0.0), 1))) {
(void)({ Value t48399 = get(S37_24718->v, NM(265), SITE(30550)); ({ const double t48398 = 0.0; put(t48399, Value(k_24799), Value(t48398)); t48398; }); });
}
} }
{ Box* k_24800 = box(Value(0.0));
for (bool t48400 = false;; t48400 = true) { if (t48400) { k_24800 = box(k_24800->v); (k_24800->v = Value((num(k_24800->v) + 1.0)));
 } if (!less(k_24800->v, n3_24720, 0)) break;
if (truthy(({ const Value t48408 = ({ const Value t48403 = ({ const bool t48402 = ((f2862(k_24800->v, S37_24718) && !truthy(element(mine4_24722, k_24800->v))) && !truthy(element(held6_24723, k_24800->v))); !t48402 ? Value(t48402) : get(({ Value t48401 = get(S37_24718->v, NM(1549), SITE(30551)); element(t48401, k_24800->v); }), NM(148), SITE(30552)); }); !truthy(t48403) ? t48403 : Value((less(f2863(S37_24718), Value(1.0), 1) || !truthy(get(q2_24717, NM(77), SITE(30553))))); }); !truthy(t48408) ? t48408 : ({ const Value t48406 = ({ Arr* t48404 = array(1); spread(t48404, ({ Value t48405 = get(S37_24718->v, NM(1549), SITE(30554)); element(t48405, k_24800->v); })); Value{t48404}; }); ({ const Value t48407[] = {Value(function(w2865, "", 1, {q2_24717, Value(reinterpret_cast<uint64_t>(k_24800), 0)}, 2))}; invoke(t48406, NM(8), SITE(30555), t48407, uint32_t(1)); }); }); }))) {
(void)({ Value t48410 = get(S37_24718->v, NM(265), SITE(30556)); ({ const double t48409 = 1.0; put(t48410, k_24800->v, Value(t48409)); t48409; }); });
}
} }
bool few_24744 = less(f2863(S37_24718), Value(2.0), 0);
if (truthy(({ const Value t48415 = ({ const Value t48412 = ({ const bool t48411 = few_24744; !t48411 ? Value(t48411) : get(q2_24717, NM(77), SITE(30557)); }); !truthy(t48412) ? t48412 : Value(!settle3_24719); }); !truthy(t48415) ? t48415 : ({ const Value t48413 = mine4_24722; ({ const Value t48414[] = {Value(function(w2866, "", 2, {eager_24721, Value(reinterpret_cast<uint64_t>(S37_24718), 0)}, 2))}; invoke(t48413, NM(8), SITE(30558), t48414, uint32_t(1)); }); }); }))) {
{
{ Box* k_24804 = box(Value(0.0));
for (bool t48416 = false;; t48416 = true) { if (t48416) { k_24804 = box(k_24804->v); (k_24804->v = Value((num(k_24804->v) + 1.0)));
 } if (!less(k_24804->v, n3_24720, 0)) break;
if (truthy(({ const Value t48423 = ({ const bool t48418 = (!truthy(element(mine4_24722, k_24804->v)) && !truthy(element(held6_24723, k_24804->v))); !t48418 ? Value(t48418) : get(({ Value t48417 = get(S37_24718->v, NM(1549), SITE(30559)); element(t48417, k_24804->v); }), NM(148), SITE(30560)); }); !truthy(t48423) ? t48423 : Value(!truthy(({ const Value t48421 = ({ Arr* t48419 = array(1); spread(t48419, ({ Value t48420 = get(S37_24718->v, NM(1549), SITE(30561)); element(t48420, k_24804->v); })); Value{t48419}; }); ({ const Value t48422[] = {Value(function(w2867, "", 1, {q2_24717, Value(reinterpret_cast<uint64_t>(k_24804), 0)}, 2))}; invoke(t48421, NM(8), SITE(30562), t48422, uint32_t(1)); }); }))); }))) {
{
for (Walk t48424(({ Value t48425 = get(S37_24718->v, NM(1549), SITE(30563)); element(t48425, k_24804->v); })); t48424.next();) { Value o_24807 = t48424.now();
if (!truthy(({ const Value t48426 = W6_24735; ({ const Value t48427[] = {o_24807}; invoke(t48426, NM(10), SITE(30564), t48427, uint32_t(1)); }); }))) {
(void)({ const Value t48428 = W6_24735; ({ const Value t48429[] = {o_24807, now3_24736}; invoke(t48428, NM(150), SITE(30565), t48429, uint32_t(2)); }); });
}
}
(void)({ const Value t48431 = ({ Value t48430 = get(S37_24718->v, NM(1549), SITE(30566)); element(t48430, k_24804->v); }); invoke(t48431, NM(149), SITE(30567), nullptr, uint32_t(0)); });
(void)({ Value t48433 = get(S37_24718->v, NM(265), SITE(30568)); ({ const double t48432 = 0.0; put(t48433, k_24804->v, Value(t48432)); t48432; }); });
(void)({ const double t48434 = 2.0; put(open10_24733, k_24804->v, Value(t48434)); t48434; });
(void)f2855(k_24804->v, Value(1.0), undefined, shut3_24714, q2_24717, S37_24718, under9_24725);
(void)f2855(k_24804->v, Value((-1.0)), undefined, shut3_24714, q2_24717, S37_24718, under9_24725);
}
}
} }
}
}
if (truthy(({ const Value t48436 = ({ const bool t48435 = few_24744; !t48435 ? Value(t48435) : get(q2_24717, NM(77), SITE(30569)); }); !truthy(t48436) ? t48436 : Value(!settle3_24719); }))) {
{
{ double k_24808 = 0.0;
for (; less(Value(k_24808), n3_24720, 0); (k_24808 = (k_24808 + 1.0))) {
if ((((f2862(Value(k_24808), S37_24718) && equal(element(open10_24733, k_24808), Value(1.0))) && !truthy(element(held6_24723, k_24808))) && (!truthy(element(mine4_24722, k_24808)) || less(element(eager_24721, k_24808), Value(0.95), 1)))) {
{
(void)({ const double t48438 = 0.0; put(open10_24733, Value(k_24808), Value(t48438)); t48438; });
if (!truthy(element(mine4_24722, k_24808))) {
for (Walk t48439(({ Value t48440 = get(S37_24718->v, NM(1549), SITE(30570)); element(t48440, k_24808); })); t48439.next();) { Value o_24809 = t48439.now();
(void)({ double t48441 = k_24808; f2855(Value(t48441), get(o_24809, NM(85), SITE(30571)), undefined, shut3_24714, q2_24717, S37_24718, under9_24725); });
}
}
}
}
} }
}
}
for (Walk t48442(asks_24724); t48442.next();) { const Value t48443 = listOf(t48442.now()); Value t_24810 = element(t48443, 0.0); Value k_24811 = element(t48443, 1.0); Value o_24812 = element(t48443, 2.0);
if (truthy(({ const Value t48448 = ({ const Value t48447 = ({ const Value t48446 = ({ const Value t48444 = element(get(S37_24718->v, NM(1549), SITE(30572)), k_24811); ({ const Value t48445[] = {o_24812}; invoke(t48444, NM(10), SITE(30573), t48445, uint32_t(1)); }); }); !truthy(t48446) ? t48446 : Value(less(element(get(S37_24718->v, NM(80), SITE(30574)), k_24811), Value(0.97), 0)); }); !truthy(t48447) ? t48447 : Value(!truthy(element(get(S37_24718->v, NM(265), SITE(30575)), k_24811))); }); !truthy(t48448) ? t48448 : Value(less(t_24810, Value((((1.0 - num(element(get(S37_24718->v, NM(80), SITE(30576)), k_24811))) * 1.1) + 0.35)), 0)); }))) {
(void)f2855(k_24811, get(o_24812, NM(85), SITE(30577)), undefined, shut3_24714, q2_24717, S37_24718, under9_24725);
}
}
{ double k_24813 = 0.0;
for (; less(Value(k_24813), n3_24720, 0); (k_24813 = (k_24813 + 1.0))) {
{
double want_24814 = (equal(element(open10_24733, k_24813), Value(1.0)) ? 1.0 : 0.0);
if (settle3_24719) {
{
(void)({ Value t48451 = get(S37_24718->v, NM(80), SITE(30578)); ({ const double t48450 = want_24814; put(t48451, Value(k_24813), Value(t48450)); t48450; }); });
(void)({ Value t48453 = get(S37_24718->v, NM(141), SITE(30579)); ({ const double t48452 = 0.0; put(t48453, Value(k_24813), Value(t48452)); t48452; }); });
}
} else {
{
Value T4_24817 = (truthy(want_24814) ? ({ const Value t48454[] = {Value(((num(element(eager_24721, k_24813)) - 0.3) * 0.86)), Value((truthy(element(held6_24723, k_24813)) ? 0.7 : (less(element(eager_24721, k_24813), Value(1.3), 0) ? 0.8 : G.QUICK_2317))), Value(G.CALM3_2318)}; call(G.clamp_25, undefined, t48454, uint32_t(3)); }) : (truthy(({ const bool t48456 = few_24744; !t48456 ? Value(t48456) : get(q2_24717, NM(77), SITE(30580)); })) ? Value(0.85) : ({ const Value t48455[] = {Value((17.0 / Jmax(5.0, u_24729))), Value(1.0), Value(2.6)}; call(G.clamp_25, undefined, t48455, uint32_t(3)); }))); double a2_24818 = (4.6 / (num(T4_24817) * num(T4_24817))); double d_24819 = (want_24814 - num(({ Value t48457 = get(S37_24718->v, NM(80), SITE(30581)); element(t48457, k_24813); }))); double to_24820 = (Jsign(d_24819) * Jmin(std::sqrt(((2.0 * a2_24818) * std::fabs(d_24819))), (2.1 / num(T4_24817))));
(void)({ const Value t48458 = get(S37_24718->v, NM(141), SITE(30582)); const Value t48459 = Value(k_24813); const Value t48460 = element(t48458, t48459); const Value t48461 = add(t48460, ({ const Value t48462[] = {Value((to_24820 - num(({ Value t48463 = get(S37_24718->v, NM(141), SITE(30583)); element(t48463, k_24813); })))), Value((((-a2_24818) * num(dt_24708)) * 1.6)), Value(((a2_24818 * num(dt_24708)) * 1.6))}; call(G.clamp_25, undefined, t48462, uint32_t(3)); })); put(t48458, t48459, t48461); t48461; });
Value x_24821 = ({ Value t48466 = ({ Value t48464 = get(S37_24718->v, NM(80), SITE(30584)); element(t48464, k_24813); }); add(t48466, Value((num(({ Value t48465 = get(S37_24718->v, NM(141), SITE(30585)); element(t48465, k_24813); })) * num(dt_24708)))); });
if ((truthy(want_24814) ? less(x_24821, Value(0.996), 1) : less(x_24821, Value(0.004), 0))) {
{
(void)(x_24821 = Value(want_24814));
(void)({ Value t48468 = get(S37_24718->v, NM(141), SITE(30586)); ({ const double t48467 = 0.0; put(t48468, Value(k_24813), Value(t48467)); t48467; }); });
}
}
(void)({ Value t48471 = get(S37_24718->v, NM(80), SITE(30587)); double t48472 = k_24813; ({ const Value t48470 = ({ const Value t48469[] = {x_24821}; call(G.clamp_25, undefined, t48469, uint32_t(1)); }); put(t48471, Value(t48472), t48470); t48470; }); });
}
}
Value at11_24815 = ({ Value t48473 = get(q2_24717, NM(1547), SITE(30588)); element(t48473, k_24813); }); bool here3_24816 = (!settle3_24719 && (std::fabs((num(at11_24815) - num(get(me_24709, NM(81), SITE(30589))))) < 45.0));
if (((here3_24816 && !equal(({ Value t48474 = get(S37_24718->v, NM(141), SITE(30590)); element(t48474, k_24813); }), Value(0.0))) && !truthy(({ Value t48475 = get(S37_24718->v, NM(886), SITE(30591)); element(t48475, k_24813); })))) {
(void)({ const Value t48476 = get(S37_24718->v, NM(892), SITE(30592)); ({ const Value t48477[] = {made(SHAPE(439), {TX(1033), Value((-13.0)), Value(0.5), at11_24815})}; invoke(t48476, NM(5), SITE(30593), t48477, uint32_t(1)); }); });
}
if (truthy(({ const Value t48481 = ({ const bool t48479 = here3_24816; !t48479 ? Value(t48479) : ({ Value t48478 = get(S37_24718->v, NM(886), SITE(30594)); element(t48478, k_24813); }); }); !truthy(t48481) ? t48481 : Value(equal(({ Value t48480 = get(S37_24718->v, NM(141), SITE(30595)); element(t48480, k_24813); }), Value(0.0))); }))) {
(void)({ const Value t48482 = get(S37_24718->v, NM(892), SITE(30596)); ({ const Value t48483[] = {made(SHAPE(439), {TX(965), Value((truthy(want_24814) ? (-20.0) : (-12.0))), Value(0.62), at11_24815})}; invoke(t48482, NM(5), SITE(30597), t48483, uint32_t(1)); }); });
}
(void)({ Value t48486 = get(S37_24718->v, NM(886), SITE(30599)); double t48487 = k_24813; ({ const double t48485 = (!equal(({ Value t48484 = get(S37_24718->v, NM(141), SITE(30598)); element(t48484, k_24813); }), Value(0.0)) ? 1.0 : 0.0); put(t48486, Value(t48487), Value(t48485)); t48485; }); });
if ((equal(({ Value t48488 = get(S37_24718->v, NM(80), SITE(30600)); element(t48488, k_24813); }), Value(0.0)) && equal(({ Value t48489 = get(S37_24718->v, NM(141), SITE(30601)); element(t48489, k_24813); }), Value(0.0)))) {
(void)(sealed_24741 = true);
}
}
} }
if (less(dt_24708, Value(0.0), 1)) {
for (Walk t48490(there2_24728); t48490.next();) { Value o_24822 = t48490.now();
{ double k_24823 = 0.0;
for (; less(Value(k_24823), n3_24720, 0); (k_24823 = (k_24823 + 1.0))) {
{
double x_24824 = ({ double t48495 = ({ double t48494 = ({ Value t48493 = ({ Value t48492 = get(q2_24717, NM(1547), SITE(30602)); element(t48492, k_24823); }); (num(t48493) - num(get(o_24822, NM(81), SITE(30603)))); }); (t48494 * num(get(o_24822, NM(85), SITE(30604)))); }); (t48495 - (num(get(o_24822, NM(11), SITE(30605))) / 2.0)); });
if ((((x_24824 < (-0.2)) || (x_24824 > 30.0)) || less(({ Value t48496 = get(S37_24718->v, NM(80), SITE(30606)); element(t48496, k_24823); }), Value(0.97), 3))) {
continue;
}
double left_24825 = (less(({ Value t48500 = get(S37_24718->v, NM(141), SITE(30609)); element(t48500, k_24823); }), Value(0.0), 1) ? ({ double t48499 = (0.99 - num(({ Value t48497 = get(S37_24718->v, NM(80), SITE(30607)); element(t48497, k_24823); }))); (t48499 / num(({ Value t48498 = get(S37_24718->v, NM(141), SITE(30608)); element(t48498, k_24823); }))); }) : 99.0);
if ((x_24824 < (num(get(o_24822, NM(141), SITE(30610))) * left_24825))) {
(void)({ const double t48501 = Jmin(num(get(o_24822, NM(141), SITE(30611))), Jmax((x_24824 / (left_24825 + 0.08)), std::sqrt((11.0 * Jmax(0.0, (x_24824 - 0.5)))))); set(o_24822, NM(141), Value(t48501), SITE(30612)); t48501; });
}
}
} }
}
}
if (truthy(({ const Value t48503 = ({ const bool t48502 = !sealed_24741; !t48502 ? Value(t48502) : get(q2_24717, NM(77), SITE(30613)); }); !truthy(t48503) ? t48503 : Value(!settle3_24719); }))) {
(void)({ Value t48506 = S37_24718->v; ({ const Value t48505 = add(({ const Value t48504 = get(S37_24718->v, NM(1553), SITE(30614)); truthy(t48504) ? t48504 : Value(0.0); }), dt_24708); set(t48506, NM(1553), t48505, SITE(30615)); t48505; }); });
}
const Value t48508 = listOf(({ const Value t48507[] = {q2_24717}; call(G.ends3_2325, undefined, t48507, uint32_t(1)); })); Value lo_24745 = element(t48508, 0.0); Value hi_24746 = element(t48508, 1.0); Value flow2_24748 = ({ const Value t48509[] = {get(q2_24717, NM(1548), SITE(30616))}; construct(global(NM(485), SITE(30617)), t48509, uint32_t(1)); });
(void)({ const Value t48510 = get(S37_24718->v, NM(877), SITE(30618)); ({ const Value t48511[] = {Value(0.0)}; invoke(t48510, NM(134), SITE(30619), t48511, uint32_t(1)); }); });
for (Walk t48512(cars6_24710); t48512.next();) { Value o_24827 = t48512.now();
{
if (truthy(get(o_24827, NM(497), SITE(30620)))) {
continue;
}
Value i_24828 = ({ const Value t48513[] = {q2_24717, get(o_24827, NM(81), SITE(30621))}; call(G.roomAt_2326, undefined, t48513, uint32_t(2)); });
if ((less(i_24828, Value(0.0), 3) && less(i_24828, get(q2_24717, NM(1548), SITE(30622)), 0))) {
(void)({ Value t48516 = get(S37_24718->v, NM(877), SITE(30627)); ({ const Value t48515 = (less(get(o_24827, NM(141), SITE(30626)), Value(0.3), 1) ? get(o_24827, NM(85), SITE(30623)) : ({ const Value t48514 = element(get(S37_24718->v, NM(877), SITE(30624)), i_24828); truthy(t48514) ? t48514 : get(o_24827, NM(85), SITE(30625)); })); put(t48516, i_24828, t48515); t48515; }); });
}
}
}
{
Value i_24829 = ({ const Value t48517[] = {q2_24717, get(me_24709, NM(81), SITE(30628))}; call(G.roomAt_2326, undefined, t48517, uint32_t(2)); });
if ((less(i_24829, Value(0.0), 3) && less(i_24829, get(q2_24717, NM(1548), SITE(30629)), 0))) {
(void)({ Value t48519 = get(S37_24718->v, NM(877), SITE(30631)); ({ const Value t48518 = get(A3_24711->v, NM(85), SITE(30630)); put(t48519, i_24829, t48518); t48518; }); });
}
}
{ double k_24830 = 0.0;
for (; less(Value(k_24830), n3_24720, 0); (k_24830 = (k_24830 + 1.0))) {
if (less(({ Value t48521 = get(S37_24718->v, NM(80), SITE(30632)); element(t48521, k_24830); }), Value(0.0), 1)) {
{
double f3_24831 = (({ double t48524 = ({ Value t48522 = f2868(Value((k_24830 - 1.0)), lo_24745, q2_24717, hi_24746, S37_24718); (num(t48522) - num(f2868(Value(k_24830), lo_24745, q2_24717, hi_24746, S37_24718))); }); (t48524 * (1.0 - std::exp((((-2.6) * num(({ Value t48523 = get(S37_24718->v, NM(80), SITE(30633)); element(t48523, k_24830); }))) * num(dt_24708))))); }) * 0.5);
if ((k_24830 > 0.0)) {
(void)({ const Value t48525 = flow2_24748; const Value t48526 = Value((k_24830 - 1.0)); const Value t48527 = element(t48525, t48526); const double t48528 = (num(t48527) - f3_24831); put(t48525, t48526, Value(t48528)); t48528; });
}
if (({ double t48529 = k_24830; less(Value(t48529), get(q2_24717, NM(1548), SITE(30634)), 0); })) {
(void)({ const Value t48530 = flow2_24748; const Value t48531 = Value(k_24830); const Value t48532 = element(t48530, t48531); const Value t48533 = add(t48532, Value(f3_24831)); put(t48530, t48531, t48533); t48533; });
}
}
}
} }
{ double i_24832 = 0.0;
for (; ({ double t48535 = i_24832; less(Value(t48535), get(q2_24717, NM(1548), SITE(30635)), 0); }); (i_24832 = (i_24832 + 1.0))) {
{
bool calm2_24833 = (!truthy(({ Value t48536 = get(S37_24718->v, NM(80), SITE(30636)); element(t48536, i_24832); })) && !truthy(({ Value t48537 = get(S37_24718->v, NM(80), SITE(30637)); element(t48537, (i_24832 + 1.0)); }))); Value goal_24834 = (truthy(({ const Value t48543 = ({ const Value t48542 = ({ Value t48541 = get(S37_24718->v, NM(877), SITE(30639)); element(t48541, i_24832); }); !truthy(t48542) ? t48542 : Value(calm2_24833); }); !truthy(t48543) ? t48543 : get(q2_24717, NM(77), SITE(30640)); })) ? f2868(({ double t48539 = i_24832; add(Value(t48539), ({ Value t48538 = get(S37_24718->v, NM(877), SITE(30638)); element(t48538, i_24832); })); }), lo_24745, q2_24717, hi_24746, S37_24718) : ({ const Value t48540[] = {q2_24717, Value(i_24832)}; call(G.rest_2324, undefined, t48540, uint32_t(2)); })); Value was_24835 = ({ Value t48544 = get(S37_24718->v, NM(571), SITE(30641)); element(t48544, i_24832); }); Value pump_24836 = (settle3_24719 ? Value(0.0) : ({ const Value t48545[] = {Value((num(goal_24834) - num(({ Value t48546 = get(S37_24718->v, NM(571), SITE(30642)); element(t48546, i_24832); })))), Value(((-0.15) * num(dt_24708))), Value((0.15 * num(dt_24708)))}; call(G.clamp_25, undefined, t48545, uint32_t(3)); }));
(void)({ Value t48552 = get(S37_24718->v, NM(571), SITE(30644)); double t48553 = i_24832; ({ const Value t48551 = (settle3_24719 ? ({ const Value t48547[] = {q2_24717, Value(i_24832)}; call(G.rest_2324, undefined, t48547, uint32_t(2)); }) : ({ const Value t48548[] = {add(({ Value t48550 = ({ Value t48549 = get(S37_24718->v, NM(571), SITE(30643)); element(t48549, i_24832); }); add(t48550, element(flow2_24748, i_24832)); }), pump_24836)}; call(G.clamp_25, undefined, t48548, uint32_t(1)); })); put(t48552, Value(t48553), t48551); t48551; }); });
if (less(dt_24708, Value(0.0), 1)) {
(void)({ Value t48558 = get(S37_24718->v, NM(755), SITE(30647)); double t48559 = i_24832; ({ const Value t48557 = ({ const Value t48554[] = {({ Value t48555 = get(S37_24718->v, NM(755), SITE(30645)); element(t48555, i_24832); }), Value(((num(({ Value t48556 = get(S37_24718->v, NM(571), SITE(30646)); element(t48556, i_24832); })) - num(was_24835)) / num(dt_24708))), Value(Jmin(1.0, (num(dt_24708) * 6.0)))}; call(G.mix_26, undefined, t48554, uint32_t(3)); }); put(t48558, Value(t48559), t48557); t48557; }); });
}
(void)({ Value t48566 = get(S37_24718->v, NM(1554), SITE(30651)); double t48567 = i_24832; ({ const Value t48565 = ({ const Value t48560[] = {({ Value t48564 = ({ Value t48561 = get(S37_24718->v, NM(1554), SITE(30648)); element(t48561, i_24832); }); add(t48564, Value((truthy(({ const Value t48563 = ({ Value t48562 = get(S37_24718->v, NM(877), SITE(30649)); element(t48562, i_24832); }); !truthy(t48563) ? t48563 : Value(!truthy(get(q2_24717, NM(77), SITE(30650)))); })) ? (num(dt_24708) / 0.5) : ((-num(dt_24708)) / 1.2)))); })}; call(G.clamp_25, undefined, t48560, uint32_t(1)); }); put(t48566, Value(t48567), t48565); t48565; }); });
}
} }
{
Value i_24837 = ({ const Value t48568[] = {q2_24717, get(me_24709, NM(81), SITE(30652))}; call(G.roomAt_2326, undefined, t48568, uint32_t(2)); }); double d_24838 = ({ double t48571 = std::fabs(num(({ const Value t48569 = element(get(S37_24718->v, NM(755), SITE(30653)), i_24837); truthy(t48569) ? t48569 : Value(0.0); }))); (t48571 + (num(({ const Value t48570 = element(get(S37_24718->v, NM(1554), SITE(30654)), i_24837); truthy(t48570) ? t48570 : Value(0.0); })) * 0.1)); });
if ((((less(i_24837, Value(0.0), 3) && less(i_24837, get(q2_24717, NM(1548), SITE(30655)), 0)) && (d_24838 > 0.025)) && ({ Value t48572 = get(A3_24711->v, NM(93), SITE(30656)); less(t48572, get(S37_24718->v, NM(1555), SITE(30657)), 1); }))) {
{
(void)({ Value t48574 = S37_24718->v; ({ const Value t48573 = add(get(A3_24711->v, NM(93), SITE(30658)), Value(1.5)); set(t48574, NM(1555), t48573, SITE(30659)); t48573; }); });
(void)({ const Value t48575 = get(S37_24718->v, NM(892), SITE(30660)); ({ const Value t48576[] = {made(SHAPE(439), {TX(1958), Value(((-27.0) + (60.0 * Jmin(0.2, d_24838)))), Value((0.55 + (0.1 * Jmod(num(get(A3_24711->v, NM(93), SITE(30661))), 1.0)))), add(get(me_24709, NM(81), SITE(30662)), Value(6.0))})}; invoke(t48575, NM(5), SITE(30663), t48576, uint32_t(1)); }); });
}
}
if (less(lengthOf(get(S37_24718->v, NM(892), SITE(30664)), SITE(30665)), Value(6.0), 1)) {
(void)({ const Value t48577 = get(S37_24718->v, NM(892), SITE(30666)); ({ const Value t48578[] = {Value(0.0), Value((num(lengthOf(get(S37_24718->v, NM(892), SITE(30667)), SITE(30668))) - 6.0))}; invoke(t48577, NM(284), SITE(30669), t48578, uint32_t(2)); }); });
}
}
}
}
return shut3_24714;
}
Value w2852(const Call& c) { (void)c;  return Value(f2852(c[0], c[1], c[2], c[3])); }
// kiosk 83198
Value w2885(const Call& c) { (void)c;   const Value U2_24899 = c.fn->held_()[0]; const double X_24901 = num(c.fn->held_()[1]); const double z_24902 = num(c.fn->held_()[2]); const Value kiosk_24905 = c.fn->held_()[3];  Value k_24937 = c[0]; 
return ({ const Value t48782 = U2_24899; ({ const Value t48783[] = {TX(1967), Value(X_24901), Value(z_24902), Value(3.0), Value(3.0), k_24937, kiosk_24905}; invoke(t48782, NM(904), SITE(30814), t48783, uint32_t(7)); }); });
}
// cells3 83770
Value f2935(Value z_25342, Value G14_25343, Value f__25344, Value K_25320, Value Q_25321) { Globals& G = *now_; 
const Value t49745 = listOf(({ const Value t49744[] = {K_25320, z_25342, G14_25343}; call(G.span3_2414, undefined, t49744, uint32_t(3)); })); Value x02_25345 = element(t49745, 0.0); Value x12_25346 = element(t49745, 1.0);
{ Box* i_25347 = box(Value(std::floor((num(x02_25345) / num(G14_25343)))));
for (bool t49746 = false;; t49746 = true) { if (t49746) { i_25347 = box(i_25347->v); (i_25347->v = Value((num(i_25347->v) + 1.0)));
 } if (!({ Value t49747 = i_25347->v; less(t49747, Value(std::ceil((num(x12_25346) / num(G14_25343)))), 2); })) break;
(void)({ const Value t49748[] = {i_25347->v, Value(function(w2936, "", 1, {Q_25321, z_25342, Value(reinterpret_cast<uint64_t>(i_25347), 0)}, 2))}; call(f__25344, undefined, t49748, uint32_t(2)); });
} }
return undefined;
}
Value w2935(const Call& c) { (void)c; const Value K_25320 = c.fn->held_()[0]; const Value Q_25321 = c.fn->held_()[1]; return Value(f2935(c[0], c[1], c[2], K_25320, Q_25321)); }
// function 83878
Value w2949(const Call& c) { Globals& G = *now_; (void)c;   const Value st4_25322 = c.fn->held_()[0]; const Value thing2_25332 = c.fn->held_()[1]; const double X_25408 = num(c.fn->held_()[2]); const double z_25410 = num(c.fn->held_()[3]); const double sd_25411 = num(c.fn->held_()[4]); const Value seen2_25330 = c.fn->held_()[5]; const Value K_25320 = c.fn->held_()[6]; const Value Q_25321 = c.fn->held_()[7];   
const Value t49888 = listOf(({ const Value t49887 = get(st4_25322, NM(221), SITE(31554)); truthy(t49887) ? t49887 : listed({Value(4.0), Value(7.0)}); })); Value a2_25416 = element(t49888, 0.0); Value b_25417 = element(t49888, 1.0);
(void)({ Value t49889 = add(a2_25416, Value(Jmod(sd_25411, ((num(b_25417) - num(a2_25416)) + 1.0)))); Value t49890 = add(add(a2_25416, Value(2.0)), Value(Jmod(sd_25411, 5.0))); f2937(TX(243), Value(X_25408), Value(z_25410), t49889, t49890, Value(sd_25411), get(G.TOWER2_2374, NM(221), SITE(31555)), seen2_25330, K_25320, Q_25321); });
return undefined;
}
// function 84025
Value w2979(const Call& c) { (void)c;   const Value U2_25501 = c.fn->held_()[0]; const Value out7_25503 = c.fn->held_()[1]; const Value K_25499 = c.fn->held_()[2]; const Value Q_25500 = c.fn->held_()[3];  Value i_25504 = c[0]; Value r_25505 = c[1]; 
double X_25506 = (num(add(i_25504, Value(0.5))) * 26.0);
if (!truthy(({ const Value t50108 = U2_25501; ({ const Value t50109[] = {Value(X_25506), Value(56.0), Value(16.0)}; invoke(t50108, NM(1094), SITE(31668), t50109, uint32_t(3)); }); }))) {
return undefined;
}
if (less(({ const Value t50110[] = {Value(0.0)}; call(r_25505, undefined, t50110, uint32_t(1)); }), Value(0.3), 0)) {
(void)({ const Value t50111 = out7_25503; ({ const Value t50112[] = {listed({Value(56.0), Value(function(w2980, "", 0, {U2_25501, Value(X_25506), r_25505}, 2))})}; invoke(t50111, NM(5), SITE(31669), t50112, uint32_t(1)); }); });
} else {
if (less(({ const Value t50113[] = {Value(0.0)}; call(r_25505, undefined, t50113, uint32_t(1)); }), Value(0.55), 1)) {
(void)({ const Value t50114 = out7_25503; ({ const Value t50115[] = {listed({Value(55.0), Value(function(w2981, "", 0, {r_25505, K_25499, Q_25500, U2_25501, Value(X_25506), i_25504}, 2))})}; invoke(t50114, NM(5), SITE(31670), t50115, uint32_t(1)); }); });
} else {
(void)({ const Value t50116 = out7_25503; ({ const Value t50117[] = {listed({Value(55.0), Value(function(w2982, "", 0, {K_25499, Q_25500, U2_25501, Value(X_25506), i_25504}, 2))})}; invoke(t50116, NM(5), SITE(31671), t50117, uint32_t(1)); }); });
}
}
return undefined;
}
// garden 84340
Value f3009(Value K_25690, Value Q_25691, double z_25692, double share6_25693) { Globals& G = *now_; 
double G14_25694 = (9.0 + (z_25692 * 0.02)); const Value t50621 = listOf(({ const Value t50620[] = {K_25690, Value(z_25692), Value(10.0)}; call(G.span3_2414, undefined, t50620, uint32_t(3)); })); Value x02_25695 = element(t50621, 0.0); Value x12_25696 = element(t50621, 1.0);
{ Box* i_25697 = box(Value(std::floor((num(x02_25695) / G14_25694))));
for (bool t50622 = false;; t50622 = true) { if (t50622) { i_25697 = box(i_25697->v); (i_25697->v = Value((num(i_25697->v) + 1.0)));
 } if (!({ Value t50623 = i_25697->v; less(t50623, Value(std::ceil((num(x12_25696) / G14_25694))), 2); })) break;
{

if (less(f3010(0.0, Q_25691, z_25692, i_25697), Value(share6_25693), 1)) {
continue;
}
double X_25699 = (num(({ Value t50624 = i_25697->v; add(t50624, f3010(1.0, Q_25691, z_25692, i_25697)); })) * G14_25694); double sd_25700 = double(i32((num(f3010(2.0, Q_25691, z_25692, i_25697)) * 9.0)) | i32(0.0)); double w_25701 = (6.0 + Jmod(sd_25700, 4.0)); double h4_25702 = (8.0 + Jmod(sd_25700, 5.0));
if ((less(Value(X_25699), add(({ const Value t50625 = Q_25691; ({ const Value t50626[] = {Value(z_25692)}; invoke(t50625, NM(100), SITE(31930), t50626, uint32_t(1)); }); }), Value(8.0)), 0) || (X_25699 > (num(({ const Value t50627 = Q_25691; ({ const Value t50628[] = {Value(z_25692)}; invoke(t50627, NM(169), SITE(31931), t50628, uint32_t(1)); }); })) - 8.0)))) {
continue;
}
(void)({ const Value t50629[] = {K_25690, glue({TX(2005), Value(w_25701), TX(470), Value(h4_25702), TX(470), Value(sd_25700)}), Value((w_25701 * 1.5)), Value((-0.3)), Value(((h4_25702 * 1.25) + 1.0)), ({ const Value t50630 = K_25690; ({ const Value t50631[] = {Value(X_25699), Value(z_25692)}; invoke(t50630, NM(260), SITE(31932), t50631, uint32_t(2)); }); }), ({ const Value t50632 = K_25690; ({ const Value t50633[] = {({ const Value t50634 = Q_25691; ({ const Value t50635[] = {Value(X_25699)}; invoke(t50634, NM(336), SITE(31933), t50635, uint32_t(1)); }); }), Value(z_25692)}; invoke(t50632, NM(261), SITE(31934), t50633, uint32_t(2)); }); }), Value(({ Value t50636 = get(K_25690, NM(154), SITE(31935)); (num(t50636) / num(add(Value(z_25692), get(K_25690, NM(249), SITE(31936))))); })), Value(function(w3011, "", 1, {Value(w_25701), Value(h4_25702), Value(sd_25700)}, 2))}; call(G.lay_5644, undefined, t50629, uint32_t(9)); });
}
} }
return undefined;
}
// r 84343
Value f3010(double n3_25703, Value Q_25691, double z_25692, Box* i_25697) { Globals& G = *now_; 
return ({ const Value t50637[] = {get(Q_25691, NM(72), SITE(31937)), Value((7600.0 + n3_25703)), Value(double(i32(z_25692) | i32(0.0))), i_25697->v}; call(G.hash_29, undefined, t50637, uint32_t(4)); });
}
// r 84470
Value f3021(double n3_25811, Value Q_25797, Value z_25798, Box* i_25804) { Globals& G = *now_; 
return ({ const Value t50955[] = {get(Q_25797, NM(72), SITE(32122)), Value((7650.0 + n3_25811)), z_25798, i_25804->v}; call(G.hash_29, undefined, t50955, uint32_t(4)); });
}
// function 86935
Value w3164(const Call& c) { (void)c;   const double N8_26847 = num(c.fn->held_()[0]); const Value a2_26841 = c.fn->held_()[1]; const Value b_26842 = c.fn->held_()[2]; const double H5_26846 = num(c.fn->held_()[3]);  Value __26850 = c[0]; Value q2_26851 = c[1]; 
double u_26852 = (num(q2_26851) / (N8_26847 - 1.0));
return listed({Value(({ double t53273 = (num(a2_26841) - 0.35); (t53273 + (((num(b_26842) - num(a2_26841)) + 0.7) * u_26852)); })), Value(((H5_26846 - 0.14) - (0.34 * Jpow(std::fabs(((2.0 * u_26852) - 1.0)), 3.0))))});
}
// span6 87154
Value f3179(double G14_26989, Value K_26942, Value PX_26956, Value z_26944, Value box10_26961, Value dz_26955, Value f3_26954, Value right_26960) { 
return listed({Value((std::floor((({ Value t53629 = get(K_26942, NM(81), SITE(33798)); (num(t53629) - (({ double t53628 = ({ Value t53627 = ({ const Value t53626[] = {get(K_26942, NM(81), SITE(33799)), z_26944}; call(PX_26956, undefined, t53626, uint32_t(2)); }); (num(t53627) - num(get(box10_26961, NM(0), SITE(33800)))); }); (t53628 * num(add(z_26944, dz_26955))); }) / num(f3_26954))); }) / G14_26989)) - 2.0)), Value((std::ceil((num(({ Value t53632 = get(K_26942, NM(81), SITE(33801)); add(t53632, Value((({ double t53631 = (num(right_26960) - num(({ const Value t53630[] = {get(K_26942, NM(81), SITE(33802)), z_26944}; call(PX_26956, undefined, t53630, uint32_t(2)); }))); (t53631 * num(add(z_26944, dz_26955))); }) / num(f3_26954)))); })) / G14_26989)) + 2.0))});
}
// function 88956
Value w3242(const Call& c) { (void)c;   const Value c2_27430 = c.fn->held_()[0]; const Value x02_27426 = c.fn->held_()[1]; const Value SP_27428 = c.fn->held_()[2]; const Value Y_27429 = c.fn->held_()[3]; const Value H22_27442 = c.fn->held_()[4]; const Value css11_27432 = c.fn->held_()[5]; const Value col_27446 = c.fn->held_()[6];  Value l_27460 = c[0]; 
(void)({ const Value t54518 = c2_27430; invoke(t54518, NM(132), SITE(34385), nullptr, uint32_t(0)); });
(void)({ const Value t54519 = l_27460; ({ const Value t54520[] = {Value(function(w3243, "", 2, {c2_27430, x02_27426, SP_27428, Y_27429}, 2))}; invoke(t54519, NM(12), SITE(34386), t54520, uint32_t(1)); }); });
{ double e_27463 = (num(lengthOf(l_27460, SITE(34387))) - 1.0);
for (; (e_27463 >= 0.0); (e_27463 = (e_27463 - 1.0))) {
(void)({ const Value t54522 = c2_27430; ({ const Value t54523[] = {add(x02_27426, Value((num(element(l_27460, e_27463)) * num(SP_27428)))), add(element(H22_27442, element(l_27460, e_27463)), Value(1.0))}; invoke(t54522, NM(138), SITE(34388), t54523, uint32_t(2)); }); });
} }
(void)({ const Value t54524 = c2_27430; invoke(t54524, NM(137), SITE(34389), nullptr, uint32_t(0)); });
(void)({ const Value t54526 = ({ const Value t54525[] = {col_27446}; call(css11_27432, undefined, t54525, uint32_t(1)); }); set(c2_27430, NM(49), t54526, SITE(34390)); t54526; });
(void)({ const Value t54527 = c2_27430; invoke(t54527, NM(134), SITE(34391), nullptr, uint32_t(0)); });
return undefined;
}
// function 89177
Value w3266(const Call& c) { (void)c;   const double a2_27647 = num(c.fn->held_()[0]);  Value __27653 = c[0]; Value e_27654 = c[1]; 
return add(Value(a2_27647), e_27654);
}
// function 89355
Value w3279(const Call& c) { (void)c;   const Value css11_27738 = c.fn->held_()[0]; const Value mixc12_27739 = c.fn->held_()[1]; const Value tone3_27740 = c.fn->held_()[2]; const Value z_27728 = c.fn->held_()[3]; const Value L2_27737 = c.fn->held_()[4]; const double dim6_27746 = num(c.fn->held_()[5]);  Value q2_27758 = c[0]; 
return ({ const Value t55117[] = {({ const Value t55118[] = {({ const Value t55119[] = {z_27728, ({ const Value t55120 = L2_27737; ({ const Value t55121[] = {q2_27758}; invoke(t55120, NM(229), SITE(34791), t55121, uint32_t(1)); }); })}; call(tone3_27740, undefined, t55119, uint32_t(2)); }), get(L2_27737, NM(62), SITE(34792)), Value(dim6_27746)}; call(mixc12_27739, undefined, t55118, uint32_t(3)); })}; call(css11_27738, undefined, t55117, uint32_t(1)); });
}
// W6 91391
double f3460(double u_29136, Value K_29118, Value e_29129, Value s2_29122, double d_29131, Value L__29128) { 
return ({ double t58987 = ((0.22 * std::sin(num(add(Value((({ Value t58986 = get(K_29118, NM(94), SITE(36579)); (num(t58986) * (2.4 + (num(e_29129) * 0.3))); }) - (u_29136 * 5.0))), s2_29122)))) * u_29136); (t58987 - (((d_29131 * num(L__29128)) * 0.7) * u_29136)); });
}
// at11 94849
Value f3488(Value c2_29378, Value x_29379, Value y_29380, Box* M6_29368) { 
(void)({ Value t59550 = M6_29368->v; if (!truthy(t59550)) { t59550 = ({ const Value t59551 = c2_29378; invoke(t59551, NM(1291), SITE(36890), nullptr, uint32_t(0)); }); M6_29368->v = t59550; } t59550; });
return listed({({ double t59553 = ({ double t59552 = (num(get(M6_29368->v, NM(100), SITE(36891))) * num(x_29379)); (t59552 + (num(get(M6_29368->v, NM(99), SITE(36892))) * num(y_29380))); }); add(Value(t59553), get(M6_29368->v, NM(586), SITE(36893))); }), ({ double t59555 = ({ double t59554 = (num(get(M6_29368->v, NM(169), SITE(36894))) * num(x_29379)); (t59554 + (num(get(M6_29368->v, NM(755), SITE(36895))) * num(y_29380))); }); add(Value(t59555), get(M6_29368->v, NM(154), SITE(36896))); })});
}
// near11 96083
Value f3546(Value s2_29765, Value sc_29747, Value out7_29751) { 
Value p_29766 = ({ const Value t60161 = sc_29747; ({ const Value t60162[] = {s2_29765, out7_29751}; invoke(t60161, NM(199), SITE(37179), t60162, uint32_t(2)); }); });
return get(p_29766, NM(1630), SITE(37180));
}
// function 98252
Value w3615(const Call& c) { (void)c;   const Value z_30211 = c.fn->held_()[0]; const double ha_30222 = num(c.fn->held_()[1]); const double hb_30223 = num(c.fn->held_()[2]); const Value a2_30220 = c.fn->held_()[3]; const Value b_30221 = c.fn->held_()[4];  Value v_30233 = c[0]; 
return listed({element(v_30233, 0.0), element(v_30233, 1.0), Value((num(z_30211) - num(f3614(element(v_30233, 0.0), ha_30222, hb_30223, a2_30220, b_30221))))});
}
// function 99201
Value w3757(const Call& c) { (void)c;   const Value c2_31012 = c.fn->held_()[0];  Value q2_31028 = c[0]; Value i_31029 = c[1]; 
return ({ const Value t62411 = c2_31012; const Value t62412 = element(t62411, (truthy(i_31029) ? TX(87) : TX(88))); ({ const Value t62413[] = {element(q2_31028, 0.0), element(q2_31028, 1.0)}; call(t62412, t62411, t62413, uint32_t(2)); }); });
}
// box10 99661
Value f3787(double X02_31177, Value X12_31178, double o0_31179, Value o1_31180, double y02_31181, double y12_31182, Value c2_31183, double k_31184, Value L2_31110, Value out7_31111, Value cache2_31116, Value sc_31109, Value S03_31113) { Globals& G = *now_; if (missing(k_31184)) k_31184 = 3.0; 
double s2_31185 = ({ const double t62721 = Jsign(({ double t62720 = (num(add(Value(o0_31179), o1_31180)) / 2.0); (t62720 - G.MID2_3077); })); truthy(t62721) ? t62721 : 1.0; }); double i_31186 = ((s2_31185 > 0.0) ? Jmin(o0_31179, num(o1_31180)) : Jmax(o0_31179, num(o1_31180)));
(void)f3785(X02_31177, Value(X02_31177), o0_31179, o1_31180, Value(y02_31181), Value(y12_31182), f3782(c2_31183, 0.86), k_31184, L2_31110, out7_31111, cache2_31116, sc_31109, S03_31113);
(void)f3785(X02_31177, X12_31178, i_31186, Value(i_31186), Value(y02_31181), Value(y12_31182), f3782(c2_31183, 0.76), k_31184, L2_31110, out7_31111, cache2_31116, sc_31109, S03_31113);
(void)f3786(X02_31177, X12_31178, o0_31179, o1_31180, y12_31182, f3782(c2_31183, 1.05), k_31184, L2_31110, out7_31111, cache2_31116, sc_31109, S03_31113);
if ((y02_31181 > 1.7)) {
(void)f3786(X02_31177, X12_31178, o0_31179, o1_31180, y02_31181, f3782(c2_31183, 0.5), k_31184, L2_31110, out7_31111, cache2_31116, sc_31109, S03_31113);
}
return undefined;
}
// board6 99793
Value f3790(Value text2_31246, Value warn_31247) { 
Value c2_31248 = ({ const Value t62725 = global(NM(30), SITE(39186)); ({ const Value t62726[] = {TX(303)}; invoke(t62725, NM(591), SITE(39187), t62726, uint32_t(1)); }); });
(void)({ const double t62727 = 256.0; set(c2_31248, NM(51), Value(t62727), SITE(39188)); t62727; });
(void)({ const double t62728 = 128.0; set(c2_31248, NM(338), Value(t62728), SITE(39189)); t62728; });
Value x_31249 = ({ const Value t62729 = c2_31248; ({ const Value t62730[] = {TX(304)}; invoke(t62729, NM(592), SITE(39190), t62730, uint32_t(1)); }); });
(void)({ const Value t62731 = (truthy(warn_31247) ? TX(2283) : TX(2284)); set(x_31249, NM(49), t62731, SITE(39191)); t62731; });
(void)({ const Value t62732 = x_31249; ({ const Value t62733[] = {Value(4.0), Value(4.0), Value(248.0), Value(120.0)}; invoke(t62732, NM(235), SITE(39192), t62733, uint32_t(4)); }); });
(void)({ const Value t62734 = TX(2285); set(x_31249, NM(131), t62734, SITE(39193)); t62734; });
(void)({ const double t62735 = 6.0; set(x_31249, NM(135), Value(t62735), SITE(39194)); t62735; });
(void)({ const Value t62736 = x_31249; ({ const Value t62737[] = {Value(10.0), Value(10.0), Value(236.0), Value(108.0)}; invoke(t62736, NM(332), SITE(39195), t62737, uint32_t(4)); }); });
(void)({ const Value t62738 = TX(2286); set(x_31249, NM(49), t62738, SITE(39196)); t62738; });
(void)({ const Value t62739 = TX(2287); set(x_31249, NM(48), t62739, SITE(39197)); t62739; });
(void)({ const Value t62740 = TX(34); set(x_31249, NM(52), t62740, SITE(39198)); t62740; });
(void)({ const Value t62741 = TX(2257); set(x_31249, NM(1665), t62741, SITE(39199)); t62741; });
(void)({ const Value t62742 = x_31249; ({ const Value t62743[] = {text2_31246, Value(128.0), Value(69.0)}; invoke(t62742, NM(53), SITE(39200), t62743, uint32_t(3)); }); });
return c2_31248;
}
Value w3790(const Call& c) { (void)c;  return Value(f3790(c[0], c[1])); }
// Y 102133
double f3895(Value v_31848, double y_31840, double th_31796, double kE_31797) { 
return (((y_31840 + th_31796) - 2.0) - (num(v_31848) * kE_31797));
}
// function 102639
Value w4000(const Call& c) { (void)c;     Value v_32446 = c[0]; 
return Value((num(v_32446) * 0.001));
}
// function 102668
Value w4010(const Call& c) { (void)c;   const Value side7_31779 = c.fn->held_()[0];  Value v_32500 = c[0]; 
return (truthy(get(side7_31779, NM(550), SITE(40214))) ? ({ const Value t64572 = side7_31779; ({ const Value t64573[] = {v_32500}; invoke(t64572, NM(550), SITE(40213), t64573, uint32_t(1)); }); }) : v_32500);
}
// function 102797
Value w4030(const Call& c) { (void)c;     Value q2_32564 = c[0]; Value e_32565 = c[1]; 
return add(q2_32564, Value(num(element(e_32565, 1.0))));
}
// build5 119857
Value f4096(Value gl_32888, Value q2_32889) { Globals& G = *now_; 
Value out7_32890 = Value(array());

if (({ Value t65776 = get(q2_32889, NM(1365), SITE(40741)); !equal(t65776, ({ 0.0; undefined; })); })) {
{
Value p_32905 = ({ const Value t65779 = get(q2_32889, NM(229), SITE(40742)); truthy(t65779) ? t65779 : ({ const Value t65777[] = {get(q2_32889, NM(1365), SITE(40743)), ({ const Value t65778 = get(q2_32889, NM(1), SITE(40744)); truthy(t65778) ? t65778 : Value(0.0); })}; call(G.other_1080, undefined, t65777, uint32_t(2)); }); }); Value side7_32906 = f3858(made(SHAPE(597), {get(q2_32889, NM(1365), SITE(40745)), p_32905, get(q2_32889, NM(514), SITE(40746))})); Value A3_32907 = ({ Value t65780 = G.ART_1119; element(t65780, get(q2_32889, NM(1365), SITE(40747))); });
(void)({ A3_32907; undefined; });
Value E2_32908 = ({ const Value t65783 = ({ Value t65782 = G.ENDS_3497; element(t65782, ({ const Value t65781[] = {get(q2_32889, NM(1365), SITE(40748))}; call(G.bodyOf_158, undefined, t65781, uint32_t(1)); })); }); truthy(t65783) ? t65783 : f3882(185.0, 132.0, 88.0, undefined); });
(void)({ Value t65787 = ({ const Value t65784[] = {get(p_32905, NM(99), SITE(40749))}; call(G.hex7_3500, undefined, t65784, uint32_t(1)); }); Value t65788 = (truthy(get(p_32905, NM(38), SITE(40753))) ? ({ const Value t65785[] = {get(p_32905, NM(38), SITE(40750))}; call(G.hex7_3500, undefined, t65785, uint32_t(1)); }) : (truthy(get(p_32905, NM(472), SITE(40752))) ? ({ const Value t65786[] = {get(p_32905, NM(472), SITE(40751))}; call(G.hex7_3500, undefined, t65786, uint32_t(1)); }) : null)); f4097(side7_32906, E2_32908, t65787, t65788, made(SHAPE(595), {get(q2_32889, NM(514), SITE(40754))}), 0.0, Value(0.0), gl_32888, q2_32889, out7_32890); });
return out7_32890;
}
}
Value K_32892 = ({ Value t65789 = get(q2_32889, NM(9), SITE(40755)); f418(t65789, get(q2_32889, NM(525), SITE(40756))); }); Value names6_32893 = ({ Value t65790 = get(q2_32889, NM(9), SITE(40757)); Value t65791 = get(q2_32889, NM(525), SITE(40758)); f4091(t65790, t65791, get(q2_32889, NM(62), SITE(40759))); }); Value more7_32894 = made(SHAPE(598), {get(q2_32889, NM(533), SITE(40760)), get(q2_32889, NM(537), SITE(40761))}); Value body3_32895 = ({ const Value t65792[] = {get(q2_32889, NM(1057), SITE(40762))}; call(G.hex7_3500, undefined, t65792, uint32_t(1)); }); Value two6_32896 = (truthy(get(q2_32889, NM(1694), SITE(40764))) ? ({ const Value t65793[] = {get(q2_32889, NM(1694), SITE(40763))}; call(G.hex7_3500, undefined, t65793, uint32_t(1)); }) : null);
(void)({ const Value t65794 = get(K_32892, NM(506), SITE(40765)); ({ const Value t65795[] = {Value(function(w4098, "", 2, {q2_32889, K_32892, more7_32894, names6_32893, two6_32896, body3_32895, gl_32888, out7_32890}, 2))}; invoke(t65794, NM(12), SITE(40766), t65795, uint32_t(1)); }); });
return out7_32890;
}
// function 127119
Value w4165(const Call& c) { Globals& G = *now_; (void)c;     Value p2_33292 = c[0]; 
return ({ const Value t66565[] = {p2_33292, Value(0.3)}; call(G.leaf3_3789, undefined, t66565, uint32_t(2)); });
}
// mine4 139491
Value f4334(Value x_34188, Box* FAULTS2_33879) { 
return ({ const Value t68469 = listed({TX(2574), TX(2575)}); ({ const Value t68470[] = {get(element(FAULTS2_33879->v, get(x_34188, NM(154), SITE(42689))), NM(1693), SITE(42690))}; invoke(t68469, NM(241), SITE(42691), t68470, uint32_t(1)); }); });
}
Value w4334(const Call& c) { (void)c; Box* FAULTS2_33879 = reinterpret_cast<Box*>(c.fn->held_()[0].b); return Value(f4334(c[0], FAULTS2_33879)); }
// ok 139678
Value w4361(const Call& c) { Globals& G = *now_; (void)c;   Box* own8_33890 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* stamp3_33889 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value s2_34256 = c[0]; 
return ({ const Value t68690 = f4363(s2_34256, own8_33890, stamp3_33889); !truthy(t68690) ? t68690 : Value(({ Value t68689 = get(s2_34256, NM(852), SITE(42868)); less(t68689, get(({ Value t68688 = G.DOOMED_162; element(t68688, get(get(get(s2_34256, NM(1815), SITE(42869)), NM(1818), SITE(42870)), NM(107), SITE(42871))); }), NM(452), SITE(42872)), 3); })); });
}
// mk 140654
Value f4462(Value by2_34584, Value g_34585, double base9_34586, Value s2_34576, double k_34577) { Globals& G = *now_; 
Value o_34587 = ({ const Value t69736 = G.GOALS_4295; const Value t69737 = element(t69736, g_34585); ({ const Value t69738[] = {s2_34576}; call(t69737, t69736, t69738, uint32_t(1)); }); });
return ({ Obj* t69739 = object(6); t69739->put(NM(1752), by2_34584); copyInto(t69739, o_34587); t69739->put(NM(907), Value(0.0)); t69739->put(NM(828), ({ const Value t69740[] = {Value((base9_34586 * k_34577))}; call(G.round52_4151, undefined, t69740, uint32_t(1)); })); t69739->put(NM(603), ({ const Value t69741[] = {Value(((base9_34586 * k_34577) * 0.2))}; call(G.round52_4151, undefined, t69741, uint32_t(1)); })); t69739->put(NM(837), Value(({ double t69743 = G.LAST_RACE_4197; Jmin(t69743, num(({ Value t69742 = get(s2_34576, NM(1789), SITE(43766)); add(t69742, Value((equal(g_34585, TX(2937)) ? 9.0 : 8.0))); }))); }))); Value{t69739}; });
}
// job 140741
Value f4468(Value s2_34608, Value car3_34609, Value what_34610, Value who4_34611) { Globals& G = *now_; 
Value c2_34612 = ({ Value t69824 = G.CARS3_4161; element(t69824, get(car3_34609, NM(78), SITE(43846))); }); Value h4_34613 = element(G.HANDS_4185, who4_34611); Value j_34614 = element(G.JOBS_4301, what_34610); Value f3_34615 = element(G.FAULTS_4177, what_34610); Value part_34616 = ({ const Value t69831 = ({ Value t69826; t69826 = ({ const Value t69827 = j_34614; if (t69827.none()) goto L69825; get(t69827, NM(1693), SITE(43847)); }); L69825: t69826; }); truthy(t69831) ? t69831 : ({ Value t69829; t69829 = ({ const Value t69830 = f3_34615; if (t69830.none()) goto L69828; get(t69830, NM(1693), SITE(43848)); }); L69828: t69829; }); }); Value b_34617 = ({ const Value t69832[] = {get(car3_34609, NM(78), SITE(43849))}; call(G.baseOf2_4224, undefined, t69832, uint32_t(1)); });
Value full_34618 = undefined;
if (truthy(f3_34615)) {
(void)(full_34618 = (equal(what_34610, TX(2571)) ? get(c2_34612, NM(1879), SITE(43850)) : (equal(what_34610, TX(1203)) ? get(c2_34612, NM(1807), SITE(43851)) : Value(({ Value t69833 = get(f3_34615, NM(500), SITE(43852)); (num(t69833) * num(element(b_34617, part_34616))); })))));
}
if (truthy(({ const Value t69836 = f3_34615; !truthy(t69836) ? t69836 : Value(!truthy(({ const Value t69834 = G.ONCE2_4180; ({ const Value t69835[] = {what_34610}; invoke(t69834, NM(241), SITE(43853), t69835, uint32_t(1)); }); }))); }))) {
(void)(full_34618 = Value(({ Value t69841 = full_34618; (num(t69841) * num(({ const Value t69837[] = {({ const Value t69840 = ({ const Value t69838 = get(car3_34609, NM(1801), SITE(43854)); ({ const Value t69839[] = {Value(function(w4469, "", 1, {what_34610}, 2))}; invoke(t69838, NM(326), SITE(43855), t69839, uint32_t(1)); }); }); truthy(t69840) ? t69840 : Value(object()); })}; call(G.grown_4179, undefined, t69837, uint32_t(1)); }))); })));
} else {
if (truthy(f3_34615)) {
} else {
if (equal(what_34610, TX(2957))) {
(void)(full_34618 = Value(((((num(get(c2_34612, NM(1878), SITE(43856))) * 0.13) + 250.0) / 0.6) * 1.15)));
} else {
if (equal(what_34610, TX(1430))) {
(void)(full_34618 = ({ Value t69844 = ({ const Value t69842[] = {get(car3_34609, NM(78), SITE(43857)), Value(Jmax(4.0, (92.0 - num(get(car3_34609, NM(31), SITE(43858))))))}; call(G.bodyBill_4234, undefined, t69842, uint32_t(2)); }); add(t69844, Value((truthy(({ const Value t69843[] = {car3_34609, TX(2580)}; call(G.has6_4222, undefined, t69843, uint32_t(2)); })) ? (num(get(c2_34612, NM(1878), SITE(43859))) * 0.14) : 0.0))); }));
} else {
(void)(full_34618 = Value(({ double t69846 = ({ Value t69845 = get(j_34614, NM(107), SITE(43860)); (num(t69845) * num(element(b_34617, part_34616))); }); (t69846 * ((equal(what_34610, TX(2958)) && less(get(car3_34609, NM(1780), SITE(43861)), Value(0.0), 2)) ? 1.3 : 1.0)); })));
}
}
}
}
(void)(full_34618 = Value(({ double t69847 = (equal(get(c2_34612, NM(9), SITE(43862)), TX(1142)) ? 15.0 : 45.0); Jmax(t69847, num(full_34618)); })));
double parts3_34619 = (num(full_34618) * 0.6); double hours2_34620 = ({ double t69849 = Jmax(1.5, ((num(full_34618) * 0.4) / 110.0)); (t69849 * num((equal(who4_34611, TX(2704)) ? Value(1.0) : ({ const Value t69848[] = {car3_34609}; call(G.labour_4263, undefined, t69848, uint32_t(1)); })))); }); bool hard_34621 = ((less(get(c2_34612, NM(1878), SITE(43863)), Value(100000.0), 1) || (equal(get(car3_34609, NM(78), SITE(43864)), Value(21.0)) && equal(part_34616, TX(235)))) && !truthy(({ const Value t69852 = ({ const Value t69850 = f3_34615; !truthy(t69850) ? t69850 : Value(!equal(part_34616, TX(235))); }); !truthy(t69852) ? t69852 : Value(less(({ const Value t69851 = get(car3_34609, NM(1863), SITE(43865)); truthy(t69851) ? t69851 : Value(0.0); }), Value(70.0), 3)); })));
Value cost_34622 = ({ const Value t69853[] = {Value((equal(who4_34611, TX(2704)) ? parts3_34619 : (parts3_34619 + (hours2_34620 * num(get(h4_34613, NM(1552), SITE(43866)))))))}; call(G.round52_4151, undefined, t69853, uint32_t(1)); }); double evenings_34623 = (equal(who4_34611, TX(2704)) ? Jmax(1.0, Jround((hours2_34620 / 3.0))) : 0.0); Value weeks4_34624 = (equal(who4_34611, TX(2704)) ? Value(0.0) : ({ Value t69854 = get(h4_34613, NM(1853), SITE(43867)); add(t69854, Value((((equal(who4_34611, TX(2710)) && equal(part_34616, TX(2574))) && less(full_34618, Value(1500.0), 1)) ? 1.0 : 0.0))); }));
Value off3_34625 = (truthy(get(car3_34609, NM(1818), SITE(43877))) ? TX(2959) : (truthy(({ const Value t69861 = get(car3_34609, NM(1866), SITE(43875)); !truthy(t69861) ? t69861 : ({ const Value t69859 = listed({TX(2967), TX(2958)}); ({ const Value t69860[] = {what_34610}; invoke(t69859, NM(241), SITE(43876), t69860, uint32_t(1)); }); }); })) ? TX(2960) : (truthy(({ const bool t69858 = equal(what_34610, TX(2957)); !t69858 ? Value(t69858) : get(car3_34609, NM(359), SITE(43874)); })) ? TX(2961) : ((equal(what_34610, TX(2967)) && less(get(car3_34609, NM(1780), SITE(43873)), Value(0.0), 2)) ? TX(2962) : ((equal(who4_34611, TX(2704)) && hard_34621) ? TX(2963) : ((equal(who4_34611, TX(2708)) && hard_34621) ? TX(2964) : ((equal(who4_34611, TX(2709)) && !truthy(({ const Value t69857[] = {get(car3_34609, NM(78), SITE(43872)), part_34616}; call(G.ollieDoes_4186, undefined, t69857, uint32_t(2)); }))) ? TX(2757) : (truthy(get(car3_34609, NM(1804), SITE(43871))) ? TX(2965) : (({ Value t69856 = get(car3_34609, NM(892), SITE(43870)); less(t69856, ({ const Value t69855[] = {s2_34608}; call(G.stamp2_4243, undefined, t69855, uint32_t(1)); }), 1); }) ? TX(2634) : (less(cost_34622, get(s2_34608, NM(852), SITE(43869)), 1) ? TX(2966) : ((equal(who4_34611, TX(2704)) && less(get(s2_34608, NM(1849), SITE(43868)), Value(1.0), 0)) ? TX(2752) : TX(26))))))))))));
Value chance_34626 = (equal(who4_34611, TX(2704)) ? ({ const Value t69862[] = {Value(({ double t69864 = ((0.42 * (1.0 - (num(get(s2_34608, NM(1862), SITE(43878))) / 100.0))) * ((hours2_34620 > 10.0) ? 1.3 : 1.0)); (t69864 * (1.0 - ((0.4 * num(({ const Value t69863 = get(car3_34609, NM(1863), SITE(43879)); truthy(t69863) ? t69863 : Value(0.0); }))) / 100.0))); })), Value(0.02), Value(0.4)}; call(G.clamp28_4146, undefined, t69862, uint32_t(3)); }) : get(h4_34613, NM(1864), SITE(43880)));
return made(SHAPE(700), {cost_34622, Value(evenings_34623), weeks4_34624, off3_34625, chance_34626});
}
// act2 141615
Value w4476(const Call& c) { Globals& G = *now_; (void)c;     Value s0_34645 = c[0]; Value name_34646 = c[1]; Value x_34647 = restArgs(c, 2); 
Value s2_34648 = ({ const Value t69928[] = {s0_34645}; call(global(NM(1865), SITE(43943)), undefined, t69928, uint32_t(1)); });
(void)({ Arr* t69929 = array(3); t69929->push(s2_34648); t69929->push(name_34646); spread(t69929, x_34647); const Value t69929r = call(G.run7_6013, undefined, t69929->a, uint32_t(t69929->n)); keep(t69929); t69929r; });
return s2_34648;
}
// function 142573
Value w4575(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_34982 = c.fn->held_()[0];  Value c2_34999 = c[0]; 
return ({ const Value t71576[] = {s2_34982, c2_34999}; call(G.ready5_4241, undefined, t71576, uint32_t(2)); });
}
// function 142576
Value w4585(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_34982 = c.fn->held_()[0]; const Value q2_35003 = c.fn->held_()[1];  Value r_35014 = c[0]; 
return ({ const Value t71625[] = {s2_34982, q2_35003, made(SHAPE(479), {r_35014})}; call(G.isThere_4328, undefined, t71625, uint32_t(3)); });
}
// function 143577
Value w4669(const Call& c) { (void)c;     Value p2_35289 = c[0]; 
return ({ const Value t72250 = p2_35289; ({ const Value t72251[] = {Value(0.115), Value(0.014), Value(function(w4670, "", 1, {}, 2))}; invoke(t72250, NM(404), SITE(46104), t72251, uint32_t(3)); }); });
}
// man 144266
Value f4709(Value t_35451, Value who4_35452, Value keys3_35453, Value base9_35454) { Globals& G = *now_; if (missing(base9_35454)) base9_35454 = Value(object()); 
double n3_35455 = 0.0;
while ((({ double t72619 = (n3_35455 + 1.0); less(Value(t72619), lengthOf(keys3_35453, SITE(46366)), 0); }) && less(element(element(keys3_35453, (n3_35455 + 1.0)), 0.0), t_35451, 2))) {
(n3_35455 = (n3_35455 + 1.0));
}
const Value t72620 = listOf(element(keys3_35453, n3_35455)); Value t0_35456 = element(t72620, 0.0); Value x02_35457 = element(t72620, 1.0); Value pose3_35458 = element(t72620, 2.0); Value t72621 = element(t72620, 3.0); if (t72621.undef()) t72621 = Value(object()); Value o_35459 = t72621; Value nx_35460 = element(keys3_35453, (n3_35455 + 1.0)); Value m3_35461 = ({ Obj* t72622 = object(7); t72622->put(NM(877), who4_35452); t72622->put(NM(0), x02_35457); t72622->put(NM(84), pose3_35458); t72622->put(NM(93), Value((num(t_35451) - num(t0_35456)))); t72622->put(NM(85), Value(1.0)); copyInto(t72622, base9_35454); copyInto(t72622, o_35459); Value{t72622}; });
if (truthy(({ const Value t72623 = nx_35460; !truthy(t72623) ? t72623 : Value((std::fabs((num(element(nx_35460, 1.0)) - num(x02_35457))) > 0.02)); }))) {
{
Value u_35462 = (truthy(get(o_35459, NM(937), SITE(46367))) ? ({ const Value t72624[] = {t_35451, t0_35456, element(nx_35460, 0.0)}; call(G.S15_4415, undefined, t72624, uint32_t(3)); }) : ({ const Value t72625[] = {Value(({ double t72626 = (num(t_35451) - num(t0_35456)); (t72626 / (num(element(nx_35460, 0.0)) - num(t0_35456))); }))}; call(G.clamp32_4413, undefined, t72625, uint32_t(1)); }));
(void)({ const Value t72628 = ({ const Value t72627[] = {x02_35457, element(nx_35460, 1.0), u_35462}; call(G.mix20_4412, undefined, t72627, uint32_t(3)); }); set(m3_35461, NM(0), t72628, SITE(46368)); t72628; });
if (!truthy(get(o_35459, NM(937), SITE(46369)))) {
{
(void)({ const double t72630 = ({ double t72629 = ((num(get(m3_35461, NM(0), SITE(46370))) - num(x02_35457)) / 0.42); (t72629 * Jsign((num(element(nx_35460, 1.0)) - num(x02_35457)))); }); set(m3_35461, NM(79), Value(t72630), SITE(46371)); t72630; });
(void)({ const double t72631 = Jsign((num(element(nx_35460, 1.0)) - num(x02_35457))); set(m3_35461, NM(85), Value(t72631), SITE(46372)); t72631; });
if (truthy(get(o_35459, NM(508), SITE(46373)))) {
{
(void)({ const double t72632 = (-num(get(m3_35461, NM(85), SITE(46374)))); set(m3_35461, NM(85), Value(t72632), SITE(46375)); t72632; });
(void)({ const double t72633 = (-num(get(m3_35461, NM(79), SITE(46376)))); set(m3_35461, NM(79), Value(t72633), SITE(46377)); t72633; });
}
}
}
}
}
}
return m3_35461;
}
Value w4709(const Call& c) { (void)c;  return Value(f4709(c[0], c[1], c[2], c[3])); }
// still7 144736
Value f4749(Value x_35608, Value V3_35609, Value P14_35610, Value s2_35611) { Globals& G = *now_; 
const Value t72854 = V3_35609; needObject(t72854); Value k_35612 = get(t72854, NM(107), SITE(46502)); Value X_35613 = get(t72854, NM(76), SITE(46503)); Value g_35614 = get(t72854, NM(33), SITE(46504)); Value w_35615 = get(t72854, NM(32), SITE(46505)); Value h4_35616 = get(t72854, NM(155), SITE(46506)); Value B8_35617 = get(V3_35609, NM(799), SITE(46507)); Value p_35618 = ({ const Value t72855[] = {x_35608, k_35612}; construct(G.Pen4_3714, t72855, uint32_t(2)); }); Value R3_35619 = ({ const Value t72856[] = {Value(29.0)}; call(G.rng3_4455, undefined, t72856, uint32_t(1)); }); double top2_35620 = (num(B8_35617) - (G.HIGH5_4448 * num(k_35612))); double y02_35621 = Jmax(0.0, top2_35620);
Value G14_35622 = undefined;
{ double a2_35627 = ((-0.2) * num(k_35612));
for (; less(Value(a2_35627), w_35615, 0); ) {
{
double b_35628 = ((0.11 + (num(call(R3_35619, undefined, nullptr, uint32_t(0))) * 0.07)) * num(k_35612)); Value u_35629 = call(R3_35619, undefined, nullptr, uint32_t(0));
(void)({ const Value t72858 = glue({TX(2251), Value(double(i32((88.0 + (num(u_35629) * 26.0))) | i32(0.0))), TX(25), Value(double(i32((62.0 + (num(u_35629) * 19.0))) | i32(0.0))), TX(25), Value(double(i32((40.0 + (num(u_35629) * 13.0))) | i32(0.0))), TX(74)}); set(x_35608, NM(49), t72858, SITE(46508)); t72858; });
(void)({ const Value t72859 = x_35608; ({ const Value t72860[] = {Value(a2_35627), Value(y02_35621), Value(b_35628), Value((num(B8_35617) - y02_35621))}; invoke(t72859, NM(235), SITE(46509), t72860, uint32_t(4)); }); });
(void)({ const Value t72861 = TX(3667); set(x_35608, NM(49), t72861, SITE(46510)); t72861; });
(void)({ const Value t72862 = x_35608; ({ const Value t72863[] = {Value(({ double t72864 = (a2_35627 + b_35628); (t72864 - Jmax(1.0, (0.008 * num(k_35612)))); })), Value(y02_35621), Value(Jmax(1.0, (0.008 * num(k_35612)))), Value((num(B8_35617) - y02_35621))}; invoke(t72862, NM(235), SITE(46511), t72863, uint32_t(4)); }); });
{ double n3_35630 = 0.0;
for (; (n3_35630 < 3.0); (n3_35630 = (n3_35630 + 1.0))) {
{
double q3_35631 = (y02_35621 + ({ Value t72866 = call(R3_35619, undefined, nullptr, uint32_t(0)); (num(t72866) * (num(B8_35617) - y02_35621)); }));
(void)({ const Value t72867 = TX(3668); set(x_35608, NM(49), t72867, SITE(46512)); t72867; });
(void)({ const Value t72868 = x_35608; invoke(t72868, NM(132), SITE(46513), nullptr, uint32_t(0)); });
(void)({ const Value t72869 = x_35608; ({ const Value t72870[] = {Value(({ double t72871 = a2_35627; (t72871 + (b_35628 * (0.3 + (0.4 * num(call(R3_35619, undefined, nullptr, uint32_t(0))))))); })), Value(q3_35631), Value((0.012 * num(k_35612))), Value((0.02 * num(k_35612))), Value(0.0), Value(0.0), G.TAU69_4439}; invoke(t72869, NM(133), SITE(46514), t72870, uint32_t(7)); }); });
(void)({ const Value t72872 = x_35608; invoke(t72872, NM(134), SITE(46515), nullptr, uint32_t(0)); });
}
} }
(void)(a2_35627 = (a2_35627 + b_35628));
}
} }
(void)(G14_35622 = ({ const Value t72873 = x_35608; ({ const Value t72874[] = {Value(0.0), Value(y02_35621), Value(0.0), B8_35617}; invoke(t72873, NM(225), SITE(46516), t72874, uint32_t(4)); }); }));
(void)({ const Value t72875 = G14_35622; ({ const Value t72876[] = {Value(0.0), TX(3669)}; invoke(t72875, NM(226), SITE(46517), t72876, uint32_t(2)); }); });
(void)({ const Value t72877 = G14_35622; ({ const Value t72878[] = {Value(0.4), TX(3670)}; invoke(t72877, NM(226), SITE(46518), t72878, uint32_t(2)); }); });
(void)({ const Value t72879 = G14_35622; ({ const Value t72880[] = {Value(1.0), TX(3671)}; invoke(t72879, NM(226), SITE(46519), t72880, uint32_t(2)); }); });
(void)({ const Value t72881 = G14_35622; set(x_35608, NM(49), t72881, SITE(46520)); t72881; });
(void)({ const Value t72882 = x_35608; ({ const Value t72883[] = {Value(0.0), Value(y02_35621), w_35615, Value((num(B8_35617) - y02_35621))}; invoke(t72882, NM(235), SITE(46521), t72883, uint32_t(4)); }); });
(void)({ const Value t72884 = p_35618; ({ const Value t72885[] = {Value(0.0), B8_35617, Value(function(w4750, "", 1, {w_35615, k_35612}, 2))}; invoke(t72884, NM(6), SITE(46522), t72885, uint32_t(3)); }); });
if ((top2_35620 > 0.0)) {
{
(void)({ const Value t72886 = TX(3672); set(x_35608, NM(49), t72886, SITE(46523)); t72886; });
(void)({ const Value t72887 = x_35608; ({ const Value t72888[] = {Value(0.0), Value(0.0), w_35615, Value(top2_35620)}; invoke(t72887, NM(235), SITE(46524), t72888, uint32_t(4)); }); });
(void)({ const Value t72889 = p_35618; ({ const Value t72890[] = {Value(0.0), Value(top2_35620), Value(function(w4751, "", 1, {w_35615, k_35612, Value(top2_35620), X_35613, P14_35610}, 2))}; invoke(t72889, NM(6), SITE(46525), t72890, uint32_t(3)); }); });
if ((top2_35620 > (0.55 * num(k_35612)))) {
(void)({ const Value t72891 = p_35618; ({ const Value t72892[] = {({ const Value t72893[] = {Value((num(get(P14_35610, NM(99), SITE(46526))) - 1.9))}; call(X_35613, undefined, t72893, uint32_t(1)); }), Value((top2_35620 - (0.15 * num(k_35612)))), Value(function(w4752, "", 1, {}, 2))}; invoke(t72891, NM(6), SITE(46527), t72892, uint32_t(3)); }); });
}
}
}
(void)({ const Value t72894 = p_35618; ({ const Value t72895[] = {Value(0.0), Value(top2_35620), Value(function(w4753, "", 1, {w_35615, k_35612, X_35613, P14_35610}, 2))}; invoke(t72894, NM(6), SITE(46528), t72895, uint32_t(3)); }); });
(void)({ const Value t72896 = p_35618; ({ const Value t72897[] = {Value(0.0), Value((num(g_35614) - (G.BEAM2_4453 * num(k_35612)))), Value(function(w4754, "", 1, {w_35615, k_35612, X_35613, P14_35610}, 2))}; invoke(t72896, NM(6), SITE(46529), t72897, uint32_t(3)); }); });
(void)(G14_35622 = ({ const Value t72898 = x_35608; ({ const Value t72899[] = {Value(0.0), B8_35617, Value(0.0), g_35614}; invoke(t72898, NM(225), SITE(46530), t72899, uint32_t(4)); }); }));
(void)({ const Value t72900 = G14_35622; ({ const Value t72901[] = {Value(0.0), TX(3673)}; invoke(t72900, NM(226), SITE(46531), t72901, uint32_t(2)); }); });
(void)({ const Value t72902 = G14_35622; ({ const Value t72903[] = {Value(1.0), TX(3674)}; invoke(t72902, NM(226), SITE(46532), t72903, uint32_t(2)); }); });
(void)({ const Value t72904 = G14_35622; set(x_35608, NM(49), t72904, SITE(46533)); t72904; });
(void)({ const Value t72905 = x_35608; ({ const Value t72906[] = {Value(0.0), B8_35617, w_35615, Value((num(g_35614) - num(B8_35617)))}; invoke(t72905, NM(235), SITE(46534), t72906, uint32_t(4)); }); });
{ double r_35644 = 0.0;
for (; (r_35644 < 4.0); (r_35644 = (r_35644 + 1.0))) {
{ double a2_35645 = 0.0;
for (; less(Value(a2_35645), w_35615, 0); (void)(a2_35645 = ({ double t72908 = a2_35645; (t72908 + (0.16 * num(k_35612))); }))) {
{
(void)({ const Value t72910 = glue({TX(73), (less(call(R3_35619, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? TX(3675) : TX(3676)), TX(25), Value((0.08 + (num(call(R3_35619, undefined, nullptr, uint32_t(0))) * 0.12))), TX(74)}); set(x_35608, NM(49), t72910, SITE(46535)); t72910; });
(void)({ const Value t72911 = x_35608; ({ const Value t72912[] = {Value((({ double t72913 = a2_35645; (t72913 + (truthy(double(i32(r_35644) & i32(1.0))) ? (0.08 * num(k_35612)) : 0.0)); }) + 0.5)), add(add(B8_35617, Value((({ double t72914 = r_35644; (t72914 * (num(g_35614) - num(B8_35617))); }) / 4.0))), Value(0.5)), Value(((0.16 * num(k_35612)) - 1.0)), Value((((num(g_35614) - num(B8_35617)) / 4.0) - 1.0))}; invoke(t72911, NM(235), SITE(46536), t72912, uint32_t(4)); }); });
}
} }
} }
(void)({ const Value t72915 = TX(3677); set(x_35608, NM(49), t72915, SITE(46537)); t72915; });
for (Walk t72916(listed({listed({add(get(P14_35610, NM(99), SITE(46538)), Value(0.5)), Value(0.3)}), listed({Value((num(get(P14_35610, NM(99), SITE(46539))) - 0.9)), Value(0.18)})})); t72916.next();) { const Value t72917 = listOf(t72916.now()); Value a2_35646 = element(t72917, 0.0); Value r_35647 = element(t72917, 1.0);
{
(void)({ const Value t72918 = x_35608; invoke(t72918, NM(132), SITE(46540), nullptr, uint32_t(0)); });
(void)({ const Value t72919 = x_35608; ({ const Value t72920[] = {({ const Value t72921[] = {a2_35646}; call(X_35613, undefined, t72921, uint32_t(1)); }), Value((num(g_35614) - (0.17 * num(k_35612)))), Value((num(r_35647) * num(k_35612))), Value((0.05 * num(k_35612))), Value(0.0), Value(0.0), G.TAU69_4439}; invoke(t72919, NM(133), SITE(46541), t72920, uint32_t(7)); }); });
(void)({ const Value t72922 = x_35608; invoke(t72922, NM(134), SITE(46542), nullptr, uint32_t(0)); });
}
}
(void)(G14_35622 = ({ const Value t72923 = x_35608; ({ const Value t72924[] = {Value(0.0), g_35614, Value(0.0), h4_35616}; invoke(t72923, NM(225), SITE(46543), t72924, uint32_t(4)); }); }));
(void)({ const Value t72925 = G14_35622; ({ const Value t72926[] = {Value(0.0), TX(3678)}; invoke(t72925, NM(226), SITE(46544), t72926, uint32_t(2)); }); });
(void)({ const Value t72927 = G14_35622; ({ const Value t72928[] = {Value(1.0), TX(3679)}; invoke(t72927, NM(226), SITE(46545), t72928, uint32_t(2)); }); });
(void)({ const Value t72929 = G14_35622; set(x_35608, NM(49), t72929, SITE(46546)); t72929; });
(void)({ const Value t72930 = x_35608; ({ const Value t72931[] = {Value(0.0), g_35614, w_35615, Value((num(h4_35616) - num(g_35614)))}; invoke(t72930, NM(235), SITE(46547), t72931, uint32_t(4)); }); });
{ double n3_35648 = double(i32(((num(w_35615) * (num(h4_35616) - num(g_35614))) / 40.0)) | i32(0.0));
for (; truthy(({ const double t72933 = n3_35648; n3_35648 = (t72933 - 1.0); t72933; })); ) {
{
(void)({ const Value t72935 = ({ Value t72934 = listed({TX(3573), TX(3574), TX(3575)}); element(t72934, Jmod(n3_35648, 3.0)); }); set(x_35608, NM(49), t72935, SITE(46548)); t72935; });
double r_35649 = (0.6 + (num(call(R3_35619, undefined, nullptr, uint32_t(0))) * 1.5));
(void)({ const Value t72936 = x_35608; ({ const Value t72937[] = {Value((num(call(R3_35619, undefined, nullptr, uint32_t(0))) * num(w_35615))), ({ Value t72939 = add(g_35614, Value((0.12 * num(k_35612)))); add(t72939, Value(({ Value t72938 = call(R3_35619, undefined, nullptr, uint32_t(0)); (num(t72938) * (num(h4_35616) - num(g_35614))); }))); }), Value((r_35649 * 1.7)), Value(r_35649)}; invoke(t72936, NM(235), SITE(46549), t72937, uint32_t(4)); }); });
}
} }
{ double a2_35650 = 0.0;
for (; less(Value(a2_35650), w_35615, 0); (void)(a2_35650 = ({ double t72940 = a2_35650; (t72940 + (0.085 * num(k_35612))); }))) {
{
Value u_35651 = call(R3_35619, undefined, nullptr, uint32_t(0));
(void)({ const Value t72942 = glue({TX(2251), Value(double(i32((104.0 + (num(u_35651) * 30.0))) | i32(0.0))), TX(25), Value(double(i32((76.0 + (num(u_35651) * 22.0))) | i32(0.0))), TX(25), Value(double(i32((48.0 + (num(u_35651) * 14.0))) | i32(0.0))), TX(74)}); set(x_35608, NM(49), t72942, SITE(46550)); t72942; });
(void)({ const Value t72943 = x_35608; ({ const Value t72944[] = {Value((a2_35650 + 0.5)), g_35614, Value(((0.085 * num(k_35612)) - 1.0)), Value((0.11 * num(k_35612)))}; invoke(t72943, NM(235), SITE(46551), t72944, uint32_t(4)); }); });
}
} }
(void)({ const Value t72945 = TX(3680); set(x_35608, NM(49), t72945, SITE(46552)); t72945; });
(void)({ const Value t72946 = x_35608; ({ const Value t72947[] = {Value(0.0), g_35614, w_35615, Value(1.0)}; invoke(t72946, NM(235), SITE(46553), t72947, uint32_t(4)); }); });

(void)({ Value t72948 = add(get(P14_35610, NM(97), SITE(46554)), Value(1.0)); f4755(t72948, 0.36, Value(function(w4757, "", 1, {}, 2)), 0.2, MISSING, p_35618, X_35613, g_35614, k_35612); });
(void)({ double t72949 = (num(get(P14_35610, NM(156), SITE(46555))) - 1.1); f4755(Value(t72949), 0.4, Value(function(w4759, "", 1, {}, 2)), 0.2, 1.2, p_35618, X_35613, g_35614, k_35612); });
(void)({ const Value t72950[] = {p_35618, V3_35609, P14_35610, s2_35611}; call(G.burrow_4478, undefined, t72950, uint32_t(4)); });

(void)f4761(TX(3655), Value(function(w4762, "", 1, {}, 2)), p_35618, X_35613, B8_35617, k_35612, P14_35610);
(void)f4761(TX(3656), Value(function(w4763, "", 1, {}, 2)), p_35618, X_35613, B8_35617, k_35612, P14_35610);
(void)f4761(TX(3657), Value(function(w4765, "", 1, {s2_35611}, 2)), p_35618, X_35613, B8_35617, k_35612, P14_35610);
(void)f4761(TX(3658), Value(function(w4766, "", 1, {}, 2)), p_35618, X_35613, B8_35617, k_35612, P14_35610);
(void)f4761(TX(3659), Value(function(w4768, "", 1, {s2_35611}, 2)), p_35618, X_35613, B8_35617, k_35612, P14_35610);
(void)f4761(TX(603), Value(function(w4769, "", 1, {}, 2)), p_35618, X_35613, B8_35617, k_35612, P14_35610);
(void)f4761(TX(3654), Value(function(w4771, "", 1, {}, 2)), p_35618, X_35613, B8_35617, k_35612, P14_35610);
(void)f4761(TX(3664), Value(function(w4774, "", 1, {}, 2)), p_35618, X_35613, B8_35617, k_35612, P14_35610);
Value q2_35626 = f4760(TX(3660), P14_35610);
(void)({ const Value t72951 = p_35618; ({ const Value t72952[] = {({ const Value t72953[] = {add(get(q2_35626, NM(0), SITE(46556)), Value(0.21))}; call(X_35613, undefined, t72953, uint32_t(1)); }), B8_35617, Value(function(w4777, "", 1, {}, 2))}; invoke(t72951, NM(6), SITE(46557), t72952, uint32_t(3)); }); });
(void)f4761(TX(3662), Value(function(w4778, "", 1, {s2_35611}, 2)), p_35618, X_35613, B8_35617, k_35612, P14_35610);
(void)f4761(TX(3663), Value(function(w4779, "", 1, {s2_35611}, 2)), p_35618, X_35613, B8_35617, k_35612, P14_35610);
(void)f4761(TX(3666), Value(function(w4780, "", 1, {}, 2)), p_35618, X_35613, B8_35617, k_35612, P14_35610);
(void)f4761(TX(3665), Value(function(w4781, "", 1, {s2_35611}, 2)), p_35618, X_35613, B8_35617, k_35612, P14_35610);
if (truthy(({ const Value t72954 = get(s2_35611, NM(240), SITE(46558)); !truthy(t72954) ? t72954 : f4760(TX(3662), P14_35610); }))) {
(void)({ const Value t72955 = p_35618; ({ const Value t72956[] = {({ const Value t72957[] = {add(get(f4760(TX(3662), P14_35610), NM(0), SITE(46559)), Value(1.06))}; call(X_35613, undefined, t72957, uint32_t(1)); }), Value((num(B8_35617) - (0.03 * num(k_35612)))), Value(function(w4782, "", 1, {}, 2))}; invoke(t72955, NM(6), SITE(46560), t72956, uint32_t(3)); }); });
}
if (!truthy(get(P14_35610, NM(614), SITE(46561)))) {
(void)({ const Value t72958[] = {p_35618, V3_35609, P14_35610, s2_35611}; call(G.parked_4479, undefined, t72958, uint32_t(4)); });
}
(void)({ const Value t72959[] = {p_35618, V3_35609, P14_35610, s2_35611}; call(G.cups_4477, undefined, t72959, uint32_t(4)); });
return undefined;
}
Value w4749(const Call& c) { (void)c;  return Value(f4749(c[0], c[1], c[2], c[3])); }
// function 144947
Value w4777(const Call& c) { Globals& G = *now_; (void)c;     Value p2_35709 = c[0]; 
(void)({ const Value t73181 = p2_35709; ({ const Value t73182[] = {Value((-0.065)), Value(0.74), Value(0.13), Value((G.HIGH5_4448 - 0.74)), ({ const Value t73183 = p2_35709; ({ const Value t73184[] = {Value((-0.065)), Value(0.0), Value(0.065), Value(0.0), listed({Value(0.0), TX(3759)}), listed({Value(0.35), TX(3760)}), listed({Value(1.0), TX(3761)})}; invoke(t73183, NM(192), SITE(46667), t73184, uint32_t(7)); }); }), Value(0.0)}; invoke(t73181, NM(97), SITE(46668), t73182, uint32_t(6)); }); });
for (Walk t73185(listed({Value(1.5), Value(2.4)})); t73185.next();) { Value y_35710 = t73185.now();
(void)({ const Value t73186 = p2_35709; ({ const Value t73187[] = {Value((-0.075)), y_35710, Value(0.15), Value(0.04), TX(3762)}; invoke(t73186, NM(97), SITE(46669), t73187, uint32_t(5)); }); });
}
(void)({ const Value t73188 = p2_35709; ({ const Value t73189[] = {Value((-0.3)), Value((-0.012)), Value(0.6), Value(0.02), TX(2407)}; invoke(t73188, NM(97), SITE(46670), t73189, uint32_t(5)); }); });
return undefined;
}
// function 146419
Value w4873(const Call& c) { (void)c;   const double top2_36058 = num(c.fn->held_()[0]); const Value k_36049 = c.fn->held_()[1]; const Value s2_36047 = c.fn->held_()[2];  Value p2_36078 = c[0]; 
double u_36079 = (top2_36058 / num(k_36049));
if ((u_36079 > 0.3)) {
{
(void)({ const Value t74322 = p2_36078; ({ const Value t74323[] = {Value((-1.9)), Value(0.13), Value(0.62), Value(0.3), TX(3929)}; invoke(t74322, NM(97), SITE(47265), t74323, uint32_t(5)); }); });
(void)({ const Value t74324 = p2_36078; ({ const Value t74325[] = {TX(3930), Value((-1.59)), Value(0.26), Value(0.08), TX(3931)}; invoke(t74324, NM(93), SITE(47266), t74325, uint32_t(5)); }); });
(void)({ const Value t74326 = p2_36078; ({ const Value t74327[] = {TX(3932), Value((-1.59)), Value(0.18), Value(0.06), TX(3931)}; invoke(t74326, NM(93), SITE(47267), t74327, uint32_t(5)); }); });
(void)({ const Value t74328 = p2_36078; ({ const Value t74329[] = {listed({listed({Value((-1.0)), Value(0.16)}), listed({Value(0.1), Value(0.16)}), listed({Value(0.24), Value(0.24)}), listed({Value(0.24), Value(0.34)})}), TX(3933), Value(0.035)}; invoke(t74328, NM(215), SITE(47268), t74329, uint32_t(3)); }); });
for (Walk t74330(listed({Value((-0.9)), Value((-0.2))})); t74330.next();) { Value a2_36080 = t74330.now();
(void)({ const Value t74331 = p2_36078; ({ const Value t74332[] = {listed({listed({a2_36080, Value(0.16)}), listed({a2_36080, Value(0.28)})}), TX(3766), Value(0.03)}; invoke(t74331, NM(156), SITE(47269), t74332, uint32_t(3)); }); });
}
(void)({ const Value t74333 = p2_36078; ({ const Value t74334[] = {Value((-1.0)), Value(0.28), Value(1.0), Value(0.035), TX(3765)}; invoke(t74333, NM(97), SITE(47270), t74334, uint32_t(5)); }); });
(void)({ const Value t74335 = p2_36078; ({ const Value t74336[] = {TX(3934), TX(3935)}; invoke(t74335, NM(755), SITE(47271), t74336, uint32_t(2)); }); });
(void)({ const Value t74337 = p2_36078; ({ const Value t74338[] = {listed({listed({Value(0.75), Value(0.13)}), listed({Value(0.75), Value(0.33)})}), TX(3936), Value(0.012)}; invoke(t74337, NM(156), SITE(47272), t74338, uint32_t(3)); }); });
(void)({ const Value t74339 = p2_36078; ({ const Value t74340[] = {listed({listed({Value(1.12), Value(0.13)}), listed({Value(1.12), Value(0.33)})}), TX(3936), Value(0.012)}; invoke(t74339, NM(156), SITE(47273), t74340, uint32_t(3)); }); });
(void)({ const Value t74341 = p2_36078; ({ const Value t74342[] = {TX(3937), Value(0.94), Value(0.2), Value(0.06), TX(3938)}; invoke(t74341, NM(93), SITE(47274), t74342, uint32_t(5)); }); });
if (truthy(get(s2_36047, NM(2085), SITE(47275)))) {
(void)({ const Value t74343 = p2_36078; ({ const Value t74344[] = {Value((-2.3)), Value(0.1), Value(function(w4874, "", 1, {}, 2))}; invoke(t74343, NM(404), SITE(47276), t74344, uint32_t(3)); }); });
}
}
}
if ((u_36079 > 0.5)) {
{
(void)({ const Value t74345 = p2_36078; ({ const Value t74346[] = {Value((-3.0)), Value(0.13), Value(function(w4875, "", 1, {}, 2))}; invoke(t74345, NM(404), SITE(47277), t74346, uint32_t(3)); }); });
(void)({ const Value t74347 = p2_36078; ({ const Value t74348[] = {Value((-2.35)), Value(0.13), Value(function(w4876, "", 1, {}, 2))}; invoke(t74347, NM(404), SITE(47278), t74348, uint32_t(3)); }); });
for (Walk t74349(listed({Value(1.8), Value(2.5)})); t74349.next();) { Value a2_36086 = t74349.now();
(void)({ const Value t74350 = p2_36078; ({ const Value t74351[] = {a2_36086, Value(0.42), Value(0.29), Value(0.0), TX(2407), Value(0.016)}; invoke(t74350, NM(80), SITE(47279), t74351, uint32_t(6)); }); });
}
(void)({ const Value t74352 = p2_36078; ({ const Value t74353[] = {listed({listed({Value(1.8), Value(0.42)}), listed({Value(2.05), Value(0.42)}), listed({Value(2.36), Value(0.66)}), listed({Value(2.02), Value(0.68)}), listed({Value(1.8), Value(0.42)})}), TX(3939), Value(0.022)}; invoke(t74352, NM(156), SITE(47280), t74353, uint32_t(3)); }); });
(void)({ const Value t74354 = p2_36078; ({ const Value t74355[] = {listed({listed({Value(2.5), Value(0.42)}), listed({Value(2.34), Value(0.74)}), listed({Value(2.44), Value(0.78)})}), TX(3939), Value(0.022)}; invoke(t74354, NM(156), SITE(47281), t74355, uint32_t(3)); }); });
}
}
return undefined;
}
// idle3 146878
Value f4927(Value t_36167, Value P14_36168, Value s2_36169) { 
Value l_36170 = listed({listed({TX(655), made(SHAPE(95), {TX(606), TX(3987)})}), listed({TX(906), made(SHAPE(95), {TX(4029), TX(3781)})}), listed({TX(743)}), listed({TX(969)}), listed({TX(48), made(SHAPE(92), {TX(762)})}), listed({TX(922)}), listed({TX(46), made(SHAPE(92), {TX(46)})})}); double q2_36171 = (num(t_36167) / 7.4); double i_36172 = std::floor(q2_36171); const Value t74658 = listOf(element(l_36170, ({ Value t74657 = add(Value((i_36172 * 3.0)), ({ const Value t74656 = get(s2_36169, NM(86), SITE(47430)); truthy(t74656) ? t74656 : Value(0.0); })); Jmod(num(t74657), num(lengthOf(l_36170, SITE(47431)))); }))); Value pose3_36173 = element(t74658, 0.0); Value o_36174 = element(t74658, 1.0);
return ({ Obj* t74659 = object(6); t74659->put(NM(877), TX(2704)); t74659->put(NM(0), get(P14_36168, NM(420), SITE(47432))); t74659->put(NM(84), pose3_36173); t74659->put(NM(93), Value(((q2_36171 - i_36172) * 7.4))); t74659->put(NM(85), Value(1.0)); copyInto(t74659, o_36174); Value{t74659}; });
}
Value w4927(const Call& c) { (void)c;  return Value(f4927(c[0], c[1], c[2])); }
// function 151370
Value w5310(const Call& c) { (void)c;   const Value n3_37570 = c.fn->held_()[0];  Value c2_37584 = c[0]; 
return Value(!truthy(({ const Value t77372 = get(n3_37570, NM(1363), SITE(49194)); ({ const Value t77373[] = {Value(function(w5311, "", 1, {c2_37584}, 2))}; invoke(t77372, NM(8), SITE(49195), t77373, uint32_t(1)); }); })));
}
// fx 151413
Value w5320(const Call& c) { Globals& G = *now_; (void)c;   const Value t_37606 = c.fn->held_()[0]; const Value e_37600 = c.fn->held_()[1];  Value x_37609 = c[0]; Value V3_37610 = c[1]; 
{ double n3_37611 = 0.0;
for (; (n3_37611 < 8.0); (n3_37611 = (n3_37611 + 1.0))) {
{
Value f3_37612 = f45(t_37606, 0.9, n3_37611, Value(8.0), undefined);
(void)({ const Value t77401[] = {x_37609, Value(({ Value t77405 = ({ const Value t77402 = V3_37610; ({ const Value t77403[] = {get(e_37600, NM(0), SITE(49223))}; invoke(t77402, NM(76), SITE(49224), t77403, uint32_t(1)); }); }); (num(t77405) - ({ double t77404 = (num(f3_37612) * 0.9); (t77404 * num(get(V3_37610, NM(107), SITE(49225)))); })); })), Value(({ Value t77408 = get(V3_37610, NM(33), SITE(49226)); (num(t77408) - ({ Value t77407 = ({ Value t77406 = get(e_37600, NM(33), SITE(49227)); add(t77406, Value((num(f3_37612) * 0.35))); }); (num(t77407) * num(get(V3_37610, NM(107), SITE(49228)))); })); })), Value(({ double t77409 = (0.05 + (num(f3_37612) * 0.2)); (t77409 * num(get(V3_37610, NM(107), SITE(49229)))); })), listed({Value(206.0), Value(208.0), Value(208.0)}), Value((0.4 * (1.0 - num(f3_37612))))}; call(G.puff2_4754, undefined, t77401, uint32_t(6)); });
}
} }
return undefined;
}
// send 158870
Value w5447(const Call& c) { Globals& G = *now_; (void)c;     Value k_38082 = c[0]; Value v_38083 = c[1]; 
return ({ const Value t79303 = G.host3_4965; ({ const Value t79304[] = {TX(2555), made(SHAPE(948), {k_38082, v_38083})}; invoke(t79303, NM(2174), SITE(51290), t79304, uint32_t(2)); }); });
}
// at 280
Value w5508(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t79728 = get(G.TICK_13, NM(2275), SITE(51689)); !t79728.none() ? t79728 : ({ const Value t79727 = global(NM(997), SITE(51690)); invoke(t79727, NM(907), SITE(51691), nullptr, uint32_t(0)); }); });
}
// speedSet 618
Value w5551(const Call& c) { Globals& G = *now_; (void)c;     Value o_38313 = c[0]; 
for (Keys t79963(G.SPEED_70); t79963.next();) { Value k_38314 = t79963.now();
if (!looseEqual(element(o_38313, k_38314), null)) {
(void)({ Value t79965 = G.set_72; ({ const double t79964 = num(element(o_38313, k_38314)); put(t79965, k_38314, Value(t79964)); t79964; }); });
}
}
return undefined;
}
// soft 922
Value w5574(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value m3_38500 = c[0]; 
double v_38501 = std::fabs(num(get(self, NM(141), SITE(52218))));
return Value((truthy(get(self, NM(1427), SITE(52219))) ? ({ double t80390 = ((v_38501 * 0.017) * num(m3_38500)); (t80390 * num(({ const Value t80389[] = {Value(v_38501), Value(24.0), Value(60.0)}; call(G.ease_28, undefined, t80389, uint32_t(3)); }))); }) : 0.0));
}
// F 1222
Value w5598(const Call& c) { (void)c;     Value px3_38736 = c[0]; Value t80767 = c[1]; if (t80767.undef()) t80767 = Value(500.0); Value w_38737 = t80767; 
return glue({w_38737, TX(183), px3_38736, TX(4660)});
}
// setCar 1577
Value w5629(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value car3_38832 = c[0]; 
(void)({ const Value t81171 = ({ const Value t81170[] = {car3_38832}; call(G.channels_135, undefined, t81170, uint32_t(1)); }); set(self, NM(192), t81171, SITE(52951)); t81171; });
(void)({ const Value t81172 = Value(object()); set(self, NM(2409), t81172, SITE(52952)); t81172; });
(void)({ const Value t81173 = get(self, NM(726), SITE(52953)); invoke(t81173, NM(149), SITE(52954), nullptr, uint32_t(0)); });
(void)({ const bool t81174 = true; set(get(self, NM(81), SITE(52955)), NM(2227), Value(t81174), SITE(52956)); t81174; });
return undefined;
}
// draw 1616
Value w5638(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_38860 = c[0]; Value dt_38861 = c[1]; 
Value x_38862 = ({ const Value t81216 = get(self, NM(81), SITE(52986)); invoke(t81216, NM(1193), SITE(52987), nullptr, uint32_t(0)); });
if ((!truthy(x_38862) || !truthy(get(self, NM(192), SITE(52988))))) {
return undefined;
}
if (truthy(({ const Value t81217 = get(get(self, NM(81), SITE(52989)), NM(2227), SITE(52990)); truthy(t81217) ? t81217 : Value(!truthy(get(self, NM(571), SITE(52991)))); }))) {
(void)({ const Value t81219 = ({ const Value t81218 = self; invoke(t81218, NM(418), SITE(52992), nullptr, uint32_t(0)); }); set(self, NM(571), t81219, SITE(52993)); t81219; });
}
const Value t81220 = get(self, NM(571), SITE(52994)); needObject(t81220); Value cw_38863 = get(t81220, NM(581), SITE(52995)); Value row7_38864 = get(t81220, NM(1345), SITE(52996)); Value out7_38865 = get(t81220, NM(892), SITE(52997)); double pad2_38866 = 8.0; bool tight2_38867 = less(row7_38864, Value(27.0), 0); Value big3_38868 = (tight2_38867 ? ({ const Value t81221[] = {Value((num(row7_38864) * 0.72)), Value(11.0), Value(17.0)}; call(G.clamp2_117, undefined, t81221, uint32_t(3)); }) : Value(17.0)); Value small9_38869 = (tight2_38867 ? ({ const Value t81222[] = {Value((num(row7_38864) * 0.62)), Value(10.0), Value(12.5)}; call(G.clamp2_117, undefined, t81222, uint32_t(3)); }) : Value(12.5)); double foot7_38870 = (tight2_38867 ? 4.0 : 6.0); double base9_38871 = (foot7_38870 + (tight2_38867 ? 3.5 : 5.0));
(void)({ const Value t81223 = get(self, NM(81), SITE(52998)); ({ const Value t81224[] = {Value(function(w5639, "", 1, {out7_38865, cw_38863, Value(pad2_38866), row7_38864, Value(base9_38871), small9_38869, Value(foot7_38870)}, 2))}; invoke(t81223, NM(2410), SITE(52999), t81224, uint32_t(1)); }); });
for (Walk t81225(out7_38865); t81225.next();) { Value i_38878 = t81225.now();
if (truthy(get(i_38878, NM(99), SITE(53000)))) {
{
const Value t81226 = listOf(get(i_38878, NM(99), SITE(53001))); Value k_38879 = element(t81226, 0.0); Value unit2_38880 = element(t81226, 2.0); Value dec_38881 = element(t81226, 3.0); Value top2_38882 = element(t81226, 4.0); Value warn_38883 = element(t81226, 5.0); Value alarm_38884 = element(t81226, 6.0); Value t81227 = element(t81226, 7.0); if (t81227.undef()) t81227 = Value(0.0); Value low9_38885 = t81227; Value t81228 = element(t81226, 8.0); if (t81228.undef()) t81228 = Value(1.0); Value mul_38886 = t81228; Value t81229 = element(t81226, 9.0); if (t81229.undef()) t81229 = Value(0.0); Value plus2_38887 = t81229; Value v_38888 = add(Value((num(({ const Value t81230 = element(t_38860, k_38879); !t81230.none() ? t81230 : Value(0.0); })) * num(mul_38886))), plus2_38887); double px3_38889 = ((num(get(i_38878, NM(199), SITE(53002))) * num(cw_38863)) + pad2_38866); double W6_38890 = (num(cw_38863) - (pad2_38866 * 2.0)); double y_38891 = (num(add(get(i_38878, NM(33), SITE(53003)), row7_38864)) - foot7_38870); double p_38893 = f5640(v_38888, low9_38885, top2_38882, W6_38890); double z_38894 = f5640((less(Value(0.0), low9_38885, 1) ? Value(0.0) : low9_38885), low9_38885, top2_38882, W6_38890);
Value c2_38895 = ({ const Value t81231[] = {k_38879, v_38888, warn_38883, alarm_38884}; call(G.worry_150, undefined, t81231, uint32_t(4)); });
Value pk_38896 = ({ const Value t81232 = element(get(self, NM(2409), SITE(53004)), k_38879); !t81232.none() ? t81232 : Value(p_38893); });
(void)(pk_38896 = (less(Value(p_38893), pk_38896, 1) ? Value(p_38893) : ({ Value t81234 = pk_38896; add(t81234, Value(({ double t81233 = (p_38893 - num(pk_38896)); (t81233 * Jmin(1.0, (num(dt_38861) * 0.7))); }))); })));
(void)({ Value t81236 = get(self, NM(2409), SITE(53005)); ({ const Value t81235 = pk_38896; put(t81236, k_38879, t81235); t81235; }); });
(void)({ const Value t81237 = c2_38895; set(x_38862, NM(49), t81237, SITE(53006)); t81237; });
(void)({ const Value t81238 = x_38862; ({ const Value t81239[] = {Value((px3_38889 + Jmin(p_38893, z_38894))), Value(y_38891), Value(std::fabs((p_38893 - z_38894))), Value(2.0)}; invoke(t81238, NM(235), SITE(53007), t81239, uint32_t(4)); }); });
(void)({ const Value t81240 = get(G.C_113, NM(210), SITE(53008)); set(x_38862, NM(49), t81240, SITE(53009)); t81240; });
(void)({ const Value t81241 = x_38862; ({ const Value t81242[] = {Value((num(add(Value(px3_38889), pk_38896)) - 0.5)), Value((y_38891 - (tight2_38867 ? 1.0 : 2.0))), Value(1.0), Value((tight2_38867 ? 4.0 : 5.0))}; invoke(t81241, NM(235), SITE(53010), t81242, uint32_t(4)); }); });
(void)({ const Value t81243 = get(G.C_113, NM(60), SITE(53011)); set(x_38862, NM(49), t81243, SITE(53012)); t81243; });
(void)({ const Value t81244 = x_38862; ({ const Value t81245[] = {Value(((px3_38889 + p_38893) - 1.0)), Value((y_38891 - (tight2_38867 ? 2.0 : 3.0))), Value(2.0), Value((tight2_38867 ? 5.0 : 7.0))}; invoke(t81244, NM(235), SITE(53013), t81245, uint32_t(4)); }); });
(void)({ const Value t81247 = ({ const Value t81246[] = {Value(Jmin(11.0, num(small9_38869)))}; call(G.F_114, undefined, t81246, uint32_t(1)); }); set(x_38862, NM(48), t81247, SITE(53014)); t81247; });
Value uw_38897 = get(({ const Value t81248 = x_38862; ({ const Value t81249[] = {unit2_38880}; invoke(t81248, NM(50), SITE(53015), t81249, uint32_t(1)); }); }), NM(51), SITE(53016));
(void)({ Value t81254 = ({ const Value t81250[] = {({ const Value t81251 = get(self, NM(726), SITE(53017)); ({ const Value t81252[] = {k_38879, v_38888, Value((num(top2_38882) - num(low9_38885))), dec_38881}; invoke(t81251, NM(6), SITE(53018), t81252, uint32_t(4)); }); }), dec_38881}; call(G.fix_115, undefined, t81250, uint32_t(2)); }); double t81255 = (((px3_38889 + W6_38890) - num(uw_38897)) - 4.0); Value t81256 = ({ const Value t81253[] = {big3_38868, Value(600.0)}; call(G.F_114, undefined, t81253, uint32_t(2)); }); f19(x_38862, t81254, Value(t81255), Value((y_38891 - (tight2_38867 ? 3.5 : 5.0))), t81256, (equal(c2_38895, get(G.C_113, NM(59), SITE(53020))) ? get(G.C_113, NM(60), SITE(53019)) : c2_38895), undefined); });
}
}
}
return undefined;
}
// function 1845
Value w5675(const Call& c) { Globals& G = *now_; (void)c;   const Value b_39037 = c.fn->held_()[0]; const double L2_39032 = num(c.fn->held_()[1]); const double lh_39031 = num(c.fn->held_()[2]); const Value w_39029 = c.fn->held_()[3]; const double R3_39033 = num(c.fn->held_()[4]);  const Value t81556 = listOf(c[0]); Value name_39038 = element(t81556, 1.0); Value k_39039 = c[1]; 
(void)({ const Value t81557 = get(G.C_113, NM(195), SITE(53299)); set(b_39037, NM(49), t81557, SITE(53300)); t81557; });
(void)({ const Value t81558 = b_39037; ({ const Value t81559[] = {Value(L2_39032), Value((Jround((num(add(k_39039, Value(1.0))) * lh_39031)) - 1.0)), w_39029, Value(1.0)}; invoke(t81558, NM(235), SITE(53301), t81559, uint32_t(4)); }); });
(void)({ const Value t81560[] = {b_39037, name_39038, Value(((num(w_39029) - R3_39033) + 6.0)), Value(((num(k_39039) * lh_39031) + 14.0)), Value(12.0)}; call(G.label_132, undefined, t81560, uint32_t(5)); });
return undefined;
}
// plot2 1960
Value f5693(Value d_39119, Value ys2_39120, Value c2_39121, double lw_39122, Value dash_39123, Value b_39106, Value X_39101, Value Y_39113) { 
(void)({ const Value t81757 = b_39106; ({ const Value t81758[] = {dash_39123}; invoke(t81757, NM(1093), SITE(53459), t81758, uint32_t(1)); }); });
(void)({ const Value t81759 = c2_39121; set(b_39106, NM(131), t81759, SITE(53460)); t81759; });
(void)({ const double t81760 = lw_39122; set(b_39106, NM(135), Value(t81760), SITE(53461)); t81760; });
(void)({ const Value t81761 = TX(70); set(b_39106, NM(129), t81761, SITE(53462)); t81761; });
(void)({ const Value t81762 = b_39106; invoke(t81762, NM(132), SITE(53463), nullptr, uint32_t(0)); });
(void)({ const Value t81763 = get(d_39119, NM(28), SITE(53464)); ({ const Value t81764[] = {Value(function(w5694, "", 2, {b_39106, X_39101, Y_39113, ys2_39120}, 2))}; invoke(t81763, NM(12), SITE(53465), t81764, uint32_t(1)); }); });
(void)({ const Value t81765 = b_39106; invoke(t81765, NM(136), SITE(53466), nullptr, uint32_t(0)); });
(void)({ const Value t81766 = b_39106; ({ const Value t81767[] = {Value(array())}; invoke(t81766, NM(1093), SITE(53467), t81767, uint32_t(1)); }); });
return undefined;
}
// back 2679
Value w5757(const Call& c) { (void)c; Value self = c.self;  const Value TALL9_39188 = c.fn->held_()[0]; const Value TAU84_39184 = c.fn->held_()[1]; const Value U2_39185 = c.fn->held_()[2]; const Value figured_39202 = c.fn->held_()[3]; const Value LEAN0_39193 = c.fn->held_()[4];  Value p_39515 = c[0]; Value S37_39516 = c[1]; Value D9_39517 = c[2]; 
Value x_39518 = get(p_39515, NM(0), SITE(54065)); Value W6_39519 = TX(5043);
(void)({ const Value t82773 = p_39515; ({ const Value t82774[] = {Value((-184.0)), Value((-92.0)), Value(368.0), Value(184.0), Value(9.0), TX(5044), TX(205), Value(1.4)}; invoke(t82773, NM(204), SITE(54066), t82774, uint32_t(8)); }); });
(void)({ const Value t82775 = p_39515; ({ const Value t82776[] = {Value((-179.0)), Value((-87.0)), Value(358.0), Value(174.0), Value(6.0), ({ const Value t82777 = p_39515; ({ const Value t82778[] = {Value(0.0), Value((-87.0)), Value(0.0), Value(87.0), TX(5045), TX(5046), TX(5047)}; invoke(t82777, NM(1031), SITE(54067), t82778, uint32_t(7)); }); }), TX(5048), Value(1.6)}; invoke(t82775, NM(204), SITE(54068), t82776, uint32_t(8)); }); });
(void)({ const Value t82779 = x_39518; invoke(t82779, NM(54), SITE(54069), nullptr, uint32_t(0)); });
(void)({ const Value t82780 = x_39518; invoke(t82780, NM(254), SITE(54070), nullptr, uint32_t(0)); });
{ double i_39520 = 0.0;
for (; (i_39520 < 88.0); (i_39520 = (i_39520 + 1.0))) {
{
double y_39521 = ((-86.0) + (i_39520 * 2.0));
(void)({ const Value t82782 = x_39518; invoke(t82782, NM(132), SITE(54071), nullptr, uint32_t(0)); });
(void)({ const Value t82783 = x_39518; ({ const Value t82784[] = {Value((-180.0)), Value(y_39521)}; invoke(t82783, NM(139), SITE(54072), t82784, uint32_t(2)); }); });
(void)({ const Value t82785 = x_39518; ({ const Value t82786[] = {Value((-70.0)), Value((y_39521 + (std::sin((i_39520 * 1.7)) * 3.0))), Value(50.0), Value((y_39521 - (std::cos((i_39520 * 2.3)) * 3.0))), Value(180.0), Value((y_39521 + (std::sin(i_39520) * 1.5)))}; invoke(t82785, NM(334), SITE(54073), t82786, uint32_t(6)); }); });
(void)({ const double t82787 = 0.8; set(x_39518, NM(135), Value(t82787), SITE(54074)); t82787; });
(void)({ const Value t82788 = (truthy(Jmod(i_39520, 3.0)) ? TX(5049) : TX(5050)); set(x_39518, NM(131), t82788, SITE(54075)); t82788; });
(void)({ const Value t82789 = x_39518; invoke(t82789, NM(136), SITE(54076), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t82790 = x_39518; invoke(t82790, NM(61), SITE(54077), nullptr, uint32_t(0)); });
for (Walk t82791(listed({listed({Value((-110.0)), Value(72.0)}), listed({Value(27.0), Value(62.0)})})); t82791.next();) { const Value t82792 = listOf(t82791.now()); Value m3_39522 = element(t82792, 0.0); Value r_39523 = element(t82792, 1.0);
{
double y_39524 = (less(m3_39522, Value(0.0), 0) ? 2.0 : 2.0);
(void)({ const Value t82793 = p_39515; ({ const Value t82794[] = {m3_39522, Value(y_39524), r_39523, TX(4798)}; invoke(t82793, NM(207), SITE(54078), t82794, uint32_t(4)); }); });
(void)({ const Value t82795 = p_39515; ({ const Value t82796[] = {m3_39522, Value(y_39524), Value((num(r_39523) - 1.4)), Value(2.6), ({ const Value t82797 = p_39515; ({ const Value t82798[] = {m3_39522, Value(y_39524), r_39523}; invoke(t82797, NM(1016), SITE(54079), t82798, uint32_t(3)); }); })}; invoke(t82795, NM(306), SITE(54080), t82796, uint32_t(5)); }); });
(void)({ const Value t82799 = p_39515; ({ const Value t82800[] = {m3_39522, Value(y_39524), Value((num(r_39523) - 4.0)), TX(5051), TX(4798)}; invoke(t82799, NM(650), SITE(54081), t82800, uint32_t(5)); }); });
}
}
(void)({ const Value t82801 = p_39515; ({ const Value t82802[] = {S37_39516, Value(64.0), made(SHAPE(1022), {listed({Value(10.0), Value(6.0), Value(4.0)}), listed({Value(2.6), Value(1.6), Value(1.0)}), listed({W6_39519, W6_39519, TX(4800)}), TX(4801)})}; invoke(t82801, NM(2433), SITE(54082), t82802, uint32_t(3)); }); });
(void)({ const Value t82803 = p_39515; ({ const Value t82804[] = {S37_39516, get(S37_39516, NM(1067), SITE(54083)), get(S37_39516, NM(252), SITE(54084)), Value(64.6), Value(2.4), TX(4801)}; invoke(t82803, NM(869), SITE(54085), t82804, uint32_t(6)); }); });
(void)({ const Value t82805 = p_39515; ({ const Value t82806[] = {S37_39516, Value(46.6), Value(10.6), W6_39519, made(SHAPE(1023), {TALL9_39188, TX(4802)})}; invoke(t82805, NM(2434), SITE(54086), t82806, uint32_t(5)); }); });
(void)({ const Value t82807 = p_39515; ({ const Value t82808[] = {add(TX(5052), get(S37_39516, NM(2435), SITE(54087))), Value((-110.0)), Value(57.0), Value(7.0), TX(4804), made(SHAPE(1026), {Value(52.0)})}; invoke(t82807, NM(565), SITE(54088), t82808, uint32_t(6)); }); });
(void)({ const Value t82809 = p_39515; ({ const Value t82810[] = {Value((-110.0)), Value(2.0), Value(34.0), TX(5044)}; invoke(t82809, NM(207), SITE(54089), t82810, uint32_t(4)); }); });
(void)({ const Value t82811 = p_39515; ({ const Value t82812[] = {Value((-110.0)), Value(2.0), Value(33.0), Value(1.2), W6_39519}; invoke(t82811, NM(306), SITE(54090), t82812, uint32_t(5)); }); });
{ double i_39525 = 0.0;
for (; (i_39525 < 60.0); (i_39525 = (i_39525 + 1.0))) {
{
double a2_39526 = ((i_39525 * num(TAU84_39184)) / 60.0); double c2_39527 = std::cos(a2_39526); double s2_39528 = std::sin(a2_39526); bool h4_39529 = (Jmod(i_39525, 5.0) == 0.0);
(void)({ const Value t82814 = p_39515; ({ const Value t82815[] = {W6_39519, Value((h4_39529 ? 1.6 : 0.8)), Value(((-110.0) + (c2_39527 * 32.0))), Value((2.0 + (s2_39528 * 32.0))), Value(((-110.0) + (c2_39527 * (h4_39529 ? 26.5 : 29.0)))), Value((2.0 + (s2_39528 * (h4_39529 ? 26.5 : 29.0))))}; invoke(t82814, NM(195), SITE(54091), t82815, uint32_t(6)); }); });
}
} }
(void)f5714(p_39515, 26.0, 2.0, 60.0, f5708(D9_39517), undefined, figured_39202, LEAN0_39193, U2_39185);
(void)({ const Value t82816 = p_39515; ({ const Value t82817[] = {get(U2_39185, NM(86), SITE(54092)), Value(26.0), Value((-16.0)), Value(7.4), TX(4804)}; invoke(t82816, NM(565), SITE(54093), t82817, uint32_t(5)); }); });
for (Walk t82818(get(self, NM(1121), SITE(54094))); t82818.next();) { const Value t82819 = listOf(t82818.now()); Value X_39530 = element(t82819, 0.0); Value y_39531 = element(t82819, 1.0); Value n3_39532 = element(t82819, 2.0);
{
(void)({ const Value t82820 = p_39515; ({ const Value t82821[] = {X_39530, y_39531, Value(21.5), TX(4798)}; invoke(t82820, NM(207), SITE(54095), t82821, uint32_t(4)); }); });
(void)({ const Value t82822 = p_39515; ({ const Value t82823[] = {X_39530, y_39531, Value(20.0), Value((-62.0)), Value(62.0), made(SHAPE(1024), {Value(4.0), n3_39532, TX(5053), Value(1.6), W6_39519, Value(7.2), Value(0.5), (equal(n3_39532, TX(4763)) ? TX(4801) : null)})}; invoke(t82822, NM(1140), SITE(54096), t82823, uint32_t(6)); }); });
}
}
return undefined;
}
// back 3384
Value w5816(const Call& c) { (void)c; Value self = c.self;  const Value U2_39185 = c.fn->held_()[0]; const Value clk2_39174 = c.fn->held_()[1]; const Value SANS3_39187 = c.fn->held_()[2];  Value p_39956 = c[0]; Value S37_39957 = c[1]; Value D9_39958 = c[2]; 
Value Y_39959 = TX(5228); Value A3_39960 = TX(5229); Value W6_39961 = TX(2285);
(void)({ const Value t83809 = p_39956; ({ const Value t83810[] = {Value((-181.0)), Value((-99.0)), Value(362.0), Value(198.0), Value(7.0), ({ const Value t83811 = p_39956; ({ const Value t83812[] = {Value(0.0), Value((-99.0)), Value(0.0), Value(99.0), TX(4965), TX(5230), TX(5231)}; invoke(t83811, NM(1031), SITE(54672), t83812, uint32_t(7)); }); }), TX(4866), Value(1.2)}; invoke(t83809, NM(204), SITE(54673), t83810, uint32_t(8)); }); });
for (Walk t83813(listed({listed({Value((-172.0)), Value((-90.0))}), listed({Value(172.0), Value((-90.0))}), listed({Value((-172.0)), Value(90.0)}), listed({Value(172.0), Value(90.0)}), listed({Value((-44.0)), Value((-91.0))})})); t83813.next();) { const Value t83814 = listOf(t83813.now()); Value a2_39967 = element(t83814, 0.0); Value b_39968 = element(t83814, 1.0);
(void)({ const Value t83815 = p_39956; ({ const Value t83816[] = {a2_39967, b_39968, Value(3.8), add(a2_39967, b_39968)}; invoke(t83815, NM(2448), SITE(54674), t83816, uint32_t(4)); }); });
}
(void)({ const Value t83817 = p_39956; ({ const Value t83818[] = {Value(76.0), Value(2.0), Value(95.0), ({ const Value t83819 = p_39956; ({ const Value t83820[] = {Value(0.0), Value((-93.0)), Value(0.0), Value(97.0), TX(5232), TX(4916)}; invoke(t83819, NM(1031), SITE(54675), t83820, uint32_t(6)); }); })}; invoke(t83817, NM(207), SITE(54676), t83818, uint32_t(4)); }); });
(void)({ const Value t83821 = p_39956; ({ const Value t83822[] = {Value(76.0), Value(2.0), Value(91.0), TX(4875)}; invoke(t83821, NM(207), SITE(54677), t83822, uint32_t(4)); }); });
(void)({ const Value t83823 = p_39956; ({ const Value t83824[] = {Value(76.0), Value(2.0), Value(88.0), TX(4855), TX(5160)}; invoke(t83823, NM(650), SITE(54678), t83824, uint32_t(5)); }); });
(void)({ const Value t83825 = p_39956; ({ const Value t83826[] = {S37_39957, get(S37_39957, NM(1067), SITE(54679)), get(S37_39957, NM(252), SITE(54680)), Value(84.0), Value(5.0), TX(5233)}; invoke(t83825, NM(869), SITE(54681), t83826, uint32_t(6)); }); });
(void)({ const Value t83827 = p_39956; ({ const Value t83828[] = {S37_39957, Value(84.0), made(SHAPE(1049), {listed({Value(13.0), Value(8.0), Value(4.5)}), listed({Value(3.4), Value(1.8), Value(1.0)}), listed({Y_39959, Y_39959, TX(5234)}), Value(5.0), TX(5064)})}; invoke(t83827, NM(2433), SITE(54682), t83828, uint32_t(3)); }); });
(void)({ const Value t83829 = p_39956; ({ const Value t83830[] = {S37_39957, Value(60.0), Value(17.0), Y_39959, made(SHAPE(1023), {made(SHAPE(997), {Value(0.56), Value(0.14), Value(1.0)}), TX(5162)})}; invoke(t83829, NM(2434), SITE(54683), t83830, uint32_t(5)); }); });
(void)({ const Value t83831 = p_39956; ({ const Value t83832[] = {add(TX(4854), get(S37_39957, NM(2435), SITE(54684))), Value(76.0), Value((-26.0)), Value(7.0), TX(5235), made(SHAPE(1026), {Value(54.0)})}; invoke(t83831, NM(565), SITE(54685), t83832, uint32_t(6)); }); });
(void)({ const Value t83833 = p_39956; ({ const Value t83834[] = {Value(82.0), Value(24.0), Value(62.0), Value(30.0), Value(2.4), TX(5236), TX(5237), Value(1.0)}; invoke(t83833, NM(204), SITE(54686), t83834, uint32_t(8)); }); });
(void)({ const Value t83835 = p_39956; ({ const Value t83836[] = {get(U2_39185, NM(86), SITE(54687)), Value(100.0), Value(62.0), Value(6.4), TX(5238), made(SHAPE(96), {Value(5.0)})}; invoke(t83835, NM(565), SITE(54688), t83836, uint32_t(6)); }); });
(void)({ const Value t83837 = p_39956; ({ const Value t83838[] = {Value((-120.0)), Value((-30.0)), Value(57.0), ({ const Value t83839 = p_39956; ({ const Value t83840[] = {Value(0.0), Value((-87.0)), Value(0.0), Value(27.0), TX(5232), TX(4916)}; invoke(t83839, NM(1031), SITE(54689), t83840, uint32_t(6)); }); })}; invoke(t83837, NM(207), SITE(54690), t83838, uint32_t(4)); }); });
(void)({ const Value t83841 = p_39956; ({ const Value t83842[] = {Value((-120.0)), Value((-30.0)), Value(54.0), TX(4875)}; invoke(t83841, NM(207), SITE(54691), t83842, uint32_t(4)); }); });
(void)({ const Value t83843 = p_39956; ({ const Value t83844[] = {Value((-120.0)), Value((-30.0)), Value(52.0), TX(4855), TX(5160)}; invoke(t83843, NM(650), SITE(54692), t83844, uint32_t(5)); }); });
{ double k_39969 = 0.0;
for (; (k_39969 <= 20.0); (k_39969 = (k_39969 + 1.0))) {
{
Value w_39970 = ({ const Value t83846[] = {Value(((-60.0) + (12.0 * k_39969)))}; call(clk2_39174, undefined, t83846, uint32_t(1)); }); double c2_39971 = std::cos(num(w_39970)); double s2_39972 = std::sin(num(w_39970)); bool b_39973 = (Jmod(k_39969, 5.0) == 0.0);
(void)({ const Value t83847 = p_39956; ({ const Value t83848[] = {((k_39969 > 13.0) ? TX(5233) : A3_39960), Value((b_39973 ? 2.8 : 1.2)), Value(((-120.0) + (c2_39971 * 49.0))), Value(((-30.0) + (s2_39972 * 49.0))), Value(((-120.0) + (c2_39971 * (b_39973 ? 40.0 : 44.0)))), Value(((-30.0) + (s2_39972 * (b_39973 ? 40.0 : 44.0))))}; invoke(t83847, NM(195), SITE(54693), t83848, uint32_t(6)); }); });
if (b_39973) {
(void)({ const Value t83849 = p_39956; ({ const Value t83850[] = {({ Value t83851 = listed({TX(33), TX(5239), TX(4316), TX(5240), TX(5241)}); element(t83851, (k_39969 / 5.0)); }), Value(((-120.0) + (c2_39971 * 29.0))), Value(((-30.0) + (s2_39972 * 29.0))), Value(11.0), A3_39960, ({ Obj* t83852 = object(2); copyInto(t83852, SANS3_39187); t83852->put(NM(2402), Value(20.0)); Value{t83852}; })}; invoke(t83849, NM(2432), SITE(54694), t83850, uint32_t(6)); }); });
}
}
} }
(void)({ const Value t83853 = p_39956; ({ const Value t83854[] = {TX(2808), Value((-138.0)), Value((-8.0)), Value(7.0), TX(5242)}; invoke(t83853, NM(565), SITE(54695), t83854, uint32_t(5)); }); });
for (Walk t83855(listed({listed({Value((-150.0)), Value(5.0), TX(4766)}), listed({Value((-92.0)), Value(5.0), TX(5243)})})); t83855.next();) { const Value t83856 = listOf(t83855.now()); Value x_39974 = element(t83856, 0.0); Value n3_39975 = element(t83856, 1.0); Value l_39976 = element(t83856, 2.0);
{
(void)({ const Value t83857 = p_39956; ({ const Value t83858[] = {x_39974, Value(62.0), Value(27.0), ({ const Value t83859 = p_39956; ({ const Value t83860[] = {Value(0.0), Value(35.0), Value(0.0), Value(89.0), TX(5232), TX(4916)}; invoke(t83859, NM(1031), SITE(54696), t83860, uint32_t(6)); }); })}; invoke(t83857, NM(207), SITE(54697), t83858, uint32_t(4)); }); });
(void)({ const Value t83861 = p_39956; ({ const Value t83862[] = {x_39974, Value(62.0), Value(24.6), Value((-120.0)), Value(120.0), made(SHAPE(1053), {n3_39975, l_39976, W6_39961, TX(4815), Value(0.8), Value(6.0), Value(0.56)})}; invoke(t83861, NM(1140), SITE(54698), t83862, uint32_t(6)); }); });
}
}
(void)({ const Value t83863 = p_39956; ({ const Value t83864[] = {Value((-64.0)), Value((-74.0)), Value(40.0), Value(24.0), Value(2.0), TX(5236), TX(5237), Value(1.0)}; invoke(t83863, NM(204), SITE(54699), t83864, uint32_t(8)); }); });
(void)f5817(TX(5244), Value((-44.0)), Value((-42.0)), 38.0, p_39956);
for (Walk t83865(get(self, NM(190), SITE(54700))); t83865.next();) { const Value t83866 = listOf(t83865.now()); Value x_39977 = element(t83866, 0.0); Value y_39978 = element(t83866, 1.0); Value s2_39979 = element(t83866, 3.0);
(void)f5817(s2_39979, x_39977, add(y_39978, Value(15.4)), 38.0, p_39956);
}
(void)({ const Value t83867 = p_39956; ({ const Value t83868[] = {Value((-60.0)), Value(70.0), Value(32.0), Value(24.0), Value(2.0), TX(5236), TX(5237), Value(1.0)}; invoke(t83867, NM(204), SITE(54701), t83868, uint32_t(8)); }); });
return undefined;
}
// tape2 3446
Value f5822(Value s2_39998, double x_39999, double y_40000, double w_40001, Value p_39993) { 
(void)({ const Value t83974 = p_39993; ({ const Value t83975[] = {Value((x_39999 - (w_40001 / 2.0))), Value((y_40000 - 6.0)), Value(w_40001), Value(12.0), Value(1.0), TX(5268), TX(4886), Value(0.5)}; invoke(t83974, NM(204), SITE(54765), t83975, uint32_t(8)); }); });
(void)({ const Value t83976 = p_39993; ({ const Value t83977[] = {s2_39998, Value(x_39999), Value(y_40000), Value(8.4), TX(5252), made(SHAPE(1054), {TX(5246), Value(700.0), Value((w_40001 - 4.0)), Value(4.5)})}; invoke(t83976, NM(565), SITE(54766), t83977, uint32_t(6)); }); });
return undefined;
}
// A 5054
Value w5929(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value S37_40736 = c[0]; Value v_40737 = c[1]; 
(void)(v_40737 = ({ const Value t85440[] = {v_40737, Value(((-num(get(S37_40736, NM(252), SITE(55646)))) * 0.012)), Value((num(get(S37_40736, NM(252), SITE(55647))) * 1.012))}; call(G.clamp3_167, undefined, t85440, uint32_t(3)); }));
if (truthy(get(S37_40736, NM(411), SITE(55648)))) {
{
Value b_40738 = get(S37_40736, NM(411), SITE(55649));
{ double i_40739 = 1.0;
for (; ({ double t85442 = i_40739; less(Value(t85442), lengthOf(b_40738, SITE(55650)), 0); }); (i_40739 = (i_40739 + 1.0))) {
if ((({ Value t85443 = v_40737; less(t85443, element(element(b_40738, i_40739), 0.0), 2); }) || ({ double t85444 = i_40739; (t85444 == (num(lengthOf(b_40738, SITE(55651))) - 1.0)); }))) {
return ({ const Value t85445[] = {({ Value t85451 = element(element(b_40738, (i_40739 - 1.0)), 1.0); add(t85451, Value(({ double t85450 = ({ double t85448 = ({ Value t85446 = element(element(b_40738, i_40739), 1.0); (num(t85446) - num(element(element(b_40738, (i_40739 - 1.0)), 1.0))); }); (t85448 * ({ Value t85447 = v_40737; (num(t85447) - num(element(element(b_40738, (i_40739 - 1.0)), 0.0))); })); }); (t85450 / ({ Value t85449 = element(element(b_40738, i_40739), 0.0); (num(t85449) - num(element(element(b_40738, (i_40739 - 1.0)), 0.0))); })); }))); })}; call(G.clk_168, undefined, t85445, uint32_t(1)); });
}
} }
}
}
return ({ const Value t85452[] = {({ Value t85456 = get(S37_40736, NM(2428), SITE(55652)); add(t85456, Value(({ double t85455 = ({ double t85454 = ({ Value t85453 = get(S37_40736, NM(2429), SITE(55653)); (num(t85453) - num(get(S37_40736, NM(2428), SITE(55654)))); }); (t85454 * num(v_40737)); }); (t85455 / num(get(S37_40736, NM(252), SITE(55655)))); }))); })}; call(G.clk_168, undefined, t85452, uint32_t(1)); });
}
// live 5567
Value w5977(const Call& c) { Globals& G = *now_; (void)c;     Value p_41008 = c[0]; Value S37_41009 = c[1]; Value D9_41010 = c[2]; Value v_41011 = c[3]; 
(void)({ const Value t86254 = p_41008; ({ const Value t86255[] = {get(v_41011, NM(57), SITE(56162)), Value((-54.0)), Value(60.0), Value(19.0), ({ const Value t86256 = v_41011; ({ const Value t86257[] = {TX(5562), TX(5563)}; invoke(t86256, NM(196), SITE(56163), t86257, uint32_t(2)); }); }), TX(5564), made(SHAPE(1026), {Value(18.0)})}; invoke(t86254, NM(2440), SITE(56164), t86255, uint32_t(7)); }); });
(void)({ const Value t86258 = p_41008; ({ const Value t86259[] = {get(v_41011, NM(867), SITE(56165)), Value((-24.0)), Value(55.0), Value(13.0), TX(5562), TX(5564), made(SHAPE(1027), {Value(3.0), Value(32.0)})}; invoke(t86258, NM(2440), SITE(56166), t86259, uint32_t(7)); }); });
(void)({ const Value t86260 = p_41008; ({ const Value t86261[] = {get(v_41011, NM(2441), SITE(56167)), Value((-24.0)), Value(68.6), Value(6.4), TX(5562), made(SHAPE(1073), {Value(1.0), Value(32.0), Value(700.0)})}; invoke(t86260, NM(60), SITE(56168), t86261, uint32_t(6)); }); });
(void)({ const Value t86262 = p_41008; ({ const Value t86263[] = {Value(75.0), Value((-12.0)), ({ const Value t86264[] = {Value((118.0 - (56.0 * num(({ const Value t86265[] = {({ const Value t86266[] = {get(v_41011, NM(93), SITE(56169))}; call(G.water_179, undefined, t86266, uint32_t(1)); })}; call(G.clamp3_167, undefined, t86265, uint32_t(1)); })))))}; call(G.clk_168, undefined, t86264, uint32_t(1)); }), TX(4808), Value(33.0), Value(4.4), TX(5557), Value(0.0), made(SHAPE(1035), {Value(1.0)})}; invoke(t86262, NM(522), SITE(56170), t86263, uint32_t(9)); }); });
(void)({ const Value t86267 = p_41008; ({ const Value t86268[] = {Value(75.0), Value((-12.0)), Value(8.0), TX(5558)}; invoke(t86267, NM(207), SITE(56171), t86268, uint32_t(4)); }); });
(void)({ const Value t86269 = p_41008; ({ const Value t86270[] = {Value(75.0), Value(45.0), ({ const Value t86271[] = {Value((118.0 - (56.0 * num(({ const Value t86272[] = {get(v_41011, NM(93), SITE(56172)), D9_41010}; call(G.fuel_180, undefined, t86272, uint32_t(2)); })))))}; call(G.clk_168, undefined, t86271, uint32_t(1)); }), TX(4808), Value(33.0), Value(4.4), TX(5557), Value(0.0), made(SHAPE(1035), {Value(1.0)})}; invoke(t86269, NM(522), SITE(56173), t86270, uint32_t(9)); }); });
(void)({ const Value t86273 = p_41008; ({ const Value t86274[] = {Value(75.0), Value(45.0), Value(8.0), TX(5558)}; invoke(t86273, NM(207), SITE(56174), t86274, uint32_t(4)); }); });
(void)({ const Value t86275 = p_41008; ({ const Value t86276[] = {Value((-36.0)), Value(4.0), ({ const Value t86277 = p_41008; ({ const Value t86278[] = {S37_41009, get(v_41011, NM(28), SITE(56175))}; invoke(t86277, NM(1353), SITE(56176), t86278, uint32_t(2)); }); }), TX(4808), Value(82.0), Value(6.6), TX(5557), Value(14.0)}; invoke(t86275, NM(522), SITE(56177), t86276, uint32_t(8)); }); });
(void)({ const Value t86279 = p_41008; ({ const Value t86280[] = {Value((-36.0)), Value(4.0), Value(14.0), TX(5558)}; invoke(t86279, NM(207), SITE(56178), t86280, uint32_t(4)); }); });
return undefined;
}
// ink 7115
Value w6123(const Call& c) { (void)c;   const Value t_41675 = c.fn->held_()[0];  Value a2_41712 = c[0]; Value b_41713 = c[1]; 
return (truthy(get(t_41675, NM(2250), SITE(57744))) ? b_41713 : a2_41712);
}
// once 7896
Value w6161(const Call& c) { (void)c;     Value world_41868 = c[0]; Value t_41869 = c[1]; Value G14_41870 = c[2]; Value n3_41871 = c[3]; Value key7_41872 = c[4]; 
Value m3_41873 = ({ const Value t88851 = t_41869; Value t88850 = get(t88851, NM(1082), SITE(57982)); if (!truthy(t88850)) { t88850 = Value(object()); set(t88851, NM(1082), t88850, SITE(57983)); } t88850; });
return ({ const Value t88853 = m3_41873; const Value t88854 = key7_41872; Value t88852 = element(t88853, t88854); if (!truthy(t88852)) { t88852 = ({ const Value t88855 = global(NM(126), SITE(57984)); ({ const Value t88856[] = {made(SHAPE(9), {n3_41871}), Value(function(w6162, "", 2, {t_41869, G14_41870, world_41868, key7_41872, n3_41871}, 2))}; invoke(t88855, NM(127), SITE(57985), t88856, uint32_t(2)); }); }); put(t88853, t88854, t88852); } t88852; });
}
// box 9378
Value w6244(const Call& c) { (void)c; Value self = c.self;    Value a2_42196 = c[0]; Value b_42197 = c[1]; Value w_42198 = c[2]; Value h4_42199 = c[3]; Value f3_42200 = c[4]; Value s2_42201 = c[5]; 
(void)({ const Value t89363 = self; ({ const Value t89364[] = {listed({listed({a2_42196, b_42197}), listed({add(a2_42196, w_42198), b_42197}), listed({add(a2_42196, w_42198), add(b_42197, h4_42199)}), listed({a2_42196, add(b_42197, h4_42199)})}), f3_42200, s2_42201}; invoke(t89363, NM(203), SITE(58399), t89364, uint32_t(3)); }); });
return undefined;
}
// winevillage 9440
Value w6247(const Call& c) { Globals& G = *now_; (void)c;     Value K_42216 = c[0]; Value i_42217 = c[1]; Value T4_42218 = c[2]; 
const Value t89390 = T4_42218; needObject(t89390); Value r_42219 = get(t89390, NM(97), SITE(58416)); Value R3_42220 = ({ const Value t89391[] = {K_42216}; call(G.river_337, undefined, t89391, uint32_t(1)); }); double g_42221 = ({ double t89392 = Jmax(num(get(T4_42218, NM(191), SITE(58417))), 1.05); (t89392 / num(get(T4_42218, NM(191), SITE(58418)))); }); double m3_42222 = (num(get(T4_42218, NM(191), SITE(58419))) * g_42221); Value X02_42223 = get(T4_42218, NM(76), SITE(58420)); double y02_42224 = ({ Value t89395 = get(T4_42218, NM(33), SITE(58421)); Jmin(num(t89395), num(({ const Value t89393 = K_42216; ({ const Value t89394[] = {(truthy(R3_42220) ? add(get(R3_42220, NM(395), SITE(58422)), Value(2.0)) : Value((-9.0))), get(i_42217, NM(74), SITE(58423))}; invoke(t89393, NM(261), SITE(58424), t89394, uint32_t(2)); }); }))); }); double n3_42225 = (9.0 + double(i32((num(({ const Value t89396[] = {Value(1.0)}; call(r_42219, undefined, t89396, uint32_t(1)); })) * 5.0)) | i32(0.0))); Value l_42226 = Value(array());
{ double j_42230 = 0.0;
for (; (j_42230 < n3_42225); (j_42230 = (j_42230 + 1.0))) {
{
double a2_42231 = ({ double t89399 = ((j_42230 - (n3_42225 / 2.0)) * 10.4); (t89399 + (num(({ const Value t89398[] = {Value(2.0), Value(j_42230)}; call(r_42219, undefined, t89398, uint32_t(2)); })) * 4.0)); });
if ((std::fabs((a2_42231 + 1.0)) < 8.0)) {
continue;
}
(void)({ const Value t89400 = l_42226; ({ const Value t89401[] = {listed({Value(a2_42231), Value((truthy(Jmod(j_42230, 2.0)) ? (5.0 + (3.0 * num(({ const Value t89402[] = {Value(3.0), Value(j_42230)}; call(r_42219, undefined, t89402, uint32_t(2)); })))) : 0.0)), Value(j_42230)})}; invoke(t89400, NM(5), SITE(58425), t89401, uint32_t(1)); }); });
}
} }
(void)({ const Value t89403 = l_42226; ({ const Value t89404[] = {Value(function(w6248, "", 2, {}, 2))}; invoke(t89403, NM(21), SITE(58426), t89404, uint32_t(1)); }); });
Value P14_42227 = ({ const Value t89405[] = {K_42216, X02_42223, Value(y02_42224), Value(m3_42222), get(T4_42218, NM(195), SITE(58427))}; call(G.pen_333, undefined, t89405, uint32_t(5)); }); Value wall4_42228 = listed({({ const Value t89406 = T4_42218; ({ const Value t89407[] = {listed({Value(212.0), Value(200.0), Value(176.0)})}; invoke(t89406, NM(197), SITE(58428), t89407, uint32_t(1)); }); }), ({ const Value t89408 = K_42216; ({ const Value t89409[] = {listed({Value(255.0), Value(214.0), Value(150.0)}), Value((0.42 * num(({ const Value t89410 = get(K_42216, NM(190), SITE(58429)); ({ const Value t89411[] = {({ const Value t89412[] = {Value(8.0)}; call(r_42219, undefined, t89412, uint32_t(1)); })}; invoke(t89410, NM(224), SITE(58430), t89411, uint32_t(1)); }); }))))}; invoke(t89408, NM(188), SITE(58431), t89409, uint32_t(2)); }); })}); Value slate_42229 = (less(get(K_42216, NM(300), SITE(58434)), Value(0.4), 1) ? ({ const Value t89413 = T4_42218; ({ const Value t89414[] = {listed({Value(206.0), Value(213.0), Value(221.0)})}; invoke(t89413, NM(197), SITE(58432), t89414, uint32_t(1)); }); }) : ({ const Value t89415 = T4_42218; ({ const Value t89416[] = {listed({Value(84.0), Value(88.0), Value(98.0)})}; invoke(t89415, NM(197), SITE(58433), t89416, uint32_t(1)); }); }));
(void)({ const double t89417 = 0.8; set(get(K_42216, NM(99), SITE(58435)), NM(135), Value(t89417), SITE(58436)); t89417; });
for (Walk t89418(l_42226); t89418.next();) { const Value t89419 = listOf(t89418.now()); Value a2_42234 = element(t89419, 0.0); Value up6_42235 = element(t89419, 1.0); Value j_42236 = element(t89419, 2.0);
if (truthy(up6_42235)) {
(void)({ Value t89422 = add(X02_42223, Value((num(a2_42234) * m3_42222))); double t89423 = (y02_42224 - (num(up6_42235) * m3_42222)); f153(K_42216, t89422, Value(t89423), Value((m3_42222 * 0.95)), made(SHAPE(1106), {Value((7.5 + (3.0 * num(({ const Value t89420[] = {Value(4.0), j_42236}; call(r_42219, undefined, t89420, uint32_t(2)); }))))), Value(2.0), add(get(i_42217, NM(72), SITE(58437)), j_42236), get(T4_42218, NM(197), SITE(58438)), get(T4_42218, NM(195), SITE(58439)), Value(less(({ const Value t89421[] = {Value(6.0), j_42236}; call(r_42219, undefined, t89421, uint32_t(2)); }), Value(0.75), 0))})); });
}
}
(void)({ const Value t89424 = P14_42227; ({ const Value t89425[] = {Value((-2.0)), Value(0.0), Value(15.0), Value(8.4), wall4_42228}; invoke(t89424, NM(204), SITE(58440), t89425, uint32_t(5)); }); });
(void)({ const Value t89426 = P14_42227; ({ const Value t89427[] = {listed({listed({Value((-2.4)), Value(8.2)}), listed({Value((-1.0)), Value(13.6)}), listed({Value(12.0), Value(13.6)}), listed({Value(13.4), Value(8.2)})}), slate_42229}; invoke(t89426, NM(203), SITE(58441), t89427, uint32_t(2)); }); });
(void)({ const Value t89428 = P14_42227; ({ const Value t89429[] = {Value((-7.0)), Value(0.0), Value(5.4), Value(18.0), wall4_42228}; invoke(t89428, NM(204), SITE(58442), t89429, uint32_t(5)); }); });
(void)({ const Value t89430 = P14_42227; ({ const Value t89431[] = {listed({listed({Value((-7.6)), Value(18.0)}), listed({Value((-6.0)), Value(21.0)}), listed({Value((-4.3)), Value(34.0)}), listed({Value((-2.6)), Value(21.0)}), listed({Value((-1.0)), Value(18.0)})}), slate_42229}; invoke(t89430, NM(203), SITE(58443), t89431, uint32_t(2)); }); });
(void)({ const Value t89432 = P14_42227; ({ const Value t89433[] = {Value((-5.0)), Value(13.6), Value(1.4), Value(2.2), ({ const Value t89434[] = {K_42216, Value(0.1)}; call(G.pane_334, undefined, t89434, uint32_t(2)); }), Value(false)}; invoke(t89432, NM(204), SITE(58444), t89433, uint32_t(6)); }); });
for (Walk t89435(l_42226); t89435.next();) { const Value t89436 = listOf(t89435.now()); Value a2_42237 = element(t89436, 0.0); Value up6_42238 = element(t89436, 1.0); Value j_42239 = element(t89436, 2.0);
if (!truthy(up6_42238)) {
(void)({ Value t89440 = add(X02_42223, Value((num(a2_42237) * m3_42222))); f153(K_42216, t89440, Value(y02_42224), Value(m3_42222), made(SHAPE(1106), {Value((7.5 + (3.0 * num(({ const Value t89437[] = {Value(4.0), j_42239}; call(r_42219, undefined, t89437, uint32_t(2)); }))))), Value((2.0 + (less(({ const Value t89438[] = {Value(5.0), j_42239}; call(r_42219, undefined, t89438, uint32_t(2)); }), Value(0.3), 0) ? 1.0 : 0.0))), add(get(i_42217, NM(72), SITE(58445)), j_42239), get(T4_42218, NM(197), SITE(58446)), get(T4_42218, NM(195), SITE(58447)), Value(less(({ const Value t89439[] = {Value(6.0), j_42239}; call(r_42219, undefined, t89439, uint32_t(2)); }), Value(0.75), 0))})); });
}
}
(void)({ const Value t89441 = P14_42227; ({ const Value t89442[] = {Value((((-(n3_42225 / 2.0)) * 10.4) - 8.0)), Value((-3.0)), Value(((n3_42225 * 10.4) + 16.0)), Value(3.1), ({ const Value t89443 = T4_42218; ({ const Value t89444[] = {listed({Value(128.0), Value(122.0), Value(112.0)})}; invoke(t89443, NM(197), SITE(58448), t89444, uint32_t(1)); }); })}; invoke(t89441, NM(204), SITE(58449), t89442, uint32_t(5)); }); });
return undefined;
}
// PX0 9689
Value w6267(const Call& c) { (void)c;     Value K_42415 = c[0]; Value X_42416 = c[1]; 
return ({ const Value t90008 = K_42415; ({ const Value t90009[] = {X_42416, Value(54.0)}; invoke(t90008, NM(260), SITE(58817), t90009, uint32_t(2)); }); });
}
// function 9731
Value w6281(const Call& c) { (void)c;   const Value c2_42435 = c.fn->held_()[0];   
return ({ const Value t90215 = c2_42435; invoke(t90215, NM(134), SITE(58965), nullptr, uint32_t(0)); });
}
// hives 9953
Value w6287(const Call& c) { Globals& G = *now_; (void)c;     Value K_42535 = c[0]; Value q2_42536 = c[1]; Value T4_42537 = c[2]; 
double n3_42538 = (5.0 + double(i32((num(({ const Value t90242 = T4_42537; ({ const Value t90243[] = {Value(1.0)}; invoke(t90242, NM(97), SITE(58997), t90243, uint32_t(1)); }); })) * 6.0)) | i32(0.0)));
{ double e_42539 = 0.0;
for (; (e_42539 < n3_42538); (e_42539 = (e_42539 + 1.0))) {
{
const Value t90248 = listOf(({ const Value t90245 = T4_42537; ({ const Value t90246[] = {({ Value t90247 = get(T4_42537, NM(76), SITE(58998)); add(t90247, Value(((e_42539 - (n3_42538 / 2.0)) * 1.05))); })}; invoke(t90245, NM(6), SITE(58999), t90246, uint32_t(1)); }); })); Value x_42540 = element(t90248, 0.0); Value y_42541 = element(t90248, 1.0); Value m3_42542 = get(T4_42537, NM(191), SITE(59000)); Value P14_42543 = ({ const Value t90249[] = {K_42535, x_42540, y_42541, m3_42542, get(T4_42537, NM(196), SITE(59001))}; call(G.pen_333, undefined, t90249, uint32_t(5)); });
(void)({ const double t90250 = 0.9; set(get(K_42535, NM(99), SITE(59002)), NM(135), Value(t90250), SITE(59003)); t90250; });
(void)({ const Value t90251 = P14_42543; ({ const Value t90252[] = {Value((-0.3)), Value(0.2), Value(0.7), Value(0.95), ({ const Value t90253 = T4_42537; ({ const Value t90254[] = {({ Value t90256 = listed({listed({Value(168.0), Value(138.0), Value(92.0)}), listed({Value(120.0), Value(142.0), Value(140.0)}), listed({Value(190.0), Value(178.0), Value(140.0)})}); element(t90256, double(i32((num(({ const Value t90255[] = {get(q2_42536, NM(78), SITE(59004)), Value(e_42539)}; call(G.hash_29, undefined, t90255, uint32_t(2)); })) * 3.0)) | i32(0.0))); })}; invoke(t90253, NM(134), SITE(59005), t90254, uint32_t(1)); }); })}; invoke(t90251, NM(204), SITE(59006), t90252, uint32_t(5)); }); });
(void)({ const Value t90257 = P14_42543; ({ const Value t90258[] = {Value((-0.4)), Value(1.1), Value(0.9), Value(0.14), ({ const Value t90259 = T4_42537; ({ const Value t90260[] = {listed({Value(120.0), Value(124.0), Value(126.0)})}; invoke(t90259, NM(134), SITE(59007), t90260, uint32_t(1)); }); })}; invoke(t90257, NM(204), SITE(59008), t90258, uint32_t(5)); }); });
}
} }
return undefined;
}
// archbridge 10610
Value w6359(const Call& c) { Globals& G = *now_; (void)c;     Value K_42871 = c[0]; Value i_42872 = c[1]; Value T4_42873 = c[2]; 
Value R3_42874 = ({ const Value t91105[] = {K_42871}; call(G.wet_394, undefined, t91105, uint32_t(1)); });
if ((!truthy(R3_42874) || ({ Value t91108 = ({ const Value t91106 = get(K_42871, NM(62), SITE(59497)); ({ const Value t91107[] = {get(i_42872, NM(81), SITE(59498)), Value(150.0)}; invoke(t91106, NM(6), SITE(59499), t91107, uint32_t(2)); }); }); less(t91108, get(R3_42874, NM(395), SITE(59500)), 1); }))) {
return undefined;
}
const Value t91109 = K_42871; needObject(t91109); Value c2_42875 = get(t91109, NM(99), SITE(59501)); Value L2_42876 = get(t91109, NM(190), SITE(59502)); Value B8_42877 = add(({ const Value t91110[] = {get(K_42871, NM(90), SITE(59503)), get(i_42872, NM(81), SITE(59504))}; call(G.far2_345, undefined, t91110, uint32_t(2)); }), Value(6.0)); double z0_42878 = 80.0; double wide4_42879 = 24.0; Value H5_42880 = add(get(R3_42874, NM(395), SITE(59505)), Value(12.0)); Value mat5_42881 = ({ const Value t91111[] = {K_42871, Value(130.0)}; call(G.matAt_381, undefined, t91111, uint32_t(2)); }); Value steel_42882 = ({ const Value t91112[] = {listed({Value(92.0), Value(124.0), Value(112.0)})}; call(mat5_42881, undefined, t91112, uint32_t(1)); }); Value dark4_42883 = ({ const Value t91113[] = {listed({Value(70.0), Value(96.0), Value(88.0)})}; call(mat5_42881, undefined, t91113, uint32_t(1)); }); Value stone2_42884 = ({ const Value t91114[] = {listed({Value(164.0), Value(152.0), Value(134.0)})}; call(mat5_42881, undefined, t91114, uint32_t(1)); }); Value deckq_42885 = ({ const Value t91115[] = {listed({Value(120.0), Value(122.0), Value(120.0)})}; call(mat5_42881, undefined, t91115, uint32_t(1)); }); double x02_42888 = (num(get(i_42872, NM(81), SITE(59506))) - (wide4_42879 / 2.0)); Value x12_42889 = add(get(i_42872, NM(81), SITE(59507)), Value((wide4_42879 / 2.0)));
if ((({ double t91117 = ({ Value t91116 = element(f6360(x12_42889, H5_42880, Value(z0_42878), K_42871), 0.0); Jmax(num(t91116), num(element(f6360(x12_42889, H5_42880, B8_42877, K_42871), 0.0))); }); (t91117 < (num(get(get(K_42871, NM(204), SITE(59508)), NM(0), SITE(59509))) - 60.0)); }) || ({ double t91119 = ({ Value t91118 = element(f6360(Value(x02_42888), H5_42880, Value(z0_42878), K_42871), 0.0); Jmin(num(t91118), num(element(f6360(Value(x02_42888), H5_42880, B8_42877, K_42871), 0.0))); }); less(Value(t91119), add(get(K_42871, NM(264), SITE(59510)), Value(60.0)), 1); }))) {
return undefined;
}
Value cut3_42890 = listed({Value(0.0), Value(0.29), Value(0.71), Value(1.0)}); double N8_42892 = 14.0;
Value near__42894 = (({ Value t91124 = ({ const Value t91120 = K_42871; ({ const Value t91121[] = {get(i_42872, NM(81), SITE(59511)), Value(130.0)}; invoke(t91120, NM(260), SITE(59512), t91121, uint32_t(2)); }); }); less(t91124, ({ const Value t91122 = K_42871; ({ const Value t91123[] = {get(K_42871, NM(81), SITE(59513)), Value(130.0)}; invoke(t91122, NM(260), SITE(59514), t91123, uint32_t(2)); }); }), 1); }) ? Value(x02_42888) : x12_42889); Value far__42895 = (equal(near__42894, Value(x02_42888)) ? x12_42889 : Value(x02_42888));
for (Walk t91125(listed({element(cut3_42890, 2.0), element(cut3_42890, 1.0)})); t91125.next();) { Value u_42922 = t91125.now();
{
Value z_42923 = f6363(u_42922, z0_42878, B8_42877);
(void)f6361(listed({({ double t91126 = (num(get(R3_42874, NM(395), SITE(59515))) - 1.0); f6360(Value((x02_42888 - 2.0)), Value(t91126), add(z_42923, Value(4.0)), K_42871); }), ({ double t91127 = (num(H5_42880) - 2.0); f6360(Value((x02_42888 - 2.0)), Value(t91127), add(z_42923, Value(4.0)), K_42871); }), ({ Value t91128 = add(x12_42889, Value(2.0)); double t91129 = (num(H5_42880) - 2.0); f6360(t91128, Value(t91129), add(z_42923, Value(4.0)), K_42871); }), ({ Value t91130 = add(x12_42889, Value(2.0)); double t91131 = (num(get(R3_42874, NM(395), SITE(59516))) - 1.0); f6360(t91130, Value(t91131), add(z_42923, Value(4.0)), K_42871); })}), stone2_42884, undefined, c2_42875, K_42871);
(void)({ Value t91137 = listed({({ double t91132 = (num(get(R3_42874, NM(395), SITE(59517))) - 1.0); f6360(near__42894, Value(t91132), Value((num(z_42923) - 4.0)), K_42871); }), ({ double t91133 = (num(H5_42880) - 2.0); f6360(near__42894, Value(t91133), Value((num(z_42923) - 4.0)), K_42871); }), ({ double t91134 = (num(H5_42880) - 2.0); f6360(near__42894, Value(t91134), add(z_42923, Value(4.0)), K_42871); }), ({ double t91135 = (num(get(R3_42874, NM(395), SITE(59518))) - 1.0); f6360(near__42894, Value(t91135), add(z_42923, Value(4.0)), K_42871); })}); f6361(t91137, ({ const Value t91136[] = {listed({Value(140.0), Value(128.0), Value(112.0)})}; call(mat5_42881, undefined, t91136, uint32_t(1)); }), undefined, c2_42875, K_42871); });
(void)f6361(listed({({ double t91138 = (num(get(R3_42874, NM(395), SITE(59519))) - 1.0); f6360(Value((x02_42888 - 2.0)), Value(t91138), Value((num(z_42923) - 4.0)), K_42871); }), ({ double t91139 = (num(H5_42880) - 2.0); f6360(Value((x02_42888 - 2.0)), Value(t91139), Value((num(z_42923) - 4.0)), K_42871); }), ({ Value t91140 = add(x12_42889, Value(2.0)); double t91141 = (num(H5_42880) - 2.0); f6360(t91140, Value(t91141), Value((num(z_42923) - 4.0)), K_42871); }), ({ Value t91142 = add(x12_42889, Value(2.0)); double t91143 = (num(get(R3_42874, NM(395), SITE(59520))) - 1.0); f6360(t91142, Value(t91143), Value((num(z_42923) - 4.0)), K_42871); })}), stone2_42884, undefined, c2_42875, K_42871);
}
}
(void)f6364(far__42895, dark4_42883, 1.0, cut3_42890, N8_42892, H5_42880, c2_42875, z0_42878, B8_42877, K_42871);
(void)({ Value t91146 = listed({f6360(Value(x02_42888), Value((num(H5_42880) - 2.0)), Value(z0_42878), K_42871), f6360(Value(x02_42888), Value((num(H5_42880) - 2.0)), B8_42877, K_42871), f6360(x12_42889, Value((num(H5_42880) - 2.0)), B8_42877, K_42871), f6360(x12_42889, Value((num(H5_42880) - 2.0)), Value(z0_42878), K_42871)}); f6361(t91146, ({ const Value t91144 = K_42871; ({ const Value t91145[] = {G.BLACK2_263, Value(0.35)}; invoke(t91144, NM(188), SITE(59521), t91145, uint32_t(2)); }); }), Value(false), c2_42875, K_42871); });
(void)f6361(listed({f6360(near__42894, Value((num(H5_42880) - 2.2)), Value(z0_42878), K_42871), f6360(near__42894, Value((num(H5_42880) - 2.2)), B8_42877, K_42871), f6360(near__42894, H5_42880, B8_42877, K_42871), f6360(near__42894, H5_42880, Value(z0_42878), K_42871)}), deckq_42885, undefined, c2_42875, K_42871);
{
double len_42924 = 70.0; double way2_42925 = ((num(B8_42877) - z0_42878) + (len_42924 * 2.0)); double t_42926 = Jmod(num(({ double t91147 = (num(get(K_42871, NM(94), SITE(59522))) * 9.0); add(Value(t91147), get(i_42872, NM(72), SITE(59523))); })), (way2_42925 * 2.0)); double dir_42927 = ((t_42926 < way2_42925) ? 1.0 : (-1.0)); double a2_42928 = ((dir_42927 > 0.0) ? ((z0_42878 - len_42924) + t_42926) : (num(add(B8_42877, Value(len_42924))) - (t_42926 - way2_42925))); Value za_42929 = ({ const Value t91148[] = {Value(a2_42928), Value(z0_42878), B8_42877}; call(G.clamp_25, undefined, t91148, uint32_t(3)); }); Value zb_42930 = ({ const Value t91149[] = {Value((a2_42928 + len_42924)), Value(z0_42878), B8_42877}; call(G.clamp_25, undefined, t91149, uint32_t(3)); }); Value X_42931 = get(i_42872, NM(81), SITE(59524));
if (((num(zb_42930) - num(za_42929)) > 2.0)) {
{
(void)({ Value t91151 = listed({f6360(X_42931, H5_42880, za_42929, K_42871), f6360(X_42931, add(H5_42880, Value(3.7)), za_42929, K_42871), f6360(X_42931, add(H5_42880, Value(3.7)), zb_42930, K_42871), f6360(X_42931, H5_42880, zb_42930, K_42871)}); f6361(t91151, ({ const Value t91150[] = {listed({Value(196.0), Value(52.0), Value(46.0)})}; call(mat5_42881, undefined, t91150, uint32_t(1)); }), undefined, c2_42875, K_42871); });
Value w_42932 = Value(array());
{ Value z_42933 = add(za_42929, Value(3.0));
for (; ({ Value t91153 = z_42933; less(t91153, Value((num(zb_42930) - 3.0)), 0); }); (void)(z_42933 = add(z_42933, Value(6.0)))) {
(void)({ const Value t91154 = w_42932; ({ const Value t91155[] = {listed({({ Value t91156 = add(H5_42880, Value(1.7)); f6360(X_42931, t91156, z_42933, K_42871); }), ({ Value t91157 = add(H5_42880, Value(2.9)); f6360(X_42931, t91157, z_42933, K_42871); }), ({ Value t91158 = add(H5_42880, Value(2.9)); f6360(X_42931, t91158, add(z_42933, Value(4.0)), K_42871); }), ({ Value t91159 = add(H5_42880, Value(1.7)); f6360(X_42931, t91159, add(z_42933, Value(4.0)), K_42871); })})}; invoke(t91154, NM(5), SITE(59525), t91155, uint32_t(1)); }); });
} }
for (Walk t91160(w_42932); t91160.next();) { Value q2_42934 = t91160.now();
(void)f6361(q2_42934, ({ const Value t91161 = K_42871; ({ const Value t91162[] = {({ const Value t91163 = K_42871; ({ const Value t91164[] = {({ const Value t91165 = L2_42876; ({ const Value t91166[] = {listed({Value(60.0), Value(70.0), Value(80.0)})}; invoke(t91165, NM(229), SITE(59526), t91166, uint32_t(1)); }); }), G.WARM3_262, Value((0.8 * num(({ const Value t91167 = L2_42876; ({ const Value t91168[] = {Value(0.4), Value(0.5), Value((-3.0)), Value(1.0)}; invoke(t91167, NM(171), SITE(59527), t91168, uint32_t(4)); }); }))))}; invoke(t91163, NM(189), SITE(59528), t91164, uint32_t(3)); }); })}; invoke(t91161, NM(188), SITE(59529), t91162, uint32_t(1)); }); }), Value(false), c2_42875, K_42871);
}
}
}
}
(void)f6364(near__42894, steel_42882, 1.4, cut3_42890, N8_42892, H5_42880, c2_42875, z0_42878, B8_42877, K_42871);
if (less(get(L2_42876, NM(179), SITE(59530)), Value(0.02), 1)) {
{ double e_42935 = 0.0;
for (; (e_42935 <= 24.0); (e_42935 = (e_42935 + 1.0))) {
{
Value z_42936 = f6363(Value((e_42935 / 24.0)), z0_42878, B8_42877); const Value t91170 = listOf(f6360(near__42894, add(H5_42880, Value(1.4)), z_42936, K_42871)); Value x_42937 = element(t91170, 0.0); Value y_42938 = element(t91170, 1.0); Value r_42939 = ({ const Value t91171[] = {Value(((70.0 / num(z_42936)) * 2.2)), Value(1.0), Value(2.6)}; call(G.clamp_25, undefined, t91171, uint32_t(3)); });
(void)({ const Value t91176 = ({ const Value t91172 = K_42871; ({ const Value t91173[] = {listed({Value(255.0), Value(226.0), Value(176.0)}), Value((0.9 * num(({ const Value t91174 = L2_42876; ({ const Value t91175[] = {Value(0.35), Value(0.5), Value((-3.0)), Value(1.0)}; invoke(t91174, NM(171), SITE(59531), t91175, uint32_t(4)); }); }))))}; invoke(t91172, NM(188), SITE(59532), t91173, uint32_t(2)); }); }); set(c2_42875, NM(49), t91176, SITE(59533)); t91176; });
(void)({ const Value t91177 = c2_42875; ({ const Value t91178[] = {Value((num(x_42937) - (num(r_42939) / 2.0))), Value((num(y_42938) - (num(r_42939) / 2.0))), r_42939, r_42939}; invoke(t91177, NM(235), SITE(59534), t91178, uint32_t(4)); }); });
}
} }
}
double zr_42896 = (z0_42878 - 3.0);
(void)({ Value t91180 = listed({f6360(Value(x02_42888), H5_42880, Value(zr_42896), K_42871), f6360(Value((x02_42888 - 96.0)), add(get(R3_42874, NM(395), SITE(59535)), Value(4.0)), Value(zr_42896), K_42871), f6360(Value((x02_42888 - 96.0)), Value((num(get(R3_42874, NM(395), SITE(59536))) - 1.0)), Value(zr_42896), K_42871), f6360(Value(x02_42888), Value((num(get(R3_42874, NM(395), SITE(59537))) - 1.0)), Value(zr_42896), K_42871)}); f6361(t91180, ({ const Value t91179[] = {listed({Value(156.0), Value(146.0), Value(130.0)})}; call(mat5_42881, undefined, t91179, uint32_t(1)); }), undefined, c2_42875, K_42871); });
for (Walk t91181(listed({x12_42889, Value(x02_42888)})); t91181.next();) { Value X_42940 = t91181.now();
{
Value P14_42941 = f89(K_42871, made(SHAPE(29), {({ const Value t91182 = K_42871; ({ const Value t91183[] = {X_42940, Value((z0_42878 - 2.0))}; invoke(t91182, NM(260), SITE(59538), t91183, uint32_t(2)); }); }), ({ const Value t91184 = K_42871; ({ const Value t91185[] = {H5_42880, Value((z0_42878 - 2.0))}; invoke(t91184, NM(261), SITE(59539), t91185, uint32_t(2)); }); }), Value(({ Value t91186 = get(K_42871, NM(154), SITE(59540)); (num(t91186) / num(add(Value((z0_42878 - 2.0)), get(K_42871, NM(249), SITE(59541))))); })), mat5_42881, ({ const Value t91187 = K_42871; ({ const Value t91188[] = {get(K_42871, NM(195), SITE(59542)), Value(0.6)}; invoke(t91187, NM(188), SITE(59543), t91188, uint32_t(2)); }); }), get(T4_42873, NM(97), SITE(59544))}), undefined);
(void)({ const Value t91189 = P14_42941; ({ const Value t91190[] = {Value((-3.0)), Value((-16.0)), Value(6.0), Value(25.0), listed({Value(172.0), Value(160.0), Value(142.0)})}; invoke(t91189, NM(204), SITE(59545), t91190, uint32_t(5)); }); });
(void)({ const Value t91191 = P14_42941; ({ const Value t91192[] = {listed({listed({Value((-3.6)), Value(9.0)}), listed({Value((-2.0)), Value(12.4)}), listed({Value(2.0), Value(12.4)}), listed({Value(3.6), Value(9.0)})}), ({ const Value t91193 = P14_42941; ({ const Value t91194[] = {listed({Value(96.0), Value(104.0), Value(104.0)})}; invoke(t91193, NM(209), SITE(59546), t91194, uint32_t(1)); }); })}; invoke(t91191, NM(203), SITE(59547), t91192, uint32_t(2)); }); });
(void)({ const Value t91195 = P14_42941; ({ const Value t91196[] = {Value((-1.4)), Value(2.0), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(2.8), Value(4.6), Value(double(i32(num(get(i_42872, NM(72), SITE(59548)))) & i32(511.0))), made(SHAPE(405), {Value(1.0), Value(0.3)})}; invoke(t91195, NM(214), SITE(59549), t91196, uint32_t(10)); }); });
}
}
{
Value l_42942 = Value(array());
{ double e_42943 = 0.0;
for (; (e_42943 < 7.0); (e_42943 = (e_42943 + 1.0))) {
{
double a2_42944 = ((x02_42888 - 12.0) - (e_42943 * 11.0)); double h4_42945 = (num(({ const Value t91198[] = {H5_42880, add(get(R3_42874, NM(395), SITE(59550)), Value(4.0)), Value((((e_42943 * 11.0) + 9.0) / 93.0))}; call(G.mix_26, undefined, t91198, uint32_t(3)); })) - 2.4); Value f0_42946 = ({ const Value t91199 = get(K_42871, NM(62), SITE(59551)); ({ const Value t91200[] = {Value(a2_42944), Value(zr_42896)}; invoke(t91199, NM(6), SITE(59552), t91200, uint32_t(2)); }); });
if (((h4_42945 - num(f0_42946)) > 2.6)) {
(void)({ const Value t91201 = l_42942; ({ const Value t91202[] = {listed({Value(a2_42944), f0_42946, Value(h4_42945)})}; invoke(t91201, NM(5), SITE(59553), t91202, uint32_t(1)); }); });
}
}
} }
for (Walk t91203(l_42942); t91203.next();) { const Value t91204 = listOf(t91203.now()); Value a2_42947 = element(t91204, 0.0); Value f0_42948 = element(t91204, 1.0); Value h4_42949 = element(t91204, 2.0);
{
(void)({ const Value t91205 = c2_42875; invoke(t91205, NM(132), SITE(59554), nullptr, uint32_t(0)); });
(void)({ const Value t91206 = c2_42875; ({ Arr* t91207 = array(1); spread(t91207, f6360(Value((num(a2_42947) - 3.4)), f0_42948, Value(zr_42896), K_42871)); const Value t91207r = invoke(t91206, NM(139), SITE(59555), t91207->a, uint32_t(t91207->n)); keep(t91207); t91207r; }); });
(void)({ const Value t91208 = c2_42875; ({ Arr* t91209 = array(1); spread(t91209, ({ double t91210 = (num(a2_42947) - 3.4); f6360(Value(t91210), Value((num(add(f0_42948, h4_42949)) / 2.0)), Value(zr_42896), K_42871); })); const Value t91209r = invoke(t91208, NM(138), SITE(59556), t91209->a, uint32_t(t91209->n)); keep(t91209); t91209r; }); });
(void)({ const Value t91211 = c2_42875; ({ Arr* t91212 = array(2); spread(t91212, f6360(Value((num(a2_42947) - 3.0)), h4_42949, Value(zr_42896), K_42871)); spread(t91212, f6360(a2_42947, h4_42949, Value(zr_42896), K_42871)); const Value t91212r = invoke(t91211, NM(322), SITE(59557), t91212->a, uint32_t(t91212->n)); keep(t91212); t91212r; }); });
(void)({ const Value t91213 = c2_42875; ({ Arr* t91214 = array(2); spread(t91214, f6360(add(a2_42947, Value(3.0)), h4_42949, Value(zr_42896), K_42871)); spread(t91214, ({ Value t91215 = add(a2_42947, Value(3.4)); f6360(t91215, Value((num(add(f0_42948, h4_42949)) / 2.0)), Value(zr_42896), K_42871); })); const Value t91214r = invoke(t91213, NM(322), SITE(59558), t91214->a, uint32_t(t91214->n)); keep(t91214); t91214r; }); });
(void)({ const Value t91216 = c2_42875; ({ Arr* t91217 = array(1); spread(t91217, f6360(add(a2_42947, Value(3.4)), f0_42948, Value(zr_42896), K_42871)); const Value t91217r = invoke(t91216, NM(138), SITE(59559), t91217->a, uint32_t(t91217->n)); keep(t91217); t91217r; }); });
(void)({ const Value t91218 = c2_42875; invoke(t91218, NM(137), SITE(59560), nullptr, uint32_t(0)); });
(void)({ const Value t91220 = ({ const Value t91219[] = {listed({Value(74.0), Value(70.0), Value(68.0)})}; call(mat5_42881, undefined, t91219, uint32_t(1)); }); set(c2_42875, NM(49), t91220, SITE(59561)); t91220; });
(void)({ const Value t91221 = c2_42875; invoke(t91221, NM(134), SITE(59562), nullptr, uint32_t(0)); });
}
}
}
return undefined;
}
// regions 10875
Value w6373(const Call& c) { Globals& G = *now_; (void)c;     Value town2_43057 = c[0]; 
return made(SHAPE(1120), {made(SHAPE(1121), {TX(6002), Value(true), Value((G.LEVEL_378 + 4.6)), Value(2600.0), Value(1.6), listed({Value(340.0), Value(460.0)}), Value(1.4), Value(4.0), Value(55.0), Value(26.0), listed({Value(420.0), Value(2200.0)}), Value(0.34), Value(9.0), Value(3.0), listed({TX(4)}), Value(70.0), Value(18.0), TX(97), Value((G.LEVEL_378 + 4.3)), Value((-0.05)), Value(true), Value(false), made(SHAPE(963), {Value(G.LEVEL_378)}), G.bank_382, Value(1.7), listed({Value(92.0), Value(98.0), Value(80.0)}), listed({listed({TX(6003), Value(3.0)}), listed({TX(6004), Value(2.0)}), listed({TX(6005), Value(1.6)}), listed({TX(6006), Value(1.4)}), listed({TX(1680), Value(1.0)})}), Value(array()), listed({listed({TX(6007), Value(242.0), Value(246.0)}), listed({TX(6008), Value(130.0), Value(165.0)}), listed({TX(6009), Value(79.0), Value(80.0)}), listed({TX(6010), Value(120.0), Value(150.0)}), listed({TX(6008), Value(140.0), Value(170.0)}), listed({TX(6007), Value(242.0), Value(246.0)}), listed({TX(6009), Value(79.0), Value(80.0)}), listed({TX(6011), Value(125.0), Value(155.0)})}), listed({Value(2100.0), Value(2500.0)}), Value(620.0), Value(700.0), listed({Value(62.0), Value(262.0)}), listed({Value(96.0), Value(102.0), Value(72.0)}), listed({listed({Value(104.0), Value(110.0), Value(74.0)})}), Value(0.0), listed({Value(118.0), Value(110.0), Value(98.0)}), listed({Value(0.01), Value(60.0)}), G.shape2_383, Value(0.0), Value(0.0), Value(0.0), Value(function(w6374, "species", 1, {}, 2)), listed({Value(128.0), Value(136.0), Value(80.0)}), listed({listed({TX(6012), Value(4.0), Value(0.0), Value(0.0), Value(false), G.day_400}), listed({TX(1666), Value(3.0), Value(0.0), Value(0.0), Value(false), G.day_400}), listed({TX(1669), Value(3.0), Value(0.0), Value(0.0)}), listed({TX(603), Value(2.4), Value(0.0), Value(0.0), Value(false), G.day_400}), listed({TX(6013), Value(2.0), Value(0.0), Value(0.0)}), listed({TX(1664), Value(3.0), Value(0.0), Value(0.0)}), listed({TX(6014), Value(1.4), Value(0.0), Value(0.0), Value(false), G.day_400}), listed({TX(2365), Value(1.4), Value(0.0), Value(0.0)}), listed({TX(6015), Value(1.4), Value(0.0), Value(0.0)}), listed({TX(6016), Value(1.4), Value(0.0), Value(0.0)}), listed({TX(6017), Value(2.0), Value(0.0), Value(0.0)})}), listed({listed({TX(1050), Value(1.0), Value(0.0), Value(0.0), Value(false), G.warm_401}), listed({TX(6018), Value(2.0), Value(0.0), Value(0.0), Value(false), G.day_400}), listed({TX(2069), Value(1.0), Value(0.0), Value(0.0), Value(false), G.warm_401}), listed({TX(6019), Value(1.0), Value(0.0), Value(0.0), Value(false), G.warm_401})})}), ({ const Value t91628[] = {made(SHAPE(1122), {TX(6020), Value(true), Value(0.05), Value(620.0), Value(560.0), listed({Value(420.0), Value(640.0)}), Value(6.0), Value(1.8), Value(11.0), listed({listed({TX(103), Value(150.0), Value(154.0), Value(1.0)}), listed({TX(6021), Value(62.0), Value(64.0), Value(1.0)}), listed({TX(5981), Value(100.0), Value(106.0), Value(1.0)}), listed({TX(6022), Value(62.0), Value(64.0), Value(1.0)}), listed({TX(5980), Value(128.0), Value(136.0), Value(1.0)}), listed({TX(6021), Value(62.0), Value(64.0), Value(1.0)})}), listed({Value(98.0), Value(100.0), Value(86.0)}), Value(0.6), Value(0.3), listed({listed({TX(1648), Value(7.0), Value(53.0), Value(53.4)}), listed({TX(6013), Value(3.0), Value(0.0), Value(0.0)}), listed({TX(6016), Value(2.0), Value(0.0), Value(0.0)}), listed({TX(6015), Value(2.4), Value(0.0), Value(0.0)}), listed({TX(1664), Value(4.0), Value(0.0), Value(0.0)}), listed({TX(6017), Value(4.0), Value(0.0), Value(0.0)}), listed({TX(2365), Value(2.0), Value(0.0), Value(0.0)}), listed({TX(6014), Value(2.0), Value(0.0), Value(0.0)}), listed({TX(6023), Value(2.0), Value(0.0), Value(0.0)}), listed({TX(6024), Value(1.0), Value(0.0), Value(0.0)}), listed({TX(6018), Value(1.4), Value(0.0), Value(0.0)}), listed({TX(6025), Value(1.0), Value(0.0), Value(0.0)})}), listed({listed({TX(6019), Value(1.6), Value(0.0), Value(0.0)}), listed({TX(1050), Value(1.0), Value(0.0), Value(0.0)}), listed({TX(1981), Value(1.0), Value(0.0), Value(0.0)}), listed({TX(2069), Value(1.0), Value(0.0), Value(0.0)}), listed({TX(686), Value(1.0), Value(0.0), Value(0.0)})})})}; call(town2_43057, undefined, t91628, uint32_t(1)); })});
}
// alpvillage 11231
Value w6388(const Call& c) { (void)c;     Value K_43111 = c[0]; Value i_43112 = c[1]; Value T4_43113 = c[2]; 
const Value t91703 = T4_43113; needObject(t91703); Value m3_43114 = get(t91703, NM(191), SITE(59867)); Value r_43115 = get(t91703, NM(97), SITE(59868)); Value g_43116 = ({ const Value t91704 = K_43111; ({ const Value t91705[] = {Value(0.55), m3_43114}; invoke(t91704, NM(349), SITE(59869), t91705, uint32_t(2)); }); }); double mm_43117 = (num(m3_43114) * num(g_43116)); double n3_43118 = (8.0 + double(i32((num(({ const Value t91706[] = {Value(1.0)}; call(r_43115, undefined, t91706, uint32_t(1)); })) * 7.0)) | i32(0.0))); Value l_43120 = Value(array());
{ double j_43122 = 0.0;
for (; (j_43122 < n3_43118); (j_43122 = (j_43122 + 1.0))) {
{
double a2_43123 = ({ double t91709 = ((j_43122 - (n3_43118 / 2.0)) * 12.5); (t91709 + (num(({ const Value t91708[] = {Value(2.0), Value(j_43122)}; call(r_43115, undefined, t91708, uint32_t(2)); })) * 7.0)); });
if ((std::fabs((a2_43123 - 2.0)) < 10.0)) {
continue;
}
(void)({ const Value t91710 = l_43120; ({ const Value t91711[] = {listed({Value(a2_43123), Value(((num(({ const Value t91712[] = {Value(3.0), Value(j_43122)}; call(r_43115, undefined, t91712, uint32_t(2)); })) * 8.0) - 1.0)), Value(j_43122)})}; invoke(t91710, NM(5), SITE(59870), t91711, uint32_t(1)); }); });
}
} }
(void)({ const Value t91713 = l_43120; ({ const Value t91714[] = {Value(function(w6390, "", 2, {}, 2))}; invoke(t91713, NM(21), SITE(59871), t91714, uint32_t(1)); }); });
(void)({ double t91715 = (num(get(T4_43113, NM(76), SITE(59872))) - (4.0 * mm_43117)); double t91716 = (f6389(0.0, T4_43113) - (3.0 * mm_43117)); f200(K_43111, Value(t91715), Value(t91716), Value((mm_43117 * 1.12)), made(SHAPE(1123), {get(i_43112, NM(72), SITE(59873)), get(T4_43113, NM(197), SITE(59874)), get(T4_43113, NM(195), SITE(59875))})); });
for (Walk t91717(l_43120); t91717.next();) { const Value t91718 = listOf(t91717.now()); Value a2_43126 = element(t91718, 0.0); Value up6_43127 = element(t91718, 1.0); Value j_43128 = element(t91718, 2.0);
(void)({ Value t91724 = ({ Value t91719 = get(T4_43113, NM(76), SITE(59876)); add(t91719, Value((num(a2_43126) * mm_43117))); }); double t91725 = (({ Value t91720 = get(T4_43113, NM(33), SITE(59877)); (num(t91720) - (num(up6_43127) * mm_43117)); }) + 1.5); double t91726 = (mm_43117 * (0.92 + (0.16 * num(({ const Value t91721[] = {Value(5.0), j_43128}; call(r_43115, undefined, t91721, uint32_t(2)); }))))); f194(K_43111, t91724, Value(t91725), Value(t91726), made(SHAPE(1124), {Value((8.0 + (6.0 * num(({ const Value t91722[] = {Value(4.0), j_43128}; call(r_43115, undefined, t91722, uint32_t(2)); }))))), Value((1.0 + double(i32((num(({ const Value t91723[] = {Value(6.0), j_43128}; call(r_43115, undefined, t91723, uint32_t(2)); })) * 1.6)) | i32(0.0)))), add(Value((num(get(i_43112, NM(72), SITE(59878))) * 7.0)), j_43128), get(T4_43113, NM(197), SITE(59879)), get(T4_43113, NM(195), SITE(59880))})); });
}
return undefined;
}
// alphut 11263
Value w6393(const Call& c) { Globals& G = *now_; (void)c;     Value K_43140 = c[0]; Value i_43141 = c[1]; Value T4_43142 = c[2]; 
Value w_43143 = ({ const Value t91762[] = {K_43140, get(T4_43142, NM(76), SITE(59919)), add(get(T4_43142, NM(33), SITE(59920)), Value(1.0)), get(T4_43142, NM(191), SITE(59921)), get(i_43141, NM(72), SITE(59922)), get(T4_43142, NM(197), SITE(59923)), Value(less(({ const Value t91763 = T4_43142; ({ const Value t91764[] = {Value(1.0)}; invoke(t91763, NM(97), SITE(59924), t91764, uint32_t(1)); }); }), Value(0.4), 0))}; call(G.hut_419, undefined, t91762, uint32_t(7)); });
if (less(({ const Value t91765 = T4_43142; ({ const Value t91766[] = {Value(2.0)}; invoke(t91765, NM(97), SITE(59925), t91766, uint32_t(1)); }); }), Value(0.7), 0)) {
(void)({ const Value t91767[] = {K_43140, ({ Value t91769 = get(T4_43142, NM(76), SITE(59926)); add(t91769, Value(({ Value t91768 = add(w_43143, Value(5.0)); (num(t91768) * num(get(T4_43142, NM(191), SITE(59927)))); }))); }), add(get(T4_43142, NM(33), SITE(59928)), Value(1.0)), Value((num(get(T4_43142, NM(191), SITE(59929))) * 0.8)), add(get(i_43141, NM(72), SITE(59930)), Value(3.0)), get(T4_43142, NM(197), SITE(59931)), Value(less(({ const Value t91770 = T4_43142; ({ const Value t91771[] = {Value(1.0)}; invoke(t91770, NM(97), SITE(59932), t91771, uint32_t(1)); }); }), Value(0.4), 0))}; call(G.hut_419, undefined, t91767, uint32_t(7)); });
}
if (less(({ const Value t91772 = T4_43142; ({ const Value t91773[] = {Value(3.0)}; invoke(t91772, NM(97), SITE(59933), t91773, uint32_t(1)); }); }), Value(0.6), 0)) {
(void)({ const Value t91774[] = {K_43140, ({ Value t91776 = get(T4_43142, NM(76), SITE(59934)); add(t91776, Value(({ double t91775 = (num(w_43143) * 0.7); (t91775 * num(get(T4_43142, NM(191), SITE(59935)))); }))); }), Value(({ Value t91777 = get(T4_43142, NM(33), SITE(59936)); (num(t91777) - (4.6 * num(get(T4_43142, NM(191), SITE(59937))))); })), get(T4_43142, NM(191), SITE(59938)), ({ const Value t91778 = T4_43142; ({ const Value t91779[] = {Value(4.0)}; invoke(t91778, NM(97), SITE(59939), t91779, uint32_t(1)); }); })}; call(G.smoke_418, undefined, t91774, uint32_t(5)); });
}
if ((less(({ const Value t91780 = T4_43142; ({ const Value t91781[] = {Value(5.0)}; invoke(t91780, NM(97), SITE(59940), t91781, uint32_t(1)); }); }), Value(0.5), 0) && less(get(T4_43142, NM(191), SITE(59941)), Value(0.8), 1))) {
(void)({ double t91783 = ({ Value t91782 = get(T4_43142, NM(76), SITE(59942)); (num(t91782) - (2.5 * num(get(T4_43142, NM(191), SITE(59943))))); }); Value t91784 = get(T4_43142, NM(33), SITE(59944)); Value t91785 = get(T4_43142, NM(191), SITE(59945)); f193(K_43140, Value(t91783), t91784, t91785, 6.0, get(i_43141, NM(72), SITE(59946))); });
}
return undefined;
}
// function 14021
Value w6572(const Call& c) { Globals& G = *now_; (void)c;     Value K_44581 = c[0]; Value i_44582 = c[1]; Value T4_44583 = c[2]; 
Value y_44584 = ({ const Value t96338 = K_44581; ({ const Value t96339[] = {Value(0.0), get(i_44582, NM(74), SITE(63008))}; invoke(t96338, NM(261), SITE(63009), t96339, uint32_t(2)); }); });
if (less(y_44584, get(K_44581, NM(258), SITE(63010)), 1)) {
return undefined;
}
double k_44585 = double(i32((num(({ const Value t96340 = T4_44583; ({ const Value t96341[] = {Value(1.0)}; invoke(t96340, NM(97), SITE(63011), t96341, uint32_t(1)); }); })) * 3.0)) | i32(0.0)); double dir_44586 = (less(({ const Value t96342 = T4_44583; ({ const Value t96343[] = {Value(2.0)}; invoke(t96342, NM(97), SITE(63012), t96343, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); Value x_44587 = ({ Value t96349 = get(i_44582, NM(81), SITE(63013)); add(t96349, ({ const Value t96344[] = {K_44581, Value(5200.0), Value((5.0 + (2.0 * num(({ const Value t96345 = T4_44583; ({ const Value t96346[] = {Value(3.0)}; invoke(t96345, NM(97), SITE(63014), t96346, uint32_t(1)); }); }))))), ({ const Value t96347 = T4_44583; ({ const Value t96348[] = {Value(4.0)}; invoke(t96347, NM(97), SITE(63015), t96348, uint32_t(1)); }); }), Value(dir_44586)}; call(G.run_268, undefined, t96344, uint32_t(5)); })); }); Value g_44588 = ({ const Value t96350 = K_44581; ({ const Value t96351[] = {Value(0.11), get(T4_44583, NM(191), SITE(63016))}; invoke(t96350, NM(349), SITE(63017), t96351, uint32_t(2)); }); }); Value P14_44589 = ({ Value t96355 = ({ Obj* t96352 = object(3); copyInto(t96352, T4_44583); t96352->put(NM(76), ({ const Value t96353 = K_44581; ({ const Value t96354[] = {x_44587, get(i_44582, NM(74), SITE(63018))}; invoke(t96353, NM(260), SITE(63019), t96354, uint32_t(2)); }); })); t96352->put(NM(33), y_44584); Value{t96352}; }); f89(K_44581, t96355, made(SHAPE(1150), {g_44588, Value(dir_44586)})); }); Value len_44590 = element(listed({Value(190.0), Value(220.0), Value(150.0)}), k_44585);
if ((std::fabs((({ Value t96358 = ({ const Value t96356 = P14_44589; ({ const Value t96357[] = {Value(0.0)}; invoke(t96356, NM(76), SITE(63020), t96357, uint32_t(1)); }); }); (num(t96358) - num(get(get(K_44581, NM(204), SITE(63021)), NM(0), SITE(63022)))); }) - 300.0)) > 1500.0)) {
return undefined;
}
if ((k_44585 < 2.0)) {
{
(void)({ const Value t96359[] = {P14_44589, len_44590, Value(13.0), ({ Value t96362 = listed({listed({Value(46.0), Value(74.0), Value(98.0)}), listed({Value(132.0), Value(56.0), Value(48.0)}), listed({Value(62.0), Value(66.0), Value(72.0)})}); element(t96362, double(i32((num(({ const Value t96360 = T4_44583; ({ const Value t96361[] = {Value(5.0)}; invoke(t96360, NM(97), SITE(63023), t96361, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); }), listed({Value(128.0), Value(54.0), Value(46.0)})}; call(G.hull2_431, undefined, t96359, uint32_t(5)); });
(void)({ const Value t96363 = P14_44589; ({ const Value t96364[] = {Value(((-num(len_44590)) * 0.46)), Value(13.0), Value(17.0), Value(24.0), listed({Value(220.0), Value(218.0), Value(208.0)})}; invoke(t96363, NM(204), SITE(63024), t96364, uint32_t(5)); }); });
(void)({ const Value t96365 = P14_44589; ({ const Value t96366[] = {Value(((-num(len_44590)) * 0.47)), Value(34.0), Value(21.0), Value(3.4), listed({Value(220.0), Value(218.0), Value(208.0)})}; invoke(t96365, NM(204), SITE(63025), t96366, uint32_t(5)); }); });
(void)({ const Value t96367 = P14_44589; ({ const Value t96368[] = {Value(((-num(len_44590)) * 0.455)), Value(18.0), Value(5.0), Value(4.0), Value(3.2), Value(4.0), Value(1.8), Value(1.6), get(i_44582, NM(72), SITE(63026))}; invoke(t96367, NM(214), SITE(63027), t96368, uint32_t(9)); }); });
(void)({ const Value t96369 = P14_44589; ({ const Value t96370[] = {Value(((-num(len_44590)) * 0.49)), Value(13.0), Value(6.0), Value(28.0), listed({Value(168.0), Value(76.0), Value(58.0)}), Value(false)}; invoke(t96369, NM(204), SITE(63028), t96370, uint32_t(6)); }); });
if (!truthy(k_44585)) {
{ double e_44591 = 0.0;
for (; (e_44591 < 9.0); (e_44591 = (e_44591 + 1.0))) {
{
double h4_44592 = (1.0 + double(i32((num(({ const Value t96372 = T4_44583; ({ const Value t96373[] = {Value(6.0), Value(e_44591)}; invoke(t96372, NM(97), SITE(63029), t96373, uint32_t(2)); }); })) * 4.0)) | i32(0.0)));
{ double q2_44593 = 0.0;
for (; (q2_44593 < h4_44592); (q2_44593 = (q2_44593 + 1.0))) {
(void)({ const Value t96375 = P14_44589; ({ const Value t96376[] = {Value(({ double t96377 = ((-num(len_44590)) * 0.34); (t96377 + (e_44591 * 14.4)); })), Value((13.4 + (q2_44593 * 5.0))), Value(13.4), Value(5.0), ({ Value t96381 = listed({listed({Value(146.0), Value(66.0), Value(52.0)}), listed({Value(54.0), Value(92.0), Value(128.0)}), listed({Value(92.0), Value(120.0), Value(92.0)}), listed({Value(176.0), Value(146.0), Value(74.0)}), listed({Value(200.0), Value(196.0), Value(186.0)})}); element(t96381, double(i32((num(({ const Value t96378 = T4_44583; ({ const Value t96379[] = {Value(7.0), Value(({ double t96380 = (e_44591 * 5.0); (t96380 + q2_44593); }))}; invoke(t96378, NM(97), SITE(63030), t96379, uint32_t(2)); }); })) * 5.0)) | i32(0.0))); }), Value(less(get(T4_44583, NM(191), SITE(63031)), Value(0.5), 1))}; invoke(t96375, NM(204), SITE(63032), t96376, uint32_t(6)); }); });
} }
}
} }
} else {
(void)({ const Value t96382 = P14_44589; ({ const Value t96383[] = {listed({listed({listed({Value(((-num(len_44590)) * 0.34)), Value(15.6)}), listed({Value((num(len_44590) * 0.4)), Value(15.6)})}), listed({listed({Value(0.0), Value(13.0)}), listed({Value(0.0), Value(24.0)})}), listed({listed({Value((-6.0)), Value(22.0)}), listed({Value(6.0), Value(22.0)})}), listed({listed({Value((num(len_44590) * 0.3)), Value(13.0)}), listed({Value((num(len_44590) * 0.3)), Value(20.0)})})}), listed({Value(176.0), Value(170.0), Value(156.0)}), Value(Jmax(0.8, (0.8 * num(get(T4_44583, NM(191), SITE(63033))))))}; invoke(t96382, NM(205), SITE(63034), t96383, uint32_t(3)); }); });
}
(void)({ const Value t96384 = P14_44589; ({ const Value t96385[] = {listed({listed({listed({Value((num(len_44590) * 0.44)), Value(14.0)}), listed({Value((num(len_44590) * 0.44)), Value(28.0)})})}), get(P14_44589, NM(196), SITE(63035)), Value(0.7)}; invoke(t96384, NM(205), SITE(63036), t96385, uint32_t(3)); }); });
}
} else {
{
(void)({ const Value t96386[] = {P14_44589, len_44590, Value(11.0), listed({Value(226.0), Value(224.0), Value(216.0)}), listed({Value(58.0), Value(84.0), Value(112.0)})}; call(G.hull2_431, undefined, t96386, uint32_t(5)); });
(void)({ const Value t96387 = P14_44589; ({ const Value t96388[] = {Value(((-num(len_44590)) * 0.42)), Value(11.0), Value((num(len_44590) * 0.74)), Value(10.0), listed({Value(226.0), Value(224.0), Value(216.0)})}; invoke(t96387, NM(204), SITE(63037), t96388, uint32_t(5)); }); });
(void)({ const Value t96389 = P14_44589; ({ const Value t96390[] = {Value(((-num(len_44590)) * 0.36)), Value(21.0), Value((num(len_44590) * 0.6)), Value(5.0), listed({Value(226.0), Value(224.0), Value(216.0)})}; invoke(t96389, NM(204), SITE(63038), t96390, uint32_t(5)); }); });
(void)({ const Value t96391 = P14_44589; ({ const Value t96392[] = {Value(((-num(len_44590)) * 0.4)), Value(14.0), Value(26.0), Value(2.0), Value(((num(len_44590) * 0.72) / 26.0)), Value(4.4), Value(2.2), Value(1.8), get(i_44582, NM(72), SITE(63039)), made(SHAPE(405), {Value(1.0), Value(0.7)})}; invoke(t96391, NM(214), SITE(63040), t96392, uint32_t(10)); }); });
(void)({ const Value t96393 = P14_44589; ({ const Value t96394[] = {Value(((-num(len_44590)) * 0.2)), Value(26.0), Value(8.0), Value(11.0), listed({Value(186.0), Value(70.0), Value(56.0)})}; invoke(t96393, NM(204), SITE(63041), t96394, uint32_t(5)); }); });
(void)({ const Value t96395 = P14_44589; ({ const Value t96396[] = {Value(((-num(len_44590)) * 0.17)), Value(38.0), Value(1.4), Value(6.0), Value(14.0), Value(0.3), Value(8.0), listed({Value(130.0), Value(128.0), Value(126.0)})}; invoke(t96395, NM(220), SITE(63042), t96396, uint32_t(8)); }); });
}
}
(void)({ const Value t96397 = P14_44589; ({ const Value t96398[] = {Value((num(len_44590) * 0.44)), Value(28.0), Value(1.7), G.WHITE2_261, Value(0.9)}; invoke(t96397, NM(217), SITE(63043), t96398, uint32_t(5)); }); });
(void)({ const Value t96399 = P14_44589; ({ const Value t96400[] = {Value(((-num(len_44590)) * 0.4)), Value(38.0), Value(1.7), G.WHITE2_261, Value(0.9)}; invoke(t96399, NM(217), SITE(63044), t96400, uint32_t(5)); }); });
return undefined;
}
// function 17293
Value w6784(const Call& c) { (void)c;   const Value c2_45639 = c.fn->held_()[0];  Value q2_45641 = c[0]; Value i_45642 = c[1]; 
return ({ const Value t98750 = c2_45639; const Value t98751 = element(t98750, (truthy(i_45642) ? TX(87) : TX(88))); ({ const Value t98752[] = {element(q2_45641, 0.0), element(q2_45641, 1.0)}; call(t98751, t98750, t98752, uint32_t(2)); }); });
}
// function 17678
Value w6799(const Call& c) { (void)c;   const Value a2_45676 = c.fn->held_()[0]; const Value b_45677 = c.fn->held_()[1]; const Value n3_45678 = c.fn->held_()[2];  Value __45679 = c[0]; Value i_45680 = c[1]; 
return glue({TX(2295), ({ const Value t98821 = add(a2_45676, Value((((num(b_45677) - num(a2_45676)) * num(i_45680)) / num(n3_45678)))); ({ const Value t98822[] = {Value(2.0)}; invoke(t98821, NM(145), SITE(64521), t98822, uint32_t(1)); }); }), TX(6148)});
}
// constructor 19634
Value w6944(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value T4_46302 = c[0]; 
(void)({ const Value t100531 = T4_46302; set(self, NM(798), t100531, SITE(66302)); t100531; });
(void)({ const double t100532 = 1.0; set(self, NM(611), Value(t100532), SITE(66303)); t100532; });
(void)({ const double t100533 = 0.95; set(self, NM(1661), Value(t100533), SITE(66304)); t100533; });
return self;
}
// flee 20152
Value w7000(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_46610 = c[0]; Value r_46611 = c[1]; Value t_46612 = c[2]; Value why_46613 = c[3]; Value how_46614 = c[4]; 
Value T4_46615 = get(self, NM(798), SITE(66960)); Value S37_46616 = get(self, NM(616), SITE(66961)); bool first3_46617 = ({ Value t101220 = get(o_46610, NM(2548), SITE(66962)); equal(t101220, ({ 0.0; undefined; })); });
if (truthy(get(r_46611, NM(283), SITE(66963)))) {
{
Value q2_46619 = get(r_46611, NM(283), SITE(66964)); Value was_46620 = get(q2_46619, NM(2548), SITE(66965));
(void)({ const Value t101221 = ({ 0.0; undefined; }); set(q2_46619, NM(1900), t101221, SITE(66966)); t101221; });
(void)({ const double t101222 = 0.0; set(q2_46619, NM(2546), Value(t101222), SITE(66967)); t101222; });
(void)({ const Value t101225 = ({ const Value t101223 = S37_46616; ({ const Value t101224[] = {q2_46619, get(r_46611, NM(479), SITE(66968))}; invoke(t101223, NM(1900), SITE(66969), t101224, uint32_t(2)); }); }); set(q2_46619, NM(2548), t101225, SITE(66970)); t101225; });
(void)({ const Value t101226 = get(T4_46615, NM(802), SITE(66971)); ({ const Value t101227[] = {q2_46619, get(q2_46619, NM(2548), SITE(66972)), Value(1.1), Value(true)}; invoke(t101226, NM(1900), SITE(66973), t101227, uint32_t(4)); }); });
if (truthy(({ const bool t101228 = equal(was_46620, ({ 0.0; undefined; })); t101228 ? Value(t101228) : get(r_46611, NM(1204), SITE(66974)); }))) {
{
({ const Value t101229 = get(self, NM(2147), SITE(66975)); const Value t101230 = (truthy(get(r_46611, NM(1204), SITE(66976))) ? TX(6178) : TX(6179)); const Value t101231 = element(t101229, t101230); const double t101232 = (num(t101231) + 1.0); put(t101229, t101230, Value(t101232)); t101232; });
(void)({ const Value t101233 = self; ({ const Value t101234[] = {q2_46619, Value(G.LONG_600), TX(6177), Value(0.15)}; invoke(t101233, NM(1980), SITE(66977), t101234, uint32_t(4)); }); });
}
}
if (truthy(get(r_46611, NM(1204), SITE(66978)))) {
(void)({ const Value t101235 = get(get(r_46611, NM(1204), SITE(66979)), NM(820), SITE(66980)); set(q2_46619, NM(820), t101235, SITE(66981)); t101235; });
}
(void)({ const Value t101236 = add(get(T4_46615, NM(94), SITE(66982)), Value(1.2)); set(q2_46619, NM(2583), t101236, SITE(66983)); t101236; });
(void)({ Value t101238; t101238 = ({ const Value t101239 = self; const Value t101240 = get(t101239, NM(1802), SITE(66984)); if (t101240.none()) goto L101237; ({ const Value t101241[] = {made(SHAPE(1221), {q2_46619, (truthy(get(r_46611, NM(1204), SITE(66985))) ? Value(9.0) : t_46612), ({ const Value t101242 = get(r_46611, NM(1204), SITE(66986)); truthy(t101242) ? t101242 : made(SHAPE(1222), {get(r_46611, NM(479), SITE(66987)), Value(false)}); }), (truthy(get(r_46611, NM(1204), SITE(66988))) ? TX(6178) : TX(6179))})}; call(t101240, t101239, t101241, uint32_t(1)); }); }); L101237: t101238; });
}
}
Value l_46618 = ({ const Value t101243 = S37_46616; ({ const Value t101244[] = {o_46610, get(r_46611, NM(74), SITE(66989))}; invoke(t101243, NM(1900), SITE(66990), t101244, uint32_t(2)); }); });
(void)({ const Value t101245 = ({ 0.0; undefined; }); set(o_46610, NM(1900), t101245, SITE(66991)); t101245; });
(void)({ const double t101246 = 0.0; set(o_46610, NM(2546), Value(t101246), SITE(66992)); t101246; });
(void)({ const Value t101247 = l_46618; set(o_46610, NM(2548), t101247, SITE(66993)); t101247; });
(void)({ const Value t101248 = get(r_46611, NM(820), SITE(66994)); set(o_46610, NM(2584), t101248, SITE(66995)); t101248; });
(void)({ const Value t101249 = (truthy(get(r_46611, NM(1276), SITE(66997))) ? get(r_46611, NM(74), SITE(66996)) : ({ 0.0; undefined; })); set(o_46610, NM(2580), t101249, SITE(66998)); t101249; });
(void)({ const Value t101250 = get(T4_46615, NM(802), SITE(66999)); ({ const Value t101251[] = {o_46610, l_46618, Value(Jmax(0.7, Jmin(3.0, num(add(t_46612, Value(0.5)))))), Value(true)}; invoke(t101250, NM(1900), SITE(67000), t101251, uint32_t(4)); }); });
if ((((!truthy(get(r_46611, NM(820), SITE(67001))) && (std::fabs((num(l_46618) - Jround(num(l_46618)))) < 0.2)) && less(l_46618, Value((-0.2)), 1)) && less(l_46618, Value((num(({ const Value t101252[] = {get(o_46610, NM(524), SITE(67002)), get(o_46610, NM(85), SITE(67003))}; call(G.lanesOf_44, undefined, t101252, uint32_t(2)); })) - 0.5)), 0))) {
{
(void)({ const double t101253 = Jround(num(l_46618)); set(o_46610, NM(493), Value(t101253), SITE(67004)); t101253; });
(void)({ const double t101254 = 0.0; set(o_46610, NM(2563), Value(t101254), SITE(67005)); t101254; });
}
}
(void)({ Value t101256; t101256 = ({ const Value t101257 = self; const Value t101258 = get(t101257, NM(1802), SITE(67006)); if (t101258.none()) goto L101255; ({ const Value t101259[] = {made(SHAPE(1221), {o_46610, t_46612, r_46611, why_46613})}; call(t101258, t101257, t101259, uint32_t(1)); }); }); L101255: t101256; });
if (!first3_46617) {
return undefined;
}
({ const Value t101260 = get(self, NM(2147), SITE(67007)); const Value t101261 = why_46613; const Value t101262 = element(t101260, t101261); const double t101263 = (num(t101262) + 1.0); put(t101260, t101261, Value(t101263)); t101263; });
(void)({ const double t101264 = 1.0; set(self, NM(2078), Value(t101264), SITE(67008)); t101264; });
(void)({ const Value t101265 = why_46613; set(self, NM(1276), t101265, SITE(67009)); t101265; });
if (!equal(how_46614, ({ 0.0; undefined; }))) {
(void)({ const Value t101266 = self; ({ const Value t101267[] = {o_46610, how_46614, TX(6177)}; invoke(t101266, NM(1980), SITE(67010), t101267, uint32_t(3)); }); });
}
return undefined;
}
// cross 21640
Value w7063(const Call& c) { Globals& G = *now_; (void)c;     Value t_47130 = c[0]; 
return made(SHAPE(1233), {Value((-0.03)), listed({Value(0.2), Value((-0.22))}), listed({Value(0.24), Value((-0.26))}), Value((0.06 * num(({ const Value t102997[] = {Value((num(t_47130) * 0.6))}; call(G.sin2_668, undefined, t102997, uint32_t(1)); }))))});
}
// catch 21798
Value w7151(const Call& c) { Globals& G = *now_; (void)c;     Value t_47236 = c[0]; 
return made(SHAPE(1262), {listed({Value(0.36), Value((0.02 + (0.04 * num(({ const Value t103178[] = {Value((num(t_47236) * 3.0))}; call(G.sin2_668, undefined, t103178, uint32_t(1)); })))))}), listed({Value(0.34), Value((-0.06))}), Value(0.86), Value(0.06)});
}
// begin 26328
static Sleeper g7344(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S37_47909 = c[0]; 
Value p_47910 = get(self, NM(571), SITE(70022)); Value N8_47911 = get(S37_47909, NM(907), SITE(70023)); Value k_47912 = ({ const Value t104517 = S37_47909; ({ const Value t104518[] = {({ Obj* t104519 = object(8); copyInto(t104519, ({ const Value t104520 = S37_47909; ({ const Value t104521[] = {({ const Value t104522 = S37_47909; ({ const Value t104523[] = {TX(888), TX(867), TX(653), TX(695)}; invoke(t104522, NM(887), SITE(70024), t104523, uint32_t(4)); }); })}; invoke(t104520, NM(877), SITE(70025), t104521, uint32_t(1)); }); })); t104519->put(NM(10), ({ 0.0; undefined; })); t104519->put(NM(115), ({ const Value t104524 = S37_47909; ({ const Value t104525[] = {Value(0.0), Value(0.0), Value(1.0)}; invoke(t104524, NM(887), SITE(70026), t104525, uint32_t(3)); }); })); t104519->put(NM(631), Value(0.0)); t104519->put(NM(113), Value(0.0)); t104519->put(NM(119), Value(0.0)); t104519->put(NM(624), ({ const Value t104526 = S37_47909; ({ const Value t104527[] = {TX(692), TX(6216), TX(1211), TX(62)}; invoke(t104526, NM(887), SITE(70027), t104527, uint32_t(4)); }); })); t104519->put(NM(107), Value(1.0)); Value{t104519}; }), get(p_47910, NM(829), SITE(70028)), get(G.IN_865, NM(837), SITE(70029))}; invoke(t104517, NM(421), SITE(70030), t104518, uint32_t(3)); }); });
(void)({ const bool t104528 = true; set(k_47912, NM(404), Value(t104528), SITE(70031)); t104528; });
(void)({ const double t104529 = (-num(get(p_47910, NM(81), SITE(70032)))); set(k_47912, NM(85), Value(t104529), SITE(70033)); t104529; });
(void)({ const Value t104530 = k_47912; set(self, NM(2618), t104530, SITE(70034)); t104530; });
(void)({ const Value t104531 = S37_47909; ({ const Value t104532[] = {({ const Value t104533 = self; ({ const Value t104534[] = {S37_47909, k_47912}; invoke(t104533, NM(606), SITE(70035), t104534, uint32_t(2)); }); })}; invoke(t104531, NM(283), SITE(70036), t104532, uint32_t(1)); }); });
bool wide4_47913 = (({ Value t104535 = get(get(self, NM(2072), SITE(70037)), NM(169), SITE(70038)); (num(t104535) - num(get(get(self, NM(2072), SITE(70039)), NM(100), SITE(70040)))); }) > 12.5);

{ double i_47918 = 0.0; Value n3_47919 = (f7346(S37_47909) ? ({ const Value t104537 = S37_47909; ({ const Value t104538[] = {Value(0.0), Value(0.0), Value(1.0)}; invoke(t104537, NM(887), SITE(70041), t104538, uint32_t(3)); }); }) : (wide4_47913 ? ({ const Value t104539 = S37_47909; ({ const Value t104540[] = {Value(1.0), Value(2.0), Value(2.0)}; invoke(t104539, NM(887), SITE(70042), t104540, uint32_t(3)); }); }) : ({ const Value t104541 = S37_47909; ({ const Value t104542[] = {Value(0.0), Value(1.0), Value(1.0)}; invoke(t104541, NM(887), SITE(70043), t104542, uint32_t(3)); }); })));
for (; less(Value(i_47918), n3_47919, 0); (i_47918 = (i_47918 + 1.0))) {
(void)({ const Value t104543 = S37_47909; ({ const Value t104544[] = {({ const Value t104545 = self; ({ const Value t104546[] = {S37_47909, Value(true), Value(i_47918)}; invoke(t104545, NM(878), SITE(70044), t104546, uint32_t(3)); }); })}; invoke(t104543, NM(283), SITE(70045), t104544, uint32_t(1)); }); });
} }
if (wide4_47913) {
(void)({ const Value t104547 = S37_47909; ({ const Value t104548[] = {({ const Value t104549 = self; ({ const Value t104550[] = {S37_47909}; invoke(t104549, NM(522), SITE(70046), t104550, uint32_t(1)); }); })}; invoke(t104547, NM(283), SITE(70047), t104548, uint32_t(1)); }); });
}
{ for (; ; ) {
{
(void)(co_await Each{({ const Value t104552 = S37_47909; ({ const Value t104553[] = {Value(({ Value t104556 = ({ const Value t104554 = S37_47909; ({ const Value t104555[] = {Value(40.0), Value(120.0)}; invoke(t104554, NM(86), SITE(70048), t104555, uint32_t(2)); }); }); (num(t104556) / std::sqrt(num(get(get(self, NM(839), SITE(70049)), NM(455), SITE(70050))))); }))}; invoke(t104552, NM(822), SITE(70051), t104553, uint32_t(1)); }); })});
if (truthy(({ const bool t104559 = (({ Value t104557 = f7347(S37_47909, k_47912); less(t104557, Value(f7345(wide4_47913, S37_47909)), 0); }) && !truthy(get(self, NM(2616), SITE(70052)))); !t104559 ? Value(t104559) : ({ const Value t104558 = get(self, NM(839), SITE(70053)); invoke(t104558, NM(1971), SITE(70054), nullptr, uint32_t(0)); }); }))) {
(void)({ const Value t104560 = S37_47909; ({ const Value t104561[] = {({ const Value t104562 = self; ({ const Value t104563[] = {S37_47909, Value(false)}; invoke(t104562, NM(878), SITE(70055), t104563, uint32_t(2)); }); })}; invoke(t104560, NM(283), SITE(70056), t104561, uint32_t(1)); }); });
}
}
} }
co_return undefined;
}
Value w7344(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g7344(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 27141
Value w7395(const Call& c) { (void)c;   const Value x_48076 = c.fn->held_()[0]; const Value len_48055 = c.fn->held_()[1]; const Value l_48061 = c.fn->held_()[2];  Value g_48077 = c[0]; 
return ({ const bool t105237 = (equal(get(g_48077, NM(493), SITE(70551)), TX(913)) && !truthy(get(g_48077, NM(896), SITE(70552)))); !t105237 ? Value(t105237) : ({ const bool t105236 = ({ double t105233 = std::fabs((num(get(g_48077, NM(882), SITE(70553))) - num(x_48076))); (t105233 < ((num(add(get(g_48077, NM(11), SITE(70554)), len_48055)) / 2.0) + 0.6)); }); t105236 ? Value(t105236) : ({ const Value t105234 = l_48061; ({ const Value t105235[] = {Value(function(w7396, "", 1, {x_48076}, 2))}; invoke(t105234, NM(8), SITE(70555), t105235, uint32_t(1)); }); }); }); });
}
// function 27830
static Sleeper g7441(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value kind3_48277 = c.fn->held_()[0]; const Value o_48278 = c.fn->held_()[1]; Value S37_48279 = c[0]; 
Value s2_48280 = ({ const Value t105944 = S37_48279; ({ const Value t105945[] = {Value((-1.0)), Value(1.0)}; invoke(t105944, NM(887), SITE(71294), t105945, uint32_t(2)); }); }); Value X_48281 = ({ const Value t105946 = Value(function(w7442, "", 1, {S37_48279}, 2)); ({ const Value t105947[] = {Value(Jmax((-12.0), Jmin(12.0, num(get(S37_48279, NM(0), SITE(71295))))))}; call(t105946, undefined, t105947, uint32_t(1)); }); }); Value y_48282 = ({ const Value t105953 = ({ Value t105949; t105949 = ({ const Value t105950 = get(S37_48279, NM(897), SITE(71296)); const Value t105951 = get(t105950, NM(209), SITE(71297)); if (t105951.none()) goto L105948; ({ const Value t105952[] = {X_48281}; call(t105951, t105950, t105952, uint32_t(1)); }); }); L105948: t105949; }); !t105953.none() ? t105953 : Value(5.45); }); Value b_48283 = ({ const Value t105954 = S37_48279; ({ const Value t105955[] = {kind3_48277, null, made(SHAPE(1300), {Value((num(X_48281) - (num(s2_48280) * 15.0))), Value(14.25), add(y_48282, ({ const Value t105956 = S37_48279; ({ const Value t105957[] = {Value(2.5), Value(6.0)}; invoke(t105956, NM(86), SITE(71298), t105957, uint32_t(2)); }); })), s2_48280, ({ const Value t105958 = get(o_48278, NM(107), SITE(71299)); truthy(t105958) ? t105958 : Value(1.0); }), Value(0.02)})}; invoke(t105954, NM(889), SITE(71300), t105955, uint32_t(3)); }); });
(void)({ const bool t105959 = true; set(S37_48279, NM(263), Value(t105959), SITE(71301)); t105959; });
(void)(co_await Each{({ const Value t105960 = b_48283; ({ const Value t105961[] = {X_48281, y_48282, made(SHAPE(243), {Value(true)})}; invoke(t105960, NM(908), SITE(71302), t105961, uint32_t(3)); }); })});
Value T4_48284 = ({ const Value t105962 = S37_48279; ({ const Value t105963[] = {Value(18.0), Value(55.0)}; invoke(t105962, NM(86), SITE(71303), t105963, uint32_t(2)); }); });
{ double t_48286 = 0.0;
for (; less(Value(t_48286), T4_48284, 0); (void)(t_48286 = (t_48286 + 4.0))) {
{
if ((t_48286 > 13.0)) {
(void)({ const bool t105965 = false; set(S37_48279, NM(263), Value(t105965), SITE(71304)); t105965; });
}
if (truthy(({ const Value t105968 = ({ const Value t105966 = S37_48279; ({ const Value t105967[] = {Value(0.35)}; invoke(t105966, NM(571), SITE(71305), t105967, uint32_t(1)); }); }); !truthy(t105968) ? t105968 : get(o_48278, NM(870), SITE(71306)); }))) {
(void)({ const Value t105969 = S37_48279; ({ const Value t105970[] = {({ const Value t105971 = S37_48279; ({ const Value t105972[] = {get(o_48278, NM(870), SITE(71307))}; invoke(t105971, NM(887), SITE(71308), t105972, uint32_t(1)); }); }), ({ const Value t105973 = get(o_48278, NM(871), SITE(71309)); truthy(t105973) ? t105973 : Value((-16.0)); }), b_48283}; invoke(t105969, NM(870), SITE(71310), t105970, uint32_t(3)); }); });
}
if (truthy(({ const Value t105974 = S37_48279; ({ const Value t105975[] = {Value(0.3)}; invoke(t105974, NM(571), SITE(71311), t105975, uint32_t(1)); }); }))) {
(void)({ const double t105976 = (-num(get(b_48283, NM(85), SITE(71312)))); set(b_48283, NM(85), Value(t105976), SITE(71313)); t105976; });
}
(void)({ const double t105979 = (truthy(({ const Value t105977 = S37_48279; ({ const Value t105978[] = {Value(0.3)}; invoke(t105977, NM(571), SITE(71314), t105978, uint32_t(1)); }); })) ? 0.6 : 0.0); set(b_48283, NM(727), Value(t105979), SITE(71315)); t105979; });
(void)(co_await Each{({ const Value t105980 = S37_48279; ({ const Value t105981[] = {({ const Value t105982 = S37_48279; ({ const Value t105983[] = {Value(2.0), Value(5.0)}; invoke(t105982, NM(86), SITE(71316), t105983, uint32_t(2)); }); })}; invoke(t105980, NM(822), SITE(71317), t105981, uint32_t(1)); }); })});
if (truthy(({ const Value t105984 = get(get(S37_48279, NM(907), SITE(71318)), NM(753), SITE(71319)); truthy(t105984) ? t105984 : Value(less(get(get(S37_48279, NM(907), SITE(71320)), NM(915), SITE(71321)), Value(0.75), 1)); }))) {
break;
}
if (truthy(({ const Value t105985 = S37_48279; ({ const Value t105986[] = {Value(0.06)}; invoke(t105985, NM(571), SITE(71322), t105986, uint32_t(1)); }); }))) {
(void)({ const Value t105987 = S37_48279; ({ const Value t105988[] = {TX(976), get(b_48283, NM(0), SITE(71323)), Value(14.0), Value(60.0), made(SHAPE(184), {Value(0.08)})}; invoke(t105987, NM(901), SITE(71324), t105988, uint32_t(5)); }); });
}
}
} }
(void)({ const double t105989 = 0.0; set(b_48283, NM(727), Value(t105989), SITE(71325)); t105989; });
(void)(co_await Each{({ const Value t105990 = b_48283; ({ const Value t105991[] = {({ Value t105994 = get(b_48283, NM(0), SITE(71326)); add(t105994, Value((num(({ const Value t105992 = S37_48279; ({ const Value t105993[] = {Value((-1.0)), Value(1.0)}; invoke(t105992, NM(887), SITE(71327), t105993, uint32_t(2)); }); })) * 17.0))); }), add(y_48282, ({ const Value t105995 = S37_48279; ({ const Value t105996[] = {Value(3.0), Value(7.0)}; invoke(t105995, NM(86), SITE(71328), t105996, uint32_t(2)); }); })), made(SHAPE(244), {Value(false)})}; invoke(t105990, NM(908), SITE(71329), t105991, uint32_t(3)); }); })});
(void)({ const bool t105997 = true; set(b_48283, NM(896), Value(t105997), SITE(71330)); t105997; });
co_return undefined;
}
Value w7441(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g7441(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 27871
static Sleeper g7446(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value o_48294 = c.fn->held_()[0]; Value S37_48295 = c[0]; 
Value a2_48296 = ({ const Value t106073 = S37_48295; ({ const Value t106074[] = {({ Obj* t106075 = object(2); copyInto(t106075, ({ const Value t106076 = S37_48295; ({ const Value t106077[] = {({ const Value t106078 = get(o_48294, NM(877), SITE(71387)); truthy(t106078) ? t106078 : TX(653); })}; invoke(t106076, NM(877), SITE(71388), t106077, uint32_t(1)); }); })); copyInto(t106075, get(o_48294, NM(351), SITE(71389))); Value{t106075}; }), TX(35)}; invoke(t106073, NM(888), SITE(71390), t106074, uint32_t(2)); }); });
(void)({ const Value t106079 = get(o_48294, NM(10), SITE(71391)); set(a2_48296, NM(10), t106079, SITE(71392)); t106079; });
bool st4_48297 = !equal(get(o_48294, NM(512), SITE(71393)), Value(false));
(void)(co_await Each{({ const Value t106080 = a2_48296; ({ const Value t106081[] = {get(S37_48295, NM(0), SITE(71394)), get(S37_48295, NM(74), SITE(71395))}; invoke(t106080, NM(886), SITE(71396), t106081, uint32_t(2)); }); })});
Value t_48298 = ({ const bool t106084 = st4_48297; !t106084 ? Value(t106084) : ({ const Value t106082 = S37_48295; ({ const Value t106083[] = {TX(1025), get(S37_48295, NM(0), SITE(71397)), add(get(S37_48295, NM(74), SITE(71398)), Value(0.05))}; invoke(t106082, NM(895), SITE(71399), t106083, uint32_t(3)); }); }); }); Value h4_48299 = ({ const Value t106085 = S37_48295; ({ const Value t106086[] = {({ const Value t106087 = get(o_48294, NM(204), SITE(71400)); truthy(t106087) ? t106087 : TX(729); }), add(get(S37_48295, NM(0), SITE(71401)), Value(0.8)), Value((num(get(S37_48295, NM(74), SITE(71402))) - 0.08)), made(SHAPE(1301), {Value(0.0)})}; invoke(t106085, NM(895), SITE(71403), t106086, uint32_t(4)); }); });
(void)({ const double t106088 = 1.0; set(a2_48296, NM(85), Value(t106088), SITE(71404)); t106088; });
(void)({ const Value t106090 = ({ const Value t106089 = get(o_48294, NM(84), SITE(71405)); set(a2_48296, NM(84), t106089, SITE(71406)); t106089; }); set(a2_48296, NM(433), t106090, SITE(71407)); t106090; });
Value off3_48300 = ({ const Value t106091 = S37_48295; ({ const Value t106092[] = {get(o_48294, NM(870), SITE(71408)), a2_48296, ({ const Value t106093 = get(o_48294, NM(871), SITE(71409)); truthy(t106093) ? t106093 : Value((-12.0)); })}; invoke(t106091, NM(905), SITE(71410), t106092, uint32_t(3)); }); }); Value more7_48301 = Value(array()); Value T4_48302 = ({ const Value t106094 = S37_48295; ({ const Value t106095[] = {({ const Value t106096 = get(o_48294, NM(127), SITE(71411)); truthy(t106096) ? t106096 : Value(45.0); }), ({ const Value t106097 = get(o_48294, NM(479), SITE(71412)); truthy(t106097) ? t106097 : Value(95.0); })}; invoke(t106094, NM(86), SITE(71413), t106095, uint32_t(2)); }); }); Value t0_48303 = get(S37_48295, NM(93), SITE(71414));
double n3_48304 = 0.0;
while (less(Value((num(get(S37_48295, NM(93), SITE(71415))) - num(t0_48303))), T4_48302, 0)) {
{
(void)(co_await Each{({ const Value t106098 = S37_48295; ({ const Value t106099[] = {({ const Value t106100 = S37_48295; ({ const Value t106101[] = {Value(3.0), Value(9.0)}; invoke(t106100, NM(86), SITE(71416), t106101, uint32_t(2)); }); })}; invoke(t106098, NM(822), SITE(71417), t106099, uint32_t(1)); }); })});
if (truthy(({ const bool t106106 = less(lengthOf(({ const Value t106102 = more7_48301; ({ const Value t106103[] = {Value(function(w7447, "", 1, {}, 2))}; invoke(t106102, NM(4), SITE(71418), t106103, uint32_t(1)); }); }), SITE(71419)), Value(3.0), 0); !t106106 ? Value(t106106) : ({ const Value t106104 = S37_48295; ({ const Value t106105[] = {Value(0.75)}; invoke(t106104, NM(571), SITE(71420), t106105, uint32_t(1)); }); }); }))) {
{
double i_48306 = (n3_48304 = (n3_48304 + 1.0));
(void)({ const Value t106107 = more7_48301; ({ const Value t106108[] = {({ const Value t106109 = S37_48295; ({ const Value t106110[] = {({ const Value t106111 = Value(function(w7448, "", 0, {S37_48295, Value(i_48306), o_48294, h4_48299}, 0)); call(t106111, undefined, nullptr, uint32_t(0)); })}; invoke(t106109, NM(283), SITE(71421), t106110, uint32_t(1)); }); })}; invoke(t106107, NM(5), SITE(71422), t106108, uint32_t(1)); }); });
}
}
}
}
(void)call(off3_48300, undefined, nullptr, uint32_t(0));
(void)({ const double t106112 = 0.0; set(a2_48296, NM(433), Value(t106112), SITE(71423)); t106112; });
(void)({ const Value t106113 = TX(48); set(a2_48296, NM(84), t106113, SITE(71424)); t106113; });
if (truthy(({ const Value t106114 = more7_48301; ({ const Value t106115[] = {Value(function(w7449, "", 1, {}, 2))}; invoke(t106114, NM(8), SITE(71425), t106115, uint32_t(1)); }); }))) {
(void)({ const Value t106116 = S37_48295; ({ const Value t106117[] = {TX(946), Value((-16.0)), a2_48296}; invoke(t106116, NM(870), SITE(71426), t106117, uint32_t(3)); }); });
}
(void)(co_await Each{({ const Value t106118 = a2_48296; ({ const Value t106119[] = {TX(889), Value(2.4)}; invoke(t106118, NM(890), SITE(71427), t106119, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t106120 = S37_48295; ({ const Value t106121[] = {Value(function(w7450, "", 0, {more7_48301}, 2)), Value(45.0)}; invoke(t106120, NM(903), SITE(71428), t106121, uint32_t(2)); }); })});
(void)({ const bool t106122 = true; set(h4_48299, NM(896), Value(t106122), SITE(71429)); t106122; });
if (truthy(t_48298)) {
(void)({ const bool t106123 = true; set(t_48298, NM(896), Value(t106123), SITE(71430)); t106123; });
}
(void)(co_await Each{({ const Value t106124 = a2_48296; ({ const Value t106125[] = {TX(769), Value(1.4)}; invoke(t106124, NM(890), SITE(71431), t106125, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t106126 = a2_48296; invoke(t106126, NM(892), SITE(71432), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w7446(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g7446(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// side 34043
Value w7647(const Call& c) { Globals& G = *now_; (void)c;   const Value g_48900 = c.fn->held_()[0]; const bool near11_48903 = truthy(c.fn->held_()[1]);   
double w_48904 = ((num(({ const Value t109236[] = {g_48900}; call(G.width_827, undefined, t109236, uint32_t(1)); })) / 2.0) + 0.42);
return ({ double t109239 = f7644(g_48900); add(Value(t109239), (near11_48903 ? Value((-num(({ const Value t109237[] = {Value(1.35), Value(w_48904)}; call(G.max8_974, undefined, t109237, uint32_t(2)); })))) : ({ const Value t109238[] = {Value(1.45), Value(w_48904)}; call(G.max8_974, undefined, t109238, uint32_t(2)); }))); });
}
// at11 34551
Value f7736(Value q2_49208, Box* x_49178, Value x12_49168, Box* z_49179, Value z1_49169) { Globals& G = *now_; 
return ({ Value t110134 = x_49178->v; add(t110134, Value(({ double t110133 = (num(x12_49168) - num(x_49178->v)); (t110133 * num(({ const Value t110130[] = {Value(({ double t110132 = (num(q2_49208) - num(z_49179->v)); (t110132 / ({ const double t110131 = (num(z1_49169) - num(z_49179->v)); truthy(t110131) ? t110131 : 0.000001; })); }))}; call(G.clamp5_979, undefined, t110130, uint32_t(1)); }))); }))); });
}
// alone 34580
Value w7746(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_49221 = c[0]; Value a2_49222 = c[1]; 
Value P14_49223 = get(self, NM(897), SITE(74611));
if (!truthy(P14_49223)) {
return undefined;
}
(void)({ Value t110178 = ({ Obj* t110165 = object(2); copyInto(t110165, K_49221); t110165->put(NM(839), self); Value{t110165}; }); Value t110179 = ({ const Value t110166 = K_49221; ({ const Value t110167[] = {({ Value t110168 = get(P14_49223, NM(81), SITE(74612)); add(t110168, get(a2_49222, NM(0), SITE(74613))); }), get(a2_49222, NM(74), SITE(74614))}; invoke(t110166, NM(260), SITE(74615), t110167, uint32_t(2)); }); }); Value t110180 = ({ const Value t110169 = K_49221; ({ const Value t110170[] = {({ Value t110175 = ({ const Value t110171 = get(K_49221, NM(90), SITE(74616)); ({ const Value t110172[] = {({ Value t110173 = get(P14_49223, NM(81), SITE(74617)); add(t110173, get(a2_49222, NM(0), SITE(74618))); })}; invoke(t110171, NM(338), SITE(74619), t110172, uint32_t(1)); }); }); add(t110175, ({ const Value t110174 = get(a2_49222, NM(603), SITE(74620)); truthy(t110174) ? t110174 : Value(0.0); })); }), get(a2_49222, NM(74), SITE(74621))}; invoke(t110169, NM(261), SITE(74622), t110170, uint32_t(2)); }); }); f1412(t110178, a2_49222, t110179, t110180, ({ Value t110177 = get(K_49221, NM(154), SITE(74623)); (num(t110177) / num(({ Value t110176 = get(a2_49222, NM(74), SITE(74624)); add(t110176, get(K_49221, NM(249), SITE(74625))); }))); })); });
return undefined;
}
// stool 34819
Value w7784(const Call& c) { Globals& G = *now_; (void)c;     Value K_49429 = c[0]; Value a2_49430 = c[1]; Value x_49431 = c[2]; Value y_49432 = c[3]; Value m3_49433 = c[4]; Value t_49434 = c[5]; Value line8_49435 = c[6]; 
Value P14_49436 = ({ const Value t110499[] = {K_49429, a2_49430, x_49431, y_49432, m3_49433, line8_49435}; call(G.pen2_997, undefined, t110499, uint32_t(6)); });
(void)({ const Value t110500 = P14_49436; ({ const Value t110501[] = {listed({listed({Value((-0.17)), Value(0.4)}), listed({Value(0.17), Value(0.4)}), listed({Value(0.21), Value(0.0)}), listed({Value((-0.21)), Value(0.0)})}), ({ const Value t110502[] = {({ const Value t110503 = get(a2_49430, NM(121), SITE(74805)); truthy(t110503) ? t110503 : TX(810); })}; call(t_49434, undefined, t110502, uint32_t(1)); })}; invoke(t110500, NM(242), SITE(74806), t110501, uint32_t(2)); }); });
return undefined;
}
// sign 34888
Value w7804(const Call& c) { Globals& G = *now_; (void)c;     Value K_49583 = c[0]; Value a2_49584 = c[1]; Value x_49585 = c[2]; Value y_49586 = c[3]; Value m3_49587 = c[4]; Value t_49588 = c[5]; Value line8_49589 = c[6]; 
Value P14_49590 = ({ const Value t110631[] = {K_49583, a2_49584, x_49585, y_49586, m3_49587, line8_49589}; call(G.pen2_997, undefined, t110631, uint32_t(6)); });
(void)({ const Value t110632 = P14_49590; ({ const Value t110633[] = {listed({listed({Value((-0.35)), Value(0.0)}), listed({Value((-0.2)), Value(0.95)}), listed({Value(0.2), Value(0.95)}), listed({Value(0.35), Value(0.0)})}), ({ const Value t110634[] = {TX(6316)}; call(t_49588, undefined, t110634, uint32_t(1)); })}; invoke(t110632, NM(242), SITE(74854), t110633, uint32_t(2)); }); });
(void)({ const Value t110635 = P14_49590; ({ const Value t110636[] = {Value((-0.2)), Value(0.35), Value(0.4), Value(0.45), ({ const Value t110637[] = {TX(6317)}; call(t_49588, undefined, t110637, uint32_t(1)); }), Value(false)}; invoke(t110635, NM(204), SITE(74855), t110636, uint32_t(6)); }); });
return undefined;
}
// function 35206
Value w7840(const Call& c) { (void)c;   const Value K_49846 = c.fn->held_()[0];  Value g_49847 = c[0]; 
return made(SHAPE(1348), {get(g_49847, NM(74), SITE(75268)), g_49847, Value(function(w7841, "draw", 0, {K_49846, g_49847}, 2))});
}
// helicopter 35444
Value w7847(const Call& c) { Globals& G = *now_; (void)c;     Value c2_49887 = c[0]; Value x_49888 = c[1]; Value y_49889 = c[2]; Value m3_49890 = c[3]; Value d_49891 = c[4]; Value o_49892 = c[5]; 
double k_49893 = Jmax(num(m3_49890), 0.8);
(void)({ const Value t111461 = c2_49887; invoke(t111461, NM(54), SITE(75451), nullptr, uint32_t(0)); });
(void)({ const Value t111462 = c2_49887; ({ const Value t111463[] = {x_49888, y_49889}; invoke(t111462, NM(153), SITE(75452), t111463, uint32_t(2)); }); });
(void)({ const Value t111464 = c2_49887; ({ const Value t111465[] = {Value((num(d_49891) * 0.07))}; invoke(t111464, NM(526), SITE(75453), t111465, uint32_t(1)); }); });
(void)({ const Value t111466 = c2_49887; ({ const Value t111467[] = {Value((num(d_49891) * k_49893)), Value(k_49893)}; invoke(t111466, NM(128), SITE(75454), t111467, uint32_t(2)); }); });
(void)({ const Value t111470 = ({ const Value t111468 = o_49892; ({ const Value t111469[] = {(less(get(o_49892, NM(958), SITE(75455)), Value(0.5), 0) ? listed({Value(204.0), Value(60.0), Value(46.0)}) : listed({Value(226.0), Value(190.0), Value(60.0)}))}; invoke(t111468, NM(199), SITE(75456), t111469, uint32_t(1)); }); }); set(c2_49887, NM(49), t111470, SITE(75457)); t111470; });
(void)({ const Value t111471 = get(o_49892, NM(196), SITE(75458)); set(c2_49887, NM(131), t111471, SITE(75459)); t111471; });
(void)({ const double t111472 = (0.7 / k_49893); set(c2_49887, NM(135), Value(t111472), SITE(75460)); t111472; });
(void)({ const Value t111473 = c2_49887; invoke(t111473, NM(132), SITE(75461), nullptr, uint32_t(0)); });
(void)({ const Value t111474 = c2_49887; ({ const Value t111475[] = {Value(2.9), Value(0.5)}; invoke(t111474, NM(139), SITE(75462), t111475, uint32_t(2)); }); });
(void)({ const Value t111476 = c2_49887; ({ const Value t111477[] = {Value(2.7), Value((-1.0)), Value(1.1), Value((-1.2))}; invoke(t111476, NM(322), SITE(75463), t111477, uint32_t(4)); }); });
(void)({ const Value t111478 = c2_49887; ({ const Value t111479[] = {Value((-1.2)), Value((-1.1))}; invoke(t111478, NM(138), SITE(75464), t111479, uint32_t(2)); }); });
(void)({ const Value t111480 = c2_49887; ({ const Value t111481[] = {Value((-6.0)), Value((-0.6))}; invoke(t111480, NM(138), SITE(75465), t111481, uint32_t(2)); }); });
(void)({ const Value t111482 = c2_49887; ({ const Value t111483[] = {Value((-6.6)), Value((-1.8))}; invoke(t111482, NM(138), SITE(75466), t111483, uint32_t(2)); }); });
(void)({ const Value t111484 = c2_49887; ({ const Value t111485[] = {Value((-6.1)), Value((-1.8))}; invoke(t111484, NM(138), SITE(75467), t111485, uint32_t(2)); }); });
(void)({ const Value t111486 = c2_49887; ({ const Value t111487[] = {Value((-5.4)), Value((-0.2))}; invoke(t111486, NM(138), SITE(75468), t111487, uint32_t(2)); }); });
(void)({ const Value t111488 = c2_49887; ({ const Value t111489[] = {Value((-1.3)), Value(0.7)}; invoke(t111488, NM(138), SITE(75469), t111489, uint32_t(2)); }); });
(void)({ const Value t111490 = c2_49887; ({ const Value t111491[] = {Value(1.2), Value(1.2), Value(2.9), Value(0.5)}; invoke(t111490, NM(322), SITE(75470), t111491, uint32_t(4)); }); });
(void)({ const Value t111492 = c2_49887; invoke(t111492, NM(134), SITE(75471), nullptr, uint32_t(0)); });
(void)({ const Value t111493 = c2_49887; invoke(t111493, NM(136), SITE(75472), nullptr, uint32_t(0)); });
(void)({ const Value t111496 = ({ const Value t111494 = o_49892; ({ const Value t111495[] = {listed({Value(58.0), Value(74.0), Value(86.0)})}; invoke(t111494, NM(199), SITE(75473), t111495, uint32_t(1)); }); }); set(c2_49887, NM(49), t111496, SITE(75474)); t111496; });
(void)({ const Value t111497 = c2_49887; invoke(t111497, NM(132), SITE(75475), nullptr, uint32_t(0)); });
(void)({ const Value t111498 = c2_49887; ({ const Value t111499[] = {Value(2.6), Value((-0.1))}; invoke(t111498, NM(139), SITE(75476), t111499, uint32_t(2)); }); });
(void)({ const Value t111500 = c2_49887; ({ const Value t111501[] = {Value(2.2), Value((-0.95)), Value(1.2), Value((-0.98))}; invoke(t111500, NM(322), SITE(75477), t111501, uint32_t(4)); }); });
(void)({ const Value t111502 = c2_49887; ({ const Value t111503[] = {Value(0.5), Value((-0.98))}; invoke(t111502, NM(138), SITE(75478), t111503, uint32_t(2)); }); });
(void)({ const Value t111504 = c2_49887; ({ const Value t111505[] = {Value(0.5), Value((-0.1))}; invoke(t111504, NM(138), SITE(75479), t111505, uint32_t(2)); }); });
(void)({ const Value t111506 = c2_49887; invoke(t111506, NM(137), SITE(75480), nullptr, uint32_t(0)); });
(void)({ const Value t111507 = c2_49887; ({ const Value t111508[] = {Value((-0.9)), Value((-0.9)), Value(1.1), Value(0.7)}; invoke(t111507, NM(227), SITE(75481), t111508, uint32_t(4)); }); });
(void)({ const Value t111509 = c2_49887; invoke(t111509, NM(134), SITE(75482), nullptr, uint32_t(0)); });
(void)({ const Value t111510 = c2_49887; invoke(t111510, NM(132), SITE(75483), nullptr, uint32_t(0)); });
(void)({ const Value t111511 = c2_49887; ({ const Value t111512[] = {Value((-6.3)), Value((-1.3)), Value(0.75), Value(0.0), Value(G.TAU19_1003)}; invoke(t111511, NM(146), SITE(75484), t111512, uint32_t(5)); }); });
(void)({ const Value t111513 = c2_49887; ({ const Value t111514[] = {Value((-1.6)), Value(1.6)}; invoke(t111513, NM(139), SITE(75485), t111514, uint32_t(2)); }); });
(void)({ const Value t111515 = c2_49887; ({ const Value t111516[] = {Value(2.2), Value(1.6)}; invoke(t111515, NM(138), SITE(75486), t111516, uint32_t(2)); }); });
(void)({ const Value t111517 = c2_49887; ({ const Value t111518[] = {Value((-0.6)), Value(0.9)}; invoke(t111517, NM(139), SITE(75487), t111518, uint32_t(2)); }); });
(void)({ const Value t111519 = c2_49887; ({ const Value t111520[] = {Value((-0.7)), Value(1.6)}; invoke(t111519, NM(138), SITE(75488), t111520, uint32_t(2)); }); });
(void)({ const Value t111521 = c2_49887; ({ const Value t111522[] = {Value(1.2), Value(0.9)}; invoke(t111521, NM(139), SITE(75489), t111522, uint32_t(2)); }); });
(void)({ const Value t111523 = c2_49887; ({ const Value t111524[] = {Value(1.3), Value(1.6)}; invoke(t111523, NM(138), SITE(75490), t111524, uint32_t(2)); }); });
(void)({ const Value t111525 = c2_49887; ({ const Value t111526[] = {Value(0.0), Value((-1.2))}; invoke(t111525, NM(139), SITE(75491), t111526, uint32_t(2)); }); });
(void)({ const Value t111527 = c2_49887; ({ const Value t111528[] = {Value(0.0), Value((-1.8))}; invoke(t111527, NM(138), SITE(75492), t111528, uint32_t(2)); }); });
(void)({ const Value t111529 = c2_49887; invoke(t111529, NM(136), SITE(75493), nullptr, uint32_t(0)); });
double w_49894 = (5.4 * std::cos((num(get(o_49892, NM(94), SITE(75494))) * 31.0)));
(void)({ const double t111530 = 0.35; set(c2_49887, NM(151), Value(t111530), SITE(75495)); t111530; });
(void)({ const Value t111531 = get(o_49892, NM(196), SITE(75496)); set(c2_49887, NM(49), t111531, SITE(75497)); t111531; });
(void)({ const Value t111532 = c2_49887; ({ const Value t111533[] = {Value((-5.4)), Value((-1.92)), Value(10.8), Value(0.16)}; invoke(t111532, NM(235), SITE(75498), t111533, uint32_t(4)); }); });
(void)({ const double t111534 = 1.0; set(c2_49887, NM(151), Value(t111534), SITE(75499)); t111534; });
(void)({ const Value t111535 = c2_49887; invoke(t111535, NM(132), SITE(75500), nullptr, uint32_t(0)); });
(void)({ const Value t111536 = c2_49887; ({ const Value t111537[] = {Value((-w_49894)), Value((-1.85))}; invoke(t111536, NM(139), SITE(75501), t111537, uint32_t(2)); }); });
(void)({ const Value t111538 = c2_49887; ({ const Value t111539[] = {Value(w_49894), Value((-1.85))}; invoke(t111538, NM(138), SITE(75502), t111539, uint32_t(2)); }); });
(void)({ const Value t111540 = c2_49887; invoke(t111540, NM(136), SITE(75503), nullptr, uint32_t(0)); });
(void)({ const Value t111541 = c2_49887; invoke(t111541, NM(61), SITE(75504), nullptr, uint32_t(0)); });
if (less(get(o_49892, NM(179), SITE(75505)), Value(0.1), 1)) {
(void)({ const Value t111542[] = {c2_49887, x_49888, y_49889, o_49892}; call(G.blink_1006, undefined, t111542, uint32_t(4)); });
}
return undefined;
}
// function 35567
Value w7854(const Call& c) { (void)c;     const Value t111653 = listOf(c[0]); Value x_49937 = element(t111653, 0.0); Value y_49938 = element(t111653, 1.0); Value a2_49939 = element(t111653, 2.0); Value b_49940 = element(t111653, 3.0); Value t111654 = element(t111653, 4.0); if (t111654.undef()) t111654 = Value(0.0); Value k_49941 = t111654; 
return glue({TX(2295), x_49937, TX(183), y_49938, TX(1501), add(Value((num(add(x_49937, a2_49939)) / 2.0)), k_49941), TX(183), Value((num(add(y_49938, b_49940)) / 2.0)), TX(183), a2_49939, TX(183), b_49940});
}
// constructor 36279
Value w7861(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value w_49969 = c[0]; 
(void)({ const Value t111685 = w_49969; set(self, NM(32), t111685, SITE(75594)); t111685; });
(void)({ const Value t111686 = null; set(self, NM(93), t111686, SITE(75595)); t111686; });
(void)({ const double t111687 = 0.0; set(self, NM(81), Value(t111687), SITE(75596)); t111687; });
(void)({ const double t111688 = 0.0; set(self, NM(141), Value(t111688), SITE(75597)); t111688; });
(void)({ const Value t111689 = construct(global(NM(369), SITE(75598)), nullptr, uint32_t(0)); set(self, NM(757), t111689, SITE(75599)); t111689; });
(void)({ const Value t111690 = construct(global(NM(369), SITE(75600)), nullptr, uint32_t(0)); set(self, NM(825), t111690, SITE(75601)); t111690; });
(void)({ const Value t111691 = construct(global(NM(369), SITE(75602)), nullptr, uint32_t(0)); set(self, NM(768), t111691, SITE(75603)); t111691; });
(void)({ const double t111692 = 0.0; set(self, NM(1420), Value(t111692), SITE(75604)); t111692; });
(void)({ const double t111693 = 0.0; set(self, NM(179), Value(t111693), SITE(75605)); t111693; });
return self;
}
// function 36401
Value w7877(const Call& c) { (void)c;   const Value q2_50056 = c.fn->held_()[0]; const Value a2_50061 = c.fn->held_()[1]; const Value b_50062 = c.fn->held_()[2]; const Value K_50040 = c.fn->held_()[3]; const double T4_50067 = num(c.fn->held_()[4]);  Value x_50070 = c[0]; Value y_50071 = c[1]; 
return Value(({ double t111940 = f7876(x_50070, q2_50056, a2_50061, b_50062, K_50040, T4_50067); (t111940 - f7876(y_50071, q2_50056, a2_50061, b_50062, K_50040, T4_50067)); }));
}
// hills 37846
Value w7911(const Call& c) { (void)c;     Value x_50192 = c[0]; Value w_50193 = c[1]; Value h4_50194 = c[2]; Value y_50195 = c[3]; Value a2_50196 = c[4]; Value col_50197 = c[5]; Value r_50198 = c[6]; 
(void)({ const Value t112136 = col_50197; set(x_50192, NM(49), t112136, SITE(75998)); t112136; });
(void)({ const Value t112137 = x_50192; invoke(t112137, NM(132), SITE(75999), nullptr, uint32_t(0)); });
(void)({ const Value t112138 = x_50192; ({ const Value t112139[] = {Value(0.0), h4_50194}; invoke(t112138, NM(139), SITE(76000), t112139, uint32_t(2)); }); });
{ double i_50199 = 0.0;
for (; (i_50199 <= 24.0); (i_50199 = (i_50199 + 1.0))) {
(void)({ const Value t112141 = x_50192; ({ const Value t112142[] = {Value(((num(w_50193) * i_50199) / 24.0)), Value(({ double t112144 = (num(h4_50194) * num(y_50195)); (t112144 + ({ double t112143 = (num(a2_50196) * num(h4_50194)); (t112143 * (num(call(r_50198, undefined, nullptr, uint32_t(0))) - 0.5)); })); }))}; invoke(t112141, NM(138), SITE(76001), t112142, uint32_t(2)); }); });
} }
(void)({ const Value t112145 = x_50192; ({ const Value t112146[] = {w_50193, h4_50194}; invoke(t112145, NM(138), SITE(76002), t112146, uint32_t(2)); }); });
(void)({ const Value t112147 = x_50192; invoke(t112147, NM(134), SITE(76003), nullptr, uint32_t(0)); });
return undefined;
}
// function 41236
Value w7973(const Call& c) { (void)c;     const Value t112691 = listOf(c[0]); Value x_50481 = element(t112691, 0.0); Value y_50482 = element(t112691, 1.0); 
return made(SHAPE(70), {Value((num(x_50481) / 100.0)), Value((num(y_50482) / 100.0))});
}
// function 43271
Value w8047(const Call& c) { (void)c;      
return Value(1.8);
}
// function 43640
Value w8121(const Call& c) { (void)c;     Value p_51173 = c[0]; Value q3_51174 = c[1]; 
return (({ double t114016 = ({ Value t114014 = get(q3_51174, NM(169), SITE(77002)); (num(t114014) - num(get(q3_51174, NM(100), SITE(77003)))); }); (t114016 > ({ Value t114015 = get(p_51173, NM(169), SITE(77004)); (num(t114015) - num(get(p_51173, NM(100), SITE(77005)))); })); }) ? q3_51174 : p_51173);
}
// con 44680
Value w8161(const Call& c) { Globals& G = *now_; (void)c;     Value W6_51561 = c[0]; Value seed2_51562 = c[1]; Value ph_51563 = c[2]; 
Value r_51564 = ({ const Value t114530[] = {seed2_51562, Value(22.0)}; call(G.dice4_1202, undefined, t114530, uint32_t(2)); }); Value a2_51565 = ({ const Value t114531[] = {Value((-0.13)), Value(0.13)}; call(r_51564, undefined, t114531, uint32_t(2)); }); Value w_51566 = ({ const Value t114532[] = {Value(0.05), Value(0.13)}; call(r_51564, undefined, t114532, uint32_t(2)); }); Value s2_51567 = ({ const Value t114533[] = {Value(0.0), Value(9.0)}; call(r_51564, undefined, t114533, uint32_t(2)); }); Value old2_51568 = ({ const Value t114534[] = {Value(0.3), Value(1.0)}; call(r_51564, undefined, t114534, uint32_t(2)); });
return Value(function(w8162, "", 2, {W6_51561, a2_51565, s2_51567, w_51566, ph_51563, old2_51568}, 2));
}
// ducks 47384
Value w8328(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_52487 = c[0]; Value q2_52488 = c[1]; 
if (less(({ const Value t117330[] = {get(get(self, NM(32), SITE(79344)), NM(72), SITE(79345)), Value(1350.0), Value(Jround(num(get(q2_52488, NM(81), SITE(79346)))))}; call(G.hash_29, undefined, t117330, uint32_t(3)); }), Value(0.4), 1)) {
return undefined;
}
const Value t117331 = K_52487; needObject(t117331); Value c2_52489 = get(t117331, NM(99), SITE(79347)); Value time_52490 = get(t117331, NM(94), SITE(79348)); double z_52491 = 33.4; double m3_52492 = ({ Value t117332 = get(K_52487, NM(154), SITE(79349)); (num(t117332) / num(add(Value(z_52491), get(K_52487, NM(249), SITE(79350))))); }); double W6_52493 = ({ Value t117333 = get(q2_52488, NM(479), SITE(79351)); (num(t117333) - num(get(q2_52488, NM(127), SITE(79352)))); }); double A3_52494 = ({ Value t117336 = ({ const Value t117334[] = {Value(W6_52493), Value(14.0), Value(24.0)}; call(G.ease_28, undefined, t117334, uint32_t(3)); }); (num(t117336) * num(({ const Value t117335[] = {get(get(get(get(self, NM(32), SITE(79353)), NM(383), SITE(79354)), NM(336), SITE(79355)), NM(212), SITE(79356)), Value(3.0), Value(8.0)}; call(G.ease_28, undefined, t117335, uint32_t(3)); }))); });
if ((A3_52494 < 0.02)) {
return undefined;
}
Value was_52495 = get(c2_52489, NM(151), SITE(79357));
(void)({ const double t117337 = (num(was_52495) * A3_52494); set(c2_52489, NM(151), Value(t117337), SITE(79358)); t117337; });
double T4_52496 = (W6_52493 / 0.55); double u_52497 = Jmod(num(({ double t117339 = (num(time_52490) / T4_52496); add(Value(t117339), ({ const Value t117338[] = {Value(double(i32(num(get(q2_52488, NM(81), SITE(79359)))) | i32(0.0))), Value(5.0)}; call(G.hash_29, undefined, t117338, uint32_t(2)); })); })), 2.0); double dir_52498 = ((u_52497 < 1.0) ? 1.0 : (-1.0)); Value X_52499 = add(add(get(q2_52488, NM(127), SITE(79360)), Value(5.0)), Value(((W6_52493 - 10.0) * ((u_52497 < 1.0) ? u_52497 : (2.0 - u_52497)))));
(void)({ const Value t117340 = get(K_52487, NM(196), SITE(79361)); set(c2_52489, NM(131), t117340, SITE(79362)); t117340; });
(void)({ const Value t117342 = ({ const Value t117341 = TX(70); set(c2_52489, NM(130), t117341, SITE(79363)); t117341; }); set(c2_52489, NM(129), t117342, SITE(79364)); t117342; });
{ double i_52500 = 0.0;
for (; (i_52500 < 6.0); (i_52500 = (i_52500 + 1.0))) {
{
double k_52501 = (truthy(i_52500) ? 0.5 : 1.0); Value x_52502 = ({ const Value t117344 = K_52487; ({ const Value t117345[] = {Value((num(X_52499) - (dir_52498 * (truthy(i_52500) ? (0.7 + (i_52500 * 0.62)) : 0.0)))), Value(z_52491)}; invoke(t117344, NM(260), SITE(79365), t117345, uint32_t(2)); }); }); Value y_52503 = ({ Value t117349 = ({ const Value t117346 = K_52487; ({ const Value t117347[] = {get(q2_52488, NM(38), SITE(79366)), Value(z_52491)}; invoke(t117346, NM(261), SITE(79367), t117347, uint32_t(2)); }); }); add(t117349, Value((0.5 * std::sin(({ double t117348 = (num(time_52490) * 2.4); (t117348 + i_52500); }))))); });
if ((less(x_52502, Value((num(get(get(K_52487, NM(204), SITE(79368)), NM(0), SITE(79369))) - 10.0)), 0) || less(x_52502, add(get(K_52487, NM(264), SITE(79370)), Value(10.0)), 1))) {
continue;
}
(void)({ const Value t117350 = c2_52489; invoke(t117350, NM(54), SITE(79371), nullptr, uint32_t(0)); });
(void)({ const Value t117351 = c2_52489; ({ const Value t117352[] = {x_52502, y_52503}; invoke(t117351, NM(153), SITE(79372), t117352, uint32_t(2)); }); });
(void)({ const Value t117353 = c2_52489; ({ const Value t117354[] = {Value((((dir_52498 * m3_52492) * k_52501) * 1.35)), Value((((-m3_52492) * k_52501) * 1.35))}; invoke(t117353, NM(128), SITE(79373), t117354, uint32_t(2)); }); });
(void)({ const double t117355 = ((0.7 / m3_52492) / k_52501); set(c2_52489, NM(135), Value(t117355), SITE(79374)); t117355; });
(void)({ const Value t117358 = ({ const Value t117356 = self; ({ const Value t117357[] = {K_52487, Value(z_52491), (truthy(i_52500) ? listed({Value(206.0), Value(178.0), Value(84.0)}) : listed({Value(122.0), Value(92.0), Value(62.0)}))}; invoke(t117356, NM(229), SITE(79375), t117357, uint32_t(3)); }); }); set(c2_52489, NM(49), t117358, SITE(79376)); t117358; });
(void)({ const Value t117359 = c2_52489; invoke(t117359, NM(132), SITE(79377), nullptr, uint32_t(0)); });
(void)({ const Value t117360 = c2_52489; ({ const Value t117361[] = {Value((-0.32)), Value(0.16)}; invoke(t117360, NM(139), SITE(79378), t117361, uint32_t(2)); }); });
(void)({ const Value t117362 = c2_52489; ({ const Value t117363[] = {Value((-0.2)), Value((-0.02)), Value(0.06), Value(0.0)}; invoke(t117362, NM(322), SITE(79379), t117363, uint32_t(4)); }); });
(void)({ const Value t117364 = c2_52489; ({ const Value t117365[] = {Value(0.24), Value(0.02), Value(0.22), Value(0.16)}; invoke(t117364, NM(322), SITE(79380), t117365, uint32_t(4)); }); });
(void)({ const Value t117366 = c2_52489; ({ const Value t117367[] = {Value(0.2), Value(0.3)}; invoke(t117366, NM(138), SITE(79381), t117367, uint32_t(2)); }); });
(void)({ const Value t117368 = c2_52489; ({ const Value t117369[] = {Value(0.3), Value(0.42), Value(0.18), Value(0.46)}; invoke(t117368, NM(322), SITE(79382), t117369, uint32_t(4)); }); });
(void)({ const Value t117370 = c2_52489; ({ const Value t117371[] = {Value(0.06), Value(0.46), Value(0.08), Value(0.32)}; invoke(t117370, NM(322), SITE(79383), t117371, uint32_t(4)); }); });
(void)({ const Value t117372 = c2_52489; ({ const Value t117373[] = {Value(0.06), Value(0.2)}; invoke(t117372, NM(138), SITE(79384), t117373, uint32_t(2)); }); });
(void)({ const Value t117374 = c2_52489; ({ const Value t117375[] = {Value((-0.1)), Value(0.22), Value((-0.32)), Value(0.16)}; invoke(t117374, NM(322), SITE(79385), t117375, uint32_t(4)); }); });
(void)({ const Value t117376 = c2_52489; invoke(t117376, NM(137), SITE(79386), nullptr, uint32_t(0)); });
(void)({ const Value t117377 = c2_52489; invoke(t117377, NM(134), SITE(79387), nullptr, uint32_t(0)); });
(void)({ const Value t117378 = c2_52489; invoke(t117378, NM(136), SITE(79388), nullptr, uint32_t(0)); });
(void)({ const Value t117381 = ({ const Value t117379 = self; ({ const Value t117380[] = {K_52487, Value(z_52491), listed({Value(214.0), Value(150.0), Value(50.0)})}; invoke(t117379, NM(229), SITE(79389), t117380, uint32_t(3)); }); }); set(c2_52489, NM(49), t117381, SITE(79390)); t117381; });
(void)({ const Value t117382 = c2_52489; invoke(t117382, NM(132), SITE(79391), nullptr, uint32_t(0)); });
(void)({ const Value t117383 = c2_52489; ({ const Value t117384[] = {Value(0.23), Value(0.42)}; invoke(t117383, NM(139), SITE(79392), t117384, uint32_t(2)); }); });
(void)({ const Value t117385 = c2_52489; ({ const Value t117386[] = {Value(0.37), Value(0.38)}; invoke(t117385, NM(138), SITE(79393), t117386, uint32_t(2)); }); });
(void)({ const Value t117387 = c2_52489; ({ const Value t117388[] = {Value(0.23), Value(0.36)}; invoke(t117387, NM(138), SITE(79394), t117388, uint32_t(2)); }); });
(void)({ const Value t117389 = c2_52489; invoke(t117389, NM(134), SITE(79395), nullptr, uint32_t(0)); });
(void)({ const Value t117390 = c2_52489; invoke(t117390, NM(61), SITE(79396), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t117391 = was_52495; set(c2_52489, NM(151), t117391, SITE(79397)); t117391; });
return undefined;
}
// function 48025
Value w8382(const Call& c) { (void)c; const Value self = c.fn->held_()[7];  const Value K_52959 = c.fn->held_()[0]; const Value x_52993 = c.fn->held_()[1]; const Value o_52990 = c.fn->held_()[2]; const double m3_52992 = num(c.fn->held_()[3]); const Value PY_52967 = c.fn->held_()[4]; const Value world_52968 = c.fn->held_()[5]; const Value z_52991 = c.fn->held_()[6];   
return ({ const Value t118331 = self; ({ const Value t118332[] = {K_52959, add(x_52993, Value(((({ Value t118333 = get(o_52990, NM(85), SITE(80196)); (num(t118333) * num(get(o_52990, NM(11), SITE(80197)))); }) * 0.46) * m3_52992))), Value((num(x_52993) - ((({ Value t118334 = get(o_52990, NM(85), SITE(80198)); (num(t118334) * num(get(o_52990, NM(11), SITE(80199)))); }) * 0.46) * m3_52992))), ({ const Value t118335[] = {({ const Value t118336 = world_52968; ({ const Value t118337[] = {get(o_52990, NM(81), SITE(80200))}; invoke(t118336, NM(338), SITE(80201), t118337, uint32_t(1)); }); }), z_52991}; call(PY_52967, undefined, t118335, uint32_t(2)); }), Value(m3_52992)}; invoke(t118331, NM(1068), SITE(80202), t118332, uint32_t(5)); }); });
}
// halfOf2 49000
Value w8444(const Call& c) { (void)c;     Value sky2_53592 = c[0]; 
return Value((-std::sin(num(get(get(sky2_53592, NM(222), SITE(80857)), NM(1585), SITE(80858))))));
}
// function 49109
Value w8455(const Call& c) { (void)c;   const Value turn4_53643 = c.fn->held_()[0]; const Value X_53645 = c.fn->held_()[1]; const Value paint4_53644 = c.fn->held_()[2];   
return ({ const Value t119451[] = {X_53645, paint4_53644}; call(turn4_53643, undefined, t119451, uint32_t(2)); });
}
// observatory 54630
Value w8582(const Call& c) { Globals& G = *now_; (void)c;     Value K_54561 = c[0]; Value i_54562 = c[1]; Value T4_54563 = c[2]; 
Value P14_54564 = f89(K_54561, T4_54563, made(SHAPE(1145), {({ const Value t121710 = K_54561; ({ const Value t121711[] = {Value(0.8), get(T4_54563, NM(191), SITE(82367))}; invoke(t121710, NM(349), SITE(82368), t121711, uint32_t(2)); }); })}));
(void)({ const Value t121712 = P14_54564; ({ const Value t121713[] = {listed({listed({Value((-30.0)), Value((-8.0))}), listed({Value((-20.0)), Value(2.0)}), listed({Value(26.0), Value(2.0)}), listed({Value(36.0), Value((-8.0))})}), G.GRANITE_1447}; invoke(t121712, NM(203), SITE(82369), t121713, uint32_t(2)); }); });
(void)({ const Value t121714 = P14_54564; ({ const Value t121715[] = {Value((-16.0)), Value(1.0), Value(15.0), Value(8.0), listed({Value(196.0), Value(186.0), Value(168.0)})}; invoke(t121714, NM(204), SITE(82370), t121715, uint32_t(5)); }); });
(void)({ const Value t121716 = P14_54564; ({ const Value t121717[] = {listed({listed({Value((-17.0)), Value(9.0)}), listed({Value((-8.5)), Value(13.0)}), listed({Value(0.0), Value(9.0)})}), ({ const Value t121718 = P14_54564; ({ const Value t121719[] = {listed({Value(110.0), Value(96.0), Value(88.0)})}; invoke(t121718, NM(209), SITE(82371), t121719, uint32_t(1)); }); })}; invoke(t121716, NM(203), SITE(82372), t121717, uint32_t(2)); }); });
(void)({ const Value t121720 = P14_54564; ({ const Value t121721[] = {Value((-14.0)), Value(3.0), Value(4.0), Value(1.0), Value(3.2), Value(0.0), Value(1.4), Value(2.0), get(i_54562, NM(72), SITE(82373))}; invoke(t121720, NM(214), SITE(82374), t121721, uint32_t(9)); }); });
(void)({ const Value t121722 = P14_54564; ({ const Value t121723[] = {Value(6.0), Value(1.0), Value(12.0), Value(9.0), listed({Value(216.0), Value(214.0), Value(206.0)})}; invoke(t121722, NM(215), SITE(82375), t121723, uint32_t(5)); }); });
Value l_54565 = Value(array());
{ double e_54566 = 0.0;
for (; (e_54566 <= 12.0); (e_54566 = (e_54566 + 1.0))) {
{
double u_54567 = ((M_PI * e_54566) / 12.0);
(void)({ const Value t121725 = l_54565; ({ const Value t121726[] = {listed({Value((12.0 + (std::cos(u_54567) * 6.6))), Value((10.0 + (std::sin(u_54567) * 6.4)))})}; invoke(t121725, NM(5), SITE(82376), t121726, uint32_t(1)); }); });
}
} }
(void)({ const Value t121727 = P14_54564; ({ const Value t121728[] = {l_54565, listed({Value(222.0), Value(224.0), Value(222.0)})}; invoke(t121727, NM(203), SITE(82377), t121728, uint32_t(2)); }); });
(void)({ const Value t121729 = P14_54564; ({ const Value t121730[] = {listed({listed({listed({Value(12.0), Value(10.0)}), listed({Value(12.0), Value(16.4)})}), listed({listed({Value(10.0), Value(10.0)}), listed({Value(10.6), Value(16.2)})})}), get(P14_54564, NM(196), SITE(82378)), Value(0.8)}; invoke(t121729, NM(205), SITE(82379), t121730, uint32_t(3)); }); });
return undefined;
}
// lookOf3 55276
Value w8674(const Call& c) { Globals& G = *now_; (void)c;     Value w_54973 = c[0]; Value X_54974 = c[1]; 
Value c2_54975 = ({ const Value t122635 = w_54973; ({ const Value t122636[] = {X_54974}; invoke(t122635, NM(64), SITE(82940), t122636, uint32_t(1)); }); });
if (truthy(({ Value t122637 = G.LOOK6_1508; element(t122637, get(c2_54975, NM(67), SITE(82941))); }))) {
return ({ Value t122638 = G.LOOK6_1508; element(t122638, get(c2_54975, NM(67), SITE(82942))); });
}
Value a2_54976 = get(({ const Value t122641 = ({ const Value t122639 = w_54973; ({ const Value t122640[] = {Value((num(get(c2_54975, NM(324), SITE(82943))) - 1.0))}; invoke(t122639, NM(64), SITE(82944), t122640, uint32_t(1)); }); }); truthy(t122641) ? t122641 : Value(object()); }), NM(67), SITE(82945)); Value b_54977 = get(({ const Value t122644 = ({ const Value t122642 = w_54973; ({ const Value t122643[] = {add(get(c2_54975, NM(82), SITE(82946)), Value(1.0))}; invoke(t122642, NM(64), SITE(82947), t122643, uint32_t(1)); }); }); truthy(t122644) ? t122644 : Value(object()); }), NM(67), SITE(82948));
return ({ const Value t122646 = ({ const Value t122645 = element(G.BESIDE_1509, a2_54976); truthy(t122645) ? t122645 : element(G.BESIDE_1509, b_54977); }); truthy(t122646) ? t122646 : TX(1733); });
}
// function 55644
Value w8711(const Call& c) { (void)c;     Value e_55066 = c[0]; 
return Value(less(get(e_55066, NM(300), SITE(83077)), Value(0.5), 1));
}
// yucca 56772
Value w8837(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t123928[] = {Value(5.0), G.yucca_1583}; call(G.set3_1574, undefined, t123928, uint32_t(2)); });
}
// function 57234
Value w8853(const Call& c) { Globals& G = *now_; (void)c;   const Value K_55681 = c.fn->held_()[0]; const Value i_55682 = c.fn->held_()[1]; const Value r_55684 = c.fn->held_()[2];   
return ({ const Value t124068[] = {K_55681, i_55682, Value((-0.6)), Value((num(get(i_55682, NM(74), SITE(83802))) - 5.0)), Value(Jmod(num(get(i_55682, NM(72), SITE(83803))), 97.0)), made(SHAPE(532), {(less(({ const Value t124069[] = {Value(7.0)}; call(r_55684, undefined, t124069, uint32_t(1)); }), Value(0.5), 0) ? TX(46) : TX(48))})}; call(G.people2_1602, undefined, t124068, uint32_t(6)); });
}
// slickrock 58385
Value w8971(const Call& c) { Globals& G = *now_; (void)c;     Value X_56405 = c[0]; Value z_56406 = c[1]; Value base9_56407 = c[2]; Value k_56408 = c[3]; Value sd_56409 = c[4]; 
double off3_56410 = Jmax(0.0, (num(z_56406) - 36.0)); Value q2_56411 = ({ const Value t126332[] = {sd_56409, add(Value(1440.0), k_56408), Value((num(X_56405) / ((num(z_56406) * 0.16) + 50.0)))}; call(G.noise_30, undefined, t126332, uint32_t(3)); }); Value R3_56412 = ({ const Value t126333[] = {sd_56409, add(Value(1430.0), k_56408), Value((num(X_56405) / ((num(z_56406) * 0.9) + 300.0)))}; call(G.noise_30, undefined, t126333, uint32_t(3)); });
if (less(z_56406, Value(400.0), 0)) {
return Value(({ Value t126336 = ({ Value t126334 = add(base9_56407, Value((off3_56410 * (0.012 + (0.03 * num(R3_56412)))))); add(t126334, Value(((0.6 + (off3_56410 * 0.012)) * num(q2_56411)))); }); (num(t126336) - (1.6 * num(({ const Value t126335[] = {Value(off3_56410), Value(0.0), Value(30.0)}; call(G.ease_28, undefined, t126335, uint32_t(3)); })))); }));
}
Value H5_56413 = ({ const Value t126337 = element(G.WALL_1628, z_56406); !t126337.none() ? t126337 : Value((less(z_56406, Value(700.0), 0) ? 17.0 : (less(z_56406, Value(1300.0), 0) ? 40.0 : (less(z_56406, Value(2600.0), 0) ? 92.0 : (less(z_56406, Value(5000.0), 0) ? 170.0 : (less(z_56406, Value(9000.0), 0) ? 260.0 : (less(z_56406, Value(20000.0), 0) ? 420.0 : 700.0))))))); }); Value M6_56414 = ({ const Value t126338[] = {sd_56409, X_56405, z_56406}; call(G.mesa2_1627, undefined, t126338, uint32_t(3)); }); double up6_56415 = (0.74 + (0.5 * num(add(Value(0.5), ({ const Value t126339[] = {sd_56409, add(Value(1764.0), k_56408), Value((num(X_56405) / ((num(z_56406) * 0.7) + 200.0)))}; call(G.noise_30, undefined, t126339, uint32_t(3)); })))));
return ({ Value t126345 = ({ Value t126342 = ({ Value t126341 = ({ Value t126340 = add(base9_56407, Value((off3_56410 * 0.01))); add(t126340, Value((6.0 * num(R3_56412)))); }); add(t126341, Value((1.6 * num(q2_56411)))); }); add(t126342, Value(((num(H5_56413) * num(M6_56414)) * up6_56415))); }); add(t126345, Value((({ double t126344 = (num(H5_56413) * 0.12); (t126344 * Jmax(0.0, num(({ const Value t126343[] = {sd_56409, add(Value(1766.0), k_56408), Value((num(X_56405) / ((num(z_56406) * 0.06) + 20.0)))}; call(G.noise_30, undefined, t126343, uint32_t(3)); })))); }) * num(M6_56414)))); });
}
// typeOf 58996
Value w9020(const Call& c) { (void)c;     Value K_56610 = c[0]; Value t_56611 = c[1]; 
return get(({ const Value t126613 = get(K_56610, NM(90), SITE(85411)); ({ const Value t126614[] = {Value((num(({ Value t126615 = get(t_56611, NM(81), SITE(85412)); add(t126615, get(t_56611, NM(82), SITE(85413))); })) / 2.0))}; invoke(t126613, NM(64), SITE(85414), t126614, uint32_t(1)); }); }), NM(67), SITE(85415));
}
// stampmill 60422
Value w9120(const Call& c) { Globals& G = *now_; (void)c;     Value K_56993 = c[0]; Value i_56994 = c[1]; Value T4_56995 = c[2]; 
Value P14_56996 = ({ const Value t127299[] = {K_56993, T4_56995, made(SHAPE(171), {Value((less(({ const Value t127300 = T4_56995; ({ const Value t127301[] = {Value(1.0)}; invoke(t127300, NM(97), SITE(85803), t127301, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_1717, undefined, t127299, uint32_t(3)); });
(void)({ const Value t127302 = P14_56996; ({ const Value t127303[] = {listed({listed({Value((-60.0)), Value((-6.0))}), listed({Value((-34.0)), Value(0.0)}), listed({Value((-22.0)), Value(4.0)}), listed({Value((-10.0)), Value(11.0)}), listed({Value(0.0), Value(17.0)}), listed({Value(10.0), Value(22.0)}), listed({Value(20.0), Value(24.4)}), listed({Value(29.0), Value(24.0)}), listed({Value(40.0), Value(20.0)}), listed({Value(52.0), Value(12.5)}), listed({Value(66.0), Value(7.0)}), listed({Value(88.0), Value(1.0)}), listed({Value(104.0), Value((-6.0))})}), ({ const Value t127304 = K_56993; ({ const Value t127305[] = {listed({Value(170.0), Value(132.0), Value(100.0)}), Value(0.7)}; invoke(t127304, NM(245), SITE(85804), t127305, uint32_t(2)); }); })}; invoke(t127302, NM(203), SITE(85805), t127303, uint32_t(2)); }); });
(void)({ const Value t127306[] = {K_56993, P14_56996, listed({listed({Value((-60.0)), Value((-6.0))}), listed({Value(20.0), Value(24.4)}), listed({Value(29.0), Value(24.0)}), listed({Value(40.0), Value(20.0)}), listed({Value(52.0), Value(12.5)}), listed({Value(66.0), Value(7.0)}), listed({Value(88.0), Value(1.0)}), listed({Value(104.0), Value((-6.0))})}), listed({listed({Value(24.0), Value(26.0)}), listed({Value(60.0), Value(26.0)}), listed({Value(110.0), Value((-8.0))}), listed({Value(44.0), Value((-8.0))}), listed({Value(40.0), Value(6.0)})}), Value(0.12)}; call(G.shade3_1730, undefined, t127306, uint32_t(5)); });
{ double e_56997 = 0.0;
for (; (e_56997 < 4.0); (e_56997 = (e_56997 + 1.0))) {
{
double a2_56998 = ((-20.0) + (e_56997 * 9.0)); double b_56999 = (1.0 + (e_56997 * 5.0));
(void)({ const Value t127308 = P14_56996; ({ const Value t127309[] = {Value(a2_56998), Value((b_56999 - 2.0)), Value(10.0), Value(8.0), ({ Value t127310 = listed({listed({Value(142.0), Value(104.0), Value(78.0)}), listed({Value(128.0), Value(92.0), Value(70.0)}), listed({Value(150.0), Value(112.0), Value(84.0)}), listed({Value(134.0), Value(100.0), Value(76.0)})}); element(t127310, e_56997); })}; invoke(t127308, NM(204), SITE(85806), t127309, uint32_t(5)); }); });
(void)({ const Value t127311 = P14_56996; ({ const Value t127312[] = {listed({listed({Value((a2_56998 - 0.8)), Value((b_56999 + 5.0))}), listed({Value((a2_56998 - 0.8)), Value((b_56999 + 5.4))}), listed({Value((a2_56998 + 10.6)), Value((b_56999 + 8.8))}), listed({Value((a2_56998 + 10.6)), Value((b_56999 + 8.2))})}), listed({Value(156.0), Value(100.0), Value(76.0)})}; invoke(t127311, NM(203), SITE(85807), t127312, uint32_t(2)); }); });
if (less(get(P14_56996, NM(191), SITE(85808)), Value(1.6), 1)) {
(void)({ const Value t127313 = P14_56996; ({ const Value t127314[] = {({ const Value t127315 = global(NM(126), SITE(85809)); ({ const Value t127316[] = {made(SHAPE(9), {Value(7.0)}), Value(function(w9121, "", 2, {Value(a2_56998), Value(b_56999)}, 2))}; invoke(t127315, NM(127), SITE(85810), t127316, uint32_t(2)); }); }), ({ const Value t127317 = K_56993; ({ const Value t127318[] = {G.BLACK2_263, Value(0.2)}; invoke(t127317, NM(188), SITE(85811), t127318, uint32_t(2)); }); }), Value(0.6)}; invoke(t127313, NM(205), SITE(85812), t127314, uint32_t(3)); }); });
}
(void)({ const Value t127319 = P14_56996; ({ const Value t127320[] = {Value((a2_56998 + 2.0)), Value((b_56999 + 1.0)), Value(2.0), Value(1.0), Value(4.0), Value(0.0), Value(1.7), Value(2.0), ({ Value t127321 = get(i_56994, NM(72), SITE(85813)); add(t127321, Value(e_56997)); }), made(SHAPE(1155), {Value(1.0), Value(0.0), listed({Value(50.0), Value(46.0), Value(44.0)})})}; invoke(t127319, NM(214), SITE(85814), t127320, uint32_t(10)); }); });
}
} }
(void)({ const Value t127322 = P14_56996; ({ const Value t127323[] = {listed({listed({Value((-46.0)), Value((-4.0))}), listed({Value((-36.0)), Value(5.0)}), listed({Value((-28.0)), Value(6.0)}), listed({Value((-19.0)), Value((-4.0))})}), listed({Value(196.0), Value(186.0), Value(168.0)})}; invoke(t127322, NM(203), SITE(85815), t127323, uint32_t(2)); }); });
(void)({ const Value t127324 = P14_56996; ({ const Value t127325[] = {listed({listed({listed({Value(16.0), Value(23.4)}), listed({Value(22.0), Value(36.0)}), listed({Value(28.0), Value(24.0)})}), listed({listed({Value(22.0), Value(36.0)}), listed({Value(22.0), Value(24.0)})}), listed({listed({Value(18.9), Value(29.4)}), listed({Value(25.2), Value(29.4)})})}), listed({Value(128.0), Value(98.0), Value(74.0)}), Value(1.4)}; invoke(t127324, NM(205), SITE(85816), t127325, uint32_t(3)); }); });
(void)({ const Value t127326 = P14_56996; ({ const Value t127327[] = {Value(22.0), Value(35.4), Value(1.2), null}; invoke(t127326, NM(207), SITE(85817), t127327, uint32_t(4)); }); });
(void)({ const Value t127328 = P14_56996; ({ const Value t127329[] = {Value(30.0), Value(0.0), Value(5.0), Value(2.6), G.RUST_1721}; invoke(t127328, NM(204), SITE(85818), t127329, uint32_t(5)); }); });
return undefined;
}
// megachurch 60807
Value w9152(const Call& c) { Globals& G = *now_; (void)c;     Value K_57220 = c[0]; Value i_57221 = c[1]; Value T4_57222 = c[2]; 
(void)({ const Value t127992[] = {K_57220, i_57221, Value(function(w9153, "", 0, {K_57220, T4_57222, i_57221}, 2))}; call(G.rooted_1726, undefined, t127992, uint32_t(3)); });
(void)({ const Value t127993[] = {K_57220, i_57221, Value(Jmax(53.0, (num(get(i_57221, NM(74), SITE(86239))) - 5.0))), ({ const Value t127994 = global(NM(126), SITE(86240)); ({ const Value t127995[] = {made(SHAPE(9), {Value(5.0)}), Value(function(w9155, "", 2, {i_57221}, 2))}; invoke(t127994, NM(127), SITE(86241), t127995, uint32_t(2)); }); })}; call(G.cars2_1724, undefined, t127993, uint32_t(4)); });
return undefined;
}
// creek 61691
Value w9242(const Call& c) { Globals& G = *now_; (void)c;     Value K_57758 = c[0]; Value P14_57759 = c[1]; Value a2_57760 = c[2]; Value b_57761 = c[3]; Value s2_57762 = c[4]; 
double n3_57763 = 16.0; Value up6_57764 = Value(array()); Value low9_57765 = Value(array());
{ double e_57766 = 0.0;
for (; (e_57766 <= n3_57763); (e_57766 = (e_57766 + 1.0))) {
{
double u_57767 = (e_57766 / n3_57763); Value x_57768 = add(a2_57760, Value(((num(b_57761) - num(a2_57760)) * u_57767))); double w_57769 = (0.17 * Jpow(std::sin((M_PI * u_57767)), 0.5));
(void)({ const Value t129555 = up6_57764; ({ const Value t129556[] = {listed({x_57768, Value((0.05 + (w_57769 * (0.7 + (0.6 * num(({ const Value t129557[] = {s2_57762, Value(e_57766), Value(1.0)}; call(G.hash_29, undefined, t129557, uint32_t(3)); })))))))})}; invoke(t129555, NM(5), SITE(87201), t129556, uint32_t(1)); }); });
(void)({ const Value t129558 = low9_57765; ({ const Value t129559[] = {listed({x_57768, Value((0.02 - (w_57769 * (0.7 + (0.6 * num(({ const Value t129560[] = {s2_57762, Value(e_57766), Value(2.0)}; call(G.hash_29, undefined, t129560, uint32_t(3)); })))))))})}; invoke(t129558, NM(5), SITE(87202), t129559, uint32_t(1)); }); });
}
} }
(void)({ const Value t129561 = P14_57759; ({ const Value t129562[] = {({ Arr* t129563 = array(2); spread(t129563, up6_57764); spread(t129563, ({ const Value t129564 = low9_57765; invoke(t129564, NM(177), SITE(87203), nullptr, uint32_t(0)); })); Value{t129563}; }), ({ const Value t129565 = K_57758; ({ const Value t129566[] = {({ const Value t129567 = K_57758; ({ const Value t129568[] = {get(get(K_57758, NM(190), SITE(87204)), NM(238), SITE(87205)), get(get(K_57758, NM(190), SITE(87206)), NM(62), SITE(87207)), Value(0.4)}; invoke(t129567, NM(189), SITE(87208), t129568, uint32_t(3)); }); })}; invoke(t129565, NM(188), SITE(87209), t129566, uint32_t(1)); }); }), Value(false)}; invoke(t129561, NM(203), SITE(87210), t129562, uint32_t(3)); }); });
(void)({ const Value t129569 = P14_57759; ({ const Value t129570[] = {listed({listed({listed({add(a2_57760, Value(((num(b_57761) - num(a2_57760)) * 0.2))), Value(0.06)}), listed({add(a2_57760, Value(((num(b_57761) - num(a2_57760)) * 0.42))), Value(0.04)})}), listed({listed({add(a2_57760, Value(((num(b_57761) - num(a2_57760)) * 0.55))), Value((-0.03))}), listed({add(a2_57760, Value(((num(b_57761) - num(a2_57760)) * 0.8))), Value(0.0)})})}), ({ const Value t129571 = K_57758; ({ const Value t129572[] = {({ const Value t129573 = K_57758; ({ const Value t129574[] = {get(get(K_57758, NM(190), SITE(87211)), NM(238), SITE(87212)), G.WHITE2_261, Value((0.4 * num(get(get(K_57758, NM(190), SITE(87213)), NM(223), SITE(87214)))))}; invoke(t129573, NM(189), SITE(87215), t129574, uint32_t(3)); }); }), Value(0.7)}; invoke(t129571, NM(188), SITE(87216), t129572, uint32_t(2)); }); }), Value(0.8)}; invoke(t129569, NM(205), SITE(87217), t129570, uint32_t(3)); }); });
{ double e_57770 = 0.0;
for (; (e_57770 < 7.0); (e_57770 = (e_57770 + 1.0))) {
{
Value x_57771 = add(a2_57760, Value(({ double t129577 = (num(b_57761) - num(a2_57760)); (t129577 * (0.06 + (0.88 * num(({ const Value t129576[] = {s2_57762, Value(e_57770), Value(3.0)}; call(G.hash_29, undefined, t129576, uint32_t(3)); }))))); }))); double y_57772 = (truthy(double(i32(e_57770) & i32(1.0))) ? 0.12 : (-0.16)); double k_57773 = (0.14 + (0.16 * num(({ const Value t129578[] = {s2_57762, Value(e_57770), Value(4.0)}; call(G.hash_29, undefined, t129578, uint32_t(3)); }))));
(void)({ const Value t129579 = P14_57759; ({ const Value t129580[] = {listed({listed({Value((num(x_57771) - k_57773)), Value(y_57772)}), listed({Value((num(x_57771) - (k_57773 * 0.6))), Value((y_57772 + (k_57773 * 0.8)))}), listed({add(x_57771, Value((k_57773 * 0.5))), Value((y_57772 + (k_57773 * 0.7)))}), listed({add(x_57771, Value(k_57773)), Value(y_57772)})}), listed({Value(164.0), Value(152.0), Value(138.0)})}; invoke(t129579, NM(203), SITE(87218), t129580, uint32_t(2)); }); });
}
} }
return undefined;
}
// campfire 61891
Value w9268(const Call& c) { Globals& G = *now_; (void)c;     Value K_57914 = c[0]; Value q2_57915 = c[1]; Value T4_57916 = c[2]; 
Value P14_57917 = f89(K_57914, T4_57916, undefined); double n3_57918 = (3.0 + double(i32((num(({ const Value t129897 = T4_57916; ({ const Value t129898[] = {Value(1.0)}; invoke(t129897, NM(97), SITE(87447), t129898, uint32_t(1)); }); })) * 3.0)) | i32(0.0)));
{ double e_57919 = 0.0;
for (; (e_57919 < 7.0); (e_57919 = (e_57919 + 1.0))) {
(void)({ const Value t129900 = P14_57917; ({ const Value t129901[] = {Value(((-0.75) + (e_57919 * 0.25))), Value(0.06), Value(0.13), listed({Value(120.0), Value(110.0), Value(100.0)}), Value(false)}; invoke(t129900, NM(207), SITE(87448), t129901, uint32_t(5)); }); });
} }
(void)({ const Value t129902[] = {K_57914, P14_57917, Value(0.0), Value(0.05), Value(1.0)}; call(G.fire_1755, undefined, t129902, uint32_t(5)); });
{ double e_57920 = 0.0;
for (; (e_57920 < n3_57918); (e_57920 = (e_57920 + 1.0))) {
{
Value d_57921 = ({ Value t129904 = listed({Value((-1.7)), Value(1.7), Value((-2.7)), Value(2.8), Value(3.8)}); element(t129904, e_57920); });
(void)({ const Value t129905[] = {K_57914, q2_57915, d_57921, made(SHAPE(1492), {TX(847), Value((less(d_57921, Value(0.0), 0) ? 1.0 : (-1.0))), Value((truthy(double(i32(e_57920) & i32(1.0))) ? 2.0 : 0.0))}), Value(e_57920)}; call(G.one4_1743, undefined, t129905, uint32_t(5)); });
}
} }
(void)({ const Value t129906[] = {P14_57917, Value((-6.4)), Value(3.2), Value(1.6), ({ Value t129907 = listed({listed({Value(206.0), Value(120.0), Value(60.0)}), listed({Value(80.0), Value(120.0), Value(130.0)}), listed({Value(120.0), Value(140.0), Value(90.0)})}); element(t129907, Jmod(std::fabs(num(get(q2_57915, NM(78), SITE(87449)))), 3.0)); })}; call(G.tent_1752, undefined, t129906, uint32_t(5)); });
if (less(({ const Value t129908 = T4_57916; ({ const Value t129909[] = {Value(5.0)}; invoke(t129908, NM(97), SITE(87450), t129909, uint32_t(1)); }); }), Value(0.6), 0)) {
(void)({ const Value t129910[] = {K_57914, q2_57915, Value(9.0), TX(1267), Value(5.4), ({ Value t129911 = G.PAINT2_1747; element(t129911, Jmod(std::fabs(num(get(q2_57915, NM(78), SITE(87451)))), 7.0)); }), Value((-1.0))}; call(G.lying_1748, undefined, t129910, uint32_t(7)); });
}
return undefined;
}
// limo 62061
Value w9288(const Call& c) { Globals& G = *now_; (void)c;     Value K_58024 = c[0]; Value q2_58025 = c[1]; Value T4_58026 = c[2]; 
Value P14_58027 = f89(K_58024, T4_58026, made(SHAPE(171), {Value((less(({ const Value t130105 = T4_58026; ({ const Value t130106[] = {Value(1.0)}; invoke(t130105, NM(97), SITE(87570), t130106, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))}));
(void)({ const Value t130107 = T4_58026; ({ const Value t130108[] = {get(T4_58026, NM(0), SITE(87571)), get(T4_58026, NM(33), SITE(87572)), Value(4.6)}; invoke(t130107, NM(281), SITE(87573), t130108, uint32_t(3)); }); });
(void)({ const Value t130109[] = {P14_58027, Value(0.0), Value(9.2), (less(({ const Value t130110 = T4_58026; ({ const Value t130111[] = {Value(2.0)}; invoke(t130110, NM(97), SITE(87574), t130111, uint32_t(1)); }); }), Value(0.7), 0) ? listed({Value(236.0), Value(236.0), Value(232.0)}) : listed({Value(40.0), Value(40.0), Value(46.0)})), Value(1.45), made(SHAPE(1518), {Value(0.28)})}; call(G.car_1756, undefined, t130109, uint32_t(6)); });
(void)({ const Value t130112 = P14_58027; ({ const Value t130113[] = {({ const Value t130114 = listed({Value((-1.6)), Value(0.0), Value(1.4)}); ({ const Value t130115[] = {Value(function(w9289, "", 1, {}, 2))}; invoke(t130114, NM(41), SITE(87575), t130115, uint32_t(1)); }); }), listed({Value(120.0), Value(124.0), Value(126.0)}), Value(0.9)}; invoke(t130112, NM(205), SITE(87576), t130113, uint32_t(3)); }); });
(void)({ const Value t130116[] = {K_58024, q2_58025, Value((5.8 * num(get(P14_58027, NM(85), SITE(87577))))), made(SHAPE(1519), {Value((-num(get(P14_58027, NM(85), SITE(87578))))), TX(7046), TX(7046), Value(1.0), TX(7046)})}; call(G.one4_1743, undefined, t130116, uint32_t(4)); });
if ((less(get(get(K_58024, NM(91), SITE(87579)), NM(69), SITE(87580)), Value(0.4), 0) && less(({ const Value t130117 = T4_58026; ({ const Value t130118[] = {Value(4.0)}; invoke(t130117, NM(97), SITE(87581), t130118, uint32_t(1)); }); }), Value(0.6), 0))) {
{
(void)({ const Value t130119[] = {K_58024, q2_58025, Value(((-5.8) * num(get(P14_58027, NM(85), SITE(87582))))), made(SHAPE(1163), {get(P14_58027, NM(85), SITE(87583)), TX(940)}), Value(1.0)}; call(G.one4_1743, undefined, t130119, uint32_t(5)); });
(void)({ const Value t130120[] = {K_58024, q2_58025, Value(((-6.8) * num(get(P14_58027, NM(85), SITE(87584))))), made(SHAPE(175), {get(P14_58027, NM(85), SITE(87585)), TX(606)}), Value(2.0)}; call(G.one4_1743, undefined, t130120, uint32_t(5)); });
}
}
return undefined;
}
// species 63874
Value w9455(const Call& c) { (void)c;     Value r_59009 = c[0]; 
return (less(r_59009, Value(0.8), 0) ? listed({TX(1684), Value(0.5), Value(1.3)}) : (less(r_59009, Value(0.94), 0) ? listed({TX(1665), Value(0.6), Value(1.6)}) : listed({TX(6952), Value(2.4), Value(5.0)})));
}
// sackOf 64725
Value w9548(const Call& c) { (void)c;     Value P14_59371 = c[0]; Value col_59372 = c[1]; Value up6_59373 = c[2]; 
return ({ const Value t133148 = P14_59371; ({ const Value t133149[] = {listed({listed({Value((-0.3)), up6_59373}), listed({Value((-0.34)), add(up6_59373, Value(0.16))}), listed({Value((-0.24)), add(up6_59373, Value(0.3))}), listed({Value(0.24), add(up6_59373, Value(0.3))}), listed({Value(0.34), add(up6_59373, Value(0.16))}), listed({Value(0.3), up6_59373})}), col_59372}; invoke(t133148, NM(203), SITE(89291), t133149, uint32_t(2)); }); });
}
// function 64994
Value w9609(const Call& c) { (void)c;   const Value T4_59633 = c.fn->held_()[0];  Value o_59639 = c[0]; 
return ({ const Value t133668 = T4_59633; ({ const Value t133669[] = {o_59639}; invoke(t133668, NM(134), SITE(89611), t133669, uint32_t(1)); }); });
}
// sheepfold 65644
Value w9691(const Call& c) { Globals& G = *now_; (void)c;     Value K_60073 = c[0]; Value i_60074 = c[1]; Value T4_60075 = c[2]; 
if (!truthy(({ const Value t135061[] = {K_60073, i_60074, Value((-18.0)), Value(18.0)}; call(G.wide2_1857, undefined, t135061, uint32_t(4)); }))) {
return undefined;
}
Value P14_60076 = ({ const Value t135062[] = {K_60073, i_60074, T4_60075}; call(G.at5_1856, undefined, t135062, uint32_t(3)); }); Value s2_60077 = ({ const Value t135063 = T4_60075; ({ const Value t135064[] = {listed({Value(150.0), Value(126.0), Value(108.0)})}; invoke(t135063, NM(197), SITE(90528), t135064, uint32_t(1)); }); });
(void)({ const Value t135065 = K_60073; ({ const Value t135066[] = {made(SHAPE(1606), {get(i_60074, NM(81), SITE(90529)), add(get(i_60074, NM(74), SITE(90530)), Value(1.0)), get(i_60074, NM(72), SITE(90531)), get(T4_60075, NM(97), SITE(90532)), TX(1218)}), TX(1218), made(SHAPE(1128), {Value(9.0), Value(16.0)})}; invoke(t135065, NM(1419), SITE(90533), t135066, uint32_t(3)); }); });
Value l_60078 = listed({listed({Value((-11.0)), Value(0.0)})});
{ double e_60079 = 0.0;
for (; (e_60079 <= 22.0); (e_60079 = (e_60079 + 1.0))) {
(void)({ const Value t135068 = l_60078; ({ const Value t135069[] = {listed({Value(((-11.0) + e_60079)), Value((0.95 + (0.14 * num(({ const Value t135070[] = {get(i_60074, NM(72), SITE(90534)), Value(e_60079)}; call(G.hash_29, undefined, t135070, uint32_t(2)); })))))})}; invoke(t135068, NM(5), SITE(90535), t135069, uint32_t(1)); }); });
} }
(void)({ const Value t135071 = l_60078; ({ const Value t135072[] = {listed({Value(11.0), Value(0.0)})}; invoke(t135071, NM(5), SITE(90536), t135072, uint32_t(1)); }); });
(void)({ const Value t135073 = P14_60076; ({ const Value t135074[] = {l_60078, s2_60077}; invoke(t135073, NM(203), SITE(90537), t135074, uint32_t(2)); }); });
(void)({ const Value t135075 = P14_60076; ({ const Value t135076[] = {({ Arr* t135077 = array(2); t135077->push(listed({listed({Value((-11.0)), Value(0.5)}), listed({Value(11.0), Value(0.5)})})); spread(t135077, ({ const Value t135078 = global(NM(126), SITE(90538)); ({ const Value t135079[] = {made(SHAPE(9), {Value(20.0)}), Value(function(w9692, "", 2, {}, 2))}; invoke(t135078, NM(127), SITE(90539), t135079, uint32_t(2)); }); })); Value{t135077}; }), ({ const Value t135080[] = {K_60073}; call(G.SKIRT_1853, undefined, t135080, uint32_t(1)); }), Value(0.7)}; invoke(t135075, NM(205), SITE(90540), t135076, uint32_t(3)); }); });
(void)({ const Value t135081[] = {K_60073, P14_60076, get(T4_60075, NM(197), SITE(90541)), get(i_60074, NM(72), SITE(90542)), made(SHAPE(1607), {Value(12.5), Value(5.5), listed({Value(226.0), Value(216.0), Value(194.0)})})}; call(G.tinhouse_5525, undefined, t135081, uint32_t(5)); });
(void)({ const Value t135082 = K_60073; ({ const Value t135083[] = {Value((num(get(i_60074, NM(81), SITE(90543))) - 13.0)), get(i_60074, NM(74), SITE(90544)), ({ Obj* t135084 = object(4); copyInto(t135084, ({ const Value t135085 = K_60073; ({ const Value t135086[] = {Value(Jmod(num(get(i_60074, NM(72), SITE(90545))), 47.0))}; invoke(t135085, NM(323), SITE(90546), t135086, uint32_t(1)); }); })); t135084->put(NM(115), Value(2.0)); t135084->put(NM(116), TX(7236)); t135084->put(NM(10), TX(915)); Value{t135084}; })}; invoke(t135082, NM(96), SITE(90547), t135083, uint32_t(3)); }); });
(void)({ const Value t135087 = K_60073; ({ const Value t135088[] = {TX(495), Value((num(get(i_60074, NM(81), SITE(90548))) - 15.0)), get(i_60074, NM(74), SITE(90549)), made(SHAPE(1500), {Value(1.0), TX(7208), Value((num(get(K_60073, NM(94), SITE(90550))) * 5.0))})}; invoke(t135087, NM(914), SITE(90551), t135088, uint32_t(4)); }); });
return undefined;
}
// function 66739
Value w9778(const Call& c) { (void)c;   const Value l_60522 = c.fn->held_()[0]; const Value S37_60521 = c.fn->held_()[1];   
return ({ const Value t136426 = l_60522; ({ const Value t136427[] = {Value(function(w9779, "", 2, {S37_60521}, 2))}; invoke(t136426, NM(12), SITE(91459), t136427, uint32_t(1)); }); });
}
// S_wood 67180
Value w9837(const Call& c) { (void)c;     Value mat5_60703 = c[0]; 
return ({ const Value t137032[] = {listed({Value(124.0), Value(100.0), Value(82.0)})}; call(mat5_60703, undefined, t137032, uint32_t(1)); });
}
// fishdry 69404
Value w9993(const Call& c) { Globals& G = *now_; (void)c;     Value K_61908 = c[0]; Value q2_61909 = c[1]; Value T4_61910 = c[2]; 
Value P14_61911 = ({ const Value t140323[] = {K_61908, get(T4_61910, NM(0), SITE(93951)), get(T4_61910, NM(33), SITE(93952)), get(T4_61910, NM(191), SITE(93953)), get(T4_61910, NM(196), SITE(93954))}; call(G.pen4_1916, undefined, t140323, uint32_t(5)); }); Value f3_61912 = get(T4_61910, NM(134), SITE(93955));
(void)({ const double t140324 = 0.9; set(get(K_61908, NM(99), SITE(93956)), NM(135), Value(t140324), SITE(93957)); t140324; });
{ double j_61913 = 0.0;
for (; (j_61913 < 3.0); (j_61913 = (j_61913 + 1.0))) {
{
double a2_61914 = ((-4.0) + (j_61913 * 2.8)); Value l_61915 = Value(array());
(void)({ const Value t140326 = P14_61911; ({ const Value t140327[] = {listed({listed({Value(a2_61914), Value(0.7)}), listed({Value((a2_61914 + 0.3)), Value(1.05)}), listed({Value((a2_61914 + 2.5)), Value(1.05)}), listed({Value((a2_61914 + 2.3)), Value(0.7)})}), ({ const Value t140328[] = {listed({Value(176.0), Value(146.0), Value(104.0)})}; call(f3_61912, undefined, t140328, uint32_t(1)); })}; invoke(t140326, NM(203), SITE(93958), t140327, uint32_t(2)); }); });
(void)({ const Value t140329 = P14_61911; ({ const Value t140330[] = {listed({listed({listed({Value((a2_61914 + 0.1)), Value(0.0)}), listed({Value((a2_61914 + 0.1)), Value(0.7)})}), listed({listed({Value((a2_61914 + 2.2)), Value(0.0)}), listed({Value((a2_61914 + 2.2)), Value(0.7)})})})}; invoke(t140329, NM(205), SITE(93959), t140330, uint32_t(1)); }); });
{ double e_61916 = 0.0;
for (; (e_61916 < 8.0); (e_61916 = (e_61916 + 1.0))) {
(void)({ const Value t140332 = l_61915; ({ const Value t140333[] = {listed({listed({Value(((a2_61914 + 0.3) + (e_61916 * 0.26))), Value(0.78)}), listed({Value(((a2_61914 + 0.42) + (e_61916 * 0.26))), Value(0.96)})})}; invoke(t140332, NM(5), SITE(93960), t140333, uint32_t(1)); }); });
} }
(void)({ const Value t140334 = P14_61911; ({ const Value t140335[] = {l_61915, ({ const Value t140336[] = {listed({Value(212.0), Value(208.0), Value(196.0)})}; call(f3_61912, undefined, t140336, uint32_t(1)); }), Value(Jmax(1.0, (0.08 * num(get(T4_61910, NM(191), SITE(93961))))))}; invoke(t140334, NM(205), SITE(93962), t140335, uint32_t(3)); }); });
}
} }
(void)({ const Value t140337[] = {K_61908, add(get(q2_61909, NM(81), SITE(93963)), Value(5.0)), get(q2_61909, NM(74), SITE(93964)), get(q2_61909, NM(78), SITE(93965)), made(SHAPE(2), {TX(608), Value((-1.0))})}; call(G.farmer_1959, undefined, t140337, uint32_t(5)); });
return undefined;
}
// function 71124
Value w10092(const Call& c) { (void)c;   Box* a2_62598 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const double w_62600 = num(c.fn->held_()[1]); const double up6_62601 = num(c.fn->held_()[2]);  Value __62605 = c[0]; Value e_62606 = c[1]; 
return listed({listed({({ Value t142367 = add(a2_62598->v, Value(0.3)); add(t142367, Value(((num(e_62606) * (w_62600 - 0.6)) / 5.0))); }), Value(0.0)}), listed({({ Value t142368 = add(a2_62598->v, Value(0.3)); add(t142368, Value(((num(e_62606) * (w_62600 - 0.6)) / 5.0))); }), Value(up6_62601)})});
}
// function 71233
Value w10102(const Call& c) { (void)c;   const Value q2_62676 = c.fn->held_()[0]; const Value K_62675 = c.fn->held_()[1];  Value X_62677 = c[0]; 
return (less(get(q2_62676, NM(74), SITE(95290)), Value(52.0), 0) ? ({ const Value t142574 = get(K_62675, NM(90), SITE(95285)); ({ const Value t142575[] = {X_62677}; invoke(t142574, NM(338), SITE(95286), t142575, uint32_t(1)); }); }) : ({ const Value t142576 = get(K_62675, NM(62), SITE(95287)); ({ const Value t142577[] = {X_62677, get(q2_62676, NM(74), SITE(95288))}; invoke(t142576, NM(6), SITE(95289), t142577, uint32_t(2)); }); }));
}
// cabbages 71318
Value w10107(const Call& c) { Globals& G = *now_; (void)c;     Value K_62737 = c[0]; Value q2_62738 = c[1]; Value T4_62739 = c[2]; 
Value f3_62740 = get(T4_62739, NM(134), SITE(95400)); const Value t142748 = K_62737; needObject(t142748); Value c2_62741 = get(t142748, NM(99), SITE(95401));
{ double j_62743 = 5.0;
for (; (j_62743 >= 0.0); (j_62743 = (j_62743 - 1.0))) {
{
Value z_62744 = ({ Value t142750 = get(q2_62738, NM(74), SITE(95402)); add(t142750, Value((j_62743 * 1.5))); }); const Value t142752 = listOf(({ const Value t142751[] = {K_62737, get(q2_62738, NM(81), SITE(95403)), z_62744}; call(G.foot4_1958, undefined, t142751, uint32_t(3)); })); Value x_62745 = element(t142752, 0.0); Value y_62746 = element(t142752, 1.0); Value m3_62747 = element(t142752, 2.0); bool on13_62748 = (Jmod(j_62743, 3.0) == 2.0); double w_62749 = (9.0 - (0.3 * j_62743));
(void)({ const Value t142754 = ({ const Value t142753[] = {listed({Value(86.0), Value(72.0), Value(60.0)})}; call(f3_62740, undefined, t142753, uint32_t(1)); }); set(c2_62741, NM(49), t142754, SITE(95404)); t142754; });
(void)({ const Value t142755 = c2_62741; ({ const Value t142756[] = {Value((num(x_62745) - (w_62749 * num(m3_62747)))), Value((num(y_62746) - (0.16 * num(m3_62747)))), Value(((w_62749 * 2.0) * num(m3_62747))), Value(((0.3 * num(m3_62747)) + 1.0))}; invoke(t142755, NM(235), SITE(95405), t142756, uint32_t(4)); }); });
(void)({ const Value t142757 = c2_62741; invoke(t142757, NM(132), SITE(95406), nullptr, uint32_t(0)); });
{ double e_62750 = 0.0;
for (; (e_62750 < 26.0); (e_62750 = (e_62750 + 1.0))) {
{
Value px3_62751 = add(x_62745, Value(((((-w_62749) + 0.4) + ((e_62750 * ((2.0 * w_62749) - 0.8)) / 25.0)) * num(m3_62747))));
if (on13_62748) {
{
(void)({ const Value t142759 = c2_62741; ({ const Value t142760[] = {px3_62751, y_62746}; invoke(t142759, NM(139), SITE(95407), t142760, uint32_t(2)); }); });
(void)({ const Value t142761 = c2_62741; ({ const Value t142762[] = {Value((num(px3_62751) - (0.1 * num(m3_62747)))), Value((num(y_62746) - (0.5 * num(m3_62747))))}; invoke(t142761, NM(138), SITE(95408), t142762, uint32_t(2)); }); });
(void)({ const Value t142763 = c2_62741; ({ const Value t142764[] = {px3_62751, y_62746}; invoke(t142763, NM(139), SITE(95409), t142764, uint32_t(2)); }); });
(void)({ const Value t142765 = c2_62741; ({ const Value t142766[] = {add(px3_62751, Value((0.12 * num(m3_62747)))), Value((num(y_62746) - (0.46 * num(m3_62747))))}; invoke(t142765, NM(138), SITE(95410), t142766, uint32_t(2)); }); });
}
} else {
{
(void)({ const Value t142767 = c2_62741; ({ const Value t142768[] = {add(px3_62751, Value((0.26 * num(m3_62747)))), Value((num(y_62746) - (0.16 * num(m3_62747))))}; invoke(t142767, NM(139), SITE(95411), t142768, uint32_t(2)); }); });
(void)({ const Value t142769 = c2_62741; ({ const Value t142770[] = {px3_62751, Value((num(y_62746) - (0.16 * num(m3_62747)))), Value((0.26 * num(m3_62747))), Value((0.18 * num(m3_62747))), Value(0.0), Value(0.0), Value(G.TAU37_1981)}; invoke(t142769, NM(133), SITE(95412), t142770, uint32_t(7)); }); });
}
}
}
} }
if (on13_62748) {
{
(void)({ const Value t142772 = ({ const Value t142771[] = {listed({Value(124.0), Value(164.0), Value(84.0)})}; call(f3_62740, undefined, t142771, uint32_t(1)); }); set(c2_62741, NM(131), t142772, SITE(95413)); t142772; });
(void)({ const double t142773 = Jmax(1.0, (0.07 * num(m3_62747))); set(c2_62741, NM(135), Value(t142773), SITE(95414)); t142773; });
(void)({ const Value t142774 = c2_62741; invoke(t142774, NM(136), SITE(95415), nullptr, uint32_t(0)); });
(void)({ const double t142775 = 0.9; set(c2_62741, NM(135), Value(t142775), SITE(95416)); t142775; });
}
} else {
{
(void)({ const Value t142777 = ({ const Value t142776[] = {listed({Value(132.0), Value(168.0), Value(106.0)})}; call(f3_62740, undefined, t142776, uint32_t(1)); }); set(c2_62741, NM(49), t142777, SITE(95417)); t142777; });
(void)({ const Value t142778 = c2_62741; invoke(t142778, NM(134), SITE(95418), nullptr, uint32_t(0)); });
}
}
}
} }
{ double e_62752 = 0.0;
for (; (e_62752 < 2.0); (e_62752 = (e_62752 + 1.0))) {
(void)({ const Value t142780[] = {K_62737, Value(({ double t142781 = (num(get(q2_62738, NM(81), SITE(95419))) - 4.0); (t142781 + (e_62752 * 7.0)); })), Value((num(get(q2_62738, NM(74), SITE(95420))) - 0.4)), ({ Value t142782 = get(q2_62738, NM(78), SITE(95421)); add(t142782, Value(e_62752)); }), made(SHAPE(2), {TX(608), Value((truthy(e_62752) ? (-1.0) : 1.0))})}; call(G.farmer_1959, undefined, t142780, uint32_t(5)); });
} }
Value P14_62742 = ({ const Value t142783[] = {K_62737, ({ Value t142784 = get(T4_62739, NM(0), SITE(95422)); add(t142784, Value((1.2 * num(get(T4_62739, NM(191), SITE(95423)))))); }), get(T4_62739, NM(33), SITE(95424)), get(T4_62739, NM(191), SITE(95425)), get(T4_62739, NM(196), SITE(95426))}; call(G.pen4_1916, undefined, t142783, uint32_t(5)); });
(void)({ const Value t142785 = P14_62742; ({ const Value t142786[] = {listed({listed({Value((-0.5)), Value(0.55)}), listed({Value((-0.4)), Value(0.0), Value(0.0), Value(0.0)}), listed({Value(0.4), Value(0.0), Value(0.5), Value(0.55)})}), ({ const Value t142787[] = {listed({Value(176.0), Value(142.0), Value(96.0)})}; call(f3_62740, undefined, t142787, uint32_t(1)); })}; invoke(t142785, NM(456), SITE(95427), t142786, uint32_t(2)); }); });
(void)({ const Value t142788 = P14_62742; ({ const Value t142789[] = {({ const Value t142790[] = {get(q2_62738, NM(78), SITE(95428)), Value(0.0), Value(0.62), Value(0.46), Value(0.2), Value(9.0), Value(0.4)}; call(G.blob2_1930, undefined, t142790, uint32_t(7)); }), ({ const Value t142791[] = {listed({Value(132.0), Value(168.0), Value(106.0)})}; call(f3_62740, undefined, t142791, uint32_t(1)); })}; invoke(t142788, NM(203), SITE(95429), t142789, uint32_t(2)); }); });
return undefined;
}
// X 72094
Value f10154(double a2_63069, Value K_63059, Value i_63060, Value d_63063) { 
return ({ const Value t143503 = K_63059; ({ const Value t143504[] = {({ Value t143505 = get(i_63060, NM(81), SITE(95853)); add(t143505, Value((num(d_63063) * a2_63069))); }), get(i_63060, NM(74), SITE(95854))}; invoke(t143503, NM(260), SITE(95855), t143504, uint32_t(2)); }); });
}
// whales 72189
Value w10161(const Call& c) { Globals& G = *now_; (void)c;     Value K_63121 = c[0]; Value i_63122 = c[1]; Value T4_63123 = c[2]; 
const Value t143692 = K_63121; needObject(t143692); Value c2_63124 = get(t143692, NM(99), SITE(95966)); Value L2_63125 = get(t143692, NM(190), SITE(95967)); const Value t143693 = T4_63123; needObject(t143693); Value r_63126 = get(t143693, NM(97), SITE(95968));
{ double j_63127 = 0.0;
for (; (j_63127 < 2.0); (j_63127 = (j_63127 + 1.0))) {
{
double u_63128 = Jmod(num(({ Value t143697 = ({ double t143696 = (num(get(K_63121, NM(94), SITE(95969))) / 17.0); add(Value(t143696), ({ const Value t143695[] = {Value(j_63127)}; call(r_63126, undefined, t143695, uint32_t(1)); })); }); add(t143697, Value((j_63127 * 0.4))); })), 1.0); Value x_63129 = ({ const Value t143698 = K_63121; ({ const Value t143699[] = {Value((num(({ Value t143700 = get(i_63122, NM(81), SITE(95970)); add(t143700, Value((j_63127 * 60.0))); })) - 30.0)), get(i_63122, NM(74), SITE(95971))}; invoke(t143698, NM(260), SITE(95972), t143699, uint32_t(2)); }); }); Value y_63130 = ({ const Value t143701 = K_63121; ({ const Value t143702[] = {Value(0.0), get(i_63122, NM(74), SITE(95973))}; invoke(t143701, NM(261), SITE(95974), t143702, uint32_t(2)); }); }); Value m3_63131 = get(T4_63123, NM(191), SITE(95975)); double a2_63132 = std::sin((Jmin(1.0, (u_63128 * 1.6)) * M_PI));
if ((a2_63132 <= 0.02)) {
continue;
}
Value P14_63133 = ({ const Value t143703[] = {K_63121, x_63129, y_63130, m3_63131, get(T4_63123, NM(195), SITE(95976)), Value((truthy(j_63127) ? 1.0 : (-1.0)))}; call(G.pen4_1916, undefined, t143703, uint32_t(6)); }); Value q2_63134 = ({ const Value t143704 = T4_63123; ({ const Value t143705[] = {listed({Value(54.0), Value(60.0), Value(68.0)})}; invoke(t143704, NM(197), SITE(95977), t143705, uint32_t(1)); }); });
(void)({ const Value t143706 = c2_63124; invoke(t143706, NM(54), SITE(95978), nullptr, uint32_t(0)); });
(void)({ const Value t143707 = c2_63124; invoke(t143707, NM(132), SITE(95979), nullptr, uint32_t(0)); });
(void)({ const Value t143708 = c2_63124; ({ const Value t143709[] = {Value((num(x_63129) - (14.0 * num(m3_63131)))), Value((num(y_63130) - (20.0 * num(m3_63131)))), Value((28.0 * num(m3_63131))), Value((20.0 * num(m3_63131)))}; invoke(t143708, NM(227), SITE(95980), t143709, uint32_t(4)); }); });
(void)({ const Value t143710 = c2_63124; invoke(t143710, NM(254), SITE(95981), nullptr, uint32_t(0)); });
if ((u_63128 < 0.36)) {
(void)({ const Value t143711 = P14_63133; ({ const Value t143712[] = {listed({listed({Value((-7.0)), Value((-0.4))}), listed({Value((-5.0)), Value((2.2 * a2_63132)), Value(0.0), Value((2.4 * a2_63132))}), listed({Value(5.0), Value((2.2 * a2_63132)), Value(7.0), Value((-0.4))})}), q2_63134}; invoke(t143711, NM(456), SITE(95982), t143712, uint32_t(2)); }); });
} else {
{
(void)({ const Value t143713 = P14_63133; ({ const Value t143714[] = {listed({listed({Value((-0.7)), Value((-0.4))}), listed({Value((-0.5)), Value((2.0 * a2_63132)), Value((-0.3)), Value((3.2 * a2_63132))}), listed({Value((-2.0)), Value((4.0 * a2_63132)), Value((-3.2)), Value((4.6 * a2_63132))}), listed({Value((-1.4)), Value((5.0 * a2_63132)), Value(0.0), Value((3.9 * a2_63132))}), listed({Value(1.4), Value((5.0 * a2_63132)), Value(3.2), Value((4.6 * a2_63132))}), listed({Value(2.0), Value((4.0 * a2_63132)), Value(0.3), Value((3.2 * a2_63132))}), listed({Value(0.5), Value((2.0 * a2_63132)), Value(0.7), Value((-0.4))})}), q2_63134}; invoke(t143713, NM(456), SITE(95983), t143714, uint32_t(2)); }); });
}
}
(void)({ const Value t143715 = c2_63124; invoke(t143715, NM(61), SITE(95984), nullptr, uint32_t(0)); });
if ((u_63128 < 0.3)) {
{ double e_63135 = 0.0;
for (; (e_63135 < 5.0); (e_63135 = (e_63135 + 1.0))) {
(void)({ Value t143719 = add(x_63129, Value((((e_63135 - 2.0) * 0.5) * num(m3_63131)))); double t143720 = (num(y_63130) - ((2.4 + (((5.4 * u_63128) / 0.3) * (0.6 + (0.1 * e_63135)))) * num(m3_63131))); double t143721 = ((0.7 + (3.0 * u_63128)) * num(m3_63131)); Value t143722 = ({ const Value t143717 = K_63121; ({ const Value t143718[] = {get(L2_63125, NM(238), SITE(95985)), G.WHITE14_2019, Value(0.6)}; invoke(t143717, NM(189), SITE(95986), t143718, uint32_t(3)); }); }); f52(c2_63124, t143719, Value(t143720), t143721, t143722, Value((0.6 * (1.0 - (u_63128 / 0.3)))), Value(e_63135)); });
} }
}
(void)({ const Value t143723 = P14_63133; ({ const Value t143724[] = {listed({listed({listed({Value((-9.0)), Value(0.0)}), listed({Value((-6.0)), Value(0.0)})}), listed({listed({Value(6.0), Value(0.0)}), listed({Value(9.0), Value(0.0)})})}), ({ const Value t143725 = K_63121; ({ const Value t143726[] = {G.WHITE14_2019, Value(((0.5 * num(get(L2_63125, NM(223), SITE(95987)))) + 0.1))}; invoke(t143725, NM(188), SITE(95988), t143726, uint32_t(2)); }); }), Value(1.0)}; invoke(t143723, NM(205), SITE(95989), t143724, uint32_t(3)); }); });
}
} }
return undefined;
}
// w 72230
double f10164(double y_63158) { Globals& G = *now_; 
return ((22.0 - (9.6 * std::sin(((Jmin(1.0, (y_63158 / 74.0)) * M_PI) / 2.0)))) + (3.0 * num(({ const Value t143825[] = {Value(y_63158), Value(74.0), Value(100.0)}; call(G.ease_28, undefined, t143825, uint32_t(3)); }))));
}
// function 74902
Value w10409(const Call& c) { Globals& G = *now_; (void)c;     Value e_64271 = c[0]; 
return ({ const Value t146685 = ({ const Value t146684[] = {e_64271}; call(G.early_2120, undefined, t146684, uint32_t(1)); }); !truthy(t146685) ? t146685 : Value(less(get(get(e_64271, NM(91), SITE(97670)), NM(69), SITE(97671)), Value(0.3), 0)); });
}
// species 75111
Value w10418(const Call& c) { (void)c;     Value r_64280 = c[0]; 
return (less(r_64280, Value(0.3), 0) ? listed({TX(7390), Value(6.0), Value(12.0)}) : (less(r_64280, Value(0.5), 0) ? listed({TX(1017), Value(2.4), Value(4.4)}) : (less(r_64280, Value(0.9), 0) ? listed({TX(7391), Value(7.0), Value(14.0)}) : listed({TX(7393), Value(1.0), Value(2.0)}))));
}
// walk 75744
Value w10448(const Call& c) { (void)c;     Value K_64345 = c[0]; Value x_64346 = c[1]; Value z_64347 = c[2]; Value seed2_64348 = c[3]; Value dir_64349 = c[4]; Value u_64350 = c[5]; Value t146776 = c[6]; if (t146776.undef()) t146776 = Value(object()); Value o_64351 = t146776; 
return ({ const Value t146777 = K_64345; ({ const Value t146778[] = {add(x_64346, Value((num(dir_64349) * num(u_64350)))), z_64347, ({ Obj* t146779 = object(4); copyInto(t146779, ({ const Value t146780 = K_64345; ({ const Value t146781[] = {seed2_64348}; invoke(t146780, NM(323), SITE(97771), t146781, uint32_t(1)); }); })); t146779->put(NM(85), dir_64349); t146779->put(NM(79), Value((num(add(Value((num(get(K_64345, NM(94), SITE(97772))) * 1.15)), seed2_64348)) * 4.6))); copyInto(t146779, o_64351); Value{t146779}; })}; invoke(t146777, NM(96), SITE(97773), t146778, uint32_t(3)); }); });
}
// heron 77487
Value w10587(const Call& c) { (void)c;     Value K_65365 = c[0]; Value q2_65366 = c[1]; Value T4_65367 = c[2]; 
(void)({ const Value t149826 = K_65365; ({ const Value t149827[] = {TX(7540), get(q2_65366, NM(81), SITE(99588)), get(q2_65366, NM(74), SITE(99589)), made(SHAPE(1476), {Value((less(({ const Value t149828 = T4_65367; ({ const Value t149829[] = {Value(1.0)}; invoke(t149828, NM(97), SITE(99590), t149829, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0))), (less(({ const Value t149830 = T4_65367; ({ const Value t149831[] = {Value(2.0)}; invoke(t149830, NM(97), SITE(99591), t149831, uint32_t(1)); }); }), Value(0.6), 0) ? TX(7541) : TX(7542))})}; invoke(t149826, NM(914), SITE(99592), t149827, uint32_t(4)); }); });
return undefined;
}
// yachtrow 80515
Value w10842(const Call& c) { Globals& G = *now_; (void)c;     Value K_66943 = c[0]; Value i_66944 = c[1]; Value T4_66945 = c[2]; 
Value mat5_66946 = ({ const Value t154535[] = {K_66943}; call(G.near6_1913, undefined, t154535, uint32_t(1)); }); Value z_66947 = get(i_66944, NM(74), SITE(102243)); double m3_66948 = ({ Value t154536 = get(K_66943, NM(154), SITE(102244)); (num(t154536) / num(add(z_66947, get(K_66943, NM(249), SITE(102245))))); }); const Value t154537 = K_66943; needObject(t154537); Value L2_66949 = get(t154537, NM(190), SITE(102246)); Value night10_66950 = ({ const Value t154538 = L2_66949; ({ const Value t154539[] = {Value(0.3), Value(1.0), Value((-3.0)), Value(1.0)}; invoke(t154538, NM(171), SITE(102247), t154539, uint32_t(4)); }); });
{ Box* e_66951 = box(Value(3.0));
for (bool t154540 = false;; t154540 = true) { if (t154540) { e_66951 = box(e_66951->v); (e_66951->v = Value((num(e_66951->v) - 1.0)));
 } if (!less(e_66951->v, Value(0.0), 3)) break;
{
double len_66953 = (30.0 + (26.0 * num(f10843(1.0, i_66944, e_66951)))); double a2_66954 = ((-96.0) + (num(e_66951->v) * 58.0)); double h4_66955 = (len_66953 / 34.0); Value P14_66956 = ({ const Value t154541[] = {K_66943, ({ const Value t154542 = K_66943; ({ const Value t154543[] = {add(get(i_66944, NM(81), SITE(102248)), Value(a2_66954)), z_66947}; invoke(t154542, NM(260), SITE(102249), t154543, uint32_t(2)); }); }), ({ const Value t154544 = K_66943; ({ const Value t154545[] = {Value((0.08 * std::sin(num(({ double t154546 = (num(get(K_66943, NM(94), SITE(102250))) * 0.7); add(Value(t154546), e_66951->v); }))))), z_66947}; invoke(t154544, NM(261), SITE(102251), t154545, uint32_t(2)); }); }), Value(m3_66948), get(T4_66945, NM(195), SITE(102252)), Value((truthy(double(i32(num(e_66951->v)) & i32(1.0))) ? (-1.0) : 1.0))}; call(G.pen4_1916, undefined, t154541, uint32_t(6)); }); Value hull6_66957 = ({ const Value t154547[] = {(less(f10843(2.0, i_66944, e_66951), Value(0.7), 0) ? listed({Value(240.0), Value(240.0), Value(236.0)}) : (less(f10843(2.0, i_66944, e_66951), Value(0.85), 0) ? listed({Value(40.0), Value(56.0), Value(78.0)}) : listed({Value(92.0), Value(100.0), Value(108.0)})))}; call(mat5_66946, undefined, t154547, uint32_t(1)); }); Value white2_66958 = ({ const Value t154548[] = {listed({Value(242.0), Value(242.0), Value(238.0)})}; call(mat5_66946, undefined, t154548, uint32_t(1)); }); Value win3_66959 = ({ const Value t154549 = K_66943; ({ const Value t154550[] = {({ const Value t154551 = K_66943; ({ const Value t154552[] = {({ const Value t154553 = L2_66949; ({ const Value t154554[] = {listed({Value(48.0), Value(62.0), Value(72.0)})}; invoke(t154553, NM(229), SITE(102253), t154554, uint32_t(1)); }); }), listed({Value(255.0), Value(216.0), Value(160.0)}), Value((0.8 * num(night10_66950)))}; invoke(t154551, NM(189), SITE(102254), t154552, uint32_t(3)); }); })}; invoke(t154549, NM(188), SITE(102255), t154550, uint32_t(1)); }); });
(void)({ const double t154555 = 0.9; set(get(K_66943, NM(99), SITE(102256)), NM(135), Value(t154555), SITE(102257)); t154555; });
if ((({ Value t154558 = ({ const Value t154556 = P14_66956; ({ const Value t154557[] = {Value((-60.0))}; invoke(t154556, NM(76), SITE(102258), t154557, uint32_t(1)); }); }); less(t154558, add(get(K_66943, NM(264), SITE(102259)), Value(300.0)), 1); }) || ({ Value t154561 = ({ const Value t154559 = P14_66956; ({ const Value t154560[] = {Value(60.0)}; invoke(t154559, NM(76), SITE(102260), t154560, uint32_t(1)); }); }); less(t154561, Value((num(get(get(K_66943, NM(204), SITE(102261)), NM(0), SITE(102262))) - 300.0)), 0); }))) {
continue;
}
(void)({ const Value t154562 = P14_66956; ({ const Value t154563[] = {listed({listed({Value(((-len_66953) / 2.0)), Value((-0.4))}), listed({Value((((-len_66953) / 2.0) - 0.4)), Value((2.4 * h4_66955))}), listed({Value((len_66953 * 0.28)), Value((2.8 * h4_66955))}), listed({Value((len_66953 / 2.0)), Value((4.0 * h4_66955))}), listed({Value((len_66953 * 0.4)), Value(0.4)}), listed({Value((len_66953 * 0.36)), Value((-0.4))})}), hull6_66957}; invoke(t154562, NM(203), SITE(102263), t154563, uint32_t(2)); }); });
(void)({ const Value t154564 = P14_66956; ({ const Value t154565[] = {listed({listed({listed({Value(((-len_66953) / 2.0)), Value(0.5)}), listed({Value((len_66953 * 0.39)), Value(0.7)})})}), ({ const Value t154566[] = {listed({Value(176.0), Value(60.0), Value(52.0)})}; call(mat5_66946, undefined, t154566, uint32_t(1)); }), Value(1.0)}; invoke(t154564, NM(205), SITE(102264), t154565, uint32_t(3)); }); });
(void)({ const Value t154567 = P14_66956; ({ const Value t154568[] = {listed({listed({listed({Value(((-len_66953) * 0.4)), Value((1.6 * h4_66955))}), listed({Value((len_66953 * 0.26)), Value((1.9 * h4_66955))})})}), win3_66959, Value(Jmax(1.2, (0.5 * m3_66948)))}; invoke(t154567, NM(205), SITE(102265), t154568, uint32_t(3)); }); });
(void)({ const Value t154569 = P14_66956; ({ const Value t154570[] = {listed({listed({Value(((-len_66953) * 0.42)), Value((2.5 * h4_66955))}), listed({Value(((-len_66953) * 0.4)), Value((4.7 * h4_66955))}), listed({Value((len_66953 * 0.16)), Value((4.7 * h4_66955))}), listed({Value((len_66953 * 0.27)), Value((2.8 * h4_66955))})}), white2_66958}; invoke(t154569, NM(203), SITE(102266), t154570, uint32_t(2)); }); });
(void)({ const Value t154571 = P14_66956; ({ const Value t154572[] = {listed({listed({Value(((-len_66953) * 0.36)), Value((3.0 * h4_66955))}), listed({Value(((-len_66953) * 0.36)), Value((4.2 * h4_66955))}), listed({Value((len_66953 * 0.14)), Value((4.2 * h4_66955))}), listed({Value((len_66953 * 0.22)), Value((3.1 * h4_66955))})}), win3_66959}; invoke(t154571, NM(203), SITE(102267), t154572, uint32_t(2)); }); });
(void)({ const Value t154573 = P14_66956; ({ const Value t154574[] = {listed({listed({Value(((-len_66953) * 0.3)), Value((4.7 * h4_66955))}), listed({Value(((-len_66953) * 0.28)), Value((6.7 * h4_66955))}), listed({Value((len_66953 * 0.04)), Value((6.7 * h4_66955))}), listed({Value((len_66953 * 0.13)), Value((4.7 * h4_66955))})}), white2_66958}; invoke(t154573, NM(203), SITE(102268), t154574, uint32_t(2)); }); });
(void)({ const Value t154575 = P14_66956; ({ const Value t154576[] = {listed({listed({Value(((-len_66953) * 0.22)), Value((5.1 * h4_66955))}), listed({Value(((-len_66953) * 0.22)), Value((6.2 * h4_66955))}), listed({Value((len_66953 * 0.02)), Value((6.2 * h4_66955))}), listed({Value((len_66953 * 0.09)), Value((5.1 * h4_66955))})}), win3_66959}; invoke(t154575, NM(203), SITE(102269), t154576, uint32_t(2)); }); });
if ((len_66953 > 42.0)) {
{
(void)({ const Value t154577 = P14_66956; ({ const Value t154578[] = {listed({listed({Value(((-len_66953) * 0.2)), Value((6.7 * h4_66955))}), listed({Value(((-len_66953) * 0.18)), Value((8.2 * h4_66955))}), listed({Value(((-len_66953) * 0.02)), Value((8.2 * h4_66955))}), listed({Value((len_66953 * 0.02)), Value((6.7 * h4_66955))})}), white2_66958}; invoke(t154577, NM(203), SITE(102270), t154578, uint32_t(2)); }); });
}
}
(void)({ const Value t154579 = P14_66956; ({ const Value t154580[] = {listed({listed({listed({Value(((-len_66953) * 0.1)), Value((6.7 * h4_66955))}), listed({Value(((-len_66953) * 0.13)), Value((11.0 * h4_66955))})}), listed({listed({Value(((-len_66953) * 0.16)), Value((9.4 * h4_66955))}), listed({Value(((-len_66953) * 0.08)), Value((9.4 * h4_66955))})})}), white2_66958, Value(1.4)}; invoke(t154579, NM(205), SITE(102271), t154580, uint32_t(3)); }); });
(void)({ const Value t154581 = P14_66956; ({ const Value t154582[] = {Value(((-len_66953) * 0.13)), Value((11.0 * h4_66955)), Value(0.2), ({ const Value t154583 = K_66943; ({ const Value t154584[] = {listed({Value(255.0), Value(250.0), Value(236.0)}), get(L2_66949, NM(179), SITE(102272))}; invoke(t154583, NM(188), SITE(102273), t154584, uint32_t(2)); }); }), Value(false)}; invoke(t154581, NM(207), SITE(102274), t154582, uint32_t(5)); }); });
if (less(night10_66950, Value(0.02), 1)) {
{
(void)({ const Value t154585 = P14_66956; ({ const Value t154586[] = {Value(((-len_66953) * 0.45)), Value((-0.5)), Value((len_66953 * 0.8)), Value(0.5), ({ const Value t154587 = K_66943; ({ const Value t154588[] = {listed({Value(88.0), Value(200.0), Value(230.0)}), Value((0.5 * num(night10_66950)))}; invoke(t154587, NM(188), SITE(102275), t154588, uint32_t(2)); }); }), Value(false)}; invoke(t154585, NM(204), SITE(102276), t154586, uint32_t(6)); }); });
(void)({ const Value t154589[] = {K_66943, ({ const Value t154590 = P14_66956; ({ const Value t154591[] = {Value(0.0)}; invoke(t154590, NM(76), SITE(102277), t154591, uint32_t(1)); }); }), ({ const Value t154592 = P14_66956; ({ const Value t154593[] = {Value((-0.4))}; invoke(t154592, NM(198), SITE(102278), t154593, uint32_t(1)); }); }), Value(((len_66953 * 0.4) * m3_66948)), listed({Value(70.0), Value(190.0), Value(226.0)}), Value((0.24 * num(night10_66950)))}; call(G.glow2_1917, undefined, t154589, uint32_t(6)); });
}
}
}
} }
return undefined;
}
// step 82099
Value w10975(const Call& c) { (void)c;     Value q2_67356 = c[0]; 
return Value(Jpow(1.22, std::ceil(((std::log(num(q2_67356)) / std::log(1.22)) - 0.02))));
}
// hall 82343
Value w11001(const Call& c) { Globals& G = *now_; (void)c;     Value B8_67495 = c[0]; Value w_67496 = c[1]; Value h4_67497 = c[2]; Value sd_67498 = c[3]; 
double n3_67499 = 4.0; double W6_67500 = (num(w_67496) / n3_67499);
(void)({ const Value t155449 = B8_67495; ({ const Value t155450[] = {Value(((-num(w_67496)) / 2.0)), Value(0.0), w_67496, Value((num(h4_67497) * 0.72)), ({ Value t155451 = G.STONE3_2364; element(t155451, Jmod(num(add(sd_67498, Value(3.0))), 5.0)); })}; invoke(t155449, NM(204), SITE(102828), t155450, uint32_t(5)); }); });
{ double i_67501 = 0.0;
for (; (i_67501 < n3_67499); (i_67501 = (i_67501 + 1.0))) {
{
double x_67502 = ({ double t155453 = ((-num(w_67496)) / 2.0); (t155453 + (i_67501 * W6_67500)); });
(void)({ const Value t155454 = B8_67495; ({ const Value t155455[] = {listed({listed({Value(x_67502), Value((num(h4_67497) * 0.72))}), listed({Value((x_67502 + (W6_67500 * 0.2))), h4_67497}), listed({Value((x_67502 + W6_67500)), Value((num(h4_67497) * 0.72))})}), listed({Value(118.0), Value(126.0), Value(132.0)})}; invoke(t155454, NM(203), SITE(102829), t155455, uint32_t(2)); }); });
(void)({ const Value t155456 = B8_67495; ({ const Value t155457[] = {listed({listed({Value((x_67502 + 0.4)), Value((num(h4_67497) * 0.74))}), listed({Value((x_67502 + (W6_67500 * 0.2))), Value((num(h4_67497) * 0.97))}), listed({Value((x_67502 + (W6_67500 * 0.26))), Value((num(h4_67497) * 0.92))}), listed({Value((x_67502 + (W6_67500 * 0.1))), Value((num(h4_67497) * 0.74))})}), ({ const Value t155458 = B8_67495; ({ const Value t155459[] = {G.WARM17_2357, Value(0.9), Value(0.3)}; invoke(t155458, NM(171), SITE(102830), t155459, uint32_t(3)); }); }), Value(0.0)}; invoke(t155456, NM(203), SITE(102831), t155457, uint32_t(3)); }); });
}
} }
(void)({ const Value t155460 = B8_67495; ({ const Value t155461[] = {Value((((-num(w_67496)) / 2.0) + 1.0)), Value(((num(w_67496) / 2.0) - 1.0)), Value((num(h4_67497) * 0.4)), Value((num(h4_67497) * 0.66)), Value(4.0), Value((num(h4_67497) * 0.13)), Value(0.8), Value(0.6), sd_67498, Value(0.86)}; invoke(t155460, NM(1568), SITE(102832), t155461, uint32_t(10)); }); });
{ double i_67503 = 0.0;
for (; (i_67503 < 3.0); (i_67503 = (i_67503 + 1.0))) {
{
double x_67504 = ({ double t155463 = ((-num(w_67496)) * 0.36); (t155463 + ((i_67503 * num(w_67496)) * 0.3)); });
(void)({ const Value t155464 = B8_67495; ({ const Value t155465[] = {Value(x_67504), Value(0.0), Value((num(w_67496) * 0.16)), Value((num(h4_67497) * 0.3)), ({ const Value t155466 = B8_67495; ({ const Value t155467[] = {G.AMBER_2361, Value(0.8), Value(0.25)}; invoke(t155466, NM(171), SITE(102833), t155467, uint32_t(3)); }); }), Value(0.5)}; invoke(t155464, NM(204), SITE(102834), t155465, uint32_t(6)); }); });
}
} }
(void)({ const Value t155468 = B8_67495; ({ const Value t155469[] = {add(TX(7694), Value((1.0 + Jmod(num(sd_67498), 9.0)))), Value((num(w_67496) * 0.22)), Value((num(h4_67497) * 0.52)), Value((num(h4_67497) * 0.12)), G.WARM17_2357}; invoke(t155468, NM(60), SITE(102835), t155469, uint32_t(5)); }); });
return undefined;
}
// tree 82412
Value w11007(const Call& c) { Globals& G = *now_; (void)c;     Value B8_67554 = c[0]; Value w_67555 = c[1]; Value h4_67556 = c[2]; Value sd_67557 = c[3]; 
double k_67559 = Jmod(num(sd_67557), 3.0); Value tr_67560 = listed({Value(104.0), Value(84.0), Value(64.0)});
(void)({ const Value t155563 = B8_67554; ({ const Value t155564[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(((0.1 * (num(f11008(1.0, sd_67557)) - 0.5)) * num(w_67555))), Value((num(h4_67556) * 0.5))})}), tr_67560, Value((num(h4_67556) * 0.045))}; invoke(t155563, NM(195), SITE(102862), t155564, uint32_t(3)); }); });
if ((k_67559 == 2.0)) {
{
{ double i_67562 = 0.0;
for (; (i_67562 < 7.0); (i_67562 = (i_67562 + 1.0))) {
{
double y_67563 = (num(h4_67556) * (0.2 + (0.11 * i_67562))); double W6_67564 = ({ double t155566 = (num(w_67555) * 0.42); (t155566 * (1.0 - (i_67562 / 8.0))); });
(void)({ const Value t155567 = B8_67554; ({ const Value t155568[] = {listed({listed({Value((-W6_67564)), Value(y_67563)}), listed({Value(((-W6_67564) * 0.3)), Value((y_67563 + (num(h4_67556) * 0.2)))}), listed({Value((W6_67564 * 0.3)), Value((y_67563 + (num(h4_67556) * 0.2)))}), listed({Value(W6_67564), Value(y_67563)})}), element(G.LEAFS_2363, 2.0), Value(0.16)}; invoke(t155567, NM(203), SITE(102863), t155568, uint32_t(3)); }); });
}
} }
return undefined;
}
}
for (Walk t155569(listed({Value((-0.2)), Value(0.22)})); t155569.next();) { Value x_67565 = t155569.now();
(void)({ const Value t155570 = B8_67554; ({ const Value t155571[] = {listed({listed({Value(0.0), Value((num(h4_67556) * 0.34))}), listed({Value((num(x_67565) * num(w_67555))), Value((num(h4_67556) * 0.6))})}), tr_67560, Value((num(h4_67556) * 0.025))}; invoke(t155570, NM(195), SITE(102864), t155571, uint32_t(3)); }); });
}
{ double e_67566 = 0.0;
for (; (e_67566 < 3.0); (e_67566 = (e_67566 + 1.0))) {
{
Value c2_67567 = get(B8_67554, NM(99), SITE(102865));
(void)({ const Value t155573 = c2_67567; invoke(t155573, NM(132), SITE(102866), nullptr, uint32_t(0)); });
{ double i_67568 = 0.0;
for (; (i_67568 < 9.0); (i_67568 = (i_67568 + 1.0))) {
{
double a2_67569 = ({ double t155575 = (i_67568 / 9.0); (t155575 * G.TAU42_2353); }); double R3_67570 = (num(w_67555) * (0.13 + (0.07 * num(f11008(({ double t155576 = i_67568; (t155576 + (e_67566 * 9.0)); }), sd_67557))))); double X_67571 = ({ double t155578 = ({ double t155577 = (std::cos(a2_67569) * num(w_67555)); (t155577 * (0.27 - (0.06 * e_67566))); }); (t155578 + (((e_67566 - 1.0) * 0.04) * num(w_67555))); }); double Y_67572 = ({ double t155580 = (num(h4_67556) * (0.66 + (0.03 * e_67566))); (t155580 + ({ double t155579 = (std::sin(a2_67569) * num(h4_67556)); (t155579 * (0.19 - (0.05 * e_67566))); })); });
(void)({ const Value t155581 = c2_67567; ({ const Value t155582[] = {Value((X_67571 + R3_67570)), Value(Y_67572)}; invoke(t155581, NM(139), SITE(102867), t155582, uint32_t(2)); }); });
(void)({ const Value t155583 = c2_67567; ({ const Value t155584[] = {Value(X_67571), Value(Y_67572), Value(R3_67570), Value(0.0), Value(G.TAU42_2353)}; invoke(t155583, NM(146), SITE(102868), t155584, uint32_t(5)); }); });
}
} }
(void)({ const Value t155589 = ({ const Value t155585 = B8_67554; ({ const Value t155586[] = {({ const Value t155587[] = {({ Value t155588 = G.LEAFS_2363; element(t155588, double(i32(num(add(sd_67557, Value(k_67559)))) & i32(3.0))); }), (truthy(e_67566) ? listed({Value(186.0), Value(196.0), Value(120.0)}) : listed({Value(36.0), Value(60.0), Value(42.0)})), Value((truthy(e_67566) ? (0.1 * e_67566) : 0.3))}; call(G.mixc2_2356, undefined, t155587, uint32_t(3)); })}; invoke(t155585, NM(524), SITE(102869), t155586, uint32_t(1)); }); }); set(c2_67567, NM(49), t155589, SITE(102870)); t155589; });
(void)({ const Value t155590 = c2_67567; invoke(t155590, NM(134), SITE(102871), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// tower 82821
Value w11059(const Call& c) { Globals& G = *now_; (void)c;     Value B8_67813 = c[0]; 
for (Walk t156169(listed({Value((-0.7)), Value(0.7)})); t156169.next();) { Value x_67814 = t156169.now();
(void)({ const Value t156170 = B8_67813; ({ const Value t156171[] = {listed({listed({x_67814, Value(0.0)}), listed({Value((num(x_67814) * 0.8)), Value(7.4)})}), G.WHITE17_2377, Value(0.14)}; invoke(t156170, NM(195), SITE(103106), t156171, uint32_t(3)); }); });
}
{ double y_67815 = 0.4;
for (; (y_67815 < 7.2); (void)(y_67815 = (y_67815 + 0.4))) {
(void)({ const Value t156173 = B8_67813; ({ const Value t156174[] = {listed({listed({Value((-0.7)), Value(y_67815)}), listed({Value(0.7), Value(y_67815)})}), listed({Value(190.0), Value(196.0), Value(198.0)}), Value(0.06)}; invoke(t156173, NM(195), SITE(103107), t156174, uint32_t(3)); }); });
} }
(void)({ const Value t156175 = B8_67813; ({ const Value t156176[] = {Value((-1.0)), Value(7.4), Value(3.4), Value(0.16), listed({Value(92.0), Value(164.0), Value(190.0)})}; invoke(t156175, NM(204), SITE(103108), t156176, uint32_t(5)); }); });
(void)({ const Value t156177 = B8_67813; ({ const Value t156178[] = {listed({listed({Value((-1.0)), Value(8.4)}), listed({Value(1.0), Value(8.4)})}), G.WHITE17_2377, Value(0.06)}; invoke(t156177, NM(195), SITE(103109), t156178, uint32_t(3)); }); });
(void)({ const Value t156179 = B8_67813; ({ const Value t156180[] = {listed({listed({Value((-1.0)), Value(7.4)}), listed({Value((-1.0)), Value(8.4)})}), G.WHITE17_2377, Value(0.06)}; invoke(t156179, NM(195), SITE(103110), t156180, uint32_t(3)); }); });
return undefined;
}
// function 84068
Value w11160(const Call& c) { (void)c;   const Value K_68137 = c.fn->held_()[0]; const Value U2_68139 = c.fn->held_()[1];  Value q2_68143 = c[0]; 
return ({ const Value t156872 = K_68137; ({ const Value t156873[] = {({ const Value t156874 = U2_68139; ({ const Value t156875[] = {q2_68143}; invoke(t156874, NM(601), SITE(103629), t156875, uint32_t(1)); }); })}; invoke(t156872, NM(188), SITE(103630), t156873, uint32_t(1)); }); });
}
// leaves 86616
Value w11269(const Call& c) { Globals& G = *now_; (void)c;     Value K_68632 = c[0]; Value P14_68633 = c[1]; Value x02_68634 = c[2]; Value x12_68635 = c[3]; Value y_68636 = c[4]; Value h4_68637 = c[5]; Value sd_68638 = c[6]; Value mat5_68639 = c[7]; Value t158132 = c[8]; if (t158132.undef()) t158132 = Value(0.0); Value n3_68640 = t158132; 
const Value t158133 = K_68632; needObject(t158133); Value c2_68641 = get(t158133, NM(99), SITE(104366));
(void)({ Value t158134 = n3_68640; if (!truthy(t158134)) { t158134 = Value(Jround((((num(x12_68635) - num(x02_68634)) / num(h4_68637)) * 1.7))); n3_68640 = t158134; } t158134; });
{ double e_68642 = 0.0;
for (; (e_68642 < 3.0); (e_68642 = (e_68642 + 1.0))) {
{
(void)({ const Value t158136 = c2_68641; invoke(t158136, NM(132), SITE(104367), nullptr, uint32_t(0)); });
{ double i_68643 = e_68642;
for (; ({ double t158138 = i_68643; less(Value(t158138), n3_68640, 0); }); (void)(i_68643 = (i_68643 + 3.0))) {
{
Value X_68644 = ({ const Value t158139[] = {x02_68634, x12_68635, Value(({ double t158142 = ({ double t158141 = i_68643; (t158141 + (0.5 * num(({ const Value t158140[] = {sd_68638, Value(i_68643)}; call(G.hash_29, undefined, t158140, uint32_t(2)); })))); }); (t158142 / num(n3_68640)); }))}; call(G.mix_26, undefined, t158139, uint32_t(3)); }); double r_68645 = (num(h4_68637) * (0.4 + (0.35 * num(({ const Value t158143[] = {sd_68638, Value(i_68643), Value(1.0)}; call(G.hash_29, undefined, t158143, uint32_t(3)); }))))); Value Y_68646 = ({ Value t158146 = add(y_68636, Value((r_68645 * 0.55))); add(t158146, Value(({ double t158145 = (num(h4_68637) * 0.5); (t158145 * num(({ const Value t158144[] = {sd_68638, Value(i_68643), Value(2.0)}; call(G.hash_29, undefined, t158144, uint32_t(3)); }))); }))); });
(void)({ const Value t158147 = c2_68641; ({ const Value t158148[] = {({ Value t158151 = ({ const Value t158149 = P14_68633; ({ const Value t158150[] = {X_68644}; invoke(t158149, NM(76), SITE(104368), t158150, uint32_t(1)); }); }); add(t158151, Value((r_68645 * num(get(P14_68633, NM(191), SITE(104369)))))); }), ({ const Value t158152 = P14_68633; ({ const Value t158153[] = {Y_68646}; invoke(t158152, NM(198), SITE(104370), t158153, uint32_t(1)); }); })}; invoke(t158147, NM(139), SITE(104371), t158148, uint32_t(2)); }); });
(void)({ const Value t158154 = c2_68641; ({ const Value t158155[] = {({ const Value t158156 = P14_68633; ({ const Value t158157[] = {X_68644}; invoke(t158156, NM(76), SITE(104372), t158157, uint32_t(1)); }); }), ({ const Value t158158 = P14_68633; ({ const Value t158159[] = {Y_68646}; invoke(t158158, NM(198), SITE(104373), t158159, uint32_t(1)); }); }), Value((r_68645 * num(get(P14_68633, NM(191), SITE(104374))))), Value(0.0), Value(G.TAU48_2529)}; invoke(t158154, NM(146), SITE(104375), t158155, uint32_t(5)); }); });
}
} }
(void)({ const Value t158162 = ({ const Value t158160[] = {({ Value t158161 = G.LEAF4_2537; element(t158161, e_68642); })}; call(mat5_68639, undefined, t158160, uint32_t(1)); }); set(c2_68641, NM(49), t158162, SITE(104376)); t158162; });
(void)({ const Value t158163 = c2_68641; invoke(t158163, NM(134), SITE(104377), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// lampsUnder 86864
Value w11284(const Call& c) { Globals& G = *now_; (void)c;     Value K_68783 = c[0]; Value B8_68784 = c[1]; Value H5_68785 = c[2]; Value w_68786 = c[3]; Value t158696 = c[4]; if (t158696.undef()) t158696 = G.COOL2_2531; Value q2_68787 = t158696; 
if (less(get(get(K_68783, NM(190), SITE(104650)), NM(179), SITE(104651)), Value(0.01), 0)) {
return undefined;
}
const Value t158697 = K_68783; needObject(t158697); Value c2_68788 = get(t158697, NM(99), SITE(104652));
(void)({ const Value t158703 = ({ const Value t158698 = K_68783; ({ const Value t158699[] = {({ const Value t158700 = K_68783; ({ const Value t158701[] = {q2_68787, listed({Value(255.0), Value(255.0), Value(255.0)}), Value(0.4)}; invoke(t158700, NM(189), SITE(104653), t158701, uint32_t(3)); }); }), Value((0.9 * num(({ const Value t158702[] = {get(get(K_68783, NM(190), SITE(104654)), NM(179), SITE(104655)), Value(0.0), Value(0.5)}; call(G.ease_28, undefined, t158702, uint32_t(3)); }))))}; invoke(t158698, NM(188), SITE(104656), t158699, uint32_t(2)); }); }); set(c2_68788, NM(49), t158703, SITE(104657)); t158703; });
{ double e_68789 = (-10.0);
for (; (e_68789 <= 10.0); (void)(e_68789 = (e_68789 + 4.0))) {
(void)({ const Value t158705 = c2_68788; ({ const Value t158706[] = {({ const Value t158707 = B8_68784; ({ const Value t158708[] = {Value(e_68789)}; invoke(t158707, NM(76), SITE(104658), t158708, uint32_t(1)); }); }), ({ const Value t158709 = B8_68784; ({ const Value t158710[] = {Value((num(({ const Value t158711[] = {Value((e_68789 / num(w_68786)))}; call(H5_68785, undefined, t158711, uint32_t(1)); })) - 0.12))}; invoke(t158709, NM(198), SITE(104659), t158710, uint32_t(1)); }); }), Value((1.7 * num(get(B8_68784, NM(191), SITE(104660))))), Value(1.7)}; invoke(t158705, NM(235), SITE(104661), t158706, uint32_t(4)); }); });
} }
return undefined;
}
// function 86916
Value w11297(const Call& c) { Globals& G = *now_; (void)c;   const Value l_68842 = c.fn->held_()[0];  Value x_68843 = c[0]; 
double o_68844 = 0.0; bool busy3_68845 = false;
for (Walk t158803(l_68842); t158803.next();) { Value a2_68846 = t158803.now();
{
if (truthy(({ const Value t158806 = ({ const Value t158805 = ({ const Value t158804 = get(a2_68846, NM(904), SITE(104709)); truthy(t158804) ? t158804 : get(a2_68846, NM(914), SITE(104710)); }); truthy(t158805) ? t158805 : get(a2_68846, NM(896), SITE(104711)); }); truthy(t158806) ? t158806 : Value(less(get(a2_68846, NM(74), SITE(104712)), Value(22.0), 0)); }))) {
continue;
}
double d_68847 = std::fabs((num(get(a2_68846, NM(0), SITE(104713))) - num(x_68843)));
if (truthy(({ const Value t158807 = get(a2_68846, NM(919), SITE(104714)); !truthy(t158807) ? t158807 : Value((d_68847 < 1.2)); }))) {
(void)(busy3_68845 = true);
} else {
if (!truthy(get(a2_68846, NM(919), SITE(104715)))) {
(void)(o_68844 = ({ double t158809 = o_68844; Jmax(t158809, num(({ const Value t158808[] = {Value(((1.7 - d_68847) - (Jmax(0.0, (24.6 - num(get(a2_68846, NM(74), SITE(104716))))) * 0.8)))}; call(G.clamp_25, undefined, t158808, uint32_t(1)); }))); }));
}
}
}
}
return listed({({ const Value t158810[] = {Value(o_68844), Value(0.1), Value(0.9)}; call(G.ease_28, undefined, t158810, uint32_t(3)); }), Value(busy3_68845)});
}
// iceblock 87998
Value w11370(const Call& c) { (void)c;     Value q2_69266 = c[0]; 
return ({ const Value t159894[] = {Value(5.0), Value(function(w11371, "", 1, {}, 2))}; call(q2_69266, undefined, t159894, uint32_t(2)); });
}
// function 88312
Value w11392(const Call& c) { Globals& G = *now_; (void)c;   const Value m3_69340 = c.fn->held_()[0]; const Value K_69337 = c.fn->held_()[1]; const Value P14_69343 = c.fn->held_()[2];  Value t_69344 = c[0]; Value a2_69345 = c[1]; Value b_69346 = c[2]; Value h4_69347 = c[3]; Value col_69348 = c[4]; Value t159992 = c[5]; if (t159992.undef()) t159992 = TX(34); Value al_69349 = t159992; Value t159993 = c[6]; if (t159993.undef()) t159993 = Value(700.0); Value w_69350 = t159993; 
if (((num(h4_69347) * num(m3_69340)) < 3.2)) {
return undefined;
}
const Value t159994 = K_69337; needObject(t159994); Value c2_69351 = get(t159994, NM(99), SITE(105443));
(void)({ const Value t159996 = ({ const Value t159995[] = {Value((num(h4_69347) * num(m3_69340))), w_69350}; call(G.JF_2629, undefined, t159995, uint32_t(2)); }); set(c2_69351, NM(48), t159996, SITE(105444)); t159996; });
(void)({ const Value t159997 = al_69349; set(c2_69351, NM(52), t159997, SITE(105445)); t159997; });
(void)({ const Value t159998 = col_69348; set(c2_69351, NM(49), t159998, SITE(105446)); t159998; });
(void)({ const Value t159999 = c2_69351; ({ const Value t160000[] = {t_69344, ({ const Value t160001 = P14_69343; ({ const Value t160002[] = {a2_69345}; invoke(t160001, NM(76), SITE(105447), t160002, uint32_t(1)); }); }), ({ const Value t160003 = P14_69343; ({ const Value t160004[] = {b_69346}; invoke(t160003, NM(198), SITE(105448), t160004, uint32_t(1)); }); })}; invoke(t159999, NM(53), SITE(105449), t160000, uint32_t(3)); }); });
(void)({ const Value t160005 = TX(35); set(c2_69351, NM(52), t160005, SITE(105450)); t160005; });
return undefined;
}
// bare 88341
Value w11410(const Call& c) { Globals& G = *now_; (void)c;     Value d_69373 = c[0]; 
return Value(({ double t160022 = (1.0 - num(({ const Value t160020[] = {d_69373, Value(84.0), Value(108.0)}; call(G.ease_28, undefined, t160020, uint32_t(3)); }))); Jmax(t160022, num(({ const Value t160021[] = {d_69373, Value(340.0), Value(352.0)}; call(G.ease_28, undefined, t160021, uint32_t(3)); }))); }));
}
// function 89865
Value w11516(const Call& c) { Globals& G = *now_; (void)c;   const Value K_69984 = c.fn->held_()[0]; const Value P14_69985 = c.fn->held_()[1]; const Value G14_69988 = c.fn->held_()[2]; const double n3_69991 = num(c.fn->held_()[3]); const Value X_69989 = c.fn->held_()[4];   
return ({ const Value t161055[] = {K_69984, P14_69985, Value((num(G14_69988) * 0.5)), Value((num(G14_69988) * 0.5)), Value((n3_69991 + 1.0)), X_69989}; call(G.townhouse2_2723, undefined, t161055, uint32_t(6)); });
}
// boat3 92257
Value w11630(const Call& c) { Globals& G = *now_; (void)c;     Value K_70827 = c[0]; Value P14_70828 = c[1]; Value s2_70829 = c[2]; Value q2_70830 = c[3]; 
Value b_70831 = ({ Value t163352 = listed({listed({Value(36.0), Value(96.0), Value(160.0)}), listed({Value(200.0), Value(60.0), Value(52.0)}), listed({Value(40.0), Value(130.0), Value(120.0)})}); element(t163352, ({ const Value t163351[] = {s2_70829, Value(3.0)}; call(G.mod2_2693, undefined, t163351, uint32_t(2)); })); });
(void)({ const Value t163353 = P14_70828; ({ const Value t163354[] = {listed({listed({Value((-5.4)), Value(0.0)}), listed({Value((-5.6)), Value(1.4)}), listed({Value(2.6), Value(1.3)}), listed({Value(5.0), Value(1.6), Value(6.6), Value(2.4)}), listed({Value(5.4), Value(0.6), Value(4.4), Value(0.0)})}), ({ const Value t163355[] = {listed({Value(240.0), Value(240.0), Value(236.0)})}; call(q2_70830, undefined, t163355, uint32_t(1)); })}; invoke(t163353, NM(456), SITE(107112), t163354, uint32_t(2)); }); });
(void)({ const Value t163356 = P14_70828; ({ const Value t163357[] = {listed({listed({listed({Value((-5.5)), Value(1.0)}), listed({Value(3.0), Value(0.95)}), listed({Value(6.0), Value(1.8)})})}), ({ const Value t163358[] = {b_70831}; call(q2_70830, undefined, t163358, uint32_t(1)); }), Value(Jmax(1.1, (0.2 * num(get(P14_70828, NM(191), SITE(107113))))))}; invoke(t163356, NM(205), SITE(107114), t163357, uint32_t(3)); }); });
(void)({ const Value t163359 = P14_70828; ({ const Value t163360[] = {Value((-2.4)), Value(1.3), Value(2.7), Value(2.0), ({ const Value t163361[] = {listed({Value(244.0), Value(244.0), Value(240.0)})}; call(q2_70830, undefined, t163361, uint32_t(1)); })}; invoke(t163359, NM(204), SITE(107115), t163360, uint32_t(5)); }); });
(void)({ const Value t163362 = P14_70828; ({ const Value t163363[] = {Value((-2.1)), Value(2.3), Value(2.1), Value(0.7), ({ const Value t163364[] = {listed({Value(70.0), Value(90.0), Value(104.0)})}; call(q2_70830, undefined, t163364, uint32_t(1)); }), Value(false)}; invoke(t163362, NM(204), SITE(107116), t163363, uint32_t(6)); }); });
(void)({ const Value t163365 = P14_70828; ({ const Value t163366[] = {Value((-2.7)), Value(3.2), Value(3.3), Value(0.2), ({ const Value t163367[] = {b_70831}; call(q2_70830, undefined, t163367, uint32_t(1)); }), Value(false)}; invoke(t163365, NM(204), SITE(107117), t163366, uint32_t(6)); }); });
(void)({ const Value t163368 = P14_70828; ({ const Value t163369[] = {listed({listed({listed({Value(0.9), Value(1.3)}), listed({Value(0.9), Value(5.2)})}), listed({listed({Value((-4.6)), Value(1.3)}), listed({Value((-4.6)), Value(3.6)})}), listed({listed({Value(0.9), Value(5.0)}), listed({Value((-4.6)), Value(3.6)})})}), ({ const Value t163370[] = {listed({Value(150.0), Value(152.0), Value(150.0)})}; call(q2_70830, undefined, t163370, uint32_t(1)); }), Value(1.0)}; invoke(t163368, NM(205), SITE(107118), t163369, uint32_t(3)); }); });
{ double e_70832 = 0.0;
for (; (e_70832 < 4.0); (e_70832 = (e_70832 + 1.0))) {
(void)({ const Value t163372 = P14_70828; ({ const Value t163373[] = {Value(((-3.6) + (e_70832 * 1.1))), Value((3.4 + (0.33 * e_70832))), Value(0.22), ({ const Value t163374 = K_70827; ({ const Value t163375[] = {({ const Value t163376 = K_70827; ({ const Value t163377[] = {({ const Value t163378 = get(K_70827, NM(190), SITE(107119)); ({ const Value t163379[] = {listed({Value(230.0), Value(230.0), Value(220.0)})}; invoke(t163378, NM(229), SITE(107120), t163379, uint32_t(1)); }); }), listed({Value(246.0), Value(252.0), Value(255.0)}), ({ const Value t163380[] = {K_70827}; call(G.eve3_2639, undefined, t163380, uint32_t(1)); })}; invoke(t163376, NM(189), SITE(107121), t163377, uint32_t(3)); }); })}; invoke(t163374, NM(188), SITE(107122), t163375, uint32_t(1)); }); }), Value(false)}; invoke(t163372, NM(207), SITE(107123), t163373, uint32_t(5)); }); });
} }
if (less(({ const Value t163381[] = {K_70827}; call(G.eve3_2639, undefined, t163381, uint32_t(1)); }), Value(0.3), 1)) {
(void)({ const Value t163382[] = {K_70827, ({ const Value t163383 = P14_70828; ({ const Value t163384[] = {Value((-1.6))}; invoke(t163383, NM(76), SITE(107124), t163384, uint32_t(1)); }); }), ({ const Value t163385 = P14_70828; ({ const Value t163386[] = {Value(3.0)}; invoke(t163385, NM(198), SITE(107125), t163386, uint32_t(1)); }); }), Value((4.0 * num(get(P14_70828, NM(191), SITE(107126))))), G.WARM21_2620, Value((0.3 * num(({ const Value t163387[] = {K_70827}; call(G.eve3_2639, undefined, t163387, uint32_t(1)); }))))}; call(G.glow2_1917, undefined, t163382, uint32_t(6)); });
}
return undefined;
}
// veil3 92475
Value w11644(const Call& c) { (void)c;     Value K_70934 = c[0]; 
(void)f3469(K_70934);
(void)f3471(K_70934);
return undefined;
}
// koi 93099
Value w11720(const Call& c) { Globals& G = *now_; (void)c;     Value K_71386 = c[0]; Value q2_71387 = c[1]; Value T4_71388 = c[2]; 
(void)({ Value t164893 = ({ const Value t164891[] = {K_71386, T4_71388}; call(G.at7_2782, undefined, t164891, uint32_t(2)); }); f3457(K_71386, t164893, 0.0, 8.0, ({ const Value t164892[] = {get(q2_71387, NM(78), SITE(107979)), Value(90.0)}; call(G.mod2_2693, undefined, t164892, uint32_t(2)); })); });
return undefined;
}
// tetrapods 93325
Value w11744(const Call& c) { Globals& G = *now_; (void)c;     Value K_71552 = c[0]; Value q2_71553 = c[1]; Value T4_71554 = c[2]; 
if (less(({ const Value t165386 = get(K_71552, NM(62), SITE(108303)); ({ const Value t165387[] = {get(q2_71553, NM(81), SITE(108304)), Value(92.0)}; invoke(t165386, NM(6), SITE(108305), t165387, uint32_t(2)); }); }), Value(0.6), 1)) {
return undefined;
}
Value P14_71555 = ({ const Value t165388[] = {K_71552, T4_71554}; call(G.at7_2782, undefined, t165388, uint32_t(2)); }); Value f3_71556 = ({ const Value t165389[] = {K_71552}; call(G.near6_1913, undefined, t165389, uint32_t(1)); });
{ double e_71557 = 0.0;
for (; (e_71557 < 13.0); (e_71557 = (e_71557 + 1.0))) {
(void)({ const Value t165391[] = {P14_71555, Value(((-8.0) + (e_71557 * 1.35))), Value((0.3 + (0.7 * double(i32(e_71557) & i32(1.0))))), ({ const Value t165392[] = {({ const Value t165393[] = {listed({Value(172.0), Value(170.0), Value(160.0)}), listed({Value(140.0), Value(138.0), Value(130.0)}), ({ const Value t165394[] = {get(q2_71553, NM(78), SITE(108306)), Value(e_71557)}; call(G.hash_29, undefined, t165394, uint32_t(2)); })}; call(G.rgb4_2634, undefined, t165393, uint32_t(3)); })}; call(f3_71556, undefined, t165392, uint32_t(1)); }), Value(1.1)}; call(G.tetra_2764, undefined, t165391, uint32_t(5)); });
} }
return undefined;
}
// function 95361
Value w11902(const Call& c) { (void)c;   const Value a2_72216 = c.fn->held_()[0]; const Value b_72217 = c.fn->held_()[1];  Value q2_72221 = c[0]; 
return Value((less(get(q2_72221, NM(81), SITE(109143)), a2_72216, 3) && less(get(q2_72221, NM(81), SITE(109144)), b_72217, 0)));
}
// lat 96642
Value w12030(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value side7_72894 = c[0]; Value f3_72895 = c[1]; Value z_72896 = c[2]; 
return Value((less(side7_72894, Value(0.0), 0) ? (30.0 - num(z_72896)) : (num(add(get(f3_72895, NM(1630), SITE(109922)), z_72896)) - 35.6)));
}
// Q 96948
Value f12118(Value x02_73317, Value x12_73318, double y02_73319, double y12_73320, Value col_73321, Value L2_73243, Value pt_73245, Value p_73314, Value s2_73315) { Globals& G = *now_; 
return ({ const Value t168498 = L2_73243; ({ const Value t168499[] = {({ const Value t168500[] = {p_73314, x02_73317, Value(y02_73319)}; call(pt_73245, undefined, t168500, uint32_t(3)); }), ({ const Value t168501[] = {p_73314, x12_73318, Value(y02_73319)}; call(pt_73245, undefined, t168501, uint32_t(3)); }), ({ const Value t168502[] = {p_73314, x12_73318, Value(y12_73320)}; call(pt_73245, undefined, t168502, uint32_t(3)); }), ({ const Value t168503[] = {p_73314, x02_73317, Value(y12_73320)}; call(pt_73245, undefined, t168503, uint32_t(3)); }), ({ const Value t168504[] = {col_73321, s2_73315}; call(G.dim3_2958, undefined, t168504, uint32_t(2)); }), Value(18.0)}; invoke(t168498, NM(1588), SITE(110250), t168499, uint32_t(6)); }); });
}
// function 97035
Value w12141(const Call& c) { (void)c;     Value x_73454 = c[0]; Value y_73455 = c[1]; 
return Value((num(x_73454) - num(y_73455)));
}
// go 99156
Value w12350(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const double t169883 = 3.4; set(self, NM(81), Value(t169883), SITE(111382)); t169883; });
(void)({ const double t169884 = 1.5; set(self, NM(80), Value(t169884), SITE(111383)); t169884; });
(void)({ const double t169885 = 0.0; set(self, NM(93), Value(t169885), SITE(111384)); t169885; });
(void)({ const Value t169886 = null; set(self, NM(601), t169886, SITE(111385)); t169886; });
(void)({ const double t169887 = 0.0; set(self, NM(171), Value(t169887), SITE(111386)); t169887; });
return undefined;
}
// function 100250
Value w12421(const Call& c) { (void)c;     Value i_74700 = c[0]; 
return Value((equal(get(i_74700, NM(9), SITE(112121)), TX(97)) && !truthy(get(i_74700, NM(1115), SITE(112122)))));
}
// B8 100444
Value f12466(Value q2_74873, double dx_74867, double dz_74868) { 
return listed({add(element(q2_74873, 0.0), Value(dx_74867)), element(q2_74873, 1.0), add(element(q2_74873, 2.0), Value(dz_74868))});
}
// function 100541
Value w12484(const Call& c) { (void)c;   Box* X_74962 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value i_74968 = c[0]; 
return Value((({ Value t171359 = X_74962->v; less(t171359, Value((num(get(i_74968, NM(81), SITE(112526))) - 5.0)), 1); }) && ({ Value t171360 = X_74962->v; less(t171360, add(get(i_74968, NM(82), SITE(112527)), Value(5.0)), 0); })));
}
// e 100648
Value f12499(Value p_75065, Value side7_75011) { 
return (less(side7_75011, Value(0.0), 0) ? get(p_75065, NM(1628), SITE(112653)) : get(p_75065, NM(1630), SITE(112654)));
}
// function 100755
Value w12519(const Call& c) { Globals& G = *now_; (void)c;   Box* X_75208 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value W6_75204 = c.fn->held_()[1];  Value e_75209 = c[0]; 
return Value(({ double t171787 = std::fabs(({ double t171785 = ({ Value t171784 = get(e_75209, NM(81), SITE(112908)); (num(t171784) - num(X_75208->v)); }); (t171785 - (num(W6_75204) / 2.0)); })); less(Value(t171787), ({ Value t171786 = get(G.STOP_527, NM(127), SITE(112909)); add(t171786, Value((num(W6_75204) / 2.0))); }), 0); }));
}
// gb 101677
Value w12638(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_75900 = c[0]; Value y02_75901 = c[1]; Value y12_75902 = c[2]; Value stops2_75903 = c[3]; 
(void)({ const Value t173325 = self; ({ const Value t173326[] = {element(({ const Value t173327[] = {d_75900}; call(G.path3_3142, undefined, t173327, uint32_t(1)); }), 1.0), ({ const Value t173328 = get(self, NM(99), SITE(114619)); ({ const Value t173329[] = {Value(0.0), y02_75901, Value(0.0), y12_75902}; invoke(t173328, NM(225), SITE(114620), t173329, uint32_t(4)); }); }), stops2_75903}; invoke(t173325, NM(2997), SITE(114621), t173326, uint32_t(3)); }); });
return undefined;
}
// function 101981
Value w12655(const Call& c) { (void)c;     Value v_75972 = c[0]; 
return Value(Jround(num(v_75972)));
}
// back 103051
Value w12698(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76134 = c[0]; 
Value d_76135 = ({ const Value t173725[] = {Value(44.0), Value(27.0), Value(92.0), Value(33.0), Value(12.0), Value(0.0), Value(2.0)}; call(G.pan_3164, undefined, t173725, uint32_t(7)); });
(void)({ const Value t173726 = P14_76134; ({ const Value t173727[] = {d_76135, Value(0.6), TX(2299), Value(0.8)}; invoke(t173726, NM(156), SITE(114772), t173727, uint32_t(4)); }); });
for (Walk t173728(listed({Value(80.0), Value(84.0), Value(88.0)})); t173728.next();) { Value y_76136 = t173728.now();
for (Walk t173729(listed({Value(6.0), Value(13.5), Value(21.0)})); t173729.next();) { Value x_76137 = t173729.now();
(void)({ const Value t173730 = P14_76134; ({ const Value t173731[] = {({ const Value t173732[] = {Value((num(x_76137) - 2.8)), y_76136, add(x_76137, Value(2.8)), add(y_76136, Value(1.5)), Value(0.7)}; call(G.bx_3162, undefined, t173732, uint32_t(5)); }), TX(1408), Value(0.75)}; invoke(t173730, NM(169), SITE(114773), t173731, uint32_t(3)); }); });
}
}
(void)({ const Value t173733 = P14_76134; ({ const Value t173734[] = {({ const Value t173735[] = {Value((-4.0)), Value(68.0), Value(4.0), Value(71.0), Value(1.0)}; call(G.bx_3162, undefined, t173735, uint32_t(5)); }), TX(1407)}; invoke(t173733, NM(154), SITE(114774), t173734, uint32_t(2)); }); });
(void)({ const Value t173736[] = {P14_76134, listed({listed({Value(56.0), Value(58.0)}), listed({Value(64.5), Value(58.0)}), listed({Value(64.0), Value(74.0)}), listed({Value(57.0), Value(74.0)})}), TX(8031), Value(true), Value(3.6), TX(1407)}; call(G.lam_5900, undefined, t173736, uint32_t(6)); });
(void)({ const Value t173737 = P14_76134; ({ const Value t173738[] = {({ const Value t173739[] = {Value(24.0), Value(31.0), Value(28.0), Value(45.0), Value(1.8)}; call(G.bx_3162, undefined, t173739, uint32_t(5)); }), TX(1407)}; invoke(t173737, NM(169), SITE(114775), t173738, uint32_t(2)); }); });
return undefined;
}
// tape 104951
Value w12840(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76444 = c[0]; Value x_76445 = c[1]; Value y02_76446 = c[2]; Value y12_76447 = c[3]; 
{ Value y_76448 = y02_76446;
for (; ({ Value t175792 = y_76448; less(t175792, Value((num(y12_76447) - 14.0)), 0); }); (void)(y_76448 = add(y_76448, Value(24.0)))) {
(void)({ const Value t175793 = P14_76444; ({ const Value t175794[] = {({ const Value t175795[] = {Value((num(x_76445) - 2.0)), y_76448, add(x_76445, Value(2.0)), add(y_76448, Value(16.0))}; call(G.bx_3162, undefined, t175795, uint32_t(4)); }), listed({Value(150.0), Value(30.0), Value(28.0)}), Value(0.85)}; invoke(t175793, NM(169), SITE(115344), t175794, uint32_t(3)); }); });
} }
{ double q2_76449 = 6.0;
for (; ({ double t175797 = q2_76449; (t175797 < (num(x_76445) - 10.0)); }); (void)(q2_76449 = (q2_76449 + 24.0))) {
(void)({ const Value t175798 = P14_76444; ({ const Value t175799[] = {({ const Value t175800[] = {Value(q2_76449), Value((num(y12_76447) - 4.0)), Value((q2_76449 + 16.0)), y12_76447}; call(G.bx_3162, undefined, t175800, uint32_t(4)); }), listed({Value(150.0), Value(30.0), Value(28.0)}), Value(0.85)}; invoke(t175798, NM(169), SITE(115345), t175799, uint32_t(3)); }); });
} }
return undefined;
}
// strip2 106869
Value w12977(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76835 = c[0]; Value kind3_76836 = c[1]; Value d_76837 = c[2]; 
(void)({ const Value t178006 = P14_76835; ({ const Value t178007[] = {d_76837, TX(1408)}; invoke(t178006, NM(169), SITE(116069), t178007, uint32_t(2)); }); });
(void)({ const Value t178008 = P14_76835; ({ const Value t178009[] = {d_76837, Value(1.8), TX(1408), Value(1.0)}; invoke(t178008, NM(1709), SITE(116070), t178009, uint32_t(4)); }); });
(void)({ const Value t178010 = P14_76835; ({ const Value t178011[] = {kind3_76836, d_76837}; invoke(t178010, NM(217), SITE(116071), t178011, uint32_t(2)); }); });
if (truthy(({ const Value t178012[] = {P14_76835}; call(G.dim4_3171, undefined, t178012, uint32_t(1)); }))) {
{
Value n3_76838 = ({ const Value t178017 = ({ const Value t178015 = ({ const Value t178013 = d_76837; ({ const Value t178014[] = {regex(TX(6204), "g")}; invoke(t178013, NM(1014), SITE(116072), t178014, uint32_t(1)); }); }); ({ const Value t178016[] = {global(NM(1012), SITE(116073))}; invoke(t178015, NM(41), SITE(116074), t178016, uint32_t(1)); }); }); ({ const Value t178018[] = {Value(function(w12978, "", 2, {}, 2))}; invoke(t178017, NM(4), SITE(116075), t178018, uint32_t(1)); }); }); double a2_76839 = num(({ const Value t178019 = global(NM(39), SITE(116076)); ({ Arr* t178020 = array(1); spread(t178020, n3_76838); const Value t178020r = invoke(t178019, NM(251), SITE(116077), t178020->a, uint32_t(t178020->n)); keep(t178020); t178020r; }); })); double b_76840 = num(({ const Value t178021 = global(NM(39), SITE(116078)); ({ Arr* t178022 = array(1); spread(t178022, n3_76838); const Value t178022r = invoke(t178021, NM(252), SITE(116079), t178022->a, uint32_t(t178022->n)); keep(t178022); t178022r; }); }));
(void)({ const Value t178023 = P14_76835; ({ const Value t178024[] = {d_76837, Value(a2_76839), Value(b_76840), listed({listed({Value(0.0), TX(1408), Value(0.3)}), listed({Value(0.5), TX(1408), Value(0.0)}), listed({Value(1.0), TX(1551), Value(0.26)})})}; invoke(t178023, NM(1710), SITE(116080), t178024, uint32_t(4)); }); });
}
}
return undefined;
}
// lid 107043
Value w12988(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76859 = c[0]; 
(void)({ const Value t178174 = P14_76859; ({ const Value t178175[] = {({ const Value t178176[] = {Value((-90.0)), Value(28.0), Value(90.0), Value(50.0)}; call(G.bx_3162, undefined, t178176, uint32_t(4)); }), TX(2349), Value(0.9)}; invoke(t178174, NM(154), SITE(116128), t178175, uint32_t(3)); }); });
return undefined;
}
// R 109941
Value w13133(const Call& c) { (void)c;     Value n3_77550 = c[0]; 
return Value((Jround((num(n3_77550) * 100.0)) / 100.0));
}
// draw 110593
Value w13186(const Call& c) { Globals& G = *now_; (void)c;     Value P14_77841 = c[0]; 
Value c2_77842 = listed({Value(38.0), Value(41.0), Value(43.0)});
(void)({ const Value t184719[] = {P14_77841, Value(6.0), Value(23.0)}; call(G.stalks_3330, undefined, t184719, uint32_t(3)); });
for (Walk t184720(listed({Value((-1.0)), Value(1.0)})); t184720.next();) { Value k_77843 = t184720.now();
(void)({ const Value t184721[] = {P14_77841, listed({listed({Value((num(k_77843) * 5.0)), Value(0.6)}), listed({Value((num(k_77843) * 17.0)), Value(2.4)})}), Value(9.6), Value(6.0), c2_77842}; call(G.spoke2_3328, undefined, t184721, uint32_t(5)); });
}
(void)({ const Value t184722[] = {P14_77841, listed({listed({Value(0.0), Value((-5.0))}), listed({Value(0.0), Value((-17.0))})}), Value(10.4), Value(6.4), c2_77842}; call(G.spoke2_3328, undefined, t184722, uint32_t(5)); });
(void)({ const Value t184723[] = {P14_77841, Value(18.2), Value(3.5), c2_77842}; call(G.rim2_3327, undefined, t184723, uint32_t(4)); });
(void)({ const Value t184724 = P14_77841; ({ const Value t184725[] = {({ const Value t184726[] = {Value(0.0), Value(0.0), Value(16.4)}; call(G.ov2_3320, undefined, t184726, uint32_t(3)); }), Value(0.3), listed({Value(222.0), Value(178.0), Value(44.0)}), Value(0.55)}; invoke(t184724, NM(156), SITE(118335), t184725, uint32_t(4)); }); });
(void)({ const Value t184727 = P14_77841; ({ const Value t184728[] = {({ const Value t184729[] = {Value(0.0), Value(0.4), Value(6.0)}; call(G.ov2_3320, undefined, t184729, uint32_t(3)); }), listed({Value(30.0), Value(32.0), Value(34.0)})}; invoke(t184727, NM(154), SITE(118336), t184728, uint32_t(2)); }); });
(void)({ const Value t184730 = P14_77841; ({ const Value t184731[] = {({ const Value t184732[] = {Value(0.0), Value(0.4), Value(6.0)}; call(G.ov2_3320, undefined, t184732, uint32_t(3)); }), Value(0.5), TX(1408), Value(0.8)}; invoke(t184730, NM(156), SITE(118337), t184731, uint32_t(4)); }); });
(void)({ const Value t184733 = P14_77841; ({ const Value t184734[] = {({ const Value t184735[] = {Value(0.0), Value(0.4), Value(5.2)}; call(G.ov2_3320, undefined, t184735, uint32_t(3)); }), Value((-5.0)), Value(5.6), listed({listed({Value(0.0), TX(1408), Value(0.3)}), listed({Value(1.0), TX(1551), Value(0.16)})})}; invoke(t184733, NM(192), SITE(118338), t184734, uint32_t(4)); }); });
(void)({ const Value t184736 = P14_77841; ({ const Value t184737[] = {({ const Value t184738[] = {Value(0.0), Value(0.4), Value(2.6)}; call(G.ov2_3320, undefined, t184738, uint32_t(3)); }), listed({Value(74.0), Value(80.0), Value(84.0)})}; invoke(t184736, NM(154), SITE(118339), t184737, uint32_t(2)); }); });
(void)({ const Value t184739 = P14_77841; ({ const Value t184740[] = {({ const Value t184741[] = {Value(0.0), Value(0.4), Value(2.6)}; call(G.ov2_3320, undefined, t184741, uint32_t(3)); }), Value(0.3), TX(2336), Value(0.8)}; invoke(t184739, NM(156), SITE(118340), t184740, uint32_t(4)); }); });
{ double i_77844 = 0.0;
for (; (i_77844 < 6.0); (i_77844 = (i_77844 + 1.0))) {
{
double a2_77845 = (((i_77844 * M_PI) / 3.0) + 0.5);
(void)({ const Value t184743 = P14_77841; ({ const Value t184744[] = {({ const Value t184745[] = {({ const Value t184746[] = {Value((std::cos(a2_77845) * 7.3))}; call(G.R_3312, undefined, t184746, uint32_t(1)); }), ({ const Value t184747[] = {Value((0.4 + (std::sin(a2_77845) * 5.4)))}; call(G.R_3312, undefined, t184747, uint32_t(1)); }), Value(0.45)}; call(G.ov2_3320, undefined, t184745, uint32_t(3)); }), listed({Value(92.0), Value(97.0), Value(101.0)})}; invoke(t184743, NM(154), SITE(118341), t184744, uint32_t(2)); }); });
}
} }
return undefined;
}
// dash 112149
Value w13241(const Call& c) { Globals& G = *now_; (void)c;     Value P14_78084 = c[0]; 
(void)({ const Value t187908 = P14_78084; ({ const Value t187909[] = {({ const Value t187910[] = {TX(10098)}; call(G.run4_3319, undefined, t187910, uint32_t(1)); }), Value(0.9), TX(1408), Value(0.9)}; invoke(t187908, NM(1709), SITE(119383), t187909, uint32_t(4)); }); });
Value m3_78085 = ({ const Value t187911[] = {TX(10099)}; call(G.half2_3316, undefined, t187911, uint32_t(1)); });
(void)({ const Value t187912 = P14_78084; ({ const Value t187913[] = {m3_78085}; invoke(t187912, NM(154), SITE(119384), t187913, uint32_t(1)); }); });
(void)({ const Value t187914 = P14_78084; ({ const Value t187915[] = {m3_78085, Value((-40.0)), Value((-12.0)), listed({listed({Value(0.0), TX(1621), Value(0.8)}), listed({Value(1.0), TX(1339), Value(0.5)})})}; invoke(t187914, NM(192), SITE(119385), t187915, uint32_t(4)); }); });
(void)({ const Value t187916 = P14_78084; ({ const Value t187917[] = {m3_78085, Value(0.45), TX(2299), Value(0.7)}; invoke(t187916, NM(156), SITE(119386), t187917, uint32_t(4)); }); });
Value h4_78086 = ({ const Value t187918[] = {Value((-11.4)), Value((-36.4)), Value(22.8), Value(22.4), Value(3.0)}; call(G.box5_3321, undefined, t187918, uint32_t(5)); });
(void)({ const Value t187919 = P14_78084; ({ const Value t187920[] = {h4_78086, listed({Value(24.0), Value(27.0), Value(29.0)})}; invoke(t187919, NM(154), SITE(119387), t187920, uint32_t(2)); }); });
(void)({ const Value t187921 = P14_78084; ({ const Value t187922[] = {h4_78086, Value((-36.4)), Value((-14.0)), listed({listed({Value(0.0), TX(1408), Value(0.5)}), listed({Value(0.8), TX(1551), Value(0.04)}), listed({Value(1.0), TX(1551), Value(0.2)})})}; invoke(t187921, NM(192), SITE(119388), t187922, uint32_t(4)); }); });
(void)({ const Value t187923 = P14_78084; ({ const Value t187924[] = {h4_78086, Value(0.4), TX(1408), Value(0.8)}; invoke(t187923, NM(156), SITE(119389), t187924, uint32_t(4)); }); });
for (Walk t187925(listed({Value((-7.4)), Value(7.4)})); t187925.next();) { Value x_78089 = t187925.now();
(void)({ const Value t187926 = P14_78084; ({ const Value t187927[] = {({ const Value t187928[] = {x_78089, Value((-36.6)), Value(0.8)}; call(G.ov2_3320, undefined, t187928, uint32_t(3)); }), TX(2317)}; invoke(t187926, NM(154), SITE(119390), t187927, uint32_t(2)); }); });
}
Value y_78087 = ({ const Value t187929[] = {TX(10100)}; call(G.half2_3316, undefined, t187929, uint32_t(1)); });
(void)({ const Value t187930 = P14_78084; ({ const Value t187931[] = {y_78087, TX(2317)}; invoke(t187930, NM(154), SITE(119391), t187931, uint32_t(2)); }); });
(void)({ const Value t187932 = P14_78084; ({ const Value t187933[] = {y_78087, Value((-47.0)), Value((-39.0)), listed({listed({Value(0.0), TX(1408), Value(0.5)}), listed({Value(1.0), TX(1551), Value(0.2)})})}; invoke(t187932, NM(192), SITE(119392), t187933, uint32_t(4)); }); });
(void)({ const Value t187934 = P14_78084; ({ const Value t187935[] = {y_78087, Value(0.4), TX(1408), Value(0.7)}; invoke(t187934, NM(156), SITE(119393), t187935, uint32_t(4)); }); });
(void)({ const Value t187936 = P14_78084; ({ const Value t187937[] = {({ const Value t187938[] = {Value(10.4), Value((-43.0)), Value(2.8)}; call(G.ov2_3320, undefined, t187938, uint32_t(3)); }), listed({Value(60.0), Value(66.0), Value(70.0)})}; invoke(t187936, NM(169), SITE(119394), t187937, uint32_t(2)); }); });
(void)({ const Value t187939 = P14_78084; ({ const Value t187940[] = {({ const Value t187941[] = {Value(10.4), Value((-43.0)), Value(1.3)}; call(G.ov2_3320, undefined, t187941, uint32_t(3)); }), TX(2336)}; invoke(t187939, NM(169), SITE(119395), t187940, uint32_t(2)); }); });
Value t_78088 = ({ const Value t187942[] = {TX(10101)}; call(G.half2_3316, undefined, t187942, uint32_t(1)); });
(void)({ const Value t187943 = P14_78084; ({ const Value t187944[] = {t_78088}; invoke(t187943, NM(154), SITE(119396), t187944, uint32_t(1)); }); });
(void)({ const Value t187945 = P14_78084; ({ const Value t187946[] = {t_78088, Value((-66.0)), Value((-46.6)), listed({listed({Value(0.0), TX(1621), Value(0.5)}), listed({Value(0.6), TX(1339), Value(0.0)}), listed({Value(1.0), TX(1339), Value(0.7)})})}; invoke(t187945, NM(192), SITE(119397), t187946, uint32_t(4)); }); });
(void)({ const Value t187947 = P14_78084; ({ const Value t187948[] = {t_78088, Value(0.45), TX(2299), Value(0.7)}; invoke(t187947, NM(156), SITE(119398), t187948, uint32_t(4)); }); });
return undefined;
}
// function 113936
Value w13323(const Call& c) { (void)c;     const Value t190899 = listOf(c[0]); Value x_78544 = element(t190899, 0.0); Value y_78545 = element(t190899, 1.0); 
return listed({x_78544, y_78545});
}
// p 117097
Value f13447(double r_79413, double t_79414, double c2_79409, double s2_79410) { 
return glue({({ const Value t196445 = Value(((r_79413 * c2_79409) - (t_79414 * s2_79410))); ({ const Value t196446[] = {Value(2.0)}; invoke(t196445, NM(145), SITE(122715), t196446, uint32_t(1)); }); }), TX(25), ({ const Value t196447 = Value(((r_79413 * s2_79410) + (t_79414 * c2_79409))); ({ const Value t196448[] = {Value(2.0)}; invoke(t196447, NM(145), SITE(122716), t196448, uint32_t(1)); }); })});
}
// dash 118199
Value w13486(const Call& c) { Globals& G = *now_; (void)c;     Value P14_79630 = c[0]; 
(void)({ const Value t198545[] = {P14_79630, Value(1.0), Value((-50.0)), Value((-78.0)), Value(116.0), Value(132.0), listed({Value(34.0), Value(36.0), Value(40.0)})}; call(G.pillars_3332, undefined, t198545, uint32_t(7)); });
(void)({ const Value t198546 = P14_79630; ({ const Value t198547[] = {({ const Value t198548[] = {Value(28.0), Value(21.0), Value(20.0), Value(6.4), Value(2.2)}; call(G.box5_3321, undefined, t198548, uint32_t(5)); }), TX(1408)}; invoke(t198546, NM(154), SITE(123447), t198547, uint32_t(2)); }); });
(void)({ const Value t198549 = P14_79630; ({ const Value t198550[] = {({ const Value t198551[] = {Value(29.2), Value(22.2), Value(17.6), Value(4.0), Value(1.2)}; call(G.box5_3321, undefined, t198551, uint32_t(5)); }), Value(22.0), Value(27.0), listed({listed({Value(0.0), listed({Value(48.0), Value(58.0), Value(64.0)})}), listed({Value(1.0), listed({Value(80.0), Value(94.0), Value(102.0)})})})}; invoke(t198549, NM(192), SITE(123448), t198550, uint32_t(4)); }); });
(void)({ const Value t198552 = P14_79630; ({ const Value t198553[] = {({ const Value t198554[] = {Value(36.8), Value(27.0), Value(2.2), Value(20.0)}; call(G.box5_3321, undefined, t198554, uint32_t(4)); }), TX(1408)}; invoke(t198552, NM(154), SITE(123449), t198553, uint32_t(2)); }); });
Value F6_79631 = listed({Value(66.0), Value(68.0), Value(76.0)}); Value d_79632 = ({ const Value t198555[] = {TX(12226)}; call(G.shut_3318, undefined, t198555, uint32_t(1)); });
(void)({ const Value t198556 = P14_79630; ({ const Value t198557[] = {d_79632, F6_79631}; invoke(t198556, NM(154), SITE(123450), t198557, uint32_t(2)); }); });
(void)({ const Value t198558 = P14_79630; ({ const Value t198559[] = {d_79632, Value((-52.0)), Value((-23.0)), listed({listed({Value(0.0), listed({Value(36.0), Value(37.0), Value(42.0)})}), listed({Value(0.45), listed({Value(58.0), Value(60.0), Value(67.0)})}), listed({Value(0.75), listed({Value(80.0), Value(82.0), Value(90.0)})}), listed({Value(1.0), listed({Value(128.0), Value(131.0), Value(139.0)})})})}; invoke(t198558, NM(192), SITE(123451), t198559, uint32_t(4)); }); });
Value H5_79633 = ({ const Value t198560[] = {TX(12227)}; call(G.shut_3318, undefined, t198560, uint32_t(1)); });
(void)({ const Value t198561 = P14_79630; ({ const Value t198562[] = {H5_79633, F6_79631}; invoke(t198561, NM(154), SITE(123452), t198562, uint32_t(2)); }); });
(void)({ const Value t198563 = P14_79630; ({ const Value t198564[] = {H5_79633, Value((-46.0)), Value((-14.0)), listed({listed({Value(0.0), listed({Value(40.0), Value(41.0), Value(46.0)})}), listed({Value(0.6), listed({Value(66.0), Value(68.0), Value(75.0)})}), listed({Value(1.0), listed({Value(138.0), Value(141.0), Value(149.0)})})})}; invoke(t198563, NM(192), SITE(123453), t198564, uint32_t(4)); }); });
(void)({ const Value t198565 = P14_79630; ({ const Value t198566[] = {({ const Value t198567[] = {TX(12228)}; call(G.run4_3319, undefined, t198567, uint32_t(1)); }), Value(0.4), TX(1408), Value(0.5)}; invoke(t198565, NM(156), SITE(123454), t198566, uint32_t(4)); }); });
(void)({ const Value t198568 = P14_79630; ({ const Value t198569[] = {({ const Value t198570[] = {TX(12229)}; call(G.shut_3318, undefined, t198570, uint32_t(1)); }), listed({Value(10.0), Value(11.0), Value(12.0)})}; invoke(t198568, NM(154), SITE(123455), t198569, uint32_t(2)); }); });
(void)({ const Value t198571 = P14_79630; ({ const Value t198572[] = {({ const Value t198573[] = {TX(12230)}; call(G.shut_3318, undefined, t198573, uint32_t(1)); }), listed({Value(15.0), Value(16.0), Value(18.0)})}; invoke(t198571, NM(154), SITE(123456), t198572, uint32_t(2)); }); });
(void)({ const Value t198574 = P14_79630; ({ const Value t198575[] = {({ const Value t198576[] = {TX(12231)}; call(G.run4_3319, undefined, t198576, uint32_t(1)); }), Value(0.5), TX(1408), Value(0.8)}; invoke(t198574, NM(156), SITE(123457), t198575, uint32_t(4)); }); });
(void)({ const Value t198577 = P14_79630; ({ const Value t198578[] = {({ const Value t198579[] = {Value(33.4), Value((-42.0)), Value(2.8)}; call(G.ov2_3320, undefined, t198579, uint32_t(3)); }), TX(1408)}; invoke(t198577, NM(154), SITE(123458), t198578, uint32_t(2)); }); });
(void)({ const Value t198580 = P14_79630; ({ const Value t198581[] = {({ const Value t198582[] = {Value(33.4), Value((-42.0)), Value(1.5)}; call(G.ov2_3320, undefined, t198582, uint32_t(3)); }), TX(1407)}; invoke(t198580, NM(154), SITE(123459), t198581, uint32_t(2)); }); });
(void)({ const Value t198583 = P14_79630; ({ const Value t198584[] = {({ const Value t198585[] = {Value(29.0), Value((-47.0)), Value(1.5)}; call(G.ov2_3320, undefined, t198585, uint32_t(3)); }), listed({Value(22.0), Value(23.0), Value(25.0)})}; invoke(t198583, NM(154), SITE(123460), t198584, uint32_t(2)); }); });
for (Walk t198586(listed({Value(45.0), Value(55.4), Value(65.8)})); t198586.next();) { Value x_79635 = t198586.now();
(void)({ const Value t198587 = P14_79630; ({ const Value t198588[] = {({ const Value t198589[] = {x_79635, Value((-34.0)), Value(5.0)}; call(G.ov2_3320, undefined, t198589, uint32_t(3)); }), listed({Value(24.0), Value(25.0), Value(28.0)})}; invoke(t198587, NM(154), SITE(123461), t198588, uint32_t(2)); }); });
}
for (Walk t198590(listed({listed({Value(48.0), listed({Value(214.0), Value(178.0), Value(40.0)})}), listed({Value(55.6), listed({Value(60.0), Value(108.0), Value(190.0)})})})); t198590.next();) { const Value t198591 = listOf(t198590.now()); Value x_79636 = element(t198591, 0.0); Value c2_79637 = element(t198591, 1.0);
{
(void)({ const Value t198592 = P14_79630; ({ const Value t198593[] = {({ const Value t198594[] = {Value((num(x_79636) - 2.8)), Value((-46.6)), Value(5.6), Value(5.6), Value(0.4)}; call(G.box5_3321, undefined, t198594, uint32_t(5)); }), listed({Value(18.0), Value(19.0), Value(20.0)})}; invoke(t198592, NM(154), SITE(123462), t198593, uint32_t(2)); }); });
(void)({ const Value t198595 = P14_79630; ({ const Value t198596[] = {({ const Value t198597[] = {x_79636, Value((-43.8)), Value(1.9)}; call(G.ov2_3320, undefined, t198597, uint32_t(3)); }), listed({Value(44.0), Value(47.0), Value(50.0)})}; invoke(t198595, NM(154), SITE(123463), t198596, uint32_t(2)); }); });
(void)({ const Value t198598 = P14_79630; ({ const Value t198599[] = {glue({TX(2295), Value((num(x_79636) - 2.1)), TX(12232), Value((num(x_79636) - 0.6)), TX(12233)}), Value(0.5), c2_79637, Value(1.0)}; invoke(t198598, NM(156), SITE(123464), t198599, uint32_t(4)); }); });
}
}
(void)({ const Value t198600 = P14_79630; ({ const Value t198601[] = {({ const Value t198602[] = {Value(62.0), Value((-43.8)), Value(0.8)}; call(G.ov2_3320, undefined, t198602, uint32_t(3)); }), listed({Value(178.0), Value(24.0), Value(24.0)})}; invoke(t198600, NM(154), SITE(123465), t198601, uint32_t(2)); }); });
Value G14_79634 = ({ const Value t198603[] = {Value(76.0), Value((-46.4)), Value(46.0), Value(17.0), Value(1.2)}; call(G.box5_3321, undefined, t198603, uint32_t(5)); });
(void)({ const Value t198604 = P14_79630; ({ const Value t198605[] = {G14_79634, listed({Value(62.0), Value(64.0), Value(71.0)})}; invoke(t198604, NM(154), SITE(123466), t198605, uint32_t(2)); }); });
(void)({ const Value t198606 = P14_79630; ({ const Value t198607[] = {G14_79634, Value(0.5), TX(1408), Value(0.75)}; invoke(t198606, NM(156), SITE(123467), t198607, uint32_t(4)); }); });
for (Walk t198608(listed({Value(78.0), Value(120.0)})); t198608.next();) { Value x_79638 = t198608.now();
for (Walk t198609(listed({Value((-44.6)), Value((-31.4))})); t198609.next();) { Value y_79639 = t198609.now();
(void)({ const Value t198610 = P14_79630; ({ const Value t198611[] = {({ const Value t198612[] = {x_79638, y_79639, Value(0.7)}; call(G.ov2_3320, undefined, t198612, uint32_t(3)); }), listed({Value(150.0), Value(154.0), Value(158.0)})}; invoke(t198610, NM(154), SITE(123468), t198611, uint32_t(2)); }); });
}
}
for (Walk t198613(listed({Value(66.0), Value(96.0)})); t198613.next();) { Value x_79640 = t198613.now();
{
(void)({ const Value t198614 = P14_79630; ({ const Value t198615[] = {({ const Value t198616[] = {x_79640, Value((-26.8)), Value(7.0), Value(1.3)}; call(G.ov2_3320, undefined, t198616, uint32_t(4)); }), listed({Value(30.0), Value(32.0), Value(35.0)})}; invoke(t198614, NM(154), SITE(123469), t198615, uint32_t(2)); }); });
(void)({ const Value t198617 = P14_79630; ({ const Value t198618[] = {({ const Value t198619[] = {x_79640, Value((-26.8)), Value(7.0), Value(1.3)}; call(G.ov2_3320, undefined, t198619, uint32_t(4)); }), Value(0.35), listed({Value(120.0), Value(124.0), Value(130.0)}), Value(0.8)}; invoke(t198617, NM(156), SITE(123470), t198618, uint32_t(4)); }); });
}
}
for (Walk t198620(listed({Value(45.0), Value(54.6), Value(64.2)})); t198620.next();) { Value x_79641 = t198620.now();
{
(void)({ const Value t198621 = P14_79630; ({ const Value t198622[] = {({ const Value t198623[] = {x_79641, Value((-55.0)), Value(4.4)}; call(G.ov2_3320, undefined, t198623, uint32_t(3)); }), listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t198621, NM(154), SITE(123471), t198622, uint32_t(2)); }); });
(void)({ const Value t198624 = P14_79630; ({ const Value t198625[] = {({ const Value t198626[] = {x_79641, Value((-55.0)), Value(4.4)}; call(G.ov2_3320, undefined, t198626, uint32_t(3)); }), Value(0.5), listed({Value(82.0), Value(86.0), Value(90.0)}), Value(0.8)}; invoke(t198624, NM(156), SITE(123472), t198625, uint32_t(4)); }); });
(void)({ const Value t198627 = P14_79630; ({ const Value t198628[] = {({ const Value t198629[] = {x_79641, Value((-55.0)), Value(3.2)}; call(G.ov2_3320, undefined, t198629, uint32_t(3)); }), TX(1408)}; invoke(t198627, NM(154), SITE(123473), t198628, uint32_t(2)); }); });
for (Walk t198630(listed({Value((-56.4)), Value((-55.0)), Value((-53.6))})); t198630.next();) { Value y_79642 = t198630.now();
(void)({ const Value t198631 = P14_79630; ({ const Value t198632[] = {glue({TX(2295), Value((num(x_79641) - 2.6)), TX(25), y_79642, TX(8438), add(x_79641, Value(2.6))}), Value(0.6), listed({Value(70.0), Value(74.0), Value(77.0)}), Value(0.9)}; invoke(t198631, NM(156), SITE(123474), t198632, uint32_t(4)); }); });
}
}
}
(void)({ const Value t198633 = P14_79630; ({ const Value t198634[] = {({ const Value t198635[] = {TX(12234)}; call(G.shut_3318, undefined, t198635, uint32_t(1)); }), Value((-74.0)), Value((-62.0)), listed({listed({Value(0.0), listed({Value(26.0), Value(27.0), Value(30.0)})}), listed({Value(1.0), listed({Value(64.0), Value(66.0), Value(73.0)})})})}; invoke(t198633, NM(192), SITE(123475), t198634, uint32_t(4)); }); });
(void)({ const Value t198636 = P14_79630; ({ const Value t198637[] = {({ const Value t198638[] = {Value(37.0), Value((-70.0)), Value(13.0), Value(5.4), Value(0.8)}; call(G.box5_3321, undefined, t198638, uint32_t(5)); }), TX(2317)}; invoke(t198636, NM(154), SITE(123476), t198637, uint32_t(2)); }); });
for (Walk t198639(listed({Value(40.0), Value(43.4), Value(46.8)})); t198639.next();) { Value x_79643 = t198639.now();
(void)({ const Value t198640 = P14_79630; ({ const Value t198641[] = {glue({TX(2295), x_79643, TX(12235)}), Value(1.0), TX(1408), Value(1.0)}; invoke(t198640, NM(156), SITE(123477), t198641, uint32_t(4)); }); });
}
(void)({ const Value t198642 = P14_79630; ({ const Value t198643[] = {TX(12236), Value(1.0), TX(1407), Value(1.0)}; invoke(t198642, NM(156), SITE(123478), t198643, uint32_t(4)); }); });
(void)({ const Value t198644 = P14_79630; ({ const Value t198645[] = {({ const Value t198646[] = {Value(44.3), Value((-53.0)), Value(2.5)}; call(G.ov2_3320, undefined, t198646, uint32_t(3)); }), Value((-55.6)), Value((-50.4)), listed({listed({Value(0.0), TX(1408)}), listed({Value(1.0), listed({Value(110.0), Value(116.0), Value(120.0)})})})}; invoke(t198644, NM(192), SITE(123479), t198645, uint32_t(4)); }); });
(void)({ const Value t198647 = P14_79630; ({ const Value t198648[] = {({ const Value t198649[] = {Value((-47.0)), Value((-46.0)), Value(13.0), Value(3.6), Value(0.4)}; call(G.box5_3321, undefined, t198649, uint32_t(5)); }), listed({Value(14.0), Value(15.0), Value(16.0)})}; invoke(t198647, NM(154), SITE(123480), t198648, uint32_t(2)); }); });
{ double k_79644 = 0.0;
for (; (k_79644 < 4.0); (k_79644 = (k_79644 + 1.0))) {
(void)({ const Value t198651 = P14_79630; ({ const Value t198652[] = {({ const Value t198653[] = {Value(((-46.4) + (k_79644 * 3.1))), Value((-45.4)), Value(2.6), Value(2.4), Value(0.3)}; call(G.box5_3321, undefined, t198653, uint32_t(5)); }), listed({Value(52.0), Value(55.0), Value(58.0)})}; invoke(t198651, NM(154), SITE(123481), t198652, uint32_t(2)); }); });
} }
return undefined;
}
// front 118326
Value w13489(const Call& c) { Globals& G = *now_; (void)c;     Value P14_79665 = c[0]; 
(void)({ const Value t198800 = P14_79665; ({ const Value t198801[] = {({ const Value t198802[] = {Value((-62.0)), Value(16.0), Value(124.0), Value(24.0)}; call(G.box5_3321, undefined, t198802, uint32_t(4)); }), TX(1408)}; invoke(t198800, NM(154), SITE(123530), t198801, uint32_t(2)); }); });
(void)({ const Value t198803 = P14_79665; ({ const Value t198804[] = {Value(76.8), Value(30.3), Value(22.5)}; invoke(t198803, NM(513), SITE(123531), t198804, uint32_t(3)); }); });
(void)({ const Value t198805[] = {P14_79665, ({ const Value t198806[] = {G.E52f_3467}; call(G.half2_3316, undefined, t198806, uint32_t(1)); }), Value(200.0), Value(15.0), Value(107.0), Value(74.0)}; call(G.paint2_3323, undefined, t198805, uint32_t(6)); });
(void)({ const Value t198807[] = {P14_79665, ({ const Value t198808[] = {TX(12261)}; call(G.half2_3316, undefined, t198808, uint32_t(1)); }), ({ const Value t198809[] = {TX(12262)}; call(G.half2_3316, undefined, t198809, uint32_t(1)); }), Value(79.0), Value(105.0)}; call(G.pane5_3325, undefined, t198807, uint32_t(5)); });
for (Walk t198810(listed({Value(33.0), Value((-33.0))})); t198810.next();) { Value x_79671 = t198810.now();
(void)({ const Value t198811 = P14_79665; ({ const Value t198812[] = {({ const Value t198813[] = {glue({Value((num(x_79671) - 10.0)), TX(12263), Value((num(x_79671) - 9.0)), TX(11098), Value((num(x_79671) - 5.0)), TX(12264), add(x_79671, Value(5.0)), TX(12264), add(x_79671, Value(9.0)), TX(11098), add(x_79671, Value(10.0)), TX(12265)})}; call(G.shut_3318, undefined, t198813, uint32_t(1)); }), listed({Value(126.0), Value(108.0), Value(80.0)}), Value(0.5)}; invoke(t198811, NM(154), SITE(123532), t198812, uint32_t(3)); }); });
}
(void)({ const Value t198814 = P14_79665; ({ const Value t198815[] = {({ const Value t198816[] = {Value((-9.0)), Value(97.6), Value(18.0), Value(4.2), Value(1.6)}; call(G.box5_3321, undefined, t198816, uint32_t(5)); }), TX(1408), Value(0.8)}; invoke(t198814, NM(154), SITE(123533), t198815, uint32_t(3)); }); });
(void)({ const Value t198817 = P14_79665; ({ const Value t198818[] = {({ const Value t198819[] = {TX(12266)}; call(G.run4_3319, undefined, t198819, uint32_t(1)); }), Value(1.3), TX(1408), Value(0.95)}; invoke(t198817, NM(156), SITE(123534), t198818, uint32_t(4)); }); });
(void)({ const Value t198820 = P14_79665; ({ const Value t198821[] = {({ const Value t198822[] = {TX(12267)}; call(G.run4_3319, undefined, t198822, uint32_t(1)); }), Value(0.9), TX(1408), Value(0.95)}; invoke(t198820, NM(156), SITE(123535), t198821, uint32_t(4)); }); });
(void)({ const Value t198823 = P14_79665; ({ const Value t198824[] = {({ const Value t198825[] = {TX(12268)}; call(G.half2_3316, undefined, t198825, uint32_t(1)); }), Value(42.0), Value(79.0), listed({listed({Value(0.0), TX(1339), Value(0.05)}), listed({Value(0.5), TX(1339), Value(0.26)}), listed({Value(1.0), TX(1339), Value(0.46)})})}; invoke(t198823, NM(192), SITE(123536), t198824, uint32_t(4)); }); });
(void)({ const Value t198826 = P14_79665; ({ const Value t198827[] = {({ const Value t198828[] = {TX(12269)}; call(G.half2_3316, undefined, t198828, uint32_t(1)); }), Value(43.0), Value(78.6), listed({listed({Value(0.0), TX(1400), Value(0.02)}), listed({Value(1.0), TX(1400), Value(0.16)})})}; invoke(t198826, NM(192), SITE(123537), t198827, uint32_t(4)); }); });
(void)({ const Value t198829 = P14_79665; ({ const Value t198830[] = {({ const Value t198831[] = {TX(12270)}; call(G.run4_3319, undefined, t198831, uint32_t(1)); }), Value(0.6), TX(2299), Value(0.6)}; invoke(t198829, NM(1709), SITE(123538), t198830, uint32_t(4)); }); });
(void)({ const Value t198832 = P14_79665; ({ const Value t198833[] = {({ const Value t198834[] = {TX(12271)}; call(G.shut_3318, undefined, t198834, uint32_t(1)); }), Value(43.0), Value(78.0), listed({listed({Value(0.0), TX(1339), Value(0.4)}), listed({Value(1.0), TX(1339), Value(0.5)})})}; invoke(t198832, NM(1710), SITE(123539), t198833, uint32_t(4)); }); });
(void)({ const Value t198835 = P14_79665; ({ const Value t198836[] = {({ const Value t198837[] = {TX(12272)}; call(G.run4_3319, undefined, t198837, uint32_t(1)); }), Value(0.4), TX(2299), Value(0.7)}; invoke(t198835, NM(1709), SITE(123540), t198836, uint32_t(4)); }); });
(void)({ const Value t198838 = P14_79665; ({ const Value t198839[] = {({ const Value t198840[] = {TX(12273)}; call(G.run4_3319, undefined, t198840, uint32_t(1)); }), Value(0.4), TX(2299), Value(0.7)}; invoke(t198838, NM(156), SITE(123541), t198839, uint32_t(4)); }); });
Value D9_79666 = ({ const Value t198841[] = {TX(12274)}; call(G.shut_3318, undefined, t198841, uint32_t(1)); });
if (truthy(({ const Value t198842[] = {P14_79665}; call(G.LIT4_3331, undefined, t198842, uint32_t(1)); }))) {
{
(void)({ const Value t198843 = P14_79665; ({ const Value t198844[] = {D9_79666, TX(1408)}; invoke(t198843, NM(169), SITE(123542), t198844, uint32_t(2)); }); });
(void)({ const Value t198845 = P14_79665; ({ const Value t198846[] = {({ const Value t198847[] = {TX(12275)}; call(G.shut_3318, undefined, t198847, uint32_t(1)); })}; invoke(t198845, NM(169), SITE(123543), t198846, uint32_t(1)); }); });
(void)({ const Value t198848 = P14_79665; ({ const Value t198849[] = {({ const Value t198850[] = {TX(12275)}; call(G.shut_3318, undefined, t198850, uint32_t(1)); }), Value(0.5), TX(2299), Value(0.8)}; invoke(t198848, NM(1709), SITE(123544), t198849, uint32_t(4)); }); });
(void)({ const Value t198851 = P14_79665; ({ const Value t198852[] = {({ const Value t198853[] = {TX(12276)}; call(G.shut_3318, undefined, t198853, uint32_t(1)); }), TX(1408)}; invoke(t198851, NM(169), SITE(123545), t198852, uint32_t(2)); }); });
for (Walk t198854(listed({Value(56.6), Value(72.0)})); t198854.next();) { Value x_79672 = t198854.now();
{
(void)({ const Value t198855 = P14_79665; ({ const Value t198856[] = {({ const Value t198857[] = {x_79672, Value(73.2), Value(5.0)}; call(G.ov2_3320, undefined, t198857, uint32_t(3)); }), listed({Value(52.0), Value(56.0), Value(59.0)})}; invoke(t198855, NM(169), SITE(123546), t198856, uint32_t(2)); }); });
(void)({ const Value t198858 = P14_79665; ({ const Value t198859[] = {TX(166), ({ const Value t198860[] = {x_79672, Value(73.2), Value(4.3)}; call(G.ov2_3320, undefined, t198860, uint32_t(3)); }), listed({Value(198.0), Value(206.0), Value(210.0)})}; invoke(t198858, NM(217), SITE(123547), t198859, uint32_t(3)); }); });
}
}
}
} else {
{
(void)({ const Value t198861 = P14_79665; ({ const Value t198862[] = {D9_79666, Value(0.45), TX(2299), Value(0.85)}; invoke(t198861, NM(1709), SITE(123548), t198862, uint32_t(4)); }); });
(void)({ const Value t198863 = P14_79665; ({ const Value t198864[] = {D9_79666, Value(56.0), Value(67.0), listed({listed({Value(0.0), TX(1339), Value(0.02)}), listed({Value(1.0), TX(1339), Value(0.3)})})}; invoke(t198863, NM(1710), SITE(123549), t198864, uint32_t(4)); }); });
}
}
Value L2_79667 = ({ const Value t198865[] = {TX(12277)}; call(G.shut_3318, undefined, t198865, uint32_t(1)); });
(void)({ const Value t198866 = P14_79665; ({ const Value t198867[] = {L2_79667, TX(1408)}; invoke(t198866, NM(169), SITE(123550), t198867, uint32_t(2)); }); });
Value G14_79668 = ({ const Value t198868[] = {TX(12278)}; call(G.shut_3318, undefined, t198868, uint32_t(1)); });
(void)({ const Value t198869 = P14_79665; ({ const Value t198870[] = {G14_79668, listed({Value(176.0), Value(184.0), Value(187.0)})}; invoke(t198869, NM(169), SITE(123551), t198870, uint32_t(2)); }); });
(void)({ const Value t198871 = P14_79665; ({ const Value t198872[] = {TX(8011), ({ const Value t198873[] = {TX(12279)}; call(G.shut_3318, undefined, t198873, uint32_t(1)); }), listed({Value(204.0), Value(211.0), Value(214.0)})}; invoke(t198871, NM(217), SITE(123552), t198872, uint32_t(3)); }); });
(void)({ const Value t198874 = P14_79665; ({ const Value t198875[] = {TX(1711), ({ const Value t198876[] = {TX(12280)}; call(G.shut_3318, undefined, t198876, uint32_t(1)); }), listed({Value(206.0), Value(156.0), Value(112.0)})}; invoke(t198874, NM(217), SITE(123553), t198875, uint32_t(3)); }); });
{ double x_79673 = 53.0;
for (; (x_79673 < 80.0); (void)(x_79673 = (x_79673 + 2.2))) {
(void)({ const Value t198878 = P14_79665; ({ const Value t198879[] = {glue({TX(2295), Value(x_79673), TX(12281)}), Value(0.22), TX(1408), Value(0.25)}; invoke(t198878, NM(1709), SITE(123554), t198879, uint32_t(4)); }); });
} }
(void)({ const Value t198880 = P14_79665; ({ const Value t198881[] = {G14_79668, Value(46.0), Value(53.4), listed({listed({Value(0.0), TX(1408), Value(0.1)}), listed({Value(0.6), TX(1551), Value(0.0)}), listed({Value(1.0), TX(1551), Value(0.35)})})}; invoke(t198880, NM(1710), SITE(123555), t198881, uint32_t(4)); }); });
Value N8_79669 = ({ const Value t198882[] = {TX(12282)}; call(G.half2_3316, undefined, t198882, uint32_t(1)); });
(void)({ const Value t198883 = P14_79665; ({ const Value t198884[] = {N8_79669, Value(31.0), Value(43.0), listed({listed({Value(0.0), TX(1400), Value(0.4)}), listed({Value(0.45), TX(1339), Value(0.0)}), listed({Value(0.85), TX(1339), Value(0.35)}), listed({Value(1.0), TX(1339), Value(0.55)})})}; invoke(t198883, NM(192), SITE(123556), t198884, uint32_t(4)); }); });
(void)({ const Value t198885 = P14_79665; ({ const Value t198886[] = {({ const Value t198887[] = {TX(12283)}; call(G.half2_3316, undefined, t198887, uint32_t(1)); }), Value(0.4), TX(2299), Value(0.5)}; invoke(t198885, NM(156), SITE(123557), t198886, uint32_t(4)); }); });
(void)({ const Value t198888 = P14_79665; ({ const Value t198889[] = {({ const Value t198890[] = {TX(12284)}; call(G.half2_3316, undefined, t198890, uint32_t(1)); }), TX(1621)}; invoke(t198888, NM(154), SITE(123558), t198889, uint32_t(2)); }); });
(void)({ const Value t198891 = P14_79665; ({ const Value t198892[] = {({ const Value t198893[] = {TX(12284)}; call(G.half2_3316, undefined, t198893, uint32_t(1)); }), Value(23.0), Value(31.0), listed({listed({Value(0.0), TX(1408), Value(0.2)}), listed({Value(1.0), TX(1408), Value(0.55)})})}; invoke(t198891, NM(192), SITE(123559), t198892, uint32_t(4)); }); });
(void)({ const Value t198894 = P14_79665; ({ const Value t198895[] = {({ const Value t198896[] = {Value(5.0), Value(24.6), Value(27.0), Value(4.8), Value(1.0)}; call(G.box5_3321, undefined, t198896, uint32_t(5)); }), listed({Value(12.0), Value(13.0), Value(14.0)})}; invoke(t198894, NM(169), SITE(123560), t198895, uint32_t(2)); }); });
{ double x_79674 = 7.0;
for (; (x_79674 < 31.0); (void)(x_79674 = (x_79674 + 2.0))) {
(void)({ const Value t198898 = P14_79665; ({ const Value t198899[] = {glue({TX(2295), Value(x_79674), TX(12285)}), Value(0.25), listed({Value(70.0), Value(74.0), Value(77.0)}), Value(0.8)}; invoke(t198898, NM(1709), SITE(123561), t198899, uint32_t(4)); }); });
} }
(void)({ const Value t198900 = P14_79665; ({ const Value t198901[] = {({ const Value t198902[] = {Value(5.0), Value(24.6), Value(27.0), Value(4.8), Value(1.0)}; call(G.box5_3321, undefined, t198902, uint32_t(5)); }), Value(0.5), TX(1430), Value(0.7)}; invoke(t198900, NM(1709), SITE(123562), t198901, uint32_t(4)); }); });
(void)({ const Value t198903 = P14_79665; ({ const Value t198904[] = {({ const Value t198905[] = {Value(40.0), Value(24.6), Value(14.0), Value(4.8), Value(0.8)}; call(G.box5_3321, undefined, t198905, uint32_t(5)); }), listed({Value(40.0), Value(44.0), Value(47.0)})}; invoke(t198903, NM(169), SITE(123563), t198904, uint32_t(2)); }); });
(void)({ const Value t198906 = P14_79665; ({ const Value t198907[] = {TX(1588), ({ const Value t198908[] = {Value(41.0), Value(25.4), Value(12.0), Value(3.4), Value(0.6)}; call(G.box5_3321, undefined, t198908, uint32_t(5)); }), listed({Value(190.0), Value(198.0), Value(202.0)})}; invoke(t198906, NM(217), SITE(123564), t198907, uint32_t(3)); }); });
Value lip_79670 = ({ const Value t198909[] = {TX(12286)}; call(G.half2_3316, undefined, t198909, uint32_t(1)); });
(void)({ const Value t198910 = P14_79665; ({ const Value t198911[] = {lip_79670}; invoke(t198910, NM(154), SITE(123565), t198911, uint32_t(1)); }); });
(void)({ const Value t198912 = P14_79665; ({ const Value t198913[] = {lip_79670, Value(15.0), Value(23.6), listed({listed({Value(0.0), TX(1621), Value(0.5)}), listed({Value(0.6), TX(1400), Value(0.1)}), listed({Value(1.0), TX(1339), Value(0.4)})})}; invoke(t198912, NM(192), SITE(123566), t198913, uint32_t(4)); }); });
(void)({ const Value t198914 = P14_79665; ({ const Value t198915[] = {({ const Value t198916[] = {TX(12287)}; call(G.half2_3316, undefined, t198916, uint32_t(1)); }), Value(0.5), TX(2299), Value(0.7)}; invoke(t198914, NM(156), SITE(123567), t198915, uint32_t(4)); }); });
(void)({ const Value t198917 = P14_79665; ({ const Value t198918[] = {Value(0.0), Value(36.8), Value(36.0), Value(9.0)}; invoke(t198917, NM(542), SITE(123568), t198918, uint32_t(4)); }); });
(void)({ const Value t198919 = P14_79665; ({ const Value t198920[] = {({ const Value t198921[] = {TX(12288)}; call(G.shut_3318, undefined, t198921, uint32_t(1)); }), Value(24.0), Value(69.0), listed({listed({Value(0.0), TX(1400), Value(0.3)}), listed({Value(0.7), TX(1339), Value(0.1)}), listed({Value(1.0), TX(1339), Value(0.45)})})}; invoke(t198919, NM(1710), SITE(123569), t198920, uint32_t(4)); }); });
(void)({ const Value t198922 = P14_79665; ({ const Value t198923[] = {({ const Value t198924[] = {TX(12289)}; call(G.run4_3319, undefined, t198924, uint32_t(1)); }), Value(0.45), TX(2299), Value(0.5)}; invoke(t198922, NM(1709), SITE(123570), t198923, uint32_t(4)); }); });
return undefined;
}
// draw 119592
Value w13568(const Call& c) { Globals& G = *now_; (void)c;     Value P14_80167 = c[0]; Value L2_80168 = c[1]; Value X_80169 = c[2]; 
const Value t201159 = listOf(({ const Value t201158[] = {P14_80167, L2_80168, X_80169, made(SHAPE(1897), {Value(0.9), Value(0.87), Value(6.0), Value(5.0), Value(5.0)})}; call(G.gap2_3483, undefined, t201158, uint32_t(4)); })); Value x_80170 = element(t201159, 0.0); Value y_80171 = element(t201159, 1.0);
(void)({ const Value t201160[] = {P14_80167, ({ const Value t201161[] = {Value((num(x_80170) * 0.72)), Value(0.0), Value((num(x_80170) * 0.4)), Value((num(y_80171) - 2.0))}; call(G.between4_3493, undefined, t201161, uint32_t(4)); }), Value(0.0), y_80171, Value(0.1)}; call(G.raise_3486, undefined, t201160, uint32_t(5)); });
(void)({ const Value t201162[] = {P14_80167, ({ const Value t201163[] = {Value((num(x_80170) * 0.72)), Value(0.0), Value((num(x_80170) * 0.4)), Value((num(y_80171) - 2.0))}; call(G.two5_3491, undefined, t201163, uint32_t(4)); }), Value(0.42)}; call(G.fold_3485, undefined, t201162, uint32_t(3)); });
(void)({ const Value t201164 = P14_80167; ({ const Value t201165[] = {({ const Value t201166[] = {Value(((-num(x_80170)) * 0.74)), Value(1.0), Value((num(x_80170) * 0.74)), Value(4.4), Value(1.0)}; call(G.box7_3488, undefined, t201166, uint32_t(5)); }), TX(1408), Value(0.92)}; invoke(t201164, NM(154), SITE(124260), t201165, uint32_t(3)); }); });
return undefined;
}
// function 120452
Value w13657(const Call& c) { (void)c;     Value q2_80491 = c[0]; 
return Value(less(element(q2_80491, 3.0), Value(0.0), 3));
}
// function 120536
Value w13672(const Call& c) { Globals& G = *now_; (void)c;   const Value K_80502 = c.fn->held_()[0]; const Value g_80529 = c.fn->held_()[1];   
return f1442(K_80502, ({ Value t202334 = get(g_80529, NM(81), SITE(125160)); (num(t202334) - G.SIGN_1025); }), g_80529);
}
// tunnel 120770
Value w13703(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_80726 = c[0]; 
Value w_80727 = get(self, NM(32), SITE(125394));
for (Walk t202622(listed({s2_80726, add(s2_80726, Value(700.0)), add(s2_80726, Value(1800.0)), add(s2_80726, Value(3200.0))})); t202622.next();) { Value q2_80728 = t202622.now();
{
Value t_80729 = get(({ const Value t202623 = w_80727; ({ const Value t202624[] = {q2_80728}; invoke(t202623, NM(64), SITE(125395), t202624, uint32_t(1)); }); }), NM(1108), SITE(125396));
if (truthy(({ const Value t202628 = ({ const Value t202626 = t_80729; !truthy(t202626) ? t202626 : Value(({ Value t202625 = get(t_80729, NM(82), SITE(125397)); less(t202625, Value((num(s2_80726) - 60.0)), 1); })); }); !truthy(t202628) ? t202628 : Value(({ Value t202627 = get(t_80729, NM(81), SITE(125398)); less(t202627, add(s2_80726, Value(6400.0)), 0); })); }))) {
return t_80729;
}
}
}
return null;
}
// function 121748
Value w13764(const Call& c) { Globals& G = *now_; (void)c;   const Value o_81222 = c.fn->held_()[0]; const Value H5_81218 = c.fn->held_()[1];   
return ({ const Value t204084[] = {o_81222, H5_81218}; call(G.stands2_3579, undefined, t204084, uint32_t(2)); });
}
// v 122813
Value w13881(const Call& c) { (void)c;     Value t_81925 = c[0]; 
return ({ const Value t205993 = get(t_81925, NM(2179), SITE(128379)); !t205993.none() ? t205993 : Value(20.0); });
}
// door 124444
Value w14059(const Call& c) { Globals& G = *now_; (void)c;     Value D9_82807 = c[0]; 
Value I2_82808 = TX(12828); Value M6_82809 = listed({listed({Value(0.0), listed({Value(84.0), Value(88.0), Value(91.0)})}), listed({Value(0.5), listed({Value(136.0), Value(140.0), Value(143.0)})}), listed({Value(1.0), listed({Value(106.0), Value(110.0), Value(113.0)})})});
(void)({ const Value t208066 = D9_82807; ({ const Value t208067[] = {I2_82808, M6_82809}; invoke(t208066, NM(192), SITE(129915), t208067, uint32_t(2)); }); });
(void)({ const Value t208068 = D9_82807; ({ const Value t208069[] = {I2_82808, Value(0.6), TX(2336), Value(0.85)}; invoke(t208068, NM(306), SITE(129916), t208069, uint32_t(4)); }); });
(void)({ const Value t208070 = D9_82807; ({ const Value t208071[] = {({ const Value t208072 = D9_82807; ({ const Value t208073[] = {Value(12.0), Value(12.5), Value(2.4)}; invoke(t208072, NM(40), SITE(129917), t208073, uint32_t(3)); }); }), TX(1407), Value(1.0), Value(1.0)}; invoke(t208070, NM(154), SITE(129918), t208071, uint32_t(4)); }); });
(void)({ const Value t208074 = D9_82807; ({ const Value t208075[] = {TX(12829), Value(1.7), TX(1407), Value(1.0), Value(3.0)}; invoke(t208074, NM(156), SITE(129919), t208075, uint32_t(5)); }); });
(void)({ const Value t208076 = D9_82807; ({ const Value t208077[] = {TX(12830), Value(0.35), TX(1551), Value(0.5), Value(3.0)}; invoke(t208076, NM(156), SITE(129920), t208077, uint32_t(5)); }); });
(void)({ const Value t208078[] = {D9_82807, Value(30.0), Value(12.5), Value(7.0), Value(7.0)}; call(G.crank2_3652, undefined, t208078, uint32_t(5)); });
(void)({ const Value t208079 = D9_82807; ({ const Value t208080[] = {TX(12831), listed({Value(44.0), Value(45.0), Value(48.0)}), Value(1.0), Value(5.0)}; invoke(t208079, NM(154), SITE(129921), t208080, uint32_t(4)); }); });
(void)({ const Value t208081 = D9_82807; ({ const Value t208082[] = {TX(12832), Value(0.6), listed({Value(116.0), Value(118.0), Value(120.0)}), Value(0.6), Value(5.0)}; invoke(t208081, NM(156), SITE(129922), t208082, uint32_t(5)); }); });
{ double i_82810 = 0.0;
for (; (i_82810 < 6.0); (i_82810 = (i_82810 + 1.0))) {
(void)({ const Value t208084 = D9_82807; ({ const Value t208085[] = {listed({listed({Value(4.0), Value((30.0 + (i_82810 * 1.5)))}), listed({Value(22.0), Value((30.0 + (i_82810 * 1.5)))})}), Value(0.4), listed({Value(80.0), Value(82.0), Value(84.0)}), Value(0.7)}; invoke(t208084, NM(156), SITE(129923), t208085, uint32_t(4)); }); });
} }
(void)({ const Value t208086 = D9_82807; ({ const Value t208087[] = {TX(12833), Value(0.4), TX(2336), Value(0.5)}; invoke(t208086, NM(306), SITE(129924), t208087, uint32_t(4)); }); });
return undefined;
}
// door 125236
Value w14111(const Call& c) { Globals& G = *now_; (void)c;     Value D9_82973 = c[0]; 
(void)({ const Value t209076 = D9_82973; ({ const Value t209077[] = {TX(12970), TX(1430)}; invoke(t209076, NM(154), SITE(130393), t209077, uint32_t(2)); }); });
(void)({ const Value t209078 = D9_82973; ({ const Value t209079[] = {TX(12971), Value(0.5), TX(1408), Value(0.7)}; invoke(t209078, NM(156), SITE(130394), t209079, uint32_t(4)); }); });
Value I2_82974 = TX(12972);
(void)({ const Value t209080 = D9_82973; ({ const Value t209081[] = {I2_82974, listed({Value(26.0), Value(28.0), Value(30.0)})}; invoke(t209080, NM(154), SITE(130395), t209081, uint32_t(2)); }); });
(void)({ const Value t209082 = D9_82973; ({ const Value t209083[] = {I2_82974, Value(0.5), listed({Value(96.0), Value(101.0), Value(105.0)}), Value(0.5)}; invoke(t209082, NM(306), SITE(130396), t209083, uint32_t(4)); }); });
for (Walk t209084(listed({listed({Value(14.0), Value(22.0)}), listed({Value(30.0), Value(17.0)}), listed({Value(48.0), Value(33.0)}), listed({Value(22.0), Value(33.0)})})); t209084.next();) { const Value t209085 = listOf(t209084.now()); Value b_82975 = element(t209085, 0.0); Value h4_82976 = element(t209085, 1.0);
{
(void)({ const Value t209086 = D9_82973; ({ const Value t209087[] = {({ const Value t209088 = D9_82973; ({ const Value t209089[] = {b_82975, h4_82976, Value(1.0)}; invoke(t209088, NM(40), SITE(130397), t209089, uint32_t(3)); }); }), TX(1408), Value(1.0), Value(1.0)}; invoke(t209086, NM(154), SITE(130398), t209087, uint32_t(4)); }); });
(void)({ const Value t209090 = D9_82973; ({ const Value t209091[] = {({ const Value t209092 = D9_82973; ({ const Value t209093[] = {b_82975, h4_82976, Value(1.0)}; invoke(t209092, NM(40), SITE(130399), t209093, uint32_t(3)); }); }), Value(0.3), TX(2318), Value(0.6), Value(1.0)}; invoke(t209090, NM(306), SITE(130400), t209091, uint32_t(5)); }); });
}
}
(void)({ const Value t209094[] = {D9_82973, Value(15.0), Value(26.0), Value(6.0), Value((-4.0)), listed({Value(120.0), Value(126.0), Value(130.0)})}; call(G.crank5_3666, undefined, t209094, uint32_t(6)); });
(void)({ const Value t209095 = D9_82973; ({ const Value t209096[] = {({ const Value t209097 = D9_82973; ({ const Value t209098[] = {Value(38.0), Value(5.0), Value(49.0), Value(7.4), Value(1.0)}; invoke(t209097, NM(204), SITE(130401), t209098, uint32_t(5)); }); }), TX(1408)}; invoke(t209095, NM(154), SITE(130402), t209096, uint32_t(2)); }); });
(void)({ const Value t209099 = D9_82973; ({ const Value t209100[] = {({ const Value t209101 = D9_82973; ({ const Value t209102[] = {Value(39.0), Value(5.6), Value(48.0), Value(6.8), Value(0.6)}; invoke(t209101, NM(204), SITE(130403), t209102, uint32_t(5)); }); }), TX(2336), Value(0.8), Value(1.0)}; invoke(t209099, NM(154), SITE(130404), t209100, uint32_t(4)); }); });
(void)({ const Value t209103 = D9_82973; ({ const Value t209104[] = {TX(12973), listed({Value(120.0), Value(127.0), Value(131.0)})}; invoke(t209103, NM(154), SITE(130405), t209104, uint32_t(2)); }); });
(void)({ const Value t209105 = D9_82973; ({ const Value t209106[] = {TX(12974), Value(0.8), listed({Value(196.0), Value(201.0), Value(204.0)}), Value(0.9)}; invoke(t209105, NM(156), SITE(130406), t209106, uint32_t(4)); }); });
(void)({ const Value t209107 = D9_82973; ({ const Value t209108[] = {TX(12975), Value(0.4), TX(1408), Value(0.6)}; invoke(t209107, NM(156), SITE(130407), t209108, uint32_t(4)); }); });
return undefined;
}
// pen 126069
Value w14189(const Call& c) { Globals& G = *now_; (void)c;      
return G.pen6_3792;
}
// jacket 126116
Value w14231(const Call& c) { Globals& G = *now_; (void)c;      
return G.jacket_3758;
}
// function 126956
Value w14349(const Call& c) { Globals& G = *now_; (void)c;     Value p2_83614 = c[0]; 
return ({ const Value t210909[] = {p2_83614, made(SHAPE(789), {TX(3622)})}; call(G.mug_3750, undefined, t210909, uint32_t(2)); });
}
// still 127198
Value w14387(const Call& c) { Globals& G = *now_; (void)c;     Value x_83679 = c[0]; Value V3_83680 = c[1]; Value P14_83681 = c[2]; Value s2_83682 = c[3]; 
const Value t211043 = V3_83680; needObject(t211043); Value k_83683 = get(t211043, NM(107), SITE(131696)); Value X_83684 = get(t211043, NM(76), SITE(131697)); Value g_83685 = get(t211043, NM(33), SITE(131698)); Value w_83686 = get(t211043, NM(32), SITE(131699)); Value h4_83687 = get(t211043, NM(155), SITE(131700)); Value B8_83688 = get(V3_83680, NM(799), SITE(131701)); Value R3_83689 = ({ const Value t211044[] = {Value(53.0)}; call(G.rng_3780, undefined, t211044, uint32_t(1)); }); Value p_83690 = ({ const Value t211045[] = {x_83679, k_83683}; construct(G.Pen4_3714, t211045, uint32_t(2)); }); double L2_83691 = (num(w_83686) / num(k_83683)); bool late_83692 = less(get(s2_83682, NM(68), SITE(131702)), Value(18.0), 1);
Value G14_83693 = ({ const Value t211046 = x_83679; ({ const Value t211047[] = {Value(0.0), Value(0.0), Value(0.0), B8_83688}; invoke(t211046, NM(225), SITE(131703), t211047, uint32_t(4)); }); });
(void)({ const Value t211048 = G14_83693; ({ const Value t211049[] = {Value(0.0), (late_83692 ? TX(13184) : TX(13185))}; invoke(t211048, NM(226), SITE(131704), t211049, uint32_t(2)); }); });
(void)({ const Value t211050 = G14_83693; ({ const Value t211051[] = {Value(1.0), (late_83692 ? TX(13186) : TX(13187))}; invoke(t211050, NM(226), SITE(131705), t211051, uint32_t(2)); }); });
(void)({ const Value t211052 = G14_83693; set(x_83679, NM(49), t211052, SITE(131706)); t211052; });
(void)({ const Value t211053 = x_83679; ({ const Value t211054[] = {Value(0.0), Value(0.0), w_83686, B8_83688}; invoke(t211053, NM(235), SITE(131707), t211054, uint32_t(4)); }); });

(void)({ const Value t211055 = p_83690; ({ const Value t211056[] = {Value(0.0), B8_83688, Value(function(w14389, "", 1, {Value(L2_83691), R3_83689, Value(late_83692)}, 2))}; invoke(t211055, NM(6), SITE(131708), t211056, uint32_t(3)); }); });
(void)(G14_83693 = ({ const Value t211057 = x_83679; ({ const Value t211058[] = {Value(0.0), B8_83688, Value(0.0), h4_83687}; invoke(t211057, NM(225), SITE(131709), t211058, uint32_t(4)); }); }));
(void)({ const Value t211059 = G14_83693; ({ const Value t211060[] = {Value(0.0), f14388(TX(13188), TX(13189), late_83692)}; invoke(t211059, NM(226), SITE(131710), t211060, uint32_t(2)); }); });
(void)({ const Value t211061 = G14_83693; ({ const Value t211062[] = {Value(1.0), f14388(TX(13190), TX(13191), late_83692)}; invoke(t211061, NM(226), SITE(131711), t211062, uint32_t(2)); }); });
(void)({ const Value t211063 = G14_83693; set(x_83679, NM(49), t211063, SITE(131712)); t211063; });
(void)({ const Value t211064 = x_83679; ({ const Value t211065[] = {Value(0.0), B8_83688, w_83686, Value((num(h4_83687) - num(B8_83688)))}; invoke(t211064, NM(235), SITE(131713), t211065, uint32_t(4)); }); });
{ double n3_83707 = 0.0;
for (; (n3_83707 < 7.0); (n3_83707 = (n3_83707 + 1.0))) {
{
Value y_83708 = add(B8_83688, Value(({ double t211067 = (num(h4_83687) - num(B8_83688)); (t211067 * Jpow((n3_83707 / 7.0), 1.5)); })));
(void)({ const Value t211068 = TX(13192); set(x_83679, NM(49), t211068, SITE(131714)); t211068; });
(void)({ const Value t211069 = x_83679; ({ const Value t211070[] = {Value(0.0), y_83708, w_83686, Value((2.0 + (n3_83707 * 1.2)))}; invoke(t211069, NM(235), SITE(131715), t211070, uint32_t(4)); }); });
{ double a2_83709 = (num(call(R3_83689, undefined, nullptr, uint32_t(0))) * 20.0);
for (; less(Value(a2_83709), w_83686, 0); (void)(a2_83709 = ({ double t211071 = a2_83709; (t211071 + ((0.16 + (0.06 * n3_83707)) * num(k_83683))); }))) {
{
double q2_83710 = ((0.05 + (0.022 * n3_83707)) * num(k_83683));
(void)({ const Value t211074 = f14388(({ Value t211073 = listed({TX(13177), TX(4069), TX(13193)}); element(t211073, std::floor((num(call(R3_83689, undefined, nullptr, uint32_t(0))) * 3.0))); }), TX(13194), late_83692); set(x_83679, NM(49), t211074, SITE(131716)); t211074; });
(void)({ const Value t211075 = x_83679; invoke(t211075, NM(132), SITE(131717), nullptr, uint32_t(0)); });
(void)({ const Value t211076 = x_83679; ({ const Value t211077[] = {Value(a2_83709), y_83708, Value(q2_83710), Value(M_PI), G.TAU59_3778}; invoke(t211076, NM(146), SITE(131718), t211077, uint32_t(5)); }); });
(void)({ const Value t211078 = x_83679; ({ const Value t211079[] = {Value((a2_83709 + q2_83710)), Value((num(y_83708) - (q2_83710 * 0.25))), Value((q2_83710 * 0.7)), Value(M_PI), G.TAU59_3778}; invoke(t211078, NM(146), SITE(131719), t211079, uint32_t(5)); }); });
(void)({ const Value t211080 = x_83679; invoke(t211080, NM(134), SITE(131720), nullptr, uint32_t(0)); });
}
} }
}
} }
return undefined;
}
// function 127206
Value w14389(const Call& c) { (void)c;   const double L2_83691 = num(c.fn->held_()[0]); const Value R3_83689 = c.fn->held_()[1]; const bool late_83692 = truthy(c.fn->held_()[2]);  Value p2_83697 = c[0]; 
{ double a2_83698 = (-0.3);
for (; (a2_83698 < (L2_83691 + 0.4)); (void)(a2_83698 = (a2_83698 + 0.55))) {
(void)({ const Value t211082 = p2_83697; ({ const Value t211083[] = {Value(a2_83698), Value((0.12 + (num(call(R3_83689, undefined, nullptr, uint32_t(0))) * 0.18))), Value(0.42), f14388(TX(13195), TX(13196), late_83692), Value(0.0)}; invoke(t211082, NM(80), SITE(131721), t211083, uint32_t(5)); }); });
} }
(void)({ const Value t211084 = p2_83697; ({ const Value t211085[] = {Value(0.0), Value(0.0), Value(L2_83691), Value(0.2), f14388(TX(13197), TX(13198), late_83692), Value(0.0)}; invoke(t211084, NM(97), SITE(131722), t211085, uint32_t(6)); }); });
for (Walk t211086(listed({listed({Value(0.5), TX(13199), TX(7742)}), listed({Value(1.35), TX(2508), TX(26)}), listed({Value(2.2), TX(4317), TX(13200)})})); t211086.next();) { const Value t211087 = listOf(t211086.now()); Value a2_83699 = element(t211087, 0.0); Value c2_83700 = element(t211087, 1.0); Value t_83701 = element(t211087, 2.0);
(void)({ const Value t211088 = p2_83697; ({ const Value t211089[] = {a2_83699, Value(0.18), Value(function(w14390, "", 1, {c2_83700, t_83701, Value(late_83692)}, 2))}; invoke(t211088, NM(404), SITE(131723), t211089, uint32_t(3)); }); });
}
(void)({ const Value t211090 = p2_83697; ({ const Value t211091[] = {Value((L2_83691 * 0.56)), Value(0.2), Value(function(w14391, "", 1, {Value(late_83692)}, 2))}; invoke(t211090, NM(404), SITE(131724), t211091, uint32_t(3)); }); });
(void)({ const Value t211092 = p2_83697; ({ const Value t211093[] = {Value((L2_83691 - 0.75)), Value(0.2), Value(function(w14392, "", 1, {}, 2))}; invoke(t211092, NM(404), SITE(131725), t211093, uint32_t(3)); }); });
{ double a2_83705 = 0.0;
for (; (a2_83705 < L2_83691); (void)(a2_83705 = (a2_83705 + 0.28))) {
{
Value c2_83706 = ({ Value t211095 = listed({TX(13199), TX(13128), TX(4317)}); element(t211095, Jmod(Jround((a2_83705 / 0.28)), 3.0)); });
(void)({ const Value t211096 = p2_83697; ({ const Value t211097[] = {listed({listed({Value(a2_83705), Value((1.52 + (0.05 * std::sin((a2_83705 * 2.0)))))}), listed({Value((a2_83705 + 0.16)), Value((1.52 + (0.05 * std::sin((a2_83705 * 2.0)))))}), listed({Value((a2_83705 + 0.08)), Value((1.38 + (0.05 * std::sin((a2_83705 * 2.0)))))})}), f14388(c2_83706, TX(13201), late_83692), Value(0.0)}; invoke(t211096, NM(571), SITE(131726), t211097, uint32_t(3)); }); });
}
} }
return undefined;
}
// ridge6 127276
Value w14393(const Call& c) { (void)c;     Value p_83711 = c[0]; Value a2_83712 = c[1]; Value b_83713 = c[2]; Value t211118 = c[3]; if (t211118.undef()) t211118 = Value(0.0); Value t_83714 = t211118; 
{ Value x_83715 = a2_83712; double n3_83716 = 0.0;
for (; less(x_83715, b_83713, 0); (void)(x_83715 = add(x_83715, Value(0.3))), (n3_83716 = (n3_83716 + 1.0))) {
{
(void)({ const Value t211120 = p_83711; ({ const Value t211121[] = {glue({TX(2295), Value((num(x_83715) - 0.2)), TX(3633), x_83715, TX(183), Value((0.1 + (0.03 * std::sin((n3_83716 * 5.0))))), TX(183), add(x_83715, Value(0.2)), TX(13210)}), (truthy(double(i32(n3_83716) & i32(1.0))) ? TX(13190) : TX(13211)), Value(0.0)}; invoke(t211120, NM(755), SITE(131737), t211121, uint32_t(3)); }); });
if (truthy(Jmod(n3_83716, 3.0))) {
for (Walk t211122(listed({Value((-0.08)), Value(0.02), Value(0.1)})); t211122.next();) { Value d_83717 = t211122.now();
(void)({ const Value t211123 = p_83711; ({ const Value t211124[] = {add(x_83715, d_83717), Value((0.06 + (0.02 * std::sin(({ double t211125 = n3_83716; (t211125 + (num(d_83717) * 30.0)); }))))), Value(0.075), Value(0.05), ({ Value t211127 = listed({TX(13177), TX(4069), TX(13193)}); element(t211127, Jmod(({ double t211126 = n3_83716; (t211126 + (less(d_83717, Value(0.0), 1) ? 1.0 : 0.0)); }), 3.0)); }), TX(13212), Value(0.006)}; invoke(t211123, NM(586), SITE(131738), t211124, uint32_t(7)); }); });
}
} else {
(void)({ const Value t211128 = p_83711; ({ const Value t211129[] = {x_83715, Value(0.02), Value(function(w14394, "", 1, {}, 2))}; invoke(t211128, NM(404), SITE(131739), t211129, uint32_t(3)); }); });
}
}
} }
return undefined;
}
// paper 127446
Value w14413(const Call& c) { (void)c;     Value c2_83780 = c[0]; Value w_83781 = c[1]; Value h4_83782 = c[2]; 
(void)(c2_83780 = ({ const Value t211267 = c2_83780; truthy(t211267) ? t211267 : ({ const Value t211265 = global(NM(30), SITE(131804)); ({ const Value t211266[] = {TX(303)}; invoke(t211265, NM(591), SITE(131805), t211266, uint32_t(1)); }); }); }));
if ((less(get(c2_83780, NM(51), SITE(131806)), w_83781, 0) || less(get(c2_83780, NM(338), SITE(131807)), h4_83782, 0))) {
{
(void)({ Value t211269 = c2_83780; ({ const double t211268 = Jmax(num(get(c2_83780, NM(51), SITE(131808))), num(w_83781)); set(t211269, NM(51), Value(t211268), SITE(131809)); t211268; }); });
(void)({ Value t211271 = c2_83780; ({ const double t211270 = Jmax(num(get(c2_83780, NM(338), SITE(131810))), num(h4_83782)); set(t211271, NM(338), Value(t211270), SITE(131811)); t211270; }); });
}
}
return c2_83780;
}
// crossed 127775
Value w14443(const Call& c) { Globals& G = *now_; (void)c;     Value o_83943 = c[0]; Value u_83944 = c[1]; 
(void)({ const Value t211532[] = {o_83943, Value(G.STAND2_3835), Value((-3.0)), Value(8.0), TX(922), TX(922)}; call(G.pose2_3851, undefined, t211532, uint32_t(6)); });
(void)({ const Value t211533 = o_83943; const Value t211534 = Value(2.0); const Value t211535 = element(t211533, t211534); const Value t211536 = add(t211535, Value(({ double t211537 = (std::sin((num(u_83944) * 3.0)) * 2.0); (t211537 * G.D5_3811); }))); put(t211533, t211534, t211536); t211536; });
return undefined;
}
// thumb 127794
Value w14446(const Call& c) { Globals& G = *now_; (void)c;     Value o_83951 = c[0]; Value u_83952 = c[1]; 
(void)({ const Value t211557[] = {o_83951, Value(G.STAND2_3835), Value((-1.0)), Value((-3.0)), TX(743), TX(1968)}; call(G.pose2_3851, undefined, t211557, uint32_t(6)); });
Value s2_83953 = ({ const Value t211558[] = {Value((num(u_83952) * 4.0))}; call(G.ease9_3818, undefined, t211558, uint32_t(1)); });
(void)({ const Value t211560 = ({ const Value t211559[] = {Value(0.05), Value(0.5), s2_83953}; call(G.mix13_3817, undefined, t211559, uint32_t(3)); }); put(o_83951, Value(11.0), t211560); t211560; });
(void)({ const Value t211562 = ({ const Value t211561[] = {Value((-0.62)), Value(0.04), s2_83953}; call(G.mix13_3817, undefined, t211561, uint32_t(3)); }); put(o_83951, Value(12.0), t211562); t211562; });
return undefined;
}
// clip 128065
Value w14474(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_84036 = c[0]; Value u_84037 = c[1]; 
Value K_84038 = get(p_84036, NM(415), SITE(132143)); Value n3_84039 = lengthOf(K_84038, SITE(132144));
double i_84040 = 0.0;
while ((({ double t211877 = i_84040; (t211877 < (num(n3_84039) - 2.0)); }) && less(get(element(K_84038, (i_84040 + 1.0)), NM(93), SITE(132145)), u_84037, 2))) {
(i_84040 = (i_84040 + 1.0));
}
Value a2_84041 = element(K_84038, i_84040); Value b_84042 = element(K_84038, (i_84040 + 1.0)); double h4_84043 = ({ Value t211878 = get(b_84042, NM(93), SITE(132146)); (num(t211878) - num(get(a2_84041, NM(93), SITE(132147)))); }); Value f3_84044 = ({ const Value t211879[] = {Value(((num(u_84037) - num(get(a2_84041, NM(93), SITE(132148)))) / h4_84043))}; call(G.clamp18_3816, undefined, t211879, uint32_t(1)); }); Value z_84045 = element(K_84038, (i_84040 - 1.0)); Value e_84046 = element(K_84038, (i_84040 + 2.0)); double f22_84047 = (num(f3_84044) * num(f3_84044)); double f32_84048 = (f22_84047 * num(f3_84044));
{ double j_84049 = 0.0;
for (; (j_84049 < 15.0); (j_84049 = (j_84049 + 1.0))) {
{
Value v0_84050 = ({ Value t211881 = get(a2_84041, NM(141), SITE(132149)); element(t211881, j_84049); }); Value v1_84051 = ({ Value t211882 = get(b_84042, NM(141), SITE(132150)); element(t211882, j_84049); }); double d_84052 = ((num(v1_84051) - num(v0_84050)) / h4_84043);
double m0_84053 = 0.0; double m1_84054 = 0.0;
if (truthy(z_84045)) {
{
double q2_84056 = ({ double t211885 = (num(v0_84050) - num(({ Value t211883 = get(z_84045, NM(141), SITE(132151)); element(t211883, j_84049); }))); (t211885 / ({ Value t211884 = get(a2_84041, NM(93), SITE(132152)); (num(t211884) - num(get(z_84045, NM(93), SITE(132153)))); })); });
if (((q2_84056 * d_84052) > 0.0)) {
(void)(m0_84053 = (((2.0 * q2_84056) * d_84052) / (q2_84056 + d_84052)));
}
}
}
if (truthy(e_84046)) {
{
double q2_84057 = ({ double t211888 = (num(({ Value t211886 = get(e_84046, NM(141), SITE(132154)); element(t211886, j_84049); })) - num(v1_84051)); (t211888 / ({ Value t211887 = get(e_84046, NM(93), SITE(132155)); (num(t211887) - num(get(b_84042, NM(93), SITE(132156)))); })); });
if (((q2_84057 * d_84052) > 0.0)) {
(void)(m1_84054 = (((2.0 * q2_84057) * d_84052) / (q2_84057 + d_84052)));
}
}
}
double v_84055 = ({ double t211892 = ({ double t211891 = ({ double t211890 = ((((2.0 * f32_84048) - (3.0 * f22_84047)) + 1.0) * num(v0_84050)); (t211890 + ({ double t211889 = (num(add(Value((f32_84048 - (2.0 * f22_84047))), f3_84044)) * h4_84043); (t211889 * m0_84053); })); }); (t211891 + (((3.0 * f22_84047) - (2.0 * f32_84048)) * num(v1_84051))); }); (t211892 + (((f32_84048 - f22_84047) * h4_84043) * m1_84054)); });
if (({ double t211893 = j_84049; (t211893 < G.N7_3848); })) {
(void)({ Value t211895 = get(self, NM(86), SITE(132157)); ({ const double t211894 = v_84055; put(t211895, Value(j_84049), Value(t211894)); t211894; }); });
} else {
if ((j_84049 == 13.0)) {
(void)({ const Value t211896 = add(get(p_84036, NM(0), SITE(132158)), Value(v_84055)); set(self, NM(0), t211896, SITE(132159)); t211896; });
} else {
(void)({ const double t211897 = v_84055; set(self, NM(613), Value(t211897), SITE(132160)); t211897; });
}
}
}
} }
(void)({ Value t211899 = get(self, NM(86), SITE(132161)); ({ const double t211898 = 0.0; put(t211899, Value(G.N7_3848), Value(t211898)); t211898; }); });
if (truthy(get(p_84036, NM(431), SITE(132162)))) {
(void)({ const Value t211900 = get(self, NM(81), SITE(132163)); ({ const Value t211901[] = {get(self, NM(86), SITE(132164))}; invoke(t211900, NM(150), SITE(132165), t211901, uint32_t(1)); }); });
} else {
(void)({ const Value t211902 = self; ({ const Value t211903[] = {Value((num(u_84037) / 0.25))}; invoke(t211902, NM(373), SITE(132166), t211903, uint32_t(1)); }); });
}
(void)({ const Value t211904 = (less(f3_84044, Value(0.5), 0) ? get(a2_84041, NM(2410), SITE(132167)) : get(b_84042, NM(2410), SITE(132168))); set(self, NM(2410), t211904, SITE(132169)); t211904; });
return undefined;
}
// getUp 128721
Value w14512(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value w_84217 = c[0]; 
return listed({({ const Value t212410[] = {Value(0.0), Value(0.0), Value(0.16), Value((-14.0)), Value(8.0), listed({Value(0.62), Value(G.AN_3831), Value(34.0)}), listed({Value(0.44), Value(G.AN_3831), Value(6.0)}), TX(13241), TX(13241), Value(180.0)}; call(G.key3_3860, undefined, t212410, uint32_t(10)); }), ({ const Value t212411[] = {Value((0.45 / num(w_84217))), Value(0.0), Value(0.22), Value(24.0), Value(14.0), listed({Value(0.4), Value(G.AN_3831), Value(0.0)}), listed({Value(0.3), Value(G.AN_3831), Value(0.0)}), TX(13237), TX(13241), Value(180.0)}; call(G.key3_3860, undefined, t212411, uint32_t(10)); }), ({ const Value t212412[] = {Value((1.0 / num(w_84217))), Value((-0.22)), Value(0.44), Value(40.0), Value(10.0), listed({Value(0.18), Value(G.AN_3831), Value(0.0)}), listed({Value((-0.2)), Value(0.1), Value((-50.0))}), TX(13237), TX(13237), Value(180.0)}; call(G.key3_3860, undefined, t212412, uint32_t(10)); }), ({ const Value t212413[] = {Value((1.6 / num(w_84217))), Value((-0.36)), Value(0.72), Value(26.0), Value(8.0), listed({Value(0.04), Value(G.AN_3831), Value(0.0)}), listed({Value((-0.05)), Value(0.09), Value((-25.0))}), TX(13237), TX(13238), Value(180.0)}; call(G.key3_3860, undefined, t212413, uint32_t(10)); }), ({ const Value t212414[] = {Value((2.1 / num(w_84217))), Value((-0.4)), Value(G.STAND2_3835), Value(2.0), Value(6.0), listed({Value(0.0), Value(G.AN_3831), Value(0.0)}), listed({Value(0.0), Value(G.AN_3831), Value(0.0)}), TX(1968), TX(1968), Value(180.0)}; call(G.key3_3860, undefined, t212414, uint32_t(10)); })});
}
// function 128785
Value w14519(const Call& c) { Globals& G = *now_; (void)c;     Value s2_84277 = c[0]; 
(void)({ const double t212568 = (270.0 * G.D5_3811); set(s2_84277, NM(613), Value(t212568), SITE(132754)); t212568; });
return undefined;
}
// behind 129250
Value w14549(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_84485 = c[0]; Value v_84486 = c[1]; 
if ((!truthy(get(self, NM(395), SITE(133545))) || !truthy(get(self, NM(2929), SITE(133546))))) {
return undefined;
}
Value y_84487 = get(v_84486, NM(33), SITE(133547)); Value X_84488 = get(v_84486, NM(76), SITE(133548)); Value M6_84489 = get(self, NM(1122), SITE(133549));
(void)({ const Value t213556 = x_84485; invoke(t213556, NM(54), SITE(133550), nullptr, uint32_t(0)); });
(void)({ const Value t213557 = TX(647); set(x_84485, NM(130), t213557, SITE(133551)); t213557; });
(void)({ const Value t213558 = TX(70); set(x_84485, NM(129), t213558, SITE(133552)); t213558; });
{ double i_84490 = 0.0;
for (; ({ double t213560 = i_84490; (t213560 < (G.NM3_3058 * 4.0)); }); (void)(i_84490 = (i_84490 + 4.0))) {
if (truthy(element(M6_84489, (i_84490 + 3.0)))) {
{
Value a2_84491 = ({ const Value t213561[] = {element(M6_84489, i_84490)}; call(X_84488, undefined, t213561, uint32_t(1)); }); Value b_84492 = ({ const Value t213562[] = {element(M6_84489, (i_84490 + 1.0))}; call(X_84488, undefined, t213562, uint32_t(1)); });
if ((less(b_84492, Value(0.0), 0) || less(a2_84491, get(v_84486, NM(32), SITE(133553)), 1))) {
continue;
}
bool oil3_84493 = equal(element(M6_84489, (i_84490 + 3.0)), Value(2.0));
(void)({ const Value t213563 = element(M6_84489, (i_84490 + 2.0)); set(x_84485, NM(151), t213563, SITE(133554)); t213563; });
(void)({ const Value t213568 = (truthy(get(self, NM(248), SITE(133556))) ? ({ const Value t213564 = self; ({ const Value t213565[] = {({ Value t213566 = G.MARKR_3890; element(t213566, (num(element(M6_84489, (i_84490 + 3.0))) - 1.0)); })}; invoke(t213564, NM(248), SITE(133555), t213565, uint32_t(1)); }); }) : ({ Value t213567 = G.MARK2_3889; element(t213567, (num(element(M6_84489, (i_84490 + 3.0))) - 1.0)); })); set(x_84485, NM(49), t213568, SITE(133557)); t213568; });
(void)({ const Value t213569 = x_84485; ({ const Value t213570[] = {a2_84491, add(y_84487, Value((oil3_84493 ? 1.0 : 0.0))), Value(Jmax(1.0, (num(b_84492) - num(a2_84491)))), Value((oil3_84493 ? 1.5 : 2.0))}; invoke(t213569, NM(235), SITE(133558), t213570, uint32_t(4)); }); });
}
}
} }
(void)({ const double t213571 = 1.0; set(x_84485, NM(151), Value(t213571), SITE(133559)); t213571; });
if (truthy(get(self, NM(82), SITE(133560)))) {
{
Value p_84494 = ({ const Value t213572[] = {get(self, NM(82), SITE(133561))}; call(X_84488, undefined, t213572, uint32_t(1)); });
if ((less(p_84494, add(get(v_84486, NM(32), SITE(133562)), Value(20.0)), 0) && less(p_84494, Value((-400.0)), 1))) {
(void)({ const Value t213573 = self; ({ const Value t213574[] = {x_84485, v_84486, p_84494}; invoke(t213573, NM(310), SITE(133563), t213574, uint32_t(3)); }); });
}
if ((less(get(self, NM(507), SITE(133564)), Value(25.0), 0) && less(get(get(self, NM(907), SITE(133565)), NM(1681), SITE(133566)), Value(3.0), 0))) {
(void)({ const Value t213575 = self; ({ const Value t213576[] = {x_84485, v_84486}; invoke(t213575, NM(206), SITE(133567), t213576, uint32_t(2)); }); });
}
}
}
(void)({ const Value t213577 = self; ({ const Value t213578[] = {x_84485, v_84486}; invoke(t213577, NM(3149), SITE(133568), t213578, uint32_t(2)); }); });
(void)({ const Value t213579 = self; ({ const Value t213580[] = {x_84485, v_84486}; invoke(t213579, NM(2100), SITE(133569), t213580, uint32_t(2)); }); });
(void)({ const Value t213581 = self; ({ const Value t213582[] = {x_84485, v_84486, Value(0.0)}; invoke(t213581, NM(2655), SITE(133570), t213582, uint32_t(3)); }); });
{ double i_84495 = 0.0;
for (; ({ double t213584 = i_84495; less(Value(t213584), lengthOf(get(self, NM(101), SITE(133571)), SITE(133572)), 0); }); (i_84495 = (i_84495 + 1.0))) {
if (!truthy(get(({ Value t213585 = get(self, NM(101), SITE(133573)); element(t213585, i_84495); }), NM(2410), SITE(133574)))) {
(void)({ const Value t213586 = self; ({ const Value t213587[] = {x_84485, v_84486, ({ Value t213588 = get(self, NM(101), SITE(133575)); element(t213588, i_84495); })}; invoke(t213586, NM(817), SITE(133576), t213587, uint32_t(3)); }); });
}
} }
(void)({ const Value t213589 = x_84485; invoke(t213589, NM(61), SITE(133577), nullptr, uint32_t(0)); });
return undefined;
}
// thrown 130534
Value w14623(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_85156 = c[0]; Value e_85157 = c[1]; Value X_85158 = c[2]; 
Value a2_85159 = ({ Value t215384; t215384 = ({ const Value t215385 = get(self, NM(484), SITE(135224)); if (t215385.none()) goto L215383; get(t215385, NM(1621), SITE(135225)); }); L215383: t215384; }); Value s2_85160 = ({ Value t215387; t215387 = ({ const Value t215388 = a2_85159; if (t215388.none()) goto L215386; get(t215388, NM(81), SITE(135226)); }); L215386: t215387; });
if ((!truthy(s2_85160) || !equal(get(self, NM(9), SITE(135227)), TX(2526)))) {
return o_85156;
}
Value n3_85161 = ({ const Value t215389[] = {Value((num(get(self, NM(93), SITE(135228))) / 0.08))}; call(G.clamp19_3894, undefined, t215389, uint32_t(1)); }); Value lean5_85162 = element(s2_85160, 1.0); Value y_85163 = add(({ Value t215391 = element(s2_85160, 0.0); add(t215391, ({ const Value t215390 = get(a2_85159, NM(33), SITE(135229)); truthy(t215390) ? t215390 : Value(0.0); })); }), Value((std::cos(num(lean5_85162)) * 0.62))); double x_85164 = ((({ Value t215393 = get(a2_85159, NM(0), SITE(135230)); Jmin(num(t215393), num(({ const Value t215392 = self; invoke(t215392, NM(912), SITE(135231), nullptr, uint32_t(0)); }))); }) - num(X_85158)) + (std::sin(num(lean5_85162)) * 0.3));
(void)({ const Value t215395 = ({ const Value t215394[] = {get(o_85156, NM(154), SITE(135232)), Value((x_85164 - num(element(e_85157, 2.0)))), n3_85161}; call(G.mix14_3895, undefined, t215394, uint32_t(3)); }); set(o_85156, NM(154), t215395, SITE(135233)); t215395; });
(void)({ const Value t215397 = ({ const Value t215396[] = {get(o_85156, NM(818), SITE(135234)), Value((Jmax(0.35, num(y_85163)) - num(element(e_85157, 1.0)))), n3_85161}; call(G.mix14_3895, undefined, t215396, uint32_t(3)); }); set(o_85156, NM(818), t215397, SITE(135235)); t215397; });
(void)({ const Value t215398 = o_85156; const Value t215400 = get(t215398, NM(97), SITE(135236)); const double t215401 = (num(t215400) * (1.0 - num(n3_85161))); set(t215398, NM(97), Value(t215401), SITE(135237)); t215401; });
(void)({ const double t215404 = (num(({ const Value t215402[] = {Value(({ double t215403 = ((-(num(lean5_85162) - 0.2)) * 0.6); (t215403 - (Jmax(0.0, num(element(s2_85160, 2.0))) * 0.3)); })), Value((-1.0)), Value(0.5)}; call(G.clamp19_3894, undefined, t215402, uint32_t(3)); })) * num(n3_85161)); set(o_85156, NM(143), Value(t215404), SITE(135238)); t215404; });
(void)({ const double t215407 = ({ double t215406 = (num(element(get(self, NM(72), SITE(135239)), 2.0)) * 0.22); (t215406 * num(({ const Value t215405[] = {Value((num(get(self, NM(93), SITE(135240))) / 0.5))}; call(G.ease10_3896, undefined, t215405, uint32_t(1)); }))); }); set(o_85156, NM(516), Value(t215407), SITE(135241)); t215407; });
(void)({ const double t215410 = ({ double t215409 = (num(element(get(self, NM(72), SITE(135242)), 1.0)) * 0.18); (t215409 * num(({ const Value t215408[] = {Value((num(get(self, NM(93), SITE(135243))) / 0.6))}; call(G.ease10_3896, undefined, t215408, uint32_t(1)); }))); }); set(o_85156, NM(819), Value(t215410), SITE(135244)); t215410; });
(void)({ const Value t215411 = n3_85161; set(o_85156, NM(896), t215411, SITE(135245)); t215411; });
return o_85156;
}
// crossing 132181
Value w14809(const Call& c) { (void)c;     Value g_85939 = c[0]; Value finish2_85940 = c[1]; 
{ double k_85941 = 1.0;
for (; ({ double t217600 = k_85941; less(Value(t217600), lengthOf(g_85939, SITE(137507)), 0); }); (k_85941 = (k_85941 + 1.0))) {
if (less(element(g_85939, k_85941), finish2_85940, 3)) {
return Value((({ double t217603 = (k_85941 - 1.0); (t217603 + ({ double t217602 = (num(finish2_85940) - num(element(g_85939, (k_85941 - 1.0)))); (t217602 / ({ Value t217601 = element(g_85939, k_85941); (num(t217601) - num(element(g_85939, (k_85941 - 1.0)))); })); })); }) / 10.0));
}
} }
return null;
}
// roar 132276
Value w14814(const Call& c) { Globals& G = *now_; (void)c;     Value c2_85948 = c[0]; 
return ({ const bool t217613 = ({ Value t217610 = get(c2_85948, NM(2363), SITE(137517)); equal(t217610, Value(G.RUN2_3961)); }); t217613 ? Value(t217613) : ({ const bool t217612 = ({ Value t217611 = get(c2_85948, NM(2363), SITE(137518)); less(t217611, Value(G.RUN2_3961), 0); }); !t217612 ? Value(t217612) : get(get(get(c2_85948, NM(907), SITE(137519)), NM(2201), SITE(137520)), NM(3328), SITE(137521)); }); });
}
// stir 132872
Value w14853(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_86059 = c[0]; 
(void)({ const Value t218367 = ({ const Value t218366[] = {add(get(self, NM(3334), SITE(138221)), x_86059)}; call(G.lim2_3975, undefined, t218366, uint32_t(1)); }); set(self, NM(3334), t218367, SITE(138222)); t218367; });
return undefined;
}
// start 132950
Value w14872(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_86130 = c[0]; 
if (((less(get(self, NM(3335), SITE(138371)), Value(0.5), 1) && !truthy(get(p_86130, NM(3349), SITE(138372)))) && less(get(p_86130, NM(3361), SITE(138373)), Value(3.0), 0))) {
return undefined;
}
if ((less(get(self, NM(1999), SITE(138374)), Value(0.5), 1) && less(get(p_86130, NM(3361), SITE(138375)), Value(3.0), 0))) {
return undefined;
}
if (truthy(({ const bool t218573 = equal(get(p_86130, NM(3361), SITE(138376)), Value(0.0)); !t218573 ? Value(t218573) : lengthOf(get(self, NM(1323), SITE(138377)), SITE(138378)); }))) {
return undefined;
}
if (truthy(({ const Value t218580 = ({ const Value t218577 = ({ const Value t218574 = get(get(self, NM(907), SITE(138379)), NM(1211), SITE(138380)); !truthy(t218574) ? t218574 : Value(!truthy(get(get(self, NM(907), SITE(138381)), NM(1915), SITE(138382)))); }); !truthy(t218577) ? t218577 : Value(!truthy(({ const Value t218575 = G.SAD_3969; ({ const Value t218576[] = {get(get(p_86130, NM(99), SITE(138383)), NM(1960), SITE(138384))}; invoke(t218575, NM(10), SITE(138385), t218576, uint32_t(1)); }); }))); }); !truthy(t218580) ? t218580 : Value(!truthy(({ const Value t218578 = listed({TX(13472), TX(13474)}); ({ const Value t218579[] = {get(get(p_86130, NM(99), SITE(138386)), NM(1960), SITE(138387))}; invoke(t218578, NM(241), SITE(138388), t218579, uint32_t(1)); }); }))); }))) {
return undefined;
}
if (truthy(({ const Value t218584 = ({ const Value t218581 = get(get(p_86130, NM(99), SITE(138389)), NM(877), SITE(138390)); !truthy(t218581) ? t218581 : Value(less(get(p_86130, NM(3361), SITE(138391)), Value(3.0), 0)); }); !truthy(t218584) ? t218584 : ({ const Value t218582 = self; ({ const Value t218583[] = {get(p_86130, NM(99), SITE(138392))}; invoke(t218582, NM(3375), SITE(138393), t218583, uint32_t(1)); }); }); }))) {
return undefined;
}
(void)({ const Value t218588 = ({ const Value t218586 = ({ const Value t218585 = get(self, NM(3376), SITE(138394)); truthy(t218585) ? t218585 : Value(array()); }); ({ const Value t218587[] = {Value(function(w14873, "", 1, {self}, 2))}; invoke(t218586, NM(4), SITE(138395), t218587, uint32_t(1)); }); }); set(self, NM(3376), t218588, SITE(138396)); t218588; });
if ((less(get(p_86130, NM(3361), SITE(138397)), Value(2.0), 0) && ({ Value t218590 = lengthOf(get(self, NM(3376), SITE(138398)), SITE(138399)); less(t218590, ({ Value t218589 = listed({Value(9.0), Value(13.0)}); element(t218589, get(p_86130, NM(3361), SITE(138400))); }), 3); }))) {
return undefined;
}
Value many4_86131 = element(({ Value t218591 = G.KIND11_3967; element(t218591, get(get(p_86130, NM(99), SITE(138401)), NM(1960), SITE(138402))); }), 3.0); Value out7_86132 = Value(array()); bool shock_86133 = less(get(p_86130, NM(3361), SITE(138403)), Value(2.0), 1); Value young_86134 = Value(function(w14874, "young", 1, {Value(shock_86133), self}, 2)); Value same_86135 = ({ const Value t218594 = ({ const Value t218592 = get(self, NM(1323), SITE(138404)); ({ const Value t218593[] = {Value(function(w14875, "", 1, {many4_86131}, 2))}; invoke(t218592, NM(4), SITE(138405), t218593, uint32_t(1)); }); }); ({ const Value t218595[] = {Value(function(w14876, "", 2, {}, 2))}; invoke(t218594, NM(21), SITE(138406), t218595, uint32_t(1)); }); });
if (truthy(many4_86131)) {
for (Walk t218596(same_86135); t218596.next();) { Value v2_86142 = t218596.now();
{
if (({ Value t218601 = ({ const Value t218597 = G.SAD_3969; ({ const Value t218598[] = {get(v2_86142, NM(1960), SITE(138407))}; invoke(t218597, NM(10), SITE(138408), t218598, uint32_t(1)); }); }); !equal(t218601, ({ const Value t218599 = G.SAD_3969; ({ const Value t218600[] = {get(get(p_86130, NM(99), SITE(138409)), NM(1960), SITE(138410))}; invoke(t218599, NM(10), SITE(138411), t218600, uint32_t(1)); }); })); })) {
(void)({ const Value t218602 = out7_86132; ({ const Value t218603[] = {listed({v2_86142, Value(0.6)})}; invoke(t218602, NM(5), SITE(138412), t218603, uint32_t(1)); }); });
} else {
if ((!truthy(get(p_86130, NM(2410), SITE(138413))) && ({ Value t218604 = get(v2_86142, NM(3361), SITE(138414)); less(t218604, get(p_86130, NM(3361), SITE(138415)), 0); }))) {
(void)({ const Value t218605 = out7_86132; ({ const Value t218606[] = {listed({v2_86142, Value((({ Value t218607 = get(v2_86142, NM(1960), SITE(138416)); equal(t218607, get(get(p_86130, NM(99), SITE(138417)), NM(1960), SITE(138418))); }) ? 0.95 : 0.7))})}; invoke(t218605, NM(5), SITE(138419), t218606, uint32_t(1)); }); });
}
}
}
}
}
if (({ double t218609 = ({ Value t218608 = lengthOf(same_86135, SITE(138420)); (num(t218608) - num(lengthOf(out7_86132, SITE(138421)))); }); (t218609 >= (truthy(many4_86131) ? 3.0 : 2.0)); })) {
{
Value v2_86143 = ({ const Value t218610 = same_86135; ({ const Value t218611[] = {Value(function(w14877, "", 1, {out7_86132}, 2))}; invoke(t218610, NM(326), SITE(138422), t218611, uint32_t(1)); }); });
if (({ Value t218612 = get(v2_86143, NM(3361), SITE(138423)); less(t218612, get(p_86130, NM(3361), SITE(138424)), 1); })) {
return undefined;
}
(void)({ const Value t218613 = out7_86132; ({ const Value t218614[] = {listed({v2_86143, Value(0.5)})}; invoke(t218613, NM(5), SITE(138425), t218614, uint32_t(1)); }); });
}
}
if (truthy(({ const Value t218615 = out7_86132; ({ const Value t218616[] = {Value(function(w14879, "", 1, {young_86134}, 2))}; invoke(t218615, NM(8), SITE(138426), t218616, uint32_t(1)); }); }))) {
{
if (truthy(({ const Value t218619 = get(p_86130, NM(2410), SITE(138427)); truthy(t218619) ? t218619 : Value(less(({ const Value t218618 = add(({ const Value t218617 = get(p_86130, NM(1607), SITE(138428)); truthy(t218617) ? t218617 : Value(0.0); }), Value(1.0)); set(p_86130, NM(1607), t218618, SITE(138429)); t218618; }), Value(3.0), 1)); }))) {
return undefined;
}
(void)({ const Value t218620 = add(get(self, NM(93), SITE(138430)), Value(0.7)); set(p_86130, NM(6), t218620, SITE(138431)); t218620; });
(void)({ const Value t218621 = get(self, NM(418), SITE(138432)); ({ const Value t218622[] = {p_86130}; invoke(t218621, NM(5), SITE(138433), t218622, uint32_t(1)); }); });
return undefined;
}
}
for (Walk t218623(out7_86132); t218623.next();) { const Value t218624 = listOf(t218623.now()); Value v2_86147 = element(t218624, 0.0); Value f3_86148 = element(t218624, 1.0);
(void)({ const Value t218625 = self; ({ const Value t218626[] = {v2_86147, f3_86148}; invoke(t218625, NM(881), SITE(138434), t218626, uint32_t(2)); }); });
}
Value v_86136 = made(SHAPE(2079), {get(get(p_86130, NM(99), SITE(138435)), NM(1), SITE(138436)), get(get(p_86130, NM(99), SITE(138437)), NM(1960), SITE(138438)), get(p_86130, NM(3361), SITE(138439)), many4_86131, get(self, NM(93), SITE(138440)), ({ Value t218629 = get(self, NM(93), SITE(138441)); add(t218629, Value(({ double t218628 = ({ Value t218627 = get(get(p_86130, NM(99), SITE(138442)), NM(11), SITE(138443)); (num(t218627) / num(get(p_86130, NM(1552), SITE(138444)))); }); Jmin(t218628, num(get(p_86130, NM(882), SITE(138445)))); }))); }), p_86130});
(void)({ const Value t218630 = get(self, NM(1323), SITE(138446)); ({ const Value t218631[] = {v_86136}; invoke(t218630, NM(5), SITE(138447), t218631, uint32_t(1)); }); });
(void)({ const Value t218632 = get(self, NM(3376), SITE(138448)); ({ const Value t218633[] = {get(self, NM(93), SITE(138449))}; invoke(t218632, NM(5), SITE(138450), t218633, uint32_t(1)); }); });
(void)({ Value t218635 = get(self, NM(3332), SITE(138452)); Value t218636 = get(v_86136, NM(1), SITE(138453)); ({ const Value t218634 = get(self, NM(93), SITE(138451)); put(t218635, t218636, t218634); t218634; }); });
if (truthy(get(get(p_86130, NM(99), SITE(138454)), NM(877), SITE(138455)))) {
{
(void)({ const Value t218637 = get(self, NM(3333), SITE(138456)); ({ const Value t218638[] = {get(self, NM(93), SITE(138457))}; invoke(t218637, NM(5), SITE(138458), t218638, uint32_t(1)); }); });
(void)({ Value t218640 = get(self, NM(1904), SITE(138460)); Value t218641 = get(get(p_86130, NM(99), SITE(138461)), NM(935), SITE(138462)); ({ const Value t218639 = get(self, NM(93), SITE(138459)); put(t218640, t218641, t218639); t218639; }); });
}
}
(void)({ Value t218643; t218643 = ({ const Value t218644 = self; const Value t218645 = get(t218644, NM(1802), SITE(138463)); if (t218645.none()) goto L218642; ({ const Value t218646[] = {made(SHAPE(2080), {get(self, NM(93), SITE(138464)), get(self, NM(304), SITE(138465)), get(v_86136, NM(1), SITE(138466)), get(v_86136, NM(1960), SITE(138467)), get(v_86136, NM(3361), SITE(138468)), get(get(p_86130, NM(99), SITE(138469)), NM(148), SITE(138470)), get(get(p_86130, NM(99), SITE(138471)), NM(1010), SITE(138472)), Value(({ Value t218647 = get(v_86136, NM(479), SITE(138473)); (num(t218647) - num(get(v_86136, NM(127), SITE(138474)))); })), get(p_86130, NM(871), SITE(138475)), get(self, NM(2363), SITE(138476)), get(self, NM(3335), SITE(138477)), get(self, NM(1999), SITE(138478)), get(p_86130, NM(2410), SITE(138479)), get(get(p_86130, NM(99), SITE(138480)), NM(877), SITE(138481)), get(get(p_86130, NM(99), SITE(138482)), NM(935), SITE(138483)), get(p_86130, NM(707), SITE(138484)), get(p_86130, NM(305), SITE(138485))})}; call(t218645, t218644, t218646, uint32_t(1)); }); }); L218642: t218643; });
(void)({ const Value t218648 = self; ({ const Value t218649[] = {v_86136}; invoke(t218648, NM(1982), SITE(138486), t218649, uint32_t(1)); }); });
return undefined;
}
// function 133024
Value w14887(const Call& c) { (void)c;     const Value t218729 = listOf(c[0]); Value id_86166 = element(t218729, 0.0); Value group6_86167 = element(t218729, 1.0); Value size2_86168 = element(t218729, 2.0); Value wild3_86169 = element(t218729, 3.0); Value len_86170 = element(t218729, 4.0); Value kB_86171 = element(t218729, 5.0); Value loop2_86172 = element(t218729, 6.0); Value who4_86173 = element(t218729, 7.0); Value say5_86174 = element(t218729, 8.0); 
return made(SHAPE(2082), {id_86166, group6_86167, size2_86168, wild3_86169, len_86170, kB_86171, loop2_86172, who4_86173, say5_86174});
}
// function 133363
Value w14972(const Call& c) { Globals& G = *now_; (void)c;     Value e_86333 = c[0]; 
return Value(({ double t219553 = (equal(get(e_86333, NM(62), SITE(139180)), TX(11)) ? (num(({ const Value t219548[] = {e_86333, TX(13512), TX(13513), TX(13514)}; call(G.at9_3983, undefined, t219548, uint32_t(4)); })) * 0.5) : (num(({ const Value t219549 = e_86333; ({ const Value t219550[] = {TX(168)}; invoke(t219549, NM(6), SITE(139179), t219550, uint32_t(1)); }); })) * 0.5)); (t219553 * num(({ Value t219552 = ({ Value t219551 = get(e_86333, NM(223), SITE(139181)); add(t219551, get(e_86333, NM(3417), SITE(139182))); }); add(t219552, Value((0.3 * num(get(e_86333, NM(292), SITE(139183)))))); }))); }));
}
// function 133395
Value w15001(const Call& c) { Globals& G = *now_; (void)c;     Value e_86362 = c[0]; 
return Value((({ Value t219742 = ({ Value t219739 = ({ const Value t219737[] = {e_86362, TX(162), TX(97), TX(13525), TX(13526), TX(13527)}; call(G.at9_3983, undefined, t219737, uint32_t(6)); }); add(t219739, Value((0.4 * num(({ const Value t219738[] = {e_86362, TX(13523), TX(13528)}; call(G.at9_3983, undefined, t219738, uint32_t(3)); }))))); }); (num(t219742) * num(({ const Value t219740 = e_86362; ({ const Value t219741[] = {Value((-1.0)), Value(4.0)}; invoke(t219740, NM(350), SITE(139271), t219741, uint32_t(2)); }); }))); }) * 0.9));
}
// function 133442
Value w15044(const Call& c) { (void)c;     Value e_86405 = c[0]; 
return Value(({ double t220024 = ({ Value t220021 = ({ const Value t220019 = e_86405; ({ const Value t220020[] = {TX(185)}; invoke(t220019, NM(6), SITE(139408), t220020, uint32_t(1)); }); }); (num(t220021) * (equal(get(e_86405, NM(348), SITE(139409)), TX(1942)) ? 0.4 : 1.0)); }); (t220024 * num(({ const Value t220022 = e_86405; ({ const Value t220023[] = {Value((-4.0)), Value(1.0)}; invoke(t220022, NM(350), SITE(139410), t220023, uint32_t(2)); }); }))); }));
}
// function 133445
Value w15046(const Call& c) { Globals& G = *now_; (void)c;     Value e_86407 = c[0]; 
return Value(({ double t220038 = (({ double t220037 = (truthy(({ const Value t220035 = ({ const Value t220032 = e_86407; ({ const Value t220033[] = {TX(1708)}; invoke(t220032, NM(6), SITE(139413), t220033, uint32_t(1)); }); }); truthy(t220035) ? t220035 : ({ const Value t220034[] = {e_86407, TX(1764), TX(1765), TX(13501), TX(13502)}; call(G.at9_3983, undefined, t220034, uint32_t(5)); }); })) ? 1.0 : 0.0); (t220037 * num(({ const Value t220036[] = {e_86407, Value(1.8), Value(4.0)}; call(G.airy_3988, undefined, t220036, uint32_t(3)); }))); }) * 0.7); (t220038 * double(less(get(e_86407, NM(155), SITE(139414)), Value(2000.0), 0))); }));
}
// function 133452
Value w15053(const Call& c) { Globals& G = *now_; (void)c;     Value e_86414 = c[0]; 
return Value((({ Value t220100 = ({ Value t220098 = ({ const Value t220086[] = {e_86414, TX(13531)}; call(G.at9_3983, undefined, t220086, uint32_t(2)); }); add(t220098, ({ const Value t220097 = ({ const Value t220094 = ({ const Value t220091 = ({ const Value t220087 = e_86414; ({ const Value t220088[] = {TX(13544), Value(600.0)}; invoke(t220087, NM(2053), SITE(139433), t220088, uint32_t(2)); }); }); truthy(t220091) ? t220091 : ({ const Value t220089 = e_86414; ({ const Value t220090[] = {TX(13545), Value(600.0)}; invoke(t220089, NM(2053), SITE(139434), t220090, uint32_t(2)); }); }); }); truthy(t220094) ? t220094 : ({ const Value t220092 = e_86414; ({ const Value t220093[] = {TX(7388), Value(600.0)}; invoke(t220092, NM(2053), SITE(139435), t220093, uint32_t(2)); }); }); }); truthy(t220097) ? t220097 : ({ const Value t220095 = e_86414; ({ const Value t220096[] = {TX(7384), Value(500.0)}; invoke(t220095, NM(2053), SITE(139436), t220096, uint32_t(2)); }); }); })); }); (num(t220100) * num(({ const Value t220099[] = {e_86414, Value(1.0), Value(2.6)}; call(G.airy_3988, undefined, t220099, uint32_t(3)); }))); }) * 0.9));
}
// function 133454
Value w15055(const Call& c) { Globals& G = *now_; (void)c;     Value e_86416 = c[0]; 
return Value(({ double t220115 = ({ Value t220111 = get(e_86416, NM(1582), SITE(139442)); (num(t220111) * (1.0 - num(({ const Value t220110[] = {get(e_86416, NM(70), SITE(139443)), Value((-7.0)), Value((-3.0))}; call(G.up3_3981, undefined, t220110, uint32_t(3)); })))); }); (t220115 * num(({ Value t220114 = ({ Value t220113 = ({ double t220112 = (0.4 * num(get(e_86416, NM(223), SITE(139444)))); add(Value(t220112), get(e_86416, NM(3417), SITE(139445))); }); add(t220113, get(e_86416, NM(292), SITE(139446))); }); add(t220114, get(e_86416, NM(3416), SITE(139447))); }))); }));
}
// function 133496
Value w15094(const Call& c) { (void)c;     Value e_86455 = c[0]; 
return Value((equal(get(e_86455, NM(392), SITE(139591)), TX(1964)) ? 1.0 : (equal(get(e_86455, NM(392), SITE(139590)), TX(167)) ? 0.7 : 0.0)));
}
// function 133623
Value w15163(const Call& c) { (void)c;     Value e_86532 = c[0]; 
return Value((({ Value t220739 = ({ const Value t220735 = e_86532; ({ const Value t220736[] = {TX(137)}; invoke(t220735, NM(6), SITE(139728), t220736, uint32_t(1)); }); }); (num(t220739) * num(({ const Value t220737 = e_86532; ({ const Value t220738[] = {Value((-5.0)), Value(0.0)}; invoke(t220737, NM(350), SITE(139729), t220738, uint32_t(2)); }); }))); }) * 1.3));
}
// function 133652
Value w15191(const Call& c) { (void)c;     Value e_86560 = c[0]; 
return Value((({ Value t220960 = ({ Value t220957 = ({ Value t220956 = get(e_86560, NM(3417), SITE(139847)); add(t220956, Value((0.5 * num(get(e_86560, NM(3416), SITE(139848)))))); }); add(t220957, Value((0.3 * num(get(e_86560, NM(292), SITE(139849)))))); }); (num(t220960) * num(({ const Value t220958 = e_86560; ({ const Value t220959[] = {Value(125.0), Value(250.0)}; invoke(t220958, NM(368), SITE(139850), t220959, uint32_t(2)); }); }))); }) * 1.2));
}
// function 133707
Value w15241(const Call& c) { (void)c;     Value e_86610 = c[0]; 
return Value((({ double t221271 = ({ Value t221268 = ({ const Value t221265 = e_86610; ({ const Value t221266[] = {TX(1708), TX(44)}; invoke(t221265, NM(6), SITE(140028), t221266, uint32_t(2)); }); }); (num(t221268) * num(({ Value t221267 = get(e_86610, NM(292), SITE(140029)); add(t221267, Value((0.4 * num(get(e_86610, NM(3417), SITE(140030)))))); }))); }); (t221271 * num(add(Value(0.6), ({ const Value t221269 = e_86610; ({ const Value t221270[] = {Value(330.0), Value(130.0), Value(25.0)}; invoke(t221269, NM(368), SITE(140031), t221270, uint32_t(3)); }); })))); }) * 1.2));
}
// function 133722
Value w15255(const Call& c) { (void)c;     Value e_86624 = c[0]; 
return Value((({ double t221371 = ({ Value t221368 = ({ const Value t221364 = e_86624; ({ const Value t221365[] = {TX(13515), TX(1904)}; invoke(t221364, NM(6), SITE(140082), t221365, uint32_t(2)); }); }); (num(t221368) * num(({ const Value t221366 = e_86624; ({ const Value t221367[] = {Value((-2.0)), Value(3.0)}; invoke(t221366, NM(350), SITE(140083), t221367, uint32_t(2)); }); }))); }); (t221371 * num(add(Value(0.3), ({ const Value t221369 = e_86624; ({ const Value t221370[] = {Value(35.0), Value(200.0)}; invoke(t221369, NM(368), SITE(140084), t221370, uint32_t(2)); }); })))); }) * 1.4));
}
// function 133735
Value w15274(const Call& c) { (void)c;     Value e_86643 = c[0]; 
return Value(({ double t221528 = ({ Value t221525 = ({ Value t221522 = get(e_86643, NM(292), SITE(140166)); add(t221522, Value((0.6 * num(get(e_86643, NM(3417), SITE(140167)))))); }); (num(t221525) * num(({ const Value t221523 = e_86643; ({ const Value t221524[] = {TX(1760)}; invoke(t221523, NM(6), SITE(140168), t221524, uint32_t(1)); }); }))); }); (t221528 * num(add(Value(0.4), ({ const Value t221526 = e_86643; ({ const Value t221527[] = {Value(290.0), Value(110.0), Value(25.0)}; invoke(t221526, NM(368), SITE(140169), t221527, uint32_t(3)); }); })))); }));
}
// clock 134133
Value w15343(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_86843 = c[0]; 
Value e_86844 = get(self, NM(586), SITE(140921)); Value h4_86845 = get(o_86843, NM(68), SITE(140922));
if ((looseEqual(h4_86845, null) || !(equal(get(e_86844, NM(62), SITE(140923)), TX(12)) || equal(get(e_86844, NM(62), SITE(140924)), TX(19))))) {
return undefined;
}
double q2_86846 = std::floor(((num(h4_86845) * 4.0) + 0.000001));
if ((equal(get(self, NM(1609), SITE(140925)), null) || (std::fabs((q2_86846 - num(get(self, NM(1609), SITE(140926))))) > 1.0))) {
{
(void)({ const double t222371 = q2_86846; set(self, NM(1609), Value(t222371), SITE(140927)); t222371; });
return undefined;
}
}
if (equal(Value(q2_86846), get(self, NM(1609), SITE(140928)))) {
return undefined;
}
(void)({ const double t222372 = q2_86846; set(self, NM(1609), Value(t222372), SITE(140929)); t222372; });
if (truthy(({ const Value t222377 = ({ const bool t222374 = ({ Value t222373 = get(self, NM(93), SITE(140930)); less(t222373, get(self, NM(1301), SITE(140931)), 0); }); t222374 ? Value(t222374) : get(e_86844, NM(427), SITE(140932)); }); truthy(t222377) ? t222377 : Value(!truthy(lengthOf(({ const Value t222375 = self; ({ const Value t222376[] = {TX(4344)}; invoke(t222375, NM(3446), SITE(140933), t222376, uint32_t(1)); }); }), SITE(140934)))); }))) {
return undefined;
}
Value C3_86847 = element(({ const Value t222380 = ({ const Value t222378 = get(self, NM(1386), SITE(140935)); ({ const Value t222379[] = {Value(function(w15344, "", 1, {self}, 2))}; invoke(t222378, NM(4), SITE(140936), t222379, uint32_t(1)); }); }); ({ const Value t222381[] = {Value(function(w15345, "", 2, {self}, 2))}; invoke(t222380, NM(21), SITE(140937), t222381, uint32_t(1)); }); }), 0.0);
if (!truthy(C3_86847)) {
return undefined;
}
double H5_86848 = Jmod((Jmod(std::floor((q2_86846 / 4.0)), 24.0) + 24.0), 24.0); double n3_86849 = Jmod((Jmod(q2_86846, 4.0) + 4.0), 4.0); bool sleep_86850 = (((H5_86848 >= 22.0) || (H5_86848 < 6.0)) && less(({ const Value t222382[] = {get(C3_86847, NM(72), SITE(140938)), Value(41.0)}; call(G.hash_29, undefined, t222382, uint32_t(2)); }), Value(0.55), 0));
if (sleep_86850) {
return undefined;
}
double pitch_86851 = (0.86 + (0.3 * num(({ const Value t222383[] = {get(C3_86847, NM(72), SITE(140939)), Value(40.0)}; call(G.hash_29, undefined, t222383, uint32_t(2)); })))); double hour_86852 = (truthy(n3_86849) ? 0.0 : ({ const double t222384 = Jmod(H5_86848, 12.0); truthy(t222384) ? t222384 : 12.0; })); double small9_86853 = ({ const double t222386 = n3_86849; truthy(t222386) ? t222386 : (less(({ const Value t222385[] = {get(C3_86847, NM(72), SITE(140940)), Value(42.0)}; call(G.hash_29, undefined, t222385, uint32_t(2)); }), Value(0.6), 0) ? 4.0 : 0.0); }); Value ring5_86854 = Value(function(w15346, "ring5", 4, {C3_86847, self}, 2)); Value own8_86855 = Value(function(w15348, "own8", 2, {C3_86847, self}, 2)); Value low9_86856 = ({ const Value t222387[] = {TX(4344), Value(46.0)}; call(own8_86855, undefined, t222387, uint32_t(2)); }); Value high4_86857 = ({ const Value t222389 = ({ const Value t222388[] = {TX(13569), Value(47.0)}; call(own8_86855, undefined, t222388, uint32_t(2)); }); truthy(t222389) ? t222389 : low9_86856; });
double w_86858 = 0.4;
{ double i_86872 = 0.0;
for (; (i_86872 < small9_86853); (i_86872 = (i_86872 + 1.0)), (void)(w_86858 = (w_86858 + 1.55))) {
(void)({ const Value t222391[] = {high4_86857, Value(w_86858), Value((pitch_86851 * 1.12)), Value(106.0)}; call(ring5_86854, undefined, t222391, uint32_t(4)); });
} }
if (truthy(small9_86853)) {
(void)(w_86858 = (w_86858 + 1.3));
}
double beat3_86859 = (2.1 + (0.7 * num(({ const Value t222392[] = {get(C3_86847, NM(72), SITE(140941)), Value(43.0)}; call(G.hash_29, undefined, t222392, uint32_t(2)); }))));
{ double i_86873 = 0.0;
for (; (i_86873 < hour_86852); (i_86873 = (i_86873 + 1.0)), (void)(w_86858 = ({ double t222394 = w_86858; (t222394 + (beat3_86859 + (0.02 * num(({ const Value t222393 = self; invoke(t222393, NM(1274), SITE(140942), nullptr, uint32_t(0)); }))))); }))) {
(void)({ const Value t222396[] = {low9_86856, Value(w_86858), Value(pitch_86851), Value(111.0)}; call(ring5_86854, undefined, t222396, uint32_t(4)); });
} }
(void)({ Value t222398; t222398 = ({ const Value t222399 = self; const Value t222400 = get(t222399, NM(1802), SITE(140943)); if (t222400.none()) goto L222397; ({ const Value t222401[] = {made(SHAPE(2095), {get(self, NM(93), SITE(140944)), Value(hour_86852), Value(small9_86853), h4_86845})}; call(t222400, t222399, t222401, uint32_t(1)); }); }); L222397: t222398; });
Value P14_86860 = ({ const Value t222402 = self; ({ const Value t222403[] = {TX(13570)}; invoke(t222402, NM(3446), SITE(140945), t222403, uint32_t(1)); }); }); Value feast_86861 = ({ const bool t222407 = !truthy(n3_86849); !t222407 ? Value(t222407) : ({ const bool t222406 = (((H5_86848 == 18.0) || (H5_86848 == 12.0)) && less(({ const Value t222404[] = {get(C3_86847, NM(72), SITE(140946)), Value(44.0)}; call(G.hash_29, undefined, t222404, uint32_t(2)); }), Value(0.75), 0)); t222406 ? Value(t222406) : ({ const Value t222405 = get(e_86844, NM(3419), SITE(140947)); !truthy(t222405) ? t222405 : Value((H5_86848 == 10.0)); }); }); });
if (truthy(({ const Value t222408 = lengthOf(P14_86860, SITE(140948)); !truthy(t222408) ? t222408 : feast_86861; }))) {
{
(void)(w_86858 = (w_86858 + 4.0));
{ double i_86874 = 0.0;
for (; (i_86874 < 3.0); (i_86874 = (i_86874 + 1.0))) {
{
Value k_86875 = element(P14_86860, ({ double t222412 = double(i32(({ Value t222411 = ({ const Value t222410[] = {get(C3_86847, NM(72), SITE(140949)), Value(45.0)}; call(G.hash_29, undefined, t222410, uint32_t(2)); }); (num(t222411) * num(lengthOf(P14_86860, SITE(140950)))); })) | i32(0.0)); Jmod(t222412, num(lengthOf(P14_86860, SITE(140951)))); }));
(void)({ const Value t222413[] = {k_86875, Value(w_86858), Value(pitch_86851), Value(108.0)}; call(ring5_86854, undefined, t222413, uint32_t(4)); });
(void)(w_86858 = ({ double t222416 = w_86858; (t222416 + ((num(({ const Value t222414 = get(self, NM(80), SITE(140952)); ({ const Value t222415[] = {k_86875}; invoke(t222414, NM(123), SITE(140953), t222415, uint32_t(1)); }); })) / pitch_86851) - 1.6)); }));
}
} }
}
}
(void)({ const Value t222418 = add(({ Value t222417 = get(self, NM(93), SITE(140954)); add(t222417, Value(w_86858)); }), Value(45.0)); set(self, NM(1301), t222418, SITE(140955)); t222418; });
return undefined;
}
// call 134573
Value w15392(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_87052 = c[0]; 
if ((less(get(self, NM(90), SITE(141623)), Value(0.004), 0) || !truthy(({ Value t223119 = get(self, NM(3329), SITE(141624)); element(t223119, get(q2_87052, NM(107), SITE(141625))); })))) {
return null;
}
double from3_87053 = ({ double t223122 = ({ Value t223120 = get(q2_87052, NM(0), SITE(141626)); (num(t223120) - num(get(get(self, NM(3465), SITE(141627)), NM(1680), SITE(141628)))); }); Value t223123 = get(q2_87052, NM(74), SITE(141629)); Jhypot({t223122, num(t223123), num(({ const Value t223121 = get(q2_87052, NM(155), SITE(141630)); truthy(t223121) ? t223121 : Value(0.0); }))}); });
return ({ const Value t223124 = self; ({ const Value t223125[] = {made(SHAPE(2123), {get(q2_87052, NM(107), SITE(141631)), get(q2_87052, NM(141), SITE(141632)), made(SHAPE(2124), {get(q2_87052, NM(0), SITE(141633)), get(q2_87052, NM(74), SITE(141634)), ({ const Value t223126 = get(q2_87052, NM(155), SITE(141635)); truthy(t223126) ? t223126 : Value(0.0); })}), ({ const Value t223127 = get(q2_87052, NM(2367), SITE(141636)); truthy(t223127) ? t223127 : Value(0.0); }), get(q2_87052, NM(3445), SITE(141637)), Value(Jmax(5.0, from3_87053)), Value(((-18.0) + (0.7 * (({ Value t223128 = get(q2_87052, NM(3445), SITE(141638)); Jmin(num(t223128), (46.0 + (0.5 * (num(get(q2_87052, NM(3445), SITE(141639))) - 46.0)))); }) - 45.0)))), Value(0.0), Value(0.0), ({ const Value t223129 = get(q2_87052, NM(1552), SITE(141640)); truthy(t223129) ? t223129 : Value(1.0); }), TX(2289), ({ const Value t223130 = get(q2_87052, NM(3361), SITE(141641)); truthy(t223130) ? t223130 : Value(1.0); }), ({ const Value t223131 = get(q2_87052, NM(442), SITE(141642)); truthy(t223131) ? t223131 : Value(0.0); }), Value((num(({ const Value t223132 = self; invoke(t223132, NM(1274), SITE(141643), nullptr, uint32_t(0)); })) * 99.0)), get(q2_87052, NM(127), SITE(141644))})}; invoke(t223124, NM(900), SITE(141645), t223125, uint32_t(1)); }); });
}
// function 134981
Value w15437(const Call& c) { (void)c;      
return null;
}
// chain 135003
Value w15445(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value c2_87220 = get(get(self, NM(155), SITE(142246)), NM(3377), SITE(142247));
if (equal(c2_87220, get(self, NM(3377), SITE(142248)))) {
{
if (({ Value t223763 = get(self, NM(3481), SITE(142249)); !equal(t223763, get(self, NM(62), SITE(142250))); })) {
(void)({ const Value t223764 = self; invoke(t223764, NM(1724), SITE(142251), nullptr, uint32_t(0)); });
}
return undefined;
}
}
(void)({ const Value t223765 = c2_87220; set(self, NM(3377), t223765, SITE(142252)); t223765; });
(void)({ const Value t223766 = Value(object()); set(self, NM(253), t223766, SITE(142253)); t223766; });
for (Walk t223767(get(self, NM(1323), SITE(142254))); t223767.next();) { Value v_87226 = t223767.now();
(void)({ const Value t223768 = null; set(v_87226, NM(590), t223768, SITE(142255)); t223768; });
}
Value m3_87221 = get(self, NM(907), SITE(142256));
if (truthy(({ Value t223770; t223770 = ({ const Value t223771 = m3_87221; if (t223771.none()) goto L223769; get(t223771, NM(590), SITE(142257)); }); L223769: t223770; }))) {
{
(void)({ const bool t223772 = true; set(m3_87221, NM(1993), Value(t223772), SITE(142258)); t223772; });
(void)({ const Value t223777 = made(SHAPE(2133), {get(m3_87221, NM(107), SITE(142259)), ({ const Value t223773[] = {Value(({ Value t223775 = ({ Value t223774 = get(m3_87221, NM(6), SITE(142260)); add(t223774, get(self, NM(93), SITE(142261))); }); (num(t223775) - num(get(m3_87221, NM(3478), SITE(142262)))); })), Value(0.0), Value((num(get(({ Value t223776 = get(self, NM(3461), SITE(142263)); element(t223776, get(m3_87221, NM(107), SITE(142264))); }), NM(81), SITE(142265))) - 6.0))}; call(G.lim5_4015, undefined, t223773, uint32_t(3)); }), Value(true)}); set(self, NM(907), t223777, SITE(142266)); t223777; });
}
}

(void)({ const Value t223778 = f15446(Value(0.0), c2_87220); set(self, NM(892), t223778, SITE(142267)); t223778; });
Value top2_87225 = ({ const Value t223779 = c2_87220; invoke(t223779, NM(3389), SITE(142268), nullptr, uint32_t(0)); });
(void)({ const double t223780 = (-10.0); set(get(top2_87225, NM(3390), SITE(142269)), NM(470), Value(t223780), SITE(142270)); t223780; });
(void)({ const double t223781 = 8.0; set(get(top2_87225, NM(628), SITE(142271)), NM(470), Value(t223781), SITE(142272)); t223781; });
(void)({ const double t223782 = 8.0; set(get(top2_87225, NM(1750), SITE(142273)), NM(470), Value(t223782), SITE(142274)); t223782; });
(void)({ const double t223783 = 0.004; set(get(top2_87225, NM(3391), SITE(142275)), NM(470), Value(t223783), SITE(142276)); t223783; });
(void)({ const double t223784 = 0.2; set(get(top2_87225, NM(3392), SITE(142277)), NM(470), Value(t223784), SITE(142278)); t223784; });
(void)({ const Value t223785 = f15447(TX(13494), Value(16000.0), undefined, c2_87220); set(self, NM(248), t223785, SITE(142279)); t223785; });
(void)({ const Value t223786 = get(self, NM(248), SITE(142280)); ({ const Value t223787[] = {top2_87225}; invoke(t223786, NM(3388), SITE(142281), t223787, uint32_t(1)); }); });
(void)({ const Value t223788 = top2_87225; ({ const Value t223789[] = {get(self, NM(892), SITE(142282))}; invoke(t223788, NM(3388), SITE(142283), t223789, uint32_t(1)); }); });
(void)({ const Value t223790 = get(self, NM(892), SITE(142284)); ({ const Value t223791[] = {get(c2_87220, NM(3386), SITE(142285))}; invoke(t223790, NM(3388), SITE(142286), t223791, uint32_t(1)); }); });
(void)({ const Value t223792 = f15446(Value(1.0), c2_87220); set(self, NM(2012), t223792, SITE(142287)); t223792; });
(void)({ const Value t223793 = get(self, NM(2012), SITE(142288)); ({ const Value t223794[] = {get(self, NM(248), SITE(142289))}; invoke(t223793, NM(3388), SITE(142290), t223794, uint32_t(1)); }); });
(void)({ const Value t223795 = f15446(Value(1.0), c2_87220); set(self, NM(753), t223795, SITE(142291)); t223795; });
(void)({ const Value t223796 = f15447(TX(13617), Value(560.0), Value(2.4), c2_87220); set(self, NM(3482), t223796, SITE(142292)); t223796; });
(void)({ const double t223797 = 5.0; set(get(get(self, NM(3482), SITE(142293)), NM(590), SITE(142294)), NM(470), Value(t223797), SITE(142295)); t223797; });
(void)({ const Value t223798 = f15447(TX(13617), Value(2700.0), Value(2.0), c2_87220); set(self, NM(3483), t223798, SITE(142296)); t223798; });
(void)({ const double t223799 = 7.0; set(get(get(self, NM(3483), SITE(142297)), NM(590), SITE(142298)), NM(470), Value(t223799), SITE(142299)); t223799; });
(void)({ const Value t223800 = f15447(TX(13618), Value(8000.0), Value(1.6), c2_87220); set(self, NM(3484), t223800, SITE(142300)); t223800; });
(void)({ const Value t223801 = f15446(Value(0.16), c2_87220); set(self, NM(3485), t223801, SITE(142301)); t223801; });
(void)({ const Value t223802 = f15447(TX(13495), Value(300.0), Value(0.8), c2_87220); set(self, NM(3486), t223802, SITE(142302)); t223802; });
(void)({ const Value t223803 = f15447(TX(13495), Value(240.0), undefined, c2_87220); set(self, NM(3487), t223803, SITE(142303)); t223803; });
(void)({ const Value t223805 = ({ const Value t223804 = c2_87220; invoke(t223804, NM(3488), SITE(142304), nullptr, uint32_t(0)); }); set(self, NM(1127), t223805, SITE(142305)); t223805; });
(void)({ const Value t223806 = f15447(TX(13617), Value(1300.0), Value(0.9), c2_87220); set(self, NM(3489), t223806, SITE(142306)); t223806; });
(void)({ const Value t223807 = f15447(TX(13494), Value(4500.0), Value(0.8), c2_87220); set(self, NM(3490), t223807, SITE(142307)); t223807; });
(void)({ const Value t223808 = f15447(TX(13494), Value(5200.0), undefined, c2_87220); set(self, NM(3491), t223808, SITE(142308)); t223808; });
(void)({ const Value t223809 = f15446(Value(1.0), c2_87220); set(self, NM(1025), t223809, SITE(142309)); t223809; });
(void)({ const Value t223810 = f15446(Value(0.0), c2_87220); set(self, NM(425), t223810, SITE(142310)); t223810; });
(void)({ const Value t223811 = f15446(Value(0.16), c2_87220); set(self, NM(3431), t223811, SITE(142311)); t223811; });
(void)({ const Value t223812 = get(self, NM(753), SITE(142312)); ({ const Value t223813[] = {get(self, NM(3486), SITE(142313))}; invoke(t223812, NM(3388), SITE(142314), t223813, uint32_t(1)); }); });
(void)({ const Value t223814 = get(self, NM(3486), SITE(142315)); ({ const Value t223815[] = {get(self, NM(1127), SITE(142316))}; invoke(t223814, NM(3388), SITE(142317), t223815, uint32_t(1)); }); });
(void)({ const Value t223816 = get(self, NM(1127), SITE(142318)); ({ const Value t223817[] = {get(self, NM(3487), SITE(142319))}; invoke(t223816, NM(3388), SITE(142320), t223817, uint32_t(1)); }); });
(void)({ const Value t223818 = get(self, NM(3487), SITE(142321)); ({ const Value t223819[] = {get(self, NM(3482), SITE(142322))}; invoke(t223818, NM(3388), SITE(142323), t223819, uint32_t(1)); }); });
(void)({ const Value t223820 = get(self, NM(3482), SITE(142324)); ({ const Value t223821[] = {get(self, NM(3489), SITE(142325))}; invoke(t223820, NM(3388), SITE(142326), t223821, uint32_t(1)); }); });
(void)({ const Value t223822 = get(self, NM(3489), SITE(142327)); ({ const Value t223823[] = {get(self, NM(3483), SITE(142328))}; invoke(t223822, NM(3388), SITE(142329), t223823, uint32_t(1)); }); });
(void)({ const Value t223824 = get(self, NM(3483), SITE(142330)); ({ const Value t223825[] = {get(self, NM(3490), SITE(142331))}; invoke(t223824, NM(3388), SITE(142332), t223825, uint32_t(1)); }); });
(void)({ const Value t223826 = get(self, NM(3490), SITE(142333)); ({ const Value t223827[] = {get(self, NM(3491), SITE(142334))}; invoke(t223826, NM(3388), SITE(142335), t223827, uint32_t(1)); }); });
(void)({ const Value t223828 = get(self, NM(3491), SITE(142336)); ({ const Value t223829[] = {get(self, NM(1025), SITE(142337))}; invoke(t223828, NM(3388), SITE(142338), t223829, uint32_t(1)); }); });
(void)({ const Value t223830 = get(self, NM(3489), SITE(142339)); ({ const Value t223831[] = {get(self, NM(3484), SITE(142340))}; invoke(t223830, NM(3388), SITE(142341), t223831, uint32_t(1)); }); });
(void)({ const Value t223832 = get(self, NM(3484), SITE(142342)); ({ const Value t223833[] = {get(self, NM(3485), SITE(142343))}; invoke(t223832, NM(3388), SITE(142344), t223833, uint32_t(1)); }); });
(void)({ const Value t223834 = get(self, NM(3485), SITE(142345)); ({ const Value t223835[] = {get(self, NM(1025), SITE(142346))}; invoke(t223834, NM(3388), SITE(142347), t223835, uint32_t(1)); }); });
(void)({ const Value t223836 = get(self, NM(1025), SITE(142348)); ({ const Value t223837[] = {get(self, NM(425), SITE(142349))}; invoke(t223836, NM(3388), SITE(142350), t223837, uint32_t(1)); }); });
(void)({ const Value t223838 = get(self, NM(425), SITE(142351)); ({ const Value t223839[] = {get(self, NM(248), SITE(142352))}; invoke(t223838, NM(3388), SITE(142353), t223839, uint32_t(1)); }); });
for (Walk t223840(G.ABOVE_4024); t223840.next();) { const Value t223841 = listOf(t223840.now()); Value s2_87235 = element(t223841, 0.0); Value g_87236 = element(t223841, 1.0); Value side7_87237 = element(t223841, 2.0); Value dull_87238 = element(t223841, 3.0);
{
Value d_87239 = f15448(s2_87235, c2_87220); Value l_87240 = f15447(TX(13494), dull_87238, undefined, c2_87220); Value e_87241 = f15446(g_87236, c2_87220);
(void)({ const Value t223842 = get(self, NM(3491), SITE(142354)); ({ const Value t223843[] = {d_87239}; invoke(t223842, NM(3388), SITE(142355), t223843, uint32_t(1)); }); });
(void)({ const Value t223844 = d_87239; ({ const Value t223845[] = {l_87240}; invoke(t223844, NM(3388), SITE(142356), t223845, uint32_t(1)); }); });
(void)({ const Value t223846 = l_87240; ({ const Value t223847[] = {e_87241}; invoke(t223846, NM(3388), SITE(142357), t223847, uint32_t(1)); }); });
Value end_87242 = e_87241;
if (truthy(get(c2_87220, NM(3406), SITE(142358)))) {
{
(void)(end_87242 = ({ const Value t223848 = c2_87220; invoke(t223848, NM(3406), SITE(142359), nullptr, uint32_t(0)); }));
(void)({ const Value t223849 = side7_87237; set(get(end_87242, NM(707), SITE(142360)), NM(470), t223849, SITE(142361)); t223849; });
(void)({ const Value t223850 = e_87241; ({ const Value t223851[] = {end_87242}; invoke(t223850, NM(3388), SITE(142362), t223851, uint32_t(1)); }); });
}
}
(void)({ const Value t223852 = end_87242; ({ const Value t223853[] = {get(self, NM(3431), SITE(142363))}; invoke(t223852, NM(3388), SITE(142364), t223853, uint32_t(1)); }); });
}
}
(void)({ const Value t223854 = get(self, NM(3431), SITE(142365)); ({ const Value t223855[] = {get(self, NM(1025), SITE(142366))}; invoke(t223854, NM(3388), SITE(142367), t223855, uint32_t(1)); }); });
(void)({ const Value t223856 = self; invoke(t223856, NM(1724), SITE(142368), nullptr, uint32_t(0)); });
return undefined;
}
// ground 135121
Value w15452(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_87257 = c[0]; Value t223906 = c[1]; if (t223906.undef()) t223906 = Value(0.0); Value h4_87258 = t223906; 
return Value(({ double t223913 = ({ double t223907 = (-Jmin(9.0, (num(d_87257) / 45.0))); (t223907 * (less(h4_87258, Value(25.0), 1) ? 0.25 : (less(h4_87258, Value(8.0), 1) ? 0.6 : 1.0))); }); (t223913 * (truthy(({ Value t223909; t223909 = ({ const Value t223911 = ({ const Value t223910 = get(get(self, NM(3465), SITE(142430)), NM(586), SITE(142431)); if (t223910.none()) goto L223908; get(t223910, NM(3427), SITE(142432)); }); if (t223911.none()) goto L223908; ({ const Value t223912[] = {TX(97)}; invoke(t223911, NM(10), SITE(142433), t223912, uint32_t(1)); }); }); L223908: t223909; })) ? 0.5 : 1.0)); }));
}
// function 135247
Value w15459(const Call& c) { (void)c;   const Value old2_87329 = c.fn->held_()[0]; const Value o2_87330 = c.fn->held_()[1];   
{ try {
(void)({ const Value t224163 = old2_87329; invoke(t224163, NM(3315), SITE(142666), nullptr, uint32_t(0)); });
(void)({ const Value t224164 = o2_87330; invoke(t224164, NM(3315), SITE(142667), nullptr, uint32_t(0)); });
}
 catch (Thrown& t224162) { (void)t224162; 
} }
return undefined;
}
// stand 136558
Value w15606(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_87929 = c[0]; Value c2_87930 = c[1]; Value B8_87931 = c[2]; Value k_87932 = c[3]; Value box10_87933 = c[4]; Value foot7_87934 = c[5]; 
(void)({ const Value t225919[] = {c2_87930, B8_87931, Value((0.6 * num(k_87932)))}; call(foot7_87934, undefined, t225919, uint32_t(3)); });
(void)({ const Value t225920 = G.DARK9_4059; set(x_87929, NM(131), t225920, SITE(144232)); t225920; });
(void)({ const double t225921 = Jmax(1.5, (0.06 * num(k_87932))); set(x_87929, NM(135), Value(t225921), SITE(144233)); t225921; });
(void)({ const Value t225922 = x_87929; invoke(t225922, NM(132), SITE(144234), nullptr, uint32_t(0)); });
(void)({ const Value t225923 = x_87929; ({ const Value t225924[] = {Value((num(c2_87930) - (0.5 * num(k_87932)))), Value((num(B8_87931) - (0.05 * num(k_87932))))}; invoke(t225923, NM(139), SITE(144235), t225924, uint32_t(2)); }); });
(void)({ const Value t225925 = x_87929; ({ const Value t225926[] = {add(c2_87930, Value((0.5 * num(k_87932)))), Value((num(B8_87931) - (0.05 * num(k_87932))))}; invoke(t225925, NM(138), SITE(144236), t225926, uint32_t(2)); }); });
(void)({ const Value t225927 = x_87929; ({ const Value t225928[] = {add(c2_87930, Value((0.4 * num(k_87932)))), Value((num(B8_87931) - (0.05 * num(k_87932))))}; invoke(t225927, NM(139), SITE(144237), t225928, uint32_t(2)); }); });
(void)({ const Value t225929 = x_87929; ({ const Value t225930[] = {add(c2_87930, Value((0.4 * num(k_87932)))), Value((num(B8_87931) - (0.85 * num(k_87932))))}; invoke(t225929, NM(138), SITE(144238), t225930, uint32_t(2)); }); });
(void)({ const Value t225931 = x_87929; ({ const Value t225932[] = {add(c2_87930, Value((0.28 * num(k_87932)))), Value((num(B8_87931) - (0.85 * num(k_87932))))}; invoke(t225931, NM(138), SITE(144239), t225932, uint32_t(2)); }); });
(void)({ const Value t225933 = x_87929; invoke(t225933, NM(136), SITE(144240), nullptr, uint32_t(0)); });
(void)({ const Value t225934 = G.INK8_4055; set(x_87929, NM(49), t225934, SITE(144241)); t225934; });
for (Walk t225935(listed({Value((-0.48)), Value(0.48)})); t225935.next();) { Value d_87935 = t225935.now();
{
(void)({ const Value t225936 = x_87929; invoke(t225936, NM(132), SITE(144242), nullptr, uint32_t(0)); });
(void)({ const Value t225937 = x_87929; ({ const Value t225938[] = {add(c2_87930, Value((num(d_87935) * num(k_87932)))), Value((num(B8_87931) - (0.03 * num(k_87932)))), Value((0.05 * num(k_87932))), Value(0.0), Value(G.TAU63_4053)}; invoke(t225937, NM(146), SITE(144243), t225938, uint32_t(5)); }); });
(void)({ const Value t225939 = x_87929; invoke(t225939, NM(134), SITE(144244), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t225940[] = {Value((num(c2_87930) - (0.45 * num(k_87932)))), Value((num(B8_87931) - (1.02 * num(k_87932)))), Value((0.74 * num(k_87932))), Value((0.34 * num(k_87932))), TX(3606), G.INK8_4055, Value(0.9), Value(1.0)}; call(box10_87933, undefined, t225940, uint32_t(8)); });
(void)({ const Value t225941[] = {Value((num(c2_87930) - (0.42 * num(k_87932)))), Value((num(B8_87931) - (0.68 * num(k_87932)))), Value((0.66 * num(k_87932))), Value((0.13 * num(k_87932))), TX(3627), G.INK8_4055, Value(0.8), Value(1.5)}; call(box10_87933, undefined, t225941, uint32_t(8)); });
(void)({ const Value t225942[] = {Value((num(c2_87930) - (0.43 * num(k_87932)))), Value((num(B8_87931) - (1.17 * num(k_87932)))), Value((0.7 * num(k_87932))), Value((0.15 * num(k_87932))), TX(2400), G.INK8_4055, Value(0.8), Value(1.5)}; call(box10_87933, undefined, t225942, uint32_t(8)); });
{ double n3_87936 = 0.0;
for (; (n3_87936 < 6.0); (n3_87936 = (n3_87936 + 1.0))) {
{
(void)({ const Value t225944 = TX(2431); set(x_87929, NM(49), t225944, SITE(144245)); t225944; });
(void)({ const Value t225945 = x_87929; ({ const Value t225946[] = {Value(({ double t225947 = (num(c2_87930) - (0.38 * num(k_87932))); (t225947 + ((n3_87936 * 0.115) * num(k_87932))); })), Value((num(B8_87931) - (1.23 * num(k_87932)))), Value((0.035 * num(k_87932))), Value((0.06 * num(k_87932)))}; invoke(t225945, NM(235), SITE(144246), t225946, uint32_t(4)); }); });
}
} }
(void)({ const Value t225948 = TX(2400); set(x_87929, NM(49), t225948, SITE(144247)); t225948; });
(void)({ const Value t225949 = G.INK8_4055; set(x_87929, NM(131), t225949, SITE(144248)); t225949; });
(void)({ const Value t225950 = x_87929; invoke(t225950, NM(132), SITE(144249), nullptr, uint32_t(0)); });
(void)({ const Value t225951 = x_87929; ({ const Value t225952[] = {Value((num(c2_87930) - (0.47 * num(k_87932)))), Value((num(B8_87931) - (0.78 * num(k_87932)))), Value((0.1 * num(k_87932))), Value(0.0), Value(G.TAU63_4053)}; invoke(t225951, NM(146), SITE(144250), t225952, uint32_t(5)); }); });
(void)({ const Value t225953 = x_87929; invoke(t225953, NM(134), SITE(144251), nullptr, uint32_t(0)); });
(void)({ const Value t225954 = x_87929; invoke(t225954, NM(136), SITE(144252), nullptr, uint32_t(0)); });
return undefined;
}
// function 136628
Value w15612(const Call& c) { (void)c;     Value q2_87978 = c[0]; Value n3_87979 = c[1]; 
return listed({Value((num(n3_87979) * 100.0)), q2_87978});
}
// box10 136979
Value f15632(Value a2_88130, double b_88131, double c2_88132, double d_88133, Value f3_88134, double lw_88135, Value x_88119) { Globals& G = *now_; if (missing(lw_88135)) lw_88135 = 0.9; 
(void)({ const Value t226500 = x_88119; invoke(t226500, NM(132), SITE(144675), nullptr, uint32_t(0)); });
(void)({ const Value t226501 = x_88119; ({ const Value t226502[] = {a2_88130, Value(b_88131), Value(c2_88132), Value(d_88133)}; invoke(t226501, NM(227), SITE(144676), t226502, uint32_t(4)); }); });
(void)({ const Value t226503 = f3_88134; set(x_88119, NM(49), t226503, SITE(144677)); t226503; });
(void)({ const Value t226504 = x_88119; invoke(t226504, NM(134), SITE(144678), nullptr, uint32_t(0)); });
if (truthy(lw_88135)) {
{
(void)({ const Value t226505 = G.INK8_4055; set(x_88119, NM(131), t226505, SITE(144679)); t226505; });
(void)({ const double t226506 = lw_88135; set(x_88119, NM(135), Value(t226506), SITE(144680)); t226506; });
(void)({ const Value t226507 = x_88119; invoke(t226507, NM(136), SITE(144681), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// white2 137251
Value f15655(Value q2_88277, Value cover3_88257, Value snow2_88258) { Globals& G = *now_; 
return (less(cover3_88257, Value(0.01), 1) ? ({ const Value t226982[] = {q2_88277, snow2_88258, Value((0.9 * num(cover3_88257)))}; call(G.mixc_1313, undefined, t226982, uint32_t(3)); }) : q2_88277);
}
// function 138626
Value w15784(const Call& c) { (void)c;     Value a2_88882 = c[0]; 
return element(a2_88882, 3.0);
}
// hornOf 140293
Value w15954(const Call& c) { Globals& G = *now_; (void)c;     Value car3_89283 = c[0]; 
return (truthy(({ const Value t229834 = car3_89283; !truthy(t229834) ? t229834 : ({ const Value t229833[] = {get(car3_89283, NM(753), SITE(148095))}; call(G.hornAt_4256, undefined, t229833, uint32_t(1)); }); })) ? get(car3_89283, NM(753), SITE(148094)) : Value(0.0));
}
// title 140700
Value w16021(const Call& c) { (void)c;      
return TX(13883);
}
// roundPay 142212
Value w16205(const Call& c) { (void)c;     Value s2_89750 = c[0]; Value e_89751 = c[1]; 
double k_89752 = ({ Value t231338 = get(e_89751, NM(930), SITE(149258)); (num(t231338) - num(get(e_89751, NM(40), SITE(149259)))); });
return (truthy(({ const Value t231342 = ({ Value t231340; t231340 = ({ const Value t231341 = get(e_89751, NM(1882), SITE(149263)); if (t231341.none()) goto L231339; lengthOf(t231341, SITE(149264)); }); L231339: t231340; }); !truthy(t231342) ? t231342 : Value((k_89752 > 0.0)); })) ? glue({TX(14123), f16206(element(get(e_89751, NM(1882), SITE(149260)), (k_89752 - 1.0)), s2_89750, e_89751), TX(14124), f16206(element(get(e_89751, NM(1882), SITE(149261)), k_89752), s2_89750, e_89751), TX(2624), (truthy(get(e_89751, NM(1808), SITE(149262))) ? TX(14125) : TX(26))}) : TX(26));
}
// far 142948
Value w16385(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value r_90106 = c[0]; 
return Value((Jmax(0.0, ({ Value t232792 = get(({ const Value t232791 = get(self, NM(3285), SITE(150865)); invoke(t232791, NM(3277), SITE(150866), nullptr, uint32_t(0)); }), NM(3142), SITE(150867)); (num(t232792) - num(get(r_90106, NM(127), SITE(150868)))); })) / 1000.0));
}
// function 144254
Value w16531(const Call& c) { (void)c;     Value p3_90487 = c[0]; 
(void)({ const Value t233777 = p3_90487; ({ const Value t233778[] = {Value(0.0), Value(0.0), Value(0.42), Value(0.3), TX(14636)}; invoke(t233777, NM(97), SITE(151989), t233778, uint32_t(5)); }); });
(void)({ const Value t233779 = p3_90487; ({ const Value t233780[] = {Value(28.0), Value(0.06), Value(0.06), Value(0.075), made(SHAPE(2337), {TX(3688), TX(1427), Value(0.0)})}; invoke(t233779, NM(898), SITE(151990), t233780, uint32_t(5)); }); });
(void)({ const Value t233781 = p3_90487; ({ const Value t233782[] = {listed({listed({Value(0.3), Value(0.22)}), listed({Value(0.27), Value(0.15)})}), TX(3622), Value(0.006)}; invoke(t233781, NM(156), SITE(151991), t233782, uint32_t(3)); }); });
(void)({ const Value t233783 = p3_90487; ({ const Value t233784[] = {TX(14637), Value(0.33), Value(0.23), Value(0.05), TX(3622)}; invoke(t233783, NM(93), SITE(151992), t233784, uint32_t(5)); }); });
(void)({ const Value t233785 = p3_90487; ({ const Value t233786[] = {Value(0.02), Value(0.28), Value(0.008), TX(3622), Value(0.0)}; invoke(t233785, NM(80), SITE(151993), t233786, uint32_t(5)); }); });
(void)({ const Value t233787 = p3_90487; ({ const Value t233788[] = {Value(0.4), Value(0.28), Value(0.008), TX(3622), Value(0.0)}; invoke(t233787, NM(80), SITE(151994), t233788, uint32_t(5)); }); });
return undefined;
}
// state 144382
Value w16577(const Call& c) { Globals& G = *now_; (void)c;      
return G.state_4491;
}
// function 145027
Value w16631(const Call& c) { Globals& G = *now_; (void)c;   const Value R3_90681 = c.fn->held_()[0]; const double deck3_90679 = num(c.fn->held_()[1]);  Value p3_90684 = c[0]; 
return ({ const Value t234289[] = {p3_90684, R3_90681, Value(deck3_90679), Value(0.0)}; call(G.posts2_4480, undefined, t234289, uint32_t(4)); });
}
// function 145154
Value w16651(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_90736 = c.fn->held_()[0];  Value p_90737 = c[0]; 
return ({ const Value t234421[] = {p_90737, get(c2_90736, NM(93), SITE(152381)), get(c2_90736, NM(81), SITE(152382))}; call(G.stove_4465, undefined, t234421, uint32_t(3)); });
}
// function 145171
Value w16659(const Call& c) { Globals& G = *now_; (void)c;     Value c2_90748 = c[0]; 
double a2_90749 = (truthy(get(get(c2_90748, NM(81), SITE(152411)), NM(3196), SITE(152412))) ? 0.5 : (num(get(c2_90748, NM(93), SITE(152410))) * 1.9)); double R3_90750 = 1.08; double Y_90751 = ({ Value t234443 = get(get(c2_90748, NM(2067), SITE(152413)), NM(799), SITE(152414)); (num(t234443) - ({ double t234442 = (G.HIGH5_4448 - 0.45); (t234442 * num(get(get(c2_90748, NM(2067), SITE(152415)), NM(107), SITE(152416)))); })); });
(void)({ const Value t234444 = get(c2_90748, NM(571), SITE(152417)); ({ const Value t234445[] = {({ const Value t234446 = c2_90748; ({ const Value t234447[] = {get(get(c2_90748, NM(601), SITE(152418)), NM(2016), SITE(152419))}; invoke(t234446, NM(76), SITE(152420), t234447, uint32_t(1)); }); }), Value(Y_90751), Value(function(w16660, "", 1, {Value(a2_90749), Value(R3_90750)}, 2))}; invoke(t234444, NM(6), SITE(152421), t234445, uint32_t(3)); }); });
return undefined;
}
// at 145337
Value w16686(const Call& c) { (void)c;   const Value a2_90842 = c.fn->held_()[0]; const Value more7_90843 = c.fn->held_()[1];  Value t_90847 = c[0]; 
Value q2_90848 = ({ const Value t234639 = a2_90842; ({ const Value t234640[] = {t_90847}; invoke(t234639, NM(6), SITE(152597), t234640, uint32_t(1)); }); });
for (Walk t234641(({ const Value t234642 = get(q2_90848, NM(2050), SITE(152598)); truthy(t234642) ? t234642 : Value(array()); })); t234641.next();) { Value m3_90849 = t234641.now();
{
if (equal(get(m3_90849, NM(877), SITE(152599)), TX(2710))) {
(void)({ const Value t234643 = TX(2709); set(m3_90849, NM(877), t234643, SITE(152600)); t234643; });
}
if (equal(get(m3_90849, NM(877), SITE(152601)), TX(925))) {
(void)({ const Value t234644 = TX(3063); set(m3_90849, NM(877), t234644, SITE(152602)); t234644; });
}
}
}
return ({ Obj* t234645 = object(2); copyInto(t234645, q2_90848); copyInto(t234645, more7_90843); Value{t234645}; });
}
// function 145449
Value w16705(const Call& c) { (void)c;   const double x_90890 = num(c.fn->held_()[0]);  Value p_90894 = c[0]; 
return ({ const Value t234720 = p_90894; ({ const Value t234721[] = {Value((x_90890 + 0.22)), Value(1.24), Value(function(w16706, "", 1, {}, 2))}; invoke(t234720, NM(404), SITE(152646), t234721, uint32_t(3)); }); });
}
// key 145594
Value w16768(const Call& c) { Globals& G = *now_; (void)c;      
return G.key6_4561;
}
// function 146023
Value w16810(const Call& c) { Globals& G = *now_; (void)c;   const Value u_91020 = c.fn->held_()[0]; Box* n3_91019 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value p_91022 = c[0]; 
(void)({ const Value t235126 = get(p_91022, NM(0), SITE(152956)); invoke(t235126, NM(54), SITE(152957), nullptr, uint32_t(0)); });
(void)({ const Value t235127 = get(p_91022, NM(0), SITE(152958)); invoke(t235127, NM(132), SITE(152959), nullptr, uint32_t(0)); });
(void)({ const Value t235128 = get(p_91022, NM(0), SITE(152960)); ({ const Value t235129[] = {Value((-0.3)), Value((0.28 - (0.3 * num(u_91020)))), Value(0.6), Value(1.0)}; invoke(t235128, NM(227), SITE(152961), t235129, uint32_t(4)); }); });
(void)({ const Value t235130 = get(p_91022, NM(0), SITE(152962)); invoke(t235130, NM(254), SITE(152963), nullptr, uint32_t(0)); });
(void)({ const Value t235131 = p_91022; ({ const Value t235132[] = {TX(14796), ({ Value t235133 = listed({TX(14797), TX(3564), TX(3855)}); element(t235133, n3_91019->v); }), G.INK12_4511, Value(0.01)}; invoke(t235131, NM(755), SITE(152964), t235132, uint32_t(4)); }); });
(void)({ const Value t235134 = p_91022; ({ const Value t235135[] = {Value(0.0), Value(0.13), Value(0.11), ({ Value t235136 = listed({TX(14798), TX(3857), TX(3546)}); element(t235136, n3_91019->v); }), G.INK12_4511, Value(0.01)}; invoke(t235134, NM(80), SITE(152965), t235135, uint32_t(6)); }); });
(void)({ const Value t235137 = p_91022; ({ const Value t235138[] = {Value((-0.01)), Value(0.14), Value(0.1), Value(0.4), Value(3.4), ({ Value t235139 = listed({TX(14799), TX(14800), TX(4187)}); element(t235139, n3_91019->v); }), Value(0.05)}; invoke(t235137, NM(146), SITE(152966), t235138, uint32_t(7)); }); });
(void)({ const Value t235140 = get(p_91022, NM(0), SITE(152967)); invoke(t235140, NM(61), SITE(152968), nullptr, uint32_t(0)); });
return undefined;
}
// homeOf 146152
Value w16836(const Call& c) { (void)c;     Value s2_91101 = c[0]; 
return made(SHAPE(2359), {Value(Jround(num(({ const Value t235288 = get(s2_91101, NM(1862), SITE(153118)); !t235288.none() ? t235288 : Value(25.0); })))), ({ Obj* t235289 = object(1); copyInto(t235289, get(s2_91101, NM(57), SITE(153119))); Value{t235289}; }), lengthOf(({ const Value t235290 = get(s2_91101, NM(1902), SITE(153120)); truthy(t235290) ? t235290 : Value(array()); }), SITE(153121)), lengthOf(({ const Value t235291 = global(NM(2), SITE(153122)); ({ const Value t235292[] = {({ const Value t235293 = get(s2_91101, NM(980), SITE(153123)); truthy(t235293) ? t235293 : Value(object()); })}; invoke(t235291, NM(415), SITE(153124), t235292, uint32_t(1)); }); }), SITE(153125)), ({ const Value t235298 = ({ const Value t235297 = ({ Value t235295; t235295 = ({ const Value t235296 = get(s2_91101, NM(1054), SITE(153126)); if (t235296.none()) goto L235294; get(t235296, NM(1860), SITE(153127)); }); L235294: t235295; }); truthy(t235297) ? t235297 : Value(array()); }); ({ const Value t235299[] = {Value(function(w16837, "", 1, {}, 2))}; invoke(t235298, NM(41), SITE(153128), t235299, uint32_t(1)); }); }), ({ const Value t235304 = ({ const Value t235303 = ({ Value t235301; t235301 = ({ const Value t235302 = get(s2_91101, NM(1054), SITE(153129)); if (t235302.none()) goto L235300; get(t235302, NM(1326), SITE(153130)); }); L235300: t235301; }); truthy(t235303) ? t235303 : Value(array()); }); ({ const Value t235305[] = {Value(function(w16838, "", 1, {}, 2))}; invoke(t235304, NM(41), SITE(153131), t235305, uint32_t(1)); }); }), ({ const Value t235310 = ({ Value t235307; t235307 = lengthOf(({ const Value t235308 = get(s2_91101, NM(1363), SITE(153132)); if (t235308.none()) goto L235306; ({ const Value t235309[] = {Value(function(w16839, "", 1, {}, 2))}; invoke(t235308, NM(4), SITE(153133), t235309, uint32_t(1)); }); }), SITE(153134)); L235306: t235307; }); truthy(t235310) ? t235310 : Value(0.0); })});
}
// function 146152
Value w16838(const Call& c) { (void)c;     Value t_91103 = c[0]; 
return get(t_91103, NM(18), SITE(153136));
}
// function 146247
Value w16847(const Call& c) { Globals& G = *now_; (void)c;     Value p2_91129 = c[0]; 
return ({ const Value t235432[] = {p2_91129}; call(G.turbo_3737, undefined, t235432, uint32_t(1)); });
}
// function 146996
Value w16927(const Call& c) { (void)c;   const Value m3_91333 = c.fn->held_()[0];  Value p_91334 = c[0]; 
return ({ const Value t236033 = p_91334; ({ const Value t236034[] = {get(m3_91333, NM(0), SITE(153630)), Value(1.42), Value(function(w16928, "", 1, {}, 2)), Value((-0.05))}; invoke(t236033, NM(404), SITE(153631), t236034, uint32_t(4)); }); });
}
// function 147852
Value w17088(const Call& c) { Globals& G = *now_; (void)c;     Value p3_91742 = c[0]; 
(void)({ const Value t237177 = p3_91742; ({ const Value t237178[] = {TX(15056), TX(15057), G.INK14_4581, Value(0.012)}; invoke(t237177, NM(755), SITE(154313), t237178, uint32_t(4)); }); });
{ double n3_91743 = 0.0;
for (; (n3_91743 < 9.0); (n3_91743 = (n3_91743 + 1.0))) {
(void)({ const Value t237180 = p3_91742; ({ const Value t237181[] = {listed({listed({Value(((-0.5) + (n3_91743 * 0.115))), Value((-0.13))}), listed({Value(((-0.46) + (n3_91743 * 0.112))), Value(0.14)})}), TX(15058), Value(0.012)}; invoke(t237180, NM(156), SITE(154314), t237181, uint32_t(3)); }); });
} }
return undefined;
}
// side6 148515
Value w17112(const Call& c) { (void)c;     Value G14_91833 = c[0]; 
return Value((truthy(get(G14_91833, NM(525), SITE(154383))) ? (-1.0) : 1.0));
}
// lean4 148516
Value w17113(const Call& c) { (void)c;     Value G14_91834 = c[0]; 
return (equal(get(G14_91834, NM(9), SITE(154393)), TX(1209)) ? add(get(G14_91834, NM(1805), SITE(154384)), Value(0.5)) : Value((truthy(({ const Value t237298 = get(G14_91834, NM(525), SITE(154390)); !truthy(t237298) ? t237298 : ({ const Value t237297 = get(G14_91834, NM(2027), SITE(154391)); truthy(t237297) ? t237297 : Value(less(get(G14_91834, NM(1805), SITE(154392)), Value(0.4), 1)); }); })) ? (num(get(G14_91834, NM(509), SITE(154385))) - 0.2) : (truthy(get(G14_91834, NM(525), SITE(154389))) ? (num(get(G14_91834, NM(1805), SITE(154386))) - 0.55) : ({ double t237296 = (num(get(G14_91834, NM(507), SITE(154387))) - 0.15); Jmin(t237296, num(add(get(G14_91834, NM(1805), SITE(154388)), Value(0.62)))); })))));
}
// whoFor 148842
Value w17132(const Call& c) { (void)c;     Value a2_91881 = c[0]; 
Value w_91882 = ({ Value t237350 = made(SHAPE(2382), {element(a2_91881, 3.0), element(a2_91881, 2.0), element(a2_91881, 3.0), element(a2_91881, 3.0)}); element(t237350, element(a2_91881, 0.0)); });
return (equal(w_91882, ({ 0.0; undefined; })) ? ({ 0.0; undefined; }) : w_91882);
}
// function 149165
Value w17148(const Call& c) { Globals& G = *now_; (void)c;     Value c2_91911 = c[0]; 
const Value t237381 = c2_91911; needObject(t237381); Value P14_91912 = get(t237381, NM(601), SITE(154446)); double way2_91913 = Jmod(num(get(c2_91911, NM(86), SITE(154447))), 3.0); Value w_91914 = ({ const Value t237382[] = {TX(2708), get(P14_91912, NM(420), SITE(154448))}; construct(G.Way2_4423, t237382, uint32_t(2)); });
(void)({ const Value t237385 = ({ const Value t237383 = w_91914; ({ const Value t237384[] = {Value(1.0)}; invoke(t237383, NM(613), SITE(154449), t237384, uint32_t(1)); }); }); ({ const Value t237386[] = {TX(969), Value(2.2)}; invoke(t237385, NM(890), SITE(154450), t237386, uint32_t(2)); }); });
Value t1_91915 = get(w_91914, NM(93), SITE(154451));
(void)({ const Value t237389 = ({ const Value t237387 = w_91914; ({ const Value t237388[] = {Value((-1.0))}; invoke(t237387, NM(613), SITE(154452), t237388, uint32_t(1)); }); }); ({ const Value t237390[] = {TX(743), Value(1.6)}; invoke(t237389, NM(890), SITE(154453), t237390, uint32_t(2)); }); });
(void)({ const Value t237391 = w_91914; ({ const Value t237392[] = {TX(452), Value(1.6)}; invoke(t237391, NM(890), SITE(154454), t237392, uint32_t(2)); }); });
if ((way2_91913 == 0.0)) {
{
(void)({ const Value t237395 = ({ const Value t237393 = w_91914; ({ const Value t237394[] = {Value(1.0)}; invoke(t237393, NM(613), SITE(154455), t237394, uint32_t(1)); }); }); ({ const Value t237396[] = {TX(969), Value(2.2)}; invoke(t237395, NM(890), SITE(154456), t237396, uint32_t(2)); }); });
}
} else {
if ((way2_91913 == 1.0)) {
{
(void)({ const Value t237401 = ({ const Value t237399 = ({ const Value t237397 = w_91914; ({ const Value t237398[] = {add(get(P14_91912, NM(97), SITE(154457)), Value(0.52))}; invoke(t237397, NM(886), SITE(154458), t237398, uint32_t(1)); }); }); ({ const Value t237400[] = {TX(166), Value(3.0)}; invoke(t237399, NM(890), SITE(154459), t237400, uint32_t(2)); }); }); ({ const Value t237402[] = {get(P14_91912, NM(420), SITE(154460))}; invoke(t237401, NM(886), SITE(154461), t237402, uint32_t(1)); }); });
}
} else {
{
(void)({ const Value t237407 = ({ const Value t237405 = ({ const Value t237403 = w_91914; ({ const Value t237404[] = {Value((num(get(P14_91912, NM(99), SITE(154462))) - 0.4))}; invoke(t237403, NM(886), SITE(154463), t237404, uint32_t(1)); }); }); ({ const Value t237406[] = {TX(3795), Value(1.4), made(SHAPE(795), {made(SHAPE(844), {listed({Value(0.3), Value(0.3)})})})}; invoke(t237405, NM(890), SITE(154464), t237406, uint32_t(3)); }); }); ({ const Value t237408[] = {get(P14_91912, NM(420), SITE(154465))}; invoke(t237407, NM(886), SITE(154466), t237408, uint32_t(1)); }); });
}
}
}
(void)({ const Value t237411 = ({ const Value t237409 = w_91914; ({ const Value t237410[] = {TX(797), Value(1.4)}; invoke(t237409, NM(890), SITE(154467), t237410, uint32_t(2)); }); }); invoke(t237411, NM(82), SITE(154468), nullptr, uint32_t(0)); });
return made(SHAPE(2343), {get(w_91914, NM(93), SITE(154469)), listed({listed({Value(0.3), TX(2708), TX(3617)}), listed({((way2_91913 == 0.0) ? add(t1_91915, Value(3.6)) : ((way2_91913 == 1.0) ? ({ Value t237413 = add(t1_91915, Value(4.0)); add(t237413, Value((({ Value t237412 = add(get(P14_91912, NM(97), SITE(154470)), Value(0.52)); (num(t237412) - num(get(P14_91912, NM(420), SITE(154471)))); }) / 1.15))); }) : ({ Value t237415 = add(t1_91915, Value(3.4)); add(t237415, Value((({ double t237414 = (num(get(P14_91912, NM(99), SITE(154472))) - 0.4); (t237414 - num(get(P14_91912, NM(420), SITE(154473)))); }) / 1.15))); }))), TX(2708), element(listed({TX(15067), TX(15068), TX(15069)}), way2_91913)})}), Value(array()), Value(function(w17149, "at", 1, {w_91914, Value(way2_91913), t1_91915, P14_91912, c2_91911}, 0))});
}
// function 149374
Value w17214(const Call& c) { Globals& G = *now_; (void)c;     Value p3_92099 = c[0]; 
return ({ const Value t237861[] = {p3_92099, Value(0.17), TX(3469)}; call(G.spanner_3748, undefined, t237861, uint32_t(3)); });
}
// function 149428
Value w17228(const Call& c) { Globals& G = *now_; (void)c;   const Value m3_92145 = c.fn->held_()[0]; const double a2_92139 = num(c.fn->held_()[1]);  Value p_92146 = c[0]; 
bool low9_92147 = (equal(get(m3_92145, NM(84), SITE(154957)), TX(770)) && ({ Value t238009 = get(m3_92145, NM(79), SITE(154958)); equal(t238009, ({ 0.0; undefined; })); })); Value hx7_92148 = ({ Value t238011 = get(m3_92145, NM(0), SITE(154959)); add(t238011, Value(((low9_92147 ? 0.3 : 0.02) * num(({ const Value t238010 = get(m3_92145, NM(85), SITE(154960)); truthy(t238010) ? t238010 : Value(1.0); }))))); }); double hy2_92149 = (low9_92147 ? 0.4 : 0.82);
(void)({ const Value t238012 = p_92146; ({ const Value t238013[] = {listed({listed({Value((a2_92139 + 0.02)), Value(0.34)}), listed({({ const Value t238014[] = {Value(a2_92139), hx7_92148, Value(0.5)}; call(G.mix28_4664, undefined, t238014, uint32_t(3)); }), Value(({ Value t238016 = ({ const Value t238015[] = {Value(0.34), Value(hy2_92149), Value(0.5)}; call(G.mix28_4664, undefined, t238015, uint32_t(3)); }); (num(t238016) - Jmin(0.05, ((num(hx7_92148) - a2_92139) * 0.02))); }))}), listed({hx7_92148, Value(hy2_92149)})}), TX(3624), Value(0.018)}; invoke(t238012, NM(156), SITE(154961), t238013, uint32_t(3)); }); });
(void)({ const Value t238017 = p_92146; ({ const Value t238018[] = {Value((num(hx7_92148) - 0.035)), Value((hy2_92149 - 0.03)), Value(0.07), Value(0.065), TX(2522), Value(1.0), Value(0.01)}; invoke(t238017, NM(97), SITE(154962), t238018, uint32_t(7)); }); });
(void)({ const Value t238019 = p_92146; ({ const Value t238020[] = {Value((a2_92139 - 0.02)), Value(0.3), Value(0.05), Value(0.08), TX(2522)}; invoke(t238019, NM(97), SITE(154963), t238020, uint32_t(5)); }); });
return undefined;
}
// function 149504
Value w17257(const Call& c) { (void)c;     Value c2_92208 = c[0]; 
return get(c2_92208, NM(1276), SITE(155058));
}
// function 150008
Value w17320(const Call& c) { Globals& G = *now_; (void)c;   const Value I2_92326 = c.fn->held_()[0];  Value k_92353 = c[0]; 
return Value(!truthy(lengthOf(({ const Value t238588[] = {I2_92326, k_92353}; call(G.takes_4703, undefined, t238588, uint32_t(2)); }), SITE(155463))));
}
// readable 150244
Value w17345(const Call& c) { (void)c;     Value x_92443 = c[0]; 
Value f3_92444 = get(x_92443, NM(53), SITE(155765));
(void)({ const Value t238902 = Value(function(w17346, "", 4, {x_92443, f3_92444}, 2)); set(x_92443, NM(53), t238902, SITE(155766)); t238902; });
return Value(function(w17347, "", 0, {x_92443}, 2));
}
// at 150363
Value w17361(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value t_92482 = c[0]; 
return made(SHAPE(2353), {made(SHAPE(2425), {TX(2708), get(get(self, NM(418), SITE(155985)), NM(420), SITE(155986)), Value(1.0), TX(3795), t_92482, made(SHAPE(2346), {listed({Value(0.34), Value(0.06)}), Value((less(t_92482, Value(1.4), 1) ? (-0.1) : 0.05))})}), listed({Value(function(w17362, "", 1, {self}, 2))})});
}
// function 150742
Value w17426(const Call& c) { (void)c;   const Value f3_92682 = c.fn->held_()[0];  Value p2_92683 = c[0]; 
return ({ const Value t239931 = p2_92683; ({ const Value t239932[] = {TX(1375), Value(0.0), Value(0.0), Value((0.13 + (0.07 * num(f3_92682)))), glue({TX(14909), Value((1.0 - num(f3_92682))), TX(74)})}; invoke(t239931, NM(93), SITE(156796), t239932, uint32_t(5)); }); });
}
// function 150808
Value w17435(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const double w_92727 = num(c.fn->held_()[0]);  Value p2_92729 = c[0]; 
return ({ const Value t240036 = p2_92729; ({ const Value t240037[] = {Value(0.0), Value(0.02), Value(function(w17436, "", 1, {Value(w_92727), self}, 2)), Value(0.13)}; invoke(t240036, NM(404), SITE(156936), t240037, uint32_t(4)); }); });
}
// done 150982
Value w17485(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
(void)({ const bool t240361 = true; set(self, NM(1313), Value(t240361), SITE(157242)); t240361; });
(void)({ const Value t240362 = self; invoke(t240362, NM(1844), SITE(157243), nullptr, uint32_t(0)); });
return undefined;
}
// floor8 151084
Value w17502(const Call& c) { Globals& G = *now_; (void)c;     Value p_92876 = c[0]; Value G14_92877 = c[1]; Value m3_92878 = c[2]; Value t240499 = c[3]; if (t240499.undef()) t240499 = Value(1.0); Value u_92879 = t240499; 
if (less(get(m3_92878, NM(2056), SITE(157374)), Value(0.05), 1)) {
{
double r_92880 = (0.06 + (0.15 * num(get(m3_92878, NM(2056), SITE(157375)))));
(void)({ const Value t240500 = p_92876; ({ const Value t240501[] = {get(G14_92877, NM(1805), SITE(157376)), Value(0.012), Value((r_92880 * num(u_92879))), Value(((0.02 * num(u_92879)) + 0.004)), TX(15174), Value(0.0)}; invoke(t240500, NM(586), SITE(157377), t240501, uint32_t(6)); }); });
(void)({ const Value t240502 = p_92876; ({ const Value t240503[] = {Value((num(get(G14_92877, NM(1805), SITE(157378))) - (r_92880 * 0.3))), Value(0.018), Value((r_92880 * 0.3)), Value(0.005), TX(15175), Value(0.0)}; invoke(t240502, NM(586), SITE(157379), t240503, uint32_t(6)); }); });
if (less(get(m3_92878, NM(2056), SITE(157380)), Value(0.4), 1)) {
(void)({ const Value t240504 = p_92876; ({ const Value t240505[] = {add(get(G14_92877, NM(1805), SITE(157381)), Value((r_92880 * 1.4))), Value(0.008), Value(0.035), Value(0.008), TX(15176), Value(0.0)}; invoke(t240504, NM(586), SITE(157382), t240505, uint32_t(6)); }); });
}
}
}
if (truthy(get(m3_92878, NM(1439), SITE(157383)))) {
{
Value x_92881 = (equal(get(G14_92877, NM(9), SITE(157386)), TX(1209)) ? add(get(G14_92877, NM(1805), SITE(157384)), Value(0.1)) : Value((num(get(G14_92877, NM(507), SITE(157385))) - 0.42)));
(void)({ const Value t240506 = p_92876; ({ const Value t240507[] = {x_92881, Value(0.01), Value(0.19), Value(0.02), TX(15177), Value(0.0)}; invoke(t240506, NM(586), SITE(157387), t240507, uint32_t(6)); }); });
(void)({ const Value t240508 = p_92876; ({ const Value t240509[] = {add(x_92881, Value(0.05)), Value(0.015), Value(0.08), Value(0.006), TX(15178), Value(0.0)}; invoke(t240508, NM(586), SITE(157388), t240509, uint32_t(6)); }); });
(void)({ const Value t240510 = p_92876; ({ const Value t240511[] = {Value((num(x_92881) - 0.3)), Value(0.006), Value(0.05), Value(0.008), TX(15179), Value(0.0)}; invoke(t240510, NM(586), SITE(157389), t240511, uint32_t(6)); }); });
}
}
if (truthy(get(m3_92878, NM(57), SITE(157390)))) {
{
(void)({ const Value t240512 = p_92876; ({ const Value t240513[] = {get(G14_92877, NM(204), SITE(157391)), Value(0.01), Value(0.06), Value(0.011), TX(15180), Value(0.0)}; invoke(t240512, NM(586), SITE(157392), t240513, uint32_t(6)); }); });
}
}
if (truthy(get(m3_92878, NM(1355), SITE(157393)))) {
for (Walk t240514(listed({listed({Value(0.3), Value(0.03)}), listed({Value(0.62), Value(0.045)}), listed({Value(0.9), Value(0.025)})})); t240514.next();) { const Value t240515 = listOf(t240514.now()); Value a2_92882 = element(t240515, 0.0); Value r_92883 = element(t240515, 1.0);
(void)({ const Value t240516 = p_92876; ({ const Value t240517[] = {({ const Value t240518[] = {({ Value t240519 = get(get(G14_92877, NM(508), SITE(157394)), NM(0), SITE(157395)); add(t240519, get(get(G14_92877, NM(508), SITE(157396)), NM(97), SITE(157397))); }), Value(({ Value t240520 = get(get(G14_92877, NM(330), SITE(157398)), NM(0), SITE(157399)); (num(t240520) - num(get(get(G14_92877, NM(330), SITE(157400)), NM(97), SITE(157401)))); })), a2_92882}; call(G.mix30_4723, undefined, t240518, uint32_t(3)); }), Value(0.008), r_92883, Value(0.008), TX(4798), Value(0.0)}; invoke(t240516, NM(586), SITE(157402), t240517, uint32_t(6)); }); });
}
}
if (truthy(get(m3_92878, NM(2137), SITE(157403)))) {
(void)({ const Value t240521 = p_92876; ({ const Value t240522[] = {Value((num(get(({ const Value t240523[] = {G14_92877}; call(G.pipe5_4729, undefined, t240523, uint32_t(1)); }), NM(0), SITE(157404))) - 0.16)), Value(0.008), Value(0.1), Value(0.013), TX(15181), Value(0.0)}; invoke(t240521, NM(586), SITE(157405), t240522, uint32_t(6)); }); });
}
return undefined;
}
// leads 151281
Value w17537(const Call& c) { (void)c;     Value who4_92976 = c[0]; Value G14_92977 = c[1]; Value t_92978 = c[2]; Value dx_92979 = c[3]; 
return made(SHAPE(2452), {who4_92976, add(Value((num(get(get(G14_92977, NM(330), SITE(157505)), NM(0), SITE(157506))) - 0.25)), dx_92979), Value(1.0), TX(48), t_92978, Value(1.0), Value(1.0), Value((num(dx_92979) / 0.42)), made(SHAPE(566), {listed({Value(0.4), Value(((-0.12) + (equal(get(G14_92977, NM(9), SITE(157507)), TX(1209)) ? 0.0 : (-0.3))))}), listed({Value(0.34), Value(((-0.16) + (equal(get(G14_92977, NM(9), SITE(157508)), TX(1209)) ? 0.0 : (-0.3))))}), Value((equal(get(G14_92977, NM(9), SITE(157509)), TX(1209)) ? 0.12 : 0.6))})});
}
// function 153810
Value w17871(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[4];  const Value n3_94261 = c.fn->held_()[0]; const double gap3_94262 = num(c.fn->held_()[1]); const Value p_94259 = c.fn->held_()[2]; const Value size2_94263 = c.fn->held_()[3];  const Value t244025 = listOf(c[0]); Value at11_94264 = element(t244025, 0.0); Value what_94265 = element(t244025, 1.0); Value v_94266 = element(t244025, 2.0); Value i_94267 = c[1]; 
double u_94268 = (num(get(self, NM(93), SITE(160017))) - num(at11_94264));
if ((u_94268 <= 0.0)) {
return undefined;
}
double a2_94269 = ({ double t244027 = ({ double t244026 = (G.WIDE11_4863 / 2.0); (t244026 + ((num(i_94267) - ((num(n3_94261) - 1.0) / 2.0)) * gap3_94262)); }); (t244027 - (less(n3_94261, Value(4.0), 0) ? 0.12 : 0.0)); }); Value y_94270 = ({ Value t244031 = ({ const Value t244028 = self; ({ const Value t244029[] = {Value(a2_94269)}; invoke(t244028, NM(195), SITE(160018), t244029, uint32_t(1)); }); }); add(t244031, Value((0.14 * (1.0 - num(({ const Value t244030[] = {Value(u_94268), Value(0.0), Value(0.24)}; call(G.st3_4861, undefined, t244030, uint32_t(3)); })))))); }); double sway_94271 = (truthy(get(self, NM(497), SITE(160019))) ? 0.0 : (((0.34 * std::exp(((-3.4) * u_94268))) * std::cos((u_94268 * 8.5))) * (truthy(Jmod(num(i_94267), 2.0)) ? 1.0 : (-1.0)))); const Value t244032 = listOf(G.SLIP_4870); Value w_94272 = element(t244032, 0.0); Value h4_94273 = element(t244032, 1.0); double lean5_94274 = ((num(({ const Value t244033[] = {Value(8.0), i_94267}; call(G.hash_29, undefined, t244033, uint32_t(2)); })) - 0.5) * 0.06);
(void)({ const Value t244034 = p_94259; ({ const Value t244035[] = {Value((a2_94269 + 0.004)), Value((num(y_94270) - 0.004)), Value(function(w17872, "", 1, {w_94272, h4_94273}, 2)), Value((sway_94271 + lean5_94274))}; invoke(t244034, NM(404), SITE(160020), t244035, uint32_t(4)); }); });
(void)({ const Value t244036 = p_94259; ({ const Value t244037[] = {Value(a2_94269), y_94270, Value(function(w17873, "", 1, {w_94272, h4_94273, i_94267, what_94265, size2_94263, v_94266, self}, 2)), Value((sway_94271 + lean5_94274))}; invoke(t244036, NM(404), SITE(160021), t244037, uint32_t(4)); }); });
return undefined;
}
// function 155102
Value w18062(const Call& c) { Globals& G = *now_; (void)c;     Value p2_94979 = c[0]; 
(void)({ const Value t245737 = p2_94979; ({ const Value t245738[] = {Value(0.03), Value(0.07), Value(0.4), Value(0.012)}; invoke(t245737, NM(281), SITE(160869), t245738, uint32_t(4)); }); });
(void)({ const Value t245739 = p2_94979; ({ const Value t245740[] = {Value(0.0), Value(0.0), Value(0.05), Value(0.016), TX(14936), G.INK21_4904, Value(0.003), Value(0.003)}; invoke(t245739, NM(97), SITE(160870), t245740, uint32_t(8)); }); });
(void)({ const Value t245741 = p2_94979; ({ const Value t245742[] = {Value(0.05), Value(0.0), Value(0.055), Value(0.016), TX(3831), G.INK21_4904, Value(0.003), Value(0.003)}; invoke(t245741, NM(97), SITE(160871), t245742, uint32_t(8)); }); });
(void)({ const Value t245743 = p2_94979; ({ const Value t245744[] = {Value(0.104), Value(0.001), Value(0.012), Value(0.014), TX(15800), Value(0.0)}; invoke(t245743, NM(97), SITE(160872), t245744, uint32_t(6)); }); });
{ double i_94980 = 0.0;
for (; (i_94980 < 5.0); (i_94980 = (i_94980 + 1.0))) {
(void)({ const Value t245746 = p2_94979; ({ const Value t245747[] = {Value((0.12 + (0.05 * num(({ const Value t245748[] = {Value(1.0), Value(i_94980)}; call(G.hash_29, undefined, t245748, uint32_t(2)); }))))), Value(((-0.01) + (0.02 * num(({ const Value t245749[] = {Value(2.0), Value(i_94980)}; call(G.hash_29, undefined, t245749, uint32_t(2)); }))))), Value(0.012), Value(0.005), TX(3826), Value(0.0)}; invoke(t245746, NM(97), SITE(160873), t245747, uint32_t(6)); }); });
} }
return undefined;
}
// function 156092
Value w18235(const Call& c) { (void)c;     Value c2_95359 = c[0]; 
return Value(!truthy(get(c2_95359, NM(1818), SITE(161965))));
}
// function 157556
Value w18486(const Call& c) { Globals& G = *now_; (void)c;     Value side7_95724 = c[0]; 
return ({ const Value t248631 = G.tour_5152; ({ const Value t248632[] = {side7_95724}; invoke(t248631, NM(2248), SITE(163399), t248632, uint32_t(1)); }); });
}
// function 157647
Value w18540(const Call& c) { Globals& G = *now_; (void)c;     Value p_95809 = c[0]; Value i_95810 = c[1]; 
return ({ const Value t248990[] = {p_95809, i_95810, TX(32)}; call(G.padPart_5128, undefined, t248990, uint32_t(3)); });
}
void endOf18() {}
extern const Place PLACES18[] = {{(const void*)w59, "shadows.js:18 function"},
{(const void*)w85, "leafwork.js:35 function"},
{(const void*)f122, "germanykit.js:59 cover"},
{(const void*)f137, "waterface.js:10 driftOf"},
{(const void*)f350, "road.js:52 owns"},
{(const void*)f381, "road.js:206 step3"}, {(const void*)w381, "road.js:206 step3"},
{(const void*)w394, "road.js:211 heading"},
{(const void*)w534, "figure.js:196 sticks"},
{(const void*)w674, "roadbeasts.js:46 function"},
{(const void*)w716, "stationroom.js:92 function"},
{(const void*)w742, "roadstop.js:36 poly"},
{(const void*)f772, "restplace.js:22 slab2"}, {(const void*)w772, "restplace.js:22 slab2"},
{(const void*)w857, "stationlocal.js:69 function"},
{(const void*)w933, "stationlocal.js:120 function"},
{(const void*)w1194, "stationrest.js:54 function"},
{(const void*)w1196, "stationrest.js:54 function"},
{(const void*)g1268, "stationmoonrest.js:32 function"}, {(const void*)w1268, "stationmoonrest.js:32 function"},
{(const void*)g1311, "stationplays.js:42 rider2"}, {(const void*)w1311, "stationplays.js:42 rider2"},
{(const void*)f1399, "stationway.js:33 bodies"},
{(const void*)f1421, "africabeasts.js:83 wild2"},
{(const void*)f1493, "carart.js:1159 spline"}, {(const void*)w1493, "carart.js:1159 spline"},
{(const void*)f1659, "groundwork.js:21 stones"},
{(const void*)w1679, "roadpaint.js:27 function"},
{(const void*)w1717, "roadpaint.js:66 function"},
{(const void*)f1757, "roadpaint.js:103 lights"},
{(const void*)w1772, "cloudpaint.js:98 anvil"},
{(const void*)f1783, "skylight.js:26 mean"},
{(const void*)f1800, "clouds.js:218 one7"},
{(const void*)f1898, "roadview.js:316 p"},
{(const void*)w2049, "roadview.js:599 function"},
{(const void*)f2194, "roadview.js:675 x"},
{(const void*)w2213, "roadview.js:742 function"},
{(const void*)f2347, "nevadaland.js:113 foot7"},
{(const void*)f2432, "nevadacity.js:159 rail"},
{(const void*)f2449, "africahouses.js:24 q2"},
{(const void*)f2460, "africalittles.js:8 r"}, {(const void*)w2460, "africalittles.js:8 r"},
{(const void*)w2580, "asiaview.js:127 function"},
{(const void*)f2610, "asiaview.js:167 bad"},
{(const void*)w2640, "asiaplaces.js:52 function"},
{(const void*)f2663, "asiaplaces.js:103 town2"},
{(const void*)w2671, "asiaplaces.js:120 function"},
{(const void*)f2852, "moonlock.js:38 stepLocks"}, {(const void*)w2852, "moonlock.js:38 stepLocks"},
{(const void*)w2885, "moontown.js:142 kiosk"},
{(const void*)f2935, "mooncity.js:95 cells3"}, {(const void*)w2935, "mooncity.js:95 cells3"},
{(const void*)w2949, "mooncity.js:108 function"},
{(const void*)w2979, "mooncity.js:128 function"},
{(const void*)f3009, "mooncity.js:172 garden"},
{(const void*)f3010, "mooncity.js:172 r"},
{(const void*)f3021, "mooncity.js:180 r"},
{(const void*)w3164, "moonrest.js:16 function"},
{(const void*)f3179, "dreamview.js:34 span6"},
{(const void*)w3242, "japankit.js:155 function"},
{(const void*)w3266, "japantokyo.js:15 function"},
{(const void*)w3279, "japantokyo.js:57 function"},
{(const void*)f3460, "japanplaces.js:11 W6"},
{(const void*)f3488, "mould.js:11 at11"},
{(const void*)f3546, "stop.js:15 near11"},
{(const void*)w3615, "form3.js:132 function"},
{(const void*)w3757, "lineup.js:42 function"},
{(const void*)f3787, "meet.js:18 box10"},
{(const void*)f3790, "meet.js:50 board6"}, {(const void*)w3790, "meet.js:50 board6"},
{(const void*)f3895, "solid.js:34 Y"},
{(const void*)w4000, "solid.js:111 function"},
{(const void*)w4010, "solid.js:117 function"},
{(const void*)w4030, "traffic.js:27 function"},
{(const void*)f4096, "fleet.js:6 build5"},
{(const void*)w4165, "shopwrecks.js:42 function"},
{(const void*)f4334, "builder.js:41 mine4"}, {(const void*)w4334, "builder.js:41 mine4"},
{(const void*)w4361, "builder.js:69 ok"},
{(const void*)f4462, "career.js:429 mk"},
{(const void*)f4468, "career.js:479 job"},
{(const void*)w4476, "career.js:603 act2"},
{(const void*)w4575, "career.js:841 function"},
{(const void*)w4585, "career.js:842 function"},
{(const void*)w4669, "shoprudy.js:40 function"},
{(const void*)f4709, "shopway.js:5 man"}, {(const void*)w4709, "shopway.js:5 man"},
{(const void*)f4749, "shopollie.js:49 still7"}, {(const void*)w4749, "shopollie.js:49 still7"},
{(const void*)w4777, "shopollie.js:72 function"},
{(const void*)w4873, "shophome.js:48 function"},
{(const void*)f4927, "shophome.js:106 idle3"}, {(const void*)w4927, "shophome.js:106 idle3"},
{(const void*)w5310, "shopdeal.js:115 function"},
{(const void*)w5320, "shopbig.js:17 fx"},
{(const void*)w5447, "main.js:564 send"},
{(const void*)w5508, "beat.js:6 at"},
{(const void*)w5551, "motion.js:20 speedSet"},
{(const void*)w5574, "motion.js:104 soft"},
{(const void*)w5598, "draw.js:6 F"},
{(const void*)w5629, "draw.js:108 setCar"},
{(const void*)w5638, "draw.js:124 draw"},
{(const void*)w5675, "draw.js:193 function"},
{(const void*)f5693, "draw.js:233 plot2"},
{(const void*)w5757, "dials2.js:131 back"},
{(const void*)w5816, "dials2.js:285 back"},
{(const void*)f5822, "dials2.js:301 tape2"},
{(const void*)w5929, "dials.js:93 A"},
{(const void*)w5977, "dials.js:205 live"},
{(const void*)w6123, "dials.js:457 ink"},
{(const void*)w6161, "many.js:26 once"},
{(const void*)w6244, "germanyview.js:6 box"},
{(const void*)w6247, "germanyview.js:27 winevillage"},
{(const void*)w6267, "germanyview.js:87 PX0"},
{(const void*)w6281, "germanyview.js:93 function"},
{(const void*)w6287, "germanyview.js:127 hives"},
{(const void*)w6359, "germanydom.js:65 archbridge"},
{(const void*)w6373, "germanydom.js:102 regions"},
{(const void*)w6388, "alpsview.js:37 alpvillage"},
{(const void*)w6393, "alpsview.js:40 alphut"},
{(const void*)w6572, "germanysights.js:180 function"},
{(const void*)w6784, "roadfine.js:6 function"},
{(const void*)w6799, "roadcars.js:23 function"},
{(const void*)w6944, "roadroom.js:10 constructor"},
{(const void*)w7000, "roadhand.js:71 flee"},
{(const void*)w7063, "figure.js:12 cross"},
{(const void*)w7151, "figure.js:101 catch"},
{(const void*)g7344, "stationroom.js:45 begin"}, {(const void*)w7344, "stationroom.js:45 begin"},
{(const void*)w7395, "roadstop.js:128 function"},
{(const void*)g7441, "stationlocal.js:15 function"}, {(const void*)w7441, "stationlocal.js:15 function"},
{(const void*)g7446, "stationlocal.js:23 function"}, {(const void*)w7446, "stationlocal.js:23 function"},
{(const void*)w7647, "stationlife.js:105 side"},
{(const void*)f7736, "stationlife.js:206 at11"},
{(const void*)w7746, "stationlife.js:215 alone"},
{(const void*)w7784, "stationlife.js:255 stool"},
{(const void*)w7804, "stationlife.js:256 sign"},
{(const void*)w7840, "roadsky.js:51 function"},
{(const void*)w7847, "roadsky.js:75 helicopter"},
{(const void*)w7854, "africabeasts.js:10 function"},
{(const void*)w7861, "roadherd.js:15 constructor"},
{(const void*)w7877, "roadherd.js:47 function"},
{(const void*)w7911, "paint.js:72 hills"},
{(const void*)w7973, "carart.js:1310 function"},
{(const void*)w8047, "roadage.js:76 function"},
{(const void*)w8121, "roadpaint.js:14 function"},
{(const void*)w8161, "cloudpaint.js:153 con"},
{(const void*)w8328, "wild.js:141 ducks"},
{(const void*)w8382, "weatherview.js:109 function"},
{(const void*)w8444, "light.js:190 halfOf2"},
{(const void*)w8455, "stills.js:32 function"},
{(const void*)w8582, "alpssights.js:104 observatory"},
{(const void*)w8674, "alpsland.js:58 lookOf3"},
{(const void*)w8711, "alpsregions.js:44 function"},
{(const void*)w8837, "nevadaview.js:39 yucca"},
{(const void*)w8853, "nevadaview.js:157 function"},
{(const void*)w8971, "nevadaland.js:16 slickrock"},
{(const void*)w9020, "nevadaland.js:140 typeOf"},
{(const void*)w9120, "nevadasights.js:42 stampmill"},
{(const void*)w9152, "nevadasights.js:81 megachurch"},
{(const void*)w9242, "nevadalittles.js:18 creek"},
{(const void*)w9268, "nevadalittles.js:51 campfire"},
{(const void*)w9288, "nevadalittles.js:80 limo"},
{(const void*)w9455, "nevada.js:27 species"},
{(const void*)w9548, "africalittles.js:18 sackOf"},
{(const void*)w9609, "africalittles.js:65 function"},
{(const void*)w9691, "africaview.js:45 sheepfold"},
{(const void*)w9778, "africamarket.js:6 function"},
{(const void*)w9837, "africamarket.js:71 S_wood"},
{(const void*)w9993, "asiaview.js:360 fishdry"},
{(const void*)w10092, "asiaplaces.js:208 function"},
{(const void*)w10102, "asiaplaces.js:218 function"},
{(const void*)w10107, "asiaplaces.js:229 cabbages"},
{(const void*)f10154, "africaplaces.js:116 X"},
{(const void*)w10161, "africaplaces.js:126 whales"},
{(const void*)f10164, "africaplaces.js:130 w"},
{(const void*)w10409, "asia.js:24 function"},
{(const void*)w10418, "asia.js:51 species"},
{(const void*)w10448, "floridaview.js:15 walk"},
{(const void*)w10587, "floridaview.js:256 heron"},
{(const void*)w10842, "floridacity.js:48 yachtrow"},
{(const void*)w10975, "moonstamp.js:35 step"},
{(const void*)w11001, "moonstamp.js:74 hall"},
{(const void*)w11007, "moonstamp.js:82 tree"},
{(const void*)w11059, "moontown.js:67 tower"},
{(const void*)w11160, "mooncity.js:134 function"},
{(const void*)w11269, "moonstation.js:15 leaves"},
{(const void*)w11284, "moonstation.js:68 lampsUnder"},
{(const void*)w11297, "moonrest.js:11 function"},
{(const void*)w11370, "dreamview.js:186 iceblock"},
{(const void*)w11392, "japankit.js:10 function"},
{(const void*)w11410, "japankit.js:17 bare"},
{(const void*)w11516, "japantokyo.js:155 function"},
{(const void*)w11630, "japanplaces.js:92 boat3"},
{(const void*)w11644, "japanroad.js:27 veil3"},
{(const void*)w11720, "japanlittles.js:97 koi"},
{(const void*)w11744, "japanlittles.js:122 tetrapods"},
{(const void*)w11902, "stamps.js:70 function"},
{(const void*)w12030, "moon.js:33 lat"},
{(const void*)f12118, "moon.js:105 Q"},
{(const void*)w12141, "moon.js:121 function"},
{(const void*)w12350, "lineup.js:28 go"},
{(const void*)w12421, "scene.js:70 function"},
{(const void*)f12466, "scene.js:99 B8"},
{(const void*)w12484, "scene.js:114 function"},
{(const void*)f12499, "scene.js:137 e"},
{(const void*)w12519, "scene.js:161 function"},
{(const void*)w12638, "pen.js:25 gb"},
{(const void*)w12655, "solid.js:4 function"},
{(const void*)w12698, "traffic.js:83 back"},
{(const void*)w12840, "traffic.js:342 tape"},
{(const void*)w12977, "traffic.js:588 strip2"},
{(const void*)w12988, "traffic.js:609 lid"},
{(const void*)w13133, "young.js:5 R"},
{(const void*)w13186, "young.js:208 draw"},
{(const void*)w13241, "young.js:719 dash"},
{(const void*)w13323, "icons.js:5 function"},
{(const void*)f13447, "cars3.js:398 p"},
{(const void*)w13486, "cars2.js:310 dash"},
{(const void*)w13489, "cars2.js:356 front"},
{(const void*)w13568, "hoods.js:75 draw"},
{(const void*)w13657, "rules.js:41 function"},
{(const void*)w13672, "herd.js:19 function"},
{(const void*)w13703, "moonview.js:52 tunnel"},
{(const void*)w13764, "others.js:41 function"},
{(const void*)w13881, "clocks.js:17 v"},
{(const void*)w14059, "street.js:48 door"},
{(const void*)w14111, "cars2.js:9 door"},
{(const void*)w14189, "shopwrecks.js:1 pen"},
{(const void*)w14231, "shopthings.js:1 jacket"},
{(const void*)w14349, "shopthings.js:133 function"},
{(const void*)w14387, "shopwrecks.js:73 still"},
{(const void*)w14389, "shopwrecks.js:75 function"},
{(const void*)w14393, "shopwrecks.js:90 ridge6"},
{(const void*)w14413, "heat.js:6 paper"},
{(const void*)w14443, "scene.js:133 crossed"},
{(const void*)w14446, "scene.js:136 thumb"},
{(const void*)w14474, "scene.js:182 clip"},
{(const void*)w14512, "scene.js:352 getUp"},
{(const void*)w14519, "scene.js:376 function"},
{(const void*)w14549, "scene.js:511 behind"},
{(const void*)w14623, "crash.js:78 thrown"},
{(const void*)w14809, "rival.js:19 crossing"},
{(const void*)w14814, "crowd.js:28 roar"},
{(const void*)w14853, "crowd.js:207 stir"},
{(const void*)w14872, "crowd.js:238 start"},
{(const void*)w14887, "crowd.js:256 function"},
{(const void*)w14972, "surroundlife.js:61 function"},
{(const void*)w15001, "surroundlife.js:92 function"},
{(const void*)w15044, "surroundlife.js:137 function"},
{(const void*)w15046, "surroundlife.js:140 function"},
{(const void*)w15053, "surroundlife.js:147 function"},
{(const void*)w15055, "surroundlife.js:149 function"},
{(const void*)w15094, "surroundlife.js:191 function"},
{(const void*)w15163, "surround.js:52 function"},
{(const void*)w15191, "surround.js:81 function"},
{(const void*)w15241, "surround.js:134 function"},
{(const void*)w15255, "surround.js:149 function"},
{(const void*)w15274, "surround.js:163 function"},
{(const void*)w15343, "surround.js:250 clock"},
{(const void*)w15392, "station.js:70 call"},
{(const void*)w15437, "station.js:153 function"},
{(const void*)w15445, "station.js:160 chain"},
{(const void*)w15452, "station.js:177 ground"},
{(const void*)w15459, "station.js:200 function"},
{(const void*)w15606, "stage.js:108 stand"},
{(const void*)w15612, "stage.js:117 function"},
{(const void*)f15632, "stage.js:156 box10"},
{(const void*)f15655, "venue.js:39 white2"},
{(const void*)w15784, "tour.js:186 function"},
{(const void*)w15954, "career.js:279 hornOf"},
{(const void*)w16021, "career.js:451 title"},
{(const void*)w16205, "career.js:755 roundPay"},
{(const void*)w16385, "careerrun.js:49 far"},
{(const void*)w16531, "shopmarta.js:50 function"},
{(const void*)w16577, "shopollie.js:1 state"},
{(const void*)w16631, "shopollie.js:84 function"},
{(const void*)w16651, "shopollie.js:104 function"},
{(const void*)w16659, "shopollie.js:108 function"},
{(const void*)w16686, "shopollie.js:137 at"},
{(const void*)w16705, "shopollie.js:178 function"},
{(const void*)w16768, "shophome.js:1 key"},
{(const void*)w16810, "shopdrive.js:60 function"},
{(const void*)w16836, "shophome.js:8 homeOf"},
{(const void*)w16838, "shophome.js:8 function"},
{(const void*)w16847, "shophome.js:27 function"},
{(const void*)w16927, "shophome.js:131 function"},
{(const void*)w17088, "shopshed.js:178 function"},
{(const void*)w17112, "shopacts.js:43 side6"},
{(const void*)w17113, "shopacts.js:43 lean4"},
{(const void*)w17132, "shopacts.js:184 whoFor"},
{(const void*)w17148, "shoplife.js:21 function"},
{(const void*)w17214, "shoplife.js:38 function"},
{(const void*)w17228, "shoplife.js:44 function"},
{(const void*)w17257, "shoplife.js:56 function"},
{(const void*)w17320, "shopsound.js:33 function"},
{(const void*)w17345, "shop.js:14 readable"},
{(const void*)w17361, "shop.js:33 at"},
{(const void*)w17426, "shop.js:96 function"},
{(const void*)w17435, "shop.js:107 function"},
{(const void*)w17485, "shopview.js:40 done"},
{(const void*)w17502, "shopdeal.js:19 floor8"},
{(const void*)w17537, "shopdeal.js:81 leads"},
{(const void*)w17871, "tin.js:96 function"},
{(const void*)w18062, "weekcard.js:136 function"},
{(const void*)w18235, "careerview.js:144 function"},
{(const void*)w18486, "main.js:287 function"},
{(const void*)w18540, "main.js:330 function"},
{(const void*)endOf18, nullptr}};
extern const size_t PLACED18 = sizeof PLACES18 / sizeof(Place);
