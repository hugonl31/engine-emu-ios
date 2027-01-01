#include "game.hpp"
// function 9434
Value w37(const Call& c) { (void)c;   const Value x02_8912 = c.fn->held_()[0]; const double G23_8916 = num(c.fn->held_()[1]); const Value y02_8914 = c.fn->held_()[2];  Value l_8941 = c[0]; 
return ({ const Value t525 = l_8941; ({ const Value t526[] = {Value(function(w38, "", 1, {x02_8912, Value(G23_8916), y02_8914}, 2))}; invoke(t525, NM(16), SITE(259), t526, uint32_t(1)); }); });
}
// function 9648
Value w56(const Call& c) { (void)c;   const double a2_9068 = num(c.fn->held_()[0]); const double b_9069 = num(c.fn->held_()[1]);  Value o_9078 = c[0]; 
return Value((less(get(o_9078, NM(7), SITE(336)), Value(a2_9068), 2) || less(get(o_9078, NM(7), SITE(337)), Value(b_9069), 1)));
}
// V5 10813
double f73(Value y_9184) { 
return (((num(y_9184) / 26.0) + 1.0) / 2.0);
}
// function 12078
Value w110(const Call& c) { (void)c;     Value p_9400 = c[0]; 
return element(p_9400, 0.0);
}
// line2 16238
Value f149(Value p_9604, Value shut3_9605) { Globals& G = *now_; 
Value n3_9606 = lengthOf(p_9604, SITE(900));

Value o_9610 = glue({TX(89), ({ const Value t2014[] = {get(element(p_9604, 0.0), NM(7), SITE(901))}; call(G.n2_574, undefined, t2014, uint32_t(1)); }), TX(1), ({ const Value t2015[] = {get(element(p_9604, 0.0), NM(8), SITE(902))}; call(G.n2_574, undefined, t2015, uint32_t(1)); })});
{ double i_9623 = 0.0;
for (; ({ double t2017 = i_9623; less(Value(t2017), (truthy(shut3_9605) ? n3_9606 : Value((num(n3_9606) - 1.0))), 0); }); (i_9623 = (i_9623 + 1.0))) {
{
Value a2_9624 = f150(i_9623, shut3_9605, p_9604, n3_9606); Value b_9625 = f150((i_9623 + 1.0), shut3_9605, p_9604, n3_9606); double l_9626 = (f151(a2_9624, b_9625) / 3.0); Value g_9627 = f152(i_9623, undefined, shut3_9605, p_9604, n3_9606); Value h4_9628 = f152((i_9623 + 1.0), undefined, shut3_9605, p_9604, n3_9606);
(void)(o_9610 = ({ Value t2038 = o_9610; add(t2038, ((!truthy(g_9627) && !truthy(h4_9628)) ? glue({TX(69), ({ const Value t2018[] = {get(b_9625, NM(7), SITE(903))}; call(G.n2_574, undefined, t2018, uint32_t(1)); }), TX(1), ({ const Value t2019[] = {get(b_9625, NM(8), SITE(904))}; call(G.n2_574, undefined, t2019, uint32_t(1)); })}) : glue({TX(124), ({ const Value t2020[] = {(truthy(g_9627) ? ({ Value t2021 = get(a2_9624, NM(7), SITE(905)); add(t2021, Value((num(element(g_9627, 0.0)) * l_9626))); }) : ({ Value t2023 = get(a2_9624, NM(7), SITE(906)); add(t2023, Value((({ Value t2022 = get(b_9625, NM(7), SITE(907)); (num(t2022) - num(get(a2_9624, NM(7), SITE(908)))); }) / 3.0))); }))}; call(G.n2_574, undefined, t2020, uint32_t(1)); }), TX(1), ({ const Value t2024[] = {(truthy(g_9627) ? ({ Value t2025 = get(a2_9624, NM(8), SITE(909)); add(t2025, Value((num(element(g_9627, 1.0)) * l_9626))); }) : ({ Value t2027 = get(a2_9624, NM(8), SITE(910)); add(t2027, Value((({ Value t2026 = get(b_9625, NM(8), SITE(911)); (num(t2026) - num(get(a2_9624, NM(8), SITE(912)))); }) / 3.0))); }))}; call(G.n2_574, undefined, t2024, uint32_t(1)); }), TX(67), ({ const Value t2028[] = {Value((truthy(h4_9628) ? ({ Value t2029 = get(b_9625, NM(7), SITE(913)); (num(t2029) - (num(element(h4_9628, 0.0)) * l_9626)); }) : ({ Value t2031 = get(b_9625, NM(7), SITE(914)); (num(t2031) - (({ Value t2030 = get(b_9625, NM(7), SITE(915)); (num(t2030) - num(get(a2_9624, NM(7), SITE(916)))); }) / 3.0)); })))}; call(G.n2_574, undefined, t2028, uint32_t(1)); }), TX(1), ({ const Value t2032[] = {Value((truthy(h4_9628) ? ({ Value t2033 = get(b_9625, NM(8), SITE(917)); (num(t2033) - (num(element(h4_9628, 1.0)) * l_9626)); }) : ({ Value t2035 = get(b_9625, NM(8), SITE(918)); (num(t2035) - (({ Value t2034 = get(b_9625, NM(8), SITE(919)); (num(t2034) - num(get(a2_9624, NM(8), SITE(920)))); }) / 3.0)); })))}; call(G.n2_574, undefined, t2032, uint32_t(1)); }), TX(67), ({ const Value t2036[] = {get(b_9625, NM(7), SITE(921))}; call(G.n2_574, undefined, t2036, uint32_t(1)); }), TX(1), ({ const Value t2037[] = {get(b_9625, NM(8), SITE(922))}; call(G.n2_574, undefined, t2037, uint32_t(1)); })}))); }));
}
} }
return ({ Value t2039 = o_9610; add(t2039, (truthy(shut3_9605) ? TX(91) : TX(2))); });
}
// plate6 19419
Value f176(Value q2_9864, double W9_9822, double H7_9823, double s2_9818, double x02_9820, Value high4_9821) { 
Value c2_9865 = ({ const Value t2547 = global(NM(5), SITE(1143)); ({ const Value t2548[] = {TX(19)}; invoke(t2547, NM(41), SITE(1144), t2548, uint32_t(1)); }); });
(void)({ const double t2549 = W9_9822; set(c2_9865, NM(29), Value(t2549), SITE(1145)); t2549; });
(void)({ const double t2550 = H7_9823; set(c2_9865, NM(42), Value(t2550), SITE(1146)); t2550; });
Value x_9866 = ({ const Value t2551 = c2_9865; ({ const Value t2552[] = {TX(20), made(SHAPE(16), {Value(true)})}; invoke(t2551, NM(43), SITE(1147), t2552, uint32_t(2)); }); });
if (!truthy(q2_9864)) {
return ({ const Value t2553[] = {Value(((W9_9822 * H7_9823) * 4.0))}; construct(global(NM(241), SITE(1148)), t2553, uint32_t(1)); });
}
(void)({ const Value t2554 = x_9866; ({ const Value t2555[] = {Value(s2_9818), Value(0.0), Value(0.0), Value((-s2_9818)), Value(((-x02_9820) * s2_9818)), Value((num(high4_9821) * s2_9818))}; invoke(t2554, NM(118), SITE(1149), t2555, uint32_t(6)); }); });
(void)({ const Value t2556 = TX(200); set(x_9866, NM(27), t2556, SITE(1150)); t2556; });
(void)({ const Value t2557 = x_9866; ({ const Value t2558[] = {q2_9864}; invoke(t2557, NM(204), SITE(1151), t2558, uint32_t(1)); }); });
return get(({ const Value t2559 = x_9866; ({ const Value t2560[] = {Value(0.0), Value(0.0), Value(W9_9822), Value(H7_9823)}; invoke(t2559, NM(242), SITE(1152), t2560, uint32_t(4)); }); }), NM(235), SITE(1153));
}
// lineTo 23627
Value w265(const Call& c) { (void)c;   const Value o_10570 = c.fn->held_()[0]; const double c2_10565 = num(c.fn->held_()[1]); const double d_10566 = num(c.fn->held_()[2]);  Value x_10574 = c[0]; Value y_10575 = c[1]; 
return ({ const Value t3689 = o_10570; ({ Arr* t3690 = array(1); spread(t3690, f263(x_10574, y_10575, c2_10565, d_10566)); const Value t3690r = invoke(t3689, NM(276), SITE(1895), t3690->a, uint32_t(t3690->n)); keep(t3690); t3690r; }); });
}
// function 23930
Value w296(const Call& c) { (void)c;   const Value k_10743 = c.fn->held_()[0];  Value f3_10744 = c[0]; 
return Value(equal(get(f3_10744, NM(83), SITE(2089)), k_10743));
}
// function 37310
Value w372(const Call& c) { (void)c;     const Value t5784 = listOf(c[0]); Value x_11262 = element(t5784, 0.0); Value y_11263 = element(t5784, 1.0); Value n3_11264 = c[1]; 
return ({ Value t5790 = add(({ Value t5787 = (truthy(n3_11264) ? TX(473) : TX(89)); add(t5787, ({ const Value t5785 = x_11262; ({ const Value t5786[] = {Value(2.0)}; invoke(t5785, NM(437), SITE(3484), t5786, uint32_t(1)); }); })); }), TX(1)); add(t5790, ({ const Value t5788 = y_11263; ({ const Value t5789[] = {Value(2.0)}; invoke(t5788, NM(437), SITE(3485), t5789, uint32_t(1)); }); })); });
}
// go4 37818
Value f394(Value c2_11371, Value x_11372, Value y_11373, Value r4_11374, Box* cur_11358, Box* subs_11357, Box* M7_11356) { Globals& G = *now_; 
if (!truthy(cur_11358->v)) {
{
(void)({ const Value t5911 = subs_11357->v; ({ const Value t5912[] = {(cur_11358->v = Value(array()))}; invoke(t5911, NM(2), SITE(3578), t5912, uint32_t(1)); }); });
}
}
if (truthy(r4_11374)) {
(void)({ const double t5913 = 1.0; set(cur_11358->v, NM(15), Value(t5913), SITE(3579)); t5913; });
}
if (({ Value t5914 = lengthOf(cur_11358->v, SITE(3580)); less(t5914, Value(G.MOST3_1004), 0); })) {
(void)({ const Value t5915 = cur_11358->v; ({ const Value t5916[] = {f393(c2_11371, x_11372, y_11373, M7_11356)}; invoke(t5915, NM(2), SITE(3581), t5916, uint32_t(1)); }); });
} else {
(void)({ const double t5917 = 1.0; set(cur_11358->v, NM(474), Value(t5917), SITE(3582)); t5917; });
}
return undefined;
}
// function 39192
Value w479(const Call& c) { Globals& G = *now_; (void)c;   const Value wide4_12060 = c.fn->held_()[0]; const Value b_11996 = c.fn->held_()[1]; const Value c2_11997 = c.fn->held_()[2]; const Value PX_12001 = c.fn->held_()[3]; const Value PY_12002 = c.fn->held_()[4]; const Value H7_12018 = c.fn->held_()[5];  Value p_12061 = c[0]; Value i_12062 = c[1]; 
double e_12063 = (num(wide4_12060) * (0.7 + (0.5 * num(({ const Value t7173[] = {get(b_11996, NM(532), SITE(4397)), Value(3121.0), Value((num(element(p_12061, 4.0)) / 40.0))}; call(G.noise_269, undefined, t7173, uint32_t(3)); }))))); double q2_12064 = (num(element(p_12061, 6.0)) * (1.0 + (e_12063 * 1.6)));
(void)({ const Value t7174 = c2_11997; const Value t7175 = element(t7174, (truthy(i_12062) ? TX(257) : TX(258))); ({ const Value t7176[] = {({ const Value t7177[] = {element(p_12061, 4.0), Value(q2_12064)}; call(PX_12001, undefined, t7177, uint32_t(2)); }), ({ const Value t7178[] = {add(H7_12018, Value(0.3)), Value(q2_12064)}; call(PY_12002, undefined, t7178, uint32_t(2)); })}; call(t7175, t7174, t7176, uint32_t(2)); }); });
return undefined;
}
// function 39741
Value w489(const Call& c) { (void)c;     Value R6_12177 = c[0]; 
return Value((truthy(get(R6_12177, NM(90), SITE(4513))) ? 1.0 : 0.0));
}
// function 41726
Value w541(const Call& c) { (void)c;   const Value c2_12505 = c.fn->held_()[0]; const Value x_12501 = c.fn->held_()[1]; const Value m3_12503 = c.fn->held_()[2]; const Value y_12502 = c.fn->held_()[3];  const Value t8209 = listOf(c[0]); Value a2_12541 = element(t8209, 0.0); Value b_12542 = element(t8209, 1.0); Value i_12543 = c[1]; 
return ({ const Value t8210 = c2_12505; const Value t8211 = element(t8210, (truthy(i_12543) ? TX(257) : TX(258))); ({ const Value t8212[] = {f538(a2_12541, x_12501, m3_12503), Value(f539(b_12542, y_12502, m3_12503))}; call(t8211, t8210, t8212, uint32_t(2)); }); });
}
// H7 43460
Value f558(Value X_12708, Value world_12694) { 
return ({ const Value t8652 = world_12694; ({ const Value t8653[] = {X_12708}; invoke(t8652, NM(42), SITE(5338), t8653, uint32_t(1)); }); });
}
// fronts2 45674
Value f600(Value K2_13033) { Globals& G = *now_; 
(void)({ const Value t9326[] = {K2_13033}; call(G.squares_1167, undefined, t9326, uint32_t(1)); });
const Value t9327 = K2_13033; needObject(t9327); Value world_13034 = get(t9327, NM(515), SITE(5708)); Value items_13035 = get(t9327, NM(450), SITE(5709)); Value f3_13036 = get(t9327, NM(116), SITE(5710)); Value dz_13037 = get(t9327, NM(517), SITE(5711)); double z_13038 = 60.0; double m3_13039 = (num(f3_13036) / num(add(Value(z_13038), dz_13037))); Value sd_13040 = get(world_13034, NM(516), SITE(5712)); double G23_13041 = 60.0; double a2_13042 = std::floor(((({ Value t9329 = get(K2_13033, NM(103), SITE(5713)); (num(t9329) - (({ Value t9328 = get(K2_13033, NM(103), SITE(5714)); (num(t9328) - num(get(K2_13033, NM(613), SITE(5715)))); }) * 1.4)); }) - 40.0) / G23_13041)); double b_13043 = std::ceil((num(({ Value t9331 = get(K2_13033, NM(103), SITE(5716)); add(t9331, Value((({ Value t9330 = get(K2_13033, NM(614), SITE(5717)); (num(t9330) - num(get(K2_13033, NM(103), SITE(5718)))); }) * 1.4))); })) / G23_13041));
{ Box* g_13044 = box(Value(a2_13042));
for (bool t9332 = false;; t9332 = true) { if (t9332) { g_13044 = box(g_13044->v); (g_13044->v = Value((num(g_13044->v) + 1.0)));
 } if (!less(g_13044->v, Value(b_13043), 2)) break;
{
double A3_13045 = (num(g_13044->v) * G23_13041); Value t_13046 = ({ const Value t9333[] = {K2_13033, Value(A3_13045), Value((A3_13045 + G23_13041))}; call(G.homeAt_996, undefined, t9333, uint32_t(3)); });
if ((!truthy(t_13046) || !truthy(({ const Value t9334 = K2_13033; ({ const Value t9335[] = {Value((A3_13045 + (G23_13041 / 2.0))), Value(46.0)}; invoke(t9334, NM(530), SITE(5719), t9335, uint32_t(2)); }); })))) {
continue;
}
double mid6_13047 = Jround(((num(({ Value t9336 = get(t_13046, NM(103), SITE(5720)); add(t9336, get(t_13046, NM(101), SITE(5721))); })) / 2.0) / G23_13041)); Value look7_13048 = ({ const Value t9337[] = {world_13034, Value((A3_13045 + (G23_13041 / 2.0))), g_13044->v}; call(G.lookOf2_1351, undefined, t9337, uint32_t(3)); }); bool dense_13050 = (((equal(look7_13048, TX(572)) || equal(look7_13048, TX(581))) || equal(look7_13048, TX(53))) || equal(look7_13048, TX(511))); bool heart2_13051 = ((!equal(look7_13048, TX(572)) && !equal(look7_13048, TX(511))) && equal(g_13044->v, Value(mid6_13047)));
if (heart2_13051) {
{
if (!truthy(get(K2_13033, NM(634), SITE(5722)))) {
(void)f597(K2_13033, t_13046);
}
if ((({ Value t9340 = ({ const Value t9338 = K2_13033; ({ const Value t9339[] = {Value((A3_13045 + 46.0)), Value(z_13038)}; invoke(t9338, NM(523), SITE(5723), t9339, uint32_t(2)); }); }); less(t9340, Value((num(get(get(K2_13033, NM(488), SITE(5724)), NM(7), SITE(5725))) - 40.0)), 1); }) && equal(look7_13048, TX(53)))) {
(void)({ const Value t9341[] = {K2_13033, Value((A3_13045 + 47.0)), Value(z_13038), f601(9.0, sd_13040, g_13044)}; call(G.fountain_1369, undefined, t9341, uint32_t(4)); });
}
continue;
}
}
if ((equal(look7_13048, TX(53)) && ({ Value t9342 = g_13044->v; equal(t9342, Value((std::floor((num(add(get(t_13046, NM(103), SITE(5726)), Value(120.0))) / G23_13041)) + 1.0))); }))) {
{
(void)({ const Value t9343[] = {K2_13033, Value((A3_13045 + 8.0)), Value(z_13038), Value(m3_13039), f601(2.0, sd_13040, g_13044)}; call(G.gate_1370, undefined, t9343, uint32_t(5)); });
continue;
}
}
bool chem_13052 = (equal(look7_13048, TX(53)) && ({ Value t9345 = g_13044->v; equal(t9345, ({ const Value t9344[] = {world_13034, t_13046}; call(G.chemistAt_1367, undefined, t9344, uint32_t(2)); })); }));
double at19_13053 = (A3_13045 + (dense_13050 ? 0.0 : (4.0 * num(f601(3.0, sd_13040, g_13044))))); Box* e_13054 = box(Value(0.0));
while ((at19_13053 < ((A3_13045 + G23_13041) - 8.0))) {
{
Value r4_13056 = Value(function(w602, "r4", 1, {sd_13040, Value(reinterpret_cast<uint64_t>(g_13044), 0), Value(reinterpret_cast<uint64_t>(e_13054), 0)}, 2)); Value range3_13057 = element(G.FLOORS_1363, look7_13048); Value fl_13058 = ({ Value t9348 = element(range3_13057, 0.0); add(t9348, Value(double(i32(({ Value t9347 = f602(Value(1.0), sd_13040, g_13044, e_13054); (num(t9347) * (({ Value t9346 = element(range3_13057, 1.0); (num(t9346) - num(element(range3_13057, 0.0))); }) + 1.0)); })) | i32(0.0)))); }); double w0_13059 = ((chem_13052 && equal(e_13054->v, Value(2.0))) ? 10.6 : ({ double t9352 = ((A3_13045 + G23_13041) - at19_13053); Jmin(t9352, num(({ Value t9351 = (equal(look7_13048, TX(572)) ? Value(15.0) : (equal(look7_13048, TX(53)) ? Value(7.5) : (equal(look7_13048, TX(511)) ? element(({ Value t9349 = G.DOM__1359; element(t9349, double(i32((num(f602(Value(14.0), sd_13040, g_13044, e_13054)) * 10.0)) | i32(0.0))); }), 1.0) : Value(8.6)))); add(t9351, Value(({ double t9350 = (equal(look7_13048, TX(572)) ? 6.0 : (equal(look7_13048, TX(511)) ? 3.0 : 5.0)); (t9350 * num(f602(Value(2.0), sd_13040, g_13044, e_13054))); }))); }))); })); double w_13060 = ((dense_13050 && ((((A3_13045 + G23_13041) - at19_13053) - w0_13059) < 3.0)) ? ((A3_13045 + G23_13041) - at19_13053) : w0_13059); Value x_13061 = ({ const Value t9353 = K2_13033; ({ const Value t9354[] = {Value(at19_13053), Value(z_13038)}; invoke(t9353, NM(523), SITE(5727), t9354, uint32_t(2)); }); }); Value y_13062 = add(({ const Value t9355 = K2_13033; ({ const Value t9356[] = {({ const Value t9357 = world_13034; ({ const Value t9358[] = {Value((at19_13053 + (w_13060 / 2.0)))}; invoke(t9357, NM(42), SITE(5728), t9358, uint32_t(1)); }); }), Value(z_13038)}; invoke(t9355, NM(524), SITE(5729), t9356, uint32_t(2)); }); }), Value(2.0));
if ((w_13060 < 6.2)) {
break;
}
(e_13054->v = Value((num(e_13054->v) + 1.0)));
bool third_13063 = (chem_13052 && equal(e_13054->v, Value(3.0))); double gap3_13064 = (dense_13050 ? ((less(f602(Value(3.0), sd_13040, g_13044, e_13054), Value(0.07), 0) && !third_13063) ? 7.0 : 0.0) : (less(f602(Value(3.0), sd_13040, g_13044, e_13054), Value(0.55), 0) ? (2.0 + (6.0 * num(f602(Value(4.0), sd_13040, g_13044, e_13054)))) : 0.0)); double here3_13065 = at19_13053;
(void)(at19_13053 = (at19_13053 + (w_13060 + gap3_13064)));
if ((less(x_13061, add(get(K2_13033, NM(526), SITE(5730)), Value(10.0)), 1) || ({ Value t9359 = add(x_13061, Value((w_13060 * m3_13039))); less(t9359, Value((num(get(get(K2_13033, NM(488), SITE(5731)), NM(7), SITE(5732))) - 10.0)), 0); }))) {
continue;
}
if ((!dense_13050 && less(f602(Value(5.0), sd_13040, g_13044, e_13054), Value(0.1), 0))) {
continue;
}
Value seed2_13066 = add(Value(({ double t9360 = (num(g_13044->v) * 31.0); (t9360 + (num(e_13054->v) * 7.0)); })), sd_13040);
if (equal(look7_13048, TX(511))) {
{
Value kind3_13068 = element(({ Value t9361 = G.DOM__1359; element(t9361, double(i32((num(f602(Value(14.0), sd_13040, g_13044, e_13054)) * 10.0)) | i32(0.0))); }), 0.0);
if (truthy(({ const Value t9362 = items_13035; ({ const Value t9363[] = {Value(function(w603, "", 1, {Value(here3_13065), Value(w_13060)}, 2))}; invoke(t9362, NM(73), SITE(5733), t9363, uint32_t(1)); }); }))) {
continue;
}
if (equal(kind3_13068, TX(582))) {
{
(void)f484(K2_13033, x_13061, y_13062, Value(m3_13039), made(SHAPE(81), {Value(((w_13060 > 11.0) ? 8.6 : w_13060)), Value(3.0), seed2_13066, ({ double t9364 = (num(g_13044->v) * 5.0); add(Value(t9364), e_13054->v); })}));
continue;
}
}
if ((equal(kind3_13068, TX(583)) || equal(kind3_13068, TX(584)))) {
{
Value P15_13070 = f419(K2_13033, made(SHAPE(76), {x_13061, y_13062, Value(m3_13039), ({ const Value t9365[] = {K2_13033}; call(G.near_1101, undefined, t9365, uint32_t(1)); }), get(K2_13033, NM(190), SITE(5734)), r4_13056}), undefined);
if (equal(kind3_13068, TX(583))) {
{
(void)({ double t9366 = (13.0 + (6.0 * num(f602(Value(9.0), sd_13040, g_13044, e_13054)))); f520(P15_13070, 0.0, (w_13060 + 0.03), t9366, double(i32(num(seed2_13066)) & i32(1023.0)), Value(m3_13039), Value(true)); });
(void)f596(K2_13033, P15_13070, w_13060, num(({ double t9367 = (num(g_13044->v) * 5.0); add(Value(t9367), e_13054->v); })), r4_13056);
}
} else {
{
(void)({ double t9369 = (13.0 + (5.0 * num(f602(Value(9.0), sd_13040, g_13044, e_13054)))); Value t9370 = ({ Value t9368 = listed({listed({Value(214.0), Value(176.0), Value(116.0)}), listed({Value(196.0), Value(128.0), Value(98.0)}), listed({Value(222.0), Value(208.0), Value(178.0)}), listed({Value(156.0), Value(176.0), Value(164.0)}), listed({Value(178.0), Value(188.0), Value(196.0)}), listed({Value(186.0), Value(112.0), Value(92.0)})}); element(t9368, double(i32((num(f602(Value(10.0), sd_13040, g_13044, e_13054)) * 6.0)) | i32(0.0))); }); f518(P15_13070, 0.0, (w_13060 + 0.03), t9369, t9370, double(i32(num(seed2_13066)) & i32(4095.0)), Value(m3_13039)); });
(void)f596(K2_13033, P15_13070, w_13060, num(({ double t9371 = (num(g_13044->v) * 5.0); add(Value(t9371), e_13054->v); })), r4_13056);
}
}
continue;
}
}
(void)f585(K2_13033, x_13061, y_13062, m3_13039, made(SHAPE(82), {TX(572), Value((w_13060 + 0.03)), fl_13058, seed2_13066, ({ double t9372 = (num(g_13044->v) * 5.0); add(Value(t9372), e_13054->v); }), G.STREET_1361, ({ Value t9373 = get(G.FORM2_1362, NM(635), SITE(5735)); element(t9373, double(i32((num(f602(Value(7.0), sd_13040, g_13044, e_13054)) * 4.0)) | i32(0.0))); }), Value(less(f602(Value(8.0), sd_13040, g_13044, e_13054), Value(0.7), 0))}));
continue;
}
}
if (third_13063) {
{
(void)f529(K2_13033, f419(K2_13033, made(SHAPE(76), {add(x_13061, Value(((w_13060 / 2.0) * m3_13039))), y_13062, Value(m3_13039), ({ const Value t9374[] = {K2_13033}; call(G.near_1101, undefined, t9374, uint32_t(1)); }), get(K2_13033, NM(190), SITE(5736)), r4_13056}), undefined));
continue;
}
}
if (((((equal(look7_13048, TX(582)) || equal(look7_13048, TX(53))) || equal(look7_13048, TX(585))) || equal(look7_13048, TX(586))) && ({ Value t9375 = f602(Value(6.0), sd_13040, g_13044, e_13054); less(t9375, element(made(SHAPE(83), {Value(0.5), Value(0.42), Value(0.34), Value(0.16)}), look7_13048), 0); }))) {
{
(void)f484(K2_13033, x_13061, y_13062, Value(m3_13039), made(SHAPE(84), {Value(((dense_13050 && (w_13060 < 10.5)) ? w_13060 : Jmin((w_13060 - 0.2), (6.6 + (4.0 * num(f602(Value(1.0), sd_13040, g_13044, e_13054))))))), Value(((equal(look7_13048, TX(53)) || less(f602(Value(16.0), sd_13040, g_13044, e_13054), Value(0.4), 0)) ? 3.0 : 2.0)), seed2_13066, ({ double t9376 = (num(g_13044->v) * 5.0); add(Value(t9376), e_13054->v); }), Value(equal(look7_13048, TX(586)))}));
continue;
}
}
(void)f585(K2_13033, x_13061, y_13062, m3_13039, made(SHAPE(85), {look7_13048, Value((w_13060 + (dense_13050 ? 0.03 : (-0.2)))), fl_13058, seed2_13066, ({ double t9377 = (num(g_13044->v) * 5.0); add(Value(t9377), e_13054->v); }), ({ Value t9379 = element(G.FORM2_1362, look7_13048); element(t9379, double(i32(({ Value t9378 = f602(Value(7.0), sd_13040, g_13044, e_13054); (num(t9378) * num(lengthOf(element(G.FORM2_1362, look7_13048), SITE(5737)))); })) | i32(0.0))); }), Value(({ Value t9381 = f602(Value(8.0), sd_13040, g_13044, e_13054); less(t9381, ({ const Value t9380 = element(made(SHAPE(86), {Value(0.62), Value(0.55), Value(0.5)}), look7_13048); truthy(t9380) ? t9380 : Value(0.36); }), 0); }))}));
if (((gap3_13064 > 3.0) && less(f602(Value(9.0), sd_13040, g_13044, e_13054), Value(0.7), 0))) {
{
Value P15_13071 = f419(K2_13033, made(SHAPE(76), {x_13061, y_13062, Value(m3_13039), ({ const Value t9382[] = {K2_13033}; call(G.near_1101, undefined, t9382, uint32_t(1)); }), get(K2_13033, NM(190), SITE(5738)), r4_13056}), undefined);
(void)({ const Value t9383 = P15_13071; ({ const Value t9384[] = {Value((w_13060 + (gap3_13064 / 2.0))), Value(0.0), Value((6.0 + (4.0 * num(f602(Value(1.0), sd_13040, g_13044, e_13054))))), TX(225), e_13054->v}; invoke(t9383, NM(500), SITE(5739), t9384, uint32_t(5)); }); });
}
}
(void)({ here3_13065; undefined; });
}
}
}
} }
return undefined;
}
Value w600(const Call& c) { (void)c;  return Value(f600(c[0])); }
// function 48143
Value w753(const Call& c) { (void)c;   Box* day0_13140 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value t_13727 = c.fn->held_()[1];  Value R6_13729 = c[0]; 
return (equal(Value(kindOf(get(R6_13729, NM(575), SITE(6536)))), TX(505)) ? ({ const Value t10540 = R6_13729; ({ const Value t10541[] = {Value(Jmod(num(add(add(day0_13140->v, Value((num(t_13727) / 24.0))), Value(365.0))), 365.0))}; invoke(t10540, NM(575), SITE(6534), t10541, uint32_t(1)); }); }) : ({ const Value t10542 = get(R6_13729, NM(575), SITE(6535)); truthy(t10542) ? t10542 : Value(0.0); }));
}
// strider 49434
Value f842(Value c2_14262, Value o_14263, double phase2_14264, bool back6_14265, bool stand9_14266) { Globals& G = *now_; 
Value k_14267 = ({ const Value t11227 = get(o_14263, NM(152), SITE(7040)); truthy(t11227) ? t11227 : Value(1.0); }); Value ink2_14268 = TX(648); double s2_14269 = (stand9_14266 ? 0.0 : std::sin(phase2_14264)); double co_14270 = (stand9_14266 ? 0.0 : std::cos(phase2_14264)); double hip_14271 = (0.88 - (0.02 * std::fabs(s2_14269))); double sh4_14272 = (hip_14271 + 0.52); Value L5_14273 = Value(array()); double sway2_14277 = (0.018 * s2_14269); double fat_14278 = (1.0 + (num(({ const Value t11228 = get(o_14263, NM(787), SITE(7041)); truthy(t11228) ? t11228 : Value(0.0); })) * 0.35));


double first4_14281 = (((s2_14269 > 0.0) == !back6_14265) ? (-1.0) : 1.0);
(void)f846(first4_14281, s2_14269, co_14270, back6_14265, o_14263, sway2_14277, hip_14271, L5_14273);
(void)f846((-first4_14281), s2_14269, co_14270, back6_14265, o_14263, sway2_14277, hip_14271, L5_14273);
if (back6_14265) {
{
(void)f847((-1.0), s2_14269, o_14263, fat_14278, sh4_14272, sway2_14277, L5_14273);
(void)f847(1.0, s2_14269, o_14263, fat_14278, sh4_14272, sway2_14277, L5_14273);
}
}
if (truthy(get(o_14263, NM(151), SITE(7042)))) {
{
double w_14310 = (0.17 + (0.05 * num(get(o_14263, NM(151), SITE(7043))))); double y_14311 = (hip_14271 - (0.74 * num(get(o_14263, NM(151), SITE(7044)))));
(void)({ Value t11229 = listed({listed({Value((-0.14)), Value((hip_14271 + 0.06))}), listed({Value(0.14), Value((hip_14271 + 0.06))}), listed({Value((w_14310 + (0.03 * s2_14269))), Value(y_14311)}), listed({Value(((-w_14310) + (0.03 * s2_14269))), Value(y_14311)})}); f845(t11229, get(o_14263, NM(258), SITE(7045)), L5_14273); });
}
}
(void)({ Value t11230 = listed({listed({Value((((-0.145) * fat_14278) + sway2_14277)), Value((hip_14271 - 0.04))}), listed({Value(((0.145 * fat_14278) + sway2_14277)), Value((hip_14271 - 0.04))}), listed({Value((0.2 * fat_14278)), Value((sh4_14272 - 0.03))}), listed({Value(0.1), Value((sh4_14272 + 0.045))}), listed({Value((-0.1)), Value((sh4_14272 + 0.045))}), listed({Value(((-0.2) * fat_14278)), Value((sh4_14272 - 0.03))})}); f845(t11230, get(o_14263, NM(588), SITE(7046)), L5_14273); });
if (truthy(({ const bool t11231 = back6_14265; !t11231 ? Value(t11231) : get(o_14263, NM(790), SITE(7047)); }))) {
(void)({ Value t11232 = listed({listed({Value((-0.15)), Value((sh4_14272 - 0.02))}), listed({Value(0.15), Value((sh4_14272 - 0.02))}), listed({Value(0.17), Value((hip_14271 + 0.1))}), listed({Value((-0.17)), Value((hip_14271 + 0.1))})}); f845(t11232, get(o_14263, NM(790), SITE(7048)), L5_14273); });
}
if (truthy(({ const bool t11233 = !back6_14265; !t11233 ? Value(t11233) : get(o_14263, NM(790), SITE(7049)); }))) {
for (Walk t11234(listed({Value((-1.0)), Value(1.0)})); t11234.next();) { Value d_14312 = t11234.now();
(void)({ Value t11235 = listed({listed({Value((num(d_14312) * 0.12)), Value(sh4_14272)}), listed({Value((num(d_14312) * 0.13)), Value((sh4_14272 - 0.3))})}); f843(t11235, 0.035, get(o_14263, NM(790), SITE(7050)), L5_14273); });
}
}
Value hold4_14282 = null;
if (!back6_14265) {
{
(void)f847((-1.0), s2_14269, o_14263, fat_14278, sh4_14272, sway2_14277, L5_14273);
(void)(hold4_14282 = f847(1.0, s2_14269, o_14263, fat_14278, sh4_14272, sway2_14277, L5_14273));
}
}
double big4_14283 = (less(k_14267, Value(0.8), 0) ? 1.22 : 1.0); double hy2_14284 = (sh4_14272 + (0.22 * (less(k_14267, Value(0.8), 0) ? 1.1 : 1.0))); double R6_14285 = (0.105 * big4_14283); Value hair_14286 = ({ const Value t11236 = get(o_14263, NM(283), SITE(7051)); truthy(t11236) ? t11236 : TX(652); });
if (truthy(({ const bool t11238 = !back6_14265; !t11238 ? Value(t11238) : ({ const Value t11237 = get(o_14263, NM(282), SITE(7052)); truthy(t11237) ? t11237 : get(o_14263, NM(793), SITE(7053)); }); }))) {
(void)({ double t11239 = (hy2_14284 - (R6_14285 * (truthy(get(o_14263, NM(282), SITE(7054))) ? 0.55 : 0.2))); f844(Value(0.0), Value(t11239), (R6_14285 * 1.25), (R6_14285 * (truthy(get(o_14263, NM(282), SITE(7055))) ? 1.7 : 1.3)), hair_14286, L5_14273); });
}
(void)({ Value t11240 = listed({listed({Value(0.0), Value((sh4_14272 + 0.02))}), listed({Value(0.0), Value((hy2_14284 - 0.05))})}); f843(t11240, 0.085, get(o_14263, NM(284), SITE(7056)), L5_14273); });
(void)f844(Value(0.0), Value(hy2_14284), R6_14285, (R6_14285 * 1.2), get(o_14263, NM(284), SITE(7057)), L5_14273);
if (back6_14265) {
{
(void)f844(Value(0.0), Value((hy2_14284 + (R6_14285 * 0.12))), (R6_14285 * 1.06), (R6_14285 * 1.18), hair_14286, L5_14273);
if (truthy(get(o_14263, NM(282), SITE(7058)))) {
(void)f845(listed({listed({Value((-R6_14285)), Value(hy2_14284)}), listed({Value(R6_14285), Value(hy2_14284)}), listed({Value((R6_14285 * 0.8)), Value((hy2_14284 - (R6_14285 * 2.3)))}), listed({Value(((-R6_14285) * 0.8)), Value((hy2_14284 - (R6_14285 * 2.3)))})}), hair_14286, L5_14273);
}
if (truthy(get(o_14263, NM(793), SITE(7059)))) {
(void)f844(Value(0.0), Value((hy2_14284 - (R6_14285 * 0.4))), (R6_14285 * 1.15), (R6_14285 * 1.1), hair_14286, L5_14273);
}
}
} else {
{
(void)f845(listed({listed({Value(((-R6_14285) * 1.08)), Value(hy2_14284)}), listed({Value(((-R6_14285) * 1.05)), Value((hy2_14284 + (R6_14285 * 0.85)))}), listed({Value(((-R6_14285) * 0.5)), Value((hy2_14284 + (R6_14285 * 1.36)))}), listed({Value((R6_14285 * 0.5)), Value((hy2_14284 + (R6_14285 * 1.36)))}), listed({Value((R6_14285 * 1.05)), Value((hy2_14284 + (R6_14285 * 0.85)))}), listed({Value((R6_14285 * 1.08)), Value(hy2_14284)}), listed({Value((R6_14285 * 0.8)), Value((hy2_14284 + (R6_14285 * 0.55)))}), listed({Value(((-R6_14285) * 0.8)), Value((hy2_14284 + (R6_14285 * 0.55)))})}), hair_14286, L5_14273);
if (truthy(get(o_14263, NM(786), SITE(7060)))) {
(void)f845(listed({listed({Value(((-R6_14285) * 0.8)), Value((hy2_14284 - (R6_14285 * 0.25)))}), listed({Value((R6_14285 * 0.8)), Value((hy2_14284 - (R6_14285 * 0.25)))}), listed({Value((R6_14285 * 0.4)), Value((hy2_14284 - (R6_14285 * 1.25)))}), listed({Value(((-R6_14285) * 0.4)), Value((hy2_14284 - (R6_14285 * 1.25)))})}), hair_14286, L5_14273);
}
}
}
if (truthy(get(o_14263, NM(794), SITE(7061)))) {
(void)f844(Value(0.0), Value((hy2_14284 + (R6_14285 * 1.35))), (R6_14285 * 0.45), (R6_14285 * 0.42), hair_14286, L5_14273);
}
if (equal(get(o_14263, NM(297), SITE(7062)), Value(6.0))) {
(void)({ Value t11241 = listed({listed({Value(((-R6_14285) * 2.3)), Value((hy2_14284 + (R6_14285 * 0.5)))}), listed({Value((R6_14285 * 2.3)), Value((hy2_14284 + (R6_14285 * 0.5)))}), listed({Value(0.0), Value((hy2_14284 + (R6_14285 * 1.9)))})}); f845(t11241, get(o_14263, NM(597), SITE(7063)), L5_14273); });
} else {
if (truthy(get(o_14263, NM(297), SITE(7064)))) {
{
(void)({ Value t11242 = listed({listed({Value(((-R6_14285) * 1.12)), Value((hy2_14284 + (R6_14285 * 0.5)))}), listed({Value((R6_14285 * 1.12)), Value((hy2_14284 + (R6_14285 * 0.5)))}), listed({Value((R6_14285 * 0.85)), Value((hy2_14284 + (R6_14285 * 1.45)))}), listed({Value(((-R6_14285) * 0.85)), Value((hy2_14284 + (R6_14285 * 1.45)))})}); f845(t11242, get(o_14263, NM(597), SITE(7065)), L5_14273); });
if (equal(get(o_14263, NM(297), SITE(7066)), Value(2.0))) {
(void)({ Value t11243 = listed({listed({Value(((-R6_14285) * 1.8)), Value((hy2_14284 + (R6_14285 * 0.55)))}), listed({Value((R6_14285 * 1.8)), Value((hy2_14284 + (R6_14285 * 0.55)))})}); f843(t11243, 0.035, get(o_14263, NM(597), SITE(7067)), L5_14273); });
}
if (equal(get(o_14263, NM(297), SITE(7068)), Value(3.0))) {
(void)f844(Value(0.0), Value((hy2_14284 + (R6_14285 * 1.65))), (R6_14285 * 0.35), (R6_14285 * 0.35), TX(653), L5_14273);
}
if ((equal(get(o_14263, NM(297), SITE(7069)), Value(1.0)) && !back6_14265)) {
(void)({ Value t11244 = listed({listed({Value(((-R6_14285) * 0.8)), Value((hy2_14284 + (R6_14285 * 0.5)))}), listed({Value((R6_14285 * 0.8)), Value((hy2_14284 + (R6_14285 * 0.5)))})}); f843(t11244, 0.05, get(o_14263, NM(597), SITE(7070)), L5_14273); });
}
}
}
}
if (truthy(get(o_14263, NM(791), SITE(7071)))) {
{
double x_14313 = 0.12; double y_14314 = (hy2_14284 + 0.32);
(void)f843(listed({({ const Value t11245 = hold4_14282; truthy(t11245) ? t11245 : listed({Value(0.16), Value((sh4_14272 - 0.06))}); }), listed({Value(x_14313), Value((y_14314 + 0.2))})}), 0.02, TX(654), L5_14273);
(void)({ Value t11248 = ({ const Value t11246 = global(NM(122), SITE(7072)); ({ const Value t11247[] = {made(SHAPE(6), {Value(13.0)}), Value(function(w848, "", 2, {Value(x_14313), Value(y_14314)}, 2))}; invoke(t11246, NM(123), SITE(7073), t11247, uint32_t(2)); }); }); f845(t11248, get(o_14263, NM(792), SITE(7074)), L5_14273); });
}
}
(void)({ const Value t11249 = c2_14262; invoke(t11249, NM(35), SITE(7075), nullptr, uint32_t(0)); });
(void)({ const Value t11250 = c2_14262; ({ const Value t11251[] = {k_14267, k_14267}; invoke(t11250, NM(188), SITE(7076), t11251, uint32_t(2)); }); });
(void)({ const Value t11253 = ({ const Value t11252 = TX(225); set(c2_14262, NM(303), t11252, SITE(7077)); t11252; }); set(c2_14262, NM(325), t11253, SITE(7078)); t11253; });
for (Walk t11254(L5_14273); t11254.next();) { const Value t11255 = listOf(t11254.now()); Value t_14318 = element(t11255, 0.0); Value p_14319 = element(t11255, 1.0); Value w_14320 = element(t11255, 2.0); Value col_14321 = element(t11255, 3.0);
for (Walk t11256(listed({Value(0.0), Value(1.0)})); t11256.next();) { Value pass2_14322 = t11256.now();
{
double g_14323 = (truthy(pass2_14322) ? 0.0 : 0.026);
(void)({ const Value t11258 = ({ const Value t11257 = (truthy(pass2_14322) ? col_14321 : ink2_14268); set(c2_14262, NM(289), t11257, SITE(7079)); t11257; }); set(c2_14262, NM(27), t11258, SITE(7080)); t11258; });
(void)({ const Value t11259 = c2_14262; invoke(t11259, NM(119), SITE(7081), nullptr, uint32_t(0)); });
if (equal(t_14318, Value(1.0))) {
{
(void)({ const Value t11260 = c2_14262; ({ const Value t11261[] = {element(p_14319, 0.0), element(p_14319, 1.0), add(element(p_14319, 2.0), Value((g_14323 / 2.0))), add(element(p_14319, 3.0), Value((g_14323 / 2.0))), Value(0.0), Value(0.0), Value(G.TAU12_1545)}; invoke(t11260, NM(324), SITE(7082), t11261, uint32_t(7)); }); });
(void)({ const Value t11262 = c2_14262; invoke(t11262, NM(204), SITE(7083), nullptr, uint32_t(0)); });
}
} else {
{
(void)({ const Value t11263 = p_14319; ({ const Value t11264[] = {Value(function(w849, "", 2, {c2_14262}, 2))}; invoke(t11263, NM(21), SITE(7084), t11264, uint32_t(1)); }); });
if (equal(t_14318, Value(0.0))) {
{
(void)({ const Value t11265 = add(w_14320, Value(g_14323)); set(c2_14262, NM(290), t11265, SITE(7085)); t11265; });
(void)({ const Value t11266 = c2_14262; invoke(t11266, NM(291), SITE(7086), nullptr, uint32_t(0)); });
}
} else {
{
(void)({ const Value t11267 = c2_14262; invoke(t11267, NM(277), SITE(7087), nullptr, uint32_t(0)); });
(void)({ const Value t11268 = c2_14262; invoke(t11268, NM(204), SITE(7088), nullptr, uint32_t(0)); });
if (truthy(g_14323)) {
{
(void)({ const double t11269 = g_14323; set(c2_14262, NM(290), Value(t11269), SITE(7089)); t11269; });
(void)({ const Value t11270 = c2_14262; invoke(t11270, NM(291), SITE(7090), nullptr, uint32_t(0)); });
}
}
}
}
}
}
}
}
}
(void)({ const Value t11271 = c2_14262; invoke(t11271, NM(40), SITE(7091), nullptr, uint32_t(0)); });
return undefined;
}
// u 50064
double f852(Value x_14348, double a3_14349, double b_14350) { 
double t_14351 = Jmax(0.0, Jmin(1.0, ((num(x_14348) - a3_14349) / (b_14350 - a3_14349))));
return ((t_14351 * t_14351) * (3.0 - (2.0 * t_14351)));
}
// outline2 56609
Value f950(Value p_15308, double n3_15309) { if (missing(n3_15309)) n3_15309 = 22.0; 
Value out10_15310 = Value(array());
{ double i_15311 = 0.0;
for (; (i_15311 < n3_15309); (i_15311 = (i_15311 + 1.0))) {
{
double a2_15312 = ((i_15311 / n3_15309) * 6.283185); double c2_15313 = (std::cos(a2_15312) * num(get(p_15308, NM(4), SITE(8683)))); double s2_15314 = (std::sin(a2_15312) * num(get(p_15308, NM(85), SITE(8684))));
double lo_15315 = 0.0; double hi_15316 = 0.125;
{ double u_15317 = 1.0;
for (; (u_15317 > 0.0); (void)(u_15317 = (u_15317 - 0.125))) {
if (({ double t13368 = (c2_15313 * u_15317); double t13369 = (s2_15314 * u_15317); f948(p_15308, t13368, t13369, get(p_15308, NM(365), SITE(8685))); })) {
{
(void)(lo_15315 = u_15317);
(void)(hi_15316 = Jmin(1.0, (u_15317 + 0.125)));
break;
}
}
} }
{ double k_15318 = 0.0;
for (; (k_15318 < 3.0); (k_15318 = (k_15318 + 1.0))) {
{
double u_15319 = (({ double t13371 = lo_15315; (t13371 + hi_15316); }) / 2.0);
if (f948(p_15308, (c2_15313 * u_15319), (s2_15314 * u_15319), get(p_15308, NM(365), SITE(8686)))) {
(void)(lo_15315 = u_15319);
} else {
(void)(hi_15316 = u_15319);
}
}
} }
(void)({ const Value t13372 = out10_15310; ({ const Value t13373[] = {listed({Value((c2_15313 * lo_15315)), Value((s2_15314 * lo_15315))})}; invoke(t13372, NM(2), SITE(8687), t13373, uint32_t(1)); }); });
}
} }
return out10_15310;
}
// grinder 58153
Value w1041(const Call& c) { (void)c;   const Value bone2_15490 = c.fn->held_()[0]; const Value x_15496 = c.fn->held_()[1]; const Value y_15497 = c.fn->held_()[2]; const Value tint4_15488 = c.fn->held_()[3]; const Value disc2_15492 = c.fn->held_()[4]; const Value line10_15489 = c.fn->held_()[5]; const Value c2_15485 = c.fn->held_()[6]; const Value w_15486 = c.fn->held_()[7];   
(void)({ const Value t14302[] = {listed({listed({Value((num(x_15496) - 0.09)), add(y_15497, Value(0.005))}), listed({add(x_15496, Value(0.12)), Value((num(y_15497) - 0.012))})}), Value(0.062), ({ const Value t14303[] = {TX(856)}; call(tint4_15488, undefined, t14303, uint32_t(1)); })}; call(bone2_15490, undefined, t14302, uint32_t(3)); });
(void)({ Value t14305 = listed({listed({add(x_15496, Value(0.05)), add(y_15497, Value(0.03))}), listed({add(x_15496, Value(0.06)), add(y_15497, Value(0.1))})}); f984(t14305, 0.026, ({ const Value t14304[] = {TX(648)}; call(tint4_15488, undefined, t14304, uint32_t(1)); }), line10_15489, c2_15485, w_15486); });
(void)({ const Value t14306[] = {add(x_15496, Value(0.135)), Value((num(y_15497) - 0.022)), Value(0.034), ({ const Value t14307[] = {TX(857)}; call(tint4_15488, undefined, t14307, uint32_t(1)); })}; call(disc2_15492, undefined, t14306, uint32_t(4)); });
(void)({ Value t14309 = listed({listed({add(x_15496, Value(0.085)), Value((num(y_15497) - 0.056))}), listed({add(x_15496, Value(0.2)), Value((num(y_15497) - 0.062))})}); f984(t14309, 0.014, ({ const Value t14308[] = {TX(858)}; call(tint4_15488, undefined, t14308, uint32_t(1)); }), line10_15489, c2_15485, w_15486); });
(void)({ Value t14311 = listed({listed({Value((num(x_15496) - 0.09)), y_15497}), listed({Value((num(x_15496) - 0.2)), Value((num(y_15497) - 0.12))}), listed({Value((num(x_15496) - 0.3)), Value((num(y_15497) - 0.4))})}); f984(t14311, 0.012, ({ const Value t14310[] = {TX(859)}; call(tint4_15488, undefined, t14310, uint32_t(1)); }), line10_15489, c2_15485, w_15486); });
return undefined;
}
// mic 58175
Value w1047(const Call& c) { (void)c;   const Value x_15496 = c.fn->held_()[0]; const Value y_15497 = c.fn->held_()[1]; const Value tint4_15488 = c.fn->held_()[2]; const Value disc2_15492 = c.fn->held_()[3]; const Value line10_15489 = c.fn->held_()[4]; const Value c2_15485 = c.fn->held_()[5]; const Value w_15486 = c.fn->held_()[6];   
(void)({ Value t14328 = listed({listed({x_15496, Value((num(y_15497) - 0.06))}), listed({add(x_15496, Value(0.02)), add(y_15497, Value(0.05))})}); f984(t14328, 0.03, ({ const Value t14327[] = {TX(648)}; call(tint4_15488, undefined, t14327, uint32_t(1)); }), line10_15489, c2_15485, w_15486); });
(void)({ const Value t14329[] = {add(x_15496, Value(0.02)), add(y_15497, Value(0.08)), Value(0.035), ({ const Value t14330[] = {TX(654)}; call(tint4_15488, undefined, t14330, uint32_t(1)); })}; call(disc2_15492, undefined, t14329, uint32_t(4)); });
return undefined;
}
// limb2 58472
Value f1080(Value c2_15560, Value p_15561, Value w_15562) { Globals& G = *now_; 
Value n3_15563 = lengthOf(p_15561, SITE(9276)); Value L5_15564 = Value(array()); Value R6_15565 = Value(array());
{ double i_15568 = 0.0;
for (; less(Value(i_15568), n3_15563, 0); (i_15568 = (i_15568 + 1.0))) {
{
Value a2_15569 = element(p_15561, ({ const Value t14509[] = {Value(0.0), Value((i_15568 - 1.0))}; call(G.max4_1912, undefined, t14509, uint32_t(2)); })); Value b_15570 = element(p_15561, ({ const Value t14510[] = {Value((num(n3_15563) - 1.0)), Value((i_15568 + 1.0))}; call(G.min4_1911, undefined, t14510, uint32_t(2)); })); Value d_15571 = ({ const Value t14514 = ({ const Value t14511[] = {Value(({ Value t14512 = element(b_15570, 0.0); (num(t14512) - num(element(a2_15569, 0.0))); })), Value(({ Value t14513 = element(b_15570, 1.0); (num(t14513) - num(element(a2_15569, 1.0))); }))}; call(G.hypot3_1916, undefined, t14511, uint32_t(2)); }); truthy(t14514) ? t14514 : Value(0.000001); }); double u_15572 = ({ double t14516 = ((-({ Value t14515 = element(b_15570, 1.0); (num(t14515) - num(element(a2_15569, 1.0))); })) / num(d_15571)); (t14516 * num(element(w_15562, i_15568))); }); double v_15573 = ({ double t14518 = (({ Value t14517 = element(b_15570, 0.0); (num(t14517) - num(element(a2_15569, 0.0))); }) / num(d_15571)); (t14518 * num(element(w_15562, i_15568))); });
(void)({ const Value t14519 = L5_15564; ({ const Value t14520[] = {listed({add(element(element(p_15561, i_15568), 0.0), Value(u_15572)), add(element(element(p_15561, i_15568), 1.0), Value(v_15573))})}; invoke(t14519, NM(2), SITE(9277), t14520, uint32_t(1)); }); });
(void)({ const Value t14521 = R6_15565; ({ const Value t14522[] = {listed({Value((num(element(element(p_15561, i_15568), 0.0)) - u_15572)), Value((num(element(element(p_15561, i_15568), 1.0)) - v_15573))})}; invoke(t14521, NM(2), SITE(9278), t14522, uint32_t(1)); }); });
}
} }
Value q2_15566 = ({ Arr* t14523 = array(2); spread(t14523, L5_15564); spread(t14523, ({ const Value t14524 = R6_15565; invoke(t14524, NM(59), SITE(9279), nullptr, uint32_t(0)); })); Value{t14523}; }); Value k_15567 = lengthOf(q2_15566, SITE(9280));
(void)({ const Value t14525 = c2_15560; ({ const Value t14526[] = {Value((num(({ Value t14527 = element(element(q2_15566, 0.0), 0.0); add(t14527, element(element(q2_15566, (num(k_15567) - 1.0)), 0.0)); })) / 2.0)), Value((num(({ Value t14528 = element(element(q2_15566, 0.0), 1.0); add(t14528, element(element(q2_15566, (num(k_15567) - 1.0)), 1.0)); })) / 2.0))}; invoke(t14525, NM(326), SITE(9281), t14526, uint32_t(2)); }); });
{ double i_15574 = 0.0;
for (; less(Value(i_15574), k_15567, 0); (i_15574 = (i_15574 + 1.0))) {
{
Value a2_15575 = element(q2_15566, i_15574); Value b_15576 = element(q2_15566, Jmod((i_15574 + 1.0), num(k_15567)));
(void)({ const Value t14530 = c2_15560; ({ const Value t14531[] = {element(a2_15575, 0.0), element(a2_15575, 1.0), Value((num(({ Value t14532 = element(a2_15575, 0.0); add(t14532, element(b_15576, 0.0)); })) / 2.0)), Value((num(({ Value t14533 = element(a2_15575, 1.0); add(t14533, element(b_15576, 1.0)); })) / 2.0))}; invoke(t14530, NM(327), SITE(9282), t14531, uint32_t(4)); }); });
}
} }
(void)({ const Value t14534 = c2_15560; invoke(t14534, NM(277), SITE(9283), nullptr, uint32_t(0)); });
return undefined;
}
// eyeAt 59311
Value w1118(const Call& c) { Globals& G = *now_; (void)c;   const bool near14_15593 = truthy(c.fn->held_()[0]); const double px3_15587 = num(c.fn->held_()[1]); const bool blink2_15610 = truthy(c.fn->held_()[2]); Box* c2_15577 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value ink2_15604 = c.fn->held_()[4]; const Value hcol_15603 = c.fn->held_()[5]; const Value iris_15890 = c.fn->held_()[6]; const Value q2_15583 = c.fn->held_()[7];  Value X_15894 = c[0]; Value Y_15895 = c[1]; Value r4_15896 = c[2]; 
if ((!near14_15593 && (px3_15587 < 20.0))) {
return undefined;
}
if (blink2_15610) {
{
(void)({ const Value t15884 = c2_15577->v; invoke(t15884, NM(119), SITE(10153), nullptr, uint32_t(0)); });
(void)({ const Value t15885 = c2_15577->v; ({ const Value t15886[] = {Value((num(X_15894) - num(r4_15896))), Y_15895}; invoke(t15885, NM(326), SITE(10154), t15886, uint32_t(2)); }); });
(void)({ const Value t15887 = c2_15577->v; ({ const Value t15888[] = {add(X_15894, r4_15896), Value((num(Y_15895) - (num(r4_15896) * 0.2)))}; invoke(t15887, NM(276), SITE(10155), t15888, uint32_t(2)); }); });
(void)({ const Value t15889 = ink2_15604; set(c2_15577->v, NM(289), t15889, SITE(10156)); t15889; });
(void)({ Value t15891 = c2_15577->v; ({ const double t15890 = (num(r4_15896) * 0.5); set(t15891, NM(290), Value(t15890), SITE(10157)); t15890; }); });
(void)({ const Value t15892 = c2_15577->v; invoke(t15892, NM(291), SITE(10158), nullptr, uint32_t(0)); });
return undefined;
}
}
(void)({ const Value t15893 = c2_15577->v; invoke(t15893, NM(119), SITE(10159), nullptr, uint32_t(0)); });
(void)({ const Value t15894 = c2_15577->v; ({ const Value t15895[] = {X_15894, Y_15895, Value((num(r4_15896) * 1.18)), Value(0.0), Value(G.TAU17_1908)}; invoke(t15894, NM(275), SITE(10160), t15895, uint32_t(5)); }); });
(void)({ Value t15898 = c2_15577->v; ({ const Value t15897 = ({ const Value t15896[] = {hcol_15603, TX(929), Value(0.5)}; call(G.blend3_1923, undefined, t15896, uint32_t(3)); }); set(t15898, NM(27), t15897, SITE(10161)); t15897; }); });
(void)({ const Value t15899 = c2_15577->v; invoke(t15899, NM(204), SITE(10162), nullptr, uint32_t(0)); });
(void)({ const Value t15900 = c2_15577->v; invoke(t15900, NM(119), SITE(10163), nullptr, uint32_t(0)); });
(void)({ const Value t15901 = c2_15577->v; ({ const Value t15902[] = {X_15894, Y_15895, r4_15896, Value(0.0), Value(G.TAU17_1908)}; invoke(t15901, NM(275), SITE(10164), t15902, uint32_t(5)); }); });
(void)({ const Value t15903 = iris_15890; set(c2_15577->v, NM(27), t15903, SITE(10165)); t15903; });
(void)({ const Value t15904 = c2_15577->v; invoke(t15904, NM(204), SITE(10166), nullptr, uint32_t(0)); });
(void)({ const Value t15905 = c2_15577->v; invoke(t15905, NM(119), SITE(10167), nullptr, uint32_t(0)); });
if (truthy(({ const Value t15907 = ({ const Value t15906 = get(q2_15583, NM(786), SITE(10168)); !truthy(t15906) ? t15906 : Value(!truthy(get(q2_15583, NM(1024), SITE(10169)))); }); truthy(t15907) ? t15907 : get(q2_15583, NM(1034), SITE(10170)); }))) {
(void)({ const Value t15908 = c2_15577->v; ({ const Value t15909[] = {X_15894, Y_15895, Value((truthy(get(q2_15583, NM(1034), SITE(10171))) ? (num(r4_15896) * 0.34) : (num(r4_15896) * 0.75))), Value((truthy(get(q2_15583, NM(1034), SITE(10172))) ? (num(r4_15896) * 0.85) : (num(r4_15896) * 0.34))), Value(0.0), Value(0.0), Value(G.TAU17_1908)}; invoke(t15908, NM(324), SITE(10173), t15909, uint32_t(7)); }); });
} else {
(void)({ const Value t15910 = c2_15577->v; ({ const Value t15911[] = {X_15894, Y_15895, Value((num(r4_15896) * 0.74)), Value(0.0), Value(G.TAU17_1908)}; invoke(t15910, NM(275), SITE(10174), t15911, uint32_t(5)); }); });
}
(void)({ const Value t15912 = TX(929); set(c2_15577->v, NM(27), t15912, SITE(10175)); t15912; });
(void)({ const Value t15913 = c2_15577->v; invoke(t15913, NM(204), SITE(10176), nullptr, uint32_t(0)); });
if ((px3_15587 > 34.0)) {
{
(void)({ const Value t15914 = c2_15577->v; invoke(t15914, NM(119), SITE(10177), nullptr, uint32_t(0)); });
(void)({ const Value t15915 = c2_15577->v; ({ const Value t15916[] = {add(X_15894, Value((num(r4_15896) * 0.3))), add(Y_15895, Value((num(r4_15896) * 0.4))), Value((num(r4_15896) * 0.28)), Value(0.0), Value(G.TAU17_1908)}; invoke(t15915, NM(275), SITE(10178), t15916, uint32_t(5)); }); });
(void)({ const Value t15917 = TX(983); set(c2_15577->v, NM(27), t15917, SITE(10179)); t15917; });
(void)({ const Value t15918 = c2_15577->v; invoke(t15918, NM(204), SITE(10180), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// tint4 59746
Value f1123(Value v_16028, Value o_15942) { 
return (truthy(get(o_15942, NM(168), SITE(10559))) ? ({ const Value t16497 = o_15942; ({ const Value t16498[] = {v_16028}; invoke(t16497, NM(168), SITE(10558), t16498, uint32_t(1)); }); }) : v_16028);
}
// neck 60404
Value f1145(Box* c2_16147, double walks2_16153, double bob_16172, Value eat_16163, Box* N8_16176, Value B14_16167) { Globals& G = *now_; 
(void)({ const Value t17125 = c2_16147->v; invoke(t17125, NM(119), SITE(10835), nullptr, uint32_t(0)); });
if (truthy(walks2_16153)) {
(void)({ Value t17128 = c2_16147->v; Value t17129 = listed({listed({Value(0.12), Value((0.37 + bob_16172))}), listed({Value(0.215), add(({ const Value t17126[] = {Value(0.42), Value(0.34), eat_16163}; call(G.mix3_265, undefined, t17126, uint32_t(3)); }), Value(bob_16172))}), listed({add(element(N8_16176->v, 0.0), Value(0.012)), Value(({ Value t17127 = add(element(N8_16176->v, 1.0), Value(0.06)); (num(t17127) - (0.05 * num(eat_16163))); }))})}); f1080(t17128, t17129, listed({Value(0.05), Value((0.072 * num(B14_16167))), Value(0.058)})); });
} else {
(void)({ Value t17130 = c2_16147->v; Value t17131 = listed({listed({Value((-0.05)), Value(0.31)}), listed({Value((-0.008)), Value(0.41)}), listed({add(element(N8_16176->v, 0.0), Value(0.004)), add(element(N8_16176->v, 1.0), Value(0.07))})}); f1080(t17130, t17131, listed({Value(0.07), Value((0.08 * num(B14_16167))), Value(0.064)})); });
}
return undefined;
}
// function 61372
Value w1172(const Call& c) { (void)c;   Box* day17_16506 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* was_16507 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value q2_16504 = c.fn->held_()[2]; const bool dry6_16505 = truthy(c.fn->held_()[3]);  Value d_16508 = c[0]; 
if ((!equal(d_16508, day17_16506->v) || !truthy(was_16507->v))) {
{
(void)(day17_16506->v = d_16508);
(void)(was_16507->v = f1170(({ const Value t18099[] = {d_16508}; call(q2_16504, undefined, t18099, uint32_t(1)); }), Value(dry6_16505)));
}
}
return was_16507->v;
}
// r4 61963
Value w1195(const Call& c) { Globals& G = *now_; (void)c;   const Value seed2_16643 = c.fn->held_()[0];  Value l_16668 = restArgs(c, 0); 
return ({ Arr* t18814 = array(2); t18814->push(seed2_16643); spread(t18814, l_16668); const Value t18814r = call(G.hash2_2079, undefined, t18814->a, uint32_t(t18814->n)); keep(t18814); t18814r; });
}
// quad2 61993
Value f1199(Value l_16703, Value f3_16704, Value c2_16647) { 
(void)({ const Value t18823 = c2_16647; invoke(t18823, NM(119), SITE(11911), nullptr, uint32_t(0)); });
(void)({ const Value t18824 = l_16703; ({ const Value t18825[] = {Value(function(w1200, "", 2, {c2_16647}, 2))}; invoke(t18824, NM(21), SITE(11912), t18825, uint32_t(1)); }); });
(void)({ const Value t18826 = c2_16647; invoke(t18826, NM(277), SITE(11913), nullptr, uint32_t(0)); });
(void)({ const Value t18827 = f3_16704; set(c2_16647, NM(27), t18827, SITE(11914)); t18827; });
(void)({ const Value t18828 = c2_16647; invoke(t18828, NM(204), SITE(11915), nullptr, uint32_t(0)); });
return undefined;
}
// function 62081
Value w1213(const Call& c) { (void)c;   const Value x_16749 = c.fn->held_()[0]; const double y02_16759 = num(c.fn->held_()[1]); const double h4_16760 = num(c.fn->held_()[2]); const bool till2_16758 = truthy(c.fn->held_()[3]); const Value w_16750 = c.fn->held_()[4];  Value e_16762 = c[0]; 
return listed({listed({x_16749, Value((y02_16759 + ((num(e_16762) * h4_16760) / (till2_16758 ? 4.0 : 5.0))))}), listed({add(x_16749, w_16750), Value((y02_16759 + ((num(e_16762) * h4_16760) / (till2_16758 ? 4.0 : 5.0))))})});
}
// function 62863
Value w1259(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value c2_17010 = c.fn->held_()[0];  const Value t19325 = listOf(c[0]); Value x_17039 = element(t19325, 0.0); Value y_17040 = element(t19325, 1.0); Value q2_17041 = c[1]; 
return ({ const Value t19326 = c2_17010; const Value t19327 = element(t19326, (truthy(q2_17041) ? TX(257) : TX(258))); ({ const Value t19328[] = {({ const Value t19329 = self; ({ const Value t19330[] = {x_17039}; invoke(t19329, NM(481), SITE(12268), t19330, uint32_t(1)); }); }), ({ const Value t19331 = self; ({ const Value t19332[] = {y_17040}; invoke(t19331, NM(485), SITE(12269), t19332, uint32_t(1)); }); })}; call(t19327, t19326, t19328, uint32_t(2)); }); });
}
// function 64545
Value w1415(const Call& c) { (void)c;     Value b_17622 = c[0]; 
return ({ const Value t21364 = b_17622; ({ const Value t21365[] = {Value(1.0)}; invoke(t21364, NM(143), SITE(13503), t21365, uint32_t(1)); }); });
}
// function 65473
static Sleeper g1569(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_17940 = c[0]; 
Value c2_17941 = TX(1579); Value a2_17942 = ({ const Value t23437 = S44_17940; ({ const Value t23438[] = {made(SHAPE(322), {c2_17941, c2_17941, c2_17941, c2_17941, Value(2.0), c2_17941, c2_17941, TX(1122)}), TX(13)}; invoke(t23437, NM(1138), SITE(14892), t23438, uint32_t(2)); }); }); Value h4_17943 = ({ const Value t23439 = S44_17940; ({ const Value t23440[] = {TX(88), add(get(S44_17940, NM(7), SITE(14893)), Value(0.8)), Value((num(get(S44_17940, NM(522), SITE(14894))) - 0.06))}; invoke(t23439, NM(411), SITE(14895), t23440, uint32_t(3)); }); }); Value b_17944 = ({ const Value t23441 = S44_17940; ({ const Value t23442[] = {TX(178), get(S44_17940, NM(7), SITE(14896)), add(get(S44_17940, NM(522), SITE(14897)), Value(0.02))}; invoke(t23441, NM(411), SITE(14898), t23442, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t23443 = a2_17942; ({ const Value t23444[] = {get(S44_17940, NM(7), SITE(14899)), get(S44_17940, NM(522), SITE(14900))}; invoke(t23443, NM(1136), SITE(14901), t23444, uint32_t(2)); }); })});
(void)({ const double t23445 = 0.32; set(a2_17942, NM(145), Value(t23445), SITE(14902)); t23445; });
(void)({ const Value t23447 = ({ const Value t23446 = TX(1378); set(a2_17942, NM(361), t23446, SITE(14903)); t23446; }); set(a2_17942, NM(698), t23447, SITE(14904)); t23447; });
{ double i_17945 = 0.0;
for (; (i_17945 < 3.0); (i_17945 = (i_17945 + 1.0))) {
{
Value q2_17946 = ({ const Value t23449 = S44_17940; ({ const Value t23450[] = {TX(1134), ({ const Value t23451 = S44_17940; ({ const Value t23452[] = {TX(13), TX(9)}; invoke(t23451, NM(1137), SITE(14905), t23452, uint32_t(2)); }); })}; invoke(t23449, NM(1138), SITE(14906), t23450, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t23453 = q2_17946; ({ const Value t23454[] = {add(get(S44_17940, NM(7), SITE(14907)), Value(1.3)), get(S44_17940, NM(522), SITE(14908))}; invoke(t23453, NM(1136), SITE(14909), t23454, uint32_t(2)); }); })});
(void)({ const double t23455 = (-1.0); set(q2_17946, NM(370), Value(t23455), SITE(14910)); t23455; });
(void)(co_await Each{({ const Value t23456 = q2_17946; ({ const Value t23457[] = {TX(1212), Value(3.0)}; invoke(t23456, NM(1140), SITE(14911), t23457, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t23458 = q2_17946; ({ const Value t23459[] = {TX(117), Value(1.0)}; invoke(t23458, NM(1140), SITE(14912), t23459, uint32_t(2)); }); })});
(void)({ const Value t23460 = S44_17940; ({ const Value t23461[] = {TX(1408), Value((-22.0)), q2_17946}; invoke(t23460, NM(1122), SITE(14913), t23461, uint32_t(3)); }); });
(void)({ const Value t23463 = ({ const Value t23462 = TX(1367); set(a2_17942, NM(698), t23462, SITE(14914)); t23462; }); set(a2_17942, NM(361), t23463, SITE(14915)); t23463; });
if (truthy(({ const Value t23464 = S44_17940; ({ const Value t23465[] = {Value(0.5)}; invoke(t23464, NM(124), SITE(14916), t23465, uint32_t(1)); }); }))) {
{
(void)({ const Value t23466 = S44_17940; ({ const Value t23467[] = {TX(1443), Value((-16.0)), q2_17946}; invoke(t23466, NM(1122), SITE(14917), t23467, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t23468 = q2_17946; ({ const Value t23469[] = {TX(1385), Value(1.6)}; invoke(t23468, NM(1140), SITE(14918), t23469, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t23470 = q2_17946; ({ const Value t23471[] = {TX(1182), Value(1.8)}; invoke(t23470, NM(1140), SITE(14919), t23471, uint32_t(2)); }); })});
}
} else {
(void)(co_await Each{({ const Value t23472 = S44_17940; ({ const Value t23473[] = {Value(2.4)}; invoke(t23472, NM(1079), SITE(14920), t23473, uint32_t(1)); }); })});
}
(void)({ const Value t23477 = ({ const Value t23476 = ({ const Value t23474 = S44_17940; ({ const Value t23475[] = {TX(1378), TX(928), TX(1416)}; invoke(t23474, NM(1137), SITE(14921), t23475, uint32_t(3)); }); }); set(a2_17942, NM(698), t23476, SITE(14922)); t23476; }); set(a2_17942, NM(361), t23477, SITE(14923)); t23477; });
(void)({ const Value t23478 = S44_17940; ({ const Value t23479[] = {({ const Value t23480 = q2_17946; invoke(t23480, NM(143), SITE(14924), nullptr, uint32_t(0)); })}; invoke(t23478, NM(453), SITE(14925), t23479, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t23481 = S44_17940; ({ const Value t23482[] = {({ const Value t23483 = S44_17940; ({ const Value t23484[] = {Value(2.0), Value(5.0)}; invoke(t23483, NM(126), SITE(14926), t23484, uint32_t(2)); }); })}; invoke(t23481, NM(1079), SITE(14927), t23482, uint32_t(1)); }); })});
}
} }
(void)({ const double t23485 = 0.0; set(a2_17942, NM(698), Value(t23485), SITE(14928)); t23485; });
(void)({ const double t23486 = 0.0; set(a2_17942, NM(145), Value(t23486), SITE(14929)); t23486; });
(void)({ const bool t23488 = ({ const bool t23487 = true; set(h4_17943, NM(1144), Value(t23487), SITE(14930)); t23487; }); set(b_17944, NM(1144), Value(t23488), SITE(14931)); t23488; });
(void)(co_await Each{({ const Value t23489 = a2_17942; ({ const Value t23490[] = {TX(1510), Value(3.0)}; invoke(t23489, NM(1140), SITE(14932), t23490, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t23491 = a2_17942; ({ const Value t23492[] = {Value((-1.0))}; invoke(t23491, NM(143), SITE(14933), t23492, uint32_t(1)); }); })});
co_return undefined;
}
Value w1569(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1569(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 66527
Value w1686(const Call& c) { (void)c;     Value a2_18207 = c[0]; 
return ({ const Value t25644 = a2_18207; ({ const Value t25645[] = {Value(1.0), made(SHAPE(271), {Value(0.8)})}; invoke(t25644, NM(143), SITE(16449), t25645, uint32_t(2)); }); });
}
// function 67184
Value w1757(const Call& c) { (void)c;     Value a2_18416 = c[0]; 
return ({ const Value t26954 = a2_18416; ({ const Value t26955[] = {TX(1367), Value(3.0)}; invoke(t26954, NM(1140), SITE(17280), t26955, uint32_t(2)); }); });
}
// leap 67280
static Sleeper g1769(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S44_18451 = c[0]; Value a2_18452 = c[1]; Value x_18453 = c[2]; Value t27116 = c[3]; if (t27116.undef()) t27116 = Value(0.3); Value high4_18454 = t27116; 
double d_18455 = (less(x_18453, get(a2_18452, NM(7), SITE(17380)), 1) ? 1.0 : (-1.0));
(void)({ const double t27117 = d_18455; set(a2_18452, NM(370), Value(t27117), SITE(17381)); t27117; });
while ((((num(x_18453) - num(get(a2_18452, NM(7), SITE(17382)))) * d_18455) > 0.05)) {
{
{ double n3_18460 = 0.0;
for (; truthy(({ const bool t27122 = (n3_18460 < 600.0); !t27122 ? Value(t27122) : ({ const Value t27119 = get(S44_18451, NM(1093), SITE(17383)); ({ const Value t27120[] = {({ Value t27121 = get(a2_18452, NM(7), SITE(17384)); add(t27121, Value((d_18455 * Jmin(1.8, (std::fabs((num(x_18453) - num(get(a2_18452, NM(7), SITE(17385))))) + 0.3))))); }), get(a2_18452, NM(522), SITE(17386)), get(a2_18452, NM(7), SITE(17387)), get(a2_18452, NM(522), SITE(17388))}; invoke(t27119, NM(1156), SITE(17389), t27120, uint32_t(4)); }); }); })); (n3_18460 = (n3_18460 + 1.0))) {
(void)(co_await Rest{undefined});
} }
double t_18456 = 0.0;
Value x02_18457 = get(a2_18452, NM(7), SITE(17390)); double w_18458 = Jmin(1.5, std::fabs((num(x_18453) - num(x02_18457)))); double T6_18459 = (2.0 * std::sqrt(((2.0 * num(high4_18454)) / 1.62)));
(void)({ const Value t27123 = TX(1407); set(a2_18452, NM(361), t27123, SITE(17391)); t27123; });
while ((t_18456 < 1.0)) {
{
(void)(t_18456 = Jmin(1.0, ({ double t27124 = t_18456; (t27124 + (num((co_await Rest{undefined})) / T6_18459)); })));
(void)({ const Value t27125 = add(x02_18457, Value(((d_18455 * w_18458) * t_18456))); set(a2_18452, NM(7), t27125, SITE(17392)); t27125; });
(void)({ const double t27128 = ({ double t27127 = ({ double t27126 = (4.0 * num(high4_18454)); (t27126 * t_18456); }); (t27127 * (1.0 - t_18456)); }); set(a2_18452, NM(145), Value(t27128), SITE(17393)); t27128; });
}
}
(void)({ const double t27129 = 0.0; set(a2_18452, NM(145), Value(t27129), SITE(17394)); t27129; });
(void)({ const Value t27130 = TX(509); set(a2_18452, NM(361), t27130, SITE(17395)); t27130; });
(void)(co_await Each{({ const Value t27131 = S44_18451; ({ const Value t27132[] = {Value(0.14)}; invoke(t27131, NM(1079), SITE(17396), t27132, uint32_t(1)); }); })});
}
}
co_return undefined;
}
Value w1769(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1769(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 67882
Value w1828(const Call& c) { (void)c;   const Value more8_18648 = c.fn->held_()[0];   
return ({ const Value t28367 = more8_18648; ({ const Value t28368[] = {Value(function(w1829, "", 1, {}, 2))}; invoke(t28367, NM(529), SITE(18189), t28368, uint32_t(1)); }); });
}
// moon 69097
Value f1836(Value P15_18706) { Globals& G = *now_; 
Value MO_18707 = listed({TX(191)});
(void)({ Value t28727 = made(SHAPE(349), {TX(637), Value(3.0)}); f1837(TX(1749), 0.0, t28727, Value(function(w1840, "", 1, {}, 0)), P15_18706, MO_18707); });
(void)({ Value t28728 = made(SHAPE(349), {listed({TX(637), TX(1128)}), Value(3.0)}); f1837(TX(1750), 0.0, t28728, Value(function(w1841, "", 1, {}, 0)), P15_18706, MO_18707); });
(void)({ Value t28729 = made(SHAPE(349), {listed({TX(1119), TX(1128)}), Value(6.0)}); f1837(TX(1751), 0.0, t28729, Value(function(w1842, "", 1, {}, 0)), P15_18706, MO_18707); });
(void)({ Value t28730 = made(SHAPE(349), {listed({TX(1128), TX(1119), TX(637)}), Value(5.0)}); f1837(TX(1752), 0.0, t28730, Value(function(w1843, "", 1, {}, 0)), P15_18706, MO_18707); });
(void)({ Value t28731 = made(SHAPE(349), {listed({TX(1128), TX(1119)}), Value(7.0)}); f1837(TX(1753), 0.0, t28731, Value(function(w1849, "", 1, {}, 0)), P15_18706, MO_18707); });
(void)({ Value t28732 = made(SHAPE(349), {listed({TX(637), TX(1128)}), Value(4.0)}); f1837(TX(1754), 2.0, t28732, Value(function(w1854, "", 1, {}, 0)), P15_18706, MO_18707); });
(void)({ Value t28733 = made(SHAPE(349), {listed({TX(1128), TX(637)}), Value(4.0)}); f1837(TX(1755), 1.0, t28733, Value(function(w1855, "", 1, {}, 0)), P15_18706, MO_18707); });
(void)({ Value t28734 = made(SHAPE(363), {listed({TX(637), TX(1128)}), Value(6.0), TX(1720)}); f1837(TX(1756), 2.0, t28734, Value(function(w1858, "", 1, {}, 0)), P15_18706, MO_18707); });
(void)({ Value t28735 = made(SHAPE(363), {listed({TX(1128), TX(637)}), Value(6.0), TX(1720)}); f1837(TX(1757), 3.0, t28735, Value(function(w1863, "", 1, {}, 0)), P15_18706, MO_18707); });
(void)({ Value t28736 = made(SHAPE(364), {TX(1119), Value(1.0), TX(1720), Value(true)}); f1837(TX(1758), 3.0, t28736, Value(function(w1866, "", 1, {}, 0)), P15_18706, MO_18707); });
(void)({ Value t28737 = made(SHAPE(349), {listed({TX(1119), TX(1128)}), Value(5.0)}); f1838(TX(1759), 0.0, t28737, Value(function(w1867, "", 1, {}, 0)), P15_18706, MO_18707); });
(void)({ Value t28738 = made(SHAPE(349), {listed({TX(637), TX(1128), TX(1119)}), Value(3.4)}); f1838(TX(1760), 0.0, t28738, Value(function(w1874, "", 1, {}, 0)), P15_18706, MO_18707); });
(void)({ Value t28739 = made(SHAPE(349), {listed({TX(637), TX(1128)}), Value(3.0)}); f1839(TX(1761), 0.0, t28739, Value(function(w1875, "", 1, {}, 0)), P15_18706, MO_18707); });
(void)({ Value t28740 = made(SHAPE(352), {TX(637), Value(1.0), TX(1705)}); f1839(TX(1762), 0.0, t28740, Value(function(w1876, "", 1, {}, 0)), P15_18706, MO_18707); });
(void)({ Value t28741 = made(SHAPE(349), {listed({TX(1128), TX(1119)}), Value(5.0)}); f1838(TX(1763), 1.0, t28741, Value(function(w1877, "", 1, {}, 0)), P15_18706, MO_18707); });
(void)({ Value t28742 = made(SHAPE(349), {listed({TX(637), TX(1128), TX(1119)}), Value(6.0)}); f1838(TX(1764), 1.0, t28742, Value(function(w1878, "", 1, {}, 0)), P15_18706, MO_18707); });
(void)({ Value t28743 = made(SHAPE(349), {listed({TX(637), TX(1128)}), Value(6.0)}); f1838(TX(1765), 1.0, t28743, Value(function(w1885, "", 1, {}, 0)), P15_18706, MO_18707); });
(void)({ Value t28744 = made(SHAPE(349), {listed({TX(1128), TX(1119)}), Value(5.0)}); f1838(TX(1766), 1.0, t28744, Value(function(w1892, "", 1, {}, 0)), P15_18706, MO_18707); });
(void)({ Value t28745 = made(SHAPE(363), {TX(637), Value(6.0), TX(1720)}); f1838(TX(1767), 2.0, t28745, Value(function(w1893, "", 1, {}, 0)), P15_18706, MO_18707); });
(void)({ Value t28746 = made(SHAPE(349), {listed({TX(637), TX(1128)}), Value(4.0)}); f1838(TX(1768), 2.0, t28746, Value(function(w1899, "", 1, {}, 0)), P15_18706, MO_18707); });
(void)({ Value t28747 = made(SHAPE(363), {listed({TX(637), TX(1128)}), Value(6.0), TX(1720)}); f1838(TX(1769), 3.0, t28747, Value(function(w1902, "", 1, {}, 0)), P15_18706, MO_18707); });
(void)({ G.idle_7541; undefined; });
return undefined;
}
// function 69337
static Sleeper g1877(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S44_18807 = c[0]; 
const Value t29364 = listOf(({ const Value t29363[] = {S44_18807, listed({TX(1402), TX(1171)}), Value(2.0)}; call(G.group5_2186, undefined, t29363, uint32_t(3)); })); Value a2_18808 = element(t29364, 0.0); Value b_18809 = element(t29364, 1.0);
(void)(co_await Each{({ const Value t29365 = S44_18807; ({ const Value t29366[] = {({ const Value t29367 = a2_18808; ({ const Value t29368[] = {Value((num(get(S44_18807, NM(7), SITE(18840))) - 2.4)), get(S44_18807, NM(522), SITE(18841))}; invoke(t29367, NM(1136), SITE(18842), t29368, uint32_t(2)); }); }), ({ const Value t29369 = b_18809; ({ const Value t29370[] = {add(get(S44_18807, NM(7), SITE(18843)), Value(2.4)), get(S44_18807, NM(522), SITE(18844))}; invoke(t29369, NM(1136), SITE(18845), t29370, uint32_t(2)); }); })}; invoke(t29365, NM(292), SITE(18846), t29366, uint32_t(2)); }); })});
(void)({ const double t29371 = 1.0; set(a2_18808, NM(370), Value(t29371), SITE(18847)); t29371; });
(void)({ const double t29372 = (-1.0); set(b_18809, NM(370), Value(t29372), SITE(18848)); t29372; });
Value p_18810 = ({ const Value t29373 = S44_18807; ({ const Value t29374[] = {TX(1778), add(get(a2_18808, NM(7), SITE(18849)), Value(0.3)), get(S44_18807, NM(522), SITE(18850)), made(SHAPE(8), {Value(0.9)})}; invoke(t29373, NM(411), SITE(18851), t29374, uint32_t(4)); }); });
Value from4_18811 = a2_18808; Value to2_18812 = b_18809;
{ double i_18813 = 0.0;
for (; ({ double t29378 = i_18813; less(Value(t29378), ({ const Value t29376 = S44_18807; ({ const Value t29377[] = {Value(4.0), Value(5.0), Value(6.0)}; invoke(t29376, NM(1137), SITE(18852), t29377, uint32_t(3)); }); }), 0); }); (i_18813 = (i_18813 + 1.0))) {
{
(void)({ const Value t29379 = get(from4_18811, NM(370), SITE(18853)); set(p_18810, NM(370), t29379, SITE(18854)); t29379; });
(void)(co_await Each{({ const Value t29380 = from4_18811; ({ const Value t29381[] = {TX(1393), Value(0.5)}; invoke(t29380, NM(1140), SITE(18855), t29381, uint32_t(2)); }); })});
Value x02_18814 = ({ Value t29382 = get(from4_18811, NM(7), SITE(18856)); add(t29382, Value((0.3 * num(get(from4_18811, NM(370), SITE(18857)))))); }); double x12_18815 = ({ Value t29383 = get(to2_18812, NM(7), SITE(18858)); (num(t29383) - (0.3 * num(get(from4_18811, NM(370), SITE(18859))))); }); double T6_18816 = 5.0;
double t_18817 = 0.0;
while ((t_18817 < 1.0)) {
{
(void)(t_18817 = Jmin(1.0, ({ double t29384 = t_18817; (t29384 + (num((co_await Rest{undefined})) / T6_18816)); })));
(void)({ const Value t29386 = add(x02_18814, Value(({ double t29385 = (x12_18815 - num(x02_18814)); (t29385 * t_18817); }))); set(p_18810, NM(7), t29386, SITE(18860)); t29386; });
(void)({ const double t29389 = ({ double t29388 = (0.9 + ({ double t29387 = (2.6 * t_18817); (t29387 * (1.0 - t_18817)); })); (t29388 + (0.12 * std::sin((t_18817 * 9.0)))); }); set(p_18810, NM(145), Value(t29389), SITE(18861)); t29389; });
}
}
(void)(co_await Each{({ const Value t29390 = to2_18812; ({ const Value t29391[] = {TX(1489), Value(0.6)}; invoke(t29390, NM(1140), SITE(18862), t29391, uint32_t(2)); }); })});
(void)({ const Value t29392 = listed({to2_18812, from4_18811}); const Value t29393 = listOf(t29392); from4_18811 = element(t29393, 0.0); to2_18812 = element(t29393, 1.0); t29392; });
}
} }
(void)({ const Value t29394 = S44_18807; ({ const Value t29395[] = {TX(1415), Value((-18.0)), a2_18808}; invoke(t29394, NM(1122), SITE(18863), t29395, uint32_t(3)); }); });
(void)({ const bool t29396 = true; set(p_18810, NM(1144), Value(t29396), SITE(18864)); t29396; });
(void)(co_await Each{({ const Value t29397 = S44_18807; ({ const Value t29398[] = {({ const Value t29399 = a2_18808; ({ const Value t29400[] = {Value(1.0), made(SHAPE(282), {Value(true)})}; invoke(t29399, NM(143), SITE(18865), t29400, uint32_t(2)); }); }), ({ const Value t29401 = b_18809; ({ const Value t29402[] = {Value(1.0), made(SHAPE(282), {Value(true)})}; invoke(t29401, NM(143), SITE(18866), t29402, uint32_t(2)); }); })}; invoke(t29397, NM(292), SITE(18867), t29398, uint32_t(2)); }); })});
co_return undefined;
}
Value w1877(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1877(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 69434
Value w1897(const Call& c) { (void)c;   const Value S44_18852 = c.fn->held_()[0];  Value a2_18860 = c[0]; 
return ({ const Value t29609 = a2_18860; ({ const Value t29610[] = {({ const Value t29611 = S44_18852; ({ const Value t29612[] = {TX(1136), TX(1182), TX(1181)}; invoke(t29611, NM(1137), SITE(18998), t29612, uint32_t(3)); }); }), Value(2.6)}; invoke(t29609, NM(1140), SITE(18999), t29610, uint32_t(2)); }); });
}
// pool 73987
Value f1994(Value K2_19897, Value H7_19898, Value bot_19899) { Globals& G = *now_; 
Value p_19900 = ({ Value t31813; t31813 = ({ const Value t31814 = H7_19898; if (t31814.none()) goto L31812; get(t31814, NM(906), SITE(20475)); }); L31812: t31813; });
if (!truthy(p_19900)) {
return undefined;
}
const Value t31815 = K2_19897; needObject(t31815); Value c2_19901 = get(t31815, NM(186), SITE(20476)); Value box11_19902 = get(t31815, NM(488), SITE(20477)); Value right2_19903 = get(t31815, NM(526), SITE(20478)); Value yh_19904 = get(t31815, NM(867), SITE(20479));
(void)({ const Value t31816 = c2_19901; invoke(t31816, NM(35), SITE(20480), nullptr, uint32_t(0)); });
(void)({ const Value t31817 = TX(396); set(c2_19901, NM(468), t31817, SITE(20481)); t31817; });
(void)({ const Value t31819 = ({ const Value t31818[] = {Value((0.8 * num(get(p_19900, NM(60), SITE(20482)))))}; call(G.clamp4_264, undefined, t31818, uint32_t(1)); }); set(c2_19901, NM(30), t31819, SITE(20483)); t31819; });
(void)({ const Value t31820 = c2_19901; ({ const Value t31821[] = {get(p_19900, NM(918), SITE(20484)), get(box11_19902, NM(7), SITE(20485)), add(yh_19904, Value(0.5)), Value((num(right2_19903) - num(get(box11_19902, NM(7), SITE(20486))))), Value(((num(bot_19899) - num(yh_19904)) * 0.62))}; invoke(t31820, NM(47), SITE(20487), t31821, uint32_t(5)); }); });
(void)({ const Value t31822 = c2_19901; invoke(t31822, NM(40), SITE(20488), nullptr, uint32_t(0)); });
return undefined;
}
// edge4 76912
Value f2047(Value shapes9_20485, Value mid6_20486) { 
Value best2_20487 = null;
for (Walk t32831(shapes9_20485); t32831.next();) { Value P15_20488 = t32831.now();
{
double top3_20489 = num(({ const Value t32832 = global(NM(14), SITE(21250)); ({ Arr* t32833 = array(1); spread(t32833, ({ const Value t32834 = P15_20488; ({ const Value t32835[] = {Value(function(w2048, "", 1, {}, 2))}; invoke(t32834, NM(16), SITE(21251), t32835, uint32_t(1)); }); })); const Value t32833r = invoke(t32832, NM(130), SITE(21252), t32833->a, uint32_t(t32833->n)); keep(t32833); t32833r; }); })); Value foot8_20490 = ({ const Value t32836 = P15_20488; ({ const Value t32837[] = {Value(function(w2049, "", 2, {}, 2))}; invoke(t32836, NM(132), SITE(21253), t32837, uint32_t(1)); }); });
if (truthy(({ const Value t32839 = best2_20487; !truthy(t32839) ? t32839 : Value(({ Value t32838 = element(foot8_20490, 0.0); less(t32838, element(element(best2_20487, 0.0), 0.0), 0); })); }))) {
continue;
}
(void)(best2_20487 = listed({foot8_20490, ({ const Value t32842 = ({ const Value t32840 = P15_20488; ({ const Value t32841[] = {Value(function(w2050, "", 1, {Value(top3_20489)}, 2))}; invoke(t32840, NM(70), SITE(21254), t32841, uint32_t(1)); }); }); ({ const Value t32843[] = {Value(function(w2051, "", 2, {}, 2))}; invoke(t32842, NM(132), SITE(21255), t32843, uint32_t(1)); }); })}));
}
}
return (truthy(({ const Value t32845 = best2_20487; !truthy(t32845) ? t32845 : Value((({ Value t32844 = element(element(best2_20487, 1.0), 1.0); (num(t32844) - num(element(element(best2_20487, 0.0), 1.0))); }) > 0.15)); })) ? listed({Value((num(element(element(best2_20487, 0.0), 0.0)) - num(mid6_20486))), element(element(best2_20487, 0.0), 1.0), Value((num(element(element(best2_20487, 1.0), 0.0)) - num(mid6_20486))), element(element(best2_20487, 1.0), 1.0)}) : null);
}
// function 78705
Value w2056(const Call& c) { Globals& G = *now_; (void)c;   Box* q2_20541 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value steel_20540 = c.fn->held_()[1]; const Value s2_20538 = c.fn->held_()[2]; const Value R6_20539 = c.fn->held_()[3];  Value p2_20542 = c[0]; 
bool low9_20543 = (std::cos((({ Value t33046 = q2_20541->v; (num(t33046) * num(G.TAU30_2491)); }) / 9.0)) < 0.1);
(void)({ const Value t33047 = p2_20542; ({ const Value t33048[] = {TX(1874), TX(1875), G.INK5_2492, Value(0.004)}; invoke(t33047, NM(473), SITE(21350), t33048, uint32_t(4)); }); });
(void)({ const Value t33049 = p2_20542; ({ const Value t33050[] = {Value((-0.092)), Value(0.2), Value(0.184), Value(0.24), steel_20540}; invoke(t33049, NM(61), SITE(21351), t33050, uint32_t(5)); }); });
{ double e_20544 = 0.0;
for (; (e_20544 < 9.0); (e_20544 = (e_20544 + 1.0))) {
(void)({ const Value t33052 = p2_20542; ({ const Value t33053[] = {listed({listed({Value((-0.098)), Value((0.222 + (e_20544 * 0.025)))}), listed({Value(0.098), Value((0.222 + (e_20544 * 0.025)))})}), TX(1876), Value(0.007)}; invoke(t33052, NM(117), SITE(21352), t33053, uint32_t(3)); }); });
} }
(void)({ const Value t33054 = p2_20542; ({ const Value t33055[] = {listed({listed({Value((-0.105)), Value(0.44)}), listed({Value(0.105), Value(0.44)}), listed({Value(0.135), Value(0.6)}), listed({Value((-0.135)), Value(0.6)})}), TX(1867)}; invoke(t33054, NM(124), SITE(21353), t33055, uint32_t(2)); }); });
{ double e_20545 = 0.0;
for (; (e_20545 < 6.0); (e_20545 = (e_20545 + 1.0))) {
(void)({ const Value t33057 = p2_20542; ({ const Value t33058[] = {listed({listed({Value(((-0.106) - (e_20545 * 0.005))), Value((0.458 + (e_20545 * 0.025)))}), listed({Value((0.106 + (e_20545 * 0.005))), Value((0.458 + (e_20545 * 0.025)))})}), TX(1877), Value(0.006)}; invoke(t33057, NM(117), SITE(21354), t33058, uint32_t(3)); }); });
} }
for (Walk t33059(listed({Value((-1.0)), Value(1.0)})); t33059.next();) { Value d_20546 = t33059.now();
{
(void)({ const Value t33060 = p2_20542; ({ const Value t33061[] = {listed({listed({Value((num(d_20546) * 0.035)), Value(0.17)}), listed({Value((num(d_20546) * 0.083)), Value(0.6)})}), G.INK5_2492, Value(0.022)}; invoke(t33060, NM(117), SITE(21355), t33061, uint32_t(3)); }); });
(void)({ const Value t33062 = p2_20542; ({ const Value t33063[] = {listed({listed({Value((num(d_20546) * 0.035)), Value(0.17)}), listed({Value((num(d_20546) * 0.083)), Value(0.6)})}), TX(1878), Value(0.013)}; invoke(t33062, NM(117), SITE(21356), t33063, uint32_t(3)); }); });
(void)({ const Value t33064 = p2_20542; ({ const Value t33065[] = {Value(((num(d_20546) * 0.083) - 0.042)), Value(0.588), Value(0.084), Value(0.1), TX(1861), G.INK5_2492, Value(0.02)}; invoke(t33064, NM(61), SITE(21357), t33065, uint32_t(7)); }); });
(void)({ const Value t33066 = p2_20542; ({ const Value t33067[] = {Value((num(d_20546) * 0.083)), Value(0.638), Value(0.02), TX(1862), G.INK5_2492, Value(0.003)}; invoke(t33066, NM(171), SITE(21358), t33067, uint32_t(6)); }); });
}
}
(void)({ const Value t33068 = p2_20542; ({ const Value t33069[] = {Value(0.0), Value(0.52), Value(0.014), TX(1879), G.INK5_2492, Value(0.003)}; invoke(t33068, NM(171), SITE(21359), t33069, uint32_t(6)); }); });
(void)({ const Value t33070 = p2_20542; ({ const Value t33071[] = {TX(1880), Value(0.0), TX(1865), Value(0.008)}; invoke(t33070, NM(473), SITE(21360), t33071, uint32_t(4)); }); });
(void)({ const Value t33072 = p2_20542; ({ const Value t33073[] = {Value((-0.1)), Value(0.196), Value(0.2), Value(0.014), TX(1881), Value(0.0)}; invoke(t33072, NM(61), SITE(21361), t33073, uint32_t(6)); }); });
if ((low9_20543 && !equal(get(s2_20538, NM(1399), SITE(21362)), Value(0.0)))) {
{
{ double n3_20547 = 0.0;
for (; (n3_20547 < 5.0); (n3_20547 = (n3_20547 + 1.0))) {
{
double x_20548 = ((-0.09) + (num(call(R6_20539, undefined, nullptr, uint32_t(0))) * 0.15)); double y_20549 = (0.24 + (num(call(R6_20539, undefined, nullptr, uint32_t(0))) * 0.3));
(void)({ const Value t33075 = p2_20542; ({ const Value t33076[] = {Value(x_20548), Value(y_20549), Value((0.04 + (num(call(R6_20539, undefined, nullptr, uint32_t(0))) * 0.05))), Value((0.02 + (num(call(R6_20539, undefined, nullptr, uint32_t(0))) * 0.02))), (less(call(R6_20539, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? G.EARTH_2495 : G.CLOD_2496), Value(0.0), Value(0.008)}; invoke(t33075, NM(61), SITE(21363), t33076, uint32_t(7)); }); });
}
} }
(void)({ const Value t33077 = p2_20542; ({ const Value t33078[] = {glue({TX(1882)}), G.EARTH_2495, Value(0.0)}; invoke(t33077, NM(473), SITE(21364), t33078, uint32_t(3)); }); });
}
}
return undefined;
}
// function 79444
Value w2108(const Call& c) { Globals& G = *now_; (void)c;   const Value sd_20699 = c.fn->held_()[0]; const Value c2_20678 = c.fn->held_()[1]; const Value m3_20689 = c.fn->held_()[2]; const Value PX_20682 = c.fn->held_()[3]; const Value z_20688 = c.fn->held_()[4]; const Value PY_20683 = c.fn->held_()[5]; const Value world_20684 = c.fn->held_()[6];  Value X_20868 = c[0]; Value t_20869 = c[1]; Value i_20870 = c[2]; 
double l_20871 = (0.25 + (0.9 * Jpow(num(({ const Value t33757[] = {sd_20699, Value(1052.0), i_20870}; call(G.hash_268, undefined, t33757, uint32_t(3)); })), 2.0))); double g_20872 = (num(({ const Value t33758[] = {sd_20699, Value(1053.0), i_20870}; call(G.hash_268, undefined, t33758, uint32_t(3)); })) - 0.5); const Value t33759 = listOf(f2101(X_20868, Value((num(t_20869) - 0.2)), PX_20682, z_20688, m3_20689, PY_20683, world_20684)); Value x_20873 = element(t33759, 0.0); Value y_20874 = element(t33759, 1.0);
(void)({ const Value t33760 = c2_20678; ({ const Value t33761[] = {x_20873, y_20874}; invoke(t33760, NM(326), SITE(21668), t33761, uint32_t(2)); }); });
(void)({ const Value t33762 = c2_20678; ({ const Value t33763[] = {add(x_20873, Value(((g_20872 * 0.9) * num(m3_20689)))), add(y_20874, Value(((l_20871 * 0.4) * num(m3_20689)))), add(x_20873, Value((((g_20872 * 0.6) * l_20871) * num(m3_20689)))), add(y_20874, Value((l_20871 * num(m3_20689))))}; invoke(t33762, NM(327), SITE(21669), t33763, uint32_t(4)); }); });
if (truthy(double(i32(num(i_20870)) & i32(1.0)))) {
{
(void)({ const Value t33764 = c2_20678; ({ const Value t33765[] = {add(x_20873, Value(((g_20872 * 0.5) * num(m3_20689)))), add(y_20874, Value(((l_20871 * 0.35) * num(m3_20689))))}; invoke(t33764, NM(326), SITE(21670), t33765, uint32_t(2)); }); });
(void)({ const Value t33766 = c2_20678; ({ const Value t33767[] = {add(x_20873, Value((((g_20872 * 0.5) - 0.22) * num(m3_20689)))), add(y_20874, Value(((l_20871 * 0.75) * num(m3_20689))))}; invoke(t33766, NM(276), SITE(21671), t33767, uint32_t(2)); }); });
}
}
return undefined;
}
// function 80356
Value w2204(const Call& c) { (void)c;   Box* mid6_21325 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value Q6_21297 = c.fn->held_()[1]; const Value e_21431 = c.fn->held_()[2];  Value i_21432 = c[0]; 
return Value(({ double t34653 = f2197(element(Q6_21297, i_21432)); (t34653 + (num(e_21431) * 0.17)); }));
}
// litAt 82760
Value f2296(Value t_22621, double N8_22622, Box* doy_22205, Value world_22160, Box* now4_22241, Box* RG_22172, Box* near14_22310) { Globals& G = *now_; 
double day17_22623 = std::floor(num(doy_22205->v)); Value m3_22624 = (((equal(({ Value t37762; t37762 = ({ const Value t37763 = get(G.drawRoad_7638, NM(1532), SITE(24192)); if (t37763.none()) goto L37761; get(t37763, NM(515), SITE(24193)); }); L37761: t37762; }), world_22160) && equal(get(get(G.drawRoad_7638, NM(1532), SITE(24194)), NM(502), SITE(24195)), Value(day17_22623))) && less(get(get(get(G.drawRoad_7638, NM(1532), SITE(24196)), NM(292), SITE(24197)), NM(111), SITE(24198)), Value(300.0), 0)) ? get(G.drawRoad_7638, NM(1532), SITE(24189)) : ({ const Value t37760 = made(SHAPE(461), {world_22160, Value(day17_22623), construct(global(NM(653), SITE(24190)), nullptr, uint32_t(0))}); set(G.drawRoad_7638, NM(1532), t37760, SITE(24191)); t37760; }));
Value l_22625 = ({ const Value t37764 = get(m3_22624, NM(292), SITE(24199)); ({ const Value t37765[] = {Value(N8_22622)}; invoke(t37764, NM(75), SITE(24200), t37765, uint32_t(1)); }); });
if (truthy(l_22625)) {
return l_22625;
}
double X_22626 = (N8_22622 * 35.0); Value own__22627 = f2603(({ const Value t37768 = get(element(RG_22172->v, get(({ const Value t37766 = world_22160; ({ const Value t37767[] = {Value(X_22626), Value(12.0)}; invoke(t37766, NM(81), SITE(24201), t37767, uint32_t(2)); }); }), NM(623), SITE(24202))), NM(1533), SITE(24203)); !t37768.none() ? t37768 : get(get(world_22160, NM(104), SITE(24204)), NM(1533), SITE(24205)); }), doy_22205);
(void)(l_22625 = made(SHAPE(462), {Value(X_22626), ({ const Value t37769[] = {get(world_22160, NM(516), SITE(24206)), Value(1400.0), Value(N8_22622)}; call(G.hash_268, undefined, t37769, uint32_t(3)); }), ({ const Value t37770 = near14_22310->v; ({ const Value t37771[] = {Value(function(w2299, "", 1, {Value(X_22626)}, 2))}; invoke(t37770, NM(73), SITE(24207), t37771, uint32_t(1)); }); }), f2635(Value(X_22626), world_22160), f2634(Value(X_22626), world_22160), ({ const Value t37772 = world_22160; ({ const Value t37773[] = {Value(X_22626)}; invoke(t37772, NM(42), SITE(24208), t37773, uint32_t(1)); }); }), Value((({ Value t37778 = ({ const Value t37774 = world_22160; ({ const Value t37775[] = {Value((X_22626 - 12.0))}; invoke(t37774, NM(42), SITE(24209), t37775, uint32_t(1)); }); }); (num(t37778) - num(({ const Value t37776 = world_22160; ({ const Value t37777[] = {Value((X_22626 + 12.0))}; invoke(t37776, NM(42), SITE(24210), t37777, uint32_t(1)); }); }))); }) / 24.0)), ({ const Value t37786 = ({ Value t37780; t37780 = ({ const Value t37781 = get(get(world_22160, NM(104), SITE(24211)), NM(1535), SITE(24212)); if (t37781.none()) goto L37779; ({ const Value t37782[] = {({ const Value t37783 = world_22160; ({ const Value t37784[] = {Value((num(({ Value t37785 = get(t_22621, NM(103), SITE(24213)); add(t37785, get(t_22621, NM(101), SITE(24214))); })) / 2.0))}; invoke(t37783, NM(455), SITE(24215), t37784, uint32_t(1)); }); })}; invoke(t37781, NM(522), SITE(24216), t37782, uint32_t(1)); }); }); L37779: t37780; }); !t37786.none() ? t37786 : Value(60.0); }), Value(({ Value t37789 = ({ const Value t37787[] = {Value(X_22626), add(get(t_22621, NM(103), SITE(24217)), Value(50.0)), add(get(t_22621, NM(103), SITE(24218)), Value(95.0))}; call(G.ease_267, undefined, t37787, uint32_t(3)); }); (num(t37789) * num(({ const Value t37788[] = {Value((num(get(t_22621, NM(101), SITE(24219))) - X_22626)), Value(70.0), Value(115.0)}; call(G.ease_267, undefined, t37788, uint32_t(3)); }))); })), f2297(get(({ const Value t37791 = ({ const Value t37790[] = {world_22160}; call(G.ageOf_1885, undefined, t37790, uint32_t(1)); }); ({ const Value t37792[] = {Value(X_22626)}; invoke(t37791, NM(256), SITE(24220), t37792, uint32_t(1)); }); }), NM(168), SITE(24221))), f2297((truthy(({ const Value t37793 = global(NM(122), SITE(24222)); ({ const Value t37794[] = {own__22627}; invoke(t37793, NM(773), SITE(24223), t37794, uint32_t(1)); }); })) ? own__22627 : listed({Value(138.0), Value(134.0), Value(126.0)}))), Value(NAN), null, null, null}));
(void)({ Value t37799 = l_22625; ({ const Value t37798 = (less(get(l_22625, NM(1502), SITE(24227)), Value(0.01), 1) ? ({ Value t37795 = get(l_22625, NM(60), SITE(24224)); Value t37796 = get(l_22625, NM(129), SITE(24225)); Value t37797 = get(l_22625, NM(1534), SITE(24226)); f946(t37795, t37796, t37797, listed({Value(104.0), Value(100.0), Value(96.0)})); }) : null); set(t37799, NM(568), t37798, SITE(24228)); t37798; }); });
(void)({ const Value t37800 = get(m3_22624, NM(292), SITE(24229)); ({ const Value t37801[] = {Value(N8_22622), l_22625}; invoke(t37800, NM(76), SITE(24230), t37801, uint32_t(2)); }); });
return l_22625;
}
// inner 84373
Value f2413(Value l_23499, Value name_23500, Value paint4_23501, Value leaf4_23502, Value z_23503, double crisp_23504, Box* c2_22158, Box* L5_22216, Box* airy2_22257, Box* WX_22217, Value st6_22161, Box* here3_22186) { Globals& G = *now_; 
double s0_23506 = f2414(0.0, l_23499);
{ double i_23518 = 5.0;
for (; ({ double t39737 = i_23518; less(Value(t39737), lengthOf(l_23499, SITE(25266)), 0); }); (void)(i_23518 = (i_23518 + 5.0))) {
if (!(f2414(i_23518, l_23499) == s0_23506)) {
{
Value parts5_23519 = construct(global(NM(653), SITE(25267)), nullptr, uint32_t(0));
{ double e_23520 = 0.0;
for (; ({ double t39739 = e_23520; less(Value(t39739), lengthOf(l_23499, SITE(25268)), 0); }); (void)(e_23520 = (e_23520 + 5.0))) {
{
double k2_23521 = f2414(e_23520, l_23499);
if ((k2_23521 > 0.0)) {
(void)({ const Value t39747 = ({ const Value t39746 = ({ const Value t39740 = parts5_23519; ({ const Value t39741[] = {Value(k2_23521)}; invoke(t39740, NM(75), SITE(25269), t39741, uint32_t(1)); }); }); truthy(t39746) ? t39746 : ({ const Value t39744 = ({ const Value t39742 = parts5_23519; ({ const Value t39743[] = {Value(k2_23521), Value(array())}; invoke(t39742, NM(76), SITE(25270), t39743, uint32_t(2)); }); }); ({ const Value t39745[] = {Value(k2_23521)}; invoke(t39744, NM(75), SITE(25271), t39745, uint32_t(1)); }); }); }); ({ const Value t39748[] = {element(l_23499, e_23520), element(l_23499, (e_23520 + 1.0)), element(l_23499, (e_23520 + 2.0)), element(l_23499, (e_23520 + 3.0)), element(l_23499, (e_23520 + 4.0))}; invoke(t39747, NM(2), SITE(25272), t39748, uint32_t(5)); }); });
}
}
} }
for (Walk t39749(({ const Value t39750 = parts5_23519; invoke(t39750, NM(1419), SITE(25273), nullptr, uint32_t(0)); })); t39749.next();) { Value p_23522 = t39749.now();
(void)f2413(p_23522, name_23500, paint4_23501, leaf4_23502, z_23503, crisp_23504, c2_22158, L5_22216, airy2_22257, WX_22217, st6_22161, here3_22186);
}
return undefined;
}
}
} }
Value P16_23507 = ({ const Value t39751 = global(NM(50), SITE(25274)); ({ const Value t39752[] = {c2_22158->v}; invoke(t39751, NM(463), SITE(25275), t39752, uint32_t(1)); }); }); Value move__23508 = ({ const Value t39753 = get(P16_23507, NM(326), SITE(25276)); truthy(t39753) ? t39753 : get(c2_22158->v, NM(326), SITE(25277)); }); Value line_2_23509 = ({ const Value t39754 = get(P16_23507, NM(276), SITE(25278)); truthy(t39754) ? t39754 : get(c2_22158->v, NM(276), SITE(25279)); });
double day17_23510 = (0.28 + (0.72 * num(get(L5_22216->v, NM(502), SITE(25280))))); Value sun_23511 = ({ const Value t39755[] = {Value((0.45 + (0.55 * ({ Value t39757 = get(L5_22216->v, NM(501), SITE(25281)); Jmax(num(t39757), ({ const double t39756 = (0.7 * num(get(L5_22216->v, NM(513), SITE(25282)))); truthy(t39756) ? t39756 : 0.0; })); }))))}; call(G.clamp4_264, undefined, t39755, uint32_t(1)); }); Value big5_23513 = ({ const Value t39758 = l_23499; ({ const Value t39759[] = {Value(function(w2416, "", 3, {l_23499}, 2)), Value(0.0)}; invoke(t39758, NM(132), SITE(25283), t39759, uint32_t(2)); }); }); double A4_23514 = ({ double t39760 = ((crisp_23504 * num(f2415(big5_23513))) * day17_23510); (t39760 * (1.0 - f2609(z_23503, st6_22161, here3_22186))); });
if ((A4_23514 < 0.03)) {
return undefined;
}

if (((crisp_23504 * num(f2415(big5_23513))) <= 0.85)) {
(void)({ Value t39761 = Value(function(w2419, "", 1, {}, 2)); f2417(t39761, paint4_23501, (crisp_23504 * num(f2415(big5_23513))), 22.0, c2_22158, l_23499, name_23500, WX_22217, line_2_23509, move__23508); });
} else {
{
(void)({ Value t39764 = c2_22158->v; ({ const Value t39763 = ({ const Value t39762[] = {paint4_23501, Value((crisp_23504 * num(f2415(big5_23513))))}; call(G.css2_2576, undefined, t39762, uint32_t(2)); }); set(t39764, NM(27), t39763, SITE(25284)); t39763; }); });
{ Box* i_23543 = box(Value(0.0));
for (bool t39765 = false;; t39765 = true) { if (t39765) { i_23543 = box(i_23543->v); (void)(i_23543->v = add(i_23543->v, Value(5.0)));
 } if (!({ Value t39766 = i_23543->v; less(t39766, lengthOf(l_23499, SITE(25285)), 0); })) break;
{
Value T7_23544 = element(l_23499, add(i_23543->v, Value(3.0))); Value X_23545 = element(l_23499, add(i_23543->v, Value(1.0))); Value Y2_23546 = element(l_23499, add(i_23543->v, Value(2.0))); Value w2_23547 = ({ const Value t39767[] = {name_23500, element(l_23499, i_23543->v)}; call(G.workOf_284, undefined, t39767, uint32_t(2)); });
if ((!truthy(w2_23547) || !truthy(lengthOf(get(w2_23547, NM(68), SITE(25286)), SITE(25287))))) {
continue;
}
if (truthy(WX_22217->v)) {
(void)(G.BEND_2692 = ({ const Value t39768 = WX_22217->v; ({ const Value t39769[] = {X_23545, element(l_23499, add(i_23543->v, Value(4.0))), name_23500}; invoke(t39768, NM(683), SITE(25288), t39769, uint32_t(3)); }); }));
}
const Value t39773 = listOf(({ const Value t39771 = w2_23547; Value t39770 = get(t39771, NM(488), SITE(25289)); if (!truthy(t39770)) { t39770 = ({ const Value t39772 = Value(function(w2420, "", 0, {l_23499, Value(reinterpret_cast<uint64_t>(i_23543), 0)}, 2)); call(t39772, undefined, nullptr, uint32_t(0)); }); set(t39771, NM(488), t39770, SITE(25290)); } t39770; })); Value a2_23548 = element(t39773, 0.0); Value b_23549 = element(t39773, 1.0); Value d_23550 = element(t39773, 2.0); Value e_23551 = element(t39773, 3.0);
(void)({ const Value t39774 = c2_22158->v; invoke(t39774, NM(119), SITE(25291), nullptr, uint32_t(0)); });
if (equal(get(c2_22158->v, NM(537), SITE(25292)), Value(true))) {
(void)({ const Value t39775 = c2_22158->v; ({ const Value t39776[] = {({ const Value t39777[] = {get(w2_23547, NM(68), SITE(25293))}; call(G.massOf_283, undefined, t39777, uint32_t(1)); }), X_23545, Y2_23546, T7_23544, Value(1.0), G.BEND_2692}; invoke(t39775, NM(1463), SITE(25294), t39776, uint32_t(6)); }); });
} else {
for (Walk t39778(get(w2_23547, NM(68), SITE(25295))); t39778.next();) { Value q2_23559 = t39778.now();
{ double o_23560 = 0.0;
for (; ({ double t39780 = o_23560; less(Value(t39780), lengthOf(q2_23559, SITE(25296)), 0); }); (o_23560 = (o_23560 + 1.0))) {
{
Value y_23561 = element(element(q2_23559, o_23560), 1.0); Value x_23562 = add(X_23545, Value((num(({ Value t39781 = element(element(q2_23559, o_23560), 0.0); add(t39781, Value(((num(G.BEND_2692) * num(y_23561)) * num(y_23561)))); })) * num(T7_23544))));
if (truthy(o_23560)) { (void)({ const Value t39782 = c2_22158->v; ({ const Value t39783[] = {x_23562, Value((num(Y2_23546) - (num(y_23561) * num(T7_23544))))}; invoke(t39782, NM(276), SITE(25297), t39783, uint32_t(2)); }); });
 } else { (void)({ const Value t39784 = c2_22158->v; ({ const Value t39785[] = {x_23562, Value((num(Y2_23546) - (num(y_23561) * num(T7_23544))))}; invoke(t39784, NM(326), SITE(25298), t39785, uint32_t(2)); }); });
 }
}
} }
}
}
(void)({ const Value t39786[] = {add(X_23545, Value((num(a2_23548) * num(T7_23544)))), Value((num(Y2_23546) - (num(e_23551) * num(T7_23544)))), add(X_23545, Value((num(b_23549) * num(T7_23544)))), Value((num(Y2_23546) - (num(d_23550) * num(T7_23544)))), Value(function(w2421, "", 0, {Value(reinterpret_cast<uint64_t>(c2_22158), 0)}, 2))}; call(G.partOf_1076, undefined, t39786, uint32_t(5)); });
}
} }
}
}
(void)({ Value t39788 = Value(function(w2422, "", 1, {}, 2)); f2417(t39788, ({ const Value t39787[] = {paint4_23501, G.BLACK8_2656, Value(0.36)}; call(G.mixc3_2577, undefined, t39787, uint32_t(3)); }), (0.6 * A4_23514), MISSING, c2_22158, l_23499, name_23500, WX_22217, line_2_23509, move__23508); });
Value light5_23516 = ({ const Value t39789[] = {paint4_23501, ({ const Value t39790[] = {({ const Value t39791 = L5_22216->v; ({ const Value t39792[] = {leaf4_23502}; invoke(t39791, NM(66), SITE(25299), t39792, uint32_t(1)); }); }), get(L5_22216->v, NM(349), SITE(25300)), Value(0.22)}; call(G.mixc3_2577, undefined, t39790, uint32_t(3)); }), Value(0.62)}; call(G.mixc3_2577, undefined, t39789, uint32_t(3)); });
(void)({ const Value t39793[] = {({ const Value t39794[] = {({ const Value t39795 = get(L5_22216->v, NM(271), SITE(25301)); truthy(t39795) ? t39795 : Value(0.0); })}; call(G.sunLean_1026, undefined, t39794, uint32_t(1)); }), Value(function(w2423, "", 2, {light5_23516, Value(A4_23514), sun_23511, Value(reinterpret_cast<uint64_t>(c2_22158), 0), l_23499, name_23500, Value(reinterpret_cast<uint64_t>(WX_22217), 0), line_2_23509, move__23508}, 2))}; call(G.halves_1028, undefined, t39793, uint32_t(2)); });
(void)({ Value t39797 = Value(function(w2425, "", 1, {}, 2)); f2417(t39797, ({ const Value t39796[] = {paint4_23501, G.BLACK8_2656, Value(0.72)}; call(G.mixc3_2577, undefined, t39796, uint32_t(3)); }), (0.6 * A4_23514), 34.0, c2_22158, l_23499, name_23500, WX_22217, line_2_23509, move__23508); });
return undefined;
}
// done2 84547
Value f2439(Box* c2_22158) { 
(void)({ const Value t40599 = c2_22158->v; invoke(t40599, NM(204), SITE(25765), nullptr, uint32_t(0)); });
(void)({ const Value t40600 = c2_22158->v; invoke(t40600, NM(291), SITE(25766), nullptr, uint32_t(0)); });
return undefined;
}
Value w2439(const Call& c) { (void)c; Box* c2_22158 = reinterpret_cast<Box*>(c.fn->held_()[0].b); return Value(f2439(c2_22158)); }
// little_ 85107
Value f2456(Value q2_23843, Box* f3_22179, Box* dz_22171, Box* PX_22194, Box* PY_22195, Value world_22160, Box* land2_22176, Box* line10_22255, Box* airy2_22257, Box* tone3_22259, Box* L5_22216, Box* c2_22158, Box* SOFT11_22219, Box* herd_22387, Box* time_22173, Box* here3_22186, Box* dust2_22388, Box* veh_22431, Box* turn8_22175, Box* white2_22210, Box* blinkOn_22389, Box* folk4_22383, Box* looks_22382, Box* RG_22172, Box* v_22168, Box* s2_22181, Box* frost_22249, Box* LEAFS2_22244, Box* stroll2_22384, Value st6_22161, Box* carX_22189, Box* yh_22191, Box* H0_22188, Box* keep4_22270, Box* big4_22263, Box* sunX_22200, Box* view10_22196, Box* along4_22390, Box* inTunnel_22276, Value box11_22159, Box* right2_22193, Box* vel_22167, Box* k_22178, Box* bot_22192, Box* X0_22294, Box* X1_22295, Box* pale2_22254, Box* here__22214, Box* sky3_22197, Box* lamps4_22229, Box* lampK_22226, Box* glare2_22233, Box* thick_22235, Box* win3_22238, Box* hour_22234, Box* dew_22262, Box* doy_22205, Box* sunEl_22198, Box* bare6_22207, Box* autumn2_22206, Box* snow2_22208, Box* ra_22211, Box* rb_22212, Box* rt_22213, Box* now4_22241, Box* own9_22166, Box* len3_22177, Box* water5_22275, Box* seaNow_22284, Box* FARS2_22289, Box* motor_22290, Box* across4_22342, Box* dry6_22250, Box* ground8_22252, Box* rock3_22253, Box* smear_22260, Box* ride6_22429, Box* lives_22379, Box* animal_22385, Box* headlamp_22433, Box* near14_22310, Box* clearOf_22317, Box* kit__22266, Box* WX_22217, Box* note2_22264, Box* rests_22162, Box* gone__22174, Box* snowy7_22248, Box* mo_22165, Box* need3_22224, Box* LIT6_22301, Box* facing_22203, Box* w_22163) { Globals& G = *now_; 
const Value t40796 = q2_23843; needObject(t40796); Value z_23844 = get(t40796, NM(522), SITE(25865)); Value r4_23845 = get(t40796, NM(61), SITE(25866)); Value name_23846 = get(t40796, NM(91), SITE(25867)); double m3_23847 = (num(f3_22179->v) / num(add(z_23844, dz_22171->v))); Value X_23848 = get(q2_23843, NM(103), SITE(25868)); Value at19_23849 = Value(function(w2457, "at19", 1, {Value(reinterpret_cast<uint64_t>(PX_22194), 0), z_23844, Value(reinterpret_cast<uint64_t>(PY_22195), 0), world_22160, Value(reinterpret_cast<uint64_t>(land2_22176), 0), Value(reinterpret_cast<uint64_t>(carX_22189), 0), Value(reinterpret_cast<uint64_t>(s2_22181), 0), Value(reinterpret_cast<uint64_t>(f3_22179), 0), Value(reinterpret_cast<uint64_t>(dz_22171), 0), Value(reinterpret_cast<uint64_t>(yh_22191), 0), Value(reinterpret_cast<uint64_t>(H0_22188), 0)}, 2)); Value ink2_23850 = ({ const Value t40797[] = {line10_22255->v, Value((0.66 * (1.0 - (f2609(z_23844, st6_22161, here3_22186) * 0.8))))}; call(G.css2_2576, undefined, t40797, uint32_t(2)); }); Value fill_23851 = Value(function(w2458, "fill", 1, {Value(reinterpret_cast<uint64_t>(tone3_22259), 0), z_23844, Value(reinterpret_cast<uint64_t>(L5_22216), 0), Value(reinterpret_cast<uint64_t>(ground8_22252), 0), Value(reinterpret_cast<uint64_t>(airy2_22257), 0), st6_22161, Value(reinterpret_cast<uint64_t>(here3_22186), 0)}, 2)); const Value t40799 = listOf((truthy(({ const bool t40798 = less(z_23844, Value(52.0), 3); !t40798 ? Value(t40798) : element(G.SPAN2_2684, name_23846); })) ? listed({f2590(X_23848, z_23844, carX_22189, s2_22181, f3_22179, dz_22171), Value((f2591(f2432(name_23846, X_23848, z_23844, st6_22161, land2_22176), z_23844, yh_22191, H0_22188, f3_22179, dz_22171) + 1.0))}) : f2457(X_23848, PX_22194, z_23844, PY_22195, world_22160, land2_22176, carX_22189, s2_22181, f3_22179, dz_22171, yh_22191, H0_22188))); Value x_23852 = element(t40799, 0.0); Value y_23853 = element(t40799, 1.0);
(void)({ const Value t40800 = c2_22158->v; invoke(t40800, NM(35), SITE(25869), nullptr, uint32_t(0)); });
Value shade10_23854 = Value(function(w2459, "shade10", 3, {Value(reinterpret_cast<uint64_t>(L5_22216), 0), Value(reinterpret_cast<uint64_t>(SOFT11_22219), 0), Value(reinterpret_cast<uint64_t>(c2_22158), 0), Value(m3_23847)}, 2)); Value put7_23855 = Value(function(w2460, "put7", 4, {Value(reinterpret_cast<uint64_t>(c2_22158), 0), Value(m3_23847), ink2_23850, fill_23851, Value(reinterpret_cast<uint64_t>(tone3_22259), 0), z_23844, Value(reinterpret_cast<uint64_t>(L5_22216), 0), Value(reinterpret_cast<uint64_t>(ground8_22252), 0), Value(reinterpret_cast<uint64_t>(airy2_22257), 0), st6_22161, Value(reinterpret_cast<uint64_t>(here3_22186), 0)}, 2)); Value field5_23856 = Value(function(w2461, "field5", 1, {z_23844, world_22160, Value(reinterpret_cast<uint64_t>(land2_22176), 0)}, 2)); Value own10_23857 = ({ Value t40802; t40802 = ({ const Value t40803 = get(get(world_22160, NM(104), SITE(25870)), NM(1566), SITE(25871)); if (t40803.none()) goto L40801; element(t40803, name_23846); }); L40801: t40802; });
if (truthy(own10_23857)) {
(void)({ const Value t40804[] = {f2613(st6_22161, keep4_22270, big4_22263, turn8_22175, sunX_22200, view10_22196, along4_22390, inTunnel_22276, c2_22158, box11_22159, right2_22193, world_22160, land2_22176, s2_22181, v_22168, vel_22167, f3_22179, k_22178, dz_22171, PX_22194, PY_22195, H0_22188, yh_22191, bot_22192, X0_22294, X1_22295, L5_22216, line10_22255, pale2_22254, white2_22210, here3_22186, here__22214, time_22173, sky3_22197, lamps4_22229, lampK_22226, glare2_22233, thick_22235, win3_22238, hour_22234, dew_22262, doy_22205, sunEl_22198, bare6_22207, autumn2_22206, snow2_22208, ra_22211, rb_22212, rt_22213, RG_22172, now4_22241, own9_22166, len3_22177, water5_22275, seaNow_22284, FARS2_22289, motor_22290, tone3_22259, across4_22342, airy2_22257, frost_22249, dry6_22250, ground8_22252, rock3_22253, smear_22260, ride6_22429, veh_22431, folk4_22383, lives_22379, herd_22387, animal_22385, stroll2_22384, looks_22382, dust2_22388, blinkOn_22389, headlamp_22433, near14_22310, clearOf_22317, kit__22266), q2_23843, made(SHAPE(475), {x_23852, y_23853, Value(m3_23847), X_23848, z_23844, r4_23845, at19_23849, ink2_23850, fill_23851, shade10_23854, put7_23855, field5_23856})}; call(own10_23857, undefined, t40804, uint32_t(3)); });
} else {
if (equal(name_23846, TX(2004))) {
{
double n3_23872 = double(i32((4.0 + (num(({ const Value t40805[] = {Value(1.0)}; call(r4_23845, undefined, t40805, uint32_t(1)); })) * 6.0))) | i32(0.0));
{ double j_23873 = 0.0;
for (; (j_23873 < n3_23872); (j_23873 = (j_23873 + 1.0))) {
{
const Value t40809 = listOf(f2457(({ Value t40808 = add(X_23848, Value(((j_23873 - (n3_23872 / 2.0)) * 7.0))); add(t40808, Value((4.0 * num(({ const Value t40807[] = {Value(971.0), Value(j_23873), get(q2_23843, NM(532), SITE(25872))}; call(G.hash_268, undefined, t40807, uint32_t(3)); }))))); }), PX_22194, z_23844, PY_22195, world_22160, land2_22176, carX_22189, s2_22181, f3_22179, dz_22171, yh_22191, H0_22188)); Value x12_23874 = element(t40809, 0.0); Value y12_23875 = element(t40809, 1.0);
bool side8_23876 = less(({ const Value t40810[] = {Value(972.0), Value(j_23873), get(q2_23843, NM(532), SITE(25873))}; call(G.hash_268, undefined, t40810, uint32_t(3)); }), Value(0.45), 0); Value straw3_23877 = ({ Value t40811 = listed({listed({Value(182.0), Value(158.0), Value(98.0)}), listed({Value(170.0), Value(146.0), Value(88.0)})}); element(t40811, double(i32(j_23873) & i32(1.0))); });
(void)f2459(x12_23874, y12_23875, Value((side8_23876 ? 0.75 : 0.7)), L5_22216, SOFT11_22219, c2_22158, m3_23847);
(void)f2460((side8_23876 ? TX(2005) : TX(2006)), x12_23874, y12_23875, straw3_23877, undefined, c2_22158, m3_23847, ink2_23850, fill_23851, tone3_22259, z_23844, L5_22216, ground8_22252, airy2_22257, st6_22161, here3_22186);
}
} }
}
} else {
if (truthy(element(G.HERD_2695, name_23846))) {
(void)f2472(q2_23843, name_23846, undefined, L5_22216, c2_22158, WX_22217, here3_22186, time_22173, s2_22181, v_22168, land2_22176, animal_22385, lampK_22226, glare2_22233, PX_22194, PY_22195, f3_22179, dz_22171, note2_22264, box11_22159, right2_22193, world_22160, tone3_22259, airy2_22257, line10_22255, carX_22189, yh_22191, H0_22188, st6_22161, keep4_22270, big4_22263, turn8_22175, sunX_22200, view10_22196, along4_22390, inTunnel_22276, vel_22167, k_22178, bot_22192, X0_22294, X1_22295, pale2_22254, white2_22210, here__22214, sky3_22197, lamps4_22229, thick_22235, win3_22238, hour_22234, dew_22262, doy_22205, sunEl_22198, bare6_22207, autumn2_22206, snow2_22208, ra_22211, rb_22212, rt_22213, RG_22172, now4_22241, own9_22166, len3_22177, water5_22275, seaNow_22284, FARS2_22289, motor_22290, across4_22342, frost_22249, dry6_22250, ground8_22252, rock3_22253, smear_22260, ride6_22429, veh_22431, folk4_22383, lives_22379, herd_22387, stroll2_22384, looks_22382, dust2_22388, blinkOn_22389, headlamp_22433, near14_22310, clearOf_22317, kit__22266);
} else {
if (equal(name_23846, TX(180))) {
{
double T7_23878 = 66.0; double u_23879 = Jmod(num(({ double t40813 = (num(time_22173->v) / T7_23878); add(Value(t40813), ({ const Value t40812[] = {Value(1.0)}; call(r4_23845, undefined, t40812, uint32_t(1)); })); })), 2.0); double on14_23880 = ((u_23879 < 1.0) ? u_23879 : (2.0 - u_23879)); double dir_23881 = ((u_23879 < 1.0) ? 1.0 : (-1.0)); double X12_23882 = ((num(X_23848) - 90.0) + (180.0 * on14_23880));
if (less(get(here3_22186->v, NM(729), SITE(25874)), Value(0.3), 0)) {
(void)f2474(Value((X12_23882 - (dir_23881 * 2.5))), field5_23856, z_23844, Value(dir_23881), Value(8.0), Value(34.0), Value(2.4), Value(0.4), Value(2.7), f3_22179, dz_22171, time_22173, c2_22158, PX_22194, PY_22195, tone3_22259, L5_22216, here3_22186, carX_22189, s2_22181, yh_22191, H0_22188, ground8_22252, airy2_22257, st6_22161);
}
(void)f2547(made(SHAPE(476), {(less(({ const Value t40814[] = {Value(3.0)}; call(r4_23845, undefined, t40814, uint32_t(1)); }), Value(0.5), 0) ? TX(179) : TX(180)), (less(({ const Value t40815[] = {Value(3.0)}; call(r4_23845, undefined, t40815, uint32_t(1)); }), Value(0.5), 0) ? TX(181) : TX(2)), Value(X12_23882), Value(dir_23881), Value(2.7), Value(5.0), (less(({ const Value t40816[] = {Value(2.0)}; call(r4_23845, undefined, t40816, uint32_t(1)); }), Value(0.5), 0) ? TX(2007) : TX(2008)), Value((180.0 * on14_23880)), Value(1.0)}), z_23844, field5_23856, undefined, note2_22264, c2_22158, rests_22162, f3_22179, dz_22171, world_22160, tone3_22259, L5_22216, airy2_22257, pale2_22254, time_22173, PX_22194, PY_22195, mo_22165, need3_22224, LIT6_22301, near14_22310, carX_22189, s2_22181, yh_22191, H0_22188, facing_22203, sunX_22200, w_22163, st6_22161, keep4_22270, big4_22263, turn8_22175, view10_22196, along4_22390, inTunnel_22276, box11_22159, right2_22193, land2_22176, v_22168, vel_22167, k_22178, bot_22192, X0_22294, X1_22295, line10_22255, white2_22210, here3_22186, here__22214, sky3_22197, lamps4_22229, lampK_22226, glare2_22233, thick_22235, win3_22238, hour_22234, dew_22262, doy_22205, sunEl_22198, bare6_22207, autumn2_22206, snow2_22208, ra_22211, rb_22212, rt_22213, RG_22172, now4_22241, own9_22166, len3_22177, water5_22275, seaNow_22284, FARS2_22289, motor_22290, across4_22342, frost_22249, dry6_22250, ground8_22252, rock3_22253, smear_22260, ride6_22429, veh_22431, folk4_22383, lives_22379, herd_22387, animal_22385, stroll2_22384, looks_22382, dust2_22388, blinkOn_22389, headlamp_22433, clearOf_22317, kit__22266);
}
} else {
if (equal(name_23846, TX(1823))) {
{
double u_23883 = Jmod(num(({ double t40818 = (num(time_22173->v) / 95.0); add(Value(t40818), ({ const Value t40817[] = {Value(1.0)}; call(r4_23845, undefined, t40817, uint32_t(1)); })); })), 2.0); double dir_23884 = ((u_23883 < 1.0) ? 1.0 : (-1.0)); double X12_23885 = (num(add(X_23848, Value((((u_23883 < 1.0) ? u_23883 : (2.0 - u_23883)) * 640.0)))) - 320.0);
(void)f2474(Value((X12_23885 - (dir_23884 * 2.0))), field5_23856, z_23844, Value(dir_23884), Value(18.0), Value(85.0), Value(9.0), Value(0.42), Value(6.7), f3_22179, dz_22171, time_22173, c2_22158, PX_22194, PY_22195, tone3_22259, L5_22216, here3_22186, carX_22189, s2_22181, yh_22191, H0_22188, ground8_22252, airy2_22257, st6_22161);
(void)f2547(made(SHAPE(477), {TX(1737), Value(X12_23885), Value(dir_23884), Value(6.7), Value(5.2), TX(2009), Value((640.0 * ((u_23883 < 1.0) ? u_23883 : (2.0 - u_23883))))}), z_23844, field5_23856, undefined, note2_22264, c2_22158, rests_22162, f3_22179, dz_22171, world_22160, tone3_22259, L5_22216, airy2_22257, pale2_22254, time_22173, PX_22194, PY_22195, mo_22165, need3_22224, LIT6_22301, near14_22310, carX_22189, s2_22181, yh_22191, H0_22188, facing_22203, sunX_22200, w_22163, st6_22161, keep4_22270, big4_22263, turn8_22175, view10_22196, along4_22390, inTunnel_22276, box11_22159, right2_22193, land2_22176, v_22168, vel_22167, k_22178, bot_22192, X0_22294, X1_22295, line10_22255, white2_22210, here3_22186, here__22214, sky3_22197, lamps4_22229, lampK_22226, glare2_22233, thick_22235, win3_22238, hour_22234, dew_22262, doy_22205, sunEl_22198, bare6_22207, autumn2_22206, snow2_22208, ra_22211, rb_22212, rt_22213, RG_22172, now4_22241, own9_22166, len3_22177, water5_22275, seaNow_22284, FARS2_22289, motor_22290, across4_22342, frost_22249, dry6_22250, ground8_22252, rock3_22253, smear_22260, ride6_22429, veh_22431, folk4_22383, lives_22379, herd_22387, animal_22385, stroll2_22384, looks_22382, dust2_22388, blinkOn_22389, headlamp_22433, clearOf_22317, kit__22266);
}
} else {
if (equal(name_23846, TX(1424))) {
{
double u_23886 = Jmod(num(({ Value t40820 = add(TX(1424), Value(double(i32((num(({ const Value t40819[] = {Value(1.0)}; call(r4_23845, undefined, t40819, uint32_t(1)); })) * 10000.0)) | i32(0.0)))); f2589(t40820, Value((1.2 + (0.35 * num(get(here3_22186->v, NM(541), SITE(25875)))))), gone__22174); })), 340.0); const Value t40821 = listOf(f2457(Value((num(add(X_23848, Value(170.0))) - u_23886)), PX_22194, z_23844, PY_22195, world_22160, land2_22176, carX_22189, s2_22181, f3_22179, dz_22171, yh_22191, H0_22188)); Value x12_23887 = element(t40821, 0.0); Value y12_23888 = element(t40821, 1.0);
if (less(get(here3_22186->v, NM(729), SITE(25876)), Value(0.3), 0)) {
{
double hop2_23889 = (std::fabs(std::sin((u_23886 * 1.1))) * 0.45); double R6_23890 = (0.45 * m3_23847);
(void)f2459(x12_23887, y12_23888, Value((0.42 * (1.0 - (0.5 * hop2_23889)))), L5_22216, SOFT11_22219, c2_22158, m3_23847);
(void)({ const Value t40822 = c2_22158->v; ({ const Value t40823[] = {x12_23887, Value(((num(y12_23888) - (hop2_23889 * m3_23847)) - R6_23890))}; invoke(t40822, NM(187), SITE(25877), t40823, uint32_t(2)); }); });
(void)({ const Value t40824 = c2_22158->v; ({ const Value t40825[] = {Value(((-u_23886) / 0.45))}; invoke(t40824, NM(279), SITE(25878), t40825, uint32_t(1)); }); });
(void)({ Value t40827 = c2_22158->v; ({ const Value t40826 = f2458(listed({Value(176.0), Value(146.0), Value(96.0)}), undefined, tone3_22259, z_23844, L5_22216, ground8_22252, airy2_22257, st6_22161, here3_22186); set(t40827, NM(289), t40826, SITE(25879)); t40826; }); });
(void)({ const double t40828 = 0.8; set(c2_22158->v, NM(290), Value(t40828), SITE(25880)); t40828; });
(void)({ const Value t40829 = c2_22158->v; invoke(t40829, NM(119), SITE(25881), nullptr, uint32_t(0)); });
{ double j_23891 = 0.0;
for (; (j_23891 < 7.0); (j_23891 = (j_23891 + 1.0))) {
{
double a2_23892 = (j_23891 * 0.9);
(void)({ const Value t40831 = c2_22158->v; ({ const Value t40832[] = {Value((std::cos(a2_23892) * R6_23890)), Value((std::sin(a2_23892) * R6_23890))}; invoke(t40831, NM(326), SITE(25882), t40832, uint32_t(2)); }); });
(void)({ const Value t40833 = c2_22158->v; ({ const Value t40834[] = {Value(((std::sin(j_23891) * R6_23890) * 0.7)), Value(((std::cos((j_23891 * 2.0)) * R6_23890) * 0.7)), Value((std::cos((a2_23892 + 2.4)) * R6_23890)), Value((std::sin((a2_23892 + 2.4)) * R6_23890))}; invoke(t40833, NM(327), SITE(25883), t40834, uint32_t(4)); }); });
}
} }
(void)({ const Value t40835 = c2_22158->v; ({ const Value t40836[] = {Value(0.0), Value(0.0), Value((R6_23890 * 0.9)), Value(0.0), Value(G.TAU35_2639)}; invoke(t40835, NM(275), SITE(25884), t40836, uint32_t(5)); }); });
(void)({ const Value t40837 = c2_22158->v; invoke(t40837, NM(291), SITE(25885), nullptr, uint32_t(0)); });
}
}
}
} else {
if (equal(name_23846, TX(2010))) {
{
(void)f2459(x_23852, y_23853, Value(3.0), L5_22216, SOFT11_22219, c2_22158, m3_23847);
(void)f2460(TX(2010), x_23852, y_23853, listed({Value(120.0), Value(74.0), Value(58.0)}), undefined, c2_22158, m3_23847, ink2_23850, fill_23851, tone3_22259, z_23844, L5_22216, ground8_22252, airy2_22257, st6_22161, here3_22186);
double a2_23893 = (std::sin(({ double t40839 = (num(time_22173->v) * 0.9); (t40839 + (num(({ const Value t40838[] = {Value(1.0)}; call(r4_23845, undefined, t40838, uint32_t(1)); })) * 6.0)); })) * 0.3); double S44_23894 = std::sin(a2_23893); double K2_23895 = std::cos(a2_23893);
(void)({ const Value t40840 = ink2_23850; set(c2_22158->v, NM(289), t40840, SITE(25886)); t40840; });
(void)({ const double t40841 = Jmax(1.2, (0.28 * m3_23847)); set(c2_22158->v, NM(290), Value(t40841), SITE(25887)); t40841; });
(void)({ const Value t40842 = c2_22158->v; invoke(t40842, NM(119), SITE(25888), nullptr, uint32_t(0)); });
(void)({ const Value t40843 = c2_22158->v; ({ Arr* t40844 = array(1); spread(t40844, f2462((-1.9), 0.0, x_23852, K2_23895, S44_23894, m3_23847, y_23853)); const Value t40844r = invoke(t40843, NM(326), SITE(25889), t40844->a, uint32_t(t40844->n)); keep(t40844); t40844r; }); });
(void)({ const Value t40845 = c2_22158->v; ({ Arr* t40846 = array(1); spread(t40846, f2462(2.3, 0.0, x_23852, K2_23895, S44_23894, m3_23847, y_23853)); const Value t40846r = invoke(t40845, NM(276), SITE(25890), t40846->a, uint32_t(t40846->n)); keep(t40846); t40846r; }); });
(void)({ const Value t40847 = c2_22158->v; invoke(t40847, NM(291), SITE(25891), nullptr, uint32_t(0)); });
(void)({ const double t40848 = 1.0; set(c2_22158->v, NM(290), Value(t40848), SITE(25892)); t40848; });
(void)({ Value t40850 = c2_22158->v; ({ const Value t40849 = f2458(listed({Value(120.0), Value(74.0), Value(58.0)}), undefined, tone3_22259, z_23844, L5_22216, ground8_22252, airy2_22257, st6_22161, here3_22186); set(t40850, NM(27), t40849, SITE(25893)); t40849; }); });
(void)({ const Value t40851 = c2_22158->v; invoke(t40851, NM(119), SITE(25894), nullptr, uint32_t(0)); });
(void)({ const Value t40852 = c2_22158->v; ({ Arr* t40853 = array(1); spread(t40853, f2462(2.2, 0.8, x_23852, K2_23895, S44_23894, m3_23847, y_23853)); const Value t40853r = invoke(t40852, NM(326), SITE(25895), t40853->a, uint32_t(t40853->n)); keep(t40853); t40853r; }); });
(void)({ const Value t40854 = c2_22158->v; ({ Arr* t40855 = array(2); spread(t40855, f2462(3.1, 0.0, x_23852, K2_23895, S44_23894, m3_23847, y_23853)); spread(t40855, f2462(2.2, (-1.1), x_23852, K2_23895, S44_23894, m3_23847, y_23853)); const Value t40855r = invoke(t40854, NM(327), SITE(25896), t40855->a, uint32_t(t40855->n)); keep(t40855); t40855r; }); });
(void)({ const Value t40856 = c2_22158->v; invoke(t40856, NM(277), SITE(25897), nullptr, uint32_t(0)); });
(void)({ const Value t40857 = c2_22158->v; invoke(t40857, NM(204), SITE(25898), nullptr, uint32_t(0)); });
(void)({ const Value t40858 = c2_22158->v; invoke(t40858, NM(291), SITE(25899), nullptr, uint32_t(0)); });
Value e_23897 = f2462(2.65, (-0.4), x_23852, K2_23895, S44_23894, m3_23847, y_23853);
(void)({ const Value t40859 = c2_22158->v; invoke(t40859, NM(119), SITE(25900), nullptr, uint32_t(0)); });
(void)({ const Value t40860 = c2_22158->v; ({ const Value t40861[] = {add(x_23852, Value((2.65 * m3_23847))), element(e_23897, 1.0)}; invoke(t40860, NM(326), SITE(25901), t40861, uint32_t(2)); }); });
(void)({ const Value t40862 = c2_22158->v; ({ const Value t40863[] = {add(x_23852, Value((2.65 * m3_23847))), y_23853}; invoke(t40862, NM(276), SITE(25902), t40863, uint32_t(2)); }); });
Value b_23898 = f2462((-1.8), 0.0, x_23852, K2_23895, S44_23894, m3_23847, y_23853);
(void)({ const Value t40864 = c2_22158->v; ({ const Value t40865[] = {element(b_23898, 0.0), element(b_23898, 1.0)}; invoke(t40864, NM(326), SITE(25903), t40865, uint32_t(2)); }); });
(void)({ const Value t40866 = c2_22158->v; ({ const Value t40867[] = {Value((num(x_23852) - (1.65 * m3_23847))), Value((num(y_23853) - (1.5 * m3_23847)))}; invoke(t40866, NM(276), SITE(25904), t40867, uint32_t(2)); }); });
(void)({ const Value t40868 = c2_22158->v; invoke(t40868, NM(291), SITE(25905), nullptr, uint32_t(0)); });
}
} else {
if (equal(name_23846, TX(2011))) {
{
(void)f2460(TX(2011), x_23852, y_23853, listed({Value(120.0), Value(96.0), Value(80.0)}), undefined, c2_22158, m3_23847, ink2_23850, fill_23851, tone3_22259, z_23844, L5_22216, ground8_22252, airy2_22257, st6_22161, here3_22186);
(void)({ const Value t40869 = ink2_23850; set(c2_22158->v, NM(289), t40869, SITE(25906)); t40869; });
(void)({ const double t40870 = 0.8; set(c2_22158->v, NM(290), Value(t40870), SITE(25907)); t40870; });
(void)({ const Value t40871 = c2_22158->v; invoke(t40871, NM(119), SITE(25908), nullptr, uint32_t(0)); });
Value t_23901 = f2589(TX(2012), Value((num(({ const Value t40872[] = {get(here3_22186->v, NM(541), SITE(25909)), Value(1.0), Value(8.0)}; call(G.clamp4_264, undefined, t40872, uint32_t(3)); })) * 0.35)), gone__22174);
{ double j_23902 = 0.0;
for (; (j_23902 < 9.0); (j_23902 = (j_23902 + 1.0))) {
{
Value a2_23903 = add(t_23901, Value((({ double t40874 = j_23902; (t40874 * G.TAU35_2639); }) / 9.0)));
(void)({ const Value t40875 = c2_22158->v; ({ const Value t40876[] = {x_23852, Value((num(y_23853) - (8.2 * m3_23847)))}; invoke(t40875, NM(326), SITE(25910), t40876, uint32_t(2)); }); });
(void)({ const Value t40877 = c2_22158->v; ({ const Value t40878[] = {add(x_23852, Value(((std::cos(num(a2_23903)) * 1.5) * m3_23847))), Value((num(y_23853) - ((8.2 + (std::sin(num(a2_23903)) * 1.7)) * m3_23847)))}; invoke(t40877, NM(276), SITE(25911), t40878, uint32_t(2)); }); });
}
} }
(void)({ const Value t40879 = c2_22158->v; ({ const Value t40880[] = {x_23852, Value((num(y_23853) - (8.2 * m3_23847)))}; invoke(t40879, NM(326), SITE(25912), t40880, uint32_t(2)); }); });
(void)({ const Value t40881 = c2_22158->v; ({ const Value t40882[] = {Value((num(x_23852) - (2.2 * m3_23847))), Value((num(y_23853) - (8.2 * m3_23847)))}; invoke(t40881, NM(276), SITE(25913), t40882, uint32_t(2)); }); });
(void)({ const Value t40883 = c2_22158->v; ({ const Value t40884[] = {Value((num(x_23852) - (2.2 * m3_23847))), Value((num(y_23853) - (8.7 * m3_23847)))}; invoke(t40883, NM(326), SITE(25914), t40884, uint32_t(2)); }); });
(void)({ const Value t40885 = c2_22158->v; ({ const Value t40886[] = {Value((num(x_23852) - (3.0 * m3_23847))), Value((num(y_23853) - (8.9 * m3_23847)))}; invoke(t40885, NM(276), SITE(25915), t40886, uint32_t(2)); }); });
(void)({ const Value t40887 = c2_22158->v; ({ const Value t40888[] = {Value((num(x_23852) - (3.0 * m3_23847))), Value((num(y_23853) - (7.5 * m3_23847)))}; invoke(t40887, NM(276), SITE(25916), t40888, uint32_t(2)); }); });
(void)({ const Value t40889 = c2_22158->v; ({ const Value t40890[] = {Value((num(x_23852) - (2.2 * m3_23847))), Value((num(y_23853) - (7.7 * m3_23847)))}; invoke(t40889, NM(276), SITE(25917), t40890, uint32_t(2)); }); });
(void)({ const Value t40891 = c2_22158->v; invoke(t40891, NM(277), SITE(25918), nullptr, uint32_t(0)); });
(void)({ const Value t40892 = c2_22158->v; invoke(t40892, NM(291), SITE(25919), nullptr, uint32_t(0)); });
}
} else {
if (equal(name_23846, TX(2013))) {
{
Value B15_23904 = ({ const Value t40893 = get(get(world_22160, NM(104), SITE(25920)), NM(1568), SITE(25921)); truthy(t40893) ? t40893 : Value(object()); }); Value l_23905 = ({ const Value t40895 = ({ const Value t40894 = element(B15_23904, get(here3_22186->v, NM(623), SITE(25922))); truthy(t40894) ? t40894 : element(B15_23904, TX(2)); }); truthy(t40895) ? t40895 : listed({TX(2014)}); }); Value t_23906 = element(l_23905, double(i32(({ Value t40897 = ({ const Value t40896[] = {get(world_22160, NM(516), SITE(25923)), get(q2_23843, NM(532), SITE(25924)), Value(5.0)}; call(G.spread_2699, undefined, t40896, uint32_t(3)); }); (num(t40897) * num(lengthOf(l_23905, SITE(25925)))); })) | i32(0.0)));
(void)({ Value t40899 = c2_22158->v; ({ const Value t40898 = f2458(listed({Value(96.0), Value(90.0), Value(82.0)}), undefined, tone3_22259, z_23844, L5_22216, ground8_22252, airy2_22257, st6_22161, here3_22186); set(t40899, NM(27), t40898, SITE(25926)); t40898; }); });
for (Walk t40900(listed({Value((-3.0)), Value(0.0), Value(3.0)})); t40900.next();) { Value u_23907 = t40900.now();
(void)({ const Value t40901 = c2_22158->v; ({ const Value t40902[] = {add(x_23852, Value(((num(u_23907) - 0.13) * m3_23847))), Value((num(y_23853) - (2.5 * m3_23847))), Value((0.26 * m3_23847)), Value((2.55 * m3_23847))}; invoke(t40901, NM(46), SITE(25927), t40902, uint32_t(4)); }); });
}
(void)f2460(TX(2013), x_23852, y_23853, ({ Value t40904 = listed({listed({Value(60.0), Value(84.0), Value(104.0)}), listed({Value(150.0), Value(60.0), Value(44.0)}), listed({Value(58.0), Value(92.0), Value(66.0)}), listed({Value(168.0), Value(132.0), Value(62.0)}), listed({Value(92.0), Value(66.0), Value(104.0)})}); element(t40904, double(i32((num(({ const Value t40903[] = {Value(2.0)}; call(r4_23845, undefined, t40903, uint32_t(1)); })) * 5.0)) | i32(0.0))); }), undefined, c2_22158, m3_23847, ink2_23850, fill_23851, tone3_22259, z_23844, L5_22216, ground8_22252, airy2_22257, st6_22161, here3_22186);
(void)({ Value t40907 = c2_22158->v; ({ const Value t40906 = ({ const Value t40905[] = {Value(Jmin(Jmin(15.0, (2.1 * m3_23847)), ((8.4 * m3_23847) / (num(lengthOf(t_23906, SITE(25928))) * 0.56)))), Value(700.0)}; call(G.F_31, undefined, t40905, uint32_t(2)); }); set(t40907, NM(26), t40906, SITE(25929)); t40906; }); });
(void)({ const Value t40908 = TX(11); set(c2_22158->v, NM(31), t40908, SITE(25930)); t40908; });
(void)({ Value t40911 = c2_22158->v; ({ const Value t40910 = ({ const Value t40909[] = {G.WHITE10_2653, Value((0.5 + (0.4 * num(get(L5_22216->v, NM(502), SITE(25931))))))}; call(G.css2_2576, undefined, t40909, uint32_t(2)); }); set(t40911, NM(27), t40910, SITE(25932)); t40910; }); });
(void)({ const Value t40912 = c2_22158->v; ({ const Value t40913[] = {t_23906, x_23852, Value((num(y_23853) - (3.45 * m3_23847)))}; invoke(t40912, NM(33), SITE(25933), t40913, uint32_t(3)); }); });
(void)({ const Value t40914 = TX(13); set(c2_22158->v, NM(31), t40914, SITE(25934)); t40914; });
}
} else {
if (equal(name_23846, TX(2015))) {
{
Value l_23908 = ({ const Value t40915 = get(get(get(world_22160, NM(104), SITE(25935)), NM(843), SITE(25936)), NM(1524), SITE(25937)); truthy(t40915) ? t40915 : G.PARK_2700; }); Value K_2_23909 = ({ Value t40918 = G.PARKED2_2701; element(t40918, double(i32(({ Value t40917 = ({ const Value t40916[] = {get(world_22160, NM(516), SITE(25938)), get(q2_23843, NM(532), SITE(25939)), Value(6.0)}; call(G.spread_2699, undefined, t40916, uint32_t(3)); }); (num(t40917) * num(lengthOf(G.PARKED2_2701, SITE(25940)))); })) | i32(0.0))); }); Value k2_23910 = (equal(l_23908, G.PARK_2700) ? K_2_23909 : element(element(l_23908, double(i32(({ Value t40920 = ({ const Value t40919[] = {get(world_22160, NM(516), SITE(25941)), get(q2_23843, NM(532), SITE(25942)), Value(6.0)}; call(G.spread_2699, undefined, t40919, uint32_t(3)); }); (num(t40920) * num(lengthOf(l_23908, SITE(25943)))); })) | i32(0.0))), 0.0)); Value len__23911 = get(f884(k2_23910, undefined), NM(85), SITE(25944)); Value P16_23912 = get(get(get(world_22160, NM(104), SITE(25945)), NM(843), SITE(25946)), NM(193), SITE(25947));
(void)({ Value t40937 = made(SHAPE(478), {k2_23910, X_23848, Value((less(({ const Value t40921[] = {Value(1.0)}; call(r4_23845, undefined, t40921, uint32_t(1)); }), Value(0.8), 0) ? 1.0 : (-1.0))), Value(0.0), len__23911, element(P16_23912, double(i32(({ Value t40923 = ({ const Value t40922[] = {Value(2.0)}; call(r4_23845, undefined, t40922, uint32_t(1)); }); (num(t40923) * num(lengthOf(P16_23912, SITE(25948)))); })) | i32(0.0))), Value(0.0), (truthy(({ const bool t40934 = less(({ const Value t40930[] = {Value(7.0)}; call(r4_23845, undefined, t40930, uint32_t(1)); }), Value(0.3), 0); !t40934 ? Value(t40934) : ({ Value t40932; t40932 = ({ const Value t40933 = get(get(get(world_22160, NM(104), SITE(25958)), NM(843), SITE(25959)), NM(1569), SITE(25960)); if (t40933.none()) goto L40931; element(t40933, k2_23910); }); L40931: t40932; }); })) ? element(element(element(element(get(get(get(world_22160, NM(104), SITE(25949)), NM(843), SITE(25950)), NM(1569), SITE(25951)), k2_23910), 0.0), 0.0), 0.0) : ((equal(Value(kindOf(get(get(get(world_22160, NM(104), SITE(25955)), NM(843), SITE(25956)), NM(1569), SITE(25957)))), TX(505)) && less(({ const Value t40929[] = {Value(7.0)}; call(r4_23845, undefined, t40929, uint32_t(1)); }), Value(0.5), 0)) ? ({ Value t40925; t40925 = element(element(({ const Value t40928 = ({ const Value t40926 = get(get(world_22160, NM(104), SITE(25952)), NM(843), SITE(25953)); ({ const Value t40927[] = {k2_23910, made(SHAPE(479), {white2_22210->v})}; invoke(t40926, NM(1569), SITE(25954), t40927, uint32_t(2)); }); }); if (t40928.none()) goto L40924; element(t40928, 0.0); }), 0.0), 0.0); L40924: t40925; }) : null)), Value((({ Value t40936 = get(L5_22216->v, NM(577), SITE(25961)); less(t40936, Value((1.0 - (4.0 * num(({ const Value t40935[] = {Value(13.0)}; call(r4_23845, undefined, t40935, uint32_t(1)); }))))), 0); }) && f2475(Value(1.1), time_22173))), Value(1.0)}); f2547(t40937, z_23844, get(world_22160, NM(42), SITE(25962)), undefined, note2_22264, c2_22158, rests_22162, f3_22179, dz_22171, world_22160, tone3_22259, L5_22216, airy2_22257, pale2_22254, time_22173, PX_22194, PY_22195, mo_22165, need3_22224, LIT6_22301, near14_22310, carX_22189, s2_22181, yh_22191, H0_22188, facing_22203, sunX_22200, w_22163, st6_22161, keep4_22270, big4_22263, turn8_22175, view10_22196, along4_22390, inTunnel_22276, box11_22159, right2_22193, land2_22176, v_22168, vel_22167, k_22178, bot_22192, X0_22294, X1_22295, line10_22255, white2_22210, here3_22186, here__22214, sky3_22197, lamps4_22229, lampK_22226, glare2_22233, thick_22235, win3_22238, hour_22234, dew_22262, doy_22205, sunEl_22198, bare6_22207, autumn2_22206, snow2_22208, ra_22211, rb_22212, rt_22213, RG_22172, now4_22241, own9_22166, len3_22177, water5_22275, seaNow_22284, FARS2_22289, motor_22290, across4_22342, frost_22249, dry6_22250, ground8_22252, rock3_22253, smear_22260, ride6_22429, veh_22431, folk4_22383, lives_22379, herd_22387, animal_22385, stroll2_22384, looks_22382, dust2_22388, blinkOn_22389, headlamp_22433, clearOf_22317, kit__22266); });
double out__23913 = (1.0 - num(({ const Value t40938[] = {get(L5_22216->v, NM(577), SITE(25963)), ({ const Value t40939[] = {Value(12.0)}; call(r4_23845, undefined, t40939, uint32_t(1)); }), Value(0.0), Value((-5.0)), Value(1.2)}; call(G.lampAt_2612, undefined, t40938, uint32_t(5)); })));
if ((less(({ const Value t40940[] = {Value(4.0)}; call(r4_23845, undefined, t40940, uint32_t(1)); }), Value(0.6), 0) && (out__23913 > 0.0))) {
{
(void)({ const double t40941 = out__23913; set(c2_22158->v, NM(30), Value(t40941), SITE(25964)); t40941; });
Value pose4_23914 = ({ Value t40943 = listed({TX(635), TX(509), TX(1078), TX(1077)}); element(t40943, double(i32((num(({ const Value t40942[] = {Value(5.0)}; call(r4_23845, undefined, t40942, uint32_t(1)); })) * 4.0)) | i32(0.0))); });
(void)({ Value t40948 = ({ Value t40945 = add(add(X_23848, Value((num(len__23911) / 2.0))), Value(1.2)); add(t40945, ({ const Value t40944[] = {Value(6.0)}; call(r4_23845, undefined, t40944, uint32_t(1)); })); }); f2465(t40948, z_23844, ({ Obj* t40946 = object(4); copyInto(t40946, f2463(get(q2_23843, NM(532), SITE(25965)), world_22160, s2_22181, here3_22186)); t40946->put(NM(361), (equal(pose4_23914, TX(635)) ? TX(635) : TX(509))); t40946->put(NM(84), ((equal(pose4_23914, TX(1078)) || equal(pose4_23914, TX(1077))) ? pose4_23914 : ({ 0.0; undefined; }))); t40946->put(NM(370), Value((less(({ const Value t40947[] = {Value(6.0)}; call(r4_23845, undefined, t40947, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)))); Value{t40946}; }), note2_22264, c2_22158, PX_22194, box11_22159, right2_22193, WX_22217, f3_22179, dz_22171, PY_22195, world_22160, land2_22176, tone3_22259, L5_22216, line10_22255, airy2_22257, time_22173, carX_22189, s2_22181, st6_22161, keep4_22270, big4_22263, turn8_22175, sunX_22200, view10_22196, along4_22390, inTunnel_22276, v_22168, vel_22167, k_22178, H0_22188, yh_22191, bot_22192, X0_22294, X1_22295, pale2_22254, white2_22210, here3_22186, here__22214, sky3_22197, lamps4_22229, lampK_22226, glare2_22233, thick_22235, win3_22238, hour_22234, dew_22262, doy_22205, sunEl_22198, bare6_22207, autumn2_22206, snow2_22208, ra_22211, rb_22212, rt_22213, RG_22172, now4_22241, own9_22166, len3_22177, water5_22275, seaNow_22284, FARS2_22289, motor_22290, across4_22342, frost_22249, dry6_22250, ground8_22252, rock3_22253, smear_22260, ride6_22429, veh_22431, folk4_22383, lives_22379, herd_22387, animal_22385, stroll2_22384, looks_22382, dust2_22388, blinkOn_22389, headlamp_22433, near14_22310, clearOf_22317, kit__22266); });
if (less(({ const Value t40949[] = {Value(8.0)}; call(r4_23845, undefined, t40949, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ double t40952 = ((num(X_23848) - (num(len__23911) / 2.0)) - 1.6); f2465(Value(t40952), z_23844, ({ Obj* t40950 = object(3); copyInto(t40950, f2463(add(get(q2_23843, NM(532), SITE(25966)), Value(7.0)), world_22160, s2_22181, here3_22186)); t40950->put(NM(152), Value((less(({ const Value t40951[] = {Value(9.0)}; call(r4_23845, undefined, t40951, uint32_t(1)); }), Value(0.4), 0) ? 0.66 : 1.0))); t40950->put(NM(370), Value(1.0)); Value{t40950}; }), note2_22264, c2_22158, PX_22194, box11_22159, right2_22193, WX_22217, f3_22179, dz_22171, PY_22195, world_22160, land2_22176, tone3_22259, L5_22216, line10_22255, airy2_22257, time_22173, carX_22189, s2_22181, st6_22161, keep4_22270, big4_22263, turn8_22175, sunX_22200, view10_22196, along4_22390, inTunnel_22276, v_22168, vel_22167, k_22178, H0_22188, yh_22191, bot_22192, X0_22294, X1_22295, pale2_22254, white2_22210, here3_22186, here__22214, sky3_22197, lamps4_22229, lampK_22226, glare2_22233, thick_22235, win3_22238, hour_22234, dew_22262, doy_22205, sunEl_22198, bare6_22207, autumn2_22206, snow2_22208, ra_22211, rb_22212, rt_22213, RG_22172, now4_22241, own9_22166, len3_22177, water5_22275, seaNow_22284, FARS2_22289, motor_22290, across4_22342, frost_22249, dry6_22250, ground8_22252, rock3_22253, smear_22260, ride6_22429, veh_22431, folk4_22383, lives_22379, herd_22387, animal_22385, stroll2_22384, looks_22382, dust2_22388, blinkOn_22389, headlamp_22433, near14_22310, clearOf_22317, kit__22266); });
}
}
}
}
} else {
if (equal(name_23846, TX(763))) {
{
Value arid_23915 = get(element(RG_22172->v, get(here3_22186->v, NM(623), SITE(25967))), NM(719), SITE(25968)); Value fast_23916 = ({ const Value t40955 = ({ const Value t40954 = get(here3_22186->v, NM(708), SITE(25969)); !truthy(t40954) ? t40954 : Value(({ double t40953 = (num(v_22168->v) * 3.6); (t40953 > (num(get(here3_22186->v, NM(708), SITE(25970))) * 1.12)); })); }); !truthy(t40955) ? t40955 : Value((std::fabs((num(s2_22181->v) - num(X_23848))) < 130.0)); });
(void)({ Value t40959 = ({ Obj* t40956 = object(8); copyInto(t40956, ({ const Value t40957[] = {get(get(land2_22176->v, NM(843), SITE(25971)), NM(807), SITE(25972)), ({ const Value t40958[] = {world_22160, X_23848}; call(G.policeAt_1441, undefined, t40958, uint32_t(2)); })}; call(G.cop_1731, undefined, t40957, uint32_t(2)); })); t40956->put(NM(103), X_23848); t40956->put(NM(370), Value(1.0)); t40956->put(NM(296), Value(0.0)); t40956->put(NM(85), Value(4.7)); t40956->put(NM(374), Value(0.0)); t40956->put(NM(838), fast_23916); t40956->put(NM(442), Value(1.0)); Value{t40956}; }); f2547(t40959, z_23844, get(world_22160, NM(42), SITE(25973)), undefined, note2_22264, c2_22158, rests_22162, f3_22179, dz_22171, world_22160, tone3_22259, L5_22216, airy2_22257, pale2_22254, time_22173, PX_22194, PY_22195, mo_22165, need3_22224, LIT6_22301, near14_22310, carX_22189, s2_22181, yh_22191, H0_22188, facing_22203, sunX_22200, w_22163, st6_22161, keep4_22270, big4_22263, turn8_22175, view10_22196, along4_22390, inTunnel_22276, box11_22159, right2_22193, land2_22176, v_22168, vel_22167, k_22178, bot_22192, X0_22294, X1_22295, line10_22255, white2_22210, here3_22186, here__22214, sky3_22197, lamps4_22229, lampK_22226, glare2_22233, thick_22235, win3_22238, hour_22234, dew_22262, doy_22205, sunEl_22198, bare6_22207, autumn2_22206, snow2_22208, ra_22211, rb_22212, rt_22213, RG_22172, now4_22241, own9_22166, len3_22177, water5_22275, seaNow_22284, FARS2_22289, motor_22290, across4_22342, frost_22249, dry6_22250, ground8_22252, rock3_22253, smear_22260, ride6_22429, veh_22431, folk4_22383, lives_22379, herd_22387, animal_22385, stroll2_22384, looks_22382, dust2_22388, blinkOn_22389, headlamp_22433, clearOf_22317, kit__22266); });
if (truthy(fast_23916)) {
{
Value X__23919 = add(x_23852, Value((0.3 * m3_23847))); Value g_23920 = ({ const Value t40960 = c2_22158->v; ({ const Value t40961[] = {X__23919, Value((num(y_23853) - (1.5 * m3_23847))), Value(0.0), X__23919, Value((num(y_23853) - (1.5 * m3_23847))), Value((5.0 * m3_23847))}; invoke(t40960, NM(44), SITE(25974), t40961, uint32_t(6)); }); });
(void)({ const Value t40962 = g_23920; ({ const Value t40963[] = {Value(0.0), ({ const Value t40964[] = {listed({Value(76.0), Value(141.0), Value(255.0)}), Value(0.4)}; call(G.css2_2576, undefined, t40964, uint32_t(2)); })}; invoke(t40962, NM(45), SITE(25975), t40963, uint32_t(2)); }); });
(void)({ const Value t40965 = g_23920; ({ const Value t40966[] = {Value(1.0), ({ const Value t40967[] = {listed({Value(76.0), Value(141.0), Value(255.0)}), Value(0.0)}; call(G.css2_2576, undefined, t40967, uint32_t(2)); })}; invoke(t40965, NM(45), SITE(25976), t40966, uint32_t(2)); }); });
(void)({ const Value t40968 = g_23920; set(c2_22158->v, NM(27), t40968, SITE(25977)); t40968; });
(void)({ const Value t40969 = c2_22158->v; ({ const Value t40970[] = {Value((num(x_23852) - (5.0 * m3_23847))), Value((num(y_23853) - (7.0 * m3_23847))), Value((11.0 * m3_23847)), Value((8.0 * m3_23847))}; invoke(t40969, NM(46), SITE(25978), t40970, uint32_t(4)); }); });
}
}
Value n3_23917 = (truthy(arid_23915) ? TX(2016) : TX(24)); Value b_23918 = ({ Value t40972 = element(G.SHAPES2_2683, n3_23917); element(t40972, double(i32((num(({ const Value t40971[] = {Value(3.0)}; call(r4_23845, undefined, t40971, uint32_t(1)); })) * 5.0)) | i32(0.0))); });
(void)({ const Value t40973 = c2_22158->v; invoke(t40973, NM(119), SITE(25979), nullptr, uint32_t(0)); });
(void)({ const Value t40974[] = {c2_22158->v, b_23918, Value((num(x_23852) - (2.6 * m3_23847))), add(y_23853, Value(1.5)), Value((2.3 * m3_23847)), Value(1.1)}; call(G.poly_2694, undefined, t40974, uint32_t(6)); });
(void)({ const Value t40975[] = {c2_22158->v, b_23918, Value((num(x_23852) - (0.9 * m3_23847))), add(y_23853, Value(1.5)), Value((1.2 * m3_23847)), Value(1.2)}; call(G.poly_2694, undefined, t40975, uint32_t(6)); });
(void)({ Value t40980 = c2_22158->v; ({ const Value t40979 = ({ const Value t40976[] = {f2607(({ const Value t40977 = L5_22216->v; ({ const Value t40978[] = {element(LEAFS2_22244->v, n3_23917)}; invoke(t40977, NM(193), SITE(25980), t40978, uint32_t(1)); }); }), Value(0.5), snowy7_22248, white2_22210)}; call(G.css2_2576, undefined, t40976, uint32_t(1)); }); set(t40980, NM(27), t40979, SITE(25981)); t40979; }); });
(void)({ const Value t40981 = c2_22158->v; invoke(t40981, NM(204), SITE(25982), nullptr, uint32_t(0)); });
(void)({ Value t40984 = c2_22158->v; ({ const Value t40983 = ({ const Value t40982[] = {line10_22255->v, Value(0.4)}; call(G.css2_2576, undefined, t40982, uint32_t(2)); }); set(t40984, NM(289), t40983, SITE(25983)); t40983; }); });
(void)({ const double t40985 = 0.8; set(c2_22158->v, NM(290), Value(t40985), SITE(25984)); t40985; });
(void)({ const Value t40986 = c2_22158->v; invoke(t40986, NM(291), SITE(25985), nullptr, uint32_t(0)); });
}
} else {
if (equal(name_23846, TX(2017))) {
{
double out__23921 = (1.0 - num(({ const Value t40987[] = {get(L5_22216->v, NM(577), SITE(25986)), ({ const Value t40988[] = {Value(12.0)}; call(r4_23845, undefined, t40988, uint32_t(1)); }), Value(0.0), Value((-5.0)), Value(1.2)}; call(G.lampAt_2612, undefined, t40987, uint32_t(5)); })));
(void)({ const double t40989 = out__23921; set(c2_22158->v, NM(30), Value(t40989), SITE(25987)); t40989; });
if ((out__23921 > 0.0)) {
(void)({ Value t40996 = ({ Obj* t40990 = object(4); copyInto(t40990, f2463(get(q2_23843, NM(532), SITE(25988)), world_22160, s2_22181, here3_22186)); t40990->put(NM(84), ({ Value t40992 = listed({TX(510), TX(1392), TX(1073), ({ 0.0; undefined; })}); element(t40992, double(i32((num(({ const Value t40991[] = {Value(2.0)}; call(r4_23845, undefined, t40991, uint32_t(1)); })) * 4.0)) | i32(0.0))); })); t40990->put(NM(297), Value((less(({ const Value t40993[] = {Value(5.0)}; call(r4_23845, undefined, t40993, uint32_t(1)); }), Value(0.4), 0) ? 2.0 : 0.0))); t40990->put(NM(597), TX(1383)); Value{t40990}; }); Value t40997 = (less(({ const Value t40994[] = {Value(3.0)}; call(r4_23845, undefined, t40994, uint32_t(1)); }), Value(0.35), 0) ? TX(969) : null); f2467(q2_23843, Value(60.0), Value(1.3), t40996, t40997, (less(({ const Value t40995[] = {Value(4.0)}; call(r4_23845, undefined, t40995, uint32_t(1)); }), Value(0.5), 0) ? f2463(add(get(q2_23843, NM(532), SITE(25989)), Value(3.0)), world_22160, s2_22181, here3_22186) : null), time_22173, folk4_22383, animal_22385, note2_22264, c2_22158, PX_22194, box11_22159, right2_22193, WX_22217, f3_22179, dz_22171, PY_22195, world_22160, land2_22176, tone3_22259, L5_22216, line10_22255, airy2_22257, carX_22189, s2_22181, st6_22161, keep4_22270, big4_22263, turn8_22175, sunX_22200, view10_22196, along4_22390, inTunnel_22276, v_22168, vel_22167, k_22178, H0_22188, yh_22191, bot_22192, X0_22294, X1_22295, pale2_22254, white2_22210, here3_22186, here__22214, sky3_22197, lamps4_22229, lampK_22226, glare2_22233, thick_22235, win3_22238, hour_22234, dew_22262, doy_22205, sunEl_22198, bare6_22207, autumn2_22206, snow2_22208, ra_22211, rb_22212, rt_22213, RG_22172, now4_22241, own9_22166, len3_22177, water5_22275, seaNow_22284, FARS2_22289, motor_22290, across4_22342, frost_22249, dry6_22250, ground8_22252, rock3_22253, smear_22260, ride6_22429, veh_22431, lives_22379, herd_22387, stroll2_22384, looks_22382, dust2_22388, blinkOn_22389, headlamp_22433, near14_22310, clearOf_22317, kit__22266); });
}
}
} else {
{
(void)f2459(x_23852, y_23853, Value((equal(name_23846, TX(2019)) ? 2.0 : (equal(name_23846, TX(2018)) ? 2.3 : 0.8))), L5_22216, SOFT11_22219, c2_22158, m3_23847);
(void)f2460(name_23846, x_23852, y_23853, ({ const Value t40998 = element(made(SHAPE(480), {listed({Value(178.0), Value(154.0), Value(92.0)}), listed({Value(140.0), Value(92.0), Value(66.0)}), listed({Value(112.0), Value(88.0), Value(66.0)}), listed({Value(146.0), Value(84.0), Value(56.0)}), listed({Value(186.0), Value(176.0), Value(156.0)}), listed({Value(130.0), Value(100.0), Value(72.0)})}), name_23846); truthy(t40998) ? t40998 : listed({Value(120.0), Value(104.0), Value(84.0)}); }), undefined, c2_22158, m3_23847, ink2_23850, fill_23851, tone3_22259, z_23844, L5_22216, ground8_22252, airy2_22257, st6_22161, here3_22186);
double out__23922 = (1.0 - num(({ const Value t40999[] = {get(L5_22216->v, NM(577), SITE(25990)), ({ const Value t41000[] = {Value(12.0)}; call(r4_23845, undefined, t41000, uint32_t(1)); }), Value(0.0), Value((-4.0)), Value(1.2)}; call(G.lampAt_2612, undefined, t40999, uint32_t(5)); })));
if (((equal(name_23846, TX(2020)) && less(({ const Value t41001[] = {Value(1.0)}; call(r4_23845, undefined, t41001, uint32_t(1)); }), Value(0.55), 0)) && (out__23922 > 0.0))) {
(void)({ const double t41002 = out__23922; set(c2_22158->v, NM(30), Value(t41002), SITE(25991)); t41002; });
(void)({ double t41004 = (num(X_23848) - 0.3); f2465(Value(t41004), z_23844, ({ Obj* t41003 = object(2); copyInto(t41003, f2463(get(q2_23843, NM(532), SITE(25992)), world_22160, s2_22181, here3_22186)); t41003->put(NM(361), TX(1323)); Value{t41003}; }), note2_22264, c2_22158, PX_22194, box11_22159, right2_22193, WX_22217, f3_22179, dz_22171, PY_22195, world_22160, land2_22176, tone3_22259, L5_22216, line10_22255, airy2_22257, time_22173, carX_22189, s2_22181, st6_22161, keep4_22270, big4_22263, turn8_22175, sunX_22200, view10_22196, along4_22390, inTunnel_22276, v_22168, vel_22167, k_22178, H0_22188, yh_22191, bot_22192, X0_22294, X1_22295, pale2_22254, white2_22210, here3_22186, here__22214, sky3_22197, lamps4_22229, lampK_22226, glare2_22233, thick_22235, win3_22238, hour_22234, dew_22262, doy_22205, sunEl_22198, bare6_22207, autumn2_22206, snow2_22208, ra_22211, rb_22212, rt_22213, RG_22172, now4_22241, own9_22166, len3_22177, water5_22275, seaNow_22284, FARS2_22289, motor_22290, across4_22342, frost_22249, dry6_22250, ground8_22252, rock3_22253, smear_22260, ride6_22429, veh_22431, folk4_22383, lives_22379, herd_22387, animal_22385, stroll2_22384, looks_22382, dust2_22388, blinkOn_22389, headlamp_22433, near14_22310, clearOf_22317, kit__22266); });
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
(void)({ const Value t41005 = c2_22158->v; invoke(t41005, NM(40), SITE(25993), nullptr, uint32_t(0)); });
return undefined;
}
// top3 86733
double f2584(Value X_24745, Value world_22160, Value q2_24587, Value A4_24729, Value B15_24730) { Globals& G = *now_; 
Value k2_24746 = f2583(X_24745, A4_24729, B15_24730, world_22160); double i_24747 = std::floor((num(X_24745) / 0.62));
return (less(k2_24746, Value(0.04), 0) ? 0.0 : ({ double t43220 = (num(k2_24746) * (0.66 + (0.12 * num(({ const Value t43216[] = {get(world_22160, NM(516), SITE(27316)), Value(743.0), Value((num(X_24745) / 5.0))}; call(G.noise_269, undefined, t43216, uint32_t(3)); }))))); (t43220 + ({ double t43219 = (0.03 + ({ double t43218 = (0.1 * (1.0 - num(q2_24587))); (t43218 * num(({ const Value t43217[] = {get(world_22160, NM(516), SITE(27317)), Value(746.0), Value(i_24747)}; call(G.hash_268, undefined, t43217, uint32_t(3)); }))); })); (t43219 * Jmin(1.0, (num(k2_24746) * 4.0))); })); }));
}
// course2 86747
Value f2586(double u_24752, Value col_24753, double al_24754, double w2_24755, Box* c2_22158, Value XS_24742, Value world_22160, Value q2_24587, Value A4_24729, Value B15_24730, Box* PX_22194, double z_24608, Box* PY_22195, double m3_24609, Box* carX_22189, Box* s2_22181, Box* f3_22179, Box* dz_22171, Box* yh_22191, Box* H0_22188) { Globals& G = *now_; 
(void)({ const Value t43222 = c2_22158->v; invoke(t43222, NM(119), SITE(27318), nullptr, uint32_t(0)); });
bool on14_24756 = false;
for (Walk t43223(XS_24742); t43223.next();) { Value X_24757 = t43223.now();
{
if ((f2584(X_24757, world_22160, q2_24587, A4_24729, B15_24730) > (u_24752 + 0.07))) {
{
(void)({ const Value t43224 = c2_22158->v; const Value t43225 = element(t43224, (on14_24756 ? TX(257) : TX(258))); ({ Arr* t43226 = array(1); spread(t43226, f2585(X_24757, Value(u_24752), PX_22194, z_24608, PY_22195, m3_24609, carX_22189, s2_22181, f3_22179, dz_22171, world_22160, yh_22191, H0_22188)); const Value t43226r = call(t43225, t43224, t43226->a, uint32_t(t43226->n)); keep(t43226); t43226r; }); });
(void)(on14_24756 = true);
}
} else {
(void)(on14_24756 = false);
}
}
}
(void)({ Value t43229 = c2_22158->v; ({ const Value t43228 = ({ const Value t43227[] = {col_24753, Value(al_24754)}; call(G.css2_2576, undefined, t43227, uint32_t(2)); }); set(t43229, NM(289), t43228, SITE(27319)); t43228; }); });
(void)({ const double t43230 = w2_24755; set(c2_22158->v, NM(290), Value(t43230), SITE(27320)); t43230; });
(void)({ const Value t43231 = c2_22158->v; invoke(t43231, NM(291), SITE(27321), nullptr, uint32_t(0)); });
return undefined;
}
// function 82840
Value w2644(const Call& c) { (void)c;     Value i_24972 = c[0]; 
return Value((equal(get(i_24972, NM(83), SITE(27493)), TX(54)) || (equal(get(i_24972, NM(83), SITE(27494)), TX(55)) && ({ Value t43531 = get(i_24972, NM(516), SITE(27495)); !equal(t43531, ({ 0.0; undefined; })); }))));
}
// function 83021
Value w2669(const Call& c) { (void)c;   const Value R6_25039 = c.fn->held_()[0]; Box* land2_22176 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* n3_25033 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* f3_22179 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const double i0_25036 = num(c.fn->held_()[4]);  Value k2_25067 = c[0]; 
return ({ Value t43629 = get(R6_25039, NM(699), SITE(27570)); element(t43629, ({ const Value t43627 = land2_22176->v; ({ const Value t43628[] = {n3_25033->v, f3_22179->v, add(Value(i0_25036), k2_25067)}; invoke(t43627, NM(1502), SITE(27571), t43628, uint32_t(3)); }); })); });
}
// RZ 85452
Value f2679(double i_25129, Value z_25130) { 
return (equal(Value(kindOf(z_25130)), TX(1962)) ? z_25130 : element(z_25130, i_25129));
}
// r 88682
Value w2763(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_25581 = c.fn->held_()[0]; const Value q2_25583 = c.fn->held_()[1];  Value n3_25586 = c[0]; 
return ({ const Value t44474[] = {get(get(K2_25581, NM(515), SITE(28213)), NM(516), SITE(28214)), add(Value(1750.0), n3_25586), ({ const Value t44475 = get(q2_25583, NM(127), SITE(28215)); truthy(t44475) ? t44475 : Value(0.0); })}; call(G.hash_268, undefined, t44474, uint32_t(3)); });
}
// top3 93256
Value f2930(Value i_26693, Value h4_26694, Value K2_26647, Value D11_26668, double sh4_26669, Value z_26649, double m3_26664, Value sd_26663, Value i0_26650, Value dx_26653) { Globals& G = *now_; 
return ({ Value t46946 = ({ const Value t46941 = K2_26647; ({ const Value t46942[] = {add(add(h4_26694, D11_26668), Value(sh4_26669)), z_26649}; invoke(t46941, NM(524), SITE(29667), t46942, uint32_t(2)); }); }); add(t46946, Value(({ double t46945 = (m3_26664 * ((num(z_26649) * 0.0014) + 3.0)); (t46945 * num(({ const Value t46943[] = {sd_26663, Value((1700.0 + Jmod(double(i32(num(h4_26694)) | i32(0.0)), 61.0))), Value(({ double t46944 = (num(add(i0_26650, i_26693)) * num(dx_26653)); (t46944 / ((num(z_26649) * 0.016) + 14.0)); }))}; call(G.noise_269, undefined, t46943, uint32_t(3)); }))); }))); });
}
// function 97154
Value w2956(const Call& c) { Globals& G = *now_; (void)c;   const Value L5_26915 = c.fn->held_()[0]; const Value d_26916 = c.fn->held_()[1];  Value P15_26917 = c[0]; Value r4_26918 = c[1]; Value i_26919 = c[2]; Value X_26920 = c[3]; Value Q6_26921 = c[4]; Value K3_26922 = c[5]; Value on14_26923 = c[6]; 
Value town2_26924 = ({ const Value t47204[] = {K3_26922, X_26920}; call(G.townAt_989, undefined, t47204, uint32_t(2)); }); Value sorts_26925 = listed({Value(3.0), Value(5.0), Value(7.0), Value(5.0), Value(3.0), Value(7.0)}); Value own9_26926 = ({ const Value t47206 = ({ const Value t47205[] = {get(K3_26922, NM(515), SITE(29833)), town2_26924, Value(26.0), Value(18.0), Value(4.0)}; call(G.once2_988, undefined, t47205, uint32_t(5)); }); ({ const Value t47207[] = {i_26919}; invoke(t47206, NM(229), SITE(29834), t47207, uint32_t(1)); }); }); double turn8_26927 = double(i32((num(({ const Value t47208[] = {get(get(K3_26922, NM(515), SITE(29835)), NM(516), SITE(29836)), Value(1911.0), Value(double(i32(num(get(town2_26924, NM(103), SITE(29837)))) | i32(0.0)))}; call(G.hash_268, undefined, t47208, uint32_t(3)); })) * 16.0)) | i32(0.0)); Value o_26928 = (equal(own9_26926, Value(6.0)) ? Value(4.0) : (equal(own9_26926, Value(11.0)) ? Value(6.0) : (less(own9_26926, Value(0.0), 3) ? Value(((Jmod(num(own9_26926), 3.0) == 1.0) ? 1.0 : (equal(own9_26926, Value(9.0)) ? 2.0 : 0.0))) : element(sorts_26925, Jmod((Jmod(num(i_26919), 6.0) + 6.0), 6.0))))); Value C7_26929 = ({ Value t47210 = G.NEON2_2844; element(t47210, ({ Value t47209 = G.COLS3_2879; element(t47209, Jmod((Jmod(num(i_26919), 6.0) + 6.0), 6.0)); })); }); Value D11_26930 = ({ Value t47212 = G.NEON2_2844; element(t47212, ({ Value t47211 = G.COLS3_2879; element(t47211, Jmod((Jmod(((num(i_26919) * 5.0) + 2.0), 6.0) + 6.0), 6.0)); })); });
if (less(o_26928, Value(3.0), 0)) {
{
double h4_26931 = (10.0 + (4.0 * num(({ const Value t47213[] = {Value(1.0)}; call(r4_26918, undefined, t47213, uint32_t(1)); })))); Value n3_26932 = ({ Value t47216 = G.NAMES7_3057; element(t47216, Jmod(({ double t47215 = ({ Value t47214 = add(own9_26926, Value(turn8_26927)); (num(t47214) - double(less(own9_26926, Value(6.0), 1))); }); (t47215 - double(less(own9_26926, Value(11.0), 1))); }), 16.0)); });
(void)f2951(K3_26922, P15_26917, 1.0, 23.0, h4_26931, C7_26929, D11_26930, n3_26932, Value(double(i32(num(i_26919)) & i32(1023.0))));
if (equal(o_26928, Value(1.0))) {
{
(void)({ const Value t47217 = P15_26917; ({ const Value t47218[] = {listed({listed({listed({Value(4.0), Value((h4_26931 - 2.0))}), listed({Value(4.0), Value((h4_26931 + 11.0))})})}), listed({Value(150.0), Value(150.0), Value(154.0)}), Value(2.0)}; invoke(t47217, NM(210), SITE(29838), t47218, uint32_t(3)); }); });
(void)({ const Value t47219 = P15_26917; ({ const Value t47220[] = {Value(2.4), Value(h4_26931), Value(3.2), Value(11.0), listed({Value(58.0), Value(46.0), Value(70.0)})}; invoke(t47219, NM(488), SITE(29839), t47220, uint32_t(5)); }); });
(void)({ const Value t47221[] = {K3_26922, P15_26917, ({ const Value t47228 = element(({ const Value t47226 = ({ const Value t47224 = ({ const Value t47222 = n3_26932; ({ const Value t47223[] = {TX(2144), TX(2)}; invoke(t47222, NM(1662), SITE(29840), t47223, uint32_t(2)); }); }); ({ const Value t47225[] = {TX(67)}; invoke(t47224, NM(20), SITE(29841), t47225, uint32_t(1)); }); }); ({ const Value t47227[] = {Value(function(w2957, "", 2, {}, 2))}; invoke(t47226, NM(78), SITE(29842), t47227, uint32_t(1)); }); }), 0.0); ({ const Value t47229[] = {Value(0.0), Value(10.0)}; invoke(t47228, NM(74), SITE(29843), t47229, uint32_t(2)); }); }), Value(4.0), Value((h4_26931 + 10.8)), Value(Jmin(1.42, ((10.4 / num(lengthOf(element(({ const Value t47234 = ({ const Value t47232 = ({ const Value t47230 = n3_26932; ({ const Value t47231[] = {TX(2144), TX(2)}; invoke(t47230, NM(1662), SITE(29844), t47231, uint32_t(2)); }); }); ({ const Value t47233[] = {TX(67)}; invoke(t47232, NM(20), SITE(29845), t47233, uint32_t(1)); }); }); ({ const Value t47235[] = {Value(function(w2958, "", 2, {}, 2))}; invoke(t47234, NM(78), SITE(29846), t47235, uint32_t(1)); }); }), 0.0), SITE(29847)))) * 0.96))), D11_26930, on14_26923}; call(G.down_3050, undefined, t47221, uint32_t(8)); });
(void)({ const Value t47236[] = {K3_26922, P15_26917, listed({listed({listed({Value(2.4), Value(h4_26931)}), listed({Value(2.4), Value((h4_26931 + 11.0))}), listed({Value(5.6), Value((h4_26931 + 11.0))}), listed({Value(5.6), Value(h4_26931)})})}), C7_26929, Value(1.6)}; call(G.tube5_2849, undefined, t47236, uint32_t(5)); });
}
} else {
if (equal(o_26928, Value(2.0))) {
(void)({ const Value t47237[] = {K3_26922, P15_26917, Value(function(w2959, "", 2, {Value(h4_26931), C7_26929}, 2))}; call(G.alive_2630, undefined, t47237, uint32_t(3)); });
}
}
}
} else {
if (equal(o_26928, Value(3.0))) {
{
(void)({ const Value t47238 = P15_26917; ({ const Value t47239[] = {Value(0.0), Value(0.0), Value(25.0), Value(6.4), ({ Value t47241 = listed({listed({Value(206.0), Value(176.0), Value(146.0)}), listed({Value(226.0), Value(206.0), Value(178.0)}), listed({Value(176.0), Value(196.0), Value(186.0)}), listed({Value(214.0), Value(156.0), Value(132.0)})}); element(t47241, double(i32((num(({ const Value t47240[] = {Value(6.0)}; call(r4_26918, undefined, t47240, uint32_t(1)); })) * 4.0)) | i32(0.0))); })}; invoke(t47238, NM(488), SITE(29848), t47239, uint32_t(5)); }); });
{ double f3_26939 = 0.0;
for (; (f3_26939 < 2.0); (f3_26939 = (f3_26939 + 1.0))) {
{ double e_26940 = 0.0;
for (; (e_26940 < 6.0); (e_26940 = (e_26940 + 1.0))) {
{
(void)({ const Value t47244 = P15_26917; ({ const Value t47245[] = {Value((1.0 + (e_26940 * 4.0))), Value(((f3_26939 * 3.1) + 0.2)), Value(1.0), Value(2.1), ({ Value t47247 = listed({listed({Value(66.0), Value(110.0), Value(116.0)}), listed({Value(176.0), Value(84.0), Value(60.0)}), listed({Value(96.0), Value(74.0), Value(110.0)}), listed({Value(70.0), Value(104.0), Value(76.0)})}); element(t47247, double(i32((num(({ const Value t47246[] = {Value(7.0)}; call(r4_26918, undefined, t47246, uint32_t(1)); })) * 4.0)) | i32(0.0))); })}; invoke(t47244, NM(488), SITE(29849), t47245, uint32_t(5)); }); });
(void)({ const Value t47248 = P15_26917; ({ const Value t47249[] = {Value((2.4 + (e_26940 * 4.0))), Value(((f3_26939 * 3.1) + 1.0)), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(1.7), Value(1.2), Value(({ double t47251 = ({ double t47250 = (double(i32(num(i_26919)) & i32(127.0)) * 7.0); (t47250 + (f3_26939 * 6.0)); }); (t47251 + e_26940); }))}; invoke(t47248, NM(495), SITE(29850), t47249, uint32_t(9)); }); });
}
} }
} }
(void)({ const Value t47252 = P15_26917; ({ const Value t47253[] = {Value((-0.3)), Value(3.0), Value(25.6), Value(0.25), listed({Value(232.0), Value(224.0), Value(206.0)})}; invoke(t47252, NM(488), SITE(29851), t47253, uint32_t(5)); }); });
(void)({ const Value t47254 = P15_26917; ({ const Value t47255[] = {({ const Value t47258 = ({ const Value t47256 = global(NM(122), SITE(29852)); ({ const Value t47257[] = {made(SHAPE(6), {Value(24.0)}), Value(function(w2960, "", 2, {}, 2))}; invoke(t47256, NM(123), SITE(29853), t47257, uint32_t(2)); }); }); ({ const Value t47259[] = {listed({listed({listed({Value(0.0), Value(4.12)}), listed({Value(25.0), Value(4.12)})})})}; invoke(t47258, NM(358), SITE(29854), t47259, uint32_t(1)); }); }), listed({Value(232.0), Value(224.0), Value(206.0)}), Value(0.8)}; invoke(t47254, NM(210), SITE(29855), t47255, uint32_t(3)); }); });
(void)({ const Value t47260 = P15_26917; ({ const Value t47261[] = {Value(20.0), Value(0.0), Value(0.6), Value(12.0), listed({Value(150.0), Value(150.0), Value(154.0)})}; invoke(t47260, NM(488), SITE(29856), t47261, uint32_t(5)); }); });
{
Value q2_26943 = ({ Value t47263 = listed({listed({Value(176.0), Value(62.0), Value(60.0)}), listed({Value(40.0), Value(84.0), Value(112.0)}), listed({Value(150.0), Value(100.0), Value(40.0)}), listed({Value(70.0), Value(104.0), Value(76.0)})}); element(t47263, double(i32((num(({ const Value t47262[] = {Value(8.0)}; call(r4_26918, undefined, t47262, uint32_t(1)); })) * 4.0)) | i32(0.0))); }); double e_26944 = double(i32((num(({ const Value t47264[] = {Value(9.0)}; call(r4_26918, undefined, t47264, uint32_t(1)); })) * 3.0)) | i32(0.0));
(void)({ const Value t47265 = P15_26917; ({ const Value t47266[] = {((e_26944 == 0.0) ? listed({listed({Value(15.4), Value(8.0)}), listed({Value(16.6), Value(12.6)}), listed({Value(24.0), Value(13.4)}), listed({Value(25.2), Value(9.0)})}) : ((e_26944 == 1.0) ? listed({listed({Value(16.0), Value(8.0)}), listed({Value(16.0), Value(13.0)}), listed({Value(24.6), Value(13.0)}), listed({Value(24.6), Value(8.0)})}) : listed({listed({Value(15.2), Value(10.4)}), listed({Value(17.0), Value(13.0)}), listed({Value(23.6), Value(13.0)}), listed({Value(25.4), Value(10.4)}), listed({Value(23.6), Value(8.0)}), listed({Value(17.0), Value(8.0)})}))), q2_26943}; invoke(t47265, NM(487), SITE(29857), t47266, uint32_t(2)); }); });
}
(void)({ const Value t47267[] = {K3_26922, P15_26917, TX(2086), Value(20.3), Value(10.0), Value(2.0), get(G.NEON2_2844, NM(559), SITE(29858)), on14_26923}; call(G.word2_3049, undefined, t47267, uint32_t(8)); });
(void)({ const Value t47268[] = {K3_26922, P15_26917, (less(({ const Value t47269[] = {Value(5.0)}; call(r4_26918, undefined, t47269, uint32_t(1)); }), Value(0.5), 0) ? TX(2131) : TX(2145)), Value(20.3), Value(8.6), Value(0.8), get(G.NEON2_2844, NM(1663), SITE(29859))}; call(G.word2_3049, undefined, t47268, uint32_t(7)); });
(void)({ const Value t47270[] = {K3_26922, P15_26917, Value(15.6), Value(8.0), Value(25.0), Value(8.9), Value(12.0)}; call(G.bulbs_3048, undefined, t47270, uint32_t(7)); });
(void)({ const Value t47271[] = {K3_26922, P15_26917, Value(function(w2961, "", 1, {X_26920, r4_26918}, 2))}; call(G.alive_2630, undefined, t47271, uint32_t(3)); });
}
} else {
if (equal(o_26928, Value(4.0))) {
{
(void)({ const Value t47272 = P15_26917; ({ const Value t47273[] = {Value(2.0), Value(0.0), Value(9.0), Value(5.0), listed({Value(236.0), Value(230.0), Value(222.0)})}; invoke(t47272, NM(488), SITE(29860), t47273, uint32_t(5)); }); });
(void)({ const Value t47274 = P15_26917; ({ const Value t47275[] = {listed({listed({Value(1.4), Value(4.8)}), listed({Value(6.5), Value(9.0)}), listed({Value(11.6), Value(4.8)})}), ({ const Value t47276 = P15_26917; ({ const Value t47277[] = {listed({Value(206.0), Value(210.0), Value(216.0)})}; invoke(t47276, NM(491), SITE(29861), t47277, uint32_t(1)); }); })}; invoke(t47274, NM(487), SITE(29862), t47275, uint32_t(2)); }); });
(void)({ const Value t47278 = P15_26917; ({ const Value t47279[] = {listed({listed({Value(5.7), Value(0.0)}), listed({Value(5.7), Value(2.3)}), listed({Value(6.5), Value(3.0)}), listed({Value(7.3), Value(2.3)}), listed({Value(7.3), Value(0.0)})}), listed({Value(150.0), Value(90.0), Value(80.0)})}; invoke(t47278, NM(487), SITE(29863), t47279, uint32_t(2)); }); });
Value h4_26946 = listed({listed({Value(6.5), Value(5.0)}), listed({Value(5.5), Value(6.0)}), listed({Value(5.6), Value(6.8)}), listed({Value(6.1), Value(6.9)}), listed({Value(6.5), Value(6.4)}), listed({Value(6.9), Value(6.9)}), listed({Value(7.4), Value(6.8)}), listed({Value(7.5), Value(6.0)}), listed({Value(6.5), Value(5.0)})});
(void)({ const Value t47280[] = {K3_26922, P15_26917, listed({h4_26946, listed({listed({Value(1.4), Value(4.8)}), listed({Value(6.5), Value(9.0)}), listed({Value(11.6), Value(4.8)})})}), get(G.NEON2_2844, NM(1037), SITE(29864)), Value(1.8)}; call(G.tube5_2849, undefined, t47280, uint32_t(5)); });
(void)({ const Value t47281 = P15_26917; ({ const Value t47282[] = {Value(13.0), Value(0.0), Value(0.4), Value(7.0), listed({Value(150.0), Value(150.0), Value(154.0)})}; invoke(t47281, NM(488), SITE(29865), t47282, uint32_t(5)); }); });
(void)({ const Value t47283 = P15_26917; ({ const Value t47284[] = {Value(12.6), Value(4.6), Value(11.4), Value(4.4), listed({Value(96.0), Value(52.0), Value(84.0)})}; invoke(t47283, NM(488), SITE(29866), t47284, uint32_t(5)); }); });
(void)({ const Value t47285[] = {K3_26922, P15_26917, TX(2146), Value(18.3), Value(7.0), Value(1.5), get(G.NEON2_2844, NM(1037), SITE(29867)), on14_26923}; call(G.word2_3049, undefined, t47285, uint32_t(8)); });
(void)({ const Value t47286[] = {K3_26922, P15_26917, TX(2147), Value(18.3), Value(5.4), Value(0.9), get(G.NEON2_2844, NM(559), SITE(29868))}; call(G.word2_3049, undefined, t47286, uint32_t(7)); });
(void)({ const Value t47287[] = {P15_26917, Value(24.6), Value(0.0), Value(9.0), Value(double(i32(num(i_26919)) & i32(15.0)))}; call(G.palm2_2725, undefined, t47287, uint32_t(5)); });
{ double e_26947 = 0.0;
for (; (e_26947 < 5.0); (e_26947 = (e_26947 + 1.0))) {
(void)({ const Value t47289 = P15_26917; ({ const Value t47290[] = {Value((14.0 + (e_26947 * 2.0))), Value(0.0), Value(0.8), TX(24), Value(e_26947)}; invoke(t47289, NM(500), SITE(29869), t47290, uint32_t(5)); }); });
} }
}
} else {
if (equal(o_26928, Value(5.0))) {
{
double h4_26948 = 7.6;
(void)({ const Value t47291 = P15_26917; ({ const Value t47292[] = {Value(0.0), Value(0.0), Value(25.6), Value(h4_26948), ({ Value t47294 = listed({listed({Value(116.0), Value(100.0), Value(104.0)}), listed({Value(150.0), Value(96.0), Value(78.0)}), listed({Value(166.0), Value(154.0), Value(136.0)}), listed({Value(92.0), Value(104.0), Value(112.0)})}); element(t47294, double(i32((num(({ const Value t47293[] = {Value(6.0)}; call(r4_26918, undefined, t47293, uint32_t(1)); })) * 4.0)) | i32(0.0))); })}; invoke(t47291, NM(488), SITE(29870), t47292, uint32_t(5)); }); });
{ double e_26949 = 0.0;
for (; (e_26949 < 4.0); (e_26949 = (e_26949 + 1.0))) {
{
double a2_26950 = (0.5 + (e_26949 * 6.3)); Value cc_26951 = ({ Value t47297 = G.NEON2_2844; element(t47297, ({ Value t47296 = G.COLS3_2879; element(t47296, Jmod((Jmod(num(add(i_26919, Value(e_26949))), 6.0) + 6.0), 6.0)); })); });
Value what_26952 = ({ Value t47300 = G.SIDE5_3058; element(t47300, Jmod((Jmod(({ double t47299 = ({ double t47298 = (std::floor((num(i_26919) / 6.0)) * 8.0); (t47298 + ((Jmod((Jmod(num(i_26919), 6.0) + 6.0), 6.0) == 1.0) ? 0.0 : 4.0)); }); (t47299 + e_26949); }), 16.0) + 16.0), 16.0)); });
(void)({ const Value t47301 = P15_26917; ({ const Value t47302[] = {Value(a2_26950), Value(0.3), Value(5.6), Value(2.9), ({ const Value t47303 = K3_26922; ({ const Value t47304[] = {({ const Value t47305 = K3_26922; ({ const Value t47306[] = {({ const Value t47307 = L5_26915; ({ const Value t47308[] = {listed({Value(70.0), Value(76.0), Value(86.0)})}; invoke(t47307, NM(193), SITE(29871), t47308, uint32_t(1)); }); }), listed({Value(255.0), Value(224.0), Value(176.0)}), Value((0.72 * num(({ const Value t47309 = L5_26915; ({ const Value t47310[] = {Value(0.4), Value(0.5), Value((-3.0)), Value(1.0)}; invoke(t47309, NM(220), SITE(29872), t47310, uint32_t(4)); }); }))))}; invoke(t47305, NM(480), SITE(29873), t47306, uint32_t(3)); }); })}; invoke(t47303, NM(479), SITE(29874), t47304, uint32_t(1)); }); })}; invoke(t47301, NM(488), SITE(29875), t47302, uint32_t(5)); }); });
(void)({ const Value t47311[] = {K3_26922, P15_26917, Value(a2_26950), Value(0.3), Value(5.6), Value(2.9), made(SHAPE(79), {what_26952, Value(({ double t47312 = (num(i_26919) * 4.0); (t47312 + e_26949); })), ({ const Value t47313 = L5_26915; ({ const Value t47314[] = {Value(0.4), Value(0.5), Value((-3.0)), Value(1.0)}; invoke(t47313, NM(220), SITE(29876), t47314, uint32_t(4)); }); })})}; call(G.goods_7382, undefined, t47311, uint32_t(7)); });
(void)({ const Value t47315 = P15_26917; ({ const Value t47316[] = {Value((a2_26950 - 0.1)), Value(3.5), Value(5.8), Value(1.7), listed({Value(44.0), Value(42.0), Value(54.0)})}; invoke(t47315, NM(488), SITE(29877), t47316, uint32_t(5)); }); });
(void)({ const Value t47317[] = {K3_26922, P15_26917, what_26952, Value((a2_26950 + 2.8)), Value(3.8), Value(1.2), cc_26951, ((e_26949 == 1.0) ? on14_26923 : Value(1.0))}; call(G.word2_3049, undefined, t47317, uint32_t(8)); });
}
} }
(void)({ const Value t47318 = P15_26917; ({ const Value t47319[] = {Value(1.4), Value(5.6), Value(9.0), Value(1.0), Value(2.7), Value(0.0), Value(1.4), Value(1.4), Value(double(i32(num(i_26919)) & i32(255.0)))}; invoke(t47318, NM(495), SITE(29878), t47319, uint32_t(9)); }); });
}
} else {
if (equal(o_26928, Value(6.0))) {
{
(void)({ const Value t47320 = P15_26917; ({ const Value t47321[] = {Value(1.0), Value(0.0), Value(22.0), Value(9.0), listed({Value(84.0), Value(66.0), Value(96.0)})}; invoke(t47320, NM(488), SITE(29879), t47321, uint32_t(5)); }); });
(void)({ const Value t47322 = P15_26917; ({ const Value t47323[] = {listed({listed({Value(0.0), Value(3.6)}), listed({Value(0.0), Value(6.6)}), listed({Value(24.0), Value(6.6)}), listed({Value(24.0), Value(3.6)})}), ({ const Value t47324 = K3_26922; ({ const Value t47325[] = {({ const Value t47326 = K3_26922; ({ const Value t47327[] = {({ const Value t47328 = L5_26915; ({ const Value t47329[] = {listed({Value(232.0), Value(228.0), Value(214.0)})}; invoke(t47328, NM(193), SITE(29880), t47329, uint32_t(1)); }); }), listed({Value(255.0), Value(250.0), Value(232.0)}), Value((0.85 * num(d_26916)))}; invoke(t47326, NM(480), SITE(29881), t47327, uint32_t(3)); }); })}; invoke(t47324, NM(479), SITE(29882), t47325, uint32_t(1)); }); })}; invoke(t47322, NM(487), SITE(29883), t47323, uint32_t(2)); }); });
(void)({ const Value t47330 = P15_26917; ({ const Value t47331[] = {({ Value t47333 = listed({TX(2148), TX(2149), TX(2150)}); element(t47333, double(i32((num(({ const Value t47332[] = {Value(3.0)}; call(r4_26918, undefined, t47332, uint32_t(1)); })) * 3.0)) | i32(0.0))); }), Value(12.0), Value(4.7), Value(1.2), listed({Value(60.0), Value(36.0), Value(44.0)})}; invoke(t47330, NM(39), SITE(29884), t47331, uint32_t(5)); }); });
(void)({ const Value t47334[] = {K3_26922, P15_26917, Value(0.0), Value(6.9), Value(24.0), Value(6.9), Value(26.0)}; call(G.bulbs_3048, undefined, t47334, uint32_t(7)); });
(void)({ const Value t47335[] = {K3_26922, P15_26917, Value(0.0), Value(3.4), Value(24.0), Value(3.4), Value(26.0)}; call(G.bulbs_3048, undefined, t47335, uint32_t(7)); });
(void)({ const Value t47336 = P15_26917; ({ const Value t47337[] = {Value(9.6), Value(6.6), Value(4.8), Value(12.0), listed({Value(150.0), Value(54.0), Value(74.0)})}; invoke(t47336, NM(488), SITE(29885), t47337, uint32_t(5)); }); });
(void)({ const Value t47338[] = {K3_26922, P15_26917, TX(2151), Value(12.0), Value(18.2), Value(1.56), get(G.NEON2_2844, NM(1116), SITE(29886)), on14_26923}; call(G.down_3050, undefined, t47338, uint32_t(8)); });
(void)({ const Value t47339[] = {K3_26922, P15_26917, listed({listed({listed({Value(9.6), Value(6.6)}), listed({Value(9.6), Value(18.6)}), listed({Value(14.4), Value(18.6)}), listed({Value(14.4), Value(6.6)})})}), get(G.NEON2_2844, NM(1664), SITE(29887)), Value(1.8)}; call(G.tube5_2849, undefined, t47339, uint32_t(5)); });
(void)({ const Value t47340 = P15_26917; ({ const Value t47341[] = {Value(4.0), Value(0.0), Value(16.0), Value(2.8), ({ const Value t47342 = K3_26922; ({ const Value t47343[] = {({ const Value t47344 = K3_26922; ({ const Value t47345[] = {({ const Value t47346 = L5_26915; ({ const Value t47347[] = {listed({Value(70.0), Value(56.0), Value(56.0)})}; invoke(t47346, NM(193), SITE(29888), t47347, uint32_t(1)); }); }), G.WARM3_1031, Value((0.8 * num(({ const Value t47348 = L5_26915; ({ const Value t47349[] = {Value(0.4), Value(0.5), Value((-3.0)), Value(1.0)}; invoke(t47348, NM(220), SITE(29889), t47349, uint32_t(4)); }); }))))}; invoke(t47344, NM(480), SITE(29890), t47345, uint32_t(3)); }); })}; invoke(t47342, NM(479), SITE(29891), t47343, uint32_t(1)); }); }), Value(false)}; invoke(t47340, NM(488), SITE(29892), t47341, uint32_t(6)); }); });
}
} else {
{
(void)({ const Value t47350 = P15_26917; ({ const Value t47351[] = {Value(0.0), Value(0.0), Value(25.0), Value(0.3), listed({Value(150.0), Value(140.0), Value(130.0)})}; invoke(t47350, NM(488), SITE(29893), t47351, uint32_t(5)); }); });
(void)({ const Value t47352[] = {P15_26917, Value(3.0), Value(0.0), Value(11.0), Value(double(i32(num(i_26919)) & i32(15.0)))}; call(G.palm2_2725, undefined, t47352, uint32_t(5)); });
(void)({ const Value t47353[] = {P15_26917, Value(22.0), Value(0.0), Value(10.0), Value(double(i32(num(add(i_26919, Value(4.0)))) & i32(15.0)))}; call(G.palm2_2725, undefined, t47353, uint32_t(5)); });
(void)({ const Value t47354 = P15_26917; ({ const Value t47355[] = {Value(8.0), Value(0.0), Value(9.4), Value(3.2), listed({Value(170.0), Value(60.0), Value(54.0)})}; invoke(t47354, NM(488), SITE(29894), t47355, uint32_t(5)); }); });
(void)({ const Value t47356 = P15_26917; ({ const Value t47357[] = {listed({listed({Value(7.0), Value(3.0)}), listed({Value(7.0), Value(3.6)}), listed({Value(18.4), Value(3.6)}), listed({Value(18.4), Value(3.0)})}), listed({Value(236.0), Value(230.0), Value(214.0)})}; invoke(t47356, NM(487), SITE(29895), t47357, uint32_t(2)); }); });
(void)({ const Value t47358 = P15_26917; ({ const Value t47359[] = {Value(8.6), Value(1.2), Value(4.0), Value(1.0), Value(2.2), Value(0.0), Value(1.8), Value(1.4), Value(double(i32(num(i_26919)) & i32(255.0))), made(SHAPE(514), {Value(1.0)})}; invoke(t47358, NM(495), SITE(29896), t47359, uint32_t(10)); }); });
(void)({ const Value t47360 = P15_26917; ({ const Value t47361[] = {Value(8.6), Value(3.6), Value(8.2), Value(3.3), listed({Value(58.0), Value(46.0), Value(60.0)})}; invoke(t47360, NM(488), SITE(29897), t47361, uint32_t(5)); }); });
(void)({ const Value t47362[] = {K3_26922, P15_26917, ({ Value t47363 = listed({TX(2152), TX(2153), TX(2154), TX(2155)}); element(t47363, Jmod((Jmod(std::floor((num(i_26919) / 3.0)), 4.0) + 4.0), 4.0)); }), Value(12.7), Value(4.1), Value(1.1), get(G.NEON2_2844, NM(24), SITE(29898)), on14_26923}; call(G.word2_3049, undefined, t47362, uint32_t(8)); });
(void)({ const Value t47364[] = {K3_26922, P15_26917, TX(2156), Value(12.7), Value(5.65), Value(0.9), get(G.NEON2_2844, NM(1116), SITE(29899))}; call(G.word2_3049, undefined, t47364, uint32_t(7)); });
}
}
}
}
}
}
return undefined;
}
// q2 98070
Value f2992(double n3_27134, Value s2_27123) { Globals& G = *now_; 
return ({ const Value t47785[] = {s2_27123, Value(n3_27134)}; call(G.hash_268, undefined, t47785, uint32_t(2)); });
}
// kraalRing 98096
Value f2996(Value K2_27145, Value P15_27146, Value mat5_27147, double x_27148, double r4_27149, Value s2_27150) { 
Value wood5_27151 = ({ const Value t47805[] = {listed({Value(132.0), Value(108.0), Value(86.0)})}; call(mat5_27147, undefined, t47805, uint32_t(1)); });
return made(SHAPE(520), {Value(function(w2998, "back", 0, {Value(x_27148), Value(r4_27149), s2_27150, P15_27146, wood5_27151}, 2)), Value(function(w2999, "front", 0, {Value(x_27148), Value(r4_27149), s2_27150, P15_27146, wood5_27151}, 2))});
}
// sack2 100297
Value f3069(Value S44_27719, double x_27720, Value col_27721, double w_27722, double h4_27723) { if (missing(w_27722)) w_27722 = 0.62; if (missing(h4_27723)) h4_27723 = 0.62; 
const Value t48973 = S44_27719; needObject(t48973); Value P15_27724 = get(t48973, NM(887), SITE(30927)); Value mat5_27725 = get(t48973, NM(484), SITE(30928));
(void)({ const Value t48974 = P15_27724; ({ const Value t48975[] = {listed({listed({Value((x_27720 - (w_27722 * 0.42))), Value(0.0)}), listed({Value((x_27720 - (w_27722 / 2.0))), Value((h4_27723 * 0.5))}), listed({Value((x_27720 - (w_27722 * 0.46))), Value(h4_27723)}), listed({Value((x_27720 + (w_27722 * 0.46))), Value(h4_27723)}), listed({Value((x_27720 + (w_27722 / 2.0))), Value((h4_27723 * 0.5))}), listed({Value((x_27720 + (w_27722 * 0.42))), Value(0.0)})}), ({ const Value t48976[] = {listed({Value(214.0), Value(202.0), Value(172.0)})}; call(mat5_27725, undefined, t48976, uint32_t(1)); })}; invoke(t48974, NM(487), SITE(30929), t48975, uint32_t(2)); }); });
(void)({ const Value t48977 = P15_27724; ({ const Value t48978[] = {listed({listed({Value((x_27720 - (w_27722 * 0.5))), Value((h4_27723 - 0.03))}), listed({Value((x_27720 - (w_27722 * 0.46))), Value((h4_27723 + 0.09))}), listed({Value((x_27720 + (w_27722 * 0.46))), Value((h4_27723 + 0.09))}), listed({Value((x_27720 + (w_27722 * 0.5))), Value((h4_27723 - 0.03))})}), ({ const Value t48979[] = {listed({Value(228.0), Value(218.0), Value(192.0)})}; call(mat5_27725, undefined, t48979, uint32_t(1)); })}; invoke(t48977, NM(487), SITE(30930), t48978, uint32_t(2)); }); });
(void)f3066(S44_27719, x_27720, (h4_27723 + 0.07), (w_27722 * 0.84), 0.2, col_27721, 3.0, MISSING);
return undefined;
}
// function 101476
Value w3119(const Call& c) { (void)c;     Value o_28078 = c[0]; 
return ({ const Value t49797 = get(o_28078, NM(1688), SITE(31408)); truthy(t49797) ? t49797 : Value(0.0); });
}
// function 101804
Value w3146(const Call& c) { (void)c;   const Value c2_28299 = c.fn->held_()[0];  Value p_28328 = c[0]; Value i_28329 = c[1]; 
return ({ const Value t50252 = c2_28299; const Value t50253 = element(t50252, (truthy(i_28329) ? TX(257) : TX(258))); ({ const Value t50254[] = {element(p_28328, 0.0), element(p_28328, 1.0)}; call(t50253, t50252, t50254, uint32_t(2)); }); });
}
// oldhouse 103974
Value f3201(Value K2_28834, Value P15_28835, Value r4_28836, Value mat5_28837, double i_28838, double W9_28839, double X_28840) { Globals& G = *now_; 
const Value t51339 = K2_28834; needObject(t51339); Value L5_28841 = get(t51339, NM(207), SITE(32324)); bool big4_28842 = less(get(P15_28835, NM(302), SITE(32325)), Value(5.0), 1); double w_28843 = (W9_28839 + 0.03); double t_28844 = Jmod((Jmod(num(get(get(K2_28834, NM(268), SITE(32326)), NM(174), SITE(32327))), 24.0) + 24.0), 24.0); bool open11_28845 = ((t_28844 > 6.5) && less(Value(t_28844), add(Value(21.6), ({ const Value t51340[] = {Value(5.0)}; call(r4_28836, undefined, t51340, uint32_t(1)); })), 0)); double kind3_28846 = (less(({ const Value t51343[] = {Value(1.0)}; call(r4_28836, undefined, t51343, uint32_t(1)); }), Value(0.46), 0) ? 0.0 : (less(({ const Value t51342[] = {Value(1.0)}; call(r4_28836, undefined, t51342, uint32_t(1)); }), Value(0.74), 0) ? 1.0 : (less(({ const Value t51341[] = {Value(1.0)}; call(r4_28836, undefined, t51341, uint32_t(1)); }), Value(0.9), 0) ? 2.0 : 3.0))); Value wood5_28847 = ({ const Value t51344[] = {({ Value t51346 = listed({listed({Value(98.0), Value(70.0), Value(52.0)}), listed({Value(84.0), Value(62.0), Value(50.0)}), listed({Value(116.0), Value(82.0), Value(58.0)})}); element(t51346, double(i32((num(({ const Value t51345[] = {Value(2.0)}; call(r4_28836, undefined, t51345, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; call(mat5_28837, undefined, t51344, uint32_t(1)); }); Value tile2_28848 = ({ const Value t51347[] = {({ Value t51349 = listed({listed({Value(142.0), Value(92.0), Value(70.0)}), listed({Value(128.0), Value(98.0), Value(80.0)}), listed({Value(156.0), Value(104.0), Value(76.0)})}); element(t51349, double(i32((num(({ const Value t51348[] = {Value(3.0)}; call(r4_28836, undefined, t51348, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; call(mat5_28837, undefined, t51347, uint32_t(1)); });

if ((kind3_28846 == 0.0)) {
{
Value wall6_28858 = ({ const Value t51350[] = {({ Value t51352 = G.OCHRE_3291; element(t51352, double(i32((num(({ const Value t51351[] = {Value(4.0)}; call(r4_28836, undefined, t51351, uint32_t(1)); })) * 4.0)) | i32(0.0))); })}; call(mat5_28837, undefined, t51350, uint32_t(1)); });
(void)({ const Value t51353 = P15_28835; ({ const Value t51354[] = {Value(0.0), Value(0.0), Value(w_28843), Value(6.3), wall6_28858}; invoke(t51353, NM(488), SITE(32328), t51354, uint32_t(5)); }); });
(void)f3202(0.5, (w_28843 - 0.5), 2.6, P15_28835, open11_28845, K2_28834, L5_28841, wood5_28847, i_28838, mat5_28837, big4_28842, r4_28836, X_28840, w_28843);
(void)({ const Value t51355 = P15_28835; ({ const Value t51356[] = {Value((-0.05)), Value(2.95), Value((w_28843 + 0.1)), Value(0.3), wood5_28847}; invoke(t51355, NM(488), SITE(32329), t51356, uint32_t(5)); }); });
(void)f3200(K2_28834, P15_28835, 0.0, w_28843, 3.15, 0.55, 0.5, tile2_28848, false);
(void)({ const Value t51357[] = {K2_28834, P15_28835, Value((w_28843 * 0.2)), Value(4.0), Value(0.8), Value(1.6), wood5_28847, ({ const Value t51358[] = {Value(20.0)}; call(r4_28836, undefined, t51358, uint32_t(1)); }), Value(big4_28842)}; call(G.louvre_3295, undefined, t51357, uint32_t(9)); });
(void)({ const Value t51359[] = {K2_28834, P15_28835, Value((w_28843 * 0.62)), Value(4.0), Value(0.8), Value(1.6), wood5_28847, ({ const Value t51360[] = {Value(21.0)}; call(r4_28836, undefined, t51360, uint32_t(1)); }), Value(big4_28842)}; call(G.louvre_3295, undefined, t51359, uint32_t(9)); });
if (less(({ const Value t51361[] = {Value(6.0)}; call(r4_28836, undefined, t51361, uint32_t(1)); }), Value(0.5), 0)) {
{
(void)({ const Value t51362 = P15_28835; ({ const Value t51363[] = {Value(0.2), Value(3.8), Value((w_28843 - 0.4)), Value(0.12), wood5_28847}; invoke(t51362, NM(488), SITE(32330), t51363, uint32_t(5)); }); });
(void)({ const Value t51364 = P15_28835; ({ const Value t51365[] = {({ Arr* t51366 = array(2); t51366->push(listed({listed({Value(0.2), Value(4.55)}), listed({Value((w_28843 - 0.2)), Value(4.55)})})); spread(t51366, ({ const Value t51367 = global(NM(122), SITE(32331)); ({ const Value t51368[] = {made(SHAPE(6), {Value(8.0)}), Value(function(w3204, "", 2, {Value(w_28843)}, 2))}; invoke(t51367, NM(123), SITE(32332), t51368, uint32_t(2)); }); })); Value{t51366}; }), wood5_28847, Value(0.9)}; invoke(t51364, NM(210), SITE(32333), t51365, uint32_t(3)); }); });
}
}
(void)f3200(K2_28834, P15_28835, 0.0, w_28843, 6.2, 1.9, 0.55, tile2_28848, big4_28842);
if (less(({ const Value t51369[] = {Value(7.0)}; call(r4_28836, undefined, t51369, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ const Value t51370[] = {K2_28834, P15_28835, Value((less(({ const Value t51371[] = {Value(8.0)}; call(r4_28836, undefined, t51371, uint32_t(1)); }), Value(0.5), 0) ? 0.4 : (w_28843 - 0.5))), Value(4.6), Value(1.3), Value(1.5), Value(double(i32(i_28838) & i32(63.0))), mat5_28837}; call(G.bougain_3293, undefined, t51370, uint32_t(8)); });
}
{ double e_28861 = 0.0;
for (; (e_28861 < 3.0); (e_28861 = (e_28861 + 1.0))) {
if (less(({ const Value t51373[] = {Value(i_28838), Value(e_28861), Value(9.0)}; call(G.hash_268, undefined, t51373, uint32_t(3)); }), Value(0.8), 0)) {
(void)({ const Value t51374[] = {K2_28834, P15_28835, Value((w_28843 * (0.2 + (0.3 * e_28861)))), Value(2.55), ({ Value t51376 = G.NEON3_3191; element(t51376, ({ Value t51375 = G.SILK_3292; element(t51375, Jmod(double(i32((i_28838 + e_28861)) & i32(255.0)), 6.0)); })); })}; call(G.silk_3294, undefined, t51374, uint32_t(5)); });
}
} }
if ((big4_28842 && less(({ const Value t51377[] = {Value(9.0)}; call(r4_28836, undefined, t51377, uint32_t(1)); }), Value(0.6), 0))) {
{
(void)({ const Value t51378 = P15_28835; ({ const Value t51379[] = {Value((w_28843 * 0.28)), Value(3.36), Value((w_28843 * 0.44)), Value(0.5), ({ const Value t51380[] = {listed({Value(60.0), Value(38.0), Value(32.0)})}; call(mat5_28837, undefined, t51380, uint32_t(1)); })}; invoke(t51378, NM(488), SITE(32334), t51379, uint32_t(5)); }); });
(void)({ const Value t51381 = P15_28835; ({ const Value t51382[] = {({ Value t51384 = listed({TX(2200), TX(2201), TX(2202), TX(2203), TX(2204), TX(2205)}); element(t51384, double(i32((num(({ const Value t51383[] = {Value(10.0)}; call(r4_28836, undefined, t51383, uint32_t(1)); })) * 6.0)) | i32(0.0))); }), Value((w_28843 / 2.0)), Value(3.46), Value(0.36), ({ const Value t51385 = K2_28834; ({ const Value t51386[] = {listed({Value(236.0), Value(200.0), Value(120.0)}), Value(0.95)}; invoke(t51385, NM(479), SITE(32335), t51386, uint32_t(2)); }); })}; invoke(t51381, NM(39), SITE(32336), t51382, uint32_t(5)); }); });
}
}
}
} else {
if ((kind3_28846 == 1.0)) {
{
Value wall6_28862 = ({ const Value t51387[] = {({ Value t51389 = G.WASH_3244; element(t51389, double(i32((num(({ const Value t51388[] = {Value(4.0)}; call(r4_28836, undefined, t51388, uint32_t(1)); })) * 8.0)) | i32(0.0))); })}; call(mat5_28837, undefined, t51387, uint32_t(1)); }); Value pale2_28863 = ({ const Value t51390[] = {listed({Value(232.0), Value(226.0), Value(208.0)})}; call(mat5_28837, undefined, t51390, uint32_t(1)); }); Value sh4_28864 = ({ const Value t51391[] = {({ Value t51393 = listed({listed({Value(74.0), Value(122.0), Value(116.0)}), listed({Value(66.0), Value(98.0), Value(134.0)}), listed({Value(150.0), Value(78.0), Value(62.0)}), listed({Value(100.0), Value(117.0), Value(80.0)})}); element(t51393, double(i32((num(({ const Value t51392[] = {Value(5.0)}; call(r4_28836, undefined, t51392, uint32_t(1)); })) * 4.0)) | i32(0.0))); })}; call(mat5_28837, undefined, t51391, uint32_t(1)); });
(void)({ const Value t51394 = P15_28835; ({ const Value t51395[] = {Value(0.0), Value(0.0), Value(w_28843), Value(8.1), wall6_28862}; invoke(t51394, NM(488), SITE(32337), t51395, uint32_t(5)); }); });
(void)f3202(0.7, (w_28843 - 0.7), 2.7, P15_28835, open11_28845, K2_28834, L5_28841, wood5_28847, i_28838, mat5_28837, big4_28842, r4_28836, X_28840, w_28843);
(void)({ const Value t51396 = P15_28835; ({ const Value t51397[] = {listed({listed({Value(0.45), Value(0.0)}), listed({Value(0.45), Value(2.6)}), listed({Value(0.5), Value(3.3), Value((w_28843 / 2.0)), Value(3.4)}), listed({Value((w_28843 - 0.5)), Value(3.3), Value((w_28843 - 0.45)), Value(2.6)}), listed({Value((w_28843 - 0.45)), Value(0.0)}), listed({Value(w_28843), Value(0.0)}), listed({Value(w_28843), Value(3.7)}), listed({Value(0.0), Value(3.7)}), listed({Value(0.0), Value(0.0)})}), wall6_28862}; invoke(t51396, NM(722), SITE(32338), t51397, uint32_t(2)); }); });
(void)({ const Value t51398 = P15_28835; ({ const Value t51399[] = {Value((-0.05)), Value(3.65), Value((w_28843 + 0.1)), Value(0.25), pale2_28863}; invoke(t51398, NM(488), SITE(32339), t51399, uint32_t(5)); }); });
{ double e_28865 = 0.0;
for (; (e_28865 < 3.0); (e_28865 = (e_28865 + 1.0))) {
{
double a2_28866 = (w_28843 * (0.13 + (0.27 * e_28865))); Value q2_28867 = ({ const Value t51401[] = {Value((20.0 + e_28865))}; call(r4_28836, undefined, t51401, uint32_t(1)); });
(void)({ const Value t51402 = P15_28835; ({ const Value t51403[] = {Value(a2_28866), Value(4.0), Value((w_28843 * 0.2)), Value(0.7), ({ const Value t51404[] = {element(listed({listed({Value(196.0), Value(110.0), Value(96.0)}), listed({Value(90.0), Value(140.0), Value(140.0)}), listed({Value(206.0), Value(176.0), Value(96.0)})}), (Jmod(i_28838, 3.0) + ((Jmod(i_28838, 3.0) < 0.0) ? 3.0 : 0.0)))}; call(mat5_28837, undefined, t51404, uint32_t(1)); })}; invoke(t51402, NM(488), SITE(32340), t51403, uint32_t(5)); }); });
(void)({ const Value t51405 = P15_28835; ({ const Value t51406[] = {listed({listed({Value(a2_28866), Value(4.7)}), listed({Value(a2_28866), Value(6.3)}), listed({Value(a2_28866), Value(6.95), Value((a2_28866 + (w_28843 * 0.1))), Value(7.0)}), listed({Value((a2_28866 + (w_28843 * 0.2))), Value(6.95), Value((a2_28866 + (w_28843 * 0.2))), Value(6.3)}), listed({Value((a2_28866 + (w_28843 * 0.2))), Value(4.7)})}), (less(q2_28867, Value(0.5), 0) ? ({ const Value t51407[] = {K2_28834, Value((num(q2_28867) * 2.0))}; call(G.pane7_3195, undefined, t51407, uint32_t(2)); }) : sh4_28864)}; invoke(t51405, NM(722), SITE(32341), t51406, uint32_t(2)); }); });
if (big4_28842) {
(void)({ const Value t51408 = P15_28835; ({ const Value t51409[] = {({ Arr* t51410 = array(2); t51410->push(listed({listed({Value((a2_28866 + (w_28843 * 0.1))), Value(4.7)}), listed({Value((a2_28866 + (w_28843 * 0.1))), Value(7.0)})})); spread(t51410, (less(q2_28867, Value(0.5), 0) ? Value(array()) : ({ const Value t51411 = listed({Value(5.0), Value(5.4), Value(5.8), Value(6.2)}); ({ const Value t51412[] = {Value(function(w3205, "", 1, {Value(a2_28866), Value(w_28843)}, 2))}; invoke(t51411, NM(16), SITE(32342), t51412, uint32_t(1)); }); }))); Value{t51410}; }), ({ const Value t51413[] = {K2_28834, Value(0.28)}; call(G.shade7_3277, undefined, t51413, uint32_t(2)); }), Value(0.6)}; invoke(t51408, NM(210), SITE(32343), t51409, uint32_t(3)); }); });
}
}
} }
(void)({ const Value t51414 = P15_28835; ({ const Value t51415[] = {Value((-0.12)), Value(7.95), Value((w_28843 + 0.24)), Value(0.4), pale2_28863}; invoke(t51414, NM(488), SITE(32344), t51415, uint32_t(5)); }); });
if (less(({ const Value t51416[] = {Value(6.0)}; call(r4_28836, undefined, t51416, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ const Value t51417 = P15_28835; ({ const Value t51418[] = {listed({listed({Value((w_28843 * 0.2)), Value(8.35)}), listed({Value((w_28843 * 0.3)), Value(9.3), Value((w_28843 / 2.0)), Value(9.4)}), listed({Value((w_28843 * 0.7)), Value(9.3), Value((w_28843 * 0.8)), Value(8.35)})}), wall6_28862}; invoke(t51417, NM(722), SITE(32345), t51418, uint32_t(2)); }); });
} else {
{
(void)({ const Value t51419 = P15_28835; ({ const Value t51420[] = {Value(0.0), Value(8.35), Value(w_28843), Value(0.7), wall6_28862}; invoke(t51419, NM(488), SITE(32346), t51420, uint32_t(5)); }); });
{ double e_28869 = 0.0;
for (; (e_28869 < 5.0); (e_28869 = (e_28869 + 1.0))) {
(void)({ const Value t51422 = P15_28835; ({ const Value t51423[] = {Value((0.3 + ((e_28869 * (w_28843 - 0.9)) / 4.0))), Value(8.5), Value(0.35), Value(0.4), pale2_28863, Value(false)}; invoke(t51422, NM(488), SITE(32347), t51423, uint32_t(6)); }); });
} }
}
}
(void)f3200(K2_28834, P15_28835, 0.1, (w_28843 - 0.2), 8.6, 1.1, 0.0, tile2_28848, false);
if (less(({ const Value t51424[] = {Value(7.0)}; call(r4_28836, undefined, t51424, uint32_t(1)); }), Value(0.4), 0)) {
{
Value q2_28870 = ({ Value t51425 = G.NEON3_3191; element(t51425, element(G.SILK_3292, (Jmod(i_28838, 6.0) + ((Jmod(i_28838, 6.0) < 0.0) ? 6.0 : 0.0)))); });
for (Walk t51426(listed({Value(0.45), Value((w_28843 - 0.45))})); t51426.next();) { Value d_28871 = t51426.now();
(void)({ const Value t51427[] = {K2_28834, P15_28835, d_28871, Value(2.4), q2_28870, Value(0.34)}; call(G.silk_3294, undefined, t51427, uint32_t(6)); });
}
}
}
}
} else {
if ((kind3_28846 == 2.0)) {
{
(void)({ const Value t51428 = P15_28835; ({ const Value t51429[] = {Value(0.0), Value(0.0), Value(w_28843), Value(2.9), ({ const Value t51430[] = {listed({Value(196.0), Value(164.0), Value(112.0)})}; call(mat5_28837, undefined, t51430, uint32_t(1)); })}; invoke(t51428, NM(488), SITE(32348), t51429, uint32_t(5)); }); });
(void)f3202(0.4, (w_28843 - 0.4), 2.3, P15_28835, open11_28845, K2_28834, L5_28841, wood5_28847, i_28838, mat5_28837, big4_28842, r4_28836, X_28840, w_28843);
(void)f3200(K2_28834, P15_28835, (-0.1), (w_28843 + 0.2), 2.75, 2.2, 0.7, ({ const Value t51431[] = {listed({Value(118.0), Value(100.0), Value(82.0)})}; call(mat5_28837, undefined, t51431, uint32_t(1)); }), big4_28842);
if (big4_28842) {
{ double e_28872 = 0.0;
for (; (e_28872 < 4.0); (e_28872 = (e_28872 + 1.0))) {
(void)({ const Value t51433 = P15_28835; ({ const Value t51434[] = {({ const Value t51435[] = {Value(((i_28838 * 3.0) + e_28872)), Value((w_28843 * (0.2 + (0.22 * e_28872)))), Value((3.4 + (1.1 * num(({ const Value t51436[] = {Value(i_28838), Value(e_28872)}; call(G.hash_268, undefined, t51436, uint32_t(2)); }))))), Value(0.5), Value(0.16), Value(9.0), Value(0.4)}; call(G.blob2_3209, undefined, t51435, uint32_t(7)); }), ({ const Value t51437[] = {listed({Value(111.0), Value(123.0), Value(83.0)})}; call(mat5_28837, undefined, t51437, uint32_t(1)); }), Value(false)}; invoke(t51433, NM(487), SITE(32349), t51434, uint32_t(3)); }); });
} }
}
{ double e_28873 = 0.0;
for (; (e_28873 < 2.0); (e_28873 = (e_28873 + 1.0))) {
(void)({ const Value t51439[] = {K2_28834, P15_28835, Value((w_28843 * (0.3 + (0.4 * e_28873)))), Value(2.35), ({ Value t51441 = G.NEON3_3191; element(t51441, ({ Value t51440 = G.SILK_3292; element(t51440, Jmod(double(i32((i_28838 + e_28873)) & i32(255.0)), 6.0)); })); })}; call(G.silk_3294, undefined, t51439, uint32_t(5)); });
} }
(void)({ const Value t51442 = P15_28835; ({ const Value t51443[] = {Value(0.5), Value(0.4), Value(1.8), Value(0.1), wood5_28847}; invoke(t51442, NM(488), SITE(32350), t51443, uint32_t(5)); }); });
}
} else {
{
(void)({ const Value t51444 = P15_28835; ({ const Value t51445[] = {Value(0.0), Value(0.0), Value(w_28843), Value(7.4), ({ const Value t51446[] = {({ Value t51448 = listed({listed({Value(226.0), Value(202.0), Value(134.0)}), listed({Value(222.0), Value(186.0), Value(124.0)}), listed({Value(214.0), Value(206.0), Value(178.0)}), listed({Value(196.0), Value(206.0), Value(186.0)})}); element(t51448, double(i32((num(({ const Value t51447[] = {Value(30.0)}; call(r4_28836, undefined, t51447, uint32_t(1)); })) * 4.0)) | i32(0.0))); })}; call(mat5_28837, undefined, t51446, uint32_t(1)); })}; invoke(t51444, NM(488), SITE(32351), t51445, uint32_t(5)); }); });
(void)({ const Value t51449 = P15_28835; ({ const Value t51450[] = {Value(0.0), Value(7.3), Value(w_28843), Value(0.5), ({ const Value t51451[] = {listed({Value(238.0), Value(232.0), Value(212.0)})}; call(mat5_28837, undefined, t51451, uint32_t(1)); })}; invoke(t51449, NM(488), SITE(32352), t51450, uint32_t(5)); }); });
(void)({ const Value t51452 = P15_28835; ({ const Value t51453[] = {Value(0.1), Value(3.6), Value((w_28843 - 0.2)), Value(0.3), ({ const Value t51454[] = {listed({Value(238.0), Value(232.0), Value(212.0)})}; call(mat5_28837, undefined, t51454, uint32_t(1)); })}; invoke(t51452, NM(488), SITE(32353), t51453, uint32_t(5)); }); });
Value sh4_28874 = ({ const Value t51455[] = {listed({Value(86.0), Value(116.0), Value(92.0)})}; call(mat5_28837, undefined, t51455, uint32_t(1)); });
{ double e_28875 = 0.0;
for (; (e_28875 < 2.0); (e_28875 = (e_28875 + 1.0))) {
{
(void)({ const Value t51457[] = {K2_28834, P15_28835, Value((w_28843 * (0.22 + (0.42 * e_28875)))), Value(4.4), Value(0.75), Value(2.0), sh4_28874, ({ const Value t51458[] = {Value((20.0 + e_28875))}; call(r4_28836, undefined, t51458, uint32_t(1)); }), Value(big4_28842)}; call(G.louvre_3295, undefined, t51457, uint32_t(9)); });
(void)({ const Value t51459[] = {K2_28834, P15_28835, Value((w_28843 * (0.22 + (0.42 * e_28875)))), Value(0.9), Value(0.75), Value(1.9), sh4_28874, ({ const Value t51460[] = {Value((23.0 + e_28875))}; call(r4_28836, undefined, t51460, uint32_t(1)); }), Value(big4_28842)}; call(G.louvre_3295, undefined, t51459, uint32_t(9)); });
}
} }
(void)f3200(K2_28834, P15_28835, 0.3, (w_28843 - 0.6), 7.8, 1.3, 0.1, tile2_28848, big4_28842);
if (less(({ const Value t51461[] = {Value(27.0)}; call(r4_28836, undefined, t51461, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ const Value t51462[] = {K2_28834, P15_28835, Value((less(({ const Value t51463[] = {Value(28.0)}; call(r4_28836, undefined, t51463, uint32_t(1)); }), Value(0.6), 0) ? (w_28843 - 0.3) : 0.4)), Value((6.6 + (2.0 * num(({ const Value t51464[] = {Value(29.0)}; call(r4_28836, undefined, t51464, uint32_t(1)); }))))), Value(4.0), ({ const Value t51465[] = {listed({Value(94.0), Value(112.0), Value(69.0)})}; call(mat5_28837, undefined, t51465, uint32_t(1)); })}; call(G.plant4_3250, undefined, t51462, uint32_t(6)); });
} else {
if (less(({ const Value t51466[] = {Value(28.0)}; call(r4_28836, undefined, t51466, uint32_t(1)); }), Value(0.6), 0)) {
(void)({ const Value t51467[] = {K2_28834, P15_28835, Value((w_28843 * 0.5)), Value(3.9), Value(1.2), Value(1.1), Value(double(i32(i_28838) & i32(63.0))), mat5_28837}; call(G.bougain_3293, undefined, t51467, uint32_t(8)); });
}
}
}
}
}
}
return undefined;
}
// function 104269
Value w3228(const Call& c) { Globals& G = *now_; (void)c;   const Value x_29092 = c.fn->held_()[0]; const Value y_29093 = c.fn->held_()[1]; const double m3_29080 = num(c.fn->held_()[2]); const Value ink2_29085 = c.fn->held_()[3];  Value K3_29098 = c[0]; 
return ({ const Value t51973[] = {K3_29098, x_29092, y_29093, Value(m3_29080), ink2_29085}; call(G.pen5_3196, undefined, t51973, uint32_t(5)); });
}
// function 105552
Value w3240(const Call& c) { (void)c;   const Value c2_29146 = c.fn->held_()[0];   
return ({ const Value t52141 = c2_29146; invoke(t52141, NM(204), SITE(32731), nullptr, uint32_t(0)); });
}
// function 109817
Value w3288(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_29609 = c.fn->held_()[0]; const Value css12_29610 = c.fn->held_()[1]; const Value mixc18_29611 = c.fn->held_()[2];  Value l_29655 = c[0]; Value k_29656 = c[1]; 
if (!truthy(lengthOf(l_29655, SITE(33235)))) {
return undefined;
}
(void)({ const Value t53134 = c2_29609; invoke(t53134, NM(119), SITE(33236), nullptr, uint32_t(0)); });
{ double e_29657 = 0.0;
for (; ({ double t53136 = e_29657; less(Value(t53136), lengthOf(l_29655, SITE(33237)), 0); }); (void)(e_29657 = (e_29657 + 2.0))) {
(void)({ const Value t53137 = c2_29609; ({ const Value t53138[] = {element(l_29655, e_29657), element(l_29655, (e_29657 + 1.0)), Value(1.1), Value(1.1)}; invoke(t53137, NM(120), SITE(33238), t53138, uint32_t(4)); }); });
} }
(void)({ const Value t53141 = ({ const Value t53139[] = {({ const Value t53140[] = {G.WARM18_3433, G.WHITE17_3432, Value(0.2)}; call(mixc18_29611, undefined, t53140, uint32_t(3)); }), Value(((0.85 * num(add(k_29656, Value(1.0)))) / 3.0))}; call(css12_29610, undefined, t53139, uint32_t(2)); }); set(c2_29609, NM(27), t53141, SITE(33239)); t53141; });
(void)({ const Value t53142 = c2_29609; invoke(t53142, NM(204), SITE(33240), nullptr, uint32_t(0)); });
return undefined;
}
// domes 109912
Value f3297(Value K2_29735, Value n3_29736, Value z_29737, Value i0_29738, Value N8_29739, Value x02_29740, Value dx_29741, Value SP_29742, Value Y_29743) { Globals& G = *now_; 
const Value t53287 = K2_29735; needObject(t53287); Value c2_29744 = get(t53287, NM(186), SITE(33354)); Value css12_29745 = get(t53287, NM(479), SITE(33355)); Value L5_29746 = get(t53287, NM(207), SITE(33356)); Value f3_29747 = get(t53287, NM(116), SITE(33357)); Value dz_29748 = get(t53287, NM(517), SITE(33358)); Value world_29749 = get(t53287, NM(515), SITE(33359)); Value land2_29750 = get(t53287, NM(104), SITE(33360)); double m3_29751 = (num(f3_29747) / num(add(z_29737, dz_29748))); Value G23_29752 = element(G.DOME_3469, z_29737); Value col_29753 = ({ const Value t53288 = K2_29735; ({ const Value t53289[] = {z_29737, ({ const Value t53290 = L5_29746; ({ const Value t53291[] = {listed({Value(98.0), Value(111.0), Value(77.0)})}; invoke(t53290, NM(193), SITE(33361), t53291, uint32_t(1)); }); })}; invoke(t53288, NM(372), SITE(33362), t53289, uint32_t(2)); }); }); double a2_29754 = (std::floor(((num(i0_29738) * num(dx_29741)) / num(G23_29752))) - 1.0); double b_29755 = (std::ceil(((num(add(i0_29738, N8_29739)) * num(dx_29741)) / num(G23_29752))) + 1.0);
(void)({ const double t53292 = 0.8; set(c2_29744, NM(290), Value(t53292), SITE(33363)); t53292; });
{ Box* i_29756 = box(Value(a2_29754));
for (bool t53293 = false;; t53293 = true) { if (t53293) { i_29756 = box(i_29756->v); (i_29756->v = Value((num(i_29756->v) + 1.0)));
 } if (!less(i_29756->v, Value(b_29755), 2)) break;
{

if (less(f3298(0.0, world_29749, n3_29736, i_29756), Value(0.52), 1)) {
continue;
}
double X_29758 = (num(({ Value t53294 = i_29756->v; add(t53294, f3298(1.0, world_29749, n3_29736, i_29756)); })) * num(G23_29752));
if (less(({ const Value t53295[] = {K2_29735, Value(X_29758), TX(2238)}; call(G.share5_3467, undefined, t53295, uint32_t(3)); }), Value(0.5), 0)) {
continue;
}
double W9_29759 = (num(G23_29752) * (0.16 + (0.26 * num(f3298(2.0, world_29749, n3_29736, i_29756))))); double H7_29760 = (less(z_29737, Value(1000.0), 1) ? 17.0 : (9.0 + (6.0 * num(f3298(3.0, world_29749, n3_29736, i_29756))))); double k_29761 = Jmax(10.0, Jround(((W9_29759 * 2.0) / 5.0))); Value y_29762 = add(({ const Value t53296 = K2_29735; ({ const Value t53297[] = {({ Value t53300 = get(element(get(land2_29750, NM(866), SITE(33364)), n3_29736), NM(140), SITE(33365)); element(t53300, ({ const Value t53298 = land2_29750; ({ const Value t53299[] = {n3_29736, f3_29747, Value(Jround((X_29758 / num(dx_29741))))}; invoke(t53298, NM(1502), SITE(33366), t53299, uint32_t(3)); }); })); }), z_29737}; invoke(t53296, NM(524), SITE(33367), t53297, uint32_t(2)); }); }), Value(1.0));
if ((({ Value t53303 = ({ const Value t53301 = K2_29735; ({ const Value t53302[] = {Value((X_29758 + W9_29759)), z_29737}; invoke(t53301, NM(523), SITE(33368), t53302, uint32_t(2)); }); }); less(t53303, get(get(K2_29735, NM(488), SITE(33369)), NM(7), SITE(33370)), 0); }) || ({ Value t53306 = ({ const Value t53304 = K2_29735; ({ const Value t53305[] = {Value((X_29758 - W9_29759)), z_29737}; invoke(t53304, NM(523), SITE(33371), t53305, uint32_t(2)); }); }); less(t53306, get(K2_29735, NM(526), SITE(33372)), 1); }))) {
continue;
}
(void)({ const Value t53307 = c2_29744; invoke(t53307, NM(119), SITE(33373), nullptr, uint32_t(0)); });
(void)({ const Value t53308 = c2_29744; ({ const Value t53309[] = {({ const Value t53310 = K2_29735; ({ const Value t53311[] = {Value((X_29758 - W9_29759)), z_29737}; invoke(t53310, NM(523), SITE(33374), t53311, uint32_t(2)); }); }), y_29762}; invoke(t53308, NM(326), SITE(33375), t53309, uint32_t(2)); }); });
{ double e_29764 = 0.0;
for (; (e_29764 <= k_29761); (e_29764 = (e_29764 + 1.0))) {
{
double u_29765 = (((e_29764 / k_29761) * 2.0) - 1.0); double h4_29766 = ({ double t53314 = ((H7_29760 * (1.0 - ((u_29765 * u_29765) * 0.82))) * (0.72 + (0.28 * num(({ const Value t53313[] = {i_29756->v, Value(e_29764), n3_29736}; call(G.hash_268, undefined, t53313, uint32_t(3)); }))))); (t53314 * (truthy(double(i32(e_29764) & i32(1.0))) ? 1.0 : 0.86)); });
(void)({ const Value t53315 = c2_29744; ({ const Value t53316[] = {({ const Value t53317 = K2_29735; ({ const Value t53318[] = {Value((X_29758 + (u_29765 * W9_29759))), z_29737}; invoke(t53317, NM(523), SITE(33376), t53318, uint32_t(2)); }); }), Value((num(y_29762) - (h4_29766 * m3_29751)))}; invoke(t53315, NM(276), SITE(33377), t53316, uint32_t(2)); }); });
}
} }
(void)({ const Value t53319 = c2_29744; ({ const Value t53320[] = {({ const Value t53321 = K2_29735; ({ const Value t53322[] = {Value((X_29758 + W9_29759)), z_29737}; invoke(t53321, NM(523), SITE(33378), t53322, uint32_t(2)); }); }), y_29762}; invoke(t53319, NM(276), SITE(33379), t53320, uint32_t(2)); }); });
(void)({ const Value t53323 = c2_29744; invoke(t53323, NM(277), SITE(33380), nullptr, uint32_t(0)); });
(void)({ const Value t53327 = ({ const Value t53324[] = {(less(f3298(4.0, world_29749, n3_29736, i_29756), Value(0.4), 0) ? ({ const Value t53325 = K2_29735; ({ const Value t53326[] = {col_29753, get(L5_29746, NM(104), SITE(33381)), Value(0.2)}; invoke(t53325, NM(480), SITE(33382), t53326, uint32_t(3)); }); }) : col_29753)}; call(css12_29745, undefined, t53324, uint32_t(1)); }); set(c2_29744, NM(27), t53327, SITE(33383)); t53327; });
(void)({ const Value t53328 = c2_29744; invoke(t53328, NM(204), SITE(33384), nullptr, uint32_t(0)); });
(void)({ const Value t53334 = ({ const Value t53329[] = {({ const Value t53330 = K2_29735; ({ const Value t53331[] = {get(K2_29735, NM(49), SITE(33385)), get(L5_29746, NM(506), SITE(33386)), Value((num(({ const Value t53332 = K2_29735; ({ const Value t53333[] = {z_29737}; invoke(t53332, NM(519), SITE(33387), t53333, uint32_t(1)); }); })) * 0.8))}; invoke(t53330, NM(480), SITE(33388), t53331, uint32_t(3)); }); }), Value(0.5)}; call(css12_29745, undefined, t53329, uint32_t(2)); }); set(c2_29744, NM(289), t53334, SITE(33389)); t53334; });
(void)({ const Value t53335 = c2_29744; invoke(t53335, NM(291), SITE(33390), nullptr, uint32_t(0)); });
if ((less(z_29737, Value(1000.0), 0) && less(get(L5_29746, NM(502), SITE(33391)), Value(0.05), 1))) {
{
(void)({ const Value t53336 = c2_29744; invoke(t53336, NM(119), SITE(33392), nullptr, uint32_t(0)); });
{ double e_29767 = 1.0;
for (; (e_29767 < k_29761); (void)(e_29767 = (e_29767 + 2.0))) {
{
double u_29768 = (((e_29767 / k_29761) * 2.0) - 1.0); Value x_29769 = ({ const Value t53338 = K2_29735; ({ const Value t53339[] = {Value((X_29758 + (u_29768 * W9_29759))), z_29737}; invoke(t53338, NM(523), SITE(33393), t53339, uint32_t(2)); }); }); double h4_29770 = ((H7_29760 * (1.0 - ((u_29768 * u_29768) * 0.82))) * m3_29751);
(void)({ const Value t53340 = c2_29744; ({ const Value t53341[] = {x_29769, y_29762}; invoke(t53340, NM(326), SITE(33394), t53341, uint32_t(2)); }); });
(void)({ const Value t53342 = c2_29744; ({ const Value t53343[] = {x_29769, Value((num(y_29762) - (h4_29770 * 0.55)))}; invoke(t53342, NM(276), SITE(33395), t53343, uint32_t(2)); }); });
}
} }
(void)({ const Value t53349 = ({ const Value t53344[] = {({ const Value t53345 = K2_29735; ({ const Value t53346[] = {({ const Value t53347 = L5_29746; ({ const Value t53348[] = {listed({Value(168.0), Value(162.0), Value(150.0)})}; invoke(t53347, NM(193), SITE(33396), t53348, uint32_t(1)); }); }), get(L5_29746, NM(104), SITE(33397)), Value(0.3)}; invoke(t53345, NM(480), SITE(33398), t53346, uint32_t(3)); }); }), Value(0.55)}; call(css12_29745, undefined, t53344, uint32_t(2)); }); set(c2_29744, NM(289), t53349, SITE(33399)); t53349; });
(void)({ const Value t53350 = c2_29744; invoke(t53350, NM(291), SITE(33400), nullptr, uint32_t(0)); });
}
}
}
} }
return undefined;
}
// function 111698
Value w3333(const Call& c) { (void)c;   const double a2_30067 = num(c.fn->held_()[0]); const double w_30068 = num(c.fn->held_()[1]);  Value __30078 = c[0]; Value e_30079 = c[1]; 
return listed({listed({Value(a2_30067), Value((1.2 + (num(e_30079) * 0.6)))}), listed({Value((a2_30067 + w_30068)), Value((1.2 + (num(e_30079) * 0.6)))})});
}
// roofAt 115735
double f3416(Value h4_30817, Value X_30818, Value z_30819, Value sd_30820) { Globals& G = *now_; 
double rag_30821 = ({ double t55804 = (6.0 + (num(z_30819) * 0.035)); (t55804 * num(({ const Value t55801[] = {sd_30820, Value(7010.0), Value(({ double t55803 = ({ double t55802 = Jmod(num(get(h4_30817, NM(516), SITE(34797))), 97.0); (t55802 + (num(z_30819) / 60.0)); }); (t55803 + (num(X_30818) / (30.0 + (num(z_30819) * 0.12)))); }))}; call(G.noise_269, undefined, t55801, uint32_t(3)); }))); }); double d_30822 = ({ double t55809 = ((({ double t55805 = (num(X_30818) - num(get(h4_30817, NM(60), SITE(34798)))); Jmin(t55805, (num(get(h4_30817, NM(129), SITE(34799))) - num(X_30818))); }) + rag_30821) - 4.0); (t55809 - (less(z_30819, Value(40.0), 1) ? ({ double t55808 = (num(z_30819) * 0.05); (t55808 * (0.5 + (0.5 * num(({ const Value t55806[] = {sd_30820, Value(7011.0), Value(({ double t55807 = Jmod(num(get(h4_30817, NM(516), SITE(34800))), 89.0); (t55807 + (num(z_30819) / 90.0)); }))}; call(G.noise_269, undefined, t55806, uint32_t(3)); }))))); }) : 0.0)); });
if ((d_30822 <= 0.0)) {
return (-9.0);
}
double side8_30823 = (1.0 - std::exp(((-d_30822) / (equal(get(h4_30817, NM(83), SITE(34801)), TX(2296)) ? 46.0 : 62.0)))); double u_30824 = (num(z_30819) / num(get(h4_30817, NM(64), SITE(34802)))); double arch4_30825 = (equal(get(h4_30817, NM(83), SITE(34803)), TX(2296)) ? std::sqrt(Jmax(0.12, (1.0 - ((0.86 * u_30824) * u_30824)))) : (1.0 - ((0.28 * u_30824) * u_30824))); double rough_30826 = ({ double t55814 = (1.0 + ({ double t55811 = (equal(get(h4_30817, NM(83), SITE(34804)), TX(2296)) ? 0.1 : 0.055); (t55811 * num(({ const Value t55810[] = {sd_30820, Value(7012.0), add(Value((num(X_30818) / (24.0 + (num(z_30819) * 0.1)))), z_30819)}; call(G.noise_269, undefined, t55810, uint32_t(3)); }))); })); (t55814 + (0.05 * num(({ const Value t55812[] = {sd_30820, Value(7013.0), Value(({ double t55813 = (num(X_30818) / (7.0 + (num(z_30819) * 0.03))); (t55813 + (num(z_30819) * 3.0)); }))}; call(G.noise_269, undefined, t55812, uint32_t(3)); })))); });
return Jmax((-9.0), (5.0 + ((((num(get(h4_30817, NM(227), SITE(34805))) * arch4_30825) * side8_30823) - 4.0) * rough_30826)));
}
// function 117466
Value w3474(const Call& c) { (void)c;     Value v_31276 = c[0]; 
return Value(((num(v_31276) * 0.5) + 127.0));
}
// function 117588
Value w3485(const Call& c) { Globals& G = *now_; (void)c;   const double h4_31328 = num(c.fn->held_()[0]); const double sd_31329 = num(c.fn->held_()[1]); const bool rock3_31296 = truthy(c.fn->held_()[2]); const Value i_31325 = c.fn->held_()[3]; const Value Q6_31288 = c.fn->held_()[4];  Value B14_31333 = c[0]; 
return f3471(B14_31333, 14.4, h4_31328, sd_31329, rock3_31296, add(i_31325, Value(std::floor((num(({ const Value t57004[] = {get(Q6_31288, NM(516), SITE(35598)), Value(7450.0)}; call(G.hash_268, undefined, t57004, uint32_t(2)); })) * 22.0)))));
}
// welders 117835
Value f3532(Value K2_31477, Value Q6_31478, Value U2_31479, Value X_31480, Value i_31481) { Globals& G = *now_; 
if (truthy(get(K2_31477, NM(1728), SITE(35746)))) {
return ({ const Value t57279[] = {K2_31477, Q6_31478, TX(2328), G.welders_7840, X_31480, Value(55.0), i_31481, Value(18.0), Value(6.0)}; call(G.still6_3736, undefined, t57279, uint32_t(9)); });
}
const Value t57280 = K2_31477; needObject(t57280); Value time_31482 = get(t57280, NM(507), SITE(35747)); double m3_31483 = ({ Value t57281 = get(K2_31477, NM(116), SITE(35748)); (num(t57281) / num(add(Value(55.0), get(K2_31477, NM(517), SITE(35749))))); }); Value P15_31484 = ({ const Value t57282[] = {K2_31477, ({ const Value t57283 = K2_31477; ({ const Value t57284[] = {X_31480, Value(55.0)}; invoke(t57283, NM(523), SITE(35750), t57284, uint32_t(2)); }); }), ({ const Value t57285 = K2_31477; ({ const Value t57286[] = {add(({ const Value t57287 = Q6_31478; ({ const Value t57288[] = {X_31480}; invoke(t57287, NM(611), SITE(35751), t57288, uint32_t(1)); }); }), Value(0.3)), Value(55.0)}; invoke(t57285, NM(524), SITE(35752), t57286, uint32_t(2)); }); }), Value(m3_31483), ({ const Value t57289 = K2_31477; ({ const Value t57290[] = {get(K2_31477, NM(49), SITE(35753)), Value(0.7)}; invoke(t57289, NM(479), SITE(35754), t57290, uint32_t(2)); }); })}; call(G.pen5_3196, undefined, t57282, uint32_t(5)); });
for (Walk t57291(listed({Value((-1.0)), Value(1.0)})); t57291.next();) { Value s2_31487 = t57291.now();
{
double a2_31488 = (1.1 + (0.4 * std::sin(num(add(add(Value((num(time_31482) * 0.8)), i_31481), s2_31487))))); double b_31489 = ((-0.6) + (0.5 * std::sin(num(add(Value(({ double t57292 = (num(time_31482) * 1.3); (t57292 + (num(i_31481) * 2.0)); })), s2_31487))))); Value p_31490 = listed({Value(({ double t57293 = (num(s2_31487) * 4.0); (t57293 - ((num(s2_31487) * std::cos(a2_31488)) * 2.2)); })), Value((1.4 + (std::sin(a2_31488) * 2.2)))}); Value q2_31491 = listed({Value(({ Value t57294 = element(p_31490, 0.0); (num(t57294) - ((num(s2_31487) * std::cos(b_31489)) * 1.9)); })), Value((num(add(element(p_31490, 1.0), Value((std::sin(b_31489) * 1.9)))) - 0.8))});
(void)({ const Value t57295 = P15_31484; ({ const Value t57296[] = {Value(((num(s2_31487) * 4.0) - 0.7)), Value(0.0), Value(1.4), Value(1.2), f3533(listed({Value(92.0), Value(98.0), Value(104.0)}), K2_31477, U2_31479)}; invoke(t57295, NM(488), SITE(35755), t57296, uint32_t(5)); }); });
(void)({ const Value t57297 = P15_31484; ({ const Value t57298[] = {listed({listed({listed({Value((num(s2_31487) * 4.0)), Value(1.3)}), p_31490, q2_31491})}), f3533(listed({Value(226.0), Value(150.0), Value(60.0)}), K2_31477, U2_31479), Value(Jmax(2.0, (0.42 * m3_31483)))}; invoke(t57297, NM(210), SITE(35756), t57298, uint32_t(3)); }); });
(void)({ const Value t57299 = P15_31484; ({ const Value t57300[] = {element(p_31490, 0.0), element(p_31490, 1.0), Value(0.32), f3533(listed({Value(70.0), Value(74.0), Value(80.0)}), K2_31477, U2_31479), Value(true)}; invoke(t57299, NM(349), SITE(35757), t57300, uint32_t(5)); }); });
if ((std::sin(num(add(Value(({ double t57301 = (num(time_31482) * 2.1); (t57301 + (num(i_31481) * 3.0)); })), s2_31487))) > 0.5)) {
{
(void)({ const Value t57302[] = {K2_31477, ({ const Value t57303 = P15_31484; ({ const Value t57304[] = {element(q2_31491, 0.0)}; invoke(t57303, NM(481), SITE(35758), t57304, uint32_t(1)); }); }), ({ const Value t57305 = P15_31484; ({ const Value t57306[] = {element(q2_31491, 1.0)}; invoke(t57305, NM(485), SITE(35759), t57306, uint32_t(1)); }); }), Value((2.6 * m3_31483)), listed({Value(190.0), Value(220.0), Value(255.0)}), Value((0.5 + (0.5 * num(({ const Value t57307[] = {Value(std::floor((num(time_31482) * 24.0))), i_31481}; call(G.hash_268, undefined, t57307, uint32_t(2)); })))))}; call(G.glow3_3197, undefined, t57302, uint32_t(6)); });
(void)({ const Value t57308 = TX(200); set(get(K2_31477, NM(186), SITE(35760)), NM(27), t57308, SITE(35761)); t57308; });
(void)({ const Value t57309 = get(K2_31477, NM(186), SITE(35762)); ({ const Value t57310[] = {Value((num(({ const Value t57311 = P15_31484; ({ const Value t57312[] = {element(q2_31491, 0.0)}; invoke(t57311, NM(481), SITE(35763), t57312, uint32_t(1)); }); })) - 1.0)), Value((num(({ const Value t57313 = P15_31484; ({ const Value t57314[] = {element(q2_31491, 1.0)}; invoke(t57313, NM(485), SITE(35764), t57314, uint32_t(1)); }); })) - 1.0)), Value(2.0), Value(2.0)}; invoke(t57309, NM(46), SITE(35765), t57310, uint32_t(4)); }); });
}
}
}
}
(void)({ const Value t57315 = P15_31484; ({ const Value t57316[] = {Value((-2.4)), Value(0.0), Value(4.8), Value(0.9), f3533(listed({Value(128.0), Value(132.0), Value(136.0)}), K2_31477, U2_31479)}; invoke(t57315, NM(488), SITE(35766), t57316, uint32_t(5)); }); });
(void)({ const Value t57317 = P15_31484; ({ const Value t57318[] = {listed({listed({Value((-1.9)), Value(0.9)}), listed({Value((-1.5)), Value(2.1)}), listed({Value(1.4), Value(2.1)}), listed({Value(2.0), Value(0.9)})}), f3533(listed({Value(176.0), Value(184.0), Value(190.0)}), K2_31477, U2_31479)}; invoke(t57317, NM(487), SITE(35767), t57318, uint32_t(2)); }); });
return undefined;
}
Value w3532(const Call& c) { (void)c;  return Value(f3532(c[0], c[1], c[2], c[3], c[4])); }
// sill2 119709
Value f3677(Value K2_32616, Value q2_32617, Value X_32618) { Globals& G = *now_; 
const Value t59874 = ({ const Value t59873[] = {K2_32616, X_32618}; call(G.quadOf_3797, undefined, t59873, uint32_t(2)); }); needObject(t59874); Value quad2_32619 = get(t59874, NM(767), SITE(37330));
(void)({ const Value t59875[] = {G.Z0_3769, Value((num(G.Z1_3770) - 0.3)), Value(0.0), Value(0.0), TX(308), Value(0.0), Value(0.0), Value(0.0)}; call(quad2_32619, undefined, t59875, uint32_t(8)); });
const Value t59876 = K2_32616; needObject(t59876); Value c2_32620 = get(t59876, NM(186), SITE(37331)); const Value t59878 = ({ const Value t59877[] = {K2_32616, X_32618}; call(G.quadOf_3797, undefined, t59877, uint32_t(2)); }); needObject(t59878); Value p_32621 = get(t59878, NM(124), SITE(37332));
(void)({ double t59881 = (num(G.Z0_3769) - 0.1); Value t59882 = G.Z1_3770; f3678(Value(t59881), t59882, (-0.9), 0.9, ({ const Value t59879[] = {K2_32616, listed({Value(150.0), Value(156.0), Value(160.0)}), Value((0.75 * num(({ const Value t59880[] = {K2_32616}; call(G.soft5_3778, undefined, t59880, uint32_t(1)); }))))}; call(G.lit5_3779, undefined, t59879, uint32_t(3)); }), c2_32620, p_32621); });
(void)({ double t59884 = (num(G.Z0_3769) - 0.1); Value t59885 = G.Z1_3770; double t59886 = ((-G.T2_3798) - 0.06); double t59887 = (G.T2_3798 + 0.06); f3678(Value(t59884), t59885, t59886, t59887, ({ const Value t59883[] = {K2_32616, listed({Value(30.0), Value(32.0), Value(36.0)}), Value(0.9)}; call(G.lit5_3779, undefined, t59883, uint32_t(3)); }), c2_32620, p_32621); });
{ Value z_32628 = G.Z0_3769;
for (; ({ Value t59889 = z_32628; less(t59889, Value((num(G.Z1_3770) - 0.6)), 0); }); (void)(z_32628 = add(z_32628, Value(1.2)))) {
{
(void)({ Value t59892 = z_32628; Value t59893 = add(z_32628, Value(0.6)); f3678(t59892, t59893, (-0.9), (-0.5), ({ const Value t59890[] = {K2_32616, listed({Value(222.0), Value(172.0), Value(56.0)}), Value((0.85 * num(({ const Value t59891[] = {K2_32616}; call(G.soft5_3778, undefined, t59891, uint32_t(1)); }))))}; call(G.lit5_3779, undefined, t59890, uint32_t(3)); }), c2_32620, p_32621); });
(void)({ Value t59897 = add(z_32628, Value(0.6)); double t59898 = ({ Value t59894 = G.Z1_3770; Jmin(num(t59894), num(add(z_32628, Value(1.2)))); }); f3678(t59897, Value(t59898), 0.5, 0.9, ({ const Value t59895[] = {K2_32616, listed({Value(222.0), Value(172.0), Value(56.0)}), Value((0.85 * num(({ const Value t59896[] = {K2_32616}; call(G.soft5_3778, undefined, t59896, uint32_t(1)); }))))}; call(G.lit5_3779, undefined, t59895, uint32_t(3)); }), c2_32620, p_32621); });
}
} }
(void)({ q2_32617; undefined; });
return undefined;
}
// tar3 120999
Value f3728(Value K2_33017) { Globals& G = *now_; 
for (Walk t60775(({ const Value t60776[] = {get(K2_33017, NM(515), SITE(37850)), Value((num(get(K2_33017, NM(613), SITE(37851))) - 60.0)), add(get(K2_33017, NM(614), SITE(37852)), Value(60.0))}; call(G.domesNear_3639, undefined, t60776, uint32_t(3)); })); t60775.next();) { Value d_33027 = t60775.now();
(void)f3590(K2_33017, made(SHAPE(600), {add(get(d_33027, NM(103), SITE(37853)), Value(2.0)), Value((num(get(d_33027, NM(101), SITE(37854))) - 2.0)), TX(273)}));
}
if (truthy(get(K2_33017, NM(528), SITE(37855)))) {
return undefined;
}
const Value t60777 = K2_33017; needObject(t60777); Value c2_33018 = get(t60777, NM(186), SITE(37856)); Value L5_33019 = get(t60777, NM(207), SITE(37857)); Value PX_33020 = get(t60777, NM(523), SITE(37858)); Value PY_33021 = get(t60777, NM(524), SITE(37859)); Value css12_33022 = get(t60777, NM(479), SITE(37860)); Value mixc18_33023 = get(t60777, NM(480), SITE(37861)); Value world_33024 = get(t60777, NM(515), SITE(37862)); Value f3_33025 = get(t60777, NM(116), SITE(37863)); Value dz_33026 = get(t60777, NM(517), SITE(37864));
if (less(get(K2_33017, NM(618), SITE(37865)), Value(1.4), 0)) {
{
Value l_33028 = Value(array()); double q2_33029 = (1.0 - (num(get(K2_33017, NM(618), SITE(37866))) / 1.4));
{ Box* e_33030 = box(Value(0.0));
for (bool t60778 = false;; t60778 = true) { if (t60778) { e_33030 = box(e_33030->v); (e_33030->v = Value((num(e_33030->v) + 1.0)));
 } if (!less(e_33030->v, Value(3.0), 0)) break;
{
double z_33031 = ({ Value t60780 = ({ Value t60779 = listed({Value(23.4), Value(20.6), Value(17.4)}); element(t60779, e_33030->v); }); (num(t60780) - num((less(get(K2_33017, NM(517), SITE(37868)), Value(0.0), 1) ? get(K2_33017, NM(517), SITE(37867)) : Value(0.0)))); }); double m3_33032 = (num(f3_33025) / num(add(Value(z_33031), dz_33026)));
if (less(add(Value(z_33031), dz_33026), Value(12.0), 0)) {
continue;
}
double G23_33033 = 5.2; double a2_33034 = (std::floor((({ Value t60783 = get(K2_33017, NM(103), SITE(37869)); (num(t60783) - (({ Value t60782 = ({ const Value t60781[] = {get(K2_33017, NM(103), SITE(37870)), Value(z_33031)}; call(PX_33020, undefined, t60781, uint32_t(2)); }); (num(t60782) - num(get(get(K2_33017, NM(488), SITE(37871)), NM(7), SITE(37872)))); }) / m3_33032)); }) / G23_33033)) - 1.0); double b_33035 = (std::ceil((num(({ Value t60786 = get(K2_33017, NM(103), SITE(37873)); add(t60786, Value((({ Value t60785 = get(K2_33017, NM(526), SITE(37874)); (num(t60785) - num(({ const Value t60784[] = {get(K2_33017, NM(103), SITE(37875)), Value(z_33031)}; call(PX_33020, undefined, t60784, uint32_t(2)); }))); }) / m3_33032))); })) / G23_33033)) + 1.0);
{ Box* i_33036 = box(Value(a2_33034));
for (bool t60787 = false;; t60787 = true) { if (t60787) { i_33036 = box(i_33036->v); (i_33036->v = Value((num(i_33036->v) + 1.0)));
 } if (!less(i_33036->v, Value(b_33035), 2)) break;
{
double X_33038 = (num(({ Value t60788 = i_33036->v; add(t60788, f3729(1.0, world_33024, e_33030, i_33036)); })) * G23_33033);
if (truthy(({ const Value t60799 = ({ const Value t60796 = ({ const bool t60793 = (less(f3729(0.0, world_33024, e_33030, i_33036), Value(0.5), 1) || !truthy(({ const Value t60789 = K2_33017; ({ const Value t60790[] = {Value(X_33038), Value(26.0)}; invoke(t60789, NM(530), SITE(37876), t60790, uint32_t(2)); }); }))); t60793 ? Value(t60793) : ({ const Value t60791 = get(K2_33017, NM(450), SITE(37877)); ({ const Value t60792[] = {Value(function(w3730, "", 1, {Value(X_33038)}, 2))}; invoke(t60791, NM(73), SITE(37878), t60792, uint32_t(1)); }); }); }); truthy(t60796) ? t60796 : Value(less(({ const Value t60794 = get(K2_33017, NM(104), SITE(37879)); ({ const Value t60795[] = {Value(X_33038), Value(30.0)}; invoke(t60794, NM(531), SITE(37880), t60795, uint32_t(2)); }); }), Value(0.3), 1)); }); truthy(t60799) ? t60799 : Value(less(({ const Value t60797 = world_33024; ({ const Value t60798[] = {Value(X_33038), Value(function(w3731, "", 1, {}, 2))}; invoke(t60797, NM(267), SITE(37881), t60798, uint32_t(2)); }); }), Value(0.6), 0)); }))) {
continue;
}
double R6_33039 = (0.25 + (0.9 * Jpow(num(f3729(2.0, world_33024, e_33030, i_33036)), 2.0)));
(void)({ const Value t60800 = l_33028; ({ const Value t60801[] = {listed({({ const Value t60802[] = {Value(X_33038), Value(z_33031)}; call(PX_33020, undefined, t60802, uint32_t(2)); }), add(({ const Value t60803[] = {({ const Value t60804 = world_33024; ({ const Value t60805[] = {Value(X_33038)}; invoke(t60804, NM(42), SITE(37882), t60805, uint32_t(1)); }); }), Value(z_33031)}; call(PY_33021, undefined, t60803, uint32_t(2)); }), Value(2.0)), Value((R6_33039 * m3_33032)), Value(((R6_33039 * m3_33032) * 0.2))})}; invoke(t60800, NM(2), SITE(37883), t60801, uint32_t(1)); }); });
}
} }
}
} }
if (truthy(lengthOf(l_33028, SITE(37884)))) {
{

(void)f3732(1.14, 0.0, 0.0, c2_33018, l_33028);
(void)({ const Value t60808 = ({ const Value t60806[] = {({ const Value t60807[] = {get(K2_33017, NM(611), SITE(37885)), G.WHITE24_3850, Value(0.14)}; call(mixc18_33023, undefined, t60807, uint32_t(3)); }), Value(q2_33029)}; call(css12_33022, undefined, t60806, uint32_t(2)); }); set(c2_33018, NM(27), t60808, SITE(37886)); t60808; });
(void)({ const Value t60809 = c2_33018; invoke(t60809, NM(204), SITE(37887), nullptr, uint32_t(0)); });
(void)f3732(1.0, 0.0, 0.0, c2_33018, l_33028);
(void)({ const Value t60812 = ({ const Value t60810[] = {({ const Value t60811[] = {get(K2_33017, NM(611), SITE(37888)), listed({Value(6.0), Value(7.0), Value(10.0)}), Value((0.3 + (0.4 * num(get(L5_33019, NM(502), SITE(37889))))))}; call(mixc18_33023, undefined, t60811, uint32_t(3)); }), Value(q2_33029)}; call(css12_33022, undefined, t60810, uint32_t(2)); }); set(c2_33018, NM(27), t60812, SITE(37890)); t60812; });
(void)({ const Value t60813 = c2_33018; invoke(t60813, NM(204), SITE(37891), nullptr, uint32_t(0)); });
(void)f3732(0.72, ((-num(get(L5_33019, NM(271), SITE(37892)))) * 0.2), 0.2, c2_33018, l_33028);
(void)({ const Value t60816 = ({ const Value t60814[] = {({ const Value t60815[] = {get(K2_33017, NM(611), SITE(37893)), G.BLACK20_3851, Value(0.14)}; call(mixc18_33023, undefined, t60815, uint32_t(3)); }), Value(q2_33029)}; call(css12_33022, undefined, t60814, uint32_t(2)); }); set(c2_33018, NM(27), t60816, SITE(37894)); t60816; });
(void)({ const Value t60817 = c2_33018; invoke(t60817, NM(204), SITE(37895), nullptr, uint32_t(0)); });
}
}
}
}
return undefined;
}
Value w3728(const Call& c) { (void)c;  return Value(f3728(c[0])); }
// function 123714
Value w3875(const Call& c) { (void)c;     Value v_34127 = c[0]; 
return Value((num(v_34127) * 0.74));
}
// trails 126308
Value f4026(Value K2_35281) { Globals& G = *now_; 
const Value t66445 = K2_35281; needObject(t66445); Value c2_35282 = get(t66445, NM(186), SITE(40804)); Value L5_35283 = get(t66445, NM(207), SITE(40805)); Value css12_35284 = get(t66445, NM(479), SITE(40806)); Value PX_35285 = get(t66445, NM(523), SITE(40807)); Value PY_35286 = get(t66445, NM(524), SITE(40808)); Value world_35287 = get(t66445, NM(515), SITE(40809)); Value f3_35288 = get(t66445, NM(116), SITE(40810)); Value dz_35289 = get(t66445, NM(517), SITE(40811)); double n3_35290 = ({ Value t66448 = ({ const Value t66446[] = {K2_35281}; call(G.eve3_3926, undefined, t66446, uint32_t(1)); }); (num(t66448) * num(({ const Value t66447[] = {get(K2_35281, NM(618), SITE(40812)), Value(0.55), Value(1.7)}; call(G.ease_267, undefined, t66447, uint32_t(3)); }))); });
if (truthy(({ const bool t66449 = (n3_35290 < 0.02); t66449 ? Value(t66449) : get(get(K2_35281, NM(504), SITE(40813)), NM(695), SITE(40814)); }))) {
return undefined;
}
Value t_35291 = ({ const Value t66450 = world_35287; ({ const Value t66451[] = {get(K2_35281, NM(103), SITE(40815)), Value(function(w4027, "", 1, {}, 2))}; invoke(t66450, NM(267), SITE(40816), t66451, uint32_t(2)); }); });
if (less(t_35291, Value(0.1), 0)) {
return undefined;
}
double len3_35293 = (5.0 + (16.0 * num(({ const Value t66452[] = {Value((num(get(K2_35281, NM(618), SITE(40817))) / 2.0))}; call(G.clamp4_264, undefined, t66452, uint32_t(1)); }))));
(void)({ const Value t66453 = c2_35282; invoke(t66453, NM(35), SITE(40818), nullptr, uint32_t(0)); });
(void)({ const Value t66454 = TX(750); set(c2_35282, NM(468), t66454, SITE(40819)); t66454; });
(void)({ const Value t66458 = ({ const Value t66456 = ({ const Value t66455 = get(K2_35281, NM(1772), SITE(40820)); truthy(t66455) ? t66455 : Value(array()); }); ({ const Value t66457[] = {Value(0.0), Value(24.0)}; invoke(t66456, NM(74), SITE(40821), t66457, uint32_t(2)); }); }); ({ const Value t66459[] = {Value(function(w4030, "", 2, {Value(n3_35290), t_35291, PX_35285, Value(len3_35293), K2_35281, PY_35286, c2_35282, css12_35284, f3_35288, dz_35289, world_35287}, 2))}; invoke(t66458, NM(21), SITE(40822), t66459, uint32_t(1)); }); });
{ double i_35312 = std::floor(((num(get(K2_35281, NM(613), SITE(40823))) - 40.0) / 27.0));
for (; ({ double t66461 = i_35312; (t66461 <= (num(add(get(K2_35281, NM(614), SITE(40824)), Value(40.0))) / 27.0)); }); (i_35312 = (i_35312 + 1.0))) {
{
Value u_35313 = ({ const Value t66462[] = {get(world_35287, NM(516), SITE(40825)), Value(4821.0), Value(i_35312)}; call(G.hash_268, undefined, t66462, uint32_t(3)); });
if (less(u_35313, Value(0.62), 1)) {
continue;
}
double X_35314 = (num(({ double t66464 = i_35312; add(Value(t66464), ({ const Value t66463[] = {get(world_35287, NM(516), SITE(40826)), Value(4822.0), Value(i_35312)}; call(G.hash_268, undefined, t66463, uint32_t(3)); })); })) * 27.0);
(void)({ Value t66465 = (less(u_35313, Value(0.4), 0) ? listed({Value(255.0), Value(236.0), Value(200.0)}) : listed({Value(255.0), Value(206.0), Value(150.0)})); f4029(Value(X_35314), 34.4, 0.68, 0.1, t66465, ((0.5 * n3_35290) * num(t_35291)), PX_35285, len3_35293, K2_35281, PY_35286, c2_35282, css12_35284, f3_35288, dz_35289, world_35287); });
if (less(u_35313, Value(0.3), 0)) {
(void)({ Value t66466 = G.RED17_3910; f4029(Value((X_35314 + 9.0)), 33.9, 0.8, 0.09, t66466, ((0.5 * n3_35290) * num(t_35291)), PX_35285, len3_35293, K2_35281, PY_35286, c2_35282, css12_35284, f3_35288, dz_35289, world_35287); });
}
}
} }
(void)({ const Value t66467 = c2_35282; invoke(t66467, NM(40), SITE(40827), nullptr, uint32_t(0)); });
return undefined;
}
// rows5 129422
Value f4051(Value sc_35512, Value X_35513, Value z_35514, Value n3_35515, Value side8_35516) { Globals& G = *now_; 
Value w_35517 = get(sc_35512, NM(4), SITE(41039)); Value id_35518 = get(get(w_35517, NM(104), SITE(41040)), NM(80), SITE(41041)); Value sd_35519 = get(w_35517, NM(516), SITE(41042)); double o_35520 = (less(side8_35516, Value(0.0), 1) ? 700000.0 : 0.0); Value Q6_35521 = element(G.Z4_4182, n3_35515);
if (((!equal(id_35518, TX(531)) && !equal(id_35518, TX(527))) || less(Q6_35521, Value(3600.0), 1))) {
return null;
}
if (equal(id_35518, TX(531))) {
{
if ((less(Q6_35521, Value(900.0), 1) || less(Q6_35521, Value(68.0), 0))) {
return null;
}
Value a2_35525 = ({ const Value t66904 = w_35517; ({ const Value t66905[] = {X_35513, Value(function(w4052, "", 1, {}, 2))}; invoke(t66904, NM(267), SITE(41043), t66905, uint32_t(2)); }); });
if ((less(a2_35525, Value(0.5), 0) || less(({ const Value t66906[] = {({ Value t66909 = ({ const Value t66907[] = {sd_35519, add(Value(3500.0), n3_35515), Value(({ Value t66908 = add(X_35513, Value(o_35520)); (num(t66908) / (90.0 + (num(Q6_35521) * 0.5))); }))}; call(G.noise_269, undefined, t66907, uint32_t(3)); }); add(t66909, Value((num(a2_35525) * 0.55))); }), Value(0.1), Value(0.22)}; call(G.ease_267, undefined, t66906, uint32_t(3)); }), Value(0.5), 0))) {
return null;
}
Value d_35526 = get(sc_35512, NM(560), SITE(41044)); double f3_35527 = ({ Value t66912 = ({ const Value t66910[] = {d_35526, Value(104.0), Value(114.0)}; call(G.ease_267, undefined, t66910, uint32_t(3)); }); (num(t66912) * (1.0 - num(({ const Value t66911[] = {d_35526, Value(124.0), Value(136.0)}; call(G.ease_267, undefined, t66911, uint32_t(3)); })))); });
return made(SHAPE(651), {f1170(({ const Value t66913[] = {listed({Value(82.0), Value(112.0), Value(58.0)}), listed({Value(140.0), Value(166.0), Value(88.0)}), Value((0.8 * f3_35527))}; call(G.mixc6_4184, undefined, t66913, uint32_t(3)); }), undefined), Value(1.0), Value(Jmax(1.9, (num(Q6_35521) / 90.0))), add(Value(10.0), n3_35515)});
}
}
if (less(({ const Value t66914 = w_35517; ({ const Value t66915[] = {X_35513, Value(function(w4053, "", 1, {}, 2))}; invoke(t66914, NM(267), SITE(41045), t66915, uint32_t(2)); }); }), Value(0.6), 0)) {
return null;
}
bool tea2_35522 = less(({ const Value t66916 = w_35517; ({ const Value t66917[] = {X_35513, Value(function(w4054, "", 1, {}, 2))}; invoke(t66916, NM(267), SITE(41046), t66917, uint32_t(2)); }); }), Value(0.5), 1);
if (less(add(({ const Value t66918[] = {sd_35519, Value(1950.0), Value(({ double t66920 = ({ Value t66919 = add(X_35513, Value(o_35520)); (num(t66919) / num(add(Value(700.0), Q6_35521))); }); (t66920 + (num(n3_35515) * 1.7)); }))}; call(G.noise_269, undefined, t66918, uint32_t(3)); }), Value((tea2_35522 ? 0.62 : 0.34))), Value(0.0), 0)) {
return null;
}
Value k_35523 = (tea2_35522 ? TX(1292) : element(f3094(get(sc_35512, NM(560), SITE(41047)), Value(1.0)), 0.0)); Value c2_35524 = (equal(k_35523, TX(1292)) ? listed({Value(100.0), Value(122.0), Value(71.0)}) : (equal(k_35523, TX(633)) ? listed({Value(136.0), Value(140.0), Value(116.0)}) : (equal(k_35523, TX(50)) ? listed({Value(130.0), Value(152.0), Value(88.0)}) : (equal(k_35523, TX(57)) ? listed({Value(133.0), Value(156.0), Value(92.0)}) : (equal(k_35523, TX(2181)) ? listed({Value(196.0), Value(164.0), Value(80.0)}) : listed({Value(145.0), Value(138.0), Value(98.0)}))))));
return ((less(Q6_35521, Value(150.0), 0) && !tea2_35522) ? made(SHAPE(652), {c2_35524, Value(1.0), Value(1.0), add(Value(30.0), n3_35515)}) : made(SHAPE(653), {c2_35524, Value(1.0), Value((num(element(G.RISE3_4191, Q6_35521)) * (tea2_35522 ? 0.62 : 1.0))), Value(1.0), add(Value(30.0), n3_35515)}));
}
// foot8 129622
Value f4088(Value a2_35797, double b_35798, Box* y02_35775, Value sc_35735, Value out10_35737, Value q2_35762, Value v_35773, Value side8_35751, double X_35756) { 
return f4087(a2_35797, b_35798, Value(Jmin((-0.3), (({ Value t67258 = f4086(a2_35797, Value(b_35798), sc_35735, out10_35737, q2_35762, v_35773, side8_35751, X_35756); (num(t67258) - num(y02_35775->v)); }) - 0.8))), q2_35762, v_35773, side8_35751, y02_35775, out10_35737);
}
// put7 129803
Value f4111(Value X_35995, Value z_35996, Value side8_35997, Value sc_35976, Value out10_35978) { Globals& G = *now_; 
Value p_35998 = ({ const Value t67569 = sc_35976; ({ const Value t67570[] = {X_35995, out10_35978}; invoke(t67569, NM(178), SITE(41430), t67570, uint32_t(2)); }); }); Value e_35999 = (less(side8_35997, Value(0.0), 0) ? get(p_35998, NM(768), SITE(41431)) : get(p_35998, NM(770), SITE(41432))); double o_36000 = Jmax(num(e_35999), (less(side8_35997, Value(0.0), 0) ? (num(z_35996) - 30.0) : (num(add(e_35999, z_35996)) - 35.6))); Value l_36001 = ({ const Value t67571[] = {p_35998, Value((num(side8_35997) * o_36000))}; call(G.lay3_4169, undefined, t67571, uint32_t(2)); });
return made(SHAPE(662), {({ Value t67572 = get(p_35998, NM(7), SITE(41433)); add(t67572, element(l_36001, 0.0)); }), ({ Value t67573 = get(p_35998, NM(522), SITE(41434)); add(t67573, element(l_36001, 1.0)); }), ({ const Value t67574 = sc_35976; ({ const Value t67575[] = {p_35998, side8_35997, Value(o_36000), X_35995}; invoke(t67574, NM(775), SITE(41435), t67575, uint32_t(4)); }); })});
}
// function 130032
Value w4136(const Call& c) { (void)c;   const Value A3_36199 = c.fn->held_()[0]; const Value N8_36111 = c.fn->held_()[1];  Value l_36200 = c[0]; Value i_36201 = c[1]; 
return ({ const Value t68013 = l_36200; ({ const Value t68014[] = {Value(function(w4137, "", 2, {l_36200, A3_36199, i_36201, N8_36111}, 2))}; invoke(t68013, NM(16), SITE(41756), t68014, uint32_t(1)); }); });
}
// function 130075
Value w4146(const Call& c) { (void)c;     Value e_36254 = c[0]; 
return get(e_36254, NM(1204), SITE(41798));
}
// function 130192
Value w4192(const Call& c) { (void)c;     Value e_36356 = c[0]; 
return get(get(e_36356, NM(1204), SITE(42063)), NM(61), SITE(42064));
}
// function 130958
Value w4332(const Call& c) { (void)c;     Value v_37447 = c[0]; 
return Value((num(v_37447) * 0.8));
}
// fields 134683
Value w4446(const Call& c) { Globals& G = *now_; (void)c;     Value K2_38476 = c[0]; Value X_38477 = c[1]; Value near14_38478 = c[2]; Value s2_38479 = c[3]; const Value t71596 = c[4]; needObject(t71596); Value t71597 = get(t71596, NM(1178), SITE(44107)); if (t71597.undef()) t71597 = Value(1.0); Value food_38480 = t71597; Value t71598 = get(t71596, NM(1808), SITE(44108)); if (t71598.undef()) t71598 = Value(0.0); Value alps2_38481 = t71598; 
(void)({ const Value t71599 = K2_38476; ({ const Value t71600[] = {add(X_38477, Value(12.0)), Value(1.0)}; invoke(t71599, NM(81), SITE(44109), t71600, uint32_t(2)); }); });
(void)({ const double t71601 = (0.25 + (0.75 * num(near14_38478))); set(K2_38476, NM(280), Value(t71601), SITE(44110)); t71601; });
if (less(near14_38478, Value(0.06), 1)) {
(void)({ const Value t71602 = K2_38476; ({ const Value t71603[] = {X_38477, add(X_38477, Value(25.0)), Value(0.85), Value((0.85 + (0.8 * (1.0 - num(near14_38478)))))}; invoke(t71602, NM(1838), SITE(44111), t71603, uint32_t(4)); }); });
}
(void)({ const double t71604 = 1.0; set(K2_38476, NM(280), Value(t71604), SITE(44112)); t71604; });
Value x_38482 = X_38477;
Value n3_38483 = get(K2_38476, NM(126), SITE(44113));
if ((equal(n3_38483, Value(0.0)) || (equal(n3_38483, Value(1.0)) && less(s2_38479, Value(0.0), 1)))) {
{
(void)({ const Value t71605 = K2_38476; ({ const Value t71606[] = {add(X_38477, Value(1.0)), Value(21.0), Value(2.6), Value(5.0)}; invoke(t71605, NM(880), SITE(44114), t71606, uint32_t(4)); }); });
(void)(x_38482 = add(X_38477, Value(26.0)));
}
}
if (truthy(({ const Value t71607 = food_38480; !truthy(t71607) ? t71607 : Value(equal(n3_38483, Value((less(s2_38479, Value(0.0), 0) ? 1.0 : 2.0)))); }))) {
{
(void)({ const Value t71608 = K2_38476; ({ const Value t71609[] = {x_38482, Value(5.0), listed({Value(188.0), Value(184.0), Value(170.0)})}; invoke(t71608, NM(1839), SITE(44115), t71609, uint32_t(3)); }); });
(void)(x_38482 = add(x_38482, Value(7.4)));
(void)({ const Value t71610 = K2_38476; ({ const Value t71611[] = {x_38482, Value(5.0), Value(3.2), get(G.C2_4390, NM(24), SITE(44116)), made(SHAPE(679), {listed({listed({Value(186.0), Value(148.0), Value(78.0)}), listed({Value(150.0), Value(88.0), Value(48.0)}), listed({Value(198.0), Value(180.0), Value(130.0)})})})}; invoke(t71610, NM(1840), SITE(44117), t71611, uint32_t(5)); }); });
(void)(x_38482 = add(x_38482, Value(4.4)));
(void)({ const Value t71612 = K2_38476; ({ const Value t71613[] = {add(x_38482, Value(1.5)), Value(6.0), get(G.C2_4390, NM(1841), SITE(44118))}; invoke(t71612, NM(1842), SITE(44119), t71613, uint32_t(3)); }); });
(void)({ const Value t71614 = K2_38476; ({ const Value t71615[] = {add(x_38482, Value(4.6)), Value(6.5), get(G.C2_4390, NM(1626), SITE(44120))}; invoke(t71614, NM(1842), SITE(44121), t71615, uint32_t(3)); }); });
(void)(x_38482 = add(x_38482, Value(6.0)));
}
}
while (({ Value t71616 = x_38482; less(t71616, add(X_38477, Value(23.0)), 0); })) {
{
Value q2_38484 = ({ const Value t71617 = K2_38476; invoke(t71617, NM(61), SITE(44122), nullptr, uint32_t(0)); }); double d_38485 = (7.0 + (4.0 * num(({ const Value t71618 = K2_38476; invoke(t71618, NM(61), SITE(44123), nullptr, uint32_t(0)); }))));
if (({ Value t71620 = ({ const Value t71619 = K2_38476; invoke(t71619, NM(61), SITE(44124), nullptr, uint32_t(0)); }); less(t71620, Value((0.15 + (0.85 * num(near14_38478)))), 1); })) {
{
(void)(x_38482 = add(x_38482, Value(7.0)));
continue;
}
}
if (less(q2_38484, Value(0.26), 0)) {
{
(void)({ const Value t71621 = K2_38476; ({ const Value t71622[] = {x_38482, Value(d_38485), ({ const Value t71623 = K2_38476; ({ const Value t71624[] = {G.CARS3_4393}; invoke(t71623, NM(1137), SITE(44125), t71624, uint32_t(1)); }); })}; invoke(t71621, NM(1843), SITE(44126), t71622, uint32_t(3)); }); });
(void)(x_38482 = add(x_38482, Value(6.4)));
}
} else {
if (less(q2_38484, Value(0.44), 0)) {
{
(void)({ const Value t71625 = K2_38476; ({ const Value t71626[] = {x_38482, Value(d_38485), ({ const Value t71627 = K2_38476; ({ const Value t71628[] = {G.CARS3_4393}; invoke(t71627, NM(1137), SITE(44127), t71628, uint32_t(1)); }); }), Value(less(({ const Value t71629 = K2_38476; invoke(t71629, NM(61), SITE(44128), nullptr, uint32_t(0)); }), Value(0.5), 0))}; invoke(t71625, NM(1146), SITE(44129), t71626, uint32_t(4)); }); });
(void)(x_38482 = add(x_38482, Value(5.2)));
}
} else {
if (less(q2_38484, Value(0.64), 0)) {
{
Value c2_38486 = ({ const Value t71630 = K2_38476; ({ const Value t71631[] = {G.TENTS_4391}; invoke(t71630, NM(1137), SITE(44130), t71631, uint32_t(1)); }); });
(void)({ const Value t71632 = K2_38476; ({ const Value t71633[] = {x_38482, Value((d_38485 - 1.0)), Value(3.6), c2_38486}; invoke(t71632, NM(1844), SITE(44131), t71633, uint32_t(4)); }); });
(void)({ const Value t71634 = K2_38476; ({ const Value t71635[] = {Value((num(x_38482) - 0.4)), Value((d_38485 - 0.6)), ({ const Value t71636 = K2_38476; ({ const Value t71637[] = {G.CARS3_4393}; invoke(t71636, NM(1137), SITE(44132), t71637, uint32_t(1)); }); })}; invoke(t71634, NM(1146), SITE(44133), t71635, uint32_t(3)); }); });
(void)({ const Value t71638 = K2_38476; ({ const Value t71639[] = {add(x_38482, Value(4.2)), Value((d_38485 - 1.2))}; invoke(t71638, NM(1845), SITE(44134), t71639, uint32_t(2)); }); });
(void)(x_38482 = add(x_38482, Value(6.0)));
}
} else {
if (less(q2_38484, Value(0.78), 0)) {
{
(void)({ const Value t71640 = K2_38476; ({ const Value t71641[] = {x_38482, Value((d_38485 + 1.0))}; invoke(t71640, NM(1846), SITE(44135), t71641, uint32_t(2)); }); });
(void)(x_38482 = add(x_38482, Value(7.6)));
}
} else {
if (truthy(alps2_38481)) {
{
(void)({ const Value t71642 = K2_38476; ({ const Value t71643[] = {x_38482, Value(d_38485)}; invoke(t71642, NM(81), SITE(44136), t71643, uint32_t(2)); }); });
(void)({ const Value t71644 = K2_38476; ({ const Value t71645[] = {x_38482, add(x_38482, Value(2.6)), Value(d_38485), Value((d_38485 + 1.1)), Value(0.68), Value(0.76), get(G.C2_4390, NM(53), SITE(44137))}; invoke(t71644, NM(488), SITE(44138), t71645, uint32_t(7)); }); });
(void)({ const Value t71646 = K2_38476; ({ const Value t71647[] = {add(x_38482, Value(0.4)), Value((d_38485 + 0.5)), Value(0.0), Value(0.7), Value(0.1), get(G.C2_4390, NM(53), SITE(44139))}; invoke(t71646, NM(700), SITE(44140), t71647, uint32_t(6)); }); });
(void)({ const Value t71648 = K2_38476; ({ const Value t71649[] = {add(x_38482, Value(2.2)), Value((d_38485 + 0.5)), Value(0.0), Value(0.7), Value(0.1), get(G.C2_4390, NM(53), SITE(44141))}; invoke(t71648, NM(700), SITE(44142), t71649, uint32_t(6)); }); });
(void)({ const Value t71650 = K2_38476; ({ const Value t71651[] = {add(x_38482, Value(0.7)), Value((d_38485 + 1.3)), Value(0.45), Value(1.0)}; invoke(t71650, NM(1785), SITE(44143), t71651, uint32_t(4)); }); });
(void)({ const Value t71652 = K2_38476; ({ const Value t71653[] = {add(x_38482, Value(1.8)), Value((d_38485 + 1.3)), Value(0.45), Value(1.0)}; invoke(t71652, NM(1785), SITE(44144), t71653, uint32_t(4)); }); });
(void)(x_38482 = add(x_38482, Value(4.0)));
}
} else {
{
(void)({ const Value t71654 = K2_38476; ({ const Value t71655[] = {x_38482, Value(d_38485), ({ const Value t71656 = K2_38476; ({ const Value t71657[] = {G.CARS3_4393}; invoke(t71656, NM(1137), SITE(44145), t71657, uint32_t(1)); }); }), Value(3.0)}; invoke(t71654, NM(1847), SITE(44146), t71655, uint32_t(4)); }); });
(void)(x_38482 = add(x_38482, Value(6.2)));
}
}
}
}
}
}
}
}
return undefined;
}
// near14 135522
Value f4547(Value s2_39235, Value sc_39216, Value out10_39220) { 
Value p_39236 = ({ const Value t72773 = sc_39216; ({ const Value t72774[] = {s2_39235, out10_39220}; invoke(t72773, NM(178), SITE(44616), t72774, uint32_t(2)); }); });
return get(p_39236, NM(770), SITE(44617));
}
// function 137742
Value w4602(const Call& c) { (void)c;     Value s2_39663 = c[0]; 
return Value(((equal(get(s2_39663, NM(1870), SITE(45591)), TX(509)) || equal(get(s2_39663, NM(1870), SITE(45592)), TX(1989))) || equal(get(s2_39663, NM(1870), SITE(45593)), TX(2300))));
}
// function 137885
Value w4619(const Call& c) { (void)c;   const Value w_39695 = c.fn->held_()[0];  Value v_39719 = c[0]; 
return Value(less(v_39719, Value((num(w_39695) * 1.1)), 1));
}
// dl 138530
double f4735(Value x_40381, Value b_40382, double sn_40348, Value sg_40338, double cs2_40347) { 
return ({ double t74892 = (num(x_40381) * sn_40348); (t74892 + (num((less(sg_40338, Value(0.0), 0) ? Value((-num(b_40382))) : b_40382)) * cs2_40347)); });
}
// height 139799
Value f4822(Value X_40931, Value H0_40926, Value w_40922, Value m3_40923) { Globals& G = *now_; 
Value u_40932 = f4821(X_40931, m3_40923);
return (less(u_40932, Value(0.0), 2) ? H0_40926 : ({ const Value t75915[] = {H0_40926, ({ const Value t75916 = w_40922; ({ const Value t75917[] = {X_40931}; invoke(t75916, NM(42), SITE(47285), t75917, uint32_t(1)); }); }), u_40932}; call(G.mix3_265, undefined, t75915, uint32_t(3)); }));
}
Value w4822(const Call& c) { (void)c; const Value H0_40926 = c.fn->held_()[0]; const Value w_40922 = c.fn->held_()[1]; const Value m3_40923 = c.fn->held_()[2]; return Value(f4822(c[0], H0_40926, w_40922, m3_40923)); }
// gateLamps 140560
Value f4921(Value A3_41607, Value s2_41608) { Globals& G = *now_; 
Value g_41609 = get(get(A3_41607, NM(4), SITE(47952)), NM(1933), SITE(47953)); double d_41610 = (num(({ Value t77110 = get(g_41609, NM(103), SITE(47954)); add(t77110, Value(G.AHEAD2_4640)); })) - num(s2_41608));
if (((!truthy(get(g_41609, NM(66), SITE(47955))) || (d_41610 < 0.0)) || (d_41610 > 400.0))) {
return undefined;
}
double X_41611 = (num(({ Value t77111 = get(g_41609, NM(103), SITE(47956)); add(t77111, Value(G.AHEAD2_4640)); })) - 0.4); Value m3_41612 = get(f4898(get(A3_41607, NM(4), SITE(47957)), g_41609, Value(X_41611)), NM(58), SITE(47958));
{ double i_41613 = 0.0;
for (; ({ double t77113 = i_41613; less(Value(t77113), get(g_41609, NM(66), SITE(47959)), 0); }); (i_41613 = (i_41613 + 1.0))) {
{
Value p_41614 = ({ const Value t77114 = get(A3_41607, NM(1565), SITE(47960)); ({ const Value t77115[] = {Value(X_41611), add(m3_41612, ({ Value t77116 = G.EYES2_4653; element(t77116, i_41613); })), Value((G.LOW10_4649 + 0.23))}; invoke(t77114, NM(1054), SITE(47961), t77115, uint32_t(3)); }); });
(void)({ const Value t77117 = A3_41607; ({ const Value t77118[] = {p_41614, Value(0.62), listed({Value(1.0), Value(0.14), Value(0.1)}), Value(0.9)}; invoke(t77117, NM(1054), SITE(47962), t77118, uint32_t(4)); }); });
(void)({ const Value t77119 = A3_41607; ({ const Value t77120[] = {p_41614, Value(0.2), listed({Value(1.0), Value(0.62), Value(0.5)}), Value(0.95)}; invoke(t77119, NM(1054), SITE(47963), t77120, uint32_t(4)); }); });
}
} }
return undefined;
}
// function 144320
Value w5051(const Call& c) { (void)c;   const Value p_42401 = c.fn->held_()[0];  Value v_42408 = c[0]; Value e_42409 = c[1]; 
return Value((num(element(p_42401, e_42409)) - num(v_42408)));
}
// f3 144826
Value w5149(const Call& c) { (void)c;      
return listed({Value(0.0), Value(0.0)});
}
// function 146167
Value w5288(const Call& c) { (void)c;      
return Value(1.0);
}
// function 146518
Value w5300(const Call& c) { (void)c;     Value i_43739 = c[0]; 
return Value((equal(get(i_43739, NM(83), SITE(49708)), TX(54)) || equal(get(i_43739, NM(83), SITE(49709)), TX(55))));
}
// calm 156619
Value f5426(Value g_44740, double hold4_44741) { if (missing(hold4_44741)) hold4_44741 = 12.0; 
Value n3_44742 = lengthOf(g_44740, SITE(51216));
if (less(n3_44742, Value(8.0), 0)) {
return g_44740;
}

Value x_44744 = ({ const Value t82347 = global(NM(213), SITE(51217)); ({ const Value t82348[] = {g_44740}; invoke(t82347, NM(123), SITE(51218), t82348, uint32_t(1)); }); }); Value r4_44745 = ({ const Value t82349 = f5427(x_44744, n3_44742, hold4_44741); ({ const Value t82350[] = {Value(function(w5428, "", 2, {g_44740}, 2))}; invoke(t82349, NM(16), SITE(51219), t82350, uint32_t(1)); }); }); Value p_44746 = ({ const Value t82351 = global(NM(213), SITE(51220)); ({ const Value t82352[] = {r4_44745}; invoke(t82351, NM(123), SITE(51221), t82352, uint32_t(1)); }); });
Value rr2_44747 = ({ const Value t82353 = r4_44745; ({ const Value t82354[] = {Value(function(w5429, "", 2, {}, 2)), Value(0.0)}; invoke(t82353, NM(132), SITE(51222), t82354, uint32_t(2)); }); });
{ double k_44758 = 0.0;
for (; ((k_44758 < 120.0) && less(rr2_44747, Value(1e-10), 1)); (k_44758 = (k_44758 + 1.0))) {
{
Value q2_44759 = f5427(p_44746, n3_44742, hold4_44741); double al_44760 = ({ Value t82358 = rr2_44747; (num(t82358) / num(({ const Value t82356 = p_44746; ({ const Value t82357[] = {Value(function(w5430, "", 3, {q2_44759}, 2)), Value(0.0)}; invoke(t82356, NM(132), SITE(51223), t82357, uint32_t(2)); }); }))); });
double s2_44761 = 0.0;
{ double i_44765 = 0.0;
for (; less(Value(i_44765), n3_44742, 0); (i_44765 = (i_44765 + 1.0))) {
{
(void)({ const Value t82360 = x_44744; const Value t82361 = Value(i_44765); const Value t82362 = element(t82360, t82361); const Value t82363 = add(t82362, Value((al_44760 * num(element(p_44746, i_44765))))); put(t82360, t82361, t82363); t82363; });
(void)({ const Value t82364 = r4_44745; const Value t82365 = Value(i_44765); const Value t82366 = element(t82364, t82365); const double t82367 = (num(t82366) - (al_44760 * num(element(q2_44759, i_44765)))); put(t82364, t82365, Value(t82367)); t82367; });
(void)(s2_44761 = ({ double t82369 = s2_44761; (t82369 + ({ Value t82368 = element(r4_44745, i_44765); (num(t82368) * num(element(r4_44745, i_44765))); })); }));
}
} }
{ double i_44766 = 0.0;
for (; less(Value(i_44766), n3_44742, 0); (i_44766 = (i_44766 + 1.0))) {
(void)({ double t82375 = i_44766; ({ const Value t82374 = ({ Value t82373 = element(r4_44745, i_44766); add(t82373, Value(({ double t82372 = ({ double t82371 = s2_44761; (t82371 / num(rr2_44747)); }); (t82372 * num(element(p_44746, i_44766))); }))); }); put(p_44746, Value(t82375), t82374); t82374; }); });
} }
(void)(rr2_44747 = Value(s2_44761));
}
} }
Value out10_44748 = Value(array());
{ double i_44767 = 0.0;
for (; less(Value(i_44767), n3_44742, 0); (i_44767 = (i_44767 + 1.0))) {
{
double v_44768 = (({ Value t82378 = element(g_44740, ({ double t82377 = (num(n3_44742) - 1.0); Jmin(t82377, (i_44767 + 1.0)); })); (num(t82378) - num(element(g_44740, Jmax(0.0, (i_44767 - 1.0))))); }) * 5.0); double w_44769 = Jmax(0.0, Jmin(1.0, ((v_44768 - 2.0) / 6.0)));
(void)({ const Value t82379 = out10_44748; ({ const Value t82380[] = {Value(({ Value t82384 = ({ const Value t82381 = element(out10_44748, (i_44767 - 1.0)); !t82381.none() ? t82381 : Value((-1000000000.0)); }); Jmax(num(t82384), num(({ Value t82383 = element(g_44740, i_44767); add(t82383, Value((({ Value t82382 = element(x_44744, i_44767); (num(t82382) - num(element(g_44740, i_44767))); }) * w_44769))); }))); }))}; invoke(t82379, NM(2), SITE(51224), t82380, uint32_t(1)); }); });
}
} }
return out10_44748;
}
// two10 165198
Value w5491(const Call& c) { Globals& G = *now_; (void)c;     Value x_45294 = c[0]; Value L5_45295 = c[1]; Value l_45296 = c[2]; Value X_45297 = c[3]; Value e_45298 = c[4]; Value y_45299 = c[5]; Value t83393 = c[6]; if (t83393.undef()) t83393 = Value(object()); const Value t83394 = t83393; needObject(t83394); Value grey2_45300 = get(t83394, NM(1276), SITE(52004)); Value t83395 = get(t83394, NM(2083), SITE(52005)); if (t83395.undef()) t83395 = Value(19.0); Value fz_45301 = t83395; 
(void)({ const Value t83396[] = {x_45294, L5_45295, l_45296, e_45298, Value((num(y_45299) - 37.0)), made(SHAPE(820), {grey2_45300})}; call(G.big3_8250, undefined, t83396, uint32_t(6)); });
(void)({ const Value t83397[] = {x_45294, ({ const Value t83398 = listed({TX(13), TX(2904), TX(2907), TX(2917)}); ({ const Value t83399[] = {Value(function(w5492, "", 1, {L5_45295}, 2))}; invoke(t83398, NM(16), SITE(52006), t83399, uint32_t(1)); }); }), X_45297, e_45298, y_45299, made(SHAPE(821), {grey2_45300, fz_45301, Value(40.0), Value(1.0)})}; call(G.row6_8254, undefined, t83397, uint32_t(6)); });
return undefined;
}
// function 171523
Value w5562(const Call& c) { (void)c;     Value f3_45756 = c[0]; 
return made(SHAPE(838), {f3_45756, Value(false)});
}
// chance 171476
Value f5615(Value s2_45911, Value c2_45912, Value x_45913, Value who3_45914, Box* clamp66_45671, Box* HANDS3_45638) { 
return (equal(who3_45914, TX(3155)) ? ({ const Value t84613[] = {Value(({ double t84616 = ({ double t84614 = (0.21 * (1.0 - (num(get(s2_45911, NM(260), SITE(53260))) / 100.0))); (t84614 * (less(get(x_45913, NM(2188), SITE(53261)), Value(3.0), 1) ? 1.3 : 1.0)); }); (t84616 * (1.0 - ((0.4 * num(({ const Value t84615 = get(c2_45912, NM(2201), SITE(53262)); truthy(t84615) ? t84615 : Value(0.0); }))) / 100.0))); })), Value(0.01), Value(0.2)}; call(clamp66_45671->v, undefined, t84613, uint32_t(3)); }) : Value(({ Value t84617 = get(element(HANDS3_45638->v, who3_45914), NM(2202), SITE(53263)); (num(t84617) * (equal(who3_45914, TX(3159)) ? 0.6 : 1.0)); })));
}
// function 173304
Value w5758(const Call& c) { (void)c;   const Value D11_46197 = c.fn->held_()[0]; const Value the2_46215 = c.fn->held_()[1];  Value x_46370 = c[0]; 
return ({ const Value t85714 = D11_46197; ({ const Value t85715[] = {glue({TX(3333), ({ const Value t85716[] = {get(x_46370, NM(532), SITE(54299))}; call(the2_46215, undefined, t85716, uint32_t(1)); })}), listed({TX(3298), get(x_46370, NM(80), SITE(54300))})}; invoke(t85714, NM(1136), SITE(54301), t85715, uint32_t(2)); }); });
}
// function 173431
Value w5769(const Call& c) { Globals& G = *now_; (void)c;     Value c2_46401 = c[0]; 
return ({ const Value t85809[] = {get(c2_46401, NM(532), SITE(54422))}; call(G.kitOf_132, undefined, t85809, uint32_t(1)); });
}
// prize 173595
Value f5775(Value s2_46425, Value v_46426, Value what_46427, Value bonus_46428) { Globals& G = *now_; if (missing(what_46427)) what_46427 = TX(3352); if (missing(bonus_46428)) bonus_46428 = Value(true); 
(void)(v_46426 = Value(Jround(({ double t85883 = ({ Value t85878 = v_46426; (num(t85878) * num((truthy(bonus_46428) ? ({ Value t85877 = G.LEVELPAY_5788; element(t85877, get(s2_46425, NM(677), SITE(54465))); }) : Value(1.0)))); }); (t85883 * (truthy(({ const bool t85882 = equal(what_46427, TX(3352)); !t85882 ? Value(t85882) : ({ Value t85880; t85880 = ({ const Value t85881 = get(s2_46425, NM(2255), SITE(54466)); if (t85881.none()) goto L85879; get(t85881, NM(2152), SITE(54467)); }); L85879: t85880; }); })) ? G.CLUTCHPAY_5791 : 1.0)); }))));
if (truthy(({ const Value t85887 = ({ Value t85885; t85885 = ({ const Value t85886 = get(s2_46425, NM(2255), SITE(54468)); if (t85886.none()) goto L85884; get(t85886, NM(87), SITE(54469)); }); L85884: t85885; }); !truthy(t85887) ? t85887 : Value(equal(what_46427, TX(3352))); }))) {
(void)(v_46426 = Value(Jround(({ Value t85888 = v_46426; (num(t85888) * num(get(get(s2_46425, NM(2255), SITE(54470)), NM(87), SITE(54471)))); }))));
}
(void)f5774(s2_46425, v_46426, what_46427);
if (truthy(({ const Value t85892 = ({ const Value t85889 = get(s2_46425, NM(2190), SITE(54472)); !truthy(t85889) ? t85889 : Value(less(v_46426, Value(0.0), 1)); }); !truthy(t85892) ? t85892 : ({ const Value t85890 = listed({TX(3352), TX(3353)}); ({ const Value t85891[] = {what_46427}; invoke(t85890, NM(443), SITE(54473), t85891, uint32_t(1)); }); }); }))) {
{
double q2_46429 = ({ Value t85893 = get(get(s2_46425, NM(2190), SITE(54474)), NM(12), SITE(54475)); Jmin(num(t85893), Jround((num(v_46426) * 0.3))); });
(void)({ const Value t85894 = get(s2_46425, NM(2190), SITE(54476)); const Value t85896 = get(t85894, NM(12), SITE(54477)); const double t85897 = (num(t85896) - q2_46429); set(t85894, NM(12), Value(t85897), SITE(54478)); t85897; });
(void)f5774(s2_46425, Value((-q2_46429)), TX(3354));
if (less(get(get(s2_46425, NM(2190), SITE(54479)), NM(12), SITE(54480)), Value(0.0), 2)) {
{
(void)({ const Value t85898 = null; set(s2_46425, NM(2190), t85898, SITE(54481)); t85898; });
(void)({ const Value t85899[] = {s2_46425, TX(3355)}; call(G.note_5815, undefined, t85899, uint32_t(2)); });
}
}
}
}
return v_46426;
}
Value w5775(const Call& c) { (void)c;  return Value(f5775(c[0], c[1], c[2], c[3])); }
// function 177429
Value w6055(const Call& c) { Globals& G = *now_; (void)c;     Value p2_47447 = c[0]; 
return ({ const Value t89554[] = {p2_47447, listed({listed({Value(0.0), Value(0.1), Value(0.15), TX(1834), TX(4147)}), listed({Value(0.12), Value(0.09), Value(0.12), TX(1836), TX(2)}), listed({Value(0.23), Value(0.15), Value(0.11), TX(4148), TX(4149)}), listed({Value(0.4), Value(0.09), Value(0.17), TX(4150), TX(2)}), listed({Value(0.51), Value(0.1), Value(0.13), TX(1837), TX(4151)})})}; call(G.tins_2474, undefined, t89554, uint32_t(2)); });
}
// at 178375
Value w6137(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_47712 = c.fn->held_()[0]; const double x_47718 = num(c.fn->held_()[1]); const double d_47717 = num(c.fn->held_()[2]); const double y02_47716 = num(c.fn->held_()[3]); const double X_47715 = num(c.fn->held_()[4]); const Value HITS_47720 = c.fn->held_()[5]; const Value up6_47714 = c.fn->held_()[6]; const double fl_47719 = num(c.fn->held_()[7]);  Value t_47721 = c[0]; 
Value f3_47722 = ({ const Value t90111[] = {Value(((num(t_47721) - 0.75) / 0.33))}; call(G.clamp47_6069, undefined, t90111, uint32_t(1)); }); Value u_47723 = ({ const Value t90112[] = {t_47721, Value(1.9), Value(2.8)}; call(G.S24_6071, undefined, t90112, uint32_t(3)); }); Value m3_47724 = ({ const Value t90113[] = {t_47721, get(c2_47712, NM(425), SITE(58208)), Value(x_47718), Value(d_47717), made(SHAPE(182), {(less(t_47721, Value(0.75), 0) ? TX(4248) : (less(t_47721, Value(2.9), 1) ? TX(4242) : ({ 0.0; undefined; })))})}; call(G.lies2_6078, undefined, t90113, uint32_t(5)); }); Value y_47725 = (less(t_47721, Value(1.7), 0) ? ({ const Value t90114[] = {Value(y02_47716), Value(0.02), Value((num(f3_47722) * num(f3_47722)))}; call(G.mix20_6068, undefined, t90114, uint32_t(3)); }) : ({ const Value t90115[] = {Value(0.1), Value(y02_47716), u_47723}; call(G.mix20_6068, undefined, t90115, uint32_t(3)); }));
if (less(t_47721, Value(0.75), 0)) {
(void)({ const Value t90116[] = {m3_47724, Value((X_47715 + 0.3)), Value(((y02_47716 - 0.04) - num(({ const Value t90117[] = {t_47721, HITS_47720, Value(0.14)}; call(G.blow2_6063, undefined, t90117, uint32_t(3)); }))))}; call(G.reach7_6074, undefined, t90116, uint32_t(3)); });
} else {
if (less(t_47721, Value(2.9), 1)) {
(void)({ const Value t90118[] = {m3_47724, Value((X_47715 + 0.3)), Value(((y02_47716 + 0.04) + (0.03 * num(({ const Value t90119[] = {t_47721, Value(2.95)}; call(G.swing2_6059, undefined, t90119, uint32_t(2)); })))))}; call(G.reach7_6074, undefined, t90118, uint32_t(3)); });
} else {
if (less(t_47721, Value(1.7), 0)) {
(void)({ const Value t90120[] = {m3_47724, Value((X_47715 + 0.36)), Value(0.34)}; call(G.reach7_6074, undefined, t90120, uint32_t(3)); });
} else {
(void)({ const Value t90121[] = {m3_47724, Value((X_47715 + 0.34)), add(y_47725, Value(0.08)), Value(1.0)}; call(G.reach7_6074, undefined, t90121, uint32_t(4)); });
}
}
}
return made(SHAPE(1006), {made(SHAPE(8), {up6_47714}), listed({m3_47724}), listed({({ const Value t90122[] = {Value(x_47718), Value(d_47717)}; call(G.board8_6075, undefined, t90122, uint32_t(2)); })}), listed({Value(function(w6138, "", 1, {Value(X_47715), Value(fl_47719), t_47721, y_47725, f3_47722, HITS_47720}, 2))})});
}
// still9 178629
Value f6155(Value x_47786, Value V5_47787, Value P15_47788, Value s2_47789) { Globals& G = *now_; 
const Value t90213 = V5_47787; needObject(t90213); Value k_47790 = get(t90213, NM(152), SITE(58255)); Value X_47791 = get(t90213, NM(481), SITE(58256)); Value g_47792 = get(t90213, NM(8), SITE(58257)); Value w_47793 = get(t90213, NM(4), SITE(58258)); Value h4_47794 = get(t90213, NM(140), SITE(58259)); Value B14_47795 = get(V5_47787, NM(456), SITE(58260)); Value p_47796 = ({ const Value t90214[] = {x_47786, k_47790}; construct(G.Pen2_2427, t90214, uint32_t(2)); }); Value R6_47797 = ({ const Value t90215[] = {Value(29.0)}; call(G.rng3_6097, undefined, t90215, uint32_t(1)); }); double top3_47798 = (num(B14_47795) - (G.HIGH8_6090 * num(k_47790))); double y02_47799 = Jmax(0.0, top3_47798);
Value G23_47800 = undefined;
{ double a2_47805 = ((-0.2) * num(k_47790));
for (; less(Value(a2_47805), w_47793, 0); ) {
{
double b_47806 = ((0.11 + (num(call(R6_47797, undefined, nullptr, uint32_t(0))) * 0.07)) * num(k_47790)); Value u_47807 = call(R6_47797, undefined, nullptr, uint32_t(0));
(void)({ const Value t90217 = glue({TX(470), Value(double(i32((88.0 + (num(u_47807) * 26.0))) | i32(0.0))), TX(1), Value(double(i32((62.0 + (num(u_47807) * 19.0))) | i32(0.0))), TX(1), Value(double(i32((40.0 + (num(u_47807) * 13.0))) | i32(0.0))), TX(22)}); set(x_47786, NM(27), t90217, SITE(58261)); t90217; });
(void)({ const Value t90218 = x_47786; ({ const Value t90219[] = {Value(a2_47805), Value(y02_47799), Value(b_47806), Value((num(B14_47795) - y02_47799))}; invoke(t90218, NM(46), SITE(58262), t90219, uint32_t(4)); }); });
(void)({ const Value t90220 = TX(4264); set(x_47786, NM(27), t90220, SITE(58263)); t90220; });
(void)({ const Value t90221 = x_47786; ({ const Value t90222[] = {Value(({ double t90223 = (a2_47805 + b_47806); (t90223 - Jmax(1.0, (0.008 * num(k_47790)))); })), Value(y02_47799), Value(Jmax(1.0, (0.008 * num(k_47790)))), Value((num(B14_47795) - y02_47799))}; invoke(t90221, NM(46), SITE(58264), t90222, uint32_t(4)); }); });
{ double n3_47808 = 0.0;
for (; (n3_47808 < 3.0); (n3_47808 = (n3_47808 + 1.0))) {
{
double q3_47809 = (y02_47799 + ({ Value t90225 = call(R6_47797, undefined, nullptr, uint32_t(0)); (num(t90225) * (num(B14_47795) - y02_47799)); }));
(void)({ const Value t90226 = TX(4265); set(x_47786, NM(27), t90226, SITE(58265)); t90226; });
(void)({ const Value t90227 = x_47786; invoke(t90227, NM(119), SITE(58266), nullptr, uint32_t(0)); });
(void)({ const Value t90228 = x_47786; ({ const Value t90229[] = {Value(({ double t90230 = a2_47805; (t90230 + (b_47806 * (0.3 + (0.4 * num(call(R6_47797, undefined, nullptr, uint32_t(0))))))); })), Value(q3_47809), Value((0.012 * num(k_47790))), Value((0.02 * num(k_47790))), Value(0.0), Value(0.0), G.TAU73_6081}; invoke(t90228, NM(324), SITE(58267), t90229, uint32_t(7)); }); });
(void)({ const Value t90231 = x_47786; invoke(t90231, NM(204), SITE(58268), nullptr, uint32_t(0)); });
}
} }
(void)(a2_47805 = (a2_47805 + b_47806));
}
} }
(void)(G23_47800 = ({ const Value t90232 = x_47786; ({ const Value t90233[] = {Value(0.0), Value(y02_47799), Value(0.0), B14_47795}; invoke(t90232, NM(301), SITE(58269), t90233, uint32_t(4)); }); }));
(void)({ const Value t90234 = G23_47800; ({ const Value t90235[] = {Value(0.0), TX(4266)}; invoke(t90234, NM(45), SITE(58270), t90235, uint32_t(2)); }); });
(void)({ const Value t90236 = G23_47800; ({ const Value t90237[] = {Value(0.4), TX(4267)}; invoke(t90236, NM(45), SITE(58271), t90237, uint32_t(2)); }); });
(void)({ const Value t90238 = G23_47800; ({ const Value t90239[] = {Value(1.0), TX(4268)}; invoke(t90238, NM(45), SITE(58272), t90239, uint32_t(2)); }); });
(void)({ const Value t90240 = G23_47800; set(x_47786, NM(27), t90240, SITE(58273)); t90240; });
(void)({ const Value t90241 = x_47786; ({ const Value t90242[] = {Value(0.0), Value(y02_47799), w_47793, Value((num(B14_47795) - y02_47799))}; invoke(t90241, NM(46), SITE(58274), t90242, uint32_t(4)); }); });
(void)({ const Value t90243 = p_47796; ({ const Value t90244[] = {Value(0.0), B14_47795, Value(function(w6156, "", 1, {w_47793, k_47790}, 2))}; invoke(t90243, NM(81), SITE(58275), t90244, uint32_t(3)); }); });
if ((top3_47798 > 0.0)) {
{
(void)({ const Value t90245 = TX(4269); set(x_47786, NM(27), t90245, SITE(58276)); t90245; });
(void)({ const Value t90246 = x_47786; ({ const Value t90247[] = {Value(0.0), Value(0.0), w_47793, Value(top3_47798)}; invoke(t90246, NM(46), SITE(58277), t90247, uint32_t(4)); }); });
(void)({ const Value t90248 = p_47796; ({ const Value t90249[] = {Value(0.0), Value(top3_47798), Value(function(w6157, "", 1, {w_47793, k_47790, Value(top3_47798), X_47791, P15_47788}, 2))}; invoke(t90248, NM(81), SITE(58278), t90249, uint32_t(3)); }); });
if ((top3_47798 > (0.55 * num(k_47790)))) {
(void)({ const Value t90250 = p_47796; ({ const Value t90251[] = {({ const Value t90252[] = {Value((num(get(P15_47788, NM(186), SITE(58279))) - 1.9))}; call(X_47791, undefined, t90252, uint32_t(1)); }), Value((top3_47798 - (0.15 * num(k_47790)))), Value(function(w6158, "", 1, {}, 2))}; invoke(t90250, NM(81), SITE(58280), t90251, uint32_t(3)); }); });
}
}
}
(void)({ const Value t90253 = p_47796; ({ const Value t90254[] = {Value(0.0), Value(top3_47798), Value(function(w6159, "", 1, {w_47793, k_47790, X_47791, P15_47788}, 2))}; invoke(t90253, NM(81), SITE(58281), t90254, uint32_t(3)); }); });
(void)({ const Value t90255 = p_47796; ({ const Value t90256[] = {Value(0.0), Value((num(g_47792) - (G.BEAM2_6095 * num(k_47790)))), Value(function(w6160, "", 1, {w_47793, k_47790, X_47791, P15_47788}, 2))}; invoke(t90255, NM(81), SITE(58282), t90256, uint32_t(3)); }); });
(void)(G23_47800 = ({ const Value t90257 = x_47786; ({ const Value t90258[] = {Value(0.0), B14_47795, Value(0.0), g_47792}; invoke(t90257, NM(301), SITE(58283), t90258, uint32_t(4)); }); }));
(void)({ const Value t90259 = G23_47800; ({ const Value t90260[] = {Value(0.0), TX(4270)}; invoke(t90259, NM(45), SITE(58284), t90260, uint32_t(2)); }); });
(void)({ const Value t90261 = G23_47800; ({ const Value t90262[] = {Value(1.0), TX(4271)}; invoke(t90261, NM(45), SITE(58285), t90262, uint32_t(2)); }); });
(void)({ const Value t90263 = G23_47800; set(x_47786, NM(27), t90263, SITE(58286)); t90263; });
(void)({ const Value t90264 = x_47786; ({ const Value t90265[] = {Value(0.0), B14_47795, w_47793, Value((num(g_47792) - num(B14_47795)))}; invoke(t90264, NM(46), SITE(58287), t90265, uint32_t(4)); }); });
{ double r4_47822 = 0.0;
for (; (r4_47822 < 4.0); (r4_47822 = (r4_47822 + 1.0))) {
{ double a2_47823 = 0.0;
for (; less(Value(a2_47823), w_47793, 0); (void)(a2_47823 = ({ double t90267 = a2_47823; (t90267 + (0.16 * num(k_47790))); }))) {
{
(void)({ const Value t90269 = glue({TX(218), (less(call(R6_47797, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? TX(4272) : TX(4273)), TX(1), Value((0.08 + (num(call(R6_47797, undefined, nullptr, uint32_t(0))) * 0.12))), TX(22)}); set(x_47786, NM(27), t90269, SITE(58288)); t90269; });
(void)({ const Value t90270 = x_47786; ({ const Value t90271[] = {Value((({ double t90272 = a2_47823; (t90272 + (truthy(double(i32(r4_47822) & i32(1.0))) ? (0.08 * num(k_47790)) : 0.0)); }) + 0.5)), add(add(B14_47795, Value((({ double t90273 = r4_47822; (t90273 * (num(g_47792) - num(B14_47795))); }) / 4.0))), Value(0.5)), Value(((0.16 * num(k_47790)) - 1.0)), Value((((num(g_47792) - num(B14_47795)) / 4.0) - 1.0))}; invoke(t90270, NM(46), SITE(58289), t90271, uint32_t(4)); }); });
}
} }
} }
(void)({ const Value t90274 = TX(4274); set(x_47786, NM(27), t90274, SITE(58290)); t90274; });
for (Walk t90275(listed({listed({add(get(P15_47788, NM(186), SITE(58291)), Value(0.5)), Value(0.3)}), listed({Value((num(get(P15_47788, NM(186), SITE(58292))) - 0.9)), Value(0.18)})})); t90275.next();) { const Value t90276 = listOf(t90275.now()); Value a2_47824 = element(t90276, 0.0); Value r4_47825 = element(t90276, 1.0);
{
(void)({ const Value t90277 = x_47786; invoke(t90277, NM(119), SITE(58293), nullptr, uint32_t(0)); });
(void)({ const Value t90278 = x_47786; ({ const Value t90279[] = {({ const Value t90280[] = {a2_47824}; call(X_47791, undefined, t90280, uint32_t(1)); }), Value((num(g_47792) - (0.17 * num(k_47790)))), Value((num(r4_47825) * num(k_47790))), Value((0.05 * num(k_47790))), Value(0.0), Value(0.0), G.TAU73_6081}; invoke(t90278, NM(324), SITE(58294), t90279, uint32_t(7)); }); });
(void)({ const Value t90281 = x_47786; invoke(t90281, NM(204), SITE(58295), nullptr, uint32_t(0)); });
}
}
(void)(G23_47800 = ({ const Value t90282 = x_47786; ({ const Value t90283[] = {Value(0.0), g_47792, Value(0.0), h4_47794}; invoke(t90282, NM(301), SITE(58296), t90283, uint32_t(4)); }); }));
(void)({ const Value t90284 = G23_47800; ({ const Value t90285[] = {Value(0.0), TX(4275)}; invoke(t90284, NM(45), SITE(58297), t90285, uint32_t(2)); }); });
(void)({ const Value t90286 = G23_47800; ({ const Value t90287[] = {Value(1.0), TX(4276)}; invoke(t90286, NM(45), SITE(58298), t90287, uint32_t(2)); }); });
(void)({ const Value t90288 = G23_47800; set(x_47786, NM(27), t90288, SITE(58299)); t90288; });
(void)({ const Value t90289 = x_47786; ({ const Value t90290[] = {Value(0.0), g_47792, w_47793, Value((num(h4_47794) - num(g_47792)))}; invoke(t90289, NM(46), SITE(58300), t90290, uint32_t(4)); }); });
{ double n3_47826 = double(i32(((num(w_47793) * (num(h4_47794) - num(g_47792))) / 40.0)) | i32(0.0));
for (; truthy(({ const double t90292 = n3_47826; n3_47826 = (t90292 - 1.0); t90292; })); ) {
{
(void)({ const Value t90294 = ({ Value t90293 = listed({TX(4171), TX(4172), TX(4173)}); element(t90293, Jmod(n3_47826, 3.0)); }); set(x_47786, NM(27), t90294, SITE(58301)); t90294; });
double r4_47827 = (0.6 + (num(call(R6_47797, undefined, nullptr, uint32_t(0))) * 1.5));
(void)({ const Value t90295 = x_47786; ({ const Value t90296[] = {Value((num(call(R6_47797, undefined, nullptr, uint32_t(0))) * num(w_47793))), ({ Value t90298 = add(g_47792, Value((0.12 * num(k_47790)))); add(t90298, Value(({ Value t90297 = call(R6_47797, undefined, nullptr, uint32_t(0)); (num(t90297) * (num(h4_47794) - num(g_47792))); }))); }), Value((r4_47827 * 1.7)), Value(r4_47827)}; invoke(t90295, NM(46), SITE(58302), t90296, uint32_t(4)); }); });
}
} }
{ double a2_47828 = 0.0;
for (; less(Value(a2_47828), w_47793, 0); (void)(a2_47828 = ({ double t90299 = a2_47828; (t90299 + (0.085 * num(k_47790))); }))) {
{
Value u_47829 = call(R6_47797, undefined, nullptr, uint32_t(0));
(void)({ const Value t90301 = glue({TX(470), Value(double(i32((104.0 + (num(u_47829) * 30.0))) | i32(0.0))), TX(1), Value(double(i32((76.0 + (num(u_47829) * 22.0))) | i32(0.0))), TX(1), Value(double(i32((48.0 + (num(u_47829) * 14.0))) | i32(0.0))), TX(22)}); set(x_47786, NM(27), t90301, SITE(58303)); t90301; });
(void)({ const Value t90302 = x_47786; ({ const Value t90303[] = {Value((a2_47828 + 0.5)), g_47792, Value(((0.085 * num(k_47790)) - 1.0)), Value((0.11 * num(k_47790)))}; invoke(t90302, NM(46), SITE(58304), t90303, uint32_t(4)); }); });
}
} }
(void)({ const Value t90304 = TX(4277); set(x_47786, NM(27), t90304, SITE(58305)); t90304; });
(void)({ const Value t90305 = x_47786; ({ const Value t90306[] = {Value(0.0), g_47792, w_47793, Value(1.0)}; invoke(t90305, NM(46), SITE(58306), t90306, uint32_t(4)); }); });

(void)({ Value t90307 = add(get(P15_47788, NM(61), SITE(58307)), Value(1.0)); f6161(t90307, 0.36, Value(function(w6163, "", 1, {}, 2)), 0.2, MISSING, p_47796, X_47791, g_47792, k_47790); });
(void)({ double t90308 = (num(get(P15_47788, NM(117), SITE(58308))) - 1.1); f6161(Value(t90308), 0.4, Value(function(w6165, "", 1, {}, 2)), 0.2, 1.2, p_47796, X_47791, g_47792, k_47790); });
(void)({ const Value t90309[] = {p_47796, V5_47787, P15_47788, s2_47789}; call(G.burrow_6120, undefined, t90309, uint32_t(4)); });

(void)f6167(TX(4252), Value(function(w6168, "", 1, {}, 2)), p_47796, X_47791, B14_47795, k_47790, P15_47788);
(void)f6167(TX(4253), Value(function(w6169, "", 1, {}, 2)), p_47796, X_47791, B14_47795, k_47790, P15_47788);
(void)f6167(TX(4254), Value(function(w6171, "", 1, {s2_47789}, 2)), p_47796, X_47791, B14_47795, k_47790, P15_47788);
(void)f6167(TX(4255), Value(function(w6172, "", 1, {}, 2)), p_47796, X_47791, B14_47795, k_47790, P15_47788);
(void)f6167(TX(4256), Value(function(w6174, "", 1, {s2_47789}, 2)), p_47796, X_47791, B14_47795, k_47790, P15_47788);
(void)f6167(TX(1074), Value(function(w6175, "", 1, {}, 2)), p_47796, X_47791, B14_47795, k_47790, P15_47788);
(void)f6167(TX(4251), Value(function(w6177, "", 1, {}, 2)), p_47796, X_47791, B14_47795, k_47790, P15_47788);
(void)f6167(TX(4261), Value(function(w6180, "", 1, {}, 2)), p_47796, X_47791, B14_47795, k_47790, P15_47788);
Value q2_47804 = f6166(TX(4257), P15_47788);
(void)({ const Value t90310 = p_47796; ({ const Value t90311[] = {({ const Value t90312[] = {add(get(q2_47804, NM(7), SITE(58309)), Value(0.21))}; call(X_47791, undefined, t90312, uint32_t(1)); }), B14_47795, Value(function(w6183, "", 1, {}, 2))}; invoke(t90310, NM(81), SITE(58310), t90311, uint32_t(3)); }); });
(void)f6167(TX(4259), Value(function(w6184, "", 1, {s2_47789}, 2)), p_47796, X_47791, B14_47795, k_47790, P15_47788);
(void)f6167(TX(4260), Value(function(w6185, "", 1, {s2_47789}, 2)), p_47796, X_47791, B14_47795, k_47790, P15_47788);
(void)f6167(TX(4263), Value(function(w6186, "", 1, {}, 2)), p_47796, X_47791, B14_47795, k_47790, P15_47788);
(void)f6167(TX(4262), Value(function(w6187, "", 1, {s2_47789}, 2)), p_47796, X_47791, B14_47795, k_47790, P15_47788);
if (truthy(({ const Value t90313 = get(s2_47789, NM(294), SITE(58311)); !truthy(t90313) ? t90313 : f6166(TX(4259), P15_47788); }))) {
(void)({ const Value t90314 = p_47796; ({ const Value t90315[] = {({ const Value t90316[] = {add(get(f6166(TX(4259), P15_47788), NM(7), SITE(58312)), Value(1.06))}; call(X_47791, undefined, t90316, uint32_t(1)); }), Value((num(B14_47795) - (0.03 * num(k_47790)))), Value(function(w6188, "", 1, {}, 2))}; invoke(t90314, NM(81), SITE(58313), t90315, uint32_t(3)); }); });
}
if (!truthy(get(P15_47788, NM(893), SITE(58314)))) {
(void)({ const Value t90317[] = {p_47796, V5_47787, P15_47788, s2_47789}; call(G.parked_6121, undefined, t90317, uint32_t(4)); });
}
(void)({ const Value t90318[] = {p_47796, V5_47787, P15_47788, s2_47789}; call(G.cups_6119, undefined, t90318, uint32_t(4)); });
return undefined;
}
Value w6155(const Call& c) { (void)c;  return Value(f6155(c[0], c[1], c[2], c[3])); }
// function 178741
Value w6169(const Call& c) { Globals& G = *now_; (void)c;     Value p2_47849 = c[0]; 
(void)({ const Value t90385 = p2_47849; ({ const Value t90386[] = {TX(4300), TX(4301)}; invoke(t90385, NM(473), SITE(58348), t90386, uint32_t(2)); }); });
(void)({ const Value t90387 = p2_47849; ({ const Value t90388[] = {Value(0.12), Value(0.09), Value(0.18), Value(0.19), TX(4302), G.BRASS_6098, Value(0.008)}; invoke(t90387, NM(61), SITE(58349), t90388, uint32_t(7)); }); });
(void)({ const Value t90389 = p2_47849; ({ const Value t90390[] = {({ const Value t90391 = global(NM(122), SITE(58350)); ({ const Value t90392[] = {made(SHAPE(6), {Value(8.0)}), Value(function(w6170, "", 2, {}, 2))}; invoke(t90391, NM(123), SITE(58351), t90392, uint32_t(2)); }); }), TX(4303)}; invoke(t90389, NM(124), SITE(58352), t90390, uint32_t(2)); }); });
(void)({ const Value t90393 = p2_47849; ({ const Value t90394[] = {Value(0.21), Value(0.51), Value(0.172), G.BRASS_6098}; invoke(t90393, NM(171), SITE(58353), t90394, uint32_t(4)); }); });
(void)({ const Value t90395 = p2_47849; ({ const Value t90396[] = {Value(0.21), Value(0.51), Value(0.158), TX(4304)}; invoke(t90395, NM(171), SITE(58354), t90396, uint32_t(4)); }); });
return undefined;
}
// view 179287
Value w6225(const Call& c) { (void)c;   const Value near14_48019 = c.fn->held_()[0]; const Value all6_48020 = c.fn->held_()[1];  Value t_48021 = c[0]; 
return (less(t_48021, Value(8.7), 0) ? near14_48019 : all6_48020);
}
// at 179313
Value w6228(const Call& c) { (void)c;   const Value a2_48041 = c.fn->held_()[0]; const double h4_48040 = num(c.fn->held_()[1]);  Value t_48042 = c[0]; 
Value q2_48043 = ({ const Value t90867 = a2_48041; ({ const Value t90868[] = {t_48042}; invoke(t90867, NM(81), SITE(58586), t90868, uint32_t(1)); }); });
return ({ Obj* t90869 = object(2); copyInto(t90869, q2_48043); t90869->put(NM(1146), ({ Obj* t90870 = object(2); copyInto(t90870, get(q2_48043, NM(1146), SITE(58587))); t90870->put(NM(145), Value(h4_48040)); Value{t90870}; })); Value{t90869}; });
}
// function 179694
Value w6254(const Call& c) { (void)c;   const Value dim15_48076 = c.fn->held_()[0]; const Value R6_48073 = c.fn->held_()[1];  Value p2_48148 = c[0]; 
(void)({ const Value t91208 = p2_48148; ({ const Value t91209[] = {Value(0.55), Value(0.66), Value(0.5)}; invoke(t91208, NM(239), SITE(58788), t91209, uint32_t(3)); }); });
for (Walk t91210(listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.58), Value(0.0)}), listed({Value(0.0), Value(0.45)}), listed({Value(0.58), Value(0.45)}), listed({Value(0.2), Value(0.9)})})); t91210.next();) { const Value t91211 = listOf(t91210.now()); Value a2_48149 = element(t91211, 0.0); Value b_48150 = element(t91211, 1.0);
{
(void)({ const Value t91212 = p2_48148; ({ const Value t91213[] = {a2_48149, b_48150, Value(0.56), Value(0.44), ({ const Value t91214[] = {TX(4434)}; call(dim15_48076, undefined, t91214, uint32_t(1)); }), Value(1.0), Value(0.03)}; invoke(t91212, NM(61), SITE(58789), t91213, uint32_t(7)); }); });
{ double n3_48151 = 0.0;
for (; (n3_48151 < 16.0); (n3_48151 = (n3_48151 + 1.0))) {
{
Value u_48152 = ({ Value t91216 = add(a2_48149, Value(0.04)); add(t91216, Value((num(call(R6_48073, undefined, nullptr, uint32_t(0))) * 0.42))); }); Value v_48153 = ({ Value t91217 = add(b_48150, Value(0.04)); add(t91217, Value((num(call(R6_48073, undefined, nullptr, uint32_t(0))) * 0.36))); });
(void)({ const Value t91218 = p2_48148; ({ const Value t91219[] = {listed({listed({u_48152, v_48153}), listed({add(u_48152, Value(0.08)), add(v_48153, Value((0.02 * (num(call(R6_48073, undefined, nullptr, uint32_t(0))) - 0.5))))})}), ({ const Value t91220[] = {TX(4435)}; call(dim15_48076, undefined, t91220, uint32_t(1)); }), Value(0.006)}; invoke(t91218, NM(117), SITE(58790), t91219, uint32_t(3)); }); });
}
} }
for (Walk t91221(listed({Value(0.17), Value(0.39)})); t91221.next();) { Value e_48154 = t91221.now();
(void)({ const Value t91222 = p2_48148; ({ const Value t91223[] = {listed({listed({add(a2_48149, e_48154), b_48150}), listed({add(a2_48149, e_48154), add(b_48150, Value(0.44))})}), ({ const Value t91224[] = {TX(4378)}; call(dim15_48076, undefined, t91224, uint32_t(1)); }), Value(0.009)}; invoke(t91222, NM(117), SITE(58791), t91223, uint32_t(3)); }); });
}
}
}
return undefined;
}
// function 180830
Value w6344(const Call& c) { (void)c;   const Value t_48361 = c.fn->held_()[0];  Value p3_48382 = c[0]; 
(void)({ const Value t92101 = p3_48382; ({ const Value t92102[] = {Value(9.0), Value((-0.07)), Value(0.0), Value(0.055), made(SHAPE(1038), {Value(1.0)})}; invoke(t92101, NM(1146), SITE(59250), t92102, uint32_t(5)); }); });
(void)({ const Value t92103 = p3_48382; ({ const Value t92104[] = {Value(0.0), Value(0.07), Value(function(w6345, "", 1, {t_48361}, 2)), Value(0.0), Value(0.7)}; invoke(t92103, NM(638), SITE(59251), t92104, uint32_t(5)); }); });
return undefined;
}
// function 181568
Value w6366(const Call& c) { (void)c;     Value p2_48468 = c[0]; 
(void)({ const Value t92324 = p2_48468; ({ const Value t92325[] = {TX(4675), TX(4666)}; invoke(t92324, NM(473), SITE(59347), t92325, uint32_t(2)); }); });
(void)({ const Value t92326 = p2_48468; ({ const Value t92327[] = {listed({listed({Value((-0.1)), Value(0.1)}), listed({Value(0.12), Value(0.08)})}), TX(4667), Value(0.02)}; invoke(t92326, NM(117), SITE(59348), t92327, uint32_t(3)); }); });
return undefined;
}
// function 181933
Value w6468(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_48754 = c.fn->held_()[0]; const double push_48766 = num(c.fn->held_()[1]);  Value p_48772 = c[0]; 
return ({ const Value t92911[] = {p_48772, add(get(P15_48754, NM(568), SITE(59743)), Value(0.72)), Value(6.0), Value((push_48766 * 0.25))}; call(G.tyres_6235, undefined, t92911, uint32_t(4)); });
}
// engineOut 182482
Value f6594(Value c2_49235) { Globals& G = *now_; 
const Value t93775 = c2_49235; needObject(t93775); Value G23_49236 = get(t93775, NM(678), SITE(60279));
if (truthy(({ const Value t93776 = get(G23_49236, NM(1934), SITE(60280)); !truthy(t93776) ? t93776 : Value(!equal(get(G23_49236, NM(83), SITE(60281)), TX(769))); }))) {
return f6597(c2_49235, TX(1566));
}
double y02_49237 = (equal(get(G23_49236, NM(83), SITE(60282)), TX(769)) ? 0.7 : 0.24); Value clear2_49238 = add(get(G23_49236, NM(2419), SITE(60283)), Value(0.12)); const Value t93778 = ({ const Value t93777[] = {G23_49236}; call(G.arch3_6291, undefined, t93777, uint32_t(1)); }); needObject(t93778); Value d_49239 = get(t93778, NM(473), SITE(60284)); Value i_49240 = get(G23_49236, NM(532), SITE(60285));
return made(SHAPE(1005), {TX(1566), listed({({ Value t93779 = get(G23_49236, NM(2149), SITE(60286)); add(t93779, Value((num(d_49239) * 0.9))); }), Value(1.25), Value(1.35)}), Value(5.0), listed({Value(1.4), Value(4.0)}), listed({listed({Value(1.0), get(c2_49235, NM(425), SITE(60287)), TX(1566)})}), ({ Arr* t93780 = array(3); t93780->push(listed({Value(0.3), TX(4816), Value((-4.0))})); spread(t93780, ({ const Value t93781[] = {({ const Value t93782[] = {Value(0.0), Value(2.5)}; call(G.strokes2_6061, undefined, t93782, uint32_t(2)); }), TX(622)}; call(G.cue_6064, undefined, t93781, uint32_t(2)); })); t93780->push(listed({Value(2.97), TX(4249), Value(0.0), Value(0.5), Value(4.24)})); Value{t93780}; }), Value(function(w6595, "at", 1, {Value(y02_49237), clear2_49238, c2_49235, G23_49236, d_49239, i_49240}, 0))});
}
Value w6594(const Call& c) { (void)c;  return Value(f6594(c[0])); }
// function 185257
Value w6711(const Call& c) { (void)c;   const Value l2_49753 = c.fn->held_()[0];  Value q2_49754 = c[0]; 
return Value(({ Value t94730 = get(q2_49754, NM(80), SITE(60940)); equal(t94730, get(l2_49753, NM(80), SITE(60941))); }));
}
// start2 185298
Value f6719(Value c2_49765, Value d_49766) { Globals& G = *now_; 
Value a2_49767 = f6647(TX(3020), ({ Obj* t94743 = object(8); copyInto(t94743, c2_49765); t94743->put(NM(425), ({ const Value t94744[] = {get(d_49766, NM(647), SITE(60958))}; call(G.HOST_6355, undefined, t94744, uint32_t(1)); })); t94743->put(NM(647), get(d_49766, NM(647), SITE(60959))); t94743->put(NM(1232), get(d_49766, NM(1232), SITE(60960))); t94743->put(NM(2432), get(d_49766, NM(2432), SITE(60961))); t94743->put(NM(2433), get(d_49766, NM(2433), SITE(60962))); t94743->put(NM(295), Value(1.0)); t94743->put(NM(1520), get(d_49766, NM(1520), SITE(60963))); Value{t94743}; })); Value said2_49768 = Value(object());
return ({ Obj* t94745 = object(4); copyInto(t94745, a2_49767); t94745->put(NM(1520), get(d_49766, NM(1520), SITE(60964))); t94745->put(NM(210), ({ const Value t94748 = ({ const Value t94746 = get(a2_49767, NM(210), SITE(60965)); ({ const Value t94747[] = {Value(function(w6720, "", 1, {said2_49768, d_49766}, 2))}; invoke(t94746, NM(16), SITE(60966), t94747, uint32_t(1)); }); }); ({ const Value t94749[] = {Value(function(w6722, "", 1, {d_49766}, 2))}; invoke(t94748, NM(70), SITE(60967), t94749, uint32_t(1)); }); })); t94745->put(NM(1159), Value((num(get(a2_49767, NM(85), SITE(60968))) - 0.05))); Value{t94745}; });
}
// fx 185307
Value w6726(const Call& c) { Globals& G = *now_; (void)c;   const Value t_49783 = c.fn->held_()[0]; const Value e_49777 = c.fn->held_()[1];  Value x_49786 = c[0]; Value V5_49787 = c[1]; 
{ double n3_49788 = 0.0;
for (; (n3_49788 < 8.0); (n3_49788 = (n3_49788 + 1.0))) {
{
Value f3_49789 = f379(t_49783, 0.9, n3_49788, Value(8.0), undefined);
(void)({ const Value t94769[] = {x_49786, Value(({ Value t94773 = ({ const Value t94770 = V5_49787; ({ const Value t94771[] = {get(e_49777, NM(7), SITE(60982))}; invoke(t94770, NM(481), SITE(60983), t94771, uint32_t(1)); }); }); (num(t94773) - ({ double t94772 = (num(f3_49789) * 0.9); (t94772 * num(get(V5_49787, NM(152), SITE(60984)))); })); })), Value(({ Value t94776 = get(V5_49787, NM(8), SITE(60985)); (num(t94776) - ({ Value t94775 = ({ Value t94774 = get(e_49777, NM(8), SITE(60986)); add(t94774, Value((num(f3_49789) * 0.35))); }); (num(t94775) * num(get(V5_49787, NM(152), SITE(60987)))); })); })), Value(({ double t94777 = (0.05 + (num(f3_49789) * 0.2)); (t94777 * num(get(V5_49787, NM(152), SITE(60988)))); })), listed({Value(206.0), Value(208.0), Value(208.0)}), Value((0.4 * (1.0 - num(f3_49789))))}; call(G.puff2_6396, undefined, t94769, uint32_t(6)); });
}
} }
return undefined;
}
// at 185323
Value w6730(const Call& c) { (void)c;   const Value G23_49793 = c.fn->held_()[0]; const Value small11_49799 = c.fn->held_()[1]; const Value who3_49800 = c.fn->held_()[2]; const Value a2_49795 = c.fn->held_()[3]; const Value d_49791 = c.fn->held_()[4]; const bool first4_49794 = truthy(c.fn->held_()[5]); const double stop2_49796 = num(c.fn->held_()[6]);  Value t_49803 = c[0]; 
double g_49804 = f6728(t_49803, stop2_49796); Value y_49805 = (less(t_49803, Value(5.0), 1) ? made(SHAPE(1174), {TX(3155), ({ Value t94784 = get(G23_49793, NM(186), SITE(60995)); add(t94784, Value((truthy(small11_49799) ? 0.1 : 0.0))); }), Value(1.0), TX(1239), TX(4899), Value((num(t_49803) - 5.0)), Value(1.0)}) : null);
return made(SHAPE(1175), {made(SHAPE(1176), {Value(g_49804), Value((g_49804 / num(get(get(G23_49793, NM(149), SITE(60996)), NM(61), SITE(60997))))), Value((g_49804 / num(get(get(G23_49793, NM(149), SITE(60998)), NM(61), SITE(60999))))), Value(0.0), Value(true), Value((less(t_49803, Value(4.8), 0) ? 2.0 : 0.0)), Value((less(t_49803, Value(4.1), 0) ? (0.003 * std::sin((num(t_49803) * 90.0))) : 0.0))}), ({ Arr* t94785 = array(2); spread(t94785, (truthy(y_49805) ? listed({y_49805}) : Value(array()))); spread(t94785, ({ const Value t94786 = who3_49800; ({ const Value t94787[] = {Value(function(w6731, "", 2, {a2_49795, t_49803}, 2))}; invoke(t94786, NM(16), SITE(61000), t94787, uint32_t(1)); }); })); Value{t94785}; }), made(SHAPE(1177), {get(d_49791, NM(2105), SITE(61001)), Value((first4_49794 ? 0.06 : (less(t_49803, Value(5.6), 0) ? 1.0 : 0.6)))})});
}
// function 185494
Value w6763(const Call& c) { (void)c;     Value c3_49936 = c[0]; 
return Value(!truthy(get(c3_49936, NM(2161), SITE(61159))));
}
// same 192441
bool f6808(Value o_50148) { 
return equal(get(o_50148, NM(717), SITE(61532)), TX(2877));
}
// keepWear 194369
Value f6829() { Globals& G = *now_; 
Value t_50200 = get(G.host4_6773, NM(219), SITE(61735));
if (truthy(({ const Value t95692 = ({ const Value t95689 = ({ const Value t95687 = ({ const Value t95685 = ({ const Value t95684 = get(G.S43_6792, NM(654), SITE(61736)); truthy(t95684) ? t95684 : get(G.tour_7109, NM(2540), SITE(61737)); }); truthy(t95685) ? t95685 : Value(!equal(get(get(G.S43_6792, NM(2548), SITE(61738)), NM(2549), SITE(61739)), Value(2.0))); }); truthy(t95687) ? t95687 : Value(({ Value t95686 = get(G.S43_6792, NM(2542), SITE(61740)); equal(t95686, ({ 0.0; undefined; })); })); }); truthy(t95689) ? t95689 : Value(({ Value t95688 = get(t_50200, NM(2001), SITE(61741)); equal(t95688, ({ 0.0; undefined; })); })); }); truthy(t95692) ? t95692 : Value((({ Value t95691 = ({ const Value t95690 = global(NM(218), SITE(61742)); invoke(t95690, NM(219), SITE(61743), nullptr, uint32_t(0)); }); (num(t95691) - num(get(G.S43_6792, NM(2546), SITE(61744)))); }) < 1200.0)); }))) {
return undefined;
}
(void)({ Value t95694 = get(G.S43_6792, NM(785), SITE(61749)); Value t95695 = get(G.S43_6792, NM(2542), SITE(61750)); ({ const Value t95693 = listed({Value(Jmax(0.0, num(get(t_50200, NM(2001), SITE(61745))))), Value(Jmax(0.0, num(get(t_50200, NM(2008), SITE(61746))))), get(t_50200, NM(1845), SITE(61747)), Value((less(get(t_50200, NM(2154), SITE(61748)), Value(0.0), 1) ? 1.0 : 0.0))}); put(t95694, t95695, t95693); t95693; }); });
(void)({ const Value t95696 = G.store4_5158; ({ const Value t95697[] = {TX(5053), get(G.S43_6792, NM(785), SITE(61751))}; invoke(t95696, NM(76), SITE(61752), t95697, uint32_t(2)); }); });
return undefined;
}
Value w6829(const Call& c) { (void)c;  return Value(f6829()); }
// value 901
Value w7064(const Call& c) { Globals& G = *now_; (void)c;     Value c2_50941 = c[0]; Value t_50942 = c[1]; Value calm2_50943 = c[2]; 
const Value t98919 = listOf(c2_50941); Value k_50944 = element(t98919, 0.0); Value name_50945 = element(t98919, 1.0); Value unit5_50946 = element(t98919, 2.0); Value dec_50947 = element(t98919, 3.0); Value top3_50948 = element(t98919, 4.0); Value t98920 = element(t98919, 5.0); if (t98920.undef()) t98920 = Value(0.0); Value warn_50949 = t98920; Value t98921 = element(t98919, 6.0); if (t98921.undef()) t98921 = Value(0.0); Value alarm_50950 = t98921; Value t98922 = element(t98919, 7.0); if (t98922.undef()) t98922 = Value(0.0); Value low__50951 = t98922; Value t98923 = element(t98919, 8.0); if (t98923.undef()) t98923 = Value(1.0); Value mul3_50952 = t98923; Value t98924 = element(t98919, 9.0); if (t98924.undef()) t98924 = Value(0.0); Value plus2_50953 = t98924; Value v_50954 = add(Value((num(({ const Value t98925 = element(t_50942, k_50944); !t98925.none() ? t98925 : Value(0.0); })) * num(mul3_50952))), plus2_50953); Value q2_50955 = ({ const Value t98926[] = {k_50944, v_50954, warn_50949, alarm_50950}; call(G.worry_119, undefined, t98926, uint32_t(4)); }); Value a2_50956 = ({ const Value t98927[] = {top3_50948, dec_50947}; call(G.fix_32, undefined, t98927, uint32_t(2)); }); Value b_50957 = ({ const Value t98928[] = {low__50951, dec_50947}; call(G.fix_32, undefined, t98928, uint32_t(2)); });
return listed({name_50945, ({ const Value t98929[] = {({ const Value t98930 = calm2_50943; ({ const Value t98931[] = {k_50944, v_50954, Value((num(top3_50948) - num(low__50951))), dec_50947}; invoke(t98930, NM(81), SITE(65140), t98931, uint32_t(4)); }); }), dec_50947}; call(G.fix_32, undefined, t98929, uint32_t(2)); }), unit5_50946, ((equal(k_50944, TX(5415)) && less(element(t_50942, k_50944), Value(0.7), 0)) ? get(G.C_30, NM(24), SITE(65141)) : (equal(q2_50955, get(G.C_30, NM(211), SITE(65143))) ? get(G.C_30, NM(39), SITE(65142)) : q2_50955)), (({ Value t98932 = lengthOf(b_50957, SITE(65144)); less(t98932, lengthOf(a2_50956, SITE(65145)), 1); }) ? b_50957 : a2_50956)});
}
// k 1370
Value f7139(Value d_51297) { 
return ({ const Value t99714 = get(d_51297, NM(1), SITE(65889)); ({ const Value t99715[] = {Value(function(w7140, "", 2, {d_51297}, 2))}; invoke(t99714, NM(16), SITE(65890), t99715, uint32_t(1)); }); });
}
Value w7139(const Call& c) { (void)c;  return Value(f7139(c[0])); }
// function 1432
Value w7152(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[5];  const double H7_51306 = num(c.fn->held_()[0]); const Value w_51303 = c.fn->held_()[1]; const Value X_51307 = c.fn->held_()[2]; const Value t_51301 = c.fn->held_()[3]; const Value x_51302 = c.fn->held_()[4];  Value v_51345 = c[0]; Value k_51346 = c[1]; 
double y02_51347 = (H7_51306 * num(add(k_51346, Value(1.0)))); double py2_51348 = (y02_51347 - (num(({ const Value t99803[] = {Value((num(v_51345) / num(element(get(self, NM(13), SITE(65974)), k_51346))))}; call(G.clamp_34, undefined, t99803, uint32_t(1)); })) * (H7_51306 - 20.0))); double px3_51349 = Jmin(num(w_51303), num(({ const Value t99804[] = {get(t_51301, NM(0), SITE(65975))}; call(X_51307, undefined, t99804, uint32_t(1)); })));
(void)({ const Value t99805 = TX(2621); set(x_51302, NM(289), t99805, SITE(65976)); t99805; });
(void)({ const double t99806 = 1.0; set(x_51302, NM(290), Value(t99806), SITE(65977)); t99806; });
(void)({ const Value t99807 = x_51302; invoke(t99807, NM(119), SITE(65978), nullptr, uint32_t(0)); });
(void)({ const Value t99808 = x_51302; ({ const Value t99809[] = {Value(px3_51349), Value(y02_51347)}; invoke(t99808, NM(326), SITE(65979), t99809, uint32_t(2)); }); });
(void)({ const Value t99810 = x_51302; ({ const Value t99811[] = {Value(px3_51349), Value(py2_51348)}; invoke(t99810, NM(276), SITE(65980), t99811, uint32_t(2)); }); });
(void)({ const Value t99812 = x_51302; invoke(t99812, NM(291), SITE(65981), nullptr, uint32_t(0)); });
(void)({ const Value t99813 = get(G.C_30, NM(39), SITE(65982)); set(x_51302, NM(27), t99813, SITE(65983)); t99813; });
(void)({ const Value t99814 = x_51302; invoke(t99814, NM(119), SITE(65984), nullptr, uint32_t(0)); });
(void)({ const Value t99815 = x_51302; ({ const Value t99816[] = {Value(px3_51349), Value(py2_51348), Value(3.5), Value(0.0), Value(G.TAU_33)}; invoke(t99815, NM(275), SITE(65985), t99816, uint32_t(5)); }); });
(void)({ const Value t99817 = x_51302; invoke(t99817, NM(204), SITE(65986), nullptr, uint32_t(0)); });
return undefined;
}
// constructor 1448
Value w7153(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value el2_51350 = c[0]; 
(void)({ const Value t99819 = ({ const Value t99818[] = {el2_51350}; construct(G.Surface_53, t99818, uint32_t(1)); }); set(self, NM(103), t99819, SITE(65987)); t99819; });
return self;
}
// max 1714
Value w7185(const Call& c) { (void)c;     Value r4_51560 = c[0]; 
return Value(((std::ceil(((num(r4_51560) * 1.15) / 1000.0)) * 1000.0) + 1000.0));
}
// max 2709
Value w7260(const Call& c) { (void)c;      
return Value(10000.0);
}
// max 3202
Value w7302(const Call& c) { (void)c;     Value r4_52404 = c[0]; 
return Value((std::ceil(((num(r4_52404) * 1.1) / 1000.0)) * 1000.0));
}
// kitOf 4312
Value w7353(const Call& c) { Globals& G = *now_; (void)c;     Value place9_52731 = c[0]; 
return ({ const Value t103218 = ({ const Value t103216 = ({ const Value t103214 = global(NM(50), SITE(67980)); ({ const Value t103215[] = {G.KITS_130}; invoke(t103214, NM(112), SITE(67981), t103215, uint32_t(1)); }); }); ({ const Value t103217[] = {Value(function(w7354, "", 1, {place9_52731}, 2))}; invoke(t103216, NM(208), SITE(67982), t103217, uint32_t(1)); }); }); truthy(t103218) ? t103218 : TX(2); });
}
// every 4856
Value w7411(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value S44_53114 = c[0]; Value pitch_53115 = c[1]; Value h4_53116 = c[2]; Value t103851 = c[3]; if (t103851.undef()) t103851 = Value(1.0); Value wide4_53117 = t103851; 
Value far8_53118 = lengthOf(Value(toStr(Value(Jround(({ Value t103852 = get(S44_53114, NM(130), SITE(68413)); (num(t103852) / num(get(S44_53114, NM(2750), SITE(68414)))); }))))), SITE(68415)); double need3_53119 = (({ double t103853 = (num(far8_53118) * num(wide4_53117)); (t103853 * Jmax(num(h4_53116), (7.0 / num(get(self, NM(152), SITE(68416)))))); }) * 1.06);
return ({ const Value t103856 = ({ const Value t103854 = listed({Value(1.0), Value(2.0), Value(5.0)}); ({ const Value t103855[] = {Value(function(w7412, "", 1, {pitch_53115, Value(need3_53119)}, 2))}; invoke(t103854, NM(208), SITE(68417), t103855, uint32_t(1)); }); }); truthy(t103856) ? t103856 : Value(10.0); });
}
// labels 4860
Value w7413(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value S44_53121 = c[0]; Value r4_53122 = c[1]; Value h4_53123 = c[2]; Value c2_53124 = c[3]; Value t103857 = c[4]; if (t103857.undef()) t103857 = Value(object()); const Value t103858 = t103857; needObject(t103858); Value t103859 = get(t103858, NM(268), SITE(68418)); if (t103859.undef()) t103859 = Value(object()); Value st6_53125 = t103859; Value red_53126 = get(t103858, NM(24), SITE(68419)); Value follow3_53127 = get(t103858, NM(2707), SITE(68420)); Value f3_53128 = get(t103858, NM(116), SITE(68421)); Value t103860 = get(t103858, NM(26), SITE(68422)); if (t103860.undef()) t103860 = Value(object()); Value font_53129 = t103860; Value t103861 = get(t103858, NM(123), SITE(68423)); if (t103861.undef()) t103861 = Value(0.0); Value from4_53130 = t103861; Value t103862 = get(t103858, NM(529), SITE(68424)); if (t103862.undef()) t103862 = Value(1.0); Value every2_53131 = t103862; Value t103863 = get(t103858, NM(428), SITE(68425)); if (t103863.undef()) t103863 = Value(INFINITY); Value to2_53132 = t103863; 
double n3_53133 = ({ double t103865 = ({ Value t103864 = get(S44_53121, NM(130), SITE(68426)); (num(t103864) / num(get(S44_53121, NM(2770), SITE(68427)))); }); (t103865 / num(every2_53131)); });
Value far8_53134 = lengthOf(Value(toStr(Value(Jround(({ Value t103866 = get(S44_53121, NM(130), SITE(68428)); (num(t103866) / num(get(S44_53121, NM(2750), SITE(68429)))); }))))), SITE(68430)); double room9_53135 = (std::fabs(({ Value t103873 = ({ const Value t103867 = self; ({ const Value t103868[] = {S44_53121, get(S44_53121, NM(130), SITE(68431))}; invoke(t103867, NM(1510), SITE(68432), t103868, uint32_t(2)); }); }); (num(t103873) - num(({ const Value t103869 = self; ({ const Value t103870[] = {S44_53121, Value(({ Value t103872 = get(S44_53121, NM(130), SITE(68433)); (num(t103872) - ({ Value t103871 = get(S44_53121, NM(2770), SITE(68434)); (num(t103871) * num(every2_53131)); })); }))}; invoke(t103869, NM(1510), SITE(68435), t103870, uint32_t(2)); }); }))); })) * num(r4_53122)); Value wide4_53136 = (truthy(f3_53128) ? Value(0.56) : ({ Value t103876 = ({ const Value t103874 = get(st6_53125, NM(4), SITE(68436)); truthy(t103874) ? t103874 : Value(0.6); }); add(t103876, ({ const Value t103875 = get(st6_53125, NM(359), SITE(68437)); !t103875.none() ? t103875 : Value(0.24); })); }));
(void)(h4_53123 = Value(({ Value t103877 = h4_53123; Jmin(num(t103877), ((room9_53135 * 0.86) / (num(far8_53134) * num(wide4_53136)))); })));
if ((({ Value t103878 = h4_53123; (num(t103878) * num(get(self, NM(152), SITE(68438)))); }) < 7.0)) {
(void)(every2_53131 = Value(({ Value t103881 = every2_53131; (num(t103881) * num(({ const Value t103879 = self; ({ const Value t103880[] = {S44_53121, Value(room9_53135), Value((7.0 / num(get(self, NM(152), SITE(68439))))), Value((num(wide4_53136) * 0.92))}; invoke(t103879, NM(529), SITE(68440), t103880, uint32_t(4)); }); }))); })));
}
(void)(n3_53133 = ({ double t103883 = ({ Value t103882 = get(S44_53121, NM(130), SITE(68441)); (num(t103882) / num(get(S44_53121, NM(2770), SITE(68442)))); }); (t103883 / num(every2_53131)); }));
{ double i_53137 = 0.0;
for (; ({ double t103885 = i_53137; (t103885 <= (n3_53133 + 0.01)); }); (i_53137 = (i_53137 + 1.0))) {
{
double v_53138 = ({ double t103887 = ({ double t103886 = i_53137; (t103886 * num(get(S44_53121, NM(2770), SITE(68443)))); }); (t103887 * num(every2_53131)); });
if ((less(Value(v_53138), from4_53130, 0) || less(Value(v_53138), to2_53132, 1))) {
continue;
}
Value a2_53139 = ({ const Value t103888 = self; ({ const Value t103889[] = {S44_53121, Value(v_53138)}; invoke(t103888, NM(1510), SITE(68444), t103889, uint32_t(2)); }); }); Value X_53140 = ({ Value t103890 = get(S44_53121, NM(7), SITE(68445)); add(t103890, Value((std::cos(num(a2_53139)) * num(r4_53122)))); }); Value Y_53141 = ({ Value t103891 = get(S44_53121, NM(8), SITE(68446)); add(t103891, Value((std::sin(num(a2_53139)) * num(r4_53122)))); }); Value s2_53142 = Value(toStr(Value((v_53138 / num(get(S44_53121, NM(2750), SITE(68447))))))); Value col_53143 = (truthy(({ const Value t103892 = red_53126; !truthy(t103892) ? t103892 : Value((v_53138 >= (num(get(S44_53121, NM(24), SITE(68448))) - 1.0))); })) ? red_53126 : c2_53124); Value rot_53144 = (truthy(follow3_53127) ? add(a2_53139, Value((G.PI_134 / 2.0))) : Value(0.0));
if (truthy(f3_53128)) {
(void)({ const Value t103893 = self; ({ const Value t103894[] = {s2_53142, X_53140, Y_53141, Value((num(h4_53123) * 1.36)), col_53143, ({ Obj* t103895 = object(3); t103895->put(NM(116), f3_53128); copyInto(t103895, font_53129); t103895->put(NM(889), rot_53144); Value{t103895}; })}; invoke(t103893, NM(39), SITE(68449), t103894, uint32_t(6)); }); });
} else {
(void)({ const Value t103896 = self; ({ const Value t103897[] = {s2_53142, X_53140, Y_53141, (truthy(({ const Value t103904 = get(S44_53121, NM(683), SITE(68452)); !truthy(t103904) ? t103904 : Value(({ double t103903 = i_53137; (t103903 < n3_53133); })); })) ? Value(({ Value t103902 = h4_53123; Jmin(num(t103902), ({ double t103901 = (0.74 * num(r4_53122)); (t103901 * std::fabs((num(({ const Value t103898 = self; ({ const Value t103899[] = {S44_53121, Value((v_53138 + ({ Value t103900 = get(S44_53121, NM(2770), SITE(68450)); (num(t103900) * num(every2_53131)); })))}; invoke(t103898, NM(1510), SITE(68451), t103899, uint32_t(2)); }); })) - num(a2_53139)))); })); })) : h4_53123), col_53143, st6_53125, rot_53144}; invoke(t103896, NM(2747), SITE(68453), t103897, uint32_t(7)); }); });
}
}
} }
return undefined;
}
// q2 6288
Value w7552(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value p_53819 = c.fn->held_()[0];  Value i_53825 = c[0]; Value f3_53826 = c[1]; 
return ({ const Value t106049 = p_53819; ({ Arr* t106050 = array(5); spread(t106050, element(get(self, NM(552), SITE(69820)), i_53825)); t106050->push(Value((-120.0))); t106050->push(Value(120.0)); t106050->push(f3_53826); t106050->push(TX(5984)); const Value t106050r = invoke(t106049, NM(2753), SITE(69821), t106050->a, uint32_t(t106050->n)); keep(t106050); t106050r; }); });
}
// function 7993
Value w7725(const Call& c) { Globals& G = *now_; (void)c;   const Value look7_54646 = c.fn->held_()[0];  Value c2_54647 = c[0]; 
return ({ Obj* t108067 = object(5); copyInto(t108067, ({ Value t108068 = G.KIND_205; element(t108068, get(c2_54647, NM(152), SITE(71567))); })); copyInto(t108067, look7_54646); copyInto(t108067, c2_54647); t108067->put(NM(485), Value((-num(get(c2_54647, NM(8), SITE(71568)))))); t108067->put(NM(442), ({ const Value t108069 = get(c2_54647, NM(442), SITE(71569)); truthy(t108069) ? t108069 : listed({Value(0.0), Value(0.0)}); })); Value{t108067}; });
}
// mixed 8144
Value f7764(Value day17_54767, Value night11_54768, Value tone3_54758, Value glow4_54759) { Globals& G = *now_; 
Value q2_54769 = ({ const Value t108406[] = {({ const Value t108407[] = {day17_54767}; call(G.rgb_192, undefined, t108407, uint32_t(1)); })}; call(tone3_54758, undefined, t108406, uint32_t(1)); });
if ((!truthy(night11_54768) || less(glow4_54759, Value(0.02), 0))) {
return q2_54769;
}
Value n3_54770 = ({ const Value t108408[] = {night11_54768}; call(G.rgb_192, undefined, t108408, uint32_t(1)); });
return ({ const Value t108409 = q2_54769; ({ const Value t108410[] = {Value(function(w7765, "", 2, {n3_54770, glow4_54759}, 2))}; invoke(t108409, NM(16), SITE(71945), t108410, uint32_t(1)); }); });
}
// function 8661
Value w7823(const Call& c) { (void)c;     Value r4_55075 = c[0]; 
return ({ const Value t109165 = r4_55075; invoke(t109165, NM(1337), SITE(72656), nullptr, uint32_t(0)); });
}
// step 10275
Value w7958(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_55766 = c[0]; Value t110632 = c[1]; if (t110632.undef()) t110632 = Value(object()); const Value t110633 = t110632; needObject(t110633); Value t110634 = get(t110633, NM(542), SITE(73828)); if (t110634.undef()) t110634 = Value(0.0); Value rain2_55767 = t110634; Value t110635 = get(t110633, NM(486), SITE(73829)); if (t110635.undef()) t110635 = Value(0.0); Value snow2_55768 = t110635; Value t110636 = get(t110633, NM(449), SITE(73830)); if (t110636.undef()) t110636 = Value(true); Value power2_55769 = t110636; Value t110637 = get(t110633, NM(296), SITE(73831)); if (t110637.undef()) t110637 = Value(0.0); Value v_55770 = t110637; Value t110638 = get(t110633, NM(721), SITE(73832)); if (t110638.undef()) t110638 = Value(1.0); Value pace5_55771 = t110638; Value t110639 = c[2]; if (t110639.undef()) t110639 = null; Value send2_55772 = t110639; 
(void)(dt_55766 = Value(Jmin(0.1, num(dt_55766))));
Value fall3_55773 = ({ const Value t110640[] = {({ double t110641 = (num(add(rain2_55767, Value((0.55 * num(snow2_55768))))) * (0.8 + (Jmin(40.0, std::fabs(num(v_55770))) / 60.0))); add(Value(t110641), get(self, NM(1804), SITE(73833))); })}; call(G.clamp4_264, undefined, t110640, uint32_t(1)); });
(void)({ const double t110643 = Jmax(0.0, ({ Value t110642 = get(self, NM(1804), SITE(73834)); (num(t110642) - (num(dt_55766) * 0.9)); })); set(self, NM(1804), Value(t110643), SITE(73835)); t110643; });
(void)({ const Value t110644 = self; const Value t110646 = get(t110644, NM(729), SITE(73836)); const Value t110647 = add(t110646, Value(({ double t110649 = (num(fall3_55773) - num(get(self, NM(729), SITE(73837)))); (t110649 * (1.0 - std::exp(({ double t110648 = (-num(dt_55766)); (t110648 / (less(fall3_55773, get(self, NM(729), SITE(73838)), 1) ? 0.8 : 4.0)); })))); }))); set(t110644, NM(729), t110647, SITE(73839)); t110647; });
if ((less(get(self, NM(729), SITE(73840)), Value(0.002), 0) && !truthy(fall3_55773))) {
(void)({ const double t110650 = 0.0; set(self, NM(729), Value(t110650), SITE(73841)); t110650; });
}
(void)({ const Value t110655 = (truthy(({ const Value t110654 = ({ const bool t110652 = less(get(self, NM(729), SITE(73843)), Value(0.03), 1); t110652 ? Value(t110652) : get(self, NM(1136), SITE(73844)); }); truthy(t110654) ? t110654 : Value(({ Value t110653 = get(self, NM(1230), SITE(73845)); !equal(t110653, Value((truthy(get(self, NM(1892), SITE(73846))) ? G.OFF_357 : 0.0))); })); })) ? Value(0.0) : ({ Value t110651 = get(self, NM(446), SITE(73842)); add(t110651, dt_55766); })); set(self, NM(446), t110655, SITE(73847)); t110655; });
if (truthy(({ const bool t110660 = less(({ const Value t110656 = self; const Value t110658 = get(t110656, NM(2251), SITE(73848)); const Value t110659 = add(t110658, dt_55766); set(t110656, NM(2251), t110659, SITE(73849)); t110659; }), Value(3.0), 1); !t110660 ? Value(t110660) : send2_55772; }))) {
{
(void)({ const double t110661 = 0.0; set(self, NM(2251), Value(t110661), SITE(73850)); t110661; });
(void)({ const Value t110662[] = {Value(137.0), Value(num(({ const Value t110663 = get(self, NM(729), SITE(73851)); ({ const Value t110664[] = {Value(2.0)}; invoke(t110663, NM(437), SITE(73852), t110664, uint32_t(1)); }); })))}; call(send2_55772, undefined, t110662, uint32_t(2)); });
(void)({ const Value t110665[] = {Value(136.0), Value(0.0)}; call(send2_55772, undefined, t110665, uint32_t(2)); });
}
}
if (!truthy(get(self, NM(1136), SITE(73853)))) {
{
Value m3_55774 = get(self, NM(1230), SITE(73854)); Value w_55775 = get(self, NM(729), SITE(73855));
if (less(get(self, NM(698), SITE(73856)), Value(0.0), 1)) {
(void)({ const Value t110666 = self; const Value t110668 = get(t110666, NM(698), SITE(73857)); const double t110669 = (num(t110668) - num(dt_55766)); set(t110666, NM(698), Value(t110669), SITE(73858)); t110669; });
}
if ((((!truthy(power2_55769) || equal(m3_55774, Value(G.OFF_357))) || less(get(self, NM(698), SITE(73859)), Value(0.0), 1)) || (equal(m3_55774, Value(0.0)) && less(w_55775, Value(0.03), 0)))) {
return undefined;
}
(void)({ const double t110670 = (num(((equal(m3_55774, Value(3.0)) || (equal(m3_55774, Value(0.0)) && less(w_55775, Value(0.7), 1))) ? element(G.WAY_358, 3.0) : element(G.WAY_358, 2.0))) * num(pace5_55771)); set(self, NM(762), Value(t110670), SITE(73860)); t110670; });
(void)({ const double t110671 = 1.0; set(self, NM(1136), Value(t110671), SITE(73861)); t110671; });
(void)({ const double t110672 = 0.0; set(self, NM(174), Value(t110672), SITE(73862)); t110672; });
({ const Value t110673 = self; const Value t110675 = get(t110673, NM(2880), SITE(73863)); const double t110676 = (num(t110675) + 1.0); set(t110673, NM(2880), Value(t110676), SITE(73864)); t110676; });
if (truthy(send2_55772)) {
{
(void)({ const double t110677 = 0.0; set(self, NM(2251), Value(t110677), SITE(73865)); t110677; });
(void)({ const Value t110678[] = {Value(137.0), Value(num(({ const Value t110679 = w_55775; ({ const Value t110680[] = {Value(2.0)}; invoke(t110679, NM(437), SITE(73866), t110680, uint32_t(1)); }); })))}; call(send2_55772, undefined, t110678, uint32_t(2)); });
(void)({ const Value t110681[] = {Value(136.0), Value(num(({ const Value t110682 = get(self, NM(762), SITE(73867)); ({ const Value t110683[] = {Value(3.0)}; invoke(t110682, NM(437), SITE(73868), t110683, uint32_t(1)); }); })))}; call(send2_55772, undefined, t110681, uint32_t(2)); });
}
}
}
}
(void)({ const Value t110684 = self; const Value t110686 = get(t110684, NM(174), SITE(73869)); const Value t110687 = add(t110686, Value(({ Value t110688 = dt_55766; (num(t110688) / num(get(self, NM(762), SITE(73870)))); }))); set(t110684, NM(174), t110687, SITE(73871)); t110687; });
if (less(get(self, NM(174), SITE(73872)), Value(2.0), 3)) {
{
Value m3_55776 = get(self, NM(1230), SITE(73873)); Value w_55777 = get(self, NM(729), SITE(73874));
(void)({ const double t110689 = 0.0; set(self, NM(81), Value(t110689), SITE(73875)); t110689; });
(void)({ const double t110690 = 0.0; set(self, NM(174), Value(t110690), SITE(73876)); t110690; });
(void)({ const double t110691 = 0.0; set(self, NM(1136), Value(t110691), SITE(73877)); t110691; });
(void)({ const bool t110692 = false; set(self, NM(158), Value(t110692), SITE(73878)); t110692; });
(void)({ const double t110693 = (equal(m3_55776, Value(1.0)) ? G.REST_359 : ((equal(m3_55776, Value(0.0)) && less(w_55777, Value(0.3), 0)) ? (0.6 + (20.0 * (0.3 - num(w_55777)))) : 0.0)); set(self, NM(698), Value(t110693), SITE(73879)); t110693; });
return undefined;
}
}
(void)({ const bool t110694 = less(get(self, NM(174), SITE(73880)), Value(1.0), 1); set(self, NM(158), Value(t110694), SITE(73881)); t110694; });
(void)({ const double t110695 = (0.5 - (0.5 * std::cos((num(get(self, NM(174), SITE(73882))) * M_PI)))); set(self, NM(81), Value(t110695), SITE(73883)); t110695; });
return undefined;
}
// cardboard 10668
Value w8001(const Call& c) { (void)c;     Value q2_55971 = c[0]; Value brand_55972 = c[1]; 
return Value(function(w8002, "", 3, {q2_55971, brand_55972}, 2));
}
// deck 13548
Value w8251(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56716 = c[0]; Value y_56717 = c[1]; Value t113837 = c[2]; if (t113837.undef()) t113837 = Value(120.0); Value w_56718 = t113837; Value t113838 = c[3]; if (t113838.undef()) t113838 = TX(119); Value col_56719 = t113838; 
Value d_56720 = ({ const Value t113839[] = {Value((-num(w_56718))), y_56717, w_56718, add(y_56717, Value(13.0)), Value(1.5)}; call(G.bx3_445, undefined, t113839, uint32_t(5)); });
(void)({ const Value t113840 = P15_56716; ({ const Value t113841[] = {d_56720, col_56719}; invoke(t113840, NM(116), SITE(74838), t113841, uint32_t(2)); }); });
(void)({ const Value t113842 = P15_56716; ({ const Value t113843[] = {d_56720, y_56717, add(y_56717, Value(13.0)), listed({listed({Value(0.0), TX(70), Value(0.45)}), listed({Value(0.7), TX(92), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.2)})})}; invoke(t113842, NM(127), SITE(74839), t113843, uint32_t(4)); }); });
return undefined;
}
// first 13591
Value w8256(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56727 = c[0]; 
(void)({ const Value t113869 = P15_56727; ({ const Value t113870[] = {TX(7076), Value(2.6), TX(152), Value(1.0)}; invoke(t113869, NM(117), SITE(74845), t113870, uint32_t(4)); }); });
(void)({ const Value t113871 = P15_56727; ({ const Value t113872[] = {TX(7077), Value(1.6), TX(152), Value(1.0)}; invoke(t113871, NM(117), SITE(74846), t113872, uint32_t(4)); }); });
(void)({ const Value t113873 = P15_56727; ({ const Value t113874[] = {({ const Value t113875[] = {Value(70.0), Value(92.0), Value(78.0), Value(150.0)}; call(G.bx3_445, undefined, t113875, uint32_t(4)); }), TX(119)}; invoke(t113873, NM(129), SITE(74847), t113874, uint32_t(2)); }); });
return undefined;
}
// lamps 13883
Value w8275(const Call& c) { Globals& G = *now_; (void)c;     Value P16_56764 = c[0]; 
(void)({ const Value t114093 = ({ const Value t114092[] = {Value(68.0), Value(118.0), Value(66.0), Value(90.0), Value(5.0)}; call(G.pair_530, undefined, t114092, uint32_t(5)); }); ({ const Value t114094[] = {P16_56764}; call(t114093, undefined, t114094, uint32_t(1)); }); });
(void)({ const Value t114095[] = {P16_56764, ({ const Value t114096[] = {Value(50.0), Value(46.0), Value(88.0), Value(52.0), Value(5.0)}; call(G.pan_447, undefined, t114096, uint32_t(5)); }), Value(50.0), Value(88.0)}; call(G.hole_470, undefined, t114095, uint32_t(4)); });
(void)({ const Value t114097[] = {P16_56764, Value(54.0), Value(86.0), Value(3.0), Value(44.0), Value(49.0), TX(129), Value(0.5), Value(1.4)}; call(G.slats_469, undefined, t114097, uint32_t(9)); });
(void)({ const Value t114098 = P16_56764; ({ const Value t114099[] = {({ const Value t114100[] = {Value(84.0), Value(50.0), Value(6.4)}; call(G.ov3_446, undefined, t114100, uint32_t(3)); }), TX(70)}; invoke(t114098, NM(129), SITE(74916), t114099, uint32_t(2)); }); });
(void)f107(P16_56764, 84.0, 50.0, 4.6);
return undefined;
}
// nose 14183
Value w8296(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56824 = c[0]; 
Value f3_56825 = ({ const Value t114412[] = {listed({Value((-50.0)), Value(310.0), Value(3.0)}), listed({Value(50.0), Value(310.0), Value(3.0)}), listed({Value(58.0), Value(350.0), Value(4.0)}), listed({Value((-58.0)), Value(350.0), Value(4.0)})}; call(G.pp_444, undefined, t114412, uint32_t(4)); });
(void)({ const Value t114413 = P15_56824; ({ const Value t114414[] = {f3_56825, TX(129)}; invoke(t114413, NM(116), SITE(75021), t114414, uint32_t(2)); }); });
(void)({ const Value t114415 = P15_56824; ({ const Value t114416[] = {f3_56825, Value(322.0), Value(350.0), listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(1.0), TX(92), Value(0.14)})})}; invoke(t114415, NM(127), SITE(75022), t114416, uint32_t(4)); }); });
(void)({ const Value t114417 = P15_56824; ({ const Value t114418[] = {TX(7116), Value(5.0), TX(165), Value(0.8)}; invoke(t114417, NM(117), SITE(75023), t114418, uint32_t(4)); }); });
(void)f130(P15_56824, made(SHAPE(1432), {Value(121.0), Value(46.0), Value(284.0), TX(9), TX(165), listed({Value(178.0), Value(110.0), Value(256.0), Value(104.0), Value(9.0), Value((-1.4)), Value(1.4)}), listed({Value(118.0), Value(150.0), Value(60.0), Value(66.0), Value(3.0)}), TX(152), listed({Value(46.0), Value(98.0), TX(120)}), ({ const Value t114419[] = {Value(72.0), Value(114.0), Value(68.0), Value(88.0), Value(3.0)}; call(G.pair_530, undefined, t114419, uint32_t(5)); }), Value(1.0), Value(0.0)}));
(void)({ const Value t114420[] = {P15_56824, Value(58.0), TX(126), Value(0.0), listed({Value(54.0), Value(96.0), Value(74.0)})}; call(G.plate_7267, undefined, t114420, uint32_t(5)); });
(void)({ const Value t114421[] = {P15_56824, Value(92.0), Value(274.0), TX(149)}; call(G.tops_524, undefined, t114421, uint32_t(4)); });
return undefined;
}
// dash 16936
Value w8490(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57401 = c[0]; 
(void)({ const Value t118192 = P15_57401; ({ const Value t118193[] = {({ const Value t118194[] = {TX(7591)}; call(G.s_576, undefined, t118194, uint32_t(1)); }), listed({Value(28.0), Value(30.0), Value(33.0)})}; invoke(t118192, NM(116), SITE(76312), t118193, uint32_t(2)); }); });
(void)({ const Value t118195 = P15_57401; ({ const Value t118196[] = {({ const Value t118197[] = {TX(7592)}; call(G.s_576, undefined, t118197, uint32_t(1)); }), Value((-34.0)), Value((-19.0)), listed({listed({Value(0.0), listed({Value(64.0), Value(68.0), Value(72.0)}), Value(0.0)}), listed({Value(1.0), listed({Value(78.0), Value(83.0), Value(88.0)}), Value(0.9)})})}; invoke(t118195, NM(127), SITE(76313), t118196, uint32_t(4)); }); });
(void)({ const Value t118198 = P15_57401; ({ const Value t118199[] = {({ const Value t118200[] = {TX(7593)}; call(G.s_576, undefined, t118200, uint32_t(1)); }), Value(0.3), listed({Value(150.0), Value(156.0), Value(160.0)}), Value(0.55)}; invoke(t118198, NM(117), SITE(76314), t118199, uint32_t(4)); }); });
(void)({ const Value t118201 = P15_57401; ({ const Value t118202[] = {({ const Value t118203[] = {TX(7594)}; call(G.s_576, undefined, t118203, uint32_t(1)); }), Value(0.3), listed({Value(150.0), Value(156.0), Value(160.0)}), Value(0.55)}; invoke(t118201, NM(117), SITE(76315), t118202, uint32_t(4)); }); });
(void)({ const Value t118204 = P15_57401; ({ const Value t118205[] = {({ const Value t118206[] = {TX(7595)}; call(G.s_576, undefined, t118206, uint32_t(1)); }), Value(0.3), TX(70), Value(0.7)}; invoke(t118204, NM(117), SITE(76316), t118205, uint32_t(4)); }); });
(void)({ const Value t118207 = P15_57401; ({ const Value t118208[] = {({ const Value t118209[] = {TX(7596)}; call(G.s_576, undefined, t118209, uint32_t(1)); }), Value(0.3), TX(70), Value(0.7)}; invoke(t118207, NM(117), SITE(76317), t118208, uint32_t(4)); }); });
(void)({ const Value t118210 = P15_57401; ({ const Value t118211[] = {({ const Value t118212[] = {TX(7597)}; call(G.s_576, undefined, t118212, uint32_t(1)); }), listed({Value(16.0), Value(18.0), Value(20.0)})}; invoke(t118210, NM(116), SITE(76318), t118211, uint32_t(2)); }); });
for (Walk t118213(listed({listed({Value((-55.0)), Value(0.0)}), listed({Value(54.0), Value(0.0)}), listed({Value(73.6), Value((-8.6)), Value(0.62)})})); t118213.next();) { const Value t118214 = listOf(t118213.now()); Value x_57403 = element(t118214, 0.0); Value y_57404 = element(t118214, 1.0); Value t118215 = element(t118214, 2.0); if (t118215.undef()) t118215 = Value(1.0); Value z_57405 = t118215;
{

Value A3_57407 = f8491(TX(7598), x_57403, z_57405, y_57404);
(void)({ const Value t118216 = P15_57401; ({ const Value t118217[] = {A3_57407, listed({Value(38.0), Value(41.0), Value(44.0)})}; invoke(t118216, NM(116), SITE(76319), t118217, uint32_t(2)); }); });
(void)({ const Value t118218 = P15_57401; ({ const Value t118219[] = {A3_57407, Value((-36.4)), Value((-15.2)), listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(0.6), TX(70), Value(0.05)}), listed({Value(1.0), listed({Value(96.0), Value(101.0), Value(106.0)}), Value(0.75)})})}; invoke(t118218, NM(127), SITE(76320), t118219, uint32_t(4)); }); });
Value C7_57408 = f8491(TX(7599), x_57403, z_57405, y_57404);
(void)({ const Value t118220 = P15_57401; ({ const Value t118221[] = {C7_57408, TX(70)}; invoke(t118220, NM(116), SITE(76321), t118221, uint32_t(2)); }); });
(void)({ const Value t118222 = P15_57401; ({ const Value t118223[] = {C7_57408, Value(0.4), listed({Value(140.0), Value(146.0), Value(150.0)}), Value(0.75)}; invoke(t118222, NM(117), SITE(76322), t118223, uint32_t(4)); }); });
{ double i_57414 = 0.0;
for (; (i_57414 < 4.0); (i_57414 = (i_57414 + 1.0))) {
(void)({ const Value t118225 = P15_57401; ({ const Value t118226[] = {glue({TX(89), Value((num(x_57403) - (((i_57414 > 2.0) ? 8.2 : 9.0) * num(z_57405)))), TX(1), Value((num(y_57404) - ((28.0 + (i_57414 * 1.9)) * num(z_57405)))), TX(7341), add(x_57403, Value((((i_57414 > 2.0) ? 8.2 : 9.0) * num(z_57405))))}), Value((0.5 * num(z_57405))), listed({Value(56.0), Value(61.0), Value(65.0)}), Value(0.9)}; invoke(t118225, NM(117), SITE(76323), t118226, uint32_t(4)); }); });
} }
}
}
(void)({ const Value t118227 = P15_57401; ({ const Value t118228[] = {({ const Value t118229[] = {TX(7600)}; call(G.s_576, undefined, t118229, uint32_t(1)); }), listed({Value(58.0), Value(62.0), Value(66.0)})}; invoke(t118227, NM(116), SITE(76324), t118228, uint32_t(2)); }); });
(void)({ const Value t118230 = P15_57401; ({ const Value t118231[] = {({ const Value t118232[] = {TX(7601)}; call(G.s_576, undefined, t118232, uint32_t(1)); }), TX(70)}; invoke(t118230, NM(116), SITE(76325), t118231, uint32_t(2)); }); });
for (Walk t118233(listed({Value(60.4), Value(68.0), Value(75.6)})); t118233.next();) { Value x_57415 = t118233.now();
(void)({ const Value t118234 = P15_57401; ({ const Value t118235[] = {glue({TX(89), Value((num(x_57415) - 2.4)), TX(7602), add(x_57415, Value(2.4)), TX(7603)}), Value(0.5), listed({Value(206.0), Value(170.0), Value(96.0)}), Value(0.8)}; invoke(t118234, NM(117), SITE(76326), t118235, uint32_t(4)); }); });
}
(void)({ const Value t118236 = P15_57401; ({ const Value t118237[] = {({ const Value t118238[] = {TX(7604)}; call(G.s_576, undefined, t118238, uint32_t(1)); }), TX(70)}; invoke(t118236, NM(116), SITE(76327), t118237, uint32_t(2)); }); });
{ double i_57416 = 0.0;
for (; (i_57416 < 7.0); (i_57416 = (i_57416 + 1.0))) {
{
(void)({ const Value t118240 = P15_57401; ({ const Value t118241[] = {({ const Value t118242[] = {Value((53.4 + (i_57416 * 4.95))), Value((-51.7)), Value(3.4), Value(5.0), Value(0.5)}; call(G.box3_580, undefined, t118242, uint32_t(5)); }), ((i_57416 == 3.0) ? listed({Value(150.0), Value(34.0), Value(30.0)}) : TX(128))}; invoke(t118240, NM(116), SITE(76328), t118241, uint32_t(2)); }); });
(void)({ const Value t118243 = P15_57401; ({ const Value t118244[] = {({ const Value t118245[] = {Value((53.4 + (i_57416 * 4.95))), Value((-53.0)), Value(3.4), Value(2.2), Value(0.4)}; call(G.box3_580, undefined, t118245, uint32_t(5)); }), TX(70), Value(0.35)}; invoke(t118243, NM(116), SITE(76329), t118244, uint32_t(3)); }); });
}
} }
{ double i_57417 = 0.0;
for (; (i_57417 < 5.0); (i_57417 = (i_57417 + 1.0))) {
{
(void)({ const Value t118247 = P15_57401; ({ const Value t118248[] = {({ const Value t118249[] = {Value(((-62.0) + (i_57417 * 4.6))), Value((-46.0)), Value(3.6), Value(4.6), Value(0.4)}; call(G.box3_580, undefined, t118249, uint32_t(5)); }), TX(70)}; invoke(t118247, NM(116), SITE(76330), t118248, uint32_t(2)); }); });
(void)({ const Value t118250 = P15_57401; ({ const Value t118251[] = {({ const Value t118252[] = {Value(((-62.0) + (i_57417 * 4.6))), Value((-46.0)), Value(3.6), Value(4.6), Value(0.4)}; call(G.box3_580, undefined, t118252, uint32_t(5)); }), Value(0.3), listed({Value(84.0), Value(89.0), Value(93.0)}), Value(0.8)}; invoke(t118250, NM(117), SITE(76331), t118251, uint32_t(4)); }); });
}
} }
Value H7_57402 = ({ const Value t118253[] = {TX(7605)}; call(G.m_577, undefined, t118253, uint32_t(1)); });
(void)({ const Value t118254 = P15_57401; ({ const Value t118255[] = {H7_57402, listed({Value(34.0), Value(37.0), Value(40.0)})}; invoke(t118254, NM(116), SITE(76332), t118255, uint32_t(2)); }); });
(void)({ const Value t118256 = P15_57401; ({ const Value t118257[] = {H7_57402, Value((-30.0)), Value((-11.8)), listed({listed({Value(0.0), listed({Value(80.0), Value(85.0), Value(90.0)}), Value(0.0)}), listed({Value(1.0), listed({Value(92.0), Value(97.0), Value(102.0)}), Value(0.85)})})}; invoke(t118256, NM(127), SITE(76333), t118257, uint32_t(4)); }); });
(void)({ const Value t118258 = P15_57401; ({ const Value t118259[] = {H7_57402, Value(0.35), TX(70), Value(0.7)}; invoke(t118258, NM(117), SITE(76334), t118259, uint32_t(4)); }); });
(void)({ const Value t118260 = P15_57401; ({ const Value t118261[] = {({ const Value t118262[] = {TX(7606)}; call(G.m_577, undefined, t118262, uint32_t(1)); }), TX(70)}; invoke(t118260, NM(116), SITE(76335), t118261, uint32_t(2)); }); });
(void)({ const Value t118263 = P15_57401; ({ const Value t118264[] = {({ const Value t118265[] = {TX(7607)}; call(G.s_576, undefined, t118265, uint32_t(1)); }), Value(0.4), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.8)}; invoke(t118263, NM(128), SITE(76336), t118264, uint32_t(4)); }); });
(void)({ const Value t118266 = P15_57401; ({ const Value t118267[] = {({ const Value t118268[] = {TX(7608)}; call(G.m_577, undefined, t118268, uint32_t(1)); }), listed({Value(14.0), Value(22.0), Value(32.0)})}; invoke(t118266, NM(116), SITE(76337), t118267, uint32_t(2)); }); });
(void)({ const Value t118269 = P15_57401; ({ const Value t118270[] = {({ const Value t118271[] = {TX(7515)}; call(G.s_576, undefined, t118271, uint32_t(1)); }), TX(70)}; invoke(t118269, NM(116), SITE(76338), t118270, uint32_t(2)); }); });
(void)({ const Value t118272 = P15_57401; ({ const Value t118273[] = {({ const Value t118274[] = {TX(7609)}; call(G.s_576, undefined, t118274, uint32_t(1)); }), TX(70)}; invoke(t118272, NM(116), SITE(76339), t118273, uint32_t(2)); }); });
(void)({ const Value t118275 = P15_57401; ({ const Value t118276[] = {({ const Value t118277[] = {TX(7610)}; call(G.s_576, undefined, t118277, uint32_t(1)); }), listed({Value(52.0), Value(64.0), Value(72.0)})}; invoke(t118275, NM(116), SITE(76340), t118276, uint32_t(2)); }); });
return undefined;
}
// greets 19707
Value w8564(const Call& c) { Globals& G = *now_; (void)c;     Value J4_57905 = c[0]; Value q2_57906 = c[1]; 
Value a2_57907 = element(get(J4_57905, NM(257), SITE(77442)), 0.0); Value S44_57908 = get(a2_57907, NM(259), SITE(77443)); double on14_57909 = ({ double t121383 = ({ Value t121382 = get(q2_57906, NM(145), SITE(77444)); (num(t121382) * num(get(q2_57906, NM(145), SITE(77445)))); }); (t121383 * (3.0 - (2.0 * num(get(q2_57906, NM(145), SITE(77446)))))); }); Value g_57910 = listed({({ Value t121384 = add(element(S44_57908, 0.0), Value(30.0)); add(t121384, Value((num(get(q2_57906, NM(762), SITE(77447))) * 9.0))); }), ({ Value t121385 = add(element(S44_57908, 1.0), Value(40.0)); add(t121385, Value((num(get(q2_57906, NM(821), SITE(77448))) * 60.0))); }), add(element(S44_57908, 2.0), Value(6.0))}); Value side8_57911 = listed({add(element(S44_57908, 0.0), Value(34.0)), Value((num(element(S44_57908, 1.0)) - 4.0)), add(element(S44_57908, 2.0), Value(10.0))}); Value b_57912 = ((on14_57909 < 0.5) ? listed({get(a2_57907, NM(183), SITE(77449)), side8_57911, Value((on14_57909 * 2.0))}) : listed({side8_57911, g_57910, Value(((on14_57909 * 2.0) - 1.0))}));
return ({ const Value t121386[] = {S44_57908, ({ const Value t121387[] = {element(b_57912, 0.0), ({ const Value t121388[] = {element(b_57912, 1.0), element(b_57912, 0.0)}; call(G.sub_627, undefined, t121388, uint32_t(2)); }), element(b_57912, 2.0)}; call(G.add_626, undefined, t121387, uint32_t(3)); }), listed({Value(0.2), Value((-1.0)), Value(0.3)})}; call(G.armTo_633, undefined, t121386, uint32_t(3)); });
}
// function 19777
Value w8584(const Call& c) { (void)c;     Value q2_57970 = c[0]; 
return get(q2_57970, NM(66), SITE(77565));
}
// edge2 19834
Value w8589(const Call& c) { Globals& G = *now_; (void)c;     Value r4_57976 = c[0]; Value w_57977 = c[1]; 
double n3_57978 = Jmax(1.0, Jround((num(w_57977) / 0.15)));
Value p_57979 = ({ const Value t121532 = get(r4_57976, NM(879), SITE(77580)); ({ const Value t121533[] = {Value(n3_57978)}; invoke(t121532, NM(75), SITE(77581), t121533, uint32_t(1)); }); });
if (!truthy(p_57979)) {
{
if (less(get(get(r4_57976, NM(879), SITE(77582)), NM(111), SITE(77583)), Value(11.0), 1)) {
(void)({ const Value t121534 = get(r4_57976, NM(879), SITE(77584)); invoke(t121534, NM(478), SITE(77585), nullptr, uint32_t(0)); });
}
(void)({ const Value t121535 = get(r4_57976, NM(879), SITE(77586)); ({ const Value t121536[] = {Value(n3_57978), (p_57979 = ({ const Value t121537[] = {({ const Value t121538 = get(r4_57976, NM(268), SITE(77587)); ({ const Value t121539[] = {Value(function(w8590, "", 1, {Value(n3_57978)}, 2))}; invoke(t121538, NM(16), SITE(77588), t121539, uint32_t(1)); }); })}; call(G.over_645, undefined, t121537, uint32_t(1)); }))}; invoke(t121535, NM(76), SITE(77589), t121536, uint32_t(2)); }); });
}
}
return p_57979;
}
// function 20021
Value w8615(const Call& c) { Globals& G = *now_; (void)c;   const Value at19_58026 = c.fn->held_()[0]; const Value S44_58024 = c.fn->held_()[1];  Value i_58038 = c[0]; 
double t_58039 = (M_PI * (1.0 - (num(i_58038) / 8.0)));
return ({ const Value t121648[] = {add(at19_58026, Value((18.0 * std::cos(t_58039)))), add(element(S44_58024, 4.0), Value((16.5 * std::sin(t_58039)))), Value(1.5)}; call(G.st2_657, undefined, t121648, uint32_t(3)); });
}
// tinted 23830
Value w8649(const Call& c) { Globals& G = *now_; (void)c;     Value pic4_58171 = c[0]; Value c2_58172 = c[1]; 
(void)({ Value t121908 = G.dye_694; if (t121908.none()) { t121908 = ({ const Value t121909 = global(NM(5), SITE(77746)); ({ const Value t121910[] = {TX(19)}; invoke(t121909, NM(41), SITE(77747), t121910, uint32_t(1)); }); }); G.dye_694 = t121908; } t121908; });
(void)({ Value t121912 = G.dye_694; ({ const Value t121911 = get(pic4_58171, NM(29), SITE(77748)); set(t121912, NM(29), t121911, SITE(77749)); t121911; }); });
(void)({ Value t121914 = G.dye_694; ({ const Value t121913 = get(pic4_58171, NM(42), SITE(77750)); set(t121914, NM(42), t121913, SITE(77751)); t121913; }); });
Value x_58173 = ({ const Value t121915 = G.dye_694; ({ const Value t121916[] = {TX(20)}; invoke(t121915, NM(43), SITE(77752), t121916, uint32_t(1)); }); });
(void)({ const Value t121917 = x_58173; ({ const Value t121918[] = {pic4_58171, Value(0.0), Value(0.0)}; invoke(t121917, NM(47), SITE(77753), t121918, uint32_t(3)); }); });
(void)({ const Value t121919 = TX(8167); set(x_58173, NM(468), t121919, SITE(77754)); t121919; });
(void)({ const Value t121920 = c2_58172; set(x_58173, NM(27), t121920, SITE(77755)); t121920; });
(void)({ const Value t121921 = x_58173; ({ const Value t121922[] = {Value(0.0), Value(0.0), get(G.dye_694, NM(29), SITE(77756)), get(G.dye_694, NM(42), SITE(77757))}; invoke(t121921, NM(46), SITE(77758), t121922, uint32_t(4)); }); });
return G.dye_694;
}
// f3 24000
Value f8671(Value c2_58217) { 
return (equal(element(c2_58217, 0.0), TX(1790)) ? ({ const Value t122026 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t122027[] = {Value(function(w8672, "", 1, {c2_58217}, 2))}; invoke(t122026, NM(16), SITE(77855), t122027, uint32_t(1)); }); }) : ({ const Value t122032 = ({ const Value t122030 = ({ const Value t122028 = c2_58217; ({ const Value t122029[] = {regex(TX(8173), "g")}; invoke(t122028, NM(309), SITE(77856), t122029, uint32_t(1)); }); }); ({ const Value t122031[] = {Value(0.0), Value(3.0)}; invoke(t122030, NM(74), SITE(77857), t122031, uint32_t(2)); }); }); ({ const Value t122033[] = {global(NM(305), SITE(77858))}; invoke(t122032, NM(16), SITE(77859), t122033, uint32_t(1)); }); }));
}
// function 25419
Value w8712(const Call& c) { Globals& G = *now_; (void)c;     Value s2_58317 = c[0]; 
Value a2_58318 = ({ const Value t122250[] = {s2_58317}; call(G.list_734, undefined, t122250, uint32_t(1)); }); Value m3_58319 = ({ const Value t122251[] = {a2_58318}; call(G.flip_736, undefined, t122251, uint32_t(1)); });
if (equal(element(element(m3_58319, 0.0), 0.0), Value(0.0))) {
(void)({ const Value t122252 = m3_58319; invoke(t122252, NM(224), SITE(77949), nullptr, uint32_t(0)); });
}
if (equal(element(element(m3_58319, (num(lengthOf(m3_58319, SITE(77950))) - 1.0)), 0.0), Value(0.0))) {
(void)({ const Value t122253 = m3_58319; invoke(t122253, NM(79), SITE(77951), nullptr, uint32_t(0)); });
}
return ({ const Value t122254[] = {({ Arr* t122255 = array(2); spread(t122255, a2_58318); spread(t122255, m3_58319); Value{t122255}; }), Value(true)}; call(G.curve_735, undefined, t122254, uint32_t(2)); });
}
// draw 26315
Value w8757(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58564 = c[0]; 
Value c2_58565 = listed({Value(44.0), Value(48.0), Value(51.0)});
(void)({ const Value t124126[] = {P15_58564, Value(5.0)}; call(G.stalks_751, undefined, t124126, uint32_t(2)); });
for (Walk t124127(listed({Value((-1.0)), Value(1.0)})); t124127.next();) { Value k_58567 = t124127.now();
{
(void)({ const Value t124128[] = {P15_58564, listed({listed({Value((num(k_58567) * 6.0)), Value(1.0)}), listed({Value((num(k_58567) * 17.0)), Value(1.0)})}), Value(7.0), Value(5.4), c2_58565}; call(G.spoke2_749, undefined, t124128, uint32_t(5)); });
(void)({ const Value t124129[] = {P15_58564, listed({listed({Value((num(k_58567) * 3.4)), Value((-4.0))}), listed({Value((num(k_58567) * 8.2)), Value((-16.2))})}), Value(6.4), Value(5.4), c2_58565}; call(G.spoke2_749, undefined, t124129, uint32_t(5)); });
}
}
(void)({ const Value t124130[] = {P15_58564, Value(18.6), Value(3.2), c2_58565}; call(G.rim_748, undefined, t124130, uint32_t(4)); });
Value h4_58566 = ({ const Value t124131[] = {TX(8518)}; call(G.half_737, undefined, t124131, uint32_t(1)); });
(void)({ const Value t124132 = P15_58564; ({ const Value t124133[] = {h4_58566, Value((-8.0)), Value(6.4), listed({listed({Value(0.0), listed({Value(34.0), Value(37.0), Value(39.0)})}), listed({Value(1.0), listed({Value(66.0), Value(71.0), Value(75.0)})})})}; invoke(t124132, NM(127), SITE(78566), t124133, uint32_t(4)); }); });
(void)({ const Value t124134 = P15_58564; ({ const Value t124135[] = {h4_58566, Value(0.4), TX(70), Value(0.8)}; invoke(t124134, NM(117), SITE(78567), t124135, uint32_t(4)); }); });
(void)({ const Value t124136 = P15_58564; ({ const Value t124137[] = {({ const Value t124138[] = {TX(8519)}; call(G.run2_740, undefined, t124138, uint32_t(1)); }), Value(0.4), TX(70), Value(0.6)}; invoke(t124136, NM(128), SITE(78568), t124137, uint32_t(4)); }); });
(void)({ const Value t124139 = P15_58564; ({ const Value t124140[] = {({ const Value t124141[] = {Value(0.0), Value(0.4), Value(2.6)}; call(G.ov4_741, undefined, t124141, uint32_t(3)); }), Value(0.35), TX(70), Value(0.6)}; invoke(t124139, NM(117), SITE(78569), t124140, uint32_t(4)); }); });
return undefined;
}
// front 27959
Value w8839(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58894 = c[0]; 
(void)({ const Value t126568[] = {P15_58894, glue({TX(8943)})}; call(G.draw_786, undefined, t126568, uint32_t(2)); });
{ double y_58896 = 57.0;
for (; (y_58896 < 65.0); (void)(y_58896 = (y_58896 + 1.3))) {
(void)({ const Value t126570 = P15_58894; ({ const Value t126571[] = {glue({TX(8944), ({ const Value t126572[] = {Value(y_58896)}; call(G.R2_778, undefined, t126572, uint32_t(1)); }), TX(8945)}), Value(0.4), listed({Value(110.0), Value(118.0), Value(123.0)}), Value(0.8)}; invoke(t126570, NM(117), SITE(79422), t126571, uint32_t(4)); }); });
} }
(void)({ const Value t126573[] = {P15_58894, Value(30.0), Value(12.0)}; call(G.tyre2_788, undefined, t126573, uint32_t(3)); });
(void)({ const Value t126574[] = {P15_58894, Value(7.2), Value(30.0), Value(15.8), listed({Value(178.0), Value(138.0), Value(58.0)})}; call(G.disc_791, undefined, t126574, uint32_t(5)); });
(void)({ const Value t126575[] = {P15_58894, glue({TX(8946)})}; call(G.draw_786, undefined, t126575, uint32_t(2)); });
Value L5_58895 = ({ const Value t126576[] = {Value(0.0), Value(85.5), Value(10.4)}; call(G.ov4_741, undefined, t126576, uint32_t(3)); });
(void)({ const Value t126577 = P15_58894; ({ const Value t126578[] = {L5_58895, TX(116)}; invoke(t126577, NM(116), SITE(79423), t126578, uint32_t(2)); }); });
(void)({ const Value t126579 = P15_58894; ({ const Value t126580[] = {L5_58895, Value(75.0), Value(96.0), listed({listed({Value(0.0), listed({Value(44.0), Value(50.0), Value(54.0)}), Value(0.9)}), listed({Value(0.5), TX(116), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.6)})})}; invoke(t126579, NM(127), SITE(79424), t126580, uint32_t(4)); }); });
(void)({ const Value t126581 = P15_58894; ({ const Value t126582[] = {L5_58895, Value(0.4), TX(70), Value(0.65)}; invoke(t126581, NM(117), SITE(79425), t126582, uint32_t(4)); }); });
(void)({ const Value t126583 = P15_58894; ({ const Value t126584[] = {TX(117), TX(8947), listed({Value(150.0), Value(160.0), Value(166.0)})}; invoke(t126583, NM(133), SITE(79426), t126584, uint32_t(3)); }); });
(void)({ const Value t126585 = P15_58894; ({ const Value t126586[] = {({ const Value t126587[] = {Value(0.0), Value(85.5), Value(9.5)}; call(G.ov4_741, undefined, t126587, uint32_t(3)); }), Value(76.0), Value(95.5), listed({listed({Value(0.0), TX(70), Value(0.28)}), listed({Value(0.6), TX(70), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.35)})})}; invoke(t126585, NM(127), SITE(79427), t126586, uint32_t(4)); }); });
for (Walk t126588(listed({Value((-7.5)), Value((-5.0)), Value((-2.5)), Value(0.0), Value(2.5), Value(5.0), Value(7.5)})); t126588.next();) { Value x_58897 = t126588.now();
(void)({ const Value t126589 = P15_58894; ({ const Value t126590[] = {glue({TX(89), x_58897, TX(1), ({ const Value t126591[] = {Value((85.5 - std::sqrt((87.0 - (num(x_58897) * num(x_58897))))))}; call(G.R2_778, undefined, t126591, uint32_t(1)); }), TX(7684), ({ const Value t126592[] = {Value((85.5 + std::sqrt((87.0 - (num(x_58897) * num(x_58897))))))}; call(G.R2_778, undefined, t126592, uint32_t(1)); })}), Value(0.25), TX(119), Value(0.35)}; invoke(t126589, NM(117), SITE(79428), t126590, uint32_t(4)); }); });
}
return undefined;
}
// function 35080
Value w9143(const Call& c) { (void)c;     Value q2_60771 = c[0]; 
return element(q2_60771, 1.0);
}
// function 35668
Value w9233(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value o_61226 = c.fn->held_()[0];  const Value t139958 = listOf(c[0]); Value b_61228 = element(t139958, 0.0); Value h4_61229 = element(t139958, 1.0); 
return element(({ const Value t139959 = self; ({ const Value t139960[] = {b_61228, h4_61229, o_61226}; invoke(t139959, NM(81), SITE(84303), t139960, uint32_t(3)); }); }), 1.0);
}
// door 36415
Value w9302(const Call& c) { (void)c;     Value D11_61531 = c[0]; 
(void)({ const Value t141009 = D11_61531; ({ const Value t141010[] = {TX(11438), Value(0.4), TX(70), Value(0.7)}; invoke(t141009, NM(117), SITE(84839), t141010, uint32_t(4)); }); });
(void)({ const Value t141011 = D11_61531; ({ const Value t141012[] = {TX(11439), listed({Value(44.0), Value(47.0), Value(50.0)})}; invoke(t141011, NM(116), SITE(84840), t141012, uint32_t(2)); }); });
(void)({ const Value t141013 = D11_61531; ({ const Value t141014[] = {TX(11439), listed({listed({Value(0.0), TX(92), Value(0.08)}), listed({Value(0.5), TX(92), Value(0.0)}), listed({Value(1.0), TX(70), Value(0.3)})})}; invoke(t141013, NM(127), SITE(84841), t141014, uint32_t(2)); }); });
(void)({ const Value t141015 = D11_61531; ({ const Value t141016[] = {TX(11439), Value(0.4), TX(70), Value(0.75)}; invoke(t141015, NM(48), SITE(84842), t141016, uint32_t(4)); }); });
(void)({ const Value t141017 = D11_61531; ({ const Value t141018[] = {TX(11440), listed({Value(30.0), Value(32.0), Value(34.0)}), Value(1.0), Value(1.5)}; invoke(t141017, NM(116), SITE(84843), t141018, uint32_t(4)); }); });
(void)({ const Value t141019 = D11_61531; ({ const Value t141020[] = {TX(11441), listed({Value(184.0), Value(191.0), Value(195.0)}), Value(1.0), Value(1.5)}; invoke(t141019, NM(116), SITE(84844), t141020, uint32_t(4)); }); });
(void)({ const Value t141021 = D11_61531; ({ const Value t141022[] = {TX(11442), Value(3.0), listed({Value(17.0), Value(19.0), Value(20.0)}), Value(1.0), Value(4.0)}; invoke(t141021, NM(117), SITE(84845), t141022, uint32_t(5)); }); });
(void)({ const Value t141023 = D11_61531; ({ const Value t141024[] = {TX(11443), Value(0.5), listed({Value(140.0), Value(147.0), Value(152.0)}), Value(0.7), Value(4.0)}; invoke(t141023, NM(117), SITE(84846), t141024, uint32_t(5)); }); });
(void)({ const Value t141025 = D11_61531; ({ const Value t141026[] = {({ const Value t141027 = D11_61531; ({ const Value t141028[] = {Value(15.0), Value(24.6), Value(5.4)}; invoke(t141027, NM(15), SITE(84847), t141028, uint32_t(3)); }); }), listed({Value(28.0), Value(30.0), Value(32.0)})}; invoke(t141025, NM(116), SITE(84848), t141026, uint32_t(2)); }); });
for (Walk t141029(listed({Value(2.0), Value(3.6)})); t141029.next();) { Value r4_61532 = t141029.now();
(void)({ const Value t141030 = D11_61531; ({ const Value t141031[] = {({ const Value t141032 = D11_61531; ({ const Value t141033[] = {Value(15.0), Value(24.6), r4_61532}; invoke(t141032, NM(15), SITE(84849), t141033, uint32_t(3)); }); }), Value(0.3), listed({Value(84.0), Value(90.0), Value(94.0)}), Value(0.6)}; invoke(t141030, NM(48), SITE(84850), t141031, uint32_t(4)); }); });
}
(void)({ const Value t141034 = D11_61531; ({ const Value t141035[] = {TX(11444), listed({Value(26.0), Value(28.0), Value(30.0)})}; invoke(t141034, NM(116), SITE(84851), t141035, uint32_t(2)); }); });
(void)({ const Value t141036 = D11_61531; ({ const Value t141037[] = {TX(11444), Value(0.35), TX(70), Value(0.8)}; invoke(t141036, NM(48), SITE(84852), t141037, uint32_t(4)); }); });
return undefined;
}
// door 36560
Value w9313(const Call& c) { (void)c;     Value D11_61560 = c[0]; Value P15_61561 = c[1]; 
const Value t141205 = D11_61560; needObject(t141205); Value O2_61562 = get(t141205, NM(2900), SITE(84936));
Value B14_61563 = ({ const Value t141206 = D11_61560; ({ const Value t141207[] = {TX(11467)}; invoke(t141206, NM(124), SITE(84937), t141207, uint32_t(1)); }); });
(void)({ const Value t141208 = O2_61562; ({ const Value t141209[] = {B14_61563, TX(120)}; invoke(t141208, NM(116), SITE(84938), t141209, uint32_t(2)); }); });
(void)({ const Value t141210 = O2_61562; ({ const Value t141211[] = {B14_61563, Value((-26.0)), Value((-14.0)), listed({listed({Value(0.0), TX(70), Value(0.2)}), listed({Value(1.0), TX(70), Value(0.55)})})}; invoke(t141210, NM(127), SITE(84939), t141211, uint32_t(4)); }); });
(void)({ const Value t141212 = O2_61562; ({ const Value t141213[] = {B14_61563, Value(0.3), TX(70), Value(0.7)}; invoke(t141212, NM(117), SITE(84940), t141213, uint32_t(4)); }); });
(void)({ const Value t141214 = D11_61560; ({ const Value t141215[] = {made(SHAPE(1504), {listed({Value(64.6), Value((-11.8))}), listed({Value(16.0), Value(8.0)}), TX(1516), TX(120), Value(0.84), TX(120)})}; invoke(t141214, NM(397), SITE(84941), t141215, uint32_t(1)); }); });
(void)({ const Value t141216 = P15_61561; ({ const Value t141217[] = {({ const Value t141218 = D11_61560; ({ const Value t141219[] = {TX(11468), Value(false)}; invoke(t141218, NM(124), SITE(84942), t141219, uint32_t(2)); }); }), Value(0.4), TX(70), Value(0.5)}; invoke(t141216, NM(117), SITE(84943), t141217, uint32_t(4)); }); });
(void)({ const Value t141220 = P15_61561; ({ const Value t141221[] = {({ const Value t141222 = D11_61560; ({ const Value t141223[] = {TX(11469), Value(false)}; invoke(t141222, NM(124), SITE(84944), t141223, uint32_t(2)); }); }), Value(0.35), TX(70), Value(0.45)}; invoke(t141220, NM(117), SITE(84945), t141221, uint32_t(4)); }); });
for (Walk t141224(listed({listed({Value(72.4), Value((-30.0))}), listed({Value(75.0), Value((-35.4))}), listed({Value(84.0), Value((-37.6))})})); t141224.next();) { const Value t141225 = listOf(t141224.now()); Value u_61565 = element(t141225, 0.0); Value v_61566 = element(t141225, 1.0);
(void)({ const Value t141226 = P15_61561; ({ const Value t141227[] = {({ const Value t141228 = D11_61560; ({ const Value t141229[] = {({ const Value t141232 = ({ const Value t141230 = D11_61560; ({ const Value t141231[] = {Value(0.0), Value(0.0), Value(0.55)}; invoke(t141230, NM(15), SITE(84946), t141231, uint32_t(3)); }); }); ({ const Value t141233[] = {Value(function(w9314, "", 1, {u_61565, v_61566}, 2))}; invoke(t141232, NM(16), SITE(84947), t141233, uint32_t(1)); }); })}; invoke(t141228, NM(124), SITE(84948), t141229, uint32_t(1)); }); }), TX(152), Value(0.8)}; invoke(t141226, NM(116), SITE(84949), t141227, uint32_t(3)); }); });
}
Value C7_61564 = ({ const Value t141234 = D11_61560; ({ const Value t141235[] = {TX(11470)}; invoke(t141234, NM(124), SITE(84950), t141235, uint32_t(1)); }); });
(void)({ const Value t141236 = P15_61561; ({ const Value t141237[] = {C7_61564, listed({Value(46.0), Value(50.0), Value(54.0)})}; invoke(t141236, NM(116), SITE(84951), t141237, uint32_t(2)); }); });
(void)({ const Value t141238 = P15_61561; ({ const Value t141239[] = {C7_61564, Value((-64.0)), Value((-29.0)), listed({listed({Value(0.0), TX(70), Value(0.8)}), listed({Value(0.5), TX(70), Value(0.3)}), listed({Value(1.0), listed({Value(132.0), Value(138.0), Value(143.0)}), Value(0.45)})})}; invoke(t141238, NM(127), SITE(84952), t141239, uint32_t(4)); }); });
(void)({ const Value t141240 = P15_61561; ({ const Value t141241[] = {C7_61564, Value(0.4), TX(70), Value(0.8)}; invoke(t141240, NM(117), SITE(84953), t141241, uint32_t(4)); }); });
(void)({ const Value t141242 = P15_61561; ({ const Value t141243[] = {({ const Value t141244 = D11_61560; ({ const Value t141245[] = {TX(11471), Value(false)}; invoke(t141244, NM(124), SITE(84954), t141245, uint32_t(2)); }); }), Value(0.3), TX(70), Value(0.7)}; invoke(t141242, NM(117), SITE(84955), t141243, uint32_t(4)); }); });
(void)({ const Value t141246 = P15_61561; ({ const Value t141247[] = {({ const Value t141248 = D11_61560; ({ const Value t141249[] = {TX(11472), Value(false)}; invoke(t141248, NM(124), SITE(84956), t141249, uint32_t(2)); }); }), Value(0.4), TX(70), Value(0.7)}; invoke(t141246, NM(117), SITE(84957), t141247, uint32_t(4)); }); });
return undefined;
}
// door 36754
Value w9328(const Call& c) { (void)c;     Value D11_61613 = c[0]; 
(void)({ const Value t141471 = D11_61613; ({ const Value t141472[] = {({ const Value t141473 = D11_61613; ({ const Value t141474[] = {Value(0.0), Value(60.0)}; invoke(t141473, NM(1274), SITE(85061), t141474, uint32_t(2)); }); }), listed({listed({Value(0.0), TX(70), Value(0.7)}), listed({Value(0.7), TX(70), Value(0.42)}), listed({Value(1.0), TX(70), Value(0.1)})})}; invoke(t141471, NM(127), SITE(85062), t141472, uint32_t(2)); }); });
Value I2_61614 = TX(11425);
(void)({ const Value t141475 = D11_61613; ({ const Value t141476[] = {I2_61614, listed({Value(72.0), Value(75.0), Value(78.0)})}; invoke(t141475, NM(116), SITE(85063), t141476, uint32_t(2)); }); });
(void)({ const Value t141477 = D11_61613; ({ const Value t141478[] = {I2_61614, listed({listed({Value(0.0), TX(70), Value(0.75)}), listed({Value(0.7), TX(70), Value(0.4)}), listed({Value(1.0), TX(70), Value(0.1)})})}; invoke(t141477, NM(127), SITE(85064), t141478, uint32_t(2)); }); });
(void)({ const Value t141479 = D11_61613; ({ const Value t141480[] = {I2_61614, Value(0.5), TX(70), Value(0.8)}; invoke(t141479, NM(48), SITE(85065), t141480, uint32_t(4)); }); });
(void)({ const Value t141481 = D11_61613; ({ const Value t141482[] = {TX(11495), Value(0.5), TX(70), Value(0.7)}; invoke(t141481, NM(117), SITE(85066), t141482, uint32_t(4)); }); });
(void)({ const Value t141483 = D11_61613; ({ const Value t141484[] = {TX(11496), Value(0.3), listed({Value(120.0), Value(124.0), Value(128.0)}), Value(0.4)}; invoke(t141483, NM(117), SITE(85067), t141484, uint32_t(4)); }); });
(void)({ const Value t141485 = D11_61613; ({ const Value t141486[] = {({ const Value t141487 = D11_61613; ({ const Value t141488[] = {Value(8.0), Value(9.0), Value(14.0), Value(13.0), Value(1.4)}; invoke(t141487, NM(488), SITE(85068), t141488, uint32_t(5)); }); }), TX(70)}; invoke(t141485, NM(116), SITE(85069), t141486, uint32_t(2)); }); });
(void)({ const Value t141489 = D11_61613; ({ const Value t141490[] = {TX(11497), Value(1.4), TX(128), Value(1.0), Value(2.0)}; invoke(t141489, NM(117), SITE(85070), t141490, uint32_t(5)); }); });
(void)({ const Value t141491 = D11_61613; ({ const Value t141492[] = {TX(11498), Value(1.2), TX(70), Value(1.0), Value(3.0)}; invoke(t141491, NM(117), SITE(85071), t141492, uint32_t(5)); }); });
return undefined;
}
// rect 38663
Value w9424(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value x_62007 = c[0]; Value y_62008 = c[1]; Value w_62009 = c[2]; Value h4_62010 = c[3]; 
if (G.held_1059) {
(void)call(G.flush_1070, undefined, nullptr, uint32_t(0));
}
(void)(G.has2_1058 = false);
(void)({ const Value t142615[] = {x_62007, y_62008}; call(G.see_1056, undefined, t142615, uint32_t(2)); });
(void)({ const Value t142616[] = {add(x_62007, w_62009), add(y_62008, h4_62010)}; call(G.see_1056, undefined, t142616, uint32_t(2)); });
(void)({ const Value t142617 = get(G.P2_1043, NM(120), SITE(85733)); ({ const Value t142618[] = {self, x_62007, y_62008, w_62009, h4_62010}; invoke(t142617, NM(467), SITE(85734), t142618, uint32_t(5)); }); });
return undefined;
}
// save 38726
Value w9436(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;     
if (G.held_1059) {
(void)call(G.flush_1070, undefined, nullptr, uint32_t(0));
}
(void)({ const Value t142648 = G.stack2_1055; ({ const Value t142649[] = {G.kx_1053, G.ky_1054}; invoke(t142648, NM(2), SITE(85763), t142649, uint32_t(2)); }); });
(void)({ const Value t142650 = get(G.P2_1043, NM(35), SITE(85764)); ({ const Value t142651[] = {self}; invoke(t142650, NM(467), SITE(85765), t142651, uint32_t(1)); }); });
return undefined;
}
// tukAt 40948
Value w9620(const Call& c) { Globals& G = *now_; (void)c;     Value w_63087 = c[0]; Value X_63088 = c[1]; 
return ({ const Value t145261 = ({ Value t145260 = G.TUK_1190; element(t145260, ({ const Value t145259[] = {w_63087, X_63088}; call(G.peopleAt_1189, undefined, t145259, uint32_t(2)); })); }); !t145261.none() ? t145261 : TX(2194); });
}
// th 40953
Value w9623(const Call& c) { (void)c;     Value p_63093 = c[0]; 
return ({ const Value t145268 = Value((num(p_63093) * 20.9)); ({ const Value t145269[] = {Value(2.0)}; invoke(t145268, NM(437), SITE(87524), t145269, uint32_t(1)); }); });
}
// shop 41388
Value w9715(const Call& c) { Globals& G = *now_; (void)c;     Value K2_63360 = c[0]; Value i_63361 = c[1]; Value B14_63362 = c[2]; Value T6_63363 = c[3]; 
Value P15_63364 = get(T6_63363, NM(887), SITE(87898)); Value wall6_63365 = ({ const Value t145876[] = {i_63361}; call(G.brickOf_1224, undefined, t145876, uint32_t(1)); }); Value sheet10_63366 = ({ const Value t145877[] = {G.SHEET_1264}; call(P15_63364, undefined, t145877, uint32_t(1)); }); double plain12_63367 = Jmod(num(get(i_63361, NM(516), SITE(87899))), 3.0);
if (!truthy(get(T6_63363, NM(656), SITE(87900)))) {
{
(void)({ const Value t145878 = B14_63362; ({ const Value t145879[] = {Value(9.4), Value(0.0), Value(4.8), Value(16.4), ({ const Value t145880[] = {(truthy(plain12_63367) ? G.SHEET_1264 : wall6_63365)}; call(P15_63364, undefined, t145880, uint32_t(1)); })}; invoke(t145878, NM(120), SITE(87901), t145879, uint32_t(5)); }); });
(void)({ const Value t145881 = B14_63362; ({ const Value t145882[] = {listed({listed({Value(9.1), Value(16.3)}), listed({Value(11.8), Value(18.2)}), listed({Value(14.5), Value(16.3)})}), ({ const Value t145883[] = {listed({Value(112.0), Value(116.0), Value(116.0)})}; call(P15_63364, undefined, t145883, uint32_t(1)); })}; invoke(t145881, NM(509), SITE(87902), t145882, uint32_t(2)); }); });
(void)({ const Value t145884 = B14_63362; ({ const Value t145885[] = {Value(11.4), Value(14.2), Value(0.8), Value(0.7), ({ const Value t145886[] = {listed({Value(70.0), Value(80.0), Value(86.0)})}; call(P15_63364, undefined, t145886, uint32_t(1)); }), Value(false)}; invoke(t145884, NM(120), SITE(87903), t145885, uint32_t(6)); }); });
(void)({ const Value t145887 = B14_63362; ({ const Value t145888[] = {Value(13.2), Value(0.2), Value(0.2), Value(15.6), ({ const Value t145889[] = {listed({Value(120.0), Value(124.0), Value(122.0)})}; call(P15_63364, undefined, t145889, uint32_t(1)); }), Value(false)}; invoke(t145887, NM(120), SITE(87904), t145888, uint32_t(6)); }); });
if (truthy(plain12_63367)) {
(void)({ const Value t145890 = B14_63362; ({ const Value t145891[] = {({ const Value t145892 = listed({Value(10.2), Value(11.0), Value(11.8), Value(12.6), Value(13.4)}); ({ const Value t145893[] = {Value(function(w9716, "", 1, {}, 2))}; invoke(t145892, NM(16), SITE(87905), t145893, uint32_t(1)); }); }), Value(0.6), Value(0.25)}; invoke(t145890, NM(210), SITE(87906), t145891, uint32_t(3)); }); });
}
(void)({ const Value t145894 = B14_63362; ({ const Value t145895[] = {listed({listed({listed({Value(9.4), Value(9.2)}), listed({Value(7.9), Value(6.2)})})}), Value(2.4), Value(0.8)}; invoke(t145894, NM(210), SITE(87907), t145895, uint32_t(3)); }); });
}
}
(void)({ const Value t145896 = B14_63362; ({ const Value t145897[] = {Value((-9.0)), Value(0.0), Value(17.2), Value(4.5), ({ const Value t145898[] = {wall6_63365}; call(P15_63364, undefined, t145898, uint32_t(1)); })}; invoke(t145896, NM(120), SITE(87908), t145897, uint32_t(5)); }); });
(void)({ const Value t145899 = B14_63362; ({ const Value t145900[] = {listed({listed({Value((-9.4)), Value(4.4)}), listed({Value((-9.4)), Value(4.6)}), listed({Value((-9.0)), Value(7.0)}), listed({Value(8.2), Value(7.0)}), listed({Value(8.6), Value(4.6)}), listed({Value(8.6), Value(4.4)})}), ({ const Value t145901[] = {listed({Value(124.0), Value(126.0), Value(122.0)})}; call(P15_63364, undefined, t145901, uint32_t(1)); })}; invoke(t145899, NM(509), SITE(87909), t145900, uint32_t(2)); }); });
if ((less(get(B14_63362, NM(302), SITE(87910)), Value(6.0), 1) && less(element(wall6_63365, 0.0), Value(180.0), 0))) {
(void)({ const Value t145902 = B14_63362; ({ const Value t145903[] = {({ const Value t145904 = listed({Value(0.9), Value(1.8), Value(2.7), Value(3.6)}); ({ const Value t145905[] = {Value(function(w9717, "", 1, {}, 2))}; invoke(t145904, NM(16), SITE(87911), t145905, uint32_t(1)); }); }), Value(0.5), Value(0.22)}; invoke(t145902, NM(210), SITE(87912), t145903, uint32_t(3)); }); });
}
(void)({ const Value t145906 = T6_63363; ({ const Value t145907[] = {B14_63362}; invoke(t145906, NM(647), SITE(87913), t145907, uint32_t(1)); }); });
(void)({ const Value t145908 = B14_63362; ({ const Value t145909[] = {Value((-9.2)), Value(0.0), Value(5.6), Value(0.9), ({ const Value t145910[] = {listed({Value(150.0), Value(148.0), Value(142.0)})}; call(P15_63364, undefined, t145910, uint32_t(1)); })}; invoke(t145908, NM(120), SITE(87914), t145909, uint32_t(5)); }); });
(void)({ const Value t145911 = B14_63362; ({ const Value t145912[] = {Value((-8.3)), Value(0.9), Value(3.2), Value(2.9), ({ const Value t145913[] = {listed({Value(112.0), Value(84.0), Value(62.0)})}; call(P15_63364, undefined, t145913, uint32_t(1)); })}; invoke(t145911, NM(120), SITE(87915), t145912, uint32_t(5)); }); });
(void)({ const Value t145914 = B14_63362; ({ const Value t145915[] = {listed({listed({listed({Value((-8.3)), Value(0.9)}), listed({Value((-5.1)), Value(3.8)})}), listed({listed({Value((-8.3)), Value(3.8)}), listed({Value((-5.1)), Value(0.9)})}), listed({listed({Value((-8.6)), Value(3.95)}), listed({Value((-3.9)), Value(3.95)})})}), Value(1.0), Value(0.7)}; invoke(t145914, NM(210), SITE(87916), t145915, uint32_t(3)); }); });
(void)({ const Value t145916 = B14_63362; ({ const Value t145917[] = {listed({listed({Value((-9.0)), Value(4.25)}), listed({Value((-9.1)), Value(4.05)}), listed({Value((-4.2)), Value(4.05)}), listed({Value((-4.3)), Value(4.25)})}), sheet10_63366}; invoke(t145916, NM(509), SITE(87917), t145917, uint32_t(2)); }); });
{ double e_63370 = 0.0;
for (; (e_63370 < 5.0); (e_63370 = (e_63370 + 1.0))) {
(void)({ const Value t145919 = B14_63362; ({ const Value t145920[] = {Value(((-4.9) + (Jmod(e_63370, 3.0) * 0.4))), Value((0.9 + ((e_63370 > 2.0) ? 0.3 : 0.0))), Value(0.38), Value(0.29), ({ const Value t145921[] = {({ Value t145922 = listed({listed({Value(206.0), Value(196.0), Value(170.0)}), listed({Value(188.0), Value(176.0), Value(146.0)})}); element(t145922, double(i32(e_63370) & i32(1.0))); })}; call(P15_63364, undefined, t145921, uint32_t(1)); }), Value(false)}; invoke(t145919, NM(120), SITE(87918), t145920, uint32_t(6)); }); });
} }
(void)({ const Value t145923 = B14_63362; ({ const Value t145924[] = {Value((-2.4)), Value(3.12), Value(5.4), Value(0.95), ({ const Value t145925 = K2_63360; ({ const Value t145926[] = {({ const Value t145927 = K2_63360; ({ const Value t145928[] = {({ const Value t145929[] = {G.CREAM3_1222}; call(P15_63364, undefined, t145929, uint32_t(1)); }), listed({Value(255.0), Value(226.0), Value(178.0)}), Value((0.45 * num(get(get(K2_63360, NM(207), SITE(87919)), NM(65), SITE(87920)))))}; invoke(t145927, NM(480), SITE(87921), t145928, uint32_t(3)); }); })}; invoke(t145925, NM(479), SITE(87922), t145926, uint32_t(1)); }); })}; invoke(t145923, NM(120), SITE(87923), t145924, uint32_t(5)); }); });
(void)({ const Value t145930 = B14_63362; ({ const Value t145931[] = {TX(11671), Value(0.3), Value(3.34), Value(0.62), ({ const Value t145932 = K2_63360; ({ const Value t145933[] = {({ const Value t145934[] = {G.BARN_1223}; call(P15_63364, undefined, t145934, uint32_t(1)); })}; invoke(t145932, NM(479), SITE(87924), t145933, uint32_t(1)); }); }), Value(700.0), TX(11)}; invoke(t145930, NM(39), SITE(87925), t145931, uint32_t(7)); }); });
(void)({ const Value t145935 = B14_63362; ({ const Value t145936[] = {Value(8.3), Value(0.0), Value(1.0), Value(1.25), null}; invoke(t145935, NM(120), SITE(87926), t145936, uint32_t(5)); }); });
{ double e_63371 = 0.0;
for (; (e_63371 < 2.0); (e_63371 = (e_63371 + 1.0))) {
{ double q2_63372 = 0.0;
for (; (q2_63372 < 3.0); (q2_63372 = (q2_63372 + 1.0))) {
(void)({ const Value t145939 = B14_63362; ({ const Value t145940[] = {Value((8.36 + (q2_63372 * 0.31))), Value((0.06 + (e_63371 * 0.6))), Value(0.25), Value(0.48), ({ const Value t145941[] = {(truthy(e_63371) ? listed({Value(176.0), Value(74.0), Value(50.0)}) : listed({Value(116.0), Value(128.0), Value(134.0)}))}; call(P15_63364, undefined, t145941, uint32_t(1)); }), Value(false)}; invoke(t145939, NM(120), SITE(87927), t145940, uint32_t(6)); }); });
} }
} }
(void)({ const Value t145942 = B14_63362; ({ const Value t145943[] = {listed({listed({listed({Value(8.3), Value(0.62)}), listed({Value(9.3), Value(0.62)})})})}; invoke(t145942, NM(210), SITE(87928), t145943, uint32_t(1)); }); });
return undefined;
}
// p 42071
Value f9784(Value X_63685, Value h4_63686, Value K2_63665, Value z_63673) { 
return listed({({ const Value t146828 = K2_63665; ({ const Value t146829[] = {X_63685, z_63673}; invoke(t146828, NM(523), SITE(88516), t146829, uint32_t(2)); }); }), ({ const Value t146830 = K2_63665; ({ const Value t146831[] = {h4_63686, z_63673}; invoke(t146830, NM(524), SITE(88517), t146831, uint32_t(2)); }); })});
}
// top3 42276
double f9813(Value a2_63857, double h4_63842, Value i_63833) { Globals& G = *now_; 
return ((h4_63842 + (7.0 * num(({ const Value t147252[] = {get(i_63833, NM(516), SITE(88786)), Value(3.0), Value((num(a2_63857) * 5.0))}; call(G.noise_269, undefined, t147252, uint32_t(3)); })))) * (1.0 - Jpow(std::fabs(num(a2_63857)), 1.9)));
}
// function 44894
Value w9961(const Call& c) { Globals& G = *now_; (void)c;     Value K2_65069 = c[0]; Value i_65070 = c[1]; Value T6_65071 = c[2]; 
Value g_65072 = ({ const Value t151138 = K2_65069; ({ const Value t151139[] = {Value(0.3), get(T6_65071, NM(302), SITE(91393))}; invoke(t151138, NM(34), SITE(91394), t151139, uint32_t(2)); }); }); Value P15_65073 = f419(K2_65069, T6_65071, made(SHAPE(965), {g_65072})); double n3_65074 = 22.0;
for (Walk t151140(listed({Value(1.0), Value(0.0)})); t151140.next();) { Value back6_65075 = t151140.now();
{ double e_65076 = 0.0;
for (; (e_65076 < n3_65074); (e_65076 = (e_65076 + 1.0))) {
{
double a2_65077 = ({ double t151144 = ((e_65076 - (n3_65074 / 2.0)) * 25.0); (t151144 + (12.0 * num(({ const Value t151142 = T6_65071; ({ const Value t151143[] = {add(Value(1.0), back6_65075), Value(e_65076)}; invoke(t151142, NM(61), SITE(91395), t151143, uint32_t(2)); }); })))); }); double mid6_65078 = std::exp((-Jpow(((e_65076 - (n3_65074 * 0.45)) / 5.0), 2.0))); double h4_65079 = (truthy(back6_65075) ? ({ double t151149 = (26.0 + ((58.0 * mid6_65078) * num(({ const Value t151145 = T6_65071; ({ const Value t151146[] = {Value(3.0), Value(e_65076)}; invoke(t151145, NM(61), SITE(91396), t151146, uint32_t(2)); }); })))); (t151149 + (8.0 * num(({ const Value t151147 = T6_65071; ({ const Value t151148[] = {Value(4.0), Value(e_65076)}; invoke(t151147, NM(61), SITE(91397), t151148, uint32_t(2)); }); })))); }) : (12.0 + (12.0 * num(({ const Value t151150 = T6_65071; ({ const Value t151151[] = {Value(5.0), Value(e_65076)}; invoke(t151150, NM(61), SITE(91398), t151151, uint32_t(2)); }); }))))); double w_65080 = (13.0 + (11.0 * num(({ const Value t151152 = T6_65071; ({ const Value t151153[] = {add(Value(6.0), back6_65075), Value(e_65076)}; invoke(t151152, NM(61), SITE(91399), t151153, uint32_t(2)); }); })))); Value q2_65081 = ({ Value t151156 = listed({listed({Value(190.0), Value(184.0), Value(172.0)}), listed({Value(168.0), Value(172.0), Value(174.0)}), listed({Value(204.0), Value(192.0), Value(170.0)}), listed({Value(176.0), Value(160.0), Value(146.0)}), listed({Value(150.0), Value(160.0), Value(166.0)})}); element(t151156, double(i32((num(({ const Value t151154 = T6_65071; ({ const Value t151155[] = {add(Value(8.0), back6_65075), Value(e_65076)}; invoke(t151154, NM(61), SITE(91400), t151155, uint32_t(2)); }); })) * 5.0)) | i32(0.0))); });
if (less(({ const Value t151157 = T6_65071; ({ const Value t151158[] = {add(Value(10.0), back6_65075), Value(e_65076)}; invoke(t151157, NM(61), SITE(91401), t151158, uint32_t(2)); }); }), Value(0.12), 0)) {
continue;
}
(void)({ const Value t151159 = P15_65073; ({ const Value t151160[] = {Value(a2_65077), Value((-4.0)), Value(w_65080), Value((h4_65079 + 4.0)), q2_65081}; invoke(t151159, NM(488), SITE(91402), t151160, uint32_t(5)); }); });
if ((!truthy(back6_65075) && less(({ const Value t151161 = T6_65071; ({ const Value t151162[] = {Value(12.0), Value(e_65076)}; invoke(t151161, NM(61), SITE(91403), t151162, uint32_t(2)); }); }), Value(0.55), 0))) {
(void)({ const Value t151163 = P15_65073; ({ const Value t151164[] = {listed({listed({Value((a2_65077 - 0.5)), Value((h4_65079 - 0.2))}), listed({Value((a2_65077 + 3.0)), Value((h4_65079 + 5.0))}), listed({Value(((a2_65077 + w_65080) - 3.0)), Value((h4_65079 + 5.0))}), listed({Value(((a2_65077 + w_65080) + 0.5)), Value((h4_65079 - 0.2))})}), ({ const Value t151165 = P15_65073; ({ const Value t151166[] = {G.TILE_1035}; invoke(t151165, NM(491), SITE(91404), t151166, uint32_t(1)); }); })}; invoke(t151163, NM(487), SITE(91405), t151164, uint32_t(2)); }); });
} else {
(void)({ const Value t151167 = P15_65073; ({ const Value t151168[] = {Value((a2_65077 + (w_65080 * 0.3))), Value(h4_65079), Value((w_65080 * 0.3)), Value(2.6), q2_65081, Value(false)}; invoke(t151167, NM(488), SITE(91406), t151168, uint32_t(6)); }); });
}
(void)({ const Value t151169 = P15_65073; ({ const Value t151170[] = {Value((a2_65077 + 1.6)), Value(2.0), Value(std::floor(((w_65080 - 2.0) / 3.6))), Value(Jmax(1.0, std::floor(((h4_65079 - 4.0) / 3.4)))), Value(3.6), Value(3.4), Value(2.0), Value(1.7), ({ Value t151172 = ({ Value t151171 = get(i_65070, NM(516), SITE(91407)); add(t151171, Value(e_65076)); }); add(t151172, Value((num(back6_65075) * 40.0))); }), made(SHAPE(1520), {Value(0.94)})}; invoke(t151169, NM(495), SITE(91408), t151170, uint32_t(10)); }); });
if (truthy(({ const Value t151173 = back6_65075; !truthy(t151173) ? t151173 : Value((h4_65079 > 58.0)); }))) {
(void)({ const Value t151174 = P15_65073; ({ const Value t151175[] = {Value((a2_65077 + (w_65080 / 2.0))), Value((h4_65079 + 3.0)), Value(1.8), listed({Value(226.0), Value(60.0), Value(50.0)})}; invoke(t151174, NM(133), SITE(91409), t151175, uint32_t(4)); }); });
}
}
} }
}
(void)({ const Value t151176 = P15_65073; ({ const Value t151177[] = {Value((-58.0)), Value(function(w9962, "", 0, {K2_65069, T6_65071, g_65072, i_65070}, 2))}; invoke(t151176, NM(224), SITE(91410), t151177, uint32_t(2)); }); });
return undefined;
}
// function 46649
Value w10112(const Call& c) { (void)c;     Value e_65831 = c[0]; 
return listed({listed({Value(((-1.1) + (num(e_65831) * 0.4))), Value((8.7 + (0.1 * double(i32(num(e_65831)) & i32(1.0)))))}), listed({Value(((-0.6) + (num(e_65831) * 0.45))), Value(9.5)})});
}
// birch 47125
Value w10154(const Call& c) { (void)c;     Value set8_66100 = c[0]; Value h4_66101 = c[1]; 
return ({ const Value t153573[] = {Value(6.0), Value(function(w10155, "", 1, {h4_66101}, 2))}; call(set8_66100, undefined, t153573, uint32_t(2)); });
}
// glowOf2 49285
Value w10286(const Call& c) { Globals& G = *now_; (void)c;     Value w_66642 = c[0]; Value s2_66643 = c[1]; 
Value c2_66644 = ({ const Value t154532 = w_66642; ({ const Value t154533[] = {s2_66643}; invoke(t154532, NM(455), SITE(93547), t154533, uint32_t(1)); }); });
return Value((!truthy(({ Value t154539; t154539 = ({ const Value t154540 = get(c2_66644, NM(329), SITE(93551)); if (t154540.none()) goto L154538; get(t154540, NM(462), SITE(93552)); }); L154538: t154539; })) ? 0.0 : (truthy(({ const Value t154536 = G.LATE3_1547; ({ const Value t154537[] = {get(c2_66644, NM(199), SITE(93549))}; invoke(t154536, NM(84), SITE(93550), t154537, uint32_t(1)); }); })) ? 1.0 : (less(({ const Value t154535 = ({ Value t154534 = G.MANY3_1546; element(t154534, get(c2_66644, NM(199), SITE(93548))); }); !t154535.none() ? t154535 : Value(2.8); }), Value(3.5), 1) ? 0.7 : 0.4))));
}
// in 51895
Value w10485(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_67401 = c[0]; Value b_67402 = c[1]; 
return add(a2_67401, Value(({ double t155966 = (num(b_67402) - num(a2_67401)); (t155966 * num(({ const Value t155965 = self; invoke(t155965, NM(1391), SITE(94629), nullptr, uint32_t(0)); }))); })));
}
// constructor 52626
Value w10564(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value T6_67808 = c[0]; 
(void)({ const Value t157084 = T6_67808; set(self, NM(807), t157084, SITE(95821)); t157084; });
(void)({ const Value t157085 = construct(global(NM(653), SITE(95822)), nullptr, uint32_t(0)); set(self, NM(710), t157085, SITE(95823)); t157085; });
(void)({ const Value t157086 = Value(array()); set(self, NM(117), t157086, SITE(95824)); t157086; });
Value w_67809 = get(T6_67808, NM(4), SITE(95825));
(void)({ const Value t157087 = Value(function(w10565, "", 1, {w_67809, T6_67808}, 2)); set(w_67809, NM(1781), t157087, SITE(95826)); t157087; });
return self;
}
// fresh 52835
Value w10579(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t157249 = null; set(self, NM(1852), t157249, SITE(95987)); t157249; });
(void)({ const double t157250 = 0.0; set(self, NM(2980), Value(t157250), SITE(95988)); t157250; });
(void)({ const double t157251 = 0.0; set(self, NM(1091), Value(t157251), SITE(95989)); t157251; });
return undefined;
}
// where 52900
Value w10584(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_67888 = c[0]; Value b_67889 = c[1]; Value n3_67890 = c[2]; Value t_67891 = c[3]; Value rear2_67892 = c[4]; 
Value T6_67893 = get(self, NM(807), SITE(96052)); double cab3_67894 = (-(num(({ const Value t157297 = get(T6_67893, NM(4), SITE(96053)); ({ const Value t157298[] = {get(o_67888, NM(103), SITE(96054)), get(o_67888, NM(81), SITE(96055)), get(o_67888, NM(370), SITE(96056))}; invoke(t157297, NM(522), SITE(96057), t157298, uint32_t(3)); }); })) - 30.0)); double to2_67895 = (({ Value t157301 = get(o_67888, NM(428), SITE(96063)); equal(t157301, ({ 0.0; undefined; })); }) ? cab3_67894 : (-(num(({ const Value t157299 = get(T6_67893, NM(4), SITE(96058)); ({ const Value t157300[] = {get(o_67888, NM(103), SITE(96059)), get(o_67888, NM(428), SITE(96060)), get(o_67888, NM(370), SITE(96061))}; invoke(t157299, NM(522), SITE(96062), t157300, uint32_t(3)); }); })) - 30.0))); double rate_67896 = ({ double t157307 = G.LANE3_1749; (t157307 * ((({ Value t157305 = get(o_67888, NM(2222), SITE(96068)); !equal(t157305, ({ 0.0; undefined; })); }) || ({ Value t157306 = get(o_67888, NM(3008), SITE(96069)); !equal(t157306, ({ 0.0; undefined; })); })) ? Jmax(0.3, num(({ const Value t157302 = get(get(T6_67893, NM(1520), SITE(96064)), NM(857), SITE(96065)); ({ const Value t157303[] = {o_67888}; invoke(t157302, NM(1723), SITE(96066), t157303, uint32_t(1)); }); }))) : Jmax(0.2, std::fabs(num(({ const Value t157304 = get(o_67888, NM(803), SITE(96067)); truthy(t157304) ? t157304 : Value(0.0); })))))); }); double way4_67897 = (truthy(n3_67890) ? (num(get(b_67889, NM(140), SITE(96070))) * 1.5) : (num(get(b_67889, NM(140), SITE(96071))) * 0.8)); double off3_67898 = ({ double t157310 = (num(get(b_67889, NM(8), SITE(96072))) - cab3_67894); (t157310 - (truthy(rear2_67892) ? ({ double t157309 = ({ double t157308 = std::tan(num(get(b_67889, NM(60), SITE(96073)))); (t157308 * num(get(b_67889, NM(140), SITE(96074)))); }); (t157309 * num(get(o_67888, NM(370), SITE(96075)))); }) : 0.0)); });
return ({ Value t157312 = add(Value(cab3_67894), ({ const Value t157311[] = {Value((to2_67895 - cab3_67894)), Value(((-rate_67896) * num(t_67891))), Value((rate_67896 * num(t_67891)))}; call(G.clamp4_264, undefined, t157311, uint32_t(3)); })); add(t157312, Value((off3_67898 * std::exp((((-num(get(o_67888, NM(296), SITE(96076)))) * num(t_67891)) / Jmax(1.0, way4_67897)))))); });
}
// beasts 55441
Value w10799(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value r4_69143 = null;
for (Walk t160930(get(self, NM(3006), SITE(99893))); t160930.next();) { Value h4_69144 = t160930.now();
if (truthy(({ const Value t160932 = ({ const Value t160931 = get(h4_69144, NM(783), SITE(99894)); !truthy(t160931) ? t160931 : Value(!truthy(get(h4_69144, NM(189), SITE(99895)))); }); !truthy(t160932) ? t160932 : get(h4_69144, NM(1228), SITE(99896)); }))) {
{
double d_69145 = (({ double t160935 = ({ double t160934 = ({ Value t160933 = get(h4_69144, NM(103), SITE(99897)); (num(t160933) - num(get(h4_69144, NM(295), SITE(99898)))); }); (t160934 - num(get(self, NM(103), SITE(99899)))); }); (t160935 - (num(get(self, NM(85), SITE(99900))) / 2.0)); }) - 4.0);
if ((((d_69145 > (-3.0)) && (d_69145 < 520.0)) && (!truthy(r4_69143) || less(Value(d_69145), get(r4_69143, NM(473), SITE(99901)), 0)))) {
(void)(r4_69143 = made(SHAPE(1676), {Value(Jmax(d_69145, 0.5)), Value(0.0), Value(true)}));
}
}
}
}
return r4_69143;
}
// clear 56113
Value w10818(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_69404 = c[0]; Value v_69405 = c[1]; 
Value l_69406 = get(self, NM(117), SITE(101309));
{ double i_69407 = (num(lengthOf(l_69406, SITE(101310))) - 1.0);
for (; (i_69407 >= 0.0); (i_69407 = (i_69407 - 1.0))) {
{
Value o_69408 = element(l_69406, i_69407); double d_69409 = (num(get(o_69408, NM(103), SITE(101311))) - num(s2_69404));
if (truthy(({ const Value t162032 = ({ const Value t162031 = ({ const bool t162030 = less(get(o_69408, NM(370), SITE(101312)), Value(0.0), 0); t162030 ? Value(t162030) : get(o_69408, NM(757), SITE(101313)); }); truthy(t162031) ? t162031 : Value(less(get(o_69408, NM(81), SITE(101314)), Value(0.4), 0)); }); truthy(t162032) ? t162032 : get(o_69408, NM(765), SITE(101315)); }))) {
continue;
}
if ((((!truthy(get(get(self, NM(1520), SITE(101316)), NM(220), SITE(101317))) && (d_69409 > (G.SIGHT_1813 + 20.0))) && less(v_69405, add(get(o_69408, NM(296), SITE(101318)), Value(2.0)), 1)) && ((d_69409 / (num(v_69405) - num(get(o_69408, NM(296), SITE(101319))))) < 6.0))) {
{
for (Walk t162033(l_69406); t162033.next();) { Value q2_69410 = t162033.now();
if (((((!equal(q2_69410, o_69408) && less(get(q2_69410, NM(370), SITE(101320)), Value(0.0), 1)) && less(get(q2_69410, NM(81), SITE(101321)), Value(0.5), 0)) && !truthy(get(q2_69410, NM(757), SITE(101322)))) && ({ double t162037 = std::fabs(({ Value t162034 = get(q2_69410, NM(103), SITE(101323)); (num(t162034) - num(get(o_69408, NM(103), SITE(101324)))); })); (t162037 < ({ double t162036 = ((num(({ Value t162035 = get(q2_69410, NM(85), SITE(101325)); add(t162035, get(o_69408, NM(85), SITE(101326))); })) / 2.0) + 12.0); (t162036 + ((num(v_69405) - num(get(o_69408, NM(296), SITE(101327)))) * 0.5)); })); }))) {
{
(void)({ const Value t162038 = l_69406; ({ const Value t162039[] = {Value(i_69407), Value(1.0)}; invoke(t162038, NM(540), SITE(101328), t162039, uint32_t(2)); }); });
break;
}
}
}
}
}
}
} }
for (Walk t162040(l_69406); t162040.next();) { Value o_69411 = t162040.now();
{
(void)({ const double t162041 = 0.0; set(o_69411, NM(2), Value(t162041), SITE(101329)); t162041; });
if (truthy(({ const Value t162043 = ({ const bool t162042 = less(get(o_69411, NM(370), SITE(101330)), Value(0.0), 0); t162042 ? Value(t162042) : get(o_69411, NM(757), SITE(101331)); }); truthy(t162043) ? t162043 : Value(less(get(o_69411, NM(81), SITE(101332)), Value(0.5), 0)); }))) {
continue;
}
if ((less(get(self, NM(143), SITE(101333)), Value(0.6), 1) || less(get(self, NM(1322), SITE(101334)), Value(7.0), 1))) {
{
if ((((less(get(o_69411, NM(103), SITE(101335)), s2_69404, 1) && less(get(self, NM(143), SITE(101336)), Value(0.6), 1)) && less(v_69405, get(o_69411, NM(296), SITE(101337)), 1)) && (({ double t162044 = (num(get(o_69411, NM(103), SITE(101338))) - num(s2_69404)); (t162044 / (num(v_69405) - num(get(o_69411, NM(296), SITE(101339))))); }) < 6.0))) {
(void)({ const double t162045 = 5.0; set(o_69411, NM(2), Value(t162045), SITE(101340)); t162045; });
}
continue;
}
}
double d_69412 = (num(get(o_69411, NM(103), SITE(101341))) - num(s2_69404));
if ((((d_69412 > 0.0) && less(v_69405, get(o_69411, NM(296), SITE(101342)), 1)) && ((d_69412 / (num(v_69405) - num(get(o_69411, NM(296), SITE(101343))))) < 6.0))) {
(void)({ const double t162046 = 5.0; set(o_69411, NM(2), Value(t162046), SITE(101344)); t162046; });
} else {
if (((std::fabs(d_69412) < ((num(({ Value t162047 = get(o_69411, NM(85), SITE(101345)); add(t162047, get(self, NM(85), SITE(101346))); })) / 2.0) + 9.0)) && ({ Value t162048 = get(o_69411, NM(2707), SITE(101347)); equal(t162048, ({ 0.0; undefined; })); }))) {
(void)({ const double t162052 = (((((d_69412 > 0.0) || ({ Value t162049 = get(o_69411, NM(296), SITE(101348)); less(t162049, add(v_69405, Value(4.0)), 1); })) && ({ Value t162050 = get(o_69411, NM(440), SITE(101349)); less(t162050, add(v_69405, Value(3.0)), 1); })) && ({ Value t162051 = get(o_69411, NM(2537), SITE(101350)); less(t162051, Value((num(v_69405) - 4.0)), 1); })) ? 5.0 : (-5.0)); set(o_69411, NM(2), Value(t162052), SITE(101351)); t162052; });
}
}
}
}
return undefined;
}
// bumps 57144
Value w10941(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_70005 = c[0]; Value b_70006 = c[1]; 
Value out10_70007 = Value(array());
{ Box* j_70008 = box(({ const Value t163133[] = {Value((num(a2_70005) / G.CELL8_1858))}; call(G.floor_1865, undefined, t163133, uint32_t(1)); }));
for (bool t163132 = false;; t163132 = true) { if (t163132) { j_70008 = box(j_70008->v); (j_70008->v = Value((num(j_70008->v) + 1.0)));
 } if (!less(Value(({ Value t163134 = j_70008->v; (num(t163134) * G.CELL8_1858); })), b_70006, 0)) break;
for (Walk t163135(({ const Value t163136 = self; ({ const Value t163137[] = {get(self, NM(365), SITE(101847)), j_70008->v, Value(function(w10942, "", 0, {Value(reinterpret_cast<uint64_t>(j_70008), 0), self}, 2)), Value(200.0)}; invoke(t163136, NM(400), SITE(101848), t163137, uint32_t(4)); }); })); t163135.next();) { Value s2_70016 = t163135.now();
if (((less(s2_70016, a2_70005, 3) && less(s2_70016, b_70006, 0)) && (!truthy(lengthOf(out10_70007, SITE(101849))) || ((num(s2_70016) - num(({ const Value t163138 = out10_70007; ({ const Value t163139[] = {Value((-1.0))}; invoke(t163138, NM(81), SITE(101850), t163139, uint32_t(1)); }); }))) > 70.0)))) {
(void)({ const Value t163140 = out10_70007; ({ const Value t163141[] = {s2_70016}; invoke(t163140, NM(2), SITE(101851), t163141, uint32_t(1)); }); });
}
}
} }
return out10_70007;
}
// yawn 57213
Value w10971(const Call& c) { Globals& G = *now_; (void)c;     Value t_70062 = c[0]; 
double a2_70063 = ({ Value t163225 = ({ const Value t163223[] = {t_70062, Value(0.2), Value(0.9)}; call(G.ease3_1897, undefined, t163223, uint32_t(3)); }); (num(t163225) * (1.0 - num(({ const Value t163224[] = {t_70062, Value(2.4), Value(3.2)}; call(G.ease3_1897, undefined, t163224, uint32_t(3)); })))); });
return made(SHAPE(1702), {Value(((-0.1) * a2_70063)), ({ const Value t163226[] = {G.D4_1900, listed({Value(0.13), Value(0.08)}), Value(a2_70063)}; call(G.mid2_1899, undefined, t163226, uint32_t(3)); }), ({ const Value t163227[] = {G.E_1901, listed({Value((-0.22)), Value(0.4)}), Value(a2_70063)}; call(G.mid2_1899, undefined, t163227, uint32_t(3)); }), Value(((-0.35) * a2_70063))});
}
// trumpet 57288
Value w11003(const Call& c) { Globals& G = *now_; (void)c;     Value t_70108 = c[0]; 
return made(SHAPE(1716), {listed({Value(0.32), Value((0.1 + (0.01 * num(({ const Value t163307[] = {Value((num(t_70108) * 12.0))}; call(G.sin3_1887, undefined, t163307, uint32_t(1)); })))))}), listed({Value(0.28), Value(0.06)}), Value((-0.06)), Value((-0.08))});
}
// rake 57324
Value w11030(const Call& c) { Globals& G = *now_; (void)c;     Value t_70134 = c[0]; 
return made(SHAPE(1716), {listed({Value((0.3 + (0.16 * num(({ const Value t163349[] = {Value((num(t_70134) * 2.0))}; call(G.sin3_1887, undefined, t163349, uint32_t(1)); }))))), Value((-0.36))}), listed({Value((0.26 + (0.12 * num(({ const Value t163350[] = {Value((num(t_70134) * 2.0))}; call(G.sin3_1887, undefined, t163350, uint32_t(1)); }))))), Value((-0.14))}), Value(0.2), Value(0.2)});
}
// M3 58508
Value w11098(const Call& c) { Globals& G = *now_; (void)c;     Value s2_70291 = c[0]; 
return (G.DOM3_1919 ? ({ const Value t163610[] = {s2_70291}; construct(global(NM(274), SITE(101944)), t163610, uint32_t(1)); }) : s2_70291);
}
// function 62763
Value w11263(const Call& c) { (void)c;   const Value s2_70976 = c.fn->held_()[0];  Value i_70977 = c[0]; 
return ({ const Value t165455[] = {({ const Value t165456 = s2_70976; ({ const Value t165457[] = {i_70977, add(i_70977, Value(2.0))}; invoke(t165456, NM(74), SITE(103074), t165457, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(414), SITE(103073)), undefined, t165455, uint32_t(2)); });
}
// bring 63260
Value w11308(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t165984 = c[0]; if (t165984.undef()) t165984 = Value(object()); Value o_71135 = t165984; 
Value i_71136 = get(self, NM(532), SITE(103477)); bool rest5_71137 = equal(({ Value t165986; t165986 = ({ const Value t165987 = i_71136; if (t165987.none()) goto L165985; get(t165987, NM(83), SITE(103478)); }); L165985: t165986; }), TX(55)); Value lane3_71138 = (rest5_71137 ? TX(1564) : ({ const Value t165988 = get(o_71135, NM(753), SITE(103479)); truthy(t165988) ? t165988 : TX(1564); })); Value land2_71139 = get(get(get(self, NM(4), SITE(103480)), NM(104), SITE(103481)), NM(843), SITE(103482));
if ((!truthy(i_71136) || less(lengthOf(get(self, NM(117), SITE(103483)), SITE(103484)), Value(6.0), 1))) {
return null;
}
if (truthy(({ const bool t165995 = equal(lane3_71138, TX(1390)); !t165995 ? Value(t165995) : ({ const Value t165994 = ({ const bool t165991 = (equal(get(self, NM(1502), SITE(103485)), TX(1564)) || equal(get(self, NM(1502), SITE(103486)), TX(1390))); t165991 ? Value(t165991) : ({ const Value t165989 = get(self, NM(117), SITE(103487)); ({ const Value t165990[] = {Value(function(w11309, "", 1, {}, 2))}; invoke(t165989, NM(73), SITE(103488), t165990, uint32_t(1)); }); }); }); truthy(t165994) ? t165994 : Value(less(lengthOf(({ const Value t165992 = get(self, NM(117), SITE(103489)); ({ const Value t165993[] = {Value(function(w11310, "", 1, {i_71136}, 2))}; invoke(t165992, NM(70), SITE(103490), t165993, uint32_t(1)); }); }), SITE(103491)), Value(1.0), 1)); }); }))) {
return null;
}
Value k_71140 = ({ const Value t166008 = get(o_71135, NM(152), SITE(103492)); truthy(t166008) ? t166008 : element(({ const Value t165996[] = {({ const Value t166005 = ({ const Value t166004 = ({ const Value t166003 = ({ const Value t166002 = ({ Value t165998; t165998 = ({ const Value t165999 = get(get(self, NM(4), SITE(103493)), NM(104), SITE(103494)); const Value t166000 = get(t165999, NM(601), SITE(103495)); if (t166000.none()) goto L165997; ({ const Value t166001[] = {get(self, NM(4), SITE(103496)), get(i_71136, NM(103), SITE(103497))}; call(t166000, t165999, t166001, uint32_t(2)); }); }); L165997: t165998; }); !truthy(t166002) ? t166002 : get(land2_71139, NM(1863), SITE(103498)); }); truthy(t166003) ? t166003 : get(land2_71139, NM(1524), SITE(103499)); }); truthy(t166004) ? t166004 : G.KINDS6_2118; }); ({ const Value t166006[] = {Value(function(w11311, "", 1, {}, 2))}; invoke(t166005, NM(70), SITE(103500), t166006, uint32_t(1)); }); }), ({ const Value t166007 = self; invoke(t166007, NM(61), SITE(103501), nullptr, uint32_t(0)); })}; call(G.pick2_1696, undefined, t165996, uint32_t(2)); }), 0.0); }); Value sort2_71141 = (equal(k_71140, TX(175)) ? ({ const Value t166009[] = {get(self, NM(4), SITE(103502)), get(i_71136, NM(103), SITE(103503))}; call(G.tukAt_1191, undefined, t166009, uint32_t(2)); }) : TX(2)); Value len3_71142 = get(f884(k_71140, sort2_71141), NM(85), SITE(103504)); Value p_71143 = (equal(lane3_71138, TX(1390)) ? made(SHAPE(1761), {Value((-1.0)), ({ Value t166011 = get(i_71136, NM(103), SITE(103505)); add(t166011, ({ const Value t166010 = get(o_71135, NM(7), SITE(103506)); !t166010.none() ? t166010 : Value((-3.0)); })); })}) : (truthy(get(o_71135, NM(737), SITE(103510))) ? ({ const Value t166016 = ({ const Value t166012 = self; ({ const Value t166013[] = {lane3_71138, len3_71142, Value(false)}; invoke(t166012, NM(3143), SITE(103507), t166013, uint32_t(3)); }); }); truthy(t166016) ? t166016 : ({ const Value t166014 = self; ({ const Value t166015[] = {lane3_71138, len3_71142, Value(true)}; invoke(t166014, NM(3143), SITE(103508), t166015, uint32_t(3)); }); }); }) : ({ const Value t166017 = self; ({ const Value t166018[] = {lane3_71138, len3_71142}; invoke(t166017, NM(3143), SITE(103509), t166018, uint32_t(2)); }); })));
if (!truthy(p_71143)) {
return null;
}
Value c2_71144 = get(land2_71139, NM(193), SITE(103511)); Value g_71145 = made(SHAPE(1762), {lane3_71138, (rest5_71137 ? TX(17) : element(G.HOME2_2121, lane3_71138)), element(G.YARD_2022, (rest5_71137 ? TX(17) : lane3_71138)), Value(0.0), get(p_71143, NM(1107), SITE(103512)), k_71140, sort2_71141, Value(1.0), len3_71142, get(p_71143, NM(1132), SITE(103513)), Value(({ double t166020 = ({ Value t166019 = get(i_71136, NM(103), SITE(103514)); (num(t166019) - num(get(G.STOP_1423, NM(123), SITE(103515)))); }); (t166020 - (truthy(get(o_71135, NM(1164), SITE(103516))) ? 20.0 : 60.0)); })), Value((truthy(get(o_71135, NM(1164), SITE(103517))) ? 24.0 : 17.0)), Value((-1.0)), ({ const Value t166023 = get(o_71135, NM(193), SITE(103518)); truthy(t166023) ? t166023 : element(c2_71144, double(i32(({ Value t166022 = ({ const Value t166021 = self; invoke(t166021, NM(61), SITE(103519), nullptr, uint32_t(0)); }); (num(t166022) * num(lengthOf(c2_71144, SITE(103520)))); })) | i32(0.0))); }), ({ const Value t166024 = get(o_71135, NM(1150), SITE(103521)); truthy(t166024) ? t166024 : TX(2611); }), Value(0.0), Value(0.0), Value(std::floor((num(({ const Value t166025 = self; invoke(t166025, NM(61), SITE(103522), nullptr, uint32_t(0)); })) * 1000000.0))), Value(!!truthy(get(o_71135, NM(737), SITE(103523)))), Value(1000000000.0), Value(!!truthy(get(o_71135, NM(1164), SITE(103524))))});
(void)({ const Value t166026 = get(g_71145, NM(690), SITE(103525)); set(g_71145, NM(428), t166026, SITE(103526)); t166026; });
Value L5_71146 = (equal(Value(kindOf(get(land2_71139, NM(1569), SITE(103530)))), TX(505)) ? ({ const Value t166027 = land2_71139; ({ const Value t166028[] = {k_71140, ({ const Value t166029 = get(self, NM(219), SITE(103527)); truthy(t166029) ? t166029 : made(SHAPE(479), {Value(0.0)}); })}; invoke(t166027, NM(1569), SITE(103528), t166028, uint32_t(2)); }); }) : ({ Value t166031; t166031 = ({ const Value t166032 = get(land2_71139, NM(1569), SITE(103529)); if (t166032.none()) goto L166030; element(t166032, k_71140); }); L166030: t166031; }));
if (truthy(({ const Value t166035 = L5_71146; !truthy(t166035) ? t166035 : Value(({ Value t166034 = ({ const Value t166033 = self; invoke(t166033, NM(61), SITE(103531), nullptr, uint32_t(0)); }); less(t166034, element(L5_71146, 1.0), 0); })); }))) {
(void)({ const Value t166038 = element(({ const Value t166036[] = {element(L5_71146, 0.0), ({ const Value t166037 = self; invoke(t166037, NM(61), SITE(103532), nullptr, uint32_t(0)); })}; call(G.pick2_1696, undefined, t166036, uint32_t(2)); }), 0.0); set(g_71145, NM(834), t166038, SITE(103533)); t166038; });
}
for (Walk t166039(get(self, NM(117), SITE(103534))); t166039.next();) { Value q2_71150 = t166039.now();
if (({ double t166042 = std::fabs(({ Value t166040 = get(q2_71150, NM(103), SITE(103535)); (num(t166040) - num(get(g_71145, NM(103), SITE(103536)))); })); (t166042 < ((num(({ Value t166041 = get(q2_71150, NM(85), SITE(103537)); add(t166041, get(g_71145, NM(85), SITE(103538))); })) / 2.0) + 6.0)); })) {
return null;
}
}
(void)({ const Value t166043 = get(self, NM(117), SITE(103539)); ({ const Value t166044[] = {g_71145}; invoke(t166043, NM(2), SITE(103540), t166044, uint32_t(1)); }); });
return g_71145;
}
// function 66638
Value w11391(const Call& c) { (void)c;     Value a2_71445 = c[0]; 
(void)({ const double t167283 = 0.0; set(a2_71445, NM(698), Value(t167283), SITE(104636)); t167283; });
(void)({ const Value t167284 = TX(509); set(a2_71445, NM(361), t167284, SITE(104637)); t167284; });
return undefined;
}
// P8 67703
Value w11400(const Call& c) { Globals& G = *now_; (void)c;     Value id_71463 = c[0]; Value r4_71464 = c[1]; Value o_71465 = c[2]; Value play_71466 = c[3]; 
return ({ const Value t167311 = G.PLAYS_2171; ({ const Value t167312[] = {({ Obj* t167313 = object(4); t167313->put(NM(80), id_71463); t167313->put(NM(61), r4_71464); copyInto(t167313, o_71465); t167313->put(NM(1112), play_71466); Value{t167313}; })}; invoke(t167311, NM(2), SITE(104668), t167312, uint32_t(1)); }); });
}
// function 68255
Value w11421(const Call& c) { (void)c;   const Value q2_71530 = c.fn->held_()[0];   
return get(q2_71530, NM(1082), SITE(104985));
}
// go 69756
static Sleeper g11512(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value x_71791 = c[0]; Value z_71792 = c[1]; Value t169430 = c[2]; if (t169430.undef()) t169430 = Value(object()); Value o_71793 = t169430; 
if (({ Value t169431 = z_71792; equal(t169431, ({ 0.0; undefined; })); })) {
{
(void)(z_71792 = get(self, NM(522), SITE(106179)));
if (truthy(({ const Value t169433 = get(self, NM(638), SITE(106180)); !truthy(t169433) ? t169433 : Value(({ Value t169432 = get(o_71793, NM(638), SITE(106181)); equal(t169432, ({ 0.0; undefined; })); })); }))) {
(void)(o_71793 = ({ Obj* t169434 = object(2); copyInto(t169434, o_71793); t169434->put(NM(638), Value(true)); Value{t169434}; }));
}
}
}
double v_71794 = ({ Value t169438 = ({ const Value t169436 = get(o_71793, NM(1119), SITE(106182)); truthy(t169436) ? t169436 : (truthy(get(o_71793, NM(563), SITE(106184))) ? Value(3.6) : ({ const Value t169435 = get(self, NM(1163), SITE(106183)); truthy(t169435) ? t169435 : Value(1.25); })); }); (num(t169438) * (truthy(({ const Value t169437 = get(self, NM(152), SITE(106185)); !truthy(t169437) ? t169437 : Value(less(get(self, NM(152), SITE(106186)), Value(0.8), 0)); })) ? 0.85 : 1.0)); });
if (truthy(get(o_71793, NM(400), SITE(106187)))) {
(void)({ const bool t169439 = true; set(self, NM(400), Value(t169439), SITE(106188)); t169439; });
}
Value mine7_71795 = ({ const Value t169440 = Value(object()); set(self, NM(3014), t169440, SITE(106189)); t169440; });
(void)({ const Value t169441 = listed({x_71791, z_71792}); set(self, NM(809), t169441, SITE(106190)); t169441; });
Value L5_71796 = get(get(self, NM(857), SITE(106191)), NM(1093), SITE(106192));
if (((({ Value t169442 = get(self, NM(762), SITE(106193)); equal(t169442, ({ 0.0; undefined; })); }) && !truthy(get(self, NM(638), SITE(106194)))) && !truthy(get(self, NM(1152), SITE(106195))))) {
{
if ((({ Value t169443 = get(self, NM(7), SITE(106196)); less(t169443, Value((num(element(get(L5_71796, NM(545), SITE(106197)), 0.0)) - 0.5)), 0); }) || ({ Value t169444 = get(self, NM(7), SITE(106198)); less(t169444, add(element(get(L5_71796, NM(545), SITE(106199)), 1.0), Value(0.5)), 1); }))) {
{ double n3_71799 = 0.0;
for (; truthy(({ const bool t169450 = (n3_71799 < 12.0); !t169450 ? Value(t169450) : ({ const Value t169449 = ({ const Value t169446 = get(get(self, NM(857), SITE(106200)), NM(117), SITE(106201)); ({ const Value t169447[] = {Value(function(w11513, "", 1, {self}, 2))}; invoke(t169446, NM(73), SITE(106202), t169447, uint32_t(1)); }); }); truthy(t169449) ? t169449 : ({ const Value t169448[] = {L5_71796, self, get(self, NM(7), SITE(106203)), get(self, NM(522), SITE(106204)), made(SHAPE(1773), {Value(false)})}; call(G.touch_7555, undefined, t169448, uint32_t(5)); }); }); })); (n3_71799 = (n3_71799 + 1.0))) {
(void)({ const Value t169451 = self; const Value t169453 = get(t169451, NM(7), SITE(106205)); const Value t169454 = add(t169453, Value(((({ Value t169455 = get(self, NM(7), SITE(106206)); less(t169455, element(get(L5_71796, NM(545), SITE(106207)), 0.0), 0); }) ? (-1.0) : 1.0) * 0.7))); set(t169451, NM(7), t169454, SITE(106208)); t169454; });
} }
}
}
}
Value W9_71797 = ({ const Value t169456 = L5_71796; ({ const Value t169457[] = {get(self, NM(7), SITE(106209)), get(self, NM(522), SITE(106210)), x_71791, z_71792, self, get(o_71793, NM(638), SITE(106211))}; invoke(t169456, NM(762), SITE(106212), t169457, uint32_t(6)); }); }); double last4_71798 = (num(lengthOf(W9_71797, SITE(106213))) - 1.0);
{ double n3_71801 = 0.0;
for (; (n3_71801 <= last4_71798); (n3_71801 = (n3_71801 + 1.0))) {
{
const Value t169459 = listOf(element(W9_71797, n3_71801)); Value X_71802 = element(t169459, 0.0); Value Y_71803 = element(t169459, 1.0); Value into2_71804 = element(t169459, 2.0); bool seen4_71805 = false; Value best2_71806 = Value(1000000000.0); Value slow5_71807 = Value(0.0); double free4_71808 = 0.0; double tries_71809 = 0.0;
if (truthy(({ const bool t169461 = ({ bool t169460 = !!truthy(into2_71804); !(t169460 == !!truthy(get(self, NM(638), SITE(106214)))); }); !t169461 ? Value(t169461) : get(get(self, NM(1093), SITE(106215)), NM(1135), SITE(106216)); }))) {
{
(void)(co_await Each{({ const Value t169462 = self; ({ const Value t169463[] = {Value(!!truthy(into2_71804))}; invoke(t169462, NM(2019), SITE(106217), t169463, uint32_t(1)); }); })});
if (!equal(get(self, NM(3014), SITE(106218)), mine7_71795)) {
co_return undefined;
}
}
}
{ for (; ; ) {
{
if (!equal(get(self, NM(3014), SITE(106219)), mine7_71795)) {
co_return undefined;
}
double dx_71810 = ({ Value t169465 = X_71802; (num(t169465) - num(get(self, NM(7), SITE(106220)))); }); double dz_71811 = ({ Value t169466 = Y_71803; (num(t169466) - num(get(self, NM(522), SITE(106221)))); }); Value d_71812 = ({ const Value t169467[] = {Value(dx_71810), Value(dz_71811)}; call(G.hypot5_2213, undefined, t169467, uint32_t(2)); });
if ((((((((n3_71801 == last4_71798) && !truthy(into2_71804)) && !truthy(get(self, NM(638), SITE(106222)))) && !seen4_71805) && less(d_71812, Value(1.6), 0)) && !truthy(get(o_71793, NM(3151), SITE(106223)))) && !equal(get(self, NM(83), SITE(106224)), TX(1086)))) {
{
(void)(seen4_71805 = true);
(void)({ const Value t169468 = ({ Value t169470 = X_71802; f1923(L5_71796, self, t169470, Y_71803, undefined); }); const Value t169469 = listOf(t169468); X_71802 = element(t169469, 0.0); Y_71803 = element(t169469, 1.0); t169468; });
continue;
}
}
if (less(d_71812, Value((((((n3_71801 < last4_71798) && !truthy(into2_71804)) && !truthy(get(self, NM(638), SITE(106225)))) && !truthy(element(element(W9_71797, (n3_71801 + 1.0)), 2.0))) ? 0.1 : 0.02)), 0)) {
{
(void)({ const bool t169471 = !!truthy(into2_71804); set(self, NM(638), Value(t169471), SITE(106226)); t169471; });
break;
}
}
Value dt_71813 = (co_await Rest{undefined}); Value q2_71814 = ({ const Value t169472[] = {d_71812, Value((v_71794 * num(dt_71813)))}; call(G.min9_2210, undefined, t169472, uint32_t(2)); });
if (less(get(self, NM(2980), SITE(106227)), Value(0.0), 1)) {
{
(void)({ const Value t169473 = self; const Value t169475 = get(t169473, NM(2980), SITE(106228)); const double t169476 = (num(t169475) - num(dt_71813)); set(t169473, NM(2980), Value(t169476), SITE(106229)); t169476; });
continue;
}
}
Value ux_71815 = Value((dx_71810 / num(d_71812))); Value uz_71816 = Value((dz_71811 / num(d_71812)));
if ((!truthy(get(self, NM(638), SITE(106230))) && !truthy(into2_71804))) {
{
if (less(d_71812, Value((num(best2_71806) - 0.25)), 0)) {
{
(void)(best2_71806 = d_71812);
(void)(slow5_71807 = Value(0.0));
}
} else {
(void)(slow5_71807 = add(slow5_71807, dt_71813));
}
if (less(slow5_71807, Value(11.0), 1)) {
{
(void)(free4_71808 = 1.6);
(void)(slow5_71807 = Value(0.0));
(tries_71809 = (tries_71809 + 1.0));
}
}
(void)(free4_71808 = ({ double t169477 = free4_71808; (t169477 - (num(dt_71813) * v_71794)); }));
Value to2_71817 = (truthy(get(L5_71796, NM(662), SITE(106231))) ? listed({ux_71815, uz_71816}) : ((free4_71808 > 0.0) ? ({ const Value t169480 = ({ const bool t169479 = (tries_71809 < 3.0); !t169479 ? Value(t169479) : ({ const Value t169478[] = {L5_71796, self, X_71802, Y_71803, made(SHAPE(107), {Value(v_71794)}), made(SHAPE(1774), {Value(true)})}; call(G.ahead_7557, undefined, t169478, uint32_t(6)); }); }); truthy(t169480) ? t169480 : listed({ux_71815, uz_71816}); }) : ({ const Value t169481[] = {L5_71796, self, X_71802, Y_71803, made(SHAPE(107), {Value(v_71794)}), made(SHAPE(1775), {Value((less(slow5_71807, Value(9.0), 1) ? 0.3 : (less(slow5_71807, Value(5.0), 1) ? 0.65 : 1.0)))})}; call(G.ahead_7557, undefined, t169481, uint32_t(6)); })));
if (!truthy(to2_71817)) {
{
(void)({ const Value t169482 = self; invoke(t169482, NM(757), SITE(106232), nullptr, uint32_t(0)); });
(void)({ const Value t169483 = null; set(self, NM(1199), t169483, SITE(106233)); t169483; });
continue;
}
}
(void)({ const Value t169484 = to2_71817; const Value t169485 = listOf(t169484); ux_71815 = element(t169485, 0.0); uz_71816 = element(t169485, 1.0); t169484; });
Value nx_71818 = ({ Value t169487 = get(self, NM(7), SITE(106234)); add(t169487, Value(({ Value t169486 = ux_71815; (num(t169486) * num(add(q2_71814, Value(0.15)))); }))); }); Value nz_71819 = ({ Value t169489 = get(self, NM(522), SITE(106235)); add(t169489, Value(({ Value t169488 = uz_71816; (num(t169488) * num(add(q2_71814, Value(0.15)))); }))); }); Value g_71820 = ({ const Value t169499 = ({ const Value t169490 = L5_71796; ({ const Value t169491[] = {nx_71818, nz_71819, get(self, NM(7), SITE(106236)), get(self, NM(522), SITE(106237))}; invoke(t169490, NM(1156), SITE(106238), t169491, uint32_t(4)); }); }); truthy(t169499) ? t169499 : ({ const bool t169498 = (!truthy(({ const Value t169492 = L5_71796; ({ const Value t169493[] = {x_71791, z_71792}; invoke(t169492, NM(1197), SITE(106239), t169493, uint32_t(2)); }); })) && !truthy(({ const Value t169494 = L5_71796; ({ const Value t169495[] = {get(self, NM(7), SITE(106240)), get(self, NM(522), SITE(106241))}; invoke(t169494, NM(1197), SITE(106242), t169495, uint32_t(2)); }); }))); !t169498 ? Value(t169498) : ({ const Value t169496 = L5_71796; ({ const Value t169497[] = {nx_71818, nz_71819}; invoke(t169496, NM(1197), SITE(106243), t169497, uint32_t(2)); }); }); }); });
if (truthy(({ const Value t169505 = g_71820; !truthy(t169505) ? t169505 : Value(({ Value t169504 = ({ const Value t169501 = add(({ const Value t169500 = get(self, NM(1576), SITE(106244)); truthy(t169500) ? t169500 : Value(0.0); }), dt_71813); set(self, NM(1576), t169501, SITE(106245)); t169501; }); less(t169504, Value((truthy(({ const Value t169503 = get(g_71820, NM(85), SITE(106246)); !truthy(t169503) ? t169503 : ({ const Value t169502 = get(g_71820, NM(1144), SITE(106247)); truthy(t169502) ? t169502 : Value(less(get(g_71820, NM(174), SITE(106248)), Value(0.0), 0)); }); })) ? 90.0 : 25.0)), 0); })); }))) {
{
(void)({ const Value t169506 = self; invoke(t169506, NM(757), SITE(106249), nullptr, uint32_t(0)); });
(void)(slow5_71807 = Value(0.0));
if (truthy(({ const bool t169511 = less(get(g_71820, NM(296), SITE(106250)), Value(0.1), 1); t169511 ? Value(t169511) : ({ const Value t169510 = ({ const Value t169508 = get(g_71820, NM(85), SITE(106251)); !truthy(t169508) ? t169508 : ({ const Value t169507 = get(g_71820, NM(1144), SITE(106252)); truthy(t169507) ? t169507 : Value(less(get(g_71820, NM(174), SITE(106253)), Value(0.0), 0)); }); }); !truthy(t169510) ? t169510 : Value(less(({ const Value t169509 = get(self, NM(1763), SITE(106254)); truthy(t169509) ? t169509 : Value(0.0); }), Value(5.0), 1)); }); }))) {
continue;
}
if (less(({ const Value t169513 = add(({ const Value t169512 = get(self, NM(1763), SITE(106255)); truthy(t169512) ? t169512 : Value(0.0); }), Value(1.0)); set(self, NM(1763), t169513, SITE(106256)); t169513; }), Value(12.0), 0)) {
{
(void)(co_await Each{({ const Value t169514 = self; ({ const Value t169515[] = {x_71791, z_71792, o_71793}; invoke(t169514, NM(1136), SITE(106257), t169515, uint32_t(3)); }); })});
(void)({ const double t169516 = 0.0; set(self, NM(1763), Value(t169516), SITE(106258)); t169516; });
co_return undefined;
}
}
}
}
}
}
(void)({ const Value t169520 = ({ const Value t169517[] = {Value(0.0), Value(({ Value t169519 = ({ const Value t169518 = get(self, NM(1576), SITE(106259)); truthy(t169518) ? t169518 : Value(0.0); }); (num(t169519) - (num(dt_71813) * 0.5)); }))}; call(G.max9_2211, undefined, t169517, uint32_t(2)); }); set(self, NM(1576), t169520, SITE(106260)); t169520; });
(void)({ const Value t169521 = self; const Value t169523 = get(t169521, NM(7), SITE(106261)); const Value t169524 = add(t169523, Value((num(ux_71815) * num(q2_71814)))); set(t169521, NM(7), t169524, SITE(106262)); t169524; });
(void)({ const Value t169525 = self; const Value t169527 = get(t169525, NM(522), SITE(106263)); const Value t169528 = add(t169527, Value((num(uz_71816) * num(q2_71814)))); set(t169525, NM(522), t169528, SITE(106264)); t169528; });
if ((less(({ const Value t169529[] = {ux_71815}; call(G.abs8_2212, undefined, t169529, uint32_t(1)); }), Value(0.35), 1) && less(({ const Value t169530[] = {Value(dx_71810)}; call(G.abs8_2212, undefined, t169530, uint32_t(1)); }), Value(0.05), 1))) {
(void)({ const double t169531 = (less(ux_71815, Value(0.0), 0) ? (-1.0) : 1.0); set(self, NM(370), Value(t169531), SITE(106265)); t169531; });
}
(void)({ const Value t169532 = listed({Value((num(ux_71815) * v_71794)), Value((num(uz_71816) * v_71794))}); set(self, NM(1199), t169532, SITE(106266)); t169532; });
(void)({ const Value t169533 = self; ({ const Value t169534[] = {q2_71814, Value(v_71794)}; invoke(t169533, NM(1878), SITE(106267), t169534, uint32_t(2)); }); });
if (truthy(({ Value t169536; t169536 = ({ const Value t169537 = o_71793; const Value t169538 = get(t169537, NM(1159), SITE(106268)); if (t169538.none()) goto L169535; call(t169538, t169537, nullptr, uint32_t(0)); }); L169535: t169536; }))) {
{
(void)({ const Value t169539 = self; invoke(t169539, NM(757), SITE(106269), nullptr, uint32_t(0)); });
co_return undefined;
}
}
}
} }
}
} }
(void)({ const Value t169540 = self; invoke(t169540, NM(757), SITE(106270), nullptr, uint32_t(0)); });
(void)({ const bool t169541 = false; set(self, NM(400), Value(t169541), SITE(106271)); t169541; });
co_return undefined;
}
Value w11512(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11512(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// me 70043
Value w11533(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return get(get(self, NM(1093), SITE(106490)), NM(1072), SITE(106491));
}
// step 70257
Value w11572(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_71985 = c[0]; 
(void)({ const Value t170101 = self; const Value t170103 = get(t170101, NM(174), SITE(106742)); const Value t170104 = add(t170103, dt_71985); set(t170101, NM(174), t170104, SITE(106743)); t170104; });
for (Walk t170105(({ Arr* t170106 = array(1); spread(t170106, get(self, NM(1623), SITE(106744))); Value{t170106}; })); t170105.next();) { Value q2_71986 = t170105.now();
if (truthy(({ const bool t170109 = !truthy(get(q2_71986, NM(1082), SITE(106745))); !t170109 ? Value(t170109) : get(({ const Value t170107 = get(q2_71986, NM(1157), SITE(106746)); ({ const Value t170108[] = {dt_71985}; invoke(t170107, NM(113), SITE(106747), t170108, uint32_t(1)); }); }), NM(1082), SITE(106748)); }))) {
(void)({ const bool t170110 = true; set(q2_71986, NM(1082), Value(t170110), SITE(106749)); t170110; });
}
}
(void)({ const Value t170113 = ({ const Value t170111 = get(self, NM(1623), SITE(106750)); ({ const Value t170112[] = {Value(function(w11573, "", 1, {}, 2))}; invoke(t170111, NM(70), SITE(106751), t170112, uint32_t(1)); }); }); set(self, NM(1623), t170113, SITE(106752)); t170113; });
for (Walk t170114(get(self, NM(117), SITE(106753))); t170114.next();) { Value a2_71988 = t170114.now();
{
if (less(get(a2_71988, NM(145), SITE(106754)), Value(0.0), 0)) {
(void)({ const double t170115 = 0.0; set(a2_71988, NM(145), Value(t170115), SITE(106755)); t170115; });
}
(void)({ const Value t170116 = a2_71988; const Value t170118 = get(t170116, NM(174), SITE(106756)); const Value t170119 = add(t170118, dt_71985); set(t170116, NM(174), t170119, SITE(106757)); t170119; });
if (truthy(({ const Value t170122 = ({ const Value t170120 = get(a2_71988, NM(1161), SITE(106758)); !truthy(t170120) ? t170120 : Value(!truthy(get(a2_71988, NM(3152), SITE(106759)))); }); !truthy(t170122) ? t170122 : ({ Value t170121 = G.FOWL_1958; element(t170121, get(a2_71988, NM(1161), SITE(106760))); }); }))) {
{
double v_71989 = (less(dt_71985, Value(0.0), 1) ? (num(({ const Value t170123[] = {Value(({ Value t170127 = ({ const Value t170124 = get(a2_71988, NM(145), SITE(106761)); truthy(t170124) ? t170124 : Value(0.0); }); (num(t170127) - num(({ const Value t170126 = ({ const Value t170125 = get(a2_71988, NM(3163), SITE(106762)); !t170125.none() ? t170125 : get(a2_71988, NM(145), SITE(106763)); }); !t170126.none() ? t170126 : Value(0.0); }))); }))}; call(G.abs8_2212, undefined, t170123, uint32_t(1)); })) / num(dt_71985)) : 0.0);
(void)({ const Value t170131 = ({ const Value t170128[] = {({ Value t170130 = ({ const Value t170129 = get(a2_71988, NM(390), SITE(106764)); truthy(t170129) ? t170129 : Value(0.0); }); add(t170130, Value(((v_71989 > 0.4) ? (num(dt_71985) / 0.15) : ((-num(dt_71985)) / 0.4)))); })}; call(G.clamp8_2216, undefined, t170128, uint32_t(1)); }); set(a2_71988, NM(390), t170131, SITE(106765)); t170131; });
if (truthy(get(a2_71988, NM(390), SITE(106766)))) {
{
(void)({ const Value t170136 = ({ Value t170135 = ({ const Value t170132 = get(a2_71988, NM(1049), SITE(106767)); truthy(t170132) ? t170132 : Value(0.0); }); add(t170135, Value(({ double t170134 = (num(dt_71985) * G.TAU20_2215); (t170134 * num(get(({ Value t170133 = G.FOWL_1958; element(t170133, get(a2_71988, NM(1161), SITE(106768))); }), NM(2706), SITE(106769)))); }))); }); set(a2_71988, NM(1049), t170136, SITE(106770)); t170136; });
(void)({ const double t170137 = ((v_71989 > 0.4) ? 1.0 : 0.0); set(a2_71988, NM(258), Value(t170137), SITE(106771)); t170137; });
}
}
}
}
(void)({ const Value t170139 = ({ const Value t170138 = get(a2_71988, NM(145), SITE(106772)); truthy(t170138) ? t170138 : Value(0.0); }); set(a2_71988, NM(3163), t170139, SITE(106773)); t170139; });
if (truthy(({ const Value t170140 = get(a2_71988, NM(1172), SITE(106774)); !truthy(t170140) ? t170140 : Value(!truthy(get(a2_71988, NM(710), SITE(106775)))); }))) {
(void)({ const Value t170141 = self; ({ const Value t170142[] = {a2_71988, dt_71985}; invoke(t170141, NM(2707), SITE(106776), t170142, uint32_t(2)); }); });
}
}
}
(void)({ const Value t170145 = ({ const Value t170143 = get(self, NM(117), SITE(106777)); ({ const Value t170144[] = {Value(function(w11574, "", 1, {}, 2))}; invoke(t170143, NM(70), SITE(106778), t170144, uint32_t(1)); }); }); set(self, NM(117), t170145, SITE(106779)); t170145; });
if (((less(get(self, NM(174), SITE(106780)), Value(420.0), 1) && !truthy(get(get(self, NM(1112), SITE(106781)), NM(647), SITE(106782)))) && !truthy(get(get(self, NM(1112), SITE(106783)), NM(459), SITE(106784))))) {
(void)({ const Value t170146 = Value(array()); set(self, NM(1623), t170146, SITE(106785)); t170146; });
}
return Value(less(lengthOf(get(self, NM(1623), SITE(106786)), SITE(106787)), Value(0.0), 1));
}
// before_ 70671
Value w11637(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_72209 = c[0]; Value z_72210 = c[1]; 
Value M7_72211 = get(self, NM(2682), SITE(107504)); double e_72212 = ({ double t170829 = (num(x_72209) - num(get(M7_72211, NM(7), SITE(107505)))); (t170829 * (less(get(self, NM(374), SITE(107506)), Value(0.0), 0) ? (-1.0) : 1.0)); });
return Value((((e_72212 > (((-num(get(M7_72211, NM(85), SITE(107507)))) / 2.0) - 0.4)) && (e_72212 < ({ double t170831 = ((num(get(M7_72211, NM(85), SITE(107508))) / 2.0) + 1.2); (t170831 + (num(({ const Value t170830[] = {get(self, NM(374), SITE(107509))}; call(G.abs8_2212, undefined, t170830, uint32_t(1)); })) * 2.5)); }))) && less(({ const Value t170832[] = {Value((num(z_72210) - num(({ const Value t170833 = self; ({ const Value t170834[] = {x_72209}; invoke(t170833, NM(753), SITE(107510), t170834, uint32_t(1)); }); }))))}; call(G.abs8_2212, undefined, t170832, uint32_t(1)); }), Value(1.4), 0)));
}
// indoors 70767
Value w11653(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value P15_72291 = get(self, NM(1145), SITE(107636));
return (!truthy(P15_72291) ? Value(array()) : ({ const Value t171018 = ({ const Value t171016 = ({ const Value t171015 = self; invoke(t171015, NM(292), SITE(107637), nullptr, uint32_t(0)); }); ({ const Value t171017[] = {Value(function(w11654, "", 1, {}, 2))}; invoke(t171016, NM(70), SITE(107638), t171017, uint32_t(1)); }); }); ({ const Value t171019[] = {Value(function(w11655, "", 1, {self}, 2))}; invoke(t171018, NM(16), SITE(107639), t171019, uint32_t(1)); }); }));
}
// P9 71747
Value w11766(const Call& c) { Globals& G = *now_; (void)c;     Value t_72986 = c[0]; 
return (truthy(({ const Value t172485 = t_72986; !truthy(t172485) ? t172485 : Value(G.DOM6_2245); })) ? ({ const Value t172484[] = {t_72986}; construct(global(NM(274), SITE(108600)), t172484, uint32_t(1)); }) : t_72986);
}
// reach 72512
Value w11783(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
double v_73065 = Jmax(20.0, std::fabs(num(get(self, NM(296), SITE(108697)))));
return Value(((260.0 + (v_73065 * 8.0)) + ((v_73065 * v_73065) / 6.0)));
}
// function 72969
Value w11879(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_73187 = c.fn->held_()[0]; const Value g_73189 = c.fn->held_()[1];  Value x_73192 = c[0]; Value y_73193 = c[1]; 
(void)(x_73192 = Value((num(x_73192) * num(P15_73187))));
(void)(y_73193 = Value((num(y_73193) * num(P15_73187))));
double i_73194 = std::floor(num(x_73192)); double j_73195 = std::floor(num(y_73193)); double u_73196 = (num(x_73192) - i_73194); double v_73197 = (num(y_73193) - j_73195); double s2_73199 = (((u_73196 * u_73196) * u_73196) * ((u_73196 * ((u_73196 * 6.0) - 15.0)) + 10.0)); double t_73200 = (((v_73197 * v_73197) * v_73197) * ((v_73197 * ((v_73197 * 6.0) - 15.0)) + 10.0));
return ({ const Value t172879[] = {({ const Value t172880[] = {Value(f11880(0.0, 0.0, u_73196, v_73197, j_73195, P15_73187, i_73194, g_73189)), Value(f11880(1.0, 0.0, (u_73196 - 1.0), v_73197, j_73195, P15_73187, i_73194, g_73189)), Value(s2_73199)}; call(G.mix3_265, undefined, t172880, uint32_t(3)); }), ({ const Value t172881[] = {Value(f11880(0.0, 1.0, u_73196, (v_73197 - 1.0), j_73195, P15_73187, i_73194, g_73189)), Value(f11880(1.0, 1.0, (u_73196 - 1.0), (v_73197 - 1.0), j_73195, P15_73187, i_73194, g_73189)), Value(s2_73199)}; call(G.mix3_265, undefined, t172881, uint32_t(3)); }), Value(t_73200)}; call(G.mix3_265, undefined, t172879, uint32_t(3)); });
}
// cb 73310
Value w11902(const Call& c) { Globals& G = *now_; (void)c;     Value W9_73387 = c[0]; Value seed2_73388 = c[1]; Value r4_73389 = c[2]; Value p_73390 = c[3]; 
Value build9_73391 = ({ const Value t173184 = ({ Value t173182; t173182 = ({ const Value t173183 = p_73390; if (t173183.none()) goto L173181; get(t173183, NM(692), SITE(109011)); }); L173181: t173182; }); truthy(t173184) ? t173184 : Value(0.0); }); Value l_73392 = Value(array()); double foot8_73393 = 0.115;
if (truthy(build9_73391)) {
return ({ const Value t173185[] = {build9_73391, W9_73387, r4_73389, p_73390, l_73392, Value(foot8_73393)}; call(G.cbs_2298, undefined, t173185, uint32_t(6)); });
}
Value age2_73394 = ({ const Value t173189 = ({ Value t173187; t173187 = ({ const Value t173188 = p_73390; if (t173188.none()) goto L173186; get(t173188, NM(1245), SITE(109012)); }); L173186: t173187; }); !t173189.none() ? t173189 : Value(1.0); }); double x_73395 = (num(W9_73387) * num(({ const Value t173190[] = {Value(0.56), Value(0.64)}; call(r4_73389, undefined, t173190, uint32_t(2)); }))); Value k_73396 = (less(age2_73394, Value(0.5), 0) ? ({ const Value t173191[] = {Value(0.7), Value(0.8)}; call(r4_73389, undefined, t173191, uint32_t(2)); }) : Value(0.87)); double wa_73397 = ({ double t173193 = (num(W9_73387) * 0.22); Jmin(t173193, num(({ const Value t173192[] = {Value(0.2), Value(0.28)}; call(r4_73389, undefined, t173192, uint32_t(2)); }))); });
(void)({ const Value t173194[] = {l_73392, r4_73389, Value((x_73395 - (wa_73397 * num(({ const Value t173195[] = {Value(1.5), Value(2.1)}; call(r4_73389, undefined, t173195, uint32_t(2)); }))))), Value((x_73395 + (wa_73397 * num(({ const Value t173196[] = {Value(1.7), Value(2.3)}; call(r4_73389, undefined, t173196, uint32_t(2)); }))))), Value(foot8_73393), ({ const Value t173197[] = {Value(0.05), Value(0.085)}; call(r4_73389, undefined, t173197, uint32_t(2)); }), Value(16.0)}; call(G.bank3_2296, undefined, t173194, uint32_t(7)); });
(void)({ double t173199 = (num(k_73396) - foot8_73393); double t173200 = (3.0 + double(i32((num(call(r4_73389, undefined, nullptr, uint32_t(0))) * 2.0)) | i32(0.0))); Value t173201 = ({ const Value t173198[] = {Value((-0.1)), Value(0.0)}; call(r4_73389, undefined, t173198, uint32_t(2)); }); f1981(l_73392, r4_73389, x_73395, Value(foot8_73393), Value(t173199), Value(wa_73397), t173200, t173201, W9_73387, Value((less(age2_73394, Value(0.5), 0) ? 0.0 : 2.0))); });
{ double i_73398 = 0.0; double n3_73399 = (2.0 + double(i32((num(call(r4_73389, undefined, nullptr, uint32_t(0))) * 2.0)) | i32(0.0)));
for (; (i_73398 < n3_73399); (i_73398 = (i_73398 + 1.0))) {
{
double u_73400 = (num(({ double t173204 = i_73398; add(Value(t173204), ({ const Value t173203[] = {Value(0.2), Value(0.8)}; call(r4_73389, undefined, t173203, uint32_t(2)); })); })) / n3_73399);
(void)({ double t173211 = ({ double t173208 = ({ double t173206 = (num(k_73396) - foot8_73393); (t173206 * num(({ const Value t173205[] = {Value(0.62), Value(0.16), Value(u_73400)}; call(G.mix3_265, undefined, t173205, uint32_t(3)); }))); }); (t173208 * num(({ const Value t173207[] = {Value(0.8), Value(1.15)}; call(r4_73389, undefined, t173207, uint32_t(2)); }))); }); double t173212 = (wa_73397 * num(({ const Value t173209[] = {Value(0.42), Value(0.22), Value(u_73400)}; call(G.mix3_265, undefined, t173209, uint32_t(3)); }))); f1980(l_73392, r4_73389, Value((x_73395 + (wa_73397 * (1.05 + (1.15 * u_73400))))), Value(foot8_73393), Value(t173211), Value(t173212), Value(1.9), ({ const Value t173210[] = {Value((-0.2)), Value(0.0)}; call(r4_73389, undefined, t173210, uint32_t(2)); }), Value(0.04)); });
}
} }
return listed({({ const Value t173213[] = {l_73392, p_73390, Value(x_73395), Value(foot8_73393)}; call(G.grown3_2297, undefined, t173213, uint32_t(4)); }), made(SHAPE(1823), {Value(3.0), Value(7.0), Value(foot8_73393), Value(1.0), Value(function(w11903, "calm", 2, {}, 2))}), made(SHAPE(1831), {Value(foot8_73393), Value(1.0), Value(0.08), Value(0.46), Value(0.5), Value(x_73395), Value(wa_73397), k_73396})});
}
// dwarf 76244
Value w12080(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_74506 = c[0]; Value P15_74507 = c[1]; Value y_74508 = c[2]; Value t176039 = c[3]; if (t176039.undef()) t176039 = Value(1.0); Value k_74509 = t176039; 
(void)({ const Value t176040 = c2_74506; invoke(t176040, NM(35), SITE(111162), nullptr, uint32_t(0)); });
(void)({ const Value t176041 = c2_74506; ({ const Value t176042[] = {Value(0.0), y_74508}; invoke(t176041, NM(187), SITE(111163), t176042, uint32_t(2)); }); });
(void)({ const Value t176043 = c2_74506; ({ const Value t176044[] = {k_74509, k_74509}; invoke(t176043, NM(188), SITE(111164), t176044, uint32_t(2)); }); });
(void)({ const Value t176046 = ({ const Value t176045[] = {listed({Value(60.0), Value(86.0), Value(130.0)})}; call(P15_74507, undefined, t176045, uint32_t(1)); }); set(c2_74506, NM(27), t176046, SITE(111165)); t176046; });
(void)({ const Value t176047 = c2_74506; invoke(t176047, NM(119), SITE(111166), nullptr, uint32_t(0)); });
(void)({ const Value t176048 = c2_74506; ({ const Value t176049[] = {Value((-0.17)), Value(0.0)}; invoke(t176048, NM(326), SITE(111167), t176049, uint32_t(2)); }); });
(void)({ const Value t176050 = c2_74506; ({ const Value t176051[] = {Value((-0.14)), Value(0.32)}; invoke(t176050, NM(276), SITE(111168), t176051, uint32_t(2)); }); });
(void)({ const Value t176052 = c2_74506; ({ const Value t176053[] = {Value(0.12), Value(0.32)}; invoke(t176052, NM(276), SITE(111169), t176053, uint32_t(2)); }); });
(void)({ const Value t176054 = c2_74506; ({ const Value t176055[] = {Value(0.16), Value(0.0)}; invoke(t176054, NM(276), SITE(111170), t176055, uint32_t(2)); }); });
(void)({ const Value t176056 = c2_74506; invoke(t176056, NM(277), SITE(111171), nullptr, uint32_t(0)); });
(void)({ const Value t176057 = c2_74506; invoke(t176057, NM(204), SITE(111172), nullptr, uint32_t(0)); });
(void)({ const Value t176058 = c2_74506; invoke(t176058, NM(291), SITE(111173), nullptr, uint32_t(0)); });
(void)({ const Value t176060 = ({ const Value t176059[] = {listed({Value(216.0), Value(176.0), Value(148.0)})}; call(P15_74507, undefined, t176059, uint32_t(1)); }); set(c2_74506, NM(27), t176060, SITE(111174)); t176060; });
(void)({ const Value t176061 = c2_74506; invoke(t176061, NM(119), SITE(111175), nullptr, uint32_t(0)); });
(void)({ const Value t176062 = c2_74506; ({ const Value t176063[] = {Value(0.02), Value(0.4), Value(0.09), Value(0.0), Value(G.TAU27_2402)}; invoke(t176062, NM(275), SITE(111176), t176063, uint32_t(5)); }); });
(void)({ const Value t176064 = c2_74506; invoke(t176064, NM(204), SITE(111177), nullptr, uint32_t(0)); });
(void)({ const Value t176066 = ({ const Value t176065[] = {listed({Value(232.0), Value(230.0), Value(222.0)})}; call(P15_74507, undefined, t176065, uint32_t(1)); }); set(c2_74506, NM(27), t176066, SITE(111178)); t176066; });
(void)({ const Value t176067 = c2_74506; invoke(t176067, NM(119), SITE(111179), nullptr, uint32_t(0)); });
(void)({ const Value t176068 = c2_74506; ({ const Value t176069[] = {Value((-0.06)), Value(0.38)}; invoke(t176068, NM(326), SITE(111180), t176069, uint32_t(2)); }); });
(void)({ const Value t176070 = c2_74506; ({ const Value t176071[] = {Value(0.12), Value(0.4)}; invoke(t176070, NM(276), SITE(111181), t176071, uint32_t(2)); }); });
(void)({ const Value t176072 = c2_74506; ({ const Value t176073[] = {Value(0.07), Value(0.2)}; invoke(t176072, NM(276), SITE(111182), t176073, uint32_t(2)); }); });
(void)({ const Value t176074 = c2_74506; invoke(t176074, NM(277), SITE(111183), nullptr, uint32_t(0)); });
(void)({ const Value t176075 = c2_74506; invoke(t176075, NM(204), SITE(111184), nullptr, uint32_t(0)); });
(void)({ const Value t176077 = ({ const Value t176076[] = {listed({Value(186.0), Value(48.0), Value(42.0)})}; call(P15_74507, undefined, t176076, uint32_t(1)); }); set(c2_74506, NM(27), t176077, SITE(111185)); t176077; });
(void)({ const Value t176078 = c2_74506; invoke(t176078, NM(119), SITE(111186), nullptr, uint32_t(0)); });
(void)({ const Value t176079 = c2_74506; ({ const Value t176080[] = {Value((-0.12)), Value(0.44)}; invoke(t176079, NM(326), SITE(111187), t176080, uint32_t(2)); }); });
(void)({ const Value t176081 = c2_74506; ({ const Value t176082[] = {Value(0.13), Value(0.44)}; invoke(t176081, NM(276), SITE(111188), t176082, uint32_t(2)); }); });
(void)({ const Value t176083 = c2_74506; ({ const Value t176084[] = {Value(0.02), Value(0.6), Value((-0.1)), Value(0.74)}; invoke(t176083, NM(327), SITE(111189), t176084, uint32_t(4)); }); });
(void)({ const Value t176085 = c2_74506; invoke(t176085, NM(277), SITE(111190), nullptr, uint32_t(0)); });
(void)({ const Value t176086 = c2_74506; invoke(t176086, NM(204), SITE(111191), nullptr, uint32_t(0)); });
(void)({ const Value t176087 = c2_74506; invoke(t176087, NM(291), SITE(111192), nullptr, uint32_t(0)); });
(void)({ const Value t176088 = c2_74506; invoke(t176088, NM(119), SITE(111193), nullptr, uint32_t(0)); });
(void)({ const Value t176089 = c2_74506; ({ const Value t176090[] = {Value(0.1), Value(0.24)}; invoke(t176089, NM(326), SITE(111194), t176090, uint32_t(2)); }); });
(void)({ const Value t176091 = c2_74506; ({ const Value t176092[] = {Value(0.62), Value(0.56)}; invoke(t176091, NM(276), SITE(111195), t176092, uint32_t(2)); }); });
(void)({ const Value t176093 = c2_74506; ({ const Value t176094[] = {Value(0.66), Value(0.4), Value(0.64), Value(0.2)}; invoke(t176093, NM(327), SITE(111196), t176094, uint32_t(4)); }); });
(void)({ const Value t176095 = c2_74506; invoke(t176095, NM(291), SITE(111197), nullptr, uint32_t(0)); });
(void)({ const Value t176096 = c2_74506; invoke(t176096, NM(40), SITE(111198), nullptr, uint32_t(0)); });
return undefined;
}
// turbo 78243
Value w12240(const Call& c) { Globals& G = *now_; (void)c;     Value p_75864 = c[0]; Value t178894 = c[1]; if (t178894.undef()) t178894 = Value(object()); Value s2_75865 = t178894; 
Value C7_75866 = (truthy(get(s2_75865, NM(1398), SITE(113484))) ? TX(1837) : TX(12100)); Value H7_75867 = (truthy(get(s2_75865, NM(1398), SITE(113485))) ? TX(12101) : G.RUST_2429);
(void)({ const Value t178895 = p_75864; ({ const Value t178896[] = {TX(12102), H7_75867}; invoke(t178895, NM(473), SITE(113486), t178896, uint32_t(2)); }); });
(void)({ const Value t178897 = p_75864; ({ const Value t178898[] = {Value((-0.115)), Value(0.1), Value(0.035), TX(12103)}; invoke(t178897, NM(171), SITE(113487), t178898, uint32_t(4)); }); });
(void)({ const Value t178899 = p_75864; ({ const Value t178900[] = {Value((-0.05)), Value(0.06), Value(0.07), Value(0.08), TX(1842)}; invoke(t178899, NM(61), SITE(113488), t178900, uint32_t(5)); }); });
(void)({ const Value t178901 = p_75864; ({ const Value t178902[] = {Value(0.085), Value(0.1), Value(0.085), C7_75866}; invoke(t178901, NM(171), SITE(113489), t178902, uint32_t(4)); }); });
(void)({ const Value t178903 = p_75864; ({ const Value t178904[] = {Value(0.085), Value(0.1), Value(0.045), TX(1835)}; invoke(t178903, NM(171), SITE(113490), t178904, uint32_t(4)); }); });
(void)({ const Value t178905 = p_75864; ({ const Value t178906[] = {Value(0.085), Value(0.1), Value(function(w12241, "", 1, {}, 2)), ({ const Value t178907 = get(s2_75865, NM(412), SITE(113491)); truthy(t178907) ? t178907 : Value(0.0); })}; invoke(t178905, NM(638), SITE(113492), t178906, uint32_t(4)); }); });
(void)({ const Value t178908 = p_75864; ({ const Value t178909[] = {listed({listed({Value(0.13), Value(0.17)}), listed({Value(0.2), Value(0.15)}), listed({Value(0.2), Value(0.22)}), listed({Value(0.15), Value(0.23)})}), C7_75866}; invoke(t178908, NM(124), SITE(113493), t178909, uint32_t(2)); }); });
return undefined;
}
// function 79003
Value w12350(const Call& c) { (void)c;   const double L5_76203 = num(c.fn->held_()[0]); const Value R6_76201 = c.fn->held_()[1];  Value p2_76205 = c[0]; 
{ double a2_76206 = (-0.2);
for (; (a2_76206 < L5_76203); (void)(a2_76206 = (a2_76206 + 0.5))) {
(void)({ const Value t179867 = p2_76205; ({ const Value t179868[] = {Value(a2_76206), Value((0.3 + (num(call(R6_76201, undefined, nullptr, uint32_t(0))) * 0.35))), Value(0.45), TX(12318), Value(0.0)}; invoke(t179867, NM(171), SITE(114026), t179868, uint32_t(5)); }); });
} }
(void)({ const Value t179869 = p2_76205; ({ const Value t179870[] = {Value(0.0), Value(0.0), Value(L5_76203), Value(0.42), TX(12319), Value(0.0)}; invoke(t179869, NM(61), SITE(114027), t179870, uint32_t(6)); }); });
(void)({ const Value t179871 = p2_76205; ({ const Value t179872[] = {Value(0.0), Value(0.1), Value(L5_76203), Value(0.24), TX(1902), Value(0.0)}; invoke(t179871, NM(61), SITE(114028), t179872, uint32_t(6)); }); });
(void)({ const Value t179873 = p2_76205; ({ const Value t179874[] = {Value(0.0), Value(0.16), Value(L5_76203), Value(0.03), TX(1842), Value(0.0)}; invoke(t179873, NM(61), SITE(114029), t179874, uint32_t(6)); }); });
(void)({ const Value t179875 = p2_76205; ({ const Value t179876[] = {Value((L5_76203 * 0.3)), Value(0.3), Value(function(w12351, "", 1, {}, 2))}; invoke(t179875, NM(638), SITE(114030), t179876, uint32_t(3)); }); });
(void)({ const Value t179877 = p2_76205; ({ const Value t179878[] = {Value((L5_76203 - 1.0)), Value(0.3), Value(function(w12352, "", 1, {}, 2))}; invoke(t179877, NM(638), SITE(114031), t179878, uint32_t(3)); }); });
for (Walk t179879(listed({Value(0.4), Value((L5_76203 * 0.55)), Value((L5_76203 - 0.3))})); t179879.next();) { Value a2_76210 = t179879.now();
(void)({ const Value t179880 = p2_76205; ({ const Value t179881[] = {a2_76210, Value(0.3), Value(function(w12353, "", 1, {}, 2))}; invoke(t179880, NM(638), SITE(114032), t179881, uint32_t(3)); }); });
}
return undefined;
}
// s8 80630
Value w12440(const Call& c) { Globals& G = *now_; (void)c;     Value v_76691 = c[0]; 
if (less(v_76691, Value(0.0), 2)) {
return Value(0.0);
}
if (less(v_76691, Value(1.0), 3)) {
return Value(255.0);
}
if (less(v_76691, Value(0.003), 0)) {
return Value(((255.0 * 12.92) * num(v_76691)));
}
double q2_76692 = (num(v_76691) * 4096.0); double i_76693 = double(i32(q2_76692) | i32(0.0));
return ({ Value t180747 = element(G.TO8_2585, i_76693); add(t180747, Value((({ Value t180746 = element(G.TO8_2585, (i_76693 + 1.0)); (num(t180746) - num(element(G.TO8_2585, i_76693))); }) * (q2_76692 - i_76693)))); });
}
// function 82095
Value w12546(const Call& c) { Globals& G = *now_; (void)c;     Value s2_77296 = c[0]; 
Value l_77297 = listed({listed({Value(0.0), Value(0.0), Value(0.0), Value(0.55), Value(4.0)}), listed({Value(0.0), Value(0.55), Value(0.01), Value(0.85), Value(3.0)}), listed({Value(0.01), Value(0.85), Value(0.0), Value(1.0), Value(2.0)})});
{ double i_77298 = 0.0;
for (; (i_77298 < 26.0); (i_77298 = (i_77298 + 1.0))) {
{
double y_77299 = (0.12 + ((0.8 * i_77298) / 26.0)); double d_77300 = (truthy(double(i32(i_77298) & i32(1.0))) ? 1.0 : (-1.0)); double w_77301 = (({ double t181961 = (0.05 + (0.035 * num(({ const Value t181960[] = {s2_77296, Value(i_77298)}; call(G.hash_268, undefined, t181960, uint32_t(2)); })))); (t181961 * std::sin((M_PI * (0.15 + ((0.8 * i_77298) / 26.0))))); }) * 1.3); double u_77302 = (0.13 + (0.05 * num(({ const Value t181962[] = {s2_77296, Value(i_77298), Value(2.0)}; call(G.hash_268, undefined, t181962, uint32_t(3)); }))));
(void)({ const Value t181963 = l_77297; ({ const Value t181964[] = {listed({Value(0.0), Value(y_77299), Value(((d_77300 * w_77301) * 0.7)), Value((y_77299 + (u_77302 * 0.6))), Value(2.0)}), listed({Value(((d_77300 * w_77301) * 0.7)), Value((y_77299 + (u_77302 * 0.6))), Value((d_77300 * w_77301)), Value(Jmin(1.0, (y_77299 + (u_77302 * 1.2)))), Value(1.0)})}; invoke(t181963, NM(2), SITE(115323), t181964, uint32_t(2)); }); });
}
} }
return l_77297;
}
// at19 87148
double f12568(double u_77398, double w_77393, Value n3_77392) { Globals& G = *now_; 
return (((w_77393 * Jmin(1.0, (0.5 + (u_77398 * 2.6)))) * std::sqrt(Jmax(0.0, (1.0 - (Jpow(((u_77398 - 0.22) / 0.78), 2.0) * double((u_77398 > 0.22))))))) * (1.0 + (0.1 * (num(({ const Value t182230[] = {n3_77392, Value(double(i32((u_77398 * 97.0)) | i32(0.0))), Value(5.0)}; call(G.hash_268, undefined, t182230, uint32_t(3)); })) - 0.5))));
}
// skijump 87788
Value w12615(const Call& c) { Globals& G = *now_; (void)c;     Value K2_77824 = c[0]; Value i_77825 = c[1]; Value T6_77826 = c[2]; 
Value g_77827 = ({ const Value t183381 = K2_77824; ({ const Value t183382[] = {Value(0.5), get(T6_77826, NM(302), SITE(116119))}; invoke(t183381, NM(34), SITE(116120), t183382, uint32_t(2)); }); }); Value P15_77828 = f419(K2_77824, T6_77826, made(SHAPE(1560), {g_77827, Value((less(({ const Value t183383 = T6_77826; ({ const Value t183384[] = {Value(1.0)}; invoke(t183383, NM(61), SITE(116121), t183384, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); Value slope__77829 = ({ const Value t183385 = K2_77824; ({ const Value t183386[] = {(less(get(K2_77824, NM(559), SITE(116129)), Value(0.3), 1) ? ({ const Value t183387 = K2_77824; ({ const Value t183388[] = {get(get(K2_77824, NM(207), SITE(116122)), NM(104), SITE(116123)), listed({Value(226.0), Value(232.0), Value(238.0)}), Value((0.2 + (0.66 * num(get(get(K2_77824, NM(207), SITE(116124)), NM(502), SITE(116125))))))}; invoke(t183387, NM(480), SITE(116126), t183388, uint32_t(3)); }); }) : ({ const Value t183389 = get(K2_77824, NM(207), SITE(116127)); ({ const Value t183390[] = {listed({Value(120.0), Value(139.0), Value(92.0)})}; invoke(t183389, NM(193), SITE(116128), t183390, uint32_t(1)); }); }))}; invoke(t183385, NM(479), SITE(116130), t183386, uint32_t(1)); }); });
(void)({ const Value t183391 = P15_77828; ({ const Value t183392[] = {listed({listed({Value((-60.0)), Value((-8.0))}), listed({Value(0.0), Value(4.0)}), listed({Value(70.0), Value(48.0)}), listed({Value(104.0), Value(74.0)}), listed({Value(128.0), Value(76.0)}), listed({Value(150.0), Value(62.0)}), listed({Value(188.0), Value(30.0)}), listed({Value(216.0), Value(10.0)}), listed({Value(250.0), Value((-8.0))})}), ({ const Value t183393[] = {K2_77824, get(i_77825, NM(522), SITE(116131)), listed({Value(74.0), Value(96.0), Value(66.0)})}; call(G.land__1295, undefined, t183393, uint32_t(3)); })}; invoke(t183391, NM(487), SITE(116132), t183392, uint32_t(2)); }); });
(void)({ const Value t183394 = P15_77828; ({ const Value t183395[] = {listed({listed({Value(70.0), Value(46.0)}), listed({Value(71.0), Value(58.0)}), listed({Value(84.0), Value(70.0)}), listed({Value(96.0), Value(82.0)}), listed({Value(96.0), Value(66.0)})}), listed({Value(164.0), Value(164.0), Value(158.0)})}; invoke(t183394, NM(487), SITE(116133), t183395, uint32_t(2)); }); });
(void)({ const Value t183396 = P15_77828; ({ const Value t183397[] = {listed({listed({Value((-40.0)), Value((-3.0))}), listed({Value(6.0), Value(8.0)}), listed({Value(68.0), Value(49.0)}), listed({Value(74.0), Value(47.0)}), listed({Value(10.0), Value(3.0)}), listed({Value((-34.0)), Value((-7.0))})}), slope__77829}; invoke(t183396, NM(487), SITE(116134), t183397, uint32_t(2)); }); });
(void)({ const Value t183398 = P15_77828; ({ const Value t183399[] = {Value(120.0), Value(74.0), Value(8.0), Value(46.0), listed({Value(190.0), Value(190.0), Value(186.0)})}; invoke(t183398, NM(488), SITE(116135), t183399, uint32_t(5)); }); });
(void)({ const Value t183400 = P15_77828; ({ const Value t183401[] = {listed({listed({Value(112.0), Value(118.0)}), listed({Value(112.0), Value(126.0)}), listed({Value(134.0), Value(128.0)}), listed({Value(136.0), Value(118.0)})}), listed({Value(150.0), Value(156.0), Value(160.0)})}; invoke(t183400, NM(487), SITE(116136), t183401, uint32_t(2)); }); });
(void)({ const Value t183402 = P15_77828; ({ const Value t183403[] = {Value(114.0), Value(120.0), Value(5.0), Value(1.0), Value(4.0), Value(0.0), Value(3.0), Value(3.6), get(i_77825, NM(516), SITE(116137)), made(SHAPE(511), {Value(1.0), Value(0.9)})}; invoke(t183402, NM(495), SITE(116138), t183403, uint32_t(10)); }); });
(void)({ const Value t183404 = P15_77828; ({ const Value t183405[] = {listed({listed({Value(74.0), Value(56.0)}), listed({Value(120.0), Value(108.0)}), listed({Value(122.0), Value(116.0)}), listed({Value(116.0), Value(116.0)}), listed({Value(72.0), Value(60.0)})}), listed({Value(176.0), Value(180.0), Value(180.0)})}; invoke(t183404, NM(487), SITE(116139), t183405, uint32_t(2)); }); });
(void)({ const Value t183406 = P15_77828; ({ const Value t183407[] = {listed({listed({listed({Value(108.0), Value(74.0)}), listed({Value(108.0), Value(95.0)})}), listed({listed({Value(103.0), Value(72.0)}), listed({Value(103.0), Value(89.0)})})}), listed({Value(170.0), Value(172.0), Value(172.0)}), Value(Jmax(1.0, (1.4 * num(get(P15_77828, NM(302), SITE(116140))))))}; invoke(t183406, NM(210), SITE(116141), t183407, uint32_t(3)); }); });
(void)({ const Value t183408 = P15_77828; ({ const Value t183409[] = {Value(124.0), Value(129.0), Value(2.0), listed({Value(226.0), Value(60.0), Value(50.0)})}; invoke(t183408, NM(133), SITE(116142), t183409, uint32_t(4)); }); });
(void)({ const Value t183410 = P15_77828; ({ const Value t183411[] = {Value(120.0), Value(122.0), Value(30.0), G.WARM3_1031, Value(0.3)}; invoke(t183410, NM(498), SITE(116143), t183411, uint32_t(5)); }); });
if ((less(get(K2_77824, NM(559), SITE(116144)), Value(0.4), 1) && less(get(get(K2_77824, NM(207), SITE(116145)), NM(577), SITE(116146)), Value((-6.0)), 1))) {
{
double u_77830 = Jmod(num(({ double t183414 = (num(get(K2_77824, NM(507), SITE(116147))) / 9.0); add(Value(t183414), ({ const Value t183412 = T6_77826; ({ const Value t183413[] = {Value(6.0)}; invoke(t183412, NM(61), SITE(116148), t183413, uint32_t(1)); }); })); })), 1.0); Value v_77831 = ({ const Value t183415[] = {Value((u_77830 / 0.5))}; call(G.clamp4_264, undefined, t183415, uint32_t(1)); });
if ((u_77830 < 0.5)) {
{
Value a2_77832 = ({ const Value t183416[] = {Value(118.0), Value(20.0), v_77831}; call(G.mix3_265, undefined, t183416, uint32_t(3)); }); Value b_77833 = (less(v_77831, Value(0.45), 0) ? ({ const Value t183417[] = {Value(112.0), Value(60.0), Value((num(v_77831) / 0.45))}; call(G.mix3_265, undefined, t183417, uint32_t(3)); }) : ({ const Value t183418[] = {Value(60.0), Value(14.0), Value(Jpow(((num(v_77831) - 0.45) / 0.55), 1.4))}; call(G.mix3_265, undefined, t183418, uint32_t(3)); }));
(void)({ const Value t183419 = P15_77828; ({ const Value t183420[] = {a2_77832, b_77833, Value(1.8), Value(0.9), listed({Value(196.0), Value(70.0), Value(50.0)}), Value(false)}; invoke(t183419, NM(488), SITE(116149), t183420, uint32_t(6)); }); });
(void)({ const Value t183421 = P15_77828; ({ const Value t183422[] = {listed({listed({listed({Value((num(a2_77832) - 2.6)), Value((num(b_77833) - 0.2))}), listed({add(a2_77832, Value(2.0)), add(b_77833, Value(0.7))})})}), get(P15_77828, NM(190), SITE(116150)), Value(1.0)}; invoke(t183421, NM(210), SITE(116151), t183422, uint32_t(3)); }); });
}
}
}
}
return undefined;
}
// coaster 88244
Value w12667(const Call& c) { Globals& G = *now_; (void)c;     Value K2_78093 = c[0]; Value i_78094 = c[1]; 
const Value t184143 = K2_78093; needObject(t184143); Value c2_78095 = get(t184143, NM(186), SITE(116645)); double d_78096 = (truthy(double(i32(num(get(i_78094, NM(516), SITE(116646)))) & i32(1.0))) ? 1.0 : (-1.0)); double n3_78097 = 90.0;
if ((({ Value t184144 = element(f12671(0.0, K2_78093, i_78094, d_78096), 0.0); less(t184144, Value((num(get(get(K2_78093, NM(488), SITE(116647)), NM(7), SITE(116648))) - 260.0)), 0); }) || ({ Value t184145 = element(f12671(0.0, K2_78093, i_78094, d_78096), 0.0); less(t184145, add(get(K2_78093, NM(526), SITE(116649)), Value(260.0)), 1); }))) {
return undefined;
}
Value mat5_78102 = ({ const Value t184146[] = {K2_78093, Value(160.0)}; call(G.matAt2_2738, undefined, t184146, uint32_t(2)); });
(void)({ const Value t184147 = c2_78095; invoke(t184147, NM(119), SITE(116650), nullptr, uint32_t(0)); });
{ double e_78107 = 0.0;
for (; (e_78107 <= n3_78097); (void)(e_78107 = (e_78107 + 3.0))) {
{
double u_78108 = (e_78107 / n3_78097); const Value t184149 = listOf(f12671(u_78108, K2_78093, i_78094, d_78096)); Value x_78109 = element(t184149, 0.0); Value y_78110 = element(t184149, 1.0);
(void)({ const Value t184150 = c2_78095; ({ const Value t184151[] = {x_78109, y_78110}; invoke(t184150, NM(326), SITE(116651), t184151, uint32_t(2)); }); });
(void)({ const Value t184152 = c2_78095; ({ const Value t184153[] = {x_78109, ({ const Value t184154 = K2_78093; ({ const Value t184155[] = {({ const Value t184156 = get(K2_78093, NM(104), SITE(116652)); ({ const Value t184157[] = {f12669(u_78108, i_78094, d_78096), Value(f12668(u_78108))}; invoke(t184156, NM(81), SITE(116653), t184157, uint32_t(2)); }); }), Value(f12668(u_78108))}; invoke(t184154, NM(524), SITE(116654), t184155, uint32_t(2)); }); })}; invoke(t184152, NM(276), SITE(116655), t184153, uint32_t(2)); }); });
}
} }
(void)({ const Value t184159 = ({ const Value t184158[] = {listed({Value(120.0), Value(126.0), Value(128.0)})}; call(mat5_78102, undefined, t184158, uint32_t(1)); }); set(c2_78095, NM(289), t184159, SITE(116656)); t184159; });
(void)({ const double t184160 = 0.8; set(c2_78095, NM(290), Value(t184160), SITE(116657)); t184160; });
(void)({ const Value t184161 = c2_78095; invoke(t184161, NM(291), SITE(116658), nullptr, uint32_t(0)); });
for (Walk t184162(listed({listed({Value(0.0), Value(2.2), listed({Value(96.0), Value(102.0), Value(106.0)})}), listed({Value((-0.8)), Value(1.0), listed({Value(196.0), Value(202.0), Value(204.0)})})})); t184162.next();) { const Value t184163 = listOf(t184162.now()); Value o_78111 = element(t184163, 0.0); Value w_78112 = element(t184163, 1.0); Value q2_78113 = element(t184163, 2.0);
{
(void)({ const Value t184164 = c2_78095; invoke(t184164, NM(119), SITE(116659), nullptr, uint32_t(0)); });
{ double e_78114 = 0.0;
for (; (e_78114 <= n3_78097); (e_78114 = (e_78114 + 1.0))) {
{
const Value t184166 = listOf(f12671((e_78114 / n3_78097), K2_78093, i_78094, d_78096)); Value x_78115 = element(t184166, 0.0); Value y_78116 = element(t184166, 1.0);
(void)({ const Value t184167 = c2_78095; const Value t184168 = element(t184167, (truthy(e_78114) ? TX(257) : TX(258))); ({ const Value t184169[] = {x_78115, add(y_78116, o_78111)}; call(t184168, t184167, t184169, uint32_t(2)); }); });
}
} }
(void)({ const Value t184171 = ({ const Value t184170[] = {q2_78113}; call(mat5_78102, undefined, t184170, uint32_t(1)); }); set(c2_78095, NM(289), t184171, SITE(116660)); t184171; });
(void)({ const Value t184172 = w_78112; set(c2_78095, NM(290), t184172, SITE(116661)); t184172; });
(void)({ const Value t184173 = c2_78095; invoke(t184173, NM(291), SITE(116662), nullptr, uint32_t(0)); });
}
}
{
const Value t184180 = listOf(listed({({ const Value t184174 = K2_78093; ({ const Value t184175[] = {f12669(0.0, i_78094, d_78096), Value(f12668(0.0))}; invoke(t184174, NM(523), SITE(116663), t184175, uint32_t(2)); }); }), ({ const Value t184176 = K2_78093; ({ const Value t184177[] = {({ const Value t184178 = get(K2_78093, NM(104), SITE(116664)); ({ const Value t184179[] = {f12669(0.0, i_78094, d_78096), Value(f12668(0.0))}; invoke(t184178, NM(81), SITE(116665), t184179, uint32_t(2)); }); }), Value(f12668(0.0))}; invoke(t184176, NM(524), SITE(116666), t184177, uint32_t(2)); }); })})); Value x_78117 = element(t184180, 0.0); Value y_78118 = element(t184180, 1.0); double m3_78119 = ({ Value t184182 = get(K2_78093, NM(116), SITE(116667)); (num(t184182) / num(({ double t184181 = f12668(0.0); add(Value(t184181), get(K2_78093, NM(517), SITE(116668))); }))); });
(void)({ Value t184184 = listed({listed({Value((-7.0)), Value((-0.3))}), listed({Value((-7.0)), Value(2.9)}), listed({Value(1.5), Value(2.9)}), listed({Value(1.5), Value((-0.3))})}); f12672(t184184, ({ const Value t184183[] = {listed({Value(122.0), Value(90.0), Value(62.0)})}; call(mat5_78102, undefined, t184183, uint32_t(1)); }), c2_78095, x_78117, d_78096, m3_78119, y_78118, K2_78093); });
(void)({ Value t184187 = listed({listed({Value((-7.8)), Value(2.8)}), listed({Value((-6.8)), Value(4.6)}), listed({Value(1.4), Value(4.6)}), listed({Value(2.6), Value(2.8)})}); f12672(t184187, (less(get(K2_78093, NM(559), SITE(116669)), Value(0.3), 1) ? ({ const Value t184185[] = {listed({Value(222.0), Value(229.0), Value(236.0)})}; call(mat5_78102, undefined, t184185, uint32_t(1)); }) : ({ const Value t184186[] = {listed({Value(110.0), Value(82.0), Value(66.0)})}; call(mat5_78102, undefined, t184186, uint32_t(1)); })), c2_78095, x_78117, d_78096, m3_78119, y_78118, K2_78093); });
(void)({ Value t184189 = listed({listed({Value((-1.4)), Value((-0.3))}), listed({Value((-1.4)), Value(2.2)}), listed({Value(1.5), Value(2.2)}), listed({Value(1.5), Value((-0.3))})}); f12672(t184189, ({ const Value t184188[] = {listed({Value(52.0), Value(44.0), Value(38.0)})}; call(mat5_78102, undefined, t184188, uint32_t(1)); }), c2_78095, x_78117, d_78096, m3_78119, y_78118, K2_78093); });
(void)({ Value t184198 = listed({listed({Value((-5.6)), Value(1.0)}), listed({Value((-5.6)), Value(2.1)}), listed({Value((-3.0)), Value(2.1)}), listed({Value((-3.0)), Value(1.0)})}); f12672(t184198, ({ const Value t184190 = K2_78093; ({ const Value t184191[] = {({ const Value t184192 = K2_78093; ({ const Value t184193[] = {({ const Value t184194 = get(K2_78093, NM(207), SITE(116670)); ({ const Value t184195[] = {listed({Value(84.0), Value(98.0), Value(108.0)})}; invoke(t184194, NM(193), SITE(116671), t184195, uint32_t(1)); }); }), listed({Value(255.0), Value(196.0), Value(122.0)}), Value((0.8 * num(({ const Value t184196 = get(K2_78093, NM(207), SITE(116672)); ({ const Value t184197[] = {Value(0.3), Value(1.0), Value((-3.0)), Value(0.8)}; invoke(t184196, NM(220), SITE(116673), t184197, uint32_t(4)); }); }))))}; invoke(t184192, NM(480), SITE(116674), t184193, uint32_t(3)); }); })}; invoke(t184190, NM(479), SITE(116675), t184191, uint32_t(1)); }); }), c2_78095, x_78117, d_78096, m3_78119, y_78118, K2_78093); });
}
if (((less(get(K2_78093, NM(633), SITE(116676)), Value(9.0), 1) && less(get(K2_78093, NM(633), SITE(116677)), Value(18.5), 0)) && less(get(get(K2_78093, NM(504), SITE(116678)), NM(542), SITE(116679)), Value(0.4), 0))) {
{ double e_78126 = 0.0;
for (; (e_78126 < 4.0); (e_78126 = (e_78126 + 1.0))) {
{
double u_78127 = (1.0 - Jmod(({ double t184201 = ({ double t184200 = (num(get(K2_78093, NM(507), SITE(116680))) / 34.0); (t184200 + (e_78126 / 4.0)); }); (t184201 + (num(get(i_78094, NM(516), SITE(116681))) * 0.1)); }), 1.0)); const Value t184202 = listOf(f12671(u_78127, K2_78093, i_78094, d_78096)); Value x_78128 = element(t184202, 0.0); Value y_78129 = element(t184202, 1.0); double m3_78130 = ({ Value t184204 = get(K2_78093, NM(116), SITE(116682)); (num(t184204) / num(({ double t184203 = f12668(u_78127); add(Value(t184203), get(K2_78093, NM(517), SITE(116683))); }))); });
(void)({ const Value t184206 = ({ const Value t184205[] = {G.RED10_2734}; call(mat5_78102, undefined, t184205, uint32_t(1)); }); set(c2_78095, NM(27), t184206, SITE(116684)); t184206; });
(void)({ const Value t184207 = c2_78095; ({ const Value t184208[] = {Value((num(x_78128) - (0.8 * m3_78130))), Value((num(y_78129) - (0.45 * m3_78130))), Value((1.6 * m3_78130)), Value((0.5 * m3_78130))}; invoke(t184207, NM(46), SITE(116685), t184208, uint32_t(4)); }); });
for (Walk t184209(listed({Value((-0.35)), Value(0.3)})); t184209.next();) { Value a2_78131 = t184209.now();
{
(void)({ const Value t184213 = ({ const Value t184210[] = {({ Value t184212 = G.SUITS__2752; element(t184212, Jmod(({ double t184211 = (e_78126 * 2.0); (t184211 + double(less(a2_78131, Value(0.0), 1))); }), 6.0)); })}; call(mat5_78102, undefined, t184210, uint32_t(1)); }); set(c2_78095, NM(27), t184213, SITE(116686)); t184213; });
(void)({ const Value t184214 = c2_78095; ({ const Value t184215[] = {Value((num(add(x_78128, Value((num(a2_78131) * m3_78130)))) - (0.2 * m3_78130))), Value((num(y_78129) - (1.2 * m3_78130))), Value((0.42 * m3_78130)), Value((0.8 * m3_78130))}; invoke(t184214, NM(46), SITE(116687), t184215, uint32_t(4)); }); });
(void)({ const Value t184216 = c2_78095; invoke(t184216, NM(119), SITE(116688), nullptr, uint32_t(0)); });
(void)({ const Value t184217 = c2_78095; ({ const Value t184218[] = {add(x_78128, Value((num(a2_78131) * m3_78130))), Value((num(y_78129) - (1.4 * m3_78130))), Value((0.2 * m3_78130)), Value(0.0), Value(G.TAU7_1029)}; invoke(t184217, NM(275), SITE(116689), t184218, uint32_t(5)); }); });
(void)({ const Value t184220 = ({ const Value t184219[] = {listed({Value(196.0), Value(160.0), Value(136.0)})}; call(mat5_78102, undefined, t184219, uint32_t(1)); }); set(c2_78095, NM(27), t184220, SITE(116690)); t184220; });
(void)({ const Value t184221 = c2_78095; invoke(t184221, NM(204), SITE(116691), nullptr, uint32_t(0)); });
}
}
}
} }
}
return undefined;
}
// gelato 89092
Value w12776(const Call& c) { Globals& G = *now_; (void)c;     Value K2_78517 = c[0]; Value q2_78518 = c[1]; Value T6_78519 = c[2]; 
if ((!truthy(({ const Value t184899[] = {K2_78517}; call(G.warm6_2812, undefined, t184899, uint32_t(1)); })) || less(get(get(K2_78517, NM(504), SITE(117139)), NM(542), SITE(117140)), Value(0.3), 1))) {
return undefined;
}
Value P15_78520 = f419(K2_78517, T6_78519, undefined);
(void)({ const Value t184900[] = {P15_78520, Value((-1.2)), Value(2.4), listed({Value(214.0), Value(120.0), Value(130.0)}), listed({Value(240.0), Value(236.0), Value(226.0)}), listed({Value(226.0), Value(222.0), Value(212.0)})}; call(G.stall2_2817, undefined, t184900, uint32_t(6)); });
for (Walk t184901(listed({Value((-0.8)), Value(0.8)})); t184901.next();) { Value a2_78521 = t184901.now();
(void)({ const Value t184902 = P15_78520; ({ const Value t184903[] = {a2_78521, Value(0.3), Value(0.3), listed({Value(70.0), Value(64.0), Value(60.0)})}; invoke(t184902, NM(349), SITE(117141), t184903, uint32_t(4)); }); });
}
(void)({ const Value t184904[] = {P15_78520, TX(12457), Value(0.0), Value(2.92), Value(0.55), listed({Value(160.0), Value(66.0), Value(78.0)})}; call(G.board3_2820, undefined, t184904, uint32_t(6)); });
if (truthy(({ const Value t184905[] = {K2_78517}; call(G.out4_2811, undefined, t184905, uint32_t(1)); }))) {
{
(void)({ const Value t184906[] = {K2_78517, q2_78518, Value((-2.0)), made(SHAPE(1905), {Value(1.0), TX(2286)})}; call(G.one6_2814, undefined, t184906, uint32_t(4)); });
{ double e_78522 = 0.0;
for (; (e_78522 < 4.0); (e_78522 = (e_78522 + 1.0))) {
(void)({ const Value t184908 = K2_78517; ({ const Value t184909[] = {({ Value t184910 = add(get(q2_78518, NM(103), SITE(117142)), Value(2.2)); add(t184910, Value((e_78522 * 0.95))); }), get(q2_78518, NM(522), SITE(117143)), (truthy(double(i32(e_78522) & i32(1.0))) ? ({ const Value t184911[] = {K2_78517, ({ Value t184912 = get(q2_78518, NM(532), SITE(117144)); add(t184912, Value(e_78522)); }), made(SHAPE(273), {Value((-1.0))})}; call(G.kids_1040, undefined, t184911, uint32_t(3)); }) : ({ Obj* t184913 = object(3); copyInto(t184913, ({ const Value t184914 = K2_78517; ({ const Value t184915[] = {({ Value t184916 = get(q2_78518, NM(532), SITE(117145)); add(t184916, Value(e_78522)); })}; invoke(t184914, NM(578), SITE(117146), t184915, uint32_t(1)); }); })); t184913->put(NM(370), Value((-1.0))); t184913->put(NM(84), ((e_78522 == 0.0) ? TX(1077) : ({ 0.0; undefined; }))); Value{t184913}; }))}; invoke(t184908, NM(579), SITE(117147), t184909, uint32_t(3)); }); });
} }
}
}
return undefined;
}
// snowbar 89477
Value w12814(const Call& c) { Globals& G = *now_; (void)c;     Value K2_78741 = c[0]; Value q2_78742 = c[1]; Value T6_78743 = c[2]; 
Value P15_78744 = f419(K2_78741, T6_78743, undefined);
(void)({ const Value t185424 = P15_78744; ({ const Value t185425[] = {listed({listed({Value((-4.0)), Value(2.4)}), listed({Value(0.0), Value(4.4)}), listed({Value(4.0), Value(2.4)})}), listed({Value(178.0), Value(56.0), Value(48.0)})}; invoke(t185424, NM(487), SITE(117454), t185425, uint32_t(2)); }); });
(void)({ const Value t185426 = P15_78744; ({ const Value t185427[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(4.4)})}), listed({listed({Value((-3.6)), Value(0.0)}), listed({Value((-3.6)), Value(2.4)})}), listed({listed({Value(3.6), Value(0.0)}), listed({Value(3.6), Value(2.4)})})}), get(P15_78744, NM(190), SITE(117455)), Value(1.2)}; invoke(t185426, NM(210), SITE(117456), t185427, uint32_t(3)); }); });
(void)({ const Value t185428 = P15_78744; ({ const Value t185429[] = {Value((-3.0)), Value(0.0), Value(6.0), Value(1.05), listed({Value(150.0), Value(112.0), Value(76.0)})}; invoke(t185428, NM(488), SITE(117457), t185429, uint32_t(5)); }); });
if ((less(get(get(K2_78741, NM(504), SITE(117458)), NM(542), SITE(117459)), Value(0.4), 0) && less(get(get(K2_78741, NM(207), SITE(117460)), NM(577), SITE(117461)), Value((-16.0)), 1))) {
{ double e_78745 = 0.0;
for (; (e_78745 < 7.0); (e_78745 = (e_78745 + 1.0))) {
(void)({ const Value t185431[] = {K2_78741, q2_78742, Value(((-5.0) + (e_78745 * 1.6))), made(SHAPE(1918), {Value((truthy(double(i32(e_78745) & i32(1.0))) ? 1.0 : (-1.0))), ((std::sin(({ double t185432 = (num(get(K2_78741, NM(507), SITE(117462))) * 3.0); (t185432 + (e_78745 * 2.0)); })) > 0.7) ? TX(1416) : TX(509)), (truthy(double(i32(e_78745) & i32(1.0))) ? TX(1077) : ({ 0.0; undefined; })), Value((truthy(({ const Value t185433[] = {K2_78741}; call(G.snowy3_2813, undefined, t185433, uint32_t(1)); })) ? 3.0 : 0.0)), ({ Value t185434 = listed({TX(11737), TX(12462), TX(11777)}); element(t185434, Jmod(e_78745, 3.0)); })}), Value(e_78745)}; call(G.one6_2814, undefined, t185431, uint32_t(5)); });
} }
}
{ double e_78746 = 0.0;
for (; (e_78746 <= 8.0); (e_78746 = (e_78746 + 1.0))) {
(void)({ const Value t185436 = P15_78744; ({ const Value t185437[] = {Value(((-4.0) + e_78746)), Value(2.3), Value(1.8), listed({Value(255.0), Value(200.0), Value(110.0)}), Value(1.0), Value(0.5)}; invoke(t185436, NM(133), SITE(117463), t185437, uint32_t(6)); }); });
} }
(void)({ const Value t185438 = P15_78744; ({ const Value t185439[] = {Value(0.0), Value(1.8), Value(5.0), G.WARM3_1031, Value(0.25), Value(0.5)}; invoke(t185438, NM(498), SITE(117464), t185439, uint32_t(6)); }); });
return undefined;
}
// box 89977
Value w12861(const Call& c) { (void)c; Value self = c.self;    Value a2_78885 = c[0]; Value b_78886 = c[1]; Value w_78887 = c[2]; Value h4_78888 = c[3]; Value f3_78889 = c[4]; Value s2_78890 = c[5]; 
(void)({ const Value t185759 = self; ({ const Value t185760[] = {listed({listed({a2_78885, b_78886}), listed({add(a2_78885, w_78887), b_78886}), listed({add(a2_78885, w_78887), add(b_78886, h4_78888)}), listed({a2_78885, add(b_78886, h4_78888)})}), f3_78889, s2_78890}; invoke(t185759, NM(487), SITE(117652), t185760, uint32_t(3)); }); });
return undefined;
}
// function 91743
Value w13017(const Call& c) { (void)c;     Value a2_79790 = c[0]; 
return listed({listed({a2_79790, Value(0.0)}), listed({a2_79790, Value(2.7)})});
}
// sierra 91787
Value w13022(const Call& c) { Globals& G = *now_; (void)c;     Value sd_79809 = c[0]; Value X_79810 = c[1]; 
return Value((760.0 + (320.0 * num(({ const Value t188447[] = {sd_79809, Value(1428.0), Value((num(X_79810) / 3200.0))}; call(G.noise_269, undefined, t188447, uint32_t(3)); })))));
}
// function 92447
Value w13077(const Call& c) { (void)c;   const Value town2_80050 = c.fn->held_()[0];  Value K2_80051 = c[0]; Value l_80052 = c[1]; Value T6_80053 = c[2]; 
for (Walk t188752(l_80052); t188752.next();) { Value p_80054 = t188752.now();
(void)({ const Value t188753 = K2_80051; ({ const Value t188754[] = {glue({TX(12610), get(T6_80053, NM(522), SITE(119442)), TX(115), get(T6_80053, NM(127), SITE(119443)), TX(115), get(p_80054, NM(532), SITE(119444))}), get(p_80054, NM(7), SITE(119445)), get(p_80054, NM(8), SITE(119446)), get(T6_80053, NM(302), SITE(119447)), listed({Value((-3.0)), Value(16.0), Value(3.0), Value(1.0)}), Value(function(w13078, "", 2, {p_80054, T6_80053, town2_80050}, 2)), Value(function(w13080, "", 1, {p_80054, T6_80053}, 2))}; invoke(t188753, NM(400), SITE(119448), t188754, uint32_t(7)); }); });
}
return undefined;
}
// function 93771
Value w13157(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_80276 = c.fn->held_()[0]; const Value P15_80277 = c.fn->held_()[1]; const Value l_80285 = c.fn->held_()[2]; const Value a2_80278 = c.fn->held_()[3]; const Value w_80280 = c.fn->held_()[4]; const Value b_80279 = c.fn->held_()[5]; const Value h4_80281 = c.fn->held_()[6];  Value d_80292 = c[0]; Value share9_80293 = c[1]; 
return ({ const Value t189088[] = {K2_80276, P15_80277, l_80285, listed({listed({Value((num(a2_80278) - ((num(d_80292) * num(w_80280)) * 0.06))), add(b_80279, Value((num(h4_80281) * 1.04)))}), listed({Value((num(a2_80278) - ((num(d_80292) * num(w_80280)) * 0.7))), add(b_80279, Value((num(h4_80281) * 1.04)))}), listed({Value((num(a2_80278) - ((num(d_80292) * num(w_80280)) * 0.7))), b_80279}), listed({add(a2_80278, Value(((num(d_80292) * num(w_80280)) * 0.3))), b_80279}), listed({Value((num(a2_80278) - ((num(d_80292) * num(w_80280)) * 0.1))), add(b_80279, Value((num(h4_80281) * 0.3)))})}), Value((0.2 * num(share9_80293)))}; call(G.shade5_3013, undefined, t189088, uint32_t(5)); });
}
// skihill 94629
Value w13241(const Call& c) { Globals& G = *now_; (void)c;     Value K2_80822 = c[0]; Value i_80823 = c[1]; Value T6_80824 = c[2]; 
Value P15_80825 = ({ const Value t190623[] = {K2_80822, T6_80824, made(SHAPE(1560), {({ const Value t190624 = K2_80822; ({ const Value t190625[] = {Value(0.55), get(T6_80824, NM(302), SITE(120591))}; invoke(t190624, NM(34), SITE(120592), t190625, uint32_t(2)); }); }), Value((less(({ const Value t190626 = T6_80824; ({ const Value t190627[] = {Value(1.0)}; invoke(t190626, NM(61), SITE(120593), t190627, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_3000, undefined, t190623, uint32_t(3)); }); Value run__80826 = (less(get(K2_80822, NM(559), SITE(120600)), Value(0.3), 1) ? ({ const Value t190628 = K2_80822; ({ const Value t190629[] = {({ const Value t190630 = K2_80822; ({ const Value t190631[] = {get(get(K2_80822, NM(207), SITE(120594)), NM(104), SITE(120595)), listed({Value(226.0), Value(232.0), Value(238.0)}), Value((0.2 + (0.66 * num(get(get(K2_80822, NM(207), SITE(120596)), NM(502), SITE(120597))))))}; invoke(t190630, NM(480), SITE(120598), t190631, uint32_t(3)); }); })}; invoke(t190628, NM(479), SITE(120599), t190629, uint32_t(1)); }); }) : listed({Value(150.0), Value(158.0), Value(100.0)})); Value l_80827 = listed({listed({Value((-330.0)), Value((-120.0))})});
{ double e_80828 = 0.0;
for (; (e_80828 <= 26.0); (e_80828 = (e_80828 + 1.0))) {
{
double a2_80829 = ((-300.0) + (e_80828 * 24.0));
(void)({ const Value t190633 = l_80827; ({ const Value t190634[] = {listed({Value(a2_80829), Value((((((116.0 * std::exp((-Jpow(((a2_80829 - 14.0) / 118.0), 2.0)))) + (34.0 * std::exp((-Jpow(((a2_80829 + 170.0) / 80.0), 2.0))))) + (40.0 * std::exp((-Jpow(((a2_80829 - 215.0) / 84.0), 2.0))))) - 9.0) + (5.0 * num(({ const Value t190635[] = {get(i_80823, NM(516), SITE(120601)), Value(e_80828)}; call(G.hash_268, undefined, t190635, uint32_t(2)); })))))})}; invoke(t190633, NM(2), SITE(120602), t190634, uint32_t(1)); }); });
}
} }
(void)({ const Value t190636 = l_80827; ({ const Value t190637[] = {listed({Value(360.0), Value((-120.0))})}; invoke(t190636, NM(2), SITE(120603), t190637, uint32_t(1)); }); });
(void)({ const Value t190638 = P15_80825; ({ const Value t190639[] = {l_80827, ({ const Value t190640 = K2_80822; ({ const Value t190641[] = {listed({Value(76.0), Value(98.0), Value(72.0)}), Value(0.6)}; invoke(t190640, NM(512), SITE(120604), t190641, uint32_t(2)); }); })}; invoke(t190638, NM(487), SITE(120605), t190639, uint32_t(2)); }); });
(void)({ const Value t190642 = P15_80825; ({ const Value t190643[] = {listed({listed({Value((-36.0)), Value((-8.0))}), listed({Value((-12.0)), Value(40.0)}), listed({Value(2.0), Value(92.0)}), listed({Value(12.0), Value(96.0)}), listed({Value(10.0), Value(50.0)}), listed({Value(4.0), Value(10.0)}), listed({Value(6.0), Value((-8.0))})}), run__80826, Value(false)}; invoke(t190642, NM(487), SITE(120606), t190643, uint32_t(3)); }); });
(void)({ const Value t190644 = P15_80825; ({ const Value t190645[] = {listed({listed({Value(34.0), Value((-8.0))}), listed({Value(38.0), Value(30.0)}), listed({Value(22.0), Value(74.0)}), listed({Value(20.0), Value(98.0)}), listed({Value(30.0), Value(98.0)}), listed({Value(44.0), Value(60.0)}), listed({Value(66.0), Value(20.0)}), listed({Value(72.0), Value((-8.0))})}), run__80826, Value(false)}; invoke(t190644, NM(487), SITE(120607), t190645, uint32_t(3)); }); });
{ double e_80830 = 0.0;
for (; (e_80830 < 20.0); (e_80830 = (e_80830 + 1.0))) {
{
double a2_80831 = ((-88.0) + (e_80830 * 10.4));
(void)({ const Value t190647 = P15_80825; ({ const Value t190648[] = {Value(a2_80831), Value((4.0 + (14.0 * num(({ const Value t190649[] = {get(i_80823, NM(516), SITE(120608)), Value(e_80830), Value(2.0)}; call(G.hash_268, undefined, t190649, uint32_t(3)); }))))), Value(13.0), TX(499), Value(e_80830)}; invoke(t190647, NM(500), SITE(120609), t190648, uint32_t(5)); }); });
}
} }
(void)({ const Value t190650 = P15_80825; ({ const Value t190651[] = {listed({listed({listed({Value(14.0), Value((-2.0))}), listed({Value(22.0), Value(104.0)})}), listed({listed({Value(16.4), Value((-2.0))}), listed({Value(24.4), Value(104.0)})})}), get(P15_80825, NM(190), SITE(120610)), Value(0.7)}; invoke(t190650, NM(210), SITE(120611), t190651, uint32_t(3)); }); });
{ double e_80832 = 0.0;
for (; (e_80832 < 5.0); (e_80832 = (e_80832 + 1.0))) {
(void)({ const Value t190653 = P15_80825; ({ const Value t190654[] = {listed({listed({listed({Value((14.6 + (e_80832 * 1.7))), Value((2.0 + (e_80832 * 22.0)))}), listed({Value((14.6 + (e_80832 * 1.7))), Value((9.0 + (e_80832 * 22.0)))})})}), get(P15_80825, NM(190), SITE(120612)), Value(1.1)}; invoke(t190653, NM(210), SITE(120613), t190654, uint32_t(3)); }); });
} }
{ double e_80833 = 0.0;
for (; (e_80833 < 9.0); (e_80833 = (e_80833 + 1.0))) {
{
double u_80834 = Jmod(({ double t190656 = (num(get(K2_80822, NM(507), SITE(120614))) * 0.014); (t190656 + (e_80833 / 9.0)); }), 1.0);
(void)({ const Value t190657 = P15_80825; ({ const Value t190658[] = {Value((14.0 + (8.0 * u_80834))), Value(((-1.0) + (104.0 * u_80834))), Value(1.6), Value(1.4), listed({Value(196.0), Value(76.0), Value(56.0)}), Value(false)}; invoke(t190657, NM(488), SITE(120615), t190658, uint32_t(6)); }); });
}
} }
(void)({ const Value t190659 = P15_80825; ({ const Value t190660[] = {Value(4.0), Value((-8.0)), Value(26.0), Value(7.0), Value(5.0), listed({Value(134.0), Value(96.0), Value(68.0)}), listed({Value(104.0), Value(98.0), Value(92.0)}), Value(2.0)}; invoke(t190659, NM(282), SITE(120616), t190660, uint32_t(8)); }); });
(void)({ const Value t190661 = P15_80825; ({ const Value t190662[] = {Value(6.0), Value((-6.0)), Value(6.0), Value(1.0), Value(4.0), Value(0.0), Value(2.2), Value(2.4), get(i_80823, NM(516), SITE(120617))}; invoke(t190661, NM(495), SITE(120618), t190662, uint32_t(9)); }); });
if (less(get(K2_80822, NM(559), SITE(120619)), Value(0.4), 1)) {
{ double e_80835 = 0.0;
for (; (e_80835 < 5.0); (e_80835 = (e_80835 + 1.0))) {
(void)({ const Value t190664 = P15_80825; ({ const Value t190665[] = {Value((18.0 - (e_80835 * 8.0))), Value((90.0 - (e_80835 * 22.0))), Value(1.8), listed({Value(226.0), Value(236.0), Value(246.0)}), Value(0.9), Value(0.3)}; invoke(t190664, NM(133), SITE(120620), t190665, uint32_t(6)); }); });
} }
}
return undefined;
}
// byWater 95229
Value w13299(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81195 = c[0]; Value q2_81196 = c[1]; 
return ({ const Value t191683[] = {K2_81195, made(SHAPE(1961), {get(q2_81196, NM(103), SITE(121197)), Value(118.0)})}; call(G.wet3_2791, undefined, t191683, uint32_t(2)); });
}
// out5 95240
Value w13301(const Call& c) { (void)c;     Value K2_81205 = c[0]; 
return Value((less(get(get(K2_81205, NM(207), SITE(121217)), NM(577), SITE(121218)), Value((-4.0)), 1) && less(get(get(K2_81205, NM(504), SITE(121219)), NM(542), SITE(121220)), Value(0.3), 0)));
}
// planepole 96059
Value w13401(const Call& c) { (void)c;     Value K2_81741 = c[0]; Value q2_81742 = c[1]; Value T6_81743 = c[2]; 
Value P15_81744 = f419(K2_81741, T6_81743, made(SHAPE(273), {Value((less(({ const Value t192943 = T6_81743; ({ const Value t192944[] = {Value(1.0)}; invoke(t192943, NM(61), SITE(122019), t192944, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))}));
(void)({ const Value t192945 = P15_81744; ({ const Value t192946[] = {Value((-1.6)), Value(0.0), Value(3.2), Value(0.7), listed({Value(176.0), Value(166.0), Value(150.0)})}; invoke(t192945, NM(488), SITE(122020), t192946, uint32_t(5)); }); });
(void)({ const Value t192947 = P15_81744; ({ const Value t192948[] = {listed({listed({Value((-0.3)), Value(0.7)}), listed({Value((-0.8)), Value(4.4)}), listed({Value(0.0), Value(4.4)}), listed({Value(0.4), Value(0.7)})}), listed({Value(150.0), Value(150.0), Value(146.0)})}; invoke(t192947, NM(487), SITE(122021), t192948, uint32_t(2)); }); });

(void)({ const Value t192949 = P15_81744; ({ const Value t192950[] = {f13402(listed({listed({Value((-6.0)), Value(0.0)}), listed({Value((-5.4)), Value(0.8)}), listed({Value((-1.0)), Value(1.0)}), listed({Value(0.6), Value(1.5)}), listed({Value(2.0), Value(1.1)}), listed({Value(6.0), Value(0.2)}), listed({Value(2.0), Value((-0.5))}), listed({Value((-5.0)), Value((-0.4))})})), listed({Value(176.0), Value(182.0), Value(186.0)})}; invoke(t192949, NM(487), SITE(122022), t192950, uint32_t(2)); }); });
(void)({ const Value t192951 = P15_81744; ({ const Value t192952[] = {f13402(listed({listed({Value((-5.8)), Value(0.5)}), listed({Value((-6.6)), Value(2.9)}), listed({Value((-5.4)), Value(2.9)}), listed({Value((-3.6)), Value(0.8)})})), listed({Value(156.0), Value(162.0), Value(168.0)})}; invoke(t192951, NM(487), SITE(122023), t192952, uint32_t(2)); }); });
(void)({ const Value t192953 = P15_81744; ({ const Value t192954[] = {f13402(listed({listed({Value((-3.0)), Value(0.0)}), listed({Value((-4.4)), Value((-0.4))}), listed({Value(1.0), Value(0.1)}), listed({Value(1.6), Value(0.3)})})), listed({Value(140.0), Value(146.0), Value(152.0)}), Value(false)}; invoke(t192953, NM(487), SITE(122024), t192954, uint32_t(3)); }); });
(void)({ const Value t192955 = P15_81744; ({ const Value t192956[] = {f13402(listed({listed({Value((-0.2)), Value(1.1)}), listed({Value(0.6), Value(1.5)}), listed({Value(1.6), Value(1.15)})})), listed({Value(70.0), Value(90.0), Value(104.0)}), Value(false)}; invoke(t192955, NM(487), SITE(122025), t192956, uint32_t(3)); }); });
(void)({ const Value t192957 = P15_81744; ({ Arr* t192958 = array(4); spread(t192958, element(f13402(listed({listed({Value((-3.0)), Value(0.4)})})), 0.0)); t192958->push(Value(0.32)); t192958->push(listed({Value(60.0), Value(90.0), Value(140.0)})); t192958->push(Value(false)); const Value t192958r = invoke(t192957, NM(349), SITE(122026), t192958->a, uint32_t(t192958->n)); keep(t192958); t192958r; }); });
return undefined;
}
// function 96097
Value w13407(const Call& c) { (void)c;   const Value K2_81764 = c.fn->held_()[0]; const Value q2_81765 = c.fn->held_()[1];  Value X_81770 = c[0]; 
return ({ const Value t193007 = get(K2_81764, NM(104), SITE(122055)); ({ const Value t193008[] = {X_81770, get(q2_81765, NM(522), SITE(122056))}; invoke(t193007, NM(81), SITE(122057), t193008, uint32_t(2)); }); });
}
// species 97488
Value w13523(const Call& c) { (void)c;     Value r4_82484 = c[0]; 
return (less(r4_82484, Value(0.34), 0) ? listed({TX(12809), Value(4.0), Value(9.0)}) : (less(r4_82484, Value(0.84), 0) ? listed({TX(12632), Value(1.0), Value(2.4)}) : listed({TX(12633), Value(0.8), Value(1.8)})));
}
// function 97774
Value w13532(const Call& c) { (void)c;     Value p_82495 = c[0]; 
return add(({ const Value t194877 = Value((std::floor((num(p_82495) * 190.0)) / 100.0)); ({ const Value t194878[] = {Value(2.0)}; invoke(t194877, NM(437), SITE(123220), t194878, uint32_t(1)); }); }), TX(14));
}
// sausage 98005
Value w13576(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t195176[] = {Value(5.0), Value(function(w13577, "", 1, {}, 2))}; call(G.set6_3075, undefined, t195176, uint32_t(2)); });
}
// top3 99443
double f13781(double a2_83724, double h4_83716, Value i_83707) { Globals& G = *now_; 
return ((h4_83716 * (1.0 - (0.28 * Jpow(std::fabs(a2_83724), 1.6)))) + (6.0 * num(({ const Value t197825[] = {get(i_83707, NM(516), SITE(125030)), Value(3.0), Value((a2_83724 * 5.0))}; call(G.noise_269, undefined, t197825, uint32_t(3)); }))));
}
// goats 100491
Value w13871(const Call& c) { Globals& G = *now_; (void)c;     Value S44_84110 = c[0]; 
const Value t198908 = S44_84110; needObject(t198908); Value P15_84111 = get(t198908, NM(887), SITE(125680)); Value mat5_84112 = get(t198908, NM(484), SITE(125681)); Value K2_84113 = get(t198908, NM(1204), SITE(125682));
if (less(({ const Value t198909 = S44_84110; ({ const Value t198910[] = {Value(1.0)}; invoke(t198909, NM(61), SITE(125683), t198910, uint32_t(1)); }); }), Value(0.5), 0)) {
(void)({ double t198911 = (num(get(S44_84110, NM(481), SITE(125684))) - 0.4); Value t198912 = add(get(S44_84110, NM(522), SITE(125685)), Value(1.6)); f3001(K2_84113, TX(2229), Value(t198911), t198912, Value(4.6), Value(double(i32(num(get(S44_84110, NM(532), SITE(125686)))) & i32(15.0))), mat5_84112, undefined, undefined); });
} else {
(void)({ const Value t198913[] = {S44_84110, Value(0.0), Value(4.6), Value(2.3), listed({Value(198.0), Value(172.0), Value(118.0)})}; call(G.tarp_7711, undefined, t198913, uint32_t(5)); });
}
(void)({ const Value t198914 = S44_84110; ({ const Value t198915[] = {Value(function(w13872, "", 0, {K2_84113, S44_84110, P15_84111, mat5_84112}, 2))}; invoke(t198914, NM(233), SITE(125687), t198915, uint32_t(1)); }); });
(void)({ const Value t198916[] = {S44_84110, listed({Value((-2.8))})}; call(G.buyers_3175, undefined, t198916, uint32_t(2)); });
return undefined;
}
// goatmarket 100798
Value w13908(const Call& c) { Globals& G = *now_; (void)c;     Value K2_84220 = c[0]; Value i_84221 = c[1]; Value T6_84222 = c[2]; 
Value r4_84223 = get(T6_84222, NM(61), SITE(125913)); Value z_84224 = get(i_84221, NM(522), SITE(125914)); Value mat5_84225 = get(T6_84222, NM(484), SITE(125915)); Value P15_84226 = ({ const Value t199309[] = {K2_84220, ({ const Value t199310 = K2_84220; ({ const Value t199311[] = {get(i_84221, NM(103), SITE(125916)), z_84224}; invoke(t199310, NM(523), SITE(125917), t199311, uint32_t(2)); }); }), add(({ const Value t199312 = K2_84220; ({ const Value t199313[] = {({ const Value t199314 = get(K2_84220, NM(104), SITE(125918)); ({ const Value t199315[] = {get(i_84221, NM(103), SITE(125919)), z_84224}; invoke(t199314, NM(81), SITE(125920), t199315, uint32_t(2)); }); }), z_84224}; invoke(t199312, NM(524), SITE(125921), t199313, uint32_t(2)); }); }), Value(1.0)), get(T6_84222, NM(302), SITE(125922)), get(T6_84222, NM(49), SITE(125923))}; call(G.pen4_2847, undefined, t199309, uint32_t(5)); }); Value wood5_84227 = ({ const Value t199316[] = {listed({Value(132.0), Value(106.0), Value(84.0)})}; call(mat5_84225, undefined, t199316, uint32_t(1)); });
if ((({ Value t199319 = ({ const Value t199317 = P15_84226; ({ const Value t199318[] = {Value((-34.0))}; invoke(t199317, NM(481), SITE(125924), t199318, uint32_t(1)); }); }); less(t199319, get(K2_84220, NM(526), SITE(125925)), 1); }) || ({ Value t199322 = ({ const Value t199320 = P15_84226; ({ const Value t199321[] = {Value(34.0)}; invoke(t199320, NM(481), SITE(125926), t199321, uint32_t(1)); }); }); less(t199322, get(get(K2_84220, NM(488), SITE(125927)), NM(7), SITE(125928)), 0); }))) {
return undefined;
}
for (Walk t199323(listed({Value((-21.0)), Value(2.0), Value(23.0)})); t199323.next();) { Value a2_84230 = t199323.now();
(void)({ Value t199325 = add(get(i_84221, NM(103), SITE(125929)), a2_84230); Value t199326 = add(z_84224, Value(2.5)); Value t199327 = add(Value(6.0), ({ const Value t199324[] = {Value(1.0)}; call(r4_84223, undefined, t199324, uint32_t(1)); })); f3001(K2_84220, TX(2229), t199325, t199326, t199327, Value(double(i32(num(add(get(i_84221, NM(516), SITE(125930)), a2_84230))) & i32(15.0))), mat5_84225, undefined, undefined); });
}
Value back6_84228 = Value(array()); Value front7_84229 = Value(array());
{ double e_84231 = 0.0;
for (; (e_84231 <= 12.0); (e_84231 = (e_84231 + 1.0))) {
(void)({ const Value t199329 = back6_84228; ({ const Value t199330[] = {listed({listed({Value(((-24.0) + (e_84231 * 4.0))), Value(0.0)}), listed({Value(((-24.0) + (e_84231 * 4.0))), Value(1.5)})})}; invoke(t199329, NM(2), SITE(125931), t199330, uint32_t(1)); }); });
} }
(void)({ const Value t199331 = back6_84228; ({ const Value t199332[] = {listed({listed({Value((-24.0)), Value(0.7)}), listed({Value(24.0), Value(0.7)})}), listed({listed({Value((-24.0)), Value(1.35)}), listed({Value(24.0), Value(1.35)})})}; invoke(t199331, NM(2), SITE(125932), t199332, uint32_t(2)); }); });
(void)({ const Value t199333 = P15_84226; ({ const Value t199334[] = {back6_84228, wood5_84227, Value(1.2)}; invoke(t199333, NM(210), SITE(125933), t199334, uint32_t(3)); }); });
(void)({ const Value t199335[] = {K2_84220, ({ const Value t199336[] = {K2_84220, get(i_84221, NM(516), SITE(125934)), Value((-1.0))}; call(G.day10_3102, undefined, t199336, uint32_t(3)); }), Value(function(w13909, "", 0, {K2_84220, i_84221, z_84224, P15_84226, mat5_84225}, 2))}; call(G.show_3104, undefined, t199335, uint32_t(3)); });
(void)({ const Value t199337 = K2_84220; ({ const Value t199338[] = {made(SHAPE(2057), {TX(1739), add(get(i_84221, NM(103), SITE(125935)), Value(28.0)), Value((-1.0)), Value(0.0), Value(5.0), TX(13061), Value(0.0), Value(1.0), Value(true), TX(12445)}), Value((num(z_84224) - 1.4)), Value(function(w13911, "", 1, {K2_84220, z_84224}, 2))}; invoke(t199337, NM(1604), SITE(125936), t199338, uint32_t(3)); }); });
(void)({ front7_84229; undefined; });
return undefined;
}
// loading 100819
Value w13912(const Call& c) { Globals& G = *now_; (void)c;     Value K2_84238 = c[0]; Value i_84239 = c[1]; Value T6_84240 = c[2]; 
Value z_84241 = get(i_84239, NM(522), SITE(125950)); Value mat5_84242 = get(T6_84240, NM(484), SITE(125951)); Value P15_84243 = ({ const Value t199365[] = {K2_84238, ({ const Value t199366 = K2_84238; ({ const Value t199367[] = {get(i_84239, NM(103), SITE(125952)), z_84241}; invoke(t199366, NM(523), SITE(125953), t199367, uint32_t(2)); }); }), add(({ const Value t199368 = K2_84238; ({ const Value t199369[] = {({ const Value t199370 = get(K2_84238, NM(104), SITE(125954)); ({ const Value t199371[] = {get(i_84239, NM(103), SITE(125955)), z_84241}; invoke(t199370, NM(81), SITE(125956), t199371, uint32_t(2)); }); }), z_84241}; invoke(t199368, NM(524), SITE(125957), t199369, uint32_t(2)); }); }), Value(1.0)), get(T6_84240, NM(302), SITE(125958)), get(T6_84240, NM(49), SITE(125959))}; call(G.pen4_2847, undefined, t199365, uint32_t(5)); });
if ((({ Value t199374 = ({ const Value t199372 = P15_84243; ({ const Value t199373[] = {Value((-26.0))}; invoke(t199372, NM(481), SITE(125960), t199373, uint32_t(1)); }); }); less(t199374, get(K2_84238, NM(526), SITE(125961)), 1); }) || ({ Value t199377 = ({ const Value t199375 = P15_84243; ({ const Value t199376[] = {Value(26.0)}; invoke(t199375, NM(481), SITE(125962), t199376, uint32_t(1)); }); }); less(t199377, get(get(K2_84238, NM(488), SITE(125963)), NM(7), SITE(125964)), 0); }))) {
return undefined;
}
(void)({ const Value t199378 = P15_84243; ({ const Value t199379[] = {Value((-22.0)), Value(0.0), Value(17.0), Value(4.4), ({ const Value t199380[] = {listed({Value(196.0), Value(178.0), Value(148.0)})}; call(mat5_84242, undefined, t199380, uint32_t(1)); })}; invoke(t199378, NM(488), SITE(125965), t199379, uint32_t(5)); }); });
(void)({ const Value t199381 = P15_84243; ({ const Value t199382[] = {listed({listed({Value((-23.0)), Value(4.2)}), listed({Value((-21.6)), Value(5.6)}), listed({Value((-5.4)), Value(5.6)}), listed({Value((-4.0)), Value(4.2)})}), ({ const Value t199383[] = {listed({Value(150.0), Value(90.0), Value(70.0)})}; call(mat5_84242, undefined, t199383, uint32_t(1)); })}; invoke(t199381, NM(487), SITE(125966), t199382, uint32_t(2)); }); });
{ double e_84244 = 0.0;
for (; (e_84244 < 3.0); (e_84244 = (e_84244 + 1.0))) {
(void)({ const Value t199385 = P15_84243; ({ const Value t199386[] = {Value(((-20.4) + (e_84244 * 5.4))), Value(0.0), Value(3.6), Value(3.2), ({ const Value t199387[] = {listed({Value(72.0), Value(62.0), Value(58.0)})}; call(mat5_84242, undefined, t199387, uint32_t(1)); })}; invoke(t199385, NM(488), SITE(125967), t199386, uint32_t(5)); }); });
} }
(void)({ const Value t199388 = P15_84243; ({ const Value t199389[] = {TX(13113), Value((-13.5)), Value(3.5), Value(0.72), ({ const Value t199390 = K2_84238; ({ const Value t199391[] = {listed({Value(80.0), Value(60.0), Value(52.0)}), Value(0.9)}; invoke(t199390, NM(479), SITE(125968), t199391, uint32_t(2)); }); })}; invoke(t199388, NM(39), SITE(125969), t199389, uint32_t(5)); }); });
(void)({ Value t199392 = add(get(i_84239, NM(103), SITE(125970)), Value(19.0)); Value t199393 = add(z_84241, Value(2.0)); f3001(K2_84238, TX(2177), t199392, t199393, Value(9.0), Value(double(i32(num(get(i_84239, NM(516), SITE(125971)))) & i32(15.0))), mat5_84242, undefined, undefined); });
(void)({ const Value t199394 = K2_84238; ({ const Value t199395[] = {made(SHAPE(521), {TX(176), add(get(i_84239, NM(103), SITE(125972)), Value(5.0)), Value(1.0), Value(0.0), Value(9.0), TX(1418), Value(0.0), Value(1.0), Value(true)}), Value((num(z_84241) - 0.8)), Value(function(w13913, "", 1, {K2_84238, z_84241}, 2))}; invoke(t199394, NM(1604), SITE(125973), t199395, uint32_t(3)); }); });
(void)({ const Value t199396[] = {K2_84238, ({ const Value t199397[] = {K2_84238, get(i_84239, NM(516), SITE(125974)), Value((-1.0))}; call(G.day10_3102, undefined, t199397, uint32_t(3)); }), Value(function(w13914, "", 0, {P15_84243, mat5_84242, K2_84238, i_84239, z_84241}, 2))}; call(G.show_3104, undefined, t199396, uint32_t(3)); });
return undefined;
}
// disc 100920
Value w13927(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_84265 = c.fn->held_()[0]; const Value X_84266 = c.fn->held_()[1]; const Value Y_84267 = c.fn->held_()[2]; const Value m3_84262 = c.fn->held_()[3]; const Value ink2_84263 = c.fn->held_()[4]; const Value x_84260 = c.fn->held_()[5]; const Value dir_84264 = c.fn->held_()[6]; const Value y_84261 = c.fn->held_()[7];  Value a2_84291 = c[0]; Value b_84292 = c[1]; Value r4_84293 = c[2]; Value f3_84294 = c[3]; Value s2_84295 = c[4]; 
(void)({ const Value t199482 = c2_84265; invoke(t199482, NM(119), SITE(126033), nullptr, uint32_t(0)); });
(void)({ const Value t199483 = c2_84265; ({ const Value t199484[] = {f13921(a2_84291, x_84260, m3_84262, dir_84264), Value(f13922(b_84292, y_84261, m3_84262)), Value(std::fabs((num(r4_84293) * num(m3_84262)))), Value(0.0), Value(G.TAU41_3185)}; invoke(t199483, NM(275), SITE(126034), t199484, uint32_t(5)); }); });
if (truthy(f3_84294)) {
{
(void)({ const Value t199485 = f3_84294; set(c2_84265, NM(27), t199485, SITE(126035)); t199485; });
(void)({ const Value t199486 = c2_84265; invoke(t199486, NM(204), SITE(126036), nullptr, uint32_t(0)); });
}
}
if (truthy(s2_84295)) {
{
(void)({ const Value t199487 = ink2_84263; set(c2_84265, NM(289), t199487, SITE(126037)); t199487; });
(void)({ const Value t199488 = c2_84265; invoke(t199488, NM(291), SITE(126038), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 101241
Value w13986(const Call& c) { Globals& G = *now_; (void)c;     Value s2_84582 = c[0]; 
return ({ const Value t199957[] = {add(s2_84582, Value(17.0))}; call(G.thicket_3223, undefined, t199957, uint32_t(1)); });
}
// function 102702
Value w14058(const Call& c) { (void)c;   const Value h4_85214 = c.fn->held_()[0];  Value e_85217 = c[0]; 
return ({ const Value t201838[] = {({ const Value t201839 = h4_85214; ({ const Value t201840[] = {e_85217, add(e_85217, Value(2.0))}; invoke(t201839, NM(74), SITE(127402), t201840, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(414), SITE(127401)), undefined, t201838, uint32_t(2)); });
}
// toddy 103659
Value w14123(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t203232[] = {Value(5.0), Value(function(w14124, "", 1, {}, 2))}; call(G.set7_3203, undefined, t203232, uint32_t(2)); });
}
// lanternshop 105012
Value w14204(const Call& c) { Globals& G = *now_; (void)c;     Value K2_86344 = c[0]; Value q2_86345 = c[1]; Value T6_86346 = c[2]; 
Value P15_86347 = ({ const Value t205096[] = {K2_86344, get(T6_86346, NM(7), SITE(129478)), get(T6_86346, NM(8), SITE(129479)), get(T6_86346, NM(302), SITE(129480)), get(T6_86346, NM(190), SITE(129481))}; call(G.pen5_3196, undefined, t205096, uint32_t(5)); }); Value f3_86348 = get(T6_86346, NM(204), SITE(129482));
(void)({ const double t205097 = 0.9; set(get(K2_86344, NM(186), SITE(129483)), NM(290), Value(t205097), SITE(129484)); t205097; });
(void)({ const Value t205098 = T6_86346; ({ const Value t205099[] = {get(T6_86346, NM(7), SITE(129485)), get(T6_86346, NM(8), SITE(129486)), Value(3.0)}; invoke(t205098, NM(239), SITE(129487), t205099, uint32_t(3)); }); });
(void)({ const Value t205100 = P15_86347; ({ const Value t205101[] = {listed({listed({listed({Value((-3.0)), Value(0.0)}), listed({Value((-3.0)), Value(2.8)})}), listed({listed({Value(3.0), Value(0.0)}), listed({Value(3.0), Value(2.8)})}), listed({listed({Value((-3.2)), Value(2.8)}), listed({Value(3.2), Value(2.8)})}), listed({listed({Value((-3.0)), Value(1.9)}), listed({Value(3.0), Value(1.9)})})}), ({ const Value t205102[] = {listed({Value(140.0), Value(112.0), Value(80.0)})}; call(f3_86348, undefined, t205102, uint32_t(1)); }), Value(Jmax(1.0, (0.08 * num(get(T6_86346, NM(302), SITE(129488))))))}; invoke(t205100, NM(210), SITE(129489), t205101, uint32_t(3)); }); });
{ double e_86349 = 0.0;
for (; (e_86349 < 14.0); (e_86349 = (e_86349 + 1.0))) {
{
double a2_86350 = ((-2.6) + (Jmod(e_86349, 7.0) * 0.86)); double b_86351 = ((e_86349 < 7.0) ? 2.4 : 1.5);
(void)({ const Value t205104[] = {K2_86344, P15_86347, Value(a2_86350), Value(b_86351), ({ Value t205107 = G.NEON3_3191; element(t205107, ({ Value t205106 = G.SILK_3292; element(t205106, Jmod(double(i32(num(({ double t205105 = (e_86349 * 5.0); add(Value(t205105), get(q2_86345, NM(532), SITE(129490))); }))) & i32(255.0)), 6.0)); })); }), Value((0.3 + (0.06 * num(({ const Value t205108 = T6_86346; ({ const Value t205109[] = {Value(e_86349)}; invoke(t205108, NM(61), SITE(129491), t205109, uint32_t(1)); }); })))))}; call(G.silk_3294, undefined, t205104, uint32_t(6)); });
}
} }
(void)({ const Value t205110 = K2_86344; ({ const Value t205111[] = {Value((num(get(q2_86345, NM(103), SITE(129492))) - 0.9)), Value((num(get(q2_86345, NM(522), SITE(129493))) - 0.3)), ({ Obj* t205112 = object(3); copyInto(t205112, ({ const Value t205113 = K2_86344; ({ const Value t205114[] = {get(q2_86345, NM(532), SITE(129494))}; invoke(t205113, NM(578), SITE(129495), t205114, uint32_t(1)); }); })); t205112->put(NM(361), TX(1323)); t205112->put(NM(370), Value(1.0)); Value{t205112}; })}; invoke(t205110, NM(579), SITE(129496), t205111, uint32_t(3)); }); });
(void)({ const Value t205115 = K2_86344; ({ const Value t205116[] = {add(get(q2_86345, NM(103), SITE(129497)), Value(1.2)), Value((num(get(q2_86345, NM(522), SITE(129498))) - 0.3)), ({ Obj* t205117 = object(3); copyInto(t205117, ({ const Value t205118 = K2_86344; ({ const Value t205119[] = {add(get(q2_86345, NM(532), SITE(129499)), Value(1.0))}; invoke(t205118, NM(578), SITE(129500), t205119, uint32_t(1)); }); })); t205117->put(NM(361), TX(1323)); t205117->put(NM(370), Value((-1.0))); Value{t205117}; })}; invoke(t205115, NM(579), SITE(129501), t205116, uint32_t(3)); }); });
(void)({ const Value t205120[] = {K2_86344, P15_86347, Value(0.15), Value(0.7), ({ Value t205122 = G.NEON3_3191; element(t205122, ({ Value t205121 = G.SILK_3292; element(t205121, Jmod(double(i32(num(get(q2_86345, NM(532), SITE(129502)))) & i32(255.0)), 6.0)); })); }), Value(0.34)}; call(G.silk_3294, undefined, t205120, uint32_t(6)); });
return undefined;
}
// strand 106899
Value w14374(const Call& c) { Globals& G = *now_; (void)c;     Value X_87511 = c[0]; Value z_87512 = c[1]; Value base11_87513 = c[2]; Value k_87514 = c[3]; Value sd_87515 = c[4]; 
return (less(z_87512, Value(45.0), 0) ? base11_87513 : ({ const Value t208246[] = {base11_87513, Value((1.4 + (0.8 * num(({ const Value t208247[] = {sd_87515, k_87514, X_87511, z_87512}; call(G.roll3_3355, undefined, t208247, uint32_t(4)); }))))), Value(Jpow(num(({ const Value t208248[] = {z_87512, Value(45.0), Value(92.0)}; call(G.ease_267, undefined, t208248, uint32_t(3)); })), 0.6))}; call(G.mix3_265, undefined, t208246, uint32_t(3)); }));
}
// function 106909
Value w14381(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_87535 = c.fn->held_()[0]; const Value b_87536 = c.fn->held_()[1]; const Value most2_87537 = c.fn->held_()[2];  Value d_87538 = c[0]; 
return ({ const Value t208266[] = {a2_87535, b_87536, Value((num(({ const Value t208267[] = {d_87538}; call(G.rainNorth_3367, undefined, t208267, uint32_t(1)); })) * num(most2_87537)))}; call(G.rgb8_3347, undefined, t208266, uint32_t(3)); });
}
// function 108287
Value w14444(const Call& c) { Globals& G = *now_; (void)c;   const Value S44_87644 = c.fn->held_()[0];  Value __87650 = c[0]; Value e_87651 = c[1]; 
return listed({listed({Value((0.95 + (num(e_87651) * 0.1))), Value(0.0)}), listed({Value((1.05 + (num(e_87651) * 0.11))), Value((2.0 + (0.2 * num(({ const Value t208531[] = {get(S44_87644, NM(532), SITE(131514)), e_87651}; call(G.hash_268, undefined, t208531, uint32_t(2)); })))))})});
}
// function 109504
Value w14548(const Call& c) { Globals& G = *now_; (void)c;   const Value f3_87968 = c.fn->held_()[0];  Value K2_87969 = c[0]; Value i_87970 = c[1]; Value T6_87971 = c[2]; 
if ((({ Value t209211 = ({ const Value t209205 = get(K2_87969, NM(104), SITE(131874)); ({ const Value t209206[] = {Value((num(get(i_87970, NM(103), SITE(131875))) - 14.0)), get(i_87970, NM(522), SITE(131876))}; invoke(t209205, NM(81), SITE(131877), t209206, uint32_t(2)); }); }); Value t209212 = ({ const Value t209207 = get(K2_87969, NM(104), SITE(131878)); ({ const Value t209208[] = {get(i_87970, NM(103), SITE(131879)), get(i_87970, NM(522), SITE(131880))}; invoke(t209207, NM(81), SITE(131881), t209208, uint32_t(2)); }); }); Jmin(Jmin(num(t209211), num(t209212)), num(({ const Value t209209 = get(K2_87969, NM(104), SITE(131882)); ({ const Value t209210[] = {add(get(i_87970, NM(103), SITE(131883)), Value(14.0)), get(i_87970, NM(522), SITE(131884))}; invoke(t209209, NM(81), SITE(131885), t209210, uint32_t(2)); }); }))); }) > 0.5)) {
(void)({ const Value t209213 = f3_87968; ({ const Value t209214[] = {get(G.asia_3429, NM(1485), SITE(131886)), K2_87969, i_87970, T6_87971}; invoke(t209213, NM(467), SITE(131887), t209214, uint32_t(4)); }); });
}
return undefined;
}
// swim 109547
Value w14558(const Call& c) { Globals& G = *now_; (void)c;     Value K2_88010 = c[0]; Value X_88011 = c[1]; Value z_88012 = c[2]; Value seed2_88013 = c[3]; Value t209264 = c[4]; if (t209264.undef()) t209264 = Value(object()); Value o_88014 = t209264; 
const Value t209266 = listOf(({ const Value t209265[] = {K2_88010, X_88011, z_88012}; call(G.foot4_3247, undefined, t209265, uint32_t(3)); })); Value x_88015 = element(t209266, 0.0); Value y_88016 = element(t209266, 1.0); Value m3_88017 = element(t209266, 2.0); double S44_88018 = Jmod(double(u32(num(seed2_88013)) >> (u32(0.0) & 31)), 64.0); double girl_88019 = double(i32(double(i32(S44_88018) >> (u32(2.0) & 31))) & i32(1.0)); Value skin4_88020 = element(listed({TX(13322), TX(13323), TX(13324), TX(13325)}), double(i32(S44_88018) & i32(3.0))); Value col_88021 = element(listed({TX(13326), TX(13327), TX(13328), TX(11939), TX(13329), TX(13330)}), Jmod(S44_88018, 6.0)); Value f3_88022 = ({ const Value t209267[] = {K2_88010}; call(G.near6_3193, undefined, t209267, uint32_t(1)); });
if (((less(x_88015, Value((num(get(get(K2_88010, NM(488), SITE(131937)), NM(7), SITE(131938))) - 30.0)), 0) || less(x_88015, add(get(K2_88010, NM(526), SITE(131939)), Value(30.0)), 1)) || less(get(get(K2_88010, NM(504), SITE(131940)), NM(542), SITE(131941)), Value(0.25), 1))) {
return undefined;
}
const Value t209268 = K2_88010; needObject(t209268); Value c2_88023 = get(t209268, NM(186), SITE(131942));
(void)({ const Value t209269 = c2_88023; invoke(t209269, NM(35), SITE(131943), nullptr, uint32_t(0)); });
if (less(get(get(K2_88010, NM(207), SITE(131944)), NM(501), SITE(131945)), Value(0.05), 1)) {
{
(void)({ const Value t209272 = ({ const Value t209270 = K2_88010; ({ const Value t209271[] = {G.BLACK15_3434, Value((0.28 * num(get(get(K2_88010, NM(207), SITE(131946)), NM(501), SITE(131947)))))}; invoke(t209270, NM(479), SITE(131948), t209271, uint32_t(2)); }); }); set(c2_88023, NM(27), t209272, SITE(131949)); t209272; });
(void)({ const Value t209273 = c2_88023; invoke(t209273, NM(119), SITE(131950), nullptr, uint32_t(0)); });
(void)({ const Value t209274 = c2_88023; ({ const Value t209275[] = {x_88015, y_88016, Value((0.35 * num(m3_88017))), Value(1.1), Value(0.0), Value(0.0), Value(G.TAU44_3431)}; invoke(t209274, NM(324), SITE(131951), t209275, uint32_t(7)); }); });
(void)({ const Value t209276 = c2_88023; invoke(t209276, NM(204), SITE(131952), nullptr, uint32_t(0)); });
}
}
(void)f951(c2_88023, x_88015, y_88016, m3_88017, ({ Obj* t209277 = object(12); copyInto(t209277, ({ const Value t209278 = K2_88010; ({ const Value t209279[] = {Value(S44_88018)}; invoke(t209278, NM(578), SITE(131953), t209279, uint32_t(1)); }); })); t209277->put(NM(284), skin4_88020); t209277->put(NM(294), Value(1.0)); t209277->put(NM(590), Value(1.0)); t209277->put(NM(588), (truthy(girl_88019) ? col_88021 : skin4_88020)); t209277->put(NM(258), col_88021); t209277->put(NM(282), Value(girl_88019)); t209277->put(NM(273), skin4_88020); t209277->put(NM(507), get(K2_88010, NM(507), SITE(131954))); t209277->put(NM(168), Value(function(w14559, "tint", 1, {f3_88022, K2_88010}, 2))); t209277->put(NM(49), ({ const Value t209280 = K2_88010; ({ const Value t209281[] = {get(K2_88010, NM(49), SITE(131955)), Value(0.7)}; invoke(t209280, NM(479), SITE(131956), t209281, uint32_t(2)); }); })); copyInto(t209277, o_88014); Value{t209277}; }));
(void)({ const Value t209282 = c2_88023; invoke(t209282, NM(40), SITE(131957), nullptr, uint32_t(0)); });
return undefined;
}
// turn 110054
Value w14591(const Call& c) { (void)c;     Value t_88126 = c[0]; Value v_88127 = c[1]; Value half6_88128 = c[2]; 
double T6_88129 = ((2.0 * num(half6_88128)) / num(v_88127)); double q2_88130 = Jmod((Jmod((num(t_88126) / T6_88129), 2.0) + 2.0), 2.0);
return ((q2_88130 < 1.0) ? listed({Value((((q2_88130 * 2.0) - 1.0) * num(half6_88128))), Value(1.0)}) : listed({Value(((3.0 - (q2_88130 * 2.0)) * num(half6_88128))), Value((-1.0))}));
}
// function 111918
Value w14750(const Call& c) { (void)c;   const Value K2_89288 = c.fn->held_()[0]; const Value i_89290 = c.fn->held_()[1];  Value u_89295 = c[0]; 
return ({ const Value t213149 = get(K2_89288, NM(104), SITE(134343)); ({ const Value t213150[] = {add(get(i_89290, NM(103), SITE(134344)), u_89295), get(i_89290, NM(522), SITE(134345))}; invoke(t213149, NM(81), SITE(134346), t213150, uint32_t(2)); }); });
}
// swamp 112003
Value w14764(const Call& c) { Globals& G = *now_; (void)c;     Value X_89388 = c[0]; Value z_89389 = c[1]; Value base11_89390 = c[2]; Value k_89391 = c[3]; Value sd_89392 = c[4]; 
double up6_89393 = Jmax(0.0, (num(base11_89390) - 5.5)); Value q2_89394 = ({ const Value t213301[] = {sd_89392, add(Value(1440.0), k_89391), Value((num(X_89388) / ((num(z_89389) * 0.3) + 60.0)))}; call(G.noise_269, undefined, t213301, uint32_t(3)); });
return Value((less(z_89389, Value(57.0), 0) ? ((G.SWAMP_3527 + up6_89393) + 0.65) : ((less(z_89389, Value(70.0), 0) && less(({ const Value t213305[] = {sd_89392, X_89388}; call(G.slough_3531, undefined, t213305, uint32_t(2)); }), Value(0.0), 1)) ? ((G.SWAMP_3527 + up6_89393) - 0.5) : ({ double t213304 = (({ double t213303 = G.SWAMP_3527; (t213303 + (up6_89393 * num(({ const Value t213302[] = {z_89389, Value(700.0), Value(90.0)}; call(G.ease_267, undefined, t213302, uint32_t(3)); })))); }) + 0.74); (t213304 + (0.4 * num(q2_89394))); }))));
}
// megayacht 112593
Value w14778(const Call& c) { Globals& G = *now_; (void)c;     Value K2_89458 = c[0]; Value i_89459 = c[1]; Value T6_89460 = c[2]; 
Value P15_89461 = ({ const Value t213435[] = {K2_89458, i_89459, T6_89460}; call(G.float_3445, undefined, t213435, uint32_t(3)); }); const Value t213436 = T6_89460; needObject(t213436); Value mat5_89462 = get(t213436, NM(484), SITE(134458)); Value r4_89463 = get(t213436, NM(61), SITE(134459)); Value q2_89464 = ({ const Value t213437[] = {listed({Value(240.0), Value(240.0), Value(236.0)})}; call(mat5_89462, undefined, t213437, uint32_t(1)); }); Value g_89465 = ({ const Value t213438 = K2_89458; ({ const Value t213439[] = {({ const Value t213440 = K2_89458; ({ const Value t213441[] = {({ const Value t213442 = get(K2_89458, NM(207), SITE(134460)); ({ const Value t213443[] = {listed({Value(44.0), Value(56.0), Value(66.0)})}; invoke(t213442, NM(193), SITE(134461), t213443, uint32_t(1)); }); }), G.WARM19_3499, Value((0.8 * num(({ const Value t213444 = get(K2_89458, NM(207), SITE(134462)); ({ const Value t213445[] = {Value(0.4), Value(0.5)}; invoke(t213444, NM(154), SITE(134463), t213445, uint32_t(2)); }); }))))}; invoke(t213440, NM(480), SITE(134464), t213441, uint32_t(3)); }); })}; invoke(t213438, NM(479), SITE(134465), t213439, uint32_t(1)); }); }); Value hull6_89466 = ((Jmod(num(get(i_89459, NM(516), SITE(134466))), 3.0) == 1.0) ? ({ const Value t213446[] = {listed({Value(48.0), Value(66.0), Value(96.0)})}; call(mat5_89462, undefined, t213446, uint32_t(1)); }) : q2_89464); double k_89467 = (less(({ const Value t213447[] = {Value(1.0)}; call(r4_89463, undefined, t213447, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : 1.16);
Value Q6_89468 = ({ const Value t213448[] = {K2_89458, ({ const Value t213449 = P15_89461; ({ const Value t213450[] = {Value(0.0)}; invoke(t213449, NM(481), SITE(134467), t213450, uint32_t(1)); }); }), ({ const Value t213451 = P15_89461; ({ const Value t213452[] = {Value(0.0)}; invoke(t213451, NM(485), SITE(134468), t213452, uint32_t(1)); }); }), Value((num(get(P15_89461, NM(302), SITE(134469))) * k_89467)), get(P15_89461, NM(190), SITE(134470)), Value((less(({ const Value t213453[] = {Value(2.0)}; call(r4_89463, undefined, t213453, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)))}; call(G.pen5_3196, undefined, t213448, uint32_t(6)); });
if (less(get(get(K2_89458, NM(207), SITE(134471)), NM(65), SITE(134472)), Value(0.02), 1)) {
(void)({ const Value t213454[] = {K2_89458, ({ const Value t213455 = Q6_89468; ({ const Value t213456[] = {Value(0.0)}; invoke(t213455, NM(481), SITE(134473), t213456, uint32_t(1)); }); }), ({ const Value t213457 = Q6_89468; ({ const Value t213458[] = {Value(0.0)}; invoke(t213457, NM(485), SITE(134474), t213458, uint32_t(1)); }); }), Value((26.0 * num(get(Q6_89468, NM(302), SITE(134475))))), listed({Value(70.0), Value(190.0), Value(230.0)}), Value((0.5 * num(get(get(K2_89458, NM(207), SITE(134476)), NM(65), SITE(134477)))))}; call(G.glow3_3197, undefined, t213454, uint32_t(6)); });
}
(void)({ const Value t213459 = Q6_89468; ({ const Value t213460[] = {listed({listed({Value((-29.0)), Value(0.0)}), listed({Value((-31.0)), Value(1.2)}), listed({Value((-30.0)), Value(4.2)}), listed({Value(6.0), Value(4.6)}), listed({Value(22.0), Value(5.0), Value(32.0), Value(7.0)}), listed({Value(28.0), Value(3.0), Value(25.0), Value(0.0)})}), hull6_89466}; invoke(t213459, NM(722), SITE(134478), t213460, uint32_t(2)); }); });
(void)({ const Value t213461 = Q6_89468; ({ const Value t213462[] = {Value((-29.0)), Value(4.2), Value(40.0), Value(0.5), q2_89464}; invoke(t213461, NM(488), SITE(134479), t213462, uint32_t(5)); }); });
(void)({ const Value t213463 = Q6_89468; ({ const Value t213464[] = {listed({listed({Value((-22.0)), Value(4.6)}), listed({Value((-22.0)), Value(7.2)}), listed({Value(13.0), Value(7.2)}), listed({Value(18.0), Value(4.9)})}), q2_89464}; invoke(t213463, NM(487), SITE(134480), t213464, uint32_t(2)); }); });
(void)({ const Value t213465 = Q6_89468; ({ const Value t213466[] = {listed({listed({Value((-20.0)), Value(7.2)}), listed({Value((-20.0)), Value(9.8)}), listed({Value(7.0), Value(9.8)}), listed({Value(11.0), Value(7.2)})}), q2_89464}; invoke(t213465, NM(487), SITE(134481), t213466, uint32_t(2)); }); });
(void)({ const Value t213467 = Q6_89468; ({ const Value t213468[] = {listed({listed({Value((-14.0)), Value(9.8)}), listed({Value((-14.0)), Value(12.0)}), listed({Value(2.0), Value(12.0)}), listed({Value(5.0), Value(9.8)})}), q2_89464}; invoke(t213467, NM(487), SITE(134482), t213468, uint32_t(2)); }); });
for (Walk t213469(listed({listed({Value((-21.0)), Value(5.3), Value(33.0)}), listed({Value((-19.0)), Value(7.9), Value(25.0)}), listed({Value((-13.0)), Value(10.4), Value(14.0)})})); t213469.next();) { const Value t213470 = listOf(t213469.now()); Value a2_89469 = element(t213470, 0.0); Value b_89470 = element(t213470, 1.0); Value w_89471 = element(t213470, 2.0);
(void)({ const Value t213471 = Q6_89468; ({ const Value t213472[] = {listed({listed({a2_89469, b_89470}), listed({a2_89469, add(b_89470, Value(1.2))}), listed({Value((num(add(a2_89469, w_89471)) - 1.0)), add(b_89470, Value(1.2))}), listed({add(add(a2_89469, w_89471), Value(1.0)), b_89470})}), g_89465, Value(false)}; invoke(t213471, NM(487), SITE(134483), t213472, uint32_t(3)); }); });
}
(void)({ const Value t213473 = Q6_89468; ({ const Value t213474[] = {listed({listed({Value((-8.0)), Value(12.0)}), listed({Value((-7.0)), Value(14.8)}), listed({Value((-3.0)), Value(14.8)}), listed({Value((-3.6)), Value(12.0)})}), q2_89464}; invoke(t213473, NM(487), SITE(134484), t213474, uint32_t(2)); }); });
(void)({ const Value t213475 = Q6_89468; ({ const Value t213476[] = {listed({listed({listed({Value((-5.0)), Value(14.8)}), listed({Value((-5.0)), Value(18.0)})}), listed({listed({Value((-6.4)), Value(16.4)}), listed({Value((-3.6)), Value(16.4)})})}), ({ const Value t213477[] = {listed({Value(206.0), Value(208.0), Value(206.0)})}; call(mat5_89462, undefined, t213477, uint32_t(1)); }), Value(1.2)}; invoke(t213475, NM(210), SITE(134485), t213476, uint32_t(3)); }); });
(void)({ const Value t213478 = Q6_89468; ({ const Value t213479[] = {Value((-5.0)), Value(15.4), Value(0.7), q2_89464}; invoke(t213478, NM(349), SITE(134486), t213479, uint32_t(4)); }); });
(void)({ const Value t213480 = Q6_89468; ({ const Value t213481[] = {({ Arr* t213482 = array(3); t213482->push(listed({listed({Value((-30.0)), Value(5.6)}), listed({Value((-22.0)), Value(5.6)})})); spread(t213482, ({ const Value t213483[] = {Q6_89468, Value((-30.0)), Value((-22.0)), Value(6.0), Value(4.6), Value(5.6)}; call(G.rows__3546, undefined, t213483, uint32_t(6)); })); t213482->push(listed({listed({Value(14.0), Value(6.6)}), listed({Value(30.0), Value(7.9)})})); Value{t213482}; }), ({ const Value t213484[] = {listed({Value(200.0), Value(202.0), Value(200.0)})}; call(mat5_89462, undefined, t213484, uint32_t(1)); }), Value(0.9)}; invoke(t213480, NM(210), SITE(134487), t213481, uint32_t(3)); }); });
{ double e_89472 = 0.0;
for (; (e_89472 < 3.0); (e_89472 = (e_89472 + 1.0))) {
(void)({ const Value t213486[] = {K2_89458, Q6_89468, Value(((-28.0) + (e_89472 * 2.4))), Value(4.7), ({ const Value t213487[] = {({ Value t213489 = G.SHADE_3439; element(t213489, Jmod(num(({ double t213488 = e_89472; add(Value(t213488), get(i_89459, NM(516), SITE(134488))); })), 6.0)); })}; call(mat5_89462, undefined, t213487, uint32_t(1)); }), ({ const Value t213490[] = {listed({Value(188.0), Value(146.0), Value(116.0)})}; call(mat5_89462, undefined, t213490, uint32_t(1)); }), Value(double(i32(e_89472) & i32(1.0)))}; call(G.body_3516, undefined, t213486, uint32_t(7)); });
} }
(void)({ const Value t213491[] = {K2_89458, Q6_89468, listed({listed({Value((-29.0)), Value(5.8)}), listed({Value((-20.0)), Value(10.0)}), listed({Value(6.0), Value(10.0)}), listed({Value(28.0), Value(8.0)}), listed({Value((-5.0)), Value(18.0)})}), G.WARM19_3499}; call(G.lampRow_3256, undefined, t213491, uint32_t(4)); });
return undefined;
}
// brickfort 112987
Value w14813(const Call& c) { Globals& G = *now_; (void)c;     Value K2_89720 = c[0]; Value i_89721 = c[1]; Value T6_89722 = c[2]; 
Value P15_89723 = ({ const Value t214333[] = {K2_89720, T6_89722}; call(G.P04_3506, undefined, t214333, uint32_t(2)); }); const Value t214334 = T6_89722; needObject(t214334); Value mat5_89724 = get(t214334, NM(484), SITE(134940)); Value br_89725 = ({ const Value t214335[] = {listed({Value(168.0), Value(96.0), Value(76.0)})}; call(mat5_89724, undefined, t214335, uint32_t(1)); }); Value dk_89726 = ({ const Value t214336[] = {listed({Value(92.0), Value(62.0), Value(54.0)})}; call(mat5_89724, undefined, t214336, uint32_t(1)); }); Value g_89727 = ({ const Value t214337[] = {listed({Value(135.0), Value(145.0), Value(98.0)})}; call(mat5_89724, undefined, t214337, uint32_t(1)); });
(void)({ const Value t214338 = P15_89723; ({ const Value t214339[] = {listed({listed({Value((-52.0)), Value(0.0)}), listed({Value((-46.0)), Value(7.0)}), listed({Value(46.0), Value(7.0)}), listed({Value(52.0), Value(0.0)})}), br_89725}; invoke(t214338, NM(487), SITE(134941), t214339, uint32_t(2)); }); });
(void)({ const Value t214340 = P15_89723; ({ const Value t214341[] = {listed({listed({Value((-46.0)), Value(7.0)}), listed({Value((-40.0)), Value(9.6)}), listed({Value(40.0), Value(9.6)}), listed({Value(46.0), Value(7.0)})}), g_89727}; invoke(t214340, NM(487), SITE(134942), t214341, uint32_t(2)); }); });
{ double e_89729 = 0.0;
for (; (e_89729 < 13.0); (e_89729 = (e_89729 + 1.0))) {
{
double x_89730 = ((-39.0) + (e_89729 * 6.5));
if ((e_89729 == 6.0)) {
continue;
}
(void)({ const Value t214343 = P15_89723; ({ const Value t214344[] = {listed({listed({Value((x_89730 - 1.9)), Value(0.4)}), listed({Value((x_89730 - 1.9)), Value(3.0)}), listed({Value(x_89730), Value(5.4), Value((x_89730 + 1.9)), Value(3.0)}), listed({Value((x_89730 + 1.9)), Value(0.4)})}), dk_89726}; invoke(t214343, NM(722), SITE(134943), t214344, uint32_t(2)); }); });
}
} }
(void)({ const Value t214345 = P15_89723; ({ const Value t214346[] = {Value((-4.0)), Value(0.0), Value(8.0), Value(8.6), ({ const Value t214347[] = {listed({Value(206.0), Value(198.0), Value(180.0)})}; call(mat5_89724, undefined, t214347, uint32_t(1)); })}; invoke(t214345, NM(488), SITE(134944), t214346, uint32_t(5)); }); });
(void)({ const Value t214348 = P15_89723; ({ const Value t214349[] = {listed({listed({Value((-2.0)), Value(0.0)}), listed({Value((-2.0)), Value(3.6)}), listed({Value(0.0), Value(5.8), Value(2.0), Value(3.6)}), listed({Value(2.0), Value(0.0)})}), dk_89726}; invoke(t214348, NM(722), SITE(134945), t214349, uint32_t(2)); }); });
(void)({ const Value t214350 = P15_89723; ({ const Value t214351[] = {Value((-46.0)), Value(6.7), Value(92.0), Value(0.5), ({ const Value t214352[] = {listed({Value(206.0), Value(198.0), Value(180.0)})}; call(mat5_89724, undefined, t214352, uint32_t(1)); }), Value(false)}; invoke(t214350, NM(488), SITE(134946), t214351, uint32_t(6)); }); });
(void)({ const Value t214353 = P15_89723; ({ const Value t214354[] = {listed({listed({listed({Value(22.0), Value(10.2)}), listed({Value(25.4), Value(10.7)})})}), ({ const Value t214355[] = {listed({Value(62.0), Value(66.0), Value(66.0)})}; call(mat5_89724, undefined, t214355, uint32_t(1)); }), Value(Jmax(1.6, (0.7 * num(get(P15_89723, NM(302), SITE(134947))))))}; invoke(t214353, NM(210), SITE(134948), t214354, uint32_t(3)); }); });
(void)({ const Value t214356 = P15_89723; ({ const Value t214357[] = {Value(21.0), Value(9.4), Value(2.6), Value(0.7), ({ const Value t214358[] = {listed({Value(112.0), Value(84.0), Value(64.0)})}; call(mat5_89724, undefined, t214358, uint32_t(1)); })}; invoke(t214356, NM(488), SITE(134949), t214357, uint32_t(5)); }); });
(void)({ const Value t214359 = P15_89723; ({ const Value t214360[] = {listed({listed({listed({Value((-26.0)), Value(10.2)}), listed({Value((-22.6)), Value(10.7)})})}), ({ const Value t214361[] = {listed({Value(62.0), Value(66.0), Value(66.0)})}; call(mat5_89724, undefined, t214361, uint32_t(1)); }), Value(Jmax(1.6, (0.7 * num(get(P15_89723, NM(302), SITE(134950))))))}; invoke(t214359, NM(210), SITE(134951), t214360, uint32_t(3)); }); });
(void)({ const Value t214362 = P15_89723; ({ const Value t214363[] = {Value((-27.0)), Value(9.4), Value(2.6), Value(0.7), ({ const Value t214364[] = {listed({Value(112.0), Value(84.0), Value(64.0)})}; call(mat5_89724, undefined, t214364, uint32_t(1)); })}; invoke(t214362, NM(488), SITE(134952), t214363, uint32_t(5)); }); });
(void)({ const Value t214365 = P15_89723; ({ const Value t214366[] = {listed({listed({listed({Value(0.0), Value(8.6)}), listed({Value(0.0), Value(19.0)})})}), ({ const Value t214367[] = {listed({Value(222.0), Value(216.0), Value(200.0)})}; call(mat5_89724, undefined, t214367, uint32_t(1)); }), Value(1.4)}; invoke(t214365, NM(210), SITE(134953), t214366, uint32_t(3)); }); });
double s2_89728 = (0.3 * std::sin((num(get(K2_89720, NM(507), SITE(134954))) * 2.0)));
{ double e_89731 = 0.0;
for (; (e_89731 < 5.0); (e_89731 = (e_89731 + 1.0))) {
(void)({ const Value t214369 = P15_89723; ({ const Value t214370[] = {listed({listed({Value(0.0), Value((18.8 - (e_89731 * 0.7)))}), listed({Value(3.0), Value(((18.8 - (e_89731 * 0.7)) + s2_89728))}), listed({Value(5.6), Value(((18.8 - (e_89731 * 0.7)) - (s2_89728 * 0.4)))}), listed({Value(5.6), Value(((18.1 - (e_89731 * 0.7)) - (s2_89728 * 0.4)))}), listed({Value(3.0), Value(((18.1 - (e_89731 * 0.7)) + s2_89728))}), listed({Value(0.0), Value((18.1 - (e_89731 * 0.7)))})}), ({ const Value t214371[] = {(truthy(double(i32(e_89731) & i32(1.0))) ? listed({Value(240.0), Value(236.0), Value(226.0)}) : listed({Value(190.0), Value(62.0), Value(56.0)}))}; call(mat5_89724, undefined, t214371, uint32_t(1)); }), Value(false)}; invoke(t214369, NM(487), SITE(134955), t214370, uint32_t(3)); }); });
} }
(void)({ const Value t214372 = P15_89723; ({ const Value t214373[] = {Value(0.0), Value(17.0), Value(2.4), Value(1.8), ({ const Value t214374[] = {listed({Value(54.0), Value(76.0), Value(116.0)})}; call(mat5_89724, undefined, t214374, uint32_t(1)); }), Value(false)}; invoke(t214372, NM(488), SITE(134956), t214373, uint32_t(6)); }); });
return undefined;
}
// yellowbridge 113235
Value w14836(const Call& c) { Globals& G = *now_; (void)c;     Value K2_89910 = c[0]; Value i_89911 = c[1]; Value T6_89912 = c[2]; 
Value z_89913 = get(i_89911, NM(522), SITE(135254)); double m3_89914 = ({ Value t214921 = get(K2_89910, NM(116), SITE(135255)); (num(t214921) / num(add(z_89913, get(K2_89910, NM(517), SITE(135256))))); }); Value P15_89915 = ({ const Value t214922[] = {K2_89910, ({ const Value t214923 = K2_89910; ({ const Value t214924[] = {get(i_89911, NM(103), SITE(135257)), z_89913}; invoke(t214923, NM(523), SITE(135258), t214924, uint32_t(2)); }); }), ({ const Value t214925 = K2_89910; ({ const Value t214926[] = {Value(0.0), z_89913}; invoke(t214925, NM(524), SITE(135259), t214926, uint32_t(2)); }); }), Value(m3_89914), get(T6_89912, NM(49), SITE(135260))}; call(G.pen5_3196, undefined, t214922, uint32_t(5)); }); const Value t214927 = T6_89912; needObject(t214927); Value mat5_89916 = get(t214927, NM(484), SITE(135261)); Value con_89917 = ({ const Value t214928[] = {listed({Value(206.0), Value(204.0), Value(194.0)})}; call(mat5_89916, undefined, t214928, uint32_t(1)); }); double E2_89919 = 3400.0; double x02_89920 = Jmax((-E2_89919), ((({ Value t214931 = get(get(K2_89910, NM(488), SITE(135262)), NM(7), SITE(135263)); (num(t214931) - num(({ const Value t214929 = P15_89915; ({ const Value t214930[] = {Value(0.0)}; invoke(t214929, NM(481), SITE(135264), t214930, uint32_t(1)); }); }))); }) / m3_89914) - 60.0)); double x12_89921 = Jmin(E2_89919, ((({ Value t214934 = get(K2_89910, NM(526), SITE(135265)); (num(t214934) - num(({ const Value t214932 = P15_89915; ({ const Value t214933[] = {Value(0.0)}; invoke(t214932, NM(481), SITE(135266), t214933, uint32_t(1)); }); }))); }) / m3_89914) + 60.0));
if ((x12_89921 <= x02_89920)) {
return undefined;
}
(void)({ const double t214935 = 0.7; set(get(K2_89910, NM(186), SITE(135267)), NM(290), Value(t214935), SITE(135268)); t214935; });
Value l_89922 = Value(array());
{ double e_89925 = 0.0;
for (; (e_89925 <= 60.0); (e_89925 = (e_89925 + 1.0))) {
{
Value x_89926 = ({ const Value t214937[] = {Value(x02_89920), Value(x12_89921), Value((e_89925 / 60.0))}; call(G.mix3_265, undefined, t214937, uint32_t(3)); });
(void)({ const Value t214938 = l_89922; ({ const Value t214939[] = {listed({x_89926, Value(f14837(x_89926))})}; invoke(t214938, NM(2), SITE(135269), t214939, uint32_t(1)); }); });
}
} }
(void)({ const Value t214940 = P15_89915; ({ const Value t214941[] = {({ const Value t214946 = ({ const Value t214944 = ({ const Value t214942 = global(NM(122), SITE(135270)); ({ const Value t214943[] = {made(SHAPE(6), {Value((std::floor(((x12_89921 - x02_89920) / 42.0)) + 1.0))}), Value(function(w14838, "", 2, {Value(x02_89920)}, 2))}; invoke(t214942, NM(123), SITE(135271), t214943, uint32_t(2)); }); }); ({ const Value t214945[] = {Value(function(w14839, "", 1, {Value(x12_89921)}, 2))}; invoke(t214944, NM(70), SITE(135272), t214945, uint32_t(1)); }); }); ({ const Value t214947[] = {Value(function(w14840, "", 1, {}, 2))}; invoke(t214946, NM(16), SITE(135273), t214947, uint32_t(1)); }); }), con_89917, Value(Jmax(1.0, (4.0 * m3_89914)))}; invoke(t214940, NM(210), SITE(135274), t214941, uint32_t(3)); }); });
(void)({ const Value t214948 = P15_89915; ({ const Value t214949[] = {({ Arr* t214950 = array(2); spread(t214950, ({ const Value t214951 = l_89922; ({ const Value t214952[] = {Value(function(w14841, "", 1, {}, 2))}; invoke(t214951, NM(16), SITE(135275), t214952, uint32_t(1)); }); })); spread(t214950, ({ const Value t214955 = ({ const Value t214954 = ({ const Value t214953 = l_89922; invoke(t214953, NM(74), SITE(135276), nullptr, uint32_t(0)); }); invoke(t214954, NM(59), SITE(135277), nullptr, uint32_t(0)); }); ({ const Value t214956[] = {Value(function(w14842, "", 1, {}, 2))}; invoke(t214955, NM(16), SITE(135278), t214956, uint32_t(1)); }); })); Value{t214950}; }), con_89917, Value(false)}; invoke(t214948, NM(487), SITE(135279), t214949, uint32_t(3)); }); });
(void)({ const Value t214957 = P15_89915; ({ const Value t214958[] = {listed({({ const Value t214959 = l_89922; ({ const Value t214960[] = {Value(function(w14843, "", 1, {}, 2))}; invoke(t214959, NM(16), SITE(135280), t214960, uint32_t(1)); }); })}), ({ const Value t214961[] = {K2_89910, Value(0.25)}; call(G.dark3_3508, undefined, t214961, uint32_t(2)); }), Value(1.0)}; invoke(t214957, NM(210), SITE(135281), t214958, uint32_t(3)); }); });
for (Walk t214962(listed({Value((-1.0)), Value(1.0)})); t214962.next();) { Value d_89937 = t214962.now();
{
double x_89938 = (num(d_89937) * 183.0);
(void)({ const Value t214963 = P15_89915; ({ const Value t214964[] = {Value((x_89938 - 5.0)), Value((-1.0)), Value(10.0), Value(6.0), con_89917, Value(false)}; invoke(t214963, NM(488), SITE(135282), t214964, uint32_t(6)); }); });
(void)({ const Value t214965 = P15_89915; ({ const Value t214966[] = {listed({listed({Value((x_89938 - 3.6)), Value(0.0)}), listed({Value((x_89938 - 2.0)), Value(131.0)}), listed({Value((x_89938 + 2.0)), Value(131.0)}), listed({Value((x_89938 + 3.6)), Value(0.0)})}), con_89917, Value((m3_89914 > 0.5))}; invoke(t214965, NM(487), SITE(135283), t214966, uint32_t(3)); }); });
Value f3_89939 = Value(array());
{ double e_89940 = 1.0;
for (; (e_89940 <= 21.0); (e_89940 = (e_89940 + 1.0))) {
(void)({ const Value t214968 = f3_89939; ({ const Value t214969[] = {listed({listed({Value(x_89938), Value((76.0 + (e_89940 * 2.3)))}), listed({Value((x_89938 - (e_89940 * 8.2))), Value(59.0)})}), listed({listed({Value(x_89938), Value((76.0 + (e_89940 * 2.3)))}), listed({Value((x_89938 + (e_89940 * 8.2))), Value(59.0)})})}; invoke(t214968, NM(2), SITE(135284), t214969, uint32_t(2)); }); });
} }
(void)({ const Value t214970 = P15_89915; ({ const Value t214971[] = {f3_89939, ({ const Value t214972 = K2_89910; ({ const Value t214973[] = {({ const Value t214974 = K2_89910; ({ const Value t214975[] = {({ const Value t214976 = K2_89910; ({ const Value t214977[] = {({ const Value t214978 = K2_89910; ({ const Value t214979[] = {z_89913, ({ const Value t214980 = get(K2_89910, NM(207), SITE(135285)); ({ const Value t214981[] = {listed({Value(246.0), Value(196.0), Value(60.0)})}; invoke(t214980, NM(193), SITE(135286), t214981, uint32_t(1)); }); })}; invoke(t214978, NM(372), SITE(135287), t214979, uint32_t(2)); }); }), get(get(K2_89910, NM(207), SITE(135288)), NM(104), SITE(135289)), Value((0.4 * (1.0 - num(get(get(K2_89910, NM(207), SITE(135290)), NM(502), SITE(135291))))))}; invoke(t214976, NM(480), SITE(135292), t214977, uint32_t(3)); }); }), listed({Value(255.0), Value(206.0), Value(96.0)}), Value((0.6 * num(get(get(K2_89910, NM(207), SITE(135293)), NM(65), SITE(135294)))))}; invoke(t214974, NM(480), SITE(135295), t214975, uint32_t(3)); }); })}; invoke(t214972, NM(479), SITE(135296), t214973, uint32_t(1)); }); }), Value(Jmax(0.8, (0.7 * m3_89914)))}; invoke(t214970, NM(210), SITE(135297), t214971, uint32_t(3)); }); });
if (less(get(get(K2_89910, NM(207), SITE(135298)), NM(65), SITE(135299)), Value(0.01), 1)) {
(void)({ const Value t214982[] = {K2_89910, ({ const Value t214983 = P15_89915; ({ const Value t214984[] = {Value(x_89938)}; invoke(t214983, NM(481), SITE(135300), t214984, uint32_t(1)); }); }), ({ const Value t214985 = P15_89915; ({ const Value t214986[] = {Value(96.0)}; invoke(t214985, NM(485), SITE(135301), t214986, uint32_t(1)); }); }), Value((60.0 * m3_89914)), listed({Value(255.0), Value(206.0), Value(110.0)}), Value((0.34 * num(get(get(K2_89910, NM(207), SITE(135302)), NM(65), SITE(135303)))))}; call(G.glow3_3197, undefined, t214982, uint32_t(6)); });
}
for (Walk t214987(listed({Value((-34.0)), Value(34.0)})); t214987.next();) { Value e_89941 = t214987.now();
(void)({ const Value t214988 = P15_89915; ({ const Value t214989[] = {Value((num(add(Value(x_89938), e_89941)) - 6.0)), Value((-1.0)), Value(12.0), Value(4.0), con_89917, Value(false)}; invoke(t214988, NM(488), SITE(135304), t214989, uint32_t(6)); }); });
}
}
}
(void)({ const Value t214990[] = {K2_89910, P15_89915, listed({listed({Value((-183.0)), Value(132.0)}), listed({Value(183.0), Value(132.0)})}), G.RED15_3501}; call(G.lampRow_3256, undefined, t214990, uint32_t(4)); });
(void)({ const Value t214991[] = {K2_89910, P15_89915, ({ const Value t214994 = ({ const Value t214992 = global(NM(122), SITE(135305)); ({ const Value t214993[] = {made(SHAPE(6), {Value(Jmin(90.0, std::floor(((x12_89921 - x02_89920) / 45.0))))}), Value(function(w14844, "", 2, {Value(x02_89920)}, 2))}; invoke(t214992, NM(123), SITE(135306), t214993, uint32_t(2)); }); }); ({ const Value t214995[] = {Value(function(w14845, "", 1, {}, 2))}; invoke(t214994, NM(16), SITE(135307), t214995, uint32_t(1)); }); }), listed({Value(255.0), Value(224.0), Value(170.0)}), Value(0.8), Value(0.0)}; call(G.lampRow_3256, undefined, t214991, uint32_t(6)); });
{ double e_89945 = 0.0;
for (; (e_89945 < 7.0); (e_89945 = (e_89945 + 1.0))) {
{
double u_89946 = (Jmod((Jmod(({ double t214998 = ({ Value t214997 = get(K2_89910, NM(507), SITE(135308)); (num(t214997) * (truthy(double(i32(e_89945) & i32(1.0))) ? 26.0 : (-26.0))); }); (t214998 + (e_89945 * 971.0)); }), 6000.0) + 6000.0), 6000.0) - 3000.0);
if (((u_89946 > x02_89920) && (u_89946 < x12_89921))) {
{
(void)({ Value t215004 = get(K2_89910, NM(186), SITE(135312)); ({ const Value t215003 = (less(get(get(K2_89910, NM(207), SITE(135310)), NM(65), SITE(135311)), Value(0.4), 1) ? ({ const Value t214999 = K2_89910; ({ const Value t215000[] = {(truthy(double(i32(e_89945) & i32(1.0))) ? listed({Value(255.0), Value(236.0), Value(200.0)}) : listed({Value(255.0), Value(90.0), Value(70.0)})), Value(0.9)}; invoke(t214999, NM(479), SITE(135309), t215000, uint32_t(2)); }); }) : ({ const Value t215001[] = {({ Value t215002 = G.SHADE_3439; element(t215002, Jmod(e_89945, 6.0)); })}; call(mat5_89916, undefined, t215001, uint32_t(1)); })); set(t215004, NM(27), t215003, SITE(135313)); t215003; }); });
(void)({ const Value t215005 = get(K2_89910, NM(186), SITE(135314)); ({ const Value t215006[] = {({ const Value t215007 = P15_89915; ({ const Value t215008[] = {Value(u_89946)}; invoke(t215007, NM(481), SITE(135315), t215008, uint32_t(1)); }); }), ({ const Value t215009 = P15_89915; ({ const Value t215010[] = {Value((f14837(Value(u_89946)) + 4.6))}; invoke(t215009, NM(485), SITE(135316), t215010, uint32_t(1)); }); }), Value(Jmax(1.4, (5.0 * m3_89914))), Value(Jmax(1.2, (2.4 * m3_89914)))}; invoke(t215005, NM(46), SITE(135317), t215006, uint32_t(4)); }); });
}
}
}
} }
return undefined;
}
// yachtrow 114300
Value w14950(const Call& c) { Globals& G = *now_; (void)c;     Value K2_90585 = c[0]; Value i_90586 = c[1]; Value T6_90587 = c[2]; 
Value mat5_90588 = ({ const Value t216983[] = {K2_90585}; call(G.near6_3193, undefined, t216983, uint32_t(1)); }); Value z_90589 = get(i_90586, NM(522), SITE(136384)); double m3_90590 = ({ Value t216984 = get(K2_90585, NM(116), SITE(136385)); (num(t216984) / num(add(z_90589, get(K2_90585, NM(517), SITE(136386))))); }); const Value t216985 = K2_90585; needObject(t216985); Value L5_90591 = get(t216985, NM(207), SITE(136387)); Value night11_90592 = ({ const Value t216986 = L5_90591; ({ const Value t216987[] = {Value(0.3), Value(1.0), Value((-3.0)), Value(1.0)}; invoke(t216986, NM(220), SITE(136388), t216987, uint32_t(4)); }); });
{ Box* e_90593 = box(Value(3.0));
for (bool t216988 = false;; t216988 = true) { if (t216988) { e_90593 = box(e_90593->v); (e_90593->v = Value((num(e_90593->v) - 1.0)));
 } if (!less(e_90593->v, Value(0.0), 3)) break;
{
double len3_90595 = (30.0 + (26.0 * num(f14951(1.0, i_90586, e_90593)))); double a2_90596 = ((-96.0) + (num(e_90593->v) * 58.0)); double h4_90597 = (len3_90595 / 34.0); Value P15_90598 = ({ const Value t216989[] = {K2_90585, ({ const Value t216990 = K2_90585; ({ const Value t216991[] = {add(get(i_90586, NM(103), SITE(136389)), Value(a2_90596)), z_90589}; invoke(t216990, NM(523), SITE(136390), t216991, uint32_t(2)); }); }), ({ const Value t216992 = K2_90585; ({ const Value t216993[] = {Value((0.08 * std::sin(num(({ double t216994 = (num(get(K2_90585, NM(507), SITE(136391))) * 0.7); add(Value(t216994), e_90593->v); }))))), z_90589}; invoke(t216992, NM(524), SITE(136392), t216993, uint32_t(2)); }); }), Value(m3_90590), get(T6_90587, NM(49), SITE(136393)), Value((truthy(double(i32(num(e_90593->v)) & i32(1.0))) ? (-1.0) : 1.0))}; call(G.pen5_3196, undefined, t216989, uint32_t(6)); }); Value hull6_90599 = ({ const Value t216995[] = {(less(f14951(2.0, i_90586, e_90593), Value(0.7), 0) ? listed({Value(240.0), Value(240.0), Value(236.0)}) : (less(f14951(2.0, i_90586, e_90593), Value(0.85), 0) ? listed({Value(40.0), Value(56.0), Value(78.0)}) : listed({Value(92.0), Value(100.0), Value(108.0)})))}; call(mat5_90588, undefined, t216995, uint32_t(1)); }); Value white2_90600 = ({ const Value t216996[] = {listed({Value(242.0), Value(242.0), Value(238.0)})}; call(mat5_90588, undefined, t216996, uint32_t(1)); }); Value win3_90601 = ({ const Value t216997 = K2_90585; ({ const Value t216998[] = {({ const Value t216999 = K2_90585; ({ const Value t217000[] = {({ const Value t217001 = L5_90591; ({ const Value t217002[] = {listed({Value(48.0), Value(62.0), Value(72.0)})}; invoke(t217001, NM(193), SITE(136394), t217002, uint32_t(1)); }); }), listed({Value(255.0), Value(216.0), Value(160.0)}), Value((0.8 * num(night11_90592)))}; invoke(t216999, NM(480), SITE(136395), t217000, uint32_t(3)); }); })}; invoke(t216997, NM(479), SITE(136396), t216998, uint32_t(1)); }); });
(void)({ const double t217003 = 0.9; set(get(K2_90585, NM(186), SITE(136397)), NM(290), Value(t217003), SITE(136398)); t217003; });
if ((({ Value t217006 = ({ const Value t217004 = P15_90598; ({ const Value t217005[] = {Value((-60.0))}; invoke(t217004, NM(481), SITE(136399), t217005, uint32_t(1)); }); }); less(t217006, add(get(K2_90585, NM(526), SITE(136400)), Value(300.0)), 1); }) || ({ Value t217009 = ({ const Value t217007 = P15_90598; ({ const Value t217008[] = {Value(60.0)}; invoke(t217007, NM(481), SITE(136401), t217008, uint32_t(1)); }); }); less(t217009, Value((num(get(get(K2_90585, NM(488), SITE(136402)), NM(7), SITE(136403))) - 300.0)), 0); }))) {
continue;
}
(void)({ const Value t217010 = P15_90598; ({ const Value t217011[] = {listed({listed({Value(((-len3_90595) / 2.0)), Value((-0.4))}), listed({Value((((-len3_90595) / 2.0) - 0.4)), Value((2.4 * h4_90597))}), listed({Value((len3_90595 * 0.28)), Value((2.8 * h4_90597))}), listed({Value((len3_90595 / 2.0)), Value((4.0 * h4_90597))}), listed({Value((len3_90595 * 0.4)), Value(0.4)}), listed({Value((len3_90595 * 0.36)), Value((-0.4))})}), hull6_90599}; invoke(t217010, NM(487), SITE(136404), t217011, uint32_t(2)); }); });
(void)({ const Value t217012 = P15_90598; ({ const Value t217013[] = {listed({listed({listed({Value(((-len3_90595) / 2.0)), Value(0.5)}), listed({Value((len3_90595 * 0.39)), Value(0.7)})})}), ({ const Value t217014[] = {listed({Value(176.0), Value(60.0), Value(52.0)})}; call(mat5_90588, undefined, t217014, uint32_t(1)); }), Value(1.0)}; invoke(t217012, NM(210), SITE(136405), t217013, uint32_t(3)); }); });
(void)({ const Value t217015 = P15_90598; ({ const Value t217016[] = {listed({listed({listed({Value(((-len3_90595) * 0.4)), Value((1.6 * h4_90597))}), listed({Value((len3_90595 * 0.26)), Value((1.9 * h4_90597))})})}), win3_90601, Value(Jmax(1.2, (0.5 * m3_90590)))}; invoke(t217015, NM(210), SITE(136406), t217016, uint32_t(3)); }); });
(void)({ const Value t217017 = P15_90598; ({ const Value t217018[] = {listed({listed({Value(((-len3_90595) * 0.42)), Value((2.5 * h4_90597))}), listed({Value(((-len3_90595) * 0.4)), Value((4.7 * h4_90597))}), listed({Value((len3_90595 * 0.16)), Value((4.7 * h4_90597))}), listed({Value((len3_90595 * 0.27)), Value((2.8 * h4_90597))})}), white2_90600}; invoke(t217017, NM(487), SITE(136407), t217018, uint32_t(2)); }); });
(void)({ const Value t217019 = P15_90598; ({ const Value t217020[] = {listed({listed({Value(((-len3_90595) * 0.36)), Value((3.0 * h4_90597))}), listed({Value(((-len3_90595) * 0.36)), Value((4.2 * h4_90597))}), listed({Value((len3_90595 * 0.14)), Value((4.2 * h4_90597))}), listed({Value((len3_90595 * 0.22)), Value((3.1 * h4_90597))})}), win3_90601}; invoke(t217019, NM(487), SITE(136408), t217020, uint32_t(2)); }); });
(void)({ const Value t217021 = P15_90598; ({ const Value t217022[] = {listed({listed({Value(((-len3_90595) * 0.3)), Value((4.7 * h4_90597))}), listed({Value(((-len3_90595) * 0.28)), Value((6.7 * h4_90597))}), listed({Value((len3_90595 * 0.04)), Value((6.7 * h4_90597))}), listed({Value((len3_90595 * 0.13)), Value((4.7 * h4_90597))})}), white2_90600}; invoke(t217021, NM(487), SITE(136409), t217022, uint32_t(2)); }); });
(void)({ const Value t217023 = P15_90598; ({ const Value t217024[] = {listed({listed({Value(((-len3_90595) * 0.22)), Value((5.1 * h4_90597))}), listed({Value(((-len3_90595) * 0.22)), Value((6.2 * h4_90597))}), listed({Value((len3_90595 * 0.02)), Value((6.2 * h4_90597))}), listed({Value((len3_90595 * 0.09)), Value((5.1 * h4_90597))})}), win3_90601}; invoke(t217023, NM(487), SITE(136410), t217024, uint32_t(2)); }); });
if ((len3_90595 > 42.0)) {
{
(void)({ const Value t217025 = P15_90598; ({ const Value t217026[] = {listed({listed({Value(((-len3_90595) * 0.2)), Value((6.7 * h4_90597))}), listed({Value(((-len3_90595) * 0.18)), Value((8.2 * h4_90597))}), listed({Value(((-len3_90595) * 0.02)), Value((8.2 * h4_90597))}), listed({Value((len3_90595 * 0.02)), Value((6.7 * h4_90597))})}), white2_90600}; invoke(t217025, NM(487), SITE(136411), t217026, uint32_t(2)); }); });
}
}
(void)({ const Value t217027 = P15_90598; ({ const Value t217028[] = {listed({listed({listed({Value(((-len3_90595) * 0.1)), Value((6.7 * h4_90597))}), listed({Value(((-len3_90595) * 0.13)), Value((11.0 * h4_90597))})}), listed({listed({Value(((-len3_90595) * 0.16)), Value((9.4 * h4_90597))}), listed({Value(((-len3_90595) * 0.08)), Value((9.4 * h4_90597))})})}), white2_90600, Value(1.4)}; invoke(t217027, NM(210), SITE(136412), t217028, uint32_t(3)); }); });
(void)({ const Value t217029 = P15_90598; ({ const Value t217030[] = {Value(((-len3_90595) * 0.13)), Value((11.0 * h4_90597)), Value(0.2), ({ const Value t217031 = K2_90585; ({ const Value t217032[] = {listed({Value(255.0), Value(250.0), Value(236.0)}), get(L5_90591, NM(65), SITE(136413))}; invoke(t217031, NM(479), SITE(136414), t217032, uint32_t(2)); }); }), Value(false)}; invoke(t217029, NM(349), SITE(136415), t217030, uint32_t(5)); }); });
if (less(night11_90592, Value(0.02), 1)) {
{
(void)({ const Value t217033 = P15_90598; ({ const Value t217034[] = {Value(((-len3_90595) * 0.45)), Value((-0.5)), Value((len3_90595 * 0.8)), Value(0.5), ({ const Value t217035 = K2_90585; ({ const Value t217036[] = {listed({Value(88.0), Value(200.0), Value(230.0)}), Value((0.5 * num(night11_90592)))}; invoke(t217035, NM(479), SITE(136416), t217036, uint32_t(2)); }); }), Value(false)}; invoke(t217033, NM(488), SITE(136417), t217034, uint32_t(6)); }); });
(void)({ const Value t217037[] = {K2_90585, ({ const Value t217038 = P15_90598; ({ const Value t217039[] = {Value(0.0)}; invoke(t217038, NM(481), SITE(136418), t217039, uint32_t(1)); }); }), ({ const Value t217040 = P15_90598; ({ const Value t217041[] = {Value((-0.4))}; invoke(t217040, NM(485), SITE(136419), t217041, uint32_t(1)); }); }), Value(((len3_90595 * 0.4) * m3_90590)), listed({Value(70.0), Value(190.0), Value(226.0)}), Value((0.24 * num(night11_90592)))}; call(G.glow3_3197, undefined, t217037, uint32_t(6)); });
}
}
}
} }
return undefined;
}
// fair3 114405
Value w14961(const Call& c) { Globals& G = *now_; (void)c;     Value e_90628 = c[0]; 
return ({ const Value t217125 = ({ const Value t217124 = ({ const Value t217123[] = {e_90628}; call(G.day15_3581, undefined, t217123, uint32_t(1)); }); !truthy(t217124) ? t217124 : Value(less(get(get(e_90628, NM(504), SITE(136469)), NM(542), SITE(136470)), Value(0.15), 0)); }); !truthy(t217125) ? t217125 : Value(less(get(get(e_90628, NM(504), SITE(136471)), NM(551), SITE(136472)), Value(0.85), 0)); });
}
// N33 114408
Value w14963(const Call& c) { Globals& G = *now_; (void)c;     Value sd_90630 = c[0]; Value k_90631 = c[1]; Value X_90632 = c[2]; Value a2_90633 = c[3]; Value b_90634 = c[4]; Value c2_90635 = c[5]; 
return Value(({ double t217132 = ({ double t217130 = (num(({ const Value t217128[] = {sd_90630, k_90631, Value((num(X_90632) / num(a2_90633)))}; call(G.noise_269, undefined, t217128, uint32_t(3)); })) * 0.6); (t217130 + (num(({ const Value t217129[] = {sd_90630, add(k_90631, Value(40.0)), Value((num(X_90632) / num(b_90634)))}; call(G.noise_269, undefined, t217129, uint32_t(3)); })) * 0.27)); }); (t217132 + (num(({ const Value t217131[] = {sd_90630, add(k_90631, Value(80.0)), Value((num(X_90632) / num(c2_90635)))}; call(G.noise_269, undefined, t217131, uint32_t(3)); })) * 0.13)); }));
}
// species 115107
Value w15010(const Call& c) { (void)c;     Value r4_90712 = c[0]; 
return (less(r4_90712, Value(0.4), 0) ? listed({TX(2248), Value(6.0), Value(11.0)}) : (less(r4_90712, Value(0.66), 0) ? listed({TX(13514), Value(3.0), Value(5.5)}) : (less(r4_90712, Value(0.86), 0) ? listed({TX(2240), Value(7.0), Value(11.0)}) : listed({TX(2242), Value(7.0), Value(11.0)}))));
}
// ribs 119227
Value w15304(const Call& c) { Globals& G = *now_; (void)c;     Value B14_91868 = c[0]; Value col_91869 = c[1]; 
for (Walk t219459(listed({Value((-6.0)), Value(5.66)})); t219459.next();) { Value x_91870 = t219459.now();
{
(void)({ const Value t219460 = B14_91868; ({ const Value t219461[] = {x_91870, Value(0.0), Value(0.34), Value(G.H4_3771), col_91869, Value(0.3)}; invoke(t219460, NM(488), SITE(137876), t219461, uint32_t(6)); }); });
{ double y_91871 = 0.5;
for (; ({ double t219463 = y_91871; (t219463 < G.H4_3771); }); (void)(y_91871 = (y_91871 + 0.8))) {
(void)({ const Value t219464 = B14_91868; ({ const Value t219465[] = {add(x_91870, Value(0.17)), Value(y_91871), Value(0.05), listed({Value(70.0), Value(74.0), Value(80.0)})}; invoke(t219464, NM(349), SITE(137877), t219465, uint32_t(4)); }); });
} }
}
}
return undefined;
}
// oldrover 121565
Value w15465(const Call& c) { Globals& G = *now_; (void)c;     Value K2_92820 = c[0]; Value q2_92821 = c[1]; 
(void)({ const Value t222084 = K2_92820; ({ const Value t222085[] = {made(SHAPE(563), {TX(2385), get(q2_92821, NM(532), SITE(139366)), get(q2_92821, NM(103), SITE(139367)), Value((less(({ const Value t222086 = q2_92821; ({ const Value t222087[] = {Value(1.0)}; invoke(t222086, NM(61), SITE(139368), t222087, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0))), Value(0.0), Value(3.1), TX(13645), Value(0.0), Value(1.0), Value(true)}), get(q2_92821, NM(522), SITE(139369)), Value(function(w15466, "", 1, {q2_92821, K2_92820}, 2))}; invoke(t222084, NM(1604), SITE(139370), t222085, uint32_t(3)); }); });
if (less(({ const Value t222088 = q2_92821; ({ const Value t222089[] = {Value(2.0)}; invoke(t222088, NM(61), SITE(139371), t222089, uint32_t(1)); }); }), Value(0.7), 0)) {
(void)({ const Value t222090[] = {K2_92820, add(get(q2_92821, NM(103), SITE(139372)), Value(3.4)), get(q2_92821, NM(522), SITE(139373)), made(SHAPE(1574), {Value((-1.0)), TX(1079)})}; call(G.who_3870, undefined, t222090, uint32_t(4)); });
}
return undefined;
}
// cicada 122119
Value w15522(const Call& c) { (void)c;     Value d_93024 = c[0]; 
return Value((less(d_93024, Value(194.0), 1) && less(d_93024, Value(250.0), 0)));
}
// ajisai 122410
Value w15563(const Call& c) { Globals& G = *now_; (void)c;     Value s2_93312 = c[0]; 
return ({ const Value t222998[] = {({ Arr* t222999 = array(2); t222999->push(listed({listed({Value(0.42), Value(0.0)}), listed({Value(0.56), Value(0.24)}), listed({Value(0.3), Value(0.4)}), listed({Value((-0.3)), Value(0.4)}), listed({Value((-0.56)), Value(0.24)}), listed({Value((-0.42)), Value(0.0)})})); spread(t222999, ({ const Value t223003 = ({ Arr* t223000 = array(1); spread(t223000, ({ const Value t223002 = ({ const Value t223001[] = {Value(6.0)}; call(global(NM(122), SITE(139844)), undefined, t223001, uint32_t(1)); }); invoke(t223002, NM(112), SITE(139845), nullptr, uint32_t(0)); })); Value{t223000}; }); ({ const Value t223004[] = {Value(function(w15564, "", 1, {s2_93312}, 2))}; invoke(t223003, NM(16), SITE(139846), t223004, uint32_t(1)); }); })); Value{t222999}; })}; call(G.many3_3205, undefined, t222998, uint32_t(1)); });
}
// cover2 123082
Value w15606(const Call& c) { Globals& G = *now_; (void)c;     Value K2_93534 = c[0]; Value kind3_93535 = c[1]; Value x_93536 = c[2]; Value y_93537 = c[3]; Value w_93538 = c[4]; Value h4_93539 = c[5]; Value cw_93540 = c[6]; Value ch2_93541 = c[7]; Value al_93542 = c[8]; Value t223398 = c[9]; if (t223398.undef()) t223398 = Value(0.0); Value seed2_93543 = t223398; 
if (((less(al_93542, Value((0.02 + (0.1 * num(({ const Value t223399[] = {K2_93534}; call(G.eve3_3926, undefined, t223399, uint32_t(1)); }))))), 0) || less(w_93538, Value(1.0), 0)) || less(h4_93539, Value(1.0), 0))) {
return undefined;
}
const Value t223400 = K2_93534; needObject(t223400); Value c2_93544 = get(t223400, NM(186), SITE(140032)); double want_93545 = (num(cw_93540) * 2.4); double px3_93546 = ((want_93545 > 22.0) ? 28.0 : ((want_93545 > 10.0) ? 14.0 : ((want_93545 > 5.0) ? 7.0 : 4.0))); Value t_93547 = ({ const Value t223401[] = {K2_93534, kind3_93535, Value(px3_93546)}; call(G.tex_3991, undefined, t223401, uint32_t(3)); });
if (!truthy(t_93547)) {
return undefined;
}
double sx_93548 = (num(cw_93540) / px3_93546); double sy_93549 = (num(ch2_93541) / px3_93546); double ox_93550 = (num(({ const Value t223402[] = {Value((num(seed2_93543) * 5.0)), Value(16.0)}; call(G.mod2_3980, undefined, t223402, uint32_t(2)); })) * px3_93546); double oy_93551 = (num(({ const Value t223403[] = {Value((num(seed2_93543) * 11.0)), Value(32.0)}; call(G.mod2_3980, undefined, t223403, uint32_t(2)); })) * px3_93546);
(void)({ const Value t223404 = c2_93544; invoke(t223404, NM(35), SITE(140033), nullptr, uint32_t(0)); });
(void)({ const Value t223405 = c2_93544; const Value t223407 = get(t223405, NM(30), SITE(140034)); const double t223408 = (num(t223407) * num(al_93542)); set(t223405, NM(30), Value(t223408), SITE(140035)); t223408; });
(void)({ const Value t223409 = c2_93544; ({ const Value t223410[] = {x_93536, y_93537}; invoke(t223409, NM(187), SITE(140036), t223410, uint32_t(2)); }); });
(void)({ const Value t223411 = c2_93544; ({ const Value t223412[] = {Value(sx_93548), Value(sy_93549)}; invoke(t223411, NM(188), SITE(140037), t223412, uint32_t(2)); }); });
(void)({ const Value t223413 = c2_93544; ({ const Value t223414[] = {Value((-ox_93550)), Value((-oy_93551))}; invoke(t223413, NM(187), SITE(140038), t223414, uint32_t(2)); }); });
(void)({ const Value t223415 = t_93547; set(c2_93544, NM(27), t223415, SITE(140039)); t223415; });
(void)({ const Value t223416 = c2_93544; ({ const Value t223417[] = {Value(ox_93550), Value(oy_93551), Value((num(w_93538) / sx_93548)), Value((num(h4_93539) / sy_93549))}; invoke(t223416, NM(46), SITE(140040), t223417, uint32_t(4)); }); });
(void)({ const Value t223418 = c2_93544; invoke(t223418, NM(40), SITE(140041), nullptr, uint32_t(0)); });
return undefined;
}
// trawlers 125793
Value w15725(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94310 = c[0]; Value i_94311 = c[1]; Value T6_94312 = c[2]; 
{ double e_94313 = 0.0;
for (; (e_94313 < 3.0); (e_94313 = (e_94313 + 1.0))) {
{
const Value t225249 = listOf((truthy(get(K2_94310, NM(757), SITE(140970))) ? listed({Value(((e_94313 * 46.0) - 46.0)), Value(((-60.0) * e_94313)), Value((truthy(double(i32(e_94313) & i32(1.0))) ? (-1.0) : 1.0))}) : ({ const Value t225244[] = {({ Value t225248 = ({ Value t225245 = get(K2_94310, NM(507), SITE(140968)); add(t225245, Value((260.0 * e_94313))); }); add(t225248, Value((300.0 * num(({ const Value t225246 = T6_94312; ({ const Value t225247[] = {Value(e_94313)}; invoke(t225246, NM(61), SITE(140969), t225247, uint32_t(1)); }); }))))); }), Value((3.0 + e_94313)), Value(600.0), Value(60.0)}; call(G.lap_2994, undefined, t225244, uint32_t(4)); }))); Value u_94314 = element(t225249, 0.0); Value off3_94315 = element(t225249, 1.0); Value h4_94316 = element(t225249, 2.0); Value z_94317 = add(({ Value t225250 = get(i_94311, NM(522), SITE(140971)); add(t225250, Value((60.0 * e_94313))); }), off3_94315); Value P15_94318 = ({ const Value t225251[] = {K2_94310, ({ const Value t225252 = K2_94310; ({ const Value t225253[] = {add(get(i_94311, NM(103), SITE(140972)), u_94314), z_94317}; invoke(t225252, NM(523), SITE(140973), t225253, uint32_t(2)); }); }), Value(({ Value t225258 = ({ const Value t225254 = K2_94310; ({ const Value t225255[] = {Value(0.0), z_94317}; invoke(t225254, NM(524), SITE(140974), t225255, uint32_t(2)); }); }); (num(t225258) - ({ double t225257 = (0.3 * std::sin(({ double t225256 = (num(get(K2_94310, NM(507), SITE(140975))) * 0.7); (t225256 + e_94313); }))); (t225257 * num(get(T6_94312, NM(302), SITE(140976)))); })); })), Value((({ Value t225259 = get(K2_94310, NM(116), SITE(140977)); (num(t225259) / num(add(z_94317, get(K2_94310, NM(517), SITE(140978))))); }) * 1.5)), get(T6_94312, NM(49), SITE(140979)), ({ const Value t225260[] = {h4_94316, Value(0.3)}; call(G.broad_2996, undefined, t225260, uint32_t(2)); })}; call(G.pen6_3917, undefined, t225251, uint32_t(6)); });
(void)({ const Value t225261[] = {K2_94310, P15_94318, ({ double t225262 = e_94313; add(Value(t225262), get(i_94311, NM(516), SITE(140980))); }), get(T6_94312, NM(484), SITE(140981))}; call(G.boat3_4054, undefined, t225261, uint32_t(4)); });
}
} }
return undefined;
}
// boars 127280
Value w15874(const Call& c) { Globals& G = *now_; (void)c;     Value K2_95291 = c[0]; Value q2_95292 = c[1]; Value T6_95293 = c[2]; 
(void)({ const Value t228088[] = {K2_95291, get(q2_95292, NM(103), SITE(142541)), get(q2_95292, NM(522), SITE(142542)), get(q2_95292, NM(532), SITE(142543)), Value(30.0), Value(0.9), Value(object()), Value(function(w15875, "", 3, {K2_95291, q2_95292}, 2))}; call(G.goes_4038, undefined, t228088, uint32_t(8)); });
return undefined;
}
// lanternrow 127353
Value w15885(const Call& c) { Globals& G = *now_; (void)c;     Value K2_95354 = c[0]; Value q2_95355 = c[1]; Value T6_95356 = c[2]; 
Value P15_95357 = ({ const Value t228226[] = {K2_95354, T6_95356}; call(G.at11_4073, undefined, t228226, uint32_t(2)); }); double n3_95358 = 7.0; Value w_95359 = ({ const Value t228227[] = {listed({TX(2468), TX(2434), TX(2460), TX(2)}), ({ const Value t228228 = T6_95356; ({ const Value t228229[] = {Value(1.0)}; invoke(t228228, NM(61), SITE(142607), t228229, uint32_t(1)); }); })}; call(G.pickOf3_3981, undefined, t228227, uint32_t(2)); });
(void)({ const Value t228230 = P15_95357; ({ const Value t228231[] = {listed({listed({listed({Value((-6.0)), Value(0.0)}), listed({Value((-6.0)), Value(3.4)})}), listed({listed({Value(6.0), Value(0.0)}), listed({Value(6.0), Value(3.4)})}), ({ const Value t228232 = global(NM(122), SITE(142608)); ({ const Value t228233[] = {made(SHAPE(6), {Value(13.0)}), Value(function(w15886, "", 2, {}, 2))}; invoke(t228232, NM(123), SITE(142609), t228233, uint32_t(2)); }); })}), ({ const Value t228235 = ({ const Value t228234[] = {K2_95354}; call(G.near6_3193, undefined, t228234, uint32_t(1)); }); ({ const Value t228236[] = {listed({Value(110.0), Value(90.0), Value(70.0)})}; call(t228235, undefined, t228236, uint32_t(1)); }); }), Value(1.1)}; invoke(t228230, NM(210), SITE(142610), t228231, uint32_t(3)); }); });
{ double e_95362 = 0.0;
for (; (e_95362 < n3_95358); (e_95362 = (e_95362 + 1.0))) {
{
double a2_95363 = ((-5.2) + ((e_95362 * 10.4) / (n3_95358 - 1.0))); double y_95364 = (3.3 - (0.5 * std::sin((((a2_95363 + 6.0) / 12.0) * M_PI))));
(void)({ const Value t228238[] = {K2_95354, P15_95357, Value(a2_95363), Value((y_95364 - 0.5)), Value(0.55), Value(0.8), w_95359, (less(({ const Value t228239 = T6_95356; ({ const Value t228240[] = {Value(2.0)}; invoke(t228239, NM(61), SITE(142611), t228240, uint32_t(1)); }); }), Value(0.5), 0) ? ({ 0.0; undefined; }) : listed({Value(240.0), Value(232.0), Value(210.0)})), (less(({ const Value t228241 = T6_95356; ({ const Value t228242[] = {Value(2.0)}; invoke(t228241, NM(61), SITE(142612), t228242, uint32_t(1)); }); }), Value(0.5), 0) ? ({ 0.0; undefined; }) : listed({Value(60.0), Value(36.0), Value(30.0)}))}; call(G.chochin_3939, undefined, t228238, uint32_t(9)); });
}
} }
return undefined;
}
// S19 127682
Value w15919(const Call& c) { (void)c;     Value w_95535 = c[0]; Value d_95536 = c[1]; Value h4_95537 = c[2]; Value at19_95538 = c[3]; Value m3_95539 = restArgs(c, 4); 
return made(SHAPE(2094), {listed({w_95535, d_95536, h4_95537}), at19_95538, m3_95539});
}
// species 128193
Value w15959(const Call& c) { (void)c;     Value r4_95671 = c[0]; 
return (less(r4_95671, Value(0.36), 0) ? listed({TX(2388), Value(10.0), Value(18.0)}) : (less(r4_95671, Value(0.56), 0) ? listed({TX(2577), Value(8.0), Value(13.0)}) : (less(r4_95671, Value(0.74), 0) ? listed({TX(1822), Value(5.0), Value(8.0)}) : (less(r4_95671, Value(0.88), 0) ? listed({TX(2539), Value(3.0), Value(5.0)}) : listed({TX(2389), Value(6.0), Value(11.0)})))));
}
// curved 128899
Value w16003(const Call& c) { (void)c;     Value q2_95861 = c[0]; Value s2_95862 = c[1]; 
Value L5_95863 = Value(0.0); double x_95864 = (num(s2_95862) - num(get(q2_95861, NM(123), SITE(143206)))); Value a2_95865 = ({ const Value t229290 = get(q2_95861, NM(60), SITE(143207)); truthy(t229290) ? t229290 : Value(0.0); }); Value turn8_95866 = Value(0.0);
Value one11_95867 = Value(function(w16004, "one11", 2, {}, 2));
for (Walk t229291(get(q2_95861, NM(100), SITE(143208))); t229291.next();) { Value c2_95877 = t229291.now();
{
(void)(L5_95863 = ({ Value t229292 = L5_95863; add(t229292, element(c2_95877, 0.0)); }));
(void)(turn8_95866 = ({ Value t229294 = turn8_95866; add(t229294, ({ const Value t229293[] = {c2_95877, element(c2_95877, 0.0)}; call(one11_95867, undefined, t229293, uint32_t(2)); })); }));
}
}
if ((x_95864 < 0.0)) {
return a2_95865;
}
double n3_95868 = std::floor(({ double t229295 = x_95864; (t229295 / num(L5_95863)); }));
(void)(a2_95865 = ({ Value t229296 = a2_95865; add(t229296, Value((n3_95868 * num(turn8_95866)))); }));
(void)(x_95864 = ({ double t229297 = x_95864; (t229297 - (n3_95868 * num(L5_95863))); }));
for (Walk t229298(get(q2_95861, NM(100), SITE(143209))); t229298.next();) { Value c2_95878 = t229298.now();
{
if ((x_95864 <= 0.0)) {
break;
}
(void)(a2_95865 = ({ Value t229301 = a2_95865; add(t229301, ({ const Value t229299[] = {c2_95878, Value(({ double t229300 = x_95864; Jmin(t229300, num(element(c2_95878, 0.0))); }))}; call(one11_95867, undefined, t229299, uint32_t(2)); })); }));
(void)(x_95864 = ({ double t229302 = x_95864; (t229302 - num(element(c2_95878, 0.0))); }));
}
}
return a2_95865;
}
// pane8 131084
Value w16128(const Call& c) { Globals& G = *now_; (void)c;     Value L5_96360 = c[0]; Value p_96361 = c[1]; Value t229993 = c[2]; if (t229993.undef()) t229993 = G.LAMP6_4294; Value col_96362 = t229993; 
for (Walk t229994(listed({Value(0.0), Value(1.0), Value(2.0), Value(0.0), Value(2.0), Value(3.0)})); t229994.next();) { Value n3_96363 = t229994.now();
(void)({ const Value t229995 = L5_96360; ({ const Value t229996[] = {element(p_96361, n3_96363), col_96362, Value(G.CEIL_4297), Value(0.0), Value(0.0), listed({Value(0.0), Value(0.0), Value(255.0)}), Value(0.0)}; invoke(t229995, NM(691), SITE(143785), t229996, uint32_t(7)); }); });
}
return undefined;
}
// function 131229
Value w16153(const Call& c) { (void)c;   const Value S44_96563 = c.fn->held_()[0];  Value x2_96588 = c[0]; Value o2_96589 = c[1]; 
return ({ const Value t230375 = S44_96563; ({ const Value t230376[] = {x2_96588, o2_96589}; invoke(t230375, NM(140), SITE(143978), t230376, uint32_t(2)); }); });
}
// h4 131272
Value f16163(Value x2_96653, Value y_96636, Value W9_96630) { 
return add(y_96636, ({ const Value t230500 = W9_96630; ({ const Value t230501[] = {x2_96653}; invoke(t230500, NM(1214), SITE(144037), t230501, uint32_t(1)); }); }));
}
// around 131471
Value w16184(const Call& c) { (void)c;     Value x02_96756 = c[0]; Value x12_96757 = c[1]; Value o0_96758 = c[2]; Value o1_96759 = c[3]; Value y_96760 = c[4]; 
return made(SHAPE(43), {listed({listed({x02_96756, o0_96758}), listed({x12_96757, o0_96758}), listed({x12_96757, o1_96759}), listed({x02_96756, o1_96759})}), y_96760});
}
// constructor 131865
Value w16219(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value Heap2_96949 = c[0]; 
(void)({ const Value t230891 = ({ const Value t230890[] = {Value(9000.0)}; construct(Heap2_96949, t230890, uint32_t(1)); }); set(self, NM(207), t230891, SITE(144263)); t230891; });
return self;
}
// box 132944
Value w16265(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X0_97203 = c[0]; Value X1_97204 = c[1]; Value d0_97205 = c[2]; Value d1_97206 = c[3]; Value y02_97207 = c[4]; Value y12_97208 = c[5]; Value c2_97209 = c[6]; 
(void)({ const Value t231150 = self; ({ const Value t231151[] = {X0_97203, d0_97205, d1_97206, y02_97207, y12_97208, ({ const Value t231152[] = {c2_97209, Value(0.74)}; call(G.dim10_4389, undefined, t231152, uint32_t(2)); })}; invoke(t231150, NM(271), SITE(144449), t231151, uint32_t(6)); }); });
(void)({ const Value t231153 = self; ({ const Value t231154[] = {X1_97204, d0_97205, d1_97206, y02_97207, y12_97208, ({ const Value t231155[] = {c2_97209, Value(0.82)}; call(G.dim10_4389, undefined, t231155, uint32_t(2)); })}; invoke(t231153, NM(271), SITE(144450), t231154, uint32_t(6)); }); });
(void)({ const Value t231156 = self; ({ const Value t231157[] = {X0_97203, X1_97204, y02_97207, y12_97208, d0_97205, ({ const Value t231158[] = {c2_97209, Value(0.92)}; call(G.dim10_4389, undefined, t231158, uint32_t(2)); })}; invoke(t231156, NM(568), SITE(144451), t231157, uint32_t(6)); }); });
(void)({ const Value t231159 = self; ({ const Value t231160[] = {X0_97203, X1_97204, d0_97205, d1_97206, y12_97208, y12_97208, ({ const Value t231161[] = {c2_97209, Value(1.06)}; call(G.dim10_4389, undefined, t231161, uint32_t(2)); })}; invoke(t231159, NM(675), SITE(144452), t231160, uint32_t(7)); }); });
return undefined;
}
// function 133212
Value w16296(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  Box* i_97435 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_97436 = restArgs(c, 0); 
return ({ Arr* t231589 = array(3); t231589->push(i_97435->v); t231589->push(Value((670.0 + (less(get(self, NM(103), SITE(144678)), Value(0.0), 1) ? 1.0 : 0.0)))); spread(t231589, q2_97436); const Value t231589r = call(G.hash_268, undefined, t231589->a, uint32_t(t231589->n)); keep(t231589); t231589r; });
}
// function 133769
Value w16356(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_97800 = c.fn->held_()[0]; const Value bam_97805 = c.fn->held_()[1];  Value X_97885 = c[0]; Value i_97886 = c[1]; Value h4_97887 = c[2]; 
(void)({ double t232475 = (1.15 + (0.35 * num(call(h4_97887, undefined, nullptr, uint32_t(0))))); f16345(X_97885, 0.2, t232475, (0.1 * (num(({ const Value t232474[] = {Value(1.0)}; call(h4_97887, undefined, t232474, uint32_t(1)); })) - 0.5)), K2_97800, bam_97805); });
Value E2_97888 = add(X_97885, Value(2.3));
for (Walk t232476(listed({Value(0.42), Value(0.86)})); t232476.next();) { Value y_97889 = t232476.now();
{
(void)({ const Value t232477 = K2_97800; ({ const Value t232478[] = {Value((num(X_97885) - 0.15)), add(y_97889, Value((0.08 * (num(({ const Value t232479[] = {Value(2.0), y_97889}; call(h4_97887, undefined, t232479, uint32_t(2)); })) - 0.5)))), Value(0.15), add(E2_97888, Value(0.12)), add(y_97889, Value((0.1 * (num(({ const Value t232480[] = {Value(3.0), y_97889}; call(h4_97887, undefined, t232480, uint32_t(2)); })) - 0.5)))), Value(0.15), Value(0.07), ({ const Value t232481[] = {bam_97805, Value((0.84 + (0.2 * num(({ const Value t232482[] = {Value(4.0), y_97889}; call(h4_97887, undefined, t232482, uint32_t(2)); })))))}; call(G.dim10_4389, undefined, t232481, uint32_t(2)); })}; invoke(t232477, NM(146), SITE(145055), t232478, uint32_t(8)); }); });
}
}
if (less(({ const Value t232483[] = {Value(5.0)}; call(h4_97887, undefined, t232483, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ const Value t232484 = K2_97800; ({ const Value t232485[] = {X_97885, Value(0.1), Value(0.13), E2_97888, Value(0.82), Value(0.13), Value(0.05), ({ const Value t232486[] = {bam_97805, Value(0.8)}; call(G.dim10_4389, undefined, t232486, uint32_t(2)); })}; invoke(t232484, NM(146), SITE(145056), t232485, uint32_t(8)); }); });
}
for (Walk t232487(listed({Value(0.42), Value(0.86)})); t232487.next();) { Value y_97890 = t232487.now();
(void)({ const Value t232488 = K2_97800; ({ const Value t232489[] = {Value((num(X_97885) - 0.06)), add(X_97885, Value(0.07)), Value((num(y_97890) - 0.04)), add(y_97890, Value(0.13)), Value(0.12), listed({Value(120.0), Value(98.0), Value(66.0)})}; invoke(t232488, NM(568), SITE(145057), t232489, uint32_t(6)); }); });
}
if (less(({ const Value t232490[] = {Value(6.0)}; call(h4_97887, undefined, t232490, uint32_t(1)); }), Value(0.2), 0)) {
(void)({ const Value t232491 = K2_97800; ({ const Value t232492[] = {listed({listed({add(X_97885, Value(0.7)), Value(0.28), Value(0.1)}), listed({add(X_97885, Value(1.7)), Value(0.24), Value(0.1)}), listed({add(X_97885, Value(1.66)), Value(0.93), Value(0.1)}), listed({add(X_97885, Value(0.7)), Value(0.95), Value(0.1)})}), ({ Value t232493 = listed({listed({Value(156.0), Value(72.0), Value(56.0)}), listed({Value(70.0), Value(104.0), Value(138.0)}), listed({Value(190.0), Value(150.0), Value(66.0)})}); element(t232493, Jmod(num(i_97886), 3.0)); })}; invoke(t232491, NM(169), SITE(145058), t232492, uint32_t(2)); }); });
}
return undefined;
}
// rope 133779
Value w16357(const Call& c) { (void)c;   const Value K2_97800 = c.fn->held_()[0]; const Value lime_97804 = c.fn->held_()[1]; const Value a2_97801 = c.fn->held_()[2]; const Value b_97802 = c.fn->held_()[3]; const Value g_97803 = c.fn->held_()[4]; const Value S44_97806 = c.fn->held_()[5]; const Value bam_97805 = c.fn->held_()[6];  Value A3_97891 = c[0]; Value B14_97892 = c[1]; 
return f16342(A3_97891, B14_97892, 4.2, Value(function(w16358, "", 3, {K2_97800, lime_97804, bam_97805}, 2)), a2_97801, b_97802, g_97803, S44_97806);
}
// build 134032
Value w16380(const Call& c) { Globals& G = *now_; (void)c;     Value K2_98027 = c[0]; Value X_98028 = c[1]; Value near14_98029 = c[2]; Value s2_98030 = c[3]; 
(void)({ const Value t232855 = K2_98027; ({ const Value t232856[] = {add(X_98028, Value(12.0)), Value(0.5)}; invoke(t232855, NM(81), SITE(145243), t232856, uint32_t(2)); }); });
(void)({ const Value t232857 = G.FENCE_4401; ({ const Value t232858[] = {K2_98027, Value((num(X_98028) - 4.0)), add(X_98028, Value(30.0))}; invoke(t232857, NM(3417), SITE(145244), t232858, uint32_t(3)); }); });
(void)({ const double t232859 = (0.35 + (0.65 * num(near14_98029))); set(K2_98027, NM(280), Value(t232859), SITE(145245)); t232859; });
(void)({ const Value t232860 = K2_98027; ({ const Value t232861[] = {Value((num(X_98028) - 4.0)), add(X_98028, Value(30.0)), Value(0.7), Value(0.7), Value(0.38)}; invoke(t232860, NM(1838), SITE(145246), t232861, uint32_t(5)); }); });
(void)({ const Value t232862 = K2_98027; ({ const Value t232863[] = {Value((num(X_98028) - 4.0)), add(X_98028, Value(30.0)), Value(1.4), Value(1.0), Value(0.42)}; invoke(t232862, NM(1838), SITE(145247), t232863, uint32_t(5)); }); });
(void)({ const double t232864 = 1.0; set(K2_98027, NM(280), Value(t232864), SITE(145248)); t232864; });
Value gl_98031 = listed({listed({Value(172.0), Value(86.0), Value(44.0)}), listed({Value(186.0), Value(142.0), Value(60.0)}), listed({Value(104.0), Value(120.0), Value(62.0)}), listed({Value(136.0), Value(52.0), Value(40.0)}), listed({Value(206.0), Value(190.0), Value(150.0)}), listed({Value(148.0), Value(92.0), Value(48.0)})});
double x_98032 = (num(X_98028) - 3.4);
while (({ double t232865 = x_98032; less(Value(t232865), add(X_98028, Value(27.0)), 0); })) {
{
double w_98035 = (2.6 + (1.4 * num(({ const Value t232866 = K2_98027; invoke(t232866, NM(61), SITE(145249), nullptr, uint32_t(0)); }))));
(void)({ const Value t232867 = K2_98027; ({ const Value t232868[] = {Value(x_98032), Value(3.2), Value(w_98035), ({ const Value t232869 = K2_98027; ({ const Value t232870[] = {listed({listed({Value(150.0), Value(58.0), Value(48.0)}), listed({Value(66.0), Value(98.0), Value(90.0)}), listed({Value(72.0), Value(92.0), Value(122.0)}), listed({Value(176.0), Value(132.0), Value(64.0)}), listed({Value(112.0), Value(74.0), Value(96.0)})})}; invoke(t232869, NM(1137), SITE(145250), t232870, uint32_t(1)); }); }), made(SHAPE(2256), {gl_98031, ({ const Value t232871 = K2_98027; ({ const Value t232872[] = {listed({listed({Value(122.0), Value(130.0), Value(128.0)}), get(G.C2_4390, NM(53), SITE(145251)), listed({Value(92.0), Value(112.0), Value(104.0)})})}; invoke(t232871, NM(1137), SITE(145252), t232872, uint32_t(1)); }); })})}; invoke(t232867, NM(1840), SITE(145253), t232868, uint32_t(5)); }); });
if (less(({ const Value t232873 = K2_98027; invoke(t232873, NM(61), SITE(145254), nullptr, uint32_t(0)); }), Value(0.5), 0)) {
{ double i_98036 = 0.0;
for (; (i_98036 < 3.0); (i_98036 = (i_98036 + 1.0))) {
(void)({ const Value t232875 = K2_98027; ({ const Value t232876[] = {Value(({ double t232877 = (x_98032 + 0.5); (t232877 + (i_98036 * 0.8)); })), Value(1.62), Value(0.13), Value(3.5), listed({Value(210.0), Value(78.0), Value(48.0)}), Value(2.0)}; invoke(t232875, NM(349), SITE(145255), t232876, uint32_t(6)); }); });
} }
}
(void)(x_98032 = (x_98032 + (w_98035 + 0.5)));
if (less(({ const Value t232878 = K2_98027; invoke(t232878, NM(61), SITE(145256), nullptr, uint32_t(0)); }), Value(0.3), 0)) {
{
(void)({ const Value t232879 = K2_98027; ({ const Value t232880[] = {Value(x_98032), Value(4.0)}; invoke(t232879, NM(81), SITE(145257), t232880, uint32_t(2)); }); });
{ double i_98037 = 0.0;
for (; (i_98037 < 3.0); (i_98037 = (i_98037 + 1.0))) {
{
(void)({ const Value t232882 = K2_98027; ({ const Value t232883[] = {Value(({ double t232884 = x_98032; (t232884 + (i_98037 * 0.5)); })), Value(({ double t232885 = (x_98032 + 0.3); (t232885 + (i_98037 * 0.5)); })), Value(4.0), Value(4.3), Value(0.0), Value(0.42), listed({Value(150.0), Value(62.0), Value(54.0)})}; invoke(t232882, NM(488), SITE(145258), t232883, uint32_t(7)); }); });
if (truthy(double(i32(i_98037) & i32(1.0)))) {
(void)({ const Value t232886 = K2_98027; ({ const Value t232887[] = {Value(({ double t232888 = (x_98032 + 0.15); (t232888 + (i_98037 * 0.5)); })), Value(4.2), Value(0.42), Value(1.0)}; invoke(t232886, NM(1785), SITE(145259), t232887, uint32_t(4)); }); });
}
}
} }
(void)(x_98032 = (x_98032 + 1.7));
}
}
}
}
(void)({ const Value t232889 = K2_98027; ({ const Value t232890[] = {add(X_98028, Value(12.0)), Value(10.0)}; invoke(t232889, NM(81), SITE(145260), t232890, uint32_t(2)); }); });
double q2_98033 = (num(X_98028) - 4.0);
double deep4_98034 = 9.5;
while (({ double t232891 = q2_98033; less(Value(t232891), add(X_98028, Value(29.9)), 0); })) {
{
double w_98038 = ({ double t232894 = ({ Value t232892 = add(X_98028, Value(30.0)); (num(t232892) - q2_98033); }); Jmin(t232894, (4.6 + (2.4 * num(({ const Value t232893 = K2_98027; invoke(t232893, NM(61), SITE(145261), nullptr, uint32_t(0)); }))))); }); double fl_98039 = (2.0 + double(i32((num(({ const Value t232895 = K2_98027; invoke(t232895, NM(61), SITE(145262), nullptr, uint32_t(0)); })) * 3.0)) | i32(0.0))); Value c2_98040 = ({ const Value t232896 = K2_98027; ({ const Value t232897[] = {listed({listed({Value(176.0), Value(160.0), Value(132.0)}), listed({Value(140.0), Value(150.0), Value(142.0)}), listed({Value(168.0), Value(138.0), Value(114.0)}), listed({Value(152.0), Value(152.0), Value(144.0)}), listed({Value(184.0), Value(172.0), Value(140.0)}), listed({Value(120.0), Value(132.0), Value(140.0)})})}; invoke(t232896, NM(1137), SITE(145263), t232897, uint32_t(1)); }); }); double h4_98041 = (3.5 + (fl_98039 * 3.1));
(void)({ const Value t232898 = K2_98027; ({ const Value t232899[] = {Value(q2_98033), Value(((q2_98033 + w_98038) - 0.06)), Value(deep4_98034), Value((deep4_98034 + 11.0)), Value(0.0), Value(h4_98041), c2_98040}; invoke(t232898, NM(488), SITE(145264), t232899, uint32_t(7)); }); });
(void)({ const Value t232900 = K2_98027; ({ const Value t232901[] = {Value((q2_98033 + 0.35)), Value(((q2_98033 + w_98038) - 0.4)), Value(0.1), Value(2.8), Value((deep4_98034 - 0.04)), (less(({ const Value t232902 = K2_98027; invoke(t232902, NM(61), SITE(145265), nullptr, uint32_t(0)); }), Value(0.55), 0) ? listed({Value(120.0), Value(112.0), Value(92.0)}) : listed({Value(84.0), Value(88.0), Value(88.0)}))}; invoke(t232900, NM(568), SITE(145266), t232901, uint32_t(6)); }); });
if (less(({ const Value t232903 = K2_98027; invoke(t232903, NM(61), SITE(145267), nullptr, uint32_t(0)); }), Value(0.5), 0)) {
(void)({ const Value t232904 = K2_98027; ({ const Value t232905[] = {Value((q2_98033 + 0.5)), Value(((q2_98033 + w_98038) - 0.55)), Value(0.3), Value(2.6), Value((deep4_98034 - 0.05)), listed({Value(214.0), Value(176.0), Value(112.0)}), Value(2.0)}; invoke(t232904, NM(568), SITE(145268), t232905, uint32_t(7)); }); });
}
(void)({ const Value t232906 = K2_98027; ({ const Value t232907[] = {Value(q2_98033), Value(((q2_98033 + w_98038) - 0.06)), Value((deep4_98034 - 1.3)), Value(deep4_98034), Value(3.0), Value(3.4), ({ const Value t232908 = K2_98027; ({ const Value t232909[] = {listed({listed({Value(122.0), Value(72.0), Value(56.0)}), listed({Value(92.0), Value(104.0), Value(100.0)}), listed({Value(136.0), Value(124.0), Value(98.0)})})}; invoke(t232908, NM(1137), SITE(145269), t232909, uint32_t(1)); }); })}; invoke(t232906, NM(675), SITE(145270), t232907, uint32_t(7)); }); });
{ double f3_98042 = 0.0;
for (; (f3_98042 < fl_98039); (f3_98042 = (f3_98042 + 1.0))) {
{
double y_98043 = (3.9 + (f3_98042 * 3.1));
(void)({ const Value t232911 = K2_98027; ({ const Value t232912[] = {Value((q2_98033 + 0.2)), Value(((q2_98033 + w_98038) - 0.25)), Value((y_98043 - 0.2)), Value((y_98043 - 0.08)), Value((deep4_98034 - 0.5)), ({ const Value t232913[] = {c2_98040, Value(0.8)}; call(G.dim10_4389, undefined, t232913, uint32_t(2)); })}; invoke(t232911, NM(568), SITE(145271), t232912, uint32_t(6)); }); });
{ double i_98044 = 0.0;
for (; (i_98044 < 2.0); (i_98044 = (i_98044 + 1.0))) {
{
double a2_98045 = ({ double t232915 = (q2_98033 + 0.45); (t232915 + ((i_98044 * (w_98038 - 0.7)) / 2.0)); });
(void)({ const Value t232916 = K2_98027; ({ Arr* t232917 = array(6); t232917->push(Value(a2_98045)); t232917->push(Value((a2_98045 + ((w_98038 - 1.4) / 2.0)))); t232917->push(Value((y_98043 + 0.5))); t232917->push(Value((y_98043 + 2.1))); t232917->push(Value((deep4_98034 - 0.04))); spread(t232917, (less(({ const Value t232918 = K2_98027; invoke(t232918, NM(61), SITE(145273), nullptr, uint32_t(0)); }), Value(0.3), 0) ? listed({listed({Value(226.0), Value(180.0), Value(110.0)}), Value(2.0)}) : listed({get(G.C2_4390, NM(228), SITE(145272)), Value(3.0)}))); const Value t232917r = invoke(t232916, NM(568), SITE(145274), t232917->a, uint32_t(t232917->n)); keep(t232917); t232917r; }); });
}
} }
(void)({ const Value t232919 = K2_98027; ({ const Value t232920[] = {Value((q2_98033 + 0.2)), Value(((q2_98033 + w_98038) - 0.25)), Value((y_98043 + 0.1)), Value((y_98043 + 0.16)), Value((deep4_98034 - 0.5)), get(G.C2_4390, NM(1848), SITE(145275))}; invoke(t232919, NM(568), SITE(145276), t232920, uint32_t(6)); }); });
if (less(({ const Value t232921 = K2_98027; invoke(t232921, NM(61), SITE(145277), nullptr, uint32_t(0)); }), Value(0.5), 0)) {
(void)({ const Value t232922 = K2_98027; ({ const Value t232923[] = {Value(((q2_98033 + w_98038) - 1.4)), Value(((q2_98033 + w_98038) - 0.7)), Value((deep4_98034 - 0.4)), Value(deep4_98034), Value((y_98043 + 2.3)), Value((y_98043 + 2.8)), listed({Value(168.0), Value(168.0), Value(162.0)})}; invoke(t232922, NM(488), SITE(145278), t232923, uint32_t(7)); }); });
}
}
} }
if (less(({ const Value t232924 = K2_98027; invoke(t232924, NM(61), SITE(145279), nullptr, uint32_t(0)); }), Value(0.5), 0)) {
(void)({ const Value t232925 = K2_98027; ({ const Value t232926[] = {Value((q2_98033 + 1.0)), Value((q2_98033 + 2.2)), Value((deep4_98034 + 3.0)), Value((deep4_98034 + 4.2)), Value(h4_98041), Value((h4_98041 + 1.5)), listed({Value(92.0), Value(110.0), Value(126.0)})}; invoke(t232925, NM(488), SITE(145280), t232926, uint32_t(7)); }); });
}
(void)(q2_98033 = (q2_98033 + w_98038));
}
}
(void)({ const Value t232927 = K2_98027; ({ const Value t232928[] = {Value((num(X_98028) - 2.0)), Value(2.4), Value(0.0), Value(8.4), Value(0.22), get(G.C2_4390, NM(3409), SITE(145281))}; invoke(t232927, NM(700), SITE(145282), t232928, uint32_t(6)); }); });
for (Walk t232929(listed({Value(7.4), Value(7.9), Value(8.2)})); t232929.next();) { Value y_98046 = t232929.now();
{
(void)({ const Value t232930 = K2_98027; ({ const Value t232931[] = {Value((num(X_98028) - 2.0)), y_98046, Value(2.4), add(X_98028, Value(15.0)), Value((num(y_98046) - 0.7)), Value(2.4), Value(0.03), get(G.C2_4390, NM(65), SITE(145283))}; invoke(t232930, NM(146), SITE(145284), t232931, uint32_t(8)); }); });
(void)({ const Value t232932 = K2_98027; ({ const Value t232933[] = {add(X_98028, Value(15.0)), Value((num(y_98046) - 0.7)), Value(2.4), add(X_98028, Value(32.0)), y_98046, Value(2.4), Value(0.03), get(G.C2_4390, NM(65), SITE(145285))}; invoke(t232932, NM(146), SITE(145286), t232933, uint32_t(8)); }); });
}
}
(void)({ const Value t232934 = K2_98027; ({ const Value t232935[] = {Value((num(X_98028) - 2.0)), add(X_98028, Value(15.0)), Value(2.2), Value(4.6), Value(13.0), Value(0.8)}; invoke(t232934, NM(3418), SITE(145287), t232935, uint32_t(6)); }); });
(void)({ const Value t232936 = K2_98027; ({ const Value t232937[] = {add(X_98028, Value(15.0)), add(X_98028, Value(32.0)), Value(2.2), Value(4.6), Value(13.0), Value(0.8)}; invoke(t232936, NM(3418), SITE(145288), t232937, uint32_t(6)); }); });
(void)({ const Value t232938 = K2_98027; ({ const Value t232939[] = {Value((num(X_98028) - 2.1)), Value((num(X_98028) - 1.9)), Value(1.2), Value(2.4), Value(7.1), Value(7.2), get(G.C2_4390, NM(1848), SITE(145289))}; invoke(t232938, NM(488), SITE(145290), t232939, uint32_t(7)); }); });
(void)({ const Value t232940 = K2_98027; ({ const Value t232941[] = {Value((num(X_98028) - 2.35)), Value((num(X_98028) - 1.65)), Value(0.8), Value(1.4), Value(7.0), Value(7.2), listed({Value(188.0), Value(192.0), Value(192.0)})}; invoke(t232940, NM(488), SITE(145291), t232941, uint32_t(7)); }); });
(void)({ const Value t232942 = K2_98027; ({ const Value t232943[] = {Value((num(X_98028) - 2.0)), Value(1.1), Value(7.0), made(SHAPE(2260), {Value(4.2), Value(0.8), listed({Value(1.0), Value(0.86), Value(0.62)}), Value(2.6)})}; invoke(t232942, NM(133), SITE(145292), t232943, uint32_t(4)); }); });
return undefined;
}
// function 134367
Value w16396(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_98091 = c.fn->held_()[0]; const Value SHEET4_98099 = c.fn->held_()[1]; const Value PAINTS2_98101 = c.fn->held_()[2];  Value q2_98139 = c[0]; 
(void)({ const Value t233499 = K2_98091; ({ const Value t233500[] = {q2_98139, Value(3.2), Value(2.8), element(SHEET4_98099, 1.0), made(SHAPE(2256), {listed({listed({Value(166.0), Value(176.0), Value(96.0)}), listed({Value(182.0), Value(190.0), Value(112.0)}), listed({Value(142.0), Value(158.0), Value(78.0)})}), ({ const Value t233501[] = {element(PAINTS2_98101, 3.0), Value(0.95)}; call(G.dim10_4389, undefined, t233501, uint32_t(2)); })})}; invoke(t233499, NM(1840), SITE(145568), t233500, uint32_t(5)); }); });
(void)({ const Value t233502 = K2_98091; ({ const Value t233503[] = {add(q2_98139, Value(1.2)), Value(1.35), Value(0.34), Value(3.1), get(G.C2_4390, NM(1848), SITE(145569))}; invoke(t233502, NM(349), SITE(145570), t233503, uint32_t(5)); }); });
(void)({ const Value t233504 = K2_98091; ({ const Value t233505[] = {add(q2_98139, Value(1.2)), Value(1.35), Value(0.1), Value(3.08), get(G.C2_4390, NM(65), SITE(145571))}; invoke(t233504, NM(349), SITE(145572), t233505, uint32_t(5)); }); });
{ double i_98140 = 0.0;
for (; (i_98140 < 7.0); (i_98140 = (i_98140 + 1.0))) {
(void)({ const Value t233507 = K2_98091; ({ const Value t233508[] = {({ Value t233509 = add(q2_98139, Value(3.0)); add(t233509, Value((i_98140 * 0.09))); }), Value(0.0), Value(3.9), ({ Value t233510 = add(q2_98139, Value(3.3)); add(t233510, Value((i_98140 * 0.12))); }), Value(2.2), Value(4.1), Value(0.05), listed({Value(150.0), Value(162.0), Value(84.0)})}; invoke(t233507, NM(146), SITE(145573), t233508, uint32_t(8)); }); });
} }
return undefined;
}
// rimAt 135327
Value w16434(const Call& c) { (void)c;     Value w_98324 = c[0]; Value X_98325 = c[1]; 
return ({ const Value t233986 = w_98324; ({ const Value t233987[] = {X_98325, Value(function(w16435, "", 1, {}, 2))}; invoke(t233986, NM(267), SITE(145876), t233987, uint32_t(2)); }); });
}
// shine4 135418
Value w16438(const Call& c) { (void)c;     Value c2_98332 = c[0]; 
return ({ const Value t233990 = c2_98332; !truthy(t233990) ? t233990 : listed({Value(Jmin(1.0, (num(element(c2_98332, 0.0)) / 240.0))), Value(Jmin(1.0, (num(element(c2_98332, 1.0)) / 246.0))), Value(Jmin(1.0, (num(element(c2_98332, 2.0)) / 262.0)))}); });
}
// a2 135496
Value f16442(Value s2_98344, Value o_98345, Value h4_98346, Value sc_98337, Value out10_98340, Value at19_98339) { 
Value p_98347 = ({ const Value t233996 = sc_98337; ({ const Value t233997[] = {s2_98344, out10_98340}; invoke(t233996, NM(178), SITE(145881), t233997, uint32_t(2)); }); });
return ({ const Value t233998[] = {p_98347, o_98345, add(get(p_98347, NM(552), SITE(145882)), h4_98346)}; call(at19_98339, undefined, t233998, uint32_t(3)); });
}
Value w16442(const Call& c) { (void)c; const Value sc_98337 = c.fn->held_()[0]; const Value out10_98340 = c.fn->held_()[1]; const Value at19_98339 = c.fn->held_()[2]; return Value(f16442(c[0], c[1], c[2], sc_98337, out10_98340, at19_98339)); }
// over20 135691
Value w16450(const Call& c) { Globals& G = *now_; (void)c;     Value w_98375 = c[0]; Value i_98376 = c[1]; 
Value R6_98377 = (truthy(({ const Value t234032[] = {w_98375, i_98376}; call(G.inIndia_1251, undefined, t234032, uint32_t(2)); })) ? G.FLAT2_4463 : ({ const Value t234031 = ({ Value t234030 = G.ROOFS5_4462; element(t234030, get(get(w_98375, NM(104), SITE(145896)), NM(80), SITE(145897))); }); truthy(t234031) ? t234031 : G.FLAT2_4463; }));
return ({ Value t234033 = get(get(w_98375, NM(104), SITE(145898)), NM(80), SITE(145899)); bool t234034 = equal(element(R6_98377, 0.0), TX(364)); f4357(t234033, i_98376, t234034, equal(element(R6_98377, 0.0), TX(574))); });
}
// function 135908
Value w16469(const Call& c) { Globals& G = *now_; (void)c;     Value c2_98424 = c[0]; Value p_98425 = c[1]; 
{ double i_98426 = 0.0;
for (; (i_98426 < 9.0); (i_98426 = (i_98426 + 1.0))) {
{
double x_98427 = ((num(({ const Value t234141[] = {p_98425, Value(i_98426), Value(21.0)}; call(G.hash_268, undefined, t234141, uint32_t(3)); })) - 0.5) * 1.1); double y_98428 = (0.45 + (0.5 * num(({ const Value t234142[] = {p_98425, Value(i_98426), Value(22.0)}; call(G.hash_268, undefined, t234142, uint32_t(3)); })))); double r4_98429 = (0.035 + (0.03 * num(({ const Value t234143[] = {p_98425, Value(i_98426), Value(23.0)}; call(G.hash_268, undefined, t234143, uint32_t(3)); }))));
(void)({ const Value t234144 = c2_98424; invoke(t234144, NM(119), SITE(145978), nullptr, uint32_t(0)); });
(void)({ const Value t234145 = c2_98424; ({ const Value t234146[] = {Value(x_98427), Value(y_98428), Value((r4_98429 * 1.15)), Value((r4_98429 * 0.8)), Value(0.0), Value(0.0), Value(7.0)}; invoke(t234145, NM(324), SITE(145979), t234146, uint32_t(7)); }); });
(void)({ const Value t234147 = (truthy(Jmod(i_98426, 2.0)) ? TX(200) : TX(13873)); set(c2_98424, NM(27), t234147, SITE(145980)); t234147; });
(void)({ const Value t234148 = c2_98424; invoke(t234148, NM(204), SITE(145981), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// function 136439
Value w16566(const Call& c) { (void)c;     Value v_98914 = c[0]; 
return Value((num(v_98914) / 255.0));
}
// function 136838
Value w16678(const Call& c) { (void)c;   const Value o_99512 = c.fn->held_()[0];  Value f3_99518 = c[0]; 
return Value((num(({ const Value t235846[] = {f3_99518}; call(o_99512, undefined, t235846, uint32_t(1)); })) - 0.9));
}
// canopy 138781
Value w16831(const Call& c) { Globals& G = *now_; (void)c;      
return G.canopy3_4639;
}
// peg 141353
Value w16967(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_100658 = c[0]; 
Value M7_100659 = ({ const Value t238020 = self; Value t238019 = get(t238020, NM(3485), SITE(148769)); if (t238019.none()) { t238019 = construct(global(NM(653), SITE(148771)), nullptr, uint32_t(0)); set(t238020, NM(3485), t238019, SITE(148770)); } t238019; });
Value p_100660 = ({ const Value t238021 = M7_100659; ({ const Value t238022[] = {i_100658}; invoke(t238021, NM(75), SITE(148772), t238022, uint32_t(1)); }); });
if (({ Value t238023 = p_100660; equal(t238023, ({ 0.0; undefined; })); })) {
{
if (less(get(M7_100659, NM(111), SITE(148773)), Value(600.0), 1)) {
(void)({ const Value t238024 = M7_100659; invoke(t238024, NM(478), SITE(148774), nullptr, uint32_t(0)); });
}
(void)({ const Value t238025 = M7_100659; ({ const Value t238026[] = {i_100658, (p_100660 = ({ const Value t238027 = self; ({ const Value t238028[] = {Value((num(i_100658) * 40.0)), G.EMPTY_4699}; invoke(t238027, NM(178), SITE(148775), t238028, uint32_t(2)); }); }))}; invoke(t238025, NM(76), SITE(148776), t238026, uint32_t(2)); }); });
}
}
return p_100660;
}
// function 141690
Value w17005(const Call& c) { (void)c;     Value q2_100960 = c[0]; 
return Value((!truthy(get(q2_100960, NM(137), SITE(149229))) && less(get(q2_100960, NM(693), SITE(149230)), Value(14.0), 1)));
}
// W 141908
Value w17046(const Call& c) { Globals& G = *now_; (void)c;   const Value side8_101130 = c.fn->held_()[0];  Value e_101200 = c[0]; 
return listed({({ Value t239371 = ({ const Value t239370[] = {get(e_101200, NM(103), SITE(149924))}; call(G.toFro3_4730, undefined, t239370, uint32_t(1)); }); add(t239371, Value((0.6 * num(get(e_101200, NM(140), SITE(149925)))))); }), Value(({ double t239373 = (num(side8_101130) * num(({ const Value t239372 = get(e_101200, NM(563), SITE(149926)); !t239372.none() ? t239372 : get(e_101200, NM(522), SITE(149927)); }))); (t239373 + (0.8 * num(get(e_101200, NM(140), SITE(149928))))); }))});
}
// function 142042
Value w17065(const Call& c) { (void)c;   const Value sh4_101301 = c.fn->held_()[0];  Value v_101304 = c[0]; 
return Value((num(v_101304) * num(sh4_101301)));
}
// function 142164
Value w17101(const Call& c) { (void)c;     Value i_101392 = c[0]; 
return Value(equal(get(i_101392, NM(83), SITE(150086)), TX(592)));
}
// function 142437
Value w17149(const Call& c) { (void)c;   const Value d_101653 = c.fn->held_()[0]; const Value s2_101652 = c.fn->held_()[1];  Value g_101655 = c[0]; 
return Value((less(d_101653, Value(0.0), 0) ? (({ Value t240125 = get(g_101655, NM(129), SITE(150550)); less(t240125, Value((num(s2_101652) - 32.0)), 1); }) && less(get(g_101655, NM(60), SITE(150551)), s2_101652, 0)) : (({ Value t240126 = get(g_101655, NM(60), SITE(150552)); less(t240126, add(s2_101652, Value(32.0)), 0); }) && less(get(g_101655, NM(129), SITE(150553)), s2_101652, 1))));
}
// function 142682
Value w17192(const Call& c) { (void)c;   const Value X_101979 = c.fn->held_()[0]; const Value r4_101980 = c.fn->held_()[1];  Value q2_101981 = c[0]; 
return Value((less(X_101979, Value((num(get(q2_101981, NM(103), SITE(151073))) - num(r4_101980))), 1) && less(X_101979, add(get(q2_101981, NM(101), SITE(151074)), r4_101980), 0)));
}
// at19 143144
Value w17243(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[10];  const Value n3_102283 = c.fn->held_()[0]; const Value c2_102280 = c.fn->held_()[1]; const Value r0_102284 = c.fn->held_()[2]; const Value l0_102285 = c.fn->held_()[3]; const Value q2_102281 = c.fn->held_()[4]; const Value flip4_102279 = c.fn->held_()[5]; const Value out10_102276 = c.fn->held_()[6]; const Value i_102275 = c.fn->held_()[7]; const Value ground8_102278 = c.fn->held_()[8]; const Value w_102282 = c.fn->held_()[9];  Value e_102290 = c[0]; 
double u_102291 = (num(e_102290) / num(n3_102283)); Value x_102292 = ({ const Value t241416[] = {get(c2_102280, NM(321), SITE(152035)), get(c2_102280, NM(322), SITE(152036)), Value(u_102291)}; call(G.mix3_265, undefined, t241416, uint32_t(3)); }); Value X_102293 = ({ Value t241418 = get(r0_102284, NM(7), SITE(152037)); add(t241418, Value(({ Value t241417 = get(r0_102284, NM(186), SITE(152038)); (num(t241417) * num(add(l0_102285, x_102292))); }))); }); Value Z7_102294 = ({ Value t241420 = get(r0_102284, NM(522), SITE(152039)); add(t241420, Value(({ Value t241419 = get(r0_102284, NM(126), SITE(152040)); (num(t241419) * num(add(l0_102285, x_102292))); }))); }); Value s2_102295 = ({ Value t241422 = get(q2_102281, NM(103), SITE(152041)); add(t241422, (truthy(flip4_102279) ? Value((num(({ Value t241421 = get(c2_102280, NM(321), SITE(152042)); add(t241421, get(c2_102280, NM(322), SITE(152043))); })) - num(x_102292))) : x_102292)); });
return listed({X_102293, add(Value(({ double t241432 = ({ Value t241425 = ({ const Value t241423 = self; ({ const Value t241424[] = {out10_102276, X_102293, Z7_102294, get(i_102275, NM(481), SITE(152044))}; invoke(t241423, NM(175), SITE(152045), t241424, uint32_t(4)); }); }); (num(t241425) - num(get(out10_102276, NM(8), SITE(152046)))); }); (t241432 - num((truthy(get(i_102275, NM(212), SITE(152055))) ? add(ground8_102278, Value((equal(get(i_102275, NM(83), SITE(152049)), TX(4498)) ? 0.25 : (truthy(({ const Value t241426 = G.SEATED_4715; ({ const Value t241427[] = {get(q2_102281, NM(91), SITE(152047))}; invoke(t241426, NM(84), SITE(152048), t241427, uint32_t(1)); }); })) ? (-0.06) : 0.15)))) : (less(get(q2_102281, NM(522), SITE(152054)), Value(53.0), 0) ? ({ const Value t241428 = w_102282; ({ const Value t241429[] = {s2_102295}; invoke(t241428, NM(42), SITE(152050), t241429, uint32_t(1)); }); }) : ({ const Value t241430 = get(self, NM(3403), SITE(152051)); ({ const Value t241431[] = {s2_102295, get(q2_102281, NM(522), SITE(152052))}; invoke(t241430, NM(81), SITE(152053), t241431, uint32_t(2)); }); }))))); })), ground8_102278), Z7_102294, Value((truthy(flip4_102279) ? (1.0 - u_102291) : u_102291))});
}
// band7 143318
Value f17272(Value y02_102561, Value y12_102562, Value c3_102563, Value i_102506, Value L5_102518, Value o2_102551, Value o_102550, Value kw_102514, Value p_102549, Value out10_102507) { 
return (less(get(i_102506, NM(271), SITE(152376)), Value(0.0), 0) ? ({ const Value t241801 = L5_102518; ({ const Value t241802[] = {f17270(o2_102551, y02_102561, p_102549, out10_102507), f17270(o_102550, y02_102561, p_102549, out10_102507), f17270(o_102550, y12_102562, p_102549, out10_102507), f17270(o2_102551, y12_102562, p_102549, out10_102507), c3_102563, kw_102514}; invoke(t241801, NM(767), SITE(152374), t241802, uint32_t(6)); }); }) : ({ const Value t241803 = L5_102518; ({ const Value t241804[] = {f17270(o_102550, y02_102561, p_102549, out10_102507), f17270(o2_102551, y02_102561, p_102549, out10_102507), f17270(o2_102551, y12_102562, p_102549, out10_102507), f17270(o_102550, y12_102562, p_102549, out10_102507), c3_102563, kw_102514}; invoke(t241803, NM(767), SITE(152375), t241804, uint32_t(6)); }); }));
}
// bare 143336
Value w17274(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_102573 = c[0]; Value t241809 = c[1]; if (t241809.undef()) t241809 = Value(0.0); Value lead_102574 = t241809; 
double B14_102575 = ((num(s2_102573) - 30.0) + Jmin(0.0, num(lead_102574))); Value E2_102576 = add(add(s2_102573, Value(300.0)), Value(Jmax(0.0, num(lead_102574))));
{ double k_102577 = std::floor((B14_102575 / G.PIECE_4690));
for (; ({ double t241811 = k_102577; (t241811 <= std::floor((num(E2_102576) / G.PIECE_4690))); }); (k_102577 = (k_102577 + 1.0))) {
if (!truthy(({ const Value t241812 = get(self, NM(450), SITE(152382)); ({ const Value t241813[] = {Value(k_102577)}; invoke(t241812, NM(84), SITE(152383), t241813, uint32_t(1)); }); }))) {
return Value(false);
}
} }
{ double k_102578 = std::floor((B14_102575 / G.WOOD7_4694));
for (; ({ double t241815 = k_102578; (t241815 <= std::floor((num(E2_102576) / G.WOOD7_4694))); }); (k_102578 = (k_102578 + 1.0))) {
if (!truthy(({ const Value t241816 = get(self, NM(53), SITE(152384)); ({ const Value t241817[] = {Value(k_102578)}; invoke(t241816, NM(84), SITE(152385), t241817, uint32_t(1)); }); }))) {
return Value(false);
}
} }
for (Walk t241818(({ const Value t241819 = get(self, NM(450), SITE(152386)); invoke(t241819, NM(1419), SITE(152387), nullptr, uint32_t(0)); })); t241818.next();) { Value q2_102579 = t241818.now();
if ((less(get(q2_102579, NM(103), SITE(152388)), E2_102576, 0) && less(({ Value t241820 = get(q2_102579, NM(103), SITE(152389)); add(t241820, Value(G.PIECE_4690)); }), Value(B14_102575), 1))) {
{
for (Walk t241821(get(q2_102579, NM(637), SITE(152390))); t241821.next();) { Value i_102580 = t241821.now();
if ((((!truthy(get(i_102580, NM(1082), SITE(152391))) && !truthy(get(i_102580, NM(1891), SITE(152392)))) && less(get(i_102580, NM(481), SITE(152393)), E2_102576, 0)) && ((num(get(i_102580, NM(481), SITE(152394))) - num(s2_102573)) > Jmin((-50.0), num(lead_102574))))) {
return Value(true);
}
}
}
}
}
return Value(false);
}
// one11 143510
Value w17293(const Call& c) { (void)c; const Value self = c.fn->held_()[10];  Box* kind3_102657 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value stay_102653 = c.fn->held_()[1]; const Value c2_102647 = c.fn->held_()[2]; const Value W9_102649 = c.fn->held_()[3]; const Value H7_102650 = c.fn->held_()[4]; const Value q2_102646 = c.fn->held_()[5]; const Value F6_102651 = c.fn->held_()[6]; const Value a2_102648 = c.fn->held_()[7]; const double low9_102654 = num(c.fn->held_()[8]); Box* r4_102655 = reinterpret_cast<Box*>(c.fn->held_()[9].b);  Value dry6_102667 = c[0]; 
Value was_102668 = get(kind3_102657->v, NM(1164), SITE(152775));
(void)({ const bool t242144 = true; set(kind3_102657->v, NM(1164), Value(t242144), SITE(152776)); t242144; });
(void)({ const double t242145 = 0.0; set(get(stay_102653, NM(100), SITE(152777)), NM(82), Value(t242145), SITE(152778)); t242145; });
(void)({ const Value t242146 = c2_102647; invoke(t242146, NM(35), SITE(152779), nullptr, uint32_t(0)); });
{ Finally fin_242147([&] {
(void)({ const Value t242148 = c2_102647; invoke(t242148, NM(40), SITE(152780), nullptr, uint32_t(0)); });
(void)({ const Value t242149 = was_102668; set(kind3_102657->v, NM(1164), t242149, SITE(152781)); t242149; });
});
{
(void)({ const Value t242150 = c2_102647; ({ const Value t242151[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t242150, NM(118), SITE(152782), t242151, uint32_t(6)); }); });
if (truthy(dry6_102667)) {
{
(void)({ const Value t242152 = c2_102647; invoke(t242152, NM(119), SITE(152783), nullptr, uint32_t(0)); });
(void)({ const Value t242153 = c2_102647; ({ const Value t242154[] = {Value(0.0), Value(0.0), Value(0.0), Value(0.0)}; invoke(t242153, NM(120), SITE(152784), t242154, uint32_t(4)); }); });
(void)({ const Value t242155 = c2_102647; invoke(t242155, NM(121), SITE(152785), nullptr, uint32_t(0)); });
}
}
(void)(r4_102655->v = ({ Value t242161 = made(SHAPE(2235), {Value(0.0), Value(0.0), W9_102649, H7_102650}); Value t242162 = get(self, NM(4), SITE(152786)); f2279(c2_102647, t242161, t242162, ({ Obj* t242156 = object(14); copyInto(t242156, get(q2_102646, NM(268), SITE(152787))); t242156->put(NM(507), ({ const Value t242157 = self; const Value t242159 = get(t242157, NM(2227), SITE(152788)); const Value t242160 = add(t242159, Value(0.2)); set(t242157, NM(2227), t242160, SITE(152789)); t242160; })); t242156->put(NM(1460), null); t242156->put(NM(81), Value(0.5)); t242156->put(NM(188), Value((num(F6_102651) / 30.0))); t242156->put(NM(1461), Value(1.0)); t242156->put(NM(450), Value(0.0)); t242156->put(NM(256), Value(0.0)); t242156->put(NM(442), Value(0.0)); t242156->put(NM(545), a2_102648); t242156->put(NM(382), TX(1720)); t242156->put(NM(433), Value(low9_102654)); t242156->put(NM(15), Value(true)); t242156->put(NM(1132), stay_102653); Value{t242156}; })); }));
}
}
return undefined;
}
// need3 145334
double f17367(double q2_102982, Value b2_102983, Value h4_102975, Value y02_102977) { 
double a3_102984 = (-9.0);
{ double i_102985 = 3.0;
for (; ({ double t242994 = i_102985; less(Value(t242994), lengthOf(get(h4_102975, NM(663), SITE(153546)), SITE(153547)), 0); }); (i_102985 = (i_102985 + 1.0))) {
(void)(a3_102984 = ({ double t242997 = a3_102984; Jmax(t242997, (num(({ double t242996 = (q2_102982 * num(add(Value((i_102985 * 0.05)), b2_102983))); add(Value(t242996), ({ Value t242995 = get(h4_102975, NM(663), SITE(153548)); element(t242995, i_102985); })); })) - num(y02_102977))); }));
} }
return a3_102984;
}
// turnOf3 145346
Value w17368(const Call& c) { (void)c;     Value a2_102987 = c[0]; Value t242998 = c[1]; if (t242998.undef()) t242998 = Value(0.0); Value pitch_102988 = t242998; Value t242999 = c[2]; if (t242999.undef()) t242999 = Value(0.0); Value roll6_102989 = t242999; 
double ca_102990 = std::cos(num(a2_102987)); double sa_102991 = std::sin(num(a2_102987)); double cp_102992 = std::cos(num(pitch_102988)); double sp_102993 = std::sin(num(pitch_102988)); double cr_102994 = std::cos(num(roll6_102989)); double sr_102995 = std::sin(num(roll6_102989));
Value f3_102996 = listed({Value((sa_102991 * cp_102992)), Value(sp_102993), Value(((-ca_102990) * cp_102992))}); Value x02_102997 = listed({Value(ca_102990), Value(0.0), Value(sa_102991)}); Value y02_102998 = listed({Value(((-sa_102991) * sp_102993)), Value(cp_102992), Value((ca_102990 * sp_102993))}); Value x_102999 = ({ const Value t243000 = x02_102997; ({ const Value t243001[] = {Value(function(w17369, "", 2, {Value(cr_102994), y02_102998, Value(sr_102995)}, 2))}; invoke(t243000, NM(16), SITE(153549), t243001, uint32_t(1)); }); }); Value y_103000 = ({ const Value t243002 = y02_102998; ({ const Value t243003[] = {Value(function(w17370, "", 2, {Value(cr_102994), x02_102997, Value(sr_102995)}, 2))}; invoke(t243002, NM(16), SITE(153550), t243003, uint32_t(1)); }); });
return ({ const Value t243004[] = {({ Arr* t243005 = array(12); spread(t243005, x_102999); t243005->push(Value(0.0)); spread(t243005, y_103000); t243005->push(Value(0.0)); t243005->push(Value((-num(element(f3_102996, 0.0))))); t243005->push(Value((-num(element(f3_102996, 1.0))))); t243005->push(Value((-num(element(f3_102996, 2.0))))); t243005->push(Value(0.0)); t243005->push(Value(0.0)); t243005->push(Value(0.0)); t243005->push(Value(0.0)); t243005->push(Value(1.0)); Value{t243005}; })}; construct(global(NM(205), SITE(153551)), t243004, uint32_t(1)); });
}
// hump 145456
Value w17407(const Call& c) { (void)c;     Value s2_103130 = c[0]; const Value t243205 = c[1]; needObject(t243205); Value top3_103131 = get(t243205, NM(13), SITE(153668)); Value tail4_103132 = c[2]; 
Value Z7_103133 = ({ const Value t243206 = listed({Value(1.84), Value(1.9), Value(1.98), Value(2.17), Value(2.25), Value(2.33)}); ({ const Value t243207[] = {Value(function(w17408, "", 1, {tail4_103132}, 2))}; invoke(t243206, NM(16), SITE(153669), t243207, uint32_t(1)); }); }); Value H7_103134 = listed({Value(1.0), Value(8.5), Value(9.6), Value(10.4), Value(9.6), Value(1.0)}); Value W9_103135 = listed({Value(31.0), Value(30.5), Value(30.0), Value(28.5), Value(27.5), Value(27.0)});
(void)({ const Value t243208 = s2_103130; ({ const Value t243209[] = {({ const Value t243210 = Z7_103133; ({ const Value t243211[] = {Value(function(w17409, "", 2, {W9_103135, top3_103131, H7_103134}, 2))}; invoke(t243210, NM(16), SITE(153670), t243211, uint32_t(1)); }); }), TX(13929)}; invoke(t243208, NM(3567), SITE(153671), t243209, uint32_t(2)); }); });
for (Walk t243212(listed({Value((-15.0)), Value(0.0), Value(15.0)})); t243212.next();) { Value x_103139 = t243212.now();
(void)({ const Value t243213 = s2_103130; ({ const Value t243214[] = {Value((num(x_103139) - 5.0)), add(x_103139, Value(5.0)), add(({ const Value t243215[] = {element(Z7_103133, 3.0)}; call(top3_103131, undefined, t243215, uint32_t(1)); }), Value(9.0)), add(({ const Value t243216[] = {element(Z7_103133, 3.0)}; call(top3_103131, undefined, t243216, uint32_t(1)); }), Value(11.2)), add(element(Z7_103133, 2.0), Value(2.0)), Value((num(element(Z7_103133, 3.0)) - 1.0)), TX(70)}; invoke(t243213, NM(488), SITE(153672), t243214, uint32_t(7)); }); });
}
return undefined;
}
// paintSky 145982
Value w17477(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_103366 = c[0]; 
Value k_103367 = ({ const Value t243789 = get(self, NM(145), SITE(154255)); truthy(t243789) ? t243789 : get(self, NM(152), SITE(154256)); });
if (truthy(k_103367)) {
(void)({ const Value t243790 = k_103367; ({ const Value t243791[] = {made(SHAPE(586), {q2_103366})}; invoke(t243790, NM(2819), SITE(154257), t243791, uint32_t(1)); }); });
} else {
(void)({ const Value t243792 = get(self, NM(302), SITE(154258)); ({ const Value t243793[] = {q2_103366}; invoke(t243792, NM(3582), SITE(154259), t243793, uint32_t(1)); }); });
}
return undefined;
}
// function 146555
Value w17544(const Call& c) { (void)c;   Box* L5_103675 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value z_103676 = c.fn->held_()[1]; const Value m3_103677 = c.fn->held_()[2];  Value e_103680 = c[0]; Value i_103681 = c[1]; 
Value q2_103682 = ({ const Value t244523 = L5_103675->v; ({ const Value t244524[] = {e_103680}; invoke(t244523, NM(193), SITE(154890), t244524, uint32_t(1)); }); });
{ double k_103683 = 0.0;
for (; (k_103683 < 3.0); (k_103683 = (k_103683 + 1.0))) {
(void)({ double t244529 = ({ double t244527 = (num(i_103681) * 4.0); (t244527 + k_103683); }); ({ const double t244528 = (({ Value t244526 = element(q2_103682, k_103683); (num(t244526) - num(element(z_103676, k_103683))); }) / 255.0); put(m3_103677, Value(t244529), Value(t244528)); t244528; }); });
} }
return undefined;
}
// function 146945
Value w17580(const Call& c) { (void)c;   const Value eye5_103945 = c.fn->held_()[0];  Value v_103947 = c[0]; Value i_103948 = c[1]; 
return Value((num(v_103947) - num(element(eye5_103945, i_103948))));
}
// VS 147211
Value w17595(const Call& c) { (void)c;     Value attr_104109 = c[0]; Value out10_104110 = c[1]; Value body3_104111 = c[2]; 
return glue({TX(13960), attr_104109, TX(13961), ({ const Value t245581 = out10_104110; ({ const Value t245582[] = {regex(TX(13962), "g"), TX(3021)}; invoke(t245581, NM(1662), SITE(155739), t245582, uint32_t(2)); }); }), TX(13963), body3_104111, TX(13964)});
}
// eaves_ 149760
Value w17788(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_105207 = c[0]; 
Value l_105208 = ({ const Value t248858 = self; Value t248857 = get(t248858, NM(2100), SITE(158698)); if (!truthy(t248857)) { t248857 = listed({({ const Value t248859[] = {Value(12.0)}; construct(global(NM(205), SITE(158700)), t248859, uint32_t(1)); }), ({ const Value t248860[] = {Value(12.0)}; construct(global(NM(205), SITE(158701)), t248860, uint32_t(1)); })}); set(t248858, NM(2100), t248857, SITE(158699)); } t248857; });
for (Walk t248861(l_105208); t248861.next();) { Value q2_105217 = t248861.now();
{ double n3_105218 = 0.0;
for (; (n3_105218 < 3.0); (n3_105218 = (n3_105218 + 1.0))) {
{
(void)({ double t248865 = (n3_105218 * 4.0); ({ const double t248864 = ({ const double t248863 = 0.0; put(q2_105217, Value(((n3_105218 * 4.0) + 1.0)), Value(t248863)); t248863; }); put(q2_105217, Value(t248865), Value(t248864)); t248864; }); });
(void)({ const double t248866 = (-1000000.0); put(q2_105217, Value(((n3_105218 * 4.0) + 2.0)), Value(t248866)); t248866; });
(void)({ const double t248867 = (-1000000.0); put(q2_105217, Value(((n3_105218 * 4.0) + 3.0)), Value(t248867)); t248867; });
}
} }
}
if (truthy(get(get(self, NM(4), SITE(158702)), NM(457), SITE(158703)))) {
return l_105208;
}
Box* i_105209 = box(null);
for (Walk t248868(({ const Value t248869 = get(self, NM(4), SITE(158704)); ({ const Value t248870[] = {Value((num(s2_105207) - 80.0)), add(s2_105207, Value(260.0)), TX(54)}; invoke(t248869, NM(100), SITE(158705), t248870, uint32_t(3)); }); })); t248868.next();) { Value q2_105219 = t248868.now();
if ((!truthy(i_105209->v) || ({ double t248871 = std::fabs((num(get(q2_105219, NM(103), SITE(158706))) - num(s2_105207))); (t248871 < std::fabs((num(get(i_105209->v, NM(103), SITE(158707))) - num(s2_105207)))); }))) {
(void)(i_105209->v = q2_105219);
}
}
if ((!truthy(i_105209->v) || (std::fabs((num(get(i_105209->v, NM(103), SITE(158708))) - num(s2_105207))) > 260.0))) {
return l_105208;
}
Value R6_105210 = ({ const Value t248872[] = {get(self, NM(4), SITE(158709)), i_105209->v}; call(G.over20_4468, undefined, t248872, uint32_t(2)); }); Value e_105211 = get(self, NM(287), SITE(158710)); Value P15_105212 = ({ const Value t248873 = get(R6_105210, NM(124), SITE(158711)); ({ const Value t248874[] = {Value(function(w17789, "", 1, {Value(reinterpret_cast<uint64_t>(i_105209), 0), self}, 2))}; invoke(t248873, NM(16), SITE(158712), t248874, uint32_t(1)); }); }); Value N8_105213 = lengthOf(P15_105212, SITE(158713)); double y_105214 = ({ Value t248878 = ({ Value t248877 = ({ const Value t248875 = get(self, NM(4), SITE(158714)); ({ const Value t248876[] = {get(i_105209->v, NM(103), SITE(158715))}; invoke(t248875, NM(42), SITE(158716), t248876, uint32_t(1)); }); }); add(t248877, get(R6_105210, NM(8), SITE(158717))); }); (num(t248878) - num(element(e_105211, 1.0))); });
double mx_105215 = 0.0; double mz_105216 = 0.0;
for (Walk t248879(P15_105212); t248879.next();) { Value p_105222 = t248879.now();
{
(void)(mx_105215 = ({ double t248880 = mx_105215; (t248880 + (num(element(p_105222, 0.0)) / num(N8_105213))); }));
(void)(mz_105216 = ({ double t248881 = mz_105216; (t248881 + (num(element(p_105222, 2.0)) / num(N8_105213))); }));
}
}
{ double n3_105223 = 0.0;
for (; (n3_105223 < 6.0); (n3_105223 = (n3_105223 + 1.0))) {
{
Value p_105224 = element(P15_105212, Jmod(n3_105223, num(N8_105213))); Value q2_105225 = element(P15_105212, Jmod((n3_105223 + 1.0), num(N8_105213))); double d_105226 = ({ const double t248886 = ({ double t248885 = ({ Value t248883 = element(q2_105225, 0.0); (num(t248883) - num(element(p_105224, 0.0))); }); Jhypot(t248885, ({ Value t248884 = element(q2_105225, 2.0); (num(t248884) - num(element(p_105224, 2.0))); })); }); truthy(t248886) ? t248886 : 1.0; });
double x_105227 = (({ Value t248887 = element(q2_105225, 2.0); (num(t248887) - num(element(p_105224, 2.0))); }) / d_105226); double z_105228 = (({ Value t248888 = element(p_105224, 0.0); (num(t248888) - num(element(q2_105225, 0.0))); }) / d_105226);
if ((({ double t248893 = ({ double t248890 = x_105227; (t248890 * ({ double t248889 = mx_105215; (t248889 - num(element(p_105224, 0.0))); })); }); (t248893 + ({ double t248892 = z_105228; (t248892 * ({ double t248891 = mz_105216; (t248891 - num(element(p_105224, 2.0))); })); })); }) < 0.0)) {
{
(void)(x_105227 = (-x_105227));
(void)(z_105228 = (-z_105228));
}
}
Value t_105229 = element(l_105208, ((n3_105223 < 3.0) ? 0.0 : 1.0)); double j_105230 = (Jmod(n3_105223, 3.0) * 4.0);
(void)({ const double t248894 = x_105227; put(t_105229, Value(j_105230), Value(t248894)); t248894; });
(void)({ const double t248895 = z_105228; put(t_105229, Value((j_105230 + 1.0)), Value(t248895)); t248895; });
(void)({ const double t248901 = ({ double t248900 = ({ double t248897 = x_105227; (t248897 * ({ Value t248896 = element(e_105211, 0.0); (num(t248896) - num(element(p_105224, 0.0))); })); }); (t248900 + ({ double t248899 = z_105228; (t248899 * ({ Value t248898 = element(e_105211, 2.0); (num(t248898) - num(element(p_105224, 2.0))); })); })); }); put(t_105229, Value((j_105230 + 2.0)), Value(t248901)); t248901; });
(void)({ const double t248902 = y_105214; put(t_105229, Value((j_105230 + 3.0)), Value(t248902)); t248902; });
}
} }
return l_105208;
}
// loft_ 149793
Value w17790(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_105231 = c[0]; Value L5_105232 = c[1]; Value s2_105233 = c[2]; 
Value G23_105234 = ({ const Value t248906 = self; ({ const Value t248907[] = {K2_105231, s2_105233}; invoke(t248906, NM(3640), SITE(158721), t248907, uint32_t(2)); }); }); Value m3_105235 = get(self, NM(66), SITE(158722)); Value F6_105236 = get(get(get(self, NM(537), SITE(158723)), NM(3591), SITE(158724)), NM(3639), SITE(158725)); Value o_105237 = ({ const Value t248909 = self; Value t248908 = get(t248909, NM(319), SITE(158726)); if (!truthy(t248908)) { t248908 = listed({Value(0.0), Value(0.0), Value(0.0), Value(0.0)}); set(t248909, NM(319), t248908, SITE(158727)); } t248908; }); double k_105238 = (0.85 * num(element(F6_105236, 3.0)));
{ double i_105239 = 0.0;
for (; (i_105239 < 3.0); (i_105239 = (i_105239 + 1.0))) {
{
Value q2_105240 = element(m3_105235, (12.0 + i_105239));
{ double n3_105241 = 0.0;
for (; (n3_105241 < 3.0); (n3_105241 = (n3_105241 + 1.0))) {
(void)(q2_105240 = ({ Value t248916 = q2_105240; add(t248916, Value(({ double t248915 = ((108.0 + (0.6 * num(({ const Value t248912[] = {({ Value t248913 = listed({Value(98.0), Value(95.0), Value(90.0)}); element(t248913, n3_105241); }), element(G23_105234, n3_105241), Value(0.3)}; call(G.mix3_265, undefined, t248912, uint32_t(3)); })))) / 255.0); (t248915 * num(element(m3_105235, ({ double t248914 = (n3_105241 * 4.0); (t248914 + i_105239); })))); }))); }));
} }
(void)({ double t248920 = i_105239; ({ const Value t248919 = ({ const Value t248917[] = {({ const Value t248918[] = {q2_105240, Value((num(element(F6_105236, i_105239)) * 0.92)), Value(k_105238)}; call(G.mix3_265, undefined, t248918, uint32_t(3)); })}; call(G.clamp4_264, undefined, t248917, uint32_t(1)); }); put(o_105237, Value(t248920), t248919); t248919; }); });
}
} }
(void)({ const Value t248922 = (equal(get(get(get(self, NM(4), SITE(158729)), NM(104), SITE(158730)), NM(80), SITE(158731)), TX(191)) ? Value(1.0) : ({ const Value t248921[] = {get(L5_105232, NM(65), SITE(158728)), Value(0.25), Value(0.6)}; call(G.ease_267, undefined, t248921, uint32_t(3)); })); put(o_105237, Value(3.0), t248922); t248922; });
return o_105237;
}
// css7 150513
Value w17870(const Call& c) { (void)c;     Value q2_105720 = c[0]; Value a2_105721 = c[1]; 
return glue({TX(218), ({ const Value t250079 = q2_105720; ({ const Value t250080[] = {Value(function(w17871, "", 1, {}, 2))}; invoke(t250079, NM(16), SITE(159828), t250080, uint32_t(1)); }); }), TX(1), a2_105721, TX(22)});
}
// function 151074
Value w17908(const Call& c) { (void)c;   const Value x_106037 = c.fn->held_()[0];  const Value t250871 = listOf(c[0]); Value e_106101 = element(t250871, 0.0); Value g_106102 = element(t250871, 1.0); Value i_106103 = c[1]; 
return (truthy(i_106103) ? ({ const Value t250872 = x_106037; ({ const Value t250873[] = {e_106101, g_106102}; invoke(t250872, NM(276), SITE(160441), t250873, uint32_t(2)); }); }) : ({ const Value t250874 = x_106037; ({ const Value t250875[] = {e_106101, g_106102}; invoke(t250874, NM(326), SITE(160442), t250875, uint32_t(2)); }); }));
}
// dust 151669
Value w17948(const Call& c) { Globals& G = *now_; (void)c;     Value o_106279 = c[0]; Value u_106280 = c[1]; 
bool leg3_106281 = (Jmod(num(u_106280), 2.2) > 1.1); double w_106282 = (std::sin(((num(u_106280) * G.TAU63_5022) * 2.6)) * 0.06);
(void)({ const Value t251148[] = {o_106279, Value((G.STAND2_5046 - (0.03 * double(leg3_106281)))), Value((leg3_106281 ? 26.0 : 6.0)), Value((leg3_106281 ? 30.0 : 22.0)), (leg3_106281 ? TX(14026) : TX(4210)), (leg3_106281 ? TX(14027) : TX(4210))}; call(G.pose3_5062, undefined, t251148, uint32_t(6)); });
(void)({ const Value t251149 = o_106279; const Value t251150 = Value(10.0); const Value t251151 = element(t251149, t251150); const Value t251152 = add(t251151, Value(w_106282)); put(t251149, t251150, t251152); t251152; });
(void)({ const Value t251153 = o_106279; const Value t251154 = Value(12.0); const Value t251155 = element(t251153, t251154); const double t251156 = (num(t251155) - w_106282); put(t251153, t251154, Value(t251156)); t251156; });
return undefined;
}
// blend 151951
Value w17977(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value f3_106367 = c[0]; 
(void)(f3_106367 = ({ const Value t251480[] = {f3_106367}; call(G.ease10_5029, undefined, t251480, uint32_t(1)); }));
Value s2_106368 = get(self, NM(103), SITE(160776)); Value o_106369 = get(self, NM(171), SITE(160777)); Value n3_106370 = get(self, NM(126), SITE(160778));
if (less(f3_106367, Value(1.0), 3)) {
(void)({ const Value t251481 = s2_106368; ({ const Value t251482[] = {n3_106370}; invoke(t251481, NM(76), SITE(160779), t251482, uint32_t(1)); }); });
} else {
{
{ double i_106371 = 0.0;
for (; ({ double t251484 = i_106371; (t251484 < G.N6_5059); }); (i_106371 = (i_106371 + 1.0))) {
(void)({ double t251489 = i_106371; ({ const Value t251488 = ({ Value t251487 = element(o_106369, i_106371); add(t251487, Value(({ double t251486 = ({ Value t251485 = element(n3_106370, i_106371); (num(t251485) - num(element(o_106369, i_106371))); }); (t251486 * num(f3_106367)); }))); }); put(s2_106368, Value(t251489), t251488); t251488; }); });
} }
(void)({ double t251491 = G.N6_5059; ({ const Value t251490 = (less(f3_106367, Value(0.5), 1) ? element(n3_106370, G.N6_5059) : Value(0.0)); put(s2_106368, Value(t251491), t251490); t251490; }); });
}
}
return undefined;
}
// writes 152923
Value w18043(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_106710 = c[0]; Value dt_106711 = c[1]; Value v_106712 = c[2]; Value w_106713 = c[3]; 
Value R6_106714 = get(self, NM(1972), SITE(161781)); Value g_106715 = get(self, NM(3463), SITE(161782)); Value x_106716 = ({ Value t252729 = get(self, NM(321), SITE(161783)); add(t252729, ({ const Value t252728 = get(self, NM(295), SITE(161784)); truthy(t252728) ? t252728 : Value(0.0); })); }); double m3_106717 = (num(({ Value t252730 = get(g_106715, NM(166), SITE(161785)); add(t252730, get(g_106715, NM(394), SITE(161786))); })) / 2.0); Value lock2_106718 = ({ const Value t252731 = get(t_106710, NM(1193), SITE(161787)); truthy(t252731) ? t252731 : Value(0.0); }); Value hot3_106719 = ({ const Value t252732[] = {Value(((num(({ const Value t252733 = get(t_106710, NM(2634), SITE(161788)); !t252733.none() ? t252733 : Value(60.0); })) - 28.0) / 60.0)), Value(0.25), Value(1.0)}; call(G.clamp20_5027, undefined, t252732, uint32_t(3)); }); double over25_106720 = (truthy(get(self, NM(2210), SITE(161789))) ? 0.0 : (Jmax(0.0, (std::fabs(num(w_106713)) - std::fabs(num(v_106712)))) * (((num(w_106713) * num(v_106712)) < (-0.5)) ? 0.0 : 1.0))); bool two11_106721 = equal(get(self, NM(83), SITE(161790)), TX(775)); bool foot8_106722 = less(({ const Value t252734 = get(t_106710, NM(392), SITE(161791)); truthy(t252734) ? t252734 : Value(0.0); }), Value(0.05), 1); Value tar5_106723 = ({ const Value t252735 = get(self, NM(1512), SITE(161792)); !t252735.none() ? t252735 : Value((truthy(get(self, NM(86), SITE(161793))) ? 0.0 : 1.0)); });
(void)({ const Value t252736 = R6_106714; ({ const Value t252737[] = {dt_106711}; invoke(t252736, NM(655), SITE(161794), t252737, uint32_t(1)); }); });
{ double a2_106724 = 0.0;
for (; (a2_106724 < 2.0); (a2_106724 = (a2_106724 + 1.0))) {
{
Value d_106725 = (truthy(a2_106724) ? get(g_106715, NM(149), SITE(161795)) : get(g_106715, NM(148), SITE(161796))); bool spins_106726 = (truthy(a2_106724) ? less(get(self, NM(2009), SITE(161797)), Value(0.0), 1) : !equal(get(self, NM(2009), SITE(161798)), Value(1.0))); bool held6_106727 = (foot8_106722 || (two11_106721 ? (a2_106724 == 1.0) : (a2_106724 == 0.0)));
(void)({ const Value t252739 = R6_106714; ({ const Value t252740[] = {Value(a2_106724), add(x_106716, d_106725), ({ Value t252744 = ({ const Value t252741 = get(self, NM(271), SITE(161799)); truthy(t252741) ? t252741 : Value(0.0); }); add(t252744, Value(({ Value t252743 = ({ const Value t252742 = get(self, NM(610), SITE(161800)); truthy(t252742) ? t252742 : Value(0.0); }); (num(t252743) * (num(d_106725) - m3_106717)); }))); }), (truthy(get(self, NM(2210), SITE(161804))) ? Value(0.0) : ({ const Value t252747 = ({ const Value t252745[] = {Value(Jmax(num((held6_106727 ? lock2_106718 : Value(0.0))), num(({ const Value t252746 = get(self, NM(1184), SITE(161801)); truthy(t252746) ? t252746 : Value(0.0); })))), Value((spins_106726 ? over25_106720 : 0.0)), Value(std::fabs(num(v_106712))), hot3_106719, tar5_106723}; call(G.black_4870, undefined, t252745, uint32_t(5)); }); truthy(t252747) ? t252747 : ((less(get(self, NM(3813), SITE(161803)), Value(0.0), 1) && (std::fabs(num(v_106712)) > 0.3)) ? get(self, NM(3813), SITE(161802)) : Value(0.0)); })), dt_106711}; invoke(t252739, NM(3814), SITE(161805), t252740, uint32_t(5)); }); });
}
} }
return undefined;
}
// wall 153240
Value w18057(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_106876 = c[0]; Value v_106877 = c[1]; Value p_106878 = c[2]; 
Value k_106879 = get(v_106877, NM(152), SITE(162296)); Value y_106880 = get(v_106877, NM(8), SITE(162297)); Value c2_106881 = get(self, NM(2210), SITE(162298)); bool soft9_106882 = (equal(get(self, NM(83), SITE(162299)), TX(775)) || equal(get(self, NM(83), SITE(162300)), TX(4198))); Value push_106883 = (truthy(c2_106881) ? get(c2_106881, NM(127), SITE(162301)) : Value(0.0)); double deep4_106884 = (soft9_106882 ? 2.6 : 3.7); double most2_106885 = (soft9_106882 ? 0.9 : 0.55); double squeeze2_106886 = Jmin(num(push_106883), (deep4_106884 * most2_106885)); double slide4_106887 = (num(push_106883) - squeeze2_106886); Value X0_106888 = add(p_106878, Value((num(push_106883) * num(k_106879)))); Value X1_106889 = add(p_106878, Value(((deep4_106884 + slide4_106887) * num(k_106879)))); Value Tn_106890 = ({ const Value t253297 = get(self, NM(372), SITE(162302)); truthy(t253297) ? t253297 : Value(function(w18058, "", 1, {}, 2)); });
(void)({ const double t253298 = 1.0; set(x_106876, NM(290), Value(t253298), SITE(162303)); t253298; });
(void)({ const Value t253299 = x_106876; invoke(t253299, NM(35), SITE(162304), nullptr, uint32_t(0)); });
if (soft9_106882) {
{
double h4_106892 = (1.25 * num(k_106879)); double after_106893 = (truthy(c2_106881) ? ({ Value t253300 = get(c2_106881, NM(174), SITE(162305)); (num(t253300) - num(get(c2_106881, NM(807), SITE(162306)))); }) : 0.0); double dent_106894 = (truthy(c2_106881) ? ((num(add(push_106883, Value((0.25 * num(({ const Value t253301[] = {Value((num(get(c2_106881, NM(296), SITE(162307))) / 15.0))}; call(G.clamp20_5027, undefined, t253301, uint32_t(1)); })))))) * num(k_106879)) * ((after_106893 < 0.0) ? 1.0 : Jmax(0.12, std::exp(((-after_106893) * 2.2))))) : 0.0); double wob_106895 = (truthy(c2_106881) ? ((({ double t253302 = std::sin((num(get(c2_106881, NM(174), SITE(162308))) * 21.0)); (t253302 * std::exp(((-num(get(c2_106881, NM(174), SITE(162309)))) * 2.4))); }) * 0.07) * num(k_106879)) : 0.0);
(void)({ const Value t253304 = ({ const Value t253303[] = {TX(4219)}; call(Tn_106890, undefined, t253303, uint32_t(1)); }); set(x_106876, NM(27), t253304, SITE(162310)); t253304; });
(void)({ const Value t253306 = ({ const Value t253305 = get(self, NM(2783), SITE(162311)); truthy(t253305) ? t253305 : G.EDGE6_5065; }); set(x_106876, NM(289), t253306, SITE(162312)); t253306; });
(void)({ const double t253307 = 1.2; set(x_106876, NM(290), Value(t253307), SITE(162313)); t253307; });
(void)({ const Value t253308 = x_106876; invoke(t253308, NM(119), SITE(162314), nullptr, uint32_t(0)); });
(void)({ const Value t253309 = x_106876; ({ const Value t253310[] = {p_106878, y_106880}; invoke(t253309, NM(326), SITE(162315), t253310, uint32_t(2)); }); });
(void)({ const Value t253311 = x_106876; ({ const Value t253312[] = {Value(({ Value t253313 = add(p_106878, Value((dent_106894 * 0.7))); (num(t253313) - (0.1 * num(k_106879))); })), Value((num(y_106880) - (h4_106892 * 0.25))), add(p_106878, Value(dent_106894)), Value((num(y_106880) - (h4_106892 * 0.4))), add(p_106878, Value((dent_106894 * 0.85))), Value((num(y_106880) - (h4_106892 * 0.62)))}; invoke(t253311, NM(338), SITE(162316), t253312, uint32_t(6)); }); });
(void)({ const Value t253314 = x_106876; ({ const Value t253315[] = {add(p_106878, Value((dent_106894 * 0.2))), Value(((num(y_106880) - (h4_106892 * 1.04)) - wob_106895)), add(add(p_106878, Value((0.3 * num(k_106879)))), Value((dent_106894 * 0.1))), Value(((num(y_106880) - h4_106892) - wob_106895))}; invoke(t253314, NM(327), SITE(162317), t253315, uint32_t(4)); }); });
(void)({ const Value t253316 = x_106876; ({ const Value t253317[] = {add(p_106878, Value((deep4_106884 * num(k_106879)))), Value(((num(y_106880) - h4_106892) + wob_106895))}; invoke(t253316, NM(276), SITE(162318), t253317, uint32_t(2)); }); });
(void)({ const Value t253318 = x_106876; ({ const Value t253319[] = {add(p_106878, Value((deep4_106884 * num(k_106879)))), y_106880}; invoke(t253318, NM(276), SITE(162319), t253319, uint32_t(2)); }); });
(void)({ const Value t253320 = x_106876; invoke(t253320, NM(277), SITE(162320), nullptr, uint32_t(0)); });
(void)({ const Value t253321 = x_106876; invoke(t253321, NM(204), SITE(162321), nullptr, uint32_t(0)); });
(void)({ const Value t253322 = x_106876; invoke(t253322, NM(291), SITE(162322), nullptr, uint32_t(0)); });
(void)({ const double t253323 = 0.45; set(x_106876, NM(30), Value(t253323), SITE(162323)); t253323; });
(void)({ const Value t253324 = x_106876; invoke(t253324, NM(119), SITE(162324), nullptr, uint32_t(0)); });
{ double n3_106896 = 1.0;
for (; (n3_106896 < 4.0); (n3_106896 = (n3_106896 + 1.0))) {
{
Value q2_106897 = ({ Value t253327 = add(p_106878, Value((({ double t253326 = (deep4_106884 * num(k_106879)); (t253326 * n3_106896); }) / 4.0))); add(t253327, Value((dent_106894 * (1.0 - (n3_106896 / 4.0))))); });
(void)({ const Value t253328 = x_106876; ({ const Value t253329[] = {q2_106897, y_106880}; invoke(t253328, NM(326), SITE(162325), t253329, uint32_t(2)); }); });
(void)({ const Value t253330 = x_106876; ({ const Value t253331[] = {add(add(q2_106897, Value((0.05 * num(k_106879)))), Value(wob_106895)), Value((num(y_106880) - (h4_106892 * 0.5))), q2_106897, Value(((num(y_106880) - h4_106892) + (wob_106895 * 0.5)))}; invoke(t253330, NM(327), SITE(162326), t253331, uint32_t(4)); }); });
}
} }
(void)({ const Value t253332 = x_106876; invoke(t253332, NM(291), SITE(162327), nullptr, uint32_t(0)); });
}
} else {
{
double rows6_106898 = 6.0; double cw_106899 = ((num(X1_106889) - num(X0_106888)) / rows6_106898); double th2_106900 = (0.205 * num(k_106879)); double bulge_106901 = (1.0 + ((0.25 * squeeze2_106886) / (deep4_106884 * most2_106885))); Value ink2_106902 = ({ const Value t253333 = get(self, NM(2783), SITE(162328)); truthy(t253333) ? t253333 : G.EDGE6_5065; }); Value PAINT5_106903 = listed({({ const Value t253334[] = {TX(14046)}; call(Tn_106890, undefined, t253334, uint32_t(1)); }), ({ const Value t253335[] = {TX(4219)}; call(Tn_106890, undefined, t253335, uint32_t(1)); })}); Value BLACK23_106904 = listed({({ const Value t253336[] = {TX(395)}; call(Tn_106890, undefined, t253336, uint32_t(1)); }), ({ const Value t253337[] = {TX(2778)}; call(Tn_106890, undefined, t253337, uint32_t(1)); }), ({ const Value t253338[] = {TX(6360)}; call(Tn_106890, undefined, t253338, uint32_t(1)); })});

(void)({ const Value t253339 = ink2_106902; set(x_106876, NM(289), t253339, SITE(162329)); t253339; });
(void)({ const double t253340 = (less(k_106879, Value(17.0), 1) ? 0.9 : 0.6); set(x_106876, NM(290), Value(t253340), SITE(162330)); t253340; });
{ double r4_106910 = 0.0;
for (; (r4_106910 < rows6_106898); (r4_106910 = (r4_106910 + 1.0))) {
{ double n3_106911 = 0.0;
for (; (n3_106911 < 5.0); (n3_106911 = (n3_106911 + 1.0))) {
{
if (truthy(({ double t253343 = r4_106910; f18059(t253343, n3_106911, c2_106881); }))) {
continue;
}
double s2_106912 = (truthy(c2_106881) ? (((std::sin(({ double t253344 = (r4_106910 * 2.1); (t253344 + (n3_106911 * 1.7)); })) * 0.05) * squeeze2_106886) * num(k_106879)) : 0.0); Value a2_106913 = add(add(add(X0_106888, Value((r4_106910 * cw_106899))), Value(s2_106912)), Value(0.5)); double b_106914 = (num(y_106880) - (((n3_106911 + 1.0) * th2_106900) * bulge_106901)); double w_106915 = Jmax(2.0, (cw_106899 - 1.0)); double h4_106916 = Jmax(1.0, (th2_106900 * bulge_106901));
if ((less(a2_106913, get(v_106877, NM(4), SITE(162331)), 1) || less(add(a2_106913, Value(w_106915)), Value(0.0), 0))) {
continue;
}
(void)({ const Value t253346 = (truthy(r4_106910) ? element(BLACK23_106904, Jmod(({ double t253345 = (r4_106910 * 5.0); (t253345 + (n3_106911 * 7.0)); }), 3.0)) : element(PAINT5_106903, double(i32(n3_106911) & i32(1.0)))); set(x_106876, NM(27), t253346, SITE(162332)); t253346; });
(void)({ const Value t253347 = x_106876; invoke(t253347, NM(119), SITE(162333), nullptr, uint32_t(0)); });
if (less(k_106879, Value(12.0), 1)) {
(void)({ const Value t253348 = x_106876; ({ const Value t253349[] = {a2_106913, Value((b_106914 + 0.4)), Value(w_106915), Value((h4_106916 - 0.6)), Value((h4_106916 * 0.42))}; invoke(t253348, NM(1634), SITE(162334), t253349, uint32_t(5)); }); });
} else {
(void)({ const Value t253350 = x_106876; ({ const Value t253351[] = {a2_106913, Value(b_106914), Value(w_106915), Value((h4_106916 - 0.5))}; invoke(t253350, NM(120), SITE(162335), t253351, uint32_t(4)); }); });
}
(void)({ const Value t253352 = x_106876; invoke(t253352, NM(204), SITE(162336), nullptr, uint32_t(0)); });
(void)({ const Value t253353 = x_106876; invoke(t253353, NM(291), SITE(162337), nullptr, uint32_t(0)); });
if (less(k_106879, Value(17.0), 1)) {
{
(void)({ const Value t253354 = (truthy(r4_106910) ? TX(14047) : TX(14048)); set(x_106876, NM(27), t253354, SITE(162338)); t253354; });
(void)({ const Value t253355 = x_106876; ({ const Value t253356[] = {add(a2_106913, Value((h4_106916 * 0.4))), Value((b_106914 + (h4_106916 * 0.18))), Value((w_106915 - (h4_106916 * 0.8))), Value(Jmax(0.7, (h4_106916 * 0.12)))}; invoke(t253355, NM(46), SITE(162339), t253356, uint32_t(4)); }); });
(void)({ const Value t253357 = (truthy(r4_106910) ? TX(12073) : TX(4440)); set(x_106876, NM(289), t253357, SITE(162340)); t253357; });
(void)({ const Value t253358 = x_106876; invoke(t253358, NM(119), SITE(162341), nullptr, uint32_t(0)); });
{ double q2_106917 = 1.0;
for (; (q2_106917 < 7.0); (q2_106917 = (q2_106917 + 1.0))) {
{
Value u_106918 = add(a2_106913, Value(((w_106915 * q2_106917) / 7.0)));
(void)({ const Value t253360 = x_106876; ({ const Value t253361[] = {u_106918, Value((b_106914 + (h4_106916 * 0.3)))}; invoke(t253360, NM(326), SITE(162342), t253361, uint32_t(2)); }); });
(void)({ const Value t253362 = x_106876; ({ const Value t253363[] = {add(u_106918, Value((((truthy(double(i32(q2_106917) & i32(1.0))) ? 1.0 : (-1.0)) * h4_106916) * 0.12))), Value((b_106914 + (h4_106916 * 0.72)))}; invoke(t253362, NM(276), SITE(162343), t253363, uint32_t(2)); }); });
}
} }
(void)({ const Value t253364 = x_106876; invoke(t253364, NM(291), SITE(162344), nullptr, uint32_t(0)); });
(void)({ const Value t253365 = ink2_106902; set(x_106876, NM(289), t253365, SITE(162345)); t253365; });
}
}
}
} }
} }
double bend4_106906 = (truthy(c2_106881) ? (num(({ const Value t253366[] = {({ Value t253367 = get(c2_106881, NM(1991), SITE(162346)); add(t253367, Value((num(push_106883) * 0.3))); }), Value(0.0), Value(0.35)}; call(G.clamp20_5027, undefined, t253366, uint32_t(3)); })) * num(k_106879)) : 0.0);
(void)({ const Value t253369 = ({ const Value t253368 = TX(225); set(x_106876, NM(325), t253368, SITE(162347)); t253368; }); set(x_106876, NM(303), t253369, SITE(162348)); t253369; });
for (Walk t253370(listed({listed({ink2_106902, Value(Jmax(3.0, (0.085 * num(k_106879))))}), listed({({ const Value t253372[] = {TX(4203)}; call(Tn_106890, undefined, t253372, uint32_t(1)); }), Value(Jmax(1.6, (0.05 * num(k_106879))))})})); t253370.next();) { const Value t253371 = listOf(t253370.now()); Value col_106920 = element(t253371, 0.0); Value lw_106921 = element(t253371, 1.0);
{
(void)({ const Value t253373 = col_106920; set(x_106876, NM(289), t253373, SITE(162349)); t253373; });
(void)({ const Value t253374 = lw_106921; set(x_106876, NM(290), t253374, SITE(162350)); t253374; });
(void)({ const Value t253375 = x_106876; invoke(t253375, NM(119), SITE(162351), nullptr, uint32_t(0)); });
(void)({ const Value t253376 = x_106876; ({ const Value t253377[] = {Value((num(X0_106888) - (0.01 * num(k_106879)))), y_106880}; invoke(t253376, NM(326), SITE(162352), t253377, uint32_t(2)); }); });
(void)({ const Value t253378 = x_106876; ({ const Value t253379[] = {Value(f18060(4.0, X0_106888, k_106879, bend4_106906)), Value((num(y_106880) - (1.12 * num(k_106879))))}; invoke(t253378, NM(276), SITE(162353), t253379, uint32_t(2)); }); });
(void)({ const Value t253380 = x_106876; invoke(t253380, NM(291), SITE(162354), nullptr, uint32_t(0)); });
}
}
for (Walk t253381(listed({listed({ink2_106902, Value(Jmax(3.0, (0.075 * num(k_106879))))}), listed({({ const Value t253383[] = {TX(14049)}; call(Tn_106890, undefined, t253383, uint32_t(1)); }), Value(Jmax(1.6, (0.042 * num(k_106879))))})})); t253381.next();) { const Value t253382 = listOf(t253381.now()); Value col_106922 = element(t253382, 0.0); Value lw_106923 = element(t253382, 1.0);
{
(void)({ const Value t253384 = col_106922; set(x_106876, NM(289), t253384, SITE(162355)); t253384; });
(void)({ const Value t253385 = lw_106923; set(x_106876, NM(290), t253385, SITE(162356)); t253385; });
(void)({ const Value t253386 = x_106876; invoke(t253386, NM(119), SITE(162357), nullptr, uint32_t(0)); });
{ double i_106924 = 0.0;
for (; (i_106924 < 6.0); (void)(i_106924 = (i_106924 + 2.0))) {
{
double q2_106925 = ({ double t253388 = f18060(i_106924, X0_106888, k_106879, bend4_106906); (t253388 - (0.04 * num(k_106879))); }); double b_106926 = (num(y_106880) - (num(({ Value t253389 = G.RAILS_5092; element(t253389, i_106924); })) * num(k_106879))); double s2_106927 = (0.145 * num(k_106879));
(void)({ const Value t253390 = x_106876; ({ const Value t253391[] = {Value(q2_106925), Value((b_106926 + s2_106927))}; invoke(t253390, NM(326), SITE(162358), t253391, uint32_t(2)); }); });
(void)({ const Value t253392 = x_106876; ({ const Value t253393[] = {Value((q2_106925 - (0.075 * num(k_106879)))), Value((b_106926 + (s2_106927 * 0.55)))}; invoke(t253392, NM(276), SITE(162359), t253393, uint32_t(2)); }); });
(void)({ const Value t253394 = x_106876; ({ const Value t253395[] = {Value(q2_106925), Value(b_106926)}; invoke(t253394, NM(276), SITE(162360), t253395, uint32_t(2)); }); });
(void)({ const Value t253396 = x_106876; ({ const Value t253397[] = {Value((q2_106925 - (0.075 * num(k_106879)))), Value((b_106926 - (s2_106927 * 0.55)))}; invoke(t253396, NM(276), SITE(162361), t253397, uint32_t(2)); }); });
(void)({ const Value t253398 = x_106876; ({ const Value t253399[] = {Value(q2_106925), Value((b_106926 - s2_106927))}; invoke(t253398, NM(276), SITE(162362), t253399, uint32_t(2)); }); });
}
} }
(void)({ const Value t253400 = x_106876; invoke(t253400, NM(291), SITE(162363), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t253401 = TX(241); set(x_106876, NM(325), t253401, SITE(162364)); t253401; });
(void)({ const Value t253402 = ink2_106902; set(x_106876, NM(289), t253402, SITE(162365)); t253402; });
(void)({ const double t253403 = 1.1; set(x_106876, NM(290), Value(t253403), SITE(162366)); t253403; });
(void)({ const Value t253405 = ({ const Value t253404[] = {TX(435)}; call(Tn_106890, undefined, t253404, uint32_t(1)); }); set(x_106876, NM(27), t253405, SITE(162367)); t253405; });
(void)({ const Value t253406 = x_106876; invoke(t253406, NM(119), SITE(162368), nullptr, uint32_t(0)); });
(void)({ const Value t253407 = x_106876; ({ const Value t253408[] = {X1_106889, y_106880}; invoke(t253407, NM(326), SITE(162369), t253408, uint32_t(2)); }); });
(void)({ const Value t253409 = x_106876; ({ const Value t253410[] = {add(X1_106889, Value((0.08 * num(k_106879)))), Value((num(y_106880) - (1.05 * num(k_106879))))}; invoke(t253409, NM(276), SITE(162370), t253410, uint32_t(2)); }); });
(void)({ const Value t253411 = x_106876; ({ const Value t253412[] = {add(X1_106889, Value((0.52 * num(k_106879)))), Value((num(y_106880) - (1.05 * num(k_106879))))}; invoke(t253411, NM(276), SITE(162371), t253412, uint32_t(2)); }); });
(void)({ const Value t253413 = x_106876; ({ const Value t253414[] = {add(X1_106889, Value((0.6 * num(k_106879)))), y_106880}; invoke(t253413, NM(276), SITE(162372), t253414, uint32_t(2)); }); });
(void)({ const Value t253415 = x_106876; invoke(t253415, NM(277), SITE(162373), nullptr, uint32_t(0)); });
(void)({ const Value t253416 = x_106876; invoke(t253416, NM(204), SITE(162374), nullptr, uint32_t(0)); });
(void)({ const Value t253417 = x_106876; invoke(t253417, NM(291), SITE(162375), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t253418 = x_106876; invoke(t253418, NM(40), SITE(162376), nullptr, uint32_t(0)); });
return undefined;
}
// T6 153756
Value f18080(Value p_107162, double d_107163, Value P15_107152, Value k_107147, Value hx7_107157, double C1_107155, double S110_107156, double hy2_107158) { 
double X_107164 = (({ Value t254044 = element(p_107162, 0.0); (num(t254044) - num(element(element(P15_107152, 0.0), 0.0))); }) * num(k_107147)); double Y_107165 = ((-({ double t254045 = (num(element(p_107162, 1.0)) - d_107163); (t254045 - num(element(element(P15_107152, 0.0), 1.0))); })) * num(k_107147));
return listed({Value((num(add(hx7_107157, Value((X_107164 * C1_107155)))) - (Y_107165 * S110_107156))), Value(((hy2_107158 + (X_107164 * S110_107156)) + (Y_107165 * C1_107155)))});
}
// naming 156417
Value w18331(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value c2_108448 = ({ Value t257961 = get(get(self, NM(3871), SITE(166794)), NM(1516), SITE(166795)); element(t257961, get(self, NM(532), SITE(166796))); }); Value s2_108449 = get(c2_108448, NM(1274), SITE(166797)); Value el2_108450 = ({ const Value t257962 = get(self, NM(488), SITE(166798)); ({ const Value t257963[] = {TX(14248)}; invoke(t257962, NM(2586), SITE(166799), t257963, uint32_t(1)); }); });
(void)({ const Value t257967 = glue({TX(14249), Value(G.LONG9_5161), TX(14250), ({ const Value t257964[] = {get(s2_108449, NM(91), SITE(166800))}; call(G.h_5166, undefined, t257964, uint32_t(1)); }), TX(14251), ({ const Value t257965[] = {({ const Value t257966[] = {get(c2_108448, NM(532), SITE(166801))}; call(G.own7_5164, undefined, t257966, uint32_t(1)); })}; call(G.h_5166, undefined, t257965, uint32_t(1)); }), TX(5098)}); set(el2_108450, NM(108), t257967, SITE(166802)); t257967; });
Value f3_108451 = get(el2_108450, NM(2617), SITE(166803));
Box* over25_108452 = box(Value(false));
(void)({ const Value t257968 = f3_108451; invoke(t257968, NM(3753), SITE(166804), nullptr, uint32_t(0)); });
(void)({ const Value t257969 = f3_108451; invoke(t257969, NM(3909), SITE(166805), nullptr, uint32_t(0)); });
Value done2_108453 = Value(function(w18332, "done2", 1, {Value(reinterpret_cast<uint64_t>(over25_108452), 0), c2_108448, f3_108451, self}, 2));
(void)({ const Value t257970 = Value(function(w18333, "", 1, {done2_108453}, 2)); set(f3_108451, NM(3910), t257970, SITE(166806)); t257970; });
(void)({ const Value t257971 = Value(function(w18334, "", 0, {done2_108453}, 2)); set(f3_108451, NM(2620), t257971, SITE(166807)); t257971; });
return undefined;
}
// side 156443
Value w18335(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t257984 = c[0]; if (t257984.undef()) t257984 = ({ const Value t257985 = get(self, NM(488), SITE(166819)); ({ const Value t257986[] = {TX(14253)}; invoke(t257985, NM(2586), SITE(166820), t257986, uint32_t(1)); }); }); Value el2_108456 = t257984; Value t257987 = c[1]; if (t257987.undef()) t257987 = get(self, NM(532), SITE(166821)); Value i_108457 = t257987; 
Value p_108458 = ({ const Value t257988 = el2_108456; !truthy(t257988) ? t257988 : f5412(el2_108456, i_108457, made(SHAPE(2530), {Value(50.0), Value(true), Value(function(w18336, "again", 0, {self}, 2))})); });
if (!truthy(p_108458)) {
return undefined;
}
const Value t257989 = p_108458; needObject(t257989); Value x_108459 = get(t257989, NM(7), SITE(166822)); Value k_108460 = get(t257989, NM(152), SITE(166823)); Value w_108461 = get(t257989, NM(4), SITE(166824)); Value h4_108462 = get(t257989, NM(140), SITE(166825)); Value a2_108463 = get(t257989, NM(60), SITE(166826)); Value q2_108464 = get(t257989, NM(780), SITE(166827)); Value l_108465 = get(t257989, NM(117), SITE(166828)); double x02_108466 = ({ double t257990 = ((num(w_108461) - ((num(q2_108464) - num(l_108465)) * num(k_108460))) / 2.0); (t257990 - (num(l_108465) * num(k_108460))); }); double y_108467 = (num(h4_108462) - 19.0); bool ft_108468 = less(get(G.U_21, NM(152), SITE(166829)), Value(1.0), 0);
(void)({ const Value t257991 = get(G.C_30, NM(1629), SITE(166830)); set(x_108459, NM(289), t257991, SITE(166831)); t257991; });
double A3_108470 = (x02_108466 + (num(get(element(get(a2_108463, NM(236), SITE(166832)), 0.0), NM(7), SITE(166833))) * num(k_108460))); double B14_108471 = (x02_108466 + (num(get(({ Value t257992 = get(a2_108463, NM(236), SITE(166834)); element(t257992, (num(lengthOf(get(a2_108463, NM(236), SITE(166835)), SITE(166836))) - 1.0)); }), NM(7), SITE(166837))) * num(k_108460)));
(void)({ const double t257993 = 1.0; set(x_108459, NM(290), Value(t257993), SITE(166838)); t257993; });
if ((B14_108471 > A3_108470)) {
{
(void)({ const Value t257994 = x_108459; invoke(t257994, NM(119), SITE(166839), nullptr, uint32_t(0)); });
for (Walk t257995(listed({Value(A3_108470), Value(B14_108471)})); t257995.next();) { Value p2_108476 = t257995.now();
{
(void)({ const Value t257996 = x_108459; ({ const Value t257997[] = {p2_108476, Value((y_108467 + 3.0))}; invoke(t257996, NM(326), SITE(166840), t257997, uint32_t(2)); }); });
(void)({ const Value t257998 = x_108459; ({ const Value t257999[] = {p2_108476, Value((y_108467 + 14.0))}; invoke(t257998, NM(276), SITE(166841), t257999, uint32_t(2)); }); });
}
}
(void)({ const Value t258000 = x_108459; ({ const Value t258001[] = {Value(A3_108470), Value((y_108467 + 9.0))}; invoke(t258000, NM(326), SITE(166842), t258001, uint32_t(2)); }); });
(void)({ const Value t258002 = x_108459; ({ const Value t258003[] = {Value(B14_108471), Value((y_108467 + 9.0))}; invoke(t258002, NM(276), SITE(166843), t258003, uint32_t(2)); }); });
(void)({ const Value t258004 = x_108459; invoke(t258004, NM(291), SITE(166844), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t258006 = ({ const Value t258005[] = {Value(12.0)}; call(G.F_31, undefined, t258005, uint32_t(1)); }); set(x_108459, NM(26), t258006, SITE(166845)); t258006; });
(void)({ const Value t258007 = TX(11); set(x_108459, NM(31), t258007, SITE(166846)); t258007; });
Value s2_108472 = f18337(({ const Value t258011 = ({ const Value t258008[] = {i_108457}; call(G.base8_5138, undefined, t258008, uint32_t(1)); }); truthy(t258011) ? t258011 : Value(std::fabs(({ Value t258010 = get(({ Value t258009 = get(a2_108463, NM(236), SITE(166847)); element(t258009, (num(lengthOf(get(a2_108463, NM(236), SITE(166848)), SITE(166849))) - 1.0)); }), NM(7), SITE(166850)); (num(t258010) - num(get(element(get(a2_108463, NM(236), SITE(166851)), 0.0), NM(7), SITE(166852)))); }))); }), ft_108468); Value tw_108473 = add(get(({ const Value t258012 = x_108459; ({ const Value t258013[] = {s2_108472}; invoke(t258012, NM(28), SITE(166853), t258013, uint32_t(1)); }); }), NM(29), SITE(166854)), Value(10.0));
if ((B14_108471 > A3_108470)) {
{
(void)({ const Value t258014 = x_108459; ({ const Value t258015[] = {Value((((A3_108470 + B14_108471) / 2.0) - (num(tw_108473) / 2.0))), Value((y_108467 + 2.0)), tw_108473, Value(15.0)}; invoke(t258014, NM(1928), SITE(166855), t258015, uint32_t(4)); }); });
(void)({ const Value t258016 = get(G.C_30, NM(215), SITE(166856)); set(x_108459, NM(27), t258016, SITE(166857)); t258016; });
(void)({ const Value t258017 = x_108459; ({ const Value t258018[] = {s2_108472, Value(((A3_108470 + B14_108471) / 2.0)), Value((y_108467 + 13.0))}; invoke(t258017, NM(33), SITE(166858), t258018, uint32_t(3)); }); });
}
}
(void)({ const Value t258019 = get(G.C_30, NM(215), SITE(166859)); set(x_108459, NM(27), t258019, SITE(166860)); t258019; });
(void)({ const Value t258020 = TX(9); set(x_108459, NM(31), t258020, SITE(166861)); t258020; });
(void)({ const Value t258021 = x_108459; ({ const Value t258022[] = {glue({f18337(({ const Value t258024 = ({ const Value t258023[] = {i_108457}; call(G.long_5137, undefined, t258023, uint32_t(1)); }); truthy(t258024) ? t258024 : lengthOf(a2_108463, SITE(166862)); }), ft_108468), TX(14254)}), Value((num(w_108461) - 4.0)), Value(12.0)}; invoke(t258021, NM(33), SITE(166863), t258022, uint32_t(3)); }); });
(void)({ const Value t258025 = TX(13); set(x_108459, NM(31), t258025, SITE(166864)); t258025; });
Value c2_108474 = element(get(get(self, NM(3871), SITE(166865)), NM(1516), SITE(166866)), i_108457);
if (truthy(get(c2_108474, NM(652), SITE(166867)))) {
(void)({ const Value t258026 = x_108459; ({ const Value t258027[] = {get(c2_108474, NM(652), SITE(166868)), Value(4.0), Value(12.0)}; invoke(t258026, NM(33), SITE(166869), t258027, uint32_t(3)); }); });
}
return undefined;
}
// clamp25 157387
Value w18402(const Call& c) { (void)c;     Value x_108688 = c[0]; Value t258691 = c[1]; if (t258691.undef()) t258691 = Value(0.0); Value a2_108689 = t258691; Value t258692 = c[2]; if (t258692.undef()) t258692 = Value(1.0); Value b_108690 = t258692; 
return (less(x_108688, a2_108689, 0) ? a2_108689 : (less(x_108688, b_108690, 1) ? b_108690 : x_108688));
}
// function 159770
Value w18621(const Call& c) { (void)c;   const Value below5_109579 = c.fn->held_()[0];  Value p_109583 = c[0]; 
return ({ const bool t261627 = less(get(p_109583, NM(4027), SITE(170460)), below5_109579, 1); t261627 ? Value(t261627) : get(p_109583, NM(4016), SITE(170461)); });
}
// function 159788
Value w18624(const Call& c) { (void)c;     Value r4_109588 = c[0]; 
return ({ const Value t261663 = r4_109588; invoke(t261663, NM(1337), SITE(170493), nullptr, uint32_t(0)); });
}
// function 160153
Value w18732(const Call& c) { Globals& G = *now_; (void)c;     Value e_109778 = c[0]; 
return Value(({ Value t262637 = ({ const Value t262634[] = {e_109778, TX(14451), TX(2102)}; call(G.at16_5353, undefined, t262634, uint32_t(3)); }); (num(t262637) * ({ double t262636 = ({ double t262635 = (num(get(e_109778, NM(4081), SITE(171180))) * 1.5); (t262635 + (num(get(e_109778, NM(426), SITE(171181))) * 1.2)); }); (t262636 + (0.12 * num(get(e_109778, NM(502), SITE(171182))))); })); }));
}
// function 160198
Value w18774(const Call& c) { Globals& G = *now_; (void)c;     Value e_109820 = c[0]; 
return Value((({ double t262894 = ({ Value t262891 = ({ const Value t262888[] = {e_109820, TX(14462), TX(594), TX(14463), TX(2214), TX(14464)}; call(G.at16_5353, undefined, t262888, uint32_t(6)); }); (num(t262891) * num(({ Value t262890 = ({ Value t262889 = get(e_109820, NM(426), SITE(171310)); add(t262889, get(e_109820, NM(549), SITE(171311))); }); add(t262890, Value((0.2 * num(get(e_109820, NM(502), SITE(171312)))))); }))); }); (t262894 * num(({ const Value t262892 = e_109820; ({ const Value t262893[] = {Value(122.0), Value(215.0), Value(8.0)}; invoke(t262892, NM(652), SITE(171313), t262893, uint32_t(3)); }); }))); }) * 1.1));
}
// function 160208
Value w18783(const Call& c) { Globals& G = *now_; (void)c;     Value e_109829 = c[0]; 
return Value((({ double t262966 = ({ Value t262963 = ({ const Value t262960[] = {e_109829, TX(14464), TX(594), TX(14462), TX(2214), TX(14463)}; call(G.at16_5353, undefined, t262960, uint32_t(6)); }); (num(t262963) * num(({ const Value t262961 = e_109829; ({ const Value t262962[] = {Value((-2.0)), Value(3.0)}; invoke(t262961, NM(624), SITE(171341), t262962, uint32_t(2)); }); }))); }); (t262966 * num(({ const Value t262964 = e_109829; ({ const Value t262965[] = {Value(112.0), Value(206.0)}; invoke(t262964, NM(652), SITE(171342), t262965, uint32_t(2)); }); }))); }) * 1.1));
}
// function 160224
Value w18797(const Call& c) { Globals& G = *now_; (void)c;     Value e_109843 = c[0]; 
return Value((({ Value t263081 = ({ const Value t263078 = e_109843; ({ const Value t263079[] = {TX(486)}; invoke(t263078, NM(81), SITE(171386), t263079, uint32_t(1)); }); }); (num(t263081) * num(({ const Value t263080[] = {e_109843}; call(G.work_5356, undefined, t263080, uint32_t(1)); }))); }) * 0.22));
}
// function 160400
Value w18913(const Call& c) { (void)c;     Value e_109967 = c[0]; 
return Value(({ double t263775 = ({ double t263774 = ({ Value t263771 = ({ const Value t263767 = e_109967; ({ const Value t263768[] = {TX(14439), TX(179)}; invoke(t263767, NM(81), SITE(171713), t263768, uint32_t(2)); }); }); (num(t263771) * num(({ const Value t263769 = e_109967; ({ const Value t263770[] = {Value(1.0), Value(8.0)}; invoke(t263769, NM(624), SITE(171714), t263770, uint32_t(2)); }); }))); }); (t263774 * num(({ const Value t263772 = e_109967; ({ const Value t263773[] = {Value(150.0), Value(270.0)}; invoke(t263772, NM(652), SITE(171715), t263773, uint32_t(2)); }); }))); }); (t263775 * (truthy(get(e_109967, NM(1886), SITE(171716))) ? 0.02 : 0.09)); }));
}
// function 160432
Value w18942(const Call& c) { (void)c;     Value e_109996 = c[0]; 
return Value((({ Value t263980 = ({ const Value t263976 = e_109996; ({ const Value t263977[] = {TX(618)}; invoke(t263976, NM(81), SITE(171827), t263977, uint32_t(1)); }); }); (num(t263980) * num(({ const Value t263978 = e_109996; ({ const Value t263979[] = {Value((-5.0)), Value(0.0)}; invoke(t263978, NM(624), SITE(171828), t263979, uint32_t(2)); }); }))); }) * 1.2));
}
// function 160457
Value w18966(const Call& c) { (void)c;     Value e_110020 = c[0]; 
return Value((({ Value t264114 = ({ Value t264111 = get(e_110020, NM(549), SITE(171907)); add(t264111, get(e_110020, NM(426), SITE(171908))); }); (num(t264114) * num(({ const Value t264112 = e_110020; ({ const Value t264113[] = {TX(3654), TX(34), TX(600)}; invoke(t264112, NM(81), SITE(171909), t264113, uint32_t(3)); }); }))); }) * 0.9));
}
// function 160471
Value w18978(const Call& c) { (void)c;     Value e_110032 = c[0]; 
return Value(({ double t264199 = ({ double t264198 = ({ Value t264195 = ({ const Value t264191 = e_110032; ({ const Value t264192[] = {Value(182.0), Value(252.0), Value(8.0)}; invoke(t264191, NM(652), SITE(171952), t264192, uint32_t(3)); }); }); (num(t264195) * ({ double t264194 = ({ double t264193 = (num(get(e_110032, NM(426), SITE(171953))) * 1.8); (t264193 + (num(get(e_110032, NM(4081), SITE(171954))) * 1.4)); }); (t264194 + (0.25 * num(get(e_110032, NM(542), SITE(171955))))); })); }); (t264198 * num(({ const Value t264196 = e_110032; ({ const Value t264197[] = {TX(2056), TX(633)}; invoke(t264196, NM(81), SITE(171956), t264197, uint32_t(2)); }); }))); }); (t264199 * double(less(get(e_110032, NM(608), SITE(171957)), Value(17.0), 1))); }));
}
// decode 161754
Value w19177(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value id_110637 = c[0]; 
Value c2_110638 = get(self, NM(2220), SITE(174157));
return ({ const Value t266680 = ({ const Value t266678 = ({ const Value t266676 = self; ({ const Value t266677[] = {id_110637}; invoke(t266676, NM(1329), SITE(174158), t266677, uint32_t(1)); }); }); ({ const Value t266679[] = {Value(function(w19178, "", 1, {c2_110638}, 2))}; invoke(t266678, NM(1340), SITE(174159), t266679, uint32_t(1)); }); }); ({ const Value t266681[] = {Value(function(w19180, "", 0, {}, 2))}; invoke(t266680, NM(2830), SITE(174160), t266681, uint32_t(1)); }); });
}
// function 162079
Value w19202(const Call& c) { (void)c;   const Value g_110767 = c.fn->held_()[0]; const Value s2_110766 = c.fn->held_()[1];   
{ try {
(void)({ const Value t267165 = g_110767; invoke(t267165, NM(3903), SITE(174667), nullptr, uint32_t(0)); });
(void)({ const Value t267166 = s2_110766; invoke(t267166, NM(3903), SITE(174668), nullptr, uint32_t(0)); });
}
 catch (Thrown& t267164) { (void)t267164; 
} }
return undefined;
}
// puff3 162150
double f19210(double k_110812, double p_110813, Value t_110801) { Globals& G = *now_; 
double u_110814 = ({ double t267300 = (num(t_110801) / p_110813); (t267300 + (3.0 * num(({ const Value t267299[] = {Value(84.0), Value(k_110812), Value((num(t_110801) / 31.0))}; call(G.noise_269, undefined, t267299, uint32_t(3)); })))); }); double i_110815 = std::floor(u_110814); double f3_110816 = (u_110814 - i_110815); Value v_110817 = ({ const Value t267301[] = {Value(85.0), Value(k_110812), Value(i_110815)}; call(G.hash_268, undefined, t267301, uint32_t(3)); });
return ({ double t267303 = ((num(v_110817) * num(v_110817)) * ((f3_110816 < 0.22) ? (f3_110816 / 0.22) : Jpow(((1.0 - f3_110816) / 0.78), 1.6))); (t267303 * (1.0 + (0.35 * num(({ const Value t267302[] = {Value(86.0), Value(k_110812), Value((num(t_110801) / 0.42))}; call(G.noise_269, undefined, t267302, uint32_t(3)); }))))); });
}
// function 162827
Value w19328(const Call& c) { (void)c;     Value c2_111194 = c[0]; 
return get(c2_111194, NM(39), SITE(175708));
}
// function 163240
Value w19387(const Call& c) { (void)c;   const Value n3_111374 = c.fn->held_()[0];  Value m3_111375 = c[0]; Value kw_111376 = c[1]; Value i_111377 = c[2]; 
Value v_111378 = (truthy(n3_111374) ? Value(({ double t268937 = ((num(kw_111376) * 30000.0) / M_PI); (t268937 / (num(i_111377) * 100.0)); })) : kw_111376);
return ((less(i_111377, Value(3.0), 1) && less(v_111378, element(m3_111375, 1.0), 1)) ? listed({Value((num(i_111377) * 100.0)), v_111378}) : m3_111375);
}
// stand 163519
Value w19397(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_111488 = c[0]; Value c2_111489 = c[1]; Value B14_111490 = c[2]; Value k_111491 = c[3]; Value box11_111492 = c[4]; Value foot8_111493 = c[5]; 
(void)({ const Value t269314[] = {c2_111489, B14_111490, Value((0.6 * num(k_111491)))}; call(foot8_111493, undefined, t269314, uint32_t(3)); });
(void)({ const Value t269315 = G.DARK16_5435; set(x_111488, NM(289), t269315, SITE(176486)); t269315; });
(void)({ const double t269316 = Jmax(1.5, (0.06 * num(k_111491))); set(x_111488, NM(290), Value(t269316), SITE(176487)); t269316; });
(void)({ const Value t269317 = x_111488; invoke(t269317, NM(119), SITE(176488), nullptr, uint32_t(0)); });
(void)({ const Value t269318 = x_111488; ({ const Value t269319[] = {Value((num(c2_111489) - (0.5 * num(k_111491)))), Value((num(B14_111490) - (0.05 * num(k_111491))))}; invoke(t269318, NM(326), SITE(176489), t269319, uint32_t(2)); }); });
(void)({ const Value t269320 = x_111488; ({ const Value t269321[] = {add(c2_111489, Value((0.5 * num(k_111491)))), Value((num(B14_111490) - (0.05 * num(k_111491))))}; invoke(t269320, NM(276), SITE(176490), t269321, uint32_t(2)); }); });
(void)({ const Value t269322 = x_111488; ({ const Value t269323[] = {add(c2_111489, Value((0.4 * num(k_111491)))), Value((num(B14_111490) - (0.05 * num(k_111491))))}; invoke(t269322, NM(326), SITE(176491), t269323, uint32_t(2)); }); });
(void)({ const Value t269324 = x_111488; ({ const Value t269325[] = {add(c2_111489, Value((0.4 * num(k_111491)))), Value((num(B14_111490) - (0.85 * num(k_111491))))}; invoke(t269324, NM(276), SITE(176492), t269325, uint32_t(2)); }); });
(void)({ const Value t269326 = x_111488; ({ const Value t269327[] = {add(c2_111489, Value((0.28 * num(k_111491)))), Value((num(B14_111490) - (0.85 * num(k_111491))))}; invoke(t269326, NM(276), SITE(176493), t269327, uint32_t(2)); }); });
(void)({ const Value t269328 = x_111488; invoke(t269328, NM(291), SITE(176494), nullptr, uint32_t(0)); });
(void)({ const Value t269329 = G.INK8_5431; set(x_111488, NM(27), t269329, SITE(176495)); t269329; });
for (Walk t269330(listed({Value((-0.48)), Value(0.48)})); t269330.next();) { Value d_111494 = t269330.now();
{
(void)({ const Value t269331 = x_111488; invoke(t269331, NM(119), SITE(176496), nullptr, uint32_t(0)); });
(void)({ const Value t269332 = x_111488; ({ const Value t269333[] = {add(c2_111489, Value((num(d_111494) * num(k_111491)))), Value((num(B14_111490) - (0.03 * num(k_111491)))), Value((0.05 * num(k_111491))), Value(0.0), Value(G.TAU66_5429)}; invoke(t269332, NM(275), SITE(176497), t269333, uint32_t(5)); }); });
(void)({ const Value t269334 = x_111488; invoke(t269334, NM(204), SITE(176498), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t269335[] = {Value((num(c2_111489) - (0.45 * num(k_111491)))), Value((num(B14_111490) - (1.02 * num(k_111491)))), Value((0.74 * num(k_111491))), Value((0.34 * num(k_111491))), TX(4203), G.INK8_5431, Value(0.9), Value(1.0)}; call(box11_111492, undefined, t269335, uint32_t(8)); });
(void)({ const Value t269336[] = {Value((num(c2_111489) - (0.42 * num(k_111491)))), Value((num(B14_111490) - (0.68 * num(k_111491)))), Value((0.66 * num(k_111491))), Value((0.13 * num(k_111491))), TX(4224), G.INK8_5431, Value(0.8), Value(1.5)}; call(box11_111492, undefined, t269336, uint32_t(8)); });
(void)({ const Value t269337[] = {Value((num(c2_111489) - (0.43 * num(k_111491)))), Value((num(B14_111490) - (1.17 * num(k_111491)))), Value((0.7 * num(k_111491))), Value((0.15 * num(k_111491))), TX(1835), G.INK8_5431, Value(0.8), Value(1.5)}; call(box11_111492, undefined, t269337, uint32_t(8)); });
{ double n3_111495 = 0.0;
for (; (n3_111495 < 6.0); (n3_111495 = (n3_111495 + 1.0))) {
{
(void)({ const Value t269339 = TX(1866); set(x_111488, NM(27), t269339, SITE(176499)); t269339; });
(void)({ const Value t269340 = x_111488; ({ const Value t269341[] = {Value(({ double t269342 = (num(c2_111489) - (0.38 * num(k_111491))); (t269342 + ((n3_111495 * 0.115) * num(k_111491))); })), Value((num(B14_111490) - (1.23 * num(k_111491)))), Value((0.035 * num(k_111491))), Value((0.06 * num(k_111491)))}; invoke(t269340, NM(46), SITE(176500), t269341, uint32_t(4)); }); });
}
} }
(void)({ const Value t269343 = TX(1835); set(x_111488, NM(27), t269343, SITE(176501)); t269343; });
(void)({ const Value t269344 = G.INK8_5431; set(x_111488, NM(289), t269344, SITE(176502)); t269344; });
(void)({ const Value t269345 = x_111488; invoke(t269345, NM(119), SITE(176503), nullptr, uint32_t(0)); });
(void)({ const Value t269346 = x_111488; ({ const Value t269347[] = {Value((num(c2_111489) - (0.47 * num(k_111491)))), Value((num(B14_111490) - (0.78 * num(k_111491)))), Value((0.1 * num(k_111491))), Value(0.0), Value(G.TAU66_5429)}; invoke(t269346, NM(275), SITE(176504), t269347, uint32_t(5)); }); });
(void)({ const Value t269348 = x_111488; invoke(t269348, NM(204), SITE(176505), nullptr, uint32_t(0)); });
(void)({ const Value t269349 = x_111488; invoke(t269349, NM(291), SITE(176506), nullptr, uint32_t(0)); });
return undefined;
}
// function 164863
Value w19536(const Call& c) { (void)c;     Value p_112317 = c[0]; 
return element(p_112317, 0.0);
}
// pools 164972
Value w19550(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value ys_112397 = c[0]; Value k_112398 = c[1]; 
(void)({ const Value t271606 = element(element(ys_112397, 0.0), 0.0); set(self, NM(57), t271606, SITE(178396)); t271606; });
(void)({ const Value t271607 = element(element(ys_112397, 1.0), 0.0); set(self, NM(450), t271607, SITE(178397)); t271607; });
const Value t271608 = get(self, NM(1204), SITE(178398)); needObject(t271608); Value c2_112399 = get(t271608, NM(186), SITE(178399)); Value lit8_112400 = get(t271608, NM(66), SITE(178400));
if (less(lit8_112400, Value(0.04), 0)) {
return undefined;
}
Value shut3_112401 = ({ Value t271610; t271610 = ({ const Value t271611 = get(get(self, NM(1204), SITE(178401)), NM(1903), SITE(178402)); if (t271611.none()) goto L271609; get(t271611, NM(491), SITE(178403)); }); L271609: t271610; });
if (truthy(shut3_112401)) {
{
for (Walk t271612(({ const Value t271614 = get(self, NM(1932), SITE(178404)); truthy(t271614) ? t271614 : Value(array()); })); t271612.next();) { const Value t271613 = listOf(t271612.now()); Value x_112402 = element(t271613, 0.0); Value e_112403 = element(t271613, 2.0);
if (truthy(({ Value t271616; t271616 = ({ const Value t271617 = get(e_112403, NM(147), SITE(178405)); if (t271617.none()) goto L271615; get(t271617, NM(228), SITE(178406)); }); L271615: t271616; }))) {
for (Walk t271618(ys_112397); t271618.next();) { const Value t271619 = listOf(t271618.now()); Value y_112404 = element(t271619, 0.0); Value r4_112405 = element(t271619, 1.0);
{
(void)({ double t271620 = ((num(r4_112405) * 0.9) * num(k_112398)); double t271621 = (0.9 * num(k_112398)); f2046(c2_112399, x_112402, y_112404, Value(t271620), Value(t271621), listed({Value(226.0), Value(238.0), Value(230.0)}), Value(0.2)); });
(void)({ Value t271622 = add(y_112404, Value((0.32 * num(k_112398)))); double t271623 = (1.5 * num(k_112398)); double t271624 = (0.13 * num(k_112398)); f2046(c2_112399, x_112402, t271622, Value(t271623), Value(t271624), listed({Value(240.0), Value(250.0), Value(242.0)}), Value(0.5)); });
}
}
}
}
return undefined;
}
}
for (Walk t271625(({ const Value t271627 = get(self, NM(1932), SITE(178407)); truthy(t271627) ? t271627 : Value(array()); })); t271625.next();) { const Value t271626 = listOf(t271625.now()); Value x_112406 = element(t271626, 0.0);
for (Walk t271628(ys_112397); t271628.next();) { const Value t271629 = listOf(t271628.now()); Value y_112407 = element(t271629, 0.0); Value r4_112408 = element(t271629, 1.0);
(void)({ double t271630 = (num(r4_112408) * num(k_112398)); double t271631 = (0.85 * num(k_112398)); Value t271632 = G.LAMP9_5444; f2046(c2_112399, x_112406, y_112407, Value(t271630), Value(t271631), t271632, Value((0.27 * num(lit8_112400)))); });
}
}
return undefined;
}
// thin 165096
Value w19567(const Call& c) { (void)c;     Value x_112440 = c[0]; 
if (truthy(get(x_112440, NM(25), SITE(178450)))) {
{
(void)({ const Value t271680 = TX(14637); set(x_112440, NM(37), t271680, SITE(178451)); t271680; });
(void)({ const double t271681 = 4.0; set(x_112440, NM(25), Value(t271681), SITE(178452)); t271681; });
}
}
return undefined;
}
// to2 165108
Value w19573(const Call& c) { (void)c;   const Value X_112442 = c.fn->held_()[0]; const Value s2_112444 = c.fn->held_()[1]; const Value side8_112445 = c.fn->held_()[2]; const double x02_112462 = num(c.fn->held_()[3]); const double x12_112463 = num(c.fn->held_()[4]); const double k_112466 = num(c.fn->held_()[5]); const Value y_112443 = c.fn->held_()[6]; const double y02_112464 = num(c.fn->held_()[7]); const double y12_112465 = num(c.fn->held_()[8]);  const Value t271722 = listOf(c[0]); Value p_112476 = element(t271722, 0.0); Value q2_112477 = element(t271722, 1.0); 
return listed({({ Value t271723 = add(X_112442, Value((num(s2_112444) / 2.0))); add(t271723, Value(((num(side8_112445) * (num(p_112476) - ((x02_112462 + x12_112463) / 2.0))) * k_112466))); }), Value(({ double t271724 = (num(y_112443) - (num(s2_112444) / 2.0)); (t271724 - ((num(q2_112477) - ((y02_112464 + y12_112465) / 2.0)) * k_112466)); }))});
}
// constructor 167264
Value w19721(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const double t274288 = ({ const double t274287 = 0.0; set(self, NM(129), Value(t274287), SITE(181012)); t274287; }); set(self, NM(522), Value(t274288), SITE(181013)); t274288; });
return self;
}
// start 167561
Value w19749(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t274665[] = {get(self, NM(515), SITE(181372)), get(get(self, NM(76), SITE(181373)), NM(633), SITE(181374)), made(SHAPE(2734), {(({ Value t274666 = get(get(self, NM(76), SITE(181378)), NM(668), SITE(181379)); equal(t274666, Value(G.LIVE2_2360)); }) ? f2034(get(get(get(self, NM(2475), SITE(181375)), NM(1145), SITE(181376)), NM(3194), SITE(181377)), undefined) : null)})}; call(G.startAt_7596, undefined, t274665, uint32_t(3)); });
}
// q2 168190
Value f19807(Value text2_113551, Value cls_113552, Value first4_113553, bool rest5_113546, Value n3_113543) { if (missing(first4_113553)) first4_113553 = Value(true); 
return ({ const Value t275670 = global(NM(50), SITE(182606)); ({ const Value t275671[] = {listed({text2_113551, glue({cls_113552, TX(14707), ((rest5_113546 && !equal(({ Value t275673; t275673 = ({ const Value t275674 = n3_113543; if (t275674.none()) goto L275672; get(t275674, NM(152), SITE(182607)); }); L275672: t275673; }), TX(305))) ? TX(14708) : TX(2))})}), made(SHAPE(2762), {first4_113553})}; invoke(t275670, NM(55), SITE(182608), t275671, uint32_t(2)); }); });
}
// set 168966
static Sleeper g19894(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self;  Value on14_113983 = c[0]; 
if (!truthy(on14_113983)) {
{
(void)({ const bool t277036 = false; set(self, NM(220), Value(t277036), SITE(184268)); t277036; });
(void)({ const Value t277037 = TX(2); set(self, NM(754), t277037, SITE(184269)); t277037; });
(void)({ Value t277039; t277039 = ({ const Value t277040 = global(NM(421), SITE(184270)); const Value t277041 = get(t277040, NM(4275), SITE(184271)); if (t277041.none()) goto L277038; ({ const Value t277042[] = {Value(false)}; call(t277041, t277040, t277042, uint32_t(1)); }); }); L277038: t277039; });
(void)({ const Value t277043[] = {TX(14765), get(self, NM(2198), SITE(184273))}; call(global(NM(4276), SITE(184272)), undefined, t277043, uint32_t(2)); });
(void)({ const Value t277044[] = {TX(14766), get(self, NM(2604), SITE(184275))}; call(global(NM(4276), SITE(184274)), undefined, t277044, uint32_t(2)); });
co_return ({ const Value t277045 = self; invoke(t277045, NM(2665), SITE(184276), nullptr, uint32_t(0)); });
}
}
Value D11_113984 = get(global(NM(421), SITE(184277)), NM(4277), SITE(184278));
if (!truthy(D11_113984)) {
co_return ({ const Value t277046 = TX(305); set(self, NM(754), t277046, SITE(184279)); t277046; });
}
if (truthy(get(D11_113984, NM(4278), SITE(184280)))) {
{
{ bool t277049 = false; Value t277048; try {
if (!equal((co_await Wait{({ const Value t277050 = D11_113984; invoke(t277050, NM(4278), SITE(184281), nullptr, uint32_t(0)); })}), TX(14767))) {
co_return ({ const Value t277051 = TX(3059); set(self, NM(754), t277051, SITE(184282)); t277051; });
}
}
 catch (Thrown& t277047) { t277049 = true; t277048 = t277047.v; } if (t277049) { 
co_return ({ const Value t277052 = TX(636); set(self, NM(754), t277052, SITE(184283)); t277052; });
} }
}
}
if (!truthy(get(self, NM(220), SITE(184284)))) {
{
(void)({ const bool t277053 = true; set(self, NM(220), Value(t277053), SITE(184285)); t277053; });
(void)({ const Value t277054 = self; invoke(t277054, NM(2665), SITE(184286), nullptr, uint32_t(0)); });
(void)({ Value t277056; t277056 = ({ const Value t277057 = global(NM(421), SITE(184287)); const Value t277058 = get(t277057, NM(4275), SITE(184288)); if (t277058.none()) goto L277055; ({ const Value t277059[] = {Value(true)}; call(t277058, t277057, t277059, uint32_t(1)); }); }); L277055: t277056; });
(void)({ const Value t277060[] = {TX(14765), get(self, NM(2198), SITE(184290))}; call(global(NM(2572), SITE(184289)), undefined, t277060, uint32_t(2)); });
(void)({ const Value t277061[] = {TX(14766), get(self, NM(2604), SITE(184292))}; call(global(NM(2572), SITE(184291)), undefined, t277061, uint32_t(2)); });
(void)({ const Value t277062 = TX(2613); set(self, NM(754), t277062, SITE(184293)); t277062; });
(void)(co_await Wait{({ const Value t277063[] = {Value(function(w19895, "", 1, {}, 2))}; construct(global(NM(3256), SITE(184294)), t277063, uint32_t(1)); })});
if ((equal(get(self, NM(58), SITE(184295)), null) && !truthy(get(self, NM(174), SITE(184296))))) {
(void)({ const Value t277064 = TX(305); set(self, NM(754), t277064, SITE(184297)); t277064; });
}
}
}
co_return get(self, NM(754), SITE(184298));
}
Value w19894(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g19894(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 169479
Value w19954(const Call& c) { (void)c;     Value q2_114207 = c[0]; 
return Value(equal(element(q2_114207, 0.0), TX(2744)));
}
// find 169862
Value w19983(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value best2_114394 = null;
for (Walk t278044(({ const Value t278045 = self; invoke(t278045, NM(75), SITE(185148), nullptr, uint32_t(0)); })); t278044.next();) { Value p_114395 = t278044.now();
if (truthy(({ const Value t278050 = ({ const Value t278047 = ({ const Value t278046 = p_114395; !truthy(t278046) ? t278046 : Value(!equal(get(p_114395, NM(4294), SITE(185149)), Value(false))); }); !truthy(t278047) ? t278047 : Value(less(lengthOf(get(p_114395, NM(2695), SITE(185150)), SITE(185151)), Value(6.0), 3)); }); !truthy(t278050) ? t278050 : Value((!truthy(best2_114394) || (({ Value t278048 = get(p_114395, NM(4295), SITE(185152)); less(t278048, get(best2_114394, NM(4295), SITE(185153)), 1); }) && (std::fabs(({ Value t278049 = get(p_114395, NM(4295), SITE(185154)); (num(t278049) - num(get(best2_114394, NM(4295), SITE(185155)))); })) > 4000.0)))); }))) {
(void)(best2_114394 = p_114395);
}
}
return best2_114394;
}
// function 171364
Value w20097(const Call& c) { (void)c;     Value a2_114912 = c[0]; Value b_114913 = c[1]; 
return Value(((!equal(get(a2_114912, NM(507), SITE(187125)), null) && !equal(get(b_114913, NM(507), SITE(187126)), null)) ? ({ Value t279877 = get(a2_114912, NM(507), SITE(187119)); (num(t279877) - num(get(b_114913, NM(507), SITE(187120)))); }) : (!equal(get(a2_114912, NM(507), SITE(187124)), null) ? (-1.0) : (!equal(get(b_114913, NM(507), SITE(187123)), null) ? 1.0 : ({ Value t279878 = get(b_114913, NM(7), SITE(187121)); (num(t279878) - num(get(a2_114912, NM(7), SITE(187122)))); })))));
}
// act 171971
Value w20122(const Call& c) { (void)c;     Value x_114943 = c[0]; Value k_114944 = c[1]; 
(void)({ Value t279911 = get(x_114943, NM(116), SITE(187163)); ({ const double t279910 = (equal(k_114944, TX(14939)) ? 1.0 : 0.0); set(t279911, NM(765), Value(t279910), SITE(187164)); t279910; }); });
return undefined;
}
// then 171998
Value w20128(const Call& c) { (void)c;     Value x_114949 = c[0]; Value k_114950 = c[1]; 
return (equal(k_114950, TX(4247)) ? listed({listed({TX(2650), TX(14972), TX(4260)})}) : listed({listed({TX(14952), TX(14973), TX(14974)})}));
}
// function 172814
Value w20370(const Call& c) { (void)c;     Value x_115177 = c[0]; 
return get(get(x_115177, NM(116), SITE(187470)), NM(2230), SITE(187471));
}
// ok 173087
Value w20397(const Call& c) { (void)c;     Value q2_115209 = c[0]; 
return Value(equal(get(get(q2_115209, NM(1008), SITE(187534)), NM(126), SITE(187535)), Value(0.0)));
}
// sec5 173328
Value w20415(const Call& c) { (void)c;     Value v_115230 = c[0]; Value t280124 = c[1]; if (t280124.undef()) t280124 = Value(2.0); Value d_115231 = t280124; 
return ({ const Value t280125 = v_115230; ({ const Value t280126[] = {d_115231}; invoke(t280125, NM(437), SITE(187552), t280126, uint32_t(1)); }); });
}
// faultCost 173488
Value w20441(const Call& c) { Globals& G = *now_; (void)c;     Value x_115288 = c[0]; Value b_115289 = c[1]; 
return Value(({ double t280199 = ({ Value t280195 = get(({ Value t280192 = G.FAULTS_5771; element(t280192, get(x_115288, NM(116), SITE(187572))); }), NM(758), SITE(187573)); (num(t280195) * num(({ const Value t280194 = element(b_115289, get(({ Value t280193 = G.FAULTS_5771; element(t280193, get(x_115288, NM(116), SITE(187574))); }), NM(1946), SITE(187575))); truthy(t280194) ? t280194 : Value(0.0); }))); }); (t280199 * num((truthy(({ const Value t280197 = G.ONCE4_5774; ({ const Value t280198[] = {get(x_115288, NM(116), SITE(187576))}; invoke(t280197, NM(443), SITE(187577), t280198, uint32_t(1)); }); })) ? Value(1.0) : ({ const Value t280196[] = {x_115288}; call(G.grown5_5773, undefined, t280196, uint32_t(1)); })))); }));
}
// advert 173840
Value w20532(const Call& c) { Globals& G = *now_; (void)c;     Value car3_115462 = c[0]; 
return listed({Value((0.82 + (0.11 * num(({ const Value t280514[] = {car3_115462}; call(G.told3_5875, undefined, t280514, uint32_t(1)); }))))), Value((0.92 + (0.06 * num(({ const Value t280515[] = {car3_115462}; call(G.told3_5875, undefined, t280515, uint32_t(1)); })))))});
}
// sellsFor 174097
Value w20569(const Call& c) { Globals& G = *now_; (void)c;     Value i_115513 = c[0]; Value l_115514 = c[1]; 
Value c2_115515 = element(G.CARS6_5749, i_115513); Value b_115516 = ({ const Value t280628[] = {i_115513}; call(G.bodyOf_127, undefined, t280628, uint32_t(1)); });
return ({ const bool t280632 = !truthy(element(l_115514, 2.0)); t280632 ? Value(t280632) : ({ const Value t280629 = l_115514; const Value t280630 = element(t280629, Value(2.0)); ({ const Value t280631[] = {made(SHAPE(2825), {b_115516, get(c2_115515, NM(83), SITE(187879)), get(c2_115515, NM(652), SITE(187880)), Value(less(get(c2_115515, NM(2151), SITE(187881)), Value(0.0), 1))})}; call(t280630, t280629, t280631, uint32_t(1)); }); }); });
}
// few 174197
Value w20576(const Call& c) { (void)c;     Value s2_115530 = c[0]; Value t280655 = c[1]; if (t280655.undef()) t280655 = Value(4.0); Value n3_115531 = t280655; 
return made(SHAPE(2827), {TX(3501), n3_115531, glue({TX(15947), n3_115531, TX(15948)})});
}
// text 174282
Value w20645(const Call& c) { (void)c;      
return TX(15994);
}
// function 174283
Value w20647(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_115584 = c.fn->held_()[0];  Value c2_115585 = c[0]; 
return ({ const Value t280749 = ({ const Value t280746[] = {s2_115584, c2_115585}; call(G.fit2_5917, undefined, t280746, uint32_t(2)); }); !truthy(t280749) ? t280749 : ({ const Value t280747 = get(c2_115585, NM(2147), SITE(187990)); ({ const Value t280748[] = {Value(function(w20648, "", 1, {}, 2))}; invoke(t280747, NM(73), SITE(187991), t280748, uint32_t(1)); }); }); });
}
// check 174628
Value w20709(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115712 = c[0]; Value id_115713 = c[1]; Value who3_115714 = c[2]; 
(void)({ const Value t281182[] = {s2_115712}; call(G.free2_5926, undefined, t281182, uint32_t(1)); });
Value c2_115715 = ({ const Value t281183[] = {s2_115712, id_115713}; call(G.own8_5853, undefined, t281183, uint32_t(2)); }); double p_115716 = (equal(who3_115714, TX(3159)) ? 50.0 : 140.0);
(void)({ const Value t281184[] = {({ const Value t281188 = ({ const Value t281185 = c2_115715; !truthy(t281185) ? t281185 : Value(!truthy(get(c2_115715, NM(2148), SITE(188312)))); }); !truthy(t281188) ? t281188 : Value(({ Value t281187 = get(c2_115715, NM(143), SITE(188313)); less(t281187, ({ const Value t281186[] = {s2_115712}; call(G.stamp2_5852, undefined, t281186, uint32_t(1)); }), 2); })); }), TX(3086)}; call(G.need2_5925, undefined, t281184, uint32_t(2)); });
(void)({ const Value t281189[] = {s2_115712, Value(p_115716)}; call(G.cash_5928, undefined, t281189, uint32_t(2)); });
(void)f5774(s2_115712, Value((-p_115716)), TX(3206));
(void)({ const Value t281190[] = {c2_115715, Value(0.03)}; call(G.learn_5871, undefined, t281190, uint32_t(2)); });
Value found2_115717 = Value(array());
for (Walk t281191(get(c2_115715, NM(2147), SITE(188314))); t281191.next();) { Value x_115718 = t281191.now();
if ((!truthy(get(x_115718, NM(833), SITE(188315))) && !truthy(({ const Value t281192[] = {s2_115712, get(element(G.HANDS_5783, who3_115714), NM(3037), SITE(188316))}; call(G.hit_5745, undefined, t281192, uint32_t(2)); })))) {
{
(void)({ const bool t281194 = ({ const bool t281193 = true; set(x_115718, NM(2131), Value(t281193), SITE(188317)); t281193; }); set(x_115718, NM(833), Value(t281194), SITE(188318)); t281194; });
(void)({ const Value t281195 = found2_115717; ({ const Value t281196[] = {get(({ const Value t281197[] = {get(x_115718, NM(116), SITE(188319)), get(c2_115715, NM(532), SITE(188320))}; call(G.faultOf_5781, undefined, t281197, uint32_t(2)); }), NM(91), SITE(188321))}; invoke(t281195, NM(2), SITE(188322), t281196, uint32_t(1)); }); });
}
}
}
(void)({ const Value t281199 = ({ const Value t281198[] = {s2_115712}; call(G.stamp2_5852, undefined, t281198, uint32_t(1)); }); set(c2_115715, NM(2156), t281199, SITE(188323)); t281199; });
(void)({ const Value t281200[] = {s2_115712, (truthy(lengthOf(found2_115717, SITE(188330))) ? glue({get(element(G.HANDS_5783, who3_115714), NM(91), SITE(188324)), TX(3728), ({ const Value t281201[] = {get(c2_115715, NM(532), SITE(188325))}; call(G.the_5759, undefined, t281201, uint32_t(1)); }), TX(2954), ({ const Value t281204 = ({ const Value t281202 = found2_115717; ({ const Value t281203[] = {TX(16059)}; invoke(t281202, NM(17), SITE(188326), t281203, uint32_t(1)); }); }); invoke(t281204, NM(2208), SITE(188327), nullptr, uint32_t(0)); }), TX(2884)}) : glue({get(element(G.HANDS_5783, who3_115714), NM(91), SITE(188328)), TX(16060), ({ const Value t281205[] = {get(c2_115715, NM(532), SITE(188329))}; call(G.the_5759, undefined, t281205, uint32_t(1)); }), TX(3039), (equal(who3_115714, TX(3159)) ? TX(16061) : TX(16062))}))}; call(G.note_5815, undefined, t281200, uint32_t(2)); });
return undefined;
}
// tyres 174662
Value w20711(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115724 = c[0]; Value id_115725 = c[1]; Value kind3_115726 = c[2]; 
(void)({ const Value t281234[] = {s2_115724}; call(G.free2_5926, undefined, t281234, uint32_t(1)); });
Value c2_115727 = ({ const Value t281235[] = {s2_115724, id_115725}; call(G.own8_5853, undefined, t281235, uint32_t(2)); }); Value t_115728 = element(G.TYRES2_5768, kind3_115726); Value p_115729 = ({ const Value t281236[] = {get(c2_115727, NM(532), SITE(188353)), kind3_115726, get(get(c2_115727, NM(815), SITE(188354)), NM(62), SITE(188355))}; call(G.tyrePrice_5931, undefined, t281236, uint32_t(3)); });
(void)({ const Value t281237[] = {({ const Value t281241 = c2_115727; !truthy(t281241) ? t281241 : ({ const Value t281239 = ({ const Value t281238[] = {get(c2_115727, NM(532), SITE(188356))}; call(G.kindsFor_5770, undefined, t281238, uint32_t(1)); }); ({ const Value t281240[] = {kind3_115726}; invoke(t281239, NM(443), SITE(188357), t281240, uint32_t(1)); }); }); }), TX(16069)}; call(G.need2_5925, undefined, t281237, uint32_t(2)); });
(void)({ const Value t281242[] = {s2_115724, p_115729}; call(G.cash_5928, undefined, t281242, uint32_t(2)); });
(void)f5774(s2_115724, Value((-num(p_115729))), TX(3303));
if (less(get(get(c2_115727, NM(1845), SITE(188358)), NM(12), SITE(188359)), Value(12.0), 1)) {
(void)({ const Value t281246 = ({ const Value t281244 = ({ Arr* t281243 = array(2); spread(t281243, get(c2_115727, NM(1090), SITE(188360))); t281243->push(get(c2_115727, NM(1845), SITE(188361))); Value{t281243}; }); ({ const Value t281245[] = {Value((-2.0))}; invoke(t281244, NM(74), SITE(188362), t281245, uint32_t(1)); }); }); set(c2_115727, NM(1090), t281246, SITE(188363)); t281246; });
}
(void)({ const Value t281247 = made(SHAPE(912), {kind3_115726, Value(100.0)}); set(c2_115727, NM(1845), t281247, SITE(188364)); t281247; });
return undefined;
}
// repay 174806
Value w20725(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115786 = c[0]; Value v_115787 = c[1]; 
(void)({ const Value t281468[] = {s2_115786}; call(G.free2_5926, undefined, t281468, uint32_t(1)); });
(void)({ const Value t281469[] = {get(s2_115786, NM(2190), SITE(188482)), TX(16103)}; call(G.need2_5925, undefined, t281469, uint32_t(2)); });
(void)(v_115787 = Value(({ double t281470 = num(v_115787); Jmin(t281470, std::ceil(num(get(get(s2_115786, NM(2190), SITE(188483)), NM(12), SITE(188484))))); })));
(void)({ const Value t281471[] = {s2_115786, v_115787}; call(G.cash_5928, undefined, t281471, uint32_t(2)); });
(void)f5774(s2_115786, Value((-num(v_115787))), TX(3354));
(void)({ const Value t281472 = get(s2_115786, NM(2190), SITE(188485)); const Value t281474 = get(t281472, NM(12), SITE(188486)); const double t281475 = (num(t281474) - num(v_115787)); set(t281472, NM(12), Value(t281475), SITE(188487)); t281475; });
if (less(get(get(s2_115786, NM(2190), SITE(188488)), NM(12), SITE(188489)), Value(0.0), 2)) {
{
(void)({ const Value t281476 = null; set(s2_115786, NM(2190), t281476, SITE(188490)); t281476; });
(void)({ const Value t281477[] = {s2_115786, TX(16104), TX(3062)}; call(G.note_5815, undefined, t281477, uint32_t(3)); });
}
}
return undefined;
}
// function 176384
Value w20870(const Call& c) { Globals& G = *now_; (void)c;     Value c2_116093 = c[0]; 
return ({ const Value t282469[] = {glue({TX(16312), ({ const Value t282470[] = {get(c2_116093, NM(532), SITE(189431))}; call(G.the_5759, undefined, t282470, uint32_t(1)); })}), listed({TX(16313), get(c2_116093, NM(80), SITE(189432))}), made(SHAPE(2853), {Value(G.RUNIN_5801), glue({Value(Jround((800.0 - num(get(c2_116093, NM(1628), SITE(189433)))))), TX(16314)}), Value(1.0)})}; call(G.ch_5995, undefined, t282469, uint32_t(3)); });
}
// function 176495
Value w20934(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_116197 = c.fn->held_()[0]; const Value c2_116200 = c.fn->held_()[1]; const Value off3_116232 = c.fn->held_()[2];  Value h4_116236 = c[0]; 
Value have3_116237 = ({ const Value t283326 = ({ const Value t283325 = get(s2_116197, NM(3421), SITE(190265)); truthy(t283325) ? t283325 : Value(array()); }); ({ const Value t283327[] = {get(h4_116236, NM(126), SITE(190266))}; invoke(t283326, NM(443), SITE(190267), t283327, uint32_t(1)); }); });
return ({ const Value t283328[] = {get(h4_116236, NM(91), SITE(190268)), listed({TX(777), get(c2_116200, NM(80), SITE(190269)), get(h4_116236, NM(126), SITE(190270))}), made(SHAPE(2891), {get(h4_116236, NM(126), SITE(190271)), (truthy(have3_116237) ? Value(0.0) : get(h4_116236, NM(718), SITE(190272))), ({ const Value t283330 = glue({({ const Value t283329 = get(h4_116236, NM(717), SITE(190273)); truthy(t283329) ? t283329 : TX(2); }), (truthy(have3_116237) ? TX(16584) : TX(2))}); invoke(t283330, NM(328), SITE(190274), nullptr, uint32_t(0)); }), off3_116232})}; call(G.ch_5995, undefined, t283328, uint32_t(3)); });
}
// function 176508
Value w20945(const Call& c) { Globals& G = *now_; (void)c;     Value x_116249 = c[0]; 
return get(element(G.GEAR_5854, x_116249), NM(91), SITE(190305));
}
// lands 176731
Value w21037(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return (truthy(lengthOf(G.LANDS8_6010, SITE(190903))) ? ({ const Value t283882 = G.LANDS8_6010; ({ const Value t283883[] = {Value(function(w21038, "", 1, {}, 2))}; invoke(t283882, NM(16), SITE(190902), t283883, uint32_t(1)); }); }) : listed({TX(49)}));
}
// function 177596
Value w21111(const Call& c) { (void)c;     Value c2_116609 = c[0]; 
return ({ const Value t284438 = c2_116609; ({ const Value t284439[] = {TX(4103), Value(function(w21112, "", 1, {c2_116609}, 2))}; invoke(t284438, NM(2445), SITE(191623), t284439, uint32_t(2)); }); });
}
// S24 178285
Value w21246(const Call& c) { Globals& G = *now_; (void)c;     Value t_116886 = c[0]; Value a2_116887 = c[1]; Value b_116888 = c[2]; 
return ({ const Value t285124[] = {Value(({ double t285125 = (num(t_116886) - num(a2_116887)); (t285125 / (num(b_116888) - num(a2_116887))); }))}; call(G.ease19_6070, undefined, t285124, uint32_t(1)); });
}
// on4 178286
Value w21247(const Call& c) { (void)c;     Value t_116889 = c[0]; Value a2_116890 = c[1]; Value b_116891 = c[2]; 
return Value((less(t_116889, a2_116890, 3) && less(t_116889, b_116891, 0)));
}
// function 178329
Value w21256(const Call& c) { (void)c;   const Value x_116912 = c.fn->held_()[0]; const Value pull2_116914 = c.fn->held_()[1];  Value p_116915 = c[0]; 
(void)({ const Value t285143 = p_116915; ({ const Value t285144[] = {Value(0.0), Value(0.0), Value(0.0)}; invoke(t285143, NM(239), SITE(192327), t285144, uint32_t(3)); }); });
for (Walk t285145(listed({listed({Value((-0.1)), Value(0.12)}), listed({Value(0.1), Value((-0.1))})})); t285145.next();) { const Value t285146 = listOf(t285145.now()); Value a2_116916 = element(t285146, 0.0); Value r4_116917 = element(t285146, 1.0);
(void)({ const Value t285147 = p_116915; ({ const Value t285148[] = {({ Value t285149 = add(x_116912, a2_116916); add(t285149, Value((0.012 * num(pull2_116914)))); }), Value(0.0), Value(function(w21257, "", 1, {}, 2)), add(r4_116917, Value((0.05 * num(pull2_116914))))}; invoke(t285147, NM(638), SITE(192328), t285148, uint32_t(4)); }); });
}
return undefined;
}
// host 179485
Value w21429(const Call& c) { Globals& G = *now_; (void)c;      
return G.host2_6179;
}
// function 179878
Value w21466(const Call& c) { (void)c;     Value c2_117356 = c[0]; 
double u_117357 = (Jmod(num(get(c2_117356, NM(174), SITE(193129))), 27.0) / 5.0); const Value t286313 = c2_117356; needObject(t286313); Value P15_117358 = get(t286313, NM(887), SITE(193130)); Value V5_117359 = get(t286313, NM(806), SITE(193131)); Value X_117360 = get(t286313, NM(481), SITE(193132));
if (((u_117357 < 1.0) && !truthy(({ const Value t286314 = listed({TX(628), TX(3638)}); ({ const Value t286315[] = {get(P15_117358, NM(1145), SITE(193133))}; invoke(t286314, NM(443), SITE(193134), t286315, uint32_t(1)); }); })))) {
{
double L5_117361 = ({ Value t286316 = get(P15_117358, NM(526), SITE(193135)); (num(t286316) - num(get(P15_117358, NM(12), SITE(193136)))); });
(void)({ const Value t286317 = get(c2_117356, NM(7), SITE(193137)); invoke(t286317, NM(35), SITE(193138), nullptr, uint32_t(0)); });
(void)({ const Value t286318 = get(c2_117356, NM(7), SITE(193139)); invoke(t286318, NM(119), SITE(193140), nullptr, uint32_t(0)); });
Value z0_117362 = ({ const Value t286319[] = {Value(({ Value t286320 = element(get(P15_117358, NM(688), SITE(193141)), 0.0); (num(t286320) - (equal(get(P15_117358, NM(1145), SITE(193142)), TX(179)) ? 0.6 : 0.4)); }))}; call(X_117360, undefined, t286319, uint32_t(1)); }); Value bin_117363 = ({ const Value t286322 = get(get(P15_117358, NM(81), SITE(193143)), NM(3569), SITE(193144)); !truthy(t286322) ? t286322 : Value(Jmin(num(z0_117362), num(({ const Value t286321[] = {Value((num(get(get(get(P15_117358, NM(81), SITE(193145)), NM(3569), SITE(193146)), NM(7), SITE(193147))) - 0.04))}; call(X_117360, undefined, t286321, uint32_t(1)); })))); });
(void)({ const Value t286323 = get(c2_117356, NM(7), SITE(193148)); ({ const Value t286324[] = {Value(0.0), Value(0.0), ({ const Value t286325 = bin_117363; !t286325.none() ? t286325 : z0_117362; }), get(V5_117359, NM(456), SITE(193149))}; invoke(t286323, NM(120), SITE(193150), t286324, uint32_t(4)); }); });
if (truthy(({ const Value t286326 = bin_117363; !truthy(t286326) ? t286326 : Value(less(z0_117362, bin_117363, 1)); }))) {
(void)({ const Value t286327 = get(c2_117356, NM(7), SITE(193151)); ({ const Value t286328[] = {bin_117363, Value(0.0), Value((num(z0_117362) - num(bin_117363))), Value(({ Value t286329 = get(V5_117359, NM(456), SITE(193152)); (num(t286329) - (1.1 * num(get(V5_117359, NM(152), SITE(193153))))); }))}; invoke(t286327, NM(120), SITE(193154), t286328, uint32_t(4)); }); });
}
if (truthy(({ const Value t286330 = get(P15_117358, NM(2343), SITE(193155)); !truthy(t286330) ? t286330 : Value(!equal(get(P15_117358, NM(1145), SITE(193156)), TX(179))); }))) {
(void)({ const Value t286331 = get(c2_117356, NM(7), SITE(193157)); ({ const Value t286332[] = {({ const Value t286333[] = {add(element(get(P15_117358, NM(688), SITE(193158)), 1.0), Value(0.4))}; call(X_117360, undefined, t286333, uint32_t(1)); }), Value(0.0), Value(Jmax(0.0, ({ Value t286336 = ({ const Value t286334[] = {Value((num(get(P15_117358, NM(2343), SITE(193159))) - 0.12))}; call(X_117360, undefined, t286334, uint32_t(1)); }); (num(t286336) - num(({ const Value t286335[] = {add(element(get(P15_117358, NM(688), SITE(193160)), 1.0), Value(0.4))}; call(X_117360, undefined, t286335, uint32_t(1)); }))); }))), get(V5_117359, NM(456), SITE(193161))}; invoke(t286331, NM(120), SITE(193162), t286332, uint32_t(4)); }); });
}
(void)({ const Value t286337 = get(c2_117356, NM(7), SITE(193163)); invoke(t286337, NM(121), SITE(193164), nullptr, uint32_t(0)); });
(void)({ const Value t286338 = get(c2_117356, NM(124), SITE(193165)); ({ const Value t286339[] = {({ const Value t286340[] = {Value(0.0)}; call(X_117360, undefined, t286340, uint32_t(1)); }), Value(({ Value t286341 = get(V5_117359, NM(456), SITE(193166)); (num(t286341) - (0.55 * num(get(V5_117359, NM(152), SITE(193167))))); })), Value(function(w21467, "", 1, {c2_117356, P15_117358, Value(L5_117361), Value(u_117357)}, 2))}; invoke(t286338, NM(81), SITE(193168), t286339, uint32_t(3)); }); });
(void)({ const Value t286342 = TX(308); set(get(c2_117356, NM(7), SITE(193169)), NM(27), t286342, SITE(193170)); t286342; });
(void)({ const Value t286343 = get(c2_117356, NM(7), SITE(193171)); invoke(t286343, NM(40), SITE(193172), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 179899
Value w21471(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_117371 = c.fn->held_()[0];  Value p2_117374 = c[0]; 
return ({ const Value t286383[] = {p2_117374, made(SHAPE(1035), {q2_117371})}; call(G.mug_2463, undefined, t286383, uint32_t(2)); });
}
// overall 180249
Value w21527(const Call& c) { (void)c;     Value p_117526 = c[0]; Value s2_117527 = c[1]; 
(void)({ const Value t286873 = p_117526; ({ const Value t286874[] = {Value(0.28), Value(1.06), Value(0.02), TX(1902)}; invoke(t286873, NM(171), SITE(193550), t286874, uint32_t(4)); }); });
Value c2_117528 = (equal(get(s2_117527, NM(891), SITE(193552)), Value(2.0)) ? TX(4219) : (truthy(get(s2_117527, NM(891), SITE(193551))) ? TX(17048) : TX(4143))); Value e_117529 = (equal(get(s2_117527, NM(891), SITE(193554)), Value(2.0)) ? TX(4485) : (truthy(get(s2_117527, NM(891), SITE(193553))) ? TX(1866) : TX(2720)));
(void)({ const Value t286875 = p_117526; ({ const Value t286876[] = {TX(17049), ({ const Value t286877 = p_117526; ({ const Value t286878[] = {Value(0.0), Value(0.0), Value(0.56), Value(0.0), listed({Value(0.0), TX(17050)}), listed({Value(0.4), c2_117528}), listed({Value(1.0), TX(17051)})}; invoke(t286877, NM(127), SITE(193555), t286878, uint32_t(7)); }); })}; invoke(t286875, NM(473), SITE(193556), t286876, uint32_t(2)); }); });
(void)({ const Value t286879 = p_117526; ({ const Value t286880[] = {listed({listed({Value(0.28), Value(1.02)}), listed({Value(0.28), Value(0.44)})}), e_117529, Value(0.01)}; invoke(t286879, NM(117), SITE(193557), t286880, uint32_t(3)); }); });
for (Walk t286881(listed({Value(0.12), Value(0.44)})); t286881.next();) { Value a2_117530 = t286881.now();
(void)({ const Value t286882 = p_117526; ({ const Value t286883[] = {listed({listed({a2_117530, Value(0.94)}), listed({Value((num(a2_117530) - (less(a2_117530, Value(0.2), 0) ? 0.05 : (-0.05)))), Value(0.56)})}), e_117529, Value(0.018)}; invoke(t286882, NM(117), SITE(193558), t286883, uint32_t(3)); }); });
}
if (equal(get(s2_117527, NM(891), SITE(193559)), Value(2.0))) {
(void)({ const Value t286884 = p_117526; ({ const Value t286885[] = {TX(17052), Value(0.19), Value(0.82), Value(0.045), e_117529}; invoke(t286884, NM(174), SITE(193560), t286885, uint32_t(5)); }); });
} else {
if (!truthy(get(s2_117527, NM(891), SITE(193561)))) {
{
(void)({ const Value t286886 = p_117526; ({ const Value t286887[] = {Value(0.32), Value(0.74), Value(0.09), Value(0.07), TX(2644), Value(0.0)}; invoke(t286886, NM(61), SITE(193562), t286887, uint32_t(6)); }); });
(void)({ const Value t286888 = p_117526; ({ const Value t286889[] = {TX(4751), Value(0.365), Value(0.762), Value(0.03), TX(4135)}; invoke(t286888, NM(174), SITE(193563), t286889, uint32_t(5)); }); });
}
}
}
return undefined;
}
// truth 181550
Value w21728(const Call& c) { Globals& G = *now_; (void)c;     Value d_118052 = c[0]; 
return made(SHAPE(2971), {TX(17209), listed({({ Obj* t288345 = object(6); copyInto(t288345, d_118052); t288345->put(NM(647), TX(2386)); t288345->put(NM(1145), TX(3336)); t288345->put(NM(633), Value(18.2)); t288345->put(NM(729), Value(0.0)); t288345->put(NM(1112), Value(function(w21729, "play", 1, {d_118052}, 2))); Value{t288345}; }), ({ Value t288350 = made(SHAPE(1050), {({ Obj* t288346 = object(6); copyInto(t288346, d_118052); t288346->put(NM(647), TX(17166)); t288346->put(NM(532), Value(5.0)); t288346->put(NM(1232), Value(1.0)); t288346->put(NM(633), Value(15.0)); t288346->put(NM(1112), G.corner4_8408); Value{t288346}; }), ({ Obj* t288347 = object(5); copyInto(t288347, d_118052); t288347->put(NM(647), TX(17180)); t288347->put(NM(532), Value(19.0)); t288347->put(NM(633), Value(2.0)); t288347->put(NM(1112), G.ditched_8411); Value{t288347}; }), ({ Obj* t288348 = object(5); copyInto(t288348, d_118052); t288348->put(NM(647), TX(3654)); t288348->put(NM(532), Value(19.0)); t288348->put(NM(633), Value(15.0)); t288348->put(NM(1112), G.landed_8409); Value{t288348}; }), ({ Obj* t288349 = object(6); copyInto(t288349, d_118052); t288349->put(NM(647), TX(12310)); t288349->put(NM(532), Value(1.0)); t288349->put(NM(1232), Value(0.0)); t288349->put(NM(633), Value(20.0)); t288349->put(NM(1112), G.caught_8410); Value{t288349}; })}); element(t288350, get(d_118052, NM(152), SITE(194517))); }), ({ Obj* t288351 = object(6); copyInto(t288351, d_118052); t288351->put(NM(647), TX(2386)); t288351->put(NM(1145), TX(3336)); t288351->put(NM(633), Value(18.3)); t288351->put(NM(729), Value(0.0)); t288351->put(NM(1112), Value(function(w21730, "play", 1, {d_118052}, 2))); Value{t288351}; })})});
}
// function 181649
Value w21742(const Call& c) { Globals& G = *now_; (void)c;   const Value o_118078 = c.fn->held_()[0];  Value p2_118080 = c[0]; 
return ({ const Value t288387[] = {p2_118080, o_118078}; call(G.hung_2503, undefined, t288387, uint32_t(2)); });
}
// function 183059
Value w21811(const Call& c) { Globals& G = *now_; (void)c;     Value c2_118268 = c[0]; 
const Value t288652 = c2_118268; needObject(t288652); Value P15_118269 = get(t288652, NM(887), SITE(194710)); double way4_118270 = Jmod(num(get(c2_118268, NM(126), SITE(194711))), 3.0); Value w_118271 = ({ const Value t288653[] = {TX(3159), get(P15_118269, NM(690), SITE(194712))}; construct(G.Way2_6065, t288653, uint32_t(2)); });
(void)({ const Value t288656 = ({ const Value t288654 = w_118271; ({ const Value t288655[] = {Value(1.0)}; invoke(t288654, NM(169), SITE(194713), t288655, uint32_t(1)); }); }); ({ const Value t288657[] = {TX(1445), Value(2.2)}; invoke(t288656, NM(1140), SITE(194714), t288657, uint32_t(2)); }); });
Value t1_118272 = get(w_118271, NM(174), SITE(194715));
(void)({ const Value t288660 = ({ const Value t288658 = w_118271; ({ const Value t288659[] = {Value((-1.0))}; invoke(t288658, NM(169), SITE(194716), t288659, uint32_t(1)); }); }); ({ const Value t288661[] = {TX(1212), Value(1.6)}; invoke(t288660, NM(1140), SITE(194717), t288661, uint32_t(2)); }); });
(void)({ const Value t288662 = w_118271; ({ const Value t288663[] = {TX(928), Value(1.6)}; invoke(t288662, NM(1140), SITE(194718), t288663, uint32_t(2)); }); });
if ((way4_118270 == 0.0)) {
{
(void)({ const Value t288666 = ({ const Value t288664 = w_118271; ({ const Value t288665[] = {Value(1.0)}; invoke(t288664, NM(169), SITE(194719), t288665, uint32_t(1)); }); }); ({ const Value t288667[] = {TX(1445), Value(2.2)}; invoke(t288666, NM(1140), SITE(194720), t288667, uint32_t(2)); }); });
}
} else {
if ((way4_118270 == 1.0)) {
{
(void)({ const Value t288672 = ({ const Value t288670 = ({ const Value t288668 = w_118271; ({ const Value t288669[] = {add(get(P15_118269, NM(61), SITE(194721)), Value(0.52))}; invoke(t288668, NM(1136), SITE(194722), t288669, uint32_t(1)); }); }); ({ const Value t288671[] = {TX(117), Value(3.0)}; invoke(t288670, NM(1140), SITE(194723), t288671, uint32_t(2)); }); }); ({ const Value t288673[] = {get(P15_118269, NM(690), SITE(194724))}; invoke(t288672, NM(1136), SITE(194725), t288673, uint32_t(1)); }); });
}
} else {
{
(void)({ const Value t288678 = ({ const Value t288676 = ({ const Value t288674 = w_118271; ({ const Value t288675[] = {Value((num(get(P15_118269, NM(186), SITE(194726))) - 0.4))}; invoke(t288674, NM(1136), SITE(194727), t288675, uint32_t(1)); }); }); ({ const Value t288677[] = {TX(4392), Value(1.4), made(SHAPE(1041), {made(SHAPE(1090), {listed({Value(0.3), Value(0.3)})})})}; invoke(t288676, NM(1140), SITE(194728), t288677, uint32_t(3)); }); }); ({ const Value t288679[] = {get(P15_118269, NM(690), SITE(194729))}; invoke(t288678, NM(1136), SITE(194730), t288679, uint32_t(1)); }); });
}
}
}
(void)({ const Value t288682 = ({ const Value t288680 = w_118271; ({ const Value t288681[] = {TX(1264), Value(1.4)}; invoke(t288680, NM(1140), SITE(194731), t288681, uint32_t(2)); }); }); invoke(t288682, NM(101), SITE(194732), nullptr, uint32_t(0)); });
return made(SHAPE(2939), {get(w_118271, NM(174), SITE(194733)), listed({listed({Value(0.3), TX(3159), TX(4214)}), listed({((way4_118270 == 0.0) ? add(t1_118272, Value(3.6)) : ((way4_118270 == 1.0) ? ({ Value t288684 = add(t1_118272, Value(4.0)); add(t288684, Value((({ Value t288683 = add(get(P15_118269, NM(61), SITE(194734)), Value(0.52)); (num(t288683) - num(get(P15_118269, NM(690), SITE(194735)))); }) / 1.15))); }) : ({ Value t288686 = add(t1_118272, Value(3.4)); add(t288686, Value((({ double t288685 = (num(get(P15_118269, NM(186), SITE(194736))) - 0.4); (t288685 - num(get(P15_118269, NM(690), SITE(194737)))); }) / 1.15))); }))), TX(3159), element(listed({TX(17233), TX(17234), TX(17235)}), way4_118270)})}), Value(array()), Value(function(w21812, "at", 1, {w_118271, Value(way4_118270), t1_118272, P15_118269, c2_118268}, 0))});
}
// function 183545
Value w21943(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value want_118592 = c.fn->held_()[0]; const Value d_118591 = c.fn->held_()[1];  Value f3_118595 = c[0]; Value k_118596 = c[1]; 
return (truthy(({ const Value t289496 = ({ const Value t289493 = want_118592; !truthy(t289493) ? t289493 : get(d_118591, NM(425), SITE(195414)); }); !truthy(t289496) ? t289496 : Value(!truthy(({ const Value t289494 = want_118592; ({ const Value t289495[] = {element(get(d_118591, NM(425), SITE(195415)), k_118596)}; invoke(t289494, NM(443), SITE(195416), t289495, uint32_t(1)); }); }))); })) ? Value(0.0) : ({ const Value t289491 = self; ({ const Value t289492[] = {k_118596}; invoke(t289491, NM(1946), SITE(195413), t289492, uint32_t(1)); }); }));
}
// lim8 183734
Value w21961(const Call& c) { (void)c;     Value v_118663 = c[0]; Value t289712 = c[1]; if (t289712.undef()) t289712 = Value(0.0); Value a2_118664 = t289712; Value t289713 = c[2]; if (t289713.undef()) t289713 = Value(1.0); Value b_118665 = t289713; 
return (less(v_118663, a2_118664, 0) ? a2_118664 : (less(v_118663, b_118665, 1) ? b_118665 : v_118663));
}
// save 184203
Value w22013(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ Value t290266; t290266 = ({ const Value t290267 = get(self, NM(2428), SITE(196137)); const Value t290268 = get(t290267, NM(35), SITE(196138)); if (t290268.none()) goto L290265; ({ const Value t290269[] = {get(self, NM(2855), SITE(196139))}; call(t290268, t290267, t290269, uint32_t(1)); }); }); L290265: t290266; });
return undefined;
}
// extras 184715
Value w22100(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_119099 = c[0]; Value where_119100 = c[1]; 
const Value t291334 = c2_119099; needObject(t291334); Value p_119101 = get(t291334, NM(124), SITE(197224)); Value P15_119102 = get(t291334, NM(887), SITE(197225)); Value V5_119103 = get(t291334, NM(806), SITE(197226)); Value X_119104 = get(t291334, NM(481), SITE(197227)); Value s2_119105 = get(t291334, NM(103), SITE(197228)); Value t_119106 = get(t291334, NM(174), SITE(197229)); Value B14_119107 = get(V5_119103, NM(456), SITE(197230)); Value k_119108 = get(V5_119103, NM(152), SITE(197231)); Value at19_119109 = Value(function(w22101, "at19", 3, {p_119101, X_119104, B14_119107, k_119108}, 2));
if (truthy(({ Value t291335 = G.PLACE5_6265; element(t291335, get(self, NM(647), SITE(197232))); }))) {
(void)({ Value t291337; t291337 = ({ const Value t291339 = ({ Value t291338 = G.PLACE5_6265; element(t291338, get(self, NM(647), SITE(197233))); }); const Value t291340 = get(t291339, NM(3825), SITE(197234)); if (t291340.none()) goto L291336; ({ const Value t291341[] = {c2_119099, where_119100, at19_119109}; call(t291340, t291339, t291341, uint32_t(3)); }); }); L291336: t291337; });
} else {
if (equal(get(self, NM(647), SITE(197235)), TX(3159))) {
{
if (equal(where_119100, TX(1534))) {
{
if (truthy(get(s2_119105, NM(1116), SITE(197236)))) {
(void)({ Value t291342 = add(get(get(get(P15_119102, NM(81), SITE(197237)), NM(1574), SITE(197238)), NM(7), SITE(197239)), Value(0.16)); f22101(t291342, Value(0.0), Value(function(w22102, "", 1, {t_119106}, 2)), p_119101, X_119104, B14_119107, k_119108); });
} else {
(void)({ Value t291343 = add(get(get(get(P15_119102, NM(81), SITE(197240)), NM(1574), SITE(197241)), NM(7), SITE(197242)), Value(0.16)); f22101(t291343, Value(0.0), Value(function(w22104, "", 1, {}, 2)), p_119101, X_119104, B14_119107, k_119108); });
}
}
}
if (truthy(({ const bool t291344 = equal(where_119100, TX(132)); !t291344 ? Value(t291344) : get(s2_119105, NM(4437), SITE(197243)); }))) {
{
double u_119118 = Jmod((num(t_119106) * 0.05), 1.0); Value a2_119119 = ({ const Value t291345[] = {add(element(get(P15_119102, NM(621), SITE(197244)), 1.0), Value(0.5)), add(get(P15_119102, NM(526), SITE(197245)), Value(0.3)), Value(u_119118)}; call(G.mix28_6348, undefined, t291345, uint32_t(3)); }); double y_119120 = (0.62 + (0.1 * std::sin((u_119118 * 9.0))));
(void)({ const Value t291346 = p_119101; ({ const Value t291347[] = {({ const Value t291348[] = {a2_119119}; call(X_119104, undefined, t291348, uint32_t(1)); }), ({ Value t291349 = get(V5_119103, NM(8), SITE(197246)); add(t291349, Value((y_119120 * num(k_119108)))); }), Value(function(w22106, "", 1, {t_119106}, 2))}; invoke(t291346, NM(81), SITE(197247), t291347, uint32_t(3)); }); });
}
}
if (truthy(({ const bool t291350 = equal(where_119100, TX(132)); !t291350 ? Value(t291350) : get(s2_119105, NM(549), SITE(197248)); }))) {
(void)({ const Value t291351 = p_119101; ({ const Value t291352[] = {({ const Value t291353[] = {add(get(P15_119102, NM(690), SITE(197249)), Value(0.7))}; call(X_119104, undefined, t291353, uint32_t(1)); }), get(V5_119103, NM(8), SITE(197250)), Value(function(w22107, "", 1, {t_119106}, 2))}; invoke(t291351, NM(81), SITE(197251), t291352, uint32_t(3)); }); });
}
}
} else {
{
if (equal(where_119100, TX(1534))) {
(void)({ Value t291354 = get(get(get(P15_119102, NM(81), SITE(197252)), NM(4415), SITE(197253)), NM(7), SITE(197254)); Value t291355 = get(get(get(P15_119102, NM(81), SITE(197255)), NM(4415), SITE(197256)), NM(8), SITE(197257)); f22101(t291354, t291355, Value(function(w22109, "", 1, {s2_119105}, 2)), p_119101, X_119104, B14_119107, k_119108); });
}
if (truthy(({ const bool t291356 = equal(where_119100, TX(1534)); !t291356 ? Value(t291356) : get(s2_119105, NM(4440), SITE(197258)); }))) {
(void)({ Value t291357 = add(get(P15_119102, NM(254), SITE(197259)), Value(0.6)); f22101(t291357, Value(1.6), Value(function(w22110, "", 1, {}, 2)), p_119101, X_119104, B14_119107, k_119108); });
}
Value w_119125 = get(get(P15_119102, NM(81), SITE(197260)), NM(2420), SITE(197261));
if (truthy(({ const bool t291358 = equal(where_119100, TX(1534)); !t291358 ? Value(t291358) : get(s2_119105, NM(4441), SITE(197262)); }))) {
(void)({ Value t291360 = ({ Value t291359 = get(w_119125, NM(7), SITE(197263)); add(t291359, Value((num(get(w_119125, NM(4), SITE(197264))) * 0.62))); }); Value t291361 = add(get(w_119125, NM(8), SITE(197265)), Value(0.3)); f22101(t291360, t291361, Value(function(w22111, "", 1, {}, 2)), p_119101, X_119104, B14_119107, k_119108); });
}
if (truthy(({ const bool t291362 = equal(where_119100, TX(1534)); !t291362 ? Value(t291362) : get(s2_119105, NM(2930), SITE(197266)); }))) {
(void)({ Value t291364 = ({ Value t291363 = get(w_119125, NM(7), SITE(197267)); add(t291363, Value((num(get(w_119125, NM(4), SITE(197268))) * 0.3))); }); Value t291365 = add(get(w_119125, NM(8), SITE(197269)), Value(0.5)); f22101(t291364, t291365, Value(function(w22112, "", 1, {}, 2)), p_119101, X_119104, B14_119107, k_119108); });
}
if (truthy(({ const Value t291367 = ({ const bool t291366 = equal(where_119100, TX(132)); !t291366 ? Value(t291366) : get(s2_119105, NM(4443), SITE(197270)); }); !truthy(t291367) ? t291367 : Value(!truthy(get(self, NM(563), SITE(197271)))); }))) {
{
double L5_119131 = (({ Value t291368 = get(P15_119102, NM(526), SITE(197272)); (num(t291368) - num(get(P15_119102, NM(12), SITE(197273)))); }) + 1.0); double a2_119132 = ({ double t291369 = (num(get(P15_119102, NM(12), SITE(197274))) - 0.4); (t291369 + Jmod((num(t_119106) * 0.16), L5_119131)); });
(void)({ const Value t291370 = p_119101; ({ const Value t291371[] = {({ const Value t291372[] = {Value(a2_119132)}; call(X_119104, undefined, t291372, uint32_t(1)); }), get(V5_119103, NM(8), SITE(197275)), Value(function(w22113, "", 1, {t_119106}, 2))}; invoke(t291370, NM(81), SITE(197276), t291371, uint32_t(3)); }); });
}
}
}
}
}
return undefined;
}
// play 185253
Value w22212(const Call& c) { (void)c;   const Value d_119355 = c.fn->held_()[0];  Value c2_119356 = c[0]; 
return f6701(c2_119356, d_119355);
}
// tractor 185757
Value w22292(const Call& c) { Globals& G = *now_; (void)c;     Value p_119576 = c[0]; Value t292490 = c[1]; if (t292490.undef()) t292490 = Value(object()); Value o_119577 = t292490; 
Value red_119578 = ({ const Value t292491 = get(o_119577, NM(24), SITE(198200)); truthy(t292491) ? t292491 : TX(17415); }); Value cream_119579 = TX(17416);
(void)({ const Value t292492 = p_119576; ({ const Value t292493[] = {listed({listed({Value(0.1), Value(0.55)}), listed({Value(2.2), Value(0.55)}), listed({Value(2.25), Value(0.8)}), listed({Value(0.1), Value(0.85)})}), TX(5939)}; invoke(t292492, NM(124), SITE(198201), t292493, uint32_t(2)); }); });
(void)({ const Value t292494 = p_119576; ({ const Value t292495[] = {TX(17417), red_119578}; invoke(t292494, NM(473), SITE(198202), t292495, uint32_t(2)); }); });
(void)({ const Value t292496 = p_119576; ({ const Value t292497[] = {TX(17418), TX(4834)}; invoke(t292496, NM(473), SITE(198203), t292497, uint32_t(2)); }); });
for (Walk t292498(listed({Value(0.86), Value(0.97), Value(1.08)})); t292498.next();) { Value y_119586 = t292498.now();
(void)({ const Value t292499 = p_119576; ({ const Value t292500[] = {listed({listed({Value(1.1), y_119586}), listed({Value(2.05), y_119586})}), TX(17419), Value(0.03)}; invoke(t292499, NM(117), SITE(198204), t292500, uint32_t(3)); }); });
}
(void)({ const Value t292501 = p_119576; ({ const Value t292502[] = {listed({listed({Value(1.5), Value(1.3)}), listed({Value(1.5), Value(1.98)})}), TX(5939), Value(0.07)}; invoke(t292501, NM(496), SITE(198205), t292502, uint32_t(3)); }); });
(void)({ const Value t292503 = p_119576; ({ const Value t292504[] = {listed({listed({Value(0.62), Value(1.3)}), listed({Value(0.36), Value(1.62)})}), TX(4834), Value(0.04)}; invoke(t292503, NM(496), SITE(198206), t292504, uint32_t(3)); }); });
(void)({ const Value t292505 = p_119576; ({ const Value t292506[] = {listed({listed({Value(0.22), Value(1.5)}), listed({Value(0.5), Value(1.74)})}), G.INK17_6420, Value(0.05)}; invoke(t292505, NM(117), SITE(198207), t292506, uint32_t(3)); }); });
(void)({ const Value t292507 = p_119576; ({ const Value t292508[] = {TX(17420), TX(4834)}; invoke(t292507, NM(473), SITE(198208), t292508, uint32_t(2)); }); });
(void)({ const Value t292509 = p_119576; ({ const Value t292510[] = {listed({listed({Value((-0.38)), Value(1.2)}), listed({Value((-0.44)), Value(1.5)})}), TX(4834), Value(0.06)}; invoke(t292509, NM(117), SITE(198209), t292510, uint32_t(3)); }); });
(void)f22293(0.0, 0.72, 16.0, p_119576, cream_119579, red_119578, o_119577);
(void)f22293(2.05, 0.4, 12.0, p_119576, cream_119579, red_119578, o_119577);
(void)({ const Value t292511 = p_119576; ({ const Value t292512[] = {TX(17421), red_119578}; invoke(t292511, NM(473), SITE(198210), t292512, uint32_t(2)); }); });
(void)({ const Value t292513 = p_119576; ({ const Value t292514[] = {Value(2.5), Value(1.2), Value(0.09), TX(17422)}; invoke(t292513, NM(171), SITE(198211), t292514, uint32_t(4)); }); });
return undefined;
}
// at19 186867
double f22425(double a2_120154, double y2_120155, double vx_120146, double hz_120147, double H7_120142) { 
return (vx_120146 + (((a2_120154 - vx_120146) * (y2_120155 - hz_120147)) / (H7_120142 - hz_120147)));
}
// function 187188
Value w22450(const Call& c) { Globals& G = *now_; (void)c;   const Value low9_120352 = c.fn->held_()[0]; const double H7_120359 = num(c.fn->held_()[1]);  Value p2_120360 = c[0]; 
Value A3_120361 = (truthy(low9_120352) ? listed({Value((-1.4)), Value(1.5)}) : listed({Value(1.64), Value(4.54)}));
(void)({ const Value t294655 = p2_120360; ({ Arr* t294656 = array(6); t294656->push(Value((0.05 * H7_120359))); t294656->push(Value(0.05)); t294656->push(Value(0.026)); spread(t294656, A3_120361); t294656->push(G.INK18_6476); t294656->push(Value(0.016)); const Value t294656r = invoke(t294655, NM(275), SITE(199854), t294656->a, uint32_t(t294656->n)); keep(t294656); t294656r; }); });
(void)({ const Value t294657 = p2_120360; ({ Arr* t294658 = array(6); t294658->push(Value((0.05 * H7_120359))); t294658->push(Value(0.05)); t294658->push(Value(0.026)); spread(t294658, A3_120361); t294658->push(TX(17669)); t294658->push(Value(0.01)); const Value t294658r = invoke(t294657, NM(275), SITE(199855), t294658->a, uint32_t(t294658->n)); keep(t294658); t294658r; }); });
(void)({ const Value t294659 = p2_120360; ({ const Value t294660[] = {TX(17670), ({ const Value t294661 = p2_120360; ({ const Value t294662[] = {Value((-0.041)), Value(0.0), Value(0.041), Value(0.0), listed({Value(0.0), TX(17671)}), listed({Value(0.45), TX(17672)}), listed({Value(1.0), TX(17673)})}; invoke(t294661, NM(127), SITE(199856), t294662, uint32_t(7)); }); })}; invoke(t294659, NM(473), SITE(199857), t294660, uint32_t(2)); }); });
(void)({ const Value t294663 = p2_120360; ({ const Value t294664[] = {Value(0.0), Value(0.095), Value(0.041), Value(0.015), TX(17674)}; invoke(t294663, NM(472), SITE(199858), t294664, uint32_t(5)); }); });
(void)({ const Value t294665 = p2_120360; ({ const Value t294666[] = {Value(0.0), Value(0.093), Value(0.035), Value(0.011), TX(17675), Value(0.0)}; invoke(t294665, NM(472), SITE(199859), t294666, uint32_t(6)); }); });
return undefined;
}
// stacks 187758
Value w22544(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_120668 = c[0]; Value q2_120669 = c[1]; 
double many4_120670 = Jmin(3.0, std::floor((num(get(q2_120669, NM(2512), SITE(200374))) / 10.0))); double few2_120671 = Jmod(num(get(q2_120669, NM(2512), SITE(200375))), 10.0);
{ double i_120672 = 0.0;
for (; (i_120672 < many4_120670); (i_120672 = (i_120672 + 1.0))) {
{
if (!truthy(i_120672)) {
(void)({ const Value t295412 = p_120668; ({ const Value t295413[] = {Value(0.295), Value(0.0), Value(function(w22545, "", 1, {}, 2))}; invoke(t295412, NM(638), SITE(200376), t295413, uint32_t(3)); }); });
}
(void)({ const Value t295414 = self; ({ const Value t295415[] = {p_120668, Value((0.295 + ((num(({ const Value t295416[] = {Value(4.0), Value(i_120672)}; call(G.hash_268, undefined, t295416, uint32_t(2)); })) - 0.5) * 0.012))), Value((i_120672 * 0.07))}; invoke(t295414, NM(1156), SITE(200377), t295415, uint32_t(3)); }); });
}
} }
for (Walk t295417(listed({listed({Value(0.6), Value(5.0), Value(Jmax(0.0, (few2_120671 - 5.0)))}), listed({Value((0.53 - ((few2_120671 > 5.0) ? 0.085 : 0.0))), Value(0.0), Value(Jmin(5.0, few2_120671))})})); t295417.next();) { const Value t295418 = listOf(t295417.now()); Value a2_120674 = element(t295418, 0.0); Value f3_120675 = element(t295418, 1.0); Value n3_120676 = element(t295418, 2.0);
{
if (truthy(n3_120676)) {
(void)({ const Value t295419 = p_120668; ({ const Value t295420[] = {a2_120674, Value(0.0), Value(function(w22546, "", 1, {}, 2))}; invoke(t295419, NM(638), SITE(200378), t295420, uint32_t(3)); }); });
}
{ double i_120678 = 0.0;
for (; less(Value(i_120678), n3_120676, 0); (i_120678 = (i_120678 + 1.0))) {
(void)({ const Value t295422 = self; ({ const Value t295423[] = {p_120668, add(a2_120674, Value(((num(({ const Value t295424[] = {Value(3.0), add(Value(i_120678), f3_120675)}; call(G.hash_268, undefined, t295424, uint32_t(2)); })) - 0.5) * 0.012))), Value((i_120678 * 0.021)), add(Value(i_120678), f3_120675)}; invoke(t295422, NM(790), SITE(200379), t295423, uint32_t(4)); }); });
} }
}
}
return undefined;
}
// bill 187769
Value w22547(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_120679 = c[0]; Value n3_120680 = c[1]; 
Value c2_120681 = ({ Value t295429 = listed({listed({TX(17681), TX(17682)}), listed({TX(17775), TX(17776)}), listed({TX(17777), TX(17778)})}); element(t295429, Jmod(num(n3_120680), 3.0)); });
(void)({ const Value t295430 = p_120679; ({ const Value t295431[] = {Value((-0.033)), Value((-0.156)), Value(0.066), Value(0.156), ({ const Value t295432 = p_120679; ({ const Value t295433[] = {Value((-0.033)), Value(0.0), Value(0.033), Value(0.0), listed({Value(0.0), element(c2_120681, 1.0)}), listed({Value(0.5), element(c2_120681, 0.0)}), listed({Value(1.0), element(c2_120681, 1.0)})}; invoke(t295432, NM(127), SITE(200382), t295433, uint32_t(7)); }); }), TX(17779), Value(0.001), Value(0.0014)}; invoke(t295430, NM(61), SITE(200383), t295431, uint32_t(8)); }); });
(void)({ const Value t295434 = p_120679; ({ const Value t295435[] = {Value((-0.027)), Value((-0.15)), Value(0.054), Value(0.144), Value(0.0), TX(17780), Value(0.002), Value(0.0012)}; invoke(t295434, NM(61), SITE(200384), t295435, uint32_t(8)); }); });
(void)({ const Value t295436 = p_120679; ({ const Value t295437[] = {TX(2919), Value(0.0), Value((-0.026)), Value(0.02), TX(17687)}; invoke(t295436, NM(174), SITE(200385), t295437, uint32_t(5)); }); });
(void)({ const Value t295438 = p_120679; ({ const Value t295439[] = {Value(0.0), Value((-0.074)), Value(0.017), TX(17684), TX(17683), Value(0.001)}; invoke(t295438, NM(171), SITE(200386), t295439, uint32_t(6)); }); });
return undefined;
}
// back 189031
Value w22730(const Call& c) { Globals& G = *now_; (void)c;     Value p_121358 = c[0]; Value w_121359 = c[1]; Value h4_121360 = c[2]; 
(void)({ const Value t297059[] = {p_121358, Value((-0.1)), add(w_121359, Value(0.2)), h4_121360, TX(17952), TX(4062)}; call(G.block7_6571, undefined, t297059, uint32_t(6)); });
(void)({ const Value t297060[] = {p_121358, Value(0.7), Value(2.6), Value(1.6), TX(17953)}; call(G.planks3_6580, undefined, t297060, uint32_t(5)); });
for (Walk t297061(listed({Value(0.12), Value(1.02)})); t297061.next();) { Value y_121361 = t297061.now();
(void)({ const Value t297062 = p_121358; ({ const Value t297063[] = {Value(0.72), y_121361, Value(2.56), Value(0.1), TX(17954), G.INK21_6549}; invoke(t297062, NM(61), SITE(201204), t297063, uint32_t(6)); }); });
}
for (Walk t297064(listed({Value(0.13), Value(1.03)})); t297064.next();) { Value y_121362 = t297064.now();
{
(void)({ const Value t297065 = p_121358; ({ const Value t297066[] = {Value(0.6), y_121362, Value(0.5), Value(0.07), TX(5932), G.INK21_6549, Value(0.02)}; invoke(t297065, NM(61), SITE(201205), t297066, uint32_t(7)); }); });
(void)({ const Value t297067 = p_121358; ({ const Value t297068[] = {Value(1.02), add(y_121362, Value(0.035)), Value(0.014), TX(1902), Value(0.0)}; invoke(t297067, NM(171), SITE(201206), t297068, uint32_t(5)); }); });
}
}
(void)({ const Value t297069 = p_121358; ({ const Value t297070[] = {Value(1.86), Value(0.74), Value(0.2), Value(0.26), TX(4471), G.INK21_6549, Value(0.015)}; invoke(t297069, NM(61), SITE(201207), t297070, uint32_t(7)); }); });
(void)({ const Value t297071 = p_121358; ({ const Value t297072[] = {Value(1.96), Value(0.9), Value(0.035), TX(4162), G.INK21_6549, Value(0.006)}; invoke(t297071, NM(171), SITE(201208), t297072, uint32_t(6)); }); });
(void)({ const Value t297073 = p_121358; ({ const Value t297074[] = {Value(1.953), Value(0.83), Value(0.014), Value(0.05), TX(1915), Value(0.0)}; invoke(t297073, NM(61), SITE(201209), t297074, uint32_t(6)); }); });
(void)({ const Value t297075 = p_121358; ({ const Value t297076[] = {Value(1.9), Value(0.64), Value(0.24), Value(0.045), TX(1842), G.INK21_6549, Value(0.02)}; invoke(t297075, NM(61), SITE(201210), t297076, uint32_t(7)); }); });
{ double i_121363 = 0.0;
for (; (i_121363 < 17.0); (i_121363 = (i_121363 + 1.0))) {
{
double a2_121364 = (1.82 + (0.28 * num(({ const Value t297078[] = {Value(1.0), Value(i_121363)}; call(G.hash_268, undefined, t297078, uint32_t(2)); })))); double y_121365 = (0.72 + (0.28 * num(({ const Value t297079[] = {Value(2.0), Value(i_121363)}; call(G.hash_268, undefined, t297079, uint32_t(2)); })))); double r4_121366 = (0.06 + (0.13 * num(({ const Value t297080[] = {Value(3.0), Value(i_121363)}; call(G.hash_268, undefined, t297080, uint32_t(2)); }))));
(void)({ const Value t297081 = p_121358; ({ const Value t297082[] = {listed({listed({Value(a2_121364), Value(y_121365)}), listed({Value((a2_121364 + (r4_121366 * (num(({ const Value t297083[] = {Value(4.0), Value(i_121363)}; call(G.hash_268, undefined, t297083, uint32_t(2)); })) - 0.35)))), Value((y_121365 - (r4_121366 * 0.6)))})}), (truthy(Jmod(i_121363, 3.0)) ? TX(1901) : TX(17955)), Value(0.007)}; invoke(t297081, NM(117), SITE(201211), t297082, uint32_t(3)); }); });
}
} }
(void)({ const Value t297084 = p_121358; ({ const Value t297085[] = {listed({listed({Value(2.07), Value(0.76)}), listed({Value(2.12), Value(0.78)}), listed({Value(2.09), Value(0.86)}), listed({Value(2.13), Value(0.9)}), listed({Value(2.07), Value(0.93)})}), TX(17956), G.INK21_6549, Value(0.004)}; invoke(t297084, NM(124), SITE(201212), t297085, uint32_t(4)); }); });
(void)({ const Value t297086[] = {p_121358, w_121359, TX(17957), Value(0.06)}; call(G.tarmac2_6570, undefined, t297086, uint32_t(4)); });
{ double i_121367 = 0.0;
for (; (i_121367 < 12.0); (i_121367 = (i_121367 + 1.0))) {
(void)({ const Value t297088 = p_121358; ({ const Value t297089[] = {listed({listed({Value((num(({ const Value t297090[] = {Value(5.0), Value(i_121367)}; call(G.hash_268, undefined, t297090, uint32_t(2)); })) * num(w_121359))), Value(0.06)}), listed({Value(((num(({ const Value t297091[] = {Value(5.0), Value(i_121367)}; call(G.hash_268, undefined, t297091, uint32_t(2)); })) * num(w_121359)) + 0.02)), Value((0.12 + (0.06 * num(({ const Value t297092[] = {Value(6.0), Value(i_121367)}; call(G.hash_268, undefined, t297092, uint32_t(2)); })))))})}), TX(17940), Value(0.008)}; invoke(t297088, NM(117), SITE(201213), t297089, uint32_t(3)); }); });
} }
(void)({ const Value t297093 = p_121358; ({ const Value t297094[] = {Value(2.65), Value((-0.07)), Value(function(w22731, "", 1, {}, 2))}; invoke(t297093, NM(638), SITE(201214), t297094, uint32_t(3)); }); });
(void)({ const Value t297095 = p_121358; ({ const Value t297096[] = {Value(3.72), Value((-0.06)), Value(function(w22732, "", 1, {}, 2))}; invoke(t297095, NM(638), SITE(201215), t297096, uint32_t(3)); }); });
return undefined;
}
// function 189310
Value w22777(const Call& c) { Globals& G = *now_; (void)c;     Value p2_121484 = c[0]; 
return ({ const Value t297497[] = {p2_121484, made(SHAPE(1035), {TX(4141)})}; call(G.mug_2463, undefined, t297497, uint32_t(2)); });
}
// function 189319
Value w22780(const Call& c) { Globals& G = *now_; (void)c;   const Value t_121478 = c.fn->held_()[0];  Value p2_121487 = c[0]; 
(void)({ const Value t297506 = p2_121487; ({ const Value t297507[] = {Value((-0.09)), Value(0.018), Value(0.18), Value(0.075), TX(1943), G.INK21_6549, Value(0.012)}; invoke(t297506, NM(61), SITE(201350), t297507, uint32_t(7)); }); });
(void)({ const Value t297508 = p2_121487; ({ const Value t297509[] = {Value((less(t_121478, Value(4.7), 0) ? (-0.085) : 0.035)), Value(0.05), Value(0.05), Value(0.032), TX(16955), Value(0.0)}; invoke(t297508, NM(61), SITE(201351), t297509, uint32_t(6)); }); });
for (Walk t297510(listed({Value((-0.055)), Value(0.055)})); t297510.next();) { Value a2_121488 = t297510.now();
(void)({ const Value t297511 = p2_121487; ({ const Value t297512[] = {a2_121488, Value(0.018), Value(0.018), TX(1915)}; invoke(t297511, NM(171), SITE(201352), t297512, uint32_t(4)); }); });
}
return undefined;
}
// function 189347
Value w22784(const Call& c) { Globals& G = *now_; (void)c;     Value p2_121495 = c[0]; 
(void)({ const Value t297535 = p2_121495; ({ const Value t297536[] = {Value(0.0), Value(0.0), Value(1.25), Value(0.66), TX(12121), G.INK21_6549, Value(0.01)}; invoke(t297535, NM(61), SITE(201362), t297536, uint32_t(7)); }); });
{ Box* i_121496 = box(Value(0.0));
for (bool t297537 = false;; t297537 = true) { if (t297537) { i_121496 = box(i_121496->v); (i_121496->v = Value((num(i_121496->v) + 1.0)));
 } if (!less(i_121496->v, Value(7.0), 0)) break;
(void)({ const Value t297538 = p2_121495; ({ const Value t297539[] = {Value((0.14 + (num(i_121496->v) * 0.16))), Value(0.16), Value(function(w22785, "", 1, {Value(reinterpret_cast<uint64_t>(i_121496), 0)}, 2)), Value(0.0)}; invoke(t297538, NM(638), SITE(201363), t297539, uint32_t(4)); }); });
} }
return undefined;
}
// function 191075
Value w23045(const Call& c) { (void)c;   const Value q3_122250 = c.fn->held_()[0];  Value b_122254 = c[0]; 
return ({ const Value t299655 = q3_122250; ({ const Value t299656[] = {b_122254}; invoke(t299655, NM(84), SITE(202383), t299656, uint32_t(1)); }); });
}
// prices 192494
Value w23308(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value o_123041 = Value(object());
for (Walk t301701(get(get(get(self, NM(296), SITE(203703)), NM(3871), SITE(203704)), NM(1516), SITE(203705))); t301701.next();) { Value c2_123042 = t301701.now();
if (truthy(({ const Value t301705 = ({ const Value t301702[] = {get(c2_123042, NM(532), SITE(203706))}; call(G.roadable_5825, undefined, t301702, uint32_t(1)); }); !truthy(t301705) ? t301705 : Value(!truthy(({ const Value t301703 = listed({Value(16.0), Value(17.0), Value(18.0)}); ({ const Value t301704[] = {get(c2_123042, NM(532), SITE(203707))}; invoke(t301703, NM(443), SITE(203708), t301704, uint32_t(1)); }); }))); }))) {
(void)({ Value t301708 = get(c2_123042, NM(532), SITE(203711)); ({ const Value t301707 = get(({ Value t301706 = G.CARS6_5749; element(t301706, get(c2_123042, NM(532), SITE(203709))); }), NM(2261), SITE(203710)); put(o_123041, t301708, t301707); t301707; }); });
}
}
return o_123041;
}
// back 192873
Value w23390(const Call& c) { Globals& G = *now_; (void)c;   const Value o_123375 = c.fn->held_()[0];  Value p_123376 = c[0]; Value w_123377 = c[1]; Value h4_123378 = c[2]; 
(void)({ const Value t302446[] = {p_123376, w_123377, h4_123378, ({ Obj* t302447 = object(4); copyInto(t302447, G.DUSK_6739); t302447->put(NM(2526), ({ const Value t302448 = get(o_123375, NM(2526), SITE(204203)); !t302448.none() ? t302448 : Value(1.1); })); t302447->put(NM(2527), Value(0.36)); t302447->put(NM(507), listed({Value(8.0), Value(24.0)})); Value{t302447}; })}; call(G.strip4_6705, undefined, t302446, uint32_t(4)); });
(void)({ Value t302450; t302450 = ({ const Value t302451 = o_123375; const Value t302452 = get(t302451, NM(158), SITE(204204)); if (t302452.none()) goto L302449; ({ const Value t302453[] = {p_123376, w_123377, h4_123378}; call(t302452, t302451, t302453, uint32_t(3)); }); }); L302449: t302450; });
return undefined;
}
// function 193852
Value w23580(const Call& c) { Globals& G = *now_; (void)c;     Value q2_123794 = c[0]; 
return ({ Obj* t303868 = object(2); copyInto(t303868, f23578(get(q2_123794, NM(1146), SITE(205479)))); t303868->put(NM(718), ({ const Value t303869[] = {get(q2_123794, NM(751), SITE(205480))}; call(G.__2_6752, undefined, t303869, uint32_t(1)); })); Value{t303868}; });
}
// function 193858
Value w23586(const Call& c) { Globals& G = *now_; (void)c;   const Value now4_123799 = c.fn->held_()[0];  Value g_123808 = c[0]; 
return glue({TX(18987), get(get(now4_123799, NM(2398), SITE(205636)), NM(80), SITE(205637)), TX(18625), ({ const Value t304007[] = {get(g_123808, NM(107), SITE(205638))}; call(G.h3_6751, undefined, t304007, uint32_t(1)); }), TX(18988)});
}
// function 194001
Value w23661(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  Box* y_123967 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value l_123971 = c[0]; 
return glue({(truthy(({ const bool t304444 = ({ Value t304443 = get(l_123971, NM(8), SITE(206073)); !equal(t304443, y_123967->v); }); !t304444 ? Value(t304444) : (y_123967->v = get(l_123971, NM(8), SITE(206074))); })) ? glue({TX(19110), get(l_123971, NM(8), SITE(206072)), TX(2849)}) : TX(2)), TX(19111), get(l_123971, NM(152), SITE(206075)), TX(19112), get(l_123971, NM(4), SITE(206076)), TX(19113), ({ const Value t304445[] = {get(l_123971, NM(174), SITE(206077))}; call(G.h3_6751, undefined, t304445, uint32_t(1)); }), ({ const Value t304449 = ({ const Value t304447 = ({ const Value t304446[] = {get(get(self, NM(3871), SITE(206078)), NM(1645), SITE(206079)), get(self, NM(103), SITE(206080)), l_123971}; call(G.kept16_6418, undefined, t304446, uint32_t(3)); }); ({ const Value t304448[] = {Value(function(w23662, "", 1, {self}, 2))}; invoke(t304447, NM(16), SITE(206081), t304448, uint32_t(1)); }); }); ({ const Value t304450[] = {TX(2)}; invoke(t304449, NM(17), SITE(206082), t304450, uint32_t(1)); }); }), TX(18660)});
}
// mineNow 194295
Value w23724(const Call& c) { Globals& G = *now_; (void)c;      
if (((less(get(G.S43_6792, NM(532), SITE(206484)), Value(0.0), 0) && !truthy(get(G.S43_6792, NM(654), SITE(206485)))) && !truthy(({ const Value t304879 = call(G.built2_6771, undefined, nullptr, uint32_t(0)); ({ const Value t304880[] = {Value(function(w23725, "", 1, {}, 2))}; invoke(t304879, NM(73), SITE(206486), t304880, uint32_t(1)); }); })))) {
(void)({ Value t304883 = G.S43_6792; ({ const double t304882 = Jmax(0.0, num(({ const Value t304881[] = {get(G.S43_6792, NM(532), SITE(206487))}; call(G.bodyOf_127, undefined, t304881, uint32_t(1)); }))); set(t304883, NM(532), Value(t304882), SITE(206488)); t304882; }); });
}
(void)call(G.dress8_6808, undefined, nullptr, uint32_t(0));
return get(G.S43_6792, NM(532), SITE(206489));
}
// function 195685
Value w23880(const Call& c) { Globals& G = *now_; (void)c;   const Value i_124262 = c.fn->held_()[0];   
return ({ const Value t305907 = G.tour_7109; ({ const Value t305908[] = {(truthy(i_124262) ? TX(9) : TX(13)), Value(0.0)}; invoke(t305907, NM(737), SITE(207462), t305908, uint32_t(2)); }); });
}
// function 195692
Value w23883(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t305913 = get(G.body2_6766, NM(18), SITE(207467)); ({ const Value t305914[] = {TX(5354)}; invoke(t305913, NM(2593), SITE(207468), t305914, uint32_t(1)); }); });
}
// function 196299
Value w24030(const Call& c) { Globals& G = *now_; (void)c;      
if (truthy(get(G.TAG2_7073, NM(1167), SITE(208251)))) {
(void)call(G.untag_7077, undefined, nullptr, uint32_t(0));
}
return undefined;
}
// dragging 197075
Value w24163(const Call& c) { Globals& G = *now_; (void)c;      
return Value((!!truthy(get(G.S43_6792, NM(654), SITE(208883))) || equal(get(G.pick6_7119, NM(603), SITE(208884)), TX(5140))));
}
// things20 197370
Value w24198(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t307712 = ({ Arr* t307704 = array(2); spread(t307704, ({ const Value t307705 = call(G.room8_7150, undefined, nullptr, uint32_t(0)); ({ const Value t307706[] = {TX(19779)}; invoke(t307705, NM(2590), SITE(209039), t307706, uint32_t(1)); }); })); spread(t307704, (truthy(({ const Value t307711 = ({ const Value t307710 = ({ const Value t307709 = G.sheet9_7017; !truthy(t307709) ? t307709 : Value(!truthy(G.openK_7022)); }); !truthy(t307710) ? t307710 : Value(!truthy(G.hello_7013)); }); !truthy(t307711) ? t307711 : get(G.S43_6792, NM(2558), SITE(209042)); })) ? ({ const Value t307707 = global(NM(5), SITE(209040)); ({ const Value t307708[] = {TX(19780)}; invoke(t307707, NM(2590), SITE(209041), t307708, uint32_t(1)); }); }) : Value(array()))); Value{t307704}; }); ({ const Value t307713[] = {Value(function(w24199, "", 1, {}, 2))}; invoke(t307712, NM(70), SITE(209043), t307713, uint32_t(1)); }); });
}
// function 197457
Value w24208(const Call& c) { (void)c;     Value e_124684 = c[0]; 
return Value(!truthy(({ const Value t307830 = e_124684; ({ const Value t307831[] = {TX(5203)}; invoke(t307830, NM(2614), SITE(209123), t307831, uint32_t(1)); }); })));
}
// what 198681
Value w24324(const Call& c) { Globals& G = *now_; (void)c;      
return (equal(get(G.pick6_7119, NM(603), SITE(209601)), TX(5140)) ? TX(5140) : TX(3356));
}
// sheet 198684
Value w24328(const Call& c) { Globals& G = *now_; (void)c;      
return G.sheet9_7017;
}
void endOf19() {}
extern const Place PLACES19[] = {{(const void*)w37, "leafwork.js:84 function"},
{(const void*)w56, "roadshape.js:68 function"},
{(const void*)f73, "loads.js:46 V5"},
{(const void*)w110, "traffic.js:151 function"},
{(const void*)f149, "eight.js:5 line2"},
{(const void*)f176, "bodylight.js:23 plate6"},
{(const void*)w265, "carart.js:1396 lineTo"},
{(const void*)w296, "carart.js:1462 function"},
{(const void*)w372, "sides.js:10 function"},
{(const void*)f394, "mould.js:30 go4"},
{(const void*)w479, "waterface.js:38 function"},
{(const void*)w489, "germanyview.js:106 function"},
{(const void*)w541, "alpsview.js:14 function"},
{(const void*)f558, "alpsview.js:184 H7"},
{(const void*)f600, "germanyland.js:147 fronts2"}, {(const void*)w600, "germanyland.js:147 fronts2"},
{(const void*)w753, "road.js:201 function"},
{(const void*)f842, "townfolk.js:65 strider"},
{(const void*)f852, "shadows.js:6 u"},
{(const void*)f950, "blobs.js:10 outline2"},
{(const void*)w1041, "figure.js:212 grinder"},
{(const void*)w1047, "figure.js:212 mic"},
{(const void*)f1080, "fauna.js:101 limb2"},
{(const void*)w1118, "fauna.js:222 eyeAt"},
{(const void*)f1123, "fauna.js:275 tint4"},
{(const void*)f1145, "wildkin.js:53 neck"},
{(const void*)w1172, "nature.js:18 function"},
{(const void*)w1195, "stationroom.js:71 r4"},
{(const void*)f1199, "stationroom.js:78 quad2"},
{(const void*)w1213, "stationroom.js:89 function"},
{(const void*)w1259, "roadstop.js:36 function"},
{(const void*)w1415, "stationlocal.js:93 function"},
{(const void*)g1569, "stationwild.js:22 function"}, {(const void*)w1569, "stationwild.js:22 function"},
{(const void*)w1686, "stationwild.js:65 function"},
{(const void*)w1757, "stationrest.js:71 function"},
{(const void*)g1769, "stationmoonrest.js:11 leap"}, {(const void*)w1769, "stationmoonrest.js:11 leap"},
{(const void*)w1828, "stationplays.js:42 function"},
{(const void*)f1836, "stationmoon.js:10 moon"},
{(const void*)g1877, "stationmoon.js:29 function"}, {(const void*)w1877, "stationmoon.js:29 function"},
{(const void*)w1897, "stationmoon.js:33 function"},
{(const void*)f1994, "skylight.js:46 pool"},
{(const void*)f2047, "weatherview.js:22 edge4"},
{(const void*)w2056, "shopwrecks.js:16 function"},
{(const void*)w2108, "roadcut.js:44 function"},
{(const void*)w2204, "roadpaint.js:79 function"},
{(const void*)f2296, "roadview.js:299 litAt"},
{(const void*)f2413, "roadview.js:566 inner"},
{(const void*)f2439, "roadview.js:590 done2"}, {(const void*)w2439, "roadview.js:590 done2"},
{(const void*)f2456, "roadview.js:633 little_"},
{(const void*)f2584, "roadview.js:895 top3"},
{(const void*)f2586, "roadview.js:896 course2"},
{(const void*)w2644, "roadview.js:311 function"},
{(const void*)w2669, "roadview.js:341 function"},
{(const void*)f2679, "roadview.js:689 RZ"},
{(const void*)w2763, "alpsland.js:76 r"},
{(const void*)f2930, "nevadacanyon.js:37 top3"},
{(const void*)w2956, "nevadacity.js:131 function"},
{(const void*)f2992, "africahouses.js:24 q2"},
{(const void*)f2996, "africahouses.js:31 kraalRing"},
{(const void*)f3069, "stalls.js:43 sack2"},
{(const void*)w3119, "asiaview.js:139 function"},
{(const void*)w3146, "asiaview.js:190 function"},
{(const void*)f3201, "asiaplaces.js:85 oldhouse"},
{(const void*)w3228, "asiaplaces.js:137 function"},
{(const void*)w3240, "africaplaces.js:46 function"},
{(const void*)w3288, "floridaview.js:80 function"},
{(const void*)f3297, "floridaview.js:97 domes"},
{(const void*)w3333, "floridaview.js:341 function"},
{(const void*)f3416, "moonplace.js:50 roofAt"},
{(const void*)w3474, "mooncity.js:82 function"},
{(const void*)w3485, "mooncity.js:97 function"},
{(const void*)f3532, "mooncity.js:131 welders"}, {(const void*)w3532, "mooncity.js:131 welders"},
{(const void*)f3677, "moonlockview.js:93 sill2"},
{(const void*)f3728, "dreamview.js:47 tar3"}, {(const void*)w3728, "dreamview.js:47 tar3"},
{(const void*)w3875, "japantokyo.js:161 function"},
{(const void*)f4026, "japanroad.js:33 trails"},
{(const void*)f4051, "coarse.js:22 rows5"},
{(const void*)f4088, "coarse.js:95 foot8"},
{(const void*)f4111, "bridges.js:44 put7"},
{(const void*)w4136, "earth.js:47 function"},
{(const void*)w4146, "earth.js:65 function"},
{(const void*)w4192, "earth.js:90 function"},
{(const void*)w4332, "craters.js:12 function"},
{(const void*)w4446, "sites.js:287 fields"},
{(const void*)f4547, "stop.js:18 near14"},
{(const void*)w4602, "form3.js:82 function"},
{(const void*)w4619, "form3.js:102 function"},
{(const void*)f4735, "houses.js:16 dl"},
{(const void*)f4822, "meet.js:8 height"}, {(const void*)w4822, "meet.js:8 height"},
{(const void*)f4921, "gate.js:49 gateLamps"},
{(const void*)w5051, "skin.js:39 function"},
{(const void*)w5149, "solid.js:73 f3"},
{(const void*)w5288, "rows.js:9 function"},
{(const void*)w5300, "moonview.js:38 function"},
{(const void*)f5426, "rival.js:11 calm"},
{(const void*)w5491, "board.js:57 two10"},
{(const void*)w5562, "builder.js:31 function"},
{(const void*)f5615, "builder.js:17 chance"},
{(const void*)w5758, "careerroad.js:68 function"},
{(const void*)w5769, "career.js:78 function"},
{(const void*)f5775, "career.js:193 prize"}, {(const void*)w5775, "career.js:193 prize"},
{(const void*)w6055, "shoprudy.js:34 function"},
{(const void*)w6137, "shopunder.js:37 at"},
{(const void*)f6155, "shopollie.js:49 still9"}, {(const void*)w6155, "shopollie.js:49 still9"},
{(const void*)w6169, "shopollie.js:65 function"},
{(const void*)w6225, "shopollie.js:161 view"},
{(const void*)w6228, "shopollie.js:171 at"},
{(const void*)w6254, "shopdrive.js:40 function"},
{(const void*)w6344, "shophome.js:116 function"},
{(const void*)w6366, "shopshed.js:123 function"},
{(const void*)w6468, "shopshed.js:254 function"},
{(const void*)f6594, "shopacts.js:63 engineOut"}, {(const void*)w6594, "shopacts.js:63 engineOut"},
{(const void*)w6711, "shopdeal.js:112 function"},
{(const void*)f6719, "shopbig.js:12 start2"},
{(const void*)w6726, "shopbig.js:17 fx"},
{(const void*)w6730, "shopbig.js:24 at"},
{(const void*)w6763, "shopbig.js:78 function"},
{(const void*)f6808, "careerfield.js:15 same"},
{(const void*)f6829, "main.js:80 keepWear"}, {(const void*)w6829, "main.js:80 keepWear"},
{(const void*)w7064, "draw.js:239 value"},
{(const void*)f7139, "draw.js:354 k"}, {(const void*)w7139, "draw.js:354 k"},
{(const void*)w7152, "draw.js:372 function"},
{(const void*)w7153, "draw.js:378 constructor"},
{(const void*)w7185, "dials2.js:52 max"},
{(const void*)w7260, "dials2.js:257 max"},
{(const void*)w7302, "dials2.js:357 max"},
{(const void*)w7353, "swaps.js:420 kitOf"},
{(const void*)w7411, "dials.js:117 every"},
{(const void*)w7413, "dials.js:118 labels"},
{(const void*)w7552, "dials.js:390 q2"},
{(const void*)w7725, "clocks.js:208 function"},
{(const void*)f7764, "clocks.js:248 mixed"},
{(const void*)w7823, "report.js:20 function"},
{(const void*)w7958, "wipers.js:15 step"},
{(const void*)w8001, "loads.js:22 cardboard"},
{(const void*)w8251, "traffic.js:351 deck"},
{(const void*)w8256, "traffic.js:360 first"},
{(const void*)w8275, "traffic.js:402 lamps"},
{(const void*)w8296, "traffic.js:431 nose"},
{(const void*)w8490, "eight.js:272 dash"},
{(const void*)w8564, "bones.js:18 greets"},
{(const void*)w8584, "bones.js:43 function"},
{(const void*)w8589, "bones.js:60 edge2"},
{(const void*)w8615, "dusk.js:34 function"},
{(const void*)w8649, "carart.js:1444 tinted"},
{(const void*)f8671, "carart.js:1486 f3"},
{(const void*)w8712, "young.js:12 function"},
{(const void*)w8757, "young.js:329 draw"},
{(const void*)w8839, "bikes.js:436 front"},
{(const void*)w9143, "hoods.js:16 function"},
{(const void*)w9233, "room.js:27 function"},
{(const void*)w9302, "eight.js:30 door"},
{(const void*)w9313, "eight.js:83 door"},
{(const void*)w9328, "icons.js:42 door"},
{(const void*)w9424, "form.js:40 rect"},
{(const void*)w9436, "form.js:45 save"},
{(const void*)w9620, "peoples.js:17 tukAt"},
{(const void*)w9623, "peoples.js:21 th"},
{(const void*)w9715, "germanystation.js:45 shop"},
{(const void*)f9784, "alpsview.js:51 p"},
{(const void*)f9813, "alpsview.js:85 top3"},
{(const void*)w9961, "germanysights.js:175 function"},
{(const void*)w10112, "germanylittles.js:67 function"},
{(const void*)w10154, "europe.js:23 birch"},
{(const void*)w10286, "townfolk.js:14 glowOf2"},
{(const void*)w10485, "roadfast.js:12 in"},
{(const void*)w10564, "roadclose.js:91 constructor"},
{(const void*)w10579, "roadsolid.js:36 fresh"},
{(const void*)w10584, "roadsolid.js:51 where"},
{(const void*)w10799, "traffic.js:150 beasts"},
{(const void*)w10818, "traffic.js:271 clear"},
{(const void*)w10941, "roadage.js:174 bumps"},
{(const void*)w10971, "figure.js:30 yawn"},
{(const void*)w11003, "figure.js:63 trumpet"},
{(const void*)w11030, "figure.js:90 rake"},
{(const void*)w11098, "fauna.js:116 M3"},
{(const void*)w11263, "roadstop.js:11 function"},
{(const void*)w11308, "roadstop.js:139 bring"},
{(const void*)w11391, "stationrest.js:32 function"},
{(const void*)w11400, "stationplays.js:12 P8"},
{(const void*)w11421, "stationplays.js:86 function"},
{(const void*)g11512, "stationlife.js:28 go"}, {(const void*)w11512, "stationlife.js:28 go"},
{(const void*)w11533, "stationlife.js:72 me"},
{(const void*)w11572, "stationlife.js:112 step"},
{(const void*)w11637, "stationlife.js:198 before_"},
{(const void*)w11653, "stationlife.js:217 indoors"},
{(const void*)w11766, "africabeasts.js:5 P9"},
{(const void*)w11783, "roadherd.js:20 reach"},
{(const void*)w11879, "cloudpaint.js:10 function"},
{(const void*)w11902, "cloudpaint.js:110 cb"},
{(const void*)w12080, "wild.js:74 dwarf"},
{(const void*)w12240, "shopthings.js:86 turbo"},
{(const void*)w12350, "shopwrecks.js:110 function"},
{(const void*)w12440, "light.js:16 s8"},
{(const void*)w12546, "roadview.js:159 function"},
{(const void*)f12568, "alpssights.js:10 at19"},
{(const void*)w12615, "alpssights.js:87 skijump"},
{(const void*)w12667, "alpsvillage.js:67 coaster"},
{(const void*)w12776, "alpslittles.js:19 gelato"},
{(const void*)w12814, "alpslittles.js:81 snowbar"},
{(const void*)w12861, "nevadaview.js:15 box"},
{(const void*)w13017, "nevadaview.js:351 function"},
{(const void*)w13022, "nevadaland.js:4 sierra"},
{(const void*)w13077, "nevadaland.js:142 function"},
{(const void*)w13157, "nevadasights.js:15 function"},
{(const void*)w13241, "nevadasights.js:108 skihill"},
{(const void*)w13299, "nevadalittles.js:10 byWater"},
{(const void*)w13301, "nevadalittles.js:12 out5"},
{(const void*)w13401, "nevadalittles.js:134 planepole"},
{(const void*)w13407, "nevadalittles.js:138 function"},
{(const void*)w13523, "nevada.js:32 species"},
{(const void*)w13532, "nevada.js:92 function"},
{(const void*)w13576, "africaplants.js:35 sausage"},
{(const void*)f13781, "africaview.js:64 top3"},
{(const void*)w13871, "africamarket.js:25 goats"},
{(const void*)w13908, "africamarket.js:75 goatmarket"},
{(const void*)w13912, "africamarket.js:81 loading"},
{(const void*)w13927, "asiaview.js:16 disc"},
{(const void*)w13986, "asiaview.js:65 function"},
{(const void*)w14058, "asiaview.js:343 function"},
{(const void*)w14123, "asiaplaces.js:16 toddy"},
{(const void*)w14204, "asiaplaces.js:221 lanternshop"},
{(const void*)w14374, "africa.js:27 strand"},
{(const void*)w14381, "africa.js:32 function"},
{(const void*)w14444, "asiabazaar.js:23 function"},
{(const void*)w14548, "asia.js:156 function"},
{(const void*)w14558, "floridaview.js:17 swim"},
{(const void*)w14591, "floridaview.js:127 turn"},
{(const void*)w14750, "floridaplaces.js:11 function"},
{(const void*)w14764, "floridaplaces.js:36 swamp"},
{(const void*)w14778, "floridaplaces.js:147 megayacht"},
{(const void*)w14813, "floridaplaces.js:183 brickfort"},
{(const void*)w14836, "floridaplaces.js:209 yellowbridge"},
{(const void*)w14950, "floridacity.js:48 yachtrow"},
{(const void*)w14961, "florida.js:5 fair3"},
{(const void*)w14963, "florida.js:7 N33"},
{(const void*)w15010, "florida.js:98 species"},
{(const void*)w15304, "moonlockview.js:15 ribs"},
{(const void*)w15465, "dreamview.js:146 oldrover"},
{(const void*)w15522, "japankit.js:17 cicada"},
{(const void*)w15563, "japankit.js:98 ajisai"},
{(const void*)w15606, "japantokyo.js:29 cover2"},
{(const void*)w15725, "japanplaces.js:66 trawlers"},
{(const void*)w15874, "japanlittles.js:133 boars"},
{(const void*)w15885, "japanlittles.js:144 lanternrow"},
{(const void*)w15919, "japanview.js:24 S19"},
{(const void*)w15959, "japan.js:69 species"},
{(const void*)w16003, "track.js:69 curved"},
{(const void*)w16128, "roofs.js:17 pane8"},
{(const void*)w16153, "roofs.js:65 function"},
{(const void*)f16163, "roofs.js:75 h4"},
{(const void*)w16184, "roofs.js:136 around"},
{(const void*)w16219, "rails.js:55 constructor"},
{(const void*)w16265, "sites.js:27 box"},
{(const void*)w16296, "sites.js:69 function"},
{(const void*)w16356, "sites.js:144 function"},
{(const void*)w16357, "sites.js:145 rope"},
{(const void*)w16380, "sites.js:189 build"},
{(const void*)w16396, "sites.js:228 function"},
{(const void*)w16434, "canyon.js:13 rimAt"},
{(const void*)w16438, "stakes.js:3 shine4"},
{(const void*)f16442, "stop.js:14 a2"}, {(const void*)w16442, "stop.js:14 a2"},
{(const void*)w16450, "stop.js:59 over20"},
{(const void*)w16469, "close.js:16 function"},
{(const void*)w16566, "moon.js:83 function"},
{(const void*)w16678, "moon.js:158 function"},
{(const void*)w16831, "meet.js:1 canopy"},
{(const void*)w16967, "scene.js:87 peg"},
{(const void*)w17005, "scene.js:162 function"},
{(const void*)w17046, "scene.js:204 W"},
{(const void*)w17065, "scene.js:217 function"},
{(const void*)w17101, "scene.js:242 function"},
{(const void*)w17149, "scene.js:294 function"},
{(const void*)w17192, "scene.js:348 function"},
{(const void*)w17243, "scene.js:416 at19"},
{(const void*)f17272, "scene.js:458 band7"},
{(const void*)w17274, "scene.js:462 bare"},
{(const void*)w17293, "sky.js:17 one11"},
{(const void*)f17367, "solid.js:167 need3"},
{(const void*)w17368, "solid.js:168 turnOf3"},
{(const void*)w17407, "out.js:40 hump"},
{(const void*)w17477, "mirror.js:22 paintSky"},
{(const void*)w17544, "moonview.js:48 function"},
{(const void*)w17580, "folk.js:26 function"},
{(const void*)w17595, "gl.js:62 VS"},
{(const void*)w17788, "view.js:143 eaves_"},
{(const void*)w17790, "view.js:149 loft_"},
{(const void*)w17870, "glass.js:7 css7"},
{(const void*)w17908, "glass.js:102 function"},
{(const void*)w17948, "scene.js:131 dust"},
{(const void*)w17977, "scene.js:181 blend"},
{(const void*)w18043, "scene.js:438 writes"},
{(const void*)w18057, "scene.js:533 wall"},
{(const void*)f18080, "scene.js:609 T6"},
{(const void*)w18331, "garage.js:69 naming"},
{(const void*)w18335, "garage.js:74 side"},
{(const void*)w18402, "manual.js:6 clamp25"},
{(const void*)w18621, "crowd.js:250 function"},
{(const void*)w18624, "crowd.js:256 function"},
{(const void*)w18732, "surroundlife.js:85 function"},
{(const void*)w18774, "surroundlife.js:129 function"},
{(const void*)w18783, "surroundlife.js:138 function"},
{(const void*)w18797, "surroundlife.js:154 function"},
{(const void*)w18913, "surround.js:64 function"},
{(const void*)w18942, "surround.js:95 function"},
{(const void*)w18966, "surround.js:120 function"},
{(const void*)w18978, "surround.js:133 function"},
{(const void*)w19177, "station.js:155 decode"},
{(const void*)w19202, "station.js:207 function"},
{(const void*)f19210, "station.js:218 puff3"},
{(const void*)w19328, "announcer.js:103 function"},
{(const void*)w19387, "stage.js:75 function"},
{(const void*)w19397, "stage.js:110 stand"},
{(const void*)w19536, "venue.js:161 function"},
{(const void*)w19550, "venue.js:177 pools"},
{(const void*)w19567, "board.js:36 thin"},
{(const void*)w19573, "board.js:39 to2"},
{(const void*)w19721, "jolt.js:12 constructor"},
{(const void*)w19749, "tour.js:32 start"},
{(const void*)f19807, "tour.js:154 q2"},
{(const void*)g19894, "tilt.js:15 set"}, {(const void*)w19894, "tilt.js:15 set"},
{(const void*)w19954, "hello.js:54 function"},
{(const void*)w19983, "pad.js:32 find"},
{(const void*)w20097, "heat.js:98 function"},
{(const void*)w20122, "story.js:39 act"},
{(const void*)w20128, "story.js:54 then"},
{(const void*)w20370, "story.js:484 function"},
{(const void*)w20397, "roadwords.js:30 ok"},
{(const void*)w20415, "career.js:17 sec5"},
{(const void*)w20441, "career.js:115 faultCost"},
{(const void*)w20532, "career.js:317 advert"},
{(const void*)w20569, "career.js:413 sellsFor"},
{(const void*)w20576, "career.js:460 few"},
{(const void*)w20645, "career.js:502 text"},
{(const void*)w20647, "career.js:503 function"},
{(const void*)w20709, "career.js:572 check"},
{(const void*)w20711, "career.js:574 tyres"},
{(const void*)w20725, "career.js:592 repay"},
{(const void*)w20870, "career.js:974 function"},
{(const void*)w20934, "career.js:1026 function"},
{(const void*)w20945, "career.js:1031 function"},
{(const void*)w21037, "careerrun.js:49 lands"},
{(const void*)w21111, "shoprudy.js:66 function"},
{(const void*)w21246, "shopunder.js:4 S24"},
{(const void*)w21247, "shopunder.js:4 on4"},
{(const void*)w21256, "shopunder.js:23 function"},
{(const void*)w21429, "shophome.js:1 host"},
{(const void*)w21466, "shopdrive.js:59 function"},
{(const void*)w21471, "shopdrive.js:60 function"},
{(const void*)w21527, "shophome.js:38 overall"},
{(const void*)w21728, "shopshed.js:115 truth"},
{(const void*)w21742, "shopshed.js:160 function"},
{(const void*)w21811, "shoplife.js:21 function"},
{(const void*)w21943, "shopvoice.js:41 function"},
{(const void*)w21961, "shopsound.js:5 lim8"},
{(const void*)w22013, "shop.js:24 save"},
{(const void*)w22100, "shop.js:110 extras"},
{(const void*)w22212, "shopdeal.js:107 play"},
{(const void*)w22292, "firstplaces.js:21 tractor"},
{(const void*)f22425, "firstevening.js:112 at19"},
{(const void*)w22450, "firstevening.js:163 function"},
{(const void*)w22544, "tin.js:104 stacks"},
{(const void*)w22547, "tin.js:105 bill"},
{(const void*)w22730, "weekcard.js:142 back"},
{(const void*)w22777, "weekcard.js:175 function"},
{(const void*)w22780, "weekcard.js:175 function"},
{(const void*)w22784, "weekcard.js:178 function"},
{(const void*)w23045, "storyart.js:146 function"},
{(const void*)w23308, "roadpages.js:25 prices"},
{(const void*)w23390, "roadcards.js:61 back"},
{(const void*)w23580, "careerview.js:182 function"},
{(const void*)w23586, "careerview.js:189 function"},
{(const void*)w23661, "careerview.js:264 function"},
{(const void*)w23724, "main.js:58 mineNow"},
{(const void*)w23880, "main.js:315 function"},
{(const void*)w23883, "main.js:315 function"},
{(const void*)w24030, "main.js:457 function"},
{(const void*)w24163, "main.js:558 dragging"},
{(const void*)w24198, "main.js:604 things20"},
{(const void*)w24208, "main.js:620 function"},
{(const void*)w24324, "main.js:830 what"},
{(const void*)w24328, "main.js:830 sheet"},
{(const void*)endOf19, nullptr}};
extern const size_t PLACED19 = sizeof PLACES19 / sizeof(Place);
