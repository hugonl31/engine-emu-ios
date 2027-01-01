#include "game.hpp"
// eye2 11407
Value f97(Value P15_9298, Value d_9299, Value y02_9300, Value y12_9301, Value x_9302, Value y_9303, double r4_9304, Value col_9305) { Globals& G = *now_; if (missing(col_9305)) col_9305 = listed({Value(120.0), Value(131.0), Value(138.0)}); 
(void)({ const Value t1006 = P15_9298; ({ const Value t1007[] = {TX(117), d_9299, col_9305}; invoke(t1006, NM(133), SITE(468), t1007, uint32_t(3)); }); });
if (truthy(({ const Value t1008[] = {P15_9298}; call(G.dim_454, undefined, t1008, uint32_t(1)); }))) {
{
(void)({ const Value t1009 = P15_9298; ({ const Value t1010[] = {d_9299, y02_9300, y12_9301, listed({listed({Value(0.0), TX(70), Value(0.42)}), listed({Value(0.5), TX(70), Value(0.1)}), listed({Value(0.85), TX(92), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.22)})})}; invoke(t1009, NM(135), SITE(469), t1010, uint32_t(4)); }); });
if (truthy(r4_9304)) {
{
(void)({ const Value t1011 = P15_9298; ({ const Value t1012[] = {({ const Value t1013[] = {x_9302, y_9303, Value(r4_9304)}; call(G.ov3_446, undefined, t1013, uint32_t(3)); }), TX(118), Value(0.8)}; invoke(t1011, NM(129), SITE(470), t1012, uint32_t(3)); }); });
(void)({ const Value t1014 = P15_9298; ({ const Value t1015[] = {({ const Value t1016[] = {x_9302, y_9303, Value(r4_9304)}; call(G.ov3_446, undefined, t1016, uint32_t(3)); }), Value(0.6), TX(119), Value(0.7)}; invoke(t1014, NM(128), SITE(471), t1015, uint32_t(4)); }); });
}
}
}
}
(void)({ const Value t1017 = P15_9298; ({ const Value t1018[] = {d_9299, Value(0.8), TX(70), Value(0.85)}; invoke(t1017, NM(128), SITE(472), t1018, uint32_t(4)); }); });
return undefined;
}
// rlf 11849
Value f107(Value P15_9346, double x_9347, double y_9348, double r4_9349) { Globals& G = *now_; 
(void)({ const Value t1202 = P15_9346; ({ const Value t1203[] = {({ const Value t1204[] = {Value(x_9347), Value(y_9348), Value(r4_9349)}; call(G.ov3_446, undefined, t1204, uint32_t(3)); }), TX(118), Value(0.75)}; invoke(t1202, NM(129), SITE(571), t1203, uint32_t(3)); }); });
(void)({ const Value t1205 = P15_9346; ({ const Value t1206[] = {({ const Value t1207[] = {Value(x_9347), Value(y_9348), Value(r4_9349)}; call(G.ov3_446, undefined, t1207, uint32_t(3)); }), Value(0.5), TX(70), Value(0.8)}; invoke(t1205, NM(128), SITE(572), t1206, uint32_t(4)); }); });
return undefined;
}
// function 14276
Value w133(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_9477 = c.fn->held_()[0]; const double w_9480 = num(c.fn->held_()[1]); const double y02_9478 = num(c.fn->held_()[2]); const double y12_9479 = num(c.fn->held_()[3]);   
(void)({ const Value t1652 = P15_9477; ({ const Value t1653[] = {({ const Value t1654[] = {Value((-w_9480)), Value(y02_9478), Value(w_9480), Value(y12_9479)}; call(G.bx3_445, undefined, t1654, uint32_t(4)); }), listed({Value(226.0), Value(226.0), Value(220.0)})}; invoke(t1652, NM(116), SITE(769), t1653, uint32_t(2)); }); });
{ double x_9481 = 0.0;
for (; (x_9481 < (w_9480 + 30.0)); (void)(x_9481 = (x_9481 + 28.0))) {
(void)({ const Value t1656 = P15_9477; ({ const Value t1657[] = {({ const Value t1658[] = {listed({Value(x_9481), Value(y02_9478)}), listed({Value((x_9481 + 14.0)), Value(y02_9478)}), listed({Value((x_9481 + 28.0)), Value(y12_9479)}), listed({Value((x_9481 + 14.0)), Value(y12_9479)})}; call(G.pp_444, undefined, t1658, uint32_t(4)); }), listed({Value(186.0), Value(36.0), Value(30.0)})}; invoke(t1656, NM(129), SITE(770), t1657, uint32_t(2)); }); });
} }
return undefined;
}
// stripes2 14881
Value f136(Value P15_9505) { Globals& G = *now_; 
Value b_9506 = ({ const Value t1799[] = {Value((-22.0)), Value(88.0), Value(22.0), Value(128.0), Value(1.5)}; call(G.bx3_445, undefined, t1799, uint32_t(5)); });
(void)({ const Value t1800 = P15_9505; ({ const Value t1801[] = {b_9506, listed({Value(222.0), Value(222.0), Value(214.0)})}; invoke(t1800, NM(116), SITE(821), t1801, uint32_t(2)); }); });
(void)({ const Value t1802[] = {P15_9505, b_9506, Value(function(w137, "", 0, {P15_9505}, 2))}; call(G.inside3_452, undefined, t1802, uint32_t(3)); });
(void)({ const Value t1803 = P15_9505; ({ const Value t1804[] = {b_9506, Value(0.5), TX(70), Value(0.6)}; invoke(t1803, NM(117), SITE(822), t1804, uint32_t(4)); }); });
return undefined;
}
// bodyMesh 19871
Value f199(Value J4_10029, Value face7_10030, Value o_10031) { if (missing(o_10031)) o_10031 = Value(object()); 
Value N8_10032 = ({ const Value t2803 = get(o_10031, NM(126), SITE(1343)); truthy(t2803) ? t2803 : Value(8.0); });
for (Walk t2804(f188(J4_10029, o_10031)); t2804.next();) { Value q2_10033 = t2804.now();
(void)({ Value t2806 = get(q2_10033, NM(268), SITE(1344)); Value t2807 = get(q2_10033, NM(267), SITE(1345)); Value t2808 = (truthy(({ const Value t2805 = get(q2_10033, NM(269), SITE(1346)); truthy(t2805) ? t2805 : get(q2_10033, NM(272), SITE(1347)); })) ? add(N8_10032, Value(4.0)) : N8_10032); f200(t2806, t2807, face7_10030, t2808, Value((truthy(get(q2_10033, NM(269), SITE(1348))) ? 2.0 : 1.0)), undefined); });
}
(void)f208(J4_10029, face7_10030, o_10031);
return undefined;
}
// function 23550
Value w252(const Call& c) { Globals& G = *now_; (void)c;     Value t_10444 = c[0]; 
const Value t3511 = listOf(({ const Value t3510[] = {t_10444}; call(G.num3_687, undefined, t3510, uint32_t(1)); })); Value at19_10445 = element(t3511, 0.0); Value wi_10446 = element(t3511, 1.0); Value wo2_10447 = element(t3511, 2.0); Value t3512 = element(t3511, 3.0); if (t3512.undef()) t3512 = Value(0.0); Value lean6_10448 = t3512; Value t3513 = element(t3511, 4.0); if (t3513.undef()) t3513 = Value(0.0); Value lin2_10449 = t3513; Value t3514 = element(t3511, 5.0); if (t3514.undef()) t3514 = Value(0.0); Value rk_10450 = t3514; Value t3515 = element(t3511, 6.0); if (t3515.undef()) t3515 = Value(0.0); Value mid6_10451 = t3515; Value t3516 = element(t3511, 7.0); if (t3516.undef()) t3516 = Value(0.0); Value wk_10452 = t3516;
return made(SHAPE(35), {at19_10445, wi_10446, wo2_10447, lean6_10448, lin2_10449, rk_10450, mid6_10451, wk_10452});
}
// function 23621
Value w260(const Call& c) { (void)c;     Value t_10521 = c[0]; 
return ({ const Value t3682 = t_10521; invoke(t3682, NM(328), SITE(1891), nullptr, uint32_t(0)); });
}
// polish 24480
Value f330(double turn8_10926, double bright3_10927, Value ctx_10721) { Globals& G = *now_; 
Value g_10928 = ({ const Value t4849 = ctx_10721; ({ const Value t4850[] = {Value(turn8_10926), Value(0.0), Value(0.0)}; invoke(t4849, NM(436), SITE(2861), t4850, uint32_t(3)); }); }); double a3_10929 = (0.18 + (0.42 * bright3_10927));
{ double n3_10930 = 0.0;
for (; (n3_10930 <= 12.0); (n3_10930 = (n3_10930 + 1.0))) {
{
double v_10931 = ({ double t4854 = (std::cos(((({ double t4852 = (n3_10930 / 12.0); (t4852 * G.TAU6_678); }) * 2.0) - 2.2)) * 0.75); (t4854 + (0.25 * std::cos((({ double t4853 = (n3_10930 / 12.0); (t4853 * G.TAU6_678); }) - 1.6)))); });
(void)({ const Value t4855 = g_10928; ({ const Value t4856[] = {Value((n3_10930 / 12.0)), ((v_10931 > 0.0) ? glue({TX(400), ({ const Value t4857 = Value((v_10931 * a3_10929)); ({ const Value t4858[] = {Value(3.0)}; invoke(t4857, NM(437), SITE(2862), t4858, uint32_t(1)); }); }), TX(22)}) : glue({TX(401), ({ const Value t4859 = Value(((-v_10931) * 0.55)); ({ const Value t4860[] = {Value(3.0)}; invoke(t4859, NM(437), SITE(2863), t4860, uint32_t(1)); }); }), TX(22)}))}; invoke(t4855, NM(45), SITE(2864), t4856, uint32_t(2)); }); });
}
} }
return g_10928;
}
// dots3 24928
Value f349(double n3_11054, double R6_11055, double h4_11056, Value c2_11057, double off3_11058, Value ctx_10721, Value tone3_10739, Value base11_10749, Value blur3_11045) { Globals& G = *now_; if (missing(off3_11058)) off3_11058 = 0.0; 
(void)({ const Value t5403 = ctx_10721; invoke(t5403, NM(119), SITE(3230), nullptr, uint32_t(0)); });
{ double k2_11059 = 0.0;
for (; (k2_11059 < n3_11054); (k2_11059 = (k2_11059 + 1.0))) {
{
double t_11060 = (({ double t5405 = (k2_11059 + off3_11058); (t5405 * G.TAU6_678); }) / n3_11054);
(void)({ const Value t5406 = ctx_10721; ({ const Value t5407[] = {Value(((R6_11055 * std::cos(t_11060)) + h4_11056)), Value((R6_11055 * std::sin(t_11060)))}; invoke(t5406, NM(326), SITE(3231), t5407, uint32_t(2)); }); });
(void)({ const Value t5408 = ctx_10721; ({ const Value t5409[] = {Value((R6_11055 * std::cos(t_11060))), Value((R6_11055 * std::sin(t_11060))), Value(h4_11056), Value(0.0), Value(G.TAU6_678)}; invoke(t5408, NM(275), SITE(3232), t5409, uint32_t(5)); }); });
}
} }
(void)({ const Value t5411 = ({ const Value t5410[] = {c2_11057}; call(tone3_10739, undefined, t5410, uint32_t(1)); }); set(ctx_10721, NM(27), t5411, SITE(3233)); t5411; });
(void)({ const double t5412 = (num(base11_10749) * (1.0 - (num(blur3_11045) * 0.8))); set(ctx_10721, NM(30), Value(t5412), SITE(3234)); t5412; });
(void)({ const Value t5413 = ctx_10721; invoke(t5413, NM(204), SITE(3235), nullptr, uint32_t(0)); });
(void)({ const Value t5414 = base11_10749; set(ctx_10721, NM(30), t5414, SITE(3236)); t5414; });
return undefined;
}
// put7 37778
Value f380(Value every2_11270, double from4_11271, Value sides3_11272, Value what_11273, double a2_11264, Value t_11263, double len3_11268, double b_11265, Value l_11267) { 
if (!truthy(every2_11270)) {
return undefined;
}
{ double n3_11274 = Jmax(0.0, std::floor((((a2_11264 - num(get(t_11263, NM(103), SITE(3569)))) - from4_11271) / num(every2_11270))));
for (; ((from4_11271 + (n3_11274 * num(every2_11270))) < (len3_11268 - 14.0)); (n3_11274 = (n3_11274 + 1.0))) {
{
Value X_11275 = ({ Value t5896 = add(get(t_11263, NM(103), SITE(3570)), Value(from4_11271)); add(t5896, Value((n3_11274 * num(every2_11270)))); });
if (less(X_11275, Value(b_11265), 3)) {
break;
}
if ((less(X_11275, Value(a2_11264), 0) || less(X_11275, add(get(t_11263, NM(103), SITE(3571)), Value(14.0)), 0))) {
continue;
}
for (Walk t5897(sides3_11272); t5897.next();) { Value side8_11276 = t5897.now();
if (!truthy(({ const Value t5898 = l_11267; ({ const Value t5899[] = {Value(function(w381, "", 1, {side8_11276, X_11275}, 2))}; invoke(t5898, NM(73), SITE(3572), t5899, uint32_t(1)); }); }))) {
(void)({ const Value t5900 = l_11267; ({ const Value t5901[] = {made(SHAPE(54), {X_11275, side8_11276, what_11273})}; invoke(t5900, NM(2), SITE(3573), t5901, uint32_t(1)); }); });
}
}
}
} }
return undefined;
}
// of4 37984
Value f402(Value l_11417, double e_11418, Value h4_11408, Value n3_11405, Value land2_11404) { 
return element(l_11417, double(i32(({ Value t6114 = f401(Value(e_11418), n3_11405, land2_11404); (num(t6114) * num(lengthOf(l_11417, SITE(3770)))); })) | i32(0.0)));
}
// plate3 42193
Value f577(Value K2_12760, Value B14_12761, Value q2_12762) { Globals& G = *now_; 
Value n3_12763 = get(get(K2_12760, NM(207), SITE(5208)), NM(65), SITE(5209)); Value size2_12765 = ({ const Value t8356[] = {get(q2_12762, NM(174), SITE(5210)), Value((num(get(q2_12762, NM(4), SITE(5211))) - 0.5)), Value((num(get(q2_12762, NM(140), SITE(5212))) * 0.78))}; call(G.fitOf_1007, undefined, t8356, uint32_t(3)); });
if (truthy(get(q2_12762, NM(635), SITE(5213)))) {
(void)({ const Value t8357 = B14_12761; ({ const Value t8358[] = {Value(((-num(get(q2_12762, NM(4), SITE(5214)))) / 2.0)), Value(0.0), get(q2_12762, NM(4), SITE(5215)), get(q2_12762, NM(140), SITE(5216)), (less(n3_12763, Value(0.01), 1) ? ({ const Value t8359 = K2_12760; ({ const Value t8360[] = {f578(get(q2_12762, NM(635), SITE(5217)), K2_12760), ({ const Value t8361 = get(q2_12762, NM(476), SITE(5218)); truthy(t8361) ? t8361 : get(q2_12762, NM(635), SITE(5219)); }), Value(((truthy(get(q2_12762, NM(476), SITE(5220))) ? 0.9 : 0.5) * num(n3_12763)))}; invoke(t8359, NM(556), SITE(5221), t8360, uint32_t(3)); }); }) : f578(get(q2_12762, NM(635), SITE(5222)), K2_12760)), Value(false)}; invoke(t8357, NM(120), SITE(5223), t8358, uint32_t(6)); }); });
}
if (truthy(({ const Value t8362 = get(q2_12762, NM(452), SITE(5224)); !truthy(t8362) ? t8362 : Value(less(n3_12763, Value(0.3), 0)); }))) {
(void)({ const Value t8363[] = {B14_12761, get(q2_12762, NM(174), SITE(5225)), Value(0.0), Value((({ Value t8364 = get(q2_12762, NM(140), SITE(5226)); (num(t8364) - (num(size2_12765) * 0.72)); }) / 2.0)), size2_12765, ({ const Value t8365 = K2_12760; ({ const Value t8366[] = {f578(get(q2_12762, NM(452), SITE(5227)), K2_12760)}; invoke(t8365, NM(555), SITE(5228), t8366, uint32_t(1)); }); })}; call(G.edged_1321, undefined, t8363, uint32_t(6)); });
}
(void)({ const Value t8367 = B14_12761; ({ const Value t8368[] = {get(q2_12762, NM(174), SITE(5229)), Value(0.0), Value((({ Value t8369 = get(q2_12762, NM(140), SITE(5230)); (num(t8369) - (num(size2_12765) * 0.72)); }) / 2.0)), size2_12765, ({ const Value t8370 = K2_12760; ({ const Value t8371[] = {(less(n3_12763, Value(0.01), 1) ? ({ const Value t8372 = K2_12760; ({ const Value t8373[] = {f578(get(q2_12762, NM(190), SITE(5231)), K2_12760), ({ const Value t8374 = get(q2_12762, NM(66), SITE(5232)); truthy(t8374) ? t8374 : get(q2_12762, NM(190), SITE(5233)); }), Value((0.85 * num(n3_12763)))}; invoke(t8372, NM(556), SITE(5234), t8373, uint32_t(3)); }); }) : f578(get(q2_12762, NM(190), SITE(5235)), K2_12760)), Value(1.0)}; invoke(t8370, NM(555), SITE(5236), t8371, uint32_t(2)); }); }), Value(700.0), TX(11)}; invoke(t8367, NM(39), SITE(5237), t8368, uint32_t(7)); }); });
return undefined;
}
// P15 43449
Value f595(double t_12916, Value X_12899, double d_12902, double W9_12904, Value m3_12898, Value y_12900, double H7_12905) { 
return listed({add(X_12899, Value((((d_12902 * W9_12904) * t_12916) * num(m3_12898)))), Value((num(y_12900) - ((9.0 + (H7_12905 * Jpow(t_12916, 1.15))) * num(m3_12898))))});
}
// room9 48590
double f764(Value c2_13918, Box* REG_13435) { 
Value R6_13919 = element(REG_13435->v, get(c2_13918, NM(199), SITE(6751)));
return (truthy(get(R6_13919, NM(699), SITE(6756))) ? 1000000000.0 : ({ double t10818 = ((num((truthy(get(R6_13919, NM(366), SITE(6754))) ? Value(Jmin(num(get(R6_13919, NM(130), SITE(6752))), 4.5)) : get(R6_13919, NM(130), SITE(6753)))) / 100.0) * 0.7); (t10818 * Jmax(200.0, (num(get(c2_13918, NM(207), SITE(6755))) - 1300.0))); }));
}
// lanes2 49087
Value f796(Value s2_14014, Value across4_13480, Box* find2_13473, Box* here3_13472, Box* journeys9_13442, Box* JOURNEYS_13436, Box* seed2_13432, Box* N8_13450, Box* chapters_13444, Box* build9_13468, Box* land2_13434, Box* REG_13435) { 
return get(f789(s2_14014, find2_13473, here3_13472, journeys9_13442, JOURNEYS_13436, seed2_13432, N8_13450, chapters_13444, build9_13468, land2_13434, REG_13435), NM(763), SITE(6894));
}
Value w796(const Call& c) { (void)c; const Value across4_13480 = c.fn->held_()[0]; Box* find2_13473 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* here3_13472 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* journeys9_13442 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* JOURNEYS_13436 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* seed2_13432 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* N8_13450 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* chapters_13444 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* build9_13468 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* land2_13434 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* REG_13435 = reinterpret_cast<Box*>(c.fn->held_()[10].b); return Value(f796(c[0], across4_13480, find2_13473, here3_13472, journeys9_13442, JOURNEYS_13436, seed2_13432, N8_13450, chapters_13444, build9_13468, land2_13434, REG_13435)); }
// function 49223
Value w829(const Call& c) { Globals& G = *now_; (void)c;   const Value orbit_14130 = c.fn->held_()[0]; const Value E2_14131 = c.fn->held_()[1]; const double e_14122 = num(c.fn->held_()[2]); const double lst_14125 = num(c.fn->held_()[3]); const double lat2_14105 = num(c.fn->held_()[4]);  const Value t11060 = listOf(c[0]); Value name_14144 = element(t11060, 0.0); Value col_14145 = element(t11060, 1.0); Value mag_14146 = element(t11060, 2.0); Value o_14147 = tail(t11060, 3); 
Value p_14148 = ({ const Value t11061[] = {o_14147}; call(orbit_14130, undefined, t11061, uint32_t(1)); }); double x_14149 = ({ Value t11062 = element(p_14148, 0.0); (num(t11062) - num(element(E2_14131, 0.0))); }); double y__14150 = ({ Value t11063 = element(p_14148, 1.0); (num(t11063) - num(element(E2_14131, 1.0))); }); Value z_14151 = element(p_14148, 2.0); double far8_14152 = Jhypot({x_14149, y__14150, num(z_14151)}); double l_14153 = std::atan2(y__14150, x_14149); double b_14154 = std::asin((num(z_14151) / far8_14152)); double pr_14155 = std::atan2(((std::sin(l_14153) * std::cos(e_14122)) - (std::tan(b_14154) * std::sin(e_14122))), std::cos(l_14153)); double pd_14156 = std::asin(((std::sin(b_14154) * std::cos(e_14122)) + ((std::cos(b_14154) * std::sin(e_14122)) * std::sin(l_14153))));
return ({ Obj* t11064 = object(4); t11064->put(NM(91), name_14144); t11064->put(NM(178), col_14145); t11064->put(NM(773), (equal(name_14144, TX(649)) ? mag_14146 : add(mag_14146, Value((5.0 * std::log10((num(element(p_14148, 3.0)) * far8_14152))))))); copyInto(t11064, ({ const Value t11065[] = {Value((lst_14125 - pr_14155)), Value(pd_14156), Value(lat2_14105)}; call(G.altaz_1478, undefined, t11065, uint32_t(3)); })); Value{t11064}; });
}
// stand 50003
Value f854(Value k_14437, Value rear2_14438, Value s2_14439, Value dir_14440, Value H7_14441) { 
const Value t11675 = f852(k_14437, rear2_14438); needObject(t11675); Value parts5_14442 = get(t11675, NM(798), SITE(7405)); Value mid6_14443 = get(t11675, NM(58), SITE(7406)); const Value t11676 = listOf(parts5_14442); Value q2_14445 = element(t11676, 0.0); Value r4_14446 = element(t11676, 1.0);
const Value t11677 = listOf(f856(get(q2_14445, NM(4), SITE(7407)), undefined)); Value xa_14449 = element(t11677, 0.0); Value xb_14450 = element(t11677, 1.0); const Value t11683 = listOf(({ Value t11680 = f855(xa_14449, s2_14439, dir_14440, mid6_14443); Value t11681 = ({ const Value t11678[] = {f855(xa_14449, s2_14439, dir_14440, mid6_14443)}; call(H7_14441, undefined, t11678, uint32_t(1)); }); Value t11682 = f855(xb_14450, s2_14439, dir_14440, mid6_14443); f858(t11680, t11681, t11682, ({ const Value t11679[] = {f855(xb_14450, s2_14439, dir_14440, mid6_14443)}; call(H7_14441, undefined, t11679, uint32_t(1)); })); })); Value g_14451 = element(t11683, 0.0); Value y_14452 = element(t11683, 1.0); Value out10_14453 = listed({made(SHAPE(146), {q2_14445, f855(Value(0.0), s2_14439, dir_14440, mid6_14443), ({ const Value t11684[] = {f855(Value(0.0), s2_14439, dir_14440, mid6_14443)}; call(y_14452, undefined, t11684, uint32_t(1)); }), Value(std::atan(num(g_14451)))})});
if (!truthy(r4_14446)) {
return out10_14453;
}
Value Xp_14454 = f855(element(get(q2_14445, NM(418), SITE(7408)), 0.0), s2_14439, dir_14440, mid6_14443); Value hp_14455 = ({ const Value t11685[] = {Xp_14454}; call(y_14452, undefined, t11685, uint32_t(1)); }); Value w_14456 = ({ Value t11686 = get(r4_14446, NM(4), SITE(7409)); f856(t11686, element(get(q2_14445, NM(418), SITE(7410)), 0.0)); }); Value Xw_14457 = f855(Value((num(({ Value t11687 = element(w_14456, 0.0); add(t11687, element(w_14456, 1.0)); })) / 2.0)), s2_14439, dir_14440, mid6_14443); const Value t11689 = listOf(f858(Xw_14457, ({ const Value t11688[] = {Xw_14457}; call(H7_14441, undefined, t11688, uint32_t(1)); }), Xp_14454, hp_14455)); Value g2_14458 = element(t11689, 0.0);
(void)({ const Value t11690 = out10_14453; ({ const Value t11691[] = {made(SHAPE(146), {r4_14446, Xp_14454, hp_14455, Value(std::atan(num(g2_14458)))})}; invoke(t11690, NM(2), SITE(7411), t11691, uint32_t(1)); }); });
return out10_14453;
}
// boardAt 51230
Value f891(Value w_14752, Value s2_14753, Value town2_14754) { Globals& G = *now_; 
Value id_14755 = ({ const Value t12438[] = {w_14752, s2_14753}; call(G.kitAt_1643, undefined, t12438, uint32_t(2)); }); Value B14_14756 = element(G.BOARD_1669, id_14755);
if (!truthy(B14_14756)) {
return null;
}
const Value t12443 = listOf((truthy(({ const Value t12442 = ({ const bool t12439 = !truthy(town2_14754); !t12439 ? Value(t12439) : get(B14_14756, NM(845), SITE(8072)); }); !truthy(t12442) ? t12442 : Value(less(get(({ const Value t12440 = w_14752; ({ const Value t12441[] = {s2_14753}; invoke(t12440, NM(497), SITE(8073), t12441, uint32_t(1)); }); }), NM(763), SITE(8074)), Value(0.5), 1)); })) ? get(B14_14756, NM(845), SITE(8069)) : (truthy(town2_14754) ? get(B14_14756, NM(487), SITE(8070)) : get(B14_14756, NM(695), SITE(8071))))); Value fill_14757 = element(t12443, 0.0); Value ink2_14758 = element(t12443, 1.0); Value rim4_14759 = element(t12443, 2.0);
return made(SHAPE(150), {fill_14757, ink2_14758, rim4_14759, Value(!!truthy(get(B14_14756, NM(524), SITE(8075))))});
}
// function 58295
Value w1076(const Call& c) { (void)c;     Value l_15637 = c[0]; 
return Value(!truthy(get(l_15637, NM(57), SITE(9620))));
}
// necks 58444
Value f1088(Box* c2_15418, Value nc_15507, Value N8_15485, Value W9_15479, Value C7_15480, Value q2_15424, bool young2_15429, Value eat_15457, Value R6_15473, Value crest3_15487) { 
(void)({ const Value t15249 = c2_15418->v; invoke(t15249, NM(119), SITE(9706), nullptr, uint32_t(0)); });
(void)f1065(N8_15485, W9_15479, C7_15480, q2_15424, young2_15429, eat_15457, R6_15473, crest3_15487, c2_15418);
(void)({ const Value t15250 = nc_15507; set(c2_15418->v, NM(27), t15250, SITE(9707)); t15250; });
(void)({ const Value t15251 = c2_15418->v; invoke(t15251, NM(204), SITE(9708), nullptr, uint32_t(0)); });
return undefined;
}
// R6 59120
Value f1104(Value u_15870, Value v_15871, Value bx4_15810, Value ct_15819, Value st6_15820, double by3_15817) { 
return listed({Value(({ Value t16302 = add(bx4_15810, Value((num(u_15870) * num(ct_15819)))); (num(t16302) - (num(v_15871) * num(st6_15820))); })), Value(({ double t16303 = (by3_15817 + (num(u_15870) * num(st6_15820))); (t16303 + (num(v_15871) * num(ct_15819))); }))});
}
// function 61677
Value w1183(const Call& c) { (void)c;     Value v_16572 = c[0]; 
return Value((num(v_16572) * 0.86));
}
// lines 62550
Value w1242(const Call& c) { (void)c; Value self = c.self;  const Value c2_16873 = c.fn->held_()[0]; const Value css12_16875 = c.fn->held_()[1]; const Value mixc18_16876 = c.fn->held_()[2]; const Value line10_16881 = c.fn->held_()[3];  Value p_16905 = c[0]; Value t19177 = c[1]; if (t19177.undef()) t19177 = Value(0.8); Value w_16906 = t19177; Value t19178 = c[2]; if (t19178.undef()) t19178 = Value(0.7); Value al_16907 = t19178; Value col_16908 = c[3]; 
(void)({ const Value t19179 = c2_16873; invoke(t19179, NM(119), SITE(12170), nullptr, uint32_t(0)); });
for (Walk t19180(p_16905); t19180.next();) { Value l_16909 = t19180.now();
(void)({ const Value t19181 = l_16909; ({ const Value t19182[] = {Value(function(w1243, "", 2, {c2_16873, self}, 2))}; invoke(t19181, NM(21), SITE(12171), t19182, uint32_t(1)); }); });
}
(void)({ const Value t19186 = ({ const Value t19183[] = {({ const Value t19185 = col_16908; truthy(t19185) ? t19185 : ({ const Value t19184[] = {line10_16881, listed({Value(233.0), Value(237.0), Value(239.0)}), Value(0.1)}; call(mixc18_16876, undefined, t19184, uint32_t(3)); }); }), al_16907}; call(css12_16875, undefined, t19183, uint32_t(2)); }); set(c2_16873, NM(289), t19186, SITE(12172)); t19186; });
(void)({ const Value t19187 = w_16906; set(c2_16873, NM(290), t19187, SITE(12173)); t19187; });
(void)({ const Value t19188 = c2_16873; invoke(t19188, NM(291), SITE(12174), nullptr, uint32_t(0)); });
return undefined;
}
// function 64068
static Sleeper g1371(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_17430 = c[0]; 
Value a2_17431 = ({ const Value t20889 = S44_17430; ({ const Value t20890[] = {({ Obj* t20891 = object(7); copyInto(t20891, ({ const Value t20892 = S44_17430; ({ const Value t20893[] = {TX(53)}; invoke(t20892, NM(425), SITE(13186), t20893, uint32_t(1)); }); })); t20891->put(NM(297), Value(2.0)); t20891->put(NM(469), TX(1418)); t20891->put(NM(890), TX(776)); t20891->put(NM(462), Value(1.0)); t20891->put(NM(506), Value(2.0)); t20891->put(NM(84), ({ 0.0; undefined; })); Value{t20891}; }), TX(13)}; invoke(t20889, NM(1129), SITE(13187), t20890, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t20894 = a2_17431; ({ const Value t20895[] = {Value((num(get(S44_17430, NM(7), SITE(13188))) - 1.5)), get(S44_17430, NM(493), SITE(13189))}; invoke(t20894, NM(1127), SITE(13190), t20895, uint32_t(2)); }); })});
(void)({ const double t20896 = 1.0; set(a2_17431, NM(370), Value(t20896), SITE(13191)); t20896; });
(void)({ const Value t20898 = ({ const Value t20897 = TX(1208); set(a2_17431, NM(361), t20897, SITE(13192)); t20897; }); set(a2_17431, NM(723), t20898, SITE(13193)); t20898; });
Value h4_17432 = ({ const Value t20899 = S44_17430; ({ const Value t20900[] = {TX(774), Value((num(get(S44_17430, NM(7), SITE(13194))) - 0.9)), get(S44_17430, NM(493), SITE(13195))}; invoke(t20899, NM(411), SITE(13196), t20900, uint32_t(3)); }); });
{ double i_17433 = 0.0;
for (; (i_17433 < 3.0); (i_17433 = (i_17433 + 1.0))) {
{
(void)({ const Value t20902 = S44_17430; ({ const Value t20903[] = {TX(1181), Value((-10.0)), a2_17431}; invoke(t20902, NM(1113), SITE(13197), t20903, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t20904 = S44_17430; ({ const Value t20905[] = {({ const Value t20906 = S44_17430; ({ const Value t20907[] = {Value(9.0), Value(13.0)}; invoke(t20906, NM(126), SITE(13198), t20907, uint32_t(2)); }); })}; invoke(t20904, NM(1069), SITE(13199), t20905, uint32_t(1)); }); })});
}
} }
(void)({ const bool t20908 = true; set(h4_17432, NM(1135), Value(t20908), SITE(13200)); t20908; });
(void)({ const double t20909 = 0.0; set(a2_17431, NM(723), Value(t20909), SITE(13201)); t20909; });
(void)({ const Value t20910 = S44_17430; ({ const Value t20911[] = {TX(1419), Value((-18.0)), a2_17431}; invoke(t20910, NM(1113), SITE(13202), t20911, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t20912 = a2_17431; ({ const Value t20913[] = {TX(1364), Value(2.4)}; invoke(t20912, NM(1131), SITE(13203), t20913, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t20914 = a2_17431; ({ const Value t20915[] = {Value((-1.0))}; invoke(t20914, NM(143), SITE(13204), t20915, uint32_t(1)); }); })});
co_return undefined;
}
Value w1371(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1371(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 64460
Value w1428(const Call& c) { (void)c;     Value S44_17552 = c[0]; 
return ({ Obj* t21678 = object(5); copyInto(t21678, ({ const Value t21679 = S44_17552; ({ const Value t21680[] = {TX(1119)}; invoke(t21679, NM(425), SITE(13747), t21680, uint32_t(1)); }); })); t21678->put(NM(297), Value(2.0)); t21678->put(NM(469), TX(1476)); t21678->put(NM(286), Value(1.0)); t21678->put(NM(890), TX(1477)); Value{t21678}; });
}
// function 64754
Value w1489(const Call& c) { (void)c;     Value a2_17671 = c[0]; 
return ({ const Value t22355 = a2_17671; ({ const Value t22356[] = {TX(1121), Value(5.0), made(SHAPE(181), {TX(1259)})}; invoke(t22355, NM(1131), SITE(14225), t22356, uint32_t(3)); }); });
}
// function 65420
Value w1580(const Call& c) { (void)c;     Value r4_17882 = c[0]; 
return Value(({ const bool t23880 = true; set(r4_17882, NM(1135), Value(t23880), SITE(15219)); t23880; }));
}
// function 66131
static Sleeper g1655(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_18042 = c[0]; 
Value b_18043 = ({ const Value t25307 = S44_18042; ({ const Value t25308[] = {TX(1559), null, made(SHAPE(330), {Value((num(element(get(S44_18042, NM(603), SITE(16233)), 0.0)) - 3.0)), get(S44_18042, NM(493), SITE(16234)), Value(3.0)})}; invoke(t25307, NM(1130), SITE(16235), t25308, uint32_t(3)); }); }); Value k_18044 = ({ const Value t25309 = S44_18042; ({ const Value t25310[] = {TX(1399), TX(13)}; invoke(t25309, NM(1129), SITE(16236), t25310, uint32_t(2)); }); });
(void)({ const Value t25311 = k_18044; const Value t25313 = get(t25311, NM(7), SITE(16237)); const double t25314 = (num(t25313) - 5.0); set(t25311, NM(7), Value(t25314), SITE(16238)); t25314; });
(void)({ const Value t25315 = TX(1389); set(k_18044, NM(84), t25315, SITE(16239)); t25315; });
(void)({ const Value t25316 = S44_18042; ({ const Value t25317[] = {TX(906), Value((-12.0)), b_18043}; invoke(t25316, NM(1113), SITE(16240), t25317, uint32_t(3)); }); });
(void)({ const Value t25318 = S44_18042; ({ const Value t25319[] = {({ const Value t25320 = k_18044; ({ const Value t25321[] = {Value((num(get(S44_18042, NM(7), SITE(16241))) - 3.0)), get(S44_18042, NM(493), SITE(16242)), made(SHAPE(281), {Value(true)})}; invoke(t25320, NM(1127), SITE(16243), t25321, uint32_t(3)); }); })}; invoke(t25318, NM(453), SITE(16244), t25319, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t25322 = b_18043; ({ const Value t25323[] = {get(S44_18042, NM(7), SITE(16245)), get(S44_18042, NM(493), SITE(16246)), made(SHAPE(270), {Value(1.6)})}; invoke(t25322, NM(1127), SITE(16247), t25323, uint32_t(3)); }); })});
(void)({ const double t25324 = 1.0; set(b_18043, NM(990), Value(t25324), SITE(16248)); t25324; });
Value a2_18045 = ({ const Value t25325 = S44_18042; ({ const Value t25326[] = {TX(1363), TX(9)}; invoke(t25325, NM(1129), SITE(16249), t25326, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t25327 = a2_18045; ({ const Value t25328[] = {add(get(S44_18042, NM(7), SITE(16250)), Value(3.0)), get(S44_18042, NM(493), SITE(16251))}; invoke(t25327, NM(1127), SITE(16252), t25328, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t25329 = a2_18045; ({ const Value t25330[] = {TX(1382), Value(2.0), made(SHAPE(272), {Value((-1.0))})}; invoke(t25329, NM(1131), SITE(16253), t25330, uint32_t(3)); }); })});
(void)({ const double t25331 = 0.0; set(b_18043, NM(990), Value(t25331), SITE(16254)); t25331; });
Value p_18046 = ({ const Value t25332 = S44_18042; ({ const Value t25333[] = {TX(42), Value((num(get(b_18043, NM(7), SITE(16255))) - 1.2)), get(S44_18042, NM(493), SITE(16256)), Value(200.0), made(SHAPE(286), {Value(2.6)})}; invoke(t25332, NM(1140), SITE(16257), t25333, uint32_t(5)); }); });
(void)({ p_18046; undefined; });
(void)({ const Value t25334 = S44_18042; ({ const Value t25335[] = {TX(1412), Value((-14.0)), k_18044}; invoke(t25334, NM(1113), SITE(16258), t25335, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t25336 = S44_18042; ({ const Value t25337[] = {({ const Value t25338 = a2_18045; ({ const Value t25339[] = {TX(1379), Value(3.0)}; invoke(t25338, NM(1131), SITE(16259), t25339, uint32_t(2)); }); }), ({ const Value t25340 = k_18044; ({ const Value t25341[] = {TX(1237), Value(3.0)}; invoke(t25340, NM(1131), SITE(16260), t25341, uint32_t(2)); }); })}; invoke(t25336, NM(292), SITE(16261), t25337, uint32_t(2)); }); })});
(void)({ const Value t25342 = S44_18042; ({ const Value t25343[] = {({ const Value t25344 = a2_18045; ({ const Value t25345[] = {Value(1.0)}; invoke(t25344, NM(143), SITE(16262), t25345, uint32_t(1)); }); })}; invoke(t25342, NM(453), SITE(16263), t25343, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t25346 = S44_18042; ({ const Value t25347[] = {({ const Value t25348 = Value(function(w1656, "", 0, {b_18043, S44_18042}, 0)); call(t25348, undefined, nullptr, uint32_t(0)); }), ({ const Value t25349 = Value(function(w1657, "", 0, {S44_18042, k_18044}, 0)); call(t25349, undefined, nullptr, uint32_t(0)); })}; invoke(t25346, NM(292), SITE(16264), t25347, uint32_t(2)); }); })});
co_return undefined;
}
Value w1655(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1655(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 66647
Value w1720(const Call& c) { (void)c;   const Value b_18212 = c.fn->held_()[0];  Value a2_18218 = c[0]; Value i_18219 = c[1]; 
(void)({ Value t26374 = element(b_18212, i_18219); ({ const Value t26373 = ({ Value t26372 = get(a2_18218, NM(7), SITE(16878)); add(t26372, Value((num(get(a2_18218, NM(370), SITE(16879))) * 0.5))); }); set(t26374, NM(7), t26373, SITE(16880)); t26373; }); });
(void)({ Value t26376 = element(b_18212, i_18219); ({ const Value t26375 = get(a2_18218, NM(370), SITE(16881)); set(t26376, NM(370), t26375, SITE(16882)); t26375; }); });
return undefined;
}
// function 66654
Value w1721(const Call& c) { (void)c;   const Value S44_18210 = c.fn->held_()[0];  Value a2_18220 = c[0]; Value i_18221 = c[1]; 
return ({ const Value t26377 = a2_18220; ({ const Value t26378[] = {Value(({ double t26379 = (num(get(S44_18210, NM(7), SITE(16883))) - 0.9); (t26379 + (num(i_18221) * 1.8)); })), get(S44_18210, NM(493), SITE(16884))}; invoke(t26377, NM(1127), SITE(16885), t26378, uint32_t(2)); }); });
}
// function 67181
Value w1771(const Call& c) { Globals& G = *now_; (void)c;     Value a2_18393 = c[0]; Value i_18394 = c[1]; 
return ({ const Value t27479 = a2_18393; ({ const Value t27480[] = {Value(({ double t27481 = G.BOARD2_2110; (t27481 + (truthy(i_18394) ? 1.1 : (-0.9))); })), Value(24.7), G.slow2_2145}; invoke(t27479, NM(1127), SITE(17604), t27480, uint32_t(3)); }); });
}
// function 67184
Value w1774(const Call& c) { Globals& G = *now_; (void)c;     Value a2_18400 = c[0]; 
return ({ const Value t27491 = a2_18400; ({ const Value t27492[] = {Value((-1.0)), G.slow2_2145}; invoke(t27491, NM(143), SITE(17610), t27492, uint32_t(2)); }); });
}
// function 69106
Value w1878(const Call& c) { (void)c;   const Value S44_18715 = c.fn->held_()[0];  Value a2_18722 = c[0]; 
return ({ const Value t29449 = a2_18722; ({ const Value t29450[] = {({ const Value t29451 = S44_18715; ({ const Value t29452[] = {TX(1568), TX(1235), TX(1778)}; invoke(t29451, NM(1128), SITE(18896), t29452, uint32_t(3)); }); }), Value(7.0)}; invoke(t29449, NM(1131), SITE(18897), t29450, uint32_t(2)); }); });
}
// round8 69234
Value f1896(Value x02_18767, Value z0_18768, Value pts3_18769) { Globals& G = *now_; 
{
Value last4_18774 = ({ Value t29583 = pts3_18769; element(t29583, (num(lengthOf(pts3_18769, SITE(18991))) - 1.0)); }); Value t0_18776 = f1897(x02_18767, z0_18768); Value t1_18777 = ({ Value t29584 = element(last4_18774, 0.0); f1897(t29584, element(last4_18774, 1.0)); });
if (((!equal(t0_18776, ({ 0.0; undefined; })) || !equal(t1_18777, ({ 0.0; undefined; }))) && !(equal(t0_18776, t1_18777) && less(({ const Value t29585[] = {Value((num(element(last4_18774, 0.0)) - num(x02_18767))), Value((num(element(last4_18774, 1.0)) - num(z0_18768)))}; call(G.hypot4_2173, undefined, t29585, uint32_t(2)); }), Value(0.6), 0)))) {
{
(void)(pts3_18769 = ({ const Value t29586 = pts3_18769; invoke(t29586, NM(74), SITE(18992), nullptr, uint32_t(0)); }));
if (!equal(t1_18777, ({ 0.0; undefined; }))) {
(void)({ const Value t29587 = pts3_18769; ({ Arr* t29588 = array(3); t29588->push(Value((-1.0))); t29588->push(Value(0.0)); spread(t29588, ({ Value t29589 = element(last4_18774, 0.0); f1899(t1_18777, t29589, element(last4_18774, 1.0)); })); const Value t29588r = invoke(t29587, NM(526), SITE(18993), t29588->a, uint32_t(t29588->n)); keep(t29588); t29588r; }); });
}
if (!equal(t0_18776, ({ 0.0; undefined; }))) {
(void)({ const Value t29590 = pts3_18769; ({ Arr* t29591 = array(1); spread(t29591, ({ const Value t29592 = f1899(t0_18776, x02_18767, z0_18768); invoke(t29592, NM(59), SITE(18994), nullptr, uint32_t(0)); })); const Value t29591r = invoke(t29590, NM(1181), SITE(18995), t29591->a, uint32_t(t29591->n)); keep(t29591); t29591r; }); });
}
}
}
}
{
Value l_18785 = Value(array());
Box* x2_18786 = box(x02_18767); Value z2_18787 = z0_18768;
for (Walk t29593(pts3_18769); t29593.next();) { const Value t29594 = listOf(t29593.now()); Value X_18788 = element(t29594, 0.0); Value Z7_18789 = element(t29594, 1.0); Value o_18790 = tail(t29594, 2);
{
if (((((less(({ const Value t29595[] = {z2_18787, Z7_18789}; call(G.min8_2171, undefined, t29595, uint32_t(2)); }), Value(24.8), 0) && less(({ const Value t29596[] = {z2_18787, Z7_18789}; call(G.max8_2172, undefined, t29596, uint32_t(2)); }), Value(25.8), 1)) && less(({ const Value t29597[] = {Value((num(X_18788) - num(x2_18786->v)))}; call(G.abs7_2170, undefined, t29597, uint32_t(1)); }), Value(1.2), 1)) && less(({ const Value t29598[] = {x2_18786->v, X_18788}; call(G.min8_2171, undefined, t29598, uint32_t(2)); }), Value(4.9), 0)) && less(({ const Value t29599[] = {x2_18786->v, X_18788}; call(G.max8_2172, undefined, t29599, uint32_t(2)); }), Value((-10.1)), 1))) {
{
Value g_18791 = ({ const Value t29600 = G.GAPS_2179; ({ const Value t29601[] = {Value(function(w1900, "", 2, {Value(reinterpret_cast<uint64_t>(x2_18786), 0), X_18788}, 2))}; invoke(t29600, NM(132), SITE(18996), t29601, uint32_t(1)); }); });
(void)({ const Value t29602 = l_18785; ({ const Value t29603[] = {listed({g_18791, z2_18787}), listed({g_18791, Z7_18789})}; invoke(t29602, NM(2), SITE(18997), t29603, uint32_t(2)); }); });
}
}
(void)({ const Value t29604 = l_18785; ({ const Value t29605[] = {({ Arr* t29606 = array(3); t29606->push(X_18788); t29606->push(Z7_18789); spread(t29606, o_18790); Value{t29606}; })}; invoke(t29604, NM(2), SITE(18998), t29605, uint32_t(1)); }); });
(void)(x2_18786->v = X_18788);
(void)(z2_18787 = Z7_18789);
}
}
(void)(pts3_18769 = l_18785);
}
Value out10_18770 = Value(array());
Box* x_18772 = box(x02_18767); Box* z_18773 = box(z0_18768);
for (Walk t29607(pts3_18769); t29607.next();) { Value p_18795 = t29607.now();
{
const Value t29608 = listOf(p_18795); Value X_18796 = element(t29608, 0.0); Value Z7_18797 = element(t29608, 1.0); Value lo_18798 = ({ const Value t29609[] = {x_18772->v, X_18796}; call(G.min8_2171, undefined, t29609, uint32_t(2)); }); Value hi_18799 = ({ const Value t29610[] = {x_18772->v, X_18796}; call(G.max8_2172, undefined, t29610, uint32_t(2)); });
if ((((less(z_18773->v, Value(24.75), 1) || less(Z7_18797, Value(24.75), 1)) && less(hi_18799, add(get(G.H_2180, NM(60), SITE(18999)), Value(0.1)), 1)) && less(lo_18798, Value((num(get(G.H_2180, NM(129), SITE(19000))) - 0.1)), 0))) {
{

if (less(({ const Value t29611[] = {f1902(get(G.H_2180, NM(60), SITE(19001)), X_18796, x_18772, z_18773, Z7_18797), f1902(get(G.H_2180, NM(129), SITE(19002)), X_18796, x_18772, z_18773, Z7_18797), ((({ Value t29612 = x_18772->v; less(t29612, get(G.H_2180, NM(60), SITE(19003)), 1); }) && ({ Value t29613 = x_18772->v; less(t29613, get(G.H_2180, NM(129), SITE(19004)), 0); })) ? z_18773->v : Value(0.0)), ((less(X_18796, get(G.H_2180, NM(60), SITE(19005)), 1) && less(X_18796, get(G.H_2180, NM(129), SITE(19006)), 0)) ? Z7_18797 : Value(0.0))}; call(G.max8_2172, undefined, t29611, uint32_t(4)); }), Value(24.75), 1)) {
{
Value p2_18802 = f1901(x_18772->v); Value q2_18803 = f1901(X_18796);
if ((less(z_18773->v, Value(24.75), 1) && (!equal(p2_18802, q2_18803) || (({ Value t29614 = x_18772->v; less(t29614, get(G.H_2180, NM(60), SITE(19007)), 1); }) && ({ Value t29615 = x_18772->v; less(t29615, get(G.H_2180, NM(129), SITE(19008)), 0); }))))) {
(void)({ const Value t29616 = out10_18770; ({ const Value t29617[] = {listed({p2_18802, get(G.H_2180, NM(493), SITE(19009))})}; invoke(t29616, NM(2), SITE(19010), t29617, uint32_t(1)); }); });
}
if ((less(Z7_18797, Value(24.75), 1) && (!equal(p2_18802, q2_18803) || (less(z_18773->v, Value(24.75), 2) && (({ Value t29618 = x_18772->v; less(t29618, get(G.H_2180, NM(60), SITE(19011)), 1); }) && ({ Value t29619 = x_18772->v; less(t29619, get(G.H_2180, NM(129), SITE(19012)), 0); })))))) {
(void)({ const Value t29620 = out10_18770; ({ const Value t29621[] = {listed({q2_18803, get(G.H_2180, NM(493), SITE(19013))})}; invoke(t29620, NM(2), SITE(19014), t29621, uint32_t(1)); }); });
}
}
}
}
}
(void)({ const Value t29622 = out10_18770; ({ const Value t29623[] = {p_18795}; invoke(t29622, NM(2), SITE(19015), t29623, uint32_t(1)); }); });
(void)(x_18772->v = X_18796);
(void)(z_18773->v = Z7_18797);
}
}
return out10_18770;
}
// function 72671
Value w1957(const Call& c) { Globals& G = *now_; (void)c;     Value p_19228 = c[0]; 
return ({ const Value t30812[] = {p_19228, Value(72.0)}; call(G.cells_2259, undefined, t30812, uint32_t(2)); });
}
// inside13 74431
bool f1987(double l_19918, Value r4_19919, Value stay_19876, Value carX_19869, double half0_19890, Value box11_19858, Value right2_19859) { 
return (truthy(stay_19876) ? (less(r4_19919, Value((num(carX_19869) - half0_19890)), 1) && less(Value(l_19918), add(carX_19869, Value(half0_19890)), 0)) : (less(r4_19919, get(box11_19858, NM(7), SITE(20659)), 1) && less(Value(l_19918), right2_19859, 0)));
}
// sunAt 75477
Value f2018(Value world_20267, double day17_20268, double el2_20269) { 

return listed({f2020(0.3, 12.5, world_20267, day17_20268, el2_20269), f2020(12.5, 23.9, world_20267, day17_20268, el2_20269)});
}
// f3 75478
double f2019(double h4_20272, Value world_20267, double day17_20268, double el2_20269) { Globals& G = *now_; 
return (({ Value t32543 = get(get(({ const Value t32541 = world_20267; ({ const Value t32542[] = {Value(((day17_20268 * 24.0) + h4_20272))}; invoke(t32541, NM(602), SITE(21088), t32542, uint32_t(1)); }); }), NM(575), SITE(21089)), NM(605), SITE(21090)); (num(t32543) / G.RAD6_2336); }) - el2_20269);
}
// function 76590
Value w2031(const Call& c) { (void)c;     Value a2_20355 = c[0]; Value b_20356 = c[1]; 
return (({ Value t32690 = element(b_20356, 0.0); less(t32690, add(element(a2_20355, 0.0), Value(0.001)), 1); }) ? b_20356 : a2_20355);
}
// e0 79856
double f2139(Value X_21112, Value world_21088, Value noise4_21097, Value sd_21101, Value calm2_21107) { Globals& G = *now_; 
return ({ double t34249 = ({ double t34247 = (num(({ const Value t34243[] = {({ const Value t34244 = world_21088; ({ const Value t34245[] = {X_21112}; invoke(t34244, NM(497), SITE(22069), t34245, uint32_t(1)); }); })}; call(G.nearOf_298, undefined, t34243, uint32_t(1)); })) - 0.25); (t34247 - (0.55 * num(({ const Value t34246[] = {sd_21101, Value(1741.0), Value((num(X_21112) / 7.0))}; call(noise4_21097, undefined, t34246, uint32_t(3)); })))); }); (t34249 - ((0.3 * num(({ const Value t34248[] = {sd_21101, Value(1742.0), Value((num(X_21112) / 1.9))}; call(noise4_21097, undefined, t34248, uint32_t(3)); }))) * num(calm2_21107))); });
}
Value w2139(const Call& c) { (void)c; const Value world_21088 = c.fn->held_()[0]; const Value noise4_21097 = c.fn->held_()[1]; const Value sd_21101 = c.fn->held_()[2]; const Value calm2_21107 = c.fn->held_()[3]; return Value(f2139(c[0], world_21088, noise4_21097, sd_21101, calm2_21107)); }
// lightning 81826
Value f2259(Value world_22011, Value land2_22012, Value time_22013, Value here3_22014) { 
double often3_22015 = (({ Value t35761 = get(here3_22014, NM(1262), SITE(22812)); !equal(t35761, ({ 0.0; undefined; })); }) ? (0.75 * num(get(here3_22014, NM(1262), SITE(22808)))) : ((less(get(here3_22014, NM(489), SITE(22810)), Value(0.75), 0) || less(get(here3_22014, NM(490), SITE(22811)), Value(7.0), 0)) ? 0.0 : (0.5 * (num(get(here3_22014, NM(489), SITE(22809))) - 0.55))));
if ((often3_22015 <= 0.0)) {
return null;
}
double n3_22016 = std::floor((num(time_22013) / 11.0));
if (less(f2260(1300.0, world_22011, n3_22016), Value(often3_22015), 1)) {
return null;
}
double u_22018 = ({ double t35762 = (num(time_22013) - (n3_22016 * 11.0)); (t35762 - (9.0 * num(f2260(1301.0, world_22011, n3_22016)))); });
if (((u_22018 < 0.0) || (u_22018 > 0.55))) {
return null;
}
double dist_22019 = (700.0 + (7000.0 * Jpow(num(f2260(1302.0, world_22011, n3_22016)), 1.4)));
if (!equal(get(land2_22012, NM(1451), SITE(22813)), Value(n3_22016))) {
{
(void)({ const double t35763 = n3_22016; set(land2_22012, NM(1451), Value(t35763), SITE(22814)); t35763; });
(void)({ const Value t35766 = ({ const Value t35765 = land2_22012; Value t35764 = get(t35765, NM(1449), SITE(22815)); if (!truthy(t35764)) { t35764 = Value(array()); set(t35765, NM(1449), t35764, SITE(22816)); } t35764; }); ({ const Value t35767[] = {made(SHAPE(422), {TX(1965), Value(dist_22019), Value(((num(f2260(1303.0, world_22011, n3_22016)) * 1.6) - 0.8))})}; invoke(t35766, NM(2), SITE(22817), t35767, uint32_t(1)); }); });
}
}
return made(SHAPE(423), {f2260(1303.0, world_22011, n3_22016), Value(dist_22019), Value((std::exp(((-u_22018) * 7.0)) * (((u_22018 > 0.12) && (u_22018 < 0.2)) ? 0.25 : 1.0))), Value(n3_22016)});
}
// at19 82245
Value f2267(double u_22362, Value v2_22363, Value w__22364, double al_22365, Value g_22342, Value sky4_22338, Value body3_22336, Value rim4_22337, double full_22339, double hide_22341) { Globals& G = *now_; 
return ({ const Value t37288 = g_22342; ({ const Value t37289[] = {Value(u_22362), ({ const Value t37290[] = {({ const Value t37291[] = {sky4_22338, ({ const Value t37292[] = {body3_22336, rim4_22337, v2_22363}; call(G.mixc3_2555, undefined, t37292, uint32_t(3)); }), Value((full_22339 * num(w__22364)))}; call(G.mixc3_2555, undefined, t37291, uint32_t(3)); }), Value((al_22365 * hide_22341))}; call(G.css2_2554, undefined, t37290, uint32_t(2)); })}; invoke(t37288, NM(45), SITE(23906), t37289, uint32_t(2)); }); });
}
// mouth2 83188
Value f2319(Value X_22792, Value za_22793, Value zb_22794, Value Ha_22795, Value Hb_22796, Box* PX_22057, Box* PY_22058, Box* carX_22052, Box* s2_22044, Box* f3_22042, Box* dz_22034, Box* yh_22054, Box* H0_22051) { 

return listed({f2320((-3.4), za_22793, ({ const Value t38173[] = {Value((num(X_22792) - 3.4))}; call(Ha_22795, undefined, t38173, uint32_t(1)); }), PX_22057, X_22792, PY_22058, carX_22052, s2_22044, f3_22042, dz_22034, yh_22054, H0_22051), f2320(3.4, za_22793, ({ const Value t38174[] = {add(X_22792, Value(3.4))}; call(Ha_22795, undefined, t38174, uint32_t(1)); }), PX_22057, X_22792, PY_22058, carX_22052, s2_22044, f3_22042, dz_22034, yh_22054, H0_22051), f2320(3.4, zb_22794, ({ const Value t38175[] = {add(X_22792, Value(3.4))}; call(Hb_22796, undefined, t38175, uint32_t(1)); }), PX_22057, X_22792, PY_22058, carX_22052, s2_22044, f3_22042, dz_22034, yh_22054, H0_22051), f2320((-3.4), zb_22794, ({ const Value t38176[] = {Value((num(X_22792) - 3.4))}; call(Hb_22796, undefined, t38176, uint32_t(1)); }), PX_22057, X_22792, PY_22058, carX_22052, s2_22044, f3_22042, dz_22034, yh_22054, H0_22051)});
}
// fronts14 83717
Value f2368(Box* f3_22042, Box* dz_22034, Box* s2_22044, Box* carX_22052, Value box11_22022, Box* right2_22056, Box* smear_22123, Value world_22023, Box* near15_22173, Box* clearOf_22180, Box* PX_22057, Box* PY_22058, Box* line10_22118, Box* c2_22021, Box* L5_22079, Box* hour_22097, Box* win3_22101, Box* yh_22054, Box* H0_22051, Value st6_22024, Box* keep4_22133, Box* big4_22126, Box* turn8_22038, Box* sunX_22063, Box* view10_22059, Box* along4_22253, Box* inTunnel_22139, Box* land2_22039, Box* v_22031, Box* vel_22030, Box* k_22041, Box* bot_22055, Box* X0_22157, Box* X1_22158, Box* pale2_22117, Box* white2_22073, Box* here3_22049, Box* here__22077, Box* time_22036, Box* sky3_22060, Box* lamps4_22092, Box* lampK_22089, Box* glare2_22096, Box* thick_22098, Box* dew_22125, Box* doy_22068, Box* sunEl_22061, Box* bare6_22070, Box* autumn2_22069, Box* snow2_22071, Box* ra_22074, Box* rb_22075, Box* rt_22076, Box* RG_22035, Box* now4_22104, Box* own9_22029, Box* len3_22040, Box* water5_22138, Box* seaNow_22147, Box* FARS2_22152, Box* motor_22153, Box* tone3_22122, Box* across4_22205, Box* airy2_22120, Box* frost_22112, Box* dry6_22113, Box* ground8_22115, Box* rock3_22116, Box* ride6_22290, Box* veh_22292, Box* folk4_22246, Box* lives_22242, Box* herd_22250, Box* animal_22248, Box* stroll2_22247, Box* looks_22245, Box* dust2_22251, Box* blinkOn_22252, Box* headlamp_22294, Box* kit__22129) { Globals& G = *now_; 
double z_23155 = 60.0; double m3_23156 = (num(f3_22042->v) / num(add(Value(z_23155), dz_22034->v))); double G22_23157 = 17.0; double a2_23158 = std::floor((((num(s2_22044->v) - ((num(carX_22052->v) - num(get(box11_22022, NM(7), SITE(24788)))) / m3_23156)) - 30.0) / G22_23157)); double b_23159 = std::ceil((num(add(add(s2_22044->v, Value(((num(right2_22056->v) - num(carX_22052->v)) / m3_23156))), Value(12.0))) / G22_23157)); double blur3_23160 = (num(smear_22123->v) * m3_23156);
{ Box* i_23161 = box(Value(a2_23158));
for (bool t38998 = false;; t38998 = true) { if (t38998) { i_23161 = box(i_23161->v); (i_23161->v = Value((num(i_23161->v) + 1.0)));
 } if (!less(i_23161->v, Value(b_23159), 2)) break;
{
double X_23162 = (num(i_23161->v) * G22_23157); Value t_23164 = ({ const Value t38999[] = {made(SHAPE(467), {world_22023, near15_22173->v}), Value(X_23162)}; call(G.homeAt_1029, undefined, t38999, uint32_t(2)); });
if (((!truthy(t_23164) || less(f2369(0.0, world_22023, i_23161), Value(0.66), 1)) || !f2629(Value((X_23162 + 8.0)), Value(24.0), near15_22173))) {
continue;
}
double W9_23165 = ((10.0 + (6.0 * num(f2369(1.0, world_22023, i_23161)))) * m3_23156); double fl_23166 = (1.0 + double(i32((num(f2369(2.0, world_22023, i_23161)) * 3.0)) | i32(0.0))); double H7_23167 = (((fl_23166 * 2.9) + 0.8) * m3_23156); Value x_23168 = f2571(Value(X_23162), Value(z_23155), carX_22052, s2_22044, f3_22042, dz_22034); double y_23169 = (f2572(({ const Value t39000 = world_22023; ({ const Value t39001[] = {Value((X_23162 + 7.0))}; invoke(t39000, NM(42), SITE(24789), t39001, uint32_t(1)); }); }), Value(z_23155), yh_22054, H0_22051, f3_22042, dz_22034) + 2.0); Value gable_23170 = f2369(3.0, world_22023, i_23161); double roof6_23171 = (less(gable_23170, Value(0.75), 0) ? ((2.2 + (2.4 * num(f2369(4.0, world_22023, i_23161)))) * m3_23156) : (0.5 * m3_23156)); Value wall6_23172 = ({ Value t39002 = listed({listed({Value(158.0), Value(146.0), Value(124.0)}), listed({Value(140.0), Value(132.0), Value(122.0)}), listed({Value(150.0), Value(116.0), Value(96.0)}), listed({Value(170.0), Value(166.0), Value(152.0)}), listed({Value(126.0), Value(132.0), Value(134.0)})}); element(t39002, double(i32((num(f2369(5.0, world_22023, i_23161)) * 5.0)) | i32(0.0))); }); Value ink2_23173 = ({ const Value t39003[] = {line10_22118->v, Value(0.55)}; call(G.css2_2554, undefined, t39003, uint32_t(2)); });
(void)({ const Value t39004 = ink2_23173; set(c2_22021->v, NM(289), t39004, SITE(24790)); t39004; });
(void)({ const double t39005 = 1.0; set(c2_22021->v, NM(290), Value(t39005), SITE(24791)); t39005; });
if (truthy(({ const Value t39006 = get(get(world_22023, NM(104), SITE(24792)), NM(658), SITE(24793)); !truthy(t39006) ? t39006 : Value(less(f2369(9.0, world_22023, i_23161), Value(0.42), 0)); }))) {
{
(void)({ const Value t39007 = get(world_22023, NM(104), SITE(24794)); ({ const Value t39008[] = {f2594(st6_22024, keep4_22133, big4_22126, turn8_22038, sunX_22063, view10_22059, along4_22253, inTunnel_22139, c2_22021, box11_22022, right2_22056, world_22023, land2_22039, s2_22044, v_22031, vel_22030, f3_22042, k_22041, dz_22034, PX_22057, PY_22058, H0_22051, yh_22054, bot_22055, X0_22157, X1_22158, L5_22079, line10_22118, pale2_22117, white2_22073, here3_22049, here__22077, time_22036, sky3_22060, lamps4_22092, lampK_22089, glare2_22096, thick_22098, win3_22101, hour_22097, dew_22125, doy_22068, sunEl_22061, bare6_22070, autumn2_22069, snow2_22071, ra_22074, rb_22075, rt_22076, RG_22035, now4_22104, own9_22029, len3_22040, water5_22138, seaNow_22147, FARS2_22152, motor_22153, tone3_22122, across4_22205, airy2_22120, frost_22112, dry6_22113, ground8_22115, rock3_22116, smear_22123, ride6_22290, veh_22292, folk4_22246, lives_22242, herd_22250, animal_22248, stroll2_22247, looks_22245, dust2_22251, blinkOn_22252, headlamp_22294, near15_22173, clearOf_22180, kit__22129), x_23168, Value(y_23169), Value(m3_23156), made(SHAPE(468), {Value((7.4 + (2.0 * num(f2369(1.0, world_22023, i_23161))))), Value(2.0), ({ Value t39009 = get(world_22023, NM(492), SITE(24795)); add(t39009, Value((num(i_23161->v) * 7.0))); })})}; invoke(t39007, NM(658), SITE(24796), t39008, uint32_t(5)); }); });
continue;
}
}
(void)({ const Value t39010 = c2_22021->v; invoke(t39010, NM(119), SITE(24797), nullptr, uint32_t(0)); });
(void)({ const Value t39011 = c2_22021->v; ({ const Value t39012[] = {x_23168, Value((y_23169 - H7_23167)), Value(W9_23165), Value(H7_23167)}; invoke(t39011, NM(120), SITE(24798), t39012, uint32_t(4)); }); });
(void)({ Value t39018 = c2_22021->v; ({ const Value t39017 = ({ const Value t39013[] = {({ const Value t39014[] = {({ const Value t39015 = L5_22079->v; ({ const Value t39016[] = {wall6_23172}; invoke(t39015, NM(193), SITE(24799), t39016, uint32_t(1)); }); }), get(L5_22079->v, NM(104), SITE(24800)), Value(0.2)}; call(G.mixc3_2555, undefined, t39014, uint32_t(3)); })}; call(G.css2_2554, undefined, t39013, uint32_t(1)); }); set(t39018, NM(27), t39017, SITE(24801)); t39017; }); });
(void)({ const Value t39019 = c2_22021->v; invoke(t39019, NM(204), SITE(24802), nullptr, uint32_t(0)); });
(void)({ const Value t39020 = c2_22021->v; invoke(t39020, NM(291), SITE(24803), nullptr, uint32_t(0)); });
(void)({ const Value t39021 = c2_22021->v; invoke(t39021, NM(119), SITE(24804), nullptr, uint32_t(0)); });
if (less(gable_23170, Value(0.3), 0)) {
{
(void)({ const Value t39022 = c2_22021->v; ({ const Value t39023[] = {Value((num(x_23168) - (0.4 * m3_23156))), Value((y_23169 - H7_23167))}; invoke(t39022, NM(326), SITE(24805), t39023, uint32_t(2)); }); });
(void)({ const Value t39024 = c2_22021->v; ({ const Value t39025[] = {add(x_23168, Value((W9_23165 / 2.0))), Value(((y_23169 - H7_23167) - (roof6_23171 * 1.3)))}; invoke(t39024, NM(276), SITE(24806), t39025, uint32_t(2)); }); });
(void)({ const Value t39026 = c2_22021->v; ({ const Value t39027[] = {add(add(x_23168, Value(W9_23165)), Value((0.4 * m3_23156))), Value((y_23169 - H7_23167))}; invoke(t39026, NM(276), SITE(24807), t39027, uint32_t(2)); }); });
}
} else {
if (less(gable_23170, Value(0.75), 0)) {
{
(void)({ const Value t39028 = c2_22021->v; ({ const Value t39029[] = {Value((num(x_23168) - (0.4 * m3_23156))), Value((y_23169 - H7_23167))}; invoke(t39028, NM(326), SITE(24808), t39029, uint32_t(2)); }); });
(void)({ const Value t39030 = c2_22021->v; ({ const Value t39031[] = {add(x_23168, Value((0.9 * m3_23156))), Value(((y_23169 - H7_23167) - roof6_23171))}; invoke(t39030, NM(276), SITE(24809), t39031, uint32_t(2)); }); });
(void)({ const Value t39032 = c2_22021->v; ({ const Value t39033[] = {Value((num(add(x_23168, Value(W9_23165))) - (0.9 * m3_23156))), Value(((y_23169 - H7_23167) - roof6_23171))}; invoke(t39032, NM(276), SITE(24810), t39033, uint32_t(2)); }); });
(void)({ const Value t39034 = c2_22021->v; ({ const Value t39035[] = {add(add(x_23168, Value(W9_23165)), Value((0.4 * m3_23156))), Value((y_23169 - H7_23167))}; invoke(t39034, NM(276), SITE(24811), t39035, uint32_t(2)); }); });
Value q2_23178 = add(x_23168, Value((W9_23165 * 0.72)));
(void)({ const Value t39036 = c2_22021->v; ({ const Value t39037[] = {q2_23178, Value(((y_23169 - H7_23167) - (roof6_23171 * 0.8)))}; invoke(t39036, NM(326), SITE(24812), t39037, uint32_t(2)); }); });
(void)({ const Value t39038 = c2_22021->v; ({ const Value t39039[] = {q2_23178, Value((((y_23169 - H7_23167) - roof6_23171) - (1.0 * m3_23156)))}; invoke(t39038, NM(276), SITE(24813), t39039, uint32_t(2)); }); });
(void)({ const Value t39040 = c2_22021->v; ({ const Value t39041[] = {add(q2_23178, Value((0.8 * m3_23156))), Value((((y_23169 - H7_23167) - roof6_23171) - (1.0 * m3_23156)))}; invoke(t39040, NM(276), SITE(24814), t39041, uint32_t(2)); }); });
(void)({ const Value t39042 = c2_22021->v; ({ const Value t39043[] = {add(q2_23178, Value((0.8 * m3_23156))), Value(((y_23169 - H7_23167) - (roof6_23171 * 0.8)))}; invoke(t39042, NM(276), SITE(24815), t39043, uint32_t(2)); }); });
}
} else {
(void)({ const Value t39044 = c2_22021->v; ({ const Value t39045[] = {Value((num(x_23168) - (0.2 * m3_23156))), Value(((y_23169 - H7_23167) - roof6_23171)), Value((W9_23165 + (0.4 * m3_23156))), Value(roof6_23171)}; invoke(t39044, NM(120), SITE(24816), t39045, uint32_t(4)); }); });
}
}
(void)({ const Value t39046 = c2_22021->v; invoke(t39046, NM(277), SITE(24817), nullptr, uint32_t(0)); });
(void)({ Value t39052 = c2_22021->v; ({ const Value t39051 = ({ const Value t39047[] = {({ const Value t39048[] = {({ const Value t39049 = L5_22079->v; ({ const Value t39050[] = {(less(gable_23170, Value(0.75), 0) ? listed({Value(128.0), Value(78.0), Value(62.0)}) : listed({Value(104.0), Value(106.0), Value(108.0)}))}; invoke(t39049, NM(651), SITE(24818), t39050, uint32_t(1)); }); }), get(L5_22079->v, NM(104), SITE(24819)), Value(0.2)}; call(G.mixc3_2555, undefined, t39048, uint32_t(3)); })}; call(G.css2_2554, undefined, t39047, uint32_t(1)); }); set(t39052, NM(27), t39051, SITE(24820)); t39051; }); });
(void)({ const Value t39053 = c2_22021->v; invoke(t39053, NM(204), SITE(24821), nullptr, uint32_t(0)); });
(void)({ const Value t39054 = c2_22021->v; invoke(t39054, NM(291), SITE(24822), nullptr, uint32_t(0)); });
double nw_23174 = Jmax(2.0, Jround(((W9_23165 / m3_23156) / 3.0))); bool shopF_23175 = less(f2369(6.0, world_22023, i_23161), Value(0.4), 0); double open__23176 = ({ double t39058 = ({ Value t39057 = ({ const Value t39055[] = {get(L5_22079->v, NM(630), SITE(24823)), f2369(8.0, world_22023, i_23161), Value(3.0), Value((-2.0)), Value(0.5)}; call(G.lampAt_2590, undefined, t39055, uint32_t(5)); }); (num(t39057) * (1.0 - (0.8 * num(({ const Value t39056[] = {hour_22097->v, add(Value(22.0), f2369(9.0, world_22023, i_23161)), add(Value(22.1), f2369(9.0, world_22023, i_23161))}; call(G.ease_267, undefined, t39056, uint32_t(3)); }))))); }); (t39058 * (less(hour_22097->v, add(Value(5.0), f2369(9.0, world_22023, i_23161)), 0) ? 0.2 : 1.0)); });
{ double u_23179 = 0.0;
for (; (u_23179 < fl_23166); (u_23179 = (u_23179 + 1.0))) {
{ double j_23180 = 0.0;
for (; (j_23180 < nw_23174); (j_23180 = (j_23180 + 1.0))) {
{
double wx_23181 = (num(add(x_23168, Value(((W9_23165 * (j_23180 + 0.5)) / nw_23174)))) - (0.55 * m3_23156)); double wy_23182 = (y_23169 - (((u_23179 * 2.9) + 2.3) * m3_23156)); Value on14_23183 = ({ const Value t39061[] = {({ const Value t39062[] = {i_23161->v, Value(j_23180), Value((u_23179 + 7.0))}; call(G.hash_268, undefined, t39062, uint32_t(3)); }), ({ const Value t39063[] = {i_23161->v, Value(j_23180), Value((u_23179 + 8.0))}; call(G.hash_268, undefined, t39063, uint32_t(3)); })}; call(win3_22101->v, undefined, t39061, uint32_t(2)); });
if ((!truthy(u_23179) && shopF_23175)) {
continue;
}
(void)({ Value t39070 = c2_22021->v; ({ const Value t39069 = ({ const Value t39064[] = {({ const Value t39065[] = {({ const Value t39066[] = {({ const Value t39067 = L5_22079->v; ({ const Value t39068[] = {listed({Value(70.0), Value(84.0), Value(94.0)})}; invoke(t39067, NM(193), SITE(24824), t39068, uint32_t(1)); }); }), get(L5_22079->v, NM(104), SITE(24825)), Value(0.3)}; call(G.mixc3_2555, undefined, t39066, uint32_t(3)); }), G.WARM11_2630, Value((0.85 * num(on14_23183)))}; call(G.mixc3_2555, undefined, t39065, uint32_t(3)); })}; call(G.css2_2554, undefined, t39064, uint32_t(1)); }); set(t39070, NM(27), t39069, SITE(24826)); t39069; }); });
(void)({ const Value t39071 = c2_22021->v; ({ const Value t39072[] = {Value(wx_23181), Value(wy_23182), Value((1.1 * m3_23156)), Value((1.35 * m3_23156))}; invoke(t39071, NM(46), SITE(24827), t39072, uint32_t(4)); }); });
if (truthy(({ const bool t39073 = (blur3_23160 < 9.0); !t39073 ? Value(t39073) : Value(u_23179); }))) {
(void)({ const Value t39074 = c2_22021->v; ({ const Value t39075[] = {Value(wx_23181), Value(wy_23182), Value((1.1 * m3_23156)), Value((1.35 * m3_23156))}; invoke(t39074, NM(637), SITE(24828), t39075, uint32_t(4)); }); });
}
}
} }
} }
if (shopF_23175) {
{
(void)({ Value t39081 = c2_22021->v; ({ const Value t39080 = ({ const Value t39076[] = {({ const Value t39077[] = {({ const Value t39078 = L5_22079->v; ({ const Value t39079[] = {listed({Value(84.0), Value(98.0), Value(106.0)})}; invoke(t39078, NM(193), SITE(24829), t39079, uint32_t(1)); }); }), G.WARM11_2630, Value((0.55 * open__23176))}; call(G.mixc3_2555, undefined, t39077, uint32_t(3)); })}; call(G.css2_2554, undefined, t39076, uint32_t(1)); }); set(t39081, NM(27), t39080, SITE(24830)); t39080; }); });
(void)({ const Value t39082 = c2_22021->v; ({ const Value t39083[] = {add(x_23168, Value((0.6 * m3_23156))), Value((y_23169 - (2.4 * m3_23156))), Value((W9_23165 - (1.2 * m3_23156))), Value((2.0 * m3_23156))}; invoke(t39082, NM(46), SITE(24831), t39083, uint32_t(4)); }); });
(void)({ Value t39089 = c2_22021->v; ({ const Value t39088 = ({ const Value t39084[] = {({ const Value t39085 = L5_22079->v; ({ const Value t39086[] = {({ Value t39087 = listed({listed({Value(150.0), Value(60.0), Value(50.0)}), listed({Value(60.0), Value(104.0), Value(84.0)}), listed({Value(60.0), Value(84.0), Value(130.0)})}); element(t39087, double(i32((num(f2369(7.0, world_22023, i_23161)) * 3.0)) | i32(0.0))); })}; invoke(t39085, NM(193), SITE(24832), t39086, uint32_t(1)); }); })}; call(G.css2_2554, undefined, t39084, uint32_t(1)); }); set(t39089, NM(27), t39088, SITE(24833)); t39088; }); });
(void)({ const Value t39090 = c2_22021->v; invoke(t39090, NM(119), SITE(24834), nullptr, uint32_t(0)); });
(void)({ const Value t39091 = c2_22021->v; ({ const Value t39092[] = {add(x_23168, Value((0.4 * m3_23156))), Value((y_23169 - (2.9 * m3_23156)))}; invoke(t39091, NM(326), SITE(24835), t39092, uint32_t(2)); }); });
(void)({ const Value t39093 = c2_22021->v; ({ const Value t39094[] = {Value((num(add(x_23168, Value(W9_23165))) - (0.4 * m3_23156))), Value((y_23169 - (2.9 * m3_23156)))}; invoke(t39093, NM(276), SITE(24836), t39094, uint32_t(2)); }); });
(void)({ const Value t39095 = c2_22021->v; ({ const Value t39096[] = {add(x_23168, Value(W9_23165)), Value((y_23169 - (2.3 * m3_23156)))}; invoke(t39095, NM(276), SITE(24837), t39096, uint32_t(2)); }); });
(void)({ const Value t39097 = c2_22021->v; ({ const Value t39098[] = {x_23168, Value((y_23169 - (2.3 * m3_23156)))}; invoke(t39097, NM(276), SITE(24838), t39098, uint32_t(2)); }); });
(void)({ const Value t39099 = c2_22021->v; invoke(t39099, NM(204), SITE(24839), nullptr, uint32_t(0)); });
}
}
}
} }
return undefined;
}
Value w2368(const Call& c) { (void)c; Box* f3_22042 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* dz_22034 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* s2_22044 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* carX_22052 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value box11_22022 = c.fn->held_()[4]; Box* right2_22056 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* smear_22123 = reinterpret_cast<Box*>(c.fn->held_()[6].b); const Value world_22023 = c.fn->held_()[7]; Box* near15_22173 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* clearOf_22180 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* PX_22057 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* PY_22058 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* line10_22118 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* c2_22021 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* L5_22079 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* hour_22097 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* win3_22101 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* yh_22054 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* H0_22051 = reinterpret_cast<Box*>(c.fn->held_()[18].b); const Value st6_22024 = c.fn->held_()[19]; Box* keep4_22133 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* big4_22126 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* turn8_22038 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* sunX_22063 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* view10_22059 = reinterpret_cast<Box*>(c.fn->held_()[24].b); Box* along4_22253 = reinterpret_cast<Box*>(c.fn->held_()[25].b); Box* inTunnel_22139 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* land2_22039 = reinterpret_cast<Box*>(c.fn->held_()[27].b); Box* v_22031 = reinterpret_cast<Box*>(c.fn->held_()[28].b); Box* vel_22030 = reinterpret_cast<Box*>(c.fn->held_()[29].b); Box* k_22041 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* bot_22055 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* X0_22157 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* X1_22158 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* pale2_22117 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* white2_22073 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* here3_22049 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* here__22077 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* time_22036 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* sky3_22060 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* lamps4_22092 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* lampK_22089 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* glare2_22096 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* thick_22098 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* dew_22125 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* doy_22068 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* sunEl_22061 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* bare6_22070 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* autumn2_22069 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* snow2_22071 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* ra_22074 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* rb_22075 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* rt_22076 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* RG_22035 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* now4_22104 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* own9_22029 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* len3_22040 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* water5_22138 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* seaNow_22147 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* FARS2_22152 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* motor_22153 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* tone3_22122 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* across4_22205 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* airy2_22120 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* frost_22112 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* dry6_22113 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* ground8_22115 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* rock3_22116 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* ride6_22290 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* veh_22292 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* folk4_22246 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* lives_22242 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* herd_22250 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* animal_22248 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* stroll2_22247 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* looks_22245 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* dust2_22251 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* blinkOn_22252 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* headlamp_22294 = reinterpret_cast<Box*>(c.fn->held_()[78].b); Box* kit__22129 = reinterpret_cast<Box*>(c.fn->held_()[79].b); return Value(f2368(f3_22042, dz_22034, s2_22044, carX_22052, box11_22022, right2_22056, smear_22123, world_22023, near15_22173, clearOf_22180, PX_22057, PY_22058, line10_22118, c2_22021, L5_22079, hour_22097, win3_22101, yh_22054, H0_22051, st6_22024, keep4_22133, big4_22126, turn8_22038, sunX_22063, view10_22059, along4_22253, inTunnel_22139, land2_22039, v_22031, vel_22030, k_22041, bot_22055, X0_22157, X1_22158, pale2_22117, white2_22073, here3_22049, here__22077, time_22036, sky3_22060, lamps4_22092, lampK_22089, glare2_22096, thick_22098, dew_22125, doy_22068, sunEl_22061, bare6_22070, autumn2_22069, snow2_22071, ra_22074, rb_22075, rt_22076, RG_22035, now4_22104, own9_22029, len3_22040, water5_22138, seaNow_22147, FARS2_22152, motor_22153, tone3_22122, across4_22205, airy2_22120, frost_22112, dry6_22113, ground8_22115, rock3_22116, ride6_22290, veh_22292, folk4_22246, lives_22242, herd_22250, animal_22248, stroll2_22247, looks_22245, dust2_22251, blinkOn_22252, headlamp_22294, kit__22129)); }
// function 84044
Value w2394(const Call& c) { (void)c;   Box* c2_22021 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return ({ const Value t39573 = c2_22021->v; invoke(t39573, NM(204), SITE(25157), nullptr, uint32_t(0)); });
}
// animal 84959
Value f2450(Value k2_23815, Value X_23816, Value z_23817, Value o_23818, Box* note2_22127, Box* c2_22021, Box* PX_22057, Value box11_22022, Box* right2_22056, Box* f3_22042, Box* dz_22034, Box* PY_22058, Value world_22023, Box* land2_22039, Box* tone3_22122, Box* L5_22079, Box* airy2_22120, Box* time_22036, Box* line10_22118, Box* WX_22080, Box* here3_22049, Box* carX_22052, Box* s2_22044, Box* yh_22054, Box* H0_22051, Value st6_22024, Box* keep4_22133, Box* big4_22126, Box* turn8_22038, Box* sunX_22063, Box* view10_22059, Box* along4_22253, Box* inTunnel_22139, Box* v_22031, Box* vel_22030, Box* k_22041, Box* bot_22055, Box* X0_22157, Box* X1_22158, Box* pale2_22117, Box* white2_22073, Box* here__22077, Box* sky3_22060, Box* lamps4_22092, Box* lampK_22089, Box* glare2_22096, Box* thick_22098, Box* win3_22101, Box* hour_22097, Box* dew_22125, Box* doy_22068, Box* sunEl_22061, Box* bare6_22070, Box* autumn2_22069, Box* snow2_22071, Box* ra_22074, Box* rb_22075, Box* rt_22076, Box* RG_22035, Box* now4_22104, Box* own9_22029, Box* len3_22040, Box* water5_22138, Box* seaNow_22147, Box* FARS2_22152, Box* motor_22153, Box* across4_22205, Box* frost_22112, Box* dry6_22113, Box* ground8_22115, Box* rock3_22116, Box* smear_22123, Box* ride6_22290, Box* veh_22292, Box* folk4_22246, Box* lives_22242, Box* herd_22250, Box* animal_22248, Box* stroll2_22247, Box* looks_22245, Box* dust2_22251, Box* blinkOn_22252, Box* headlamp_22294, Box* near15_22173, Box* clearOf_22180, Box* kit__22129) { Globals& G = *now_; 
if (truthy(note2_22127->v)) {
return ({ ({ const Value t40949 = note2_22127->v; ({ const Value t40950[] = {listed({k2_23815, X_23816, z_23817, o_23818, get(c2_22021->v, NM(30), SITE(25955))})}; invoke(t40949, NM(2), SITE(25956), t40950, uint32_t(1)); }); }); undefined; });
}
Value x_23819 = f2571(X_23816, z_23817, carX_22052, s2_22044, f3_22042, dz_22034);
if ((less(x_23819, Value((num(get(box11_22022, NM(7), SITE(25957))) - 40.0)), 0) || less(x_23819, add(right2_22056->v, Value(40.0)), 1))) {
return undefined;
}
double m3_23820 = ({ double t40951 = (num(f3_22042->v) / num(add(z_23817, dz_22034->v))); (t40951 * num(get(G.FINE_1859, NM(302), SITE(25958)))); }); Value y_23821 = ({ const Value t40957 = get(o_23818, NM(8), SITE(25959)); !t40957.none() ? t40957 : Value(({ double t40956 = f2572((less(z_23817, Value(52.0), 0) ? ({ const Value t40952 = world_22023; ({ const Value t40953[] = {X_23816}; invoke(t40952, NM(42), SITE(25960), t40953, uint32_t(1)); }); }) : ({ const Value t40954 = land2_22039->v; ({ const Value t40955[] = {X_23816, z_23817}; invoke(t40954, NM(81), SITE(25961), t40955, uint32_t(2)); }); })), z_23817, yh_22054, H0_22051, f3_22042, dz_22034); (t40956 + (less(z_23817, Value(52.0), 0) ? 0.0 : 1.0)); })); }); Value dim15_23822 = Value(function(w2451, "dim15", 1, {Value(reinterpret_cast<uint64_t>(tone3_22122), 0), z_23817, Value(reinterpret_cast<uint64_t>(L5_22079), 0), Value(reinterpret_cast<uint64_t>(ground8_22115), 0), Value(reinterpret_cast<uint64_t>(airy2_22120), 0), st6_22024, Value(reinterpret_cast<uint64_t>(here3_22049), 0)}, 2)); double far8_23823 = f2590(z_23817, st6_22024, here3_22049); Value B15_23824 = ({ const Value t40961 = ({ Value t40959; t40959 = ({ const Value t40960 = get(get(world_22023, NM(104), SITE(25962)), NM(1219), SITE(25963)); if (t40960.none()) goto L40958; element(t40960, k2_23815); }); L40958: t40959; }); truthy(t40961) ? t40961 : element(G.BEASTS_1948, k2_23815); });
if (less(get(L5_22079->v, NM(575), SITE(25964)), Value(0.05), 1)) {
{
(void)({ Value t40964 = c2_22021->v; ({ const Value t40963 = ({ const Value t40962[] = {G.BLACK8_2634, Value((0.28 * num(get(L5_22079->v, NM(575), SITE(25965)))))}; call(G.css2_2554, undefined, t40962, uint32_t(2)); }); set(t40964, NM(27), t40963, SITE(25966)); t40963; }); });
(void)({ const Value t40965 = c2_22021->v; invoke(t40965, NM(119), SITE(25967), nullptr, uint32_t(0)); });
(void)({ const Value t40966 = c2_22021->v; ({ const Value t40967[] = {x_23819, y_23821, Value((({ Value t40970 = ({ const Value t40968 = get(B15_23824, NM(62), SITE(25968)); truthy(t40968) ? t40968 : Value((less(get(B15_23824, NM(227), SITE(25969)), Value(1.0), 1) ? 1.05 : 0.5)); }); (num(t40970) * num(({ const Value t40969 = get(o_23818, NM(152), SITE(25970)); truthy(t40969) ? t40969 : Value(1.0); }))); }) * m3_23820)), Value(Jmax(0.9, (0.09 * m3_23820))), Value(0.0), Value(0.0), Value(G.TAU35_2617)}; invoke(t40966, NM(324), SITE(25971), t40967, uint32_t(7)); }); });
(void)({ const Value t40971 = c2_22021->v; invoke(t40971, NM(204), SITE(25972), nullptr, uint32_t(0)); });
}
}
Value g_23825 = (less(z_23817, Value(52.0), 0) ? Value(0.0) : ({ const Value t40972[] = {Value((({ Value t40977 = ({ const Value t40973 = land2_22039->v; ({ const Value t40974[] = {add(X_23816, Value(1.5)), z_23817}; invoke(t40973, NM(81), SITE(25973), t40974, uint32_t(2)); }); }); (num(t40977) - num(({ const Value t40975 = land2_22039->v; ({ const Value t40976[] = {Value((num(X_23816) - 1.5)), z_23817}; invoke(t40975, NM(81), SITE(25974), t40976, uint32_t(2)); }); }))); }) / 3.0)), Value((-0.5)), Value(0.5)}; call(G.clamp4_264, undefined, t40972, uint32_t(3)); }));
if (truthy(get(B15_23824, NM(451), SITE(25975)))) {
return ({ const Value t40978 = B15_23824; ({ const Value t40979[] = {c2_22021->v, x_23819, y_23821, Value(m3_23820), ({ Obj* t40980 = object(6); copyInto(t40980, o_23818); t40980->put(NM(502), time_22036->v); t40980->put(NM(380), Value((std::atan(num(g_23825)) * 0.5))); t40980->put(NM(372), Value(function(w2452, "tone", 1, {Value(reinterpret_cast<uint64_t>(tone3_22122), 0), z_23817, Value(reinterpret_cast<uint64_t>(L5_22079), 0), Value(reinterpret_cast<uint64_t>(ground8_22115), 0), Value(reinterpret_cast<uint64_t>(airy2_22120), 0), st6_22024, Value(reinterpret_cast<uint64_t>(here3_22049), 0)}, 2))); t40980->put(NM(49), ({ const Value t40981[] = {line10_22118->v, Value(((0.6 - (0.1 * num(get(L5_22079->v, NM(576), SITE(25976))))) * (1.0 - far8_23823)))}; call(G.css2_2554, undefined, t40981, uint32_t(2)); })); t40980->put(NM(4), Value(0.75)); Value{t40980}; })}; invoke(t40978, NM(451), SITE(25977), t40979, uint32_t(5)); }); });
}
(void)({ Value t40990 = c2_22021->v; f1145(t40990, k2_23815, x_23819, y_23821, Value(m3_23820), ({ Obj* t40982 = object(13); copyInto(t40982, o_23818); t40982->put(NM(502), time_22036->v); t40982->put(NM(168), (({ Value t40983 = get(o_23818, NM(80), SITE(25978)); !equal(t40983, ({ 0.0; undefined; })); }) ? dim15_23822 : ({ 0.0; undefined; }))); t40982->put(NM(193), dim15_23822); t40982->put(NM(380), Value((std::atan(num(g_23825)) * 0.8))); t40982->put(NM(204), f2451(get(o_23818, NM(178), SITE(25979)), undefined, tone3_22122, z_23817, L5_22079, ground8_22115, airy2_22120, st6_22024, here3_22049)); t40982->put(NM(239), f2451(get(o_23818, NM(178), SITE(25980)), Value(0.35), tone3_22122, z_23817, L5_22079, ground8_22115, airy2_22120, st6_22024, here3_22049)); t40982->put(NM(986), ({ const Value t40984 = get(o_23818, NM(986), SITE(25981)); !truthy(t40984) ? t40984 : f2451(get(o_23818, NM(986), SITE(25982)), undefined, tone3_22122, z_23817, L5_22079, ground8_22115, airy2_22120, st6_22024, here3_22049); })); t40982->put(NM(255), ({ const Value t40985 = get(o_23818, NM(255), SITE(25983)); !truthy(t40985) ? t40985 : f2451(get(o_23818, NM(255), SITE(25984)), undefined, tone3_22122, z_23817, L5_22079, ground8_22115, airy2_22120, st6_22024, here3_22049); })); t40982->put(NM(1010), ({ const Value t40986 = get(o_23818, NM(1010), SITE(25985)); !truthy(t40986) ? t40986 : f2451(TX(1787), undefined, tone3_22122, z_23817, L5_22079, ground8_22115, airy2_22120, st6_22024, here3_22049); })); t40982->put(NM(1012), f2451(({ const Value t40987 = get(o_23818, NM(1012), SITE(25986)); truthy(t40987) ? t40987 : TX(928); }), undefined, tone3_22122, z_23817, L5_22079, ground8_22115, airy2_22120, st6_22024, here3_22049)); t40982->put(NM(49), ({ const Value t40988[] = {({ const Value t40989[] = {line10_22118->v, f2453(get(o_23818, NM(178), SITE(25987)), L5_22079), Value(0.35)}; call(G.mixc3_2555, undefined, t40989, uint32_t(3)); }), Value(((0.75 - (0.3 * num(get(L5_22079->v, NM(576), SITE(25988))))) * (1.0 - far8_23823)))}; call(G.css2_2554, undefined, t40988, uint32_t(2)); })); t40982->put(NM(4), Value(0.75)); Value{t40982}; })); });
if (truthy(({ const Value t40991 = WX_22080->v; !truthy(t40991) ? t40991 : Value(less(get(here3_22049->v, NM(490), SITE(25989)), Value(3.0), 0)); }))) {
(void)({ const Value t40992 = WX_22080->v; ({ const Value t40993[] = {f2594(st6_22024, keep4_22133, big4_22126, turn8_22038, sunX_22063, view10_22059, along4_22253, inTunnel_22139, c2_22021, box11_22022, right2_22056, world_22023, land2_22039, s2_22044, v_22031, vel_22030, f3_22042, k_22041, dz_22034, PX_22057, PY_22058, H0_22051, yh_22054, bot_22055, X0_22157, X1_22158, L5_22079, line10_22118, pale2_22117, white2_22073, here3_22049, here__22077, time_22036, sky3_22060, lamps4_22092, lampK_22089, glare2_22096, thick_22098, win3_22101, hour_22097, dew_22125, doy_22068, sunEl_22061, bare6_22070, autumn2_22069, snow2_22071, ra_22074, rb_22075, rt_22076, RG_22035, now4_22104, own9_22029, len3_22040, water5_22138, seaNow_22147, FARS2_22152, motor_22153, tone3_22122, across4_22205, airy2_22120, frost_22112, dry6_22113, ground8_22115, rock3_22116, smear_22123, ride6_22290, veh_22292, folk4_22246, lives_22242, herd_22250, animal_22248, stroll2_22247, looks_22245, dust2_22251, blinkOn_22252, headlamp_22294, near15_22173, clearOf_22180, kit__22129), x_23819, y_23821, Value(m3_23820), ({ const Value t40994 = get(o_23818, NM(370), SITE(25990)); truthy(t40994) ? t40994 : Value(1.0); }), X_23816, B15_23824}; invoke(t40992, NM(1018), SITE(25991), t40993, uint32_t(7)); }); });
}
return undefined;
}
Value w2450(const Call& c) { (void)c; Box* note2_22127 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* c2_22021 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* PX_22057 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value box11_22022 = c.fn->held_()[3]; Box* right2_22056 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* f3_22042 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* dz_22034 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* PY_22058 = reinterpret_cast<Box*>(c.fn->held_()[7].b); const Value world_22023 = c.fn->held_()[8]; Box* land2_22039 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* tone3_22122 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* L5_22079 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* airy2_22120 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* time_22036 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* line10_22118 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* WX_22080 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* here3_22049 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* carX_22052 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* s2_22044 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* yh_22054 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* H0_22051 = reinterpret_cast<Box*>(c.fn->held_()[20].b); const Value st6_22024 = c.fn->held_()[21]; Box* keep4_22133 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* big4_22126 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* turn8_22038 = reinterpret_cast<Box*>(c.fn->held_()[24].b); Box* sunX_22063 = reinterpret_cast<Box*>(c.fn->held_()[25].b); Box* view10_22059 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* along4_22253 = reinterpret_cast<Box*>(c.fn->held_()[27].b); Box* inTunnel_22139 = reinterpret_cast<Box*>(c.fn->held_()[28].b); Box* v_22031 = reinterpret_cast<Box*>(c.fn->held_()[29].b); Box* vel_22030 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* k_22041 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* bot_22055 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* X0_22157 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* X1_22158 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* pale2_22117 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* white2_22073 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* here__22077 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* sky3_22060 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* lamps4_22092 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* lampK_22089 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* glare2_22096 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* thick_22098 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* win3_22101 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* hour_22097 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* dew_22125 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* doy_22068 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* sunEl_22061 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* bare6_22070 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* autumn2_22069 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* snow2_22071 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* ra_22074 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* rb_22075 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* rt_22076 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* RG_22035 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* now4_22104 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* own9_22029 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* len3_22040 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* water5_22138 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* seaNow_22147 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* FARS2_22152 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* motor_22153 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* across4_22205 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* frost_22112 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* dry6_22113 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* ground8_22115 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* rock3_22116 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* smear_22123 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* ride6_22290 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* veh_22292 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* folk4_22246 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* lives_22242 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* herd_22250 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* animal_22248 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* stroll2_22247 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* looks_22245 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* dust2_22251 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* blinkOn_22252 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* headlamp_22294 = reinterpret_cast<Box*>(c.fn->held_()[78].b); Box* near15_22173 = reinterpret_cast<Box*>(c.fn->held_()[79].b); Box* clearOf_22180 = reinterpret_cast<Box*>(c.fn->held_()[80].b); Box* kit__22129 = reinterpret_cast<Box*>(c.fn->held_()[81].b); return Value(f2450(c[0], c[1], c[2], c[3], note2_22127, c2_22021, PX_22057, box11_22022, right2_22056, f3_22042, dz_22034, PY_22058, world_22023, land2_22039, tone3_22122, L5_22079, airy2_22120, time_22036, line10_22118, WX_22080, here3_22049, carX_22052, s2_22044, yh_22054, H0_22051, st6_22024, keep4_22133, big4_22126, turn8_22038, sunX_22063, view10_22059, along4_22253, inTunnel_22139, v_22031, vel_22030, k_22041, bot_22055, X0_22157, X1_22158, pale2_22117, white2_22073, here__22077, sky3_22060, lamps4_22092, lampK_22089, glare2_22096, thick_22098, win3_22101, hour_22097, dew_22125, doy_22068, sunEl_22061, bare6_22070, autumn2_22069, snow2_22071, ra_22074, rb_22075, rt_22076, RG_22035, now4_22104, own9_22029, len3_22040, water5_22138, seaNow_22147, FARS2_22152, motor_22153, across4_22205, frost_22112, dry6_22113, ground8_22115, rock3_22116, smear_22123, ride6_22290, veh_22292, folk4_22246, lives_22242, herd_22250, animal_22248, stroll2_22247, looks_22245, dust2_22251, blinkOn_22252, headlamp_22294, near15_22173, clearOf_22180, kit__22129)); }
// zf 85328
Value f2466(Value X_23948, Value world_22023) { 
return add(f2615(X_23948, world_22023), Value(0.75));
}
// rail4 85452
Value f2488(Value a2_24031, Value b_24032, Value z__24033, Value up__24034, Value alpha_24035, Value tip2_24036, Box* X0_22157, Box* X1_22158, Box* f3_22042, Box* dz_22034, Box* c2_22021, Box* along4_22253, Box* PX_22057, Box* PY_22058, Value world_22023, Box* L5_22079, Box* pale2_22117, Box* smear_22123, Box* carX_22052, Box* s2_22044, Box* yh_22054, Box* H0_22051) { Globals& G = *now_; 
(void)(a2_24031 = Value(Jmax(num(a2_24031), num(X0_22157->v))));
(void)(b_24032 = Value(Jmin(num(b_24032), num(X1_22158->v))));
if (({ Value t41489 = b_24032; less(t41489, a2_24031, 2); })) {
return undefined;
}
Value zf_24037 = (equal(Value(kindOf(z__24033)), TX(543)) ? z__24033 : Value(function(w2489, "", 0, {z__24033}, 2))); Value z_24038 = ({ const Value t41490[] = {Value((num(({ Value t41491 = a2_24031; add(t41491, b_24032); })) / 2.0))}; call(zf_24037, undefined, t41490, uint32_t(1)); }); Value up6_24039 = up__24034; double m3_24041 = (num(f3_22042->v) / num(add(z_24038, dz_22034->v)));
(void)({ const Value t41492 = c2_22021->v; invoke(t41492, NM(119), SITE(26262), nullptr, uint32_t(0)); });
Value XS_24042 = ({ Value t41493 = a2_24031; f2458(t41493, b_24032, Value(3.0)); }); double n3_24043 = (num(lengthOf(XS_24042, SITE(26263))) - 1.0);
{ double i_24047 = 0.0;
for (; (i_24047 <= n3_24043); (i_24047 = (i_24047 + 1.0))) {
{
Value X_24048 = element(XS_24042, i_24047);
(void)({ const Value t41495 = c2_22021->v; const Value t41496 = element(t41495, (truthy(i_24047) ? TX(257) : TX(258))); ({ const Value t41497[] = {f2571(X_24048, ({ const Value t41498[] = {X_24048}; call(zf_24037, undefined, t41498, uint32_t(1)); }), carX_22052, s2_22044, f3_22042, dz_22034), Value(({ double t41503 = (num(({ Value t41501 = ({ const Value t41499 = world_22023; ({ const Value t41500[] = {X_24048}; invoke(t41499, NM(42), SITE(26264), t41500, uint32_t(1)); }); }); add(t41501, Value(f2490(X_24048, up__24034, tip2_24036))); })) - 0.16); f2572(Value(t41503), ({ const Value t41502[] = {X_24048}; call(zf_24037, undefined, t41502, uint32_t(1)); }), yh_22054, H0_22051, f3_22042, dz_22034); }))}; call(t41496, t41495, t41497, uint32_t(2)); }); });
}
} }
Value steel_24044 = ({ const Value t41504[] = {({ const Value t41505 = L5_22079->v; ({ const Value t41506[] = {listed({Value(158.0), Value(164.0), Value(168.0)})}; invoke(t41505, NM(193), SITE(26265), t41506, uint32_t(1)); }); }), pale2_22117->v, Value(0.3)}; call(G.mixc3_2555, undefined, t41504, uint32_t(3)); });
(void)({ Value t41510 = c2_22021->v; ({ const Value t41509 = ({ const Value t41507[] = {({ const Value t41508[] = {steel_24044, G.BLACK8_2634, Value(0.22)}; call(G.mixc3_2555, undefined, t41508, uint32_t(3)); }), alpha_24035}; call(G.css2_2554, undefined, t41507, uint32_t(2)); }); set(t41510, NM(289), t41509, SITE(26266)); t41509; }); });
(void)({ const double t41511 = Jmax(1.2, (0.31 * m3_24041)); set(c2_22021->v, NM(290), Value(t41511), SITE(26267)); t41511; });
(void)({ const Value t41512 = c2_22021->v; invoke(t41512, NM(291), SITE(26268), nullptr, uint32_t(0)); });
if ((m3_24041 > 5.0)) {
{
(void)({ Value t41515 = c2_22021->v; ({ const Value t41514 = ({ const Value t41513[] = {steel_24044, alpha_24035}; call(G.css2_2554, undefined, t41513, uint32_t(2)); }); set(t41515, NM(289), t41514, SITE(26269)); t41514; }); });
(void)({ const Value t41516 = c2_22021->v; invoke(t41516, NM(35), SITE(26270), nullptr, uint32_t(0)); });
for (Walk t41517(listed({listed({Value((-0.085)), Value(0.11)}), listed({Value(0.085), Value(0.11)})})); t41517.next();) { const Value t41518 = listOf(t41517.now()); Value e_24049 = element(t41518, 0.0); Value w2_24050 = element(t41518, 1.0);
{
(void)({ const Value t41519 = c2_22021->v; ({ const Value t41520[] = {Value(0.0), Value((num(e_24049) * m3_24041))}; invoke(t41519, NM(187), SITE(26271), t41520, uint32_t(2)); }); });
(void)({ Value t41522 = c2_22021->v; ({ const double t41521 = (num(w2_24050) * m3_24041); set(t41522, NM(290), Value(t41521), SITE(26272)); t41521; }); });
(void)({ const Value t41523 = c2_22021->v; invoke(t41523, NM(291), SITE(26273), nullptr, uint32_t(0)); });
(void)({ const Value t41524 = c2_22021->v; ({ const Value t41525[] = {Value(0.0), Value(((-num(e_24049)) * m3_24041))}; invoke(t41524, NM(187), SITE(26274), t41525, uint32_t(2)); }); });
}
}
(void)({ const Value t41526 = c2_22021->v; invoke(t41526, NM(40), SITE(26275), nullptr, uint32_t(0)); });
}
}
double fade2_24045 = (1.0 - num(({ const Value t41527[] = {Value((num(smear_22123->v) / 2.2))}; call(G.clamp4_264, undefined, t41527, uint32_t(1)); })));
if ((fade2_24045 > 0.03)) {
{
(void)({ const Value t41528 = c2_22021->v; invoke(t41528, NM(119), SITE(26276), nullptr, uint32_t(0)); });
{ double X_24051 = (std::ceil((num(a2_24031) / 4.0)) * 4.0);
for (; ({ double t41530 = X_24051; less(Value(t41530), b_24032, 0); }); (void)(X_24051 = (X_24051 + 4.0))) {
{
Value H7_24052 = ({ const Value t41531 = world_22023; ({ const Value t41532[] = {Value(X_24051)}; invoke(t41531, NM(42), SITE(26277), t41532, uint32_t(1)); }); }); Value x_24053 = ({ double t41534 = X_24051; f2571(Value(t41534), ({ const Value t41533[] = {Value(X_24051)}; call(zf_24037, undefined, t41533, uint32_t(1)); }), carX_22052, s2_22044, f3_22042, dz_22034); });
(void)({ const Value t41535 = c2_22021->v; ({ const Value t41536[] = {x_24053, Value(f2572(H7_24052, ({ const Value t41537[] = {Value(X_24051)}; call(zf_24037, undefined, t41537, uint32_t(1)); }), yh_22054, H0_22051, f3_22042, dz_22034))}; invoke(t41535, NM(326), SITE(26278), t41536, uint32_t(2)); }); });
(void)({ const Value t41538 = c2_22021->v; ({ const Value t41539[] = {x_24053, Value(({ Value t41541 = add(H7_24052, Value(Jmax(0.0, f2490(Value(X_24051), up__24034, tip2_24036)))); f2572(t41541, ({ const Value t41540[] = {Value(X_24051)}; call(zf_24037, undefined, t41540, uint32_t(1)); }), yh_22054, H0_22051, f3_22042, dz_22034); }))}; invoke(t41538, NM(276), SITE(26279), t41539, uint32_t(2)); }); });
}
} }
(void)({ Value t41547 = c2_22021->v; ({ const Value t41546 = ({ const Value t41542[] = {({ const Value t41543[] = {({ const Value t41544 = L5_22079->v; ({ const Value t41545[] = {listed({Value(134.0), Value(140.0), Value(144.0)})}; invoke(t41544, NM(193), SITE(26280), t41545, uint32_t(1)); }); }), pale2_22117->v, Value(0.25)}; call(G.mixc3_2555, undefined, t41543, uint32_t(3)); }), Value((num(alpha_24035) * fade2_24045))}; call(G.css2_2554, undefined, t41542, uint32_t(2)); }); set(t41547, NM(289), t41546, SITE(26281)); t41546; }); });
(void)({ const double t41548 = Jmax(0.8, (0.1 * m3_24041)); set(c2_22021->v, NM(290), Value(t41548), SITE(26282)); t41548; });
(void)({ const Value t41549 = c2_22021->v; invoke(t41549, NM(291), SITE(26283), nullptr, uint32_t(0)); });
}
}
return undefined;
}
Value w2488(const Call& c) { (void)c; Box* X0_22157 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* X1_22158 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* f3_22042 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* dz_22034 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* c2_22021 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* along4_22253 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* PX_22057 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* PY_22058 = reinterpret_cast<Box*>(c.fn->held_()[7].b); const Value world_22023 = c.fn->held_()[8]; Box* L5_22079 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* pale2_22117 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* smear_22123 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* carX_22052 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* s2_22044 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* yh_22054 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* H0_22051 = reinterpret_cast<Box*>(c.fn->held_()[15].b); return Value(f2488(c[0], c[1], c[2], c[3], c[4], c[5], X0_22157, X1_22158, f3_22042, dz_22034, c2_22021, along4_22253, PX_22057, PY_22058, world_22023, L5_22079, pale2_22117, smear_22123, carX_22052, s2_22044, yh_22054, H0_22051)); }
// fan2 81929
Value f2575(Value x_24652, Value y_24653, Value ux_24654, Value uy_24655, Value most2_24656, Box* facing_22066, Box* sunX_22063, Box* yh_22054) { Globals& G = *now_; 
return ((less(facing_22066->v, Value(0.0), 1) && less(uy_24655, Value(0.0), 1)) ? ({ const Value t43073[] = {ux_24654, ({ const Value t43074[] = {Value(({ double t43075 = (num(uy_24655) * (num(x_24652) - num(sunX_22063->v))); (t43075 / Jmax(6.0, (num(y_24653) - num(yh_22054->v)))); })), Value((-num(most2_24656))), most2_24656}; call(G.clamp4_264, undefined, t43074, uint32_t(3)); }), facing_22066->v}; call(G.mix3_265, undefined, t43073, uint32_t(3)); }) : ux_24654);
}
// time 81966
Value w2599(const Call& c) { (void)c;   Box* moves_24689 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* time_22036 = reinterpret_cast<Box*>(c.fn->held_()[1].b);   
(void)(moves_24689->v = Value(true));
return time_22036->v;
}
// function 85261
Value w2669(const Call& c) { (void)c;   const double X_25057 = num(c.fn->held_()[0]);  Value q2_25058 = c[0]; 
return Value(((equal(get(q2_25058, NM(93), SITE(27470)), TX(42)) && less(Value(X_25057), get(q2_25058, NM(60), SITE(27471)), 1)) && less(Value(X_25057), get(q2_25058, NM(129), SITE(27472)), 0)));
}
// strata 91572
Value f2823(Value K2_25949, Value z_25950, Value i0_25951, Value N8_25952, Value x02_25953, Value dx_25954, Value SP_25955, Value Y_25956, Value want_25957, Value bands_25958, double al_25959, double wave2_25960) { Globals& G = *now_; if (missing(al_25959)) al_25959 = 1.0; if (missing(wave2_25960)) wave2_25960 = 1.0; 
const Value t45401 = K2_25949; needObject(t45401); Value c2_25961 = get(t45401, NM(186), SITE(28762)); Value css12_25962 = get(t45401, NM(555), SITE(28763)); Value sd_25963 = get(get(K2_25949, NM(500), SITE(28764)), NM(492), SITE(28765)); Value W9_25964 = get(K2_25949, NM(500), SITE(28766)); double m3_25965 = ({ Value t45402 = get(K2_25949, NM(116), SITE(28767)); (num(t45402) / num(add(z_25950, get(K2_25949, NM(587), SITE(28768))))); });
(void)({ const Value t45403[] = {N8_25952, Value(function(w2824, "", 1, {W9_25964, i0_25951, dx_25954, want_25957}, 2)), Value(function(w2825, "", 2, {c2_25961, x02_25953, SP_25955, Y_25956, K2_25949, bands_25958, z_25950, Value(wave2_25960), Value(m3_25965), sd_25963, i0_25951, dx_25954, css12_25962, Value(al_25959)}, 2))}; call(G.runs_2908, undefined, t45403, uint32_t(3)); });
return undefined;
}
// haul2 94843
Value f2926(Value P15_26718, Value x_26719, double y_26720, double d_26721, bool full_26722) { 
Value q2_26723 = listed({Value(222.0), Value(174.0), Value(56.0)});
if (full_26722) {
(void)({ const Value t46931 = P15_26718; ({ const Value t46932[] = {f2927(listed({listed({Value((-6.0)), Value(5.4)}), listed({Value((-4.0)), Value(7.6)}), listed({Value(0.0), Value(8.2)}), listed({Value(3.0), Value(7.2)}), listed({Value(5.0), Value(6.4)})}), x_26719, d_26721, y_26720), listed({Value(160.0), Value(116.0), Value(90.0)})}; invoke(t46931, NM(562), SITE(29655), t46932, uint32_t(2)); }); });
}
(void)({ const Value t46933 = P15_26718; ({ const Value t46934[] = {f2927(listed({listed({Value((-6.8)), Value(3.6)}), listed({Value((-6.4)), Value(5.8)}), listed({Value(4.0), Value(6.4)}), listed({Value(7.0), Value(7.0)}), listed({Value(7.0), Value(6.5)}), listed({Value(4.4), Value(5.8)}), listed({Value(2.4), Value(2.8)}), listed({Value((-3.0)), Value(2.4)})}), x_26719, d_26721, y_26720), q2_26723}; invoke(t46933, NM(562), SITE(29656), t46934, uint32_t(2)); }); });
(void)({ const Value t46935 = P15_26718; ({ const Value t46936[] = {f2927(listed({listed({Value(2.6), Value(1.6)}), listed({Value(2.6), Value(4.8)}), listed({Value(4.4), Value(5.6)}), listed({Value(6.0), Value(5.6)}), listed({Value(6.4), Value(3.2)}), listed({Value(6.4), Value(1.4)})}), x_26719, d_26721, y_26720), q2_26723}; invoke(t46935, NM(562), SITE(29657), t46936, uint32_t(2)); }); });
(void)({ const Value t46937 = P15_26718; ({ const Value t46938[] = {f2927(listed({listed({Value(4.4), Value(4.0)}), listed({Value(4.4), Value(5.3)}), listed({Value(5.9), Value(5.3)}), listed({Value(5.9), Value(4.0)})}), x_26719, d_26721, y_26720), listed({Value(70.0), Value(84.0), Value(92.0)})}; invoke(t46937, NM(562), SITE(29658), t46938, uint32_t(2)); }); });
(void)({ const Value t46939 = P15_26718; ({ const Value t46940[] = {f2927(listed({listed({Value((-5.0)), Value(1.6)}), listed({Value((-5.0)), Value(2.6)}), listed({Value(4.0), Value(2.6)}), listed({Value(4.0), Value(1.6)})}), x_26719, d_26721, y_26720), listed({Value(70.0), Value(66.0), Value(62.0)}), Value(false)}; invoke(t46939, NM(562), SITE(29659), t46940, uint32_t(3)); }); });
for (Walk t46941(listed({Value((-3.6)), Value(3.8)})); t46941.next();) { Value a2_26728 = t46941.now();
{
(void)({ const Value t46942 = P15_26718; ({ const Value t46943[] = {add(x_26719, Value((num(a2_26728) * d_26721))), Value((y_26720 + 1.75)), Value(1.75), listed({Value(48.0), Value(47.0), Value(47.0)})}; invoke(t46942, NM(349), SITE(29660), t46943, uint32_t(4)); }); });
(void)({ const Value t46944 = P15_26718; ({ const Value t46945[] = {add(x_26719, Value((num(a2_26728) * d_26721))), Value((y_26720 + 1.75)), Value(0.8), q2_26723}; invoke(t46944, NM(349), SITE(29661), t46945, uint32_t(4)); }); });
}
}
(void)({ const Value t46946 = P15_26718; ({ const Value t46947[] = {add(x_26719, Value((6.4 * d_26721))), Value((y_26720 + 2.4)), Value(3.0), listed({Value(255.0), Value(240.0), Value(206.0)})}; invoke(t46946, NM(133), SITE(29662), t46947, uint32_t(4)); }); });
(void)({ const Value t46948 = P15_26718; ({ const Value t46949[] = {add(x_26719, Value((7.4 * d_26721))), Value((y_26720 + 2.3)), Value(3.4), listed({Value(255.0), Value(236.0), Value(196.0)}), Value(0.3)}; invoke(t46948, NM(572), SITE(29663), t46949, uint32_t(5)); }); });
return undefined;
}
// corner2 96771
Value f2930(Value K2_26740, Value P15_26741, double a2_26742, double w_26743, double h4_26744, Value C7_26745, Value D11_26746, Value name_26747, Value s2_26748) { Globals& G = *now_; 
Value L5_26749 = get(K2_26740, NM(207), SITE(29679));
(void)({ const Value t46971 = P15_26741; ({ const Value t46972[] = {Value(a2_26742), Value(0.0), Value(w_26743), Value(h4_26744), listed({Value(120.0), Value(62.0), Value(58.0)})}; invoke(t46971, NM(476), SITE(29680), t46972, uint32_t(5)); }); });
(void)({ const Value t46973 = P15_26741; ({ const Value t46974[] = {listed({listed({Value(a2_26742), Value(0.2)}), listed({Value(a2_26742), Value(3.8)}), listed({Value((a2_26742 + w_26743)), Value(3.8)}), listed({Value((a2_26742 + w_26743)), Value(0.2)})}), ({ const Value t46975 = K2_26740; ({ const Value t46976[] = {({ const Value t46977 = K2_26740; ({ const Value t46978[] = {({ const Value t46979 = L5_26749; ({ const Value t46980[] = {listed({Value(84.0), Value(66.0), Value(60.0)})}; invoke(t46979, NM(193), SITE(29681), t46980, uint32_t(1)); }); }), listed({Value(255.0), Value(214.0), Value(140.0)}), Value((0.85 * num(({ const Value t46981 = L5_26749; ({ const Value t46982[] = {Value(0.35), Value(0.5), Value((-3.0)), Value(1.0)}; invoke(t46981, NM(220), SITE(29682), t46982, uint32_t(4)); }); }))))}; invoke(t46977, NM(556), SITE(29683), t46978, uint32_t(3)); }); })}; invoke(t46975, NM(555), SITE(29684), t46976, uint32_t(1)); }); }), Value(false)}; invoke(t46973, NM(562), SITE(29685), t46974, uint32_t(3)); }); });
if (less(get(P15_26741, NM(302), SITE(29686)), Value(4.0), 1)) {
(void)({ const Value t46983[] = {K2_26740, P15_26741, Value(function(w2931, "", 2, {s2_26748, Value(w_26743), Value(a2_26742)}, 2))}; call(G.alive_2608, undefined, t46983, uint32_t(3)); });
}
{ double e_26759 = 0.0;
for (; (e_26759 < 4.0); (e_26759 = (e_26759 + 1.0))) {
{
double y_26760 = (4.4 + ((e_26759 * (h4_26744 - 5.4)) / 4.0));
(void)({ const Value t46985 = P15_26741; ({ const Value t46986[] = {Value((a2_26742 - 0.3)), Value(y_26760), Value((w_26743 + 0.6)), Value(0.5), listed({Value(226.0), Value(196.0), Value(130.0)}), Value(false)}; invoke(t46985, NM(476), SITE(29687), t46986, uint32_t(6)); }); });
(void)({ const Value t46987[] = {K2_26740, P15_26741, Value(a2_26742), Value((y_26760 + 0.25)), Value((a2_26742 + w_26743)), Value((y_26760 + 0.25)), Value(Jround((w_26743 * 1.2))), (truthy(double(i32(e_26759) & i32(1.0))) ? listed({Value(255.0), Value(150.0), Value(90.0)}) : listed({Value(255.0), Value(226.0), Value(150.0)})), Value((less(get(P15_26741, NM(302), SITE(29688)), Value(5.0), 1) ? 1.8 : 1.2)), Value((1.8 + (e_26759 * 0.3)))}; call(G.bulbs_3026, undefined, t46987, uint32_t(10)); });
}
} }
Value l_26750 = ({ const Value t46988[] = {Value(18.0), Value(function(w2932, "", 1, {Value(a2_26742), Value(w_26743), Value(h4_26744)}, 2))}; call(G.ring2_3029, undefined, t46988, uint32_t(2)); });
(void)({ const Value t46989[] = {K2_26740, P15_26741, listed({l_26750}), D11_26746, Value(1.8)}; call(G.tube5_2827, undefined, t46989, uint32_t(5)); });
{
double g_26762 = Jmin(2.6, ((w_26743 / num(lengthOf(name_26747, SITE(29689)))) * 1.5)); double b_26763 = (((num(lengthOf(name_26747, SITE(29690))) * g_26762) * 0.44) + 1.6);
(void)({ const Value t46990 = P15_26741; ({ const Value t46991[] = {Value(((a2_26742 + (w_26743 / 2.0)) - (b_26763 / 2.0))), Value(((h4_26744 * 0.62) - (g_26762 * 0.3))), Value(b_26763), Value((g_26762 * 1.42)), listed({Value(54.0), Value(42.0), Value(54.0)})}; invoke(t46990, NM(476), SITE(29691), t46991, uint32_t(5)); }); });
(void)({ const Value t46992[] = {K2_26740, P15_26741, name_26747, Value((a2_26742 + (w_26743 / 2.0))), Value((h4_26744 * 0.62)), Value(g_26762), C7_26745, ({ const Value t46993[] = {K2_26740, s2_26748}; call(G.flick2_2829, undefined, t46993, uint32_t(2)); })}; call(G.word2_3027, undefined, t46992, uint32_t(8)); });
}
(void)({ const Value t46994[] = {K2_26740, P15_26741, Value(function(w2933, "", 2, {Value(a2_26742), Value(h4_26744), Value(w_26743), C7_26745}, 2))}; call(G.alive_2608, undefined, t46994, uint32_t(3)); });
return undefined;
}
// weaver 98523
Value f2990(Value K2_27139, Value P15_27140, Value mat5_27141, double x_27142, double y_27143, double w_27144, double h4_27145, Value s2_27146) { Globals& G = *now_; 
Value l_27147 = Value(array());
{ double i_27148 = 0.0;
for (; (i_27148 <= 14.0); (i_27148 = (i_27148 + 1.0))) {
{
double a2_27149 = (M_PI * (1.0 - (i_27148 / 14.0)));
(void)({ const Value t47888 = l_27147; ({ const Value t47889[] = {listed({Value((x_27142 + ((std::cos(a2_27149) * w_27144) * (0.9 + (0.16 * num(({ const Value t47890[] = {s2_27146, Value(i_27148)}; call(G.hash_268, undefined, t47890, uint32_t(2)); }))))))), Value((y_27143 + ((std::sin(a2_27149) * h4_27145) * (0.88 + (0.2 * num(({ const Value t47891[] = {s2_27146, Value(i_27148), Value(2.0)}; call(G.hash_268, undefined, t47891, uint32_t(3)); })))))))})}; invoke(t47888, NM(2), SITE(30249), t47889, uint32_t(1)); }); });
}
} }
{ double i_27150 = 7.0;
for (; (i_27150 >= 0.0); (i_27150 = (i_27150 - 1.0))) {
(void)({ const Value t47893 = l_27147; ({ const Value t47894[] = {listed({Value(((x_27142 - (w_27144 * 0.9)) + (((1.8 * w_27144) * i_27150) / 7.0))), Value((y_27143 - ((truthy(double(i32(i_27150) & i32(1.0))) ? 0.3 : 0.06) * h4_27145)))})}; invoke(t47893, NM(2), SITE(30250), t47894, uint32_t(1)); }); });
} }
(void)({ const Value t47895 = P15_27140; ({ const Value t47896[] = {l_27147, ({ const Value t47897[] = {listed({Value(188.0), Value(150.0), Value(94.0)})}; call(mat5_27141, undefined, t47897, uint32_t(1)); })}; invoke(t47895, NM(562), SITE(30251), t47896, uint32_t(2)); }); });
if (less(get(P15_27140, NM(302), SITE(30252)), Value(4.0), 1)) {
{
(void)({ const Value t47898 = P15_27140; ({ const Value t47899[] = {({ const Value t47900 = listed({Value((-0.6)), Value((-0.2)), Value(0.25), Value(0.6)}); ({ const Value t47901[] = {Value(function(w2991, "", 1, {Value(x_27142), Value(w_27144), Value(y_27143), Value(h4_27145)}, 2))}; invoke(t47900, NM(16), SITE(30253), t47901, uint32_t(1)); }); }), ({ const Value t47902 = K2_27139; ({ const Value t47903[] = {G.BLACK10_3087, Value(0.2)}; invoke(t47902, NM(555), SITE(30254), t47903, uint32_t(2)); }); }), Value(0.8)}; invoke(t47898, NM(210), SITE(30255), t47899, uint32_t(3)); }); });
{ double e_27152 = 0.0;
for (; (e_27152 < 5.0); (e_27152 = (e_27152 + 1.0))) {
(void)({ const Value t47905 = P15_27140; ({ const Value t47906[] = {Value(((x_27142 - (w_27144 * 0.66)) + ((e_27152 * w_27144) * 0.33))), Value((y_27143 - (0.06 * h4_27145))), Value(0.07), ({ const Value t47907 = K2_27139; ({ const Value t47908[] = {G.BLACK10_3087, Value(0.6)}; invoke(t47907, NM(555), SITE(30256), t47908, uint32_t(2)); }); })}; invoke(t47905, NM(349), SITE(30257), t47906, uint32_t(4)); }); });
} }
}
}
if (less(get(get(K2_27139, NM(207), SITE(30258)), NM(576), SITE(30259)), Value(0.3), 1)) {
{ double j_27153 = 0.0;
for (; (j_27153 < 5.0); (j_27153 = (j_27153 + 1.0))) {
{
double t_27154 = ({ double t47912 = ({ Value t47911 = get(K2_27139, NM(502), SITE(30260)); (num(t47911) * (0.5 + (0.2 * num(({ const Value t47910[] = {s2_27146, Value(j_27153), Value(7.0)}; call(G.hash_268, undefined, t47910, uint32_t(3)); }))))); }); (t47912 + (j_27153 * 3.0)); });
(void)({ Value t47916 = get(K2_27139, NM(186), SITE(30262)); ({ const Value t47915 = ({ const Value t47913 = K2_27139; ({ const Value t47914[] = {G.BLACK10_3087, Value(0.7)}; invoke(t47913, NM(555), SITE(30261), t47914, uint32_t(2)); }); }); set(t47916, NM(27), t47915, SITE(30263)); t47915; }); });
(void)({ const Value t47917 = get(K2_27139, NM(186), SITE(30264)); invoke(t47917, NM(119), SITE(30265), nullptr, uint32_t(0)); });
(void)({ const Value t47918 = get(K2_27139, NM(186), SITE(30266)); ({ const Value t47919[] = {({ const Value t47920 = P15_27140; ({ const Value t47921[] = {Value((x_27142 + (std::cos(t_27154) * ((w_27144 + 0.8) + (j_27153 * 0.3)))))}; invoke(t47920, NM(477), SITE(30267), t47921, uint32_t(1)); }); }), ({ const Value t47922 = P15_27140; ({ const Value t47923[] = {Value(((y_27143 + (0.4 * h4_27145)) + ((std::sin((t_27154 * 1.7)) * h4_27145) * 0.8)))}; invoke(t47922, NM(560), SITE(30268), t47923, uint32_t(1)); }); }), Value(Jmax(0.8, (0.06 * num(get(P15_27140, NM(302), SITE(30269)))))), Value(0.0), Value(G.TAU39_3084)}; invoke(t47918, NM(275), SITE(30270), t47919, uint32_t(5)); }); });
(void)({ const Value t47924 = get(K2_27139, NM(186), SITE(30271)); invoke(t47924, NM(204), SITE(30272), nullptr, uint32_t(0)); });
}
} }
}
return undefined;
}
// water2 99410
Value f3013(Value K2_27246) { Globals& G = *now_; 
const Value t48176 = K2_27246; needObject(t48176); Value c2_27247 = get(t48176, NM(186), SITE(30415)); Value css12_27248 = get(t48176, NM(555), SITE(30416)); Value mixc18_27249 = get(t48176, NM(556), SITE(30417)); Value L5_27250 = get(t48176, NM(207), SITE(30418)); Value PX_27251 = get(t48176, NM(592), SITE(30419)); Value PY_27252 = get(t48176, NM(593), SITE(30420)); Value f3_27253 = get(t48176, NM(116), SITE(30421)); Value dz_27254 = get(t48176, NM(587), SITE(30422)); Value box11_27255 = get(t48176, NM(476), SITE(30423)); Value right2_27256 = get(t48176, NM(595), SITE(30424)); Value world_27257 = get(t48176, NM(500), SITE(30425)); Value tone3_27258 = get(t48176, NM(372), SITE(30426)); Value sd_27259 = get(world_27257, NM(492), SITE(30427)); Value top3_27261 = Value(array()); double step5_27262 = 12.0;
bool any2_27263 = false;
{ double x_27276 = (num(get(box11_27255, NM(7), SITE(30428))) - 6.0);
for (; ({ double t48178 = x_27276; less(Value(t48178), add(add(right2_27256, Value(6.0)), Value(step5_27262)), 2); }); (void)(x_27276 = (x_27276 + step5_27262))) {
{
Value zf_27277 = Value(330.0); Value X_27278 = Value(0.0);
{ double e_27279 = 0.0;
for (; (e_27279 < 3.0); (e_27279 = (e_27279 + 1.0))) {
{
(void)(X_27278 = ({ Value t48183 = get(K2_27246, NM(103), SITE(30429)); add(t48183, Value((({ double t48182 = ({ double t48181 = x_27276; (t48181 - num(({ const Value t48180[] = {get(K2_27246, NM(103), SITE(30430)), Value(30.0)}; call(PX_27251, undefined, t48180, uint32_t(2)); }))); }); (t48182 * num(add(zf_27277, dz_27254))); }) / num(f3_27253)))); }));
(void)(zf_27277 = element(f3014(X_27278, sd_27259, world_27257), 1.0));
}
} }
if (less(zf_27277, Value(100.0), 1)) {
(void)(any2_27263 = true);
}
(void)({ const Value t48184 = top3_27261; ({ const Value t48185[] = {listed({Value(x_27276), ({ const Value t48186[] = {Value(G.RIVER2_3126), zf_27277}; call(PY_27252, undefined, t48186, uint32_t(2)); }), X_27278, zf_27277})}; invoke(t48184, NM(2), SITE(30431), t48185, uint32_t(1)); }); });
}
} }
if (!any2_27263) {
return undefined;
}
Value y12_27264 = ({ const Value t48187[] = {Value(G.RIVER2_3126), Value(74.0)}; call(PY_27252, undefined, t48187, uint32_t(2)); }); double y02_27265 = num(({ const Value t48188 = global(NM(14), SITE(30432)); ({ Arr* t48189 = array(1); spread(t48189, ({ const Value t48190 = top3_27261; ({ const Value t48191[] = {Value(function(w3016, "", 1, {}, 2))}; invoke(t48190, NM(16), SITE(30433), t48191, uint32_t(1)); }); })); const Value t48189r = invoke(t48188, NM(134), SITE(30434), t48189->a, uint32_t(t48189->n)); keep(t48189); t48189r; }); })); Value g_27266 = ({ const Value t48192 = c2_27247; ({ const Value t48193[] = {Value(0.0), Value(y02_27265), Value(0.0), Value(Jmax(num(y12_27264), (y02_27265 + 4.0)))}; invoke(t48192, NM(301), SITE(30435), t48193, uint32_t(4)); }); }); Value trees4_27267 = ({ const Value t48194[] = {({ const Value t48195[] = {Value(480.0), ({ const Value t48196 = L5_27250; ({ const Value t48197[] = {listed({Value(88.0), Value(102.0), Value(66.0)})}; invoke(t48196, NM(193), SITE(30436), t48197, uint32_t(1)); }); })}; call(tone3_27258, undefined, t48195, uint32_t(2)); }), get(L5_27250, NM(104), SITE(30437)), Value(0.3)}; call(mixc18_27249, undefined, t48194, uint32_t(3)); }); Value sky3_27268 = ({ const Value t48198[] = {get(L5_27250, NM(13), SITE(30438)), get(L5_27250, NM(579), SITE(30439)), Value(0.6)}; call(mixc18_27249, undefined, t48198, uint32_t(3)); }); Value mud_27269 = ({ const Value t48199[] = {sky3_27268, ({ const Value t48200 = L5_27250; ({ const Value t48201[] = {listed({Value(112.0), Value(108.0), Value(78.0)})}; invoke(t48200, NM(193), SITE(30440), t48201, uint32_t(1)); }); }), Value(0.42)}; call(mixc18_27249, undefined, t48199, uint32_t(3)); });
(void)({ const Value t48202 = g_27266; ({ const Value t48203[] = {Value(0.0), ({ const Value t48204[] = {({ const Value t48205[] = {trees4_27267, mud_27269, Value(0.2)}; call(mixc18_27249, undefined, t48205, uint32_t(3)); })}; call(css12_27248, undefined, t48204, uint32_t(1)); })}; invoke(t48202, NM(45), SITE(30441), t48203, uint32_t(2)); }); });
(void)({ const Value t48206 = g_27266; ({ const Value t48207[] = {Value(0.22), ({ const Value t48208[] = {({ const Value t48209[] = {trees4_27267, mud_27269, Value(0.75)}; call(mixc18_27249, undefined, t48209, uint32_t(3)); })}; call(css12_27248, undefined, t48208, uint32_t(1)); })}; invoke(t48206, NM(45), SITE(30442), t48207, uint32_t(2)); }); });
(void)({ const Value t48210 = g_27266; ({ const Value t48211[] = {Value(0.7), ({ const Value t48212[] = {mud_27269}; call(css12_27248, undefined, t48212, uint32_t(1)); })}; invoke(t48210, NM(45), SITE(30443), t48211, uint32_t(2)); }); });
(void)({ const Value t48213 = g_27266; ({ const Value t48214[] = {Value(1.0), ({ const Value t48215[] = {({ const Value t48216[] = {mud_27269, get(L5_27250, NM(104), SITE(30444)), Value(0.3)}; call(mixc18_27249, undefined, t48216, uint32_t(3)); })}; call(css12_27248, undefined, t48215, uint32_t(1)); })}; invoke(t48213, NM(45), SITE(30445), t48214, uint32_t(2)); }); });

(void)f3017(c2_27247, top3_27261, y12_27264);
(void)({ const Value t48217 = g_27266; set(c2_27247, NM(27), t48217, SITE(30446)); t48217; });
(void)({ const Value t48218 = c2_27247; invoke(t48218, NM(204), SITE(30447), nullptr, uint32_t(0)); });
(void)f524(K2_27246, 0.7);
(void)({ const Value t48219 = c2_27247; invoke(t48219, NM(35), SITE(30448), nullptr, uint32_t(0)); });
(void)f3017(c2_27247, top3_27261, y12_27264);
(void)({ const Value t48220 = c2_27247; invoke(t48220, NM(121), SITE(30449), nullptr, uint32_t(0)); });
(void)({ const Value t48221 = c2_27247; invoke(t48221, NM(119), SITE(30450), nullptr, uint32_t(0)); });
(void)({ const Value t48222 = top3_27261; ({ const Value t48223[] = {Value(function(w3018, "", 2, {c2_27247}, 2))}; invoke(t48222, NM(21), SITE(30451), t48223, uint32_t(1)); }); });
(void)({ const Value t48228 = ({ const Value t48224[] = {({ const Value t48225[] = {Value(330.0), ({ const Value t48226 = L5_27250; ({ const Value t48227[] = {listed({Value(214.0), Value(190.0), Value(140.0)})}; invoke(t48226, NM(193), SITE(30452), t48227, uint32_t(1)); }); })}; call(tone3_27258, undefined, t48225, uint32_t(2)); }), Value(0.8)}; call(css12_27248, undefined, t48224, uint32_t(2)); }); set(c2_27247, NM(289), t48228, SITE(30453)); t48228; });
(void)({ const double t48229 = 2.4; set(c2_27247, NM(290), Value(t48229), SITE(30454)); t48229; });
(void)({ const Value t48230 = c2_27247; invoke(t48230, NM(291), SITE(30455), nullptr, uint32_t(0)); });
{ double j_27286 = std::floor(((num(get(K2_27246, NM(103), SITE(30456))) - 300.0) / 420.0));
for (; ({ double t48232 = j_27286; (t48232 <= (num(add(get(K2_27246, NM(103), SITE(30457)), Value(500.0))) / 420.0)); }); (j_27286 = (j_27286 + 1.0))) {
{
if (less(({ const Value t48233[] = {sd_27259, Value(1840.0), Value(j_27286)}; call(G.hash_268, undefined, t48233, uint32_t(3)); }), Value(0.6), 1)) {
continue;
}
double X_27287 = (num(({ double t48235 = j_27286; add(Value(t48235), ({ const Value t48234[] = {sd_27259, Value(1841.0), Value(j_27286)}; call(G.hash_268, undefined, t48234, uint32_t(3)); })); })) * 420.0); const Value t48236 = listOf(f3014(Value(X_27287), sd_27259, world_27257)); Value a2_27288 = element(t48236, 0.0); Value b_27289 = element(t48236, 1.0);
if (less(b_27289, Value(200.0), 0)) {
continue;
}
Value z_27290 = ({ const Value t48237[] = {a2_27288, b_27289, Value((0.35 + (0.4 * num(({ const Value t48238[] = {sd_27259, Value(1842.0), Value(j_27286)}; call(G.hash_268, undefined, t48238, uint32_t(3)); })))))}; call(G.mix3_265, undefined, t48237, uint32_t(3)); }); double m3_27291 = (num(f3_27253) / num(add(z_27290, dz_27254))); double w_27292 = ((18.0 + (26.0 * num(({ const Value t48239[] = {sd_27259, Value(1843.0), Value(j_27286)}; call(G.hash_268, undefined, t48239, uint32_t(3)); })))) * m3_27291); Value x_27293 = ({ const Value t48240[] = {Value(X_27287), z_27290}; call(PX_27251, undefined, t48240, uint32_t(2)); }); Value y_27294 = ({ const Value t48241[] = {Value(G.RIVER2_3126), z_27290}; call(PY_27252, undefined, t48241, uint32_t(2)); });
(void)({ const Value t48242 = c2_27247; invoke(t48242, NM(119), SITE(30458), nullptr, uint32_t(0)); });
(void)({ const Value t48243 = c2_27247; ({ const Value t48244[] = {x_27293, y_27294, Value(w_27292), Value(Jmax(1.3, (0.9 * m3_27291))), Value(0.0), Value(0.0), Value(G.TAU39_3084)}; invoke(t48243, NM(324), SITE(30459), t48244, uint32_t(7)); }); });
(void)({ const Value t48249 = ({ const Value t48245[] = {({ const Value t48246[] = {z_27290, ({ const Value t48247 = L5_27250; ({ const Value t48248[] = {listed({Value(212.0), Value(188.0), Value(138.0)})}; invoke(t48247, NM(193), SITE(30460), t48248, uint32_t(1)); }); })}; call(tone3_27258, undefined, t48246, uint32_t(2)); }), Value(0.95)}; call(css12_27248, undefined, t48245, uint32_t(2)); }); set(c2_27247, NM(27), t48249, SITE(30461)); t48249; });
(void)({ const Value t48250 = c2_27247; invoke(t48250, NM(204), SITE(30462), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t48251[] = {K2_27246, made(SHAPE(524), {Value(G.RIVER2_3126), Value(78.0), Value(330.0), Value(93.0), listed({Value(112.0), Value(108.0), Value(78.0)})})}; call(G.waves_7344, undefined, t48251, uint32_t(2)); });
(void)({ const Value t48252 = c2_27247; invoke(t48252, NM(40), SITE(30463), nullptr, uint32_t(0)); });
return undefined;
}
// function 99563
Value w3028(const Call& c) { (void)c;   const Value c2_27370 = c.fn->held_()[0]; const Value x_27389 = c.fn->held_()[1]; const double m3_27390 = num(c.fn->held_()[2]); const Value PY_27382 = c.fn->held_()[3]; const Value base11_27391 = c.fn->held_()[4]; const double z_27385 = num(c.fn->held_()[5]);  const Value t48541 = listOf(c[0]); Value a2_27400 = element(t48541, 0.0); Value h4_27401 = element(t48541, 1.0); Value i_27402 = c[1]; 
return ({ const Value t48542 = c2_27370; const Value t48543 = element(t48542, (truthy(i_27402) ? TX(257) : TX(258))); ({ const Value t48544[] = {add(x_27389, Value(((num(a2_27400) * 1000.0) * m3_27390))), ({ const Value t48545[] = {add(base11_27391, Value(((num(h4_27401) - 1000.0) * 1.12))), Value(z_27385)}; call(PY_27382, undefined, t48545, uint32_t(2)); })}; call(t48543, t48542, t48544, uint32_t(2)); }); });
}
// paddies 100934
Value f3074(Value K2_27722, Value n3_27723, Value z_27724, Value i0_27725, Value N8_27726, Value x02_27727, Value dx_27728, Value SP_27729, Value Y_27730) { Globals& G = *now_; 
const Value t49106 = K2_27722; needObject(t49106); Value c2_27731 = get(t49106, NM(186), SITE(31006)); Value L5_27732 = get(t49106, NM(207), SITE(31007)); Value css12_27733 = get(t49106, NM(555), SITE(31008)); Value mixc18_27734 = get(t49106, NM(556), SITE(31009)); Value world_27735 = get(t49106, NM(500), SITE(31010)); Value land2_27736 = get(t49106, NM(104), SITE(31011)); Value PX_27737 = get(t49106, NM(592), SITE(31012)); Value PY_27738 = get(t49106, NM(593), SITE(31013)); Value tone3_27739 = get(t49106, NM(372), SITE(31014)); Value W9_27740 = element(G.PLOT_3209, z_27724); Value z2_27741 = ({ const Value t49109 = ({ Value t49107 = G.ROWS4_3168; element(t49107, add(n3_27723, Value(1.0))); }); !t49109.none() ? t49109 : add(({ const Value t49108[] = {get(K2_27722, NM(500), SITE(31015)), get(K2_27722, NM(103), SITE(31016)), Value((-1.0))}; call(G.tarAt_1498, undefined, t49108, uint32_t(3)); }), Value(4.5)); }); Value sd_27742 = get(world_27735, NM(492), SITE(31017)); Value d0_27743 = ({ const Value t49110[] = {K2_27722}; call(G.dayOf_3172, undefined, t49110, uint32_t(1)); }); double dx2_27744 = ({ double t49111 = (num(get(K2_27722, NM(1589), SITE(31018))) * num(z2_27741)); (t49111 / num(get(K2_27722, NM(116), SITE(31019)))); }); Value bunds_27747 = Value(array()); Value row9_27748 = Value(object()); double m3_27749 = ({ Value t49112 = get(K2_27722, NM(116), SITE(31020)); (num(t49112) / num(add(z2_27741, get(K2_27722, NM(587), SITE(31021))))); });
{ Box* i_27755 = box(Value((std::floor(((num(i0_27725) * num(dx_27728)) / num(W9_27740))) - 1.0))); double b_27756 = (std::ceil(((num(add(i0_27725, N8_27726)) * num(dx_27728)) / num(W9_27740))) + 1.0);
for (bool t49113 = false;; t49113 = true) { if (t49113) { i_27755 = box(i_27755->v); (i_27755->v = Value((num(i_27755->v) + 1.0)));
 } if (!less(i_27755->v, Value(b_27756), 2)) break;
{
double X_27758 = (num(({ Value t49114 = i_27755->v; add(t49114, Value((0.22 * num(f3077(9.0, sd_27742, i_27755, n3_27723))))); })) * num(W9_27740)); double xb_27759 = (num(({ Value t49116 = add(i_27755->v, Value(1.0)); add(t49116, Value((0.22 * num(({ const Value t49115[] = {sd_27742, Value(1409.0), add(i_27755->v, Value(1.0)), n3_27723}; call(G.hash_268, undefined, t49115, uint32_t(4)); }))))); })) * num(W9_27740));
if (((less(({ const Value t49117 = world_27735; ({ const Value t49118[] = {Value(((X_27758 + xb_27759) / 2.0)), Value(function(w3078, "", 1, {}, 2))}; invoke(t49117, NM(267), SITE(31022), t49118, uint32_t(2)); }); }), Value(0.75), 0) || less(f3077(0.0, sd_27742, i_27755, n3_27723), Value(0.93), 1)) || less(({ const Value t49119 = land2_27736; ({ const Value t49120[] = {Value(X_27758), z_27724}; invoke(t49119, NM(599), SITE(31023), t49120, uint32_t(2)); }); }), Value(0.5), 1))) {
continue;
}
Value l1_27760 = ({ const Value t49121[] = {Value(X_27758), z_27724}; call(PX_27737, undefined, t49121, uint32_t(2)); }); Value r12_27761 = ({ const Value t49122[] = {Value(xb_27759), z_27724}; call(PX_27737, undefined, t49122, uint32_t(2)); }); Value l2_27762 = ({ const Value t49123[] = {Value(X_27758), z2_27741}; call(PX_27737, undefined, t49123, uint32_t(2)); }); Value r22_27763 = ({ const Value t49124[] = {Value(xb_27759), z2_27741}; call(PX_27737, undefined, t49124, uint32_t(2)); });
if ((less(Value(Jmax(num(r12_27761), num(r22_27763))), get(get(K2_27722, NM(476), SITE(31024)), NM(7), SITE(31025)), 0) || less(Value(Jmin(num(l1_27760), num(l2_27762))), get(K2_27722, NM(595), SITE(31026)), 1))) {
continue;
}
Value ya_27764 = f3075(X_27758, dx_27728, i0_27725, N8_27726, Y_27730); Value yb_27765 = f3075(xb_27759, dx_27728, i0_27725, N8_27726, Y_27730); Value yc_27766 = f3076(X_27758, PY_27738, n3_27723, land2_27736, K2_27722, dx2_27744, z2_27741); Value yd_27767 = f3076(xb_27759, PY_27738, n3_27723, land2_27736, K2_27722, dx2_27744, z2_27741);
if ((less(yc_27766, add(ya_27764, Value(0.8)), 0) && less(yd_27767, add(yb_27765, Value(0.8)), 0))) {
continue;
}
const Value t49125 = listOf(f3073(add(d0_27743, Value(((num(f3077(1.0, sd_27742, i_27755, n3_27723)) - 0.5) * 34.0))), undefined)); Value k_27768 = element(t49125, 0.0); Value u_27769 = element(t49125, 1.0);
bool wet7_27772 = ((equal(k_27768, TX(496)) || equal(k_27768, TX(50))) || ((equal(k_27768, TX(2181)) && less(get(get(K2_27722, NM(501), SITE(31027)), NM(754), SITE(31028)), Value(0.4), 1)) && less(f3077(2.0, sd_27742, i_27755, n3_27723), Value(0.6), 0)));
(void)f3080(0.0, 1.0, 0.0, 1.0, c2_27731, l1_27760, r12_27761, l2_27762, r22_27763, ya_27764, yb_27765, yc_27766, yd_27767);
if (wet7_27772) {
{
(void)({ const Value t49127 = ({ const Value t49126[] = {K2_27722}; call(G.sheen_3208, undefined, t49126, uint32_t(1)); }); set(c2_27731, NM(27), t49127, SITE(31029)); t49127; });
(void)({ const Value t49128[] = {Value(function(w3081, "", 0, {c2_27731}, 2))}; call(G.plain2_1087, undefined, t49128, uint32_t(1)); });
if (equal(k_27768, TX(50))) {
{
(void)({ const Value t49133 = ({ const Value t49129[] = {({ const Value t49130[] = {z_27724, ({ const Value t49131 = L5_27732; ({ const Value t49132[] = {listed({Value(123.0), Value(145.0), Value(86.0)})}; invoke(t49131, NM(193), SITE(31030), t49132, uint32_t(1)); }); })}; call(tone3_27739, undefined, t49130, uint32_t(2)); }), Value((0.24 + (0.34 * num(u_27769))))}; call(css12_27733, undefined, t49129, uint32_t(2)); }); set(c2_27731, NM(27), t49133, SITE(31031)); t49133; });
(void)({ const Value t49134[] = {Value(function(w3082, "", 0, {c2_27731}, 2))}; call(G.plain2_1087, undefined, t49134, uint32_t(1)); });
}
}
}
} else {
{
Value q2_27781 = (equal(k_27768, TX(57)) ? ({ const Value t49135[] = {({ const Value t49136[] = {listed({Value(142.0), Value(176.0), Value(74.0)}), listed({Value(104.0), Value(152.0), Value(60.0)}), u_27769}; call(mixc18_27734, undefined, t49136, uint32_t(3)); }), listed({Value(132.0), Value(166.0), Value(70.0)}), Value((num(f3077(3.0, sd_27742, i_27755, n3_27723)) * 0.5))}; call(mixc18_27734, undefined, t49135, uint32_t(3)); }) : (equal(k_27768, TX(2180)) ? ({ const Value t49137[] = {listed({Value(149.0), Value(155.0), Value(92.0)}), listed({Value(204.0), Value(168.0), Value(78.0)}), ({ const Value t49138[] = {add(u_27769, Value((0.3 * (num(f3077(3.0, sd_27742, i_27755, n3_27723)) - 0.5)))), Value(0.05), Value(0.6)}; call(G.ease_267, undefined, t49138, uint32_t(3)); })}; call(mixc18_27734, undefined, t49137, uint32_t(3)); }) : listed({Value(156.0), Value(142.0), Value(100.0)})));
(void)({ const Value t49145 = ({ const Value t49139[] = {({ const Value t49140[] = {z_27724, ({ const Value t49141 = L5_27732; ({ const Value t49142[] = {({ const Value t49143 = K2_27722; ({ const Value t49144[] = {q2_27781}; invoke(t49143, NM(628), SITE(31032), t49144, uint32_t(1)); }); })}; invoke(t49141, NM(193), SITE(31033), t49142, uint32_t(1)); }); })}; call(tone3_27739, undefined, t49140, uint32_t(2)); })}; call(css12_27733, undefined, t49139, uint32_t(1)); }); set(c2_27731, NM(27), t49145, SITE(31034)); t49145; });
(void)({ const Value t49146[] = {Value(function(w3083, "", 0, {c2_27731}, 2))}; call(G.plain2_1087, undefined, t49146, uint32_t(1)); });
}
}
if ((less(z_27724, Value(260.0), 2) && less(get(L5_27732, NM(576), SITE(31035)), Value(0.05), 1))) {
{
Value e1_27782 = ({ const Value t49147[] = {Value(Jround(({ double t49148 = (num(r22_27763) - num(l2_27762)); (t49148 / (equal(k_27768, TX(57)) ? 9.0 : 6.0)); }))), Value(3.0), Value(34.0)}; call(G.clamp4_264, undefined, t49147, uint32_t(3)); }); Value col_27783 = (equal(k_27768, TX(50)) ? ({ const Value t49149 = L5_27732; ({ const Value t49150[] = {listed({Value(102.0), Value(123.0), Value(70.0)})}; invoke(t49149, NM(193), SITE(31036), t49150, uint32_t(1)); }); }) : (equal(k_27768, TX(496)) ? ({ const Value t49151 = L5_27732; ({ const Value t49152[] = {listed({Value(120.0), Value(110.0), Value(84.0)})}; invoke(t49151, NM(193), SITE(31037), t49152, uint32_t(1)); }); }) : (equal(k_27768, TX(2181)) ? ({ const Value t49153 = L5_27732; ({ const Value t49154[] = {listed({Value(116.0), Value(104.0), Value(72.0)})}; invoke(t49153, NM(193), SITE(31038), t49154, uint32_t(1)); }); }) : (equal(k_27768, TX(2180)) ? ({ const Value t49155 = L5_27732; ({ const Value t49156[] = {listed({Value(150.0), Value(116.0), Value(50.0)})}; invoke(t49155, NM(193), SITE(31039), t49156, uint32_t(1)); }); }) : ({ const Value t49157 = L5_27732; ({ const Value t49158[] = {listed({Value(81.0), Value(99.0), Value(56.0)})}; invoke(t49157, NM(193), SITE(31040), t49158, uint32_t(1)); }); }))))); Value key7_27784 = k_27768;
Value G22_27785 = ({ const Value t49160 = row9_27748; const Value t49161 = key7_27784; Value t49159 = element(t49160, t49161); if (!truthy(t49159)) { t49159 = made(SHAPE(528), {col_27783, Value(array())}); put(t49160, t49161, t49159); } t49159; });
{ double e_27786 = 1.0;
for (; less(Value(e_27786), e1_27782, 0); (e_27786 = (e_27786 + 1.0))) {
if ((!equal(k_27768, TX(496)) || (Jmod(e_27786, 4.0) == 0.0))) {
(void)({ const Value t49163 = get(G22_27785, NM(117), SITE(31041)); ({ const Value t49164[] = {listed({f3079((e_27786 / num(e1_27782)), 0.04, l1_27760, r12_27761, l2_27762, r22_27763, ya_27764, yb_27765, yc_27766, yd_27767), f3079(({ double t49165 = (e_27786 / num(e1_27782)); (t49165 + (0.012 * (num(f3077(4.0, sd_27742, i_27755, n3_27723)) - 0.5))); }), 0.97, l1_27760, r12_27761, l2_27762, r22_27763, ya_27764, yb_27765, yc_27766, yd_27767)})}; invoke(t49163, NM(2), SITE(31042), t49164, uint32_t(1)); }); });
}
} }
}
}
(void)({ const Value t49166 = bunds_27747; ({ const Value t49167[] = {listed({f3079(0.0, 0.0, l1_27760, r12_27761, l2_27762, r22_27763, ya_27764, yb_27765, yc_27766, yd_27767), f3079(0.0, 1.0, l1_27760, r12_27761, l2_27762, r22_27763, ya_27764, yb_27765, yc_27766, yd_27767)}), listed({f3079(0.0, 1.0, l1_27760, r12_27761, l2_27762, r22_27763, ya_27764, yb_27765, yc_27766, yd_27767), f3079(1.0, 1.0, l1_27760, r12_27761, l2_27762, r22_27763, ya_27764, yb_27765, yc_27766, yd_27767)})}; invoke(t49166, NM(2), SITE(31043), t49167, uint32_t(2)); }); });
if ((less(f3077(5.0, sd_27742, i_27755, n3_27723), Value(0.5), 0) && less(z_27724, Value(400.0), 0))) {
(void)({ const Value t49168 = bunds_27747; ({ const Value t49169[] = {listed({f3079(0.0, 0.5, l1_27760, r12_27761, l2_27762, r22_27763, ya_27764, yb_27765, yc_27766, yd_27767), f3079(1.0, (0.46 + (0.1 * num(f3077(6.0, sd_27742, i_27755, n3_27723)))), l1_27760, r12_27761, l2_27762, r22_27763, ya_27764, yb_27765, yc_27766, yd_27767)})}; invoke(t49168, NM(2), SITE(31044), t49169, uint32_t(1)); }); });
}
}
} }
for (Keys t49170(row9_27748); t49170.next();) { Value k_27787 = t49170.now();
{
Value q2_27788 = element(row9_27748, k_27787);
(void)({ const Value t49171 = c2_27731; invoke(t49171, NM(119), SITE(31045), nullptr, uint32_t(0)); });
for (Walk t49172(get(q2_27788, NM(117), SITE(31046))); t49172.next();) { const Value t49173 = listOf(t49172.now()); Value a2_27789 = element(t49173, 0.0); Value b_27790 = element(t49173, 1.0);
{
(void)({ const Value t49174 = c2_27731; ({ const Value t49175[] = {element(a2_27789, 0.0), element(a2_27789, 1.0)}; invoke(t49174, NM(326), SITE(31047), t49175, uint32_t(2)); }); });
(void)({ const Value t49176 = c2_27731; ({ const Value t49177[] = {element(b_27790, 0.0), element(b_27790, 1.0)}; invoke(t49176, NM(276), SITE(31048), t49177, uint32_t(2)); }); });
}
}
if (equal(k_27787, TX(50))) {
(void)({ const Value t49178 = c2_27731; ({ const Value t49179[] = {listed({Value(1.4), Value(2.6)})}; invoke(t49178, NM(445), SITE(31049), t49179, uint32_t(1)); }); });
}
(void)({ const Value t49181 = ({ const Value t49180[] = {get(q2_27788, NM(178), SITE(31050)), Value((equal(k_27787, TX(50)) ? 0.8 : 0.3))}; call(css12_27733, undefined, t49180, uint32_t(2)); }); set(c2_27731, NM(289), t49181, SITE(31051)); t49181; });
(void)({ const double t49182 = (equal(k_27787, TX(50)) ? 1.1 : 0.7); set(c2_27731, NM(290), Value(t49182), SITE(31052)); t49182; });
(void)({ const Value t49183 = c2_27731; invoke(t49183, NM(291), SITE(31053), nullptr, uint32_t(0)); });
(void)({ const Value t49184 = c2_27731; ({ const Value t49185[] = {Value(array())}; invoke(t49184, NM(445), SITE(31054), t49185, uint32_t(1)); }); });
}
}
(void)({ const Value t49186 = c2_27731; invoke(t49186, NM(119), SITE(31055), nullptr, uint32_t(0)); });
for (Walk t49187(bunds_27747); t49187.next();) { const Value t49188 = listOf(t49187.now()); Value a2_27791 = element(t49188, 0.0); Value b_27792 = element(t49188, 1.0);
{
(void)({ const Value t49189 = c2_27731; ({ const Value t49190[] = {element(a2_27791, 0.0), element(a2_27791, 1.0)}; invoke(t49189, NM(326), SITE(31056), t49190, uint32_t(2)); }); });
(void)({ const Value t49191 = c2_27731; ({ const Value t49192[] = {element(b_27792, 0.0), element(b_27792, 1.0)}; invoke(t49191, NM(276), SITE(31057), t49192, uint32_t(2)); }); });
}
}
Value w_27750 = ({ const Value t49193[] = {Value((0.34 * m3_27749)), Value(0.8), Value(2.6)}; call(G.clamp4_264, undefined, t49193, uint32_t(3)); });
(void)({ const Value t49199 = ({ const Value t49194[] = {({ const Value t49195[] = {({ const Value t49196[] = {z_27724, ({ const Value t49197 = L5_27732; ({ const Value t49198[] = {listed({Value(116.0), Value(123.0), Value(78.0)})}; invoke(t49197, NM(193), SITE(31058), t49198, uint32_t(1)); }); })}; call(tone3_27739, undefined, t49196, uint32_t(2)); }), get(L5_27732, NM(104), SITE(31059)), Value(0.25)}; call(mixc18_27734, undefined, t49195, uint32_t(3)); }), Value(0.95)}; call(css12_27733, undefined, t49194, uint32_t(2)); }); set(c2_27731, NM(289), t49199, SITE(31060)); t49199; });
(void)({ const Value t49200 = w_27750; set(c2_27731, NM(290), t49200, SITE(31061)); t49200; });
(void)({ const Value t49201 = c2_27731; invoke(t49201, NM(291), SITE(31062), nullptr, uint32_t(0)); });
if (less(z_27724, Value(200.0), 0)) {
{
(void)({ const Value t49203 = ({ const Value t49202[] = {get(K2_27722, NM(49), SITE(31063)), Value(0.22)}; call(css12_27733, undefined, t49202, uint32_t(2)); }); set(c2_27731, NM(289), t49203, SITE(31064)); t49203; });
(void)({ const double t49204 = 0.7; set(c2_27731, NM(290), Value(t49204), SITE(31065)); t49204; });
(void)({ const Value t49205 = c2_27731; invoke(t49205, NM(291), SITE(31066), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// dome3 103367
Value f3157(double y02_28492, double y12_28493, double k_28494, Value col_28495, Value P15_28471, double a2_28472, double w_28483, Value h4_28473, bool fine2_28478) { Globals& G = *now_; 
return ({ const Value t50800 = P15_28471; ({ const Value t50801[] = {listed({listed({Value((a2_28472 - (w_28483 * k_28494))), Value((num(h4_28473) * y02_28492))}), listed({Value((a2_28472 - ((w_28483 * k_28494) * 0.96))), Value((num(h4_28473) * num(({ const Value t50802[] = {Value(y02_28492), Value(y12_28493), Value(0.5)}; call(G.mix3_265, undefined, t50802, uint32_t(3)); })))), Value((a2_28472 - ((w_28483 * k_28494) * 0.34))), Value((num(h4_28473) * num(({ const Value t50803[] = {Value(y02_28492), Value(y12_28493), Value(0.82)}; call(G.mix3_265, undefined, t50803, uint32_t(3)); }))))}), listed({Value((a2_28472 - (w_28483 * 0.035))), Value((num(h4_28473) * y12_28493))}), listed({Value((a2_28472 + (w_28483 * 0.035))), Value((num(h4_28473) * y12_28493))}), listed({Value((a2_28472 + ((w_28483 * k_28494) * 0.34))), Value((num(h4_28473) * num(({ const Value t50804[] = {Value(y02_28492), Value(y12_28493), Value(0.82)}; call(G.mix3_265, undefined, t50804, uint32_t(3)); }))))}), listed({Value((a2_28472 + ((w_28483 * k_28494) * 0.96))), Value((num(h4_28473) * num(({ const Value t50805[] = {Value(y02_28492), Value(y12_28493), Value(0.5)}; call(G.mix3_265, undefined, t50805, uint32_t(3)); })))), Value((a2_28472 + (w_28483 * k_28494))), Value((num(h4_28473) * y02_28492))})}), col_28495, Value(fine2_28478)}; invoke(t50800, NM(747), SITE(31974), t50801, uint32_t(3)); }); });
}
// function 103515
Value w3172(const Call& c) { (void)c;   const Value css12_28627 = c.fn->held_()[0]; const Value mixc18_28628 = c.fn->held_()[1]; const Value tone3_28629 = c.fn->held_()[2]; const Value z_28618 = c.fn->held_()[3]; const Value L5_28626 = c.fn->held_()[4];  Value q2_28635 = c[0]; 
return ({ const Value t51057[] = {({ const Value t51058[] = {({ const Value t51059[] = {z_28618, ({ const Value t51060 = L5_28626; ({ const Value t51061[] = {q2_28635}; invoke(t51060, NM(193), SITE(32148), t51061, uint32_t(1)); }); })}; call(tone3_28629, undefined, t51059, uint32_t(2)); }), get(L5_28626, NM(104), SITE(32149)), Value((0.1 + (0.42 * (1.0 - num(get(L5_28626, NM(576), SITE(32150)))))))}; call(mixc18_28628, undefined, t51058, uint32_t(3)); })}; call(css12_28627, undefined, t51057, uint32_t(1)); });
}
// fronts12 112166
Value f3356(Value K2_30367) { Globals& G = *now_; 
Value t_30368 = ({ const Value t54785 = get(K2_30367, NM(450), SITE(34094)); ({ const Value t54786[] = {Value(function(w3357, "", 1, {K2_30367}, 2))}; invoke(t54785, NM(208), SITE(34095), t54786, uint32_t(1)); }); }); Value look7_30369 = ({ const Value t54790 = t_30368; !truthy(t54790) ? t54790 : get(get(({ const Value t54787 = get(K2_30367, NM(500), SITE(34096)); ({ const Value t54788[] = {Value((num(({ Value t54789 = get(t_30368, NM(103), SITE(34097)); add(t54789, get(t_30368, NM(101), SITE(34098))); })) / 2.0))}; invoke(t54787, NM(480), SITE(34099), t54788, uint32_t(1)); }); }), NM(329), SITE(34100)), NM(256), SITE(34101)); });
if (equal(look7_30369, TX(2273))) {
{
(void)f3243(K2_30367, 24.0, G.bayblock_7754, 0.95, G.ROOM7_3521);
(void)f3352(K2_30367, t_30368);
}
} else {
if (equal(look7_30369, TX(2274))) {
(void)f3243(K2_30367, 9.4, G.spanishhouse_7755, 0.95, G.ROOM7_3521);
} else {
if (equal(look7_30369, TX(2275))) {
(void)f3243(K2_30367, 9.0, G.callehouse_7756, 0.95, G.ROOM7_3521);
} else {
(void)({ const Value t54791 = G.view6_3470; ({ const Value t54792[] = {K2_30367}; invoke(t54791, NM(1483), SITE(34102), t54792, uint32_t(1)); }); });
}
}
}
return undefined;
}
Value w3356(const Call& c) { (void)c;  return Value(f3356(c[0])); }
// falls 116982
Value f3437(Value K2_31007, Value Q6_31008, Value X_31009, double z_31010, double w_31011, double H7_31012, Value seed2_31013) { Globals& G = *now_; 
if (truthy(get(K2_31007, NM(1720), SITE(35142)))) {
{
(void)({ const Value t56309 = K2_31007; ({ const Value t56310[] = {TX(2303), made(SHAPE(555), {X_31009, Value(z_31010), Value(w_31011), Value(H7_31012), seed2_31013})}; invoke(t56309, NM(1720), SITE(35143), t56310, uint32_t(2)); }); });
return undefined;
}
}
const Value t56311 = K2_31007; needObject(t56311); Value c2_31014 = get(t56311, NM(186), SITE(35144)); Value time_31015 = get(t56311, NM(502), SITE(35145)); Value f3_31016 = get(t56311, NM(116), SITE(35146)); Value dz_31017 = get(t56311, NM(587), SITE(35147)); double m3_31018 = (num(f3_31016) / num(add(Value(z_31010), dz_31017))); Value x_31019 = ({ const Value t56312 = K2_31007; ({ const Value t56313[] = {X_31009, Value(z_31010)}; invoke(t56312, NM(592), SITE(35148), t56313, uint32_t(2)); }); }); Value y02_31020 = ({ const Value t56314 = K2_31007; ({ const Value t56315[] = {add(({ const Value t56316 = Q6_31008; ({ const Value t56317[] = {X_31009}; invoke(t56316, NM(640), SITE(35149), t56317, uint32_t(1)); }); }), Value(H7_31012)), Value(z_31010)}; invoke(t56314, NM(593), SITE(35150), t56315, uint32_t(2)); }); }); Value y12_31021 = ({ const Value t56318 = K2_31007; ({ const Value t56319[] = {({ const Value t56320 = Q6_31008; ({ const Value t56321[] = {X_31009}; invoke(t56320, NM(640), SITE(35151), t56321, uint32_t(1)); }); }), Value(z_31010)}; invoke(t56318, NM(593), SITE(35152), t56319, uint32_t(2)); }); }); double W9_31022 = (w_31011 * m3_31018);
if ((less(x_31019, Value((num(get(get(K2_31007, NM(476), SITE(35153)), NM(7), SITE(35154))) - (W9_31022 * 3.0))), 0) || less(x_31019, add(get(K2_31007, NM(595), SITE(35155)), Value((W9_31022 * 3.0))), 1))) {
return undefined;
}
Value col_31023 = ({ const Value t56322 = K2_31007; ({ const Value t56323[] = {listed({Value(120.0), Value(160.0), Value(190.0)}), listed({Value(226.0), Value(238.0), Value(244.0)}), Value((0.35 + (0.5 * num(get(get(K2_31007, NM(207), SITE(35156)), NM(576), SITE(35157))))))}; invoke(t56322, NM(556), SITE(35158), t56323, uint32_t(3)); }); }); Value g_31024 = ({ const Value t56324 = c2_31014; ({ const Value t56325[] = {Value(0.0), y02_31020, Value(0.0), y12_31021}; invoke(t56324, NM(301), SITE(35159), t56325, uint32_t(4)); }); });
(void)({ const Value t56326 = g_31024; ({ const Value t56327[] = {Value(0.0), ({ const Value t56328 = K2_31007; ({ const Value t56329[] = {col_31023, Value(0.85)}; invoke(t56328, NM(555), SITE(35160), t56329, uint32_t(2)); }); })}; invoke(t56326, NM(45), SITE(35161), t56327, uint32_t(2)); }); });
(void)({ const Value t56330 = g_31024; ({ const Value t56331[] = {Value(0.7), ({ const Value t56332 = K2_31007; ({ const Value t56333[] = {col_31023, Value(0.55)}; invoke(t56332, NM(555), SITE(35162), t56333, uint32_t(2)); }); })}; invoke(t56330, NM(45), SITE(35163), t56331, uint32_t(2)); }); });
(void)({ const Value t56334 = g_31024; ({ const Value t56335[] = {Value(1.0), ({ const Value t56336 = K2_31007; ({ const Value t56337[] = {col_31023, Value(0.25)}; invoke(t56336, NM(555), SITE(35164), t56337, uint32_t(2)); }); })}; invoke(t56334, NM(45), SITE(35165), t56335, uint32_t(2)); }); });
(void)({ const Value t56338 = g_31024; set(c2_31014, NM(27), t56338, SITE(35166)); t56338; });
(void)({ const Value t56339 = c2_31014; invoke(t56339, NM(119), SITE(35167), nullptr, uint32_t(0)); });
(void)({ const Value t56340 = c2_31014; ({ const Value t56341[] = {Value((num(x_31019) - (W9_31022 * 0.4))), y02_31020}; invoke(t56340, NM(326), SITE(35168), t56341, uint32_t(2)); }); });
(void)({ const Value t56342 = c2_31014; ({ const Value t56343[] = {add(x_31019, Value((W9_31022 * 0.4))), y02_31020}; invoke(t56342, NM(276), SITE(35169), t56343, uint32_t(2)); }); });
(void)({ const Value t56344 = c2_31014; ({ const Value t56345[] = {add(x_31019, Value((W9_31022 * 0.62))), y12_31021}; invoke(t56344, NM(276), SITE(35170), t56345, uint32_t(2)); }); });
(void)({ const Value t56346 = c2_31014; ({ const Value t56347[] = {Value((num(x_31019) - (W9_31022 * 0.62))), y12_31021}; invoke(t56346, NM(276), SITE(35171), t56347, uint32_t(2)); }); });
(void)({ const Value t56348 = c2_31014; invoke(t56348, NM(204), SITE(35172), nullptr, uint32_t(0)); });
(void)({ const Value t56349 = c2_31014; invoke(t56349, NM(119), SITE(35173), nullptr, uint32_t(0)); });
{ double i_31025 = 0.0;
for (; (i_31025 < 12.0); (i_31025 = (i_31025 + 1.0))) {
{
const Value t56351 = listOf(f418(time_31015, Value(0.16), Value(i_31025), seed2_31013)); Value u_31026 = element(t56351, 0.0); Value r4_31027 = element(t56351, 1.0); Value q2_31028 = add(x_31019, Value(({ double t56353 = ((num(({ const Value t56352[] = {Value(1.0)}; call(r4_31027, undefined, t56352, uint32_t(1)); })) - 0.5) * W9_31022); (t56353 * (0.8 + (0.4 * num(u_31026)))); }))); Value Y_31029 = ({ const Value t56354[] = {y02_31020, y12_31021, Value(({ double t56355 = ((num(u_31026) * num(u_31026)) * 0.4); (t56355 + (num(u_31026) * 0.6)); }))}; call(G.mix3_265, undefined, t56354, uint32_t(3)); });
(void)({ const Value t56356 = c2_31014; ({ const Value t56357[] = {q2_31028, Y_31029}; invoke(t56356, NM(326), SITE(35174), t56357, uint32_t(2)); }); });
(void)({ const Value t56358 = c2_31014; ({ const Value t56359[] = {q2_31028, Value(Jmin(num(y12_31021), num(add(Y_31029, Value(((num(y12_31021) - num(y02_31020)) * 0.09))))))}; invoke(t56358, NM(276), SITE(35175), t56359, uint32_t(2)); }); });
}
} }
(void)({ const Value t56362 = ({ const Value t56360 = K2_31007; ({ const Value t56361[] = {G.WHITE20_3678, Value(0.5)}; invoke(t56360, NM(555), SITE(35176), t56361, uint32_t(2)); }); }); set(c2_31014, NM(289), t56362, SITE(35177)); t56362; });
(void)({ const double t56363 = 0.9; set(c2_31014, NM(290), Value(t56363), SITE(35178)); t56363; });
(void)({ const Value t56364 = c2_31014; invoke(t56364, NM(291), SITE(35179), nullptr, uint32_t(0)); });
{ double i_31030 = 0.0;
for (; (i_31030 < 4.0); (i_31030 = (i_31030 + 1.0))) {
(void)({ const Value t56366[] = {K2_31007, ({ Value t56368 = add(x_31019, Value((((i_31030 - 1.5) * W9_31022) * 0.5))); add(t56368, Value((std::sin(({ double t56367 = (num(time_31015) * 0.4); (t56367 + i_31030); })) * 3.0))); }), Value((num(y12_31021) - (((2.0 + (Jmod(i_31030, 2.0) * 3.0)) * m3_31018) * 2.0))), Value(((W9_31022 * 0.9) + 5.0)), col_31023, Value(0.2)}; call(G.glow3_3175, undefined, t56366, uint32_t(6)); });
} }
return undefined;
}
// function 117330
Value w3474(const Call& c) { (void)c;   const double X_31228 = num(c.fn->held_()[0]); const Value K2_31140 = c.fn->held_()[1]; const Value Q6_31141 = c.fn->held_()[2]; const double z_31230 = num(c.fn->held_()[3]); const Value r4_31227 = c.fn->held_()[4]; const Value busy3_31147 = c.fn->held_()[5];   
{ double e_31238 = 0.0;
for (; (e_31238 < 2.0); (e_31238 = (e_31238 + 1.0))) {
{
double x_31239 = ((X_31228 + (e_31238 * 3.0)) - 1.5);
(void)f3493(K2_31140, Q6_31141, x_31239, z_31230, less(({ const Value t56857[] = {Value((5.0 + e_31238))}; call(r4_31227, undefined, t56857, uint32_t(1)); }), busy3_31147, 0));
}
} }
return undefined;
}
// function 117374
Value w3488(const Call& c) { (void)c;     Value p_31253 = c[0]; Value q2_31254 = c[1]; 
return Value(({ Value t56903 = element(q2_31254, 0.0); (num(t56903) - num(element(p_31253, 0.0))); }));
}
// function 118391
Value w3604(const Call& c) { (void)c;     Value q2_31983 = c[0]; 
return q2_31983;
}
// frame2 119288
Value f3648(Value K2_32415, Value q2_32416, Value S44_32417, Value X_32418) { Globals& G = *now_; 
Value k_32419 = ({ const Value t59551 = get(q2_32416, NM(1710), SITE(37133)); ({ const Value t59552[] = {X_32418}; invoke(t59551, NM(229), SITE(37134), t59552, uint32_t(1)); }); }); Value o_32420 = element(get(S44_32417, NM(171), SITE(37135)), k_32419); bool move3_32421 = (std::fabs(num(element(get(S44_32417, NM(296), SITE(37136)), k_32419))) > 0.01); const Value t59553 = K2_32415; needObject(t59553); Value c2_32422 = get(t59553, NM(186), SITE(37137)); Value f3_32423 = get(t59553, NM(116), SITE(37138)); Value dz_32424 = get(t59553, NM(587), SITE(37139)); Value time_32425 = get(t59553, NM(502), SITE(37140)); double m3_32426 = (num(f3_32423) / num(add(G.Z0_3747, dz_32424))); double m1_32427 = (num(f3_32423) / num(add(G.Z1_3748, dz_32424))); const Value t59555 = ({ const Value t59554[] = {K2_32415, X_32418}; call(G.quadOf_3775, undefined, t59554, uint32_t(2)); }); needObject(t59555); Value p_32428 = get(t59555, NM(124), SITE(37141)); Value quad2_32429 = get(t59555, NM(1749), SITE(37142)); double s2_32430 = (less(get(K2_32415, NM(103), SITE(37143)), X_32418, 1) ? 1.0 : (-1.0)); double r4_32431 = Jmax(0.0, (num(k_32419) - 1.0)); double light5_32432 = 0.8; Value steel_32433 = listed({Value(142.0), Value(148.0), Value(154.0)}); double y_32434 = ({ double t59557 = ({ double t59556 = G.GATE_3581; (t59556 - G.HALF4_3750); }); (t59557 + (G.HALF4_3750 * num(o_32420))); });
{
Value P16_32440 = ({ Arr* t59558 = array(4); t59558->push(K2_32415); spread(t59558, ({ const Value t59559[] = {Value((num(G.Z1_3748) - 0.1)), Value(0.0)}; call(p_32428, undefined, t59559, uint32_t(2)); })); t59558->push(Value(m1_32427)); t59558->push(({ const Value t59560 = K2_32415; ({ const Value t59561[] = {G.BLACK18_3752, Value(0.6)}; invoke(t59560, NM(555), SITE(37144), t59561, uint32_t(2)); }); })); const Value t59558r = call(G.pen5_3174, undefined, t59558->a, uint32_t(t59558->n)); keep(t59558); t59558r; });
(void)({ const double t59562 = 0.8; set(c2_32422, NM(290), Value(t59562), SITE(37145)); t59562; });
(void)({ const Value t59563 = P16_32440; ({ const Value t59564[] = {Value((-1.25)), Value(0.0), Value(2.5), Value(G.H4_3749), ({ const Value t59565[] = {K2_32415, listed({Value(116.0), Value(124.0), Value(132.0)}), Value(light5_32432)}; call(G.lit5_3757, undefined, t59565, uint32_t(3)); }), Value(true)}; invoke(t59563, NM(476), SITE(37146), t59564, uint32_t(6)); }); });
(void)({ const Value t59566 = P16_32440; ({ const Value t59567[] = {Value((-0.42)), Value(0.0), Value(0.84), Value(G.H4_3749), ({ const Value t59568[] = {K2_32415, listed({Value(52.0), Value(58.0), Value(64.0)}), Value(light5_32432)}; call(G.lit5_3757, undefined, t59568, uint32_t(3)); }), Value(true)}; invoke(t59566, NM(476), SITE(37147), t59567, uint32_t(6)); }); });
for (Walk t59569(listed({Value((-0.42)), Value(0.3)})); t59569.next();) { Value e_32444 = t59569.now();
(void)({ const Value t59570 = P16_32440; ({ const Value t59571[] = {e_32444, Value(0.0), Value(0.12), Value(G.H4_3749), ({ const Value t59572[] = {K2_32415, listed({Value(206.0), Value(210.0), Value(210.0)}), Value(light5_32432)}; call(G.lit5_3757, undefined, t59572, uint32_t(3)); }), Value(false)}; invoke(t59570, NM(476), SITE(37148), t59571, uint32_t(6)); }); });
}
double w2_32441 = (1.0 + (3.2 * (1.0 - num(o_32420))));
(void)({ const Value t59573 = P16_32440; ({ const Value t59574[] = {listed({listed({listed({Value((-0.85)), Value(G.H4_3749)}), listed({Value((-0.85)), Value((w2_32441 + 1.0))})})}), ({ const Value t59575[] = {K2_32415, listed({Value(190.0), Value(194.0), Value(194.0)}), Value(light5_32432)}; call(G.lit5_3757, undefined, t59575, uint32_t(3)); }), Value(Jmax(0.8, (0.05 * m1_32427)))}; invoke(t59573, NM(210), SITE(37149), t59574, uint32_t(3)); }); });
(void)({ const Value t59576 = P16_32440; ({ const Value t59577[] = {Value((-1.1)), Value((w2_32441 - 0.4)), Value(0.5), Value(1.4), ({ const Value t59578[] = {K2_32415, listed({Value(206.0), Value(150.0), Value(60.0)}), Value(light5_32432)}; call(G.lit5_3757, undefined, t59578, uint32_t(3)); }), Value(true)}; invoke(t59576, NM(476), SITE(37150), t59577, uint32_t(6)); }); });
Value col_32442 = (less(o_32420, Value(0.97), 1) ? G.GREEN6_3754 : ((move3_32421 || less(o_32420, Value(0.0), 1)) ? G.AMBER_3628 : G.RED16_3753)); Value on14_32443 = ({ const bool t59579 = less(o_32420, Value(0.97), 1); t59579 ? Value(t59579) : (move3_32421 ? Value((Jmod((num(time_32425) * 3.0), 1.0) < 0.55)) : Value(1.0)); });
(void)({ const Value t59580 = P16_32440; ({ const Value t59581[] = {Value(0.62), Value(2.1), Value(0.44), Value(2.2), ({ const Value t59582[] = {K2_32415, listed({Value(30.0), Value(34.0), Value(38.0)}), Value(0.9)}; call(G.lit5_3757, undefined, t59582, uint32_t(3)); }), Value(true)}; invoke(t59580, NM(476), SITE(37151), t59581, uint32_t(6)); }); });
for (Walk t59583(listed({listed({Value(0.0), G.GREEN6_3754}), listed({Value(1.0), G.AMBER_3628}), listed({Value(2.0), G.RED16_3753})})); t59583.next();) { const Value t59584 = listOf(t59583.now()); Value e_32445 = element(t59584, 0.0); Value q__32446 = element(t59584, 1.0);
(void)({ const Value t59585 = P16_32440; ({ const Value t59586[] = {Value(0.84), Value((2.5 + (num(e_32445) * 0.7))), Value(0.17), ({ const Value t59587 = K2_32415; ({ const Value t59588[] = {q__32446, Value((truthy(({ const bool t59589 = equal(q__32446, col_32442); !t59589 ? Value(t59589) : on14_32443; })) ? 1.0 : 0.16))}; invoke(t59587, NM(555), SITE(37152), t59588, uint32_t(2)); }); }), Value(false)}; invoke(t59585, NM(349), SITE(37153), t59586, uint32_t(5)); }); });
}
if (truthy(on14_32443)) {
(void)({ const Value t59590[] = {K2_32415, ({ const Value t59591 = P16_32440; ({ const Value t59592[] = {Value(0.84)}; invoke(t59591, NM(477), SITE(37154), t59592, uint32_t(1)); }); }), ({ const Value t59593 = P16_32440; ({ const Value t59594[] = {Value((2.5 + (num(({ const Value t59595 = listed({G.GREEN6_3754, G.AMBER_3628, G.RED16_3753}); ({ const Value t59596[] = {col_32442}; invoke(t59595, NM(229), SITE(37155), t59596, uint32_t(1)); }); })) * 0.7)))}; invoke(t59593, NM(560), SITE(37156), t59594, uint32_t(1)); }); }), Value((2.2 * m1_32427)), col_32442, Value(0.55)}; call(G.glow3_3175, undefined, t59590, uint32_t(6)); });
}
(void)({ const Value t59597 = P16_32440; ({ const Value t59598[] = {Value(toStr(add(k_32419, Value(1.0)))), Value(0.0), Value(5.2), Value(0.7), ({ const Value t59599[] = {K2_32415, listed({Value(232.0), Value(220.0), Value(180.0)}), Value(1.0)}; call(G.lit5_3757, undefined, t59599, uint32_t(3)); })}; invoke(t59597, NM(39), SITE(37157), t59598, uint32_t(5)); }); });
}
double h1_32435 = (({ double t59600 = G.H4_3749; (t59600 + G.HALF4_3750); }) + 0.9); Value wall6_32436 = ({ const Value t59601[] = {K2_32415, (equal(get(q2_32416, NM(83), SITE(37158)), TX(273)) ? listed({Value(206.0), Value(208.0), Value(204.0)}) : listed({Value(150.0), Value(146.0), Value(138.0)})), (equal(get(q2_32416, NM(83), SITE(37161)), TX(273)) ? ({ const Value t59602[] = {Value(0.9), Value(0.3), get(get(K2_32415, NM(207), SITE(37159)), NM(65), SITE(37160))}; call(G.mix3_265, undefined, t59602, uint32_t(3)); }) : Value(0.5))}; call(G.lit5_3757, undefined, t59601, uint32_t(3)); });
(void)({ const Value t59603[] = {G.Z0_3747, G.Z1_3748, Value(G.H4_3749), Value(h1_32435), wall6_32436, Value((1.5 * s2_32430)), Value((1.5 * s2_32430)), Value(0.4)}; call(quad2_32429, undefined, t59603, uint32_t(8)); });
(void)({ const Value t59604[] = {G.Z0_3747, G.Z1_3748, Value((G.H4_3749 - 0.02)), Value((G.H4_3749 + 0.02)), wall6_32436, Value(0.0), Value(0.0), Value(0.0)}; call(quad2_32429, undefined, t59604, uint32_t(8)); });
Value P15_32437 = ({ Arr* t59605 = array(4); t59605->push(K2_32415); spread(t59605, ({ const Value t59606[] = {G.Z0_3747, Value(0.0)}; call(p_32428, undefined, t59606, uint32_t(2)); })); t59605->push(Value(m3_32426)); t59605->push(({ const Value t59607 = K2_32415; ({ const Value t59608[] = {G.BLACK18_3752, Value(0.6)}; invoke(t59607, NM(555), SITE(37162), t59608, uint32_t(2)); }); })); const Value t59605r = call(G.pen5_3174, undefined, t59605->a, uint32_t(t59605->n)); keep(t59605); t59605r; });
(void)({ const double t59609 = 0.9; set(c2_32422, NM(290), Value(t59609), SITE(37163)); t59609; });
(void)({ const Value t59610 = P15_32437; ({ const Value t59611[] = {Value((-1.5)), Value(G.H4_3749), Value(3.0), Value((h1_32435 - G.H4_3749)), wall6_32436, Value(true)}; invoke(t59610, NM(476), SITE(37164), t59611, uint32_t(6)); }); });
(void)({ const Value t59612 = P15_32437; ({ const Value t59613[] = {Value((-1.15)), Value(G.H4_3749), Value(2.3), Value(((h1_32435 - G.H4_3749) - 0.3)), ({ const Value t59614[] = {K2_32415, listed({Value(40.0), Value(44.0), Value(50.0)}), Value(0.9)}; call(G.lit5_3757, undefined, t59614, uint32_t(3)); }), Value(true)}; invoke(t59612, NM(476), SITE(37165), t59613, uint32_t(6)); }); });
for (Walk t59615(listed({Value(((-G.T2_3776) - 0.16)), Value((G.T2_3776 + 0.04))})); t59615.next();) { Value e_32447 = t59615.now();
(void)({ const Value t59616 = P15_32437; ({ const Value t59617[] = {e_32447, Value(G.H4_3749), Value(0.12), Value((G.HALF4_3750 + 0.3)), ({ const Value t59618[] = {K2_32415, listed({Value(190.0), Value(194.0), Value(194.0)}), Value(0.8)}; call(G.lit5_3757, undefined, t59618, uint32_t(3)); }), Value(false)}; invoke(t59616, NM(476), SITE(37166), t59617, uint32_t(6)); }); });
}
double top3_32438 = (y_32434 + G.HALF4_3750);
if ((top3_32438 > G.H4_3749)) {
(void)f3649(K2_32415, P15_32437, Jmax(G.H4_3749, y_32434), top3_32438, MISSING);
}
double w_32439 = (y_32434 * 1.4);
for (Walk t59619(listed({Value((-0.62)), Value(0.62)})); t59619.next();) { Value e_32448 = t59619.now();
{
(void)({ const Value t59620 = P15_32437; ({ const Value t59621[] = {e_32448, Value((h1_32435 - 0.62)), Value(0.27), ({ const Value t59622[] = {K2_32415, listed({Value(206.0), Value(150.0), Value(60.0)}), Value(0.85)}; call(G.lit5_3757, undefined, t59622, uint32_t(3)); }), Value(true)}; invoke(t59620, NM(349), SITE(37167), t59621, uint32_t(5)); }); });
(void)({ const Value t59623 = P15_32437; ({ const Value t59624[] = {listed({listed({listed({Value((num(e_32448) - (0.24 * std::cos(w_32439)))), Value(((h1_32435 - 0.62) - (0.24 * std::sin(w_32439))))}), listed({add(e_32448, Value((0.24 * std::cos(w_32439)))), Value(((h1_32435 - 0.62) + (0.24 * std::sin(w_32439))))})})}), ({ const Value t59625[] = {K2_32415, listed({Value(60.0), Value(50.0), Value(40.0)}), Value(0.9)}; call(G.lit5_3757, undefined, t59625, uint32_t(3)); }), Value(1.0)}; invoke(t59623, NM(210), SITE(37168), t59624, uint32_t(3)); }); });
}
}
(void)({ const Value t59626 = P15_32437; ({ const Value t59627[] = {listed({listed({listed({Value((-0.62)), Value((h1_32435 - 0.35))}), listed({Value(0.62), Value((h1_32435 - 0.35))})}), listed({listed({Value(0.0), Value((h1_32435 - 0.35))}), listed({Value(0.0), Value(Jmax(G.H4_3749, top3_32438))})})}), ({ const Value t59628[] = {K2_32415, listed({Value(200.0), Value(204.0), Value(204.0)}), Value(0.8)}; call(G.lit5_3757, undefined, t59628, uint32_t(3)); }), Value(Jmax(0.8, (0.05 * m3_32426)))}; invoke(t59626, NM(210), SITE(37169), t59627, uint32_t(3)); }); });
(void)({ const Value t59629[] = {K2_32415, ({ const Value t59630 = P15_32437; ({ const Value t59631[] = {Value(0.0)}; invoke(t59630, NM(477), SITE(37170), t59631, uint32_t(1)); }); }), ({ const Value t59632 = P15_32437; ({ const Value t59633[] = {Value((h1_32435 - 0.5))}; invoke(t59632, NM(560), SITE(37171), t59633, uint32_t(1)); }); }), Value((1.6 * m3_32426)), G.WARM21_3624, Value(0.3)}; call(G.glow3_3175, undefined, t59629, uint32_t(6)); });
(void)({ r4_32431; undefined; });
if ((equal(k_32419, Value(0.0)) || equal(k_32419, Value((num(lengthOf(get(q2_32416, NM(1710), SITE(37172)), SITE(37173))) - 1.0))))) {
{
double out10_32449 = (truthy(k_32419) ? 1.0 : (-1.0));
if (({ Value t59634 = get(q2_32416, NM(271), SITE(37174)); equal(t59634, Value((truthy(k_32419) ? (-1.0) : 1.0))); })) {
{
double Y_32450 = (h1_32435 + 0.3);
for (Walk t59635(listed({Value((-1.35)), Value(1.05)})); t59635.next();) { Value e_32451 = t59635.now();
(void)({ const Value t59636 = P15_32437; ({ const Value t59637[] = {e_32451, Value((h1_32435 - 0.1)), Value(0.3), Value(0.5), ({ const Value t59638[] = {K2_32415, listed({Value(96.0), Value(104.0), Value(112.0)}), Value(0.95)}; call(G.lit5_3757, undefined, t59638, uint32_t(3)); }), Value(true)}; invoke(t59636, NM(476), SITE(37175), t59637, uint32_t(6)); }); });
}
(void)({ const Value t59639 = P15_32437; ({ const Value t59640[] = {Value((-3.2)), Value(Y_32450), Value(6.4), Value(1.05), ({ const Value t59641[] = {K2_32415, listed({Value(30.0), Value(36.0), Value(42.0)}), Value(0.95)}; call(G.lit5_3757, undefined, t59641, uint32_t(3)); }), Value(true)}; invoke(t59639, NM(476), SITE(37176), t59640, uint32_t(6)); }); });
(void)({ const Value t59642 = P15_32437; ({ const Value t59643[] = {({ const Value t59644 = get(q2_32416, NM(91), SITE(37177)); invoke(t59644, NM(1689), SITE(37178), nullptr, uint32_t(0)); }), Value(0.0), Value((Y_32450 + 0.28)), Value(0.74), ({ const Value t59645 = K2_32415; ({ const Value t59646[] = {listed({Value(255.0), Value(232.0), Value(190.0)})}; invoke(t59645, NM(555), SITE(37179), t59646, uint32_t(1)); }); })}; invoke(t59642, NM(39), SITE(37180), t59643, uint32_t(5)); }); });
}
}
(void)({ out10_32449; undefined; });
}
}
return undefined;
}
// tone 119480
Value w3668(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_32554 = c.fn->held_()[0];  Value v_32558 = c[0]; 
return ({ const Value t59917[] = {K2_32554, ({ const Value t59918[] = {v_32558}; call(G.hexa_3772, undefined, t59918, uint32_t(1)); }), Value(0.82)}; call(G.lit5_3757, undefined, t59917, uint32_t(3)); });
}
// function 119556
Value w3677(const Call& c) { (void)c;     Value v_32620 = c[0]; 
return Value((num(v_32620) * 0.8));
}
// function 122482
Value w3777(const Call& c) { (void)c;     Value q2_33386 = c[0]; 
return Value(equal(get(q2_33386, NM(83), SITE(38430)), TX(55)));
}
// function 122807
Value w3799(const Call& c) { (void)c;     Value q2_33577 = c[0]; 
return Value((truthy(get(q2_33577, NM(724), SITE(38593))) ? 1.0 : 0.0));
}
// gamehall 124530
Value f3964(Value K2_34744, Value i_34745, Value T6_34746) { Globals& G = *now_; 
Value P15_34747 = ({ const Value t65135[] = {K2_34744, T6_34746}; call(G.at10_4012, undefined, t65135, uint32_t(2)); }); const Value t65136 = K2_34744; needObject(t65136); Value L5_34748 = get(t65136, NM(207), SITE(40067)); Value f3_34749 = ({ const Value t65137[] = {K2_34744}; call(G.near6_3171, undefined, t65137, uint32_t(1)); }); Value s2_34750 = get(i_34745, NM(492), SITE(40068)); Value q2_34751 = ({ Value t65139 = G.BAND_3891; element(t65139, ({ const Value t65138[] = {s2_34750, Value(7.0)}; call(G.mod2_3958, undefined, t65138, uint32_t(2)); })); }); Value q22_34752 = ({ Value t65141 = G.BAND_3891; element(t65141, ({ const Value t65140[] = {add(s2_34750, Value(3.0)), Value(7.0)}; call(G.mod2_3958, undefined, t65140, uint32_t(2)); })); });
(void)({ const Value t65142 = P15_34747; ({ const Value t65143[] = {Value((-19.0)), Value(0.0), Value(38.0), Value(11.0), ({ const Value t65144[] = {listed({Value(214.0), Value(212.0), Value(206.0)})}; call(f3_34749, undefined, t65144, uint32_t(1)); })}; invoke(t65142, NM(476), SITE(40069), t65143, uint32_t(5)); }); });
(void)({ const Value t65145 = P15_34747; ({ const Value t65146[] = {Value((-19.0)), Value(7.4), Value(38.0), Value(3.6), ({ const Value t65147[] = {K2_34744, q2_34751, Value(0.9)}; call(G.lit6_3906, undefined, t65147, uint32_t(3)); })}; invoke(t65145, NM(476), SITE(40070), t65146, uint32_t(5)); }); });
(void)({ const Value t65148 = P15_34747; ({ const Value t65149[] = {TX(2523), Value((-7.0)), Value(8.1), Value(2.2), ({ const Value t65150 = K2_34744; ({ const Value t65151[] = {G.WHITE25_3884, Value(0.97)}; invoke(t65150, NM(555), SITE(40071), t65151, uint32_t(2)); }); })}; invoke(t65148, NM(39), SITE(40072), t65149, uint32_t(5)); }); });
(void)({ const Value t65152 = P15_34747; ({ const Value t65153[] = {({ Value t65155 = listed({TX(2482), TX(2524), TX(2525)}); element(t65155, ({ const Value t65154[] = {s2_34750, Value(3.0)}; call(G.mod2_3958, undefined, t65154, uint32_t(2)); })); }), Value(9.4), Value(8.1), Value(2.2), ({ const Value t65156 = K2_34744; ({ const Value t65157[] = {listed({Value(255.0), Value(236.0), Value(150.0)}), Value(0.97)}; invoke(t65156, NM(555), SITE(40073), t65157, uint32_t(2)); }); })}; invoke(t65152, NM(39), SITE(40074), t65153, uint32_t(5)); }); });
(void)({ const Value t65158 = P15_34747; ({ const Value t65159[] = {Value((-15.0)), Value(0.0), Value(30.0), Value(4.0), ({ const Value t65160 = K2_34744; ({ const Value t65161[] = {({ const Value t65162 = K2_34744; ({ const Value t65163[] = {({ const Value t65164 = L5_34748; ({ const Value t65165[] = {listed({Value(90.0), Value(96.0), Value(110.0)})}; invoke(t65164, NM(193), SITE(40075), t65165, uint32_t(1)); }); }), listed({Value(255.0), Value(236.0), Value(210.0)}), Value((0.3 + (0.65 * num(({ const Value t65166[] = {K2_34744}; call(G.eve3_3904, undefined, t65166, uint32_t(1)); })))))}; invoke(t65162, NM(556), SITE(40076), t65163, uint32_t(3)); }); })}; invoke(t65160, NM(555), SITE(40077), t65161, uint32_t(1)); }); })}; invoke(t65158, NM(476), SITE(40078), t65159, uint32_t(5)); }); });
(void)({ const Value t65167 = P15_34747; ({ const Value t65168[] = {Value((-8.0)), Value(4.0), Value(16.0), Value(3.0), ({ const Value t65169[] = {K2_34744, q22_34752, Value(0.7)}; call(G.lit6_3906, undefined, t65169, uint32_t(3)); })}; invoke(t65167, NM(476), SITE(40079), t65168, uint32_t(5)); }); });
Value l_34753 = Value(array());
{ double e_34755 = 0.0;
for (; (e_34755 <= 26.0); (e_34755 = (e_34755 + 1.0))) {
(void)({ const Value t65171 = l_34753; ({ const Value t65172[] = {listed({Value(((-19.0) + ((e_34755 * 38.0) / 26.0))), Value(11.2)})}; invoke(t65171, NM(2), SITE(40080), t65172, uint32_t(1)); }); });
} }
(void)({ const Value t65173[] = {K2_34744, P15_34747, l_34753, listed({Value(255.0), Value(214.0), Value(120.0)}), Value((0.2 + (0.8 * num(({ const Value t65174[] = {K2_34744}; call(G.eve3_3904, undefined, t65174, uint32_t(1)); }))))), Value(1.4)}; call(G.lampRow_3234, undefined, t65173, uint32_t(6)); });
Value l2_34754 = Value(array());
{ double e_34756 = 0.0;
for (; (e_34756 <= 14.0); (e_34756 = (e_34756 + 1.0))) {
(void)({ const Value t65176 = l2_34754; ({ const Value t65177[] = {listed({Value(((-8.0) + ((e_34756 * 16.0) / 14.0))), Value(7.0)})}; invoke(t65176, NM(2), SITE(40081), t65177, uint32_t(1)); }); });
} }
(void)({ const Value t65178[] = {K2_34744, P15_34747, l2_34754, listed({Value(255.0), Value(110.0), Value(170.0)}), Value((0.2 + (0.8 * num(({ const Value t65179[] = {K2_34744}; call(G.eve3_3904, undefined, t65179, uint32_t(1)); }))))), Value(1.4)}; call(G.lampRow_3234, undefined, t65178, uint32_t(6)); });
(void)({ const Value t65180[] = {K2_34744, P15_34747, Value(23.0), Value(9.0), Value(4.6), Value(6.0), null, q2_34751}; call(G.pole2_4018, undefined, t65180, uint32_t(8)); });
(void)({ const Value t65181[] = {K2_34744, P15_34747, Value(20.9), Value(12.0), Value(4.2), Value(2.6), TX(304), listed({Value(250.0), Value(250.0), Value(246.0)}), made(SHAPE(646), {listed({Value(40.0), Value(90.0), Value(180.0)})})}; call(G.plate5_3910, undefined, t65181, uint32_t(9)); });
(void)({ const Value t65182[] = {K2_34744, P15_34747, Value(20.9), Value(9.3), Value(4.2), Value(2.2), TX(2526), q22_34752}; call(G.plate5_3910, undefined, t65182, uint32_t(8)); });
{ double e_34757 = 0.0;
for (; (e_34757 < 5.0); (e_34757 = (e_34757 + 1.0))) {
if (less(({ const Value t65184 = T6_34746; ({ const Value t65185[] = {Value((10.0 + e_34757))}; invoke(t65184, NM(61), SITE(40082), t65185, uint32_t(1)); }); }), Value(0.8), 0)) {
(void)({ const Value t65186[] = {K2_34744, Value(({ double t65187 = (num(get(i_34745, NM(103), SITE(40083))) - 15.0); (t65187 + (e_34757 * 6.4)); })), Value((num(get(i_34745, NM(493), SITE(40084))) - 4.0)), ({ Value t65189 = listed({TX(2437), TX(2438), TX(139), TX(2440), TX(137)}); element(t65189, ({ const Value t65188[] = {add(s2_34750, Value((e_34757 * 3.0))), Value(5.0)}; call(G.mod2_3958, undefined, t65188, uint32_t(2)); })); }), Value((truthy(double(i32(e_34757) & i32(1.0))) ? 1.0 : (-1.0))), add(s2_34750, Value(e_34757))}; call(G.park3_4015, undefined, t65186, uint32_t(6)); });
}
} }
return undefined;
}
Value w3964(const Call& c) { (void)c;  return Value(f3964(c[0], c[1], c[2])); }
// bounds 128943
Value f4021(Value c2_35275, double W9_35276, double H7_35277, double least_35278) { if (missing(least_35278)) least_35278 = 24.0; 
Value d_35279 = ({ const Value t66587[] = {get(get(({ const Value t66588 = c2_35275; ({ const Value t66589[] = {Value(0.0), Value(0.0), Value(W9_35276), Value(H7_35277)}; invoke(t66588, NM(242), SITE(40876), t66589, uint32_t(4)); }); }), NM(235), SITE(40877)), NM(1781), SITE(40878))}; construct(global(NM(1782), SITE(40879)), t66587, uint32_t(1)); });
double x02_35280 = W9_35276; double x12_35281 = (-1.0); double y02_35282 = H7_35277; double y12_35283 = (-1.0);
{ double y_35284 = 0.0;
for (; (y_35284 < H7_35277); (y_35284 = (y_35284 + 1.0))) {
{ double x_35285 = 0.0; double i_35286 = (y_35284 * W9_35276);
for (; (x_35285 < W9_35276); (x_35285 = (x_35285 + 1.0)), (i_35286 = (i_35286 + 1.0))) {
if ((double(u32(num(element(d_35279, i_35286))) >> (u32(24.0) & 31)) > least_35278)) {
{
if (({ double t66592 = x_35285; (t66592 < x02_35280); })) {
(void)(x02_35280 = x_35285);
}
if (({ double t66593 = x_35285; (t66593 > x12_35281); })) {
(void)(x12_35281 = x_35285);
}
if (({ double t66594 = y_35284; (t66594 < y02_35282); })) {
(void)(y02_35282 = y_35284);
}
if (({ double t66595 = y_35284; (t66595 > y12_35283); })) {
(void)(y12_35283 = y_35284);
}
}
}
} }
} }
return ((x12_35281 < 0.0) ? null : listed({Value(x02_35280), Value(y02_35282), Value(x12_35281), Value(y12_35283)}));
}
// function 129830
Value w4164(const Call& c) { Globals& G = *now_; (void)c;   const Value sc_36110 = c.fn->held_()[0];  Value e_36190 = c[0]; 
return ({ const Value t68066[] = {sc_36110, get(e_36190, NM(1195), SITE(41917))}; call(G.R__4209, undefined, t68066, uint32_t(2)); });
}
// W9 131409
Value f4362(double o0_37697, double h0_37698, Value o1_37699, double h1_37700, double h22_37701, double h32_37702, Value c2_37703, Value L5_37648, Value p_37693, Value out10_37649) { 
return ({ const Value t70469 = L5_37648; ({ const Value t70470[] = {f4351(p_37693, Value(o0_37697), h0_37698, out10_37649), f4351(p_37693, o1_37699, h1_37700, out10_37649), f4351(p_37693, o1_37699, h22_37701, out10_37649), f4351(p_37693, Value(o0_37697), h32_37702, out10_37649), c2_37703, Value(3.0)}; invoke(t70469, NM(1749), SITE(43539), t70470, uint32_t(6)); }); });
}
// at19 131895
Value w4370(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_37763 = c.fn->held_()[0]; const Value out10_37755 = c.fn->held_()[1]; const Value C7_37761 = c.fn->held_()[2]; const Value sc_37753 = c.fn->held_()[3]; const Value m3_37757 = c.fn->held_()[4]; const Value dir_37758 = c.fn->held_()[5];  Value o_37790 = c[0]; Value y_37791 = c[1]; Value t70685 = c[2]; if (t70685.undef()) t70685 = Value((-0.45)); Value e_37792 = t70685; 
Value p_37793 = f4369(e_37792, C7_37761, sc_37753, m3_37757, dir_37758, out10_37755); Value v_37794 = ({ const Value t70686[] = {p_37793, o_37790}; call(G.aside_4148, undefined, t70686, uint32_t(2)); });
return listed({({ Value t70687 = get(p_37793, NM(7), SITE(43639)); add(t70687, element(v_37794, 0.0)); }), add(Value(({ Value t70688 = get(P15_37763, NM(542), SITE(43640)); (num(t70688) - num(get(out10_37755, NM(8), SITE(43641)))); })), y_37791), ({ Value t70689 = get(p_37793, NM(493), SITE(43642)); add(t70689, element(v_37794, 1.0)); })});
}
// slab4 131958
Value f4379(double x02_37856, Value x12_37857, double y_37858, double h4_37859, Value col_37860, double e0_37861, double e1_37862, Value at19_37766, Value sc_37753, Value L5_37754) { Globals& G = *now_; if (missing(e0_37861)) e0_37861 = (-0.75); if (missing(e1_37862)) e1_37862 = 0.35; 
(void)({ Value t70742 = ({ const Value t70738[] = {Value(x02_37856), Value(y_37858), Value(e0_37861)}; call(at19_37766, undefined, t70738, uint32_t(3)); }); Value t70743 = ({ const Value t70739[] = {x12_37857, Value(y_37858), Value(e0_37861)}; call(at19_37766, undefined, t70739, uint32_t(3)); }); Value t70744 = ({ const Value t70740[] = {x12_37857, Value((y_37858 + h4_37859)), Value(e0_37861)}; call(at19_37766, undefined, t70740, uint32_t(3)); }); f4373(t70742, t70743, t70744, ({ const Value t70741[] = {Value(x02_37856), Value((y_37858 + h4_37859)), Value(e0_37861)}; call(at19_37766, undefined, t70741, uint32_t(3)); }), col_37860, L5_37754); });
(void)({ Value t70752 = ({ const Value t70745[] = {Value(x02_37856), Value((y_37858 + h4_37859)), Value(e0_37861)}; call(at19_37766, undefined, t70745, uint32_t(3)); }); Value t70753 = ({ const Value t70746[] = {x12_37857, Value((y_37858 + h4_37859)), Value(e0_37861)}; call(at19_37766, undefined, t70746, uint32_t(3)); }); Value t70754 = ({ const Value t70747[] = {x12_37857, Value((y_37858 + h4_37859)), Value(e1_37862)}; call(at19_37766, undefined, t70747, uint32_t(3)); }); Value t70755 = ({ const Value t70748[] = {Value(x02_37856), Value((y_37858 + h4_37859)), Value(e1_37862)}; call(at19_37766, undefined, t70748, uint32_t(3)); }); f4373(t70752, t70753, t70754, t70755, ({ const Value t70749 = sc_37753; ({ const Value t70750[] = {({ const Value t70751[] = {col_37860, Value(1.06)}; call(G.dim8_4340, undefined, t70751, uint32_t(2)); })}; invoke(t70749, NM(584), SITE(43655), t70750, uint32_t(1)); }); }), L5_37754); });
(void)({ Value t70761 = ({ const Value t70756[] = {Value(x02_37856), Value(y_37858), Value(e0_37861)}; call(at19_37766, undefined, t70756, uint32_t(3)); }); Value t70762 = ({ const Value t70757[] = {x12_37857, Value(y_37858), Value(e0_37861)}; call(at19_37766, undefined, t70757, uint32_t(3)); }); Value t70763 = ({ const Value t70758[] = {x12_37857, Value(y_37858), Value(e1_37862)}; call(at19_37766, undefined, t70758, uint32_t(3)); }); Value t70764 = ({ const Value t70759[] = {Value(x02_37856), Value(y_37858), Value(e1_37862)}; call(at19_37766, undefined, t70759, uint32_t(3)); }); f4373(t70761, t70762, t70763, t70764, ({ const Value t70760[] = {col_37860, Value(0.55)}; call(G.dim8_4340, undefined, t70760, uint32_t(2)); }), L5_37754); });
(void)({ Value t70770 = ({ const Value t70765[] = {Value(x02_37856), Value(y_37858), Value(e1_37862)}; call(at19_37766, undefined, t70765, uint32_t(3)); }); Value t70771 = ({ const Value t70766[] = {Value(x02_37856), Value(y_37858), Value(e0_37861)}; call(at19_37766, undefined, t70766, uint32_t(3)); }); Value t70772 = ({ const Value t70767[] = {Value(x02_37856), Value((y_37858 + h4_37859)), Value(e0_37861)}; call(at19_37766, undefined, t70767, uint32_t(3)); }); Value t70773 = ({ const Value t70768[] = {Value(x02_37856), Value((y_37858 + h4_37859)), Value(e1_37862)}; call(at19_37766, undefined, t70768, uint32_t(3)); }); f4373(t70770, t70771, t70772, t70773, ({ const Value t70769[] = {col_37860, Value(0.82)}; call(G.dim8_4340, undefined, t70769, uint32_t(2)); }), L5_37754); });
(void)({ Value t70779 = ({ const Value t70774[] = {x12_37857, Value(y_37858), Value(e0_37861)}; call(at19_37766, undefined, t70774, uint32_t(3)); }); Value t70780 = ({ const Value t70775[] = {x12_37857, Value(y_37858), Value(e1_37862)}; call(at19_37766, undefined, t70775, uint32_t(3)); }); Value t70781 = ({ const Value t70776[] = {x12_37857, Value((y_37858 + h4_37859)), Value(e1_37862)}; call(at19_37766, undefined, t70776, uint32_t(3)); }); Value t70782 = ({ const Value t70777[] = {x12_37857, Value((y_37858 + h4_37859)), Value(e0_37861)}; call(at19_37766, undefined, t70777, uint32_t(3)); }); f4373(t70779, t70780, t70781, t70782, ({ const Value t70778[] = {col_37860, Value(0.74)}; call(G.dim8_4340, undefined, t70778, uint32_t(2)); }), L5_37754); });
return undefined;
}
// joint3 134564
Value f4451(Value X_38479, double f3_38480, double w_38481, Value out10_38460, Value L5_38461, Value R6_38462) { if (missing(f3_38480)) f3_38480 = 0.62; if (missing(w_38481)) w_38481 = 0.06; 
return ({ const Value t71764 = out10_38460; ({ const Value t71765[] = {made(SHAPE(684), {listed({listed({X_38479, L5_38461}), listed({X_38479, R6_38462})}), Value(w_38481), listed({Value(f3_38480), Value(f3_38480), Value(f3_38480)})})}; invoke(t71764, NM(2), SITE(44147), t71765, uint32_t(1)); }); });
}
// function 137530
Value w4602(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_39618 = c.fn->held_()[0]; const Value b_39619 = c.fn->held_()[1]; const Value c2_39620 = c.fn->held_()[2];  Value q2_39622 = c[0]; 
return ({ const bool t73776 = ((!equal(q2_39622, a2_39618) && !equal(q2_39622, b_39619)) && !equal(q2_39622, c2_39620)); !t73776 ? Value(t73776) : ({ const Value t73775[] = {listed({a2_39618, b_39619, c2_39620}), element(q2_39622, 0.0), element(q2_39622, 1.0)}; call(G.inside10_4500, undefined, t73775, uint32_t(3)); }); });
}
// function 137608
Value w4605(const Call& c) { (void)c;     Value q2_39639 = c[0]; 
return get(q2_39639, NM(4), SITE(45572));
}
// function 137665
Value w4629(const Call& c) { (void)c;     Value y_39726 = c[0]; Value i_39727 = c[1]; Value l_39728 = c[2]; 
return Value((!truthy(i_39727) || ((num(y_39726) - num(element(l_39728, (num(i_39727) - 1.0)))) > 0.12)));
}
// col 138359
Value f4752(Value x_40440, Value cols3_40434, Value sc_40425, Value mid6_40428, double sg_40430, Value out10_40427) { 
double k_40441 = Jround((num(x_40440) * 50.0));
Value p_40442 = ({ const Value t74933 = cols3_40434; ({ const Value t74934[] = {Value(k_40441)}; invoke(t74933, NM(75), SITE(46495), t74934, uint32_t(1)); }); });
if (!truthy(p_40442)) {
(void)({ const Value t74935 = cols3_40434; ({ const Value t74936[] = {Value(k_40441), (p_40442 = ({ const Value t74937 = sc_40425; ({ const Value t74938[] = {Value((num(mid6_40428) - (sg_40430 * num(x_40440)))), out10_40427}; invoke(t74937, NM(178), SITE(46496), t74938, uint32_t(2)); }); }))}; invoke(t74935, NM(76), SITE(46497), t74936, uint32_t(2)); }); });
}
return p_40442;
}
// function 139421
Value w4813(const Call& c) { (void)c;   const Value c2_40807 = c.fn->held_()[0]; const Value x_40808 = c.fn->held_()[1]; const double e_40823 = num(c.fn->held_()[2]); const Value y_40809 = c.fn->held_()[3]; const Value m3_40810 = c.fn->held_()[4];  const Value t75798 = listOf(c[0]); Value a2_40829 = element(t75798, 0.0); Value b_40830 = element(t75798, 1.0); Value i_40831 = c[1]; 
return (truthy(i_40831) ? ({ const Value t75799 = c2_40807; ({ const Value t75800[] = {add(x_40808, Value((num(a2_40829) * e_40823))), Value((num(y_40809) - (num(b_40830) * num(m3_40810))))}; invoke(t75799, NM(276), SITE(47183), t75800, uint32_t(2)); }); }) : ({ const Value t75801 = c2_40807; ({ const Value t75802[] = {add(x_40808, Value((num(a2_40829) * e_40823))), Value((num(y_40809) - (num(b_40830) * num(m3_40810))))}; invoke(t75801, NM(326), SITE(47184), t75802, uint32_t(2)); }); }));
}
// W9 140707
Value f4979(double a2_41941, Value h4_41942, double M7_41920, double wide4_41917, Value seed2_41919, double H7_41918) { 
return listed({Value(((((a2_41941 / M7_41920) * wide4_41917) * 4.0) + double(i32(num(seed2_41919)) & i32(63.0)))), Value(((num(h4_41942) * H7_41918) * 1.4))});
}
// seams 143817
Value w5001(const Call& c) { Globals& G = *now_; (void)c;     const Value t77667 = c[0]; needObject(t77667); Value W9_42060 = get(t77667, NM(997), SITE(48260)); Value X_42061 = get(t77667, NM(477), SITE(48261)); Value plan9_42062 = get(t77667, NM(142), SITE(48262)); Value len3_42063 = get(t77667, NM(85), SITE(48263)); Value from4_42064 = get(t77667, NM(123), SITE(48264)); Value base11_42065 = get(t77667, NM(481), SITE(48265)); Value roof6_42066 = get(t77667, NM(565), SITE(48266)); Value belt2_42067 = get(t77667, NM(138), SITE(48267)); Value corner5_42068 = get(t77667, NM(1941), SITE(48268)); 
double N8_42069 = (std::ceil((num(roof6_42066) - num(base11_42065))) + 1.0); double reach9_42071 = (num(len3_42063) * 0.22); Value turn8_42072 = ({ const Value t77668 = listed({Value(1.0), Value((-1.0))}); ({ const Value t77669[] = {Value(function(w5003, "", 1, {Value(reach9_42071), plan9_42062, from4_42064, len3_42063}, 2))}; invoke(t77668, NM(16), SITE(48269), t77669, uint32_t(1)); }); });
Value ys_42074 = ({ const Value t77670 = global(NM(122), SITE(48270)); ({ const Value t77671[] = {made(SHAPE(6), {Value(N8_42069)}), Value(function(w5005, "", 2, {base11_42065}, 2))}; invoke(t77670, NM(123), SITE(48271), t77671, uint32_t(2)); }); }); Value rear2_42075 = ({ const Value t77672[] = {({ const Value t77673 = ys_42074; ({ const Value t77674[] = {Value(function(w5006, "", 1, {corner5_42068, from4_42064, len3_42063, turn8_42072, W9_42060, Value(reach9_42071), X_42061}, 2))}; invoke(t77673, NM(16), SITE(48272), t77674, uint32_t(1)); }); }), Value(1.0)}; call(G.blur2_4747, undefined, t77672, uint32_t(2)); }); Value front7_42076 = ({ const Value t77675[] = {({ const Value t77676 = ys_42074; ({ const Value t77677[] = {Value(function(w5007, "", 1, {from4_42064, len3_42063, corner5_42068, turn8_42072, W9_42060, Value(reach9_42071), X_42061}, 2))}; invoke(t77676, NM(16), SITE(48273), t77677, uint32_t(1)); }); }), Value(1.0)}; call(G.blur2_4747, undefined, t77675, uint32_t(2)); });
Value top3_42077 = roof6_42066;
while ((({ Value t77678 = top3_42077; less(t77678, add(belt2_42067, Value(4.0)), 1); }) && (std::fabs(({ Value t77681 = ({ const Value t77679[] = {Value((num(top3_42077) - 1.0))}; call(W9_42060, undefined, t77679, uint32_t(1)); }); (num(t77681) - num(({ const Value t77680[] = {top3_42077}; call(W9_42060, undefined, t77680, uint32_t(1)); }))); })) > 3.8))) {
(top3_42077 = Value((num(top3_42077) - 1.0)));
}
return made(SHAPE(740), {Value(function(w5008, "rear", 1, {rear2_42075, base11_42065, Value(N8_42069)}, 2)), Value(function(w5009, "front", 1, {front7_42076, base11_42065, Value(N8_42069)}, 2)), Value((num(top3_42077) - 0.5))});
}
// rubber 147436
Value f5304(Value A3_43713, Value st6_43714, double from4_43715, Value wet7_43716) { Globals& G = *now_; 
Value R6_43717 = get(st6_43714, NM(1971), SITE(49655)); Value m3_43718 = ({ Value t80152; t80152 = ({ const Value t80153 = R6_43717; if (t80153.none()) goto L80151; get(t80153, NM(302), SITE(49656)); }); L80151: t80152; });
if (((!truthy(m3_43718) || !truthy(get(m3_43718, NM(1972), SITE(49657)))) || less(({ Value t80154 = get(m3_43718, NM(1286), SITE(49658)); add(t80154, get(R6_43717, NM(103), SITE(49659))); }), Value(from4_43715), 0))) {
return undefined;
}
Value P15_43719 = get(m3_43718, NM(876), SITE(49660)); Value T6_43720 = get(A3_43713, NM(1556), SITE(49661)); Value E2_43721 = get(A3_43713, NM(287), SITE(49662)); Value gl_43722 = get(A3_43713, NM(522), SITE(49663));
Value S44_43723 = get(A3_43713, NM(184), SITE(49664));
if (((!truthy(S44_43723) || !equal(get(S44_43723, NM(302), SITE(49665)), m3_43718)) || ({ Value t80155 = get(S44_43723, NM(1973), SITE(49666)); !equal(t80155, get(get(A3_43713, NM(173), SITE(49667)), NM(1973), SITE(49668))); }))) {
(void)(S44_43723 = ({ const Value t80164 = made(SHAPE(785), {m3_43718, get(get(A3_43713, NM(173), SITE(49669)), NM(1973), SITE(49670)), ({ const Value t80156[] = {Value(({ double t80157 = G.NR2_4853; (t80157 * G.C4_4862); }))}; construct(global(NM(213), SITE(49671)), t80156, uint32_t(1)); }), ({ const Value t80158[] = {Value(G.NR2_4853)}; construct(global(NM(1403), SITE(49672)), t80158, uint32_t(1)); }), ({ const Value t80163 = ({ Value t80160; t80160 = ({ const Value t80161 = S44_43723; if (t80161.none()) goto L80159; get(t80161, NM(365), SITE(49673)); }); L80159: t80160; }); truthy(t80163) ? t80163 : ({ const Value t80162[] = {Value((G.MOST15_4863 * 84.0))}; construct(global(NM(205), SITE(49674)), t80162, uint32_t(1)); }); })}); set(A3_43713, NM(184), t80164, SITE(49675)); t80164; }));
}
Value W9_43724 = get(S44_43723, NM(997), SITE(49676)); Value B14_43725 = get(S44_43723, NM(365), SITE(49677)); Value F6_43726 = ({ const Value t80165[] = {A3_43713, R6_43717}; call(G.feet2_4868, undefined, t80165, uint32_t(2)); }); double pair3_43727 = (truthy(get(R6_43717, NM(844), SITE(49678))) ? 1.0 : 2.0);
double n3_43728 = 0.0;
{ double i_43729 = 0.0;
for (; (({ double t80167 = i_43729; (t80167 < G.NR2_4853); }) && ({ double t80168 = n3_43728; (t80168 < (num(lengthOf(B14_43725, SITE(49679))) - 84.0)); })); (i_43729 = (i_43729 + 1.0))) {
{
Value v_43730 = ({ Value t80169 = get(m3_43718, NM(789), SITE(49680)); element(t80169, i_43729); });
if (!truthy(v_43730)) {
continue;
}
double j_43731 = ({ double t80170 = i_43729; (t80170 * G.RP_4854); }); Value s0_43732 = ({ Value t80171 = element(P15_43719, j_43731); add(t80171, get(R6_43717, NM(103), SITE(49681))); }); Value s1_43733 = ({ Value t80172 = element(P15_43719, (j_43731 + 3.0)); add(t80172, get(R6_43717, NM(103), SITE(49682))); });
if ((((less(s0_43732, Value(from4_43715), 0) && less(s1_43733, Value(from4_43715), 0)) || (less(s0_43732, Value((from4_43715 + G.SEEN3_4864)), 1) && less(s1_43733, Value((from4_43715 + G.SEEN3_4864)), 1))) || (equal(s0_43732, s1_43733) && less(element(P15_43719, (j_43731 + 5.0)), Value(0.02), 0)))) {
continue;
}
Value f3_43734 = ({ const Value t80173 = m3_43718; ({ const Value t80174[] = {Value(i_43729)}; invoke(t80173, NM(12), SITE(49683), t80174, uint32_t(1)); }); });
if (less(f3_43734, Value(0.0), 2)) {
{
(void)({ Value t80176 = get(m3_43718, NM(789), SITE(49684)); ({ const double t80175 = 0.0; put(t80176, Value(i_43729), Value(t80175)); t80175; }); });
continue;
}
}
double c2_43735 = ({ double t80177 = i_43729; (t80177 * G.C4_4862); }); Value half6_43736 = element(F6_43726, (num(element(P15_43719, (j_43731 + 6.0))) * 2.0)); Value h4_43737 = element(F6_43726, ((num(element(P15_43719, (j_43731 + 6.0))) * 2.0) + 1.0));
if (!equal(({ Value t80178 = get(S44_43723, NM(789), SITE(49685)); element(t80178, i_43729); }), v_43730)) {
{
(void)({ Value t80180 = get(S44_43723, NM(789), SITE(49686)); ({ const Value t80179 = v_43730; put(t80180, Value(i_43729), t80179); t80179; }); });
{ double e_43740 = 0.0;
for (; (e_43740 < 2.0); (e_43740 = (e_43740 + 1.0))) {
{
Value p_43741 = ({ const Value t80182 = T6_43720; ({ const Value t80183[] = {(truthy(e_43740) ? s1_43733 : s0_43732), G.Q2_4861}; invoke(t80182, NM(81), SITE(49687), t80183, uint32_t(2)); }); }); Value o_43742 = ({ Value t80184 = element(P15_43719, (j_43731 + (truthy(e_43740) ? 4.0 : 1.0))); add(t80184, get(R6_43717, NM(171), SITE(49688))); }); double ca_43743 = std::cos(num(get(p_43741, NM(60), SITE(49689)))); double sa_43744 = std::sin(num(get(p_43741, NM(60), SITE(49690)))); double k_43745 = (c2_43735 + (e_43740 * 5.0));
(void)({ const Value t80186 = ({ Value t80185 = get(p_43741, NM(7), SITE(49691)); add(t80185, Value((ca_43743 * num(o_43742)))); }); put(W9_43724, Value(k_43745), t80186); t80186; });
(void)({ const Value t80189 = ({ Value t80188 = get(p_43741, NM(8), SITE(49692)); add(t80188, ({ const Value t80187[] = {A3_43713, (truthy(e_43740) ? s1_43733 : s0_43732), o_43742, half6_43736}; call(G.beside5_4870, undefined, t80187, uint32_t(4)); })); }); put(W9_43724, Value((k_43745 + 1.0)), t80189); t80189; });
(void)({ const Value t80191 = ({ Value t80190 = get(p_43741, NM(493), SITE(49693)); add(t80190, Value((sa_43744 * num(o_43742)))); }); put(W9_43724, Value((k_43745 + 2.0)), t80191); t80191; });
(void)({ const double t80192 = ca_43743; put(W9_43724, Value((k_43745 + 3.0)), Value(t80192)); t80192; });
(void)({ const double t80193 = sa_43744; put(W9_43724, Value((k_43745 + 4.0)), Value(t80193)); t80193; });
}
} }
}
}
Value k0_43738 = ({ const Value t80194[] = {Value((num(element(P15_43719, (j_43731 + 2.0))) * num(f3_43734))), wet7_43716}; call(G.share8_4866, undefined, t80194, uint32_t(2)); }); Value k1_43739 = ({ const Value t80195[] = {Value((num(element(P15_43719, (j_43731 + 5.0))) * num(f3_43734))), wet7_43716}; call(G.share8_4866, undefined, t80195, uint32_t(2)); });
{ double t_43746 = 0.0;
for (; (t_43746 < pair3_43727); (t_43746 = (t_43746 + 1.0))) {
{
Value g_43747 = ((pair3_43727 == 1.0) ? Value(0.0) : (truthy(t_43746) ? half6_43736 : Value((-num(half6_43736)))));
{ double q2_43748 = 0.0;
for (; (q2_43748 < 6.0); (q2_43748 = (q2_43748 + 1.0))) {
{
double end2_43749 = ((((q2_43748 == 1.0) || (q2_43748 == 2.0)) || (q2_43748 == 4.0)) ? 5.0 : 0.0); double e_43750 = ((((q2_43748 == 0.0) || (q2_43748 == 1.0)) || (q2_43748 == 3.0)) ? (-1.0) : 1.0); double k_43751 = (c2_43735 + end2_43749); Value x_43752 = element(W9_43724, (k_43751 + 3.0)); Value z_43753 = element(W9_43724, (k_43751 + 4.0));
(void)({ double t80202 = ({ const double t80200 = n3_43728; n3_43728 = (t80200 + 1.0); t80200; }); ({ const double t80201 = ({ Value t80199 = ({ Value t80198 = element(W9_43724, k_43751); add(t80198, Value((num(x_43752) * num(g_43747)))); }); (num(t80199) - num(element(E2_43721, 0.0))); }); put(B14_43725, Value(t80202), Value(t80201)); t80201; }); });
(void)({ double t80206 = ({ const double t80204 = n3_43728; n3_43728 = (t80204 + 1.0); t80204; }); ({ const double t80205 = ({ Value t80203 = element(W9_43724, (k_43751 + 1.0)); (num(t80203) - num(element(E2_43721, 1.0))); }); put(B14_43725, Value(t80206), Value(t80205)); t80205; }); });
(void)({ double t80211 = ({ const double t80209 = n3_43728; n3_43728 = (t80209 + 1.0); t80209; }); ({ const double t80210 = ({ Value t80208 = ({ Value t80207 = element(W9_43724, (k_43751 + 2.0)); add(t80207, Value((num(z_43753) * num(g_43747)))); }); (num(t80208) - num(element(E2_43721, 2.0))); }); put(B14_43725, Value(t80211), Value(t80210)); t80210; }); });
(void)({ double t80214 = ({ const double t80212 = n3_43728; n3_43728 = (t80212 + 1.0); t80212; }); ({ const double t80213 = (num(x_43752) * e_43750); put(B14_43725, Value(t80214), Value(t80213)); t80213; }); });
(void)({ double t80217 = ({ const double t80215 = n3_43728; n3_43728 = (t80215 + 1.0); t80215; }); ({ const double t80216 = (num(z_43753) * e_43750); put(B14_43725, Value(t80217), Value(t80216)); t80216; }); });
(void)({ double t80220 = ({ const double t80218 = n3_43728; n3_43728 = (t80218 + 1.0); t80218; }); ({ const double t80219 = (num(h4_43737) * e_43750); put(B14_43725, Value(t80220), Value(t80219)); t80219; }); });
(void)({ const Value t80222 = (truthy(end2_43749) ? k1_43739 : k0_43738); put(B14_43725, Value(({ const double t80221 = n3_43728; n3_43728 = (t80221 + 1.0); t80221; })), t80222); t80222; });
}
} }
}
} }
}
} }
if (truthy(n3_43728)) {
{
(void)({ const Value t80223 = gl_43722; ({ const Value t80224[] = {TX(2763)}; invoke(t80223, NM(839), SITE(49694), t80224, uint32_t(1)); }); });
(void)({ const Value t80225 = gl_43722; ({ const Value t80226[] = {TX(759), listed({Value(0.0), Value(0.0), Value(0.0)})}; invoke(t80225, NM(76), SITE(49695), t80226, uint32_t(2)); }); });
(void)({ const Value t80227 = gl_43722; ({ const Value t80228[] = {TX(2763), B14_43725, Value(n3_43728)}; invoke(t80227, NM(1015), SITE(49696), t80228, uint32_t(3)); }); });
}
}
return undefined;
}
// arm2 151703
Value f5358(Value c2_44291, Value a2_44292, double i_44293, double shx_44294, Value shy_44295, Value tint4_44296) { Globals& G = *now_; 
Value cloth4_44297 = (({ Value t81379 = tint4_44296; equal(t81379, get(get(a2_44292, NM(256), SITE(50548)), NM(49), SITE(50549))); }) ? get(get(a2_44292, NM(256), SITE(50544)), NM(204), SITE(50545)) : get(get(a2_44292, NM(256), SITE(50546)), NM(57), SITE(50547)));
(void)(tint4_44296 = get(get(a2_44292, NM(256), SITE(50550)), NM(49), SITE(50551)));
Value s2_44298 = get(a2_44292, NM(103), SITE(50552)); double r4_44299 = (truthy(i_44293) ? 1.0 : (-1.0)); double h4_44300 = (9.0 + (i_44293 * 2.0)); double side8_44301 = std::fabs(G.Fs_5062); Value dx_44302 = element(s2_44298, h4_44300); Value dy_44303 = element(s2_44298, (h4_44300 + 1.0));
(void)({ double t81380 = (num(shy_44295) - 0.02); Value t81381 = add(Value(shx_44294), dx_44302); Value t81382 = add(Value((num(shy_44295) - 0.02)), dy_44303); double t81383 = G.UA_5031; f5356(Value(shx_44294), Value(t81380), t81381, t81382, Value(t81383), Value(G.FA_5032), Value((-1.0))); });
double wide4_44304 = (less(element(s2_44298, 13.0), Value(1.0), 1) ? (num(element(s2_44298, 13.0)) - 1.0) : 0.0); double close3_44305 = (less(element(s2_44298, 13.0), Value(0.0), 0) ? (-num(element(s2_44298, 13.0))) : 0.0); double o_44306 = (r4_44299 * num(({ const Value t81384[] = {Value(0.16), Value(0.2), Value(side8_44301)}; call(G.mix12_5016, undefined, t81384, uint32_t(3)); }))); double q2_44307 = (r4_44299 * num((truthy(wide4_44304) ? ({ const Value t81385[] = {Value(0.25), Value(0.46), Value(wide4_44304)}; call(G.mix12_5016, undefined, t81385, uint32_t(3)); }) : Value((truthy(close3_44305) ? ((close3_44305 / 2.0) + 0.02) : (less(dy_44303, Value(0.4), 1) ? 0.34 : (less(dy_44303, Value(0.05), 1) ? 0.13 : (less(dx_44302, Value(0.0), 0) ? 0.15 : ((less(dx_44302, Value(0.12), 1) && less(dy_44303, Value((-0.33)), 1)) ? 0.14 : (less(dx_44302, Value(0.3), 1) ? 0.2 : 0.25)))))))))); double e_44308 = (r4_44299 * (truthy(wide4_44304) ? 0.28 : ((less(dx_44302, Value(0.0), 0) && less(dy_44303, Value((-0.5)), 1)) ? 0.42 : ((less(dy_44303, Value(0.05), 1) && less(dy_44303, Value(0.4), 2)) ? 0.4 : (less(dy_44303, Value(0.4), 1) ? 0.33 : 0.28)))));
(void)({ Value t81392 = ({ const Value t81386[] = {Value(shx_44294), Value(o_44306)}; call(G.fx_5063, undefined, t81386, uint32_t(2)); }); Value t81393 = ({ const Value t81387[] = {Value((num(shy_44295) - 0.03))}; call(G.fy_5064, undefined, t81387, uint32_t(1)); }); Value t81394 = ({ const Value t81388[] = {element(G.J3_5057, 0.0), Value(e_44308)}; call(G.fx_5063, undefined, t81388, uint32_t(2)); }); Value t81395 = ({ const Value t81389[] = {element(G.J3_5057, 1.0)}; call(G.fy_5064, undefined, t81389, uint32_t(1)); }); Value t81396 = ({ const Value t81390[] = {element(G.J3_5057, 2.0), Value(q2_44307)}; call(G.fx_5063, undefined, t81390, uint32_t(2)); }); Value t81397 = ({ const Value t81391[] = {element(G.J3_5057, 3.0)}; call(G.fy_5064, undefined, t81391, uint32_t(1)); }); f5357(c2_44291, 0.078, t81392, t81393, t81394, t81395, t81396, t81397, tint4_44296, cloth4_44297); });
if ((i_44293 == 1.0)) {
{
(void)({ const Value t81399 = ({ const Value t81398[] = {element(G.J3_5057, 2.0), Value(q2_44307)}; call(G.fx_5063, undefined, t81398, uint32_t(2)); }); set(a2_44292, NM(1989), t81399, SITE(50553)); t81399; });
(void)({ const Value t81401 = ({ const Value t81400[] = {element(G.J3_5057, 3.0)}; call(G.fy_5064, undefined, t81400, uint32_t(1)); }); set(a2_44292, NM(852), t81401, SITE(50554)); t81401; });
}
} else {
{
(void)({ const Value t81403 = ({ const Value t81402[] = {element(G.J3_5057, 2.0), Value(q2_44307)}; call(G.fx_5063, undefined, t81402, uint32_t(2)); }); set(a2_44292, NM(1240), t81403, SITE(50555)); t81403; });
(void)({ const Value t81405 = ({ const Value t81404[] = {element(G.J3_5057, 3.0)}; call(G.fy_5064, undefined, t81404, uint32_t(1)); }); set(a2_44292, NM(1241), t81405, SITE(50556)); t81405; });
}
}
if (less(G.Fk_5060, Value(14.0), 3)) {
{
(void)({ const Value t81406 = get(get(a2_44292, NM(256), SITE(50557)), NM(284), SITE(50558)); set(c2_44291, NM(27), t81406, SITE(50559)); t81406; });
(void)({ const Value t81407 = tint4_44296; set(c2_44291, NM(289), t81407, SITE(50560)); t81407; });
(void)({ const double t81408 = 0.8; set(c2_44291, NM(290), Value(t81408), SITE(50561)); t81408; });
(void)({ const Value t81409 = c2_44291; invoke(t81409, NM(119), SITE(50562), nullptr, uint32_t(0)); });
(void)({ const Value t81410 = c2_44291; ({ const Value t81411[] = {({ const Value t81412[] = {element(G.J3_5057, 2.0), Value(q2_44307)}; call(G.fx_5063, undefined, t81412, uint32_t(2)); }), ({ const Value t81413[] = {element(G.J3_5057, 3.0)}; call(G.fy_5064, undefined, t81413, uint32_t(1)); }), Value((0.042 * num(G.Fk_5060))), Value(0.0), Value(G.TAU63_5010)}; invoke(t81410, NM(275), SITE(50563), t81411, uint32_t(5)); }); });
(void)({ const Value t81414 = c2_44291; invoke(t81414, NM(204), SITE(50564), nullptr, uint32_t(0)); });
(void)({ const Value t81415 = c2_44291; invoke(t81415, NM(291), SITE(50565), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// slowed 156206
Value w5411(const Call& c) { Globals& G = *now_; (void)c;     Value g_44621 = c[0]; Value G22_44622 = c[1]; Value t82179 = c[2]; if (t82179.undef()) t82179 = Value(object()); const Value t82180 = t82179; needObject(t82180); Value t82181 = get(t82180, NM(495), SITE(51101)); if (t82181.undef()) t82181 = Value((-1.0)); Value i_44623 = t82181; Value t82182 = get(t82180, NM(87), SITE(51102)); if (t82182.undef()) t82182 = null; Value share9_44624 = t82182; Value t82183 = get(t82180, NM(578), SITE(51103)); if (t82183.undef()) t82183 = Value(0.0); Value wind_44625 = t82183; Value t82184 = get(t82180, NM(2017), SITE(51104)); if (t82184.undef()) t82184 = Value(0.0); Value mm_44626 = t82184; Value t82185 = get(t82180, NM(2018), SITE(51105)); if (t82185.undef()) t82185 = Value(false); Value through_44627 = t82185; 
if (((!truthy(g_44621) || less(lengthOf(g_44621, SITE(51106)), Value(20.0), 0)) || ((((!truthy(through_44627) && !truthy(share9_44624)) && !truthy(wind_44625)) && !truthy(get(G22_44622, NM(2019), SITE(51107)))) && equal(get(G22_44622, NM(183), SITE(51108)), Value(1.0))))) {
return g_44621;
}
Value n3_44628 = lengthOf(g_44621, SITE(51109)); Value V5_44629 = Value(array()); Value A3_44630 = Value(array());
{ double k2_44639 = 0.0;
for (; less(Value(k2_44639), n3_44628, 0); (k2_44639 = (k2_44639 + 1.0))) {
(void)({ const Value t82187 = V5_44629; ({ const Value t82188[] = {Value((({ double t82193 = ({ Value t82190 = element(g_44621, ({ double t82189 = (num(n3_44628) - 1.0); Jmin(t82189, (k2_44639 + 2.0)); })); (num(t82190) - num(element(g_44621, Jmax(0.0, (k2_44639 - 2.0))))); }); (t82193 / ({ double t82192 = ({ double t82191 = (num(n3_44628) - 1.0); Jmin(t82191, (k2_44639 + 2.0)); }); (t82192 - Jmax(0.0, (k2_44639 - 2.0))); })); }) * 10.0))}; invoke(t82187, NM(2), SITE(51110), t82188, uint32_t(1)); }); });
} }
{ double k2_44640 = 0.0;
for (; less(Value(k2_44640), n3_44628, 0); (k2_44640 = (k2_44640 + 1.0))) {
{
double a2_44641 = Jmax(0.0, (k2_44640 - 2.0)); double b_44642 = ({ double t82195 = (num(n3_44628) - 1.0); Jmin(t82195, (k2_44640 + 2.0)); });
(void)({ const Value t82196 = A3_44630; ({ const Value t82197[] = {Value(((({ Value t82198 = element(V5_44629, b_44642); (num(t82198) - num(element(V5_44629, a2_44641))); }) / (b_44642 - a2_44641)) * 10.0))}; invoke(t82196, NM(2), SITE(51111), t82197, uint32_t(1)); }); });
}
} }
double top3_44631 = num(({ const Value t82199 = global(NM(14), SITE(51112)); ({ Arr* t82200 = array(2); t82200->push(Value(5.2)); spread(t82200, ({ const Value t82201 = A3_44630; ({ const Value t82202[] = {Value(0.0), Value(40.0)}; invoke(t82201, NM(74), SITE(51113), t82202, uint32_t(2)); }); })); const Value t82200r = invoke(t82199, NM(130), SITE(51114), t82200->a, uint32_t(t82200->n)); keep(t82200); t82200r; }); })); double go4_44632 = Jmax(0.0, num(({ const Value t82203 = g_44621; ({ const Value t82204[] = {Value(function(w5412, "", 1, {}, 2))}; invoke(t82203, NM(711), SITE(51115), t82204, uint32_t(1)); }); }))); Value out10_44633 = ({ const Value t82205 = g_44621; ({ const Value t82206[] = {Value(0.0), Value((go4_44632 + 1.0))}; invoke(t82205, NM(74), SITE(51116), t82206, uint32_t(2)); }); }); Value end2_44634 = element(g_44621, (num(n3_44628) - 1.0));
Value p_44635 = ({ const Value t82207 = element(out10_44633, go4_44632); !t82207.none() ? t82207 : Value(0.0); }); Value v_44636 = ({ const Value t82208 = element(V5_44629, go4_44632); truthy(t82208) ? t82208 : Value(0.0); }); double k_44637 = go4_44632;
Value lay5_44638 = (truthy(get(G22_44622, NM(2019), SITE(51118))) ? ({ const Value t82209 = Value(function(w5413, "", 1, {Value(top3_44631)}, 2)); ({ const Value t82210[] = {Value((({ double t82213 = ({ Value t82211 = get(G22_44622, NM(2019), SITE(51117)); (num(t82211) * G.HOLD_5164); }); (t82213 * num(({ const Value t82212[] = {i_44623}; call(G.bears2_5165, undefined, t82212, uint32_t(1)); }))); }) * 9.81))}; call(t82209, undefined, t82210, uint32_t(1)); }); }) : Value(function(w5415, "", 2, {Value(top3_44631), G22_44622}, 2)));
while ((less(p_44635, end2_44634, 0) && less(lengthOf(out10_44633, SITE(51119)), Value(1800.0), 0))) {
{
{ double e_44649 = 0.0;
for (; (e_44649 < 5.0); (e_44649 = (e_44649 + 1.0))) {
{
while ((({ double t82215 = k_44637; (t82215 < (num(n3_44628) - 2.0)); }) && ({ Value t82216 = element(V5_44629, k_44637); less(t82216, v_44636, 0); }))) {
(k_44637 = (k_44637 + 1.0));
}
double a2_44650 = ({ double t82225 = ({ double t82223 = ({ double t82219 = Jmax(num(element(A3_44630, k_44637)), 0.05); Jmin(t82219, num(({ const Value t82217[] = {p_44635, (truthy(share9_44624) ? ({ const Value t82218[] = {v_44636}; call(share9_44624, undefined, t82218, uint32_t(1)); }) : Value(1.0))}; call(lay5_44638, undefined, t82217, uint32_t(2)); }))); }); (t82223 - (0.00035 * ({ double t82222 = ({ Value t82220 = add(v_44636, wind_44625); (num(t82220) * std::fabs(num(add(v_44636, wind_44625)))); }); (t82222 - ({ Value t82221 = v_44636; (num(t82221) * num(v_44636)); })); }))); }); (t82225 - ({ double t82224 = ((0.000105 * Jmax(0.0, (Jmin(200.0, num(mm_44626)) - 1.0))) * num(v_44636)); (t82224 * num(v_44636)); })); });
(void)(v_44636 = Value(Jmax(1.0, num(add(v_44636, Value((a2_44650 * 0.02)))))));
(void)(p_44635 = ({ Value t82226 = p_44635; add(t82226, Value((num(v_44636) * 0.02))); }));
}
} }
(void)({ const Value t82227 = out10_44633; ({ const Value t82228[] = {p_44635}; invoke(t82227, NM(2), SITE(51120), t82228, uint32_t(1)); }); });
}
}
return out10_44633;
}
// planOf 157329
Value f5445(Value q2_44892, Value course2_44893, Value g_44894, Value b_44895, Value kg_44896, Value mu_44897, Value out10_44898) { Globals& G = *now_; if (missing(g_44894)) g_44894 = Value(1.0); if (missing(b_44895)) b_44895 = Value(0.92); if (missing(kg_44896)) kg_44896 = get(q2_44892, NM(2010), SITE(51390)); if (missing(mu_44897)) mu_44897 = Value(1.0); if (missing(out10_44898)) out10_44898 = ({ const Value t82625[] = {add(get(course2_44893, NM(126), SITE(51391)), Value(1.0))}; construct(global(NM(205), SITE(51392)), t82625, uint32_t(1)); }); 
Value n3_44899 = get(course2_44893, NM(126), SITE(51393)); Value h4_44900 = get(course2_44893, NM(681), SITE(51394));
{ double k_44901 = 0.0;
for (; less(Value(k_44901), n3_44899, 2); (k_44901 = (k_44901 + 1.0))) {
{
Value s2_44902 = ({ Value t82627 = get(course2_44893, NM(2059), SITE(51395)); element(t82627, k_44901); });
double v_44903 = 99.0;
if (less(s2_44902, Value(200.0), 0)) {
{
double u_44904 = ({ double t82628 = (num(s2_44902) * num(s2_44902)); (t82628 / G.G20_5238); });
double a2_44905 = (((num(({ const Value t82629[] = {q2_44892}; call(G.acrossOf_5248, undefined, t82629, uint32_t(1)); })) * num(mu_44897)) * num(g_44894)) * num(g_44894)); double d_44906 = ({ double t82630 = ((a2_44905 * 0.5) * num(get(q2_44892, NM(993), SITE(51396)))); (t82630 / (num(kg_44896) * G.G20_5238)); }); double e_44907 = (1.0 - (u_44904 * d_44906));
(void)(v_44903 = ((e_44907 > 0.05) ? std::sqrt(((u_44904 * a2_44905) / e_44907)) : 199.0));
}
} else {
(void)(v_44903 = 199.0);
}
(void)({ double t82632 = k_44901; ({ const double t82631 = v_44903; put(out10_44898, Value(t82632), Value(t82631)); t82631; }); });
}
} }
{ double k_44908 = (num(n3_44899) - 1.0);
for (; (k_44908 >= 0.0); (k_44908 = (k_44908 - 1.0))) {
{
Value v_44909 = element(out10_44898, (k_44908 + 1.0));
if (less(v_44909, Value(198.0), 0)) {
{
double w_44910 = Jmin(1.0, ({ double t82635 = (((num(g_44894) * num(g_44894)) * num(v_44909)) * num(v_44909)); (t82635 / ({ Value t82634 = element(out10_44898, k_44908); (num(t82634) * num(element(out10_44898, k_44908))); })); }));
(void)({ double t82644 = k_44908; ({ const double t82643 = ({ Value t82642 = element(out10_44898, k_44908); Jmin(num(t82642), std::sqrt(({ double t82641 = (num(v_44909) * num(v_44909)); (t82641 + ({ double t82640 = (2.0 * num(h4_44900)); (t82640 * Jmax(0.0, ({ double t82639 = ((num(b_44895) * num(({ const Value t82636[] = {q2_44892, v_44909, mu_44897, kg_44896}; call(G.stopOf_5250, undefined, t82636, uint32_t(4)); }))) * std::sqrt((1.0 - (w_44910 * w_44910)))); (t82639 + ({ double t82638 = G.G20_5238; (t82638 * num(({ Value t82637 = get(course2_44893, NM(674), SITE(51397)); element(t82637, k_44908); }))); })); }))); })); }))); }); put(out10_44898, Value(t82644), Value(t82643)); t82643; }); });
}
}
}
} }
return out10_44898;
}
// function 161791
Value w5458(const Call& c) { (void)c;   const Value was_44996 = c.fn->held_()[0];  Value q3_45003 = c[0]; 
return Value(({ Value t82802 = get(q3_45003, NM(1625), SITE(51530)); !equal(t82802, ({ Value t82800; t82800 = ({ const Value t82801 = was_44996; if (t82801.none()) goto L82799; get(t82801, NM(1625), SITE(51531)); }); L82799: t82800; })); }));
}
// open11 170642
bool f5599(Value s2_45734, Value k_45735) { Globals& G = *now_; 
return (!truthy(get(element(G.KITS_130, k_45735), NM(1764), SITE(52968))) || ({ Value t84256 = get(s2_45734, NM(91), SITE(52969)); less(t84256, Value((12.0 * num(get(element(G.KITS_130, k_45735), NM(2163), SITE(52970))))), 3); }));
}
// hear2 172165
Value f5676(Value s2_45954, Box* ctx_45898, Box* n3_45897, Value D11_45896) { Globals& G = *now_; 
Value st6_45955 = get(s2_45954, NM(2197), SITE(53473));
if (!truthy(st6_45955)) {
return undefined;
}
Value x_45956 = f5688(s2_45954, n3_45897, D11_45896);
(void)({ const Value t84807 = TX(2); set(st6_45955, NM(1173), t84807, SITE(53474)); t84807; });
if (less(({ const Value t84808[] = {({ const Value t84809 = get(s2_45954, NM(492), SITE(53475)); truthy(t84809) ? t84809 : Value(1.0); }), get(x_45956, NM(1455), SITE(53476)), get(s2_45954, NM(2173), SITE(53477)), Value(77.0)}; call(G.hash_268, undefined, t84808, uint32_t(4)); }), Value(0.62), 1)) {
return undefined;
}
Value l_45957 = ({ const Value t84810 = G.TALK2_5678; ({ const Value t84811[] = {Value(function(w5677, "", 1, {st6_45955, x_45956}, 2))}; invoke(t84810, NM(70), SITE(53478), t84811, uint32_t(1)); }); });
if (!truthy(lengthOf(l_45957, SITE(53479)))) {
{
if (less(get(x_45956, NM(126), SITE(53480)), Value(40.0), 1)) {
(void)({ const Value t84812 = Value(array()); set(st6_45955, NM(2116), t84812, SITE(53481)); t84812; });
}
return undefined;
}
}
Value near15_45958 = ({ const Value t84813 = l_45957; ({ const Value t84814[] = {Value(function(w5678, "", 1, {}, 2))}; invoke(t84813, NM(70), SITE(53482), t84814, uint32_t(1)); }); }); Value from4_45959 = (truthy(({ const Value t84817 = lengthOf(near15_45958, SITE(53483)); !truthy(t84817) ? t84817 : Value(less(({ const Value t84815[] = {({ const Value t84816 = get(s2_45954, NM(492), SITE(53484)); truthy(t84816) ? t84816 : Value(1.0); }), get(x_45956, NM(1455), SITE(53485)), get(s2_45954, NM(2173), SITE(53486)), Value(78.0)}; call(G.hash_268, undefined, t84815, uint32_t(4)); }), Value(0.7), 0)); })) ? near15_45958 : l_45957); Value t_45960 = element(from4_45959, std::floor(({ Value t84820 = ({ const Value t84818[] = {({ const Value t84819 = get(s2_45954, NM(492), SITE(53487)); truthy(t84819) ? t84819 : Value(1.0); }), get(x_45956, NM(1455), SITE(53488)), get(s2_45954, NM(2173), SITE(53489)), Value(79.0)}; call(G.hash_268, undefined, t84818, uint32_t(4)); }); (num(t84820) * num(lengthOf(from4_45959, SITE(53490)))); })));
(void)({ const Value t84821 = element(t_45960, 0.0); set(st6_45955, NM(1173), t84821, SITE(53491)); t84821; });
(void)({ const Value t84822 = get(st6_45955, NM(2116), SITE(53492)); ({ const Value t84823[] = {element(t_45960, 0.0)}; invoke(t84822, NM(2), SITE(53493), t84823, uint32_t(1)); }); });
return undefined;
}
Value w5676(const Call& c) { (void)c; Box* ctx_45898 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* n3_45897 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value D11_45896 = c.fn->held_()[2]; return Value(f5676(c[0], ctx_45898, n3_45897, D11_45896)); }
// bark2 172184
Value f5679(Value s2_45963, Value id_45964, Value how_45965, Value m3_45966, Box* ctx_45898, Box* n3_45897, Value D11_45896) { Globals& G = *now_; if (missing(m3_45966)) m3_45966 = Value(object()); 
Value l_45967 = ({ Value t84834; t84834 = ({ const Value t84835 = element(G.BARKS_5682, id_45964); if (t84835.none()) goto L84833; element(t84835, how_45965); }); L84833: t84834; });
if (!truthy(l_45967)) {
return TX(2);
}
Value st6_45968 = get(s2_45963, NM(2197), SITE(53499)); Value x_45969 = ({ Obj* t84836 = object(4); copyInto(t84836, f5688(s2_45963, n3_45897, D11_45896)); t84836->put(NM(2211), ({ Value t84839 = ({ const Value t84837 = get(m3_45966, NM(4), SITE(53500)); truthy(t84837) ? t84837 : Value(0.0); }); add(t84839, ({ const Value t84838 = get(m3_45966, NM(117), SITE(53501)); truthy(t84838) ? t84838 : Value(0.0); })); })); t84836->put(NM(617), ({ const Value t84840 = get(m3_45966, NM(617), SITE(53502)); truthy(t84840) ? t84840 : Value(0.0); })); t84836->put(NM(1450), ({ const Value t84841 = get(m3_45966, NM(1450), SITE(53503)); !t84841.none() ? t84841 : Value(2.0); })); Value{t84836}; }); Value q2_45970 = (truthy(st6_45968) ? ({ const Value t84843 = get(st6_45968, NM(806), SITE(53504)); const Value t84844 = add(id_45964, how_45965); Value t84842 = element(t84843, t84844); if (!truthy(t84842)) { t84842 = Value(array()); put(t84843, t84844, t84842); } t84842; }) : Value(array())); Value can5_45971 = ({ const Value t84847 = ({ const Value t84845 = l_45967; ({ const Value t84846[] = {Value(function(w5680, "", 2, {}, 2))}; invoke(t84845, NM(16), SITE(53505), t84846, uint32_t(1)); }); }); ({ const Value t84848[] = {Value(function(w5681, "", 1, {l_45967, x_45969}, 2))}; invoke(t84847, NM(70), SITE(53506), t84848, uint32_t(1)); }); });
Value free4_45972 = ({ const Value t84849 = can5_45971; ({ const Value t84850[] = {Value(function(w5682, "", 1, {q2_45970}, 2))}; invoke(t84849, NM(70), SITE(53507), t84850, uint32_t(1)); }); });
if (!truthy(lengthOf(free4_45972, SITE(53508)))) {
{
(void)({ const Value t84851 = q2_45970; ({ const Value t84852[] = {Value(0.0), Value((num(lengthOf(q2_45970, SITE(53509))) - 1.0))}; invoke(t84851, NM(526), SITE(53510), t84852, uint32_t(2)); }); });
(void)(free4_45972 = ({ const Value t84853 = can5_45971; ({ const Value t84854[] = {Value(function(w5683, "", 1, {q2_45970}, 2))}; invoke(t84853, NM(70), SITE(53511), t84854, uint32_t(1)); }); }));
if (!truthy(lengthOf(free4_45972, SITE(53512)))) {
(void)(free4_45972 = can5_45971);
}
}
}
Value own9_45973 = ({ const Value t84855 = free4_45972; ({ const Value t84856[] = {Value(function(w5684, "", 1, {l_45967}, 2))}; invoke(t84855, NM(70), SITE(53513), t84856, uint32_t(1)); }); }); Value k_45974 = (truthy(lengthOf(own9_45973, SITE(53521))) ? element(own9_45973, 0.0) : ({ Value t84863 = free4_45972; element(t84863, std::floor(({ Value t84862 = ({ const Value t84857[] = {({ const Value t84858 = get(s2_45963, NM(492), SITE(53514)); truthy(t84858) ? t84858 : Value(1.0); }), get(x_45969, NM(1455), SITE(53515)), get(get(s2_45963, NM(2089), SITE(53516)), NM(1168), SITE(53517)), ({ Value t84861 = lengthOf(id_45964, SITE(53518)); add(t84861, ({ const Value t84859 = how_45965; ({ const Value t84860[] = {Value(0.0)}; invoke(t84859, NM(513), SITE(53519), t84860, uint32_t(1)); }); })); })}; call(G.hash_268, undefined, t84857, uint32_t(4)); }); (num(t84862) * num(lengthOf(free4_45972, SITE(53520)))); }))); }));
(void)({ const Value t84864 = q2_45970; ({ const Value t84865[] = {k_45974}; invoke(t84864, NM(2), SITE(53522), t84865, uint32_t(1)); }); });
return element(element(l_45967, k_45974), 0.0);
}
Value w5679(const Call& c) { (void)c; Box* ctx_45898 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* n3_45897 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value D11_45896 = c.fn->held_()[2]; return Value(f5679(c[0], c[1], c[2], c[3], ctx_45898, n3_45897, D11_45896)); }
// recordRun 175026
Value f5921(Value s2_46846, Value e_46847, Value car3_46848, Value me_46849, Value dead2_46850) { Globals& G = *now_; 
({ const Value t87705 = e_46847; const Value t87707 = get(t87705, NM(293), SITE(56271)); const double t87708 = (num(t87707) - 1.0); set(t87705, NM(293), Value(t87708), SITE(56272)); t87708; });
if (truthy(dead2_46850)) {
{
(void)({ const Value t87709 = get(e_46847, NM(2238), SITE(56273)); ({ const Value t87710[] = {dead2_46850}; invoke(t87709, NM(2), SITE(56274), t87710, uint32_t(1)); }); });
(void)({ const bool t87711 = true; set(e_46847, NM(2147), Value(t87711), SITE(56275)); t87711; });
}
}
bool good2_46851 = (!looseEqual(get(me_46849, NM(2090), SITE(56276)), null) && less(get(me_46849, NM(1591), SITE(56277)), Value(0.0), 3));
if (!truthy(get(e_46847, NM(177), SITE(56278)))) {
{
if ((good2_46851 && ({ Value t87712 = get(me_46849, NM(2090), SITE(56279)); less(t87712, get(e_46847, NM(986), SITE(56280)), 0); }))) {
{
(void)({ const Value t87713 = get(me_46849, NM(2090), SITE(56281)); set(e_46847, NM(177), t87713, SITE(56282)); t87713; });
(void)({ const Value t87717 = glue({({ const Value t87714[] = {get(me_46849, NM(2090), SITE(56283)), Value(3.0)}; call(G.sec5_5711, undefined, t87714, uint32_t(2)); }), TX(3736), ({ const Value t87715[] = {get(e_46847, NM(986), SITE(56284)), Value(3.0)}; call(G.sec5_5711, undefined, t87715, uint32_t(2)); }), TX(3038), ((less(get(e_46847, NM(293), SITE(56286)), Value(0.0), 1) && !truthy(dead2_46850)) ? glue({TX(3737), ({ const Value t87716[] = {Value((num(get(me_46849, NM(2090), SITE(56285))) * 1.01)), Value(3.0)}; call(G.sec5_5711, undefined, t87716, uint32_t(2)); }), TX(3738)}) : TX(3739))}); set(e_46847, NM(2361), t87717, SITE(56287)); t87717; });
}
} else {
(void)({ const Value t87722 = (looseEqual(get(me_46849, NM(2090), SITE(56293)), null) ? TX(3657) : (less(get(me_46849, NM(1591), SITE(56292)), Value(0.0), 0) ? glue({({ const Value t87718[] = {get(me_46849, NM(2090), SITE(56288)), Value(3.0)}; call(G.sec5_5711, undefined, t87718, uint32_t(2)); }), TX(3740), ({ const Value t87719[] = {get(e_46847, NM(986), SITE(56289)), Value(3.0)}; call(G.sec5_5711, undefined, t87719, uint32_t(2)); }), TX(2883)}) : glue({({ const Value t87720[] = {get(me_46849, NM(2090), SITE(56290)), Value(3.0)}; call(G.sec5_5711, undefined, t87720, uint32_t(2)); }), TX(3736), ({ const Value t87721[] = {get(e_46847, NM(986), SITE(56291)), Value(3.0)}; call(G.sec5_5711, undefined, t87721, uint32_t(2)); }), TX(2883)}))); set(e_46847, NM(2361), t87722, SITE(56294)); t87722; });
}
(void)({ const Value t87723 = ((less(get(e_46847, NM(293), SITE(56295)), Value(0.0), 1) && !truthy(dead2_46850)) ? TX(3637) : TX(3305)); set(e_46847, NM(1912), t87723, SITE(56296)); t87723; });
if (truthy(({ const Value t87725 = get(e_46847, NM(177), SITE(56297)); !truthy(t87725) ? t87725 : ({ const bool t87724 = less(get(e_46847, NM(293), SITE(56298)), Value(0.0), 2); t87724 ? Value(t87724) : dead2_46850; }); }))) {
{
(void)({ const Value t87726 = get(e_46847, NM(2238), SITE(56299)); ({ const Value t87727[] = {TX(3741)}; invoke(t87726, NM(2), SITE(56300), t87727, uint32_t(1)); }); });
}
}
return undefined;
}
}
if ((good2_46851 && ({ Value t87728 = get(me_46849, NM(2090), SITE(56301)); less(t87728, Value((num(get(e_46847, NM(177), SITE(56302))) * 1.01)), 2); }))) {
{
double et_46852 = ({ Value t87729 = get(e_46847, NM(177), SITE(56303)); Jmin(num(t87729), num(get(me_46849, NM(2090), SITE(56304)))); });
{
Value k_46853 = glue({get(car3_46848, NM(495), SITE(56305)), TX(2883), get(e_46847, NM(1450), SITE(56306))});
(void)({ Value t87733 = get(s2_46846, NM(1215), SITE(56309)); ({ const Value t87732 = ({ Obj* t87730 = object(3); copyInto(t87730, element(get(s2_46846, NM(1215), SITE(56307)), k_46853)); t87730->put(NM(2090), ({ const Value t87731[] = {Value(et_46852)}; call(G.r3_5707, undefined, t87731, uint32_t(1)); })); t87730->put(NM(8), get(s2_46846, NM(678), SITE(56308))); Value{t87730}; }); put(t87733, k_46853, t87732); t87732; }); });
}
(void)({ const bool t87734 = true; set(e_46847, NM(2251), Value(t87734), SITE(56310)); t87734; });
(void)({ const Value t87735 = TX(2895); set(e_46847, NM(1912), t87735, SITE(56311)); t87735; });
(void)({ const Value t87738 = glue({({ const Value t87736[] = {get(me_46849, NM(2090), SITE(56312)), Value(3.0)}; call(G.sec5_5711, undefined, t87736, uint32_t(2)); }), TX(3742), ({ const Value t87737[] = {Value(et_46852), Value(3.0)}; call(G.sec5_5711, undefined, t87737, uint32_t(2)); }), TX(2883)}); set(e_46847, NM(2361), t87738, SITE(56313)); t87738; });
}
} else {
{
(void)({ const Value t87739 = TX(3305); set(e_46847, NM(1912), t87739, SITE(56314)); t87739; });
(void)({ const Value t87741 = (looseEqual(get(me_46849, NM(2090), SITE(56316)), null) ? TX(3743) : glue({({ const Value t87740[] = {get(me_46849, NM(2090), SITE(56315)), Value(3.0)}; call(G.sec5_5711, undefined, t87740, uint32_t(2)); }), TX(3744)})); set(e_46847, NM(2361), t87741, SITE(56317)); t87741; });
}
}
return undefined;
}
// function 176392
Value w6021(const Call& c) { Globals& G = *now_; (void)c;   const Value w_47144 = c.fn->held_()[0]; const Value h4_47145 = c.fn->held_()[1]; const Value lo_47154 = c.fn->held_()[2]; const Value up6_47153 = c.fn->held_()[3]; const Value d_47149 = c.fn->held_()[4]; const Value wet7_47151 = c.fn->held_()[5]; const Value t_47147 = c.fn->held_()[6]; const Value where_47148 = c.fn->held_()[7]; const double g_47156 = num(c.fn->held_()[8]); const Value dim15_47155 = c.fn->held_()[9]; const Value s2_47146 = c.fn->held_()[10];  Value p2_47162 = c[0]; 
(void)({ const Value t88953 = p2_47162; ({ const Value t88954[] = {Value(0.0), Value(0.0), w_47144, h4_47145, ({ const Value t88955 = p2_47162; ({ const Value t88956[] = {Value(0.0), Value(0.0), Value(0.0), h4_47145, listed({Value(0.0), ({ const Value t88957[] = {lo_47154}; call(G.css9_5994, undefined, t88957, uint32_t(1)); })}), listed({Value(1.0), ({ const Value t88958[] = {up6_47153}; call(G.css9_5994, undefined, t88958, uint32_t(1)); })})}; invoke(t88955, NM(127), SITE(57413), t88956, uint32_t(6)); }); }), Value(0.0)}; invoke(t88953, NM(61), SITE(57414), t88954, uint32_t(6)); }); });
if ((less(d_47149, Value(0.35), 0) && !truthy(wet7_47151))) {
{ double n3_47163 = 0.0;
for (; (n3_47163 < 9.0); (n3_47163 = (n3_47163 + 1.0))) {
(void)({ const Value t88960 = p2_47162; ({ const Value t88961[] = {Value(((Jmod((n3_47163 * 37.0), 100.0) / 100.0) * num(w_47144))), Value((num(h4_47145) * (0.55 + (Jmod((n3_47163 * 23.0), 40.0) / 100.0)))), Value(0.008), Value(0.008), glue({TX(4083), Value(({ double t88963 = ((0.35 - num(d_47149)) * 2.0); (t88963 * (0.6 + (0.4 * std::sin(({ double t88962 = (num(t_47147) * 2.0); (t88962 + n3_47163); }))))); })), TX(22)}), Value(0.0)}; invoke(t88960, NM(61), SITE(57415), t88961, uint32_t(6)); }); });
} }
}
{ double n3_47164 = 0.0;
for (; (n3_47164 < 3.0); (n3_47164 = (n3_47164 + 1.0))) {
{
double a2_47165 = ((Jmod(({ double t88966 = (n3_47164 * 0.41); (t88966 + ({ double t88965 = (num(t_47147) * 0.006); (t88965 * (1.0 + (n3_47164 * 0.3))); })); }), 1.4) - 0.2) * num(w_47144));
for (Walk t88967(listed({listed({Value(0.0), Value(0.0), Value(0.1)}), listed({Value(0.09), Value(0.02), Value(0.08)}), listed({Value((-0.09)), Value(0.01), Value(0.07)})})); t88967.next();) { const Value t88968 = listOf(t88967.now()); Value x_47166 = element(t88968, 0.0); Value y_47167 = element(t88968, 1.0); Value r4_47168 = element(t88968, 2.0);
(void)({ const Value t88969 = p2_47162; ({ const Value t88970[] = {add(Value(a2_47165), x_47166), add(Value((num(h4_47145) * (0.78 - (n3_47164 * 0.1)))), y_47167), r4_47168, Value((num(r4_47168) * 0.45)), ({ const Value t88971[] = {({ const Value t88972[] = {lo_47154, listed({Value(255.0), Value(255.0), Value(255.0)}), Value((0.35 * num(d_47149)))}; call(G.mixc15_5993, undefined, t88972, uint32_t(3)); }), Value(0.55)}; call(G.css9_5994, undefined, t88971, uint32_t(2)); }), Value(0.0)}; invoke(t88969, NM(549), SITE(57416), t88970, uint32_t(6)); }); });
}
}
} }
if (equal(where_47148, TX(3122))) {
{
(void)({ const Value t88973 = p2_47162; ({ const Value t88974[] = {glue({TX(89), Value((num(w_47144) * 0.62)), TX(67), Value(g_47156), TX(1826), Value((num(h4_47145) * 0.55)), TX(473), Value((num(w_47144) * 0.8)), TX(67), Value((num(h4_47145) * 0.7)), TX(473), w_47144, TX(67), Value((num(h4_47145) * 0.56)), TX(1826), Value(g_47156), TX(4007)}), f6019(listed({Value(120.0), Value(84.0), Value(70.0)}), d_47149), Value(0.0)}; invoke(t88973, NM(550), SITE(57417), t88974, uint32_t(3)); }); });
(void)({ const Value t88975 = p2_47162; ({ const Value t88976[] = {Value((num(w_47144) * 0.74)), Value((num(h4_47145) * 0.36)), Value(0.1), Value(0.12), (less(d_47149, Value(0.4), 0) ? TX(4084) : f6019(listed({Value(70.0), Value(80.0), Value(88.0)}), d_47149)), Value(0.0)}; invoke(t88975, NM(61), SITE(57418), t88976, uint32_t(6)); }); });
(void)({ const Value t88977 = p2_47162; ({ const Value t88978[] = {glue({TX(89), Value((num(w_47144) * 0.2)), TX(67), Value(g_47156), TX(393), Value((num(w_47144) * 0.1)), TX(67), Value((num(h4_47145) * 0.5)), TX(67), Value(((num(w_47144) * 0.2) + (0.01 * std::sin(num(t_47147))))), TX(67), Value((num(h4_47145) * 0.82)), TX(393), Value((num(w_47144) * 0.3)), TX(67), Value((num(h4_47145) * 0.5)), TX(67), Value((num(w_47144) * 0.24)), TX(67), Value(g_47156), TX(4007)}), f6019(listed({Value(74.0), Value(98.0), Value(62.0)}), d_47149), Value(0.0)}; invoke(t88977, NM(550), SITE(57419), t88978, uint32_t(3)); }); });
{ double a2_47169 = 0.0;
for (; less(Value(a2_47169), w_47144, 0); (void)(a2_47169 = (a2_47169 + 0.075))) {
(void)({ const Value t88980 = p2_47162; ({ const Value t88981[] = {Value(a2_47169), Value((g_47156 - 0.02)), Value(0.062), Value(({ double t88982 = (num(h4_47145) * 0.2); (t88982 + (Jmod((a2_47169 * 40.0), 3.0) * 0.004)); })), f6019(listed({Value(128.0), Value(112.0), Value(92.0)}), d_47149), Value(0.0)}; invoke(t88980, NM(61), SITE(57420), t88981, uint32_t(6)); }); });
} }
(void)({ const Value t88983 = p2_47162; ({ const Value t88984[] = {Value(0.0), Value(0.0), w_47144, Value(g_47156), f6019(listed({Value(126.0), Value(120.0), Value(108.0)}), d_47149), Value(0.0)}; invoke(t88983, NM(61), SITE(57421), t88984, uint32_t(6)); }); });
if (!equal(get(s2_47146, NM(1842), SITE(57422)), Value(false))) {
(void)f6023(p2_47162, g_47156, equal(get(s2_47146, NM(1842), SITE(57423)), TX(3020)), dim15_47155);
}
if (truthy(get(s2_47146, NM(1563), SITE(57424)))) {
(void)({ const Value t88985[] = {p2_47162, Value((num(w_47144) * 0.6)), Value((g_47156 * 0.38)), Value(0.135), get(s2_47146, NM(1563), SITE(57425)), get(s2_47146, NM(1135), SITE(57426))}; call(G.wreck_8317, undefined, t88985, uint32_t(6)); });
}
if ((!equal(get(s2_47146, NM(1842), SITE(57427)), Value(false)) && less(d_47149, Value(0.35), 0))) {
(void)({ const Value t88986 = p2_47162; ({ const Value t88987[] = {Value(0.2), Value((g_47156 + 0.1)), Value(0.1), listed({Value(255.0), Value(214.0), Value(130.0)}), Value(0.3)}; invoke(t88986, NM(524), SITE(57428), t88987, uint32_t(5)); }); });
}
}
} else {
{
for (Walk t88988(listed({listed({Value(0.0), Value(0.22), Value(0.72)}), listed({Value(0.24), Value(0.2), Value(0.5)}), listed({Value(0.46), Value(0.26), Value(0.8)}), listed({Value(0.74), Value(0.3), Value(0.6)})})); t88988.next();) { const Value t88989 = listOf(t88988.now()); Value a2_47171 = element(t88989, 0.0); Value b_47172 = element(t88989, 1.0); Value z_47173 = element(t88989, 2.0);
{
(void)({ const Value t88990 = p2_47162; ({ const Value t88991[] = {Value((num(a2_47171) * num(w_47144))), Value(g_47156), Value((num(b_47172) * num(w_47144))), Value(((num(z_47173) * num(h4_47145)) - g_47156)), f6019(({ const Value t88993 = ({ Value t88992 = listed({listed({Value(124.0), Value(116.0), Value(108.0)}), listed({Value(150.0), Value(128.0), Value(112.0)}), listed({Value(112.0), Value(120.0), Value(128.0)}), listed({Value(138.0), Value(130.0), Value(116.0)})}); element(t88992, double(i32((num(a2_47171) * 4.0)) | i32(0.0))); }); truthy(t88993) ? t88993 : listed({Value(128.0), Value(120.0), Value(112.0)}); }), d_47149), Value(0.0)}; invoke(t88990, NM(61), SITE(57429), t88991, uint32_t(6)); }); });
{ double y_47174 = (g_47156 + 0.07);
for (; ({ double t88995 = y_47174; (t88995 < ((num(z_47173) * num(h4_47145)) - 0.06)); }); (void)(y_47174 = (y_47174 + 0.12))) {
{ double u2_47175 = ((num(a2_47171) * num(w_47144)) + 0.04);
for (; ({ double t88997 = u2_47175; (t88997 < ((num(add(a2_47171, b_47172)) * num(w_47144)) - 0.05)); }); (void)(u2_47175 = (u2_47175 + 0.09))) {
(void)({ const Value t88998 = p2_47162; ({ const Value t88999[] = {Value(u2_47175), Value(y_47174), Value(0.04), Value(0.06), (truthy(({ const bool t89001 = less(d_47149, Value(0.45), 0); !t89001 ? Value(t89001) : Value(Jmod(double(i32(({ double t89000 = (u2_47175 * 97.0); (t89000 + (y_47174 * 53.0)); })) | i32(0.0)), 3.0)); })) ? TX(4084) : f6019(listed({Value(64.0), Value(76.0), Value(86.0)}), d_47149)), Value(0.0)}; invoke(t88998, NM(61), SITE(57430), t88999, uint32_t(6)); }); });
} }
} }
}
}
(void)({ const Value t89002 = p2_47162; ({ const Value t89003[] = {Value(0.0), Value(0.0), w_47144, Value(g_47156), f6019(listed({Value(92.0), Value(96.0), Value(98.0)}), d_47149), Value(0.0)}; invoke(t89002, NM(61), SITE(57431), t89003, uint32_t(6)); }); });
(void)({ const Value t89004 = p2_47162; ({ const Value t89005[] = {Value(0.0), Value((g_47156 - 0.012)), w_47144, Value(0.024), f6019(listed({Value(150.0), Value(150.0), Value(146.0)}), d_47149), Value(0.0)}; invoke(t89004, NM(61), SITE(57432), t89005, uint32_t(6)); }); });
double u_47170 = (Jmod(num(t_47147), 23.0) / 6.0);
if ((u_47170 < 1.0)) {
(void)({ const Value t89006 = p2_47162; ({ const Value t89007[] = {({ Value t89008 = listed({Value(20.0), Value(9.0), Value(28.0), Value(45.0)}); element(t89008, Jmod(std::floor((num(t_47147) / 23.0)), 4.0)); }), ({ const Value t89009[] = {Value((-0.7)), add(w_47144, Value(0.2)), Value(u_47170)}; call(G.mix7_2399, undefined, t89009, uint32_t(3)); }), Value((g_47156 * 0.35)), Value(0.15), made(SHAPE(988), {Value(Jmod(std::floor((num(t_47147) / 23.0)), 2.0)), Value(1.0), Value(((-u_47170) * 50.0)), Value(less(d_47149, Value(0.4), 0))})}; invoke(t89006, NM(1137), SITE(57433), t89007, uint32_t(5)); }); });
}
}
}
if (truthy(({ const Value t89011 = get(s2_47146, NM(484), SITE(57434)); !truthy(t89011) ? t89011 : Value(({ Value t89010 = get(get(s2_47146, NM(484), SITE(57435)), NM(174), SITE(57436)); !equal(t89010, ({ 0.0; undefined; })); })); }))) {
{
double u_47176 = ((num(t_47147) - num(get(get(s2_47146, NM(484), SITE(57437)), NM(174), SITE(57438)))) / 7.0);
if (((u_47176 > 0.0) && (u_47176 < 1.0))) {
(void)({ const Value t89012 = p2_47162; ({ const Value t89013[] = {get(get(s2_47146, NM(484), SITE(57439)), NM(495), SITE(57440)), ({ const Value t89014[] = {add(w_47144, Value(0.1)), Value((-0.8)), Value(u_47176)}; call(G.mix7_2399, undefined, t89014, uint32_t(3)); }), Value((g_47156 * 0.12)), Value(0.17), made(SHAPE(989), {({ const Value t89015 = get(get(s2_47146, NM(484), SITE(57441)), NM(1223), SITE(57442)); truthy(t89015) ? t89015 : Value(0.0); }), Value(1.0), Value((u_47176 * 40.0)), Value(1.0), Value(less(d_47149, Value(0.4), 0))})}; invoke(t89012, NM(1137), SITE(57443), t89013, uint32_t(5)); }); });
}
}
}
if (equal(wet7_47151, Value(1.0))) {
{ double n3_47177 = 0.0;
for (; (n3_47177 < 34.0); (n3_47177 = (n3_47177 + 1.0))) {
{
double a2_47178 = ((Jmod((n3_47177 * 61.0), 100.0) / 100.0) * num(w_47144)); double b_47179 = (num(h4_47145) - Jmod(({ double t89017 = ((Jmod((n3_47177 * 37.0), 100.0) / 100.0) * num(h4_47145)); (t89017 + (num(t_47147) * 2.6)); }), num(h4_47145)));
(void)({ const Value t89018 = p2_47162; ({ const Value t89019[] = {listed({listed({Value(a2_47178), Value(b_47179)}), listed({Value((a2_47178 - 0.008)), Value((b_47179 - 0.05))})}), TX(4085), Value(0.004)}; invoke(t89018, NM(117), SITE(57444), t89019, uint32_t(3)); }); });
}
} }
}
if (equal(wet7_47151, Value(2.0))) {
{ double n3_47180 = 0.0;
for (; (n3_47180 < 34.0); (n3_47180 = (n3_47180 + 1.0))) {
{
double a2_47181 = Jmod(({ double t89022 = ((Jmod((n3_47180 * 61.0), 100.0) / 100.0) * num(w_47144)); (t89022 + (0.03 * std::sin(({ double t89021 = (num(t_47147) * 0.8); (t89021 + n3_47180); })))); }), num(w_47144)); double b_47182 = (num(h4_47145) - Jmod(({ double t89024 = ((Jmod((n3_47180 * 37.0), 100.0) / 100.0) * num(h4_47145)); (t89024 + ({ double t89023 = (num(t_47147) * 0.22); (t89023 * (1.0 + (Jmod(n3_47180, 3.0) * 0.2))); })); }), num(h4_47145)));
(void)({ const Value t89025 = p2_47162; ({ const Value t89026[] = {Value(a2_47181), Value(b_47182), Value(0.012), Value(0.012), TX(4086), Value(0.0)}; invoke(t89025, NM(61), SITE(57445), t89026, uint32_t(6)); }); });
}
} }
}
if (equal(wet7_47151, Value(3.0))) {
(void)({ const Value t89027 = p2_47162; ({ const Value t89028[] = {Value(0.0), Value(0.0), w_47144, h4_47145, ({ const Value t89029[] = {({ const Value t89030[] = {listed({Value(60.0), Value(66.0), Value(72.0)}), listed({Value(206.0), Value(210.0), Value(210.0)}), d_47149}; call(G.mixc15_5993, undefined, t89030, uint32_t(3)); }), Value(0.62)}; call(G.css9_5994, undefined, t89029, uint32_t(2)); }), Value(0.0)}; invoke(t89027, NM(61), SITE(57446), t89028, uint32_t(6)); }); });
}
if (equal(wet7_47151, Value(2.0))) {
(void)({ const Value t89031 = p2_47162; ({ const Value t89032[] = {Value(0.0), Value(0.0), w_47144, Value((g_47156 * 0.5)), f6019(listed({Value(232.0), Value(238.0), Value(242.0)}), d_47149), Value(0.0)}; invoke(t89031, NM(61), SITE(57447), t89032, uint32_t(6)); }); });
}
return undefined;
}
// function 178391
Value w6202(const Call& c) { (void)c;     Value p2_47804 = c[0]; 
return ({ const Value t90385 = p2_47804; ({ const Value t90386[] = {Value(0.19), Value(0.79), Value(function(w6203, "", 1, {}, 2))}; invoke(t90385, NM(664), SITE(58263), t90386, uint32_t(3)); }); });
}
// function 179663
Value w6301(const Call& c) { Globals& G = *now_; (void)c;   const Value H7_48076 = c.fn->held_()[0];  Value p2_48146 = c[0]; 
if (truthy(({ const Value t91533[] = {H7_48076, TX(4489)}; call(G.has9_6159, undefined, t91533, uint32_t(2)); }))) {
{
(void)({ const Value t91534 = p2_48146; ({ const Value t91535[] = {Value(0.0), Value(0.0), Value(1.25), Value(0.78), TX(4581)}; invoke(t91534, NM(61), SITE(58854), t91535, uint32_t(5)); }); });
if (less(get(p2_48146, NM(152), SITE(58855)), Value(40.0), 1)) {
{ double a2_48148 = 0.06;
for (; (a2_48148 < 1.24); (void)(a2_48148 = (a2_48148 + 0.08))) {
{ double b_48149 = 0.06;
for (; (b_48149 < 0.76); (void)(b_48149 = (b_48149 + 0.08))) {
(void)({ const Value t91538 = p2_48146; ({ const Value t91539[] = {Value(a2_48148), Value(b_48149), Value(0.011), Value(0.011), TX(4582), Value(0.0)}; invoke(t91538, NM(61), SITE(58856), t91539, uint32_t(6)); }); });
} }
} }
}
Value n3_48147 = ({ const Value t91540[] = {Value(std::floor(((num(get(H7_48076, NM(260), SITE(58857))) - 30.0) / 5.0))), Value(1.0), Value(11.0)}; call(G.clamp48_6142, undefined, t91540, uint32_t(3)); });
{ double i_48150 = 0.0;
for (; (i_48150 < 11.0); (i_48150 = (i_48150 + 1.0))) {
{
double a2_48151 = (0.08 + (i_48150 * 0.072)); double L5_48152 = (0.13 + (i_48150 * 0.017));
if ((i_48150 == 3.0)) {
{
(void)({ const Value t91542 = p2_48146; ({ const Value t91543[] = {Value(a2_48151), Value((0.68 - L5_48152)), Value(function(w6302, "", 1, {Value(L5_48152)}, 2))}; invoke(t91542, NM(664), SITE(58858), t91543, uint32_t(3)); }); });
(void)({ const Value t91544 = p2_48146; ({ const Value t91545[] = {TX(4583), Value(a2_48151), Value(((0.69 - L5_48152) - 0.06)), Value(0.035), TX(4484)}; invoke(t91544, NM(174), SITE(58859), t91545, uint32_t(5)); }); });
}
} else {
if (({ double t91546 = i_48150; less(Value(t91546), add(n3_48147, Value(1.0)), 0); })) {
(void)({ const Value t91547 = p2_48146; ({ const Value t91548[] = {Value(a2_48151), Value((0.68 - L5_48152)), Value(function(w6304, "", 1, {Value(L5_48152)}, 2))}; invoke(t91547, NM(664), SITE(58860), t91548, uint32_t(3)); }); });
} else {
(void)({ const Value t91549 = p2_48146; ({ const Value t91550[] = {Value(a2_48151), Value((0.68 - L5_48152)), Value(function(w6305, "", 1, {Value(L5_48152)}, 2))}; invoke(t91549, NM(664), SITE(58861), t91550, uint32_t(3)); }); });
}
}
}
} }
(void)({ const Value t91551 = p2_48146; ({ const Value t91552[] = {Value(1.0), Value(0.3), Value(function(w6307, "", 1, {}, 2))}; invoke(t91551, NM(664), SITE(58862), t91552, uint32_t(3)); }); });
(void)({ const Value t91553 = p2_48146; ({ const Value t91554[] = {Value(1.14), Value(0.32), Value(function(w6308, "", 1, {}, 2))}; invoke(t91553, NM(664), SITE(58863), t91554, uint32_t(3)); }); });
(void)({ const Value t91555 = p2_48146; ({ const Value t91556[] = {Value(0.5), Value(0.16), Value(function(w6309, "", 1, {}, 2))}; invoke(t91555, NM(664), SITE(58864), t91556, uint32_t(3)); }); });
(void)({ const Value t91557 = p2_48146; ({ const Value t91558[] = {TX(4584), Value(0.3), Value(0.06), Value(0.035), TX(4484)}; invoke(t91557, NM(174), SITE(58865), t91558, uint32_t(5)); }); });
}
} else {
{
(void)({ const Value t91559 = p2_48146; ({ const Value t91560[] = {listed({listed({Value(0.0), Value(0.5)}), listed({Value(1.2), Value(0.5)})}), TX(4297), Value(0.03)}; invoke(t91559, NM(570), SITE(58866), t91560, uint32_t(3)); }); });
for (Walk t91561(listed({listed({Value(0.2), Value(0.2)}), listed({Value(0.42), Value(0.26)})})); t91561.next();) { const Value t91562 = listOf(t91561.now()); Value a2_48159 = element(t91562, 0.0); Value L5_48160 = element(t91562, 1.0);
{
(void)({ const Value t91563 = p2_48146; ({ const Value t91564[] = {listed({listed({a2_48159, Value(0.5)}), listed({a2_48159, Value(0.46)})}), G.INK13_6145, Value(0.008)}; invoke(t91563, NM(117), SITE(58867), t91564, uint32_t(3)); }); });
(void)({ const Value t91565 = p2_48146; ({ const Value t91566[] = {a2_48159, Value((0.44 - num(L5_48160))), Value(function(w6310, "", 1, {L5_48160}, 2))}; invoke(t91565, NM(664), SITE(58868), t91566, uint32_t(3)); }); });
}
}
(void)({ const Value t91567 = p2_48146; ({ const Value t91568[] = {Value(0.7), Value(0.16), Value(function(w6311, "", 1, {}, 2))}; invoke(t91567, NM(664), SITE(58869), t91568, uint32_t(3)); }); });
(void)({ const Value t91569 = p2_48146; ({ const Value t91570[] = {Value(0.98), Value(0.2), Value(function(w6312, "", 1, {}, 2))}; invoke(t91569, NM(664), SITE(58870), t91570, uint32_t(3)); }); });
}
}
return undefined;
}
// function 179965
Value w6330(const Call& c) { (void)c;     Value p2_48208 = c[0]; 
(void)({ const Value t91724 = listed({listed({Value(0.5), TX(4627)}), listed({Value(0.62), TX(4628)}), listed({Value(0.71), TX(4629)}), listed({Value(0.7), TX(4630)})}); ({ const Value t91725[] = {Value(function(w6331, "", 1, {p2_48208}, 2))}; invoke(t91724, NM(21), SITE(58971), t91725, uint32_t(1)); }); });
(void)({ const Value t91726 = p2_48208; ({ const Value t91727[] = {TX(4631), Value(0.0), Value(0.84), Value(0.045), TX(4550), TX(13)}; invoke(t91726, NM(174), SITE(58972), t91727, uint32_t(6)); }); });
return undefined;
}
// view 180734
Value w6354(const Call& c) { Globals& G = *now_; (void)c;   const Value X_48298 = c.fn->held_()[0];  Value t_48302 = c[0]; 
return (less(t_48302, Value(7.6), 0) ? listed({X_48298, Value(0.95), ({ const Value t91964[] = {Value(1.55), Value(1.85), ({ const Value t91965[] = {t_48302, Value(0.0), Value(6.0)}; call(G.S37_6195, undefined, t91965, uint32_t(3)); })}; call(G.mix24_6190, undefined, t91964, uint32_t(3)); })}) : (less(t_48302, Value(12.9), 0) ? listed({({ const Value t91966[] = {add(X_48298, Value(0.02)), Value((num(X_48298) - 0.28)), ({ const Value t91967[] = {t_48302, Value(10.0), Value(11.2)}; call(G.S37_6195, undefined, t91967, uint32_t(3)); })}; call(G.mix24_6190, undefined, t91966, uint32_t(3)); }), ({ const Value t91968[] = {Value(0.66), Value(0.36), ({ const Value t91969[] = {t_48302, Value(10.0), Value(11.2)}; call(G.S37_6195, undefined, t91969, uint32_t(3)); })}; call(G.mix24_6190, undefined, t91968, uint32_t(3)); }), ({ const Value t91970[] = {Value(6.0), Value(8.0), ({ const Value t91971[] = {t_48302, Value(10.0), Value(11.2)}; call(G.S37_6195, undefined, t91971, uint32_t(3)); })}; call(G.mix24_6190, undefined, t91970, uint32_t(3)); })}) : listed({Value((num(X_48298) - 0.1)), Value(0.95), Value(1.7)})));
}
// function 180962
Value w6408(const Call& c) { Globals& G = *now_; (void)c;   const Value t_48434 = c.fn->held_()[0]; const double t1_48429 = num(c.fn->held_()[1]); const Value G22_48426 = c.fn->held_()[2]; const Value f3_48431 = c.fn->held_()[3];  Value p_48445 = c[0]; 
double j_48446 = (0.012 * std::sin((num(t_48434) * 34.0)));
if (less(t_48434, Value(t1_48429), 1)) {
{
for (Walk t92335(listed({listed({add(get(G22_48426, NM(166), SITE(59284)), Value(0.16)), Value(0.02)}), listed({Value((num(get(G22_48426, NM(166), SITE(59285))) - 0.1)), Value(0.015)}), listed({add(get(f3_48431, NM(7), SITE(59286)), Value(0.5)), Value(0.018)})})); t92335.next();) { const Value t92336 = listOf(t92335.now()); Value q2_48447 = element(t92336, 0.0); Value b_48448 = element(t92336, 1.0);
(void)({ const Value t92337 = p_48445; ({ const Value t92338[] = {listed({listed({q2_48447, Value(0.0)}), listed({add(q2_48447, Value(0.06)), Value(0.0)}), listed({add(q2_48447, Value(0.04)), Value((num(b_48448) * 2.0))})}), TX(1828), G.INK14_6194, Value(0.006)}; invoke(t92337, NM(124), SITE(59287), t92338, uint32_t(4)); }); });
}
(void)({ const Value t92339 = p_48445; ({ const Value t92340[] = {Value((({ Value t92341 = get(f3_48431, NM(7), SITE(59288)); (num(t92341) - num(get(f3_48431, NM(61), SITE(59289)))); }) - 0.1)), Value(0.03), Value(function(w6409, "", 1, {}, 2))}; invoke(t92339, NM(664), SITE(59290), t92340, uint32_t(3)); }); });
}
}
if (truthy(({ const Value t92342[] = {t_48434, Value(1.0), Value(12.4)}; call(G.on7_6196, undefined, t92342, uint32_t(3)); }))) {
(void)({ const Value t92343 = p_48445; ({ const Value t92344[] = {Value((num(get(G22_48426, NM(166), SITE(59291))) - 0.5)), add(get(G22_48426, NM(2406), SITE(59292)), Value(0.02)), Value(function(w6410, "", 1, {Value(j_48446)}, 2))}; invoke(t92343, NM(664), SITE(59293), t92344, uint32_t(3)); }); });
}
return undefined;
}
// function 180978
Value w6416(const Call& c) { (void)c;   const bool v_48456 = truthy(c.fn->held_()[0]); const Value t_48465 = c.fn->held_()[1]; const double dead2_48458 = num(c.fn->held_()[2]); const Value G22_48455 = c.fn->held_()[3]; const double dx_48466 = num(c.fn->held_()[4]);  Value p_48469 = c[0]; 
if ((v_48456 && less(t_48465, Value(dead2_48458), 1))) {
{
Value a2_48470 = ({ double t92363 = f6412(Value(dead2_48458)); add(Value(t92363), get(G22_48455, NM(2134), SITE(59315))); });
(void)({ const Value t92364 = p_48469; ({ const Value t92365[] = {listed({listed({a2_48470, Value(0.02)}), listed({add(Value(dx_48466), get(G22_48455, NM(2134), SITE(59316))), Value(0.02)})}), TX(4705), Value(0.02)}; invoke(t92364, NM(117), SITE(59317), t92365, uint32_t(3)); }); });
}
}
return undefined;
}
// function 181109
Value w6460(const Call& c) { (void)c;   const Value P15_48595 = c.fn->held_()[0];  Value m3_48612 = c[0]; 
return ({ const Value t92582 = ({ const Value t92580 = m3_48612; !truthy(t92580) ? t92580 : Value(({ Value t92579 = get(m3_48612, NM(7), SITE(59482)); less(t92579, Value((num(get(P15_48595, NM(12), SITE(59483))) - 0.5)), 1); })); }); !truthy(t92582) ? t92582 : Value(({ Value t92581 = get(m3_48612, NM(7), SITE(59484)); less(t92581, add(get(P15_48595, NM(595), SITE(59485)), Value(0.4)), 0); })); });
}
// function 181269
Value w6515(const Call& c) { Globals& G = *now_; (void)c;     Value p2_48757 = c[0]; 
(void)({ const Value t92857[] = {p2_48757, Value(0.52)}; call(G.half3_6201, undefined, t92857, uint32_t(2)); });
(void)({ const Value t92858 = p2_48757; ({ const Value t92859[] = {listed({listed({Value((-0.27)), Value(0.0)}), listed({Value(0.27), Value(0.0)}), listed({Value(0.27), Value(0.27)}), listed({Value((-0.27)), Value(0.27)})}), TX(4759), Value(0.0)}; invoke(t92858, NM(124), SITE(59668), t92859, uint32_t(3)); }); });
(void)({ const Value t92860 = p2_48757; ({ const Value t92861[] = {listed({listed({Value((-0.1)), Value(0.02)}), listed({Value(0.06), Value(0.25)})}), TX(4758), Value(0.05)}; invoke(t92860, NM(117), SITE(59669), t92861, uint32_t(3)); }); });
return undefined;
}
// function 181283
Value w6521(const Call& c) { (void)c;   const Value c2_48768 = c.fn->held_()[0];  Value q2_48773 = c[0]; 
return Value(({ Value t92946 = get(q2_48773, NM(80), SITE(59714)); equal(t92946, ({ Value t92944; t92944 = ({ const Value t92945 = c2_48768; if (t92945.none()) goto L92943; get(t92945, NM(80), SITE(59715)); }); L92943: t92944; })); }));
}
// function 181671
Value w6589(const Call& c) { (void)c;   const Value h4_49085 = c.fn->held_()[0]; const Value i_49081 = c.fn->held_()[1]; const double swing3_49086 = num(c.fn->held_()[2]); const Value c2_49076 = c.fn->held_()[3];  Value p_49088 = c[0]; 
return ({ const Value t93468 = h4_49085; ({ const Value t93469[] = {p_49088, i_49081, made(SHAPE(1030), {Value(swing3_49086), ({ const bool t93470 = equal(get(c2_49076, NM(425), SITE(60036)), TX(3158)); !t93470 ? Value(t93470) : Value(0.0); })})}; invoke(t93468, NM(451), SITE(60037), t93469, uint32_t(3)); }); });
}
// hand2 184361
Value f6687(Value a2_49519, Value b_49520, Value t_49521, Value t0_49522, Value what_49523) { Globals& G = *now_; 
Value u_49524 = ({ const Value t94231[] = {t_49521, t0_49522, add(t0_49522, Value(0.9))}; call(G.S41_6339, undefined, t94231, uint32_t(3)); }); Value x_49525 = ({ const Value t94232[] = {({ Value t94233 = get(a2_49519, NM(7), SITE(60548)); add(t94233, Value((0.4 * num(get(a2_49519, NM(370), SITE(60549)))))); }), ({ Value t94234 = get(b_49520, NM(7), SITE(60550)); add(t94234, Value((0.4 * num(get(b_49520, NM(370), SITE(60551)))))); }), u_49524}; call(G.mix29_6336, undefined, t94232, uint32_t(3)); });
for (Walk t94235(listed({listed({a2_49519, Value((less(t_49521, Value((num(t0_49522) - 0.5)), 1) && less(t_49521, add(t0_49522, Value(1.0)), 0)))}), listed({b_49520, Value((less(t_49521, Value((num(t0_49522) - 0.2)), 1) && less(t_49521, add(t0_49522, Value(1.5)), 0)))})})); t94235.next();) { const Value t94236 = listOf(t94235.now()); Value m3_49526 = element(t94236, 0.0); Value k_49527 = element(t94236, 1.0);
if (truthy(k_49527)) {
{
(void)({ const Value t94237 = TX(500); set(m3_49526, NM(361), t94237, SITE(60552)); t94237; });
(void)f6109(m3_49526, (((less(u_49524, Value(0.0), 1) && less(u_49524, Value(1.0), 0)) || equal(m3_49526, (less(u_49524, Value(0.5), 0) ? a2_49519 : b_49520))) ? x_49525 : ({ Value t94238 = get(m3_49526, NM(7), SITE(60553)); add(t94238, Value((0.4 * num(get(m3_49526, NM(370), SITE(60554)))))); })), Value(1.12), undefined);
}
}
}
return ((less(t_49521, Value((num(t0_49522) - 0.5)), 1) && less(t_49521, add(t0_49522, Value(1.4)), 0)) ? Value(function(w6688, "", 1, {x_49525, what_49523}, 2)) : null);
}
// function 184433
Value w6704(const Call& c) { (void)c;   const Value l2_49594 = c.fn->held_()[0];  Value q2_49595 = c[0]; 
return Value(({ Value t94402 = get(q2_49595, NM(80), SITE(60683)); equal(t94402, get(l2_49594, NM(80), SITE(60684))); }));
}
// at 184528
Value w6735(const Call& c) { Globals& G = *now_; (void)c;   const double run9_49698 = num(c.fn->held_()[0]); const Value d_49693 = c.fn->held_()[1];  Value t_49699 = c[0]; 
return made(SHAPE(1181), {Value(1.0), Value(array()), made(SHAPE(1175), {(less(t_49699, Value(run9_49698), 0) ? ({ const Value t94509[] = {Value(({ Value t94510 = get(d_49693, NM(2090), SITE(60763)); (num(t94510) * Jmin(1.0, (num(t_49699) / run9_49698))); }))}; call(G.sec6_6373, undefined, t94509, uint32_t(1)); }) : (truthy(({ const Value t94512[] = {Value(Jmod((num(t_49699) - run9_49698), 0.5)), Value(0.34), Value(0.5)}; call(G.on12_6366, undefined, t94512, uint32_t(3)); })) ? TX(2) : ({ const Value t94511[] = {get(d_49693, NM(2090), SITE(60764))}; call(G.sec6_6373, undefined, t94511, uint32_t(1)); }))), Value((less(t_49699, Value(run9_49698), 1) ? 1.0 : 0.0))})});
}
// function 184602
Value w6751(const Call& c) { (void)c;     Value p2_49754 = c[0]; 
(void)({ const Value t94583 = p2_49754; ({ const Value t94584[] = {TX(4921), TX(4922)}; invoke(t94583, NM(550), SITE(60808), t94584, uint32_t(2)); }); });
(void)({ const Value t94585 = p2_49754; ({ const Value t94586[] = {listed({listed({Value((-0.09)), Value(0.07)}), listed({Value((-0.19)), Value(0.13)})}), TX(4922), Value(0.026)}; invoke(t94585, NM(117), SITE(60809), t94586, uint32_t(3)); }); });
(void)({ const Value t94587 = p2_49754; ({ const Value t94588[] = {Value(0.0), Value(0.17), Value(0.07), Value(0.2), Value(2.9), TX(652), Value(0.014)}; invoke(t94587, NM(275), SITE(60810), t94588, uint32_t(7)); }); });
return undefined;
}
// function 191624
Value w6806(const Call& c) { (void)c;   const Value o_49995 = c.fn->held_()[0];  Value q3_49996 = c[0]; 
return Value(({ Value t95190 = get(get(q3_49996, NM(425), SITE(61283)), NM(91), SITE(61284)); equal(t95190, get(get(o_49995, NM(425), SITE(61285)), NM(91), SITE(61286))); }));
}
// tailed 195067
Value f6853() { Globals& G = *now_; 
Value s2_50164 = (equal(get(G.S43_6763, NM(603), SITE(62037)), TX(52)) ? get(G.strip5_6755, NM(103), SITE(62035)) : get(G.tour_7080, NM(103), SITE(62036))); Value on14_50165 = ({ const Value t95863 = ({ const Value t95861 = get(G.body2_6737, NM(18), SITE(62038)); ({ const Value t95862[] = {TX(2594)}; invoke(t95861, NM(2082), SITE(62039), t95862, uint32_t(1)); }); }); !truthy(t95863) ? t95863 : Value(!truthy(call(G.away2_7077, undefined, nullptr, uint32_t(0)))); }); Value r4_50166 = (truthy(on14_50165) ? ({ const Value t95864 = get(s2_50164, NM(605), SITE(62040)); invoke(t95864, NM(11), SITE(62041), nullptr, uint32_t(0)); }) : null); Value n3_50167 = (!truthy(on14_50165) ? Value(0.0) : (less(get(r4_50166, NM(42), SITE(62046)), Value(0.0), 1) ? Value(Jmax(0.0, Jround(num(({ double t95866 = ({ Value t95865 = global(NM(10), SITE(62042)); (num(t95865) - num(get(r4_50166, NM(2081), SITE(62043)))); }); add(Value(t95866), get(G.HUD_71, NM(394), SITE(62044))); }))))) : get(G.HUD_71, NM(394), SITE(62045))));
if (equal(n3_50167, get(G.HUD_71, NM(394), SITE(62047)))) {
return undefined;
}
(void)({ const Value t95867 = n3_50167; set(G.HUD_71, NM(394), t95867, SITE(62048)); t95867; });
(void)({ const Value t95868 = get(G.body2_6737, NM(22), SITE(62049)); ({ const Value t95869[] = {TX(5124), add(n3_50167, TX(8))}; invoke(t95868, NM(23), SITE(62050), t95869, uint32_t(2)); }); });
(void)({ Value t95872 = G.tour_7080; ({ const double t95871 = ({ const double t95870 = 0.0; set(G.strip5_6755, NM(1822), Value(t95870), SITE(62051)); t95870; }); set(t95872, NM(1822), Value(t95871), SITE(62052)); t95871; }); });
(void)({ const Value t95873 = get(G.tour_7080, NM(103), SITE(62053)); invoke(t95873, NM(1960), SITE(62054), nullptr, uint32_t(0)); });
(void)({ const Value t95874 = get(G.strip5_6755, NM(103), SITE(62055)); invoke(t95874, NM(1960), SITE(62056), nullptr, uint32_t(0)); });
return undefined;
}
// roofed2 195078
Value f6854() { Globals& G = *now_; 
if (truthy(({ const Value t95880 = ({ const Value t95877 = get(G.flat11_6977, NM(2568), SITE(62057)); truthy(t95877) ? t95877 : Value(!truthy(({ const Value t95875 = get(G.body2_6737, NM(18), SITE(62058)); ({ const Value t95876[] = {TX(5117)}; invoke(t95875, NM(2082), SITE(62059), t95876, uint32_t(1)); }); }))); }); truthy(t95880) ? t95880 : Value(!truthy(({ const Value t95878 = get(G.body2_6737, NM(18), SITE(62060)); ({ const Value t95879[] = {TX(1949)}; invoke(t95878, NM(2082), SITE(62061), t95879, uint32_t(1)); }); }))); }))) {
return undefined;
}
Value r4_50168 = (equal(get(G.S43_6763, NM(603), SITE(62064)), TX(52)) ? get(G.strip5_6755, NM(1595), SITE(62062)) : get(G.tour_7080, NM(1595), SITE(62063))); Value v_50169 = (truthy(r4_50168) ? ({ const Value t95881 = r4_50168; ({ const Value t95882[] = {Value(0.0), global(NM(9), SITE(62065))}; invoke(t95881, NM(1959), SITE(62066), t95882, uint32_t(2)); }); }) : Value(9999.0));
if (less(v_50169, Value(9000.0), 1)) {
return undefined;
}
Value cab3_50170 = get(r4_50168, NM(1573), SITE(62067)); Value q2_50171 = ({ const Value t95890 = ({ Value t95884; t95884 = ({ const Value t95886 = ({ const Value t95885 = cab3_50170; if (t95885.none()) goto L95883; get(t95885, NM(2212), SITE(62068)); }); if (t95886.none()) goto L95883; get(t95886, NM(146), SITE(62069)); }); L95883: t95884; }); !truthy(t95890) ? t95890 : ({ Value t95888; t95888 = ({ const Value t95889 = get(cab3_50170, NM(1022), SITE(62070)); if (t95889.none()) goto L95887; element(t95889, 0.0); }); L95887: t95888; }); }); Value top3_50172 = (truthy(q2_50171) ? Value(Jmin(num(v_50169), (({ Value t95891 = element(q2_50171, 1.0); (num(t95891) - num(element(q2_50171, 2.0))); }) - 23.0))) : v_50169); double y_50173 = Jround(({ double t95894 = (num(global(NM(10), SITE(62071))) - num(top3_50172)); (t95894 - num(get(({ const Value t95893 = ({ const Value t95892[] = {(equal(get(G.S43_6763, NM(603), SITE(62072)), TX(52)) ? TX(5125) : TX(5126))}; call(G.__6736, undefined, t95892, uint32_t(1)); }); invoke(t95893, NM(11), SITE(62073), nullptr, uint32_t(0)); }), NM(13), SITE(62074)))); }));
if ((std::fabs((y_50173 - G.roofAt2_6964)) > 10.0)) {
{
(void)(G.roofAt2_6964 = y_50173);
(void)({ const Value t95895 = get(G.body2_6737, NM(22), SITE(62075)); ({ const Value t95896[] = {TX(5127), add(Value(y_50173), TX(8))}; invoke(t95895, NM(23), SITE(62076), t95896, uint32_t(2)); }); });
}
}
return undefined;
}
// rulesChanged 195162
Value f6855(Value tuning_50174) { Globals& G = *now_; 
if (truthy(get(G.S43_6763, NM(680), SITE(62077)))) {
{
(void)({ Value t95903 = get(G.runs4_7088, NM(1308), SITE(62089)); ({ const Value t95902 = ({ Obj* t95897 = object(5); copyInto(t95897, get(get(G.runs4_7088, NM(1308), SITE(62078)), NM(2537), SITE(62079))); t95897->put(NM(476), get(get(G.S43_6763, NM(2537), SITE(62080)), NM(476), SITE(62081))); t95897->put(NM(189), get(get(G.S43_6763, NM(2537), SITE(62082)), NM(189), SITE(62083))); t95897->put(NM(63), get(get(G.S43_6763, NM(2537), SITE(62084)), NM(63), SITE(62085))); copyInto(t95897, ({ const Value t95898 = global(NM(50), SITE(62086)); ({ const Value t95899[] = {({ const Value t95900 = G.TASTE_4794; ({ const Value t95901[] = {Value(function(w6856, "", 1, {}, 2))}; invoke(t95900, NM(16), SITE(62087), t95901, uint32_t(1)); }); })}; invoke(t95898, NM(1380), SITE(62088), t95899, uint32_t(1)); }); })); Value{t95897}; }); set(t95903, NM(2537), t95902, SITE(62090)); t95902; }); });
(void)({ const Value t95904 = G.store4_5146; ({ const Value t95905[] = {TX(5128), get(get(G.runs4_7088, NM(1308), SITE(62091)), NM(2537), SITE(62092))}; invoke(t95904, NM(76), SITE(62093), t95905, uint32_t(2)); }); });
(void)f6824();
(void)f6866();
return undefined;
}
}
(void)({ const Value t95906 = G.store4_5146; ({ const Value t95907[] = {TX(3248), get(G.S43_6763, NM(702), SITE(62094))}; invoke(t95906, NM(76), SITE(62095), t95907, uint32_t(2)); }); });
(void)({ const Value t95908 = G.store4_5146; ({ const Value t95909[] = {TX(5128), get(G.S43_6763, NM(2537), SITE(62096))}; invoke(t95908, NM(76), SITE(62097), t95909, uint32_t(2)); }); });
if (truthy(({ const bool t95912 = less(get(get(G.S43_6763, NM(2537), SITE(62098)), NM(2538), SITE(62099)), Value(2.0), 0); !t95912 ? Value(t95912) : lengthOf(({ const Value t95910 = global(NM(50), SITE(62100)); ({ const Value t95911[] = {get(G.S43_6763, NM(504), SITE(62101))}; invoke(t95910, NM(112), SITE(62102), t95911, uint32_t(1)); }); }), SITE(62103)); }))) {
{
(void)({ Value t95914 = G.S43_6763; ({ const Value t95913 = Value(object()); set(t95914, NM(504), t95913, SITE(62104)); t95913; }); });
(void)({ const Value t95915 = G.store4_5146; ({ const Value t95916[] = {TX(5052), Value(object())}; invoke(t95915, NM(76), SITE(62105), t95916, uint32_t(2)); }); });
}
}
(void)f6824();
if (equal(get(G.S43_6763, NM(1221), SITE(62106)), TX(52))) {
{
(void)({ const Value t95917 = G.host4_6744; ({ const Value t95918[] = {TX(5101)}; invoke(t95917, NM(2528), SITE(62107), t95918, uint32_t(1)); }); });
if (less(get(get(G.S43_6763, NM(2537), SITE(62108)), NM(2538), SITE(62109)), Value(2.0), 0)) {
(void)({ const Value t95919 = G.host4_6744; ({ const Value t95920[] = {TX(3518)}; invoke(t95919, NM(2528), SITE(62110), t95920, uint32_t(1)); }); });
}
}
}
(void)f6816(Value(false));
if (truthy(({ const bool t95921 = !equal(get(G.S43_6763, NM(1221), SITE(62111)), TX(3062)); t95921 ? Value(t95921) : get(G.S43_6763, NM(680), SITE(62112)); }))) {
(void)({ const Value t95922 = G.host4_6744; ({ const Value t95923[] = {TX(3009), made(SHAPE(1209), {Value(13.0), get(get(get(G.S43_6763, NM(1137), SITE(62113)), NM(2346), SITE(62114)), NM(710), SITE(62115))})}; invoke(t95922, NM(2528), SITE(62116), t95923, uint32_t(2)); }); });
}
if (equal(get(G.S43_6763, NM(603), SITE(62117)), TX(637))) {
(void)({ const Value t95924 = G.garage2_7086; ({ const Value t95925[] = {call(G.mineNow_6780, undefined, nullptr, uint32_t(0))}; invoke(t95924, NM(137), SITE(62118), t95925, uint32_t(1)); }); });
}
return undefined;
}
// look6 195230
Value f6861() { Globals& G = *now_; 
(void)({ const Value t95955 = get(G.body2_6737, NM(18), SITE(62149)); ({ const Value t95956[] = {TX(5049), Value(!truthy(get(get(G.S43_6763, NM(233), SITE(62150)), NM(91), SITE(62151))))}; invoke(t95955, NM(19), SITE(62152), t95956, uint32_t(2)); }); });
(void)({ const Value t95957[] = {get(G.S43_6763, NM(233), SITE(62153))}; call(G.speedSet_329, undefined, t95957, uint32_t(1)); });
(void)({ const Value t95958 = get(G.strip5_6755, NM(2202), SITE(62154)); ({ const Value t95959[] = {made(SHAPE(1224), {get(get(G.S43_6763, NM(233), SITE(62155)), NM(2573), SITE(62156))})}; invoke(t95958, NM(2574), SITE(62157), t95959, uint32_t(1)); }); });
(void)({ const Value t95960 = get(G.tour_7080, NM(2202), SITE(62158)); ({ const Value t95961[] = {made(SHAPE(1224), {get(get(G.S43_6763, NM(233), SITE(62159)), NM(2573), SITE(62160))})}; invoke(t95960, NM(2574), SITE(62161), t95961, uint32_t(1)); }); });
(void)({ const Value t95962 = get(G.stage_6756, NM(2202), SITE(62162)); ({ const Value t95963[] = {made(SHAPE(1224), {get(get(G.S43_6763, NM(233), SITE(62163)), NM(2573), SITE(62164))})}; invoke(t95962, NM(2574), SITE(62165), t95963, uint32_t(1)); }); });
(void)({ const Value t95964 = G.U_21; ({ const Value t95965[] = {get(get(G.S43_6763, NM(233), SITE(62166)), NM(1077), SITE(62167)), ({ Value t95966 = G.cars5_6741; element(t95966, get(G.S43_6763, NM(495), SITE(62168))); })}; invoke(t95964, NM(76), SITE(62169), t95965, uint32_t(2)); }); });
(void)({ Value t95968 = G.tach_6749; ({ const bool t95967 = !!truthy(get(get(G.S43_6763, NM(233), SITE(62170)), NM(424), SITE(62171))); set(t95968, NM(424), Value(t95967), SITE(62172)); t95967; }); });
(void)({ Value t95975 = G.tach_6749; ({ const Value t95974 = ({ const Value t95973 = ({ Value t95970; t95970 = ({ const Value t95972 = ({ Value t95971 = G.EXTRA_176; element(t95971, (num(get(get(G.S43_6763, NM(233), SITE(62173)), NM(2291), SITE(62174))) - 1.0)); }); if (t95972.none()) goto L95969; get(t95972, NM(80), SITE(62175)); }); L95969: t95970; }); truthy(t95973) ? t95973 : null; }); set(t95975, NM(814), t95974, SITE(62176)); t95974; }); });
(void)({ const Value t95976 = get(G.body2_6737, NM(18), SITE(62177)); ({ const Value t95977[] = {TX(5131), Value(!!truthy(get(get(G.S43_6763, NM(2566), SITE(62178)), NM(12), SITE(62179))))}; invoke(t95976, NM(19), SITE(62180), t95977, uint32_t(2)); }); });
(void)({ const Value t95978 = get(G.body2_6737, NM(18), SITE(62181)); ({ const Value t95979[] = {TX(1125), Value(!!truthy(get(get(G.S43_6763, NM(2566), SITE(62182)), NM(450), SITE(62183))))}; invoke(t95978, NM(19), SITE(62184), t95979, uint32_t(2)); }); });
(void)({ Value t95981 = get(G.body2_6737, NM(105), SITE(62187)); ({ const Value t95980 = get(get(G.S43_6763, NM(2566), SITE(62185)), NM(227), SITE(62186)); set(t95981, NM(227), t95980, SITE(62188)); t95980; }); });
(void)({ Value t95983 = G.mini_6751; ({ const Value t95982 = call(G.sideWant_6979, undefined, nullptr, uint32_t(0)); set(t95983, NM(2526), t95982, SITE(62189)); t95982; }); });
(void)({ const Value t95984 = get(G.body2_6737, NM(22), SITE(62190)); ({ const Value t95985[] = {TX(5132), ({ Value t95986 = listed({Value(0.85), Value(1.0), Value(1.14)}); element(t95986, get(get(G.S43_6763, NM(2566), SITE(62191)), NM(111), SITE(62192))); })}; invoke(t95984, NM(23), SITE(62193), t95985, uint32_t(2)); }); });
(void)({ const Value t95987 = get(G.body2_6737, NM(22), SITE(62194)); ({ const Value t95988[] = {TX(5133), ({ Value t95989 = listed({Value(0.65), Value(0.8), Value(1.0)}); element(t95989, get(get(G.S43_6763, NM(2566), SITE(62195)), NM(62), SITE(62196))); })}; invoke(t95987, NM(23), SITE(62197), t95988, uint32_t(2)); }); });
(void)({ Value t95991 = get(G.body2_6737, NM(105), SITE(62200)); ({ const Value t95990 = get(get(G.S43_6763, NM(2566), SITE(62198)), NM(62), SITE(62199)); set(t95991, NM(62), t95990, SITE(62201)); t95990; }); });
(void)({ Value t95993 = get(G.body2_6737, NM(105), SITE(62204)); ({ const Value t95992 = get(get(G.S43_6763, NM(2566), SITE(62202)), NM(111), SITE(62203)); set(t95993, NM(111), t95992, SITE(62205)); t95992; }); });
if (truthy(get(G.S43_6763, NM(1137), SITE(62206)))) {
{
for (Walk t95994(listed({G.tach_6749, G.mini_6751, G.chan_6750, G.traces2_6752})); t95994.next();) { Value g_50184 = t95994.now();
(void)({ const Value t95995 = g_50184; ({ const Value t95996[] = {get(G.S43_6763, NM(1137), SITE(62207)), get(get(get(G.S43_6763, NM(1137), SITE(62208)), NM(2346), SITE(62209)), NM(2006), SITE(62210))}; invoke(t95995, NM(2527), SITE(62211), t95996, uint32_t(2)); }); });
}
(void)({ Value t95998 = G.chan_6750; ({ const Value t95997 = (truthy(get(get(G.mini_6751, NM(103), SITE(62213)), NM(4), SITE(62214))) ? get(G.mini_6751, NM(112), SITE(62212)) : null); set(t95998, NM(432), t95997, SITE(62215)); t95997; }); });
}
}
return undefined;
}
Value w6861(const Call& c) { (void)c;  return Value(f6861()); }
// go2 196010
Value f6870(Value v_50202, Value sure3_50203) { Globals& G = *now_; 
Value from4_50204 = made(SHAPE(1225), {(!truthy(get(G.S43_6763, NM(2547), SITE(62349))) ? TX(2) : (truthy(get(G.S43_6763, NM(680), SITE(62348))) ? TX(5100) : get(G.S43_6763, NM(603), SITE(62347)))), Value((equal(G.sheet9_6988, TX(3026)) || G.tabbed_7079))});
if (truthy(({ const Value t96163 = ({ Value t96161; t96161 = ({ const Value t96162 = get(G.S43_6763, NM(680), SITE(62350)); if (t96162.none()) goto L96160; get(t96162, NM(474), SITE(62351)); }); L96160: t96161; }); !truthy(t96163) ? t96163 : get(get(G.S43_6763, NM(680), SITE(62352)), NM(220), SITE(62353)); }))) {
{
if (equal(v_50202, TX(3062))) {
{
if (truthy(G.sheet9_6988)) {
(void)f6862(G.sheet9_6988, undefined);
}
return undefined;
}
}
Value q2_50207 = (truthy(sure3_50203) ? TX(2) : ({ const Value t96164 = G.runs4_7088; invoke(t96164, NM(2386), SITE(62354), nullptr, uint32_t(0)); }));
if (truthy(q2_50207)) {
{
if (truthy(G.sheet9_6988)) {
(void)f6862(G.sheet9_6988, undefined);
}
Value e_50208 = ({ const Value t96165[] = {TX(5065)}; call(G.__6736, undefined, t96165, uint32_t(1)); });
(void)({ const Value t96166 = q2_50207; set(e_50208, NM(108), t96166, SITE(62355)); t96166; });
(void)({ const bool t96167 = false; set(e_50208, NM(1158), Value(t96167), SITE(62356)); t96167; });
(void)({ const Value t96168[] = {Value(0.0)}; call(G.setGas_6831, undefined, t96168, uint32_t(1)); });
return undefined;
}
}
(void)({ const Value t96169 = G.runs4_7088; invoke(t96169, NM(1140), SITE(62357), nullptr, uint32_t(0)); });
}
}
if (!G.starting_7102) {
(void)f6884();
}
if (((!truthy(sure3_50203) && !equal(v_50202, TX(3062))) && equal(get(G.S43_6763, NM(603), SITE(62358)), TX(3062)))) {
{
Value q2_50209 = ({ const Value t96170 = G.runs4_7088; invoke(t96170, NM(2386), SITE(62359), nullptr, uint32_t(0)); });
if (truthy(q2_50209)) {
{
Value e_50210 = ({ const Value t96171[] = {TX(5065)}; call(G.__6736, undefined, t96171, uint32_t(1)); });
(void)({ const Value t96172 = q2_50209; set(e_50210, NM(108), t96172, SITE(62360)); t96172; });
(void)({ const bool t96173 = false; set(e_50210, NM(1158), Value(t96173), SITE(62361)); t96173; });
(void)({ const Value t96174[] = {Value(0.0)}; call(G.setGas_6831, undefined, t96174, uint32_t(1)); });
return undefined;
}
}
}
}
if (equal(get(G.S43_6763, NM(603), SITE(62362)), TX(3062))) {
(void)({ const bool t96176 = true; set(({ const Value t96175[] = {TX(5065)}; call(G.__6736, undefined, t96175, uint32_t(1)); }), NM(1158), Value(t96176), SITE(62363)); t96176; });
}
(void)f6876();
if (!equal(v_50202, TX(5100))) {
(void)({ const Value t96177 = G.career_7089; invoke(t96177, NM(1140), SITE(62364), nullptr, uint32_t(0)); });
}
(void)call(G.quiet3_6305, undefined, nullptr, uint32_t(0));
(void)({ const Value t96178 = G.tale2_6735; invoke(t96178, NM(1150), SITE(62365), nullptr, uint32_t(0)); });
if (truthy(({ Value t96180; t96180 = ({ const Value t96181 = get(G.S43_6763, NM(680), SITE(62366)); if (t96181.none()) goto L96179; get(t96181, NM(2179), SITE(62367)); }); L96179: t96180; }))) {
(void)({ const Value t96182 = G.runs4_7088; invoke(t96182, NM(2335), SITE(62368), nullptr, uint32_t(0)); });
} else {
if (truthy(({ Value t96184; t96184 = ({ const Value t96185 = get(G.S43_6763, NM(680), SITE(62369)); if (t96185.none()) goto L96183; get(t96185, NM(220), SITE(62370)); }); L96183: t96184; }))) {
(void)({ const Value t96186 = G.runs4_7088; invoke(t96186, NM(1140), SITE(62371), nullptr, uint32_t(0)); });
}
}
if (((((equal(get(G.S43_6763, NM(603), SITE(62372)), TX(52)) && equal(v_50202, TX(5100))) && equal(get(G.S43_6763, NM(1221), SITE(62373)), TX(52))) && less(get(G.S43_6763, NM(293), SITE(62374)), Value(2.0), 1)) && !truthy(get(G.S43_6763, NM(2250), SITE(62375))))) {
{
(void)({ const double t96187 = 1.0; set(G.S43_6763, NM(2250), Value(t96187), SITE(62376)); t96187; });
(void)({ const Value t96188 = G.pa_6745; ({ const Value t96189[] = {Value(0.0), Value(0.4), TX(5192)}; invoke(t96188, NM(1173), SITE(62377), t96189, uint32_t(3)); }); });
}
}
if (truthy(G.sheet9_6988)) {
(void)f6862(G.sheet9_6988, undefined);
}
if ((equal(get(G.S43_6763, NM(603), SITE(62378)), TX(3062)) && !equal(v_50202, TX(3062)))) {
(void)({ const Value t96190[] = {Value(true)}; call(G.parkIt_6881, undefined, t96190, uint32_t(1)); });
}
if (((equal(v_50202, TX(637)) && !equal(get(from4_50204, NM(603), SITE(62379)), TX(637))) && !truthy(({ const bool t96191 = equal(get(from4_50204, NM(603), SITE(62380)), TX(2385)); !t96191 ? Value(t96191) : G.came_7078; })))) {
(void)(G.came_7078 = from4_50204);
}
(void)({ const Value t96192 = v_50202; set(G.S43_6763, NM(603), t96192, SITE(62381)); t96192; });
(void)call(G.learn2_7042, undefined, nullptr, uint32_t(0));
(void)(G.drove_7043 = false);
bool g_50205 = equal(v_50202, TX(637)); bool c2_50206 = equal(v_50202, TX(5100));
(void)({ const bool t96194 = (g_50205 || c2_50206); set(({ const Value t96193[] = {TX(5193)}; call(G.__6736, undefined, t96193, uint32_t(1)); }), NM(1158), Value(t96194), SITE(62382)); t96194; });
(void)({ const bool t96196 = !g_50205; set(({ const Value t96195[] = {TX(5194)}; call(G.__6736, undefined, t96195, uint32_t(1)); }), NM(1158), Value(t96196), SITE(62383)); t96196; });
(void)({ const bool t96198 = !c2_50206; set(({ const Value t96197[] = {TX(5195)}; call(G.__6736, undefined, t96197, uint32_t(1)); }), NM(1158), Value(t96198), SITE(62384)); t96198; });
(void)({ const Value t96199[] = {Value(0.0)}; call(G.setGas_6831, undefined, t96199, uint32_t(1)); });
(void)({ const Value t96200[] = {Value(0.0)}; call(G.setBrake_6832, undefined, t96200, uint32_t(1)); });
if ((g_50205 || c2_50206)) {
(void)({ const Value t96201 = get(G.body2_6737, NM(18), SITE(62385)); ({ const Value t96202[] = {TX(5196)}; invoke(t96201, NM(2582), SITE(62386), t96202, uint32_t(1)); }); });
}
if (g_50205) {
(void)({ const Value t96203 = G.garage2_7086; ({ const Value t96204[] = {call(G.mineNow_6780, undefined, nullptr, uint32_t(0))}; invoke(t96203, NM(137), SITE(62387), t96204, uint32_t(1)); }); });
} else {
if (c2_50206) {
(void)({ const Value t96205 = G.career_7089; invoke(t96205, NM(137), SITE(62388), nullptr, uint32_t(0)); });
} else {
if (!equal(v_50202, get(G.S43_6763, NM(1221), SITE(62389)))) {
{
(void)(G.filled2_6784 = Value((-1.0)));
(void)({ const Value t96206 = v_50202; set(G.S43_6763, NM(1221), t96206, SITE(62390)); t96206; });
(void)({ Value t96208 = G.lamps3_6901; ({ const bool t96207 = !truthy(call(G.byHand_6894, undefined, nullptr, uint32_t(0))); set(t96208, NM(1487), Value(t96207), SITE(62391)); t96207; }); });
(void)({ const Value t96209 = G.wipers_6893; invoke(t96209, NM(530), SITE(62392), nullptr, uint32_t(0)); });
(void)({ const Value t96210 = null; set(G.tour_7080, NM(2583), t96210, SITE(62393)); t96210; });
(void)f6816(undefined);
}
}
}
}
if (truthy(({ const Value t96211 = G.pa_6745; invoke(t96211, NM(1571), SITE(62394), nullptr, uint32_t(0)); }))) {
(void)({ const Value t96212 = G.pa_6745; invoke(t96212, NM(2584), SITE(62395), nullptr, uint32_t(0)); });
}
if ((g_50205 && !truthy(get(G.S43_6763, NM(2546), SITE(62396))))) {
(void)f6826();
} else {
(void)f6824();
}
(void)(G.woke_6946 = ({ const Value t96213 = global(NM(218), SITE(62397)); invoke(t96213, NM(219), SITE(62398), nullptr, uint32_t(0)); }));
(void)({ Value t96215 = ({ const Value t96214[] = {TX(5197)}; call(G.__6736, undefined, t96214, uint32_t(1)); }); f61(t96215, (equal(v_50202, TX(3062)) ? TX(5198) : TX(5199)), undefined); });
if (equal(v_50202, TX(3062))) {
(void)({ const Value t96216 = G.tour_7080; invoke(t96216, NM(137), SITE(62399), nullptr, uint32_t(0)); });
}
(void)f6866();
return undefined;
}
Value w6870(const Call& c) { (void)c;  return Value(f6870(c[0], c[1])); }
// name 71
Value w6950(const Call& c) { (void)c; Value self = c.self;    Value kind3_50416 = c[0]; 
return element(element(get(self, NM(806), SITE(64041)), kind3_50416), 1.0);
}
// plan 561
Value w7001(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
const Value t98160 = get(self, NM(103), SITE(64541)); needObject(t98160); Value w_50571 = get(t98160, NM(4), SITE(64542)); Value h4_50572 = get(t98160, NM(140), SITE(64543)); double cols3_50573 = Jmax(1.0, Jmin(4.0, std::floor((num(w_50571) / 158.0)))); Value items_50574 = ({ const Value t98161 = get(self, NM(127), SITE(64544)); ({ const Value t98162[] = {Value(function(w7002, "", 1, {}, 2))}; invoke(t98161, NM(206), SITE(64545), t98162, uint32_t(1)); }); });
Value total2_50575 = ({ const Value t98163 = items_50574; ({ const Value t98164[] = {Value(function(w7004, "", 2, {}, 2)), Value(0.0)}; invoke(t98163, NM(132), SITE(64546), t98164, uint32_t(2)); }); });
Box* row9_50576 = box(Value(Jmin(40.0, (num(h4_50572) / (num(total2_50575) / cols3_50573))))); Value out10_50577 = undefined;
{ for (; less(row9_50576->v, Value(22.0), 1); (void)(row9_50576->v = Value((num(row9_50576->v) - 0.5)))) {
{
double fit5_50583 = (num(h4_50572) / num(row9_50576->v));
double col_50584 = 0.0; double y_50585 = 0.0;
(void)(out10_50577 = Value(array()));
for (Walk t98166(items_50574); t98166.next();) { Value it_50586 = t98166.now();
{
double k_50587 = (truthy(get(it_50586, NM(126), SITE(64547))) ? 0.72 : 1.0);
if ((({ double t98167 = (y_50585 + k_50587); (t98167 + (truthy(get(it_50586, NM(126), SITE(64548))) ? 1.0 : 0.0)); }) > (fit5_50583 + 0.02))) {
{
(col_50584 = (col_50584 + 1.0));
(void)(y_50585 = 0.0);
}
}
if ((col_50584 >= cols3_50573)) {
break;
}
(void)({ const Value t98168 = out10_50577; ({ const Value t98169[] = {({ Obj* t98170 = object(3); copyInto(t98170, it_50586); t98170->put(NM(178), Value(col_50584)); t98170->put(NM(8), Value(({ double t98171 = y_50585; (t98171 * num(row9_50576->v)); }))); Value{t98170}; })}; invoke(t98168, NM(2), SITE(64549), t98169, uint32_t(1)); }); });
(void)(y_50585 = (y_50585 + k_50587));
}
}
if (({ Value t98172 = lengthOf(out10_50577, SITE(64550)); equal(t98172, lengthOf(items_50574, SITE(64551))); })) {
break;
}
}
} }
if (({ Value t98176 = ({ Value t98174; t98174 = ({ const Value t98175 = out10_50577; if (t98175.none()) goto L98173; lengthOf(t98175, SITE(64552)); }); L98173: t98174; }); !equal(t98176, lengthOf(items_50574, SITE(64553))); })) {
{
Value l_50588 = ({ const Value t98177 = items_50574; ({ const Value t98178[] = {Value(function(w7005, "", 1, {}, 2))}; invoke(t98177, NM(70), SITE(64554), t98178, uint32_t(1)); }); });
double n3_50589 = Jmax(1.0, std::floor((num(w_50571) / 112.0))); double room9_50590 = (n3_50589 * Jmax(1.0, std::floor((num(h4_50572) / 19.0))));
if (less(lengthOf(l_50588, SITE(64555)), Value(room9_50590), 1)) {
{
Value twice_50593 = ({ const Value t98181 = ({ const Value t98179 = l_50588; ({ const Value t98180[] = {Value(function(w7006, "", 1, {self}, 2))}; invoke(t98179, NM(70), SITE(64556), t98180, uint32_t(1)); }); }); ({ const Value t98182[] = {Value(0.0), Value((num(lengthOf(l_50588, SITE(64557))) - room9_50590))}; invoke(t98181, NM(74), SITE(64558), t98182, uint32_t(2)); }); });
(void)(l_50588 = ({ const Value t98185 = ({ const Value t98183 = l_50588; ({ const Value t98184[] = {Value(function(w7007, "", 1, {twice_50593}, 2))}; invoke(t98183, NM(70), SITE(64559), t98184, uint32_t(1)); }); }); ({ const Value t98186[] = {Value(0.0), Value(room9_50590)}; invoke(t98185, NM(74), SITE(64560), t98186, uint32_t(2)); }); }));
}
}
double rows6_50591 = std::ceil((num(lengthOf(l_50588, SITE(64561))) / n3_50589));
(void)(row9_50576->v = Value((num(h4_50572) / rows6_50591)));
return made(SHAPE(1260), {Value(n3_50589), Value((num(w_50571) / n3_50589)), row9_50576->v, ({ const Value t98187 = l_50588; ({ const Value t98188[] = {Value(function(w7008, "", 2, {Value(rows6_50591), Value(reinterpret_cast<uint64_t>(row9_50576), 0)}, 2))}; invoke(t98187, NM(16), SITE(64562), t98188, uint32_t(1)); }); })});
}
}
return made(SHAPE(1260), {Value(cols3_50573), Value((num(w_50571) / cols3_50573)), row9_50576->v, out10_50577});
}
// stoop 677
Value w7013(const Call& c) { Globals& G = *now_; (void)c;     Value race2_50637 = c[0]; 
Value B14_50638 = get(get(global(NM(5), SITE(64628)), NM(6), SITE(64629)), NM(18), SITE(64630));
return (((!truthy(get(G.upright_67, NM(2568), SITE(64640))) || !truthy(({ const Value t98270 = B14_50638; ({ const Value t98271[] = {TX(1949)}; invoke(t98270, NM(2082), SITE(64641), t98271, uint32_t(1)); }); }))) || !truthy(({ const Value t98272 = B14_50638; ({ const Value t98273[] = {TX(5117)}; invoke(t98272, NM(2082), SITE(64642), t98273, uint32_t(1)); }); }))) ? Value(0.0) : (less(get(G.HUD_71, NM(551), SITE(64639)), Value(2.0), 1) ? Value((truthy(({ const Value t98264 = B14_50638; ({ const Value t98265[] = {TX(3015)}; invoke(t98264, NM(2082), SITE(64635), t98265, uint32_t(1)); }); })) ? ({ double t98261 = (less(global(NM(10), SITE(64631)), Value(680.0), 2) ? 44.0 : 60.0); (t98261 + Jmin(246.0, Jmax(184.0, (num(global(NM(10), SITE(64632))) * 0.246)))); }) : (truthy(({ const Value t98262 = B14_50638; ({ const Value t98263[] = {TX(5118)}; invoke(t98262, NM(2082), SITE(64634), t98263, uint32_t(1)); }); })) ? 226.0 : (less(global(NM(10), SITE(64633)), Value(680.0), 2) ? 140.0 : 0.0)))) : (truthy(race2_50637) ? Value(({ double t98268 = (truthy(get(G.HUD_71, NM(551), SITE(64636))) ? 220.0 : 82.0); (t98268 + (truthy(({ const Value t98266 = B14_50638; ({ const Value t98267[] = {TX(3015)}; invoke(t98266, NM(2082), SITE(64637), t98267, uint32_t(1)); }); })) ? 32.0 : 0.0)); })) : ({ Value t98269 = listed({Value(0.0), Value(156.0), Value(222.0)}); element(t98269, get(G.HUD_71, NM(551), SITE(64638))); }))));
}
// flank 911
Value w7058(const Call& c) { Globals& G = *now_; (void)c;     Value w_50796 = c[0]; 
return (truthy(get(G.HUD_71, NM(551), SITE(64919))) ? Value(0.0) : (truthy(call(G.roomy_75, undefined, nullptr, uint32_t(0))) ? call(G.slim_77, undefined, nullptr, uint32_t(0)) : (truthy(get(G.upright_67, NM(2568), SITE(64918))) ? ({ const Value t98625[] = {Value((num(w_50796) * 0.185)), Value(60.0), Value(84.0)}; call(G.clamp_34, undefined, t98625, uint32_t(3)); }) : (truthy(({ const Value t98627 = get(G.low_68, NM(2568), SITE(64917)); !truthy(t98627) ? t98627 : call(G.there_69, undefined, nullptr, uint32_t(0)); })) ? ({ const Value t98626[] = {Value((num(w_50796) * 0.2)), Value(52.0), Value(62.0)}; call(G.clamp_34, undefined, t98626, uint32_t(3)); }) : Value(0.0)))));
}
// back 3370
Value w7312(const Call& c) { (void)c; Value self = c.self;  const Value figured_51246 = c.fn->held_()[0]; const Value U2_51227 = c.fn->held_()[1]; const Value clk2_51216 = c.fn->held_()[2]; const Value TOP17_51238 = c.fn->held_()[3]; const Value bodyOf3_51228 = c.fn->held_()[4];  Value p_52347 = c[0]; Value S44_52348 = c[1]; Value D11_52349 = c[2]; 
Value W9_52350 = TX(6070); Value st6_52351 = made(SHAPE(1269), {Value(0.8), Value(0.14), Value(0.6)}); Value dim15_52352 = TX(6071);
(void)({ const Value t102342 = p_52347; ({ const Value t102343[] = {row({-170.0, 76.0, -166.0, -40.0, -140.0, -80.0, 140.0, -80.0, 166.0, -40.0, 170.0, 76.0, 160.0, 88.0, -160.0, 88.0}), listed({Value(10.0), Value(24.0), Value(24.0), Value(24.0), Value(24.0), Value(10.0), Value(10.0), Value(10.0)}), TX(6072), TX(5517), Value(1.4)}; invoke(t102342, NM(581), SITE(67412), t102343, uint32_t(5)); }); });
(void)({ const Value t102344 = p_52347; ({ const Value t102345[] = {row({-164.0, 74.0, -160.0, -38.0, -136.0, -74.0, 136.0, -74.0, 160.0, -38.0, 164.0, 74.0, 156.0, 82.0, -156.0, 82.0}), listed({Value(9.0), Value(22.0), Value(22.0), Value(22.0), Value(22.0), Value(9.0), Value(8.0), Value(8.0)}), ({ const Value t102346 = p_52347; ({ const Value t102347[] = {Value(0.0), Value((-74.0)), Value(0.0), Value(82.0), TX(6073), TX(6074), TX(6075)}; invoke(t102346, NM(335), SITE(67413), t102347, uint32_t(7)); }); }), TX(6076), Value(1.0)}; invoke(t102344, NM(581), SITE(67414), t102345, uint32_t(5)); }); });
for (Walk t102348(listed({Value((-56.0)), Value(56.0)})); t102348.next();) { Value X_52353 = t102348.now();
(void)({ const Value t102349 = p_52347; ({ const Value t102350[] = {X_52353, Value((-6.0)), Value(61.0), TX(834)}; invoke(t102349, NM(349), SITE(67415), t102350, uint32_t(4)); }); });
}
for (Walk t102351(get(self, NM(1253), SITE(67416))); t102351.next();) { const Value t102352 = listOf(t102351.now()); Value X_52354 = element(t102352, 0.0); Value y_52355 = element(t102352, 1.0);
(void)({ const Value t102353 = p_52347; ({ const Value t102354[] = {X_52354, y_52355, Value(27.0), TX(834)}; invoke(t102353, NM(349), SITE(67417), t102354, uint32_t(4)); }); });
}
(void)({ const Value t102355 = p_52347; ({ const Value t102356[] = {Value((-60.0)), Value(68.0), Value(120.0), Value(11.0), Value(2.0), TX(6077), TX(6078), Value(0.8)}; invoke(t102355, NM(476), SITE(67418), t102356, uint32_t(8)); }); });
for (Walk t102357(listed({Value((-1.0)), Value(1.0)})); t102357.next();) { Value s2_52356 = t102357.now();
{
(void)({ const Value t102358 = p_52347; ({ const Value t102359[] = {Value(((num(s2_52356) * 146.0) - 7.0)), Value((-36.0)), Value(14.0), Value(44.0), Value(2.0), TX(6079), TX(6080), Value(0.8)}; invoke(t102358, NM(476), SITE(67419), t102359, uint32_t(8)); }); });
(void)({ const Value t102360 = p_52347; ({ const Value t102361[] = {listed({Value((num(s2_52356) * 22.0)), Value((-66.0)), Value((num(s2_52356) * 14.0)), Value((-72.0)), Value((num(s2_52356) * 14.0)), Value((-69.0)), Value((num(s2_52356) * 7.0)), Value((-69.0)), Value((num(s2_52356) * 7.0)), Value((-63.0)), Value((num(s2_52356) * 14.0)), Value((-63.0)), Value((num(s2_52356) * 14.0)), Value((-60.0))}), Value(0.0), TX(6076)}; invoke(t102360, NM(581), SITE(67420), t102361, uint32_t(3)); }); });
}
}
(void)({ const Value t102362[] = {p_52347, Value((-56.0)), Value((-6.0)), Value(57.0), f7153(D11_52349, TOP17_51238, bodyOf3_51228), made(SHAPE(1320), {Value((-126.0)), Value(126.0), Value(6.8), ({ Obj* t102363 = object(2); copyInto(t102363, st6_52351); t102363->put(NM(4), Value(0.7)); Value{t102363}; }), listed({Value(0.13), Value(0.09)}), listed({Value(2.0), Value(1.4)}), Value(0.69), Value(100.0), Value(0.29)})}; call(figured_51246, undefined, t102362, uint32_t(6)); });
(void)({ const Value t102364 = p_52347; ({ const Value t102365[] = {get(U2_51227, NM(126), SITE(67421)), Value((-56.0)), Value((-24.0)), Value(6.6), W9_52350}; invoke(t102364, NM(440), SITE(67422), t102365, uint32_t(5)); }); });
(void)({ const Value t102366 = p_52347; ({ const Value t102367[] = {S44_52348, Value(57.0), made(SHAPE(1298), {listed({Value(7.5), Value(5.0), Value(0.0)}), listed({Value(2.0), Value(1.2), Value(0.0)}), listed({W9_52350, W9_52350, W9_52350})})}; invoke(t102366, NM(2733), SITE(67423), t102367, uint32_t(3)); }); });
{ Value r4_52357 = get(S44_52348, NM(24), SITE(67424));
for (; ({ Value t102369 = r4_52357; less(t102369, get(S44_52348, NM(130), SITE(67425)), 2); }); (void)(r4_52357 = add(r4_52357, Value(100.0)))) {
{
Value a2_52358 = ({ const Value t102370 = p_52347; ({ const Value t102371[] = {S44_52348, r4_52357}; invoke(t102370, NM(1502), SITE(67426), t102371, uint32_t(2)); }); }); double c2_52359 = std::cos(num(a2_52358)); double s2_52360 = std::sin(num(a2_52358));
(void)({ const Value t102372 = p_52347; ({ const Value t102373[] = {TX(6081), Value(2.0), Value((56.0 + (c2_52359 * 57.0))), Value(((-6.0) + (s2_52360 * 57.0))), Value((56.0 + (c2_52359 * 49.0))), Value(((-6.0) + (s2_52360 * 49.0)))}; invoke(t102372, NM(49), SITE(67427), t102373, uint32_t(6)); }); });
}
} }
(void)({ const Value t102374 = p_52347; ({ const Value t102375[] = {S44_52348, Value(40.0), Value(9.0), W9_52350, made(SHAPE(1311), {st6_52351})}; invoke(t102374, NM(2734), SITE(67428), t102375, uint32_t(5)); }); });
(void)({ const Value t102376 = p_52347; ({ const Value t102377[] = {add(TX(5584), get(S44_52348, NM(2735), SITE(67429))), Value(56.0), Value((-24.0)), Value(6.4), W9_52350, made(SHAPE(1299), {Value(48.0)})}; invoke(t102376, NM(440), SITE(67430), t102377, uint32_t(6)); }); });
for (Walk t102378(listed({Value((-56.0)), Value(56.0)})); t102378.next();) { Value X_52361 = t102378.now();
(void)({ const Value t102379 = p_52347; ({ const Value t102380[] = {Value((num(X_52361) - 19.0)), Value(30.0), Value(38.0), Value(14.0), Value(1.5), TX(6082), TX(5539), Value(0.9)}; invoke(t102379, NM(154), SITE(67431), t102380, uint32_t(8)); }); });
}
(void)({ const Value t102381 = get(self, NM(1253), SITE(67432)); ({ const Value t102382[] = {Value(function(w7313, "", 2, {clk2_51216, p_52347, W9_52350, dim15_52352}, 2))}; invoke(t102381, NM(21), SITE(67433), t102382, uint32_t(1)); }); });
return undefined;
}
// line 4633
Value w7379(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_52809 = c[0]; Value w_52810 = c[1]; Value q2_52811 = restArgs(c, 2); 
if (truthy(({ const Value t103267 = ({ const Value t103263 = self; ({ const Value t103264[] = {element(q2_52811, 0.0), element(q2_52811, 1.0), Value(1.0), Value(0.5)}; invoke(t103263, NM(1135), SITE(67983), t103264, uint32_t(4)); }); }); truthy(t103267) ? t103267 : ({ const Value t103265 = self; ({ const Value t103266[] = {element(q2_52811, (num(lengthOf(q2_52811, SITE(67984))) - 2.0)), element(q2_52811, (num(lengthOf(q2_52811, SITE(67985))) - 1.0)), Value(1.0), Value(0.5)}; invoke(t103265, NM(1135), SITE(67986), t103266, uint32_t(4)); }); }); }))) {
return undefined;
}
Value x_52812 = get(self, NM(7), SITE(67987));
(void)({ const Value t103268 = c2_52809; set(x_52812, NM(289), t103268, SITE(67988)); t103268; });
(void)({ const Value t103269 = w_52810; set(x_52812, NM(290), t103269, SITE(67989)); t103269; });
(void)({ const Value t103270 = x_52812; invoke(t103270, NM(119), SITE(67990), nullptr, uint32_t(0)); });
(void)({ const Value t103271 = x_52812; ({ const Value t103272[] = {element(q2_52811, 0.0), element(q2_52811, 1.0)}; invoke(t103271, NM(326), SITE(67991), t103272, uint32_t(2)); }); });
{ double i_52813 = 2.0;
for (; ({ double t103274 = i_52813; less(Value(t103274), lengthOf(q2_52811, SITE(67992)), 0); }); (void)(i_52813 = (i_52813 + 2.0))) {
(void)({ const Value t103275 = x_52812; ({ const Value t103276[] = {element(q2_52811, i_52813), element(q2_52811, (i_52813 + 1.0))}; invoke(t103275, NM(276), SITE(67993), t103276, uint32_t(2)); }); });
} }
(void)({ const Value t103277 = x_52812; invoke(t103277, NM(291), SITE(67994), nullptr, uint32_t(0)); });
return undefined;
}
// water 5010
Value w7438(const Call& c) { (void)c;     Value t_53108 = c[0]; 
return Value(((num(({ const Value t103792 = get(t_53108, NM(2694), SITE(68347)); !t103792.none() ? t103792 : Value(20.0); })) - 20.0) / 110.0));
}
// unit 6969
Value w7619(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return get(G.U_21, NM(126), SITE(70219));
}
// H7 7711
Value f7701(double i_54403) { Globals& G = *now_; 
return ((i_54403 < 12.0) ? ({ const Value t107610[] = {Value(1.1), Value(3.2), Value((i_54403 / 12.0))}; call(G.mix2_189, undefined, t107610, uint32_t(3)); }) : Value(3.2));
}
// function 8397
Value w7783(const Call& c) { (void)c;     const Value t108465 = listOf(c[0]); Value v_54796 = element(t108465, 0.0); Value i_54797 = c[1]; Value a2_54798 = c[2]; 
return Value(equal(({ const Value t108466 = a2_54798; ({ const Value t108467[] = {Value(function(w7784, "", 1, {v_54796}, 2))}; invoke(t108466, NM(711), SITE(72017), t108467, uint32_t(1)); }); }), i_54797));
}
// mark 8721
Value w7823(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_54929 = c[0]; 
if (!truthy(get(self, NM(220), SITE(72483)))) {
return undefined;
}
Value t_54930 = call(G.now_242, undefined, nullptr, uint32_t(0)); double d_54931 = (num(t_54930) - num(get(self, NM(2823), SITE(72484))));
(void)({ const Value t108917 = t_54930; set(self, NM(2823), t108917, SITE(72485)); t108917; });
(void)({ Value t108920 = get(self, NM(124), SITE(72487)); ({ const Value t108919 = add(({ const Value t108918 = element(get(self, NM(124), SITE(72486)), k_54929); truthy(t108918) ? t108918 : Value(0.0); }), Value(d_54931)); put(t108920, k_54929, t108919); t108919; }); });
return undefined;
}
// function 8954
Value w7856(const Call& c) { (void)c;     Value a2_55027 = c[0]; const Value t109245 = listOf(c[1]); Value g_55028 = element(t109245, 2.0); 
return add(a2_55027, g_55028);
}
// function 11201
Value w8055(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_56061 = c.fn->held_()[0];  Value s2_56077 = c[0]; 
return ({ const Value t111136[] = {K2_56061, listed({Value(100.0), Value(21.0), Value((num(s2_56077) * 7.0))}), listed({Value(94.0), Value(48.0), Value((num(s2_56077) * 7.0))}), Value(2.0), G.DARK3_418}; call(G.rod_433, undefined, t111136, uint32_t(5)); });
}
// bx3 11329
Value w8074(const Call& c) { Globals& G = *now_; (void)c;     Value x02_56119 = c[0]; Value y02_56120 = c[1]; Value x12_56121 = c[2]; Value y12_56122 = c[3]; Value t111246 = c[4]; if (t111246.undef()) t111246 = Value(0.0); Value r4_56123 = t111246; 
return ({ const Value t111247[] = {listed({x02_56119, y02_56120, r4_56123}), listed({x12_56121, y02_56120, r4_56123}), listed({x12_56121, y12_56122, r4_56123}), listed({x02_56119, y12_56122, r4_56123})}; call(G.pp_444, undefined, t111247, uint32_t(4)); });
}
// nose 11577
Value w8097(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56221 = c[0]; 
Value d_56222 = ({ const Value t111421[] = {Value((-70.0)), Value(50.0), Value(70.0), Value(72.0), Value(2.5)}; call(G.bx3_445, undefined, t111421, uint32_t(5)); });
(void)({ const Value t111422[] = {P15_56221, d_56222, Value(50.0), Value(72.0)}; call(G.hole_470, undefined, t111422, uint32_t(4)); });
(void)({ const Value t111423[] = {P15_56221, Value(52.0), Value(70.0), Value(5.0), Value(44.0), Value(44.0), TX(129), Value(0.5)}; call(G.slats_469, undefined, t111423, uint32_t(8)); });
(void)({ const Value t111424 = P15_56221; ({ const Value t111425[] = {d_56222, Value(1.0), TX(116), Value(0.8)}; invoke(t111424, NM(117), SITE(74004), t111425, uint32_t(4)); }); });
(void)f96(P15_56221, TX(117), Value(58.0), 61.0, 8.4, TX(116), undefined);
(void)({ const Value t111426 = P15_56221; ({ const Value t111427[] = {TX(143), ({ const Value t111428[] = {Value(60.0), Value(44.4), Value(71.0), Value(48.4), Value(1.0)}; call(G.bx3_445, undefined, t111428, uint32_t(5)); })}; invoke(t111426, NM(133), SITE(74005), t111427, uint32_t(2)); }); });
(void)({ const Value t111429 = P15_56221; ({ const Value t111430[] = {({ const Value t111431[] = {Value(42.0), Value(34.5), Value(45.0), Value(41.5)}; call(G.bx3_445, undefined, t111431, uint32_t(4)); }), TX(119)}; invoke(t111429, NM(129), SITE(74006), t111430, uint32_t(2)); }); });
return undefined;
}
// first 14392
Value w8299(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56705 = c[0]; 
(void)({ const Value t114267[] = {P15_56705, Value(116.0), Value(120.0), Value(420.0)}; call(G.stacks_536, undefined, t114267, uint32_t(4)); });
return undefined;
}
// face 14448
Value w8309(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56719 = c[0]; 
(void)({ const Value t114346 = P15_56719; ({ const Value t114347[] = {({ const Value t114348[] = {Value((-122.0)), Value(48.0), Value(122.0), Value(232.0)}; call(G.bx3_445, undefined, t114348, uint32_t(4)); }), TX(70), Value(0.55)}; invoke(t114346, NM(116), SITE(74862), t114347, uint32_t(3)); }); });
return undefined;
}
// function 15291
Value w8368(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_56896 = c.fn->held_()[0]; const Value s2_56898 = c.fn->held_()[1];  const Value t115460 = listOf(c[0]); Value x_56899 = element(t115460, 0.0); Value y_56900 = element(t115460, 1.0); Value t115461 = element(t115460, 2.0); if (t115461.undef()) t115461 = Value(0.0); Value c2_56901 = t115461; 
if (truthy(get(get(P15_56896, NM(171), SITE(75285)), NM(172), SITE(75286)))) {
return undefined;
}
Value d_56902 = glue({TX(89), ({ const Value t115462[] = {Value((num(x_56899) - (20.0 * num(s2_56898))))}; call(G.N2_442, undefined, t115462, uint32_t(1)); }), TX(1), ({ const Value t115463[] = {Value((num(y_56900) - (44.0 * num(s2_56898))))}; call(G.N2_442, undefined, t115463, uint32_t(1)); }), TX(124), ({ const Value t115464[] = {Value((num(x_56899) - (21.0 * num(s2_56898))))}; call(G.N2_442, undefined, t115464, uint32_t(1)); }), TX(1), ({ const Value t115465[] = {Value((num(y_56900) - (20.0 * num(s2_56898))))}; call(G.N2_442, undefined, t115465, uint32_t(1)); }), TX(67), ({ const Value t115466[] = {Value((num(x_56899) - (10.0 * num(s2_56898))))}; call(G.N2_442, undefined, t115466, uint32_t(1)); }), TX(1), ({ const Value t115467[] = {Value((num(y_56900) - (16.0 * num(s2_56898))))}; call(G.N2_442, undefined, t115467, uint32_t(1)); }), TX(67), x_56899, TX(1), ({ const Value t115468[] = {Value((num(y_56900) - (15.0 * num(s2_56898))))}; call(G.N2_442, undefined, t115468, uint32_t(1)); }), TX(124), ({ const Value t115469[] = {add(x_56899, Value((10.0 * num(s2_56898))))}; call(G.N2_442, undefined, t115469, uint32_t(1)); }), TX(1), ({ const Value t115470[] = {Value((num(y_56900) - (16.0 * num(s2_56898))))}; call(G.N2_442, undefined, t115470, uint32_t(1)); }), TX(67), ({ const Value t115471[] = {add(x_56899, Value((21.0 * num(s2_56898))))}; call(G.N2_442, undefined, t115471, uint32_t(1)); }), TX(1), ({ const Value t115472[] = {Value((num(y_56900) - (20.0 * num(s2_56898))))}; call(G.N2_442, undefined, t115472, uint32_t(1)); }), TX(67), ({ const Value t115473[] = {add(x_56899, Value((20.0 * num(s2_56898))))}; call(G.N2_442, undefined, t115473, uint32_t(1)); }), TX(1), ({ const Value t115474[] = {Value((num(y_56900) - (44.0 * num(s2_56898))))}; call(G.N2_442, undefined, t115474, uint32_t(1)); }), TX(91)});
(void)({ const Value t115475 = P15_56896; ({ const Value t115476[] = {d_56902, ({ Value t115477 = G.COATS2_559; element(t115477, Jmod(num(c2_56901), 5.0)); })}; invoke(t115475, NM(116), SITE(75287), t115476, uint32_t(2)); }); });
(void)({ const Value t115478 = P15_56896; ({ const Value t115479[] = {({ const Value t115480[] = {x_56899, y_56900, Value((7.8 * num(s2_56898))), Value((10.0 * num(s2_56898)))}; call(G.ov3_446, undefined, t115480, uint32_t(4)); }), listed({Value(34.0), Value(28.0), Value(26.0)})}; invoke(t115478, NM(116), SITE(75288), t115479, uint32_t(2)); }); });
(void)({ const Value t115481 = P15_56896; ({ const Value t115482[] = {d_56902, Value((num(y_56900) - (44.0 * num(s2_56898)))), Value((num(y_56900) - (14.0 * num(s2_56898)))), listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(1.0), TX(70), Value(0.15)})})}; invoke(t115481, NM(127), SITE(75289), t115482, uint32_t(4)); }); });
return undefined;
}
// lid 15858
Value w8412(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57011 = c[0]; 
(void)f146(P15_57011);
(void)({ const Value t116065 = P15_57011; ({ const Value t116066[] = {({ const Value t116067[] = {Value((-132.0)), Value(126.0), Value(132.0), Value(148.0)}; call(G.bx3_445, undefined, t116067, uint32_t(4)); }), TX(165), Value(0.9)}; invoke(t116065, NM(116), SITE(75475), t116066, uint32_t(3)); }); });
return undefined;
}
// hole2 18415
Value w8525(const Call& c) { Globals& G = *now_; (void)c;     Value q2_57627 = c[0]; 
Value h4_57628 = ({ const Value t120879 = G.holes_595; ({ const Value t120880[] = {q2_57627}; invoke(t120879, NM(75), SITE(77125), t120880, uint32_t(1)); }); });
if (!truthy(h4_57628)) {
{
(void)(h4_57628 = construct(global(NM(274), SITE(77126)), nullptr, uint32_t(0)));
(void)({ const Value t120881 = h4_57628; ({ const Value t120882[] = {Value((-4000.0)), Value((-4000.0)), Value(8000.0), Value(8000.0)}; invoke(t120881, NM(120), SITE(77127), t120882, uint32_t(4)); }); });
(void)({ const Value t120883 = h4_57628; ({ const Value t120884[] = {q2_57627}; invoke(t120883, NM(379), SITE(77128), t120884, uint32_t(1)); }); });
(void)({ const Value t120885 = G.holes_595; ({ const Value t120886[] = {q2_57627, h4_57628}; invoke(t120885, NM(76), SITE(77129), t120886, uint32_t(2)); }); });
}
}
return h4_57628;
}
// add 19680
Value w8548(const Call& c) { (void)c;     Value a2_57714 = c[0]; Value b_57715 = c[1]; Value t121028 = c[2]; if (t121028.undef()) t121028 = Value(1.0); Value k_57716 = t121028; 
return listed({({ Value t121029 = element(a2_57714, 0.0); add(t121029, Value((num(element(b_57715, 0.0)) * num(k_57716)))); }), ({ Value t121030 = element(a2_57714, 1.0); add(t121030, Value((num(element(b_57715, 1.0)) * num(k_57716)))); }), ({ Value t121031 = element(a2_57714, 2.0); add(t121031, Value((num(element(b_57715, 2.0)) * num(k_57716)))); })});
}
// HAND 19718
Value w8560(const Call& c) { Globals& G = *now_; (void)c;     Value a2_57758 = c[0]; 
Value d_57759 = ({ const Value t121091[] = {({ const Value t121092[] = {get(a2_57758, NM(183), SITE(77226)), get(a2_57758, NM(2879), SITE(77227))}; call(G.sub_627, undefined, t121092, uint32_t(2)); })}; call(G.unit2_630, undefined, t121091, uint32_t(1)); });
return listed({({ const Value t121093[] = {({ const Value t121094[] = {get(a2_57758, NM(605), SITE(77228)), get(a2_57758, NM(2879), SITE(77229)), Value(0.8)}; call(G.at2_635, undefined, t121094, uint32_t(3)); }), Value(3.9), Value(3.9)}; call(G.st_636, undefined, t121093, uint32_t(3)); }), ({ const Value t121095[] = {get(a2_57758, NM(2879), SITE(77230)), Value(3.6), Value(3.8)}; call(G.st_636, undefined, t121095, uint32_t(3)); }), ({ const Value t121096[] = {({ const Value t121097[] = {get(a2_57758, NM(183), SITE(77231)), d_57759, Value((-2.6))}; call(G.add_626, undefined, t121097, uint32_t(3)); }), Value(4.3), Value(4.6)}; call(G.st_636, undefined, t121096, uint32_t(3)); }), ({ const Value t121098[] = {({ const Value t121099[] = {get(a2_57758, NM(183), SITE(77232)), d_57759, Value(1.2)}; call(G.add_626, undefined, t121099, uint32_t(3)); }), Value(4.3), Value(4.6)}; call(G.st_636, undefined, t121098, uint32_t(3)); }), ({ const Value t121100[] = {({ const Value t121101[] = {get(a2_57758, NM(183), SITE(77233)), d_57759, Value(3.4)}; call(G.add_626, undefined, t121101, uint32_t(3)); }), Value(2.8), Value(3.8)}; call(G.st_636, undefined, t121100, uint32_t(3)); })});
}
// function 24005
Value w8665(const Call& c) { (void)c;   const Value y_58054 = c.fn->held_()[0]; const Value t_58051 = c.fn->held_()[1];  Value v_58057 = c[0]; Value n3_58058 = c[1]; 
return ({ const Value t121725 = ({ const Value t121723 = Value(Jround(num(add(v_58057, Value(((num(element(y_58054, n3_58058)) - num(v_58057)) * num(t_58051))))))); ({ const Value t121724[] = {Value(16.0)}; invoke(t121723, NM(1193), SITE(77625), t121724, uint32_t(1)); }); }); ({ const Value t121726[] = {Value(2.0), TX(10)}; invoke(t121725, NM(1194), SITE(77626), t121726, uint32_t(2)); }); });
}
// function 24020
Value w8671(const Call& c) { (void)c;     Value q2_58072 = c[0]; 
return ({ const Value t121774 = ({ const Value t121772 = q2_58072; ({ const Value t121773[] = {TX(1)}; invoke(t121772, NM(20), SITE(77648), t121773, uint32_t(1)); }); }); ({ const Value t121775[] = {global(NM(305), SITE(77649))}; invoke(t121774, NM(16), SITE(77650), t121775, uint32_t(1)); }); });
}
// CHROME2 25498
Value w8725(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58252 = c[0]; Value x_58253 = c[1]; Value y_58254 = c[2]; Value w_58255 = c[3]; Value h4_58256 = c[4]; 
(void)({ const Value t122068 = P15_58252; ({ const Value t122069[] = {({ const Value t122070[] = {x_58253, y_58254, w_58255, h4_58256}; call(G.box4_742, undefined, t122070, uint32_t(4)); }), x_58253, add(x_58253, w_58255), G.SHINE_754}; invoke(t122068, NM(131), SITE(77752), t122069, uint32_t(4)); }); });
(void)({ const Value t122071 = P15_58252; ({ const Value t122072[] = {({ const Value t122073[] = {Value(((-num(x_58253)) - num(w_58255))), y_58254, w_58255, h4_58256}; call(G.box4_742, undefined, t122073, uint32_t(4)); }), Value(((-num(x_58253)) - num(w_58255))), Value((-num(x_58253))), G.SHINE_754}; invoke(t122071, NM(131), SITE(77753), t122072, uint32_t(4)); }); });
return undefined;
}
// front 26022
Value w8739(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58364 = c[0]; 
Value wood5_58365 = listed({Value(168.0), Value(118.0), Value(66.0)}); Value steel_58366 = listed({Value(150.0), Value(156.0), Value(160.0)});
(void)({ const Value t123153 = P15_58364; invoke(t123153, NM(200), SITE(78106), nullptr, uint32_t(0)); });
(void)({ const Value t123154 = P15_58364; ({ const Value t123155[] = {({ const Value t123156[] = {Value(0.0), Value(65.0), Value(15.4), Value(8.0)}; call(G.ov4_741, undefined, t123156, uint32_t(4)); }), listed({Value(30.0), Value(33.0), Value(36.0)})}; invoke(t123154, NM(116), SITE(78107), t123155, uint32_t(2)); }); });
(void)({ const Value t123157 = P15_58364; ({ const Value t123158[] = {({ const Value t123159[] = {Value(0.0), Value(65.0), Value(12.6), Value(5.8)}; call(G.ov4_741, undefined, t123159, uint32_t(4)); }), listed({Value(84.0), Value(90.0), Value(94.0)})}; invoke(t123157, NM(116), SITE(78108), t123158, uint32_t(2)); }); });
(void)({ const Value t123160 = P15_58364; ({ const Value t123161[] = {({ const Value t123162[] = {Value(0.0), Value(65.0), Value(12.6), Value(5.8)}; call(G.ov4_741, undefined, t123162, uint32_t(4)); }), wood5_58365, Value(0.0)}; invoke(t123160, NM(116), SITE(78109), t123161, uint32_t(3)); }); });
(void)({ const Value t123163 = P15_58364; ({ const Value t123164[] = {TX(8382), Value(2.6), steel_58366, Value(1.0)}; invoke(t123163, NM(128), SITE(78110), t123164, uint32_t(4)); }); });
(void)({ const Value t123165 = P15_58364; ({ const Value t123166[] = {({ const Value t123167[] = {Value((-19.0)), Value(31.0), Value(38.0), Value(8.0), Value(1.0)}; call(G.box4_742, undefined, t123167, uint32_t(5)); }), Value(31.0), Value(39.0), listed({listed({Value(0.0), listed({Value(26.0), Value(28.0), Value(30.0)})}), listed({Value(1.0), listed({Value(58.0), Value(62.0), Value(66.0)})})})}; invoke(t123165, NM(135), SITE(78111), t123166, uint32_t(4)); }); });
(void)({ const Value t123168 = P15_58364; ({ const Value t123169[] = {({ const Value t123170[] = {Value((-20.0)), Value(25.0), Value(40.0), Value(5.6)}; call(G.box4_742, undefined, t123170, uint32_t(4)); }), Value(25.0), Value(31.0), listed({listed({Value(0.0), listed({Value(104.0), Value(70.0), Value(38.0)})}), listed({Value(1.0), wood5_58365})})}; invoke(t123168, NM(135), SITE(78112), t123169, uint32_t(4)); }); });
(void)({ const Value t123171 = P15_58364; ({ const Value t123172[] = {({ const Value t123173[] = {Value((-28.0)), Value(27.0), Value(56.0), Value(6.0), Value(1.0)}; call(G.box4_742, undefined, t123173, uint32_t(5)); }), Value(27.0), Value(33.0), listed({listed({Value(0.0), listed({Value(112.0), Value(78.0), Value(44.0)})}), listed({Value(1.0), listed({Value(184.0), Value(134.0), Value(80.0)})})})}; invoke(t123171, NM(135), SITE(78113), t123172, uint32_t(4)); }); });
for (Walk t123174(listed({Value((-1.0)), Value(1.0)})); t123174.next();) { Value s2_58367 = t123174.now();
{
(void)({ const Value t123175 = P15_58364; ({ const Value t123176[] = {({ const Value t123177[] = {Value(((num(s2_58367) * 13.0) - 7.0)), Value(32.0), Value(14.0), Value(19.0), Value(1.0)}; call(G.box4_742, undefined, t123177, uint32_t(5)); }), Value(32.0), Value(51.0), listed({listed({Value(0.0), listed({Value(124.0), Value(84.0), Value(46.0)})}), listed({Value(1.0), listed({Value(180.0), Value(130.0), Value(76.0)})})})}; invoke(t123175, NM(135), SITE(78114), t123176, uint32_t(4)); }); });
(void)({ const Value t123178 = P15_58364; ({ const Value t123179[] = {({ const Value t123180[] = {Value((num(s2_58367) * 24.0)), Value(32.5), Value(1.4)}; call(G.ov4_741, undefined, t123180, uint32_t(3)); }), steel_58366}; invoke(t123178, NM(116), SITE(78115), t123179, uint32_t(2)); }); });
}
}
return undefined;
}
// hex62 28175
Value f8839(double x_58759, double y2_58760, double r4_58761, double q2_58762) { if (missing(q2_58762)) q2_58762 = 0.88; 
return add(add(TX(89), ({ const Value t126554 = ({ const Value t126552 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0), Value(4.0), Value(5.0)}); ({ const Value t126553[] = {Value(function(w8840, "", 1, {Value(x_58759), Value(r4_58761), Value(y2_58760), Value(q2_58762)}, 2))}; invoke(t126552, NM(16), SITE(79279), t126553, uint32_t(1)); }); }); ({ const Value t126555[] = {TX(69)}; invoke(t126554, NM(17), SITE(79280), t126555, uint32_t(1)); }); })), TX(91));
}
// function 29108
Value w8886(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_59002 = c.fn->held_()[0]; const double c2_59004 = num(c.fn->held_()[1]); const double s2_59005 = num(c.fn->held_()[2]);  const Value t128023 = listOf(c[0]); Value r4_59010 = element(t128023, 0.0); Value q2_59011 = element(t128023, 1.0); 
return ({ const Value t128024 = P15_59002; ({ const Value t128025[] = {({ Arr* t128026 = array(2); spread(t128026, ({ const Value t128029 = ({ const Value t128027 = f8885(r4_59010, 0.0, c2_59004, s2_59005); ({ const Value t128028[] = {TX(1)}; invoke(t128027, NM(20), SITE(79864), t128028, uint32_t(1)); }); }); ({ const Value t128030[] = {global(NM(305), SITE(79865))}; invoke(t128029, NM(16), SITE(79866), t128030, uint32_t(1)); }); })); t128026->push(q2_59011); const Value t128026r = call(G.ell_805, undefined, t128026->a, uint32_t(t128026->n)); keep(t128026); t128026r; }), TX(70)}; invoke(t128024, NM(116), SITE(79867), t128025, uint32_t(2)); }); });
}
// vent4 29819
Value w8928(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59244 = c[0]; Value x_59245 = c[1]; Value y_59246 = c[2]; Value w_59247 = c[3]; Value h4_59248 = c[4]; Value t129216 = c[5]; if (t129216.undef()) t129216 = Value(4.0); Value n3_59249 = t129216; Value t129217 = c[6]; if (t129217.undef()) t129217 = Value(0.0); Value up6_59250 = t129217; 
(void)({ const Value t129218 = P15_59244; ({ const Value t129219[] = {({ const Value t129220[] = {x_59245, y_59246, w_59247, h4_59248, Value(0.8)}; call(G.rr_837, undefined, t129220, uint32_t(5)); }), TX(70)}; invoke(t129218, NM(116), SITE(80350), t129219, uint32_t(2)); }); });
{ double i_59251 = 1.0;
for (; less(Value(i_59251), n3_59249, 2); (i_59251 = (i_59251 + 1.0))) {
(void)({ const Value t129222 = P15_59244; ({ const Value t129223[] = {glue({TX(89), add(x_59245, Value(0.9)), TX(1), add(y_59246, Value(({ double t129224 = (num(h4_59248) * i_59251); (t129224 / num(add(n3_59249, Value(1.0)))); }))), TX(69), Value((num(add(x_59245, w_59247)) - 0.9)), TX(1), add(y_59246, Value(({ double t129225 = (num(h4_59248) * i_59251); (t129225 / num(add(n3_59249, Value(1.0)))); })))}), Value(((num(h4_59248) / num(add(n3_59249, Value(1.0)))) * 0.34)), listed({Value(58.0), Value(62.0), Value(66.0)}), Value(0.9)}; invoke(t129222, NM(117), SITE(80351), t129223, uint32_t(4)); }); });
} }
if (truthy(up6_59250)) {
(void)({ const Value t129226 = P15_59244; ({ const Value t129227[] = {glue({TX(89), add(x_59245, Value((num(w_59247) / 2.0))), TX(1), add(y_59246, Value(0.5)), TX(69), add(x_59245, Value((num(w_59247) / 2.0))), TX(1), Value((num(add(y_59246, h4_59248)) - 0.5))}), Value(0.6), listed({Value(40.0), Value(44.0), Value(47.0)}), Value(1.0)}; invoke(t129226, NM(117), SITE(80352), t129227, uint32_t(4)); }); });
}
(void)({ const Value t129228 = P15_59244; ({ const Value t129229[] = {({ const Value t129230[] = {x_59245, y_59246, w_59247, h4_59248, Value(0.8)}; call(G.rr_837, undefined, t129230, uint32_t(5)); }), Value(0.45), listed({Value(70.0), Value(74.0), Value(78.0)}), Value(0.7)}; invoke(t129228, NM(117), SITE(80353), t129229, uint32_t(4)); }); });
return undefined;
}
// p 32924
Value f9047(double r4_60061, double t_60062, double c2_60057, double s2_60058) { 
return glue({({ const Value t134576 = Value(((r4_60061 * c2_60057) - (t_60062 * s2_60058))); ({ const Value t134577[] = {Value(2.0)}; invoke(t134576, NM(437), SITE(82440), t134577, uint32_t(1)); }); }), TX(1), ({ const Value t134578 = Value(((r4_60061 * s2_60058) + (t_60062 * c2_60057))); ({ const Value t134579[] = {Value(2.0)}; invoke(t134578, NM(437), SITE(82441), t134579, uint32_t(1)); }); })});
}
// slits 35124
Value w9139(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60634 = c[0]; Value x_60635 = c[1]; Value y02_60636 = c[2]; Value y12_60637 = c[3]; Value w_60638 = c[4]; Value n3_60639 = c[5]; Value t138705 = c[6]; if (t138705.undef()) t138705 = Value(true); Value both2_60640 = t138705; Value t138706 = c[7]; if (t138706.undef()) t138706 = Value(0.0); Value slant_60641 = t138706; 
double k_60642 = (((num(y12_60637) - num(y02_60636)) / num(n3_60639)) * 0.52);
{ double i_60643 = 0.0;
for (; less(Value(i_60643), n3_60639, 0); (i_60643 = (i_60643 + 1.0))) {
{
Value y_60644 = add(y02_60636, Value(({ double t138709 = ({ double t138708 = (num(y12_60637) - num(y02_60636)); (t138708 * i_60643); }); (t138709 / Jmax(1.0, (num(n3_60639) - 1.0))); })));
(void)({ const Value t138710[] = {P15_60634, listed({listed({Value((num(x_60635) - num(w_60638))), y_60644}), listed({add(x_60635, w_60638), add(y_60644, slant_60641)}), listed({Value((num(add(x_60635, w_60638)) - 0.8)), add(add(y_60644, slant_60641), Value(k_60642))}), listed({Value(((num(x_60635) - num(w_60638)) + 0.8)), add(y_60644, Value(k_60642))})}), made(SHAPE(1474), {Value(!truthy(both2_60640)), Value(Jmin(1.5, (k_60642 * 0.8))), Value(0.5)})}; call(G.hole3_930, undefined, t138710, uint32_t(3)); });
if (truthy(get(get(P15_60634, NM(171), SITE(83911)), NM(655), SITE(83912)))) {
(void)({ const Value t138711 = P15_60634; const Value t138712 = element(t138711, (truthy(both2_60640) ? TX(7381) : TX(2562))); ({ const Value t138713[] = {glue({TX(89), ({ const Value t138714[] = {Value(((num(x_60635) - num(w_60638)) + 0.8))}; call(G.N3_922, undefined, t138714, uint32_t(1)); }), TX(1), ({ const Value t138715[] = {add(add(y_60644, Value(k_60642)), Value(0.5))}; call(G.N3_922, undefined, t138715, uint32_t(1)); }), TX(69), ({ const Value t138716[] = {Value((num(add(x_60635, w_60638)) - 0.8))}; call(G.N3_922, undefined, t138716, uint32_t(1)); }), TX(1), ({ const Value t138717[] = {add(add(add(y_60644, slant_60641), Value(k_60642)), Value(0.5))}; call(G.N3_922, undefined, t138717, uint32_t(1)); })}), Value(Jmin(1.0, (k_60642 * 0.4))), TX(113), Value(0.8)}; call(t138712, t138711, t138713, uint32_t(4)); }); });
}
}
} }
return undefined;
}
// function 35602
Value w9206(const Call& c) { (void)c;   const Value s2_60995 = c.fn->held_()[0];  Value i_60996 = c[0]; 
return ({ const Value t139518[] = {({ const Value t139519 = s2_60995; ({ const Value t139520[] = {i_60996, add(i_60996, Value(2.0))}; invoke(t139519, NM(74), SITE(84012), t139520, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(414), SITE(84011)), undefined, t139518, uint32_t(2)); });
}
// l 35678
Value w9227(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_61072 = c[0]; Value t139653 = c[1]; if (t139653.undef()) t139653 = Value(0.4); Value w_61073 = t139653; Value t139654 = c[2]; if (t139654.undef()) t139654 = TX(70); Value col_61074 = t139654; Value t139655 = c[3]; if (t139655.undef()) t139655 = Value(0.8); Value a2_61075 = t139655; Value t139656 = c[4]; if (t139656.undef()) t139656 = Value(0.0); Value o_61076 = t139656; 
(void)({ const Value t139657 = get(self, NM(876), SITE(84070)); ({ const Value t139658[] = {({ const Value t139659 = self; ({ const Value t139660[] = {t_61072, Value(false), o_61076}; invoke(t139659, NM(550), SITE(84071), t139660, uint32_t(3)); }); }), w_61073, col_61074, a2_61075}; invoke(t139657, NM(117), SITE(84072), t139658, uint32_t(4)); }); });
return undefined;
}
// function 35738
Value w9241(const Call& c) { (void)c;     const Value t139788 = listOf(c[0]); Value u_61148 = element(t139788, 0.0); Value v_61149 = element(t139788, 1.0); Value c2_61150 = element(t139788, 2.0); 
return listed({Value((num(u_61148) - 4.6)), v_61149, c2_61150});
}
// base11 35751
Value w9245(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value uf_61165 = c.fn->held_()[0];  Value u_61178 = c[0]; 
return Value((num(({ const Value t139851 = self; ({ const Value t139852[] = {Value(Jmax(num(uf_61165), num(u_61178)))}; invoke(t139851, NM(13), SITE(84170), t139852, uint32_t(1)); }); })) - 0.7));
}
// door 36827
Value w9323(const Call& c) { (void)c;     Value D11_61457 = c[0]; 
Value I2_61458 = TX(11509);
(void)({ const Value t141224 = D11_61457; ({ const Value t141225[] = {I2_61458, listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t141224, NM(116), SITE(84856), t141225, uint32_t(2)); }); });
{ double i_61459 = 0.0;
for (; (i_61459 < 8.0); (i_61459 = (i_61459 + 1.0))) {
(void)({ const Value t141227 = D11_61457; ({ const Value t141228[] = {listed({listed({Value(((-8.0) + (i_61459 * 7.0))), Value(14.0)}), listed({Value(((-14.0) + (i_61459 * 7.0))), Value(58.0)})}), Value(0.5), listed({Value(46.0), Value(50.0), Value(54.0)}), Value(0.5)}; invoke(t141227, NM(117), SITE(84857), t141228, uint32_t(4)); }); });
} }
(void)({ const Value t141229 = D11_61457; ({ const Value t141230[] = {TX(11510), Value(0.6), listed({Value(58.0), Value(62.0), Value(66.0)}), Value(0.8)}; invoke(t141229, NM(117), SITE(84858), t141230, uint32_t(4)); }); });
(void)({ const Value t141231 = D11_61457; ({ const Value t141232[] = {TX(11511), TX(70), Value(1.0), Value(1.0)}; invoke(t141231, NM(116), SITE(84859), t141232, uint32_t(4)); }); });
(void)({ const Value t141233 = D11_61457; ({ const Value t141234[] = {TX(11512), Value(0.8), TX(152), Value(0.9), Value(2.0)}; invoke(t141233, NM(117), SITE(84860), t141234, uint32_t(5)); }); });
return undefined;
}
// door 37188
Value w9340(const Call& c) { (void)c;     Value D11_61517 = c[0]; Value P15_61518 = c[1]; 
Value K2_61519 = ({ const Value t141650 = D11_61517; ({ const Value t141651[] = {TX(11577)}; invoke(t141650, NM(124), SITE(85055), t141651, uint32_t(1)); }); });
(void)({ const Value t141652 = get(D11_61517, NM(2886), SITE(85056)); ({ const Value t141653[] = {K2_61519, listed({Value(150.0), Value(157.0), Value(161.0)})}; invoke(t141652, NM(116), SITE(85057), t141653, uint32_t(2)); }); });
(void)({ const Value t141654 = get(D11_61517, NM(2886), SITE(85058)); ({ const Value t141655[] = {K2_61519, Value(0.3), TX(70), Value(0.6)}; invoke(t141654, NM(117), SITE(85059), t141655, uint32_t(4)); }); });
(void)({ const Value t141656 = get(D11_61517, NM(2886), SITE(85060)); ({ const Value t141657[] = {({ const Value t141658 = D11_61517; ({ const Value t141659[] = {TX(11578)}; invoke(t141658, NM(124), SITE(85061), t141659, uint32_t(1)); }); }), listed({Value(120.0), Value(127.0), Value(131.0)})}; invoke(t141656, NM(116), SITE(85062), t141657, uint32_t(2)); }); });
(void)({ const Value t141660 = D11_61517; ({ const Value t141661[] = {made(SHAPE(1502), {listed({Value(57.0), Value((-14.0))}), listed({Value(11.0), Value(10.0)}), TX(225), listed({Value(186.0), Value(193.0), Value(197.0)}), Value(0.84), listed({Value(186.0), Value(193.0), Value(197.0)})})}; invoke(t141660, NM(397), SITE(85063), t141661, uint32_t(1)); }); });
(void)({ const Value t141662 = P15_61518; ({ const Value t141663[] = {({ const Value t141664 = D11_61517; ({ const Value t141665[] = {TX(11579), Value(false)}; invoke(t141664, NM(124), SITE(85064), t141665, uint32_t(2)); }); }), Value(0.5), TX(70), Value(0.5)}; invoke(t141662, NM(117), SITE(85065), t141663, uint32_t(4)); }); });
{ Box* u_61521 = box(Value(46.0));
for (bool t141666 = false;; t141666 = true) { if (t141666) { u_61521 = box(u_61521->v); (void)(u_61521->v = add(u_61521->v, Value(4.0)));
 } if (!less(u_61521->v, Value(104.0), 0)) break;
(void)({ const Value t141667 = P15_61518; ({ const Value t141668[] = {({ const Value t141669 = D11_61517; ({ const Value t141670[] = {({ const Value t141673 = ({ const Value t141671 = D11_61517; ({ const Value t141672[] = {Value(0.0), Value(0.0), Value(0.5)}; invoke(t141671, NM(15), SITE(85066), t141672, uint32_t(3)); }); }); ({ const Value t141674[] = {Value(function(w9341, "", 1, {Value(reinterpret_cast<uint64_t>(u_61521), 0)}, 2))}; invoke(t141673, NM(16), SITE(85067), t141674, uint32_t(1)); }); })}; invoke(t141669, NM(124), SITE(85068), t141670, uint32_t(1)); }); }), listed({Value(150.0), Value(158.0), Value(160.0)}), Value(0.8)}; invoke(t141667, NM(116), SITE(85069), t141668, uint32_t(3)); }); });
} }
Value C7_61520 = ({ const Value t141675 = D11_61517; ({ const Value t141676[] = {TX(11580)}; invoke(t141675, NM(124), SITE(85070), t141676, uint32_t(1)); }); });
(void)({ const Value t141677 = P15_61518; ({ const Value t141678[] = {C7_61520, listed({Value(30.0), Value(33.0), Value(35.0)})}; invoke(t141677, NM(116), SITE(85071), t141678, uint32_t(2)); }); });
(void)({ const Value t141679 = P15_61518; ({ const Value t141680[] = {C7_61520, Value((-68.0)), Value((-34.0)), listed({listed({Value(0.0), TX(70), Value(0.8)}), listed({Value(0.6), TX(70), Value(0.2)}), listed({Value(1.0), listed({Value(110.0), Value(117.0), Value(121.0)}), Value(0.4)})})}; invoke(t141679, NM(127), SITE(85072), t141680, uint32_t(4)); }); });
(void)({ const Value t141681 = P15_61518; ({ const Value t141682[] = {C7_61520, Value(0.4), TX(70), Value(0.8)}; invoke(t141681, NM(117), SITE(85073), t141682, uint32_t(4)); }); });
return undefined;
}
// rest 37530
Value w9361(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value u0_61613 = c[0]; Value u1_61614 = c[1]; Value low9_61615 = c[2]; 
double w_61616 = (-3.0);
{ double k_61617 = 0.0;
for (; (k_61617 <= 8.0); (k_61617 = (k_61617 + 1.0))) {
{
Value u_61618 = add(u0_61613, Value((({ double t141941 = (num(u1_61614) - num(u0_61613)); (t141941 * k_61617); }) / 8.0))); Value x_61619 = element(({ const Value t141942[] = {get(self, NM(542), SITE(85211)), u_61618, Value(3.0)}; call(G.at3_980, undefined, t141942, uint32_t(3)); }), 0.0);
(void)(w_61616 = ({ double t141947 = w_61616; Jmax(t141947, num(element(({ const Value t141943 = self; ({ const Value t141944[] = {x_61619, Value((Jmin((-8.0), num(({ const Value t141945 = self; ({ const Value t141946[] = {x_61619, Value(0.0)}; invoke(t141945, NM(159), SITE(85212), t141946, uint32_t(2)); }); }))) + 0.5))}; invoke(t141943, NM(158), SITE(85213), t141944, uint32_t(2)); }); }), 1.0))); }));
}
} }
return Value(Jmin(9.0, (truthy(low9_61615) ? (w_61616 - 6.0) : w_61616)));
}
// sa 37615
Value w9383(const Call& c) { Globals& G = *now_; (void)c;     Value p_61671 = c[0]; 
return ({ const Value t142048[] = {Value((Jround((num(p_61671) * 43.6)) * 10.0)), TX(67)}; call(G.dots_994, undefined, t142048, uint32_t(2)); });
}
// busy2 37870
Value w9406(const Call& c) { Globals& G = *now_; (void)c;     Value h4_61743 = c[0]; Value late3_61744 = c[1]; 
double u_61745 = Jmod((Jmod(num(h4_61743), 24.0) + 24.0), 24.0); double day17_61746 = ({ Value t142135 = ({ const Value t142133[] = {Value(u_61745), Value(5.4), Value(9.0)}; call(G.ease_267, undefined, t142133, uint32_t(3)); }); (num(t142135) * (1.0 - num(({ const Value t142134[] = {Value(u_61745), Value(18.5), Value((truthy(late3_61744) ? 27.0 : 23.5))}; call(G.ease_267, undefined, t142134, uint32_t(3)); })))); }); double eve6_61747 = (truthy(late3_61744) ? ((num(({ const Value t142136[] = {Value(u_61745), Value(17.0), Value(20.5)}; call(G.ease_267, undefined, t142136, uint32_t(3)); })) * 0.5) + ((u_61745 < 3.0) ? (0.6 * (1.0 - (u_61745 / 3.0))) : 0.0)) : 0.0);
return ({ const Value t142137[] = {Value(((0.05 + (0.95 * day17_61746)) + eve6_61747)), Value(0.04), Value(1.3)}; call(G.clamp4_264, undefined, t142137, uint32_t(3)); });
}
// KB 38672
Value w9477(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value X_62015 = c[0]; 
return ({ double t142658 = G.KERB_1088; add(Value(t142658), ({ const Value t142656 = self; ({ const Value t142657[] = {X_62015}; invoke(t142656, NM(1500), SITE(85728), t142657, uint32_t(1)); }); })); });
}
// n 38946
Value w9515(const Call& c) { (void)c;      
return Value(16.0);
}
// r4 40078
Value f9561(double n3_62404, Value sd_62397, Value i_62394, Value t_62395) { Globals& G = *now_; 
return ({ const Value t143175[] = {sd_62397, Value((2600.0 + n3_62404)), i_62394, t_62395}; call(G.hash_268, undefined, t143175, uint32_t(4)); });
}
// function 41110
Value w9645(const Call& c) { (void)c;   const Value u_62931 = c.fn->held_()[0]; const Value w_62929 = c.fn->held_()[1]; const Value b_62928 = c.fn->held_()[2]; const double k_62933 = num(c.fn->held_()[3]);  const Value t144381 = listOf(c[0]); Value x_62936 = element(t144381, 0.0); Value y_62937 = element(t144381, 1.0); 
return listed({add(u_62931, Value((num(x_62936) * num(w_62929)))), add(b_62928, Value(((num(y_62937) * k_62933) * 1.5)))});
}
// draw 41257
Value w9655(const Call& c) { Globals& G = *now_; (void)c;     Value P15_62987 = c[0]; Value r4_62988 = c[1]; Value s2_62989 = c[2]; 
(void)({ const Value t144617 = P15_62987; ({ const Value t144618[] = {listed({listed({Value(14.0), Value((-2.0))}), listed({Value(14.0), Value(11.0)}), listed({Value(30.0), Value(17.0)}), listed({Value(46.0), Value(11.0)}), listed({Value(46.0), Value((-2.0))})}), listed({Value(168.0), Value(104.0), Value(84.0)})}; invoke(t144617, NM(562), SITE(87117), t144618, uint32_t(2)); }); });
(void)({ const Value t144619 = P15_62987; ({ const Value t144620[] = {listed({listed({Value(13.0), Value(10.6)}), listed({Value(30.0), Value(17.0)}), listed({Value(47.0), Value(10.6)}), listed({Value(47.0), Value(11.6)}), listed({Value(30.0), Value(18.0)}), listed({Value(13.0), Value(11.6)})}), ({ const Value t144621 = P15_62987; ({ const Value t144622[] = {listed({Value(110.0), Value(112.0), Value(114.0)})}; invoke(t144621, NM(565), SITE(87118), t144622, uint32_t(1)); }); })}; invoke(t144619, NM(562), SITE(87119), t144620, uint32_t(2)); }); });
(void)({ const Value t144623 = P15_62987; ({ const Value t144624[] = {Value(18.0), Value(1.0), Value(7.0), Value(4.0), Value(3.6), Value(2.7), Value(2.7), Value(2.1), s2_62989, made(SHAPE(1525), {Value(1.0), Value(0.34), listed({Value(86.0), Value(104.0), Value(128.0)}), listed({Value(255.0), Value(176.0), Value(120.0)})})}; invoke(t144623, NM(569), SITE(87120), t144624, uint32_t(10)); }); });
for (Walk t144625(listed({Value(2.0), Value(6.6)})); t144625.next();) { Value a2_62990 = t144625.now();
(void)({ const Value t144626 = P15_62987; ({ const Value t144627[] = {a2_62990, Value((-2.0)), Value(1.5), Value(33.0), listed({Value(196.0), Value(192.0), Value(182.0)})}; invoke(t144626, NM(476), SITE(87121), t144627, uint32_t(5)); }); });
}
for (Walk t144628(listed({Value(9.0), Value(18.0)})); t144628.next();) { Value b_62991 = t144628.now();
(void)({ const Value t144629 = P15_62987; ({ const Value t144630[] = {Value(3.5), b_62991, Value(3.1), Value(0.8), listed({Value(196.0), Value(192.0), Value(182.0)})}; invoke(t144629, NM(476), SITE(87122), t144630, uint32_t(5)); }); });
}
(void)({ const Value t144631 = P15_62987; ({ const Value t144632[] = {Value(3.6), Value(22.0), Value(2.9), Value(7.0), listed({Value(70.0), Value(68.0), Value(66.0)}), Value(false)}; invoke(t144631, NM(476), SITE(87123), t144632, uint32_t(6)); }); });
(void)({ const Value t144633 = P15_62987; ({ const Value t144634[] = {Value(5.0), Value(24.6), Value(1.1), listed({Value(120.0), Value(96.0), Value(62.0)})}; invoke(t144633, NM(349), SITE(87124), t144634, uint32_t(4)); }); });
(void)({ const Value t144635 = P15_62987; ({ const Value t144636[] = {Value(1.6), Value(30.0), Value(7.0), Value(1.2), listed({Value(196.0), Value(192.0), Value(182.0)})}; invoke(t144635, NM(476), SITE(87125), t144636, uint32_t(5)); }); });
(void)({ const Value t144637[] = {P15_62987, Value(5.0), Value(31.2), Value(3.4)}; call(G.cross2_1220, undefined, t144637, uint32_t(4)); });
(void)({ const Value t144638 = P15_62987; ({ const Value t144639[] = {Value(8.0), Value((-2.0)), Value(6.4), Value(6.0), listed({Value(196.0), Value(192.0), Value(182.0)})}; invoke(t144638, NM(476), SITE(87126), t144639, uint32_t(5)); }); });
(void)({ const Value t144640[] = {P15_62987, Value(9.0), Value(1.0), Value(3.0), Value(1.7), Value(1.2), Value(2.0), add(s2_62989, Value(1.0)), Value(0.5)}; call(G.win_1219, undefined, t144640, uint32_t(9)); });
return undefined;
}
// asia 42127
Value w9739(const Call& c) { Globals& G = *now_; (void)c;     Value i_63421 = c[0]; 
return (equal(get(i_63421, NM(256), SITE(87855)), TX(555)) ? TX(2) : ({ const Value t145731 = ({ const Value t145730[] = {i_63421, listed({listed({TX(2302), G.TUBE_1295}), listed({TX(1105), G.WOODS_1296})})}; call(G.second3_1301, undefined, t145730, uint32_t(2)); }); truthy(t145731) ? t145731 : TX(2); }));
}
// function 42164
Value w9763(const Call& c) { Globals& G = *now_; (void)c;   const Value S44_63452 = c.fn->held_()[0];   
return (truthy(get(S44_63452, NM(654), SITE(87898))) ? ({ const Value t145803[] = {S44_63452, Value((num(({ Value t145804 = get(S44_63452, NM(1085), SITE(87895)); add(t145804, get(S44_63452, NM(1086), SITE(87896))); })) / 2.0))}; call(G.slabTop_1271, undefined, t145803, uint32_t(2)); }) : ({ const Value t145805[] = {S44_63452, get(S44_63452, NM(1085), SITE(87897))}; call(G.slabTop_1271, undefined, t145805, uint32_t(2)); }));
}
// function 42344
Value w9792(const Call& c) { (void)c;     const Value t146203 = listOf(c[0]); Value x_63606 = element(t146203, 0.0); Value o_63607 = element(t146203, 1.0); 
return listed({Value((-num(x_63606))), o_63607});
}
// X 42887
Value f9840(Value a2_63830, Value x_63819, Value m3_63821) { 
return add(x_63819, Value((num(a2_63830) * num(m3_63821))));
}
// p 43030
Value f9859(Value X_63940, Value h4_63941, Value K2_63920, Value z_63928) { 
return listed({({ const Value t147185 = K2_63920; ({ const Value t147186[] = {X_63940, z_63928}; invoke(t147185, NM(592), SITE(88788), t147186, uint32_t(2)); }); }), ({ const Value t147187 = K2_63920; ({ const Value t147188[] = {h4_63941, z_63928}; invoke(t147187, NM(593), SITE(88789), t147188, uint32_t(2)); }); })});
}
// dogsled 44018
Value w9930(const Call& c) { Globals& G = *now_; (void)c;     Value K2_64414 = c[0]; Value q2_64415 = c[1]; Value T6_64416 = c[2]; 
Value a2_64417 = ({ const Value t148554[] = {K2_64414, Value(0.0), Value(130.0), Value(5.4), Value((num(({ const Value t148555 = T6_64416; ({ const Value t148556[] = {Value(1.0)}; invoke(t148555, NM(61), SITE(89777), t148556, uint32_t(1)); }); })) * 2.0))}; call(G.loop_1348, undefined, t148554, uint32_t(5)); }); const Value t148557 = K2_64414; needObject(t148557); Value c2_64418 = get(t148557, NM(186), SITE(89778)); const Value t148558 = T6_64416; needObject(t148558); Value m3_64419 = get(t148558, NM(302), SITE(89779)); Value d_64420 = get(a2_64417, NM(370), SITE(89780));
{ double j_64423 = 0.0;
for (; (j_64423 < 6.0); (j_64423 = (j_64423 + 1.0))) {
(void)({ const Value t148560 = K2_64414; ({ const Value t148561[] = {TX(966), ({ Value t148564 = ({ Value t148562 = get(q2_64415, NM(103), SITE(89781)); add(t148562, get(a2_64417, NM(7), SITE(89782))); }); add(t148564, Value((num(d_64420) * ({ double t148563 = (2.4 + (double(i32(j_64423) >> (u32(1.0) & 31)) * 1.5)); (t148563 + (double(i32(j_64423) & i32(1.0)) * 0.3)); })))); }), Value(({ Value t148565 = get(q2_64415, NM(493), SITE(89783)); (num(t148565) - (double(i32(j_64423) & i32(1.0)) * 0.5)); })), made(SHAPE(481), {d_64420, Value(({ double t148566 = (num(get(a2_64417, NM(474), SITE(89784))) * 4.0); (t148566 + j_64423); })), (truthy(double(i32(j_64423) & i32(1.0))) ? TX(11717) : TX(11718)), Value((num(get(K2_64414, NM(502), SITE(89785))) * 6.0))})}; invoke(t148560, NM(1152), SITE(89786), t148561, uint32_t(4)); }); });
} }
const Value t148570 = listOf(({ const Value t148567 = T6_64416; ({ const Value t148568[] = {({ Value t148569 = get(q2_64415, NM(103), SITE(89787)); add(t148569, get(a2_64417, NM(7), SITE(89788))); })}; invoke(t148567, NM(81), SITE(89789), t148568, uint32_t(1)); }); })); Value x_64421 = element(t148570, 0.0); Value y_64422 = element(t148570, 1.0);
(void)({ const Value t148573 = ({ const Value t148571 = T6_64416; ({ const Value t148572[] = {listed({Value(168.0), Value(124.0), Value(78.0)})}; invoke(t148571, NM(204), SITE(89790), t148572, uint32_t(1)); }); }); set(c2_64418, NM(289), t148573, SITE(89791)); t148573; });
(void)({ const double t148574 = Jmax(1.2, (0.1 * num(m3_64419))); set(c2_64418, NM(290), Value(t148574), SITE(89792)); t148574; });
(void)({ const Value t148575 = c2_64418; invoke(t148575, NM(119), SITE(89793), nullptr, uint32_t(0)); });
(void)({ const Value t148576 = c2_64418; ({ const Value t148577[] = {Value((num(x_64421) - ((num(d_64420) * 1.4) * num(m3_64419)))), y_64422}; invoke(t148576, NM(326), SITE(89794), t148577, uint32_t(2)); }); });
(void)({ const Value t148578 = c2_64418; ({ const Value t148579[] = {add(x_64421, Value(((num(d_64420) * 1.0) * num(m3_64419)))), y_64422}; invoke(t148578, NM(276), SITE(89795), t148579, uint32_t(2)); }); });
(void)({ const Value t148580 = c2_64418; ({ const Value t148581[] = {add(x_64421, Value(((num(d_64420) * 1.5) * num(m3_64419)))), Value((num(y_64422) - (0.1 * num(m3_64419)))), add(x_64421, Value(((num(d_64420) * 1.3) * num(m3_64419)))), Value((num(y_64422) - (0.6 * num(m3_64419))))}; invoke(t148580, NM(327), SITE(89796), t148581, uint32_t(4)); }); });
(void)({ const Value t148582 = c2_64418; ({ const Value t148583[] = {Value((num(x_64421) - ((num(d_64420) * 1.0) * num(m3_64419)))), Value((num(y_64422) - (0.4 * num(m3_64419))))}; invoke(t148582, NM(276), SITE(89797), t148583, uint32_t(2)); }); });
(void)({ const Value t148584 = c2_64418; ({ const Value t148585[] = {Value((num(x_64421) - ((num(d_64420) * 1.0) * num(m3_64419)))), y_64422}; invoke(t148584, NM(326), SITE(89798), t148585, uint32_t(2)); }); });
(void)({ const Value t148586 = c2_64418; ({ const Value t148587[] = {Value((num(x_64421) - ((num(d_64420) * 1.2) * num(m3_64419)))), Value((num(y_64422) - (1.1 * num(m3_64419))))}; invoke(t148586, NM(276), SITE(89799), t148587, uint32_t(2)); }); });
(void)({ const Value t148588 = c2_64418; invoke(t148588, NM(291), SITE(89800), nullptr, uint32_t(0)); });
(void)({ const Value t148589 = K2_64414; ({ const Value t148590[] = {Value(({ Value t148592 = ({ Value t148591 = get(q2_64415, NM(103), SITE(89801)); add(t148591, get(a2_64417, NM(7), SITE(89802))); }); (num(t148592) - (num(d_64420) * 1.4)); })), get(q2_64415, NM(493), SITE(89803)), ({ Obj* t148593 = object(4); copyInto(t148593, ({ const Value t148594 = K2_64414; ({ const Value t148595[] = {get(q2_64415, NM(495), SITE(89804))}; invoke(t148594, NM(631), SITE(89805), t148595, uint32_t(1)); }); })); t148593->put(NM(370), d_64420); t148593->put(NM(297), Value(3.0)); t148593->put(NM(469), element(G.HATS_1355, 0.0)); Value{t148593}; })}; invoke(t148589, NM(505), SITE(89806), t148590, uint32_t(3)); }); });
return undefined;
}
// skirt 44671
Value w9962(const Call& c) { Globals& G = *now_; (void)c;     Value K2_64649 = c[0]; Value P15_64650 = c[1]; Value w_64651 = c[2]; Value h4_64652 = c[3]; Value seed2_64653 = c[4]; 
Value wood5_64654 = listed({Value(54.0), Value(76.0), Value(52.0)}); Value l_64655 = listed({listed({Value((-num(w_64651))), Value((-8.0))})});
{ double e_64656 = 0.0;
for (; (e_64656 <= 22.0); (e_64656 = (e_64656 + 1.0))) {
{
double u_64657 = (e_64656 / 22.0); double a2_64658 = ({ double t149326 = (-num(w_64651)); (t149326 + ((2.0 * num(w_64651)) * u_64657)); }); double b_64659 = ({ double t149328 = (num(h4_64652) * Jpow(std::sin((M_PI * u_64657)), 0.6)); (t149328 * (0.8 + (0.4 * num(({ const Value t149327[] = {seed2_64653, Value(e_64656)}; call(G.hash_268, undefined, t149327, uint32_t(2)); }))))); });
(void)({ const Value t149329 = l_64655; ({ const Value t149330[] = {listed({Value(a2_64658), Value((b_64659 + (5.0 * double(i32(e_64656) & i32(1.0)))))}), listed({Value((a2_64658 + (num(w_64651) / 22.0))), Value(b_64659)})}; invoke(t149329, NM(2), SITE(90371), t149330, uint32_t(2)); }); });
}
} }
(void)({ const Value t149331 = l_64655; ({ const Value t149332[] = {listed({w_64651, Value((-8.0))})}; invoke(t149331, NM(2), SITE(90372), t149332, uint32_t(1)); }); });
(void)({ const Value t149333 = P15_64650; ({ const Value t149334[] = {l_64655, wood5_64654}; invoke(t149333, NM(562), SITE(90373), t149334, uint32_t(2)); }); });
{ double e_64660 = 0.0;
for (; (e_64660 < 9.0); (e_64660 = (e_64660 + 1.0))) {
(void)({ const Value t149336 = P15_64650; ({ const Value t149337[] = {Value(({ double t149341 = ({ double t149339 = ((-num(w_64651)) * 0.86); (t149339 + (({ double t149338 = (num(w_64651) * 1.72); (t149338 * e_64660); }) / 8.0)); }); (t149341 + (6.0 * num(({ const Value t149340[] = {seed2_64653, Value(e_64660), Value(3.0)}; call(G.hash_268, undefined, t149340, uint32_t(3)); })))); })), Value(({ double t149342 = (num(h4_64652) * 0.28); (t149342 * std::sin(((M_PI * (e_64660 + 0.5)) / 9.0))); })), Value((13.0 + (7.0 * num(({ const Value t149343[] = {seed2_64653, Value(e_64660), Value(4.0)}; call(G.hash_268, undefined, t149343, uint32_t(3)); }))))), TX(537), Value(e_64660)}; invoke(t149336, NM(574), SITE(90374), t149337, uint32_t(5)); }); });
} }
return undefined;
}
// storehouses 44835
Value w9971(const Call& c) { Globals& G = *now_; (void)c;     Value K2_64752 = c[0]; Value i_64753 = c[1]; Value T6_64754 = c[2]; 
Value R6_64755 = ({ const Value t149614[] = {K2_64752}; call(G.river2_1370, undefined, t149614, uint32_t(1)); }); Value y_64756 = (truthy(R6_64755) ? ({ const Value t149615 = K2_64752; ({ const Value t149616[] = {get(R6_64755, NM(702), SITE(90541)), get(i_64753, NM(493), SITE(90542))}; invoke(t149615, NM(593), SITE(90543), t149616, uint32_t(2)); }); }) : get(T6_64754, NM(8), SITE(90544))); double n3_64757 = 7.0;
{ double e_64758 = 0.0;
for (; (e_64758 < n3_64757); (e_64758 = (e_64758 + 1.0))) {
{
double w_64759 = 23.0; Value P15_64760 = ({ Value t149619 = ({ Obj* t149618 = object(2); copyInto(t149618, T6_64754); t149618->put(NM(8), y_64756); Value{t149618}; }); f477(K2_64752, t149619, made(SHAPE(1083), {Value(((e_64758 - (n3_64757 / 2.0)) * w_64759))})); }); Value s2_64761 = ({ Value t149620 = get(i_64753, NM(492), SITE(90545)); add(t149620, Value((e_64758 * 5.0))); }); double h4_64762 = (23.0 + (5.0 * num(({ const Value t149621 = T6_64754; ({ const Value t149622[] = {Value(2.0), Value(e_64758)}; invoke(t149621, NM(61), SITE(90546), t149622, uint32_t(2)); }); })))); Value wall6_64763 = ({ Value t149625 = listed({listed({Value(148.0), Value(70.0), Value(54.0)}), listed({Value(158.0), Value(82.0), Value(62.0)}), listed({Value(134.0), Value(66.0), Value(54.0)})}); element(t149625, double(i32((num(({ const Value t149623 = T6_64754; ({ const Value t149624[] = {Value(3.0), Value(e_64758)}; invoke(t149623, NM(61), SITE(90547), t149624, uint32_t(2)); }); })) * 3.0)) | i32(0.0))); });
(void)({ const Value t149626 = P15_64760; ({ const Value t149627[] = {Value(0.0), Value((-1.0)), Value(w_64759), Value(h4_64762), wall6_64763}; invoke(t149626, NM(476), SITE(90548), t149627, uint32_t(5)); }); });
(void)({ const Value t149628 = P15_64760; ({ const Value t149629[] = {Value(0.0), Value((-1.0)), Value(w_64759), Value(3.0), listed({Value(122.0), Value(112.0), Value(104.0)}), Value(false)}; invoke(t149628, NM(476), SITE(90549), t149629, uint32_t(6)); }); });
(void)({ const Value t149630 = P15_64760; ({ const Value t149631[] = {Value(1.4), Value(4.0), Value(7.0), Value(5.0), Value(3.1), Value(4.2), Value(1.3), Value(2.4), s2_64761, made(SHAPE(1560), {Value(0.92), Value(0.75)})}; invoke(t149630, NM(569), SITE(90550), t149631, uint32_t(10)); }); });
bool gab_64764 = less(({ const Value t149632 = T6_64754; ({ const Value t149633[] = {Value(4.0), Value(e_64758)}; invoke(t149632, NM(61), SITE(90551), t149633, uint32_t(2)); }); }), Value(0.55), 0);
if (gab_64764) {
(void)({ const Value t149634 = P15_64760; ({ const Value t149635[] = {listed({listed({Value((w_64759 * 0.3)), Value((h4_64762 - 1.0))}), listed({Value((w_64759 * 0.3)), Value((h4_64762 + 3.0))}), listed({Value((w_64759 * 0.37)), Value((h4_64762 + 3.0))}), listed({Value((w_64759 * 0.37)), Value((h4_64762 + 6.0))}), listed({Value((w_64759 * 0.44)), Value((h4_64762 + 6.0))}), listed({Value((w_64759 * 0.5)), Value((h4_64762 + 9.6))}), listed({Value((w_64759 * 0.56)), Value((h4_64762 + 6.0))}), listed({Value((w_64759 * 0.63)), Value((h4_64762 + 6.0))}), listed({Value((w_64759 * 0.63)), Value((h4_64762 + 3.0))}), listed({Value((w_64759 * 0.7)), Value((h4_64762 + 3.0))}), listed({Value((w_64759 * 0.7)), Value((h4_64762 - 1.0))})}), wall6_64763}; invoke(t149634, NM(562), SITE(90552), t149635, uint32_t(2)); }); });
}
(void)({ const Value t149636 = P15_64760; ({ const Value t149637[] = {({ Arr* t149638 = array(4); t149638->push(listed({Value((-0.2)), Value((h4_64762 - 1.0))})); t149638->push(listed({Value(2.4), Value((h4_64762 + 4.4))})); t149638->push(listed({Value((gab_64764 ? (w_64759 * 0.3) : (w_64759 - 2.4))), Value((h4_64762 + 4.4))})); spread(t149638, (gab_64764 ? listed({listed({Value((w_64759 * 0.3)), Value((h4_64762 - 1.0))})}) : listed({listed({Value((w_64759 + 0.2)), Value((h4_64762 - 1.0))})}))); Value{t149638}; }), ({ const Value t149639 = P15_64760; ({ const Value t149640[] = {G.COPPER2_1376}; invoke(t149639, NM(565), SITE(90553), t149640, uint32_t(1)); }); })}; invoke(t149636, NM(562), SITE(90554), t149637, uint32_t(2)); }); });
if (gab_64764) {
(void)({ const Value t149641 = P15_64760; ({ const Value t149642[] = {listed({listed({Value((w_64759 * 0.7)), Value((h4_64762 - 1.0))}), listed({Value((w_64759 * 0.7)), Value((h4_64762 + 4.4))}), listed({Value((w_64759 - 2.4)), Value((h4_64762 + 4.4))}), listed({Value((w_64759 + 0.2)), Value((h4_64762 - 1.0))})}), ({ const Value t149643 = P15_64760; ({ const Value t149644[] = {G.COPPER2_1376}; invoke(t149643, NM(565), SITE(90555), t149644, uint32_t(1)); }); })}; invoke(t149641, NM(562), SITE(90556), t149642, uint32_t(2)); }); });
}
if ((Jmod(e_64758, 3.0) == 1.0)) {
{
(void)({ const Value t149645 = P15_64760; ({ const Value t149646[] = {Value((w_64759 - 3.4)), Value(0.0), Value(5.4), Value((h4_64762 + 8.0)), wall6_64763}; invoke(t149645, NM(476), SITE(90557), t149646, uint32_t(5)); }); });
(void)({ const Value t149647 = P15_64760; ({ const Value t149648[] = {listed({listed({Value((w_64759 - 4.0)), Value((h4_64762 + 8.0))}), listed({Value((w_64759 - 0.7)), Value((h4_64762 + 17.0))}), listed({Value((w_64759 + 2.6)), Value((h4_64762 + 8.0))})}), G.COPPER2_1376}; invoke(t149647, NM(562), SITE(90558), t149648, uint32_t(2)); }); });
}
}
if (less(get(T6_64754, NM(302), SITE(90559)), Value(0.9), 1)) {
{
Value l_64765 = Value(array());
{ double q2_64766 = 0.0;
for (; (q2_64766 < 5.0); (q2_64766 = (q2_64766 + 1.0))) {
(void)({ const Value t149650 = l_64765; ({ const Value t149651[] = {listed({listed({Value(((w_64759 * 0.5) - 1.4)), Value((3.5 + (q2_64766 * 4.2)))}), listed({Value(((w_64759 * 0.5) + 1.4)), Value((3.5 + (q2_64766 * 4.2)))})})}; invoke(t149650, NM(2), SITE(90560), t149651, uint32_t(1)); }); });
} }
(void)({ const Value t149652 = P15_64760; ({ const Value t149653[] = {l_64765, listed({Value(206.0), Value(190.0), Value(160.0)}), Value(1.0)}; invoke(t149652, NM(210), SITE(90561), t149653, uint32_t(3)); }); });
}
}
(void)({ const Value t149654 = P15_64760; ({ const Value t149655[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(h4_64762)}), listed({Value(w_64759), Value(h4_64762)}), listed({Value(w_64759), Value(0.0)})}), Value(0.34), Value(0.3)}; invoke(t149654, NM(567), SITE(90562), t149655, uint32_t(3)); }); });
}
} }
(void)({ const Value t149656[] = {K2_64752, f477(K2_64752, ({ Obj* t149657 = object(2); copyInto(t149657, T6_64754); t149657->put(NM(8), y_64756); Value{t149657}; }), undefined), Value((-80.0)), Value(80.0), Value(3.0)}; call(G.mirror3_1168, undefined, t149656, uint32_t(5)); });
return undefined;
}
// function 45090
Value w9985(const Call& c) { (void)c;     Value e_64894 = c[0]; 
return listed({listed({Value(7.2), add(Value(12.8), e_64894)}), listed({Value(12.8), add(Value(12.8), e_64894)})});
}
// r 46700
Value w10112(const Call& c) { (void)c;   const Value h4_65766 = c.fn->held_()[0];   
return h4_65766;
}
// species 48167
Value w10234(const Call& c) { (void)c;     Value r4_66379 = c[0]; 
return (less(r4_66379, Value(0.7), 0) ? listed({TX(225), Value(7.0), Value(13.0)}) : listed({TX(24), Value(1.5), Value(3.0)}));
}
// buggy 49782
Value w10304(const Call& c) { Globals& G = *now_; (void)c;      
Value J4_66566 = f185(made(SHAPE(1607), {listed({Value((-14.0)), Value(92.0)}), Value((-6.0)), Value(0.0), listed({Value(22.0), Value(100.0), Value(12.0)}), listed({Value(58.0), Value(76.0), Value(13.0)}), Value(40.0), Value(0.5), Value(0.2), Value(3.5)}));
return listed({listed({J4_66566, Value((-36.0)), Value(0.0), G.WHITE7_1560}), listed({J4_66566, Value(36.0), Value(0.0), G.WHITE7_1560})});
}
// skis 50018
Value w10333(const Call& c) { (void)c;     Value c2_66630 = c[0]; Value a2_66631 = c[1]; Value b_66632 = c[2]; Value y_66633 = c[3]; 
for (Walk t154302(listed({listed({Value(0.0), Value(0.1)}), listed({Value(0.07), Value(0.02)}), listed({Value(0.13), Value(0.12)})})); t154302.next();) { const Value t154303 = listOf(t154302.now()); Value u_66634 = element(t154303, 0.0); Value d_66635 = element(t154303, 1.0);
{
(void)({ const Value t154304 = c2_66630; ({ const Value t154305[] = {add(Value((num(a2_66631) - 0.1)), d_66635), add(add(y_66633, Value(0.1)), u_66634)}; invoke(t154304, NM(326), SITE(93338), t154305, uint32_t(2)); }); });
(void)({ const Value t154306 = c2_66630; ({ const Value t154307[] = {Value((num(add(b_66632, Value(0.25))) - num(d_66635))), add(add(y_66633, Value(0.1)), u_66634)}; invoke(t154306, NM(276), SITE(93339), t154307, uint32_t(2)); }); });
(void)({ const Value t154308 = c2_66630; ({ const Value t154309[] = {Value((num(add(b_66632, Value(0.4))) - num(d_66635))), add(add(y_66633, Value(0.1)), u_66634), Value((num(add(b_66632, Value(0.46))) - num(d_66635))), add(add(y_66633, Value(0.2)), u_66634)}; invoke(t154308, NM(327), SITE(93340), t154309, uint32_t(4)); }); });
}
}
(void)({ const Value t154310 = c2_66630; ({ const Value t154311[] = {add(a2_66631, Value(0.3)), y_66633}; invoke(t154310, NM(326), SITE(93341), t154311, uint32_t(2)); }); });
(void)({ const Value t154312 = c2_66630; ({ const Value t154313[] = {add(a2_66631, Value(0.3)), add(y_66633, Value(0.26))}; invoke(t154312, NM(276), SITE(93342), t154313, uint32_t(2)); }); });
(void)({ const Value t154314 = c2_66630; ({ const Value t154315[] = {Value((num(b_66632) - 0.2)), y_66633}; invoke(t154314, NM(326), SITE(93343), t154315, uint32_t(2)); }); });
(void)({ const Value t154316 = c2_66630; ({ const Value t154317[] = {Value((num(b_66632) - 0.2)), add(y_66633, Value(0.26))}; invoke(t154316, NM(276), SITE(93344), t154317, uint32_t(2)); }); });
return undefined;
}
// function 50401
Value w10345(const Call& c) { (void)c;   const Value h4_66679 = c.fn->held_()[0];  Value n3_66680 = c[0]; 
return ({ const Value t154418[] = {({ const Value t154419 = h4_66679; ({ const Value t154420[] = {n3_66680, add(n3_66680, Value(2.0))}; invoke(t154419, NM(74), SITE(93397), t154420, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(414), SITE(93396)), undefined, t154418, uint32_t(2)); });
}
// function 50608
Value w10347(const Call& c) { (void)c;     Value q2_66684 = c[0]; Value e_66685 = c[1]; 
return add(q2_66684, element(e_66685, 1.0));
}
// do 51972
Value w10468(const Call& c) { (void)c;   const Value T6_67223 = c.fn->held_()[0];  Value q2_67226 = c[0]; 
(void)({ const double t155901 = 1.0; set(q2_67226, NM(66), Value(t155901), SITE(94970)); t155901; });
(void)({ const Value t155902 = get(T6_67223, NM(1446), SITE(94971)); ({ const Value t155903[] = {q2_67226, ({ const Value t155904 = get(T6_67223, NM(1446), SITE(94972)); ({ const Value t155905[] = {Value(2.0)}; invoke(t155904, NM(1437), SITE(94973), t155905, uint32_t(1)); }); }), TX(11829)}; invoke(t155902, NM(2943), SITE(94974), t155903, uint32_t(3)); }); });
return undefined;
}
// constructor 52421
Value w10501(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value T6_67403 = c[0]; 
(void)({ const Value t156362 = T6_67403; set(self, NM(790), t156362, SITE(95490)); t156362; });
(void)({ const double t156363 = 1.0; set(self, NM(183), Value(t156363), SITE(95491)); t156363; });
(void)({ const double t156364 = 0.95; set(self, NM(1891), Value(t156364), SITE(95492)); t156364; });
(void)({ const double t156365 = 0.0; set(self, NM(989), Value(t156365), SITE(95493)); t156365; });
return self;
}
// list 52574
Value w10521(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_67515 = c[0]; Value t_67516 = c[1]; Value me_67517 = c[2]; Value W9_67518 = c[3]; 
Value l_67519 = ({ const Value t156563 = self; ({ const Value t156564[] = {o_67515, W9_67518}; invoke(t156563, NM(1186), SITE(95649), t156564, uint32_t(2)); }); }); Value us_67520 = made(SHAPE(1645), {get(self, NM(790), SITE(95650)), get(me_67517, NM(60), SITE(95651)), get(me_67517, NM(129), SITE(95652)), Value(Jmax(0.0, num(t_67516))), W9_67518, get(me_67517, NM(101), SITE(95653))});
(void)({ const Value t156565 = l_67519; ({ const Value t156566[] = {us_67520}; invoke(t156565, NM(2), SITE(95654), t156566, uint32_t(1)); }); });
return l_67519;
}
// beside 53077
Value w10569(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_67780 = c[0]; Value s2_67781 = c[1]; Value v_67782 = c[2]; Value N8_67783 = c[3]; Value x_67784 = c[4]; 
(void)({ const Value t157185 = self; ({ const Value t157186[] = {s2_67781, v_67782, N8_67783}; invoke(t157185, NM(695), SITE(96256), t157186, uint32_t(3)); }); });
(void)({ const Value t157187 = x_67784; set(self, NM(2993), t157187, SITE(96257)); t157187; });
(void)({ const Value t157188 = self; invoke(t157188, NM(142), SITE(96258), nullptr, uint32_t(0)); });
(void)({ const Value t157189 = self; ({ const Value t157190[] = {dt_67780, s2_67781, v_67782, N8_67783, ({ const Value t157191 = self; ({ const Value t157192[] = {x_67784}; invoke(t157191, NM(8), SITE(96259), t157192, uint32_t(1)); }); })}; invoke(t157189, NM(3034), SITE(96260), t157190, uint32_t(5)); }); });
return undefined;
}
// near15 53991
Value w10628(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const Value w_68220 = c.fn->held_()[0];  Value at19_68223 = c[0]; 
return Value(({ Value t158664 = add(Value(({ Value t158662 = get(self, NM(12), SITE(97803)); (num(t158662) - (num(at19_68223) * G.LANE4_1723)); })), w_68220); Jmin(num(t158664), ({ Value t158663 = add(Value((num(at19_68223) * G.LANE4_1723)), w_68220); (num(t158663) - num(get(self, NM(595), SITE(97804)))); })); }));
}
// constructor 54190
Value w10646(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value w_68289 = c[0]; 
(void)({ const Value t158795 = w_68289; set(self, NM(4), t158795, SITE(97949)); t158795; });
(void)({ const Value t158796 = f879(get(w_68289, NM(104), SITE(97950))); set(self, NM(790), t158796, SITE(97951)); t158796; });
(void)({ const Value t158798 = ({ const Value t158797[] = {w_68289}; construct(G.Way_1639, t158797, uint32_t(1)); }); set(self, NM(474), t158798, SITE(97952)); t158798; });
(void)({ const Value t158799 = Value(array()); set(self, NM(117), t158799, SITE(97953)); t158799; });
(void)({ const Value t158800 = Value(array()); set(self, NM(1135), t158800, SITE(97954)); t158800; });
(void)({ const Value t158801 = null; set(self, NM(502), t158801, SITE(97955)); t158801; });
(void)({ const double t158802 = 0.0; set(self, NM(103), Value(t158802), SITE(97956)); t158802; });
(void)({ const double t158803 = 0.0; set(self, NM(296), Value(t158803), SITE(97957)); t158803; });
(void)({ const double t158804 = 0.0; set(self, NM(143), Value(t158804), SITE(97958)); t158804; });
(void)({ const double t158805 = 0.0; set(self, NM(792), Value(t158805), SITE(97959)); t158805; });
(void)({ const double t158806 = 99.0; set(self, NM(1314), Value(t158806), SITE(97960)); t158806; });
(void)({ const double t158807 = 0.0; set(self, NM(126), Value(t158807), SITE(97961)); t158807; });
(void)({ const Value t158808 = Value(array()); set(self, NM(1449), t158808, SITE(97962)); t158808; });
(void)({ const Value t158809 = Value(array()); set(self, NM(450), t158809, SITE(97963)); t158809; });
(void)({ const double t158810 = 0.0; set(self, NM(429), Value(t158810), SITE(97964)); t158810; });
(void)({ const double t158811 = 4.6; set(self, NM(85), Value(t158811), SITE(97965)); t158811; });
(void)({ const bool t158813 = ({ const bool t158812 = false; set(self, NM(2360), Value(t158812), SITE(97966)); t158812; }); set(self, NM(393), Value(t158813), SITE(97967)); t158813; });
(void)({ const double t158814 = 0.0; set(self, NM(1930), Value(t158814), SITE(97968)); t158814; });
(void)({ const Value t158815 = null; set(self, NM(1634), t158815, SITE(97969)); t158815; });
(void)({ const double t158816 = 0.0; set(self, NM(227), Value(t158816), SITE(97970)); t158816; });
(void)({ const double t158817 = 0.0; set(self, NM(2024), Value(t158817), SITE(97971)); t158817; });
(void)({ const bool t158818 = false; set(self, NM(12), Value(t158818), SITE(97972)); t158818; });
(void)({ const double t158819 = 260.0; set(self, NM(57), Value(t158819), SITE(97973)); t158819; });
(void)({ const double t158820 = 0.0; set(self, NM(224), Value(t158820), SITE(97974)); t158820; });
(void)({ const Value t158821 = Value(array()); set(self, NM(2985), t158821, SITE(97975)); t158821; });
(void)({ const Value t158823 = ({ const Value t158822[] = {self}; construct(G.Honking_1625, t158822, uint32_t(1)); }); set(self, NM(1446), t158823, SITE(97976)); t158823; });
(void)({ const Value t158825 = ({ const Value t158824[] = {self}; construct(G.Fast_1675, t158824, uint32_t(1)); }); set(self, NM(845), t158825, SITE(97977)); t158825; });
(void)({ const Value t158827 = ({ const Value t158826[] = {self}; construct(G.Close_1681, t158826, uint32_t(1)); }); set(self, NM(1049), t158827, SITE(97978)); t158827; });
(void)({ const Value t158829 = ({ const Value t158828[] = {self}; construct(G.Known_1686, t158828, uint32_t(1)); }); set(self, NM(817), t158829, SITE(97979)); t158829; });
(void)({ const Value t158831 = ({ const Value t158830[] = {self}; construct(G.Lights_1682, t158830, uint32_t(1)); }); set(self, NM(98), t158831, SITE(97980)); t158831; });
(void)({ const Value t158832 = G.nearOf_298; set(self, NM(2991), t158832, SITE(97981)); t158832; });
(void)({ const Value t158833 = G.farOf_299; set(self, NM(2992), t158833, SITE(97982)); t158833; });
(void)({ const double t158834 = 0.0; set(self, NM(1583), Value(t158834), SITE(97983)); t158834; });
(void)({ const double t158835 = 0.0; set(self, NM(3012), Value(t158835), SITE(97984)); t158835; });
(void)({ const double t158836 = 0.0; set(self, NM(3070), Value(t158836), SITE(97985)); t158836; });
(void)({ const bool t158837 = false; set(self, NM(1891), Value(t158837), SITE(97986)); t158837; });
(void)({ const Value t158838 = Value(function(w10647, "", 0, {self}, 2)); set(self, NM(374), t158838, SITE(97987)); t158838; });
(void)({ const Value t158840 = ({ const Value t158839[] = {self}; construct(G.Hand_1714, t158839, uint32_t(1)); }); set(self, NM(1512), t158840, SITE(97988)); t158840; });
(void)({ const Value t158842 = ({ const Value t158841[] = {self}; construct(G.Solid_1699, t158841, uint32_t(1)); }); set(self, NM(1185), t158842, SITE(97989)); t158842; });
(void)({ const Value t158844 = ({ const Value t158843[] = {self}; construct(G.Round_1722, t158843, uint32_t(1)); }); set(self, NM(15), t158844, SITE(97990)); t158844; });
(void)({ const Value t158846 = ({ const Value t158845[] = {self}; construct(G.Past_1730, t158845, uint32_t(1)); }); set(self, NM(3015), t158846, SITE(97991)); t158846; });
(void)({ const double t158847 = 0.0; set(self, NM(3036), Value(t158847), SITE(97992)); t158847; });
(void)({ const Value t158848 = Value(array()); set(self, NM(668), t158848, SITE(97993)); t158848; });
(void)({ const Value t158849 = made(SHAPE(1662), {null, Value((-99.0)), Value(1.0)}); set(self, NM(280), t158849, SITE(97994)); t158849; });
(void)({ const Value t158850 = listed({Value((-G.FAR2_1758)), Value((-G.FAR2_1758))}); set(self, NM(1558), t158850, SITE(97995)); t158850; });
return self;
}
// aside 54482
Value w10678(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_68428 = c[0]; 
return Value(Jmax(0.0, ({ double t159271 = (Jmin(0.47, num(({ const Value t159268 = self; ({ const Value t159269[] = {o_68428}; invoke(t159268, NM(1439), SITE(98420), t159269, uint32_t(1)); }); }))) + 0.03); (t159271 - std::fabs(({ double t159270 = Jmax(0.0, num(get(self, NM(143), SITE(98421)))); (t159270 - num(get(o_68428, NM(81), SITE(98422)))); }))); })));
}
// whiteAt 55989
Value w10741(const Call& c) { Globals& G = *now_; (void)c;     Value w_68889 = c[0]; Value X_68890 = c[1]; 
return Value(less(({ const Value t160947[] = {get(w_68889, NM(492), SITE(100588)), Value(4831.0), Value(std::floor((num(X_68890) / 1400.0)))}; call(G.hash_268, undefined, t160947, uint32_t(3)); }), Value(0.5), 0));
}
// noiseAt 55990
Value w10742(const Call& c) { Globals& G = *now_; (void)c;     Value w_68891 = c[0]; Value X_68892 = c[1]; 
return Value(((less(({ const Value t160948[] = {get(w_68891, NM(492), SITE(100589)), Value(4811.0), Value((num(X_68892) / 260.0))}; call(G.noise_269, undefined, t160948, uint32_t(3)); }), Value((-0.05)), 1) && !truthy(({ const Value t160952 = get(w_68891, NM(680), SITE(100590)); !truthy(t160952) ? t160952 : Value((std::fabs(num(({ const Value t160951 = get(({ const Value t160949 = w_68891; ({ const Value t160950[] = {X_68892, Value(12.0)}; invoke(t160949, NM(81), SITE(100591), t160950, uint32_t(2)); }); }), NM(747), SITE(100592)); truthy(t160951) ? t160951 : Value(0.0); }))) > (1.0 / 900.0))); }))) ? 1.0 : 0.0));
}
// h 56070
Value w10753(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value e_68915 = c[0]; Value i_68916 = c[1]; Value t160994 = c[2]; if (t160994.undef()) t160994 = Value(0.0); Value j_68917 = t160994; 
return ({ const Value t160995[] = {get(self, NM(492), SITE(100628)), add(Value(G.SALT_1818), e_68915), i_68916, j_68917}; call(G.hash_268, undefined, t160995, uint32_t(4)); });
}
// strips 56129
Value w10771(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_68969 = c[0]; Value b_68970 = c[1]; 
Value out10_68971 = Value(array()); Value w_68972 = get(self, NM(4), SITE(100693));
if (truthy(get(w_68972, NM(482), SITE(100694)))) {
return out10_68971;
}
for (Walk t161102(({ const Value t161104 = self; ({ const Value t161105[] = {a2_68969, b_68970}; invoke(t161104, NM(631), SITE(100698), t161105, uint32_t(2)); }); })); t161102.next();) { const Value t161103 = t161102.now(); needObject(t161103); Value x02_68982 = get(t161103, NM(60), SITE(100695)); Value x12_68983 = get(t161103, NM(129), SITE(100696)); Value k_68984 = get(t161103, NM(152), SITE(100697));
{
if ((equal(get(k_68984, NM(83), SITE(100699)), TX(42)) || equal(get(k_68984, NM(83), SITE(100700)), TX(641)))) {
continue;
}
Value Q6_68985 = ({ const Value t161106 = w_68972; ({ const Value t161107[] = {Value((num(add(x02_68982, x12_68983)) / 2.0))}; invoke(t161106, NM(497), SITE(100701), t161107, uint32_t(1)); }); }); Value h4_68986 = Value(function(w10773, "h4", 1, {k_68984, self}, 2)); bool tar5_68987 = (!equal(get(k_68984, NM(83), SITE(100702)), TX(46)) && !equal(get(k_68984, NM(83), SITE(100703)), TX(1957))); Value younger_68988 = ({ const Value t161108 = element(get(get(self, NM(790), SITE(100704)), NM(1390), SITE(100705)), 0.0); ({ const Value t161109[] = {Value(function(w10774, "", 2, {k_68984}, 2))}; invoke(t161108, NM(16), SITE(100706), t161109, uint32_t(1)); }); });
bool half6_68989 = (equal(get(k_68984, NM(83), SITE(100707)), TX(52)) || (((tar5_68987 && less(get(Q6_68985, NM(126), SITE(100708)), Value(1.9), 1)) && equal(get(k_68984, NM(83), SITE(100709)), TX(11854))) && less(({ const Value t161110[] = {Value(0.0)}; call(h4_68986, undefined, t161110, uint32_t(1)); }), Value(0.5), 0)));
if (half6_68989) {
{
(void)({ Value t161113 = Value(function(w10775, "", 1, {w_68972}, 2)); Value t161114 = Value(function(w10776, "", 0, {}, 2)); Value t161115 = ({ const Value t161111 = younger_68988; ({ const Value t161112[] = {Value(function(w10777, "", 1, {}, 2))}; invoke(t161111, NM(16), SITE(100710), t161112, uint32_t(1)); }); }); f10772(x02_68982, x12_68983, t161113, t161114, t161115, made(SHAPE(1678), {Value(1.0)}), a2_68969, b_68970, out10_68971); });
}
}
if (less(get(Q6_68985, NM(763), SITE(100711)), Value(0.5), 1)) {
{
for (Walk t161116(({ const Value t161118 = self; ({ const Value t161119[] = {x02_68982, x12_68983, Value((-1.0))}; invoke(t161118, NM(631), SITE(100715), t161119, uint32_t(3)); }); })); t161116.next();) { const Value t161117 = t161116.now(); needObject(t161117); Value y02_68995 = get(t161117, NM(60), SITE(100712)); Value y12_68996 = get(t161117, NM(129), SITE(100713)); Value t_68997 = get(t161117, NM(152), SITE(100714));
if ((!equal(get(t_68997, NM(83), SITE(100716)), TX(42)) && !equal(get(t_68997, NM(83), SITE(100717)), TX(641)))) {
(void)({ Value t161122 = Value(function(w10778, "", 1, {w_68972}, 2)); Value t161123 = Value(function(w10779, "", 1, {w_68972}, 2)); Value t161124 = ({ const Value t161120 = get(t_68997, NM(168), SITE(100718)); ({ const Value t161121[] = {Value(function(w10780, "", 2, {k_68984}, 2))}; invoke(t161120, NM(16), SITE(100719), t161121, uint32_t(1)); }); }); f10772(y02_68995, y12_68996, t161122, t161123, t161124, made(SHAPE(385), {Value(1.0)}), a2_68969, b_68970, out10_68971); });
}
}
}
}
}
}
{ Value K2_69002 = ({ const Value t161126[] = {Value(((num(a2_68969) - 60.0) / 1000.0))}; call(G.floor_1820, undefined, t161126, uint32_t(1)); });
for (; ({ double t161127 = (num(K2_69002) * 1000.0); less(Value(t161127), add(b_68970, Value(60.0)), 0); }); (K2_69002 = Value((num(K2_69002) + 1.0)))) {
for (Walk t161128(get(({ const Value t161129 = self; ({ const Value t161130[] = {Value(((num(K2_69002) * 1000.0) + 1.0))}; invoke(t161129, NM(1477), SITE(100720), t161130, uint32_t(1)); }); }), NM(98), SITE(100721))); t161128.next();) { Value i_69003 = t161128.now();
if ((({ Value t161131 = get(i_69003, NM(103), SITE(100722)); less(t161131, Value((num(K2_69002) * 1000.0)), 3); }) && ({ Value t161132 = get(i_69003, NM(103), SITE(100723)); less(t161132, Value(((num(K2_69002) * 1000.0) + 1000.0)), 0); }))) {
{
Value q2_69004 = ({ const Value t161133 = w_68972; ({ const Value t161134[] = {get(i_69003, NM(103), SITE(100724))}; invoke(t161133, NM(497), SITE(100725), t161134, uint32_t(1)); }); }); double g_69005 = (0.55 + (0.45 * num(({ const Value t161135 = self; ({ const Value t161136[] = {Value(46.0), ({ const Value t161137[] = {get(i_69003, NM(103), SITE(100726))}; call(G.round7_1821, undefined, t161137, uint32_t(1)); })}; invoke(t161135, NM(140), SITE(100727), t161136, uint32_t(2)); }); }))));
for (Walk t161138(listed({Value(1.0), Value((-1.0))})); t161138.next();) { Value side8_69006 = t161138.now();
{ double l_69007 = 0.0;
for (; ({ double t161141 = l_69007; less(Value(t161141), ({ const Value t161140[] = {q2_69004, side8_69006}; call(G.lanesOf_300, undefined, t161140, uint32_t(2)); }), 0); }); (l_69007 = (l_69007 + 1.0))) {
{
Value o_69008 = ({ const Value t161142 = self; ({ const Value t161143[] = {get(i_69003, NM(103), SITE(100728)), side8_69006, Value(l_69007)}; invoke(t161142, NM(776), SITE(100729), t161143, uint32_t(3)); }); });
if (equal(o_69008, null)) {
continue;
}
double e_69009 = ({ Value t161144 = get(i_69003, NM(103), SITE(100730)); (num(t161144) - (num(side8_69006) * 8.8)); }); double f3_69010 = ({ Value t161148 = get(i_69003, NM(103), SITE(100731)); (num(t161148) - (num(side8_69006) * (34.0 + (22.0 * num(({ const Value t161145 = self; ({ const Value t161146[] = {Value(47.0), ({ const Value t161147[] = {get(i_69003, NM(103), SITE(100732))}; call(G.round7_1821, undefined, t161147, uint32_t(1)); }), side8_69006}; invoke(t161145, NM(140), SITE(100733), t161146, uint32_t(3)); }); })))))); }); Value p_69011 = ({ const Value t161149[] = {Value(e_69009), Value(f3_69010)}; call(G.min2_1822, undefined, t161149, uint32_t(2)); }); Value r4_69012 = ({ const Value t161150[] = {Value(e_69009), Value(f3_69010)}; call(G.max2_1823, undefined, t161150, uint32_t(2)); }); double fa_69013 = (less(side8_69006, Value(0.0), 1) ? 0.0 : 1.0); double fb2_69014 = (1.0 - fa_69013);
for (Walk t161151(listed({Value((-G.TRACK_313)), Value(G.TRACK_313)})); t161151.next();) { Value u_69015 = t161151.now();
(void)({ Value t161152 = Value(function(w10781, "", 0, {o_69008, u_69015}, 2)); Value t161153 = Value(function(w10782, "", 0, {o_69008, u_69015}, 2)); Value t161154 = listed({Value((1.0 - (0.2 * g_69005))), Value((1.0 - (0.2 * g_69005))), Value((1.0 - (0.19 * g_69005)))}); f10772(p_69011, r4_69012, t161152, t161153, t161154, made(SHAPE(1679), {Value(fa_69013), Value(fb2_69014), p_69011, r4_69012, add(add(get(i_69003, NM(103), SITE(100734)), TX(2288)), side8_69006)}), a2_68969, b_68970, out10_68971); });
}
(void)({ Value t161155 = Value(function(w10783, "", 0, {o_69008}, 2)); Value t161156 = Value(function(w10784, "", 0, {o_69008}, 2)); Value t161157 = listed({Value((1.0 - (0.11 * g_69005))), Value((1.0 - (0.12 * g_69005))), Value((1.0 - (0.13 * g_69005)))}); f10772(p_69011, r4_69012, t161155, t161156, t161157, made(SHAPE(1679), {Value(fa_69013), Value(fb2_69014), p_69011, r4_69012, add(add(get(i_69003, NM(103), SITE(100735)), TX(245)), side8_69006)}), a2_68969, b_68970, out10_68971); });
}
} }
}
}
}
}
} }
return out10_68971;
}
// cradle 56708
Value w10953(const Call& c) { Globals& G = *now_; (void)c;     Value t_69569 = c[0]; 
return made(SHAPE(1723), {listed({Value(0.24), Value((-0.26))}), listed({Value(0.2), Value((-0.2))}), Value((0.04 * num(({ const Value t162170[] = {Value((num(t_69569) * 1.8))}; call(G.sin3_1842, undefined, t162170, uint32_t(1)); })))), Value(0.3)});
}
// golf 56714
Value w10956(const Call& c) { Globals& G = *now_; (void)c;     Value t_69573 = c[0]; 
double u_69574 = Jmod(num(t_69573), 5.0); double a2_69575 = ({ Value t162176 = ({ const Value t162174[] = {Value(u_69574), Value(0.8), Value(1.8)}; call(G.ease3_1852, undefined, t162174, uint32_t(3)); }); (num(t162176) * (1.0 - num(({ const Value t162175[] = {Value(u_69574), Value(2.1), Value(2.3)}; call(G.ease3_1852, undefined, t162175, uint32_t(3)); })))); }); double b_69576 = ({ Value t162179 = ({ const Value t162177[] = {Value(u_69574), Value(2.1), Value(2.5)}; call(G.ease3_1852, undefined, t162177, uint32_t(3)); }); (num(t162179) * (1.0 - num(({ const Value t162178[] = {Value(u_69574), Value(3.6), Value(4.4)}; call(G.ease3_1852, undefined, t162178, uint32_t(3)); })))); });
return made(SHAPE(1702), {Value(0.28), Value(0.86), listed({Value(((0.3 - (0.55 * a2_69575)) + (0.25 * b_69576))), Value((((-0.4) + (0.55 * a2_69575)) + (0.6 * b_69576)))}), listed({Value(((0.28 - (0.5 * a2_69575)) + (0.25 * b_69576))), Value((((-0.38) + (0.5 * a2_69575)) + (0.58 * b_69576)))}), Value((0.25 - (0.4 * b_69576)))});
}
// bay 61024
Value w11098(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_70104 = c[0]; Value side8_70105 = c[1]; 
for (Walk t163124(({ const Value t163125 = self; ({ const Value t163126[] = {s2_70104, add(s2_70104, Value(0.01)), side8_70105}; invoke(t163125, NM(1553), SITE(101552), t163126, uint32_t(3)); }); })); t163124.next();) { Value q2_70106 = t163124.now();
if (!truthy(get(q2_70106, NM(487), SITE(101553)))) {
return Value(({ Value t163132 = get(G.BAY_1969, NM(62), SITE(101554)); (num(t163132) * ({ Value t163131 = ({ const Value t163127[] = {s2_70104, get(q2_70106, NM(60), SITE(101555)), ({ Value t163128 = get(q2_70106, NM(60), SITE(101556)); add(t163128, get(G.BAY_1969, NM(617), SITE(101557))); })}; call(G.ease_267, undefined, t163127, uint32_t(3)); }); Jmin(num(t163131), (1.0 - num(({ const Value t163129[] = {s2_70104, Value(({ Value t163130 = get(q2_70106, NM(129), SITE(101558)); (num(t163130) - num(get(G.BAY_1969, NM(617), SITE(101559)))); })), get(q2_70106, NM(129), SITE(101560))}; call(G.ease_267, undefined, t163129, uint32_t(3)); })))); })); }));
}
}
return Value(0.0);
}
// at19 61285
Value f11133(Value l_70227, Value q3_70217, double mid6_70204, Value T6_70216, double far8_70218) { Globals& G = *now_; 
return f1165(q3_70217, element(G.YARD_2000, l_70227), Value(mid6_70204), T6_70216, Value(far8_70218), MISSING, undefined, undefined, undefined);
}
// N0 61529
bool f11172(Value S44_70313) { 
return less(get(get(S44_70313, NM(219), SITE(102063)), NM(65), SITE(102064)), Value(0.6), 1);
}
// hand 61572
static Sleeper g11179(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S44_70332 = c[0]; 
{ for (; ; ) {
{
(void)(co_await Each{({ const Value t163772 = S44_70332; ({ const Value t163773[] = {({ const Value t163774 = S44_70332; ({ const Value t163775[] = {Value(12.0), Value(70.0)}; invoke(t163774, NM(126), SITE(102113), t163775, uint32_t(2)); }); })}; invoke(t163772, NM(1069), SITE(102114), t163773, uint32_t(1)); }); })});
if (truthy(get(self, NM(3119), SITE(102115)))) {
continue;
}
Value a2_70333 = ({ const Value t163776 = S44_70332; ({ const Value t163777[] = {({ Obj* t163778 = object(5); copyInto(t163778, ({ const Value t163779 = S44_70332; ({ const Value t163780[] = {({ const Value t163781 = S44_70332; ({ const Value t163782[] = {TX(1165), TX(1342), TX(1119)}; invoke(t163781, NM(1128), SITE(102116), t163782, uint32_t(3)); }); })}; invoke(t163779, NM(425), SITE(102117), t163780, uint32_t(1)); }); })); t163778->put(NM(84), ({ 0.0; undefined; })); t163778->put(NM(297), Value(0.0)); t163778->put(NM(286), Value(0.0)); t163778->put(NM(891), TX(1774)); Value{t163778}; }), get(get(self, NM(124), SITE(102118)), NM(473), SITE(102119)), add(get(G.IN_2056, NM(158), SITE(102120)), Value(0.1))}; invoke(t163776, NM(716), SITE(102121), t163777, uint32_t(3)); }); });
(void)({ const bool t163783 = true; set(a2_70333, NM(664), Value(t163783), SITE(102122)); t163783; });
if (truthy(({ const Value t163784 = S44_70332; ({ const Value t163785[] = {Value(0.65)}; invoke(t163784, NM(124), SITE(102123), t163785, uint32_t(1)); }); }))) {
{
(void)({ const Value t163786 = TX(178); set(a2_70333, NM(84), t163786, SITE(102124)); t163786; });
(void)({ const Value t163787 = TX(1385); set(a2_70333, NM(723), t163787, SITE(102125)); t163787; });
(void)({ const Value t163788 = TX(885); set(a2_70333, NM(512), t163788, SITE(102126)); t163788; });
{ Value i_70334 = ({ const Value t163790 = S44_70332; ({ const Value t163791[] = {Value(1.0), Value(2.0), Value(3.0)}; invoke(t163790, NM(1128), SITE(102127), t163791, uint32_t(3)); }); });
for (; truthy(({ const double t163792 = num(i_70334); i_70334 = Value((t163792 - 1.0)); t163792; })); ) {
{
Value q2_70335 = ({ const Value t163793 = self; ({ const Value t163794[] = {S44_70332}; invoke(t163793, NM(1044), SITE(102128), t163794, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t163795 = a2_70333; ({ const Value t163796[] = {get(q2_70335, NM(7), SITE(102129)), get(q2_70335, NM(493), SITE(102130)), made(SHAPE(1753), {Value(true), Value(true)})}; invoke(t163795, NM(1127), SITE(102131), t163796, uint32_t(3)); }); })});
(void)({ const Value t163797 = ({ 0.0; undefined; }); set(a2_70333, NM(84), t163797, SITE(102132)); t163797; });
(void)({ const double t163798 = 0.0; set(a2_70333, NM(723), Value(t163798), SITE(102133)); t163798; });
{ Value n3_70336 = ({ const Value t163800 = S44_70332; ({ const Value t163801[] = {Value(2.0), Value(3.0), Value(5.0)}; invoke(t163800, NM(1128), SITE(102134), t163801, uint32_t(3)); }); });
for (; truthy(({ const double t163802 = num(n3_70336); n3_70336 = Value((t163802 - 1.0)); t163802; })); ) {
{
(void)(co_await Each{({ const Value t163803 = a2_70333; ({ const Value t163804[] = {TX(117), ({ const Value t163805 = S44_70332; ({ const Value t163806[] = {Value(1.0), Value(2.0)}; invoke(t163805, NM(126), SITE(102135), t163806, uint32_t(2)); }); })}; invoke(t163803, NM(1131), SITE(102136), t163804, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t163807 = a2_70333; ({ const Value t163808[] = {TX(925), ({ const Value t163809 = S44_70332; ({ const Value t163810[] = {Value(0.8), Value(1.6)}; invoke(t163809, NM(126), SITE(102137), t163810, uint32_t(2)); }); })}; invoke(t163807, NM(1131), SITE(102138), t163808, uint32_t(2)); }); })});
}
} }
}
} }
}
} else {
{
(void)({ const Value t163811 = TX(1077); set(a2_70333, NM(84), t163811, SITE(102139)); t163811; });
{ Value i_70337 = ({ const Value t163813 = S44_70332; ({ const Value t163814[] = {Value(3.0), Value(4.0), Value(5.0)}; invoke(t163813, NM(1128), SITE(102140), t163814, uint32_t(3)); }); });
for (; truthy(({ const double t163815 = num(i_70337); i_70337 = Value((t163815 - 1.0)); t163815; })); ) {
{
Value q2_70338 = ({ const Value t163816 = self; ({ const Value t163817[] = {S44_70332}; invoke(t163816, NM(1044), SITE(102141), t163817, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t163818 = a2_70333; ({ const Value t163819[] = {get(q2_70338, NM(7), SITE(102142)), get(q2_70338, NM(493), SITE(102143)), made(SHAPE(1754), {Value(true), Value(0.8)})}; invoke(t163818, NM(1127), SITE(102144), t163819, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t163820 = a2_70333; ({ const Value t163821[] = {TX(617), ({ const Value t163822 = S44_70332; ({ const Value t163823[] = {Value(4.0), Value(9.0)}; invoke(t163822, NM(126), SITE(102145), t163823, uint32_t(2)); }); }), made(SHAPE(181), {TX(1077)})}; invoke(t163820, NM(1131), SITE(102146), t163821, uint32_t(3)); }); })});
}
} }
(void)({ const Value t163824 = ({ 0.0; undefined; }); set(a2_70333, NM(84), t163824, SITE(102147)); t163824; });
}
}
(void)(co_await Each{({ const Value t163825 = a2_70333; ({ const Value t163826[] = {get(get(self, NM(124), SITE(102148)), NM(473), SITE(102149)), add(get(G.IN_2056, NM(158), SITE(102150)), Value(0.1)), made(SHAPE(1752), {Value(true)})}; invoke(t163825, NM(1127), SITE(102151), t163826, uint32_t(3)); }); })});
(void)({ const bool t163827 = true; set(a2_70333, NM(1135), Value(t163827), SITE(102152)); t163827; });
}
} }
co_return undefined;
}
Value w11179(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11179(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// top2 61928
Value w11186(const Call& c) { Globals& G = *now_; (void)c;     Value K2_70369 = c[0]; Value T6_70370 = c[1]; Value q2_70371 = c[2]; 
return (less(get(K2_70369, NM(613), SITE(102219)), Value(0.3), 1) ? ({ const Value t163923 = K2_70369; ({ const Value t163924[] = {({ const Value t163925 = T6_70370; ({ const Value t163926[] = {q2_70371}; invoke(t163925, NM(876), SITE(102214), t163926, uint32_t(1)); }); }), ({ const Value t163927 = T6_70370; ({ const Value t163928[] = {G.SNOW_2063}; invoke(t163927, NM(876), SITE(102215), t163928, uint32_t(1)); }); }), Value(Jmin(1.0, (num(get(K2_70369, NM(613), SITE(102216))) * 1.3)))}; invoke(t163923, NM(556), SITE(102217), t163924, uint32_t(3)); }); }) : ({ const Value t163929 = T6_70370; ({ const Value t163930[] = {q2_70371}; invoke(t163929, NM(876), SITE(102218), t163930, uint32_t(1)); }); }));
}
// old 62247
Value w11215(const Call& c) { Globals& G = *now_; (void)c;     Value K2_70572 = c[0]; Value i_70573 = c[1]; Value B14_70574 = c[2]; Value T6_70575 = c[3]; 
Value P15_70576 = get(T6_70575, NM(876), SITE(102504)); Value plaster_70577 = listed({Value(216.0), Value(203.0), Value(176.0)}); Value dark5_70578 = listed({Value(96.0), Value(76.0), Value(62.0)}); Value tile2_70579 = ({ const Value t164575[] = {K2_70572, T6_70575, listed({Value(88.0), Value(98.0), Value(108.0)})}; call(G.top2_2069, undefined, t164575, uint32_t(3)); });
(void)({ const Value t164576 = B14_70574; ({ const Value t164577[] = {Value(5.2), Value(0.0), Value(5.8), Value(3.3), ({ const Value t164578[] = {listed({Value(176.0), Value(168.0), Value(152.0)})}; call(P15_70576, undefined, t164578, uint32_t(1)); })}; invoke(t164576, NM(120), SITE(102505), t164577, uint32_t(5)); }); });
(void)({ const Value t164579 = B14_70574; ({ const Value t164580[] = {listed({listed({Value(4.9), Value(3.2)}), listed({Value(5.4), Value(4.2)}), listed({Value(10.8), Value(4.2)}), listed({Value(11.5), Value(3.2)})}), tile2_70579}; invoke(t164579, NM(581), SITE(102506), t164580, uint32_t(2)); }); });
(void)({ const Value t164581 = B14_70574; ({ const Value t164582[] = {Value(5.8), Value(0.0), Value(4.6), Value(2.7), ({ const Value t164583[] = {listed({Value(84.0), Value(88.0), Value(90.0)})}; call(P15_70576, undefined, t164583, uint32_t(1)); })}; invoke(t164581, NM(120), SITE(102507), t164582, uint32_t(5)); }); });
(void)({ const Value t164584 = B14_70574; ({ const Value t164585[] = {Value(6.1), Value(1.2), Value(0.5), Value(1.3), ({ const Value t164586[] = {listed({Value(172.0), Value(60.0), Value(50.0)})}; call(P15_70576, undefined, t164586, uint32_t(1)); }), Value(false)}; invoke(t164584, NM(120), SITE(102508), t164585, uint32_t(6)); }); });
{ double e_70580 = 0.0;
for (; (e_70580 < 3.0); (e_70580 = (e_70580 + 1.0))) {
(void)({ const Value t164588 = B14_70574; ({ const Value t164589[] = {Value(9.2), Value((0.1 + (e_70580 * 0.3))), Value(0.9), Value(0.28), ({ const Value t164590[] = {listed({Value(42.0), Value(44.0), Value(46.0)})}; call(P15_70576, undefined, t164590, uint32_t(1)); })}; invoke(t164588, NM(120), SITE(102509), t164589, uint32_t(5)); }); });
} }
(void)({ const Value t164591 = B14_70574; ({ const Value t164592[] = {Value((-5.2)), Value(0.0), Value(10.4), Value(6.1), ({ const Value t164593[] = {plaster_70577}; call(P15_70576, undefined, t164593, uint32_t(1)); })}; invoke(t164591, NM(120), SITE(102510), t164592, uint32_t(5)); }); });
(void)({ const Value t164594 = B14_70574; ({ const Value t164595[] = {listed({listed({Value((-6.2)), Value(5.9)}), listed({Value((-4.4)), Value(8.3)}), listed({Value(4.4), Value(8.3)}), listed({Value(6.2), Value(5.9)})}), tile2_70579}; invoke(t164594, NM(581), SITE(102511), t164595, uint32_t(2)); }); });
if (less(get(B14_70574, NM(302), SITE(102512)), Value(5.0), 1)) {
(void)({ const Value t164596 = B14_70574; ({ const Value t164597[] = {({ Arr* t164598 = array(4); t164598->push(listed({listed({Value((-5.8)), Value(6.5)}), listed({Value(5.8), Value(6.5)})})); t164598->push(listed({listed({Value((-5.3)), Value(7.1)}), listed({Value(5.3), Value(7.1)})})); t164598->push(listed({listed({Value((-4.8)), Value(7.7)}), listed({Value(4.8), Value(7.7)})})); spread(t164598, ({ const Value t164599[] = {Value(6.0), Value(8.2), Value((-4.2)), Value(4.2), Value(0.6)}; call(G.cols_2068, undefined, t164599, uint32_t(5)); })); Value{t164598}; }), Value(0.6), Value(0.35)}; invoke(t164596, NM(210), SITE(102513), t164597, uint32_t(3)); }); });
}
if (!truthy(get(T6_70575, NM(682), SITE(102514)))) {
(void)({ const Value t164600 = B14_70574; ({ const Value t164601[] = {Value((-4.7)), Value(8.2), Value(9.4), Value(0.3), tile2_70579}; invoke(t164600, NM(120), SITE(102515), t164601, uint32_t(5)); }); });
}
(void)({ const Value t164602 = T6_70575; ({ const Value t164603[] = {B14_70574}; invoke(t164602, NM(673), SITE(102516), t164603, uint32_t(1)); }); });
(void)({ const Value t164604 = B14_70574; ({ const Value t164605[] = {Value((-5.2)), Value(2.7), Value(10.4), Value(0.72), ({ const Value t164606[] = {listed({Value(238.0), Value(232.0), Value(214.0)})}; call(P15_70576, undefined, t164606, uint32_t(1)); })}; invoke(t164604, NM(120), SITE(102517), t164605, uint32_t(5)); }); });
(void)({ const Value t164607[] = {K2_70572, B14_70574, T6_70575, ({ const Value t164608[] = {i_70573}; call(G.larkOf_1315, undefined, t164608, uint32_t(1)); }), Value(0.0), Value(2.84), Value(0.5), listed({Value(58.0), Value(84.0), Value(110.0)})}; call(G.say2_2066, undefined, t164607, uint32_t(8)); });
{ double e_70581 = 0.0;
for (; (e_70581 < 3.0); (e_70581 = (e_70581 + 1.0))) {
{
double x_70582 = ((-4.6) + (e_70581 * 3.2));
(void)({ const Value t164610 = B14_70574; ({ const Value t164611[] = {Value(x_70582), Value(4.05), Value(2.7), Value(1.6), ({ const Value t164612[] = {K2_70572, T6_70575, ({ const Value t164613[] = {get(i_70573, NM(492), SITE(102518)), Value(e_70581)}; call(G.hash_268, undefined, t164613, uint32_t(2)); }), listed({Value(214.0), Value(204.0), Value(178.0)})}; call(G.lit4_2065, undefined, t164612, uint32_t(4)); })}; invoke(t164610, NM(120), SITE(102519), t164611, uint32_t(5)); }); });
(void)({ const Value t164614 = B14_70574; ({ const Value t164615[] = {({ Arr* t164616 = array(2); t164616->push(listed({listed({Value((x_70582 + 1.35)), Value(4.05)}), listed({Value((x_70582 + 1.35)), Value(5.65)})})); spread(t164616, (less(get(B14_70574, NM(302), SITE(102520)), Value(6.0), 1) ? listed({listed({listed({Value(x_70582), Value(4.6)}), listed({Value((x_70582 + 2.7)), Value(4.6)})}), listed({listed({Value(x_70582), Value(5.1)}), listed({Value((x_70582 + 2.7)), Value(5.1)})})}) : Value(array()))); Value{t164616}; }), Value(0.9), Value(0.8), dark5_70578}; invoke(t164614, NM(210), SITE(102521), t164615, uint32_t(4)); }); });
}
} }
(void)({ const Value t164617 = B14_70574; ({ const Value t164618[] = {Value((-5.4)), Value(3.45), Value(10.8), Value(0.16), ({ const Value t164619[] = {dark5_70578}; call(P15_70576, undefined, t164619, uint32_t(1)); })}; invoke(t164617, NM(120), SITE(102522), t164618, uint32_t(5)); }); });
(void)({ const Value t164620 = B14_70574; ({ const Value t164621[] = {({ Arr* t164622 = array(2); spread(t164622, ({ const Value t164623[] = {Value(3.6), Value(4.4), Value((-5.2)), Value(5.2), Value(0.32)}; call(G.cols_2068, undefined, t164623, uint32_t(5)); })); t164622->push(listed({listed({Value((-5.4)), Value(4.4)}), listed({Value(5.4), Value(4.4)})})); Value{t164622}; }), Value(Jmax(0.8, (0.05 * num(get(B14_70574, NM(302), SITE(102523)))))), Value(1.0), dark5_70578}; invoke(t164620, NM(210), SITE(102524), t164621, uint32_t(4)); }); });
if ((less(get(get(K2_70572, NM(207), SITE(102525)), NM(576), SITE(102526)), Value(0.3), 1) && !truthy(get(K2_70572, NM(754), SITE(102527))))) {
for (Walk t164624(listed({listed({Value((-4.2)), listed({Value(236.0), Value(236.0), Value(230.0)})}), listed({Value((-2.5)), listed({Value(196.0), Value(116.0), Value(118.0)})}), listed({Value(1.4), listed({Value(140.0), Value(168.0), Value(190.0)})})})); t164624.next();) { const Value t164625 = listOf(t164624.now()); Value x_70583 = element(t164625, 0.0); Value q2_70584 = element(t164625, 1.0);
{
(void)({ const Value t164626 = B14_70574; ({ const Value t164627[] = {x_70583, Value(3.72), Value(1.35), Value(0.82), ({ const Value t164628[] = {q2_70584}; call(P15_70576, undefined, t164628, uint32_t(1)); })}; invoke(t164626, NM(120), SITE(102528), t164627, uint32_t(5)); }); });
(void)({ const Value t164629 = B14_70574; ({ const Value t164630[] = {listed({listed({listed({add(x_70583, Value(0.45)), Value(3.72)}), listed({add(x_70583, Value(0.45)), Value(4.54)})}), listed({listed({add(x_70583, Value(0.9)), Value(3.72)}), listed({add(x_70583, Value(0.9)), Value(4.54)})})}), Value(0.5), Value(0.3)}; invoke(t164629, NM(210), SITE(102529), t164630, uint32_t(3)); }); });
}
}
}
{ double e_70585 = 0.0;
for (; (e_70585 < 4.0); (e_70585 = (e_70585 + 1.0))) {
{
double x_70586 = ((-7.6) + (e_70585 * 0.58));
(void)({ const Value t164632 = B14_70574; ({ const Value t164633[] = {Value(x_70586), Value(0.0), Value(0.42), Value(0.34), ({ const Value t164634[] = {listed({Value(150.0), Value(92.0), Value(66.0)})}; call(P15_70576, undefined, t164634, uint32_t(1)); })}; invoke(t164632, NM(120), SITE(102530), t164633, uint32_t(5)); }); });
{ double g_70587 = 0.0;
for (; (g_70587 < 3.0); (g_70587 = (g_70587 + 1.0))) {
(void)({ const Value t164636 = B14_70574; ({ const Value t164637[] = {Value(((x_70586 + 0.08) + (g_70587 * 0.13))), Value((0.5 + (0.1 * double(i32(g_70587) & i32(1.0))))), Value(0.13), ({ const Value t164638[] = {(truthy(double(i32(e_70585) & i32(1.0))) ? listed({Value(226.0), Value(188.0), Value(72.0)}) : (truthy(double(i32(g_70587) & i32(1.0))) ? listed({Value(104.0), Value(132.0), Value(78.0)}) : listed({Value(214.0), Value(140.0), Value(160.0)})))}; call(P15_70576, undefined, t164638, uint32_t(1)); })}; invoke(t164636, NM(349), SITE(102531), t164637, uint32_t(4)); }); });
} }
}
} }
if (!truthy(get(T6_70575, NM(682), SITE(102532)))) {
{
(void)({ const Value t164639 = B14_70574; ({ const Value t164640[] = {Value((-10.4)), Value(0.0), Value(1.5), Value(0.1), ({ const Value t164641[] = {dark5_70578}; call(P15_70576, undefined, t164641, uint32_t(1)); }), Value(false)}; invoke(t164639, NM(120), SITE(102533), t164640, uint32_t(6)); }); });
(void)({ const Value t164642 = B14_70574; ({ const Value t164643[] = {Value((-10.6)), Value(0.4), Value(1.9), Value(0.1), ({ const Value t164644[] = {listed({Value(140.0), Value(104.0), Value(74.0)})}; call(P15_70576, undefined, t164644, uint32_t(1)); })}; invoke(t164642, NM(120), SITE(102534), t164643, uint32_t(5)); }); });
(void)({ const Value t164645 = B14_70574; ({ const Value t164646[] = {listed({listed({listed({Value((-10.4)), Value(0.0)}), listed({Value((-10.4)), Value(0.4)})}), listed({listed({Value((-8.9)), Value(0.0)}), listed({Value((-8.9)), Value(0.4)})})}), Value(1.4), Value(1.0), dark5_70578}; invoke(t164645, NM(210), SITE(102535), t164646, uint32_t(4)); }); });
(void)({ const Value t164647 = B14_70574; ({ const Value t164648[] = {Value(12.3), Value(0.24), Value(0.24), ({ const Value t164649[] = {listed({Value(40.0), Value(42.0), Value(44.0)})}; call(P15_70576, undefined, t164649, uint32_t(1)); })}; invoke(t164647, NM(349), SITE(102536), t164648, uint32_t(4)); }); });
(void)({ const Value t164650 = B14_70574; ({ const Value t164651[] = {Value(13.1), Value(0.15), Value(0.15), ({ const Value t164652[] = {listed({Value(40.0), Value(42.0), Value(44.0)})}; call(P15_70576, undefined, t164652, uint32_t(1)); })}; invoke(t164650, NM(349), SITE(102537), t164651, uint32_t(4)); }); });
(void)({ const Value t164653 = B14_70574; ({ const Value t164654[] = {listed({listed({listed({Value(12.3), Value(0.24)}), listed({Value(12.3), Value(0.72)}), listed({Value(12.1), Value(0.78)})}), listed({listed({Value(12.3), Value(0.5)}), listed({Value(13.0), Value(0.34)}), listed({Value(13.1), Value(0.15)})})}), Value(1.8), Value(1.0), listed({Value(196.0), Value(60.0), Value(52.0)})}; invoke(t164653, NM(210), SITE(102538), t164654, uint32_t(4)); }); });
}
}
return undefined;
}
// function 62756
Value w11237(const Call& c) { Globals& G = *now_; (void)c;   const Value front7_70681 = c.fn->held_()[0]; const Value id_70679 = c.fn->held_()[1]; const Value i_70680 = c.fn->held_()[2];  Value x_70683 = c[0]; 
if (truthy(front7_70681)) {
return ({ const Value t164909 = element(G.AHEAD_2092, id_70679); !t164909.none() ? t164909 : Value(5.35); });
}
if (equal(id_70679, TX(493))) {
{
Value k_70684 = ({ const Value t164910[] = {get(i_70680, NM(650), SITE(102668)), get(i_70680, NM(741), SITE(102669))}; call(G.pumpsOf_989, undefined, t164910, uint32_t(2)); });
if (!equal(k_70684, TX(1102))) {
return Value((equal(k_70684, TX(179)) ? 6.0 : 5.75));
}
double n3_70685 = 0.0;
while (((n3_70685 < 3.0) && less(x_70683, element(({ Value t164911 = G.THATCH3_2091; element(t164911, (n3_70685 + 1.0)); }), 0.0), 1))) {
(n3_70685 = (n3_70685 + 1.0));
}
const Value t164913 = listOf(({ Value t164912 = G.THATCH3_2091; element(t164912, n3_70685); })); Value a2_70686 = element(t164913, 0.0); Value h4_70687 = element(t164913, 1.0); const Value t164915 = listOf(({ Value t164914 = G.THATCH3_2091; element(t164914, (n3_70685 + 1.0)); })); Value b_70688 = element(t164915, 0.0); Value j_70689 = element(t164915, 1.0);
return Value((num(add(h4_70687, Value(({ double t164917 = ({ double t164916 = (num(j_70689) - num(h4_70687)); (t164916 * (num(x_70683) - num(a2_70686))); }); (t164917 / (num(b_70688) - num(a2_70686))); })))) - 0.08));
}
}
return ({ const Value t164920 = element(G.TOPS2_2089, id_70679); !t164920.none() ? t164920 : (equal(get(i_70680, NM(256), SITE(102672)), TX(636)) ? Value((5.25 + (num(x_70683) * 0.0136))) : ({ const Value t164919 = ({ Value t164918 = G.OWN3_2090; element(t164918, get(i_70680, NM(256), SITE(102670))); }); !t164919.none() ? t164919 : get(G.OWN3_2090, NM(779), SITE(102671)); })); });
}
// capOf 63199
Value w11294(const Call& c) { (void)c;     Value len3_70918 = c[0]; 
return (less(len3_70918, Value(2.7), 0) ? listed({Value(0.12), Value(0.55)}) : listed({Value(((-num(len3_70918)) * 0.3)), Value(0.0)}));
}
// function 63245
Value w11297(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_70921 = c.fn->held_()[0];  Value q2_70922 = c[0]; 
Value o_70923 = ({ const Value t165795 = K2_70921; ({ const Value t165796[] = {({ const Value t165797 = get(K2_70921, NM(207), SITE(103583)); ({ const Value t165798[] = {q2_70922}; invoke(t165797, NM(193), SITE(103584), t165798, uint32_t(1)); }); }), get(get(K2_70921, NM(207), SITE(103585)), NM(104), SITE(103586)), Value(0.12)}; invoke(t165795, NM(556), SITE(103587), t165796, uint32_t(3)); }); });
return (less(get(get(K2_70921, NM(207), SITE(103591)), NM(65), SITE(103592)), Value(0.01), 1) ? ({ const Value t165799 = K2_70921; ({ const Value t165800[] = {o_70923, ({ const Value t165801[] = {q2_70922}; call(G.lampOn_2081, undefined, t165801, uint32_t(1)); }), Value((0.3 * num(get(get(K2_70921, NM(207), SITE(103588)), NM(65), SITE(103589)))))}; invoke(t165799, NM(556), SITE(103590), t165800, uint32_t(3)); }); }) : o_70923);
}
// group4 66937
Value w11359(const Call& c) { (void)c;     Value S44_71106 = c[0]; Value who3_71107 = c[1]; Value n3_71108 = c[2]; Value t166581 = c[3]; if (t166581.undef()) t166581 = TX(13); Value from4_71109 = t166581; Value t166582 = c[4]; if (t166582.undef()) t166582 = Value(1.0); Value gap3_71110 = t166582; 
return ({ const Value t166583 = global(NM(122), SITE(104164)); ({ const Value t166584[] = {made(SHAPE(6), {n3_71108}), Value(function(w11360, "", 2, {S44_71106, who3_71107, from4_71109, gap3_71110}, 2))}; invoke(t166583, NM(123), SITE(104165), t166584, uint32_t(2)); }); });
}
// jet 71376
Value w11726(const Call& c) { (void)c;     Value c2_72629 = c[0]; Value x_72630 = c[1]; Value y_72631 = c[2]; Value m3_72632 = c[3]; Value d_72633 = c[4]; Value o_72634 = c[5]; 
double k_72635 = Jmax(num(m3_72632), 0.55);
(void)({ const Value t171710 = c2_72629; invoke(t171710, NM(35), SITE(108067), nullptr, uint32_t(0)); });
(void)({ const Value t171711 = c2_72629; ({ const Value t171712[] = {x_72630, y_72631}; invoke(t171711, NM(187), SITE(108068), t171712, uint32_t(2)); }); });
(void)({ const Value t171713 = c2_72629; ({ const Value t171714[] = {Value((num(d_72633) * k_72635)), Value(k_72635)}; invoke(t171713, NM(188), SITE(108069), t171714, uint32_t(2)); }); });
(void)({ const Value t171717 = ({ const Value t171715 = o_72634; ({ const Value t171716[] = {listed({Value(96.0), Value(104.0), Value(112.0)})}; invoke(t171715, NM(178), SITE(108070), t171716, uint32_t(1)); }); }); set(c2_72629, NM(27), t171717, SITE(108071)); t171717; });
(void)({ const Value t171718 = c2_72629; invoke(t171718, NM(119), SITE(108072), nullptr, uint32_t(0)); });
(void)({ const Value t171719 = c2_72629; ({ const Value t171720[] = {Value(8.0), Value(0.0)}; invoke(t171719, NM(326), SITE(108073), t171720, uint32_t(2)); }); });
(void)({ const Value t171721 = c2_72629; ({ const Value t171722[] = {Value(5.5), Value((-0.6)), Value(4.6), Value((-0.65))}; invoke(t171721, NM(327), SITE(108074), t171722, uint32_t(4)); }); });
(void)({ const Value t171723 = c2_72629; ({ const Value t171724[] = {Value(3.4), Value((-1.5)), Value(1.9), Value((-0.85))}; invoke(t171723, NM(327), SITE(108075), t171724, uint32_t(4)); }); });
(void)({ const Value t171725 = c2_72629; ({ const Value t171726[] = {Value((-3.6)), Value((-0.8))}; invoke(t171725, NM(276), SITE(108076), t171726, uint32_t(2)); }); });
(void)({ const Value t171727 = c2_72629; ({ const Value t171728[] = {Value((-5.9)), Value((-3.1))}; invoke(t171727, NM(276), SITE(108077), t171728, uint32_t(2)); }); });
(void)({ const Value t171729 = c2_72629; ({ const Value t171730[] = {Value((-7.2)), Value((-3.1))}; invoke(t171729, NM(276), SITE(108078), t171730, uint32_t(2)); }); });
(void)({ const Value t171731 = c2_72629; ({ const Value t171732[] = {Value((-6.6)), Value((-0.6))}; invoke(t171731, NM(276), SITE(108079), t171732, uint32_t(2)); }); });
(void)({ const Value t171733 = c2_72629; ({ const Value t171734[] = {Value((-7.4)), Value((-0.5))}; invoke(t171733, NM(276), SITE(108080), t171734, uint32_t(2)); }); });
(void)({ const Value t171735 = c2_72629; ({ const Value t171736[] = {Value((-7.4)), Value(0.4)}; invoke(t171735, NM(276), SITE(108081), t171736, uint32_t(2)); }); });
(void)({ const Value t171737 = c2_72629; ({ const Value t171738[] = {Value((-1.0)), Value(0.9)}; invoke(t171737, NM(276), SITE(108082), t171738, uint32_t(2)); }); });
(void)({ const Value t171739 = c2_72629; ({ const Value t171740[] = {Value(2.6), Value(0.85)}; invoke(t171739, NM(276), SITE(108083), t171740, uint32_t(2)); }); });
(void)({ const Value t171741 = c2_72629; ({ const Value t171742[] = {Value(3.1), Value(0.4)}; invoke(t171741, NM(276), SITE(108084), t171742, uint32_t(2)); }); });
(void)({ const Value t171743 = c2_72629; invoke(t171743, NM(277), SITE(108085), nullptr, uint32_t(0)); });
(void)({ const Value t171744 = c2_72629; invoke(t171744, NM(204), SITE(108086), nullptr, uint32_t(0)); });
(void)({ const Value t171747 = ({ const Value t171745 = o_72634; ({ const Value t171746[] = {listed({Value(52.0), Value(60.0), Value(68.0)})}; invoke(t171745, NM(178), SITE(108087), t171746, uint32_t(1)); }); }); set(c2_72629, NM(27), t171747, SITE(108088)); t171747; });
(void)({ const Value t171748 = c2_72629; invoke(t171748, NM(119), SITE(108089), nullptr, uint32_t(0)); });
(void)({ const Value t171749 = c2_72629; ({ const Value t171750[] = {Value(4.5), Value((-0.68))}; invoke(t171749, NM(326), SITE(108090), t171750, uint32_t(2)); }); });
(void)({ const Value t171751 = c2_72629; ({ const Value t171752[] = {Value(3.4), Value((-1.4)), Value(2.2), Value((-0.9))}; invoke(t171751, NM(327), SITE(108091), t171752, uint32_t(4)); }); });
(void)({ const Value t171753 = c2_72629; invoke(t171753, NM(277), SITE(108092), nullptr, uint32_t(0)); });
(void)({ const Value t171754 = c2_72629; invoke(t171754, NM(204), SITE(108093), nullptr, uint32_t(0)); });
(void)({ const Value t171755 = c2_72629; invoke(t171755, NM(119), SITE(108094), nullptr, uint32_t(0)); });
(void)({ const Value t171756 = c2_72629; ({ const Value t171757[] = {Value(1.4), Value(0.1)}; invoke(t171756, NM(326), SITE(108095), t171757, uint32_t(2)); }); });
(void)({ const Value t171758 = c2_72629; ({ const Value t171759[] = {Value((-3.6)), Value(0.28)}; invoke(t171758, NM(276), SITE(108096), t171759, uint32_t(2)); }); });
(void)({ const Value t171760 = c2_72629; ({ const Value t171761[] = {Value((-3.8)), Value(0.1)}; invoke(t171760, NM(276), SITE(108097), t171761, uint32_t(2)); }); });
(void)({ const Value t171762 = c2_72629; invoke(t171762, NM(277), SITE(108098), nullptr, uint32_t(0)); });
(void)({ const Value t171763 = c2_72629; invoke(t171763, NM(204), SITE(108099), nullptr, uint32_t(0)); });
(void)({ const Value t171764 = c2_72629; invoke(t171764, NM(40), SITE(108100), nullptr, uint32_t(0)); });
return undefined;
}
// brick 72581
Value w11792(const Call& c) { Globals& G = *now_; (void)c;      
return G.brick_2466;
}
// garden 75982
Value w12048(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_74183 = c[0]; Value y_74184 = c[1]; Value x_74185 = c[2]; Value m3_74186 = c[3]; 
const Value t175430 = K2_74183; needObject(t175430); Value c2_74187 = get(t175430, NM(186), SITE(110766)); Value here3_74188 = get(t175430, NM(501), SITE(110767)); Value L5_74189 = get(t175430, NM(207), SITE(110768)); Value time_74190 = get(t175430, NM(502), SITE(110769)); Value q2_74191 = ({ const Value t175433 = get(self, NM(806), SITE(110770)); truthy(t175433) ? t175433 : ({ const Value t175431 = self; ({ const Value t175432[] = {here3_74188}; invoke(t175431, NM(777), SITE(110771), t175432, uint32_t(1)); }); }); }); Value P15_74192 = Value(function(w12049, "P15", 2, {K2_74183, y_74184, self}, 2)); Value at19_74193 = Value(function(w12050, "at19", 1, {K2_74183, y_74184, self}, 2)); Value h4_74194 = get(y_74184, NM(140), SITE(110772)); Value st6_74195 = get(q2_74191, NM(268), SITE(110773)); bool west_74196 = equal(get(y_74184, NM(124), SITE(110774)), TX(1796)); bool plain12_74197 = (!equal(get(y_74184, NM(124), SITE(110775)), TX(49)) && !west_74196); double blow3_74198 = ({ double t175435 = (less(get(here3_74188, NM(578), SITE(110776)), Value(0.0), 1) ? (-1.0) : 1.0); (t175435 * num(({ const Value t175434[] = {Value((std::fabs(num(get(here3_74188, NM(578), SITE(110777)))) / 14.0))}; call(G.clamp4_264, undefined, t175434, uint32_t(1)); }))); });
(void)({ const Value t175437 = ({ const Value t175436 = TX(225); set(c2_74187, NM(325), t175436, SITE(110778)); t175436; }); set(c2_74187, NM(303), t175437, SITE(110779)); t175437; });
(void)({ const Value t175438 = get(K2_74183, NM(190), SITE(110780)); set(c2_74187, NM(289), t175438, SITE(110781)); t175438; });
Value wh_74201 = ({ const Value t175439[] = {get(here3_74188, NM(1063), SITE(110782)), Value(0.2), Value(0.5)}; call(G.ease_267, undefined, t175439, uint32_t(3)); }); bool white2_74202 = less(wh_74201, Value(0.02), 1); Value snow2_74203 = ({ const Value t175440[] = {listed({Value(220.0), Value(227.0), Value(234.0)}), wh_74201}; call(P15_74192, undefined, t175440, uint32_t(2)); });
if (!plain12_74197) {
(void)f12051(Value((west_74196 ? (-7.0) : (-5.6))), Value(function(w12053, "", 0, {P15_74192, Value(west_74196), h4_74194, c2_74187, Value(white2_74202), snow2_74203, L5_74189, K2_74183}, 2)), undefined, c2_74187, x_74185, m3_74186, at19_74193);
}
(void)f12051(Value(0.0), Value(function(w12054, "", 0, {c2_74187, Value(blow3_74198), wh_74201, q2_74191, L5_74189, h4_74194, time_74190, P15_74192, K2_74183, st6_74195, self}, 2)), undefined, c2_74187, x_74185, m3_74186, at19_74193);
if (plain12_74197) {
return undefined;
}
Value fallen_74204 = ({ const Value t175441[] = {st6_74195, Value(0.26), Value(0.4)}; call(G.ease_267, undefined, t175441, uint32_t(3)); }); double side8_74205 = ((blow3_74198 < 0.0) ? 1.0 : (-1.0));
{
for (Walk t175442(listed({Value(5.2), Value(7.4)})); t175442.next();) { Value X_74225 = t175442.now();
(void)({ Value t175444 = Value(function(w12055, "", 0, {st6_74195, h4_74194, X_74225, c2_74187, Value(side8_74205), P15_74192, self}, 2)); f12051(X_74225, t175444, Value(({ double t175443 = (1.0 - num(wh_74201)); (t175443 * f12052(0.55, 0.62, undefined, st6_74195)); })), c2_74187, x_74185, m3_74186, at19_74193); });
}
}
(void)f12051(Value(6.3), Value(function(w12056, "", 0, {P15_74192, c2_74187, Value(side8_74205), fallen_74204, st6_74195, Value(white2_74202), snow2_74203}, 2)), undefined, c2_74187, x_74185, m3_74186, at19_74193);
(void)({ Value t175447 = Value(function(w12057, "", 0, {c2_74187, here3_74188, L5_74189, st6_74195, P15_74192, h4_74194}, 2)); f12051(Value(6.3), t175447, Value(({ double t175446 = ({ double t175445 = (1.0 - num(wh_74201)); (t175445 * f12052(0.26, 0.34, undefined, st6_74195)); }); (t175446 * f12052(0.35, 0.6, get(q2_74191, NM(489), SITE(110783)), st6_74195)); })), c2_74187, x_74185, m3_74186, at19_74193); });
(void)f12051(Value(3.8), Value(function(w12058, "", 0, {Value(west_74196), c2_74187, Value(blow3_74198), time_74190, P15_74192, here3_74188, self}, 2)), undefined, c2_74187, x_74185, m3_74186, at19_74193);
(void)({ Value t175448 = Value(function(w12059, "", 0, {c2_74187, Value(side8_74205), st6_74195, P15_74192, Value(white2_74202), snow2_74203, self}, 2)); f12051(Value((west_74196 ? (-11.2) : (-8.1))), t175448, Value(f12052(0.44, 0.5, undefined, st6_74195)), c2_74187, x_74185, m3_74186, at19_74193); });
if (less(({ const Value t175449[] = {Value(5.0)}; call(h4_74194, undefined, t175449, uint32_t(1)); }), Value(0.45), 0)) {
(void)({ Value t175450 = Value(function(w12060, "", 0, {c2_74187, Value(side8_74205), st6_74195, time_74190, P15_74192, snow2_74203}, 2)); f12051(Value(11.0), t175450, Value(f12052(0.5, 0.56, undefined, st6_74195)), c2_74187, x_74185, m3_74186, at19_74193); });
}
if (less(({ const Value t175451[] = {Value(6.0)}; call(h4_74194, undefined, t175451, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ Value t175453 = Value(function(w12061, "", 0, {c2_74187, P15_74192, h4_74194, self}, 2)); f12051(Value(9.4), t175453, ({ const Value t175452[] = {get(here3_74188, NM(2910), SITE(110784)), Value(1.4), Value(2.4)}; call(G.ease_267, undefined, t175452, uint32_t(3)); }), c2_74187, x_74185, m3_74186, at19_74193); });
}
return undefined;
}
// lamps 76304
Value w12071(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_74282 = c[0]; Value o_74283 = c[1]; Value z_74284 = c[2]; 
const Value t175904 = K2_74282; needObject(t175904); Value c2_74285 = get(t175904, NM(186), SITE(111094)); Value here3_74286 = get(t175904, NM(501), SITE(111095)); Value time_74287 = get(t175904, NM(502), SITE(111096)); Value css12_74288 = get(t175904, NM(555), SITE(111097)); double m3_74289 = ({ Value t175905 = get(K2_74282, NM(116), SITE(111098)); (num(t175905) / num(add(z_74284, get(K2_74282, NM(587), SITE(111099))))); }); Value x_74290 = ({ const Value t175906 = K2_74282; ({ const Value t175907[] = {get(o_74283, NM(103), SITE(111100)), z_74284}; invoke(t175906, NM(592), SITE(111101), t175907, uint32_t(2)); }); }); double W9_74291 = (num(({ const Value t175908 = get(o_74283, NM(85), SITE(111102)); truthy(t175908) ? t175908 : Value(4.0); })) * m3_74289);
if ((less(x_74290, Value((num(get(get(K2_74282, NM(476), SITE(111103)), NM(7), SITE(111104))) - W9_74291)), 0) || less(x_74290, add(get(K2_74282, NM(595), SITE(111105)), Value(W9_74291)), 1))) {
return undefined;
}
Value H7_74292 = get(get(self, NM(4), SITE(111106)), NM(42), SITE(111107)); Value y_74293 = ({ const Value t175909 = K2_74282; ({ const Value t175910[] = {({ const Value t175911[] = {get(o_74283, NM(103), SITE(111108))}; call(H7_74292, undefined, t175911, uint32_t(1)); }), z_74284}; invoke(t175909, NM(593), SITE(111109), t175910, uint32_t(2)); }); }); Value g_74294 = ({ const Value t175912 = get(self, NM(296), SITE(111110)); ({ const Value t175913[] = {o_74283}; invoke(t175912, NM(228), SITE(111111), t175913, uint32_t(1)); }); });
if (!truthy(g_74294)) {
return undefined;
}
(void)({ const Value t175914 = c2_74285; invoke(t175914, NM(35), SITE(111112), nullptr, uint32_t(0)); });
(void)({ const Value t175915 = c2_74285; ({ const Value t175916[] = {x_74290, y_74293}; invoke(t175915, NM(187), SITE(111113), t175916, uint32_t(2)); }); });
(void)({ const Value t175917 = c2_74285; ({ const Value t175918[] = {Value((-std::atan((({ Value t175921 = ({ const Value t175919[] = {add(get(o_74283, NM(103), SITE(111114)), Value(1.0))}; call(H7_74292, undefined, t175919, uint32_t(1)); }); (num(t175921) - num(({ const Value t175920[] = {Value((num(get(o_74283, NM(103), SITE(111115))) - 1.0))}; call(H7_74292, undefined, t175920, uint32_t(1)); }))); }) / 2.0))))}; invoke(t175917, NM(279), SITE(111116), t175918, uint32_t(1)); }); });
(void)({ const Value t175922 = c2_74285; ({ const Value t175923[] = {get(o_74283, NM(370), SITE(111117)), Value(1.0)}; invoke(t175922, NM(188), SITE(111118), t175923, uint32_t(2)); }); });
Value id_74295 = ({ const Value t175924 = get(o_74283, NM(80), SITE(111119)); !t175924.none() ? t175924 : Value(double(i32((num(get(o_74283, NM(85), SITE(111120))) * 100.0)) | i32(0.0))); });
if (truthy(get(g_74294, NM(4), SITE(111121)))) {
(void)({ const Value t175925 = self; ({ const Value t175926[] = {K2_74282, get(g_74294, NM(4), SITE(111122)), Value(m3_74289), Value((0.5 + (0.5 * std::sin(({ Value t175929 = ({ const Value t175927 = self; ({ const Value t175928[] = {here3_74286, id_74295}; invoke(t175927, NM(1039), SITE(111123), t175928, uint32_t(2)); }); }); (num(t175929) * G.TAU27_2380); }))))), Value(({ Value t175934 = ({ const Value t175930[] = {get(here3_74286, NM(489), SITE(111124)), Value(0.03), Value(0.1)}; call(G.ease_267, undefined, t175930, uint32_t(3)); }); Jmax(num(t175934), ({ Value t175933 = ({ const Value t175931[] = {get(here3_74286, NM(754), SITE(111125)), Value(0.4), Value(0.7)}; call(G.ease_267, undefined, t175931, uint32_t(3)); }); (num(t175933) * num(({ const Value t175932[] = {get(o_74283, NM(296), SITE(111126)), Value(8.0), Value(16.0)}; call(G.ease_267, undefined, t175932, uint32_t(3)); }))); })); }))}; invoke(t175925, NM(3221), SITE(111127), t175926, uint32_t(5)); }); });
}
if ((less(get(here3_74286, NM(531), SITE(111128)), Value(420.0), 0) && less(({ const Value t175935[] = {id_74295, Value(71.0)}; call(G.hash_268, undefined, t175935, uint32_t(2)); }), Value(0.85), 0))) {
{
double near15_74296 = (1.0 - num(({ const Value t175936[] = {get(here3_74286, NM(531), SITE(111129)), Value(160.0), Value(420.0)}; call(G.ease_267, undefined, t175936, uint32_t(3)); }))); double r4_74297 = Jmax(2.2, (0.16 * m3_74289));
if (truthy(get(g_74294, NM(61), SITE(111130)))) {
{
(void)({ const Value t175937 = get(self, NM(296), SITE(111131)); ({ const Value t175938[] = {c2_74285, Value((num(element(get(g_74294, NM(61), SITE(111132)), 0.0)) * m3_74289)), Value(((-num(element(get(g_74294, NM(61), SITE(111133)), 1.0))) * m3_74289)), Value(((1.5 * m3_74289) * (0.5 + (0.5 * near15_74296)))), Value(((1.1 * m3_74289) * (0.5 + (0.5 * near15_74296)))), get(K2_74282, NM(1445), SITE(111134)), Value((0.8 * near15_74296))}; invoke(t175937, NM(211), SITE(111135), t175938, uint32_t(7)); }); });
(void)({ const Value t175941 = ({ const Value t175939[] = {listed({Value(255.0), Value(62.0), Value(48.0)}), ({ const Value t175940[] = {Value(near15_74296), Value(0.0), Value(0.3)}; call(G.ease_267, undefined, t175940, uint32_t(3)); })}; call(css12_74288, undefined, t175939, uint32_t(2)); }); set(c2_74285, NM(27), t175941, SITE(111136)); t175941; });
(void)({ const Value t175942 = c2_74285; ({ const Value t175943[] = {Value(((num(element(get(g_74294, NM(61), SITE(111137)), 0.0)) * m3_74289) - (r4_74297 * 0.3))), Value((((-num(element(get(g_74294, NM(61), SITE(111138)), 1.0))) * m3_74289) - (r4_74297 * 0.4))), Value((r4_74297 * 0.8)), Value((r4_74297 * 0.8))}; invoke(t175942, NM(46), SITE(111139), t175943, uint32_t(4)); }); });
}
}
if (truthy(get(g_74294, NM(116), SITE(111140)))) {
{
(void)({ const Value t175944 = get(self, NM(296), SITE(111141)); ({ const Value t175945[] = {c2_74285, Value((num(add(element(get(g_74294, NM(116), SITE(111142)), 0.0), Value(0.9))) * m3_74289)), Value(((-0.32) * m3_74289)), Value((2.2 * m3_74289)), Value((0.5 * m3_74289)), get(K2_74282, NM(1443), SITE(111143)), Value((0.34 * near15_74296))}; invoke(t175944, NM(211), SITE(111144), t175945, uint32_t(7)); }); });
(void)({ const Value t175948 = ({ const Value t175946[] = {get(K2_74282, NM(1443), SITE(111145)), Value((0.95 * num(({ const Value t175947[] = {Value(near15_74296), Value(0.0), Value(0.3)}; call(G.ease_267, undefined, t175947, uint32_t(3)); }))))}; call(css12_74288, undefined, t175946, uint32_t(2)); }); set(c2_74285, NM(27), t175948, SITE(111146)); t175948; });
(void)({ const Value t175949 = c2_74285; ({ const Value t175950[] = {Value(((num(element(get(g_74294, NM(116), SITE(111147)), 0.0)) * m3_74289) - 1.6)), Value(((-0.38) * m3_74289)), Value(2.2), Value(1.8)}; invoke(t175949, NM(46), SITE(111148), t175950, uint32_t(4)); }); });
}
}
}
}
(void)({ const Value t175951 = c2_74285; invoke(t175951, NM(40), SITE(111149), nullptr, uint32_t(0)); });
return undefined;
}
// function 76898
Value w12128(const Call& c) { (void)c;   const Value R6_74633 = c.fn->held_()[0];  Value i_74690 = c[0]; 
return Value((num(element(get(R6_74633, NM(1502), SITE(111915)), i_74690)) - 0.7));
}
// function 77077
Value w12136(const Call& c) { (void)c; const Value self = c.fn->held_()[7];  const Value K2_74840 = c.fn->held_()[0]; const Value x_74874 = c.fn->held_()[1]; const Value o_74871 = c.fn->held_()[2]; const double m3_74873 = num(c.fn->held_()[3]); const Value PY_74848 = c.fn->held_()[4]; const Value world_74849 = c.fn->held_()[5]; const Value z_74872 = c.fn->held_()[6];   
return ({ const Value t177113 = self; ({ const Value t177114[] = {K2_74840, add(x_74874, Value(((({ Value t177115 = get(o_74871, NM(370), SITE(112170)); (num(t177115) * num(get(o_74871, NM(85), SITE(112171)))); }) * 0.46) * m3_74873))), Value((num(x_74874) - ((({ Value t177116 = get(o_74871, NM(370), SITE(112172)); (num(t177116) * num(get(o_74871, NM(85), SITE(112173)))); }) * 0.46) * m3_74873))), ({ const Value t177117[] = {({ const Value t177118 = world_74849; ({ const Value t177119[] = {get(o_74871, NM(103), SITE(112174))}; invoke(t177118, NM(42), SITE(112175), t177119, uint32_t(1)); }); }), z_74872}; call(PY_74848, undefined, t177117, uint32_t(2)); }), Value(m3_74873)}; invoke(t177113, NM(397), SITE(112176), t177114, uint32_t(5)); }); });
}
// boxstand 77728
Value w12190(const Call& c) { (void)c;     Value p_75481 = c[0]; Value h4_75482 = c[1]; 
(void)({ const Value t178030 = p_75481; ({ const Value t178031[] = {listed({listed({Value((-0.24)), Value(0.0)}), listed({Value(0.24), Value(0.0)}), listed({Value(0.17), h4_75482}), listed({Value((-0.17)), h4_75482})}), TX(12076)}; invoke(t178030, NM(124), SITE(112907), t178031, uint32_t(2)); }); });
(void)({ const Value t178032 = p_75481; ({ const Value t178033[] = {listed({listed({Value((-0.15)), Value(0.05)}), listed({Value(0.15), Value(0.05)}), listed({Value(0.1), Value((num(h4_75482) - 0.07))}), listed({Value((-0.1)), Value((num(h4_75482) - 0.07))})}), TX(12077), Value(0.0)}; invoke(t178032, NM(124), SITE(112908), t178033, uint32_t(3)); }); });
(void)({ const Value t178034 = p_75481; ({ const Value t178035[] = {Value((-0.19)), Value((num(h4_75482) - 0.025)), Value(0.38), Value(0.025), TX(652), Value(1.0), Value(0.008)}; invoke(t178034, NM(61), SITE(112909), t178035, uint32_t(7)); }); });
return undefined;
}
// hand7 78209
Value f12239(double u_75654, double l_75655, double w_75656, Value c2_75657, Value p_75648) { Globals& G = *now_; if (missing(c2_75657)) c2_75657 = G.INK4_2401; 
return ({ const Value t178679 = p_75648; ({ const Value t178680[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value((std::sin((u_75654 * G.TAU29_2397)) * l_75655)), Value((std::cos((u_75654 * G.TAU29_2397)) * l_75655))})}), c2_75657, Value(w_75656)}; invoke(t178679, NM(117), SITE(113253), t178680, uint32_t(3)); }); });
}
// function 78878
Value w12336(const Call& c) { (void)c;     Value p_75941 = c[0]; 
return Value(less(element(p_75941, 1.0), Value(0.55), 1));
}
// roll 79365
Value w12356(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value who3_75995 = c[0]; Value kind3_75996 = c[1]; Value X_75997 = c[2]; Value z_75998 = c[3]; Value v_75999 = c[4]; Value ds_76000 = c[5]; Value much2_76001 = c[6]; Value col_76002 = c[7]; Value dir_76003 = c[8]; Value t179365 = c[9]; if (t179365.undef()) t179365 = Value(1.0); Value soft9_76004 = t179365; 
Value rnd5_76005 = get(self, NM(1383), SITE(113600)); Value H7_76006 = element(G.HOW4_2528, kind3_75996); double a2_76007 = std::fabs(num(v_75999)); double q2_76008 = (num(({ const Value t179366[] = {Value(((a2_76007 - 3.0) / 16.0))}; call(G.clamp10_2523, undefined, t179366, uint32_t(1)); })) * num(much2_76001)); Value e_76009 = ({ const Value t179369 = ({ const Value t179367 = get(self, NM(3003), SITE(113601)); ({ const Value t179368[] = {who3_75995}; invoke(t179367, NM(75), SITE(113602), t179368, uint32_t(1)); }); }); truthy(t179369) ? t179369 : listed({call(rnd5_76005, undefined, nullptr, uint32_t(0)), call(rnd5_76005, undefined, nullptr, uint32_t(0))}); });
if ((q2_76008 <= 0.0)) {
return undefined;
}
(void)({ const Value t179370 = e_76009; const Value t179371 = Value(0.0); const Value t179372 = element(t179370, t179371); const Value t179373 = add(t179372, Value((((num(get(H7_76006, NM(899), SITE(113603))) * num(soft9_76004)) * num(ds_76000)) * q2_76008))); put(t179370, t179371, t179373); t179373; });
(void)({ const Value t179374 = e_76009; const Value t179375 = Value(1.0); const Value t179376 = element(t179374, t179375); const Value t179377 = add(t179376, Value(((num(get(H7_76006, NM(3242), SITE(113604))) * num(ds_76000)) * q2_76008))); put(t179374, t179375, t179377); t179377; });
(void)({ const Value t179378 = get(self, NM(3003), SITE(113605)); ({ const Value t179379[] = {who3_75995, e_76009}; invoke(t179378, NM(76), SITE(113606), t179379, uint32_t(2)); }); });
if (less(get(get(self, NM(3003), SITE(113607)), NM(111), SITE(113608)), Value(80.0), 1)) {
(void)({ const Value t179380 = get(self, NM(3003), SITE(113609)); invoke(t179380, NM(530), SITE(113610), nullptr, uint32_t(0)); });
}
Value put7_76010 = Value(function(w12357, "put7", 2, {kind3_75996, rnd5_76005, ds_76000, Value(a2_76007), H7_76006, X_75997, dir_76003, z_75998, v_75999, col_76002, self}, 2));
for (Walk t179381(listed({Value(0.0), Value(1.0)})); t179381.next();) { Value i_76018 = t179381.now();
{
double n3_76019 = 0.0;
while (less(element(e_76009, i_76018), Value(0.0), 1)) {
{
(void)({ const Value t179382 = e_76009; const Value t179383 = i_76018; const Value t179384 = element(t179382, t179383); const double t179385 = (num(t179384) - (0.06 - (1.02 * std::log((1.0 - (0.985 * num(call(rnd5_76005, undefined, nullptr, uint32_t(0))))))))); put(t179382, t179383, Value(t179385)); t179385; });
(n3_76019 = (n3_76019 + 1.0));
}
}
if (truthy(n3_76019)) {
(void)({ const Value t179386[] = {Value(equal(i_76018, Value(1.0))), Value(Jmin(n3_76019, 9.0))}; call(put7_76010, undefined, t179386, uint32_t(2)); });
}
}
}
return undefined;
}
// soilWet 79913
Value w12395(const Call& c) { (void)c;     Value w_76324 = c[0]; 
return Value(equal(get(get(w_76324, NM(104), SITE(114106)), NM(80), SITE(114107)), TX(509)));
}
// at19 81621
Value f12485(double i_76828, double d_76829, double n3_76825, double w_76826, Value s2_76822) { Globals& G = *now_; 
double u_76830 = (i_76828 / n3_76825); double y_76831 = (0.055 + (0.93 * Jpow(u_76830, 0.93)));
return listed({Value(((w_76826 * Jpow((1.0 - u_76830), 0.86)) * (0.78 + (0.44 * num(({ const Value t181084[] = {s2_76822, Value(i_76828), Value(d_76829)}; call(G.hash_268, undefined, t181084, uint32_t(3)); })))))), Value(y_76831)});
}
// woodbridge 87081
Value w12551(const Call& c) { Globals& G = *now_; (void)c;     Value K2_77235 = c[0]; Value i_77236 = c[1]; Value T6_77237 = c[2]; 
Value R6_77238 = ({ const Value t181980[] = {K2_77235}; call(G.river3_2693, undefined, t181980, uint32_t(1)); });
if (!truthy(R6_77238)) {
return undefined;
}
double z_77239 = 128.0;
if ((less(({ const Value t181981[] = {get(K2_77235, NM(500), SITE(115242)), Value((num(get(i_77236, NM(103), SITE(115243))) - 80.0))}; call(G.far3_1205, undefined, t181981, uint32_t(2)); }), Value(180.0), 0) || less(({ const Value t181982[] = {get(K2_77235, NM(500), SITE(115244)), add(get(i_77236, NM(103), SITE(115245)), Value(80.0))}; call(G.far3_1205, undefined, t181982, uint32_t(2)); }), Value(180.0), 0))) {
return undefined;
}
double m3_77240 = ({ Value t181983 = get(K2_77235, NM(116), SITE(115246)); (num(t181983) / num(add(Value(z_77239), get(K2_77235, NM(587), SITE(115247))))); }); Value P15_77241 = ({ const Value t181984[] = {K2_77235, ({ Obj* t181985 = object(4); copyInto(t181985, T6_77237); t181985->put(NM(477), ({ const Value t181986 = K2_77235; ({ const Value t181987[] = {get(i_77236, NM(103), SITE(115248)), Value(z_77239)}; invoke(t181986, NM(592), SITE(115249), t181987, uint32_t(2)); }); })); t181985->put(NM(8), ({ const Value t181988 = K2_77235; ({ const Value t181989[] = {get(R6_77238, NM(702), SITE(115250)), Value(z_77239)}; invoke(t181988, NM(593), SITE(115251), t181989, uint32_t(2)); }); })); t181985->put(NM(302), Value(m3_77240)); Value{t181985}; }), made(SHAPE(272), {Value((less(({ const Value t181990 = T6_77237; ({ const Value t181991[] = {Value(1.0)}; invoke(t181990, NM(61), SITE(115252), t181991, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit2_2704, undefined, t181984, uint32_t(3)); }); Value wood5_77242 = listed({Value(104.0), Value(78.0), Value(58.0)}); double l_77243 = 92.0;
Value st6_77244 = Value(array());
{ double e_77245 = 0.0;
for (; (e_77245 <= 16.0); (e_77245 = (e_77245 + 1.0))) {
{
double a2_77246 = ((-l_77243) + (((e_77245 * 2.0) * l_77243) / 16.0));
(void)({ const Value t181993 = st6_77244; ({ const Value t181994[] = {listed({listed({Value(a2_77246), Value((-1.0))}), listed({Value(a2_77246), Value(2.6)})}), listed({listed({Value((a2_77246 + 1.2)), Value((-1.0))}), listed({Value((a2_77246 + 1.2)), Value(2.6)})})}; invoke(t181993, NM(2), SITE(115253), t181994, uint32_t(2)); }); });
}
} }
(void)({ const Value t181995 = P15_77241; ({ const Value t181996[] = {st6_77244, listed({Value(84.0), Value(66.0), Value(52.0)}), Value(Jmax(1.2, (0.5 * m3_77240)))}; invoke(t181995, NM(210), SITE(115254), t181996, uint32_t(3)); }); });
for (Walk t181997(listed({Value((-1.0)), Value(1.0)})); t181997.next();) { Value d_77247 = t181997.now();
{
(void)({ const Value t181998 = P15_77241; ({ const Value t181999[] = {listed({listed({Value((num(d_77247) * (l_77243 - 2.0))), Value((-1.0))}), listed({Value((num(d_77247) * (l_77243 - 2.0))), Value(2.4)}), listed({Value((num(d_77247) * (l_77243 + 22.0))), Value(1.6)}), listed({Value((num(d_77247) * (l_77243 + 30.0))), Value((-1.0))})}), G.STONE2_2696}; invoke(t181998, NM(562), SITE(115255), t181999, uint32_t(2)); }); });
(void)({ const Value t182000 = P15_77241; ({ const Value t182001[] = {Value((num(d_77247) * (l_77243 + 9.0))), Value(1.8), Value(12.0), TX(225), add(Value(2.0), d_77247)}; invoke(t182000, NM(574), SITE(115256), t182001, uint32_t(5)); }); });
(void)({ const Value t182002 = P15_77241; ({ const Value t182003[] = {Value((num(d_77247) * (l_77243 + 18.0))), Value(1.4), Value(9.0), TX(225), Value(4.0)}; invoke(t182002, NM(574), SITE(115257), t182003, uint32_t(5)); }); });
}
}
(void)({ const Value t182004 = P15_77241; ({ const Value t182005[] = {Value((-l_77243)), Value(2.5), Value((2.0 * l_77243)), Value(1.3), wood5_77242}; invoke(t182004, NM(476), SITE(115258), t182005, uint32_t(5)); }); });
(void)({ const Value t182006 = P15_77241; ({ const Value t182007[] = {Value((-l_77243)), Value(3.8), Value((2.0 * l_77243)), Value(1.5), ({ const Value t182008 = K2_77235; ({ const Value t182009[] = {({ const Value t182010 = K2_77235; ({ const Value t182011[] = {({ const Value t182012 = get(K2_77235, NM(207), SITE(115259)); ({ const Value t182013[] = {listed({Value(60.0), Value(50.0), Value(44.0)})}; invoke(t182012, NM(193), SITE(115260), t182013, uint32_t(1)); }); }), G.WARM4_1157, Value((0.45 * num(({ const Value t182014 = get(K2_77235, NM(207), SITE(115261)); ({ const Value t182015[] = {Value(0.3), Value(1.0), Value((-4.0)), Value(1.0)}; invoke(t182014, NM(220), SITE(115262), t182015, uint32_t(4)); }); }))))}; invoke(t182010, NM(556), SITE(115263), t182011, uint32_t(3)); }); })}; invoke(t182008, NM(555), SITE(115264), t182009, uint32_t(1)); }); }), Value(false)}; invoke(t182006, NM(476), SITE(115265), t182007, uint32_t(6)); }); });
(void)({ const Value t182016 = P15_77241; ({ const Value t182017[] = {({ const Value t182018 = global(NM(122), SITE(115266)); ({ const Value t182019[] = {made(SHAPE(6), {Value(47.0)}), Value(function(w12552, "", 2, {Value(l_77243)}, 2))}; invoke(t182018, NM(123), SITE(115267), t182019, uint32_t(2)); }); }), wood5_77242, Value(1.0)}; invoke(t182016, NM(210), SITE(115268), t182017, uint32_t(3)); }); });
(void)({ const Value t182020 = P15_77241; ({ const Value t182021[] = {listed({listed({Value(((-l_77243) - 1.0)), Value(5.1)}), listed({Value(((-l_77243) + 0.6)), Value(7.9)}), listed({Value((l_77243 - 0.6)), Value(7.9)}), listed({Value((l_77243 + 1.0)), Value(5.1)})}), ({ const Value t182022 = P15_77241; ({ const Value t182023[] = {listed({Value(136.0), Value(84.0), Value(66.0)})}; invoke(t182022, NM(565), SITE(115269), t182023, uint32_t(1)); }); })}; invoke(t182020, NM(562), SITE(115270), t182021, uint32_t(2)); }); });
if ((less(get(K2_77235, NM(613), SITE(115271)), Value(0.3), 0) && less(get(K2_77235, NM(294), SITE(115272)), Value(0.5), 0))) {
{ double e_77250 = 0.0;
for (; (e_77250 < 46.0); (e_77250 = (e_77250 + 1.0))) {
(void)({ const Value t182025 = P15_77241; ({ const Value t182026[] = {Value((((-l_77243) + 1.0) + (e_77250 * 4.0))), Value(2.9), Value(2.4), Value(0.7), ({ Value t182027 = listed({listed({Value(196.0), Value(58.0), Value(60.0)}), listed({Value(214.0), Value(92.0), Value(122.0)})}); element(t182027, double(i32(e_77250) & i32(1.0))); }), Value(false)}; invoke(t182025, NM(476), SITE(115273), t182026, uint32_t(6)); }); });
} }
}
(void)({ const Value t182028 = P15_77241; ({ const Value t182029[] = {Value(20.0), Value((-1.0)), Value(11.0), Value(27.0), listed({Value(172.0), Value(162.0), Value(146.0)})}; invoke(t182028, NM(570), SITE(115274), t182029, uint32_t(5)); }); });
(void)({ const Value t182030 = P15_77241; ({ const Value t182031[] = {listed({listed({Value(18.6), Value(26.0)}), listed({Value(25.5), Value(39.0)}), listed({Value(32.4), Value(26.0)})}), ({ const Value t182032 = P15_77241; ({ const Value t182033[] = {listed({Value(136.0), Value(84.0), Value(66.0)})}; invoke(t182032, NM(565), SITE(115275), t182033, uint32_t(1)); }); })}; invoke(t182030, NM(562), SITE(115276), t182031, uint32_t(2)); }); });
(void)({ const Value t182034 = P15_77241; ({ const Value t182035[] = {Value(24.0), Value(9.0), Value(1.0), Value(3.0), Value(0.0), Value(5.6), Value(1.2), Value(1.8), get(i_77236, NM(492), SITE(115277))}; invoke(t182034, NM(569), SITE(115278), t182035, uint32_t(9)); }); });
(void)({ const Value t182036 = P15_77241; ({ const Value t182037[] = {listed({listed({Value(20.0), Value(0.0)}), listed({Value(20.0), Value(26.0)}), listed({Value(31.0), Value(26.0)}), listed({Value(31.0), Value(0.0)})}), Value(0.45), Value(0.1)}; invoke(t182036, NM(567), SITE(115279), t182037, uint32_t(3)); }); });
{ double e_77251 = 0.0;
for (; (e_77251 < 5.0); (e_77251 = (e_77251 + 1.0))) {
{
double a2_77252 = ({ double t182040 = ((-70.0) + (e_77251 * 8.0)); (t182040 + (2.0 * std::sin(({ double t182039 = (num(get(K2_77235, NM(502), SITE(115280))) * 0.2); (t182039 + e_77251); })))); });
(void)({ const Value t182041 = P15_77241; ({ const Value t182042[] = {listed({listed({Value(a2_77252), Value(0.0)}), listed({Value((a2_77252 + 0.3)), Value(0.5)}), listed({Value((a2_77252 + 1.0)), Value(0.45)}), listed({Value((a2_77252 + 1.1)), Value(1.1)}), listed({Value((a2_77252 + 1.4)), Value(0.9)}), listed({Value((a2_77252 + 1.2)), Value(0.0)})}), listed({Value(236.0), Value(236.0), Value(232.0)}), Value(false)}; invoke(t182041, NM(562), SITE(115281), t182042, uint32_t(3)); }); });
}
} }
(void)({ const Value t182043[] = {K2_77235, P15_77241, Value((-l_77243)), Value(l_77243), Value(3.0)}; call(G.mirror3_1168, undefined, t182043, uint32_t(5)); });
return undefined;
}
// heartsOf2 88326
Value w12693(const Call& c) { Globals& G = *now_; (void)c;     Value world_78057 = c[0]; Value t_78058 = c[1]; 
if (({ Value t184027 = get(t_78058, NM(2926), SITE(116510)); equal(t184027, ({ 0.0; undefined; })); })) {
(void)({ const Value t184029 = ({ const Value t184028[] = {world_78057, t_78058}; call(G.middle_2767, undefined, t184028, uint32_t(2)); }); set(t_78058, NM(2926), t184029, SITE(116511)); t184029; });
}
return (truthy(get(t_78058, NM(2926), SITE(116513))) ? listed({get(t_78058, NM(2926), SITE(116512))}) : Value(array()));
}
// function 88786
Value w12742(const Call& c) { (void)c;     Value __78196 = c[0]; Value e_78197 = c[1]; 
return listed({add(Value((-4.0)), e_78197), Value((2.1 - (0.3 * std::sin(((num(e_78197) / 8.0) * M_PI)))))});
}
// low3 89691
Value w12834(const Call& c) { (void)c;     Value g_78595 = c[0]; Value w_78596 = c[1]; 
(void)({ const Value t185145 = listed({listed({Value(((-0.1) * num(w_78596))), Value(0.0)}), listed({Value(((-0.7) * num(w_78596))), Value(0.34)}), listed({Value(((-0.62) * num(w_78596))), Value(0.68)}), listed({Value(((-0.2) * num(w_78596))), Value(0.95)}), listed({Value((0.24 * num(w_78596))), Value(1.0)}), listed({Value((0.66 * num(w_78596))), Value(0.7)}), listed({Value((0.72 * num(w_78596))), Value(0.36)}), listed({Value((0.1 * num(w_78596))), Value(0.0)})}); set(g_78595, NM(57), t185145, SITE(117227)); t185145; });
return g_78595;
}
// function 92019
Value w13033(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_79683 = c.fn->held_()[0]; const Value t_79684 = c.fn->held_()[1];  Value q2_79688 = c[0]; Value i_79689 = c[1]; 
return listed({({ const Value t188010[] = {get(get(K2_79683, NM(500), SITE(118929)), NM(492), SITE(118930)), add(Value(1935.0), i_79689), Value(double(i32(num(get(t_79684, NM(103), SITE(118931)))) | i32(0.0)))}; call(G.hash_268, undefined, t188010, uint32_t(3)); }), q2_79688});
}
// function 92020
Value w13035(const Call& c) { (void)c;   const Value t_79684 = c.fn->held_()[0]; const double room9_79686 = num(c.fn->held_()[1]); const Value busy3_79687 = c.fn->held_()[2];  const Value t188012 = listOf(c[0]); Value h4_79692 = element(t188012, 0.0); const Value t188013 = listOf(element(t188012, 1.0)); Value what_79693 = element(t188013, 0.0); Value z_79694 = element(t188013, 1.0); Value i_79695 = c[1]; 
Value s2_79696 = ({ Value t188015 = add(get(t_79684, NM(103), SITE(118932)), Value(350.0)); add(t188015, Value((room9_79686 * num(({ Value t188014 = add(i_79695, Value(0.3)); add(t188014, Value((0.4 * num(h4_79692)))); }))))); });
for (Walk t188016(busy3_79687); t188016.next();) { Value q2_79697 = t188016.now();
if ((std::fabs(({ Value t188017 = get(q2_79697, NM(103), SITE(118933)); (num(t188017) - num(s2_79696)); })) < 190.0)) {
(void)(s2_79696 = ({ Value t188019 = get(q2_79697, NM(103), SITE(118934)); add(t188019, Value((({ Value t188018 = s2_79696; less(t188018, get(q2_79697, NM(103), SITE(118935)), 0); }) ? (-190.0) : 190.0))); }));
}
}
return made(SHAPE(1939), {what_79693, z_79694, s2_79696, Value(double(i32((num(h4_79692) * 10000.0)) | i32(0.0))), TX(616)});
}
// regions5 92329
Value w13064(const Call& c) { Globals& G = *now_; (void)c;     Value old3_79762 = c[0]; Value plain12_79763 = c[1]; 
const Value t188126 = old3_79762; needObject(t188126); Value basin2_79764 = get(t188126, NM(3287), SITE(119040)); Value mojave_79765 = get(t188126, NM(1808), SITE(119041)); Value buttes2_79766 = get(t188126, NM(1632), SITE(119042)); Value town2_79767 = get(t188126, NM(487), SITE(119043)); Value wild3_79768 = get(mojave_79765, NM(461), SITE(119044)); Value water5_79769 = made(SHAPE(1942), {Value(0.0), Value(true), Value(false), Value(false), Value(false), Value(array()), listed({Value(70.0), Value(262.0)})}); Value only2_79770 = Value(function(w13065, "only2", 1, {}, 2));
return made(SHAPE(1943), {({ Obj* t188127 = object(36); copyInto(t188127, basin2_79764); t188127->put(NM(91), TX(12611)); t188127->put(NM(702), Value(1284.0)); t188127->put(NM(96), Value(14000.0)); t188127->put(NM(739), Value(1.4)); t188127->put(NM(681), listed({Value(1300.0), Value(2100.0)})); t188127->put(NM(740), Value(0.3)); t188127->put(NM(130), Value(3.0)); t188127->put(NM(61), listed({Value(6000.0), Value(20000.0)})); t188127->put(NM(707), Value(0.92)); t188127->put(NM(710), Value(30.0)); t188127->put(NM(578), Value(5.6)); t188127->put(NM(3239), Value(true)); t188127->put(NM(1387), Value(true)); t188127->put(NM(618), Value(false)); t188127->put(NM(1588), Value(0.0)); t188127->put(NM(192), get(G.SHAPE3_2891, NM(3288), SITE(119045))); t188127->put(NM(359), Value(2300.0)); t188127->put(NM(722), Value(3400.0)); t188127->put(NM(1461), listed({Value(124.0), Value(112.0), Value(112.0)})); t188127->put(NM(717), Value(array())); t188127->put(NM(640), listed({Value(244.0), Value(242.0), Value(236.0)})); t188127->put(NM(1066), listed({listed({Value(250.0), Value(249.0), Value(245.0)}), listed({Value(232.0), Value(228.0), Value(218.0)})})); t188127->put(NM(1531), Value(0.1)); t188127->put(NM(619), listed({Value(198.0), Value(190.0), Value(180.0)})); t188127->put(NM(450), Value(array())); t188127->put(NM(552), Value(0.02)); t188127->put(NM(479), Value(0.0)); t188127->put(NM(1472), Value(0.0)); t188127->put(NM(1529), listed({Value(190.0), Value(178.0), Value(136.0)})); t188127->put(NM(1105), Value(function(w13067, "species", 1, {}, 2))); t188127->put(NM(721), listed({listed({TX(12612), Value(300.0), Value(520.0), Value(1.0)}), listed({TX(12613), Value(170.0), Value(300.0), Value(1.0)}), listed({TX(12614), Value(90.0), Value(160.0), Value(1.0)}), listed({TX(12615), Value(259.0), Value(259.0)}), listed({TX(12612), Value(340.0), Value(560.0), Value(1.0)}), listed({TX(1987), Value(1400.0), Value(2600.0)}), listed({TX(12616), Value(120.0), Value(200.0), Value(1.0)}), listed({TX(12617), Value(1700.0), Value(2700.0)})})); t188127->put(NM(342), Value(true)); t188127->put(NM(756), listed({listed({TX(11640), Value(1.0)}), listed({TX(11643), Value(1.0)}), listed({TX(12009), Value(1.4)}), listed({TX(12618), Value(0.8)}), listed({TX(12367), Value(0.6)})})); t188127->put(NM(461), listed({listed({TX(12619), Value(2.4), Value(60.0), Value(120.0), Value(0.0), G.dry_2939}), listed({TX(12620), Value(3.0), Value(0.0), Value(0.0), Value(1.0), G.dry_2939}), listed({TX(12621), Value(1.6), Value(56.0), Value(70.0), Value(0.0), G.dry_2939}), listed({TX(12622), Value(1.0), Value(58.0), Value(80.0)}), listed({TX(12623), Value(2.0), Value(54.0), Value(66.0)}), listed({TX(12624), Value(1.2), Value(56.0), Value(72.0)}), listed({TX(12625), Value(1.6), Value(300.0), Value(700.0), Value(0.0), Value(function(w13068, "", 1, {}, 2))}), listed({TX(1821), Value(1.4), Value(200.0), Value(380.0), Value(0.0), G.dry_2939}), listed({TX(2013), Value(1.0), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(12352), Value(1.0), Value(0.0), Value(0.0), Value(1.0), G.day4_2936}), listed({TX(1071), Value(1.0), Value(0.0), Value(0.0), Value(1.0), G.dry_2939}), listed({TX(12626), Value(1.4), Value(0.0), Value(0.0), Value(1.0), G.night_2937}), listed({TX(12627), Value(1.0), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(12593), Value(0.6), Value(0.0), Value(0.0), Value(1.0)})})); t188127->put(NM(1554), listed({listed({TX(644), Value(1.6), Value(300.0), Value(600.0), Value(0.0), G.night_2937}), listed({TX(12628), Value(1.0), Value(56.0), Value(62.0)}), listed({TX(12629), Value(1.0), Value(70.0), Value(120.0), Value(0.0), G.dry_2939}), listed({TX(12630), Value(1.4), Value(200.0), Value(300.0), Value(0.0), G.day4_2936})})); Value{t188127}; }), ({ Obj* t188128 = object(29); copyInto(t188128, mojave_79765); t188128->put(NM(91), TX(12631)); t188128->put(NM(702), Value(1180.0)); t188128->put(NM(96), Value(7000.0)); t188128->put(NM(739), Value(44.0)); t188128->put(NM(681), listed({Value(600.0), Value(980.0)})); t188128->put(NM(740), Value(6.0)); t188128->put(NM(61), listed({Value(1100.0), Value(5200.0)})); t188128->put(NM(707), Value(0.52)); t188128->put(NM(710), Value(24.0)); t188128->put(NM(578), Value(4.0)); t188128->put(NM(342), Value(false)); t188128->put(NM(618), Value(false)); t188128->put(NM(3296), Value(true)); t188128->put(NM(192), ({ const Value t188129[] = {made(SHAPE(1944), {Value(420.0), Value(1100.0), Value(0.018), Value(7000.0), Value(2.4)})}; call(plain12_79763, undefined, t188129, uint32_t(1)); })); t188128->put(NM(359), Value(1700.0)); t188128->put(NM(722), Value(2600.0)); t188128->put(NM(1461), listed({Value(150.0), Value(120.0), Value(98.0)})); t188128->put(NM(640), listed({Value(180.0), Value(152.0), Value(114.0)})); t188128->put(NM(1066), listed({listed({Value(190.0), Value(164.0), Value(126.0)}), listed({Value(170.0), Value(142.0), Value(104.0)})})); t188128->put(NM(619), listed({Value(186.0), Value(154.0), Value(124.0)})); t188128->put(NM(450), listed({listed({TX(12632), Value(0.5), Value(1.1), Value(0.1)}), listed({TX(12633), Value(0.4), Value(0.9), Value(0.12)}), listed({TX(12634), Value(0.3), Value(0.7), Value(0.05)})})); t188128->put(NM(552), Value(1.5)); t188128->put(NM(1472), Value(0.12)); t188128->put(NM(87), Value(0.5)); t188128->put(NM(1105), Value(function(w13069, "species", 1, {}, 2))); t188128->put(NM(721), listed({listed({TX(12635), Value(130.0), Value(230.0)}), listed({TX(12636), Value(300.0), Value(560.0)}), listed({TX(12635), Value(160.0), Value(300.0)}), listed({TX(12637), Value(92.0), Value(140.0), Value(1.0)}), listed({TX(12636), Value(340.0), Value(620.0)}), listed({TX(12638), Value(130.0), Value(240.0)}), listed({TX(12639), Value(74.0), Value(100.0), Value(1.0)}), listed({TX(12640), Value(260.0), Value(460.0)})})); t188128->put(NM(461), ({ Arr* t188130 = array(10); t188130->push(listed({TX(12641), Value(4.0), Value(54.0), Value(72.0)})); t188130->push(listed({TX(12642), Value(2.0), Value(0.0), Value(0.0), Value(1.0), G.dry_2939})); t188130->push(listed({TX(12643), Value(1.6), Value(56.0), Value(66.0), Value(0.0), G.dry_2939})); t188130->push(listed({TX(12644), Value(1.4), Value(56.0), Value(66.0), Value(0.0), G.dusk3_2938})); t188130->push(listed({TX(12626), Value(2.4), Value(0.0), Value(0.0), Value(1.0), G.night_2937})); t188130->push(listed({TX(1474), Value(1.0), Value(0.0), Value(0.0), Value(1.0), G.warm8_2940})); t188130->push(listed({TX(12645), Value(1.2), Value(58.0), Value(110.0), Value(0.0), G.day4_2936})); t188130->push(listed({TX(12646), Value(1.2), Value(53.0), Value(58.0), Value(0.0), G.day4_2936})); spread(t188130, ({ const Value t188131[] = {wild3_79768, TX(1223), TX(1224), TX(11921), TX(12647), TX(1071), TX(2013), TX(12352), TX(12648), TX(1396), TX(2016)}; call(only2_79770, undefined, t188131, uint32_t(11)); })); t188130->push(listed({TX(1745), Value(0.9), Value(0.0), Value(0.0), Value(1.0), G.warm8_2940})); Value{t188130}; })); t188128->put(NM(1554), listed({listed({TX(12649), Value(1.0), Value(57.0), Value(64.0)}), listed({TX(644), Value(1.4), Value(300.0), Value(600.0), Value(0.0), G.night_2937}), listed({TX(1200), Value(1.4), Value(54.0), Value(58.0), Value(0.0), G.dry_2939})})); Value{t188128}; }), ({ Obj* t188132 = object(35); copyInto(t188132, buttes2_79766); t188132->put(NM(91), TX(12650)); t188132->put(NM(761), Value(0.06)); t188132->put(NM(702), Value(1480.0)); t188132->put(NM(96), Value(5200.0)); t188132->put(NM(739), Value(60.0)); t188132->put(NM(681), listed({Value(420.0), Value(700.0)})); t188132->put(NM(740), Value(7.0)); t188132->put(NM(130), Value(7.6)); t188132->put(NM(697), Value(44.0)); t188132->put(NM(698), Value(24.0)); t188132->put(NM(61), listed({Value(280.0), Value(2200.0)})); t188132->put(NM(707), Value(0.34)); t188132->put(NM(710), Value(24.0)); t188132->put(NM(578), Value(3.2)); t188132->put(NM(1632), Value(0.0)); t188132->put(NM(1985), Value(true)); t188132->put(NM(733), Value(90.0)); t188132->put(NM(192), get(G.SHAPE3_2891, NM(3290), SITE(119046))); t188132->put(NM(359), Value(1500.0)); t188132->put(NM(722), Value(2400.0)); t188132->put(NM(1461), listed({Value(172.0), Value(104.0), Value(78.0)})); t188132->put(NM(1547), Value(true)); t188132->put(NM(1588), Value(0.1)); t188132->put(NM(640), listed({Value(184.0), Value(116.0), Value(80.0)})); t188132->put(NM(1066), listed({listed({Value(196.0), Value(132.0), Value(94.0)}), listed({Value(172.0), Value(106.0), Value(72.0)}), listed({Value(200.0), Value(150.0), Value(112.0)})})); t188132->put(NM(619), listed({Value(190.0), Value(104.0), Value(70.0)})); t188132->put(NM(450), listed({listed({TX(26), Value(0.3), Value(0.7), Value(0.22)}), listed({TX(12633), Value(0.4), Value(0.8), Value(0.08)})})); t188132->put(NM(552), Value(0.72)); t188132->put(NM(1472), Value(0.5)); t188132->put(NM(1105), Value(function(w13070, "species", 1, {}, 2))); t188132->put(NM(717), listed({listed({TX(495), Value(1.4), Value(60.0), Value(150.0), Value(14.0), Value(46.0)}), listed({TX(61), Value(0.5), Value(120.0), Value(420.0)})})); t188132->put(NM(721), listed({listed({TX(12651), Value(300.0), Value(520.0)}), listed({TX(12652), Value(150.0), Value(260.0)}), listed({TX(12653), Value(96.0), Value(102.0), Value(1.0)}), listed({TX(12654), Value(330.0), Value(560.0)}), listed({TX(12655), Value(151.0), Value(168.0)}), listed({TX(12656), Value(74.0), Value(92.0), Value(1.0)}), listed({TX(12652), Value(180.0), Value(320.0)}), listed({TX(12657), Value(420.0), Value(760.0)}), listed({TX(12654), Value(330.0), Value(560.0)}), listed({TX(12651), Value(340.0), Value(600.0)})})); t188132->put(NM(461), listed({listed({TX(12658), Value(2.0), Value(0.0), Value(0.0), Value(1.0), G.dry_2939}), listed({TX(12659), Value(1.8), Value(53.0), Value(56.0)}), listed({TX(12660), Value(1.6), Value(0.0), Value(0.0), Value(1.0), G.dry_2939}), listed({TX(12661), Value(1.6), Value(56.0), Value(74.0), Value(0.0), G.dry_2939}), listed({TX(12662), Value(2.0), Value(0.0), Value(0.0), Value(1.0), G.dry_2939}), listed({TX(12641), Value(2.4), Value(54.0), Value(74.0)}), listed({TX(12663), Value(1.2), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(12664), Value(1.2), Value(56.0), Value(72.0), Value(0.0), G.dry_2939}), listed({TX(12645), Value(1.6), Value(58.0), Value(110.0), Value(0.0), G.day4_2936}), listed({TX(12665), Value(1.0), Value(54.0), Value(64.0), Value(0.0), G.day4_2936}), listed({TX(1071), Value(2.0), Value(0.0), Value(0.0), Value(1.0), G.dry_2939}), listed({TX(12666), Value(1.4), Value(0.0), Value(0.0), Value(1.0), G.dry_2939}), listed({TX(1206), Value(1.0), Value(56.0), Value(84.0), Value(0.0), G.dry_2939}), listed({TX(1223), Value(0.8), Value(54.0), Value(74.0)}), listed({TX(11921), Value(1.0), Value(90.0), Value(150.0), Value(0.0), G.night_2937}), listed({TX(12352), Value(1.0), Value(0.0), Value(0.0), Value(1.0), G.day4_2936}), listed({TX(2013), Value(1.0), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(12644), Value(1.0), Value(56.0), Value(66.0), Value(0.0), G.dusk3_2938}), listed({TX(12626), Value(1.0), Value(0.0), Value(0.0), Value(1.0), G.night_2937})})); t188132->put(NM(1554), listed({listed({TX(12667), Value(1.6), Value(54.0), Value(60.0), Value(0.0), G.dry_2939}), listed({TX(12629), Value(1.0), Value(70.0), Value(120.0), Value(0.0), G.dry_2939}), listed({TX(87), Value(2.0), Value(180.0), Value(340.0), Value(0.0), G.dry_2939})})); Value{t188132}; }), ({ Obj* t188133 = object(28); copyInto(t188133, town2_79767); t188133->put(NM(91), TX(12668)); t188133->put(NM(714), TX(52)); t188133->put(NM(342), Value(false)); t188133->put(NM(821), Value(true)); t188133->put(NM(702), Value(620.0)); t188133->put(NM(707), Value(0.84)); t188133->put(NM(61), listed({Value(1600.0), Value(5000.0)})); t188133->put(NM(710), Value(5.0)); t188133->put(NM(578), Value(2.2)); t188133->put(NM(726), Value(false)); t188133->put(NM(1088), TX(305)); t188133->put(NM(192), get(G.SHAPE3_2891, NM(661), SITE(119047))); t188133->put(NM(177), listed({Value(500.0), Value(900.0)})); t188133->put(NM(640), listed({Value(150.0), Value(136.0), Value(118.0)})); t188133->put(NM(1066), listed({listed({Value(158.0), Value(146.0), Value(128.0)})})); t188133->put(NM(1531), Value(0.0)); t188133->put(NM(552), Value(0.02)); t188133->put(NM(479), Value(0.0)); t188133->put(NM(450), Value(array())); t188133->put(NM(87), Value(1.6)); t188133->put(NM(829), TX(52)); t188133->put(NM(746), Value(13.0)); t188133->put(NM(721), listed({listed({TX(12669), Value(300.0), Value(380.0), Value(1.0)}), listed({TX(12670), Value(150.0), Value(170.0), Value(1.0)}), listed({TX(11737), Value(420.0), Value(470.0), Value(1.0)}), listed({TX(12671), Value(140.0), Value(165.0), Value(1.0)}), listed({TX(12669), Value(320.0), Value(400.0), Value(1.0)}), listed({TX(12672), Value(210.0), Value(260.0), Value(1.0)})})); t188133->put(NM(1105), Value(function(w13071, "species", 1, {}, 2))); t188133->put(NM(756), listed({listed({TX(11641), Value(2.0)}), listed({TX(12010), Value(1.6)}), listed({TX(12009), Value(1.0)}), listed({TX(11643), Value(0.6)})})); t188133->put(NM(461), listed({listed({TX(4897), Value(7.0), Value(0.0), Value(0.0)}), listed({TX(12673), Value(2.0), Value(0.0), Value(0.0)}), listed({TX(12674), Value(2.4), Value(0.0), Value(0.0)}), listed({TX(12675), Value(1.6), Value(0.0), Value(0.0)}), listed({TX(12676), Value(1.6), Value(0.0), Value(0.0)}), listed({TX(12677), Value(1.8), Value(0.0), Value(0.0)}), listed({TX(12678), Value(1.2), Value(0.0), Value(0.0)}), listed({TX(11651), Value(1.2), Value(0.0), Value(0.0)}), listed({TX(2013), Value(2.0), Value(0.0), Value(0.0)}), listed({TX(12593), Value(0.6), Value(0.0), Value(0.0)}), listed({TX(1071), Value(1.0), Value(0.0), Value(0.0)})})); t188133->put(NM(1554), listed({listed({TX(12679), Value(2.0), Value(0.0), Value(0.0)}), listed({TX(12680), Value(1.6), Value(0.0), Value(0.0)})})); Value{t188133}; }), ({ Obj* t188134 = object(30); copyInto(t188134, town2_79767); t188134->put(NM(91), TX(12681)); t188134->put(NM(714), TX(2103)); t188134->put(NM(342), Value(false)); t188134->put(NM(2390), Value(true)); t188134->put(NM(1657), Value(1800.0)); t188134->put(NM(702), Value(690.0)); t188134->put(NM(681), listed({Value(460.0), Value(620.0)})); t188134->put(NM(707), Value(0.5)); t188134->put(NM(61), listed({Value(600.0), Value(2400.0)})); t188134->put(NM(710), Value(5.0)); t188134->put(NM(578), Value(2.6)); t188134->put(NM(726), Value(false)); t188134->put(NM(1088), TX(305)); t188134->put(NM(192), get(G.SHAPE3_2891, NM(661), SITE(119048))); t188134->put(NM(177), listed({Value(500.0), Value(1000.0)})); t188134->put(NM(640), listed({Value(166.0), Value(142.0), Value(112.0)})); t188134->put(NM(1066), listed({listed({Value(176.0), Value(154.0), Value(124.0)}), listed({Value(112.0), Value(138.0), Value(72.0)})})); t188134->put(NM(1531), Value(0.22)); t188134->put(NM(552), Value(0.3)); t188134->put(NM(479), Value(0.62)); t188134->put(NM(450), Value(array())); t188134->put(NM(87), Value(1.2)); t188134->put(NM(829), TX(492)); t188134->put(NM(746), Value(15.0)); t188134->put(NM(721), listed({listed({TX(12682), Value(90.0), Value(130.0), Value(1.0)}), listed({TX(12683), Value(72.0), Value(84.0), Value(1.0)}), listed({TX(765), Value(110.0), Value(170.0), Value(1.0)}), listed({TX(12684), Value(72.0), Value(92.0), Value(1.0)}), listed({TX(12685), Value(180.0), Value(300.0), Value(1.0)}), listed({TX(12686), Value(130.0), Value(200.0), Value(1.0)}), listed({TX(12683), Value(72.0), Value(84.0), Value(1.0)}), listed({TX(12682), Value(90.0), Value(130.0), Value(1.0)})})); t188134->put(NM(1105), Value(function(w13072, "species", 1, {}, 2))); t188134->put(NM(756), listed({listed({TX(11641), Value(2.0)}), listed({TX(138), Value(2.0)}), listed({TX(11643), Value(1.0)}), listed({TX(12010), Value(0.6)}), listed({TX(12009), Value(0.8)})})); t188134->put(NM(461), listed({listed({TX(12687), Value(3.0), Value(0.0), Value(0.0), Value(0.0), G.day4_2936}), listed({TX(12688), Value(2.0), Value(0.0), Value(0.0), Value(0.0), G.dry_2939}), listed({TX(12689), Value(2.0), Value(0.0), Value(0.0), Value(0.0), G.day4_2936}), listed({TX(12690), Value(1.6), Value(0.0), Value(0.0), Value(0.0), G.dry_2939}), listed({TX(12691), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.warm8_2940}), listed({TX(12692), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.dry_2939}), listed({TX(12693), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.day4_2936}), listed({TX(12694), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.warm8_2940}), listed({TX(2013), Value(4.0), Value(0.0), Value(0.0)}), listed({TX(12695), Value(1.0), Value(0.0), Value(0.0)}), listed({TX(12646), Value(1.0), Value(0.0), Value(0.0), Value(0.0), G.day4_2936}), listed({TX(12696), Value(1.6), Value(0.0), Value(0.0), Value(0.0), G.day4_2936})})); t188134->put(NM(1554), listed({listed({TX(1223), Value(1.0), Value(0.0), Value(0.0)}), listed({TX(12679), Value(1.0), Value(0.0), Value(0.0)})})); Value{t188134}; }), ({ Obj* t188135 = object(38); copyInto(t188135, mojave_79765); copyInto(t188135, water5_79769); t188135->put(NM(91), TX(12697)); t188135->put(NM(702), add(get(G.LEVEL5_2882, NM(1642), SITE(119049)), Value(10.0))); t188135->put(NM(96), Value(2600.0)); t188135->put(NM(739), Value(5.0)); t188135->put(NM(681), listed({Value(340.0), Value(480.0)})); t188135->put(NM(740), Value(2.6)); t188135->put(NM(130), Value(7.0)); t188135->put(NM(697), Value(55.0)); t188135->put(NM(698), Value(26.0)); t188135->put(NM(61), listed({Value(260.0), Value(1700.0)})); t188135->put(NM(707), Value(0.24)); t188135->put(NM(710), Value(13.0)); t188135->put(NM(578), Value(4.0)); t188135->put(NM(175), add(get(G.LEVEL5_2882, NM(1642), SITE(119050)), Value(6.0))); t188135->put(NM(628), Value((-0.5))); t188135->put(NM(701), made(SHAPE(1901), {get(G.LEVEL5_2882, NM(1642), SITE(119051)), listed({Value(36.0), Value(88.0), Value(116.0)})})); t188135->put(NM(620), get(G.BANK3_2883, NM(1642), SITE(119052))); t188135->put(NM(48), Value(true)); t188135->put(NM(192), get(G.SHAPE3_2891, NM(1642), SITE(119053))); t188135->put(NM(1461), listed({Value(146.0), Value(98.0), Value(78.0)})); t188135->put(NM(359), Value(900.0)); t188135->put(NM(722), Value(1700.0)); t188135->put(NM(1588), Value(0.0)); t188135->put(NM(733), Value(90.0)); t188135->put(NM(640), listed({Value(172.0), Value(128.0), Value(96.0)})); t188135->put(NM(1066), listed({listed({Value(182.0), Value(140.0), Value(106.0)}), listed({Value(160.0), Value(114.0), Value(86.0)})})); t188135->put(NM(1531), Value(0.2)); t188135->put(NM(619), listed({Value(152.0), Value(98.0), Value(76.0)})); t188135->put(NM(552), Value(0.34)); t188135->put(NM(479), Value(0.0)); t188135->put(NM(450), listed({listed({TX(12632), Value(0.5), Value(1.1), Value(0.1)}), listed({TX(26), Value(0.3), Value(0.5), Value(0.08)})})); t188135->put(NM(1105), Value(function(w13073, "species", 1, {}, 2))); t188135->put(NM(721), listed({listed({TX(12698), Value(260.0), Value(300.0)}), listed({TX(12699), Value(160.0), Value(235.0)}), listed({TX(12700), Value(130.0), Value(170.0)}), listed({TX(12701), Value(108.0), Value(126.0)}), listed({TX(12702), Value(152.0), Value(210.0)}), listed({TX(12703), Value(108.0), Value(124.0)}), listed({TX(12699), Value(160.0), Value(252.0)}), listed({TX(12700), Value(130.0), Value(170.0)})})); t188135->put(NM(756), listed({listed({TX(11640), Value(2.4)}), listed({TX(12367), Value(1.6)}), listed({TX(12647), Value(1.4)}), listed({TX(12010), Value(0.6)})})); t188135->put(NM(461), listed({listed({TX(12704), Value(1.8), Value(0.0), Value(0.0), Value(0.0), G.day4_2936}), listed({TX(12705), Value(2.0), Value(0.0), Value(0.0), Value(0.0), G.day4_2936}), listed({TX(2281), Value(2.0), Value(0.0), Value(0.0), Value(0.0), G.warm8_2940}), listed({TX(12706), Value(2.0), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(1217), Value(1.6), Value(0.0), Value(0.0), Value(0.0), G.day4_2936}), listed({TX(12645), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.day4_2936}), listed({TX(2013), Value(1.4), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(1071), Value(1.6), Value(0.0), Value(0.0), Value(1.0), G.dry_2939}), listed({TX(12352), Value(1.4), Value(0.0), Value(0.0), Value(1.0), G.day4_2936}), listed({TX(1224), Value(1.0), Value(0.0), Value(0.0), Value(1.0), G.warm8_2940}), listed({TX(12707), Value(1.8), Value(0.0), Value(0.0), Value(0.0), Value(function(w13074, "", 1, {}, 2))}), listed({TX(12644), Value(1.0), Value(0.0), Value(0.0), Value(0.0), G.dusk3_2938}), listed({TX(12593), Value(0.5), Value(0.0), Value(0.0), Value(1.0)})})); t188135->put(NM(1554), listed({listed({TX(12708), Value(1.6), Value(0.0), Value(0.0)}), listed({TX(644), Value(1.0), Value(300.0), Value(420.0), Value(0.0), G.night_2937})})); Value{t188135}; }), ({ Obj* t188136 = object(46); copyInto(t188136, basin2_79764); t188136->put(NM(91), TX(12709)); t188136->put(NM(761), Value(0.15)); t188136->put(NM(744), Value(false)); t188136->put(NM(729), Value(true)); t188136->put(NM(702), Value(2360.0)); t188136->put(NM(96), Value(4200.0)); t188136->put(NM(739), Value(46.0)); t188136->put(NM(681), listed({Value(360.0), Value(540.0)})); t188136->put(NM(740), Value(7.0)); t188136->put(NM(130), Value(7.4)); t188136->put(NM(697), Value(44.0)); t188136->put(NM(698), Value(24.0)); t188136->put(NM(61), listed({Value(220.0), Value(1700.0)})); t188136->put(NM(707), Value(0.3)); t188136->put(NM(710), Value(22.0)); t188136->put(NM(578), Value(4.0)); t188136->put(NM(628), Value(0.1)); t188136->put(NM(733), Value(90.0)); t188136->put(NM(192), get(G.SHAPE3_2891, NM(3297), SITE(119054))); t188136->put(NM(359), Value(1500.0)); t188136->put(NM(722), Value(2400.0)); t188136->put(NM(1461), listed({Value(112.0), Value(118.0), Value(92.0)})); t188136->put(NM(1588), Value(0.4)); t188136->put(NM(1547), Value(true)); t188136->put(NM(175), Value(1200.0)); t188136->put(NM(829), TX(12609)); t188136->put(NM(1088), TX(758)); t188136->put(NM(1530), Value(false)); t188136->put(NM(138), listed({Value(2000.0), Value(3050.0), ({ const Value t188137[] = {listed({Value(84.0), Value(106.0), Value(68.0)}), listed({Value(176.0), Value(142.0), Value(66.0)})}; call(G.golden_2884, undefined, t188137, uint32_t(2)); })})); t188136->put(NM(640), ({ const Value t188138[] = {listed({Value(118.0), Value(128.0), Value(74.0)}), listed({Value(156.0), Value(136.0), Value(82.0)})}; call(G.golden_2884, undefined, t188138, uint32_t(2)); })); t188136->put(NM(1066), listed({listed({Value(128.0), Value(138.0), Value(80.0)}), listed({Value(112.0), Value(122.0), Value(72.0)})})); t188136->put(NM(1531), Value(0.2)); t188136->put(NM(619), listed({Value(150.0), Value(132.0), Value(116.0)})); t188136->put(NM(450), listed({listed({TX(26), Value(0.3), Value(0.7), Value(0.1)})})); t188136->put(NM(552), Value(0.74)); t188136->put(NM(479), Value(0.01)); t188136->put(NM(1472), Value(0.24)); t188136->put(NM(1529), listed({Value(156.0), Value(158.0), Value(92.0)})); t188136->put(NM(1546), Value(3000.0)); t188136->put(NM(1105), Value(function(w13075, "species", 3, {}, 2))); t188136->put(NM(721), listed({listed({TX(12710), Value(151.0), Value(164.0)}), listed({TX(12711), Value(96.0), Value(103.0), Value(1.0)}), listed({TX(12712), Value(300.0), Value(460.0)}), listed({TX(12713), Value(151.0), Value(164.0)}), listed({TX(12714), Value(96.0), Value(103.0), Value(1.0)}), listed({TX(12715), Value(151.0), Value(170.0)}), listed({TX(12710), Value(151.0), Value(164.0)}), listed({TX(12716), Value(420.0), Value(760.0)})})); t188136->put(NM(756), listed({listed({TX(12717), Value(2.4)}), listed({TX(12367), Value(1.8)}), listed({TX(11643), Value(1.4)}), listed({TX(138), Value(2.0)})})); t188136->put(NM(717), listed({listed({TX(495), Value(1.6), Value(40.0), Value(110.0), Value(8.0), Value(24.0)})})); t188136->put(NM(461), listed({listed({TX(12718), Value(3.0), Value(60.0), Value(120.0), Value(0.0), G.day4_2936}), listed({TX(12719), Value(2.0), Value(54.0), Value(80.0)}), listed({TX(12720), Value(1.0), Value(56.0), Value(76.0), Value(0.0), G.warm8_2940}), listed({TX(12721), Value(3.0), Value(0.0), Value(0.0), Value(1.0), G.fall_2942}), listed({TX(12722), Value(1.4), Value(53.0), Value(55.0)}), listed({TX(12723), Value(2.0), Value(54.0), Value(64.0), Value(0.0), G.snowy5_2941}), listed({TX(12724), Value(1.0), Value(58.0), Value(80.0), Value(0.0), G.snowy5_2941}), listed({TX(12725), Value(1.4), Value(54.0), Value(60.0), Value(0.0), G.summer2_2943}), listed({TX(12726), Value(1.6), Value(54.0), Value(60.0)}), listed({TX(12644), Value(1.4), Value(56.0), Value(66.0), Value(0.0), G.dusk3_2938}), listed({TX(1206), Value(1.4), Value(56.0), Value(80.0), Value(0.0), G.dry_2939}), listed({TX(12727), Value(1.0), Value(58.0), Value(100.0), Value(0.0), G.day4_2936}), listed({TX(2013), Value(1.4), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(1071), Value(1.4), Value(0.0), Value(0.0), Value(1.0), G.dry_2939}), listed({TX(12728), Value(1.0), Value(62.0), Value(120.0), Value(0.0), G.day4_2936}), listed({TX(12662), Value(1.2), Value(0.0), Value(0.0), Value(1.0), G.dry_2939})})); t188136->put(NM(1554), listed({listed({TX(1200), Value(1.0), Value(54.0), Value(58.0), Value(0.0), G.dry_2939}), listed({TX(12729), Value(2.0), Value(54.0), Value(57.0), Value(0.0), G.day4_2936}), listed({TX(87), Value(1.0), Value(180.0), Value(340.0), Value(0.0), G.dry_2939})})); Value{t188136}; }), ({ Obj* t188139 = object(47); copyInto(t188139, basin2_79764); copyInto(t188139, water5_79769); t188139->put(NM(91), TX(12730)); t188139->put(NM(761), Value(1.01)); t188139->put(NM(744), Value(false)); t188139->put(NM(729), Value(false)); t188139->put(NM(702), add(get(G.LEVEL5_2882, NM(1648), SITE(119055)), Value(9.0))); t188139->put(NM(96), Value(2600.0)); t188139->put(NM(739), Value(5.0)); t188139->put(NM(681), listed({Value(340.0), Value(470.0)})); t188139->put(NM(740), Value(2.6)); t188139->put(NM(130), Value(6.0)); t188139->put(NM(697), Value(55.0)); t188139->put(NM(698), Value(26.0)); t188139->put(NM(61), listed({Value(240.0), Value(1600.0)})); t188139->put(NM(707), Value(0.24)); t188139->put(NM(710), Value(14.0)); t188139->put(NM(578), Value(3.0)); t188139->put(NM(175), add(get(G.LEVEL5_2882, NM(1648), SITE(119056)), Value(5.0))); t188139->put(NM(628), Value(0.1)); t188139->put(NM(733), Value(80.0)); t188139->put(NM(701), made(SHAPE(1901), {get(G.LEVEL5_2882, NM(1648), SITE(119057)), listed({Value(30.0), Value(98.0), Value(122.0)})})); t188139->put(NM(620), get(G.BANK3_2883, NM(1648), SITE(119058))); t188139->put(NM(3298), Value(true)); t188139->put(NM(192), get(G.SHAPE3_2891, NM(1648), SITE(119059))); t188139->put(NM(1461), listed({Value(122.0), Value(122.0), Value(116.0)})); t188139->put(NM(359), Value(900.0)); t188139->put(NM(722), Value(1700.0)); t188139->put(NM(1588), Value(0.1)); t188139->put(NM(829), TX(12609)); t188139->put(NM(1530), Value(false)); t188139->put(NM(1088), TX(758)); t188139->put(NM(640), listed({Value(128.0), Value(118.0), Value(86.0)})); t188139->put(NM(1066), listed({listed({Value(118.0), Value(116.0), Value(76.0)}), listed({Value(142.0), Value(130.0), Value(100.0)})})); t188139->put(NM(1531), Value(0.16)); t188139->put(NM(619), listed({Value(168.0), Value(162.0), Value(152.0)})); t188139->put(NM(138), listed({add(get(G.LEVEL5_2882, NM(1648), SITE(119060)), Value(20.0)), Value(2560.0), listed({Value(62.0), Value(82.0), Value(58.0)})})); t188139->put(NM(552), Value(0.52)); t188139->put(NM(479), Value(0.05)); t188139->put(NM(450), Value(array())); t188139->put(NM(1529), listed({Value(150.0), Value(148.0), Value(92.0)})); t188139->put(NM(1546), Value(2700.0)); t188139->put(NM(1105), Value(function(w13076, "species", 1, {}, 2))); t188139->put(NM(721), listed({listed({TX(12731), Value(500.0), Value(900.0)}), listed({TX(12732), Value(175.0), Value(250.0)}), listed({TX(12733), Value(151.0), Value(170.0)}), listed({TX(12734), Value(160.0), Value(250.0)}), listed({TX(12735), Value(500.0), Value(900.0)}), listed({TX(12732), Value(170.0), Value(252.0)}), listed({TX(12736), Value(500.0), Value(900.0)}), listed({TX(12731), Value(500.0), Value(900.0)}), listed({TX(12716), Value(700.0), Value(1200.0)})})); t188139->put(NM(756), listed({listed({TX(11640), Value(1.6)}), listed({TX(12717), Value(1.8)}), listed({TX(12367), Value(1.2)}), listed({TX(11643), Value(1.4)}), listed({TX(138), Value(1.4)})})); t188139->put(NM(461), listed({listed({TX(12737), Value(2.0), Value(0.0), Value(0.0), Value(0.0), G.warm8_2940}), listed({TX(12738), Value(2.0), Value(0.0), Value(0.0), Value(0.0), G.warm8_2940}), listed({TX(1555), Value(1.2), Value(0.0), Value(0.0)}), listed({TX(12739), Value(2.0), Value(0.0), Value(0.0), Value(0.0), G.dry_2939}), listed({TX(12641), Value(2.4), Value(0.0), Value(0.0)}), listed({TX(12740), Value(2.0), Value(0.0), Value(0.0), Value(0.0), G.snowy5_2941}), listed({TX(12723), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.snowy5_2941}), listed({TX(2013), Value(1.6), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(1071), Value(1.4), Value(0.0), Value(0.0), Value(1.0), G.dry_2939}), listed({TX(12352), Value(1.0), Value(0.0), Value(0.0), Value(1.0), G.day4_2936}), listed({TX(12719), Value(1.0), Value(0.0), Value(0.0)}), listed({TX(12705), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.day4_2936}), listed({TX(12707), Value(1.2), Value(0.0), Value(0.0), Value(0.0), Value(function(w13077, "", 1, {}, 2))}), listed({TX(12741), Value(1.2), Value(0.0), Value(0.0), Value(0.0), G.day4_2936}), listed({TX(12644), Value(1.0), Value(0.0), Value(0.0), Value(0.0), G.dusk3_2938})})); t188139->put(NM(1554), listed({listed({TX(12675), Value(1.0), Value(0.0), Value(0.0), Value(0.0), G.dry_2939}), listed({TX(1200), Value(1.0), Value(0.0), Value(0.0), Value(0.0), G.dry_2939})})); Value{t188139}; }), ({ Obj* t188140 = object(32); copyInto(t188140, mojave_79765); t188140->put(NM(91), TX(12742)); t188140->put(NM(702), Value(700.0)); t188140->put(NM(96), Value(12000.0)); t188140->put(NM(739), Value(8.0)); t188140->put(NM(681), listed({Value(900.0), Value(1500.0)})); t188140->put(NM(740), Value(1.4)); t188140->put(NM(130), Value(3.4)); t188140->put(NM(61), listed({Value(3500.0), Value(12000.0)})); t188140->put(NM(707), Value(0.8)); t188140->put(NM(710), Value(24.0)); t188140->put(NM(578), Value(5.0)); t188140->put(NM(342), Value(false)); t188140->put(NM(618), Value(true)); t188140->put(NM(1588), Value(1.0)); t188140->put(NM(192), get(G.SHAPE3_2891, NM(3299), SITE(119061))); t188140->put(NM(359), Value(1500.0)); t188140->put(NM(722), Value(2300.0)); t188140->put(NM(1088), TX(758)); t188140->put(NM(1461), listed({Value(142.0), Value(112.0), Value(94.0)})); t188140->put(NM(717), Value(array())); t188140->put(NM(640), listed({Value(192.0), Value(168.0), Value(132.0)})); t188140->put(NM(1066), listed({listed({Value(204.0), Value(184.0), Value(150.0)}), listed({Value(180.0), Value(154.0), Value(118.0)})})); t188140->put(NM(552), Value(0.26)); t188140->put(NM(479), Value(0.0)); t188140->put(NM(1472), Value(0.0)); t188140->put(NM(450), listed({listed({TX(12632), Value(0.5), Value(1.1), Value(0.08)}), listed({TX(26), Value(0.3), Value(0.5), Value(0.08)})})); t188140->put(NM(1105), Value(function(w13078, "species", 1, {}, 2))); t188140->put(NM(721), listed({listed({TX(12743), Value(230.0), Value(380.0), Value(1.0)}), listed({TX(12744), Value(260.0), Value(420.0), Value(1.0)}), listed({TX(12745), Value(300.0), Value(460.0), Value(1.0)}), listed({TX(12746), Value(420.0), Value(760.0)}), listed({TX(12743), Value(260.0), Value(420.0), Value(1.0)}), listed({TX(12747), Value(200.0), Value(340.0), Value(1.0)}), listed({TX(12748), Value(380.0), Value(620.0), Value(1.0)}), listed({TX(12617), Value(1700.0), Value(2700.0)})})); t188140->put(NM(756), listed({listed({TX(12009), Value(2.4)}), listed({TX(12618), Value(1.4)}), listed({TX(12367), Value(1.0)}), listed({TX(12647), Value(1.4)}), listed({TX(12010), Value(1.0)})})); t188140->put(NM(461), listed({listed({TX(12749), Value(2.4), Value(0.0), Value(0.0), Value(1.0), G.day4_2936}), listed({TX(12750), Value(2.0), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(12630), Value(3.0), Value(200.0), Value(300.0), Value(0.0), G.day4_2936}), listed({TX(12751), Value(1.4), Value(56.0), Value(64.0)}), listed({TX(12752), Value(1.4), Value(56.0), Value(62.0)}), listed({TX(12753), Value(1.0), Value(60.0), Value(80.0), Value(0.0), G.dry_2939}), listed({TX(1421), Value(2.0), Value(0.0), Value(0.0)}), listed({TX(1224), Value(1.0), Value(0.0), Value(0.0), Value(1.0), G.warm8_2940}), listed({TX(1223), Value(1.0), Value(54.0), Value(74.0)}), listed({TX(12593), Value(1.0), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(2016), Value(0.8), Value(57.0), Value(74.0)}), listed({TX(1821), Value(1.4), Value(200.0), Value(380.0), Value(0.0), G.dry_2939}), listed({TX(12625), Value(1.4), Value(300.0), Value(700.0), Value(0.0), Value(function(w13079, "", 1, {}, 2))}), listed({TX(2013), Value(1.0), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(11921), Value(1.0), Value(90.0), Value(150.0), Value(0.0), G.night_2937}), listed({TX(12626), Value(0.8), Value(0.0), Value(0.0), Value(1.0), G.night_2937})})); t188140->put(NM(1554), listed({listed({TX(644), Value(4.0), Value(300.0), Value(600.0), Value(0.0), G.night_2937}), listed({TX(12754), Value(1.6), Value(60.0), Value(70.0), Value(0.0), G.day4_2936}), listed({TX(12755), Value(1.6), Value(180.0), Value(300.0), Value(0.0), G.dry_2939})})); Value{t188140}; }), ({ Obj* t188141 = object(35); copyInto(t188141, get(old3_79762, NM(3300), SITE(119062))); t188141->put(NM(91), TX(12756)); t188141->put(NM(761), Value(0.15)); t188141->put(NM(702), Value(1420.0)); t188141->put(NM(96), Value(5000.0)); t188141->put(NM(739), Value(60.0)); t188141->put(NM(681), listed({Value(420.0), Value(680.0)})); t188141->put(NM(740), Value(7.0)); t188141->put(NM(130), Value(7.4)); t188141->put(NM(697), Value(44.0)); t188141->put(NM(698), Value(24.0)); t188141->put(NM(61), listed({Value(300.0), Value(2400.0)})); t188141->put(NM(707), Value(0.36)); t188141->put(NM(710), Value(20.0)); t188141->put(NM(578), Value(4.0)); t188141->put(NM(3301), Value(true)); t188141->put(NM(733), Value(90.0)); t188141->put(NM(192), ({ const Value t188142[] = {made(SHAPE(1944), {Value(700.0), Value(1200.0), Value(0.034), Value(5200.0), Value(4.0)})}; call(plain12_79763, undefined, t188142, uint32_t(1)); })); t188141->put(NM(359), Value(1300.0)); t188141->put(NM(722), Value(2100.0)); t188141->put(NM(1461), listed({Value(148.0), Value(104.0), Value(84.0)})); t188141->put(NM(1547), Value(true)); t188141->put(NM(1088), TX(758)); t188141->put(NM(628), Value((-0.44))); t188141->put(NM(640), listed({Value(162.0), Value(120.0), Value(90.0)})); t188141->put(NM(1066), listed({listed({Value(174.0), Value(134.0), Value(102.0)}), listed({Value(148.0), Value(106.0), Value(80.0)}), listed({Value(150.0), Value(132.0), Value(104.0)})})); t188141->put(NM(619), listed({Value(166.0), Value(104.0), Value(78.0)})); t188141->put(NM(552), Value(0.6)); t188141->put(NM(479), Value(0.03)); t188141->put(NM(1472), Value(0.42)); t188141->put(NM(1105), Value(function(w13080, "species", 1, {}, 2))); t188141->put(NM(721), listed({listed({TX(12757), Value(1810.0), Value(1900.0)}), listed({TX(12758), Value(520.0), Value(900.0)}), listed({TX(12759), Value(260.0), Value(460.0)}), listed({TX(12760), Value(151.0), Value(164.0)}), listed({TX(12761), Value(700.0), Value(1200.0)}), listed({TX(12640), Value(170.0), Value(340.0)}), listed({TX(12757), Value(1810.0), Value(1900.0)}), listed({TX(12758), Value(560.0), Value(900.0)}), listed({TX(12759), Value(280.0), Value(480.0)}), listed({TX(12762), Value(100.0), Value(180.0), Value(1.0)})})); t188141->put(NM(717), listed({listed({TX(495), Value(1.0), Value(50.0), Value(140.0), Value(10.0), Value(30.0)}), listed({TX(61), Value(0.5), Value(120.0), Value(340.0)})})); t188141->put(NM(461), listed({listed({TX(12763), Value(2.0), Value(56.0), Value(62.0), Value(0.0), G.day4_2936}), listed({TX(12764), Value(2.0), Value(54.0), Value(58.0)}), listed({TX(12765), Value(1.2), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(12766), Value(1.8), Value(0.0), Value(0.0), Value(1.0), G.day4_2936}), listed({TX(12767), Value(1.4), Value(58.0), Value(76.0)}), listed({TX(12768), Value(1.6), Value(53.0), Value(58.0)}), listed({TX(1217), Value(1.6), Value(54.0), Value(90.0), Value(0.0), G.day4_2936}), listed({TX(2013), Value(1.4), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(1396), Value(1.0), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(2016), Value(1.2), Value(57.0), Value(74.0)}), listed({TX(2011), Value(1.0), Value(58.0), Value(68.0)}), listed({TX(12769), Value(1.0), Value(0.0), Value(0.0), Value(1.0), G.day4_2936}), listed({TX(1223), Value(0.8), Value(54.0), Value(74.0)}), listed({TX(12647), Value(0.8), Value(54.0), Value(64.0), Value(0.0), G.day4_2936}), listed({TX(12593), Value(0.5), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(12770), Value(1.4), Value(54.0), Value(58.0), Value(0.0), G.dry_2939}), listed({TX(1071), Value(0.8), Value(0.0), Value(0.0), Value(1.0), G.dry_2939})})); t188141->put(NM(1554), listed({listed({TX(12771), Value(2.0), Value(700.0), Value(1200.0), Value(0.0), G.dry_2939}), listed({TX(12772), Value(1.0), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(12773), Value(1.0), Value(54.0), Value(60.0)})})); Value{t188141}; }), ({ Obj* t188143 = object(32); copyInto(t188143, buttes2_79766); t188143->put(NM(91), TX(12774)); t188143->put(NM(702), Value(1660.0)); t188143->put(NM(96), Value(6000.0)); t188143->put(NM(739), Value(36.0)); t188143->put(NM(681), listed({Value(480.0), Value(800.0)})); t188143->put(NM(740), Value(5.0)); t188143->put(NM(61), listed({Value(700.0), Value(3600.0)})); t188143->put(NM(707), Value(0.46)); t188143->put(NM(710), Value(25.0)); t188143->put(NM(578), Value(5.0)); t188143->put(NM(1632), Value(0.0)); t188143->put(NM(184), Value(true)); t188143->put(NM(192), get(G.SHAPE3_2891, NM(3294), SITE(119063))); t188143->put(NM(359), Value(1700.0)); t188143->put(NM(722), Value(2700.0)); t188143->put(NM(1461), listed({Value(156.0), Value(108.0), Value(100.0)})); t188143->put(NM(1588), Value(0.1)); t188143->put(NM(640), listed({Value(186.0), Value(162.0), Value(140.0)})); t188143->put(NM(1066), listed({listed({Value(196.0), Value(174.0), Value(154.0)}), listed({Value(170.0), Value(138.0), Value(122.0)}), listed({Value(160.0), Value(134.0), Value(128.0)})})); t188143->put(NM(619), listed({Value(172.0), Value(128.0), Value(116.0)})); t188143->put(NM(450), listed({listed({TX(26), Value(0.2), Value(0.5), Value(0.07)})})); t188143->put(NM(552), Value(0.16)); t188143->put(NM(1472), Value(0.0)); t188143->put(NM(479), Value(0.0)); t188143->put(NM(1529), listed({Value(176.0), Value(156.0), Value(104.0)})); t188143->put(NM(1105), Value(function(w13081, "species", 1, {}, 2))); t188143->put(NM(717), listed({listed({TX(495), Value(0.8), Value(50.0), Value(120.0), Value(8.0), Value(18.0)})})); t188143->put(NM(721), listed({listed({TX(12775), Value(130.0), Value(220.0)}), listed({TX(12776), Value(96.0), Value(104.0), Value(1.0)}), listed({TX(12777), Value(96.0), Value(103.0)}), listed({TX(12778), Value(110.0), Value(180.0), Value(1.0)}), listed({TX(12775), Value(150.0), Value(260.0)}), listed({TX(12779), Value(151.0), Value(166.0)}), listed({TX(12655), Value(151.0), Value(168.0)})})); t188143->put(NM(756), listed({listed({TX(12367), Value(2.0)}), listed({TX(12647), Value(1.6)}), listed({TX(12717), Value(1.4)}), listed({TX(11643), Value(1.6)})})); t188143->put(NM(461), listed({listed({TX(12780), Value(4.0), Value(53.0), Value(62.0)}), listed({TX(12781), Value(2.0), Value(54.0), Value(62.0), Value(0.0), G.dry_2939}), listed({TX(12782), Value(1.6), Value(0.0), Value(0.0), Value(1.0), G.dry_2939}), listed({TX(12783), Value(1.4), Value(0.0), Value(0.0), Value(1.0), G.dry_2939}), listed({TX(12784), Value(2.0), Value(53.0), Value(58.0), Value(0.0), G.warm8_2940}), listed({TX(931), Value(2.0), Value(60.0), Value(120.0), Value(0.0), G.day4_2936}), listed({TX(12558), Value(2.0), Value(64.0), Value(130.0), Value(0.0), G.day4_2936}), listed({TX(1071), Value(1.6), Value(0.0), Value(0.0), Value(1.0), G.dry_2939}), listed({TX(12666), Value(1.0), Value(0.0), Value(0.0), Value(1.0), G.dry_2939}), listed({TX(12728), Value(1.0), Value(62.0), Value(120.0), Value(0.0), G.day4_2936}), listed({TX(2013), Value(1.0), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(12772), Value(1.0), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(11921), Value(1.0), Value(90.0), Value(150.0), Value(0.0), G.night_2937}), listed({TX(1421), Value(1.6), Value(0.0), Value(0.0)}), listed({TX(1223), Value(0.8), Value(54.0), Value(74.0)}), listed({TX(12352), Value(0.8), Value(0.0), Value(0.0), Value(1.0), G.day4_2936})})); t188143->put(NM(1554), listed({listed({TX(12649), Value(2.4), Value(57.0), Value(64.0)}), listed({TX(12629), Value(1.0), Value(70.0), Value(120.0), Value(0.0), G.dry_2939}), listed({TX(87), Value(1.0), Value(180.0), Value(340.0), Value(0.0), G.dry_2939})})); Value{t188143}; }), ({ Obj* t188144 = object(38); copyInto(t188144, basin2_79764); t188144->put(NM(91), TX(12785)); t188144->put(NM(744), Value(false)); t188144->put(NM(628), Value(0.1)); t188144->put(NM(702), Value(1500.0)); t188144->put(NM(96), Value(9000.0)); t188144->put(NM(739), Value(10.0)); t188144->put(NM(681), listed({Value(760.0), Value(1200.0)})); t188144->put(NM(740), Value(1.6)); t188144->put(NM(130), Value(4.0)); t188144->put(NM(61), listed({Value(1800.0), Value(8000.0)})); t188144->put(NM(707), Value(0.74)); t188144->put(NM(710), Value(18.0)); t188144->put(NM(578), Value(3.4)); t188144->put(NM(87), Value(0.6)); t188144->put(NM(1588), Value(0.8)); t188144->put(NM(3302), Value(true)); t188144->put(NM(192), get(G.SHAPE3_2891, NM(3299), SITE(119064))); t188144->put(NM(359), Value(1200.0)); t188144->put(NM(722), Value(2000.0)); t188144->put(NM(1088), TX(758)); t188144->put(NM(1530), Value(false)); t188144->put(NM(1461), listed({Value(128.0), Value(108.0), Value(94.0)})); t188144->put(NM(829), TX(179)); t188144->put(NM(733), Value(100.0)); t188144->put(NM(640), listed({Value(146.0), Value(138.0), Value(96.0)})); t188144->put(NM(1066), listed({listed({Value(104.0), Value(138.0), Value(60.0)}), listed({Value(118.0), Value(148.0), Value(66.0)}), listed({Value(168.0), Value(154.0), Value(104.0)}), listed({Value(92.0), Value(126.0), Value(58.0)})})); t188144->put(NM(1531), Value(0.72)); t188144->put(NM(552), Value(0.22)); t188144->put(NM(479), Value(0.1)); t188144->put(NM(1472), Value(0.0)); t188144->put(NM(450), listed({listed({TX(26), Value(0.3), Value(0.7), Value(0.05)})})); t188144->put(NM(1529), listed({Value(146.0), Value(156.0), Value(84.0)})); t188144->put(NM(1105), Value(function(w13082, "species", 1, {}, 2))); t188144->put(NM(721), listed({listed({TX(12786), Value(110.0), Value(170.0), Value(1.0)}), listed({TX(12787), Value(90.0), Value(140.0), Value(1.0)}), listed({TX(12788), Value(150.0), Value(230.0), Value(1.0)}), listed({TX(12789), Value(110.0), Value(180.0), Value(1.0)}), listed({TX(12790), Value(90.0), Value(130.0), Value(1.0)}), listed({TX(12786), Value(120.0), Value(190.0), Value(1.0)}), listed({TX(12791), Value(160.0), Value(260.0), Value(1.0)}), listed({TX(12792), Value(92.0), Value(150.0), Value(1.0)})})); t188144->put(NM(756), listed({listed({TX(11643), Value(2.0)}), listed({TX(12367), Value(2.0)}), listed({TX(11642), Value(1.6)}), listed({TX(12793), Value(1.4)}), listed({TX(12396), Value(1.4)})})); t188144->put(NM(461), listed({listed({TX(12794), Value(1.8), Value(60.0), Value(90.0), Value(0.0), G.dry_2939}), listed({TX(12795), Value(1.6), Value(64.0), Value(100.0), Value(0.0), G.summer2_2943}), listed({TX(12796), Value(1.6), Value(0.0), Value(0.0), Value(0.0), G.summer2_2943}), listed({TX(12797), Value(1.6), Value(58.0), Value(80.0), Value(0.0), G.dry_2939}), listed({TX(12798), Value(2.0), Value(58.0), Value(90.0), Value(0.0), G.day4_2936}), listed({TX(12799), Value(2.4), Value(60.0), Value(120.0), Value(0.0), G.day4_2936}), listed({TX(12800), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.day4_2936}), listed({TX(12801), Value(1.0), Value(0.0), Value(0.0), Value(0.0), G.warm8_2940}), listed({TX(12802), Value(2.0), Value(54.0), Value(66.0)}), listed({TX(12803), Value(1.2), Value(54.0), Value(58.0)}), listed({TX(12695), Value(1.4), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(2013), Value(1.2), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(12804), Value(1.0), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(12805), Value(1.6), Value(58.0), Value(100.0), Value(0.0), G.day4_2936}), listed({TX(2009), Value(1.6), Value(70.0), Value(140.0)}), listed({TX(12806), Value(1.0), Value(54.0), Value(60.0), Value(0.0), G.warm8_2940})})); t188144->put(NM(1554), listed({listed({TX(2000), Value(2.0), Value(120.0), Value(200.0), Value(0.0), G.dry_2939}), listed({TX(12807), Value(1.6), Value(54.0), Value(57.0), Value(0.0), G.day4_2936}), listed({TX(12808), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.dry_2939})})); Value{t188144}; })});
}
// dusk4 93162
Value w13095(const Call& c) { (void)c;     Value e_79840 = c[0]; 
return Value(less(get(e_79840, NM(65), SITE(119080)), Value(0.45), 1));
}
// shorecamp 94119
Value w13188(const Call& c) { Globals& G = *now_; (void)c;     Value K2_80390 = c[0]; Value i_80391 = c[1]; Value T6_80392 = c[2]; 
Value P15_80393 = ({ const Value t189606[] = {K2_80390, T6_80392}; call(G.kit3_2978, undefined, t189606, uint32_t(2)); });
{ double e_80394 = 0.0;
for (; (e_80394 < 3.0); (e_80394 = (e_80394 + 1.0))) {
{
Value a2_80395 = ({ Value t189608 = listed({Value((-15.0)), Value((-3.0)), Value(13.0)}); element(t189608, e_80394); }); Value q2_80396 = ({ Value t189610 = listed({listed({Value(206.0), Value(110.0), Value(60.0)}), listed({Value(84.0), Value(124.0), Value(140.0)}), listed({Value(120.0), Value(142.0), Value(92.0)})}); element(t189610, Jmod(num(({ double t189609 = e_80394; add(Value(t189609), get(i_80391, NM(492), SITE(119900))); })), 3.0)); });
(void)({ const Value t189611 = P15_80393; ({ const Value t189612[] = {listed({listed({Value((num(a2_80395) - 2.2)), Value(0.0)}), listed({Value((num(a2_80395) - 0.6)), Value(1.7)}), listed({add(a2_80395, Value(0.8)), Value(1.8)}), listed({add(a2_80395, Value(2.4)), Value(0.0)})}), q2_80396}; invoke(t189611, NM(562), SITE(119901), t189612, uint32_t(2)); }); });
(void)({ const Value t189613 = P15_80393; ({ const Value t189614[] = {listed({listed({Value((num(a2_80395) - 0.5)), Value(0.0)}), listed({a2_80395, Value(1.4)}), listed({add(a2_80395, Value(0.7)), Value(0.0)})}), ({ const Value t189615 = q2_80396; ({ const Value t189616[] = {Value(function(w13189, "", 1, {}, 2))}; invoke(t189615, NM(16), SITE(119902), t189616, uint32_t(1)); }); }), Value(false)}; invoke(t189613, NM(562), SITE(119903), t189614, uint32_t(3)); }); });
(void)({ const Value t189617 = P15_80393; ({ const Value t189618[] = {a2_80395, Value(0.8), Value(2.0), G.WARM4_1157, Value(0.4)}; invoke(t189617, NM(572), SITE(119904), t189618, uint32_t(5)); }); });
}
} }
(void)({ const Value t189619 = P15_80393; ({ const Value t189620[] = {listed({listed({listed({Value(4.0), Value(0.0)}), listed({Value(4.0), Value(2.5)})}), listed({listed({Value(8.0), Value(0.0)}), listed({Value(8.0), Value(2.5)})})}), get(P15_80393, NM(190), SITE(119905)), Value(1.0)}; invoke(t189619, NM(210), SITE(119906), t189620, uint32_t(3)); }); });
(void)({ const Value t189621 = P15_80393; ({ const Value t189622[] = {listed({listed({Value(3.4), Value(2.4)}), listed({Value(6.0), Value(3.2)}), listed({Value(8.6), Value(2.4)})}), listed({Value(226.0), Value(222.0), Value(208.0)})}; invoke(t189621, NM(562), SITE(119907), t189622, uint32_t(2)); }); });
(void)({ const Value t189623[] = {K2_80390, i_80391, Value((num(get(i_80391, NM(493), SITE(119908))) - 1.0)), listed({listed({Value((-22.0)), TX(757), TX(12867), Value(1.0), Value(7.0)}), listed({Value(20.0), TX(1735), ({ Value t189624 = G.PAINT_2988; element(t189624, Jmod(num(get(i_80391, NM(492), SITE(119909))), 7.0)); }), Value((-1.0))})})}; call(G.cars2_2985, undefined, t189623, uint32_t(4)); });
(void)({ const Value t189625[] = {K2_80390, i_80391, Value((num(get(i_80391, NM(493), SITE(119910))) - 1.0)), listed({listed({Value(5.0), made(SHAPE(56), {TX(1320), Value(1.0)})}), listed({Value(7.2), made(SHAPE(56), {TX(1320), Value((-1.0))})}), listed({Value((-8.0)), made(SHAPE(1954), {TX(1413), Value(1.0), Value(0.7)})})})}; call(G.people3_2984, undefined, t189625, uint32_t(4)); });
return undefined;
}
// yardsale 95421
Value w13331(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81228 = c[0]; Value q2_81229 = c[1]; Value T6_81230 = c[2]; 
Value P15_81231 = f477(K2_81228, T6_81230, undefined);
(void)({ const Value t191776[] = {P15_81231, Value((-3.4)), Value(2.4)}; call(G.table5_3012, undefined, t191776, uint32_t(3)); });
(void)({ const Value t191777[] = {P15_81231, Value(0.2), Value(2.4)}; call(G.table5_3012, undefined, t191777, uint32_t(3)); });
{ double e_81232 = 0.0;
for (; (e_81232 < 9.0); (e_81232 = (e_81232 + 1.0))) {
(void)({ const Value t191779 = P15_81231; ({ const Value t191780[] = {Value(({ double t191781 = ((-3.3) + (Jmod(e_81232, 5.0) * 0.46)); (t191781 + ((e_81232 > 4.0) ? 3.7 : 0.0)); })), Value(0.8), Value(0.3), Value((0.2 + (0.3 * num(({ const Value t191782[] = {Value(e_81232), get(q2_81229, NM(495), SITE(121268))}; call(G.hash_268, undefined, t191782, uint32_t(2)); }))))), ({ Value t191783 = listed({listed({Value(190.0), Value(70.0), Value(60.0)}), listed({Value(80.0), Value(120.0), Value(150.0)}), listed({Value(220.0), Value(190.0), Value(100.0)}), listed({Value(120.0), Value(140.0), Value(90.0)}), listed({Value(180.0), Value(120.0), Value(160.0)})}); element(t191783, Jmod(e_81232, 5.0)); }), Value(false)}; invoke(t191779, NM(476), SITE(121269), t191780, uint32_t(6)); }); });
} }
(void)({ const Value t191784 = P15_81231; ({ const Value t191785[] = {listed({listed({listed({Value(3.4), Value(0.0)}), listed({Value(3.4), Value(1.6)}), listed({Value(5.6), Value(1.6)}), listed({Value(5.6), Value(0.0)})})}), get(P15_81231, NM(190), SITE(121270)), Value(1.0)}; invoke(t191784, NM(210), SITE(121271), t191785, uint32_t(3)); }); });
{ double e_81233 = 0.0;
for (; (e_81233 < 5.0); (e_81233 = (e_81233 + 1.0))) {
(void)({ const Value t191787 = P15_81231; ({ const Value t191788[] = {Value((3.6 + (e_81233 * 0.4))), Value(0.7), Value(0.32), Value(0.88), ({ Value t191789 = listed({listed({Value(150.0), Value(60.0), Value(60.0)}), listed({Value(60.0), Value(90.0), Value(130.0)}), listed({Value(210.0), Value(200.0), Value(180.0)}), listed({Value(90.0), Value(110.0), Value(80.0)}), listed({Value(200.0), Value(150.0), Value(80.0)})}); element(t191789, e_81233); }), Value(false)}; invoke(t191787, NM(476), SITE(121272), t191788, uint32_t(6)); }); });
} }
(void)({ const Value t191790[] = {P15_81231, TX(12909), Value((-5.4)), Value(0.7), Value(0.34), listed({Value(206.0), Value(80.0), Value(50.0)}), Value(0.0)}; call(G.board4_3010, undefined, t191790, uint32_t(7)); });
if (truthy(({ const Value t191791[] = {K2_81228}; call(G.out5_3001, undefined, t191791, uint32_t(1)); }))) {
{ double e_81234 = 0.0;
for (; (e_81234 < 4.0); (e_81234 = (e_81234 + 1.0))) {
(void)({ const Value t191793[] = {K2_81228, q2_81229, ({ Value t191794 = listed({Value((-4.0)), Value((-1.0)), Value(2.9), Value(6.2)}); element(t191794, e_81234); }), made(SHAPE(1912), {Value((truthy(double(i32(e_81234) & i32(1.0))) ? (-1.0) : 1.0)), ((e_81234 == 1.0) ? TX(1076) : TX(500)), ((e_81234 == 3.0) ? TX(1074) : ({ 0.0; undefined; }))}), Value(e_81234)}; call(G.one7_3004, undefined, t191793, uint32_t(5)); });
} }
}
return undefined;
}
// snowshoes 95584
Value w13348(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81316 = c[0]; Value q2_81317 = c[1]; Value T6_81318 = c[2]; 
(void)({ const Value t192046[] = {K2_81316, q2_81317, Value(2.0), Value(6.0), made(SHAPE(1995), {TX(1070), Value(3.0)})}; call(G.walkers_3018, undefined, t192046, uint32_t(5)); });
return undefined;
}
// kayaks 95620
Value w13353(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81348 = c[0]; Value q2_81349 = c[1]; Value T6_81350 = c[2]; 
if (!truthy(({ const Value t192119[] = {K2_81348, q2_81349}; call(G.byWater_2999, undefined, t192119, uint32_t(2)); }))) {
return undefined;
}
Value P15_81351 = f477(K2_81348, T6_81350, undefined);
{ double e_81352 = 0.0;
for (; (e_81352 < 4.0); (e_81352 = (e_81352 + 1.0))) {
(void)({ const Value t192121 = P15_81351; ({ const Value t192122[] = {listed({listed({Value(((-4.0) + (e_81352 * 0.2))), Value((0.1 + (e_81352 * 0.3)))}), listed({Value(((-3.4) + (e_81352 * 0.2))), Value((0.36 + (e_81352 * 0.3)))}), listed({Value((1.0 + (e_81352 * 0.2))), Value((0.36 + (e_81352 * 0.3)))}), listed({Value((1.8 + (e_81352 * 0.2))), Value((0.12 + (e_81352 * 0.3)))}), listed({Value(((-1.0) + (e_81352 * 0.2))), Value((0.02 + (e_81352 * 0.3)))})}), ({ Value t192123 = listed({listed({Value(226.0), Value(120.0), Value(50.0)}), listed({Value(80.0), Value(150.0), Value(180.0)}), listed({Value(220.0), Value(200.0), Value(80.0)}), listed({Value(190.0), Value(70.0), Value(80.0)})}); element(t192123, e_81352); })}; invoke(t192121, NM(562), SITE(121472), t192122, uint32_t(2)); }); });
} }
(void)({ const Value t192124[] = {P15_81351, TX(12928), Value(4.0), Value(1.3), Value(0.45), listed({Value(60.0), Value(100.0), Value(120.0)}), Value(0.0)}; call(G.board4_3010, undefined, t192124, uint32_t(7)); });
if (truthy(({ const Value t192125[] = {K2_81348}; call(G.out5_3001, undefined, t192125, uint32_t(1)); }))) {
{
(void)({ const Value t192126[] = {K2_81348, q2_81349, Value(2.6), made(SHAPE(1579), {Value(1.0), TX(1076)})}; call(G.one7_3004, undefined, t192126, uint32_t(4)); });
(void)({ const Value t192127[] = {K2_81348, q2_81349, Value(6.4), made(SHAPE(272), {Value((-1.0))}), Value(1.0)}; call(G.one7_3004, undefined, t192127, uint32_t(5)); });
}
}
return undefined;
}
// orecarts 95773
Value w13373(const Call& c) { (void)c;     Value K2_81438 = c[0]; Value q2_81439 = c[1]; Value T6_81440 = c[2]; 
Value P15_81441 = f477(K2_81438, T6_81440, undefined);
(void)({ const Value t192319 = P15_81441; ({ const Value t192320[] = {listed({listed({listed({Value((-4.6)), Value(0.08)}), listed({Value(4.6), Value(0.08)})})}), listed({Value(120.0), Value(100.0), Value(86.0)}), Value(1.6)}; invoke(t192319, NM(210), SITE(121585), t192320, uint32_t(3)); }); });
{ double e_81442 = 0.0;
for (; (e_81442 < 3.0); (e_81442 = (e_81442 + 1.0))) {
{
double a2_81443 = ((-2.8) + (e_81442 * 2.3));
(void)({ const Value t192322 = P15_81441; ({ const Value t192323[] = {listed({listed({Value((a2_81443 - 0.9)), Value(0.5)}), listed({Value((a2_81443 - 1.0)), Value(1.4)}), listed({Value((a2_81443 + 1.0)), Value(1.4)}), listed({Value((a2_81443 + 0.9)), Value(0.5)})}), listed({Value(150.0), Value(92.0), Value(66.0)})}; invoke(t192322, NM(562), SITE(121586), t192323, uint32_t(2)); }); });
(void)({ const Value t192324 = P15_81441; ({ const Value t192325[] = {listed({listed({Value((a2_81443 - 0.9)), Value(1.4)}), listed({Value((a2_81443 - 0.3)), Value(1.8)}), listed({Value((a2_81443 + 0.5)), Value(1.7)}), listed({Value((a2_81443 + 0.9)), Value(1.4)})}), ({ Value t192326 = listed({listed({Value(116.0), Value(150.0), Value(134.0)}), listed({Value(176.0), Value(116.0), Value(84.0)}), listed({Value(150.0), Value(130.0), Value(116.0)})}); element(t192326, e_81442); })}; invoke(t192324, NM(562), SITE(121587), t192325, uint32_t(2)); }); });
for (Walk t192327(listed({Value((-0.5)), Value(0.5)})); t192327.next();) { Value b_81444 = t192327.now();
(void)({ const Value t192328 = P15_81441; ({ const Value t192329[] = {add(Value(a2_81443), b_81444), Value(0.3), Value(0.24), listed({Value(70.0), Value(66.0), Value(64.0)})}; invoke(t192328, NM(349), SITE(121588), t192329, uint32_t(4)); }); });
}
}
} }
return undefined;
}
// petrilogs 95852
Value w13380(const Call& c) { (void)c;     Value K2_81485 = c[0]; Value q2_81486 = c[1]; Value T6_81487 = c[2]; 
Value P15_81488 = f477(K2_81485, T6_81487, undefined); double n3_81489 = (3.0 + double(i32((num(({ const Value t192441 = T6_81487; ({ const Value t192442[] = {Value(1.0)}; invoke(t192441, NM(61), SITE(121662), t192442, uint32_t(1)); }); })) * 3.0)) | i32(0.0)));
(void)({ const Value t192443 = T6_81487; ({ const Value t192444[] = {get(T6_81487, NM(7), SITE(121663)), get(T6_81487, NM(8), SITE(121664)), Value(3.4)}; invoke(t192443, NM(239), SITE(121665), t192444, uint32_t(3)); }); });
{ double e_81490 = 0.0;
for (; (e_81490 < n3_81489); (e_81490 = (e_81490 + 1.0))) {
{
Value a2_81491 = ({ double t192448 = ((-4.0) + (e_81490 * 2.2)); add(Value(t192448), ({ const Value t192446 = T6_81487; ({ const Value t192447[] = {Value((e_81490 + 4.0))}; invoke(t192446, NM(61), SITE(121666), t192447, uint32_t(1)); }); })); }); double t_81492 = (0.5 + (0.5 * num(({ const Value t192449 = T6_81487; ({ const Value t192450[] = {Value((e_81490 + 8.0))}; invoke(t192449, NM(61), SITE(121667), t192450, uint32_t(1)); }); })))); double w_81493 = (1.2 + (1.6 * num(({ const Value t192451 = T6_81487; ({ const Value t192452[] = {Value((e_81490 + 12.0))}; invoke(t192451, NM(61), SITE(121668), t192452, uint32_t(1)); }); }))));
(void)({ const Value t192453 = P15_81488; ({ const Value t192454[] = {a2_81491, Value(0.0), Value(w_81493), Value(t_81492), ({ Value t192455 = listed({listed({Value(170.0), Value(116.0), Value(94.0)}), listed({Value(150.0), Value(98.0), Value(86.0)}), listed({Value(188.0), Value(142.0), Value(108.0)})}); element(t192455, Jmod(e_81490, 3.0)); })}; invoke(t192453, NM(476), SITE(121669), t192454, uint32_t(5)); }); });
(void)({ const Value t192456 = P15_81488; ({ const Value t192457[] = {listed({listed({listed({add(a2_81491, Value((w_81493 * 0.5))), Value(0.02)}), listed({add(a2_81491, Value((w_81493 * 0.5))), Value(t_81492)})})}), listed({Value(110.0), Value(72.0), Value(62.0)}), Value(0.8)}; invoke(t192456, NM(210), SITE(121670), t192457, uint32_t(3)); }); });
(void)({ const Value t192458 = P15_81488; ({ const Value t192459[] = {a2_81491, Value((t_81492 / 2.0)), Value((t_81492 * 0.36)), Value((t_81492 / 2.0)), listed({Value(220.0), Value(172.0), Value(116.0)})}; invoke(t192458, NM(564), SITE(121671), t192459, uint32_t(5)); }); });
(void)({ const Value t192460 = P15_81488; ({ const Value t192461[] = {a2_81491, Value((t_81492 / 2.0)), Value((t_81492 * 0.22)), Value((t_81492 * 0.3)), listed({Value(186.0), Value(78.0), Value(62.0)}), Value(false)}; invoke(t192460, NM(564), SITE(121672), t192461, uint32_t(6)); }); });
(void)({ const Value t192462 = P15_81488; ({ const Value t192463[] = {a2_81491, Value((t_81492 / 2.0)), Value((t_81492 * 0.08)), Value((t_81492 * 0.12)), listed({Value(226.0), Value(196.0), Value(110.0)}), Value(false)}; invoke(t192462, NM(564), SITE(121673), t192463, uint32_t(6)); }); });
}
} }
return undefined;
}
// rvbreak 96066
Value w13406(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81638 = c[0]; Value q2_81639 = c[1]; Value T6_81640 = c[2]; 
Value P15_81641 = f477(K2_81638, T6_81640, undefined);
(void)({ const Value t192853 = T6_81640; ({ const Value t192854[] = {get(T6_81640, NM(7), SITE(121922)), get(T6_81640, NM(8), SITE(121923)), Value(5.4)}; invoke(t192853, NM(239), SITE(121924), t192854, uint32_t(3)); }); });
(void)({ const Value t192855 = P15_81641; ({ const Value t192856[] = {listed({listed({Value((-5.0)), Value(0.5)}), listed({Value((-5.0)), Value(3.3)}), listed({Value(4.6), Value(3.3)}), listed({Value(5.0), Value(2.6)}), listed({Value(5.1), Value(0.5)})}), listed({Value(230.0), Value(226.0), Value(214.0)})}; invoke(t192855, NM(562), SITE(121925), t192856, uint32_t(2)); }); });
(void)({ const Value t192857 = P15_81641; ({ const Value t192858[] = {listed({listed({Value((-5.0)), Value(1.2)}), listed({Value((-2.0)), Value(1.0)}), listed({Value(1.0), Value(1.7)}), listed({Value(5.0), Value(1.3)}), listed({Value(5.0), Value(1.0)}), listed({Value(1.0), Value(1.3)}), listed({Value((-2.0)), Value(0.6)}), listed({Value((-5.0)), Value(0.8)})}), ({ Value t192859 = listed({listed({Value(176.0), Value(80.0), Value(56.0)}), listed({Value(80.0), Value(120.0), Value(140.0)}), listed({Value(150.0), Value(130.0), Value(90.0)})}); element(t192859, Jmod(std::fabs(num(get(q2_81639, NM(495), SITE(121926)))), 3.0)); }), Value(false)}; invoke(t192857, NM(562), SITE(121927), t192858, uint32_t(3)); }); });
(void)({ const Value t192860 = P15_81641; ({ const Value t192861[] = {Value((-4.4)), Value(1.9), Value(4.0), Value(1.0), Value(1.9), Value(0.0), Value(1.4), Value(0.9), get(q2_81639, NM(495), SITE(121928)), made(SHAPE(513), {Value(1.0)})}; invoke(t192860, NM(569), SITE(121929), t192861, uint32_t(10)); }); });
(void)({ const Value t192862 = P15_81641; ({ const Value t192863[] = {listed({listed({Value(3.8), Value(1.6)}), listed({Value(3.8), Value(2.9)}), listed({Value(4.7), Value(2.9)}), listed({Value(5.0), Value(1.6)})}), listed({Value(80.0), Value(98.0), Value(108.0)})}; invoke(t192862, NM(562), SITE(121930), t192863, uint32_t(2)); }); });
for (Walk t192864(listed({Value((-3.3)), Value((-2.25)), Value(3.4)})); t192864.next();) { Value a2_81642 = t192864.now();
{
(void)({ const Value t192865 = P15_81641; ({ const Value t192866[] = {a2_81642, Value(0.5), Value(0.5), listed({Value(46.0), Value(46.0), Value(48.0)})}; invoke(t192865, NM(349), SITE(121931), t192866, uint32_t(4)); }); });
(void)({ const Value t192867 = P15_81641; ({ const Value t192868[] = {a2_81642, Value(0.5), Value(0.24), listed({Value(150.0), Value(152.0), Value(154.0)})}; invoke(t192867, NM(349), SITE(121932), t192868, uint32_t(4)); }); });
}
}
(void)({ const Value t192869 = P15_81641; ({ const Value t192870[] = {listed({listed({Value((-4.6)), Value(3.0)}), listed({Value((-4.8)), Value(2.3)}), listed({Value((-0.4)), Value(2.3)}), listed({Value((-0.6)), Value(3.0)})}), listed({Value(214.0), Value(130.0), Value(70.0)})}; invoke(t192869, NM(562), SITE(121933), t192870, uint32_t(2)); }); });
if (less(get(get(K2_81638, NM(501), SITE(121934)), NM(489), SITE(121935)), Value(0.3), 1)) {
return undefined;
}
(void)({ const Value t192871[] = {K2_81638, q2_81639, Value((-3.6)), made(SHAPE(56), {TX(1320), Value(1.0)})}; call(G.one7_3004, undefined, t192871, uint32_t(4)); });
(void)({ const Value t192872[] = {K2_81638, q2_81639, Value((-1.6)), made(SHAPE(1906), {TX(1320), Value((-1.0)), TX(1074)}), Value(1.0)}; call(G.one7_3004, undefined, t192872, uint32_t(5)); });
(void)({ const Value t192873 = K2_81638; ({ const Value t192874[] = {TX(966), add(get(q2_81639, NM(103), SITE(121936)), Value(0.6)), Value((num(get(q2_81639, NM(493), SITE(121937))) - 0.5)), made(SHAPE(2010), {Value((-1.0)), Value(0.6), TX(486), Value((num(get(K2_81638, NM(502), SITE(121938))) * 8.0))})}; invoke(t192873, NM(1152), SITE(121939), t192874, uint32_t(4)); }); });
return undefined;
}
// irontower 96360
Value w13431(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81824 = c[0]; Value i_81825 = c[1]; Value T6_81826 = c[2]; 
Value P15_81827 = ({ const Value t193292[] = {K2_81824, T6_81826}; call(G.kit4_3020, undefined, t193292, uint32_t(2)); }); Value d_81828 = get(get(K2_81824, NM(207), SITE(122197)), NM(65), SITE(122198)); Value q2_81829 = listed({Value(150.0), Value(122.0), Value(88.0)}); Value S44_81830 = listed({Value(222.0), Value(208.0), Value(180.0)});
(void)({ const Value t193293 = P15_81827; ({ const Value t193294[] = {Value((-86.0)), Value((-20.0)), Value(60.0), Value((20.0 + 62.0)), S44_81830}; invoke(t193293, NM(476), SITE(122199), t193294, uint32_t(5)); }); });
(void)({ const Value t193295 = P15_81827; ({ const Value t193296[] = {Value((-62.0)), Value((-20.0)), Value(104.0), Value((20.0 + 26.0)), S44_81830}; invoke(t193295, NM(476), SITE(122200), t193296, uint32_t(5)); }); });
(void)({ const Value t193297 = P15_81827; ({ const Value t193298[] = {Value((-82.0)), Value(4.0), Value(9.0), Value(8.0), Value(6.2), Value(6.6), Value(2.6), Value(3.8), get(i_81825, NM(492), SITE(122201))}; invoke(t193297, NM(569), SITE(122202), t193298, uint32_t(9)); }); });
(void)({ const Value t193299 = P15_81827; ({ const Value t193300[] = {listed({listed({Value((-88.0)), Value(60.0)}), listed({Value((-84.0)), Value(74.0)}), listed({Value((-28.0)), Value(74.0)}), listed({Value((-24.0)), Value(60.0)})}), ({ const Value t193301 = P15_81827; ({ const Value t193302[] = {listed({Value(92.0), Value(100.0), Value(112.0)})}; invoke(t193301, NM(565), SITE(122203), t193302, uint32_t(1)); }); })}; invoke(t193299, NM(562), SITE(122204), t193300, uint32_t(2)); }); });
(void)({ const Value t193303 = P15_81827; ({ const Value t193304[] = {Value((-80.0)), Value(63.0), Value(8.0), Value(1.0), Value(6.6), Value(0.0), Value(2.6), Value(4.0), add(get(i_81825, NM(492), SITE(122205)), Value(3.0))}; invoke(t193303, NM(569), SITE(122206), t193304, uint32_t(9)); }); });
(void)({ const Value t193305[] = {K2_81824, P15_81827, listed({listed({Value((-86.0)), Value(0.0)}), listed({Value((-86.0)), Value(62.0)}), listed({Value((-26.0)), Value(62.0)}), listed({Value((-26.0)), Value(0.0)})}), listed({Value(255.0), Value(214.0), Value(150.0)}), Value(0.46)}; call(G.wash3_3025, undefined, t193305, uint32_t(5)); });
(void)({ const Value t193306 = P15_81827; ({ const Value t193307[] = {Value(44.0), Value((-20.0)), Value(40.0), Value((20.0 + 22.0)), S44_81830}; invoke(t193306, NM(476), SITE(122207), t193307, uint32_t(5)); }); });
(void)({ const Value t193308 = P15_81827; ({ const Value t193309[] = {Value(47.0), Value(3.0), Value(5.0), Value(2.0), Value(7.4), Value(8.0), Value(3.0), Value(5.0), add(get(i_81825, NM(492), SITE(122208)), Value(5.0)), made(SHAPE(513), {Value(1.0)})}; invoke(t193308, NM(569), SITE(122209), t193309, uint32_t(10)); }); });

(void)f13435((-1.0), P15_81827, K2_81824, i_81825, q2_81829);
(void)f13435(1.0, P15_81827, K2_81824, i_81825, q2_81829);
(void)({ const Value t193310 = P15_81827; ({ const Value t193311[] = {Value((-19.0)), Value(26.0), Value(38.0), Value(3.0), q2_81829}; invoke(t193310, NM(476), SITE(122210), t193311, uint32_t(5)); }); });
(void)({ const Value t193312 = P15_81827; ({ const Value t193313[] = {Value((-17.0)), Value(55.0), Value(34.0), Value(3.2), q2_81829}; invoke(t193312, NM(476), SITE(122211), t193313, uint32_t(5)); }); });
{
Value o_81842 = ({ const Value t193314[] = {Value(14.0), Value(function(w13438, "", 1, {}, 2))}; call(G.ring2_3029, undefined, t193314, uint32_t(2)); }); Value n3_81843 = ({ const Value t193315 = o_81842; ({ const Value t193316[] = {Value(function(w13439, "", 1, {}, 2))}; invoke(t193315, NM(16), SITE(122212), t193316, uint32_t(1)); }); });
(void)({ const Value t193317 = P15_81827; ({ const Value t193318[] = {({ Arr* t193319 = array(2); spread(t193319, o_81842); spread(t193319, ({ const Value t193321 = ({ const Value t193320 = n3_81843; invoke(t193320, NM(74), SITE(122213), nullptr, uint32_t(0)); }); invoke(t193321, NM(59), SITE(122214), nullptr, uint32_t(0)); })); Value{t193319}; }), ({ const Value t193322 = K2_81824; ({ const Value t193323[] = {({ const Value t193324 = K2_81824; ({ const Value t193325[] = {({ const Value t193326 = K2_81824; ({ const Value t193327[] = {get(i_81825, NM(493), SITE(122215)), ({ const Value t193328 = get(K2_81824, NM(207), SITE(122216)); ({ const Value t193329[] = {q2_81829}; invoke(t193328, NM(193), SITE(122217), t193329, uint32_t(1)); }); })}; invoke(t193326, NM(372), SITE(122218), t193327, uint32_t(2)); }); }), get(get(K2_81824, NM(207), SITE(122219)), NM(104), SITE(122220)), Value(0.3)}; invoke(t193324, NM(556), SITE(122221), t193325, uint32_t(3)); }); }), Value(0.4)}; invoke(t193322, NM(555), SITE(122222), t193323, uint32_t(2)); }); }), Value(false)}; invoke(t193317, NM(562), SITE(122223), t193318, uint32_t(3)); }); });
(void)({ const Value t193330 = P15_81827; ({ const Value t193331[] = {o_81842, n3_81843, Value(18.0), q2_81829, Value(1.0)}; invoke(t193330, NM(571), SITE(122224), t193331, uint32_t(5)); }); });
}
(void)({ const Value t193332 = P15_81827; ({ const Value t193333[] = {Value((-3.0)), Value(138.0), Value(6.0), Value(3.0), q2_81829}; invoke(t193332, NM(476), SITE(122225), t193333, uint32_t(5)); }); });
(void)({ const Value t193334 = P15_81827; ({ const Value t193335[] = {listed({listed({listed({Value(0.0), Value(150.0)}), listed({Value(0.0), Value(165.0)})})}), q2_81829, Value(1.6)}; invoke(t193334, NM(210), SITE(122226), t193335, uint32_t(3)); }); });
(void)f13432(P15_81827, q2_81829);
if (less(d_81828, Value(0.02), 1)) {
{
(void)({ const Value t193336[] = {K2_81824, P15_81827, listed({listed({Value((-31.0)), Value(0.0)}), listed({Value((-9.0)), Value(60.0)}), listed({Value(0.0), Value(165.0)}), listed({Value(9.0), Value(60.0)}), listed({Value(31.0), Value(0.0)})}), listed({Value(255.0), Value(190.0), Value(90.0)}), Value(0.62)}; call(G.wash3_3025, undefined, t193336, uint32_t(5)); });
double u_81847 = (Jmod(num(get(K2_81824, NM(502), SITE(122227))), 60.0) / 60.0);
{ double e_81848 = 0.0;
for (; (e_81848 < 34.0); (e_81848 = (e_81848 + 1.0))) {
{
double y_81849 = (160.0 * num(({ const Value t193338[] = {Value(e_81848), Value(3.0)}; call(G.hash_268, undefined, t193338, uint32_t(2)); }))); double v_81850 = std::sin(({ double t193341 = ({ Value t193340 = get(K2_81824, NM(502), SITE(122228)); (num(t193340) * (2.0 + (2.0 * num(({ const Value t193339[] = {Value(e_81848), Value(5.0)}; call(G.hash_268, undefined, t193339, uint32_t(2)); }))))); }); (t193341 + (e_81848 * 2.1)); }));
if (((u_81847 < 0.5) && (v_81850 > 0.2))) {
(void)({ const Value t193342 = P15_81827; ({ const Value t193343[] = {Value(({ double t193345 = ((num(({ const Value t193344[] = {Value(e_81848), Value(4.0)}; call(G.hash_268, undefined, t193344, uint32_t(2)); })) - 0.5) * 2.0); (t193345 * num(f13434(y_81849))); })), Value(y_81849), Value(1.8), listed({Value(255.0), Value(250.0), Value(230.0)}), Value(({ double t193348 = ((v_81850 - 0.2) * num(({ const Value t193346[] = {Value(u_81847), Value(0.0), Value(0.05)}; call(G.ease_267, undefined, t193346, uint32_t(3)); }))); (t193348 * (1.0 - num(({ const Value t193347[] = {Value(u_81847), Value(0.42), Value(0.5)}; call(G.ease_267, undefined, t193347, uint32_t(3)); })))); }))}; invoke(t193342, NM(133), SITE(122229), t193343, uint32_t(5)); }); });
}
}
} }
(void)({ const Value t193349 = P15_81827; ({ const Value t193350[] = {Value(0.0), Value(165.0), Value(2.4), listed({Value(255.0), Value(90.0), Value(70.0)}), Value(0.9)}; invoke(t193349, NM(133), SITE(122230), t193350, uint32_t(5)); }); });
(void)({ const Value t193351 = P15_81827; ({ const Value t193352[] = {Value(0.0), Value(60.0), Value(70.0), listed({Value(255.0), Value(200.0), Value(110.0)}), Value(0.2)}; invoke(t193351, NM(572), SITE(122231), t193352, uint32_t(5)); }); });
}
}
(void)({ const Value t193353 = P15_81827; ({ const Value t193354[] = {Value(50.0), Value(0.0), Value(6.0), Value(21.0), S44_81830}; invoke(t193353, NM(476), SITE(122232), t193354, uint32_t(5)); }); });
(void)({ const Value t193355 = P15_81827; ({ const Value t193356[] = {Value(64.0), Value(0.0), Value(6.0), Value(21.0), S44_81830}; invoke(t193355, NM(476), SITE(122233), t193356, uint32_t(5)); }); });
(void)({ const Value t193357 = P15_81827; ({ const Value t193358[] = {Value(49.0), Value(20.0), Value(22.0), Value(8.0), S44_81830}; invoke(t193357, NM(476), SITE(122234), t193358, uint32_t(5)); }); });
(void)({ const Value t193359 = P15_81827; ({ const Value t193360[] = {listed({listed({Value(56.0), Value(12.0)}), listed({Value(57.0), Value(18.0)}), listed({Value(60.0), Value(20.4)}), listed({Value(63.0), Value(18.0)}), listed({Value(64.0), Value(12.0)}), listed({Value(64.0), Value(21.0)}), listed({Value(56.0), Value(21.0)})}), S44_81830, Value(false)}; invoke(t193359, NM(562), SITE(122235), t193360, uint32_t(3)); }); });
(void)({ const Value t193361 = P15_81827; ({ const Value t193362[] = {Value(48.4), Value(24.0), Value(23.2), Value(1.0), listed({Value(206.0), Value(190.0), Value(160.0)})}; invoke(t193361, NM(476), SITE(122236), t193362, uint32_t(5)); }); });
(void)({ const Value t193363[] = {K2_81824, P15_81827, listed({listed({Value(50.0), Value(0.0)}), listed({Value(50.0), Value(28.0)}), listed({Value(71.0), Value(28.0)}), listed({Value(71.0), Value(0.0)})}), listed({Value(255.0), Value(214.0), Value(150.0)}), Value(0.6)}; call(G.wash3_3025, undefined, t193363, uint32_t(5)); });
for (Walk t193364(listed({Value((-50.0)), Value((-40.0)), Value(38.0), Value(46.0), Value(78.0)})); t193364.next();) { Value a2_81851 = t193364.now();
(void)({ const Value t193365[] = {P15_81827, a2_81851, Value(0.0), Value(10.0), Value(double(i32(num(a2_81851)) & i32(15.0)))}; call(G.palm2_2703, undefined, t193365, uint32_t(5)); });
}
return undefined;
}
// species 97356
Value w13491(const Call& c) { (void)c;     Value r4_82142 = c[0]; 
return (less(r4_82142, Value(0.6), 0) ? listed({TX(12632), Value(0.8), Value(2.0)}) : (less(r4_82142, Value(0.82), 0) ? listed({TX(2567), Value(2.0), Value(4.6)}) : listed({TX(12633), Value(0.8), Value(1.8)})));
}
// cheetah 98104
Value w13618(const Call& c) { Globals& G = *now_; (void)c;     Value K2_82675 = c[0]; Value q2_82676 = c[1]; Value T6_82677 = c[2]; 
Value P15_82678 = ({ const Value t194841[] = {K2_82675, q2_82676, T6_82677}; call(G.straight3_3097, undefined, t194841, uint32_t(3)); });
(void)({ const Value t194842 = P15_82678; ({ const Value t194843[] = {listed({listed({Value((-1.3)), Value(0.0)}), listed({Value((-1.1)), Value(0.7)}), listed({Value((-0.4)), Value(0.95)}), listed({Value(0.6), Value(0.9)}), listed({Value(1.1), Value(0.5)}), listed({Value(1.4), Value(0.0)})}), ({ const Value t194844 = T6_82677; ({ const Value t194845[] = {listed({Value(170.0), Value(100.0), Value(66.0)})}; invoke(t194844, NM(204), SITE(122990), t194845, uint32_t(1)); }); })}; invoke(t194842, NM(562), SITE(122991), t194843, uint32_t(2)); }); });
(void)({ const Value t194846 = K2_82675; ({ const Value t194847[] = {TX(13040), get(q2_82676, NM(103), SITE(122992)), get(q2_82676, NM(493), SITE(122993)), made(SHAPE(2037), {Value((less(({ const Value t194848 = T6_82677; ({ const Value t194849[] = {Value(3.0)}; invoke(t194848, NM(61), SITE(122994), t194849, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0))), ({ const Value t194850 = P15_82678; ({ const Value t194851[] = {Value(0.92)}; invoke(t194850, NM(560), SITE(122995), t194851, uint32_t(1)); }); }), Value((num(get(K2_82675, NM(502), SITE(122996))) * 0.7))})}; invoke(t194846, NM(1152), SITE(122997), t194847, uint32_t(4)); }); });
return undefined;
}
// g 99027
Value f13738(Value z_83324, Value PY_83320, Value y_83321) { 
return ({ const Value t196885[] = {y_83321, z_83324}; call(PY_83320, undefined, t196885, uint32_t(2)); });
}
// function 100218
Value w13846(const Call& c) { (void)c;   const Value P15_83792 = c.fn->held_()[0]; const Value mat5_83793 = c.fn->held_()[1];   
{ double e_83802 = 0.0;
for (; (e_83802 < 3.0); (e_83802 = (e_83802 + 1.0))) {
(void)({ const Value t198349 = P15_83792; ({ const Value t198350[] = {listed({listed({Value((2.1 + (e_83802 * 0.06))), Value((0.2 * e_83802))}), listed({Value((1.9 + (e_83802 * 0.06))), Value(((0.2 * e_83802) + 0.24))}), listed({Value((2.7 + (e_83802 * 0.06))), Value(((0.2 * e_83802) + 0.24))}), listed({Value((2.5 + (e_83802 * 0.06))), Value((0.2 * e_83802))})}), ({ const Value t198351[] = {listed({Value(222.0), Value(178.0), Value(104.0)})}; call(mat5_83793, undefined, t198351, uint32_t(1)); })}; invoke(t198349, NM(562), SITE(125292), t198350, uint32_t(2)); }); });
} }
return undefined;
}
// reed 100892
Value w13940(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t199218[] = {Value(5.0), G.reed2_3199}; call(G.set7_3181, undefined, t199218, uint32_t(2)); });
}
// foot4 101572
Value w13960(const Call& c) { (void)c;     Value K2_84278 = c[0]; Value X_84279 = c[1]; Value z_84280 = c[2]; 
return listed({({ const Value t199321 = K2_84278; ({ const Value t199322[] = {X_84279, z_84280}; invoke(t199321, NM(592), SITE(125762), t199322, uint32_t(2)); }); }), ({ Value t199329 = ({ const Value t199323 = K2_84278; ({ const Value t199324[] = {(less(z_84280, Value(52.0), 0) ? ({ const Value t199325 = get(K2_84278, NM(500), SITE(125763)); ({ const Value t199326[] = {X_84279}; invoke(t199325, NM(42), SITE(125764), t199326, uint32_t(1)); }); }) : ({ const Value t199327 = get(K2_84278, NM(104), SITE(125765)); ({ const Value t199328[] = {X_84279, z_84280}; invoke(t199327, NM(81), SITE(125766), t199328, uint32_t(2)); }); })), z_84280}; invoke(t199323, NM(593), SITE(125767), t199324, uint32_t(2)); }); }); add(t199329, Value((less(z_84280, Value(52.0), 0) ? 0.0 : 1.0))); }), Value(({ Value t199330 = get(K2_84278, NM(116), SITE(125768)); (num(t199330) / num(add(z_84280, get(K2_84278, NM(587), SITE(125769))))); }))});
}
// function 101811
Value w13982(const Call& c) { Globals& G = *now_; (void)c;   const double a2_84471 = num(c.fn->held_()[0]); const double w_84472 = num(c.fn->held_()[1]); const double y_84474 = num(c.fn->held_()[2]); const double up6_84473 = num(c.fn->held_()[3]);  Value u_84478 = c[0]; 
return listed({listed({({ const Value t199792[] = {Value((a2_84471 - 1.4)), Value(((a2_84471 + w_84472) + 1.4)), u_84478}; call(G.mix3_265, undefined, t199792, uint32_t(3)); }), Value(((y_84474 + up6_84473) + 1.4))}), listed({({ const Value t199793[] = {Value((a2_84471 + 1.1)), Value(((a2_84471 + w_84472) - 1.1)), u_84478}; call(G.mix3_265, undefined, t199793, uint32_t(3)); }), Value(((y_84474 + up6_84473) + 4.8))})});
}
// teafactory 104279
Value w14130(const Call& c) { Globals& G = *now_; (void)c;     Value K2_85701 = c[0]; Value i_85702 = c[1]; Value T6_85703 = c[2]; 
const Value t203503 = T6_85703; needObject(t203503); Value r4_85704 = get(t203503, NM(61), SITE(128457)); Value P15_85705 = ({ const Value t203504[] = {K2_85701, T6_85703}; call(G.P0_3254, undefined, t203504, uint32_t(2)); }); Value wall6_85706 = ({ const Value t203505 = T6_85703; ({ const Value t203506[] = {({ Value t203508 = listed({listed({Value(226.0), Value(226.0), Value(214.0)}), listed({Value(190.0), Value(206.0), Value(196.0)})}); element(t203508, double(i32((num(({ const Value t203507[] = {Value(1.0)}; call(r4_85704, undefined, t203507, uint32_t(1)); })) * 2.0)) | i32(0.0))); })}; invoke(t203505, NM(559), SITE(128458), t203506, uint32_t(1)); }); }); Value rim4_85707 = ({ const Value t203509 = T6_85703; ({ const Value t203510[] = {listed({Value(92.0), Value(124.0), Value(104.0)})}; invoke(t203509, NM(559), SITE(128459), t203510, uint32_t(1)); }); }); const Value t203511 = K2_85701; needObject(t203511); Value L5_85708 = get(t203511, NM(207), SITE(128460));
(void)({ const Value t203512 = P15_85705; ({ const Value t203513[] = {Value((-27.0)), Value(0.0), Value(54.0), Value(13.4), wall6_85706}; invoke(t203512, NM(476), SITE(128461), t203513, uint32_t(5)); }); });
{ double y_85709 = 0.0;
for (; (y_85709 < 4.0); (y_85709 = (y_85709 + 1.0))) {
{
(void)({ const Value t203515 = P15_85705; ({ const Value t203516[] = {Value((-27.0)), Value(((3.2 * y_85709) + 3.1)), Value(54.0), Value(0.22), rim4_85707, Value(false)}; invoke(t203515, NM(476), SITE(128462), t203516, uint32_t(6)); }); });
{ double e_85710 = 0.0;
for (; (e_85710 < 17.0); (e_85710 = (e_85710 + 1.0))) {
(void)({ const Value t203518 = P15_85705; ({ const Value t203519[] = {Value(((-26.0) + (e_85710 * 3.1))), Value(((y_85709 * 3.2) + 0.9)), Value(2.0), Value(1.8), ({ const Value t203520[] = {K2_85701, ({ const Value t203521[] = {get(i_85702, NM(492), SITE(128463)), Value(y_85709), Value(double(i32(e_85710) >> (u32(1.0) & 31)))}; call(G.hash_268, undefined, t203521, uint32_t(3)); })}; call(G.pane7_3173, undefined, t203520, uint32_t(2)); }), Value(less(get(T6_85703, NM(302), SITE(128464)), Value(2.2), 1))}; invoke(t203518, NM(476), SITE(128465), t203519, uint32_t(6)); }); });
} }
}
} }
(void)({ const Value t203522 = P15_85705; ({ const Value t203523[] = {listed({listed({Value((-28.0)), Value(13.2)}), listed({Value((-26.0)), Value(16.6)}), listed({Value(26.0), Value(16.6)}), listed({Value(28.0), Value(13.2)})}), ({ const Value t203524 = T6_85703; ({ const Value t203525[] = {listed({Value(148.0), Value(152.0), Value(150.0)})}; invoke(t203524, NM(559), SITE(128466), t203525, uint32_t(1)); }); })}; invoke(t203522, NM(562), SITE(128467), t203523, uint32_t(2)); }); });
(void)({ const Value t203526 = P15_85705; ({ const Value t203527[] = {({ const Value t203528 = global(NM(122), SITE(128468)); ({ const Value t203529[] = {made(SHAPE(6), {Value(13.0)}), Value(function(w14131, "", 2, {}, 2))}; invoke(t203528, NM(123), SITE(128469), t203529, uint32_t(2)); }); }), ({ const Value t203530[] = {K2_85701, Value(0.14)}; call(G.shade7_3255, undefined, t203530, uint32_t(2)); }), Value(0.7)}; invoke(t203526, NM(210), SITE(128470), t203527, uint32_t(3)); }); });
(void)({ const Value t203531 = P15_85705; ({ const Value t203532[] = {Value(30.0), Value(0.0), Value(13.0), Value(5.0), ({ const Value t203533 = T6_85703; ({ const Value t203534[] = {listed({Value(176.0), Value(176.0), Value(168.0)})}; invoke(t203533, NM(559), SITE(128471), t203534, uint32_t(1)); }); })}; invoke(t203531, NM(476), SITE(128472), t203532, uint32_t(5)); }); });
(void)({ const Value t203535 = P15_85705; ({ const Value t203536[] = {listed({listed({Value(29.4), Value(4.9)}), listed({Value(36.5), Value(7.6)}), listed({Value(43.6), Value(4.9)})}), ({ const Value t203537 = T6_85703; ({ const Value t203538[] = {listed({Value(152.0), Value(88.0), Value(70.0)})}; invoke(t203537, NM(559), SITE(128473), t203538, uint32_t(1)); }); })}; invoke(t203535, NM(562), SITE(128474), t203536, uint32_t(2)); }); });
(void)({ const Value t203539 = P15_85705; ({ const Value t203540[] = {Value(31.0), Value(0.0), Value(1.1), Value(14.0), ({ const Value t203541 = T6_85703; ({ const Value t203542[] = {listed({Value(160.0), Value(104.0), Value(82.0)})}; invoke(t203541, NM(559), SITE(128475), t203542, uint32_t(1)); }); })}; invoke(t203539, NM(476), SITE(128476), t203540, uint32_t(5)); }); });
{ double e_85713 = 0.0;
for (; (e_85713 < 5.0); (e_85713 = (e_85713 + 1.0))) {
{
Value u_85714 = ({ Value t203544 = get(K2_85701, NM(502), SITE(128477)); f417(t203544, 0.08, e_85713, Value(5.0), undefined); });
(void)({ Value t203552 = get(K2_85701, NM(186), SITE(128478)); Value t203553 = ({ const Value t203545 = P15_85705; ({ const Value t203546[] = {Value((31.6 + ((6.0 * num(u_85714)) * num(u_85714))))}; invoke(t203545, NM(477), SITE(128479), t203546, uint32_t(1)); }); }); Value t203554 = ({ const Value t203547 = P15_85705; ({ const Value t203548[] = {Value((14.6 + (8.0 * num(u_85714))))}; invoke(t203547, NM(560), SITE(128480), t203548, uint32_t(1)); }); }); double t203555 = ({ double t203549 = (0.6 + (2.2 * num(u_85714))); (t203549 * num(get(T6_85703, NM(302), SITE(128481)))); }); Value t203556 = ({ const Value t203550 = K2_85701; ({ const Value t203551[] = {get(L5_85708, NM(579), SITE(128482)), G.WHITE15_3250, Value(0.3)}; invoke(t203550, NM(556), SITE(128483), t203551, uint32_t(3)); }); }); double t203557 = (0.36 * (1.0 - num(u_85714))); f425(t203552, t203553, t203554, t203555, t203556, Value(t203557), Value(e_85713)); });
}
} }
(void)({ const Value t203558 = P15_85705; ({ const Value t203559[] = {Value((-9.0)), Value(13.9), Value(18.0), Value(2.1), rim4_85707}; invoke(t203558, NM(476), SITE(128484), t203559, uint32_t(5)); }); });
(void)({ const Value t203560 = P15_85705; ({ const Value t203561[] = {TX(13178), Value(0.0), Value(14.35), Value(1.4), ({ const Value t203562 = K2_85701; ({ const Value t203563[] = {G.WHITE15_3250, Value(0.94)}; invoke(t203562, NM(555), SITE(128485), t203563, uint32_t(2)); }); })}; invoke(t203560, NM(39), SITE(128486), t203561, uint32_t(5)); }); });
(void)({ const Value t203564 = K2_85701; ({ const Value t203565[] = {made(SHAPE(2078), {TX(2194), get(i_85702, NM(492), SITE(128487)), Value((num(get(i_85702, NM(103), SITE(128488))) - 34.0)), Value(1.0), Value(0.0), Value(8.3), TX(13133), TX(13135), Value(0.0), Value(1.0), Value(true)}), Value((num(get(i_85702, NM(493), SITE(128489))) - 1.0)), Value(function(w14132, "", 1, {K2_85701, i_85702}, 2))}; invoke(t203564, NM(1596), SITE(128490), t203565, uint32_t(3)); }); });
if (less(get(L5_85708, NM(65), SITE(128491)), Value(0.01), 1)) {
(void)({ const Value t203566[] = {K2_85701, P15_85705, ({ const Value t203567 = listed({Value((-20.0)), Value((-7.0)), Value(7.0), Value(20.0)}); ({ const Value t203568[] = {Value(function(w14133, "", 1, {}, 2))}; invoke(t203567, NM(16), SITE(128492), t203568, uint32_t(1)); }); }), G.WARM16_3251, Value(1.0), Value(3.0)}; call(G.lampRow_3234, undefined, t203566, uint32_t(6)); });
}
return undefined;
}
// function 105980
Value w14262(const Call& c) { (void)c;   const Value K2_86686 = c.fn->held_()[0]; const Value i_86687 = c.fn->held_()[1];   
{ double e_86699 = 0.0;
for (; (e_86699 < 3.0); (e_86699 = (e_86699 + 1.0))) {
(void)({ const Value t206289 = K2_86686; ({ const Value t206290[] = {Value(({ double t206291 = (num(get(i_86687, NM(103), SITE(130087))) - 8.0); (t206291 + (e_86699 * 1.6)); })), Value((num(get(i_86687, NM(493), SITE(130088))) - 1.6)), ({ Obj* t206292 = object(3); copyInto(t206292, ({ const Value t206293 = K2_86686; ({ const Value t206294[] = {({ Value t206295 = get(i_86687, NM(492), SITE(130089)); add(t206295, Value(e_86699)); })}; invoke(t206293, NM(631), SITE(130090), t206294, uint32_t(1)); }); })); t206292->put(NM(361), ((e_86699 == 1.0) ? TX(1076) : TX(500))); t206292->put(NM(370), Value((truthy(double(i32(e_86699) & i32(1.0))) ? 1.0 : (-1.0)))); Value{t206292}; })}; invoke(t206289, NM(505), SITE(130091), t206290, uint32_t(3)); }); });
} }
return undefined;
}
// wonderhouse 106105
Value w14273(const Call& c) { Globals& G = *now_; (void)c;     Value K2_86785 = c[0]; Value i_86786 = c[1]; Value T6_86787 = c[2]; 
Value P15_86788 = ({ const Value t206592[] = {K2_86785, i_86786, T6_86787}; call(G.PT2_3291, undefined, t206592, uint32_t(3)); }); Value w_86789 = ({ const Value t206593 = T6_86787; ({ const Value t206594[] = {listed({Value(234.0), Value(232.0), Value(222.0)})}; invoke(t206593, NM(559), SITE(130292), t206594, uint32_t(1)); }); }); Value g_86790 = ({ const Value t206595 = T6_86787; ({ const Value t206596[] = {listed({Value(120.0), Value(142.0), Value(134.0)})}; invoke(t206595, NM(559), SITE(130293), t206596, uint32_t(1)); }); }); const Value t206597 = T6_86787; needObject(t206597); Value r4_86791 = get(t206597, NM(61), SITE(130294));
(void)({ const Value t206598 = P15_86788; ({ const Value t206599[] = {Value((-15.0)), Value(0.0), Value(30.0), Value(15.0), ({ const Value t206600 = T6_86787; ({ const Value t206601[] = {listed({Value(222.0), Value(216.0), Value(200.0)})}; invoke(t206600, NM(559), SITE(130295), t206601, uint32_t(1)); }); })}; invoke(t206598, NM(476), SITE(130296), t206599, uint32_t(5)); }); });
{ Box* f3_86793 = box(Value(0.0));
for (bool t206602 = false;; t206602 = true) { if (t206602) { f3_86793 = box(f3_86793->v); (f3_86793->v = Value((num(f3_86793->v) + 1.0)));
 } if (!less(f3_86793->v, Value(3.0), 0)) break;
{
(void)({ const Value t206603[] = {K2_86785, P15_86788, Value((-14.6)), Value(29.2), Value(((num(f3_86793->v) * 5.0) + 1.2)), Value(9.0), Value(2.4), r4_86791, Value((10.0 + (num(f3_86793->v) * 9.0))), ({ const Value t206604 = T6_86787; ({ const Value t206605[] = {listed({Value(92.0), Value(72.0), Value(56.0)})}; invoke(t206604, NM(559), SITE(130297), t206605, uint32_t(1)); }); }), Value(equal(f3_86793->v, Value(0.0)))}; call(G.wins_3309, undefined, t206603, uint32_t(11)); });
(void)({ const Value t206606 = P15_86788; ({ const Value t206607[] = {Value((-17.4)), Value(((num(f3_86793->v) * 5.0) + 4.6)), Value(34.8), Value(0.4), w_86789}; invoke(t206606, NM(476), SITE(130298), t206607, uint32_t(5)); }); });
if (truthy(f3_86793->v)) {
(void)({ const Value t206608 = P15_86788; ({ const Value t206609[] = {({ Arr* t206610 = array(2); t206610->push(listed({listed({Value((-17.2)), Value(((num(f3_86793->v) * 5.0) + 1.0))}), listed({Value(17.2), Value(((num(f3_86793->v) * 5.0) + 1.0))})})); spread(t206610, ({ const Value t206611 = global(NM(122), SITE(130299)); ({ const Value t206612[] = {made(SHAPE(6), {Value(30.0)}), Value(function(w14274, "", 2, {Value(reinterpret_cast<uint64_t>(f3_86793), 0)}, 2))}; invoke(t206611, NM(123), SITE(130300), t206612, uint32_t(2)); }); })); Value{t206610}; }), w_86789, Value(0.8)}; invoke(t206608, NM(210), SITE(130301), t206609, uint32_t(3)); }); });
}
}
} }
(void)({ const Value t206613 = P15_86788; ({ const Value t206614[] = {({ const Value t206615 = global(NM(122), SITE(130302)); ({ const Value t206616[] = {made(SHAPE(6), {Value(11.0)}), Value(function(w14275, "", 2, {}, 2))}; invoke(t206615, NM(123), SITE(130303), t206616, uint32_t(2)); }); }), w_86789, Value(Jmax(1.3, (0.3 * num(get(T6_86787, NM(302), SITE(130304))))))}; invoke(t206613, NM(210), SITE(130305), t206614, uint32_t(3)); }); });
(void)({ const Value t206617 = P15_86788; ({ const Value t206618[] = {listed({listed({Value((-18.0)), Value(15.0)}), listed({Value((-15.0)), Value(18.0)}), listed({Value(15.0), Value(18.0)}), listed({Value(18.0), Value(15.0)})}), ({ const Value t206619 = T6_86787; ({ const Value t206620[] = {listed({Value(156.0), Value(90.0), Value(70.0)})}; invoke(t206619, NM(559), SITE(130306), t206620, uint32_t(1)); }); })}; invoke(t206617, NM(562), SITE(130307), t206618, uint32_t(2)); }); });
(void)({ const Value t206621 = P15_86788; ({ const Value t206622[] = {Value((-2.6)), Value(15.0), Value(5.2), Value(9.0), w_86789}; invoke(t206621, NM(476), SITE(130308), t206622, uint32_t(5)); }); });
(void)({ const Value t206623 = P15_86788; ({ const Value t206624[] = {Value((-2.9)), Value(20.0), Value(5.8), Value(0.4), g_86790}; invoke(t206623, NM(476), SITE(130309), t206624, uint32_t(5)); }); });
(void)({ const Value t206625 = P15_86788; ({ const Value t206626[] = {Value(0.0), Value(21.8), Value(1.2), ({ const Value t206627 = T6_86787; ({ const Value t206628[] = {listed({Value(246.0), Value(242.0), Value(230.0)})}; invoke(t206627, NM(559), SITE(130310), t206628, uint32_t(1)); }); })}; invoke(t206625, NM(349), SITE(130311), t206626, uint32_t(4)); }); });
double h4_86792 = Jmod(num(get(get(K2_86785, NM(268), SITE(130312)), NM(174), SITE(130313))), 12.0);
(void)({ const Value t206629 = P15_86788; ({ const Value t206630[] = {listed({listed({listed({Value(0.0), Value(21.8)}), listed({Value((std::sin(((h4_86792 / 6.0) * M_PI)) * 0.6)), Value((21.8 + (std::cos(((h4_86792 / 6.0) * M_PI)) * 0.6)))})}), listed({listed({Value(0.0), Value(21.8)}), listed({Value((std::sin((Jmod(h4_86792, 1.0) * G.TAU43_3284)) * 0.9)), Value((21.8 + (std::cos((Jmod(h4_86792, 1.0) * G.TAU43_3284)) * 0.9)))})})}), get(T6_86787, NM(49), SITE(130314)), Value(1.0)}; invoke(t206629, NM(210), SITE(130315), t206630, uint32_t(3)); }); });
(void)({ const Value t206631 = P15_86788; ({ const Value t206632[] = {listed({listed({Value((-3.0)), Value(24.0)}), listed({Value(0.0), Value(27.0)}), listed({Value(3.0), Value(24.0)})}), g_86790}; invoke(t206631, NM(562), SITE(130316), t206632, uint32_t(2)); }); });
if (less(get(get(K2_86785, NM(207), SITE(130317)), NM(65), SITE(130318)), Value(0.01), 1)) {
(void)({ const Value t206633[] = {K2_86785, P15_86788, ({ const Value t206634 = listed({Value((-12.0)), Value((-5.0)), Value(5.0), Value(12.0)}); ({ const Value t206635[] = {Value(function(w14276, "", 1, {}, 2))}; invoke(t206634, NM(16), SITE(130319), t206635, uint32_t(1)); }); }), G.WARM17_3286, Value(1.0), Value(3.4)}; call(G.lampRow_3234, undefined, t206633, uint32_t(6)); });
}
return undefined;
}
// back2 108106
Value w14427(const Call& c) { Globals& G = *now_; (void)c;     Value K2_87366 = c[0]; Value z_87367 = c[1]; 
if (!equal(z_87367, Value(95.0))) {
return undefined;
}
(void)({ const Value t207987[] = {K2_87366, Value(84.0), Value(6.4), Value(function(w14428, "", 3, {K2_87366}, 2))}; call(G.each2_3369, undefined, t207987, uint32_t(4)); });
return undefined;
}
// turtlelog 110972
Value w14663(const Call& c) { Globals& G = *now_; (void)c;     Value K2_88694 = c[0]; Value q2_88695 = c[1]; Value T6_88696 = c[2]; 
Value lev_88697 = ({ const Value t211681[] = {K2_88694, get(q2_88695, NM(103), SITE(133311))}; call(G.lev__3460, undefined, t211681, uint32_t(2)); }); Value P15_88698 = ({ const Value t211682[] = {K2_88694, get(T6_88696, NM(7), SITE(133312)), ({ const Value t211683 = K2_88694; ({ const Value t211684[] = {lev_88697, get(q2_88695, NM(493), SITE(133313))}; invoke(t211683, NM(593), SITE(133314), t211684, uint32_t(2)); }); }), get(T6_88696, NM(302), SITE(133315)), get(T6_88696, NM(190), SITE(133316))}; call(G.pen5_3174, undefined, t211682, uint32_t(5)); });
(void)({ const Value t211685 = P15_88698; ({ const Value t211686[] = {listed({listed({Value((-2.4)), Value((-0.1))}), listed({Value((-2.6)), Value(0.2)}), listed({Value(2.2), Value(0.5)}), listed({Value(2.8), Value(0.3)}), listed({Value(2.6), Value(0.1)})}), ({ const Value t211687 = T6_88696; ({ const Value t211688[] = {listed({Value(112.0), Value(94.0), Value(76.0)})}; invoke(t211687, NM(204), SITE(133317), t211688, uint32_t(1)); }); })}; invoke(t211685, NM(562), SITE(133318), t211686, uint32_t(2)); }); });
double n3_88699 = (3.0 + double(i32((num(({ const Value t211689 = T6_88696; ({ const Value t211690[] = {Value(1.0)}; invoke(t211689, NM(61), SITE(133319), t211690, uint32_t(1)); }); })) * 3.0)) | i32(0.0)));
{ double j_88700 = 0.0;
for (; (j_88700 < n3_88699); (j_88700 = (j_88700 + 1.0))) {
(void)({ const Value t211692 = K2_88694; ({ const Value t211693[] = {TX(1473), Value(({ double t211694 = (num(get(q2_88695, NM(103), SITE(133320))) - 1.8); (t211694 + (j_88700 * 0.85)); })), get(q2_88695, NM(493), SITE(133321)), made(SHAPE(2125), {({ const Value t211695 = P15_88698; ({ const Value t211696[] = {Value((0.24 + (j_88700 * 0.05)))}; invoke(t211695, NM(560), SITE(133322), t211696, uint32_t(1)); }); }), Value(1.0), TX(13427), Value(1.3)})}; invoke(t211692, NM(1152), SITE(133323), t211693, uint32_t(4)); }); });
} }
return undefined;
}
// season2 111563
Value w14709(const Call& c) { Globals& G = *now_; (void)c;     Value K2_88937 = c[0]; 
Value d_88938 = ({ const Value t212405[] = {K2_88937}; call(G.doyOf2_3487, undefined, t212405, uint32_t(1)); });
return Value(({ double t212408 = (1.0 - num(({ const Value t212406[] = {d_88938, Value(95.0), Value(112.0)}; call(G.ease_267, undefined, t212406, uint32_t(3)); }))); Jmax(t212408, num(({ const Value t212407[] = {d_88938, Value(285.0), Value(300.0)}; call(G.ease_267, undefined, t212407, uint32_t(3)); }))); }));
}
// function 112876
Value w14794(const Call& c) { (void)c;   const double H7_89551 = num(c.fn->held_()[0]);  Value __89554 = c[0]; Value e_89555 = c[1]; 
return listed({listed({Value((-num(f14793((num(e_89555) * 5.0), H7_89551)))), Value((num(e_89555) * 5.0))}), listed({f14793(((num(e_89555) * 5.0) + 5.0), H7_89551), Value(((num(e_89555) * 5.0) + 5.0))})});
}
// function 115043
Value w14998(const Call& c) { (void)c;      
return Value(0.0);
}
// L5 115662
double f15058(double u_90706, Value w_90697) { 
return ({ double t217030 = ((-num(w_90697)) / 2.0); (t217030 + ((num(w_90697) * 0.5) * Jpow(u_90706, 2.2))); });
}
// KIOSK 117149
Value w15208(const Call& c) { Globals& G = *now_; (void)c;     Value B14_91372 = c[0]; Value w_91373 = c[1]; Value h4_91374 = c[2]; Value sd_91375 = c[3]; 
Value q2_91376 = ({ Value t218461 = listed({listed({Value(196.0), Value(98.0), Value(62.0)}), listed({Value(92.0), Value(128.0), Value(148.0)}), listed({Value(110.0), Value(140.0), Value(104.0)})}); element(t218461, Jmod(num(sd_91375), 3.0)); });
(void)({ const Value t218462 = B14_91372; ({ const Value t218463[] = {Value(((-num(w_91373)) / 2.0)), Value(0.0), w_91373, Value(1.1), q2_91376}; invoke(t218462, NM(476), SITE(137178), t218463, uint32_t(5)); }); });
(void)({ const Value t218464 = B14_91372; ({ const Value t218465[] = {Value((((-num(w_91373)) / 2.0) + 0.1)), Value(1.1), Value((num(w_91373) - 0.2)), Value(1.2), ({ const Value t218466 = B14_91372; ({ const Value t218467[] = {G.WARM21_3624, Value(0.95), Value(0.4)}; invoke(t218466, NM(220), SITE(137179), t218467, uint32_t(3)); }); }), Value(0.5)}; invoke(t218464, NM(476), SITE(137180), t218465, uint32_t(6)); }); });
(void)({ const Value t218468 = B14_91372; ({ const Value t218469[] = {listed({listed({Value((((-num(w_91373)) / 2.0) - 0.5)), Value(2.3)}), listed({Value(((-num(w_91373)) / 2.0)), Value(2.9)}), listed({Value((num(w_91373) / 2.0)), Value(2.9)}), listed({Value(((num(w_91373) / 2.0) + 0.5)), Value(2.3)})}), element(G.STONE3_3631, 2.0)}; invoke(t218468, NM(562), SITE(137181), t218469, uint32_t(2)); }); });
{ double i_91377 = 0.0;
for (; (i_91377 < 6.0); (i_91377 = (i_91377 + 1.0))) {
(void)({ const Value t218471 = B14_91372; ({ const Value t218472[] = {Value(({ double t218474 = (((-num(w_91373)) / 2.0) + 0.4); (t218474 + (({ double t218473 = i_91377; (t218473 * (num(w_91373) - 0.8)); }) / 5.0)); })), Value(1.25), Value(0.16), ({ Value t218475 = listed({listed({Value(226.0), Value(120.0), Value(50.0)}), listed({Value(196.0), Value(60.0), Value(50.0)}), listed({Value(230.0), Value(190.0), Value(80.0)}), listed({Value(120.0), Value(150.0), Value(70.0)})}); element(t218475, double(i32(num(add(Value(i_91377), sd_91375))) & i32(3.0))); })}; invoke(t218471, NM(349), SITE(137182), t218472, uint32_t(4)); }); });
} }
(void)({ const Value t218476 = B14_91372; ({ const Value t218477[] = {({ Value t218478 = listed({TX(12290), TX(13616), TX(11893)}); element(t218478, Jmod(num(sd_91375), 3.0)); }), Value(0.0), Value(2.42), Value(0.38), (truthy(get(B14_91372, NM(126), SITE(137183))) ? listed({Value(255.0), Value(240.0), Value(210.0)}) : listed({Value(60.0), Value(60.0), Value(60.0)}))}; invoke(t218476, NM(39), SITE(137184), t218477, uint32_t(5)); }); });
return undefined;
}
// ground 117466
Value w15227(const Call& c) { (void)c;      
return Value((-0.3));
}
// function 118873
Value w15260(const Call& c) { Globals& G = *now_; (void)c;   const Value tint4_91508 = c.fn->held_()[0];  Value v_91510 = c[0]; Value i_91511 = c[1]; 
return Value((num(v_91510) * num(({ const Value t218709[] = {Value(1.0), Value((num(element(tint4_91508, i_91511)) / 255.0)), Value(0.55)}; call(G.mix3_265, undefined, t218709, uint32_t(3)); }))));
}
// lockFolk 119540
Value w15302(const Call& c) { (void)c;     Value q2_91684 = c[0]; 
Value l_91685 = Value(array());
{ Box* i_91686 = box(Value(0.0));
for (bool t219126 = false;; t219126 = true) { if (t219126) { i_91686 = box(i_91686->v); (i_91686->v = Value((num(i_91686->v) + 1.0)));
 } if (!({ Value t219127 = i_91686->v; less(t219127, get(q2_91684, NM(1711), SITE(137542)), 0); })) break;
(void)({ const Value t219128 = f3664(q2_91684, num(i_91686->v)); ({ const Value t219129[] = {Value(function(w15303, "", 2, {l_91685, Value(reinterpret_cast<uint64_t>(i_91686), 0)}, 2))}; invoke(t219128, NM(21), SITE(137543), t219129, uint32_t(1)); }); });
} }
return l_91685;
}
// L_ 121067
Value f15413(Value u_92364, Value A3_92359, Value B14_92360) { Globals& G = *now_; 
return listed({({ const Value t221117[] = {element(A3_92359, 0.0), element(B14_92360, 0.0), u_92364}; call(G.mix3_265, undefined, t221117, uint32_t(3)); }), Value(({ Value t221120 = add(({ const Value t221118[] = {element(A3_92359, 1.0), element(B14_92360, 1.0), u_92364}; call(G.mix3_265, undefined, t221118, uint32_t(3)); }), Value(1.0)); (num(t221120) - ({ double t221119 = (20.0 * num(u_92364)); (t221119 * (1.0 - num(u_92364))); })); }))});
}
// roof4 121887
Value w15503(const Call& c) { Globals& G = *now_; (void)c;     Value K2_92782 = c[0]; Value P15_92783 = c[1]; Value x_92784 = c[2]; Value w_92785 = c[3]; Value y_92786 = c[4]; Value h4_92787 = c[5]; Value col_92788 = c[6]; Value t221963 = c[7]; if (t221963.undef()) t221963 = Value(object()); Value o_92789 = t221963; 
const Value t221964 = K2_92782; needObject(t221964); Value c2_92790 = get(t221964, NM(186), SITE(139221)); Value kind3_92791 = ({ const Value t221965 = get(o_92789, NM(83), SITE(139222)); truthy(t221965) ? t221965 : TX(2475); }); Value e_92792 = ({ const Value t221966 = get(o_92789, NM(143), SITE(139223)); !t221966.none() ? t221966 : Value(1.4); }); Value W9_92793 = add(Value((num(w_92785) / 2.0)), e_92792); Value up6_92794 = ({ const Value t221967 = get(o_92789, NM(145), SITE(139224)); !t221967.none() ? t221967 : Value((0.05 * num(W9_92793))); }); Value R6_92795 = (equal(kind3_92791, TX(603)) ? ({ double t221969 = (num(w_92785) / 2.0); add(Value(t221969), ({ const Value t221968 = get(o_92789, NM(1407), SITE(139225)); !t221968.none() ? t221968 : Value(0.5); })); }) : Value((equal(kind3_92791, TX(607)) ? Jmax(0.6, ({ double t221970 = (num(w_92785) / 2.0); (t221970 - (num(h4_92787) * 1.05)); })) : Jmax(1.0, (num(w_92785) * 0.36))))); double k_92796 = (equal(kind3_92791, TX(603)) ? 1.0 : 0.46); Value t_92797 = ({ const Value t221971 = get(o_92789, NM(1205), SITE(139226)); !t221971.none() ? t221971 : Value(Jmax(0.16, (num(h4_92787) * 0.07))); }); Value l_92798 = Value(array()); double n3_92799 = 7.0;
if (equal(kind3_92791, TX(603))) {
{
(void)({ const Value t221972 = l_92798; ({ const Value t221973[] = {listed({Value((num(x_92784) - num(R6_92795))), y_92786}), listed({Value(((num(x_92784) - num(R6_92795)) + 0.12)), add(y_92786, h4_92787)})}; invoke(t221972, NM(2), SITE(139227), t221973, uint32_t(2)); }); });
(void)({ const Value t221974 = l_92798; ({ const Value t221975[] = {listed({Value((num(add(x_92784, R6_92795)) - 0.12)), add(y_92786, h4_92787)}), listed({add(x_92784, R6_92795), y_92786})}; invoke(t221974, NM(2), SITE(139228), t221975, uint32_t(2)); }); });
(void)({ const Value t221976 = P15_92783; ({ const Value t221977[] = {l_92798, col_92788}; invoke(t221976, NM(562), SITE(139229), t221977, uint32_t(2)); }); });
}
} else {
{
{ double i_92803 = 0.0;
for (; (i_92803 <= n3_92799); (i_92803 = (i_92803 + 1.0))) {
{
double u_92804 = (i_92803 / n3_92799); double v_92805 = (((u_92804 * u_92804) * 0.4) + (u_92804 * 0.6));
(void)({ const Value t221979 = l_92798; ({ const Value t221980[] = {listed({Value((num(x_92784) - num(({ const Value t221981[] = {W9_92793, Value((num(R6_92795) * 1.04)), Value(u_92804)}; call(G.mix3_265, undefined, t221981, uint32_t(3)); })))), ({ Value t221982 = add(y_92786, Value((num(up6_92794) * Jpow((1.0 - u_92804), 3.0)))); add(t221982, Value(((num(h4_92787) * k_92796) * v_92805))); })})}; invoke(t221979, NM(2), SITE(139230), t221980, uint32_t(1)); }); });
}
} }
if (equal(kind3_92791, TX(2475))) {
(void)({ const Value t221983 = l_92798; ({ const Value t221984[] = {listed({Value((num(x_92784) - num(R6_92795))), add(add(y_92786, Value((num(h4_92787) * k_92796))), Value(0.02))}), listed({Value((num(x_92784) - (num(R6_92795) * 0.985))), add(y_92786, h4_92787)})}; invoke(t221983, NM(2), SITE(139231), t221984, uint32_t(2)); }); });
} else {
(void)({ const Value t221985 = l_92798; ({ const Value t221986[] = {listed({Value((num(x_92784) - (num(R6_92795) * 0.96))), add(y_92786, h4_92787)})}; invoke(t221985, NM(2), SITE(139232), t221986, uint32_t(1)); }); });
}
Value m3_92802 = lengthOf(l_92798, SITE(139233));
{ double i_92806 = (num(m3_92802) - 1.0);
for (; (i_92806 >= 0.0); (i_92806 = (i_92806 - 1.0))) {
(void)({ const Value t221988 = l_92798; ({ const Value t221989[] = {listed({Value(({ double t221990 = (2.0 * num(x_92784)); (t221990 - num(element(element(l_92798, i_92806), 0.0))); })), element(element(l_92798, i_92806), 1.0)})}; invoke(t221988, NM(2), SITE(139234), t221989, uint32_t(1)); }); });
} }
{ double i_92807 = n3_92799;
for (; (i_92807 >= (-n3_92799)); (i_92807 = (i_92807 - 1.0))) {
{
double u_92808 = (i_92807 / n3_92799);
(void)({ const Value t221992 = l_92798; ({ const Value t221993[] = {listed({add(x_92784, Value((u_92808 * num(W9_92793)))), add(y_92786, Value((num(up6_92794) * Jpow(std::fabs(u_92808), 4.0))))})}; invoke(t221992, NM(2), SITE(139235), t221993, uint32_t(1)); }); });
}
} }
(void)({ const Value t221994 = P15_92783; ({ const Value t221995[] = {l_92798, col_92788}; invoke(t221994, NM(562), SITE(139236), t221995, uint32_t(2)); }); });
}
}
if ((less(get(P15_92783, NM(302), SITE(139237)), Value(2.4), 1) && !truthy(get(o_92789, NM(424), SITE(139238))))) {
{
Value g_92809 = Value(array()); double s2_92810 = ({ Value t221997 = ({ const Value t221996 = get(o_92789, NM(380), SITE(139239)); truthy(t221996) ? t221996 : Value(0.46); }); Jmax(num(t221997), (3.0 / num(get(P15_92783, NM(302), SITE(139240))))); }); Value a2_92811 = (equal(kind3_92791, TX(603)) ? R6_92795 : W9_92793);
{ double q3_92812 = ((-num(a2_92811)) + s2_92810);
for (; less(Value(q3_92812), a2_92811, 0); (void)(q3_92812 = (q3_92812 + s2_92810))) {
{
double u_92813 = (q3_92812 / num(a2_92811)); Value top3_92814 = (less(Value(std::fabs(q3_92812)), R6_92795, 0) ? h4_92787 : Value(({ double t222001 = (num(h4_92787) * k_92796); (t222001 * Jpow(num(({ const Value t221999[] = {Value(({ double t222000 = (num(a2_92811) - std::fabs(q3_92812)); (t222000 / (num(a2_92811) - num(R6_92795))); }))}; call(G.clamp4_264, undefined, t221999, uint32_t(1)); })), 1.25)); })));
if (less(top3_92814, Value((num(h4_92787) * 0.12)), 1)) {
(void)({ const Value t222002 = g_92809; ({ const Value t222003[] = {listed({listed({add(x_92784, Value(q3_92812)), add(add(y_92786, Value((num(up6_92794) * Jpow(std::fabs(u_92813), 4.0)))), t_92797)}), listed({add(x_92784, Value(({ double t222005 = q3_92812; (t222005 * num((equal(kind3_92791, TX(603)) ? Value(1.0) : ({ const Value t222004[] = {Value(1.0), Value((num(R6_92795) / num(a2_92811))), Value((num(top3_92814) / num(h4_92787)))}; call(G.mix3_265, undefined, t222004, uint32_t(3)); })))); }))), Value(({ Value t222006 = add(y_92786, top3_92814); (num(t222006) - (0.05 * num(h4_92787))); }))})})}; invoke(t222002, NM(2), SITE(139241), t222003, uint32_t(1)); }); });
}
}
} }
(void)({ const Value t222007 = P15_92783; ({ const Value t222008[] = {g_92809, ({ const Value t222009[] = {K2_92782, Value(0.13)}; call(G.shade9_3912, undefined, t222009, uint32_t(2)); }), Value(0.7)}; invoke(t222007, NM(210), SITE(139242), t222008, uint32_t(3)); }); });
}
}
if (truthy(get(o_92789, NM(1659), SITE(139243)))) {
{
(void)({ const Value t222010 = P15_92783; ({ const Value t222011[] = {({ const Value t222012 = listed({Value(0.25), Value(0.5), Value(0.75)}); ({ const Value t222013[] = {Value(function(w15504, "", 1, {x_92784, W9_92793, R6_92795, y_92786, h4_92787}, 2))}; invoke(t222012, NM(16), SITE(139244), t222013, uint32_t(1)); }); }), ({ const Value t222014[] = {K2_92782, Value(0.08)}; call(G.shade9_3912, undefined, t222014, uint32_t(2)); }), Value(0.8)}; invoke(t222010, NM(210), SITE(139245), t222011, uint32_t(3)); }); });
}
}
(void)({ const Value t222015 = P15_92783; ({ const Value t222016[] = {listed({listed({Value((num(x_92784) - num((equal(kind3_92791, TX(603)) ? R6_92795 : W9_92793)))), add(y_92786, (equal(kind3_92791, TX(603)) ? Value(0.0) : up6_92794))}), listed({Value((num(x_92784) - (num(W9_92793) * 0.5))), y_92786, x_92784, y_92786}), listed({add(x_92784, Value((num(W9_92793) * 0.5))), y_92786, add(x_92784, (equal(kind3_92791, TX(603)) ? R6_92795 : W9_92793)), add(y_92786, (equal(kind3_92791, TX(603)) ? Value(0.0) : up6_92794))}), listed({add(x_92784, Value((num((equal(kind3_92791, TX(603)) ? R6_92795 : W9_92793)) * 0.98))), Value(({ double t222017 = (num(y_92786) - num(t_92797)); (t222017 + (equal(kind3_92791, TX(603)) ? 0.0 : (num(up6_92794) * 0.8))); }))}), listed({add(x_92784, Value((num(W9_92793) * 0.5))), Value((num(y_92786) - num(t_92797))), x_92784, Value((num(y_92786) - num(t_92797)))}), listed({Value((num(x_92784) - (num(W9_92793) * 0.5))), Value((num(y_92786) - num(t_92797))), Value((num(x_92784) - (num((equal(kind3_92791, TX(603)) ? R6_92795 : W9_92793)) * 0.98))), Value(({ double t222018 = (num(y_92786) - num(t_92797)); (t222018 + (equal(kind3_92791, TX(603)) ? 0.0 : (num(up6_92794) * 0.8))); }))})}), ({ const Value t222019 = K2_92782; ({ const Value t222020[] = {({ const Value t222021 = K2_92782; ({ const Value t222022[] = {({ const Value t222023 = get(K2_92782, NM(207), SITE(139246)); ({ const Value t222024[] = {({ const Value t222025 = get(o_92789, NM(176), SITE(139247)); truthy(t222025) ? t222025 : listed({Value(84.0), Value(72.0), Value(62.0)}); })}; invoke(t222023, NM(193), SITE(139248), t222024, uint32_t(1)); }); }), G.BLACK21_3887, Value(0.25)}; invoke(t222021, NM(556), SITE(139249), t222022, uint32_t(3)); }); })}; invoke(t222019, NM(555), SITE(139250), t222020, uint32_t(1)); }); }), Value(false)}; invoke(t222015, NM(747), SITE(139251), t222016, uint32_t(3)); }); });
Value rr2_92800 = (equal(kind3_92791, TX(603)) ? Value((num(R6_92795) - 0.1)) : R6_92795); Value q2_92801 = ({ const Value t222026 = get(o_92789, NM(341), SITE(139252)); truthy(t222026) ? t222026 : col_92788; });
(void)({ const Value t222027 = P15_92783; ({ const Value t222028[] = {Value((num(x_92784) - num(rr2_92800))), Value((num(add(y_92786, h4_92787)) - 0.02)), Value((num(rr2_92800) * 2.0)), Value(Jmax(0.16, (num(h4_92787) * 0.085))), q2_92801}; invoke(t222027, NM(476), SITE(139253), t222028, uint32_t(5)); }); });
if ((!equal(get(o_92789, NM(225), SITE(139254)), Value(false)) && less(get(P15_92783, NM(302), SITE(139255)), Value(2.0), 1))) {
for (Walk t222029(listed({Value((-1.0)), Value(1.0)})); t222029.next();) { Value d_92816 = t222029.now();
(void)({ const Value t222030 = P15_92783; ({ const Value t222031[] = {listed({listed({add(x_92784, Value((num(d_92816) * num(rr2_92800)))), Value((num(add(y_92786, h4_92787)) - 0.05))}), listed({add(x_92784, Value((num(d_92816) * num(add(rr2_92800, Value(0.1)))))), ({ Value t222032 = add(y_92786, h4_92787); add(t222032, Value((num(h4_92787) * 0.2))); })}), listed({add(x_92784, Value((num(d_92816) * (num(rr2_92800) - 0.16)))), ({ Value t222033 = add(y_92786, h4_92787); add(t222033, Value((num(h4_92787) * 0.085))); })})}), q2_92801}; invoke(t222030, NM(562), SITE(139256), t222031, uint32_t(2)); }); });
}
}
return undefined;
}
// teafactory 125257
Value w15671(const Call& c) { Globals& G = *now_; (void)c;     Value K2_93826 = c[0]; Value i_93827 = c[1]; Value T6_93828 = c[2]; 
Value P15_93829 = ({ const Value t224064[] = {K2_93826, T6_93828}; call(G.at10_4012, undefined, t224064, uint32_t(2)); }); Value f3_93830 = ({ const Value t224065[] = {K2_93826}; call(G.near6_3171, undefined, t224065, uint32_t(1)); }); Value s2_93831 = get(i_93827, NM(492), SITE(140223));
(void)({ const Value t224066 = P15_93829; ({ const Value t224067[] = {Value((-13.0)), Value(0.0), Value(26.0), Value(6.0), ({ const Value t224068[] = {listed({Value(226.0), Value(224.0), Value(214.0)})}; call(f3_93830, undefined, t224068, uint32_t(1)); })}; invoke(t224066, NM(476), SITE(140224), t224067, uint32_t(5)); }); });
(void)({ const Value t224069 = P15_93829; ({ const Value t224070[] = {listed({listed({Value((-13.6)), Value(5.9)}), listed({Value(0.0), Value(10.0)}), listed({Value(13.6), Value(5.9)})}), ({ const Value t224071[] = {listed({Value(92.0), Value(130.0), Value(98.0)})}; call(f3_93830, undefined, t224071, uint32_t(1)); })}; invoke(t224069, NM(562), SITE(140225), t224070, uint32_t(2)); }); });
(void)({ const Value t224072 = P15_93829; ({ const Value t224073[] = {Value((-2.0)), Value(9.0), Value(4.0), Value(2.0), ({ const Value t224074[] = {listed({Value(200.0), Value(204.0), Value(200.0)})}; call(f3_93830, undefined, t224074, uint32_t(1)); })}; invoke(t224072, NM(476), SITE(140226), t224073, uint32_t(5)); }); });
(void)({ const Value t224075 = P15_93829; ({ const Value t224076[] = {Value((-11.0)), Value(0.6), Value(8.0), Value(3.0), ({ const Value t224077[] = {listed({Value(84.0), Value(96.0), Value(100.0)})}; call(f3_93830, undefined, t224077, uint32_t(1)); })}; invoke(t224075, NM(476), SITE(140227), t224076, uint32_t(5)); }); });
(void)({ const Value t224078 = P15_93829; ({ const Value t224079[] = {Value(2.0), Value(0.0), Value(6.0), Value(4.2), ({ const Value t224080[] = {listed({Value(110.0), Value(118.0), Value(116.0)})}; call(f3_93830, undefined, t224080, uint32_t(1)); })}; invoke(t224078, NM(476), SITE(140228), t224079, uint32_t(5)); }); });
(void)({ const Value t224081 = P15_93829; ({ const Value t224082[] = {TX(13698), Value((-7.0)), Value(4.2), Value(1.3), ({ const Value t224083[] = {listed({Value(52.0), Value(104.0), Value(62.0)})}; call(f3_93830, undefined, t224083, uint32_t(1)); })}; invoke(t224081, NM(39), SITE(140229), t224082, uint32_t(5)); }); });
if (truthy(({ const Value t224089 = ({ const Value t224084 = G.WHEN_3897; ({ const Value t224085[] = {({ const Value t224086[] = {K2_93826}; call(G.dayOf2_3892, undefined, t224086, uint32_t(1)); })}; invoke(t224084, NM(1776), SITE(140230), t224085, uint32_t(1)); }); }); truthy(t224089) ? t224089 : Value((less(({ const Value t224087[] = {K2_93826}; call(G.dayOf2_3892, undefined, t224087, uint32_t(1)); }), Value(104.0), 1) && less(({ const Value t224088[] = {K2_93826}; call(G.dayOf2_3892, undefined, t224088, uint32_t(1)); }), Value(280.0), 0))); }))) {
(void)({ const Value t224090[] = {K2_93826, P15_93829, Value(0.0), Value(11.0), Value(1.2), Value(9.0), Value(0.7), s2_93831}; call(G.steam_3953, undefined, t224090, uint32_t(8)); });
}
(void)({ const Value t224091[] = {K2_93826, add(get(i_93827, NM(103), SITE(140231)), Value(11.0)), Value((num(get(i_93827, NM(493), SITE(140232))) - 3.0)), TX(2528), Value((-1.0)), s2_93831}; call(G.park3_4015, undefined, t224091, uint32_t(6)); });
(void)({ const Value t224092[] = {K2_93826, P15_93829, listed({listed({Value(17.0), Value(6.0), TX(2538)}), listed({Value((-17.0)), Value(8.0), TX(1820)})}), s2_93831}; call(G.trees_4017, undefined, t224092, uint32_t(4)); });
return undefined;
}
// plain8 125791
Value w15720(const Call& c) { (void)c;     Value q2_94216 = c[0]; 
return Value((((less(get(q2_94216, NM(58), SITE(140833)), Value(0.5), 1) && less(get(q2_94216, NM(126), SITE(140834)), Value(1.02), 0)) && less(get(q2_94216, NM(302), SITE(140835)), Value(1.02), 0)) && equal(get(q2_94216, NM(4), SITE(140836)), Value(0.0))));
}
// routesign 126263
Value w15767(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94448 = c[0]; Value q2_94449 = c[1]; Value T6_94450 = c[2]; 
Value P15_94451 = ({ const Value t225837[] = {K2_94448, T6_94450}; call(G.at11_4051, undefined, t225837, uint32_t(2)); }); Value f3_94452 = ({ const Value t225838[] = {K2_94448}; call(G.near6_3171, undefined, t225838, uint32_t(1)); }); const Value t225841 = listOf(({ Value t225840 = G.ROUTES_4065; element(t225840, ({ const Value t225839[] = {get(q2_94449, NM(495), SITE(141157)), Value(8.0)}; call(G.mod2_3958, undefined, t225839, uint32_t(2)); })); })); Value near1_94453 = element(t225841, 0.0); Value far1_94454 = element(t225841, 1.0); Value gap3_94455 = element(t225841, 2.0); Value no_94456 = element(t225841, 3.0); Value n3_94457 = ({ Value t225843; t225843 = ({ const Value t225847 = ({ Value t225846 = get(get(get(K2_94448, NM(500), SITE(141158)), NM(104), SITE(141159)), NM(675), SITE(141160)); element(t225846, get(({ const Value t225844 = get(K2_94448, NM(500), SITE(141161)); ({ const Value t225845[] = {get(q2_94449, NM(103), SITE(141162))}; invoke(t225844, NM(81), SITE(141163), t225845, uint32_t(1)); }); }), NM(650), SITE(141164))); }); if (t225847.none()) goto L225842; get(t225847, NM(366), SITE(141165)); }); L225842: t225843; });
double w_94458 = 3.4; Value col_94459 = (truthy(n3_94457) ? listed({Value(18.0), Value(110.0), Value(72.0)}) : listed({Value(28.0), Value(82.0), Value(160.0)})); Value W9_94460 = ({ const Value t225848[] = {listed({Value(240.0), Value(242.0), Value(240.0)})}; call(f3_94452, undefined, t225848, uint32_t(1)); });
(void)({ const Value t225849 = P15_94451; ({ const Value t225850[] = {listed({listed({listed({Value((-1.2)), Value(0.0)}), listed({Value((-1.2)), Value(4.0)})}), listed({listed({Value(1.2), Value(0.0)}), listed({Value(1.2), Value(4.0)})})}), ({ const Value t225851[] = {listed({Value(180.0), Value(184.0), Value(184.0)})}; call(f3_94452, undefined, t225851, uint32_t(1)); }), Value(Jmax(1.4, (0.1 * num(get(P15_94451, NM(302), SITE(141166))))))}; invoke(t225849, NM(210), SITE(141167), t225850, uint32_t(3)); }); });
(void)({ const Value t225852[] = {K2_94448, P15_94451, Value(((-w_94458) / 2.0)), Value(2.3), Value(w_94458), Value(1.7), col_94459}; call(G.blue_4062, undefined, t225852, uint32_t(7)); });
{ double e_94461 = 0.0;
for (; (e_94461 < 2.0); (e_94461 = (e_94461 + 1.0))) {
{
const Value t225855 = listOf(({ Value t225854 = G.PLACES4_4064; element(t225854, (truthy(e_94461) ? far1_94454 : near1_94453)); })); Value jp_94462 = element(t225855, 0.0); Value en_94463 = element(t225855, 1.0); double y_94464 = (3.32 - (e_94461 * 0.74)); double km_94465 = ({ double t225857 = (3.0 + double(i32((num(({ const Value t225856[] = {get(q2_94449, NM(495), SITE(141168)), Value(8.0)}; call(G.hash_268, undefined, t225856, uint32_t(2)); })) * 40.0)) | i32(0.0))); (t225857 + (e_94461 * num(gap3_94455))); });
(void)({ const Value t225858 = P15_94451; ({ const Value t225859[] = {jp_94462, Value((-1.5)), Value(y_94464), Value(0.42), W9_94460, TX(13)}; invoke(t225858, NM(39), SITE(141169), t225859, uint32_t(6)); }); });
(void)({ const Value t225860 = P15_94451; ({ const Value t225861[] = {en_94463, Value((-0.42)), Value((y_94464 + 0.04)), Value(0.22), W9_94460, TX(13)}; invoke(t225860, NM(39), SITE(141170), t225861, uint32_t(6)); }); });
(void)({ const Value t225862 = P15_94451; ({ const Value t225863[] = {add(Value(km_94465), TX(2)), Value(1.52), Value(y_94464), Value(0.36), W9_94460, TX(9)}; invoke(t225862, NM(39), SITE(141171), t225863, uint32_t(6)); }); });
}
} }
(void)({ const Value t225864 = P15_94451; ({ const Value t225865[] = {listed({listed({listed({Value((-1.2)), Value(2.02)}), listed({Value(1.2), Value(2.02)})})}), ({ const Value t225866[] = {listed({Value(180.0), Value(184.0), Value(184.0)})}; call(f3_94452, undefined, t225866, uint32_t(1)); }), Value(Jmax(1.2, (0.07 * num(get(P15_94451, NM(302), SITE(141172))))))}; invoke(t225864, NM(210), SITE(141173), t225865, uint32_t(3)); }); });
(void)({ const Value t225867 = P15_94451; ({ const Value t225868[] = {listed({listed({Value((-0.36)), Value(2.16)}), listed({Value(0.36), Value(2.16)}), listed({Value(0.3), Value(1.8)}), listed({Value(0.0), Value(1.5)}), listed({Value((-0.3)), Value(1.8)})}), ({ const Value t225869[] = {listed({Value(28.0), Value(82.0), Value(160.0)})}; call(f3_94452, undefined, t225869, uint32_t(1)); })}; invoke(t225867, NM(562), SITE(141174), t225868, uint32_t(2)); }); });
(void)({ const Value t225870 = P15_94451; ({ const Value t225871[] = {Value(toStr(no_94456)), Value(0.0), Value(1.78), Value(0.27), W9_94460}; invoke(t225870, NM(39), SITE(141175), t225871, uint32_t(5)); }); });
return undefined;
}
// function 129348
Value w16040(const Call& c) { (void)c;   const Value X_95809 = c.fn->held_()[0];  Value b_95810 = c[0]; 
return Value((less(X_95809, get(b_95810, NM(103), SITE(143135)), 1) && less(X_95809, get(b_95810, NM(101), SITE(143136)), 0)));
}
// held3 130190
Value w16071(const Call& c) { (void)c;     Value l_95914 = c[0]; Value X_95915 = c[1]; Value D11_95916 = c[2]; Value side8_95917 = c[3]; 
return ({ const Value t229186 = l_95914; ({ const Value t229187[] = {Value(function(w16072, "", 1, {side8_95917, X_95915, D11_95916}, 2))}; invoke(t229186, NM(73), SITE(143251), t229187, uint32_t(1)); }); });
}
// function 131486
Value w16162(const Call& c) { (void)c;   const Value top3_96457 = c.fn->held_()[0]; const double most2_96462 = num(c.fn->held_()[1]); const Value G22_96456 = c.fn->held_()[2];  Value q2_96476 = c[0]; Value i_96477 = c[1]; 
return Value(({ Value t229992 = element(top3_96457, i_96477); Jmin(num(t229992), Jmax(num(q2_96476), (f16161(i_96477, G22_96456) + most2_96462))); }));
}
// put7 134042
Value f16359(double w_97786, Value fn_97787, Box* x_97769, Value g_97766) { 
while (!({ Value t232783 = x_97769->v; f16356(t232783, add(x_97769->v, Value(w_97786)), g_97766); })) {
(void)(x_97769->v = add(x_97769->v, Value(1.5)));
}
(void)({ const Value t232784[] = {x_97769->v}; call(fn_97787, undefined, t232784, uint32_t(1)); });
(void)(x_97769->v = add(x_97769->v, Value((w_97786 + 1.0))));
return undefined;
}
// bay3 135210
Value w16406(const Call& c) { Globals& G = *now_; (void)c;     Value d_97985 = c[0]; 
return ({ const Value t233265[] = {Value((66.0 - num(({ const Value t233266[] = {d_97985}; call(G.abs9_4444, undefined, t233266, uint32_t(1)); })))), Value(0.0), Value(8.0)}; call(G.ease_267, undefined, t233265, uint32_t(3)); });
}
// cell 135584
Value w16431(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value name_98050 = c[0]; Value pick7_98051 = c[1]; Value draw5_98052 = c[2]; Value t233353 = c[3]; if (t233353.undef()) t233353 = Value(1.0); Value wide4_98053 = t233353; 
Value key7_98054 = add(name_98050, pick7_98051);
Value q2_98055 = ({ const Value t233354 = get(self, NM(1735), SITE(145439)); ({ const Value t233355[] = {key7_98054}; invoke(t233354, NM(75), SITE(145440), t233355, uint32_t(1)); }); });
if (truthy(q2_98055)) {
return q2_98055;
}
Value n3_98056 = get(get(self, NM(1735), SITE(145441)), NM(111), SITE(145442));
if (less(n3_98056, Value(({ double t233356 = G.ROW5_4467; (t233356 * G.ROW5_4467); })), 3)) {
return get(({ const Value t233358 = ({ const Value t233357 = get(self, NM(1735), SITE(145443)); invoke(t233357, NM(1411), SITE(145444), nullptr, uint32_t(0)); }); invoke(t233358, NM(113), SITE(145445), nullptr, uint32_t(0)); }), NM(114), SITE(145446));
}
Value c2_98057 = get(self, NM(186), SITE(145447)); double k_98058 = ((G.CELL16_4466 / Jmax(num(wide4_98053), 1.02)) * 0.97);
(void)({ const Value t233359 = c2_98057; ({ const Value t233360[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t233359, NM(118), SITE(145448), t233360, uint32_t(6)); }); });
(void)({ const Value t233361 = c2_98057; ({ const Value t233362[] = {Value(0.0), Value(0.0), Value(G.CELL16_4466), Value(G.CELL16_4466)}; invoke(t233361, NM(1927), SITE(145449), t233362, uint32_t(4)); }); });
(void)({ const Value t233363 = c2_98057; ({ const Value t233364[] = {Value(k_98058), Value(0.0), Value(0.0), Value((-k_98058)), Value((G.CELL16_4466 / 2.0)), Value((G.CELL16_4466 - 1.0))}; invoke(t233363, NM(118), SITE(145450), t233364, uint32_t(6)); }); });
(void)({ const Value t233366 = ({ const Value t233365 = TX(225); set(c2_98057, NM(325), t233365, SITE(145451)); t233365; }); set(c2_98057, NM(303), t233366, SITE(145452)); t233366; });
(void)({ const Value t233367[] = {c2_98057, pick7_98051}; call(draw5_98052, undefined, t233367, uint32_t(2)); });
(void)(q2_98055 = made(SHAPE(2276), {Value(({ double t233368 = Jmod(num(n3_98056), G.ROW5_4467); (t233368 / G.ROW5_4467); })), Value(({ double t233369 = double(i32((num(n3_98056) / G.ROW5_4467)) | i32(0.0)); (t233369 / G.ROW5_4467); })), Value((G.CELL16_4466 / k_98058)), Value((G.CELL16_4466 / k_98058))}));
(void)({ const Value t233370 = get(self, NM(1735), SITE(145453)); ({ const Value t233371[] = {key7_98054, q2_98055}; invoke(t233370, NM(76), SITE(145454), t233371, uint32_t(2)); }); });
(void)({ const Value t233372 = get(self, NM(522), SITE(145455)); ({ const Value t233373[] = {get(self, NM(1434), SITE(145456)), get(c2_98057, NM(1618), SITE(145457)), Value(({ double t233374 = Jmod(num(n3_98056), G.ROW5_4467); (t233374 * G.CELL16_4466); })), Value(({ double t233375 = double(i32((num(n3_98056) / G.ROW5_4467)) | i32(0.0)); (t233375 * G.CELL16_4466); })), Value(false)}; invoke(t233372, NM(204), SITE(145458), t233373, uint32_t(5)); }); });
(void)({ const bool t233376 = true; set(self, NM(1468), Value(t233376), SITE(145459)); t233376; });
return q2_98055;
}
// linesOf 135856
Value w16465(const Call& c) { Globals& G = *now_; (void)c;     Value w_98256 = c[0]; Value q2_98257 = c[1]; Value side8_98258 = c[2]; 
Value m3_98259 = ({ const Value t233777 = G.LINES3_4489; ({ const Value t233778[] = {w_98256}; invoke(t233777, NM(75), SITE(145731), t233778, uint32_t(1)); }); });
if (!truthy(m3_98259)) {
(void)({ const Value t233779 = G.LINES3_4489; ({ const Value t233780[] = {w_98256, (m3_98259 = construct(global(NM(679), SITE(145732)), nullptr, uint32_t(0)))}; invoke(t233779, NM(76), SITE(145733), t233780, uint32_t(2)); }); });
}
Value id_98260 = add(({ Value t233783 = (({ Value t233781 = get(q2_98257, NM(60), SITE(145734)); !equal(t233781, ({ 0.0; undefined; })); }) ? TX(2089) : TX(392)); add(t233783, Value(Jround(num(({ const Value t233782 = get(q2_98257, NM(60), SITE(145735)); !t233782.none() ? t233782 : get(q2_98257, NM(103), SITE(145736)); }))))); }), side8_98258);
Box* l_98261 = box(({ const Value t233784 = m3_98259; ({ const Value t233785[] = {id_98260}; invoke(t233784, NM(75), SITE(145737), t233785, uint32_t(1)); }); }));
if (!truthy(l_98261->v)) {
{
Value Q6_98262 = ({ const Value t233786[] = {w_98256, q2_98257, side8_98258}; call(G.place32_3723, undefined, t233786, uint32_t(3)); }); Value mid6_98263 = (({ Value t233788 = get(q2_98257, NM(60), SITE(145741)); !equal(t233788, ({ 0.0; undefined; })); }) ? Value((num(({ Value t233787 = get(q2_98257, NM(60), SITE(145738)); add(t233787, get(q2_98257, NM(129), SITE(145739))); })) / 2.0)) : get(q2_98257, NM(331), SITE(145740)));
(void)(l_98261->v = made(SHAPE(2278), {Q6_98262, Value(array()), ({ 0.0; undefined; })}));
(void)({ Value t233789 = add(mid6_98263, Value(1.0)); f3597(w_98256, Q6_98262, mid6_98263, t233789, Value(function(w16466, "", 2, {Value(reinterpret_cast<uint64_t>(l_98261), 0)}, 2)), undefined); });
if (less(get(m3_98259, NM(111), SITE(145742)), Value(60.0), 1)) {
(void)({ const Value t233790 = m3_98259; invoke(t233790, NM(530), SITE(145743), nullptr, uint32_t(0)); });
}
(void)({ const Value t233791 = m3_98259; ({ const Value t233792[] = {id_98260, l_98261->v}; invoke(t233791, NM(76), SITE(145744), t233792, uint32_t(2)); }); });
}
}
return l_98261->v;
}
// function 136292
Value w16565(const Call& c) { (void)c;   const Value r0_98748 = c.fn->held_()[0];  Value f3_98767 = c[0]; 
return add(f16556(f3_98767), Value(0.06));
}
// u 136307
double f16569(Value v_98785, double x_98783, Value e_98782) { 
return (x_98783 + (({ Value t234612 = add(v_98785, Value(6.0)); (num(t234612) * num(get(e_98782, NM(997), SITE(146216)))); }) / 12.0));
}
// function 136586
Value w16656(const Call& c) { (void)c;   const Value h4_99206 = c.fn->held_()[0];  Value s2_99213 = c[0]; 
return Value((less(s2_99213, add(get(h4_99206, NM(60), SITE(146547)), Value(14.0)), 1) && less(s2_99213, Value((num(get(h4_99206, NM(129), SITE(146548))) - 14.0)), 0)));
}
// pond 136633
Value w16671(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_99282 = c[0]; Value h4_99283 = c[1]; Value Q6_99284 = c[2]; Value l_99285 = c[3]; const Value t235226 = c[4]; needObject(t235226); Value X_99286 = get(t235226, NM(477), SITE(146598)); Value z_99287 = get(t235226, NM(493), SITE(146599)); Value wd_99288 = get(t235226, NM(4), SITE(146600)); Value a2_99289 = c[5]; Value b_99290 = c[6]; 
Value s2_99291 = ({ const Value t235227 = Q6_99284; ({ const Value t235228[] = {X_99286}; invoke(t235227, NM(103), SITE(146601), t235228, uint32_t(1)); }); }); const Value t235229 = k_99282; needObject(t235229); Value L5_99292 = get(t235229, NM(207), SITE(146602)); Value F6_99293 = get(t235229, NM(586), SITE(146603)); Value pt_99294 = get(t235229, NM(3429), SITE(146604));
if ((less(s2_99291, a2_99289, 0) || less(s2_99291, b_99290, 3))) {
return undefined;
}
Value f3_99295 = ({ const Value t235230[] = {s2_99291}; call(F6_99293, undefined, t235230, uint32_t(1)); }); Value o_99296 = ({ const Value t235231 = self; ({ const Value t235232[] = {get(Q6_99284, NM(271), SITE(146605)), f3_99295, z_99287}; invoke(t235231, NM(677), SITE(146606), t235232, uint32_t(3)); }); });
{ double e_99302 = 0.0;
for (; (e_99302 < 28.0); (e_99302 = (e_99302 + 1.0))) {
{
double p_99303 = ((e_99302 / 28.0) * 6.2832); double q2_99304 = (((e_99302 + 1.0) / 28.0) * 6.2832);
(void)({ const Value t235234 = L5_99292; ({ const Value t235235[] = {f16672(p_99303, 1.0, pt_99294, f3_99295, o_99296, wd_99288), f16672(q2_99304, 1.0, pt_99294, f3_99295, o_99296, wd_99288), f16672(0.0, 0.0, pt_99294, f3_99295, o_99296, wd_99288), f16672(0.0, 0.0, pt_99294, f3_99295, o_99296, wd_99288), listed({Value(60.0), Value(104.0), Value(126.0)}), Value(1.0), listed({Value((std::cos(p_99303) * 90.0)), Value((std::sin(p_99303) * 30.0))}), listed({Value((std::cos(q2_99304) * 90.0)), Value((std::sin(q2_99304) * 30.0))})}; invoke(t235234, NM(1749), SITE(146607), t235235, uint32_t(8)); }); });
(void)({ const Value t235236 = L5_99292; ({ const Value t235237[] = {f16672(p_99303, 1.0, pt_99294, f3_99295, o_99296, wd_99288), f16672(q2_99304, 1.0, pt_99294, f3_99295, o_99296, wd_99288), f16672(q2_99304, 1.04, pt_99294, f3_99295, o_99296, wd_99288), f16672(p_99303, 1.04, pt_99294, f3_99295, o_99296, wd_99288), listed({Value(170.0), Value(168.0), Value(158.0)}), Value(3.0)}; invoke(t235236, NM(1749), SITE(146608), t235237, uint32_t(6)); }); });
}
} }
return undefined;
}
// function 137026
Value w16727(const Call& c) { (void)c;   const Value D11_99562 = c.fn->held_()[0];  Value __99582 = c[0]; Value i_99583 = c[1]; 
return ({ Value t235721 = add(TX(13895), i_99583); f16723(t235721, 1.5, 0.0, 0.52, 50.0, f16725(1.5, 0.52, add(TX(13896), add(i_99583, Value(1.0))), undefined), undefined, D11_99562); });
}
// near11 139551
Value w16857(const Call& c) { (void)c;     Value w_100046 = c[0]; Value X_100047 = c[1]; 
return Value((less(X_100047, Value((num(get(get(w_100046, NM(482), SITE(147780)), NM(103), SITE(147781))) - 420.0)), 1) && less(X_100047, add(({ Value t236691 = get(get(w_100046, NM(482), SITE(147782)), NM(103), SITE(147783)); add(t236691, get(get(w_100046, NM(482), SITE(147784)), NM(101), SITE(147785))); }), Value(500.0)), 0)));
}
// sh2 140402
Value w16868(const Call& c) { (void)c;     Value c2_100087 = c[0]; Value k_100088 = c[1]; 
return ({ const Value t236759 = c2_100087; ({ const Value t236760[] = {Value(function(w16869, "", 1, {k_100088}, 2))}; invoke(t236759, NM(16), SITE(147844), t236760, uint32_t(1)); }); });
}
// function 141472
Value w16983(const Call& c) { (void)c;     Value q2_100693 = c[0]; 
return ({ const Value t237992 = get(q2_100693, NM(1109), SITE(148805)); truthy(t237992) ? t237992 : Value(0.0); });
}
// function 143084
Value w17242(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value k_102243 = c[0]; 
return (truthy(({ const Value t241110 = self; ({ const Value t241111[] = {k_102243}; invoke(t241110, NM(2098), SITE(151898), t241111, uint32_t(1)); }); })) ? ({ const Value t241106 = self; ({ const Value t241107[] = {k_102243, Value(G.PIECE_4679), Value(10.0), ({ const Value t241108 = self; ({ const Value t241109[] = {k_102243}; invoke(t241108, NM(3477), SITE(151896), t241109, uint32_t(1)); }); }), Value(true)}; invoke(t241106, NM(3516), SITE(151897), t241107, uint32_t(5)); }); }) : null);
}
// sheet10 143265
Value w17259(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value l_102313 = c[0]; Value canvas2_102314 = c[1]; 
Value t_102315 = (less(lengthOf(l_102313, SITE(152271)), Value(1.0), 1) ? ({ const Value t241414 = l_102313; invoke(t241414, NM(224), SITE(152270), nullptr, uint32_t(0)); }) : null);
Value w_102316 = get(canvas2_102314, NM(29), SITE(152272)); Value h4_102317 = get(canvas2_102314, NM(42), SITE(152273));
if (((!truthy(t_102315) || !equal(get(t_102315, NM(3523), SITE(152274)), w_102316)) || !equal(get(t_102315, NM(3524), SITE(152275)), h4_102317))) {
{
if (truthy(t_102315)) {
(void)({ const Value t241415 = get(self, NM(522), SITE(152276)); ({ const Value t241416[] = {t_102315}; invoke(t241415, NM(1135), SITE(152277), t241416, uint32_t(1)); }); });
}
(void)(t_102315 = ({ const Value t241417 = get(self, NM(522), SITE(152278)); ({ const Value t241418[] = {w_102316, h4_102317, Value(false)}; invoke(t241417, NM(1434), SITE(152279), t241418, uint32_t(3)); }); }));
(void)({ const Value t241419 = w_102316; set(t_102315, NM(3523), t241419, SITE(152280)); t241419; });
(void)({ const Value t241420 = h4_102317; set(t_102315, NM(3524), t241420, SITE(152281)); t241420; });
}
}
(void)({ const Value t241421 = l_102313; ({ const Value t241422[] = {t_102315}; invoke(t241421, NM(2), SITE(152282), t241422, uint32_t(1)); }); });
(void)({ const Value t241423 = get(self, NM(522), SITE(152283)); ({ const Value t241424[] = {t_102315, canvas2_102314, Value(0.0), Value(0.0), Value(false)}; invoke(t241423, NM(204), SITE(152284), t241424, uint32_t(5)); }); });
return get(t_102315, NM(80), SITE(152285));
}
// size 143327
Value w17262(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value w_102324 = c[0]; Value h4_102325 = c[1]; Value f3_102326 = c[2]; Value dpr2_102327 = c[3]; 
Value f1_102328 = ({ const Value t241440 = get(self, NM(481), SITE(152301)); truthy(t241440) ? t241440 : Value((less(w_102324, h4_102325, 1) ? (num(h4_102325) * 0.86) : (num(w_102324) * 0.76))); }); double wide4_102329 = Jmin(num(f3_102326), (num(f1_102328) * 0.85)); double up6_102330 = (((G.TOP9_4722 * num(h4_102325)) / wide4_102329) + 0.27); double half6_102331 = ({ double t241441 = std::atan(((num(w_102324) / 2.0) / wide4_102329)); (t241441 + G.EDGE5_4727); }); double B14_102332 = ((2.0 * half6_102331) * num(f1_102328)); double A3_102333 = ((up6_102330 + G.DOWN_4721) * num(f1_102328)); double q2_102334 = Jmin(Jmin(Jmin(num(dpr2_102327), 2.0), (2048.0 / B14_102332)), std::sqrt((2700000.0 / (A3_102333 * B14_102332)))); double W9_102335 = Jround((B14_102332 * q2_102334)); double H7_102336 = Jround((A3_102333 * q2_102334)); double F6_102337 = (num(f1_102328) * q2_102334);
if (truthy(({ const Value t241447 = ({ const Value t241446 = ({ const Value t241443 = ({ const Value t241442 = get(self, NM(997), SITE(152302)); !truthy(t241442) ? t241442 : Value((std::fabs((num(get(self, NM(997), SITE(152303))) - W9_102335)) < (W9_102335 * 0.1))); }); !truthy(t241443) ? t241443 : Value((std::fabs((num(get(self, NM(586), SITE(152304))) - F6_102337)) < (F6_102337 * 0.2))); }); !truthy(t241446) ? t241446 : Value((({ double t241445 = ({ Value t241444 = get(self, NM(542), SITE(152305)); (num(t241444) / num(get(self, NM(586), SITE(152306)))); }); (t241445 - G.DOWN_4721); }) > (up6_102330 - 0.1))); }); !truthy(t241447) ? t241447 : Value(less(get(self, NM(542), SITE(152307)), Value((H7_102336 * 1.2)), 0)); }))) {
return undefined;
}
(void)({ const double t241448 = W9_102335; set(self, NM(997), Value(t241448), SITE(152308)); t241448; });
(void)({ const double t241449 = H7_102336; set(self, NM(542), Value(t241449), SITE(152309)); t241449; });
(void)({ const double t241450 = F6_102337; set(self, NM(586), Value(t241450), SITE(152310)); t241450; });
(void)({ const bool t241451 = true; set(self, NM(3526), Value(t241451), SITE(152311)); t241451; });
return undefined;
}
// line6 144053
Value w17328(const Call& c) { Globals& G = *now_; (void)c;     Value l_102612 = c[0]; Value x_102613 = c[1]; 
if (less(x_102613, element(element(l_102612, 0.0), 0.0), 2)) {
return element(element(l_102612, 0.0), 1.0);
}
{ double i_102614 = 1.0;
for (; ({ double t242224 = i_102614; less(Value(t242224), lengthOf(l_102612, SITE(153011)), 0); }); (i_102614 = (i_102614 + 1.0))) {
if (less(x_102613, element(element(l_102612, i_102614), 0.0), 2)) {
return ({ const Value t242225[] = {element(element(l_102612, (i_102614 - 1.0)), 1.0), element(element(l_102612, i_102614), 1.0), Value(({ double t242227 = (num(x_102613) - num(element(element(l_102612, (i_102614 - 1.0)), 0.0))); (t242227 / Jmax(0.000001, ({ Value t242226 = element(element(l_102612, i_102614), 0.0); (num(t242226) - num(element(element(l_102612, (i_102614 - 1.0)), 0.0))); }))); }))}; call(G.mix3_265, undefined, t242225, uint32_t(3)); });
}
} }
return element(({ const Value t242228 = l_102612; ({ const Value t242229[] = {Value((-1.0))}; invoke(t242228, NM(81), SITE(153012), t242229, uint32_t(1)); }); }), 1.0);
}
// dot3 145068
Value w17340(const Call& c) { (void)c;     Value a2_102657 = c[0]; Value b_102658 = c[1]; 
return Value(({ double t242268 = ({ double t242266 = ({ Value t242264 = element(a2_102657, 0.0); (num(t242264) * num(element(b_102658, 0.0))); }); (t242266 + ({ Value t242265 = element(a2_102657, 1.0); (num(t242265) * num(element(b_102658, 1.0))); })); }); (t242268 + ({ Value t242267 = element(a2_102657, 2.0); (num(t242267) * num(element(b_102658, 2.0))); })); }));
}
// outOf 145251
Value w17392(const Call& c) { Globals& G = *now_; (void)c;     Value place9_102884 = c[0]; Value tail4_102885 = c[1]; 
return (truthy(element(G.OUT2_2492, place9_102884)) ? Value(function(w17393, "", 1, {place9_102884, tail4_102885}, 2)) : null);
}
// P15 146595
Value f17542(Value X_103566, Value o_103567, Value u_103568, Value v_103569, Value c2_103570, Value a2_103571, Value T6_103560, Box* n3_103563, Value eye5_103561, Value F6_103562, Value w_103559, Value dark5_103555) { 
Value e_103572 = ({ const Value t244336 = T6_103560; ({ const Value t244337[] = {X_103566, Value(object())}; invoke(t244336, NM(81), SITE(154763), t244337, uint32_t(2)); }); }); double i_103573 = (num(n3_103563->v) * 9.0);
(void)({ const double t244340 = ({ Value t244339 = ({ Value t244338 = get(e_103572, NM(7), SITE(154764)); add(t244338, Value((std::cos(num(get(e_103572, NM(60), SITE(154765)))) * num(o_103567)))); }); (num(t244339) - num(element(eye5_103561, 0.0))); }); put(F6_103562, Value(i_103573), Value(t244340)); t244340; });
(void)({ const double t244344 = ({ Value t244343 = add(({ const Value t244341 = w_103559; ({ const Value t244342[] = {X_103566}; invoke(t244341, NM(42), SITE(154766), t244342, uint32_t(1)); }); }), Value(0.2)); (num(t244343) - num(element(eye5_103561, 1.0))); }); put(F6_103562, Value((i_103573 + 1.0)), Value(t244344)); t244344; });
(void)({ const double t244347 = ({ Value t244346 = ({ Value t244345 = get(e_103572, NM(493), SITE(154767)); add(t244345, Value((std::sin(num(get(e_103572, NM(60), SITE(154768)))) * num(o_103567)))); }); (num(t244346) - num(element(eye5_103561, 2.0))); }); put(F6_103562, Value((i_103573 + 2.0)), Value(t244347)); t244347; });
(void)({ const Value t244348 = u_103568; put(F6_103562, Value((i_103573 + 3.0)), t244348); t244348; });
(void)({ const Value t244349 = v_103569; put(F6_103562, Value((i_103573 + 4.0)), t244349); t244349; });
{ double k_103574 = 0.0;
for (; (k_103574 < 3.0); (k_103574 = (k_103574 + 1.0))) {
(void)({ double t244352 = ((i_103573 + 5.0) + k_103574); ({ const double t244351 = (num(element(c2_103570, k_103574)) / 255.0); put(F6_103562, Value(t244352), Value(t244351)); t244351; }); });
} }
(void)({ const double t244353 = (num(a2_103571) * num(dark5_103555)); put(F6_103562, Value((i_103573 + 8.0)), Value(t244353)); t244353; });
(n3_103563->v = Value((num(n3_103563->v) + 1.0)));
return undefined;
}
// bare6 148137
Value f17640(double X_104240, Value shut3_104232) { 
return ({ const Value t246188 = shut3_104232; ({ const Value t246189[] = {Value(function(w17641, "", 1, {Value(X_104240)}, 2))}; invoke(t246188, NM(73), SITE(156430), t246189, uint32_t(1)); }); });
}
// sides2 148247
Value w17646(const Call& c) { Globals& G = *now_; (void)c;     Value x_104266 = c[0]; Value R6_104267 = c[1]; Value X_104268 = c[2]; Value Y_104269 = c[3]; Value F6_104270 = c[4]; 
Value n3_104271 = get(R6_104267, NM(1625), SITE(156443)); double near15_104274 = 2.4;
if (truthy(get(R6_104267, NM(1985), SITE(156444)))) {
{
(void)({ const Value t246206 = ({ const Value t246205[] = {get(R6_104267, NM(1733), SITE(156445)), Value(0.9)}; call(G.css6_4935, undefined, t246205, uint32_t(2)); }); set(x_104266, NM(27), t246206, SITE(156446)); t246206; });
for (Walk t246207(listed({Value((-1.0)), Value(1.0)})); t246207.next();) { Value side8_104278 = t246207.now();
{
(void)({ const Value t246208 = x_104266; invoke(t246208, NM(119), SITE(156447), nullptr, uint32_t(0)); });
{ double i_104279 = 0.0;
for (; ({ double t246210 = i_104279; less(Value(t246210), lengthOf(G.AT3_4915, SITE(156448)), 0); }); (i_104279 = (i_104279 + 1.0))) {
(void)({ const Value t246211 = x_104266; const Value t246212 = element(t246211, (truthy(i_104279) ? TX(257) : TX(258))); ({ const Value t246213[] = {({ const Value t246214[] = {f17648(side8_104278, R6_104267), ({ Value t246215 = G.AT3_4915; element(t246215, i_104279); })}; call(X_104268, undefined, t246214, uint32_t(2)); }), ({ const Value t246216[] = {({ Value t246217 = G.AT3_4915; element(t246217, i_104279); })}; call(Y_104269, undefined, t246216, uint32_t(1)); })}; call(t246212, t246211, t246213, uint32_t(2)); }); });
} }
{ Value i_104280 = lengthOf(G.AT3_4915, SITE(156449));
for (; truthy(({ const double t246219 = num(i_104280); i_104280 = Value((t246219 - 1.0)); t246219; })); ) {
(void)({ const Value t246220 = x_104266; ({ const Value t246221[] = {({ const Value t246222[] = {({ Value t246223 = f17648(side8_104278, R6_104267); add(t246223, Value((num(side8_104278) * 6.4))); }), ({ Value t246224 = G.AT3_4915; element(t246224, i_104280); })}; call(X_104268, undefined, t246222, uint32_t(2)); }), ({ const Value t246225[] = {({ Value t246226 = G.AT3_4915; element(t246226, i_104280); })}; call(Y_104269, undefined, t246225, uint32_t(1)); })}; invoke(t246220, NM(276), SITE(156450), t246221, uint32_t(2)); }); });
} }
(void)({ const Value t246227 = x_104266; invoke(t246227, NM(277), SITE(156451), nullptr, uint32_t(0)); });
(void)({ const Value t246228 = x_104266; invoke(t246228, NM(204), SITE(156452), nullptr, uint32_t(0)); });
}
}

{ double c2_104295 = 0.0;
for (; (c2_104295 < 4.0); (c2_104295 = (c2_104295 + 1.0))) {
{
(void)({ const Value t246232 = ({ const Value t246230[] = {({ Value t246231 = get(R6_104267, NM(1985), SITE(156453)); element(t246231, c2_104295); })}; call(G.css6_4935, undefined, t246230, uint32_t(1)); }); set(x_104266, NM(27), t246232, SITE(156454)); t246232; });
(void)({ const Value t246233 = x_104266; invoke(t246233, NM(119), SITE(156455), nullptr, uint32_t(0)); });
for (Walk t246234(get(n3_104271, NM(479), SITE(156456))); t246234.next();) { Value h4_104296 = t246234.now();
if (({ Value t246235 = element(h4_104296, 4.0); equal(t246235, Value(c2_104295)); })) {
(void)f17649(h4_104296, 0.0, element(h4_104296, 3.0), MISSING, MISSING, near15_104274, X_104268, Y_104269, x_104266, F6_104270, R6_104267);
}
}
(void)({ const Value t246236 = x_104266; invoke(t246236, NM(204), SITE(156457), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t246238 = ({ const Value t246237[] = {get(R6_104267, NM(228), SITE(156458)), Value(0.55)}; call(G.css6_4935, undefined, t246237, uint32_t(2)); }); set(x_104266, NM(27), t246238, SITE(156459)); t246238; });
(void)({ const Value t246239 = x_104266; invoke(t246239, NM(119), SITE(156460), nullptr, uint32_t(0)); });
for (Walk t246240(get(n3_104271, NM(479), SITE(156461))); t246240.next();) { Value h4_104297 = t246240.now();
if ((f17647(element(h4_104297, 1.0), R6_104267) < 45.0)) {
{
(void)f17649(h4_104297, 0.3, Value(2.7), 0.06, 0.94, near15_104274, X_104268, Y_104269, x_104266, F6_104270, R6_104267);
if ((f17647(element(h4_104297, 1.0), R6_104267) < 28.0)) {
{ double y_104298 = 4.4;
for (; (({ double t246242 = y_104298; (t246242 < (num(element(h4_104297, 3.0)) - 1.6)); }) && (y_104298 < 17.0)); (void)(y_104298 = (y_104298 + 3.1))) {
(void)({ double t246243 = y_104298; f17649(h4_104297, t246243, Value((y_104298 + 1.5)), 0.1, 0.9, near15_104274, X_104268, Y_104269, x_104266, F6_104270, R6_104267); });
} }
}
}
}
}
(void)({ const Value t246244 = x_104266; invoke(t246244, NM(204), SITE(156462), nullptr, uint32_t(0)); });
if (less(get(R6_104267, NM(65), SITE(156463)), Value(0.12), 1)) {
{
(void)({ const Value t246246 = ({ const Value t246245[] = {listed({Value(255.0), Value(206.0), Value(128.0)}), Value((0.75 * num(get(R6_104267, NM(65), SITE(156464)))))}; call(G.css6_4935, undefined, t246245, uint32_t(2)); }); set(x_104266, NM(27), t246246, SITE(156465)); t246246; });
(void)({ const Value t246247 = x_104266; invoke(t246247, NM(119), SITE(156466), nullptr, uint32_t(0)); });
for (Walk t246248(get(n3_104271, NM(479), SITE(156467))); t246248.next();) { Value h4_104299 = t246248.now();
if ((f17647(element(h4_104299, 1.0), R6_104267) < 60.0)) {
{
double k_104300 = Jmod((num(element(h4_104299, 3.0)) * 7.3), 1.0);
(void)f17649(h4_104299, 0.5, Value(2.5), 0.1, (0.55 + (0.3 * k_104300)), near15_104274, X_104268, Y_104269, x_104266, F6_104270, R6_104267);
if (less(element(h4_104299, 3.0), Value(5.0), 1)) {
(void)f17649(h4_104299, 4.5, Value(5.8), (0.15 + (0.4 * k_104300)), (0.3 + (0.4 * k_104300)), near15_104274, X_104268, Y_104269, x_104266, F6_104270, R6_104267);
}
if (less(element(h4_104299, 3.0), Value(9.0), 1)) {
(void)f17649(h4_104299, 7.6, Value(8.9), (0.6 - (0.4 * k_104300)), (0.74 - (0.4 * k_104300)), near15_104274, X_104268, Y_104269, x_104266, F6_104270, R6_104267);
}
}
}
}
(void)({ const Value t246249 = x_104266; invoke(t246249, NM(204), SITE(156468), nullptr, uint32_t(0)); });
}
}
}
}
if (truthy(get(R6_104267, NM(97), SITE(156469)))) {
{
(void)({ const Value t246251 = ({ const Value t246250[] = {get(R6_104267, NM(97), SITE(156470))}; call(G.css6_4935, undefined, t246250, uint32_t(1)); }); set(x_104266, NM(27), t246251, SITE(156471)); t246251; });
(void)({ const Value t246252 = x_104266; invoke(t246252, NM(119), SITE(156472), nullptr, uint32_t(0)); });
for (Walk t246253(get(n3_104271, NM(552), SITE(156473))); t246253.next();) { const Value t246254 = listOf(t246253.now()); Value v_104301 = element(t246254, 0.0); Value side8_104302 = element(t246254, 1.0); Value o_104303 = element(t246254, 2.0); Value H7_104304 = element(t246254, 3.0);
{
double d_104305 = f17647(v_104301, R6_104267);
if ((d_104305 < near15_104274)) {
continue;
}
double k_104306 = (num(F6_104270) / d_104305); Value cx_104307 = ({ const Value t246255[] = {({ Value t246256 = f17648(side8_104302, R6_104267); add(t246256, Value((num(side8_104302) * num(o_104303)))); }), Value(d_104305)}; call(X_104268, undefined, t246255, uint32_t(2)); }); Value y_104308 = ({ const Value t246257[] = {Value(d_104305)}; call(Y_104269, undefined, t246257, uint32_t(1)); }); double W9_104309 = ((num(H7_104304) * (truthy(get(n3_104271, NM(3621), SITE(156474))) ? 0.24 : 0.36)) * k_104306);
if (truthy(get(n3_104271, NM(3621), SITE(156475)))) {
{
(void)({ const Value t246258 = x_104266; ({ const Value t246259[] = {Value((num(cx_104307) - W9_104309)), add(y_104308, Value(((num(H7_104304) * 0.1) * k_104306)))}; invoke(t246258, NM(326), SITE(156476), t246259, uint32_t(2)); }); });
(void)({ const Value t246260 = x_104266; ({ const Value t246261[] = {cx_104307, add(y_104308, Value((num(H7_104304) * k_104306)))}; invoke(t246260, NM(276), SITE(156477), t246261, uint32_t(2)); }); });
(void)({ const Value t246262 = x_104266; ({ const Value t246263[] = {add(cx_104307, Value(W9_104309)), add(y_104308, Value(((num(H7_104304) * 0.1) * k_104306)))}; invoke(t246262, NM(276), SITE(156478), t246263, uint32_t(2)); }); });
(void)({ const Value t246264 = x_104266; invoke(t246264, NM(277), SITE(156479), nullptr, uint32_t(0)); });
}
} else {
{
(void)({ const Value t246265 = x_104266; ({ const Value t246266[] = {Value((num(cx_104307) - (W9_104309 * 0.14))), y_104308}; invoke(t246265, NM(326), SITE(156480), t246266, uint32_t(2)); }); });
(void)({ const Value t246267 = x_104266; ({ const Value t246268[] = {Value((num(cx_104307) - W9_104309)), add(y_104308, Value(((num(H7_104304) * 0.5) * k_104306)))}; invoke(t246267, NM(276), SITE(156481), t246268, uint32_t(2)); }); });
(void)({ const Value t246269 = x_104266; ({ const Value t246270[] = {Value((num(cx_104307) - (W9_104309 * 0.5))), add(y_104308, Value(((num(H7_104304) * 0.94) * k_104306)))}; invoke(t246269, NM(276), SITE(156482), t246270, uint32_t(2)); }); });
(void)({ const Value t246271 = x_104266; ({ const Value t246272[] = {add(cx_104307, Value((W9_104309 * 0.5))), add(y_104308, Value((num(H7_104304) * k_104306)))}; invoke(t246271, NM(276), SITE(156483), t246272, uint32_t(2)); }); });
(void)({ const Value t246273 = x_104266; ({ const Value t246274[] = {add(cx_104307, Value(W9_104309)), add(y_104308, Value(((num(H7_104304) * 0.55) * k_104306)))}; invoke(t246273, NM(276), SITE(156484), t246274, uint32_t(2)); }); });
(void)({ const Value t246275 = x_104266; ({ const Value t246276[] = {add(cx_104307, Value((W9_104309 * 0.14))), y_104308}; invoke(t246275, NM(276), SITE(156485), t246276, uint32_t(2)); }); });
(void)({ const Value t246277 = x_104266; invoke(t246277, NM(277), SITE(156486), nullptr, uint32_t(0)); });
}
}
}
}
(void)({ const Value t246278 = x_104266; invoke(t246278, NM(204), SITE(156487), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const bool t246279 = less(get(R6_104267, NM(65), SITE(156488)), Value(0.12), 1); !t246279 ? Value(t246279) : lengthOf(get(n3_104271, NM(197), SITE(156489)), SITE(156490)); }))) {
for (Walk t246280(listed({listed({Value(0.5), Value(0.3)}), listed({Value(0.2), Value(0.95)})})); t246280.next();) { const Value t246281 = listOf(t246280.now()); Value r4_104310 = element(t246281, 0.0); Value a2_104311 = element(t246281, 1.0);
{
(void)({ const Value t246283 = ({ const Value t246282[] = {listed({Value(255.0), Value(222.0), Value(164.0)}), Value((num(a2_104311) * Jmin(1.0, (num(get(R6_104267, NM(65), SITE(156491))) * 1.4))))}; call(G.css6_4935, undefined, t246282, uint32_t(2)); }); set(x_104266, NM(27), t246283, SITE(156492)); t246283; });
(void)({ const Value t246284 = x_104266; invoke(t246284, NM(119), SITE(156493), nullptr, uint32_t(0)); });
for (Walk t246285(get(n3_104271, NM(197), SITE(156494))); t246285.next();) { Value v_104312 = t246285.now();
{
double d_104313 = f17647(v_104312, R6_104267);
if (((d_104313 < near15_104274) || (less(r4_104310, Value(0.3), 1) && (d_104313 > 70.0)))) {
continue;
}
for (Walk t246286(listed({Value((-1.0)), Value(1.0)})); t246286.next();) { Value side8_104314 = t246286.now();
{
Value cx_104315 = ({ const Value t246287[] = {({ Value t246288 = f17648(side8_104314, R6_104267); add(t246288, Value((num(side8_104314) * 1.2))); }), Value(d_104313)}; call(X_104268, undefined, t246287, uint32_t(2)); }); Value y_104316 = ({ Value t246290 = ({ const Value t246289[] = {Value(d_104313)}; call(Y_104269, undefined, t246289, uint32_t(1)); }); add(t246290, Value(((8.0 * num(F6_104270)) / d_104313))); }); double q2_104317 = Jmax(0.07, ((num(r4_104310) * num(F6_104270)) / d_104313));
(void)({ const Value t246291 = x_104266; ({ const Value t246292[] = {add(cx_104315, Value(q2_104317)), y_104316}; invoke(t246291, NM(326), SITE(156495), t246292, uint32_t(2)); }); });
(void)({ const Value t246293 = x_104266; ({ const Value t246294[] = {cx_104315, y_104316, Value(q2_104317), Value(0.0), Value(7.0)}; invoke(t246293, NM(275), SITE(156496), t246294, uint32_t(5)); }); });
}
}
}
}
(void)({ const Value t246295 = x_104266; invoke(t246295, NM(204), SITE(156497), nullptr, uint32_t(0)); });
}
}
}
return undefined;
}
// function 149331
Value w17743(const Call& c) { (void)c;     Value v_104736 = c[0]; 
return Value((num(v_104736) * 0.9));
}
// function 149554
Value w17763(const Call& c) { (void)c;     Value l2_104942 = c[0]; 
return Value(equal(get(l2_104942, NM(83), SITE(158327)), TX(117)));
}
// billow2 151966
Value w17954(const Call& c) { Globals& G = *now_; (void)c;     Value ty_106045 = c[0]; Value n3_106046 = c[1]; Value t250702 = c[2]; if (t250702.undef()) t250702 = element(element(G.SM_4566, ty_106045), 0.0); Value col_106047 = t250702; 
Value kind3_106048 = add(Value((num(ty_106045) * 4.0)), n3_106046); Value key7_106049 = add(kind3_106048, col_106047);
if (isIn(key7_106049, G.BILLOWS_5074)) {
return element(G.BILLOWS_5074, key7_106049);
}
if (((G.held4_5075 = (G.held4_5075 + 1.0)) > 90.0)) {
{
(void)(G.BILLOWS_5074 = Value(object()));
(void)(G.held4_5075 = 1.0);
}
}
if (equal(Value(kindOf(globalOr(NM(5)))), TX(0))) {
return ({ const Value t250703 = null; put(G.BILLOWS_5074, key7_106049, t250703); t250703; });
}
Value c2_106050 = ({ const Value t250704 = global(NM(5), SITE(160209)); ({ const Value t250705[] = {TX(19)}; invoke(t250704, NM(41), SITE(160210), t250705, uint32_t(1)); }); }); Value g_106051 = ({ const Value t250706 = c2_106050; ({ const Value t250707[] = {TX(20)}; invoke(t250706, NM(43), SITE(160211), t250707, uint32_t(1)); }); }); Value h4_106052 = ({ const Value t250708[] = {({ const Value t250709 = col_106047; ({ const Value t250710[] = {Value(1.0)}; invoke(t250709, NM(74), SITE(160213), t250710, uint32_t(1)); }); }), Value(16.0)}; call(global(NM(414), SITE(160212)), undefined, t250708, uint32_t(2)); }); Value rgb12_106053 = listed({Value(double(i32(num(h4_106052)) >> (u32(16.0) & 31))), Value(double(i32(double(i32(num(h4_106052)) >> (u32(8.0) & 31))) & i32(255.0))), Value(double(i32(num(h4_106052)) & i32(255.0)))});
(void)({ const double t250712 = ({ const double t250711 = 96.0; set(c2_106050, NM(42), Value(t250711), SITE(160214)); t250711; }); set(c2_106050, NM(29), Value(t250712), SITE(160215)); t250712; });
Box* q2_106054 = box(Value(((num(kind3_106048) * 7.13) + 1.0)));

{ double i_106056 = 0.0;
for (; (i_106056 < 9.0); (i_106056 = (i_106056 + 1.0))) {
{
double a2_106057 = ({ double t250714 = (i_106056 * 2.4); (t250714 + f17955(q2_106054)); }); double d_106058 = (truthy(i_106056) ? (12.0 + (13.0 * f17955(q2_106054))) : 0.0); double X_106059 = (48.0 + (std::cos(a2_106057) * d_106058)); double Y_106060 = (48.0 + (std::sin(a2_106057) * d_106058)); double R6_106061 = (truthy(i_106056) ? (13.0 + (9.0 * f17955(q2_106054))) : 27.0); double up6_106062 = (1.0 + (0.14 * (f17955(q2_106054) - 0.5))); Value G22_106063 = ({ const Value t250715 = g_106051; ({ const Value t250716[] = {Value(X_106059), Value(Y_106060), Value(0.0), Value(X_106059), Value(Y_106060), Value(R6_106061)}; invoke(t250715, NM(44), SITE(160216), t250716, uint32_t(6)); }); }); Value t_106064 = ({ const Value t250719 = ({ const Value t250717 = rgb12_106053; ({ const Value t250718[] = {Value(function(w17956, "", 1, {Value(up6_106062)}, 2))}; invoke(t250717, NM(16), SITE(160217), t250718, uint32_t(1)); }); }); invoke(t250719, NM(17), SITE(160218), nullptr, uint32_t(0)); });
for (Walk t250720(listed({listed({Value(0.0), Value(0.42)}), listed({Value(0.45), Value(0.3)}), listed({Value(0.8), Value(0.08)}), listed({Value(1.0), Value(0.0)})})); t250720.next();) { const Value t250721 = listOf(t250720.now()); Value p_106066 = element(t250721, 0.0); Value o_106067 = element(t250721, 1.0);
(void)({ const Value t250722 = G22_106063; ({ const Value t250723[] = {p_106066, glue({TX(218), t_106064, TX(1), o_106067, TX(22)})}; invoke(t250722, NM(45), SITE(160219), t250723, uint32_t(2)); }); });
}
(void)({ const Value t250724 = G22_106063; set(g_106051, NM(27), t250724, SITE(160220)); t250724; });
(void)({ const Value t250725 = g_106051; ({ const Value t250726[] = {Value(0.0), Value(0.0), Value(96.0), Value(96.0)}; invoke(t250725, NM(46), SITE(160221), t250726, uint32_t(4)); }); });
}
} }
return ({ const Value t250727 = c2_106050; put(G.BILLOWS_5074, key7_106049, t250727); t250727; });
}
// function 153454
Value w18046(const Call& c) { (void)c;   const Value x_106763 = c.fn->held_()[0]; const Value P15_106771 = c.fn->held_()[1]; const Value k_106766 = c.fn->held_()[2]; const Value hx7_106776 = c.fn->held_()[3]; const double C1_106774 = num(c.fn->held_()[4]); const double S110_106775 = num(c.fn->held_()[5]); const double hy2_106777 = num(c.fn->held_()[6]);  Value p_106792 = c[0]; 
return ({ const Value t253210 = x_106763; ({ Arr* t253211 = array(1); spread(t253211, f18043(p_106792, 0.012, P15_106771, k_106766, hx7_106776, C1_106774, S110_106775, hy2_106777)); const Value t253211r = invoke(t253210, NM(276), SITE(162416), t253211->a, uint32_t(t253211->n)); keep(t253211); t253211r; }); });
}
// map 154987
Value w18180(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[15];  const Value roof6_107637 = c.fn->held_()[0]; const bool over25_107633 = truthy(c.fn->held_()[1]); const double mapH_107634 = num(c.fn->held_()[2]); const Value h4_107625 = c.fn->held_()[3]; const double crown3_107638 = num(c.fn->held_()[4]); const Value menu_107635 = c.fn->held_()[5]; const Value wide4_107631 = c.fn->held_()[6]; const Value t_107620 = c.fn->held_()[7]; const Value x_107623 = c.fn->held_()[8]; const Value w_107624 = c.fn->held_()[9]; const Value f3_107630 = c.fn->held_()[10]; const Value rival_107621 = c.fn->held_()[11]; const Value end2_107628 = c.fn->held_()[12]; const Value FIN_107627 = c.fn->held_()[13]; const Value side8_107639 = c.fn->held_()[14];   
Value B14_107677 = get(get(global(NM(5), SITE(164911)), NM(6), SITE(164912)), NM(18), SITE(164913)); Value tight2_107678 = ({ const Value t255795 = ({ const Value t255794 = ({ const Value t255793 = ({ const Value t255789 = roof6_107637; truthy(t255789) ? t255789 : Value(((over25_107633 && (mapH_107634 > 0.0)) && equal(({ Value t255786; t255786 = get(({ const Value t255787 = self; const Value t255788 = get(t255787, NM(3851), SITE(164914)); if (t255788.none()) goto L255785; call(t255788, t255787, nullptr, uint32_t(0)); }), NM(1456), SITE(164915)); L255785: t255786; }), Value(1.0)))); }); !truthy(t255793) ? t255793 : Value(!!truthy(({ Value t255791; t255791 = ({ const Value t255792 = get(self, NM(1595), SITE(164916)); if (t255792.none()) goto L255790; get(t255792, NM(2630), SITE(164917)); }); L255790: t255791; }))); }); !truthy(t255794) ? t255794 : Value(((num(get(get(self, NM(1595), SITE(164918)), NM(579), SITE(164919))) * num(h4_107625)) < ((crown3_107638 + mapH_107634) + 40.0))); }); set(self, NM(2697), t255795, SITE(164920)); t255795; });
if (!equal(({ const Value t255796 = B14_107677; ({ const Value t255797[] = {TX(4804)}; invoke(t255796, NM(2082), SITE(164921), t255797, uint32_t(1)); }); }), tight2_107678)) {
(void)({ const Value t255798 = B14_107677; ({ const Value t255799[] = {TX(4804), Value(!!truthy(tight2_107678))}; invoke(t255798, NM(19), SITE(164922), t255799, uint32_t(2)); }); });
}
if (truthy(({ const Value t255814 = roof6_107637; !truthy(t255814) ? t255814 : ({ const Value t255813 = ({ const Value t255804 = ({ const Value t255800 = B14_107677; ({ const Value t255801[] = {TX(5356)}; invoke(t255800, NM(2082), SITE(164923), t255801, uint32_t(1)); }); }); truthy(t255804) ? t255804 : ({ const Value t255802 = B14_107677; ({ const Value t255803[] = {TX(14091)}; invoke(t255802, NM(2082), SITE(164924), t255803, uint32_t(1)); }); }); }); truthy(t255813) ? t255813 : ({ const bool t255812 = !truthy(({ const Value t255805 = B14_107677; ({ const Value t255806[] = {TX(5196)}; invoke(t255805, NM(2082), SITE(164925), t255806, uint32_t(1)); }); })); !t255812 ? Value(t255812) : ({ const bool t255811 = !truthy(({ const Value t255807 = B14_107677; ({ const Value t255808[] = {TX(5049)}; invoke(t255807, NM(2082), SITE(164926), t255808, uint32_t(1)); }); })); t255811 ? Value(t255811) : ({ const Value t255809 = B14_107677; ({ const Value t255810[] = {TX(5048)}; invoke(t255809, NM(2082), SITE(164927), t255810, uint32_t(1)); }); }); }); }); }); }))) {
return undefined;
}
if (truthy(({ const Value t255821 = ({ const bool t255816 = !truthy(menu_107635); !t255816 ? Value(t255816) : ({ const Value t255815[] = {TX(3297)}; call(G.shows_81, undefined, t255815, uint32_t(1)); }); }); !truthy(t255821) ? t255821 : Value(!truthy(({ const Value t255820 = ({ const bool t255819 = (!truthy(wide4_107631) && !less(get(t_107620, NM(1912), SITE(164928)), Value(0.0), 1)); !t255819 ? Value(t255819) : ({ const Value t255817 = get(get(global(NM(5), SITE(164929)), NM(6), SITE(164930)), NM(18), SITE(164931)); ({ const Value t255818[] = {TX(5117)}; invoke(t255817, NM(2082), SITE(164932), t255818, uint32_t(1)); }); }); }); !truthy(t255820) ? t255820 : call(G.speaks_5110, undefined, nullptr, uint32_t(0)); }))); }))) {
{
(void)({ const Value t255822 = x_107623; invoke(t255822, NM(35), SITE(164933), nullptr, uint32_t(0)); });
double l_107680 = (truthy(wide4_107631) ? (num(w_107624) * 0.15) : (truthy(tight2_107678) ? 190.0 : ({ double t255823 = (num(get(f3_107630, NM(117), SITE(164934))) - 6.0); (t255823 + (truthy(roof6_107637) ? 42.0 : 0.0)); }))); double r4_107681 = (truthy(wide4_107631) ? ({ double t255827 = (num(w_107624) * 0.215); Jmax(t255827, num(add(({ double t255826 = (num(w_107624) - num(get(f3_107630, NM(359), SITE(164935)))); add(Value(t255826), ({ const Value t255824 = self; ({ const Value t255825[] = {x_107623, rival_107621}; invoke(t255824, NM(2238), SITE(164936), t255825, uint32_t(2)); }); })); }), Value(14.0)))); }) : ({ double t255828 = (num(get(f3_107630, NM(61), SITE(164937))) - 6.0); (t255828 + (truthy(roof6_107637) ? 42.0 : 0.0)); }));
(void)({ const Value t255829 = x_107623; ({ const Value t255830[] = {Value(l_107680), Value((crown3_107638 + (over25_107633 ? 4.0 : 0.0)))}; invoke(t255829, NM(187), SITE(164938), t255830, uint32_t(2)); }); });
if (truthy(tight2_107678)) {
{
(void)({ const Value t255831 = TX(14092); set(x_107623, NM(27), t255831, SITE(164939)); t255831; });
(void)({ const Value t255832 = x_107623; invoke(t255832, NM(119), SITE(164940), nullptr, uint32_t(0)); });
(void)({ const Value t255833 = x_107623; ({ const Value t255834[] = {Value((-2.0)), Value((-3.0)), Value((((num(w_107624) - l_107680) - r4_107681) + 4.0)), Value(36.0), Value(7.0)}; invoke(t255833, NM(1626), SITE(164941), t255834, uint32_t(5)); }); });
(void)({ const Value t255835 = x_107623; invoke(t255835, NM(204), SITE(164942), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t255836 = self; ({ const Value t255837[] = {x_107623, Value(((num(w_107624) - l_107680) - r4_107681)), Value((truthy(wide4_107631) ? 42.0 : mapH_107634)), end2_107628, FIN_107627, t_107620, rival_107621, ({ const Value t255838 = wide4_107631; truthy(t255838) ? t255838 : Value(over25_107633); }), tight2_107678}; invoke(t255836, NM(16), SITE(164943), t255837, uint32_t(9)); }); });
(void)({ const Value t255839 = x_107623; invoke(t255839, NM(40), SITE(164944), nullptr, uint32_t(0)); });
}
}
double down5_107679 = (less(w_107624, Value(700.0), 0) ? 8.0 : 22.0);
(void)({ Value t255855 = G.HUD_71; ({ const double t255854 = (truthy(({ const Value t255853 = ({ const Value t255848 = ({ const Value t255847 = ({ const Value t255846 = wide4_107631; !truthy(t255846) ? t255846 : Value(!truthy(get(f3_107630, NM(260), SITE(164952)))); }); !truthy(t255847) ? t255847 : Value(!!truthy(get(self, NM(1849), SITE(164953)))); }); !truthy(t255848) ? t255848 : Value(!truthy(call(G.roomy_75, undefined, nullptr, uint32_t(0)))); }); !truthy(t255853) ? t255853 : Value(equal(({ Value t255850; t255850 = get(({ const Value t255851 = self; const Value t255852 = get(t255851, NM(3851), SITE(164954)); if (t255852.none()) goto L255849; call(t255852, t255851, nullptr, uint32_t(0)); }), NM(1456), SITE(164955)); L255849: t255850; }), Value(0.0))); })) ? Jround(({ double t255845 = (num(w_107624) * (truthy(({ const Value t255843 = get(get(global(NM(5), SITE(164947)), NM(6), SITE(164948)), NM(18), SITE(164949)); ({ const Value t255844[] = {TX(5119)}; invoke(t255843, NM(2082), SITE(164950), t255844, uint32_t(1)); }); })) ? (less(w_107624, Value(700.0), 0) ? 0.318 : 0.352) : (truthy(({ const bool t255842 = less(w_107624, Value(700.0), 0); !t255842 ? Value(t255842) : ({ const Value t255840 = listed({Value(12.0), Value(13.0), Value(14.0), Value(20.0)}); ({ const Value t255841[] = {get(self, NM(495), SITE(164945))}; invoke(t255840, NM(443), SITE(164946), t255841, uint32_t(1)); }); }); })) ? 0.47 : 0.386))); (t255845 - num(get(f3_107630, NM(3854), SITE(164951)))); })) : 0.0); set(t255855, NM(452), Value(t255854), SITE(164956)); t255854; }); });
(void)({ Value t255861 = G.HUD_71; ({ const Value t255860 = ({ const bool t255859 = less(get(G.HUD_71, NM(452), SITE(164957)), Value(0.0), 1); t255859 ? Value(t255859) : ({ const Value t255858 = ({ const Value t255857 = ({ const Value t255856 = wide4_107631; !truthy(t255856) ? t255856 : Value(!truthy(get(f3_107630, NM(260), SITE(164958)))); }); !truthy(t255857) ? t255857 : Value(!truthy(get(self, NM(1849), SITE(164959)))); }); !truthy(t255858) ? t255858 : Value(!truthy(call(G.roomy_75, undefined, nullptr, uint32_t(0)))); }); }); set(t255861, NM(2454), t255860, SITE(164960)); t255860; }); });
(void)({ Value t255863 = G.HUD_71; ({ const Value t255862 = get(G.HUD_71, NM(452), SITE(164961)); set(t255863, NM(673), t255862, SITE(164962)); t255862; }); });
if (truthy(({ const Value t255865 = ({ const Value t255864 = get(G.HUD_71, NM(2454), SITE(164963)); !truthy(t255864) ? t255864 : Value(less(get(G.HUD_71, NM(551), SITE(164964)), Value(3.0), 0)); }); !truthy(t255865) ? t255865 : Value(!truthy(call(G.few_83, undefined, nullptr, uint32_t(0)))); }))) {
{
Value q2_107682 = listed({listed({TX(5454), get(t_107620, NM(2000), SITE(164965))}), listed({TX(5455), get(t_107620, NM(2007), SITE(164966))})}); double y_107683 = ({ double t255866 = (num(h4_107625) - num(get(f3_107630, NM(3855), SITE(164967)))); (t255866 - (truthy(side8_107639) ? (down5_107679 + 62.0) : 34.0)); }); Value l_107684 = (truthy(side8_107639) ? Value(({ double t255867 = (num(w_107624) - num(get(f3_107630, NM(61), SITE(164968)))); (t255867 - G.BIG_65); })) : get(f3_107630, NM(117), SITE(164969)));
(void)({ const Value t255868 = x_107623; invoke(t255868, NM(35), SITE(164970), nullptr, uint32_t(0)); });
(void)({ const Value t255869 = TX(2070); set(x_107623, NM(37), t255869, SITE(164971)); t255869; });
(void)({ const double t255870 = 4.0; set(x_107623, NM(25), Value(t255870), SITE(164972)); t255870; });
for (Walk t255871(({ const Value t255874 = q2_107682; invoke(t255874, NM(71), SITE(164973), nullptr, uint32_t(0)); })); t255871.next();) { const Value t255872 = listOf(t255871.now()); Value i_107685 = element(t255872, 0.0); const Value t255873 = listOf(element(t255872, 1.0)); Value n3_107686 = element(t255873, 0.0); Value v_107687 = element(t255873, 1.0);
if (less(v_107687, Value(99.5), 0)) {
(void)({ const Value t255875 = self; ({ const Value t255876[] = {x_107623, n3_107686, ({ Value t255877 = add(l_107684, Value(2.0)); add(t255877, Value((num(i_107685) * 36.0))); }), Value(y_107683), Value(28.0), v_107687}; invoke(t255875, NM(504), SITE(164974), t255876, uint32_t(6)); }); });
}
}
(void)({ const Value t255878 = x_107623; invoke(t255878, NM(40), SITE(164975), nullptr, uint32_t(0)); });
}
}
{
Value hid_107688 = ({ const Value t255886 = ({ const Value t255879 = get(get(global(NM(5), SITE(164976)), NM(6), SITE(164977)), NM(18), SITE(164978)); ({ const Value t255880[] = {TX(5117)}; invoke(t255879, NM(2082), SITE(164979), t255880, uint32_t(1)); }); }); !truthy(t255886) ? t255886 : Value(!!truthy(({ Value t255882; t255882 = ({ const Value t255883 = get(self, NM(1595), SITE(164980)); if (t255883.none()) goto L255881; ({ const Value t255884[] = {get(f3_107630, NM(117), SITE(164981)), Value(((num(h4_107625) - num(get(f3_107630, NM(3855), SITE(164982)))) - 2.0)), Value((num(({ Value t255885 = get(f3_107630, NM(117), SITE(164983)); add(t255885, Value(G.BIG_65)); })) - 4.0)), Value(((num(h4_107625) - num(get(f3_107630, NM(3855), SITE(164984)))) + 30.0))}; invoke(t255883, NM(176), SITE(164985), t255884, uint32_t(4)); }); }); L255881: t255882; }))); });
if (truthy(({ const Value t255888 = ({ const Value t255887 = wide4_107631; !truthy(t255887) ? t255887 : Value(less(get(G.HUD_71, NM(551), SITE(164986)), Value(3.0), 0)); }); !truthy(t255888) ? t255888 : Value(!truthy(call(G.few_83, undefined, nullptr, uint32_t(0)))); }))) {
{
Value own9_107689 = ({ const Value t255891 = hid_107688; !truthy(t255891) ? t255891 : ({ const Value t255889 = listed({Value(12.0), Value(13.0), Value(14.0), Value(20.0)}); ({ const Value t255890[] = {get(self, NM(495), SITE(164987))}; invoke(t255889, NM(443), SITE(164988), t255890, uint32_t(1)); }); }); }); Value l_107690 = (truthy(hid_107688) ? add(({ const Value t255892 = get(self, NM(1595), SITE(164989)); ({ const Value t255893[] = {get(f3_107630, NM(117), SITE(164990)), Value(((num(h4_107625) - num(get(f3_107630, NM(3855), SITE(164991)))) - 40.0)), Value((num(w_107624) - num(get(f3_107630, NM(61), SITE(164992))))), Value(((num(h4_107625) - num(get(f3_107630, NM(3855), SITE(164993)))) - 2.0))}; invoke(t255892, NM(735), SITE(164994), t255893, uint32_t(4)); }); }), Value(10.0)) : (truthy(side8_107639) ? Value(({ double t255894 = (num(w_107624) - num(get(f3_107630, NM(61), SITE(164995)))); (t255894 - G.BIG_65); })) : get(f3_107630, NM(117), SITE(164996)))); double y_107691 = ({ double t255895 = (num(h4_107625) - num(get(f3_107630, NM(3855), SITE(164997)))); (t255895 + (truthy(hid_107688) ? (-8.0) : (truthy(side8_107639) ? (-down5_107679) : 28.0))); });
(void)({ const double t255902 = ({ double t255901 = ((num(h4_107625) - num(get(f3_107630, NM(3855), SITE(164998)))) - y_107691); (t255901 + (truthy(({ const Value t255900 = get(G.HUD_71, NM(2454), SITE(165006)); !truthy(t255900) ? t255900 : Value((less(get(t_107620, NM(2000), SITE(165007)), Value(99.5), 0) || less(get(t_107620, NM(2007), SITE(165008)), Value(99.5), 0))); })) ? 94.0 : (truthy(({ const Value t255899 = ({ const bool t255896 = !truthy(get(G.HUD_71, NM(551), SITE(165001))); !t255896 ? Value(t255896) : call(G.roomy_75, undefined, nullptr, uint32_t(0)); }); !truthy(t255899) ? t255899 : Value(!truthy(({ const Value t255897 = get(get(global(NM(5), SITE(165002)), NM(6), SITE(165003)), NM(18), SITE(165004)); ({ const Value t255898[] = {TX(5117)}; invoke(t255897, NM(2082), SITE(165005), t255898, uint32_t(1)); }); }))); })) ? ((less(get(t_107620, NM(2000), SITE(164999)), Value(99.5), 0) || less(get(t_107620, NM(2007), SITE(165000)), Value(99.5), 0)) ? 122.0 : 80.0) : (truthy(side8_107639) ? 38.0 : 34.0)))); }); set(self, NM(226), Value(t255902), SITE(165009)); t255902; });
if (!truthy(own9_107689)) {
(void)({ double t255906 = Jround(({ double t255904 = std::fabs(num(({ const Value t255903 = get(t_107620, NM(1991), SITE(165010)); truthy(t255903) ? t255903 : Value(0.0); }))); (t255904 * num(get(G.U_21, NM(152), SITE(165011)))); })); Value t255907 = get(G.U_21, NM(126), SITE(165012)); f6(x_107623, t_107620, t255906, t255907, l_107690, y_107691, Value((less(get(t_107620, NM(2620), SITE(165013)), Value(0.0), 1) && ({ Value t255905 = get(t_107620, NM(0), SITE(165014)); less(t255905, Value((num(get(t_107620, NM(2620), SITE(165015))) * 0.985)), 1); }))), MISSING); });
}
if (truthy(get(self, NM(1137), SITE(165016)))) {
{
Value M7_107692 = ({ const Value t255911 = ({ const Value t255908[] = {get(self, NM(1137), SITE(165017)), t_107620, ({ const Value t255910 = self; Value t255909 = get(t255910, NM(780), SITE(165018)); if (!truthy(t255909)) { t255909 = construct(G.Calm_59, nullptr, uint32_t(0)); set(t255910, NM(780), t255909, SITE(165019)); } t255909; })}; call(G.raced_94, undefined, t255908, uint32_t(3)); }); ({ const Value t255912[] = {Value(function(w18181, "", 3, {}, 2))}; invoke(t255911, NM(70), SITE(165020), t255912, uint32_t(1)); }); }); Value fuel2_107693 = (truthy(({ const Value t255919 = side8_107639; !truthy(t255919) ? t255919 : Value(equal(({ Value t255915; t255915 = ({ const Value t255918 = ({ const Value t255916 = M7_107692; ({ const Value t255917[] = {Value((-1.0))}; invoke(t255916, NM(81), SITE(165022), t255917, uint32_t(1)); }); }); if (t255918.none()) goto L255914; element(t255918, 0.0); }); L255914: t255915; }), TX(5198))); })) ? ({ const Value t255913 = M7_107692; invoke(t255913, NM(79), SITE(165021), nullptr, uint32_t(0)); }) : null); double cw_107694 = 56.0; double e_107695 = (num(w_107624) - num(get(f3_107630, NM(61), SITE(165023)))); Value l0_107696 = (truthy(side8_107639) ? Value((num(w_107624) * 0.614)) : (truthy(own9_107689) ? add(({ const Value t255920 = get(self, NM(1595), SITE(165024)); ({ const Value t255921[] = {get(f3_107630, NM(117), SITE(165025)), Value((y_107691 - 30.0)), Value(e_107695), Value((y_107691 + 2.0))}; invoke(t255920, NM(735), SITE(165026), t255921, uint32_t(4)); }); }), Value(8.0)) : add(add(l_107690, Value(G.BIG_65)), Value(10.0))));
while (truthy(({ const Value t255922 = lengthOf(M7_107692, SITE(165027)); !truthy(t255922) ? t255922 : Value(less(Value(((e_107695 + 10.0) - (num(lengthOf(M7_107692, SITE(165028))) * cw_107694))), l0_107696, 0)); }))) {
(void)({ const Value t255923 = M7_107692; ({ const Value t255924[] = {Value(((less(lengthOf(M7_107692, SITE(165031)), Value(1.0), 1) && equal(element(({ const Value t255925 = M7_107692; ({ const Value t255926[] = {Value((-1.0))}; invoke(t255925, NM(81), SITE(165032), t255926, uint32_t(1)); }); }), 0.0), TX(5198))) ? (num(lengthOf(M7_107692, SITE(165029))) - 2.0) : (num(lengthOf(M7_107692, SITE(165030))) - 1.0))), Value(1.0)}; invoke(t255923, NM(526), SITE(165033), t255924, uint32_t(2)); }); });
}
if (truthy(({ const Value t255927 = lengthOf(M7_107692, SITE(165034)); truthy(t255927) ? t255927 : fuel2_107693; }))) {
{
(void)({ const Value t255928 = x_107623; invoke(t255928, NM(35), SITE(165035), nullptr, uint32_t(0)); });
(void)({ const Value t255929 = TX(2070); set(x_107623, NM(37), t255929, SITE(165036)); t255929; });
(void)({ const double t255930 = 5.0; set(x_107623, NM(25), Value(t255930), SITE(165037)); t255930; });
(void)({ const Value t255931 = M7_107692; ({ const Value t255932[] = {Value(function(w18182, "", 2, {x_107623, Value(e_107695), M7_107692, Value(cw_107694), side8_107639, h4_107625, f3_107630, Value(y_107691), own9_107689, self}, 2))}; invoke(t255931, NM(21), SITE(165038), t255932, uint32_t(1)); }); });
if (truthy(({ const Value t255934 = fuel2_107693; !truthy(t255934) ? t255934 : Value(({ double t255933 = (num(l_107690) - 58.0); (t255933 > (num(l0_107696) - 12.0)); })); }))) {
(void)({ const Value t255935[] = {x_107623, fuel2_107693, Value((num(l_107690) - 58.0)), Value(y_107691), Value(17.5), get(G.C_30, NM(211), SITE(165039))}; call(G.figure_105, undefined, t255935, uint32_t(6)); });
}
(void)({ const Value t255936 = x_107623; invoke(t255936, NM(40), SITE(165040), nullptr, uint32_t(0)); });
}
}
}
}
}
}
}
return undefined;
}
// foot 155309
Value w18188(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_107766 = c[0]; Value t_107767 = c[1]; Value w_107768 = c[2]; Value h4_107769 = c[3]; Value cab3_107770 = c[4]; Value shown3_107771 = c[5]; 
Value much2_107772 = get(G.HUD_71, NM(551), SITE(165255));
if (truthy(({ const Value t256173 = ({ const Value t256172 = ({ const Value t256171 = get(self, NM(1137), SITE(165256)); !truthy(t256171) ? t256171 : cab3_107770; }); !truthy(t256172) ? t256172 : much2_107772; }); !truthy(t256173) ? t256173 : get(G.HUD_71, NM(539), SITE(165257)); }))) {
{
Value i_107777 = get(self, NM(83), SITE(165258)); Value says_107778 = (equal(({ Value t256178; t256178 = ({ const Value t256179 = get(self, NM(2323), SITE(165261)); if (t256179.none()) goto L256177; get(t256179, NM(495), SITE(165262)); }); L256177: t256178; }), i_107777) ? get(self, NM(2323), SITE(165259)) : ({ const Value t256176 = ({ Obj* t256174 = object(2); t256174->put(NM(495), i_107777); copyInto(t256174, ({ const Value t256175[] = {i_107777}; call(G.saying_223, undefined, t256175, uint32_t(1)); })); Value{t256174}; }); set(self, NM(2323), t256176, SITE(165260)); t256176; })); Value R6_107779 = get(G.HUD_71, NM(617), SITE(165263)); Value f3_107780 = ({ const Value t256180 = self; invoke(t256180, NM(386), SITE(165264), nullptr, uint32_t(0)); }); Value run9_107781 = ({ const Value t256181[] = {get(self, NM(1137), SITE(165265)), t_107767, ({ const Value t256183 = self; Value t256182 = get(t256183, NM(780), SITE(165266)); if (!truthy(t256182)) { t256182 = construct(G.Calm_59, nullptr, uint32_t(0)); set(t256183, NM(780), t256182, SITE(165267)); } t256182; }), Value(1.0)}; call(G.raced_94, undefined, t256181, uint32_t(4)); }); Value dry6_107782 = (equal(element(({ const Value t256185 = run9_107781; ({ const Value t256186[] = {Value((-1.0))}; invoke(t256185, NM(81), SITE(165269), t256186, uint32_t(1)); }); }), 0.0), TX(5198)) ? listed({({ const Value t256184 = run9_107781; invoke(t256184, NM(79), SITE(165268), nullptr, uint32_t(0)); })}) : Value(array()));
(void)({ Value t256188 = element(run9_107781, 0.0); ({ const Value t256187 = (truthy(get(R6_107779, NM(359), SITE(165270))) ? TX(5436) : TX(2846)); put(t256188, Value(0.0), t256187); t256187; }); });
Value shot2_107783 = ({ const Value t256190 = ({ const Value t256189 = get(R6_107779, NM(359), SITE(165271)); !truthy(t256189) ? t256189 : get(G.HUD_71, NM(2289), SITE(165272)); }); !truthy(t256190) ? t256190 : Value(!truthy(get(G.HUD_71, NM(147), SITE(165273)))); });
if (truthy(shot2_107783)) {
(void)({ const Value t256192 = ({ const Value t256191[] = {t_107767}; call(G.nitrous_84, undefined, t256191, uint32_t(1)); }); put(run9_107781, Value(0.0), t256192); t256192; });
}
Value L5_107784 = (truthy(get(R6_107779, NM(359), SITE(165287))) ? ({ Arr* t256193 = array(4); t256193->push(listed({TX(5457), ({ Value t256194 = (truthy(get(R6_107779, NM(1499), SITE(165274))) ? TX(5095) : TX(2973)); add(t256194, get(R6_107779, NM(359), SITE(165275))); }), TX(295), (truthy(get(R6_107779, NM(1499), SITE(165277))) ? get(G.C_30, NM(32), SITE(165276)) : TX(12)), add(TX(2973), (less(lengthOf(get(R6_107779, NM(359), SITE(165279)), SITE(165280)), Value(4.0), 1) ? get(R6_107779, NM(359), SITE(165278)) : TX(5458)))})); t256193->push(listed({TX(5452), get(R6_107779, NM(502), SITE(165281)), TX(2), get(G.C_30, NM(39), SITE(165282)), TX(14100)})); spread(t256193, dry6_107782); spread(t256193, (equal(much2_107772, Value(1.0)) ? run9_107781 : (truthy(shot2_107783) ? listed({element(run9_107781, 0.0)}) : Value(array())))); Value{t256193}; }) : ({ Arr* t256195 = array(3); t256195->push(element(run9_107781, 0.0)); spread(t256195, dry6_107782); spread(t256195, (truthy(get(R6_107779, NM(432), SITE(165286))) ? listed({listed({TX(5459), get(R6_107779, NM(432), SITE(165283)), TX(2), get(G.C_30, NM(39), SITE(165284)), get(R6_107779, NM(432), SITE(165285))})}) : Value(array()))); Value{t256195}; }));
(void)({ const Value t256196[] = {x_107766, w_107768, Value(((num(h4_107769) - num(get(f3_107780, NM(434), SITE(165288)))) - 60.0)), h4_107769, Value(0.35)}; call(G.dusk_102, undefined, t256196, uint32_t(5)); });
if (!truthy(({ const Value t256199 = shown3_107771; !truthy(t256199) ? t256199 : ({ const Value t256197 = get(get(global(NM(5), SITE(165289)), NM(6), SITE(165290)), NM(18), SITE(165291)); ({ const Value t256198[] = {TX(3015)}; invoke(t256197, NM(2082), SITE(165292), t256198, uint32_t(1)); }); }); }))) {
{
(void)({ const Value t256200[] = {x_107766, t_107767, Value(14.0), Value((num(w_107768) - 14.0)), Value(((num(h4_107769) - num(get(f3_107780, NM(434), SITE(165293)))) - 10.0)), says_107778, L5_107784, Value(0.0), Value(0.0), Value(0.0), shown3_107771}; call(G.footing_99, undefined, t256200, uint32_t(11)); });
if (truthy(({ const Value t256201 = get(G.HUD_71, NM(147), SITE(165294)); !truthy(t256201) ? t256201 : Value(!truthy(shown3_107771)); }))) {
(void)({ const Value t256202[] = {x_107766, t_107767, Value(14.0), Value((num(w_107768) - 14.0)), Value(((num(h4_107769) - num(get(f3_107780, NM(434), SITE(165295)))) + 25.0)), get(self, NM(780), SITE(165296)), ({ Arr* t256203 = array(3); spread(t256203, get(says_107778, NM(112), SITE(165297))); t256203->push(TX(5435)); t256203->push(TX(3024)); Value{t256203}; })}; call(G.second_100, undefined, t256202, uint32_t(7)); });
}
}
}
return undefined;
}
}
if (truthy(({ const bool t256209 = !truthy(get(self, NM(1137), SITE(165298))); t256209 ? Value(t256209) : (truthy(cab3_107770) ? ({ const bool t256207 = !truthy(much2_107772); t256207 ? Value(t256207) : ({ const Value t256206 = shown3_107771; !truthy(t256206) ? t256206 : ({ const Value t256204 = get(get(global(NM(5), SITE(165299)), NM(6), SITE(165300)), NM(18), SITE(165301)); ({ const Value t256205[] = {TX(3015)}; invoke(t256204, NM(2082), SITE(165302), t256205, uint32_t(1)); }); }); }); }) : ({ const Value t256208 = much2_107772; truthy(t256208) ? t256208 : shown3_107771; })); }))) {
return undefined;
}
double up6_107773 = ({ double t256210 = (truthy(get(self, NM(1849), SITE(165303))) ? 48.0 : 38.0); (t256210 + (34.0 * num(get(G.HUD_71, NM(1444), SITE(165304))))); }); Value q2_107774 = ({ const Value t256211 = x_107766; ({ const Value t256212[] = {Value(0.0), Value((num(h4_107769) - up6_107773)), Value(0.0), Value(({ double t256213 = (num(h4_107769) - 18.0); (t256213 - (16.0 * num(get(G.HUD_71, NM(1444), SITE(165305))))); }))}; invoke(t256211, NM(301), SITE(165306), t256212, uint32_t(4)); }); });
(void)({ const Value t256214 = q2_107774; ({ const Value t256215[] = {Value(0.0), TX(5445)}; invoke(t256214, NM(45), SITE(165307), t256215, uint32_t(2)); }); });
(void)({ const Value t256216 = q2_107774; ({ const Value t256217[] = {Value(1.0), TX(14101)}; invoke(t256216, NM(45), SITE(165308), t256217, uint32_t(2)); }); });
(void)({ const Value t256218 = q2_107774; set(x_107766, NM(27), t256218, SITE(165309)); t256218; });
(void)({ const Value t256219 = x_107766; ({ const Value t256220[] = {Value(0.0), Value((num(h4_107769) - up6_107773)), w_107768, Value(up6_107773)}; invoke(t256219, NM(46), SITE(165310), t256220, uint32_t(4)); }); });
Value X_107775 = add(({ const Value t256221[] = {x_107766, t_107767, Value(14.0), Value((num(h4_107769) - 9.0)), Value(less(w_107768, Value(400.0), 0)), cab3_107770}; call(G.bigSpeed_95, undefined, t256221, uint32_t(6)); }), Value(16.0));
if (truthy(shown3_107771)) {
return undefined;
}
Value M7_107776 = ({ const Value t256225 = ({ const Value t256222[] = {get(self, NM(1137), SITE(165311)), t_107767, ({ const Value t256224 = self; Value t256223 = get(t256224, NM(780), SITE(165312)); if (!truthy(t256223)) { t256223 = construct(G.Calm_59, nullptr, uint32_t(0)); set(t256224, NM(780), t256223, SITE(165313)); } t256223; })}; call(G.raced_94, undefined, t256222, uint32_t(3)); }); ({ const Value t256226[] = {Value(function(w18189, "", 1, {cab3_107770}, 2))}; invoke(t256225, NM(70), SITE(165314), t256226, uint32_t(1)); }); });
(void)({ const Value t256227 = M7_107776; ({ const Value t256228[] = {Value(function(w18190, "", 2, {x_107766, X_107775, h4_107769}, 2))}; invoke(t256227, NM(21), SITE(165315), t256228, uint32_t(1)); }); });
return undefined;
}
// save 155689
Value w18239(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t256586[] = {G.G18_5136, G.D8_5145}; call(G.write_5139, undefined, t256586, uint32_t(2)); });
}
// clean2 155755
Value w18250(const Call& c) { Globals& G = *now_; (void)c;     Value v_107948 = c[0]; 
return ({ const Value t256685 = ({ const Value t256683 = ({ const Value t256682 = ({ const Value t256680 = ({ const Value t256678 = Value(toStr(({ const Value t256677 = v_107948; !t256677.none() ? t256677 : TX(2); }))); ({ const Value t256679[] = {regex(TX(14134), "g"), TX(67)}; invoke(t256678, NM(1654), SITE(165730), t256679, uint32_t(2)); }); }); ({ const Value t256681[] = {regex(TX(244), "g"), TX(67)}; invoke(t256680, NM(1654), SITE(165731), t256681, uint32_t(2)); }); }); invoke(t256682, NM(328), SITE(165732), nullptr, uint32_t(0)); }); ({ const Value t256684[] = {Value(0.0), Value(G.LONG9_5149)}; invoke(t256683, NM(74), SITE(165733), t256684, uint32_t(2)); }); }); invoke(t256685, NM(328), SITE(165734), nullptr, uint32_t(0)); });
}
// save 156135
Value w18300(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (truthy(get(get(get(get(self, NM(3851), SITE(166234)), NM(3871), SITE(166235)), NM(2537), SITE(166236)), NM(2346), SITE(166237)))) {
(void)({ const Value t257159 = get(get(self, NM(3851), SITE(166238)), NM(1637), SITE(166239)); ({ const Value t257160[] = {add(TX(14247), get(self, NM(495), SITE(166240))), (truthy(get(get(get(get(self, NM(3851), SITE(166249)), NM(3871), SITE(166250)), NM(2537), SITE(166251)), NM(710), SITE(166252))) ? get(self, NM(174), SITE(166241)) : ({ Obj* t257161 = object(2); copyInto(t257161, get(self, NM(174), SITE(166242))); t257161->put(NM(710), ({ const Value t257164 = get(({ const Value t257162 = get(self, NM(3851), SITE(166243)); ({ const Value t257163[] = {get(self, NM(495), SITE(166244))}; invoke(t257162, NM(3893), SITE(166245), t257163, uint32_t(1)); }); }), NM(710), SITE(166246)); !t257164.none() ? t257164 : get(get(self, NM(174), SITE(166247)), NM(710), SITE(166248)); })); Value{t257161}; }))}; invoke(t257159, NM(76), SITE(166253), t257160, uint32_t(2)); }); });
} else {
(void)({ const Value t257165 = get(get(self, NM(3851), SITE(166254)), NM(1637), SITE(166255)); ({ const Value t257166[] = {add(TX(14247), get(self, NM(495), SITE(166256))), ({ Obj* t257167 = object(2); copyInto(t257167, ({ const Value t257168 = get(self, NM(3851), SITE(166257)); ({ const Value t257169[] = {get(self, NM(495), SITE(166258))}; invoke(t257168, NM(3893), SITE(166259), t257169, uint32_t(1)); }); })); t257167->put(NM(710), get(get(self, NM(174), SITE(166260)), NM(710), SITE(166261))); Value{t257167}; })}; invoke(t257165, NM(76), SITE(166262), t257166, uint32_t(2)); }); });
}
(void)({ const Value t257170 = get(self, NM(3851), SITE(166263)); invoke(t257170, NM(3873), SITE(166264), nullptr, uint32_t(0)); });
(void)({ const Value t257171 = self; invoke(t257171, NM(3872), SITE(166265), nullptr, uint32_t(0)); });
(void)({ const Value t257172[] = {get(self, NM(3894), SITE(166267))}; call(global(NM(1327), SITE(166266)), undefined, t257172, uint32_t(1)); });
(void)({ const Value t257174 = ({ const Value t257173[] = {Value(function(w18301, "", 0, {self}, 2)), Value(220.0)}; call(global(NM(223), SITE(166268)), undefined, t257173, uint32_t(2)); }); set(self, NM(3894), t257174, SITE(166269)); t257174; });
return undefined;
}
// clamp25 157229
Value w18380(const Call& c) { (void)c;     Value x_108389 = c[0]; Value t258112 = c[1]; if (t258112.undef()) t258112 = Value(0.0); Value a2_108390 = t258112; Value t258113 = c[2]; if (t258113.undef()) t258113 = Value(1.0); Value b_108391 = t258113; 
return (less(x_108389, a2_108390, 0) ? a2_108390 : (less(x_108389, b_108391, 1) ? b_108391 : x_108389));
}
// stopOf 157258
Value w18388(const Call& c) { Globals& G = *now_; (void)c;     Value q2_108403 = c[0]; Value v_108404 = c[1]; Value t258134 = c[2]; if (t258134.undef()) t258134 = Value(1.0); Value mu_108405 = t258134; Value t258135 = c[3]; if (t258135.undef()) t258135 = get(q2_108403, NM(2010), SITE(167098)); Value kg_108406 = t258135; 
return Value(({ double t258139 = ({ double t258137 = (num(get(q2_108403, NM(392), SITE(167099))) * num(mu_108405)); (t258137 * (1.0 + ({ double t258136 = (((0.5 * num(get(q2_108403, NM(993), SITE(167100)))) * num(v_108404)) * num(v_108404)); (t258136 / (num(kg_108406) * G.G20_5238)); }))); }); (t258139 + (((({ Value t258138 = get(q2_108403, NM(2055), SITE(167101)); (num(t258138) * num(get(q2_108403, NM(756), SITE(167102)))); }) * num(v_108404)) * num(v_108404)) / num(kg_108406))); }));
}
// told 158453
Value w18496(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value n3_108923 = c[0]; 
return made(SHAPE(2557), {get(self, NM(425), SITE(168678)), get(n3_108923, NM(1891), SITE(168679)), get(n3_108923, NM(1892), SITE(168680)), get(n3_108923, NM(2220), SITE(168681)), get(n3_108923, NM(2292), SITE(168682)), get(n3_108923, NM(2293), SITE(168683)), listed({get(n3_108923, NM(3958), SITE(168684)), get(n3_108923, NM(3959), SITE(168685))})});
}
// walking 158958
Value w18532(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value e_109011 = get(get(self, NM(3015), SITE(169205)), NM(3989), SITE(169206)); Value W9_109012 = get(self, NM(110), SITE(169207));
if (less(get(self, NM(2366), SITE(169208)), Value(0.0), 1)) {
return ({ const Value t260092 = self; invoke(t260092, NM(4008), SITE(169209), nullptr, uint32_t(0)); });
}
if (truthy(({ const Value t260093 = get(get(self, NM(219), SITE(169210)), NM(1070), SITE(169211)); !truthy(t260093) ? t260093 : get(get(self, NM(219), SITE(169212)), NM(2059), SITE(169213)); }))) {
return (truthy(({ const Value t260100 = ({ const Value t260096 = get(self, NM(142), SITE(169215)); ({ const Value t260097[] = {Value(function(w18533, "", 1, {}, 2))}; invoke(t260096, NM(73), SITE(169216), t260097, uint32_t(1)); }); }); truthy(t260100) ? t260100 : ({ const Value t260098 = get(self, NM(1474), SITE(169217)); ({ const Value t260099[] = {Value(function(w18534, "", 1, {}, 2))}; invoke(t260098, NM(73), SITE(169218), t260099, uint32_t(1)); }); }); })) ? null : ({ const Value t260094 = self; ({ const Value t260095[] = {Value(0.7), Value(2.0), TX(1428), made(SHAPE(2566), {Value(0.35), Value(0.5)})}; invoke(t260094, NM(3998), SITE(169214), t260095, uint32_t(4)); }); }));
}
if (truthy(({ const Value t260101 = get(get(self, NM(219), SITE(169219)), NM(1318), SITE(169220)); truthy(t260101) ? t260101 : get(get(self, NM(219), SITE(169221)), NM(1160), SITE(169222)); }))) {
return ({ const Value t260102 = self; invoke(t260102, NM(4008), SITE(169223), nullptr, uint32_t(0)); });
}
(void)({ const Value t260103 = self; ({ const Value t260104[] = {Value(0.8), Value(1.0), TX(1179), made(SHAPE(2566), {Value(0.4), Value(0.6)})}; invoke(t260103, NM(3998), SITE(169224), t260104, uint32_t(4)); }); });
(void)({ const Value t260105 = self; ({ const Value t260106[] = {Value(0.7), Value(1.0), ((less(e_109011, Value(1.0), 1) && less(W9_109012, Value(0.4), 1)) ? listed({TX(14418), TX(1428)}) : TX(1428)), made(SHAPE(2566), {Value(0.4), Value(4.0)})}; invoke(t260105, NM(3998), SITE(169225), t260106, uint32_t(4)); }); });
(void)({ const Value t260107 = self; ({ const Value t260108[] = {Value((num(W9_109012) * 0.5)), Value(1.0), listed({TX(1672), TX(14408), TX(1399)}), made(SHAPE(2563), {Value((7.0 + (2.0 * num(({ const Value t260109 = self; invoke(t260109, NM(1383), SITE(169226), nullptr, uint32_t(0)); })))))})}; invoke(t260107, NM(3998), SITE(169227), t260108, uint32_t(4)); }); });
return undefined;
}
// function 159607
Value w18663(const Call& c) { Globals& G = *now_; (void)c;     Value e_109331 = c[0]; 
return Value(({ double t261533 = ({ double t261531 = ({ Value t261528 = ({ const Value t261524 = e_109331; ({ const Value t261525[] = {TX(14446)}; invoke(t261524, NM(81), SITE(170413), t261525, uint32_t(1)); }); }); (num(t261528) * num(({ Value t261527 = ({ Value t261526 = get(e_109331, NM(607), SITE(170414)); add(t261526, Value((0.7 * num(get(e_109331, NM(426), SITE(170415)))))); }); add(t261527, Value((0.15 * num(get(e_109331, NM(576), SITE(170416)))))); }))); }); (t261531 * num(({ const Value t261529 = e_109331; ({ const Value t261530[] = {Value(62.0), Value(270.0)}; invoke(t261529, NM(678), SITE(170417), t261530, uint32_t(2)); }); }))); }); (t261533 * num(({ const Value t261532[] = {get(e_109331, NM(490), SITE(170418)), Value(16.0), Value(21.0)}; call(G.up3_5324, undefined, t261532, uint32_t(3)); }))); }));
}
// function 159681
Value w18732(const Call& c) { (void)c;     Value e_109400 = c[0]; 
return Value((({ double t261978 = ({ Value t261975 = ({ const Value t261971 = e_109400; ({ const Value t261972[] = {TX(2054), TX(492), TX(628)}; invoke(t261971, NM(81), SITE(170629), t261972, uint32_t(3)); }); }); (num(t261975) * num(({ const Value t261973 = e_109400; ({ const Value t261974[] = {Value((-1.0)), Value(3.0)}; invoke(t261973, NM(651), SITE(170630), t261974, uint32_t(2)); }); }))); }); (t261978 * num(add(Value(0.35), ({ const Value t261976 = e_109400; ({ const Value t261977[] = {Value(25.0), Value(195.0)}; invoke(t261976, NM(678), SITE(170631), t261977, uint32_t(2)); }); })))); }) * 0.8));
}
// function 159718
Value w18767(const Call& c) { Globals& G = *now_; (void)c;     Value e_109435 = c[0]; 
return Value((({ double t262295 = ({ Value t262291 = ({ const Value t262288[] = {e_109435, TX(2229), TX(13074), TX(14452), TX(14481), TX(13105), TX(2100)}; call(G.at16_5326, undefined, t262288, uint32_t(7)); }); (num(t262291) * num(add(({ const Value t262289 = e_109435; ({ const Value t262290[] = {Value(1600.0)}; invoke(t262289, NM(450), SITE(170757), t262290, uint32_t(1)); }); }), Value(0.4)))); }); (t262295 * num(({ Value t262294 = ({ const Value t262292[] = {e_109435, Value(6.0), Value(9.0)}; call(G.hours_5327, undefined, t262292, uint32_t(3)); }); add(t262294, Value((0.8 * num(({ const Value t262293[] = {e_109435, Value(15.5), Value(18.4)}; call(G.hours_5327, undefined, t262293, uint32_t(3)); }))))); }))); }) * 0.8));
}
// function 159865
Value w18854(const Call& c) { (void)c;     Value e_109530 = c[0]; 
return Value((({ double t262716 = ({ double t262715 = ({ Value t262712 = ({ const Value t262710 = e_109530; ({ const Value t262711[] = {TX(2054), TX(179), TX(14434)}; invoke(t262710, NM(81), SITE(170959), t262711, uint32_t(3)); }); }); (num(t262712) * num(get(e_109530, NM(607), SITE(170960)))); }); (t262715 * num(add(Value(0.5), ({ const Value t262713 = e_109530; ({ const Value t262714[] = {Value(260.0), Value(110.0), Value(30.0)}; invoke(t262713, NM(678), SITE(170961), t262714, uint32_t(3)); }); })))); }); (t262716 * double(less(get(e_109530, NM(140), SITE(170962)), Value(1500.0), 0))); }) * 1.4));
}
// function 159903
Value w18889(const Call& c) { (void)c;     Value e_109565 = c[0]; 
return Value((({ Value t262980 = ({ const Value t262976 = e_109565; ({ const Value t262977[] = {TX(2100)}; invoke(t262976, NM(81), SITE(171108), t262977, uint32_t(1)); }); }); (num(t262980) * num(({ const Value t262978 = e_109565; ({ const Value t262979[] = {Value((-1.0)), Value(5.0)}; invoke(t262978, NM(651), SITE(171109), t262979, uint32_t(2)); }); }))); }) * 1.6));
}
// function 159956
Value w18939(const Call& c) { Globals& G = *now_; (void)c;     Value e_109615 = c[0]; 
return Value(({ double t263304 = ({ double t263301 = ({ Value t263299 = ({ const Value t263295 = e_109615; ({ const Value t263296[] = {Value(165.0), Value(245.0), Value(8.0)}; invoke(t263295, NM(678), SITE(171293), t263296, uint32_t(3)); }); }); (num(t263299) * num(({ const Value t263297 = e_109615; ({ const Value t263298[] = {TX(628)}; invoke(t263297, NM(81), SITE(171294), t263298, uint32_t(1)); }); }))); }); (t263301 * num(({ const Value t263300[] = {get(e_109615, NM(578), SITE(171295)), Value(0.8), Value(2.5)}; call(G.up4_5346, undefined, t263300, uint32_t(3)); }))); }); (t263304 * num(({ Value t263303 = ({ Value t263302 = get(e_109615, NM(576), SITE(171296)); add(t263302, get(e_109615, NM(426), SITE(171297))); }); add(t263303, Value((0.4 * num(get(e_109615, NM(607), SITE(171298)))))); }))); }));
}
// worth 160184
Value w19001(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_109724 = c[0]; 
Value V5_109725 = element(G.VOX_5352, v_109724); Value e_109726 = get(self, NM(549), SITE(171750)); Value m3_109727 = element(V5_109725, 7.0);
if ((!truthy(({ const Value t263929 = element(V5_109725, 0.0); ({ const Value t263930[] = {get(e_109726, NM(104), SITE(171751))}; invoke(t263929, NM(443), SITE(171752), t263930, uint32_t(1)); }); })) || !truthy(lengthOf(({ const Value t263931 = self; ({ const Value t263932[] = {v_109724}; invoke(t263931, NM(3103), SITE(171753), t263932, uint32_t(1)); }); }), SITE(171754))))) {
return Value(0.0);
}
Value w_109728 = ({ const Value t263933 = V5_109725; const Value t263934 = element(t263933, Value(6.0)); ({ const Value t263935[] = {e_109726}; call(t263934, t263933, t263935, uint32_t(1)); }); });
if (!less(w_109728, Value(0.015), 1)) {
return Value(0.0);
}
Value wet7_109729 = ({ const Value t263936[] = {Value((num(get(e_109726, NM(489), SITE(171755))) * 2.2))}; call(G.lim4_5345, undefined, t263936, uint32_t(1)); });
(void)(w_109728 = Value(({ Value t263938 = w_109728; (num(t263938) * (1.0 - (num(wet7_109729) * (1.0 - num(({ const Value t263937 = get(m3_109727, NM(489), SITE(171756)); !t263937.none() ? t263937 : Value(1.0); })))))); })));
if (less(get(e_109726, NM(561), SITE(171757)), Value(0.2), 1)) {
(void)(w_109728 = Value((num(w_109728) * 0.35)));
}
if (truthy(({ const Value t263939 = get(e_109726, NM(4075), SITE(171758)); !truthy(t263939) ? t263939 : Value(equal(get(m3_109727, NM(3898), SITE(171759)), Value(1.0))); }))) {
(void)(w_109728 = Value((num(w_109728) * 0.35)));
}
(void)(w_109728 = Value(({ Value t263942 = w_109728; (num(t263942) * (1.0 - ({ Value t263941 = ({ const Value t263940[] = {Value(((num(get(e_109726, NM(578), SITE(171760))) - 7.0) / 6.0))}; call(G.lim4_5345, undefined, t263940, uint32_t(1)); }); (num(t263941) * (truthy(get(m3_109727, NM(3898), SITE(171761))) ? 0.95 : 0.4)); }))); })));
return Value(Jmax(0.0, num(w_109728)));
}
// cools 160472
Value w19045(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_109906 = c[0]; Value dt_109907 = c[1]; 
Value t_109908 = get(self, NM(174), SITE(172303));
if (truthy(get(o_109906, NM(2532), SITE(172304)))) {
{
(void)({ const double t264511 = Jmin(1.0, num(({ Value t264510 = ({ const Value t264509 = get(self, NM(457), SITE(172305)); truthy(t264509) ? t264509 : Value(0.0); }); add(t264510, Value((num(dt_109907) / 90.0))); }))); set(self, NM(457), Value(t264511), SITE(172306)); t264511; });
(void)({ const Value t264514 = ({ Value t264513 = add(t_109908, Value(7.0)); add(t264513, Value((6.0 * num(({ const Value t264512 = self; invoke(t264512, NM(1383), SITE(172307), nullptr, uint32_t(0)); }))))); }); set(self, NM(4093), t264514, SITE(172308)); t264514; });
return undefined;
}
}
if (!less(get(self, NM(457), SITE(172309)), Value(0.0), 1)) {
return undefined;
}
(void)({ const double t264516 = Jmax(0.0, ({ Value t264515 = get(self, NM(457), SITE(172310)); (num(t264515) - (num(dt_109907) / 190.0)); })); set(self, NM(457), Value(t264516), SITE(172311)); t264516; });
if (((less(get(self, NM(780), SITE(172312)), Value(2.0), 0) || less(get(self, NM(457), SITE(172313)), Value(0.12), 0)) || less(t_109908, ({ const Value t264517 = get(self, NM(4093), SITE(172314)); !t264517.none() ? t264517 : Value(0.0); }), 0))) {
return undefined;
}
Value k_109909 = ({ Value t264520 = ({ const Value t264518 = self; ({ const Value t264519[] = {TX(14496)}; invoke(t264518, NM(4089), SITE(172315), t264519, uint32_t(1)); }); }); element(t264520, (less(get(self, NM(457), SITE(172316)), Value(0.6), 1) ? 0.0 : 1.0)); });
(void)({ const Value t264524 = ({ Value t264523 = add(t_109908, Value(15.0)); add(t264523, Value(({ double t264522 = (30.0 * (1.0 - num(get(self, NM(457), SITE(172317))))); (t264522 * num(add(Value(1.0), ({ const Value t264521 = self; invoke(t264521, NM(1383), SITE(172318), nullptr, uint32_t(0)); })))); }))); }); set(self, NM(4093), t264524, SITE(172319)); t264524; });
if (truthy(k_109909)) {
{
(void)({ Value t264526; t264526 = ({ const Value t264527 = get(self, NM(171), SITE(172320)); const Value t264528 = get(t264527, NM(4023), SITE(172321)); if (t264528.none()) goto L264525; ({ const Value t264529[] = {k_109909, Value(((-39.0) - (6.0 * (1.0 - num(get(self, NM(457), SITE(172322)))))))}; call(t264528, t264527, t264529, uint32_t(2)); }); }); L264525: t264526; });
(void)({ Value t264531; t264531 = ({ const Value t264532 = self; const Value t264533 = get(t264532, NM(2089), SITE(172323)); if (t264533.none()) goto L264530; ({ const Value t264534[] = {made(SHAPE(2599), {t_109908, k_109909})}; call(t264533, t264532, t264534, uint32_t(1)); }); }); L264530: t264531; });
}
}
return undefined;
}
// vacuum 160490
Value w19046(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_109910 = c[0]; 
Value t_109911 = get(self, NM(174), SITE(172324));
if (truthy(({ const Value t264536 = ({ const bool t264535 = less(get(self, NM(780), SITE(172325)), Value(40.0), 0); t264535 ? Value(t264535) : get(o_109910, NM(2532), SITE(172326)); }); truthy(t264536) ? t264536 : Value(less(get(o_109910, NM(450), SITE(172327)), Value(0.0), 1)); }))) {
{
(void)({ const double t264538 = ({ Value t264537 = get(self, NM(660), SITE(172328)); Jmax(num(t264537), num(add(t_109911, Value(30.0)))); }); set(self, NM(660), Value(t264538), SITE(172329)); t264538; });
return undefined;
}
}
if (less(t_109911, get(self, NM(660), SITE(172330)), 0)) {
return undefined;
}
Value k_109912 = (less(({ const Value t264540 = self; invoke(t264540, NM(1383), SITE(172332), nullptr, uint32_t(0)); }), Value(0.1), 0) ? TX(14497) : (less(({ const Value t264539 = self; invoke(t264539, NM(1383), SITE(172331), nullptr, uint32_t(0)); }), Value(0.45), 0) ? TX(14498) : TX(14499))); Value L5_109913 = ({ const Value t264541 = self; ({ const Value t264542[] = {k_109912}; invoke(t264541, NM(4089), SITE(172333), t264542, uint32_t(1)); }); });
(void)({ const Value t264545 = ({ Value t264544 = add(t_109911, Value(75.0)); add(t264544, Value((150.0 * num(({ const Value t264543 = self; invoke(t264543, NM(1383), SITE(172334), nullptr, uint32_t(0)); }))))); }); set(self, NM(660), t264545, SITE(172335)); t264545; });
if (!truthy(lengthOf(L5_109913, SITE(172336)))) {
return undefined;
}
Value c2_109914 = element(L5_109913, double(i32(({ Value t264547 = ({ const Value t264546 = self; invoke(t264546, NM(1383), SITE(172337), nullptr, uint32_t(0)); }); (num(t264547) * num(lengthOf(L5_109913, SITE(172338)))); })) | i32(0.0)));
(void)({ Value t264549; t264549 = ({ const Value t264550 = get(self, NM(171), SITE(172339)); const Value t264551 = get(t264550, NM(4023), SITE(172340)); if (t264551.none()) goto L264548; ({ const Value t264552[] = {c2_109914, element(made(SHAPE(2600), {Value((-27.0)), Value((-37.0)), Value((-36.0))}), k_109912), Value(!equal(k_109912, TX(14497)))}; call(t264551, t264550, t264552, uint32_t(3)); }); }); L264548: t264549; });
(void)({ Value t264554; t264554 = ({ const Value t264555 = self; const Value t264556 = get(t264555, NM(2089), SITE(172341)); if (t264556.none()) goto L264553; ({ const Value t264557[] = {made(SHAPE(2601), {t_109911, c2_109914})}; call(t264556, t264555, t264557, uint32_t(1)); }); }); L264553: t264554; });
return undefined;
}
// function 161845
Value w19185(const Call& c) { (void)c;   const Value style_110487 = c.fn->held_()[0]; const Value m3_110483 = c.fn->held_()[1];  Value k_110490 = c[0]; 
return made(SHAPE(2643), {k_110490, style_110487, get(element(m3_110483, k_110490), NM(1625), SITE(174345))});
}
// function 162288
Value w19276(const Call& c) { (void)c;     Value c2_110754 = c[0]; 
return Value(!equal(Value(kindOf(c2_110754)), TX(1960)));
}
// function 163606
Value w19384(const Call& c) { (void)c;     Value h4_111325 = c[0]; 
return ({ const Value t269163 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t269164[] = {Value(function(w19385, "", 1, {h4_111325}, 2))}; invoke(t269163, NM(16), SITE(176442), t269164, uint32_t(1)); }); });
}
// constructor 163629
Value w19388(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value tour2_111340 = c[0]; 
(void)({ const Value t269195 = tour2_111340; set(self, NM(3845), t269195, SITE(176458)); t269195; });
(void)({ const double t269196 = 0.0; set(self, NM(502), Value(t269196), SITE(176459)); t269196; });
(void)({ const Value t269197 = null; set(self, NM(501), t269197, SITE(176460)); t269197; });
(void)({ const Value t269198 = construct(G.Lamp_2603, nullptr, uint32_t(0)); set(self, NM(133), t269198, SITE(176461)); t269198; });
(void)({ const double t269199 = 0.0; set(self, NM(126), Value(t269199), SITE(176462)); t269199; });
(void)({ const Value t269200 = null; set(self, NM(603), t269200, SITE(176463)); t269200; });
(void)({ const bool t269201 = true; set(self, NM(1259), Value(t269201), SITE(176464)); t269201; });
(void)({ const double t269202 = 1.0; set(self, NM(3122), Value(t269202), SITE(176465)); t269202; });
return self;
}
// function 164306
Value w19485(const Call& c) { (void)c;   const Value c2_111834 = c.fn->held_()[0]; const Value box11_111835 = c.fn->held_()[1]; const Value K2_111833 = c.fn->held_()[2]; const Value s2_111837 = c.fn->held_()[3]; const Value k_111838 = c.fn->held_()[4]; const Value at19_111841 = c.fn->held_()[5]; const Value y02_111831 = c.fn->held_()[6]; const Value y12_111832 = c.fn->held_()[7];  Value p_111871 = c[0]; Value i_111872 = c[1]; 
return (truthy(i_111872) ? ({ const Value t270483 = c2_111834; ({ const Value t270484[] = {f19479(element(p_111871, 0.0), box11_111835, K2_111833, s2_111837, k_111838), f19480(element(p_111871, 1.0), at19_111841, y02_111831, y12_111832)}; invoke(t270483, NM(276), SITE(177580), t270484, uint32_t(2)); }); }) : ({ const Value t270485 = c2_111834; ({ const Value t270486[] = {f19479(element(p_111871, 0.0), box11_111835, K2_111833, s2_111837, k_111838), f19480(element(p_111871, 1.0), at19_111841, y02_111831, y12_111832)}; invoke(t270485, NM(326), SITE(177581), t270486, uint32_t(2)); }); }));
}
// function 164380
Value w19495(const Call& c) { (void)c;   const Value base11_111927 = c.fn->held_()[0]; const double m4_111924 = num(c.fn->held_()[1]); const Value f3_111926 = c.fn->held_()[2]; const Value c2_111895 = c.fn->held_()[3]; const Value box11_111896 = c.fn->held_()[4]; const Value K2_111894 = c.fn->held_()[5]; const Value s2_111898 = c.fn->held_()[6]; const Value k_111893 = c.fn->held_()[7];  const Value t270589 = listOf(c[0]); Value a2_111929 = element(t270589, 0.0); Value h4_111930 = element(t270589, 1.0); Value d_111931 = element(t270589, 2.0); Value i_111932 = c[1]; 
Value x_111933 = f19490(a2_111929, box11_111896, K2_111894, s2_111898, k_111893); double y_111934 = ({ double t270590 = (num(base11_111927) - (num(h4_111930) * m4_111924)); (t270590 + (((num(element(get(f3_111926, NM(127), SITE(177669)), 1.0)) - num(d_111931)) * m4_111924) * 0.25)); });
if (truthy(i_111932)) { (void)({ const Value t270591 = c2_111895; ({ const Value t270592[] = {x_111933, Value(y_111934)}; invoke(t270591, NM(276), SITE(177670), t270592, uint32_t(2)); }); });
 } else { (void)({ const Value t270593 = c2_111895; ({ const Value t270594[] = {x_111933, Value(y_111934)}; invoke(t270593, NM(326), SITE(177671), t270594, uint32_t(2)); }); });
 }
return undefined;
}
// FLAG 164756
Value w19536(const Call& c) { (void)c;     Value x_112106 = c[0]; Value X_112107 = c[1]; Value y_112108 = c[2]; Value t270838 = c[3]; if (t270838.undef()) t270838 = Value(1.0); Value s2_112109 = t270838; 
(void)({ const Value t270839 = TX(438); set(x_112106, NM(27), t270839, SITE(177847)); t270839; });
(void)({ const Value t270840 = x_112106; ({ const Value t270841[] = {Value((num(X_112107) - 0.6)), Value((num(y_112108) - (15.0 * num(s2_112109)))), Value(1.2), Value((15.0 * num(s2_112109)))}; invoke(t270840, NM(46), SITE(177848), t270841, uint32_t(4)); }); });
{ double i_112110 = 0.0;
for (; (i_112110 < 4.0); (i_112110 = (i_112110 + 1.0))) {
{ double j_112111 = 0.0;
for (; (j_112111 < 3.0); (j_112111 = (j_112111 + 1.0))) {
{
(void)({ const Value t270845 = (truthy(Jmod(({ double t270844 = i_112110; (t270844 + j_112111); }), 2.0)) ? TX(376) : TX(2892)); set(x_112106, NM(27), t270845, SITE(177849)); t270845; });
(void)({ const Value t270846 = x_112106; ({ const Value t270847[] = {Value(((num(X_112107) - (((4.0 - i_112110) * 2.6) * num(s2_112109))) - 0.6)), Value(({ double t270848 = (num(y_112108) - (15.0 * num(s2_112109))); (t270848 + ((j_112111 * 2.6) * num(s2_112109))); })), Value(((2.6 * num(s2_112109)) + 0.1)), Value(((2.6 * num(s2_112109)) + 0.1))}; invoke(t270846, NM(46), SITE(177850), t270847, uint32_t(4)); }); });
}
} }
} }
return undefined;
}
// constructor 165314
Value w19577(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t271304 = self; invoke(t271304, NM(530), SITE(178396), nullptr, uint32_t(0)); });
return self;
}
// rest 165560
Value w19588(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const double t271650 = ({ const double t271649 = ({ const double t271648 = 0.0; set(self, NM(495), Value(t271648), SITE(178724)); t271648; }); set(self, NM(127), Value(t271649), SITE(178725)); t271649; }); set(self, NM(129), Value(t271650), SITE(178726)); t271650; });
(void)({ const Value t271651 = ({ 0.0; undefined; }); set(self, NM(1305), t271651, SITE(178727)); t271651; });
return undefined;
}
// hit 166458
Value w19659(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_112704 = c[0]; 
double r4_112705 = (std::fabs(num(a2_112704)) / G.TOP12_5532); Value most2_112706 = ({ const Value t272952[] = {Value(r4_112705), ({ const Value t272953[] = {get(self, NM(493), SITE(179945)), get(self, NM(129), SITE(179946))}; call(G.hypot7_5526, undefined, t272953, uint32_t(2)); })}; call(G.max12_5524, undefined, t272952, uint32_t(2)); });
(void)({ const Value t272954 = self; const Value t272956 = get(t272954, NM(129), SITE(179947)); const Value t272957 = add(t272956, Value((Jsign(num(a2_112704)) * r4_112705))); set(t272954, NM(129), t272957, SITE(179948)); t272957; });
if (less(({ const Value t272958[] = {get(self, NM(493), SITE(179949)), get(self, NM(129), SITE(179950))}; call(G.hypot7_5526, undefined, t272958, uint32_t(2)); }), most2_112706, 1)) {
(void)({ const double t272964 = ({ double t272963 = Jsign(num(get(self, NM(129), SITE(179951)))); (t272963 * num(({ const Value t272959[] = {({ const Value t272960[] = {Value(0.0), Value(({ double t272962 = (num(most2_112706) * num(most2_112706)); (t272962 - ({ Value t272961 = get(self, NM(493), SITE(179952)); (num(t272961) * num(get(self, NM(493), SITE(179953)))); })); }))}; call(G.max12_5524, undefined, t272960, uint32_t(2)); })}; call(G.sqrt5_5520, undefined, t272959, uint32_t(1)); }))); }); set(self, NM(129), Value(t272964), SITE(179954)); t272964; });
}
return undefined;
}
// constructor 166471
Value w19661(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t272975 = construct(G.Spring_5537, nullptr, uint32_t(0)); set(self, NM(116), t272975, SITE(179964)); t272975; });
(void)({ const Value t272976 = construct(G.Spring_5537, nullptr, uint32_t(0)); set(self, NM(61), t272976, SITE(179965)); t272976; });
(void)({ const Value t272977 = construct(G.Spring_5537, nullptr, uint32_t(0)); set(self, NM(174), t272977, SITE(179966)); t272977; });
(void)({ const Value t272978 = self; invoke(t272978, NM(1390), SITE(179967), nullptr, uint32_t(0)); });
return self;
}
// outside 167000
Value w19715(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value T6_112858 = ({ const Value t273626 = get(self, NM(500), SITE(180717)); !truthy(t273626) ? t273626 : get(({ const Value t273625[] = {get(self, NM(500), SITE(180718))}; call(G.liveOf_2669, undefined, t273625, uint32_t(1)); }), NM(827), SITE(180719)); });
return ({ const bool t273629 = !!truthy(T6_112858); !t273629 ? Value(t273629) : ({ const Value t273628 = ({ const Value t273627 = get(T6_112858, NM(12), SITE(180720)); truthy(t273627) ? t273627 : Value(less(get(T6_112858, NM(1127), SITE(180721)), Value(0.0), 1)); }); truthy(t273628) ? t273628 : get(T6_112858, NM(1891), SITE(180722)); }); });
}
// function 167694
Value w19774(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value q3_113241 = c[0]; 
return (equal(Value(kindOf(q3_113241)), TX(543)) ? ({ const Value t275396[] = {get(self, NM(576), SITE(182969))}; call(q3_113241, undefined, t275396, uint32_t(1)); }) : q3_113241);
}
// ease16 168419
Value w19847(const Call& c) { Globals& G = *now_; (void)c;     Value a2_113566 = c[0]; Value b_113567 = c[1]; Value x_113568 = c[2]; 
Value u_113569 = ({ const Value t275915[] = {Value(({ double t275916 = (num(x_113568) - num(a2_113566)); (t275916 / (num(b_113567) - num(a2_113566))); }))}; call(G.clamp36_5568, undefined, t275915, uint32_t(1)); });
return Value(({ double t275917 = (num(u_113569) * num(u_113569)); (t275917 * (3.0 - (2.0 * num(u_113569)))); }));
}
// function 169436
Value w19963(const Call& c) { (void)c;      
return undefined;
}
// tunedNow 170595
Value w20039(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t278493 = global(NM(50), SITE(185991)); ({ const Value t278494[] = {({ const Value t278497 = ({ const Value t278495 = global(NM(50), SITE(185992)); ({ const Value t278496[] = {G.RETUNED_5654}; invoke(t278495, NM(71), SITE(185993), t278496, uint32_t(1)); }); }); ({ const Value t278498[] = {Value(function(w20040, "", 1, {}, 2))}; invoke(t278497, NM(16), SITE(185994), t278498, uint32_t(1)); }); })}; invoke(t278493, NM(1380), SITE(185995), t278494, uint32_t(1)); }); });
}
// log 171182
Value w20064(const Call& c) { (void)c;     Value x_114394 = c[0]; Value k_114395 = c[1]; 
return (equal(k_114395, TX(4246)) ? TX(14977) : TX(14978));
}
// log 171535
Value w20174(const Call& c) { (void)c;     Value x_114489 = c[0]; Value k_114490 = c[1]; 
return glue({TX(15415), (equal(k_114490, TX(2896)) ? TX(15416) : TX(15417))});
}
// then 171792
Value w20244(const Call& c) { (void)c;     Value x_114558 = c[0]; Value k_114559 = c[1]; 
return (equal(k_114559, TX(2328)) ? listed({listed({TX(2), TX(15686)}), listed({TX(248), TX(15687)}), listed({TX(2), TX(15688)})}) : listed({listed({TX(2), TX(15689)})}));
}
// none 171932
Value w20290(const Call& c) { (void)c;      
return TX(15878);
}
// tease 171939
Value w20292(const Call& c) { (void)c;      
return TX(15881);
}
// jobOf 172671
Value w20380(const Call& c) { Globals& G = *now_; (void)c;     Value j_114736 = c[0]; Value i_114737 = c[1]; 
return ({ const Value t278823 = ({ const Value t278821[] = {element(G.JOBS_5890, j_114736), i_114737}; call(G.worded_5751, undefined, t278821, uint32_t(2)); }); truthy(t278823) ? t278823 : ({ const Value t278822[] = {j_114736, i_114737}; call(G.faultOf_5752, undefined, t278822, uint32_t(2)); }); });
}
// function 172989
Value w20450(const Call& c) { (void)c;     const Value t279060 = listOf(c[0]); Value n3_114879 = element(t279060, 0.0); Value name_114880 = element(t279060, 1.0); Value note2_114881 = element(t279060, 2.0); Value price2_114882 = element(t279060, 3.0); Value joke_114883 = element(t279060, 4.0); Value too_114884 = element(t279060, 5.0); 
return made(SHAPE(2816), {n3_114879, name_114880, note2_114881, price2_114882, Value(!!truthy(joke_114883)), listed({TX(2743), too_114884}), Value(true)});
}
// text 173453
Value w20560(const Call& c) { Globals& G = *now_; (void)c;     Value r4_115013 = c[0]; 
return glue({TX(15983), ({ const Value t279321[] = {({ const Value t279322[] = {r4_115013}; call(G.he_5781, undefined, t279322, uint32_t(1)); })}; call(G.cap3_5783, undefined, t279321, uint32_t(1)); }), TX(15984)});
}
// ok 173460
Value w20590(const Call& c) { (void)c;     Value s2_115033 = c[0]; 
return Value(less(get(s2_115033, NM(2106), SITE(186861)), Value(900.0), 1));
}
// function 173612
Value w20616(const Call& c) { (void)c;     Value x_115069 = c[0]; 
return get(x_115069, NM(116), SITE(186919));
}
// broke 173994
Value w20660(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115228 = c[0]; 
(void)({ const Value t280078[] = {s2_115228}; call(G.free2_5897, undefined, t280078, uint32_t(1)); });
(void)({ const Value t280079[] = {({ const Value t280080[] = {s2_115228}; call(G.hopeless_5907, undefined, t280080, uint32_t(1)); }), TX(16105)}; call(G.need2_5896, undefined, t280079, uint32_t(2)); });
Value keep4_115229 = element(({ const Value t280083 = ({ const Value t280081 = get(s2_115228, NM(1508), SITE(187347)); ({ const Value t280082[] = {Value(function(w20661, "", 1, {}, 2))}; invoke(t280081, NM(70), SITE(187348), t280082, uint32_t(1)); }); }); ({ const Value t280084[] = {Value(function(w20662, "", 2, {}, 2))}; invoke(t280083, NM(78), SITE(187349), t280084, uint32_t(1)); }); }), 0.0);
(void)({ const Value t280087 = ({ const Value t280085 = get(s2_115228, NM(1508), SITE(187350)); ({ const Value t280086[] = {Value(function(w20663, "", 1, {keep4_115229}, 2))}; invoke(t280085, NM(70), SITE(187351), t280086, uint32_t(1)); }); }); set(s2_115228, NM(1508), t280087, SITE(187352)); t280087; });
(void)({ const Value t280088 = null; set(s2_115228, NM(2175), t280088, SITE(187353)); t280088; });
if (truthy(get(s2_115228, NM(364), SITE(187354)))) {
(void)({ Value t280090 = get(s2_115228, NM(364), SITE(187355)); ({ const Value t280089 = Value(array()); set(t280090, NM(2184), t280089, SITE(187356)); t280089; }); });
}
if (less(get(s2_115228, NM(2106), SITE(187357)), Value(0.0), 0)) {
(void)f5767(s2_115228, Value((-num(get(s2_115228, NM(2106), SITE(187358))))), TX(3353));
}
(void)({ const Value t280091[] = {s2_115228, Value((-20.0))}; call(G.known3_5790, undefined, t280091, uint32_t(2)); });
(void)({ Value t280094 = get(s2_115228, NM(2143), SITE(187359)); ({ const Value t280093 = add(({ const Value t280092[] = {s2_115228}; call(G.stamp2_5823, undefined, t280092, uint32_t(1)); }), Value(40.0)); set(t280094, NM(4331), t280093, SITE(187360)); t280093; }); });
(void)({ Value t280097 = get(s2_115228, NM(2143), SITE(187363)); ({ const Value t280096 = add(({ const Value t280095 = get(get(s2_115228, NM(2143), SITE(187361)), NM(2147), SITE(187362)); truthy(t280095) ? t280095 : Value(0.0); }), Value(1.0)); set(t280097, NM(2147), t280096, SITE(187364)); t280096; }); });
(void)({ const Value t280098[] = {s2_115228, TX(16106), TX(3030)}; call(G.note_5786, undefined, t280098, uint32_t(3)); });
return undefined;
}
// function 174230
Value w20682(const Call& c) { (void)c;     Value x_115279 = c[0]; 
return Value(!truthy(get(x_115279, NM(2116), SITE(187617))));
}
// summary 175453
Value w20763(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115459 = c[0]; 
return (truthy(s2_115459) ? made(SHAPE(2838), {get(s2_115459, NM(425), SITE(187973)), get(s2_115459, NM(678), SITE(187974)), get(s2_115459, NM(2121), SITE(187975)), get(s2_115459, NM(2106), SITE(187976)), ({ const Value t280818 = get(s2_115459, NM(1508), SITE(187977)); ({ const Value t280819[] = {Value(function(w20764, "", 1, {}, 2))}; invoke(t280818, NM(16), SITE(187978), t280819, uint32_t(1)); }); }), glue({TX(3911), get(s2_115459, NM(678), SITE(187979)), TX(16253), get(s2_115459, NM(2121), SITE(187980)), TX(3038), ({ const Value t280820[] = {get(s2_115459, NM(2106), SITE(187981))}; call(G.money_5709, undefined, t280820, uint32_t(1)); }), (truthy(lengthOf(get(s2_115459, NM(1508), SITE(187984)), SITE(187985))) ? glue({TX(2834), ({ const Value t280821[] = {get(element(get(s2_115459, NM(1508), SITE(187982)), 0.0), NM(495), SITE(187983))}; call(G.ours2_5729, undefined, t280821, uint32_t(1)); })}) : TX(16254)), (truthy(({ const Value t280824[] = {s2_115459}; call(G.place6_5952, undefined, t280824, uint32_t(1)); })) ? glue({TX(3038), ({ const Value t280822[] = {({ const Value t280823[] = {s2_115459}; call(G.place6_5952, undefined, t280823, uint32_t(1)); })}; call(G.cap3_5783, undefined, t280822, uint32_t(1)); })}) : TX(2)), TX(2883)})}) : null);
}
// function 175659
Value w20854(const Call& c) { (void)c;     Value x_115654 = c[0]; 
return ({ const Value t281896 = ({ const Value t281895 = get(x_115654, NM(2116), SITE(189065)); truthy(t281895) ? t281895 : get(x_115654, NM(817), SITE(189066)); }); truthy(t281896) ? t281896 : get(x_115654, NM(2308), SITE(189067)); });
}
// function 175660
Value w20858(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_115637 = c.fn->held_()[0]; const Value c2_115640 = c.fn->held_()[1];  Value x_115658 = c[0]; 
return ({ const Value t281905[] = {s2_115637, c2_115640, x_115658, Value(false)}; call(G.spell3_5853, undefined, t281905, uint32_t(4)); });
}
// here 175773
Value w20930(const Call& c) { Globals& G = *now_; (void)c;      
return G.here_5881;
}
// known 175794
Value w20942(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115801 = c[0]; 
return ({ const Value t282298 = G.TALE_5978; ({ const Value t282299[] = {s2_115801}; invoke(t282298, NM(817), SITE(189522), t282299, uint32_t(1)); }); });
}
// run 175815
Value w20956(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ Value t282326; t282326 = ({ const Value t282327 = get(get(get(self, NM(3851), SITE(189541)), NM(846), SITE(189542)), NM(680), SITE(189543)); if (t282327.none()) goto L282325; get(t282327, NM(617), SITE(189544)); }); L282325: t282326; });
}
// function 176797
Value w21055(const Call& c) { (void)c;     Value c2_116063 = c[0]; 
return ({ const Value t283071 = c2_116063; ({ const Value t283072[] = {TX(4089), Value(function(w21056, "", 1, {c2_116063}, 2))}; invoke(t283071, NM(2432), SITE(190513), t283072, uint32_t(2)); }); });
}
// function 177045
Value w21093(const Call& c) { (void)c;     Value p_116198 = c[0]; 
return ({ const Value t283480 = ({ const Value t283478 = p_116198; ({ const Value t283479[] = {Value(function(w21094, "", 1, {}, 2))}; invoke(t283478, NM(16), SITE(190908), t283479, uint32_t(1)); }); }); ({ const Value t283481[] = {TX(67)}; invoke(t283480, NM(17), SITE(190909), t283481, uint32_t(1)); }); });
}
// function 177323
Value w21128(const Call& c) { (void)c;     Value p3_116283 = c[0]; 
(void)({ const Value t283646 = p3_116283; ({ const Value t283647[] = {Value(0.0), Value(0.0), Value(0.42), Value(0.3), TX(16805)}; invoke(t283646, NM(61), SITE(191107), t283647, uint32_t(5)); }); });
(void)({ const Value t283648 = p3_116283; ({ const Value t283649[] = {Value(28.0), Value(0.06), Value(0.06), Value(0.075), made(SHAPE(2926), {TX(4284), TX(308), Value(0.0)})}; invoke(t283648, NM(1137), SITE(191108), t283649, uint32_t(5)); }); });
(void)({ const Value t283650 = p3_116283; ({ const Value t283651[] = {listed({listed({Value(0.3), Value(0.22)}), listed({Value(0.27), Value(0.15)})}), TX(4218), Value(0.006)}; invoke(t283650, NM(117), SITE(191109), t283651, uint32_t(3)); }); });
(void)({ const Value t283652 = p3_116283; ({ const Value t283653[] = {TX(16806), Value(0.33), Value(0.23), Value(0.05), TX(4218)}; invoke(t283652, NM(174), SITE(191110), t283653, uint32_t(5)); }); });
(void)({ const Value t283654 = p3_116283; ({ const Value t283655[] = {Value(0.02), Value(0.28), Value(0.008), TX(4218), Value(0.0)}; invoke(t283654, NM(171), SITE(191111), t283655, uint32_t(5)); }); });
(void)({ const Value t283656 = p3_116283; ({ const Value t283657[] = {Value(0.4), Value(0.28), Value(0.008), TX(4218), Value(0.0)}; invoke(t283656, NM(171), SITE(191112), t283657, uint32_t(5)); }); });
return undefined;
}
// covered 177438
Value w21161(const Call& c) { Globals& G = *now_; (void)c;      
return G.covered_6082;
}
// function 177782
Value w21213(const Call& c) { Globals& G = *now_; (void)c;   const Value t_116420 = c.fn->held_()[0]; const Value f3_116422 = c.fn->held_()[1]; const Value d_116423 = c.fn->held_()[2]; const double ear_116425 = num(c.fn->held_()[3]);  Value p2_116426 = c[0]; 
return ({ const Value t284008[] = {p2_116426, t_116420, f3_116422, d_116423, Value(1.0), Value(ear_116425)}; call(G.face6_6085, undefined, t284008, uint32_t(6)); });
}
// function 178692
Value w21388(const Call& c) { (void)c;   Box* s2_116774 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return Value((num((s2_116774->v = Value(Jmod((num(s2_116774->v) * 16807.0), 2147483647.0)))) / 2147483647.0));
}
// outside4 179758
Value w21465(const Call& c) { Globals& G = *now_; (void)c;     Value p_116979 = c[0]; Value w_116980 = c[1]; Value h4_116981 = c[2]; Value s2_116982 = c[3]; Value t_116983 = c[4]; 
Value d_116984 = ({ const Value t285511[] = {({ const Value t285512 = get(s2_116982, NM(488), SITE(192436)); !t285512.none() ? t285512 : Value(14.0); })}; call(G.dayOf4_5995, undefined, t285511, uint32_t(1)); }); Value wet7_116985 = ({ const Value t285513 = get(s2_116982, NM(754), SITE(192437)); truthy(t285513) ? t285513 : Value(0.0); }); Value up6_116987 = ({ const Value t285514[] = {({ const Value t285515[] = {listed({Value(12.0), Value(17.0), Value(30.0)}), listed({Value(130.0), Value(172.0), Value(204.0)}), d_116984}; call(G.mixc17_6130, undefined, t285515, uint32_t(3)); }), ({ const Value t285516 = listed({Value(140.0), Value(148.0), Value(152.0)}); ({ const Value t285517[] = {Value(function(w21468, "", 1, {d_116984}, 2))}; invoke(t285516, NM(16), SITE(192438), t285517, uint32_t(1)); }); }), Value((truthy(wet7_116985) ? 0.7 : 0.0))}; call(G.mixc17_6130, undefined, t285514, uint32_t(3)); });
(void)({ const Value t285518 = p_116979; ({ const Value t285519[] = {Value(0.0), Value(0.0), w_116980, h4_116981, Value(function(w21469, "", 1, {w_116980, h4_116981, up6_116987, d_116984, wet7_116985, s2_116982, t_116983}, 2))}; invoke(t285518, NM(121), SITE(192439), t285519, uint32_t(5)); }); });
(void)({ const Value t285520 = p_116979; ({ const Value t285521[] = {Value(((num(w_116980) / 2.0) - 0.014)), Value(0.0), Value(0.028), h4_116981, TX(4545), Value(0.0)}; invoke(t285520, NM(61), SITE(192440), t285521, uint32_t(6)); }); });
(void)({ const Value t285522 = p_116979; ({ const Value t285523[] = {listed({listed({Value(0.05), Value((num(h4_116981) * 0.92))}), listed({Value(0.2), Value((num(h4_116981) * 0.5))})}), TX(5764), Value(0.03)}; invoke(t285522, NM(117), SITE(192441), t285523, uint32_t(3)); }); });
(void)({ const Value t285524 = p_116979; ({ const Value t285525[] = {glue({TX(4367), h4_116981, TX(1826), Value((num(h4_116981) * 0.5)), TX(17054), Value((num(h4_116981) * 0.7)), TX(17055), h4_116981, TX(4007)}), TX(17056), Value(0.0)}; invoke(t285524, NM(550), SITE(192442), t285525, uint32_t(3)); }); });
return undefined;
}
// talk 180014
Value w21511(const Call& c) { (void)c;     Value a2_117095 = c[0]; 
return ({ Obj* t285806 = object(3); copyInto(t285806, a2_117095); t285806->put(NM(210), ({ const Value t285809 = ({ const Value t285807 = get(a2_117095, NM(210), SITE(192692)); ({ const Value t285808[] = {Value(function(w21512, "", 1, {}, 2))}; invoke(t285807, NM(70), SITE(192693), t285808, uint32_t(1)); }); }); ({ const Value t285810[] = {Value(function(w21513, "", 1, {}, 2))}; invoke(t285809, NM(16), SITE(192694), t285810, uint32_t(1)); }); })); t285806->put(NM(81), Value(function(w21514, "at", 1, {a2_117095}, 2))); Value{t285806}; });
}
// function 180072
Value w21526(const Call& c) { Globals& G = *now_; (void)c;     Value c2_117135 = c[0]; 
const Value t285912 = c2_117135; needObject(t285912); Value P15_117136 = get(t285912, NM(876), SITE(192754)); Value w_117137 = ({ const Value t285913[] = {TX(3154), get(P15_117136, NM(715), SITE(192755)), made(SHAPE(1047), {made(SHAPE(560), {Value(1.0)})})}; construct(G.Way2_6036, t285913, uint32_t(3)); }); double x_117138 = (num(get(P15_117136, NM(1717), SITE(192756))) - 0.62);
(void)({ const Value t285918 = ({ const Value t285916 = ({ const Value t285914 = w_117137; ({ const Value t285915[] = {TX(500), Value(3.0)}; invoke(t285914, NM(1131), SITE(192757), t285915, uint32_t(2)); }); }); ({ const Value t285917[] = {Value(x_117138), Value(1.3)}; invoke(t285916, NM(1127), SITE(192758), t285917, uint32_t(2)); }); }); ({ const Value t285919[] = {Value(1.0)}; invoke(t285918, NM(169), SITE(192759), t285919, uint32_t(1)); }); });
Value t0_117139 = get(w_117137, NM(174), SITE(192760));
(void)({ const Value t285928 = ({ const Value t285926 = ({ const Value t285924 = ({ const Value t285922 = ({ const Value t285920 = w_117137; ({ const Value t285921[] = {TX(1600), Value(2.4)}; invoke(t285920, NM(1131), SITE(192761), t285921, uint32_t(2)); }); }); ({ const Value t285923[] = {TX(1209), Value(1.8)}; invoke(t285922, NM(1131), SITE(192762), t285923, uint32_t(2)); }); }); ({ const Value t285925[] = {TX(925), Value(1.2)}; invoke(t285924, NM(1131), SITE(192763), t285925, uint32_t(2)); }); }); ({ const Value t285927[] = {get(P15_117136, NM(715), SITE(192764)), Value(1.1)}; invoke(t285926, NM(1127), SITE(192765), t285927, uint32_t(2)); }); }); invoke(t285928, NM(101), SITE(192766), nullptr, uint32_t(0)); });
return made(SHAPE(2932), {get(w_117137, NM(174), SITE(192767)), Value(array()), listed({listed({Value(0.0), TX(4491), Value(0.0), Value(0.85), add(t0_117139, Value(0.4))}), listed({add(t0_117139, Value(0.4)), TX(1438), Value((-3.0)), Value(0.85)})}), Value(function(w21527, "at", 1, {w_117137, t0_117139}, 2))});
}
// function 180490
Value w21606(const Call& c) { (void)c;     Value c2_117318 = c[0]; 
{ double n3_117319 = 0.0;
for (; (n3_117319 < 9.0); (n3_117319 = (n3_117319 + 1.0))) {
{
Value u_117320 = ({ Value t286522 = get(c2_117318, NM(174), SITE(193127)); f417(t286522, 0.05, n3_117319, Value(9.0), undefined); });
(void)({ const Value t286523 = get(c2_117318, NM(124), SITE(193128)); ({ const Value t286524[] = {({ const Value t286525 = c2_117318; ({ const Value t286526[] = {Value(({ double t286529 = ({ double t286527 = (num(get(get(c2_117318, NM(876), SITE(193129)), NM(186), SITE(193130))) - 0.9); (t286527 + (n3_117319 * 0.22)); }); (t286529 + (0.1 * std::sin(num(({ Value t286528 = get(c2_117318, NM(174), SITE(193131)); add(t286528, Value(n3_117319)); }))))); }))}; invoke(t286525, NM(477), SITE(193132), t286526, uint32_t(1)); }); }), Value(({ Value t286531 = get(get(c2_117318, NM(789), SITE(193133)), NM(8), SITE(193134)); (num(t286531) - ({ double t286530 = (0.4 + (num(u_117320) * 1.7)); (t286530 * num(get(get(c2_117318, NM(789), SITE(193135)), NM(152), SITE(193136)))); })); })), Value(function(w21607, "", 1, {u_117320}, 2))}; invoke(t286523, NM(81), SITE(193137), t286524, uint32_t(3)); }); });
}
} }
return undefined;
}
// tyres 180559
Value w21616(const Call& c) { Globals& G = *now_; (void)c;     Value p_117354 = c[0]; Value x02_117355 = c[1]; Value n3_117356 = c[2]; Value hit3_117357 = c[3]; Value near15_117358 = c[4]; 
{ double q2_117359 = 0.0;
for (; less(Value(q2_117359), n3_117356, 0); (q2_117359 = (q2_117359 + 1.0))) {
{
double x_117360 = ({ double t286625 = (num(x02_117355) - (0.58 * q2_117359)); (t286625 - (num((truthy(q2_117359) ? Value(0.0) : hit3_117357)) * 0.8)); });
{ double e_117361 = 0.0;
for (; (e_117361 < 4.0); (e_117361 = (e_117361 + 1.0))) {
{
double y_117362 = (e_117361 * 0.215); double j_117363 = ((q2_117359 == 0.0) ? ({ double t286627 = (num(hit3_117357) * 0.12); (t286627 * std::sin((e_117361 * 2.4))); }) : 0.0);
(void)({ const Value t286628 = p_117354; ({ const Value t286629[] = {Value(((x_117360 - 0.57) + j_117363)), Value(y_117362), Value(0.56), Value(0.21), TX(1913), G.INK14_6194, Value(0.08)}; invoke(t286628, NM(61), SITE(193198), t286629, uint32_t(7)); }); });
(void)({ const Value t286630 = p_117354; ({ const Value t286631[] = {Value(((x_117360 - 0.57) + j_117363)), Value((y_117362 + 0.055)), Value(0.56), Value(0.1), (truthy(double(i32(({ double t286632 = q2_117359; (t286632 + e_117361); })) & i32(1.0))) ? TX(5818) : TX(4748)), Value(0.0)}; invoke(t286630, NM(61), SITE(193199), t286631, uint32_t(6)); }); });
}
} }
}
} }
(void)({ const Value t286633 = p_117354; ({ const Value t286634[] = {Value((num(x02_117355) - (0.58 * num(n3_117356)))), Value(0.24), Value(({ double t286635 = ((0.58 * num(n3_117356)) - 0.02); (t286635 - (num(hit3_117357) * 0.5)); })), Value(0.05), TX(4429), Value(0.0)}; invoke(t286633, NM(61), SITE(193200), t286634, uint32_t(6)); }); });
return undefined;
}
// function 180594
Value w21622(const Call& c) { (void)c;   const double L5_117379 = num(c.fn->held_()[0]); const Value R6_117377 = c.fn->held_()[1];  Value p2_117383 = c[0]; 
{ double a2_117384 = (-0.3);
for (; (a2_117384 < L5_117379); (void)(a2_117384 = (a2_117384 + 0.7))) {
(void)({ const Value t286681 = p2_117383; ({ const Value t286682[] = {Value(a2_117384), Value((0.25 + (num(call(R6_117377, undefined, nullptr, uint32_t(0))) * 0.3))), Value(0.6), TX(17185), Value(0.0)}; invoke(t286681, NM(171), SITE(193235), t286682, uint32_t(5)); }); });
} }
(void)({ const Value t286683 = p2_117383; ({ const Value t286684[] = {Value(0.0), Value(0.0), Value(L5_117379), Value(0.45), TX(17186), Value(0.0)}; invoke(t286683, NM(61), SITE(193236), t286684, uint32_t(6)); }); });
{ double a2_117385 = 0.2;
for (; (a2_117385 < L5_117379); (void)(a2_117385 = (a2_117385 + 1.3))) {
(void)({ const Value t286686 = p2_117383; ({ const Value t286687[] = {Value(a2_117385), Value(0.3), Value(0.07), Value(0.62), TX(17187), Value(0.0)}; invoke(t286686, NM(61), SITE(193237), t286687, uint32_t(6)); }); });
} }
for (Walk t286688(listed({Value(0.5), Value(0.74)})); t286688.next();) { Value y_117386 = t286688.now();
(void)({ const Value t286689 = p2_117383; ({ const Value t286690[] = {listed({listed({Value(0.0), y_117386}), listed({Value(L5_117379), y_117386})}), TX(17139), Value(0.008)}; invoke(t286689, NM(117), SITE(193238), t286690, uint32_t(3)); }); });
}
(void)({ const Value t286691 = p2_117383; ({ const Value t286692[] = {Value((L5_117379 - 0.95)), Value(0.42), Value(function(w21623, "", 1, {}, 2))}; invoke(t286691, NM(664), SITE(193239), t286692, uint32_t(3)); }); });
return undefined;
}
// function 180716
Value w21649(const Call& c) { (void)c;   const Value who3_117467 = c.fn->held_()[0];  Value l_117475 = c[0]; Value n3_117476 = c[1]; 
return listed({Value((1.6 + (num(n3_117476) * 3.4))), who3_117467, l_117475});
}
// function 182278
Value w21757(const Call& c) { (void)c;   const Value x_117738 = c.fn->held_()[0];  Value p_117744 = c[0]; 
return ({ const Value t287348 = p_117744; ({ const Value t287349[] = {Value((num(x_117738) - 0.5)), Value(0.0), Value(function(w21758, "", 1, {}, 2))}; invoke(t287348, NM(664), SITE(193642), t287349, uint32_t(3)); }); });
}
// function 182478
Value w21820(const Call& c) { Globals& G = *now_; (void)c;     Value c2_117923 = c[0]; 
const Value t287838 = c2_117923; needObject(t287838); Value P15_117924 = get(t287838, NM(876), SITE(194035)); Value G22_117925 = get(t287838, NM(703), SITE(194036)); double d_117926 = (truthy(get(G22_117925, NM(148), SITE(194037))) ? (-1.0) : 1.0); double x_117927 = (truthy(get(G22_117925, NM(148), SITE(194041))) ? (num(get(G22_117925, NM(2134), SITE(194038))) - 0.55) : ({ double t287839 = (num(get(G22_117925, NM(166), SITE(194039))) - 0.15); Jmin(t287839, num(add(get(G22_117925, NM(2134), SITE(194040)), Value(0.62)))); })); Value w_117928 = ({ const Value t287840[] = {TX(3160), get(P15_117924, NM(715), SITE(194042))}; construct(G.Way2_6036, t287840, uint32_t(2)); });
(void)({ const Value t287843 = ({ const Value t287841 = w_117928; ({ const Value t287842[] = {Value(x_117927)}; invoke(t287841, NM(1127), SITE(194043), t287842, uint32_t(1)); }); }); ({ const Value t287844[] = {Value((-d_117926))}; invoke(t287843, NM(169), SITE(194044), t287844, uint32_t(1)); }); });
Value t0_117929 = get(w_117928, NM(174), SITE(194045));
(void)({ const Value t287851 = ({ const Value t287849 = ({ const Value t287847 = ({ const Value t287845 = w_117928; ({ const Value t287846[] = {TX(4669), Value(4.0), made(SHAPE(184), {TX(4834), TX(4381)})}; invoke(t287845, NM(1131), SITE(194046), t287846, uint32_t(3)); }); }); ({ const Value t287848[] = {TX(500), Value(1.6)}; invoke(t287847, NM(1131), SITE(194047), t287848, uint32_t(2)); }); }); ({ const Value t287850[] = {get(P15_117924, NM(715), SITE(194048))}; invoke(t287849, NM(1127), SITE(194049), t287850, uint32_t(1)); }); }); invoke(t287851, NM(101), SITE(194050), nullptr, uint32_t(0)); });
return made(SHAPE(2932), {get(w_117928, NM(174), SITE(194051)), listed({listed({add(t0_117929, Value(3.0)), TX(3160), TX(17267)})}), Value(array()), Value(function(w21821, "at", 1, {w_117928, Value(x_117927), Value(d_117926), G22_117925, t0_117929}, 2))});
}
// function 182565
Value w21844(const Call& c) { Globals& G = *now_; (void)c;     Value k_117999 = c[0]; 
return Value(equal(element(element(G.STORIES3_6284, k_117999), 0.0), TX(3158)));
}
// hear 183509
Value w21964(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_118301 = c[0]; 
(void)({ const Value t289116 = dt_118301; set(self, NM(4408), t289116, SITE(195250)); t289116; });
Value h4_118302 = get(self, NM(2415), SITE(195251)); Value cues_118303 = Value(function(w21965, "cues", 4, {dt_118301, h4_118302, self}, 2)); Value r4_118304 = get(self, NM(617), SITE(195252)); Value s2_118305 = get(self, NM(2343), SITE(195253));
if (truthy(r4_118304)) {
(void)({ const Value t289117[] = {r4_118304, Value(function(w21968, "", 0, {r4_118304, self}, 2)), get(r4_118304, NM(123), SITE(195254)), get(r4_118304, NM(428), SITE(195255))}; call(cues_118303, undefined, t289117, uint32_t(4)); });
} else {
if (truthy(s2_118305)) {
(void)({ const Value t289118[] = {s2_118305, Value(function(w21969, "", 0, {s2_118305, self}, 2)), Value(0.0), get(s2_118305, NM(85), SITE(195256))}; call(cues_118303, undefined, t289118, uint32_t(4)); });
}
}
if (truthy(({ const bool t289119 = equal(get(self, NM(673), SITE(195257)), TX(3158)); !t289119 ? Value(t289119) : get(self, NM(76), SITE(195258)); }))) {
(void)({ Value t289121; t289121 = ({ const Value t289122 = h4_118302; const Value t289123 = get(t289122, NM(761), SITE(195259)); if (t289123.none()) goto L289120; ({ const Value t289124[] = {TX(4496), ({ const bool t289126 = !!truthy(get(self, NM(2573), SITE(195260))); !t289126 ? Value(t289126) : ({ const Value t289125[] = {get(self, NM(174), SITE(195261)), get(self, NM(76), SITE(195262))}; call(G.pumping_6008, undefined, t289125, uint32_t(2)); }); }), ({ const Value t289127 = self; ({ const Value t289128[] = {(truthy(({ Value t289134; t289134 = get(({ const Value t289135 = get(self, NM(142), SITE(195271)); if (t289135.none()) goto L289133; get(t289135, NM(81), SITE(195272)); }), NM(4409), SITE(195273)); L289133: t289134; })) ? ({ const Value t289129[] = {Value(({ Value t289132 = ({ const Value t289130 = get(self, NM(789), SITE(195263)); ({ const Value t289131[] = {add(get(get(get(get(self, NM(142), SITE(195264)), NM(81), SITE(195265)), NM(4409), SITE(195266)), NM(7), SITE(195267)), Value(0.3))}; invoke(t289130, NM(477), SITE(195268), t289131, uint32_t(1)); }); }); (num(t289132) / num(get(get(self, NM(789), SITE(195269)), NM(4), SITE(195270)))); }))}; call(G.clamp53_6318, undefined, t289129, uint32_t(1)); }) : Value(0.8))}; invoke(t289127, NM(2222), SITE(195274), t289128, uint32_t(1)); }); })}; call(t289123, t289122, t289124, uint32_t(3)); }); }); L289120: t289121; });
} else {
(void)({ Value t289137; t289137 = ({ const Value t289138 = h4_118302; const Value t289139 = get(t289138, NM(761), SITE(195275)); if (t289139.none()) goto L289136; ({ const Value t289140[] = {TX(4496), null}; call(t289139, t289138, t289140, uint32_t(2)); }); }); L289136: t289137; });
}
(void)({ Value t289142; t289142 = ({ const Value t289143 = h4_118302; const Value t289144 = get(t289143, NM(1307), SITE(195276)); if (t289144.none()) goto L289141; ({ const Value t289145[] = {({ const Value t289146 = listed({r4_118304, s2_118305}); ({ const Value t289147[] = {global(NM(332), SITE(195277))}; invoke(t289146, NM(70), SITE(195278), t289147, uint32_t(1)); }); })}; call(t289144, t289143, t289145, uint32_t(1)); }); }); L289141: t289142; });
(void)({ const double t289148 = 0.0; set(self, NM(4408), Value(t289148), SITE(195279)); t289148; });
return undefined;
}
// load 183970
Value w22051(const Call& c) { (void)c;   const Value app_118576 = c.fn->held_()[0];   
return ({ const Value t290053 = get(app_118576, NM(1637), SITE(196181)); ({ const Value t290054[] = {TX(1589), Value(object())}; invoke(t290053, NM(75), SITE(196182), t290054, uint32_t(2)); }); });
}
// back 184268
Value w22115(const Call& c) { (void)c;     Value p_118726 = c[0]; Value P15_118727 = c[1]; 
return ({ const Value t290471 = p_118726; ({ const Value t290472[] = {add(get(P15_118727, NM(61), SITE(196577)), Value(0.15)), Value(0.02), Value(function(w22116, "", 1, {}, 2))}; invoke(t290471, NM(664), SITE(196578), t290472, uint32_t(3)); }); });
}
// function 184297
Value w22125(const Call& c) { (void)c;   const Value t_118735 = c.fn->held_()[0]; const Value kick_118736 = c.fn->held_()[1];  Value p3_118757 = c[0]; 
(void)({ const Value t290521 = p3_118757; ({ const Value t290522[] = {TX(17363), TX(4480)}; invoke(t290521, NM(550), SITE(196620), t290522, uint32_t(2)); }); });
(void)({ const Value t290523 = p3_118757; ({ const Value t290524[] = {TX(17364), TX(1834)}; invoke(t290523, NM(550), SITE(196621), t290524, uint32_t(2)); }); });
(void)({ const Value t290525 = p3_118757; ({ const Value t290526[] = {listed({listed({Value(0.62), Value(0.26)}), listed({Value(0.78), Value(0.44)})}), TX(652), Value(0.02)}; invoke(t290525, NM(117), SITE(196622), t290526, uint32_t(3)); }); });
if ((less(t_118735, kick_118736, 1) && less(t_118735, add(kick_118736, Value(3.4)), 0))) {
{ double n3_118758 = 0.0;
for (; (n3_118758 < 3.0); (n3_118758 = (n3_118758 + 1.0))) {
(void)({ const Value t290528 = p3_118757; ({ const Value t290529[] = {Value(0.4), Value(0.42), Value((0.08 + (n3_118758 * 0.07))), Value(0.2), Value(1.5), glue({TX(17365), Value((0.8 - (n3_118758 * 0.2))), TX(22)}), Value(0.018)}; invoke(t290528, NM(275), SITE(196623), t290529, uint32_t(7)); }); });
} }
}
return undefined;
}
// function 184427
Value w22142(const Call& c) { (void)c;   const Value d_118791 = c.fn->held_()[0];  Value c2_118792 = c[0]; 
return f6682(c2_118792, d_118791);
}
// function 185334
Value w22272(const Call& c) { (void)c;     Value q2_119269 = c[0]; 
return ({ Value t291685 = get(q2_119269, NM(302), SITE(197337)); add(t291685, Value((num(lengthOf(get(q2_119269, NM(1502), SITE(197338)), SITE(197339))) * 0.28))); });
}
// function 185891
Value w22345(const Call& c) { (void)c;   const Value t_119486 = c.fn->held_()[0];  const Value t292483 = listOf(c[0]); Value a2_119487 = element(t292483, 0.0); Value d_119488 = element(t292483, 1.0); 
return Value((less(t_119486, a2_119487, 3) && less(t_119486, add(a2_119487, d_119488), 0)));
}
// function 186822
Value w22462(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[2];  const Value x_120048 = c.fn->held_()[0]; const Value k_120047 = c.fn->held_()[1];  Value p2_120051 = c[0]; 
for (Walk t293828(listed({Value(0.16), Value(0.84)})); t293828.next();) { Value a2_120052 = t293828.now();
{
(void)({ const Value t293829 = p2_120051; ({ const Value t293830[] = {Value((num(a2_120052) - 0.009)), Value((-0.05)), Value(0.018), Value(0.035), TX(12117)}; invoke(t293829, NM(61), SITE(199106), t293830, uint32_t(5)); }); });
}
}
(void)({ const Value t293831 = p2_120051; ({ const Value t293832[] = {Value(0.0), Value((-0.046)), Value(G.WIDE15_6479), Value(0.03), TX(17736), Value(0.0)}; invoke(t293831, NM(61), SITE(199107), t293832, uint32_t(6)); }); });
(void)({ const Value t293833 = self; ({ const Value t293834[] = {p2_120051}; invoke(t293833, NM(1867), SITE(199108), t293834, uint32_t(1)); }); });
for (Walk t293835(listed({listed({Value(0.285), Value(0.046), Value(0.112), TX(17737), TX(17647)}), listed({Value(0.4), Value(0.041), Value(0.094), TX(17738), TX(17647)}), listed({Value(0.503), Value(0.036), Value(0.078), TX(17739), TX(17647)})})); t293835.next();) { const Value t293836 = listOf(t293835.now()); Value a2_120053 = element(t293836, 0.0); Value w_120054 = element(t293836, 1.0); Value h4_120055 = element(t293836, 2.0); Value c2_120056 = element(t293836, 3.0); Value e_120057 = element(t293836, 4.0);
(void)({ const Value t293837 = p2_120051; ({ const Value t293838[] = {a2_120053, Value(0.0), Value(function(w22463, "", 1, {w_120054, h4_120055, c2_120056, e_120057}, 2))}; invoke(t293837, NM(664), SITE(199109), t293838, uint32_t(3)); }); });
}
(void)({ const Value t293839 = self; ({ const Value t293840[] = {p2_120051}; invoke(t293839, NM(4441), SITE(199110), t293840, uint32_t(1)); }); });
(void)({ const Value t293841 = TX(225); set(x_120048, NM(325), t293841, SITE(199111)); t293841; });
(void)({ const Value t293842 = x_120048; invoke(t293842, NM(119), SITE(199112), nullptr, uint32_t(0)); });
{ double i_120059 = 0.0;
for (; (i_120059 <= 30.0); (i_120059 = (i_120059 + 1.0))) {
(void)({ const Value t293844 = x_120048; ({ const Value t293845[] = {Value(({ double t293846 = (i_120059 / 30.0); (t293846 * G.WIDE15_6479); })), ({ const Value t293847 = self; ({ const Value t293848[] = {Value((i_120059 / 30.0))}; invoke(t293847, NM(49), SITE(199113), t293848, uint32_t(1)); }); })}; invoke(t293844, NM(276), SITE(199114), t293845, uint32_t(2)); }); });
} }
(void)({ const Value t293849 = TX(17740); set(x_120048, NM(289), t293849, SITE(199115)); t293849; });
(void)({ const double t293850 = ((0.0036 * num(k_120047)) / num(k_120047)); set(x_120048, NM(290), Value(t293850), SITE(199116)); t293850; });
(void)({ const Value t293851 = x_120048; invoke(t293851, NM(291), SITE(199117), nullptr, uint32_t(0)); });
return undefined;
}
// ptip 187949
Value w22624(const Call& c) { (void)c;     Value q2_120693 = c[0]; 
return made(SHAPE(3089), {Value(5.0), Value((-0.66)), Value(8.0), listed({Value(232.0), Value(218.0), Value(192.0)}), listed({listed({Value(2.5), Value(1.9), Value(2.8), Value(1.0), listed({Value(255.0), Value(236.0), Value(190.0)}), Value(0.22)})}), listed({listed({Value(0.3), TX(4810), Value((-4.0)), Value(0.7)}), listed({Value(2.6), TX(4708), Value((-5.0)), Value(0.6)}), listed({Value(4.6), TX(4708), Value((-6.0)), Value(0.4)}), listed({Value(5.4), TX(1405), Value((-12.0)), Value(0.4)})}), Value(function(w22625, "back", 3, {}, 2)), Value(function(w22626, "live", 2, {}, 2))});
}
// function 188500
Value w22715(const Call& c) { Globals& G = *now_; (void)c;     Value p2_120929 = c[0]; 
{ double i_120930 = 0.0;
for (; (i_120930 < 2.0); (i_120930 = (i_120930 + 1.0))) {
(void)({ const Value t296114 = p2_120929; ({ const Value t296115[] = {Value((-0.05)), Value((0.008 * i_120930)), Value(0.1), Value(0.01), TX(18027), G.INK21_6520, Value(0.0), Value(0.004)}; invoke(t296114, NM(61), SITE(200209), t296115, uint32_t(8)); }); });
} }
return undefined;
}
// live 189451
Value w22838(const Call& c) { Globals& G = *now_; (void)c;     Value p_121362 = c[0]; Value t_121363 = c[1]; Value q2_121364 = c[2]; 
Value all6_121365 = ({ const Value t297113 = q2_121364; ({ const Value t297114[] = {TX(15116)}; invoke(t297113, NM(84), SITE(200760), t297114, uint32_t(1)); }); });
if (truthy(({ const Value t297115 = q2_121364; ({ const Value t297116[] = {TX(18191), TX(3223)}; invoke(t297115, NM(4446), SITE(200761), t297116, uint32_t(2)); }); }))) {
{
(void)({ const Value t297117 = p_121362; ({ const Value t297118[] = {Value(2.12), Value(0.745), Value(function(w22839, "", 1, {}, 2))}; invoke(t297117, NM(664), SITE(200762), t297118, uint32_t(3)); }); });
(void)({ const Value t297119 = p_121362; ({ const Value t297120[] = {Value(2.62), Value(0.74), Value(0.3), Value(0.16), TX(4381), G.INK22_6575, Value(0.01)}; invoke(t297119, NM(61), SITE(200763), t297120, uint32_t(7)); }); });
(void)({ const Value t297121 = p_121362; ({ const Value t297122[] = {TX(18192), Value(2.77), Value(0.79), Value(0.07), TX(18193)}; invoke(t297121, NM(174), SITE(200764), t297122, uint32_t(5)); }); });
}
}
(void)({ const Value t297123 = q2_121364; ({ const Value t297124[] = {p_121362, t_121363, TX(15116), Value(0.62), made(SHAPE(635), {TX(1396)})}; invoke(t297123, NM(2190), SITE(200765), t297124, uint32_t(5)); }); });
(void)({ const Value t297125 = q2_121364; ({ const Value t297126[] = {p_121362, t_121363, TX(3159), Value(1.9), made(SHAPE(3127), {TX(1121), TX(1074), Value(1.0)})}; invoke(t297125, NM(2190), SITE(200766), t297126, uint32_t(5)); }); });
(void)({ const Value t297127 = q2_121364; ({ const Value t297128[] = {p_121362, t_121363, TX(2649), Value((truthy(all6_121365) ? 3.45 : 3.35)), made(SHAPE(1579), {Value((-1.0)), TX(499)})}; invoke(t297127, NM(2190), SITE(200767), t297128, uint32_t(5)); }); });
return undefined;
}
// over 190178
Value w22967(const Call& c) { (void)c;     Value p_121656 = c[0]; 
for (Walk t298117(listed({Value(4.4), Value(6.6)})); t298117.next();) { Value a2_121657 = t298117.now();
(void)({ const Value t298118 = p_121656; ({ const Value t298119[] = {add(a2_121657, Value(0.53)), Value(2.95), Value(0.8), listed({Value(255.0), Value(236.0), Value(190.0)}), Value(0.6)}; invoke(t298118, NM(524), SITE(201182), t298119, uint32_t(5)); }); });
}
(void)({ const Value t298120 = p_121656; ({ const Value t298121[] = {Value(1.75), Value(2.8), Value(1.2), listed({Value(255.0), Value(214.0), Value(140.0)}), Value(0.35)}; invoke(t298120, NM(524), SITE(201183), t298121, uint32_t(5)); }); });
return undefined;
}
// live 190571
Value w23038(const Call& c) { Globals& G = *now_; (void)c;     Value p_121882 = c[0]; Value t_121883 = c[1]; Value q3_121884 = c[2]; 
double y_121885 = (num(get(q3_121884, NM(542), SITE(201433))) * 0.52); Value u_121886 = ({ const Value t298655[] = {q3_121884, t_121883, Value(0.5), Value(0.9)}; call(G.since_6624, undefined, t298655, uint32_t(4)); }); double x_121887 = (0.3 - (0.11 * (1.0 - num(u_121886))));
(void)({ const Value t298656 = p_121882; ({ const Value t298657[] = {Value((-0.1)), Value(0.0), Value(0.59), get(q3_121884, NM(542), SITE(201434)), Value(function(w23039, "", 1, {Value(x_121887), Value(y_121885)}, 2))}; invoke(t298656, NM(121), SITE(201435), t298657, uint32_t(5)); }); });
{ double i_121889 = 0.0;
for (; (i_121889 < 9.0); (i_121889 = (i_121889 + 1.0))) {
{
double v_121890 = Jmod(num(({ double t298660 = (num(t_121883) * 0.55); add(Value(t298660), ({ const Value t298659[] = {Value(i_121889), Value(3.0)}; call(G.hash_268, undefined, t298659, uint32_t(2)); })); })), 1.0);
(void)({ const Value t298661 = p_121882; ({ const Value t298662[] = {Value((0.45 + (0.05 * num(({ const Value t298663[] = {Value(i_121889), Value(1.0)}; call(G.hash_268, undefined, t298663, uint32_t(2)); }))))), Value(((y_121885 - 0.02) - ((y_121885 * v_121890) * v_121890))), Value(0.007), Value(0.006), glue({TX(18465), Value((1.0 - v_121890)), TX(22)}), Value(0.0)}; invoke(t298661, NM(61), SITE(201436), t298662, uint32_t(6)); }); });
}
} }
return undefined;
}
// card 191707
Value w23260(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value g_122536 = c[0]; 
double n3_122537 = (num(({ const Value t300430 = get(get(self, NM(296), SITE(202676)), NM(100), SITE(202677)); ({ const Value t300431[] = {made(SHAPE(3221), {listed({TX(3297)})})}; invoke(t300430, NM(2), SITE(202678), t300431, uint32_t(1)); }); })) - 1.0); Value h4_122538 = get(self, NM(140), SITE(202679));
return glue({TX(18668), ({ const Value t300432 = get(g_122536, NM(4456), SITE(202680)); truthy(t300432) ? t300432 : TX(2); }), TX(18669), Value(n3_122537), TX(18625), ({ const Value t300433[] = {get(g_122536, NM(107), SITE(202681))}; call(h4_122538, undefined, t300433, uint32_t(1)); }), TX(17597), (truthy(get(g_122536, NM(2233), SITE(202683))) ? glue({TX(16110), ({ const Value t300434[] = {get(g_122536, NM(2233), SITE(202682))}; call(G.___6649, undefined, t300434, uint32_t(1)); })}) : TX(2)), TX(18670), ({ const Value t300435[] = {get(g_122536, NM(39), SITE(202684))}; call(h4_122538, undefined, t300435, uint32_t(1)); }), TX(67), ({ const Value t300436[] = {get(g_122536, NM(680), SITE(202685))}; call(h4_122538, undefined, t300436, uint32_t(1)); }), TX(18671), get(g_122536, NM(576), SITE(202686)), TX(18672)});
}
// live 191897
Value w23290(const Call& c) { Globals& G = *now_; (void)c;     Value p_122697 = c[0]; Value t_122698 = c[1]; 
return ({ const Value t300793 = p_122697; ({ const Value t300794[] = {Value(1.55), Value((0.62 + (0.02 * num(({ const Value t300795[] = {Value((num(t_122698) * 1.1))}; call(G.sin13_6661, undefined, t300795, uint32_t(1)); }))))), Value(function(w23291, "", 1, {t_122698}, 2)), Value((0.008 * num(({ const Value t300796[] = {Value((num(t_122698) * 0.9))}; call(G.sin13_6661, undefined, t300796, uint32_t(1)); }))))}; invoke(t300793, NM(664), SITE(202963), t300794, uint32_t(4)); }); });
}
// back 192373
Value w23382(const Call& c) { Globals& G = *now_; (void)c;     Value p_122971 = c[0]; Value w_122972 = c[1]; Value h4_122973 = c[2]; 
(void)({ const Value t301390[] = {p_122971, Value((-0.1)), add(w_122972, Value(0.2)), add(h4_122973, Value(0.2)), TX(18853)}; call(G.block7_6542, undefined, t301390, uint32_t(5)); });
(void)({ const Value t301391 = p_122971; ({ const Value t301392[] = {Value((-0.1)), Value((-2.0)), add(w_122972, Value(0.2)), Value(2.0), ({ const Value t301393 = p_122971; ({ const Value t301394[] = {Value(0.0), Value(0.0), Value(0.0), Value((-0.5)), listed({Value(0.0), TX(18854)}), listed({Value(1.0), TX(18855)})}; invoke(t301393, NM(127), SITE(203202), t301394, uint32_t(6)); }); }), Value(0.0)}; invoke(t301391, NM(61), SITE(203203), t301392, uint32_t(6)); }); });
(void)({ const Value t301395 = p_122971; ({ const Value t301396[] = {Value((-0.1)), Value(0.0), add(w_122972, Value(0.2)), Value(0.1), TX(18155), Value(0.0)}; invoke(t301395, NM(61), SITE(203204), t301396, uint32_t(6)); }); });
for (Walk t301397(listed({Value(1.95), Value(5.45)})); t301397.next();) { Value a2_122974 = t301397.now();
(void)({ const Value t301398 = p_122971; ({ const Value t301399[] = {a2_122974, Value((-0.5)), Value(0.05), Value(0.5), TX(18856), Value(0.0)}; invoke(t301398, NM(61), SITE(203205), t301399, uint32_t(6)); }); });
}
(void)({ const Value t301400 = p_122971; ({ const Value t301401[] = {Value(3.9), Value((-0.2)), Value(0.55), Value(0.1), TX(18857), Value(0.0)}; invoke(t301400, NM(549), SITE(203206), t301401, uint32_t(6)); }); });
(void)({ const Value t301402 = p_122971; ({ const Value t301403[] = {Value(4.5), Value((-0.27)), Value(0.2), Value(0.04), TX(18858), Value(0.0)}; invoke(t301402, NM(549), SITE(203207), t301403, uint32_t(6)); }); });
(void)({ const Value t301404 = p_122971; ({ const Value t301405[] = {Value(3.3), Value((-0.15)), Value(0.14), Value(0.03), TX(18859), Value(0.0)}; invoke(t301404, NM(549), SITE(203208), t301405, uint32_t(6)); }); });
(void)({ const Value t301406 = p_122971; ({ const Value t301407[] = {Value(0.3), Value(1.35), Value(1.5), Value(0.05), TX(17849), G.INK23_6658, Value(0.01)}; invoke(t301406, NM(61), SITE(203209), t301407, uint32_t(7)); }); });
for (Walk t301408(listed({listed({Value(0.45), TX(17836)}), listed({Value(0.75), TX(18816)}), listed({Value(1.05), TX(4161)}), listed({Value(1.4), TX(1840)})})); t301408.next();) { const Value t301409 = listOf(t301408.now()); Value a2_122975 = element(t301409, 0.0); Value c2_122976 = element(t301409, 1.0);
(void)({ const Value t301410 = p_122971; ({ const Value t301411[] = {a2_122975, Value(1.4), Value(0.2), Value(0.28), c2_122976, G.INK23_6658, Value(0.01)}; invoke(t301410, NM(61), SITE(203210), t301411, uint32_t(7)); }); });
}
if (truthy(G.lying_2414)) { (void)({ const Value t301412 = p_122971; ({ const Value t301413[] = {Value(0.95), Value(0.0), Value(function(w23383, "", 1, {}, 2))}; invoke(t301412, NM(664), SITE(203211), t301413, uint32_t(3)); }); });
 }
(void)({ const Value t301414 = p_122971; ({ const Value t301415[] = {Value(5.95), Value(0.95), Value(1.1), Value(1.15), TX(17859), G.INK23_6658, Value(0.016)}; invoke(t301414, NM(61), SITE(203212), t301415, uint32_t(7)); }); });
for (Walk t301416(listed({listed({Value(6.15), Value(1.2)}), listed({Value(6.35), Value(1.2)}), listed({Value(6.6), Value(1.15)})})); t301416.next();) { const Value t301417 = listOf(t301416.now()); Value a2_122978 = element(t301417, 0.0); Value b_122979 = element(t301417, 1.0);
(void)({ const Value t301418 = p_122971; ({ const Value t301419[] = {listed({listed({a2_122978, b_122979}), listed({a2_122978, add(b_122979, Value(0.55))})}), TX(12078), Value(0.04)}; invoke(t301418, NM(117), SITE(203213), t301419, uint32_t(3)); }); });
}
(void)({ const Value t301420 = p_122971; ({ const Value t301421[] = {Value(2.9), Value(1.5), Value(0.62), Value(0.22), TX(17859), G.INK23_6658, Value(0.012)}; invoke(t301420, NM(61), SITE(203214), t301421, uint32_t(7)); }); });
(void)({ const Value t301422 = p_122971; ({ const Value t301423[] = {TX(4564), Value(3.21), Value(1.64), Value(0.07), TX(18122)}; invoke(t301422, NM(174), SITE(203215), t301423, uint32_t(5)); }); });
for (Walk t301424(listed({Value(3.0), Value(3.2), Value(3.4)})); t301424.next();) { Value a2_122980 = t301424.now();
(void)({ const Value t301425 = p_122971; ({ const Value t301426[] = {listed({listed({a2_122980, Value(1.58)}), listed({a2_122980, Value(1.52)}), listed({add(a2_122980, Value(0.03)), Value(1.53)})}), TX(4161), Value(0.014)}; invoke(t301425, NM(117), SITE(203216), t301426, uint32_t(3)); }); });
}
return undefined;
}
// bars6 192511
Value w23412(const Call& c) { (void)c;     Value c2_123034 = c[0]; 
return glue({TX(18875), ({ const Value t301556 = ({ const Value t301554 = listed({listed({TX(2813), get(c2_123034, NM(2000), SITE(203326))}), listed({TX(2831), get(c2_123034, NM(2007), SITE(203327))}), listed({TX(5161), get(c2_123034, NM(2137), SITE(203328))}), listed({TX(2846), ({ const Value t301553 = get(get(c2_123034, NM(1844), SITE(203329)), NM(12), SITE(203330)); !t301553.none() ? t301553 : get(c2_123034, NM(1844), SITE(203331)); })})}); ({ const Value t301555[] = {Value(function(w23413, "", 1, {}, 2))}; invoke(t301554, NM(16), SITE(203332), t301555, uint32_t(1)); }); }); ({ const Value t301557[] = {TX(2)}; invoke(t301556, NM(17), SITE(203333), t301557, uint32_t(1)); }); }), TX(2848)});
}
// function 192564
Value w23428(const Call& c) { Globals& G = *now_; (void)c;   const Value n3_123053 = c.fn->held_()[0]; const Value app_123038 = c.fn->held_()[1];  Value e_123054 = c[0]; 
Value b_123055 = ({ Value t301661; t301661 = ({ const Value t301662 = get(e_123054, NM(3870), SITE(203415)); const Value t301663 = get(t301662, NM(2603), SITE(203416)); if (t301663.none()) goto L301660; ({ const Value t301664[] = {TX(18886)}; call(t301663, t301662, t301664, uint32_t(1)); }); }); L301660: t301661; });
if (truthy(({ const Value t301665 = b_123055; truthy(t301665) ? t301665 : Value(!equal(n3_123053, TX(5108))); }))) {
(void)({ Value t301667; t301667 = ({ const Value t301668 = app_123038; const Value t301669 = get(t301668, NM(4463), SITE(203417)); if (t301669.none()) goto L301666; ({ const Value t301670[] = {Value(equal(n3_123053, TX(5108)))}; call(t301669, t301668, t301670, uint32_t(1)); }); }); L301666: t301667; });
}
Value o_123056 = ({ Value t301672; t301672 = ({ const Value t301673 = get(e_123054, NM(3870), SITE(203418)); const Value t301674 = get(t301673, NM(2603), SITE(203419)); if (t301674.none()) goto L301671; ({ const Value t301675[] = {TX(18887)}; call(t301674, t301673, t301675, uint32_t(1)); }); }); L301671: t301672; });
if (truthy(({ const Value t301676 = o_123056; truthy(t301676) ? t301676 : Value(!equal(n3_123053, TX(5108))); }))) {
(void)({ Value t301678; t301678 = ({ const Value t301679 = get(G.Runs_5988, NM(219), SITE(203420)); if (t301679.none()) goto L301677; ({ const Value t301680[] = {Value((equal(n3_123053, TX(5108)) ? num(get(get(o_123056, NM(105), SITE(203421)), NM(1012), SITE(203422))) : 0.0))}; invoke(t301679, NM(2943), SITE(203423), t301680, uint32_t(1)); }); }); L301677: t301678; });
}
return undefined;
}
// pics 192946
Value w23469(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t302180 = ({ const Value t302178 = get(self, NM(605), SITE(204047)); ({ const Value t302179[] = {TX(18915)}; invoke(t302178, NM(2579), SITE(204048), t302179, uint32_t(1)); }); }); ({ const Value t302181[] = {Value(function(w23470, "", 1, {self}, 2))}; invoke(t302180, NM(21), SITE(204049), t302181, uint32_t(1)); }); });
return undefined;
}
// function 193059
Value w23534(const Call& c) { (void)c;     Value c2_123274 = c[0]; 
return ({ const Value t302680 = get(c2_123274, NM(2176), SITE(204546)); !truthy(t302680) ? t302680 : Value(!truthy(get(c2_123274, NM(442), SITE(204547)))); });
}
// function 193133
Value w23565(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value keys4_123336 = c.fn->held_()[0]; const Value c2_123333 = c.fn->held_()[1]; const bool shift_123339 = truthy(c.fn->held_()[2]);  const Value t302878 = listOf(c[0]); Value n3_123343 = element(t302878, 0.0); Value t_123344 = element(t302878, 1.0); 
return glue({TX(14813), (truthy(keys4_123336) ? TX(2) : ({ const Value t302879 = self; ({ const Value t302880[] = {n3_123343, c2_123333, Value(shift_123339)}; invoke(t302879, NM(4478), SITE(204738), t302880, uint32_t(3)); }); })), TX(2861), t_123344, TX(18660)});
}
// function 194311
Value w23723(const Call& c) { Globals& G = *now_; (void)c;     Value e_123626 = c[0]; 
if (G.passing_6834) {
return undefined;
}
(void)(G.given2_6841 = null);
(void)({ const Value t304024 = G.eaten_6837; ({ const Value t304025[] = {get(e_123626, NM(2564), SITE(205844))}; invoke(t304024, NM(115), SITE(205845), t304025, uint32_t(1)); }); });
if (truthy(({ const Value t304029 = call(G.ended_6811, undefined, nullptr, uint32_t(0)); truthy(t304029) ? t304029 : Value((({ Value t304026 = get(e_123626, NM(3870), SITE(205846)); !equal(t304026, G.body2_6737); }) && !truthy(({ const Value t304027 = get(e_123626, NM(3870), SITE(205847)); ({ const Value t304028[] = {TX(5193)}; invoke(t304027, NM(2603), SITE(205848), t304028, uint32_t(1)); }); })))); }))) {
return undefined;
}
Value b_123627 = ({ const Value t304030 = get(e_123626, NM(3870), SITE(205849)); ({ const Value t304031[] = {TX(19233)}; invoke(t304030, NM(2603), SITE(205850), t304031, uint32_t(1)); }); });
if (truthy((truthy(b_123627) ? ({ const Value t304037 = get(b_123627, NM(2601), SITE(205851)); truthy(t304037) ? t304037 : ({ const Value t304036 = ({ const bool t304034 = equal(get(b_123627, NM(80), SITE(205852)), TX(530)); !t304034 ? Value(t304034) : ({ const Value t304032 = get(b_123627, NM(18), SITE(205853)); ({ const Value t304033[] = {TX(5130)}; invoke(t304032, NM(2082), SITE(205854), t304033, uint32_t(1)); }); }); }); !truthy(t304036) ? t304036 : Value((std::fabs(num(({ const Value t304035 = get(get(G.host4_6744, NM(219), SITE(205855)), NM(1991), SITE(205856)); truthy(t304035) ? t304035 : Value(0.0); }))) < 4.0)); }); }) : ({ const Value t304038 = get(e_123626, NM(3870), SITE(205857)); ({ const Value t304039[] = {TX(19234)}; invoke(t304038, NM(2603), SITE(205858), t304039, uint32_t(1)); }); })))) {
return undefined;
}
Value to2_123628 = f6844(e_123626);
if (!truthy(to2_123628)) {
return undefined;
}
(void)({ const Value t304040 = e_123626; invoke(t304040, NM(2563), SITE(205859), nullptr, uint32_t(0)); });
(void)({ const Value t304041 = e_123626; invoke(t304041, NM(3892), SITE(205860), nullptr, uint32_t(0)); });
if (!truthy(b_123627)) {
{
(void)({ const Value t304042 = G.eaten_6837; ({ const Value t304043[] = {get(e_123626, NM(2564), SITE(205861))}; invoke(t304042, NM(307), SITE(205862), t304043, uint32_t(1)); }); });
return ({ const Value t304044[] = {to2_123628, e_123626}; call(G.handTo_6835, undefined, t304044, uint32_t(2)); });
}
}
(void)call(G.stays_6845, undefined, nullptr, uint32_t(0));
(void)(G.maybe_6838 = made(SHAPE(3276), {b_123627, to2_123628, e_123626, ({ const Value t304045[] = {e_123626}; call(G.fingerTime_51, undefined, t304045, uint32_t(1)); }), ({ const Value t304046[] = {Value(function(w23724, "", 0, {}, 2)), Value(G.HELD3_6836)}; call(global(NM(223), SITE(205863)), undefined, t304046, uint32_t(2)); })}));
(void)({ const Value t304047 = get(b_123627, NM(18), SITE(205864)); ({ const Value t304048[] = {TX(3232)}; invoke(t304047, NM(307), SITE(205865), t304048, uint32_t(1)); }); });
return undefined;
}
// function 194334
Value w23725(const Call& c) { Globals& G = *now_; (void)c;     Value e_123630 = c[0]; 
if (truthy(({ const Value t304054 = ({ const Value t304050 = G.maybe_6838; !truthy(t304050) ? t304050 : Value(({ Value t304049 = get(e_123630, NM(2564), SITE(205866)); equal(t304049, get(get(G.maybe_6838, NM(549), SITE(205867)), NM(2564), SITE(205868))); })); }); !truthy(t304054) ? t304054 : Value((({ double t304053 = ({ Value t304051 = get(e_123630, NM(2559), SITE(205869)); (num(t304051) - num(get(get(G.maybe_6838, NM(549), SITE(205870)), NM(2559), SITE(205871)))); }); Jhypot(t304053, ({ Value t304052 = get(e_123630, NM(2560), SITE(205872)); (num(t304052) - num(get(get(G.maybe_6838, NM(549), SITE(205873)), NM(2560), SITE(205874)))); })); }) > 8.0)); }))) {
{
(void)({ const Value t304055 = e_123630; set(G.maybe_6838, NM(549), t304055, SITE(205875)); t304055; });
(void)call(G.stays_6845, undefined, nullptr, uint32_t(0));
}
}
return undefined;
}
// handName 194457
Value w23739(const Call& c) { Globals& G = *now_; (void)c;      
return (truthy(({ const Value t304158 = G.BIKE_6859; ({ const Value t304159[] = {get(G.S43_6763, NM(495), SITE(206006))}; invoke(t304158, NM(443), SITE(206007), t304159, uint32_t(1)); }); })) ? TX(19236) : (equal(get(G.S43_6763, NM(495), SITE(206005)), Value(1.0)) ? TX(19237) : (equal(get(G.S43_6763, NM(495), SITE(206004)), Value(15.0)) ? TX(19238) : TX(19239))));
}
// function 194828
Value w23803(const Call& c) { Globals& G = *now_; (void)c;     Value v_123696 = c[0]; 
(void)(G.byDown_6853 = (truthy(v_123696) ? 0.0 : 1.0));
(void)call(G.foot7_6856, undefined, nullptr, uint32_t(0));
return undefined;
}
// function 194858
Value w23812(const Call& c) { Globals& G = *now_; (void)c;   const Value i_123702 = c.fn->held_()[0];   
return ({ const Value t304510 = ({ const Value t304506 = G.tour_7080; ({ const Value t304507[] = {(truthy(i_123702) ? TX(9) : TX(13)), Value((truthy(i_123702) ? 1.0 : (-1.0)))}; invoke(t304506, NM(761), SITE(206320), t304507, uint32_t(2)); }); }); truthy(t304510) ? t304510 : ({ const Value t304508 = G.tour_7080; ({ const Value t304509[] = {Value((truthy(i_123702) ? 1.0 : (-1.0)))}; invoke(t304508, NM(2613), SITE(206321), t304509, uint32_t(1)); }); }); });
}
// function 195129
Value w23846(const Call& c) { Globals& G = *now_; (void)c;      
(void)call(G.togAbs_6970, undefined, nullptr, uint32_t(0));
(void)({ const Value t304723[] = {glue({TX(19284), (truthy(get(call(G.ruled2_6847, undefined, nullptr, uint32_t(0)), NM(1799), SITE(206545))) ? TX(2612) : TX(3560))})}; call(G.spellOut_6975, undefined, t304723, uint32_t(1)); });
return undefined;
}
// function 195292
Value w23872(const Call& c) { Globals& G = *now_; (void)c;   const Value on14_123771 = c.fn->held_()[0];  const Value t304821 = listOf(c[0]); Value v_123778 = element(t304821, 0.0); 
return ({ const Value t304822[] = {v_123778, on14_123771}; call(G.isOn_7004, undefined, t304822, uint32_t(2)); });
}
// function 195408
Value w23937(const Call& c) { (void)c;     Value a2_123885 = c[0]; 
return add(TX(19552), element(a2_123885, 1.0));
}
// function 195472
Value w23963(const Call& c) { Globals& G = *now_; (void)c;      
if (truthy(get(G.TAG2_7044, NM(1158), SITE(207102)))) {
(void)call(G.untag_7048, undefined, nullptr, uint32_t(0));
}
return undefined;
}
// controls 195549
Value w23980(const Call& c) { Globals& G = *now_; (void)c;      
(void)({ const Value t305471[] = {made(SHAPE(3286), {({ Obj* t305472 = object(2); copyInto(t305472, G.CONTROLS_6761); copyInto(t305472, ({ const Value t305473[] = {get(G.S43_6763, NM(2566), SITE(207151)), G.ELSE2_7059}; call(G.only_7060, undefined, t305473, uint32_t(2)); })); Value{t305472}; })})}; call(G.put6_7054, undefined, t305471, uint32_t(1)); });
(void)({ const Value t305474 = G.store4_5146; ({ const Value t305475[] = {TX(31), Value(object())}; invoke(t305474, NM(76), SITE(207152), t305475, uint32_t(2)); }); });
(void)f6896();
(void)f6861();
return undefined;
}
// function 196237
Value w24102(const Call& c) { Globals& G = *now_; (void)c;     const Value t306149 = listOf(c[0]); Value n3_124068 = element(t306149, 0.0); 
return lengthOf(({ const Value t306150[] = {n3_124068}; call(G.coursesIn_7093, undefined, t306150, uint32_t(1)); }), SITE(207754));
}
// function 196832
Value w24212(const Call& c) { (void)c;     Value q2_124170 = c[0]; 
return element(q2_124170, 0.0);
}
// bottled 197076
Value w24228(const Call& c) { Globals& G = *now_; (void)c;     Value t_124209 = c[0]; 
bool kit5_124210 = less(get(get(get(G.S43_6763, NM(1137), SITE(208248)), NM(2346), SITE(208249)), NM(2289), SITE(208250)), Value(0.0), 1); Value now4_124211 = ({ const Value t306786 = global(NM(218), SITE(208251)); invoke(t306786, NM(219), SITE(208252), nullptr, uint32_t(0)); }); Value u_124212 = ({ const Value t306787[] = {TX(19811)}; call(G.__6736, undefined, t306787, uint32_t(1)); }); Value hands2_124213 = ({ const Value t306788 = get(G.body2_6737, NM(18), SITE(208253)); ({ const Value t306789[] = {TX(5058)}; invoke(t306788, NM(2082), SITE(208254), t306789, uint32_t(1)); }); });
if ((kit5_124210 && less(get(t_124209, NM(2289), SITE(208255)), Value(0.1), 1))) {
(void)(G.shotAt_7179 = now4_124211);
}
(void)({ Value t306791 = G.HUD_71; ({ const bool t306790 = (kit5_124210 && (((num(now4_124211) - num(G.shotAt_7179)) < 4000.0) || !less(get(t_124209, NM(908), SITE(208256)), Value(0.0), 1))); set(t306791, NM(2289), Value(t306790), SITE(208257)); t306790; }); });
Value w_124214 = (kit5_124210 ? add(Value(Jround(num(({ const Value t306792 = get(t_124209, NM(908), SITE(208258)); truthy(t306792) ? t306792 : Value(0.0); })))), TX(5113)) : TX(10));
if (!equal(get(get(u_124212, NM(22), SITE(208259)), NM(29), SITE(208260)), w_124214)) {
(void)({ const Value t306793 = w_124214; set(get(u_124212, NM(22), SITE(208261)), NM(29), t306793, SITE(208262)); t306793; });
}
if (truthy(({ const Value t306806 = ({ const Value t306801 = ({ const Value t306800 = ({ const Value t306799 = ({ const Value t306798 = ({ const Value t306797 = ({ const Value t306796 = ({ const Value t306795 = ({ const bool t306794 = ((G.shotTold_7180 || !kit5_124210) || less(get(G.HUD_71, NM(551), SITE(208263)), Value(2.0), 1)); t306794 ? Value(t306794) : G.sheet9_6988; }); truthy(t306795) ? t306795 : call(G.away2_7077, undefined, nullptr, uint32_t(0)); }); truthy(t306796) ? t306796 : Value(!less(get(t_124209, NM(908), SITE(208264)), Value(0.0), 1)); }); truthy(t306797) ? t306797 : Value(less(get(t_124209, NM(2289), SITE(208265)), Value(0.1), 1)); }); truthy(t306798) ? t306798 : Value(less(get(G.S43_6763, NM(2026), SITE(208266)), Value(0.6), 0)); }); truthy(t306799) ? t306799 : Value(less(now4_124211, G.sayT_6801, 0)); }); truthy(t306800) ? t306800 : Value(!truthy(call(G.nosOn_6828, undefined, nullptr, uint32_t(0)))); }); truthy(t306801) ? t306801 : Value(!(equal(get(G.S43_6763, NM(1221), SITE(208268)), TX(52)) ? equal(call(G.phase_6942, undefined, nullptr, uint32_t(0)), Value(2.0)) : less(get(t_124209, NM(1991), SITE(208267)), Value(25.0), 1))); }); truthy(t306806) ? t306806 : Value(((!truthy(hands2_124213) && !truthy(({ const Value t306802 = get(G.body2_6737, NM(18), SITE(208269)); ({ const Value t306803[] = {TX(1949)}; invoke(t306802, NM(2082), SITE(208270), t306803, uint32_t(1)); }); }))) && !truthy(({ const Value t306804 = get(G.body2_6737, NM(18), SITE(208271)); ({ const Value t306805[] = {TX(2594)}; invoke(t306804, NM(2082), SITE(208272), t306805, uint32_t(1)); }); })))); }))) {
return undefined;
}
(void)(G.shotTold_7180 = true);
Value n3_124215 = ({ const Value t306807 = G.store4_5146; ({ const Value t306808[] = {TX(19812), Value(0.0)}; invoke(t306807, NM(75), SITE(208273), t306808, uint32_t(2)); }); }); Value b_124216 = (truthy(hands2_124213) ? ({ const Value t306809 = G.pad2_7151; ({ const Value t306810[] = {element(({ const Value t306811[] = {get(get(G.pad2_7151, NM(16), SITE(208274)), NM(2054), SITE(208275))}; call(G.codes_5586, undefined, t306811, uint32_t(1)); }), 0.0)}; invoke(t306809, NM(91), SITE(208276), t306810, uint32_t(1)); }); }) : TX(2));
if (truthy(({ const bool t306813 = less(n3_124215, Value(4.0), 3); t306813 ? Value(t306813) : ({ const Value t306812 = hands2_124213; !truthy(t306812) ? t306812 : Value(!truthy(b_124216)); }); }))) {
return undefined;
}
(void)({ const Value t306814 = G.store4_5146; ({ const Value t306815[] = {TX(19812), add(n3_124215, Value(1.0))}; invoke(t306814, NM(76), SITE(208277), t306815, uint32_t(2)); }); });
(void)({ const Value t306816[] = {(truthy(hands2_124213) ? glue({b_124216, TX(19813)}) : TX(5270)), TX(4932), Value(3500.0)}; call(G.say4_8458, undefined, t306816, uint32_t(3)); });
return undefined;
}
// par 197825
Value w24252(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t306939 = ({ Value t306937; t306937 = get(({ const Value t306938 = get(G.S43_6763, NM(1137), SITE(208410)); if (t306938.none()) goto L306936; get(t306938, NM(1556), SITE(208411)); }), NM(2021), SITE(208412)); L306936: t306937; }); truthy(t306939) ? t306939 : Value(0.0); });
}
void endOf18() {}
extern const Place PLACES18[] = {{(const void*)f97, "traffic.js:32 eye2"},
{(const void*)f107, "traffic.js:109 rlf"},
{(const void*)w133, "traffic.js:438 function"},
{(const void*)f136, "traffic.js:520 stripes2"},
{(const void*)f199, "bones.js:66 bodyMesh"},
{(const void*)w252, "carart.js:1378 function"},
{(const void*)w260, "carart.js:1394 function"},
{(const void*)f330, "carart.js:1574 polish"},
{(const void*)f349, "carart.js:1605 dots3"},
{(const void*)f380, "tunnelwall.js:21 put7"},
{(const void*)f402, "townfolk.js:57 of4"},
{(const void*)f577, "pumproofs.js:57 plate3"},
{(const void*)f595, "alpsview.js:113 P15"},
{(const void*)f764, "road.js:43 room9"},
{(const void*)f796, "road.js:195 lanes2"}, {(const void*)w796, "road.js:195 lanes2"},
{(const void*)w829, "road.js:241 function"},
{(const void*)f854, "roadcars.js:74 stand"},
{(const void*)f891, "roadkit.js:83 boardAt"},
{(const void*)w1076, "fauna.js:182 function"},
{(const void*)f1088, "fauna.js:196 necks"},
{(const void*)f1104, "fauna.js:276 R6"},
{(const void*)w1183, "stationroom.js:79 function"},
{(const void*)w1242, "roadstop.js:37 lines"},
{(const void*)g1371, "stationlocal.js:73 function"}, {(const void*)w1371, "stationlocal.js:73 function"},
{(const void*)w1428, "stationlocal.js:115 function"},
{(const void*)w1489, "stationlocal.js:149 function"},
{(const void*)w1580, "stationwild.js:33 function"},
{(const void*)g1655, "stationwild.js:63 function"}, {(const void*)w1655, "stationwild.js:63 function"},
{(const void*)w1720, "stationrest.js:63 function"},
{(const void*)w1721, "stationrest.js:63 function"},
{(const void*)w1771, "stationmoonrest.js:32 function"},
{(const void*)w1774, "stationmoonrest.js:32 function"},
{(const void*)w1878, "stationmoon.js:33 function"},
{(const void*)f1896, "stationway.js:27 round8"},
{(const void*)w1957, "cloudpaint.js:13 function"},
{(const void*)f1987, "clouds.js:226 inside13"},
{(const void*)f2018, "weather.js:255 sunAt"},
{(const void*)f2019, "weather.js:255 f3"},
{(const void*)w2031, "weatherview.js:22 function"},
{(const void*)f2139, "roadpaint.js:48 e0"}, {(const void*)w2139, "roadpaint.js:48 e0"},
{(const void*)f2259, "roadview.js:171 lightning"},
{(const void*)f2267, "roadview.js:258 at19"},
{(const void*)f2319, "roadview.js:419 mouth2"},
{(const void*)f2368, "roadview.js:507 fronts14"}, {(const void*)w2368, "roadview.js:507 fronts14"},
{(const void*)w2394, "roadview.js:563 function"},
{(const void*)f2450, "roadview.js:656 animal"}, {(const void*)w2450, "roadview.js:656 animal"},
{(const void*)f2466, "roadview.js:725 zf"},
{(const void*)f2488, "roadview.js:747 rail4"}, {(const void*)w2488, "roadview.js:747 rail4"},
{(const void*)f2575, "roadview.js:197 fan2"},
{(const void*)w2599, "roadview.js:218 time"},
{(const void*)w2669, "roadview.js:709 function"},
{(const void*)f2823, "nevadaland.js:39 strata"},
{(const void*)f2926, "nevadasights.js:168 haul2"},
{(const void*)f2930, "nevadacity.js:125 corner2"},
{(const void*)f2990, "africalittles.js:104 weaver"},
{(const void*)f3013, "africaview.js:106 water2"},
{(const void*)w3028, "africaview.js:134 function"},
{(const void*)f3074, "asiaview.js:98 paddies"},
{(const void*)f3157, "asiaplaces.js:39 dome3"},
{(const void*)w3172, "asiaplaces.js:68 function"},
{(const void*)f3356, "floridaplaces.js:133 fronts12"}, {(const void*)w3356, "floridaplaces.js:133 fronts12"},
{(const void*)f3437, "mooncity.js:56 falls"},
{(const void*)w3474, "mooncity.js:108 function"},
{(const void*)w3488, "mooncity.js:113 function"},
{(const void*)w3604, "mooncity.js:248 function"},
{(const void*)f3648, "moonlockview.js:75 frame2"},
{(const void*)w3668, "moonlockview.js:108 tone"},
{(const void*)w3677, "moonlockview.js:127 function"},
{(const void*)w3777, "japankit.js:170 function"},
{(const void*)w3799, "japantokyo.js:51 function"},
{(const void*)f3964, "japansights.js:65 gamehall"}, {(const void*)w3964, "japansights.js:65 gamehall"},
{(const void*)f4021, "stamps.js:64 bounds"},
{(const void*)w4164, "earth.js:86 function"},
{(const void*)f4362, "gallery.js:19 W9"},
{(const void*)w4370, "portal.js:33 at19"},
{(const void*)f4379, "portal.js:49 slab4"},
{(const void*)f4451, "sites.js:312 joint3"},
{(const void*)w4602, "form3.js:89 function"},
{(const void*)w4605, "form3.js:102 function"},
{(const void*)w4629, "form3.js:146 function"},
{(const void*)f4752, "houses.js:41 col"},
{(const void*)w4813, "cast.js:51 function"},
{(const void*)f4979, "wetland.js:24 W9"},
{(const void*)w5001, "skin.js:9 seams"},
{(const void*)f5304, "marks.js:12 rubber"},
{(const void*)f5358, "scene.js:202 arm2"},
{(const void*)w5411, "ground.js:26 slowed"},
{(const void*)f5445, "pace.js:45 planOf"},
{(const void*)w5458, "radio.js:22 function"},
{(const void*)f5599, "builder.js:14 open11"},
{(const void*)f5676, "story.js:566 hear2"}, {(const void*)w5676, "story.js:566 hear2"},
{(const void*)f5679, "story.js:572 bark2"}, {(const void*)w5679, "story.js:572 bark2"},
{(const void*)f5921, "career.js:814 recordRun"},
{(const void*)w6021, "shopyard.js:8 function"},
{(const void*)w6202, "shopollie.js:132 function"},
{(const void*)w6301, "shophome.js:64 function"},
{(const void*)w6330, "shophome.js:110 function"},
{(const void*)w6354, "shopshed.js:121 view"},
{(const void*)w6408, "shopshed.js:193 function"},
{(const void*)w6416, "shopshed.js:201 function"},
{(const void*)w6460, "shopshed.js:254 function"},
{(const void*)w6515, "shopshed.js:296 function"},
{(const void*)w6521, "shopshed.js:301 function"},
{(const void*)w6589, "shopacts.js:67 function"},
{(const void*)f6687, "shopdeal.js:84 hand2"},
{(const void*)w6704, "shopdeal.js:112 function"},
{(const void*)w6735, "shopbig.js:39 at"},
{(const void*)w6751, "shopbig.js:54 function"},
{(const void*)w6806, "careerfield.js:16 function"},
{(const void*)f6853, "main.js:343 tailed"},
{(const void*)f6854, "main.js:344 roofed2"},
{(const void*)f6855, "main.js:354 rulesChanged"},
{(const void*)f6861, "main.js:365 look6"}, {(const void*)w6861, "main.js:365 look6"},
{(const void*)f6870, "main.js:532 go2"}, {(const void*)w6870, "main.js:532 go2"},
{(const void*)w6950, "units.js:20 name"},
{(const void*)w7001, "draw.js:123 plan"},
{(const void*)w7013, "draw.js:172 stoop"},
{(const void*)w7058, "draw.js:239 flank"},
{(const void*)w7312, "dials2.js:393 back"},
{(const void*)w7379, "dials.js:79 line"},
{(const void*)w7438, "dials.js:151 water"},
{(const void*)w7619, "dials.js:492 unit"},
{(const void*)f7701, "clocks.js:95 H7"},
{(const void*)w7783, "clocks.js:308 function"},
{(const void*)w7823, "report.js:31 mark"},
{(const void*)w7856, "ready.js:21 function"},
{(const void*)w8055, "threewheel.js:49 function"},
{(const void*)w8074, "traffic.js:10 bx3"},
{(const void*)w8097, "traffic.js:75 nose"},
{(const void*)w8299, "traffic.js:463 first"},
{(const void*)w8309, "traffic.js:469 face"},
{(const void*)w8368, "traffic.js:570 function"},
{(const void*)w8412, "traffic.js:645 lid"},
{(const void*)w8525, "edgelight.js:3 hole2"},
{(const void*)w8548, "bones.js:5 add"},
{(const void*)w8560, "bones.js:20 HAND"},
{(const void*)w8665, "carart.js:1486 function"},
{(const void*)w8671, "carart.js:1495 function"},
{(const void*)w8725, "young.js:34 CHROME2"},
{(const void*)w8739, "young.js:211 front"},
{(const void*)f8839, "bikes.js:562 hex62"},
{(const void*)w8886, "street.js:318 function"},
{(const void*)w8928, "icons.js:25 vent4"},
{(const void*)f9047, "cars3.js:398 p"},
{(const void*)w9139, "hoods.js:22 slits"},
{(const void*)w9206, "ends.js:4 function"},
{(const void*)w9227, "room.js:28 l"},
{(const void*)w9241, "room.js:45 function"},
{(const void*)w9245, "room.js:50 base11"},
{(const void*)w9323, "icons.js:60 door"},
{(const void*)w9340, "cars2.js:38 door"},
{(const void*)w9361, "blades.js:43 rest"},
{(const void*)w9383, "peoples.js:21 sa"},
{(const void*)w9406, "townfolk.js:12 busy2"},
{(const void*)w9477, "townside.js:59 KB"},
{(const void*)w9515, "trains.js:8 n"},
{(const void*)f9561, "water.js:52 r4"},
{(const void*)w9645, "germanchurches.js:11 function"},
{(const void*)w9655, "germanchurches.js:34 draw"},
{(const void*)w9739, "pumproofs.js:24 asia"},
{(const void*)w9763, "pumproofs.js:40 function"},
{(const void*)w9792, "germanystation.js:37 function"},
{(const void*)f9840, "alpsview.js:33 X"},
{(const void*)f9859, "alpsview.js:51 p"},
{(const void*)w9930, "alpsview.js:152 dogsled"},
{(const void*)w9962, "germanysights.js:14 skirt"},
{(const void*)w9971, "germanysights.js:49 storehouses"},
{(const void*)w9985, "germanysights.js:77 function"},
{(const void*)w10112, "germanyland.js:162 r"},
{(const void*)w10234, "europe.js:34 species"},
{(const void*)w10304, "roadfine.js:48 buggy"},
{(const void*)w10333, "roadcars.js:80 skis"},
{(const void*)w10345, "roadcars.js:139 function"},
{(const void*)w10347, "roadcars.js:178 function"},
{(const void*)w10468, "roadclose.js:80 do"},
{(const void*)w10501, "roadroom.js:13 constructor"},
{(const void*)w10521, "roadroom.js:50 list"},
{(const void*)w10569, "roadhand.js:78 beside"},
{(const void*)w10628, "roadpast.js:62 near15"},
{(const void*)w10646, "traffic.js:19 constructor"},
{(const void*)w10678, "traffic.js:80 aside"},
{(const void*)w10741, "roadlamps.js:14 whiteAt"},
{(const void*)w10742, "roadlamps.js:16 noiseAt"},
{(const void*)w10753, "roadage.js:51 h"},
{(const void*)w10771, "roadage.js:71 strips"},
{(const void*)w10953, "figure.js:101 cradle"},
{(const void*)w10956, "figure.js:104 golf"},
{(const void*)w11098, "roadside.js:97 bay"},
{(const void*)f11133, "roadyard.js:84 at19"},
{(const void*)f11172, "stationroom.js:46 N0"},
{(const void*)g11179, "stationroom.js:58 hand"}, {(const void*)w11179, "stationroom.js:58 hand"},
{(const void*)w11186, "stationkinds.js:22 top2"},
{(const void*)w11215, "stationkinds.js:116 old"},
{(const void*)w11237, "roadstop.js:92 function"},
{(const void*)w11294, "roadstop.js:195 capOf"},
{(const void*)w11297, "restplace.js:18 function"},
{(const void*)w11359, "stationmoonrest.js:7 group4"},
{(const void*)w11726, "roadsky.js:77 jet"},
{(const void*)w11792, "shopthings.js:1 brick"},
{(const void*)w12048, "wild.js:82 garden"},
{(const void*)w12071, "wild.js:124 lamps"},
{(const void*)w12128, "weatherview.js:89 function"},
{(const void*)w12136, "weatherview.js:117 function"},
{(const void*)w12190, "shopthings.js:49 boxstand"},
{(const void*)f12239, "shopthings.js:120 hand7"},
{(const void*)w12336, "cropforms.js:9 function"},
{(const void*)w12356, "roaddust.js:20 roll"},
{(const void*)w12395, "roadpaint.js:54 soilWet"},
{(const void*)f12485, "roadview.js:137 at19"},
{(const void*)w12551, "alpssights.js:44 woodbridge"},
{(const void*)w12693, "alpsland.js:75 heartsOf2"},
{(const void*)w12742, "alpslittles.js:25 function"},
{(const void*)w12834, "nevadaview.js:27 low3"},
{(const void*)w13033, "nevadaland.js:124 function"},
{(const void*)w13035, "nevadaland.js:124 function"},
{(const void*)w13064, "nevadaregions.js:7 regions5"},
{(const void*)w13095, "nevadathird.js:4 dusk4"},
{(const void*)w13188, "nevadasights.js:90 shorecamp"},
{(const void*)w13331, "nevadalittles.js:98 yardsale"},
{(const void*)w13348, "nevadalittles.js:117 snowshoes"},
{(const void*)w13353, "nevadalittles.js:124 kayaks"},
{(const void*)w13373, "nevadalittles.js:142 orecarts"},
{(const void*)w13380, "nevadalittles.js:153 petrilogs"},
{(const void*)w13406, "nevadalittles.js:186 rvbreak"},
{(const void*)w13431, "nevadacity.js:47 irontower"},
{(const void*)w13491, "nevada.js:57 species"},
{(const void*)w13618, "africalittles.js:47 cheetah"},
{(const void*)f13738, "africaview.js:60 g"},
{(const void*)w13846, "africamarket.js:33 function"},
{(const void*)w13940, "asiaview.js:65 reed"},
{(const void*)w13960, "asiaview.js:216 foot4"},
{(const void*)w13982, "asiaview.js:271 function"},
{(const void*)w14130, "asiaplaces.js:185 teafactory"},
{(const void*)w14262, "africaplaces.js:166 function"},
{(const void*)w14273, "africaplaces.js:182 wonderhouse"},
{(const void*)w14427, "asiabazaar.js:52 back2"},
{(const void*)w14663, "floridaview.js:265 turtlelog"},
{(const void*)w14709, "floridaplaces.js:9 season2"},
{(const void*)w14794, "floridaplaces.js:206 function"},
{(const void*)w14998, "moonlock.js:28 function"},
{(const void*)f15058, "moonstamp.js:60 L5"},
{(const void*)w15208, "mooncity.js:86 KIOSK"},
{(const void*)w15227, "mooncity.js:127 ground"},
{(const void*)w15260, "moonlockview.js:9 function"},
{(const void*)w15302, "moonlockview.js:123 lockFolk"},
{(const void*)f15413, "dreamview.js:122 L_"},
{(const void*)w15503, "japankit.js:61 roof4"},
{(const void*)w15671, "japanplaces.js:49 teafactory"},
{(const void*)w15720, "japanroad.js:3 plain8"},
{(const void*)w15767, "japanlittles.js:64 routesign"},
{(const void*)w16040, "bridges.js:8 function"},
{(const void*)w16071, "gorge.js:63 held3"},
{(const void*)w16162, "rails.js:15 function"},
{(const void*)f16359, "sites.js:219 put7"},
{(const void*)w16406, "stop.js:9 bay3"},
{(const void*)w16431, "close.js:9 cell"},
{(const void*)w16465, "moon.js:17 linesOf"},
{(const void*)w16565, "moon.js:114 function"},
{(const void*)f16569, "moon.js:115 u"},
{(const void*)w16656, "moon.js:161 function"},
{(const void*)w16671, "moon.js:166 pond"},
{(const void*)w16727, "moon.js:235 function"},
{(const void*)w16857, "meet.js:14 near11"},
{(const void*)w16868, "tokyo.js:4 sh2"},
{(const void*)w16983, "scene.js:180 function"},
{(const void*)w17242, "scene.js:465 function"},
{(const void*)w17259, "sky.js:21 sheet10"},
{(const void*)w17262, "sky.js:31 size"},
{(const void*)w17328, "solid.js:5 line6"},
{(const void*)w17340, "out.js:6 dot3"},
{(const void*)w17392, "out.js:71 outOf"},
{(const void*)f17542, "folk.js:16 P15"},
{(const void*)f17640, "rear.js:13 bare6"},
{(const void*)w17646, "rear.js:39 sides2"},
{(const void*)w17743, "view.js:115 function"},
{(const void*)w17763, "view.js:167 function"},
{(const void*)w17954, "scene.js:255 billow2"},
{(const void*)w18046, "scene.js:611 function"},
{(const void*)w18180, "strip.js:41 map"},
{(const void*)w18188, "strip.js:83 foot"},
{(const void*)w18239, "profile.js:13 save"},
{(const void*)w18250, "names.js:4 clean2"},
{(const void*)w18300, "garage.js:81 save"},
{(const void*)w18380, "pace.js:8 clamp25"},
{(const void*)w18388, "pace.js:23 stopOf"},
{(const void*)w18496, "evening.js:116 told"},
{(const void*)w18532, "crowd.js:153 walking"},
{(const void*)w18663, "surroundlife.js:63 function"},
{(const void*)w18732, "surroundlife.js:135 function"},
{(const void*)w18767, "surroundlife.js:172 function"},
{(const void*)w18854, "surround.js:53 function"},
{(const void*)w18889, "surround.js:90 function"},
{(const void*)w18939, "surround.js:142 function"},
{(const void*)w19001, "surround.js:213 worth"},
{(const void*)w19045, "surround.js:271 cools"},
{(const void*)w19046, "surround.js:273 vacuum"},
{(const void*)w19185, "radio.js:34 function"},
{(const void*)w19276, "announcer.js:98 function"},
{(const void*)w19384, "venue.js:7 function"},
{(const void*)w19388, "venue.js:14 constructor"},
{(const void*)w19485, "venue.js:158 function"},
{(const void*)w19495, "venue.js:166 function"},
{(const void*)w19536, "board.js:76 FLAG"},
{(const void*)w19577, "roadaid.js:10 constructor"},
{(const void*)w19588, "roadaid.js:63 rest"},
{(const void*)w19659, "jolt.js:13 hit"},
{(const void*)w19661, "jolt.js:16 constructor"},
{(const void*)w19715, "tour.js:77 outside"},
{(const void*)w19774, "tour.js:241 function"},
{(const void*)w19847, "hello.js:6 ease16"},
{(const void*)w19963, "rumble.js:41 function"},
{(const void*)w20039, "retuned.js:37 tunedNow"},
{(const void*)w20064, "story.js:56 log"},
{(const void*)w20174, "story.js:260 log"},
{(const void*)w20244, "story.js:369 then"},
{(const void*)w20290, "story.js:442 none"},
{(const void*)w20292, "story.js:445 tease"},
{(const void*)w20380, "career.js:121 jobOf"},
{(const void*)w20450, "career.js:299 function"},
{(const void*)w20560, "career.js:497 text"},
{(const void*)w20590, "career.js:504 ok"},
{(const void*)w20616, "career.js:555 function"},
{(const void*)w20660, "career.js:593 broke"},
{(const void*)w20682, "career.js:620 function"},
{(const void*)w20763, "career.js:914 summary"},
{(const void*)w20854, "career.js:1019 function"},
{(const void*)w20858, "career.js:1020 function"},
{(const void*)w20930, "career.js:1072 here"},
{(const void*)w20942, "career.js:1075 known"},
{(const void*)w20956, "careerrun.js:19 run"},
{(const void*)w21055, "shoprudy.js:70 function"},
{(const void*)w21093, "shopcar.js:40 function"},
{(const void*)w21128, "shopmarta.js:50 function"},
{(const void*)w21161, "shopollie.js:1 covered"},
{(const void*)w21213, "shopollie.js:42 function"},
{(const void*)w21388, "shopdrive.js:4 function"},
{(const void*)w21465, "shophome.js:76 outside4"},
{(const void*)w21511, "shophome.js:122 talk"},
{(const void*)w21526, "shophome.js:132 function"},
{(const void*)w21606, "shopshed.js:59 function"},
{(const void*)w21616, "shopshed.js:75 tyres"},
{(const void*)w21622, "shopshed.js:83 function"},
{(const void*)w21649, "shopshed.js:109 function"},
{(const void*)w21757, "shoplife.js:23 function"},
{(const void*)w21820, "shoplife.js:43 function"},
{(const void*)w21844, "shoplife.js:52 function"},
{(const void*)w21964, "shop.js:46 hear"},
{(const void*)w22051, "shopview.js:18 load"},
{(const void*)w22115, "shopdeal.js:50 back"},
{(const void*)w22125, "shopdeal.js:55 function"},
{(const void*)w22142, "shopdeal.js:105 function"},
{(const void*)w22272, "firstplaces.js:117 function"},
{(const void*)w22345, "firstevening.js:77 function"},
{(const void*)w22462, "tin.js:77 function"},
{(const void*)w22624, "weekcard.js:115 ptip"},
{(const void*)w22715, "weekcard.js:175 function"},
{(const void*)w22838, "storyart.js:79 live"},
{(const void*)w22967, "storyart.js:142 over"},
{(const void*)w23038, "storyart.js:186 live"},
{(const void*)w23260, "roadpages.js:39 card"},
{(const void*)w23290, "roadcards.js:37 live"},
{(const void*)w23382, "roadcards.js:105 back"},
{(const void*)w23412, "careerview.js:65 bars6"},
{(const void*)w23428, "careerview.js:73 function"},
{(const void*)w23469, "careerview.js:142 pics"},
{(const void*)w23534, "careerview.js:205 function"},
{(const void*)w23565, "careerview.js:237 function"},
{(const void*)w23723, "main.js:240 function"},
{(const void*)w23725, "main.js:244 function"},
{(const void*)w23739, "main.js:270 handName"},
{(const void*)w23803, "main.js:311 function"},
{(const void*)w23812, "main.js:315 function"},
{(const void*)w23846, "main.js:352 function"},
{(const void*)w23872, "main.js:388 function"},
{(const void*)w23937, "main.js:434 function"},
{(const void*)w23963, "main.js:457 function"},
{(const void*)w23980, "main.js:471 controls"},
{(const void*)w24102, "main.js:558 function"},
{(const void*)w24212, "main.js:644 function"},
{(const void*)w24228, "main.js:691 bottled"},
{(const void*)w24252, "main.js:830 par"},
{(const void*)endOf18, nullptr}};
extern const size_t PLACED18 = sizeof PLACES18 / sizeof(Place);
