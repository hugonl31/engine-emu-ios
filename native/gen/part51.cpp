#include "game.hpp"
// function 11391
Value w95(const Call& c) { (void)c;     Value p_9345 = c[0]; 
return element(p_9345, 1.0);
}
// function 19245
Value w164(const Call& c) { (void)c;   const double x02_9711 = num(c.fn->held_()[0]); const double s2_9710 = num(c.fn->held_()[1]); const Value high4_9712 = c.fn->held_()[2];  const Value t2220 = listOf(c[0]); Value x_9727 = element(t2220, 0.0); Value y_9728 = element(t2220, 1.0); 
return listed({Value(((num(x_9727) - x02_9711) * s2_9710)), Value(((num(high4_9712) - num(y_9728)) * s2_9710))});
}
// function 19247
Value w166(const Call& c) { (void)c;     Value p_9730 = c[0]; 
return element(p_9730, 1.0);
}
// function 19467
Value w178(const Call& c) { (void)c;     Value a2_9900 = c[0]; Value b_9901 = c[1]; 
return (({ double t2563 = ({ Value t2561 = element(b_9901, 1.0); (num(t2561) - num(element(b_9901, 0.0))); }); (t2563 > ({ Value t2562 = element(a2_9900, 1.0); (num(t2562) - num(element(a2_9900, 0.0))); })); }) ? b_9901 : a2_9900);
}
// burn 31523
Value f364(Value x_11220, Value list5_11221, Value t_11222, bool all6_11223, Value lamps4_11224) { Globals& G = *now_; 
if (!(({ Value t5712 = get(t_11222, NM(449), SITE(3445)); equal(t5712, ({ 0.0; undefined; })); }) || less(get(t_11222, NM(449), SITE(3446)), Value(0.0), 1))) {
return undefined;
}
for (Walk t5713(list5_11221); t5713.next();) { const Value t5714 = listOf(t5713.now()); Value what_11225 = element(t5714, 0.0); Value X_11226 = element(t5714, 1.0); Value y_11227 = element(t5714, 2.0); Value w_11228 = element(t5714, 3.0); Value h4_11229 = element(t5714, 4.0); Value c2_11230 = element(t5714, 5.0);
{
if ((!all6_11223 && !truthy(({ const Value t5715 = G.BURNS_866; const Value t5716 = element(t5715, what_11225); ({ const Value t5717[] = {t_11222, lamps4_11224}; call(t5716, t5715, t5717, uint32_t(2)); }); })))) {
continue;
}
double Y_11231 = (-num(y_11227)); double r4_11232 = (Jmax(num(w_11228), num(h4_11229)) * 1.5); Value v_11233 = element(G.LIT3_864, c2_11230); Value g_11234 = ({ const Value t5718 = x_11220; ({ const Value t5719[] = {X_11226, Value(Y_11231), Value(0.0), X_11226, Value(Y_11231), Value(r4_11232)}; invoke(t5718, NM(44), SITE(3447), t5719, uint32_t(6)); }); });
(void)({ const Value t5720 = g_11234; ({ const Value t5721[] = {Value(0.0), glue({TX(218), v_11233, TX(467)})}; invoke(t5720, NM(45), SITE(3448), t5721, uint32_t(2)); }); });
(void)({ const Value t5722 = g_11234; ({ const Value t5723[] = {Value(0.45), glue({TX(218), v_11233, TX(468)})}; invoke(t5722, NM(45), SITE(3449), t5723, uint32_t(2)); }); });
(void)({ const Value t5724 = g_11234; ({ const Value t5725[] = {Value(1.0), glue({TX(218), v_11233, TX(469)})}; invoke(t5724, NM(45), SITE(3450), t5725, uint32_t(2)); }); });
(void)({ const Value t5726 = g_11234; set(x_11220, NM(27), t5726, SITE(3451)); t5726; });
(void)({ const Value t5727 = x_11220; ({ const Value t5728[] = {Value((num(X_11226) - r4_11232)), Value((Y_11231 - r4_11232)), Value((2.0 * r4_11232)), Value((2.0 * r4_11232))}; invoke(t5727, NM(46), SITE(3452), t5728, uint32_t(4)); }); });
(void)({ const Value t5729 = glue({TX(470), v_11233, TX(22)}); set(x_11220, NM(27), t5729, SITE(3453)); t5729; });
double e_11235 = (Jmin(num(w_11228), num(h4_11229)) * 0.22); double a2_11236 = ((num(X_11226) - (num(w_11228) / 2.0)) + 0.12); double b_11237 = ((Y_11231 - (num(h4_11229) / 2.0)) + 0.12); double W9_11238 = (num(w_11228) - 0.24); double H7_11239 = (num(h4_11229) - 0.24);
(void)({ const Value t5730 = x_11220; invoke(t5730, NM(119), SITE(3454), nullptr, uint32_t(0)); });
(void)({ const Value t5731 = x_11220; ({ const Value t5732[] = {Value((a2_11236 + e_11235)), Value(b_11237)}; invoke(t5731, NM(326), SITE(3455), t5732, uint32_t(2)); }); });
(void)({ const Value t5733 = x_11220; ({ const Value t5734[] = {Value(((a2_11236 + W9_11238) - e_11235)), Value(b_11237)}; invoke(t5733, NM(276), SITE(3456), t5734, uint32_t(2)); }); });
(void)({ const Value t5735 = x_11220; ({ const Value t5736[] = {Value((a2_11236 + W9_11238)), Value((b_11237 + e_11235))}; invoke(t5735, NM(276), SITE(3457), t5736, uint32_t(2)); }); });
(void)({ const Value t5737 = x_11220; ({ const Value t5738[] = {Value((a2_11236 + W9_11238)), Value(((b_11237 + H7_11239) - e_11235))}; invoke(t5737, NM(276), SITE(3458), t5738, uint32_t(2)); }); });
(void)({ const Value t5739 = x_11220; ({ const Value t5740[] = {Value(((a2_11236 + W9_11238) - e_11235)), Value((b_11237 + H7_11239))}; invoke(t5739, NM(276), SITE(3459), t5740, uint32_t(2)); }); });
(void)({ const Value t5741 = x_11220; ({ const Value t5742[] = {Value((a2_11236 + e_11235)), Value((b_11237 + H7_11239))}; invoke(t5741, NM(276), SITE(3460), t5742, uint32_t(2)); }); });
(void)({ const Value t5743 = x_11220; ({ const Value t5744[] = {Value(a2_11236), Value(((b_11237 + H7_11239) - e_11235))}; invoke(t5743, NM(276), SITE(3461), t5744, uint32_t(2)); }); });
(void)({ const Value t5745 = x_11220; ({ const Value t5746[] = {Value(a2_11236), Value((b_11237 + e_11235))}; invoke(t5745, NM(276), SITE(3462), t5746, uint32_t(2)); }); });
(void)({ const Value t5747 = x_11220; invoke(t5747, NM(277), SITE(3463), nullptr, uint32_t(0)); });
(void)({ const Value t5748 = x_11220; invoke(t5748, NM(204), SITE(3464), nullptr, uint32_t(0)); });
(void)({ const Value t5749 = TX(471); set(x_11220, NM(27), t5749, SITE(3465)); t5749; });
(void)({ const Value t5750 = x_11220; ({ const Value t5751[] = {Value((num(X_11226) - (num(w_11228) * 0.22))), Value((Y_11231 - (num(h4_11229) * 0.24))), Value((num(w_11228) * 0.44)), Value((num(h4_11229) * 0.36))}; invoke(t5750, NM(46), SITE(3466), t5751, uint32_t(4)); }); });
}
}
return undefined;
}
// line3 38525
Value f459(Value x_11845, Value y_11846) { Globals& G = *now_; 
if (!G.has2_1058) {
{
(void)(G.has2_1058 = true);
(void)(G.ax_1060 = x_11845);
(void)(G.ay_1061 = y_11846);
(void)({ const Value t6704 = get(G.P2_1043, NM(276), SITE(4036)); ({ const Value t6705[] = {G.c_1045, x_11845, y_11846}; invoke(t6704, NM(467), SITE(4037), t6705, uint32_t(3)); }); });
return undefined;
}
}
double u_11847 = (num(x_11845) - num(G.ax_1060)); double v_11848 = (num(y_11846) - num(G.ay_1061)); double d_11849 = ({ double t6708 = ({ double t6706 = u_11847; (t6706 * u_11847); }); (t6708 + ({ double t6707 = v_11848; (t6707 * v_11848); })); });
if (((G.held_1059 && !G.open_1069) && ((({ double t6709 = d_11849; (t6709 < G.far2_1068); }) || (({ double t6712 = ({ double t6710 = G.lx_1064; (t6710 * v_11848); }); (t6712 - ({ double t6711 = G.ly_1065; (t6711 * u_11847); })); }) < 0.0)) || (({ double t6715 = ({ double t6713 = u_11847; (t6713 * G.hy_1067); }); (t6715 - ({ double t6714 = v_11848; (t6714 * G.hx_1066); })); }) < 0.0)))) {
{
(void)({ const Value t6716 = get(G.P2_1043, NM(276), SITE(4038)); ({ const Value t6717[] = {G.c_1045, G.px_1062, G.py_1063}; invoke(t6716, NM(467), SITE(4039), t6717, uint32_t(3)); }); });
(void)(G.ax_1060 = G.px_1062);
(void)(G.ay_1061 = G.py_1063);
(void)(G.held_1059 = false);
(void)(u_11847 = (num(x_11845) - num(G.ax_1060)));
(void)(v_11848 = (num(y_11846) - num(G.ay_1061)));
(void)(d_11849 = ({ double t6720 = ({ double t6718 = u_11847; (t6718 * u_11847); }); (t6720 + ({ double t6719 = v_11848; (t6719 * v_11848); })); }));
}
}
double e_11850 = ({ double t6722 = G.THIN2_1057; (t6722 / ({ Value t6721 = (less(G.kx_1053, Value(0.0), 0) ? Value((-num(G.kx_1053))) : G.kx_1053); Jmax(num(t6721), num((less(G.ky_1054, Value(0.0), 0) ? Value((-num(G.ky_1054))) : G.ky_1054))); })); }); double q2_11851 = (e_11850 / ({ const double t6723 = std::sqrt(d_11849); truthy(t6723) ? t6723 : 1e-9; })); double a2_11852 = ({ double t6724 = u_11847; (t6724 + (q2_11851 * v_11848)); }); double b_11853 = ({ double t6725 = v_11848; (t6725 - (q2_11851 * u_11847)); }); double g_11854 = ({ double t6726 = u_11847; (t6726 - (q2_11851 * v_11848)); }); double h4_11855 = ({ double t6727 = v_11848; (t6727 + (q2_11851 * u_11847)); });
if ((!G.held_1059 || G.open_1069)) {
{
(void)(G.held_1059 = true);
(void)(G.open_1069 = (d_11849 <= (e_11850 * e_11850)));
(void)(G.lx_1064 = a2_11852);
(void)(G.ly_1065 = b_11853);
(void)(G.hx_1066 = g_11854);
(void)(G.hy_1067 = h4_11855);
}
} else {
{
if ((({ double t6728 = (G.lx_1064 * b_11853); (t6728 - (G.ly_1065 * a2_11852)); }) > 0.0)) {
{
(void)(G.lx_1064 = a2_11852);
(void)(G.ly_1065 = b_11853);
}
}
if ((({ double t6729 = (g_11854 * G.hy_1067); (t6729 - (h4_11855 * G.hx_1066)); }) > 0.0)) {
{
(void)(G.hx_1066 = g_11854);
(void)(G.hy_1067 = h4_11855);
}
}
}
}
(void)(G.far2_1068 = d_11849);
(void)(G.px_1062 = x_11845);
(void)(G.py_1063 = y_11846);
return undefined;
}
// function 40359
Value w516(const Call& c) { (void)c;     Value q2_12387 = c[0]; 
return Value(less(element(q2_12387, 1.0), Value(10.0), 0));
}
// function 47866
Value w655(const Call& c) { (void)c;   Box* top3_13234 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_13432 = c[0]; 
return Value(({ Value t10154 = get(q2_13432, NM(7), SITE(6196)); less(t10154, top3_13234->v, 0); }));
}
// list5 48214
Value f766(Value a2_13786, Value b_13787, Value kind4_13788, Box* land3_13154, Box* find2_13193, Box* here3_13192, Box* journeys9_13162, Box* JOURNEYS_13156, Box* seed2_13152, Box* N8_13170, Box* chapters_13164, Box* build9_13188) { Globals& G = *now_; 
Value out10_13789 = Value(array());
(void)({ double t10571 = Jmax((num(a2_13786) - 3000.0), (-1000000000000.0)); Value t10572 = (truthy(get(land3_13154->v, NM(458), SITE(6559))) ? add(b_13787, element(G.PAVED_992, 0.0)) : b_13787); f765(t10571, t10572, Value(function(w767, "", 1, {b_13787, a2_13786, kind4_13788, out10_13789}, 2)), find2_13193, here3_13192, journeys9_13162, JOURNEYS_13156, seed2_13152, N8_13170, chapters_13164, build9_13188); });
return ({ const Value t10573 = out10_13789; ({ const Value t10574[] = {Value(function(w768, "", 2, {}, 2))}; invoke(t10573, NM(78), SITE(6560), t10574, uint32_t(1)); }); });
}
Value w766(const Call& c) { (void)c; Box* land3_13154 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* find2_13193 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* here3_13192 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* journeys9_13162 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* JOURNEYS_13156 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* seed2_13152 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* N8_13170 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* chapters_13164 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* build9_13188 = reinterpret_cast<Box*>(c.fn->held_()[8].b); return Value(f766(c[0], c[1], c[2], land3_13154, find2_13193, here3_13192, journeys9_13162, JOURNEYS_13156, seed2_13152, N8_13170, chapters_13164, build9_13188)); }
// folkIn 49306
Value f823(Value w_14161, Value a2_14162, Value b_14163, Value time_14164, Value q2_14165) { Globals& G = *now_; if (missing(q2_14165)) q2_14165 = Value(object()); 
Value out10_14166 = Value(array()); Value land3_14167 = get(w_14161, NM(104), SITE(6896));
if (truthy(({ const bool t11056 = equal(get(land3_14167, NM(80), SITE(6897)), TX(191)); t11056 ? Value(t11056) : get(w_14161, NM(457), SITE(6898)); }))) {
return out10_14166;
}
Value built3_14168 = ({ double t11057 = (num(a2_14162) - 400.0); f378(w_14161, Value(t11057), add(b_14163, Value(400.0))); });
{ double f3_14169 = (std::floor((num(a2_14162) / G.FIELD2_1546)) - 2.0);
for (; ({ double t11059 = f3_14169; (t11059 <= (std::floor((num(b_14163) / G.FIELD2_1546)) + 2.0)); }); (f3_14169 = (f3_14169 + 1.0))) {
{
double s0_14170 = ({ double t11060 = f3_14169; (t11060 * G.FIELD2_1546); });
if ((s0_14170 < 0.0)) {
continue;
}
Value c2_14171 = ({ const Value t11061 = w_14161; ({ const Value t11062[] = {Value(s0_14170)}; invoke(t11061, NM(455), SITE(6899), t11062, uint32_t(1)); }); }); Value R6_14172 = get(c2_14171, NM(329), SITE(6900));
if (!truthy(({ Value t11064; t11064 = ({ const Value t11065 = R6_14172; if (t11065.none()) goto L11063; get(t11065, NM(462), SITE(6901)); }); L11063: t11064; }))) {
continue;
}
double n0_14173 = ({ double t11076 = ({ double t11074 = ({ double t11072 = (1.6 * num(({ const Value t11067 = ({ Value t11066 = G.MANY3_1548; element(t11066, get(c2_14171, NM(199), SITE(6902))); }); !t11067.none() ? t11067 : Value(2.8); }))); (t11072 * num(({ const Value t11068[] = {({ const Value t11069 = get(q2_14165, NM(633), SITE(6903)); !t11069.none() ? t11069 : Value(13.0); }), ({ const Value t11070 = G.LATE3_1549; ({ const Value t11071[] = {get(c2_14171, NM(199), SITE(6904))}; invoke(t11070, NM(84), SITE(6905), t11071, uint32_t(1)); }); })}; call(G.busy2_1550, undefined, t11068, uint32_t(2)); }))); }); (t11074 * (1.0 - (0.6 * num(({ const Value t11073 = get(q2_14165, NM(542), SITE(6906)); truthy(t11073) ? t11073 : Value(0.0); }))))); }); (t11076 * (less(({ const Value t11075 = get(q2_14165, NM(608), SITE(6907)); !t11075.none() ? t11075 : Value(15.0); }), Value((-2.0)), 0) ? 0.6 : 1.0)); });
for (Walk t11077((truthy(get(q2_14165, NM(783), SITE(6908))) ? listed({Value((-1.0)), Value(1.0)}) : listed({Value((-1.0))}))); t11077.next();) { Value side8_14174 = t11077.now();
{
double e_14175 = (less(side8_14174, Value(0.0), 1) ? 40.0 : 0.0); Value h0_14176 = ({ const Value t11078[] = {get(w_14161, NM(516), SITE(6909)), Value((5200.0 + e_14175)), Value(f3_14169)}; call(G.hash_268, undefined, t11078, uint32_t(3)); }); double n3_14177 = std::floor(num(({ double t11080 = (n0_14173 * (0.35 + (1.3 * num(h0_14176)))); add(Value(t11080), ({ const Value t11079[] = {get(w_14161, NM(516), SITE(6910)), Value((5201.0 + e_14175)), Value(f3_14169)}; call(G.hash_268, undefined, t11079, uint32_t(3)); })); })));
{ double j_14178 = 0.0;
for (; (j_14178 < n3_14177); (j_14178 = (j_14178 + 1.0))) {
(void)({ double t11082 = f3_14169; f826(w_14161, c2_14171, t11082, j_14178, side8_14174, time_14164, a2_14162, b_14163, q2_14165, out10_14166, built3_14168); });
} }
}
}
}
} }
return (truthy(get(q2_14165, NM(424), SITE(6911))) ? out10_14166 : f824(out10_14166));
}
// function 49382
Value w833(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_14241 = c.fn->held_()[0]; const Value p_14247 = c.fn->held_()[1]; const Value w_14244 = c.fn->held_()[2]; const Value q2_14246 = c.fn->held_()[3];   
return ({ const Value t11161 = K2_14241; ({ const Value t11162[] = {get(p_14247, NM(481), SITE(6979)), get(p_14247, NM(522), SITE(6980)), ({ Obj* t11163 = object(5); copyInto(t11163, ({ Value t11166 = get(w_14244, NM(104), SITE(6981)); Value t11167 = get(p_14247, NM(126), SITE(6982)); f839(t11166, t11167, ({ Obj* t11164 = object(3); copyInto(t11164, q2_14246); t11164->put(NM(542), Value(0.0)); t11164->put(NM(785), ({ const Value t11165[] = {w_14244, get(p_14247, NM(481), SITE(6983))}; call(G.wearAt_1211, undefined, t11165, uint32_t(2)); })); Value{t11164}; })); })); t11163->put(NM(370), get(p_14247, NM(370), SITE(6984))); t11163->put(NM(784), get(p_14247, NM(784), SITE(6985))); t11163->put(NM(361), get(p_14247, NM(361), SITE(6986))); t11163->put(NM(80), add(Value(600000.0), get(p_14247, NM(532), SITE(6987)))); Value{t11163}; })}; invoke(t11161, NM(579), SITE(6988), t11162, uint32_t(3)); }); });
}
// function 50172
Value w863(const Call& c) { (void)c;     Value a2_14451 = c[0]; Value b_14452 = c[1]; 
return Value(({ const double t11456 = ({ Value t11454 = element(a2_14451, 0.0); (num(t11454) - num(element(b_14452, 0.0))); }); truthy(t11456) ? t11456 : ({ Value t11455 = element(a2_14451, 1.0); (num(t11455) - num(element(b_14452, 1.0))); }); }));
}
// stick 58361
Value w1036(const Call& c) { (void)c;   const Value x_15593 = c.fn->held_()[0]; const Value y_15594 = c.fn->held_()[1]; const Value tint4_15585 = c.fn->held_()[2]; const Value line10_15586 = c.fn->held_()[3]; const Value c2_15582 = c.fn->held_()[4]; const Value w_15583 = c.fn->held_()[5];   
return ({ Value t14448 = listed({listed({Value((num(x_15593) - 0.02)), add(y_15594, Value(0.06))}), listed({add(x_15593, Value(0.1)), Value(0.02)})}); f992(t14448, 0.028, ({ const Value t14447[] = {TX(517)}; call(tint4_15585, undefined, t14447, uint32_t(1)); }), line10_15586, c2_15582, w_15583); });
}
// pipe 58509
Value w1074(const Call& c) { (void)c;   const Value x_15593 = c.fn->held_()[0]; const Value y_15594 = c.fn->held_()[1]; const Value tint4_15585 = c.fn->held_()[2]; const Value line10_15586 = c.fn->held_()[3]; const Value c2_15582 = c.fn->held_()[4]; const Value w_15583 = c.fn->held_()[5];   
return ({ Value t14631 = listed({listed({Value((num(x_15593) - 0.13)), add(y_15594, Value(0.05))}), listed({add(x_15593, Value(0.34)), Value((num(y_15594) - 0.12))})}); f992(t14631, 0.032, ({ const Value t14630[] = {TX(888)}; call(tint4_15585, undefined, t14630, uint32_t(1)); }), line10_15586, c2_15582, w_15583); });
}
// on14 59335
Value f1118(Value f3_15942, Box* c2_15674) { 
return Value(function(w1119, "", 1, {Value(reinterpret_cast<uint64_t>(c2_15674), 0), f3_15942}, 2));
}
// function 63631
Value w1291(const Call& c) { (void)c;   const Value c2_17201 = c.fn->held_()[0];   
return ({ const Value t19803 = c2_17201; invoke(t19803, NM(204), SITE(12608), nullptr, uint32_t(0)); });
}
// function 64411
Value w1385(const Call& c) { (void)c;     Value a2_17584 = c[0]; 
return ({ const Value t21052 = a2_17584; ({ const Value t21053[] = {TX(1125), Value(5.0), made(SHAPE(182), {TX(1263)})}; invoke(t21052, NM(1140), SITE(13289), t21053, uint32_t(3)); }); });
}
// function 64845
Value w1459(const Call& c) { (void)c;   const Value S44_17726 = c.fn->held_()[0];  Value h4_17733 = c[0]; Value i_17734 = c[1]; 
return ({ const Value t21984 = h4_17733; ({ const Value t21985[] = {({ Value t21986 = add(get(S44_17726, NM(7), SITE(13947)), Value(2.0)); add(t21986, Value((num(i_17734) * 1.3))); }), Value((num(get(S44_17726, NM(522), SITE(13948))) - 0.05)), made(SHAPE(271), {Value(2.4)})}; invoke(t21984, NM(1136), SITE(13949), t21985, uint32_t(3)); }); });
}
// function 65021
Value w1492(const Call& c) { (void)c;   Box* i_17801 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value a2_17802 = c[0]; 
return ({ const Value t22356 = a2_17802; ({ const Value t22357[] = {(truthy(Jmod(num(i_17801->v), 2.0)) ? TX(1432) : TX(1431)), Value(8.0)}; invoke(t22356, NM(1140), SITE(14208), t22357, uint32_t(2)); }); });
}
// function 65073
static Sleeper g1500(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_17818 = c[0]; 
Value s2_17819 = ({ const Value t22454 = S44_17818; ({ const Value t22455[] = {Value((-1.0)), Value(1.0)}; invoke(t22454, NM(1137), SITE(14281), t22455, uint32_t(2)); }); }); Value o_17820 = ({ const Value t22456 = S44_17818; ({ const Value t22457[] = {TX(1335), null, made(SHAPE(288), {(less(s2_17819, Value(0.0), 1) ? Value((num(element(get(S44_17818, NM(545), SITE(14282)), 0.0)) - 2.0)) : add(element(get(S44_17818, NM(545), SITE(14283)), 1.0), Value(2.0))), get(S44_17818, NM(522), SITE(14284))})}; invoke(t22456, NM(1139), SITE(14285), t22457, uint32_t(3)); }); });
(void)({ const Value t22458 = s2_17819; set(o_17820, NM(370), t22458, SITE(14286)); t22458; });
Value a2_17821 = ({ const Value t22459 = S44_17818; ({ const Value t22460[] = {TX(1135), (less(s2_17819, Value(0.0), 1) ? TX(9) : TX(13))}; invoke(t22459, NM(1138), SITE(14287), t22460, uint32_t(2)); }); });
(void)({ const Value t22461 = TX(88); set(a2_17821, NM(84), t22461, SITE(14288)); t22461; });
(void)(co_await Each{({ const Value t22462 = S44_17818; ({ const Value t22463[] = {({ const Value t22464 = o_17820; ({ const Value t22465[] = {Value((num(get(S44_17818, NM(7), SITE(14289))) - num(s2_17819))), get(S44_17818, NM(522), SITE(14290)), made(SHAPE(271), {Value(1.4)})}; invoke(t22464, NM(1136), SITE(14291), t22465, uint32_t(3)); }); }), ({ const Value t22466 = a2_17821; ({ const Value t22467[] = {({ Value t22468 = get(S44_17818, NM(7), SITE(14292)); add(t22468, Value((num(s2_17819) * 0.4))); }), get(S44_17818, NM(522), SITE(14293))}; invoke(t22466, NM(1136), SITE(14294), t22467, uint32_t(2)); }); })}; invoke(t22462, NM(292), SITE(14295), t22463, uint32_t(2)); }); })});
(void)({ const double t22469 = (-num(s2_17819)); set(a2_17821, NM(370), Value(t22469), SITE(14296)); t22469; });
(void)({ const double t22470 = 0.2; set(o_17820, NM(1006), Value(t22470), SITE(14297)); t22470; });
(void)(co_await Each{({ const Value t22471 = a2_17821; ({ const Value t22472[] = {TX(636), Value(2.4)}; invoke(t22471, NM(1140), SITE(14298), t22472, uint32_t(2)); }); })});
(void)({ const Value t22473 = ({ 0.0; undefined; }); set(a2_17821, NM(84), t22473, SITE(14299)); t22473; });
(void)({ const Value t22474 = S44_17818; ({ const Value t22475[] = {TX(1444), Value((-14.0)), a2_17821}; invoke(t22474, NM(1122), SITE(14300), t22475, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t22476 = a2_17821; ({ const Value t22477[] = {TX(1386), Value(1.6)}; invoke(t22476, NM(1140), SITE(14301), t22477, uint32_t(2)); }); })});
(void)({ const Value t22478 = S44_17818; ({ const Value t22479[] = {({ const Value t22480 = Value(function(w1501, "", 0, {o_17820, s2_17819, S44_17818}, 0)); call(t22480, undefined, nullptr, uint32_t(0)); })}; invoke(t22478, NM(453), SITE(14302), t22479, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t22481 = a2_17821; ({ const Value t22482[] = {Value((-num(s2_17819))), made(SHAPE(282), {Value(true)})}; invoke(t22481, NM(143), SITE(14303), t22482, uint32_t(2)); }); })});
co_return undefined;
}
Value w1500(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1500(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 65440
Value w1559(const Call& c) { (void)c;     Value b_17943 = c[0]; 
return Value(({ const double t23344 = (-1.0); set(b_17943, NM(370), Value(t23344), SITE(14820)); t23344; }));
}
// function 65447
Value w1562(const Call& c) { (void)c;     Value q2_17946 = c[0]; 
return Value(equal(get(q2_17946, NM(1152), SITE(14824)), TX(1577)));
}
// function 65906
static Sleeper g1619(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_18078 = c[0]; 
Value v_18079 = (co_await Each{({ const Value t24289 = S44_18078; ({ const Value t24290[] = {made(SHAPE(319), {TX(1565)})}; invoke(t24289, NM(1146), SITE(15493), t24290, uint32_t(1)); }); })});
if (!truthy(v_18079)) {
co_return undefined;
}
Value a2_18080 = ({ const Value t24291 = v_18079; ({ const Value t24292[] = {TX(1135)}; invoke(t24291, NM(143), SITE(15494), t24292, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t24293 = a2_18080; ({ const Value t24294[] = {add(get(v_18079, NM(158), SITE(15495)), Value(0.5)), get(v_18079, NM(271), SITE(15496))}; invoke(t24293, NM(1136), SITE(15497), t24294, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t24295 = a2_18080; ({ const Value t24296[] = {TX(490), Value(12.0), made(SHAPE(299), {TX(1539), Value((-1.0))})}; invoke(t24295, NM(1140), SITE(15498), t24296, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t24297 = a2_18080; ({ const Value t24298[] = {({ const Value t24299[] = {S44_18078}; call(G.door_2159, undefined, t24299, uint32_t(1)); }), get(G.Z_2175, NM(568), SITE(15499))}; invoke(t24297, NM(1136), SITE(15500), t24298, uint32_t(2)); }); })});
(void)({ const Value t24300 = S44_18078; ({ const Value t24301[] = {TX(1593), Value((-20.0)), a2_18080}; invoke(t24300, NM(1122), SITE(15501), t24301, uint32_t(3)); }); });
Value buy2_18081 = ({ const Value t24302 = S44_18078; ({ const Value t24303[] = {({ const Value t24304 = a2_18080; ({ const Value t24305[] = {Value(60.0)}; invoke(t24304, NM(606), SITE(15502), t24305, uint32_t(1)); }); })}; invoke(t24302, NM(453), SITE(15503), t24303, uint32_t(1)); }); });
Value t_18082 = ({ const Value t24306 = S44_18078; ({ const Value t24307[] = {({ Obj* t24308 = object(4); copyInto(t24308, ({ const Value t24309 = S44_18078; ({ const Value t24310[] = {TX(1594)}; invoke(t24309, NM(425), SITE(15504), t24310, uint32_t(1)); }); })); t24308->put(NM(912), Value(0.0)); t24308->put(NM(297), Value(1.0)); t24308->put(NM(597), TX(1600)); Value{t24308}; }), TX(13)}; invoke(t24306, NM(1138), SITE(15505), t24307, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t24311 = t_18082; ({ const Value t24312[] = {Value((num(get(v_18079, NM(158), SITE(15506))) - 1.4)), get(v_18079, NM(271), SITE(15507)), made(SHAPE(271), {Value(1.0)})}; invoke(t24311, NM(1136), SITE(15508), t24312, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t24313 = t_18082; ({ const Value t24314[] = {TX(637), Value(1.6), made(SHAPE(273), {Value((-1.0))})}; invoke(t24313, NM(1140), SITE(15509), t24314, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t24315 = t_18082; ({ const Value t24316[] = {TX(117), Value(1.4), made(SHAPE(273), {Value(1.0)})}; invoke(t24315, NM(1140), SITE(15510), t24316, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t24317 = v_18079; ({ const Value t24318[] = {t_18082}; invoke(t24317, NM(1147), SITE(15511), t24318, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t24319 = S44_18078; ({ const Value t24320[] = {Value(0.6)}; invoke(t24319, NM(859), SITE(15512), t24320, uint32_t(1)); }); })});
(void)({ const Value t24321 = v_18079; invoke(t24321, NM(1148), SITE(15513), nullptr, uint32_t(0)); });
(void)(co_await Each{({ const Value t24322 = S44_18078; ({ const Value t24323[] = {Value(1.1)}; invoke(t24322, NM(859), SITE(15514), t24323, uint32_t(1)); }); })});
(void)({ const Value t24324 = S44_18078; ({ const Value t24325[] = {TX(1601), Value((-12.0)), v_18079}; invoke(t24324, NM(1122), SITE(15515), t24325, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t24326 = S44_18078; ({ const Value t24327[] = {Value(1.0)}; invoke(t24326, NM(859), SITE(15516), t24327, uint32_t(1)); }); })});
(void)({ const Value t24328 = v_18079; invoke(t24328, NM(1170), SITE(15517), nullptr, uint32_t(0)); });
(void)({ const bool t24329 = true; set(buy2_18081, NM(862), Value(t24329), SITE(15518)); t24329; });
Value LR_18083 = get(get(S44_18078, NM(1093), SITE(15519)), NM(647), SITE(15520));
if (truthy(LR_18083)) {
(void)({ const Value t24332 = ({ const Value t24330 = get(LR_18083, NM(779), SITE(15521)); ({ const Value t24331[] = {Value(function(w1620, "", 1, {a2_18080}, 2))}; invoke(t24330, NM(70), SITE(15522), t24331, uint32_t(1)); }); }); set(LR_18083, NM(779), t24332, SITE(15523)); t24332; });
}
(void)({ const bool t24333 = false; set(a2_18080, NM(1167), Value(t24333), SITE(15524)); t24333; });
(void)({ const Value t24334 = ({ 0.0; undefined; }); set(a2_18080, NM(84), t24334, SITE(15525)); t24334; });
(void)({ const double t24335 = 0.0; set(a2_18080, NM(788), Value(t24335), SITE(15526)); t24335; });
if (!truthy(get(a2_18080, NM(638), SITE(15527)))) {
{
(void)({ const Value t24337 = ({ const Value t24336[] = {S44_18078}; call(G.door_2159, undefined, t24336, uint32_t(1)); }); set(a2_18080, NM(7), t24337, SITE(15528)); t24337; });
(void)({ const Value t24338 = get(G.Z_2175, NM(784), SITE(15529)); set(a2_18080, NM(522), t24338, SITE(15530)); t24338; });
}
}
(void)({ const Value t24339 = S44_18078; ({ const Value t24340[] = {TX(1510), Value((-8.0)), a2_18080}; invoke(t24339, NM(1122), SITE(15531), t24340, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t24341 = a2_18080; ({ const Value t24342[] = {add(({ const Value t24343[] = {S44_18078}; call(G.door_2159, undefined, t24343, uint32_t(1)); }), Value(5.0)), get(G.Z_2175, NM(784), SITE(15532)), made(SHAPE(282), {Value(true)})}; invoke(t24341, NM(1136), SITE(15533), t24342, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t24344 = a2_18080; ({ const Value t24345[] = {TX(1386), Value(2.5)}; invoke(t24344, NM(1140), SITE(15534), t24345, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t24346 = a2_18080; ({ const Value t24347[] = {TX(1383), Value(2.4)}; invoke(t24346, NM(1140), SITE(15535), t24347, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t24348 = a2_18080; ({ const Value t24349[] = {TX(1187), Value(6.0), made(SHAPE(182), {TX(636)})}; invoke(t24348, NM(1140), SITE(15536), t24349, uint32_t(3)); }); })});
Value c2_18084 = ({ const Value t24354 = ({ const Value t24350 = S44_18078; ({ const Value t24351[] = {Value(0.7)}; invoke(t24350, NM(124), SITE(15537), t24351, uint32_t(1)); }); }); !truthy(t24354) ? t24354 : (co_await Each{({ const Value t24352[] = {S44_18078, Value((num(({ const Value t24353[] = {S44_18078}; call(G.door_2159, undefined, t24353, uint32_t(1)); })) - 4.0)), Value(true)}; call(G.police_7543, undefined, t24352, uint32_t(3)); })}); });
if (truthy(c2_18084)) {
{
Value p_18086 = ({ const Value t24355 = c2_18084; ({ const Value t24356[] = {({ const Value t24357 = S44_18078; invoke(t24357, NM(1168), SITE(15538), nullptr, uint32_t(0)); })}; invoke(t24355, NM(143), SITE(15539), t24356, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t24358 = S44_18078; ({ const Value t24359[] = {({ const Value t24360 = p_18086; ({ const Value t24361[] = {Value((num(get(a2_18080, NM(7), SITE(15540))) - 0.9)), get(G.Z_2175, NM(784), SITE(15541)), made(SHAPE(282), {Value(true)})}; invoke(t24360, NM(1136), SITE(15542), t24361, uint32_t(3)); }); }), ({ const Value t24362 = a2_18080; ({ const Value t24363[] = {TX(1213), Value(3.0)}; invoke(t24362, NM(1140), SITE(15543), t24363, uint32_t(2)); }); })}; invoke(t24358, NM(292), SITE(15544), t24359, uint32_t(2)); }); })});
(void)({ const double t24364 = (-1.0); set(a2_18080, NM(370), Value(t24364), SITE(15545)); t24364; });
(void)(co_await Each{({ const Value t24365 = S44_18078; ({ const Value t24366[] = {({ const Value t24367 = p_18086; ({ const Value t24368[] = {TX(1380), Value(6.0), made(SHAPE(299), {TX(1143), Value(1.0)})}; invoke(t24367, NM(1140), SITE(15546), t24368, uint32_t(3)); }); }), ({ const Value t24369 = a2_18080; ({ const Value t24370[] = {TX(1383), Value(6.0)}; invoke(t24369, NM(1140), SITE(15547), t24370, uint32_t(2)); }); })}; invoke(t24365, NM(292), SITE(15548), t24366, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t24371 = a2_18080; ({ const Value t24372[] = {TX(929), Value(2.0), made(SHAPE(273), {Value(1.0)})}; invoke(t24371, NM(1140), SITE(15549), t24372, uint32_t(3)); }); })});
(void)({ const Value t24373 = S44_18078; ({ const Value t24374[] = {({ const Value t24375 = Value(function(w1621, "", 0, {a2_18080, c2_18084}, 0)); call(t24375, undefined, nullptr, uint32_t(0)); })}; invoke(t24373, NM(453), SITE(15550), t24374, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t24376 = c2_18084; ({ const Value t24377[] = {p_18086}; invoke(t24376, NM(1147), SITE(15551), t24377, uint32_t(1)); }); })});
(void)({ const Value t24378 = c2_18084; invoke(t24378, NM(1148), SITE(15552), nullptr, uint32_t(0)); });
(void)(co_await Each{({ const Value t24379 = S44_18078; ({ const Value t24380[] = {Value(2.0)}; invoke(t24379, NM(859), SITE(15553), t24380, uint32_t(1)); }); })});
(void)({ const Value t24381 = S44_18078; ({ const Value t24382[] = {TX(1189), Value((-10.0)), c2_18084}; invoke(t24381, NM(1122), SITE(15554), t24382, uint32_t(3)); }); });
(void)({ const Value t24383 = c2_18084; invoke(t24383, NM(1170), SITE(15555), nullptr, uint32_t(0)); });
}
} else {
(void)(co_await Each{({ const Value t24384 = a2_18080; ({ const Value t24385[] = {Value(1.0)}; invoke(t24384, NM(143), SITE(15556), t24385, uint32_t(1)); }); })});
}
co_return undefined;
}
Value w1619(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1619(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 66128
static Sleeper g1628(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_18116 = c[0]; 
Value v_18117 = (co_await Each{({ const Value t24764 = S44_18116; ({ const Value t24765[] = {made(SHAPE(330), {TX(1391), Value((num(({ const Value t24766[] = {S44_18116}; call(G.door_2159, undefined, t24766, uint32_t(1)); })) - 5.0)), Value(true)})}; invoke(t24764, NM(1146), SITE(15811), t24765, uint32_t(1)); }); })});
if (!truthy(v_18117)) {
co_return undefined;
}
Value l_18118 = listed({({ const Value t24767 = v_18117; ({ const Value t24768[] = {TX(1372)}; invoke(t24767, NM(143), SITE(15812), t24768, uint32_t(1)); }); }), ({ const Value t24769 = v_18117; ({ const Value t24770[] = {TX(1372), Value(0.7)}; invoke(t24769, NM(143), SITE(15813), t24770, uint32_t(2)); }); })});
(void)({ const Value t24771 = l_18118; ({ const Value t24772[] = {Value(function(w1629, "", 1, {}, 2))}; invoke(t24771, NM(21), SITE(15814), t24772, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t24773 = S44_18116; ({ const Value t24774[] = {({ const Value t24775 = element(l_18118, 0.0); ({ const Value t24776[] = {add(get(v_18117, NM(149), SITE(15815)), Value(1.0)), get(v_18117, NM(271), SITE(15816)), made(SHAPE(282), {Value(true)})}; invoke(t24775, NM(1136), SITE(15817), t24776, uint32_t(3)); }); }), ({ const Value t24777 = element(l_18118, 1.0); ({ const Value t24778[] = {Value((num(get(v_18117, NM(158), SITE(15818))) - 1.0)), get(v_18117, NM(271), SITE(15819)), made(SHAPE(282), {Value(true)})}; invoke(t24777, NM(1136), SITE(15820), t24778, uint32_t(3)); }); })}; invoke(t24773, NM(292), SITE(15821), t24774, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t24779 = S44_18116; ({ const Value t24780[] = {({ const Value t24781 = element(l_18118, 0.0); ({ const Value t24782[] = {TX(1418), Value(3.0), made(SHAPE(277), {Value((-1.0)), TX(1418)})}; invoke(t24781, NM(1140), SITE(15822), t24782, uint32_t(3)); }); }), ({ const Value t24783 = element(l_18118, 1.0); ({ const Value t24784[] = {TX(1187), Value(3.0), made(SHAPE(182), {TX(636)})}; invoke(t24783, NM(1140), SITE(15823), t24784, uint32_t(3)); }); })}; invoke(t24779, NM(292), SITE(15824), t24780, uint32_t(2)); }); })});
(void)({ Value t24786 = element(l_18118, 0.0); ({ const Value t24785 = ({ 0.0; undefined; }); set(t24786, NM(84), t24785, SITE(15825)); t24785; }); });
Value s2_18119 = ({ const Value t24787 = S44_18116; ({ const Value t24788[] = {TX(1372), TX(9)}; invoke(t24787, NM(1138), SITE(15826), t24788, uint32_t(2)); }); });
(void)({ const Value t24789 = TX(568); set(s2_18119, NM(84), t24789, SITE(15827)); t24789; });
(void)(co_await Each{({ const Value t24790 = s2_18119; ({ const Value t24791[] = {add(get(v_18117, NM(149), SITE(15828)), Value(2.0)), get(v_18117, NM(271), SITE(15829))}; invoke(t24790, NM(1136), SITE(15830), t24791, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t24792 = S44_18116; ({ const Value t24793[] = {({ const Value t24794 = element(l_18118, 0.0); ({ const Value t24795[] = {TX(1568), Value(1.6), made(SHAPE(273), {Value(1.0)})}; invoke(t24794, NM(1140), SITE(15831), t24795, uint32_t(3)); }); }), ({ const Value t24796 = s2_18119; ({ const Value t24797[] = {TX(1568), Value(1.6), made(SHAPE(273), {Value((-1.0))})}; invoke(t24796, NM(1140), SITE(15832), t24797, uint32_t(3)); }); })}; invoke(t24792, NM(292), SITE(15833), t24793, uint32_t(2)); }); })});
(void)({ const Value t24798 = TX(568); set(s2_18119, NM(84), t24798, SITE(15834)); t24798; });
(void)({ const Value t24799 = S44_18116; ({ const Value t24800[] = {({ const Value t24801 = s2_18119; ({ const Value t24802[] = {Value(1.0), made(SHAPE(271), {Value(2.0)})}; invoke(t24801, NM(143), SITE(15835), t24802, uint32_t(2)); }); })}; invoke(t24799, NM(453), SITE(15836), t24800, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t24803 = S44_18116; ({ const Value t24804[] = {({ const Value t24805 = v_18117; ({ const Value t24806[] = {element(l_18118, 0.0)}; invoke(t24805, NM(1147), SITE(15837), t24806, uint32_t(1)); }); }), ({ const Value t24807 = v_18117; ({ const Value t24808[] = {element(l_18118, 1.0), Value(0.6)}; invoke(t24807, NM(1147), SITE(15838), t24808, uint32_t(2)); }); })}; invoke(t24803, NM(292), SITE(15839), t24804, uint32_t(2)); }); })});
(void)({ const Value t24809 = v_18117; invoke(t24809, NM(1148), SITE(15840), nullptr, uint32_t(0)); });
(void)(co_await Each{({ const Value t24810 = S44_18116; ({ const Value t24811[] = {Value(0.8)}; invoke(t24810, NM(859), SITE(15841), t24811, uint32_t(1)); }); })});
(void)({ const Value t24812 = v_18117; invoke(t24812, NM(1170), SITE(15842), nullptr, uint32_t(0)); });
Value c2_18120 = (co_await Each{({ const Value t24813[] = {S44_18116, Value((num(({ const Value t24814[] = {S44_18116}; call(G.door_2159, undefined, t24814, uint32_t(1)); })) - 3.0)), Value(true)}; call(G.police_7543, undefined, t24813, uint32_t(3)); })});
if (truthy(c2_18120)) {
{
Value p_18122 = ({ const Value t24815 = c2_18120; ({ const Value t24816[] = {({ const Value t24817 = S44_18116; invoke(t24817, NM(1168), SITE(15843), nullptr, uint32_t(0)); })}; invoke(t24815, NM(143), SITE(15844), t24816, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t24818 = p_18122; ({ const Value t24819[] = {add(get(c2_18120, NM(149), SITE(15845)), Value(1.2)), get(c2_18120, NM(271), SITE(15846))}; invoke(t24818, NM(1136), SITE(15847), t24819, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t24820 = p_18122; ({ const Value t24821[] = {TX(1418), Value(3.0), made(SHAPE(182), {TX(1418)})}; invoke(t24820, NM(1140), SITE(15848), t24821, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t24822 = p_18122; ({ const Value t24823[] = {TX(1241), Value(2.0)}; invoke(t24822, NM(1140), SITE(15849), t24823, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t24824 = p_18122; ({ const Value t24825[] = {Value(9.0)}; invoke(t24824, NM(606), SITE(15850), t24825, uint32_t(1)); }); })});
(void)({ const Value t24826 = TX(1078); set(p_18122, NM(84), t24826, SITE(15851)); t24826; });
(void)(co_await Each{({ const Value t24827 = p_18122; ({ const Value t24828[] = {TX(1125), Value(7.0), made(SHAPE(182), {TX(1078)})}; invoke(t24827, NM(1140), SITE(15852), t24828, uint32_t(3)); }); })});
(void)({ const Value t24829 = ({ 0.0; undefined; }); set(p_18122, NM(84), t24829, SITE(15853)); t24829; });
(void)(co_await Each{({ const Value t24830 = c2_18120; ({ const Value t24831[] = {p_18122}; invoke(t24830, NM(1147), SITE(15854), t24831, uint32_t(1)); }); })});
(void)({ const Value t24832 = c2_18120; invoke(t24832, NM(1148), SITE(15855), nullptr, uint32_t(0)); });
(void)(co_await Each{({ const Value t24833 = S44_18116; ({ const Value t24834[] = {Value(1.4)}; invoke(t24833, NM(859), SITE(15856), t24834, uint32_t(1)); }); })});
(void)({ const Value t24835 = c2_18120; invoke(t24835, NM(1149), SITE(15857), nullptr, uint32_t(0)); });
}
}
co_return undefined;
}
Value w1628(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1628(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 66916
static Sleeper g1730(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S44_18349 = c[0]; 
Value a2_18350 = ({ const Value t26356 = S44_18349; ({ const Value t26357[] = {TX(1169), TX(13)}; invoke(t26356, NM(1138), SITE(16861), t26357, uint32_t(2)); }); }); Value b_18351 = ({ const Value t26358 = S44_18349; ({ const Value t26359[] = {({ const Value t26360 = S44_18349; ({ const Value t26361[] = {TX(1169), TX(1123)}; invoke(t26360, NM(1137), SITE(16862), t26361, uint32_t(2)); }); }), TX(9)}; invoke(t26358, NM(1138), SITE(16863), t26359, uint32_t(2)); }); }); Value d_18352 = (truthy(({ const Value t26365 = S44_18349; ({ const Value t26366[] = {Value(0.5)}; invoke(t26365, NM(124), SITE(16865), t26366, uint32_t(1)); }); })) ? ({ const Value t26362 = S44_18349; ({ const Value t26363[] = {({ const Value t26364[] = {S44_18349}; call(G.breed_2178, undefined, t26364, uint32_t(1)); }), a2_18350}; invoke(t26362, NM(1139), SITE(16864), t26363, uint32_t(2)); }); }) : null);
(void)(co_await Each{({ const Value t26367 = S44_18349; ({ const Value t26368[] = {({ const Value t26369 = a2_18350; ({ const Value t26370[] = {Value((num(get(S44_18349, NM(7), SITE(16866))) - 3.4)), get(S44_18349, NM(522), SITE(16867))}; invoke(t26369, NM(1136), SITE(16868), t26370, uint32_t(2)); }); }), ({ const Value t26371 = b_18351; ({ const Value t26372[] = {add(get(S44_18349, NM(7), SITE(16869)), Value(3.4)), get(S44_18349, NM(522), SITE(16870))}; invoke(t26371, NM(1136), SITE(16871), t26372, uint32_t(2)); }); })}; invoke(t26367, NM(292), SITE(16872), t26368, uint32_t(2)); }); })});
(void)({ const double t26373 = 1.0; set(a2_18350, NM(370), Value(t26373), SITE(16873)); t26373; });
(void)({ const double t26374 = (-1.0); set(b_18351, NM(370), Value(t26374), SITE(16874)); t26374; });
Value f3_18353 = ({ const Value t26375 = S44_18349; ({ const Value t26376[] = {TX(1675), add(get(a2_18350, NM(7), SITE(16875)), Value(0.4)), Value((num(get(S44_18349, NM(522), SITE(16876))) - 0.05)), made(SHAPE(8), {Value(1.1)})}; invoke(t26375, NM(411), SITE(16877), t26376, uint32_t(4)); }); });
if (truthy(d_18352)) {
(void)({ const bool t26377 = true; set(d_18352, NM(1141), Value(t26377), SITE(16878)); t26377; });
}
{ double i_18354 = 0.0;
for (; ({ double t26381 = i_18354; less(Value(t26381), ({ const Value t26379 = S44_18349; ({ const Value t26380[] = {Value(5.0), Value(7.0)}; invoke(t26379, NM(1137), SITE(16879), t26380, uint32_t(2)); }); }), 0); }); (i_18354 = (i_18354 + 1.0))) {
{
const Value t26382 = listOf((truthy(double(i32(i_18354) & i32(1.0))) ? listed({b_18351, a2_18350}) : listed({a2_18350, b_18351}))); Value p_18355 = element(t26382, 0.0); Value q2_18356 = element(t26382, 1.0); Value from4_18357 = ({ Value t26383 = get(p_18355, NM(7), SITE(16880)); add(t26383, Value((num(get(p_18355, NM(370), SITE(16881))) * 0.4))); }); Value to2_18358 = ({ Value t26384 = get(q2_18356, NM(7), SITE(16882)); add(t26384, Value((num(get(q2_18356, NM(370), SITE(16883))) * 0.4))); });
(void)({ const Value t26385 = S44_18349; ({ const Value t26386[] = {({ const Value t26387 = p_18355; ({ const Value t26388[] = {TX(1394), Value(1.3)}; invoke(t26387, NM(1140), SITE(16884), t26388, uint32_t(2)); }); })}; invoke(t26385, NM(453), SITE(16885), t26386, uint32_t(1)); }); });
(void)({ const Value t26389 = TX(1490); set(q2_18356, NM(361), t26389, SITE(16886)); t26389; });
(void)(co_await Each{({ const Value t26390 = S44_18349; ({ const Value t26391[] = {Value(1.0)}; invoke(t26390, NM(859), SITE(16887), t26391, uint32_t(1)); }); })});
double u_18359 = 0.0;
while ((u_18359 < 1.0)) {
{
(void)(u_18359 = Jmin(1.0, ({ double t26392 = u_18359; (t26392 + (num((co_await Rest{undefined})) / 1.1)); })));
(void)({ const Value t26394 = add(from4_18357, Value(({ double t26393 = (num(to2_18358) - num(from4_18357)); (t26393 * u_18359); }))); set(f3_18353, NM(7), t26394, SITE(16888)); t26394; });
(void)({ const double t26396 = (1.1 + (({ double t26395 = (1.5 * u_18359); (t26395 * (1.0 - u_18359)); }) * 2.0)); set(f3_18353, NM(145), Value(t26396), SITE(16889)); t26396; });
}
}
(void)({ const Value t26397 = TX(509); set(q2_18356, NM(361), t26397, SITE(16890)); t26397; });
if (truthy(d_18352)) {
{
(void)({ const Value t26398 = S44_18349; ({ const Value t26399[] = {({ const Value t26400 = d_18352; ({ const Value t26401[] = {Value((num(to2_18358) - (num(get(q2_18356, NM(370), SITE(16891))) * (-0.6)))), Value((num(get(S44_18349, NM(522), SITE(16892))) - 0.1)), made(SHAPE(271), {Value(4.0)})}; invoke(t26400, NM(1136), SITE(16893), t26401, uint32_t(3)); }); })}; invoke(t26398, NM(453), SITE(16894), t26399, uint32_t(1)); }); });
if (truthy(({ const Value t26402 = S44_18349; ({ const Value t26403[] = {Value(0.6)}; invoke(t26402, NM(124), SITE(16895), t26403, uint32_t(1)); }); }))) {
(void)({ const Value t26404[] = {S44_18349, d_18352, Value((-18.0))}; call(G.bark_2179, undefined, t26404, uint32_t(3)); });
}
}
}
(void)(co_await Each{({ const Value t26405 = S44_18349; ({ const Value t26406[] = {Value(0.6)}; invoke(t26405, NM(859), SITE(16896), t26406, uint32_t(1)); }); })});
}
} }
(void)({ const bool t26407 = true; set(f3_18353, NM(1144), Value(t26407), SITE(16897)); t26407; });
if (truthy(d_18352)) {
(void)({ const bool t26408 = false; set(d_18352, NM(1141), Value(t26408), SITE(16898)); t26408; });
}
(void)(co_await Each{({ const Value t26409 = S44_18349; ({ const Value t26410[] = {({ const Value t26411 = a2_18350; ({ const Value t26412[] = {Value((-1.0))}; invoke(t26411, NM(143), SITE(16899), t26412, uint32_t(1)); }); }), ({ const Value t26413 = b_18351; ({ const Value t26414[] = {Value(1.0)}; invoke(t26413, NM(143), SITE(16900), t26414, uint32_t(1)); }); })}; invoke(t26409, NM(292), SITE(16901), t26410, uint32_t(2)); }); })});
co_return undefined;
}
Value w1730(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1730(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 69244
Value w1862(const Call& c) { Globals& G = *now_; (void)c;     Value a2_18795 = c[0]; 
return ({ const Value t29110 = a2_18795; ({ const Value t29111[] = {Value(0.0), G.slow3_2187}; invoke(t29110, NM(143), SITE(18651), t29111, uint32_t(2)); }); });
}
// function 69305
static Sleeper g1872(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value S44_18805 = c.fn->held_()[0]; const Value i_18813 = c.fn->held_()[1]; const Value a2_18812 = c.fn->held_()[2]; const Value p_18811 = c.fn->held_()[3];  
(void)(co_await Each{({ const Value t29253 = S44_18805; ({ const Value t29254[] = {Value((num(i_18813) * 0.3))}; invoke(t29253, NM(859), SITE(18752), t29254, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t29255 = a2_18812; ({ const Value t29256[] = {p_18811, Value((4.2 - (num(i_18813) * 0.3))), made(SHAPE(273), {Value(1.0)})}; invoke(t29255, NM(1140), SITE(18753), t29256, uint32_t(3)); }); })});
co_return undefined;
}
Value w1872(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1872(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// foot 69535
Value f1909(Value a2_18899) { Globals& G = *now_; 
if (truthy(get(a2_18899, NM(1152), SITE(19068)))) {
return ({ const Value t29726 = ({ Value t29725 = G.THING_2201; element(t29725, get(a2_18899, NM(1152), SITE(19069))); }); truthy(t29726) ? t29726 : null; });
}
Value k_18900 = ({ const Value t29727 = get(a2_18899, NM(152), SITE(19070)); truthy(t29727) ? t29727 : Value(1.0); });
if (truthy(get(a2_18899, NM(1161), SITE(19071)))) {
{
Value B14_18901 = ({ Value t29728 = G.BEASTS_2038; element(t29728, get(a2_18899, NM(1161), SITE(19072))); }); double h4_18902 = (truthy(B14_18901) ? (num(({ const Value t29730 = get(B14_18901, NM(62), SITE(19073)); truthy(t29730) ? t29730 : ({ const Value t29729[] = {Value(0.2), Value((num(get(B14_18901, NM(227), SITE(19074))) * 0.62))}; call(G.max8_2196, undefined, t29729, uint32_t(2)); }); })) * num(k_18900)) : 0.3);
return listed({Value(h4_18902), ({ const Value t29731[] = {Value(0.1), Value((h4_18902 * 0.3))}; call(G.max8_2196, undefined, t29731, uint32_t(2)); })});
}
}
return (((equal(get(a2_18899, NM(361), SITE(19075)), TX(1672)) || equal(get(a2_18899, NM(698), SITE(19076)), TX(1672))) || equal(get(a2_18899, NM(361), SITE(19077)), TX(1083))) ? listed({Value((0.6 * num(k_18900))), Value(0.2)}) : listed({Value((0.22 * num(k_18900))), Value(0.16)}));
}
// fly 71435
Value f1940(Value K2_19098, Value g_19099) { Globals& G = *now_; 
const Value t30171 = K2_19098; needObject(t30171); Value c2_19100 = get(t30171, NM(186), SITE(19446)); Value PX_19101 = get(t30171, NM(523), SITE(19447)); Value PY_19102 = get(t30171, NM(524), SITE(19448)); Value css12_19103 = get(t30171, NM(479), SITE(19449)); Value mixc18_19104 = get(t30171, NM(480), SITE(19450)); Value L5_19105 = get(t30171, NM(207), SITE(19451)); Value f3_19106 = get(t30171, NM(116), SITE(19452)); Value dz_19107 = get(t30171, NM(517), SITE(19453)); Value time_19108 = get(t30171, NM(507), SITE(19454)); Value q2_19109 = get(g_19099, NM(1204), SITE(19455)); double m3_19110 = (num(f3_19106) / num(add(get(g_19099, NM(522), SITE(19456)), dz_19107))); double air_19111 = (1.0 - std::exp(({ double t30172 = ((-3.912) * num(get(g_19099, NM(522), SITE(19457)))); (t30172 / num(get(get(K2_19098, NM(504), SITE(19458)), NM(730), SITE(19459)))); }))); Value col_19112 = Value(function(w1941, "col", 1, {css12_19103, mixc18_19104, L5_19105, Value(air_19111)}, 2));
if (truthy(get(q2_19109, NM(1205), SITE(19460)))) {
{
{ double i_19117 = 0.0;
for (; ({ double t30174 = i_19117; less(Value(t30174), get(g_19099, NM(126), SITE(19461)), 0); }); (i_19117 = (i_19117 + 1.0))) {
{
Value a2_19118 = ({ Value t30175 = get(g_19099, NM(60), SITE(19462)); add(t30175, Value((i_19117 * 2.1))); }); Value x_19119 = ({ const Value t30176[] = {({ Value t30178 = f1942(i_19117, g_19099, q2_19109); add(t30178, Value(({ double t30177 = (std::cos(num(a2_19118)) * num(get(g_19099, NM(329), SITE(19463)))); (t30177 * num(get(g_19099, NM(186), SITE(19464)))); }))); }), get(g_19099, NM(522), SITE(19465))}; call(PX_19101, undefined, t30176, uint32_t(2)); }); Value y_19120 = ({ const Value t30179[] = {({ Value t30183 = get(g_19099, NM(552), SITE(19466)); add(t30183, Value((({ double t30182 = (num(({ const Value t30180[] = {get(g_19099, NM(80), SITE(19467)), Value(i_19117), Value(2.0)}; call(G.hash_268, undefined, t30180, uint32_t(3)); })) - 0.5); (t30182 * num(({ const Value t30181 = get(q2_19109, NM(697), SITE(19468)); truthy(t30181) ? t30181 : Value(0.0); }))); }) * 0.3))); }), get(g_19099, NM(522), SITE(19469))}; call(PY_19102, undefined, t30179, uint32_t(2)); }); Value dir_19121 = (less(get(g_19099, NM(186), SITE(19473)), Value(0.5), 1) ? Value(({ double t30184 = ((((-std::sin(num(a2_19118))) * num(get(g_19099, NM(412), SITE(19470)))) >= 0.0) ? 1.0 : (-1.0)); (t30184 * (less(get(g_19099, NM(370), SITE(19471)), Value(0.0), 1) ? 1.0 : 1.0)); })) : get(g_19099, NM(370), SITE(19472)));
(void)({ const Value t30185 = G.CRAFT_2244; const Value t30186 = element(t30185, get(q2_19109, NM(1205), SITE(19474))); ({ const Value t30187[] = {c2_19100, x_19119, y_19120, Value(m3_19110), dir_19121, made(SHAPE(372), {add(time_19108, Value(i_19117)), col_19112, ({ const Value t30188[] = {({ const Value t30189[] = {({ const Value t30190[] = {get(K2_19098, NM(49), SITE(19475)), listed({Value(233.0), Value(237.0), Value(239.0)}), Value(0.2)}; call(mixc18_19104, undefined, t30190, uint32_t(3)); }), get(L5_19105, NM(506), SITE(19476)), Value((air_19111 * 0.8))}; call(mixc18_19104, undefined, t30189, uint32_t(3)); }), Value(0.9)}; call(css12_19103, undefined, t30188, uint32_t(2)); }), get(L5_19105, NM(65), SITE(19477)), Value((num(get(g_19099, NM(186), SITE(19478))) * std::fabs(std::cos(num(a2_19118))))), ({ const Value t30191[] = {get(g_19099, NM(80), SITE(19479)), Value(i_19117), Value(3.0)}; call(G.hash_268, undefined, t30191, uint32_t(3)); }), css12_19103})}; call(t30186, t30185, t30187, uint32_t(6)); }); });
}
} }
return undefined;
}
}
(void)({ const Value t30192 = c2_19100; invoke(t30192, NM(119), SITE(19480), nullptr, uint32_t(0)); });
double R6_19114 = ({ double t30193 = (num(get(q2_19109, NM(61), SITE(19481))) * m3_19110); (t30193 * (less(get(g_19099, NM(522), SITE(19482)), Value(250.0), 1) ? 1.25 : 1.1)); });
{ double i_19122 = 0.0;
for (; ({ double t30195 = i_19122; less(Value(t30195), get(g_19099, NM(126), SITE(19483)), 0); }); (i_19122 = (i_19122 + 1.0))) {
{
Value x_19123 = undefined; Value y_19124 = undefined; double bank7_19125 = 0.0; Value way4_19126 = get(g_19099, NM(370), SITE(19484));
Value h1_19127 = ({ const Value t30196[] = {get(g_19099, NM(80), SITE(19485)), Value(i_19122)}; call(G.hash_268, undefined, t30196, uint32_t(2)); }); Value h22_19128 = ({ const Value t30197[] = {get(g_19099, NM(80), SITE(19486)), Value(i_19122), Value(2.0)}; call(G.hash_268, undefined, t30197, uint32_t(3)); }); Value t_19129 = ({ Value t30198 = get(g_19099, NM(174), SITE(19487)); add(t30198, Value((num(h22_19128) * 9.0))); });
if (truthy(({ const Value t30199 = get(q2_19109, NM(1055), SITE(19488)); truthy(t30199) ? t30199 : get(q2_19109, NM(49), SITE(19489)); }))) {
{
double e_19132 = double(i32((i_19122 + 1.0)) >> (u32(1.0) & 31)); double s2_19133 = (truthy(double(i32(i_19122) & i32(1.0))) ? 1.0 : (-1.0)); double far8_19134 = (truthy(get(q2_19109, NM(49), SITE(19490))) ? i_19122 : e_19132);
(void)(x_19123 = ({ const Value t30200[] = {Value(({ Value t30203 = get(g_19099, NM(481), SITE(19491)); (num(t30203) - ({ double t30202 = ({ double t30201 = ((num(get(g_19099, NM(370), SITE(19492))) * far8_19134) * 2.1); (t30201 * num(get(q2_19109, NM(61), SITE(19493)))); }); (t30202 * (truthy(get(q2_19109, NM(49), SITE(19494))) ? 1.3 : 1.25)); })); })), get(g_19099, NM(522), SITE(19495))}; call(PX_19101, undefined, t30200, uint32_t(2)); }));
(void)(y_19124 = ({ const Value t30204[] = {({ Value t30208 = get(g_19099, NM(552), SITE(19496)); add(t30208, Value((truthy(get(q2_19109, NM(49), SITE(19498))) ? (0.5 * std::sin(({ double t30205 = (num(time_19108) * 0.9); (t30205 - (i_19122 * 0.5)); }))) : ({ double t30207 = ((((s2_19133 * e_19132) * 0.42) * num(get(q2_19109, NM(61), SITE(19497)))) * 1.6); (t30207 + (0.25 * std::sin(({ double t30206 = (num(time_19108) * 0.8); (t30206 + i_19122); })))); })))); }), get(g_19099, NM(522), SITE(19499))}; call(PY_19102, undefined, t30204, uint32_t(2)); }));
}
} else {
if (truthy(get(q2_19109, NM(1207), SITE(19500)))) {
{
Value a2_19135 = ({ Value t30209 = get(g_19099, NM(60), SITE(19501)); add(t30209, Value((num(h1_19127) * 6.0))); });
(void)(x_19123 = ({ const Value t30210[] = {({ Value t30214 = ({ double t30212 = ({ Value t30211 = f1942(i_19122, g_19099, q2_19109); (num(t30211) * (less(get(g_19099, NM(126), SITE(19502)), Value(1.0), 1) ? 1.0 : 0.0)); }); add(Value(t30212), (less(get(g_19099, NM(126), SITE(19504)), Value(1.0), 1) ? Value(0.0) : get(g_19099, NM(481), SITE(19503)))); }); add(t30214, Value(({ double t30213 = (std::cos(num(a2_19135)) * num(get(g_19099, NM(329), SITE(19505)))); (t30213 * num(get(g_19099, NM(186), SITE(19506)))); }))); }), get(g_19099, NM(522), SITE(19507))}; call(PX_19101, undefined, t30210, uint32_t(2)); }));
(void)(y_19124 = ({ const Value t30215[] = {({ Value t30218 = ({ Value t30216 = get(g_19099, NM(552), SITE(19508)); add(t30216, Value((i_19122 * 5.0))); }); add(t30218, Value(({ double t30217 = ((std::sin(num(a2_19135)) * num(get(g_19099, NM(329), SITE(19509)))) * 0.16); (t30217 * num(get(g_19099, NM(186), SITE(19510)))); }))); }), get(g_19099, NM(522), SITE(19511))}; call(PY_19102, undefined, t30215, uint32_t(2)); }));
(void)(bank7_19125 = (((-std::sin(num(a2_19135))) * num(get(g_19099, NM(186), SITE(19512)))) * 0.9));
(void)(way4_19126 = ({ const Value t30219[] = {get(g_19099, NM(370), SITE(19513)), Value(({ const double t30220 = ((-std::sin(num(a2_19135))) * num(get(g_19099, NM(412), SITE(19514)))); truthy(t30220) ? t30220 : 0.01; })), get(g_19099, NM(186), SITE(19515))}; call(G.mix3_265, undefined, t30219, uint32_t(3)); }));
}
} else {
if (truthy(get(q2_19109, NM(551), SITE(19516)))) {
{
double a2_19136 = (num(h1_19127) * 6.28); double r4_19137 = ({ double t30221 = (std::sqrt(num(h22_19128)) * num(get(q2_19109, NM(697), SITE(19517)))); (t30221 * (1.0 + (0.3 * std::sin((num(get(g_19099, NM(174), SITE(19518))) * 0.5))))); });
(void)(x_19123 = ({ const Value t30222[] = {({ Value t30223 = get(g_19099, NM(481), SITE(19519)); add(t30223, Value(((std::cos((a2_19136 + (num(get(g_19099, NM(174), SITE(19520))) * 0.15))) * r4_19137) * 1.5))); }), get(g_19099, NM(522), SITE(19521))}; call(PX_19101, undefined, t30222, uint32_t(2)); }));
(void)(y_19124 = ({ const Value t30224[] = {({ Value t30228 = ({ Value t30225 = get(g_19099, NM(552), SITE(19522)); add(t30225, Value(((std::sin((a2_19136 + (num(get(g_19099, NM(174), SITE(19523))) * 0.15))) * r4_19137) * 0.35))); }); add(t30228, Value(({ Value t30227 = get(q2_19109, NM(793), SITE(19524)); (num(t30227) * std::sin(({ double t30226 = (num(get(g_19099, NM(174), SITE(19525))) * 0.6); (t30226 + ((std::cos((a2_19136 + (num(get(g_19099, NM(174), SITE(19526))) * 0.15))) * r4_19137) * 0.05)); }))); }))); }), get(g_19099, NM(522), SITE(19527))}; call(PY_19102, undefined, t30224, uint32_t(2)); }));
}
} else {
{
(void)(x_19123 = ({ const Value t30229[] = {({ Value t30230 = f1942(i_19122, g_19099, q2_19109); add(t30230, Value((3.0 * std::sin((num(t_19129) * 0.7))))); }), get(g_19099, NM(522), SITE(19528))}; call(PX_19101, undefined, t30229, uint32_t(2)); }));
(void)(y_19124 = ({ const Value t30231[] = {({ Value t30237 = ({ Value t30234 = get(g_19099, NM(552), SITE(19529)); add(t30234, Value((({ double t30233 = (num(({ const Value t30232[] = {get(g_19099, NM(80), SITE(19530)), Value(i_19122), Value(3.0)}; call(G.hash_268, undefined, t30232, uint32_t(3)); })) - 0.5); (t30233 * num(get(q2_19109, NM(697), SITE(19531)))); }) * 0.35))); }); add(t30237, Value(({ Value t30236 = get(q2_19109, NM(793), SITE(19532)); (num(t30236) * std::sin(((num(t_19129) * num(({ const Value t30235 = get(q2_19109, NM(610), SITE(19533)); truthy(t30235) ? t30235 : Value(0.5); }))) * 1.7))); }))); }), get(g_19099, NM(522), SITE(19534))}; call(PY_19102, undefined, t30231, uint32_t(2)); }));
(void)(bank7_19125 = (truthy(get(q2_19109, NM(610), SITE(19536))) ? (0.5 * std::cos(((num(t_19129) * num(get(q2_19109, NM(610), SITE(19535)))) * 1.7))) : 0.0));
}
}
}
}
Value beats2_19130 = (less(get(q2_19109, NM(1208), SITE(19540)), Value(1.0), 3) ? Value(0.0) : (less(get(q2_19109, NM(1208), SITE(19539)), Value(0.0), 2) ? Value(1.0) : ({ const Value t30238[] = {Value(std::sin(({ double t30239 = (num(t_19129) * 0.8); (t30239 + (num(h1_19127) * 6.0)); }))), Value(((num(get(q2_19109, NM(1208), SITE(19537))) * 2.0) - 1.18)), Value(((num(get(q2_19109, NM(1208), SITE(19538))) * 2.0) - 0.82))}; call(G.ease_267, undefined, t30238, uint32_t(3)); }))); bool glide2_19131 = less(beats2_19130, Value(0.5), 0);
if ((R6_19114 < 1.6)) {
{
(void)({ const Value t30240 = c2_19100; ({ const Value t30241[] = {Value((num(x_19123) - R6_19114)), Value(({ Value t30242 = y_19124; (num(t30242) - (glide2_19131 ? 0.0 : ((std::sin((num(t_19129) * num(get(q2_19109, NM(1054), SITE(19541))))) * R6_19114) * 0.5))); }))}; invoke(t30240, NM(326), SITE(19542), t30241, uint32_t(2)); }); });
(void)({ const Value t30243 = c2_19100; ({ const Value t30244[] = {x_19123, y_19124}; invoke(t30243, NM(276), SITE(19543), t30244, uint32_t(2)); }); });
(void)({ const Value t30245 = c2_19100; ({ const Value t30246[] = {add(x_19123, Value(R6_19114)), Value(({ Value t30247 = y_19124; (num(t30247) - (glide2_19131 ? 0.0 : ((std::sin((num(t_19129) * num(get(q2_19109, NM(1054), SITE(19544))))) * R6_19114) * 0.5))); }))}; invoke(t30245, NM(276), SITE(19545), t30246, uint32_t(2)); }); });
}
} else {
(void)({ Value t30249 = x_19123; Value t30250 = y_19124; double t30251 = (num(t_19129) * num(({ const Value t30248 = get(q2_19109, NM(1054), SITE(19546)); truthy(t30248) ? t30248 : Value(16.0); }))); double t30252 = bank7_19125; Value t30253 = get(q2_19109, NM(390), SITE(19547)); Value t30254 = way4_19126; f1177(c2_19100, t30249, t30250, Value(R6_19114), Value(t30251), beats2_19130, Value(t30252), t30253, t30254, get(q2_19109, NM(248), SITE(19548))); });
}
}
} }
(void)({ const Value t30256 = ({ const Value t30255 = f1941(get(q2_19109, NM(178), SITE(19549)), css12_19103, mixc18_19104, L5_19105, air_19111); set(c2_19100, NM(27), t30255, SITE(19550)); t30255; }); set(c2_19100, NM(289), t30256, SITE(19551)); t30256; });
if ((R6_19114 > 3.0)) {
(void)({ const Value t30257 = c2_19100; invoke(t30257, NM(204), SITE(19552), nullptr, uint32_t(0)); });
}
(void)({ const Value t30260 = ((R6_19114 > 3.0) ? ({ const Value t30258[] = {Value((R6_19114 * 0.09)), Value(0.7), Value(1.2)}; call(G.clamp4_264, undefined, t30258, uint32_t(3)); }) : ({ const Value t30259[] = {Value((R6_19114 * 0.2)), Value(0.8), Value(1.7)}; call(G.clamp4_264, undefined, t30259, uint32_t(3)); })); set(c2_19100, NM(290), t30260, SITE(19553)); t30260; });
(void)({ const Value t30262 = ({ const Value t30261 = TX(225); set(c2_19100, NM(303), t30261, SITE(19554)); t30261; }); set(c2_19100, NM(325), t30262, SITE(19555)); t30262; });
(void)({ const Value t30263 = c2_19100; invoke(t30263, NM(291), SITE(19556), nullptr, uint32_t(0)); });
(void)({ const Value t30264 = TX(241); set(c2_19100, NM(325), t30264, SITE(19557)); t30264; });
(void)({ const Value t30265 = TX(1792); set(c2_19100, NM(303), t30265, SITE(19558)); t30265; });
return undefined;
}
// find2 75826
Value f2038(double a2_20431, double b_20432, Value world_20425, double day17_20426, double el2_20427) { 
if ((({ double t32718 = f2037(a2_20431, world_20425, day17_20426, el2_20427); (t32718 * f2037(b_20432, world_20425, day17_20426, el2_20427)); }) > 0.0)) {
return null;
}
bool up6_20433 = (f2037(b_20432, world_20425, day17_20426, el2_20427) > 0.0);
{ double i_20434 = 0.0;
for (; (i_20434 < 24.0); (i_20434 = (i_20434 + 1.0))) {
{
double m3_20435 = (({ double t32720 = a2_20431; (t32720 + b_20432); }) / 2.0);
if (((f2037(m3_20435, world_20425, day17_20426, el2_20427) > 0.0) == up6_20433)) {
(void)(b_20432 = m3_20435);
} else {
(void)(a2_20431 = m3_20435);
}
}
} }
return Value((({ double t32721 = a2_20431; (t32721 + b_20432); }) / 2.0));
}
// function 79647
Value w2126(const Call& c) { (void)c;   const Value o_20929 = c.fn->held_()[0]; const Value c2_20930 = c.fn->held_()[1];  Value p_21063 = c[0]; Value x_21064 = c[1]; Value y_21065 = c[2]; Value k_21066 = c[3]; 
if ((equal(get(p_21063, NM(152), SITE(21823)), TX(85)) || equal(get(p_21063, NM(152), SITE(21824)), TX(86)))) {
(void)f2125(p_21063, x_21064, y_21065, k_21066, false, o_20929, c2_20930);
}
return undefined;
}
// strong 80266
double f2170(Value p_21352) { 
return (0.36 + (0.64 * num(p_21352)));
}
// one11 80498
Value f2231(Value X0_21550, Value X1_21551, Value z0_21552, Value z1_21553, Value c2_21541, Value PX_21542, Value PY_21543, Value H7_21548) { 
(void)({ const Value t34778 = c2_21541; ({ const Value t34779[] = {({ const Value t34780[] = {X0_21550, z0_21552}; call(PX_21542, undefined, t34780, uint32_t(2)); }), ({ const Value t34781[] = {({ const Value t34782[] = {X0_21550}; call(H7_21548, undefined, t34782, uint32_t(1)); }), z0_21552}; call(PY_21543, undefined, t34781, uint32_t(2)); })}; invoke(t34778, NM(326), SITE(22412), t34779, uint32_t(2)); }); });
(void)({ const Value t34783 = c2_21541; ({ const Value t34784[] = {({ const Value t34785[] = {X1_21551, z0_21552}; call(PX_21542, undefined, t34785, uint32_t(2)); }), ({ const Value t34786[] = {({ const Value t34787[] = {X1_21551}; call(H7_21548, undefined, t34787, uint32_t(1)); }), z0_21552}; call(PY_21543, undefined, t34786, uint32_t(2)); })}; invoke(t34783, NM(276), SITE(22413), t34784, uint32_t(2)); }); });
(void)({ const Value t34788 = c2_21541; ({ const Value t34789[] = {({ const Value t34790[] = {X1_21551, z1_21553}; call(PX_21542, undefined, t34790, uint32_t(2)); }), ({ const Value t34791[] = {({ const Value t34792[] = {X1_21551}; call(H7_21548, undefined, t34792, uint32_t(1)); }), z1_21553}; call(PY_21543, undefined, t34791, uint32_t(2)); })}; invoke(t34788, NM(276), SITE(22414), t34789, uint32_t(2)); }); });
(void)({ const Value t34793 = c2_21541; ({ const Value t34794[] = {({ const Value t34795[] = {X0_21550, z1_21553}; call(PX_21542, undefined, t34795, uint32_t(2)); }), ({ const Value t34796[] = {({ const Value t34797[] = {X0_21550}; call(H7_21548, undefined, t34797, uint32_t(1)); }), z1_21553}; call(PY_21543, undefined, t34796, uint32_t(2)); })}; invoke(t34793, NM(276), SITE(22415), t34794, uint32_t(2)); }); });
(void)({ const Value t34798 = c2_21541; invoke(t34798, NM(277), SITE(22416), nullptr, uint32_t(0)); });
return undefined;
}
// mean 80977
Value f2245(double ve_21866) { Globals& G = *now_; 
double l_21867 = 0.0; double a2_21868 = 0.0; double b_21869 = 0.0;
{ double k_21870 = 0.0;
for (; (k_21870 < 9.0); (k_21870 = (k_21870 + 1.0))) {
{
Value p_21871 = f2244((({ double t35499 = Jround(({ double t35498 = ((k_21870 + 0.5) / 9.0); (t35498 * (G.TX_2609 - 1.0)); })); (t35499 * num(G.NV_2583)); }) * 3.0), Value(ve_21866), undefined);
(void)(l_21867 = ({ double t35500 = l_21867; (t35500 + (num(element(p_21871, 0.0)) / 9.0)); }));
(void)(a2_21868 = ({ double t35501 = a2_21868; (t35501 + (num(element(p_21871, 1.0)) / 9.0)); }));
(void)(b_21869 = ({ double t35502 = b_21869; (t35502 + (num(element(p_21871, 2.0)) / 9.0)); }));
}
} }
return listed({Value(l_21867), Value(a2_21868), Value(b_21869)});
}
// function 84043
Value w2385(const Call& c) { (void)c;   Box* c2_22179 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return ({ const Value t39177 = c2_22179->v; invoke(t39177, NM(204), SITE(24903), nullptr, uint32_t(0)); });
}
// function 84473
Value w2424(const Call& c) { (void)c;   const double k2_23587 = num(c.fn->held_()[0]);  Value w2_23588 = c[0]; Value T7_23589 = c[1]; 
return (less(T7_23589, Value(72.0), 0) ? element(get(w2_23588, NM(66), SITE(25325)), k2_23587) : element(({ const Value t39849 = w2_23588; Value t39848 = get(t39849, NM(99), SITE(25326)); if (!truthy(t39848)) { t39848 = listed({({ Arr* t39850 = array(2); spread(t39850, element(get(w2_23588, NM(66), SITE(25328)), 0.0)); spread(t39850, element(get(w2_23588, NM(67), SITE(25329)), 0.0)); Value{t39850}; }), ({ Arr* t39851 = array(2); spread(t39851, element(get(w2_23588, NM(66), SITE(25330)), 1.0)); spread(t39851, element(get(w2_23588, NM(67), SITE(25331)), 1.0)); Value{t39851}; })}); set(t39849, NM(99), t39848, SITE(25327)); } t39848; }), k2_23587));
}
// dim15 85321
Value f2469(Value q2_23987, Value a2_23988, Box* tone3_22280, Value z_23978, Box* L5_22237, Box* ground9_22273, Box* airy2_22278, Value st6_22182, Box* here3_22207) { Globals& G = *now_; if (missing(a2_23988)) a2_23988 = Value(0.0); 
return ({ const Value t41181[] = {({ const Value t41182[] = {({ const Value t41183[] = {f2611(z_23978, ({ const Value t41184 = L5_22237->v; ({ const Value t41185[] = {({ const Value t41186[] = {q2_23987}; call(G.hex5_2577, undefined, t41186, uint32_t(1)); })}; invoke(t41184, NM(193), SITE(26117), t41185, uint32_t(1)); }); }), ground9_22273, L5_22237, airy2_22278, st6_22182, here3_22207), get(L5_22237->v, NM(104), SITE(26118)), Value((0.35 * num(get(L5_22237->v, NM(65), SITE(26119)))))}; call(G.mixc3_2579, undefined, t41183, uint32_t(3)); }), G.BLACK8_2658, a2_23988}; call(G.mixc3_2579, undefined, t41182, uint32_t(3)); })}; call(G.css2_2578, undefined, t41181, uint32_t(1)); });
}
Value w2469(const Call& c) { (void)c; Box* tone3_22280 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value z_23978 = c.fn->held_()[1]; Box* L5_22237 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* ground9_22273 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* airy2_22278 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const Value st6_22182 = c.fn->held_()[5]; Box* here3_22207 = reinterpret_cast<Box*>(c.fn->held_()[6].b); return Value(f2469(c[0], c[1], tone3_22280, z_23978, L5_22237, ground9_22273, airy2_22278, st6_22182, here3_22207)); }
// function 85850
Value w2511(const Call& c) { (void)c;   Box* X0_22315 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* X1_22316 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* PX_22215 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* PY_22216 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value world_22181 = c.fn->held_()[4]; Box* carX_22210 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* s2_22202 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* f3_22200 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* dz_22192 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* yh_22212 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* H0_22209 = reinterpret_cast<Box*>(c.fn->held_()[10].b);  Value t_24218 = c[0]; 
return f2513(t_24218, X0_22315, X1_22316, PX_22215, PY_22216, world_22181, carX_22210, s2_22202, f3_22200, dz_22192, yh_22212, H0_22209);
}
// picnic2 86251
Value f2538(double x_24435, Value y_24436, Value a2_24437, Box* c2_22179) { Globals& G = *now_; 
(void)({ Value t42336 = c2_22179->v; ({ const Value t42335 = ({ const Value t42334[] = {G.WHITE10_2655, a2_24437}; call(G.css2_2578, undefined, t42334, uint32_t(2)); }); set(t42336, NM(289), t42335, SITE(26790)); t42335; }); });
(void)({ const double t42337 = 1.2; set(c2_22179->v, NM(290), Value(t42337), SITE(26791)); t42337; });
(void)({ const Value t42338 = c2_22179->v; invoke(t42338, NM(119), SITE(26792), nullptr, uint32_t(0)); });
(void)({ const Value t42339 = c2_22179->v; ({ const Value t42340[] = {Value((x_24435 - 4.0)), Value((num(y_24436) - 2.0))}; invoke(t42339, NM(326), SITE(26793), t42340, uint32_t(2)); }); });
(void)({ const Value t42341 = c2_22179->v; ({ const Value t42342[] = {Value((x_24435 + 4.0)), Value((num(y_24436) - 2.0))}; invoke(t42341, NM(276), SITE(26794), t42342, uint32_t(2)); }); });
(void)({ const Value t42343 = c2_22179->v; ({ const Value t42344[] = {Value((x_24435 - 6.0)), add(y_24436, Value(1.4))}; invoke(t42343, NM(326), SITE(26795), t42344, uint32_t(2)); }); });
(void)({ const Value t42345 = c2_22179->v; ({ const Value t42346[] = {Value((x_24435 + 6.0)), add(y_24436, Value(1.4))}; invoke(t42345, NM(276), SITE(26796), t42346, uint32_t(2)); }); });
(void)({ const Value t42347 = c2_22179->v; ({ const Value t42348[] = {Value((x_24435 - 2.4)), Value((num(y_24436) - 2.0))}; invoke(t42347, NM(326), SITE(26797), t42348, uint32_t(2)); }); });
(void)({ const Value t42349 = c2_22179->v; ({ const Value t42350[] = {Value((x_24435 - 4.4)), add(y_24436, Value(5.0))}; invoke(t42349, NM(276), SITE(26798), t42350, uint32_t(2)); }); });
(void)({ const Value t42351 = c2_22179->v; ({ const Value t42352[] = {Value((x_24435 + 2.4)), Value((num(y_24436) - 2.0))}; invoke(t42351, NM(326), SITE(26799), t42352, uint32_t(2)); }); });
(void)({ const Value t42353 = c2_22179->v; ({ const Value t42354[] = {Value((x_24435 + 4.4)), add(y_24436, Value(5.0))}; invoke(t42353, NM(276), SITE(26800), t42354, uint32_t(2)); }); });
(void)({ const Value t42355 = c2_22179->v; invoke(t42355, NM(291), SITE(26801), nullptr, uint32_t(0)); });
return undefined;
}
// function 86368
Value w2548(const Call& c) { (void)c;   Box* o_24500 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value z_24501 = c.fn->held_()[1]; const Value H7_24502 = c.fn->held_()[2]; const Value beam2_24503 = c.fn->held_()[3]; Box* f3_22200 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* dz_22192 = reinterpret_cast<Box*>(c.fn->held_()[5].b); const Value world_22181 = c.fn->held_()[6]; Box* tone3_22280 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* L5_22237 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* airy2_22278 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* pale2_22275 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* time_22194 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* c2_22179 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* PX_22215 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* PY_22216 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* mo_22186 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* need3_22245 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* LIT6_22322 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* near14_22331 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* carX_22210 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* s2_22202 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* yh_22212 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* H0_22209 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* facing_22224 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* sunX_22221 = reinterpret_cast<Box*>(c.fn->held_()[24].b); Box* w_22184 = reinterpret_cast<Box*>(c.fn->held_()[25].b); const Value st6_22182 = c.fn->held_()[26]; Box* keep4_22291 = reinterpret_cast<Box*>(c.fn->held_()[27].b); Box* big4_22284 = reinterpret_cast<Box*>(c.fn->held_()[28].b); Box* turn8_22196 = reinterpret_cast<Box*>(c.fn->held_()[29].b); Box* view10_22217 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* along4_22411 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* inTunnel_22297 = reinterpret_cast<Box*>(c.fn->held_()[32].b); const Value box11_22180 = c.fn->held_()[33]; Box* right3_22214 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* land3_22197 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* v_22189 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* vel_22188 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* k_22199 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* bot_22213 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* X0_22315 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* X1_22316 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* line10_22276 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* white2_22231 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* here3_22207 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* here__22235 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* sky3_22218 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* lamps4_22250 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* lampK_22247 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* glare2_22254 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* thick_22256 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* win3_22259 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* hour_22255 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* dew_22283 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* doy_22226 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* sunEl_22219 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* bare6_22228 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* autumn2_22227 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* snow2_22229 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* ra_22232 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* rb_22233 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* rt_22234 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* RG_22193 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* now5_22262 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* own9_22187 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* len3_22198 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* water5_22296 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* seaNow_22305 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* FARS2_22310 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* motor_22311 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* across4_22363 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* frost_22270 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* dry6_22271 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* ground9_22273 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* rock3_22274 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* smear_22281 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* ride6_22450 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* veh_22452 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* folk4_22404 = reinterpret_cast<Box*>(c.fn->held_()[78].b); Box* lives_22400 = reinterpret_cast<Box*>(c.fn->held_()[79].b); Box* herd_22408 = reinterpret_cast<Box*>(c.fn->held_()[80].b); Box* animal_22406 = reinterpret_cast<Box*>(c.fn->held_()[81].b); Box* stroll2_22405 = reinterpret_cast<Box*>(c.fn->held_()[82].b); Box* looks_22403 = reinterpret_cast<Box*>(c.fn->held_()[83].b); Box* dust2_22409 = reinterpret_cast<Box*>(c.fn->held_()[84].b); Box* blinkOn_22410 = reinterpret_cast<Box*>(c.fn->held_()[85].b); Box* headlamp_22454 = reinterpret_cast<Box*>(c.fn->held_()[86].b); Box* clearOf_22338 = reinterpret_cast<Box*>(c.fn->held_()[87].b); Box* kit__22287 = reinterpret_cast<Box*>(c.fn->held_()[88].b);   
return f2549(o_24500->v, z_24501, H7_24502, beam2_24503, f3_22200, dz_22192, world_22181, tone3_22280, L5_22237, airy2_22278, pale2_22275, time_22194, c2_22179, PX_22215, PY_22216, mo_22186, need3_22245, LIT6_22322, near14_22331, carX_22210, s2_22202, yh_22212, H0_22209, facing_22224, sunX_22221, w_22184, st6_22182, keep4_22291, big4_22284, turn8_22196, view10_22217, along4_22411, inTunnel_22297, box11_22180, right3_22214, land3_22197, v_22189, vel_22188, k_22199, bot_22213, X0_22315, X1_22316, line10_22276, white2_22231, here3_22207, here__22235, sky3_22218, lamps4_22250, lampK_22247, glare2_22254, thick_22256, win3_22259, hour_22255, dew_22283, doy_22226, sunEl_22219, bare6_22228, autumn2_22227, snow2_22229, ra_22232, rb_22233, rt_22234, RG_22193, now5_22262, own9_22187, len3_22198, water5_22296, seaNow_22305, FARS2_22310, motor_22311, across4_22363, frost_22270, dry6_22271, ground9_22273, rock3_22274, smear_22281, ride6_22450, veh_22452, folk4_22404, lives_22400, herd_22408, animal_22406, stroll2_22405, looks_22403, dust2_22409, blinkOn_22410, headlamp_22454, clearOf_22338, kit__22287);
}
// line10 86958
Value f2724(Value l_25377, Value c2_25358, Value x_25362, double a2_25367, Value b_25368, Value w_25364, double base11_25383, Box* lo_25378, double span7_25382, Value h4_25365, Value air_25380) { 
return ({ const Value t44135 = l_25377; ({ const Value t44136[] = {Value(function(w2725, "", 2, {c2_25358, x_25362, Value(a2_25367), b_25368, w_25364, Value(base11_25383), Value(reinterpret_cast<uint64_t>(lo_25378), 0), Value(span7_25382), h4_25365, air_25380}, 2))}; invoke(t44135, NM(21), SITE(27981), t44136, uint32_t(1)); }); });
}
// function 91946
Value w2846(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_26129 = c.fn->held_()[0]; const Value x02_26121 = c.fn->held_()[1]; const Value SP_26123 = c.fn->held_()[2]; const Value Y_26124 = c.fn->held_()[3]; const Value K2_26117 = c.fn->held_()[4]; const Value bands_26126 = c.fn->held_()[5]; const Value z_26118 = c.fn->held_()[6]; const double wave2_26128 = num(c.fn->held_()[7]); const double m3_26133 = num(c.fn->held_()[8]); const Value sd_26131 = c.fn->held_()[9]; const Value i0_26119 = c.fn->held_()[10]; const Value dx_26122 = c.fn->held_()[11]; const Value css12_26130 = c.fn->held_()[12]; const double al_26127 = num(c.fn->held_()[13]);  Value a2_26135 = c[0]; Value b_26136 = c[1]; 
(void)({ const Value t45609 = c2_26129; invoke(t45609, NM(35), SITE(28902), nullptr, uint32_t(0)); });
(void)({ const Value t45610 = c2_26129; invoke(t45610, NM(119), SITE(28903), nullptr, uint32_t(0)); });
(void)({ const Value t45611 = c2_26129; ({ const Value t45612[] = {add(x02_26121, Value((num(a2_26135) * num(SP_26123)))), element(Y_26124, a2_26135)}; invoke(t45611, NM(326), SITE(28904), t45612, uint32_t(2)); }); });
{ Value i_26137 = add(a2_26135, Value(1.0));
for (; less(i_26137, b_26136, 2); (i_26137 = Value((num(i_26137) + 1.0)))) {
(void)({ const Value t45614 = c2_26129; ({ const Value t45615[] = {add(x02_26121, Value((num(i_26137) * num(SP_26123)))), element(Y_26124, i_26137)}; invoke(t45614, NM(276), SITE(28905), t45615, uint32_t(2)); }); });
} }
(void)({ const Value t45616 = c2_26129; ({ const Value t45617[] = {add(x02_26121, Value((num(b_26136) * num(SP_26123)))), add(get(K2_26117, NM(521), SITE(28906)), Value(4.0))}; invoke(t45616, NM(276), SITE(28907), t45617, uint32_t(2)); }); });
(void)({ const Value t45618 = c2_26129; ({ const Value t45619[] = {add(x02_26121, Value((num(a2_26135) * num(SP_26123)))), add(get(K2_26117, NM(521), SITE(28908)), Value(4.0))}; invoke(t45618, NM(276), SITE(28909), t45619, uint32_t(2)); }); });
(void)({ const Value t45620 = c2_26129; invoke(t45620, NM(277), SITE(28910), nullptr, uint32_t(0)); });
(void)({ const Value t45621 = c2_26129; invoke(t45621, NM(121), SITE(28911), nullptr, uint32_t(0)); });
for (Walk t45622(bands_26126); t45622.next();) { const Value t45623 = listOf(t45622.now()); Value h0_26138 = element(t45623, 0.0); Value h1_26139 = element(t45623, 1.0); Value q2_26140 = element(t45623, 2.0); Value key7_26141 = element(t45623, 3.0);
{
Value y02_26142 = ({ const Value t45624 = K2_26117; ({ const Value t45625[] = {h0_26138, z_26118}; invoke(t45624, NM(524), SITE(28912), t45625, uint32_t(2)); }); }); Value y12_26143 = ({ const Value t45626 = K2_26117; ({ const Value t45627[] = {h1_26139, z_26118}; invoke(t45626, NM(524), SITE(28913), t45627, uint32_t(2)); }); });
if (((((num(y02_26142) - num(y12_26143)) < 0.5) || less(y12_26143, get(K2_26117, NM(521), SITE(28914)), 1)) || less(y02_26142, Value((num(get(K2_26117, NM(872), SITE(28915))) - 260.0)), 0))) {
continue;
}
(void)({ const Value t45628 = c2_26129; invoke(t45628, NM(119), SITE(28916), nullptr, uint32_t(0)); });
double st6_26144 = 3.0;
{ Value i_26145 = a2_26135;
for (; ({ Value t45630 = i_26145; less(t45630, add(b_26136, Value(st6_26144)), 2); }); (void)(i_26145 = add(i_26145, Value(st6_26144)))) {
{
double e_26146 = Jmin(num(i_26145), num(b_26136));
(void)({ const Value t45631 = c2_26129; ({ const Value t45632[] = {add(x02_26121, Value((e_26146 * num(SP_26123)))), add(y12_26143, Value((((wave2_26128 * m3_26133) * 3.0) * num(({ const Value t45633[] = {sd_26131, add(Value(1780.0), key7_26141), Value(({ double t45634 = (num(add(i0_26119, Value(e_26146))) * num(dx_26122)); (t45634 / ((num(z_26118) * 0.1) + 20.0)); }))}; call(G.noise_269, undefined, t45633, uint32_t(3)); })))))}; invoke(t45631, NM(276), SITE(28917), t45632, uint32_t(2)); }); });
}
} }
{ Value i_26147 = b_26136;
for (; ({ Value t45636 = i_26147; less(t45636, Value((num(a2_26135) - st6_26144)), 3); }); (void)(i_26147 = Value((num(i_26147) - st6_26144)))) {
{
double e_26148 = Jmax(num(i_26147), num(a2_26135));
(void)({ const Value t45637 = c2_26129; ({ const Value t45638[] = {add(x02_26121, Value((e_26148 * num(SP_26123)))), add(y02_26142, Value((((wave2_26128 * m3_26133) * 3.0) * num(({ const Value t45639[] = {sd_26131, add(Value(1781.0), key7_26141), Value(({ double t45640 = (num(add(i0_26119, Value(e_26148))) * num(dx_26122)); (t45640 / ((num(z_26118) * 0.1) + 20.0)); }))}; call(G.noise_269, undefined, t45639, uint32_t(3)); })))))}; invoke(t45637, NM(276), SITE(28918), t45638, uint32_t(2)); }); });
}
} }
(void)({ const Value t45641 = c2_26129; invoke(t45641, NM(277), SITE(28919), nullptr, uint32_t(0)); });
(void)({ const Value t45649 = ({ const Value t45642[] = {({ const Value t45643 = K2_26117; ({ const Value t45644[] = {z_26118, ({ const Value t45645 = K2_26117; ({ const Value t45646[] = {({ const Value t45647 = get(K2_26117, NM(207), SITE(28920)); ({ const Value t45648[] = {q2_26140}; invoke(t45647, NM(193), SITE(28921), t45648, uint32_t(1)); }); }), Value(0.8)}; invoke(t45645, NM(512), SITE(28922), t45646, uint32_t(2)); }); })}; invoke(t45643, NM(372), SITE(28923), t45644, uint32_t(2)); }); }), Value(al_26127)}; call(css12_26130, undefined, t45642, uint32_t(2)); }); set(c2_26129, NM(27), t45649, SITE(28924)); t45649; });
(void)({ const Value t45650 = c2_26129; invoke(t45650, NM(204), SITE(28925), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t45651 = c2_26129; invoke(t45651, NM(40), SITE(28926), nullptr, uint32_t(0)); });
return undefined;
}
// function 91986
Value w2850(const Call& c) { (void)c;   const Value c2_26150 = c.fn->held_()[0];  const Value t45718 = listOf(c[0]); Value x_26166 = element(t45718, 0.0); Value y_26167 = element(t45718, 1.0); Value e_26168 = c[1]; 
return ({ const Value t45719 = c2_26150; const Value t45720 = element(t45719, (truthy(e_26168) ? TX(257) : TX(258))); ({ const Value t45721[] = {x_26166, y_26167}; call(t45720, t45719, t45721, uint32_t(2)); }); });
}
// function 92440
Value w2900(const Call& c) { Globals& G = *now_; (void)c;   const Value W9_26527 = c.fn->held_()[0]; const Value H7_26528 = c.fn->held_()[1]; const double s2_26529 = num(c.fn->held_()[2]);  Value K3_26535 = c[0]; Value P16_26536 = c[1]; 
Value L5_26537 = get(K3_26535, NM(207), SITE(29347)); Value c2_26538 = get(K3_26535, NM(186), SITE(29348)); double a3_26539 = (num(W9_26527) * 0.1); double w2_26540 = (num(W9_26527) * 0.56); double b_26541 = 3.0; double h4_26542 = (num(H7_26528) - 1.0); Value C7_26543 = ({ const Value t46318[] = {K3_26535, Value(Jmod(s2_26529, 13.0)), Value(9.0)}; call(G.hue2_2936, undefined, t46318, uint32_t(3)); }); Value D11_26544 = ({ const Value t46319[] = {K3_26535, Value(Jmod((s2_26529 + 5.0), 13.0)), Value(7.0)}; call(G.hue2_2936, undefined, t46319, uint32_t(3)); }); double lum2_26545 = (0.3 + (0.7 * num(get(L5_26537, NM(65), SITE(29349)))));
(void)({ const Value t46320 = P16_26536; ({ const Value t46321[] = {Value(a3_26539), Value(b_26541), Value(w2_26540), Value(h4_26542), listed({Value(34.0), Value(34.0), Value(44.0)})}; invoke(t46320, NM(488), SITE(29350), t46321, uint32_t(5)); }); });
(void)({ const Value t46322 = c2_26538; invoke(t46322, NM(35), SITE(29351), nullptr, uint32_t(0)); });
(void)({ const Value t46323 = P16_26536; ({ const Value t46324[] = {listed({listed({Value((a3_26539 + 0.4)), Value((b_26541 + 0.4))}), listed({Value(((a3_26539 + w2_26540) - 0.4)), Value((b_26541 + 0.4))}), listed({Value(((a3_26539 + w2_26540) - 0.4)), Value(((b_26541 + h4_26542) - 0.4))}), listed({Value((a3_26539 + 0.4)), Value(((b_26541 + h4_26542) - 0.4))})})}; invoke(t46323, NM(314), SITE(29352), t46324, uint32_t(1)); }); });
(void)({ const Value t46325 = c2_26538; invoke(t46325, NM(121), SITE(29353), nullptr, uint32_t(0)); });
{ double e_26546 = 0.0;
for (; (e_26546 < 5.0); (e_26546 = (e_26546 + 1.0))) {
{
double u_26547 = (0.5 + (0.5 * std::sin(({ double t46328 = (({ Value t46327 = get(K3_26535, NM(507), SITE(29354)); (num(t46327) * (0.23 + (0.05 * e_26546))); }) + s2_26529); (t46328 + (e_26546 * 1.9)); })))); double v_26548 = (0.5 + (0.5 * std::sin((({ double t46329 = (num(get(K3_26535, NM(507), SITE(29355))) * 0.19); (t46329 + (e_26546 * 2.3)); }) + s2_26529)))); double R6_26549 = (h4_26542 * (0.5 + (0.16 * e_26546))); Value g_26550 = ({ const Value t46330 = c2_26538; ({ const Value t46331[] = {({ const Value t46332 = P16_26536; ({ const Value t46333[] = {Value((a3_26539 + (w2_26540 * u_26547)))}; invoke(t46332, NM(481), SITE(29356), t46333, uint32_t(1)); }); }), ({ const Value t46334 = P16_26536; ({ const Value t46335[] = {Value((b_26541 + (h4_26542 * v_26548)))}; invoke(t46334, NM(485), SITE(29357), t46335, uint32_t(1)); }); }), Value(0.0), ({ const Value t46336 = P16_26536; ({ const Value t46337[] = {Value((a3_26539 + (w2_26540 * u_26547)))}; invoke(t46336, NM(481), SITE(29358), t46337, uint32_t(1)); }); }), ({ const Value t46338 = P16_26536; ({ const Value t46339[] = {Value((b_26541 + (h4_26542 * v_26548)))}; invoke(t46338, NM(485), SITE(29359), t46339, uint32_t(1)); }); }), Value((R6_26549 * num(get(P16_26536, NM(302), SITE(29360)))))}; invoke(t46330, NM(44), SITE(29361), t46331, uint32_t(6)); }); });
(void)({ const Value t46340 = g_26550; ({ const Value t46341[] = {Value(0.0), ({ const Value t46342 = K3_26535; ({ const Value t46343[] = {(truthy(double(i32(e_26546) & i32(1.0))) ? C7_26543 : D11_26544), Value((0.8 * lum2_26545))}; invoke(t46342, NM(479), SITE(29362), t46343, uint32_t(2)); }); })}; invoke(t46340, NM(45), SITE(29363), t46341, uint32_t(2)); }); });
(void)({ const Value t46344 = g_26550; ({ const Value t46345[] = {Value(1.0), ({ const Value t46346 = K3_26535; ({ const Value t46347[] = {(truthy(double(i32(e_26546) & i32(1.0))) ? C7_26543 : D11_26544), Value(0.0)}; invoke(t46346, NM(479), SITE(29364), t46347, uint32_t(2)); }); })}; invoke(t46344, NM(45), SITE(29365), t46345, uint32_t(2)); }); });
(void)({ const Value t46348 = g_26550; set(c2_26538, NM(27), t46348, SITE(29366)); t46348; });
(void)({ const Value t46349 = c2_26538; ({ const Value t46350[] = {({ const Value t46351 = P16_26536; ({ const Value t46352[] = {Value(a3_26539)}; invoke(t46351, NM(481), SITE(29367), t46352, uint32_t(1)); }); }), ({ const Value t46353 = P16_26536; ({ const Value t46354[] = {Value((b_26541 + h4_26542))}; invoke(t46353, NM(485), SITE(29368), t46354, uint32_t(1)); }); }), Value((w2_26540 * num(get(P16_26536, NM(302), SITE(29369))))), Value((h4_26542 * num(get(P16_26536, NM(302), SITE(29370)))))}; invoke(t46349, NM(46), SITE(29371), t46350, uint32_t(4)); }); });
}
} }
(void)({ const Value t46355 = P16_26536; ({ const Value t46356[] = {element(listed({TX(2116), TX(2117), TX(2118), TX(2119), TX(2120), TX(2121)}), Jmod(s2_26529, 6.0)), Value((a3_26539 + (w2_26540 / 2.0))), Value((b_26541 + (h4_26542 * 0.34))), Value(Jmin((h4_26542 * 0.44), (w2_26540 / 6.0))), listed({Value(250.0), Value(246.0), Value(236.0)}), TX(11), Value(0.92)}; invoke(t46355, NM(39), SITE(29372), t46356, uint32_t(7)); }); });
(void)({ const Value t46357 = c2_26538; invoke(t46357, NM(40), SITE(29373), nullptr, uint32_t(0)); });
if (less(get(L5_26537, NM(65), SITE(29374)), Value(0.02), 1)) {
(void)({ const Value t46358[] = {K3_26535, ({ const Value t46359 = P16_26536; ({ const Value t46360[] = {Value((a3_26539 + (w2_26540 / 2.0)))}; invoke(t46359, NM(481), SITE(29375), t46360, uint32_t(1)); }); }), ({ const Value t46361 = P16_26536; ({ const Value t46362[] = {Value((b_26541 + (h4_26542 / 2.0)))}; invoke(t46361, NM(485), SITE(29376), t46362, uint32_t(1)); }); }), Value(((w2_26540 * 0.8) * num(get(P16_26536, NM(302), SITE(29377))))), C7_26543, Value((0.2 * num(get(L5_26537, NM(65), SITE(29378)))))}; call(G.glow2_2850, undefined, t46358, uint32_t(6)); });
}
return undefined;
}
// function 97161
Value w2953(const Call& c) { (void)c;   const double a2_26910 = num(c.fn->held_()[0]); const double w_26911 = num(c.fn->held_()[1]); const double h4_26912 = num(c.fn->held_()[2]);  Value u_26929 = c[0]; 
return listed({Value((a2_26910 + (w_26911 * num(u_26929)))), Value(((h4_26912 - 3.0) + (2.6 * std::fabs(std::sin(((num(u_26929) * M_PI) * 3.0))))))});
}
// digger 97252
Value f2962(Value K2_26974, Value P15_26975, double a2_26976, double b_26977, Value C7_26978) { Globals& G = *now_; 
double u_26979 = (0.5 + (0.5 * std::sin((num(get(K2_26974, NM(507), SITE(29912))) * 1.2)))); double h4_26980 = 11.0; Value q2_26981 = listed({Value(96.0), Value(70.0), Value(60.0)});
(void)({ const Value t47394 = P15_26975; ({ const Value t47395[] = {listed({listed({Value((a2_26976 - 1.6)), Value(b_26977)}), listed({Value((a2_26976 - 1.4)), Value((b_26977 + 4.4))}), listed({Value((a2_26976 - 2.0)), Value((b_26977 + 7.4))}), listed({Value((a2_26976 + 2.0)), Value((b_26977 + 7.4))}), listed({Value((a2_26976 + 1.4)), Value((b_26977 + 4.4))}), listed({Value((a2_26976 + 1.6)), Value(b_26977)})}), q2_26981}; invoke(t47394, NM(487), SITE(29913), t47395, uint32_t(2)); }); });
(void)({ const Value t47396 = P15_26975; ({ const Value t47397[] = {Value(a2_26976), Value((b_26977 + 8.6)), Value(1.3), listed({Value(220.0), Value(176.0), Value(140.0)})}; invoke(t47396, NM(349), SITE(29914), t47397, uint32_t(4)); }); });
(void)({ const Value t47398 = P15_26975; ({ const Value t47399[] = {listed({listed({Value((a2_26976 - 2.4)), Value((b_26977 + 9.2))}), listed({Value((a2_26976 - 1.2)), Value((b_26977 + 9.6))}), listed({Value((a2_26976 - 1.0)), Value((b_26977 + 10.9))}), listed({Value((a2_26976 + 1.0)), Value((b_26977 + 10.9))}), listed({Value((a2_26976 + 1.2)), Value((b_26977 + 9.6))}), listed({Value((a2_26976 + 2.4)), Value((b_26977 + 9.2))})}), listed({Value(150.0), Value(104.0), Value(62.0)})}; invoke(t47398, NM(487), SITE(29915), t47399, uint32_t(2)); }); });
double hx7_26982 = (a2_26976 + 4.4); double hy2_26983 = ((b_26977 + 5.0) + (3.0 * u_26979));
(void)({ const Value t47400[] = {K2_26974, P15_26975, listed({listed({listed({Value((a2_26976 + 1.8)), Value((b_26977 + 7.0))}), listed({Value((a2_26976 + 3.4)), Value(((b_26977 + 6.0) + (1.4 * u_26979)))}), listed({Value(hx7_26982), Value(hy2_26983)})}), listed({listed({Value((a2_26976 - 1.8)), Value((b_26977 + 7.0))}), listed({Value((a2_26976 - 3.0)), Value((b_26977 + 5.0))}), listed({Value((a2_26976 - 1.4)), Value((b_26977 + 4.6))})})}), get(G.NEON2_2846, NM(1116), SITE(29916)), Value(2.4)}; call(G.tube5_2851, undefined, t47400, uint32_t(5)); });
(void)({ const Value t47401 = P15_26975; ({ const Value t47402[] = {listed({listed({Value((hx7_26982 - 1.0)), Value(hy2_26983)}), listed({Value((hx7_26982 - 0.7)), Value((hy2_26983 - 0.5))}), listed({Value((hx7_26982 + 1.1)), Value((hy2_26983 - 0.5))}), listed({Value((hx7_26982 + 1.4)), Value(hy2_26983)})}), listed({Value(230.0), Value(190.0), Value(90.0)})}; invoke(t47401, NM(487), SITE(29917), t47402, uint32_t(2)); }); });
{ double e_26984 = 0.0;
for (; (e_26984 < 4.0); (e_26984 = (e_26984 + 1.0))) {
(void)({ const Value t47404 = P15_26975; ({ const Value t47405[] = {Value(((hx7_26982 - 0.6) + (e_26984 * 0.5))), Value((hy2_26983 + 0.3)), Value(2.0), listed({Value(255.0), Value(226.0), Value(120.0)}), Value((0.5 + (0.5 * std::sin(({ double t47406 = (num(get(K2_26974, NM(507), SITE(29918))) * 3.0); (t47406 + e_26984); })))))}; invoke(t47404, NM(133), SITE(29919), t47405, uint32_t(5)); }); });
} }
(void)({ const Value t47407[] = {K2_26974, P15_26975, listed({listed({listed({Value((a2_26976 - 1.6)), Value(b_26977)}), listed({Value((a2_26976 - 1.4)), Value((b_26977 + 4.4))}), listed({Value((a2_26976 - 2.0)), Value((b_26977 + 7.4))}), listed({Value((a2_26976 + 2.0)), Value((b_26977 + 7.4))}), listed({Value((a2_26976 + 1.4)), Value((b_26977 + 4.4))}), listed({Value((a2_26976 + 1.6)), Value(b_26977)})}), ({ const Value t47408[] = {Value(12.0), Value(function(w2963, "", 1, {Value(a2_26976), Value(b_26977)}, 2))}; call(G.ring2_3053, undefined, t47408, uint32_t(2)); })}), C7_26978, Value(1.5)}; call(G.tube5_2851, undefined, t47407, uint32_t(5)); });
(void)({ h4_26980; undefined; });
return undefined;
}
// isTea 101484
bool f3117(double X_28087, bool tea2_28059, Value world_28053) { 
return (tea2_28059 && less(({ const Value t49813 = world_28053; ({ const Value t49814[] = {Value(X_28087), Value(function(w3118, "", 1, {}, 2))}; invoke(t49813, NM(267), SITE(31413), t49814, uint32_t(2)); }); }), Value(0.5), 1));
}
// top3 104219
double f3219(Value X_29052, Value PY_29030, Value world_29028, double z_29034, double m3_29035) { Globals& G = *now_; 
return ({ Value t51955 = ({ const Value t51952[] = {({ const Value t51953 = world_29028; ({ const Value t51954[] = {X_29052}; invoke(t51953, NM(42), SITE(32601), t51954, uint32_t(1)); }); }), Value(z_29034)}; call(PY_29030, undefined, t51952, uint32_t(2)); }); (num(t51955) - (G.DECK_3298 * m3_29035)); });
}
// sloughs 112050
Value f3339(Value K2_30117, Value water5_30118, Value weed_30119) { Globals& G = *now_; 
const Value t54016 = K2_30117; needObject(t54016); Value c2_30120 = get(t54016, NM(186), SITE(33786)); Value css12_30121 = get(t54016, NM(479), SITE(33787)); Value mixc18_30122 = get(t54016, NM(480), SITE(33788)); Value L5_30123 = get(t54016, NM(207), SITE(33789)); Value world_30124 = get(t54016, NM(515), SITE(33790)); Value PX_30125 = get(t54016, NM(523), SITE(33791)); Value PY_30126 = get(t54016, NM(524), SITE(33792)); Value box11_30127 = get(t54016, NM(488), SITE(33793)); Value right3_30128 = get(t54016, NM(526), SITE(33794)); Value f3_30129 = get(t54016, NM(116), SITE(33795)); Value dz_30130 = get(t54016, NM(517), SITE(33796)); double m3_30131 = (num(f3_30129) / num(add(Value(68.0), dz_30130))); double a2_30132 = (std::floor(({ double t54020 = ({ Value t54019 = get(K2_30117, NM(103), SITE(33797)); (num(t54019) - (({ Value t54018 = ({ const Value t54017[] = {get(K2_30117, NM(103), SITE(33798)), Value(68.0)}; call(PX_30125, undefined, t54017, uint32_t(2)); }); (num(t54018) - num(get(box11_30127, NM(7), SITE(33799)))); }) / m3_30131)); }); (t54020 / G.POOL2_3531); })) - 1.0); double b_30133 = (std::ceil(({ Value t54023 = ({ Value t54022 = get(K2_30117, NM(103), SITE(33800)); add(t54022, Value(((num(right3_30128) - num(({ const Value t54021[] = {get(K2_30117, NM(103), SITE(33801)), Value(68.0)}; call(PX_30125, undefined, t54021, uint32_t(2)); }))) / m3_30131))); }); (num(t54023) / G.POOL2_3531); })) + 1.0);
{ Box* i_30134 = box(Value(a2_30132));
for (bool t54024 = false;; t54024 = true) { if (t54024) { i_30134 = box(i_30134->v); (i_30134->v = Value((num(i_30134->v) + 1.0)));
 } if (!less(i_30134->v, Value(b_30133), 2)) break;
{
Value q2_30135 = ({ const Value t54025[] = {get(world_30124, NM(516), SITE(33802)), i_30134->v}; call(G.pool3_3532, undefined, t54025, uint32_t(2)); });
if ((!truthy(q2_30135) || less(({ const Value t54026[] = {K2_30117, element(q2_30135, 0.0), TX(2250)}; call(G.share6_3538, undefined, t54026, uint32_t(3)); }), Value(0.5), 0))) {
continue;
}
Value H7_30136 = ({ const Value t54027[] = {K2_30117, element(q2_30135, 0.0)}; call(G.levOf_3537, undefined, t54027, uint32_t(2)); });
(void)({ const Value t54029 = ({ const Value t54028[] = {weed_30119}; call(css12_30121, undefined, t54028, uint32_t(1)); }); set(c2_30120, NM(27), t54029, SITE(33803)); t54029; });
(void)f3340(1.06, c2_30120, i_30134, PX_30125, q2_30135, PY_30126, H7_30136);
(void)({ const Value t54030 = c2_30120; invoke(t54030, NM(204), SITE(33804), nullptr, uint32_t(0)); });
(void)({ const Value t54032 = ({ const Value t54031[] = {water5_30118}; call(css12_30121, undefined, t54031, uint32_t(1)); }); set(c2_30120, NM(27), t54032, SITE(33805)); t54032; });
(void)f3340(1.0, c2_30120, i_30134, PX_30125, q2_30135, PY_30126, H7_30136);
(void)({ const Value t54033 = c2_30120; invoke(t54033, NM(204), SITE(33806), nullptr, uint32_t(0)); });
if (less(get(L5_30123, NM(502), SITE(33807)), Value(0.05), 1)) {
{
(void)({ const Value t54036 = ({ const Value t54034[] = {({ const Value t54035[] = {get(L5_30123, NM(506), SITE(33808)), G.WHITE18_3500, Value(0.3)}; call(mixc18_30122, undefined, t54035, uint32_t(3)); }), Value((0.26 * num(get(L5_30123, NM(502), SITE(33809)))))}; call(css12_30121, undefined, t54034, uint32_t(2)); }); set(c2_30120, NM(27), t54036, SITE(33810)); t54036; });
(void)({ const Value t54037 = c2_30120; invoke(t54037, NM(119), SITE(33811), nullptr, uint32_t(0)); });
{ double e_30143 = 0.0;
for (; (e_30143 < 5.0); (e_30143 = (e_30143 + 1.0))) {
{
double z_30144 = (60.0 + (6.0 * num(({ const Value t54039[] = {i_30134->v, Value(e_30143), Value(7.0)}; call(G.hash_268, undefined, t54039, uint32_t(3)); }))));
(void)({ const Value t54040 = c2_30120; ({ const Value t54041[] = {({ const Value t54042[] = {({ Value t54045 = element(q2_30135, 0.0); add(t54045, Value(({ double t54044 = (num(element(q2_30135, 1.0)) * 1.3); (t54044 * (num(({ const Value t54043[] = {i_30134->v, Value(e_30143), Value(8.0)}; call(G.hash_268, undefined, t54043, uint32_t(3)); })) - 0.5)); }))); }), Value(z_30144)}; call(PX_30125, undefined, t54042, uint32_t(2)); }), ({ const Value t54046[] = {H7_30136, Value(z_30144)}; call(PY_30126, undefined, t54046, uint32_t(2)); }), Value(((3.0 + (5.0 * num(({ const Value t54047[] = {i_30134->v, Value(e_30143), Value(9.0)}; call(G.hash_268, undefined, t54047, uint32_t(3)); })))) * m3_30131)), Value(0.9)}; invoke(t54040, NM(120), SITE(33812), t54041, uint32_t(4)); }); });
}
} }
(void)({ const Value t54048 = c2_30120; invoke(t54048, NM(204), SITE(33813), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t54053 = ({ const Value t54049[] = {({ const Value t54050[] = {weed_30119, ({ const Value t54051 = L5_30123; ({ const Value t54052[] = {listed({Value(152.0), Value(168.0), Value(105.0)})}; invoke(t54051, NM(193), SITE(33814), t54052, uint32_t(1)); }); }), Value(0.4)}; call(mixc18_30122, undefined, t54050, uint32_t(3)); })}; call(css12_30121, undefined, t54049, uint32_t(1)); }); set(c2_30120, NM(27), t54053, SITE(33815)); t54053; });
(void)({ const Value t54054 = c2_30120; invoke(t54054, NM(119), SITE(33816), nullptr, uint32_t(0)); });
{ double e_30145 = 0.0;
for (; (e_30145 < 9.0); (e_30145 = (e_30145 + 1.0))) {
{
double z_30146 = (59.5 + (7.0 * num(({ const Value t54056[] = {i_30134->v, Value(e_30145), Value(10.0)}; call(G.hash_268, undefined, t54056, uint32_t(3)); })))); Value x_30147 = ({ const Value t54057[] = {({ Value t54060 = element(q2_30135, 0.0); add(t54060, Value(({ double t54059 = (num(element(q2_30135, 1.0)) * 1.5); (t54059 * (num(({ const Value t54058[] = {i_30134->v, Value(e_30145), Value(11.0)}; call(G.hash_268, undefined, t54058, uint32_t(3)); })) - 0.5)); }))); }), Value(z_30146)}; call(PX_30125, undefined, t54057, uint32_t(2)); }); double w_30148 = ((0.3 + (0.4 * num(({ const Value t54061[] = {i_30134->v, Value(e_30145), Value(12.0)}; call(G.hash_268, undefined, t54061, uint32_t(3)); })))) * m3_30131);
(void)({ const Value t54062 = c2_30120; ({ const Value t54063[] = {add(x_30147, Value(w_30148)), ({ const Value t54064[] = {H7_30136, Value(z_30146)}; call(PY_30126, undefined, t54064, uint32_t(2)); })}; invoke(t54062, NM(326), SITE(33817), t54063, uint32_t(2)); }); });
(void)({ const Value t54065 = c2_30120; ({ const Value t54066[] = {x_30147, ({ const Value t54067[] = {H7_30136, Value(z_30146)}; call(PY_30126, undefined, t54067, uint32_t(2)); }), Value(w_30148), Value(Jmax(0.6, (w_30148 * 0.22))), Value(0.0), Value(0.0), Value(G.TAU45_3499)}; invoke(t54065, NM(324), SITE(33818), t54066, uint32_t(7)); }); });
}
} }
(void)({ const Value t54068 = c2_30120; invoke(t54068, NM(204), SITE(33819), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// stop2 115451
Value f3397(Value k_30732, Value dir_30733, Value free4_30734, Value shut3_30696, Value q2_30699, Box* S44_30700, Value under13_30707) { 
return ({ const Value t55744 = shut3_30696; ({ const Value t55745[] = {made(SHAPE(546), {({ Value t55746 = element(get(q2_30699, NM(1718), SITE(34743)), k_30732); add(t55746, Value((num(dir_30733) * 1.2))); }), Value(0.0), Value(less(dir_30733, Value(0.0), 1)), Value(less(dir_30733, Value(0.0), 0)), free4_30734, made(SHAPE(182), {Value(function(w3398, "has", 1, {free4_30734, Value(reinterpret_cast<uint64_t>(S44_30700), 0), k_30732, under13_30707}, 2))})})}; invoke(t55744, NM(2), SITE(34744), t55745, uint32_t(1)); }); });
}
// t 117417
Value f3464(Value q2_31227, Value K2_31217, Value n3_31225) { Globals& G = *now_; 
Value v_31228 = ({ const Value t56628[] = {q2_31227}; call(G.hx5_3704, undefined, t56628, uint32_t(1)); });
return ({ const Value t56629 = K2_31217; ({ const Value t56630[] = {({ const Value t56631 = K2_31217; ({ const Value t56632[] = {({ const Value t56633 = K2_31217; ({ const Value t56634[] = {({ const Value t56635 = get(K2_31217, NM(207), SITE(35369)); ({ const Value t56636[] = {v_31228}; invoke(t56635, NM(193), SITE(35370), t56636, uint32_t(1)); }); }), listed({Value(((num(element(v_31228, 0.0)) * 0.86) + 8.0)), Value(((num(element(v_31228, 1.0)) * 0.78) + 5.0)), Value(((num(element(v_31228, 2.0)) * 0.68) + 3.0))}), n3_31225}; invoke(t56633, NM(480), SITE(35371), t56634, uint32_t(3)); }); }), get(get(K2_31217, NM(207), SITE(35372)), NM(104), SITE(35373)), Value(0.06)}; invoke(t56631, NM(480), SITE(35374), t56632, uint32_t(3)); }); })}; invoke(t56629, NM(479), SITE(35375), t56630, uint32_t(1)); }); });
}
Value w3464(const Call& c) { (void)c; const Value K2_31217 = c.fn->held_()[0]; const Value n3_31225 = c.fn->held_()[1]; return Value(f3464(c[0], K2_31217, n3_31225)); }
// pussy 117437
Value f3468(Value K2_31243, Value x_31244, double y_31245, double m3_31246, Value id_31247) { Globals& G = *now_; 
if (truthy(get(G.BEASTS_2038, NM(1735), SITE(35400)))) {
(void)({ Value t56667 = get(K2_31243, NM(186), SITE(35401)); f1173(t56667, TX(1370), x_31244, Value(y_31245), Value(m3_31246), made(SHAPE(559), {Value((truthy(Jmod(num(id_31247), 2.0)) ? 1.0 : (-1.0))), Value(0.7), ({ const Value t56663 = K2_31243; ({ const Value t56664[] = {listed({Value(30.0), Value(32.0), Value(36.0)}), Value(0.6)}; invoke(t56663, NM(479), SITE(35402), t56664, uint32_t(2)); }); }), add(Value((num(get(K2_31243, NM(507), SITE(35403))) * 2.0)), id_31247), get(K2_31243, NM(507), SITE(35404)), ({ Value t56665 = listed({TX(2307), TX(2308), TX(1491), TX(2309)}); element(t56665, Jmod(num(id_31247), 4.0)); }), ({ Value t56666 = listed({TX(2310), TX(2311), TX(2312), TX(2313)}); element(t56666, Jmod(num(id_31247), 4.0)); })})); });
}
return undefined;
}
// function 117591
Value w3480(const Call& c) { Globals& G = *now_; (void)c;   const Value Q6_31309 = c.fn->held_()[0]; const Value z_31330 = c.fn->held_()[1]; Box* i_31335 = reinterpret_cast<Box*>(c.fn->held_()[2].b);  Value n3_31336 = c[0]; 
return ({ const Value t56917[] = {get(Q6_31309, NM(516), SITE(35558)), ({ Value t56918 = add(Value(7400.0), n3_31336); add(t56918, Value((double(i32(num(z_31330)) | i32(0.0)) * 3.0))); }), i_31335->v}; call(G.hash_268, undefined, t56917, uint32_t(3)); });
}
// P15 118039
Value f3547(Value q2_31651, Value mixc18_31632, Value L5_31630) { 
return ({ const Value t57783[] = {({ const Value t57784 = L5_31630; ({ const Value t57785[] = {q2_31651}; invoke(t57784, NM(193), SITE(36004), t57785, uint32_t(1)); }); }), get(L5_31630, NM(104), SITE(36005)), Value(0.12)}; call(mixc18_31632, undefined, t57783, uint32_t(3)); });
}
// F6 118039
Value f3548(double z_31652, Value q2_31653, double u_31654, Value mixc18_31632, Value fog_31644, Value L5_31630) { 
return ({ const Value t57786[] = {f3547(q2_31653, mixc18_31632, L5_31630), fog_31644, Value(u_31654)}; call(mixc18_31632, undefined, t57786, uint32_t(3)); });
}
// t 118209
Value f3560(Value q2_31743, Value K2_31725, Value fog_31728, Value z_31727) { 
return ({ const Value t57949 = K2_31725; ({ const Value t57950[] = {({ const Value t57951 = K2_31725; ({ const Value t57952[] = {({ const Value t57953 = K2_31725; ({ const Value t57954[] = {({ const Value t57955 = get(K2_31725, NM(207), SITE(36091)); ({ const Value t57956[] = {q2_31743}; invoke(t57955, NM(193), SITE(36092), t57956, uint32_t(1)); }); }), get(get(K2_31725, NM(207), SITE(36093)), NM(104), SITE(36094)), Value(0.1)}; invoke(t57953, NM(480), SITE(36095), t57954, uint32_t(3)); }); }), fog_31728, Value((num(z_31727) / 1100.0))}; invoke(t57951, NM(480), SITE(36096), t57952, uint32_t(3)); }); })}; invoke(t57949, NM(479), SITE(36097), t57950, uint32_t(1)); }); });
}
// X 118606
Value f3595(Value p_32021, Value K2_31991) { 
return ({ const Value t58770 = K2_31991; ({ const Value t58771[] = {element(p_32021, 0.0), element(p_32021, 1.0)}; invoke(t58770, NM(523), SITE(36624), t58771, uint32_t(2)); }); });
}
// function 119160
Value w3655(const Call& c) { (void)c;   const Value c2_32372 = c.fn->held_()[0];  Value p_32421 = c[0]; Value i_32422 = c[1]; 
return ({ const Value t59405 = c2_32372; const Value t59406 = element(t59405, (truthy(i_32422) ? TX(257) : TX(258))); ({ const Value t59407[] = {element(p_32421, 0.0), element(p_32421, 1.0)}; call(t59406, t59405, t59407, uint32_t(2)); }); });
}
// function 119728
Value w3676(const Call& c) { (void)c;   const Value K2_32627 = c.fn->held_()[0]; const Value w_32636 = c.fn->held_()[1];   
return f3688(K2_32627, w_32636);
}
// y 122594
double f3769(double h4_33318, Value base11_33301, double u_33298) { 
return (num(base11_33301) - ((h4_33318 / 1000.0) * u_33298));
}
// paint4 122596
Value f3771(Value c2_33286, double al_33304, Value x_33297, double u_33298, Value base11_33301, Value css12_33288, Value rock3_33306, Value mixc18_33289, Value L5_33287, Value d_33300, Value snow2_33307, Value far8_33293, Value K2_33285) { Globals& G = *now_; 
(void)({ const Value t61352 = c2_33286; invoke(t61352, NM(35), SITE(38256), nullptr, uint32_t(0)); });
(void)({ const Value t61353 = c2_33286; const Value t61355 = get(t61353, NM(30), SITE(38257)); const double t61356 = (num(t61355) * al_33304); set(t61353, NM(30), Value(t61356), SITE(38258)); t61356; });
double R6_33320 = 24.0; double n3_33321 = 90.0;
(void)({ const Value t61357 = c2_33286; invoke(t61357, NM(119), SITE(38259), nullptr, uint32_t(0)); });
{ double i_33327 = 0.0;
for (; (i_33327 <= n3_33321); (i_33327 = (i_33327 + 1.0))) {
(void)({ const Value t61359 = c2_33286; const Value t61360 = element(t61359, (truthy(i_33327) ? TX(257) : TX(258))); ({ const Value t61361[] = {add(x_33297, Value((f3772(i_33327, n3_33321, R6_33320) * u_33298))), Value(f3769((f3770(Value(f3772(i_33327, n3_33321, R6_33320)), far8_33293) - 380.0), base11_33301, u_33298))}; call(t61360, t61359, t61361, uint32_t(2)); }); });
} }
(void)({ const Value t61362 = c2_33286; ({ const Value t61363[] = {add(x_33297, Value((R6_33320 * u_33298))), add(base11_33301, Value(40.0))}; invoke(t61362, NM(276), SITE(38260), t61363, uint32_t(2)); }); });
(void)({ const Value t61364 = c2_33286; ({ const Value t61365[] = {Value((num(x_33297) - (R6_33320 * u_33298))), add(base11_33301, Value(40.0))}; invoke(t61364, NM(276), SITE(38261), t61365, uint32_t(2)); }); });
(void)({ const Value t61366 = c2_33286; invoke(t61366, NM(277), SITE(38262), nullptr, uint32_t(0)); });
Value g_33323 = ({ const Value t61367 = c2_33286; ({ const Value t61368[] = {Value(0.0), Value(f3769(3400.0, base11_33301, u_33298)), Value(0.0), add(base11_33301, Value(6.0))}; invoke(t61367, NM(301), SITE(38263), t61368, uint32_t(4)); }); });
(void)({ const Value t61369 = g_33323; ({ const Value t61370[] = {Value(0.0), ({ const Value t61371[] = {rock3_33306}; call(css12_33288, undefined, t61371, uint32_t(1)); })}; invoke(t61369, NM(45), SITE(38264), t61370, uint32_t(2)); }); });
(void)({ const Value t61372 = g_33323; ({ const Value t61373[] = {Value(0.6), ({ const Value t61374[] = {({ const Value t61375[] = {rock3_33306, get(L5_33287, NM(506), SITE(38265)), Value(0.12)}; call(mixc18_33289, undefined, t61375, uint32_t(3)); })}; call(css12_33288, undefined, t61374, uint32_t(1)); })}; invoke(t61372, NM(45), SITE(38266), t61373, uint32_t(2)); }); });
(void)({ const Value t61376 = g_33323; ({ const Value t61377[] = {Value(1.0), ({ const Value t61378[] = {({ const Value t61379[] = {rock3_33306, get(L5_33287, NM(506), SITE(38267)), Value(0.55)}; call(mixc18_33289, undefined, t61379, uint32_t(3)); })}; call(css12_33288, undefined, t61378, uint32_t(1)); })}; invoke(t61376, NM(45), SITE(38268), t61377, uint32_t(2)); }); });
(void)({ const Value t61380 = g_33323; set(c2_33286, NM(27), t61380, SITE(38269)); t61380; });
(void)({ const Value t61381 = c2_33286; invoke(t61381, NM(204), SITE(38270), nullptr, uint32_t(0)); });
Value line10_33324 = ({ const Value t61382[] = {d_33300}; call(G.snowOn2_3972, undefined, t61382, uint32_t(1)); });
if (less(line10_33324, Value(3780.0), 0)) {
{
(void)({ const Value t61383 = c2_33286; invoke(t61383, NM(119), SITE(38271), nullptr, uint32_t(0)); });
Value l_33328 = Value(array());
{ double i_33329 = 0.0;
for (; (i_33329 <= n3_33321); (i_33329 = (i_33329 + 1.0))) {
{
double r4_33330 = f3772(i_33329, n3_33321, R6_33320);
if (({ double t61385 = f3770(Value(r4_33330), far8_33293); (t61385 > (num(line10_33324) - 260.0)); })) {
(void)({ const Value t61386 = l_33328; ({ const Value t61387[] = {Value(r4_33330)}; invoke(t61386, NM(2), SITE(38272), t61387, uint32_t(1)); }); });
}
}
} }
if (less(lengthOf(l_33328, SITE(38273)), Value(2.0), 1)) {
{
(void)({ const Value t61388 = l_33328; ({ const Value t61389[] = {Value(function(w3773, "", 2, {c2_33286, x_33297, Value(u_33298), far8_33293, base11_33301}, 2))}; invoke(t61388, NM(21), SITE(38274), t61389, uint32_t(1)); }); });
Value a2_33331 = element(l_33328, 0.0); Value b_33332 = ({ const Value t61390 = l_33328; ({ const Value t61391[] = {Value((-1.0))}; invoke(t61390, NM(81), SITE(38275), t61391, uint32_t(1)); }); }); double k_33333 = 46.0;
{ double i_33336 = k_33333;
for (; (i_33336 >= 0.0); (i_33336 = (i_33336 - 1.0))) {
{
Value r4_33337 = ({ const Value t61393[] = {a2_33331, b_33332, Value((i_33336 / k_33333))}; call(G.mix3_265, undefined, t61393, uint32_t(3)); }); double t_33338 = (truthy(double(i32(i_33336) & i32(1.0))) ? 1.0 : 0.0); double h4_33339 = ({ double t61397 = f3770(r4_33337, far8_33293); Jmin(t61397, num(({ Value t61396 = add(line10_33324, Value(((truthy(t_33338) ? (-240.0) : 210.0) * (0.5 + (0.9 * num(({ const Value t61394[] = {Value(9.0), Value(i_33336)}; call(G.hash_268, undefined, t61394, uint32_t(2)); }))))))); add(t61396, Value((160.0 * num(({ const Value t61395[] = {Value(3.0), Value(8.0), Value((num(r4_33337) * 2.0))}; call(G.noise_269, undefined, t61395, uint32_t(3)); }))))); }))); });
(void)({ const Value t61398 = c2_33286; ({ const Value t61399[] = {add(x_33297, Value(({ double t61401 = (num(r4_33337) * u_33298); (t61401 * num(({ const Value t61400[] = {Value(0.9), Value(1.0), Value(t_33338)}; call(G.mix3_265, undefined, t61400, uint32_t(3)); }))); }))), Value(f3769((h4_33339 - 380.0), base11_33301, u_33298))}; invoke(t61398, NM(276), SITE(38276), t61399, uint32_t(2)); }); });
}
} }
(void)({ const Value t61402 = c2_33286; invoke(t61402, NM(277), SITE(38277), nullptr, uint32_t(0)); });
(void)({ const Value t61404 = ({ const Value t61403[] = {snow2_33307}; call(css12_33288, undefined, t61403, uint32_t(1)); }); set(c2_33286, NM(27), t61404, SITE(38278)); t61404; });
(void)({ const Value t61405 = c2_33286; invoke(t61405, NM(204), SITE(38279), nullptr, uint32_t(0)); });
}
}
}
}
if (!truthy(far8_33293)) {
{
(void)({ const Value t61406[] = {({ const Value t61407[] = {K2_33285}; call(G.sunSide_1027, undefined, t61407, uint32_t(1)); }), Value(function(w3774, "", 2, {c2_33286, x_33297, Value(u_33298), base11_33301, css12_33288, mixc18_33289, rock3_33306, L5_33287, far8_33293}, 2))}; call(G.halves_1028, undefined, t61406, uint32_t(2)); });
(void)({ const Value t61408 = c2_33286; invoke(t61408, NM(119), SITE(38280), nullptr, uint32_t(0)); });
{ double i_33344 = 0.0;
for (; (i_33344 < 13.0); (i_33344 = (i_33344 + 1.0))) {
{
double q2_33345 = (((i_33344 / 12.0) * 2.0) - 1.0); double r0_33346 = (q2_33345 * 0.9); double r12_33347 = (q2_33345 * (2.4 + (1.4 * num(({ const Value t61410[] = {Value(4.0), Value(i_33344)}; call(G.hash_268, undefined, t61410, uint32_t(2)); }))))); double h0_33348 = ({ double t61412 = ((f3770(Value(r0_33346), far8_33293) - 380.0) - 250.0); (t61412 - (300.0 * num(({ const Value t61411[] = {Value(5.0), Value(i_33344)}; call(G.hash_268, undefined, t61411, uint32_t(2)); })))); });
(void)({ const Value t61413 = c2_33286; ({ const Value t61414[] = {add(x_33297, Value((r0_33346 * u_33298))), Value(f3769(Jmin(h0_33348, (f3770(Value(r0_33346), far8_33293) - 420.0)), base11_33301, u_33298))}; invoke(t61413, NM(326), SITE(38281), t61414, uint32_t(2)); }); });
(void)({ const Value t61415 = c2_33286; ({ const Value t61416[] = {add(x_33297, Value((r12_33347 * u_33298))), Value(f3769(({ double t61418 = (f3770(Value(r12_33347), far8_33293) - 520.0); Jmin(t61418, ((h0_33348 - 700.0) - (500.0 * num(({ const Value t61417[] = {Value(6.0), Value(i_33344)}; call(G.hash_268, undefined, t61417, uint32_t(2)); }))))); }), base11_33301, u_33298))}; invoke(t61415, NM(276), SITE(38282), t61416, uint32_t(2)); }); });
}
} }
(void)({ const Value t61421 = ({ const Value t61419[] = {({ const Value t61420[] = {rock3_33306, get(L5_33287, NM(13), SITE(38283)), Value(0.5)}; call(mixc18_33289, undefined, t61420, uint32_t(3)); }), Value(0.22)}; call(css12_33288, undefined, t61419, uint32_t(2)); }); set(c2_33286, NM(289), t61421, SITE(38284)); t61421; });
(void)({ const double t61422 = 0.9; set(c2_33286, NM(290), Value(t61422), SITE(38285)); t61422; });
(void)({ const Value t61423 = c2_33286; invoke(t61423, NM(291), SITE(38286), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t61424 = c2_33286; invoke(t61424, NM(40), SITE(38287), nullptr, uint32_t(0)); });
return undefined;
}
// function 123026
Value w3811(const Call& c) { (void)c;   const double G23_33649 = num(c.fn->held_()[0]); const Value s2_33660 = c.fn->held_()[1];  Value p_33673 = c[0]; Value q2_33674 = c[1]; 
return Value(({ double t62054 = std::fabs(((num(add(q2_33674, Value(0.5))) * G23_33649) - num(s2_33660))); (t62054 - std::fabs(((num(add(p_33673, Value(0.5))) * G23_33649) - num(s2_33660)))); }));
}
// seen4 123168
Value f3817(double a2_33702, double b_33703, Value K2_33685, double L0_33692, double nb_33693, Value hide_33694) { Globals& G = *now_; 
if (truthy(get(K2_33685, NM(634), SITE(38724)))) {
return Value(100000.0);
}
Value t_33704 = Value((-100000.0));
{ Value q2_33705 = ({ const Value t62155[] = {Value(std::floor(((a2_33702 - L0_33692) / G.BIN2_4001))), Value(0.0), Value((nb_33693 - 1.0))}; call(G.clamp4_264, undefined, t62155, uint32_t(3)); });
for (; ({ Value t62157 = q2_33705; less(t62157, ({ const Value t62156[] = {Value(std::floor(((b_33703 - L0_33692) / G.BIN2_4001))), Value(0.0), Value((nb_33693 - 1.0))}; call(G.clamp4_264, undefined, t62156, uint32_t(3)); }), 2); }); (q2_33705 = Value((num(q2_33705) + 1.0)))) {
if (({ Value t62158 = element(hide_33694, q2_33705); less(t62158, t_33704, 1); })) {
(void)(t_33704 = element(hide_33694, q2_33705));
}
} }
return t_33704;
}
// overCity 124203
Value f3934(Value K2_34516, Value n3_34517, Value z_34518, Value i0_34519, Value N8_34520, Value x02_34521, Value dx_34522, Value SP_34523, Value Y_34524) { 
Value A3_34525 = ({ Value t64170 = get(K2_34516, NM(619), SITE(39695)); element(t64170, get(K2_34516, NM(620), SITE(39696))); }); Value B14_34526 = ({ Value t64171 = get(K2_34516, NM(619), SITE(39697)); element(t64171, get(K2_34516, NM(622), SITE(39698))); });
if (truthy(({ const bool t64175 = !truthy(get(K2_34516, NM(634), SITE(39699))); !t64175 ? Value(t64175) : ({ const Value t64174 = ({ const bool t64172 = equal(z_34518, Value(900.0)); !t64172 ? Value(t64172) : f3935(TX(2454), A3_34525, B14_34526); }); truthy(t64174) ? t64174 : ({ const bool t64173 = equal(z_34518, Value(1800.0)); !t64173 ? Value(t64173) : f3935(TX(2455), A3_34525, B14_34526); }); }); }))) {
for (Walk t64176(listed({Value((num(get(K2_34516, NM(103), SITE(39700))) - 2000.0)), get(K2_34516, NM(103), SITE(39701)), add(get(K2_34516, NM(103), SITE(39702)), Value(2000.0))})); t64176.next();) { Value X_34529 = t64176.now();
{
Value q2_34530 = ({ const Value t64177 = get(K2_34516, NM(515), SITE(39703)); ({ const Value t64178[] = {X_34529}; invoke(t64177, NM(455), SITE(39704), t64178, uint32_t(1)); }); });
if ((!equal(X_34529, get(K2_34516, NM(103), SITE(39705))) && equal(q2_34530, ({ const Value t64179 = get(K2_34516, NM(515), SITE(39706)); ({ const Value t64180[] = {get(K2_34516, NM(103), SITE(39707))}; invoke(t64179, NM(455), SITE(39708), t64180, uint32_t(1)); }); })))) {
continue;
}
if (truthy(({ const Value t64181 = get(get(q2_34530, NM(329), SITE(39709)), NM(1766), SITE(39710)); !truthy(t64181) ? t64181 : Value(equal(z_34518, Value(900.0))); }))) {
(void)f3830(K2_34516, (num(({ Value t64182 = get(q2_34530, NM(461), SITE(39711)); add(t64182, get(q2_34530, NM(101), SITE(39712))); })) / 2.0), 800.0);
}
if (truthy(({ const Value t64183 = get(get(q2_34530, NM(329), SITE(39713)), NM(1776), SITE(39714)); !truthy(t64183) ? t64183 : Value(equal(z_34518, Value(1800.0))); }))) {
(void)f3833(K2_34516, (num(({ Value t64184 = get(q2_34530, NM(461), SITE(39715)); add(t64184, get(q2_34530, NM(101), SITE(39716))); })) / 2.0), 1700.0);
}
}
}
}
if (truthy(({ const bool t64186 = (!truthy(get(K2_34516, NM(634), SITE(39717))) && equal(z_34518, Value(1800.0))); !t64186 ? Value(t64186) : ({ const Value t64185 = f3935(TX(1994), A3_34525, B14_34526); truthy(t64185) ? t64185 : f3935(TX(2393), A3_34525, B14_34526); }); }))) {
(void)f3920(K2_34516, ({ const Value t64187 = get(K2_34516, NM(515), SITE(39718)); ({ const Value t64188[] = {get(K2_34516, NM(103), SITE(39719)), Value(function(w3936, "", 1, {}, 2))}; invoke(t64187, NM(267), SITE(39720), t64188, uint32_t(2)); }); }));
}
if (truthy(({ const Value t64190 = ({ const Value t64189 = f3935(TX(1994), A3_34525, B14_34526); !truthy(t64189) ? t64189 : Value(less(z_34518, Value(900.0), 2)); }); !truthy(t64190) ? t64190 : Value(less(z_34518, Value(150.0), 3)); }))) {
(void)f3822(K2_34516, z_34518, i0_34519, N8_34520, x02_34521, dx_34522, SP_34523, Y_34524, undefined);
}
if (truthy(({ const Value t64192 = ({ const Value t64191 = f3935(TX(2393), A3_34525, B14_34526); !truthy(t64191) ? t64191 : Value(less(z_34518, Value(900.0), 3)); }); !truthy(t64192) ? t64192 : Value(less(z_34518, Value(3600.0), 2)); }))) {
{
(void)f3822(K2_34516, z_34518, i0_34519, N8_34520, x02_34521, dx_34522, SP_34523, Y_34524, TX(2393));
if ((equal(z_34518, Value(900.0)) && !truthy(get(K2_34516, NM(634), SITE(39721))))) {
for (Walk t64193(listed({Value((num(get(K2_34516, NM(103), SITE(39722))) - 1200.0)), get(K2_34516, NM(103), SITE(39723)), add(get(K2_34516, NM(103), SITE(39724)), Value(1200.0))})); t64193.next();) { Value X_34532 = t64193.now();
{
Value q2_34533 = ({ const Value t64194 = get(K2_34516, NM(515), SITE(39725)); ({ const Value t64195[] = {X_34532}; invoke(t64194, NM(455), SITE(39726), t64195, uint32_t(1)); }); });
if ((!equal(X_34532, get(K2_34516, NM(103), SITE(39727))) && equal(q2_34533, ({ const Value t64196 = get(K2_34516, NM(515), SITE(39728)); ({ const Value t64197[] = {get(K2_34516, NM(103), SITE(39729))}; invoke(t64196, NM(455), SITE(39730), t64197, uint32_t(1)); }); })))) {
continue;
}
if (truthy(get(get(q2_34533, NM(329), SITE(39731)), NM(1777), SITE(39732)))) {
(void)f3835(K2_34516, ({ Value t64199 = get(q2_34533, NM(461), SITE(39733)); add(t64199, Value((({ Value t64198 = get(q2_34533, NM(101), SITE(39734)); (num(t64198) - num(get(q2_34533, NM(461), SITE(39735)))); }) * 0.46))); }), 880.0);
}
}
}
}
}
}
return undefined;
}
Value w3934(const Call& c) { (void)c;  return Value(f3934(c[0], c[1], c[2], c[3], c[4], c[5], c[6], c[7], c[8])); }
// r4 124433
Value f3954(double n3_34658, double s2_34649) { Globals& G = *now_; 
return ({ const Value t64568[] = {Value(s2_34649), Value(n3_34658), Value(65.0)}; call(G.hash_268, undefined, t64568, uint32_t(3)); });
}
// R6 129740
Value f4096(Value p_35886, Value o_35887, Value y_35888, Value at__35874) { 
return ({ const Value t67436[] = {p_35886, o_35887, add(get(p_35886, NM(552), SITE(41344)), y_35888)}; call(at__35874, undefined, t67436, uint32_t(3)); });
}
Value w4096(const Call& c) { (void)c; const Value at__35874 = c.fn->held_()[0]; return Value(f4096(c[0], c[1], c[2], at__35874)); }
// function 129783
Value w4103(const Call& c) { (void)c;   const Value p_35942 = c.fn->held_()[0]; const Value sc_35934 = c.fn->held_()[1]; const Value s2_35939 = c.fn->held_()[2];  Value side8_35959 = c[0]; 
Value o_35960 = (less(side8_35959, Value(0.0), 0) ? get(p_35942, NM(768), SITE(41357)) : get(p_35942, NM(770), SITE(41358)));
return ({ const Value t67474 = sc_35934; ({ const Value t67475[] = {p_35942, side8_35959, o_35960, s2_35939}; invoke(t67474, NM(775), SITE(41359), t67475, uint32_t(4)); }); });
}
// land 130109
Value f4149(Value sc_36278, Value L5_36279, Value l_36280, Value K2_36281, Value side8_36282, Value o_36283, double j_36284) { 
Value W9_36285 = get(o_36283, NM(1013), SITE(41809)); double wood5_36286 = ({ Value t68072 = get(element(K2_36281, 0.0), NM(334), SITE(41810)); Value t68073 = get(element(K2_36281, 1.0), NM(334), SITE(41811)); Value t68074 = get(element(K2_36281, 2.0), NM(334), SITE(41812)); Jmax(Jmax(Jmax(num(t68072), num(t68073)), num(t68074)), num(get(element(K2_36281, 3.0), NM(334), SITE(41813)))); }); Value R6_36287 = get(get(element(K2_36281, 0.0), NM(811), SITE(41814)), NM(329), SITE(41815));
if (truthy(get(o_36283, NM(907), SITE(41816)))) {
{
(void)f4142(L5_36279, l_36280, 0.0, Value(function(w4150, "", 0, {o_36283}, 2)), W9_36285, undefined, undefined);
return undefined;
}
}
if (((((j_36284 == 0.0) && !truthy(get(o_36283, NM(159), SITE(41817)))) && !truthy(({ Value t68077 = ({ Value t68076 = ({ Value t68075 = get(element(K2_36281, 0.0), NM(1741), SITE(41818)); add(t68075, get(element(K2_36281, 1.0), NM(1741), SITE(41819))); }); add(t68076, get(element(K2_36281, 2.0), NM(1741), SITE(41820))); }); add(t68077, get(element(K2_36281, 3.0), NM(1741), SITE(41821))); }))) || ((((((j_36284 == 1.0) && !truthy(get(o_36283, NM(159), SITE(41822)))) && !truthy(get(element(K2_36281, 0.0), NM(1741), SITE(41823)))) && !truthy(get(element(K2_36281, 1.0), NM(1741), SITE(41824)))) && !truthy(get(element(K2_36281, 2.0), NM(1741), SITE(41825)))) && !truthy(get(element(K2_36281, 3.0), NM(1741), SITE(41826)))))) {
{
(void)({ Value t68078 = Value(function(w4151, "", 1, {sc_36278}, 2)); Value t68079 = Value(function(w4152, "", 1, {sc_36278}, 2)); f4142(L5_36279, l_36280, 0.0, t68078, W9_36285, t68079, Value(function(w4153, "", 1, {}, 2))); });
return undefined;
}
}
Value P15_36288 = ({ Value t68082 = ({ Value t68081 = ({ Value t68080 = get(element(K2_36281, 0.0), NM(1741), SITE(41827)); add(t68080, get(element(K2_36281, 1.0), NM(1741), SITE(41828))); }); add(t68081, get(element(K2_36281, 2.0), NM(1741), SITE(41829))); }); add(t68082, get(element(K2_36281, 3.0), NM(1741), SITE(41830))); });
if (truthy(P15_36288)) {
{
Value c2_36297 = get(o_36283, NM(1533), SITE(41831)); Value W10_36298 = get(o_36283, NM(212), SITE(41832)); Value tiled2_36299 = ({ const Value t68086 = ({ const Value t68085 = ({ const Value t68084 = ({ const Value t68083 = get(o_36283, NM(1802), SITE(41833)); !truthy(t68083) ? t68083 : Value(less(get(element(l_36280, 0.0), NM(473), SITE(41834)), Value(9.0), 0)); }); !truthy(t68084) ? t68084 : Value(less(get(element(l_36280, 1.0), NM(473), SITE(41835)), Value(9.1), 0)); }); !truthy(t68085) ? t68085 : Value(less(get(element(l_36280, 2.0), NM(473), SITE(41836)), Value(9.1), 0)); }); !truthy(t68086) ? t68086 : Value(less(get(element(l_36280, 3.0), NM(473), SITE(41837)), Value(9.1), 0)); });

if (equal(P15_36288, Value(4.0))) {
{
(void)({ double t68087 = (truthy(tiled2_36299) ? 5.0 : 0.0); f4142(L5_36279, l_36280, t68087, Value(function(w4155, "", 1, {sc_36278, tiled2_36299, Value(j_36284), c2_36297}, 2)), W10_36298, undefined, undefined); });
return undefined;
}
}
(void)({ double t68088 = (truthy(tiled2_36299) ? 5.0 : 20.0); Value t68089 = Value(function(w4156, "", 1, {sc_36278}, 2)); Value t68090 = Value(function(w4157, "", 1, {sc_36278, tiled2_36299, Value(j_36284), c2_36297}, 2)); f4142(L5_36279, l_36280, t68088, t68089, W10_36298, t68090, Value(function(w4158, "", 1, {}, 2))); });
return undefined;
}
}
bool wet7_36289 = (equal(get(get(get(sc_36278, NM(4), SITE(41838)), NM(104), SITE(41839)), NM(80), SITE(41840)), TX(527)) || equal(get(get(get(sc_36278, NM(4), SITE(41841)), NM(104), SITE(41842)), NM(80), SITE(41843)), TX(531))); Value damp_36290 = ({ const Value t68097 = ({ const Value t68096 = ({ const Value t68095 = ({ const Value t68094 = ({ const Value t68093 = ({ const Value t68092 = ({ const bool t68091 = wet7_36289; !t68091 ? Value(t68091) : get(o_36283, NM(285), SITE(41844)); }); !truthy(t68092) ? t68092 : get(o_36283, NM(1796), SITE(41845)); }); !truthy(t68093) ? t68093 : Value(!truthy(get(sc_36278, NM(548), SITE(41846)))); }); !truthy(t68094) ? t68094 : Value(!truthy(get(element(K2_36281, 0.0), NM(514), SITE(41847)))); }); !truthy(t68095) ? t68095 : Value(!truthy(get(element(K2_36281, 1.0), NM(514), SITE(41848)))); }); !truthy(t68096) ? t68096 : Value(!truthy(get(element(K2_36281, 2.0), NM(514), SITE(41849)))); }); !truthy(t68097) ? t68097 : Value(!truthy(get(element(K2_36281, 3.0), NM(514), SITE(41850)))); });
if (truthy(({ const Value t68101 = damp_36290; !truthy(t68101) ? t68101 : Value(less(({ Value t68100 = ({ Value t68099 = ({ Value t68098 = get(element(K2_36281, 0.0), NM(61), SITE(41851)); add(t68098, get(element(K2_36281, 1.0), NM(61), SITE(41852))); }); add(t68099, get(element(K2_36281, 2.0), NM(61), SITE(41853))); }); add(t68100, get(element(K2_36281, 3.0), NM(61), SITE(41854))); }), Value(2.2), 1)); }))) {
{
(void)f4189(sc_36278, L5_36279, l_36280, o_36283, W9_36285, Value(function(w4159, "", 1, {sc_36278}, 2)));
return undefined;
}
}
if (truthy(({ const bool t68106 = (wood5_36286 > 0.12); t68106 ? Value(t68106) : ({ const Value t68105 = damp_36290; !truthy(t68105) ? t68105 : Value(((wood5_36286 + ({ Value t68102 = get(element(K2_36281, 0.0), NM(1413), SITE(41855)); Value t68103 = get(element(K2_36281, 1.0), NM(1413), SITE(41856)); Value t68104 = get(element(K2_36281, 2.0), NM(1413), SITE(41857)); Jmax(Jmax(Jmax(num(t68102), num(t68103)), num(t68104)), num(get(element(K2_36281, 3.0), NM(1413), SITE(41858)))); })) > 0.03)); }); }))) {
{
(void)({ Value t68107 = (wet7_36289 ? Value(function(w4160, "", 1, {damp_36290, sc_36278}, 2)) : Value(function(w4161, "", 1, {sc_36278}, 2))); Value t68108 = Value(function(w4162, "", 1, {K2_36281, sc_36278}, 2)); f4142(L5_36279, l_36280, 4.0, t68107, W9_36285, t68108, Value(function(w4163, "", 1, {}, 2))); });
return undefined;
}
}
if ((((equal(get(R6_36287, NM(1641), SITE(41859)), TX(2140)) && !truthy(get(sc_36278, NM(548), SITE(41860)))) && !(({ Value t68113 = ({ const Value t68109 = get(element(l_36280, 0.0), NM(296), SITE(41861)); truthy(t68109) ? t68109 : Value(0.0); }); Value t68114 = ({ const Value t68110 = get(element(l_36280, 1.0), NM(296), SITE(41862)); truthy(t68110) ? t68110 : Value(0.0); }); Value t68115 = ({ const Value t68111 = get(element(l_36280, 2.0), NM(296), SITE(41863)); truthy(t68111) ? t68111 : Value(0.0); }); Jmax(Jmax(Jmax(num(t68113), num(t68114)), num(t68115)), num(({ const Value t68112 = get(element(l_36280, 3.0), NM(296), SITE(41864)); truthy(t68112) ? t68112 : Value(0.0); }))); }) > 0.3)) && less(({ Value t68118 = ({ Value t68117 = ({ Value t68116 = get(element(l_36280, 0.0), NM(473), SITE(41865)); add(t68116, get(element(l_36280, 1.0), NM(473), SITE(41866))); }); add(t68117, get(element(l_36280, 2.0), NM(473), SITE(41867))); }); add(t68118, get(element(l_36280, 3.0), NM(473), SITE(41868))); }), Value(40.0), 1))) {
{
Value wall6_36313 = f4188(o_36283, l_36280);
if ((less(wall6_36313, Value(0.0), 1) || (({ Value t68119 = get(element(K2_36281, 0.0), NM(61), SITE(41869)); Value t68120 = get(element(K2_36281, 1.0), NM(61), SITE(41870)); Value t68121 = get(element(K2_36281, 2.0), NM(61), SITE(41871)); Jmax(Jmax(Jmax(num(t68119), num(t68120)), num(t68121)), num(get(element(K2_36281, 3.0), NM(61), SITE(41872)))); }) > 0.02))) {
{
(void)({ Value t68122 = Value(function(w4164, "", 1, {sc_36278, wall6_36313}, 2)); Value t68123 = Value(function(w4165, "", 1, {o_36283, sc_36278}, 2)); Value t68124 = Value(function(w4166, "", 1, {sc_36278}, 2)); f4142(L5_36279, l_36280, 6.0, t68122, t68123, t68124, Value(function(w4167, "", 1, {wall6_36313}, 2))); });
return undefined;
}
}
}
}
if (truthy(({ const Value t68143 = ({ const Value t68127 = ({ const Value t68125 = get(o_36283, NM(285), SITE(41873)); !truthy(t68125) ? t68125 : Value(!truthy(get(sc_36278, NM(548), SITE(41874)))); }); !truthy(t68127) ? t68127 : Value(!truthy(({ const Value t68126 = get(element(K2_36281, 0.0), NM(514), SITE(41875)); !truthy(t68126) ? t68126 : get(get(element(K2_36281, 0.0), NM(514), SITE(41876)), NM(885), SITE(41877)); }))); }); !truthy(t68143) ? t68143 : Value((truthy(get(o_36283, NM(1796), SITE(41898))) ? ((({ Value t68128 = get(element(K2_36281, 0.0), NM(61), SITE(41878)); Value t68129 = get(element(K2_36281, 1.0), NM(61), SITE(41879)); Value t68130 = get(element(K2_36281, 2.0), NM(61), SITE(41880)); Jmax(Jmax(Jmax(num(t68128), num(t68129)), num(t68130)), num(get(element(K2_36281, 3.0), NM(61), SITE(41881)))); }) > 0.003) && (less(({ Value t68133 = ({ Value t68132 = ({ Value t68131 = get(element(K2_36281, 0.0), NM(296), SITE(41882)); add(t68131, get(element(K2_36281, 1.0), NM(296), SITE(41883))); }); add(t68132, get(element(K2_36281, 2.0), NM(296), SITE(41884))); }); add(t68133, get(element(K2_36281, 3.0), NM(296), SITE(41885))); }), Value(1.0), 1) || (({ Value t68134 = get(element(K2_36281, 0.0), NM(675), SITE(41886)); Value t68135 = get(element(K2_36281, 1.0), NM(675), SITE(41887)); Value t68136 = get(element(K2_36281, 2.0), NM(675), SITE(41888)); Jmax(Jmax(Jmax(num(t68134), num(t68135)), num(t68136)), num(get(element(K2_36281, 3.0), NM(675), SITE(41889)))); }) > 0.6))) : ((({ Value t68137 = get(element(K2_36281, 0.0), NM(61), SITE(41890)); Value t68138 = get(element(K2_36281, 1.0), NM(61), SITE(41891)); Value t68139 = get(element(K2_36281, 2.0), NM(61), SITE(41892)); Jmax(Jmax(Jmax(num(t68137), num(t68138)), num(t68139)), num(get(element(K2_36281, 3.0), NM(61), SITE(41893)))); }) > 0.3) && (({ Value t68140 = get(element(K2_36281, 0.0), NM(675), SITE(41894)); Value t68141 = get(element(K2_36281, 1.0), NM(675), SITE(41895)); Value t68142 = get(element(K2_36281, 2.0), NM(675), SITE(41896)); Jmax(Jmax(Jmax(num(t68140), num(t68141)), num(t68142)), num(get(element(K2_36281, 3.0), NM(675), SITE(41897)))); }) > 0.8)))); }))) {
{
(void)f4189(sc_36278, L5_36279, l_36280, o_36283, W9_36285, undefined);
return undefined;
}
}
Value f3_36291 = get(element(K2_36281, 0.0), NM(116), SITE(41899));
if (((!equal(get(element(K2_36281, 1.0), NM(116), SITE(41900)), f3_36291) || !equal(get(element(K2_36281, 2.0), NM(116), SITE(41901)), f3_36291)) || !equal(get(element(K2_36281, 3.0), NM(116), SITE(41902)), f3_36291))) {
{
Box* I2_36318 = box(f3_36291); double most2_36319 = 0.0;
for (Walk t68144(K2_36281); t68144.next();) { Value k_36327 = t68144.now();
{
double n3_36328 = 0.0;
for (Walk t68145(K2_36281); t68145.next();) { Value q2_36329 = t68145.now();
if (({ Value t68146 = get(q2_36329, NM(116), SITE(41903)); equal(t68146, get(k_36327, NM(116), SITE(41904))); })) {
(n3_36328 = (n3_36328 + 1.0));
}
}
if (({ double t68147 = n3_36328; (t68147 > most2_36319); })) {
{
(void)(most2_36319 = n3_36328);
(void)(I2_36318->v = get(k_36327, NM(116), SITE(41905)));
}
}
}
}
Box* near14_36320 = box(null);
for (Walk t68148(K2_36281); t68148.next();) { Value k_36330 = t68148.now();
if (({ Value t68149 = get(k_36330, NM(116), SITE(41906)); equal(t68149, I2_36318->v); })) {
(void)(near14_36320->v = k_36330);
}
}
Box* far8_36321 = box(null);
for (Walk t68150(K2_36281); t68150.next();) { Value k_36331 = t68150.now();
if (({ Value t68151 = get(k_36331, NM(116), SITE(41907)); !equal(t68151, I2_36318->v); })) {
(void)(far8_36321->v = k_36331);
}
}
Value A3_36323 = ({ const Value t68152 = get(near14_36320->v, NM(514), SITE(41908)); truthy(t68152) ? t68152 : get(far8_36321->v, NM(514), SITE(41909)); }); Value own9_36324 = ({ const Value t68153 = l_36280; ({ const Value t68154[] = {Value(function(w4169, "", 1, {A3_36323}, 2))}; invoke(t68153, NM(208), SITE(41910), t68154, uint32_t(1)); }); }); Value fine2_36325 = ({ const Value t68159 = ({ const Value t68158 = ({ const Value t68156 = A3_36323; !truthy(t68156) ? t68156 : Value(({ Value t68155 = get(A3_36323, NM(117), SITE(41911)); !equal(t68155, ({ 0.0; undefined; })); })); }); !truthy(t68158) ? t68158 : Value(({ Value t68157 = get(A3_36323, NM(61), SITE(41912)); !equal(t68157, ({ 0.0; undefined; })); })); }); !truthy(t68159) ? t68159 : Value(!truthy(get(A3_36323, NM(871), SITE(41913)))); }); Value S44_36326 = (truthy(fine2_36325) ? ({ const Value t68160 = Value(function(w4170, "", 0, {own9_36324, A3_36323, Value(reinterpret_cast<uint64_t>(near14_36320), 0), l_36280}, 2)); call(t68160, undefined, nullptr, uint32_t(0)); }) : ({ const Value t68161 = l_36280; ({ const Value t68162[] = {Value(function(w4173, "", 2, {l_36280, Value(reinterpret_cast<uint64_t>(I2_36318), 0)}, 2))}; invoke(t68161, NM(16), SITE(41914), t68162, uint32_t(1)); }); }));
(void)({ Value t68163 = Value(function(w4174, "", 1, {Value(reinterpret_cast<uint64_t>(I2_36318), 0), Value(reinterpret_cast<uint64_t>(near14_36320), 0), sc_36278}, 2)); Value t68164 = Value(function(w4175, "", 1, {Value(reinterpret_cast<uint64_t>(I2_36318), 0), Value(reinterpret_cast<uint64_t>(far8_36321), 0), sc_36278}, 2)); f4142(L5_36279, l_36280, 20.0, t68163, W9_36285, t68164, Value(function(w4176, "", 2, {S44_36326}, 2))); });
return undefined;
}
}
Value F6_36292 = get(element(K2_36281, 0.0), NM(514), SITE(41915)); double r4_36293 = ({ Value t68165 = get(element(K2_36281, 0.0), NM(61), SITE(41916)); Value t68166 = get(element(K2_36281, 1.0), NM(61), SITE(41917)); Value t68167 = get(element(K2_36281, 2.0), NM(61), SITE(41918)); Jmax(Jmax(Jmax(num(t68165), num(t68166)), num(t68167)), num(get(element(K2_36281, 3.0), NM(61), SITE(41919)))); });
if (truthy(({ const Value t68169 = ({ const Value t68168 = F6_36292; !truthy(t68168) ? t68168 : get(F6_36292, NM(871), SITE(41920)); }); !truthy(t68169) ? t68169 : Value((r4_36293 < 0.75)); }))) {
{
(void)({ Value t68170 = Value(function(w4177, "", 1, {sc_36278}, 2)); f4142(L5_36279, l_36280, 7.0, t68170, (truthy(get(F6_36292, NM(1009), SITE(41921))) ? Value(function(w4178, "", 1, {o_36283, F6_36292}, 2)) : Value(function(w4179, "", 1, {o_36283, F6_36292, sc_36278}, 2))), undefined, undefined); });
return undefined;
}
}
if (truthy(({ const Value t68183 = ({ const Value t68179 = ({ const Value t68171 = get(R6_36287, NM(1641), SITE(41922)); !truthy(t68171) ? t68171 : Value((r4_36293 > 0.02)); }); !truthy(t68179) ? t68179 : Value(!(({ Value t68176 = ({ const Value t68172 = get(element(l_36280, 0.0), NM(296), SITE(41923)); truthy(t68172) ? t68172 : Value(0.0); }); Value t68177 = ({ const Value t68173 = get(element(l_36280, 1.0), NM(296), SITE(41924)); truthy(t68173) ? t68173 : Value(0.0); }); Value t68178 = ({ const Value t68174 = get(element(l_36280, 2.0), NM(296), SITE(41925)); truthy(t68174) ? t68174 : Value(0.0); }); Jmax(Jmax(Jmax(num(t68176), num(t68177)), num(t68178)), num(({ const Value t68175 = get(element(l_36280, 3.0), NM(296), SITE(41926)); truthy(t68175) ? t68175 : Value(0.0); }))); }) > 0.3)); }); !truthy(t68183) ? t68183 : Value(less(({ Value t68182 = ({ Value t68181 = ({ Value t68180 = get(element(l_36280, 0.0), NM(473), SITE(41927)); add(t68180, get(element(l_36280, 1.0), NM(473), SITE(41928))); }); add(t68181, get(element(l_36280, 2.0), NM(473), SITE(41929))); }); add(t68182, get(element(l_36280, 3.0), NM(473), SITE(41930))); }), Value(40.0), 1)); }))) {
{
(void)({ Value t68184 = Value(function(w4180, "", 1, {sc_36278}, 2)); Value t68185 = Value(function(w4181, "", 1, {o_36283}, 2)); Value t68186 = Value(function(w4182, "", 1, {sc_36278}, 2)); f4142(L5_36279, l_36280, 6.0, t68184, t68185, t68186, Value(function(w4183, "", 1, {}, 2))); });
return undefined;
}
}
if ((r4_36293 > 0.003)) {
(void)({ Value t68187 = Value(function(w4184, "", 1, {sc_36278}, 2)); Value t68188 = Value(function(w4185, "", 1, {sc_36278}, 2)); f4142(L5_36279, l_36280, 0.0, t68187, W9_36285, t68188, Value(function(w4186, "", 1, {}, 2))); });
} else {
(void)f4142(L5_36279, l_36280, 0.0, Value(function(w4187, "", 1, {sc_36278}, 2)), W9_36285, undefined, undefined);
}
return undefined;
}
// function 130190
Value w4176(const Call& c) { (void)c;   const Value S44_36326 = c.fn->held_()[0];  Value e_36348 = c[0]; Value i_36349 = c[1]; 
return element(S44_36326, i_36349);
}
// under7 130217
Value f4193(Value sc_36378, Value L5_36379, Value l_36380, Value o_36381) { 
Value W9_36382 = Value(function(w4194, "W9", 1, {o_36381}, 2));
if ((({ Value t68286 = get(get(element(l_36380, 0.0), NM(1204), SITE(42073)), NM(675), SITE(42074)); Value t68287 = get(get(element(l_36380, 1.0), NM(1204), SITE(42075)), NM(675), SITE(42076)); Value t68288 = get(get(element(l_36380, 2.0), NM(1204), SITE(42077)), NM(675), SITE(42078)); Jmax(Jmax(Jmax(num(t68286), num(t68287)), num(t68288)), num(get(get(element(l_36380, 3.0), NM(1204), SITE(42079)), NM(675), SITE(42080)))); }) > 0.8)) {
(void)f4189(sc_36378, L5_36379, l_36380, o_36381, W9_36382, undefined);
} else {
(void)({ Value t68289 = Value(function(w4195, "", 1, {sc_36378}, 2)); Value t68290 = Value(function(w4196, "", 1, {sc_36378}, 2)); f4142(L5_36379, l_36380, 0.0, t68289, W9_36382, t68290, Value(function(w4197, "", 1, {}, 2))); });
}
return undefined;
}
// brush2 130587
Value w4256(const Call& c) { Globals& G = *now_; (void)c;     Value sc_36922 = c[0]; Value out10_36923 = c[1]; Value S03_36924 = c[2]; Value S110_36925 = c[3]; Value all6_36926 = c[4]; const Value t69120 = c[5]; needObject(t69120); Value tun_36927 = get(t69120, NM(1797), SITE(42653)); Value bri_36928 = get(t69120, NM(1813), SITE(42654)); Value town2_36929 = get(t69120, NM(462), SITE(42655)); Value stops2_36930 = get(t69120, NM(1814), SITE(42656)); Value rl2_36931 = c[6]; 
Value w_36932 = get(sc_36922, NM(4), SITE(42657)); Value sd_36933 = get(w_36932, NM(516), SITE(42658)); Value was_36934 = ({ const Value t69121 = get(out10_36923, NM(1810), SITE(42659)); truthy(t69121) ? t69121 : Value(0.0); }); Value keep4_36935 = ({ const Value t69130 = ({ const Value t69124 = ({ const Value t69123 = out10_36923; Value t69122 = get(t69123, NM(400), SITE(42660)); if (!truthy(t69122)) { t69122 = construct(global(NM(653), SITE(42662)), nullptr, uint32_t(0)); set(t69123, NM(400), t69122, SITE(42661)); } t69122; }); ({ const Value t69125[] = {S03_36924}; invoke(t69124, NM(75), SITE(42663), t69125, uint32_t(1)); }); }); truthy(t69130) ? t69130 : ({ const Value t69128 = ({ const Value t69126 = get(out10_36923, NM(400), SITE(42664)); ({ const Value t69127[] = {S03_36924, f4243(sc_36922, S03_36924, S110_36925)}; invoke(t69126, NM(76), SITE(42665), t69127, uint32_t(2)); }); }); ({ const Value t69129[] = {S03_36924}; invoke(t69128, NM(75), SITE(42666), t69129, uint32_t(1)); }); }); }); Value look7_36936 = ({ Value t69132 = (less(get(sc_36922, NM(559), SITE(42667)), Value(0.25), 1) ? TX(2290) : TX(2)); add(t69132, ({ const Value t69131 = get(get(sc_36922, NM(268), SITE(42668)), NM(1468), SITE(42669)); truthy(t69131) ? t69131 : TX(2); })); });
for (Walk t69133(bri_36928); t69133.next();) { Value b_36937 = t69133.now();
{
if (truthy(({ const Value t69136 = ({ const Value t69135 = ({ const Value t69134 = get(b_36937, NM(137), SITE(42670)); truthy(t69134) ? t69134 : Value(less(get(b_36937, NM(693), SITE(42671)), Value(7.0), 0)); }); truthy(t69135) ? t69135 : Value(less(S110_36925, Value((num(get(b_36937, NM(103), SITE(42672))) - 45.0)), 0)); }); truthy(t69136) ? t69136 : Value(less(S03_36924, add(get(b_36937, NM(101), SITE(42673)), Value(45.0)), 1)); }))) {
continue;
}
const Value t69140 = listOf(({ const Value t69137 = w_36932; ({ const Value t69138[] = {Value((num(({ Value t69139 = get(b_36937, NM(103), SITE(42674)); add(t69139, get(b_36937, NM(101), SITE(42675))); })) / 2.0))}; invoke(t69137, NM(658), SITE(42676), t69138, uint32_t(1)); }); })); Value ra_36938 = element(t69140, 0.0); Value rb_36939 = element(t69140, 1.0); Value rt_36940 = element(t69140, 2.0); Value L5_36941 = ({ Value t69143 = G.BRUSH_4267; element(t69143, (truthy(({ const bool t69142 = equal(get(get(w_36932, NM(104), SITE(42679)), NM(80), SITE(42680)), TX(527)); !t69142 ? Value(t69142) : get(({ Value t69141 = get(get(sc_36922, NM(104), SITE(42681)), NM(619), SITE(42682)); element(t69141, (less(rt_36940, Value(0.5), 0) ? ra_36938 : rb_36939)); }), NM(1679), SITE(42683)); })) ? TX(1293) : get(get(w_36932, NM(104), SITE(42677)), NM(80), SITE(42678)))); });
{ Box* j_36942 = box(Value(0.0)); double d_36943 = 3.6;
for (bool t69145 = false;; t69145 = true) { if (t69145) { j_36942 = box(j_36942->v); (j_36942->v = Value((num(j_36942->v) + 1.0)));
(void)(d_36943 = ({ double t69144 = d_36943; (t69144 + (1.8 + (d_36943 * 0.1))); }));
 } if (!(d_36943 < 27.0)) break;
for (Walk t69146(listed({Value((-1.0)), Value(1.0)})); t69146.next();) { Value side8_36944 = t69146.now();
{
double G23_36945 = (1.8 + (d_36943 * 0.07));
{ Box* i_36946 = box(Value(std::ceil((Jmax(num(S03_36924), (num(get(b_36937, NM(103), SITE(42684))) - 45.0)) / G23_36945))));
for (bool t69147 = false;; t69147 = true) { if (t69147) { i_36946 = box(i_36946->v); (i_36946->v = Value((num(i_36946->v) + 1.0)));
 } if (!({ double t69148 = (num(i_36946->v) * G23_36945); (t69148 < Jmin(num(S110_36925), num(add(get(b_36937, NM(101), SITE(42685)), Value(45.0))))); })) break;
{
if (((num(({ const Value t69149 = get(out10_36923, NM(1810), SITE(42686)); truthy(t69149) ? t69149 : Value(0.0); })) - num(was_36934)) > 1000.0)) {
return undefined;
}
Value r4_36947 = Value(function(w4257, "r4", 1, {sd_36933, Value(reinterpret_cast<uint64_t>(i_36946), 0), Value(reinterpret_cast<uint64_t>(j_36942), 0), side8_36944}, 2)); double X_36948 = ({ double t69151 = (num(S110_36925) - 0.01); Jmin(t69151, (num(({ Value t69150 = i_36946->v; add(t69150, Value((0.9 * num(f4257(Value(0.0), sd_36933, i_36946, j_36942, side8_36944))))); })) * G23_36945)); }); double D11_36949 = ({ double t69152 = d_36943; (t69152 + ((num(f4257(Value(1.0), sd_36933, i_36946, j_36942, side8_36944)) - 0.3) * 1.4)); }); double away3_36950 = ({ double t69153 = (num(get(b_36937, NM(103), SITE(42687))) - X_36948); Jmax(t69153, (X_36948 - num(get(b_36937, NM(101), SITE(42688))))); }); double z_36951 = ((less(side8_36944, Value(0.0), 0) ? 36.0 : 49.0) + D11_36949);
if (truthy(({ const Value t69170 = ({ const Value t69168 = ({ const Value t69165 = ({ const bool t69161 = (((away3_36950 < 1.5) && (D11_36949 < 7.0)) || ({ Value t69158 = f4257(Value(2.0), sd_36933, i_36946, j_36942, side8_36944); less(t69158, Value(({ double t69157 = (0.9 * (1.0 - num(({ const Value t69154[] = {Value(away3_36950), Value(25.0), Value(45.0)}; call(G.ease_267, undefined, t69154, uint32_t(3)); })))); (t69157 * num(({ const Value t69155[] = {({ const Value t69156[] = {sd_36933, Value(1731.0), Value((X_36948 / 13.0)), Value((z_36951 / 9.0))}; call(G.noise2_270, undefined, t69156, uint32_t(4)); }), Value((-1.1)), Value((-0.4))}; call(G.ease_267, undefined, t69155, uint32_t(3)); }))); })), 1); })); t69161 ? Value(t69161) : ({ const Value t69159 = tun_36927; ({ const Value t69160[] = {Value(function(w4258, "", 1, {Value(X_36948)}, 2))}; invoke(t69159, NM(73), SITE(42689), t69160, uint32_t(1)); }); }); }); truthy(t69165) ? t69165 : ({ const bool t69164 = less(side8_36944, Value(0.0), 1); !t69164 ? Value(t69164) : ({ const Value t69162 = stops2_36930; ({ const Value t69163[] = {Value(function(w4259, "", 1, {Value(X_36948)}, 2))}; invoke(t69162, NM(73), SITE(42690), t69163, uint32_t(1)); }); }); }); }); truthy(t69168) ? t69168 : ({ const Value t69166 = town2_36929; ({ const Value t69167[] = {Value(function(w4260, "", 1, {Value(X_36948)}, 2))}; invoke(t69166, NM(73), SITE(42691), t69167, uint32_t(1)); }); }); }); truthy(t69170) ? t69170 : ({ const Value t69169[] = {keep4_36935, Value(X_36948), Value(D11_36949), side8_36944}; call(G.held3_4266, undefined, t69169, uint32_t(4)); }); }))) {
continue;
}
Value p_36952 = ({ const Value t69171 = sc_36922; ({ const Value t69172[] = {Value(X_36948), out10_36923}; invoke(t69171, NM(178), SITE(42692), t69172, uint32_t(2)); }); }); Value o_36953 = add((less(side8_36944, Value(0.0), 0) ? get(p_36952, NM(768), SITE(42693)) : get(p_36952, NM(774), SITE(42694))), Value(D11_36949)); Value h4_36954 = ({ const Value t69173 = sc_36922; ({ const Value t69174[] = {p_36952, side8_36944, o_36953, Value(X_36948)}; invoke(t69173, NM(775), SITE(42695), t69174, uint32_t(4)); }); }); double hx7_36955 = (num(({ const Value t69175 = sc_36922; ({ const Value t69176[] = {({ const Value t69177 = sc_36922; ({ const Value t69178[] = {Value((X_36948 + 2.0)), out10_36923}; invoke(t69177, NM(178), SITE(42696), t69178, uint32_t(2)); }); }), side8_36944, o_36953, Value((X_36948 + 2.0))}; invoke(t69175, NM(775), SITE(42697), t69176, uint32_t(4)); }); })) - num(h4_36954)); double hd_36956 = (num(({ const Value t69179 = sc_36922; ({ const Value t69180[] = {p_36952, side8_36944, add(o_36953, Value(2.0)), Value(X_36948)}; invoke(t69179, NM(775), SITE(42698), t69180, uint32_t(4)); }); })) - num(h4_36954)); Value at19_36957 = f4107(get(sc_36922, NM(104), SITE(42699)), b_36937, z_36951, side8_36944);
if (truthy(({ const Value t69193 = ({ const bool t69190 = (((Jhypot(hx7_36955, hd_36956) > 3.0) || ((!equal(at19_36957, null) && (std::fabs((X_36948 - num(at19_36957))) < 9.0)) && ({ double t69181 = (num(get(p_36952, NM(552), SITE(42700))) - num(h4_36954)); (t69181 > (num(get(b_36937, NM(693), SITE(42701))) * 0.5)); }))) || !equal(({ const Value t69182 = sc_36922; ({ const Value t69183[] = {Value(X_36948), ({ const Value t69184 = sc_36922; ({ const Value t69185[] = {p_36952, Value((num(side8_36944) * num(o_36953)))}; invoke(t69184, NM(776), SITE(42702), t69185, uint32_t(2)); }); }), h4_36954}; invoke(t69182, NM(777), SITE(42703), t69183, uint32_t(3)); }); }), null)); t69190 ? Value(t69190) : ({ const Value t69189 = ({ const bool t69186 = less(side8_36944, Value(0.0), 0); !t69186 ? Value(t69186) : lengthOf(rl2_36931, SITE(42704)); }); !truthy(t69189) ? t69189 : Value(less(({ const Value t69187 = get(sc_36922, NM(342), SITE(42705)); ({ const Value t69188[] = {rl2_36931, Value(X_36948), add(Value(30.0), o_36953)}; invoke(t69187, NM(478), SITE(42706), t69188, uint32_t(3)); }); }), Value(3.0), 0)); }); }); truthy(t69193) ? t69193 : get(({ const Value t69191 = sc_36922; ({ const Value t69192[] = {Value(X_36948), Value(z_36951), h4_36954, side8_36944}; invoke(t69191, NM(1792), SITE(42707), t69192, uint32_t(4)); }); }), NM(514), SITE(42708)); }))) {
continue;
}
Value hb_36958 = ({ const Value t69194 = sc_36922; ({ const Value t69195[] = {p_36952, side8_36944, o_36953, Value(X_36948)}; invoke(t69194, NM(1812), SITE(42709), t69195, uint32_t(4)); }); });
if (equal(hb_36958, null)) {
continue;
}
Value u_36959 = f4257(Value(4.0), sd_36933, i_36946, j_36942, side8_36944); const Value t69198 = listOf(({ const Value t69196 = L5_36941; ({ const Value t69197[] = {Value(function(w4261, "", 1, {u_36959}, 2))}; invoke(t69196, NM(208), SITE(42710), t69197, uint32_t(1)); }); })); Value name_36960 = element(t69198, 0.0); Value low9_36961 = element(t69198, 2.0);
for (Walk t69199(((Jhypot(hx7_36955, hd_36956) < 1.1) ? listed({Value(0.0), Value(1.0)}) : listed({Value(0.0)}))); t69199.next();) { Value cross6_36967 = t69199.now();
(void)({ Value t69204 = get(sc_36922, NM(268), SITE(42711)); double t69205 = ({ double t69201 = (num(low9_36961) * (1.0 + (0.9 * num(f4257(Value(5.0), sd_36933, i_36946, j_36942, side8_36944))))); (t69201 * (0.75 + (0.5 * num(({ const Value t69200[] = {Value(D11_36949), Value(4.0), Value(14.0)}; call(G.ease_267, undefined, t69200, uint32_t(3)); }))))); }); double t69206 = (truthy(({ const Value t69202 = G.SHRUB_4260; ({ const Value t69203[] = {name_36960}; invoke(t69202, NM(84), SITE(42712), t69203, uint32_t(1)); }); })) ? 0.16 : (equal(name_36960, TX(2389)) ? 0.1 : 0.04)); f4247(out10_36923, all6_36926, t69204, p_36952, side8_36944, o_36953, Value(X_36948), hb_36958, (hx7_36955 * 1.5), (hd_36956 * 1.5), name_36960, Value(t69205), Value(t69206), r4_36947, num(i_36946->v), look7_36936, cross6_36967, undefined, undefined); });
}
}
} }
}
}
} }
}
}
return undefined;
}
// function 130623
Value w4264(const Call& c) { (void)c;     Value i_36992 = c[0]; 
return (equal(get(i_36992, NM(83), SITE(42776)), TX(592)) ? Value((num(get(i_36992, NM(103), SITE(42770))) - 45.0)) : (equal(get(i_36992, NM(83), SITE(42775)), TX(61)) ? Value((num(get(i_36992, NM(103), SITE(42771))) - 130.0)) : (equal(get(i_36992, NM(83), SITE(42774)), TX(595)) ? Value((num(get(i_36992, NM(103), SITE(42772))) - 20.0)) : get(i_36992, NM(103), SITE(42773)))));
}
// col 131019
Value f4337(Value X_37509, Value C7_37504, Value sc_37494, Value out10_37497) { 
Value p_37510 = ({ const Value t70127 = C7_37504; ({ const Value t70128[] = {X_37509}; invoke(t70127, NM(75), SITE(43369), t70128, uint32_t(1)); }); });
if (!truthy(p_37510)) {
(void)({ const Value t70129 = C7_37504; ({ const Value t70130[] = {X_37509, (p_37510 = ({ const Value t70131 = sc_37494; ({ const Value t70132[] = {X_37509, out10_37497}; invoke(t70131, NM(178), SITE(43370), t70132, uint32_t(2)); }); }))}; invoke(t70129, NM(76), SITE(43371), t70130, uint32_t(2)); }); });
}
return p_37510;
}
// hoop 132367
Value f4407(Value s0_38105, Value s1_38106, double d_38107, Value c0_38108, Value c1_38109, double u0_38110, double u1_38111, double m3_38112, double N8_38017, Value L5_37992, Value C7_37999, Value sc_37991, Value out10_37993) { Globals& G = *now_; if (missing(u0_38110)) u0_38110 = 0.0; if (missing(u1_38111)) u1_38111 = 1.0; if (missing(m3_38112)) m3_38112 = Jmax(2.0, Jround((N8_38017 * (u1_38111 - u0_38110)))); 
Value p_38113 = f4391(s0_38105, C7_37999, sc_37991, out10_37993); Value q2_38114 = f4391(s1_38106, C7_37999, sc_37991, out10_37993);
{ double j_38115 = 0.0;
for (; (j_38115 < m3_38112); (j_38115 = (j_38115 + 1.0))) {
{
Value a3_38116 = ({ const Value t71405[] = {Value(u0_38110), Value(u1_38111), Value((j_38115 / m3_38112))}; call(G.mix3_265, undefined, t71405, uint32_t(3)); }); Value b2_38117 = ({ const Value t71406[] = {Value(u0_38110), Value(u1_38111), Value(((j_38115 + 1.0) / m3_38112))}; call(G.mix3_265, undefined, t71406, uint32_t(3)); });
(void)({ const Value t71407 = L5_37992; ({ const Value t71408[] = {f4405(p_38113, a3_38116, Value(d_38107), out10_37993), f4405(q2_38114, a3_38116, Value(d_38107), out10_37993), f4405(q2_38114, b2_38117, Value(d_38107), out10_37993), f4405(p_38113, b2_38117, Value(d_38107), out10_37993), c0_38108, Value(18.0)}; invoke(t71407, NM(767), SITE(44012), t71408, uint32_t(6)); }); });
}
} }
(void)({ c1_38109; undefined; });
return undefined;
}
// function 135002
Value w4486(const Call& c) { (void)c;   const Value L5_38549 = c.fn->held_()[0]; const Value R6_38550 = c.fn->held_()[1]; const Value out10_38548 = c.fn->held_()[2];  Value i_38751 = c[0]; Value X_38752 = c[1]; Value h4_38753 = c[2]; 
(void)f4456(X_38752, 0.74, 0.035, out10_38548, L5_38549, R6_38550);
for (Walk t72050(({ const Value t72053 = listed({listed({L5_38549, Value((-1.85))}), listed({Value((-1.85)), R6_38550})}); invoke(t72053, NM(71), SITE(44251), nullptr, uint32_t(0)); })); t72050.next();) { const Value t72051 = listOf(t72050.now()); Value j_38754 = element(t72051, 0.0); const Value t72052 = listOf(element(t72051, 1.0)); Value o0_38755 = element(t72052, 0.0); Value o1_38756 = element(t72052, 1.0);
{
double v_38757 = (0.965 + (0.07 * num(({ const Value t72054[] = {j_38754}; call(h4_38753, undefined, t72054, uint32_t(1)); }))));
(void)({ const Value t72055 = out10_38548; ({ const Value t72056[] = {made(SHAPE(683), {listed({listed({X_38752, o0_38755}), listed({add(X_38752, Value(8.0)), o0_38755}), listed({add(X_38752, Value(8.0)), o1_38756}), listed({X_38752, o1_38756})}), listed({Value(v_38757), Value(v_38757), Value(v_38757)})})}; invoke(t72055, NM(2), SITE(44252), t72056, uint32_t(1)); }); });
if (less(({ const Value t72057[] = {j_38754, Value(1.0)}; call(h4_38753, undefined, t72057, uint32_t(2)); }), Value(0.5), 0)) {
(void)({ Value t72062 = add(X_38752, Value((6.0 * num(({ const Value t72058[] = {j_38754, Value(2.0)}; call(h4_38753, undefined, t72058, uint32_t(2)); }))))); Value t72063 = add(o0_38755, Value((3.6 * num(({ const Value t72059[] = {j_38754, Value(3.0)}; call(h4_38753, undefined, t72059, uint32_t(2)); }))))); double t72064 = (0.5 + (1.4 * num(({ const Value t72060[] = {j_38754, Value(4.0)}; call(h4_38753, undefined, t72060, uint32_t(2)); })))); double t72065 = (0.3 + (0.8 * num(({ const Value t72061[] = {j_38754, Value(5.0)}; call(h4_38753, undefined, t72061, uint32_t(2)); })))); f4453(t72062, t72063, t72064, t72065, listed({Value(0.86), Value(0.86), Value(0.87)}), MISSING, out10_38548); });
}
}
}
return undefined;
}
// deep4 138250
double f4704(Value p_40171, Value q2_40172) { 
return ({ double t74571 = f4703(p_40171, q2_40172); (t74571 + ({ double t74569 = (-f4703(p_40171, q2_40172)); double t74570 = ({ Value t74566 = f4702(p_40171, (num(({ Value t74565 = element(get(q2_40172, NM(7), SITE(46198)), 1.0); add(t74565, element(get(q2_40172, NM(7), SITE(46199)), 3.0)); })) / 2.0), q2_40172); (num(t74566) - num(f4700(q2_40172))); }); Jmax(Jmax(t74569, t74570), ({ Value t74568 = f4702(q2_40172, (num(({ Value t74567 = element(get(p_40171, NM(7), SITE(46200)), 1.0); add(t74567, element(get(p_40171, NM(7), SITE(46201)), 3.0)); })) / 2.0), p_40171); (num(t74568) - num(f4700(p_40171))); })); })); });
}
// V5 140373
Value f4893(Value p_41415, double u_41416, double v_41417, Value b_41409, Value e_41407) { 
return ({ const Value t76860 = b_41409; ({ const Value t76861[] = {Value(({ Value t76862 = element(p_41415, 0.0); (num(t76862) - num(element(e_41407, 0.0))); })), Value(({ Value t76863 = element(p_41415, 1.0); (num(t76863) - num(element(e_41407, 1.0))); })), Value(({ Value t76864 = element(p_41415, 2.0); (num(t76864) - num(element(e_41407, 2.0))); })), Value(u_41416), Value(v_41417)}; invoke(t76860, NM(2), SITE(47817), t76861, uint32_t(5)); }); });
}
// at19 140450
Value f4904(Value X_41490, Value o_41491, Value h4_41492, Value out10_41465, Value cache2_41470, Value sc_41463) { 
Value p_41493 = f4903(X_41490, cache2_41470, sc_41463, out10_41465);
return listed({({ Value t77064 = get(p_41493, NM(7), SITE(47920)); add(t77064, Value((num(get(p_41493, NM(186), SITE(47921))) * num(o_41491)))); }), add(Value(({ Value t77065 = get(p_41493, NM(552), SITE(47922)); (num(t77065) - num(get(out10_41465, NM(8), SITE(47923)))); })), h4_41492), ({ Value t77066 = get(p_41493, NM(522), SITE(47924)); add(t77066, Value((num(get(p_41493, NM(126), SITE(47925))) * num(o_41491)))); })});
}
// G23 140922
Value f4977(double i2_41976, double y_41977, Value side8_41910, double s0_41904, Value l_41916, Value P15_41899) { 
return listed({Value(f4971(i2_41976, s0_41904, l_41916, P15_41899)), Value((num(side8_41910) * y_41977))});
}
// function 144211
Value w5035(const Call& c) { Globals& G = *now_; (void)c;   Box* h4_42285 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value have3_42280 = c.fn->held_()[1]; const Value l_42278 = c.fn->held_()[2]; const Value e_42284 = c.fn->held_()[3];  Value v_42286 = c[0]; Value i_42287 = c[1]; 
while ((({ Value t78071 = h4_42285->v; less(t78071, Value((num(lengthOf(have3_42280, SITE(48495))) - 1.0)), 0); }) && less(element(have3_42280, add(h4_42285->v, Value(1.0))), i_42287, 2))) {
(h4_42285->v = Value((num(h4_42285->v) + 1.0)));
}
Value a2_42288 = element(have3_42280, h4_42285->v); Value b_42289 = element(have3_42280, ({ double t78072 = (num(lengthOf(have3_42280, SITE(48496))) - 1.0); Jmin(t78072, num(add(h4_42285->v, Value(1.0)))); }));
return ((less(i_42287, a2_42288, 2) || equal(a2_42288, b_42289)) ? element(element(l_42278, a2_42288), e_42284) : ({ const Value t78073[] = {element(element(l_42278, a2_42288), e_42284), element(element(l_42278, b_42289), e_42284), Value(({ double t78074 = (num(i_42287) - num(a2_42288)); (t78074 / (num(b_42289) - num(a2_42288))); }))}; call(G.mix3_265, undefined, t78073, uint32_t(3)); }));
}
// function 144533
Value w5091(const Call& c) { (void)c;     Value v_42624 = c[0]; 
return Value((num(v_42624) * 0.5));
}
// f3 144849
Value w5148(const Call& c) { (void)c;   const double tw_42566 = num(c.fn->held_()[0]); const double kE_42568 = num(c.fn->held_()[1]); const double S44_42556 = num(c.fn->held_()[2]); const double sideY_42565 = num(c.fn->held_()[3]); const double th2_42567 = num(c.fn->held_()[4]); const double TT_42558 = num(c.fn->held_()[5]);  Value p_42933 = c[0]; 
return ({ double t79558 = (-num(element(p_42933, 0.0))); f5116(Value(t79558), element(p_42933, 1.0), Value(1.0), tw_42566, kE_42568, S44_42556, sideY_42565, th2_42567, TT_42558); });
}
// function 145352
Value w5269(const Call& c) { (void)c;   const Value len3_42562 = c.fn->held_()[0];  Value a2_43609 = c[0]; 
return Value((({ double t79970 = (num(len3_42562) / 2.0); (t79970 - num(get(a2_43609, NM(7), SITE(49566)))); }) / 100.0));
}
// dim15 151236
Value f5351(Value c2_44230, Value k_44231) { 
return ({ const Value t81370 = c2_44230; ({ const Value t81371[] = {Value(function(w5352, "", 1, {k_44231}, 2))}; invoke(t81370, NM(16), SITE(50600), t81371, uint32_t(1)); }); });
}
// on14 151236
Value f5353(Value r4_44233, double deg_44234, Value B14_44209) { 
double a2_44235 = ((deg_44234 * M_PI) / 180.0);
return listed({({ Value t81372 = get(B14_44209, NM(61), SITE(50601)); add(t81372, Value((num(r4_44233) * std::sin(a2_44235)))); }), ({ Value t81373 = get(B14_44209, NM(81), SITE(50602)); add(t81373, Value((num(r4_44233) * std::cos(a2_44235)))); })});
}
// h4 152271
double f5367(double n3_44454, double seed2_44442) { 
double q2_44455 = (std::sin(((seed2_44442 * 12.9) + (n3_44454 * 78.2))) * 43758.5);
return (q2_44455 - std::floor(q2_44455));
}
// slowed 156692
Value w5416(const Call& c) { Globals& G = *now_; (void)c;     Value g_44711 = c[0]; Value G23_44712 = c[1]; Value t82277 = c[2]; if (t82277.undef()) t82277 = Value(object()); const Value t82278 = t82277; needObject(t82278); Value t82279 = get(t82278, NM(532), SITE(51181)); if (t82279.undef()) t82279 = Value((-1.0)); Value i_44713 = t82279; Value t82280 = get(t82278, NM(87), SITE(51182)); if (t82280.undef()) t82280 = null; Value share9_44714 = t82280; Value t82281 = get(t82278, NM(505), SITE(51183)); if (t82281.undef()) t82281 = Value(0.0); Value wind_44715 = t82281; Value t82282 = get(t82278, NM(2018), SITE(51184)); if (t82282.undef()) t82282 = Value(0.0); Value mm_44716 = t82282; Value t82283 = get(t82278, NM(2019), SITE(51185)); if (t82283.undef()) t82283 = Value(false); Value through_44717 = t82283; 
if (((!truthy(g_44711) || less(lengthOf(g_44711, SITE(51186)), Value(20.0), 0)) || ((((!truthy(through_44717) && !truthy(share9_44714)) && !truthy(wind_44715)) && !truthy(get(G23_44712, NM(2020), SITE(51187)))) && equal(get(G23_44712, NM(183), SITE(51188)), Value(1.0))))) {
return g_44711;
}
Value n3_44718 = lengthOf(g_44711, SITE(51189)); Value V5_44719 = Value(array()); Value A3_44720 = Value(array());
{ double k2_44729 = 0.0;
for (; less(Value(k2_44729), n3_44718, 0); (k2_44729 = (k2_44729 + 1.0))) {
(void)({ const Value t82285 = V5_44719; ({ const Value t82286[] = {Value((({ double t82291 = ({ Value t82288 = element(g_44711, ({ double t82287 = (num(n3_44718) - 1.0); Jmin(t82287, (k2_44729 + 2.0)); })); (num(t82288) - num(element(g_44711, Jmax(0.0, (k2_44729 - 2.0))))); }); (t82291 / ({ double t82290 = ({ double t82289 = (num(n3_44718) - 1.0); Jmin(t82289, (k2_44729 + 2.0)); }); (t82290 - Jmax(0.0, (k2_44729 - 2.0))); })); }) * 10.0))}; invoke(t82285, NM(2), SITE(51190), t82286, uint32_t(1)); }); });
} }
{ double k2_44730 = 0.0;
for (; less(Value(k2_44730), n3_44718, 0); (k2_44730 = (k2_44730 + 1.0))) {
{
double a2_44731 = Jmax(0.0, (k2_44730 - 2.0)); double b_44732 = ({ double t82293 = (num(n3_44718) - 1.0); Jmin(t82293, (k2_44730 + 2.0)); });
(void)({ const Value t82294 = A3_44720; ({ const Value t82295[] = {Value(((({ Value t82296 = element(V5_44719, b_44732); (num(t82296) - num(element(V5_44719, a2_44731))); }) / (b_44732 - a2_44731)) * 10.0))}; invoke(t82294, NM(2), SITE(51191), t82295, uint32_t(1)); }); });
}
} }
double top3_44721 = num(({ const Value t82297 = global(NM(14), SITE(51192)); ({ Arr* t82298 = array(2); t82298->push(Value(5.2)); spread(t82298, ({ const Value t82299 = A3_44720; ({ const Value t82300[] = {Value(0.0), Value(40.0)}; invoke(t82299, NM(74), SITE(51193), t82300, uint32_t(2)); }); })); const Value t82298r = invoke(t82297, NM(130), SITE(51194), t82298->a, uint32_t(t82298->n)); keep(t82298); t82298r; }); })); double go4_44722 = Jmax(0.0, num(({ const Value t82301 = g_44711; ({ const Value t82302[] = {Value(function(w5417, "", 1, {}, 2))}; invoke(t82301, NM(686), SITE(51195), t82302, uint32_t(1)); }); }))); Value out10_44723 = ({ const Value t82303 = g_44711; ({ const Value t82304[] = {Value(0.0), Value((go4_44722 + 1.0))}; invoke(t82303, NM(74), SITE(51196), t82304, uint32_t(2)); }); }); Value end2_44724 = element(g_44711, (num(n3_44718) - 1.0));
Value p_44725 = ({ const Value t82305 = element(out10_44723, go4_44722); !t82305.none() ? t82305 : Value(0.0); }); Value v_44726 = ({ const Value t82306 = element(V5_44719, go4_44722); truthy(t82306) ? t82306 : Value(0.0); }); double k_44727 = go4_44722;
Value lay5_44728 = (truthy(get(G23_44712, NM(2020), SITE(51198))) ? ({ const Value t82307 = Value(function(w5418, "", 1, {Value(top3_44721)}, 2)); ({ const Value t82308[] = {Value((({ double t82311 = ({ Value t82309 = get(G23_44712, NM(2020), SITE(51197)); (num(t82309) * G.HOLD_5189); }); (t82311 * num(({ const Value t82310[] = {i_44713}; call(G.bears2_5190, undefined, t82310, uint32_t(1)); }))); }) * 9.81))}; call(t82307, undefined, t82308, uint32_t(1)); }); }) : Value(function(w5420, "", 2, {Value(top3_44721), G23_44712}, 2)));
while ((less(p_44725, end2_44724, 0) && less(lengthOf(out10_44723, SITE(51199)), Value(1800.0), 0))) {
{
{ double e_44739 = 0.0;
for (; (e_44739 < 5.0); (e_44739 = (e_44739 + 1.0))) {
{
while ((({ double t82313 = k_44727; (t82313 < (num(n3_44718) - 2.0)); }) && ({ Value t82314 = element(V5_44719, k_44727); less(t82314, v_44726, 0); }))) {
(k_44727 = (k_44727 + 1.0));
}
double a2_44740 = ({ double t82323 = ({ double t82321 = ({ double t82317 = Jmax(num(element(A3_44720, k_44727)), 0.05); Jmin(t82317, num(({ const Value t82315[] = {p_44725, (truthy(share9_44714) ? ({ const Value t82316[] = {v_44726}; call(share9_44714, undefined, t82316, uint32_t(1)); }) : Value(1.0))}; call(lay5_44728, undefined, t82315, uint32_t(2)); }))); }); (t82321 - (0.00035 * ({ double t82320 = ({ Value t82318 = add(v_44726, wind_44715); (num(t82318) * std::fabs(num(add(v_44726, wind_44715)))); }); (t82320 - ({ Value t82319 = v_44726; (num(t82319) * num(v_44726)); })); }))); }); (t82323 - ({ double t82322 = ((0.000105 * Jmax(0.0, (Jmin(200.0, num(mm_44716)) - 1.0))) * num(v_44726)); (t82322 * num(v_44726)); })); });
(void)(v_44726 = Value(Jmax(1.0, num(add(v_44726, Value((a2_44740 * 0.02)))))));
(void)(p_44725 = ({ Value t82324 = p_44725; add(t82324, Value((num(v_44726) * 0.02))); }));
}
} }
(void)({ const Value t82325 = out10_44723; ({ const Value t82326[] = {p_44725}; invoke(t82325, NM(2), SITE(51200), t82326, uint32_t(1)); }); });
}
}
return out10_44723;
}
// function 156702
Value w5419(const Call& c) { (void)c;   const Value own9_44734 = c.fn->held_()[0]; const double top3_44721 = num(c.fn->held_()[1]);  Value p2_44735 = c[0]; Value w_44736 = c[1]; 
return Value(Jmin(num(own9_44734), (num(w_44736) * top3_44721)));
}
// roll5 157551
Value w5449(const Call& c) { Globals& G = *now_; (void)c;     Value W9_44969 = c[0]; Value h4_44970 = c[1]; const Value t82703 = c[2]; needObject(t82703); Value v_44971 = get(t82703, NM(296), SITE(51450)); Value t82704 = get(t82703, NM(751), SITE(51451)); if (t82704.undef()) t82704 = Value(0.0); Value ask2_44972 = t82704; Value t82705 = get(t82703, NM(722), SITE(51452)); if (t82705.undef()) t82705 = Value(0.0); Value curve9_44973 = t82705; Value t82706 = get(t82703, NM(2020), SITE(51453)); if (t82706.undef()) t82706 = Value(0.9); Value mu_44974 = t82706; Value t82707 = get(t82703, NM(834), SITE(51454)); if (t82707.undef()) t82707 = Value(1.0); Value load_44975 = t82707; Value t82708 = get(t82703, NM(647), SITE(51455)); if (t82708.undef()) t82708 = listed({Value((-1.0)), Value(1.0)}); Value room9_44976 = t82708; Value t82709 = get(t82703, NM(568), SITE(51456)); if (t82709.undef()) t82709 = null; Value wall6_44977 = t82709; Value t82710 = get(t82703, NM(1538), SITE(51457)); if (t82710.undef()) t82710 = Value(0.5); Value loose3_44978 = t82710; Value t82711 = get(t82703, NM(615), SITE(51458)); if (t82711.undef()) t82711 = Value(0.0); Value along4_44979 = t82711; Value t82712 = get(t82703, NM(2027), SITE(51459)); if (t82712.undef()) t82712 = Value(0.0); Value gas_44980 = t82712; Value t82713 = get(t82703, NM(392), SITE(51460)); if (t82713.undef()) t82713 = Value(0.0); Value brake_44981 = t82713; Value t82714 = get(t82703, NM(110), SITE(51461)); if (t82714.undef()) t82714 = Value(false); Value wild3_44982 = t82714; Value t82715 = get(t82703, NM(567), SITE(51462)); if (t82715.undef()) t82715 = Value(0.0); Value bank7_44983 = t82715; Value t82716 = get(t82703, NM(203), SITE(51463)); if (t82716.undef()) t82716 = null; Value hard_44984 = t82716; Value t82717 = get(t82703, NM(2), SITE(51464)); if (t82717.undef()) t82717 = Value(0.0); Value push_44985 = t82717; Value t82718 = get(t82703, NM(2051), SITE(51465)); if (t82718.undef()) t82718 = Value(true); Value tc_44986 = t82718; Value t82719 = get(t82703, NM(1803), SITE(51466)); if (t82719.undef()) t82719 = Value(true); Value abs13_44987 = t82719; Value t82720 = get(t82703, NM(2052), SITE(51467)); if (t82720.undef()) t82720 = Value(false); Value pull2_44988 = t82720; Value t82721 = get(t82703, NM(2053), SITE(51468)); if (t82721.undef()) t82721 = Value(false); Value torn_44989 = t82721; Value t82722 = get(t82703, NM(2054), SITE(51469)); if (t82722.undef()) t82722 = null; Value mild2_44990 = t82722; 
Value K2_44991 = get(W9_44969, NM(1204), SITE(51470)); double a2_44992 = std::fabs(num(v_44971)); double beyond_44993 = ({ double t82725 = ({ Value t82723 = element(room9_44976, 0.0); (num(t82723) - num(get(W9_44969, NM(8), SITE(51471)))); }); Jmax(Jmax(t82725, ({ Value t82724 = get(W9_44969, NM(8), SITE(51472)); (num(t82724) - num(element(room9_44976, 1.0))); })), 0.0); }); Value off3_44994 = ({ const Value t82727 = ({ const Value t82726[] = {Value((beyond_44993 / 1.6))}; call(G.clamp26_5251, undefined, t82726, uint32_t(1)); }); set(W9_44969, NM(442), t82727, SITE(51473)); t82727; }); double C7_44995 = (({ double t82729 = ({ double t82728 = (num(mu_44974) * num(load_44975)); (t82728 * G.G19_5250); }); (t82729 * (1.0 - (num(off3_44994) * (1.0 - num(loose3_44978))))); }) + 0.000001); double A3_44996 = (1.06 * C7_44995); double best2_44997 = ({ double t82733 = ({ double t82732 = G.PEAK3_5256; (t82732 * ({ double t82731 = (1.0 + (0.9 * num(off3_44994))); (t82731 + (0.8 * (1.0 - num(({ const Value t82730[] = {Value((num(mu_44974) / 0.7))}; call(G.clamp26_5251, undefined, t82730, uint32_t(1)); }))))); })); }); (t82733 * (truthy(get(K2_44991, NM(850), SITE(51474))) ? 1.2 : 1.0)); }); double gr_44998 = (G.G19_5250 * std::sin(num(bank7_44983)));
(void)({ const double t82734 = a2_44992; set(W9_44969, NM(60), Value(t82734), SITE(51475)); t82734; });
(void)({ const Value t82735 = W9_44969; const Value t82737 = get(t82735, NM(2055), SITE(51476)); const Value t82738 = add(t82737, h4_44970); set(t82735, NM(2055), t82738, SITE(51477)); t82738; });
if (less(get(W9_44969, NM(2056), SITE(51478)), Value(0.0), 1)) {
{
double d_45025 = ({ Value t82739 = get(W9_44969, NM(2056), SITE(51479)); Jmin(num(t82739), (70.0 * num(h4_44970))); });
(void)({ const Value t82740 = W9_44969; const Value t82742 = get(t82740, NM(2056), SITE(51480)); const double t82743 = (num(t82742) - d_45025); set(t82740, NM(2056), Value(t82743), SITE(51481)); t82743; });
(void)({ const Value t82744 = W9_44969; const Value t82746 = get(t82744, NM(2057), SITE(51482)); const double t82747 = (num(t82746) - d_45025); set(t82744, NM(2057), Value(t82747), SITE(51483)); t82747; });
}
}
{
double o_45026 = (truthy(({ const Value t82750 = torn_44989; !truthy(t82750) ? t82750 : Value((a2_44992 > 8.0)); })) ? (std::sqrt(({ double t82749 = std::fabs(((num(v_44971) * num(v_44971)) * num(curve9_44973))); (t82749 / ({ double t82748 = (num(mu_44974) * num(load_44975)); (t82748 * G.G19_5250); })); })) - 1.0) : 0.0);
if (less(Value(o_45026), get(W9_44969, NM(2058), SITE(51484)), 1)) {
{
(void)({ const double t82751 = o_45026; set(W9_44969, NM(2058), Value(t82751), SITE(51485)); t82751; });
(void)({ const double t82752 = std::fabs(num(curve9_44973)); set(W9_44969, NM(2059), Value(t82752), SITE(51486)); t82752; });
}
} else {
if ((o_45026 < 0.01)) {
(void)({ const Value t82753 = W9_44969; const Value t82755 = get(t82753, NM(2058), SITE(51487)); const double t82756 = (num(t82755) * std::exp(((-num(h4_44970)) / 1.2))); set(t82753, NM(2058), Value(t82756), SITE(51488)); t82756; });
}
}
}
if (truthy(get(W9_44969, NM(610), SITE(51489)))) {
{
(void)({ const double t82757 = 0.0; set(W9_44969, NM(1447), Value(t82757), SITE(51490)); t82757; });
(void)({ const double t82758 = 1.0; set(W9_44969, NM(762), Value(t82758), SITE(51491)); t82758; });
(void)({ const double t82761 = ({ const double t82760 = ({ const double t82759 = 0.0; set(W9_44969, NM(4), Value(t82759), SITE(51492)); t82759; }); set(W9_44969, NM(61), Value(t82760), SITE(51493)); t82760; }); set(W9_44969, NM(645), Value(t82761), SITE(51494)); t82761; });
return ({ const Value t82762 = W9_44969; ({ const Value t82763[] = {h4_44970, Value(a2_44992), Value(A3_44996), Value((((num(v_44971) * num(v_44971)) * num(curve9_44973)) - gr_44998)), wall6_44977}; invoke(t82762, NM(15), SITE(51495), t82763, uint32_t(5)); }); });
}
}
Value lon_44999 = ({ const Value t82764[] = {Value((num(along4_44979) / (A3_44996 * 1.05))), Value((-1.0)), Value(1.0)}; call(G.clamp26_5251, undefined, t82764, uint32_t(3)); }); double br_45000 = (less(lon_44999, Value(0.0), 0) ? (-num(lon_44999)) : 0.0); bool locks2_45001 = ((!truthy(abs13_44987) && less(brake_44981, Value(0.9), 1)) && (a2_44992 > 3.0)); double cf_45002 = ((Jmax((locks2_45001 ? 0.2 : 0.6), std::sqrt((1.0 - (br_45000 * br_45000)))) * ((equal(get(K2_44991, NM(2009), SITE(51496)), Value(1.0)) && less(lon_44999, Value(0.0), 1)) ? Jmax(0.62, std::sqrt((1.0 - Jpow(Jmin(1.0, (num(lon_44999) * 1.5)), 2.0)))) : 1.0)) * 0.97);
double has10_45003 = ((less(gas_44980, Value(0.05), 1) && !equal(get(K2_44991, NM(2009), SITE(51498)), Value(1.0))) ? ({ double t82765 = Jmax((Jmax(0.0, num(lon_44999)) * A3_44996), (num(gas_44980) * num(push_44985))); (t82765 / (A3_44996 * (equal(get(K2_44991, NM(2009), SITE(51497)), Value(2.0)) ? 1.25 : 0.62))); }) : 0.0); double least_45004 = (truthy(get(W9_44969, NM(736), SITE(51499))) ? 0.9 : (!truthy(wild3_44982) ? 0.93 : (truthy(tc_44986) ? 0.8 : 0.5))); double cr_45005 = (truthy(({ const Value t82766 = pull2_44988; !truthy(t82766) ? t82766 : Value((a2_44992 > 4.0)); })) ? 0.4 : Jmax(((has10_45003 > 0.0) ? least_45004 : 0.7), std::sqrt(Jmax(0.0, (1.0 - Jpow(Jmin(1.0, has10_45003), 2.0))))));
(void)({ const Value t82767 = W9_44969; const Value t82769 = get(t82767, NM(125), SITE(51500)); const Value t82770 = add(t82769, Value(({ double t82774 = ({ Value t82772 = ({ const Value t82771[] = {Value((-num(ask2_44972))), Value((-1.0)), Value(1.0)}; call(G.clamp26_5251, undefined, t82771, uint32_t(3)); }); (num(t82772) - num(get(W9_44969, NM(125), SITE(51501)))); }); (t82774 * (1.0 - std::exp(({ double t82773 = (-num(h4_44970)); (t82773 / num(get(W9_44969, NM(1520), SITE(51502)))); })))); }))); set(t82767, NM(125), t82770, SITE(51503)); t82770; });
double end2_45006 = ((({ Value t82776 = get(W9_44969, NM(645), SITE(51505)); (num(t82776) * num(get(W9_44969, NM(125), SITE(51506)))); }) > 0.0) ? (1.0 - num(({ const Value t82775[] = {Value(std::fabs(num(get(W9_44969, NM(645), SITE(51504))))), Value(0.7), Value((G.MOST20_5257 - 0.06))}; call(G.ease13_5252, undefined, t82775, uint32_t(3)); }))) : 1.0); double kw_45007 = (({ Value t82778 = get(W9_44969, NM(125), SITE(51507)); (num(t82778) * num(({ const Value t82777[] = {K2_44991, v_44971, Value(C7_44995)}; call(G.lockOf_5261, undefined, t82777, uint32_t(3)); }))); }) * end2_45006); double rw_45008 = (num(v_44971) * kw_45007); double t_45009 = (0.08 * num(get(K2_44991, NM(302), SITE(51508))));
Value f3_45010 = ({ const Value t82779[] = {Value(a2_44992), Value(3.0), Value(7.0)}; call(G.ease13_5252, undefined, t82779, uint32_t(3)); }); double b_45011 = (num(get(K2_44991, NM(207), SITE(51509))) / 2.0);
double need3_45012 = 0.0; double ff_45013 = 0.0; double fr_45014 = 0.0;
if ((less(v_44971, Value(0.0), 1) && less(f3_45010, Value(0.0), 1))) {
{
double ang_45027 = (std::atan2(({ Value t82780 = get(W9_44969, NM(4), SITE(51510)); (num(t82780) - (b_45011 * num(get(W9_44969, NM(61), SITE(51511))))); }), Jmax(2.5, a2_44992)) / best2_44997);
(void)(fr_45014 = ((-num(({ const Value t82781[] = {Value(ang_45027)}; call(G.tyre3_5255, undefined, t82781, uint32_t(1)); }))) * cr_45005));
bool past_45028 = (({ double t82782 = (rw_45008 - num(get(W9_44969, NM(61), SITE(51512)))); (t82782 * num(get(W9_44969, NM(61), SITE(51513)))); }) < 0.0); Value lead_45029 = ({ const Value t82783[] = {Value(({ double t82787 = (({ double t82785 = ({ Value t82784 = get(K2_44991, NM(207), SITE(51514)); (num(t82784) * num(get(K2_44991, NM(532), SITE(51515)))); }); (t82785 * (rw_45008 - num(get(W9_44969, NM(61), SITE(51516))))); }) / (A3_44996 * t_45009)); (t82787 * (past_45028 ? (2.5 - (1.7 * num(({ const Value t82786[] = {Value(std::fabs(ang_45027)), Value(0.7), Value(1.5)}; call(G.ease13_5252, undefined, t82786, uint32_t(3)); })))) : 1.0)); })), Value((-0.7)), Value(0.7)}; call(G.clamp26_5251, undefined, t82783, uint32_t(3)); });
(void)(need3_45012 = ({ double t82789 = (((num(v_44971) * num(v_44971)) * kw_45007) / A3_44996); (t82789 + (num(lead_45029) * (((num(lead_45029) * ang_45027) < 0.0) ? (1.0 - num(({ const Value t82788[] = {Value(std::fabs(ang_45027)), Value(0.45), Value(0.85)}; call(G.ease13_5252, undefined, t82788, uint32_t(3)); }))) : 1.0))); }));
(void)(ff_45013 = ({ double t82792 = (num(({ const Value t82790[] = {Value(need3_45012), Value((-1.0)), Value(1.0)}; call(G.clamp26_5251, undefined, t82790, uint32_t(3)); })) * cf_45002); (t82792 * (1.0 - (0.05 * num(({ const Value t82791[] = {Value((((std::fabs(kw_45007) * num(v_44971)) * num(v_44971)) / A3_44996)), Value(1.0), Value(1.1)}; call(G.ease13_5252, undefined, t82791, uint32_t(3)); }))))); }));
double turn8_45030 = ({ double t82795 = (A3_44996 * ({ double t82793 = ff_45013; (t82793 - fr_45014); })); (t82795 / ({ Value t82794 = get(K2_44991, NM(207), SITE(51517)); (num(t82794) * num(get(K2_44991, NM(532), SITE(51518)))); })); }); double side8_45031 = ({ double t82797 = (((A3_44996 * ({ double t82796 = ff_45013; (t82796 + fr_45014); })) / 2.0) + gr_44998); (t82797 - (num(v_44971) * num(get(W9_44969, NM(61), SITE(51519))))); });
(void)({ const Value t82798 = W9_44969; const Value t82800 = get(t82798, NM(61), SITE(51520)); const Value t82801 = add(t82800, Value(((turn8_45030 * num(h4_44970)) * num(f3_45010)))); set(t82798, NM(61), t82801, SITE(51521)); t82801; });
(void)({ const Value t82802 = W9_44969; const Value t82804 = get(t82802, NM(4), SITE(51522)); const Value t82805 = add(t82804, Value(((side8_45031 * num(h4_44970)) * num(f3_45010)))); set(t82802, NM(4), t82805, SITE(51523)); t82805; });
}
}
if (less(f3_45010, Value(1.0), 0)) {
{
double c3_45032 = (num(v_44971) * kw_45007); double q2_45033 = ({ double t82807 = (1.0 - num(f3_45010)); (t82807 * (1.0 - std::exp(({ double t82806 = (-num(h4_44970)); (t82806 / (0.09 * num(get(K2_44991, NM(302), SITE(51524))))); })))); });
(void)({ const Value t82808 = W9_44969; const Value t82810 = get(t82808, NM(61), SITE(51525)); const Value t82811 = add(t82810, Value(((c3_45032 - num(get(W9_44969, NM(61), SITE(51526)))) * q2_45033))); set(t82808, NM(61), t82811, SITE(51527)); t82811; });
(void)({ const Value t82812 = W9_44969; const Value t82814 = get(t82812, NM(4), SITE(51528)); const Value t82815 = add(t82814, Value(({ double t82818 = ({ double t82817 = ({ double t82816 = ((b_45011 * num(get(W9_44969, NM(61), SITE(51529)))) * 0.9); (t82816 - num(get(W9_44969, NM(4), SITE(51530)))); }); (t82817 * (1.0 - num(f3_45010))); }); (t82818 * (1.0 - std::exp(((-num(h4_44970)) / 0.05)))); }))); set(t82812, NM(4), t82815, SITE(51531)); t82815; });
}
}
{
double most2_45034 = (0.84 * Jmax(a2_44992, 0.5));
(void)({ const Value t82820 = ({ const Value t82819[] = {get(W9_44969, NM(4), SITE(51532)), Value((-most2_45034)), Value(most2_45034)}; call(G.clamp26_5251, undefined, t82819, uint32_t(3)); }); set(W9_44969, NM(4), t82820, SITE(51533)); t82820; });
}
double c2_45015 = std::cos(num(get(W9_44969, NM(645), SITE(51534)))); double s2_45016 = std::sin(num(get(W9_44969, NM(645), SITE(51535)))); double far8_45017 = Jmax(0.3, (1.0 + (num(curve9_44973) * num(get(W9_44969, NM(8), SITE(51536)))))); double went_45018 = (({ double t82821 = (num(v_44971) * c2_45015); (t82821 - (num(get(W9_44969, NM(4), SITE(51537))) * s2_45016)); }) / far8_45017);
(void)({ const Value t82823 = ((a2_44992 > 0.05) ? ({ const Value t82822[] = {Value((went_45018 / num(v_44971))), Value(0.0), Value(1.25)}; call(G.clamp26_5251, undefined, t82822, uint32_t(3)); }) : Value(1.0)); set(W9_44969, NM(762), t82823, SITE(51538)); t82823; });
(void)({ const Value t82824 = W9_44969; const Value t82826 = get(t82824, NM(645), SITE(51539)); const Value t82827 = add(t82826, Value((({ Value t82828 = get(W9_44969, NM(61), SITE(51540)); (num(t82828) - (num(curve9_44973) * went_45018)); }) * num(h4_44970)))); set(t82824, NM(645), t82827, SITE(51541)); t82827; });
(void)({ const double t82831 = (-({ double t82830 = (num(v_44971) * std::sin(num(get(W9_44969, NM(645), SITE(51542))))); (t82830 + ({ Value t82829 = get(W9_44969, NM(4), SITE(51543)); (num(t82829) * std::cos(num(get(W9_44969, NM(645), SITE(51544))))); })); })); set(W9_44969, NM(866), Value(t82831), SITE(51545)); t82831; });
(void)({ const Value t82832 = W9_44969; const Value t82834 = get(t82832, NM(8), SITE(51546)); const Value t82835 = add(t82834, Value((num(get(W9_44969, NM(866), SITE(51547))) * num(h4_44970)))); set(t82832, NM(8), t82835, SITE(51548)); t82835; });
if (({ double t82836 = std::fabs(num(get(W9_44969, NM(645), SITE(51549)))); (t82836 > G.MOST20_5257); })) {
{
(void)({ const double t82838 = ({ double t82837 = Jsign(num(get(W9_44969, NM(645), SITE(51550)))); (t82837 * G.MOST20_5257); }); set(W9_44969, NM(645), Value(t82838), SITE(51551)); t82838; });
if ((({ Value t82839 = get(W9_44969, NM(61), SITE(51552)); (num(t82839) * num(get(W9_44969, NM(645), SITE(51553)))); }) > 0.0)) {
(void)({ const Value t82840 = W9_44969; const Value t82842 = get(t82840, NM(61), SITE(51554)); const double t82843 = (num(t82842) * std::exp(((-num(h4_44970)) / 0.05))); set(t82840, NM(61), Value(t82843), SITE(51555)); t82843; });
}
}
}
double ay2_45019 = (less(f3_45010, Value(0.0), 1) ? (((A3_44996 * ({ double t82844 = ff_45013; (t82844 + fr_45014); })) / 2.0) * num(f3_45010)) : (num(v_44971) * num(get(W9_44969, NM(61), SITE(51556))))); double beta_45020 = ((a2_44992 > 3.0) ? std::atan2(num(get(W9_44969, NM(4), SITE(51557))), a2_44992) : 0.0); double rear2_45021 = ((std::fabs(std::atan2(({ Value t82845 = get(W9_44969, NM(4), SITE(51558)); (num(t82845) - (b_45011 * num(get(W9_44969, NM(61), SITE(51559))))); }), Jmax(2.5, a2_44992))) / best2_44997) * num(f3_45010)); double use_45022 = ({ const double t82848 = ({ double t82847 = ({ double t82846 = (std::fabs(need3_45012) / cf_45002); Jmax(t82846, ((rear2_45021 < 1.0) ? (std::fabs(fr_45014) / cr_45005) : rear2_45021)); }); (t82847 * (less(f3_45010, Value(0.0), 1) ? 1.0 : 0.0)); }); set(W9_44969, NM(855), Value(t82848), SITE(51560)); t82848; }); double over25_45023 = (num(({ const Value t82849[] = {Value((std::fabs(need3_45012) / cf_45002)), Value(1.0), Value(1.5)}; call(G.ease13_5252, undefined, t82849, uint32_t(3)); })) * num(f3_45010)); Value slide4_45024 = ({ const Value t82850[] = {Value(rear2_45021), Value(1.0), Value(3.0)}; call(G.ease13_5252, undefined, t82850, uint32_t(3)); });
(void)({ const double t82851 = (-ay2_45019); set(W9_44969, NM(867), Value(t82851), SITE(51561)); t82851; });
(void)({ const double t82852 = (1.0 - std::sqrt(Jmax(0.0, (1.0 - Jpow(Jmin(1.0, (std::fabs(ay2_45019) / C7_44995)), 2.0))))); set(W9_44969, NM(2060), Value(t82852), SITE(51562)); t82852; });
(void)({ const double t82862 = ((a2_44992 < 1.0) ? 0.0 : ({ double t82861 = Jmin((0.6 * A3_44996), ((((A3_44996 * 0.12) * Jpow(Jmin(1.0, use_45022), 2.0)) + ((0.2 * A3_44996) * over25_45023)) + (((0.7 * A3_44996) * std::fabs(std::sin(beta_45020))) * num(slide4_45024)))); (t82861 + ({ double t82860 = (num(off3_44994) * ({ double t82858 = ({ double t82856 = (truthy(torn_44989) ? 1.5 : 0.6); (t82856 + ({ double t82855 = (2.2 * num(({ const Value t82853[] = {Value(beyond_44993), Value(1.6), Value(7.0)}; call(G.ease13_5252, undefined, t82853, uint32_t(3)); }))); (t82855 * num(({ const Value t82854[] = {Value(a2_44992), Value(4.0), Value(16.0)}; call(G.ease13_5252, undefined, t82854, uint32_t(3)); }))); })); }); (t82858 + (((0.002 * a2_44992) * a2_44992) * num(({ const Value t82857[] = {Value(beyond_44993), Value(0.8), Value(3.0)}; call(G.ease13_5252, undefined, t82857, uint32_t(3)); })))); })); (t82860 * num(({ const Value t82859[] = {Value(a2_44992), Value(1.0), Value(9.0)}; call(G.ease13_5252, undefined, t82859, uint32_t(3)); }))); })); })); set(W9_44969, NM(1546), Value(t82862), SITE(51563)); t82862; });
(void)({ const Value t82870 = ((a2_44992 < 4.0) ? Value(0.0) : ({ const Value t82863[] = {Value(({ double t82869 = ({ double t82868 = (0.38 * num(({ const Value t82864[] = {Value(use_45022), Value(0.78), Value(1.06)}; call(G.ease13_5252, undefined, t82864, uint32_t(3)); }))); (t82868 + ({ double t82867 = (0.4 * num(({ const Value t82865[] = {Value((std::fabs(need3_45012) / cf_45002)), Value(1.0), Value(1.3)}; call(G.ease13_5252, undefined, t82865, uint32_t(3)); }))); (t82867 * (((({ double t82866 = need3_45012; (t82866 * fr_45014); }) < 0.0) || (std::fabs(ay2_45019) > (0.5 * A3_44996))) ? 1.0 : 0.5)); })); }); (t82869 + (0.62 * num(slide4_45024))); }))}; call(G.clamp26_5251, undefined, t82863, uint32_t(1)); })); set(W9_44969, NM(219), t82870, SITE(51564)); t82870; });
(void)({ const Value t82871 = get(W9_44969, NM(645), SITE(51565)); set(W9_44969, NM(857), t82871, SITE(51566)); t82871; });
(void)({ const Value t82872 = W9_44969; const Value t82874 = get(t82872, NM(394), SITE(51567)); const Value t82875 = add(t82874, Value(({ double t82876 = ((-beta_45020) - num(get(W9_44969, NM(394), SITE(51568)))); (t82876 * (1.0 - std::exp(((-num(h4_44970)) / 0.03)))); }))); set(t82872, NM(394), t82875, SITE(51569)); t82875; });
(void)({ const double t82877 = 0.0; set(W9_44969, NM(412), Value(t82877), SITE(51570)); t82877; });
if (truthy(({ const Value t82882 = ({ const Value t82881 = ({ const Value t82880 = ({ const Value t82879 = ({ const Value t82878 = torn_44989; !truthy(t82878) ? t82878 : wild3_44982; }); !truthy(t82879) ? t82879 : Value(!truthy(get(W9_44969, NM(736), SITE(51571)))); }); !truthy(t82880) ? t82880 : Value((a2_44992 > 11.0)); }); !truthy(t82881) ? t82881 : Value((std::fabs(beta_45020) > 0.62)); }); !truthy(t82882) ? t82882 : Value(((num(get(W9_44969, NM(61), SITE(51572))) * beta_45020) < 0.0)); }))) {
{
(void)({ const Value t82885 = made(SHAPE(803), {Value(0.0), ({ const Value t82883[] = {Value((a2_44992 / (0.6 * A3_44996))), Value(1.4), Value(7.0)}; call(G.clamp26_5251, undefined, t82883, uint32_t(3)); }), Value(({ const double t82884 = Jsign(num(get(W9_44969, NM(61), SITE(51573)))); truthy(t82884) ? t82884 : 1.0; })), Value(((2.0 * M_PI) * ((a2_44992 > 36.0) ? 2.0 : 1.0))), get(W9_44969, NM(645), SITE(51574))}); set(W9_44969, NM(610), t82885, SITE(51575)); t82885; });
(void)({ const double t82888 = ({ const double t82887 = ({ const double t82886 = 0.0; set(W9_44969, NM(4), Value(t82886), SITE(51576)); t82886; }); set(W9_44969, NM(61), Value(t82887), SITE(51577)); t82887; }); set(W9_44969, NM(645), Value(t82888), SITE(51578)); t82888; });
return undefined;
}
}
(void)f5450(W9_44969, h4_44970, v_44971, a2_44992, A3_44996, wall6_44977, hard_44984, torn_44989, mu_44974, load_44975, mild2_44990);
return undefined;
}
// weigh 158108
Value f5457(Value q2_45135, Value track3_45136, double want_45137) { Globals& G = *now_; 
Value own9_45138 = get(q2_45135, NM(2011), SITE(51750));
double a2_45139 = (num(own9_45138) * 0.88); double b_45140 = (num(own9_45138) * 1.2);
{ double k_45144 = 0.0;
for (; (k_45144 < 8.0); (k_45144 = (k_45144 + 1.0))) {
{
double m3_45145 = (({ double t83081 = a2_45139; (t83081 + b_45140); }) / 2.0);
if (less(({ const Value t83082[] = {get(q2_45135, NM(532), SITE(51751)), track3_45136, Value(m3_45145)}; call(G.taken_5309, undefined, t83082, uint32_t(3)); }), Value(want_45137), 0)) {
(void)(a2_45139 = m3_45145);
} else {
(void)(b_45140 = m3_45145);
}
}
} }
double kg_45141 = (Jround((({ double t83083 = a2_45139; (t83083 + b_45140); }) / 20.0)) * 10.0); Value t_45142 = ({ const Value t83084[] = {get(q2_45135, NM(532), SITE(51752)), track3_45136, Value(kg_45141)}; call(G.taken_5309, undefined, t83084, uint32_t(3)); }); double d_45143 = (kg_45141 - num(own9_45138));
return made(SHAPE(808), {get(q2_45135, NM(532), SITE(51753)), Value(kg_45141), t_45142, Value(1.0), ((std::fabs(d_45143) < 10.0) ? TX(2) : ((d_45143 < 0.0) ? glue({Value(Jround((-d_45143))), TX(2878)}) : glue({Value(Jround(d_45143)), TX(2879)}))), Value(((num(t_45142) / want_45137) - 1.0))});
}
// curve5 165323
Value w5488(const Call& c) { Globals& G = *now_; (void)c;     Value x_45298 = c[0]; Value L5_45299 = c[1]; Value l_45300 = c[2]; Value e_45301 = c[3]; Value y_45302 = c[4]; Value t83395 = c[5]; if (t83395.undef()) t83395 = Value(object()); const Value t83396 = t83395; needObject(t83396); Value t83397 = get(t83396, NM(522), SITE(52001)); if (t83397.undef()) t83397 = Value(23.0); Value z_45303 = t83397; Value t83398 = get(t83396, NM(1276), SITE(52002)); if (t83398.undef()) t83398 = TX(2923); Value grey2_45304 = t83398; Value inline_45305 = get(t83396, NM(2082), SITE(52003)); 
Value V5_45306 = ({ const Value t83399[] = {L5_45299, TX(1005)}; call(G.of3_5490, undefined, t83399, uint32_t(2)); });
(void)({ const Value t83401 = ({ const Value t83400[] = {Value(12.0), Value(500.0)}; call(G.F_31, undefined, t83400, uint32_t(2)); }); set(x_45298, NM(26), t83401, SITE(52004)); t83401; });
Value nw_45307 = (truthy(inline_45305) ? add(get(({ const Value t83402 = x_45298; ({ const Value t83403[] = {get(V5_45306, NM(302), SITE(52005))}; invoke(t83402, NM(28), SITE(52006), t83403, uint32_t(1)); }); }), NM(29), SITE(52007)), Value(6.0)) : Value(0.0));
while ((less(z_45303, Value(11.0), 1) && ({ Value t83405 = ({ const Value t83404[] = {x_45298, V5_45306, Value(0.0), Value(0.0), z_45303, grey2_45304, Value(0.0)}; call(G.sweep_5489, undefined, t83404, uint32_t(7)); }); less(t83405, Value(((num(e_45301) - num(l_45300)) - num(nw_45307))), 1); }))) {
(void)(z_45303 = Value((num(z_45303) - 0.5)));
}
(void)({ const Value t83406[] = {x_45298, (truthy(inline_45305) ? get(V5_45306, NM(302), SITE(52008)) : get(V5_45306, NM(126), SITE(52009))), l_45300, (truthy(inline_45305) ? y_45302 : Value(((num(y_45302) - (num(z_45303) * 1.05)) - 3.0))), Value(12.0), ({ const Value t83407 = get(V5_45306, NM(186), SITE(52010)); truthy(t83407) ? t83407 : grey2_45304; })}; call(G.label_60, undefined, t83406, uint32_t(6)); });
(void)({ const Value t83408[] = {x_45298, V5_45306, add(l_45300, nw_45307), y_45302, z_45303, grey2_45304}; call(G.sweep_5489, undefined, t83408, uint32_t(6)); });
return undefined;
}
// function 171999
Value w5567(const Call& c) { (void)c;   const Value id_45789 = c.fn->held_()[0];  Value g_45796 = c[0]; 
return Value(!equal(get(g_45796, NM(1146), SITE(52828)), id_45789));
}
// ptip 174194
Value w5810(const Call& c) { Globals& G = *now_; (void)c;   const Value r4_46570 = c.fn->held_()[0];   
return glue({TX(3409), get(r4_46570, NM(126), SITE(54780)), TX(3410), ({ const Value t86314[] = {get(r4_46570, NM(532), SITE(54781))}; call(G.ride5_5782, undefined, t86314, uint32_t(1)); }), TX(3411)});
}
// function 176495
Value w5964(const Call& c) { Globals& G = *now_; (void)c;     Value h4_47153 = c[0]; 
return Value(!truthy(({ const Value t88717 = G.GONE2_5151; ({ const Value t88718[] = {get(h4_47153, NM(532), SITE(57206))}; invoke(t88717, NM(84), SITE(57207), t88718, uint32_t(1)); }); })));
}
// function 176561
Value w5995(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_47162 = c.fn->held_()[0];  Value c2_47214 = c[0]; 
return ({ const Value t88961[] = {s2_47162, ({ Obj* t88962 = object(1); copyInto(t88962, c2_47214); Value{t88962}; })}; call(G.guard_6015, undefined, t88961, uint32_t(2)); });
}
// function 177722
Value w6071(const Call& c) { (void)c;     Value p2_47486 = c[0]; 
return ({ const Value t89624 = p2_47486; ({ const Value t89625[] = {Value(0.033), Value(0.0), Value(function(w6072, "", 1, {}, 2))}; invoke(t89624, NM(638), SITE(57862), t89625, uint32_t(3)); }); });
}
// still8 178247
Value f6101(Value x_47612, Value V5_47613, Value P15_47614, Value s2_47615, Value stage2_47616) { Globals& G = *now_; 
(void)({ const Value t89900 = stage2_47616; ({ const Value t89901[] = {x_47612, get(V5_47613, NM(4), SITE(58057)), get(V5_47613, NM(140), SITE(58058))}; invoke(t89900, NM(647), SITE(58059), t89901, uint32_t(3)); }); });
const Value t89902 = V5_47613; needObject(t89902); Value k_47617 = get(t89902, NM(152), SITE(58060)); Value X_47618 = get(t89902, NM(481), SITE(58061)); Value B14_47619 = get(V5_47613, NM(456), SITE(58062)); Value p_47620 = ({ const Value t89903[] = {x_47612, k_47617}; construct(G.Pen2_2429, t89903, uint32_t(2)); });
(void)({ const Value t89904 = p_47620; ({ const Value t89905[] = {({ const Value t89906[] = {get(P15_47614, NM(186), SITE(58063))}; call(X_47618, undefined, t89906, uint32_t(1)); }), get(V5_47613, NM(8), SITE(58064)), Value(function(w6103, "", 1, {V5_47613, k_47617}, 2))}; invoke(t89904, NM(81), SITE(58065), t89905, uint32_t(3)); }); });
(void)f6102(TX(4096), Value(function(w6104, "", 1, {P15_47614}, 2)), P15_47614, p_47620, X_47618, B14_47619, k_47617);
(void)f6102(TX(4212), Value(function(w6105, "", 1, {P15_47614}, 2)), P15_47614, p_47620, X_47618, B14_47619, k_47617);
(void)f6102(TX(4213), Value(function(w6106, "", 1, {s2_47615}, 2)), P15_47614, p_47620, X_47618, B14_47619, k_47617);
(void)f6102(TX(4214), Value(function(w6107, "", 1, {s2_47615}, 2)), P15_47614, p_47620, X_47618, B14_47619, k_47617);
(void)f6102(TX(509), Value(function(w6109, "", 1, {s2_47615}, 2)), P15_47614, p_47620, X_47618, B14_47619, k_47617);
(void)f6102(TX(4215), Value(function(w6110, "", 1, {}, 2)), P15_47614, p_47620, X_47618, B14_47619, k_47617);
if (less(get(s2_47615, NM(1952), SITE(58066)), Value(0.99), 1)) {
(void)f6102(TX(509), Value(function(w6111, "", 1, {}, 2)), P15_47614, p_47620, X_47618, B14_47619, k_47617);
}
return undefined;
}
Value w6101(const Call& c) { (void)c;  return Value(f6101(c[0], c[1], c[2], c[3], c[4])); }
// pipe3 178630
Value f6136(Value c2_47735) { Globals& G = *now_; 
const Value t90124 = c2_47735; needObject(t90124); Value G23_47736 = get(t90124, NM(678), SITE(58206)); Value up6_47737 = ({ const Value t90125[] = {G23_47736}; call(G.heightFor_6094, undefined, t90125, uint32_t(1)); }); double X_47738 = ({ Value t90127 = add(get(G23_47736, NM(394), SITE(58207)), Value(0.5)); Jmax(num(t90127), (({ Value t90126 = get(get(G23_47736, NM(158), SITE(58208)), NM(7), SITE(58209)); (num(t90126) - num(get(get(G23_47736, NM(158), SITE(58210)), NM(61), SITE(58211)))); }) - 0.02)); }); double y02_47739 = (num(add(up6_47737, get(G23_47736, NM(813), SITE(58212)))) - 0.08); double d_47740 = 1.0; double x_47741 = (X_47738 + 0.86); double fl_47742 = (num(get(G23_47736, NM(394), SITE(58213))) - 0.5); Value HITS_47743 = listed({Value(0.16), Value(0.56)});
return made(SHAPE(1005), {TX(4241), listed({Value((X_47738 + 0.1)), Value(0.72), Value(1.8)}), Value(4.8), listed({Value(0.8), Value(3.6)}), listed({listed({Value(1.2), ({ const Value t90128 = get(c2_47735, NM(1481), SITE(58214)); truthy(t90128) ? t90128 : get(c2_47735, NM(425), SITE(58215)); }), TX(4241)})}), ({ Arr* t90129 = array(3); spread(t90129, ({ const Value t90130[] = {HITS_47743, TX(4246)}; call(G.cue_6082, undefined, t90130, uint32_t(2)); })); t90129->push(listed({Value(1.08), TX(4247)})); spread(t90129, ({ const Value t90131[] = {({ const Value t90132[] = {Value(2.95), Value(4.8)}; call(G.backs2_6078, undefined, t90132, uint32_t(2)); }), TX(4242)}; call(G.cue_6082, undefined, t90131, uint32_t(2)); })); Value{t90129}; }), Value(function(w6137, "at", 1, {c2_47735, Value(x_47741), Value(d_47740), Value(y02_47739), Value(X_47738), HITS_47743, up6_47737, Value(fl_47742)}, 0))});
}
// function 178921
Value w6158(const Call& c) { (void)c;     Value p2_47838 = c[0]; 
(void)({ const Value t90349 = p2_47838; ({ const Value t90350[] = {TX(4281), TX(4282)}; invoke(t90349, NM(473), SITE(58327), t90350, uint32_t(2)); }); });
{ double n3_47839 = 0.0;
for (; (n3_47839 < 11.0); (n3_47839 = (n3_47839 + 1.0))) {
(void)({ const Value t90352 = p2_47838; ({ const Value t90353[] = {listed({listed({Value((0.15 + (n3_47839 * 0.3))), Value(0.03)}), listed({Value((0.15 + (n3_47839 * 0.3))), Value(0.33)})}), TX(4283), Value(0.01)}; invoke(t90352, NM(117), SITE(58328), t90353, uint32_t(3)); }); });
} }
(void)({ const Value t90354 = p2_47838; ({ const Value t90355[] = {Value(2.7), Value(0.18), Value(0.1), TX(4284), Value(0.0)}; invoke(t90354, NM(171), SITE(58329), t90355, uint32_t(5)); }); });
(void)({ const Value t90356 = p2_47838; ({ const Value t90357[] = {Value(2.7), Value(0.18), Value(0.06), TX(2644), Value(0.0)}; invoke(t90356, NM(171), SITE(58330), t90357, uint32_t(5)); }); });
(void)({ const Value t90358 = p2_47838; ({ const Value t90359[] = {Value(2.7), Value(0.18), Value(0.025), TX(4285), Value(0.0)}; invoke(t90358, NM(171), SITE(58331), t90359, uint32_t(5)); }); });
return undefined;
}
// function 179216
Value w6195(const Call& c) { (void)c;   const Value z_47929 = c.fn->held_()[0]; const Value t_47923 = c.fn->held_()[1]; const Value d_47924 = c.fn->held_()[2];  Value p3_47935 = c[0]; 
(void)({ const Value t90657 = p3_47935; ({ const Value t90658[] = {TX(4371), Value(0.0), f6190(listed({Value(84.0), Value(64.0), Value(48.0)}), d_47924), Value(0.03)}; invoke(t90657, NM(473), SITE(58464), t90658, uint32_t(4)); }); });
if (!equal(z_47929, TX(4372))) {
for (Walk t90659(listed({listed({Value((-0.12)), Value(0.5), Value(0.13)}), listed({Value(0.02), Value(0.58), Value(0.15)}), listed({Value(0.14), Value(0.46), Value(0.12)}), listed({Value(0.0), Value(0.44), Value(0.13)})})); t90659.next();) { const Value t90660 = listOf(t90659.now()); Value a2_47936 = element(t90660, 0.0); Value b_47937 = element(t90660, 1.0); Value r4_47938 = element(t90660, 2.0);
(void)({ const Value t90661 = p3_47935; ({ const Value t90662[] = {add(a2_47936, Value((0.005 * std::sin(num(add(t_47923, Value((num(b_47937) * 9.0)))))))), b_47937, r4_47938, f6190((equal(z_47929, TX(4373)) ? listed({Value(226.0), Value(196.0), Value(200.0)}) : (equal(z_47929, TX(4370)) ? listed({Value(180.0), Value(120.0), Value(58.0)}) : listed({Value(84.0), Value(124.0), Value(66.0)}))), d_47924), Value(0.0)}; invoke(t90661, NM(171), SITE(58465), t90662, uint32_t(5)); }); });
}
}
if ((equal(z_47929, TX(4370)) || equal(z_47929, TX(4374)))) {
{ double n3_47939 = 0.0;
for (; (n3_47939 < 6.0); (n3_47939 = (n3_47939 + 1.0))) {
(void)({ const Value t90664 = p3_47935; ({ const Value t90665[] = {Value(((-0.16) + (n3_47939 * 0.06))), Value((0.44 + (Jmod((n3_47939 * 5.0), 4.0) * 0.045))), Value(0.014), f6190(listed({Value(190.0), Value(52.0), Value(38.0)}), d_47924), Value(0.0)}; invoke(t90664, NM(171), SITE(58466), t90665, uint32_t(5)); }); });
} }
}
return undefined;
}
// function 179476
Value w6212(const Call& c) { (void)c;     Value p3_47990 = c[0]; 
(void)({ const Value t90744 = p3_47990; ({ const Value t90745[] = {TX(4389), TX(4390)}; invoke(t90744, NM(473), SITE(58532), t90745, uint32_t(2)); }); });
(void)({ const Value t90746 = p3_47990; ({ const Value t90747[] = {Value(0.0), Value(0.11), Value(0.028), Value(0.036), TX(4391)}; invoke(t90746, NM(472), SITE(58533), t90747, uint32_t(5)); }); });
return undefined;
}
// at19 179856
Value f6238(Value id_48129, Value P15_48087) { 
return element(get(P15_48087, NM(81), SITE(58704)), id_48129);
}
// function 180582
Value w6280(const Call& c) { (void)c;     Value p3_48282 = c[0]; 
return Value(0.0);
}
// function 181046
Value w6337(const Call& c) { (void)c;     Value p2_48390 = c[0]; 
(void)({ const Value t92074 = listed({listed({Value(0.5), TX(4628)}), listed({Value(0.62), TX(4629)}), listed({Value(0.71), TX(4630)}), listed({Value(0.7), TX(4631)})}); ({ const Value t92075[] = {Value(function(w6338, "", 1, {p2_48390}, 2))}; invoke(t92074, NM(21), SITE(59236), t92075, uint32_t(1)); }); });
(void)({ const Value t92076 = p2_48390; ({ const Value t92077[] = {TX(4632), Value(0.0), Value(0.84), Value(0.045), TX(4551), TX(13)}; invoke(t92076, NM(174), SITE(59237), t92077, uint32_t(6)); }); });
return undefined;
}
// at 182210
Value w6476(const Call& c) { Globals& G = *now_; (void)c;   const double half__48811 = num(c.fn->held_()[0]); const Value P15_48807 = c.fn->held_()[1]; const Value X_48809 = c.fn->held_()[2]; const double hit3_48810 = num(c.fn->held_()[3]);  Value t_48816 = c[0]; 
double dx_48817 = f6474(t_48816, hit3_48810); bool second4_48818 = less(t_48816, Value(half__48811), 1); double s2_48819 = (num(t_48816) - half__48811); Value up6_48820 = (second4_48818 ? ({ const Value t92965[] = {Value(s2_48819), Value(2.2), Value(4.2)}; call(G.S37_6242, undefined, t92965, uint32_t(3)); }) : Value(0.0)); bool off3_48821 = (s2_48819 > 3.8); Value lx2_48822 = (second4_48818 ? ({ Value t92969 = ({ const Value t92966[] = {add(get(P15_48807, NM(526), SITE(59774)), Value(2.4)), add(X_48809, Value(1.72)), ({ const Value t92967[] = {Value(s2_48819), Value(0.0), Value(2.0)}; call(G.S37_6242, undefined, t92967, uint32_t(3)); })}; call(G.mix24_6237, undefined, t92966, uint32_t(3)); }); add(t92969, Value((num(({ const Value t92968[] = {Value(s2_48819), Value(4.8), Value(7.0)}; call(G.S37_6242, undefined, t92968, uint32_t(3)); })) * 2.6))); }) : Value(99.0)); Value M7_48823 = Value(array());
if (!second4_48818) {
{
if (less(t_48816, Value(3.8), 1)) {
(void)({ const Value t92970 = M7_48823; ({ const Value t92971[] = {({ Obj* t92972 = object(3); copyInto(t92972, ({ Value t92973 = listed({listed({Value(0.0), Value((num(X_48809) - 3.0)), TX(509)}), listed({Value(5.6), Value((num(X_48809) - 3.0)), TX(1417)}), listed({Value(6.6), Value((num(X_48809) - 3.0)), TX(4244)})}); f6115(t_48816, TX(4729), t92973, Value(object())); })); t92972->put(NM(8), Value(0.0)); t92972->put(NM(370), Value((less(t_48816, Value(5.6), 0) ? 1.0 : 1.0))); Value{t92972}; })}; invoke(t92970, NM(2), SITE(59775), t92971, uint32_t(1)); }); });
}
(void)({ const Value t92974 = M7_48823; ({ const Value t92975[] = {({ Value t92976 = listed({listed({Value(0.0), add(X_48809, Value(1.5)), TX(509)}), listed({Value(2.2), add(X_48809, Value(1.5)), TX(1386)}), listed({Value(4.2), add(X_48809, Value(1.5)), TX(509)}), listed({Value(5.4), add(X_48809, Value(1.3)), TX(1213)})}); f6115(t_48816, TX(4730), t92976, made(SHAPE(273), {Value((-1.0))})); })}; invoke(t92974, NM(2), SITE(59776), t92975, uint32_t(1)); }); });
}
} else {
{
(void)({ const Value t92977 = M7_48823; ({ const Value t92978[] = {made(SHAPE(1079), {TX(4730), Value((num(get(P15_48807, NM(186), SITE(59777))) - 1.9)), Value(1.0), TX(1238), t_48816}), made(SHAPE(1079), {TX(4729), Value((num(get(P15_48807, NM(186), SITE(59778))) - 1.2)), Value((-1.0)), TX(1239), t_48816}), made(SHAPE(1079), {TX(3637), Value((num(get(P15_48807, NM(186), SITE(59779))) - 2.8)), Value(1.0), TX(1239), add(t_48816, Value(1.0))}), made(SHAPE(1083), {TX(3052), add(lx2_48822, Value(1.25)), Value((-1.0)), TX(2387), t_48816, Value(0.72), Value(1.0), TX(4731)})}; invoke(t92977, NM(2), SITE(59780), t92978, uint32_t(4)); }); });
}
}
return made(SHAPE(1084), {Value(1.0), made(SHAPE(1085), {Value(dx_48817)}), M7_48823, listed({Value(function(w6477, "", 1, {X_48809, Value(dx_48817), t_48816, Value(off3_48821)}, 2))}), made(SHAPE(8), {up6_48820}), listed({Value(function(w6479, "", 1, {P15_48807, t_48816}, 2))}), listed({Value(function(w6480, "", 1, {Value(second4_48818), lx2_48822, t_48816, up6_48820, Value(off3_48821), P15_48807}, 2))}), Value(function(w6486, "fx", 2, {t_48816, Value(hit3_48810), X_48809}, 2))});
}
// function 182598
Value w6555(const Call& c) { Globals& G = *now_; (void)c;   const double from4_49125 = num(c.fn->held_()[0]);  Value n4_49130 = c[0]; 
return listed({Value(((from4_49125 + 0.02) + (num(n4_49130) * G.NUT2_6303))), (less(n4_49130, Value(4.0), 0) ? TX(4805) : TX(4804))});
}
// function 182624
Value w6562(const Call& c) { Globals& G = *now_; (void)c;   const Value G23_49113 = c.fn->held_()[0]; const Value n3_49114 = c.fn->held_()[1]; const Value nx_49139 = c.fn->held_()[2]; const double wait_49122 = num(c.fn->held_()[3]); const Value r4_49119 = c.fn->held_()[4]; const Value c2_49112 = c.fn->held_()[5];  Value p2_49152 = c[0]; 
return ({ const Value t93607[] = {p2_49152, get(G23_49113, NM(532), SITE(60189)), n3_49114, Value(((-(num(nx_49139) - wait_49122)) / num(r4_49119))), get(c2_49112, NM(1232), SITE(60190))}; call(G.wheel4_2437, undefined, t93607, uint32_t(5)); });
}
// hoisting 182724
Value f6590(Value c2_49239, Value G23_49240, Value y_49241, double dx_49242, double pump_49243) { Globals& G = *now_; 
const Value t93775 = ({ const Value t93774[] = {G23_49240}; call(G.arch3_6309, undefined, t93774, uint32_t(1)); }); needObject(t93775); Value d_49244 = get(t93775, NM(473), SITE(60270)); Value post2_49245 = get(t93775, NM(766), SITE(60271)); Value out10_49246 = get(t93775, NM(143), SITE(60272)); Value hook_49247 = add(add(y_49241, get(G23_49240, NM(552), SITE(60273))), Value(0.2)); double arm3_49248 = std::asin(num(({ const Value t93776[] = {Value(((num(add(hook_49247, Value(0.1))) - 1.42) / Jmax(num(out10_49246), 0.9))), Value((-0.5)), Value(0.75)}; call(G.clamp54_6297, undefined, t93776, uint32_t(3)); }))); double L5_49249 = ((num(out10_49246) / std::cos(arm3_49248)) - 0.2); Value X_49250 = add(post2_49245, Value((num(d_49244) * dx_49242)));
return made(SHAPE(1132), {X_49250, d_49244, Value(function(w6591, "draw", 2, {X_49250, Value(arm3_49248), Value(L5_49249), Value(pump_49243), y_49241, G23_49240, d_49244, out10_49246}, 2)), Value((num(X_49250) - (num(d_49244) * num(out10_49246))))});
}
// function 185557
Value w6721(const Call& c) { (void)c;      
return Value(0.3);
}
// function 185596
Value w6738(const Call& c) { Globals& G = *now_; (void)c;   const double h4_49838 = num(c.fn->held_()[0]);  Value p2_49867 = c[0]; 
return ({ const Value t94852[] = {p2_49867, Value(h4_49838)}; call(G.lid5_6415, undefined, t94852, uint32_t(2)); });
}
// rivalNow 194823
Value f6841(Value t_50251) { Globals& G = *now_; 
Value r4_50252 = get(G.S43_6810, NM(2562), SITE(61978));
return (truthy(({ const Value t95880 = r4_50252; !truthy(t95880) ? t95880 : get(r4_50252, NM(780), SITE(61987)); })) ? ({ const Value t95874 = r4_50252; ({ const Value t95875[] = {t_50251}; invoke(t95874, NM(219), SITE(61979), t95875, uint32_t(1)); }); }) : ({ const Value t95879 = r4_50252; !truthy(t95879) ? t95879 : made(SHAPE(1224), {get(r4_50252, NM(91), SITE(61980)), ({ const Value t95876[] = {get(r4_50252, NM(1912), SITE(61981)), Value((Jmax(0.0, ({ Value t95878 = get(t_50251, NM(97), SITE(61982)); (num(t95878) - num(({ const Value t95877 = get(r4_50252, NM(859), SITE(61983)); truthy(t95877) ? t95877 : Value(0.0); }))); })) * 10.0))}; call(G.along2_5196, undefined, t95876, uint32_t(2)); }), get(r4_50252, NM(83), SITE(61984)), get(r4_50252, NM(2162), SITE(61985)), get(r4_50252, NM(1232), SITE(61986))}); }));
}
// door4 198863
Value f6929() { Globals& G = *now_; 
(void)({ const Value t97950 = G.rum_7199; invoke(t97950, NM(757), SITE(64237), nullptr, uint32_t(0)); });
(void)call(G.quiet3_6352, undefined, nullptr, uint32_t(0));
(void)({ Value t97952 = G.S43_6810; ({ const Value t97951 = get(G.S43_6810, NM(1230), SITE(64238)); set(t97952, NM(545), t97951, SITE(64239)); t97951; }); });
(void)({ const bool t97954 = true; set(({ const Value t97953[] = {TX(5194)}; call(G.__6783, undefined, t97953, uint32_t(1)); }), NM(1167), Value(t97954), SITE(64240)); t97954; });
(void)({ const bool t97956 = false; set(({ const Value t97955[] = {TX(5193)}; call(G.__6783, undefined, t97955, uint32_t(1)); }), NM(1167), Value(t97956), SITE(64241)); t97956; });
(void)({ const bool t97957 = false; set(G.S43_6810, NM(2558), Value(t97957), SITE(64242)); t97957; });
(void)({ const bool t97959 = false; set(({ const Value t97958[] = {TX(5363)}; call(G.__6783, undefined, t97958, uint32_t(1)); }), NM(1167), Value(t97959), SITE(64243)); t97959; });
(void)({ const Value t97960 = get(G.body2_6784, NM(18), SITE(64244)); ({ const Value t97961[] = {TX(3561)}; invoke(t97960, NM(307), SITE(64245), t97961, uint32_t(1)); }); });
(void)({ const Value t97962 = G.host4_6791; ({ const Value t97963[] = {Value(true)}; invoke(t97962, NM(1577), SITE(64246), t97963, uint32_t(1)); }); });
(void)f6873();
(void)f6872();
(void)({ const Value t97964[] = {({ const Value t97965[] = {TX(5364)}; call(G.__6783, undefined, t97965, uint32_t(1)); })}; call(G.point_7181, undefined, t97964, uint32_t(1)); });
return undefined;
}
// stoop 677
Value w7020(const Call& c) { Globals& G = *now_; (void)c;     Value race2_50817 = c[0]; 
Value B14_50818 = get(get(global(NM(5), SITE(64888)), NM(6), SITE(64889)), NM(18), SITE(64890));
return (((!truthy(get(G.upright_67, NM(2579), SITE(64900))) || !truthy(({ const Value t98621 = B14_50818; ({ const Value t98622[] = {TX(1952)}; invoke(t98621, NM(2097), SITE(64901), t98622, uint32_t(1)); }); }))) || !truthy(({ const Value t98623 = B14_50818; ({ const Value t98624[] = {TX(5117)}; invoke(t98623, NM(2097), SITE(64902), t98624, uint32_t(1)); }); }))) ? Value(0.0) : (less(get(G.HUD_71, NM(474), SITE(64899)), Value(2.0), 1) ? Value((truthy(({ const Value t98615 = B14_50818; ({ const Value t98616[] = {TX(3016)}; invoke(t98615, NM(2097), SITE(64895), t98616, uint32_t(1)); }); })) ? ({ double t98612 = (less(global(NM(10), SITE(64891)), Value(680.0), 2) ? 44.0 : 60.0); (t98612 + Jmin(246.0, Jmax(184.0, (num(global(NM(10), SITE(64892))) * 0.246)))); }) : (truthy(({ const Value t98613 = B14_50818; ({ const Value t98614[] = {TX(5118)}; invoke(t98613, NM(2097), SITE(64894), t98614, uint32_t(1)); }); })) ? 226.0 : (less(global(NM(10), SITE(64893)), Value(680.0), 2) ? 140.0 : 0.0)))) : (truthy(race2_50817) ? Value(({ double t98619 = (truthy(get(G.HUD_71, NM(474), SITE(64896))) ? 220.0 : 82.0); (t98619 + (truthy(({ const Value t98617 = B14_50818; ({ const Value t98618[] = {TX(3016)}; invoke(t98617, NM(2097), SITE(64897), t98618, uint32_t(1)); }); })) ? 32.0 : 0.0)); })) : ({ Value t98620 = listed({Value(0.0), Value(156.0), Value(222.0)}); element(t98620, get(G.HUD_71, NM(474), SITE(64898))); }))));
}
// function 1278
Value w7128(const Call& c) { Globals& G = *now_; (void)c;   const Value b_51265 = c.fn->held_()[0]; const double L5_51260 = num(c.fn->held_()[1]); const double lh_51259 = num(c.fn->held_()[2]); const Value w_51257 = c.fn->held_()[3]; const double R6_51261 = num(c.fn->held_()[4]);  const Value t99588 = listOf(c[0]); Value name_51266 = element(t99588, 1.0); Value k_51267 = c[1]; 
(void)({ const Value t99589 = get(G.C_30, NM(49), SITE(65799)); set(b_51265, NM(27), t99589, SITE(65800)); t99589; });
(void)({ const Value t99590 = b_51265; ({ const Value t99591[] = {Value(L5_51260), Value((Jround((num(add(k_51267, Value(1.0))) * lh_51259)) - 1.0)), w_51257, Value(1.0)}; invoke(t99590, NM(46), SITE(65801), t99591, uint32_t(4)); }); });
(void)({ const Value t99592[] = {b_51265, name_51266, Value(((num(w_51257) - R6_51261) + 6.0)), Value(((num(k_51267) * lh_51259) + 14.0)), Value(12.0)}; call(G.label_60, undefined, t99592, uint32_t(5)); });
return undefined;
}
// function 1636
Value w7181(const Call& c) { (void)c;   const Value p_51544 = c.fn->held_()[0]; const Value clamp67_51404 = c.fn->held_()[1];  const Value t100112 = listOf(c[0]); Value n3_51551 = element(t100112, 0.0); Value s2_51552 = element(t100112, 1.0); Value f3_51553 = element(t100112, 2.0); Value c2_51554 = element(t100112, 3.0); Value i_51555 = c[1]; 
double y_51556 = ((-51.0) + (num(i_51555) * 27.0));
(void)({ const Value t100113 = p_51544; ({ const Value t100114[] = {n3_51551, Value(58.0), Value(y_51556), Value(9.0), TX(5570), made(SHAPE(1304), {TX(13), Value(47.0)})}; invoke(t100113, NM(39), SITE(66183), t100114, uint32_t(6)); }); });
(void)({ const Value t100115 = p_51544; ({ const Value t100116[] = {s2_51552, Value(140.0), Value(y_51556), Value(9.0), TX(5571), made(SHAPE(1305), {TX(9), Value(700.0), Value(33.0)})}; invoke(t100115, NM(39), SITE(66184), t100116, uint32_t(6)); }); });
(void)({ const Value t100117 = p_51544; ({ const Value t100118[] = {Value(58.0), Value((y_51556 + 9.0)), Value(82.0), Value(4.6), TX(5572)}; invoke(t100117, NM(120), SITE(66185), t100118, uint32_t(5)); }); });
(void)({ const Value t100119 = p_51544; ({ const Value t100120[] = {Value(58.0), Value((y_51556 + 9.0)), Value((82.0 * num(({ const Value t100121[] = {f3_51553}; call(clamp67_51404, undefined, t100121, uint32_t(1)); })))), Value(4.6), c2_51554}; invoke(t100119, NM(120), SITE(66186), t100120, uint32_t(5)); }); });
return undefined;
}
// poly 4677
Value w7392(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_53022 = c[0]; Value r4_53023 = c[1]; Value c2_53024 = c[2]; Value e_53025 = c[3]; Value t103656 = c[4]; if (t103656.undef()) t103656 = Value(1.0); Value ew_53026 = t103656; 
Value x_53027 = get(self, NM(7), SITE(68275));
(void)({ const Value t103657 = self; ({ const Value t103658[] = {q2_53022, r4_53023}; invoke(t103657, NM(314), SITE(68276), t103658, uint32_t(2)); }); });
if (truthy(c2_53024)) {
{
(void)({ const Value t103659 = c2_53024; set(x_53027, NM(27), t103659, SITE(68277)); t103659; });
(void)({ const Value t103660 = x_53027; invoke(t103660, NM(204), SITE(68278), nullptr, uint32_t(0)); });
}
}
if (truthy(e_53025)) {
{
(void)({ const Value t103661 = e_53025; set(x_53027, NM(289), t103661, SITE(68279)); t103661; });
(void)({ const Value t103662 = ew_53026; set(x_53027, NM(290), t103662, SITE(68280)); t103662; });
(void)({ const Value t103663 = x_53027; invoke(t103663, NM(291), SITE(68281), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 5170
Value w7463(const Call& c) { (void)c;     Value q2_53354 = c[0]; Value i_53355 = c[1]; 
return Value((num(q2_53354) * (truthy(double(i32(num(i_53355)) & i32(1.0))) ? 0.965 : 0.975)));
}
// X 6419
Value w7561(const Call& c) { (void)c;     Value f3_53890 = c[0]; 
return Value(((-130.0) + (260.0 * num(f3_53890))));
}
// back 6449
Value w7568(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_53907 = c[0]; Value S44_53908 = c[1]; Value D11_53909 = c[2]; 
(void)({ const Value t106288 = p_53907; ({ const Value t106289[] = {row({-140.0, 99.0, -140.0, -52.0, -106.0, -99.0, 106.0, -99.0, 140.0, -52.0, 140.0, 99.0}), Value(11.0), TX(6572), TX(6573), Value(1.4)}; invoke(t106288, NM(509), SITE(69966), t106289, uint32_t(5)); }); });
(void)({ const Value t106290 = p_53907; ({ const Value t106291[] = {Value((-92.0)), Value((-90.0)), Value(184.0), Value(42.0), Value(4.0), TX(6574), TX(6575)}; invoke(t106290, NM(488), SITE(69967), t106291, uint32_t(7)); }); });
(void)({ const Value t106292 = p_53907; ({ const Value t106293[] = {row({-130.0, 90.0, -130.0, -34.0, -122.0, -42.0, 122.0, -42.0, 130.0, -34.0, 130.0, 90.0}), Value(5.0), ({ const Value t106294 = p_53907; ({ const Value t106295[] = {Value(0.0), Value((-42.0)), Value(0.0), Value(90.0), TX(6576), TX(6577)}; invoke(t106294, NM(335), SITE(69968), t106295, uint32_t(6)); }); }), TX(4365)}; invoke(t106292, NM(509), SITE(69969), t106293, uint32_t(4)); }); });
(void)({ const Value t106296 = get(p_53907, NM(7), SITE(69970)); invoke(t106296, NM(35), SITE(69971), nullptr, uint32_t(0)); });
(void)({ const Value t106297 = get(p_53907, NM(7), SITE(69972)); invoke(t106297, NM(121), SITE(69973), nullptr, uint32_t(0)); });
for (Walk t106298(listed({Value((-1.0)), Value(1.0)})); t106298.next();) { Value m3_53912 = t106298.now();
(void)({ const Value t106299 = p_53907; ({ const Value t106300[] = {TX(6578), Value(1.4), Value((num(m3_53912) * 12.0)), Value((-32.0)), Value((num(m3_53912) * 66.0)), Value(92.0)}; invoke(t106299, NM(49), SITE(69974), t106300, uint32_t(6)); }); });
}
(void)({ const Value t106301 = p_53907; ({ const Value t106302[] = {TX(6579), Value(1.0), Value((-130.0)), Value((-32.0)), Value(130.0), Value((-32.0))}; invoke(t106301, NM(49), SITE(69975), t106302, uint32_t(6)); }); });
(void)({ const Value t106303 = get(p_53907, NM(7), SITE(69976)); invoke(t106303, NM(40), SITE(69977), nullptr, uint32_t(0)); });
(void)({ const Value t106304[] = {Value(26.0), Value(function(w7569, "", 2, {p_53907, S44_53908, self}, 2))}; call(G.rowOf_175, undefined, t106304, uint32_t(2)); });
(void)({ const Value t106305[] = {Value(14.0), Value(function(w7570, "", 2, {p_53907, self}, 2))}; call(G.rowOf_175, undefined, t106305, uint32_t(2)); });
double n3_53910 = ({ Value t106306 = get(S44_53908, NM(130), SITE(69978)); (num(t106306) / num(get(S44_53908, NM(2770), SITE(69979)))); }); double e_53911 = Jmax(num(({ const Value t106307 = p_53907; ({ const Value t106308[] = {S44_53908, Value((108.0 / n3_53910)), Value(9.0), Value(0.75)}; invoke(t106307, NM(529), SITE(69980), t106308, uint32_t(4)); }); })), 1.0);
{ double i_53917 = 0.0;
for (; (i_53917 <= n3_53910); (void)(i_53917 = (i_53917 + e_53911))) {
(void)({ const Value t106310 = p_53907; ({ const Value t106311[] = {Value(({ double t106313 = ({ double t106312 = i_53917; (t106312 * num(get(S44_53908, NM(2770), SITE(69981)))); }); (t106313 / num(get(S44_53908, NM(2750), SITE(69982)))); })), Value((((-42.0) - (62.0 * (1.0 - (i_53917 / n3_53910)))) - 13.0)), Value((79.0 - (98.0 * (i_53917 / n3_53910)))), Value(9.0), (({ double t106315 = ({ double t106314 = i_53917; (t106314 * num(get(S44_53908, NM(2770), SITE(69983)))); }); less(Value(t106315), get(S44_53908, NM(24), SITE(69984)), 3); }) ? TX(6580) : TX(6581)), ({ Obj* t106316 = object(2); copyInto(t106316, G.SQUARE_169); t106316->put(NM(265), Value(1.0)); Value{t106316}; })}; invoke(t106310, NM(2747), SITE(69985), t106311, uint32_t(6)); }); });
} }
(void)({ const Value t106317 = p_53907; ({ const Value t106318[] = {({ const Value t106319[] = {D11_53909}; call(G.two_160, undefined, t106319, uint32_t(1)); }), Value(110.0), Value(40.0), Value(7.8), TX(6582), made(SHAPE(1301), {Value(32.0)})}; invoke(t106317, NM(440), SITE(69986), t106318, uint32_t(6)); }); });
return undefined;
}
// col 6780
Value f7612(double x_54081, Value l_54082, Value p_54072, Value g_54077, Value G23_54076) { 
return ({ const Value t106806 = l_54082; ({ const Value t106807[] = {Value(function(w7613, "", 2, {p_54072, Value(x_54081), g_54077, G23_54076}, 2))}; invoke(t106806, NM(21), SITE(70331), t106807, uint32_t(1)); }); });
}
// draw 7048
Value w7637(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_54221 = c[0]; Value o_54222 = c[1]; Value dt_54223 = c[2]; 
if (truthy(({ const Value t107129 = get(self, NM(1146), SITE(70612)); !truthy(t107129) ? t107129 : Value((({ Value t107127 = get(self, NM(555), SITE(70613)); !equal(t107127, get(self, NM(830), SITE(70614))); }) || ({ Value t107128 = get(self, NM(2780), SITE(70615)); !equal(t107128, get(self, NM(424), SITE(70616))); }))); }))) {
(void)({ const Value t107130 = self; ({ const Value t107131[] = {get(self, NM(1146), SITE(70617)), get(self, NM(2779), SITE(70618))}; invoke(t107130, NM(2538), SITE(70619), t107131, uint32_t(2)); }); });
}
Value x_54224 = ({ const Value t107132 = get(self, NM(103), SITE(70620)); invoke(t107132, NM(1293), SITE(70621), nullptr, uint32_t(0)); });
{
bool on15_54262 = !!truthy(get(t_54221, NM(449), SITE(70622)));
if ((on15_54262 && !truthy(get(self, NM(220), SITE(70623))))) {
(void)({ const double t107133 = 1.5; set(self, NM(639), Value(t107133), SITE(70624)); t107133; });
}
(void)({ const bool t107134 = on15_54262; set(self, NM(220), Value(t107134), SITE(70625)); t107134; });
if (less(get(self, NM(639), SITE(70626)), Value(0.0), 1)) {
(void)({ const Value t107135 = self; const Value t107137 = get(t107135, NM(639), SITE(70627)); const double t107138 = (num(t107137) - num(dt_54223)); set(t107135, NM(639), Value(t107138), SITE(70628)); t107138; });
}
}
if ((!truthy(x_54224) || !truthy(get(self, NM(1146), SITE(70629))))) {
return undefined;
}
Value D11_54225 = get(self, NM(473), SITE(70630)); Value S44_54226 = get(self, NM(863), SITE(70631)); Value red_54227 = get(S44_54226, NM(24), SITE(70632)); Value want_54228 = ({ const Value t107139 = get(o_54222, NM(22), SITE(70633)); truthy(t107139) ? t107139 : TX(195); }); bool help_54229 = (!equal(get(o_54222, NM(189), SITE(70634)), Value(false)) && !equal(want_54228, TX(3561))); Value kind3_54230 = (!help_54229 ? TX(3561) : (equal(want_54228, TX(195)) ? get(D11_54225, NM(459), SITE(70635)) : want_54228)); bool row9_54231 = (!equal(kind3_54230, TX(3561)) && !equal(kind3_54230, TX(1297))); Value best2_54232 = (less(get(t_54221, NM(2632), SITE(70637)), Value(0.0), 1) ? get(t_54221, NM(2632), SITE(70636)) : Value((num(red_54227) * 0.985)));
(void)({ Value t107143 = G.HUD_71; ({ const bool t107142 = !!truthy(({ const Value t107141 = ({ const Value t107140 = get(D11_54225, NM(1912), SITE(70638)); truthy(t107140) ? t107140 : get(D11_54225, NM(2185), SITE(70639)); }); truthy(t107141) ? t107141 : get(D11_54225, NM(80), SITE(70640)); })); set(t107143, NM(136), Value(t107142), SITE(70641)); t107142; }); });
Value quiet4_54233 = get(self, NM(2349), SITE(70642)); Value less2_54234 = ({ const bool t107144 = !truthy(get(self, NM(34), SITE(70643))); !t107144 ? Value(t107144) : call(G.few_83, undefined, nullptr, uint32_t(0)); }); Value none2_54235 = ({ const Value t107147 = quiet4_54233; !truthy(t107147) ? t107147 : Value(!truthy(({ const Value t107146 = ({ const Value t107145 = get(G.HUD_71, NM(136), SITE(70644)); !truthy(t107145) ? t107145 : less2_54234; }); !truthy(t107146) ? t107146 : Value(!truthy(get(G.upright_67, NM(2579), SITE(70645)))); }))); }); Value size2_54236 = (truthy(less2_54234) ? add(Value(1.0), get(G.HUD_71, NM(647), SITE(70646))) : (truthy(get(G.EYE_113, NM(654), SITE(70648))) ? get(G.HUD_71, NM(452), SITE(70647)) : call(G.eights_108, undefined, nullptr, uint32_t(0))));
if (((((!equal(get(self, NM(1502), SITE(70649)), Value(row9_54231)) || ({ Value t107148 = get(self, NM(1313), SITE(70650)); !equal(t107148, get(self, NM(34), SITE(70651))); })) || !equal(get(self, NM(2595), SITE(70652)), quiet4_54233)) || !equal(get(self, NM(452), SITE(70653)), size2_54236)) || ({ Value t107150 = get(self, NM(2251), SITE(70654)); !equal(t107150, ({ Value t107149 = get(G.U_21, NM(1230), SITE(70655)); add(t107149, get(G.U_21, NM(126), SITE(70656))); })); }))) {
{
(void)({ const Value t107152 = ({ Value t107151 = get(G.U_21, NM(1230), SITE(70657)); add(t107151, get(G.U_21, NM(126), SITE(70658))); }); set(self, NM(2251), t107152, SITE(70659)); t107152; });
(void)({ const bool t107153 = row9_54231; set(self, NM(1502), Value(t107153), SITE(70660)); t107153; });
(void)({ const Value t107154 = get(self, NM(34), SITE(70661)); set(self, NM(1313), t107154, SITE(70662)); t107154; });
(void)({ const Value t107155 = quiet4_54233; set(self, NM(2595), t107155, SITE(70663)); t107155; });
(void)({ const Value t107156 = size2_54236; set(self, NM(452), t107156, SITE(70664)); t107156; });
(void)({ const bool t107157 = true; set(get(self, NM(103), SITE(70665)), NM(2580), Value(t107157), SITE(70666)); t107157; });
}
}
Value L5_54237 = ({ const Value t107158 = self; ({ const Value t107159[] = {Value(row9_54231)}; invoke(t107158, NM(1145), SITE(70667), t107159, uint32_t(1)); }); }); bool on14_54238 = !!truthy(get(t_54221, NM(449), SITE(70668)));
Value A3_54239 = get(o_54222, NM(133), SITE(70669)); double dusk5_54240 = (truthy(A3_54239) ? (1.0 - num(({ const Value t107160 = global(NM(14), SITE(70670)); ({ Arr* t107161 = array(1); spread(t107161, get(A3_54239, NM(732), SITE(70671))); const Value t107161r = invoke(t107160, NM(130), SITE(70672), t107161->a, uint32_t(t107161->n)); keep(t107161); t107161r; }); }))) : 0.0); bool night11_54241 = (dusk5_54240 > 0.02); double shine5_54242 = (night11_54241 ? ({ Value t107164 = ({ const Value t107162[] = {get(A3_54239, NM(220), SITE(70673))}; call(G.clamp2_136, undefined, t107162, uint32_t(1)); }); (num(t107164) * num(({ const Value t107163[] = {Value(((dusk5_54240 - 0.12) / 0.4))}; call(G.clamp2_136, undefined, t107163, uint32_t(1)); }))); }) : 0.0);
if (truthy(({ const Value t107173 = get(get(self, NM(103), SITE(70674)), NM(2580), SITE(70675)); truthy(t107173) ? t107173 : Value(({ Value t107172 = get(self, NM(2782), SITE(70676)); !equal(t107172, ({ Value t107171 = add(({ Value t107166; t107166 = ({ const Value t107167 = A3_54239; if (t107167.none()) goto L107165; get(t107167, NM(126), SITE(70677)); }); L107165: t107166; }), TX(254)); add(t107171, ({ Value t107169; t107169 = ({ const Value t107170 = A3_54239; if (t107170.none()) goto L107168; get(t107170, NM(116), SITE(70678)); }); L107168: t107169; })); })); })); }))) {
{
(void)({ const bool t107174 = false; set(self, NM(2783), Value(t107174), SITE(70679)); t107174; });
(void)({ const Value t107182 = ({ Value t107181 = add(({ Value t107176; t107176 = ({ const Value t107177 = A3_54239; if (t107177.none()) goto L107175; get(t107177, NM(126), SITE(70680)); }); L107175: t107176; }), TX(254)); add(t107181, ({ Value t107179; t107179 = ({ const Value t107180 = A3_54239; if (t107180.none()) goto L107178; get(t107180, NM(116), SITE(70681)); }); L107178: t107179; })); }); set(self, NM(2782), t107182, SITE(70682)); t107182; });
}
}
(void)({ const Value t107183 = get(self, NM(103), SITE(70683)); ({ const Value t107184[] = {Value(function(w7638, "", 1, {L5_54237, quiet4_54233, none2_54235, D11_54225, S44_54226, self}, 2))}; invoke(t107183, NM(1964), SITE(70684), t107184, uint32_t(1)); }); });
double air_54243 = num((night11_54241 ? ({ const Value t107185 = global(NM(14), SITE(70685)); ({ Arr* t107186 = array(1); spread(t107186, get(A3_54239, NM(732), SITE(70686))); const Value t107186r = invoke(t107185, NM(130), SITE(70687), t107186->a, uint32_t(t107186->n)); keep(t107186); t107186r; }); }) : Value(1.0))); Value self2_54244 = (truthy(({ const bool t107189 = on14_54238; !t107189 ? Value(t107189) : ({ const Value t107188 = get(D11_54225, NM(2185), SITE(70689)); truthy(t107188) ? t107188 : get(D11_54225, NM(2772), SITE(70690)); }); })) ? (truthy(get(D11_54225, NM(2185), SITE(70688))) ? ({ const Value t107187[] = {Value(0.5), Value(0.9), Value(shine5_54242)}; call(G.mix_138, undefined, t107187, uint32_t(3)); }) : Value(0.42)) : Value(0.0)); double unlit2_54245 = Jmax(air_54243, num(self2_54244)); Value last4_54246 = (night11_54241 ? ({ const Value t107190[] = {Value(unlit2_54245), Value(1.0), Value((truthy(get(D11_54225, NM(2185), SITE(70691))) ? 0.0 : shine5_54242))}; call(G.mix_138, undefined, t107190, uint32_t(3)); }) : Value(1.0)); double first4_54247 = ((night11_54241 && !truthy(get(D11_54225, NM(2185), SITE(70692)))) ? Jmin(1.0, (num(({ const Value t107191[] = {Value(unlit2_54245), Value(Jmax(air_54243, 0.02)), Value(shine5_54242)}; call(G.mix_138, undefined, t107191, uint32_t(3)); })) / num(last4_54246))) : 1.0);
Value dim15_54248 = Value(function(w7640, "dim15", 1, {A3_54239, x_54224, self}, 2));
if (night11_54241) {
{
(void)({ const Value t107192[] = {Value(first4_54247)}; call(dim15_54248, undefined, t107192, uint32_t(1)); });
if (((shine5_54242 > 0.01) && !truthy(get(D11_54225, NM(2185), SITE(70693))))) {
(void)({ const Value t107193 = self; ({ const Value t107194[] = {x_54224, D11_54225, S44_54226, L5_54237, get(A3_54239, NM(126), SITE(70694)), Value(shine5_54242), get(A3_54239, NM(116), SITE(70695))}; invoke(t107193, NM(190), SITE(70696), t107194, uint32_t(7)); }); });
}
}
}
double sw_54249 = (less(get(self, NM(639), SITE(70698)), Value(0.3), 1) ? std::sin(({ Value t107196 = ({ const Value t107195[] = {Value(((1.5 - num(get(self, NM(639), SITE(70697)))) / 1.2))}; call(G.clamp2_136, undefined, t107195, uint32_t(1)); }); (num(t107196) * G.PI_134); })) : 0.0); double aim3_54250 = ({ Value t107198 = ({ const Value t107197 = get(t_54221, NM(0), SITE(70699)); truthy(t107197) ? t107197 : Value(0.0); }); Jmax(num(t107198), (sw_54249 * num(get(S44_54226, NM(130), SITE(70700))))); }); bool test_54251 = (on14_54238 && less(get(self, NM(639), SITE(70701)), Value(0.55), 1));
if (equal(Value(kindOf(get(D11_54225, NM(2744), SITE(70702)))), TX(1963))) {
{
if (({ Value t107203 = ({ const Value t107199 = self; const Value t107201 = get(t107199, NM(2227), SITE(70703)); const Value t107202 = add(t107201, dt_54223); set(t107199, NM(2227), t107202, SITE(70704)); t107202; }); less(t107203, Value(((1.0 / num(get(D11_54225, NM(2744), SITE(70705)))) - 0.002)), 3); })) {
{
(void)({ const double t107204 = 0.0; set(self, NM(2227), Value(t107204), SITE(70706)); t107204; });
(void)({ const double t107205 = aim3_54250; set(self, NM(1576), Value(t107205), SITE(70707)); t107205; });
}
}
(void)({ const Value t107206 = get(self, NM(1576), SITE(70708)); set(self, NM(126), t107206, SITE(70709)); t107206; });
}
} else {
if (less(dt_54223, Value(0.12), 1)) {
{
(void)({ const double t107207 = aim3_54250; set(self, NM(126), Value(t107207), SITE(70710)); t107207; });
(void)({ const double t107208 = 0.0; set(self, NM(2778), Value(t107208), SITE(70711)); t107208; });
}
} else {
{
const Value t107211 = listOf(({ const Value t107210 = ({ Value t107209 = G.MOVE_177; element(t107209, get(D11_54225, NM(2744), SITE(70712))); }); truthy(t107210) ? t107210 : get(G.MOVE_177, NM(366), SITE(70713)); })); Value q2_54270 = element(t107211, 0.0); Value z_54271 = element(t107211, 1.0); Value wob_54272 = element(t107211, 2.0); double m3_54273 = std::ceil((num(dt_54223) / 0.006)); double e_54274 = (num(dt_54223) / m3_54273);
{ double i_54275 = 0.0;
for (; (i_54275 < m3_54273); (i_54275 = (i_54275 + 1.0))) {
{
(void)({ const Value t107213 = self; const Value t107215 = get(t107213, NM(2778), SITE(70714)); const Value t107216 = add(t107215, Value((({ double t107219 = ({ double t107217 = (num(q2_54270) * num(q2_54270)); (t107217 * (aim3_54250 - num(get(self, NM(126), SITE(70715))))); }); (t107219 - ({ double t107218 = ((2.0 * num(z_54271)) * num(q2_54270)); (t107218 * num(get(self, NM(2778), SITE(70716)))); })); }) * e_54274))); set(t107213, NM(2778), t107216, SITE(70717)); t107216; });
(void)({ const Value t107220 = self; const Value t107222 = get(t107220, NM(126), SITE(70718)); const Value t107223 = add(t107222, Value((num(get(self, NM(2778), SITE(70719))) * e_54274))); set(t107220, NM(126), t107223, SITE(70720)); t107223; });
}
} }
if (!(std::fabs(num(get(self, NM(126), SITE(70721)))) < 1000000.0)) {
{
(void)({ const double t107224 = aim3_54250; set(self, NM(126), Value(t107224), SITE(70722)); t107224; });
(void)({ const double t107225 = 0.0; set(self, NM(2778), Value(t107225), SITE(70723)); t107225; });
}
}
(void)({ const Value t107227 = add(({ const Value t107226 = get(self, NM(1245), SITE(70724)); truthy(t107226) ? t107226 : Value(0.0); }), dt_54223); set(self, NM(1245), t107227, SITE(70725)); t107227; });
(void)({ const double t107233 = (truthy(({ const Value t107232 = wob_54272; !truthy(t107232) ? t107232 : get(t_54221, NM(2543), SITE(70730)); })) ? ({ double t107231 = ({ double t107229 = ((num(wob_54272) * num(get(S44_54226, NM(130), SITE(70726)))) * 0.0028); (t107229 * ({ double t107228 = std::sin((num(get(self, NM(1245), SITE(70727))) * 41.0)); (t107228 + std::sin((num(get(self, NM(1245), SITE(70728))) * 67.0))); })); }); (t107231 * num(({ const Value t107230[] = {Value((1.4 - ((aim3_54250 / num(get(S44_54226, NM(24), SITE(70729)))) * 1.6)))}; call(G.clamp2_136, undefined, t107230, uint32_t(1)); }))); }) : 0.0); set(self, NM(2784), Value(t107233), SITE(70731)); t107233; });
}
}
}
double rpm_54252 = Jmax(0.0, num(({ Value t107235 = get(self, NM(126), SITE(70732)); add(t107235, ({ const Value t107234 = get(self, NM(2784), SITE(70733)); truthy(t107234) ? t107234 : Value(0.0); })); })));
if (less(Value(rpm_54252), get(self, NM(298), SITE(70734)), 1)) {
{
(void)({ const double t107236 = rpm_54252; set(self, NM(298), Value(t107236), SITE(70735)); t107236; });
(void)({ const double t107237 = 1.4; set(self, NM(2777), Value(t107237), SITE(70736)); t107237; });
}
} else {
if ((({ const Value t107238 = self; const Value t107240 = get(t107238, NM(2777), SITE(70737)); const double t107241 = (num(t107240) - num(dt_54223)); set(t107238, NM(2777), Value(t107241), SITE(70738)); t107241; }) < 0.0)) {
(void)({ const Value t107242 = self; const Value t107244 = get(t107242, NM(298), SITE(70739)); const Value t107245 = add(t107244, Value(({ double t107246 = (rpm_54252 - num(get(self, NM(298), SITE(70740)))); (t107246 * Jmin(1.0, (num(dt_54223) * 3.0))); }))); set(t107242, NM(298), t107245, SITE(70741)); t107245; });
}
}
(void)({ const Value t107247 = self; const Value t107249 = get(t107247, NM(610), SITE(70742)); const Value t107250 = add(t107249, Value(((({ double t107252 = Jmin(((num(({ const Value t107251 = get(t_54221, NM(0), SITE(70743)); truthy(t107251) ? t107251 : Value(0.0); })) / 60.0) * num(dt_54223)), 0.4); (t107252 * G.TAU2_135); }) / 40.0) * 6.0))); set(t107247, NM(610), t107250, SITE(70744)); t107250; });
(void)({ const Value t107253 = self; const Value t107255 = get(t107253, NM(1066), SITE(70745)); const Value t107256 = add(t107255, dt_54223); set(t107253, NM(1066), t107256, SITE(70746)); t107256; });
bool flash4_54253 = (Jmod(double(i32((num(get(self, NM(1066), SITE(70747))) * 13.0)) | i32(0.0)), 2.0) == 0.0); Value prop2_54254 = ({ const Value t107257 = get(get(self, NM(1146), SITE(70748)), NM(411), SITE(70749)); !truthy(t107257) ? t107257 : Value(equal(get(t_54221, NM(38), SITE(70750)), Value((-1.0)))); }); Value dark5_54255 = ({ const bool t107259 = !on14_54238; !t107259 ? Value(t107259) : ({ const Value t107258 = get(D11_54225, NM(2772), SITE(70751)); truthy(t107258) ? t107258 : get(D11_54225, NM(2185), SITE(70752)); }); });
Value gear_54256 = (equal(get(t_54221, NM(38), SITE(70757)), Value((-1.0))) ? (truthy(get(get(self, NM(1146), SITE(70753)), NM(411), SITE(70754))) ? TX(304) : TX(17)) : (!truthy(get(t_54221, NM(38), SITE(70756))) ? TX(18) : Value(toStr(get(t_54221, NM(38), SITE(70755)))))); double speed_54257 = (truthy(prop2_54254) ? (Jround((num(({ const Value t107260 = get(self, NM(1005), SITE(70758)); ({ const Value t107261[] = {TX(1961), ({ const Value t107262 = get(t_54221, NM(0), SITE(70759)); truthy(t107262) ? t107262 : Value(0.0); }), get(S44_54226, NM(130), SITE(70760)), Value(0.0)}; invoke(t107260, NM(81), SITE(70761), t107261, uint32_t(4)); }); })) / 10.0)) * 10.0) : std::fabs(Jround(num(({ const Value t107263 = get(self, NM(1005), SITE(70762)); ({ const Value t107264[] = {TX(1814), Value(({ Value t107266 = ({ const Value t107265 = get(t_54221, NM(1992), SITE(70763)); truthy(t107265) ? t107265 : Value(0.0); }); (num(t107266) * num(get(G.U_21, NM(152), SITE(70764)))); })), Value(300.0), Value(0.0)}; invoke(t107263, NM(81), SITE(70765), t107264, uint32_t(4)); }); })))));
Value Q6_54258 = ({ const Value t107268 = self; Value t107267 = get(t107268, NM(779), SITE(70766)); if (!truthy(t107267)) { t107267 = Value(object()); set(t107268, NM(779), t107267, SITE(70767)); } t107267; });
for (Walk t107269(listed({listed({TX(5415), Value(0.0), Value(9.0)}), listed({TX(5413), Value(20.0), Value(5.0)}), listed({TX(5417), Value(20.0), Value(5.0)}), listed({TX(5408), Value(0.0), Value(4.0)}), listed({TX(1667), Value(0.0), Value(22.0)}), listed({TX(5228), Value((-1.0)), Value(22.0)})})); t107269.next();) { const Value t107270 = listOf(t107269.now()); Value k0_54276 = element(t107270, 0.0); Value rest5_54277 = element(t107270, 1.0); Value q2_54278 = element(t107270, 2.0);
{
Value to2_54279 = (on14_54238 ? ({ const Value t107271 = element(t_54221, k0_54276); !t107271.none() ? t107271 : rest5_54277; }) : rest5_54277);
(void)({ const Value t107275 = (({ Value t107274 = element(Q6_54258, k0_54276); equal(t107274, ({ 0.0; undefined; })); }) ? to2_54279 : ({ Value t107273 = element(Q6_54258, k0_54276); add(t107273, Value(({ double t107272 = (num(to2_54279) - num(element(Q6_54258, k0_54276))); (t107272 * Jmin(1.0, (num(dt_54223) * num(q2_54278)))); }))); })); put(Q6_54258, k0_54276, t107275); t107275; });
}
}
Value v_54259 = made(SHAPE(1384), {({ Obj* t107276 = object(3); copyInto(t107276, t_54221); copyInto(t107276, Q6_54258); t107276->put(NM(820), (on14_54238 ? ({ const Value t107277 = get(t_54221, NM(820), SITE(70768)); truthy(t107277) ? t107277 : Value(0.0); }) : Value(0.0))); Value{t107276}; }), dt_54223, Value(on14_54238), Value((test_54251 && !!truthy(get(D11_54225, NM(2772), SITE(70769))))), Value(rpm_54252), Value((rpm_54252 > (num(red_54227) * 1.005))), Value(std::fabs(num(({ const Value t107278 = get(t_54221, NM(1992), SITE(70770)); truthy(t107278) ? t107278 : Value(0.0); })))), (truthy(({ const Value t107280 = dark5_54255; truthy(t107280) ? t107280 : none2_54235; })) ? TX(2) : (truthy(({ const bool t107279 = test_54251; !t107279 ? Value(t107279) : get(D11_54225, NM(2772), SITE(70771)); })) ? TX(5504) : gear_54256)), (truthy(({ const Value t107282 = dark5_54255; truthy(t107282) ? t107282 : quiet4_54233; })) ? TX(2) : (truthy(({ const bool t107281 = test_54251; !t107281 ? Value(t107281) : get(D11_54225, NM(2772), SITE(70772)); })) ? TX(2915) : Value(speed_54257))), (truthy(quiet4_54233) ? TX(2) : (truthy(prop2_54254) ? TX(5427) : get(G.U_21, NM(126), SITE(70773)))), (truthy(dark5_54255) ? TX(2) : (truthy(({ const bool t107285 = test_54251; !t107285 ? Value(t107285) : get(D11_54225, NM(2772), SITE(70777)); })) ? TX(5450) : Value((Jround((num(({ const Value t107283 = get(self, NM(1005), SITE(70774)); ({ const Value t107284[] = {TX(5463), Value(rpm_54252), get(S44_54226, NM(130), SITE(70775)), Value(0.0)}; invoke(t107283, NM(81), SITE(70776), t107284, uint32_t(4)); }); })) / 10.0)) * 10.0)))), Value(function(w7642, "ink", 2, {t_54221}, 2)), Value(function(w7643, "lit", 1, {Value(on14_54238), Value(test_54251), Value(rpm_54252)}, 2)), Value(less(lengthOf(get(L5_54237, NM(2781), SITE(70778)), SITE(70779)), Value(1.0), 1)), Value((equal(kind3_54230, TX(1297)) && (test_54251 || (on14_54238 && ({ Value t107286 = get(t_54221, NM(0), SITE(70780)); less(t107286, Value((num(best2_54232) * 0.985)), 1); }))))), (equal(kind3_54230, TX(1297)) ? (test_54251 ? Value(1.0) : ({ const Value t107287[] = {Value((((num(get(t_54221, NM(0), SITE(70781))) / num(best2_54232)) - 0.8) / 0.185))}; call(G.clamp2_136, undefined, t107287, uint32_t(1)); })) : Value(0.0))});
(void)({ const Value t107288 = get(v_54259, NM(224), SITE(70782)); set(self, NM(224), t107288, SITE(70783)); t107288; });
Value lit8_54260 = ({ const Value t107289 = get(L5_54237, NM(2781), SITE(70784)); ({ const Value t107290[] = {Value(function(w7644, "", 0, {}, 2))}; invoke(t107289, NM(16), SITE(70785), t107290, uint32_t(1)); }); }); Value said2_54261 = (((!truthy(quiet4_54233) && !equal(get(v_54259, NM(38), SITE(70788)), TX(2))) && ({ Value t107291 = Value(toStr(get(v_54259, NM(1119), SITE(70789)))); !equal(t107291, Value(toStr(get(v_54259, NM(38), SITE(70790))))); })) ? made(SHAPE(1385), {Value(toStr(get(v_54259, NM(1119), SITE(70786)))), Value(toStr(get(v_54259, NM(38), SITE(70787)))), Value(0.0), Value(0.0)}) : null);
(void)({ const Value t107292 = self; ({ const Value t107293[] = {x_54224, L5_54237, Value(function(w7645, "", 2, {x_54224, quiet4_54233, none2_54235, D11_54225, S44_54226, t_54221, o_54222, Value(rpm_54252), Value(on14_54238), L5_54237, v_54259, Value(first4_54247), last4_54246, said2_54261, lit8_54260, self}, 2))}; invoke(t107292, NM(1179), SITE(70791), t107293, uint32_t(3)); }); });
if (truthy(said2_54261)) {
(void)({ const Value t107294 = listed({Value(!truthy(get(said2_54261, NM(2765), SITE(70792)))), Value(!truthy(get(said2_54261, NM(2764), SITE(70793))))}); set(self, NM(2768), t107294, SITE(70794)); t107294; });
}
if (less(last4_54246, Value(0.995), 0)) {
{
(void)({ const Value t107295[] = {last4_54246}; call(dim15_54248, undefined, t107295, uint32_t(1)); });
if (truthy(({ const Value t107296 = lit8_54260; ({ const Value t107297[] = {Value(function(w7646, "", 1, {}, 2))}; invoke(t107296, NM(73), SITE(70795), t107297, uint32_t(1)); }); }))) {
(void)({ const Value t107298 = self; ({ const Value t107299[] = {x_54224, L5_54237, Value(function(w7647, "", 2, {last4_54246, x_54224, lit8_54260}, 2))}; invoke(t107298, NM(1179), SITE(70796), t107299, uint32_t(3)); }); });
}
}
}
if (truthy(({ const Value t107304 = ({ const Value t107303 = ({ const Value t107302 = ({ const Value t107301 = ({ const Value t107300 = get(element(get(L5_54237, NM(2781), SITE(70797)), 0.0), NM(61), SITE(70798)); !truthy(t107300) ? t107300 : Value(!truthy(quiet4_54233)); }); !truthy(t107301) ? t107301 : Value(!equal(get(v_54259, NM(38), SITE(70799)), TX(2))); }); !truthy(t107302) ? t107302 : get(self, NM(2768), SITE(70800)); }); !truthy(t107303) ? t107303 : Value(!truthy(less2_54234)); }); !truthy(t107304) ? t107304 : Value(!truthy(get(G.low_68, NM(2579), SITE(70801)))); }))) {
(void)({ const Value t107305 = self; ({ const Value t107306[] = {x_54224, L5_54237, v_54259}; invoke(t107305, NM(2785), SITE(70802), t107306, uint32_t(3)); }); });
}
if (truthy(({ const bool t107308 = row9_54231; t107308 ? Value(t107308) : ({ const bool t107307 = equal(kind3_54230, TX(1297)); !t107307 ? Value(t107307) : get(element(get(L5_54237, NM(2781), SITE(70803)), 0.0), NM(61), SITE(70804)); }); }))) {
(void)({ const Value t107309 = self; ({ const Value t107310[] = {x_54224, L5_54237, (row9_54231 ? kind3_54230 : TX(1784)), D11_54225, (test_54251 ? Value(1.0) : ({ const Value t107311[] = {Value((((num(get(t_54221, NM(0), SITE(70805))) / num(best2_54232)) - 0.74) / 0.245))}; call(G.clamp2_136, undefined, t107311, uint32_t(1)); })), Value((!test_54251 && ({ Value t107312 = get(t_54221, NM(0), SITE(70806)); less(t107312, Value((num(best2_54232) * 0.985)), 1); }))), Value(flash4_54253), Value(on14_54238)}; invoke(t107309, NM(98), SITE(70807), t107310, uint32_t(8)); }); });
}
if (truthy(get(L5_54237, NM(819), SITE(70808)))) {
{
const Value t107313 = get(self, NM(103), SITE(70809)); needObject(t107313); Value w_54291 = get(t107313, NM(4), SITE(70810)); Value h4_54292 = get(t107313, NM(140), SITE(70811)); Value G23_54293 = get(L5_54237, NM(819), SITE(70812)); Value right3_54294 = (truthy(get(G23_54293, NM(145), SITE(70814))) ? w_54291 : Value(Jmin(num(w_54291), num(get(G23_54293, NM(101), SITE(70813))))));
if (truthy(({ const bool t107318 = ((on14_54238 && !truthy(get(G23_54293, NM(145), SITE(70815)))) && !truthy(get(G.HUD_71, NM(136), SITE(70816)))); !t107318 ? Value(t107318) : ({ const Value t107317 = get(self, NM(2349), SITE(70817)); truthy(t107317) ? t107317 : ({ Value t107315; t107315 = ({ const Value t107316 = get(self, NM(2768), SITE(70818)); if (t107316.none()) goto L107314; element(t107316, 0.0); }); L107314: t107315; }); }); }))) {
{
bool near14_54296 = (({ Value t107319 = get(S44_54226, NM(2745), SITE(70819)); !equal(t107319, ({ 0.0; undefined; })); }) && (({ Value t107320 = add(get(S44_54226, NM(2745), SITE(70820)), Value(360.0)); (num(t107320) - num(get(S44_54226, NM(2746), SITE(70821)))); }) < 76.0)); double mid6_54297 = (({ Value t107322 = get(S44_54226, NM(2745), SITE(70824)); equal(t107322, ({ 0.0; undefined; })); }) ? 180.0 : Jmod((num(add(({ Value t107321 = get(S44_54226, NM(2745), SITE(70822)); add(t107321, get(S44_54226, NM(2746), SITE(70823))); }), Value(360.0))) / 2.0), 360.0)); double a2_54298 = ((near14_54296 && (std::fabs((mid6_54297 - 180.0)) < 40.0)) ? 180.0 : mid6_54297); double q2_54299 = ((a2_54298 * G.TAU2_135) / 360.0); double R6_54300 = (num(get(L5_54237, NM(552), SITE(70825))) * (near14_54296 ? ((a2_54298 == 180.0) ? 0.24 : 0.18) : 0.3));
(void)({ const Value t107323 = self; ({ const Value t107324[] = {x_54224, gear_54256, add(get(L5_54237, NM(331), SITE(70826)), Value((std::sin(q2_54299) * R6_54300))), Value((num(get(L5_54237, NM(330), SITE(70827))) - (std::cos(q2_54299) * R6_54300))), (truthy(get(t_54221, NM(2608), SITE(70830))) ? get(G.C_30, NM(32), SITE(70828)) : get(G.C_30, NM(39), SITE(70829))), Value((near14_54296 ? 10.0 : 13.0))}; invoke(t107323, NM(2786), SITE(70831), t107324, uint32_t(6)); }); });
}
}
(void)({ const bool t107325 = true; set(self, NM(1547), Value(t107325), SITE(70832)); t107325; });
(void)({ const Value t107326 = TX(2073); set(x_54224, NM(37), t107326, SITE(70833)); t107326; });
(void)({ const double t107328 = (truthy(({ const Value t107327 = get(G23_54293, NM(145), SITE(70836)); !truthy(t107327) ? t107327 : Value(!truthy(get(G.HUD_71, NM(800), SITE(70837)))); })) ? 0.0 : (4.0 * num(get(get(self, NM(103), SITE(70834)), NM(473), SITE(70835))))); set(x_54224, NM(25), Value(t107328), SITE(70838)); t107328; });
Value n3_54295 = element(({ const Value t107329[] = {get(get(self, NM(103), SITE(70839)), NM(547), SITE(70840)), Value((num(h4_54292) - 6.0))}; call(G.nook_73, undefined, t107329, uint32_t(2)); }), 0.0);
(void)({ const Value t107330 = self; ({ const Value t107331[] = {x_54224, t_54221, n3_54295, Value((num(h4_54292) - 3.5)), Value((num((truthy(get(G23_54293, NM(145), SITE(70842))) ? add(get(G23_54293, NM(271), SITE(70841)), Value(4.0)) : right3_54294)) - num(n3_54295)))}; invoke(t107330, NM(2787), SITE(70843), t107331, uint32_t(5)); }); });
(void)({ const double t107332 = (truthy(get(G23_54293, NM(145), SITE(70845))) ? (-6.0) : (num(get(G23_54293, NM(7), SITE(70844))) - 6.0)); set(self, NM(1427), Value(t107332), SITE(70846)); t107332; });
(void)({ const Value t107333 = (truthy(get(G23_54293, NM(145), SITE(70848))) ? add(get(G23_54293, NM(271), SITE(70847)), Value(6.0)) : add(right3_54294, Value(6.0))); set(self, NM(2717), t107333, SITE(70849)); t107333; });
(void)({ const Value t107334 = self; ({ const Value t107335[] = {x_54224, t_54221, made(SHAPE(1386), {Value((truthy(get(G23_54293, NM(145), SITE(70852))) ? 14.0 : ({ double t107336 = (num(h4_54292) - (truthy(get(G23_54293, NM(2059), SITE(70850))) ? 122.0 : 110.0)); (t107336 - num(get(G.HUD_71, NM(1871), SITE(70851)))); })))}), Value(1.0)}; invoke(t107334, NM(754), SITE(70853), t107335, uint32_t(4)); }); });
(void)({ const Value t107337 = TX(496); set(x_54224, NM(37), t107337, SITE(70854)); t107337; });
(void)({ const double t107338 = 0.0; set(x_54224, NM(25), Value(t107338), SITE(70855)); t107338; });
return undefined;
}
}
(void)({ const Value t107341 = ({ const Value t107340 = ({ const Value t107339 = get(self, NM(1007), SITE(70856)); truthy(t107339) ? t107339 : Value(less(get(G.EYE_113, NM(220), SITE(70857)), Value(0.5), 1)); }); truthy(t107340) ? t107340 : Value(less(get(G.HUD_71, NM(474), SITE(70858)), Value(0.0), 1)); }); set(self, NM(1547), t107341, SITE(70859)); t107341; });
if (truthy(get(self, NM(1007), SITE(70860)))) {
(void)({ const Value t107342 = self; ({ const Value t107343[] = {x_54224, t_54221}; invoke(t107342, NM(704), SITE(70861), t107343, uint32_t(2)); }); });
} else {
if (!truthy(get(self, NM(294), SITE(70862)))) {
{
if ((!truthy(get(self, NM(1547), SITE(70863))) || less(get(t_54221, NM(2001), SITE(70864)), Value(99.5), 0))) {
(void)({ const Value t107344 = self; ({ const Value t107345[] = {x_54224, Value(({ Value t107346 = get(L5_54237, NM(331), SITE(70865)); (num(t107346) - num(get(L5_54237, NM(295), SITE(70866)))); })), get(L5_54237, NM(13), SITE(70867)), TX(5453), ({ const Value t107347 = get(t_54221, NM(2001), SITE(70868)); !t107347.none() ? t107347 : Value(100.0); }), Value(0.0)}; invoke(t107344, NM(2034), SITE(70869), t107345, uint32_t(6)); }); });
}
if ((!truthy(get(self, NM(1547), SITE(70870))) || less(get(t_54221, NM(2008), SITE(70871)), Value(99.5), 0))) {
(void)({ const Value t107348 = self; ({ const Value t107349[] = {x_54224, ({ Value t107350 = get(L5_54237, NM(331), SITE(70872)); add(t107350, get(L5_54237, NM(295), SITE(70873))); }), get(L5_54237, NM(13), SITE(70874)), TX(5454), ({ const Value t107351 = get(t_54221, NM(2008), SITE(70875)); !t107351.none() ? t107351 : Value(100.0); }), Value(1.0)}; invoke(t107348, NM(2034), SITE(70876), t107349, uint32_t(6)); }); });
}
}
}
}
(void)({ const Value t107352 = self; ({ const Value t107353[] = {x_54224, t_54221, L5_54237, Value(less(get(self, NM(639), SITE(70877)), Value(0.0), 1))}; invoke(t107352, NM(197), SITE(70878), t107353, uint32_t(4)); }); });
(void)({ const Value t107354 = self; ({ const Value t107355[] = {x_54224, t_54221, L5_54237}; invoke(t107354, NM(754), SITE(70879), t107355, uint32_t(3)); }); });
return undefined;
}
// on 7784
Value w7714(const Call& c) { (void)c;     Value p_54621 = c[0]; Value v_54622 = c[1]; Value t_54623 = c[2]; 
(void)({ const Value t107996 = listed({listed({TX(5505), Value((num(add(get(v_54622, NM(2070), SITE(71504)), Value(1.0))) / 2.6))}), listed({TX(4147), Value(((num(get(v_54622, NM(2544), SITE(71505))) - 40.0) / 110.0))}), listed({TX(5495), Value(((num(get(v_54622, NM(777), SITE(71506))) - 40.0) / 90.0))})}); ({ const Value t107997[] = {Value(function(w7715, "", 2, {v_54622, p_54621}, 2))}; invoke(t107996, NM(21), SITE(71507), t107997, uint32_t(1)); }); });
return undefined;
}
// soilOf 9655
Value w7904(const Call& c) { Globals& G = *now_; (void)c;     Value land3_55381 = c[0]; Value R6_55382 = c[1]; 
return ({ const Value t109863 = ({ const Value t109862 = get(R6_55382, NM(1413), SITE(73184)); truthy(t109862) ? t109862 : ({ Value t109859; t109859 = ({ const Value t109861 = ({ Value t109860 = G.DIRT_311; element(t109860, get(land3_55381, NM(80), SITE(73185))); }); if (t109861.none()) goto L109858; get(t109861, NM(178), SITE(73186)); }); L109858: t109859; }); }); truthy(t109863) ? t109863 : listed({Value(150.0), Value(128.0), Value(100.0)}); });
}
// tracksOf 9665
Value w7906(const Call& c) { (void)c;     Value q2_55388 = c[0]; 
return Value((2.0 * ({ double t109870 = Jround(num(add(get(q2_55388, NM(126), SITE(73190)), Value(0.3)))); (t109870 + Jround(num(add(get(q2_55388, NM(302), SITE(73191)), Value(0.3))))); })));
}
// place 9693
Value w7913(const Call& c) { (void)c;     Value g_55403 = c[0]; 
double a2_55404 = (num(g_55403) * num(g_55403));
return Value((((0.21 * Jsign(num(g_55403))) * a2_55404) / (a2_55404 + 1.35)));
}
// function 11133
Value w8055(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_56231 = c.fn->held_()[0];  Value s2_56239 = c[0]; 
return ({ const Value t111370[] = {K2_56231, Value((-40.0)), Value(34.0), Value((less(s2_56239, Value(0.0), 1) ? 58.0 : (-63.0))), Value(84.0), Value(45.0), Value((less(s2_56239, Value(0.0), 1) ? 63.0 : (-58.0))), TX(120)}; call(G.box2_432, undefined, t111370, uint32_t(8)); });
}
// arch4 11186
Value f8060(double w_56253, double y02_56254, double y12_56255, double r4_56256) { 
Value l_56257 = listed({listed({Value(w_56253), Value(y02_56254)})});
{ double i_56258 = 0.0;
for (; (i_56258 <= 5.0); (i_56258 = (i_56258 + 1.0))) {
{
double a2_56259 = (((i_56258 / 5.0) * M_PI) / 2.0);
(void)({ const Value t111466 = l_56257; ({ const Value t111467[] = {listed({Value(((w_56253 - r4_56256) + (r4_56256 * std::cos(a2_56259)))), Value(((y12_56255 - r4_56256) + (r4_56256 * std::sin(a2_56259))))})}; invoke(t111466, NM(2), SITE(74175), t111467, uint32_t(1)); }); });
}
} }
return ({ const Value t111468 = l_56257; ({ const Value t111469[] = {({ const Value t111472 = ({ const Value t111471 = ({ const Value t111470 = l_56257; invoke(t111470, NM(74), SITE(74176), nullptr, uint32_t(0)); }); invoke(t111471, NM(59), SITE(74177), nullptr, uint32_t(0)); }); ({ const Value t111473[] = {Value(function(w8061, "", 1, {}, 2))}; invoke(t111472, NM(16), SITE(74178), t111473, uint32_t(1)); }); })}; invoke(t111468, NM(358), SITE(74179), t111469, uint32_t(1)); }); });
}
// vents 12435
Value w8169(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56561 = c[0]; Value x02_56562 = c[1]; Value x12_56563 = c[2]; Value y02_56564 = c[3]; Value y12_56565 = c[4]; Value n3_56566 = c[5]; Value t112601 = c[6]; if (t112601.undef()) t112601 = TX(70); Value col_56567 = t112601; 
Value d_56568 = ({ const Value t112602[] = {x02_56562, y02_56564, x12_56563, y12_56565, Value(1.5)}; call(G.bx3_445, undefined, t112602, uint32_t(5)); });
(void)({ const Value t112603 = P15_56561; ({ const Value t112604[] = {d_56568, TX(119), Value(0.55)}; invoke(t112603, NM(116), SITE(74501), t112604, uint32_t(3)); }); });
{ double i_56569 = 0.0;
for (; less(Value(i_56569), n3_56566, 0); (i_56569 = (i_56569 + 1.0))) {
{
Value y_56570 = ({ const Value t112606[] = {({ const Value t112607[] = {y02_56564, y12_56565, Value(((i_56569 + 0.5) / num(n3_56566)))}; call(G.I_443, undefined, t112607, uint32_t(3)); })}; call(G.N2_442, undefined, t112606, uint32_t(1)); });
(void)({ const Value t112608 = P15_56561; ({ const Value t112609[] = {glue({TX(89), add(x02_56562, Value(1.5)), TX(1), y_56570, TX(69), Value((num(x12_56563) - 1.5)), TX(1), y_56570}), Value(1.3), col_56567, Value(0.9)}; invoke(t112608, NM(117), SITE(74502), t112609, uint32_t(4)); }); });
}
} }
return undefined;
}
// nose 14446
Value w8318(const Call& c) { (void)c;     Value P15_56906 = c[0]; 
(void)f135(P15_56906, TX(120), made(SHAPE(1435), {Value(304.0)}));
return undefined;
}
// back 16060
Value w8441(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57235 = c[0]; 
(void)({ const Value t116628 = P15_57235; ({ const Value t116629[] = {({ const Value t116630[] = {Value((-104.0)), Value(160.0), Value(104.0), Value(296.0), Value(14.0)}; call(G.bx3_445, undefined, t116630, uint32_t(5)); }), Value(0.8), TX(123), Value(0.6)}; invoke(t116628, NM(117), SITE(75787), t116629, uint32_t(4)); }); });
(void)({ const Value t116631[] = {P15_57235, ({ const Value t116632[] = {Value((-44.0)), Value(250.0), Value(44.0), Value(286.0), Value(9.0)}; call(G.bx3_445, undefined, t116632, uint32_t(5)); }), Value(250.0), Value(286.0), Value(2.6)}; call(G.one_488, undefined, t116631, uint32_t(5)); });
(void)({ const Value t116633 = P15_57235; ({ const Value t116634[] = {({ const Value t116635[] = {Value((-110.0)), Value(74.0), Value(110.0), Value(120.0), Value(4.0)}; call(G.bx3_445, undefined, t116635, uint32_t(5)); }), listed({Value(30.0), Value(33.0), Value(36.0)})}; invoke(t116633, NM(116), SITE(75788), t116634, uint32_t(2)); }); });
(void)({ const Value t116636 = P15_57235; ({ const Value t116637[] = {({ const Value t116638[] = {Value(0.0), Value(126.0), Value(50.0), Value(11.0)}; call(G.ov3_446, undefined, t116638, uint32_t(4)); }), TX(129)}; invoke(t116636, NM(116), SITE(75789), t116637, uint32_t(2)); }); });
(void)({ const Value t116639 = P15_57235; ({ const Value t116640[] = {({ const Value t116641[] = {Value(0.0), Value(126.0), Value(50.0), Value(11.0)}; call(G.ov3_446, undefined, t116641, uint32_t(4)); }), Value(115.0), Value(137.0), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(1.0), TX(92), Value(0.1)})})}; invoke(t116639, NM(127), SITE(75790), t116640, uint32_t(4)); }); });
(void)({ const Value t116642 = P15_57235; ({ const Value t116643[] = {({ const Value t116644[] = {Value((-7.0)), Value(112.0), Value(7.0), Value(131.0)}; call(G.bx3_445, undefined, t116644, uint32_t(4)); }), TX(70)}; invoke(t116642, NM(116), SITE(75791), t116643, uint32_t(2)); }); });
(void)({ const Value t116645[] = {P15_57235, Value((-88.0)), Value((-56.0)), Value(176.0), Value(236.0), Value(7.0)}; call(G.vents_508, undefined, t116645, uint32_t(6)); });
(void)({ const Value t116646[] = {P15_57235, Value(56.0), Value(88.0), Value(176.0), Value(236.0), Value(7.0)}; call(G.vents_508, undefined, t116646, uint32_t(6)); });
(void)({ const Value t116647[] = {P15_57235, Value((-124.0)), Value(74.0), Value(124.0), Value(110.0)}; call(G.dust_569, undefined, t116647, uint32_t(5)); });
(void)({ const Value t116648[] = {P15_57235, Value(108.0), Value(82.0)}; call(G.moontail_567, undefined, t116648, uint32_t(3)); });
return undefined;
}
// nose 16072
Value w8442(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57236 = c[0]; 
(void)({ const Value t116649[] = {P15_57236, Value((-124.0)), Value(84.0), Value(124.0), Value(124.0)}; call(G.dust_569, undefined, t116649, uint32_t(5)); });
(void)({ const Value t116650[] = {P15_57236, Value(126.0), listed({Value(176.0), Value(106.0), Value(292.0), Value(92.0), Value(20.0), Value((-3.0)), Value(2.0)}), Value(112.0), Value(84.0)}; call(G.moonface_566, undefined, t116650, uint32_t(5)); });
return undefined;
}
// function 16257
Value w8463(const Call& c) { Globals& G = *now_; (void)c;   const Value t_57270 = c.fn->held_()[0];   
Value p_57271 = ({ const Value t116794[] = {t_57270}; call(G.pts_575, undefined, t116794, uint32_t(1)); }); Value q2_57272 = ({ const Value t116798 = ({ const Value t116797 = ({ const Value t116795 = p_57271; ({ const Value t116796[] = {Value(function(w8464, "", 1, {}, 2))}; invoke(t116795, NM(70), SITE(75837), t116796, uint32_t(1)); }); }); invoke(t116797, NM(59), SITE(75838), nullptr, uint32_t(0)); }); ({ const Value t116799[] = {Value(function(w8465, "", 1, {}, 2))}; invoke(t116798, NM(16), SITE(75839), t116799, uint32_t(1)); }); });
return f149(({ Arr* t116800 = array(2); spread(t116800, p_57271); spread(t116800, q2_57272); Value{t116800}; }), Value(true));
}
// rear 16286
Value w8472(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57300 = c[0]; 
Value B14_57301 = ({ const Value t116821[] = {G.S0_583, TX(7253)}; call(G.hull_578, undefined, t116821, uint32_t(2)); });
(void)({ const Value t116822 = P15_57300; ({ const Value t116823[] = {Value(81.4), Value(36.0), Value(27.5)}; invoke(t116822, NM(150), SITE(75848), t116823, uint32_t(3)); }); });
(void)({ const Value t116824 = P15_57300; ({ const Value t116825[] = {({ const Value t116826[] = {TX(7254)}; call(G.m_577, undefined, t116826, uint32_t(1)); }), TX(70)}; invoke(t116824, NM(116), SITE(75849), t116825, uint32_t(2)); }); });
(void)({ const Value t116827 = P15_57300; ({ const Value t116828[] = {B14_57301}; invoke(t116827, NM(116), SITE(75850), t116828, uint32_t(1)); }); });
(void)({ const Value t116829[] = {P15_57300, B14_57301, Value(191.6), Value(137.6), Value(20.0), Value(66.0)}; call(G.round3_581, undefined, t116829, uint32_t(6)); });
(void)({ const Value t116830 = P15_57300; ({ const Value t116831[] = {({ const Value t116832[] = {TX(7255)}; call(G.m_577, undefined, t116832, uint32_t(1)); }), TX(70)}; invoke(t116830, NM(116), SITE(75851), t116831, uint32_t(2)); }); });
(void)({ const Value t116833 = P15_57300; ({ const Value t116834[] = {({ const Value t116835[] = {TX(7256)}; call(G.m_577, undefined, t116835, uint32_t(1)); }), Value(105.0), Value(131.0), listed({listed({Value(0.0), TX(273)}), listed({Value(1.0), listed({Value(60.0), Value(74.0), Value(82.0)})})})}; invoke(t116833, NM(127), SITE(75852), t116834, uint32_t(4)); }); });
(void)({ const Value t116836 = P15_57300; ({ const Value t116837[] = {({ const Value t116838[] = {TX(7257)}; call(G.s_576, undefined, t116838, uint32_t(1)); }), Value(105.0), Value(131.0), listed({listed({Value(0.0), TX(113), Value(0.06)}), listed({Value(0.7), TX(113), Value(0.3)}), listed({Value(1.0), TX(113), Value(0.0)})})}; invoke(t116836, NM(135), SITE(75853), t116837, uint32_t(4)); }); });
(void)({ const Value t116839 = P15_57300; ({ const Value t116840[] = {({ const Value t116841[] = {TX(7258)}; call(G.s_576, undefined, t116841, uint32_t(1)); }), Value(0.35), TX(123), Value(0.5)}; invoke(t116839, NM(128), SITE(75854), t116840, uint32_t(4)); }); });
(void)({ const Value t116842 = P15_57300; ({ const Value t116843[] = {({ const Value t116844[] = {TX(7259)}; call(G.s_576, undefined, t116844, uint32_t(1)); }), Value(82.0), Value(106.0), listed({listed({Value(0.0), TX(113), Value(0.0)}), listed({Value(0.7), TX(113), Value(0.18)}), listed({Value(1.0), TX(113), Value(0.42)})})}; invoke(t116842, NM(135), SITE(75855), t116843, uint32_t(4)); }); });
(void)({ const Value t116845 = P15_57300; ({ const Value t116846[] = {({ const Value t116847[] = {TX(7260)}; call(G.m_577, undefined, t116847, uint32_t(1)); }), TX(120)}; invoke(t116845, NM(116), SITE(75856), t116846, uint32_t(2)); }); });
(void)({ const Value t116848 = P15_57300; ({ const Value t116849[] = {({ const Value t116850[] = {TX(7260)}; call(G.m_577, undefined, t116850, uint32_t(1)); }), Value(100.6), Value(107.0), listed({listed({Value(0.0), TX(1974), Value(0.5)}), listed({Value(0.45), TX(281), Value(0.15)}), listed({Value(0.7), TX(113), Value(0.3)}), listed({Value(1.0), TX(113), Value(0.55)})})}; invoke(t116848, NM(127), SITE(75857), t116849, uint32_t(4)); }); });
(void)({ const Value t116851 = P15_57300; ({ const Value t116852[] = {({ const Value t116853[] = {TX(7261)}; call(G.m_577, undefined, t116853, uint32_t(1)); }), Value(96.0), Value(101.4), listed({listed({Value(0.0), TX(281), Value(0.0)}), listed({Value(1.0), TX(1974), Value(0.7)})})}; invoke(t116851, NM(127), SITE(75858), t116852, uint32_t(4)); }); });
(void)({ const Value t116854 = P15_57300; ({ const Value t116855[] = {({ const Value t116856[] = {TX(7262)}; call(G.s_576, undefined, t116856, uint32_t(1)); }), Value(0.4), TX(123), Value(0.75)}; invoke(t116854, NM(117), SITE(75859), t116855, uint32_t(4)); }); });
Value H7_57302 = ({ const Value t116857[] = {TX(7263)}; call(G.m_577, undefined, t116857, uint32_t(1)); });
(void)({ const Value t116858 = P15_57300; ({ const Value t116859[] = {H7_57302, TX(281), Value(0.5)}; invoke(t116858, NM(116), SITE(75860), t116859, uint32_t(3)); }); });
(void)({ const Value t116860 = P15_57300; ({ const Value t116861[] = {H7_57302, Value(79.0), Value(97.4), listed({listed({Value(0.0), TX(1974), Value(0.15)}), listed({Value(0.3), TX(281), Value(0.0)}), listed({Value(0.75), TX(1974), Value(0.25)}), listed({Value(1.0), TX(1974), Value(0.8)})})}; invoke(t116860, NM(127), SITE(75861), t116861, uint32_t(4)); }); });
(void)({ const Value t116862[] = {P15_57300, B14_57301, Value(74.0), Value(81.0), TX(113), Value(0.22)}; call(G.band2_582, undefined, t116862, uint32_t(6)); });
(void)({ const Value t116863 = P15_57300; ({ const Value t116864[] = {({ const Value t116865[] = {TX(7264)}; call(G.s_576, undefined, t116865, uint32_t(1)); }), Value(0.35), TX(123), Value(0.55)}; invoke(t116863, NM(128), SITE(75862), t116864, uint32_t(4)); }); });
(void)({ const Value t116866 = P15_57300; ({ const Value t116867[] = {TX(7265), Value(0.5), TX(123), Value(0.8)}; invoke(t116866, NM(117), SITE(75863), t116867, uint32_t(4)); }); });
(void)({ const Value t116868 = P15_57300; ({ const Value t116869[] = {TX(7266), Value(0.4), TX(123), Value(0.7)}; invoke(t116868, NM(128), SITE(75864), t116869, uint32_t(4)); }); });
(void)({ const Value t116870 = P15_57300; ({ const Value t116871[] = {({ const Value t116872[] = {TX(7267)}; call(G.s_576, undefined, t116872, uint32_t(1)); }), Value(0.35), TX(123), Value(0.5)}; invoke(t116870, NM(128), SITE(75865), t116871, uint32_t(4)); }); });
for (Walk t116873(listed({TX(7268), TX(7269)})); t116873.next();) { Value L5_57304 = t116873.now();
{
(void)({ const Value t116874 = P15_57300; ({ const Value t116875[] = {({ const Value t116876[] = {L5_57304}; call(G.s_576, undefined, t116876, uint32_t(1)); }), TX(152)}; invoke(t116874, NM(129), SITE(75866), t116875, uint32_t(2)); }); });
(void)({ const Value t116877 = P15_57300; ({ const Value t116878[] = {({ const Value t116879[] = {L5_57304}; call(G.s_576, undefined, t116879, uint32_t(1)); }), Value(0.3), TX(70), Value(0.7)}; invoke(t116877, NM(128), SITE(75867), t116878, uint32_t(4)); }); });
}
}
for (Walk t116880(listed({TX(7270), TX(7271)})); t116880.next();) { Value L5_57305 = t116880.now();
{
(void)({ const Value t116881 = P15_57300; ({ const Value t116882[] = {TX(60), ({ const Value t116883[] = {L5_57305}; call(G.s_576, undefined, t116883, uint32_t(1)); })}; invoke(t116881, NM(133), SITE(75868), t116882, uint32_t(2)); }); });
(void)({ const Value t116884 = P15_57300; ({ const Value t116885[] = {({ const Value t116886[] = {L5_57305}; call(G.s_576, undefined, t116886, uint32_t(1)); }), Value(84.0), Value(95.0), listed({listed({Value(0.0), TX(6947), Value(0.85)}), listed({Value(0.35), TX(6947), Value(0.2)}), listed({Value(0.8), TX(6947), Value(0.0)}), listed({Value(1.0), TX(6947), Value(0.6)})})}; invoke(t116884, NM(135), SITE(75869), t116885, uint32_t(4)); }); });
}
}
for (Walk t116887(listed({listed({Value(61.2), Value(73.0)}), listed({Value(39.6), Value(52.6)})})); t116887.next();) { const Value t116888 = listOf(t116887.now()); Value a2_57306 = element(t116888, 0.0); Value b_57307 = element(t116888, 1.0);
(void)({ const Value t116889 = P15_57300; ({ const Value t116890[] = {glue({TX(89), a2_57306, TX(7272), add(a2_57306, Value(1.2)), TX(7273), add(a2_57306, Value(3.4)), TX(7274), Value((num(add(a2_57306, b_57307)) / 2.0)), TX(7275), Value((num(b_57307) - 3.4)), TX(7274), Value((num(b_57307) - 1.2)), TX(7273), b_57307, TX(7276)}), Value(0.7), listed({Value(196.0), Value(60.0), Value(52.0)}), Value(0.55)}; invoke(t116889, NM(128), SITE(75870), t116890, uint32_t(4)); }); });
}
(void)({ const Value t116891 = P15_57300; ({ const Value t116892[] = {TX(287), ({ const Value t116893[] = {Value(0.0), Value(108.4), Value(20.0), Value(1.0), Value(0.3)}; call(G.box3_580, undefined, t116893, uint32_t(5)); }), TX(6947)}; invoke(t116891, NM(133), SITE(75871), t116892, uint32_t(3)); }); });
(void)({ const Value t116894 = P15_57300; ({ const Value t116895[] = {({ const Value t116896[] = {TX(7277)}; call(G.m_577, undefined, t116896, uint32_t(1)); }), Value(59.0), Value(77.4), listed({listed({Value(0.0), TX(281), Value(0.0)}), listed({Value(0.7), TX(281), Value(0.35)}), listed({Value(1.0), TX(1974), Value(0.6)})})}; invoke(t116894, NM(127), SITE(75872), t116895, uint32_t(4)); }); });
(void)({ const Value t116897 = P15_57300; ({ const Value t116898[] = {TX(7278), Value(0.4), TX(123), Value(0.7)}; invoke(t116897, NM(117), SITE(75873), t116898, uint32_t(4)); }); });
(void)({ const Value t116899 = P15_57300; ({ const Value t116900[] = {TX(7279), Value(0.35), TX(123), Value(0.4)}; invoke(t116899, NM(128), SITE(75874), t116900, uint32_t(4)); }); });
(void)({ const Value t116901 = P15_57300; ({ const Value t116902[] = {Value(0.0), Value(67.6), Value(31.0), Value(15.6)}; invoke(t116901, NM(136), SITE(75875), t116902, uint32_t(4)); }); });
(void)({ const Value t116903 = P15_57300; ({ const Value t116904[] = {({ const Value t116905[] = {Value(51.5), Value(63.8), Value(11.4), Value(4.2), Value(0.6)}; call(G.box3_580, undefined, t116905, uint32_t(5)); }), TX(70)}; invoke(t116903, NM(129), SITE(75876), t116904, uint32_t(2)); }); });
(void)({ const Value t116906 = P15_57300; ({ const Value t116907[] = {TX(144), ({ const Value t116908[] = {Value(51.5), Value(63.8), Value(9.8), Value(3.0), Value(0.5)}; call(G.box3_580, undefined, t116908, uint32_t(5)); })}; invoke(t116906, NM(133), SITE(75877), t116907, uint32_t(2)); }); });
(void)({ const Value t116909 = P15_57300; ({ const Value t116910[] = {({ const Value t116911[] = {TX(7280)}; call(G.s_576, undefined, t116911, uint32_t(1)); }), TX(6947)}; invoke(t116909, NM(129), SITE(75878), t116910, uint32_t(2)); }); });
(void)({ const Value t116912 = P15_57300; ({ const Value t116913[] = {({ const Value t116914[] = {TX(7280)}; call(G.s_576, undefined, t116914, uint32_t(1)); }), Value(0.25), TX(123), Value(0.6)}; invoke(t116912, NM(128), SITE(75879), t116913, uint32_t(4)); }); });
(void)({ const Value t116915[] = {P15_57300, B14_57301, Value(50.0), Value(58.0), TX(113), Value(0.22)}; call(G.band2_582, undefined, t116915, uint32_t(6)); });
(void)({ const Value t116916 = P15_57300; ({ const Value t116917[] = {({ const Value t116918[] = {TX(7281)}; call(G.s_576, undefined, t116918, uint32_t(1)); }), Value(0.4), TX(123), Value(0.5)}; invoke(t116916, NM(117), SITE(75880), t116917, uint32_t(4)); }); });
Value D11_57303 = ({ const Value t116919[] = {TX(7282)}; call(G.m_577, undefined, t116919, uint32_t(1)); });
(void)({ const Value t116920 = P15_57300; ({ const Value t116921[] = {D11_57303, TX(119)}; invoke(t116920, NM(116), SITE(75881), t116921, uint32_t(2)); }); });
(void)({ const Value t116922 = P15_57300; ({ const Value t116923[] = {D11_57303, Value(23.0), Value(47.0), listed({listed({Value(0.0), TX(70), Value(0.75)}), listed({Value(0.6), TX(70), Value(0.1)}), listed({Value(1.0), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.35)})})}; invoke(t116922, NM(127), SITE(75882), t116923, uint32_t(4)); }); });
(void)({ const Value t116924 = P15_57300; ({ const Value t116925[] = {({ const Value t116926[] = {TX(7283)}; call(G.m_577, undefined, t116926, uint32_t(1)); }), TX(70)}; invoke(t116924, NM(116), SITE(75883), t116925, uint32_t(2)); }); });
{ double x_57308 = 1.5;
for (; (x_57308 < 77.0); (void)(x_57308 = (x_57308 + 2.6))) {
(void)({ const Value t116928 = P15_57300; ({ const Value t116929[] = {glue({TX(89), Value(x_57308), TX(1), Value((43.8 - (x_57308 * 0.012))), TX(69), Value(x_57308), TX(1), Value((46.6 - (x_57308 * 0.012)))}), Value(0.35), listed({Value(58.0), Value(62.0), Value(66.0)}), Value(0.8)}; invoke(t116928, NM(128), SITE(75884), t116929, uint32_t(4)); }); });
} }
(void)({ const Value t116930 = P15_57300; ({ const Value t116931[] = {({ const Value t116932[] = {TX(7284)}; call(G.s_576, undefined, t116932, uint32_t(1)); }), Value(0.5), listed({Value(84.0), Value(89.0), Value(93.0)}), Value(0.6)}; invoke(t116930, NM(117), SITE(75885), t116931, uint32_t(4)); }); });
for (Walk t116933(listed({Value(15.0), Value(44.0)})); t116933.next();) { Value x_57309 = t116933.now();
{
(void)({ const Value t116934 = P15_57300; ({ const Value t116935[] = {({ const Value t116936[] = {glue({Value((num(x_57309) - 1.1)), TX(7285), add(x_57309, Value(1.1)), TX(7285), add(x_57309, Value(0.4)), TX(7286), Value((num(x_57309) - 1.6)), TX(7287)})}; call(G.s_576, undefined, t116936, uint32_t(1)); }), listed({Value(54.0), Value(58.0), Value(62.0)})}; invoke(t116934, NM(129), SITE(75886), t116935, uint32_t(2)); }); });
(void)({ const Value t116937 = P15_57300; ({ const Value t116938[] = {glue({TX(89), add(x_57309, Value(1.1)), TX(7208), add(x_57309, Value(0.4)), TX(7288)}), Value(0.5), TX(70), Value(0.8)}; invoke(t116937, NM(128), SITE(75887), t116938, uint32_t(4)); }); });
}
}
(void)({ const Value t116939 = P15_57300; ({ const Value t116940[] = {({ const Value t116941[] = {Value(60.4), Value(37.4), Value(9.6), Value(7.6)}; call(G.ring_579, undefined, t116941, uint32_t(4)); }), TX(70)}; invoke(t116939, NM(129), SITE(75888), t116940, uint32_t(2)); }); });
(void)({ const Value t116942 = P15_57300; ({ const Value t116943[] = {Value(60.4), Value(37.4), Value(6.8), Value(5.2)}; invoke(t116942, NM(153), SITE(75889), t116943, uint32_t(4)); }); });
(void)({ const Value t116944 = P15_57300; ({ const Value t116945[] = {({ const Value t116946[] = {Value(60.4), Value(37.4), Value(6.3), Value(4.7)}; call(G.ring_579, undefined, t116946, uint32_t(4)); }), Value(0.9), TX(116), Value(0.95)}; invoke(t116944, NM(128), SITE(75890), t116945, uint32_t(4)); }); });
(void)({ const Value t116947 = P15_57300; ({ const Value t116948[] = {({ const Value t116949[] = {TX(7289)}; call(G.s_576, undefined, t116949, uint32_t(1)); }), Value(0.4), TX(123), Value(0.6)}; invoke(t116947, NM(128), SITE(75891), t116948, uint32_t(4)); }); });
return undefined;
}
// rear 18152
Value w8527(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57746 = c[0]; 
Value B14_57747 = ({ const Value t120678[] = {G.S4_593, TX(8047)}; call(G.hull_578, undefined, t120678, uint32_t(2)); });
(void)({ const Value t120679 = P15_57746; ({ const Value t120680[] = {Value(81.6), Value(37.6), Value(31.5)}; invoke(t120679, NM(150), SITE(77191), t120680, uint32_t(3)); }); });
(void)({ const Value t120681 = P15_57746; ({ const Value t120682[] = {({ const Value t120683[] = {TX(8048)}; call(G.m_577, undefined, t120683, uint32_t(1)); }), TX(70)}; invoke(t120681, NM(116), SITE(77192), t120682, uint32_t(2)); }); });
(void)({ const Value t120684 = P15_57746; ({ const Value t120685[] = {B14_57747}; invoke(t120684, NM(116), SITE(77193), t120685, uint32_t(1)); }); });
(void)({ const Value t120686[] = {P15_57746, B14_57747, Value(197.0), Value(127.6), Value(30.0), Value(66.0)}; call(G.round3_581, undefined, t120686, uint32_t(6)); });
(void)({ const Value t120687 = P15_57746; ({ const Value t120688[] = {({ const Value t120689[] = {TX(8049)}; call(G.s_576, undefined, t120689, uint32_t(1)); }), Value(97.0), Value(124.0), listed({listed({Value(0.0), TX(113), Value(0.02)}), listed({Value(0.6), TX(113), Value(0.22)}), listed({Value(1.0), TX(113), Value(0.42)})})}; invoke(t120687, NM(135), SITE(77194), t120688, uint32_t(4)); }); });
Value G23_57748 = ({ const Value t120690[] = {TX(8050)}; call(G.m_577, undefined, t120690, uint32_t(1)); });
(void)({ const Value t120691 = P15_57746; ({ const Value t120692[] = {G23_57748, TX(70)}; invoke(t120691, NM(116), SITE(77195), t120692, uint32_t(2)); }); });
(void)({ const Value t120693 = P15_57746; ({ const Value t120694[] = {({ const Value t120695[] = {TX(8051)}; call(G.m_577, undefined, t120695, uint32_t(1)); }), Value(99.0), Value(123.0), listed({listed({Value(0.0), TX(273)}), listed({Value(1.0), listed({Value(60.0), Value(74.0), Value(82.0)})})})}; invoke(t120693, NM(127), SITE(77196), t120694, uint32_t(4)); }); });
(void)({ const Value t120696 = P15_57746; ({ const Value t120697[] = {TX(287), ({ const Value t120698[] = {TX(8052)}; call(G.m_577, undefined, t120698, uint32_t(1)); }), TX(6947)}; invoke(t120696, NM(133), SITE(77197), t120697, uint32_t(3)); }); });
(void)({ const Value t120699 = P15_57746; ({ const Value t120700[] = {({ const Value t120701[] = {TX(8053)}; call(G.s_576, undefined, t120701, uint32_t(1)); }), Value(68.0), Value(97.0), listed({listed({Value(0.0), TX(113), Value(0.0)}), listed({Value(0.6), TX(113), Value(0.18)}), listed({Value(1.0), TX(113), Value(0.4)})})}; invoke(t120699, NM(135), SITE(77198), t120700, uint32_t(4)); }); });
Value H7_57749 = ({ const Value t120702[] = {TX(8054)}; call(G.s_576, undefined, t120702, uint32_t(1)); });
(void)({ const Value t120703 = P15_57746; ({ const Value t120704[] = {H7_57749}; invoke(t120703, NM(129), SITE(77199), t120704, uint32_t(1)); }); });
(void)({ const Value t120705 = P15_57746; ({ const Value t120706[] = {H7_57749, Value(73.0), Value(92.0), listed({listed({Value(0.0), TX(281), Value(0.1)}), listed({Value(0.4), TX(281), Value(0.5)}), listed({Value(1.0), TX(1974), Value(0.95)})})}; invoke(t120705, NM(135), SITE(77200), t120706, uint32_t(4)); }); });
(void)({ const Value t120707 = P15_57746; ({ const Value t120708[] = {H7_57749, Value(0.35), TX(123), Value(0.4)}; invoke(t120707, NM(128), SITE(77201), t120708, uint32_t(4)); }); });
Value L5_57750 = ({ const Value t120709[] = {TX(8055)}; call(G.m_577, undefined, t120709, uint32_t(1)); });
(void)({ const Value t120710 = P15_57746; ({ const Value t120711[] = {L5_57750}; invoke(t120710, NM(116), SITE(77202), t120711, uint32_t(1)); }); });
(void)({ const Value t120712 = P15_57746; ({ const Value t120713[] = {L5_57750, Value(84.0), Value(98.8), listed({listed({Value(0.0), TX(1974), Value(0.85)}), listed({Value(0.45), TX(281), Value(0.55)}), listed({Value(0.72), TX(281), Value(0.05)}), listed({Value(1.0), TX(113), Value(0.5)})})}; invoke(t120712, NM(127), SITE(77203), t120713, uint32_t(4)); }); });
(void)({ const Value t120714 = P15_57746; ({ const Value t120715[] = {({ const Value t120716[] = {TX(8056)}; call(G.s_576, undefined, t120716, uint32_t(1)); }), Value(0.35), TX(123), Value(0.5)}; invoke(t120714, NM(117), SITE(77204), t120715, uint32_t(4)); }); });
(void)({ const Value t120717 = P15_57746; ({ const Value t120718[] = {TX(8057), Value(0.4), TX(123), Value(0.8)}; invoke(t120717, NM(128), SITE(77205), t120718, uint32_t(4)); }); });
(void)({ const Value t120719 = P15_57746; ({ const Value t120720[] = {({ const Value t120721[] = {TX(8058)}; call(G.s_576, undefined, t120721, uint32_t(1)); }), Value(0.5), TX(123), Value(0.8)}; invoke(t120719, NM(117), SITE(77206), t120720, uint32_t(4)); }); });
for (Walk t120722(listed({listed({Value(73.6), Value(80.6), TX(143)}), listed({Value(58.4), Value(81.8), TX(144)})})); t120722.next();) { const Value t120723 = listOf(t120722.now()); Value x_57757 = element(t120723, 0.0); Value y_57758 = element(t120723, 1.0); Value k_57759 = element(t120723, 2.0);
{
(void)({ const Value t120724 = P15_57746; ({ const Value t120725[] = {({ const Value t120726[] = {x_57757, y_57758, Value(7.0)}; call(G.ring_579, undefined, t120726, uint32_t(3)); }), TX(70)}; invoke(t120724, NM(129), SITE(77207), t120725, uint32_t(2)); }); });
(void)({ const Value t120727 = P15_57746; ({ const Value t120728[] = {TX(60), ({ const Value t120729[] = {x_57757, y_57758, Value(6.3)}; call(G.ring_579, undefined, t120729, uint32_t(3)); }), listed({Value(112.0), Value(18.0), Value(20.0)})}; invoke(t120727, NM(133), SITE(77208), t120728, uint32_t(3)); }); });
(void)({ const Value t120730 = P15_57746; ({ const Value t120731[] = {({ const Value t120732[] = {x_57757, y_57758, Value(3.7)}; call(G.ring_579, undefined, t120732, uint32_t(3)); }), listed({Value(24.0), Value(27.0), Value(30.0)})}; invoke(t120730, NM(129), SITE(77209), t120731, uint32_t(2)); }); });
(void)({ const Value t120733 = P15_57746; ({ const Value t120734[] = {k_57759, ({ const Value t120735[] = {x_57757, y_57758, Value(2.6)}; call(G.ring_579, undefined, t120735, uint32_t(3)); }), listed({Value(98.0), Value(106.0), Value(112.0)})}; invoke(t120733, NM(133), SITE(77210), t120734, uint32_t(3)); }); });
(void)({ const Value t120736 = P15_57746; ({ const Value t120737[] = {({ const Value t120738[] = {x_57757, y_57758, Value(3.5)}; call(G.ring_579, undefined, t120738, uint32_t(3)); }), Value((num(y_57758) - 3.5)), add(y_57758, Value(3.5)), listed({listed({Value(0.0), TX(92), Value(0.02)}), listed({Value(1.0), TX(92), Value(0.16)})})}; invoke(t120736, NM(135), SITE(77211), t120737, uint32_t(4)); }); });
(void)({ const Value t120739 = P15_57746; ({ const Value t120740[] = {({ const Value t120741[] = {x_57757, y_57758, Value(2.6)}; call(G.ring_579, undefined, t120741, uint32_t(3)); }), Value(0.35), listed({Value(128.0), Value(136.0), Value(141.0)}), Value(0.8)}; invoke(t120739, NM(128), SITE(77212), t120740, uint32_t(4)); }); });
}
}
(void)({ const Value t120742 = P15_57746; ({ const Value t120743[] = {({ const Value t120744[] = {TX(8059)}; call(G.m_577, undefined, t120744, uint32_t(1)); }), Value(73.0), Value(88.6), listed({listed({Value(0.0), TX(113), Value(0.16)}), listed({Value(0.45), TX(281), Value(0.02)}), listed({Value(1.0), TX(1974), Value(0.5)})})}; invoke(t120742, NM(127), SITE(77213), t120743, uint32_t(4)); }); });
Value U2_57751 = ({ const Value t120745[] = {TX(8060)}; call(G.m_577, undefined, t120745, uint32_t(1)); });
(void)({ const Value t120746 = P15_57746; ({ const Value t120747[] = {U2_57751, Value(45.0), Value(73.2), listed({listed({Value(0.0), TX(281), Value(0.35)}), listed({Value(0.55), TX(281), Value(0.16)}), listed({Value(0.86), TX(281), Value(0.02)}), listed({Value(1.0), TX(113), Value(0.34)})})}; invoke(t120746, NM(127), SITE(77214), t120747, uint32_t(4)); }); });
(void)({ const Value t120748 = P15_57746; ({ const Value t120749[] = {({ const Value t120750[] = {TX(8061)}; call(G.s_576, undefined, t120750, uint32_t(1)); }), Value(0.35), TX(123), Value(0.4)}; invoke(t120748, NM(128), SITE(77215), t120749, uint32_t(4)); }); });
(void)({ const Value t120751 = P15_57746; ({ const Value t120752[] = {({ const Value t120753[] = {TX(8062)}; call(G.s_576, undefined, t120753, uint32_t(1)); }), Value(0.45), TX(123), Value(0.75)}; invoke(t120751, NM(128), SITE(77216), t120752, uint32_t(4)); }); });
Value K2_57752 = ({ const Value t120754[] = {TX(8063)}; call(G.s_576, undefined, t120754, uint32_t(1)); });
(void)({ const Value t120755 = P15_57746; ({ const Value t120756[] = {K2_57752, Value(53.0), Value(71.0), listed({listed({Value(0.0), TX(281), Value(0.1)}), listed({Value(0.7), TX(281), Value(0.34)}), listed({Value(1.0), TX(1974), Value(0.7)})})}; invoke(t120755, NM(135), SITE(77217), t120756, uint32_t(4)); }); });
(void)({ const Value t120757 = P15_57746; ({ const Value t120758[] = {({ const Value t120759[] = {TX(8064)}; call(G.s_576, undefined, t120759, uint32_t(1)); }), Value(0.3), TX(123), Value(0.4)}; invoke(t120757, NM(117), SITE(77218), t120758, uint32_t(4)); }); });
(void)({ const Value t120760 = P15_57746; ({ const Value t120761[] = {({ const Value t120762[] = {TX(8065)}; call(G.s_576, undefined, t120762, uint32_t(1)); }), Value(0.3), TX(123), Value(0.3)}; invoke(t120760, NM(128), SITE(77219), t120761, uint32_t(4)); }); });
(void)({ const Value t120763 = P15_57746; ({ const Value t120764[] = {({ const Value t120765[] = {Value(13.0), Value(70.0), Value(2.4), Value(0.8), Value(0.2)}; call(G.box3_580, undefined, t120765, uint32_t(5)); }), TX(118), Value(0.7)}; invoke(t120763, NM(129), SITE(77220), t120764, uint32_t(3)); }); });
(void)({ const Value t120766 = P15_57746; ({ const Value t120767[] = {({ const Value t120768[] = {Value(0.0), Value(70.0), Value(1.6)}; call(G.ring_579, undefined, t120768, uint32_t(3)); }), TX(70)}; invoke(t120766, NM(116), SITE(77221), t120767, uint32_t(2)); }); });
(void)({ const Value t120769 = P15_57746; ({ const Value t120770[] = {Value(0.0), Value(61.6), Value(52.0), Value(11.0)}; invoke(t120769, NM(136), SITE(77222), t120770, uint32_t(4)); }); });
for (Walk t120771(listed({Value(43.0), Value(70.0)})); t120771.next();) { Value x_57760 = t120771.now();
(void)({ const Value t120772 = P15_57746; ({ const Value t120773[] = {({ const Value t120774[] = {x_57760, Value((less(x_57760, Value(50.0), 0) ? 60.0 : 57.6)), Value(0.9)}; call(G.ring_579, undefined, t120774, uint32_t(3)); }), Value(0.25), TX(123), Value(0.7)}; invoke(t120772, NM(128), SITE(77223), t120773, uint32_t(4)); }); });
}
(void)({ const Value t120775 = P15_57746; ({ const Value t120776[] = {({ const Value t120777[] = {TX(8066)}; call(G.m_577, undefined, t120777, uint32_t(1)); }), TX(70)}; invoke(t120775, NM(116), SITE(77224), t120776, uint32_t(2)); }); });
Value D11_57753 = ({ const Value t120778[] = {TX(8067)}; call(G.m_577, undefined, t120778, uint32_t(1)); });
(void)({ const Value t120779 = P15_57746; ({ const Value t120780[] = {D11_57753, listed({Value(24.0), Value(27.0), Value(29.0)})}; invoke(t120779, NM(116), SITE(77225), t120780, uint32_t(2)); }); });
(void)({ const Value t120781 = P15_57746; ({ const Value t120782[] = {D11_57753, Value(20.0), Value(44.0), listed({listed({Value(0.0), TX(70), Value(0.7)}), listed({Value(0.8), TX(70), Value(0.25)}), listed({Value(1.0), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.45)})})}; invoke(t120781, NM(127), SITE(77226), t120782, uint32_t(4)); }); });
Value J4_57754 = ({ const Value t120783[] = {TX(8068)}; call(G.m_577, undefined, t120783, uint32_t(1)); });
(void)({ const Value t120784 = P15_57746; ({ const Value t120785[] = {J4_57754}; invoke(t120784, NM(116), SITE(77227), t120785, uint32_t(1)); }); });
(void)({ const Value t120786 = P15_57746; ({ const Value t120787[] = {J4_57754, Value(33.0), Value(43.6), listed({listed({Value(0.0), TX(1974), Value(0.8)}), listed({Value(0.7), TX(281), Value(0.5)}), listed({Value(1.0), TX(113), Value(0.15)})})}; invoke(t120786, NM(127), SITE(77228), t120787, uint32_t(4)); }); });
(void)({ const Value t120788 = P15_57746; ({ const Value t120789[] = {J4_57754, Value(0.3), TX(123), Value(0.6)}; invoke(t120788, NM(117), SITE(77229), t120789, uint32_t(4)); }); });
(void)({ const Value t120790 = P15_57746; ({ const Value t120791[] = {({ const Value t120792[] = {TX(8069)}; call(G.s_576, undefined, t120792, uint32_t(1)); })}; invoke(t120790, NM(129), SITE(77230), t120791, uint32_t(1)); }); });
(void)({ const Value t120793 = P15_57746; ({ const Value t120794[] = {({ const Value t120795[] = {TX(8069)}; call(G.s_576, undefined, t120795, uint32_t(1)); }), Value(21.0), Value(41.0), listed({listed({Value(0.0), TX(1974), Value(0.8)}), listed({Value(1.0), TX(281), Value(0.35)})})}; invoke(t120793, NM(135), SITE(77231), t120794, uint32_t(4)); }); });
(void)({ const Value t120796 = P15_57746; ({ const Value t120797[] = {({ const Value t120798[] = {TX(8069)}; call(G.s_576, undefined, t120798, uint32_t(1)); }), Value(0.25), TX(123), Value(0.6)}; invoke(t120796, NM(128), SITE(77232), t120797, uint32_t(4)); }); });
(void)({ const Value t120799 = P15_57746; ({ const Value t120800[] = {({ const Value t120801[] = {TX(8070)}; call(G.s_576, undefined, t120801, uint32_t(1)); }), listed({Value(58.0), Value(63.0), Value(67.0)})}; invoke(t120799, NM(129), SITE(77233), t120800, uint32_t(2)); }); });
Value E2_57755 = ({ const Value t120802[] = {TX(8071)}; call(G.s_576, undefined, t120802, uint32_t(1)); });
(void)({ const Value t120803 = P15_57746; ({ const Value t120804[] = {E2_57755, listed({Value(27.0), Value(29.0), Value(31.0)})}; invoke(t120803, NM(129), SITE(77234), t120804, uint32_t(2)); }); });
(void)({ const Value t120805 = P15_57746; ({ const Value t120806[] = {E2_57755, Value(21.0), Value(51.0), listed({listed({Value(0.0), TX(70), Value(0.7)}), listed({Value(0.4), TX(70), Value(0.1)}), listed({Value(0.86), listed({Value(104.0), Value(110.0), Value(114.0)}), Value(0.06)}), listed({Value(1.0), listed({Value(104.0), Value(110.0), Value(114.0)}), Value(0.3)})})}; invoke(t120805, NM(135), SITE(77235), t120806, uint32_t(4)); }); });
(void)({ const Value t120807 = P15_57746; ({ const Value t120808[] = {E2_57755, Value(0.4), TX(70), Value(0.7)}; invoke(t120807, NM(128), SITE(77236), t120808, uint32_t(4)); }); });
(void)({ const Value t120809 = P15_57746; ({ const Value t120810[] = {({ const Value t120811[] = {TX(8072)}; call(G.s_576, undefined, t120811, uint32_t(1)); }), listed({Value(142.0), Value(24.0), Value(26.0)})}; invoke(t120809, NM(129), SITE(77237), t120810, uint32_t(2)); }); });
Value O2_57756 = ({ const Value t120812[] = {TX(8073)}; call(G.s_576, undefined, t120812, uint32_t(1)); });
(void)({ const Value t120813 = P15_57746; ({ const Value t120814[] = {O2_57756, TX(70)}; invoke(t120813, NM(129), SITE(77238), t120814, uint32_t(2)); }); });
{ double y_57761 = 29.2; double q2_57762 = 0.0;
for (; (y_57761 < 41.6); (void)(y_57761 = (y_57761 + 0.95)), (q2_57762 = (q2_57762 + 1.0))) {
{ double x_57763 = (54.6 + (Jmod(q2_57762, 2.0) * 0.6));
for (; (x_57763 < 80.0); (void)(x_57763 = (x_57763 + 1.2))) {
if ((({ double t120817 = x_57763; (t120817 > (54.0 + (Jmax(0.0, (35.0 - y_57761)) * 0.85))); }) && ({ double t120818 = x_57763; (t120818 < (79.6 - (Jmax(0.0, (34.0 - y_57761)) * 1.1))); }))) {
(void)({ const Value t120819 = P15_57746; ({ const Value t120820[] = {({ const Value t120821[] = {Value(x_57763), Value(y_57761), Value(0.3)}; call(G.ring_579, undefined, t120821, uint32_t(3)); }), listed({Value(70.0), Value(76.0), Value(80.0)}), Value(0.8)}; invoke(t120819, NM(129), SITE(77239), t120820, uint32_t(3)); }); });
}
} }
} }
(void)({ const Value t120822 = P15_57746; ({ const Value t120823[] = {O2_57756, Value(0.35), listed({Value(92.0), Value(98.0), Value(102.0)}), Value(0.6)}; invoke(t120822, NM(128), SITE(77240), t120823, uint32_t(4)); }); });
for (Walk t120824(listed({Value(73.8), Value(61.8)})); t120824.next();) { Value x_57764 = t120824.now();
{
(void)({ const Value t120825 = P15_57746; ({ const Value t120826[] = {x_57764, Value(35.4), Value(5.3)}; invoke(t120825, NM(153), SITE(77241), t120826, uint32_t(3)); }); });
(void)({ const Value t120827 = P15_57746; ({ const Value t120828[] = {({ const Value t120829[] = {x_57764, Value(35.4), Value(5.0)}; call(G.ring_579, undefined, t120829, uint32_t(3)); }), Value(0.4), TX(116), Value(0.9)}; invoke(t120827, NM(128), SITE(77242), t120828, uint32_t(4)); }); });
(void)({ const Value t120830 = P15_57746; ({ const Value t120831[] = {({ const Value t120832[] = {x_57764, Value(35.4), Value(4.2)}; call(G.ring_579, undefined, t120832, uint32_t(3)); }), Value(31.0), Value(39.6), listed({listed({Value(0.0), listed({Value(92.0), Value(90.0), Value(86.0)}), Value(0.7)}), listed({Value(0.5), TX(70), Value(0.2)}), listed({Value(1.0), TX(70), Value(0.0)})})}; invoke(t120830, NM(135), SITE(77243), t120831, uint32_t(4)); }); });
}
}
(void)({ const Value t120833 = P15_57746; ({ const Value t120834[] = {({ const Value t120835[] = {TX(8074)}; call(G.s_576, undefined, t120835, uint32_t(1)); }), Value(0.35), TX(123), Value(0.4)}; invoke(t120833, NM(128), SITE(77244), t120834, uint32_t(4)); }); });
return undefined;
}
// st 19712
Value w8566(const Call& c) { (void)c;     Value p_57940 = c[0]; Value r4_57941 = c[1]; Value t121417 = c[2]; if (t121417.undef()) t121417 = r4_57941; Value w_57942 = t121417; 
return listed({element(p_57940, 0.0), element(p_57940, 1.0), element(p_57940, 2.0), r4_57941, w_57942});
}
// bezierCurveTo 23781
Value w8645(const Call& c) { (void)c;   Box* ox_58158 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* oy_58159 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value p_58154 = c.fn->held_()[2]; const Value B14_58156 = c.fn->held_()[3]; const Value P15_58157 = c.fn->held_()[4];  Value a3_58179 = c[0]; Value b2_58180 = c[1]; Value c2_58181 = c[2]; Value d_58182 = c[3]; Value x_58183 = c[4]; Value y_58184 = c[5]; 
(void)({ Value t121916 = add(x_58183, ox_58158->v); f8642(t121916, add(y_58184, oy_58159->v), B14_58156, P15_58157); });
(void)({ const Value t121917 = p_58154; ({ const Value t121918[] = {add(a3_58179, ox_58158->v), add(b2_58180, oy_58159->v), add(c2_58181, ox_58158->v), add(d_58182, oy_58159->v), add(x_58183, ox_58158->v), add(y_58184, oy_58159->v)}; invoke(t121917, NM(338), SITE(77757), t121918, uint32_t(6)); }); });
return undefined;
}
// panes 23994
Value w8663(const Call& c) { Globals& G = *now_; (void)c;     Value i_58225 = c[0]; 
return (truthy(get(element(G.D_685, i_58225), NM(228), SITE(77844))) ? made(SHAPE(1459), {get(f282(i_58225), NM(228), SITE(77840)), Value(function(w8664, "one", 1, {i_58225}, 2)), ({ const Value t122020 = ({ const Value t122018 = Value(array()); ({ const Value t122019[] = {get(element(G.D_685, i_58225), NM(228), SITE(77841))}; invoke(t122018, NM(358), SITE(77842), t122019, uint32_t(1)); }); }); ({ const Value t122021[] = {Value(function(w8666, "", 1, {}, 2))}; invoke(t122020, NM(16), SITE(77843), t122021, uint32_t(1)); }); })}) : null);
}
// function 24027
Value w8687(const Call& c) { (void)c;     Value q2_58270 = c[0]; 
return ({ const Value t122154[] = {q2_58270, Value(16.0)}; call(global(NM(414), SITE(77921)), undefined, t122154, uint32_t(2)); });
}
// lumOf 24031
Value w8689(const Call& c) { Globals& G = *now_; (void)c;     Value h4_58272 = c[0]; 
return ({ const Value t122160 = G.lums_721; const Value t122161 = h4_58272; Value t122159 = element(t122160, t122161); if (t122159.none()) { t122159 = Value((({ double t122172 = ({ double t122168 = (num(({ const Value t122162[] = {({ const Value t122163 = h4_58272; ({ const Value t122164[] = {Value(1.0), Value(3.0)}; invoke(t122163, NM(74), SITE(77925), t122164, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(414), SITE(77924)), undefined, t122162, uint32_t(2)); })) * 0.3); (t122168 + (num(({ const Value t122165[] = {({ const Value t122166 = h4_58272; ({ const Value t122167[] = {Value(3.0), Value(5.0)}; invoke(t122166, NM(74), SITE(77927), t122167, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(414), SITE(77926)), undefined, t122165, uint32_t(2)); })) * 0.59)); }); (t122172 + (num(({ const Value t122169[] = {({ const Value t122170 = h4_58272; ({ const Value t122171[] = {Value(5.0), Value(7.0)}; invoke(t122170, NM(74), SITE(77929), t122171, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(414), SITE(77928)), undefined, t122169, uint32_t(2)); })) * 0.11)); }) / 255.0)); put(t122160, t122161, t122159); } t122159; });
}
// curve 25404
Value w8706(const Call& c) { Globals& G = *now_; (void)c;     Value a2_58314 = c[0]; Value shut3_58315 = c[1]; 
Value n3_58316 = lengthOf(a2_58314, SITE(77960));

Value d_58320 = glue({TX(89), ({ const Value t122236[] = {element(element(a2_58314, 0.0), 0.0)}; call(G.R_733, undefined, t122236, uint32_t(1)); }), TX(1), ({ const Value t122237[] = {element(element(a2_58314, 0.0), 1.0)}; call(G.R_733, undefined, t122237, uint32_t(1)); })});
{ double i_58329 = 0.0;
for (; ({ double t122239 = i_58329; less(Value(t122239), (truthy(shut3_58315) ? n3_58316 : Value((num(n3_58316) - 1.0))), 0); }); (i_58329 = (i_58329 + 1.0))) {
{
Value p_58330 = f8707(Value(i_58329), shut3_58315, a2_58314, n3_58316); Value q2_58331 = f8707(Value((i_58329 + 1.0)), shut3_58315, a2_58314, n3_58316); double l_58332 = (f8708(p_58330, q2_58331) / 3.0); Value s2_58333 = f8709(Value(i_58329), shut3_58315, n3_58316, a2_58314); Value t_58334 = f8709(({ const double t122240 = Jmod((i_58329 + 1.0), num(n3_58316)); truthy(t122240) ? Value(t122240) : (truthy(shut3_58315) ? Value(0.0) : n3_58316); }), shut3_58315, n3_58316, a2_58314);
Value c2_58335 = (truthy(s2_58333) ? listed({({ Value t122241 = element(p_58330, 0.0); add(t122241, Value((num(element(s2_58333, 0.0)) * l_58332))); }), ({ Value t122242 = element(p_58330, 1.0); add(t122242, Value((num(element(s2_58333, 1.0)) * l_58332))); })}) : listed({({ Value t122244 = element(p_58330, 0.0); add(t122244, Value((({ Value t122243 = element(q2_58331, 0.0); (num(t122243) - num(element(p_58330, 0.0))); }) / 3.0))); }), ({ Value t122246 = element(p_58330, 1.0); add(t122246, Value((({ Value t122245 = element(q2_58331, 1.0); (num(t122245) - num(element(p_58330, 1.0))); }) / 3.0))); })})); Value e_58336 = (truthy(t_58334) ? listed({Value(({ Value t122247 = element(q2_58331, 0.0); (num(t122247) - (num(element(t_58334, 0.0)) * l_58332)); })), Value(({ Value t122248 = element(q2_58331, 1.0); (num(t122248) - (num(element(t_58334, 1.0)) * l_58332)); }))}) : listed({Value(({ Value t122250 = element(q2_58331, 0.0); (num(t122250) - (({ Value t122249 = element(q2_58331, 0.0); (num(t122249) - num(element(p_58330, 0.0))); }) / 3.0)); })), Value(({ Value t122252 = element(q2_58331, 1.0); (num(t122252) - (({ Value t122251 = element(q2_58331, 1.0); (num(t122251) - num(element(p_58330, 1.0))); }) / 3.0)); }))}));
(void)(d_58320 = ({ Value t122262 = d_58320; add(t122262, (truthy(({ const Value t122261 = element(p_58330, 2.0); !truthy(t122261) ? t122261 : element(q2_58331, 2.0); })) ? glue({TX(69), ({ const Value t122253[] = {element(q2_58331, 0.0)}; call(G.R_733, undefined, t122253, uint32_t(1)); }), TX(1), ({ const Value t122254[] = {element(q2_58331, 1.0)}; call(G.R_733, undefined, t122254, uint32_t(1)); })}) : glue({TX(124), ({ const Value t122255[] = {element(c2_58335, 0.0)}; call(G.R_733, undefined, t122255, uint32_t(1)); }), TX(1), ({ const Value t122256[] = {element(c2_58335, 1.0)}; call(G.R_733, undefined, t122256, uint32_t(1)); }), TX(67), ({ const Value t122257[] = {element(e_58336, 0.0)}; call(G.R_733, undefined, t122257, uint32_t(1)); }), TX(1), ({ const Value t122258[] = {element(e_58336, 1.0)}; call(G.R_733, undefined, t122258, uint32_t(1)); }), TX(67), ({ const Value t122259[] = {element(q2_58331, 0.0)}; call(G.R_733, undefined, t122259, uint32_t(1)); }), TX(1), ({ const Value t122260[] = {element(q2_58331, 1.0)}; call(G.R_733, undefined, t122260, uint32_t(1)); })}))); }));
}
} }
return ({ Value t122263 = d_58320; add(t122263, (truthy(shut3_58315) ? TX(91) : TX(2))); });
}
// lid2 29832
Value w8939(const Call& c) { (void)c;     Value P15_59449 = c[0]; Value d_59450 = c[1]; Value y02_59451 = c[2]; Value y12_59452 = c[3]; Value t129592 = c[4]; if (t129592.undef()) t129592 = TX(119); Value col_59453 = t129592; Value t129593 = c[5]; if (t129593.undef()) t129593 = listed({Value(82.0), Value(86.0), Value(90.0)}); Value lit8_59454 = t129593; 
(void)({ const Value t129594 = P15_59449; ({ const Value t129595[] = {d_59450, col_59453}; invoke(t129594, NM(116), SITE(80611), t129595, uint32_t(2)); }); });
(void)({ const Value t129596 = P15_59449; ({ const Value t129597[] = {d_59450, y02_59451, y12_59452, listed({listed({Value(0.0), lit8_59454, Value(0.0)}), listed({Value(1.0), lit8_59454, Value(0.75)})})}; invoke(t129596, NM(127), SITE(80612), t129597, uint32_t(4)); }); });
return undefined;
}
// q2 33135
Value f9061(Value a2_60301, Value s2_60298) { 
return ({ const Value t135282 = ({ const Value t135280 = a2_60301; ({ const Value t135281[] = {Value(function(w9062, "", 1, {s2_60298}, 2))}; invoke(t135280, NM(16), SITE(82838), t135281, uint32_t(1)); }); }); ({ const Value t135283[] = {TX(67)}; invoke(t135282, NM(17), SITE(82839), t135283, uint32_t(1)); }); });
}
// dash 34582
Value w9121(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60613 = c[0]; 
(void)({ const Value t138078 = P15_60613; ({ const Value t138079[] = {TX(11187), listed({Value(17.0), Value(18.0), Value(20.0)})}; invoke(t138078, NM(116), SITE(83805), t138079, uint32_t(2)); }); });
Value A3_60614 = ({ const Value t138080[] = {TX(11188)}; call(G.shut_739, undefined, t138080, uint32_t(1)); });
(void)({ const Value t138081 = P15_60613; ({ const Value t138082[] = {A3_60614, listed({Value(104.0), Value(111.0), Value(116.0)})}; invoke(t138081, NM(116), SITE(83806), t138082, uint32_t(2)); }); });
(void)({ const Value t138083 = P15_60613; ({ const Value t138084[] = {A3_60614, Value((-70.0)), Value((-40.0)), listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(0.8), TX(92), Value(0.06)}), listed({Value(1.0), TX(92), Value(0.2)})})}; invoke(t138083, NM(127), SITE(83807), t138084, uint32_t(4)); }); });
{ double x_60618 = (-108.0);
for (; (x_60618 < (-72.0)); (void)(x_60618 = (x_60618 + 5.0))) {
(void)({ const Value t138086 = P15_60613; ({ const Value t138087[] = {({ const Value t138088[] = {Value(x_60618), Value(((-42.6) + ((x_60618 + 108.0) * 0.06))), Value(0.5)}; call(G.ov4_741, undefined, t138088, uint32_t(3)); }), listed({Value(58.0), Value(63.0), Value(67.0)})}; invoke(t138086, NM(116), SITE(83808), t138087, uint32_t(2)); }); });
} }
Value Z7_60615 = ({ const Value t138089[] = {Value((-98.0)), Value((-58.0)), Value(40.0), Value(10.0), Value(4.8)}; call(G.box4_742, undefined, t138089, uint32_t(5)); });
(void)({ const Value t138090 = P15_60613; ({ const Value t138091[] = {Z7_60615, listed({Value(168.0), Value(34.0), Value(28.0)})}; invoke(t138090, NM(116), SITE(83809), t138091, uint32_t(2)); }); });
(void)({ const Value t138092 = P15_60613; ({ const Value t138093[] = {Z7_60615, Value((-58.0)), Value((-48.0)), listed({listed({Value(0.0), TX(70), Value(0.6)}), listed({Value(0.6), TX(92), Value(0.05)}), listed({Value(0.8), TX(92), Value(0.4)}), listed({Value(1.0), TX(92), Value(0.0)})})}; invoke(t138092, NM(127), SITE(83810), t138093, uint32_t(4)); }); });
(void)({ const Value t138094 = P15_60613; ({ const Value t138095[] = {({ const Value t138096[] = {Value((-60.0)), Value((-55.6)), Value(5.0), Value(5.2), Value(1.0)}; call(G.box4_742, undefined, t138096, uint32_t(5)); }), listed({Value(150.0), Value(156.0), Value(160.0)})}; invoke(t138094, NM(116), SITE(83811), t138095, uint32_t(2)); }); });
for (Walk t138097(listed({Value((-90.0)), Value((-68.0))})); t138097.next();) { Value x_60619 = t138097.now();
(void)({ const Value t138098 = P15_60613; ({ const Value t138099[] = {({ const Value t138100[] = {x_60619, Value((-58.6)), Value(2.4), Value(11.0), Value(0.3)}; call(G.box4_742, undefined, t138100, uint32_t(5)); }), listed({Value(44.0), Value(48.0), Value(51.0)})}; invoke(t138098, NM(116), SITE(83812), t138099, uint32_t(2)); }); });
}
(void)({ const Value t138101 = P15_60613; ({ const Value t138102[] = {TX(11189), listed({Value(15.0), Value(16.0), Value(18.0)})}; invoke(t138101, NM(116), SITE(83813), t138102, uint32_t(2)); }); });
Value H7_60616 = ({ const Value t138103[] = {TX(11190)}; call(G.shut_739, undefined, t138103, uint32_t(1)); });
(void)({ const Value t138104 = P15_60613; ({ const Value t138105[] = {H7_60616, listed({Value(27.0), Value(29.0), Value(31.0)})}; invoke(t138104, NM(116), SITE(83814), t138105, uint32_t(2)); }); });
(void)({ const Value t138106 = P15_60613; ({ const Value t138107[] = {H7_60616, Value((-41.0)), Value((-20.0)), listed({listed({Value(0.0), TX(70), Value(0.35)}), listed({Value(1.0), listed({Value(66.0), Value(71.0), Value(75.0)}), Value(0.5)})})}; invoke(t138106, NM(127), SITE(83815), t138107, uint32_t(4)); }); });
(void)({ const Value t138108 = P15_60613; ({ const Value t138109[] = {({ const Value t138110[] = {TX(11191)}; call(G.run2_740, undefined, t138110, uint32_t(1)); }), Value(0.5), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.7)}; invoke(t138108, NM(117), SITE(83816), t138109, uint32_t(4)); }); });
Value R6_60617 = ({ const Value t138111[] = {TX(11192)}; call(G.shut_739, undefined, t138111, uint32_t(1)); });
(void)({ const Value t138112 = P15_60613; ({ const Value t138113[] = {R6_60617, listed({Value(38.0), Value(38.0), Value(40.0)})}; invoke(t138112, NM(116), SITE(83817), t138113, uint32_t(2)); }); });
(void)({ const Value t138114 = P15_60613; ({ const Value t138115[] = {R6_60617, Value((-24.0)), Value((-15.0)), listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(0.7), listed({Value(78.0), Value(78.0), Value(81.0)}), Value(0.4)}), listed({Value(1.0), listed({Value(118.0), Value(119.0), Value(122.0)}), Value(0.6)})})}; invoke(t138114, NM(127), SITE(83818), t138115, uint32_t(4)); }); });
(void)({ const Value t138116[] = {P15_60613, Value((-46.4)), Value((-23.2)), Value(1.5), listed({Value(214.0), Value(218.0), Value(214.0)})}; call(G.bulb_911, undefined, t138116, uint32_t(5)); });
(void)({ const Value t138117[] = {P15_60613, Value((-31.6)), Value((-23.4)), Value(1.5), listed({Value(206.0), Value(168.0), Value(32.0)})}; call(G.bulb_911, undefined, t138117, uint32_t(5)); });
(void)({ const Value t138118[] = {P15_60613, Value((-31.4)), Value((-32.8)), Value(1.4), listed({Value(30.0), Value(128.0), Value(66.0)})}; call(G.bulb_911, undefined, t138118, uint32_t(5)); });
(void)({ const Value t138119[] = {P15_60613, Value((-13.0)), Value((-34.4)), Value(1.5), listed({Value(186.0), Value(26.0), Value(30.0)})}; call(G.bulb_911, undefined, t138119, uint32_t(5)); });
(void)({ const Value t138120[] = {P15_60613, Value(17.8), Value((-21.8)), Value(1.4), listed({Value(186.0), Value(26.0), Value(30.0)})}; call(G.bulb_911, undefined, t138120, uint32_t(5)); });
(void)({ const Value t138121[] = {P15_60613, Value((-62.6)), Value((-25.0)), Value(1.4), listed({Value(176.0), Value(34.0), Value(30.0)})}; call(G.bulb_911, undefined, t138121, uint32_t(5)); });
(void)({ const Value t138122 = P15_60613; ({ const Value t138123[] = {({ const Value t138124[] = {Value((-49.4)), Value((-35.4)), Value(2.5)}; call(G.ov4_741, undefined, t138124, uint32_t(3)); }), listed({Value(196.0), Value(32.0), Value(28.0)})}; invoke(t138122, NM(116), SITE(83819), t138123, uint32_t(2)); }); });
(void)({ const Value t138125 = P15_60613; ({ const Value t138126[] = {({ const Value t138127[] = {Value((-49.4)), Value((-35.4)), Value(2.5)}; call(G.ov4_741, undefined, t138127, uint32_t(3)); }), Value((-38.0)), Value((-33.0)), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(1.0), TX(92), Value(0.3)})})}; invoke(t138125, NM(127), SITE(83820), t138126, uint32_t(4)); }); });
(void)({ const Value t138128 = P15_60613; ({ const Value t138129[] = {({ const Value t138130[] = {Value((-38.6)), Value((-35.2)), Value(2.1)}; call(G.ov4_741, undefined, t138130, uint32_t(3)); }), listed({Value(150.0), Value(156.0), Value(160.0)})}; invoke(t138128, NM(116), SITE(83821), t138129, uint32_t(2)); }); });
(void)({ const Value t138131 = P15_60613; ({ const Value t138132[] = {({ const Value t138133[] = {Value((-38.6)), Value((-35.2)), Value(1.0)}; call(G.ov4_741, undefined, t138133, uint32_t(3)); }), TX(70)}; invoke(t138131, NM(116), SITE(83822), t138132, uint32_t(2)); }); });
(void)({ const Value t138134 = P15_60613; ({ const Value t138135[] = {({ const Value t138136[] = {TX(11193)}; call(G.shut_739, undefined, t138136, uint32_t(1)); }), listed({Value(196.0), Value(30.0), Value(28.0)})}; invoke(t138134, NM(116), SITE(83823), t138135, uint32_t(2)); }); });
for (Walk t138137(listed({Value((-60.0)), Value((-56.4))})); t138137.next();) { Value x_60620 = t138137.now();
(void)({ const Value t138138[] = {P15_60613, x_60620, Value((-33.6))}; call(G.flick_912, undefined, t138138, uint32_t(3)); });
}
(void)({ const Value t138139[] = {P15_60613, Value((-24.6)), Value((-36.6))}; call(G.flick_912, undefined, t138139, uint32_t(3)); });
(void)({ const Value t138140[] = {P15_60613, Value((-20.6)), Value((-36.8))}; call(G.flick_912, undefined, t138140, uint32_t(3)); });
for (Walk t138141(listed({listed({Value((-46.4)), Value((-20.6)), Value(6.0)}), listed({Value((-31.6)), Value((-20.8)), Value(7.0)}), listed({Value((-53.6)), Value((-30.8)), Value(6.0)}), listed({Value((-39.4)), Value((-30.9)), Value(5.4)}), listed({Value((-31.4)), Value((-30.6)), Value(5.0)}), listed({Value((-60.0)), Value((-37.4)), Value(7.0)}), listed({Value((-13.0)), Value((-37.0)), Value(6.0)})})); t138141.next();) { const Value t138142 = listOf(t138141.now()); Value x_60621 = element(t138142, 0.0); Value y_60622 = element(t138142, 1.0); Value w_60623 = element(t138142, 2.0);
{
(void)({ const Value t138143 = P15_60613; ({ const Value t138144[] = {({ const Value t138145[] = {Value((num(x_60621) - (num(w_60623) / 2.0))), Value((num(y_60622) - 0.6)), w_60623, Value(1.2), Value(0.2)}; call(G.box4_742, undefined, t138145, uint32_t(5)); }), listed({Value(22.0), Value(24.0), Value(25.0)})}; invoke(t138143, NM(116), SITE(83824), t138144, uint32_t(2)); }); });
(void)({ const Value t138146 = P15_60613; ({ const Value t138147[] = {glue({TX(89), Value(((num(x_60621) - (num(w_60623) / 2.0)) + 0.8)), TX(1), y_60622, TX(7341), Value((num(add(x_60621, Value((num(w_60623) / 2.0)))) - 0.8))}), Value(0.5), listed({Value(176.0), Value(182.0), Value(186.0)}), Value(0.75)}; invoke(t138146, NM(117), SITE(83825), t138147, uint32_t(4)); }); });
}
}
(void)({ const Value t138148[] = {P15_60613, listed({listed({Value((-76.0)), Value((-22.6))}), listed({Value((-68.6)), Value((-38.4))}), listed({Value(18.0), Value((-39.4))}), listed({Value(37.0), Value((-36.0))})})}; call(G.screws_910, undefined, t138148, uint32_t(2)); });
(void)({ const Value t138149 = P15_60613; ({ const Value t138150[] = {({ const Value t138151[] = {Value((-17.0)), Value((-45.0)), Value(3.4)}; call(G.ov4_741, undefined, t138151, uint32_t(3)); }), listed({Value(92.0), Value(98.0), Value(102.0)})}; invoke(t138149, NM(116), SITE(83826), t138150, uint32_t(2)); }); });
(void)({ const Value t138152 = P15_60613; ({ const Value t138153[] = {({ const Value t138154[] = {Value((-17.0)), Value((-45.0)), Value(3.4)}; call(G.ov4_741, undefined, t138154, uint32_t(3)); }), Value((-48.4)), Value((-41.6)), listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(1.0), TX(92), Value(0.4)})})}; invoke(t138152, NM(127), SITE(83827), t138153, uint32_t(4)); }); });
(void)({ const Value t138155 = P15_60613; ({ const Value t138156[] = {({ const Value t138157[] = {Value((-17.0)), Value((-45.0)), Value(1.7)}; call(G.ov4_741, undefined, t138157, uint32_t(3)); }), listed({Value(40.0), Value(43.0), Value(46.0)})}; invoke(t138155, NM(116), SITE(83828), t138156, uint32_t(2)); }); });
(void)({ const Value t138158 = P15_60613; ({ const Value t138159[] = {TX(11194), Value(0.7), listed({Value(214.0), Value(60.0), Value(40.0)})}; invoke(t138158, NM(117), SITE(83829), t138159, uint32_t(3)); }); });
(void)({ const Value t138160 = P15_60613; ({ const Value t138161[] = {TX(11195), Value(2.0), listed({Value(168.0), Value(134.0), Value(70.0)}), Value(1.0)}; invoke(t138160, NM(117), SITE(83830), t138161, uint32_t(4)); }); });
(void)({ const Value t138162 = P15_60613; ({ const Value t138163[] = {TX(11196), Value(0.5), TX(92), Value(0.3)}; invoke(t138162, NM(117), SITE(83831), t138163, uint32_t(4)); }); });
(void)({ const Value t138164 = P15_60613; ({ const Value t138165[] = {({ const Value t138166[] = {Value(37.6), Value((-47.2)), Value(2.9)}; call(G.ov4_741, undefined, t138166, uint32_t(3)); }), TX(70)}; invoke(t138164, NM(116), SITE(83832), t138165, uint32_t(2)); }); });
(void)({ const Value t138167 = P15_60613; ({ const Value t138168[] = {({ const Value t138169[] = {Value(37.6), Value((-47.2)), Value(2.9)}; call(G.ov4_741, undefined, t138169, uint32_t(3)); }), Value((-50.0)), Value((-44.0)), listed({listed({Value(0.0), listed({Value(22.0), Value(24.0), Value(26.0)})}), listed({Value(1.0), listed({Value(96.0), Value(101.0), Value(105.0)})})})}; invoke(t138167, NM(127), SITE(83833), t138168, uint32_t(4)); }); });
(void)({ const Value t138170 = P15_60613; ({ const Value t138171[] = {TX(11197), Value(1.4), listed({Value(70.0), Value(75.0), Value(79.0)})}; invoke(t138170, NM(117), SITE(83834), t138171, uint32_t(3)); }); });
return undefined;
}
// draw 35278
Value w9170(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60945 = c[0]; Value L5_60946 = c[1]; Value X_60947 = c[2]; 
const Value t139339 = listOf(({ const Value t139338[] = {P15_60945, L5_60946, X_60947, made(SHAPE(1487), {Value(0.86), Value(0.8), Value(8.0), Value(8.0), Value(4.0), Value(0.7), Value(0.5), Value(0.1), Value(0.42)})}; call(G.plain_938, undefined, t139338, uint32_t(4)); })); Value x_60948 = element(t139339, 0.0); Value y_60949 = element(t139339, 1.0);
(void)({ const Value t139340[] = {P15_60945, Value((num(x_60948) * 0.7)), Value((num(x_60948) * 0.5)), Value(0.0), Value((num(y_60949) - 2.0)), Value(1.0), Value(7.0)}; call(G.swell_923, undefined, t139340, uint32_t(7)); });
(void)({ const Value t139341[] = {P15_60945, ({ const Value t139342[] = {Value((num(x_60948) * 0.9)), Value(0.0), Value((num(x_60948) * 0.86)), Value((num(y_60949) - 12.0))}; call(G.two3_935, undefined, t139342, uint32_t(4)); }), Value(0.18)}; call(G.fold_928, undefined, t139341, uint32_t(3)); });
return undefined;
}
// draw 35341
Value w9178(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60989 = c[0]; Value L5_60990 = c[1]; Value X_60991 = c[2]; 
const Value t139432 = listOf(({ const Value t139431[] = {P15_60989, L5_60990, X_60991, made(SHAPE(1479), {Value(0.88), Value(0.84), Value(5.0), Value(4.0), Value(1.0)})}; call(G.gap_926, undefined, t139431, uint32_t(4)); })); Value x_60992 = element(t139432, 0.0); Value y_60993 = element(t139432, 1.0);
(void)({ const Value t139433[] = {P15_60989, ({ const Value t139434[] = {Value((num(x_60992) * 0.5)), Value(0.0), Value((num(x_60992) * 0.38)), y_60993}; call(G.between_937, undefined, t139434, uint32_t(4)); }), Value(0.0), y_60993, Value(0.06)}; call(G.raise_929, undefined, t139433, uint32_t(5)); });
(void)({ const Value t139435[] = {P15_60989, ({ const Value t139436[] = {Value((num(x_60992) * 0.5)), Value(0.0), Value((num(x_60992) * 0.38)), y_60993}; call(G.two3_935, undefined, t139436, uint32_t(4)); }), Value(0.34)}; call(G.fold_928, undefined, t139435, uint32_t(3)); });
(void)({ const Value t139437 = P15_60989; ({ const Value t139438[] = {({ const Value t139439[] = {Value(((-num(x_60992)) * 0.36)), Value((num(y_60993) - 1.5)), Value((num(x_60992) * 0.36)), add(y_60993, Value(2.0)), Value(0.8)}; call(G.box6_932, undefined, t139439, uint32_t(5)); }), TX(116), Value(0.85)}; invoke(t139437, NM(116), SITE(84212), t139438, uint32_t(3)); }); });
return undefined;
}
// hex2 35598
Value w9213(const Call& c) { (void)c;     Value s2_61181 = c[0]; 
return ({ const Value t139856 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t139857[] = {Value(function(w9214, "", 1, {s2_61181}, 2))}; invoke(t139856, NM(16), SITE(84261), t139857, uint32_t(1)); }); });
}
// p 35661
Value w9228(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_61238 = c[0]; Value t139960 = c[1]; if (t139960.undef()) t139960 = Value(true); Value shut3_61239 = t139960; 
return ({ const Value t139961[] = {({ const Value t139963 = (equal(Value(kindOf(t_61238)), TX(495)) ? ({ const Value t139962[] = {t_61238}; call(G.list2_948, undefined, t139962, uint32_t(1)); }) : t_61238); ({ const Value t139964[] = {Value(function(w9229, "", 1, {self}, 2))}; invoke(t139963, NM(16), SITE(84307), t139964, uint32_t(1)); }); }), shut3_61239}; call(G.curve2_949, undefined, t139961, uint32_t(2)); });
}
// crank3 36617
Value w9319(const Call& c) { (void)c;     Value D11_61608 = c[0]; Value b_61609 = c[1]; Value h4_61610 = c[2]; Value x_61611 = c[3]; Value y_61612 = c[4]; Value t141334 = c[5]; if (t141334.undef()) t141334 = TX(152); Value col_61613 = t141334; Value t141335 = c[6]; if (t141335.undef()) t141335 = TX(70); Value tip2_61614 = t141335; 
(void)({ const Value t141336 = D11_61608; ({ const Value t141337[] = {({ const Value t141338 = D11_61608; ({ const Value t141339[] = {b_61609, h4_61610, Value(2.4)}; invoke(t141338, NM(15), SITE(84999), t141339, uint32_t(3)); }); }), TX(119), Value(1.0), Value(1.0)}; invoke(t141336, NM(116), SITE(85000), t141337, uint32_t(4)); }); });
(void)({ const Value t141340 = D11_61608; ({ const Value t141341[] = {({ const Value t141342 = D11_61608; ({ const Value t141343[] = {b_61609, h4_61610, Value(2.4)}; invoke(t141342, NM(15), SITE(85001), t141343, uint32_t(3)); }); }), Value(0.3), TX(129), Value(0.8), Value(1.0)}; invoke(t141340, NM(48), SITE(85002), t141341, uint32_t(5)); }); });
(void)({ const Value t141344 = D11_61608; ({ const Value t141345[] = {listed({listed({b_61609, h4_61610}), listed({add(b_61609, x_61611), add(h4_61610, y_61612)})}), Value(1.8), col_61613, Value(1.0), Value(3.0)}; invoke(t141344, NM(117), SITE(85003), t141345, uint32_t(5)); }); });
(void)({ const Value t141346 = D11_61608; ({ const Value t141347[] = {listed({listed({Value((num(b_61609) - 0.3)), h4_61610}), listed({Value((num(add(b_61609, x_61611)) - 0.3)), add(h4_61610, y_61612)})}), Value(0.3), TX(92), Value(0.3), Value(3.0)}; invoke(t141346, NM(117), SITE(85004), t141347, uint32_t(5)); }); });
(void)({ const Value t141348 = D11_61608; ({ const Value t141349[] = {({ const Value t141350 = D11_61608; ({ const Value t141351[] = {add(b_61609, x_61611), add(h4_61610, y_61612), Value(2.0)}; invoke(t141350, NM(15), SITE(85005), t141351, uint32_t(3)); }); }), tip2_61614, Value(1.0), Value(6.0)}; invoke(t141348, NM(116), SITE(85006), t141349, uint32_t(4)); }); });
(void)({ const Value t141352 = D11_61608; ({ const Value t141353[] = {({ const Value t141354 = D11_61608; ({ const Value t141355[] = {add(b_61609, x_61611), add(h4_61610, y_61612), Value(2.0)}; invoke(t141354, NM(15), SITE(85007), t141355, uint32_t(3)); }); }), Value(0.3), TX(129), Value(0.7), Value(6.0)}; invoke(t141352, NM(48), SITE(85008), t141353, uint32_t(5)); }); });
return undefined;
}
// door 37142
Value w9346(const Call& c) { Globals& G = *now_; (void)c;     Value D11_61697 = c[0]; 
Value I2_61698 = TX(11569);
(void)({ const Value t141944 = D11_61697; ({ const Value t141945[] = {I2_61698, listed({Value(186.0), Value(158.0), Value(112.0)})}; invoke(t141944, NM(116), SITE(85285), t141945, uint32_t(2)); }); });
(void)({ const Value t141946 = D11_61697; ({ const Value t141947[] = {I2_61698, Value(0.4), listed({Value(80.0), Value(66.0), Value(44.0)}), Value(0.7)}; invoke(t141946, NM(48), SITE(85286), t141947, uint32_t(4)); }); });
for (Walk t141948(listed({Value(20.0), Value(36.0), Value(52.0)})); t141948.next();) { Value b_61699 = t141948.now();
(void)({ const Value t141949 = D11_61697; ({ const Value t141950[] = {listed({listed({b_61699, Value(8.6)}), listed({Value((num(b_61699) - 1.0)), Value(25.0)})}), Value(0.35), listed({Value(96.0), Value(78.0), Value(50.0)}), Value(0.6)}; invoke(t141949, NM(117), SITE(85287), t141950, uint32_t(4)); }); });
}
(void)({ const Value t141951 = D11_61697; ({ const Value t141952[] = {TX(11570), listed({Value(198.0), Value(170.0), Value(122.0)}), Value(1.0), Value(5.0)}; invoke(t141951, NM(116), SITE(85288), t141952, uint32_t(4)); }); });
(void)({ const Value t141953 = D11_61697; ({ const Value t141954[] = {TX(11571), Value(0.5), listed({Value(228.0), Value(204.0), Value(160.0)}), Value(0.7), Value(5.0)}; invoke(t141953, NM(117), SITE(85289), t141954, uint32_t(5)); }); });
(void)({ const Value t141955 = D11_61697; ({ const Value t141956[] = {({ const Value t141957 = D11_61697; ({ const Value t141958[] = {Value(13.0), Value(12.0), Value(24.0), Value(18.0), Value(1.2)}; invoke(t141957, NM(488), SITE(85290), t141958, uint32_t(5)); }); }), TX(70)}; invoke(t141955, NM(116), SITE(85291), t141956, uint32_t(2)); }); });
(void)({ const Value t141959 = D11_61697; ({ const Value t141960[] = {({ const Value t141961 = D11_61697; ({ const Value t141962[] = {Value(14.4), Value(13.2), Value(22.6), Value(16.6), Value(0.7)}; invoke(t141961, NM(488), SITE(85292), t141962, uint32_t(5)); }); }), TX(152), Value(0.85), Value(1.0)}; invoke(t141959, NM(116), SITE(85293), t141960, uint32_t(4)); }); });
(void)({ const Value t141963 = D11_61697; ({ const Value t141964[] = {TX(11572), Value(0.4), listed({Value(80.0), Value(66.0), Value(44.0)}), Value(0.8)}; invoke(t141963, NM(117), SITE(85294), t141964, uint32_t(4)); }); });
(void)({ const Value t141965 = D11_61697; ({ const Value t141966[] = {TX(11573), listed({Value(150.0), Value(126.0), Value(88.0)})}; invoke(t141965, NM(116), SITE(85295), t141966, uint32_t(2)); }); });
(void)({ const Value t141967[] = {D11_61697, Value(8.0), Value(47.0), Value(5.0)}; call(G.speaker4_968, undefined, t141967, uint32_t(4)); });
return undefined;
}
// sunLean 38061
Value w9402(const Call& c) { Globals& G = *now_; (void)c;     Value s2_61947 = c[0]; 
return Value(((num(({ const Value t142534[] = {s2_61947, Value((-0.26)), Value(0.26)}; call(G.ease_267, undefined, t142534, uint32_t(3)); })) * 2.0) - 1.0));
}
// arcTo 38689
Value w9429(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value l_62039 = restArgs(c, 0); 
if (G.held_1059) {
(void)call(G.flush_1070, undefined, nullptr, uint32_t(0));
}
(void)(G.has2_1058 = false);
(void)({ const Value t142660 = get(G.P2_1043, NM(2767), SITE(85763)); ({ const Value t142661[] = {self, l_62039}; invoke(t142660, NM(469), SITE(85764), t142661, uint32_t(2)); }); });
return undefined;
}
// function 39314
Value w9478(const Call& c) { (void)c;   const Value c2_62210 = c.fn->held_()[0]; const Value X_62211 = c.fn->held_()[1]; const Value Y_62212 = c.fn->held_()[2]; const Value x_62205 = c.fn->held_()[3]; const Value m3_62207 = c.fn->held_()[4]; const Value dir_62209 = c.fn->held_()[5]; const Value y_62206 = c.fn->held_()[6];  const Value t142993 = listOf(c[0]); Value a2_62226 = element(t142993, 0.0); Value b_62227 = element(t142993, 1.0); Value i_62228 = c[1]; 
return ({ const Value t142994 = c2_62210; const Value t142995 = element(t142994, (truthy(i_62228) ? TX(257) : TX(258))); ({ const Value t142996[] = {f9473(a2_62226, x_62205, m3_62207, dir_62209), Value(f9474(b_62227, y_62206, m3_62207))}; call(t142995, t142994, t142996, uint32_t(2)); }); });
}
// clock 39937
Value w9529(const Call& c) { (void)c;     Value P15_62615 = c[0]; Value a2_62616 = c[1]; Value b_62617 = c[2]; Value r4_62618 = c[3]; 
(void)({ const Value t143943 = P15_62615; ({ const Value t143944[] = {a2_62616, b_62617, r4_62618, listed({Value(228.0), Value(222.0), Value(200.0)})}; invoke(t143943, NM(349), SITE(86724), t143944, uint32_t(4)); }); });
(void)({ const Value t143945 = P15_62615; ({ const Value t143946[] = {listed({listed({listed({a2_62616, b_62617}), listed({a2_62616, add(b_62617, Value((num(r4_62618) * 0.7)))})}), listed({listed({a2_62616, b_62617}), listed({add(a2_62616, Value((num(r4_62618) * 0.5))), add(b_62617, Value((num(r4_62618) * 0.2)))})})}), listed({Value(34.0), Value(36.0), Value(40.0)}), Value(1.0)}; invoke(t143945, NM(210), SITE(86725), t143946, uint32_t(3)); }); });
return undefined;
}
// spikes 40240
Value w9561(const Call& c) { (void)c;     Value P15_62771 = c[0]; Value l_62772 = c[1]; Value q2_62773 = c[2]; 
const Value t144420 = P15_62771; needObject(t144420); Value c2_62774 = get(t144420, NM(186), SITE(86941));
(void)({ const Value t144421 = c2_62774; invoke(t144421, NM(119), SITE(86942), nullptr, uint32_t(0)); });
for (Walk t144422(l_62772); t144422.next();) { const Value t144423 = listOf(t144422.now()); Value a2_62775 = element(t144423, 0.0); Value b_62776 = element(t144423, 1.0); Value w_62777 = element(t144423, 2.0); Value h4_62778 = element(t144423, 3.0);
{
(void)({ const Value t144424 = c2_62774; ({ const Value t144425[] = {({ const Value t144426 = P15_62771; ({ const Value t144427[] = {Value((num(a2_62775) - (num(w_62777) / 2.0)))}; invoke(t144426, NM(481), SITE(86943), t144427, uint32_t(1)); }); }), ({ const Value t144428 = P15_62771; ({ const Value t144429[] = {b_62776}; invoke(t144428, NM(485), SITE(86944), t144429, uint32_t(1)); }); })}; invoke(t144424, NM(326), SITE(86945), t144425, uint32_t(2)); }); });
(void)({ const Value t144430 = c2_62774; ({ const Value t144431[] = {({ const Value t144432 = P15_62771; ({ const Value t144433[] = {Value((num(a2_62775) - (num(w_62777) * 0.4)))}; invoke(t144432, NM(481), SITE(86946), t144433, uint32_t(1)); }); }), ({ const Value t144434 = P15_62771; ({ const Value t144435[] = {add(b_62776, Value((num(h4_62778) * 0.34)))}; invoke(t144434, NM(485), SITE(86947), t144435, uint32_t(1)); }); })}; invoke(t144430, NM(276), SITE(86948), t144431, uint32_t(2)); }); });
(void)({ const Value t144436 = c2_62774; ({ const Value t144437[] = {({ const Value t144438 = P15_62771; ({ const Value t144439[] = {Value((num(a2_62775) - (num(w_62777) * 0.62)))}; invoke(t144438, NM(481), SITE(86949), t144439, uint32_t(1)); }); }), ({ const Value t144440 = P15_62771; ({ const Value t144441[] = {add(b_62776, Value((num(h4_62778) * 0.36)))}; invoke(t144440, NM(485), SITE(86950), t144441, uint32_t(1)); }); })}; invoke(t144436, NM(276), SITE(86951), t144437, uint32_t(2)); }); });
(void)({ const Value t144442 = c2_62774; ({ const Value t144443[] = {({ const Value t144444 = P15_62771; ({ const Value t144445[] = {a2_62775}; invoke(t144444, NM(481), SITE(86952), t144445, uint32_t(1)); }); }), ({ const Value t144446 = P15_62771; ({ const Value t144447[] = {add(b_62776, h4_62778)}; invoke(t144446, NM(485), SITE(86953), t144447, uint32_t(1)); }); })}; invoke(t144442, NM(276), SITE(86954), t144443, uint32_t(2)); }); });
(void)({ const Value t144448 = c2_62774; ({ const Value t144449[] = {({ const Value t144450 = P15_62771; ({ const Value t144451[] = {add(a2_62775, Value((num(w_62777) * 0.62)))}; invoke(t144450, NM(481), SITE(86955), t144451, uint32_t(1)); }); }), ({ const Value t144452 = P15_62771; ({ const Value t144453[] = {add(b_62776, Value((num(h4_62778) * 0.36)))}; invoke(t144452, NM(485), SITE(86956), t144453, uint32_t(1)); }); })}; invoke(t144448, NM(276), SITE(86957), t144449, uint32_t(2)); }); });
(void)({ const Value t144454 = c2_62774; ({ const Value t144455[] = {({ const Value t144456 = P15_62771; ({ const Value t144457[] = {add(a2_62775, Value((num(w_62777) * 0.4)))}; invoke(t144456, NM(481), SITE(86958), t144457, uint32_t(1)); }); }), ({ const Value t144458 = P15_62771; ({ const Value t144459[] = {add(b_62776, Value((num(h4_62778) * 0.34)))}; invoke(t144458, NM(485), SITE(86959), t144459, uint32_t(1)); }); })}; invoke(t144454, NM(276), SITE(86960), t144455, uint32_t(2)); }); });
(void)({ const Value t144460 = c2_62774; ({ const Value t144461[] = {({ const Value t144462 = P15_62771; ({ const Value t144463[] = {add(a2_62775, Value((num(w_62777) / 2.0)))}; invoke(t144462, NM(481), SITE(86961), t144463, uint32_t(1)); }); }), ({ const Value t144464 = P15_62771; ({ const Value t144465[] = {b_62776}; invoke(t144464, NM(485), SITE(86962), t144465, uint32_t(1)); }); })}; invoke(t144460, NM(276), SITE(86963), t144461, uint32_t(2)); }); });
(void)({ const Value t144466 = c2_62774; invoke(t144466, NM(277), SITE(86964), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t144469 = ({ const Value t144467 = P15_62771; ({ const Value t144468[] = {q2_62773}; invoke(t144467, NM(178), SITE(86965), t144468, uint32_t(1)); }); }); set(c2_62774, NM(27), t144469, SITE(86966)); t144469; });
(void)({ const Value t144470 = c2_62774; invoke(t144470, NM(204), SITE(86967), nullptr, uint32_t(0)); });
if (less(get(P15_62771, NM(302), SITE(86968)), Value(1.2), 1)) {
{
(void)({ const Value t144471 = get(P15_62771, NM(581), SITE(86969)); set(c2_62774, NM(289), t144471, SITE(86970)); t144471; });
(void)({ const double t144472 = 0.7; set(c2_62774, NM(290), Value(t144472), SITE(86971)); t144472; });
(void)({ const Value t144473 = c2_62774; invoke(t144473, NM(291), SITE(86972), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// bandsOf 41160
Value w9664(const Call& c) { Globals& G = *now_; (void)c;     Value w_63192 = c[0]; Value s2_63193 = c[1]; 
return ({ const Value t145430 = ({ Value t145429 = G.BANDS_1248; element(t145429, ({ const Value t145428[] = {w_63192, s2_63193}; call(G.peopleAt_1189, undefined, t145428, uint32_t(2)); })); }); truthy(t145430) ? t145430 : get(G.BANDS_1248, NM(2922), SITE(87612)); });
}
// rim4 41242
Value f9694(Value Q6_63268, Value l_63269, Value c2_63242, Value S44_63235, Value K2_63229, Value P15_63237, Value L5_63234) { 
(void)({ const Value t145587 = c2_63242; invoke(t145587, NM(119), SITE(87711), nullptr, uint32_t(0)); });
(void)({ const Value t145588 = l_63269; ({ const Value t145589[] = {Value(function(w9695, "", 2, {c2_63242, Q6_63268}, 2))}; invoke(t145588, NM(21), SITE(87712), t145589, uint32_t(1)); }); });
for (Walk t145590(({ const Value t145593 = ({ Arr* t145592 = array(1); spread(t145592, l_63269); Value{t145592}; }); invoke(t145593, NM(59), SITE(87713), nullptr, uint32_t(0)); })); t145590.next();) { const Value t145591 = listOf(t145590.now()); Value x_63273 = element(t145591, 0.0); Value y2_63274 = element(t145591, 1.0);
(void)({ const Value t145594 = c2_63242; ({ const Value t145595[] = {({ const Value t145596 = Q6_63268; ({ const Value t145597[] = {x_63273}; invoke(t145596, NM(481), SITE(87714), t145597, uint32_t(1)); }); }), ({ const Value t145598 = Q6_63268; ({ const Value t145599[] = {add(y2_63274, get(S44_63235, NM(68), SITE(87715)))}; invoke(t145598, NM(485), SITE(87716), t145599, uint32_t(1)); }); })}; invoke(t145594, NM(276), SITE(87717), t145595, uint32_t(2)); }); });
}
(void)({ const Value t145600 = c2_63242; invoke(t145600, NM(277), SITE(87718), nullptr, uint32_t(0)); });
(void)({ const Value t145606 = ({ const Value t145601 = K2_63229; ({ const Value t145602[] = {({ const Value t145603 = K2_63229; ({ const Value t145604[] = {({ const Value t145605[] = {listed({Value(200.0), Value(84.0), Value(58.0)})}; call(P15_63237, undefined, t145605, uint32_t(1)); }), listed({Value(200.0), Value(84.0), Value(58.0)}), Value((0.55 * num(get(L5_63234, NM(65), SITE(87719)))))}; invoke(t145603, NM(480), SITE(87720), t145604, uint32_t(3)); }); })}; invoke(t145601, NM(479), SITE(87721), t145602, uint32_t(1)); }); }); set(c2_63242, NM(27), t145606, SITE(87722)); t145606; });
(void)({ const Value t145607 = c2_63242; invoke(t145607, NM(204), SITE(87723), nullptr, uint32_t(0)); });
(void)({ const Value t145608 = c2_63242; invoke(t145608, NM(291), SITE(87724), nullptr, uint32_t(0)); });
return undefined;
}
// maypole 43143
Value w9860(const Call& c) { Globals& G = *now_; (void)c;     Value K2_64224 = c[0]; Value q2_64225 = c[1]; Value T6_64226 = c[2]; 
const Value t148411 = K2_64224; needObject(t148411); Value c2_64227 = get(t148411, NM(186), SITE(89666)); const Value t148412 = T6_64226; needObject(t148412); Value x_64228 = get(t148412, NM(7), SITE(89667)); Value y_64229 = get(t148412, NM(8), SITE(89668)); Value m3_64230 = get(t148412, NM(302), SITE(89669));
(void)({ const double t148413 = Jmax(1.4, (0.2 * num(m3_64230))); set(c2_64227, NM(290), Value(t148413), SITE(89670)); t148413; });
{ double e_64231 = 0.0;
for (; (e_64231 < 12.0); (e_64231 = (e_64231 + 1.0))) {
{
(void)({ const Value t148417 = ({ const Value t148415 = T6_64226; ({ const Value t148416[] = {(truthy(double(i32(e_64231) & i32(1.0))) ? listed({Value(80.0), Value(124.0), Value(176.0)}) : listed({Value(228.0), Value(228.0), Value(224.0)}))}; invoke(t148415, NM(204), SITE(89671), t148416, uint32_t(1)); }); }); set(c2_64227, NM(289), t148417, SITE(89672)); t148417; });
(void)({ const Value t148418 = c2_64227; invoke(t148418, NM(119), SITE(89673), nullptr, uint32_t(0)); });
(void)({ const Value t148419 = c2_64227; ({ const Value t148420[] = {x_64228, Value((num(y_64229) - (e_64231 * num(m3_64230))))}; invoke(t148419, NM(326), SITE(89674), t148420, uint32_t(2)); }); });
(void)({ const Value t148421 = c2_64227; ({ const Value t148422[] = {x_64228, Value((num(y_64229) - ((e_64231 + 1.0) * num(m3_64230))))}; invoke(t148421, NM(276), SITE(89675), t148422, uint32_t(2)); }); });
(void)({ const Value t148423 = c2_64227; invoke(t148423, NM(291), SITE(89676), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t148426 = ({ const Value t148424 = T6_64226; ({ const Value t148425[] = {listed({Value(81.0), Value(100.0), Value(62.0)})}; invoke(t148424, NM(204), SITE(89677), t148425, uint32_t(1)); }); }); set(c2_64227, NM(289), t148426, SITE(89678)); t148426; });
(void)({ const double t148427 = Jmax(1.4, (0.24 * num(m3_64230))); set(c2_64227, NM(290), Value(t148427), SITE(89679)); t148427; });
for (Walk t148428(listed({listed({Value(8.6), Value(1.1)}), listed({Value(10.6), Value(0.75)})})); t148428.next();) { const Value t148429 = listOf(t148428.now()); Value b_64232 = element(t148429, 0.0); Value r4_64233 = element(t148429, 1.0);
{
(void)({ const Value t148430 = c2_64227; invoke(t148430, NM(119), SITE(89680), nullptr, uint32_t(0)); });
(void)({ const Value t148431 = c2_64227; ({ const Value t148432[] = {x_64228, Value((num(y_64229) - (num(b_64232) * num(m3_64230)))), Value((num(r4_64233) * num(m3_64230))), Value((0.26 * num(m3_64230))), Value(0.0), Value(0.0), Value(G.TAU11_1281)}; invoke(t148431, NM(324), SITE(89681), t148432, uint32_t(7)); }); });
(void)({ const Value t148433 = c2_64227; invoke(t148433, NM(291), SITE(89682), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t148436 = ({ const Value t148434 = T6_64226; ({ const Value t148435[] = {listed({Value(206.0), Value(60.0), Value(52.0)})}; invoke(t148434, NM(204), SITE(89683), t148435, uint32_t(1)); }); }); set(c2_64227, NM(27), t148436, SITE(89684)); t148436; });
{ double e_64234 = 0.0;
for (; (e_64234 < 3.0); (e_64234 = (e_64234 + 1.0))) {
for (Walk t148438(listed({Value((-1.0)), Value(1.0)})); t148438.next();) { Value d_64235 = t148438.now();
(void)({ const Value t148439 = c2_64227; ({ const Value t148440[] = {add(x_64228, Value(((num(d_64235) * (0.5 + (e_64234 * 0.1))) * num(m3_64230)))), Value((num(y_64229) - ((4.0 + (e_64234 * 1.2)) * num(m3_64230)))), Value((0.5 * num(m3_64230))), Value((0.4 * num(m3_64230)))}; invoke(t148439, NM(46), SITE(89685), t148440, uint32_t(4)); }); });
}
} }
return undefined;
}
// function 45336
Value w10023(const Call& c) { (void)c;   const Value barns_65470 = c.fn->held_()[0]; const Value gate3_65472 = c.fn->held_()[1]; const Value pane10_65471 = c.fn->held_()[2];  const Value t151955 = listOf(c[0]); Value a2_65473 = element(t151955, 0.0); Value w_65474 = element(t151955, 1.0); Value H7_65475 = element(t151955, 2.0); Value R6_65476 = element(t151955, 3.0); Value e_65477 = c[1]; 
if (truthy(({ const Value t151956 = e_65477; !truthy(t151956) ? t151956 : barns_65470; }))) {
{
(void)({ const Value t151957 = gate3_65472; ({ const Value t151958[] = {listed({add(a2_65473, Value((num(w_65474) * 0.36))), Value(0.0), Value(Jmin(3.6, (num(w_65474) * 0.4))), Value(Jmin(3.6, (num(H7_65475) - 0.8)))})}; invoke(t151957, NM(2), SITE(91868), t151958, uint32_t(1)); }); });
if (less(w_65474, Value(10.0), 1)) {
(void)({ const Value t151959 = pane10_65471; ({ const Value t151960[] = {listed({add(a2_65473, Value((num(w_65474) * 0.74))), Value(1.6), Value(1.0), Value(0.8)}), listed({add(a2_65473, Value((num(w_65474) * 0.12))), Value(1.6), Value(1.0), Value(0.8)})}; invoke(t151959, NM(2), SITE(91869), t151960, uint32_t(2)); }); });
}
return undefined;
}
}
double n3_65478 = Jmax(2.0, Jround((num(w_65474) / 2.9))); double d_65479 = (num(w_65474) / n3_65478); double q2_65480 = double(i32((n3_65478 / 2.0)) | i32(0.0));
{ double g_65481 = 0.0;
for (; (g_65481 < n3_65478); (g_65481 = (g_65481 + 1.0))) {
{
Value u_65482 = add(a2_65473, Value((d_65479 * (g_65481 + 0.5))));
if ((g_65481 == q2_65480)) {
(void)({ const Value t151962 = gate3_65472; ({ const Value t151963[] = {listed({Value((num(u_65482) - 0.55)), Value(0.0), Value(1.1), Value(2.1)})}; invoke(t151962, NM(2), SITE(91870), t151963, uint32_t(1)); }); });
} else {
(void)({ const Value t151964 = pane10_65471; ({ const Value t151965[] = {listed({Value((num(u_65482) - 0.5)), Value(1.0), Value(1.0), Value(1.25)})}; invoke(t151964, NM(2), SITE(91871), t151965, uint32_t(1)); }); });
}
{ double b_65483 = 3.5;
for (; less(Value((b_65483 + 1.6)), H7_65475, 0); (void)(b_65483 = (b_65483 + 2.8))) {
(void)({ const Value t151967 = pane10_65471; ({ const Value t151968[] = {listed({Value((num(u_65482) - 0.5)), Value(b_65483), Value(1.0), Value(1.2)})}; invoke(t151967, NM(2), SITE(91872), t151968, uint32_t(1)); }); });
} }
}
} }
if (less(R6_65476, Value(3.6), 1)) {
(void)({ const Value t151969 = pane10_65471; ({ const Value t151970[] = {listed({Value((num(add(a2_65473, Value((num(w_65474) / 2.0)))) - 0.5)), add(H7_65475, Value(0.5)), Value(1.0), Value(1.1)})}; invoke(t151969, NM(2), SITE(91873), t151970, uint32_t(1)); }); });
}
return undefined;
}
// fishvan 46421
Value w10092(const Call& c) { Globals& G = *now_; (void)c;     Value K2_65719 = c[0]; Value q2_65720 = c[1]; Value T6_65721 = c[2]; 
Value P15_65722 = f419(K2_65719, T6_65721, undefined);
(void)({ const Value t152422 = T6_65721; ({ const Value t152423[] = {get(T6_65721, NM(7), SITE(92194)), get(T6_65721, NM(8), SITE(92195)), Value(3.0)}; invoke(t152422, NM(239), SITE(92196), t152423, uint32_t(3)); }); });
(void)({ const Value t152424 = P15_65722; ({ const Value t152425[] = {listed({listed({Value((-3.1)), Value(0.5)}), listed({Value((-3.1)), Value(3.0)}), listed({Value(1.9), Value(3.0)}), listed({Value(1.9), Value(2.2)}), listed({Value(2.8), Value(1.5)}), listed({Value(3.0), Value(0.5)})}), listed({Value(216.0), Value(218.0), Value(214.0)})}; invoke(t152424, NM(487), SITE(92197), t152425, uint32_t(2)); }); });
for (Walk t152426(listed({Value((-2.0)), Value(1.9)})); t152426.next();) { Value a2_65723 = t152426.now();
(void)({ const Value t152427 = P15_65722; ({ const Value t152428[] = {a2_65723, Value(0.42), Value(0.4), listed({Value(40.0), Value(42.0), Value(44.0)})}; invoke(t152427, NM(349), SITE(92198), t152428, uint32_t(4)); }); });
}
(void)({ const Value t152429 = P15_65722; ({ const Value t152430[] = {Value((-2.6)), Value(1.4), Value(3.6), Value(1.2), ({ const Value t152431 = K2_65719; ({ const Value t152432[] = {({ const Value t152433 = K2_65719; ({ const Value t152434[] = {({ const Value t152435 = get(K2_65719, NM(207), SITE(92199)); ({ const Value t152436[] = {listed({Value(80.0), Value(92.0), Value(100.0)})}; invoke(t152435, NM(193), SITE(92200), t152436, uint32_t(1)); }); }), G.WARM3_1031, Value((0.8 * num(({ const Value t152437 = get(K2_65719, NM(207), SITE(92201)); ({ const Value t152438[] = {({ const Value t152439 = T6_65721; ({ const Value t152440[] = {Value(2.0)}; invoke(t152439, NM(61), SITE(92202), t152440, uint32_t(1)); }); }), Value(2.0), Value((-2.0)), Value(0.6)}; invoke(t152437, NM(220), SITE(92203), t152438, uint32_t(4)); }); }))))}; invoke(t152433, NM(480), SITE(92204), t152434, uint32_t(3)); }); })}; invoke(t152431, NM(479), SITE(92205), t152432, uint32_t(1)); }); })}; invoke(t152429, NM(488), SITE(92206), t152430, uint32_t(5)); }); });
(void)({ const Value t152441[] = {P15_65722, K2_65719, Value((-2.6)), Value(1.4), Value(3.6), Value(1.1), get(q2_65720, NM(532), SITE(92207))}; call(G.inside4_1394, undefined, t152441, uint32_t(7)); });
(void)({ const Value t152442[] = {P15_65722, Value((-2.6)), Value(2.5), Value(3.6), Value(0.3), Value(0.6), Value(8.0), listed({Value(60.0), Value(104.0), Value(150.0)}), listed({Value(232.0), Value(232.0), Value(226.0)})}; call(G.stripes3_1390, undefined, t152442, uint32_t(9)); });
(void)({ const Value t152443 = P15_65722; ({ const Value t152444[] = {Value((-2.7)), Value(1.2), Value(3.8), Value(0.14), listed({Value(170.0), Value(170.0), Value(164.0)})}; invoke(t152443, NM(488), SITE(92208), t152444, uint32_t(5)); }); });
(void)({ const Value t152445 = P15_65722; ({ const Value t152446[] = {Value((-2.7)), Value(3.1), Value(4.0), Value(0.75), listed({Value(40.0), Value(84.0), Value(130.0)})}; invoke(t152445, NM(488), SITE(92209), t152446, uint32_t(5)); }); });
(void)({ const Value t152447 = P15_65722; ({ const Value t152448[] = {TX(11746), Value((-0.7)), Value(3.28), Value(0.5), listed({Value(240.0), Value(238.0), Value(228.0)})}; invoke(t152447, NM(39), SITE(92210), t152448, uint32_t(5)); }); });
if ((less(get(get(K2_65719, NM(207), SITE(92211)), NM(577), SITE(92212)), Value((-8.0)), 1) && less(get(get(K2_65719, NM(504), SITE(92213)), NM(542), SITE(92214)), Value(0.4), 0))) {
{ double e_65724 = 0.0;
for (; (e_65724 < 4.0); (e_65724 = (e_65724 + 1.0))) {
(void)({ const Value t152450[] = {K2_65719, q2_65720, Value(((-2.0) + (e_65724 * 1.2))), made(SHAPE(277), {Value((truthy(double(i32(e_65724) & i32(1.0))) ? 1.0 : (-1.0))), ((e_65724 > 1.0) ? TX(1078) : ({ 0.0; undefined; }))}), Value(e_65724)}; call(G.one4_1388, undefined, t152450, uint32_t(5)); });
} }
}
return undefined;
}
// wheelmonument 46850
Value w10129(const Call& c) { Globals& G = *now_; (void)c;     Value K2_65967 = c[0]; Value q2_65968 = c[1]; Value T6_65969 = c[2]; 
Value P15_65970 = f419(K2_65967, T6_65969, undefined); double R6_65971 = 4.6; Value q1_65972 = listed({Value(176.0), Value(84.0), Value(56.0)});
(void)({ const Value t153115 = T6_65969; ({ const Value t153116[] = {get(T6_65969, NM(7), SITE(92635)), get(T6_65969, NM(8), SITE(92636)), Value(4.0)}; invoke(t153115, NM(239), SITE(92637), t153116, uint32_t(3)); }); });
(void)({ const Value t153117 = P15_65970; ({ const Value t153118[] = {Value((-3.0)), Value(0.0), Value(6.0), Value(0.8), listed({Value(150.0), Value(148.0), Value(142.0)})}; invoke(t153117, NM(488), SITE(92638), t153118, uint32_t(5)); }); });
(void)({ const Value t153119 = P15_65970; ({ const Value t153120[] = {Value(0.0), Value((R6_65971 + 0.7)), Value(R6_65971), null}; invoke(t153119, NM(349), SITE(92639), t153120, uint32_t(4)); }); });
(void)({ const Value t153121 = P15_65970; ({ const Value t153122[] = {Value(0.0), Value((R6_65971 + 0.7)), Value((R6_65971 * 0.86)), null}; invoke(t153121, NM(349), SITE(92640), t153122, uint32_t(4)); }); });
(void)({ const Value t153123 = P15_65970; ({ const Value t153124[] = {Value(0.0), Value((R6_65971 + 0.7)), Value(0.8), q1_65972}; invoke(t153123, NM(349), SITE(92641), t153124, uint32_t(4)); }); });
(void)({ const Value t153125 = P15_65970; ({ const Value t153126[] = {({ const Value t153127 = global(NM(122), SITE(92642)); ({ const Value t153128[] = {made(SHAPE(6), {Value(5.0)}), Value(function(w10130, "", 2, {Value(R6_65971)}, 2))}; invoke(t153127, NM(123), SITE(92643), t153128, uint32_t(2)); }); }), q1_65972, Value(Jmax(1.4, (0.2 * num(get(T6_65969, NM(302), SITE(92644))))))}; invoke(t153125, NM(210), SITE(92645), t153126, uint32_t(3)); }); });
{ double e_65976 = 0.0;
for (; (e_65976 < 10.0); (e_65976 = (e_65976 + 1.0))) {
{
double u_65977 = ((({ double t153130 = e_65976; (t153130 * G.TAU7_1029); }) / 10.0) + 0.3);
(void)({ const Value t153131 = P15_65970; ({ const Value t153132[] = {listed({listed({Value((std::cos(u_65977) * R6_65971)), Value(((R6_65971 + 0.7) + (std::sin(u_65977) * R6_65971)))}), listed({Value((std::cos(u_65977) * (R6_65971 + 1.1))), Value(((R6_65971 + 0.7) + (std::sin(u_65977) * (R6_65971 + 1.1))))}), listed({Value((std::cos((u_65977 + 0.22)) * (R6_65971 + 1.0))), Value(((R6_65971 + 0.7) + (std::sin((u_65977 + 0.22)) * (R6_65971 + 1.0))))}), listed({Value((std::cos((u_65977 + 0.24)) * R6_65971)), Value(((R6_65971 + 0.7) + (std::sin((u_65977 + 0.24)) * R6_65971)))})}), q1_65972}; invoke(t153131, NM(487), SITE(92646), t153132, uint32_t(2)); }); });
}
} }
if (truthy(({ const Value t153136 = ({ const Value t153133[] = {K2_65967}; call(G.out_1386, undefined, t153133, uint32_t(1)); }); !truthy(t153136) ? t153136 : Value(less(({ const Value t153134 = T6_65969; ({ const Value t153135[] = {Value(2.0)}; invoke(t153134, NM(61), SITE(92647), t153135, uint32_t(1)); }); }), Value(0.6), 0)); }))) {
{
(void)({ const Value t153137[] = {K2_65967, q2_65968, Value(6.0), made(SHAPE(277), {Value((-1.0)), TX(1079)})}; call(G.one4_1388, undefined, t153137, uint32_t(4)); });
(void)({ const Value t153138 = K2_65967; ({ const Value t153139[] = {Value((num(get(q2_65968, NM(103), SITE(92648))) - 2.4)), get(q2_65968, NM(522), SITE(92649)), ({ const Value t153140[] = {K2_65967, add(get(q2_65968, NM(532), SITE(92650)), Value(2.0)), made(SHAPE(636), {TX(1417)})}; call(G.kids_1040, undefined, t153140, uint32_t(3)); })}; invoke(t153138, NM(579), SITE(92651), t153139, uint32_t(3)); }); });
}
}
return undefined;
}
// h4 48951
Value f10247(double e_66443, double i_66444, Value w_66440, Value side8_66438, Value town2_66439, Value n3_66437) { Globals& G = *now_; if (missing(i_66444)) i_66444 = 0.0; 
return ({ const Value t154159[] = {get(w_66440, NM(516), SITE(93310)), Value(({ double t154160 = ((1300.0 + e_66443) + (less(side8_66438, Value(0.0), 1) ? 40.0 : 0.0)); (t154160 + (truthy(town2_66439) ? 80.0 : 0.0)); })), n3_66437, Value(i_66444)}; call(G.hash_268, undefined, t154159, uint32_t(4)); });
}
// bay 48980
Value w10253(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_66470 = c[0]; Value side8_66471 = c[1]; 
for (Walk t154179(({ const Value t154180 = self; ({ const Value t154181[] = {s2_66470, add(s2_66470, Value(0.01)), side8_66471}; invoke(t154180, NM(1562), SITE(93319), t154181, uint32_t(3)); }); })); t154179.next();) { Value q2_66472 = t154179.now();
if (!truthy(get(q2_66472, NM(462), SITE(93320)))) {
return Value(({ Value t154187 = get(G.BAY2_1500, NM(62), SITE(93321)); (num(t154187) * ({ Value t154186 = ({ const Value t154182[] = {s2_66470, get(q2_66472, NM(60), SITE(93322)), ({ Value t154183 = get(q2_66472, NM(60), SITE(93323)); add(t154183, get(G.BAY2_1500, NM(563), SITE(93324))); })}; call(G.ease_267, undefined, t154182, uint32_t(3)); }); Jmin(num(t154186), (1.0 - num(({ const Value t154184[] = {s2_66470, Value(({ Value t154185 = get(q2_66472, NM(129), SITE(93325)); (num(t154185) - num(get(G.BAY2_1500, NM(563), SITE(93326)))); })), get(q2_66472, NM(129), SITE(93327))}; call(G.ease_267, undefined, t154184, uint32_t(3)); })))); })); }));
}
}
return Value(0.0);
}
// function 49047
Value w10266(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[4];  const double e_66516 = num(c.fn->held_()[0]); const Value F6_66515 = c.fn->held_()[1]; const Value X_66513 = c.fn->held_()[2]; const Value w_66514 = c.fn->held_()[3];   
return Value((45.0 + Jmax(0.0, Jmin(e_66516, num(({ const Value t154281[] = {Value(e_66516), Value((num(add(F6_66515, Value(3.2))) - 45.0)), ({ const Value t154282[] = {Value(std::fabs(({ Value t154287 = ({ const Value t154283 = get(self, NM(104), SITE(93406)); ({ const Value t154284[] = {X_66513, Value(53.0)}; invoke(t154283, NM(81), SITE(93407), t154284, uint32_t(2)); }); }); (num(t154287) - num(({ const Value t154285 = w_66514; ({ const Value t154286[] = {X_66513}; invoke(t154285, NM(42), SITE(93408), t154286, uint32_t(1)); }); }))); }))), Value(1.2), Value(2.6)}; call(G.ease_267, undefined, t154282, uint32_t(3)); })}; call(G.mix3_265, undefined, t154281, uint32_t(3)); }))))));
}
// function 49627
Value w10308(const Call& c) { (void)c;   const double a2_66757 = num(c.fn->held_()[0]); const double b_66758 = num(c.fn->held_()[1]);  Value s2_66760 = c[0]; 
return Value((less(s2_66760, Value((a2_66757 - 14.0)), 1) && less(s2_66760, Value((b_66758 + 14.0)), 0)));
}
// function 50610
Value w10398(const Call& c) { (void)c;     Value q2_67194 = c[0]; Value i_67195 = c[1]; 
return listed({get(q2_67194, NM(817), SITE(94124)), get(q2_67194, NM(522), SITE(94125)), add(i_67195, Value(2.0))});
}
// function 51648
Value w10471(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_67404 = c.fn->held_()[0];  Value o_67409 = c[0]; 
return Value(((((((num(get(o_67409, NM(103), SITE(94575))) - num(s2_67404)) < 130.0) && ((num(get(o_67409, NM(103), SITE(94576))) - num(s2_67404)) > (-70.0))) && !truthy(({ const Value t155959 = G.SILENT_1704; ({ const Value t155960[] = {get(o_67409, NM(152), SITE(94577))}; invoke(t155959, NM(84), SITE(94578), t155960, uint32_t(1)); }); }))) && !truthy(get(o_67409, NM(757), SITE(94579)))) && !truthy(get(o_67409, NM(838), SITE(94580)))));
}
// function 51959
Value w10494(const Call& c) { (void)c;   const Value art2_67464 = c.fn->held_()[0];  Value e_67466 = c[0]; 
return ({ const bool t156105 = less(element(e_67466, 1.0), Value(0.0), 1); !t156105 ? Value(t156105) : ({ const bool t156104 = (!equal(Value(kindOf(element(e_67466, 0.0))), TX(1963)) || !truthy(art2_67464)); t156104 ? Value(t156104) : element(art2_67464, element(e_67466, 0.0)); }); });
}
// function 52864
Value w10600(const Call& c) { (void)c;   const Value o_67944 = c.fn->held_()[0]; const Value v_67939 = c.fn->held_()[1];  Value q2_67949 = c[0]; 
return Value((((((!equal(q2_67949, o_67944) && less(get(q2_67949, NM(370), SITE(96032)), Value(0.0), 1)) && !truthy(get(q2_67949, NM(757), SITE(96033)))) && ({ Value t157363 = get(q2_67949, NM(296), SITE(96034)); less(t157363, Value((num(v_67939) - 2.5)), 0); })) && (std::fabs(({ Value t157364 = get(q2_67949, NM(103), SITE(96035)); (num(t157364) - num(get(o_67944, NM(103), SITE(96036)))); })) < 14.0)) && (std::fabs(({ Value t157365 = get(q2_67949, NM(81), SITE(96037)); (num(t157365) - num(get(o_67944, NM(81), SITE(96038)))); })) > 0.6)));
}
// ridden 53331
Value w10638(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_68141 = c[0]; Value d_68142 = c[1]; Value dz_68143 = c[2]; Value a2_68144 = c[3]; 
double m3_68145 = (num(dz_68143) * num(get(o_68141, NM(370), SITE(96529))));
return ((std::fabs(m3_68145) < 0.02) ? Value(0.0) : add(f871(f870(o_68141, m3_68145, a2_68144, ({ Value t157844 = ({ const Value t157841 = self; ({ const Value t157842[] = {o_68141}; invoke(t157841, NM(1723), SITE(96530), t157842, uint32_t(1)); }); }); Jmin(num(t157844), num(({ const Value t157843[] = {o_68141}; call(G.slide_1809, undefined, t157843, uint32_t(1)); }))); })), d_68142, m3_68145), Value(0.06)));
}
// ours 54644
Value w10742(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_68845 = c[0]; Value v_68846 = c[1]; Value on14_68847 = c[2]; 
Value T6_68848 = get(self, NM(807), SITE(98479));
(void)({ const bool t159763 = false; set(self, NM(1771), Value(t159763), SITE(98480)); t159763; });
if (truthy(get(self, NM(425), SITE(98481)))) {
{
Value c3_68851 = get(self, NM(425), SITE(98482)); Value e_68852 = ({ const Value t159764 = self; ({ const Value t159765[] = {c3_68851, Value(1.0)}; invoke(t159764, NM(1294), SITE(98483), t159765, uint32_t(2)); }); });
if (truthy(({ const bool t159770 = (!truthy(on14_68847) || !truthy(({ const Value t159766 = get(T6_68848, NM(117), SITE(98484)); ({ const Value t159767[] = {c3_68851}; invoke(t159766, NM(443), SITE(98485), t159767, uint32_t(1)); }); }))); t159770 ? Value(t159770) : ({ const Value t159768 = self; ({ const Value t159769[] = {T6_68848, e_68852, Value((2.5 + (num(get(e_68852, NM(296), SITE(98486))) * 0.4)))}; invoke(t159768, NM(3036), SITE(98487), t159769, uint32_t(3)); }); }); }))) {
(void)({ const Value t159771 = null; set(self, NM(425), t159771, SITE(98488)); t159771; });
} else {
if (truthy(({ const Value t159772 = self; ({ const Value t159773[] = {T6_68848, c3_68851}; invoke(t159772, NM(2200), SITE(98489), t159773, uint32_t(2)); }); }))) {
{
(void)({ const Value t159774 = null; set(self, NM(425), t159774, SITE(98490)); t159774; });
({ const Value t159775 = get(self, NM(1973), SITE(98491)); const Value t159777 = get(t159775, NM(2162), SITE(98492)); const double t159778 = (num(t159777) + 1.0); set(t159775, NM(2162), Value(t159778), SITE(98493)); t159778; });
}
} else {
return ({ const Value t159779 = self; ({ const Value t159780[] = {T6_68848, c3_68851}; invoke(t159779, NM(271), SITE(98494), t159780, uint32_t(2)); }); });
}
}
}
}
if ((!truthy(on14_68847) || less(v_68846, Value(0.5), 0))) {
return null;
}
Value c2_68849 = null; double d_68850 = 0.0;
for (Walk t159781(get(T6_68848, NM(117), SITE(98495))); t159781.next();) { Value o_68853 = t159781.now();
if (truthy(({ const Value t159788 = ({ const Value t159785 = ({ const Value t159784 = ({ const Value t159783 = ({ const Value t159782[] = {o_68853}; call(G.slow_1823, undefined, t159782, uint32_t(1)); }); !truthy(t159783) ? t159783 : Value(less(get(o_68853, NM(370), SITE(98496)), Value(0.0), 1)); }); !truthy(t159784) ? t159784 : Value(!truthy(get(o_68853, NM(757), SITE(98497)))); }); !truthy(t159785) ? t159785 : Value(less(get(o_68853, NM(103), SITE(98498)), s2_68845, 1)); }); !truthy(t159788) ? t159788 : Value(less(({ const Value t159786 = self; ({ const Value t159787[] = {o_68853}; invoke(t159786, NM(81), SITE(98499), t159787, uint32_t(1)); }); }), Value((-0.9)), 1)); }))) {
{
double g_68854 = ({ double t159790 = (num(get(o_68853, NM(103), SITE(98500))) - num(s2_68845)); (t159790 - (num(({ Value t159789 = get(o_68853, NM(85), SITE(98501)); add(t159789, get(T6_68848, NM(85), SITE(98502))); })) / 2.0)); });
if (((((g_68854 > (-0.5)) && (g_68854 < 90.0)) && ({ Value t159791 = add(v_68846, Value(6.0)); less(t159791, get(o_68853, NM(296), SITE(98503)), 1); })) && (!truthy(c2_68849) || (g_68854 < d_68850)))) {
{
(void)(c2_68849 = o_68853);
(void)(d_68850 = g_68854);
}
}
}
}
}
if (!truthy(c2_68849)) {
return null;
}
if (truthy(({ const bool t159796 = ({ double t159793 = d_68850; (t159793 < ({ double t159792 = (9.0 + (Jmax(0.0, (num(v_68846) - num(get(c2_68849, NM(296), SITE(98504))))) * 4.5)); Jmax(t159792, (5.0 + (num(v_68846) * 1.8))); })); }); !t159796 ? Value(t159796) : ({ const Value t159794 = self; ({ const Value t159795[] = {T6_68848, c2_68849, Value(d_68850), Value(1.2), Value(Jmax(num(v_68846), (num(on14_68847) / 3.6)))}; invoke(t159794, NM(1314), SITE(98505), t159795, uint32_t(5)); }); }); }))) {
{
(void)({ const Value t159797 = c2_68849; set(self, NM(425), t159797, SITE(98506)); t159797; });
({ const Value t159798 = get(self, NM(1973), SITE(98507)); const Value t159800 = get(t159798, NM(3077), SITE(98508)); const double t159801 = (num(t159800) + 1.0); set(t159798, NM(3077), Value(t159801), SITE(98509)); t159801; });
return ({ const Value t159802 = self; ({ const Value t159803[] = {T6_68848, c2_68849}; invoke(t159802, NM(271), SITE(98510), t159803, uint32_t(2)); }); });
}
}
(void)({ const bool t159804 = true; set(self, NM(1771), Value(t159804), SITE(98511)); t159804; });
return null;
}
// walls 55337
Value w10803(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_69120 = c[0]; Value v_69121 = c[1]; Value t160708 = c[2]; if (t160708.undef()) t160708 = ({ const Value t160709 = get(self, NM(4), SITE(99450)); ({ const Value t160710[] = {s2_69120}; invoke(t160709, NM(661), SITE(99451), t160710, uint32_t(1)); }); }); Value q2_69122 = t160708; 
Value W9_69123 = get(self, NM(762), SITE(99452)); double d_69124 = (less(v_69121, Value(0.0), 0) ? (-1.0) : 1.0); double l_69125 = (num(get(self, NM(85), SITE(99453))) / 2.0); double ahead3_69126 = ((l_69125 + 8.0) + (std::fabs(num(v_69121)) * 1.2));
bool near14_69127 = false;
{ double x_69131 = ((-l_69125) - 2.0);
for (; ((x_69131 <= ahead3_69126) && !near14_69127); (void)(x_69131 = (x_69131 + 10.0))) {
(void)(near14_69127 = !!truthy(get(({ const Value t160712 = W9_69123; ({ const Value t160713[] = {add(s2_69120, Value((d_69124 * x_69131)))}; invoke(t160712, NM(81), SITE(99454), t160713, uint32_t(1)); }); }), NM(695), SITE(99455))));
} }
if (!near14_69127) {
return null;
}
if (truthy(({ const Value t160714 = get(get(self, NM(1520), SITE(99456)), NM(3030), SITE(99457)); truthy(t160714) ? t160714 : get(get(self, NM(1520), SITE(99458)), NM(2655), SITE(99459)); }))) {
return null;
}
Value a2_69128 = ({ const Value t160715[] = {q2_69122}; call(G.nearOf_298, undefined, t160715, uint32_t(1)); }); Value b_69129 = ({ const Value t160716[] = {q2_69122}; call(G.farOf_299, undefined, t160716, uint32_t(1)); });
for (Walk t160717(listed({Value(12.0), Value(28.0), Value(std::fabs(num(v_69121))), Value((std::fabs(num(v_69121)) * 2.2))})); t160717.next();) { Value x_69132 = t160717.now();
{
Value p_69133 = ({ const Value t160718 = get(self, NM(4), SITE(99460)); ({ const Value t160719[] = {add(s2_69120, Value((d_69124 * num(x_69132))))}; invoke(t160718, NM(661), SITE(99461), t160719, uint32_t(1)); }); });
(void)(a2_69128 = Value(({ Value t160721 = a2_69128; Jmax(num(t160721), num(({ const Value t160720[] = {p_69133}; call(G.nearOf_298, undefined, t160720, uint32_t(1)); }))); })));
(void)(b_69129 = Value(({ Value t160723 = b_69129; Jmin(num(t160723), num(({ const Value t160722[] = {p_69133}; call(G.farOf_299, undefined, t160722, uint32_t(1)); }))); })));
}
}
Value h4_69130 = add(({ const Value t160724[] = {self}; call(G.halfOf_1802, undefined, t160724, uint32_t(1)); }), Value(0.08));
return listed({Value(Jmin(0.0, ((-((30.0 - num(a2_69128)) - num(h4_69130))) / 2.4))), Value(Jmax(0.0, num(({ const Value t160725 = get(self, NM(1520), SITE(99462)); ({ const Value t160726[] = {Value((((num(b_69129) - 30.0) - num(h4_69130)) / 3.7)), q2_69122}; invoke(t160725, NM(143), SITE(99463), t160726, uint32_t(2)); }); }))))});
}
// around 55433
Value w10815(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_69174 = c[0]; Value A3_69175 = c[1]; Value a2_69176 = c[2]; Value gap3_69177 = c[3]; Value m3_69178 = c[4]; Value stands5_69179 = c[5]; 
Value was_69180 = get(o_69174, NM(3089), SITE(99573));
(void)({ const double t160818 = 0.0; set(o_69174, NM(3089), Value(t160818), SITE(99574)); t160818; });
if (truthy(({ const bool t160819 = !truthy(m3_69178); t160819 ? Value(t160819) : get(o_69174, NM(3009), SITE(99575)); }))) {
return ({ const Value t160820 = get(self, NM(3036), SITE(99576)); ({ const Value t160821[] = {o_69174, a2_69176, gap3_69177, A3_69175, was_69180}; invoke(t160820, NM(2027), SITE(99577), t160821, uint32_t(5)); }); });
}
if (truthy(({ const Value t160828 = ({ const Value t160826 = ({ const Value t160824 = ({ const bool t160823 = (((((!truthy(stands5_69179) || less(get(o_69174, NM(370), SITE(99578)), Value(0.0), 0)) || less(get(o_69174, NM(296), SITE(99579)), Value(2.4), 1)) || less(gap3_69177, Value(9.0), 1)) || !((({ Value t160822 = get(o_69174, NM(428), SITE(99580)); (num(t160822) - num(get(o_69174, NM(81), SITE(99581)))); }) > 0.1) || less(get(o_69174, NM(81), SITE(99582)), Value(0.4), 1))) || !equal(get(A3_69175, NM(425), SITE(99583)), self)); t160823 ? Value(t160823) : get(o_69174, NM(1579), SITE(99584)); }); truthy(t160824) ? t160824 : get(o_69174, NM(1144), SITE(99585)); }); truthy(t160826) ? t160826 : Value(({ Value t160825 = get(o_69174, NM(2707), SITE(99586)); !equal(t160825, ({ 0.0; undefined; })); })); }); truthy(t160828) ? t160828 : Value(({ Value t160827 = get(o_69174, NM(568), SITE(99587)); less(t160827, get(self, NM(507), SITE(99588)), 1); })); }))) {
return a2_69176;
}
Value miss_69182 = ({ const Value t160829 = self; ({ const Value t160830[] = {o_69174}; invoke(t160829, NM(2467), SITE(99589), t160830, uint32_t(1)); }); }); Value to2_69183 = (truthy(m3_69178) ? get(o_69174, NM(428), SITE(99590)) : Value(1.0)); bool room9_69184 = ({ Value t160831 = get(A3_69175, NM(158), SITE(99591)); less(t160831, Value((2.0 + (3.0 * num(get(A3_69175, NM(3096), SITE(99592)))))), 1); }); Value near14_69185 = Value(function(w10817, "near14", 3, {o_69174, self}, 2));
if (less(miss_69182, Value(0.03), 0)) {
return (truthy(({ const Value t160832 = get(self, NM(117), SITE(99593)); ({ const Value t160833[] = {Value(function(w10819, "", 1, {o_69174, near14_69185}, 2))}; invoke(t160832, NM(73), SITE(99594), t160833, uint32_t(1)); }); })) ? a2_69176 : Value(f10816(o_69174, a2_69176)));
}
if (truthy(({ const bool t160839 = (!truthy(m3_69178) && ({ Value t160834 = get(o_69174, NM(81), SITE(99595)); less(t160834, Value(G.OUT__1863), 0); })); !t160839 ? Value(t160839) : ({ const Value t160835 = self; ({ const Value t160836[] = {o_69174, ({ const Value t160837 = self; ({ const Value t160838[] = {o_69174, gap3_69177, miss_69182}; invoke(t160837, NM(3102), SITE(99596), t160838, uint32_t(3)); }); })}; invoke(t160835, NM(2200), SITE(99597), t160836, uint32_t(2)); }); }); }))) {
{
(void)({ const double t160840 = 0.0; set(o_69174, NM(3098), Value(t160840), SITE(99598)); t160840; });
return Value(Jmin(num(a2_69176), (less(get(o_69174, NM(296), SITE(99599)), Value(0.1), 1) ? (-2.5) : 0.0)));
}
}
if (truthy(({ const bool t160843 = less(gap3_69177, Value((-0.2)), 0); t160843 ? Value(t160843) : ({ const Value t160841 = get(self, NM(117), SITE(99600)); ({ const Value t160842[] = {Value(function(w10820, "", 1, {near14_69185, to2_69183, o_69174}, 2))}; invoke(t160841, NM(73), SITE(99601), t160842, uint32_t(1)); }); }); }))) {
return a2_69176;
}
double need3_69187 = (0.9 + (num(miss_69182) / (G.LOCK2_1864 * 0.8)));
if ((room9_69184 && (equal(was_69180, Value(2.0)) ? less(gap3_69177, Value((need3_69187 + 0.3)), 0) : ((less(get(o_69174, NM(296), SITE(99602)), Value(0.1), 0) && less(gap3_69177, Value(need3_69187), 0)) && (!equal(was_69180, Value(1.0)) || less(gap3_69177, Value(0.8), 0)))))) {
{
(void)({ const double t160844 = 2.0; set(o_69174, NM(3089), Value(t160844), SITE(99603)); t160844; });
return Value(Jmin(num(a2_69176), 0.0));
}
}
return (less(gap3_69177, Value(0.65), 1) ? Value(f10816(o_69174, a2_69176)) : a2_69176);
}
// pick3 56916
Value w10869(const Call& c) { Globals& G = *now_; (void)c;     Value l_69612 = c[0]; Value u_69613 = c[1]; 
return element(l_69612, ({ const Value t162427[] = {Value((num(lengthOf(l_69612, SITE(101647))) - 1.0)), Value(double(i32((num(u_69613) * num(lengthOf(l_69612, SITE(101648))))) | i32(0.0)))}; call(G.min3_1912, undefined, t162427, uint32_t(2)); }));
}
// lotus 57510
Value w11026(const Call& c) { Globals& G = *now_; (void)c;     Value t_70231 = c[0]; 
return made(SHAPE(1716), {Value(0.13), Value(0.0), listed({Value(0.32), Value((-0.4))}), listed({Value(0.24), Value((-0.4))}), listed({listed({Value(0.18), Value(0.04)}), listed({Value(0.3), Value(0.04)})}), Value((0.02 * num(({ const Value t163544[] = {t_70231}; call(G.sin4_1932, undefined, t163544, uint32_t(1)); }))))});
}
// harp 57544
Value w11042(const Call& c) { Globals& G = *now_; (void)c;     Value t_70253 = c[0]; 
return made(SHAPE(1726), {listed({Value(0.16), Value(0.12)}), listed({Value(0.14), Value(0.1)}), Value((0.1 * num(({ const Value t163592[] = {Value((num(t_70253) * 5.0))}; call(G.sin4_1932, undefined, t163592, uint32_t(1)); })))), Value((0.03 * num(({ const Value t163593[] = {Value((num(t_70253) * 2.5))}; call(G.sin4_1932, undefined, t163593, uint32_t(1)); }))))});
}
// cheer 57551
Value w11046(const Call& c) { Globals& G = *now_; (void)c;     Value t_70258 = c[0]; 
return made(SHAPE(1727), {listed({Value(0.14), Value((0.5 + (0.04 * num(({ const Value t163605[] = {Value((num(t_70258) * 12.0))}; call(G.sin4_1932, undefined, t163605, uint32_t(1)); })))))}), listed({Value((-0.1)), Value(0.5)}), Value((0.1 * num(({ const Value t163606[] = {({ const Value t163607[] = {Value((num(t_70258) * 7.0))}; call(G.sin4_1932, undefined, t163607, uint32_t(1)); })}; call(G.abs3_1934, undefined, t163606, uint32_t(1)); }))))});
}
// tree 57599
Value w11082(const Call& c) { Globals& G = *now_; (void)c;     Value t_70294 = c[0]; 
return made(SHAPE(1737), {listed({Value(0.05), Value(0.54)}), listed({Value((-0.02)), Value(0.54)}), listed({listed({Value(0.03), Value(0.45)}), listed({Value(0.0), Value(0.0)})}), Value(1.0), Value((0.02 * num(({ const Value t163653[] = {Value((num(t_70294) * 1.7))}; call(G.sin4_1932, undefined, t163653, uint32_t(1)); }))))});
}
// function 63269
Value w11301(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[2];  const Value lane3_71144 = c.fn->held_()[0]; const Value row9_71149 = c.fn->held_()[1];  Value g_71158 = c[0]; 
return listed({(less(get(g_71158, NM(174), SITE(103491)), Value(0.0), 0) ? get(g_71158, NM(1132), SITE(103489)) : get(g_71158, NM(103), SITE(103490))), get(g_71158, NM(85), SITE(103492)), (truthy(({ const bool t166022 = less(get(g_71158, NM(174), SITE(103494)), Value(0.0), 0); !t166022 ? Value(t166022) : ({ const Value t166021 = ({ const Value t166018 = ({ const Value t166016 = ({ const Value t166014 = get(self, NM(1077), SITE(103495)); !truthy(t166014) ? t166014 : Value(equal(lane3_71144, row9_71149)); }); !truthy(t166016) ? t166016 : Value(({ Value t166015 = get(get(self, NM(1077), SITE(103496)), NM(103), SITE(103497)); less(t166015, get(g_71158, NM(103), SITE(103498)), 1); })); }); !truthy(t166018) ? t166018 : Value(({ Value t166017 = get(get(self, NM(1077), SITE(103499)), NM(103), SITE(103500)); less(t166017, get(g_71158, NM(1132), SITE(103501)), 0); })); }); truthy(t166021) ? t166021 : ({ const Value t166019 = get(self, NM(117), SITE(103502)); ({ const Value t166020[] = {Value(function(w11302, "", 1, {g_71158, lane3_71144}, 2))}; invoke(t166019, NM(73), SITE(103503), t166020, uint32_t(1)); }); }); }); })) ? ({ const Value t166013[] = {get(g_71158, NM(85), SITE(103493))}; call(G.into_1768, undefined, t166013, uint32_t(1)); }) : Value(0.0))});
}
// past 63399
bool f11318(Value q2_71248, Value hit3_71219, Value g_71198) { 
return (!truthy(get(q2_71248, NM(860), SITE(103993))) || ({ Value t166467 = get(q2_71248, NM(710), SITE(103994)); less(t166467, Value(({ double t166466 = ({ double t166465 = (truthy(hit3_71219) ? ({ Value t166464 = ({ Value t166463 = get(get(hit3_71219, NM(488), SITE(103995)), NM(7), SITE(103996)); add(t166463, get(get(hit3_71219, NM(488), SITE(103997)), NM(60), SITE(103998))); }); (num(t166464) - num(get(g_71198, NM(103), SITE(103999)))); }) : 5.0); (t166465 + (num(get(g_71198, NM(85), SITE(104000))) / 2.0)); }); (t166466 + (truthy(get(get(q2_71248, NM(860), SITE(104001)), NM(568), SITE(104002))) ? 4.0 : 1.0)); })), 1); }));
}
// function 68104
static Sleeper g11412(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_71525 = c[0]; 
Value a2_71526 = ({ const Value t167456 = S44_71525; ({ const Value t167457[] = {TX(1135)}; invoke(t167456, NM(1138), SITE(104770), t167457, uint32_t(1)); }); }); Value x_71527 = get(S44_71525, NM(7), SITE(104771));
(void)({ const Value t167458 = TX(636); set(a2_71526, NM(84), t167458, SITE(104772)); t167458; });
(void)({ const Value t167459 = TX(1187); set(a2_71526, NM(698), t167459, SITE(104773)); t167459; });
(void)(co_await Each{({ const Value t167460 = a2_71526; ({ const Value t167461[] = {x_71527, get(S44_71525, NM(522), SITE(104774))}; invoke(t167460, NM(1136), SITE(104775), t167461, uint32_t(2)); }); })});
{ double i_71528 = 0.0;
for (; ({ double t167465 = i_71528; less(Value(t167465), ({ const Value t167463 = S44_71525; ({ const Value t167464[] = {Value(3.0), Value(8.0)}; invoke(t167463, NM(126), SITE(104776), t167464, uint32_t(2)); }); }), 0); }); (i_71528 = (i_71528 + 1.0))) {
{
(void)({ const bool t167466 = true; set(a2_71526, NM(400), Value(t167466), SITE(104777)); t167466; });
(void)(co_await Each{({ const Value t167467 = a2_71526; ({ const Value t167468[] = {add(x_71527, ({ const Value t167469 = S44_71525; ({ const Value t167470[] = {Value((-1.8)), Value(1.8)}; invoke(t167469, NM(126), SITE(104778), t167470, uint32_t(2)); }); })), get(S44_71525, NM(522), SITE(104779)), made(SHAPE(293), {Value(0.7), Value(true)})}; invoke(t167467, NM(1136), SITE(104780), t167468, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t167471 = a2_71526; ({ const Value t167472[] = {({ const Value t167473 = S44_71525; ({ const Value t167474[] = {TX(1187), TX(1187), TX(635)}; invoke(t167473, NM(1137), SITE(104781), t167474, uint32_t(3)); }); }), ({ const Value t167475 = S44_71525; ({ const Value t167476[] = {Value(2.0), Value(6.0)}; invoke(t167475, NM(126), SITE(104782), t167476, uint32_t(2)); }); })}; invoke(t167471, NM(1140), SITE(104783), t167472, uint32_t(2)); }); })});
if (truthy(({ const Value t167477 = S44_71525; ({ const Value t167478[] = {Value(0.15)}; invoke(t167477, NM(124), SITE(104784), t167478, uint32_t(1)); }); }))) {
{
(void)({ const Value t167479 = a2_71526; ({ const Value t167480[] = {(truthy(get(a2_71526, NM(582), SITE(104785))) ? TX(1492) : TX(1184)), Value((-20.0))}; invoke(t167479, NM(1182), SITE(104786), t167480, uint32_t(2)); }); });
}
}
}
} }
if (truthy(({ const Value t167481 = S44_71525; ({ const Value t167482[] = {Value(0.3)}; invoke(t167481, NM(124), SITE(104787), t167482, uint32_t(1)); }); }))) {
{
(void)(co_await Each{({ const Value t167483 = a2_71526; ({ const Value t167484[] = {TX(1383), Value(4.0)}; invoke(t167483, NM(1140), SITE(104788), t167484, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t167485 = a2_71526; ({ const Value t167486[] = {TX(1386), Value(2.0)}; invoke(t167485, NM(1140), SITE(104789), t167486, uint32_t(2)); }); })});
}
}
(void)({ const Value t167487 = ({ 0.0; undefined; }); set(a2_71526, NM(84), t167487, SITE(104790)); t167487; });
(void)({ const double t167488 = 0.0; set(a2_71526, NM(698), Value(t167488), SITE(104791)); t167488; });
(void)(co_await Each{({ const Value t167489 = a2_71526; invoke(t167489, NM(143), SITE(104792), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w11412(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11412(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 68593
static Sleeper g11447(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_71638 = c[0]; 
Value a2_71639 = ({ const Value t168400 = S44_71638; ({ const Value t168401[] = {TX(1135)}; invoke(t168400, NM(1138), SITE(105447), t168401, uint32_t(1)); }); }); Value n3_71640 = ({ const Value t168402 = S44_71638; ({ const Value t168403[] = {Value(1.0), Value(2.0), Value(3.0), Value(5.0)}; invoke(t168402, NM(1137), SITE(105448), t168403, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t168404 = a2_71639; ({ const Value t168405[] = {get(S44_71638, NM(7), SITE(105449)), get(S44_71638, NM(522), SITE(105450))}; invoke(t168404, NM(1136), SITE(105451), t168405, uint32_t(2)); }); })});
{ double i_71641 = 0.0;
for (; less(Value(i_71641), n3_71640, 0); (i_71641 = (i_71641 + 1.0))) {
{
(void)({ const Value t168407 = S44_71638; ({ const Value t168408[] = {TX(1474), Value((-14.0)), a2_71639, Value(1.0)}; invoke(t168407, NM(1122), SITE(105452), t168408, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t168409 = a2_71639; ({ const Value t168410[] = {TX(1474), Value(2.0)}; invoke(t168409, NM(1140), SITE(105453), t168410, uint32_t(2)); }); })});
}
} }
if (less(n3_71640, Value(3.0), 1)) {
(void)(co_await Each{({ const Value t168411 = a2_71639; ({ const Value t168412[] = {TX(1386), Value(1.6)}; invoke(t168411, NM(1140), SITE(105454), t168412, uint32_t(2)); }); })});
}
(void)(co_await Each{({ const Value t168413 = a2_71639; ({ const Value t168414[] = {TX(1142), Value(1.4), made(SHAPE(185), {TX(1231), TX(654)})}; invoke(t168413, NM(1140), SITE(105455), t168414, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t168415 = a2_71639; invoke(t168415, NM(143), SITE(105456), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w11447(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11447(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 68651
static Sleeper g11451(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_71650 = c[0]; 
Value a2_71651 = ({ const Value t168527 = S44_71650; ({ const Value t168528[] = {TX(1135), TX(13)}; invoke(t168527, NM(1138), SITE(105525), t168528, uint32_t(2)); }); }); Value b_71652 = ({ const Value t168529 = S44_71650; ({ const Value t168530[] = {TX(1135), TX(9)}; invoke(t168529, NM(1138), SITE(105526), t168530, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t168531 = S44_71650; ({ const Value t168532[] = {({ const Value t168533 = a2_71651; ({ const Value t168534[] = {Value((num(get(S44_71650, NM(7), SITE(105527))) - 0.5)), get(S44_71650, NM(522), SITE(105528)), made(SHAPE(335), {Value(function(w11452, "stop", 0, {}, 2))})}; invoke(t168533, NM(1136), SITE(105529), t168534, uint32_t(3)); }); }), ({ const Value t168535 = b_71652; ({ const Value t168536[] = {add(get(S44_71650, NM(7), SITE(105530)), Value(0.5)), get(S44_71650, NM(522), SITE(105531))}; invoke(t168535, NM(1136), SITE(105532), t168536, uint32_t(2)); }); })}; invoke(t168531, NM(292), SITE(105533), t168532, uint32_t(2)); }); })});
Value j_71653 = get(get(S44_71650, NM(219), SITE(105534)), NM(104), SITE(105535));
(void)(co_await Each{({ const Value t168537 = S44_71650; ({ const Value t168538[] = {({ const Value t168539 = a2_71651; ({ const Value t168540[] = {(equal(j_71653, TX(527)) ? TX(1484) : ({ const Value t168541 = S44_71650; ({ const Value t168542[] = {TX(1568), TX(1573), TX(1417)}; invoke(t168541, NM(1137), SITE(105536), t168542, uint32_t(3)); }); })), Value(2.0)}; invoke(t168539, NM(1140), SITE(105537), t168540, uint32_t(2)); }); }), ({ const Value t168543 = b_71652; ({ const Value t168544[] = {(equal(j_71653, TX(527)) ? TX(1484) : TX(1568)), Value(2.0)}; invoke(t168543, NM(1140), SITE(105538), t168544, uint32_t(2)); }); })}; invoke(t168537, NM(292), SITE(105539), t168538, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t168545[] = {S44_71650, a2_71651, b_71652, ({ const Value t168546 = S44_71650; ({ const Value t168547[] = {Value(10.0), Value(26.0)}; invoke(t168546, NM(126), SITE(105540), t168547, uint32_t(2)); }); })}; call(G.chat_7562, undefined, t168545, uint32_t(4)); })});
(void)(co_await Each{({ const Value t168548 = S44_71650; ({ const Value t168549[] = {({ const Value t168550 = a2_71651; ({ const Value t168551[] = {TX(1417), Value(1.4)}; invoke(t168550, NM(1140), SITE(105541), t168551, uint32_t(2)); }); }), ({ const Value t168552 = b_71652; ({ const Value t168553[] = {TX(1417), Value(1.4)}; invoke(t168552, NM(1140), SITE(105542), t168553, uint32_t(2)); }); })}; invoke(t168548, NM(292), SITE(105543), t168549, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t168554 = S44_71650; ({ const Value t168555[] = {({ const Value t168556 = a2_71651; ({ const Value t168557[] = {Value(1.0)}; invoke(t168556, NM(143), SITE(105544), t168557, uint32_t(1)); }); }), ({ const Value t168558 = b_71652; ({ const Value t168559[] = {Value((-1.0))}; invoke(t168558, NM(143), SITE(105545), t168559, uint32_t(1)); }); })}; invoke(t168554, NM(292), SITE(105546), t168555, uint32_t(2)); }); })});
co_return undefined;
}
Value w11451(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11451(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 68783
static Sleeper g11467(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value S44_71690 = c.fn->held_()[0]; const Value i_71703 = c.fn->held_()[1]; const Value n3_71694 = c.fn->held_()[2]; const bool walks2_71693 = truthy(c.fn->held_()[3]); const Value b_71702 = c.fn->held_()[4];  
(void)(co_await Each{({ const Value t168827 = S44_71690; ({ const Value t168828[] = {Value((num(i_71703) * 0.22))}; invoke(t168827, NM(859), SITE(105739), t168828, uint32_t(1)); }); })});
Value X_71704 = ({ Value t168832 = ({ Value t168829 = get(S44_71690, NM(7), SITE(105740)); add(t168829, Value(((num(i_71703) - ((num(n3_71694) - 1.0) / 2.0)) * 0.8))); }); add(t168832, ({ const Value t168830 = S44_71690; ({ const Value t168831[] = {Value((-0.15)), Value(0.15)}; invoke(t168830, NM(126), SITE(105741), t168831, uint32_t(2)); }); })); });
if (walks2_71693) {
(void)(co_await Each{({ const Value t168833 = b_71702; ({ const Value t168834[] = {X_71704, get(b_71702, NM(522), SITE(105742)), made(SHAPE(271), {Value(0.8)})}; invoke(t168833, NM(1136), SITE(105743), t168834, uint32_t(3)); }); })});
} else {
(void)(co_await Each{({ const Value t168835 = b_71702; ({ const Value t168836[] = {X_71704, Value(0.0), made(SHAPE(343), {Value(true)})}; invoke(t168835, NM(1155), SITE(105744), t168836, uint32_t(3)); }); })});
}
co_return undefined;
}
Value w11467(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11467(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 68844
static Sleeper g11477(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_71720 = c[0]; 
Value a2_71721 = ({ const Value t168933 = S44_71720; ({ const Value t168934[] = {TX(1135), ({ const Value t168935 = S44_71720; ({ const Value t168936[] = {TX(13), TX(9)}; invoke(t168935, NM(1137), SITE(105817), t168936, uint32_t(2)); }); })}; invoke(t168933, NM(1138), SITE(105818), t168934, uint32_t(2)); }); });
(void)({ const Value t168937 = TX(278); set(a2_71721, NM(698), t168937, SITE(105819)); t168937; });
(void)({ const Value t168938 = TX(278); set(a2_71721, NM(361), t168938, SITE(105820)); t168938; });
(void)({ const Value t168941 = (truthy(({ const Value t168939 = S44_71720; ({ const Value t168940[] = {Value(0.5)}; invoke(t168939, NM(124), SITE(105821), t168940, uint32_t(1)); }); })) ? TX(1143) : ({ 0.0; undefined; })); set(a2_71721, NM(84), t168941, SITE(105822)); t168941; });
(void)({ const Value t168942 = S44_71720; ({ const Value t168943[] = {TX(1620), Value((-24.0)), a2_71721}; invoke(t168942, NM(1122), SITE(105823), t168943, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t168944 = a2_71721; ({ const Value t168945[] = {get(get(S44_71720, NM(1145), SITE(105824)), NM(1083), SITE(105825)), get(G.Z_2175, NM(568), SITE(105826)), made(SHAPE(305), {Value(true), Value(true)})}; invoke(t168944, NM(1136), SITE(105827), t168945, uint32_t(3)); }); })});
(void)({ const double t168946 = 0.0; set(a2_71721, NM(698), Value(t168946), SITE(105828)); t168946; });
(void)(co_await Each{({ const Value t168947 = a2_71721; ({ const Value t168948[] = {TX(1137), Value(2.6)}; invoke(t168947, NM(1140), SITE(105829), t168948, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t168949 = a2_71721; invoke(t168949, NM(690), SITE(105830), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w11477(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11477(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 69040
static Sleeper g11498(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_71776 = c[0]; 
Value s2_71777 = ({ const Value t169340 = S44_71776; ({ const Value t169341[] = {TX(13), TX(9)}; invoke(t169340, NM(1137), SITE(106099), t169341, uint32_t(2)); }); }); Value a2_71778 = ({ const Value t169342 = S44_71776; ({ const Value t169343[] = {TX(1367), s2_71777}; invoke(t169342, NM(1138), SITE(106100), t169343, uint32_t(2)); }); });
(void)({ const Value t169344 = TX(11938); set(a2_71778, NM(84), t169344, SITE(106101)); t169344; });
(void)({ const Value t169346 = ({ const Value t169345 = TX(1379); set(a2_71778, NM(361), t169345, SITE(106102)); t169345; }); set(a2_71778, NM(698), t169346, SITE(106103)); t169346; });
(void)(co_await Each{({ const Value t169347 = a2_71778; ({ const Value t169348[] = {get(S44_71776, NM(7), SITE(106104)), get(S44_71776, NM(522), SITE(106105)), made(SHAPE(276), {Value(true), Value(0.8)})}; invoke(t169347, NM(1136), SITE(106106), t169348, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t169349 = a2_71778; ({ const Value t169350[] = {TX(1379), Value(3.0)}; invoke(t169349, NM(1140), SITE(106107), t169350, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t169351 = a2_71778; ({ const Value t169352[] = {TX(1379), Value(3.0), made(SHAPE(273), {Value((-num(get(a2_71778, NM(370), SITE(106108)))))})}; invoke(t169351, NM(1140), SITE(106109), t169352, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t169353 = a2_71778; ({ const Value t169354[] = {Value((equal(s2_71777, TX(13)) ? 1.0 : (-1.0))), made(SHAPE(276), {Value(true), Value(0.8)})}; invoke(t169353, NM(143), SITE(106110), t169354, uint32_t(2)); }); })});
co_return undefined;
}
Value w11498(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11498(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// start 70251
Value w11569(const Call& c) { (void)c; Value self = c.self;  const Value L5_72008 = c.fn->held_()[0];   
(void)({ const Value t170128 = L5_72008; ({ const Value t170129[] = {TX(1601), Value((-16.0)), self}; invoke(t170128, NM(1122), SITE(106754), t170129, uint32_t(3)); }); });
return undefined;
}
// function 70592
Value w11613(const Call& c) { (void)c;     Value S44_72162 = c[0]; 
return Value(less(get(get(S44_72162, NM(1112), SITE(107314)), NM(61), SITE(107315)), Value(1.0), 1));
}
// one 70798
Value w11662(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_72337 = c[0]; 
Value P15_72338 = get(self, NM(1145), SITE(107692));
return Value(function(w11663, "", 1, {P15_72338, a2_72337}, 2));
}
// alone 70806
Value w11665(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_72342 = c[0]; Value a2_72343 = c[1]; 
Value P15_72344 = get(self, NM(1145), SITE(107706));
if (!truthy(P15_72344)) {
return undefined;
}
(void)({ Value t171123 = ({ Obj* t171110 = object(2); copyInto(t171110, K2_72342); t171110->put(NM(1093), self); Value{t171110}; }); Value t171124 = ({ const Value t171111 = K2_72342; ({ const Value t171112[] = {({ Value t171113 = get(P15_72344, NM(103), SITE(107707)); add(t171113, get(a2_72343, NM(7), SITE(107708))); }), get(a2_72343, NM(522), SITE(107709))}; invoke(t171111, NM(523), SITE(107710), t171112, uint32_t(2)); }); }); Value t171125 = ({ const Value t171114 = K2_72342; ({ const Value t171115[] = {({ Value t171120 = ({ const Value t171116 = get(K2_72342, NM(515), SITE(107711)); ({ const Value t171117[] = {({ Value t171118 = get(P15_72344, NM(103), SITE(107712)); add(t171118, get(a2_72343, NM(7), SITE(107713))); })}; invoke(t171116, NM(42), SITE(107714), t171117, uint32_t(1)); }); }); add(t171120, ({ const Value t171119 = get(a2_72343, NM(145), SITE(107715)); truthy(t171119) ? t171119 : Value(0.0); })); }), get(a2_72343, NM(522), SITE(107716))}; invoke(t171114, NM(524), SITE(107717), t171115, uint32_t(2)); }); }); f1934(t171123, a2_72343, t171124, t171125, ({ Value t171122 = get(K2_72342, NM(116), SITE(107718)); (num(t171122) / num(({ Value t171121 = get(a2_72343, NM(522), SITE(107719)); add(t171121, get(K2_72342, NM(517), SITE(107720))); }))); })); });
return undefined;
}
// a2 72468
Value f11778(Value v_73082, double s2_73083, Value f3_73077, Value n3_73079) { if (missing(s2_73083)) s2_73083 = 1.0; 
return ({ const Value t172626[] = {listed({Value(((num(element(v_73082, 0.0)) * num(n3_73079)) * s2_73083)), Value(((num(element(v_73082, 1.0)) * num(n3_73079)) * s2_73083)), Value(((num(element(v_73082, 2.0)) * num(n3_73079)) * s2_73083))})}; call(f3_73077, undefined, t172626, uint32_t(1)); });
}
// begin 72539
Value w11787(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_73107 = c[0]; 
Value w_73108 = get(self, NM(4), SITE(108739)); Value e_73110 = made(SHAPE(1818), {get(self, NM(65), SITE(108740)), ({ const Value t172678 = get(self, NM(504), SITE(108741)); truthy(t172678) ? t172678 : made(SHAPE(1819), {Value(0.0)}); }), get(self, NM(560), SITE(108742))}); Value l_73111 = ({ const Value t172680 = ({ Value t172679 = get(get(w_73108, NM(104), SITE(108743)), NM(3008), SITE(108744)); element(t172679, get(p_73107, NM(623), SITE(108745))); }); ({ const Value t172681[] = {Value(function(w11789, "", 1, {e_73110}, 2))}; invoke(t172680, NM(70), SITE(108746), t172681, uint32_t(1)); }); }); Value sum5_73112 = ({ const Value t172682 = l_73111; ({ const Value t172683[] = {Value(function(w11790, "", 2, {}, 2)), Value(0.0)}; invoke(t172682, NM(132), SITE(108747), t172683, uint32_t(2)); }); });
if (!truthy(sum5_73112)) {
return null;
}
double r4_73113 = (num(f11788(0.0, MISSING, w_73108, p_73107)) * num(sum5_73112)); Value k_73114 = element(({ const Value t172684 = l_73111; ({ const Value t172685[] = {Value((-1.0))}; invoke(t172684, NM(81), SITE(108748), t172685, uint32_t(1)); }); }), 0.0);
for (Walk t172686(l_73111); t172686.next();) { Value q2_73125 = t172686.now();
if (((r4_73113 = ({ double t172687 = r4_73113; (t172687 - num(element(q2_73125, 1.0))); })) < 0.0)) {
{
(void)(k_73114 = element(q2_73125, 0.0));
break;
}
}
}
Value K2_73115 = ({ const Value t172689 = ({ Value t172688 = G.KIND9_2267; element(t172688, k_73114); }); truthy(t172689) ? t172689 : get(G.KIND9_2267, NM(3172), SITE(108749)); }); double n3_73116 = double(i32(num(({ Value t172692 = element(get(K2_73115, NM(126), SITE(108750)), 0.0); add(t172692, Value(({ Value t172691 = f11788(1.0, MISSING, w_73108, p_73107); (num(t172691) * (({ Value t172690 = element(get(K2_73115, NM(126), SITE(108751)), 1.0); (num(t172690) - num(element(get(K2_73115, NM(126), SITE(108752)), 0.0))); }) + 0.99)); }))); }))) | i32(0.0)); double from4_73117 = (less(f11788(2.0, MISSING, w_73108, p_73107), Value(0.55), 0) ? 1.0 : (-1.0)); Value g_73118 = ({ Obj* t172693 = object(9); copyInto(t172693, p_73107); t172693->put(NM(152), k_73114); t172693->put(NM(1204), K2_73115); t172693->put(NM(126), Value(n3_73116)); t172693->put(NM(123), Value(from4_73117)); t172693->put(NM(174), Value(0.0)); t172693->put(NM(2227), Value(0.0)); t172693->put(NM(2226), Value(false)); t172693->put(NM(117), Value(array())); Value{t172693}; }); double wide4_73119 = Jmin(20.0, (n3_73116 * num(get(K2_73115, NM(359), SITE(108753)))));
(void)({ const double t172694 = ((wide4_73119 / 2.0) + 2.0); set(g_73118, NM(295), Value(t172694), SITE(108754)); t172694; });
{ double j_73126 = 0.0;
for (; (j_73126 < n3_73116); (j_73126 = (j_73126 + 1.0))) {
{
Value small11_73127 = ({ const Value t172697 = ({ const Value t172696 = get(K2_73115, NM(1065), SITE(108755)); !truthy(t172696) ? t172696 : Value((n3_73116 > 2.0)); }); !truthy(t172697) ? t172697 : Value(((j_73126 == 1.0) || (j_73126 == 4.0))); }); double z0_73128 = ((from4_73117 > 0.0) ? (39.5 + (5.0 * num(f11788(3.0, j_73126, w_73108, p_73107)))) : (26.0 - (1.6 * num(f11788(3.0, j_73126, w_73108, p_73107))))); double post2_73129 = ((Jmod(j_73126, 5.0) == 4.0) ? z0_73128 : (28.6 + (6.6 * Jmod(num(({ double t172698 = (j_73126 * 0.618); add(Value(t172698), f11788(4.0, MISSING, w_73108, p_73107)); })), 1.0)))); double out10_73130 = (41.5 + (6.0 * num(f11788(5.0, j_73126, w_73108, p_73107)))); Value base11_73131 = (truthy(small11_73127) ? get(K2_73115, NM(1065), SITE(108756)) : k_73114);
(void)({ const Value t172699 = get(g_73118, NM(117), SITE(108757)); ({ const Value t172700[] = {made(SHAPE(1820), {Value(j_73126), base11_73131, ({ Value t172703 = ({ Value t172701 = get(p_73107, NM(103), SITE(108758)); add(t172701, Value(((((j_73126 + 0.5) / n3_73116) - 0.5) * wide4_73119))); }); add(t172703, Value((({ double t172702 = (num(f11788(6.0, j_73126, w_73108, p_73107)) - 0.5); (t172702 * num(get(K2_73115, NM(359), SITE(108759)))); }) * 0.6))); }), Value(z0_73128), Value(post2_73129), Value(out10_73130), Value((less(f11788(7.0, j_73126, w_73108, p_73107), Value(0.5), 0) ? 1.0 : (-1.0))), Value((9.0 * num(f11788(8.0, j_73126, w_73108, p_73107)))), Value((1.0 + (5.5 * num(f11788(9.0, j_73126, w_73108, p_73107))))), Value(({ double t172705 = ({ double t172704 = (3.0 + ((11.0 * j_73126) / n3_73116)); (t172704 + (2.0 * num(f11788(10.0, j_73126, w_73108, p_73107)))); }); (t172705 * num(get(K2_73115, NM(1005), SITE(108760)))); })), f11788(11.0, j_73126, w_73108, p_73107), Value((0.92 + (0.14 * num(f11788(12.0, j_73126, w_73108, p_73107))))), f11788(13.0, MISSING, w_73108, p_73107), Value(0.0), TX(11856), Value(0.0)})}; invoke(t172699, NM(2), SITE(108761), t172700, uint32_t(1)); }); });
}
} }
if (truthy(get(K2_73115, NM(400), SITE(108762)))) {
(void)({ const Value t172707 = made(SHAPE(1821), {Value((({ Value t172706 = get(p_73107, NM(103), SITE(108763)); (num(t172706) - num(get(g_73118, NM(295), SITE(108764)))); }) - 0.5)), Value(((from4_73117 > 0.0) ? 39.0 : 26.5)), Value(0.0), get(p_73107, NM(126), SITE(108765))}); set(g_73118, NM(1785), t172707, SITE(108766)); t172707; });
}
return g_73118;
}
// drum 72939
Value w11843(const Call& c) { Globals& G = *now_; (void)c;      
return G.drum_2468;
}
// function 73639
Value w11941(const Call& c) { Globals& G = *now_; (void)c;   const Value s0_73824 = c.fn->held_()[0]; const double ca_73822 = num(c.fn->held_()[1]); const double sa_73823 = num(c.fn->held_()[2]); const Value s1_73825 = c.fn->held_()[3]; const Value ph_73819 = c.fn->held_()[4];  Value U2_73826 = c[0]; Value Z7_73827 = c[1]; Value lod_73828 = c[2]; 
double b_73829 = (0.5 * num(({ const Value t173745[] = {add(Value((num(U2_73826) * 0.05)), s0_73824), Value((num(Z7_73827) * 0.05))}; call(G.fb_2288, undefined, t173745, uint32_t(2)); }))); double x_73830 = ({ double t173746 = (num(U2_73826) * ca_73822); (t173746 + (num(Z7_73827) * sa_73823)); }); double y_73831 = (({ double t173747 = ((-num(U2_73826)) * sa_73823); (t173747 + (num(Z7_73827) * ca_73822)); }) + b_73829); Value m3_73832 = ({ const Value t173748[] = {add(Value((x_73830 * 0.05)), s0_73824), ({ Value t173749 = add(Value((y_73831 * 0.15)), s1_73825); add(t173749, Value((num(ph_73819) * 0.003))); })}; call(G.fb_2288, undefined, t173748, uint32_t(2)); }); Value n3_73833 = ({ const Value t173750[] = {add(Value((x_73830 * 0.07)), s1_73825), Value((y_73831 * 0.62))}; call(G.fb_2288, undefined, t173750, uint32_t(2)); }); Value f3_73834 = ({ const Value t173751[] = {Value((x_73830 * 0.16)), add(Value((y_73831 * 1.9)), s0_73824)}; call(G.fb_2288, undefined, t173751, uint32_t(2)); });
(void)(G.A_2290 = ({ const Value t173752[] = {Value(({ double t173754 = (0.46 + (0.75 * num(m3_73832))); (t173754 + (({ double t173753 = (0.42 * num(n3_73833)); (t173753 + (0.26 * num(f3_73834))); }) * num(lod_73828))); }))}; call(G.clamp4_264, undefined, t173752, uint32_t(1)); }));
(void)(G.H3_2291 = Value(0.0));
(void)(G.O_2292 = Value((0.25 * (1.0 - num(G.A_2290)))));
return undefined;
}
// nlc 73664
Value w11944(const Call& c) { Globals& G = *now_; (void)c;     Value s2_73862 = c[0]; Value ph_73863 = c[1]; 
Value s0_73864 = ({ const Value t173781[] = {s2_73862, Value(7.0)}; call(G.hash_268, undefined, t173781, uint32_t(2)); }); Value s1_73865 = ({ const Value t173782[] = {s2_73862, Value(8.0)}; call(G.hash_268, undefined, t173782, uint32_t(2)); });
return Value(function(w11945, "", 3, {s0_73864, s1_73865, ph_73863}, 2));
}
// kind 75241
Value w12002(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t174639 = ({ Value t174636; t174636 = ({ const Value t174638 = ({ Value t174637 = G.KINDS__2366; element(t174637, get(get(self, NM(459), SITE(109975)), NM(544), SITE(109976))); }); if (t174638.none()) goto L174635; element(t174638, 0.0); }); L174635: t174636; }); truthy(t174639) ? t174639 : TX(2); });
}
// gusty 75544
Value w12025(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_74244 = c[0]; 
Value W9_74245 = get(self, NM(96), SITE(110410)); Value k_74246 = get(self, NM(1543), SITE(110411));
return Value(({ double t175120 = ({ Value t175116 = element(k_74246, 0.0); (num(t175116) * std::sin(({ Value t175115 = element(W9_74245, 0.0); (num(t175115) - ({ double t175114 = (num(x_74244) * num(element(G.GUSTS_2374, 0.0))); (t175114 / num(get(self, NM(563), SITE(110412)))); })); }))); }); (t175120 + ({ Value t175119 = element(k_74246, 1.0); (num(t175119) * std::sin(({ Value t175118 = element(W9_74245, 1.0); (num(t175118) - ({ double t175117 = (num(x_74244) * num(element(G.GUSTS_2374, 1.0))); (t175117 / num(get(self, NM(563), SITE(110413)))); })); }))); })); }));
}
// when 75926
Value w12050(const Call& c) { Globals& G = *now_; (void)c;     Value q2_74391 = c[0]; 
return Value(({ Value t175595 = ({ const Value t175594[] = {get(q2_74391, NM(268), SITE(110813)), Value(0.2), Value(0.6)}; call(G.ease_267, undefined, t175594, uint32_t(3)); }); (num(t175595) * (1.0 - (0.7 * num(get(q2_74391, NM(542), SITE(110814)))))); }));
}
// function 76460
Value w12099(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[6];  const bool west_74583 = truthy(c.fn->held_()[0]); const Value c2_74574 = c.fn->held_()[1]; const double blow3_74585 = num(c.fn->held_()[2]); const Value time_74577 = c.fn->held_()[3]; const Value P15_74579 = c.fn->held_()[4]; const Value here3_74575 = c.fn->held_()[5];   
if (west_74583) {
{
for (Walk t176413(listed({Value(0.0), Value(0.8)})); t176413.next();) { Value X_74615 = t176413.now();
{
(void)({ const Value t176414 = c2_74574; invoke(t176414, NM(35), SITE(111421), nullptr, uint32_t(0)); });
(void)({ const Value t176415 = c2_74574; ({ const Value t176416[] = {X_74615, Value(0.0)}; invoke(t176415, NM(187), SITE(111422), t176416, uint32_t(2)); }); });
(void)({ const Value t176417 = c2_74574; ({ const Value t176418[] = {Value(({ Value t176420 = ({ const Value t176419[] = {Value((blow3_74585 * 0.5)), Value((-0.6)), Value(0.6)}; call(G.clamp4_264, undefined, t176419, uint32_t(3)); }); (num(t176420) * std::fabs(std::sin(num(add(Value((num(time_74577) * 3.0)), X_74615))))); }))}; invoke(t176417, NM(279), SITE(111423), t176418, uint32_t(1)); }); });
(void)({ const Value t176422 = ({ const Value t176421[] = {listed({Value(214.0), Value(118.0), Value(138.0)})}; call(P15_74579, undefined, t176421, uint32_t(1)); }); set(c2_74574, NM(27), t176422, SITE(111424)); t176422; });
(void)({ const Value t176423 = c2_74574; invoke(t176423, NM(119), SITE(111425), nullptr, uint32_t(0)); });
(void)({ const Value t176424 = c2_74574; ({ const Value t176425[] = {Value(0.02), Value(0.0)}; invoke(t176424, NM(326), SITE(111426), t176425, uint32_t(2)); }); });
(void)({ const Value t176426 = c2_74574; ({ const Value t176427[] = {Value(0.0), Value(0.5)}; invoke(t176426, NM(276), SITE(111427), t176427, uint32_t(2)); }); });
(void)({ const Value t176428 = c2_74574; invoke(t176428, NM(291), SITE(111428), nullptr, uint32_t(0)); });
(void)({ const Value t176429 = c2_74574; invoke(t176429, NM(119), SITE(111429), nullptr, uint32_t(0)); });
(void)({ const Value t176430 = c2_74574; ({ const Value t176431[] = {Value(0.0), Value(0.66), Value(0.26), Value(0.15), Value(0.15), Value(0.0), Value(G.TAU27_2404)}; invoke(t176430, NM(324), SITE(111430), t176431, uint32_t(7)); }); });
(void)({ const Value t176432 = c2_74574; invoke(t176432, NM(204), SITE(111431), nullptr, uint32_t(0)); });
(void)({ const Value t176433 = c2_74574; invoke(t176433, NM(291), SITE(111432), nullptr, uint32_t(0)); });
(void)({ const Value t176434 = c2_74574; invoke(t176434, NM(119), SITE(111433), nullptr, uint32_t(0)); });
(void)({ const Value t176435 = c2_74574; ({ const Value t176436[] = {Value(0.18), Value(0.7)}; invoke(t176435, NM(326), SITE(111434), t176436, uint32_t(2)); }); });
(void)({ const Value t176437 = c2_74574; ({ const Value t176438[] = {Value(0.42), Value(0.8), Value(0.28), Value(1.02)}; invoke(t176437, NM(327), SITE(111435), t176438, uint32_t(4)); }); });
(void)({ const Value t176439 = c2_74574; ({ const Value t176440[] = {Value(0.2), Value(1.12), Value(0.34), Value(1.08)}; invoke(t176439, NM(327), SITE(111436), t176440, uint32_t(4)); }); });
(void)({ const Value t176441 = c2_74574; invoke(t176441, NM(291), SITE(111437), nullptr, uint32_t(0)); });
(void)({ const Value t176442 = c2_74574; invoke(t176442, NM(40), SITE(111438), nullptr, uint32_t(0)); });
}
}
}
} else {
{
(void)({ const Value t176443 = self; ({ const Value t176444[] = {c2_74574, P15_74579, Value(0.0), Value(0.9)}; invoke(t176443, NM(3233), SITE(111439), t176444, uint32_t(4)); }); });
if (less(get(here3_74575, NM(2954), SITE(111440)), Value(1.0), 1)) {
{
(void)({ const Value t176447 = ({ const Value t176445[] = {listed({Value(220.0), Value(227.0), Value(234.0)}), ({ const Value t176446[] = {get(here3_74575, NM(2954), SITE(111441)), Value(1.0), Value(2.2)}; call(G.ease_267, undefined, t176446, uint32_t(3)); })}; call(P15_74579, undefined, t176445, uint32_t(2)); }); set(c2_74574, NM(27), t176447, SITE(111442)); t176447; });
(void)({ const Value t176448 = c2_74574; invoke(t176448, NM(119), SITE(111443), nullptr, uint32_t(0)); });
(void)({ const Value t176449 = c2_74574; ({ const Value t176450[] = {Value((-0.05)), Value(0.55), Value(0.13), Value(0.0), Value(M_PI)}; invoke(t176449, NM(275), SITE(111444), t176450, uint32_t(5)); }); });
(void)({ const Value t176451 = c2_74574; invoke(t176451, NM(204), SITE(111445), nullptr, uint32_t(0)); });
}
}
}
}
return undefined;
}
// function 76812
Value w12128(const Call& c) { (void)c;   const double tip2_74772 = num(c.fn->held_()[0]); const double H7_74769 = num(c.fn->held_()[1]); const double N8_74779 = num(c.fn->held_()[2]);  Value __74792 = c[0]; Value i_74793 = c[1]; 
return Value((tip2_74772 + ((H7_74769 - tip2_74772) * Jpow((num(i_74793) / N8_74779), 1.35))));
}
// g 77998
Value w12219(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_75805 = c[0]; Value b_75806 = c[1]; Value c2_75807 = c[2]; Value d_75808 = c[3]; Value s2_75809 = restArgs(c, 4); 
Value q2_75810 = ({ const Value t178731 = get(self, NM(7), SITE(113389)); ({ const Value t178732[] = {a2_75805, b_75806, c2_75807, d_75808}; invoke(t178731, NM(301), SITE(113390), t178732, uint32_t(4)); }); });
(void)({ const Value t178733 = s2_75809; ({ const Value t178734[] = {Value(function(w12220, "", 1, {q2_75810}, 2))}; invoke(t178733, NM(21), SITE(113391), t178734, uint32_t(1)); }); });
return q2_75810;
}
// mixc_ 80011
Value w12432(const Call& c) { (void)c;     Value K2_76685 = c[0]; Value q2_76686 = c[1]; Value t_76687 = c[2]; 
return ({ const Value t180750 = K2_76685; ({ const Value t180751[] = {({ const Value t180752 = K2_76685; ({ const Value t180753[] = {({ const Value t180754 = get(K2_76685, NM(207), SITE(114618)); ({ const Value t180755[] = {q2_76686}; invoke(t180754, NM(193), SITE(114619), t180755, uint32_t(1)); }); }), Value(0.3)}; invoke(t180752, NM(512), SITE(114620), t180753, uint32_t(2)); }); }), get(get(K2_76685, NM(207), SITE(114621)), NM(49), SITE(114622)), t_76687}; invoke(t180750, NM(480), SITE(114623), t180751, uint32_t(3)); }); });
}
// limitMag 81092
Value w12467(const Call& c) { Globals& G = *now_; (void)c;     Value L5_76837 = c[0]; 
return Value(({ Value t180984 = ({ const Value t180982[] = {Value((-3.2)), Value(7.4), Value(Jpow(num(({ const Value t180983[] = {get(L5_76837, NM(577), SITE(114671)), Value((-3.5)), Value((-17.0))}; call(G.ease_267, undefined, t180983, uint32_t(3)); })), 0.72))}; call(G.mix3_265, undefined, t180982, uint32_t(3)); }); (num(t180984) - (1.6 * num(get(L5_76837, NM(548), SITE(114672))))); }));
}
// swing 81238
Value w12474(const Call& c) { Globals& G = *now_; (void)c;     Value sky3_76859 = c[0]; Value view10_76860 = c[1]; 
return ({ Obj* t181068 = object(4); copyInto(t181068, sky3_76859); t181068->put(NM(501), ({ Obj* t181069 = object(3); copyInto(t181069, get(sky3_76859, NM(501), SITE(114724))); t181069->put(NM(1754), get(get(sky3_76859, NM(501), SITE(114725)), NM(550), SITE(114726))); t181069->put(NM(550), add(view10_76860, ({ const Value t181070[] = {Value((num(get(get(sky3_76859, NM(501), SITE(114727)), NM(550), SITE(114728))) - num(view10_76860)))}; call(G.squeeze_2628, undefined, t181070, uint32_t(1)); }))); Value{t181069}; })); t181068->put(NM(548), ({ Obj* t181071 = object(2); copyInto(t181071, get(sky3_76859, NM(548), SITE(114729))); t181071->put(NM(550), add(view10_76860, ({ const Value t181072[] = {Value((num(get(get(sky3_76859, NM(548), SITE(114730)), NM(550), SITE(114731))) - num(view10_76860)))}; call(G.squeeze_2628, undefined, t181072, uint32_t(1)); }))); Value{t181071}; })); t181068->put(NM(747), ({ Value t181074; t181074 = ({ const Value t181075 = get(sky3_76859, NM(747), SITE(114732)); if (t181075.none()) goto L181073; ({ const Value t181076[] = {Value(function(w12475, "", 1, {view10_76860}, 2))}; invoke(t181075, NM(16), SITE(114733), t181076, uint32_t(1)); }); }); L181073: t181074; })); Value{t181068}; });
}
// seaShare 81775
Value w12509(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_77078 = c[0]; Value z_77079 = c[1]; Value t181539 = c[2]; if (t181539.undef()) t181539 = ({ const Value t181540 = get(self, NM(4), SITE(115065)); ({ const Value t181541[] = {X_77078}; invoke(t181540, NM(658), SITE(115066), t181541, uint32_t(1)); }); }); Value b_77080 = t181539; 
Value G23_77081 = get(self, NM(619), SITE(115067));
if (({ Value t181542 = get(self, NM(3273), SITE(115068)); equal(t181542, ({ 0.0; undefined; })); })) {
(void)({ const Value t181548 = ({ const bool t181547 = !truthy(get(get(get(self, NM(4), SITE(115069)), NM(104), SITE(115070)), NM(64), SITE(115071))); !t181547 ? Value(t181547) : ({ const Value t181545 = ({ const Value t181543 = global(NM(50), SITE(115072)); ({ const Value t181544[] = {G23_77081}; invoke(t181543, NM(1419), SITE(115073), t181544, uint32_t(1)); }); }); ({ const Value t181546[] = {Value(function(w12510, "", 1, {}, 2))}; invoke(t181545, NM(73), SITE(115074), t181546, uint32_t(1)); }); }); }); set(self, NM(3273), t181548, SITE(115075)); t181548; });
}
if (!truthy(get(self, NM(3273), SITE(115076)))) {
return ({ double t181549 = (truthy(get(element(G23_77081, element(b_77080, 0.0)), NM(699), SITE(115077))) ? (1.0 - num(element(b_77080, 2.0))) : 0.0); add(Value(t181549), (truthy(get(element(G23_77081, element(b_77080, 1.0)), NM(699), SITE(115078))) ? element(b_77080, 2.0) : Value(0.0))); });
}
if (less(z_77079, Value(150.0), 1)) {
{
Value u_77083 = ({ const Value t181550[] = {z_77079, Value(150.0), Value(1100.0)}; call(G.ease_267, undefined, t181550, uint32_t(3)); });
(void)(b_77080 = ({ const Value t181551 = get(self, NM(4), SITE(115079)); ({ const Value t181552[] = {add(X_77078, Value((num(u_77083) * ({ double t181557 = ({ double t181555 = (560.0 * num(({ const Value t181553[] = {get(get(self, NM(4), SITE(115080)), NM(516), SITE(115081)), Value(623.0), Value((num(z_77079) / 760.0))}; call(G.noise_269, undefined, t181553, uint32_t(3)); }))); (t181555 + (260.0 * num(({ const Value t181554[] = {get(get(self, NM(4), SITE(115082)), NM(516), SITE(115083)), Value(624.0), Value((num(z_77079) / 210.0))}; call(G.noise_269, undefined, t181554, uint32_t(3)); })))); }); (t181557 + (70.0 * num(({ const Value t181556[] = {get(get(self, NM(4), SITE(115084)), NM(516), SITE(115085)), Value(628.0), Value((num(z_77079) / 60.0))}; call(G.noise_269, undefined, t181556, uint32_t(3)); })))); }))))}; invoke(t181551, NM(658), SITE(115086), t181552, uint32_t(1)); }); }));
}
}
return ({ double t181558 = (truthy(get(element(G23_77081, element(b_77080, 0.0)), NM(699), SITE(115087))) ? (1.0 - num(element(b_77080, 2.0))) : 0.0); add(Value(t181558), (truthy(get(element(G23_77081, element(b_77080, 1.0)), NM(699), SITE(115088))) ? element(b_77080, 2.0) : Value(0.0))); });
}
// borgo 87308
Value w12582(const Call& c) { Globals& G = *now_; (void)c;     Value K2_77555 = c[0]; Value i_77556 = c[1]; Value T6_77557 = c[2]; 
Value A3_77558 = (truthy(({ const Value t182499[] = {K2_77555}; call(G.river3_2717, undefined, t182499, uint32_t(1)); })) ? ({ const Value t182498[] = {K2_77555, i_77556, T6_77557, Value(12.0)}; call(G.across_2723, undefined, t182498, uint32_t(4)); }) : made(SHAPE(1889), {T6_77557}));
if (!truthy(A3_77558)) {
return undefined;
}
Value P15_77559 = ({ const Value t182500[] = {K2_77555, get(A3_77558, NM(807), SITE(115615)), made(SHAPE(273), {Value((less(({ const Value t182501 = T6_77557; ({ const Value t182502[] = {Value(1.0)}; invoke(t182501, NM(61), SITE(115616), t182502, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit2_2728, undefined, t182500, uint32_t(3)); }); double n3_77560 = (11.0 + double(i32((num(({ const Value t182503 = T6_77557; ({ const Value t182504[] = {Value(2.0)}; invoke(t182503, NM(61), SITE(115617), t182504, uint32_t(1)); }); })) * 5.0)) | i32(0.0)));
{ double q2_77561 = 3.0;
for (; (q2_77561 >= 0.0); (q2_77561 = (q2_77561 - 1.0))) {
{
double k_77562 = (n3_77560 - (q2_77561 * 2.0));
{ double e_77563 = 0.0;
for (; (e_77563 < k_77562); (e_77563 = (e_77563 + 1.0))) {
{
double a2_77564 = ({ double t182510 = ((e_77563 - (k_77562 / 2.0)) * 11.4); (t182510 + (5.0 * num(({ const Value t182507 = T6_77557; ({ const Value t182508[] = {Value(({ double t182509 = (q2_77561 * 20.0); (t182509 + e_77563); }))}; invoke(t182507, NM(61), SITE(115618), t182508, uint32_t(1)); }); })))); }); double b_77565 = ({ double t182513 = (q2_77561 * 8.5); (t182513 + (2.5 * num(({ const Value t182511 = T6_77557; ({ const Value t182512[] = {Value((40.0 + e_77563)), Value(q2_77561)}; invoke(t182511, NM(61), SITE(115619), t182512, uint32_t(2)); }); })))); });
if (less(({ const Value t182514 = T6_77557; ({ const Value t182515[] = {Value((60.0 + e_77563)), Value(q2_77561)}; invoke(t182514, NM(61), SITE(115620), t182515, uint32_t(2)); }); }), Value(0.1), 0)) {
{
(void)({ const Value t182516[] = {P15_77559, Value((a2_77564 + 4.0)), Value(b_77565), Value(13.0), Value(double(i32(e_77563) & i32(3.0)))}; call(G.cypress_2726, undefined, t182516, uint32_t(5)); });
continue;
}
}
(void)({ const Value t182517[] = {P15_77559, Value(a2_77564), Value((b_77565 - (5.0 * double((q2_77561 > 0.0))))), Value((8.0 + (4.0 * num(({ const Value t182518 = T6_77557; ({ const Value t182519[] = {Value((80.0 + e_77563)), Value(q2_77561)}; invoke(t182518, NM(61), SITE(115621), t182519, uint32_t(2)); }); }))))), Value(({ double t182522 = (2.0 + double(i32((num(({ const Value t182520 = T6_77557; ({ const Value t182521[] = {Value((90.0 + e_77563)), Value(q2_77561)}; invoke(t182520, NM(61), SITE(115622), t182521, uint32_t(2)); }); })) * 2.6)) | i32(0.0))); (t182522 + ((q2_77561 > 0.0) ? 1.0 : 0.0)); })), ({ Value t182524 = ({ Value t182523 = get(i_77556, NM(516), SITE(115623)); add(t182523, Value((e_77563 * 7.0))); }); add(t182524, Value((q2_77561 * 41.0))); }), made(SHAPE(1890), {Value(((q2_77561 == 0.0) && less(get(T6_77557, NM(302), SITE(115624)), Value(0.8), 1)))})}; call(G.casa_2729, undefined, t182517, uint32_t(7)); });
}
} }
if ((q2_77561 == 2.0)) {
(void)({ const Value t182525[] = {P15_77559, Value((6.0 + (20.0 * (num(({ const Value t182526 = T6_77557; ({ const Value t182527[] = {Value(4.0)}; invoke(t182526, NM(61), SITE(115625), t182527, uint32_t(1)); }); })) - 0.5)))), Value(9.0), Value(36.0), Value(6.0), get(i_77556, NM(516), SITE(115626)), Value(double(i32((num(({ const Value t182528 = T6_77557; ({ const Value t182529[] = {Value(5.0)}; invoke(t182528, NM(61), SITE(115627), t182529, uint32_t(1)); }); })) * 2.0)) | i32(0.0)))}; call(G.bell3_2730, undefined, t182525, uint32_t(7)); });
}
}
} }
(void)({ const Value t182530 = P15_77559; ({ const Value t182531[] = {Value(((-n3_77560) * 6.0)), Value((-1.6)), Value((n3_77560 * 12.4)), Value(2.0), G.STONE2_2720}; invoke(t182530, NM(488), SITE(115628), t182531, uint32_t(5)); }); });
{ double e_77566 = 0.0;
for (; truthy(({ const bool t182533 = (e_77566 < 7.0); !t182533 ? Value(t182533) : get(A3_77558, NM(329), SITE(115629)); })); (e_77566 = (e_77566 + 1.0))) {
{
double a2_77567 = (((-n3_77560) * 5.6) + ((e_77566 * n3_77560) * 1.8));
(void)({ const Value t182534 = P15_77559; ({ const Value t182535[] = {listed({listed({Value(a2_77567), Value((-1.5))}), listed({Value((a2_77567 + 0.6)), Value((-2.6))}), listed({Value((a2_77567 + 5.0)), Value((-2.6))}), listed({Value((a2_77567 + 6.0)), Value((-1.4))})}), ({ Value t182536 = listed({listed({Value(196.0), Value(190.0), Value(178.0)}), listed({Value(70.0), Value(110.0), Value(140.0)}), listed({Value(168.0), Value(66.0), Value(54.0)})}); element(t182536, Jmod(e_77566, 3.0)); }), Value(false)}; invoke(t182534, NM(487), SITE(115630), t182535, uint32_t(3)); }); });
}
} }
if (truthy(get(A3_77558, NM(329), SITE(115631)))) {
(void)({ const Value t182537[] = {K2_77555, P15_77559, Value(((-n3_77560) * 6.0)), Value((n3_77560 * 6.0)), Value(12.0), Value((-2.6))}; call(G.mirror3_1042, undefined, t182537, uint32_t(6)); });
}
return undefined;
}
// twincastles 87745
Value w12613(const Call& c) { Globals& G = *now_; (void)c;     Value K2_77823 = c[0]; Value i_77824 = c[1]; Value T6_77825 = c[2]; 
Value g_77826 = ({ const Value t183327 = K2_77823; ({ const Value t183328[] = {Value(0.5), get(T6_77825, NM(302), SITE(116104))}; invoke(t183327, NM(34), SITE(116105), t183328, uint32_t(2)); }); }); Value P15_77827 = f419(K2_77823, T6_77825, made(SHAPE(1560), {g_77826, Value((less(({ const Value t183329 = T6_77825; ({ const Value t183330[] = {Value(1.0)}; invoke(t183329, NM(61), SITE(116106), t183330, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); Value s2_77828 = listed({Value(186.0), Value(172.0), Value(146.0)}); Value rock3_77829 = ({ const Value t183331[] = {K2_77823, get(i_77824, NM(522), SITE(116107)), listed({Value(140.0), Value(130.0), Value(112.0)}), Value(0.6)}; call(G.land__1295, undefined, t183331, uint32_t(4)); }); Value green5_77830 = ({ const Value t183332[] = {K2_77823, get(i_77824, NM(522), SITE(116108)), listed({Value(104.0), Value(114.0), Value(72.0)})}; call(G.land__1295, undefined, t183332, uint32_t(3)); });
for (Walk t183333(listed({listed({Value((-92.0)), Value(126.0), Value(62.0)}), listed({Value(78.0), Value(118.0), Value(80.0)})})); t183333.next();) { const Value t183334 = listOf(t183333.now()); Value a2_77831 = element(t183334, 0.0); Value w_77832 = element(t183334, 1.0); Value h4_77833 = element(t183334, 2.0);
{
double flat12_77834 = (num(w_77832) * 0.4); Value l_77836 = listed({listed({Value((num(a2_77831) - num(w_77832))), Value((-16.0))})});
{ double e_77842 = 0.0;
for (; (e_77842 <= 40.0); (e_77842 = (e_77842 + 1.0))) {
{
double x_77843 = ({ double t183337 = (num(a2_77831) - num(w_77832)); (t183337 + (({ double t183336 = (2.0 * num(w_77832)); (t183336 * e_77842); }) / 40.0)); });
(void)({ const Value t183338 = l_77836; ({ const Value t183339[] = {listed({Value(x_77843), Value(f12614(Value(x_77843), a2_77831, flat12_77834, w_77832, h4_77833, i_77824))})}; invoke(t183338, NM(2), SITE(116109), t183339, uint32_t(1)); }); });
}
} }
(void)({ const Value t183340 = l_77836; ({ const Value t183341[] = {listed({add(a2_77831, w_77832), Value((-16.0))})}; invoke(t183340, NM(2), SITE(116110), t183341, uint32_t(1)); }); });
(void)({ const Value t183342 = P15_77827; ({ const Value t183343[] = {l_77836, rock3_77829}; invoke(t183342, NM(487), SITE(116111), t183343, uint32_t(2)); }); });
(void)({ const Value t183344 = P15_77827; ({ const Value t183345[] = {({ Arr* t183346 = array(5); t183346->push(listed({add(a2_77831, Value((flat12_77834 * 0.4))), Value((num(h4_77833) - 8.0))})); spread(t183346, ({ const Value t183347 = l_77836; ({ const Value t183348[] = {Value(function(w12615, "", 1, {a2_77831, Value(flat12_77834)}, 2))}; invoke(t183347, NM(70), SITE(116112), t183348, uint32_t(1)); }); })); t183346->push(listed({add(a2_77831, w_77832), Value((-14.0))})); t183346->push(listed({add(a2_77831, Value((num(w_77832) * 0.3))), Value((-14.0))})); t183346->push(listed({add(a2_77831, Value((flat12_77834 * 0.7))), Value((num(h4_77833) * 0.4))})); Value{t183346}; }), Value(0.13)}; invoke(t183344, NM(215), SITE(116113), t183345, uint32_t(2)); }); });
Value g__77837 = listed({listed({Value((num(a2_77831) - num(w_77832))), Value((-16.0))})});
{ double e_77845 = 0.0;
for (; (e_77845 <= 24.0); (e_77845 = (e_77845 + 1.0))) {
{
double x_77846 = ({ double t183351 = (num(a2_77831) - num(w_77832)); (t183351 + (({ double t183350 = (2.0 * num(w_77832)); (t183350 * e_77845); }) / 24.0)); });
(void)({ const Value t183352 = g__77837; ({ const Value t183353[] = {listed({Value(x_77846), Value(({ double t183355 = f12614(Value(x_77846), a2_77831, flat12_77834, w_77832, h4_77833, i_77824); Jmin(t183355, ((num(h4_77833) * (0.2 + (0.26 * num(({ const Value t183354[] = {get(i_77824, NM(516), SITE(116114)), Value(e_77845), add(a2_77831, Value(7.0))}; call(G.hash_268, undefined, t183354, uint32_t(3)); }))))) - 8.0)); }))})}; invoke(t183352, NM(2), SITE(116115), t183353, uint32_t(1)); }); });
}
} }
(void)({ const Value t183356 = g__77837; ({ const Value t183357[] = {listed({add(a2_77831, w_77832), Value((-16.0))})}; invoke(t183356, NM(2), SITE(116116), t183357, uint32_t(1)); }); });
(void)({ const Value t183358 = P15_77827; ({ const Value t183359[] = {g__77837, green5_77830, Value(false)}; invoke(t183358, NM(487), SITE(116117), t183359, uint32_t(3)); }); });
Value v_77838 = Value(array());
{ double e_77847 = 0.0;
for (; (e_77847 < 12.0); (e_77847 = (e_77847 + 1.0))) {
{
Value x_77848 = add(a2_77831, Value(({ double t183362 = (num(w_77832) * 1.3); (t183362 * (num(({ const Value t183361[] = {get(i_77824, NM(516), SITE(116118)), Value(e_77847), add(a2_77831, Value(9.0))}; call(G.hash_268, undefined, t183361, uint32_t(3)); })) - 0.5)); }))); double b_77849 = ({ double t183364 = f12614(x_77848, a2_77831, flat12_77834, w_77832, h4_77833, i_77824); (t183364 * (0.6 + (0.3 * num(({ const Value t183363[] = {get(i_77824, NM(516), SITE(116119)), Value(e_77847), add(a2_77831, Value(11.0))}; call(G.hash_268, undefined, t183363, uint32_t(3)); }))))); });
if ((b_77849 > (num(h4_77833) * 0.4))) {
(void)({ const Value t183365 = v_77838; ({ const Value t183366[] = {listed({listed({x_77848, Value(b_77849)}), listed({add(x_77848, Value(1.5)), Value((b_77849 - 6.0))}), listed({Value((num(x_77848) - 1.0)), Value((b_77849 - 13.0))})})}; invoke(t183365, NM(2), SITE(116120), t183366, uint32_t(1)); }); });
}
}
} }
(void)({ const Value t183367 = P15_77827; ({ const Value t183368[] = {v_77838, ({ const Value t183369 = K2_77823; ({ const Value t183370[] = {G.BLACK3_1032, Value(0.22)}; invoke(t183369, NM(479), SITE(116121), t183370, uint32_t(2)); }); }), Value(0.8)}; invoke(t183367, NM(210), SITE(116122), t183368, uint32_t(3)); }); });
{ double e_77850 = 0.0;
for (; (e_77850 < 14.0); (e_77850 = (e_77850 + 1.0))) {
{
Value x_77851 = add(a2_77831, Value(({ double t183373 = (num(w_77832) * 1.8); (t183373 * (num(({ const Value t183372[] = {get(i_77824, NM(516), SITE(116123)), Value(e_77850), add(a2_77831, Value(13.0))}; call(G.hash_268, undefined, t183372, uint32_t(3)); })) - 0.5)); })));
(void)({ const Value t183374 = P15_77827; ({ const Value t183375[] = {x_77851, Value(({ double t183378 = (f12614(x_77851, a2_77831, flat12_77834, w_77832, h4_77833, i_77824) - 3.0); Jmin(t183378, (({ double t183377 = (num(h4_77833) * 0.3); (t183377 * num(({ const Value t183376[] = {get(i_77824, NM(516), SITE(116124)), Value(e_77850), add(a2_77831, Value(15.0))}; call(G.hash_268, undefined, t183376, uint32_t(3)); }))); }) - 8.0)); })), Value((6.0 + (5.0 * num(({ const Value t183379[] = {get(i_77824, NM(516), SITE(116125)), Value(e_77850), add(a2_77831, Value(17.0))}; call(G.hash_268, undefined, t183379, uint32_t(3)); }))))), (truthy(Jmod(e_77850, 3.0)) ? TX(225) : TX(24)), Value(Jmod(e_77850, 5.0))}; invoke(t183374, NM(500), SITE(116126), t183375, uint32_t(5)); }); });
}
} }
}
}
(void)({ const Value t183380 = P15_77827; ({ const Value t183381[] = {Value((-134.0)), Value(52.0), Value(62.0), Value(9.0), s2_77828}; invoke(t183380, NM(488), SITE(116127), t183381, uint32_t(5)); }); });
(void)({ const Value t183382 = P15_77827; ({ const Value t183383[] = {listed({({ const Value t183384 = global(NM(122), SITE(116128)); ({ const Value t183385[] = {made(SHAPE(6), {Value(41.0)}), Value(function(w12616, "", 2, {}, 2))}; invoke(t183384, NM(123), SITE(116129), t183385, uint32_t(2)); }); })}), s2_77828, Value(1.2)}; invoke(t183382, NM(210), SITE(116130), t183383, uint32_t(3)); }); });
(void)({ const Value t183386 = P15_77827; ({ const Value t183387[] = {Value((-122.0)), Value(54.0), Value(26.0), Value(11.0), Value(6.0), s2_77828, listed({Value(128.0), Value(104.0), Value(86.0)}), Value(0.0)}; invoke(t183386, NM(282), SITE(116131), t183387, uint32_t(8)); }); });
(void)({ const Value t183388 = P15_77827; ({ const Value t183389[] = {Value((-94.0)), Value(54.0), Value(9.0), Value(25.0), s2_77828}; invoke(t183388, NM(488), SITE(116132), t183389, uint32_t(5)); }); });
(void)({ const Value t183390 = P15_77827; ({ const Value t183391[] = {Value((-119.0)), Value(57.0), Value(5.0), Value(2.0), Value(4.6), Value(5.0), Value(1.1), Value(1.7), get(i_77824, NM(516), SITE(116133))}; invoke(t183390, NM(495), SITE(116134), t183391, uint32_t(9)); }); });
(void)({ const Value t183392 = P15_77827; ({ const Value t183393[] = {listed({listed({Value((-95.0)), Value(79.0)}), listed({Value((-89.5)), Value(86.0)}), listed({Value((-84.0)), Value(79.0)})}), ({ const Value t183394 = P15_77827; ({ const Value t183395[] = {listed({Value(128.0), Value(104.0), Value(86.0)})}; invoke(t183394, NM(491), SITE(116135), t183395, uint32_t(1)); }); })}; invoke(t183392, NM(487), SITE(116136), t183393, uint32_t(2)); }); });
(void)({ const Value t183396 = P15_77827; ({ const Value t183397[] = {listed({listed({Value(50.0), Value(70.0)}), listed({Value(50.0), Value(88.0)}), listed({Value(54.0), Value(88.0)}), listed({Value(55.0), Value(80.0)}), listed({Value(66.0), Value(78.0)}), listed({Value(70.0), Value(84.0)}), listed({Value(82.0), Value(84.0)}), listed({Value(82.0), Value(92.0)}), listed({Value(87.0), Value(91.0)}), listed({Value(88.0), Value(78.0)}), listed({Value(104.0), Value(76.0)}), listed({Value(106.0), Value(70.0)})}), s2_77828}; invoke(t183396, NM(487), SITE(116137), t183397, uint32_t(2)); }); });
(void)({ const Value t183398 = P15_77827; ({ const Value t183399[] = {Value(58.0), Value(73.0), Value(6.0), Value(1.0), Value(7.0), Value(0.0), Value(1.4), Value(2.4), add(get(i_77824, NM(516), SITE(116138)), Value(1.0)), made(SHAPE(1565), {Value(1.0), Value(0.0), listed({Value(96.0), Value(104.0), Value(110.0)})})}; invoke(t183398, NM(495), SITE(116139), t183399, uint32_t(10)); }); });
(void)({ const Value t183400 = P15_77827; ({ const Value t183401[] = {listed({listed({Value((-134.0)), Value(52.0)}), listed({Value((-134.0)), Value(61.0)}), listed({Value((-72.0)), Value(61.0)}), listed({Value((-72.0)), Value(52.0)})}), Value(0.42), Value(0.1)}; invoke(t183400, NM(493), SITE(116140), t183401, uint32_t(3)); }); });
(void)({ const Value t183402 = P15_77827; ({ const Value t183403[] = {listed({listed({Value(50.0), Value(70.0)}), listed({Value(50.0), Value(84.0)}), listed({Value(104.0), Value(78.0)}), listed({Value(104.0), Value(70.0)})}), Value(0.42), Value(0.1)}; invoke(t183402, NM(493), SITE(116141), t183403, uint32_t(3)); }); });
return undefined;
}
// table4 89062
Value w12772(const Call& c) { (void)c;     Value P15_78518 = c[0]; Value a2_78519 = c[1]; Value t184896 = c[2]; if (t184896.undef()) t184896 = Value(1.8); Value w_78520 = t184896; 
(void)({ const Value t184897 = P15_78518; ({ const Value t184898[] = {a2_78519, Value(0.7), w_78520, Value(0.1), listed({Value(168.0), Value(130.0), Value(88.0)})}; invoke(t184897, NM(488), SITE(117147), t184898, uint32_t(5)); }); });
(void)({ const Value t184899 = P15_78518; ({ const Value t184900[] = {listed({listed({listed({add(a2_78519, Value(0.2)), Value(0.0)}), listed({add(a2_78519, Value(0.2)), Value(0.7)})}), listed({listed({Value((num(add(a2_78519, w_78520)) - 0.2)), Value(0.0)}), listed({Value((num(add(a2_78519, w_78520)) - 0.2)), Value(0.7)})}), listed({listed({Value((num(a2_78519) - 0.3)), Value(0.42)}), listed({add(a2_78519, Value(0.2)), Value(0.42)})}), listed({listed({Value((num(add(a2_78519, w_78520)) - 0.2)), Value(0.42)}), listed({add(add(a2_78519, w_78520), Value(0.3)), Value(0.42)})})}), get(P15_78518, NM(190), SITE(117148)), Value(Jmax(1.0, (0.06 * num(get(P15_78518, NM(302), SITE(117149))))))}; invoke(t184899, NM(210), SITE(117150), t184900, uint32_t(3)); }); });
return undefined;
}
// lungolago 89178
Value w12785(const Call& c) { Globals& G = *now_; (void)c;     Value K2_78597 = c[0]; Value q2_78598 = c[1]; Value T6_78599 = c[2]; 
Value P15_78600 = ({ const Value t185044[] = {K2_78597, T6_78599}; call(G.Pk_2821, undefined, t185044, uint32_t(2)); });
(void)({ const Value t185045 = P15_78600; ({ const Value t185046[] = {Value((-14.0)), Value(0.0), Value(28.0), Value(0.55), listed({Value(178.0), Value(170.0), Value(154.0)})}; invoke(t185045, NM(488), SITE(117223), t185046, uint32_t(5)); }); });
for (Walk t185047(listed({listed({Value((-11.0)), Value(8.4)}), listed({Value((-3.0)), Value(9.6)}), listed({Value(5.0), Value(8.0)}), listed({Value(12.0), Value(9.0)})})); t185047.next();) { const Value t185048 = listOf(t185047.now()); Value a2_78601 = element(t185048, 0.0); Value h4_78602 = element(t185048, 1.0);
(void)({ const Value t185049[] = {P15_78600, a2_78601, Value(0.4), h4_78602, Value(double(i32(num(add(get(q2_78598, NM(532), SITE(117224)), a2_78601))) & i32(15.0)))}; call(G.palm2_2727, undefined, t185049, uint32_t(5)); });
}
for (Walk t185050(listed({Value((-7.0)), Value(1.0), Value(8.6)})); t185050.next();) { Value a2_78603 = t185050.now();
{
(void)({ const Value t185051 = P15_78600; ({ const Value t185052[] = {Value((num(a2_78603) - 0.5)), Value(0.55), Value(1.0), Value(0.5), listed({Value(150.0), Value(92.0), Value(70.0)})}; invoke(t185051, NM(488), SITE(117225), t185052, uint32_t(5)); }); });
(void)({ const Value t185053 = P15_78600; ({ const Value t185054[] = {a2_78603, Value(0.95), Value(1.35), TX(24), Value(double(i32(num(add(a2_78603, Value(9.0)))) | i32(0.0)))}; invoke(t185053, NM(500), SITE(117226), t185054, uint32_t(5)); }); });
if (less(get(K2_78597, NM(294), SITE(117227)), Value(0.5), 0)) {
{ double e_78604 = 0.0;
for (; (e_78604 < 7.0); (e_78604 = (e_78604 + 1.0))) {
{
Value v_78605 = ({ const Value t185056[] = {Value(e_78604), add(a2_78603, Value(9.0)), Value(1.0)}; call(G.hash_268, undefined, t185056, uint32_t(3)); });
(void)({ const Value t185057 = P15_78600; ({ const Value t185058[] = {Value(({ double t185061 = (num(a2_78603) - (0.5 * (1.1 - num(v_78605)))); (t185061 + ({ Value t185060 = ({ const Value t185059[] = {Value(e_78604), add(a2_78603, Value(9.0))}; call(G.hash_268, undefined, t185059, uint32_t(2)); }); (num(t185060) * (1.1 - num(v_78605))); })); })), Value((1.25 + (0.8 * num(v_78605)))), Value(0.1), listed({Value(216.0), Value(104.0), Value(130.0)}), Value(false)}; invoke(t185057, NM(349), SITE(117228), t185058, uint32_t(5)); }); });
}
} }
}
}
}
if (truthy(({ const Value t185062[] = {K2_78597}; call(G.out4_2813, undefined, t185062, uint32_t(1)); }))) {
{
(void)({ const Value t185063[] = {K2_78597, q2_78598, Value((-8.4)), made(SHAPE(1908), {TX(1324), Value(1.0), TX(1078)})}; call(G.one6_2816, undefined, t185063, uint32_t(4)); });
(void)({ const Value t185064[] = {K2_78597, q2_78598, Value((-7.7)), made(SHAPE(124), {TX(1324), Value((-1.0))}), Value(1.0)}; call(G.one6_2816, undefined, t185064, uint32_t(5)); });
(void)({ const Value t185065 = K2_78597; ({ const Value t185066[] = {({ Obj* t185067 = object(2); copyInto(t185067, q2_78598); t185067->put(NM(103), add(get(q2_78598, NM(103), SITE(117229)), Value(3.0))); Value{t185067}; }), Value(10.0), Value(0.9), ({ const Value t185068 = K2_78597; ({ const Value t185069[] = {add(get(q2_78598, NM(532), SITE(117230)), Value(5.0))}; invoke(t185068, NM(578), SITE(117231), t185069, uint32_t(1)); }); }), (less(({ const Value t185070 = T6_78599; ({ const Value t185071[] = {Value(3.0)}; invoke(t185070, NM(61), SITE(117232), t185071, uint32_t(1)); }); }), Value(0.4), 0) ? TX(970) : Value(0.0)), (less(({ const Value t185074 = T6_78599; ({ const Value t185075[] = {Value(4.0)}; invoke(t185074, NM(61), SITE(117235), t185075, uint32_t(1)); }); }), Value(0.7), 0) ? ({ const Value t185072 = K2_78597; ({ const Value t185073[] = {add(get(q2_78598, NM(532), SITE(117233)), Value(6.0))}; invoke(t185072, NM(578), SITE(117234), t185073, uint32_t(1)); }); }) : Value(0.0))}; invoke(t185065, NM(1606), SITE(117236), t185066, uint32_t(6)); }); });
}
}
return undefined;
}
// function 91161
Value w12952(const Call& c) { (void)c;   const Value K2_79449 = c.fn->held_()[0]; const Value i_79450 = c.fn->held_()[1];  Value X_79458 = c[0]; 
return ({ const Value t187403 = get(K2_79449, NM(104), SITE(118590)); ({ const Value t187404[] = {X_79458, Value((num(get(i_79450, NM(522), SITE(118591))) - 2.0))}; invoke(t187403, NM(81), SITE(118592), t187404, uint32_t(2)); }); });
}
// cowboy 91208
Value w12957(const Call& c) { Globals& G = *now_; (void)c;     Value K2_79494 = c[0]; Value s2_79495 = c[1]; 
return ({ Obj* t187498 = object(3); copyInto(t187498, ({ const Value t187499 = K2_79494; ({ const Value t187500[] = {s2_79495}; invoke(t187499, NM(578), SITE(118670), t187500, uint32_t(1)); }); })); t187498->put(NM(297), Value(2.0)); t187498->put(NM(597), ({ Value t187501 = G.HATS2_2889; element(t187501, Jmod(num(s2_79495), 4.0)); })); Value{t187498}; });
}
// LIT5 92287
Value w13072(const Call& c) { (void)c;     Value K2_80062 = c[0]; Value P15_80063 = c[1]; Value l_80064 = c[2]; Value col_80065 = c[3]; Value t188762 = c[4]; if (t188762.undef()) t188762 = Value(0.5); Value al_80066 = t188762; 
double v_80067 = (num(get(get(K2_80062, NM(207), SITE(119437)), NM(65), SITE(119438))) * num(al_80066));
if ((v_80067 < 0.02)) {
return undefined;
}
double a0_80068 = 1000000000.0; double a1_80069 = (-1000000000.0);
for (Walk t188763(l_80064); t188763.next();) { const Value t188764 = listOf(t188763.now()); Value b_80071 = element(t188764, 1.0);
{
(void)(a0_80068 = Jmin(a0_80068, Jmax(0.0, num(b_80071))));
(void)(a1_80069 = Jmax(a1_80069, num(b_80071)));
}
}
Value g_80070 = ({ const Value t188765 = get(K2_80062, NM(186), SITE(119439)); ({ const Value t188766[] = {Value(0.0), ({ const Value t188767 = P15_80063; ({ const Value t188768[] = {Value(a0_80068)}; invoke(t188767, NM(485), SITE(119440), t188768, uint32_t(1)); }); }), Value(0.0), ({ const Value t188769 = P15_80063; ({ const Value t188770[] = {Value(a1_80069)}; invoke(t188769, NM(485), SITE(119441), t188770, uint32_t(1)); }); })}; invoke(t188765, NM(301), SITE(119442), t188766, uint32_t(4)); }); });
(void)({ const Value t188771 = g_80070; ({ const Value t188772[] = {Value(0.0), ({ const Value t188773 = K2_80062; ({ const Value t188774[] = {col_80065, Value(v_80067)}; invoke(t188773, NM(479), SITE(119443), t188774, uint32_t(2)); }); })}; invoke(t188771, NM(45), SITE(119444), t188772, uint32_t(2)); }); });
(void)({ const Value t188775 = g_80070; ({ const Value t188776[] = {Value(0.5), ({ const Value t188777 = K2_80062; ({ const Value t188778[] = {col_80065, Value((v_80067 * 0.5))}; invoke(t188777, NM(479), SITE(119445), t188778, uint32_t(2)); }); })}; invoke(t188775, NM(45), SITE(119446), t188776, uint32_t(2)); }); });
(void)({ const Value t188779 = g_80070; ({ const Value t188780[] = {Value(1.0), ({ const Value t188781 = K2_80062; ({ const Value t188782[] = {col_80065, Value((v_80067 * 0.26))}; invoke(t188781, NM(479), SITE(119447), t188782, uint32_t(2)); }); })}; invoke(t188779, NM(45), SITE(119448), t188780, uint32_t(2)); }); });
(void)({ const Value t188783 = P15_80063; ({ const Value t188784[] = {l_80064}; invoke(t188783, NM(314), SITE(119449), t188784, uint32_t(1)); }); });
(void)({ const Value t188785 = g_80070; set(get(K2_80062, NM(186), SITE(119450)), NM(27), t188785, SITE(119451)); t188785; });
(void)({ const Value t188786 = get(K2_80062, NM(186), SITE(119452)); invoke(t188786, NM(204), SITE(119453), nullptr, uint32_t(0)); });
return undefined;
}
// function 93260
Value w13132(const Call& c) { (void)c;   const Value K2_80223 = c.fn->held_()[0]; const Value k_80224 = c.fn->held_()[1];  Value X_80225 = c[0]; 
return ({ const Value t189018 = get(K2_80223, NM(515), SITE(119616)); ({ const Value t189019[] = {X_80225, Value(function(w13133, "", 1, {k_80224}, 2))}; invoke(t189018, NM(267), SITE(119617), t189019, uint32_t(2)); }); });
}
// function 94401
Value w13223(const Call& c) { (void)c;     Value a2_80737 = c[0]; 
return listed({listed({a2_80737, Value(0.0)}), listed({a2_80737, Value(12.0)})});
}
// speedboats 94505
Value w13231(const Call& c) { Globals& G = *now_; (void)c;     Value K2_80787 = c[0]; Value i_80788 = c[1]; Value T6_80789 = c[2]; 
Value o_80790 = ({ const Value t190418[] = {K2_80787, i_80788, T6_80789, Value(11.0), Value(760.0)}; call(G.afloat2_2724, undefined, t190418, uint32_t(5)); });
if (!truthy(o_80790)) {
return undefined;
}
Value P15_80791 = ({ const Value t190419[] = {K2_80787, get(o_80790, NM(807), SITE(120451)), made(SHAPE(1891), {get(o_80790, NM(370), SITE(120452)), Value(Jmax(1.0, (2.0 / num(get(o_80790, NM(302), SITE(120453))))))})}; call(G.kit3_3002, undefined, t190419, uint32_t(3)); });
(void)({ const Value t190420 = P15_80791; ({ const Value t190421[] = {listed({listed({Value((-3.4)), Value(0.0)}), listed({Value((-3.5)), Value(1.0)}), listed({Value(0.6), Value(1.15)}), listed({Value(3.8), Value(1.2)}), listed({Value(2.4), Value(0.05)})}), ({ Value t190422 = listed({listed({Value(206.0), Value(60.0), Value(50.0)}), listed({Value(44.0), Value(92.0), Value(150.0)}), listed({Value(236.0), Value(190.0), Value(60.0)})}); element(t190422, Jmod(num(get(i_80788, NM(516), SITE(120454))), 3.0)); })}; invoke(t190420, NM(487), SITE(120455), t190421, uint32_t(2)); }); });
(void)({ const Value t190423 = P15_80791; ({ const Value t190424[] = {listed({listed({Value((-0.6)), Value(1.1)}), listed({Value(0.0), Value(1.8)}), listed({Value(0.2), Value(1.8)}), listed({Value(0.5), Value(1.1)})}), listed({Value(120.0), Value(150.0), Value(164.0)})}; invoke(t190423, NM(487), SITE(120456), t190424, uint32_t(2)); }); });
if (truthy(({ const Value t190425[] = {K2_80787}; call(G.day6_3003, undefined, t190425, uint32_t(1)); }))) {
{
(void)({ const Value t190426 = P15_80791; ({ const Value t190427[] = {listed({listed({Value((-1.7)), Value(1.0)}), listed({Value((-1.62)), Value(1.62)}), listed({Value((-1.18)), Value(1.62)}), listed({Value((-1.1)), Value(1.0)})}), listed({Value(196.0), Value(92.0), Value(66.0)})}; invoke(t190426, NM(487), SITE(120457), t190427, uint32_t(2)); }); });
(void)({ const Value t190428 = P15_80791; ({ const Value t190429[] = {listed({listed({listed({Value((-1.3)), Value(1.5)}), listed({Value((-0.5)), Value(1.4)})})}), listed({Value(206.0), Value(164.0), Value(130.0)}), Value(Jmax(1.0, (0.1 * num(get(P15_80791, NM(302), SITE(120458))))))}; invoke(t190428, NM(210), SITE(120459), t190429, uint32_t(3)); }); });
(void)({ const Value t190430 = P15_80791; ({ const Value t190431[] = {Value((-1.38)), Value(1.84), Value(0.15), listed({Value(206.0), Value(164.0), Value(130.0)})}; invoke(t190430, NM(349), SITE(120460), t190431, uint32_t(4)); }); });
(void)({ const Value t190432 = P15_80791; ({ const Value t190433[] = {listed({listed({Value((-1.54)), Value(1.88)}), listed({Value((-1.5)), Value(2.02)}), listed({Value((-1.26)), Value(2.02)}), listed({Value((-1.14)), Value(1.88)})}), listed({Value(226.0), Value(226.0), Value(220.0)}), Value(false)}; invoke(t190432, NM(487), SITE(120461), t190433, uint32_t(3)); }); });
(void)({ const Value t190434 = P15_80791; ({ const Value t190435[] = {listed({listed({listed({Value((-3.2)), Value(1.0)}), listed({Value((-15.0)), Value(0.9)})})}), listed({Value(230.0), Value(230.0), Value(224.0)}), Value(0.7)}; invoke(t190434, NM(210), SITE(120462), t190435, uint32_t(3)); }); });
(void)({ const Value t190436 = P15_80791; ({ const Value t190437[] = {listed({listed({listed({Value((-15.0)), Value(0.9)}), listed({Value((-15.8)), Value(1.3)}), listed({Value((-15.5)), Value(0.1)})})}), listed({Value(60.0), Value(90.0), Value(120.0)}), Value(Jmax(1.4, (0.3 * num(get(P15_80791, NM(302), SITE(120463))))))}; invoke(t190436, NM(210), SITE(120464), t190437, uint32_t(3)); }); });
(void)({ const Value t190438 = P15_80791; ({ const Value t190439[] = {Value((-15.8)), Value(1.6), Value(0.2), listed({Value(206.0), Value(164.0), Value(130.0)}), Value(false)}; invoke(t190438, NM(349), SITE(120465), t190439, uint32_t(5)); }); });
}
}
(void)({ const Value t190440 = P15_80791; ({ const Value t190441[] = {listed({listed({listed({Value((-3.4)), Value(0.2)}), listed({Value((-26.0)), Value((-0.3))})}), listed({listed({Value((-3.2)), Value((-0.1))}), listed({Value((-24.0)), Value((-1.0))})})}), ({ const Value t190442 = K2_80787; ({ const Value t190443[] = {({ const Value t190444 = K2_80787; ({ const Value t190445[] = {get(get(K2_80787, NM(207), SITE(120466)), NM(104), SITE(120467)), G.WHITE3_1030, Value((0.3 + (0.5 * num(get(get(K2_80787, NM(207), SITE(120468)), NM(502), SITE(120469))))))}; invoke(t190444, NM(480), SITE(120470), t190445, uint32_t(3)); }); }), Value(0.6)}; invoke(t190442, NM(479), SITE(120471), t190443, uint32_t(2)); }); }), Value(1.6)}; invoke(t190440, NM(210), SITE(120472), t190441, uint32_t(3)); }); });
(void)({ const double t190446 = 1.0; set(get(K2_80787, NM(186), SITE(120473)), NM(30), Value(t190446), SITE(120474)); t190446; });
return undefined;
}
// function 95026
Value w13277(const Call& c) { (void)c;     Value e_81107 = c[0]; 
return listed({listed({Value((1.0 + (num(e_81107) * 0.8))), Value(4.1)}), listed({Value((1.2 + (num(e_81107) * 0.8))), Value(2.4)})});
}
// schoolkids 95830
Value w13376(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81640 = c[0]; Value q2_81641 = c[1]; Value T6_81642 = c[2]; 
if (less(get(get(K2_81640, NM(504), SITE(121849)), NM(542), SITE(121850)), Value(0.4), 1)) {
return undefined;
}
Value P15_81643 = f419(K2_81640, T6_81642, undefined);
(void)({ const Value t192652 = P15_81643; ({ const Value t192653[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(2.4)})})}), get(P15_81643, NM(190), SITE(121851)), Value(1.1)}; invoke(t192652, NM(210), SITE(121852), t192653, uint32_t(3)); }); });
(void)({ const Value t192654 = P15_81643; ({ const Value t192655[] = {listed({listed({Value((-0.42)), Value(1.7)}), listed({Value((-0.42)), Value(2.2)}), listed({Value(0.0), Value(2.62)}), listed({Value(0.42), Value(2.2)}), listed({Value(0.42), Value(1.7)})}), listed({Value(226.0), Value(190.0), Value(50.0)})}; invoke(t192654, NM(487), SITE(121853), t192655, uint32_t(2)); }); });
for (Walk t192656(listed({Value((-0.15)), Value(0.14)})); t192656.next();) { Value a2_81644 = t192656.now();
{
(void)({ const Value t192657 = P15_81643; ({ const Value t192658[] = {a2_81644, Value(2.16), Value(0.06), listed({Value(40.0), Value(38.0), Value(36.0)}), Value(false)}; invoke(t192657, NM(349), SITE(121854), t192658, uint32_t(5)); }); });
(void)({ const Value t192659 = P15_81643; ({ const Value t192660[] = {listed({listed({listed({a2_81644, Value(2.1)}), listed({a2_81644, Value(1.96)}), listed({Value((num(a2_81644) - 0.07)), Value(1.8)})}), listed({listed({a2_81644, Value(1.96)}), listed({add(a2_81644, Value(0.07)), Value(1.8)})})}), listed({Value(40.0), Value(38.0), Value(36.0)}), Value(1.0)}; invoke(t192659, NM(210), SITE(121855), t192660, uint32_t(3)); }); });
}
}
{ double e_81645 = 0.0;
for (; (e_81645 < 5.0); (e_81645 = (e_81645 + 1.0))) {
(void)({ const Value t192662 = K2_81640; ({ const Value t192663[] = {({ Value t192664 = add(get(q2_81641, NM(103), SITE(121856)), Value(1.2)); add(t192664, Value((e_81645 * 0.8))); }), get(q2_81641, NM(522), SITE(121857)), ({ const Value t192665[] = {K2_81640, ({ Value t192666 = get(q2_81641, NM(532), SITE(121858)); add(t192666, Value(e_81645)); }), made(SHAPE(1990), {Value((truthy(Jmod(e_81645, 2.0)) ? 1.0 : (-1.0))), TX(510), ({ Value t192667 = listed({TX(12910), TX(1419), TX(1447)}); element(t192667, Jmod(e_81645, 3.0)); })})}; call(G.kids_1040, undefined, t192665, uint32_t(3)); })}; invoke(t192662, NM(579), SITE(121859), t192663, uint32_t(3)); }); });
} }
(void)({ const Value t192668[] = {K2_81640, q2_81641, Value((-1.4)), made(SHAPE(277), {Value(1.0), TX(1078)})}; call(G.one7_3028, undefined, t192668, uint32_t(4)); });
return undefined;
}
// drillrig 96171
Value w13417(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81844 = c[0]; Value q2_81845 = c[1]; Value T6_81846 = c[2]; 
Value P15_81847 = f419(K2_81844, T6_81846, undefined);
(void)({ const Value t193140 = T6_81846; ({ const Value t193141[] = {get(T6_81846, NM(7), SITE(122138)), get(T6_81846, NM(8), SITE(122139)), Value(4.0)}; invoke(t193140, NM(239), SITE(122140), t193141, uint32_t(3)); }); });
(void)({ const Value t193142 = P15_81847; ({ const Value t193143[] = {Value((-3.6)), Value(0.9), Value(6.4), Value(1.4), listed({Value(214.0), Value(160.0), Value(54.0)})}; invoke(t193142, NM(488), SITE(122141), t193143, uint32_t(5)); }); });
(void)({ const Value t193144 = P15_81847; ({ const Value t193145[] = {Value(1.0), Value(2.3), Value(1.8), Value(1.5), listed({Value(214.0), Value(160.0), Value(54.0)})}; invoke(t193144, NM(488), SITE(122142), t193145, uint32_t(5)); }); });
(void)({ const Value t193146 = P15_81847; ({ const Value t193147[] = {Value(1.4), Value(2.7), Value(1.1), Value(0.9), listed({Value(84.0), Value(104.0), Value(114.0)})}; invoke(t193146, NM(488), SITE(122143), t193147, uint32_t(5)); }); });
(void)({ const Value t193148 = P15_81847; ({ const Value t193149[] = {listed({listed({Value((-3.8)), Value(0.0)}), listed({Value((-3.8)), Value(0.8)}), listed({Value(3.0), Value(0.8)}), listed({Value(3.0), Value(0.0)})}), listed({Value(64.0), Value(62.0), Value(60.0)})}; invoke(t193148, NM(487), SITE(122144), t193149, uint32_t(2)); }); });
(void)({ const Value t193150 = P15_81847; ({ const Value t193151[] = {listed({listed({Value((-3.4)), Value(1.0)}), listed({Value((-3.4)), Value(12.0)})}), listed({listed({Value((-2.4)), Value(1.0)}), listed({Value((-2.4)), Value(12.0)})}), Value(7.0), listed({Value(180.0), Value(80.0), Value(56.0)}), Value(1.0)}; invoke(t193150, NM(497), SITE(122145), t193151, uint32_t(5)); }); });
(void)({ const Value t193152 = P15_81847; ({ const Value t193153[] = {listed({listed({listed({Value((-2.9)), Value(0.0)}), listed({Value((-2.9)), Value(9.0)})})}), listed({Value(150.0), Value(154.0), Value(156.0)}), Value(1.6)}; invoke(t193152, NM(210), SITE(122146), t193153, uint32_t(3)); }); });
(void)({ const Value t193154 = P15_81847; ({ const Value t193155[] = {Value((-2.9)), Value(12.2), Value(1.8), listed({Value(255.0), Value(90.0), Value(60.0)})}; invoke(t193154, NM(133), SITE(122147), t193155, uint32_t(4)); }); });
if (truthy(({ const Value t193157 = ({ const Value t193156[] = {K2_81844}; call(G.day7_3027, undefined, t193156, uint32_t(1)); }); !truthy(t193157) ? t193157 : Value(less(get(get(K2_81844, NM(504), SITE(122148)), NM(729), SITE(122149)), Value(0.3), 0)); }))) {
{ double e_81848 = 0.0;
for (; (e_81848 < 5.0); (e_81848 = (e_81848 + 1.0))) {
{
Value u_81849 = ({ Value t193159 = get(K2_81844, NM(507), SITE(122150)); f379(t193159, 0.3, e_81848, Value(5.0), undefined); });
(void)({ Value t193169 = get(K2_81844, NM(186), SITE(122151)); Value t193170 = ({ const Value t193160 = P15_81847; ({ const Value t193161[] = {Value(((-2.9) - (num(u_81849) * 3.0)))}; invoke(t193160, NM(481), SITE(122152), t193161, uint32_t(1)); }); }); Value t193171 = ({ const Value t193162 = P15_81847; ({ const Value t193163[] = {Value((0.4 + (num(u_81849) * 1.6)))}; invoke(t193162, NM(485), SITE(122153), t193163, uint32_t(1)); }); }); double t193172 = ({ double t193164 = (0.5 + (1.4 * num(u_81849))); (t193164 * num(get(P15_81847, NM(302), SITE(122154)))); }); Value t193173 = ({ const Value t193165 = K2_81844; ({ const Value t193166[] = {get(get(K2_81844, NM(207), SITE(122155)), NM(506), SITE(122156)), ({ const Value t193167 = get(K2_81844, NM(207), SITE(122157)); ({ const Value t193168[] = {listed({Value(190.0), Value(150.0), Value(118.0)})}; invoke(t193167, NM(193), SITE(122158), t193168, uint32_t(1)); }); }), Value(0.6)}; invoke(t193165, NM(480), SITE(122159), t193166, uint32_t(3)); }); }); double t193174 = (0.3 * (1.0 - num(u_81849))); f417(t193169, t193170, t193171, t193172, t193173, Value(t193174), Value(e_81848)); });
}
} }
}
if (truthy(({ const Value t193175[] = {K2_81844}; call(G.out5_3025, undefined, t193175, uint32_t(1)); }))) {
(void)({ const Value t193176[] = {K2_81844, q2_81845, Value((-5.4)), made(SHAPE(1907), {Value(1.0), Value(4.0), TX(12951), TX(1080)})}; call(G.one7_3028, undefined, t193176, uint32_t(4)); });
}
return undefined;
}
// balestack 96356
Value w13438(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81973 = c[0]; Value q2_81974 = c[1]; Value T6_81975 = c[2]; 
Value P15_81976 = f419(K2_81973, T6_81975, undefined); double n3_81977 = 5.0;
(void)({ const Value t193459 = T6_81975; ({ const Value t193460[] = {get(T6_81975, NM(7), SITE(122336)), get(T6_81975, NM(8), SITE(122337)), Value(4.0)}; invoke(t193459, NM(239), SITE(122338), t193460, uint32_t(3)); }); });
{ double r4_81978 = 0.0;
for (; (r4_81978 < 3.0); (r4_81978 = (r4_81978 + 1.0))) {
{ double e_81979 = 0.0;
for (; ({ double t193463 = e_81979; (t193463 < (n3_81977 - r4_81978)); }); (e_81979 = (e_81979 + 1.0))) {
(void)({ const Value t193464 = P15_81976; ({ const Value t193465[] = {Value(({ double t193466 = ((-4.0) + (e_81979 * 1.62)); (t193466 + (r4_81978 * 0.8)); })), Value((r4_81978 * 0.86)), Value(1.58), Value(0.84), (truthy(double(i32(({ double t193467 = r4_81978; (t193467 + e_81979); })) & i32(1.0))) ? listed({Value(196.0), Value(178.0), Value(104.0)}) : listed({Value(180.0), Value(164.0), Value(92.0)}))}; invoke(t193464, NM(488), SITE(122339), t193465, uint32_t(5)); }); });
} }
} }
if (truthy(({ const Value t193468[] = {K2_81973}; call(G.snowy6_3026, undefined, t193468, uint32_t(1)); }))) {
(void)({ const Value t193469 = P15_81976; ({ const Value t193470[] = {listed({listed({Value((-2.6)), Value(2.58)}), listed({Value((-2.4)), Value(2.72)}), listed({Value(2.0), Value(2.72)}), listed({Value(2.3), Value(2.58)})}), ({ const Value t193471 = get(K2_81973, NM(207), SITE(122340)); ({ const Value t193472[] = {listed({Value(232.0), Value(236.0), Value(240.0)})}; invoke(t193471, NM(193), SITE(122341), t193472, uint32_t(1)); }); }), Value(false)}; invoke(t193469, NM(487), SITE(122342), t193470, uint32_t(3)); }); });
}
return undefined;
}
// function 96554
Value w13468(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_82123 = c.fn->held_()[0]; const double H7_82124 = num(c.fn->held_()[1]); const double W9_82125 = num(c.fn->held_()[2]); const Value K2_82120 = c.fn->held_()[3]; const Value L5_82128 = c.fn->held_()[4]; const Value c2_82126 = c.fn->held_()[5];  Value d2_82135 = c[0]; Value share9_82136 = c[1]; 
(void)({ const Value t193869 = P15_82123; ({ const Value t193870[] = {listed({listed({Value(0.0), Value(H7_82124)}), listed({Value(((-num(d2_82135)) * W9_82125)), Value(0.0)}), listed({Value((((-num(d2_82135)) * W9_82125) * 0.2)), Value(0.0)})}), Value((0.12 * num(share9_82136)))}; invoke(t193869, NM(215), SITE(122609), t193870, uint32_t(2)); }); });
(void)({ const Value t193871 = P15_82123; ({ const Value t193872[] = {listed({listed({Value(0.0), Value(H7_82124)}), listed({Value((num(d2_82135) * W9_82125)), Value(0.0)}), listed({Value(((num(d2_82135) * W9_82125) * 0.72)), Value(0.0)})})}; invoke(t193871, NM(314), SITE(122610), t193872, uint32_t(1)); }); });
(void)({ const Value t193877 = ({ const Value t193873 = K2_82120; ({ const Value t193874[] = {({ const Value t193875 = K2_82120; ({ const Value t193876[] = {get(L5_82128, NM(506), SITE(122611)), G.WHITE3_1030, Value(0.5)}; invoke(t193875, NM(480), SITE(122612), t193876, uint32_t(3)); }); }), Value(((0.16 * num(get(L5_82128, NM(502), SITE(122613)))) * num(share9_82136)))}; invoke(t193873, NM(479), SITE(122614), t193874, uint32_t(2)); }); }); set(c2_82126, NM(27), t193877, SITE(122615)); t193877; });
(void)({ const Value t193878 = c2_82126; invoke(t193878, NM(204), SITE(122616), nullptr, uint32_t(0)); });
return undefined;
}
// function 98028
Value w13578(const Call& c) { Globals& G = *now_; (void)c;     Value s2_82803 = c[0]; 
return ({ const Value t195240[] = {s2_82803, made(SHAPE(2016), {Value(0.3), Value(0.44)})}; call(G.round9_3086, undefined, t195240, uint32_t(2)); });
}
// function 99389
Value w13777(const Call& c) { (void)c;   const Value K2_83685 = c.fn->held_()[0]; const Value i_83686 = c.fn->held_()[1];   
{ double j_83700 = 0.0;
for (; (j_83700 < 15.0); (j_83700 = (j_83700 + 1.0))) {
{
double u_83701 = ({ double t197634 = (num(get(K2_83685, NM(507), SITE(124876))) * 0.05); (t197634 + (j_83700 * 1.3)); }); bool w_83702 = (Jmod(j_83700, 3.0) == 0.0); double X_83703 = (({ double t197635 = (num(get(i_83686, NM(103), SITE(124877))) - 19.0); (t197635 + (j_83700 * 2.6)); }) + (w_83702 ? (2.6 * std::sin(u_83701)) : 0.0));
(void)({ const Value t197636 = K2_83685; ({ const Value t197637[] = {Value(X_83703), Value(({ double t197638 = (num(get(i_83686, NM(522), SITE(124878))) - 1.2); (t197638 - (0.4 * Jmod(j_83700, 3.0))); })), ({ Obj* t197639 = object(6); copyInto(t197639, ({ const Value t197640 = K2_83685; ({ const Value t197641[] = {Value(Jmod(num(({ Value t197642 = get(i_83686, NM(516), SITE(124879)); add(t197642, Value(j_83700)); })), 97.0))}; invoke(t197640, NM(578), SITE(124880), t197641, uint32_t(1)); }); })); t197639->put(NM(370), Value(((std::cos(u_83701) > 0.0) ? 1.0 : (-1.0)))); t197639->put(NM(784), (w_83702 ? Value(((2.6 * std::sin(u_83701)) / 0.23)) : ({ 0.0; undefined; }))); t197639->put(NM(152), Value(((Jmod(j_83700, 6.0) == 5.0) ? 0.66 : 1.0))); t197639->put(NM(297), Value(((Jmod(j_83700, 4.0) == 1.0) ? 2.0 : 0.0))); t197639->put(NM(597), TX(2174)); Value{t197639}; })}; invoke(t197636, NM(579), SITE(124881), t197637, uint32_t(3)); }); });
}
} }
return undefined;
}
// function 100721
Value w13903(const Call& c) { Globals& G = *now_; (void)c;   const Value S44_84240 = c.fn->held_()[0]; const Value r4_84243 = c.fn->held_()[1]; const Value P15_84241 = c.fn->held_()[2]; const Value mat5_84242 = c.fn->held_()[3];   
(void)f3066(S44_84240, (-1.0), 0.67, 1.0, 0.44, G.MANGO_3171, 5.0, MISSING);
if (less(({ const Value t199322[] = {Value(3.0)}; call(r4_84243, undefined, t199322, uint32_t(1)); }), Value(0.5), 0)) {
{ double e_84244 = 0.0;
for (; (e_84244 < 4.0); (e_84244 = (e_84244 + 1.0))) {
{
(void)({ const Value t199324 = P15_84241; ({ const Value t199325[] = {listed({listed({Value((0.02 + (e_84244 * 0.4))), Value(0.67)}), listed({Value(((-0.05) + (e_84244 * 0.4))), Value(0.84)}), listed({Value((0.02 + (e_84244 * 0.4))), Value(1.04)}), listed({Value((0.22 + (e_84244 * 0.4))), Value(1.04)}), listed({Value((0.29 + (e_84244 * 0.4))), Value(0.84)}), listed({Value((0.22 + (e_84244 * 0.4))), Value(0.67)})}), ({ const Value t199326[] = {listed({Value(206.0), Value(146.0), Value(62.0)})}; call(mat5_84242, undefined, t199326, uint32_t(1)); })}; invoke(t199324, NM(487), SITE(125925), t199325, uint32_t(2)); }); });
(void)({ const Value t199327[] = {S44_84240, Value((0.12 + (e_84244 * 0.4))), Value(1.02)}; call(G.tuft3_3178, undefined, t199327, uint32_t(3)); });
}
} }
} else {
(void)f3066(S44_84240, 0.7, 0.67, 1.5, 0.4, listed({Value(104.0), Value(140.0), Value(76.0)}), 3.0, 8.0);
}
{ double e_84245 = 0.0;
for (; (e_84245 < 4.0); (e_84245 = (e_84245 + 1.0))) {
(void)({ const Value t199329 = P15_84241; ({ const Value t199330[] = {listed({listed({Value(((-1.5) + (e_84245 * 0.84))), Value(0.02)}), listed({Value(((-1.6) + (e_84245 * 0.84))), Value(0.22)}), listed({Value(((-1.42) + (e_84245 * 0.84))), Value(0.42)}), listed({Value(((-1.06) + (e_84245 * 0.84))), Value(0.42)}), listed({Value(((-0.88) + (e_84245 * 0.84))), Value(0.22)}), listed({Value(((-1.0) + (e_84245 * 0.84))), Value(0.02)})}), ({ const Value t199331[] = {({ Value t199332 = listed({listed({Value(109.0), Value(130.0), Value(82.0)}), listed({Value(134.0), Value(155.0), Value(101.0)})}); element(t199332, double(i32(e_84245) & i32(1.0))); })}; call(mat5_84242, undefined, t199331, uint32_t(1)); })}; invoke(t199329, NM(487), SITE(125926), t199330, uint32_t(2)); }); });
} }
return undefined;
}
// P26 100885
Value w13918(const Call& c) { (void)c;     Value t_84293 = c[0]; 
return (equal(Value(kindOf(globalOr(NM(274)))), TX(0)) ? t_84293 : ({ const Value t199484[] = {t_84293}; construct(global(NM(274), SITE(126027)), t199484, uint32_t(1)); }));
}
// dayOf 100890
Value w13921(const Call& c) { (void)c;     Value K2_84296 = c[0]; 
return Value(Jmod(num(({ Value t199491 = get(get(K2_84296, NM(515), SITE(126034)), NM(576), SITE(126035)); add(t199491, Value((num(get(get(K2_84296, NM(268), SITE(126036)), NM(174), SITE(126037))) / 24.0))); })), 365.0));
}
// bark2 101142
Value f13958(double x_84535, double w_84536, double l_84537, double foot8_84538, Value s__84539, Value leafy_84519) { Globals& G = *now_; 
Box* y_84540 = box(Value(0.12));
{ for (; less(y_84540->v, Value(0.9), 0); (void)(y_84540->v = add(y_84540->v, Value(0.01)))) {
if (truthy(({ const Value t199857 = listed({Value(0.0), Value(0.02)}); ({ const Value t199858[] = {Value(function(w13959, "", 1, {leafy_84519, Value(x_84535), Value(l_84537), Value(reinterpret_cast<uint64_t>(y_84540), 0)}, 2))}; invoke(t199857, NM(529), SITE(126191), t199858, uint32_t(1)); }); }))) {
break;
}
} }
return ({ const Value t199859[] = {Value(x_84535), Value(w_84536), add(y_84540->v, Value(0.012)), Value(l_84537), Value(foot8_84538), s__84539, Value(0.6)}; call(G.stemOf_3218, undefined, t199859, uint32_t(7)); });
}
// kilns 102197
Value w14025(const Call& c) { Globals& G = *now_; (void)c;     Value K2_84877 = c[0]; Value i_84878 = c[1]; Value T6_84879 = c[2]; 
const Value t200607 = T6_84879; needObject(t200607); Value r4_84880 = get(t200607, NM(61), SITE(126618)); Value P15_84881 = ({ const Value t200608[] = {K2_84877, get(T6_84879, NM(481), SITE(126619)), add(get(T6_84879, NM(8), SITE(126620)), Value(1.0)), get(T6_84879, NM(302), SITE(126621)), get(T6_84879, NM(49), SITE(126622))}; call(G.pen5_3198, undefined, t200608, uint32_t(5)); }); const Value t200609 = K2_84877; needObject(t200609); Value c2_84882 = get(t200609, NM(186), SITE(126623)); Value time_84883 = get(t200609, NM(507), SITE(126624)); double n3_84884 = (3.0 + double(i32((num(({ const Value t200610[] = {Value(1.0)}; call(r4_84880, undefined, t200610, uint32_t(1)); })) * 3.0)) | i32(0.0)));
(void)({ const double t200611 = 0.9; set(c2_84882, NM(290), Value(t200611), SITE(126625)); t200611; });
(void)({ const Value t200612 = P15_84881; ({ const Value t200613[] = {Value((((-n3_84884) * 6.0) - 12.0)), Value(0.0), Value(12.0), Value(3.0), ({ const Value t200614 = T6_84879; ({ const Value t200615[] = {listed({Value(130.0), Value(110.0), Value(92.0)})}; invoke(t200614, NM(484), SITE(126626), t200615, uint32_t(1)); }); })}; invoke(t200612, NM(488), SITE(126627), t200613, uint32_t(5)); }); });
(void)({ const Value t200616 = P15_84881; ({ const Value t200617[] = {listed({listed({Value((((-n3_84884) * 6.0) - 13.4)), Value(2.8)}), listed({Value((((-n3_84884) * 6.0) - 6.0)), Value(6.6)}), listed({Value((((-n3_84884) * 6.0) + 1.4)), Value(2.8)})}), ({ const Value t200618 = T6_84879; ({ const Value t200619[] = {listed({Value(140.0), Value(92.0), Value(68.0)})}; invoke(t200618, NM(484), SITE(126628), t200619, uint32_t(1)); }); })}; invoke(t200616, NM(487), SITE(126629), t200617, uint32_t(2)); }); });
{ double j_84885 = 0.0;
for (; (j_84885 < n3_84884); (j_84885 = (j_84885 + 1.0))) {
{
double a2_84886 = (((j_84885 - (n3_84884 / 2.0)) * 10.0) + 6.0);
(void)({ const Value t200621 = P15_84881; ({ const Value t200622[] = {listed({listed({Value((a2_84886 - 4.0)), Value(0.0)}), listed({Value((a2_84886 - 4.6)), Value(6.0), Value((a2_84886 - 1.0)), Value(10.6)}), listed({Value((a2_84886 - 0.9)), Value(12.0)}), listed({Value((a2_84886 + 0.9)), Value(12.0)}), listed({Value((a2_84886 + 1.0)), Value(10.6)}), listed({Value((a2_84886 + 4.6)), Value(6.0), Value((a2_84886 + 4.0)), Value(0.0)})}), ({ const Value t200623 = T6_84879; ({ const Value t200624[] = {listed({Value(170.0), Value(98.0), Value(66.0)})}; invoke(t200623, NM(484), SITE(126630), t200624, uint32_t(1)); }); })}; invoke(t200621, NM(722), SITE(126631), t200622, uint32_t(2)); }); });
(void)({ const Value t200625 = P15_84881; ({ const Value t200626[] = {listed({listed({Value((a2_84886 - 1.0)), Value(0.0)}), listed({Value((a2_84886 - 1.0)), Value(2.2), Value(a2_84886), Value(2.3)}), listed({Value((a2_84886 + 1.0)), Value(2.2), Value((a2_84886 + 1.0)), Value(0.0)})}), ({ const Value t200627 = K2_84877; ({ const Value t200628[] = {({ const Value t200629 = K2_84877; ({ const Value t200630[] = {({ const Value t200631 = get(K2_84877, NM(207), SITE(126632)); ({ const Value t200632[] = {listed({Value(54.0), Value(40.0), Value(36.0)})}; invoke(t200631, NM(193), SITE(126633), t200632, uint32_t(1)); }); }), listed({Value(255.0), Value(130.0), Value(50.0)}), Value((truthy(Jmod(j_84885, 2.0)) ? (0.9 * num(get(get(K2_84877, NM(207), SITE(126634)), NM(65), SITE(126635)))) : 0.0))}; invoke(t200629, NM(480), SITE(126636), t200630, uint32_t(3)); }); })}; invoke(t200627, NM(479), SITE(126637), t200628, uint32_t(1)); }); })}; invoke(t200625, NM(722), SITE(126638), t200626, uint32_t(2)); }); });
if (less(get(T6_84879, NM(302), SITE(126639)), Value(1.6), 1)) {
(void)({ const Value t200633 = P15_84881; ({ const Value t200634[] = {({ const Value t200635 = listed({Value(2.6), Value(5.0), Value(7.4)}); ({ const Value t200636[] = {Value(function(w14026, "", 1, {Value(a2_84886)}, 2))}; invoke(t200635, NM(16), SITE(126640), t200636, uint32_t(1)); }); }), ({ const Value t200637 = K2_84877; ({ const Value t200638[] = {G.BLACK12_3190, Value(0.22)}; invoke(t200637, NM(479), SITE(126641), t200638, uint32_t(2)); }); }), Value(0.7)}; invoke(t200633, NM(210), SITE(126642), t200634, uint32_t(3)); }); });
}
if ((Jmod(j_84885, 2.0) == 0.0)) {
{ double e_84888 = 0.0;
for (; (e_84888 < 6.0); (e_84888 = (e_84888 + 1.0))) {
{
Value u_84889 = ({ double t200640 = e_84888; f379(time_84883, 0.06, t200640, Value(6.0), Value((j_84885 * 0.2))); });
(void)({ Value t200648 = ({ const Value t200641 = P15_84881; ({ const Value t200642[] = {Value((a2_84886 + (num(u_84889) * 14.0)))}; invoke(t200641, NM(481), SITE(126643), t200642, uint32_t(1)); }); }); Value t200649 = ({ const Value t200643 = P15_84881; ({ const Value t200644[] = {Value((12.5 + (num(u_84889) * 13.0)))}; invoke(t200643, NM(485), SITE(126644), t200644, uint32_t(1)); }); }); double t200650 = ({ double t200645 = (0.7 + (num(u_84889) * 3.0)); (t200645 * num(get(T6_84879, NM(302), SITE(126645)))); }); Value t200651 = ({ const Value t200646 = K2_84877; ({ const Value t200647[] = {get(get(K2_84877, NM(207), SITE(126646)), NM(506), SITE(126647)), get(get(K2_84877, NM(207), SITE(126648)), NM(49), SITE(126649)), Value(0.25)}; invoke(t200646, NM(480), SITE(126650), t200647, uint32_t(3)); }); }); double t200652 = (0.4 * (1.0 - num(u_84889))); f417(c2_84882, t200648, t200649, t200650, t200651, Value(t200652), Value(e_84888)); });
}
} }
}
if (truthy(({ const bool t200653 = less(get(get(K2_84877, NM(207), SITE(126651)), NM(65), SITE(126652)), Value(0.01), 1); !t200653 ? Value(t200653) : Value(Jmod(j_84885, 2.0)); }))) {
(void)({ const Value t200654[] = {K2_84877, ({ const Value t200655 = P15_84881; ({ const Value t200656[] = {Value(a2_84886)}; invoke(t200655, NM(481), SITE(126653), t200656, uint32_t(1)); }); }), ({ const Value t200657 = P15_84881; ({ const Value t200658[] = {Value(1.0)}; invoke(t200657, NM(485), SITE(126654), t200658, uint32_t(1)); }); }), Value((5.0 * num(get(T6_84879, NM(302), SITE(126655))))), listed({Value(255.0), Value(130.0), Value(50.0)}), Value((0.5 * num(get(get(K2_84877, NM(207), SITE(126656)), NM(65), SITE(126657)))))}; call(G.glow3_3199, undefined, t200654, uint32_t(6)); });
}
}
} }
return undefined;
}
// horsemen 105049
Value w14208(const Call& c) { Globals& G = *now_; (void)c;     Value K2_86393 = c[0]; Value q2_86394 = c[1]; Value T6_86395 = c[2]; 
double n3_86396 = (1.0 + double(i32((num(({ const Value t205188 = T6_86395; ({ const Value t205189[] = {Value(1.0)}; invoke(t205188, NM(61), SITE(129544), t205189, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); double dir_86397 = (less(({ const Value t205190 = T6_86395; ({ const Value t205191[] = {Value(2.0)}; invoke(t205190, NM(61), SITE(129545), t205191, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); bool run9_86398 = less(({ const Value t205192 = T6_86395; ({ const Value t205193[] = {Value(3.0)}; invoke(t205192, NM(61), SITE(129546), t205193, uint32_t(1)); }); }), Value(0.45), 0); double u_86399 = (run9_86398 ? (Jmod((Jmod(({ double t205196 = (num(get(K2_86393, NM(507), SITE(129547))) * 2.0); (t205196 + (num(({ const Value t205194 = T6_86395; ({ const Value t205195[] = {Value(4.0)}; invoke(t205194, NM(61), SITE(129548), t205195, uint32_t(1)); }); })) * 70.0)); }), 72.0) + 72.0), 72.0) - 36.0) : 0.0);
{ double j_86400 = 0.0;
for (; (j_86400 < n3_86396); (j_86400 = (j_86400 + 1.0))) {
{
Value X_86401 = ({ Value t205198 = get(q2_86394, NM(103), SITE(129549)); add(t205198, Value((dir_86397 * (u_86399 - (j_86400 * 3.4))))); }); const Value t205200 = listOf(({ const Value t205199[] = {K2_86393, X_86401, get(q2_86394, NM(522), SITE(129550))}; call(G.foot4_3249, undefined, t205199, uint32_t(3)); })); Value x_86402 = element(t205200, 0.0); Value y_86403 = element(t205200, 1.0); Value m3_86404 = element(t205200, 2.0); Value P15_86405 = ({ const Value t205201[] = {K2_86393, x_86402, y_86403, m3_86404, get(T6_86395, NM(190), SITE(129551)), Value(dir_86397)}; call(G.pen5_3198, undefined, t205201, uint32_t(6)); }); Value f3_86406 = get(T6_86395, NM(204), SITE(129552)); Value a2_86407 = get(get(K2_86393, NM(186), SITE(129553)), NM(30), SITE(129554));
if (run9_86398) {
(void)({ Value t205204 = get(K2_86393, NM(186), SITE(129555)); ({ const double t205203 = (num(a2_86407) * num(({ const Value t205202[] = {Value(std::fabs(u_86399)), Value(36.0), Value(31.0)}; call(G.ease_267, undefined, t205202, uint32_t(3)); }))); set(t205204, NM(30), Value(t205203), SITE(129556)); t205203; }); });
}
(void)({ const Value t205205 = K2_86393; ({ const Value t205206[] = {TX(1435), X_86401, get(q2_86394, NM(522), SITE(129557)), made(SHAPE(2096), {Value(dir_86397), (run9_86398 ? Value(((u_86399 * 1.5) + j_86400)) : ({ 0.0; undefined; })), Value((run9_86398 ? 0.0 : (truthy(j_86400) ? 0.8 : 0.1))), ({ Value t205208 = listed({TX(13180), TX(11771), TX(13181), TX(13182)}); element(t205208, Jmod(double(i32(num(({ Value t205207 = get(q2_86394, NM(532), SITE(129558)); add(t205207, Value(j_86400)); }))) & i32(255.0)), 4.0)); }), ({ Value t205209 = get(K2_86393, NM(507), SITE(129559)); add(t205209, Value(j_86400)); }), Value(0.84)})}; invoke(t205205, NM(1161), SITE(129560), t205206, uint32_t(4)); }); });
double b_86408 = (run9_86398 ? (0.03 * std::sin((u_86399 * 3.0))) : 0.0);
(void)({ const Value t205210 = P15_86405; ({ const Value t205211[] = {listed({listed({Value((-0.34)), Value((1.3 + b_86408))}), listed({Value(0.0), Value((1.18 + b_86408)), Value(0.34), Value((1.3 + b_86408))}), listed({Value(0.3), Value((0.82 + b_86408))}), listed({Value((-0.3)), Value((0.82 + b_86408))})}), ({ const Value t205212[] = {({ Value t205213 = listed({listed({Value(196.0), Value(66.0), Value(58.0)}), listed({Value(72.0), Value(118.0), Value(160.0)}), listed({Value(214.0), Value(168.0), Value(70.0)})}); element(t205213, Jmod(j_86400, 3.0)); })}; call(f3_86406, undefined, t205212, uint32_t(1)); })}; invoke(t205210, NM(722), SITE(129561), t205211, uint32_t(2)); }); });
if ((run9_86398 || !truthy(j_86400))) {
{
(void)({ const Value t205214 = P15_86405; ({ const Value t205215[] = {listed({listed({listed({Value(0.0), Value((1.4 + b_86408))}), listed({Value(0.26), Value((1.08 + b_86408))}), listed({Value(0.16), Value((0.7 + b_86408))})})}), ({ const Value t205216[] = {listed({Value(48.0), Value(52.0), Value(62.0)})}; call(f3_86406, undefined, t205216, uint32_t(1)); }), Value(Jmax(1.5, (0.15 * num(m3_86404))))}; invoke(t205214, NM(210), SITE(129562), t205215, uint32_t(3)); }); });
(void)({ const Value t205217 = P15_86405; ({ const Value t205218[] = {listed({listed({Value((-0.2)), Value((1.3 + b_86408))}), listed({Value((-0.2)), Value((1.92 + b_86408))}), listed({Value(0.12), Value((1.94 + b_86408))}), listed({Value(0.18), Value((1.3 + b_86408))})}), ({ const Value t205219[] = {({ Value t205221 = listed({listed({Value(110.0), Value(74.0), Value(60.0)}), listed({Value(70.0), Value(92.0), Value(84.0)}), listed({Value(150.0), Value(110.0), Value(70.0)})}); element(t205221, Jmod(double(i32(num(({ Value t205220 = get(q2_86394, NM(532), SITE(129563)); add(t205220, Value(j_86400)); }))) & i32(255.0)), 3.0)); })}; call(f3_86406, undefined, t205219, uint32_t(1)); })}; invoke(t205217, NM(487), SITE(129564), t205218, uint32_t(2)); }); });
(void)({ const Value t205222 = P15_86405; ({ const Value t205223[] = {Value(0.0), Value((2.1 + b_86408)), Value(0.13), ({ const Value t205224[] = {listed({Value(160.0), Value(118.0), Value(88.0)})}; call(f3_86406, undefined, t205224, uint32_t(1)); })}; invoke(t205222, NM(349), SITE(129565), t205223, uint32_t(4)); }); });
(void)({ const Value t205225 = P15_86405; ({ const Value t205226[] = {listed({listed({Value((-0.15)), Value((2.08 + b_86408))}), listed({Value((-0.13)), Value((2.28 + b_86408))}), listed({Value(0.13), Value((2.28 + b_86408))}), listed({Value(0.15), Value((2.1 + b_86408))})}), ({ const Value t205227[] = {listed({Value(58.0), Value(54.0), Value(62.0)})}; call(f3_86406, undefined, t205227, uint32_t(1)); })}; invoke(t205225, NM(487), SITE(129566), t205226, uint32_t(2)); }); });
(void)({ const Value t205228 = P15_86405; ({ const Value t205229[] = {listed({listed({listed({Value(0.1), Value((1.74 + b_86408))}), listed({Value(0.5), Value((1.5 + b_86408))})})}), ({ const Value t205230[] = {listed({Value(110.0), Value(74.0), Value(60.0)})}; call(f3_86406, undefined, t205230, uint32_t(1)); }), Value(Jmax(1.0, (0.08 * num(m3_86404))))}; invoke(t205228, NM(210), SITE(129567), t205229, uint32_t(3)); }); });
}
}
(void)({ const Value t205231 = a2_86407; set(get(K2_86393, NM(186), SITE(129568)), NM(30), t205231, SITE(129569)); t205231; });
}
} }
return undefined;
}
// P02 105414
Value w14233(const Call& c) { Globals& G = *now_; (void)c;     Value K2_86628 = c[0]; Value T6_86629 = c[1]; Value t205851 = c[2]; if (t205851.undef()) t205851 = Value(1.0); Value dir_86630 = t205851; Value t205852 = c[3]; if (t205852.undef()) t205852 = Value(1.0); Value up6_86631 = t205852; 
(void)({ const double t205853 = 0.9; set(get(K2_86628, NM(186), SITE(129991)), NM(290), Value(t205853), SITE(129992)); t205853; });
return ({ const Value t205854[] = {K2_86628, get(T6_86629, NM(481), SITE(129993)), add(get(T6_86629, NM(8), SITE(129994)), up6_86631), get(T6_86629, NM(302), SITE(129995)), get(T6_86629, NM(49), SITE(129996)), dir_86630}; call(G.pen5_3198, undefined, t205854, uint32_t(6)); });
}
// hotsprings 106092
Value w14278(const Call& c) { Globals& G = *now_; (void)c;     Value K2_86882 = c[0]; Value i_86883 = c[1]; Value T6_86884 = c[2]; 
Value P15_86885 = ({ const Value t206412[] = {K2_86882, T6_86884, Value(1.0), Value(2.0)}; call(G.P02_3314, undefined, t206412, uint32_t(4)); }); const Value t206413 = K2_86882; needObject(t206413); Value c2_86886 = get(t206413, NM(186), SITE(130278)); Value L5_86887 = get(t206413, NM(207), SITE(130279)); Value time_86888 = get(t206413, NM(507), SITE(130280)); const Value t206414 = T6_86884; needObject(t206414); Value r4_86889 = get(t206414, NM(61), SITE(130281));
(void)({ const Value t206415 = P15_86885; ({ const Value t206416[] = {listed({listed({Value((-34.0)), Value(0.0)}), listed({Value((-24.0)), Value(0.9)}), listed({Value((-8.0)), Value(1.3)}), listed({Value(10.0), Value(1.1)}), listed({Value(26.0), Value(0.8)}), listed({Value(36.0), Value(0.0)})}), ({ const Value t206417 = T6_86884; ({ const Value t206418[] = {listed({Value(216.0), Value(206.0), Value(182.0)})}; invoke(t206417, NM(484), SITE(130282), t206418, uint32_t(1)); }); })}; invoke(t206415, NM(487), SITE(130283), t206416, uint32_t(2)); }); });
{ double e_86890 = 0.0;
for (; (e_86890 < 5.0); (e_86890 = (e_86890 + 1.0))) {
(void)({ const Value t206420 = P15_86885; ({ const Value t206421[] = {listed({listed({Value(((-26.0) + (e_86890 * 12.0))), Value(0.5)}), listed({Value(((-22.0) + (e_86890 * 12.0))), Value(1.0), Value(((-18.0) + (e_86890 * 12.0))), Value(0.5)}), listed({Value(((-22.0) + (e_86890 * 12.0))), Value(0.3), Value(((-26.0) + (e_86890 * 12.0))), Value(0.5)})}), ({ const Value t206422 = K2_86882; ({ const Value t206423[] = {({ const Value t206424 = K2_86882; ({ const Value t206425[] = {get(L5_86887, NM(506), SITE(130284)), ({ const Value t206426 = L5_86887; ({ const Value t206427[] = {listed({Value(96.0), Value(156.0), Value(160.0)})}; invoke(t206426, NM(193), SITE(130285), t206427, uint32_t(1)); }); }), Value(0.6)}; invoke(t206424, NM(480), SITE(130286), t206425, uint32_t(3)); }); })}; invoke(t206422, NM(479), SITE(130287), t206423, uint32_t(1)); }); })}; invoke(t206420, NM(722), SITE(130288), t206421, uint32_t(2)); }); });
} }
{ double j_86891 = 0.0;
for (; (j_86891 < 3.0); (j_86891 = (j_86891 + 1.0))) {
{
double x_86892 = ({ double t206430 = ((-20.0) + (j_86891 * 19.0)); (t206430 + (5.0 * num(({ const Value t206429[] = {Value(j_86891)}; call(r4_86889, undefined, t206429, uint32_t(1)); })))); }); double p_86893 = (0.55 + (0.45 * std::sin(({ double t206431 = (num(time_86888) * (0.5 + (0.1 * j_86891))); (t206431 + (j_86891 * 2.0)); })))); double h4_86894 = ((2.4 + (3.4 * num(({ const Value t206432[] = {Value((j_86891 + 5.0))}; call(r4_86889, undefined, t206432, uint32_t(1)); })))) * (0.5 + p_86893));
{ double e_86895 = 0.0;
for (; (e_86895 < 7.0); (e_86895 = (e_86895 + 1.0))) {
(void)({ const Value t206434 = P15_86885; ({ const Value t206435[] = {listed({listed({listed({Value(x_86892), Value(1.0)}), listed({Value((x_86892 + ((e_86895 - 3.0) * 0.22))), Value((h4_86894 * (1.0 - (std::fabs((e_86895 - 3.0)) * 0.13))))}), listed({Value((x_86892 + ((e_86895 - 3.0) * 0.42))), Value((h4_86894 * 0.5))})})}), ({ const Value t206436 = K2_86882; ({ const Value t206437[] = {G.WHITE16_3309, Value(((0.5 * num(get(L5_86887, NM(502), SITE(130289)))) + 0.16))}; invoke(t206436, NM(479), SITE(130290), t206437, uint32_t(2)); }); }), Value(1.1)}; invoke(t206434, NM(210), SITE(130291), t206435, uint32_t(3)); }); });
} }
{ double e_86896 = 0.0;
for (; (e_86896 < 8.0); (e_86896 = (e_86896 + 1.0))) {
{
Value u_86897 = ({ double t206439 = e_86896; f379(time_86888, 0.11, t206439, Value(8.0), Value((j_86891 * 0.2))); });
(void)({ Value t206449 = ({ const Value t206440 = P15_86885; ({ const Value t206441[] = {Value((x_86892 + ((11.0 * num(u_86897)) * num(u_86897))))}; invoke(t206440, NM(481), SITE(130292), t206441, uint32_t(1)); }); }); Value t206450 = ({ const Value t206442 = P15_86885; ({ const Value t206443[] = {Value(((h4_86894 * 0.7) + (13.0 * num(u_86897))))}; invoke(t206442, NM(485), SITE(130293), t206443, uint32_t(1)); }); }); double t206451 = ({ double t206444 = (1.0 + (4.6 * num(u_86897))); (t206444 * num(get(T6_86884, NM(302), SITE(130294)))); }); Value t206452 = ({ const Value t206445 = K2_86882; ({ const Value t206446[] = {get(L5_86887, NM(506), SITE(130295)), G.WHITE16_3309, Value((0.3 + (0.4 * num(get(L5_86887, NM(502), SITE(130296))))))}; invoke(t206445, NM(480), SITE(130297), t206446, uint32_t(3)); }); }); double t206453 = ({ double t206448 = (0.6 * (1.0 - num(u_86897))); (t206448 * num(({ const Value t206447[] = {u_86897, Value(0.0), Value(0.08)}; call(G.ease_267, undefined, t206447, uint32_t(3)); }))); }); f417(c2_86886, t206449, t206450, t206451, t206452, Value(t206453), Value(e_86896)); });
}
} }
}
} }
if ((less(({ const Value t206454[] = {K2_86882, get(i_86883, NM(516), SITE(130298))}; call(G.day10_3104, undefined, t206454, uint32_t(2)); }), Value(0.4), 1) && less(get(T6_86884, NM(302), SITE(130299)), Value(2.0), 1))) {
{
(void)({ const Value t206455 = K2_86882; ({ const Value t206456[] = {Value((num(get(i_86883, NM(103), SITE(130300))) - 29.0)), Value((num(get(i_86883, NM(522), SITE(130301))) - 1.5)), ({ Obj* t206457 = object(3); copyInto(t206457, ({ const Value t206458 = K2_86882; ({ const Value t206459[] = {get(i_86883, NM(516), SITE(130302))}; invoke(t206458, NM(578), SITE(130303), t206459, uint32_t(1)); }); })); t206457->put(NM(84), TX(1079)); t206457->put(NM(370), Value(1.0)); Value{t206457}; })}; invoke(t206455, NM(579), SITE(130304), t206456, uint32_t(3)); }); });
(void)({ const Value t206460 = K2_86882; ({ const Value t206461[] = {Value((num(get(i_86883, NM(103), SITE(130305))) - 30.6)), Value((num(get(i_86883, NM(522), SITE(130306))) - 1.5)), ({ Obj* t206462 = object(2); copyInto(t206462, ({ const Value t206463 = K2_86882; ({ const Value t206464[] = {add(get(i_86883, NM(516), SITE(130307)), Value(3.0))}; invoke(t206463, NM(578), SITE(130308), t206464, uint32_t(1)); }); })); t206462->put(NM(370), Value(1.0)); Value{t206462}; })}; invoke(t206460, NM(579), SITE(130309), t206461, uint32_t(3)); }); });
}
}
return undefined;
}
// function 110213
Value w14605(const Call& c) { (void)c;   const double H7_88257 = num(c.fn->held_()[0]);  Value x_88273 = c[0]; 
return listed({listed({x_88273, Value((H7_88257 + 0.4))}), listed({x_88273, Value((H7_88257 + 1.4))})});
}
// truckstop 110863
Value w14655(const Call& c) { Globals& G = *now_; (void)c;     Value K2_88731 = c[0]; Value i_88732 = c[1]; Value T6_88733 = c[2]; 
Value P15_88734 = ({ const Value t211467[] = {K2_88731, i_88732, T6_88733}; call(G.begin_3445, undefined, t211467, uint32_t(3)); }); Value q2_88735 = ({ const Value t211468 = T6_88733; ({ const Value t211469[] = {listed({Value(226.0), Value(222.0), Value(210.0)})}; invoke(t211468, NM(484), SITE(133190), t211469, uint32_t(1)); }); }); const Value t211470 = K2_88731; needObject(t211470); Value L5_88736 = get(t211470, NM(207), SITE(133191));
(void)({ const Value t211471 = P15_88734; ({ const Value t211472[] = {Value((-10.0)), Value(0.0), Value(24.0), Value(4.6), q2_88735}; invoke(t211471, NM(488), SITE(133192), t211472, uint32_t(5)); }); });
(void)({ const Value t211473 = P15_88734; ({ const Value t211474[] = {Value((-10.0)), Value(3.4), Value(24.0), Value(1.2), ({ const Value t211475 = T6_88733; ({ const Value t211476[] = {listed({Value(188.0), Value(66.0), Value(58.0)})}; invoke(t211475, NM(484), SITE(133193), t211476, uint32_t(1)); }); })}; invoke(t211473, NM(488), SITE(133194), t211474, uint32_t(5)); }); });
(void)({ const Value t211477 = P15_88734; ({ const Value t211478[] = {TX(13390), Value(2.0), Value(3.66), Value(0.8), ({ const Value t211479 = K2_88731; ({ const Value t211480[] = {G.WHITE17_3434, Value(0.95)}; invoke(t211479, NM(479), SITE(133195), t211480, uint32_t(2)); }); })}; invoke(t211477, NM(39), SITE(133196), t211478, uint32_t(5)); }); });
(void)({ const Value t211481 = P15_88734; ({ const Value t211482[] = {Value((-8.0)), Value(0.8), Value(14.0), Value(2.0), ({ const Value t211483 = K2_88731; ({ const Value t211484[] = {({ const Value t211485 = K2_88731; ({ const Value t211486[] = {({ const Value t211487 = L5_88736; ({ const Value t211488[] = {listed({Value(88.0), Value(106.0), Value(112.0)})}; invoke(t211487, NM(193), SITE(133197), t211488, uint32_t(1)); }); }), G.WARM18_3435, Value((0.85 * num(get(L5_88736, NM(65), SITE(133198)))))}; invoke(t211485, NM(480), SITE(133199), t211486, uint32_t(3)); }); })}; invoke(t211483, NM(479), SITE(133200), t211484, uint32_t(1)); }); })}; invoke(t211481, NM(488), SITE(133201), t211482, uint32_t(5)); }); });
(void)({ const Value t211489 = P15_88734; ({ const Value t211490[] = {listed({listed({listed({Value(24.0), Value(0.0)}), listed({Value(24.0), Value(25.0)})}), listed({listed({Value(27.0), Value(0.0)}), listed({Value(27.0), Value(25.0)})})}), ({ const Value t211491 = T6_88733; ({ const Value t211492[] = {listed({Value(170.0), Value(174.0), Value(176.0)})}; invoke(t211491, NM(484), SITE(133202), t211492, uint32_t(1)); }); }), Value(1.4)}; invoke(t211489, NM(210), SITE(133203), t211490, uint32_t(3)); }); });
(void)({ const Value t211493 = P15_88734; ({ const Value t211494[] = {Value(19.0), Value(22.0), Value(13.0), Value(8.0), ({ const Value t211495 = T6_88733; ({ const Value t211496[] = {listed({Value(52.0), Value(92.0), Value(128.0)})}; invoke(t211495, NM(484), SITE(133204), t211496, uint32_t(1)); }); })}; invoke(t211493, NM(488), SITE(133205), t211494, uint32_t(5)); }); });
(void)({ const Value t211497[] = {K2_88731, P15_88734, TX(12525), Value(25.5), Value(26.4), Value(2.6), get(G.NEON3_3193, NM(1116), SITE(133206))}; call(G.neonText2_3201, undefined, t211497, uint32_t(7)); });
(void)({ const Value t211498[] = {K2_88731, P15_88734, TX(13391), Value(25.5), Value(23.4), Value(1.9), get(G.NEON3_3193, NM(559), SITE(133207))}; call(G.neonText2_3201, undefined, t211498, uint32_t(7)); });
(void)({ const Value t211499[] = {K2_88731, i_88732, Value((num(get(i_88732, NM(522), SITE(133208))) - 5.0)), listed({listed({Value((-32.0)), TX(12528), TX(13067), Value(1.0)}), listed({Value((-52.0)), TX(2245), TX(13392), Value(1.0)}), listed({Value(38.0), TX(12528), TX(11994), Value((-1.0))})})}; call(G.cars4_3448, undefined, t211499, uint32_t(4)); });
(void)({ const Value t211500[] = {K2_88731, P15_88734, listed({listed({Value((-10.0)), Value(5.0)}), listed({Value(2.0), Value(5.0)}), listed({Value(14.0), Value(5.0)})}), G.WHITE17_3434}; call(G.lampRow_3258, undefined, t211500, uint32_t(4)); });
return undefined;
}
// lounger 110960
Value w14662(const Call& c) { (void)c;     Value P15_88769 = c[0]; Value a2_88770 = c[1]; Value col_88771 = c[2]; Value up6_88772 = c[3]; 
(void)({ const Value t211607 = P15_88769; ({ const Value t211608[] = {listed({listed({listed({Value((num(a2_88770) - 0.9)), Value(0.28)}), listed({add(a2_88770, Value(0.3)), Value(0.3)}), listed({add(a2_88770, Value(0.9)), Value((truthy(up6_88772) ? 0.85 : 0.42))})}), listed({listed({Value((num(a2_88770) - 0.7)), Value(0.0)}), listed({Value((num(a2_88770) - 0.7)), Value(0.28)})}), listed({listed({add(a2_88770, Value(0.3)), Value(0.0)}), listed({add(a2_88770, Value(0.3)), Value(0.3)})})}), col_88771, Value(Jmax(1.1, (0.1 * num(get(P15_88769, NM(302), SITE(133266))))))}; invoke(t211607, NM(210), SITE(133267), t211608, uint32_t(3)); }); });
return undefined;
}
// pinkbird 111202
Value w14689(const Call& c) { Globals& G = *now_; (void)c;     Value K2_88985 = c[0]; Value q2_88986 = c[1]; Value T6_88987 = c[2]; 
Value P15_88988 = ({ const Value t212143[] = {K2_88985, T6_88987}; call(G.small6_3446, undefined, t212143, uint32_t(2)); });
for (Walk t212144(listed({listed({Value((-0.7)), Value(1.0)}), listed({Value(0.5), Value((-1.0))}), listed({Value(1.7), Value(1.0)})})); t212144.next();) { const Value t212145 = listOf(t212144.now()); Value a2_88989 = element(t212145, 0.0); Value d_88990 = element(t212145, 1.0);
{
(void)({ const Value t212146 = P15_88988; ({ const Value t212147[] = {listed({listed({listed({a2_88989, Value(0.0)}), listed({a2_88989, Value(0.55)})}), listed({listed({add(a2_88989, Value((0.08 * num(d_88990)))), Value(0.0)}), listed({add(a2_88989, Value((0.08 * num(d_88990)))), Value(0.55)})})}), get(T6_88987, NM(190), SITE(133634)), Value(0.9)}; invoke(t212146, NM(210), SITE(133635), t212147, uint32_t(3)); }); });
(void)({ const Value t212148 = P15_88988; ({ const Value t212149[] = {listed({listed({Value((num(a2_88989) - (0.36 * num(d_88990)))), Value(0.72)}), listed({Value((num(a2_88989) - (0.1 * num(d_88990)))), Value(0.45), add(a2_88989, Value((0.2 * num(d_88990)))), Value(0.58)}), listed({add(a2_88989, Value((0.32 * num(d_88990)))), Value(0.8), add(a2_88989, Value((0.16 * num(d_88990)))), Value(0.98)}), listed({add(a2_88989, Value((0.06 * num(d_88990)))), Value(1.14), add(a2_88989, Value((0.24 * num(d_88990)))), Value(1.16)}), listed({add(a2_88989, Value((0.4 * num(d_88990)))), Value(1.12), add(a2_88989, Value((0.36 * num(d_88990)))), Value(0.98)}), listed({add(a2_88989, Value((0.3 * num(d_88990)))), Value(1.28), add(a2_88989, Value((0.12 * num(d_88990)))), Value(1.24)}), listed({Value((num(a2_88989) - (0.04 * num(d_88990)))), Value(1.12), add(a2_88989, Value((0.1 * num(d_88990)))), Value(0.9)}), listed({a2_88989, Value(0.84), Value((num(a2_88989) - (0.36 * num(d_88990)))), Value(0.72)})}), ({ const Value t212150 = T6_88987; ({ const Value t212151[] = {listed({Value(232.0), Value(128.0), Value(146.0)})}; invoke(t212150, NM(204), SITE(133636), t212151, uint32_t(1)); }); })}; invoke(t212148, NM(722), SITE(133637), t212149, uint32_t(2)); }); });
}
}
return undefined;
}
// function 113142
Value w14825(const Call& c) { (void)c;   const Value K2_89838 = c.fn->held_()[0]; const Value i_89839 = c.fn->held_()[1];  Value X_89851 = c[0]; 
return ({ const Value t214708 = get(K2_89838, NM(104), SITE(135148)); ({ const Value t214709[] = {X_89851, Value((num(get(i_89839, NM(522), SITE(135149))) - 2.0))}; invoke(t214708, NM(81), SITE(135150), t214709, uint32_t(2)); }); });
}
// oakcamp 113221
Value w14832(const Call& c) { Globals& G = *now_; (void)c;     Value K2_89919 = c[0]; Value i_89920 = c[1]; Value T6_89921 = c[2]; 
Value P15_89922 = ({ const Value t214896[] = {K2_89919, T6_89921}; call(G.P04_3508, undefined, t214896, uint32_t(2)); }); const Value t214897 = T6_89921; needObject(t214897); Value mat5_89923 = get(t214897, NM(484), SITE(135249)); Value r4_89924 = get(t214897, NM(61), SITE(135250));
for (Walk t214898(listed({listed({Value((-26.0)), Value(14.0)}), listed({Value(2.0), Value(16.0)}), listed({Value(27.0), Value(13.0)})})); t214898.next();) { const Value t214899 = listOf(t214898.now()); Value x_89926 = element(t214899, 0.0); Value h4_89927 = element(t214899, 1.0);
(void)({ double t214901 = double(i32(num(add(get(i_89920, NM(516), SITE(135251)), x_89926))) & i32(1023.0)); f3305(K2_89919, P15_89922, x_89926, h4_89927, Value(t214901), ({ const Value t214900[] = {G.OAK_3505}; call(mat5_89923, undefined, t214900, uint32_t(1)); }), TX(2243)); });
}
(void)({ const Value t214902 = P15_89922; ({ const Value t214903[] = {listed({listed({Value((-17.0)), Value(0.6)}), listed({Value((-17.6)), Value(2.8), Value((-14.6)), Value(3.2)}), listed({Value((-9.0)), Value(3.4)}), listed({Value((-6.0)), Value(3.2), Value((-6.6)), Value(0.6)})}), ({ const Value t214904[] = {listed({Value(206.0), Value(212.0), Value(212.0)})}; call(mat5_89923, undefined, t214904, uint32_t(1)); })}; invoke(t214902, NM(722), SITE(135252), t214903, uint32_t(2)); }); });
for (Walk t214905(listed({Value((-15.6)), Value((-11.0))})); t214905.next();) { Value x_89928 = t214905.now();
(void)({ const Value t214906 = P15_89922; ({ const Value t214907[] = {x_89928, Value(1.6), Value(2.0), Value(0.9), ({ const Value t214908[] = {K2_89919, ({ const Value t214909[] = {add(x_89928, Value(20.0))}; call(r4_89924, undefined, t214909, uint32_t(1)); })}; call(G.pane7_3197, undefined, t214908, uint32_t(2)); })}; invoke(t214906, NM(488), SITE(135253), t214907, uint32_t(5)); }); });
}
(void)({ const Value t214910 = P15_89922; ({ const Value t214911[] = {Value((-8.8)), Value(0.8), Value(1.0), Value(2.0), ({ const Value t214912[] = {listed({Value(176.0), Value(182.0), Value(182.0)})}; call(mat5_89923, undefined, t214912, uint32_t(1)); })}; invoke(t214910, NM(488), SITE(135254), t214911, uint32_t(5)); }); });
(void)({ const Value t214913 = P15_89922; ({ const Value t214914[] = {Value((-12.0)), Value(0.5), Value(0.45), ({ const Value t214915[] = {listed({Value(48.0), Value(50.0), Value(52.0)})}; call(mat5_89923, undefined, t214915, uint32_t(1)); })}; invoke(t214913, NM(349), SITE(135255), t214914, uint32_t(4)); }); });
(void)({ const Value t214916 = P15_89922; ({ const Value t214917[] = {listed({listed({Value((-16.0)), Value(3.0)}), listed({Value((-16.6)), Value(2.6)}), listed({Value((-9.4)), Value(2.6)}), listed({Value((-9.0)), Value(3.1)})}), ({ const Value t214918[] = {listed({Value(72.0), Value(140.0), Value(158.0)})}; call(mat5_89923, undefined, t214918, uint32_t(1)); })}; invoke(t214916, NM(487), SITE(135256), t214917, uint32_t(2)); }); });
for (Walk t214919(listed({listed({Value(7.0), listed({Value(226.0), Value(150.0), Value(74.0)})}), listed({Value(15.0), listed({Value(92.0), Value(140.0), Value(150.0)})})})); t214919.next();) { const Value t214920 = listOf(t214919.now()); Value x_89929 = element(t214920, 0.0); Value q2_89930 = element(t214920, 1.0);
{
(void)({ const Value t214921 = P15_89922; ({ const Value t214922[] = {listed({listed({Value((num(x_89929) - 2.2)), Value(0.0)}), listed({Value((num(x_89929) - 1.6)), Value(1.8), x_89929, Value(2.0)}), listed({add(x_89929, Value(1.6)), Value(1.8), add(x_89929, Value(2.2)), Value(0.0)})}), ({ const Value t214923[] = {q2_89930}; call(mat5_89923, undefined, t214923, uint32_t(1)); })}; invoke(t214921, NM(722), SITE(135257), t214922, uint32_t(2)); }); });
(void)({ const Value t214924 = P15_89922; ({ const Value t214925[] = {listed({listed({Value((num(x_89929) - 0.6)), Value(0.0)}), listed({x_89929, Value(1.5)}), listed({add(x_89929, Value(0.6)), Value(0.0)})}), ({ const Value t214926[] = {listed({Value(70.0), Value(72.0), Value(70.0)})}; call(mat5_89923, undefined, t214926, uint32_t(1)); })}; invoke(t214924, NM(487), SITE(135258), t214925, uint32_t(2)); }); });
if ((less(get(get(K2_89919, NM(207), SITE(135259)), NM(65), SITE(135260)), Value(0.02), 1) && less(({ const Value t214927[] = {x_89929}; call(r4_89924, undefined, t214927, uint32_t(1)); }), Value(0.7), 0))) {
(void)({ const Value t214928[] = {K2_89919, ({ const Value t214929 = P15_89922; ({ const Value t214930[] = {x_89929}; invoke(t214929, NM(481), SITE(135261), t214930, uint32_t(1)); }); }), ({ const Value t214931 = P15_89922; ({ const Value t214932[] = {Value(0.9)}; invoke(t214931, NM(485), SITE(135262), t214932, uint32_t(1)); }); }), Value((2.6 * num(get(P15_89922, NM(302), SITE(135263))))), G.WARM19_3501, Value((0.4 * num(get(get(K2_89919, NM(207), SITE(135264)), NM(65), SITE(135265)))))}; call(G.glow3_3199, undefined, t214928, uint32_t(6)); });
}
}
}
(void)({ const Value t214933 = P15_89922; ({ const Value t214934[] = {listed({listed({Value(25.0), Value(0.0)}), listed({Value(25.6), Value(4.6)}), listed({Value(26.3), Value(4.6)}), listed({Value(26.6), Value(0.1)})}), ({ const Value t214935[] = {listed({Value(196.0), Value(72.0), Value(56.0)})}; call(mat5_89923, undefined, t214935, uint32_t(1)); })}; invoke(t214933, NM(487), SITE(135266), t214934, uint32_t(2)); }); });
Value n3_89925 = get(get(K2_89919, NM(207), SITE(135267)), NM(65), SITE(135268));
if (less(n3_89925, Value(0.1), 1)) {
{
{ double e_89931 = 0.0;
for (; (e_89931 < 5.0); (e_89931 = (e_89931 + 1.0))) {
{
double h4_89932 = (1.0 + (0.5 * std::sin(({ double t214937 = (num(get(K2_89919, NM(507), SITE(135269))) * 9.0); (t214937 + (e_89931 * 2.0)); }))));
(void)({ const Value t214938 = P15_89922; ({ const Value t214939[] = {listed({listed({Value(((-1.4) + (e_89931 * 0.4))), Value(0.0)}), listed({Value(((-1.2) + (e_89931 * 0.4))), Value(h4_89932)}), listed({Value(((-0.9) + (e_89931 * 0.4))), Value(0.0)})}), ({ const Value t214940 = K2_89919; ({ const Value t214941[] = {listed({Value(255.0), Value((170.0 + (14.0 * e_89931))), Value(80.0)}), Value(0.9)}; invoke(t214940, NM(479), SITE(135270), t214941, uint32_t(2)); }); }), Value(false)}; invoke(t214938, NM(487), SITE(135271), t214939, uint32_t(3)); }); });
}
} }
(void)({ const Value t214942[] = {K2_89919, ({ const Value t214943 = P15_89922; ({ const Value t214944[] = {Value((-0.4))}; invoke(t214943, NM(481), SITE(135272), t214944, uint32_t(1)); }); }), ({ const Value t214945 = P15_89922; ({ const Value t214946[] = {Value(0.7)}; invoke(t214945, NM(485), SITE(135273), t214946, uint32_t(1)); }); }), Value((7.0 * num(get(P15_89922, NM(302), SITE(135274))))), listed({Value(255.0), Value(150.0), Value(70.0)}), Value((0.55 * num(n3_89925)))}; call(G.glow3_3199, undefined, t214942, uint32_t(6)); });
}
}
{ double e_89933 = 0.0;
for (; (e_89933 < 4.0); (e_89933 = (e_89933 + 1.0))) {
(void)({ const Value t214948 = K2_89919; ({ const Value t214949[] = {Value(({ double t214951 = ({ double t214950 = (num(get(i_89920, NM(103), SITE(135275))) - 4.0); (t214950 + (e_89933 * 2.4)); }); (t214951 + ((e_89933 > 1.0) ? 0.6 : 0.0)); })), Value((num(get(i_89920, NM(522), SITE(135276))) - 1.0)), ({ Obj* t214952 = object(5); copyInto(t214952, ({ const Value t214953 = K2_89919; ({ const Value t214954[] = {({ Value t214955 = get(i_89920, NM(516), SITE(135277)); add(t214955, Value(e_89933)); })}; invoke(t214953, NM(578), SITE(135278), t214954, uint32_t(1)); }); })); t214952->put(NM(361), TX(1324)); t214952->put(NM(818), TX(2173)); t214952->put(NM(370), Value(((e_89933 > 1.0) ? (-1.0) : 1.0))); t214952->put(NM(84), ((e_89933 == 1.0) ? TX(1078) : ({ 0.0; undefined; }))); Value{t214952}; })}; invoke(t214948, NM(579), SITE(135279), t214949, uint32_t(3)); }); });
} }
return undefined;
}
// function 113284
Value w14848(const Call& c) { (void)c;     Value x_89985 = c[0]; 
return listed({x_89985, Value((f14840(x_89985) + 6.0))});
}
// paddleboards 113835
Value w14901(const Call& c) { Globals& G = *now_; (void)c;     Value K2_90371 = c[0]; Value q2_90372 = c[1]; Value T6_90373 = c[2]; 
Value f3_90374 = get(T6_90373, NM(204), SITE(136017));
{ double e_90375 = 0.0;
for (; (e_90375 < 3.0); (e_90375 = (e_90375 + 1.0))) {
{
Value z_90376 = ({ Value t216351 = get(q2_90372, NM(522), SITE(136018)); add(t216351, Value((e_90375 * 9.0))); }); Value X_90377 = ({ Value t216357 = ({ Value t216356 = get(q2_90372, NM(103), SITE(136019)); add(t216356, element(({ const Value t216352[] = {({ Value t216355 = get(K2_90371, NM(507), SITE(136020)); add(t216355, Value((num(({ const Value t216353 = T6_90373; ({ const Value t216354[] = {Value(e_90375)}; invoke(t216353, NM(61), SITE(136021), t216354, uint32_t(1)); }); })) * 90.0))); }), Value(0.8), Value(26.0)}; call(G.turn_3477, undefined, t216352, uint32_t(3)); }), 0.0)); }); add(t216357, Value((e_90375 * 5.0))); }); Value dir_90378 = element(({ const Value t216358[] = {({ Value t216361 = get(K2_90371, NM(507), SITE(136022)); add(t216361, Value((num(({ const Value t216359 = T6_90373; ({ const Value t216360[] = {Value(e_90375)}; invoke(t216359, NM(61), SITE(136023), t216360, uint32_t(1)); }); })) * 90.0))); }), Value(0.8), Value(26.0)}; call(G.turn_3477, undefined, t216358, uint32_t(3)); }), 1.0);
if (less(({ const Value t216362 = get(K2_90371, NM(104), SITE(136024)); ({ const Value t216363[] = {X_90377, z_90376}; invoke(t216362, NM(81), SITE(136025), t216363, uint32_t(2)); }); }), Value((-1.0)), 1)) {
continue;
}
Value P15_90379 = ({ const Value t216364[] = {K2_90371, ({ const Value t216365 = K2_90371; ({ const Value t216366[] = {X_90377, z_90376}; invoke(t216365, NM(523), SITE(136026), t216366, uint32_t(2)); }); }), ({ const Value t216367 = K2_90371; ({ const Value t216368[] = {Value(0.0), z_90376}; invoke(t216367, NM(524), SITE(136027), t216368, uint32_t(2)); }); }), Value(({ Value t216369 = get(K2_90371, NM(116), SITE(136028)); (num(t216369) / num(add(z_90376, get(K2_90371, NM(517), SITE(136029))))); })), get(T6_90373, NM(190), SITE(136030)), dir_90378}; call(G.pen5_3198, undefined, t216364, uint32_t(6)); }); double s2_90380 = std::sin(({ double t216370 = (num(get(K2_90371, NM(507), SITE(136031))) * 1.6); (t216370 + e_90375); })); Value sk_90381 = ({ const Value t216371[] = {({ Value t216372 = listed({listed({Value(188.0), Value(146.0), Value(116.0)}), listed({Value(124.0), Value(86.0), Value(66.0)}), listed({Value(212.0), Value(170.0), Value(138.0)})}); element(t216372, e_90375); })}; call(f3_90374, undefined, t216371, uint32_t(1)); });
(void)({ const Value t216373 = P15_90379; ({ const Value t216374[] = {listed({listed({Value((-1.7)), Value(0.1)}), listed({Value(0.0), Value((-0.06)), Value(1.8), Value(0.26)}), listed({Value(0.0), Value(0.26), Value((-1.7)), Value(0.1)})}), ({ const Value t216375[] = {({ Value t216376 = listed({listed({Value(242.0), Value(206.0), Value(96.0)}), listed({Value(120.0), Value(196.0), Value(200.0)}), listed({Value(240.0), Value(240.0), Value(236.0)})}); element(t216376, e_90375); })}; call(f3_90374, undefined, t216375, uint32_t(1)); })}; invoke(t216373, NM(722), SITE(136032), t216374, uint32_t(2)); }); });
(void)({ const Value t216377 = P15_90379; ({ const Value t216378[] = {listed({listed({listed({Value((-0.16)), Value(0.16)}), listed({Value((-0.04)), Value(0.9)})}), listed({listed({Value(0.2), Value(0.16)}), listed({Value(0.02), Value(0.9)})})}), sk_90381, Value(Jmax(1.3, (0.14 * num(get(P15_90379, NM(302), SITE(136033))))))}; invoke(t216377, NM(210), SITE(136034), t216378, uint32_t(3)); }); });
(void)({ const Value t216379 = P15_90379; ({ const Value t216380[] = {Value((-0.2)), Value(0.88), Value(0.4), Value(0.66), ({ const Value t216381[] = {({ Value t216383 = G.SHADE_3441; element(t216383, Jmod(double(i32(num(({ Value t216382 = get(q2_90372, NM(532), SITE(136035)); add(t216382, Value(e_90375)); }))) & i32(1023.0)), 6.0)); })}; call(f3_90374, undefined, t216381, uint32_t(1)); }), Value(false)}; invoke(t216379, NM(488), SITE(136036), t216380, uint32_t(6)); }); });
(void)({ const Value t216384 = P15_90379; ({ const Value t216385[] = {Value(0.02), Value(1.72), Value(0.14), sk_90381, Value(false)}; invoke(t216384, NM(349), SITE(136037), t216385, uint32_t(5)); }); });
(void)({ const Value t216386 = P15_90379; ({ const Value t216387[] = {listed({listed({listed({Value((0.3 - (0.2 * s2_90380))), Value(1.7)}), listed({Value((0.7 + (0.3 * s2_90380))), Value((-0.1))})})}), ({ const Value t216388[] = {listed({Value(72.0), Value(74.0), Value(76.0)})}; call(f3_90374, undefined, t216388, uint32_t(1)); }), Value(1.1)}; invoke(t216386, NM(210), SITE(136038), t216387, uint32_t(3)); }); });
(void)({ const Value t216389 = P15_90379; ({ const Value t216390[] = {listed({listed({listed({Value(0.05), Value(1.4)}), listed({Value(0.4), Value(1.2)})})}), sk_90381, Value(1.3)}; invoke(t216389, NM(210), SITE(136039), t216390, uint32_t(3)); }); });
}
} }
return undefined;
}
// function 113912
Value w14910(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_90430 = c.fn->held_()[0]; const double dir_90432 = num(c.fn->held_()[1]); const Value u_90433 = c.fn->held_()[2]; const Value K2_90429 = c.fn->held_()[3]; const Value T6_90431 = c.fn->held_()[4]; const Value f3_90435 = c.fn->held_()[5];   
Value X_90436 = ({ Value t216561 = get(q2_90430, NM(103), SITE(136153)); add(t216561, Value((dir_90432 * num(u_90433)))); }); const Value t216563 = listOf(({ const Value t216562[] = {K2_90429, X_90436, get(q2_90430, NM(522), SITE(136154))}; call(G.foot4_3249, undefined, t216562, uint32_t(3)); })); Value x_90437 = element(t216563, 0.0); Value y_90438 = element(t216563, 1.0); Value m3_90439 = element(t216563, 2.0); Value P15_90440 = ({ const Value t216564[] = {K2_90429, x_90437, y_90438, m3_90439, get(T6_90431, NM(190), SITE(136155)), Value(dir_90432)}; call(G.pen5_3198, undefined, t216564, uint32_t(6)); }); Value w_90441 = ({ const Value t216565[] = {listed({Value(240.0), Value(238.0), Value(230.0)})}; call(f3_90435, undefined, t216565, uint32_t(1)); }); Value red_90442 = ({ const Value t216566[] = {listed({Value(168.0), Value(52.0), Value(50.0)})}; call(f3_90435, undefined, t216566, uint32_t(1)); });
(void)({ const Value t216567 = K2_90429; ({ const Value t216568[] = {TX(1435), add(X_90436, Value((dir_90432 * 3.4))), get(q2_90430, NM(522), SITE(136156)), made(SHAPE(2133), {Value(dir_90432), Value((num(u_90433) * 1.6)), get(K2_90429, NM(507), SITE(136157)), ({ Value t216569 = listed({TX(11716), TX(12513), TX(12514)}); element(t216569, Jmod(double(i32(num(get(q2_90430, NM(532), SITE(136158)))) & i32(1023.0)), 3.0)); }), TX(1088)})}; invoke(t216567, NM(1161), SITE(136159), t216568, uint32_t(4)); }); });
(void)({ const Value t216570 = P15_90440; ({ const Value t216571[] = {listed({listed({listed({Value(1.2), Value(0.8)}), listed({Value(3.9), Value(1.04)})})}), ({ const Value t216572[] = {listed({Value(92.0), Value(66.0), Value(50.0)})}; call(f3_90435, undefined, t216572, uint32_t(1)); }), Value(Jmax(1.3, (0.08 * num(m3_90439))))}; invoke(t216570, NM(210), SITE(136160), t216571, uint32_t(3)); }); });
(void)({ const Value t216573 = P15_90440; ({ const Value t216574[] = {listed({listed({Value((-1.9)), Value(0.7)}), listed({Value((-2.2)), Value(1.3)}), listed({Value((-1.3)), Value(1.2)}), listed({Value((-1.1)), Value(0.86)}), listed({Value(0.2), Value(0.86)}), listed({Value(0.4), Value(1.3)}), listed({Value(1.1), Value(1.3)}), listed({Value(1.3), Value(0.7)})}), w_90441}; invoke(t216573, NM(722), SITE(136161), t216574, uint32_t(2)); }); });
(void)({ const Value t216575 = P15_90440; ({ const Value t216576[] = {Value((-1.9)), Value(1.2), Value(0.7), Value(0.14), red_90442, Value(false)}; invoke(t216575, NM(488), SITE(136162), t216576, uint32_t(6)); }); });
(void)({ const Value t216577 = P15_90440; ({ const Value t216578[] = {listed({listed({listed({Value((-1.9)), Value(1.2)}), listed({Value((-1.9)), Value(2.5)})}), listed({listed({Value(1.0), Value(1.2)}), listed({Value(1.0), Value(2.5)})})}), ({ const Value t216579[] = {listed({Value(92.0), Value(66.0), Value(50.0)})}; call(f3_90435, undefined, t216579, uint32_t(1)); }), Value(1.2)}; invoke(t216577, NM(210), SITE(136163), t216578, uint32_t(3)); }); });
(void)({ const Value t216580 = P15_90440; ({ const Value t216581[] = {listed({listed({Value((-2.2)), Value(2.4)}), listed({Value((-1.6)), Value(2.8)}), listed({Value(0.9), Value(2.8)}), listed({Value(1.4), Value(2.4)})}), red_90442}; invoke(t216580, NM(487), SITE(136164), t216581, uint32_t(2)); }); });
if (less(m3_90439, Value(4.0), 1)) {
(void)({ const Value t216582 = P15_90440; ({ const Value t216583[] = {listed({({ const Value t216584 = global(NM(122), SITE(136165)); ({ const Value t216585[] = {made(SHAPE(6), {Value(19.0)}), Value(function(w14911, "", 2, {}, 2))}; invoke(t216584, NM(123), SITE(136166), t216585, uint32_t(2)); }); })}), w_90441, Value(1.0)}; invoke(t216582, NM(210), SITE(136167), t216583, uint32_t(3)); }); });
}
for (Walk t216586(listed({listed({Value((-1.3)), Value(0.56)}), listed({Value(0.9), Value(0.46)})})); t216586.next();) { const Value t216587 = listOf(t216586.now()); Value a__90445 = element(t216587, 0.0); Value r4_90446 = element(t216587, 1.0);
{
const Value t216588 = K2_90429; needObject(t216588); Value c2_90447 = get(t216588, NM(186), SITE(136168));
(void)({ const Value t216589 = c2_90447; invoke(t216589, NM(119), SITE(136169), nullptr, uint32_t(0)); });
(void)({ const Value t216590 = c2_90447; ({ const Value t216591[] = {({ const Value t216592 = P15_90440; ({ const Value t216593[] = {a__90445}; invoke(t216592, NM(481), SITE(136170), t216593, uint32_t(1)); }); }), ({ const Value t216594 = P15_90440; ({ const Value t216595[] = {r4_90446}; invoke(t216594, NM(485), SITE(136171), t216595, uint32_t(1)); }); }), Value((num(r4_90446) * num(m3_90439))), Value(0.0), Value(G.TAU45_3499)}; invoke(t216590, NM(275), SITE(136172), t216591, uint32_t(5)); }); });
(void)({ const Value t216597 = ({ const Value t216596[] = {listed({Value(112.0), Value(78.0), Value(56.0)})}; call(f3_90435, undefined, t216596, uint32_t(1)); }); set(c2_90447, NM(289), t216597, SITE(136173)); t216597; });
(void)({ const double t216598 = Jmax(1.2, (0.09 * num(m3_90439))); set(c2_90447, NM(290), Value(t216598), SITE(136174)); t216598; });
(void)({ const Value t216599 = c2_90447; invoke(t216599, NM(291), SITE(136175), nullptr, uint32_t(0)); });
(void)({ const double t216600 = 0.8; set(c2_90447, NM(290), Value(t216600), SITE(136176)); t216600; });
(void)({ const Value t216601 = c2_90447; invoke(t216601, NM(119), SITE(136177), nullptr, uint32_t(0)); });
{ double e_90448 = 0.0;
for (; (e_90448 < 4.0); (e_90448 = (e_90448 + 1.0))) {
{
double g_90449 = ({ double t216603 = (num(u_90433) / num(r4_90446)); (t216603 + ((e_90448 * M_PI) / 4.0)); });
(void)({ const Value t216604 = c2_90447; ({ const Value t216605[] = {({ const Value t216606 = P15_90440; ({ const Value t216607[] = {Value((num(a__90445) - (std::cos(g_90449) * num(r4_90446))))}; invoke(t216606, NM(481), SITE(136178), t216607, uint32_t(1)); }); }), ({ const Value t216608 = P15_90440; ({ const Value t216609[] = {Value((num(r4_90446) - (std::sin(g_90449) * num(r4_90446))))}; invoke(t216608, NM(485), SITE(136179), t216609, uint32_t(1)); }); })}; invoke(t216604, NM(326), SITE(136180), t216605, uint32_t(2)); }); });
(void)({ const Value t216610 = c2_90447; ({ const Value t216611[] = {({ const Value t216612 = P15_90440; ({ const Value t216613[] = {add(a__90445, Value((std::cos(g_90449) * num(r4_90446))))}; invoke(t216612, NM(481), SITE(136181), t216613, uint32_t(1)); }); }), ({ const Value t216614 = P15_90440; ({ const Value t216615[] = {add(r4_90446, Value((std::sin(g_90449) * num(r4_90446))))}; invoke(t216614, NM(485), SITE(136182), t216615, uint32_t(1)); }); })}; invoke(t216610, NM(276), SITE(136183), t216611, uint32_t(2)); }); });
}
} }
(void)({ const Value t216616 = c2_90447; invoke(t216616, NM(291), SITE(136184), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t216617[] = {K2_90429, P15_90440, Value(0.7), Value(1.24), ({ const Value t216618[] = {listed({Value(52.0), Value(54.0), Value(64.0)})}; call(f3_90435, undefined, t216618, uint32_t(1)); }), ({ const Value t216619[] = {listed({Value(188.0), Value(146.0), Value(116.0)})}; call(f3_90435, undefined, t216619, uint32_t(1)); })}; call(G.body_3518, undefined, t216617, uint32_t(6)); });
(void)({ const Value t216620 = P15_90440; ({ const Value t216621[] = {Value(0.54), Value(2.08), Value(0.34), Value(0.2), ({ const Value t216622[] = {listed({Value(42.0), Value(42.0), Value(46.0)})}; call(f3_90435, undefined, t216622, uint32_t(1)); }), Value(false)}; invoke(t216620, NM(488), SITE(136185), t216621, uint32_t(6)); }); });
(void)({ const Value t216623[] = {K2_90429, P15_90440, Value((-1.5)), Value(1.26), ({ const Value t216624[] = {({ Value t216625 = G.SHADE_3441; element(t216625, Jmod(double(i32(num(get(q2_90430, NM(532), SITE(136186)))) & i32(1023.0)), 6.0)); })}; call(f3_90435, undefined, t216624, uint32_t(1)); }), ({ const Value t216626[] = {listed({Value(212.0), Value(170.0), Value(138.0)})}; call(f3_90435, undefined, t216626, uint32_t(1)); })}; call(G.body_3518, undefined, t216623, uint32_t(6)); });
(void)({ const Value t216627[] = {K2_90429, P15_90440, Value((-0.9)), Value(1.2), ({ const Value t216628[] = {({ Value t216629 = G.SHADE_3441; element(t216629, Jmod((double(i32(num(get(q2_90430, NM(532), SITE(136187)))) & i32(1023.0)) + 2.0), 6.0)); })}; call(f3_90435, undefined, t216628, uint32_t(1)); }), ({ const Value t216630[] = {listed({Value(150.0), Value(108.0), Value(84.0)})}; call(f3_90435, undefined, t216630, uint32_t(1)); })}; call(G.body_3518, undefined, t216627, uint32_t(6)); });
(void)({ const Value t216631[] = {K2_90429, P15_90440, listed({listed({Value(1.2), Value(1.7)})}), G.WARM19_3501, Value(1.0), Value(3.0)}; call(G.lampRow_3258, undefined, t216631, uint32_t(6)); });
return undefined;
}
// function 114360
Value w14956(const Call& c) { (void)c;   const double a2_90651 = num(c.fn->held_()[0]);  Value __90657 = c[0]; Value e_90658 = c[1]; 
return listed({listed({Value(((a2_90651 + 6.5) + (num(e_90658) * 6.5))), Value(4.0)}), listed({Value(((a2_90651 + 6.5) + (num(e_90658) * 6.5))), Value(31.0)})});
}
// function 115043
Value w15010(const Call& c) { (void)c;     Value e_90750 = c[0]; 
return Value(less(get(e_90750, NM(65), SITE(136559)), Value(0.1), 1));
}
// domesNear 115734
Value w15066(const Call& c) { Globals& G = *now_; (void)c;     Value w_90923 = c[0]; Value a2_90924 = c[1]; Value b_90925 = c[2]; 
Value l_90926 = construct(global(NM(306), SITE(136774)), nullptr, uint32_t(0));
for (Walk t217509(listed({a2_90924, Value((num(add(a2_90924, b_90925)) / 2.0)), b_90925})); t217509.next();) { Value s2_90927 = t217509.now();
{
Value c2_90928 = ({ const Value t217510[] = {w_90923, s2_90927}; call(G.chapter_3629, undefined, t217510, uint32_t(2)); });
if (truthy(({ const Value t217514 = ({ const Value t217512 = get(c2_90928, NM(1075), SITE(136775)); !truthy(t217512) ? t217512 : Value(less(({ Value t217511 = get(get(c2_90928, NM(1075), SITE(136776)), NM(331), SITE(136777)); add(t217511, get(get(c2_90928, NM(1075), SITE(136778)), NM(329), SITE(136779))); }), a2_90924, 1)); }); !truthy(t217514) ? t217514 : Value(less(Value(({ Value t217513 = get(get(c2_90928, NM(1075), SITE(136780)), NM(331), SITE(136781)); (num(t217513) - num(get(get(c2_90928, NM(1075), SITE(136782)), NM(329), SITE(136783)))); })), b_90925, 0)); }))) {
(void)({ const Value t217515 = l_90926; ({ const Value t217516[] = {get(c2_90928, NM(1075), SITE(136784))}; invoke(t217515, NM(307), SITE(136785), t217516, uint32_t(1)); }); });
}
}
}
return ({ Arr* t217517 = array(1); spread(t217517, l_90926); Value{t217517}; });
}
// r4 115993
Value f15091(double i_91056, Value sd_91050) { Globals& G = *now_; 
return ({ const Value t217755[] = {sd_91050, Value(1.0), Value(i_91056)}; call(G.hash_268, undefined, t217755, uint32_t(3)); });
}
// W9 116081
double f15106(double u_91133, Value w_91126) { 
return (num(w_91126) * ((0.34 + (0.16 * Jpow(((2.0 * u_91133) - 1.0), 2.0))) + ((0.5 * Jpow(Jmax(0.0, (std::fabs(((2.0 * u_91133) - 1.0)) - 0.62)), 1.4)) * 2.0)));
}
// easel 116609
Value w15166(const Call& c) { Globals& G = *now_; (void)c;     Value B14_91476 = c[0]; 
(void)({ const Value t218645 = B14_91476; ({ const Value t218646[] = {listed({listed({Value((-0.4)), Value(0.0)}), listed({Value(0.0), Value(1.8)}), listed({Value(0.4), Value(0.0)})}), G.POST2_3688, Value(0.05)}; invoke(t218645, NM(49), SITE(137275), t218646, uint32_t(3)); }); });
(void)({ const Value t218647 = B14_91476; ({ const Value t218648[] = {Value((-0.5)), Value(0.8), Value(1.0), Value(0.8), G.WHITE19_3668, Value(0.4)}; invoke(t218647, NM(488), SITE(137276), t218648, uint32_t(6)); }); });
(void)({ const Value t218649 = B14_91476; ({ const Value t218650[] = {Value((-0.42)), Value(0.88), Value(0.84), Value(0.3), listed({Value(150.0), Value(150.0), Value(146.0)}), Value(0.0)}; invoke(t218649, NM(488), SITE(137277), t218650, uint32_t(6)); }); });
(void)({ const Value t218651 = B14_91476; ({ const Value t218652[] = {Value((-0.42)), Value(1.18), Value(0.84), Value(0.34), listed({Value(24.0), Value(28.0), Value(44.0)}), Value(0.0)}; invoke(t218651, NM(488), SITE(137278), t218652, uint32_t(6)); }); });
(void)({ const Value t218653 = B14_91476; ({ const Value t218654[] = {Value(0.15), Value(1.36), Value(0.1), listed({Value(90.0), Value(150.0), Value(210.0)})}; invoke(t218653, NM(349), SITE(137279), t218654, uint32_t(4)); }); });
return undefined;
}
// look 117806
Value w15259(const Call& c) { (void)c;     Value id_91801 = c[0]; 
return ({ Obj* t219372 = object(8); copyInto(t219372, f3460(id_91801)); t219372->put(NM(152), Value(1.0)); t219372->put(NM(906), (truthy(Jmod(num(id_91801), 2.0)) ? TX(1780) : TX(13617))); t219372->put(NM(151), Value(0.0)); t219372->put(NM(258), (truthy(Jmod(num(id_91801), 2.0)) ? TX(13618) : TX(13619))); t219372->put(NM(297), Value(4.0)); t219372->put(NM(597), (truthy(Jmod(num(id_91801), 3.0)) ? TX(2379) : TX(13620))); t219372->put(NM(788), Value(0.0)); Value{t219372}; });
}
// hazard 119269
Value w15310(const Call& c) { (void)c;     Value B14_91922 = c[0]; Value x_91923 = c[1]; Value y_91924 = c[2]; Value w_91925 = c[3]; Value h4_91926 = c[4]; 
const Value t219547 = B14_91922; needObject(t219547); Value c2_91927 = get(t219547, NM(186), SITE(137926));
(void)({ const Value t219548 = c2_91927; invoke(t219548, NM(35), SITE(137927), nullptr, uint32_t(0)); });
(void)({ const Value t219549 = c2_91927; invoke(t219549, NM(119), SITE(137928), nullptr, uint32_t(0)); });
(void)({ const Value t219550 = c2_91927; ({ const Value t219551[] = {x_91923, y_91924, w_91925, h4_91926}; invoke(t219550, NM(120), SITE(137929), t219551, uint32_t(4)); }); });
(void)({ const Value t219552 = c2_91927; invoke(t219552, NM(121), SITE(137930), nullptr, uint32_t(0)); });
(void)({ const Value t219553 = B14_91922; ({ const Value t219554[] = {x_91923, y_91924, w_91925, h4_91926, listed({Value(222.0), Value(172.0), Value(56.0)}), Value(0.0)}; invoke(t219553, NM(488), SITE(137931), t219554, uint32_t(6)); }); });
{ double e_91928 = (num(x_91923) - num(h4_91926));
for (; ({ double t219557 = e_91928; less(Value(t219557), add(x_91923, w_91925), 0); }); (void)(e_91928 = ({ double t219555 = e_91928; (t219555 + (num(h4_91926) * 1.4)); }))) {
(void)({ const Value t219558 = B14_91922; ({ const Value t219559[] = {listed({listed({Value(e_91928), y_91924}), listed({Value(({ double t219560 = e_91928; (t219560 + (num(h4_91926) * 0.7)); })), y_91924}), listed({Value(({ double t219561 = e_91928; (t219561 + (num(h4_91926) * 1.7)); })), add(y_91924, h4_91926)}), listed({add(Value(e_91928), h4_91926), add(y_91924, h4_91926)})}), listed({Value(32.0), Value(34.0), Value(38.0)}), Value(0.0)}; invoke(t219558, NM(487), SITE(137932), t219559, uint32_t(3)); }); });
} }
(void)({ const Value t219562 = c2_91927; invoke(t219562, NM(40), SITE(137933), nullptr, uint32_t(0)); });
return undefined;
}
// pumps 119345
Value w15315(const Call& c) { Globals& G = *now_; (void)c;     Value B14_91962 = c[0]; Value w_91963 = c[1]; Value h4_91964 = c[2]; Value sd_91965 = c[3]; 
(void)({ const Value t219646[] = {B14_91962, G.HULL2_3788, G.DADO_3789}; call(G.base5_3787, undefined, t219646, uint32_t(3)); });
(void)({ const Value t219647 = B14_91962; ({ const Value t219648[] = {Value((-5.0)), Value(1.5), Value(10.0), Value(3.4), ({ const Value t219649 = B14_91962; ({ const Value t219650[] = {listed({Value(150.0), Value(196.0), Value(214.0)}), Value(0.9), Value(0.5)}; invoke(t219649, NM(220), SITE(137963), t219650, uint32_t(3)); }); }), Value(0.7)}; invoke(t219647, NM(488), SITE(137964), t219648, uint32_t(6)); }); });
for (Walk t219651(listed({Value((-3.4)), Value(0.0), Value(3.4)})); t219651.next();) { Value x_91966 = t219651.now();
{
(void)({ const Value t219652 = B14_91962; ({ const Value t219653[] = {listed({listed({Value((num(x_91966) - 1.2)), Value(1.5)}), listed({Value((num(x_91966) - 1.2)), Value(2.6)}), listed({Value((num(x_91966) - 1.2)), Value(3.4), x_91966, Value(3.4)}), listed({add(x_91966, Value(1.2)), Value(3.4), add(x_91966, Value(1.2)), Value(2.6)}), listed({add(x_91966, Value(1.2)), Value(1.5)})}), listed({Value(78.0), Value(104.0), Value(124.0)}), Value(0.5)}; invoke(t219652, NM(487), SITE(137965), t219653, uint32_t(3)); }); });
(void)({ const Value t219654 = B14_91962; ({ const Value t219655[] = {x_91966, Value(2.5), Value(0.56), listed({Value(196.0), Value(200.0), Value(200.0)}), Value(0.5)}; invoke(t219654, NM(349), SITE(137966), t219655, uint32_t(5)); }); });
(void)({ const Value t219656 = B14_91962; ({ const Value t219657[] = {x_91966, Value(2.5), Value(0.2), listed({Value(66.0), Value(70.0), Value(76.0)})}; invoke(t219656, NM(349), SITE(137967), t219657, uint32_t(4)); }); });
(void)({ const Value t219658 = B14_91962; ({ const Value t219659[] = {listed({listed({x_91966, Value(3.4)}), listed({x_91966, Value(4.3)}), listed({add(x_91966, Value(1.7)), Value(4.3)})}), listed({Value(176.0), Value(120.0), Value(84.0)}), Value(0.24)}; invoke(t219658, NM(49), SITE(137968), t219659, uint32_t(3)); }); });
}
}
for (Walk t219660(listed({Value((-1.7)), Value(1.7)})); t219660.next();) { Value x_91967 = t219660.now();
(void)({ const Value t219661 = B14_91962; ({ const Value t219662[] = {listed({listed({x_91967, Value(1.5)}), listed({x_91967, Value(4.9)})}), listed({Value(110.0), Value(118.0), Value(124.0)}), Value(0.1)}; invoke(t219661, NM(49), SITE(137969), t219662, uint32_t(3)); }); });
}
(void)({ const Value t219663 = B14_91962; ({ const Value t219664[] = {TX(13629), Value(0.0), Value(5.15), Value(0.5), listed({Value(58.0), Value(66.0), Value(74.0)})}; invoke(t219663, NM(39), SITE(137970), t219664, uint32_t(5)); }); });
(void)({ const Value t219665[] = {B14_91962, Value(5.9), listed({Value(150.0), Value(158.0), Value(164.0)}), Value(0.2)}; call(G.pipe2_3790, undefined, t219665, uint32_t(4)); });
(void)({ const Value t219666[] = {B14_91962, listed({Value(142.0), Value(148.0), Value(154.0)})}; call(G.ribs_3786, undefined, t219666, uint32_t(2)); });
(void)({ sd_91965; undefined; });
return undefined;
}
// c4 121209
Value w15434(const Call& c) { Globals& G = *now_; (void)c;     Value K2_92598 = c[0]; Value P15_92599 = c[1]; Value x_92600 = c[2]; Value y_92601 = c[3]; Value col_92602 = c[4]; Value a2_92603 = c[5]; 
(void)({ Value t221415 = get(K2_92598, NM(186), SITE(138981)); ({ const Value t221414 = ({ const Value t221412 = K2_92598; ({ const Value t221413[] = {col_92602, Value((num(a2_92603) * (0.4 + (0.6 * num(get(get(K2_92598, NM(207), SITE(138978)), NM(65), SITE(138979)))))))}; invoke(t221412, NM(479), SITE(138980), t221413, uint32_t(2)); }); }); set(t221415, NM(27), t221414, SITE(138982)); t221414; }); });
(void)({ const Value t221416 = get(K2_92598, NM(186), SITE(138983)); ({ const Value t221417[] = {Value((num(({ const Value t221418 = P15_92599; ({ const Value t221419[] = {x_92600}; invoke(t221418, NM(481), SITE(138984), t221419, uint32_t(1)); }); })) - 1.2)), Value((num(({ const Value t221420 = P15_92599; ({ const Value t221421[] = {y_92601}; invoke(t221420, NM(485), SITE(138985), t221421, uint32_t(1)); }); })) - 1.2)), Value(2.4), Value(2.4)}; invoke(t221416, NM(46), SITE(138986), t221417, uint32_t(4)); }); });
if ((less(a2_92603, Value(0.5), 1) && less(get(get(K2_92598, NM(207), SITE(138987)), NM(65), SITE(138988)), Value(0.05), 1))) {
(void)({ const Value t221422[] = {K2_92598, ({ const Value t221423 = P15_92599; ({ const Value t221424[] = {x_92600}; invoke(t221423, NM(481), SITE(138989), t221424, uint32_t(1)); }); }), ({ const Value t221425 = P15_92599; ({ const Value t221426[] = {y_92601}; invoke(t221425, NM(485), SITE(138990), t221426, uint32_t(1)); }); }), Value(9.0), col_92602, Value((0.5 * num(get(get(K2_92598, NM(207), SITE(138991)), NM(65), SITE(138992)))))}; call(G.glow3_3199, undefined, t221422, uint32_t(6)); });
}
return undefined;
}
// higan 122128
Value w15511(const Call& c) { Globals& G = *now_; (void)c;     Value d_93051 = c[0]; 
return ({ const Value t222541[] = {d_93051, Value(260.0), Value(265.0), Value(276.0), Value(283.0)}; call(G.span4_3920, undefined, t222541, uint32_t(5)); });
}
// farmhouse 125289
Value w15678(const Call& c) { Globals& G = *now_; (void)c;     Value K2_93958 = c[0]; Value i_93959 = c[1]; Value T6_93960 = c[2]; 
(void)({ Value t224105 = ({ const Value t224104[] = {K2_93958, T6_93960}; call(G.at10_4036, undefined, t224104, uint32_t(2)); }); f4007(K2_93958, t224105, 0.0, get(i_93959, NM(516), SITE(140369)), undefined); });
if (less(({ const Value t224106 = T6_93960; ({ const Value t224107[] = {Value(1.0)}; invoke(t224106, NM(61), SITE(140370), t224107, uint32_t(1)); }); }), Value(0.6), 0)) {
(void)({ const Value t224108[] = {K2_93958, Value((num(get(i_93959, NM(103), SITE(140371))) - 9.0)), Value((num(get(i_93959, NM(522), SITE(140372))) - 3.0)), (less(({ const Value t224109 = T6_93960; ({ const Value t224110[] = {Value(2.0)}; invoke(t224109, NM(61), SITE(140373), t224110, uint32_t(1)); }); }), Value(0.6), 0) ? TX(2530) : TX(2439)), Value(1.0), get(i_93959, NM(516), SITE(140374))}; call(G.park3_4039, undefined, t224108, uint32_t(6)); });
}
return undefined;
}
// P28 126371
Value w15768(const Call& c) { (void)c;     Value o_94651 = c[0]; 
for (Keys t226135(o_94651); t226135.next();) { Value k_94652 = t226135.now();
if ((((((((equal(k_94652, TX(74)) || equal(k_94652, TX(979))) || equal(k_94652, TX(249))) || equal(k_94652, TX(778))) || equal(k_94652, TX(11875))) || equal(k_94652, TX(295))) && equal(Value(kindOf(element(o_94651, k_94652))), TX(495))) && !equal(Value(kindOf(globalOr(NM(274)))), TX(0)))) {
{
(void)({ const Value t226137 = o_94651; Value t226136 = get(t226137, NM(1076), SITE(141422)); if (!truthy(t226136)) { t226136 = get(o_94651, NM(140), SITE(141424)); set(t226137, NM(1076), t226136, SITE(141423)); } t226136; });
(void)({ const Value t226139 = ({ const Value t226138[] = {element(o_94651, k_94652)}; construct(global(NM(274), SITE(141425)), t226138, uint32_t(1)); }); put(o_94651, k_94652, t226139); t226139; });
}
}
}
return o_94651;
}
// hex7 126404
Value w15775(const Call& c) { (void)c;     Value q2_94670 = c[0]; 
return add(TX(1791), ({ const Value t226171 = ({ const Value t226169 = q2_94670; ({ const Value t226170[] = {Value(function(w15776, "", 1, {}, 2))}; invoke(t226169, NM(16), SITE(141453), t226170, uint32_t(1)); }); }); ({ const Value t226172[] = {TX(2)}; invoke(t226171, NM(17), SITE(141454), t226172, uint32_t(1)); }); }));
}
// mul2 130894
Value w16120(const Call& c) { (void)c;     Value c2_96332 = c[0]; Value k_96333 = c[1]; 
return listed({Value((num(element(c2_96332, 0.0)) * num(k_96333))), Value((num(element(c2_96332, 1.0)) * num(k_96333))), Value((num(element(c2_96332, 2.0)) * num(k_96333)))});
}
// h4 134306
Value w16393(const Call& c) { Globals& G = *now_; (void)c;   const Value n3_98136 = c.fn->held_()[0]; const Value s2_98135 = c.fn->held_()[1];  Value e_98153 = restArgs(c, 0); 
return ({ Arr* t233554 = array(4); t233554->push(Value(88.0)); t233554->push(n3_98136); t233554->push(add(s2_98135, Value(2.0))); spread(t233554, e_98153); const Value t233554r = call(G.hash_268, undefined, t233554->a, uint32_t(t233554->n)); keep(t233554); t233554r; });
}
// hut8 134445
double f16410(Value a2_98207, double d_98208, double i_98209, Value o_98210, Value h4_98146, Value K2_98132, Value WALLS_98141, Value n3_98136, bool L5_98137, Value PAINTS2_98142, Value near14_98134) { if (missing(o_98210)) o_98210 = Value(object()); 
double w_98211 = (5.4 + (2.4 * num(({ const Value t233655[] = {Value(i_98209), Value(1.0)}; call(h4_98146, undefined, t233655, uint32_t(2)); })))); double y_98212 = (2.75 + (0.5 * num(({ const Value t233656[] = {Value(i_98209), Value(2.0)}; call(h4_98146, undefined, t233656, uint32_t(2)); }))));
(void)({ const Value t233657 = K2_98132; ({ const Value t233658[] = {a2_98207, Value(d_98208), Value(w_98211), Value(y_98212), element(WALLS_98141, Jmod(((((num(n3_98136) * 2.0) + i_98209) + (L5_98137 ? 0.0 : 3.0)) + 12.0), 6.0)), element(PAINTS2_98142, Jmod(num(add(add(n3_98136, Value((i_98209 * 2.0))), Value(10.0))), 5.0)), o_98210}; invoke(t233657, NM(1545), SITE(145652), t233658, uint32_t(7)); }); });
if (truthy(({ const Value t233659 = get(o_98210, NM(579), SITE(145653)); !truthy(t233659) ? t233659 : Value(less(near14_98134, Value(0.2), 1)); }))) {
(void)f16409(a2_98207, w_98211, d_98208, (y_98212 + 0.1), get(o_98210, NM(579), SITE(145654)), h4_98146, near14_98134, K2_98132);
}
return w_98211;
}
// puffs3 134839
Value w16423(const Call& c) { Globals& G = *now_; (void)c;     Value e_98291 = c[0]; Value time_98292 = c[1]; Value t233908 = c[2]; if (t233908.undef()) t233908 = Value(0.0); Value wind_98293 = t233908; 
Value l_98294 = Value(array());
{ double i_98295 = 0.0;
for (; (i_98295 < 7.0); (i_98295 = (i_98295 + 1.0))) {
{
double u_98296 = Jmod(({ double t233911 = ({ double t233910 = (num(time_98292) * (0.32 + (0.04 * num(get(e_98291, NM(145), SITE(145805)))))); (t233910 + (i_98295 / 7.0)); }); (t233911 + (num(get(e_98291, NM(481), SITE(145806))) * 0.13)); }), 1.0);
(void)({ const Value t233912 = l_98294; ({ const Value t233913[] = {listed({Value(({ double t233919 = ({ double t233917 = (((({ double t233916 = (0.1 * std::sin(num(({ double t233914 = (i_98295 * 2.4); add(Value(t233914), get(e_98291, NM(481), SITE(145807))); })))); (t233916 + (num(({ const Value t233915[] = {wind_98293, Value((-5.0)), Value(5.0)}; call(G.clamp4_264, undefined, t233915, uint32_t(3)); })) * 0.22)); }) + 0.12) * u_98296) * u_98296); (t233917 * num(get(e_98291, NM(145), SITE(145808)))); }); (t233919 + (0.04 * std::sin(({ double t233918 = (num(time_98292) * 1.7); (t233918 + i_98295); })))); })), ({ Value t233920 = get(e_98291, NM(8), SITE(145809)); add(t233920, Value((u_98296 * num(get(e_98291, NM(145), SITE(145810)))))); }), Value((num(get(e_98291, NM(61), SITE(145811))) * (0.6 + (3.2 * u_98296)))), Value(((num(get(e_98291, NM(60), SITE(145812))) * Jpow((1.0 - u_98296), 1.4)) * Jmin(1.0, (u_98296 * 9.0))))})}; invoke(t233912, NM(2), SITE(145813), t233913, uint32_t(1)); }); });
}
} }
return l_98294;
}
// function 136579
Value w16596(const Call& c) { (void)c;     Value f3_99145 = c[0]; 
return add(get(f3_99145, NM(770), SITE(146751)), Value(0.5));
}
// add11 136693
Value f16623(Value p_99297, Value q2_99298, double k2_99299) { 
return listed({({ Value t235603 = element(p_99297, 0.0); add(t235603, Value((num(element(q2_99298, 0.0)) * k2_99299))); }), ({ Value t235604 = element(p_99297, 1.0); add(t235604, Value((num(element(q2_99298, 1.0)) * k2_99299))); }), ({ Value t235605 = element(p_99297, 2.0); add(t235605, Value((num(element(q2_99298, 2.0)) * k2_99299))); })});
}
// pond 136933
Value w16707(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_99671 = c[0]; Value h4_99672 = c[1]; Value Q6_99673 = c[2]; Value l_99674 = c[3]; const Value t236017 = c[4]; needObject(t236017); Value X_99675 = get(t236017, NM(481), SITE(147139)); Value z_99676 = get(t236017, NM(522), SITE(147140)); Value wd_99677 = get(t236017, NM(4), SITE(147141)); Value a2_99678 = c[5]; Value b_99679 = c[6]; 
Value s2_99680 = ({ const Value t236018 = Q6_99673; ({ const Value t236019[] = {X_99675}; invoke(t236018, NM(103), SITE(147142), t236019, uint32_t(1)); }); }); const Value t236020 = k_99671; needObject(t236020); Value L5_99681 = get(t236020, NM(207), SITE(147143)); Value F6_99682 = get(t236020, NM(514), SITE(147144)); Value pt_99683 = get(t236020, NM(3444), SITE(147145));
if ((less(s2_99680, a2_99678, 0) || less(s2_99680, b_99679, 3))) {
return undefined;
}
Value f3_99684 = ({ const Value t236021[] = {s2_99680}; call(F6_99682, undefined, t236021, uint32_t(1)); }); Value o_99685 = ({ const Value t236022 = self; ({ const Value t236023[] = {get(Q6_99673, NM(271), SITE(147146)), f3_99684, z_99676}; invoke(t236022, NM(651), SITE(147147), t236023, uint32_t(3)); }); });
{ double e_99691 = 0.0;
for (; (e_99691 < 28.0); (e_99691 = (e_99691 + 1.0))) {
{
double p_99692 = ((e_99691 / 28.0) * 6.2832); double q2_99693 = (((e_99691 + 1.0) / 28.0) * 6.2832);
(void)({ const Value t236025 = L5_99681; ({ const Value t236026[] = {f16708(p_99692, 1.0, pt_99683, f3_99684, o_99685, wd_99677), f16708(q2_99693, 1.0, pt_99683, f3_99684, o_99685, wd_99677), f16708(0.0, 0.0, pt_99683, f3_99684, o_99685, wd_99677), f16708(0.0, 0.0, pt_99683, f3_99684, o_99685, wd_99677), listed({Value(60.0), Value(104.0), Value(126.0)}), Value(1.0), listed({Value((std::cos(p_99692) * 90.0)), Value((std::sin(p_99692) * 30.0))}), listed({Value((std::cos(q2_99693) * 90.0)), Value((std::sin(q2_99693) * 30.0))})}; invoke(t236025, NM(767), SITE(147148), t236026, uint32_t(8)); }); });
(void)({ const Value t236027 = L5_99681; ({ const Value t236028[] = {f16708(p_99692, 1.0, pt_99683, f3_99684, o_99685, wd_99677), f16708(q2_99693, 1.0, pt_99683, f3_99684, o_99685, wd_99677), f16708(q2_99693, 1.04, pt_99683, f3_99684, o_99685, wd_99677), f16708(p_99692, 1.04, pt_99683, f3_99684, o_99685, wd_99677), listed({Value(170.0), Value(168.0), Value(158.0)}), Value(3.0)}; invoke(t236027, NM(767), SITE(147149), t236028, uint32_t(6)); }); });
}
} }
return undefined;
}
// add11 137312
Value f16759(Value key7_99955, double w_99956, double lo_99957, double hi_99958, double want_99959, Value paint4_99960, Value sun_99961, Value D11_99951) { if (missing(sun_99961)) sun_99961 = Value(false); 
if (!truthy(({ const Value t236503 = D11_99951; ({ const Value t236504[] = {key7_99955}; invoke(t236503, NM(84), SITE(147647), t236504, uint32_t(1)); }); }))) {
(void)({ const Value t236505 = D11_99951; ({ const Value t236506[] = {key7_99955, made(SHAPE(2297), {key7_99955, Value(w_99956), Value(lo_99957), Value(hi_99958), Value(30.0), Value(want_99959), paint4_99960, TX(577), sun_99961})}; invoke(t236505, NM(76), SITE(147648), t236506, uint32_t(2)); }); });
}
return undefined;
}
// half2 137841
Value w16794(const Call& c) { Globals& G = *now_; (void)c;     Value p_100121 = c[0]; Value a2_100122 = c[1]; Value b_100123 = c[2]; Value keep4_100124 = c[3]; 
Value out10_100125 = Value(array());
{ double i_100128 = 0.0; double j_100129 = (num(lengthOf(p_100121, SITE(147806))) - 1.0);
for (; ({ double t236709 = i_100128; less(Value(t236709), lengthOf(p_100121, SITE(147807)), 0); }); (void)(j_100129 = ({ const double t236707 = i_100128; i_100128 = (t236707 + 1.0); t236707; }))) {
{
double e_100130 = f16795(element(p_100121, j_100129), b_100123, a2_100122, keep4_100124); double f3_100131 = f16795(element(p_100121, i_100128), b_100123, a2_100122, keep4_100124);
if (!((e_100130 >= 0.0) == (f3_100131 >= 0.0))) {
{
double t_100132 = (e_100130 / (e_100130 - f3_100131));
(void)({ const Value t236710 = out10_100125; ({ const Value t236711[] = {listed({({ const Value t236712[] = {element(element(p_100121, j_100129), 0.0), element(element(p_100121, i_100128), 0.0), Value(t_100132)}; call(G.mix3_265, undefined, t236712, uint32_t(3)); }), ({ const Value t236713[] = {element(element(p_100121, j_100129), 1.0), element(element(p_100121, i_100128), 1.0), Value(t_100132)}; call(G.mix3_265, undefined, t236713, uint32_t(3)); })})}; invoke(t236710, NM(2), SITE(147808), t236711, uint32_t(1)); }); });
}
}
if ((f3_100131 >= 0.0)) {
(void)({ const Value t236714 = out10_100125; ({ const Value t236715[] = {element(p_100121, i_100128)}; invoke(t236714, NM(2), SITE(147809), t236715, uint32_t(1)); }); });
}
}
} }
return ((less(lengthOf(out10_100125, SITE(147810)), Value(2.0), 1) && less(({ const Value t236716[] = {({ const Value t236717[] = {out10_100125}; call(G.area5_4510, undefined, t236717, uint32_t(1)); })}; call(G.abs10_4509, undefined, t236716, uint32_t(1)); }), Value(0.001), 1)) ? out10_100125 : null);
}
// flank3 137922
Value w16804(const Call& c) { Globals& G = *now_; (void)c;     Value s2_100166 = c[0]; Value col_100167 = c[1]; Value tone3_100168 = c[2]; 
if (truthy(({ const Value t236798 = ({ const Value t236797 = ({ const Value t236796 = ({ const bool t236795 = !truthy(get(s2_100166, NM(186), SITE(147875))); t236795 ? Value(t236795) : get(tone3_100168, NM(549), SITE(147876)); }); truthy(t236796) ? t236796 : Value(!truthy(get(tone3_100168, NM(1137), SITE(147877)))); }); truthy(t236797) ? t236797 : Value(less(get(s2_100166, NM(4), SITE(147878)), Value(2.5), 0)); }); truthy(t236798) ? t236798 : Value(!equal(get(s2_100166, NM(83), SITE(147879)), TX(2614))); }))) {
return col_100167;
}
Value l_100169 = Value(array());
for (Walk t236799(listed({Value(0.04), Value(0.96)})); t236799.next();) { Value u_100171 = t236799.now();
for (Walk t236800(listed({Value(0.16), Value(0.3), Value(0.44), Value(0.58), Value(0.72), Value(0.86)})); t236800.next();) { Value v_100172 = t236800.now();
{
Value x_100173 = ({ Value t236801 = get(s2_100166, NM(321), SITE(147880)); add(t236801, Value((num(u_100171) * num(get(s2_100166, NM(4), SITE(147881)))))); }); Value y_100174 = ({ Value t236802 = get(s2_100166, NM(368), SITE(147882)); add(t236802, Value((num(v_100172) * num(get(s2_100166, NM(140), SITE(147883)))))); });
if (truthy(({ const Value t236803[] = {get(s2_100166, NM(124), SITE(147884)), x_100173, y_100174}; call(G.inside10_4513, undefined, t236803, uint32_t(3)); }))) {
(void)({ const Value t236804 = l_100169; ({ const Value t236805[] = {({ const Value t236806 = tone3_100168; ({ const Value t236807[] = {x_100173, y_100174}; invoke(t236806, NM(1137), SITE(147885), t236807, uint32_t(2)); }); })}; invoke(t236804, NM(2), SITE(147886), t236805, uint32_t(1)); }); });
}
}
}
}
if (less(lengthOf(l_100169, SITE(147887)), Value(5.0), 0)) {
return col_100167;
}
(void)({ const Value t236808 = l_100169; ({ const Value t236809[] = {Value(function(w16805, "", 2, {}, 2))}; invoke(t236808, NM(78), SITE(147888), t236809, uint32_t(1)); }); });
Value m3_100170 = element(l_100169, std::floor((num(lengthOf(l_100169, SITE(147889))) * 0.6)));
return (({ Value t236812 = ({ const Value t236810[] = {m3_100170}; call(G.lum_4514, undefined, t236810, uint32_t(1)); }); less(t236812, add(({ const Value t236811[] = {col_100167}; call(G.lum_4514, undefined, t236811, uint32_t(1)); }), Value(26.0)), 1); }) ? m3_100170 : col_100167);
}
// apartX 138232
Value w16812(const Call& c) { (void)c;     Value a2_100193 = c[0]; Value b_100194 = c[1]; 
return Value(({ double t236844 = ({ double t236840 = ({ Value t236838 = element(a2_100193, 0.0); (num(t236838) - num(element(b_100194, 2.0))); }); Jmax(Jmax(0.0, t236840), ({ Value t236839 = element(b_100194, 0.0); (num(t236839) - num(element(a2_100193, 2.0))); })); }); Jhypot(t236844, ({ double t236843 = ({ Value t236841 = element(a2_100193, 1.0); (num(t236841) - num(element(b_100194, 3.0))); }); Jmax(Jmax(0.0, t236843), ({ Value t236842 = element(b_100194, 1.0); (num(t236842) - num(element(a2_100193, 3.0))); })); })); }));
}
// function 138473
Value w16819(const Call& c) { (void)c;     Value s2_100215 = c[0]; 
return Value((less(get(s2_100215, NM(4), SITE(147954)), Value(1.6), 1) && less(get(s2_100215, NM(140), SITE(147955)), Value(1.4), 1)));
}
// function 138477
Value w16820(const Call& c) { (void)c;     Value s2_100216 = c[0]; 
return get(s2_100216, NM(1883), SITE(147956));
}
// dim13 139405
Value w16879(const Call& c) { (void)c;     Value c2_100385 = c[0]; Value f3_100386 = c[1]; 
return listed({Value((num(element(c2_100385, 0.0)) * num(f3_100386))), Value((num(element(c2_100385, 1.0)) * num(f3_100386))), Value((num(element(c2_100385, 2.0)) * num(f3_100386)))});
}
// linesOf 141490
Value w16985(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_100799 = c[0]; 
Value L5_100800 = ({ const Value t238255 = self; Value t238254 = get(t238255, NM(3489), SITE(148944)); if (t238254.none()) { t238254 = construct(global(NM(653), SITE(148946)), nullptr, uint32_t(0)); set(t238255, NM(3489), t238254, SITE(148945)); } t238254; });
Value q2_100801 = ({ const Value t238256 = L5_100800; ({ const Value t238257[] = {k_100799}; invoke(t238256, NM(75), SITE(148947), t238257, uint32_t(1)); }); });
if (truthy(q2_100801)) {
return q2_100801;
}
if (less(get(L5_100800, NM(111), SITE(148948)), Value(160.0), 1)) {
(void)({ const Value t238258 = L5_100800; invoke(t238258, NM(478), SITE(148949), nullptr, uint32_t(0)); });
}
double S03_100802 = (num(k_100799) * G.PIECE_4692); Value l_100803 = Value(array());
for (Walk t238259(({ const Value t238260 = self; ({ const Value t238261[] = {k_100799}; invoke(t238260, NM(1480), SITE(148950), t238261, uint32_t(1)); }); })); t238259.next();) { Value u_100807 = t238259.now();
(void)({ const Value t238262 = l_100803; ({ const Value t238263[] = {add(Value(S03_100802), u_100807)}; invoke(t238262, NM(2), SITE(148951), t238263, uint32_t(1)); }); });
}
for (Walk t238264(({ const Value t238265 = self; ({ const Value t238266[] = {Value(S03_100802), Value(G.PIECE_4692), Value(true)}; invoke(t238265, NM(1224), SITE(148952), t238266, uint32_t(3)); }); })); t238264.next();) { Value s2_100808 = t238264.now();
if ((less(s2_100808, Value((S03_100802 + 0.005)), 1) && less(s2_100808, Value(((S03_100802 + G.PIECE_4692) - 0.005)), 0))) {
(void)({ const Value t238267 = l_100803; ({ const Value t238268[] = {s2_100808}; invoke(t238267, NM(2), SITE(148953), t238268, uint32_t(1)); }); });
}
}
(void)({ const Value t238269 = l_100803; ({ const Value t238270[] = {Value(function(w16986, "", 2, {}, 2))}; invoke(t238269, NM(78), SITE(148954), t238270, uint32_t(1)); }); });
{ double i_100811 = (num(lengthOf(l_100803, SITE(148955))) - 2.0);
for (; (i_100811 > 0.0); (i_100811 = (i_100811 - 1.0))) {
if ((({ Value t238272 = element(l_100803, (i_100811 + 1.0)); (num(t238272) - num(element(l_100803, i_100811))); }) < 0.000001)) {
(void)({ const Value t238273 = l_100803; ({ const Value t238274[] = {Value(i_100811), Value(1.0)}; invoke(t238273, NM(540), SITE(148956), t238274, uint32_t(2)); }); });
}
} }
Value out10_100804 = made(SHAPE(2313), {({ const Value t238275 = get(self, NM(4), SITE(148957)); ({ const Value t238276[] = {Value((S03_100802 - 700.0)), Value(((S03_100802 + G.PIECE_4692) + 700.0))}; invoke(t238275, NM(100), SITE(148958), t238276, uint32_t(2)); }); }), Value(0.0), Value(0.0), Value(0.0)});
Value D11_100805 = ({ const Value t238277 = self; ({ const Value t238278[] = {k_100799}; invoke(t238277, NM(3490), SITE(148959), t238278, uint32_t(1)); }); }); double n3_100806 = (num(lengthOf(l_100803, SITE(148960))) - 1.0);
(void)({ const Value t238279 = L5_100800; ({ const Value t238280[] = {k_100799, (q2_100801 = ({ const Value t238281 = l_100803; ({ const Value t238282[] = {Value(function(w16987, "", 2, {out10_100804, D11_100805, k_100799, Value(n3_100806), self}, 2))}; invoke(t238281, NM(16), SITE(148961), t238282, uint32_t(1)); }); }))}; invoke(t238279, NM(76), SITE(148962), t238280, uint32_t(2)); }); });
if (truthy(({ const Value t238283 = self; invoke(t238283, NM(3023), SITE(148963), nullptr, uint32_t(0)); }))) {
{
Value far8_100814 = ({ const Value t238284[] = {D11_100805}; call(G.outer_4702, undefined, t238284, uint32_t(1)); });
Value lo_100815 = element(q2_100801, 0.0);
{ double i_100816 = 1.0;
for (; (i_100816 <= n3_100806); (i_100816 = (i_100816 + 1.0))) {
if (truthy(({ const Value t238286[] = {Value((num(get(({ Value t238287 = q2_100801; element(t238287, i_100816); }), NM(103), SITE(148964))) - S03_100802))}; call(G.onGrid_4703, undefined, t238286, uint32_t(1)); }))) {
{
for (Walk t238288(q2_100801); t238288.next();) { Value e_100817 = t238288.now();
if ((({ Value t238289 = get(e_100817, NM(103), SITE(148965)); less(t238289, get(lo_100815, NM(103), SITE(148966)), 1); }) && ({ Value t238291 = get(e_100817, NM(103), SITE(148967)); less(t238291, get(({ Value t238290 = q2_100801; element(t238290, i_100816); }), NM(103), SITE(148968)), 0); }))) {
{
(void)({ const Value t238292 = lo_100815; set(e_100817, NM(319), t238292, SITE(148969)); t238292; });
(void)({ const Value t238294 = ({ Value t238293 = q2_100801; element(t238293, i_100816); }); set(e_100817, NM(320), t238294, SITE(148970)); t238294; });
(void)({ const double t238299 = ({ double t238298 = ({ Value t238295 = get(e_100817, NM(103), SITE(148971)); (num(t238295) - num(get(lo_100815, NM(103), SITE(148972)))); }); (t238298 / ({ Value t238297 = get(({ Value t238296 = q2_100801; element(t238296, i_100816); }), NM(103), SITE(148973)); (num(t238297) - num(get(lo_100815, NM(103), SITE(148974)))); })); }); set(e_100817, NM(125), Value(t238299), SITE(148975)); t238299; });
(void)({ const Value t238300 = far8_100814; set(e_100817, NM(57), t238300, SITE(148976)); t238300; });
}
}
}
(void)(lo_100815 = ({ Value t238301 = q2_100801; element(t238301, i_100816); }));
}
}
} }
}
}
return q2_100801;
}
// cuts 141795
Value w17022(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_101091 = c[0]; 
if (equal(({ const Value t238804 = self; ({ const Value t238805[] = {k_101091}; invoke(t238804, NM(2688), SITE(149366), t238805, uint32_t(1)); }); }), Value(1.0))) {
return G.TENS_4730;
}
Value M7_101092 = ({ const Value t238807 = self; Value t238806 = get(t238807, NM(3498), SITE(149367)); if (!truthy(t238806)) { t238806 = construct(global(NM(653), SITE(149369)), nullptr, uint32_t(0)); set(t238807, NM(3498), t238806, SITE(149368)); } t238806; });
Value l_101093 = ({ const Value t238808 = M7_101092; ({ const Value t238809[] = {k_101091}; invoke(t238808, NM(75), SITE(149370), t238809, uint32_t(1)); }); });
if (!truthy(l_101093)) {
{
(void)(l_101093 = Value(array()));
{ double j_101094 = 0.0;
for (; (j_101094 < 10.0); (j_101094 = (j_101094 + 1.0))) {
{
double c2_101095 = 0.0;
{ double e_101097 = (-5.0);
for (; (e_101097 <= 15.0); (void)(e_101097 = (e_101097 + 5.0))) {
(void)(c2_101095 = ({ double t238816 = c2_101095; Jmax(t238816, std::fabs(num(get(({ const Value t238812 = get(self, NM(174), SITE(149371)); ({ const Value t238813[] = {Value(({ double t238815 = ({ double t238814 = (num(k_101091) * G.PIECE_4692); (t238814 + (j_101094 * 10.0)); }); (t238815 + e_101097); })), G.PT4_4729}; invoke(t238812, NM(81), SITE(149372), t238813, uint32_t(2)); }); }), NM(152), SITE(149373))))); }));
} }
Value n3_101096 = ({ const Value t238817[] = {Value(c2_101095)}; call(G.manyOf_4731, undefined, t238817, uint32_t(1)); });
{ double i_101098 = 0.0;
for (; less(Value(i_101098), n3_101096, 0); (i_101098 = (i_101098 + 1.0))) {
(void)({ const Value t238819 = l_101093; ({ const Value t238820[] = {Value(({ double t238821 = (j_101094 * 10.0); (t238821 + ((i_101098 * 10.0) / num(n3_101096))); }))}; invoke(t238819, NM(2), SITE(149374), t238820, uint32_t(1)); }); });
} }
}
} }
(void)({ const Value t238822 = l_101093; ({ const Value t238823[] = {Value(G.PIECE_4692)}; invoke(t238822, NM(2), SITE(149375), t238823, uint32_t(1)); }); });
if (less(get(M7_101092, NM(111), SITE(149376)), Value(400.0), 1)) {
(void)({ const Value t238824 = M7_101092; invoke(t238824, NM(478), SITE(149377), nullptr, uint32_t(0)); });
}
(void)({ const Value t238825 = M7_101092; ({ const Value t238826[] = {k_101091, l_101093}; invoke(t238825, NM(76), SITE(149378), t238826, uint32_t(2)); }); });
}
}
return l_101093;
}
// function 141931
Value w17047(const Call& c) { (void)c;   const Value X2_101236 = c.fn->held_()[0];  Value t_101239 = c[0]; 
return Value((less(X2_101236, add(get(t_101239, NM(103), SITE(149962)), Value(40.0)), 1) && less(X2_101236, Value((num(get(t_101239, NM(101), SITE(149963))) - 40.0)), 0)));
}
// function 142093
Value w17074(const Call& c) { (void)c;     Value v_101366 = c[0]; 
return Value((num(v_101366) * 0.8));
}
// function 142894
Value w17223(const Call& c) { (void)c;   const Value i_102109 = c.fn->held_()[0];  Value K2_102156 = c[0]; 
return f4359(K2_102156, get(i_102109, NM(532), SITE(151835)));
}
// gb 144013
Value w17340(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_102914 = c[0]; Value y02_102915 = c[1]; Value y12_102916 = c[2]; Value stops2_102917 = c[3]; 
(void)({ const Value t242869 = self; ({ const Value t242870[] = {element(({ const Value t242871[] = {d_102914}; call(G.path3_4750, undefined, t242871, uint32_t(1)); }), 1.0), ({ const Value t242872 = get(self, NM(186), SITE(153472)); ({ const Value t242873[] = {Value(0.0), y02_102915, Value(0.0), y12_102916}; invoke(t242872, NM(301), SITE(153473), t242873, uint32_t(4)); }); }), stops2_102917}; invoke(t242869, NM(3564), SITE(153474), t242870, uint32_t(3)); }); });
return undefined;
}
// function 146722
Value w17566(const Call& c) { (void)c;     Value a2_103810 = c[0]; Value b_103811 = c[1]; 
return Value(({ Value t244805 = get(b_103811, NM(103), SITE(155142)); (num(t244805) - num(get(a2_103810, NM(103), SITE(155143)))); }));
}
// function 148403
Value w17674(const Call& c) { (void)c;   const double day17_104589 = num(c.fn->held_()[0]);  Value v_104598 = c[0]; 
return Value((num(v_104598) * (0.62 + (0.38 * day17_104589))));
}
// function 149324
Value w17742(const Call& c) { (void)c;     Value v2_105030 = c[0]; Value i_105031 = c[1]; 
return Value(std::floor((num(v2_105030) / num(element(listed({Value(9.0), Value(11.0), Value(13.0)}), i_105031)))));
}
// function 149453
Value w17756(const Call& c) { (void)c;   const Value s2_104946 = c.fn->held_()[0];  Value q2_105063 = c[0]; 
return ({ const Value t248476 = ({ const Value t248474 = get(q2_105063, NM(688), SITE(158328)); !truthy(t248474) ? t248474 : get(q2_105063, NM(174), SITE(158329)); }); !truthy(t248476) ? t248476 : Value(({ Value t248475 = get(q2_105063, NM(481), SITE(158330)); less(t248475, Value((num(s2_104946) - 20.0)), 1); })); });
}
// function 149705
Value w17789(const Call& c) { (void)c;   const Value v_105149 = c.fn->held_()[0];  Value q2_105165 = c[0]; 
return ({ const Value t248751 = ({ const Value t248749 = ({ const Value t248747 = get(q2_105165, NM(171), SITE(158565)); !truthy(t248747) ? t248747 : Value(less(get(q2_105165, NM(473), SITE(158566)), Value(90.0), 0)); }); !truthy(t248749) ? t248749 : Value(less(({ const Value t248748 = get(get(q2_105165, NM(171), SITE(158567)), NM(370), SITE(158568)); !t248748.none() ? t248748 : Value(1.0); }), Value(0.0), 1)); }); !truthy(t248751) ? t248751 : Value((std::fabs((num(({ const Value t248750 = get(get(q2_105165, NM(171), SITE(158569)), NM(296), SITE(158570)); truthy(t248750) ? t248750 : Value(0.0); })) - num(v_105149))) < (std::fabs(num(v_105149)) * 0.28))); });
}
// mix12 151586
Value w17942(const Call& c) { (void)c;     Value a2_106317 = c[0]; Value b_106318 = c[1]; Value f3_106319 = c[2]; 
return add(a2_106317, Value(((num(b_106318) - num(a2_106317)) * num(f3_106319))));
}
// facepalm 151793
Value w17963(const Call& c) { Globals& G = *now_; (void)c;     Value o_106383 = c[0]; Value u_106384 = c[1]; 
return ({ const Value t251365[] = {o_106383, Value(G.STAND2_5056), Value(5.0), Value((18.0 * num(({ const Value t251366[] = {Value((num(u_106384) * 2.0))}; call(G.ease10_5039, undefined, t251366, uint32_t(1)); })))), TX(2301), (less(u_106384, Value(0.25), 1) ? TX(965) : TX(2301))}; call(G.pose3_5072, undefined, t251365, uint32_t(6)); });
}
// billow2 152415
Value w18005(const Call& c) { Globals& G = *now_; (void)c;     Value ty_106526 = c[0]; Value n3_106527 = c[1]; Value t251749 = c[2]; if (t251749.undef()) t251749 = element(element(G.SM_4579, ty_106526), 0.0); Value col_106528 = t251749; 
Value kind3_106529 = add(Value((num(ty_106526) * 4.0)), n3_106527); Value key7_106530 = add(kind3_106529, col_106528);
if (isIn(key7_106530, G.BILLOWS_5096)) {
return element(G.BILLOWS_5096, key7_106530);
}
if (((G.held4_5097 = (G.held4_5097 + 1.0)) > 90.0)) {
{
(void)(G.BILLOWS_5096 = Value(object()));
(void)(G.held4_5097 = 1.0);
}
}
if (equal(Value(kindOf(globalOr(NM(5)))), TX(0))) {
return ({ const Value t251750 = null; put(G.BILLOWS_5096, key7_106530, t251750); t251750; });
}
Value c2_106531 = ({ const Value t251751 = global(NM(5), SITE(161009)); ({ const Value t251752[] = {TX(19)}; invoke(t251751, NM(41), SITE(161010), t251752, uint32_t(1)); }); }); Value g_106532 = ({ const Value t251753 = c2_106531; ({ const Value t251754[] = {TX(20)}; invoke(t251753, NM(43), SITE(161011), t251754, uint32_t(1)); }); }); Value h4_106533 = ({ const Value t251755[] = {({ const Value t251756 = col_106528; ({ const Value t251757[] = {Value(1.0)}; invoke(t251756, NM(74), SITE(161013), t251757, uint32_t(1)); }); }), Value(16.0)}; call(global(NM(414), SITE(161012)), undefined, t251755, uint32_t(2)); }); Value rgb12_106534 = listed({Value(double(i32(num(h4_106533)) >> (u32(16.0) & 31))), Value(double(i32(double(i32(num(h4_106533)) >> (u32(8.0) & 31))) & i32(255.0))), Value(double(i32(num(h4_106533)) & i32(255.0)))});
(void)({ const double t251759 = ({ const double t251758 = 96.0; set(c2_106531, NM(42), Value(t251758), SITE(161014)); t251758; }); set(c2_106531, NM(29), Value(t251759), SITE(161015)); t251759; });
Box* q2_106535 = box(Value(((num(kind3_106529) * 7.13) + 1.0)));

{ double i_106537 = 0.0;
for (; (i_106537 < 9.0); (i_106537 = (i_106537 + 1.0))) {
{
double a2_106538 = ({ double t251761 = (i_106537 * 2.4); (t251761 + f18006(q2_106535)); }); double d_106539 = (truthy(i_106537) ? (12.0 + (13.0 * f18006(q2_106535))) : 0.0); double X_106540 = (48.0 + (std::cos(a2_106538) * d_106539)); double Y_106541 = (48.0 + (std::sin(a2_106538) * d_106539)); double R6_106542 = (truthy(i_106537) ? (13.0 + (9.0 * f18006(q2_106535))) : 27.0); double up6_106543 = (1.0 + (0.14 * (f18006(q2_106535) - 0.5))); Value G23_106544 = ({ const Value t251762 = g_106532; ({ const Value t251763[] = {Value(X_106540), Value(Y_106541), Value(0.0), Value(X_106540), Value(Y_106541), Value(R6_106542)}; invoke(t251762, NM(44), SITE(161016), t251763, uint32_t(6)); }); }); Value t_106545 = ({ const Value t251766 = ({ const Value t251764 = rgb12_106534; ({ const Value t251765[] = {Value(function(w18007, "", 1, {Value(up6_106543)}, 2))}; invoke(t251764, NM(16), SITE(161017), t251765, uint32_t(1)); }); }); invoke(t251766, NM(17), SITE(161018), nullptr, uint32_t(0)); });
for (Walk t251767(listed({listed({Value(0.0), Value(0.42)}), listed({Value(0.45), Value(0.3)}), listed({Value(0.8), Value(0.08)}), listed({Value(1.0), Value(0.0)})})); t251767.next();) { const Value t251768 = listOf(t251767.now()); Value p_106547 = element(t251768, 0.0); Value o_106548 = element(t251768, 1.0);
(void)({ const Value t251769 = G23_106544; ({ const Value t251770[] = {p_106547, glue({TX(218), t_106545, TX(1), o_106548, TX(22)})}; invoke(t251769, NM(45), SITE(161019), t251770, uint32_t(2)); }); });
}
(void)({ const Value t251771 = G23_106544; set(g_106532, NM(27), t251771, SITE(161020)); t251771; });
(void)({ const Value t251772 = g_106532; ({ const Value t251773[] = {Value(0.0), Value(0.0), Value(96.0), Value(96.0)}; invoke(t251772, NM(46), SITE(161021), t251773, uint32_t(4)); }); });
}
} }
return ({ const Value t251774 = c2_106531; put(G.BILLOWS_5096, key7_106530, t251774); t251774; });
}
// laid 153288
Value w18068(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_106940 = c[0]; Value at19_106941 = c[1]; Value tone3_106942 = c[2]; Value w_106943 = c[3]; 
if (!truthy(get(self, NM(677), SITE(162419)))) {
return undefined;
}
Value M7_106944 = get(self, NM(1424), SITE(162420)); Value A3_106945 = get(self, NM(1510), SITE(162421));
(void)({ const Value t253426 = x_106940; invoke(t253426, NM(35), SITE(162422), nullptr, uint32_t(0)); });
(void)({ const Value t253427 = TX(241); set(x_106940, NM(325), t253427, SITE(162423)); t253427; });
(void)({ const Value t253428 = TX(225); set(x_106940, NM(303), t253428, SITE(162424)); t253428; });
{ double i_106946 = 0.0;
for (; ({ double t253430 = i_106946; (t253430 < G.NM3_4583); }); (i_106946 = (i_106946 + 1.0))) {
{
Value k_106947 = element(M7_106944, ((i_106946 * 4.0) + 3.0));
if (!truthy(k_106947)) {
continue;
}
Value s0_106948 = element(M7_106944, (i_106946 * 4.0)); Value s1_106949 = element(M7_106944, ((i_106946 * 4.0) + 1.0)); Value z0_106950 = element(A3_106945, (i_106946 * 2.0)); Value z1_106951 = element(A3_106945, ((i_106946 * 2.0) + 1.0)); Value a2_106952 = ({ const Value t253431[] = {s0_106948, z0_106950}; call(at19_106941, undefined, t253431, uint32_t(2)); }); Value b_106953 = ({ const Value t253432[] = {s1_106949, z1_106951}; call(at19_106941, undefined, t253432, uint32_t(2)); });
if ((less(element(b_106953, 0.0), Value((-4.0)), 0) || ({ Value t253433 = element(a2_106952, 0.0); less(t253433, add(w_106943, Value(4.0)), 1); }))) {
continue;
}
(void)({ const Value t253434 = element(M7_106944, ((i_106946 * 4.0) + 2.0)); set(x_106940, NM(30), t253434, SITE(162425)); t253434; });
(void)({ const Value t253437 = ({ const Value t253435[] = {({ Value t253436 = G.MARKR_5108; element(t253436, (num(k_106947) - 1.0)); })}; call(tone3_106942, undefined, t253435, uint32_t(1)); }); set(x_106940, NM(289), t253437, SITE(162426)); t253437; });
(void)({ const double t253438 = (equal(k_106947, Value(2.0)) ? 1.5 : 2.0); set(x_106940, NM(290), Value(t253438), SITE(162427)); t253438; });
(void)({ const Value t253439 = x_106940; invoke(t253439, NM(119), SITE(162428), nullptr, uint32_t(0)); });
(void)({ const Value t253440 = x_106940; ({ const Value t253441[] = {element(a2_106952, 0.0), add(element(a2_106952, 1.0), Value(1.0))}; invoke(t253440, NM(326), SITE(162429), t253441, uint32_t(2)); }); });
double n3_106954 = Jmin(60.0, std::ceil(((num(s1_106949) - num(s0_106948)) / 4.0)));
{ double j_106955 = 1.0;
for (; (j_106955 < n3_106954); (j_106955 = (j_106955 + 1.0))) {
{
Value q2_106956 = ({ const Value t253443[] = {add(s0_106948, Value((({ double t253444 = (num(s1_106949) - num(s0_106948)); (t253444 * j_106955); }) / n3_106954))), add(z0_106950, Value((({ double t253445 = (num(z1_106951) - num(z0_106950)); (t253445 * j_106955); }) / n3_106954)))}; call(at19_106941, undefined, t253443, uint32_t(2)); });
(void)({ const Value t253446 = x_106940; ({ const Value t253447[] = {element(q2_106956, 0.0), add(element(q2_106956, 1.0), Value(1.0))}; invoke(t253446, NM(276), SITE(162430), t253447, uint32_t(2)); }); });
}
} }
(void)({ const Value t253448 = x_106940; ({ const Value t253449[] = {Value(({ Value t253450 = element(b_106953, 0.0); Jmax(num(t253450), num(add(element(a2_106952, 0.0), Value(1.0)))); })), add(element(b_106953, 1.0), Value(1.0))}; invoke(t253448, NM(276), SITE(162431), t253449, uint32_t(2)); }); });
(void)({ const Value t253451 = x_106940; invoke(t253451, NM(291), SITE(162432), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t253452 = x_106940; invoke(t253452, NM(40), SITE(162433), nullptr, uint32_t(0)); });
return undefined;
}
// lid 153871
Value w18093(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_107244 = c[0]; Value ox_107245 = c[1]; Value y_107246 = c[2]; Value k_107247 = c[3]; 
Value q2_107248 = get(self, NM(1082), SITE(163167)); bool back6_107249 = ({ Value t254197 = get(get(self, NM(186), SITE(163168)), NM(2149), SITE(163169)); less(t254197, Value((num(get(self, NM(435), SITE(163170))) * 0.45)), 0); }); Value L5_107250 = (back6_107249 ? get(q2_107248, NM(408), SITE(163171)) : get(q2_107248, NM(164), SITE(163172)));
if ((!truthy(L5_107250) || less(lengthOf(L5_107250, SITE(163173)), Value(3.0), 0))) {
return undefined;
}
Value nose2_107251 = (back6_107249 ? get(q2_107248, NM(394), SITE(163174)) : get(q2_107248, NM(166), SITE(163175))); Value P15_107252 = (truthy(nose2_107251) ? ({ const Value t254199 = ({ Arr* t254198 = array(1); spread(t254198, L5_107250); Value{t254198}; }); invoke(t254199, NM(59), SITE(163176), nullptr, uint32_t(0)); }) : L5_107250); double dir_107253 = Jsign(({ Value t254202 = element(({ const Value t254200 = P15_107252; ({ const Value t254201[] = {Value((-1.0))}; invoke(t254200, NM(81), SITE(163177), t254201, uint32_t(1)); }); }), 0.0); (num(t254202) - num(element(element(P15_107252, 0.0), 0.0))); })); double a2_107254 = (({ double t254204 = ({ double t254203 = (-num(get(self, NM(164), SITE(163178)))); (t254203 * (truthy(nose2_107251) ? 42.0 : 47.0)); }); (t254204 * G.D6_5033); }) * dir_107253); double C1_107255 = std::cos(a2_107254); double S110_107256 = std::sin(a2_107254); Value hx7_107257 = add(ox_107245, Value((num(element(element(P15_107252, 0.0), 0.0)) * num(k_107247)))); double hy2_107258 = (num(y_107246) - (num(element(element(P15_107252, 0.0), 1.0)) * num(k_107247))); Value n3_107260 = lengthOf(P15_107252, SITE(163179));
(void)({ const Value t254205 = x_107244; invoke(t254205, NM(35), SITE(163180), nullptr, uint32_t(0)); });
(void)({ const Value t254207 = ({ const Value t254206 = TX(225); set(x_107244, NM(325), t254206, SITE(163181)); t254206; }); set(x_107244, NM(303), t254207, SITE(163182)); t254207; });
{
Value f3_107267 = element(P15_107252, Jround(((num(n3_107260) - 1.0) * 0.72))); Value b_107268 = listed({add(ox_107245, Value((num(({ const Value t254208[] = {element(element(P15_107252, 0.0), 0.0), element(({ const Value t254209 = P15_107252; ({ const Value t254210[] = {Value((-1.0))}; invoke(t254209, NM(81), SITE(163183), t254210, uint32_t(1)); }); }), 0.0), Value(0.62)}; call(G.mix12_5038, undefined, t254208, uint32_t(3)); })) * num(k_107247)))), Value((num(y_107246) - ((num(element(f3_107267, 1.0)) - 0.06) * num(k_107247))))}); Value t_107269 = f18094(f3_107267, 0.05, P15_107252, k_107247, hx7_107257, C1_107255, S110_107256, hy2_107258);
(void)({ const Value t254211 = TX(4321); set(x_107244, NM(289), t254211, SITE(163184)); t254211; });
(void)({ const double t254212 = Jmax(1.0, (0.022 * num(k_107247))); set(x_107244, NM(290), Value(t254212), SITE(163185)); t254212; });
(void)({ const Value t254213 = x_107244; invoke(t254213, NM(119), SITE(163186), nullptr, uint32_t(0)); });
(void)({ const Value t254214 = x_107244; ({ Arr* t254215 = array(1); spread(t254215, b_107268); const Value t254215r = invoke(t254214, NM(326), SITE(163187), t254215->a, uint32_t(t254215->n)); keep(t254215); t254215r; }); });
(void)({ const Value t254216 = x_107244; ({ Arr* t254217 = array(1); spread(t254217, t_107269); const Value t254217r = invoke(t254216, NM(276), SITE(163188), t254217->a, uint32_t(t254217->n)); keep(t254217); t254217r; }); });
(void)({ const Value t254218 = x_107244; invoke(t254218, NM(291), SITE(163189), nullptr, uint32_t(0)); });
}
(void)({ const Value t254219 = x_107244; invoke(t254219, NM(119), SITE(163190), nullptr, uint32_t(0)); });
(void)({ const Value t254220 = P15_107252; ({ const Value t254221[] = {Value(function(w18096, "", 2, {x_107244, P15_107252, k_107247, hx7_107257, Value(C1_107255), Value(S110_107256), Value(hy2_107258)}, 2))}; invoke(t254220, NM(21), SITE(163191), t254221, uint32_t(1)); }); });
{ Value i_107272 = n3_107260;
for (; truthy(({ const double t254223 = num(i_107272); i_107272 = Value((t254223 - 1.0)); t254223; })); ) {
(void)({ const Value t254224 = x_107244; ({ Arr* t254225 = array(1); spread(t254225, ({ Value t254226 = element(P15_107252, i_107272); f18094(t254226, f18095(i_107272, n3_107260), P15_107252, k_107247, hx7_107257, C1_107255, S110_107256, hy2_107258); })); const Value t254225r = invoke(t254224, NM(276), SITE(163192), t254225->a, uint32_t(t254225->n)); keep(t254225); t254225r; }); });
} }
(void)({ const Value t254227 = x_107244; invoke(t254227, NM(277), SITE(163193), nullptr, uint32_t(0)); });
(void)({ const Value t254229 = ({ const Value t254228 = get(self, NM(1232), SITE(163194)); truthy(t254228) ? t254228 : G.FILL2_5035; }); set(x_107244, NM(27), t254229, SITE(163195)); t254229; });
(void)({ const Value t254230 = x_107244; invoke(t254230, NM(204), SITE(163196), nullptr, uint32_t(0)); });
(void)({ const Value t254231 = TX(14065); set(x_107244, NM(27), t254231, SITE(163197)); t254231; });
(void)({ const Value t254232 = x_107244; invoke(t254232, NM(204), SITE(163198), nullptr, uint32_t(0)); });
(void)({ const Value t254234 = ({ const Value t254233 = self; invoke(t254233, NM(725), SITE(163199), nullptr, uint32_t(0)); }); set(x_107244, NM(289), t254234, SITE(163200)); t254234; });
(void)({ const double t254235 = 1.1; set(x_107244, NM(290), Value(t254235), SITE(163201)); t254235; });
(void)({ const Value t254236 = x_107244; invoke(t254236, NM(291), SITE(163202), nullptr, uint32_t(0)); });
(void)({ const Value t254237 = TX(1855); set(x_107244, NM(289), t254237, SITE(163203)); t254237; });
(void)({ const double t254238 = 0.8; set(x_107244, NM(290), Value(t254238), SITE(163204)); t254238; });
(void)({ const Value t254239 = x_107244; invoke(t254239, NM(119), SITE(163205), nullptr, uint32_t(0)); });
(void)({ const Value t254242 = ({ const Value t254240 = P15_107252; ({ const Value t254241[] = {Value(1.0), Value((-1.0))}; invoke(t254240, NM(74), SITE(163206), t254241, uint32_t(2)); }); }); ({ const Value t254243[] = {Value(function(w18097, "", 1, {x_107244, P15_107252, k_107247, hx7_107257, Value(C1_107255), Value(S110_107256), Value(hy2_107258)}, 2))}; invoke(t254242, NM(21), SITE(163207), t254243, uint32_t(1)); }); });
(void)({ const Value t254244 = x_107244; invoke(t254244, NM(291), SITE(163208), nullptr, uint32_t(0)); });
(void)({ const Value t254245 = TX(2694); set(x_107244, NM(289), t254245, SITE(163209)); t254245; });
(void)({ const double t254246 = Jmax(1.5, (0.035 * num(k_107247))); set(x_107244, NM(290), Value(t254246), SITE(163210)); t254246; });
(void)({ const Value t254247 = x_107244; invoke(t254247, NM(119), SITE(163211), nullptr, uint32_t(0)); });
(void)({ const Value t254248 = P15_107252; ({ const Value t254249[] = {Value(function(w18098, "", 2, {n3_107260, x_107244, ox_107245, k_107247, y_107246}, 2))}; invoke(t254248, NM(21), SITE(163212), t254249, uint32_t(1)); }); });
(void)({ const Value t254250 = x_107244; invoke(t254250, NM(291), SITE(163213), nullptr, uint32_t(0)); });
(void)({ const Value t254251 = x_107244; invoke(t254251, NM(40), SITE(163214), nullptr, uint32_t(0)); });
return undefined;
}
// arms 153917
Value w18100(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value i_107283 = get(self, NM(532), SITE(163225)); Value k_107284 = get(self, NM(83), SITE(163226));
return ((equal(k_107284, TX(776)) || equal(k_107284, TX(4198))) ? TX(195) : (truthy(({ const Value t254272 = ({ Value t254267; t254267 = ({ const Value t254268 = element(G.ART2_708, i_107283); if (t254268.none()) goto L254266; get(t254268, NM(137), SITE(163227)); }); L254266: t254267; }); truthy(t254272) ? t254272 : ({ Value t254270; t254270 = ({ const Value t254271 = element(G.ART2_708, i_107283); if (t254271.none()) goto L254269; get(t254271, NM(378), SITE(163228)); }); L254269: t254270; }); })) ? TX(1782) : TX(2)));
}
// freed 155962
Value w18257(const Call& c) { Globals& G = *now_; (void)c;     Value i_108383 = c[0]; Value t_108384 = c[1]; 
return Value((!!truthy(element(G.LIMITED_5141, i_108383)) && !!truthy(({ const Value t257595 = get(t_108384, NM(460), SITE(166430)); !t257595.none() ? t257595 : Value(less(get(t_108384, NM(2304), SITE(166431)), Value(0.0), 1)); }))));
}
// settle5 156382
Value f18321(Box* land3_108472) { 
if (!truthy(land3_108472->v)) {
return undefined;
}
(void)({ const Value t257882[] = {get(land3_108472->v, NM(174), SITE(166702))}; call(global(NM(1335), SITE(166701)), undefined, t257882, uint32_t(1)); });
Value f3_108492 = get(land3_108472->v, NM(116), SITE(166703));
(void)(land3_108472->v = null);
(void)call(f3_108492, undefined, nullptr, uint32_t(0));
return undefined;
}
Value w18321(const Call& c) { (void)c; Box* land3_108472 = reinterpret_cast<Box*>(c.fn->held_()[0].b); return Value(f18321(land3_108472)); }
// function 156453
Value w18333(const Call& c) { Globals& G = *now_; (void)c;   const Value i_108504 = c.fn->held_()[0];  Value b2_108521 = c[0]; 
return ({ Value t258088 = get(b2_108521, NM(2618), SITE(166907)); double t258089 = num(get(get(b2_108521, NM(105), SITE(166908)), NM(532), SITE(166909))); f5412(t258088, Value(t258089), made(SHAPE(809), {Value(17.0), (equal(Value(num(get(get(b2_108521, NM(105), SITE(166911)), NM(532), SITE(166912)))), i_108504) ? get(G.C_30, NM(39), SITE(166910)) : TX(14113))})); });
}
// function 156458
Value w18335(const Call& c) { Globals& G = *now_; (void)c;   const Value i_108504 = c.fn->held_()[0];  Value p_108528 = c[0]; Value n3_108529 = c[1]; 
return glue({TX(14241), n3_108529, TX(2982), ({ const Value t258090[] = {get(p_108528, NM(126), SITE(166913))}; call(G.h_5179, undefined, t258090, uint32_t(1)); }), TX(2981), Value(equal(p_108528, ({ const Value t258091[] = {i_108504}; call(G.worn_383, undefined, t258091, uint32_t(1)); }))), TX(5155), (equal(p_108528, ({ const Value t258092[] = {i_108504}; call(G.worn_383, undefined, t258092, uint32_t(1)); })) ? TX(2613) : TX(2)), TX(5098), ({ const Value t258093[] = {p_108528}; call(G.chip2_5181, undefined, t258093, uint32_t(1)); }), TX(5149)});
}
// function 156462
Value w18336(const Call& c) { (void)c;   const Value open11_108513 = c.fn->held_()[0];  Value n3_108530 = c[0]; Value k_108531 = c[1]; 
return glue({TX(14242), k_108531, TX(14238), (truthy(open11_108513) ? TX(2) : TX(2958)), TX(5143), n3_108530, TX(5149)});
}
// function 159124
Value w18565(const Call& c) { (void)c;   const Value c2_109463 = c.fn->held_()[0]; const Value f3_109465 = c.fn->held_()[1]; const Value speed_109466 = c.fn->held_()[2];  const Value t260774 = listOf(c[0]); Value w_109476 = element(t260774, 0.0); Value k_109477 = element(t260774, 1.0); 
return glue({TX(2855), w_109476, TX(2970), f18564(get(c2_109463, NM(1892), SITE(169656)), k_109477, f3_109465, speed_109466), TX(2975), f18564(get(c2_109463, NM(2120), SITE(169657)), k_109477, f3_109465, speed_109466), TX(2857)});
}
// walking 159621
Value w18598(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value e_109550 = get(get(self, NM(3036), SITE(170126)), NM(4011), SITE(170127)); Value W9_109551 = get(self, NM(110), SITE(170128));
if (less(get(self, NM(2379), SITE(170129)), Value(0.0), 1)) {
return ({ const Value t261293 = self; invoke(t261293, NM(4030), SITE(170130), nullptr, uint32_t(0)); });
}
if (truthy(({ const Value t261294 = get(get(self, NM(219), SITE(170131)), NM(860), SITE(170132)); !truthy(t261294) ? t261294 : get(get(self, NM(219), SITE(170133)), NM(2074), SITE(170134)); }))) {
return (truthy(({ const Value t261301 = ({ const Value t261297 = get(self, NM(142), SITE(170136)); ({ const Value t261298[] = {Value(function(w18599, "", 1, {}, 2))}; invoke(t261297, NM(73), SITE(170137), t261298, uint32_t(1)); }); }); truthy(t261301) ? t261301 : ({ const Value t261299 = get(self, NM(1482), SITE(170138)); ({ const Value t261300[] = {Value(function(w18600, "", 1, {}, 2))}; invoke(t261299, NM(73), SITE(170139), t261300, uint32_t(1)); }); }); })) ? null : ({ const Value t261295 = self; ({ const Value t261296[] = {Value(0.7), Value(2.0), TX(1432), made(SHAPE(2571), {Value(0.35), Value(0.5)})}; invoke(t261295, NM(4020), SITE(170135), t261296, uint32_t(4)); }); }));
}
if (truthy(({ const Value t261302 = get(get(self, NM(219), SITE(170140)), NM(1326), SITE(170141)); truthy(t261302) ? t261302 : get(get(self, NM(219), SITE(170142)), NM(1169), SITE(170143)); }))) {
return ({ const Value t261303 = self; invoke(t261303, NM(4030), SITE(170144), nullptr, uint32_t(0)); });
}
(void)({ const Value t261304 = self; ({ const Value t261305[] = {Value(0.8), Value(1.0), TX(1183), made(SHAPE(2571), {Value(0.4), Value(0.6)})}; invoke(t261304, NM(4020), SITE(170145), t261305, uint32_t(4)); }); });
(void)({ const Value t261306 = self; ({ const Value t261307[] = {Value(0.7), Value(1.0), ((less(e_109550, Value(1.0), 1) && less(W9_109551, Value(0.4), 1)) ? listed({TX(14429), TX(1432)}) : TX(1432)), made(SHAPE(2571), {Value(0.4), Value(4.0)})}; invoke(t261306, NM(4020), SITE(170146), t261307, uint32_t(4)); }); });
(void)({ const Value t261308 = self; ({ const Value t261309[] = {Value((num(W9_109551) * 0.5)), Value(1.0), listed({TX(1676), TX(14419), TX(1403)}), made(SHAPE(2568), {Value((7.0 + (2.0 * num(({ const Value t261310 = self; invoke(t261310, NM(1391), SITE(170147), nullptr, uint32_t(0)); })))))})}; invoke(t261308, NM(4020), SITE(170148), t261309, uint32_t(4)); }); });
return undefined;
}
// function 160238
Value w18700(const Call& c) { (void)c;     Value e_109841 = c[0]; 
return Value((({ double t262502 = ({ double t262499 = ({ Value t262495 = ({ const Value t262491 = e_109841; ({ const Value t262492[] = {TX(265)}; invoke(t262491, NM(81), SITE(171220), t262492, uint32_t(1)); }); }); (num(t262495) * (truthy(({ const Value t262493 = e_109841; ({ const Value t262494[] = {TX(571)}; invoke(t262493, NM(81), SITE(171221), t262494, uint32_t(1)); }); })) ? 0.0 : 1.0)); }); (t262499 * num(({ Value t262498 = ({ Value t262497 = ({ Value t262496 = get(e_109841, NM(426), SITE(171222)); add(t262496, get(e_109841, NM(4086), SITE(171223))); }); add(t262497, Value((0.3 * num(get(e_109841, NM(549), SITE(171224)))))); }); add(t262498, Value((0.12 * num(get(e_109841, NM(502), SITE(171225)))))); }))); }); (t262502 * num(({ const Value t262500 = e_109841; ({ const Value t262501[] = {Value(135.0), Value(205.0)}; invoke(t262500, NM(652), SITE(171226), t262501, uint32_t(2)); }); }))); }) * 0.7));
}
// function 160273
Value w18732(const Call& c) { Globals& G = *now_; (void)c;     Value e_109873 = c[0]; 
return Value(({ double t262759 = ({ double t262758 = ({ double t262755 = ({ Value t262753 = ({ const Value t262750 = e_109873; ({ const Value t262751[] = {TX(486), TX(2240)}; invoke(t262750, NM(81), SITE(171349), t262751, uint32_t(2)); }); }); (num(t262753) * (truthy(({ const Value t262752[] = {e_109873, TX(2248), TX(488), TX(14459)}; call(G.at16_5367, undefined, t262752, uint32_t(4)); })) ? 0.0 : 1.0)); }); (t262755 * num(({ Value t262754 = get(e_109873, NM(549), SITE(171350)); add(t262754, Value((0.5 * num(get(e_109873, NM(426), SITE(171351)))))); }))); }); (t262758 * num(({ const Value t262756 = e_109873; ({ const Value t262757[] = {Value(60.0), Value(270.0)}; invoke(t262756, NM(652), SITE(171352), t262757, uint32_t(2)); }); }))); }); (t262759 * (truthy(get(e_109873, NM(1449), SITE(171353))) ? 1.5 : 0.5)); }));
}
// function 160284
Value w18743(const Call& c) { (void)c;     Value e_109884 = c[0]; 
return Value((({ Value t262826 = ({ const Value t262822 = e_109884; ({ const Value t262823[] = {TX(618)}; invoke(t262822, NM(81), SITE(171380), t262823, uint32_t(1)); }); }); (num(t262826) * num(({ const Value t262824 = e_109884; ({ const Value t262825[] = {Value((-1.0)), Value(4.0)}; invoke(t262824, NM(624), SITE(171381), t262825, uint32_t(2)); }); }))); }) * 0.9));
}
// function 160365
Value w18817(const Call& c) { Globals& G = *now_; (void)c;     Value e_109958 = c[0]; 
return Value(({ double t263361 = (({ double t263360 = ({ double t263357 = ({ double t263354 = ({ double t263352 = ({ double t263348 = ({ Value t263347 = ({ Value t263345 = ({ const Value t263341 = e_109958; ({ const Value t263342[] = {Value(1500.0)}; invoke(t263341, NM(450), SITE(171613), t263342, uint32_t(1)); }); }); add(t263345, Value((0.5 * num(({ const Value t263343 = e_109958; ({ const Value t263344[] = {TX(486)}; invoke(t263343, NM(81), SITE(171614), t263344, uint32_t(1)); }); }))))); }); (num(t263347) * (truthy(({ const Value t263346[] = {e_109958, TX(14455), TX(14452), TX(2248)}; call(G.at16_5367, undefined, t263346, uint32_t(4)); })) ? 0.0 : 1.0)); }); (t263348 * (((less(get(e_109958, NM(2136), SITE(171615)), Value(0.0), 1) || equal(get(e_109958, NM(104), SITE(171616)), TX(48))) || equal(get(e_109958, NM(104), SITE(171617)), TX(47))) ? 1.0 : 0.0)); }); (t263352 * num(({ Value t263351 = ({ const Value t263349[] = {e_109958, Value(9.0), Value(12.0)}; call(G.hours_5368, undefined, t263349, uint32_t(3)); }); add(t263351, ({ const Value t263350[] = {e_109958, Value(14.0), Value(19.0)}; call(G.hours_5368, undefined, t263350, uint32_t(3)); })); }))); }); (t263354 * num(({ const Value t263353[] = {get(e_109958, NM(608), SITE(171618)), Value(10.0), Value(15.0)}; call(G.up3_5365, undefined, t263353, uint32_t(3)); }))); }); (t263357 * num((equal(get(e_109958, NM(104), SITE(171620)), TX(47)) ? Value(1.0) : ({ const Value t263355 = e_109958; ({ const Value t263356[] = {Value(98.0), Value(290.0)}; invoke(t263355, NM(652), SITE(171619), t263356, uint32_t(2)); }); })))); }); (t263360 * num(({ const Value t263358 = e_109958; ({ const Value t263359[] = {Value(3.0), Value(10.0)}; invoke(t263358, NM(624), SITE(171621), t263359, uint32_t(2)); }); }))); }) * 0.4); (t263361 * double(less(get(e_109958, NM(140), SITE(171622)), Value(1500.0), 0))); }));
}
// function 160370
Value w18822(const Call& c) { Globals& G = *now_; (void)c;     Value e_109963 = c[0]; 
return Value(({ double t263406 = ({ double t263404 = ({ Value t263401 = ({ const Value t263398 = e_109963; ({ const Value t263399[] = {TX(3654)}; invoke(t263398, NM(81), SITE(171639), t263399, uint32_t(1)); }); }); (num(t263401) * num(({ Value t263400 = get(e_109963, NM(4086), SITE(171640)); add(t263400, get(e_109963, NM(502), SITE(171641))); }))); }); (t263404 * (equal(get(e_109963, NM(104), SITE(171643)), TX(531)) ? (0.4 * num(({ const Value t263402 = e_109963; ({ const Value t263403[] = {Value(95.0), Value(300.0)}; invoke(t263402, NM(652), SITE(171642), t263403, uint32_t(2)); }); }))) : 0.8)); }); (t263406 * num(({ const Value t263405[] = {e_109963, Value(5.8), Value(17.8)}; call(G.hours_5368, undefined, t263405, uint32_t(3)); }))); }));
}
// function 160378
Value w18830(const Call& c) { Globals& G = *now_; (void)c;     Value e_109971 = c[0]; 
return Value(({ double t263476 = ({ Value t263475 = (equal(get(e_109971, NM(104), SITE(171671)), TX(487)) ? ({ const Value t263467[] = {e_109971, TX(14464), TX(13078), TX(14467)}; call(G.at16_5367, undefined, t263467, uint32_t(4)); }) : (equal(get(e_109971, NM(104), SITE(171670)), TX(531)) ? Value(({ Value t263472 = ({ const Value t263468 = e_109971; ({ const Value t263469[] = {TX(3654)}; invoke(t263468, NM(81), SITE(171668), t263469, uint32_t(1)); }); }); (num(t263472) * num(({ const Value t263470 = e_109971; ({ const Value t263471[] = {Value(100.0), Value(300.0)}; invoke(t263470, NM(652), SITE(171669), t263471, uint32_t(2)); }); }))); })) : ({ const Value t263473[] = {e_109971, TX(2109), TX(1951), TX(2563)}; call(G.at16_5367, undefined, t263473, uint32_t(4)); }))); (num(t263475) * num(({ const Value t263474[] = {e_109971, Value(7.0), Value(17.5)}; call(G.hours_5368, undefined, t263474, uint32_t(3)); }))); }); (t263476 * (equal(get(e_109971, NM(2136), SITE(171672)), Value(0.0)) ? 0.1 : 0.45)); }));
}
// function 160584
Value w18973(const Call& c) { (void)c;     Value e_110122 = c[0]; 
return Value((({ Value t264288 = ({ const Value t264284 = e_110122; ({ const Value t264285[] = {TX(600), TX(179), TX(13078)}; invoke(t264284, NM(81), SITE(172089), t264285, uint32_t(3)); }); }); (num(t264288) * num(({ const Value t264286 = e_110122; ({ const Value t264287[] = {Value((-1.0)), Value(4.0)}; invoke(t264286, NM(624), SITE(172090), t264287, uint32_t(2)); }); }))); }) * 0.9));
}
// function 160603
Value w18990(const Call& c) { (void)c;     Value e_110139 = c[0]; 
return Value(({ double t264384 = ({ double t264382 = (0.4 * num(({ const Value t264378 = e_110139; ({ const Value t264379[] = {TX(600), TX(486), TX(3654)}; invoke(t264378, NM(81), SITE(172150), t264379, uint32_t(3)); }); }))); (t264382 + (0.7 * num(({ const Value t264380 = e_110139; ({ const Value t264381[] = {Value(1500.0)}; invoke(t264380, NM(450), SITE(172151), t264381, uint32_t(1)); }); })))); }); (t264384 * ({ double t264383 = (0.4 + (0.8 * num(get(e_110139, NM(426), SITE(172152))))); (t264383 + (0.9 * num(get(e_110139, NM(549), SITE(172153))))); })); }));
}
// function 160868
Value w19071(const Call& c) { (void)c;     Value r4_110281 = c[0]; 
return get(element(get(r4_110281, NM(806), SITE(172741)), 7.0), NM(2148), SITE(172742));
}
// function 160966
Value w19087(const Call& c) { (void)c;   const Value r4_110313 = c.fn->held_()[0]; const Value t_110315 = c.fn->held_()[1]; const double long4_110326 = num(c.fn->held_()[2]);  Value q2_110336 = c[0]; 
return Value((((!equal(q2_110336, r4_110313) && ({ Value t265428 = get(q2_110336, NM(296), SITE(172968)); equal(t265428, get(r4_110313, NM(296), SITE(172969))); })) && less(get(q2_110336, NM(126), SITE(172970)), Value(0.0), 2)) && ({ Value t265429 = get(q2_110336, NM(113), SITE(172971)); less(t265429, add(t_110315, Value(long4_110326)), 1); })));
}
// thunder 161029
Value w19097(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t265535 = c[0]; if (t265535.undef()) t265535 = Value(0.0); Value wait_110378 = t265535; 
(void)({ const Value t265536 = get(self, NM(2177), SITE(173065)); ({ const Value t265537[] = {made(SHAPE(2596), {add(get(self, NM(174), SITE(173066)), wait_110378), Value(function(w19098, "do", 0, {self}, 2))})}; invoke(t265536, NM(2), SITE(173067), t265537, uint32_t(1)); }); });
return undefined;
}
// function 161885
Value w19194(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value id_110746 = c.fn->held_()[0];  Value x_110749 = c[0]; 
if (!truthy(x_110749)) {
(void)({ const Value t266910 = get(self, NM(3264), SITE(174375)); ({ const Value t266911[] = {id_110746}; invoke(t266910, NM(115), SITE(174376), t266911, uint32_t(1)); }); });
}
return x_110749;
}
// floor 163338
Value w19396(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_111453 = c[0]; 
const Value t269114 = get(self, NM(296), SITE(176410)); needObject(t269114); Value k_111454 = get(t269114, NM(152), SITE(176411)); Value X_111455 = get(t269114, NM(481), SITE(176412)); Value g_111456 = get(get(self, NM(296), SITE(176413)), NM(8), SITE(176414));
if (less(get(self, NM(769), SITE(176415)), Value(0.02), 1)) {
{
Value a2_111457 = ({ const Value t269115[] = {get(self, NM(4184), SITE(176416))}; call(X_111455, undefined, t269115, uint32_t(1)); }); double r4_111458 = ((0.14 + (0.64 * num(get(self, NM(769), SITE(176417))))) * num(k_111454)); double b_111459 = Jmax(1.6, ({ double t269116 = (0.055 * num(k_111454)); (t269116 * (0.5 + (0.5 * num(get(self, NM(769), SITE(176418)))))); })); double y_111460 = (num(g_111456) - (0.055 * num(k_111454)));
(void)({ const Value t269117 = TX(14570); set(x_111453, NM(27), t269117, SITE(176419)); t269117; });
(void)({ const Value t269118 = x_111453; invoke(t269118, NM(119), SITE(176420), nullptr, uint32_t(0)); });
(void)({ const Value t269119 = x_111453; ({ const Value t269120[] = {a2_111457, Value(y_111460), Value(r4_111458), Value(b_111459), Value(0.0), Value(0.0), Value(G.TAU66_5443)}; invoke(t269119, NM(324), SITE(176421), t269120, uint32_t(7)); }); });
(void)({ const Value t269121 = x_111453; ({ const Value t269122[] = {add(a2_111457, Value((r4_111458 * 0.7))), Value((y_111460 + (b_111459 * 0.3))), Value((r4_111458 * 0.5)), Value((b_111459 * 0.7)), Value(0.0), Value(0.0), Value(G.TAU66_5443)}; invoke(t269121, NM(324), SITE(176422), t269122, uint32_t(7)); }); });
(void)({ const Value t269123 = x_111453; invoke(t269123, NM(204), SITE(176423), nullptr, uint32_t(0)); });
(void)({ const Value t269124 = TX(14571); set(x_111453, NM(289), t269124, SITE(176424)); t269124; });
(void)({ const double t269125 = 0.8; set(x_111453, NM(290), Value(t269125), SITE(176425)); t269125; });
(void)({ const Value t269126 = x_111453; invoke(t269126, NM(119), SITE(176426), nullptr, uint32_t(0)); });
(void)({ const Value t269127 = x_111453; ({ const Value t269128[] = {Value((num(a2_111457) - (r4_111458 * 0.1))), Value((y_111460 - (b_111459 * 0.1))), Value((r4_111458 * 0.6)), Value((b_111459 * 0.5)), Value(0.0), Value((M_PI * 1.1)), Value((M_PI * 1.7))}; invoke(t269127, NM(324), SITE(176427), t269128, uint32_t(7)); }); });
(void)({ const Value t269129 = x_111453; invoke(t269129, NM(291), SITE(176428), nullptr, uint32_t(0)); });
}
}
if (truthy(get(self, NM(885), SITE(176429)))) {
for (Walk t269130(get(self, NM(885), SITE(176430))); t269130.next();) { const Value t269131 = listOf(t269130.now()); Value m3_111461 = element(t269131, 0.0); Value d_111462 = element(t269131, 1.0); Value side8_111463 = element(t269131, 2.0); Value wet7_111464 = element(t269131, 3.0);
(void)({ Value t269133 = ({ const Value t269132[] = {m3_111461}; call(X_111455, undefined, t269132, uint32_t(1)); }); f5475(x_111453, t269133, (num(g_111456) - ((truthy(side8_111463) ? 0.045 : 0.13) * num(k_111454))), k_111454, d_111462, wet7_111464, undefined); });
}
}
return undefined;
}
// function 164087
Value w19440(const Call& c) { (void)c;   const Value b_111760 = c.fn->held_()[0]; const Value x_111751 = c.fn->held_()[1]; const Value k_111752 = c.fn->held_()[2];  Value h4_111785 = c[0]; Value n3_111786 = c[1]; 
for (Walk t270101(listed({listed({Value(1.0), Value(0.1)}), listed({Value(0.5), Value(0.13)})})); t270101.next();) { const Value t270102 = listOf(t270101.now()); Value part3_111787 = element(t270102, 0.0); Value al_111788 = element(t270102, 1.0);
{
(void)({ const Value t270104 = glue({TX(14621), Value(({ double t270103 = (num(al_111788) * num(add(n3_111786, Value(1.0)))); (t270103 * (0.85 - (0.3 * num(b_111760)))); })), TX(22)}); set(x_111751, NM(289), t270104, SITE(177132)); t270104; });
(void)({ const double t270105 = Jmax(0.7, (0.013 * num(k_111752))); set(x_111751, NM(290), Value(t270105), SITE(177133)); t270105; });
(void)({ const Value t270106 = x_111751; invoke(t270106, NM(119), SITE(177134), nullptr, uint32_t(0)); });
{ double i_111789 = 0.0;
for (; ({ double t270108 = i_111789; less(Value(t270108), lengthOf(h4_111785, SITE(177135)), 0); }); (void)(i_111789 = (i_111789 + 4.0))) {
{
const Value t270109 = listOf(listed({element(h4_111785, i_111789), element(h4_111785, (i_111789 + 1.0)), element(h4_111785, (i_111789 + 2.0)), element(h4_111785, (i_111789 + 3.0))})); Value a2_111790 = element(t270109, 0.0); Value c2_111791 = element(t270109, 1.0); Value w_111792 = element(t270109, 2.0); Value d_111793 = element(t270109, 3.0); double o_111794 = ((1.0 - num(part3_111787)) / 2.0);
(void)({ const Value t270110 = x_111751; ({ const Value t270111[] = {add(a2_111790, Value((num(w_111792) * o_111794))), Value((num(c2_111791) - (num(d_111793) * o_111794)))}; invoke(t270110, NM(326), SITE(177136), t270111, uint32_t(2)); }); });
(void)({ const Value t270112 = x_111751; ({ const Value t270113[] = {add(a2_111790, Value((num(w_111792) * num(add(Value(o_111794), part3_111787))))), Value((num(c2_111791) - (num(d_111793) * num(add(Value(o_111794), part3_111787)))))}; invoke(t270112, NM(276), SITE(177137), t270113, uint32_t(2)); }); });
}
} }
(void)({ const Value t270114 = x_111751; invoke(t270114, NM(291), SITE(177138), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// place 164755
Value w19518(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value foot8_112181 = c[0]; Value finish2_112182 = c[1]; Value m3_112183 = c[2]; 
Value K2_112184 = get(self, NM(1204), SITE(178111)); const Value t271214 = K2_112184; needObject(t271214); Value c2_112185 = get(t271214, NM(186), SITE(178112)); Value box11_112186 = get(t271214, NM(488), SITE(178113)); Value right3_112187 = get(t271214, NM(526), SITE(178114)); Value L5_112188 = get(t271214, NM(207), SITE(178115)); Value here3_112189 = get(t271214, NM(504), SITE(178116)); Value s2_112190 = get(t271214, NM(103), SITE(178117)); Value lit8_112191 = get(t271214, NM(66), SITE(178118)); Value yh_112192 = get(t271214, NM(872), SITE(178119)); Value S44_112193 = get(t271214, NM(1903), SITE(178120)); Value snow2_112194 = get(t271214, NM(486), SITE(178121)); double lift6_112195 = (num(foot8_112181) - num(yh_112192)); Value x02_112196 = ({ Value t271216 = get(box11_112186, NM(7), SITE(178122)); add(t271216, Value(({ Value t271215 = get(box11_112186, NM(4), SITE(178123)); (num(t271215) * num(get(K2_112184, NM(81), SITE(178124)))); }))); }); Value sc_112197 = Value(function(w19519, "sc", 1, {m3_112183}, 2)); Value PX_112198 = Value(function(w19520, "PX", 2, {x02_112196, s2_112190, sc_112197, m3_112183}, 2)); Value PY_112199 = Value(function(w19521, "PY", 2, {foot8_112181, Value(lift6_112195), sc_112197, m3_112183}, 2)); Value hz_112200 = Value(function(w19522, "hz", 1, {here3_112189}, 2)); Value cover3_112201 = get(K2_112184, NM(559), SITE(178125)); Value now5_112202 = get(self, NM(507), SITE(178126)); double warm16_112203 = (truthy(get(S44_112193, NM(549), SITE(178127))) ? 0.58 : 0.46);
Value q8_112204 = Value(function(w19523, "q8", 1, {}, 2)); Value key7_112205 = ({ Value t271226 = add(({ Value t271225 = add(({ Value t271224 = add(({ Value t271223 = add(({ const Value t271222 = ({ const Value t271220 = ({ Arr* t271217 = array(2); spread(t271217, ({ const Value t271218 = L5_112188; ({ const Value t271219[] = {listed({Value(140.0), Value(140.0), Value(140.0)})}; invoke(t271218, NM(193), SITE(178128), t271219, uint32_t(1)); }); })); spread(t271217, get(L5_112188, NM(506), SITE(178129))); Value{t271217}; }); ({ const Value t271221[] = {q8_112204}; invoke(t271220, NM(16), SITE(178130), t271221, uint32_t(1)); }); }); invoke(t271222, NM(17), SITE(178131), nullptr, uint32_t(0)); }), TX(254)); add(t271223, Value(Jround((num(lit8_112191) * 12.0)))); }), TX(254)); add(t271224, Value(Jround((num(cover3_112201) * 10.0)))); }), TX(254)); add(t271225, Value(Jround((num(f19522(Value(0.0), here3_112189)) * 30.0)))); }), TX(254)); add(t271226, Value(Jround((num(f19522(Value(60.0), here3_112189)) * 30.0)))); });
if ((!equal(get(self, NM(4193), SITE(178132)), key7_112205) || !equal(get(self, NM(4194), SITE(178133)), S44_112193))) {
{
(void)({ const Value t271227 = key7_112205; set(self, NM(4193), t271227, SITE(178134)); t271227; });
(void)({ const Value t271228 = S44_112193; set(self, NM(4194), t271228, SITE(178135)); t271228; });
(void)({ const Value t271229 = construct(global(NM(653), SITE(178136)), nullptr, uint32_t(0)); set(self, NM(4195), t271229, SITE(178137)); t271229; });
}
}
Value I2_112206 = get(self, NM(4195), SITE(178138));
(void)({ const Value t271230 = made(SHAPE(2694), {PX_112198, PY_112199, sc_112197, m3_112183, foot8_112181, hz_112200}); set(self, NM(892), t271230, SITE(178139)); t271230; });
if (truthy(get(S44_112193, NM(491), SITE(178140)))) {
(void)({ const Value t271231 = self; ({ const Value t271232[] = {PX_112198, PY_112199, m3_112183, foot8_112181}; invoke(t271231, NM(4196), SITE(178141), t271232, uint32_t(4)); }); });
}
{
Value wide4_112237 = ({ const Value t271233 = get(S44_112193, NM(62), SITE(178142)); truthy(t271233) ? t271233 : Value(12.1); }); double y12_112238 = f19521(Value(0.0), wide4_112237, foot8_112181, lift6_112195, sc_112197, m3_112183); Value g_112239 = ({ const Value t271234 = c2_112185; ({ const Value t271235[] = {Value(0.0), Value(y12_112238), Value(0.0), foot8_112181}; invoke(t271234, NM(301), SITE(178143), t271235, uint32_t(4)); }); });
(void)({ const Value t271236 = g_112239; ({ const Value t271237[] = {Value(0.0), f19526(wide4_112237, L5_112188, S44_112193, lit8_112191, cover3_112201, snow2_112194, hz_112200, here3_112189)}; invoke(t271236, NM(45), SITE(178144), t271237, uint32_t(2)); }); });
(void)({ const Value t271238 = g_112239; ({ const Value t271239[] = {Value(1.0), f19526(Value(0.0), L5_112188, S44_112193, lit8_112191, cover3_112201, snow2_112194, hz_112200, here3_112189)}; invoke(t271238, NM(45), SITE(178145), t271239, uint32_t(2)); }); });
(void)({ const Value t271240 = g_112239; set(c2_112185, NM(27), t271240, SITE(178146)); t271240; });
(void)({ const Value t271241 = c2_112185; ({ const Value t271242[] = {get(box11_112186, NM(7), SITE(178147)), Value(y12_112238), get(box11_112186, NM(4), SITE(178148)), Value(((num(foot8_112181) - y12_112238) + 1.0))}; invoke(t271241, NM(46), SITE(178149), t271242, uint32_t(4)); }); });
}
double far8_112209 = f19519(Value(60.0), m3_112183); double n0_112210 = (std::floor(({ double t271243 = (num(s2_112190) - ((num(x02_112196) - num(get(box11_112186, NM(7), SITE(178150)))) / far8_112209)); (t271243 / G.G13_4390); })) - 1.0); double n12_112211 = std::ceil(({ Value t271244 = add(s2_112190, Value(((num(right3_112187) - num(x02_112196)) / far8_112209))); (num(t271244) / G.G13_4390); })); Value P15_112212 = Value(array());
{ double n3_112243 = n0_112210;
for (; (n3_112243 <= n12_112211); (n3_112243 = (n3_112243 + 1.0))) {
{
Value q2_112244 = ({ const Value t271246 = self; ({ const Value t271247[] = {Value(n3_112243), finish2_112182}; invoke(t271246, NM(1946), SITE(178151), t271247, uint32_t(2)); }); });
if (truthy(lengthOf(get(q2_112244, NM(117), SITE(178152)), SITE(178153)))) {
(void)({ const Value t271248 = P15_112212; ({ const Value t271249[] = {q2_112244}; invoke(t271248, NM(2), SITE(178154), t271249, uint32_t(1)); }); });
}
}
} }
(void)({ const Value t271252 = ({ const Value t271250 = P15_112212; ({ const Value t271251[] = {Value(function(w19527, "", 1, {}, 2))}; invoke(t271250, NM(206), SITE(178155), t271251, uint32_t(1)); }); }); set(self, NM(220), t271252, SITE(178156)); t271252; });
(void)({ const Value t271253 = Value(function(w19528, "", 3, {I2_112206, hz_112200, L5_112188, lit8_112191, Value(warm16_112203), cover3_112201, snow2_112194, here3_112189}, 2)); set(self, NM(372), t271253, SITE(178157)); t271253; });
double thin4_112213 = (0.65 + (0.4 * num(({ const Value t271254[] = {Value(((16.0 - num(m3_112183)) / 7.0))}; call(G.clamp4_264, undefined, t271254, uint32_t(1)); })))); Value at19_112214 = ({ const Value t271255 = P15_112212; ({ const Value t271256[] = {Value(function(w19529, "", 0, {}, 2))}; invoke(t271255, NM(16), SITE(178158), t271256, uint32_t(1)); }); }); Value fk_112215 = ({ const Value t271257 = P15_112212; ({ const Value t271258[] = {Value(function(w19530, "", 0, {}, 2))}; invoke(t271257, NM(16), SITE(178159), t271258, uint32_t(1)); }); }); double w_112216 = Jmin(64.0, Jmax(16.0, (std::ceil((({ double t271260 = (1.1 * num(m3_112183)); (t271260 * num(({ const Value t271259 = get(global(NM(2420), SITE(178160)), NM(422), SITE(178161)); truthy(t271259) ? t271259 : Value(1.0); }))); }) / 8.0)) * 8.0))); Value q__112217 = Value(function(w19531, "q_", 1, {}, 2)); double li_112218 = (Jround((num(lit8_112191) * 10.0)) / 10.0); Value sheet10_112219 = (truthy(({ const Value t271270 = P15_112212; ({ const Value t271271[] = {Value(function(w19532, "", 1, {}, 2))}; invoke(t271270, NM(73), SITE(178169), t271271, uint32_t(1)); }); })) ? ({ Value t271268 = Value(function(w19533, "", 1, {L5_112188, Value(warm16_112203), Value(li_112218), hz_112200, here3_112189}, 2)); Value t271269 = ({ const Value t271261 = global(NM(2616), SITE(178162)); ({ const Value t271262[] = {listed({Value(w_112216), ({ const Value t271263 = listed({listed({Value(255.0), Value(255.0), Value(255.0)}), listed({Value(60.0), Value(60.0), Value(60.0)})}); ({ const Value t271264[] = {Value(function(w19534, "", 1, {L5_112188, q__112217}, 2))}; invoke(t271263, NM(16), SITE(178163), t271264, uint32_t(1)); }); }), ({ const Value t271265 = get(L5_112188, NM(506), SITE(178164)); ({ const Value t271266[] = {q__112217}; invoke(t271265, NM(16), SITE(178165), t271266, uint32_t(1)); }); }), Value(li_112218), ({ const Value t271267 = get(S44_112193, NM(549), SITE(178166)); truthy(t271267) ? t271267 : Value(0.0); })})}; invoke(t271261, NM(2617), SITE(178167), t271262, uint32_t(1)); }); }); f4445(t271268, t271269, w_112216, get(S44_112193, NM(579), SITE(178168))); }) : null); Value hop2_112220 = ({ const Value t271272[] = {({ const Value t271273 = get(self, NM(403), SITE(178170)); truthy(t271273) ? t271273 : Value(0.0); }), Value(0.4), Value(1.0)}; call(G.ease_267, undefined, t271272, uint32_t(3)); });
for (Walk t271274(row({50.0, 40.0, 30.0, 22.0, 17.0, 13.0, 10.0, 8.0, 6.2, 5.0, 4.0, 3.0, 2.2, 1.5, 0.9, 0.3, -9.0})); t271274.next();) { Value to2_112253 = t271274.now();
{ double j_112254 = 0.0;
for (; ({ double t271276 = j_112254; less(Value(t271276), lengthOf(P15_112212, SITE(178171)), 0); }); (j_112254 = (j_112254 + 1.0))) {
{
Value l_112255 = get(element(P15_112212, j_112254), NM(117), SITE(178172)); Value F6_112256 = get(element(P15_112212, j_112254), NM(579), SITE(178173));
Value i_112257 = element(at19_112214, j_112254); Value e_112258 = element(fk_112215, j_112254); Value col_112259 = null; bool open11_112260 = false;
{ for (; ; ) {
{
Value f3_112261 = element(l_112255, i_112257); Value q2_112262 = element(F6_112256, e_112258); bool a1_112263 = (!equal(f3_112261, ({ 0.0; undefined; })) && less(get(f3_112261, NM(473), SITE(178174)), to2_112253, 3)); bool b1_112264 = (!equal(q2_112262, ({ 0.0; undefined; })) && less(element(q2_112262, 1.0), to2_112253, 3));
if ((!a1_112263 && !b1_112264)) {
break;
}
if ((a1_112263 && !(b1_112264 && ({ Value t271278 = element(q2_112262, 1.0); less(t271278, get(f3_112261, NM(473), SITE(178175)), 1); })))) {
{
(i_112257 = Value((num(i_112257) + 1.0)));
Value p_112279 = get(f3_112261, NM(124), SITE(178176)); double z_112280 = f19519(get(f3_112261, NM(473), SITE(178177)), m3_112183);
if ((({ Value t271279 = get(f3_112261, NM(322), SITE(178178)); !equal(t271279, ({ 0.0; undefined; })); }) && (({ Value t271280 = add(x02_112196, Value(((num(get(f3_112261, NM(322), SITE(178179))) - num(s2_112190)) * z_112280))); less(t271280, Value((num(get(box11_112186, NM(7), SITE(178180))) - 40.0)), 0); }) || ({ Value t271281 = add(x02_112196, Value(((num(get(f3_112261, NM(321), SITE(178181))) - num(s2_112190)) * z_112280))); less(t271281, add(right3_112187, Value(40.0)), 1); })))) {
continue;
}
if (({ Value t271282 = get(f3_112261, NM(2475), SITE(178182)); equal(t271282, ({ 0.0; undefined; })); })) {
{
const Value t271283 = listOf(p_112279); Value p0_112290 = element(t271283, 0.0); Value p1_112291 = element(t271283, 1.0); Value p2_112292 = element(t271283, 2.0); Value p3_112293 = element(t271283, 3.0);
(void)({ const double t271287 = (({ Value t271284 = element(p0_112290, 0.0); Value t271285 = element(p1_112291, 0.0); Value t271286 = element(p2_112292, 0.0); Jmax(Jmax(Jmax(num(t271284), num(t271285)), num(t271286)), num(element(p3_112293, 0.0))); }) + 1.0); set(f3_112261, NM(322), Value(t271287), SITE(178183)); t271287; });
(void)({ const double t271291 = (({ Value t271288 = element(p0_112290, 0.0); Value t271289 = element(p1_112291, 0.0); Value t271290 = element(p2_112292, 0.0); Jmin(Jmin(Jmin(num(t271288), num(t271289)), num(t271290)), num(element(p3_112293, 0.0))); }) - 1.0); set(f3_112261, NM(321), Value(t271291), SITE(178184)); t271291; });
(void)({ const double t271293 = (({ Value t271292 = get(f3_112261, NM(322), SITE(178185)); (num(t271292) - num(get(f3_112261, NM(321), SITE(178186)))); }) - 2.0); set(f3_112261, NM(2475), Value(t271293), SITE(178187)); t271293; });
(void)({ const double t271301 = ({ double t271300 = ({ Value t271294 = element(p0_112290, 1.0); Value t271295 = element(p1_112291, 1.0); Value t271296 = element(p2_112292, 1.0); Jmax(Jmax(Jmax(num(t271294), num(t271295)), num(t271296)), num(element(p3_112293, 1.0))); }); (t271300 - ({ Value t271297 = element(p0_112290, 1.0); Value t271298 = element(p1_112291, 1.0); Value t271299 = element(p2_112292, 1.0); Jmin(Jmin(Jmin(num(t271297), num(t271298)), num(t271299)), num(element(p3_112293, 1.0))); })); }); set(f3_112261, NM(4197), Value(t271301), SITE(178188)); t271301; });
(void)({ const bool t271305 = ((({ Value t271302 = element(p0_112290, 2.0); equal(t271302, element(p1_112291, 2.0)); }) && ({ Value t271303 = element(p1_112291, 2.0); equal(t271303, element(p2_112292, 2.0)); })) && ({ Value t271304 = element(p2_112292, 2.0); equal(t271304, element(p3_112293, 2.0)); })); set(f3_112261, NM(212), Value(t271305), SITE(178189)); t271305; });
}
}
if (truthy(({ const Value t271308 = ({ const Value t271306 = get(f3_112261, NM(212), SITE(178190)); !truthy(t271306) ? t271306 : Value((((num(get(f3_112261, NM(2475), SITE(178191))) * z_112280) < thin4_112213) || ((num(get(f3_112261, NM(4197), SITE(178192))) * z_112280) < thin4_112213))); }); truthy(t271308) ? t271308 : Value(((num(({ Value t271307 = get(f3_112261, NM(2475), SITE(178193)); add(t271307, get(f3_112261, NM(4197), SITE(178194))); })) * z_112280) < (1.85 * thin4_112213))); }))) {
continue;
}
Value a2_112281 = ({ Value t271309 = element(element(p_112279, 0.0), 0.0); f19520(t271309, element(element(p_112279, 0.0), 2.0), x02_112196, s2_112190, sc_112197, m3_112183); }); Value b_112282 = ({ Value t271310 = element(element(p_112279, 1.0), 0.0); f19520(t271310, element(element(p_112279, 1.0), 2.0), x02_112196, s2_112190, sc_112197, m3_112183); }); Value g_112283 = ({ Value t271311 = element(element(p_112279, 2.0), 0.0); f19520(t271311, element(element(p_112279, 2.0), 2.0), x02_112196, s2_112190, sc_112197, m3_112183); }); Value h5_112284 = ({ Value t271312 = element(element(p_112279, 3.0), 0.0); f19520(t271312, element(element(p_112279, 3.0), 2.0), x02_112196, s2_112190, sc_112197, m3_112183); });
if ((((((less(a2_112281, get(box11_112186, NM(7), SITE(178195)), 0) && less(b_112282, get(box11_112186, NM(7), SITE(178196)), 0)) && less(g_112283, get(box11_112186, NM(7), SITE(178197)), 0)) && less(h5_112284, get(box11_112186, NM(7), SITE(178198)), 0)) || (((less(a2_112281, right3_112187, 1) && less(b_112282, right3_112187, 1)) && less(g_112283, right3_112187, 1)) && less(h5_112284, right3_112187, 1))) || (({ double t271314 = ({ double t271313 = std::fabs((num(a2_112281) - num(b_112282))); (t271313 + std::fabs((num(b_112282) - num(g_112283)))); }); (t271314 + std::fabs((num(g_112283) - num(h5_112284)))); }) < 0.3))) {
continue;
}
Value k_112285 = ({ Value t271315 = get(f3_112261, NM(186), SITE(178199)); double t271316 = f19525(get(f3_112261, NM(473), SITE(178200))); Value t271317 = get(f3_112261, NM(152), SITE(178201)); f19524(t271315, t271316, t271317, get(f3_112261, NM(174), SITE(178202)), I2_112206, hz_112200, L5_112188, lit8_112191, warm16_112203, cover3_112201, snow2_112194, here3_112189); });
if (!equal(k_112285, col_112259)) {
{
if (open11_112260) {
(void)({ const Value t271318 = c2_112185; invoke(t271318, NM(204), SITE(178203), nullptr, uint32_t(0)); });
}
(void)({ const Value t271319 = (col_112259 = k_112285); set(c2_112185, NM(27), t271319, SITE(178204)); t271319; });
(void)({ const Value t271320 = c2_112185; invoke(t271320, NM(119), SITE(178205), nullptr, uint32_t(0)); });
(void)(open11_112260 = true);
}
}
if (truthy(get(f3_112261, NM(171), SITE(178206)))) {
{
double r4_112294 = ((num(b_112282) - num(a2_112281)) / 2.0); double y2_112295 = ({ double t271322 = (num(({ Value t271321 = element(element(p_112279, 0.0), 1.0); add(t271321, element(element(p_112279, 2.0), 1.0)); })) / 2.0); f19521(Value(t271322), get(f3_112261, NM(473), SITE(178207)), foot8_112181, lift6_112195, sc_112197, m3_112183); });
(void)({ const Value t271323 = c2_112185; ({ const Value t271324[] = {b_112282, Value(y2_112295)}; invoke(t271323, NM(326), SITE(178208), t271324, uint32_t(2)); }); });
(void)({ const Value t271325 = c2_112185; ({ const Value t271326[] = {add(a2_112281, Value(r4_112294)), Value(y2_112295), Value(Jmax(0.3, r4_112294)), Value(0.0), Value(G.TAU67_5456)}; invoke(t271325, NM(275), SITE(178209), t271326, uint32_t(5)); }); });
continue;
}
}
double ya_112286 = ({ Value t271327 = element(element(p_112279, 0.0), 1.0); f19521(t271327, element(element(p_112279, 0.0), 2.0), foot8_112181, lift6_112195, sc_112197, m3_112183); }); double yb_112287 = ({ Value t271328 = element(element(p_112279, 1.0), 1.0); f19521(t271328, element(element(p_112279, 1.0), 2.0), foot8_112181, lift6_112195, sc_112197, m3_112183); }); double yg_112288 = ({ Value t271329 = element(element(p_112279, 2.0), 1.0); f19521(t271329, element(element(p_112279, 2.0), 2.0), foot8_112181, lift6_112195, sc_112197, m3_112183); }); double yh2_112289 = ({ Value t271330 = element(element(p_112279, 3.0), 1.0); f19521(t271330, element(element(p_112279, 3.0), 2.0), foot8_112181, lift6_112195, sc_112197, m3_112183); });
(void)({ const Value t271331[] = {c2_112185, a2_112281, Value(ya_112286), b_112282, Value(yb_112287), g_112283, Value(yg_112288), h5_112284, Value(yh2_112289)}; call(G.four3_5467, undefined, t271331, uint32_t(9)); });
continue;
}
}
(e_112258 = Value((num(e_112258) + 1.0)));
const Value t271332 = listOf(q2_112262); Value X_112265 = element(t271332, 0.0); Value d_112266 = element(t271332, 1.0); Value y_112267 = element(t271332, 2.0); Value who3_112268 = element(t271332, 3.0); Value die2_112269 = element(t271332, 4.0); Value h4_112270 = element(t271332, 5.0); Value sit2_112271 = element(t271332, 6.0); Value a__112272 = ({ const Value t271333[] = {Value(({ Value t271334 = get(self, NM(3141), SITE(178210)); (num(t271334) - (num(h4_112270) * 0.98)); })), Value(0.0), Value(0.06)}; call(G.ease_267, undefined, t271333, uint32_t(3)); }); Value x_112273 = f19520(X_112265, d_112266, x02_112196, s2_112190, sc_112197, m3_112183);
if (((less(a__112272, Value(0.02), 2) || less(x_112273, Value((num(get(box11_112186, NM(7), SITE(178211))) - 20.0)), 0)) || less(x_112273, add(right3_112187, Value(20.0)), 1))) {
continue;
}
if (open11_112260) {
{
(void)({ const Value t271335 = c2_112185; invoke(t271335, NM(204), SITE(178212), nullptr, uint32_t(0)); });
(void)(open11_112260 = false);
(void)(col_112259 = null);
}
}
double fr_112274 = f4444(now5_112202, die2_112269, ({ const Value t271336 = get(self, NM(403), SITE(178213)); truthy(t271336) ? t271336 : Value(0.0); })); double u_112275 = f19519(d_112266, m3_112183); double up6_112276 = (truthy(fr_112274) ? ({ double t271337 = ((std::fabs(std::sin(num(add(Value((num(now5_112202) * (3.0 + (2.0 * num(h4_112270))))), X_112265)))) * 0.1) * num(hop2_112220)); (t271337 - (truthy(sit2_112271) ? 0.0 : (num(y_112267) * 0.8))); }) : 0.0); double W1_112277 = ((1.1 * u_112275) * num(a__112272)); double y12_112278 = f19521(add((truthy(sit2_112271) ? Value((num(y_112267) - 0.46)) : y_112267), Value(up6_112276)), d_112266, foot8_112181, lift6_112195, sc_112197, m3_112183);
(void)({ const Value t271338 = c2_112185; ({ const Value t271339[] = {sheet10_112219, Value((num(who3_112268) * w_112216)), Value(((fr_112274 * 2.0) * w_112216)), Value(w_112216), Value((2.0 * w_112216)), Value((num(x_112273) - (W1_112277 / 2.0))), Value((y12_112278 - (2.0 * W1_112277))), Value(W1_112277), Value((2.0 * W1_112277))}; invoke(t271338, NM(47), SITE(178214), t271339, uint32_t(9)); }); });
}
} }
if (open11_112260) {
(void)({ const Value t271340 = c2_112185; invoke(t271340, NM(204), SITE(178215), nullptr, uint32_t(0)); });
}
(void)({ double t271342 = j_112254; ({ const Value t271341 = i_112257; put(at19_112214, Value(t271342), t271341); t271341; }); });
(void)({ double t271344 = j_112254; ({ const Value t271343 = e_112258; put(fk_112215, Value(t271344), t271343); t271343; }); });
}
} }
}
if (truthy(({ Value t271346; t271346 = ({ const Value t271347 = get(self, NM(234), SITE(178216)); if (t271347.none()) goto L271345; get(t271347, NM(1915), SITE(178217)); }); L271345: t271346; }))) {
(void)({ const Value t271348 = self; ({ const Value t271349[] = {c2_112185, Value(1.0)}; invoke(t271348, NM(1622), SITE(178218), t271349, uint32_t(2)); }); });
}
for (Walk t271350(P15_112212); t271350.next();) { Value q2_112296 = t271350.now();
for (Walk t271351(get(q2_112296, NM(1920), SITE(178219))); t271351.next();) { Value e_112297 = t271351.now();
{
Value x_112298 = ({ Value t271352 = get(e_112297, NM(481), SITE(178220)); f19520(t271352, get(e_112297, NM(473), SITE(178221)), x02_112196, s2_112190, sc_112197, m3_112183); });
if ((less(x_112298, Value((num(get(box11_112186, NM(7), SITE(178222))) - 90.0)), 0) || less(x_112298, add(right3_112187, Value(90.0)), 1))) {
continue;
}
for (Walk t271353(({ const Value t271355[] = {e_112297, now5_112202, ({ const Value t271356 = get(here3_112189, NM(505), SITE(178223)); truthy(t271356) ? t271356 : Value(0.0); })}; call(G.puffs3_4413, undefined, t271355, uint32_t(3)); })); t271353.next();) { const Value t271354 = listOf(t271353.now()); Value dx_112299 = element(t271354, 0.0); Value y_112300 = element(t271354, 1.0); Value r4_112301 = element(t271354, 2.0); Value a2_112302 = element(t271354, 3.0);
(void)({ Value t271360 = add(x_112298, Value((num(dx_112299) * f19519(get(e_112297, NM(473), SITE(178224)), m3_112183)))); double t271361 = f19521(y_112300, get(e_112297, NM(473), SITE(178225)), foot8_112181, lift6_112195, sc_112197, m3_112183); double t271362 = (num(r4_112301) * f19519(get(e_112297, NM(473), SITE(178226)), m3_112183)); double t271363 = (num(r4_112301) * f19519(get(e_112297, NM(473), SITE(178227)), m3_112183)); f2046(c2_112185, t271360, Value(t271361), Value(t271362), Value(t271363), ({ const Value t271357[] = {({ const Value t271358 = L5_112188; ({ const Value t271359[] = {get(e_112297, NM(186), SITE(178228))}; invoke(t271358, NM(193), SITE(178229), t271359, uint32_t(1)); }); }), get(e_112297, NM(186), SITE(178230)), Value((0.1 * num(lit8_112191)))}; call(G.mixc3_2579, undefined, t271357, uint32_t(3)); }), a2_112302); });
}
}
}
}
(void)({ const Value t271364 = Value(array()); set(self, NM(1932), t271364, SITE(178231)); t271364; });
(void)({ const Value t271365 = Value(array()); set(self, NM(743), t271365, SITE(178232)); t271365; });
for (Walk t271366(P15_112212); t271366.next();) { Value q2_112303 = t271366.now();
for (Walk t271367(get(q2_112303, NM(197), SITE(178233))); t271367.next();) { Value e_112304 = t271367.now();
{
Value x_112305 = ({ Value t271368 = get(e_112304, NM(481), SITE(178234)); f19520(t271368, get(e_112304, NM(473), SITE(178235)), x02_112196, s2_112190, sc_112197, m3_112183); });
if ((less(x_112305, Value((num(get(box11_112186, NM(7), SITE(178236))) - 40.0)), 1) && less(x_112305, add(right3_112187, Value(40.0)), 0))) {
(void)({ const Value t271369 = (truthy(get(e_112304, NM(589), SITE(178239))) ? get(self, NM(743), SITE(178237)) : get(self, NM(1932), SITE(178238))); ({ const Value t271370[] = {listed({x_112305, Value(({ Value t271371 = get(e_112304, NM(8), SITE(178240)); f19521(t271371, get(e_112304, NM(473), SITE(178241)), foot8_112181, lift6_112195, sc_112197, m3_112183); })), e_112304})}; invoke(t271369, NM(2), SITE(178242), t271370, uint32_t(1)); }); });
}
}
}
}
if (truthy(get(S44_112193, NM(491), SITE(178243)))) {
{
for (Walk t271372(get(self, NM(1932), SITE(178244))); t271372.next();) { const Value t271373 = listOf(t271372.now()); Value x_112306 = element(t271373, 0.0); Value y_112307 = element(t271373, 1.0); Value e_112308 = element(t271373, 2.0);
if (truthy(({ Value t271375; t271375 = ({ const Value t271376 = get(e_112308, NM(147), SITE(178245)); if (t271376.none()) goto L271374; get(t271376, NM(228), SITE(178246)); }); L271374: t271375; }))) {
{
double d_112309 = (num(m3_112183) * 0.5);
(void)({ const Value t271378 = ({ const Value t271377[] = {listed({Value(238.0), Value(246.0), Value(240.0)})}; call(G.css2_2578, undefined, t271377, uint32_t(1)); }); set(c2_112185, NM(27), t271378, SITE(178247)); t271378; });
(void)({ const Value t271379 = c2_112185; ({ const Value t271380[] = {Value((num(x_112306) - (1.5 * num(m3_112183)))), Value((num(y_112307) - (0.06 * num(m3_112183)))), Value((3.0 * num(m3_112183))), Value(Jmax(1.2, (0.1 * num(m3_112183))))}; invoke(t271379, NM(46), SITE(178248), t271380, uint32_t(4)); }); });
(void)({ double t271383 = (2.4 * num(m3_112183)); f2046(c2_112185, x_112306, y_112307, Value(t271383), Value(d_112309), ({ const Value t271381 = get(e_112308, NM(186), SITE(178249)); ({ const Value t271382[] = {Value(function(w19535, "", 1, {}, 2))}; invoke(t271381, NM(16), SITE(178250), t271382, uint32_t(1)); }); }), Value(0.3)); });
}
}
}
}
}
if (less(lit8_112191, Value(0.04), 1)) {
for (Walk t271384(get(self, NM(743), SITE(178251))); t271384.next();) { const Value t271385 = listOf(t271384.now()); Value x_112311 = element(t271385, 0.0); Value y_112312 = element(t271385, 1.0); Value e_112313 = element(t271385, 2.0);
(void)({ double t271388 = ((num(get(e_112313, NM(61), SITE(178252))) * num(m3_112183)) * 1.1); double t271389 = ((num(get(e_112313, NM(61), SITE(178253))) * num(m3_112183)) * 0.7); Value t271390 = ({ const Value t271386 = get(e_112313, NM(186), SITE(178254)); ({ const Value t271387[] = {Value(function(w19536, "", 1, {}, 2))}; invoke(t271386, NM(16), SITE(178255), t271387, uint32_t(1)); }); }); f2046(c2_112185, x_112311, y_112312, Value(t271388), Value(t271389), t271390, Value((((0.34 * num(get(e_112313, NM(60), SITE(178256)))) * num(lit8_112191)) * 2.0))); });
}
}
return undefined;
}
// FLAG 165419
Value w19602(const Call& c) { (void)c;     Value x_112645 = c[0]; Value X_112646 = c[1]; Value y_112647 = c[2]; Value t272039 = c[3]; if (t272039.undef()) t272039 = Value(1.0); Value s2_112648 = t272039; 
(void)({ const Value t272040 = TX(438); set(x_112645, NM(27), t272040, SITE(178768)); t272040; });
(void)({ const Value t272041 = x_112645; ({ const Value t272042[] = {Value((num(X_112646) - 0.6)), Value((num(y_112647) - (15.0 * num(s2_112648)))), Value(1.2), Value((15.0 * num(s2_112648)))}; invoke(t272041, NM(46), SITE(178769), t272042, uint32_t(4)); }); });
{ double i_112649 = 0.0;
for (; (i_112649 < 4.0); (i_112649 = (i_112649 + 1.0))) {
{ double j_112650 = 0.0;
for (; (j_112650 < 3.0); (j_112650 = (j_112650 + 1.0))) {
{
(void)({ const Value t272046 = (truthy(Jmod(({ double t272045 = i_112649; (t272045 + j_112650); }), 2.0)) ? TX(376) : TX(2893)); set(x_112645, NM(27), t272046, SITE(178770)); t272046; });
(void)({ const Value t272047 = x_112645; ({ const Value t272048[] = {Value(((num(X_112646) - (((4.0 - i_112649) * 2.6) * num(s2_112648))) - 0.6)), Value(({ double t272049 = (num(y_112647) - (15.0 * num(s2_112648))); (t272049 + ((j_112650 * 2.6) * num(s2_112648))); })), Value(((2.6 * num(s2_112648)) + 0.1)), Value(((2.6 * num(s2_112648)) + 0.1))}; invoke(t272047, NM(46), SITE(178771), t272048, uint32_t(4)); }); });
}
} }
} }
return undefined;
}
// past 165925
Value w19639(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_112785 = c[0]; Value v_112786 = c[1]; Value dt_112787 = c[2]; Value d_112788 = c[3]; Value len3_112789 = c[4]; Value things21_112790 = c[5]; Value kind3_112791 = c[6]; Value t272479 = c[7]; if (t272479.undef()) t272479 = Value(array()); Value folk4_112792 = t272479; 
if (truthy(get(self, NM(638), SITE(179297)))) {
(void)({ const double t272480 = (num(s2_112785) - num(d_112788)); set(self, NM(58), Value(t272480), SITE(179298)); t272480; });
} else {
(void)(d_112788 = Value((num(s2_112785) - num(get(self, NM(58), SITE(179299))))));
}
double pump_112793 = 0.0;
if (equal(kind3_112791, TX(54))) {
{
(void)(pump_112793 = 99.0);
{ double q2_112795 = 0.0;
for (; ({ double t272482 = q2_112795; less(Value(t272482), get(G.STOP_1423, NM(1099), SITE(179300)), 0); }); (q2_112795 = (q2_112795 + 1.0))) {
{
double e_112796 = (num(({ const Value t272483[] = {made(SHAPE(516), {Value((num(s2_112785) - num(d_112788)))}), Value(q2_112795)}; call(G.dockAt_1429, undefined, t272483, uint32_t(2)); })) - num(s2_112785));
if (((e_112796 > (-0.6)) && (e_112796 < pump_112793))) {
(void)(pump_112793 = e_112796);
}
}
} }
}
} else {
(void)(pump_112793 = (-9.0));
}
Value x_112794 = ({ const Value t272484 = get(self, NM(2467), SITE(179301)); ({ const Value t272485[] = {made(SHAPE(2703), {s2_112785, v_112786, dt_112787, len3_112789, d_112788, (truthy(get(self, NM(638), SITE(179302))) ? things21_112790 : Value(array())), Value(pump_112793), get(self, NM(638), SITE(179303)), kind3_112791, (truthy(({ const Value t272491 = get(self, NM(638), SITE(179307)); !truthy(t272491) ? t272491 : get(get(self, NM(2467), SITE(179308)), NM(2193), SITE(179309)); })) ? ({ const Value t272486 = self; ({ const Value t272487[] = {kind3_112791, Value((num(s2_112785) - num(d_112788))), Value(std::fabs(({ Value t272490 = get(self, NM(456), SITE(179304)); (num(t272490) - ({ Value t272489 = ({ const Value t272488[] = {d_112788}; call(G.slip_1428, undefined, t272488, uint32_t(1)); }); (num(t272489) * num(get(G.STOP_1423, NM(442), SITE(179305)))); })); })))}; invoke(t272486, NM(1986), SITE(179306), t272487, uint32_t(3)); }); }) : Value(array())), (truthy(get(self, NM(638), SITE(179310))) ? folk4_112792 : Value(array()))})}; invoke(t272484, NM(655), SITE(179311), t272485, uint32_t(1)); }); });
(void)({ const Value t272495 = (less(x_112794, Value(0.0), 0) ? Value(({ Value t272492 = get(self, NM(456), SITE(179312)); (num(t272492) * (1.0 + (num(x_112794) / num(get(G.STOP_1423, NM(442), SITE(179313)))))); })) : ({ Value t272494 = get(self, NM(456), SITE(179314)); add(t272494, Value((num(x_112794) * num(({ const Value t272493[] = {d_112788}; call(G.beside2_1750, undefined, t272493, uint32_t(1)); }))))); })); set(self, NM(442), t272495, SITE(179315)); t272495; });
(void)({ const Value t272496 = self; ({ const Value t272497[] = {s2_112785, d_112788}; invoke(t272496, NM(452), SITE(179316), t272497, uint32_t(2)); }); });
return undefined;
}
// step 167408
Value w19739(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   const Value t274537 = c[0]; needObject(t274537); Value s2_113384 = get(t274537, NM(103), SITE(181268)); Value v_113385 = get(t274537, NM(296), SITE(181269)); Value side8_113386 = get(t274537, NM(271), SITE(181270)); Value t274538 = get(t274537, NM(1415), SITE(181271)); if (t274538.undef()) t274538 = Value(0.0); Value verge5_113387 = t274538; Value t274539 = get(t274537, NM(64), SITE(181272)); if (t274539.undef()) t274539 = Value(0.0); Value deep4_113388 = t274539; Value t274540 = get(t274537, NM(83), SITE(181273)); if (t274540.undef()) t274540 = TX(1120); Value kind3_113389 = t274540; Value t274541 = get(t274537, NM(2649), SITE(181274)); if (t274541.undef()) t274541 = Value(0.016); Value dt_113390 = t274541; Value t274542 = get(t274537, NM(110), SITE(181275)); if (t274542.undef()) t274542 = Value(false); Value wild3_113391 = t274542; Value t274543 = get(t274537, NM(203), SITE(181276)); if (t274543.undef()) t274543 = Value(false); Value hard_113392 = t274543; 
(void)(dt_113390 = ({ const Value t274544[] = {dt_113390, Value(0.0), Value(0.1)}; call(G.clamp35_5555, undefined, t274544, uint32_t(3)); }));
if (((equal(get(self, NM(522), SITE(181277)), null) || (std::fabs((num(side8_113386) - num(get(self, NM(522), SITE(181278))))) > 1.5)) || (std::fabs((num(s2_113384) - num(({ const Value t274545 = get(self, NM(103), SITE(181279)); !t274545.none() ? t274545 : s2_113384; })))) > 30.0))) {
{
(void)({ const Value t274546 = side8_113386; set(self, NM(522), t274546, SITE(181280)); t274546; });
(void)({ const double t274547 = 0.0; set(self, NM(125), Value(t274547), SITE(181281)); t274547; });
(void)({ const double t274551 = ({ const double t274550 = ({ const double t274549 = ({ const double t274548 = 0.0; set(self, NM(3646), Value(t274548), SITE(181282)); t274548; }); set(self, NM(2537), Value(t274549), SITE(181283)); t274549; }); set(self, NM(866), Value(t274550), SITE(181284)); t274550; }); set(self, NM(857), Value(t274551), SITE(181285)); t274551; });
}
}
Value u_113393 = (less(dt_113390, Value(0.0), 1) ? ({ const Value t274552[] = {Value(({ double t274553 = (num(side8_113386) - num(get(self, NM(522), SITE(181286)))); (t274553 / num(dt_113390)); })), Value((-7.0)), Value(7.0)}; call(G.clamp35_5555, undefined, t274552, uint32_t(3)); }) : get(self, NM(125), SITE(181287))); double a2_113394 = std::fabs(num(v_113385));
(void)({ const Value t274554 = side8_113386; set(self, NM(522), t274554, SITE(181288)); t274554; });
(void)({ const Value t274555 = s2_113384; set(self, NM(103), t274555, SITE(181289)); t274555; });
double push_113395 = (num(u_113393) - num(get(self, NM(125), SITE(181290))));
(void)({ const Value t274556 = self; const Value t274558 = get(t274556, NM(125), SITE(181291)); const Value t274559 = add(t274558, Value(({ double t274560 = (num(u_113393) - num(get(self, NM(125), SITE(181292)))); (t274560 * Jmin(1.0, (num(dt_113390) * 12.0))); }))); set(t274556, NM(125), t274559, SITE(181293)); t274559; });
Value out10_113396 = (less(verge5_113387, Value(0.0), 2) ? Value(0.0) : ({ Value t274563 = ({ const Value t274561[] = {Value((num(verge5_113387) / 0.9))}; call(G.clamp35_5555, undefined, t274561, uint32_t(1)); }); add(t274563, ({ const Value t274562[] = {Value(((num(verge5_113387) - 1.4) / 0.35))}; call(G.clamp35_5555, undefined, t274562, uint32_t(1)); })); })); double loose3_113397 = ({ double t274565 = (num(out10_113396) / 2.0); (t274565 * num(({ const Value t274564 = element(G.LOOSE4_5558, kind3_113389); !t274564.none() ? t274564 : Value(1.0); }))); });
(void)({ const Value t274566 = out10_113396; set(self, NM(143), t274566, SITE(181294)); t274566; });
(void)({ const double t274567 = loose3_113397; set(self, NM(1538), Value(t274567), SITE(181295)); t274567; });
double n3_113398 = (less(out10_113396, Value(1.5), 1) ? 2.0 : (less(out10_113396, Value(0.3), 1) ? 1.0 : 0.0));
(void)({ const Value t274569 = (((!equal(get(self, NM(1313), SITE(181296)), null) && !equal(Value(n3_113398), get(self, NM(1313), SITE(181297)))) && (a2_113394 > 4.0)) ? ({ const Value t274568[] = {Value((0.25 + (a2_113394 / 60.0)))}; call(G.clamp35_5555, undefined, t274568, uint32_t(1)); }) : Value(0.0)); set(self, NM(1852), t274569, SITE(181298)); t274569; });
(void)({ const double t274570 = n3_113398; set(self, NM(1313), Value(t274570), SITE(181299)); t274570; });
if (truthy(({ const Value t274571 = hard_113392; !truthy(t274571) ? t274571 : Value(less(get(self, NM(1852), SITE(181300)), Value(0.0), 1)); }))) {
{
(void)({ const Value t274573 = ({ const Value t274572[] = {Value((0.55 + (a2_113394 / 50.0)))}; call(G.clamp35_5555, undefined, t274572, uint32_t(1)); }); set(self, NM(1852), t274573, SITE(181301)); t274573; });
(void)({ const double t274574 = 1.0; set(self, NM(3646), Value(t274574), SITE(181302)); t274574; });
(void)({ const double t274576 = ((Jsign(num(u_113393)) * 0.1) * num(({ const Value t274575[] = {Value(a2_113394), Value(8.0), Value(27.0)}; call(G.ease15_5556, undefined, t274575, uint32_t(3)); }))); set(self, NM(762), Value(t274576), SITE(181303)); t274576; });
}
}
(void)({ const double t274578 = Jmax(0.0, ({ Value t274577 = get(self, NM(3646), SITE(181304)); (num(t274577) - (num(dt_113390) * 1.6)); })); set(self, NM(3646), Value(t274578), SITE(181305)); t274578; });
(void)({ const Value t274580 = ({ const Value t274579 = hard_113392; !truthy(t274579) ? t274579 : Value(less(get(self, NM(1852), SITE(181306)), Value(0.0), 1)); }); set(self, NM(203), t274580, SITE(181307)); t274580; });
Value fast_113399 = ({ const Value t274581[] = {Value(a2_113394), Value(6.0), Value(16.0)}; call(G.ease15_5556, undefined, t274581, uint32_t(3)); }); double k_113400 = ({ double t274587 = ({ double t274585 = ({ double t274583 = (num(out10_113396) / 2.0); (t274583 * num(({ const Value t274582 = element(G.BUMPS_5557, kind3_113389); !t274582.none() ? t274582 : Value(1.0); }))); }); (t274585 * num(({ const Value t274584[] = {Value(a2_113394), Value(3.0), Value(17.0)}; call(G.ease15_5556, undefined, t274584, uint32_t(3)); }))); }); (t274587 * (1.0 - (0.35 * num(({ const Value t274586[] = {Value(a2_113394), Value(33.0), Value(55.0)}; call(G.ease15_5556, undefined, t274586, uint32_t(3)); }))))); }); double h4_113401 = ((k_113400 * 0.055) * (1.0 + (0.8 * num(({ const Value t274588[] = {deep4_113388, Value(1.5), Value(6.0)}; call(G.ease15_5556, undefined, t274588, uint32_t(3)); })))));
double lift6_113402 = 0.0; double nod_113403 = 0.0; double roll6_113404 = 0.0;
if ((k_113400 > 0.0)) {
{
Value f3_113410 = ({ const Value t274589[] = {add(s2_113384, Value(1.3)), fast_113399}; call(G.ground7_5559, undefined, t274589, uint32_t(2)); }); Value r4_113411 = ({ const Value t274590[] = {Value((num(s2_113384) - 1.3)), fast_113399}; call(G.ground7_5559, undefined, t274590, uint32_t(2)); }); Value l_113412 = ({ const Value t274591[] = {Value(((num(s2_113384) * 1.07) + 40.0)), fast_113399}; call(G.ground7_5559, undefined, t274591, uint32_t(2)); });
(void)(lift6_113402 = ((h4_113401 * num(add(f3_113410, r4_113411))) / 2.0));
(void)(nod_113403 = (((h4_113401 * (num(f3_113410) - num(r4_113411))) / 2.6) * 0.5));
(void)(roll6_113404 = (((h4_113401 * (num(l_113412) - (num(add(f3_113410, r4_113411)) / 2.0))) / 1.5) * 0.55));
}
}
double q2_113405 = (1.0 - std::exp(((-num(dt_113390)) * 26.0)));
(void)({ const Value t274592 = self; const Value t274594 = get(t274592, NM(898), SITE(181308)); const Value t274595 = add(t274594, Value((({ double t274596 = lift6_113402; (t274596 - num(get(self, NM(898), SITE(181309)))); }) * q2_113405))); set(t274592, NM(898), t274595, SITE(181310)); t274595; });
(void)({ const Value t274597 = self; const Value t274599 = get(t274597, NM(865), SITE(181311)); const Value t274600 = add(t274599, Value((({ double t274601 = nod_113403; (t274601 - num(get(self, NM(865), SITE(181312)))); }) * q2_113405))); set(t274597, NM(865), t274600, SITE(181313)); t274600; });
(void)({ const Value t274602 = self; const Value t274604 = get(t274602, NM(374), SITE(181314)); const Value t274605 = add(t274604, Value((({ double t274606 = roll6_113404; (t274606 - num(get(self, NM(374), SITE(181315)))); }) * q2_113405))); set(t274602, NM(374), t274605, SITE(181316)); t274605; });
Value big4_113406 = (truthy(({ const Value t274608 = wild3_113391; !truthy(t274608) ? t274608 : Value(less(out10_113396, Value(1.4), 1)); })) ? add(Value(1.0), ({ const Value t274607[] = {Value(a2_113394), Value(30.0), Value(40.0)}; call(G.ease15_5556, undefined, t274607, uint32_t(3)); })) : Value(1.0)); double top3_113407 = (0.066 * num(big4_113406)); Value asks_113408 = ({ const Value t274609[] = {Value((push_113395 * 12.0)), Value((-9.0)), Value(9.0)}; call(G.clamp35_5555, undefined, t274609, uint32_t(3)); });
(void)({ const Value t274610 = self; const Value t274612 = get(t274610, NM(2537), SITE(181317)); const Value t274613 = add(t274612, Value(({ double t274618 = ({ Value t274617 = ({ const Value t274614[] = {Value(({ double t274616 = ((((-num(asks_113408)) * 0.011) * num(big4_113406)) * loose3_113397); (t274616 * num(({ const Value t274615[] = {Value(a2_113394), Value(7.0), Value(24.0)}; call(G.ease15_5556, undefined, t274615, uint32_t(3)); }))); })), Value((-top3_113407)), Value(top3_113407)}; call(G.clamp35_5555, undefined, t274614, uint32_t(3)); }); (num(t274617) - num(get(self, NM(2537), SITE(181318)))); }); (t274618 * (1.0 - std::exp(((-num(dt_113390)) * 7.0)))); }))); set(t274610, NM(2537), t274613, SITE(181319)); t274613; });
Value to2_113409 = ({ const Value t274619[] = {({ Value t274621 = get(self, NM(2537), SITE(181320)); add(t274621, Value(({ Value t274620 = get(self, NM(3646), SITE(181321)); (num(t274620) * num(get(self, NM(762), SITE(181322)))); }))); }), Value((-0.13)), Value(0.13)}; call(G.clamp35_5555, undefined, t274619, uint32_t(3)); });
{ Value t_113413 = dt_113390;
for (; less(t_113413, Value(0.000001), 1); (void)(t_113413 = Value((num(t_113413) - 0.01)))) {
{
double e_113414 = Jmin(0.01, num(t_113413));
(void)({ const Value t274623 = self; const Value t274625 = get(t274623, NM(866), SITE(181323)); const Value t274626 = add(t274625, Value((num(({ const Value t274627[] = {Value(({ double t274628 = (20.0 * (num(to2_113409) - num(get(self, NM(857), SITE(181324))))); (t274628 - (7.2 * num(get(self, NM(866), SITE(181325))))); })), Value((-G.TURN3_5560)), Value(G.TURN3_5560)}; call(G.clamp35_5555, undefined, t274627, uint32_t(3)); })) * e_113414))); set(t274623, NM(866), t274626, SITE(181326)); t274626; });
(void)({ const Value t274629 = self; const Value t274631 = get(t274629, NM(857), SITE(181327)); const Value t274632 = add(t274631, Value((num(get(self, NM(866), SITE(181328))) * e_113414))); set(t274629, NM(857), t274632, SITE(181329)); t274632; });
}
} }
if (((((loose3_113397 <= 0.05) && (std::fabs(num(to2_113409)) < 0.002)) && (std::fabs(num(get(self, NM(857), SITE(181330)))) < 0.002)) && (std::fabs(num(get(self, NM(866), SITE(181331)))) < 0.01))) {
(void)({ const double t274634 = ({ const double t274633 = 0.0; set(self, NM(866), Value(t274633), SITE(181332)); t274633; }); set(self, NM(857), Value(t274634), SITE(181333)); t274634; });
}
(void)({ const Value t274638 = ({ const Value t274635[] = {Value(({ double t274637 = ((num(out10_113396) / 2.0) * 1.15); (t274637 * (0.6 + (0.4 * num(({ const Value t274636 = element(G.BUMPS_5557, kind3_113389); !t274636.none() ? t274636 : Value(1.0); }))))); }))}; call(G.clamp35_5555, undefined, t274635, uint32_t(1)); }); set(self, NM(2450), t274638, SITE(181334)); t274638; });
return self;
}
// fresh 167570
Value w19755(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t274779 = Value(object()); set(self, NM(2253), t274779, SITE(181462)); t274779; });
return undefined;
}
// open 167864
Value w19779(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
double race2_113550 = (truthy(({ const Value t275152 = get(self, NM(2540), SITE(181894)); truthy(t275152) ? t275152 : ({ Value t275150; t275150 = ({ const Value t275151 = get(self, NM(1128), SITE(181895)); if (t275151.none()) goto L275149; get(t275151, NM(654), SITE(181896)); }); L275149: t275150; }); })) ? 1.0 : (truthy(get(self, NM(2600), SITE(181893))) ? 2.0 : 0.0));
Value yard3_113551 = null;
if (truthy(({ const Value t275157 = ({ const Value t275155 = ({ const Value t275154 = ({ const Value t275153 = get(self, NM(515), SITE(181897)); !truthy(t275153) ? t275153 : Value(!truthy(get(self, NM(2540), SITE(181898)))); }); !truthy(t275154) ? t275154 : Value(!truthy(get(self, NM(1128), SITE(181899)))); }); !truthy(t275155) ? t275155 : Value(!truthy(get(get(self, NM(515), SITE(181900)), NM(457), SITE(181901)))); }); !truthy(t275157) ? t275157 : Value(!equal(({ const Value t275156 = get(get(self, NM(515), SITE(181902)), NM(654), SITE(181903)); truthy(t275156) ? t275156 : Value(0.0); }), Value(race2_113550))); }))) {
{
(void)({ const Value t275158 = self; ({ const Value t275159[] = {Value(true)}; invoke(t275158, NM(35), SITE(181904), t275159, uint32_t(1)); }); });
(void)({ const Value t275160 = null; set(self, NM(515), t275160, SITE(181905)); t275160; });
if (truthy(({ Value t275162; t275162 = ({ const Value t275163 = get(self, NM(1107), SITE(181906)); if (t275163.none()) goto L275161; get(t275163, NM(638), SITE(181907)); }); L275161: t275162; }))) {
(void)(yard3_113551 = get(self, NM(1107), SITE(181908)));
}
}
}
if (!truthy(get(self, NM(515), SITE(181909)))) {
{
(void)({ const Value t275165 = ({ const Value t275164 = get(get(self, NM(400), SITE(181910)), NM(516), SITE(181911)); !t275164.none() ? t275164 : Value((1.0 + std::floor((chance() * 1000000.0)))); }); set(self, NM(516), t275165, SITE(181912)); t275165; });
(void)({ const Value t275178 = ({ const Value t275177 = ({ Value t275167; t275167 = ({ const Value t275168 = get(self, NM(1128), SITE(181913)); if (t275168.none()) goto L275166; get(t275168, NM(502), SITE(181914)); }); L275166: t275167; }); !t275177.none() ? t275177 : (equal(get(get(self, NM(76), SITE(181921)), NM(1468), SITE(181922)), Value(5.0)) ? ({ const Value t275170 = self; Value t275169 = get(t275170, NM(1124), SITE(181915)); if (t275169.none()) { t275169 = ({ const Value t275174 = ({ Value t275172; t275172 = ({ const Value t275173 = get(self, NM(158), SITE(181917)); if (t275173.none()) goto L275171; get(t275173, NM(502), SITE(181918)); }); L275171: t275172; }); truthy(t275174) ? t275174 : Value((1.0 + std::floor((chance() * 365.0)))); }); set(t275170, NM(1124), t275169, SITE(181916)); } t275169; }) : ({ const Value t275176 = ({ Value t275175 = G.DAY2_5599; element(t275175, get(get(self, NM(76), SITE(181919)), NM(1468), SITE(181920))); }); truthy(t275176) ? t275176 : call(G.today_5601, undefined, nullptr, uint32_t(0)); })); }); set(self, NM(502), t275178, SITE(181923)); t275178; });
(void)({ const Value t275182 = ({ Value t275181 = get(self, NM(516), SITE(181924)); f622(t275181, ({ Obj* t275179 = object(3); t275179->put(NM(502), get(self, NM(502), SITE(181925))); t275179->put(NM(104), ({ Value t275180 = G.LANDS2_4153; element(t275180, get(get(self, NM(76), SITE(181926)), NM(104), SITE(181927))); })); copyInto(t275179, (truthy(race2_113550) ? made(SHAPE(2746), {Value(race2_113550)}) : Value(object()))); Value{t275179}; })); }); set(self, NM(515), t275182, SITE(181928)); t275182; });
Value map_113552 = ({ const Value t275184 = get(({ Value t275183 = G.LANDS2_4153; element(t275183, get(get(self, NM(76), SITE(181929)), NM(104), SITE(181930))); }), NM(16), SITE(181931)); truthy(t275184) ? t275184 : Value(1.0); });
if ((!looseEqual(get(get(self, NM(400), SITE(181932)), NM(103), SITE(181933)), null) && !equal(({ const Value t275185 = get(get(self, NM(400), SITE(181934)), NM(16), SITE(181935)); truthy(t275185) ? t275185 : Value(1.0); }), map_113552))) {
(void)({ const double t275187 = ({ Value t275186 = get(self, NM(515), SITE(181936)); f618(t275186, get(self, NM(1912), SITE(181937))); }); set(self, NM(1912), Value(t275187), SITE(181938)); t275187; });
}
(void)({ const Value t275190 = ({ const Value t275189 = yard3_113551; truthy(t275189) ? t275189 : ({ const Value t275188[] = {get(self, NM(515), SITE(181939))}; construct(G.Dock_5507, t275188, uint32_t(1)); }); }); set(self, NM(1107), t275190, SITE(181940)); t275190; });
(void)({ Value t275192 = get(self, NM(1107), SITE(181942)); ({ const Value t275191 = get(self, NM(515), SITE(181941)); set(t275192, NM(4), t275191, SITE(181943)); t275191; }); });
(void)({ const Value t275193 = self; ({ const Value t275194[] = {Value(true)}; invoke(t275193, NM(35), SITE(181944), t275194, uint32_t(1)); }); });
}
}
if (({ Value t275198 = ({ Value t275196; t275196 = ({ const Value t275197 = get(self, NM(2475), SITE(181945)); if (t275197.none()) goto L275195; get(t275197, NM(515), SITE(181946)); }); L275195: t275196; }); !equal(t275198, get(self, NM(515), SITE(181947))); })) {
{
(void)({ const Value t275201 = ({ const Value t275199[] = {({ Obj* t275200 = object(4); t275200->put(NM(515), get(self, NM(515), SITE(181948))); t275200->put(NM(3192), get(get(self, NM(76), SITE(181949)), NM(668), SITE(181950))); t275200->put(NM(459), get(self, NM(76), SITE(181951))); copyInto(t275200, (truthy(get(self, NM(1128), SITE(181954))) ? made(SHAPE(2747), {get(get(self, NM(1128), SITE(181952)), NM(1391), SITE(181953))}) : Value(object()))); Value{t275200}; })}; construct(G.Weather_2387, t275199, uint32_t(1)); }); set(self, NM(2475), t275201, SITE(181955)); t275201; });
if (truthy(({ const Value t275206 = ({ Value t275203; t275203 = ({ const Value t275204 = get(self, NM(158), SITE(181956)); if (t275204.none()) goto L275202; get(t275204, NM(219), SITE(181957)); }); L275202: t275203; }); !truthy(t275206) ? t275206 : Value(({ Value t275205 = get(get(self, NM(158), SITE(181958)), NM(668), SITE(181959)); equal(t275205, get(get(self, NM(76), SITE(181960)), NM(668), SITE(181961))); })); }))) {
(void)({ const Value t275207 = get(self, NM(2475), SITE(181962)); ({ const Value t275208[] = {get(get(self, NM(158), SITE(181963)), NM(219), SITE(181964)), Value(0.0)}; invoke(t275207, NM(610), SITE(181965), t275208, uint32_t(2)); }); });
} else {
if (equal(get(get(self, NM(76), SITE(181966)), NM(668), SITE(181967)), Value(2.0))) {
{
(void)({ Value t275212 = get(self, NM(2475), SITE(181972)); ({ const Value t275211 = get(({ const Value t275209 = get(self, NM(515), SITE(181968)); ({ const Value t275210[] = {get(self, NM(1912), SITE(181969)), Value(12.0)}; invoke(t275209, NM(81), SITE(181970), t275210, uint32_t(2)); }); }), NM(608), SITE(181971)); set(t275212, NM(2684), t275211, SITE(181973)); t275211; }); });
(void)({ const Value t275213 = get(self, NM(2475), SITE(181974)); ({ const Value t275214[] = {Value(2.0), Value(true)}; invoke(t275213, NM(691), SITE(181975), t275214, uint32_t(2)); }); });
}
}
}
(void)({ const Value t275215 = self; invoke(t275215, NM(1339), SITE(181976), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t275216 = get(self, NM(2475), SITE(181977)); ({ const Value t275217[] = {get(self, NM(76), SITE(181978))}; invoke(t275216, NM(1892), SITE(181979), t275217, uint32_t(1)); }); });
if ((looseEqual(get(self, NM(633), SITE(181980)), null) && !looseEqual(({ Value t275219; t275219 = ({ const Value t275220 = get(self, NM(158), SITE(181981)); if (t275220.none()) goto L275218; get(t275220, NM(633), SITE(181982)); }); L275218: t275219; }), null))) {
(void)({ const Value t275221 = get(get(self, NM(158), SITE(181983)), NM(633), SITE(181984)); set(self, NM(633), t275221, SITE(181985)); t275221; });
}
(void)({ const Value t275222 = null; set(self, NM(158), t275222, SITE(181986)); t275222; });
if (looseEqual(get(self, NM(633), SITE(181987)), null)) {
{
(void)({ const Value t275224 = ({ const Value t275223 = self; invoke(t275223, NM(1148), SITE(181988), nullptr, uint32_t(0)); }); set(self, NM(633), t275224, SITE(181989)); t275224; });
(void)({ const Value t275225 = null; set(self, NM(1231), t275225, SITE(181990)); t275225; });
}
}
return undefined;
}
// how 169233
Value w19920(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t277461 = ({ Value t277460 = G.FEEL2_5605; element(t277460, get(self, NM(2201), SITE(184655))); }); truthy(t277461) ? t277461 : element(G.FEEL2_5605, 0.0); });
}
// swap4 171306
Value f20113(Value l_114981, Value b_114977, Value n3_114979) { 
Value k_114982 = ({ const Value t279900 = l_114981; ({ const Value t279901[] = {b_114977}; invoke(t279900, NM(229), SITE(187030), t279901, uint32_t(1)); }); });
if (less(k_114982, Value(0.0), 3)) {
(void)({ const Value t279902 = n3_114979; put(l_114981, k_114982, t279902); t279902; });
}
return undefined;
}
// result 171612
Value w20126(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value W9_115081 = get(self, NM(219), SITE(187480)); Value X_115082 = get(self, NM(1565), SITE(187481)); Value m3_115083 = get(self, NM(1077), SITE(187482)); bool over25_115084 = ({ Value t280281 = get(W9_115081, NM(174), SITE(187483)); less(t280281, ({ Value t280280 = ({ const Value t280279 = ({ const Value t280278 = get(m3_115083, NM(507), SITE(187484)); !t280278.none() ? t280278 : get(m3_115083, NM(3775), SITE(187485)); }); !t280279.none() ? t280279 : Value(0.0); }); add(t280280, Value((truthy(get(self, NM(2609), SITE(187486))) ? 600.0 : 40.0))); }), 1); });
Box* final_115085 = box(Value(true));
Value rows6_115086 = ({ const Value t280282 = get(self, NM(3927), SITE(187487)); ({ const Value t280283[] = {Value(function(w20127, "", 1, {X_115082, Value(over25_115084), Value(reinterpret_cast<uint64_t>(final_115085), 0), W9_115081, self}, 2))}; invoke(t280282, NM(16), SITE(187488), t280283, uint32_t(1)); }); });
(void)({ const Value t280284 = rows6_115086; ({ const Value t280285[] = {Value(function(w20128, "", 2, {}, 2))}; invoke(t280284, NM(78), SITE(187489), t280285, uint32_t(1)); }); });
(void)({ const Value t280286 = rows6_115086; ({ const Value t280287[] = {Value(function(w20129, "", 2, {rows6_115086}, 2))}; invoke(t280286, NM(21), SITE(187490), t280287, uint32_t(1)); }); });
Value q2_115087 = ({ const Value t280288 = rows6_115086; ({ const Value t280289[] = {Value(function(w20130, "", 1, {}, 2))}; invoke(t280288, NM(208), SITE(187491), t280289, uint32_t(1)); }); });
return made(SHAPE(2803), {get(q2_115087, NM(1145), SITE(187492)), lengthOf(rows6_115086, SITE(187493)), get(q2_115087, NM(143), SITE(187494)), get(q2_115087, NM(507), SITE(187495)), get(q2_115087, NM(359), SITE(187496)), get(q2_115087, NM(13), SITE(187497)), get(q2_115087, NM(2034), SITE(187498)), get(get(self, NM(860), SITE(187499)), NM(126), SITE(187500)), get(W9_115081, NM(2268), SITE(187501)), final_115085->v, rows6_115086});
}
// function 171622
Value w20129(const Call& c) { (void)c;   const Value rows6_115086 = c.fn->held_()[0];  Value q3_115094 = c[0]; Value i_115095 = c[1]; 
(void)({ const Value t280300 = add(i_115095, Value(1.0)); set(q3_115094, NM(1145), t280300, SITE(187530)); t280300; });
(void)({ const Value t280302 = (equal(get(q3_115094, NM(507), SITE(187533)), null) ? null : Value(({ Value t280301 = get(q3_115094, NM(507), SITE(187531)); (num(t280301) - num(get(element(rows6_115086, 0.0), NM(507), SITE(187532)))); }))); set(q3_115094, NM(359), t280302, SITE(187534)); t280302; });
return undefined;
}
// function 171674
Value w20135(const Call& c) { (void)c;   const Value v_115103 = c.fn->held_()[0];  Value __115104 = c[0]; Value n3_115105 = c[1]; 
return glue({TX(3004), Value((num(add(Value(2.0), v_115103)) - num(n3_115105))), TX(2884)});
}
// log 172376
Value w20197(const Call& c) { (void)c;     Value x_115164 = c[0]; Value k_115165 = c[1]; 
return (equal(k_115165, TX(537)) ? TX(15131) : TX(15132));
}
// log 172812
Value w20327(const Call& c) { (void)c;      
return TX(15658);
}
// lines 173344
Value w20429(const Call& c) { (void)c;      
return listed({listed({TX(2), TX(15915)}), listed({TX(14972), TX(15916)}), listed({TX(14972), TX(15917)})});
}
// has8 173886
Value w20494(const Call& c) { (void)c;     Value car3_115503 = c[0]; Value f3_115504 = c[1]; 
return ({ const Value t280684 = get(car3_115503, NM(2147), SITE(188021)); ({ const Value t280685[] = {Value(function(w20495, "", 1, {f3_115504}, 2))}; invoke(t280684, NM(73), SITE(188022), t280685, uint32_t(1)); }); });
}
// function 174458
Value w20611(const Call& c) { Globals& G = *now_; (void)c;   const Value cls_115715 = c.fn->held_()[0];  Value id2_115718 = c[0]; 
return ({ const Value t281084 = get(element(G.RIVALS_5820, id2_115718), NM(2310), SITE(188316)); ({ const Value t281085[] = {cls_115715}; invoke(t281084, NM(443), SITE(188317), t281085, uint32_t(1)); }); });
}
// title 174541
Value w20688(const Call& c) { (void)c;      
return TX(16021);
}
// bottle 174985
Value w20748(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115934 = c[0]; Value id_115935 = c[1]; 
(void)({ const Value t281759[] = {s2_115934}; call(G.free2_5944, undefined, t281759, uint32_t(1)); });
Value c2_115936 = ({ const Value t281760[] = {s2_115934, id_115935}; call(G.own8_5871, undefined, t281760, uint32_t(2)); });
(void)({ const Value t281761[] = {({ const Value t281765 = ({ Value t281763; t281763 = get(({ const Value t281764 = c2_115936; if (t281764.none()) goto L281762; get(t281764, NM(815), SITE(188825)); }), NM(2304), SITE(188826)); L281762: t281763; }); !truthy(t281765) ? t281765 : Value(less(get(c2_115936, NM(924), SITE(188827)), Value(5.0), 0)); }), TX(16105)}; call(G.need2_5943, undefined, t281761, uint32_t(2)); });
(void)({ const Value t281766[] = {s2_115934, Value(90.0)}; call(G.cash_5946, undefined, t281766, uint32_t(2)); });
(void)f5774(s2_115934, Value((-90.0)), TX(3194));
(void)({ const double t281767 = 5.0; set(c2_115936, NM(924), Value(t281767), SITE(188828)); t281767; });
return undefined;
}
// fits 175463
Value w20799(const Call& c) { (void)c;     Value i_116073 = c[0]; 
return Value(!truthy(({ const Value t282402 = listed({Value(15.0), Value(18.0), Value(22.0)}); ({ const Value t282403[] = {i_116073}; invoke(t282402, NM(443), SITE(189324), t282403, uint32_t(1)); }); })));
}
// function 175628
Value w20836(const Call& c) { Globals& G = *now_; (void)c;     const Value t282533 = listOf(c[0]); Value k_116139 = element(t282533, 0.0); Value v_116140 = element(t282533, 1.0); 
return glue({k_116139, TX(67), ({ const Value t282534[] = {v_116140}; call(G.money_5756, undefined, t282534, uint32_t(1)); })});
}
// function 176758
Value w20972(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_116380 = c.fn->held_()[0];  Value p_116424 = c[0]; 
return ({ const Value t283764[] = {get(element(G.PARTS2_5948, p_116424), NM(91), SITE(190688)), listed({TX(2688), get(c2_116380, NM(80), SITE(190689)), p_116424}), made(SHAPE(2893), {({ const Value t283765 = element(G.PARTS2_5948, p_116424); ({ const Value t283766[] = {get(c2_116380, NM(532), SITE(190690))}; invoke(t283765, NM(718), SITE(190691), t283766, uint32_t(1)); }); }), get(element(G.PARTS2_5948, p_116424), NM(717), SITE(190692))})}; call(G.ch_6013, undefined, t283764, uint32_t(3)); });
}
// land 176984
Value w21066(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value v_116602 = ({ Value t284292; t284292 = ({ const Value t284294 = get(({ const Value t284293 = get(self, NM(3876), SITE(191298)); invoke(t284293, NM(3870), SITE(191299), nullptr, uint32_t(0)); }), NM(76), SITE(191300)); if (t284294.none()) goto L284291; get(t284294, NM(104), SITE(191301)); }); L284291: t284292; }); Value l_116603 = ({ const Value t284297 = element(G.LANDS8_6028, v_116602); truthy(t284297) ? t284297 : ({ const Value t284295 = G.LANDS8_6028; ({ const Value t284296[] = {Value(function(w21067, "", 1, {v_116602}, 2))}; invoke(t284295, NM(208), SITE(191302), t284296, uint32_t(1)); }); }); });
return ({ const Value t284298[] = {({ const Value t284302 = ({ Value t284300; t284300 = ({ const Value t284301 = l_116603; if (t284301.none()) goto L284299; get(t284301, NM(80), SITE(191303)); }); L284299: t284300; }); !t284302.none() ? t284302 : v_116602; })}; call(G.landOf3_5903, undefined, t284298, uint32_t(1)); });
}
// function 176985
Value w21067(const Call& c) { (void)c;   const Value v_116602 = c.fn->held_()[0];  Value l2_116604 = c[0]; 
return Value(equal(get(l2_116604, NM(80), SITE(191304)), v_116602));
}
// add11 177094
bool f21081(Value k_116652, bool yes_116653, double need3_116654, Value n3_116645, double q2_116646) { 
(void)({ const Value t284528 = (yes_116653 ? add(({ const Value t284527 = element(n3_116645, k_116652); truthy(t284527) ? t284527 : Value(0.0); }), Value(q2_116646)) : Value(0.0)); put(n3_116645, k_116652, t284528); t284528; });
return less(element(n3_116645, k_116652), Value(need3_116654), 3);
}
// function 177183
Value w21092(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
return ({ const Value t284596 = self; ({ const Value t284597[] = {Value(0.0)}; invoke(t284596, NM(2966), SITE(191689), t284597, uint32_t(1)); }); });
}
// function 177861
Value w21149(const Call& c) { Globals& G = *now_; (void)c;     Value p2_116796 = c[0]; 
return ({ const Value t284883[] = {p2_116796, made(SHAPE(1035), {TX(16786)})}; call(G.mug_2465, undefined, t284883, uint32_t(2)); });
}
// cover 178036
Value w21181(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_116878 = c[0]; Value V5_116879 = c[1]; const Value t285118 = c[2]; needObject(t285118); Value t285119 = get(t285118, NM(126), SITE(192325)); if (t285119.undef()) t285119 = Value(1.0); Value n3_116880 = t285119; Value paper2_116881 = get(t285118, NM(947), SITE(192326)); 
Value A3_116882 = ({ Value t285120 = G.ART2_708; element(t285120, get(self, NM(532), SITE(192327))); }); Value G23_116883 = get(self, NM(127), SITE(192328)); Value P15_116884 = ({ const Value t285121[] = {get(self, NM(532), SITE(192329))}; call(G.panes_710, undefined, t285121, uint32_t(1)); }); Value k_116885 = get(V5_116879, NM(152), SITE(192330)); Value tape2_116886 = (truthy(paper2_116881) ? TX(16797) : TX(16798)); Value p_116887 = ({ const Value t285122[] = {x_116878, k_116885}; construct(G.Pen2_2429, t285122, uint32_t(2)); });
(void)({ const Value t285123 = x_116878; invoke(t285123, NM(35), SITE(192331), nullptr, uint32_t(0)); });
(void)({ const Value t285124 = x_116878; ({ const Value t285125[] = {({ const Value t285126 = V5_116879; ({ const Value t285127[] = {get(get(self, NM(1254), SITE(192332)), NM(321), SITE(192333))}; invoke(t285126, NM(481), SITE(192334), t285127, uint32_t(1)); }); }), get(V5_116879, NM(8), SITE(192335))}; invoke(t285124, NM(187), SITE(192336), t285125, uint32_t(2)); }); });

(void)({ const Value t285128 = x_116878; ({ const Value t285129[] = {Value(1.0), Value((-1.0))}; invoke(t285128, NM(188), SITE(192337), t285129, uint32_t(2)); }); });
(void)({ const Value t285130 = x_116878; ({ const Value t285131[] = {k_116885, k_116885}; invoke(t285130, NM(188), SITE(192338), t285131, uint32_t(2)); }); });
if (truthy(P15_116884)) {
{
Value B14_116899 = get(P15_116884, NM(488), SITE(192339)); Value big4_116900 = ({ const Value t285132 = B14_116899; ({ const Value t285133[] = {Value(function(w21183, "", 3, {B14_116899}, 2)), Value(0.0)}; invoke(t285132, NM(132), SITE(192340), t285133, uint32_t(2)); }); });
(void)({ const Value t285134 = x_116878; invoke(t285134, NM(35), SITE(192341), nullptr, uint32_t(0)); });
(void)({ const Value t285135 = x_116878; ({ const Value t285136[] = {Value(0.01), Value(0.01)}; invoke(t285135, NM(188), SITE(192342), t285136, uint32_t(2)); }); });
(void)({ const Value t285137 = x_116878; ({ const Value t285138[] = {get(P15_116884, NM(314), SITE(192343))}; invoke(t285137, NM(121), SITE(192344), t285138, uint32_t(1)); }); });
(void)({ const Value t285139 = x_116878; ({ const Value t285140[] = {Value(100.0), Value(100.0)}; invoke(t285139, NM(188), SITE(192345), t285140, uint32_t(2)); }); });
(void)({ const Value t285141 = B14_116899; ({ const Value t285142[] = {Value(function(w21184, "", 2, {n3_116880, B14_116899, big4_116900, paper2_116881, p_116887}, 2))}; invoke(t285141, NM(21), SITE(192346), t285142, uint32_t(1)); }); });
(void)({ const Value t285143 = x_116878; invoke(t285143, NM(40), SITE(192347), nullptr, uint32_t(0)); });
if (less(n3_116880, Value(0.3), 1)) {
{
(void)({ const Value t285144 = x_116878; invoke(t285144, NM(35), SITE(192348), nullptr, uint32_t(0)); });
(void)({ const Value t285145 = x_116878; const Value t285147 = get(t285145, NM(30), SITE(192349)); const double t285148 = (num(t285147) * Jmin(1.0, ((num(n3_116880) * 1.4) - 0.4))); set(t285145, NM(30), Value(t285148), SITE(192350)); t285148; });
(void)({ const Value t285149 = x_116878; ({ const Value t285150[] = {Value(0.01), Value(0.01)}; invoke(t285149, NM(188), SITE(192351), t285150, uint32_t(2)); }); });
(void)({ const Value t285151 = tape2_116886; set(x_116878, NM(289), t285151, SITE(192352)); t285151; });
(void)({ const double t285152 = Jmax(3.0, (120.0 / num(k_116885))); set(x_116878, NM(290), Value(t285152), SITE(192353)); t285152; });
(void)({ const Value t285153 = x_116878; ({ const Value t285154[] = {get(P15_116884, NM(314), SITE(192354))}; invoke(t285153, NM(291), SITE(192355), t285154, uint32_t(1)); }); });
(void)({ const Value t285155 = x_116878; invoke(t285155, NM(40), SITE(192356), nullptr, uint32_t(0)); });
}
}
}
}
if (truthy(({ const bool t285156 = !truthy(P15_116884); t285156 ? Value(t285156) : get(G23_116883, NM(589), SITE(192357)); }))) {
{
double w_116911 = Jmin(0.3, (num(get(G23_116883, NM(85), SITE(192358))) * 0.16)); double a2_116912 = (num(get(G23_116883, NM(2149), SITE(192359))) - w_116911); double b_116913 = Jmax(0.24, num(get(G23_116883, NM(813), SITE(192360)))); double h4_116914 = Jmax(0.24, (num(get(G23_116883, NM(227), SITE(192361))) * 0.34));
if (less(n3_116880, Value(0.4), 1)) {
{
(void)({ const Value t285157 = p_116887; ({ const Value t285158[] = {listed({listed({Value(a2_116912), Value(b_116913)}), listed({Value((a2_116912 + (2.0 * w_116911))), Value((b_116913 + 0.02))}), listed({Value(((a2_116912 + (2.0 * w_116911)) - 0.03)), Value((b_116913 + h4_116914))}), listed({Value((a2_116912 + 0.02)), Value(((b_116913 + h4_116914) + 0.02))})}), (truthy(paper2_116881) ? TX(16799) : TX(16800)), TX(16801), Value(0.008)}; invoke(t285157, NM(124), SITE(192362), t285158, uint32_t(4)); }); });
(void)({ const Value t285159 = x_116878; invoke(t285159, NM(35), SITE(192363), nullptr, uint32_t(0)); });
(void)({ const Value t285160 = x_116878; invoke(t285160, NM(119), SITE(192364), nullptr, uint32_t(0)); });
(void)({ const Value t285161 = x_116878; ({ const Value t285162[] = {Value(a2_116912), Value(b_116913), Value((2.0 * w_116911)), Value(h4_116914)}; invoke(t285161, NM(120), SITE(192365), t285162, uint32_t(4)); }); });
(void)({ const Value t285163 = x_116878; invoke(t285163, NM(121), SITE(192366), nullptr, uint32_t(0)); });
if (truthy(paper2_116881)) {
{
(void)f21182(Value(a2_116912), Value(b_116913), Value((a2_116912 + (2.0 * w_116911))), Value((b_116913 + h4_116914)), null, Value(0.0), paper2_116881, p_116887);
(void)({ const Value t285164 = p_116887; ({ const Value t285165[] = {Value((a2_116912 + 0.02)), Value((b_116913 + (h4_116914 * 0.42))), Value(((2.0 * w_116911) - 0.04)), Value((h4_116914 * 0.44)), TX(16799), Value(0.0)}; invoke(t285164, NM(61), SITE(192367), t285165, uint32_t(6)); }); });
(void)({ const Value t285166 = p_116887; ({ const Value t285167[] = {TX(16802), Value((a2_116912 + w_116911)), Value((b_116913 + (h4_116914 * 0.66))), Value((w_116911 * 0.3)), TX(12190)}; invoke(t285166, NM(174), SITE(192368), t285167, uint32_t(5)); }); });
(void)({ const Value t285168 = p_116887; ({ const Value t285169[] = {TX(16803), Value((a2_116912 + w_116911)), Value((b_116913 + (h4_116914 * 0.46))), Value((w_116911 * 0.27)), TX(12190)}; invoke(t285168, NM(174), SITE(192369), t285169, uint32_t(5)); }); });
}
}
(void)({ const Value t285170 = x_116878; invoke(t285170, NM(40), SITE(192370), nullptr, uint32_t(0)); });
for (Walk t285171(listed({listed({Value(a2_116912), Value((b_116913 + h4_116914))}), listed({Value(((a2_116912 + (2.0 * w_116911)) - 0.03)), Value(((b_116913 + h4_116914) - 0.02))})})); t285171.next();) { Value q2_116915 = t285171.now();
(void)({ const Value t285172 = p_116887; ({ const Value t285173[] = {element(q2_116915, 0.0), element(q2_116915, 1.0), Value(function(w21186, "", 1, {tape2_116886}, 2)), Value(0.7)}; invoke(t285172, NM(638), SITE(192371), t285173, uint32_t(4)); }); });
}
}
}
}
}
(void)({ const Value t285174 = get(A3_116882, NM(236), SITE(192372)); ({ const Value t285175[] = {Value(function(w21187, "", 2, {n3_116880, p_116887, paper2_116881}, 2))}; invoke(t285174, NM(21), SITE(192373), t285175, uint32_t(1)); }); });
(void)({ const Value t285176 = x_116878; invoke(t285176, NM(40), SITE(192374), nullptr, uint32_t(0)); });
return undefined;
}
// weeks 178537
Value w21276(const Call& c) { Globals& G = *now_; (void)c;      
return G.weeks_6149;
}
// at 179616
Value w21404(const Call& c) { Globals& G = *now_; (void)c;   const Value w_117438 = c.fn->held_()[0]; const Value t0_117439 = c.fn->held_()[1]; const Value P15_117437 = c.fn->held_()[2];  Value t_117440 = c[0]; 
return made(SHAPE(2943), {({ const Value t286458 = w_117438; ({ const Value t286459[] = {t_117440}; invoke(t286458, NM(81), SITE(193344), t286459, uint32_t(1)); }); }), made(SHAPE(2938), {({ const Value t286462 = ({ const Value t286460[] = {t_117440, Value(0.4), Value(4.4)}; call(G.on5_6106, undefined, t286460, uint32_t(3)); }); truthy(t286462) ? t286462 : ({ const Value t286461[] = {t_117440, add(t0_117439, Value(2.8)), add(t0_117439, Value(4.2))}; call(G.on5_6106, undefined, t286461, uint32_t(3)); }); })}), (truthy(({ const Value t286463[] = {t_117440, t0_117439, add(t0_117439, Value(2.6))}; call(G.on5_6106, undefined, t286463, uint32_t(3)); })) ? listed({Value(function(w21405, "", 1, {P15_117437}, 2))}) : Value(array()))});
}
// function 179616
Value w21406(const Call& c) { (void)c;     Value p2_117442 = c[0]; 
(void)({ const Value t286466 = p2_117442; ({ const Value t286467[] = {Value((-0.03)), Value((-0.02)), Value(0.06), Value(0.04), TX(4534)}; invoke(t286466, NM(61), SITE(193347), t286467, uint32_t(5)); }); });
(void)({ const Value t286468 = p2_117442; ({ const Value t286469[] = {Value(0.0), Value(0.0), Value(0.06), Value(1.0), Value(5.3), TX(16837), Value(0.014)}; invoke(t286468, NM(275), SITE(193348), t286469, uint32_t(7)); }); });
(void)({ const Value t286470 = p2_117442; ({ const Value t286471[] = {Value(0.04), Value((-0.012)), Value(0.08), Value(0.024), TX(16837)}; invoke(t286470, NM(61), SITE(193349), t286471, uint32_t(5)); }); });
return undefined;
}
// function 179720
Value w21444(const Call& c) { (void)c;     Value c2_117513 = c[0]; 
return Value((less(({ const Value t286703 = get(c2_117513, NM(2136), SITE(193516)); truthy(t286703) ? t286703 : Value(1.0); }), Value(4.0), 0) || less(get(c2_117513, NM(2136), SITE(193517)), Value(18.0), 1)));
}
// key 179764
Value w21477(const Call& c) { Globals& G = *now_; (void)c;      
return G.key5_6181;
}
// rng4 179773
Value w21484(const Call& c) { (void)c;     Box* s2_117514 = box(c[0]); 
return Value(function(w21485, "", 0, {Value(reinterpret_cast<uint64_t>(s2_117514), 0)}, 2));
}
// function 180228
Value w21514(const Call& c) { (void)c;   const Value n3_117592 = c.fn->held_()[0]; const double pk_117596 = num(c.fn->held_()[1]);  Value p2_117598 = c[0]; 
(void)({ const Value t286894 = p2_117598; ({ const Value t286895[] = {listed({listed({Value(0.0), Value(0.12)}), listed({Value(0.0), Value(0.0)})}), TX(16992), Value(0.014)}; invoke(t286894, NM(117), SITE(193713), t286895, uint32_t(3)); }); });
(void)({ const Value t286896 = p2_117598; ({ const Value t286897[] = {listed({listed({Value(0.04), Value(0.12)}), listed({Value(0.05), Value(0.0)})}), TX(16992), Value(0.014)}; invoke(t286896, NM(117), SITE(193714), t286897, uint32_t(3)); }); });
(void)({ const Value t286898 = p2_117598; ({ const Value t286899[] = {TX(16993), (truthy(n3_117592) ? TX(16994) : TX(16995))}; invoke(t286898, NM(473), SITE(193715), t286899, uint32_t(2)); }); });
(void)({ const Value t286900 = p2_117598; ({ const Value t286901[] = {Value(0.13), Value((0.38 - (pk_117596 * 1.6))), Value(0.035), (truthy(n3_117592) ? TX(16994) : TX(16995))}; invoke(t286900, NM(171), SITE(193716), t286901, uint32_t(4)); }); });
(void)({ const Value t286902 = p2_117598; ({ const Value t286903[] = {Value(0.11), Value((0.41 - (pk_117596 * 1.6))), Value(0.05), Value(0.025), TX(16996), Value(0.0)}; invoke(t286902, NM(61), SITE(193717), t286903, uint32_t(6)); }); });
(void)({ const Value t286904 = p2_117598; ({ const Value t286905[] = {listed({listed({Value(0.16), Value((0.39 - (pk_117596 * 1.6)))}), listed({Value(0.2), Value((0.375 - (pk_117596 * 1.6)))}), listed({Value(0.16), Value((0.365 - (pk_117596 * 1.6)))})}), TX(4542), Value(0.0)}; invoke(t286904, NM(124), SITE(193718), t286905, uint32_t(3)); }); });
return undefined;
}
// function 180962
Value w21597(const Call& c) { Globals& G = *now_; (void)c;     Value c2_117801 = c[0]; 
double u_117802 = Jmod((num(get(c2_117801, NM(174), SITE(194132))) * 0.13), 1.0); Value a2_117803 = ({ const Value t287532[] = {Value((num(get(get(c2_117801, NM(892), SITE(194133)), NM(12), SITE(194134))) - 0.1)), add(get(get(c2_117801, NM(892), SITE(194135)), NM(12), SITE(194136)), Value(0.9)), Value(((u_117802 < 0.7) ? (u_117802 / 0.7) : 1.0))}; call(G.mix23_6190, undefined, t287532, uint32_t(3)); });
if ((!equal(get(get(c2_117801, NM(103), SITE(194137)), NM(1468), SITE(194138)), TX(4370)) && !equal(get(get(c2_117801, NM(103), SITE(194139)), NM(1468), SITE(194140)), TX(4373)))) {
return undefined;
}
(void)({ const Value t287533 = get(c2_117801, NM(124), SITE(194141)); ({ const Value t287534[] = {({ const Value t287535 = c2_117801; ({ const Value t287536[] = {a2_117803}; invoke(t287535, NM(481), SITE(194142), t287536, uint32_t(1)); }); }), Value(({ Value t287538 = get(get(c2_117801, NM(806), SITE(194143)), NM(8), SITE(194144)); (num(t287538) - ({ double t287537 = (0.03 + ((0.06 * std::fabs(std::sin((num(get(c2_117801, NM(174), SITE(194145))) * 2.0)))) * ((u_117802 < 0.7) ? 1.0 : 0.0))); (t287537 * num(get(get(c2_117801, NM(806), SITE(194146)), NM(152), SITE(194147)))); })); })), Value(function(w21598, "", 1, {c2_117801, Value(u_117802)}, 2))}; invoke(t287533, NM(81), SITE(194148), t287534, uint32_t(3)); }); });
return undefined;
}
// function 181172
Value w21629(const Call& c) { (void)c;   const Value P15_117888 = c.fn->held_()[0];  Value p_117891 = c[0]; 
return ({ const Value t287793 = p_117891; ({ const Value t287794[] = {add(get(P15_117888, NM(690), SITE(194344)), Value(0.52)), Value(1.5), Value(function(w21630, "", 1, {}, 2))}; invoke(t287793, NM(638), SITE(194345), t287794, uint32_t(3)); }); });
}
// function 181251
Value w21661(const Call& c) { (void)c;      
return Value(1.0);
}
// shadesOn 181379
Value w21676(const Call& c) { (void)c;     Value p_117975 = c[0]; Value t288032 = c[1]; if (t288032.undef()) t288032 = Value(1.0); Value s2_117976 = t288032; 
(void)({ const Value t288033 = p_117975; ({ const Value t288034[] = {Value(((-0.07) * num(s2_117976))), Value(0.0), Value((0.06 * num(s2_117976))), Value((0.034 * num(s2_117976))), TX(14591), Value(0.0), Value(0.01)}; invoke(t288033, NM(61), SITE(194498), t288034, uint32_t(7)); }); });
(void)({ const Value t288035 = p_117975; ({ const Value t288036[] = {Value((0.01 * num(s2_117976))), Value(0.0), Value((0.06 * num(s2_117976))), Value((0.034 * num(s2_117976))), TX(14591), Value(0.0), Value(0.01)}; invoke(t288035, NM(61), SITE(194499), t288036, uint32_t(7)); }); });
(void)({ const Value t288037 = p_117975; ({ const Value t288038[] = {listed({listed({Value(((-0.07) * num(s2_117976))), Value((0.03 * num(s2_117976)))}), listed({Value((0.07 * num(s2_117976))), Value((0.03 * num(s2_117976)))})}), TX(14591), Value((0.008 * num(s2_117976)))}; invoke(t288037, NM(117), SITE(194500), t288038, uint32_t(3)); }); });
return undefined;
}
// function 181485
Value w21687(const Call& c) { (void)c;     Value p4_118023 = c[0]; 
(void)({ const Value t288251 = p4_118023; ({ const Value t288252[] = {Value((-0.07)), Value(0.0), Value(0.14), Value(0.2), TX(17171)}; invoke(t288251, NM(61), SITE(194610), t288252, uint32_t(5)); }); });
for (Walk t288253(listed({listed({Value((-0.03)), Value(0.03)}), listed({Value(0.02), Value(0.02)}), listed({Value(0.03), Value(0.07)}), listed({Value((-0.02)), Value(0.09)})})); t288253.next();) { const Value t288254 = listOf(t288253.now()); Value a2_118024 = element(t288254, 0.0); Value b_118025 = element(t288254, 1.0);
(void)({ const Value t288255 = p4_118023; ({ const Value t288256[] = {a2_118024, b_118025, Value(0.018), TX(1867)}; invoke(t288255, NM(171), SITE(194611), t288256, uint32_t(4)); }); });
}
(void)({ const Value t288257 = p4_118023; ({ const Value t288258[] = {TX(4751), Value(0.0), Value(0.12), Value(0.04), TX(1916)}; invoke(t288257, NM(174), SITE(194612), t288258, uint32_t(5)); }); });
return undefined;
}
// function 181776
Value w21735(const Call& c) { (void)c;     Value q3_118190 = c[0]; 
return Value(less(element(q3_118190, 0.0), Value(0.3), 1));
}
// fell 181806
Value w21755(const Call& c) { Globals& G = *now_; (void)c;     Value d_118228 = c[0]; 
return made(SHAPE(2974), {glue({(equal(get(d_118228, NM(152), SITE(194912)), TX(4686)) ? TX(17225) : ({ const Value t288755 = get(({ Value t288754 = G.DOOMED_131; element(t288754, get(d_118228, NM(152), SITE(194909))); }), NM(594), SITE(194910)); ({ const Value t288756[] = {regex(TX(17226), ""), TX(394)}; invoke(t288755, NM(1662), SITE(194911), t288756, uint32_t(2)); }); })), TX(17227)}), (equal(get(d_118228, NM(2237), SITE(194916)), TX(3179)) ? listed({({ Obj* t288757 = object(6); copyInto(t288757, d_118228); t288757->put(NM(647), TX(2387)); t288757->put(NM(1145), TX(3336)); t288757->put(NM(633), ({ const Value t288758 = get(d_118228, NM(633), SITE(194913)); !t288758.none() ? t288758 : Value(14.0); })); t288757->put(NM(729), Value(0.0)); t288757->put(NM(1112), Value(function(w21756, "play", 1, {d_118228}, 2))); Value{t288757}; })}) : (equal(get(d_118228, NM(2237), SITE(194915)), TX(3063)) ? listed({({ Obj* t288759 = object(6); copyInto(t288759, d_118228); t288759->put(NM(647), TX(2387)); t288759->put(NM(1145), TX(17228)); t288759->put(NM(633), Value(15.0)); t288759->put(NM(729), Value(0.0)); t288759->put(NM(1112), Value(function(w21757, "play", 1, {d_118228}, 2))); Value{t288759}; })}) : listed({({ Obj* t288760 = object(5); copyInto(t288760, d_118228); t288760->put(NM(647), (equal(get(d_118228, NM(2237), SITE(194914)), TX(3011)) ? TX(3161) : TX(2387))); t288760->put(NM(1145), TX(3638)); t288760->put(NM(633), Value(15.0)); t288760->put(NM(1112), Value(function(w21758, "play", 1, {d_118228}, 2))); Value{t288760}; })})))});
}
// play 181807
Value w21761(const Call& c) { (void)c;   const Value d_118232 = c.fn->held_()[0];  Value c2_118234 = c[0]; 
return f6509(c2_118234, d_118232);
}
// z 182409
Value f21799(double a2_118339, Value c2_118332) { 
return glue({TX(218), c2_118332, TX(1), Value(a2_118339), TX(22)});
}
// function 182959
Value w21813(const Call& c) { Globals& G = *now_; (void)c;     Value t_118400 = c[0]; 
return Value((num(t_118400) - G.HALF9_6315));
}
// function 183631
Value w21936(const Call& c) { (void)c;     Value c2_118726 = c[0]; 
return ({ const Value t289792 = get(get(c2_118726, NM(678), SITE(195694)), NM(1146), SITE(195695)); !truthy(t289792) ? t289792 : Value(equal(get(get(c2_118726, NM(678), SITE(195696)), NM(83), SITE(195697)), TX(2744))); });
}
// gain 183783
Value w21971(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value(({ double t289863 = ({ double t289862 = Jpow(num(get(self, NM(677), SITE(195760))), 1.5); (t289862 * num(get(self, NM(2550), SITE(195761)))); }); (t289863 * G.LEVEL11_6339); }));
}
// HOST 184382
Value w22035(const Call& c) { Globals& G = *now_; (void)c;     Value room9_118971 = c[0]; 
return (truthy(element(G.OWN9_6281, room9_118971)) ? get(element(G.OWN9_6281, room9_118971), NM(2428), SITE(196419)) : room9_118971);
}
// function 184979
Value w22134(const Call& c) { Globals& G = *now_; (void)c;     Value p3_119295 = c[0]; 
return ({ const Value t291804[] = {p3_119295}; call(G.brick_2490, undefined, t291804, uint32_t(1)); });
}
// function 185302
Value w22200(const Call& c) { (void)c;   const Value p2_119439 = c.fn->held_()[0];  Value s2_119440 = c[0]; Value n3_119441 = c[1]; 
return ({ const Value t292241 = p2_119439; ({ const Value t292242[] = {s2_119440, Value(0.0), Value((0.19 - (num(n3_119441) * 0.11))), Value(0.085), TX(17368), TX(11), Value(600.0)}; invoke(t292241, NM(174), SITE(198096), t292242, uint32_t(7)); }); });
}
// function 185374
Value w22221(const Call& c) { (void)c;   const Value t_119475 = c.fn->held_()[0]; const Value kick_119476 = c.fn->held_()[1];  Value p2_119495 = c[0]; 
double s2_119496 = (0.03 * std::sin((num(t_119475) * 2.4)));
(void)({ const Value t292336 = p2_119495; ({ const Value t292337[] = {Value(0.12), Value(0.13), Value(0.13), Value(0.0), TX(661), Value(0.022)}; invoke(t292336, NM(171), SITE(198164), t292337, uint32_t(6)); }); });
(void)({ const Value t292338 = p2_119495; ({ const Value t292339[] = {Value(0.52), Value(0.13), Value(0.13), Value(0.0), TX(661), Value(0.022)}; invoke(t292338, NM(171), SITE(198165), t292339, uint32_t(6)); }); });
(void)({ const Value t292340 = p2_119495; ({ const Value t292341[] = {Value(s2_119496), Value(0.3), Value(function(w22222, "", 1, {t_119475, kick_119476}, 2))}; invoke(t292340, NM(638), SITE(198166), t292341, uint32_t(3)); }); });
return undefined;
}
// base 186371
Value w22365(const Call& c) { Globals& G = *now_; (void)c;     Value p_119985 = c[0]; Value b_119986 = c[1]; Value d_119987 = c[2]; 
Value R6_119988 = ({ const Value t293414[] = {Value(77.0)}; call(G.rng7_6443, undefined, t293414, uint32_t(1)); }); Value l_119989 = ({ const Value t293415 = G.lot3_6479; ({ const Value t293416[] = {made(SHAPE(1661), {d_119987})}; invoke(t293415, NM(1037), SITE(198833), t293416, uint32_t(1)); }); }); Value e_119990 = ({ const Value t293417 = G.lot3_6479; ({ const Value t293418[] = {l_119989}; invoke(t293417, NM(101), SITE(198834), t293418, uint32_t(1)); }); });
(void)({ const Value t293419[] = {p_119985, b_119986}; call(G.sky_6454, undefined, t293419, uint32_t(2)); });
{ Value a2_119993 = Value((num(element(b_119986, 0.0)) - 1.0));
for (; ({ Value t293422 = a2_119993; less(t293422, element(b_119986, 1.0), 0); }); (void)(a2_119993 = ({ Value t293420 = a2_119993; add(t293420, add(Value(3.1), call(R6_119988, undefined, nullptr, uint32_t(0)))); }))) {
{
double h4_119994 = (2.6 + (1.7 * num(call(R6_119988, undefined, nullptr, uint32_t(0))))); Value w_119995 = add(Value(2.5), call(R6_119988, undefined, nullptr, uint32_t(0)));
(void)({ const Value t293423 = p_119985; ({ const Value t293424[] = {a2_119993, Value(0.0), w_119995, Value(h4_119994), ({ Value t293425 = listed({TX(17518), TX(17519), TX(17520)}); element(t293425, double(i32((num(call(R6_119988, undefined, nullptr, uint32_t(0))) * 3.0)) | i32(0.0))); }), Value(0.0)}; invoke(t293423, NM(61), SITE(198835), t293424, uint32_t(6)); }); });
{ double y_119996 = 0.9;
for (; (y_119996 < (h4_119994 - 0.5)); (void)(y_119996 = (y_119996 + 0.8))) {
{ double q2_119997 = 0.25;
for (; ({ double t293428 = q2_119997; (t293428 < (num(w_119995) - 0.4)); }); (void)(q2_119997 = (q2_119997 + 0.62))) {
(void)({ const Value t293429 = p_119985; ({ const Value t293430[] = {({ Value t293431 = a2_119993; add(t293431, Value(q2_119997)); }), Value(y_119996), Value(0.3), Value(0.44), TX(17521), Value(0.0)}; invoke(t293429, NM(61), SITE(198836), t293430, uint32_t(6)); }); });
} }
} }
}
} }
(void)({ const Value t293432 = p_119985; ({ const Value t293433[] = {element(b_119986, 0.0), Value(0.1), Value(({ Value t293434 = element(b_119986, 1.0); (num(t293434) - num(element(b_119986, 0.0))); })), Value(1.5), TX(17522), Value(0.0)}; invoke(t293432, NM(61), SITE(198837), t293433, uint32_t(6)); }); });
{ Value a2_119998 = element(b_119986, 0.0);
for (; ({ Value t293436 = a2_119998; less(t293436, element(b_119986, 1.0), 0); }); (void)(a2_119998 = add(a2_119998, Value(0.13)))) {
{
(void)({ const Value t293437 = p_119985; ({ const Value t293438[] = {listed({listed({a2_119998, Value(0.1)}), listed({add(a2_119998, Value(1.4)), Value(1.6)})}), TX(17523), Value(0.012)}; invoke(t293437, NM(117), SITE(198838), t293438, uint32_t(3)); }); });
(void)({ const Value t293439 = p_119985; ({ const Value t293440[] = {listed({listed({a2_119998, Value(0.1)}), listed({Value((num(a2_119998) - 1.4)), Value(1.6)})}), TX(17523), Value(0.012)}; invoke(t293439, NM(117), SITE(198839), t293440, uint32_t(3)); }); });
}
} }
{ double a2_119999 = std::ceil(num(element(b_119986, 0.0)));
for (; ({ double t293442 = a2_119999; less(Value(t293442), element(b_119986, 1.0), 0); }); (void)(a2_119999 = (a2_119999 + 2.4))) {
(void)({ const Value t293443 = p_119985; ({ const Value t293444[] = {Value(a2_119999), Value(0.0), Value(0.07), Value(1.72), TX(17524), Value(1.0)}; invoke(t293443, NM(61), SITE(198840), t293444, uint32_t(6)); }); });
} }
double H7_119991 = (num(get(element(l_119989, 3.0), NM(302), SITE(198841))) - 3.2);
(void)({ const Value t293445 = p_119985; ({ const Value t293446[] = {Value(H7_119991), Value(0.22), Value(3.4), Value(2.35), TX(17525)}; invoke(t293445, NM(61), SITE(198842), t293446, uint32_t(5)); }); });
{ double y_120000 = 0.45;
for (; (y_120000 < 2.5); (void)(y_120000 = (y_120000 + 0.2))) {
(void)({ const Value t293448 = p_119985; ({ const Value t293449[] = {listed({listed({Value(H7_119991), Value(y_120000)}), listed({Value((H7_119991 + 3.4)), Value(y_120000)})}), TX(17526), Value(0.012)}; invoke(t293448, NM(117), SITE(198843), t293449, uint32_t(3)); }); });
} }
(void)({ const Value t293450 = p_119985; ({ const Value t293451[] = {Value((H7_119991 - 0.15)), Value(2.55), Value(3.7), Value(0.16), TX(17527)}; invoke(t293450, NM(61), SITE(198844), t293451, uint32_t(5)); }); });
(void)({ const Value t293452 = p_119985; ({ const Value t293453[] = {Value((H7_119991 + 2.35)), Value(0.24), Value(0.8), Value(1.95), TX(4481)}; invoke(t293452, NM(61), SITE(198845), t293453, uint32_t(5)); }); });
(void)({ const Value t293454 = p_119985; ({ const Value t293455[] = {Value((H7_119991 + 0.35)), Value(1.5), Value(1.4), Value(0.72), TX(17516)}; invoke(t293454, NM(61), SITE(198846), t293455, uint32_t(5)); }); });
for (Walk t293456(listed({Value((H7_119991 + 0.2)), Value((H7_119991 + 2.9))})); t293456.next();) { Value a2_120001 = t293456.now();
(void)({ const Value t293457 = p_119985; ({ const Value t293458[] = {a2_120001, Value(0.0), Value(0.3), Value(0.24), TX(461)}; invoke(t293457, NM(61), SITE(198847), t293458, uint32_t(5)); }); });
}
(void)({ const Value t293459 = p_119985; ({ const Value t293460[] = {TX(4159), Value((H7_119991 + 2.75)), Value(2.26), Value(0.16), TX(5789)}; invoke(t293459, NM(174), SITE(198848), t293460, uint32_t(5)); }); });
(void)({ const Value t293461[] = {p_119985, b_119986, Value(0.16), TX(17528), TX(17529), R6_119988, Value(14.0)}; call(G.wet6_6455, undefined, t293461, uint32_t(7)); });
for (Walk t293462(l_119989); t293462.next();) { Value a2_120002 = t293462.now();
{
(void)({ const Value t293463 = p_119985; ({ const Value t293464[] = {listed({listed({Value((({ Value t293465 = get(a2_120002, NM(302), SITE(198849)); (num(t293465) - (num(lengthOf(get(a2_120002, NM(1510), SITE(198850)), SITE(198851))) / 2.0)); }) - 0.5)), Value(0.1)}), listed({Value((({ Value t293466 = get(a2_120002, NM(302), SITE(198852)); (num(t293466) - (num(lengthOf(get(a2_120002, NM(1510), SITE(198853)), SITE(198854))) / 2.0)); }) - 0.66)), Value((-0.62))})}), TX(17530), Value(0.05)}; invoke(t293463, NM(117), SITE(198855), t293464, uint32_t(3)); }); });
}
}
(void)({ const Value t293467 = p_119985; ({ const Value t293468[] = {element(b_119986, 0.0), Value((-1.05)), Value(({ Value t293469 = element(b_119986, 1.0); (num(t293469) - num(element(b_119986, 0.0))); })), Value(0.14), TX(17531), Value(1.0)}; invoke(t293467, NM(61), SITE(198856), t293468, uint32_t(6)); }); });
(void)({ const Value t293470 = p_119985; ({ const Value t293471[] = {element(b_119986, 0.0), Value(G.DEEP6_6446), Value(({ Value t293472 = element(b_119986, 1.0); (num(t293472) - num(element(b_119986, 0.0))); })), Value(((-1.05) - G.DEEP6_6446)), ({ const Value t293473 = p_119985; ({ const Value t293474[] = {Value(0.0), Value((-1.05)), Value(0.0), Value(G.DEEP6_6446), listed({Value(0.0), TX(17532)}), listed({Value(1.0), TX(6015)})}; invoke(t293473, NM(127), SITE(198857), t293474, uint32_t(6)); }); }), Value(0.0)}; invoke(t293470, NM(61), SITE(198858), t293471, uint32_t(6)); }); });
(void)({ const Value t293475[] = {p_119985, listed({listed({add(get(element(l_119989, 0.0), NM(302), SITE(198859)), Value(0.6)), Value((-0.42)), Value(0.8)}), listed({Value((num(get(element(l_119989, 2.0), NM(302), SITE(198860))) - 0.3)), Value((-0.55)), Value(1.1)}), listed({get(element(l_119989, 4.0), NM(302), SITE(198861)), Value((-0.4)), Value(0.8)}), listed({get(element(l_119989, 1.0), NM(302), SITE(198862)), Value((-1.7)), Value(1.2)}), listed({add(get(element(l_119989, 3.0), NM(302), SITE(198863)), Value(0.5)), Value((-1.6)), Value(1.4)})})}; call(G.pools4_6456, undefined, t293475, uint32_t(2)); });
(void)({ const Value t293476 = l_119989; ({ const Value t293477[] = {Value(function(w22366, "", 2, {p_119985}, 2))}; invoke(t293476, NM(21), SITE(198864), t293477, uint32_t(1)); }); });
(void)({ const Value t293480 = ({ const Value t293478 = G.lot3_6479; ({ const Value t293479[] = {l_119989}; invoke(t293478, NM(1098), SITE(198865), t293479, uint32_t(1)); }); }); ({ const Value t293481[] = {Value(function(w22367, "", 1, {p_119985}, 2))}; invoke(t293480, NM(21), SITE(198866), t293481, uint32_t(1)); }); });
Value X_119992 = ({ const Value t293482 = G.lot3_6479; ({ const Value t293483[] = {l_119989}; invoke(t293482, NM(626), SITE(198867), t293483, uint32_t(1)); }); });
for (Walk t293484(listed({Value((-1.15)), Value(1.15)})); t293484.next();) { Value a2_120007 = t293484.now();
(void)({ const Value t293485 = p_119985; ({ const Value t293486[] = {listed({listed({add(X_119992, a2_120007), Value(0.1)}), listed({add(X_119992, a2_120007), Value(2.75)})}), TX(1843), Value(0.11)}; invoke(t293485, NM(496), SITE(198868), t293486, uint32_t(3)); }); });
}
(void)({ const Value t293487 = p_119985; ({ const Value t293488[] = {Value((num(X_119992) - 1.75)), Value(2.62), Value(3.5), Value(1.1), TX(17533), G.INK17_6438, Value(0.06), Value(0.03)}; invoke(t293487, NM(61), SITE(198869), t293488, uint32_t(8)); }); });
(void)({ const Value t293489 = p_119985; ({ const Value t293490[] = {Value((num(X_119992) - 1.66)), Value(2.71), Value(3.32), Value(0.92), TX(17534), Value(0.0), Value(0.04)}; invoke(t293489, NM(61), SITE(198870), t293490, uint32_t(7)); }); });
return undefined;
}
// function 187395
Value w22475(const Call& c) { Globals& G = *now_; (void)c;   const double l_120488 = num(c.fn->held_()[0]);  Value p3_120502 = c[0]; 
(void)({ const Value t294983 = p3_120502; ({ const Value t294984[] = {Value(0.0), Value((-0.019)), Value((l_120488 - 0.06)), Value(0.038), TX(4448), Value(1.0), Value(0.006), Value(0.005)}; invoke(t294983, NM(61), SITE(200179), t294984, uint32_t(8)); }); });
(void)({ const Value t294985 = p3_120502; ({ const Value t294986[] = {listed({listed({Value((l_120488 - 0.06)), Value((-0.019))}), listed({Value(l_120488), Value(0.0)}), listed({Value((l_120488 - 0.06)), Value(0.019)})}), TX(17680), G.INK18_6494, Value(0.005)}; invoke(t294985, NM(124), SITE(200180), t294986, uint32_t(4)); }); });
(void)({ const Value t294987 = p3_120502; ({ const Value t294988[] = {listed({listed({Value((l_120488 - 0.018)), Value((-0.006))}), listed({Value(l_120488), Value(0.0)}), listed({Value((l_120488 - 0.018)), Value(0.006)})}), TX(17678), Value(0.0)}; invoke(t294987, NM(124), SITE(200181), t294988, uint32_t(3)); }); });
(void)({ const Value t294989 = p3_120502; ({ const Value t294990[] = {Value(0.0), Value((-0.019)), Value(0.03), Value(0.038), TX(4588), G.INK18_6494, Value(0.0), Value(0.005)}; invoke(t294989, NM(61), SITE(200182), t294990, uint32_t(8)); }); });
return undefined;
}
// function 188438
Value w22631(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[2];  const Value b_121101 = c.fn->held_()[0]; const Value lit8_121102 = c.fn->held_()[1];  Value p2_121103 = c[0]; 
if (!truthy(b_121101)) {
(void)({ const Value t296445 = p2_121103; ({ const Value t296446[] = {Value(0.0), Value(0.06), Value(0.5), Value(0.007)}; invoke(t296445, NM(239), SITE(201182), t296446, uint32_t(4)); }); });
}
(void)({ const Value t296447[] = {p2_121103, Value(0.215), made(SHAPE(346), {Value(toStr(get(get(self, NM(473), SITE(201183)), NM(3463), SITE(201184))))})}; call(G.trophy_6416, undefined, t296447, uint32_t(3)); });
if (less(lit8_121102, Value(0.02), 1)) {
(void)({ const Value t296448 = p2_121103; ({ const Value t296449[] = {Value((-0.02)), Value(0.14), Value(0.035), listed({Value(255.0), Value(250.0), Value(226.0)}), Value((0.5 * num(lit8_121102)))}; invoke(t296448, NM(470), SITE(201185), t296449, uint32_t(5)); }); });
}
return undefined;
}
// clock 188788
Value w22674(const Call& c) { (void)c;     Value q2_121329 = c[0]; 
return made(SHAPE(3090), {Value(5.8), Value((-0.24)), Value(8.2), listed({TX(3638), Value(2.4), Value(17.0)}), listed({Value(214.0), Value(206.0), Value(200.0)}), listed({listed({Value(2.6), Value(1.7), Value(2.6), Value(1.3), listed({Value(255.0), Value(226.0), Value(176.0)}), Value(0.35)})}), listed({listed({Value(0.8), TX(14546), Value((-16.0)), Value(0.5)}), listed({Value(1.9), TX(4714), Value((-2.0)), Value(0.5)}), listed({Value(2.0), TX(1589), Value((-14.0)), Value(0.5)}), listed({Value(3.6), TX(4247), Value((-4.0)), Value(0.5)}), listed({Value(4.35), TX(4247), Value((-3.0)), Value(0.5)}), listed({Value(6.4), TX(1143), Value((-2.0)), Value(0.7)})}), Value(function(w22675, "back", 1, {}, 2)), Value(function(w22676, "live", 2, {}, 2))});
}
// function 188992
Value w22714(const Call& c) { Globals& G = *now_; (void)c;   const Value t_121407 = c.fn->held_()[0]; const double r4_121411 = num(c.fn->held_()[1]); const double l_121410 = num(c.fn->held_()[2]);  Value p2_121414 = c[0]; 
return ({ const Value t297171[] = {p2_121414, t_121407, TX(4880), listed({listed({Value(2.7), Value(r4_121411)}), listed({Value(4.9), Value(l_121410)}), listed({Value(9.0), Value(l_121410)})}), Value(object())}; call(G.walk4_6578, undefined, t297171, uint32_t(5)); });
}
// function 189267
Value w22758(const Call& c) { Globals& G = *now_; (void)c;   const Value t_121522 = c.fn->held_()[0];  Value p3_121529 = c[0]; 
return ({ const Value t297474[] = {p3_121529, made(SHAPE(3114), {t_121522, TX(1324), Value(1.0), Value(1.0), Value(1.0), Value(0.0)})}; call(G.dog_2479, undefined, t297474, uint32_t(2)); });
}
// at19 191332
Value f23077(Value i_122435, Value back6_122431) { Globals& G = *now_; 
return ({ const Value t300078[] = {Value(1.6), Value(5.7), Value((less(lengthOf(back6_122431, SITE(202788)), Value(1.0), 1) ? (num(i_122435) / (num(lengthOf(back6_122431, SITE(202787))) - 1.0)) : 0.5))}; call(G.mix38_6624, undefined, t300078, uint32_t(3)); });
}
// function 191349
Value w23080(const Call& c) { Globals& G = *now_; (void)c;     Value p2_122442 = c[0]; 
(void)({ const Value t300090 = p2_122442; ({ const Value t300091[] = {Value((-0.26)), Value(0.0), Value(0.52), Value(0.22), TX(4378), G.INK22_6622, Value(0.04)}; invoke(t300090, NM(61), SITE(202793), t300091, uint32_t(7)); }); });
(void)({ const Value t300092 = p2_122442; ({ const Value t300093[] = {Value(0.0), Value(0.22), Value(0.26), Value(0.035), TX(18413)}; invoke(t300092, NM(472), SITE(202794), t300093, uint32_t(5)); }); });
return undefined;
}
// function 191827
Value w23173(const Call& c) { Globals& G = *now_; (void)c;     Value p2_122749 = c[0]; 
(void)({ const Value t300789 = p2_122749; ({ const Value t300790[] = {Value(0.0), Value(0.0), Value(0.3), Value(0.1), TX(18530), G.INK22_6622, Value(0.0), Value(0.003)}; invoke(t300789, NM(61), SITE(203117), t300790, uint32_t(8)); }); });
(void)({ const Value t300791 = p2_122749; ({ const Value t300792[] = {Value(0.1), Value(0.05), Value(0.05), Value(0.02), TX(18534), Value(0.0)}; invoke(t300791, NM(472), SITE(203118), t300792, uint32_t(6)); }); });
return undefined;
}
// function 192155
Value w23244(const Call& c) { Globals& G = *now_; (void)c;   const Value u_122967 = c.fn->held_()[0];  Value p2_122968 = c[0]; 
(void)({ const Value t301293 = p2_122968; ({ const Value t301294[] = {Value(((-0.085) + (0.05 * num(u_122967)))), Value((-0.028)), Value(0.15), Value(0.056), TX(18518), G.INK22_6622, Value(0.002), Value(0.0018)}; invoke(t301293, NM(61), SITE(203356), t301294, uint32_t(8)); }); });
(void)({ const Value t301295 = p2_122968; ({ const Value t301296[] = {listed({listed({Value(((-0.045) + (0.05 * num(u_122967)))), Value((-0.02))}), listed({Value((0.0 + (0.05 * num(u_122967)))), Value(0.034)}), listed({Value((0.045 + (0.05 * num(u_122967)))), Value(0.026)}), listed({Value((0.055 + (0.05 * num(u_122967)))), Value((-0.018))})}), TX(18612), G.INK22_6622, Value(0.0014)}; invoke(t301295, NM(124), SITE(203357), t301296, uint32_t(4)); }); });
(void)({ const Value t301297 = p2_122968; ({ const Value t301298[] = {listed({listed({Value(((-0.03) + (0.05 * num(u_122967)))), Value((-0.01))}), listed({Value((0.04 + (0.05 * num(u_122967)))), Value(0.02)})}), TX(18613), Value(0.004)}; invoke(t301297, NM(117), SITE(203358), t301298, uint32_t(3)); }); });
(void)({ const Value t301299 = p2_122968; ({ const Value t301300[] = {Value((0.008 + (0.05 * num(u_122967)))), Value(0.006), Value(function(w23245, "", 1, {}, 2)), Value(0.12)}; invoke(t301299, NM(638), SITE(203359), t301300, uint32_t(4)); }); });
(void)({ const Value t301301 = p2_122968; ({ const Value t301302[] = {Value((-0.09)), Value((-0.032)), Value(0.075), Value(0.064), TX(18226), G.INK22_6622, Value(0.003), Value(0.002)}; invoke(t301301, NM(61), SITE(203360), t301302, uint32_t(8)); }); });
(void)({ const Value t301303 = p2_122968; ({ const Value t301304[] = {Value((-0.082)), Value((-0.024)), Value(0.06), Value(0.048), TX(18144), G.INK22_6622, Value(0.002), Value(0.001)}; invoke(t301303, NM(61), SITE(203361), t301304, uint32_t(8)); }); });
(void)({ const Value t301305 = p2_122968; ({ const Value t301306[] = {listed({listed({Value((-0.062)), Value((-0.012))}), listed({Value((-0.052)), Value(0.016)}), listed({Value((-0.042)), Value((-0.012))})}), TX(18226), Value(0.0)}; invoke(t301305, NM(124), SITE(203362), t301306, uint32_t(3)); }); });
return undefined;
}
// way 192792
Value w23358(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_123279 = c[0]; 
Value V5_123280 = get(self, NM(296), SITE(204234)); Value h4_123281 = get(self, NM(140), SITE(204235)); Value t_123282 = get(v_123279, NM(2239), SITE(204236)); Value me_123283 = (truthy(({ const Value t302260 = get(v_123279, NM(1146), SITE(204239)); !truthy(t302260) ? t302260 : t_123282; })) ? ({ const Value t302258 = self; ({ const Value t302259[] = {get(v_123279, NM(1146), SITE(204237))}; invoke(t302258, NM(1077), SITE(204238), t302259, uint32_t(1)); }); }) : null); Value time_123284 = (truthy(me_123283) ? ({ const Value t302261[] = {me_123283, get(({ const Value t302262 = self; ({ const Value t302263[] = {get(get(v_123279, NM(1831), SITE(204240)), NM(80), SITE(204241))}; invoke(t302262, NM(1831), SITE(204242), t302263, uint32_t(1)); }); }), NM(1565), SITE(204243))}; call(G.timeFor_6693, undefined, t302261, uint32_t(2)); }) : Value(0.0)); Value c2_123285 = get(element(get(v_123279, NM(2186), SITE(204244)), 0.0), NM(2183), SITE(204245)); Value enter2_123286 = element(c2_123285, 0.0); Value best2_123287 = get(v_123279, NM(2086), SITE(204246)); Value can5_123288 = ({ const Value t302264 = c2_123285; ({ const Value t302265[] = {Value(1.0)}; invoke(t302264, NM(74), SITE(204247), t302265, uint32_t(1)); }); });
Value body3_123289 = listed({({ const Value t302266 = self; ({ const Value t302267[] = {v_123279, TX(3298)}; invoke(t302266, NM(1962), SITE(204248), t302267, uint32_t(2)); }); }), glue({TX(18693), ({ const Value t302268[] = {get(v_123279, NM(39), SITE(204249))}; call(h4_123281, undefined, t302268, uint32_t(1)); }), TX(2804)}), glue({TX(18688), ({ const Value t302269 = self; ({ const Value t302270[] = {v_123279, time_123284}; invoke(t302269, NM(16), SITE(204250), t302270, uint32_t(2)); }); }), (truthy(t_123282) ? ({ const Value t302271 = self; ({ const Value t302272[] = {get(t_123282, NM(2248), SITE(204251)), get(v_123279, NM(2250), SITE(204252))}; invoke(t302271, NM(2273), SITE(204253), t302272, uint32_t(2)); }); }) : TX(2)), (truthy(t_123282) ? glue({TX(18694), (truthy(get(v_123279, NM(2250), SITE(204254))) ? TX(18695) : TX(18696)), TX(18697), ({ const Value t302273[] = {get(t_123282, NM(87), SITE(204255))}; call(G.___6696, undefined, t302273, uint32_t(1)); }), TX(18698), ({ const Value t302274[] = {Value(G.TOW2_5746)}; call(G.___6696, undefined, t302274, uint32_t(1)); }), TX(18699), (({ Value t302277 = get(get(V5_123280, NM(103), SITE(204256)), NM(2121), SITE(204257)); less(t302277, ({ Value t302276 = get(t_123282, NM(3), SITE(204258)); add(t302276, Value(G.KEEP9_5747)); }), 0); }) ? glue({TX(18700), ({ const Value t302275[] = {Value(G.KEEP9_5747)}; call(G.___6696, undefined, t302275, uint32_t(1)); }), TX(18701)}) : TX(2)), (truthy(get(v_123279, NM(227), SITE(204259))) ? TX(18702) : TX(2)), TX(2804)}) : TX(2)), TX(2849)}), (truthy(best2_123287) ? glue({TX(18703), ({ const Value t302278[] = {element(best2_123287, 0.0)}; call(G.clock6_6698, undefined, t302278, uint32_t(1)); }), TX(18704), ({ const Value t302279[] = {({ const Value t302280[] = {element(best2_123287, 1.0)}; call(G.ours2_5776, undefined, t302280, uint32_t(1)); })}; call(h4_123281, undefined, t302279, uint32_t(1)); }), TX(16766)}) : TX(2)), (truthy(get(v_123279, NM(1313), SITE(204263))) ? glue({TX(18705), ({ const Value t302283 = ({ const Value t302281 = get(v_123279, NM(1313), SITE(204260)); ({ const Value t302282[] = {Value(function(w23359, "", 1, {h4_123281}, 2))}; invoke(t302281, NM(16), SITE(204261), t302282, uint32_t(1)); }); }); ({ const Value t302284[] = {TX(16079)}; invoke(t302283, NM(17), SITE(204262), t302284, uint32_t(1)); }); }), TX(16766)}) : TX(2)), ({ const Value t302285 = self; ({ const Value t302286[] = {get(v_123279, NM(2217), SITE(204264))}; invoke(t302285, NM(2251), SITE(204265), t302286, uint32_t(1)); }); }), (truthy(get(v_123279, NM(1146), SITE(204277))) ? glue({TX(18706), get(get(v_123279, NM(1146), SITE(204266)), NM(80), SITE(204267)), TX(18707), ({ const Value t302287[] = {({ const Value t302288[] = {get(get(v_123279, NM(1146), SITE(204268)), NM(532), SITE(204269))}; call(G.ours2_5776, undefined, t302288, uint32_t(1)); })}; call(h4_123281, undefined, t302287, uint32_t(1)); }), TX(18708), get(v_123279, NM(532), SITE(204270)), TX(18709), get(v_123279, NM(1232), SITE(204271)), TX(18710), (truthy(get(enter2_123286, NM(442), SITE(204273))) ? ({ const Value t302289[] = {get(enter2_123286, NM(442), SITE(204272))}; call(h4_123281, undefined, t302289, uint32_t(1)); }) : TX(18711)), TX(66), ({ const Value t302290 = V5_123280; ({ const Value t302291[] = {({ const Value t302292[] = {get(V5_123280, NM(103), SITE(204274)), get(v_123279, NM(1146), SITE(204275))}; call(G.asLeft_6019, undefined, t302292, uint32_t(2)); })}; invoke(t302290, NM(4490), SITE(204276), t302291, uint32_t(1)); }); }), TX(5149)}) : TX(2)), glue({TX(18688), ({ const Value t302295 = ({ const Value t302293 = can5_123288; ({ const Value t302294[] = {Value(function(w23360, "", 1, {V5_123280}, 2))}; invoke(t302293, NM(16), SITE(204278), t302294, uint32_t(1)); }); }); ({ const Value t302296[] = {TX(2)}; invoke(t302295, NM(17), SITE(204279), t302296, uint32_t(1)); }); }), TX(2849)})});
return made(SHAPE(3232), {get(v_123279, NM(107), SITE(204280)), get(v_123279, NM(1643), SITE(204281)), get(v_123279, NM(158), SITE(204282)), ({ const Value t302297 = body3_123289; ({ const Value t302298[] = {TX(2)}; invoke(t302297, NM(17), SITE(204283), t302298, uint32_t(1)); }); }), ({ const Value t302299 = V5_123280; ({ const Value t302300[] = {enter2_123286, (truthy(get(enter2_123286, NM(442), SITE(204284))) ? TX(2) : TX(18712))}; invoke(t302299, NM(2191), SITE(204285), t302300, uint32_t(2)); }); })});
}
// back 193170
Value w23428(const Call& c) { Globals& G = *now_; (void)c;   const double X_123577 = num(c.fn->held_()[0]); const double W9_123576 = num(c.fn->held_()[1]);  Value p_123578 = c[0]; 
(void)({ const Value t302910[] = {p_123578, Value((X_123577 + 0.1))}; call(G.line8_6747, undefined, t302910, uint32_t(2)); });
(void)({ const Value t302911[] = {p_123578, Value((X_123577 - 0.25)), Value((W9_123576 - 0.2)), Value(2.75), TX(18852)}; call(G.gantry_6749, undefined, t302911, uint32_t(5)); });
return undefined;
}
// function 193235
Value w23442(const Call& c) { Globals& G = *now_; (void)c;     Value p2_123617 = c[0]; 
(void)({ const Value t302988[] = {p2_123617, Value(0.0), Value(1.15), Value(0.74)}; call(G.table10_6719, undefined, t302988, uint32_t(4)); });
{ double i_123618 = 0.0;
for (; (i_123618 < 3.0); (i_123618 = (i_123618 + 1.0))) {
(void)({ const Value t302990 = p2_123617; ({ const Value t302991[] = {Value((0.14 + (i_123618 * 0.1))), Value(0.74), Value(0.2), Value((0.02 + (0.012 * i_123618))), TX(18853), G.INK23_6705, Value(0.004)}; invoke(t302990, NM(61), SITE(204656), t302991, uint32_t(7)); }); });
} }
return undefined;
}
// count 193494
Value w23487(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ Value t303288 = get(self, NM(488), SITE(204789)); ({ const bool t303287 = !truthy(get(self, NM(1141), SITE(204788))); set(t303288, NM(2613), Value(t303287), SITE(204790)); t303287; }); });
return undefined;
}
// function 194285
Value w23710(const Call& c) { (void)c;     Value g_124189 = c[0]; 
return get(g_124189, NM(2183), SITE(206652));
}
// function 195327
Value w23811(const Call& c) { (void)c;   const Value el2_124342 = c.fn->held_()[0]; Box* id_124347 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* gone2_124349 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* r4_124348 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value down5_124343 = c.fn->held_()[4];  Value e_124352 = c[0]; 
(void)({ const Value t305802 = e_124352; invoke(t305802, NM(2574), SITE(207342), nullptr, uint32_t(0)); });
if (truthy(get(el2_124342, NM(2613), SITE(207343)))) {
return undefined;
}
(void)(id_124347->v = get(e_124352, NM(2575), SITE(207344)));
(void)(gone2_124349->v = Value(false));
(void)(r4_124348->v = ({ const Value t305803 = el2_124342; invoke(t305803, NM(11), SITE(207345), nullptr, uint32_t(0)); }));
(void)({ const Value t305804 = get(el2_124342, NM(18), SITE(207346)); ({ const Value t305805[] = {TX(3233)}; invoke(t305804, NM(307), SITE(207347), t305805, uint32_t(1)); }); });
{ try {
(void)({ const Value t305807 = el2_124342; ({ const Value t305808[] = {id_124347->v}; invoke(t305807, NM(2576), SITE(207348), t305808, uint32_t(1)); }); });
}
 catch (Thrown& t305806) { (void)t305806; 
} }
(void)call(down5_124343, undefined, nullptr, uint32_t(0));
return undefined;
}
// function 195389
Value w23819(const Call& c) { Globals& G = *now_; (void)c;     Value e_124366 = c[0]; 
if (G.passing_6881) {
return undefined;
}
(void)(G.given2_6888 = null);
(void)({ const Value t305841 = G.eaten_6884; ({ const Value t305842[] = {get(e_124366, NM(2575), SITE(207387))}; invoke(t305841, NM(115), SITE(207388), t305842, uint32_t(1)); }); });
if (truthy(({ const Value t305846 = call(G.ended_6858, undefined, nullptr, uint32_t(0)); truthy(t305846) ? t305846 : Value((({ Value t305843 = get(e_124366, NM(3895), SITE(207389)); !equal(t305843, G.body2_6784); }) && !truthy(({ const Value t305844 = get(e_124366, NM(3895), SITE(207390)); ({ const Value t305845[] = {TX(5193)}; invoke(t305844, NM(2615), SITE(207391), t305845, uint32_t(1)); }); })))); }))) {
return undefined;
}
Value b_124367 = ({ const Value t305847 = get(e_124366, NM(3895), SITE(207392)); ({ const Value t305848[] = {TX(19251)}; invoke(t305847, NM(2615), SITE(207393), t305848, uint32_t(1)); }); });
if (truthy((truthy(b_124367) ? ({ const Value t305854 = get(b_124367, NM(2613), SITE(207394)); truthy(t305854) ? t305854 : ({ const Value t305853 = ({ const bool t305851 = equal(get(b_124367, NM(80), SITE(207395)), TX(490)); !t305851 ? Value(t305851) : ({ const Value t305849 = get(b_124367, NM(18), SITE(207396)); ({ const Value t305850[] = {TX(5130)}; invoke(t305849, NM(2097), SITE(207397), t305850, uint32_t(1)); }); }); }); !truthy(t305853) ? t305853 : Value((std::fabs(num(({ const Value t305852 = get(get(G.host4_6791, NM(219), SITE(207398)), NM(1992), SITE(207399)); truthy(t305852) ? t305852 : Value(0.0); }))) < 4.0)); }); }) : ({ const Value t305855 = get(e_124366, NM(3895), SITE(207400)); ({ const Value t305856[] = {TX(19252)}; invoke(t305855, NM(2615), SITE(207401), t305856, uint32_t(1)); }); })))) {
return undefined;
}
Value to2_124368 = f6851(e_124366);
if (!truthy(to2_124368)) {
return undefined;
}
(void)({ const Value t305857 = e_124366; invoke(t305857, NM(2574), SITE(207402), nullptr, uint32_t(0)); });
(void)({ const Value t305858 = e_124366; invoke(t305858, NM(3917), SITE(207403), nullptr, uint32_t(0)); });
if (!truthy(b_124367)) {
{
(void)({ const Value t305859 = G.eaten_6884; ({ const Value t305860[] = {get(e_124366, NM(2575), SITE(207404))}; invoke(t305859, NM(307), SITE(207405), t305860, uint32_t(1)); }); });
return ({ const Value t305861[] = {to2_124368, e_124366}; call(G.handTo_6882, undefined, t305861, uint32_t(2)); });
}
}
(void)call(G.stays_6892, undefined, nullptr, uint32_t(0));
(void)(G.maybe_6885 = made(SHAPE(3286), {b_124367, to2_124368, e_124366, ({ const Value t305862[] = {e_124366}; call(G.fingerTime_51, undefined, t305862, uint32_t(1)); }), ({ const Value t305863[] = {Value(function(w23820, "", 0, {}, 2)), Value(G.HELD3_6883)}; call(global(NM(223), SITE(207406)), undefined, t305863, uint32_t(2)); })}));
(void)({ const Value t305864 = get(b_124367, NM(18), SITE(207407)); ({ const Value t305865[] = {TX(3233)}; invoke(t305864, NM(307), SITE(207408), t305865, uint32_t(1)); }); });
return undefined;
}
// function 195455
Value w23823(const Call& c) { Globals& G = *now_; (void)c;     Value e_124375 = c[0]; 
if (truthy(({ const Value t305911 = G.owed_6887; !truthy(t305911) ? t305911 : ({ const Value t305909 = G.owed_6887; ({ const Value t305910[] = {get(e_124375, NM(3895), SITE(207464))}; invoke(t305909, NM(2097), SITE(207465), t305910, uint32_t(1)); }); }); }))) {
(void)(G.owed_6887 = null);
} else {
if (truthy(({ const Value t305917 = ({ const Value t305914 = G.given2_6888; !truthy(t305914) ? t305914 : ({ const Value t305912 = G.given2_6888; ({ const Value t305913[] = {get(e_124375, NM(3895), SITE(207466))}; invoke(t305912, NM(2097), SITE(207467), t305913, uint32_t(1)); }); }); }); !truthy(t305917) ? t305917 : Value((({ Value t305916 = ({ const Value t305915 = global(NM(218), SITE(207468)); invoke(t305915, NM(219), SITE(207469), nullptr, uint32_t(0)); }); (num(t305916) - num(G.givenAt_6889)); }) < 500.0)); }))) {
{
(void)(G.given2_6888 = null);
(void)({ const Value t305918 = e_124375; invoke(t305918, NM(2574), SITE(207470), nullptr, uint32_t(0)); });
(void)({ const Value t305919 = e_124375; invoke(t305919, NM(3917), SITE(207471), nullptr, uint32_t(0)); });
return undefined;
}
}
}
if (truthy(({ const Value t305928 = ({ const Value t305922 = get(G.eaten_6884, NM(111), SITE(207472)); !truthy(t305922) ? t305922 : ({ const Value t305920 = get(e_124375, NM(3895), SITE(207473)); ({ const Value t305921[] = {TX(19251)}; invoke(t305920, NM(2615), SITE(207474), t305921, uint32_t(1)); }); }); }); !truthy(t305928) ? t305928 : (({ Value t305927 = get(e_124375, NM(2575), SITE(207479)); equal(t305927, ({ 0.0; undefined; })); }) ? Value((({ Value t305924 = ({ const Value t305923 = global(NM(218), SITE(207475)); invoke(t305923, NM(219), SITE(207476), nullptr, uint32_t(0)); }); (num(t305924) - num(G.upAt_6890)); }) < 400.0)) : ({ const Value t305925 = G.eaten_6884; ({ const Value t305926[] = {get(e_124375, NM(2575), SITE(207477))}; invoke(t305925, NM(84), SITE(207478), t305926, uint32_t(1)); }); })); }))) {
{
(void)({ const Value t305929 = G.eaten_6884; invoke(t305929, NM(478), SITE(207480), nullptr, uint32_t(0)); });
(void)({ const Value t305930 = e_124375; invoke(t305930, NM(2574), SITE(207481), nullptr, uint32_t(0)); });
(void)({ const Value t305931 = e_124375; invoke(t305931, NM(3917), SITE(207482), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// starts 195490
Value w23828(const Call& c) { Globals& G = *now_; (void)c;      
Value t_124382 = get(G.host4_6791, NM(219), SITE(207517)); double v_124383 = std::fabs(num(({ const Value t305955 = get(t_124382, NM(1992), SITE(207518)); truthy(t305955) ? t305955 : Value(0.0); })));
return Value(((equal(get(t_124382, NM(38), SITE(207519)), Value(1.0)) && !((num(get(t_124382, NM(2788), SITE(207520))) - v_124383) > 8.0)) && ((v_124383 < 3.0) || (equal(get(G.S43_6810, NM(1230), SITE(207521)), TX(52)) && (equal(get(t_124382, NM(1913), SITE(207522)), Value(0.0)) || (equal(get(t_124382, NM(1913), SITE(207523)), Value(1.0)) && less(get(t_124382, NM(97), SITE(207524)), Value(0.0), 0)))))));
}
// function 195527
Value w23833(const Call& c) { Globals& G = *now_; (void)c;      
(void)(G.shotHeld_6877 = true);
(void)f6858(Value(true));
return undefined;
}
// wipeStep 195707
Value w23863(const Call& c) { Globals& G = *now_; (void)c;     Value t_124413 = c[0]; Value dt_124414 = c[1]; 
Value A3_124415 = (equal(get(G.S43_6810, NM(1230), SITE(207661)), TX(3063)) ? ({ Value t306115; t306115 = ({ const Value t306116 = get(G.tour_7129, NM(2475), SITE(207657)); if (t306116.none()) goto L306114; get(t306116, NM(1294), SITE(207658)); }); L306114: t306115; }) : (equal(get(G.S43_6810, NM(1230), SITE(207660)), TX(52)) ? get(G.venue_7130, NM(504), SITE(207659)) : null)); Value r4_124416 = (truthy(({ const Value t306119 = ({ const bool t306118 = !truthy(A3_124415); t306118 ? Value(t306118) : get(A3_124415, NM(695), SITE(207663)); }); truthy(t306119) ? t306119 : get(A3_124415, NM(491), SITE(207664)); })) ? Value(0.0) : ({ const Value t306117 = get(A3_124415, NM(542), SITE(207662)); truthy(t306117) ? t306117 : Value(0.0); })); Value sn_124417 = ({ const Value t306123 = ({ Value t306121; t306121 = ({ const Value t306122 = A3_124415; if (t306122.none()) goto L306120; get(t306122, NM(1111), SITE(207665)); }); L306120: t306121; }); truthy(t306123) ? t306123 : Value(0.0); });
(void)({ const Value t306124 = G.wipers_6940; ({ const Value t306125[] = {call(G.byHand_6941, undefined, nullptr, uint32_t(0))}; invoke(t306124, NM(459), SITE(207666), t306125, uint32_t(1)); }); });
(void)({ Value t306129 = G.wipers_6940; ({ const double t306128 = Jmax(0.0, Jmin(1.0, ((num(({ const Value t306127 = ({ const Value t306126 = get(t_124413, NM(2710), SITE(207667)); !t306126.none() ? t306126 : get(t_124413, NM(2544), SITE(207668)); }); !t306127.none() ? t306127 : Value(90.0); })) - 30.0) / 45.0))); set(t306129, NM(2540), Value(t306128), SITE(207669)); t306128; }); });
(void)({ const Value t306130 = G.wipers_6940; ({ const Value t306131[] = {dt_124414, made(SHAPE(3289), {Value((num(r4_124416) * (1.0 - num(sn_124417)))), Value((num(r4_124416) * num(sn_124417))), Value(less(get(t_124413, NM(449), SITE(207670)), Value(0.0), 1)), ({ const Value t306133 = get(t_124413, NM(1527), SITE(207671)); !t306133.none() ? t306133 : Value((num(({ const Value t306132 = get(t_124413, NM(1992), SITE(207672)); truthy(t306132) ? t306132 : Value(0.0); })) / 3.6)); })}), Value(function(w23864, "", 2, {}, 2))}; invoke(t306130, NM(655), SITE(207673), t306131, uint32_t(3)); }); });
(void)call(G.wipeKey_6945, undefined, nullptr, uint32_t(0));
if (truthy(({ const Value t306137 = ({ const Value t306136 = ({ const Value t306134 = get(G.wipers_6940, NM(1892), SITE(207674)); !truthy(t306134) ? t306134 : Value(less(get(G.wipers_6940, NM(729), SITE(207675)), Value(0.2), 1)); }); !truthy(t306136) ? t306136 : Value(({ Value t306135 = get(G.wipers_6940, NM(1230), SITE(207676)); equal(t306135, Value(G.OFF_357)); })); }); !truthy(t306137) ? t306137 : Value(!truthy(get(G.WIPE_6944, NM(1167), SITE(207677)))); }))) {
(void)({ const Value t306138[] = {TX(1142), TX(19267), TX(1142)}; call(G.nudge_6943, undefined, t306138, uint32_t(3)); });
}
return undefined;
}
// function 196485
Value w24022(const Call& c) { (void)c;     Value k_124611 = c[0]; 
return element(k_124611, 1.0);
}
// worth2 196726
Value w24109(const Call& c) { (void)c;     Value i_124712 = c[0]; 
return Value((!equal(get(get(i_124712, NM(105), SITE(208849)), NM(103), SITE(208850)), TX(1196)) ? num(get(i_124712, NM(114), SITE(208845))) : (less(get(i_124712, NM(114), SITE(208848)), Value((-1.02)), 0) ? 0.0 : num(({ const Value t307446 = Value(Jpow(2.0, num(get(i_124712, NM(114), SITE(208846))))); ({ const Value t307447[] = {Value(3.0)}; invoke(t307446, NM(437), SITE(208847), t307447, uint32_t(1)); }); })))));
}
// tell 197301
Value w24186(const Call& c) { (void)c;     Value g_124786 = c[0]; 
return f6885(g_124786, undefined, undefined);
}
// writes 197714
Value w24237(const Call& c) { Globals& G = *now_; (void)c;     Value e_124853 = c[0]; Value d_124854 = c[1]; 
Value s2_124855 = get(e_124853, NM(114), SITE(209506)); bool big4_124856 = equal(get(e_124853, NM(80), SITE(209507)), TX(19761)); Value low9_124857 = ({ const bool t308209 = (!big4_124856 && less(lengthOf(s2_124855, SITE(209508)), Value(1.0), 1)); !t308209 ? Value(t308209) : ({ const Value t308205 = regex(TX(19810), "i"); ({ const Value t308206[] = {({ const Value t308207 = s2_124855; ({ const Value t308208[] = {Value((-2.0))}; invoke(t308207, NM(81), SITE(209509), t308208, uint32_t(1)); }); })}; invoke(t308205, NM(72), SITE(209510), t308206, uint32_t(1)); }); }); }); Value c2_124858 = ({ const Value t308212 = ({ const Value t308210 = s2_124855; ({ const Value t308211[] = {Value((-1.0))}; invoke(t308210, NM(74), SITE(209511), t308211, uint32_t(1)); }); }); invoke(t308212, NM(1697), SITE(209512), nullptr, uint32_t(0)); }); Value l_124859 = (big4_124856 ? ({ const Value t308213 = G.LETTERS2_7182; ({ const Value t308214[] = {Value(0.0), Value(26.0)}; invoke(t308213, NM(74), SITE(209513), t308214, uint32_t(2)); }); }) : G.LETTERS2_7182); Value n3_124860 = lengthOf(l_124859, SITE(209514));
if (equal(d_124854, TX(13))) {
(void)({ const Value t308217 = ({ const Value t308215 = s2_124855; ({ const Value t308216[] = {Value(0.0), Value((-1.0))}; invoke(t308215, NM(74), SITE(209515), t308216, uint32_t(2)); }); }); set(e_124853, NM(114), t308217, SITE(209516)); t308217; });
} else {
if (equal(d_124854, TX(9))) {
{
if (({ Value t308218 = lengthOf(s2_124855, SITE(209517)); less(t308218, (big4_124856 ? Value(4.0) : (less(get(e_124853, NM(4548), SITE(209519)), Value(0.0), 1) ? get(e_124853, NM(4548), SITE(209518)) : Value(18.0))), 0); })) {
(void)({ const Value t308222 = add(s2_124855, (truthy(({ const bool t308221 = (big4_124856 || !truthy(s2_124855)); t308221 ? Value(t308221) : ({ const Value t308219 = s2_124855; ({ const Value t308220[] = {TX(67)}; invoke(t308219, NM(202), SITE(209520), t308220, uint32_t(1)); }); }); })) ? TX(11838) : TX(72))); set(e_124853, NM(114), t308222, SITE(209521)); t308222; });
}
}
} else {
(void)({ const Value t308229 = (truthy(s2_124855) ? ({ Value t308228 = ({ const Value t308223 = s2_124855; ({ const Value t308224[] = {Value(0.0), Value((-1.0))}; invoke(t308223, NM(74), SITE(209522), t308224, uint32_t(2)); }); }); add(t308228, f24238(element(l_124859, Jmod(num(add(Value(({ double t308227 = Jmax(0.0, num(({ const Value t308225 = l_124859; ({ const Value t308226[] = {c2_124858}; invoke(t308225, NM(229), SITE(209523), t308226, uint32_t(1)); }); }))); (t308227 + (equal(d_124854, TX(286)) ? 1.0 : (-1.0))); })), n3_124860)), num(n3_124860))), low9_124857)); }) : TX(11838)); set(e_124853, NM(114), t308229, SITE(209524)); t308229; });
}
}
return undefined;
}
// function 197818
Value w24293(const Call& c) { Globals& G = *now_; (void)c;      
if (!truthy(get(({ const Value t308387[] = {TX(5067)}; call(G.__6783, undefined, t308387, uint32_t(1)); }), NM(1167), SITE(209614)))) {
{
(void)f6844(true, Value(true));
(void)({ const Value t308388[] = {call(G.first3_7185, undefined, nullptr, uint32_t(0))}; call(G.point_7181, undefined, t308388, uint32_t(1)); });
}
} else {
(void)call(G.cycMic_7018, undefined, nullptr, uint32_t(0));
}
return undefined;
}
// start 197928
Value w24310(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;     
if (truthy(call(G.justUp_6857, undefined, nullptr, uint32_t(0)))) {
return undefined;
}
if (truthy(G.hello_7031)) {
return ({ const Value t308525 = G.hello_7031; invoke(t308525, NM(1064), SITE(209674), nullptr, uint32_t(0)); });
}
if (!truthy(G.sheet9_7036)) {
return (truthy(({ const Value t308528 = get(G.S43_6810, NM(2558), SITE(209676)); !truthy(t308528) ? t308528 : call(G.away2_7126, undefined, nullptr, uint32_t(0)); })) ? ({ (G.beneath2_7191 = G.focusOn_7172); f6869(TX(5093), undefined); (({ const Value t308526[] = {call(G.first3_7185, undefined, nullptr, uint32_t(0))}; call(G.point_7181, undefined, t308526, uint32_t(1)); })); }) : ({ const Value t308527 = self; invoke(t308527, NM(158), SITE(209675), nullptr, uint32_t(0)); }));
}
(void)(G.asking_7075 = (G.chosen_7076 = null));
(void)(G.openK_7041 = TX(2));
(void)f6869(G.sheet9_7036, undefined);
(void)call(G.settle4_7193, undefined, nullptr, uint32_t(0));
return undefined;
}
// send 198999
Value w24373(const Call& c) { Globals& G = *now_; (void)c;      
if (truthy(lengthOf(G.buf_7249, SITE(210036)))) {
{
(void)({ const Value t308821[] = {G.buf_7249, G.move2_7250}; call(global(NM(2819), SITE(210037)), undefined, t308821, uint32_t(2)); });
(void)(G.buf_7249 = Value(array()));
(void)(G.move2_7250 = Value(array()));
}
}
return undefined;
}
void endOf51() {}
extern const Place PLACES51[] = {{(const void*)w95, "traffic.js:27 function"},
{(const void*)w164, "carforms.js:384 function"},
{(const void*)w166, "carforms.js:384 function"},
{(const void*)w178, "bodylight.js:30 function"},
{(const void*)f364, "tells.js:9 burn"},
{(const void*)f459, "form.js:11 line3"},
{(const void*)w516, "germanydom.js:26 function"},
{(const void*)w655, "road.js:134 function"},
{(const void*)f766, "road.js:219 list5"}, {(const void*)w766, "road.js:219 list5"},
{(const void*)f823, "townfolk.js:15 folkIn"},
{(const void*)w833, "townfolk.js:46 function"},
{(const void*)w863, "shadows.js:40 function"},
{(const void*)w1036, "figure.js:211 stick"},
{(const void*)w1074, "figure.js:215 pipe"},
{(const void*)f1118, "fauna.js:196 on14"},
{(const void*)w1291, "restplace.js:25 function"},
{(const void*)w1385, "stationlocal.js:71 function"},
{(const void*)w1459, "stationlocal.js:124 function"},
{(const void*)w1492, "stationlocal.js:139 function"},
{(const void*)g1500, "stationlocal.js:144 function"}, {(const void*)w1500, "stationlocal.js:144 function"},
{(const void*)w1559, "stationwild.js:19 function"},
{(const void*)w1562, "stationwild.js:19 function"},
{(const void*)g1619, "stationwild.js:47 function"}, {(const void*)w1619, "stationwild.js:47 function"},
{(const void*)g1628, "stationwild.js:53 function"}, {(const void*)w1628, "stationwild.js:53 function"},
{(const void*)g1730, "stationrest.js:60 function"}, {(const void*)w1730, "stationrest.js:60 function"},
{(const void*)w1862, "stationmoon.js:20 function"},
{(const void*)g1872, "stationmoon.js:25 function"}, {(const void*)w1872, "stationmoon.js:25 function"},
{(const void*)f1909, "stationway.js:13 foot"},
{(const void*)f1940, "roadsky.js:53 fly"},
{(const void*)f2038, "weather.js:255 find2"},
{(const void*)w2126, "groundwork.js:25 function"},
{(const void*)f2170, "roadpaint.js:62 strong"},
{(const void*)f2231, "roadpaint.js:102 one11"},
{(const void*)f2245, "light.js:109 mean"},
{(const void*)w2385, "roadview.js:505 function"},
{(const void*)w2424, "roadview.js:571 function"},
{(const void*)f2469, "roadview.js:656 dim15"}, {(const void*)w2469, "roadview.js:656 dim15"},
{(const void*)w2511, "roadview.js:750 function"},
{(const void*)f2538, "roadview.js:803 picnic2"},
{(const void*)w2548, "roadview.js:827 function"},
{(const void*)f2724, "roadview.js:940 line10"},
{(const void*)w2846, "nevadaland.js:40 function"},
{(const void*)w2850, "nevadaland.js:45 function"},
{(const void*)w2900, "nevadaland.js:136 function"},
{(const void*)w2953, "nevadacity.js:127 function"},
{(const void*)f2962, "nevadacity.js:141 digger"},
{(const void*)f3117, "asiaview.js:135 isTea"},
{(const void*)f3219, "asiaplaces.js:127 top3"},
{(const void*)f3339, "floridaplaces.js:48 sloughs"},
{(const void*)f3397, "moonlock.js:42 stop2"},
{(const void*)f3464, "mooncity.js:63 t"}, {(const void*)w3464, "mooncity.js:63 t"},
{(const void*)f3468, "mooncity.js:68 pussy"},
{(const void*)w3480, "mooncity.js:95 function"},
{(const void*)f3547, "mooncity.js:147 P15"},
{(const void*)f3548, "mooncity.js:147 F6"},
{(const void*)f3560, "mooncity.js:177 t"},
{(const void*)f3595, "mooncity.js:212 X"},
{(const void*)w3655, "moonsky.js:80 function"},
{(const void*)w3676, "moonlockview.js:90 function"},
{(const void*)f3769, "japankit.js:126 y"},
{(const void*)f3771, "japankit.js:128 paint4"},
{(const void*)w3811, "japantokyo.js:15 function"},
{(const void*)f3817, "japantokyo.js:47 seen4"},
{(const void*)f3934, "japantokyo.js:237 overCity"}, {(const void*)w3934, "japantokyo.js:237 overCity"},
{(const void*)f3954, "japantowns.js:35 r4"},
{(const void*)f4096, "bridges.js:12 R6"}, {(const void*)w4096, "bridges.js:12 R6"},
{(const void*)w4103, "bridges.js:30 function"},
{(const void*)f4149, "earth.js:68 land"},
{(const void*)w4176, "earth.js:83 function"},
{(const void*)f4193, "earth.js:92 under7"},
{(const void*)w4256, "gorge.js:79 brush2"},
{(const void*)w4264, "stand.js:10 function"},
{(const void*)f4337, "shuto.js:7 col"},
{(const void*)f4407, "borewall.js:29 hoop"},
{(const void*)w4486, "sites.js:340 function"},
{(const void*)f4704, "form3.js:177 deep4"},
{(const void*)f4893, "meet.js:127 V5"},
{(const void*)f4904, "gate.js:26 at19"},
{(const void*)f4977, "cliffs.js:18 G23"},
{(const void*)w5035, "skin.js:22 function"},
{(const void*)w5091, "solid.js:39 function"},
{(const void*)w5148, "solid.js:73 f3"},
{(const void*)w5269, "solid.js:163 function"},
{(const void*)f5351, "fork.js:16 dim15"},
{(const void*)f5353, "fork.js:16 on14"},
{(const void*)f5367, "scene.js:229 h4"},
{(const void*)w5416, "ground.js:26 slowed"},
{(const void*)w5419, "ground.js:29 function"},
{(const void*)w5449, "manual.js:18 roll5"},
{(const void*)f5457, "rivals.js:56 weigh"},
{(const void*)w5488, "board.js:53 curve5"},
{(const void*)w5567, "builder.js:66 function"},
{(const void*)w5810, "career.js:365 ptip"},
{(const void*)w5964, "career.js:904 function"},
{(const void*)w5995, "career.js:935 function"},
{(const void*)w6071, "shoprudy.js:39 function"},
{(const void*)f6101, "shopmarta.js:15 still8"}, {(const void*)w6101, "shopmarta.js:15 still8"},
{(const void*)f6136, "shopunder.js:35 pipe3"},
{(const void*)w6158, "shopollie.js:55 function"},
{(const void*)w6195, "shopollie.js:91 function"},
{(const void*)w6212, "shopollie.js:132 function"},
{(const void*)f6238, "shopdrive.js:34 at19"},
{(const void*)w6280, "shophome.js:48 function"},
{(const void*)w6337, "shophome.js:110 function"},
{(const void*)w6476, "shopshed.js:259 at"},
{(const void*)w6555, "shopacts.js:18 function"},
{(const void*)w6562, "shopacts.js:23 function"},
{(const void*)f6590, "shopacts.js:61 hoisting"},
{(const void*)w6721, "shopbig.js:12 function"},
{(const void*)w6738, "shopbig.js:34 function"},
{(const void*)f6841, "main.js:124 rivalNow"},
{(const void*)f6929, "main.js:822 door4"},
{(const void*)w7020, "draw.js:172 stoop"},
{(const void*)w7128, "draw.js:324 function"},
{(const void*)w7181, "dials2.js:38 function"},
{(const void*)w7392, "dials.js:84 poly"},
{(const void*)w7463, "dials.js:190 function"},
{(const void*)w7561, "dials.js:407 X"},
{(const void*)w7568, "dials.js:410 back"},
{(const void*)f7612, "dials.js:453 col"},
{(const void*)w7637, "dials.js:528 draw"},
{(const void*)w7714, "clocks.js:121 on"},
{(const void*)w7904, "roadshape.js:71 soilOf"},
{(const void*)w7906, "roadshape.js:78 tracksOf"},
{(const void*)w7913, "motion.js:27 place"},
{(const void*)w8055, "threewheel.js:38 function"},
{(const void*)f8060, "threewheel.js:48 arch4"},
{(const void*)w8169, "traffic.js:210 vents"},
{(const void*)w8318, "traffic.js:469 nose"},
{(const void*)w8441, "traffic.js:664 back"},
{(const void*)w8442, "traffic.js:664 nose"},
{(const void*)w8463, "eight.js:13 function"},
{(const void*)w8472, "eight.js:34 rear"},
{(const void*)w8527, "v12.js:15 rear"},
{(const void*)w8566, "bones.js:19 st"},
{(const void*)w8645, "carart.js:1429 bezierCurveTo"},
{(const void*)w8663, "carart.js:1482 panes"},
{(const void*)w8687, "carart.js:1498 function"},
{(const void*)w8689, "carart.js:1499 lumOf"},
{(const void*)w8706, "young.js:7 curve"},
{(const void*)w8939, "icons.js:29 lid2"},
{(const void*)f9061, "cars3.js:459 q2"},
{(const void*)w9121, "groupc.js:59 dash"},
{(const void*)w9170, "hoods.js:60 draw"},
{(const void*)w9178, "hoods.js:72 draw"},
{(const void*)w9213, "ends.js:4 hex2"},
{(const void*)w9228, "room.js:25 p"},
{(const void*)w9319, "icons.js:3 crank3"},
{(const void*)w9346, "cars2.js:27 door"},
{(const void*)w9402, "sunside.js:4 sunLean"},
{(const void*)w9429, "form.js:43 arcTo"},
{(const void*)w9478, "germanyview.js:6 function"},
{(const void*)w9529, "germanchurches.js:7 clock"},
{(const void*)w9561, "germanydom.js:11 spikes"},
{(const void*)w9664, "pumproofs.js:33 bandsOf"},
{(const void*)f9694, "pumproofs.js:68 rim4"},
{(const void*)w9860, "alpsview.js:157 maypole"},
{(const void*)w10023, "germanyland.js:78 function"},
{(const void*)w10092, "germanylittles.js:30 fishvan"},
{(const void*)w10129, "germanylittles.js:96 wheelmonument"},
{(const void*)f10247, "roadside.js:92 h4"},
{(const void*)w10253, "roadside.js:101 bay"},
{(const void*)w10266, "roadside.js:121 function"},
{(const void*)w10308, "townside.js:30 function"},
{(const void*)w10398, "roadfine.js:47 function"},
{(const void*)w10471, "roadhorn.js:66 function"},
{(const void*)w10494, "roadfast.js:24 function"},
{(const void*)w10600, "roadclose.js:87 function"},
{(const void*)w10638, "roadroom.js:23 ridden"},
{(const void*)w10742, "roadround.js:36 ours"},
{(const void*)w10803, "traffic.js:68 walls"},
{(const void*)w10815, "traffic.js:99 around"},
{(const void*)w10869, "roadage.js:42 pick3"},
{(const void*)w11026, "figure.js:49 lotus"},
{(const void*)w11042, "figure.js:65 harp"},
{(const void*)w11046, "figure.js:69 cheer"},
{(const void*)w11082, "figure.js:105 tree"},
{(const void*)w11301, "roadstop.js:132 function"},
{(const void*)f11318, "roadstop.js:164 past"},
{(const void*)g11412, "stationplays.js:77 function"}, {(const void*)w11412, "stationplays.js:77 function"},
{(const void*)g11447, "stationplays.js:100 function"}, {(const void*)w11447, "stationplays.js:100 function"},
{(const void*)g11451, "stationplays.js:104 function"}, {(const void*)w11451, "stationplays.js:104 function"},
{(const void*)g11467, "stationplays.js:112 function"}, {(const void*)w11467, "stationplays.js:112 function"},
{(const void*)g11477, "stationplays.js:115 function"}, {(const void*)w11477, "stationplays.js:115 function"},
{(const void*)g11498, "stationplays.js:129 function"}, {(const void*)w11498, "stationplays.js:129 function"},
{(const void*)w11569, "stationlife.js:106 start"},
{(const void*)w11613, "stationlife.js:169 function"},
{(const void*)w11662, "stationlife.js:220 one"},
{(const void*)w11665, "stationlife.js:222 alone"},
{(const void*)f11778, "africabeasts.js:121 a2"},
{(const void*)w11787, "roadherd.js:21 begin"},
{(const void*)w11843, "shopthings.js:1 drum"},
{(const void*)w11941, "cloudpaint.js:197 function"},
{(const void*)w11944, "cloudpaint.js:201 nlc"},
{(const void*)w12002, "weather.js:75 kind"},
{(const void*)w12025, "weather.js:150 gusty"},
{(const void*)w12050, "wild.js:13 when"},
{(const void*)w12099, "wild.js:93 function"},
{(const void*)w12128, "wild.js:146 function"},
{(const void*)w12219, "shopthings.js:33 g"},
{(const void*)w12432, "roadpaint.js:13 mixc_"},
{(const void*)w12467, "light.js:157 limitMag"},
{(const void*)w12474, "light.js:194 swing"},
{(const void*)w12509, "roadview.js:95 seaShare"},
{(const void*)w12582, "alpssights.js:31 borgo"},
{(const void*)w12613, "alpssights.js:80 twincastles"},
{(const void*)w12772, "alpslittles.js:6 table4"},
{(const void*)w12785, "alpslittles.js:29 lungolago"},
{(const void*)w12952, "nevadaview.js:241 function"},
{(const void*)w12957, "nevadaview.js:255 cowboy"},
{(const void*)w13072, "nevadaland.js:105 LIT5"},
{(const void*)w13132, "nevadacanyon.js:29 function"},
{(const void*)w13223, "nevadasights.js:81 function"},
{(const void*)w13231, "nevadasights.js:92 speedboats"},
{(const void*)w13277, "nevadasights.js:146 function"},
{(const void*)w13376, "nevadalittles.js:101 schoolkids"},
{(const void*)w13417, "nevadalittles.js:146 drillrig"},
{(const void*)w13438, "nevadalittles.js:173 balestack"},
{(const void*)w13468, "nevadacity.js:22 function"},
{(const void*)w13578, "africaplants.js:35 function"},
{(const void*)w13777, "africaview.js:58 function"},
{(const void*)w13903, "africamarket.js:46 function"},
{(const void*)w13918, "asiaview.js:7 P26"},
{(const void*)w13921, "asiaview.js:9 dayOf"},
{(const void*)f13958, "asiaview.js:50 bark2"},
{(const void*)w14025, "asiaview.js:274 kilns"},
{(const void*)w14208, "asiaplaces.js:223 horsemen"},
{(const void*)w14233, "africaplaces.js:7 P02"},
{(const void*)w14278, "africaplaces.js:140 hotsprings"},
{(const void*)w14605, "floridaview.js:148 function"},
{(const void*)w14655, "floridaview.js:211 truckstop"},
{(const void*)w14662, "floridaview.js:221 lounger"},
{(const void*)w14689, "floridaview.js:248 pinkbird"},
{(const void*)w14825, "floridaplaces.js:194 function"},
{(const void*)w14832, "floridaplaces.js:204 oakcamp"},
{(const void*)w14848, "floridaplaces.js:209 function"},
{(const void*)w14901, "floridaplaces.js:268 paddleboards"},
{(const void*)w14910, "floridaplaces.js:278 function"},
{(const void*)w14956, "floridacity.js:52 function"},
{(const void*)w15010, "florida.js:89 function"},
{(const void*)w15066, "moonplace.js:44 domesNear"},
{(const void*)f15091, "moonstamp.js:54 r4"},
{(const void*)f15106, "moonstamp.js:66 W9"},
{(const void*)w15166, "moontown.js:64 easel"},
{(const void*)w15259, "mooncity.js:123 look"},
{(const void*)w15310, "moonlockview.js:18 hazard"},
{(const void*)w15315, "moonlockview.js:24 pumps"},
{(const void*)w15434, "dreamview.js:99 c4"},
{(const void*)w15511, "japankit.js:15 higan"},
{(const void*)w15678, "japanplaces.js:17 farmhouse"},
{(const void*)w15768, "japanlittles.js:4 P28"},
{(const void*)w15775, "japanlittles.js:19 hex7"},
{(const void*)w16120, "terraces.js:4 mul2"},
{(const void*)w16393, "sites.js:214 h4"},
{(const void*)f16410, "sites.js:234 hut8"},
{(const void*)w16423, "sites.js:308 puffs3"},
{(const void*)w16596, "moon.js:112 function"},
{(const void*)f16623, "moon.js:130 add11"},
{(const void*)w16707, "moon.js:166 pond"},
{(const void*)f16759, "moon.js:234 add11"},
{(const void*)w16794, "form3.js:90 half2"},
{(const void*)w16804, "form3.js:105 flank3"},
{(const void*)w16812, "form3.js:170 apartX"},
{(const void*)w16819, "houses.js:8 function"},
{(const void*)w16820, "houses.js:8 function"},
{(const void*)w16879, "storypeople.js:5 dim13"},
{(const void*)w16985, "scene.js:115 linesOf"},
{(const void*)w17022, "scene.js:186 cuts"},
{(const void*)w17047, "scene.js:204 function"},
{(const void*)w17074, "scene.js:222 function"},
{(const void*)w17223, "scene.js:378 function"},
{(const void*)w17340, "pen.js:32 gb"},
{(const void*)w17566, "moonview.js:61 function"},
{(const void*)w17674, "fall.js:14 function"},
{(const void*)w17742, "view.js:57 function"},
{(const void*)w17756, "view.js:72 function"},
{(const void*)w17789, "view.js:105 function"},
{(const void*)w17942, "scene.js:15 mix12"},
{(const void*)w17963, "scene.js:132 facepalm"},
{(const void*)w18005, "scene.js:255 billow2"},
{(const void*)w18068, "scene.js:520 laid"},
{(const void*)w18093, "scene.js:608 lid"},
{(const void*)w18100, "scene.js:616 arms"},
{(const void*)w18257, "factorylimit.js:3 freed"},
{(const void*)f18321, "garage.js:35 settle5"}, {(const void*)w18321, "garage.js:35 settle5"},
{(const void*)w18333, "garage.js:47 function"},
{(const void*)w18335, "garage.js:51 function"},
{(const void*)w18336, "garage.js:55 function"},
{(const void*)w18565, "evening.js:120 function"},
{(const void*)w18598, "crowd.js:153 walking"},
{(const void*)w18700, "surroundlife.js:32 function"},
{(const void*)w18732, "surroundlife.js:66 function"},
{(const void*)w18743, "surroundlife.js:77 function"},
{(const void*)w18817, "surroundlife.js:156 function"},
{(const void*)w18822, "surroundlife.js:161 function"},
{(const void*)w18830, "surroundlife.js:169 function"},
{(const void*)w18973, "surround.js:108 function"},
{(const void*)w18990, "surround.js:126 function"},
{(const void*)w19071, "surround.js:218 function"},
{(const void*)w19087, "surround.js:235 function"},
{(const void*)w19097, "surround.js:247 thunder"},
{(const void*)w19194, "station.js:153 function"},
{(const void*)w19396, "stage.js:63 floor"},
{(const void*)w19440, "stage.js:157 function"},
{(const void*)w19518, "venue.js:120 place"},
{(const void*)w19602, "board.js:76 FLAG"},
{(const void*)w19639, "roaddock.js:66 past"},
{(const void*)w19739, "offroad.js:12 step"},
{(const void*)w19755, "roadfeel.js:8 fresh"},
{(const void*)w19779, "tour.js:46 open"},
{(const void*)w19920, "tilt.js:22 how"},
{(const void*)f20113, "heat.js:53 swap4"},
{(const void*)w20126, "heat.js:96 result"},
{(const void*)w20129, "heat.js:98 function"},
{(const void*)w20135, "retuned.js:35 function"},
{(const void*)w20197, "story.js:123 log"},
{(const void*)w20327, "story.js:349 log"},
{(const void*)w20429, "roadwords.js:30 lines"},
{(const void*)w20494, "career.js:204 has8"},
{(const void*)w20611, "career.js:463 function"},
{(const void*)w20688, "career.js:504 title"},
{(const void*)w20748, "career.js:582 bottle"},
{(const void*)w20799, "career.js:643 fits"},
{(const void*)w20836, "career.js:710 function"},
{(const void*)w20972, "career.js:1028 function"},
{(const void*)w21066, "careerrun.js:48 land"},
{(const void*)w21067, "careerrun.js:48 function"},
{(const void*)f21081, "careerrun.js:76 add11"},
{(const void*)w21092, "careerrun.js:99 function"},
{(const void*)w21149, "shoprudy.js:68 function"},
{(const void*)w21181, "shopcar.js:26 cover"},
{(const void*)w21276, "shopollie.js:1 weeks"},
{(const void*)w21404, "shopollie.js:180 at"},
{(const void*)w21406, "shopollie.js:180 function"},
{(const void*)w21444, "shopollie.js:192 function"},
{(const void*)w21477, "shopdrive.js:1 key"},
{(const void*)w21484, "shopdrive.js:4 rng4"},
{(const void*)w21514, "shopdrive.js:65 function"},
{(const void*)w21597, "shophome.js:98 function"},
{(const void*)w21629, "shophome.js:134 function"},
{(const void*)w21661, "shophome.js:146 function"},
{(const void*)w21676, "shopshed.js:36 shadesOn"},
{(const void*)w21687, "shopshed.js:52 function"},
{(const void*)w21735, "shopshed.js:101 function"},
{(const void*)w21755, "shopshed.js:114 fell"},
{(const void*)w21761, "shopshed.js:115 play"},
{(const void*)f21799, "shoppaint.js:22 z"},
{(const void*)w21813, "shopacts.js:169 function"},
{(const void*)w21936, "shoplife.js:48 function"},
{(const void*)w21971, "shopvoice.js:34 gain"},
{(const void*)w22035, "shop.js:9 HOST"},
{(const void*)w22134, "shop.js:112 function"},
{(const void*)w22200, "shopdeal.js:38 function"},
{(const void*)w22221, "shopdeal.js:55 function"},
{(const void*)w22365, "firstplaces.js:107 base"},
{(const void*)w22475, "firstevening.js:153 function"},
{(const void*)w22631, "lastweek.js:92 function"},
{(const void*)w22674, "weekcard.js:80 clock"},
{(const void*)w22714, "weekcard.js:111 function"},
{(const void*)w22758, "weekcard.js:138 function"},
{(const void*)f23077, "storyart.js:146 at19"},
{(const void*)w23080, "storyart.js:149 function"},
{(const void*)w23173, "storyart.js:197 function"},
{(const void*)w23244, "storyart.js:222 function"},
{(const void*)w23358, "roadpages.js:40 way"},
{(const void*)w23428, "roadcards.js:68 back"},
{(const void*)w23442, "roadcards.js:79 function"},
{(const void*)w23487, "roadcards.js:112 count"},
{(const void*)w23710, "careerview.js:276 function"},
{(const void*)w23811, "main.js:234 function"},
{(const void*)w23819, "main.js:240 function"},
{(const void*)w23823, "main.js:252 function"},
{(const void*)w23828, "main.js:263 starts"},
{(const void*)w23833, "main.js:268 function"},
{(const void*)w23863, "main.js:286 wipeStep"},
{(const void*)w24022, "main.js:428 function"},
{(const void*)w24109, "main.js:491 worth2"},
{(const void*)w24186, "main.js:553 tell"},
{(const void*)w24237, "main.js:620 writes"},
{(const void*)w24293, "main.js:636 function"},
{(const void*)w24310, "main.js:644 start"},
{(const void*)w24373, "makerwork.js:3 send"},
{(const void*)endOf51, nullptr}};
extern const size_t PLACED51 = sizeof PLACES51 / sizeof(Place);
