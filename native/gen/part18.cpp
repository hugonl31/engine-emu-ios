#include "game.hpp"
// function 8118
Value w82(const Call& c) { (void)c;   const Value cx_7009 = c.fn->held_()[0]; const Value cy_7010 = c.fn->held_()[1]; Box* y02_6994 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value leafy_6990 = c.fn->held_()[3];  const Value t815 = listOf(c[0]); Value x_7012 = element(t815, 0.0); Value y_7013 = element(t815, 1.0); 
{ double q2_7014 = 1.0;
for (; (q2_7014 > 0.3); (void)(q2_7014 = (q2_7014 - 0.22))) {
{
Value u_7015 = add(cx_7009, Value(({ double t817 = (num(x_7012) - num(cx_7009)); (t817 * q2_7014); }))); Value v_7016 = add(cy_7010, Value(({ double t818 = (num(y_7013) - num(cy_7010)); (t818 * q2_7014); })));
if (truthy(f78(u_7015, v_7016, y02_6994, leafy_6990))) {
return listed({u_7015, v_7016});
}
}
} }
return listed({cx_7009, cy_7010});
}
// by2 10388
Value f180(Value q2_7973, Value world_7950, Value dom_7961, Value c2_7958) { 
return ({ const Value t2390 = q2_7973; ({ const Value t2391[] = {Value(function(w181, "", 2, {world_7950, dom_7961, c2_7958}, 2))}; invoke(t2390, NM(21), SITE(1588), t2391, uint32_t(1)); }); });
}
// form 11976
Value f215(Value l_8250, Value q2_8251, Value c2_8192, Value at14_8244) { 
(void)({ const Value t3113 = c2_8192; invoke(t3113, NM(141), SITE(2017), nullptr, uint32_t(0)); });
for (Walk t3114(l_8250); t3114.next();) { Value p_8252 = t3114.now();
(void)({ const Value t3115 = c2_8192; ({ Arr* t3116 = array(1); spread(t3116, ({ Arr* t3117 = array(1); spread(t3117, p_8252); const Value t3117r = call(at14_8244, undefined, t3117->a, uint32_t(t3117->n)); keep(t3117); t3117r; })); const Value t3116r = invoke(t3115, NM(147), SITE(2018), t3116->a, uint32_t(t3116->n)); keep(t3116); t3116r; }); });
}
(void)({ const Value t3118 = c2_8192; invoke(t3118, NM(146), SITE(2019), nullptr, uint32_t(0)); });
(void)({ const Value t3119 = q2_8251; set(c2_8192, NM(49), t3119, SITE(2020)); t3119; });
(void)({ const Value t3120 = c2_8192; invoke(t3120, NM(143), SITE(2021), nullptr, uint32_t(0)); });
return undefined;
}
// function 14884
Value w249(const Call& c) { (void)c;     Value v_8543 = c[0]; 
return Value((num(v_8543) * 0.78));
}
// joint3 16926
Value f352(Value c2_9110, Box* levels_8669, Box* wished_8682, Box* REG_8661, Box* journeys9_8668, Box* JOURNEYS_8662, Box* seed2_8658) { 
return ({ Value t4826 = f347(get(c2_9110, NM(333), SITE(3069)), levels_8669, wished_8682, REG_8661, journeys9_8668, JOURNEYS_8662, seed2_8658); element(t4826, get(c2_9110, NM(92), SITE(3070))); });
}
// function 17420
Value w394(const Call& c) { (void)c;     Value R3_9239 = c[0]; 
return get(R3_9239, NM(245), SITE(3228));
}
// wheel 17621
Value f419(Value c2_9377, Value o_9378, Value q2_9379, Value x_9380, Value r_9381, Value m3_9382, Value w_9383, Value T4_9384, Value metal_9385, Value roll4_9386) { Globals& G = *now_; 
Value al_9387 = get(c2_9377, NM(163), SITE(3308)); double turn4_9388 = ((-num(roll4_9386)) / num(r_9381)); Value sp_9389 = ({ const Value t5124[] = {Value(1.0), Value(((num(({ const Value t5125 = get(o_9378, NM(510), SITE(3309)); truthy(t5125) ? t5125 : Value(0.0); })) / num(r_9381)) / 0.75))}; call(G.min_561, undefined, t5124, uint32_t(2)); });
if (truthy(get(q2_9379, NM(320), SITE(3310)))) {
{
(void)({ const Value t5127 = ({ const Value t5126[] = {TX(204)}; call(T4_9384, undefined, t5126, uint32_t(1)); }); set(c2_9377, NM(140), t5127, SITE(3311)); t5127; });
(void)({ const Value t5129 = ({ const Value t5128[] = {Value(0.035), w_9383}; call(G.max_562, undefined, t5128, uint32_t(2)); }); set(c2_9377, NM(144), t5129, SITE(3312)); t5129; });
(void)({ const Value t5130 = c2_9377; invoke(t5130, NM(141), SITE(3313), nullptr, uint32_t(0)); });
(void)({ const Value t5131 = c2_9377; ({ const Value t5132[] = {x_9380, r_9381, Value((num(r_9381) - 0.018)), Value(0.0), Value(G.TAU11_560)}; invoke(t5131, NM(158), SITE(3314), t5132, uint32_t(5)); }); });
(void)({ const Value t5133 = c2_9377; invoke(t5133, NM(145), SITE(3315), nullptr, uint32_t(0)); });
if ((less(m3_9382, Value(7.0), 1) && less(sp_9389, Value(1.0), 0))) {
{
(void)({ const Value t5134 = metal_9385; set(c2_9377, NM(140), t5134, SITE(3316)); t5134; });
(void)({ const double t5135 = (num(w_9383) * 0.6); set(c2_9377, NM(144), Value(t5135), SITE(3317)); t5135; });
(void)({ const double t5137 = ({ double t5136 = (num(al_9387) * 0.5); (t5136 * (1.0 - num(sp_9389))); }); set(c2_9377, NM(163), Value(t5137), SITE(3318)); t5137; });
(void)({ const Value t5138 = c2_9377; invoke(t5138, NM(141), SITE(3319), nullptr, uint32_t(0)); });
{ double e_9396 = 0.0;
for (; (e_9396 < 9.0); (e_9396 = (e_9396 + 1.0))) {
{
double t_9397 = ((({ double t5140 = e_9396; (t5140 * G.TAU11_560); }) / 9.0) + turn4_9388);
(void)({ const Value t5141 = c2_9377; ({ const Value t5142[] = {x_9380, r_9381}; invoke(t5141, NM(148), SITE(3320), t5142, uint32_t(2)); }); });
(void)({ const Value t5143 = c2_9377; ({ const Value t5144[] = {add(x_9380, Value(((num(({ const Value t5145[] = {Value(t_9397)}; call(G.cos_566, undefined, t5145, uint32_t(1)); })) * num(r_9381)) * 0.95))), add(r_9381, Value(((num(({ const Value t5146[] = {Value(t_9397)}; call(G.sin_565, undefined, t5146, uint32_t(1)); })) * num(r_9381)) * 0.95)))}; invoke(t5143, NM(147), SITE(3321), t5144, uint32_t(2)); }); });
}
} }
(void)({ const Value t5147 = c2_9377; invoke(t5147, NM(145), SITE(3322), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t5148 = al_9387; set(c2_9377, NM(163), t5148, SITE(3323)); t5148; });
return undefined;
}
}
(void)f420(r_9381, ({ const Value t5149[] = {TX(205)}; call(T4_9384, undefined, t5149, uint32_t(1)); }), c2_9377, x_9380, r_9381);
if (less(m3_9382, Value(7.0), 2)) {
return undefined;
}
(void)({ double t5151 = (num(r_9381) * 0.93); f420(Value(t5151), ({ const Value t5150[] = {TX(206)}; call(T4_9384, undefined, t5150, uint32_t(1)); }), c2_9377, x_9380, r_9381); });
Value deep4_9391 = ({ const Value t5157 = ({ const Value t5155 = ({ const Value t5154 = ({ const Value t5152 = get(q2_9379, NM(507), SITE(3324)); truthy(t5152) ? t5152 : get(q2_9379, NM(511), SITE(3325)); }); truthy(t5154) ? t5154 : Value((less(lengthOf(get(q2_9379, NM(30), SITE(3326)), SITE(3327)), Value(2.0), 1) && !({ Value t5153 = get(o_9378, NM(117), SITE(3328)); isIn(t5153, G.RIDER_584); }))); }); truthy(t5155) ? t5155 : Value((less(get(q2_9379, NM(407), SITE(3329)), Value(2.9), 1) && less(r_9381, Value(0.36), 1))); }); truthy(t5157) ? t5157 : Value((less(r_9381, Value(0.44), 3) && (({ Value t5156 = get(q2_9379, NM(512), SITE(3330)); (num(t5156) - num(get(q2_9379, NM(513), SITE(3331)))); }) > 5.8))); }); Value steel_9392 = ({ const Value t5158 = G.STEEL2_577; ({ const Value t5159[] = {get(o_9378, NM(117), SITE(3332))}; invoke(t5158, NM(10), SITE(3333), t5159, uint32_t(1)); }); }); Value moto2_9393 = get(q2_9379, NM(248), SITE(3334));
if (truthy(deep4_9391)) {
{
double R3_9398 = (num(r_9381) * (truthy(get(q2_9379, NM(507), SITE(3335))) ? 0.56 : 0.6));
(void)f420(Value(R3_9398), ({ const Value t5160[] = {(truthy(get(q2_9379, NM(507), SITE(3336))) ? TX(207) : TX(208))}; call(T4_9384, undefined, t5160, uint32_t(1)); }), c2_9377, x_9380, r_9381);
(void)f420(Value((R3_9398 * 0.8)), ({ const Value t5161[] = {TX(209)}; call(T4_9384, undefined, t5161, uint32_t(1)); }), c2_9377, x_9380, r_9381);
(void)f420(Value((R3_9398 * 0.52)), ({ const Value t5162[] = {TX(210)}; call(T4_9384, undefined, t5162, uint32_t(1)); }), c2_9377, x_9380, r_9381);
if (less(sp_9389, Value(1.0), 0)) {
{
(void)({ const double t5163 = (num(al_9387) * (1.0 - num(sp_9389))); set(c2_9377, NM(163), Value(t5163), SITE(3337)); t5163; });
(void)({ const Value t5165 = ({ const Value t5164[] = {TX(211)}; call(T4_9384, undefined, t5164, uint32_t(1)); }); set(c2_9377, NM(49), t5165, SITE(3338)); t5165; });
(void)({ const Value t5166 = c2_9377; invoke(t5166, NM(141), SITE(3339), nullptr, uint32_t(0)); });
{ double e_9399 = 0.0;
for (; (e_9399 < 8.0); (e_9399 = (e_9399 + 1.0))) {
{
double t_9400 = ((({ double t5168 = e_9399; (t5168 * G.TAU11_560); }) / 8.0) + turn4_9388); Value a2_9401 = add(x_9380, Value(((num(({ const Value t5169[] = {Value(t_9400)}; call(G.cos_566, undefined, t5169, uint32_t(1)); })) * R3_9398) * 0.4))); Value b_9402 = add(r_9381, Value(((num(({ const Value t5170[] = {Value(t_9400)}; call(G.sin_565, undefined, t5170, uint32_t(1)); })) * R3_9398) * 0.4)));
(void)({ const Value t5171 = c2_9377; ({ const Value t5172[] = {add(a2_9401, Value((R3_9398 * 0.07))), b_9402}; invoke(t5171, NM(148), SITE(3340), t5172, uint32_t(2)); }); });
(void)({ const Value t5173 = c2_9377; ({ const Value t5174[] = {a2_9401, b_9402, Value((R3_9398 * 0.07)), Value(0.0), Value(G.TAU11_560)}; invoke(t5173, NM(158), SITE(3341), t5174, uint32_t(5)); }); });
}
} }
(void)({ const Value t5175 = c2_9377; invoke(t5175, NM(143), SITE(3342), nullptr, uint32_t(0)); });
(void)({ const Value t5176 = al_9387; set(c2_9377, NM(163), t5176, SITE(3343)); t5176; });
}
}
(void)f420(Value((R3_9398 * 0.2)), ({ const Value t5177[] = {TX(212)}; call(T4_9384, undefined, t5177, uint32_t(1)); }), c2_9377, x_9380, r_9381);
}
} else {
if (truthy(steel_9392)) {
{
double R3_9403 = (num(r_9381) * 0.64);
(void)f420(Value(R3_9403), ({ const Value t5178[] = {TX(213)}; call(T4_9384, undefined, t5178, uint32_t(1)); }), c2_9377, x_9380, r_9381);
(void)f420(Value((R3_9403 * 0.86)), ({ const Value t5179[] = {TX(214)}; call(T4_9384, undefined, t5179, uint32_t(1)); }), c2_9377, x_9380, r_9381);
if (less(sp_9389, Value(1.0), 0)) {
{
(void)({ const double t5180 = (num(al_9387) * (1.0 - num(sp_9389))); set(c2_9377, NM(163), Value(t5180), SITE(3344)); t5180; });
(void)({ const Value t5182 = ({ const Value t5181[] = {TX(211)}; call(T4_9384, undefined, t5181, uint32_t(1)); }); set(c2_9377, NM(49), t5182, SITE(3345)); t5182; });
(void)({ const Value t5183 = c2_9377; invoke(t5183, NM(141), SITE(3346), nullptr, uint32_t(0)); });
{ double e_9404 = 0.0;
for (; (e_9404 < 10.0); (e_9404 = (e_9404 + 1.0))) {
{
double t_9405 = ((({ double t5185 = e_9404; (t5185 * G.TAU11_560); }) / 10.0) + turn4_9388); Value a2_9406 = add(x_9380, Value(((num(({ const Value t5186[] = {Value(t_9405)}; call(G.cos_566, undefined, t5186, uint32_t(1)); })) * R3_9403) * 0.68))); Value b_9407 = add(r_9381, Value(((num(({ const Value t5187[] = {Value(t_9405)}; call(G.sin_565, undefined, t5187, uint32_t(1)); })) * R3_9403) * 0.68)));
(void)({ const Value t5188 = c2_9377; ({ const Value t5189[] = {add(a2_9406, Value((R3_9403 * 0.1))), b_9407}; invoke(t5188, NM(148), SITE(3347), t5189, uint32_t(2)); }); });
(void)({ const Value t5190 = c2_9377; ({ const Value t5191[] = {a2_9406, b_9407, Value((R3_9403 * 0.1)), Value(0.0), Value(G.TAU11_560)}; invoke(t5190, NM(158), SITE(3348), t5191, uint32_t(5)); }); });
}
} }
(void)({ const Value t5192 = c2_9377; invoke(t5192, NM(143), SITE(3349), nullptr, uint32_t(0)); });
(void)({ const Value t5193 = al_9387; set(c2_9377, NM(163), t5193, SITE(3350)); t5193; });
}
}
(void)f420(Value((R3_9403 * 0.36)), ({ const Value t5194[] = {TX(215)}; call(T4_9384, undefined, t5194, uint32_t(1)); }), c2_9377, x_9380, r_9381);
}
} else {
{
double R3_9408 = (num(r_9381) * (truthy(moto2_9393) ? 0.7 : 0.68)); double n3_9409 = (truthy(moto2_9393) ? 6.0 : (less(({ const Value t5195[] = {Value(double(i32(num(get(o_9378, NM(1), SITE(3351)))) | i32(0.0))), Value(54.0)}; call(G.hash_29, undefined, t5195, uint32_t(2)); }), Value(0.4), 0) ? 10.0 : 5.0));
(void)f420(Value(R3_9408), ({ const Value t5196[] = {TX(216)}; call(T4_9384, undefined, t5196, uint32_t(1)); }), c2_9377, x_9380, r_9381);
if (less(sp_9389, Value(0.0), 1)) {
{
(void)({ const double t5197 = (num(al_9387) * num(sp_9389)); set(c2_9377, NM(163), Value(t5197), SITE(3352)); t5197; });
(void)f420(Value(R3_9408), ({ const Value t5198[] = {TX(217)}; call(T4_9384, undefined, t5198, uint32_t(1)); }), c2_9377, x_9380, r_9381);
}
}
(void)({ const double t5199 = (num(al_9387) * (1.0 - num(sp_9389))); set(c2_9377, NM(163), Value(t5199), SITE(3353)); t5199; });
(void)({ const Value t5201 = ({ const Value t5200[] = {TX(218)}; call(T4_9384, undefined, t5200, uint32_t(1)); }); set(c2_9377, NM(140), t5201, SITE(3354)); t5201; });
(void)({ const double t5202 = (R3_9408 * ((n3_9409 > 6.0) ? 0.13 : 0.24)); set(c2_9377, NM(144), Value(t5202), SITE(3355)); t5202; });
(void)({ const Value t5203 = c2_9377; invoke(t5203, NM(141), SITE(3356), nullptr, uint32_t(0)); });
if (less(sp_9389, Value(1.0), 0)) {
{ double e_9410 = 0.0;
for (; (e_9410 < n3_9409); (e_9410 = (e_9410 + 1.0))) {
{
double t_9411 = ((({ double t5205 = e_9410; (t5205 * G.TAU11_560); }) / n3_9409) + turn4_9388);
(void)({ const Value t5206 = c2_9377; ({ const Value t5207[] = {add(x_9380, Value(((num(({ const Value t5208[] = {Value(t_9411)}; call(G.cos_566, undefined, t5208, uint32_t(1)); })) * R3_9408) * 0.15))), add(r_9381, Value(((num(({ const Value t5209[] = {Value(t_9411)}; call(G.sin_565, undefined, t5209, uint32_t(1)); })) * R3_9408) * 0.15)))}; invoke(t5206, NM(148), SITE(3357), t5207, uint32_t(2)); }); });
(void)({ const Value t5210 = c2_9377; ({ const Value t5211[] = {add(x_9380, Value(((num(({ const Value t5212[] = {Value(t_9411)}; call(G.cos_566, undefined, t5212, uint32_t(1)); })) * R3_9408) * 0.92))), add(r_9381, Value(((num(({ const Value t5213[] = {Value(t_9411)}; call(G.sin_565, undefined, t5213, uint32_t(1)); })) * R3_9408) * 0.92)))}; invoke(t5210, NM(147), SITE(3358), t5211, uint32_t(2)); }); });
}
} }
}
(void)({ const Value t5214 = c2_9377; invoke(t5214, NM(145), SITE(3359), nullptr, uint32_t(0)); });
(void)({ const Value t5215 = al_9387; set(c2_9377, NM(163), t5215, SITE(3360)); t5215; });
(void)({ const double t5216 = (R3_9408 * 0.11); set(c2_9377, NM(144), Value(t5216), SITE(3361)); t5216; });
(void)({ const Value t5217 = c2_9377; invoke(t5217, NM(141), SITE(3362), nullptr, uint32_t(0)); });
(void)({ const Value t5218 = c2_9377; ({ const Value t5219[] = {x_9380, r_9381, Value((R3_9408 * 0.95)), Value(0.0), Value(G.TAU11_560)}; invoke(t5218, NM(158), SITE(3363), t5219, uint32_t(5)); }); });
(void)({ const Value t5220 = c2_9377; invoke(t5220, NM(145), SITE(3364), nullptr, uint32_t(0)); });
(void)f420(Value((R3_9408 * 0.2)), ({ const Value t5221[] = {TX(219)}; call(T4_9384, undefined, t5221, uint32_t(1)); }), c2_9377, x_9380, r_9381);
}
}
}
return undefined;
}
// at14 18051
Value f436(Value x_9538, Value s2_9518, Value dir_9519, Value mid6_9522) { 
return add(s2_9518, Value((num(dir_9519) * (num(x_9538) - num(mid6_9522)))));
}
// function 29755
static Sleeper g1043(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value moonhop_12039 = c.fn->held_()[0]; Value S37_12442 = c[0]; 
Value a2_12443 = ({ const Value t15904 = S37_12442; ({ const Value t15905[] = {TX(662), TX(35)}; invoke(t15904, NM(900), SITE(10178), t15905, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t15906[] = {S37_12442, a2_12443, get(S37_12442, NM(0), SITE(10179))}; call(moonhop_12039, undefined, t15906, uint32_t(3)); })});
(void)(co_await Each{({ const Value t15907 = a2_12443; ({ const Value t15908[] = {TX(949), Value(3.0)}; invoke(t15907, NM(902), SITE(10180), t15908, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t15909[] = {S37_12442, a2_12443, add(element(get(S37_12442, NM(296), SITE(10181)), 1.0), Value(2.0))}; call(moonhop_12039, undefined, t15909, uint32_t(3)); })});
(void)({ const bool t15910 = true; set(a2_12443, NM(908), Value(t15910), SITE(10182)); t15910; });
co_return undefined;
}
Value w1043(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1043(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 29890
static Sleeper g1057(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_12477 = c[0]; 
Value b_12478 = ({ const Value t16143 = S37_12477; ({ const Value t16144[] = {({ Obj* t16145 = object(8); copyInto(t16145, ({ const Value t16146 = S37_12477; ({ const Value t16147[] = {TX(876)}; invoke(t16146, NM(889), SITE(10317), t16147, uint32_t(1)); }); })); t16145->put(NM(112), TX(1102)); t16145->put(NM(113), TX(1102)); t16145->put(NM(120), Value(1.1)); t16145->put(NM(123), Value(0.0)); t16145->put(NM(125), Value(0.0)); t16145->put(NM(642), Value(0.0)); t16145->put(NM(628), TX(1102)); Value{t16145}; }), TX(35)}; invoke(t16143, NM(900), SITE(10318), t16144, uint32_t(2)); }); }); Value g_12479 = ({ const Value t16148 = S37_12477; ({ const Value t16149[] = {TX(902), TX(35)}; invoke(t16148, NM(900), SITE(10319), t16149, uint32_t(2)); }); }); Value l_12480 = ({ const Value t16150[] = {S37_12477, listed({TX(902), TX(876), TX(16), TX(711)}), Value(4.0), TX(35)}; call(G.group2_971, undefined, t16150, uint32_t(4)); });
(void)({ const Value t16151 = l_12480; ({ const Value t16152[] = {Value(function(w1058, "", 1, {}, 2))}; invoke(t16151, NM(12), SITE(10320), t16152, uint32_t(1)); }); });
(void)({ const Value t16153 = TX(1103); set(b_12478, NM(10), t16153, SITE(10321)); t16153; });
(void)(co_await Each{({ const Value t16154 = S37_12477; ({ Arr* t16155 = array(3); t16155->push(({ const Value t16156 = g_12479; ({ const Value t16157[] = {add(get(S37_12477, NM(0), SITE(10322)), Value(0.4)), get(S37_12477, NM(88), SITE(10323))}; invoke(t16156, NM(898), SITE(10324), t16157, uint32_t(2)); }); })); t16155->push(({ const Value t16158 = b_12478; ({ const Value t16159[] = {Value((num(get(S37_12477, NM(0), SITE(10325))) - 0.3)), get(S37_12477, NM(88), SITE(10326))}; invoke(t16158, NM(898), SITE(10327), t16159, uint32_t(2)); }); })); spread(t16155, ({ const Value t16160 = l_12480; ({ const Value t16161[] = {Value(function(w1059, "", 2, {S37_12477}, 2))}; invoke(t16160, NM(41), SITE(10328), t16161, uint32_t(1)); }); })); const Value t16155r = invoke(t16154, NM(240), SITE(10329), t16155->a, uint32_t(t16155->n)); keep(t16155); t16155r; }); })});
(void)({ const double t16162 = (-1.0); set(g_12479, NM(96), Value(t16162), SITE(10330)); t16162; });
(void)({ const double t16163 = 1.0; set(b_12478, NM(96), Value(t16163), SITE(10331)); t16163; });
(void)(co_await Each{({ const Value t16164 = S37_12477; ({ Arr* t16165 = array(3); t16165->push(({ const Value t16166 = b_12478; ({ const Value t16167[] = {TX(1104), Value(3.0)}; invoke(t16166, NM(902), SITE(10332), t16167, uint32_t(2)); }); })); t16165->push(({ const Value t16168 = g_12479; ({ const Value t16169[] = {TX(1104), Value(3.0)}; invoke(t16168, NM(902), SITE(10333), t16169, uint32_t(2)); }); })); spread(t16165, ({ const Value t16170 = l_12480; ({ const Value t16171[] = {Value(function(w1060, "", 1, {}, 2))}; invoke(t16170, NM(41), SITE(10334), t16171, uint32_t(1)); }); })); const Value t16165r = invoke(t16164, NM(240), SITE(10335), t16165->a, uint32_t(t16165->n)); keep(t16165); t16165r; }); })});
(void)({ const Value t16172 = S37_12477; ({ const Value t16173[] = {TX(781), Value((-14.0)), element(l_12480, 0.0)}; invoke(t16172, NM(882), SITE(10336), t16173, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t16174 = S37_12477; ({ Arr* t16175 = array(3); t16175->push(({ const Value t16176 = b_12478; ({ const Value t16177[] = {TX(963), Value(6.0)}; invoke(t16176, NM(902), SITE(10337), t16177, uint32_t(2)); }); })); t16175->push(({ const Value t16178 = g_12479; ({ const Value t16179[] = {TX(963), Value(6.0)}; invoke(t16178, NM(902), SITE(10338), t16179, uint32_t(2)); }); })); spread(t16175, ({ const Value t16180 = l_12480; ({ const Value t16181[] = {Value(function(w1061, "", 1, {}, 2))}; invoke(t16180, NM(41), SITE(10339), t16181, uint32_t(1)); }); })); const Value t16175r = invoke(t16174, NM(240), SITE(10340), t16175->a, uint32_t(t16175->n)); keep(t16175); t16175r; }); })});
(void)({ const double t16182 = (-1.0); set(b_12478, NM(96), Value(t16182), SITE(10341)); t16182; });
(void)(co_await Each{({ const Value t16183 = S37_12477; ({ Arr* t16184 = array(2); t16184->push(({ const Value t16185 = b_12478; ({ const Value t16186[] = {TX(925), Value(1.4)}; invoke(t16185, NM(902), SITE(10342), t16186, uint32_t(2)); }); })); spread(t16184, ({ const Value t16187 = l_12480; ({ const Value t16188[] = {Value(function(w1062, "", 1, {}, 2))}; invoke(t16187, NM(41), SITE(10343), t16188, uint32_t(1)); }); })); const Value t16184r = invoke(t16183, NM(240), SITE(10344), t16184->a, uint32_t(t16184->n)); keep(t16184); t16184r; }); })});
(void)({ const Value t16189 = ({ 0.0; undefined; }); set(b_12478, NM(10), t16189, SITE(10345)); t16189; });
(void)({ const Value t16190 = TX(1103); set(element(l_12480, 1.0), NM(10), t16190, SITE(10346)); t16190; });
(void)(co_await Each{({ const Value t16191 = element(l_12480, 1.0); ({ const Value t16192[] = {TX(781), Value(2.4)}; invoke(t16191, NM(902), SITE(10347), t16192, uint32_t(2)); }); })});
(void)({ const Value t16193 = S37_12477; ({ const Value t16194[] = {TX(1024), Value((-18.0)), element(l_12480, 1.0)}; invoke(t16193, NM(882), SITE(10348), t16194, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t16195 = S37_12477; ({ Arr* t16196 = array(1); spread(t16196, ({ const Value t16198 = ({ Arr* t16197 = array(3); t16197->push(b_12478); t16197->push(g_12479); spread(t16197, l_12480); Value{t16197}; }); ({ const Value t16199[] = {Value(function(w1063, "", 1, {}, 2))}; invoke(t16198, NM(41), SITE(10349), t16199, uint32_t(1)); }); })); const Value t16196r = invoke(t16195, NM(240), SITE(10350), t16196->a, uint32_t(t16196->n)); keep(t16196); t16196r; }); })});
co_return undefined;
}
Value w1057(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1057(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 30291
Value w1110(const Call& c) { Globals& G = *now_; (void)c;   const Value D9_12597 = c.fn->held_()[0];  Value a2_12608 = c[0]; Value i_12609 = c[1]; 
return ({ const Value t17221 = a2_12608; ({ const Value t17222[] = {Value(({ double t17223 = (num(D9_12597) - 2.4); (t17223 - (num(i_12609) * 0.7)); })), get(G.Z_986, NM(93), SITE(11046))}; invoke(t17221, NM(898), SITE(11047), t17222, uint32_t(2)); }); });
}
// function 30753
Value w1153(const Call& c) { (void)c;   const Value S37_12700 = c.fn->held_()[0];  Value a2_12704 = c[0]; Value i_12705 = c[1]; 
return ({ const Value t18055 = Value(function(w1154, "", 0, {a2_12704, S37_12700, i_12705}, 0)); call(t18055, undefined, nullptr, uint32_t(0)); });
}
// function 31989
static Sleeper g1292(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_13092 = c[0]; 
Value l_13093 = ({ const Value t20535[] = {S37_13092, listed({TX(876), TX(662), TX(711), TX(16)}), ({ const Value t20536 = S37_13092; ({ const Value t20537[] = {Value(2.0), Value(3.0)}; invoke(t20536, NM(899), SITE(13268), t20537, uint32_t(2)); }); })}; call(G.group3_982, undefined, t20535, uint32_t(3)); });
(void)(co_await Each{({ const Value t20538 = S37_13092; ({ Arr* t20539 = array(1); spread(t20539, ({ const Value t20540 = l_13093; ({ const Value t20541[] = {Value(function(w1293, "", 2, {l_13093, S37_13092}, 2))}; invoke(t20540, NM(41), SITE(13269), t20541, uint32_t(1)); }); })); const Value t20539r = invoke(t20538, NM(240), SITE(13270), t20539->a, uint32_t(t20539->n)); keep(t20539); t20539r; }); })});
co_return undefined;
}
Value w1292(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1292(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 33879
Value w1394(const Call& c) { (void)c;   const Value S37_13394 = c.fn->held_()[0];  Value a2_13398 = c[0]; Value i_13399 = c[1]; 
return ({ const Value t22482 = a2_13398; ({ const Value t22483[] = {add(Value((num(get(S37_13394, NM(0), SITE(14519))) - 1.9)), i_13399), get(S37_13394, NM(88), SITE(14520))}; invoke(t22482, NM(898), SITE(14521), t22483, uint32_t(2)); }); });
}
// function 34031
Value w1420(const Call& c) { (void)c;   const Value P14_13446 = c.fn->held_()[0]; const Value l_13448 = c.fn->held_()[1];  Value x_13462 = c[0]; Value q2_13463 = c[1]; 
if (less(f1419(add(Value(50.0), q2_13463), P14_13446), Value(0.16), 3)) {
(void)({ Value t22711 = add(x_13462, Value((1.6 * (num(f1419(add(Value(80.0), q2_13463), P14_13446)) - 0.5)))); f1418(TX(250), t22711, Value((27.2 - (1.2 * num(f1419(add(Value(90.0), q2_13463), P14_13446))))), 0.22, 0.2, undefined, l_13448); });
}
return undefined;
}
// function 36738
Value w1467(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_13687 = c.fn->held_()[0]; const Value C4_13690 = c.fn->held_()[1]; const Value c2_13681 = c.fn->held_()[2]; const Value o_13686 = c.fn->held_()[3]; const bool big3_13692 = truthy(c.fn->held_()[4]); const Value name_13682 = c.fn->held_()[5];   
if (truthy(get(q2_13687, NM(978), SITE(15368)))) {
{
(void)({ const Value t23477 = get(C4_13690, NM(166), SITE(15369)); set(c2_13681, NM(49), t23477, SITE(15370)); t23477; });
(void)({ const Value t23478 = c2_13681; ({ const Value t23479[] = {get(q2_13687, NM(76), SITE(15371))}; invoke(t23478, NM(143), SITE(15372), t23479, uint32_t(1)); }); });
}
}
(void)f1464(TX(562), q2_13687, big3_13692, name_13682, c2_13681, C4_13690);
if (truthy(get(o_13686, NM(993), SITE(15373)))) {
{
(void)({ const Value t23480 = c2_13681; invoke(t23480, NM(54), SITE(15374), nullptr, uint32_t(0)); });
(void)({ const Value t23481 = c2_13681; ({ const Value t23482[] = {get(q2_13687, NM(76), SITE(15375))}; invoke(t23481, NM(262), SITE(15376), t23482, uint32_t(1)); }); });
(void)({ const Value t23483 = get(C4_13690, NM(168), SITE(15377)); set(c2_13681, NM(49), t23483, SITE(15378)); t23483; });
(void)({ const Value t23484 = c2_13681; ({ const Value t23485[] = {({ Value t23487 = G.PATCH_1066; element(t23487, ({ Value t23486 = get(o_13686, NM(993), SITE(15379)); Jmod(num(t23486), num(lengthOf(G.PATCH_1066, SITE(15380)))); })); })}; invoke(t23484, NM(143), SITE(15381), t23485, uint32_t(1)); }); });
(void)({ const Value t23488 = c2_13681; invoke(t23488, NM(61), SITE(15382), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t23489 = get(q2_13687, NM(994), SITE(15383)); !truthy(t23489) ? t23489 : Value(big3_13692); }))) {
{
(void)({ const Value t23490 = get(C4_13690, NM(766), SITE(15384)); set(c2_13681, NM(140), t23490, SITE(15385)); t23490; });
(void)({ const double t23491 = 0.06; set(c2_13681, NM(144), Value(t23491), SITE(15386)); t23491; });
(void)({ const Value t23492 = c2_13681; ({ const Value t23493[] = {get(q2_13687, NM(994), SITE(15387))}; invoke(t23492, NM(145), SITE(15388), t23493, uint32_t(1)); }); });
}
}
return undefined;
}
// put5 38964
Value f1521(double dy_14323, double w_14324, Value col_14325, double a2_14326, Value A3_14312, Value c2_14310, Value tone3_14313, Value l_14316, Value n3_14318) { if (missing(a2_14326)) a2_14326 = 1.0; 
(void)({ const double t24643 = (num(A3_14312) * a2_14326); set(c2_14310, NM(163), Value(t24643), SITE(16143)); t24643; });
(void)({ const Value t24645 = ({ const Value t24644[] = {col_14325}; call(tone3_14313, undefined, t24644, uint32_t(1)); }); set(c2_14310, NM(140), t24645, SITE(16144)); t24645; });
(void)({ const double t24646 = w_14324; set(c2_14310, NM(144), Value(t24646), SITE(16145)); t24646; });
(void)f1520(dy_14323, c2_14310, l_14316, n3_14318);
(void)({ const Value t24647 = c2_14310; invoke(t24647, NM(145), SITE(16146), nullptr, uint32_t(0)); });
return undefined;
}
// windows 41473
Value f1535(Value p_14450, Value q2_14451, Value spec_14452, Value bare6_14453) { Globals& G = *now_; 
const Value t24852 = listOf(({ const Value t24850 = spec_14452; ({ const Value t24851[] = {TX(477)}; invoke(t24850, NM(45), SITE(16328), t24851, uint32_t(1)); }); })); Value a2_14454 = element(t24852, 0.0); Value b_14455 = element(t24852, 1.0); const Value t24857 = listOf(({ const Value t24855 = ({ const Value t24853 = a2_14454; ({ const Value t24854[] = {TX(1377)}; invoke(t24853, NM(45), SITE(16329), t24854, uint32_t(1)); }); }); ({ const Value t24856[] = {Value(function(w1536, "", 1, {}, 2))}; invoke(t24855, NM(41), SITE(16330), t24856, uint32_t(1)); }); })); Value head5_14456 = element(t24857, 0.0); Value sp_14457 = tail(t24857, 1); const Value t24862 = listOf(({ const Value t24860 = ({ const Value t24858 = head5_14456; ({ const Value t24859[] = {regex(TX(1378), "")}; invoke(t24858, NM(45), SITE(16331), t24859, uint32_t(1)); }); }); ({ const Value t24861[] = {global(NM(1024), SITE(16332))}; invoke(t24860, NM(41), SITE(16333), t24861, uint32_t(1)); }); })); Value n3_14458 = element(t24862, 0.0); Value r0_14459 = element(t24862, 1.0); Value r12_14460 = element(t24862, 2.0); Value t24863 = element(t24862, 3.0); if (t24863.undef()) t24863 = Value(0.0); Value turn4_14461 = t24863; Value S37_14462 = ({ const Value t24864 = sp_14457; ({ const Value t24865[] = {Value(function(w1537, "", 1, {}, 2))}; invoke(t24864, NM(41), SITE(16334), t24865, uint32_t(1)); }); }); Value L2_14463 = Value(array());
{ double i_14479 = 0.0;
for (; less(Value(i_14479), n3_14458, 0); (i_14479 = (i_14479 + 1.0))) {
for (Walk t24867(S37_14462); t24867.next();) { Value s2_14480 = t24867.now();
(void)({ const Value t24868 = L2_14463; ({ const Value t24869[] = {({ Obj* t24870 = object(2); copyInto(t24870, s2_14480); t24870->put(NM(104), Value(({ double t24873 = (({ Value t24872 = ({ double t24871 = i_14479; add(Value(t24871), get(s2_14480, NM(6), SITE(16335))); }); (num(t24872) * G.TAU21_1139); }) / num(n3_14458)); (t24873 + ((num(turn4_14461) * G.TAU21_1139) / 360.0)); }))); Value{t24870}; })}; invoke(t24868, NM(5), SITE(16336), t24869, uint32_t(1)); }); });
}
} }


(void)({ const Value t24874 = L2_14463; ({ const Value t24875[] = {Value(function(w1542, "", 2, {L2_14463, r12_14460, p_14450, q2_14451, r0_14459}, 2))}; invoke(t24874, NM(12), SITE(16337), t24875, uint32_t(1)); }); });
if (truthy(bare6_14453)) {
return undefined;
}
(void)({ const Value t24876 = p_14450; ({ const Value t24877[] = {Value(0.11), Value(0.0)}; invoke(t24876, NM(148), SITE(16338), t24877, uint32_t(2)); }); });
(void)({ const Value t24878 = p_14450; ({ const Value t24879[] = {Value(0.0), Value(0.0), Value(0.11), Value(0.0), Value(G.TAU21_1139)}; invoke(t24878, NM(158), SITE(16339), t24879, uint32_t(5)); }); });
Value o_14468 = ({ const Value t24886 = ({ const Value t24884 = ({ const Value t24882 = ({ const Value t24881 = ({ const Value t24880 = b_14455; truthy(t24880) ? t24880 : TX(26); }); invoke(t24881, NM(1037), SITE(16340), nullptr, uint32_t(0)); }); ({ const Value t24883[] = {regex(TX(1378), "")}; invoke(t24882, NM(45), SITE(16341), t24883, uint32_t(1)); }); }); ({ const Value t24885[] = {global(NM(481), SITE(16342))}; invoke(t24884, NM(4), SITE(16343), t24885, uint32_t(1)); }); }); ({ const Value t24887[] = {global(NM(1024), SITE(16344))}; invoke(t24886, NM(41), SITE(16345), t24887, uint32_t(1)); }); });
{ double i_14531 = 0.0;
for (; ({ double t24889 = i_14531; less(Value(t24889), lengthOf(o_14468, SITE(16346)), 0); }); (void)(i_14531 = (i_14531 + 3.0))) {
{ double j_14532 = 0.0;
for (; ({ double t24891 = j_14532; less(Value(t24891), element(o_14468, i_14531), 0); }); (j_14532 = (j_14532 + 1.0))) {
{
double t_14533 = ({ double t24894 = ({ double t24893 = ({ double t24892 = (j_14532 + 0.5); (t24892 * G.TAU21_1139); }); (t24893 / num(element(o_14468, i_14531))); }); (t24894 + ((num(turn4_14461) * G.TAU21_1139) / 360.0)); }); double x_14534 = (num(element(o_14468, (i_14531 + 1.0))) * std::cos(t_14533)); double y_14535 = (num(element(o_14468, (i_14531 + 1.0))) * std::sin(t_14533));
(void)({ const Value t24895 = p_14450; ({ const Value t24896[] = {add(Value(x_14534), element(o_14468, (i_14531 + 2.0))), Value(y_14535)}; invoke(t24895, NM(148), SITE(16347), t24896, uint32_t(2)); }); });
(void)({ const Value t24897 = p_14450; ({ const Value t24898[] = {Value(x_14534), Value(y_14535), element(o_14468, (i_14531 + 2.0)), Value(0.0), Value(G.TAU21_1139)}; invoke(t24897, NM(158), SITE(16348), t24898, uint32_t(5)); }); });
}
} }
} }
return undefined;
}
// function 41565
Value w1556(const Call& c) { (void)c;   const Value star3_14546 = c.fn->held_()[0]; const Value f3_14586 = c.fn->held_()[1];  Value v_14589 = c[0]; Value k_14590 = c[1]; 
return ({ const Value t25093 = get(star3_14546, NM(1047), SITE(16440)); const Value t25094 = element(t25093, (truthy(k_14590) ? TX(89) : TX(90))); ({ Arr* t25095 = array(1); spread(t25095, ({ const Value t25096[] = {v_14589}; call(f3_14586, undefined, t25096, uint32_t(1)); })); const Value t25095r = call(t25094, t25093, t25095->a, uint32_t(t25095->n)); keep(t25095); t25095r; }); });
}
// function 42200
Value w1612(const Call& c) { (void)c;   const Value g_14919 = c.fn->held_()[0]; const Value l_14920 = c.fn->held_()[1]; const Value tone3_14767 = c.fn->held_()[2];  Value h4_14921 = c[0]; Value n3_14922 = c[1]; 
return ({ const Value t25993 = g_14919; ({ const Value t25994[] = {Value((num(n3_14922) / (num(lengthOf(l_14920, SITE(17158))) - 1.0))), ({ const Value t25995[] = {h4_14921}; call(tone3_14767, undefined, t25995, uint32_t(1)); })}; invoke(t25993, NM(234), SITE(17159), t25994, uint32_t(2)); }); });
}
// disc 42628
Value f1628(Value m3_15014, bool fine_15019, Value base9_14777, Value ctx_14749, Value line8_15018, Value lv_14762, Value tone3_14767, double fin2_14764, Value blur3_15012, double turn4_15013, double u_14775) { Globals& G = *now_; 
if ((!truthy(get(m3_15014, NM(215), SITE(17577))) || !fine_15019)) {
return undefined;
}
const Value t26548 = listOf(get(m3_15014, NM(215), SITE(17578))); Value A3_15029 = element(t26548, 0.0); Value B12_15030 = element(t26548, 1.0); Value H6_15031 = element(t26548, 3.0);
(void)f1624(Value(function(w1629, "", 0, {A3_15029, B12_15030, base9_14777, ctx_14749, line8_15018, tone3_14767, Value(u_14775)}, 2)), ctx_14749, turn4_15013);
if (equal(lv_14762, Value(2.0))) {
{
(void)({ const Value t26550 = ({ const Value t26549[] = {TX(211)}; call(tone3_14767, undefined, t26549, uint32_t(1)); }); set(ctx_14749, NM(49), t26550, SITE(17579)); t26550; });
(void)({ const double t26552 = ({ double t26551 = (num(base9_14777) * fin2_14764); (t26551 * (1.0 - num(blur3_15012))); }); set(ctx_14749, NM(163), Value(t26552), SITE(17580)); t26552; });
(void)({ const Value t26553 = ctx_14749; invoke(t26553, NM(141), SITE(17581), nullptr, uint32_t(0)); });
{ double k2_15032 = 0.0;
for (; ({ double t26555 = k2_15032; (t26555 < (num(H6_15031) * 3.0)); }); (k2_15032 = (k2_15032 + 1.0))) {
{
double t_15033 = ({ double t26557 = ({ double t26556 = k2_15032; (t26556 * G.TAU21_1139); }); (t26557 / (num(H6_15031) * 3.0)); }); Value q2_15034 = add(B12_15030, Value(({ double t26559 = (num(A3_15029) - num(B12_15030)); (t26559 * num(({ Value t26558 = listed({Value(0.24), Value(0.5), Value(0.76)}); element(t26558, Jmod(k2_15032, 3.0)); }))); }))); double x2_15035 = (num(q2_15034) * std::cos(t_15033)); double y2_15036 = (num(q2_15034) * std::sin(t_15033));
(void)({ const Value t26560 = ctx_14749; ({ const Value t26561[] = {Value((x2_15035 + 0.42)), Value(y2_15036)}; invoke(t26560, NM(148), SITE(17582), t26561, uint32_t(2)); }); });
(void)({ const Value t26562 = ctx_14749; ({ const Value t26563[] = {Value(x2_15035), Value(y2_15036), Value(0.42), Value(0.0), Value(G.TAU21_1139)}; invoke(t26562, NM(158), SITE(17583), t26563, uint32_t(5)); }); });
}
} }
(void)({ const Value t26564 = ctx_14749; invoke(t26564, NM(143), SITE(17584), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t26565 = base9_14777; set(ctx_14749, NM(163), t26565, SITE(17585)); t26565; });
(void)({ const Value t26567 = ({ const Value t26566[] = {TX(1533)}; call(tone3_14767, undefined, t26566, uint32_t(1)); }); set(ctx_14749, NM(140), t26567, SITE(17586)); t26567; });
(void)({ const double t26568 = 1.3; set(ctx_14749, NM(144), Value(t26568), SITE(17587)); t26568; });
(void)({ const Value t26569 = ctx_14749; invoke(t26569, NM(141), SITE(17588), nullptr, uint32_t(0)); });
{ double k2_15037 = 0.0;
for (; (k2_15037 < 6.0); (k2_15037 = (k2_15037 + 1.0))) {
{
double t_15038 = (({ double t26571 = k2_15037; (t26571 * G.TAU21_1139); }) / 6.0);
(void)({ const Value t26572 = ctx_14749; ({ const Value t26573[] = {Value(((num(get(m3_15014, NM(1055), SITE(17589))) * 0.7) * std::cos((t_15038 - 0.3)))), Value(((num(get(m3_15014, NM(1055), SITE(17590))) * 0.7) * std::sin((t_15038 - 0.3))))}; invoke(t26572, NM(148), SITE(17591), t26573, uint32_t(2)); }); });
(void)({ const Value t26574 = ctx_14749; ({ const Value t26575[] = {Value((num(add(B12_15030, Value(0.5))) * std::cos(t_15038))), Value((num(add(B12_15030, Value(0.5))) * std::sin(t_15038)))}; invoke(t26574, NM(147), SITE(17592), t26575, uint32_t(2)); }); });
}
} }
(void)({ const Value t26576 = ctx_14749; invoke(t26576, NM(145), SITE(17593), nullptr, uint32_t(0)); });
return undefined;
}
// flash 45471
Value f1689(Value K_15948, Value H6_15949, Value q2_15950, double i_15951, double x_15952, double y_15953, double W8_15954, double T4_15955, double al_15956) { Globals& G = *now_; 
const Value t28323 = K_15948; needObject(t28323); Value c2_15957 = get(t28323, NM(110), SITE(18482)); Value L2_15958 = get(t28323, NM(154), SITE(18483)); Value time_15959 = get(t28323, NM(105), SITE(18484)); Value dark4_15960 = ({ const Value t28324[] = {get(L2_15958, NM(189), SITE(18485)), Value(0.25), Value(0.8)}; call(G.ease_28, undefined, t28324, uint32_t(3)); });
if (less(dark4_15960, Value(0.05), 0)) {
return undefined;
}
double P14_15961 = 5.5; double n3_15962 = std::floor(num(({ double t28326 = (num(time_15959) / P14_15961); add(Value(t28326), ({ const Value t28325[] = {get(H6_15949, NM(86), SITE(18486)), Value(3301.0), Value(i_15951)}; call(G.hash_29, undefined, t28325, uint32_t(3)); })); }))); double u_15963 = ({ double t28330 = ((num(({ double t28328 = (num(time_15959) / P14_15961); add(Value(t28328), ({ const Value t28327[] = {get(H6_15949, NM(86), SITE(18487)), Value(3301.0), Value(i_15951)}; call(G.hash_29, undefined, t28327, uint32_t(3)); })); })) - n3_15962) * P14_15961); (t28330 - (4.0 * num(({ const Value t28329[] = {get(H6_15949, NM(86), SITE(18488)), Value(3302.0), Value(i_15951), Value(n3_15962)}; call(G.hash_29, undefined, t28329, uint32_t(4)); })))); });
if (((less(({ const Value t28331[] = {get(H6_15949, NM(86), SITE(18489)), Value(3303.0), Value(i_15951), Value(n3_15962)}; call(G.hash_29, undefined, t28331, uint32_t(4)); }), Value(0.62), 1) || (u_15963 < 0.0)) || (u_15963 > 0.7))) {
return undefined;
}
double k_15964 = ({ double t28338 = ({ double t28336 = (num(({ const Value t28332[] = {Value(u_15963), Value(0.0), Value(0.05)}; call(G.ease_28, undefined, t28332, uint32_t(3)); })) * std::exp(((-u_15963) * 6.0))); (t28336 * (1.0 - ({ double t28335 = (0.6 * num(({ const Value t28333[] = {Value(u_15963), Value(0.08), Value(0.12)}; call(G.ease_28, undefined, t28333, uint32_t(3)); }))); (t28335 * (1.0 - num(({ const Value t28334[] = {Value(u_15963), Value(0.14), Value(0.19)}; call(G.ease_28, undefined, t28334, uint32_t(3)); })))); }))); }); (t28338 + ((0.55 * num(({ const Value t28337[] = {Value(u_15963), Value(0.3), Value(0.35)}; call(G.ease_28, undefined, t28337, uint32_t(3)); }))) * std::exp(((-(Jmax(0.3, u_15963) - 0.3)) * 9.0)))); });
if ((!truthy(get(q2_15950, NM(1187), SITE(18490))) || ({ Value t28339 = get(get(q2_15950, NM(1187), SITE(18491)), NM(274), SITE(18492)); !equal(t28339, get(q2_15950, NM(75), SITE(18493))); }))) {
{
double n4_15965 = 144.0; double m3_15966 = 96.0; Value e_15967 = ({ Value t28346 = ({ Value t28341; t28341 = ({ const Value t28342 = get(q2_15950, NM(1187), SITE(18494)); if (t28342.none()) goto L28340; get(t28342, NM(653), SITE(18495)); }); L28340: t28341; }); f1665(Value(n4_15965), Value(m3_15966), t28346, ({ Value t28344; t28344 = ({ const Value t28345 = get(q2_15950, NM(1187), SITE(18496)); if (t28345.none()) goto L28343; get(t28345, NM(201), SITE(18497)); }); L28343: t28344; })); }); Value g_15968 = get(e_15967, NM(201), SITE(18498));
(void)({ const Value t28347 = made(SHAPE(317), {get(e_15967, NM(653), SITE(18499)), g_15968, get(q2_15950, NM(75), SITE(18500))}); set(q2_15950, NM(1187), t28347, SITE(18501)); t28347; });
Value d_15969 = ({ Value t28349; t28349 = ({ const Value t28350 = g_15968; const Value t28351 = get(t28350, NM(606), SITE(18502)); if (t28351.none()) goto L28348; ({ const Value t28352[] = {Value(n4_15965), Value(m3_15966)}; call(t28351, t28350, t28352, uint32_t(2)); }); }); L28348: t28349; });
if (!truthy(({ Value t28354; t28354 = ({ const Value t28355 = d_15969; if (t28355.none()) goto L28353; get(t28355, NM(607), SITE(18503)); }); L28353: t28354; }))) {
return undefined;
}
Value at14_15970 = ({ const Value t28356[] = {get(q2_15950, NM(86), SITE(18504)), Value(3304.0)}; call(G.hash_29, undefined, t28356, uint32_t(2)); }); double X_15971 = (0.5 + (0.16 * num(at14_15970))); double Y_15972 = (0.42 + (0.2 * num(({ const Value t28357[] = {get(q2_15950, NM(86), SITE(18505)), Value(3305.0)}; call(G.hash_29, undefined, t28357, uint32_t(2)); }))));
{ double j_15973 = 0.0;
for (; (j_15973 < m3_15966); (j_15973 = (j_15973 + 1.0))) {
{ double l_15974 = 0.0;
for (; (l_15974 < n4_15965); (l_15974 = (l_15974 + 1.0))) {
{
double o_15975 = (({ double t28363 = ({ double t28361 = double(i32((({ double t28360 = j_15973; (t28360 * num(get(q2_15950, NM(1134), SITE(18506)))); }) / m3_15966)) | i32(0.0)); (t28361 * num(get(q2_15950, NM(594), SITE(18507)))); }); (t28363 + double(i32((({ double t28362 = l_15974; (t28362 * num(get(q2_15950, NM(594), SITE(18508)))); }) / n4_15965)) | i32(0.0))); }) * 4.0); double u2_15976 = ((l_15974 / n4_15965) - X_15971); double v_15977 = (((j_15973 / m3_15966) - Y_15972) * 0.8); double d2_15978 = (((u2_15976 * u2_15976) * 1.5) + (v_15977 * v_15977)); double w_15979 = (((0.72 * std::exp(((-d2_15978) * 60.0))) + (0.3 * std::exp(((-d2_15978) * 16.0)))) - 0.012); double p_15980 = (({ double t28364 = (j_15973 * n4_15965); (t28364 + l_15974); }) * 4.0); Value b_15981 = ({ const Value t28365[] = {Value((w_15979 * ({ double t28367 = ({ double t28366 = (0.62 + ((0.55 * (num(element(get(q2_15950, NM(75), SITE(18509)), (o_15975 + 2.0))) - 128.0)) / 128.0)); (t28366 + ((0.35 * std::fabs((num(element(get(q2_15950, NM(75), SITE(18510)), (o_15975 + 1.0))) - 128.0))) / 128.0)); }); (t28367 + (0.25 * (1.0 - (num(element(get(q2_15950, NM(75), SITE(18511)), (o_15975 + 3.0))) / 255.0)))); }))), Value(0.0), Value(0.8)}; call(G.clamp_25, undefined, t28365, uint32_t(3)); });
(void)({ Value t28369 = get(d_15969, NM(607), SITE(18512)); ({ const double t28368 = (196.0 + (55.0 * num(b_15981))); put(t28369, Value(p_15980), Value(t28368)); t28368; }); });
(void)({ Value t28371 = get(d_15969, NM(607), SITE(18513)); ({ const double t28370 = (186.0 + (60.0 * num(b_15981))); put(t28371, Value((p_15980 + 1.0)), Value(t28370)); t28370; }); });
(void)({ Value t28373 = get(d_15969, NM(607), SITE(18514)); ({ const double t28372 = (236.0 + (18.0 * num(b_15981))); put(t28373, Value((p_15980 + 2.0)), Value(t28372)); t28372; }); });
(void)({ Value t28375 = get(d_15969, NM(607), SITE(18516)); ({ const double t28374 = (num(element(get(q2_15950, NM(75), SITE(18515)), o_15975)) * num(b_15981)); put(t28375, Value((p_15980 + 3.0)), Value(t28374)); t28374; }); });
}
} }
} }
(void)({ const Value t28376 = g_15968; ({ const Value t28377[] = {d_15969, Value(0.0), Value(0.0)}; invoke(t28376, NM(608), SITE(18517), t28377, uint32_t(3)); }); });
}
}
(void)({ const Value t28379 = ({ const Value t28378[] = {Value((((0.8 * k_15964) * num(dark4_15960)) * al_15956))}; call(G.clamp_25, undefined, t28378, uint32_t(1)); }); set(c2_15957, NM(163), t28379, SITE(18518)); t28379; });
(void)({ const Value t28380 = c2_15957; ({ const Value t28381[] = {get(get(q2_15950, NM(1187), SITE(18519)), NM(653), SITE(18520)), Value(x_15952), Value(y_15953), Value(W8_15954), Value(T4_15955)}; invoke(t28380, NM(164), SITE(18521), t28381, uint32_t(5)); }); });
(void)({ const double t28382 = 1.0; set(c2_15957, NM(163), Value(t28382), SITE(18522)); t28382; });
return undefined;
}
// function 46091
Value w1702(const Call& c) { (void)c;     Value q2_16103 = c[0]; 
return listed({get(q2_16103, NM(68), SITE(18665)), get(q2_16103, NM(475), SITE(18666))});
}
// function 48920
Value w1722(const Call& c) { (void)c;     const Value t28855 = listOf(c[0]); Value a2_16216 = element(t28855, 0.0); Value b_16217 = element(t28855, 1.0); 
return listed({Value((num(a2_16216) * 1.04)), Value((num(b_16217) * 1.04))});
}
// cutface 49300
Value f1739(Value K_16288, Value q2_16289, Value o_16290) { Globals& G = *now_; 
const Value t29066 = K_16288; needObject(t29066); Value c2_16291 = get(t29066, NM(110), SITE(18923)); Value css11_16292 = get(t29066, NM(198), SITE(18924)); Value mixc14_16293 = get(t29066, NM(199), SITE(18925)); Value L2_16294 = get(t29066, NM(154), SITE(18926)); Value PX_16295 = get(t29066, NM(268), SITE(18927)); Value PY_16296 = get(t29066, NM(269), SITE(18928)); Value world_16297 = get(t29066, NM(101), SITE(18929)); Value frost_16298 = get(t29066, NM(253), SITE(18930)); Value white2_16299 = get(t29066, NM(307), SITE(18931)); const Value t29067 = o_16290; needObject(t29067); Value pts3_16300 = get(t29067, NM(310), SITE(18932)); Value z_16301 = get(t29067, NM(88), SITE(18933)); Value m3_16302 = get(t29067, NM(200), SITE(18934)); Value a2_16303 = get(t29067, NM(75), SITE(18935)); Value b_16304 = get(t29067, NM(76), SITE(18936)); Value top2_16305 = get(t29067, NM(38), SITE(18937)); Value col_16306 = get(t29067, NM(156), SITE(18938)); Value ground4_16307 = get(t29067, NM(342), SITE(18939)); Value sno_16308 = get(t29067, NM(1261), SITE(18940)); Value crisp_16309 = get(t29067, NM(1262), SITE(18941)); Value blur3_16310 = get(t29067, NM(1263), SITE(18942)); bool soil_16311 = ({ Value t29069 = ({ const Value t29068[] = {get(get(world_16297, NM(63), SITE(18943)), NM(1), SITE(18944)), get(q2_16289, NM(9), SITE(18945))}; call(G.soilOf2_1435, undefined, t29068, uint32_t(2)); }); !equal(t29069, ({ 0.0; undefined; })); }); Value sd_16312 = get(world_16297, NM(86), SITE(18946)); Value dip2_16314 = (soil_16311 ? Value(0.0) : get(q2_16289, NM(821), SITE(18947))); double mid6_16315 = (num(({ Value t29070 = get(q2_16289, NM(75), SITE(18948)); add(t29070, get(q2_16289, NM(76), SITE(18949))); })) / 2.0); double day17_16316 = (0.3 + (0.7 * num(get(L2_16294, NM(231), SITE(18950))))); double high4_16317 = ((num(get(q2_16289, NM(407), SITE(18951))) * 1.35) + 0.4);
double yt_16318 = 1000000000.0; double yb_16319 = (-1000000000.0);
for (Walk t29071(pts3_16300); t29071.next();) { Value p_16329 = t29071.now();
{
(void)(yt_16318 = ({ double t29073 = yt_16318; Jmin(t29073, ({ Value t29072 = element(p_16329, 1.0); (num(t29072) - num(element(p_16329, 2.0))); })); }));
(void)(yb_16319 = ({ double t29074 = yb_16319; Jmax(t29074, num(element(p_16329, 1.0))); }));
}
}
Value x02_16320 = element(element(pts3_16300, 0.0), 0.0); Value x12_16321 = element(({ const Value t29075 = pts3_16300; ({ const Value t29076[] = {Value((-1.0))}; invoke(t29075, NM(6), SITE(18952), t29076, uint32_t(1)); }); }), 0.0);
{
Value g_16330 = ({ const Value t29077 = c2_16291; ({ const Value t29078[] = {Value(0.0), Value(yt_16318), Value(0.0), Value(yb_16319)}; invoke(t29077, NM(233), SITE(18953), t29078, uint32_t(4)); }); });
(void)({ const Value t29079 = g_16330; ({ const Value t29080[] = {Value(0.0), ({ const Value t29081[] = {({ const Value t29082[] = {col_16306, listed({Value(226.0), Value(208.0), Value(176.0)}), Value(0.1)}; call(mixc14_16293, undefined, t29082, uint32_t(3)); }), Value((0.55 * day17_16316))}; call(css11_16292, undefined, t29081, uint32_t(2)); })}; invoke(t29079, NM(234), SITE(18954), t29080, uint32_t(2)); }); });
(void)({ const Value t29083 = g_16330; ({ const Value t29084[] = {Value(0.45), ({ const Value t29085[] = {col_16306, Value(0.0)}; call(css11_16292, undefined, t29085, uint32_t(2)); })}; invoke(t29083, NM(234), SITE(18955), t29084, uint32_t(2)); }); });
(void)({ const Value t29086 = g_16330; ({ const Value t29087[] = {Value(1.0), ({ const Value t29088[] = {({ const Value t29089[] = {col_16306, G.BLACK6_1433, Value(0.55)}; call(mixc14_16293, undefined, t29089, uint32_t(3)); }), Value(0.62)}; call(css11_16292, undefined, t29088, uint32_t(2)); })}; invoke(t29086, NM(234), SITE(18956), t29087, uint32_t(2)); }); });
(void)({ const Value t29090 = g_16330; set(c2_16291, NM(49), t29090, SITE(18957)); t29090; });
(void)({ const Value t29091 = c2_16291; ({ const Value t29092[] = {x02_16320, Value((yt_16318 - 1.0)), Value((num(x12_16321) - num(x02_16320))), Value((({ double t29093 = yb_16319; (t29093 - yt_16318); }) + 4.0))}; invoke(t29091, NM(243), SITE(18958), t29092, uint32_t(4)); }); });
}

if (soil_16311) {
{
double v_16337 = (1.1 + (2.2 * num(({ const Value t29094[] = {get(q2_16289, NM(92), SITE(18959)), Value(31.0)}; call(G.hash_29, undefined, t29094, uint32_t(2)); }))));
(void)({ Value t29097 = Value(function(w1743, "", 1, {Value(v_16337), sd_16312, m3_16302}, 2)); Value t29098 = Value(function(w1744, "", 1, {sd_16312}, 2)); f1741(t29097, t29098, ({ const Value t29095[] = {({ const Value t29096[] = {col_16306, listed({Value(92.0), Value(74.0), Value(58.0)}), Value(0.6)}; call(mixc14_16293, undefined, t29096, uint32_t(3)); }), Value((0.3 * day17_16316))}; call(css11_16292, undefined, t29095, uint32_t(2)); }), c2_16291, pts3_16300, m3_16302); });
if (less(({ const Value t29099[] = {get(q2_16289, NM(92), SITE(18960)), Value(32.0)}; call(G.hash_29, undefined, t29099, uint32_t(2)); }), Value(0.6), 0)) {
(void)({ Value t29102 = Value(function(w1745, "", 1, {Value(v_16337), sd_16312, m3_16302}, 2)); Value t29103 = Value(function(w1746, "", 1, {sd_16312}, 2)); f1741(t29102, t29103, ({ const Value t29100[] = {({ const Value t29101[] = {col_16306, listed({Value(214.0), Value(180.0), Value(124.0)}), Value(0.55)}; call(mixc14_16293, undefined, t29101, uint32_t(3)); }), Value((0.3 * day17_16316))}; call(css11_16292, undefined, t29100, uint32_t(2)); }), c2_16291, pts3_16300, m3_16302); });
}
}
} else {
{ Box* e_16342 = box(Value((-9.0)));
for (bool t29104 = false;; t29104 = true) { if (t29104) { e_16342 = box(e_16342->v); (e_16342->v = Value((num(e_16342->v) + 1.0)));
 } if (!less(e_16342->v, Value(14.0), 0)) break;
{
double base9_16343 = ({ double t29106 = (num(e_16342->v) * 1.35); (t29106 + (0.7 * num(({ const Value t29105[] = {get(q2_16289, NM(92), SITE(18961)), e_16342->v}; call(G.hash_29, undefined, t29105, uint32_t(2)); })))); }); Value t_16344 = ({ const Value t29107[] = {get(q2_16289, NM(92), SITE(18962)), e_16342->v, Value(2.0)}; call(G.hash_29, undefined, t29107, uint32_t(3)); });
(void)({ Value t29111 = Value(function(w1747, "", 1, {Value(base9_16343), Value(mid6_16315), dip2_16314, sd_16312, Value(reinterpret_cast<uint64_t>(e_16342), 0), m3_16302}, 2)); Value t29112 = Value(function(w1748, "", 1, {t_16344, sd_16312, Value(reinterpret_cast<uint64_t>(e_16342), 0)}, 2)); f1741(t29111, t29112, ({ const Value t29108[] = {(less(t_16344, Value(0.5), 0) ? ({ const Value t29109[] = {col_16306, G.BLACK6_1433, Value(0.4)}; call(mixc14_16293, undefined, t29109, uint32_t(3)); }) : ({ const Value t29110[] = {col_16306, listed({Value(222.0), Value(204.0), Value(172.0)}), Value(0.42)}; call(mixc14_16293, undefined, t29110, uint32_t(3)); })), Value(((0.1 + ((0.22 * std::fabs((num(t_16344) - 0.5))) * 2.0)) * day17_16316))}; call(css11_16292, undefined, t29108, uint32_t(2)); }), c2_16291, pts3_16300, m3_16302); });
}
} }
}
double side7_16323 = ({ Value t29117 = ({ const Value t29113[] = {({ const Value t29114 = get(L2_16294, NM(91), SITE(18963)); truthy(t29114) ? t29114 : Value(0.0); }), Value((-1.0)), Value(1.0)}; call(G.clamp_25, undefined, t29113, uint32_t(3)); }); (num(t29117) * num(({ const Value t29115[] = {add(({ const Value t29116 = get(L2_16294, NM(254), SITE(18964)); truthy(t29116) ? t29116 : Value(0.0); }), Value(0.3))}; call(G.clamp_25, undefined, t29115, uint32_t(1)); }))); }); double see3_16324 = ((0.4 + (0.6 * num(crisp_16309))) * day17_16316); Value tones_16325 = listed({Value(array()), Value(array())});
if (!soil_16311) {
{
double G15_16353 = 3.4; Value joints_16354 = Value(array());
{ double e_16357 = (-9.0);
for (; (e_16357 < 14.0); (e_16357 = (e_16357 + 1.0))) {
{ double i_16358 = (std::floor((num(a2_16303) / G15_16353)) - 1.0);
for (; ({ double t29120 = i_16358; (t29120 <= (num(b_16304) / G15_16353)); }); (i_16358 = (i_16358 + 1.0))) {
{
Value R3_16359 = ({ const Value t29121[] = {get(q2_16289, NM(92), SITE(18965)), Value(e_16357), Value(i_16358)}; call(G.hash_29, undefined, t29121, uint32_t(3)); });
if (less(R3_16359, Value(0.3), 1)) {
{
if (less(R3_16359, Value(0.62), 0)) {
(void)({ const Value t29122 = joints_16354; ({ const Value t29123[] = {listed({Value((({ double t29125 = i_16358; (t29125 + (0.5 * num(({ const Value t29124[] = {add(sd_16312, Value(e_16357)), Value(1090.0), Value(i_16358)}; call(G.hash_29, undefined, t29124, uint32_t(3)); })))); }) * G15_16353)), Value(e_16357), Value(((num(({ const Value t29126[] = {add(sd_16312, Value(e_16357)), Value(1092.0), Value(i_16358)}; call(G.hash_29, undefined, t29126, uint32_t(3)); })) - 0.5) * 0.5))})}; invoke(t29122, NM(5), SITE(18966), t29123, uint32_t(1)); }); });
}
continue;
}
}
double X_16360 = (({ double t29128 = i_16358; (t29128 + (0.5 * num(({ const Value t29127[] = {add(sd_16312, Value(e_16357)), Value(1090.0), Value(i_16358)}; call(G.hash_29, undefined, t29127, uint32_t(3)); })))); }) * G15_16353); double W8_16361 = (G15_16353 * (0.45 + (0.8 * num(({ const Value t29129[] = {add(sd_16312, Value(e_16357)), Value(1091.0), Value(i_16358)}; call(G.hash_29, undefined, t29129, uint32_t(3)); }))))); double lo_16362 = f1752(Value(e_16357), Value(X_16360), q2_16289, mid6_16315, dip2_16314, sd_16312); double hi_16363 = f1752(Value((e_16357 + 1.0)), Value(X_16360), q2_16289, mid6_16315, dip2_16314, sd_16312); double lean5_16364 = ((num(({ const Value t29130[] = {add(sd_16312, Value(e_16357)), Value(1092.0), Value(i_16358)}; call(G.hash_29, undefined, t29130, uint32_t(3)); })) - 0.5) * 0.5);
if ((((hi_16363 < 0.0) || (lo_16362 > high4_16317)) || ((hi_16363 - lo_16362) < 0.4))) {
continue;
}
double mid__16365 = (X_16360 + (W8_16361 * (0.35 + (0.3 * num(({ const Value t29131[] = {add(sd_16312, Value(e_16357)), Value(1093.0), Value(i_16358)}; call(G.hash_29, undefined, t29131, uint32_t(3)); }))))));
(void)({ const Value t29132 = element(tones_16325, (less(R3_16359, Value(0.15), 0) ? 0.0 : 1.0)); ({ const Value t29133[] = {listed({f1749(Value(X_16360), Value(lo_16362), PX_16295, z_16301, m3_16302, PY_16296, world_16297), f1749(Value(mid__16365), Value(f1752(Value(e_16357), Value(mid__16365), q2_16289, mid6_16315, dip2_16314, sd_16312)), PX_16295, z_16301, m3_16302, PY_16296, world_16297), f1749(Value((X_16360 + W8_16361)), Value(f1752(Value(e_16357), Value((X_16360 + W8_16361)), q2_16289, mid6_16315, dip2_16314, sd_16312)), PX_16295, z_16301, m3_16302, PY_16296, world_16297), f1749(Value(((X_16360 + W8_16361) + lean5_16364)), Value(f1752(Value((e_16357 + 1.0)), Value(((X_16360 + W8_16361) + lean5_16364)), q2_16289, mid6_16315, dip2_16314, sd_16312)), PX_16295, z_16301, m3_16302, PY_16296, world_16297), f1749(Value((X_16360 + lean5_16364)), Value(f1752(Value((e_16357 + 1.0)), Value((X_16360 + lean5_16364)), q2_16289, mid6_16315, dip2_16314, sd_16312)), PX_16295, z_16301, m3_16302, PY_16296, world_16297)})}; invoke(t29132, NM(5), SITE(18967), t29133, uint32_t(1)); }); });
}
} }
} }
{ Box* e_16366 = box(Value((-9.0)));
for (bool t29134 = false;; t29134 = true) { if (t29134) { e_16366 = box(e_16366->v); (e_16366->v = Value((num(e_16366->v) + 1.0)));
 } if (!less(e_16366->v, Value(14.0), 0)) break;
if (less(({ const Value t29135[] = {get(q2_16289, NM(92), SITE(18968)), e_16366->v, Value(5.0)}; call(G.hash_29, undefined, t29135, uint32_t(3)); }), Value(0.7), 0)) {
{

(void)({ const Value t29136 = c2_16291; invoke(t29136, NM(141), SITE(18969), nullptr, uint32_t(0)); });
(void)({ const Value t29137 = pts3_16300; ({ const Value t29138[] = {Value(function(w1754, "", 2, {c2_16291, Value(reinterpret_cast<uint64_t>(e_16366), 0), m3_16302, q2_16289, Value(mid6_16315), dip2_16314, sd_16312}, 2))}; invoke(t29137, NM(12), SITE(18970), t29138, uint32_t(1)); }); });
{ Value i_16371 = lengthOf(pts3_16300, SITE(18971));
for (; truthy(({ const double t29140 = num(i_16371); i_16371 = Value((t29140 - 1.0)); t29140; })); ) {
(void)({ const Value t29141 = c2_16291; ({ const Value t29142[] = {element(element(pts3_16300, i_16371), 0.0), Value(({ Value t29145 = element(element(pts3_16300, i_16371), 1.0); (num(t29145) - (({ double t29144 = ({ Value t29143 = e_16366->v; f1752(t29143, element(element(pts3_16300, i_16371), 3.0), q2_16289, mid6_16315, dip2_16314, sd_16312); }); (t29144 - f1753(element(element(pts3_16300, i_16371), 3.0), sd_16312, e_16366)); }) * num(m3_16302))); }))}; invoke(t29141, NM(147), SITE(18972), t29142, uint32_t(2)); }); });
} }
(void)({ const Value t29146 = c2_16291; invoke(t29146, NM(146), SITE(18973), nullptr, uint32_t(0)); });
(void)({ const Value t29149 = ({ const Value t29147[] = {({ const Value t29148[] = {col_16306, G.BLACK6_1433, Value(0.6)}; call(mixc14_16293, undefined, t29148, uint32_t(3)); }), Value((0.55 * see3_16324))}; call(css11_16292, undefined, t29147, uint32_t(2)); }); set(c2_16291, NM(49), t29149, SITE(18974)); t29149; });
(void)({ const Value t29150 = c2_16291; invoke(t29150, NM(143), SITE(18975), nullptr, uint32_t(0)); });
}
}
} }
(void)({ const Value t29151 = c2_16291; invoke(t29151, NM(141), SITE(18976), nullptr, uint32_t(0)); });
for (Walk t29152(joints_16354); t29152.next();) { const Value t29153 = listOf(t29152.now()); Value X_16372 = element(t29153, 0.0); Value e_16373 = element(t29153, 1.0); Value lean5_16374 = element(t29153, 2.0);
{
double v_16375 = f1752(e_16373, X_16372, q2_16289, mid6_16315, dip2_16314, sd_16312); double v2_16376 = ({ Value t29154 = add(e_16373, Value(1.0)); f1752(t29154, add(X_16372, lean5_16374), q2_16289, mid6_16315, dip2_16314, sd_16312); });
if (((v2_16376 < 0.0) || (v_16375 > high4_16317))) {
continue;
}
Value p_16377 = f1749(X_16372, Value(v_16375), PX_16295, z_16301, m3_16302, PY_16296, world_16297); Value q__16378 = f1749(add(add(X_16372, Value((num(lean5_16374) * 0.3))), Value(0.12)), Value(((v_16375 + v2_16376) / 2.0)), PX_16295, z_16301, m3_16302, PY_16296, world_16297); Value n3_16379 = f1749(add(X_16372, lean5_16374), Value(v2_16376), PX_16295, z_16301, m3_16302, PY_16296, world_16297);
(void)({ const Value t29155 = c2_16291; ({ const Value t29156[] = {element(p_16377, 0.0), element(p_16377, 1.0)}; invoke(t29155, NM(148), SITE(18977), t29156, uint32_t(2)); }); });
(void)({ const Value t29157 = c2_16291; ({ const Value t29158[] = {element(q__16378, 0.0), element(q__16378, 1.0)}; invoke(t29157, NM(147), SITE(18978), t29158, uint32_t(2)); }); });
(void)({ const Value t29159 = c2_16291; ({ const Value t29160[] = {element(n3_16379, 0.0), element(n3_16379, 1.0)}; invoke(t29159, NM(147), SITE(18979), t29160, uint32_t(2)); }); });
}
}
(void)({ const Value t29163 = ({ const Value t29161[] = {({ const Value t29162[] = {col_16306, G.BLACK6_1433, Value(0.5)}; call(mixc14_16293, undefined, t29162, uint32_t(3)); }), Value((0.5 * see3_16324))}; call(css11_16292, undefined, t29161, uint32_t(2)); }); set(c2_16291, NM(140), t29163, SITE(18980)); t29163; });
(void)({ const double t29164 = Jmax(0.6, (0.05 * num(m3_16302))); set(c2_16291, NM(144), Value(t29164), SITE(18981)); t29164; });
(void)({ const Value t29165 = c2_16291; invoke(t29165, NM(145), SITE(18982), nullptr, uint32_t(0)); });
}
} else {
{
(void)({ const Value t29166 = c2_16291; invoke(t29166, NM(141), SITE(18983), nullptr, uint32_t(0)); });
double G15_16380 = 4.4;
{ double i_16381 = (std::floor((num(a2_16303) / G15_16380)) - 1.0);
for (; ({ double t29168 = i_16381; (t29168 <= ((num(b_16304) / G15_16380) + 1.0)); }); (i_16381 = (i_16381 + 1.0))) {
{
if (less(({ const Value t29169[] = {get(q2_16289, NM(92), SITE(18984)), Value(i_16381), Value(7.0)}; call(G.hash_29, undefined, t29169, uint32_t(3)); }), Value(0.55), 1)) {
continue;
}
double X_16382 = (({ double t29171 = i_16381; (t29171 + (0.7 * num(({ const Value t29170[] = {sd_16312, Value(1095.0), Value(i_16381)}; call(G.hash_29, undefined, t29170, uint32_t(3)); })))); }) * G15_16380); Value t_16383 = ({ const Value t29172[] = {Value(X_16382)}; call(top2_16305, undefined, t29172, uint32_t(1)); }); Value h4_16384 = ({ const Value t29173[] = {sd_16312, Value(1096.0), Value(i_16381)}; call(G.hash_29, undefined, t29173, uint32_t(3)); }); double H6_16385 = (num(t_16383) * (0.4 + (0.42 * num(({ const Value t29174[] = {sd_16312, Value(1097.0), Value(i_16381)}; call(G.hash_29, undefined, t29174, uint32_t(3)); }))))); double sw_16386 = (num(({ const Value t29175[] = {sd_16312, Value(1098.0), Value(i_16381)}; call(G.hash_29, undefined, t29175, uint32_t(3)); })) - 0.5); double w_16387 = (0.05 + (0.09 * num(h4_16384)));
if (less(t_16383, Value(2.0), 0)) {
continue;
}
Value P14_16388 = ({ const Value t29176 = listed({listed({Value((sw_16386 * 0.9)), Value(H6_16385)}), listed({Value(((sw_16386 * 0.5) + 0.16)), Value((H6_16385 * 0.74))}), listed({Value(((sw_16386 * 0.5) - 0.1)), Value((H6_16385 * 0.5))}), listed({Value(((sw_16386 * 0.1) + 0.12)), Value((H6_16385 * 0.25))}), listed({Value(0.0), Value(0.0)})}); ({ const Value t29177[] = {Value(function(w1755, "", 1, {Value(X_16382)}, 2))}; invoke(t29176, NM(41), SITE(18985), t29177, uint32_t(1)); }); });
(void)({ const Value t29178 = P14_16388; ({ const Value t29179[] = {Value(function(w1756, "", 2, {Value(w_16387), c2_16291, PX_16295, z_16301, m3_16302, PY_16296, world_16297}, 2))}; invoke(t29178, NM(12), SITE(18986), t29179, uint32_t(1)); }); });
{ double e_16395 = 4.0;
for (; (e_16395 >= 0.0); (e_16395 = (e_16395 - 1.0))) {
{
Value g_16396 = ({ Value t29182 = ({ Value t29181 = element(element(P14_16388, e_16395), 0.0); add(t29181, Value(((w_16387 * e_16395) / 4.0))); }); f1749(t29182, element(element(P14_16388, e_16395), 1.0), PX_16295, z_16301, m3_16302, PY_16296, world_16297); });
(void)({ const Value t29183 = c2_16291; ({ const Value t29184[] = {element(g_16396, 0.0), element(g_16396, 1.0)}; invoke(t29183, NM(147), SITE(18987), t29184, uint32_t(2)); }); });
}
} }
if (less(h4_16384, Value(0.45), 1)) {
{
Value u_16397 = ({ Value t29185 = element(element(P14_16388, 2.0), 0.0); f1749(t29185, element(element(P14_16388, 2.0), 1.0), PX_16295, z_16301, m3_16302, PY_16296, world_16297); }); Value v_16398 = f1749(Value((X_16382 + (((sw_16386 > 0.0) ? (-1.0) : 1.0) * (0.5 + (0.4 * num(h4_16384)))))), Value((H6_16385 * 0.8)), PX_16295, z_16301, m3_16302, PY_16296, world_16297); Value k_16399 = ({ Value t29186 = add(element(element(P14_16388, 2.0), 0.0), Value(0.1)); f1749(t29186, Value((num(element(element(P14_16388, 2.0), 1.0)) - 0.3)), PX_16295, z_16301, m3_16302, PY_16296, world_16297); });
(void)({ const Value t29187 = c2_16291; ({ const Value t29188[] = {element(u_16397, 0.0), element(u_16397, 1.0)}; invoke(t29187, NM(148), SITE(18988), t29188, uint32_t(2)); }); });
(void)({ const Value t29189 = c2_16291; ({ const Value t29190[] = {element(v_16398, 0.0), element(v_16398, 1.0)}; invoke(t29189, NM(147), SITE(18989), t29190, uint32_t(2)); }); });
(void)({ const Value t29191 = c2_16291; ({ const Value t29192[] = {element(k_16399, 0.0), element(k_16399, 1.0)}; invoke(t29191, NM(147), SITE(18990), t29192, uint32_t(2)); }); });
}
}
}
} }
(void)({ const Value t29195 = ({ const Value t29193[] = {({ const Value t29194[] = {col_16306, G.BLACK6_1433, Value(0.45)}; call(mixc14_16293, undefined, t29194, uint32_t(3)); }), Value((0.38 * see3_16324))}; call(css11_16292, undefined, t29193, uint32_t(2)); }); set(c2_16291, NM(49), t29195, SITE(18991)); t29195; });
(void)({ const Value t29196 = c2_16291; invoke(t29196, NM(143), SITE(18992), nullptr, uint32_t(0)); });
for (Walk t29197(listed({Value(0.0), Value(1.0)})); t29197.next();) { Value o2_16400 = t29197.now();
{
(void)({ const Value t29198 = c2_16291; invoke(t29198, NM(141), SITE(18993), nullptr, uint32_t(0)); });
double G22_16401 = 7.5;
{ double i_16402 = (std::floor((num(a2_16303) / G22_16401)) - 1.0);
for (; ({ double t29200 = i_16402; (t29200 <= ((num(b_16304) / G22_16401) + 1.0)); }); (i_16402 = (i_16402 + 1.0))) {
{
if (less(({ const Value t29201[] = {get(q2_16289, NM(92), SITE(18994)), Value(i_16402), Value(8.0)}; call(G.hash_29, undefined, t29201, uint32_t(3)); }), Value(0.5), 1)) {
continue;
}
double X_16403 = (({ double t29203 = i_16402; (t29203 + (0.6 * num(({ const Value t29202[] = {sd_16312, Value(1099.0), Value(i_16402)}; call(G.hash_29, undefined, t29202, uint32_t(3)); })))); }) * G22_16401); Value t_16404 = ({ const Value t29204[] = {Value(X_16403)}; call(top2_16305, undefined, t29204, uint32_t(1)); }); double W8_16405 = (1.6 + (2.4 * num(({ const Value t29205[] = {sd_16312, Value(1100.0), Value(i_16402)}; call(G.hash_29, undefined, t29205, uint32_t(3)); })))); double H6_16406 = ({ double t29207 = (num(t_16404) * 0.5); Jmin(t29207, (W8_16405 * (0.24 + (0.16 * num(({ const Value t29206[] = {sd_16312, Value(1101.0), Value(i_16402)}; call(G.hash_29, undefined, t29206, uint32_t(3)); })))))); }); Value l_16407 = f1749(Value((X_16403 - W8_16405)), Value((-0.1)), PX_16295, z_16301, m3_16302, PY_16296, world_16297); Value r__16408 = f1749(Value((X_16403 + W8_16405)), Value((-0.1)), PX_16295, z_16301, m3_16302, PY_16296, world_16297); Value h4_16409 = f1749(Value(X_16403), Value(H6_16406), PX_16295, z_16301, m3_16302, PY_16296, world_16297); Value f__16410 = f1749(Value((X_16403 + (0.25 * W8_16405))), Value((-0.1)), PX_16295, z_16301, m3_16302, PY_16296, world_16297);
if (less(t_16404, Value(2.0), 0)) {
continue;
}
(void)({ const Value t29208 = c2_16291; ({ const Value t29209[] = {element(h4_16409, 0.0), element(h4_16409, 1.0)}; invoke(t29208, NM(148), SITE(18995), t29209, uint32_t(2)); }); });
if (equal(o2_16400, Value(((side7_16323 >= 0.0) ? 0.0 : 1.0)))) {
{
(void)({ const Value t29210 = c2_16291; ({ const Value t29211[] = {Value(({ Value t29212 = element(h4_16409, 0.0); (num(t29212) - ((W8_16405 * 0.42) * num(m3_16302))); })), element(h4_16409, 1.0), Value(({ Value t29213 = element(h4_16409, 0.0); (num(t29213) - ((W8_16405 * 0.55) * num(m3_16302))); })), ({ Value t29214 = element(h4_16409, 1.0); add(t29214, Value(((H6_16406 * 0.92) * num(m3_16302)))); }), element(l_16407, 0.0), element(l_16407, 1.0)}; invoke(t29210, NM(340), SITE(18996), t29211, uint32_t(6)); }); });
(void)({ const Value t29215 = c2_16291; ({ const Value t29216[] = {element(f__16410, 0.0), element(f__16410, 1.0)}; invoke(t29215, NM(147), SITE(18997), t29216, uint32_t(2)); }); });
}
} else {
{
(void)({ const Value t29217 = c2_16291; ({ const Value t29218[] = {({ Value t29219 = element(h4_16409, 0.0); add(t29219, Value(((W8_16405 * 0.42) * num(m3_16302)))); }), element(h4_16409, 1.0), ({ Value t29220 = element(h4_16409, 0.0); add(t29220, Value(((W8_16405 * 0.55) * num(m3_16302)))); }), ({ Value t29221 = element(h4_16409, 1.0); add(t29221, Value(((H6_16406 * 0.92) * num(m3_16302)))); }), element(r__16408, 0.0), element(r__16408, 1.0)}; invoke(t29217, NM(340), SITE(18998), t29218, uint32_t(6)); }); });
(void)({ const Value t29222 = c2_16291; ({ const Value t29223[] = {element(f__16410, 0.0), element(f__16410, 1.0)}; invoke(t29222, NM(147), SITE(18999), t29223, uint32_t(2)); }); });
}
}
(void)({ const Value t29224 = c2_16291; invoke(t29224, NM(146), SITE(19000), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t29228 = ({ const Value t29225[] = {(truthy(o2_16400) ? ({ const Value t29226[] = {col_16306, G.BLACK6_1433, Value(0.16)}; call(mixc14_16293, undefined, t29226, uint32_t(3)); }) : ({ const Value t29227[] = {col_16306, listed({Value(226.0), Value(204.0), Value(168.0)}), Value((0.13 * day17_16316))}; call(mixc14_16293, undefined, t29227, uint32_t(3)); })), Value(0.92)}; call(css11_16292, undefined, t29225, uint32_t(2)); }); set(c2_16291, NM(49), t29228, SITE(19001)); t29228; });
(void)({ const Value t29229 = c2_16291; invoke(t29229, NM(143), SITE(19002), nullptr, uint32_t(0)); });
}
}
}
}
(void)({ const Value t29230 = tones_16325; ({ const Value t29231[] = {Value(function(w1757, "", 2, {Value(side7_16323), Value(see3_16324), c2_16291, css11_16292, mixc14_16293, col_16306}, 2))}; invoke(t29230, NM(12), SITE(19003), t29231, uint32_t(1)); }); });
if (less(crisp_16309, Value(0.04), 1)) {
{
Value deep4_16416 = ({ const Value t29232[] = {col_16306, G.BLACK6_1433, Value(0.52)}; call(mixc14_16293, undefined, t29232, uint32_t(3)); }); Value up6_16417 = listed({Value(226.0), Value(214.0), Value(190.0)});
if (!soil_16311) {
for (Walk t29233(listed({Value(0.0), Value(1.0)})); t29233.next();) { Value lit6_16429 = t29233.now();
{
(void)({ const Value t29234 = c2_16291; invoke(t29234, NM(141), SITE(19004), nullptr, uint32_t(0)); });
(void)f1759(3.1, 1020.0, 0.34, Value(function(w1760, "", 3, {sd_16312, m3_16302, lit6_16429, dip2_16314, c2_16291, PX_16295, z_16301, PY_16296, world_16297}, 2)), a2_16303, b_16304, sd_16312, top2_16305, q2_16289);
(void)({ const Value t29237 = ({ const Value t29235[] = {(truthy(lit6_16429) ? ({ const Value t29236[] = {col_16306, up6_16417, Value((0.4 * day17_16316))}; call(mixc14_16293, undefined, t29236, uint32_t(3)); }) : deep4_16416), Value(((truthy(lit6_16429) ? 0.35 : 0.62) * num(crisp_16309)))}; call(css11_16292, undefined, t29235, uint32_t(2)); }); set(c2_16291, NM(49), t29237, SITE(19005)); t29237; });
(void)({ const Value t29238 = c2_16291; invoke(t29238, NM(143), SITE(19006), nullptr, uint32_t(0)); });
}
}
}
if (soil_16311) {
{
Value S37_16440 = Value(array()); double line8_16441 = (1.1 + (2.2 * num(({ const Value t29239[] = {get(q2_16289, NM(92), SITE(19007)), Value(31.0)}; call(G.hash_29, undefined, t29239, uint32_t(2)); }))));
(void)f1759(0.62, 1030.0, 0.5, Value(function(w1761, "", 3, {sd_16312, Value(line8_16441), S37_16440}, 2)), a2_16303, b_16304, sd_16312, top2_16305, q2_16289);
(void)f1759(1.25, 1040.0, 0.55, Value(function(w1762, "", 3, {sd_16312, S37_16440}, 2)), a2_16303, b_16304, sd_16312, top2_16305, q2_16289);
Value tint4_16443 = listed({({ const Value t29240[] = {({ const Value t29241[] = {({ const Value t29242 = L2_16294; ({ const Value t29243[] = {listed({Value(150.0), Value(142.0), Value(128.0)})}; invoke(t29242, NM(237), SITE(19008), t29243, uint32_t(1)); }); }), Value(0.2)}; call(frost_16298, undefined, t29241, uint32_t(2)); }), col_16306, Value(0.35)}; call(mixc14_16293, undefined, t29240, uint32_t(3)); }), ({ const Value t29244[] = {({ const Value t29245[] = {({ const Value t29246 = L2_16294; ({ const Value t29247[] = {listed({Value(120.0), Value(112.0), Value(100.0)})}; invoke(t29246, NM(237), SITE(19009), t29247, uint32_t(1)); }); }), Value(0.2)}; call(frost_16298, undefined, t29245, uint32_t(2)); }), col_16306, Value(0.35)}; call(mixc14_16293, undefined, t29244, uint32_t(3)); })});
(void)({ const Value t29248 = c2_16291; invoke(t29248, NM(141), SITE(19010), nullptr, uint32_t(0)); });
for (Walk t29249(S37_16440); t29249.next();) { Value s2_16470 = t29249.now();
(void)f1763(s2_16470, 0.0, (num(element(s2_16470, 2.0)) * 0.28), 1.18, m3_16302, c2_16291, PX_16295, z_16301, PY_16296, world_16297);
}
(void)({ const Value t29251 = ({ const Value t29250[] = {deep4_16416, Value((0.55 * num(crisp_16309)))}; call(css11_16292, undefined, t29250, uint32_t(2)); }); set(c2_16291, NM(49), t29251, SITE(19011)); t29251; });
(void)({ const Value t29252 = c2_16291; invoke(t29252, NM(143), SITE(19012), nullptr, uint32_t(0)); });
for (Walk t29253(listed({Value(0.0), Value(1.0)})); t29253.next();) { Value e_16471 = t29253.now();
{
(void)({ const Value t29254 = c2_16291; invoke(t29254, NM(141), SITE(19013), nullptr, uint32_t(0)); });
for (Walk t29255(S37_16440); t29255.next();) { Value s2_16472 = t29255.now();
if (equal(Value(double(i32(num(element(s2_16472, 3.0))) & i32(1.0))), e_16471)) {
(void)f1763(s2_16472, 0.0, 0.0, 1.0, m3_16302, c2_16291, PX_16295, z_16301, PY_16296, world_16297);
}
}
(void)({ const Value t29257 = ({ const Value t29256[] = {element(tint4_16443, e_16471), crisp_16309}; call(css11_16292, undefined, t29256, uint32_t(2)); }); set(c2_16291, NM(49), t29257, SITE(19014)); t29257; });
(void)({ const Value t29258 = c2_16291; invoke(t29258, NM(143), SITE(19015), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t29259 = c2_16291; invoke(t29259, NM(141), SITE(19016), nullptr, uint32_t(0)); });
for (Walk t29260(S37_16440); t29260.next();) { Value s2_16473 = t29260.now();
(void)({ double t29261 = ((-0.12) * num(element(s2_16473, 2.0))); f1763(s2_16473, t29261, ((-0.26) * num(element(s2_16473, 2.0))), 0.6, m3_16302, c2_16291, PX_16295, z_16301, PY_16296, world_16297); });
}
(void)({ const Value t29264 = ({ const Value t29262[] = {({ const Value t29263[] = {element(tint4_16443, 0.0), up6_16417, Value((0.5 * day17_16316))}; call(mixc14_16293, undefined, t29263, uint32_t(3)); }), Value((0.5 * num(crisp_16309)))}; call(css11_16292, undefined, t29262, uint32_t(2)); }); set(c2_16291, NM(49), t29264, SITE(19017)); t29264; });
(void)({ const Value t29265 = c2_16291; invoke(t29265, NM(143), SITE(19018), nullptr, uint32_t(0)); });
}
}
if (soil_16311) {
{
for (Walk t29266(listed({listed({Value(1.0), Value(0.34)}), listed({Value(0.62), Value(0.5)})})); t29266.next();) { const Value t29267 = listOf(t29266.now()); Value d_16474 = element(t29267, 0.0); Value al_16475 = element(t29267, 1.0);
{
(void)({ const Value t29268 = c2_16291; invoke(t29268, NM(141), SITE(19019), nullptr, uint32_t(0)); });
(void)({ const Value t29269 = pts3_16300; ({ const Value t29270[] = {Value(function(w1764, "", 2, {c2_16291}, 2))}; invoke(t29269, NM(12), SITE(19020), t29270, uint32_t(1)); }); });
{ Value i_16478 = lengthOf(pts3_16300, SITE(19021));
for (; truthy(({ const double t29272 = num(i_16478); i_16478 = Value((t29272 - 1.0)); t29272; })); ) {
{
Value p_16479 = element(pts3_16300, i_16478); Value X_16480 = element(p_16479, 3.0);
(void)({ const Value t29273 = c2_16291; ({ const Value t29274[] = {element(p_16479, 0.0), Value(({ double t29280 = ({ Value t29275 = element(p_16479, 1.0); (num(t29275) - num(element(p_16479, 2.0))); }); (t29280 + ({ Value t29279 = element(p_16479, 2.0); Jmin(num(t29279), ((num(d_16474) * ({ double t29278 = (0.62 + (0.22 * num(({ const Value t29276[] = {sd_16312, Value(987.0), Value((num(X_16480) / 2.6))}; call(G.noise_30, undefined, t29276, uint32_t(3)); })))); (t29278 + (0.16 * num(({ const Value t29277[] = {sd_16312, Value(988.0), Value((num(X_16480) / 0.9))}; call(G.noise_30, undefined, t29277, uint32_t(3)); })))); })) * num(m3_16302))); })); }))}; invoke(t29273, NM(147), SITE(19022), t29274, uint32_t(2)); }); });
}
} }
(void)({ const Value t29281 = c2_16291; invoke(t29281, NM(146), SITE(19023), nullptr, uint32_t(0)); });
(void)({ const Value t29284 = ({ const Value t29282[] = {({ const Value t29283[] = {col_16306, listed({Value(44.0), Value(34.0), Value(26.0)}), Value(0.72)}; call(mixc14_16293, undefined, t29283, uint32_t(3)); }), al_16475}; call(css11_16292, undefined, t29282, uint32_t(2)); }); set(c2_16291, NM(49), t29284, SITE(19024)); t29284; });
(void)({ const Value t29285 = c2_16291; invoke(t29285, NM(143), SITE(19025), nullptr, uint32_t(0)); });
}
}
if ((less(white2_16299, Value(0.4), 2) && less(m3_16302, Value(6.0), 1))) {
{
(void)({ const Value t29286 = c2_16291; invoke(t29286, NM(141), SITE(19026), nullptr, uint32_t(0)); });
(void)f1759(0.8, 1050.0, 0.5, Value(function(w1765, "", 3, {sd_16312, c2_16291, m3_16302, PX_16295, z_16301, PY_16296, world_16297}, 2)), a2_16303, b_16304, sd_16312, top2_16305, q2_16289);
(void)({ const Value t29289 = ({ const Value t29287[] = {({ const Value t29288[] = {col_16306, listed({Value(58.0), Value(44.0), Value(32.0)}), Value(0.75)}; call(mixc14_16293, undefined, t29288, uint32_t(3)); }), Value((0.6 * num(crisp_16309)))}; call(css11_16292, undefined, t29287, uint32_t(2)); }); set(c2_16291, NM(140), t29289, SITE(19027)); t29289; });
(void)({ const double t29290 = Jmax(0.7, (0.045 * num(m3_16302))); set(c2_16291, NM(144), Value(t29290), SITE(19028)); t29290; });
(void)({ const Value t29291 = c2_16291; invoke(t29291, NM(145), SITE(19029), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t29292 = c2_16291; invoke(t29292, NM(141), SITE(19030), nullptr, uint32_t(0)); });
(void)f1759(2.3, 1060.0, 0.42, Value(function(w1766, "", 3, {sd_16312, c2_16291, m3_16302, PX_16295, z_16301, PY_16296, world_16297}, 2)), a2_16303, b_16304, sd_16312, top2_16305, q2_16289);
(void)({ const Value t29295 = ({ const Value t29293[] = {({ const Value t29294[] = {ground4_16307, G.BLACK6_1433, Value(0.12)}; call(mixc14_16293, undefined, t29294, uint32_t(3)); }), Value((0.9 * num(crisp_16309)))}; call(css11_16292, undefined, t29293, uint32_t(2)); }); set(c2_16291, NM(49), t29295, SITE(19031)); t29295; });
(void)({ const Value t29296 = c2_16291; invoke(t29296, NM(143), SITE(19032), nullptr, uint32_t(0)); });
}
}
}
}
if (less(white2_16299, Value(0.4), 1)) {
{
(void)({ const Value t29297 = c2_16291; invoke(t29297, NM(141), SITE(19033), nullptr, uint32_t(0)); });
{ double e_16496 = (-9.0);
for (; (e_16496 < 14.0); (e_16496 = (e_16496 + 1.0))) {
{
double base9_16497 = (soil_16311 ? (0.6 + ((e_16496 + 9.0) * 1.5)) : ({ double t29300 = (e_16496 * 1.35); (t29300 + (0.7 * num(({ const Value t29299[] = {get(q2_16289, NM(92), SITE(19034)), Value(e_16496)}; call(G.hash_29, undefined, t29299, uint32_t(2)); })))); })); double th_16498 = ((0.12 + (0.26 * num(({ const Value t29301[] = {get(q2_16289, NM(92), SITE(19035)), Value(e_16496), Value(3.0)}; call(G.hash_29, undefined, t29301, uint32_t(3)); })))) * num(white2_16299));
if ((soil_16311 && (base9_16497 > high4_16317))) {
break;
}
Value run9_16500 = Value(array()); double was_16501 = 0.0; Value last3_16502 = null;
for (Walk t29302(pts3_16300); t29302.next();) { Value p_16509 = t29302.now();
{
Value X_16510 = element(p_16509, 3.0); double on13_16511 = (num(({ const Value t29303[] = {sd_16312, Value((996.0 + double(i32(e_16496) & i32(3.0)))), Value(({ double t29304 = (num(X_16510) / (soil_16311 ? 2.4 : 5.0)); (t29304 + (e_16496 * 3.0)); }))}; call(G.noise_30, undefined, t29303, uint32_t(3)); })) - (soil_16311 ? 0.42 : (-0.06))); double y_16512 = ({ Value t29309 = element(p_16509, 1.0); (num(t29309) - (({ double t29308 = (base9_16497 + ((num(X_16510) - mid6_16315) * num(dip2_16314))); (t29308 + (soil_16311 ? (1.1 * num(({ const Value t29305[] = {sd_16312, Value((1070.0 + double(i32(e_16496) & i32(7.0)))), Value((num(X_16510) / 4.0))}; call(G.noise_30, undefined, t29305, uint32_t(3)); }))) : (0.5 * num(({ const Value t29306[] = {sd_16312, Value(995.0), Value(({ double t29307 = (num(X_16510) / 14.0); (t29307 + (e_16496 * 0.3)); }))}; call(G.noise_30, undefined, t29306, uint32_t(3)); }))))); }) * num(m3_16302))); });
if (truthy(({ const Value t29310 = last3_16502; !truthy(t29310) ? t29310 : Value(!((on13_16511 > 0.0) == (was_16501 > 0.0))); }))) {
{
double u_16513 = ({ double t29311 = was_16501; (t29311 / (was_16501 - on13_16511)); });
(void)({ const Value t29312 = run9_16500; ({ const Value t29313[] = {listed({({ const Value t29314[] = {element(last3_16502, 0.0), element(p_16509, 0.0), Value(u_16513)}; call(G.mix_26, undefined, t29314, uint32_t(3)); }), ({ const Value t29315[] = {element(last3_16502, 1.0), Value(y_16512), Value(u_16513)}; call(G.mix_26, undefined, t29315, uint32_t(3)); }), Value(0.0)})}; invoke(t29312, NM(5), SITE(19036), t29313, uint32_t(1)); }); });
if ((on13_16511 <= 0.0)) {
{
(void)f1767(run9_16500, c2_16291);
(void)(run9_16500 = Value(array()));
}
}
}
}
if ((on13_16511 > 0.0)) {
(void)({ const Value t29316 = run9_16500; ({ const Value t29317[] = {listed({element(p_16509, 0.0), Value(y_16512), Value(({ double t29319 = (th_16498 * num(m3_16302)); (t29319 * num(({ const Value t29318[] = {Value(on13_16511), Value(0.0), Value(0.4)}; call(G.ease_28, undefined, t29318, uint32_t(3)); }))); }))})}; invoke(t29316, NM(5), SITE(19037), t29317, uint32_t(1)); }); });
}
(void)(was_16501 = on13_16511);
(void)(last3_16502 = listed({element(p_16509, 0.0), Value(y_16512)}));
}
}
(void)f1767(run9_16500, c2_16291);
}
} }
(void)({ const Value t29321 = ({ const Value t29320[] = {sno_16308, Value(0.85)}; call(css11_16292, undefined, t29320, uint32_t(2)); }); set(c2_16291, NM(49), t29321, SITE(19038)); t29321; });
(void)({ const Value t29322 = c2_16291; invoke(t29322, NM(143), SITE(19039), nullptr, uint32_t(0)); });
}
}
{

(void)({ const Value t29323 = c2_16291; invoke(t29323, NM(141), SITE(19040), nullptr, uint32_t(0)); });
(void)({ const Value t29324 = c2_16291; ({ const Value t29325[] = {x02_16320, Value((yb_16319 + 4.0))}; invoke(t29324, NM(148), SITE(19041), t29325, uint32_t(2)); }); });
for (Walk t29326(pts3_16300); t29326.next();) { Value p_16516 = t29326.now();
(void)({ const Value t29327 = c2_16291; ({ const Value t29328[] = {element(p_16516, 0.0), Value(({ Value t29330 = element(p_16516, 1.0); (num(t29330) - ({ Value t29329 = element(p_16516, 2.0); Jmin(num(t29329), (f1769(element(p_16516, 3.0), sd_16312) * num(m3_16302))); })); }))}; invoke(t29327, NM(147), SITE(19042), t29328, uint32_t(2)); }); });
}
(void)({ const Value t29331 = c2_16291; ({ const Value t29332[] = {x12_16321, Value((yb_16319 + 4.0))}; invoke(t29331, NM(147), SITE(19043), t29332, uint32_t(2)); }); });
(void)({ const Value t29333 = c2_16291; invoke(t29333, NM(146), SITE(19044), nullptr, uint32_t(0)); });
(void)({ const Value t29336 = ({ const Value t29334[] = {(less(white2_16299, Value(0.4), 1) ? sno_16308 : ({ const Value t29335[] = {col_16306, G.BLACK6_1433, Value(0.18)}; call(mixc14_16293, undefined, t29335, uint32_t(3)); })), Value((less(white2_16299, Value(0.4), 1) ? 0.9 : 0.8))}; call(css11_16292, undefined, t29334, uint32_t(2)); }); set(c2_16291, NM(49), t29336, SITE(19045)); t29336; });
(void)({ const Value t29337 = c2_16291; invoke(t29337, NM(143), SITE(19046), nullptr, uint32_t(0)); });
}
return undefined;
}
// list4 49425
Value f1759(double gap3_16422, double k_16423, double share6_16424, Value fn_16425, Value a2_16303, Value b_16304, Value sd_16312, Value top2_16305, Value q2_16289) { Globals& G = *now_; 
{ double i_16426 = std::floor((num(a2_16303) / gap3_16422));
for (; ({ double t29410 = i_16426; (t29410 < (num(b_16304) / gap3_16422)); }); (i_16426 = (i_16426 + 1.0))) {
if (less(({ const Value t29411[] = {sd_16312, Value(k_16423), Value(i_16426)}; call(G.hash_29, undefined, t29411, uint32_t(3)); }), Value(share6_16424), 0)) {
{
double X_16427 = (num(({ double t29413 = i_16426; add(Value(t29413), ({ const Value t29412[] = {sd_16312, Value((k_16423 + 1.0)), Value(i_16426)}; call(G.hash_29, undefined, t29412, uint32_t(3)); })); })) * gap3_16422); Value t_16428 = ({ const Value t29414[] = {Value(X_16427)}; call(top2_16305, undefined, t29414, uint32_t(1)); });
if (((less(Value(X_16427), add(get(q2_16289, NM(75), SITE(19062)), Value(1.0)), 1) && (X_16427 < (num(get(q2_16289, NM(76), SITE(19063))) - 1.0))) && less(t_16428, Value(1.0), 1))) {
(void)({ const Value t29415[] = {Value(X_16427), t_16428, Value(i_16426)}; call(fn_16425, undefined, t29415, uint32_t(3)); });
}
}
}
} }
return undefined;
}
// function 49650
Value w1781(const Call& c) { (void)c;   const Value c2_16522 = c.fn->held_()[0];  Value p_16636 = c[0]; Value x_16637 = c[1]; Value y_16638 = c[2]; Value k_16639 = c[3]; 
if (equal(get(p_16636, NM(117), SITE(19208)), TX(80))) {
(void)f1779(p_16636, x_16637, y_16638, k_16639, 1.0, c2_16522);
}
return undefined;
}
// function 50180
Value w1850(const Call& c) { (void)c;   const Value blind_16916 = c.fn->held_()[0]; const Value K0_16996 = c.fn->held_()[1]; const Value S37_16896 = c.fn->held_()[2];  Value q2_17004 = c[0]; Value i_17005 = c[1]; 
return ({ const bool t30255 = (f1847(q2_17004, K0_16996, S37_16896) && !f1845(q2_17004)); !t30255 ? Value(t30255) : element(blind_16916, i_17005); });
}
// show3 52758
Value f1941(Value q2_18147, Box* f3_17735, Box* dz_17727, Box* PX_17750, Box* PY_17751, Value world_17716, Box* land_17732, Box* airy2_17809, Box* tone3_17811, Box* L2_17771, Value MATS_17798, Value line__17808, Box* win3_17791, Box* c2_17714, Box* time_17729, Box* bot_17748, Box* big3_17815, Box* here3_17742, Box* turn4_17731, Value box10_17715, Box* right_17749, Box* hour_17787, Box* k_17734, Box* rests_17718, Box* carX_17745, Box* s2_17737, Box* yh_17747, Box* H0_17744, Value st4_17717, Box* ground4_17804, Box* gone__17730, Box* keep4_17822, Box* sunX_17756, Box* view10_17752, Box* along3_17920, Box* inTunnel_17828, Box* v_17724, Box* vel_17723, Box* X02_17846, Box* X12_17847, Box* line8_17807, Box* pale2_17806, Box* white2_17765, Box* here__17769, Box* sky2_17753, Box* lamps3_17784, Box* lampK_17781, Box* glare_17786, Box* thick_17788, Box* dew_17814, Box* doy_17760, Box* sunEl_17754, Box* bare6_17762, Box* autumn2_17761, Box* snow2_17763, Box* ra_17766, Box* rb_17767, Box* rt_17768, Box* RG_17728, Box* now3_17793, Box* own8_17722, Box* len_17733, Box* water5_17827, Box* seaNow_17836, Box* FARS2_17841, Box* motor_17842, Box* across2_17881, Box* frost_17801, Box* dry6_17802, Box* rock3_17805, Box* smear_17812, Box* ride4_17957, Box* veh_17959, Box* folk3_17913, Box* lives_17909, Box* herd_17917, Box* animal_17915, Box* stroll2_17914, Box* looks_17912, Box* dust2_17918, Box* blinkOn_17919, Box* headlamp_17961, Box* near13_17854, Box* clearOf_17861, Box* kit__17818, Box* SOFT7_17774, Box* LEAFS2_17796, Box* WX_17772, Box* note2_17816, Box* snowy7_17800, Box* mo_17721, Box* need3_17779, Box* facing_17758, Box* w_17719) { 
if (truthy(get(q2_18147, NM(279), SITE(21487)))) { (void)({ const Value t33241 = q2_18147; invoke(t33241, NM(279), SITE(21488), nullptr, uint32_t(0)); });
 } else { if (truthy(get(q2_18147, NM(149), SITE(21489)))) { (void)f2013(q2_18147, f3_17735, dz_17727, PX_17750, PY_17751, world_17716, land_17732, airy2_17809, tone3_17811, L2_17771, MATS_17798, line__17808, win3_17791, c2_17714, time_17729, bot_17748, big3_17815, here3_17742, turn4_17731, box10_17715, right_17749, hour_17787, k_17734, carX_17745, s2_17737, yh_17747, H0_17744, st4_17717, ground4_17804, gone__17730, keep4_17822, sunX_17756, view10_17752, along3_17920, inTunnel_17828, v_17724, vel_17723, X02_17846, X12_17847, line8_17807, pale2_17806, white2_17765, here__17769, sky2_17753, lamps3_17784, lampK_17781, glare_17786, thick_17788, dew_17814, doy_17760, sunEl_17754, bare6_17762, autumn2_17761, snow2_17763, ra_17766, rb_17767, rt_17768, RG_17728, now3_17793, own8_17722, len_17733, water5_17827, seaNow_17836, FARS2_17841, motor_17842, across2_17881, frost_17801, dry6_17802, rock3_17805, smear_17812, ride4_17957, veh_17959, folk3_17913, lives_17909, herd_17917, animal_17915, stroll2_17914, looks_17912, dust2_17918, blinkOn_17919, headlamp_17961, near13_17854, clearOf_17861, kit__17818);
 } else { (void)f2034(q2_18147, rests_17718, f3_17735, dz_17727, PX_17750, PY_17751, world_17716, land_17732, line8_17807, airy2_17809, tone3_17811, L2_17771, c2_17714, SOFT7_17774, herd_17917, time_17729, here3_17742, dust2_17918, veh_17959, turn4_17731, white2_17765, blinkOn_17919, folk3_17913, looks_17912, RG_17728, v_17724, s2_17737, frost_17801, LEAFS2_17796, stroll2_17914, st4_17717, keep4_17822, big3_17815, sunX_17756, view10_17752, along3_17920, inTunnel_17828, box10_17715, right_17749, vel_17723, k_17734, H0_17744, yh_17747, bot_17748, X02_17846, X12_17847, pale2_17806, here__17769, sky2_17753, lamps3_17784, lampK_17781, glare_17786, thick_17788, win3_17791, hour_17787, dew_17814, doy_17760, sunEl_17754, bare6_17762, autumn2_17761, snow2_17763, ra_17766, rb_17767, rt_17768, now3_17793, own8_17722, len_17733, water5_17827, seaNow_17836, FARS2_17841, motor_17842, across2_17881, dry6_17802, ground4_17804, rock3_17805, smear_17812, ride4_17957, lives_17909, animal_17915, headlamp_17961, near13_17854, clearOf_17861, kit__17818, WX_17772, note2_17816, gone__17730, snowy7_17800, carX_17745, mo_17721, need3_17779, facing_17758, w_17719);
 }
 }
return undefined;
}
// across2 52779
Value f1944(Value z_18163, Value q2_18164, Value flat9_18165, Value al_18166, Box* ground4_17804, Box* c2_17714, Value box10_17715, Box* right_17749, Box* L2_17771, Box* w_17719, Box* sunX_17756, Box* airy2_17809, Value st4_17717, Box* here3_17742) { Globals& G = *now_; if (missing(q2_18164)) q2_18164 = ground4_17804->v; if (missing(flat9_18165)) flat9_18165 = Value(false); if (missing(al_18166)) al_18166 = Value(1.0); 
Value g_18167 = ({ const Value t33268 = c2_17714->v; ({ const Value t33269[] = {get(box10_17715, NM(0), SITE(21509)), Value(0.0), right_17749->v, Value(0.0)}; invoke(t33268, NM(233), SITE(21510), t33269, uint32_t(4)); }); }); double a2_18168 = f2173(z_18163, airy2_17809, L2_17771, st4_17717, here3_17742);
double lit__18169 = (less(get(L2_17771->v, NM(594), SITE(21512)), Value(0.01), 1) ? ({ double t33271 = (0.14 + (0.11 * num(({ const Value t33270[] = {z_18163, Value(60.0), Value(600.0)}; call(G.ease_28, undefined, t33270, uint32_t(3)); })))); (t33271 * num(get(L2_17771->v, NM(594), SITE(21511)))); }) : 0.0);
{ double i_18170 = 0.0;
for (; (i_18170 <= 4.0); (i_18170 = (i_18170 + 1.0))) {
{
double d_18171 = ({ double t33274 = (num(({ Value t33273 = get(box10_17715, NM(0), SITE(21513)); add(t33273, Value(((num(w_17719->v) * i_18170) / 4.0))); })) - num(sunX_17756->v)); (t33274 / (num(w_17719->v) * 0.42)); });
(void)({ const Value t33275 = g_18167; ({ const Value t33276[] = {Value((i_18170 / 4.0)), ({ const Value t33277[] = {({ const Value t33278[] = {({ const Value t33279[] = {q2_18164, (truthy(flat9_18165) ? get(L2_17771->v, NM(312), SITE(21514)) : ({ const Value t33280 = L2_17771->v; ({ const Value t33281[] = {Value((i_18170 / 4.0))}; invoke(t33280, NM(1306), SITE(21515), t33281, uint32_t(1)); }); })), Value(a2_18168)}; call(G.mixc_1468, undefined, t33279, uint32_t(3)); }), ({ const Value t33282 = L2_17771->v; ({ const Value t33283[] = {Value((i_18170 / 4.0))}; invoke(t33282, NM(324), SITE(21516), t33283, uint32_t(1)); }); }), Value((lit__18169 + ((0.16 * num(get(L2_17771->v, NM(1307), SITE(21517)))) * std::exp(((-d_18171) * d_18171)))))}; call(G.mixc_1468, undefined, t33278, uint32_t(3)); }), al_18166}; call(G.css_1467, undefined, t33277, uint32_t(2)); })}; invoke(t33275, NM(234), SITE(21518), t33276, uint32_t(2)); }); });
}
} }
return g_18167;
}
Value w1944(const Call& c) { (void)c; Box* ground4_17804 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* c2_17714 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value box10_17715 = c.fn->held_()[2]; Box* right_17749 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* L2_17771 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* w_17719 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* sunX_17756 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* airy2_17809 = reinterpret_cast<Box*>(c.fn->held_()[7].b); const Value st4_17717 = c.fn->held_()[8]; Box* here3_17742 = reinterpret_cast<Box*>(c.fn->held_()[9].b); return Value(f1944(c[0], c[1], c[2], c[3], ground4_17804, c2_17714, box10_17715, right_17749, L2_17771, w_17719, sunX_17756, airy2_17809, st4_17717, here3_17742)); }
// function 53460
Value w2002(const Call& c) { (void)c;   Box* c2_17714 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return ({ const Value t34419 = c2_17714->v; invoke(t34419, NM(143), SITE(22154), nullptr, uint32_t(0)); });
}
// mat5 53551
Value f2015(Value q2_18699, Value a2_18700, Box* tone3_17811, Value i_18680, Box* L2_17771, Box* ground4_17804, Box* airy2_17809, Value st4_17717, Box* here3_17742) { Globals& G = *now_; if (missing(a2_18700)) a2_18700 = Value(1.0); 
return ({ const Value t35162[] = {({ const Value t35163[] = {({ Value t35166 = get(i_18680, NM(88), SITE(22586)); f2174(t35166, ({ const Value t35164 = L2_17771->v; ({ const Value t35165[] = {q2_18699}; invoke(t35164, NM(237), SITE(22587), t35165, uint32_t(1)); }); }), ground4_17804, L2_17771, airy2_17809, st4_17717, here3_17742); }), get(L2_17771->v, NM(63), SITE(22588)), Value((0.5 * (1.0 - num(get(L2_17771->v, NM(231), SITE(22589))))))}; call(G.mixc_1468, undefined, t35163, uint32_t(3)); }), a2_18700}; call(G.css_1467, undefined, t35162, uint32_t(2)); });
}
Value w2015(const Call& c) { (void)c; Box* tone3_17811 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value i_18680 = c.fn->held_()[1]; Box* L2_17771 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* ground4_17804 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* airy2_17809 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const Value st4_17717 = c.fn->held_()[5]; Box* here3_17742 = reinterpret_cast<Box*>(c.fn->held_()[6].b); return Value(f2015(c[0], c[1], tone3_17811, i_18680, L2_17771, ground4_17804, airy2_17809, st4_17717, here3_17742)); }
// skip 55440
bool f2144(double X_19590, double z2_19591, Value world_17716, Value V3_17850, Box* X02_17846, double dX_17845, double M7_17848, Value bridges_17855, Box* tunnels_17856, bool town2_19571, Box* near13_17854, Value open__19572, Box* stop2_17858) { Globals& G = *now_; if (missing(z2_19591)) z2_19591 = 0.0; 
if (truthy(({ const Value t37653 = ({ const bool t37650 = (f2145(X_19590, town2_19571, open__19572, stop2_17858) || (z2_19591 > (num(f2204(X_19590, stop2_17858)) - 0.5))); t37650 ? Value(t37650) : ({ Value t37646; t37646 = ({ const Value t37647 = get(world_17716, NM(63), SITE(24030)); const Value t37648 = get(t37647, NM(865), SITE(24031)); if (t37648.none()) goto L37645; ({ const Value t37649[] = {world_17716, Value(X_19590)}; call(t37648, t37647, t37649, uint32_t(2)); }); }); L37645: t37646; }); }); truthy(t37653) ? t37653 : ({ const Value t37652 = get(get(world_17716, NM(63), SITE(24032)), NM(109), SITE(24033)); !truthy(t37652) ? t37652 : Value(less(element(V3_17850, ({ const Value t37651[] = {Value(Jround(((X_19590 - num(X02_17846->v)) / dX_17845))), Value(0.0), Value(M7_17848)}; call(G.clamp_25, undefined, t37651, uint32_t(3)); })), Value(0.3), 1)); }); }))) {
return true;
}
for (Walk t37654(bridges_17855); t37654.next();) { Value b2_19592 = t37654.now();
if (((X_19590 > (num(get(b2_19592, NM(64), SITE(24034))) - 1.0)) && less(Value(X_19590), add(get(b2_19592, NM(65), SITE(24035)), Value(1.0)), 0))) {
return true;
}
}
for (Walk t37655(tunnels_17856->v); t37655.next();) { Value t_19593 = t37655.now();
if (((X_19590 > (num(get(t_19593, NM(64), SITE(24036))) - 8.0)) && less(Value(X_19590), add(get(t_19593, NM(65), SITE(24037)), Value(8.0)), 0))) {
return true;
}
}
if (town2_19571) {
{
for (Walk t37656(near13_17854->v); t37656.next();) { Value i_19594 = t37656.now();
if ((equal(get(i_19594, NM(9), SITE(24038)), TX(189)) && (std::fabs((X_19590 - num(get(i_19594, NM(64), SITE(24039))))) < 4.0))) {
return true;
}
}
}
}
return false;
}
// rope3 55661
Value f2152(Value u_19720, double W8_19721, Value col_19722, double al_19723, Box* c2_17714, double n3_19718, Value xa_19716, Value xb_19717, Box* PX_17750, double z_19586, Box* PY_17751, Box* carX_17745, Box* s2_17737, Box* f3_17735, Box* dz_17727, Value world_17716, Box* yh_17747, Box* H0_17744) { Globals& G = *now_; 
(void)({ const Value t37681 = c2_17714->v; invoke(t37681, NM(141), SITE(24056), nullptr, uint32_t(0)); });
{ double i_19724 = 0.0;
for (; (i_19724 <= n3_19718); (i_19724 = (i_19724 + 1.0))) {
{
Value X_19725 = add(xa_19716, Value((({ double t37683 = (num(xb_19717) - num(xa_19716)); (t37683 * i_19724); }) / n3_19718)));
(void)({ const Value t37684 = c2_17714->v; const Value t37685 = element(t37684, (truthy(i_19724) ? TX(89) : TX(90))); ({ const Value t37686[] = {f2154(X_19725, Value(z_19586), carX_17745, s2_17737, f3_17735, dz_17727), Value(f2155(add(Value(f2151(X_19725, world_17716)), u_19720), Value(z_19586), yh_17747, H0_17744, f3_17735, dz_17727))}; call(t37685, t37684, t37686, uint32_t(2)); }); });
}
} }
(void)({ Value t37689 = c2_17714->v; ({ const Value t37688 = ({ const Value t37687[] = {col_19722, Value(al_19723)}; call(G.css_1467, undefined, t37687, uint32_t(2)); }); set(t37689, NM(140), t37688, SITE(24057)); t37688; }); });
(void)({ const double t37690 = W8_19721; set(c2_17714->v, NM(144), Value(t37690), SITE(24058)); t37690; });
(void)({ const Value t37691 = c2_17714->v; invoke(t37691, NM(145), SITE(24059), nullptr, uint32_t(0)); });
return undefined;
}
// function 52481
Value w2213(const Call& c) { (void)c;     Value i_19935 = c[0]; 
return Value(less(get(i_19935, NM(88), SITE(24252)), Value(45.0), 1));
}
// function 55752
Value w2261(const Call& c) { (void)c;   const Value T5_20178 = c.fn->held_()[0]; const Value x_20170 = c.fn->held_()[1]; const Value dir_20163 = c.fn->held_()[2]; const double lean5_20181 = num(c.fn->held_()[3]);  Value a2_20200 = c[0]; 
return ({ const Value t38230 = listed({get(T5_20178, NM(611), SITE(24428)), get(T5_20178, NM(612), SITE(24429))}); ({ const Value t38231[] = {Value(function(w2262, "", 1, {x_20170, dir_20163, a2_20200, Value(lean5_20181)}, 2))}; invoke(t38230, NM(41), SITE(24430), t38231, uint32_t(1)); }); });
}
// function 57510
Value w2311(const Call& c) { Globals& G = *now_; (void)c;   const double X_20479 = num(c.fn->held_()[0]);  Value q2_20480 = c[0]; 
return ({ const Value t38903 = ({ const bool t38900 = equal(get(q2_20480, NM(9), SITE(24941)), TX(165)); !t38900 ? Value(t38900) : ({ Value t38899 = G.ROOM3_1635; element(t38899, get(q2_20480, NM(149), SITE(24942))); }); }); !truthy(t38903) ? t38903 : Value(({ double t38902 = std::fabs((X_20479 - num(get(q2_20480, NM(64), SITE(24943))))); less(Value(t38902), add(({ Value t38901 = G.ROOM3_1635; element(t38901, get(q2_20480, NM(149), SITE(24944))); }), Value(8.0)), 0); })); });
}
// mat5 68337
Value f2558(Value q2_22146, Value K_22135, Value z_22142) { 
return ({ const Value t42465 = K_22135; ({ const Value t42466[] = {({ const Value t42467 = K_22135; ({ const Value t42468[] = {({ const Value t42469 = K_22135; ({ const Value t42470[] = {z_22142, ({ const Value t42471 = get(K_22135, NM(154), SITE(27095)); ({ const Value t42472[] = {q2_22146}; invoke(t42471, NM(237), SITE(27096), t42472, uint32_t(1)); }); })}; invoke(t42469, NM(256), SITE(27097), t42470, uint32_t(2)); }); }), get(get(K_22135, NM(154), SITE(27098)), NM(63), SITE(27099)), Value((0.15 + (0.4 * (1.0 - num(get(get(K_22135, NM(154), SITE(27100)), NM(231), SITE(27101)))))))}; invoke(t42467, NM(199), SITE(27102), t42468, uint32_t(3)); }); })}; invoke(t42465, NM(198), SITE(27103), t42466, uint32_t(1)); }); });
}
Value w2558(const Call& c) { (void)c; const Value K_22135 = c.fn->held_()[0]; const Value z_22142 = c.fn->held_()[1]; return Value(f2558(c[0], K_22135, z_22142)); }
// block3 72508
Value f2731(Value K_23655, Value P14_23656, Value r_23657, Value mat5_23658, double i_23659, double W8_23660, double X_23661) { Globals& G = *now_; 
const Value t45578 = K_23655; needObject(t45578); Value L2_23662 = get(t45578, NM(154), SITE(28957)); Value c2_23663 = get(t45578, NM(110), SITE(28958)); Value u_23664 = ({ const Value t45579[] = {Value(1.0)}; call(r_23657, undefined, t45579, uint32_t(1)); }); bool big3_23665 = less(get(P14_23656, NM(200), SITE(28959)), Value(4.0), 1);


if (less(u_23664, Value(0.3), 0)) {
{
double fl_23694 = (7.0 + double(i32((num(({ const Value t45580[] = {Value(2.0)}; call(r_23657, undefined, t45580, uint32_t(1)); })) * 8.0)) | i32(0.0))); double h4_23695 = 3.05; double top2_23696 = (3.8 + (fl_23694 * h4_23695)); double w_23697 = (17.0 + (5.0 * num(({ const Value t45581[] = {Value(3.0)}; call(r_23657, undefined, t45581, uint32_t(1)); })))); double n3_23698 = (4.0 + double(i32((num(({ const Value t45582[] = {Value(4.0)}; call(r_23657, undefined, t45582, uint32_t(1)); })) * 2.0)) | i32(0.0))); Value wall4_23699 = ({ const Value t45583[] = {({ Value t45585 = listed({listed({Value(206.0), Value(196.0), Value(174.0)}), listed({Value(190.0), Value(200.0), Value(196.0)}), listed({Value(214.0), Value(184.0), Value(158.0)}), listed({Value(178.0), Value(186.0), Value(200.0)})}); element(t45585, double(i32((num(({ const Value t45584[] = {Value(5.0)}; call(r_23657, undefined, t45584, uint32_t(1)); })) * 4.0)) | i32(0.0))); })}; call(mat5_23658, undefined, t45583, uint32_t(1)); }); Value rim4_23700 = ({ const Value t45586[] = {listed({Value(150.0), Value(146.0), Value(136.0)})}; call(mat5_23658, undefined, t45586, uint32_t(1)); });
(void)({ const Value t45587 = P14_23656; ({ const Value t45588[] = {Value(1.0), Value(0.0), Value(w_23697), Value(top2_23696), wall4_23699}; invoke(t45587, NM(212), SITE(28960), t45588, uint32_t(5)); }); });
(void)f2733(1.0, w_23697, MISSING, i_23659, P14_23656, K_23655, L2_23662, big3_23665, X_23661);
(void)f2732(1.0, 3.8, w_23697, (fl_23694 * h4_23695), n3_23698, fl_23694, listed({Value(66.0), Value(74.0), Value(82.0)}), 3.0, i_23659, c2_23663, P14_23656, K_23655, L2_23662);
Value l_23701 = Value(array()); Value ac_23702 = Value(array());
{ double e_23703 = 0.0;
for (; (e_23703 < fl_23694); (e_23703 = (e_23703 + 1.0))) {
{ double k_23704 = 0.0;
for (; (k_23704 < n3_23698); (k_23704 = (k_23704 + 1.0))) {
{
double a2_23705 = (1.0 + ((w_23697 * (k_23704 + 0.08)) / n3_23698)); double y_23706 = (3.8 + (e_23703 * h4_23695));
(void)({ const Value t45591 = l_23701; ({ const Value t45592[] = {listed({listed({Value(a2_23705), Value((y_23706 + 1.0))}), listed({Value((a2_23705 + ((w_23697 / n3_23698) * 0.84))), Value((y_23706 + 1.0))})}), listed({listed({Value(a2_23705), Value((y_23706 + 0.1))}), listed({Value((a2_23705 + ((w_23697 / n3_23698) * 0.84))), Value((y_23706 + 0.1))})})}; invoke(t45591, NM(5), SITE(28961), t45592, uint32_t(2)); }); });
if (less(({ const Value t45593[] = {Value(i_23659), Value(e_23703), Value((k_23704 + 20.0))}; call(G.hash_29, undefined, t45593, uint32_t(3)); }), Value(0.5), 0)) {
(void)({ const Value t45594 = ac_23702; ({ const Value t45595[] = {listed({Value((a2_23705 + ((w_23697 / n3_23698) * 0.7))), Value((y_23706 + 0.12))})}; invoke(t45594, NM(5), SITE(28962), t45595, uint32_t(1)); }); });
}
if ((big3_23665 && less(({ const Value t45596[] = {Value(i_23659), Value(e_23703), Value((k_23704 + 40.0))}; call(G.hash_29, undefined, t45596, uint32_t(3)); }), Value(0.2), 0))) {
(void)({ const Value t45597 = P14_23656; ({ const Value t45598[] = {Value((a2_23705 + 0.3)), Value((y_23706 + 0.3)), Value(1.2), Value(0.8), ({ const Value t45599[] = {({ Value t45601 = G.FRUIT3_2130; element(t45601, Jmod(({ double t45600 = e_23703; (t45600 + k_23704); }), 5.0)); })}; call(mat5_23658, undefined, t45599, uint32_t(1)); }), Value(false)}; invoke(t45597, NM(212), SITE(28963), t45598, uint32_t(6)); }); });
}
}
} }
} }
(void)({ const Value t45602 = P14_23656; ({ const Value t45603[] = {l_23701, rim4_23700, Value(1.0)}; invoke(t45602, NM(213), SITE(28964), t45603, uint32_t(3)); }); });
(void)({ const Value t45604 = c2_23663; invoke(t45604, NM(141), SITE(28965), nullptr, uint32_t(0)); });
for (Walk t45605(ac_23702); t45605.next();) { const Value t45606 = listOf(t45605.now()); Value a2_23707 = element(t45606, 0.0); Value y_23708 = element(t45606, 1.0);
(void)({ const Value t45607 = c2_23663; ({ const Value t45608[] = {({ const Value t45609 = P14_23656; ({ const Value t45610[] = {a2_23707}; invoke(t45609, NM(90), SITE(28966), t45610, uint32_t(1)); }); }), ({ const Value t45611 = P14_23656; ({ const Value t45612[] = {add(y_23708, Value(0.6))}; invoke(t45611, NM(207), SITE(28967), t45612, uint32_t(1)); }); }), Value((0.85 * num(get(P14_23656, NM(200), SITE(28968))))), Value((0.6 * num(get(P14_23656, NM(200), SITE(28969)))))}; invoke(t45607, NM(235), SITE(28970), t45608, uint32_t(4)); }); });
}
(void)({ const Value t45614 = ({ const Value t45613[] = {listed({Value(222.0), Value(222.0), Value(216.0)})}; call(mat5_23658, undefined, t45613, uint32_t(1)); }); set(c2_23663, NM(49), t45614, SITE(28971)); t45614; });
(void)({ const Value t45615 = c2_23663; invoke(t45615, NM(143), SITE(28972), nullptr, uint32_t(0)); });
(void)({ const Value t45616 = P14_23656; ({ const Value t45617[] = {Value(2.4), Value(top2_23696), Value(3.0), Value(2.2), ({ const Value t45618[] = {listed({Value(170.0), Value(174.0), Value(176.0)})}; call(mat5_23658, undefined, t45618, uint32_t(1)); })}; invoke(t45616, NM(212), SITE(28973), t45617, uint32_t(5)); }); });
(void)({ const Value t45619 = P14_23656; ({ const Value t45620[] = {Value((w_23697 - 3.4)), Value(top2_23696), Value(2.4), Value(1.4), wall4_23699}; invoke(t45619, NM(212), SITE(28974), t45620, uint32_t(5)); }); });
if (less(({ const Value t45621[] = {Value(6.0)}; call(r_23657, undefined, t45621, uint32_t(1)); }), Value(0.4), 0)) {
(void)({ const Value t45622 = P14_23656; ({ const Value t45623[] = {listed({listed({listed({Value((w_23697 - 2.0)), Value((top2_23696 + 1.4))}), listed({Value((w_23697 - 2.0)), Value((top2_23696 + 6.0))})})}), ({ const Value t45624[] = {listed({Value(150.0), Value(154.0), Value(156.0)})}; call(mat5_23658, undefined, t45624, uint32_t(1)); }), Value(1.2)}; invoke(t45622, NM(213), SITE(28975), t45623, uint32_t(3)); }); });
}
return undefined;
}
}
if (less(u_23664, Value(0.52), 0)) {
{
double fl_23709 = (15.0 + double(i32((num(({ const Value t45625[] = {Value(2.0)}; call(r_23657, undefined, t45625, uint32_t(1)); })) * 11.0)) | i32(0.0))); double top2_23710 = (7.0 + (fl_23709 * 3.6)); double w_23711 = (16.0 + (4.0 * num(({ const Value t45626[] = {Value(3.0)}; call(r_23657, undefined, t45626, uint32_t(1)); })))); double a2_23712 = (2.0 + (2.0 * num(({ const Value t45627[] = {Value(4.0)}; call(r_23657, undefined, t45627, uint32_t(1)); })))); Value glass3_23713 = ({ const Value t45628[] = {({ Value t45630 = listed({listed({Value(96.0), Value(128.0), Value(150.0)}), listed({Value(110.0), Value(140.0), Value(146.0)}), listed({Value(92.0), Value(112.0), Value(140.0)})}); element(t45630, double(i32((num(({ const Value t45629[] = {Value(5.0)}; call(r_23657, undefined, t45629, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; call(mat5_23658, undefined, t45628, uint32_t(1)); }); Value q2_23714 = ({ Value t45633 = G.NEON3_2073; element(t45633, ({ Value t45632 = G.COLS3_2074; element(t45632, double(i32((num(({ const Value t45631[] = {Value(7.0)}; call(r_23657, undefined, t45631, uint32_t(1)); })) * 7.0)) | i32(0.0))); })); });
(void)({ const Value t45634 = P14_23656; ({ const Value t45635[] = {Value((a2_23712 - 1.6)), Value(0.0), Value((w_23711 + 3.2)), Value(7.0), ({ const Value t45636[] = {listed({Value(168.0), Value(172.0), Value(172.0)})}; call(mat5_23658, undefined, t45636, uint32_t(1)); })}; invoke(t45634, NM(212), SITE(28976), t45635, uint32_t(5)); }); });
(void)f2733((a2_23712 - 1.4), (w_23711 + 2.8), 4.4, i_23659, P14_23656, K_23655, L2_23662, big3_23665, X_23661);
(void)({ const Value t45637 = P14_23656; ({ const Value t45638[] = {Value(a2_23712), Value(7.0), Value(w_23711), Value((top2_23710 - 7.0)), glass3_23713}; invoke(t45637, NM(212), SITE(28977), t45638, uint32_t(5)); }); });
(void)f2732(a2_23712, 7.0, w_23711, (top2_23710 - 7.0), 6.0, fl_23709, listed({Value(70.0), Value(96.0), Value(118.0)}), 9.0, i_23659, c2_23663, P14_23656, K_23655, L2_23662);
(void)({ const Value t45639 = P14_23656; ({ const Value t45640[] = {({ const Value t45641 = global(NM(136), SITE(28978)); ({ const Value t45642[] = {made(SHAPE(10), {Value(5.0)}), Value(function(w2734, "", 2, {Value(a2_23712), Value(w_23711), Value(top2_23710)}, 2))}; invoke(t45641, NM(80), SITE(28979), t45642, uint32_t(2)); }); }), ({ const Value t45643 = K_23655; ({ const Value t45644[] = {get(K_23655, NM(204), SITE(28980)), Value(0.28)}; invoke(t45643, NM(198), SITE(28981), t45644, uint32_t(2)); }); }), Value(0.7)}; invoke(t45639, NM(213), SITE(28982), t45640, uint32_t(3)); }); });
if (less(({ const Value t45645[] = {Value(6.0)}; call(r_23657, undefined, t45645, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ const Value t45646 = P14_23656; ({ const Value t45647[] = {listed({listed({Value(a2_23712), Value(top2_23710)}), listed({Value(a2_23712), Value((top2_23710 + 7.0))}), listed({Value((a2_23712 + (w_23711 * 0.6))), Value(top2_23710)})}), glass3_23713}; invoke(t45646, NM(211), SITE(28983), t45647, uint32_t(2)); }); });
} else {
(void)({ const Value t45648 = P14_23656; ({ const Value t45649[] = {Value((a2_23712 + (w_23711 * 0.2))), Value(top2_23710), Value((w_23711 * 0.6)), Value(5.0), glass3_23713}; invoke(t45648, NM(212), SITE(28984), t45649, uint32_t(5)); }); });
}
(void)({ const Value t45650[] = {K_23655, P14_23656, listed({listed({listed({Value(a2_23712), Value(7.0)}), listed({Value(a2_23712), Value(top2_23710)}), listed({Value((a2_23712 + w_23711)), Value(top2_23710)}), listed({Value((a2_23712 + w_23711)), Value(7.0)})})}), q2_23714, Value(1.4)}; call(G.tube4_2080, undefined, t45650, uint32_t(5)); });
if (less(get(L2_23662, NM(189), SITE(28985)), Value(0.01), 1)) {
{
(void)({ const Value t45653 = ({ const Value t45651 = K_23655; ({ const Value t45652[] = {G.RED9_2147, get(L2_23662, NM(189), SITE(28986))}; invoke(t45651, NM(198), SITE(28987), t45652, uint32_t(2)); }); }); set(c2_23663, NM(49), t45653, SITE(28988)); t45653; });
(void)({ const Value t45654 = c2_23663; ({ const Value t45655[] = {Value((num(({ const Value t45656 = P14_23656; ({ const Value t45657[] = {Value((a2_23712 + (w_23711 / 2.0)))}; invoke(t45656, NM(90), SITE(28989), t45657, uint32_t(1)); }); })) - 1.2)), Value((num(({ const Value t45658 = P14_23656; ({ const Value t45659[] = {Value((top2_23710 + 7.4))}; invoke(t45658, NM(207), SITE(28990), t45659, uint32_t(1)); }); })) - 1.2)), Value(2.4), Value(2.4)}; invoke(t45654, NM(243), SITE(28991), t45655, uint32_t(4)); }); });
}
}
return undefined;
}
}
if (less(u_23664, Value(0.66), 0)) {
{
double top2_23717 = 21.0; Value wall4_23718 = ({ const Value t45660[] = {listed({Value(204.0), Value(202.0), Value(194.0)})}; call(mat5_23658, undefined, t45660, uint32_t(1)); });
(void)({ const Value t45661 = P14_23656; ({ const Value t45662[] = {Value(0.0), Value(0.0), Value((W8_23660 - 2.0)), Value(top2_23717), wall4_23718}; invoke(t45661, NM(212), SITE(28992), t45662, uint32_t(5)); }); });
(void)f2732(12.0, 5.4, (W8_23660 - 15.0), (top2_23717 - 7.0), 5.0, 4.0, listed({Value(84.0), Value(104.0), Value(118.0)}), 5.0, i_23659, c2_23663, P14_23656, K_23655, L2_23662);
(void)({ const Value t45663 = P14_23656; ({ const Value t45664[] = {Value(0.6), Value(6.0), Value(10.4), Value(13.0), ({ const Value t45665[] = {listed({Value(44.0), Value(48.0), Value(54.0)})}; call(mat5_23658, undefined, t45665, uint32_t(1)); })}; invoke(t45663, NM(212), SITE(28993), t45664, uint32_t(5)); }); });
(void)({ const Value t45666[] = {K_23655, P14_23656, Value(function(w2735, "", 2, {Value(i_23659)}, 2))}; call(G.alive_1521, undefined, t45666, uint32_t(3)); });
(void)f2733(0.0, (W8_23660 - 2.0), 4.6, i_23659, P14_23656, K_23655, L2_23662, big3_23665, X_23661);
(void)({ const Value t45667 = P14_23656; ({ const Value t45668[] = {Value((-0.2)), Value(top2_23717), Value((W8_23660 - 1.6)), Value(0.7), ({ const Value t45669[] = {listed({Value(226.0), Value(224.0), Value(214.0)})}; call(mat5_23658, undefined, t45669, uint32_t(1)); })}; invoke(t45667, NM(212), SITE(28994), t45668, uint32_t(5)); }); });
for (Walk t45670(listed({Value(2.0), Value(9.0), Value(16.0)})); t45670.next();) { Value a2_23732 = t45670.now();
(void)({ const Value t45671[] = {K_23655, P14_23656, a2_23732, Value(7.5), Value((2.0 + double(i32(num(a2_23732)) & i32(3.0)))), ({ const Value t45672[] = {listed({Value(93.0), Value(112.0), Value(68.0)})}; call(mat5_23658, undefined, t45672, uint32_t(1)); })}; call(G.plant3_2122, undefined, t45671, uint32_t(6)); });
}
return undefined;
}
}
if (less(u_23664, Value(0.94), 0)) {
{
{ Box* e_23733 = box(Value(0.0));
for (bool t45673 = false;; t45673 = true) { if (t45673) { e_23733 = box(e_23733->v); (e_23733->v = Value((num(e_23733->v) + 1.0)));
 } if (!less(e_23733->v, Value(4.0), 0)) break;
{
double G15_23734 = 5.2; Value rr2_23735 = Value(function(w2736, "rr2", 1, {K_23655, Value(i_23659), Value(reinterpret_cast<uint64_t>(e_23733), 0)}, 2));
if (less(f2736(Value(0.0), K_23655, i_23659, e_23733), Value(0.95), 1)) {
continue;
}
(void)({ Value t45679 = ({ const Value t45674[] = {K_23655, ({ const Value t45675 = P14_23656; ({ const Value t45676[] = {Value(((num(e_23733->v) * G15_23734) + 0.4))}; invoke(t45675, NM(90), SITE(28995), t45676, uint32_t(1)); }); }), ({ const Value t45677 = P14_23656; ({ const Value t45678[] = {Value(0.0)}; invoke(t45677, NM(207), SITE(28996), t45678, uint32_t(1)); }); }), get(P14_23656, NM(200), SITE(28997)), get(P14_23656, NM(205), SITE(28998))}; call(G.pen5_2078, undefined, t45674, uint32_t(5)); }); Value t45680 = add(Value((i_23659 * 5.0)), e_23733->v); f2692(K_23655, t45679, rr2_23735, mat5_23658, t45680, G15_23734, Value(((X_23661 + (num(e_23733->v) * G15_23734)) + 0.4))); });
}
} }
return undefined;
}
}
if (less(({ const Value t45681[] = {Value(8.0)}; call(r_23657, undefined, t45681, uint32_t(1)); }), Value(0.5), 0)) {
{
(void)({ const Value t45682 = P14_23656; ({ const Value t45683[] = {Value(2.0), Value(0.0), Value((W8_23660 - 5.0)), Value(1.1), ({ const Value t45684[] = {listed({Value(206.0), Value(198.0), Value(178.0)})}; call(mat5_23658, undefined, t45684, uint32_t(1)); })}; invoke(t45682, NM(212), SITE(28999), t45683, uint32_t(5)); }); });
(void)({ const Value t45685[] = {K_23655, P14_23656, Value(3.0), Value(12.0), Value(3.0), ({ const Value t45686[] = {listed({Value(90.0), Value(108.0), Value(67.0)})}; call(mat5_23658, undefined, t45686, uint32_t(1)); })}; call(G.plant3_2122, undefined, t45685, uint32_t(6)); });
(void)({ const Value t45687 = P14_23656; ({ const Value t45688[] = {({ const Value t45689[] = {Value(double(i32(i_23659) & i32(63.0))), Value(15.0), Value(8.0), Value(6.0), Value(3.6), Value(17.0), Value(0.2)}; call(G.blob2_2092, undefined, t45689, uint32_t(7)); }), ({ const Value t45690[] = {listed({Value(77.0), Value(93.0), Value(59.0)})}; call(mat5_23658, undefined, t45690, uint32_t(1)); })}; invoke(t45687, NM(211), SITE(29000), t45688, uint32_t(2)); }); });
(void)({ const Value t45691 = P14_23656; ({ const Value t45692[] = {listed({listed({Value(14.5), Value(0.0)}), listed({Value(14.7), Value(5.6)}), listed({Value(15.6), Value(5.6)}), listed({Value(15.8), Value(0.0)})}), ({ const Value t45693[] = {listed({Value(110.0), Value(96.0), Value(78.0)})}; call(mat5_23658, undefined, t45693, uint32_t(1)); })}; invoke(t45691, NM(211), SITE(29001), t45692, uint32_t(2)); }); });
(void)({ const Value t45694 = P14_23656; ({ const Value t45695[] = {Value(7.0), Value(0.0), Value(4.4), Value(3.0), ({ const Value t45696[] = {listed({Value(206.0), Value(92.0), Value(60.0)})}; call(mat5_23658, undefined, t45696, uint32_t(1)); })}; invoke(t45694, NM(212), SITE(29002), t45695, uint32_t(5)); }); });
(void)({ const Value t45697 = P14_23656; ({ const Value t45698[] = {listed({listed({Value(5.8), Value(3.4)}), listed({Value(7.0), Value(2.8), Value(7.8), Value(5.0)}), listed({Value(10.6), Value(5.0)}), listed({Value(11.4), Value(2.8), Value(12.6), Value(3.4)}), listed({Value(11.6), Value(2.7)}), listed({Value(6.8), Value(2.7)})}), ({ const Value t45699[] = {listed({Value(214.0), Value(166.0), Value(70.0)})}; call(mat5_23658, undefined, t45699, uint32_t(1)); })}; invoke(t45697, NM(461), SITE(29003), t45698, uint32_t(2)); }); });
(void)({ const Value t45700[] = {K_23655, P14_23656, listed({listed({Value(6.8), Value(2.2)}), listed({Value(11.6), Value(2.2)})}), get(G.NEON3_2073, NM(1079), SITE(29004)), Value(1.0), Value(1.6)}; call(G.lampRow_2128, undefined, t45700, uint32_t(6)); });
}
} else {
{
double fl_23737 = (8.0 + double(i32((num(({ const Value t45701[] = {Value(9.0)}; call(r_23657, undefined, t45701, uint32_t(1)); })) * 6.0)) | i32(0.0)));
(void)({ const Value t45702 = P14_23656; ({ const Value t45703[] = {Value(2.0), Value(0.0), Value(18.0), Value((fl_23737 * 3.3)), ({ const Value t45704[] = {listed({Value(112.0), Value(146.0), Value(116.0)})}; call(mat5_23658, undefined, t45704, uint32_t(1)); })}; invoke(t45702, NM(212), SITE(29005), t45703, uint32_t(5)); }); });
(void)({ const Value t45705 = P14_23656; ({ const Value t45706[] = {({ const Value t45709 = ({ const Value t45707 = global(NM(136), SITE(29006)); ({ const Value t45708[] = {made(SHAPE(10), {Value(fl_23737)}), Value(function(w2737, "", 2, {}, 2))}; invoke(t45707, NM(80), SITE(29007), t45708, uint32_t(2)); }); }); ({ const Value t45710[] = {({ const Value t45711 = global(NM(136), SITE(29008)); ({ const Value t45712[] = {made(SHAPE(10), {Value(6.0)}), Value(function(w2738, "", 2, {Value(fl_23737)}, 2))}; invoke(t45711, NM(80), SITE(29009), t45712, uint32_t(2)); }); })}; invoke(t45709, NM(366), SITE(29010), t45710, uint32_t(1)); }); }), ({ const Value t45713[] = {K_23655, Value(0.28)}; call(G.shade5_2149, undefined, t45713, uint32_t(2)); }), Value(0.7)}; invoke(t45705, NM(213), SITE(29011), t45706, uint32_t(3)); }); });
(void)({ const Value t45714 = P14_23656; ({ const Value t45715[] = {listed({listed({listed({Value(22.0), Value(0.0)}), listed({Value(22.0), Value(((fl_23737 * 3.3) + 14.0))})}), listed({listed({Value(12.0), Value(((fl_23737 * 3.3) + 11.0))}), listed({Value(40.0), Value(((fl_23737 * 3.3) + 11.0))})}), listed({listed({Value(22.0), Value(((fl_23737 * 3.3) + 14.0))}), listed({Value(36.0), Value(((fl_23737 * 3.3) + 11.0))})})}), ({ const Value t45716[] = {listed({Value(214.0), Value(160.0), Value(62.0)})}; call(mat5_23658, undefined, t45716, uint32_t(1)); }), Value(1.6)}; invoke(t45714, NM(213), SITE(29012), t45715, uint32_t(3)); }); });
if (less(get(L2_23662, NM(189), SITE(29013)), Value(0.01), 1)) {
(void)({ const Value t45717[] = {K_23655, P14_23656, listed({listed({Value(22.0), Value(((fl_23737 * 3.3) + 14.0))})}), G.RED9_2147, Value(1.0), Value(1.0)}; call(G.lampRow_2128, undefined, t45717, uint32_t(6)); });
}
}
}
return undefined;
}
// function 80025
Value w2845(const Call& c) { (void)c;     Value v_24749 = c[0]; 
return Value((num(v_24749) * 0.5));
}
// function 83721
Value w2908(const Call& c) { Globals& G = *now_; (void)c;   const Value t_25340 = c.fn->held_()[0]; const Value X_25338 = c.fn->held_()[1]; const Value back4_25343 = c.fn->held_()[2];  Value g_25361 = c[0]; 
double q2_25362 = (num(t_25340) - num(get(g_25361, NM(104), SITE(30976))));
return Value(((({ double t49318 = (num(get(g_25361, NM(33), SITE(30977))) * q2_25362); (t49318 - (((G.G5_2472 / 2.0) * q2_25362) * q2_25362)); }) >= 0.0) && less(Value(std::fabs((num(({ Value t49319 = get(g_25361, NM(90), SITE(30978)); add(t49319, Value((num(get(g_25361, NM(0), SITE(30979))) * q2_25362))); })) - num(X_25338)))), back4_25343, 0)));
}
// look3 85762
Value f2976(Value id_25896) { Globals& G = *now_; 
bool she_25899 = less(f2977(1.0, id_25896), Value(0.5), 0); bool kid3_25900 = less(f2977(2.0, id_25896), Value(0.12), 0); Value o_25901 = made(SHAPE(466), {f2978(G.CLOTH4_2592, 3.0, id_25896), f2978(G.LEGS5_2593, 4.0, id_25896), f2978(G.HAIR3_2594, 5.0, id_25896), f2978(G.SKIN5_2595, 6.0, id_25896), (less(f2977(7.0, id_25896), Value(0.4), 0) ? TX(56) : TX(2100)), Value((kid3_25900 ? (0.58 + (0.2 * num(f2977(8.0, id_25896)))) : ((she_25899 ? 0.94 : 1.0) * (0.95 + (0.1 * num(f2977(8.0, id_25896)))))))});
if (she_25899) {
{
(void)({ const double t50521 = 1.0; put(o_25901, (less(f2977(9.0, id_25896), Value(0.4), 0) ? TX(57) : (less(f2977(9.0, id_25896), Value(0.7), 0) ? TX(148) : TX(59))), Value(t50521)); t50521; });
if (less(f2977(10.0, id_25896), Value(0.3), 0)) {
{
(void)({ const double t50522 = (0.6 + (0.4 * num(f2977(11.0, id_25896)))); set(o_25901, NM(120), Value(t50522), SITE(31838)); t50522; });
(void)({ const Value t50523 = f2978(G.CLOTH4_2592, 12.0, id_25896); set(o_25901, NM(113), t50523, SITE(31839)); t50523; });
}
}
}
} else {
if ((less(f2977(9.0, id_25896), Value(0.2), 0) && !kid3_25900)) {
(void)({ const double t50524 = 1.0; set(o_25901, NM(121), Value(t50524), SITE(31840)); t50524; });
}
}
if (less(f2977(13.0, id_25896), Value(0.16), 0)) {
{
(void)({ const double t50525 = (less(f2977(14.0, id_25896), Value(0.5), 0) ? 1.0 : 2.0); set(o_25901, NM(125), Value(t50525), SITE(31841)); t50525; });
(void)({ const Value t50526 = f2978(G.CLOTH4_2592, 15.0, id_25896); set(o_25901, NM(126), t50526, SITE(31842)); t50526; });
}
}
if (less(f2977(16.0, id_25896), Value(0.24), 0)) {
(void)({ const double t50527 = 1.0; set(o_25901, NM(127), Value(t50527), SITE(31843)); t50527; });
}
if (less(f2977(17.0, id_25896), Value(0.16), 0)) {
(void)({ const Value t50528 = f2978(G.CLOTH4_2592, 18.0, id_25896); set(o_25901, NM(129), t50528, SITE(31844)); t50528; });
}
return o_25901;
}
// t 85799
Value f2982(Value q2_25929, Value K_25917) { 
return ({ const Value t50586 = K_25917; ({ const Value t50587[] = {({ const Value t50588 = K_25917; ({ const Value t50589[] = {({ const Value t50590 = get(K_25917, NM(154), SITE(31906)); ({ const Value t50591[] = {q2_25929}; invoke(t50590, NM(237), SITE(31907), t50591, uint32_t(1)); }); }), get(get(K_25917, NM(154), SITE(31908)), NM(63), SITE(31909)), Value(0.1)}; invoke(t50588, NM(199), SITE(31910), t50589, uint32_t(3)); }); })}; invoke(t50586, NM(198), SITE(31911), t50587, uint32_t(1)); }); });
}
// h4 87441
Value f3167(double i_27047, Value C4_27020) { Globals& G = *now_; 
return ({ const Value t53188[] = {get(C4_27020, NM(1), SITE(33504)), Value(i_27047)}; call(G.hash_29, undefined, t53188, uint32_t(2)); });
}
// pet 89291
Value f3234(Value K_27606, Value X_27607, double z_27608, Value kind3_27609, double id_27610, Value o_27611) { Globals& G = *now_; if (missing(o_27611)) o_27611 = Value(object()); 
Value B12_27612 = element(G.BEASTS_812, kind3_27609); Value q2_27613 = ({ const Value t54546[] = {Value(id_27610)}; call(G.coat_898, undefined, t54546, uint32_t(1)); }); Value t_27614 = ({ const Value t54547[] = {K_27606}; call(G.tone__2742, undefined, t54547, uint32_t(1)); }); double m3_27615 = ({ Value t54548 = get(K_27606, NM(166), SITE(34269)); (num(t54548) / num(add(Value(z_27608), get(K_27606, NM(257), SITE(34270))))); }); Value l_27616 = ({ const Value t54549 = element(G.COATS_1000, kind3_27609); truthy(t54549) ? t54549 : listed({TX(371)}); });
if (!truthy(({ const Value t54550[] = {B12_27612}; call(G.DRESS_897, undefined, t54550, uint32_t(1)); }))) {
return undefined;
}
(void)({ Value t54579 = get(K_27606, NM(110), SITE(34271)); Value t54580 = ({ const Value t54551 = K_27606; ({ const Value t54552[] = {X_27607, Value(z_27608)}; invoke(t54551, NM(268), SITE(34272), t54552, uint32_t(2)); }); }); double t54581 = ({ Value t54560 = add(({ const Value t54553 = K_27606; ({ const Value t54554[] = {((z_27608 < 52.0) ? ({ const Value t54555 = get(K_27606, NM(101), SITE(34273)); ({ const Value t54556[] = {X_27607}; invoke(t54555, NM(344), SITE(34274), t54556, uint32_t(1)); }); }) : ({ const Value t54557 = get(K_27606, NM(63), SITE(34275)); ({ const Value t54558[] = {X_27607, Value(z_27608)}; invoke(t54557, NM(6), SITE(34276), t54558, uint32_t(2)); }); })), Value(z_27608)}; invoke(t54553, NM(269), SITE(34277), t54554, uint32_t(2)); }); }), Value(1.0)); (num(t54560) - (num(({ const Value t54559 = get(o_27611, NM(616), SITE(34278)); truthy(t54559) ? t54559 : Value(0.0); })) * m3_27615)); }); f694(t54579, kind3_27609, t54580, Value(t54581), Value(m3_27615), ({ Obj* t54561 = object(8); t54561->put(NM(30), Value(0.75)); t54561->put(NM(204), ({ const Value t54562 = K_27606; ({ const Value t54563[] = {get(K_27606, NM(204), SITE(34279)), Value(0.7)}; invoke(t54562, NM(198), SITE(34280), t54563, uint32_t(2)); }); })); t54561->put(NM(731), Value(((num(get(K_27606, NM(105), SITE(34281))) * 5.0) + id_27610))); copyInto(t54561, o_27611); t54561->put(NM(143), ({ const Value t54564[] = {get(q2_27613, NM(156), SITE(34282))}; call(t_27614, undefined, t54564, uint32_t(1)); })); t54561->put(NM(289), ({ const Value t54565 = K_27606; ({ const Value t54566[] = {({ const Value t54567 = K_27606; ({ const Value t54568[] = {({ const Value t54569 = get(K_27606, NM(154), SITE(34283)); ({ const Value t54570[] = {({ const Value t54572 = ({ const Value t54571[] = {get(q2_27613, NM(156), SITE(34284))}; call(G.hx6_2743, undefined, t54571, uint32_t(1)); }); ({ const Value t54573[] = {Value(function(w3235, "", 1, {}, 2))}; invoke(t54572, NM(41), SITE(34285), t54573, uint32_t(1)); }); })}; invoke(t54569, NM(237), SITE(34286), t54570, uint32_t(1)); }); }), get(get(K_27606, NM(154), SITE(34287)), NM(63), SITE(34288)), Value((0.2 * num(get(get(K_27606, NM(154), SITE(34289)), NM(189), SITE(34290)))))}; invoke(t54567, NM(199), SITE(34291), t54568, uint32_t(3)); }); })}; invoke(t54565, NM(198), SITE(34292), t54566, uint32_t(1)); }); })); t54561->put(NM(520), ({ const Value t54574[] = {element(l_27616, Jmod(id_27610, num(lengthOf(l_27616, SITE(34293)))))}; call(t_27614, undefined, t54574, uint32_t(1)); })); t54561->put(NM(622), made(SHAPE(275), {({ const Value t54575[] = {get(q2_27613, NM(753), SITE(34294))}; call(t_27614, undefined, t54575, uint32_t(1)); }), ({ const Value t54576[] = {get(q2_27613, NM(129), SITE(34295))}; call(t_27614, undefined, t54576, uint32_t(1)); }), ({ const Value t54578 = get(q2_27613, NM(554), SITE(34296)); !truthy(t54578) ? t54578 : ({ const Value t54577[] = {get(q2_27613, NM(554), SITE(34297))}; call(t_27614, undefined, t54577, uint32_t(1)); }); })})); Value{t54561}; })); });
return undefined;
}
// at14 89312
Value f3237(double X_27651, Value dx_27624, Value i0_27621, Value N8_27622) { Globals& G = *now_; 
return ({ const Value t54721[] = {Value(((X_27651 / num(dx_27624)) - num(i0_27621))), Value(0.0), Value((num(N8_27622) - 1.0))}; call(G.clamp_25, undefined, t54721, uint32_t(3)); });
}
// W8 89593
Value f3263(double y_27854, double w0_27845, double w1_27846, Value h4_27847) { Globals& G = *now_; 
return ({ const Value t55011[] = {Value(w0_27845), Value(w1_27846), Value((y_27854 / num(h4_27847)))}; call(G.mix_26, undefined, t55011, uint32_t(3)); });
}
// villa_ 92081
Value f3390(Value K_28804, Value P14_28805, Value a2_28806, Value w_28807, Value s2_28808, Value X_28809) { Globals& G = *now_; 
const Value t57181 = K_28804; needObject(t57181); Value L2_28810 = get(t57181, NM(154), SITE(35770)); Value f3_28811 = ({ const Value t57182[] = {K_28804}; call(G.near6_2075, undefined, t57182, uint32_t(1)); }); double b_28813 = (num(w_28807) * 0.62); Value ti_28814 = ({ Value t57183 = listed({listed({Value(222.0), Value(214.0), Value(196.0)}), listed({Value(208.0), Value(204.0), Value(194.0)}), listed({Value(196.0), Value(176.0), Value(146.0)}), listed({Value(226.0), Value(224.0), Value(216.0)})}); element(t57183, double(i32((num(f3391(1.0, s2_28808)) * 4.0)) | i32(0.0))); }); Value tile_28815 = ({ const Value t57184[] = {({ Value t57185 = listed({listed({Value(72.0), Value(92.0), Value(124.0)}), listed({Value(92.0), Value(98.0), Value(104.0)}), listed({Value(122.0), Value(78.0), Value(62.0)}), listed({Value(84.0), Value(104.0), Value(98.0)})}); element(t57185, double(i32((num(f3391(2.0, s2_28808)) * 4.0)) | i32(0.0))); })}; call(f3_28811, undefined, t57184, uint32_t(1)); }); Value x_28816 = ({ Value t57187 = add(a2_28806, Value(0.5)); add(t57187, Value(({ double t57186 = ((num(w_28807) - b_28813) - 1.0); (t57186 * (less(f3391(3.0, s2_28808), Value(0.5), 0) ? 1.0 : 0.0)); }))); }); double y_28817 = 2.9;
(void)({ const Value t57188[] = {K_28804, P14_28805, X_28809, x_28816, Value(b_28813), Value(5.7), Value(G.FZ_2854), Value(8.0), ({ const Value t57189[] = {({ const Value t57190 = ti_28814; ({ const Value t57191[] = {Value(function(w3392, "", 1, {}, 2))}; invoke(t57190, NM(41), SITE(35771), t57191, uint32_t(1)); }); })}; call(f3_28811, undefined, t57189, uint32_t(1)); })}; call(G.flank2_2862, undefined, t57188, uint32_t(9)); });
(void)({ const Value t57192 = P14_28805; ({ const Value t57193[] = {x_28816, Value(0.0), Value(b_28813), Value(5.7), ({ const Value t57194[] = {ti_28814}; call(f3_28811, undefined, t57194, uint32_t(1)); })}; invoke(t57192, NM(212), SITE(35772), t57193, uint32_t(5)); }); });
(void)({ const Value t57195 = P14_28805; ({ const Value t57196[] = {Value((num(x_28816) - 0.6)), Value((y_28817 - 0.1)), Value((b_28813 + 1.2)), Value(0.2), ({ const Value t57197[] = {({ const Value t57198 = ti_28814; ({ const Value t57199[] = {Value(function(w3393, "", 1, {}, 2))}; invoke(t57198, NM(41), SITE(35773), t57199, uint32_t(1)); }); })}; call(f3_28811, undefined, t57197, uint32_t(1)); })}; invoke(t57195, NM(212), SITE(35774), t57196, uint32_t(5)); }); });
(void)({ const Value t57200 = P14_28805; ({ const Value t57201[] = {listed({listed({Value((num(x_28816) - 0.8)), Value(y_28817)}), listed({Value((num(x_28816) - 0.1)), Value((y_28817 + 0.7))}), listed({add(add(x_28816, Value(b_28813)), Value(0.1)), Value((y_28817 + 0.7))}), listed({add(add(x_28816, Value(b_28813)), Value(0.8)), Value(y_28817)})}), tile_28815}; invoke(t57200, NM(211), SITE(35775), t57201, uint32_t(2)); }); });
(void)({ const Value t57202[] = {K_28804, P14_28805, add(x_28816, Value(0.5)), Value(0.2), Value((b_28813 - 1.0)), Value(2.7), Value(3.0), Value(1.0), s2_28808, made(SHAPE(527), {Value(0.7), Value(0.7), Value(0.4)})}; call(G.panes4_2808, undefined, t57202, uint32_t(10)); });
(void)({ const Value t57203[] = {K_28804, P14_28805, add(x_28816, Value(0.5)), Value(3.4), Value((b_28813 - 1.0)), Value(2.3), Value(3.0), Value(1.0), add(s2_28808, Value(1.0)), made(SHAPE(527), {Value(0.7), Value(0.62), Value(0.3)})}; call(G.panes4_2808, undefined, t57203, uint32_t(10)); });
(void)({ const Value t57204 = P14_28805; ({ const Value t57205[] = {add(x_28816, Value((b_28813 * 0.3))), Value((y_28817 + 0.7)), Value((b_28813 * 0.6)), Value(0.8), ({ const Value t57206[] = {listed({Value(232.0), Value(230.0), Value(224.0)})}; call(f3_28811, undefined, t57206, uint32_t(1)); })}; invoke(t57204, NM(212), SITE(35776), t57205, uint32_t(5)); }); });
if (((less(get(get(K_28804, NM(102), SITE(35777)), NM(83), SITE(35778)), Value(0.05), 0) && less(get(L2_28810, NM(231), SITE(35779)), Value(0.4), 1)) && less(f3391(4.0, s2_28808), Value(0.6), 0))) {
{
(void)({ const Value t57207 = P14_28805; ({ const Value t57208[] = {add(x_28816, Value((b_28813 * 0.36))), Value((y_28817 + 0.8)), Value(1.4), Value(1.0), ({ const Value t57209[] = {listed({Value(236.0), Value(220.0), Value(216.0)})}; call(f3_28811, undefined, t57209, uint32_t(1)); }), Value(false)}; invoke(t57207, NM(212), SITE(35780), t57208, uint32_t(6)); }); });
(void)({ const Value t57210 = P14_28805; ({ const Value t57211[] = {add(add(x_28816, Value((b_28813 * 0.36))), Value(1.6)), Value((y_28817 + 0.8)), Value(1.4), Value(1.0), ({ const Value t57212[] = {listed({Value(206.0), Value(216.0), Value(230.0)})}; call(f3_28811, undefined, t57212, uint32_t(1)); }), Value(false)}; invoke(t57210, NM(212), SITE(35781), t57211, uint32_t(6)); }); });
}
}
(void)({ const Value t57213[] = {K_28804, P14_28805, add(x_28816, Value((b_28813 / 2.0))), Value(b_28813), Value(5.6), Value(2.1), tile_28815, made(SHAPE(533), {(less(f3391(5.0, s2_28808), Value(0.6), 0) ? TX(151) : TX(146)), Value(0.8), Value(0.5)})}; call(G.roof2_2810, undefined, t57213, uint32_t(8)); });
Value cx_28818 = (less(f3391(3.0, s2_28808), Value(0.5), 0) ? add(a2_28806, Value(((num(w_28807) - b_28813) / 2.0))) : add(({ Value t57214 = add(a2_28806, Value(b_28813)); add(t57214, Value(((num(w_28807) - b_28813) / 2.0))); }), Value(0.3)));
if (less(f3391(6.0, s2_28808), Value(0.6), 0)) {
{
(void)({ const Value t57215 = K_28804; ({ const Value t57216[] = {made(SHAPE(472), {(less(f3391(7.0, s2_28808), Value(0.5), 0) ? TX(2236) : TX(2237)), s2_28808, add(X_28809, cx_28818), Value((less(f3391(8.0, s2_28808), Value(0.5), 0) ? 1.0 : (-1.0))), Value(0.0), Value(3.4), ({ Value t57217 = get(get(get(get(K_28804, NM(101), SITE(35782)), NM(63), SITE(35783)), NM(560), SITE(35784)), NM(237), SITE(35785)); element(t57217, double(i32((num(f3391(9.0, s2_28808)) * 14.0)) | i32(0.0))); }), Value(0.0), Value(1.0), Value(true)}), Value((G.FZ_2854 - 0.4)), Value(function(w3394, "", 1, {K_28804}, 2))}; invoke(t57215, NM(1454), SITE(35786), t57216, uint32_t(3)); }); });
(void)({ const Value t57218 = P14_28805; ({ const Value t57219[] = {listed({listed({listed({Value((num(cx_28818) - 1.7)), Value(0.0)}), listed({Value((num(cx_28818) - 1.7)), Value(2.3)}), listed({add(cx_28818, Value(1.9)), Value(2.5)})})}), ({ const Value t57220[] = {listed({Value(170.0), Value(174.0), Value(176.0)})}; call(f3_28811, undefined, t57220, uint32_t(1)); }), Value(1.6)}; invoke(t57218, NM(213), SITE(35787), t57219, uint32_t(3)); }); });
}
} else {
(void)({ const Value t57221[] = {K_28804, P14_28805, cx_28818, Value(4.6), TX(2238), ({ const Value t57222[] = {s2_28808, Value(6.0)}; call(G.mod2_2855, undefined, t57222, uint32_t(2)); })}; call(G.grow2_2842, undefined, t57221, uint32_t(6)); });
}
Value l_28819 = ({ const Value t57223[] = {listed({Value(188.0), Value(186.0), Value(178.0)})}; call(f3_28811, undefined, t57223, uint32_t(1)); });
(void)({ const Value t57224 = P14_28805; ({ const Value t57225[] = {Value((num(a2_28806) - 0.2)), Value(0.0), Value((num(w_28807) * 0.4)), Value(1.2), l_28819}; invoke(t57224, NM(212), SITE(35788), t57225, uint32_t(5)); }); });
(void)({ const Value t57226 = P14_28805; ({ const Value t57227[] = {listed({listed({listed({Value((num(a2_28806) - 0.2)), Value(0.4)}), listed({Value(({ double t57228 = (num(a2_28806) - 0.2); (t57228 + (num(w_28807) * 0.4)); })), Value(0.4)})}), listed({listed({Value((num(a2_28806) - 0.2)), Value(0.8)}), listed({Value(({ double t57229 = (num(a2_28806) - 0.2); (t57229 + (num(w_28807) * 0.4)); })), Value(0.8)})})}), ({ const Value t57230[] = {K_28804, Value(0.16)}; call(G.shade7_2809, undefined, t57230, uint32_t(2)); }), Value(0.6)}; invoke(t57226, NM(213), SITE(35789), t57227, uint32_t(3)); }); });
{ double e_28824 = 0.0;
for (; (e_28824 < 3.0); (e_28824 = (e_28824 + 1.0))) {
(void)({ const Value t57232 = P14_28805; ({ const Value t57233[] = {({ const Value t57234[] = {Value(({ double t57235 = (num(s2_28808) * 5.0); (t57235 + e_28824); })), ({ Value t57236 = add(a2_28806, Value(0.5)); add(t57236, Value((e_28824 * 1.3))); }), Value(1.5), Value(0.8), Value(0.6), Value(9.0), Value(0.3)}; call(G.blob2_2092, undefined, t57234, uint32_t(7)); }), ({ const Value t57237[] = {listed({Value(86.0), Value(104.0), Value(65.0)})}; call(f3_28811, undefined, t57237, uint32_t(1)); }), Value(false)}; invoke(t57232, NM(211), SITE(35790), t57233, uint32_t(3)); }); });
} }
return undefined;
}
Value w3390(const Call& c) { (void)c;  return Value(f3390(c[0], c[1], c[2], c[3], c[4], c[5])); }
// function 92348
Value w3419(const Call& c) { Globals& G = *now_; (void)c;   const Value K_29010 = c.fn->held_()[0]; const Value P14_29011 = c.fn->held_()[1]; const Value G15_29014 = c.fn->held_()[2]; const double n3_29017 = num(c.fn->held_()[3]); const Value X_29015 = c.fn->held_()[4]; const Value r_29012 = c.fn->held_()[5];   
return ({ const Value t57746[] = {K_29010, P14_29011, Value(0.0), Value((num(G15_29014) * 0.44)), Value(n3_29017), X_29015, Value((4.0 + double(i32((num(({ const Value t57747[] = {Value(3.0)}; call(r_29012, undefined, t57747, uint32_t(1)); })) * 4.0)) | i32(0.0))))}; call(G.office_2880, undefined, t57746, uint32_t(7)); });
}
// dome2 92451
Value f3431(Value K_29108, Value on13_29109) { Globals& G = *now_; 
const Value t57914 = K_29108; needObject(t57914); Value c2_29110 = get(t57914, NM(110), SITE(36124)); Value L2_29111 = get(t57914, NM(154), SITE(36125)); double a2_29112 = ({ double t57918 = ({ Value t57916 = get(L2_29111, NM(189), SITE(36126)); (num(t57916) * num(({ const Value t57915[] = {on13_29109}; call(G.clamp_25, undefined, t57915, uint32_t(1)); }))); }); (t57918 * ({ double t57917 = (0.5 + (0.5 * num(get(get(K_29108, NM(102), SITE(36127)), NM(171), SITE(36128))))); (t57917 + (0.3 * num(get(get(K_29108, NM(102), SITE(36129)), NM(83), SITE(36130))))); })); });
if ((a2_29112 < 0.03)) {
return undefined;
}
Value y_29113 = add(get(K_29108, NM(587), SITE(36131)), Value(10.0)); double h4_29114 = (num(get(get(K_29108, NM(212), SITE(36132)), NM(167), SITE(36133))) * 0.44); Value g_29115 = ({ const Value t57919 = c2_29110; ({ const Value t57920[] = {Value(0.0), y_29113, Value(0.0), Value((num(y_29113) - h4_29114))}; invoke(t57919, NM(233), SITE(36134), t57920, uint32_t(4)); }); }); Value neon_29116 = ({ const Value t57921 = get(K_29108, NM(101), SITE(36135)); ({ const Value t57922[] = {get(K_29108, NM(64), SITE(36136)), Value(function(w3432, "", 1, {}, 2))}; invoke(t57921, NM(274), SITE(36137), t57922, uint32_t(2)); }); }); Value q2_29117 = ({ const Value t57923 = K_29108; ({ const Value t57924[] = {listed({Value(255.0), Value(168.0), Value(104.0)}), listed({Value(236.0), Value(96.0), Value(150.0)}), Value((0.5 * num(neon_29116)))}; invoke(t57923, NM(199), SITE(36138), t57924, uint32_t(3)); }); });
(void)({ const Value t57925 = g_29115; ({ const Value t57926[] = {Value(0.0), ({ const Value t57927 = K_29108; ({ const Value t57928[] = {q2_29117, Value((0.6 * a2_29112))}; invoke(t57927, NM(198), SITE(36139), t57928, uint32_t(2)); }); })}; invoke(t57925, NM(234), SITE(36140), t57926, uint32_t(2)); }); });
(void)({ const Value t57929 = g_29115; ({ const Value t57930[] = {Value(0.35), ({ const Value t57931 = K_29108; ({ const Value t57932[] = {({ const Value t57933 = K_29108; ({ const Value t57934[] = {q2_29117, listed({Value(120.0), Value(96.0), Value(170.0)}), Value(0.4)}; invoke(t57933, NM(199), SITE(36141), t57934, uint32_t(3)); }); }), Value((0.3 * a2_29112))}; invoke(t57931, NM(198), SITE(36142), t57932, uint32_t(2)); }); })}; invoke(t57929, NM(234), SITE(36143), t57930, uint32_t(2)); }); });
(void)({ const Value t57935 = g_29115; ({ const Value t57936[] = {Value(1.0), ({ const Value t57937 = K_29108; ({ const Value t57938[] = {listed({Value(70.0), Value(70.0), Value(140.0)}), Value(0.0)}; invoke(t57937, NM(198), SITE(36144), t57938, uint32_t(2)); }); })}; invoke(t57935, NM(234), SITE(36145), t57936, uint32_t(2)); }); });
(void)({ const Value t57939 = g_29115; set(c2_29110, NM(49), t57939, SITE(36146)); t57939; });
(void)({ const Value t57940 = c2_29110; ({ const Value t57941[] = {get(get(K_29108, NM(212), SITE(36147)), NM(0), SITE(36148)), Value((num(y_29113) - h4_29114)), get(get(K_29108, NM(212), SITE(36149)), NM(30), SITE(36150)), Value(h4_29114)}; invoke(t57940, NM(243), SITE(36151), t57941, uint32_t(4)); }); });
return undefined;
}
// function 92497
Value w3439(const Call& c) { (void)c;   const Value q2_29157 = c.fn->held_()[0];  Value e_29158 = c[0]; 
return ({ const Value t58032 = q2_29157; ({ const Value t58033[] = {e_29158}; invoke(t58032, NM(249), SITE(36205), t58033, uint32_t(1)); }); });
}
// function 92503
Value w3441(const Call& c) { Globals& G = *now_; (void)c;   const Value K_29152 = c.fn->held_()[0];  Value X_29161 = c[0]; 
return ({ const Value t58034[] = {K_29152, X_29161}; call(G.deckAt_2889, undefined, t58034, uint32_t(2)); });
}
// function 92668
Value w3455(const Call& c) { (void)c;   const double x_29225 = num(c.fn->held_()[0]); const double w_29226 = num(c.fn->held_()[1]); const double h4_29230 = num(c.fn->held_()[2]);  Value u_29238 = c[0]; 
return listed({listed({Value((x_29225 + (num(u_29238) * w_29226))), Value(0.4)}), listed({Value((x_29225 + (num(u_29238) * w_29226))), Value((0.4 + h4_29230))})});
}
// function 92903
Value w3473(const Call& c) { (void)c;   const double a2_29353 = num(c.fn->held_()[0]); const double w_29354 = num(c.fn->held_()[1]);  Value __29371 = c[0]; Value e_29372 = c[1]; 
return listed({listed({Value(((a2_29353 + 0.3) + ((num(e_29372) * (w_29354 - 0.6)) / 8.0))), Value(0.1)}), listed({Value(((a2_29353 + 0.3) + ((num(e_29372) * (w_29354 - 0.6)) / 8.0))), Value(2.6)})});
}
// school2 93209
Value f3495(Value K_29554, Value i_29555, Value T4_29556) { Globals& G = *now_; 
Value P14_29557 = ({ const Value t59175[] = {K_29554, T4_29556}; call(G.at6_2906, undefined, t59175, uint32_t(2)); }); Value f3_29558 = ({ const Value t59176[] = {K_29554}; call(G.near6_2075, undefined, t59176, uint32_t(1)); }); const Value t59177 = K_29554; needObject(t59177); Value L2_29559 = get(t59177, NM(154), SITE(36706)); Value s2_29560 = get(i_29555, NM(86), SITE(36707));
(void)({ const Value t59178 = P14_29557; ({ const Value t59179[] = {Value((-26.0)), Value(0.0), Value(40.0), Value(11.4), ({ const Value t59180[] = {listed({Value(226.0), Value(222.0), Value(208.0)})}; call(f3_29558, undefined, t59180, uint32_t(1)); })}; invoke(t59178, NM(212), SITE(36708), t59179, uint32_t(5)); }); });
(void)({ const Value t59181[] = {K_29554, P14_29557, Value((-25.4)), Value(0.4), Value(38.8), Value(10.6), Value(18.0), Value(3.0), s2_29560, made(SHAPE(527), {Value(0.82), Value(0.52), Value(0.1)})}; call(G.panes4_2808, undefined, t59181, uint32_t(10)); });
for (Walk t59182(listed({Value(3.7), Value(7.4), Value(11.1)})); t59182.next();) { Value y_29562 = t59182.now();
(void)({ const Value t59183 = P14_29557; ({ const Value t59184[] = {Value((-26.2)), y_29562, Value(40.4), Value(0.3), ({ const Value t59185[] = {listed({Value(196.0), Value(192.0), Value(180.0)})}; call(f3_29558, undefined, t59185, uint32_t(1)); }), Value(false)}; invoke(t59183, NM(212), SITE(36709), t59184, uint32_t(6)); }); });
}
(void)({ const Value t59186 = P14_29557; ({ const Value t59187[] = {Value((-8.0)), Value(0.0), Value(7.0), Value(14.6), ({ const Value t59188[] = {listed({Value(232.0), Value(228.0), Value(214.0)})}; call(f3_29558, undefined, t59188, uint32_t(1)); })}; invoke(t59186, NM(212), SITE(36710), t59187, uint32_t(5)); }); });
(void)({ const Value t59189 = P14_29557; ({ const Value t59190[] = {Value((-4.5)), Value(12.8), Value(1.0), ({ const Value t59191 = K_29554; ({ const Value t59192[] = {({ const Value t59193 = K_29554; ({ const Value t59194[] = {({ const Value t59195 = L2_29559; ({ const Value t59196[] = {listed({Value(244.0), Value(244.0), Value(238.0)})}; invoke(t59195, NM(237), SITE(36711), t59196, uint32_t(1)); }); }), G.WHITE23_2781, Value(0.3)}; invoke(t59193, NM(199), SITE(36712), t59194, uint32_t(3)); }); })}; invoke(t59191, NM(198), SITE(36713), t59192, uint32_t(1)); }); })}; invoke(t59189, NM(215), SITE(36714), t59190, uint32_t(4)); }); });
Value h4_29561 = ({ const Value t59197[] = {K_29554}; call(G.hourOf_2790, undefined, t59197, uint32_t(1)); });
(void)({ const Value t59198 = P14_29557; ({ const Value t59199[] = {listed({listed({listed({Value((-4.5)), Value(12.8)}), listed({Value(((-4.5) + (std::sin(({ double t59200 = (num(h4_29561) / 12.0); (t59200 * G.TAU52_2780); })) * 0.5))), Value((12.8 + (std::cos(({ double t59201 = (num(h4_29561) / 12.0); (t59201 * G.TAU52_2780); })) * 0.5)))})}), listed({listed({Value((-4.5)), Value(12.8)}), listed({Value(((-4.5) + (std::sin(({ double t59202 = Jmod(num(h4_29561), 1.0); (t59202 * G.TAU52_2780); })) * 0.8))), Value((12.8 + (std::cos(({ double t59203 = Jmod(num(h4_29561), 1.0); (t59203 * G.TAU52_2780); })) * 0.8)))})})}), ({ const Value t59204[] = {listed({Value(30.0), Value(30.0), Value(34.0)})}; call(f3_29558, undefined, t59204, uint32_t(1)); }), Value(1.2)}; invoke(t59198, NM(213), SITE(36715), t59199, uint32_t(3)); }); });
(void)({ const Value t59205 = P14_29557; ({ const Value t59206[] = {listed({listed({Value(15.0), Value(0.0)}), listed({Value(15.0), Value(6.4)}), listed({Value(16.0), Value(9.6), Value(23.0), Value(9.8)}), listed({Value(30.0), Value(9.6), Value(31.0), Value(6.4)}), listed({Value(31.0), Value(0.0)})}), ({ const Value t59207[] = {listed({Value(150.0), Value(172.0), Value(184.0)})}; call(f3_29558, undefined, t59207, uint32_t(1)); })}; invoke(t59205, NM(461), SITE(36716), t59206, uint32_t(2)); }); });
(void)({ const Value t59208 = P14_29557; ({ const Value t59209[] = {Value(15.6), Value(4.4), Value(15.0), Value(1.2), ({ const Value t59210[] = {listed({Value(110.0), Value(130.0), Value(140.0)})}; call(f3_29558, undefined, t59210, uint32_t(1)); })}; invoke(t59208, NM(212), SITE(36717), t59209, uint32_t(5)); }); });
(void)({ const Value t59211[] = {K_29554, P14_29557, listed({listed({Value((-31.0)), Value(7.0), TX(2297)}), listed({Value((-27.0)), Value(6.4), TX(2297)}), listed({Value((-20.0)), Value(6.8), TX(2297)}), listed({Value((-13.0)), Value(6.2), TX(2297)}), listed({Value(2.0), Value(6.6), TX(2297)}), listed({Value(9.0), Value(6.4), TX(2297)})}), s2_29560}; call(G.trees_2911, undefined, t59211, uint32_t(4)); });
(void)({ const Value t59212 = P14_29557; ({ const Value t59213[] = {Value((-32.0)), Value(0.0), Value(64.0), Value(1.1), ({ const Value t59214[] = {listed({Value(200.0), Value(196.0), Value(184.0)})}; call(f3_29558, undefined, t59214, uint32_t(1)); })}; invoke(t59212, NM(212), SITE(36718), t59213, uint32_t(5)); }); });
if (((less(h4_29561, Value(8.0), 1) && less(h4_29561, Value(16.5), 0)) && less(get(get(K_29554, NM(102), SITE(36719)), NM(83), SITE(36720)), Value(0.1), 0))) {
(void)({ const Value t59215[] = {K_29554, add(get(i_29555, NM(64), SITE(36721)), Value(8.0)), Value((num(get(i_29555, NM(88), SITE(36722))) - 3.0)), Value(6.0), s2_29560, Value(20.0), made(SHAPE(557), {Value(0.72), Value(1.0), (truthy(double(i32(num(s2_29560)) & i32(1.0))) ? TX(2322) : TX(988)), TX(2323), TX(2324)})}; call(G.crowd_2908, undefined, t59215, uint32_t(7)); });
}
return undefined;
}
Value w3495(const Call& c) { (void)c;  return Value(f3495(c[0], c[1], c[2])); }
// strollers 94741
Value f3541(Value K_29952) { Globals& G = *now_; 
Value t_29953 = ({ const Value t60370[] = {K_29952}; call(G.hourOf_2790, undefined, t60370, uint32_t(1)); }); double G15_29954 = 3.6; const Value t60371 = K_29952; needObject(t60371); Value c2_29955 = get(t60371, NM(110), SITE(37331)); Value world_29956 = get(t60371, NM(101), SITE(37332)); Value d_29957 = ({ const Value t60372[] = {K_29952}; call(G.dayOf2_2789, undefined, t60372, uint32_t(1)); }); bool dress7_29958 = less(get(get(K_29952, NM(102), SITE(37333)), NM(83), SITE(37334)), Value(0.1), 0);
double any2_29959 = 0.0;
for (Walk t60373(listed({get(K_29952, NM(99), SITE(37335)), get(K_29952, NM(64), SITE(37336)), get(K_29952, NM(100), SITE(37337))})); t60373.next();) { Value X_29960 = t60373.now();
if (truthy(({ Value t60378 = G.CROWD_2961; element(t60378, ({ Value t60375; t60375 = ({ const Value t60377 = ({ const Value t60376[] = {K_29952, X_29960}; call(G.lookAt2_2858, undefined, t60376, uint32_t(2)); }); if (t60377.none()) goto L60374; get(t60377, NM(70), SITE(37338)); }); L60374: t60375; })); }))) {
(void)(any2_29959 = 1.0);
}
}
if (!truthy(any2_29959)) {
return undefined;
}
{ double row7_29961 = 0.0;
for (; (row7_29961 < 3.0); (row7_29961 = (row7_29961 + 1.0))) {
{ double i_29962 = std::floor(((num(get(K_29952, NM(99), SITE(37339))) - 26.0) / G15_29954)); double e_29963 = std::ceil((num(add(get(K_29952, NM(100), SITE(37340)), Value(26.0))) / G15_29954));
for (; (i_29962 <= e_29963); (i_29962 = (i_29962 + 1.0))) {
{
double s2_29964 = ({ double t60381 = (i_29962 * 3.0); (t60381 + row7_29961); }); Value h4_29965 = ({ const Value t60382[] = {Value(s2_29964), Value(71.0)}; call(G.hash_29, undefined, t60382, uint32_t(2)); }); double X02_29966 = (num(({ double t60384 = i_29962; add(Value(t60384), ({ const Value t60383[] = {Value(s2_29964), Value(72.0)}; call(G.hash_29, undefined, t60383, uint32_t(2)); })); })) * G15_29954); Value look7_29967 = ({ Value t60386; t60386 = ({ const Value t60388 = ({ const Value t60387[] = {K_29952, Value(X02_29966)}; call(G.lookAt2_2858, undefined, t60387, uint32_t(2)); }); if (t60388.none()) goto L60385; get(t60388, NM(70), SITE(37341)); }); L60385: t60386; }); Value n3_29968 = element(G.CROWD_2961, look7_29967);
if (!truthy(n3_29968)) {
continue;
}
Value on13_29969 = ({ const Value t60389[] = {Value((((({ double t60394 = (num(n3_29968) * num(({ const Value t60391 = ({ const Value t60390 = element(G.BUSY_2963, look7_29967); truthy(t60390) ? t60390 : G.DAYTIME_2964; }); ({ const Value t60392[] = {t_29953}; call(t60391, undefined, t60392, uint32_t(1)); }); }))); (t60394 * (1.0 - (0.45 * num(({ const Value t60393[] = {Value((num(get(get(K_29952, NM(102), SITE(37342)), NM(83), SITE(37343))) * 2.0))}; call(G.clamp_25, undefined, t60393, uint32_t(1)); }))))); }) * 0.62) - num(h4_29965)) * 45.0))}; call(G.clamp_25, undefined, t60389, uint32_t(1)); });
if ((((((less(on13_29969, Value(0.02), 0) || less(({ const Value t60395 = world_29956; ({ const Value t60396[] = {Value((X02_29966 - 24.0))}; invoke(t60395, NM(380), SITE(37344), t60396, uint32_t(1)); }); }), Value(0.0), 1)) || less(({ const Value t60397 = world_29956; ({ const Value t60398[] = {Value(X02_29966)}; invoke(t60397, NM(380), SITE(37345), t60398, uint32_t(1)); }); }), Value(0.0), 1)) || less(({ const Value t60399 = world_29956; ({ const Value t60400[] = {Value((X02_29966 + 24.0))}; invoke(t60399, NM(380), SITE(37346), t60400, uint32_t(1)); }); }), Value(0.0), 1)) || !truthy(({ Value t60402; t60402 = ({ const Value t60404 = ({ const Value t60403[] = {K_29952, Value((X02_29966 - 25.0))}; call(G.lookAt2_2858, undefined, t60403, uint32_t(2)); }); if (t60404.none()) goto L60401; get(t60404, NM(70), SITE(37347)); }); L60401: t60402; }))) || !truthy(({ Value t60406; t60406 = ({ const Value t60408 = ({ const Value t60407[] = {K_29952, Value((X02_29966 + 25.0))}; call(G.lookAt2_2858, undefined, t60407, uint32_t(2)); }); if (t60408.none()) goto L60405; get(t60408, NM(70), SITE(37348)); }); L60405: t60406; })))) {
continue;
}
double dir_29970 = (less(({ const Value t60409[] = {Value(s2_29964), Value(73.0)}; call(G.hash_29, undefined, t60409, uint32_t(2)); }), Value(0.5), 0) ? 1.0 : (-1.0)); bool still11_29971 = less(({ const Value t60410[] = {Value(s2_29964), Value(74.0)}; call(G.hash_29, undefined, t60410, uint32_t(2)); }), Value(0.14), 0); const Value t60414 = listOf((still11_29971 ? listed({Value(0.0), Value(1.0)}) : ({ const Value t60411[] = {get(K_29952, NM(105), SITE(37349)), Value((0.8 + (0.75 * num(({ const Value t60412[] = {Value(s2_29964), Value(75.0)}; call(G.hash_29, undefined, t60412, uint32_t(2)); }))))), Value(48.0), Value((num(({ const Value t60413[] = {Value(s2_29964), Value(76.0)}; call(G.hash_29, undefined, t60413, uint32_t(2)); })) * 48.0)), Value(2.6)}; call(G.way_2852, undefined, t60411, uint32_t(5)); }))); Value u_29972 = element(t60414, 0.0); Value a2_29973 = element(t60414, 1.0);
if (((num(a2_29973) * num(on13_29969)) < 0.03)) {
continue;
}
Value g_29974 = get(c2_29955, NM(163), SITE(37350)); double z_29975 = ({ double t60416 = (46.2 - (row7_29961 * 1.35)); (t60416 + (0.5 * num(({ const Value t60415[] = {Value(s2_29964), Value(77.0)}; call(G.hash_29, undefined, t60415, uint32_t(2)); })))); }); double X_29976 = (X02_29966 + (dir_29970 * num(u_29972))); bool pair3_29977 = (!still11_29971 && less(({ const Value t60417[] = {Value(s2_29964), Value(78.0)}; call(G.hash_29, undefined, t60417, uint32_t(2)); }), Value(0.22), 0));
(void)({ const double t60418 = ((num(g_29974) * num(a2_29973)) * num(on13_29969)); set(c2_29955, NM(163), Value(t60418), SITE(37351)); t60418; });

if (pair3_29977) {
(void)f3542((X_29976 - (dir_29970 * 0.75)), (s2_29964 + 50021.0), still11_29971, u_29972, look7_29967, dress7_29958, t_29953, K_29952, z_29975, d_29957, dir_29970);
}
(void)f3542(X_29976, s2_29964, still11_29971, u_29972, look7_29967, dress7_29958, t_29953, K_29952, z_29975, d_29957, dir_29970);
(void)({ const Value t60419 = g_29974; set(c2_29955, NM(163), t60419, SITE(37352)); t60419; });
}
} }
} }
return undefined;
}
// spot6 97665
Value f3605(Value X_30411, Value z_30412, Value sc_30401, Value out8_30403, Value side7_30409) { 
Value p_30413 = ({ const Value t61084 = sc_30401; ({ const Value t61085[] = {X_30411, out8_30403}; invoke(t61084, NM(156), SITE(37691), t61085, uint32_t(2)); }); }); double o_30414 = (num(side7_30409) * (less(side7_30409, Value(0.0), 0) ? (num(z_30412) - 30.0) : (num(add(get(p_30413, NM(1647), SITE(37692)), z_30412)) - 47.5))); double b_30415 = std::fabs(o_30414);
if (less(Value(b_30415), add((less(side7_30409, Value(0.0), 0) ? get(p_30413, NM(1646), SITE(37693)) : get(p_30413, NM(1647), SITE(37694))), Value(2.0)), 0)) {
return null;
}
double q2_30416 = (num(side7_30409) * b_30415); Value e_30417 = Value(function(w3606, "e", 2, {Value(q2_30416), p_30413, out8_30403}, 2));
return made(SHAPE(569), {p_30413, ({ const Value t61086 = sc_30401; ({ const Value t61087[] = {p_30413, side7_30409, Value(b_30415), X_30411}; invoke(t61086, NM(1147), SITE(37695), t61087, uint32_t(4)); }); }), e_30417});
}
// function 97914
Value w3622(const Call& c) { (void)c;   const Value ro_30536 = c.fn->held_()[0];  Value p2_30559 = c[0]; 
return add(f3619(p2_30559), Value(0.4));
}
// hold2 102468
Value f3864(Value f3_32090, Value lumps_32091, double near13_32092, double near24_32093) { Globals& G = *now_; 

Value all6_32097 = ({ Arr* t63912 = array(2); spread(t63912, ({ const Value t63913 = get(f3_32090, NM(168), SITE(39606)); ({ const Value t63914[] = {Value(function(w3869, "", 1, {}, 2))}; invoke(t63913, NM(41), SITE(39607), t63914, uint32_t(1)); }); })); spread(t63912, ({ const Value t63915 = lumps_32091; ({ const Value t63916[] = {Value(function(w3870, "", 1, {}, 2))}; invoke(t63915, NM(41), SITE(39608), t63916, uint32_t(1)); }); })); Value{t63912}; });



Value free4_32105 = ({ const Value t63917 = all6_32097; ({ const Value t63918[] = {Value(function(w3878, "", 1, {}, 2))}; invoke(t63917, NM(4), SITE(39609), t63918, uint32_t(1)); }); }); Value T4_32106 = construct(global(NM(375), SITE(39610)), nullptr, uint32_t(0));
for (Walk t63919(free4_32105); t63919.next();) { Value p_32133 = t63919.now();
(void)({ const Value t63920 = T4_32106; ({ const Value t63921[] = {p_32133, Value(array())}; invoke(t63920, NM(162), SITE(39611), t63921, uint32_t(2)); }); });
}
for (Walk t63922(free4_32105); t63922.next();) { Value p_32134 = t63922.now();
for (Walk t63923(all6_32097); t63923.next();) { Value q2_32135 = t63923.now();
if ((!equal(p_32134, q2_32135) && !truthy(({ const Value t63930 = ({ const Value t63924 = T4_32106; ({ const Value t63925[] = {q2_32135}; invoke(t63924, NM(10), SITE(39612), t63925, uint32_t(1)); }); }); !truthy(t63930) ? t63930 : ({ const Value t63928 = ({ const Value t63926 = T4_32106; ({ const Value t63927[] = {q2_32135}; invoke(t63926, NM(159), SITE(39613), t63927, uint32_t(1)); }); }); ({ const Value t63929[] = {Value(function(w3879, "", 1, {p_32134}, 2))}; invoke(t63928, NM(8), SITE(39614), t63929, uint32_t(1)); }); }); })))) {
{
double g_32137 = f3874(p_32134, q2_32135, near24_32093, near13_32092);
if ((g_32137 < 1000000000.0)) {
{
(void)({ const Value t63933 = ({ const Value t63931 = T4_32106; ({ const Value t63932[] = {p_32134}; invoke(t63931, NM(159), SITE(39615), t63932, uint32_t(1)); }); }); ({ const Value t63934[] = {listed({q2_32135, Value(g_32137)})}; invoke(t63933, NM(5), SITE(39616), t63934, uint32_t(1)); }); });
(void)({ Value t63936; t63936 = ({ const Value t63939 = ({ const Value t63937 = T4_32106; ({ const Value t63938[] = {q2_32135}; invoke(t63937, NM(159), SITE(39617), t63938, uint32_t(1)); }); }); if (t63939.none()) goto L63935; ({ const Value t63940[] = {listed({p_32134, Value(g_32137)})}; invoke(t63939, NM(5), SITE(39618), t63940, uint32_t(1)); }); }); L63935: t63936; });
}
}
}
}
}
}
for (Walk t63941(({ const Value t63942 = T4_32106; invoke(t63942, NM(1277), SITE(39619), nullptr, uint32_t(0)); })); t63941.next();) { Value l_32138 = t63941.now();
{
double g_32139 = num(add(({ const Value t63943 = global(NM(39), SITE(39620)); ({ Arr* t63944 = array(1); spread(t63944, ({ const Value t63945 = l_32138; ({ const Value t63946[] = {Value(function(w3880, "", 1, {}, 2))}; invoke(t63945, NM(41), SITE(39621), t63946, uint32_t(1)); }); })); const Value t63944r = invoke(t63943, NM(259), SITE(39622), t63944->a, uint32_t(t63944->n)); keep(t63944); t63944r; }); }), Value(0.8)));
for (Walk t63947(l_32138); t63947.next();) { Value e_32141 = t63947.now();
(void)({ const bool t63948 = less(element(e_32141, 1.0), Value(g_32139), 2); put(e_32141, Value(2.0), Value(t63948)); t63948; });
}
}
}

{ (void)f3881(free4_32105, T4_32106);
for (; ; ) {
{
Value best2_32146 = null;
for (Walk t63950(free4_32105); t63950.next();) { Value p2_32155 = t63950.now();
if (!truthy(get(p2_32155, NM(1196), SITE(39623)))) {
{
for (Walk t63951(({ const Value t63953 = T4_32106; ({ const Value t63954[] = {p2_32155}; invoke(t63953, NM(159), SITE(39624), t63954, uint32_t(1)); }); })); t63951.next();) { const Value t63952 = listOf(t63951.now()); Value q3_32156 = element(t63952, 0.0); Value g_32157 = element(t63952, 1.0);
if (truthy(get(q3_32156, NM(1196), SITE(39625)))) {
{
double k_32158 = ({ Value t63956 = add(g_32157, Value((f3877(p2_32155, q3_32156) * 0.002))); (num(t63956) - Jmin(0.05, (({ Value t63955 = element(get(q3_32156, NM(0), SITE(39626)), 2.0); (num(t63955) - num(element(get(q3_32156, NM(0), SITE(39627)), 0.0))); }) * 0.001))); });
if ((!truthy(best2_32146) || less(Value(k_32158), element(best2_32146, 0.0), 0))) {
(void)(best2_32146 = listed({Value(k_32158), p2_32155, q3_32156}));
}
}
}
}
}
}
}
if (!truthy(best2_32146)) {
break;
}
const Value t63957 = listOf(best2_32146); Value p_32147 = element(t63957, 1.0); Value q2_32148 = element(t63957, 2.0); Value D9_32149 = (truthy(get(p_32147, NM(64), SITE(39630))) ? get(get(p_32147, NM(64), SITE(39628)), NM(840), SITE(39629)) : Value(0.0)); double y_32150 = (num(({ Value t63958 = element(get(p_32147, NM(0), SITE(39631)), 1.0); add(t63958, element(get(p_32147, NM(0), SITE(39632)), 3.0)); })) / 2.0); Value s2_32151 = get(q2_32148, NM(64), SITE(39633));
Value to_32152 = undefined;
if (!truthy(s2_32151)) {
(void)(to_32152 = Value(({ Value t63959 = get(get(q2_32148, NM(200), SITE(39634)), NM(76), SITE(39635)); (num(t63959) - (num(D9_32149) / 2.0)); })));
} else {
if (((equal(get(s2_32151, NM(9), SITE(39636)), TX(1838)) || equal(get(s2_32151, NM(9), SITE(39637)), TX(2378))) || ({ Value t63960 = element(get(p_32147, NM(0), SITE(39638)), 1.0); less(t63960, Value((num(element(get(q2_32148, NM(0), SITE(39639)), 3.0)) - near13_32092)), 1); }))) {
(void)(to_32152 = ({ Value t63961 = get(s2_32151, NM(76), SITE(39640)); add(t63961, Value(((num(get(s2_32151, NM(840), SITE(39641))) - num(D9_32149)) / 2.0))); }));
} else {
{
Value face4_32159 = ({ const Value t63962[] = {s2_32151, ({ const Value t63963[] = {Value(y_32150), element(get(q2_32148, NM(0), SITE(39642)), 1.0), element(get(q2_32148, NM(0), SITE(39643)), 3.0)}; call(G.clamp_25, undefined, t63963, uint32_t(3)); })}; call(G.lean2_3225, undefined, t63962, uint32_t(2)); });
(void)(to_32152 = (truthy(({ const Value t63967 = D9_32149; !truthy(t63967) ? t63967 : Value(({ Value t63966 = ({ const Value t63964[] = {element(get(p_32147, NM(0), SITE(39644)), 0.0), element(get(p_32147, NM(0), SITE(39645)), 2.0), get(s2_32151, NM(304), SITE(39646)), get(s2_32151, NM(610), SITE(39647))}; call(G.cross3_3220, undefined, t63964, uint32_t(4)); }); less(t63966, Value((0.5 * ({ Value t63965 = element(get(p_32147, NM(0), SITE(39648)), 2.0); (num(t63965) - num(element(get(p_32147, NM(0), SITE(39649)), 0.0))); }))), 0); })); })) ? add(face4_32159, Value(0.07)) : Value((num(face4_32159) - (truthy(D9_32149) ? (num(D9_32149) - 0.02) : 0.1)))));
}
}
}
double by2_32153 = ({ Value t63968 = to_32152; (num(t63968) - num(f3872(p_32147))); }); Value group6_32154 = ({ const Value t63969[] = {listed({p_32147})}; construct(global(NM(433), SITE(39650)), t63969, uint32_t(1)); });
for (Walk t63970(group6_32154); t63970.next();) { Value e_32160 = t63970.now();
for (Walk t63971(({ const Value t63973 = T4_32106; ({ const Value t63974[] = {e_32160}; invoke(t63973, NM(159), SITE(39651), t63974, uint32_t(1)); }); })); t63971.next();) { const Value t63972 = listOf(t63971.now()); Value o_32161 = element(t63972, 0.0);
if ((!truthy(get(o_32161, NM(1196), SITE(39652))) && (f3877(e_32160, o_32161) < 0.7))) {
(void)({ const Value t63975 = group6_32154; ({ const Value t63976[] = {o_32161}; invoke(t63975, NM(437), SITE(39653), t63976, uint32_t(1)); }); });
}
}
}
for (Walk t63977(group6_32154); t63977.next();) { Value e_32162 = t63977.now();
{
(void)({ const bool t63978 = true; set(e_32162, NM(1196), Value(t63978), SITE(39654)); t63978; });
if (truthy(get(e_32162, NM(64), SITE(39655)))) {
{
(void)({ const Value t63979 = get(e_32162, NM(64), SITE(39656)); const Value t63981 = get(t63979, NM(76), SITE(39657)); const Value t63982 = add(t63981, Value(by2_32153)); set(t63979, NM(76), t63982, SITE(39658)); t63982; });
}
} else {
{
(void)({ const Value t63983 = get(e_32162, NM(200), SITE(39659)); const Value t63985 = get(t63983, NM(76), SITE(39660)); const Value t63986 = add(t63985, Value(by2_32153)); set(t63983, NM(76), t63986, SITE(39661)); t63986; });
for (Walk t63987(get(get(e_32162, NM(200), SITE(39662)), NM(168), SITE(39663))); t63987.next();) { Value l_32163 = t63987.now();
(void)({ const Value t63988 = l_32163; const Value t63989 = Value(4.0); const Value t63990 = element(t63988, t63989); const Value t63991 = add(t63990, Value(by2_32153)); put(t63988, t63989, t63991); t63991; });
}
}
}
}
}
(void)f3881(free4_32105, T4_32106);
}
} }
for (Walk t63992(all6_32097); t63992.next();) { Value p_32164 = t63992.now();
if (truthy(get(p_32164, NM(200), SITE(39664)))) {
{
for (Walk t63993(all6_32097); t63993.next();) { Value q2_32165 = t63993.now();
if (truthy(({ const Value t63996 = ({ const Value t63995 = get(q2_32165, NM(64), SITE(39665)); !truthy(t63995) ? t63995 : Value(less(({ const Value t63994[] = {get(p_32164, NM(0), SITE(39666)), get(q2_32165, NM(0), SITE(39667))}; call(G.apartX_3242, undefined, t63994, uint32_t(2)); }), Value(near13_32092), 0)); }); !truthy(t63996) ? t63996 : Value((f3877(p_32164, q2_32165) < 1.0)); }))) {
for (Walk t63997(get(get(p_32164, NM(200), SITE(39668)), NM(168), SITE(39669))); t63997.next();) { Value l_32166 = t63997.now();
for (Walk t63998(listed({get(get(q2_32165, NM(64), SITE(39670)), NM(584), SITE(39671)), ({ Value t64000; t64000 = ({ const Value t64001 = get(get(q2_32165, NM(64), SITE(39672)), NM(217), SITE(39673)); if (t64001.none()) goto L63999; get(t64001, NM(584), SITE(39674)); }); L63999: t64000; })})); t63998.next();) { Value e_32167 = t63998.now();
{
if (!truthy(e_32167)) {
continue;
}
Value g_32168 = ({ const bool t64004 = equal(element(l_32166, 5.0), null); !t64004 ? Value(t64004) : ({ const Value t64002[] = {e_32167, Value((num(({ Value t64003 = element(l_32166, 1.0); add(t64003, element(l_32166, 3.0)); })) / 2.0))}; call(G.span5_3213, undefined, t64002, uint32_t(2)); }); });
if (truthy(g_32168)) {
{
if ((({ Value t64005 = element(l_32166, 0.0); less(t64005, element(g_32168, 1.0), 3); }) && (({ Value t64006 = element(l_32166, 0.0); (num(t64006) - num(element(g_32168, 1.0))); }) < near13_32092))) {
(void)({ const double t64007 = (num(element(g_32168, 1.0)) - 0.03); put(l_32166, Value(0.0), Value(t64007)); t64007; });
} else {
if ((({ Value t64008 = element(l_32166, 2.0); less(t64008, element(g_32168, 0.0), 2); }) && (({ Value t64009 = element(g_32168, 0.0); (num(t64009) - num(element(l_32166, 2.0))); }) < near13_32092))) {
(void)({ const Value t64010 = add(element(g_32168, 0.0), Value(0.03)); put(l_32166, Value(2.0), t64010); t64010; });
}
}
}
}
Value h4_32169 = ({ const Value t64011[] = {e_32167, ({ const Value t64012[] = {Value((num(({ Value t64013 = element(l_32166, 0.0); add(t64013, element(l_32166, 2.0)); })) / 2.0)), add(element(get(q2_32165, NM(0), SITE(39675)), 0.0), Value(0.02)), Value((num(element(get(q2_32165, NM(0), SITE(39676)), 2.0)) - 0.02))}; call(G.clamp_25, undefined, t64012, uint32_t(3)); })}; call(G.span22_3214, undefined, t64011, uint32_t(2)); });
if (truthy(h4_32169)) {
{
if ((({ Value t64014 = element(l_32166, 1.0); less(t64014, element(h4_32169, 1.0), 3); }) && (({ Value t64015 = element(l_32166, 1.0); (num(t64015) - num(element(h4_32169, 1.0))); }) < near13_32092))) {
(void)({ const double t64016 = (num(element(h4_32169, 1.0)) - 0.05); put(l_32166, Value(1.0), Value(t64016)); t64016; });
} else {
if ((({ Value t64017 = element(l_32166, 3.0); less(t64017, element(h4_32169, 0.0), 2); }) && (({ Value t64018 = element(h4_32169, 0.0); (num(t64018) - num(element(l_32166, 3.0))); }) < near13_32092))) {
(void)({ const Value t64019 = add(element(h4_32169, 0.0), Value(0.05)); put(l_32166, Value(3.0), t64019); t64019; });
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
(void)({ const Value t64024 = ({ const Value t64020 = global(NM(39), SITE(39677)); ({ Arr* t64021 = array(2); t64021->push(Value(0.0)); spread(t64021, ({ const Value t64022 = get(f3_32090, NM(168), SITE(39678)); ({ const Value t64023[] = {Value(function(w3883, "", 1, {}, 2))}; invoke(t64022, NM(41), SITE(39679), t64023, uint32_t(1)); }); })); const Value t64021r = invoke(t64020, NM(259), SITE(39680), t64021->a, uint32_t(t64021->n)); keep(t64021); t64021r; }); }); set(f3_32090, NM(1679), t64024, SITE(39681)); t64024; });
(void)({ const Value t64029 = ({ const Value t64025 = global(NM(39), SITE(39682)); ({ Arr* t64026 = array(2); t64026->push(Value(0.0)); spread(t64026, ({ const Value t64027 = get(f3_32090, NM(168), SITE(39683)); ({ const Value t64028[] = {Value(function(w3884, "", 1, {}, 2))}; invoke(t64027, NM(41), SITE(39684), t64028, uint32_t(1)); }); })); const Value t64026r = invoke(t64025, NM(260), SITE(39685), t64026->a, uint32_t(t64026->n)); keep(t64026); t64026r; }); }); set(f3_32090, NM(1680), t64029, SITE(39686)); t64029; });
return undefined;
}
// from3 102485
Value f3875(Value q2_32125, double y_32126, Value o_32127) { Globals& G = *now_; 
return (truthy(get(q2_32125, NM(200), SITE(39761))) ? get(get(q2_32125, NM(200), SITE(39749)), NM(76), SITE(39750)) : Value(({ double t64069 = ({ Value t64068 = (equal(get(get(q2_32125, NM(64), SITE(39753)), NM(9), SITE(39754)), TX(621)) ? Value(1000000000.0) : get(get(q2_32125, NM(64), SITE(39751)), NM(76), SITE(39752))); Jmin(num(t64068), num(({ const Value t64066[] = {get(q2_32125, NM(64), SITE(39755)), ({ const Value t64067[] = {Value(y_32126), element(get(q2_32125, NM(0), SITE(39756)), 1.0), element(get(q2_32125, NM(0), SITE(39757)), 3.0)}; call(G.clamp_25, undefined, t64067, uint32_t(3)); })}; call(G.lean2_3225, undefined, t64066, uint32_t(2)); }))); }); (t64069 - (truthy(get(o_32127, NM(64), SITE(39760))) ? 0.0 : (truthy(get(get(q2_32125, NM(64), SITE(39758)), NM(217), SITE(39759))) ? 1.5 : 0.2))); })));
}
// front 106361
Value w4088(const Call& c) { (void)c;   const Value front6_33457 = c.fn->held_()[0]; const Value base9_33446 = c.fn->held_()[1]; const double N8_33450 = num(c.fn->held_()[2]);  Value y_33479 = c[0]; 
return f4081(front6_33457, y_33479, base9_33446, N8_33450);
}
// function 106826
Value w4178(const Call& c) { (void)c;   const Value Ol_33837 = c.fn->held_()[0]; Box* z0_33946 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value __33964 = c[0]; Value i_33965 = c[1]; 
return ({ const Value t67232 = Ol_33837; ({ const Value t67233[] = {add(z0_33946->v, i_33965)}; invoke(t67232, NM(811), SITE(41738), t67233, uint32_t(1)); }); });
}
// function 107055
Value w4235(const Call& c) { Globals& G = *now_; (void)c;   const Value base9_34041 = c.fn->held_()[0]; const Value l_34238 = c.fn->held_()[1];  Value y_34239 = c[0]; 
Value v_34240 = ({ const Value t67497[] = {Value((num(y_34239) - num(base9_34041))), Value(0.0), Value((num(lengthOf(l_34238, SITE(41841))) - 1.0))}; call(G.clamp_25, undefined, t67497, uint32_t(3)); }); double a2_34241 = std::floor(num(v_34240)); double b_34242 = Jmin((num(lengthOf(l_34238, SITE(41842))) - 1.0), (a2_34241 + 1.0));
return ((equal(element(l_34238, a2_34241), null) || equal(element(l_34238, b_34242), null)) ? null : ((std::fabs(({ Value t67499 = element(l_34238, a2_34241); (num(t67499) - num(element(l_34238, b_34242))); })) > 4.0) ? element(l_34238, a2_34241) : ({ const Value t67498[] = {element(l_34238, a2_34241), element(l_34238, b_34242), Value((num(v_34240) - a2_34241))}; call(G.mix_26, undefined, t67498, uint32_t(3)); })));
}
// function 107102
Value w4248(const Call& c) { (void)c;     Value p_34296 = c[0]; Value q2_34297 = c[1]; 
return ((!truthy(p_34296) || ({ Value t67545 = element(q2_34297, 0.0); less(t67545, element(p_34296, 0.0), 1); })) ? q2_34297 : p_34296);
}
// leg2 131699
Value f4439(Value c2_35411, Value a2_35412, double i_35413, Value tint4_35414) { Globals& G = *now_; 
Value cloth4_35415 = (({ Value t69493 = tint4_35414; equal(t69493, get(get(a2_35412, NM(70), SITE(42784)), NM(204), SITE(42785))); }) ? get(get(a2_35412, NM(70), SITE(42780)), NM(143), SITE(42781)) : get(get(a2_35412, NM(70), SITE(42782)), NM(312), SITE(42783)));
(void)(tint4_35414 = get(get(a2_35412, NM(70), SITE(42786)), NM(204), SITE(42787)));
Value s2_35416 = get(a2_35412, NM(64), SITE(42788)); double r_35417 = (truthy(i_35413) ? 1.0 : (-1.0)); double b_35418 = (3.0 + (i_35413 * 3.0)); Value f3_35419 = element(s2_35416, (b_35418 + 2.0)); double C1_35420 = std::cos(num(f3_35419)); double S110_35421 = std::sin(num(f3_35419)); double sp_35422 = (r_35417 * 0.1);
(void)({ Value t69494 = element(s2_35416, 0.0); Value t69495 = element(s2_35416, b_35418); Value t69496 = element(s2_35416, (b_35418 + 1.0)); double t69497 = G.TH_3996; f4436(Value(0.0), t69494, t69495, t69496, Value(t69497), Value(G.SH2_3997), Value(1.0)); });
(void)({ Value t69504 = ({ const Value t69498[] = {Value(0.0), Value((r_35417 * 0.08))}; call(G.fx_4034, undefined, t69498, uint32_t(2)); }); Value t69505 = ({ const Value t69499[] = {Value((num(element(s2_35416, 0.0)) - 0.02))}; call(G.fy_4035, undefined, t69499, uint32_t(1)); }); Value t69506 = ({ const Value t69500[] = {element(G.J3_4028, 0.0), Value(sp_35422)}; call(G.fx_4034, undefined, t69500, uint32_t(2)); }); Value t69507 = ({ const Value t69501[] = {element(G.J3_4028, 1.0)}; call(G.fy_4035, undefined, t69501, uint32_t(1)); }); Value t69508 = ({ const Value t69502[] = {element(G.J3_4028, 2.0), Value(sp_35422)}; call(G.fx_4034, undefined, t69502, uint32_t(2)); }); Value t69509 = ({ const Value t69503[] = {element(G.J3_4028, 3.0)}; call(G.fy_4035, undefined, t69503, uint32_t(1)); }); f4437(c2_35411, 0.125, t69504, t69505, t69506, t69507, t69508, t69509, tint4_35414, cloth4_35415); });
double q2_35423 = (G.AN_3998 * 0.55); Value bx2_35424 = add(({ Value t69510 = element(G.J3_4028, 2.0); add(t69510, Value((G.BALL_4007 * C1_35420))); }), Value((q2_35423 * S110_35421))); double by2_35425 = (num(({ Value t69511 = element(G.J3_4028, 3.0); add(t69511, Value((G.BALL_4007 * S110_35421))); })) - (q2_35423 * C1_35420)); Value bend3_35426 = ((less(f3_35419, Value((-0.05)), 0) && (by2_35425 < 0.07)) ? Value(0.0) : f3_35419);
(void)({ const Value t69512 = c2_35411; invoke(t69512, NM(141), SITE(42789), nullptr, uint32_t(0)); });
(void)({ const Value t69513 = c2_35411; ({ const Value t69514[] = {({ const Value t69515[] = {add(({ Value t69516 = element(G.J3_4028, 2.0); add(t69516, Value((G.HEEL_4003 * C1_35420))); }), Value((q2_35423 * S110_35421))), Value(sp_35422)}; call(G.fx_4034, undefined, t69515, uint32_t(2)); }), ({ const Value t69517[] = {Value((num(({ Value t69518 = element(G.J3_4028, 3.0); add(t69518, Value((G.HEEL_4003 * S110_35421))); })) - (q2_35423 * C1_35420)))}; call(G.fy_4035, undefined, t69517, uint32_t(1)); })}; invoke(t69513, NM(148), SITE(42790), t69514, uint32_t(2)); }); });
(void)({ const Value t69519 = c2_35411; ({ const Value t69520[] = {({ const Value t69521[] = {bx2_35424, Value((sp_35422 + (r_35417 * 0.02)))}; call(G.fx_4034, undefined, t69521, uint32_t(2)); }), ({ const Value t69522[] = {Value(by2_35425)}; call(G.fy_4035, undefined, t69522, uint32_t(1)); })}; invoke(t69519, NM(147), SITE(42791), t69520, uint32_t(2)); }); });
(void)({ const Value t69523 = c2_35411; ({ const Value t69524[] = {({ const Value t69525[] = {add(bx2_35424, Value((({ double t69526 = G.TOE_4004; (t69526 - G.BALL_4007); }) * std::cos(num(bend3_35426))))), Value((sp_35422 + (r_35417 * 0.03)))}; call(G.fx_4034, undefined, t69525, uint32_t(2)); }), ({ const Value t69527[] = {Value((by2_35425 + (({ double t69528 = G.TOE_4004; (t69528 - G.BALL_4007); }) * std::sin(num(bend3_35426)))))}; call(G.fy_4035, undefined, t69527, uint32_t(1)); })}; invoke(t69523, NM(147), SITE(42792), t69524, uint32_t(2)); }); });
(void)({ const double t69531 = ({ double t69530 = ({ double t69529 = (less(G.Fk_4031, Value(11.0), 0) ? 1.0 : 1.8); Jmax(t69529, (0.075 * num(G.Fk_4031))); }); (t69530 + (less(G.Fk_4031, Value(14.0), 0) ? 0.0 : 1.3)); }); set(c2_35411, NM(144), Value(t69531), SITE(42793)); t69531; });
(void)({ const Value t69532 = (less(G.Fk_4031, Value(14.0), 0) ? get(get(a2_35412, NM(70), SITE(42794)), NM(1775), SITE(42795)) : tint4_35414); set(c2_35411, NM(140), t69532, SITE(42796)); t69532; });
(void)({ const Value t69533 = c2_35411; invoke(t69533, NM(145), SITE(42797), nullptr, uint32_t(0)); });
if (less(G.Fk_4031, Value(14.0), 3)) {
{
(void)({ const double t69534 = (0.075 * num(G.Fk_4031)); set(c2_35411, NM(144), Value(t69534), SITE(42798)); t69534; });
(void)({ const Value t69535 = get(get(a2_35412, NM(70), SITE(42799)), NM(1775), SITE(42800)); set(c2_35411, NM(140), t69535, SITE(42801)); t69535; });
(void)({ const Value t69536 = c2_35411; invoke(t69536, NM(145), SITE(42802), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 135152
Value w4475(const Call& c) { (void)c;   const Value l_35639 = c.fn->held_()[0];  Value head5_35655 = c[0]; 
return made(SHAPE(651), {head5_35655, ({ const Value t70059 = ({ const Value t70057 = l_35639; ({ const Value t70058[] = {Value(function(w4476, "", 1, {head5_35655}, 2))}; invoke(t70057, NM(4), SITE(43119), t70058, uint32_t(1)); }); }); ({ const Value t70060[] = {f4470(TX(2553))}; invoke(t70059, NM(21), SITE(43120), t70060, uint32_t(1)); }); })});
}
// function 143910
Value w4651(const Call& c) { (void)c;     Value d_36343 = c[0]; 
return get(d_36343, NM(1811), SITE(44531));
}
// ladderWithout 144242
Value f4679(Value s2_36469, Value cls_36470) { Globals& G = *now_; 
Value l_36471 = ({ const Value t71904[] = {s2_36469, f4673(s2_36469, cls_36470)}; call(G.shuffle_4341, undefined, t71904, uint32_t(2)); }); double n3_36472 = 0.0;
Value got_36473 = Value(object());
(void)({ const Value t71905 = l_36471; ({ const Value t71906[] = {Value(function(w4680, "", 1, {got_36473}, 2))}; invoke(t71905, NM(12), SITE(44770), t71906, uint32_t(1)); }); });
while (less(lengthOf(l_36471, SITE(44771)), Value(1.0), 1)) {
{
Value next3_36475 = Value(array());
{ double k_36476 = 0.0;
for (; ({ double t71908 = k_36476; less(Value(t71908), lengthOf(l_36471, SITE(44772)), 0); }); (void)(k_36476 = (k_36476 + 2.0))) {
{
Value w_36477 = (truthy(({ Value t71913 = l_36471; element(t71913, (k_36476 + 1.0)); })) ? ({ const Value t71909[] = {s2_36469, ({ Value t71910 = l_36471; element(t71910, k_36476); }), ({ Value t71911 = l_36471; element(t71911, (k_36476 + 1.0)); }), Value(true)}; call(G.beats_4436, undefined, t71909, uint32_t(4)); }) : ({ Value t71912 = l_36471; element(t71912, k_36476); }));
(void)({ const Value t71914 = got_36473; const Value t71915 = w_36477; const Value t71916 = element(t71914, t71915); const Value t71917 = add(t71916, Value(10.0)); put(t71914, t71915, t71917); t71917; });
(void)({ const Value t71918 = next3_36475; ({ const Value t71919[] = {w_36477}; invoke(t71918, NM(5), SITE(44773), t71919, uint32_t(1)); }); });
if (equal(lengthOf(l_36471, SITE(44774)), Value(2.0))) {
{
(void)({ const Value t71920 = got_36473; const Value t71921 = w_36477; const Value t71922 = element(t71920, t71921); const Value t71923 = add(t71922, Value(5.0)); put(t71920, t71921, t71923); t71923; });
(void)({ const Value t71924 = got_36473; const Value t71925 = (equal(w_36477, ({ Value t71930 = l_36471; element(t71930, k_36476); })) ? ({ Value t71928 = l_36471; element(t71928, (k_36476 + 1.0)); }) : ({ Value t71929 = l_36471; element(t71929, k_36476); })); const Value t71926 = element(t71924, t71925); const Value t71927 = add(t71926, Value(2.0)); put(t71924, t71925, t71927); t71927; });
}
}
}
} }
(void)(l_36471 = next3_36475);
(n3_36472 = (n3_36472 + 1.0));
}
}
for (Keys t71931(got_36473); t71931.next();) { Value id_36478 = t71931.now();
(void)({ const Value t71932[] = {s2_36469, cls_36470, id_36478, element(got_36473, id_36478)}; call(G.score_4437, undefined, t71932, uint32_t(4)); });
}
return element(l_36471, 0.0);
}
// roadJob 144340
Value f4683(Value s2_36485, Value kind3_36486) { Globals& G = *now_; 
Value wheels2_36487 = ({ const Value t71954 = get(s2_36485, NM(1375), SITE(44789)); ({ const Value t71955[] = {Value(function(w4684, "", 1, {s2_36485}, 2))}; invoke(t71954, NM(4), SITE(44790), t71955, uint32_t(1)); }); });
(void)({ Value t71956 = kind3_36486; if (!truthy(t71956)) { t71956 = (truthy(({ const bool t71958 = less(get(s2_36485, NM(18), SITE(44791)), Value(12.0), 3); !t71958 ? Value(t71958) : ({ const Value t71957[] = {s2_36485, Value(0.4)}; call(G.hit_4340, undefined, t71957, uint32_t(2)); }); })) ? TX(2441) : TX(2420)); kind3_36486 = t71956; } t71956; });
double total2_36488 = (Jround((num(({ const Value t71959[] = {s2_36485, Value(180.0), Value(380.0)}; call(G.between5_4339, undefined, t71959, uint32_t(3)); })) / 10.0)) * 10.0); double km_36489 = Jround((total2_36488 / 32.0)); double k_36490 = ({ double t71961 = (1.0 + (num(get(s2_36485, NM(18), SITE(44792))) / 250.0)); (t71961 * num(({ const Value t71960[] = {s2_36485}; call(G.asked4_4472, undefined, t71960, uint32_t(1)); }))); });
if (equal(kind3_36486, TX(2441))) {
{
Value i_36493 = ({ const Value t71962[] = {s2_36485, ({ const Value t71967 = ({ const Value t71965 = ({ const Value t71963 = global(NM(2), SITE(44793)); ({ const Value t71964[] = {G.CARS4_4344}; invoke(t71963, NM(421), SITE(44794), t71964, uint32_t(1)); }); }); ({ const Value t71966[] = {global(NM(1024), SITE(44795))}; invoke(t71965, NM(41), SITE(44796), t71966, uint32_t(1)); }); }); ({ const Value t71968[] = {Value(function(w4685, "", 1, {s2_36485}, 2))}; invoke(t71967, NM(4), SITE(44797), t71968, uint32_t(1)); }); })}; call(G.pick4_4338, undefined, t71962, uint32_t(2)); });
return made(SHAPE(723), {Value(({ const Value t71969 = s2_36485; const double t71971 = num(get(t71969, NM(1), SITE(44798))); const double t71972 = (t71971 + 1.0); set(t71969, NM(1), Value(t71972), SITE(44799)); t71971; })), TX(2441), i_36493, ({ const Value t71973[] = {s2_36485, made(SHAPE(724), {i_36493, ({ const Value t71974[] = {Value(Jmin(2500.0, (num(get(element(G.CARS4_4344, i_36493), NM(1914), SITE(44800))) * 0.02)))}; call(G.round52_4334, undefined, t71974, uint32_t(1)); })})}; call(G.lent_4522, undefined, t71973, uint32_t(2)); }), Value(km_36489), Value(total2_36488), ({ const Value t71975[] = {Value(((55.0 + (0.25 * total2_36488)) * k_36490))}; call(G.round52_4334, undefined, t71975, uint32_t(1)); }), ({ const Value t71976[] = {s2_36485, G.OWNERS_4471}; call(G.pick4_4338, undefined, t71976, uint32_t(2)); })});
}
}
if (!truthy(lengthOf(wheels2_36487, SITE(44801)))) {
return null;
}
Value id_36491 = ({ const Value t71977[] = {s2_36485, ({ const Value t71980 = ({ const Value t71978 = global(NM(2), SITE(44802)); ({ const Value t71979[] = {G.RIVALS_4387}; invoke(t71978, NM(421), SITE(44803), t71979, uint32_t(1)); }); }); ({ const Value t71981[] = {Value(function(w4687, "", 1, {s2_36485}, 2))}; invoke(t71980, NM(4), SITE(44804), t71981, uint32_t(1)); }); })}; call(G.pick4_4338, undefined, t71977, uint32_t(2)); });
return made(SHAPE(725), {Value(({ const Value t71982 = s2_36485; const double t71984 = num(get(t71982, NM(1), SITE(44805))); const double t71985 = (t71984 + 1.0); set(t71982, NM(1), Value(t71985), SITE(44806)); t71984; })), TX(2420), id_36491, ({ const Value t71986[] = {s2_36485, (truthy(({ const Value t71987 = wheels2_36487; ({ const Value t71988[] = {Value(function(w4688, "", 1, {}, 2))}; invoke(t71987, NM(276), SITE(44807), t71988, uint32_t(1)); }); })) ? G.SMALL6_4470 : G.LOADS2_4469)}; call(G.pick4_4338, undefined, t71986, uint32_t(2)); }), Value(km_36489), Value(total2_36488), ({ const Value t71989[] = {Value(((105.0 + (0.24 * total2_36488)) * k_36490))}; call(G.round52_4334, undefined, t71989, uint32_t(1)); })});
}
// function 144631
Value w4730(const Call& c) { (void)c;   const Value n3_36635 = c.fn->held_()[0];  Value x_36636 = c[0]; 
return Value(equal(get(x_36636, NM(1484), SITE(45278)), n3_36635));
}
// function 148568
Value w5015(const Call& c) { (void)c;     Value q2_37650 = c[0]; 
return Value((less(element(q2_37650, 0.0), Value(7.94), 0) || less(element(q2_37650, 0.0), Value(8.5), 1)));
}
// put5 148611
Value f5018(Value id_37665, double x_37666, double y_37667, Value on13_37668, Value more7_37669, Value W8_37662) { Globals& G = *now_; 
const Value t75665 = listOf(({ const Value t75664 = ({ const Value t75663 = ({ Value t75656; t75656 = ({ const Value t75657 = more7_37669; if (t75657.none()) goto L75655; get(t75657, NM(160), SITE(48044)); }); L75655: t75656; }); truthy(t75663) ? t75663 : ({ Value t75662 = G.SIZE5_4635; element(t75662, ({ const Value t75661 = ({ Value t75659; t75659 = ({ const Value t75660 = more7_37669; if (t75660.none()) goto L75658; get(t75660, NM(2061), SITE(48045)); }); L75658: t75659; }); truthy(t75661) ? t75661 : id_37665; })); }); }); truthy(t75664) ? t75664 : listed({Value(0.3), Value(0.3)}); })); Value w_37670 = element(t75665, 0.0); Value h5_37671 = element(t75665, 1.0);
(void)({ const Value t75666 = W8_37662; ({ const Value t75667[] = {({ Obj* t75668 = object(7); t75668->put(NM(1), id_37665); t75668->put(NM(0), Value(x_37666)); t75668->put(NM(33), Value(y_37667)); t75668->put(NM(30), w_37670); t75668->put(NM(167), h5_37671); t75668->put(NM(81), on13_37668); copyInto(t75668, more7_37669); Value{t75668}; })}; invoke(t75666, NM(5), SITE(48046), t75667, uint32_t(1)); }); });
return undefined;
}
// function 149008
Value w5051(const Call& c) { Globals& G = *now_; (void)c;     Value p2_37778 = c[0]; 
return ({ const Value t76007[] = {p2_37778, made(SHAPE(820), {TX(3795), TX(3796)})}; call(G.under7_4661, undefined, t76007, uint32_t(2)); });
}
// function 150583
Value w5158(const Call& c) { Globals& G = *now_; (void)c;   const Value p_38120 = c.fn->held_()[0]; const Value X_38115 = c.fn->held_()[1]; const Value B12_38119 = c.fn->held_()[2]; const Value k_38114 = c.fn->held_()[3]; const Value P14_38111 = c.fn->held_()[4];  Value n3_38170 = c[0]; Value i_38171 = c[1]; 
return ({ Value t77231 = add(TX(3937), i_38171); f5153(t77231, (truthy(({ const Value t77229 = regex(TX(3988), ""); ({ const Value t77230[] = {n3_38170}; invoke(t77229, NM(196), SITE(48859), t77230, uint32_t(1)); }); })) ? G.shell4_4745 : (truthy(({ const Value t77227 = regex(TX(3987), "i"); ({ const Value t77228[] = {n3_38170}; invoke(t77227, NM(196), SITE(48858), t77228, uint32_t(1)); }); })) ? G.piston_4746 : (truthy(({ const Value t77225 = regex(TX(3986), "i"); ({ const Value t77226[] = {n3_38170}; invoke(t77225, NM(196), SITE(48857), t77226, uint32_t(1)); }); })) ? G.pinion_4747 : G.shaft_4748))), p_38120, X_38115, B12_38119, k_38114, P14_38111); });
}
// function 150598
Value w5164(const Call& c) { Globals& G = *now_; (void)c;     Value p2_38178 = c[0]; 
return ({ const Value t77251[] = {p2_38178}; call(G.helmet_4749, undefined, t77251, uint32_t(1)); });
}
// function 150636
Value w5171(const Call& c) { Globals& G = *now_; (void)c;   const Value H6_38122 = c.fn->held_()[0];  Value p2_38190 = c[0]; 
if (truthy(({ const Value t77306[] = {H6_38122, TX(1796)}; call(G.has7_4737, undefined, t77306, uint32_t(2)); }))) {
{
(void)({ const Value t77307[] = {p2_38190}; call(G.bench_1367, undefined, t77307, uint32_t(1)); });
if (!truthy(({ const Value t77308[] = {H6_38122, TX(3936)}; call(G.has7_4737, undefined, t77308, uint32_t(2)); }))) {
(void)({ const Value t77309[] = {p2_38190}; call(G.under8_4742, undefined, t77309, uint32_t(1)); });
}
}
} else {
(void)({ const Value t77310[] = {p2_38190}; call(G.trestle_4741, undefined, t77310, uint32_t(1)); });
}
return undefined;
}
// function 150705
Value w5187(const Call& c) { (void)c;   const Value e_38212 = c.fn->held_()[0];  Value p3_38217 = c[0]; 
return f1717(p3_38217, e_38212, made(SHAPE(839), {Value(0.0), Value(1.0)}));
}
// view 152041
Value w5313(const Call& c) { (void)c;   const double mid6_38592 = num(c.fn->held_()[0]); const Value G15_38586 = c.fn->held_()[1];  Value t_38593 = c[0]; 
return ((less(t_38593, Value(4.2), 0) || less(t_38593, Value(8.4), 1)) ? listed({Value(mid6_38592), Value(1.2), Value(1.0)}) : listed({Value((num(get(G15_38586, NM(514), SITE(49436))) - 0.1)), Value(0.8), Value(2.6)}));
}
// fx 152262
Value w5389(const Call& c) { Globals& G = *now_; (void)c;   const Value run9_38796 = c.fn->held_()[0]; const Value G15_38784 = c.fn->held_()[1]; const Value t_38795 = c.fn->held_()[2];  Value x_38805 = c[0]; Value V3_38806 = c[1]; 
if (truthy(run9_38796)) {
(void)({ const Value t78648[] = {x_38805, V3_38806, G15_38784, Value(19.0), t_38795, Value(9.0), (less(t_38795, Value(13.0), 0) ? listed({Value(150.0), Value(156.0), Value(170.0)}) : listed({Value(186.0), Value(190.0), Value(196.0)})), Value(0.75)}; call(G.hazy_4789, undefined, t78648, uint32_t(8)); });
}
return undefined;
}
// go4 153877
Value f5535(double wait_39447, Value id_39441, Value st4_39440, Value q2_39442) { Globals& G = *now_; 
Value len_39448 = ({ const Value t79755 = G.voice2_4879; ({ const Value t79756[] = {id_39441, made(SHAPE(959), {get(st4_39440, NM(398), SITE(50371)), Value(wait_39447), (truthy(({ const Value t79760 = regex(TX(4288), ""); ({ const Value t79761[] = {get(q2_39442, NM(889), SITE(50375))}; invoke(t79760, NM(196), SITE(50376), t79761, uint32_t(1)); }); })) ? get(q2_39442, NM(889), SITE(50372)) : ({ Value t79758; t79758 = ({ const Value t79759 = get(st4_39440, NM(150), SITE(50373)); if (t79759.none()) goto L79757; get(t79759, NM(890), SITE(50374)); }); L79757: t79758; }))})}; invoke(t79755, NM(947), SITE(50377), t79756, uint32_t(2)); }); });
if (truthy(len_39448)) {
{
(void)(G.until_4880 = add(add(call(G.clock3_4882, undefined, nullptr, uint32_t(0)), Value(wait_39447)), len_39448));
(void)({ const double t79763 = ({ Value t79762 = get(q2_39442, NM(64), SITE(50378)); Jmax(num(t79762), num(add(len_39448, Value(0.5)))); }); set(q2_39442, NM(64), Value(t79763), SITE(50379)); t79763; });
}
}
return undefined;
}
// function 155377
Value w5564(const Call& c) { (void)c;   const Value g_39597 = c.fn->held_()[0]; const Value G15_39578 = c.fn->held_()[1]; const Value d_39576 = c.fn->held_()[2]; const Value t_39591 = c.fn->held_()[3];  Value p_39599 = c[0]; 
return ({ const Value t80063 = p_39599; ({ const Value t80064[] = {g_39597, Value(0.0), Value(function(w5565, "", 1, {G15_39578, d_39576, t_39591}, 2))}; invoke(t80063, NM(410), SITE(50642), t80064, uint32_t(3)); }); });
}
// at14 161074
Value f5678(Value e_40015, Value el2_40009, Value key7_40010, Value set7_40012) { Globals& G = *now_; 
Value r_40016 = ({ const Value t81066 = el2_40009; invoke(t81066, NM(36), SITE(51611), nullptr, uint32_t(0)); });
if (equal(key7_40010, TX(4456))) {
(void)f5682(Value(({ Value t81067 = get(e_40015, NM(2250), SITE(51612)); less(t81067, Value((num(get(r_40016, NM(38), SITE(51613))) - 14.0)), 0); })));
}
(void)f5677(Value(Jmax(0.06, Jmin(1.0, ({ double t81070 = ({ Value t81068 = get(r_40016, NM(1793), SITE(51614)); (num(t81068) - num(get(e_40015, NM(2250), SITE(51615)))); }); (t81070 / ({ Value t81069 = get(r_40016, NM(344), SITE(51616)); (num(t81069) - G.TOP12_5218); })); })))), key7_40010, el2_40009);
return undefined;
}
// rulesChanged 161543
Value f5684(Value tuning_40028) { Globals& G = *now_; 
if (truthy(get(G.S36_5175, NM(2191), SITE(51654)))) {
{
(void)({ Value t81117 = get(G.runs3_5354, NM(1362), SITE(51666)); ({ const Value t81116 = ({ Obj* t81111 = object(5); copyInto(t81111, get(get(G.runs3_5354, NM(1362), SITE(51655)), NM(2217), SITE(51656))); t81111->put(NM(212), get(get(G.S36_5175, NM(2217), SITE(51657)), NM(212), SITE(51658))); t81111->put(NM(241), get(get(G.S36_5175, NM(2217), SITE(51659)), NM(241), SITE(51660))); t81111->put(NM(1029), get(get(G.S36_5175, NM(2217), SITE(51661)), NM(1029), SITE(51662))); copyInto(t81111, ({ const Value t81112 = global(NM(2), SITE(51663)); ({ const Value t81113[] = {({ const Value t81114 = G.TASTE_3783; ({ const Value t81115[] = {Value(function(w5685, "", 1, {}, 2))}; invoke(t81114, NM(41), SITE(51664), t81115, uint32_t(1)); }); })}; invoke(t81112, NM(1065), SITE(51665), t81113, uint32_t(1)); }); })); Value{t81111}; }); set(t81117, NM(2217), t81116, SITE(51667)); t81116; }); });
(void)({ const Value t81118 = G.store4_4106; ({ const Value t81119[] = {TX(4462), get(get(G.runs3_5354, NM(1362), SITE(51668)), NM(2217), SITE(51669))}; invoke(t81118, NM(162), SITE(51670), t81119, uint32_t(2)); }); });
(void)f5656();
(void)f5693();
return undefined;
}
}
(void)({ const Value t81120 = G.store4_4106; ({ const Value t81121[] = {TX(4463), get(G.S36_5175, NM(401), SITE(51671))}; invoke(t81120, NM(162), SITE(51672), t81121, uint32_t(2)); }); });
(void)({ const Value t81122 = G.store4_4106; ({ const Value t81123[] = {TX(4462), get(G.S36_5175, NM(2217), SITE(51673))}; invoke(t81122, NM(162), SITE(51674), t81123, uint32_t(2)); }); });
if (truthy(({ const bool t81126 = less(get(get(G.S36_5175, NM(2217), SITE(51675)), NM(2218), SITE(51676)), Value(2.0), 0); !t81126 ? Value(t81126) : lengthOf(({ const Value t81124 = global(NM(2), SITE(51677)); ({ const Value t81125[] = {get(G.S36_5175, NM(1916), SITE(51678))}; invoke(t81124, NM(421), SITE(51679), t81125, uint32_t(1)); }); }), SITE(51680)); }))) {
{
(void)({ Value t81128 = G.S36_5175; ({ const Value t81127 = Value(object()); set(t81128, NM(1916), t81127, SITE(51681)); t81127; }); });
(void)({ const Value t81129 = G.store4_4106; ({ const Value t81130[] = {TX(4385), Value(object())}; invoke(t81129, NM(162), SITE(51682), t81130, uint32_t(2)); }); });
}
}
(void)f5656();
if (equal(get(G.S36_5175, NM(1000), SITE(51683)), TX(15))) {
{
(void)({ const Value t81131 = G.host3_5156; ({ const Value t81132[] = {TX(4445)}; invoke(t81131, NM(2207), SITE(51684), t81132, uint32_t(1)); }); });
if (less(get(get(G.S36_5175, NM(2217), SITE(51685)), NM(2218), SITE(51686)), Value(2.0), 0)) {
(void)({ const Value t81133 = G.host3_5156; ({ const Value t81134[] = {TX(2979)}; invoke(t81133, NM(2207), SITE(51687), t81134, uint32_t(1)); }); });
}
}
}
(void)f5648(Value(false));
(void)({ const Value t81135 = G.host3_5156; ({ const Value t81136[] = {TX(2576), made(SHAPE(993), {Value(13.0), ((equal(get(G.S36_5175, NM(1000), SITE(51692)), TX(2631)) && !truthy(get(G.S36_5175, NM(2191), SITE(51693)))) ? get(G.S36_5175, NM(2213), SITE(51688)) : get(get(get(G.S36_5175, NM(910), SITE(51689)), NM(2018), SITE(51690)), NM(420), SITE(51691)))})}; invoke(t81135, NM(2207), SITE(51694), t81136, uint32_t(2)); }); });
if (equal(get(G.S36_5175, NM(296), SITE(51695)), TX(185))) {
(void)({ const Value t81137 = G.garage2_5352; ({ const Value t81138[] = {call(G.mineNow_5189, undefined, nullptr, uint32_t(0))}; invoke(t81137, NM(350), SITE(51696), t81138, uint32_t(1)); }); });
}
return undefined;
}
// now 25
Value w5734(const Call& c) { (void)c;      
return ({ const Value t82174 = global(NM(1009), SITE(52884)); invoke(t82174, NM(919), SITE(52885), nullptr, uint32_t(0)); });
}
// step 384
Value w5792(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_40291 = c[0]; Value dt_40292 = c[1]; 
if (truthy(({ Value t82648; t82648 = ({ const Value t82649 = q2_40291; if (t82649.none()) goto L82647; get(t82649, NM(2389), SITE(53344)); }); L82647: t82648; }))) {
(void)({ const Value t82650 = self; ({ const Value t82651[] = {get(q2_40291, NM(2389), SITE(53345))}; invoke(t82650, NM(947), SITE(53346), t82651, uint32_t(1)); }); });
}
if (less(get(self, NM(37), SITE(53347)), Value(0.0), 1)) {
{
(void)({ const Value t82652 = self; const Value t82654 = get(t82652, NM(37), SITE(53348)); const double t82655 = (num(t82654) - num(dt_40292)); set(t82652, NM(37), Value(t82655), SITE(53349)); t82655; });
if (truthy(({ Value t82657; t82657 = ({ const Value t82658 = q2_40291; if (t82658.none()) goto L82656; get(t82658, NM(511), SITE(53350)); }); L82656: t82657; }))) {
(void)({ const double t82659 = 0.0; set(self, NM(37), Value(t82659), SITE(53351)); t82659; });
} else {
return made(SHAPE(1028), {Value(true), Value(0.0), get(self, NM(2389), SITE(53352)), Value(true), Value(false)});
}
}
}
if (truthy(({ const Value t82661 = ({ const bool t82660 = !truthy(q2_40291); t82660 ? Value(t82660) : get(q2_40291, NM(81), SITE(53353)); }); truthy(t82661) ? t82661 : Value(!truthy(get(q2_40291, NM(511), SITE(53354)))); }))) {
{
if (truthy(({ const Value t82662 = get(self, NM(104), SITE(53355)); truthy(t82662) ? t82662 : get(self, NM(117), SITE(53356)); }))) {
(void)({ const Value t82663 = self; invoke(t82663, NM(833), SITE(53357), nullptr, uint32_t(0)); });
}
return made(SHAPE(1028), {Value(false), Value((truthy(({ Value t82665; t82665 = ({ const Value t82666 = q2_40291; if (t82666.none()) goto L82664; get(t82666, NM(81), SITE(53358)); }); L82664: t82665; })) ? 1.0 : 0.0)), TX(26), Value(false), Value(false)});
}
}
(void)({ const Value t82667 = self; const Value t82669 = get(t82667, NM(104), SITE(53359)); const Value t82670 = add(t82669, dt_40292); set(t82667, NM(104), t82670, SITE(53360)); t82670; });
Value l_40293 = get(q2_40291, NM(511), SITE(53361)); double k_40294 = ({ Value t82675 = ({ const Value t82671 = l_40293; ({ const Value t82672[] = {Value(function(w5793, "", 2, {}, 2)), Value(0.0)}; invoke(t82671, NM(478), SITE(53362), t82672, uint32_t(2)); }); }); (num(t82675) / num(({ const Value t82673 = l_40293; ({ const Value t82674[] = {Value(function(w5794, "", 2, {}, 2)), Value(0.0)}; invoke(t82673, NM(478), SITE(53363), t82674, uint32_t(2)); }); }))); });
if (less(Value(k_40294), add(get(self, NM(117), SITE(53364)), Value(0.0001)), 1)) {
{
(void)({ const double t82676 = Jmin(1.0, k_40294); set(self, NM(117), Value(t82676), SITE(53365)); t82676; });
(void)({ const double t82677 = 0.0; set(self, NM(502), Value(t82677), SITE(53366)); t82677; });
}
} else {
(void)({ const Value t82678 = self; const Value t82680 = get(t82678, NM(502), SITE(53367)); const Value t82681 = add(t82680, dt_40292); set(t82678, NM(502), t82681, SITE(53368)); t82681; });
}
Value i_40295 = ({ const Value t82682 = l_40293; ({ const Value t82683[] = {Value(function(w5795, "", 1, {}, 2))}; invoke(t82682, NM(480), SITE(53369), t82683, uint32_t(1)); }); });
if (less(i_40295, Value(0.0), 0)) {
(void)(i_40295 = Value((num(lengthOf(l_40293, SITE(53370))) - 1.0)));
}
(void)({ const double t82686 = ({ Value t82685 = get(self, NM(1494), SITE(53371)); Jmax(num(t82685), ({ Value t82684 = i_40295; Jmin(num(t82684), (num(lengthOf(l_40293, SITE(53372))) - 1.0)); })); }); set(self, NM(1494), Value(t82686), SITE(53373)); t82686; });
(void)({ const Value t82691 = ({ const Value t82690 = ({ Value t82688; t82688 = ({ const Value t82689 = element(l_40293, get(self, NM(1494), SITE(53374))); if (t82689.none()) goto L82687; element(t82689, 0.0); }); L82687: t82688; }); truthy(t82690) ? t82690 : TX(26); }); set(self, NM(60), t82691, SITE(53375)); t82691; });
if ((({ Value t82692 = get(self, NM(104), SITE(53376)); less(t82692, Value(G.LATE_18), 1); }) && less(get(self, NM(117), SITE(53377)), Value(0.999), 0))) {
(void)({ const bool t82693 = true; set(self, NM(1015), Value(t82693), SITE(53378)); t82693; });
}
return made(SHAPE(1029), {get(self, NM(1015), SITE(53379)), get(self, NM(117), SITE(53380)), get(self, NM(60), SITE(53381)), Value(false), Value(true), Value(({ Value t82694 = get(self, NM(502), SITE(53382)); less(t82694, Value(G.GIVE_UP_19), 1); }))});
}
// S 413
Value w5798(const Call& c) { (void)c;     Value t_40308 = c[0]; 
return Value(({ double t82699 = (num(t_40308) * num(t_40308)); (t82699 * (3.0 - (2.0 * num(t_40308)))); }));
}
// shape 440
Value w5803(const Call& c) { (void)c;     Value id_40324 = c[0]; Value n3_40325 = c[1]; Value m3_40326 = c[2]; Value sep_40327 = c[3]; Value hard_40328 = c[4]; Value far6_40329 = c[5]; Value rail2_40330 = c[6]; Value mid6_40331 = c[7]; Value edge5_40332 = c[8]; 
return made(SHAPE(1030), {id_40324, n3_40325, m3_40326, sep_40327, hard_40328, far6_40329, rail2_40330, mid6_40331, edge5_40332, Value(0.0)});
}
// marksOf 490
Value w5811(const Call& c) { Globals& G = *now_; (void)c;     Value land_40348 = c[0]; 
return ({ const Value t82743 = land_40348; Value t82742 = get(t82743, NM(2390), SITE(53397)); if (!truthy(t82742)) { t82742 = ({ Obj* t82744 = object(2); copyInto(t82744, ({ Value t82747 = G.MARKS_48; element(t82747, ({ const Value t82746 = ({ Value t82745 = G.MARK_49; element(t82745, get(land_40348, NM(1), SITE(53399))); }); truthy(t82746) ? t82746 : TX(1812); })); })); copyInto(t82744, get(land_40348, NM(992), SITE(53400))); Value{t82744}; }); set(t82743, NM(2390), t82742, SITE(53398)); } t82742; });
}
// place 630
Value w5824(const Call& c) { (void)c;     Value g_40387 = c[0]; 
double a2_40388 = (num(g_40387) * num(g_40387));
return Value((((0.21 * Jsign(num(g_40387))) * a2_40388) / (a2_40388 + 1.35)));
}
// constructor 664
Value w5827(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t82835 = null; set(self, NM(117), t82835, SITE(53447)); t82835; });
(void)({ const Value t82836 = made(SHAPE(54), {Value(0.0), Value(0.0)}); set(self, NM(614), t82836, SITE(53448)); t82836; });
(void)({ const Value t82837 = made(SHAPE(54), {Value(0.0), Value(0.0)}); set(self, NM(777), t82837, SITE(53449)); t82837; });
(void)({ const Value t82838 = made(SHAPE(54), {Value(0.0), Value(0.0)}); set(self, NM(154), t82838, SITE(53450)); t82838; });
(void)({ const Value t82839 = made(SHAPE(54), {Value(0.0), Value(0.0)}); set(self, NM(155), t82839, SITE(53451)); t82839; });
(void)({ const Value t82840 = made(SHAPE(54), {Value(0.0), Value(0.0)}); set(self, NM(575), t82840, SITE(53452)); t82840; });
(void)({ const Value t82841 = Value(array()); set(self, NM(168), t82841, SITE(53453)); t82841; });
(void)({ const Value t82842 = self; invoke(t82842, NM(2394), SITE(53454), nullptr, uint32_t(0)); });
return self;
}
// live 2125
Value w5989(const Call& c) { (void)c;   const Value fuel2_41248 = c.fn->held_()[0]; const Value oilP2_41245 = c.fn->held_()[1]; const Value water5_41247 = c.fn->held_()[2]; const Value num22_41251 = c.fn->held_()[3]; const Value clk2_41242 = c.fn->held_()[4]; const Value SOFT7_41259 = c.fn->held_()[5]; const Value clamp51_41244 = c.fn->held_()[6]; const Value U2_41253 = c.fn->held_()[7];  Value p_41336 = c[0]; Value S37_41337 = c[1]; Value D9_41338 = c[2]; Value v_41339 = c[3]; 
Value t_41340 = get(v_41339, NM(104), SITE(55172));
(void)({ const Value t84781 = listed({({ const Value t84778[] = {t_41340, D9_41338}; call(fuel2_41248, undefined, t84778, uint32_t(2)); }), ({ const Value t84779[] = {t_41340}; call(oilP2_41245, undefined, t84779, uint32_t(1)); }), ({ const Value t84780[] = {t_41340}; call(water5_41247, undefined, t84780, uint32_t(1)); })}); ({ const Value t84782[] = {Value(function(w5990, "", 2, {p_41336}, 2))}; invoke(t84781, NM(12), SITE(55173), t84782, uint32_t(1)); }); });
(void)({ const Value t84783[] = {p_41336, get(v_41339, NM(879), SITE(55174)), Value(69.0), Value(63.0), Value(18.0), TX(4828), Value(40.0)}; call(num22_41251, undefined, t84783, uint32_t(7)); });
(void)({ Value t84786 = get(v_41339, NM(57), SITE(55175)); f5979(p_41336, t84786, Value((-69.0)), Value(70.0), 14.0, 1.0, ({ const Value t84784 = v_41339; ({ const Value t84785[] = {TX(4828), TX(4836)}; invoke(t84784, NM(205), SITE(55176), t84785, uint32_t(2)); }); }), undefined, SOFT7_41259); });
(void)({ const Value t84787 = p_41336; ({ const Value t84788[] = {Value(69.0), Value(27.0), ({ const Value t84789[] = {Value(((-130.0) + (260.0 * num(f5984(v_41339, f5980(D9_41338), clamp51_41244, U2_41253)))))}; call(clk2_41242, undefined, t84789, uint32_t(1)); }), TX(4837), Value(56.0), Value(4.0), TX(4838), Value(10.0)}; invoke(t84787, NM(527), SITE(55177), t84788, uint32_t(8)); }); });
(void)({ const Value t84790 = p_41336; ({ const Value t84791[] = {Value(69.0), Value(27.0), Value(9.0), TX(4839)}; invoke(t84790, NM(215), SITE(55178), t84791, uint32_t(4)); }); });
(void)({ const Value t84792 = p_41336; ({ const Value t84793[] = {Value(69.0), Value(27.0), Value(9.0), Value(1.0), TX(4840)}; invoke(t84792, NM(313), SITE(55179), t84793, uint32_t(5)); }); });
(void)({ const Value t84794 = p_41336; ({ const Value t84795[] = {Value((-69.0)), Value(27.0), ({ const Value t84796 = p_41336; ({ const Value t84797[] = {S37_41337, get(v_41339, NM(28), SITE(55180))}; invoke(t84796, NM(1369), SITE(55181), t84797, uint32_t(2)); }); }), TX(4837), Value(56.0), Value(4.0), TX(4838), Value(10.0)}; invoke(t84794, NM(527), SITE(55182), t84795, uint32_t(8)); }); });
(void)({ const Value t84798 = p_41336; ({ const Value t84799[] = {Value((-69.0)), Value(27.0), Value(9.0), TX(4839)}; invoke(t84798, NM(215), SITE(55183), t84799, uint32_t(4)); }); });
(void)({ const Value t84800 = p_41336; ({ const Value t84801[] = {Value((-69.0)), Value(27.0), Value(9.0), Value(1.0), TX(4840)}; invoke(t84800, NM(313), SITE(55184), t84801, uint32_t(5)); }); });
return undefined;
}
// T4 3658
Value f6111(double x_42186, double a2_42187, Value hot3_42188, bool big3_42189, Value clk2_41242, Value p_42176, Value Y_42179) { 
Value g_42190 = ({ const Value t87114[] = {Value(a2_42187)}; call(clk2_41242, undefined, t87114, uint32_t(1)); }); double c2_42191 = std::cos(num(g_42190)); double s2_42192 = std::sin(num(g_42190)); double q2_42193 = (big3_42189 ? 41.4 : 43.6);
(void)({ const Value t87115 = p_42176; ({ const Value t87116[] = {(truthy(hot3_42188) ? TX(5334) : Y_42179), Value((big3_42189 ? 3.2 : 2.0)), Value((x_42186 + (c2_42191 * 48.6))), Value((8.0 + (s2_42192 * 48.6))), Value((x_42186 + (c2_42191 * q2_42193))), Value((8.0 + (s2_42192 * q2_42193)))}; invoke(t87115, NM(204), SITE(56517), t87116, uint32_t(6)); }); });
return undefined;
}
// crackle 5052
Value w6196(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_42775 = c[0]; Value t_42776 = c[1]; Value w_42777 = c[2]; Value h4_42778 = c[3]; Value c2_42779 = c[4]; 
Value x_42780 = get(self, NM(0), SITE(57171));
Box* s2_42781 = box(Value(11.0));

(void)({ const Value t88195 = x_42780; invoke(t88195, NM(54), SITE(57172), nullptr, uint32_t(0)); });
(void)({ const Value t88196 = x_42780; invoke(t88196, NM(262), SITE(57173), nullptr, uint32_t(0)); });
(void)({ const Value t88197 = c2_42779; set(x_42780, NM(49), t88197, SITE(57174)); t88197; });
{ double i_42783 = 0.0;
for (; ({ double t88199 = i_42783; (t88199 < ((num(w_42777) * num(h4_42778)) / 9.0)); }); (i_42783 = (i_42783 + 1.0))) {
(void)({ const Value t88200 = x_42780; ({ const Value t88201[] = {add(l_42775, Value((f6197(s2_42781) * num(w_42777)))), add(t_42776, Value((f6197(s2_42781) * num(h4_42778)))), Value(0.7), Value(0.7)}; invoke(t88200, NM(243), SITE(57175), t88201, uint32_t(4)); }); });
} }
(void)({ const Value t88202 = x_42780; invoke(t88202, NM(61), SITE(57176), nullptr, uint32_t(0)); });
return undefined;
}
// side7 6053
Value f6280(double x02_43237, double y02_43238, double x12_43239, double y12_43240, double n3_43241, Value edge5_43233, Box* s2_43231) { Globals& G = *now_; 
{ double i_43242 = 0.0;
for (; (i_43242 < n3_43241); (i_43242 = (i_43242 + 1.0))) {
(void)({ const Value t89796 = edge5_43233; ({ const Value t89797[] = {({ Value t89799 = ({ const Value t89798[] = {Value(x02_43237), Value(x12_43239), Value((i_43242 / n3_43241))}; call(G.mix2_171, undefined, t89798, uint32_t(3)); }); add(t89799, Value((f6279(s2_43231) * 5.0))); }), ({ Value t89801 = ({ const Value t89800[] = {Value(y02_43238), Value(y12_43240), Value((i_43242 / n3_43241))}; call(G.mix2_171, undefined, t89800, uint32_t(3)); }); add(t89801, Value((f6279(s2_43231) * 5.0))); })}; invoke(t89796, NM(5), SITE(58180), t89797, uint32_t(2)); }); });
} }
return undefined;
}
// back 6151
Value w6284(const Call& c) { Globals& G = *now_; (void)c;     Value p_43268 = c[0]; Value S37_43269 = c[1]; 
(void)({ const Value t89858 = p_43268; ({ const Value t89859[] = {row({-135.0, 99.0, -135.0, -30.0, -108.0, -78.0, -44.0, -99.0, 60.0, -99.0, 112.0, -78.0, 135.0, -30.0, 135.0, 99.0}), listed({Value(14.0), Value(40.0), Value(50.0), Value(60.0), Value(60.0), Value(50.0), Value(40.0), Value(14.0)}), TX(5131), TX(5722), Value(1.4)}; invoke(t89858, NM(250), SITE(58221), t89859, uint32_t(5)); }); });
(void)({ const Value t89860 = p_43268; ({ const Value t89861[] = {row({-130.0, 94.0, -130.0, -28.0, -104.0, -74.0, -43.0, -94.0, 58.0, -94.0, 108.0, -74.0, 130.0, -28.0, 130.0, 94.0}), listed({Value(10.0), Value(36.0), Value(46.0), Value(56.0), Value(56.0), Value(46.0), Value(36.0), Value(10.0)}), TX(5309)}; invoke(t89860, NM(250), SITE(58222), t89861, uint32_t(3)); }); });
(void)({ const Value t89862 = p_43268; ({ const Value t89863[] = {Value((-42.0)), Value(6.0), Value(89.0), TX(5723)}; invoke(t89862, NM(215), SITE(58223), t89863, uint32_t(4)); }); });
(void)({ const Value t89864 = p_43268; ({ const Value t89865[] = {Value((-42.0)), Value(6.0), Value(87.4), TX(5724), TX(5725)}; invoke(t89864, NM(661), SITE(58224), t89865, uint32_t(5)); }); });
(void)({ const Value t89866 = p_43268; ({ const Value t89867[] = {S37_43269, Value(85.0), made(SHAPE(1107), {Value(10.0), Value(5.0), listed({Value(12.0), Value(8.0), Value(5.0)}), listed({Value(2.6), Value(1.8), Value(1.1)}), listed({TX(5726), TX(5726), TX(5727)}), TX(5728)})}; invoke(t89866, NM(2465), SITE(58225), t89867, uint32_t(3)); }); });
(void)({ const Value t89868 = p_43268; ({ const Value t89869[] = {S37_43269, get(S37_43269, NM(1079), SITE(58226)), get(S37_43269, NM(260), SITE(58227)), Value(86.0), Value(2.4), TX(5728)}; invoke(t89868, NM(881), SITE(58228), t89869, uint32_t(6)); }); });
(void)({ const Value t89870 = p_43268; ({ const Value t89871[] = {S37_43269, Value(62.0), Value(13.5), TX(5726), made(SHAPE(1068), {({ Obj* t89872 = object(2); copyInto(t89872, G.SANS_191); t89872->put(NM(104), Value(0.14)); Value{t89872}; }), TX(5729)})}; invoke(t89870, NM(2466), SITE(58229), t89871, uint32_t(5)); }); });
(void)({ const Value t89873 = p_43268; ({ const Value t89874[] = {add(TX(4883), get(S37_43269, NM(2467), SITE(58230))), Value((-42.0)), Value(38.0), Value(8.0), TX(5730)}; invoke(t89873, NM(570), SITE(58231), t89874, uint32_t(5)); }); });
for (Walk t89875(listed({listed({Value(55.0), TX(922)}), listed({Value(105.0), TX(1605)})})); t89875.next();) { const Value t89876 = listOf(t89875.now()); Value px3_43270 = element(t89876, 0.0); Value a2_43271 = element(t89876, 1.0);
{
double y_43272 = (equal(px3_43270, Value(55.0)) ? (-57.0) : (-40.0)); double r_43273 = 24.0;
(void)({ const Value t89877 = p_43268; ({ const Value t89878[] = {px3_43270, Value(y_43272), Value(r_43273), TX(5723)}; invoke(t89877, NM(215), SITE(58232), t89878, uint32_t(4)); }); });
(void)({ const Value t89879 = p_43268; ({ const Value t89880[] = {px3_43270, Value(y_43272), Value((r_43273 - 1.2)), TX(5724), TX(5725)}; invoke(t89879, NM(661), SITE(58233), t89880, uint32_t(5)); }); });
{ double i_43274 = 0.0;
for (; (i_43274 <= 4.0); (i_43274 = (i_43274 + 1.0))) {
{
Value q2_43275 = ({ const Value t89882[] = {Value(((-70.0) + (i_43274 * 35.0)))}; call(G.clk_170, undefined, t89882, uint32_t(1)); }); double c2_43276 = std::cos(num(q2_43275)); double s2_43277 = std::sin(num(q2_43275));
(void)({ const Value t89883 = p_43268; ({ const Value t89884[] = {(equal(px3_43270, Value(55.0)) ? ((i_43274 == 4.0) ? TX(5728) : TX(5726)) : (truthy(i_43274) ? TX(5726) : TX(5728))), Value((truthy(Jmod(i_43274, 2.0)) ? 1.2 : 2.2)), add(px3_43270, Value((c2_43276 * 20.6))), Value(((y_43272 + 5.0) + (s2_43277 * 20.6))), add(px3_43270, Value((c2_43276 * 15.0))), Value(((y_43272 + 5.0) + (s2_43277 * 15.0)))}; invoke(t89883, NM(204), SITE(58234), t89884, uint32_t(6)); }); });
}
} }
(void)({ const Value t89885 = p_43268; ({ const Value t89886[] = {(equal(px3_43270, Value(55.0)) ? TX(4794) : TX(4791)), px3_43270, Value((y_43272 + 15.0)), Value(7.6), TX(5726), made(SHAPE(102), {Value(6.4)})}; invoke(t89885, NM(570), SITE(58235), t89886, uint32_t(6)); }); });
}
}
(void)({ const Value t89887 = p_43268; ({ const Value t89888[] = {Value(54.0), Value(0.0), Value(72.0), Value(86.0), Value(4.0), TX(5731), TX(5732), Value(1.4)}; invoke(t89887, NM(212), SITE(58236), t89888, uint32_t(8)); }); });
(void)({ const Value t89889 = p_43268; ({ const Value t89890[] = {TX(5641), Value(1.0), Value(60.0), Value(45.0), Value(120.0), Value(45.0)}; invoke(t89889, NM(204), SITE(58237), t89890, uint32_t(6)); }); });
return undefined;
}
// stall 9744
Value w6533(const Call& c) { Globals& G = *now_; (void)c;     Value K_44426 = c[0]; Value i_44427 = c[1]; Value T4_44428 = c[2]; 
const Value t92674 = T4_44428; needObject(t92674); Value r_44429 = get(t92674, NM(108), SITE(60305)); Value m3_44430 = get(T4_44428, NM(200), SITE(60306)); Value P14_44431 = ({ const Value t92675[] = {K_44426, get(T4_44428, NM(90), SITE(60307)), add(get(T4_44428, NM(33), SITE(60308)), Value(1.0)), m3_44430, get(T4_44428, NM(204), SITE(60309))}; call(G.pen_346, undefined, t92675, uint32_t(5)); }); Value wood4_44432 = ({ const Value t92676 = T4_44428; ({ const Value t92677[] = {listed({Value(84.0), Value(62.0), Value(48.0)})}; invoke(t92676, NM(206), SITE(60310), t92677, uint32_t(1)); }); }); double w_44433 = (17.0 + (5.0 * num(({ const Value t92678[] = {Value(1.0)}; call(r_44429, undefined, t92678, uint32_t(1)); }))));
(void)({ Value t92680 = get(K_44426, NM(110), SITE(60311)); ({ const double t92679 = (less(m3_44430, Value(2.5), 1) ? 1.0 : 0.8); set(t92680, NM(144), Value(t92679), SITE(60312)); t92679; }); });
(void)({ const Value t92681 = P14_44431; ({ const Value t92682[] = {Value(0.0), Value((-0.3)), Value(w_44433), Value(2.2), wood4_44432}; invoke(t92681, NM(212), SITE(60313), t92682, uint32_t(5)); }); });
if (less(m3_44430, Value(2.0), 1)) {
{
Value l_44434 = Value(array());
{ double a2_44435 = 0.8;
for (; (a2_44435 < w_44433); (void)(a2_44435 = (a2_44435 + 0.8))) {
(void)({ const Value t92684 = l_44434; ({ const Value t92685[] = {listed({listed({Value(a2_44435), Value(0.0)}), listed({Value(a2_44435), Value(1.7)})})}; invoke(t92684, NM(5), SITE(60314), t92685, uint32_t(1)); }); });
} }
(void)({ const Value t92686 = P14_44431; ({ const Value t92687[] = {l_44434, ({ const Value t92688 = K_44426; ({ const Value t92689[] = {G.BLACK4_344, Value(0.22)}; invoke(t92688, NM(198), SITE(60315), t92689, uint32_t(2)); }); }), Value(0.6)}; invoke(t92686, NM(213), SITE(60316), t92687, uint32_t(3)); }); });
}
}
(void)({ const Value t92690 = P14_44431; ({ const Value t92691[] = {Value((w_44433 * 0.42)), Value((-0.2)), Value(3.0), Value(2.1), ({ const Value t92692 = T4_44428; ({ const Value t92693[] = {listed({Value(44.0), Value(36.0), Value(32.0)})}; invoke(t92692, NM(206), SITE(60317), t92693, uint32_t(1)); }); })}; invoke(t92690, NM(212), SITE(60318), t92691, uint32_t(5)); }); });
(void)({ const Value t92694[] = {K_44426, P14_44431, Value((-0.8)), Value((w_44433 + 1.6)), Value(1.3), Value(7.4), Value(3.6), (less(get(K_44426, NM(307), SITE(60321)), Value(0.4), 1) ? ({ const Value t92695 = T4_44428; ({ const Value t92696[] = {listed({Value(214.0), Value(221.0), Value(228.0)})}; invoke(t92695, NM(206), SITE(60319), t92696, uint32_t(1)); }); }) : ({ const Value t92697 = T4_44428; ({ const Value t92698[] = {listed({Value(126.0), Value(110.0), Value(86.0)})}; invoke(t92697, NM(206), SITE(60320), t92698, uint32_t(1)); }); })), Value(0.0)}; call(G.longRoof_348, undefined, t92694, uint32_t(9)); });
(void)({ const Value t92699 = P14_44431; ({ const Value t92700[] = {listed({listed({Value(2.6), Value(7.2)}), listed({Value(2.4), Value(7.9)}), listed({Value((w_44433 - 2.4)), Value(7.9)}), listed({Value((w_44433 - 2.6)), Value(7.2)})}), ({ const Value t92701 = T4_44428; ({ const Value t92702[] = {listed({Value(94.0), Value(74.0), Value(72.0)})}; invoke(t92701, NM(206), SITE(60322), t92702, uint32_t(1)); }); })}; invoke(t92699, NM(211), SITE(60323), t92700, uint32_t(2)); }); });
if (less(({ const Value t92703[] = {Value(2.0)}; call(r_44429, undefined, t92703, uint32_t(1)); }), Value(0.7), 0)) {
{ double e_44436 = 0.0;
for (; (e_44436 < 9.0); (e_44436 = (e_44436 + 1.0))) {
(void)({ const Value t92705 = P14_44431; ({ const Value t92706[] = {listed({listed({listed({Value(((w_44433 + 2.0) + (e_44436 * 1.8))), Value(0.0)}), listed({Value(((w_44433 + 2.0) + (e_44436 * 1.8))), Value(1.1)})})}), get(T4_44428, NM(204), SITE(60324)), Value(0.9)}; invoke(t92705, NM(213), SITE(60325), t92706, uint32_t(3)); }); });
} }
}
return undefined;
}
// r 10738
Value w6634(const Call& c) { Globals& G = *now_; (void)c;   const Value i_44950 = c.fn->held_()[0]; const Value e_44952 = c.fn->held_()[1];  Value q2_44954 = c[0]; 
return ({ const Value t93971[] = {get(i_44950, NM(86), SITE(61119)), e_44952, q2_44954}; call(G.hash_29, undefined, t93971, uint32_t(3)); });
}
// forester 12651
Value w6755(const Call& c) { Globals& G = *now_; (void)c;     Value K_45843 = c[0]; Value q2_45844 = c[1]; Value T4_45845 = c[2]; 
(void)({ const Value t96623 = G.littles2_439; ({ const Value t96624[] = {K_45843, q2_45844, T4_45845}; invoke(t96623, NM(2509), SITE(63029), t96624, uint32_t(3)); }); });
const Value t96625 = K_45843; needObject(t96625); Value c2_45846 = get(t96625, NM(110), SITE(63030)); const Value t96626 = T4_45845; needObject(t96626); Value m3_45847 = get(t96626, NM(200), SITE(63031));
{ double j_45848 = 0.0;
for (; (j_45848 < 4.0); (j_45848 = (j_45848 + 1.0))) {
{
const Value t96631 = listOf(({ const Value t96628 = T4_45845; ({ const Value t96629[] = {({ Value t96630 = add(get(q2_45844, NM(64), SITE(63032)), Value(5.0)); add(t96630, Value((Jmod(j_45848, 3.0) * 0.2))); })}; invoke(t96628, NM(6), SITE(63033), t96629, uint32_t(1)); }); })); Value x_45849 = element(t96631, 0.0); Value y_45850 = element(t96631, 1.0);
(void)({ const Value t96634 = ({ const Value t96632 = T4_45845; ({ const Value t96633[] = {listed({Value(140.0), Value(104.0), Value(74.0)})}; invoke(t96632, NM(143), SITE(63034), t96633, uint32_t(1)); }); }); set(c2_45846, NM(140), t96634, SITE(63035)); t96634; });
(void)({ const double t96635 = Jmax(1.4, (0.34 * num(m3_45847))); set(c2_45846, NM(144), Value(t96635), SITE(63036)); t96635; });
(void)({ const Value t96636 = c2_45846; invoke(t96636, NM(141), SITE(63037), nullptr, uint32_t(0)); });
(void)({ const Value t96637 = c2_45846; ({ const Value t96638[] = {x_45849, Value((num(y_45850) - ((0.2 + (j_45848 * 0.34)) * num(m3_45847))))}; invoke(t96637, NM(148), SITE(63038), t96638, uint32_t(2)); }); });
(void)({ const Value t96639 = c2_45846; ({ const Value t96640[] = {add(x_45849, Value((6.0 * num(m3_45847)))), Value((num(y_45850) - ((0.2 + (j_45848 * 0.34)) * num(m3_45847))))}; invoke(t96639, NM(147), SITE(63039), t96640, uint32_t(2)); }); });
(void)({ const Value t96641 = c2_45846; invoke(t96641, NM(145), SITE(63040), nullptr, uint32_t(0)); });
(void)({ const Value t96644 = ({ const Value t96642 = T4_45845; ({ const Value t96643[] = {listed({Value(190.0), Value(152.0), Value(108.0)})}; invoke(t96642, NM(143), SITE(63041), t96643, uint32_t(1)); }); }); set(c2_45846, NM(49), t96644, SITE(63042)); t96644; });
(void)({ const Value t96645 = get(T4_45845, NM(205), SITE(63043)); set(c2_45846, NM(140), t96645, SITE(63044)); t96645; });
(void)({ const double t96646 = 0.6; set(c2_45846, NM(144), Value(t96646), SITE(63045)); t96646; });
(void)({ const Value t96647 = c2_45846; invoke(t96647, NM(141), SITE(63046), nullptr, uint32_t(0)); });
(void)({ const Value t96648 = c2_45846; ({ const Value t96649[] = {x_45849, Value((num(y_45850) - ((0.2 + (j_45848 * 0.34)) * num(m3_45847)))), Value((0.1 * num(m3_45847))), Value((0.17 * num(m3_45847))), Value(0.0), Value(0.0), Value(G.TAU10_420)}; invoke(t96648, NM(142), SITE(63047), t96649, uint32_t(7)); }); });
(void)({ const Value t96650 = c2_45846; invoke(t96650, NM(143), SITE(63048), nullptr, uint32_t(0)); });
(void)({ const Value t96651 = c2_45846; invoke(t96651, NM(145), SITE(63049), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t96652 = K_45843; ({ const Value t96653[] = {add(get(q2_45844, NM(64), SITE(63050)), Value(4.2)), get(q2_45844, NM(88), SITE(63051)), made(SHAPE(1176), {TX(6100), TX(6101), Value(1.0), TX(6102), TX(615), Value(1.0)})}; invoke(t96652, NM(107), SITE(63052), t96653, uint32_t(3)); }); });
return undefined;
}
// function 15156
Value w6930(const Call& c) { Globals& G = *now_; (void)c;     Value K_47122 = c[0]; Value i_47123 = c[1]; Value T4_47124 = c[2]; 
Value key7_47125 = ({ Value t100144 = add(get(get(K_47122, NM(101), SITE(65202)), NM(86), SITE(65203)), TX(103)); add(t100144, get(i_47123, NM(64), SITE(65204))); });
Value g_47126 = ({ const Value t100145 = G.capes_511; ({ const Value t100146[] = {key7_47125}; invoke(t100145, NM(159), SITE(65205), t100146, uint32_t(1)); }); });
if (!truthy(g_47126)) {
{
(void)(g_47126 = made(SHAPE(799), {Value(1.0)}));
Value eye3_47128 = add(({ const Value t100147 = get(K_47122, NM(101), SITE(65206)); ({ const Value t100148[] = {get(i_47123, NM(64), SITE(65207))}; invoke(t100147, NM(344), SITE(65208), t100148, uint32_t(1)); }); }), Value(4.6));
{ double e_47129 = 0.0;
for (; truthy(({ const bool t100150 = (e_47129 < 60.0); !t100150 ? Value(t100150) : get(g_47126, NM(1167), SITE(65209)); })); (e_47129 = (e_47129 + 1.0))) {
{
Value X_47130 = ({ Value t100152 = get(i_47123, NM(64), SITE(65210)); add(t100152, Value((({ double t100151 = (truthy(double(i32(e_47129) & i32(1.0))) ? 1.0 : (-1.0)); (t100151 * double(i32(e_47129) >> (u32(1.0) & 31))); }) * 40.0))); }); Value z_47131 = ({ Value t100153 = listed({Value(480.0), Value(900.0), Value(900.0), Value(700.0)}); element(t100153, Jmod(double(i32(e_47129) >> (u32(1.0) & 31)), 4.0)); }); Value h4_47132 = ({ const Value t100154 = get(K_47122, NM(63), SITE(65211)); ({ const Value t100155[] = {X_47130, z_47131}; invoke(t100154, NM(6), SITE(65212), t100155, uint32_t(2)); }); });
if (less(h4_47132, Value(22.0), 0)) {
continue;
}
bool ok2_47133 = true;
{ double p_47134 = 54.0;
for (; (({ double t100157 = p_47134; (t100157 < (num(z_47131) - 30.0)); }) && ok2_47133); (void)(p_47134 = (p_47134 * 1.1))) {
if (({ double t100161 = ({ double t100160 = (num(({ const Value t100158 = get(K_47122, NM(63), SITE(65213)); ({ const Value t100159[] = {X_47130, Value(p_47134)}; invoke(t100158, NM(6), SITE(65214), t100159, uint32_t(2)); }); })) - num(eye3_47128)); (t100160 / p_47134); }); (t100161 > (((num(h4_47132) - num(eye3_47128)) / num(z_47131)) + 0.004)); })) {
(void)(ok2_47133 = false);
}
} }
if (ok2_47133) {
(void)(g_47126 = made(SHAPE(1206), {X_47130, z_47131}));
}
}
} }
if (less(get(G.capes_511, NM(160), SITE(65215)), Value(200.0), 1)) {
(void)({ const Value t100162 = G.capes_511; invoke(t100162, NM(161), SITE(65216), nullptr, uint32_t(0)); });
}
(void)({ const Value t100163 = G.capes_511; ({ const Value t100164[] = {key7_47125, g_47126}; invoke(t100163, NM(162), SITE(65217), t100164, uint32_t(2)); }); });
}
}
if (truthy(get(g_47126, NM(1167), SITE(65218)))) {
return undefined;
}
double m3_47127 = ({ Value t100166 = get(K_47122, NM(166), SITE(65219)); (num(t100166) / num(({ Value t100165 = get(g_47126, NM(88), SITE(65220)); add(t100165, get(K_47122, NM(257), SITE(65221))); }))); });
(void)({ const Value t100167 = G.sights2_460; ({ const Value t100168[] = {K_47122, ({ Obj* t100169 = object(3); copyInto(t100169, i_47123); t100169->put(NM(64), get(g_47126, NM(90), SITE(65222))); t100169->put(NM(88), get(g_47126, NM(88), SITE(65223))); Value{t100169}; }), ({ Obj* t100170 = object(5); copyInto(t100170, T4_47124); t100170->put(NM(90), ({ const Value t100171 = K_47122; ({ const Value t100172[] = {get(g_47126, NM(90), SITE(65224)), get(g_47126, NM(88), SITE(65225))}; invoke(t100171, NM(268), SITE(65226), t100172, uint32_t(2)); }); })); t100170->put(NM(33), add(({ const Value t100173 = K_47122; ({ const Value t100174[] = {({ const Value t100175 = get(K_47122, NM(63), SITE(65227)); ({ const Value t100176[] = {get(g_47126, NM(90), SITE(65228)), get(g_47126, NM(88), SITE(65229))}; invoke(t100175, NM(6), SITE(65230), t100176, uint32_t(2)); }); }), get(g_47126, NM(88), SITE(65231))}; invoke(t100173, NM(269), SITE(65232), t100174, uint32_t(2)); }); }), Value(1.0))); t100170->put(NM(200), Value(m3_47127)); t100170->put(NM(206), ({ const Value t100177[] = {K_47122, get(g_47126, NM(88), SITE(65233))}; call(G.near22_483, undefined, t100177, uint32_t(2)); })); Value{t100170}; })}; invoke(t100167, NM(2516), SITE(65234), t100168, uint32_t(3)); }); });
return undefined;
}
// dusk 15193
Value w6939(const Call& c) { (void)c;     Value e_47152 = c[0]; 
return Value(less(get(e_47152, NM(189), SITE(65249)), Value(0.25), 1));
}
// autumn 15193
Value w6942(const Call& c) { (void)c;     Value e_47155 = c[0]; 
return Value((less(get(e_47155, NM(308), SITE(65253)), Value(244.0), 1) && less(get(e_47155, NM(308), SITE(65254)), Value(330.0), 0)));
}
// one2 15654
Value w6959(const Call& c) { (void)c;     Value K_47172 = c[0]; Value q2_47173 = c[1]; Value d_47174 = c[2]; Value o_47175 = c[3]; Value t100204 = c[4]; if (t100204.undef()) t100204 = Value(0.0); Value i_47176 = t100204; 
return ({ const Value t100205 = K_47172; ({ const Value t100206[] = {add(get(q2_47173, NM(64), SITE(65267)), d_47174), get(q2_47173, NM(88), SITE(65268)), ({ Obj* t100207 = object(2); copyInto(t100207, ({ const Value t100208 = K_47172; ({ const Value t100209[] = {add(Value((num(get(q2_47173, NM(92), SITE(65269))) * 3.0)), i_47176)}; invoke(t100208, NM(330), SITE(65270), t100209, uint32_t(1)); }); })); copyInto(t100207, o_47175); Value{t100207}; })}; invoke(t100205, NM(107), SITE(65271), t100206, uint32_t(3)); }); });
}
// heap 15685
Value w6969(const Call& c) { Globals& G = *now_; (void)c;     Value P14_47227 = c[0]; Value a2_47228 = c[1]; Value b_47229 = c[2]; Value n3_47230 = c[3]; Value cols_47231 = c[4]; Value t100274 = c[5]; if (t100274.undef()) t100274 = Value(0.16); Value s2_47232 = t100274; 
{ double e_47233 = 0.0;
for (; less(Value(e_47233), n3_47230, 0); (e_47233 = (e_47233 + 1.0))) {
(void)({ const Value t100276 = P14_47227; ({ const Value t100277[] = {add(a2_47228, Value((num(({ const Value t100278[] = {Value(e_47233), n3_47230}; call(G.hash_29, undefined, t100278, uint32_t(2)); })) * num(b_47229)))), Value((0.35 + (0.35 * num(({ const Value t100279[] = {Value(e_47233), n3_47230, Value(2.0)}; call(G.hash_29, undefined, t100279, uint32_t(3)); }))))), s2_47232, element(cols_47231, ({ double t100280 = e_47233; Jmod(t100280, num(lengthOf(cols_47231, SITE(65302)))); })), Value(false)}; invoke(t100276, NM(215), SITE(65303), t100277, uint32_t(5)); }); });
} }
return undefined;
}
// function 18863
Value w7129(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[2];  const bool truck3_47946 = truthy(c.fn->held_()[0]); const Value A3_47932 = c.fn->held_()[1];  Value q2_47949 = c[0]; 
return ({ const Value t102173 = self; ({ const Value t102174[] = {q2_47949, (truthy(({ const bool t102178 = truck3_47946; !t102178 ? Value(t102178) : get(A3_47932, NM(470), SITE(66590)); })) ? Value((less(({ const Value t102175 = self; invoke(t102175, NM(1250), SITE(66587), nullptr, uint32_t(0)); }), Value(0.5), 0) ? G.LONG_626 : G.DOUBLE_627)) : ({ const Value t102176[] = {get(A3_47932, NM(2531), SITE(66588)), ({ const Value t102177 = self; invoke(t102177, NM(1250), SITE(66589), nullptr, uint32_t(0)); })}; call(G.pickWay_629, undefined, t102176, uint32_t(2)); })), TX(6188)}; invoke(t102173, NM(2527), SITE(66591), t102174, uint32_t(3)); }); });
}
// keep 19872
Value w7221(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_48387 = c[0]; 
if (truthy(({ const Value t103347 = ({ const Value t103344 = ({ const Value t103342 = ({ const Value t103341 = ({ const Value t103340 = ({ const Value t103339 = ({ const bool t103338 = (!truthy(get(o_48387, NM(1984), SITE(67860))) || less(get(o_48387, NM(96), SITE(67861)), Value(0.0), 0)); t103338 ? Value(t103338) : get(o_48387, NM(502), SITE(67862)); }); truthy(t103339) ? t103339 : get(o_48387, NM(552), SITE(67863)); }); truthy(t103340) ? t103340 : get(o_48387, NM(2544), SITE(67864)); }); truthy(t103341) ? t103341 : get(o_48387, NM(908), SITE(67865)); }); truthy(t103342) ? t103342 : get(o_48387, NM(129), SITE(67866)); }); truthy(t103344) ? t103344 : Value(({ Value t103343 = get(o_48387, NM(2441), SITE(67867)); !equal(t103343, ({ 0.0; undefined; })); })); }); truthy(t103347) ? t103347 : ({ const Value t103345 = get(self, NM(168), SITE(67868)); ({ const Value t103346[] = {o_48387}; invoke(t103345, NM(249), SITE(67869), t103346, uint32_t(1)); }); }); }))) {
return undefined;
}
(void)({ const Value t103348 = get(self, NM(168), SITE(67870)); ({ const Value t103349[] = {o_48387}; invoke(t103348, NM(5), SITE(67871), t103349, uint32_t(1)); }); });
if (({ Value t103350 = lengthOf(get(self, NM(168), SITE(67872)), SITE(67873)); less(t103350, Value(G.MOST3_658), 1); })) {
{
Value s2_48388 = get(get(self, NM(809), SITE(67874)), NM(64), SITE(67875));
Box* far6_48389 = box(Value(0.0));
(void)({ const Value t103351 = get(self, NM(168), SITE(67876)); ({ const Value t103352[] = {Value(function(w7222, "", 2, {s2_48388, Value(reinterpret_cast<uint64_t>(far6_48389), 0), self}, 2))}; invoke(t103351, NM(12), SITE(67877), t103352, uint32_t(1)); }); });
(void)({ const Value t103353 = get(self, NM(168), SITE(67878)); ({ const Value t103354[] = {far6_48389->v, Value(1.0)}; invoke(t103353, NM(292), SITE(67879), t103354, uint32_t(2)); }); });
}
}
return undefined;
}
// soft 20649
Value w7292(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_48801 = c[0]; Value t104285 = c[1]; if (t104285.undef()) t104285 = Value(1.0); Value dir_48802 = t104285; Value t104286 = c[2]; if (t104286.undef()) t104286 = Value(0.0); Value v_48803 = t104286; 
return Value((!truthy(get(({ const Value t104287 = get(get(self, NM(809), SITE(68786)), NM(1180), SITE(68787)); ({ const Value t104288[] = {s2_48801}; invoke(t104287, NM(6), SITE(68788), t104288, uint32_t(1)); }); }), NM(432), SITE(68789))) && less(({ const Value t104289 = get(self, NM(809), SITE(68790)); ({ const Value t104290[] = {made(SHAPE(1266), {s2_48801, dir_48802, v_48803})}; invoke(t104289, NM(398), SITE(68791), t104290, uint32_t(1)); }); }), Value((-0.66)), 2)));
}
// meets 20908
Value w7309(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_48928 = c[0]; Value dt_48929 = c[1]; Value s2_48930 = c[2]; Value v_48931 = c[3]; Value d_48932 = c[4]; Value half5_48933 = c[5]; 
Value T4_48934 = get(self, NM(809), SITE(69269));
if (less(d_48932, Value((-num(half5_48933))), 0)) {
{
if (({ Value t104723 = get(o_48928, NM(2577), SITE(69270)); !equal(t104723, ({ 0.0; undefined; })); })) {
(void)({ const Value t104724 = self; ({ const Value t104725[] = {o_48928}; invoke(t104724, NM(426), SITE(69271), t104725, uint32_t(1)); }); });
}
return undefined;
}
}
double t_48935 = ({ double t104726 = Jmax(0.0, (num(d_48932) - num(half5_48933))); (t104726 / Jmax(2.0, num(add(v_48931, get(o_48928, NM(150), SITE(69272)))))); });
if ((t_48935 > 4.6)) {
return undefined;
}
double far6_48936 = ({ double t104727 = (2.0 * num(half5_48933)); (t104727 / Jmax(2.0, num(add(v_48931, get(o_48928, NM(150), SITE(69273)))))); }); Value B12_48937 = ({ const Value t104728 = self; ({ const Value t104729[] = {Value(t_48935), Value((t_48935 + far6_48936)), o_48928}; invoke(t104728, NM(1150), SITE(69274), t104729, uint32_t(3)); }); }); Value z_48938 = ({ const Value t104730 = get(T4_48934, NM(30), SITE(69275)); ({ const Value t104731[] = {get(o_48928, NM(64), SITE(69276)), get(o_48928, NM(6), SITE(69277)), Value((-1.0))}; invoke(t104730, NM(88), SITE(69278), t104731, uint32_t(3)); }); }); double y_48939 = ({ double t104732 = (num(z_48938) - G.OURS_33); (t104732 / G.LANE_32); }); bool mine5_48940 = ({ double t104737 = std::fabs((y_48939 - num(({ const Value t104733 = self; ({ const Value t104734[] = {get(T4_48934, NM(904), SITE(69279))}; invoke(t104733, NM(33), SITE(69280), t104734, uint32_t(1)); }); })))); less(Value(t104737), ({ const Value t104735 = self; ({ const Value t104736[] = {o_48928}; invoke(t104735, NM(183), SITE(69281), t104736, uint32_t(1)); }); }), 0); }); Value hit2_48941 = ({ const Value t104738 = self; ({ const Value t104739[] = {o_48928, B12_48937, z_48938}; invoke(t104738, NM(2621), SITE(69282), t104739, uint32_t(3)); }); });
if (truthy(({ const Value t104743 = ({ const bool t104740 = mine5_48940; t104740 ? Value(t104740) : hit2_48941; }); !truthy(t104743) ? t104743 : ({ const Value t104741 = T4_48934; ({ const Value t104742[] = {o_48928, Value(t_48935)}; invoke(t104741, NM(2589), SITE(69283), t104742, uint32_t(2)); }); }); }))) {
{
(void)({ const double t104745 = Jmax(num(({ const Value t104744 = get(o_48928, NM(190), SITE(69284)); truthy(t104744) ? t104744 : Value(0.0); })), 0.3); set(o_48928, NM(190), Value(t104745), SITE(69285)); t104745; });
if (!truthy(get(o_48928, NM(2626), SITE(69286)))) {
{
(void)({ const double t104746 = 1.0; set(o_48928, NM(2626), Value(t104746), SITE(69287)); t104746; });
(void)({ const Value t104747 = self; ({ const Value t104748[] = {o_48928, Value(G.LONG_626), TX(6205), Value(0.2)}; invoke(t104747, NM(2015), SITE(69288), t104748, uint32_t(4)); }); });
}
}
}
}
if (({ Value t104749 = get(o_48928, NM(2577), SITE(69289)); !equal(t104749, ({ 0.0; undefined; })); })) {
{
Value to_48947 = ({ const Value t104750 = get(T4_48934, NM(30), SITE(69290)); ({ const Value t104751[] = {get(o_48928, NM(64), SITE(69291)), Value(({ Value t104752 = get(o_48928, NM(2577), SITE(69292)); (num(t104752) - num(get(get(o_48928, NM(529), SITE(69293)), NM(200), SITE(69294)))); })), Value((-1.0))}; invoke(t104750, NM(88), SITE(69295), t104751, uint32_t(3)); }); });
if (truthy(({ const Value t104756 = ({ const Value t104753 = self; ({ const Value t104754[] = {o_48928, B12_48937, to_48947, Value(0.05)}; invoke(t104753, NM(2621), SITE(69296), t104754, uint32_t(4)); }); }); !truthy(t104756) ? t104756 : Value(!({ Value t104755 = get(o_48928, NM(1616), SITE(69297)); less(t104755, get(T4_48934, NM(105), SITE(69298)), 1); })); }))) {
{
Value r4_48948 = ({ const Value t104757 = self; ({ const Value t104758[] = {o_48928, Value(t_48935), B12_48937, Value(((t_48935 + far6_48936) + 1.6))}; invoke(t104757, NM(1180), SITE(69299), t104758, uint32_t(4)); }); });
if (truthy(r4_48948)) {
{
(void)({ const Value t104759 = add(get(T4_48934, NM(105), SITE(69300)), Value(0.2)); set(o_48928, NM(1616), t104759, SITE(69301)); t104759; });
(void)({ const Value t104760 = self; ({ const Value t104761[] = {o_48928, r4_48948, Value(t_48935), (truthy(get(r4_48948, NM(833), SITE(69302))) ? TX(6208) : TX(6209))}; invoke(t104760, NM(2619), SITE(69303), t104761, uint32_t(4)); }); });
}
}
}
}
if ((t_48935 < 1.9)) {
{
double step4_48949 = (({ Value t104764 = ({ const Value t104762 = get(self, NM(575), SITE(69304)); ({ const Value t104763[] = {o_48928}; invoke(t104762, NM(1569), SITE(69305), t104763, uint32_t(1)); }); }); (num(t104764) * G.LANE_32); }) * t_48935); Value z1_48950 = add(z_48938, ({ const Value t104765[] = {Value((num(to_48947) - num(z_48938))), Value((-step4_48949)), Value(step4_48949)}; call(G.clamp_25, undefined, t104765, uint32_t(3)); }));
(void)({ const Value t104769 = (truthy(({ const Value t104767 = self; ({ const Value t104768[] = {o_48928, B12_48937, z1_48950, Value(0.0)}; invoke(t104767, NM(2621), SITE(69307), t104768, uint32_t(4)); }); })) ? z1_48950 : ({ const Value t104766 = get(o_48928, NM(2614), SITE(69306)); !truthy(t104766) ? t104766 : Value(Jmax(num(z1_48950), num(z_48938))); })); set(o_48928, NM(2614), t104769, SITE(69308)); t104769; });
}
}
(void)({ const Value t104770 = get(T4_48934, NM(812), SITE(69309)); ({ const Value t104771[] = {o_48928, get(o_48928, NM(2577), SITE(69310)), Value(0.5), Value(true)}; invoke(t104770, NM(1935), SITE(69311), t104771, uint32_t(4)); }); });
if (truthy(get(o_48928, NM(2618), SITE(69312)))) {
(void)({ const double t104773 = Jmax(num(({ const Value t104772 = get(o_48928, NM(1846), SITE(69313)); truthy(t104772) ? t104772 : Value(0.0); })), 0.2); set(o_48928, NM(1846), Value(t104773), SITE(69314)); t104773; });
}
if (((({ double t104778 = std::fabs((y_48939 - num(({ const Value t104774 = self; ({ const Value t104775[] = {get(T4_48934, NM(904), SITE(69315))}; invoke(t104774, NM(33), SITE(69316), t104775, uint32_t(1)); }); })))); (t104778 < (num(({ const Value t104776 = self; ({ const Value t104777[] = {o_48928}; invoke(t104776, NM(183), SITE(69317), t104777, uint32_t(1)); }); })) - 0.1)); }) && (t_48935 < 0.3)) && less(get(o_48928, NM(150), SITE(69318)), Value(3.0), 1))) {
(void)({ const Value t104779 = o_48928; const Value t104781 = get(t104779, NM(6), SITE(69319)); const Value t104782 = add(t104781, Value((((less(Value(y_48939), ({ const Value t104783 = self; ({ const Value t104784[] = {get(T4_48934, NM(904), SITE(69320))}; invoke(t104783, NM(33), SITE(69321), t104784, uint32_t(1)); }); }), 0) ? 1.0 : (-1.0)) * 0.7) * num(dt_48929)))); set(t104779, NM(6), t104782, SITE(69322)); t104782; });
}
return undefined;
}
}
if (!truthy(hit2_48941)) {
return undefined;
}
double nerve_48942 = (0.2 + (1.5 * num(({ const Value t104785 = self; ({ const Value t104786[] = {o_48928}; invoke(t104785, NM(2616), SITE(69323), t104786, uint32_t(1)); }); })))); Value r_48943 = ({ const Value t104787 = self; ({ const Value t104788[] = {o_48928, Value(t_48935), B12_48937, Value(((t_48935 + far6_48936) + 1.6))}; invoke(t104787, NM(1180), SITE(69324), t104788, uint32_t(4)); }); });
if (truthy(r_48943)) {
{
if ((less(get(r_48943, NM(2605), SITE(69325)), Value(nerve_48942), 1) || less(get(r_48943, NM(835), SITE(69326)), Value(0.0), 1))) {
return undefined;
}
(void)({ const Value t104789 = self; ({ const Value t104790[] = {o_48928, r_48943, Value(t_48935), (truthy(get(r_48943, NM(833), SITE(69327))) ? TX(6208) : TX(6209))}; invoke(t104789, NM(2619), SITE(69328), t104790, uint32_t(4)); }); });
if (truthy(get(r_48943, NM(833), SITE(69329)))) {
({ const Value t104791 = get(self, NM(2180), SITE(69330)); const Value t104793 = get(t104791, NM(71), SITE(69331)); const double t104794 = (num(t104793) + 1.0); set(t104791, NM(71), Value(t104794), SITE(69332)); t104794; });
}
return undefined;
}
}
if ((std::fabs(num(v_48931)) < 4.0)) {
{
(void)({ const Value t104795 = add(get(T4_48934, NM(105), SITE(69333)), Value(0.2)); set(o_48928, NM(317), t104795, SITE(69334)); t104795; });
return undefined;
}
}
if ((t_48935 > 1.9)) {
return undefined;
}
Value E2_48944 = ({ const Value t104796 = get(self, NM(575), SITE(69335)); ({ const Value t104797[] = {o_48928, Value(1.0)}; invoke(t104796, NM(1286), SITE(69336), t104797, uint32_t(2)); }); }); Value h4_48945 = ({ const Value t104798[] = {o_48928}; call(G.halfOf_674, undefined, t104798, uint32_t(1)); }); Value up6_48946 = ({ const Value t104799 = get(self, NM(575), SITE(69337)); ({ const Value t104800[] = {o_48928, ((less(z_48938, Value((num(({ Value t104801 = get(B12_48937, NM(75), SITE(69340)); add(t104801, get(B12_48937, NM(76), SITE(69341))); })) / 2.0)), 1) || less(get(get(T4_48934, NM(447), SITE(69342)), NM(97), SITE(69343)), Value(1.5), 0)) ? Value(((num(get(E2_48944, NM(600), SITE(69338))) - num(h4_48945)) - 0.05)) : add(add(get(E2_48944, NM(1035), SITE(69339)), h4_48945), Value(0.05)))}; invoke(t104799, NM(941), SITE(69344), t104800, uint32_t(2)); }); });
({ const Value t104802 = get(self, NM(2180), SITE(69345)); const Value t104804 = get(t104802, NM(71), SITE(69346)); const double t104805 = (num(t104804) + 1.0); set(t104802, NM(71), Value(t104805), SITE(69347)); t104805; });
(void)({ const double t104806 = 1.0; set(self, NM(2112), Value(t104806), SITE(69348)); t104806; });
(void)({ const Value t104807 = TX(6209); set(self, NM(1252), t104807, SITE(69349)); t104807; });
(void)({ const double t104809 = Jmax(num(({ const Value t104808 = get(o_48928, NM(1846), SITE(69350)); truthy(t104808) ? t104808 : Value(0.0); })), 0.5); set(o_48928, NM(1846), Value(t104809), SITE(69351)); t104809; });
(void)({ const Value t104810 = self; ({ const Value t104811[] = {o_48928, made(SHAPE(1270), {up6_48946, Value(false), Value(true)}), Value(t_48935), TX(6209)}; invoke(t104810, NM(2619), SITE(69352), t104811, uint32_t(4)); }); });
if ((!truthy(get(self, NM(275), SITE(69353))) && less(get(get(T4_48934, NM(447), SITE(69354)), NM(97), SITE(69355)), Value(1.5), 0))) {
{
(void)({ const double t104812 = 0.5; set(self, NM(2612), Value(t104812), SITE(69356)); t104812; });
for (Walk t104813(get(T4_48934, NM(168), SITE(69357))); t104813.next();) { Value q2_48951 = t104813.now();
if ((((less(get(q2_48951, NM(96), SITE(69358)), Value(0.0), 1) && !truthy(get(q2_48951, NM(502), SITE(69359)))) && ({ double t104815 = std::fabs((num(get(q2_48951, NM(64), SITE(69360))) - num(s2_48930))); (t104815 < ((num(({ Value t104814 = get(q2_48951, NM(11), SITE(69361)); add(t104814, get(T4_48934, NM(11), SITE(69362))); })) / 2.0) + 12.0)); })) && less(get(q2_48951, NM(6), SITE(69363)), Value(0.5), 0))) {
(void)({ const Value t104816 = get(T4_48934, NM(812), SITE(69364)); ({ const Value t104817[] = {q2_48951, Value((-0.22)), Value(0.5), Value(true)}; invoke(t104816, NM(1935), SITE(69365), t104817, uint32_t(4)); }); });
}
}
}
}
return undefined;
}
// constructor 21892
Value w7353(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value sd_49307 = c[0]; Value n3_49308 = c[1]; Value R3_49309 = c[2]; Value dx_49310 = c[3]; 
(void)({ const Value t106153 = sd_49307; set(self, NM(1578), t106153, SITE(71065)); t106153; });
(void)({ const Value t106154 = n3_49308; set(self, NM(97), t106154, SITE(71066)); t106154; });
(void)({ const Value t106155 = R3_49309; set(self, NM(69), t106155, SITE(71067)); t106155; });
(void)({ const Value t106156 = dx_49310; set(self, NM(202), t106156, SITE(71068)); t106156; });
(void)({ const Value t106160 = ({ const Value t106158 = ({ const Value t106157[] = {Value(1024.0)}; construct(global(NM(1267), SITE(71069)), t106157, uint32_t(1)); }); ({ const Value t106159[] = {Value((Jpow(2.0, 31.0) - 1.0))}; invoke(t106158, NM(143), SITE(71070), t106159, uint32_t(1)); }); }); set(self, NM(92), t106160, SITE(71071)); t106160; });
(void)({ const Value t106162 = ({ const Value t106161[] = {Value(1024.0)}; construct(global(NM(490), SITE(71072)), t106161, uint32_t(1)); }); set(self, NM(167), t106162, SITE(71073)); t106162; });
(void)({ const Value t106163 = construct(global(NM(375), SITE(71074)), nullptr, uint32_t(0)); set(self, NM(2442), t106163, SITE(71075)); t106163; });
return self;
}
// laugh 22331
Value w7419(const Call& c) { Globals& G = *now_; (void)c;     Value t_49431 = c[0]; 
return made(SHAPE(1280), {Value((0.1 + (0.1 * num(({ const Value t106351[] = {({ const Value t106352[] = {Value((num(t_49431) * 6.0))}; call(G.sin2_708, undefined, t106352, uint32_t(1)); })}; call(G.abs_710, undefined, t106351, uint32_t(1)); }))))), listed({Value(0.14), Value((-0.34))}), listed({Value(0.2), Value((-0.4))}), Value(((-0.2) + (0.1 * num(({ const Value t106353[] = {Value((num(t_49431) * 12.0))}; call(G.sin2_708, undefined, t106353, uint32_t(1)); })))))});
}
// hug 22363
Value w7445(const Call& c) { Globals& G = *now_; (void)c;     Value t_49454 = c[0]; 
return made(SHAPE(597), {listed({Value(0.34), Value(((-0.06) + (0.03 * num(({ const Value t106380[] = {Value((num(t_49454) * 5.0))}; call(G.sin2_708, undefined, t106380, uint32_t(1)); })))))}), listed({Value(0.32), Value((-0.16))}), Value(0.1)});
}
// function 23224
Value w7490(const Call& c) { (void)c;   const Value s2_49517 = c.fn->held_()[0];  Value i_49519 = c[0]; 
return ({ const Value t106496[] = {({ Value t106497 = element(s2_49517, i_49519); add(t106497, element(s2_49517, i_49519)); }), Value(16.0)}; call(global(NM(1087), SITE(71130)), undefined, t106496, uint32_t(2)); });
}
// between 25122
Value w7516(const Call& c) { (void)c;     Value a2_49660 = c[0]; Value b_49661 = c[1]; Value k_49662 = c[2]; 
return (less(k_49662, Value(0.0), 2) ? a2_49660 : (less(k_49662, Value(1.0), 3) ? b_49661 : ({ const Value t106706 = a2_49660; ({ const Value t106707[] = {Value(function(w7517, "", 2, {b_49661, k_49662}, 2))}; invoke(t106706, NM(41), SITE(71227), t106707, uint32_t(1)); }); })));
}
// cap3 26435
Value w7573(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const Value side7_49889 = c.fn->held_()[0];  Value X_49893 = c[0]; Value d_49894 = c[1]; 
return Value((!truthy(({ const Value t107112 = self; ({ const Value t107113[] = {Value(std::floor(({ Value t107114 = add(X_49893, d_49894); (num(t107114) / G.STEP3_835); }))), side7_49889}; invoke(t107112, NM(81), SITE(71489), t107113, uint32_t(2)); }); })) && !equal(({ const Value t107115 = self; ({ const Value t107116[] = {add(X_49893, d_49894), side7_49889}; invoke(t107115, NM(362), SITE(71490), t107116, uint32_t(2)); }); }), TX(44))));
}
// N0 26967
bool f7652(Value S37_50144) { 
return less(get(get(S37_50144, NM(919), SITE(72042)), NM(189), SITE(72043)), Value(0.6), 1);
}
// function 28552
Value w7757(const Call& c) { (void)c;   const Value more7_50543 = c.fn->held_()[0];   
return ({ const Value t109393 = more7_50543; ({ const Value t109394[] = {Value(function(w7758, "", 1, {}, 2))}; invoke(t109393, NM(276), SITE(73447), t109394, uint32_t(1)); }); });
}
// also 34655
Value w7944(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value gen_51134 = c[0]; 
Value q2_51135 = made(SHAPE(1370), {gen_51134, Value(false)});
(void)({ const Value t112443 = get(self, NM(1473), SITE(75694)); ({ const Value t112444[] = {q2_51135}; invoke(t112443, NM(5), SITE(75695), t112444, uint32_t(1)); }); });
if (truthy(get(({ const Value t112445 = get(q2_51135, NM(922), SITE(75696)); invoke(t112445, NM(474), SITE(75697), nullptr, uint32_t(0)); }), NM(838), SITE(75698)))) {
(void)({ const bool t112446 = true; set(q2_51135, NM(838), Value(t112446), SITE(75699)); t112446; });
}
return q2_51135;
}
// at14 35232
Value w8055(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value P14_51468 = c.fn->held_()[0]; const Value K_51466 = c.fn->held_()[1]; const Value out8_51467 = c.fn->held_()[2];  Value a2_51470 = c[0]; 
if (truthy(({ const Value t113431 = ({ const Value t113429 = ({ const Value t113428 = get(a2_51470, NM(931), SITE(76628)); truthy(t113428) ? t113428 : get(a2_51470, NM(908), SITE(76629)); }); truthy(t113429) ? t113429 : get(a2_51470, NM(410), SITE(76630)); }); truthy(t113431) ? t113431 : ({ const Value t113430 = get(a2_51470, NM(957), SITE(76631)); !truthy(t113430) ? t113430 : Value(less(get(a2_51470, NM(88), SITE(76632)), Value(24.95), 1)); }); }))) {
return undefined;
}
Value X_51471 = ({ Value t113432 = get(P14_51468, NM(64), SITE(76633)); add(t113432, get(a2_51470, NM(0), SITE(76634))); }); double m3_51472 = ({ Value t113434 = get(K_51466, NM(166), SITE(76635)); (num(t113434) / num(({ Value t113433 = get(a2_51470, NM(88), SITE(76636)); add(t113433, get(K_51466, NM(257), SITE(76637))); }))); }); Value x_51473 = ({ const Value t113435 = K_51466; ({ const Value t113436[] = {X_51471, get(a2_51470, NM(88), SITE(76638))}; invoke(t113435, NM(268), SITE(76639), t113436, uint32_t(2)); }); }); Value y_51474 = ({ const Value t113437 = K_51466; ({ const Value t113438[] = {({ Value t113442 = ({ const Value t113439 = get(K_51466, NM(101), SITE(76640)); ({ const Value t113440[] = {X_51471}; invoke(t113439, NM(344), SITE(76641), t113440, uint32_t(1)); }); }); add(t113442, ({ const Value t113441 = get(a2_51470, NM(616), SITE(76642)); truthy(t113441) ? t113441 : Value(0.0); })); }), get(a2_51470, NM(88), SITE(76643))}; invoke(t113437, NM(269), SITE(76644), t113438, uint32_t(2)); }); });
if ((less(x_51473, Value(({ double t113444 = (num(get(get(K_51466, NM(212), SITE(76645)), NM(0), SITE(76646))) - 60.0); (t113444 - (num(({ const Value t113443 = get(a2_51470, NM(271), SITE(76647)); truthy(t113443) ? t113443 : Value(0.0); })) * m3_51472)); })), 0) || less(x_51473, ({ Value t113446 = add(get(K_51466, NM(272), SITE(76648)), Value(60.0)); add(t113446, Value((num(({ const Value t113445 = get(a2_51470, NM(271), SITE(76649)); truthy(t113445) ? t113445 : Value(0.0); })) * m3_51472))); }), 1))) {
return undefined;
}
(void)({ const Value t113447 = out8_51467; ({ const Value t113448[] = {listed({Value(({ Value t113450 = get(a2_51470, NM(88), SITE(76650)); (num(t113450) - num(({ const Value t113449 = get(a2_51470, NM(2443), SITE(76651)); truthy(t113449) ? t113449 : Value(0.0); }))); })), Value(function(w8056, "", 0, {K_51466, a2_51470, x_51473, y_51474, Value(m3_51472), self}, 2))})}; invoke(t113447, NM(5), SITE(76652), t113448, uint32_t(1)); }); });
return undefined;
}
// blanket 35479
Value w8094(const Call& c) { Globals& G = *now_; (void)c;     Value K_51697 = c[0]; Value a2_51698 = c[1]; Value x_51699 = c[2]; Value y_51700 = c[3]; Value m3_51701 = c[4]; Value t_51702 = c[5]; 
Value P14_51703 = ({ const Value t113754[] = {K_51697, a2_51698, x_51699, y_51700, m3_51701}; call(G.pen2_1045, undefined, t113754, uint32_t(5)); });
(void)({ const Value t113755 = P14_51703; ({ const Value t113756[] = {Value(0.0), Value(0.01), ({ const Value t113757 = get(a2_51698, NM(160), SITE(76804)); truthy(t113757) ? t113757 : Value(1.1); }), Value(0.055), ({ const Value t113758[] = {({ const Value t113759 = get(a2_51698, NM(131), SITE(76805)); truthy(t113759) ? t113759 : TX(1203); })}; call(t_51702, undefined, t113758, uint32_t(1)); })}; invoke(t113755, NM(216), SITE(76806), t113756, uint32_t(5)); }); });
return undefined;
}
// bucket 35517
Value w8107(const Call& c) { Globals& G = *now_; (void)c;     Value K_51794 = c[0]; Value a2_51795 = c[1]; Value x_51796 = c[2]; Value y_51797 = c[3]; Value m3_51798 = c[4]; Value t_51799 = c[5]; Value line8_51800 = c[6]; 
return ({ const Value t113834 = ({ const Value t113833[] = {K_51794, a2_51795, x_51796, y_51797, m3_51798, line8_51800}; call(G.pen2_1045, undefined, t113833, uint32_t(6)); }); ({ const Value t113835[] = {listed({listed({Value((-0.16)), Value(0.3)}), listed({Value(0.16), Value(0.3)}), listed({Value(0.12), Value(0.0)}), listed({Value((-0.12)), Value(0.0)})}), ({ const Value t113836[] = {({ const Value t113837 = get(a2_51795, NM(131), SITE(76834)); truthy(t113837) ? t113837 : TX(354); })}; call(t_51799, undefined, t113836, uint32_t(1)); })}; invoke(t113834, NM(250), SITE(76835), t113835, uint32_t(2)); }); });
}
// smoke 35643
Value w8122(const Call& c) { Globals& G = *now_; (void)c;     Value K_51921 = c[0]; Value a2_51922 = c[1]; Value x_51923 = c[2]; Value y_51924 = c[3]; Value m3_51925 = c[4]; Value t_51926 = c[5]; 
Value P14_51927 = ({ const Value t114067[] = {K_51921, a2_51922, x_51923, y_51924, m3_51925}; call(G.pen2_1045, undefined, t114067, uint32_t(5)); });
(void)({ const Value t114068 = get(K_51921, NM(110), SITE(76953)); invoke(t114068, NM(54), SITE(76954), nullptr, uint32_t(0)); });
{ double i_51928 = 0.0;
for (; (i_51928 < 7.0); (i_51928 = (i_51928 + 1.0))) {
{
Value u_51929 = ({ Value t114070 = get(K_51921, NM(105), SITE(76955)); f47(t114070, 0.3, i_51928, Value(7.0), undefined); });
(void)({ Value t114074 = get(K_51921, NM(110), SITE(76957)); ({ const double t114073 = ({ Value t114072 = ({ const Value t114071 = get(a2_51922, NM(930), SITE(76956)); truthy(t114071) ? t114071 : Value(0.35); }); (num(t114072) * (1.0 - num(u_51929))); }); set(t114074, NM(163), Value(t114073), SITE(76958)); t114073; }); });
(void)({ const Value t114075 = P14_51927; ({ const Value t114076[] = {Value(({ double t114078 = (0.25 * std::sin(({ double t114077 = (num(u_51929) * 5.0); (t114077 + (i_51928 * 2.0)); }))); (t114078 + (num(u_51929) * 0.5)); })), ({ Value t114080 = ({ const Value t114079 = get(a2_51922, NM(167), SITE(76959)); truthy(t114079) ? t114079 : Value(0.9); }); add(t114080, Value((num(u_51929) * 2.0))); }), Value((0.12 + (0.35 * num(u_51929)))), ({ const Value t114081[] = {({ const Value t114082 = get(a2_51922, NM(131), SITE(76960)); truthy(t114082) ? t114082 : TX(348); })}; call(t_51926, undefined, t114081, uint32_t(1)); }), Value(false)}; invoke(t114075, NM(215), SITE(76961), t114076, uint32_t(5)); }); });
}
} }
(void)({ const Value t114083 = get(K_51921, NM(110), SITE(76962)); invoke(t114083, NM(61), SITE(76963), nullptr, uint32_t(0)); });
return undefined;
}
// startle 35842
Value w8145(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if ((({ Value t114409 = get(self, NM(105), SITE(77235)); equal(t114409, ({ 0.0; undefined; })); }) || less(lengthOf(get(self, NM(168), SITE(77236)), SITE(77237)), Value(4.0), 1))) {
return undefined;
}
Value k_52083 = (less(({ const Value t114410 = self; invoke(t114410, NM(1250), SITE(77238), nullptr, uint32_t(0)); }), Value(0.6), 0) ? TX(6035) : TX(6033)); Value K_52084 = element(G.KIND6_1049, k_52083); Value z_52085 = ({ const Value t114411[] = {Value(60.0), Value(130.0), ({ const Value t114412 = self; invoke(t114412, NM(1250), SITE(77239), nullptr, uint32_t(0)); })}; call(G.mix_26, undefined, t114411, uint32_t(3)); }); double dir_52086 = (less(({ const Value t114413 = self; invoke(t114413, NM(1250), SITE(77240), nullptr, uint32_t(0)); }), Value(0.5), 0) ? 1.0 : (-1.0)); double n3_52087 = double(i32((4.0 + (6.0 * num(({ const Value t114414 = self; invoke(t114414, NM(1250), SITE(77241), nullptr, uint32_t(0)); }))))) | i32(0.0));
(void)({ const Value t114415 = get(self, NM(168), SITE(77242)); ({ const Value t114416[] = {made(SHAPE(1394), {k_52083, K_52084, z_52085, ({ Arr* t114417 = array(2); spread(t114417, get(K_52084, NM(150), SITE(77243))); t114417->push(({ const Value t114418 = self; invoke(t114418, NM(1250), SITE(77244), nullptr, uint32_t(0)); })); const Value t114417r = call(G.mix_26, undefined, t114417->a, uint32_t(t114417->n)); keep(t114417); t114417r; }), Value(n3_52087), add(get(K_52084, NM(435), SITE(77245)), Value(8.0)), Value(dir_52086), ({ Value t114421 = get(self, NM(64), SITE(77246)); add(t114421, ({ const Value t114419[] = {Value(6.0), Value(40.0), ({ const Value t114420 = self; invoke(t114420, NM(1250), SITE(77247), nullptr, uint32_t(0)); })}; call(G.mix_26, undefined, t114419, uint32_t(3)); })); }), add(({ const Value t114422 = get(self, NM(30), SITE(77248)); ({ const Value t114423[] = {get(self, NM(64), SITE(77249))}; invoke(t114422, NM(344), SITE(77250), t114423, uint32_t(1)); }); }), Value(1.0)), Value(0.0), Value(0.0), Value(0.0), Value(16.0), Value(1.0), Value((num(({ const Value t114424 = self; invoke(t114424, NM(1250), SITE(77251), nullptr, uint32_t(0)); })) * 6.0)), get(self, NM(97), SITE(77252)), Value(2.6)})}; invoke(t114415, NM(5), SITE(77253), t114416, uint32_t(1)); }); });
(void)({ const Value t114425 = get(self, NM(1319), SITE(77254)); ({ const Value t114426[] = {made(SHAPE(340), {TX(6356), z_52085, Value(0.2)})}; invoke(t114425, NM(5), SITE(77255), t114426, uint32_t(1)); }); });
return undefined;
}
// draw 38600
Value w8229(const Call& c) { (void)c;     Value x_52527 = c[0]; Value w_52528 = c[1]; Value h4_52529 = c[2]; 
Value g_52530 = ({ const Value t115507 = x_52527; ({ const Value t115508[] = {Value(0.0), Value(0.0), Value(0.0), h4_52529}; invoke(t115507, NM(233), SITE(78057), t115508, uint32_t(4)); }); });
(void)({ const Value t115509 = listed({listed({TX(6413), Value(0.0)}), listed({TX(6414), Value(0.3)}), listed({TX(6415), Value(0.46)}), listed({TX(4276), Value(0.5)}), listed({TX(6416), Value(0.62)}), listed({TX(6417), Value(0.82)}), listed({TX(6418), Value(1.0)})}); ({ const Value t115510[] = {Value(function(w8230, "", 1, {g_52530}, 2))}; invoke(t115509, NM(12), SITE(78058), t115510, uint32_t(1)); }); });
(void)({ const Value t115511 = g_52530; set(x_52527, NM(49), t115511, SITE(78059)); t115511; });
(void)({ const Value t115512 = x_52527; ({ const Value t115513[] = {Value(0.0), Value(0.0), w_52528, h4_52529}; invoke(t115512, NM(243), SITE(78060), t115513, uint32_t(4)); }); });
return undefined;
}
// function 44199
Value w8508(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_53500 = c.fn->held_()[0]; const Value ph_53497 = c.fn->held_()[1]; const Value C4_53501 = c.fn->held_()[2]; const Value P14_53499 = c.fn->held_()[3]; const double turn4_53502 = num(c.fn->held_()[4]); const Value W8_53495 = c.fn->held_()[5];  Value x_53504 = c[0]; Value y_53505 = c[1]; 
Value m3_53506 = ({ const Value t117327[] = {add(Value((num(x_53504) * 0.4)), s2_53500), Value(({ double t117328 = (num(y_53505) * 0.4); (t117328 + (num(ph_53497) * 0.01)); }))}; call(G.fb_1219, undefined, t117327, uint32_t(2)); }); Value f3_53507 = ({ const Value t117329[] = {Value((num(x_53504) * 1.3)), add(Value((num(y_53505) * 1.3)), s2_53500)}; call(G.fb_1219, undefined, t117329, uint32_t(2)); }); Value f22_53508 = ({ const Value t117330[] = {Value((num(x_53504) * 3.2)), add(Value((num(y_53505) * 3.2)), s2_53500)}; call(G.fb_1219, undefined, t117330, uint32_t(2)); });
Value X_53509 = add(x_53504, Value((0.03 * num(m3_53506)))); Value Y_53510 = add(y_53505, Value((0.015 * num(f3_53507))));
for (Walk t117331(C4_53501); t117331.next();) { const Value t117332 = listOf(t117331.now()); Value cx_53514 = element(t117332, 0.0); Value cy_53515 = element(t117332, 1.0); Value k_53516 = element(t117332, 2.0);
{
double dx_53517 = (num(X_53509) - num(cx_53514)); double dy_53518 = ((num(Y_53510) - num(cy_53515)) * 1.1); double d2_53519 = (((dx_53517 * dx_53517) + (dy_53518 * dy_53518)) / (((num(P14_53499) * num(P14_53499)) * 0.1) * num(k_53516)));
if ((d2_53519 < 6.0)) {
{
double a2_53520 = (((-turn4_53502) * num(k_53516)) * std::exp((-d2_53519))); double ca_53521 = std::cos(a2_53520); double sa_53522 = std::sin(a2_53520);
(void)(X_53509 = Value((num(add(cx_53514, Value((dx_53517 * ca_53521)))) - (dy_53518 * sa_53522))));
(void)(Y_53510 = add(cy_53515, Value((((dx_53517 * sa_53522) + (dy_53518 * ca_53521)) / 1.1))));
}
}
}
}
Value e_53511 = ({ const Value t117333[] = {Value(({ double t117334 = Jmin(num(x_53504), (num(W8_53495) - num(x_53504))); (t117334 / (num(W8_53495) * 0.2)); }))}; call(G.clamp_25, undefined, t117333, uint32_t(1)); }); double d_53512 = ({ double t117337 = ({ double t117336 = (({ double t117335 = (0.54 + (0.05 * num(m3_53506))); (t117335 - num(Y_53510)); }) * 5.0); (t117336 + (0.35 * num(f3_53507))); }); (t117337 + (0.2 * num(f22_53508))); }); double b_53513 = ({ double t117338 = (0.2 + (0.08 * num(m3_53506))); (t117338 + (0.03 * num(f3_53507))); });
(void)(G.A_1221 = Value(({ double t117345 = ({ double t117343 = ({ Value t117341 = ({ const Value t117339[] = {Value(d_53512), Value((-0.1)), Value(0.6)}; call(G.ease_28, undefined, t117339, uint32_t(3)); }); (num(t117341) * num(({ const Value t117340[] = {y_53505, Value((b_53513 - 0.07)), Value((b_53513 + 0.09))}; call(G.ease_28, undefined, t117340, uint32_t(3)); }))); }); (t117343 * num(({ const Value t117342[] = {e_53511}; call(G.S4_1210, undefined, t117342, uint32_t(1)); }))); }); (t117345 * num(({ const Value t117344[] = {Value((0.95 + (0.5 * num(m3_53506))))}; call(G.clamp_25, undefined, t117344, uint32_t(1)); }))); })));
(void)(G.H2_1222 = Value(({ double t117349 = ({ double t117347 = (0.1 * num(({ const Value t117346[] = {Value(d_53512), Value(0.0), Value(1.6)}; call(G.ease_28, undefined, t117346, uint32_t(3)); }))); (t117347 + (0.02 * num(f3_53507))); }); (t117349 + (0.012 * num(({ const Value t117348[] = {Value((num(x_53504) * 0.8)), Value((num(y_53505) * 0.8))}; call(G.wo_1220, undefined, t117348, uint32_t(2)); })))); })));
(void)(G.O_1223 = ({ const Value t117350[] = {Value(({ double t117352 = (0.62 - (1.0 * (num(y_53505) - 0.2))); (t117352 + (0.22 * num(({ const Value t117351[] = {Value(d_53512), Value(0.5), Value(2.4)}; call(G.ease_28, undefined, t117351, uint32_t(3)); })))); }))}; call(G.clamp_25, undefined, t117350, uint32_t(1)); }));
return undefined;
}
// st 44354
Value w8529(const Call& c) { Globals& G = *now_; (void)c;     Value s2_53738 = c[0]; Value ph_53739 = c[1]; 
Value s0_53740 = ({ const Value t117576[] = {s2_53738, Value(7.0)}; call(G.hash_29, undefined, t117576, uint32_t(2)); }); Value s1_53741 = ({ const Value t117577[] = {s2_53738, Value(8.0)}; call(G.hash_29, undefined, t117577, uint32_t(2)); });
return Value(function(w8530, "", 3, {s0_53740, s1_53741, ph_53739}, 2));
}
// dwarf 46478
Value w8642(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_54346 = c[0]; Value P14_54347 = c[1]; Value y_54348 = c[2]; Value t119505 = c[3]; if (t119505.undef()) t119505 = Value(1.0); Value k_54349 = t119505; 
(void)({ const Value t119506 = c2_54346; invoke(t119506, NM(54), SITE(80451), nullptr, uint32_t(0)); });
(void)({ const Value t119507 = c2_54346; ({ const Value t119508[] = {Value(0.0), y_54348}; invoke(t119507, NM(165), SITE(80452), t119508, uint32_t(2)); }); });
(void)({ const Value t119509 = c2_54346; ({ const Value t119510[] = {k_54349, k_54349}; invoke(t119509, NM(137), SITE(80453), t119510, uint32_t(2)); }); });
(void)({ const Value t119512 = ({ const Value t119511[] = {listed({Value(60.0), Value(86.0), Value(130.0)})}; call(P14_54347, undefined, t119511, uint32_t(1)); }); set(c2_54346, NM(49), t119512, SITE(80454)); t119512; });
(void)({ const Value t119513 = c2_54346; invoke(t119513, NM(141), SITE(80455), nullptr, uint32_t(0)); });
(void)({ const Value t119514 = c2_54346; ({ const Value t119515[] = {Value((-0.17)), Value(0.0)}; invoke(t119514, NM(148), SITE(80456), t119515, uint32_t(2)); }); });
(void)({ const Value t119516 = c2_54346; ({ const Value t119517[] = {Value((-0.14)), Value(0.32)}; invoke(t119516, NM(147), SITE(80457), t119517, uint32_t(2)); }); });
(void)({ const Value t119518 = c2_54346; ({ const Value t119519[] = {Value(0.12), Value(0.32)}; invoke(t119518, NM(147), SITE(80458), t119519, uint32_t(2)); }); });
(void)({ const Value t119520 = c2_54346; ({ const Value t119521[] = {Value(0.16), Value(0.0)}; invoke(t119520, NM(147), SITE(80459), t119521, uint32_t(2)); }); });
(void)({ const Value t119522 = c2_54346; invoke(t119522, NM(146), SITE(80460), nullptr, uint32_t(0)); });
(void)({ const Value t119523 = c2_54346; invoke(t119523, NM(143), SITE(80461), nullptr, uint32_t(0)); });
(void)({ const Value t119524 = c2_54346; invoke(t119524, NM(145), SITE(80462), nullptr, uint32_t(0)); });
(void)({ const Value t119526 = ({ const Value t119525[] = {listed({Value(216.0), Value(176.0), Value(148.0)})}; call(P14_54347, undefined, t119525, uint32_t(1)); }); set(c2_54346, NM(49), t119526, SITE(80463)); t119526; });
(void)({ const Value t119527 = c2_54346; invoke(t119527, NM(141), SITE(80464), nullptr, uint32_t(0)); });
(void)({ const Value t119528 = c2_54346; ({ const Value t119529[] = {Value(0.02), Value(0.4), Value(0.09), Value(0.0), Value(G.TAU25_1310)}; invoke(t119528, NM(158), SITE(80465), t119529, uint32_t(5)); }); });
(void)({ const Value t119530 = c2_54346; invoke(t119530, NM(143), SITE(80466), nullptr, uint32_t(0)); });
(void)({ const Value t119532 = ({ const Value t119531[] = {listed({Value(232.0), Value(230.0), Value(222.0)})}; call(P14_54347, undefined, t119531, uint32_t(1)); }); set(c2_54346, NM(49), t119532, SITE(80467)); t119532; });
(void)({ const Value t119533 = c2_54346; invoke(t119533, NM(141), SITE(80468), nullptr, uint32_t(0)); });
(void)({ const Value t119534 = c2_54346; ({ const Value t119535[] = {Value((-0.06)), Value(0.38)}; invoke(t119534, NM(148), SITE(80469), t119535, uint32_t(2)); }); });
(void)({ const Value t119536 = c2_54346; ({ const Value t119537[] = {Value(0.12), Value(0.4)}; invoke(t119536, NM(147), SITE(80470), t119537, uint32_t(2)); }); });
(void)({ const Value t119538 = c2_54346; ({ const Value t119539[] = {Value(0.07), Value(0.2)}; invoke(t119538, NM(147), SITE(80471), t119539, uint32_t(2)); }); });
(void)({ const Value t119540 = c2_54346; invoke(t119540, NM(146), SITE(80472), nullptr, uint32_t(0)); });
(void)({ const Value t119541 = c2_54346; invoke(t119541, NM(143), SITE(80473), nullptr, uint32_t(0)); });
(void)({ const Value t119543 = ({ const Value t119542[] = {listed({Value(186.0), Value(48.0), Value(42.0)})}; call(P14_54347, undefined, t119542, uint32_t(1)); }); set(c2_54346, NM(49), t119543, SITE(80474)); t119543; });
(void)({ const Value t119544 = c2_54346; invoke(t119544, NM(141), SITE(80475), nullptr, uint32_t(0)); });
(void)({ const Value t119545 = c2_54346; ({ const Value t119546[] = {Value((-0.12)), Value(0.44)}; invoke(t119545, NM(148), SITE(80476), t119546, uint32_t(2)); }); });
(void)({ const Value t119547 = c2_54346; ({ const Value t119548[] = {Value(0.13), Value(0.44)}; invoke(t119547, NM(147), SITE(80477), t119548, uint32_t(2)); }); });
(void)({ const Value t119549 = c2_54346; ({ const Value t119550[] = {Value(0.02), Value(0.6), Value((-0.1)), Value(0.74)}; invoke(t119549, NM(329), SITE(80478), t119550, uint32_t(4)); }); });
(void)({ const Value t119551 = c2_54346; invoke(t119551, NM(146), SITE(80479), nullptr, uint32_t(0)); });
(void)({ const Value t119552 = c2_54346; invoke(t119552, NM(143), SITE(80480), nullptr, uint32_t(0)); });
(void)({ const Value t119553 = c2_54346; invoke(t119553, NM(145), SITE(80481), nullptr, uint32_t(0)); });
(void)({ const Value t119554 = c2_54346; invoke(t119554, NM(141), SITE(80482), nullptr, uint32_t(0)); });
(void)({ const Value t119555 = c2_54346; ({ const Value t119556[] = {Value(0.1), Value(0.24)}; invoke(t119555, NM(148), SITE(80483), t119556, uint32_t(2)); }); });
(void)({ const Value t119557 = c2_54346; ({ const Value t119558[] = {Value(0.62), Value(0.56)}; invoke(t119557, NM(147), SITE(80484), t119558, uint32_t(2)); }); });
(void)({ const Value t119559 = c2_54346; ({ const Value t119560[] = {Value(0.66), Value(0.4), Value(0.64), Value(0.2)}; invoke(t119559, NM(329), SITE(80485), t119560, uint32_t(4)); }); });
(void)({ const Value t119561 = c2_54346; invoke(t119561, NM(145), SITE(80486), nullptr, uint32_t(0)); });
(void)({ const Value t119562 = c2_54346; invoke(t119562, NM(61), SITE(80487), nullptr, uint32_t(0)); });
return undefined;
}
// yard 46518
Value w8643(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_54350 = c[0]; Value i_54351 = c[1]; 
Value y_54352 = ({ const Value t119563 = get(self, NM(2737), SITE(80488)); ({ const Value t119564[] = {i_54351}; invoke(t119563, NM(159), SITE(80489), t119564, uint32_t(1)); }); });
if (({ Value t119565 = y_54352; !equal(t119565, ({ 0.0; undefined; })); })) {
return y_54352;
}
double G15_54353 = 620.0; Value S37_54354 = get(get(self, NM(30), SITE(80490)), NM(86), SITE(80491)); double X_54355 = (num(({ Value t119567 = add(i_54351, Value(0.15)); add(t119567, Value((0.7 * num(({ const Value t119566[] = {S37_54354, Value(1301.0), i_54351}; call(G.hash_29, undefined, t119566, uint32_t(3)); }))))); })) * G15_54353); Value p_54356 = ({ const Value t119568 = get(self, NM(30), SITE(80492)); ({ const Value t119569[] = {Value(X_54355), Value(12.0)}; invoke(t119568, NM(6), SITE(80493), t119569, uint32_t(2)); }); }); Value R3_54357 = ({ const Value t119571 = ({ Value t119570 = get(K_54350, NM(351), SITE(80494)); element(t119570, get(p_54356, NM(355), SITE(80495))); }); truthy(t119571) ? t119571 : Value(object()); }); bool far6_54358 = less(({ const Value t119572[] = {({ const Value t119573 = get(self, NM(30), SITE(80496)); ({ const Value t119574[] = {Value(X_54355)}; invoke(t119573, NM(98), SITE(80497), t119574, uint32_t(1)); }); })}; call(G.farOf_43, undefined, t119572, uint32_t(1)); }), Value(41.0), 1); double z_54359 = (far6_54358 ? (62.0 + (6.0 * num(({ const Value t119575[] = {S37_54354, Value(1303.0), i_54351}; call(G.hash_29, undefined, t119575, uint32_t(3)); })))) : (45.0 + (5.0 * num(({ const Value t119576[] = {S37_54354, Value(1303.0), i_54351}; call(G.hash_29, undefined, t119576, uint32_t(3)); })))));
(void)(y_54352 = null);
if (truthy(({ const bool t119580 = (((((((less(({ const Value t119577[] = {S37_54354, Value(1302.0), i_54351}; call(G.hash_29, undefined, t119577, uint32_t(3)); }), Value(0.42), 0) && !truthy(get(p_54356, NM(432), SITE(80498)))) && !truthy(get(p_54356, NM(465), SITE(80499)))) && !truthy(get(p_54356, NM(79), SITE(80500)))) && !truthy(get(R3_54357, NM(439), SITE(80501)))) && !truthy(get(R3_54357, NM(396), SITE(80502)))) && !truthy(get(R3_54357, NM(79), SITE(80503)))) && less(get(p_54356, NM(344), SITE(80504)), Value(1500.0), 0)); !t119580 ? Value(t119580) : ({ const Value t119578 = K_54350; ({ const Value t119579[] = {Value(X_54355), Value(75.0)}; invoke(t119578, NM(277), SITE(80505), t119579, uint32_t(2)); }); }); }))) {
(void)(y_54352 = made(SHAPE(1466), {Value(X_54355), Value(z_54359), i_54351, ({ const Value t119581[] = {get(get(self, NM(30), SITE(80506)), NM(63), SITE(80507))}; call(G.LANDSCAPE_1313, undefined, t119581, uint32_t(1)); }), Value(function(w8644, "h", 1, {S37_54354, i_54351}, 2))}));
}
if (less(get(get(self, NM(2737), SITE(80508)), NM(160), SITE(80509)), Value(80.0), 1)) {
(void)({ const Value t119582 = get(self, NM(2737), SITE(80510)); invoke(t119582, NM(161), SITE(80511), nullptr, uint32_t(0)); });
}
(void)({ const Value t119583 = get(self, NM(2737), SITE(80512)); ({ const Value t119584[] = {i_54351, y_54352}; invoke(t119583, NM(162), SITE(80513), t119584, uint32_t(2)); }); });
return y_54352;
}
// put5 46542
Value f8651(Value X_54395, Value f3_54396, Value a2_54397, Value c2_54373, Value x_54371, Value m3_54372, Value at14_54379) { if (missing(a2_54397)) a2_54397 = Value(1.0); 
if (less(a2_54397, Value(0.02), 0)) {
return undefined;
}
(void)({ const Value t119640 = c2_54373; invoke(t119640, NM(54), SITE(80575), nullptr, uint32_t(0)); });
(void)({ const Value t119641 = a2_54397; set(c2_54373, NM(163), t119641, SITE(80576)); t119641; });
(void)({ const Value t119642 = c2_54373; ({ const Value t119643[] = {add(x_54371, Value((num(X_54395) * num(m3_54372)))), ({ const Value t119644[] = {X_54395}; call(at14_54379, undefined, t119644, uint32_t(1)); })}; invoke(t119642, NM(165), SITE(80577), t119643, uint32_t(2)); }); });
(void)({ const Value t119645 = c2_54373; ({ const Value t119646[] = {m3_54372, Value((-num(m3_54372)))}; invoke(t119645, NM(137), SITE(80578), t119646, uint32_t(2)); }); });
(void)({ const double t119647 = (0.9 / num(m3_54372)); set(c2_54373, NM(144), Value(t119647), SITE(80579)); t119647; });
(void)call(f3_54396, undefined, nullptr, uint32_t(0));
(void)({ const Value t119648 = c2_54373; invoke(t119648, NM(61), SITE(80580), nullptr, uint32_t(0)); });
return undefined;
}
// function 46555
Value w8653(const Call& c) { (void)c;   const Value P14_54378 = c.fn->held_()[0]; const bool west_54382 = truthy(c.fn->held_()[1]); const Value h4_54380 = c.fn->held_()[2]; const Value c2_54373 = c.fn->held_()[3]; const bool white2_54388 = truthy(c.fn->held_()[4]); const Value snow2_54389 = c.fn->held_()[5]; const Value L2_54375 = c.fn->held_()[6]; const Value K_54369 = c.fn->held_()[7];   
Value wall4_54401 = ({ const Value t119650[] = {(west_54382 ? listed({Value(176.0), Value(180.0), Value(182.0)}) : ({ Value t119652 = listed({listed({Value(132.0), Value(96.0), Value(66.0)}), listed({Value(96.0), Value(116.0), Value(92.0)}), listed({Value(148.0), Value(74.0), Value(58.0)})}); element(t119652, double(i32((num(({ const Value t119651[] = {Value(1.0)}; call(h4_54380, undefined, t119651, uint32_t(1)); })) * 3.0)) | i32(0.0))); }))}; call(P14_54378, undefined, t119650, uint32_t(1)); });
(void)({ const Value t119653 = wall4_54401; set(c2_54373, NM(49), t119653, SITE(80581)); t119653; });
if (west_54382) {
{
(void)({ const Value t119654 = c2_54373; invoke(t119654, NM(141), SITE(80582), nullptr, uint32_t(0)); });
(void)({ const Value t119655 = c2_54373; ({ const Value t119656[] = {Value((-3.4)), Value(0.5)}; invoke(t119655, NM(148), SITE(80583), t119656, uint32_t(2)); }); });
(void)({ const Value t119657 = c2_54373; ({ const Value t119658[] = {Value((-3.4)), Value(2.3)}; invoke(t119657, NM(147), SITE(80584), t119658, uint32_t(2)); }); });
(void)({ const Value t119659 = c2_54373; ({ const Value t119660[] = {Value((-3.3)), Value(2.8), Value((-2.7)), Value(2.8)}; invoke(t119659, NM(329), SITE(80585), t119660, uint32_t(4)); }); });
(void)({ const Value t119661 = c2_54373; ({ const Value t119662[] = {Value(2.7), Value(2.8)}; invoke(t119661, NM(147), SITE(80586), t119662, uint32_t(2)); }); });
(void)({ const Value t119663 = c2_54373; ({ const Value t119664[] = {Value(3.4), Value(2.7), Value(3.4), Value(1.7)}; invoke(t119663, NM(329), SITE(80587), t119664, uint32_t(4)); }); });
(void)({ const Value t119665 = c2_54373; ({ const Value t119666[] = {Value(3.4), Value(0.5)}; invoke(t119665, NM(147), SITE(80588), t119666, uint32_t(2)); }); });
(void)({ const Value t119667 = c2_54373; invoke(t119667, NM(146), SITE(80589), nullptr, uint32_t(0)); });
(void)({ const Value t119668 = c2_54373; invoke(t119668, NM(143), SITE(80590), nullptr, uint32_t(0)); });
(void)({ const Value t119669 = c2_54373; invoke(t119669, NM(145), SITE(80591), nullptr, uint32_t(0)); });
(void)({ const Value t119671 = ({ const Value t119670[] = {listed({Value(60.0), Value(74.0), Value(84.0)})}; call(P14_54378, undefined, t119670, uint32_t(1)); }); set(c2_54373, NM(49), t119671, SITE(80592)); t119671; });
(void)({ const Value t119672 = c2_54373; ({ const Value t119673[] = {Value((-2.6)), Value(1.5), Value(1.2), Value(0.7)}; invoke(t119672, NM(243), SITE(80593), t119673, uint32_t(4)); }); });
(void)({ const Value t119674 = c2_54373; ({ const Value t119675[] = {Value(1.0), Value(1.5), Value(1.2), Value(0.7)}; invoke(t119674, NM(243), SITE(80594), t119675, uint32_t(4)); }); });
(void)({ const Value t119676 = c2_54373; ({ const Value t119677[] = {Value((-0.6)), Value(0.5), Value(0.9), Value(1.9)}; invoke(t119676, NM(338), SITE(80595), t119677, uint32_t(4)); }); });
if (white2_54388) {
{
(void)({ const Value t119678 = snow2_54389; set(c2_54373, NM(49), t119678, SITE(80596)); t119678; });
(void)({ const Value t119679 = c2_54373; ({ const Value t119680[] = {Value((-3.0)), Value(2.76), Value(5.8), Value(0.16)}; invoke(t119679, NM(243), SITE(80597), t119680, uint32_t(4)); }); });
}
}
}
} else {
{
(void)({ const Value t119681 = c2_54373; invoke(t119681, NM(141), SITE(80598), nullptr, uint32_t(0)); });
(void)({ const Value t119682 = c2_54373; ({ const Value t119683[] = {Value((-1.7)), Value(0.0), Value(3.4), Value(2.1)}; invoke(t119682, NM(235), SITE(80599), t119683, uint32_t(4)); }); });
(void)({ const Value t119684 = c2_54373; invoke(t119684, NM(143), SITE(80600), nullptr, uint32_t(0)); });
(void)({ const Value t119685 = c2_54373; invoke(t119685, NM(145), SITE(80601), nullptr, uint32_t(0)); });
(void)({ const Value t119687 = ({ const Value t119686[] = {listed({Value(92.0), Value(70.0), Value(62.0)})}; call(P14_54378, undefined, t119686, uint32_t(1)); }); set(c2_54373, NM(49), t119687, SITE(80602)); t119687; });
(void)({ const Value t119688 = c2_54373; invoke(t119688, NM(141), SITE(80603), nullptr, uint32_t(0)); });
(void)({ const Value t119689 = c2_54373; ({ const Value t119690[] = {Value((-2.0)), Value(2.05)}; invoke(t119689, NM(148), SITE(80604), t119690, uint32_t(2)); }); });
(void)({ const Value t119691 = c2_54373; ({ const Value t119692[] = {Value(0.0), Value(3.1)}; invoke(t119691, NM(147), SITE(80605), t119692, uint32_t(2)); }); });
(void)({ const Value t119693 = c2_54373; ({ const Value t119694[] = {Value(2.0), Value(2.05)}; invoke(t119693, NM(147), SITE(80606), t119694, uint32_t(2)); }); });
(void)({ const Value t119695 = c2_54373; invoke(t119695, NM(146), SITE(80607), nullptr, uint32_t(0)); });
(void)({ const Value t119696 = c2_54373; invoke(t119696, NM(143), SITE(80608), nullptr, uint32_t(0)); });
(void)({ const Value t119697 = snow2_54389; set(c2_54373, NM(49), t119697, SITE(80609)); t119697; });
(void)({ const Value t119698 = c2_54373; invoke(t119698, NM(143), SITE(80610), nullptr, uint32_t(0)); });
(void)({ const Value t119699 = c2_54373; invoke(t119699, NM(145), SITE(80611), nullptr, uint32_t(0)); });
(void)({ const Value t119704 = ((less(get(L2_54375, NM(189), SITE(80614)), Value(0.4), 1) && less(({ const Value t119703[] = {Value(2.0)}; call(h4_54380, undefined, t119703, uint32_t(1)); }), Value(0.5), 0)) ? ({ const Value t119700 = K_54369; ({ const Value t119701[] = {get(K_54369, NM(597), SITE(80612)), Value(0.9)}; invoke(t119700, NM(198), SITE(80613), t119701, uint32_t(2)); }); }) : ({ const Value t119702[] = {listed({Value(56.0), Value(66.0), Value(72.0)})}; call(P14_54378, undefined, t119702, uint32_t(1)); })); set(c2_54373, NM(49), t119704, SITE(80615)); t119704; });
(void)({ const Value t119705 = c2_54373; ({ const Value t119706[] = {Value(0.4), Value(1.0), Value(0.8), Value(0.7)}; invoke(t119705, NM(243), SITE(80616), t119706, uint32_t(4)); }); });
(void)({ const Value t119707 = c2_54373; ({ const Value t119708[] = {Value(0.4), Value(1.0), Value(0.8), Value(0.7)}; invoke(t119707, NM(338), SITE(80617), t119708, uint32_t(4)); }); });
(void)({ const Value t119709 = c2_54373; ({ const Value t119710[] = {Value((-1.2)), Value(0.0), Value(0.85), Value(1.8)}; invoke(t119709, NM(338), SITE(80618), t119710, uint32_t(4)); }); });
}
}
return undefined;
}
// function 46657
Value w8657(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_54373 = c.fn->held_()[0]; const Value here3_54374 = c.fn->held_()[1]; const Value L2_54375 = c.fn->held_()[2]; const Value st4_54381 = c.fn->held_()[3]; const Value P14_54378 = c.fn->held_()[4]; const Value h4_54380 = c.fn->held_()[5];   
(void)({ const Value t119793 = c2_54373; invoke(t119793, NM(141), SITE(80659), nullptr, uint32_t(0)); });
(void)({ const Value t119794 = c2_54373; ({ const Value t119795[] = {Value(0.0), Value(0.7)}; invoke(t119794, NM(148), SITE(80660), t119795, uint32_t(2)); }); });
(void)({ const Value t119796 = c2_54373; ({ const Value t119797[] = {Value(0.0), Value(2.3)}; invoke(t119796, NM(147), SITE(80661), t119797, uint32_t(2)); }); });
(void)({ const Value t119798 = c2_54373; invoke(t119798, NM(145), SITE(80662), nullptr, uint32_t(0)); });
{
double F6_54413 = ({ Value t119802 = ({ const Value t119799[] = {get(here3_54374, NM(468), SITE(80663)), Value(0.1), Value(0.4)}; call(G.ease_28, undefined, t119799, uint32_t(3)); }); Value t119803 = ({ const Value t119800[] = {get(L2_54375, NM(189), SITE(80664)), Value(0.4), Value(0.7)}; call(G.ease_28, undefined, t119800, uint32_t(3)); }); Jmax(Jmax(num(t119802), num(t119803)), num(({ const Value t119801[] = {st4_54381, Value(0.08), Value(0.18)}; call(G.ease_28, undefined, t119801, uint32_t(3)); }))); });
(void)({ const Value t119804 = c2_54373; ({ const Value t119805[] = {Value(0.0), Value((1.9 - (0.45 * F6_54413)))}; invoke(t119804, NM(165), SITE(80665), t119805, uint32_t(2)); }); });
(void)({ const Value t119806[] = {c2_54373, ({ const Value t119807[] = {Value(1.2), Value(0.15), Value(F6_54413)}; call(G.mix_26, undefined, t119807, uint32_t(3)); }), ({ const Value t119808[] = {Value(0.5), Value(1.05), Value(F6_54413)}; call(G.mix_26, undefined, t119808, uint32_t(3)); })}; call(G.awning_1314, undefined, t119806, uint32_t(3)); });
(void)({ const Value t119811 = ({ const Value t119809[] = {(less(({ const Value t119810[] = {Value(4.0)}; call(h4_54380, undefined, t119810, uint32_t(1)); }), Value(0.5), 0) ? listed({Value(196.0), Value(74.0), Value(58.0)}) : listed({Value(206.0), Value(184.0), Value(120.0)}))}; call(P14_54378, undefined, t119809, uint32_t(1)); }); set(c2_54373, NM(49), t119811, SITE(80666)); t119811; });
(void)({ const Value t119812 = c2_54373; invoke(t119812, NM(143), SITE(80667), nullptr, uint32_t(0)); });
(void)({ const Value t119813 = c2_54373; invoke(t119813, NM(145), SITE(80668), nullptr, uint32_t(0)); });
}
return undefined;
}
// function 50555
Value w8972(const Call& c) { (void)c;     Value v_56334 = c[0]; 
return Value(std::exp((-Jpow((num(v_56334) / 62.0), 1.9))));
}
// under2 51028
Value w8995(const Call& c) { (void)c;     Value K_56397 = c[0]; Value P14_56398 = c[1]; Value f3_56399 = c[2]; 
if (truthy(get(K_56397, NM(479), SITE(83688)))) {
(void)({ const Value t123997 = get(get(K_56397, NM(479), SITE(83689)), NM(1271), SITE(83690)); ({ const Value t123998[] = {f3_56399}; invoke(t123997, NM(5), SITE(83691), t123998, uint32_t(1)); }); });
} else {
(void)({ const Value t123999[] = {K_56397, P14_56398}; call(f3_56399, undefined, t123999, uint32_t(2)); });
}
return undefined;
}
// row 51511
Value w9021(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value n3_56550 = c[0]; Value f3_56551 = c[1]; Value i_56552 = c[2]; 
Value r_56553 = element(get(self, NM(586), SITE(84003)), n3_56550); double q2_56554 = double(i32(num(i_56552)) & i32(1023.0));
if (!equal(element(get(r_56553, NM(92), SITE(84004)), q2_56554), i_56552)) {
{
const Value t124382 = listOf(({ const Value t124379 = self; ({ const Value t124380[] = {Value((({ double t124381 = (num(i_56552) * G.STEP7_1538); (t124381 * num(element(G.Z3_1537, n3_56550))); }) / num(f3_56551))), element(G.Z3_1537, n3_56550), add(Value(700.0), n3_56550)}; invoke(t124379, NM(344), SITE(84005), t124380, uint32_t(3)); }); })); Value h4_56555 = element(t124382, 0.0); Value s2_56556 = element(t124382, 1.0);
(void)({ const Value t124383 = i_56552; put(get(r_56553, NM(92), SITE(84006)), Value(q2_56554), t124383); t124383; });
(void)({ const Value t124384 = h4_56555; put(get(r_56553, NM(167), SITE(84007)), Value(q2_56554), t124384); t124384; });
(void)({ const Value t124385 = s2_56556; put(get(r_56553, NM(439), SITE(84008)), Value(q2_56554), t124385); t124385; });
}
}
return Value(q2_56554);
}
// cone2 51668
Value w9036(const Call& c) { Globals& G = *now_; (void)c;     Value s2_56664 = c[0]; 
Value l_56665 = listed({listed({Value(0.0), Value(0.0), Value(0.0), Value(0.5), Value(4.0)}), listed({Value(0.0), Value(0.5), Value(0.0), Value(0.85), Value(3.0)}), listed({Value(0.0), Value(0.85), Value(0.0), Value(1.0), Value(2.0)})});
{ double i_56666 = 0.0;
for (; (i_56666 < 30.0); (i_56666 = (i_56666 + 1.0))) {
{
double y_56667 = (0.14 + ((0.82 * i_56666) / 30.0)); double d_56668 = (truthy(double(i32(i_56666) & i32(1.0))) ? 1.0 : (-1.0)); double w_56669 = ((((1.0 - y_56667) * 0.2) + 0.015) * (0.7 + (0.5 * num(({ const Value t124573[] = {s2_56664, Value(i_56666)}; call(G.hash_29, undefined, t124573, uint32_t(2)); })))));
(void)({ const Value t124574 = l_56665; ({ const Value t124575[] = {listed({Value(0.0), Value(y_56667), Value(((d_56668 * w_56669) * 0.6)), Value((y_56667 - 0.012)), Value(1.0)}), listed({Value(((d_56668 * w_56669) * 0.6)), Value((y_56667 - 0.012)), Value((d_56668 * w_56669)), Value((y_56667 + 0.012)), Value(1.0)})}; invoke(t124574, NM(5), SITE(84139), t124575, uint32_t(2)); }); });
if ((y_56667 < 0.75)) {
(void)({ const Value t124576 = l_56665; ({ const Value t124577[] = {listed({Value(((d_56668 * w_56669) * 0.55)), Value((y_56667 - 0.01)), Value(((d_56668 * w_56669) * 0.62)), Value((y_56667 - 0.035)), Value(1.0)})}; invoke(t124576, NM(5), SITE(84140), t124577, uint32_t(1)); }); });
}
}
} }
return l_56665;
}
// spotOf 51796
Value w9059(const Call& c) { Globals& G = *now_; (void)c;     Value w_56771 = c[0]; Value s2_56772 = c[1]; Value t_56773 = c[2]; Value d_56774 = c[3]; Value el2_56775 = c[4]; Value here3_56776 = c[5]; 
Value a2_56777 = ({ Value t124712; t124712 = ({ const Value t124714 = get(({ const Value t124713[] = {w_56771}; call(G.heavenOf_1281, undefined, t124713, uint32_t(1)); }), NM(69), SITE(84187)); if (t124714.none()) goto L124711; get(t124714, NM(75), SITE(84188)); }); L124711: t124712; });
if (truthy(({ const Value t124716 = ({ const bool t124715 = !truthy(a2_56777); t124715 ? Value(t124715) : get(get(w_56771, NM(63), SITE(84189)), NM(827), SITE(84190)); }); truthy(t124716) ? t124716 : Value(less(el2_56775, Value(3.0), 0)); }))) {
return Value(0.0);
}
Value dark4_56778 = ({ const Value t124717[] = {Value(({ const double t124720 = ({ Value t124718 = get(a2_56777, NM(542), SITE(84191)); Value t124719 = get(a2_56777, NM(158), SITE(84192)); Jmax(Jmax(num(t124718), num(t124719)), (0.8 * num(get(a2_56777, NM(1151), SITE(84193))))); }); truthy(t124720) ? t124720 : 0.0; }))}; call(G.clamp_25, undefined, t124717, uint32_t(1)); }); double back4_56779 = ({ Value t124723 = ({ const Value t124721[] = {Value((-std::cos(num(d_56774)))), Value((-0.2)), Value(0.5)}; call(G.ease_28, undefined, t124721, uint32_t(3)); }); Jmax(Jmax(num(t124723), (0.85 * num(({ const Value t124722[] = {el2_56775, Value(26.0), Value(44.0)}; call(G.ease_28, undefined, t124722, uint32_t(3)); })))), 0.55); });
return Value(({ double t124732 = ({ double t124729 = ({ double t124725 = (num(dark4_56778) * back4_56779); (t124725 * num(({ const Value t124724[] = {el2_56775, Value(3.0), Value(10.0)}; call(G.ease_28, undefined, t124724, uint32_t(3)); }))); }); (t124729 * num(({ const Value t124726[] = {({ const Value t124727[] = {get(w_56771, NM(86), SITE(84194)), Value(884.0), Value(({ double t124728 = (num(s2_56772) / 7000.0); (t124728 + (num(t_56773) * 0.8)); }))}; call(G.noise_30, undefined, t124727, uint32_t(3)); }), Value((-0.25)), Value(0.12)}; call(G.ease_28, undefined, t124726, uint32_t(3)); }))); }); (t124732 * (1.0 - num(({ const Value t124730[] = {({ const Value t124731 = get(here3_56776, NM(83), SITE(84195)); truthy(t124731) ? t124731 : Value(0.0); }), Value(0.02), Value(0.2)}; call(G.ease_28, undefined, t124730, uint32_t(3)); })))); }));
}
// poly 51856
Value w9065(const Call& c) { Globals& G = *now_; (void)c;     Value c2_56791 = c[0]; Value l_56792 = c[1]; Value X_56793 = c[2]; Value Y_56794 = c[3]; Value m3_56795 = c[4]; Value t124803 = c[5]; if (t124803.undef()) t124803 = Value(1.0); Value wide4_56796 = t124803; 
if (truthy(({ const bool t124806 = (equal(get(c2_56791, NM(286), SITE(84245)), Value(true)) && less(m3_56795, Value(2.0), 1)); !t124806 ? Value(t124806) : ({ const Value t124805 = ({ const Value t124804 = G.BEND_1581; truthy(t124804) ? t124804 : Value(!truthy(get(l_56792, NM(59), SITE(84246)))); }); truthy(t124805) ? t124805 : Value(less(m3_56795, Value(26.0), 2)); }); }))) {
{
if (truthy(get(l_56792, NM(194), SITE(84247)))) {
for (Walk t124807(get(l_56792, NM(194), SITE(84248))); t124807.next();) { Value q2_56797 = t124807.now();
(void)({ const Value t124808 = c2_56791; ({ const Value t124809[] = {q2_56797, X_56793, Y_56794, m3_56795, wide4_56796, G.BEND_1581}; invoke(t124808, NM(1325), SITE(84249), t124809, uint32_t(6)); }); });
}
} else {
(void)({ const Value t124810 = c2_56791; ({ const Value t124811[] = {l_56792, X_56793, Y_56794, m3_56795, wide4_56796, G.BEND_1581}; invoke(t124810, NM(1325), SITE(84250), t124811, uint32_t(6)); }); });
}
return undefined;
}
}
if (truthy(G.BEND_1581)) {
{
Value l1_56798 = ({ const Value t124812 = get(l_56792, NM(194), SITE(84251)); truthy(t124812) ? t124812 : listed({l_56792}); });
for (Walk t124813(l1_56798); t124813.next();) { Value l2_56799 = t124813.now();
{
(void)({ const Value t124814 = c2_56791; ({ const Value t124815[] = {add(X_56793, Value((({ double t124818 = (num(element(element(l2_56799, 0.0), 0.0)) * num(wide4_56796)); (t124818 + ({ double t124817 = ({ Value t124816 = G.BEND_1581; (num(t124816) * num(element(element(l2_56799, 0.0), 1.0))); }); (t124817 * num(element(element(l2_56799, 0.0), 1.0))); })); }) * num(m3_56795)))), Value((num(Y_56794) - (num(element(element(l2_56799, 0.0), 1.0)) * num(m3_56795))))}; invoke(t124814, NM(148), SITE(84252), t124815, uint32_t(2)); }); });
{ double i_56800 = 1.0;
for (; ({ double t124820 = i_56800; less(Value(t124820), lengthOf(l2_56799, SITE(84253)), 0); }); (i_56800 = (i_56800 + 1.0))) {
{
Value y_56801 = element(element(l2_56799, i_56800), 1.0);
(void)({ const Value t124821 = c2_56791; ({ const Value t124822[] = {add(X_56793, Value((({ double t124823 = (num(element(element(l2_56799, i_56800), 0.0)) * num(wide4_56796)); (t124823 + ((num(G.BEND_1581) * num(y_56801)) * num(y_56801))); }) * num(m3_56795)))), Value((num(Y_56794) - (num(y_56801) * num(m3_56795))))}; invoke(t124821, NM(147), SITE(84254), t124822, uint32_t(2)); }); });
}
} }
}
}
return undefined;
}
}
if (truthy(get(l_56792, NM(194), SITE(84255)))) {
{
for (Walk t124824(get(l_56792, NM(194), SITE(84256))); t124824.next();) { Value q2_56802 = t124824.now();
(void)({ const Value t124825[] = {c2_56791, q2_56802, X_56793, Y_56794, m3_56795, wide4_56796}; call(G.poly_1582, undefined, t124825, uint32_t(6)); });
}
return undefined;
}
}
if (truthy(({ const Value t124826 = get(l_56792, NM(59), SITE(84257)); !truthy(t124826) ? t124826 : Value(less(m3_56795, Value(26.0), 1)); }))) {
{
(void)({ const Value t124827 = c2_56791; ({ const Value t124828[] = {add(X_56793, Value(((num(element(element(l_56792, 0.0), 0.0)) * num(m3_56795)) * num(wide4_56796)))), Value((num(Y_56794) - (num(element(element(l_56792, 0.0), 1.0)) * num(m3_56795))))}; invoke(t124827, NM(148), SITE(84258), t124828, uint32_t(2)); }); });
{ double i_56803 = 1.0;
for (; ({ double t124830 = i_56803; (t124830 < (num(lengthOf(l_56792, SITE(84259))) - 1.0)); }); (i_56803 = (i_56803 + 1.0))) {
{
Value a2_56804 = element(l_56792, i_56803); Value b_56805 = element(l_56792, (i_56803 + 1.0));
(void)({ const Value t124831 = c2_56791; ({ const Value t124832[] = {add(X_56793, Value(((num(element(a2_56804, 0.0)) * num(m3_56795)) * num(wide4_56796)))), Value((num(Y_56794) - (num(element(a2_56804, 1.0)) * num(m3_56795)))), add(X_56793, Value((((num(({ Value t124833 = element(a2_56804, 0.0); add(t124833, element(b_56805, 0.0)); })) / 2.0) * num(m3_56795)) * num(wide4_56796)))), Value((num(Y_56794) - ((num(({ Value t124834 = element(a2_56804, 1.0); add(t124834, element(b_56805, 1.0)); })) / 2.0) * num(m3_56795))))}; invoke(t124831, NM(329), SITE(84260), t124832, uint32_t(4)); }); });
}
} }
return undefined;
}
}
(void)({ const Value t124835 = c2_56791; ({ const Value t124836[] = {add(X_56793, Value(((num(element(element(l_56792, 0.0), 0.0)) * num(m3_56795)) * num(wide4_56796)))), Value((num(Y_56794) - (num(element(element(l_56792, 0.0), 1.0)) * num(m3_56795))))}; invoke(t124835, NM(148), SITE(84261), t124836, uint32_t(2)); }); });
{ double i_56806 = 1.0;
for (; ({ double t124838 = i_56806; less(Value(t124838), lengthOf(l_56792, SITE(84262)), 0); }); (i_56806 = (i_56806 + 1.0))) {
(void)({ const Value t124839 = c2_56791; ({ const Value t124840[] = {add(X_56793, Value(((num(element(element(l_56792, i_56806), 0.0)) * num(m3_56795)) * num(wide4_56796)))), Value((num(Y_56794) - (num(element(element(l_56792, i_56806), 1.0)) * num(m3_56795))))}; invoke(t124839, NM(147), SITE(84263), t124840, uint32_t(2)); }); });
} }
return undefined;
}
// chest 57577
Value w9244(const Call& c) { (void)c;     Value e_57847 = c[0]; 
return Value((less(get(e_57847, NM(308), SITE(85873)), Value(270.0), 1) && less(get(e_57847, NM(308), SITE(85874)), Value(358.0), 0)));
}
// function 59978
Value w9454(const Call& c) { (void)c;   const double breath_58860 = num(c.fn->held_()[0]);  Value p_58869 = c[0]; 
return listed({element(p_58869, 0.0), add(element(p_58869, 1.0), Value(breath_58860))});
}
// mustangs 60019
Value w9459(const Call& c) { (void)c;     Value K_58894 = c[0]; Value q2_58895 = c[1]; Value T4_58896 = c[2]; 
(void)({ const Value t130224 = K_58894; ({ const Value t130225[] = {q2_58895, TX(967), made(SHAPE(1154), {Value(double(i32((3.0 + (num(({ const Value t130226 = T4_58896; ({ const Value t130227[] = {Value(1.0)}; invoke(t130226, NM(108), SITE(87576), t130227, uint32_t(1)); }); })) * 5.0))) | i32(0.0))), Value(20.0), listed({listed({TX(6935), TX(560)}), listed({TX(6937), TX(6969)}), listed({TX(6936), TX(437)}), listed({TX(6970), TX(6971)}), listed({TX(6972), TX(560)})})})}; invoke(t130224, NM(1429), SITE(87577), t130225, uint32_t(3)); }); });
return undefined;
}
// species 61426
Value w9597(const Call& c) { (void)c;     Value r_59491 = c[0]; 
return (less(r_59491, Value(0.7), 0) ? listed({TX(1792), Value(0.3), Value(0.8)}) : listed({TX(1811), Value(0.3), Value(0.7)}));
}
// warm8 62142
Value w9627(const Call& c) { Globals& G = *now_; (void)c;     Value e_59559 = c[0]; 
return ({ const Value t131516 = ({ const Value t131515[] = {e_59559}; call(G.dry2_1865, undefined, t131515, uint32_t(1)); }); !truthy(t131516) ? t131516 : Value(less(get(get(e_59559, NM(102), SITE(88359)), NM(84), SITE(88360)), Value(14.0), 1)); });
}
// mod 62318
Value w9632(const Call& c) { (void)c;     Value a2_59573 = c[0]; Value n3_59574 = c[1]; 
return Value(Jmod(num(add(Value(Jmod(num(a2_59573), num(n3_59574))), n3_59574)), num(n3_59574)));
}
// wob 63495
double f9750(double q2_60334, Value s2_60315, Box* e_60324) { Globals& G = *now_; 
return (14.0 * (num(({ const Value t133595[] = {s2_60315, e_60324->v, Value(q2_60334)}; call(G.hash_29, undefined, t133595, uint32_t(3)); })) - 0.5));
}
// haybarn 63682
Value w9767(const Call& c) { Globals& G = *now_; (void)c;     Value K_60454 = c[0]; Value i_60455 = c[1]; Value T4_60456 = c[2]; 
Value P14_60457 = ({ const Value t133929[] = {K_60454, T4_60456, made(SHAPE(177), {Value((less(({ const Value t133930 = T4_60456; ({ const Value t133931[] = {Value(1.0)}; invoke(t133930, NM(108), SITE(89792), t133931, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_1879, undefined, t133929, uint32_t(3)); }); double h4_60458 = (truthy(Jmod(num(get(i_60455, NM(86), SITE(89793))), 3.0)) ? 7.0 : 5.0);

(void)f9768((-15.0), 0.0, 24.0, h4_60458, P14_60457);
(void)({ const Value t133932 = P14_60457; ({ const Value t133933[] = {({ const Value t133936 = ({ const Value t133934 = listed({Value((-17.0)), Value((-8.4)), Value(0.4), Value(9.0), Value(12.0)}); ({ const Value t133935[] = {Value(0.0), Value(4.0)}; invoke(t133934, NM(197), SITE(89794), t133935, uint32_t(2)); }); }); ({ const Value t133937[] = {Value(function(w9769, "", 1, {}, 2))}; invoke(t133936, NM(41), SITE(89795), t133937, uint32_t(1)); }); }), get(P14_60457, NM(205), SITE(89796)), Value(1.6)}; invoke(t133932, NM(213), SITE(89797), t133933, uint32_t(3)); }); });
(void)({ const Value t133938 = P14_60457; ({ const Value t133939[] = {listed({listed({Value((-18.4)), Value(8.2)}), listed({Value((-4.0)), Value(11.4)}), listed({Value(10.4), Value(8.2)}), listed({Value(10.4), Value(7.8)}), listed({Value((-18.4)), Value(7.8)})}), ({ const Value t133940 = P14_60457; ({ const Value t133941[] = {listed({Value(176.0), Value(178.0), Value(172.0)})}; invoke(t133940, NM(217), SITE(89798), t133941, uint32_t(1)); }); })}; invoke(t133938, NM(211), SITE(89799), t133939, uint32_t(2)); }); });
(void)f9768(16.0, 0.0, 14.4, 4.8, P14_60457);
(void)({ const Value t133942 = P14_60457; ({ const Value t133943[] = {listed({listed({Value(15.6), Value(4.6)}), listed({Value(16.4), Value(6.0)}), listed({Value(30.0), Value(6.0)}), listed({Value(30.8), Value(4.6)})}), listed({Value(92.0), Value(122.0), Value(140.0)})}; invoke(t133942, NM(211), SITE(89800), t133943, uint32_t(2)); }); });
{ double e_60468 = 0.0;
for (; (e_60468 < 5.0); (e_60468 = (e_60468 + 1.0))) {
(void)({ const Value t133945 = P14_60457; ({ const Value t133946[] = {Value(((-26.0) + (e_60468 * 1.7))), Value(0.8), Value(0.8), listed({Value(178.0), Value(160.0), Value(92.0)})}; invoke(t133945, NM(215), SITE(89801), t133946, uint32_t(4)); }); });
} }
(void)({ const Value t133947 = K_60454; ({ const Value t133948[] = {made(SHAPE(430), {TX(1274), add(get(i_60455, NM(64), SITE(89802)), Value(12.0)), Value(1.0), Value(0.0), Value(5.4), ({ Value t133949 = G.PAINT_1889; element(t133949, Jmod(num(get(i_60455, NM(86), SITE(89803))), 7.0)); }), Value(0.0), Value(1.0), Value(true)}), Value((num(get(i_60455, NM(88), SITE(89804))) - 1.0)), Value(function(w9770, "", 1, {K_60454, i_60455}, 2))}; invoke(t133947, NM(1454), SITE(89805), t133948, uint32_t(3)); }); });
(void)({ const Value t133950[] = {K_60454, i_60455, Value((num(get(i_60455, NM(88), SITE(89806))) - 1.0)), listed({listed({Value(8.0), made(SHAPE(1556), {TX(615), Value(2.0), Value(1.0)})})})}; call(G.people3_1885, undefined, t133950, uint32_t(4)); });
return undefined;
}
// mascots 64283
Value w9845(const Call& c) { Globals& G = *now_; (void)c;     Value K_60866 = c[0]; Value q2_60867 = c[1]; Value T4_60868 = c[2]; 
if (less(get(get(K_60866, NM(102), SITE(90436)), NM(83), SITE(90437)), Value(0.3), 1)) {
return undefined;
}
Value P14_60869 = f92(K_60866, T4_60868, undefined); Value c2_60870 = ({ Value t134875 = listed({listed({Value(150.0), Value(90.0), Value(50.0)}), listed({Value(226.0), Value(180.0), Value(60.0)}), listed({Value(90.0), Value(130.0), Value(180.0)})}); element(t134875, Jmod(std::fabs(num(get(q2_60867, NM(92), SITE(90438)))), 3.0)); });
(void)({ const Value t134876 = P14_60869; ({ const Value t134877[] = {listed({listed({Value((-1.6)), Value(0.0)}), listed({Value((-1.75)), Value(1.2)}), listed({Value((-1.3)), Value(1.6)}), listed({Value((-0.7)), Value(1.6)}), listed({Value((-0.25)), Value(1.2)}), listed({Value((-0.4)), Value(0.0)})}), c2_60870}; invoke(t134876, NM(211), SITE(90439), t134877, uint32_t(2)); }); });
(void)({ const Value t134878 = P14_60869; ({ const Value t134879[] = {Value((-1.0)), Value(1.95), Value(0.46), c2_60870}; invoke(t134878, NM(215), SITE(90440), t134879, uint32_t(4)); }); });
(void)({ const Value t134880 = P14_60869; ({ const Value t134881[] = {Value((-1.36)), Value(2.32), Value(0.17), c2_60870}; invoke(t134880, NM(215), SITE(90441), t134881, uint32_t(4)); }); });
(void)({ const Value t134882 = P14_60869; ({ const Value t134883[] = {Value((-0.64)), Value(2.32), Value(0.17), c2_60870}; invoke(t134882, NM(215), SITE(90442), t134883, uint32_t(4)); }); });
(void)({ const Value t134884 = P14_60869; ({ const Value t134885[] = {Value((-0.86)), Value(1.84), Value(0.2), Value(0.15), listed({Value(240.0), Value(220.0), Value(190.0)}), Value(false)}; invoke(t134884, NM(216), SITE(90443), t134885, uint32_t(6)); }); });
(void)({ const Value t134886 = P14_60869; ({ const Value t134887[] = {Value((-0.72)), Value(2.05), Value(0.05), listed({Value(30.0), Value(28.0), Value(30.0)}), Value(false)}; invoke(t134886, NM(215), SITE(90444), t134887, uint32_t(5)); }); });
(void)({ const Value t134888 = P14_60869; ({ const Value t134889[] = {Value(0.7), Value(0.0), Value(0.9), Value(1.7), listed({Value(180.0), Value(186.0), Value(190.0)})}; invoke(t134888, NM(212), SITE(90445), t134889, uint32_t(5)); }); });
(void)({ const Value t134890 = P14_60869; ({ const Value t134891[] = {Value(0.85), Value(1.7), Value(0.6), Value(0.5), listed({Value(196.0), Value(200.0), Value(204.0)})}; invoke(t134890, NM(212), SITE(90446), t134891, uint32_t(5)); }); });
(void)({ const Value t134892 = P14_60869; ({ const Value t134893[] = {Value(1.05), Value(1.96), Value(1.8), listed({Value(90.0), Value(200.0), Value(255.0)}), Value(0.9), Value(0.5)}; invoke(t134892, NM(225), SITE(90447), t134893, uint32_t(6)); }); });
(void)({ const Value t134894 = P14_60869; ({ const Value t134895[] = {Value(1.28), Value(1.96), Value(1.8), listed({Value(90.0), Value(200.0), Value(255.0)}), Value(0.9), Value(0.5)}; invoke(t134894, NM(225), SITE(90448), t134895, uint32_t(6)); }); });
(void)({ const Value t134896[] = {K_60866, q2_60867, Value(0.0), made(SHAPE(1578), {Value(0.7), Value(1.0), TX(949)})}; call(G.one4_1905, undefined, t134896, uint32_t(4)); });
(void)({ const Value t134897[] = {K_60866, q2_60867, Value(3.2), made(SHAPE(204), {TX(614), Value((-1.0))}), Value(1.0)}; call(G.one4_1905, undefined, t134897, uint32_t(5)); });
return undefined;
}
// blowntire 65057
Value w9933(const Call& c) { Globals& G = *now_; (void)c;     Value K_61346 = c[0]; Value q2_61347 = c[1]; Value T4_61348 = c[2]; 
Value P14_61349 = f92(K_61346, T4_61348, undefined);
(void)({ const Value t136142[] = {K_61346, q2_61347, Value(0.0), TX(1943), Value(4.6), ({ Value t136143 = G.PAINT2_1909; element(t136143, Jmod(std::fabs(num(get(q2_61347, NM(92), SITE(91213)))), 7.0)); })}; call(G.lying2_1910, undefined, t136142, uint32_t(6)); });
(void)({ const Value t136144 = P14_61349; ({ const Value t136145[] = {Value((-3.4)), Value(0.34), Value(0.34), listed({Value(44.0), Value(44.0), Value(46.0)})}; invoke(t136144, NM(215), SITE(91214), t136145, uint32_t(4)); }); });
(void)({ const Value t136146 = P14_61349; ({ const Value t136147[] = {listed({listed({listed({Value(3.4), Value(0.0)}), listed({Value(3.7), Value(0.6)}), listed({Value(4.0), Value(0.0)}), listed({Value(3.4), Value(0.0)})})}), listed({Value(214.0), Value(60.0), Value(46.0)}), Value(1.6)}; invoke(t136146, NM(213), SITE(91215), t136147, uint32_t(3)); }); });
(void)({ const Value t136148[] = {K_61346, q2_61347, Value((-2.6)), made(SHAPE(3), {TX(615), Value(1.0)})}; call(G.one4_1905, undefined, t136148, uint32_t(4)); });
(void)({ const Value t136149[] = {K_61346, q2_61347, Value(5.2), made(SHAPE(3), {TX(49), Value((-1.0))}), Value(1.0)}; call(G.one4_1905, undefined, t136149, uint32_t(5)); });
return undefined;
}
// function 65850
Value w9995(const Call& c) { (void)c;   const Value first3_61782 = c.fn->held_()[0];  Value K_61783 = c[0]; Value n3_61784 = c[1]; Value z_61785 = c[2]; Value i0_61786 = c[3]; Value N8_61787 = c[4]; Value x02_61788 = c[5]; Value dx_61789 = c[6]; Value SP_61790 = c[7]; Value Y_61791 = c[8]; 
bool wet6_61792 = (equal(get(({ Value t137359 = get(K_61783, NM(351), SITE(91959)); element(t137359, get(K_61783, NM(352), SITE(91960))); }), NM(1514), SITE(91961)), TX(1887)) || equal(get(({ Value t137360 = get(K_61783, NM(351), SITE(91962)); element(t137360, get(K_61783, NM(354), SITE(91963))); }), NM(1514), SITE(91964)), TX(1887)));
if (wet6_61792) {
(void)f2459(K_61783, n3_61784, z_61785, i0_61786, N8_61787, x02_61788, dx_61789, SP_61790, Y_61791);
}
(void)({ const Value t137361[] = {K_61783, n3_61784, z_61785, i0_61786, N8_61787, x02_61788, dx_61789, SP_61790, Y_61791}; call(first3_61782, undefined, t137361, uint32_t(9)); });
if (!wet6_61792) {
(void)f2459(K_61783, n3_61784, z_61785, i0_61786, N8_61787, x02_61788, dx_61789, SP_61790, Y_61791);
}
(void)f2468(K_61783, z_61785, i0_61786, N8_61787, x02_61788, dx_61789);
if (equal(z_61785, Value(900.0))) {
(void)f2489(K_61783);
}
(void)f2491(K_61783, z_61785);
if (equal(z_61785, Value(95.0))) {
(void)f2500(K_61783);
}
return undefined;
}
// people 66805
Value w10090(const Call& c) { Globals& G = *now_; (void)c;     Value c2_62138 = c[0]; Value a2_62139 = c[1]; Value b_62140 = c[2]; Value y_62141 = c[3]; 
double n3_62142 = Jmax(3.0, Jround(((num(b_62140) - num(a2_62139)) / 0.42)));
{ double i_62143 = 0.0;
for (; (i_62143 < n3_62142); (i_62143 = (i_62143 + 1.0))) {
{
Value x_62144 = ({ Value t137782 = add(a2_62139, Value(0.2)); add(t137782, Value((({ double t137781 = ((num(b_62140) - num(a2_62139)) - 0.4); (t137781 * i_62143); }) / (n3_62142 - 1.0)))); }); Value h4_62145 = ({ Value t137784 = add(y_62141, Value(0.42)); add(t137784, Value((0.09 * num(({ const Value t137783[] = {Value(i_62143), Value(77.0)}; call(G.hash_29, undefined, t137783, uint32_t(2)); }))))); });
(void)({ const Value t137785 = c2_62138; ({ const Value t137786[] = {Value((num(x_62144) - 0.17)), y_62141}; invoke(t137785, NM(148), SITE(92084), t137786, uint32_t(2)); }); });
(void)({ const Value t137787 = c2_62138; ({ const Value t137788[] = {Value((num(x_62144) - 0.16)), Value((num(h4_62145) - 0.06))}; invoke(t137787, NM(147), SITE(92085), t137788, uint32_t(2)); }); });
(void)({ const Value t137789 = c2_62138; ({ const Value t137790[] = {Value((num(x_62144) - 0.14)), h4_62145, x_62144, h4_62145}; invoke(t137789, NM(329), SITE(92086), t137790, uint32_t(4)); }); });
(void)({ const Value t137791 = c2_62138; ({ const Value t137792[] = {add(x_62144, Value(0.15)), h4_62145, add(x_62144, Value(0.17)), Value((num(h4_62145) - 0.06))}; invoke(t137791, NM(329), SITE(92087), t137792, uint32_t(4)); }); });
(void)({ const Value t137793 = c2_62138; ({ const Value t137794[] = {add(x_62144, Value(0.18)), y_62141}; invoke(t137793, NM(147), SITE(92088), t137794, uint32_t(2)); }); });
(void)({ const Value t137795 = c2_62138; invoke(t137795, NM(146), SITE(92089), nullptr, uint32_t(0)); });
(void)({ const Value t137796 = c2_62138; ({ const Value t137797[] = {add(x_62144, Value(0.11)), add(h4_62145, Value(0.14))}; invoke(t137796, NM(148), SITE(92090), t137797, uint32_t(2)); }); });
(void)({ const Value t137798 = c2_62138; ({ const Value t137799[] = {x_62144, add(h4_62145, Value(0.14)), Value(0.11), Value(0.0), Value(G.TAU36_1985)}; invoke(t137798, NM(158), SITE(92091), t137799, uint32_t(5)); }); });
}
} }
return Value(true);
}
// function 67096
Value w10150(const Call& c) { (void)c;   const Value c2_62387 = c.fn->held_()[0];  const Value t138195 = listOf(c[0]); Value x_62396 = element(t138195, 0.0); Value y_62397 = element(t138195, 1.0); Value j_62398 = c[1]; 
return ({ const Value t138196 = c2_62387; const Value t138197 = element(t138196, (truthy(j_62398) ? TX(89) : TX(90))); ({ const Value t138198[] = {x_62396, y_62397}; call(t138197, t138196, t138198, uint32_t(2)); }); });
}
// function 67708
Value w10229(const Call& c) { (void)c;     Value a2_62822 = c[0]; 
return listed({listed({a2_62822, Value(0.5)}), listed({a2_62822, Value(3.4)})});
}
// function 67764
Value w10237(const Call& c) { (void)c;   const Value K_62852 = c.fn->held_()[0]; const Value k_62856 = c.fn->held_()[1]; const Value i_62853 = c.fn->held_()[2];   
{ double j_62857 = 0.0;
for (; (j_62857 < 5.0); (j_62857 = (j_62857 + 1.0))) {
(void)({ const Value t139641 = K_62852; ({ const Value t139642[] = {k_62856, Value(({ double t139644 = (num(get(i_62853, NM(64), SITE(93278))) - 9.5); (t139644 + ({ double t139643 = j_62857; (t139643 * (equal(k_62856, TX(1225)) ? 1.5 : 2.6)); })); })), Value((num(get(i_62853, NM(88), SITE(93279))) - 1.0)), made(SHAPE(1656), {Value((truthy(double(i32(j_62857) & i32(1.0))) ? (-1.0) : 1.0)), Value(((std::sin(({ double t139645 = (num(get(K_62852, NM(105), SITE(93280))) * 0.3); (t139645 + (j_62857 * 2.0)); })) > 0.0) ? 0.7 : 0.0)), TX(7513), TX(7513), ({ Value t139646 = get(K_62852, NM(105), SITE(93281)); add(t139646, Value(j_62857)); }), Value(double(i32(j_62857) & i32(3.0)))})}; invoke(t139641, NM(926), SITE(93282), t139642, uint32_t(4)); }); });
} }
return undefined;
}
// onStreet 68750
Value w10301(const Call& c) { (void)c;     Value g_63259 = c[0]; Value t140982 = c[1]; if (t140982.undef()) t140982 = Value(12.0); Value w_63260 = t140982; Value t140983 = c[2]; if (t140983.undef()) t140983 = Value(false); Value always_63261 = t140983; Value t140984 = c[3]; if (t140984.undef()) t140984 = null; Value heap5_63262 = t140984; 
return Value(function(w10302, "", 3, {heap5_63262, w_63260, g_63259, always_63261}, 2));
}
// greens 68957
Value w10338(const Call& c) { Globals& G = *now_; (void)c;     Value S37_63364 = c[0]; 
const Value t141204 = S37_63364; needObject(t141204); Value P14_63365 = get(t141204, NM(614), SITE(94321)); Value mat5_63366 = get(t141204, NM(206), SITE(94322));
if (less(({ const Value t141205 = S37_63364; ({ const Value t141206[] = {Value(1.0)}; invoke(t141205, NM(108), SITE(94323), t141206, uint32_t(1)); }); }), Value(0.55), 0)) {
(void)({ const Value t141207[] = {S37_63364, Value((-0.6)), ({ const Value t141208 = S37_63364; ({ const Value t141209[] = {G.CLOTHS_2041, Value(2.0)}; invoke(t141208, NM(899), SITE(94324), t141209, uint32_t(2)); }); })}; call(G.sunshade_5763, undefined, t141207, uint32_t(3)); });
}
(void)({ const Value t141210 = P14_63365; ({ const Value t141211[] = {listed({listed({Value((-2.0)), Value(0.0)}), listed({Value((-1.8)), Value(0.1)}), listed({Value(1.9), Value(0.1)}), listed({Value(2.1), Value(0.0)})}), ({ const Value t141212[] = {listed({Value(196.0), Value(178.0), Value(132.0)})}; call(mat5_63366, undefined, t141212, uint32_t(1)); })}; invoke(t141210, NM(211), SITE(94325), t141211, uint32_t(2)); }); });
(void)({ const Value t141213 = S37_63364; ({ const Value t141214[] = {Value(function(w10339, "", 0, {S37_63364}, 2))}; invoke(t141213, NM(1015), SITE(94326), t141214, uint32_t(1)); }); });
(void)({ const Value t141215[] = {S37_63364, listed({Value((-2.2)), Value(2.4)})}; call(G.buyers_2056, undefined, t141215, uint32_t(2)); });
return undefined;
}
// firewood 69011
Value w10347(const Call& c) { Globals& G = *now_; (void)c;     Value S37_63387 = c[0]; 
const Value t141281 = S37_63387; needObject(t141281); Value P14_63388 = get(t141281, NM(614), SITE(94364)); Value mat5_63389 = get(t141281, NM(206), SITE(94365)); Value r_63390 = get(t141281, NM(108), SITE(94366)); Value K_63391 = get(t141281, NM(968), SITE(94367));
{ double e_63392 = 0.0;
for (; (e_63392 < 4.0); (e_63392 = (e_63392 + 1.0))) {
{
double x_63393 = ((-2.0) + (e_63392 * 0.92)); double y_63394 = ((e_63392 == 3.0) ? 0.5 : 0.0); double w_63395 = 0.8;
(void)({ const Value t141283 = P14_63388; ({ const Value t141284[] = {listed({listed({Value((x_63393 - (w_63395 / 2.0))), Value(y_63394)}), listed({Value(((x_63393 - (w_63395 / 2.0)) - 0.04)), Value((y_63394 + 0.5))}), listed({Value(((x_63393 + (w_63395 / 2.0)) + 0.04)), Value((y_63394 + 0.52))}), listed({Value((x_63393 + (w_63395 / 2.0))), Value(y_63394)})}), ({ const Value t141285[] = {listed({Value((142.0 + (10.0 * num(({ const Value t141286[] = {Value(e_63392)}; call(r_63390, undefined, t141286, uint32_t(1)); }))))), Value(106.0), Value(78.0)})}; call(mat5_63389, undefined, t141285, uint32_t(1)); })}; invoke(t141283, NM(211), SITE(94368), t141284, uint32_t(2)); }); });
if (truthy(get(S37_63387, NM(356), SITE(94369)))) {
{
Value l_63396 = Value(array());
{ double k_63397 = 0.0;
for (; (k_63397 < 5.0); (k_63397 = (k_63397 + 1.0))) {
(void)({ const Value t141288 = l_63396; ({ const Value t141289[] = {listed({listed({Value((x_63393 - (w_63395 / 2.0))), Value(((y_63394 + 0.08) + (k_63397 * 0.09)))}), listed({Value((x_63393 + (w_63395 / 2.0))), Value(((y_63394 + 0.1) + (k_63397 * 0.085)))})})}; invoke(t141288, NM(5), SITE(94370), t141289, uint32_t(1)); }); });
} }
(void)({ const Value t141290 = P14_63388; ({ const Value t141291[] = {l_63396, ({ const Value t141292[] = {S37_63387, Value(0.28)}; call(G.K__2047, undefined, t141292, uint32_t(2)); }), Value(0.7)}; invoke(t141290, NM(213), SITE(94371), t141291, uint32_t(3)); }); });
(void)({ const Value t141293 = P14_63388; ({ const Value t141294[] = {listed({listed({listed({Value((x_63393 - 0.2)), Value(y_63394)}), listed({Value((x_63393 - 0.2)), Value((y_63394 + 0.5))})}), listed({listed({Value((x_63393 + 0.22)), Value(y_63394)}), listed({Value((x_63393 + 0.22)), Value((y_63394 + 0.5))})})}), ({ const Value t141295[] = {listed({Value(206.0), Value(186.0), Value(140.0)})}; call(mat5_63389, undefined, t141295, uint32_t(1)); }), Value(1.1)}; invoke(t141293, NM(213), SITE(94372), t141294, uint32_t(3)); }); });
}
}
}
} }
(void)({ const Value t141296 = S37_63387; ({ const Value t141297[] = {Value(function(w10348, "", 0, {P14_63388, mat5_63389}, 2))}; invoke(t141296, NM(1015), SITE(94373), t141297, uint32_t(1)); }); });
(void)({ const Value t141298 = S37_63387; ({ const Value t141299[] = {Value(function(w10349, "", 0, {K_63391, S37_63387}, 2))}; invoke(t141298, NM(1015), SITE(94374), t141299, uint32_t(1)); }); });
return undefined;
}
// lampRow 70443
Value w10463(const Call& c) { Globals& G = *now_; (void)c;     Value K_63877 = c[0]; Value P14_63878 = c[1]; Value l_63879 = c[2]; Value q2_63880 = c[3]; Value t142441 = c[4]; if (t142441.undef()) t142441 = Value(1.0); Value a2_63881 = t142441; Value t142442 = c[5]; if (t142442.undef()) t142442 = Value(0.9); Value r_63882 = t142442; 
Value n3_63883 = get(get(K_63877, NM(154), SITE(95035)), NM(189), SITE(95036));
if (less(n3_63883, Value(0.01), 0)) {
return undefined;
}
const Value t142443 = K_63877; needObject(t142443); Value c2_63884 = get(t142443, NM(110), SITE(95037)); Value w_63885 = ({ const Value t142444[] = {Value((0.14 * num(get(P14_63878, NM(200), SITE(95038))))), Value(1.2), Value(2.6)}; call(G.clamp_25, undefined, t142444, uint32_t(3)); });
for (Walk t142445(l_63879); t142445.next();) { const Value t142446 = listOf(t142445.now()); Value x_63886 = element(t142446, 0.0); Value y_63887 = element(t142446, 1.0);
{
if (truthy(r_63882)) {
(void)({ const Value t142447[] = {K_63877, ({ const Value t142448 = P14_63878; ({ const Value t142449[] = {x_63886}; invoke(t142448, NM(90), SITE(95039), t142449, uint32_t(1)); }); }), ({ const Value t142450 = P14_63878; ({ const Value t142451[] = {y_63887}; invoke(t142450, NM(207), SITE(95040), t142451, uint32_t(1)); }); }), Value(((num(r_63882) * num(get(P14_63878, NM(200), SITE(95041)))) + 3.0)), q2_63880, Value(((0.32 * num(n3_63883)) * num(a2_63881)))}; call(G.glow2_2079, undefined, t142447, uint32_t(6)); });
}
(void)({ const Value t142456 = ({ const Value t142452 = K_63877; ({ const Value t142453[] = {({ const Value t142454 = K_63877; ({ const Value t142455[] = {q2_63880, G.WHITE12_2068, Value(0.3)}; invoke(t142454, NM(199), SITE(95042), t142455, uint32_t(3)); }); }), Value((num(n3_63883) * num(a2_63881)))}; invoke(t142452, NM(198), SITE(95043), t142453, uint32_t(2)); }); }); set(c2_63884, NM(49), t142456, SITE(95044)); t142456; });
(void)({ const Value t142457 = c2_63884; ({ const Value t142458[] = {Value(({ Value t142461 = ({ const Value t142459 = P14_63878; ({ const Value t142460[] = {x_63886}; invoke(t142459, NM(90), SITE(95045), t142460, uint32_t(1)); }); }); (num(t142461) - (num(w_63885) / 2.0)); })), Value(({ Value t142464 = ({ const Value t142462 = P14_63878; ({ const Value t142463[] = {y_63887}; invoke(t142462, NM(207), SITE(95046), t142463, uint32_t(1)); }); }); (num(t142464) - (num(w_63885) / 2.0)); })), w_63885, w_63885}; invoke(t142457, NM(243), SITE(95047), t142458, uint32_t(4)); }); });
}
}
return undefined;
}
// sail 70868
Value f10488(double a2_64199, double h4_64200, double w_64201, Value P14_64197, Value T4_64186, double m3_64196, Value css11_64189) { Globals& G = *now_; 
(void)({ const Value t143485 = P14_64197; ({ const Value t143486[] = {listed({listed({Value((a2_64199 - (w_64201 * 0.5))), Value(4.0)}), listed({Value((a2_64199 - (w_64201 * 0.62))), Value((h4_64200 * 0.6)), Value((a2_64199 - (w_64201 * 0.3))), Value(h4_64200)}), listed({Value((a2_64199 + (w_64201 * 0.2))), Value((h4_64200 + 1.6))}), listed({Value((a2_64199 + (w_64201 * 0.72))), Value((h4_64200 * 0.55)), Value((a2_64199 + (w_64201 * 0.52))), Value(4.2)})}), ({ const Value t143487 = T4_64186; ({ const Value t143488[] = {listed({Value(172.0), Value(98.0), Value(58.0)})}; invoke(t143487, NM(206), SITE(95701), t143488, uint32_t(1)); }); })}; invoke(t143485, NM(461), SITE(95702), t143486, uint32_t(2)); }); });
if ((m3_64196 > 0.8)) {
(void)({ const Value t143489 = P14_64197; ({ const Value t143490[] = {({ const Value t143491 = listed({Value(0.3), Value(0.48), Value(0.66), Value(0.84)}); ({ const Value t143492[] = {Value(function(w10489, "", 1, {Value(a2_64199), Value(w_64201), Value(h4_64200)}, 2))}; invoke(t143491, NM(41), SITE(95703), t143492, uint32_t(1)); }); }), ({ const Value t143493[] = {G.BLACK11_2070, Value(0.3)}; call(css11_64189, undefined, t143493, uint32_t(2)); }), Value(0.7)}; invoke(t143489, NM(213), SITE(95704), t143490, uint32_t(3)); }); });
}
return undefined;
}
// cranes 71048
Value w10501(const Call& c) { Globals& G = *now_; (void)c;     Value K_64316 = c[0]; Value i_64317 = c[1]; Value T4_64318 = c[2]; 
const Value t143894 = T4_64318; needObject(t143894); Value r_64319 = get(t143894, NM(108), SITE(95953)); double m3_64320 = Jmax(num(get(T4_64318, NM(200), SITE(95954))), 0.3); Value P14_64321 = ({ const Value t143895[] = {K_64316, get(T4_64318, NM(90), SITE(95955)), add(get(T4_64318, NM(33), SITE(95956)), Value(2.0)), Value(m3_64320), get(T4_64318, NM(204), SITE(95957))}; call(G.pen5_2078, undefined, t143895, uint32_t(5)); }); Value q2_64322 = ({ const Value t143896 = T4_64318; ({ const Value t143897[] = {listed({Value(176.0), Value(170.0), Value(158.0)})}; invoke(t143896, NM(206), SITE(95958), t143897, uint32_t(1)); }); });
(void)({ const double t143898 = 0.9; set(get(K_64316, NM(110), SITE(95959)), NM(144), Value(t143898), SITE(95960)); t143898; });
{ double j_64323 = 0.0;
for (; (j_64323 < 4.0); (j_64323 = (j_64323 + 1.0))) {
{
double a2_64324 = ((j_64323 - 1.5) * 62.0); double h4_64325 = (34.0 + (46.0 * num(({ const Value t143900[] = {Value(j_64323)}; call(r_64319, undefined, t143900, uint32_t(1)); })))); double turn4_64326 = ((std::sin(({ double t143901 = (num(get(K_64316, NM(105), SITE(95961))) * 0.05); (t143901 + (j_64323 * 2.0)); })) * 0.8) + 0.3);
(void)({ const Value t143902 = P14_64321; ({ const Value t143903[] = {Value((a2_64324 - 12.0)), Value(0.0), Value(24.0), Value(h4_64325), q2_64322}; invoke(t143902, NM(212), SITE(95962), t143903, uint32_t(5)); }); });
if ((m3_64320 > 0.4)) {
(void)({ const Value t143904 = P14_64321; ({ const Value t143905[] = {({ const Value t143906 = global(NM(136), SITE(95963)); ({ const Value t143907[] = {made(SHAPE(10), {Value(7.0)}), Value(function(w10502, "", 2, {Value(a2_64324), Value(h4_64325)}, 2))}; invoke(t143906, NM(80), SITE(95964), t143907, uint32_t(2)); }); }), ({ const Value t143908 = K_64316; ({ const Value t143909[] = {G.BLACK11_2070, Value(0.22)}; invoke(t143908, NM(198), SITE(95965), t143909, uint32_t(2)); }); }), Value(0.7)}; invoke(t143904, NM(213), SITE(95966), t143905, uint32_t(3)); }); });
}
(void)({ const Value t143910 = P14_64321; ({ const Value t143911[] = {listed({listed({listed({Value((a2_64324 + 15.0)), Value(0.0)}), listed({Value((a2_64324 + 15.0)), Value((h4_64325 + 24.0))})}), listed({listed({Value(((a2_64324 + 15.0) - (12.0 * turn4_64326))), Value((h4_64325 + 18.0))}), listed({Value(((a2_64324 + 15.0) + (40.0 * turn4_64326))), Value((h4_64325 + 18.0))})}), listed({listed({Value((a2_64324 + 15.0)), Value((h4_64325 + 24.0))}), listed({Value(((a2_64324 + 15.0) + (34.0 * turn4_64326))), Value((h4_64325 + 18.0))})}), listed({listed({Value((a2_64324 + 15.0)), Value((h4_64325 + 24.0))}), listed({Value(((a2_64324 + 15.0) - (10.0 * turn4_64326))), Value((h4_64325 + 18.0))})}), listed({listed({Value(((a2_64324 + 15.0) + (26.0 * turn4_64326))), Value((h4_64325 + 18.0))}), listed({Value(((a2_64324 + 15.0) + (26.0 * turn4_64326))), Value((h4_64325 + 4.0))})})}), ({ const Value t143912 = T4_64318; ({ const Value t143913[] = {listed({Value(214.0), Value(160.0), Value(62.0)})}; invoke(t143912, NM(206), SITE(95967), t143913, uint32_t(1)); }); }), Value(1.1)}; invoke(t143910, NM(213), SITE(95968), t143911, uint32_t(3)); }); });
if (less(get(get(K_64316, NM(154), SITE(95969)), NM(189), SITE(95970)), Value(0.01), 1)) {
(void)({ const Value t143914 = T4_64318; ({ const Value t143915[] = {Value((((a2_64324 + 15.0) * m3_64320) / num(get(T4_64318, NM(200), SITE(95971))))), Value((((h4_64325 + 24.0) * m3_64320) / num(get(T4_64318, NM(200), SITE(95972)))))}; invoke(t143914, NM(1079), SITE(95973), t143915, uint32_t(2)); }); });
}
}
} }
return undefined;
}
// function 73411
Value w10654(const Call& c) { (void)c;   const Value q2_65494 = c.fn->held_()[0]; const Value K_65493 = c.fn->held_()[1];  Value X_65495 = c[0]; 
return (less(get(q2_65494, NM(88), SITE(98123)), Value(52.0), 0) ? ({ const Value t147291 = get(K_65493, NM(101), SITE(98118)); ({ const Value t147292[] = {X_65495}; invoke(t147291, NM(344), SITE(98119), t147292, uint32_t(1)); }); }) : ({ const Value t147293 = get(K_65493, NM(63), SITE(98120)); ({ const Value t147294[] = {X_65495, get(q2_65494, NM(88), SITE(98121))}; invoke(t147293, NM(6), SITE(98122), t147294, uint32_t(2)); }); }));
}
// palmlorry 73649
Value w10669(const Call& c) { Globals& G = *now_; (void)c;     Value K_65654 = c[0]; Value q2_65655 = c[1]; Value T4_65656 = c[2]; 
Value P14_65657 = ({ const Value t147771[] = {K_65654, get(T4_65656, NM(0), SITE(98442)), get(T4_65656, NM(33), SITE(98443)), get(T4_65656, NM(200), SITE(98444)), get(T4_65656, NM(205), SITE(98445))}; call(G.pen5_2078, undefined, t147771, uint32_t(5)); }); Value f3_65658 = get(T4_65656, NM(143), SITE(98446));
(void)({ const Value t147772 = K_65654; ({ const Value t147773[] = {made(SHAPE(1678), {TX(1981), get(q2_65655, NM(92), SITE(98447)), get(q2_65655, NM(64), SITE(98448)), Value(1.0), Value(0.0), Value(8.3), ({ Value t147774 = listed({TX(7559), TX(7570), TX(7572)}); element(t147774, Jmod(double(i32(num(get(q2_65655, NM(92), SITE(98449)))) & i32(255.0)), 3.0)); }), TX(7573), Value(0.0), Value(1.0), Value(true)}), get(q2_65655, NM(88), SITE(98450)), ({ const Value t147775[] = {K_65654, q2_65655}; call(G.verge3_2174, undefined, t147775, uint32_t(2)); })}; invoke(t147772, NM(1454), SITE(98451), t147773, uint32_t(3)); }); });

{ double j_65667 = 0.0;
for (; (j_65667 < 2.0); (j_65667 = (j_65667 + 1.0))) {
{ double e_65668 = 0.0;
for (; ({ double t147778 = e_65668; (t147778 < (15.0 - (j_65667 * 3.0))); }); (e_65668 = (e_65668 + 1.0))) {
(void)({ double t147782 = ({ double t147779 = ((-3.9) + (j_65667 * 0.6)); (t147779 + (e_65668 * 0.4)); }); double t147783 = ({ double t147780 = (2.98 + (j_65667 * 0.3)); (t147780 + (0.06 * double(i32(e_65668) & i32(1.0)))); }); f10670(t147782, t147783, ({ double t147781 = e_65668; (t147781 + (j_65667 * 5.0)); }), q2_65655, P14_65657, f3_65658, T4_65656); });
} }
} }
{ double j_65669 = 0.0;
for (; (j_65669 < 2.0); (j_65669 = (j_65669 + 1.0))) {
{ double e_65670 = 0.0;
for (; ({ double t147786 = e_65670; (t147786 < (7.0 - (j_65669 * 2.0))); }); (e_65670 = (e_65670 + 1.0))) {
(void)({ double t147789 = ({ double t147787 = ((-6.7) + (j_65669 * 0.4)); (t147787 + (e_65670 * 0.4)); }); double t147790 = (0.2 + (j_65669 * 0.32)); f10670(t147789, t147790, (({ double t147788 = e_65670; (t147788 + j_65669); }) + 3.0), q2_65655, P14_65657, f3_65658, T4_65656); });
} }
} }
(void)({ const Value t147791 = K_65654; ({ const Value t147792[] = {Value((num(get(q2_65655, NM(64), SITE(98452))) - 5.0)), Value((num(get(q2_65655, NM(88), SITE(98453))) - 0.3)), ({ Obj* t147793 = object(3); copyInto(t147793, ({ const Value t147794 = K_65654; ({ const Value t147795[] = {get(q2_65655, NM(92), SITE(98454))}; invoke(t147794, NM(330), SITE(98455), t147795, uint32_t(1)); }); })); t147793->put(NM(95), TX(949)); t147793->put(NM(96), Value(1.0)); Value{t147793}; })}; invoke(t147791, NM(107), SITE(98456), t147792, uint32_t(3)); }); });
(void)({ const Value t147796 = K_65654; ({ const Value t147797[] = {Value((num(get(q2_65655, NM(64), SITE(98457))) - 7.4)), Value((num(get(q2_65655, NM(88), SITE(98458))) - 0.3)), ({ Obj* t147798 = object(4); copyInto(t147798, ({ const Value t147799 = K_65654; ({ const Value t147800[] = {add(get(q2_65655, NM(92), SITE(98459)), Value(1.0))}; invoke(t147799, NM(330), SITE(98460), t147800, uint32_t(1)); }); })); t147798->put(NM(95), TX(615)); t147798->put(NM(96), Value(1.0)); t147798->put(NM(10), TX(924)); Value{t147798}; })}; invoke(t147796, NM(107), SITE(98461), t147797, uint32_t(3)); }); });
return undefined;
}
// foodcarts 73677
Value w10672(const Call& c) { Globals& G = *now_; (void)c;     Value K_65680 = c[0]; Value q2_65681 = c[1]; Value T4_65682 = c[2]; 
Value f3_65683 = get(T4_65682, NM(143), SITE(98486)); const Value t147837 = K_65680; needObject(t147837); Value L2_65684 = get(t147837, NM(154), SITE(98487)); Value c2_65685 = get(t147837, NM(110), SITE(98488)); Value time_65686 = get(t147837, NM(105), SITE(98489));
{ double j_65687 = 0.0;
for (; (j_65687 < 2.0); (j_65687 = (j_65687 + 1.0))) {
{
Value P14_65688 = ({ const Value t147839[] = {K_65680, ({ Value t147841 = get(T4_65682, NM(0), SITE(98490)); add(t147841, Value(({ double t147840 = (truthy(j_65687) ? 2.8 : (-2.4)); (t147840 * num(get(T4_65682, NM(200), SITE(98491)))); }))); }), get(T4_65682, NM(33), SITE(98492)), get(T4_65682, NM(200), SITE(98493)), get(T4_65682, NM(205), SITE(98494))}; call(G.pen5_2078, undefined, t147839, uint32_t(5)); });
(void)({ const double t147842 = 0.9; set(c2_65685, NM(144), Value(t147842), SITE(98495)); t147842; });
(void)({ const Value t147843 = P14_65688; ({ const Value t147844[] = {Value((-1.1)), Value(0.5), Value(2.2), Value(0.7), ({ const Value t147845[] = {(truthy(j_65687) ? listed({Value(117.0), Value(144.0), Value(101.0)}) : listed({Value(196.0), Value(78.0), Value(60.0)}))}; call(f3_65683, undefined, t147845, uint32_t(1)); })}; invoke(t147843, NM(212), SITE(98496), t147844, uint32_t(5)); }); });
(void)({ const Value t147846 = P14_65688; ({ const Value t147847[] = {Value((-0.6)), Value(0.3), Value(0.3), ({ const Value t147848[] = {listed({Value(50.0), Value(52.0), Value(54.0)})}; call(f3_65683, undefined, t147848, uint32_t(1)); })}; invoke(t147846, NM(215), SITE(98497), t147847, uint32_t(4)); }); });
(void)({ const Value t147849 = P14_65688; ({ const Value t147850[] = {Value(0.7), Value(0.3), Value(0.3), ({ const Value t147851[] = {listed({Value(50.0), Value(52.0), Value(54.0)})}; call(f3_65683, undefined, t147851, uint32_t(1)); })}; invoke(t147849, NM(215), SITE(98498), t147850, uint32_t(4)); }); });
(void)({ const Value t147852 = P14_65688; ({ const Value t147853[] = {listed({listed({listed({Value((-1.0)), Value(1.2)}), listed({Value((-1.0)), Value(2.3)})}), listed({listed({Value(1.0), Value(1.2)}), listed({Value(1.0), Value(2.3)})})})}; invoke(t147852, NM(213), SITE(98499), t147853, uint32_t(1)); }); });
(void)({ const Value t147854 = P14_65688; ({ const Value t147855[] = {listed({listed({Value((-1.4)), Value(2.2)}), listed({Value(0.0), Value(2.8)}), listed({Value(1.4), Value(2.2)})}), ({ const Value t147856[] = {(truthy(j_65687) ? listed({Value(228.0), Value(220.0), Value(200.0)}) : listed({Value(226.0), Value(180.0), Value(76.0)}))}; call(f3_65683, undefined, t147856, uint32_t(1)); })}; invoke(t147854, NM(211), SITE(98500), t147855, uint32_t(2)); }); });
if (truthy(j_65687)) {
{
(void)({ const Value t147857 = P14_65688; ({ const Value t147858[] = {Value(0.0), Value(1.5), Value(0.3), ({ const Value t147859[] = {listed({Value(176.0), Value(182.0), Value(184.0)})}; call(f3_65683, undefined, t147859, uint32_t(1)); })}; invoke(t147857, NM(215), SITE(98501), t147858, uint32_t(4)); }); });
(void)({ const Value t147860 = P14_65688; ({ const Value t147861[] = {({ const Value t147862 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0)}); ({ const Value t147863[] = {Value(function(w10673, "", 1, {}, 2))}; invoke(t147862, NM(41), SITE(98502), t147863, uint32_t(1)); }); }), ({ const Value t147864[] = {listed({Value(152.0), Value(170.0), Value(110.0)})}; call(f3_65683, undefined, t147864, uint32_t(1)); }), Value(1.3)}; invoke(t147860, NM(213), SITE(98503), t147861, uint32_t(3)); }); });
}
} else {
{
{ double e_65690 = 0.0;
for (; (e_65690 < 6.0); (e_65690 = (e_65690 + 1.0))) {
(void)({ const Value t147866 = P14_65688; ({ const Value t147867[] = {listed({listed({listed({Value(((-0.8) + (e_65690 * 0.28))), Value(1.22)}), listed({Value(((-0.6) + (e_65690 * 0.28))), Value(1.42)})})}), ({ const Value t147868[] = {listed({Value(150.0), Value(84.0), Value(52.0)})}; call(f3_65683, undefined, t147868, uint32_t(1)); }), Value(1.4)}; invoke(t147866, NM(213), SITE(98504), t147867, uint32_t(3)); }); });
} }
{ double e_65691 = 0.0;
for (; (e_65691 < 4.0); (e_65691 = (e_65691 + 1.0))) {
{
Value u_65692 = f47(time_65686, 0.26, e_65691, Value(4.0), undefined);
(void)({ Value t147877 = ({ const Value t147870 = P14_65688; ({ const Value t147871[] = {Value(((-0.2) + (num(u_65692) * 0.6)))}; invoke(t147870, NM(90), SITE(98505), t147871, uint32_t(1)); }); }); Value t147878 = ({ const Value t147872 = P14_65688; ({ const Value t147873[] = {Value((1.5 + (2.4 * num(u_65692))))}; invoke(t147872, NM(207), SITE(98506), t147873, uint32_t(1)); }); }); double t147879 = ({ double t147874 = (0.14 + (0.6 * num(u_65692))); (t147874 * num(get(T4_65682, NM(200), SITE(98507)))); }); Value t147880 = ({ const Value t147875 = K_65680; ({ const Value t147876[] = {get(L2_65684, NM(246), SITE(98508)), G.WHITE13_2144, Value(0.25)}; invoke(t147875, NM(199), SITE(98509), t147876, uint32_t(3)); }); }); double t147881 = (0.36 * (1.0 - num(u_65692))); f55(c2_65685, t147877, t147878, t147879, t147880, Value(t147881), Value(e_65691)); });
}
} }
}
}
(void)({ const Value t147882 = K_65680; ({ const Value t147883[] = {add(({ Value t147884 = get(q2_65681, NM(64), SITE(98510)); add(t147884, Value((truthy(j_65687) ? 2.8 : (-2.4)))); }), Value(1.5)), add(get(q2_65681, NM(88), SITE(98511)), Value(0.3)), ({ Obj* t147885 = object(3); copyInto(t147885, ({ const Value t147886 = K_65680; ({ const Value t147887[] = {({ Value t147888 = get(q2_65681, NM(92), SITE(98512)); add(t147888, Value(j_65687)); })}; invoke(t147886, NM(330), SITE(98513), t147887, uint32_t(1)); }); })); t147885->put(NM(96), Value((-1.0))); t147885->put(NM(95), TX(615)); Value{t147885}; })}; invoke(t147882, NM(107), SITE(98514), t147883, uint32_t(3)); }); });
if (less(get(L2_65684, NM(189), SITE(98515)), Value(0.01), 1)) {
(void)({ const Value t147889[] = {K_65680, P14_65688, listed({listed({Value(0.0), Value(2.1)})}), G.WARM12_2145, Value(1.0), Value(2.0)}; call(G.lampRow_2128, undefined, t147889, uint32_t(6)); });
}
}
} }
{ double e_65693 = 0.0;
for (; (e_65693 < 3.0); (e_65693 = (e_65693 + 1.0))) {
(void)({ const Value t147891 = K_65680; ({ const Value t147892[] = {Value(({ double t147893 = (num(get(q2_65681, NM(64), SITE(98516))) - 5.0); (t147893 - (e_65693 * 0.8)); })), get(q2_65681, NM(88), SITE(98517)), ({ Obj* t147894 = object(3); copyInto(t147894, ({ const Value t147895 = K_65680; ({ const Value t147896[] = {({ Value t147897 = add(get(q2_65681, NM(92), SITE(98518)), Value(5.0)); add(t147897, Value(e_65693)); })}; invoke(t147895, NM(330), SITE(98519), t147896, uint32_t(1)); }); })); t147894->put(NM(96), Value(1.0)); t147894->put(NM(95), ((e_65693 == 1.0) ? TX(49) : TX(51))); Value{t147894}; })}; invoke(t147891, NM(107), SITE(98520), t147892, uint32_t(3)); }); });
} }
return undefined;
}
// shade6 73826
Value w10682(const Call& c) { Globals& G = *now_; (void)c;     Value K_65763 = c[0]; Value a2_65764 = c[1]; 
return ({ const Value t148052 = K_65763; ({ const Value t148053[] = {G.BLACK13_2183, a2_65764}; invoke(t148052, NM(198), SITE(98639), t148053, uint32_t(2)); }); });
}
// function 75190
Value w10800(const Call& c) { Globals& G = *now_; (void)c;   const Value K_66550 = c.fn->held_()[0]; const Value q2_66551 = c.fn->held_()[1]; const double dir_66553 = num(c.fn->held_()[2]); const Value u_66554 = c.fn->held_()[3]; const Value T4_66552 = c.fn->held_()[4]; const Value f3_66556 = c.fn->held_()[5];   
(void)({ Value t150314 = ({ Value t150313 = get(q2_66551, NM(64), SITE(99970)); add(t150313, Value((dir_66553 * num(add(u_66554, Value(2.2)))))); }); Value t150315 = get(q2_66551, NM(88), SITE(99971)); Value t150316 = get(q2_66551, NM(92), SITE(99972)); f2795(K_66550, t150314, t150315, t150316, Value(dir_66553), Value((num(u_66554) * 4.0))); });
{ double j_66557 = 0.0;
for (; (j_66557 < 2.0); (j_66557 = (j_66557 + 1.0))) {
{
Value X_66558 = ({ Value t150318 = get(q2_66551, NM(64), SITE(99973)); add(t150318, Value((dir_66553 * (num(u_66554) - (j_66557 * 2.8))))); }); const Value t150320 = listOf(({ const Value t150319[] = {K_66550, X_66558, get(q2_66551, NM(88), SITE(99974))}; call(G.foot4_2120, undefined, t150319, uint32_t(3)); })); Value x_66559 = element(t150320, 0.0); Value y_66560 = element(t150320, 1.0); Value m3_66561 = element(t150320, 2.0); Value P14_66562 = ({ const Value t150321[] = {K_66550, x_66559, y_66560, m3_66561, get(T4_66552, NM(205), SITE(99975)), Value(dir_66553)}; call(G.pen5_2078, undefined, t150321, uint32_t(6)); });
(void)({ const Value t150322 = K_66550; ({ const Value t150323[] = {TX(7486), X_66558, get(q2_66551, NM(88), SITE(99976)), made(SHAPE(1708), {Value(dir_66553), Value(({ double t150324 = (num(u_66554) * 1.8); (t150324 + j_66557); })), ({ Value t150325 = get(K_66550, NM(105), SITE(99977)); add(t150325, Value(j_66557)); }), (truthy(j_66557) ? TX(7624) : TX(7623)), Value(1.14)})}; invoke(t150322, NM(926), SITE(99978), t150323, uint32_t(4)); }); });
(void)({ const Value t150326 = P14_66562; ({ const Value t150327[] = {listed({listed({Value((-0.6)), Value(0.7)}), listed({Value((-0.8)), Value(1.5), Value((-0.3)), Value(1.7)}), listed({Value(0.3), Value(1.7), Value(0.5), Value(1.4)}), listed({Value(0.5), Value(0.8), Value(0.4), Value(0.7)})}), ({ const Value t150328[] = {listed({Value(226.0), Value(218.0), Value(198.0)})}; call(f3_66556, undefined, t150328, uint32_t(1)); })}; invoke(t150326, NM(461), SITE(99979), t150327, uint32_t(2)); }); });
(void)({ const Value t150329 = P14_66562; ({ const Value t150330[] = {listed({listed({listed({Value((-0.66)), Value(1.1)}), listed({Value(0.5), Value(1.1)})})}), get(T4_66552, NM(205), SITE(99980)), Value(0.7)}; invoke(t150329, NM(213), SITE(99981), t150330, uint32_t(3)); }); });
}
} }
return undefined;
}
// sand2 75281
Value w10823(const Call& c) { Globals& G = *now_; (void)c;     Value X_66678 = c[0]; Value z_66679 = c[1]; Value base9_66680 = c[2]; Value k_66681 = c[3]; Value sd_66682 = c[4]; 
Value n3_66683 = ({ const Value t150487[] = {sd_66682, k_66681, X_66678, z_66679}; call(G.roll2_2229, undefined, t150487, uint32_t(4)); }); double off3_66684 = Jmax(0.0, (num(z_66679) - 45.0)); Value low9_66685 = add(add(base9_66680, Value(((num(({ const Value t150488[] = {Value(off3_66684), Value(10.0), Value(200.0)}; call(G.ease_28, undefined, t150488, uint32_t(3)); })) * 1.2) * num(n3_66683)))), Value((off3_66684 * 0.003)));
if (less(z_66679, Value(420.0), 0)) {
return low9_66685;
}
double w_66686 = ((num(z_66679) * 0.2) + 260.0); double a2_66687 = (1.0 - std::fabs(num(({ const Value t150489[] = {sd_66682, add(k_66681, Value(100.0)), Value((num(X_66678) / w_66686))}; call(G.noise_30, undefined, t150489, uint32_t(3)); })))); double b_66688 = (1.0 - std::fabs(num(({ const Value t150490[] = {sd_66682, add(k_66681, Value(120.0)), Value((num(X_66678) / (w_66686 * 0.42)))}; call(G.noise_30, undefined, t150490, uint32_t(3)); })))); Value on13_66689 = ({ const Value t150491[] = {({ const Value t150492[] = {sd_66682, add(k_66681, Value(160.0)), Value((num(X_66678) / 5200.0))}; call(G.noise_30, undefined, t150492, uint32_t(3)); }), Value((-0.45)), Value(0.1)}; call(G.ease_28, undefined, t150491, uint32_t(3)); }); double tall_66690 = (less(z_66679, Value(700.0), 0) ? 26.0 : (less(z_66679, Value(1300.0), 0) ? 70.0 : (less(z_66679, Value(2600.0), 0) ? 130.0 : (less(z_66679, Value(5000.0), 0) ? 200.0 : (less(z_66679, Value(9000.0), 0) ? 250.0 : 290.0)))));
return add(low9_66685, Value(({ double t150493 = ((tall_66690 * num(on13_66689)) * ((0.1 + (0.66 * Jpow(a2_66687, 2.2))) + (((0.26 * b_66688) * b_66688) * a2_66687))); (t150493 * (less(z_66679, Value(20000.0), 1) ? 0.6 : 1.0)); })));
}
// dry 75970
Value w10852(const Call& c) { Globals& G = *now_; (void)c;     Value d_66724 = c[0]; 
return Value(((0.2 * num(({ const Value t150516[] = {d_66724}; call(G.capeGreen_2240, undefined, t150516, uint32_t(1)); }))) - 0.04));
}
// fronts10 76865
Value w10923(const Call& c) { Globals& G = *now_; (void)c;     Value K_66903 = c[0]; Value look7_66904 = c[1]; 
Value sd_66905 = get(get(K_66903, NM(101), SITE(100338)), NM(86), SITE(100339));
if (equal(look7_66904, TX(7654))) {
{
(void)({ const Value t151010[] = {K_66903, Value(60.0), Value(4.4), Value(function(w10924, "", 3, {K_66903, sd_66905}, 2))}; call(G.each2_2265, undefined, t151010, uint32_t(4)); });
}
} else {
(void)({ const Value t151011[] = {K_66903, Value(60.0), Value(5.2), Value(function(w10925, "", 3, {K_66903, sd_66905}, 2))}; call(G.each2_2265, undefined, t151011, uint32_t(4)); });
}
(void)f2694(K_66903);
return undefined;
}
// rocket2 78695
Value f11052(double y_67508, Value al_67509, Value c2_67488, Value P14_67494, Value T4_67487) { 
(void)({ const Value t152335 = c2_67488; invoke(t152335, NM(54), SITE(101073), nullptr, uint32_t(0)); });
(void)({ const Value t152336 = al_67509; set(c2_67488, NM(163), t152336, SITE(101074)); t152336; });
(void)({ const Value t152337 = P14_67494; ({ const Value t152338[] = {listed({listed({Value((-2.2)), Value(y_67508)}), listed({Value((-2.2)), Value((y_67508 + 26.0))}), listed({Value(0.0), Value((y_67508 + 32.0))}), listed({Value(2.2), Value((y_67508 + 26.0))}), listed({Value(2.2), Value(y_67508)})}), ({ const Value t152339 = T4_67487; ({ const Value t152340[] = {listed({Value(238.0), Value(238.0), Value(234.0)})}; invoke(t152339, NM(206), SITE(101075), t152340, uint32_t(1)); }); })}; invoke(t152337, NM(211), SITE(101076), t152338, uint32_t(2)); }); });
(void)({ const Value t152341 = P14_67494; ({ const Value t152342[] = {listed({listed({Value((-4.0)), Value(y_67508)}), listed({Value((-4.0)), Value((y_67508 + 15.0))}), listed({Value((-3.1)), Value((y_67508 + 17.0))}), listed({Value((-2.2)), Value((y_67508 + 15.0))}), listed({Value((-2.2)), Value(y_67508)})}), ({ const Value t152343 = T4_67487; ({ const Value t152344[] = {listed({Value(224.0), Value(224.0), Value(218.0)})}; invoke(t152343, NM(206), SITE(101077), t152344, uint32_t(1)); }); })}; invoke(t152341, NM(211), SITE(101078), t152342, uint32_t(2)); }); });
(void)({ const Value t152345 = P14_67494; ({ const Value t152346[] = {listed({listed({Value(4.0), Value(y_67508)}), listed({Value(4.0), Value((y_67508 + 15.0))}), listed({Value(3.1), Value((y_67508 + 17.0))}), listed({Value(2.2), Value((y_67508 + 15.0))}), listed({Value(2.2), Value(y_67508)})}), ({ const Value t152347 = T4_67487; ({ const Value t152348[] = {listed({Value(224.0), Value(224.0), Value(218.0)})}; invoke(t152347, NM(206), SITE(101079), t152348, uint32_t(1)); }); })}; invoke(t152345, NM(211), SITE(101080), t152346, uint32_t(2)); }); });
(void)({ const Value t152349 = c2_67488; invoke(t152349, NM(61), SITE(101081), nullptr, uint32_t(0)); });
return undefined;
}
// function 78864
Value w11068(const Call& c) { (void)c;   const double w_67622 = num(c.fn->held_()[0]);  Value __67625 = c[0]; Value e_67626 = c[1]; 
return listed({listed({Value(((((-w_67622) / 2.0) - 2.0) + ((num(e_67626) * (w_67622 + 4.0)) / 6.0))), Value((-0.6))}), listed({Value(((((-w_67622) / 2.0) - 2.0) + ((num(e_67626) * (w_67622 + 4.0)) / 6.0))), Value(3.4)})});
}
// balloons 79079
Value w11084(const Call& c) { Globals& G = *now_; (void)c;     Value K_67743 = c[0]; Value i_67744 = c[1]; Value T4_67745 = c[2]; 
const Value t153281 = K_67743; needObject(t153281); Value c2_67746 = get(t153281, NM(110), SITE(101617)); Value time_67747 = get(t153281, NM(105), SITE(101618)); Value L2_67748 = get(t153281, NM(154), SITE(101619)); double a2_67749 = ({ double t153285 = ({ Value t153284 = ({ const Value t153282[] = {Value(Jmod(num(get(get(K_67743, NM(103), SITE(101620)), NM(104), SITE(101621))), 24.0)), Value(5.6), Value(6.6)}; call(G.ease_28, undefined, t153282, uint32_t(3)); }); (num(t153284) * (1.0 - num(({ const Value t153283[] = {Value(Jmod(num(get(get(K_67743, NM(103), SITE(101622)), NM(104), SITE(101623))), 24.0)), Value(9.6), Value(11.0)}; call(G.ease_28, undefined, t153283, uint32_t(3)); })))); }); (t153285 * ((less(get(get(K_67743, NM(102), SITE(101624)), NM(293), SITE(101625)), Value(7.0), 0) && less(get(get(K_67743, NM(102), SITE(101626)), NM(83), SITE(101627)), Value(0.1), 0)) ? 1.0 : 0.0)); });
if ((a2_67749 < 0.02)) {
return undefined;
}
(void)({ const Value t153286 = c2_67746; invoke(t153286, NM(54), SITE(101628), nullptr, uint32_t(0)); });
(void)({ const double t153287 = a2_67749; set(c2_67746, NM(163), Value(t153287), SITE(101629)); t153287; });
{ Box* j_67750 = box(Value(0.0));
for (bool t153288 = false;; t153288 = true) { if (t153288) { j_67750 = box(j_67750->v); (j_67750->v = Value((num(j_67750->v) + 1.0)));
 } if (!less(j_67750->v, Value(4.0), 0)) break;
{
double z_67752 = ({ Value t153289 = get(i_67744, NM(88), SITE(101630)); (num(t153289) * (0.8 + (0.6 * num(f11085(1.0, i_67744, j_67750))))); }); double m3_67753 = ({ Value t153290 = get(K_67743, NM(166), SITE(101631)); (num(t153290) / num(add(Value(z_67752), get(K_67743, NM(257), SITE(101632))))); }); Value P14_67754 = ({ const Value t153291[] = {K_67743, ({ const Value t153292 = K_67743; ({ const Value t153293[] = {({ Value t153295 = ({ Value t153294 = get(i_67744, NM(64), SITE(101633)); add(t153294, Value(((num(j_67750->v) - 1.5) * 90.0))); }); add(t153295, Value((40.0 * num(f11085(2.0, i_67744, j_67750))))); }), Value(z_67752)}; invoke(t153292, NM(268), SITE(101634), t153293, uint32_t(2)); }); }), Value(({ Value t153303 = add(get(get(K_67743, NM(212), SITE(101635)), NM(33), SITE(101636)), Value(116.0)); Jmax(num(t153303), ({ Value t153302 = ({ const Value t153296 = K_67743; ({ const Value t153297[] = {({ const Value t153298 = get(K_67743, NM(101), SITE(101637)); ({ const Value t153299[] = {get(i_67744, NM(64), SITE(101638))}; invoke(t153298, NM(344), SITE(101639), t153299, uint32_t(1)); }); }), Value(z_67752)}; invoke(t153296, NM(269), SITE(101640), t153297, uint32_t(2)); }); }); (num(t153302) - (({ double t153301 = (20.0 + (60.0 * num(f11085(3.0, i_67744, j_67750)))); (t153301 + (4.0 * std::sin(num(({ double t153300 = (num(time_67747) * 0.05); add(Value(t153300), j_67750->v); }))))); }) * m3_67753)); })); })), Value((Jmax(m3_67753, 0.5) * 1.2)), get(T4_67745, NM(204), SITE(101641))}; call(G.pen5_2078, undefined, t153291, uint32_t(5)); }); Value cols_67755 = listed({({ Value t153305 = G.SHADE_2311; element(t153305, Jmod(num(({ Value t153304 = j_67750->v; add(t153304, get(i_67744, NM(86), SITE(101642))); })), 6.0)); }), ({ Value t153307 = G.SHADE_2311; element(t153307, Jmod(num(({ double t153306 = ((num(j_67750->v) * 2.0) + 3.0); add(Value(t153306), get(i_67744, NM(86), SITE(101643))); })), 6.0)); })});
(void)({ const double t153308 = 0.8; set(c2_67746, NM(144), Value(t153308), SITE(101644)); t153308; });
{ double e_67758 = 0.0;
for (; (e_67758 < 6.0); (e_67758 = (e_67758 + 1.0))) {
{

(void)({ const Value t153310 = P14_67754; ({ const Value t153311[] = {listed({listed({Value((f11086(e_67758) * 0.16)), Value(0.0)}), listed({Value(f11086(e_67758)), Value(6.0), Value(f11086(e_67758)), Value(12.0)}), listed({Value(f11086(e_67758)), Value(20.0), Value(0.0), Value(21.0)}), listed({Value(f11086((e_67758 + 1.0))), Value(20.0), Value(f11086((e_67758 + 1.0))), Value(12.0)}), listed({Value(f11086((e_67758 + 1.0))), Value(6.0), Value((f11086((e_67758 + 1.0)) * 0.16)), Value(0.0)})}), ({ const Value t153312 = T4_67745; ({ const Value t153313[] = {element(cols_67755, double(i32(e_67758) & i32(1.0)))}; invoke(t153312, NM(206), SITE(101645), t153313, uint32_t(1)); }); }), Value(false)}; invoke(t153310, NM(461), SITE(101646), t153311, uint32_t(3)); }); });
}
} }
(void)({ const Value t153314 = P14_67754; ({ const Value t153315[] = {listed({listed({Value((-1.4)), Value(0.0)}), listed({Value((-9.0)), Value(6.0), Value((-9.0)), Value(12.0)}), listed({Value((-9.0)), Value(20.6), Value(0.0), Value(21.0)}), listed({Value(9.0), Value(20.6), Value(9.0), Value(12.0)}), listed({Value(9.0), Value(6.0), Value(1.4), Value(0.0)})}), null}; invoke(t153314, NM(461), SITE(101647), t153315, uint32_t(2)); }); });
(void)({ const Value t153316 = P14_67754; ({ const Value t153317[] = {Value((-1.1)), Value((-4.0)), Value(2.2), Value(1.6), ({ const Value t153318 = T4_67745; ({ const Value t153319[] = {listed({Value(140.0), Value(104.0), Value(72.0)})}; invoke(t153318, NM(206), SITE(101648), t153319, uint32_t(1)); }); })}; invoke(t153316, NM(212), SITE(101649), t153317, uint32_t(5)); }); });
(void)({ const Value t153320 = P14_67754; ({ const Value t153321[] = {listed({listed({listed({Value((-1.1)), Value((-2.4))}), listed({Value((-1.4)), Value(0.0)})}), listed({listed({Value(1.1), Value((-2.4))}), listed({Value(1.4), Value(0.0)})})})}; invoke(t153320, NM(213), SITE(101650), t153321, uint32_t(1)); }); });
double fire4_67756 = ((std::sin(({ double t153322 = (num(time_67747) * 0.7); (t153322 + (num(j_67750->v) * 2.0)); })) > 0.8) ? 1.0 : 0.0);
if (truthy(fire4_67756)) {
(void)({ const Value t153323[] = {K_67743, ({ const Value t153324 = P14_67754; ({ const Value t153325[] = {Value(0.0)}; invoke(t153324, NM(90), SITE(101651), t153325, uint32_t(1)); }); }), ({ const Value t153326 = P14_67754; ({ const Value t153327[] = {Value(3.0)}; invoke(t153326, NM(207), SITE(101652), t153327, uint32_t(1)); }); }), Value((12.0 * num(get(P14_67754, NM(200), SITE(101653))))), listed({Value(255.0), Value(190.0), Value(100.0)}), Value((0.3 + (0.4 * num(get(L2_67748, NM(189), SITE(101654))))))}; call(G.glow2_2079, undefined, t153323, uint32_t(6)); });
}
}
} }
(void)({ const Value t153328 = c2_67746; invoke(t153328, NM(61), SITE(101655), nullptr, uint32_t(0)); });
return undefined;
}
// caneman 79737
Value w11148(const Call& c) { Globals& G = *now_; (void)c;     Value K_68240 = c[0]; Value q2_68241 = c[1]; Value T4_68242 = c[2]; 
(void)({ const Value t154727 = K_68240; ({ const Value t154728[] = {get(q2_68241, NM(64), SITE(102538)), get(q2_68241, NM(88), SITE(102539)), ({ Obj* t154729 = object(5); copyInto(t154729, ({ const Value t154730 = K_68240; ({ const Value t154731[] = {get(q2_68241, NM(92), SITE(102540))}; invoke(t154730, NM(330), SITE(102541), t154731, uint32_t(1)); }); })); t154729->put(NM(95), TX(856)); t154729->put(NM(517), TX(242)); t154729->put(NM(125), Value(2.0)); t154729->put(NM(126), TX(7527)); Value{t154729}; })}; invoke(t154727, NM(107), SITE(102542), t154728, uint32_t(3)); }); });
Value P14_68243 = ({ const Value t154732[] = {K_68240, T4_68242}; call(G.small5_2316, undefined, t154732, uint32_t(2)); });
(void)({ const Value t154733 = P14_68243; ({ const Value t154734[] = {listed({listed({listed({Value(0.3), Value(0.9)}), listed({Value(3.4), Value(2.6)}), listed({Value(3.6), Value((-0.8))})})}), get(T4_68242, NM(205), SITE(102543)), Value(0.9)}; invoke(t154733, NM(213), SITE(102544), t154734, uint32_t(3)); }); });
(void)({ const Value t154735 = P14_68243; ({ const Value t154736[] = {Value((-1.0)), Value(0.0), Value(0.36), Value(0.34), ({ const Value t154737 = T4_68242; ({ const Value t154738[] = {listed({Value(196.0), Value(170.0), Value(110.0)})}; invoke(t154737, NM(143), SITE(102545), t154738, uint32_t(1)); }); })}; invoke(t154735, NM(212), SITE(102546), t154736, uint32_t(5)); }); });
return undefined;
}
// birdwatchers 82186
Value w11339(const Call& c) { Globals& G = *now_; (void)c;     Value K_69485 = c[0]; Value q2_69486 = c[1]; Value T4_69487 = c[2]; 
{ double e_69490 = 0.0;
for (; (e_69490 < 4.0); (e_69490 = (e_69490 + 1.0))) {
(void)({ const Value t158501 = K_69485; ({ const Value t158502[] = {({ Value t158503 = get(q2_69486, NM(64), SITE(104637)); add(t158503, Value((e_69490 * 1.3))); }), ({ Value t158504 = get(q2_69486, NM(88), SITE(104638)); add(t158504, Value((double(i32(e_69490) & i32(1.0)) * 0.5))); }), ({ Obj* t158505 = object(6); copyInto(t158505, ({ const Value t158506 = K_69485; ({ const Value t158507[] = {({ Value t158508 = get(q2_69486, NM(92), SITE(104639)); add(t158508, Value(e_69490)); })}; invoke(t158506, NM(330), SITE(104640), t158507, uint32_t(1)); }); })); t158505->put(NM(96), Value(1.0)); t158505->put(NM(125), Value(1.0)); t158505->put(NM(126), ({ Value t158509 = listed({TX(7023), TX(6099), TX(7025)}); element(t158509, Jmod(e_69490, 3.0)); })); t158505->put(NM(10), ((e_69490 < 3.0) ? TX(614) : ({ 0.0; undefined; }))); t158505->put(NM(113), TX(589)); Value{t158505}; })}; invoke(t158501, NM(107), SITE(104641), t158502, uint32_t(3)); }); });
} }
Value P14_69488 = ({ const Value t158510[] = {K_69485, T4_69487}; call(G.S0_2421, undefined, t158510, uint32_t(2)); }); Value f3_69489 = get(T4_69487, NM(143), SITE(104642));
(void)({ const Value t158511 = P14_69488; ({ const Value t158512[] = {listed({listed({listed({Value(4.6), Value(0.0)}), listed({Value(5.0), Value(1.4)})}), listed({listed({Value(5.4), Value(0.0)}), listed({Value(5.0), Value(1.4)})}), listed({listed({Value(5.0), Value(0.0)}), listed({Value(5.0), Value(1.4)})})}), ({ const Value t158513[] = {listed({Value(70.0), Value(72.0), Value(72.0)})}; call(f3_69489, undefined, t158513, uint32_t(1)); }), Value(1.3)}; invoke(t158511, NM(213), SITE(104643), t158512, uint32_t(3)); }); });
(void)({ const Value t158514 = P14_69488; ({ const Value t158515[] = {listed({listed({listed({Value(4.7), Value(1.38)}), listed({Value(5.5), Value(1.62)})})}), ({ const Value t158516[] = {listed({Value(62.0), Value(74.0), Value(66.0)})}; call(f3_69489, undefined, t158516, uint32_t(1)); }), Value(Jmax(2.0, (0.16 * num(get(P14_69488, NM(200), SITE(104644))))))}; invoke(t158514, NM(213), SITE(104645), t158515, uint32_t(3)); }); });
return undefined;
}
// castnet 82235
Value w11343(const Call& c) { Globals& G = *now_; (void)c;     Value K_69522 = c[0]; Value q2_69523 = c[1]; Value T4_69524 = c[2]; 
Value f3_69525 = get(T4_69524, NM(143), SITE(104705)); double t_69526 = Jmod(num(({ double t158622 = (num(get(K_69522, NM(105), SITE(104706))) * 0.16); add(Value(t158622), ({ const Value t158620 = T4_69524; ({ const Value t158621[] = {Value(1.0)}; invoke(t158620, NM(108), SITE(104707), t158621, uint32_t(1)); }); })); })), 1.0); Value P14_69527 = ({ const Value t158623[] = {K_69522, T4_69524}; call(G.S0_2421, undefined, t158623, uint32_t(2)); }); double d_69528 = (less(({ const Value t158624 = T4_69524; ({ const Value t158625[] = {Value(2.0)}; invoke(t158624, NM(108), SITE(104708), t158625, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); double far6_69530 = (less(get(q2_69523, NM(88), SITE(104709)), Value(50.0), 1) ? 122.0 : 92.0); bool wet6_69531 = less(({ const Value t158626 = get(K_69522, NM(63), SITE(104710)); ({ const Value t158627[] = {add(get(q2_69523, NM(64), SITE(104711)), Value((5.0 * d_69528))), Value(far6_69530)}; invoke(t158626, NM(6), SITE(104712), t158627, uint32_t(2)); }); }), Value(0.0), 0);
(void)({ const Value t158628 = K_69522; ({ const Value t158629[] = {get(q2_69523, NM(64), SITE(104713)), get(q2_69523, NM(88), SITE(104714)), ({ Obj* t158630 = object(4); copyInto(t158630, ({ const Value t158631 = K_69522; ({ const Value t158632[] = {get(q2_69523, NM(92), SITE(104715))}; invoke(t158631, NM(330), SITE(104716), t158632, uint32_t(1)); }); })); t158630->put(NM(95), ((t_69526 < 0.2) ? TX(615) : ((t_69526 < 0.34) ? TX(949) : TX(51)))); t158630->put(NM(96), Value(d_69528)); t158630->put(NM(125), Value(1.0)); Value{t158630}; })}; invoke(t158628, NM(107), SITE(104717), t158629, uint32_t(3)); }); });
Value u_69532 = ({ const Value t158633[] = {Value(t_69526), Value(0.14), Value(0.34)}; call(G.ease_28, undefined, t158633, uint32_t(3)); });
if (((wet6_69531 && (t_69526 > 0.14)) && (t_69526 < 0.5))) {
{
Value zz_69534 = ({ const Value t158634[] = {get(q2_69523, NM(88), SITE(104718)), Value(far6_69530), u_69532}; call(G.mix_26, undefined, t158634, uint32_t(3)); }); Value Q_69535 = ({ const Value t158635[] = {K_69522, ({ const Value t158636 = K_69522; ({ const Value t158637[] = {get(q2_69523, NM(64), SITE(104719)), zz_69534}; invoke(t158636, NM(268), SITE(104720), t158637, uint32_t(2)); }); }), ({ const Value t158638[] = {get(T4_69524, NM(33), SITE(104721)), ({ const Value t158639 = K_69522; ({ const Value t158640[] = {Value(0.0), Value(far6_69530)}; invoke(t158639, NM(269), SITE(104722), t158640, uint32_t(2)); }); }), u_69532}; call(G.mix_26, undefined, t158638, uint32_t(3)); }), Value(({ Value t158641 = get(K_69522, NM(166), SITE(104723)); (num(t158641) / num(add(zz_69534, get(K_69522, NM(257), SITE(104724))))); })), get(T4_69524, NM(205), SITE(104725))}; call(G.pen5_2078, undefined, t158635, uint32_t(5)); }); double r_69536 = (0.3 + (1.7 * num(u_69532))); double h4_69537 = (({ double t158642 = (1.6 * (1.0 - num(u_69532))); (t158642 + (2.4 * std::sin((M_PI * num(u_69532))))); }) + 0.1); double g_69538 = (1.0 - num(({ const Value t158643[] = {Value(t_69526), Value(0.4), Value(0.5)}; call(G.ease_28, undefined, t158643, uint32_t(3)); }))); double cx_69539 = (1.0 + (4.0 * num(u_69532))); Value l_69540 = ({ const Value t158644 = global(NM(136), SITE(104726)); ({ const Value t158645[] = {made(SHAPE(10), {Value(19.0)}), Value(function(w11345, "", 2, {Value(cx_69539), Value(r_69536), Value(h4_69537), Value(d_69528)}, 2))}; invoke(t158644, NM(80), SITE(104727), t158645, uint32_t(2)); }); });
(void)({ const Value t158646 = Q_69535; ({ const Value t158647[] = {({ Arr* t158648 = array(2); t158648->push(l_69540); spread(t158648, ({ const Value t158649 = global(NM(136), SITE(104728)); ({ const Value t158650[] = {made(SHAPE(10), {Value(9.0)}), Value(function(w11346, "", 2, {Value(cx_69539), Value(h4_69537), Value(r_69536), Value(d_69528)}, 2))}; invoke(t158649, NM(80), SITE(104729), t158650, uint32_t(2)); }); })); Value{t158648}; }), ({ const Value t158651 = K_69522; ({ const Value t158652[] = {({ const Value t158653 = K_69522; ({ const Value t158654[] = {({ const Value t158655 = get(K_69522, NM(154), SITE(104730)); ({ const Value t158656[] = {listed({Value(236.0), Value(236.0), Value(226.0)})}; invoke(t158655, NM(237), SITE(104731), t158656, uint32_t(1)); }); }), get(get(K_69522, NM(154), SITE(104732)), NM(63), SITE(104733)), Value((0.2 * num(get(get(K_69522, NM(154), SITE(104734)), NM(189), SITE(104735)))))}; invoke(t158653, NM(199), SITE(104736), t158654, uint32_t(3)); }); }), Value((0.8 * g_69538))}; invoke(t158651, NM(198), SITE(104737), t158652, uint32_t(2)); }); }), Value(0.9)}; invoke(t158646, NM(213), SITE(104738), t158647, uint32_t(3)); }); });
}
}
(void)({ const Value t158657 = P14_69527; ({ const Value t158658[] = {listed({listed({Value(f11344((-1.3), d_69528)), Value(0.0)}), listed({Value(f11344((-1.38), d_69528)), Value(0.42)}), listed({Value(f11344((-0.9), d_69528)), Value(0.42)}), listed({Value(f11344((-0.98), d_69528)), Value(0.0)})}), ({ const Value t158659[] = {listed({Value(238.0), Value(238.0), Value(232.0)})}; call(f3_69525, undefined, t158659, uint32_t(1)); })}; invoke(t158657, NM(211), SITE(104739), t158658, uint32_t(2)); }); });
return undefined;
}
// species 83247
Value w11435(const Call& c) { (void)c;     Value r_69869 = c[0]; 
return (less(r_69869, Value(0.4), 0) ? listed({TX(2033), Value(10.0), Value(15.0)}) : (less(r_69869, Value(0.7), 0) ? listed({TX(2032), Value(7.0), Value(11.0)}) : listed({TX(2034), Value(7.0), Value(11.0)})));
}
// function 84072
Value w11496(const Call& c) { (void)c;   const Value s2_70020 = c.fn->held_()[0];  Value h4_70021 = c[0]; 
return Value((less(s2_70020, get(h4_70021, NM(75), SITE(105388)), 3) && less(s2_70020, get(h4_70021, NM(76), SITE(105389)), 2)));
}
// on 84158
Value w11512(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_70083 = c[0]; Value t159738 = c[1]; if (t159738.undef()) t159738 = Value(1.0); Value a2_70084 = t159738; Value t159739 = c[2]; if (t159739.undef()) t159739 = Value(0.3); Value idle5_70085 = t159739; 
return ({ const Value t159740[] = {(truthy(get(self, NM(97), SITE(105446))) ? v_70083 : ({ const Value t159741[] = {G.GLASS4_2528, v_70083, idle5_70085}; call(G.mixc2_2518, undefined, t159741, uint32_t(3)); })), a2_70084}; call(G.css2_2517, undefined, t159740, uint32_t(2)); });
}
// function 84361
Value w11532(const Call& c) { (void)c;     Value v_70191 = c[0]; Value i_70192 = c[1]; 
return (truthy(double(i32(num(i_70192)) & i32(1.0))) ? v_70191 : Value((-num(v_70191))));
}
// crates 84556
Value w11554(const Call& c) { Globals& G = *now_; (void)c;     Value B12_70330 = c[0]; Value w_70331 = c[1]; Value h4_70332 = c[2]; Value sd_70333 = c[3]; 
double W8_70334 = 6.1; double H6_70335 = 2.6;
{ double x_70336 = ((-num(w_70331)) / 2.0); double i_70337 = 0.0;
for (; ({ double t160210 = x_70336; (t160210 < ((num(w_70331) / 2.0) - W8_70334)); }); (void)(x_70336 = (x_70336 + (W8_70334 + 0.3))), (i_70337 = (i_70337 + 1.0))) {
{
double n3_70338 = (1.0 + std::floor(((num(({ const Value t160211[] = {sd_70333, Value(i_70337)}; call(G.hash_29, undefined, t160211, uint32_t(2)); })) * num(h4_70332)) / H6_70335)));
{ double j_70339 = 0.0;
for (; (j_70339 < n3_70338); (j_70339 = (j_70339 + 1.0))) {
{
Value q2_70340 = ({ Value t160214 = listed({listed({Value(196.0), Value(98.0), Value(62.0)}), listed({Value(92.0), Value(128.0), Value(148.0)}), listed({Value(214.0), Value(174.0), Value(92.0)}), listed({Value(186.0), Value(186.0), Value(180.0)}), listed({Value(104.0), Value(130.0), Value(104.0)})}); element(t160214, double(i32((num(({ const Value t160213[] = {sd_70333, Value(i_70337), Value(j_70339)}; call(G.hash_29, undefined, t160213, uint32_t(3)); })) * 5.0)) | i32(0.0))); });
(void)({ const Value t160215 = B12_70330; ({ const Value t160216[] = {Value(x_70336), Value((j_70339 * H6_70335)), Value(W8_70334), Value((H6_70335 - 0.1)), q2_70340}; invoke(t160215, NM(212), SITE(105673), t160216, uint32_t(5)); }); });
{ double e_70341 = 1.0;
for (; (e_70341 < 5.0); (e_70341 = (e_70341 + 1.0))) {
(void)({ const Value t160218 = B12_70330; ({ const Value t160219[] = {listed({listed({Value(({ double t160220 = x_70336; (t160220 + ((e_70341 * W8_70334) / 5.0)); })), Value(((j_70339 * H6_70335) + 0.3))}), listed({Value(({ double t160221 = x_70336; (t160221 + ((e_70341 * W8_70334) / 5.0)); })), Value((((j_70339 * H6_70335) + H6_70335) - 0.4))})}), null, Value(0.0), Value(0.3)}; invoke(t160218, NM(204), SITE(105674), t160219, uint32_t(4)); }); });
} }
}
} }
}
} }
return undefined;
}
// charHall 84629
Value w11563(const Call& c) { Globals& G = *now_; (void)c;     Value w_70396 = c[0]; Value t_70397 = c[1]; Value h4_70398 = c[2]; 
return (equal(get(h4_70398, NM(9), SITE(105714)), TX(144)) ? ({ const Value t160323[] = {w_70396, t_70397}; call(G.charOf_2542, undefined, t160323, uint32_t(2)); }) : (equal(get(h4_70398, NM(9), SITE(105713)), TX(174)) ? (less(({ const Value t160324[] = {get(h4_70398, NM(86), SITE(105711)), Value(7901.0)}; call(G.hash_29, undefined, t160324, uint32_t(2)); }), Value(0.5), 0) ? TX(179) : TX(7974)) : get(h4_70398, NM(9), SITE(105712))));
}
// tubesAt 85471
Value w11663(const Call& c) { Globals& G = *now_; (void)c;     Value Q_70837 = c[0]; Value z_70838 = c[1]; Value time_70839 = c[2]; Value t161387 = c[3]; if (t161387.undef()) t161387 = Value(2.0); Value many4_70840 = t161387; 
Value a2_70841 = ({ const Value t161388 = Q_70837; ({ const Value t161389[] = {z_70838}; invoke(t161388, NM(75), SITE(106297), t161389, uint32_t(1)); }); }); Value b_70842 = ({ const Value t161390 = Q_70837; ({ const Value t161391[] = {z_70838}; invoke(t161390, NM(76), SITE(106298), t161391, uint32_t(1)); }); }); double T4_70843 = (num(add(Value(700.0), b_70842)) - num(a2_70841)); double n3_70844 = Jmax(1.0, Jround((T4_70843 / 1600.0))); Value l_70845 = Value(array());
{ double j_70846 = 0.0;
for (; less(Value(j_70846), many4_70840, 0); (j_70846 = (j_70846 + 1.0))) {
{ double i_70847 = 0.0;
for (; (i_70847 < n3_70844); (i_70847 = (i_70847 + 1.0))) {
{
double u_70848 = (num(({ const Value t161394[] = {({ Value t161396 = ({ Value t161395 = add(time_70839, Value((j_70846 * 23.0))); add(t161395, Value(Jmod(num(get(Q_70837, NM(86), SITE(106299))), 40.0))); }); add(t161396, Value((((i_70847 * T4_70843) / n3_70844) / 34.0))); }), Value(34.0), Value(T4_70843)}; call(G.flow_2578, undefined, t161394, uint32_t(3)); })) - 300.0);
(void)({ const Value t161397 = l_70845; ({ const Value t161398[] = {made(SHAPE(1771), {(truthy(double(i32(j_70846) & i32(1.0))) ? Value((num(b_70842) - u_70848)) : add(a2_70841, Value(u_70848))), Value((truthy(double(i32(j_70846) & i32(1.0))) ? (-1.0) : 1.0)), Value(j_70846)})}; invoke(t161397, NM(5), SITE(106300), t161398, uint32_t(1)); }); });
}
} }
} }
return l_70845;
}
// more 86170
Value w11695(const Call& c) { (void)c;     Value K_70927 = c[0]; Value Q_70928 = c[1]; Value U2_70929 = c[2]; 
return f3036(K_70927, Q_70928, 57.4, U2_70929);
}
// function 88276
Value w11783(const Call& c) { (void)c;   const Value l_71207 = c.fn->held_()[0]; Box* i_71208 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value w_71209 = c[0]; Value j_71210 = c[1]; 
return ({ const Value t162119 = l_71207; ({ const Value t162120[] = {({ Obj* t162121 = object(3); copyInto(t162121, w_71209); t162121->put(NM(179), glue({TX(8046), i_71208->v, TX(477), j_71210})); t162121->put(NM(237), Value(function(w11784, "paint", 1, {w_71209}, 2))); Value{t162121}; })}; invoke(t162119, NM(5), SITE(106728), t162120, uint32_t(1)); }); });
}
// H6 89015
double f11834(Value u_71589) { 
return (4.7 + (1.3 * Jpow(std::cos(((num(u_71589) * M_PI) / 2.0)), 0.8)));
}
Value w11834(const Call& c) { (void)c;  return Value(f11834(c[0])); }
// pen6 90495
Value w11942(const Call& c) { Globals& G = *now_; (void)c;     Value K_72154 = c[0]; Value x_72155 = c[1]; Value y_72156 = c[2]; Value m3_72157 = c[3]; Value ink_72158 = c[4]; Value dir_72159 = c[5]; 
Value P14_72160 = ({ const Value t164706[] = {K_72154, x_72155, y_72156, m3_72157, ({ const Value t164709 = ink_72158; !t164709.none() ? t164709 : ({ const Value t164707 = K_72154; ({ const Value t164708[] = {get(K_72154, NM(204), SITE(108270)), Value(0.6)}; invoke(t164707, NM(198), SITE(108271), t164708, uint32_t(2)); }); }); }), dir_72159}; call(G.pen5_2078, undefined, t164706, uint32_t(6)); });
(void)({ const Value t164710 = Value(function(w11943, "", 5, {m3_72157, K_72154, P14_72160}, 2)); set(P14_72160, NM(60), t164710, SITE(108272)); t164710; });
return P14_72160;
}
// function 92019
Value w12063(const Call& c) { Globals& G = *now_; (void)c;   const Value K_72780 = c.fn->held_()[0]; const Value P14_72781 = c.fn->held_()[1]; const Value G15_72784 = c.fn->held_()[2]; const double n3_72786 = num(c.fn->held_()[3]); const Value X_72785 = c.fn->held_()[4]; const Value r_72782 = c.fn->held_()[5];   
return ({ const Value t165738[] = {K_72780, P14_72781, Value((num(G15_72784) * 0.48)), Value((num(G15_72784) * 0.52)), Value((n3_72786 + 2.0)), X_72785, made(SHAPE(1807), {Value((7.0 + double(i32((num(({ const Value t165739[] = {Value(4.0)}; call(r_72782, undefined, t165739, uint32_t(1)); })) * 6.0)) | i32(0.0)))), Value(62.0)})}; call(G.pencil_2878, undefined, t165738, uint32_t(7)); });
}
// lot2 92851
Value w12091(const Call& c) { Globals& G = *now_; (void)c;     Value K_72914 = c[0]; Value i_72915 = c[1]; Value x02_72916 = c[2]; Value x12_72917 = c[3]; Value z0_72918 = c[4]; Value z1_72919 = c[5]; Value q2_72920 = c[6]; 
const Value t165942 = K_72914; needObject(t165942); Value c2_72921 = get(t165942, NM(110), SITE(108819)); double n3_72922 = 10.0;
(void)({ const Value t165943 = c2_72921; invoke(t165943, NM(141), SITE(108820), nullptr, uint32_t(0)); });
{ double e_72927 = 0.0;
for (; (e_72927 <= n3_72922); (e_72927 = (e_72927 + 1.0))) {
(void)({ const Value t165945 = c2_72921; const Value t165946 = element(t165945, (truthy(e_72927) ? TX(89) : TX(90))); ({ Arr* t165947 = array(1); spread(t165947, f12092(e_72927, z0_72918, i_72915, x02_72916, x12_72917, n3_72922, K_72914)); const Value t165947r = call(t165946, t165945, t165947->a, uint32_t(t165947->n)); keep(t165947); t165947r; }); });
} }
{ double e_72928 = n3_72922;
for (; (e_72928 >= 0.0); (e_72928 = (e_72928 - 1.0))) {
(void)({ const Value t165949 = c2_72921; ({ Arr* t165950 = array(1); spread(t165950, f12092(e_72928, z1_72919, i_72915, x02_72916, x12_72917, n3_72922, K_72914)); const Value t165950r = invoke(t165949, NM(147), SITE(108821), t165950->a, uint32_t(t165950->n)); keep(t165950); t165950r; }); });
} }
(void)({ const Value t165951 = c2_72921; invoke(t165951, NM(146), SITE(108822), nullptr, uint32_t(0)); });
(void)({ const Value t165955 = ({ const Value t165953 = ({ const Value t165952[] = {K_72914}; call(G.near6_2075, undefined, t165952, uint32_t(1)); }); ({ const Value t165954[] = {q2_72920}; call(t165953, undefined, t165954, uint32_t(1)); }); }); set(c2_72921, NM(49), t165955, SITE(108823)); t165955; });
(void)({ const Value t165956 = c2_72921; invoke(t165956, NM(143), SITE(108824), nullptr, uint32_t(0)); });
return undefined;
}
// park3 92866
Value w12094(const Call& c) { Globals& G = *now_; (void)c;     Value K_72937 = c[0]; Value X_72938 = c[1]; Value z_72939 = c[2]; Value k_72940 = c[3]; Value dir_72941 = c[4]; Value seed2_72942 = c[5]; 
Value P14_72943 = get(get(get(get(K_72937, NM(101), SITE(108835)), NM(63), SITE(108836)), NM(560), SITE(108837)), NM(237), SITE(108838)); Value H6_72944 = (less(z_72939, Value(52.0), 0) ? get(get(K_72937, NM(101), SITE(108839)), NM(344), SITE(108840)) : Value(function(w12095, "", 1, {K_72937, z_72939}, 2)));
(void)({ const Value t165981 = K_72937; ({ const Value t165982[] = {made(SHAPE(473), {k_72940, add(Value(900.0), ({ const Value t165983[] = {seed2_72942, Value(500.0)}; call(G.mod2_2855, undefined, t165983, uint32_t(2)); })), X_72938, dir_72941, Value(0.0), ({ const Value t165988 = ({ const Value t165987 = ({ Value t165985; t165985 = ({ const Value t165986 = get(get(get(K_72937, NM(101), SITE(108841)), NM(63), SITE(108842)), NM(2891), SITE(108843)); if (t165986.none()) goto L165984; element(t165986, k_72940); }); L165984: t165985; }); truthy(t165987) ? t165987 : element(made(SHAPE(1810), {Value(3.4), Value(3.4), Value(3.4), Value(4.7), Value(4.4), Value(10.4), Value(6.0), Value(8.3), Value(4.2), Value(4.7), Value(12.0)}), k_72940); }); truthy(t165988) ? t165988 : Value(4.4); }), element(P14_72943, ({ const Value t165989[] = {Value((num(seed2_72942) * 7.0)), lengthOf(P14_72943, SITE(108844))}; call(G.mod2_2855, undefined, t165989, uint32_t(2)); })), Value(0.0), Value(1.0)}), z_72939, H6_72944}; invoke(t165981, NM(1454), SITE(108845), t165982, uint32_t(3)); }); });
return undefined;
}
// yy 93738
double f12121(double u_73161, Box* q2_73159) { 
return ((16.6 - (num(q2_73159->v) * 3.4)) - (5.0 * std::sin((u_73161 * M_PI))));
}
// function 93791
Value w12128(const Call& c) { (void)c;     Value __73198 = c[0]; Value e_73199 = c[1]; 
return listed({Value(((-46.0) + (num(e_73199) * 11.4))), Value(5.0), TX(2245)});
}
// function 94236
Value w12168(const Call& c) { (void)c;   const Value T4_73522 = c.fn->held_()[0];  Value __73527 = c[0]; Value e_73528 = c[1]; 
return listed({Value(((-34.0) + (num(e_73528) * 8.6))), Value((12.0 + (5.0 * num(({ const Value t167743 = T4_73522; ({ const Value t167744[] = {e_73528}; invoke(t167743, NM(108), SITE(109766), t167744, uint32_t(1)); }); }))))), ({ Value t167745 = listed({TX(2277), TX(2314), TX(2297)}); element(t167745, Jmod(num(e_73528), 3.0)); })});
}
// near10 98527
Value w12524(const Call& c) { Globals& G = *now_; (void)c;     Value w_75443 = c[0]; Value X_75444 = c[1]; 
if (truthy(get(w_75443, NM(71), SITE(112327)))) {
return G.NONE4_3103;
}
Value m3_75445 = ({ const Value t172021 = G.M4_3104; ({ const Value t172022[] = {w_75443}; invoke(t172021, NM(159), SITE(112328), t172022, uint32_t(1)); }); });
if (!truthy(m3_75445)) {
(void)({ const Value t172023 = G.M4_3104; ({ const Value t172024[] = {w_75443, (m3_75445 = construct(global(NM(375), SITE(112329)), nullptr, uint32_t(0)))}; invoke(t172023, NM(162), SITE(112330), t172024, uint32_t(2)); }); });
}
double k_75446 = std::floor((num(X_75444) / G.CELL11_3101));
Value l_75447 = ({ const Value t172025 = m3_75445; ({ const Value t172026[] = {Value(k_75446)}; invoke(t172025, NM(159), SITE(112331), t172026, uint32_t(1)); }); });
if (!truthy(l_75447)) {
{
if (less(get(m3_75445, NM(160), SITE(112332)), Value(400.0), 1)) {
(void)({ const Value t172027 = m3_75445; invoke(t172027, NM(161), SITE(112333), nullptr, uint32_t(0)); });
}
(void)({ const Value t172028 = m3_75445; ({ const Value t172029[] = {Value(k_75446), (l_75447 = ({ const Value t172030 = w_75443; ({ const Value t172031[] = {Value(({ double t172032 = (k_75446 * G.CELL11_3101); (t172032 - G.REACH6_3102); })), Value(({ double t172033 = ((k_75446 + 1.0) * G.CELL11_3101); (t172033 + G.REACH6_3102); })), TX(44)}; invoke(t172030, NM(73), SITE(112334), t172031, uint32_t(3)); }); }))}; invoke(t172028, NM(162), SITE(112335), t172029, uint32_t(2)); }); });
}
}
return l_75447;
}
// function 100276
Value w12617(const Call& c) { (void)c;     const Value t173365 = listOf(c[0]); Value a2_75976 = element(t173365, 0.0); Value b_75977 = element(t173365, 1.0); Value c2_75978 = element(t173365, 2.0); Value d_75979 = element(t173365, 3.0); 
return listed({a2_75976, b_75977, c2_75978, d_75979, b_75977});
}
// linesOf 100580
Value w12663(const Call& c) { Globals& G = *now_; (void)c;     Value w_76192 = c[0]; Value q2_76193 = c[1]; Value side7_76194 = c[2]; 
Value m3_76195 = ({ const Value t173776 = G.LINES2_3204; ({ const Value t173777[] = {w_76192}; invoke(t173776, NM(159), SITE(113381), t173777, uint32_t(1)); }); });
if (!truthy(m3_76195)) {
(void)({ const Value t173778 = G.LINES2_3204; ({ const Value t173779[] = {w_76192, (m3_76195 = construct(global(NM(375), SITE(113382)), nullptr, uint32_t(0)))}; invoke(t173778, NM(162), SITE(113383), t173779, uint32_t(2)); }); });
}
Value id_76196 = add(({ Value t173782 = (({ Value t173780 = get(q2_76193, NM(75), SITE(113384)); !equal(t173780, ({ 0.0; undefined; })); }) ? TX(1875) : TX(1506)); add(t173782, Value(Jround(num(({ const Value t173781 = get(q2_76193, NM(75), SITE(113385)); !t173781.none() ? t173781 : get(q2_76193, NM(64), SITE(113386)); }))))); }), side7_76194);
Box* l_76197 = box(({ const Value t173783 = m3_76195; ({ const Value t173784[] = {id_76196}; invoke(t173783, NM(159), SITE(113387), t173784, uint32_t(1)); }); }));
if (!truthy(l_76197->v)) {
{
Value Q_76198 = ({ const Value t173785[] = {w_76192, q2_76193, side7_76194}; call(G.place32_2618, undefined, t173785, uint32_t(3)); }); Value mid6_76199 = (({ Value t173787 = get(q2_76193, NM(75), SITE(113391)); !equal(t173787, ({ 0.0; undefined; })); }) ? Value((num(({ Value t173786 = get(q2_76193, NM(75), SITE(113388)); add(t173786, get(q2_76193, NM(76), SITE(113389))); })) / 2.0)) : get(q2_76193, NM(1039), SITE(113390)));
(void)(l_76197->v = made(SHAPE(1857), {Q_76198, Value(array()), ({ 0.0; undefined; })}));
(void)({ Value t173788 = add(mid6_76199, Value(1.0)); f3134(w_76192, Q_76198, mid6_76199, t173788, Value(function(w12664, "", 2, {Value(reinterpret_cast<uint64_t>(l_76197), 0)}, 2)), undefined); });
if (less(get(m3_76195, NM(160), SITE(113392)), Value(60.0), 1)) {
(void)({ const Value t173789 = m3_76195; invoke(t173789, NM(161), SITE(113393), nullptr, uint32_t(0)); });
}
(void)({ const Value t173790 = m3_76195; ({ const Value t173791[] = {id_76196, l_76197->v}; invoke(t173790, NM(162), SITE(113394), t173791, uint32_t(2)); }); });
}
}
return l_76197->v;
}
// function 100859
Value w12743(const Call& c) { (void)c;     Value p_76523 = c[0]; Value q2_76524 = c[1]; 
return Value((num(p_76523) - num(q2_76524)));
}
// street 101114
Value w12800(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_76871 = c[0]; Value q2_76872 = c[1]; Value a2_76873 = c[2]; Value b_76874 = c[3]; Value U2_76875 = c[4]; Value stopNear_76876 = c[5]; 
const Value t174774 = k_76871; needObject(t174774); Value sc_76877 = get(t174774, NM(1127), SITE(113944)); Value L2_76878 = get(t174774, NM(154), SITE(113945)); Value F6_76879 = get(t174774, NM(255), SITE(113946)); Value pt_76880 = get(t174774, NM(2951), SITE(113947)); Value out8_76881 = get(t174774, NM(904), SITE(113948)); Value fine_76882 = get(t174774, NM(811), SITE(113949));
if (!truthy(fine_76882)) {
return undefined;
}
bool hall3_76883 = ({ Value t174775 = get(q2_76872, NM(75), SITE(113950)); !equal(t174775, ({ 0.0; undefined; })); }); Value kind3_76884 = (hall3_76883 ? get(q2_76872, NM(9), SITE(113951)) : TX(1400)); Value col_76885 = ({ const Value t174776 = element(made(SHAPE(490), {listed({Value(190.0), Value(200.0), Value(255.0)}), listed({Value(255.0), Value(214.0), Value(150.0)})}), kind3_76884); truthy(t174776) ? t174776 : G.WARM17_2519; }); Value steel_76886 = listed({Value(150.0), Value(158.0), Value(162.0)}); Value at14_76887 = Value(function(w12801, "at14", 3, {pt_76880}, 2)); Value w_76888 = get(self, NM(30), SITE(113952)); Value st4_76889 = ({ const Value t174777[] = {made(SHAPE(1538), {w_76888}), ({ const Value t174778[] = {w_76888, q2_76872, Value((-1.0))}; call(G.place32_2618, undefined, t174778, uint32_t(3)); })}; call(G.lookAt_2620, undefined, t174777, uint32_t(2)); });
{ Box* s2_76895 = box(Value((std::ceil((num(a2_76873) / 32.0)) * 32.0)));
for (bool t174779 = false;; t174779 = true) { if (t174779) { s2_76895 = box(s2_76895->v); (void)(s2_76895->v = add(s2_76895->v, Value(32.0)));
 } if (!less(s2_76895->v, b_76874, 0)) break;
{
if (truthy(({ const bool t174787 = (({ Value t174781 = s2_76895->v; less(t174781, add(({ const Value t174780 = get(q2_76872, NM(75), SITE(113953)); !t174780.none() ? t174780 : get(q2_76872, NM(64), SITE(113954)); }), Value(14.0)), 0); }) || ({ Value t174783 = s2_76895->v; less(t174783, Value((num(({ const Value t174782 = get(q2_76872, NM(76), SITE(113955)); !t174782.none() ? t174782 : get(q2_76872, NM(65), SITE(113956)); })) - 14.0)), 1); })); t174787 ? Value(t174787) : ({ const Value t174785 = ({ const Value t174784[] = {w_76888, Value((num(s2_76895->v) - 4.0)), add(s2_76895->v, Value(4.0))}; call(G.locksNear_2485, undefined, t174784, uint32_t(3)); }); ({ const Value t174786[] = {Value(function(w12802, "", 1, {Value(reinterpret_cast<uint64_t>(s2_76895), 0)}, 2))}; invoke(t174785, NM(8), SITE(113957), t174786, uint32_t(1)); }); }); }))) {
continue;
}
Value p_76896 = ({ const Value t174788[] = {s2_76895->v}; call(F6_76879, undefined, t174788, uint32_t(1)); });
for (Walk t174789(listed({Value((-1.0)), Value(1.0)})); t174789.next();) { Value side7_76898 = t174789.now();
{
if (truthy(({ const bool t174791 = less(side7_76898, Value(0.0), 1); !t174791 ? Value(t174791) : ({ const Value t174790[] = {s2_76895->v}; call(stopNear_76876, undefined, t174790, uint32_t(1)); }); }))) {
continue;
}
Value o_76899 = ({ const Value t174792 = self; ({ const Value t174793[] = {side7_76898, p_76896, Value(37.3)}; invoke(t174792, NM(373), SITE(113958), t174793, uint32_t(3)); }); }); double e_76900 = (-num(side7_76898));
(void)({ const Value t174794 = sc_76877; ({ const Value t174795[] = {L2_76878, p_76896, at14_76887, o_76899, Value(0.15), Value(6.4), Value(0.15), steel_76886, Value(0.0), add(U2_76875, Value(3.0))}; invoke(t174794, NM(861), SITE(113959), t174795, uint32_t(10)); }); });
(void)({ const Value t174796 = sc_76877; ({ const Value t174797[] = {L2_76878, p_76896, at14_76887, add(o_76899, Value((e_76900 * 0.85))), Value(1.8), Value(0.1), Value(0.1), steel_76886, Value(6.4), add(U2_76875, Value(3.0))}; invoke(t174796, NM(861), SITE(113960), t174797, uint32_t(10)); }); });
(void)({ const Value t174798 = sc_76877; ({ const Value t174799[] = {L2_76878, p_76896, at14_76887, add(o_76899, Value((e_76900 * 1.55))), Value(1.3), Value(0.14), Value(0.34), listed({Value(226.0), Value(226.0), Value(220.0)}), Value(6.3), add(U2_76875, Value(3.0))}; invoke(t174798, NM(861), SITE(113961), t174799, uint32_t(10)); }); });
(void)({ const Value t174800 = L2_76878; ({ const Value t174801[] = {({ const Value t174802[] = {p_76896, add(o_76899, Value((e_76900 * 0.9))), Value(6.29)}; call(pt_76880, undefined, t174802, uint32_t(3)); }), ({ const Value t174803[] = {p_76896, add(o_76899, Value((e_76900 * 2.2))), Value(6.29)}; call(pt_76880, undefined, t174803, uint32_t(3)); }), ({ const Value t174804[] = {({ const Value t174805[] = {add(s2_76895->v, Value(0.34))}; call(F6_76879, undefined, t174805, uint32_t(1)); }), add(o_76899, Value((e_76900 * 2.2))), Value(6.29)}; call(pt_76880, undefined, t174804, uint32_t(3)); }), ({ const Value t174806[] = {({ const Value t174807[] = {add(s2_76895->v, Value(0.34))}; call(F6_76879, undefined, t174807, uint32_t(1)); }), add(o_76899, Value((e_76900 * 0.9))), Value(6.29)}; call(pt_76880, undefined, t174806, uint32_t(3)); }), col_76885, Value(17.0)}; invoke(t174800, NM(1605), SITE(113962), t174801, uint32_t(6)); }); });
(void)({ const Value t174808 = get(out8_76881, NM(226), SITE(113963)); ({ const Value t174809[] = {made(SHAPE(583), {({ const Value t174810[] = {p_76896, add(o_76899, Value((e_76900 * 1.5))), Value(6.2)}; call(pt_76880, undefined, t174810, uint32_t(3)); }), Value(3.2), ({ const Value t174811 = col_76885; ({ const Value t174812[] = {Value(function(w12803, "", 1, {}, 2))}; invoke(t174811, NM(41), SITE(113964), t174812, uint32_t(1)); }); }), Value(0.75), Value(({ double t174813 = (Jround((num(s2_76895->v) / 32.0)) * 2.0); (t174813 + (less(side7_76898, Value(0.0), 1) ? 1.0 : 0.0)); })), ({ const Value t174814[] = {p_76896, add(o_76899, Value((e_76900 * 1.5))), Value(0.12)}; call(pt_76880, undefined, t174814, uint32_t(3)); })})}; invoke(t174808, NM(5), SITE(113965), t174809, uint32_t(1)); }); });
}
}
}
} }
if (!truthy(get(st4_76889, NM(1350), SITE(113966)))) {
return undefined;
}
Value A3_76890 = ({ const Value t174815 = get(q2_76872, NM(75), SITE(113967)); !t174815.none() ? t174815 : get(q2_76872, NM(64), SITE(113968)); }); Value B12_76891 = ({ const Value t174816 = get(q2_76872, NM(76), SITE(113969)); !t174816.none() ? t174816 : get(q2_76872, NM(65), SITE(113970)); });
{ double s2_76902 = (std::ceil((num(get(out8_76881, NM(64), SITE(113971))) / 50.0)) * 50.0);
for (; ({ double t174819 = s2_76902; less(Value(t174819), ({ Value t174818 = get(out8_76881, NM(64), SITE(113972)); add(t174818, get(out8_76881, NM(11), SITE(113973))); }), 0); }); (void)(s2_76902 = (s2_76902 + 50.0))) {
{
if ((({ double t174820 = (s2_76902 + 50.0); less(Value(t174820), add(A3_76890, Value(4.0)), 0); }) || ({ double t174821 = s2_76902; (t174821 > (num(B12_76891) - 4.0)); }))) {
continue;
}
for (Walk t174822(listed({Value((-1.0)), Value(1.0)})); t174822.next();) { Value side7_76903 = t174822.now();
if ((less(side7_76903, Value(0.0), 0) || !truthy(({ const Value t174823[] = {Value((s2_76902 + 25.0))}; call(stopNear_76876, undefined, t174823, uint32_t(1)); })))) {
(void)({ const Value t174824 = get(out8_76881, NM(419), SITE(113974)); ({ const Value t174825[] = {made(SHAPE(1866), {TX(654), q2_76872, Value(s2_76902), side7_76903, Value(1.0), Value(24.4), Value((hall3_76883 ? 11.0 : 3.0))})}; invoke(t174824, NM(5), SITE(113975), t174825, uint32_t(1)); }); });
}
}
}
} }
return undefined;
}
// left 101321
bool f12879(Value t0_77236, Value budget_77235) { 
return less(Value((num(({ const Value t175234 = global(NM(1009), SITE(114291)); invoke(t175234, NM(919), SITE(114292), nullptr, uint32_t(0)); })) - num(t0_77236))), budget_77235, 0);
}
// function 104647
Value w13114(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value i_78174 = c[0]; 
return ({ const Value t177270 = get(self, NM(2917), SITE(115990)); ({ const Value t177271[] = {i_78174, Value(4.6)}; invoke(t177270, NM(1471), SITE(115991), t177271, uint32_t(2)); }); });
}
// U2 104908
Value f13175(Value q2_78397, Value h4_78384) { 
return listed({element(q2_78397, 0.0), add(element(q2_78397, 1.0), h4_78384), element(q2_78397, 2.0)});
}
// P14 105131
Value f13220(Value X_78645, double k_78646, Value C4_78545, Value at14_78537, Value side7_78557, Value q2_78631) { 
Value p_78647 = ({ const Value t177986[] = {X_78645}; call(C4_78545, undefined, t177986, uint32_t(1)); });
return ({ const Value t177987[] = {p_78647, Value((num(side7_78557) * ({ double t177988 = (num(f13219(p_78647, side7_78557)) - 0.05); (t177988 + ((f13218(X_78645, q2_78631) + 0.05) * k_78646)); }))), add(get(p_78647, NM(186), SITE(116608)), Value(0.015))}; call(at14_78537, undefined, t177987, uint32_t(3)); });
}
// function 105232
Value w13241(const Call& c) { (void)c;   const double X_78833 = num(c.fn->held_()[0]);  Value q2_78834 = c[0]; 
return Value((less(Value(X_78833), get(q2_78834, NM(64), SITE(116970)), 1) && less(Value(X_78833), get(q2_78834, NM(65), SITE(116971)), 0)));
}
// S37 105379
Value w13260(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value i_78907 = c.fn->held_()[0]; const Value out8_78908 = c.fn->held_()[1];  Value c5_78953 = c[0]; 
return ({ const Value t178707 = self; ({ const Value t178708[] = {Value((num(get(get(i_78907, NM(92), SITE(117465)), NM(64), SITE(117466))) - num(c5_78953))), out8_78908}; invoke(t178707, NM(156), SITE(117467), t178708, uint32_t(2)); }); });
}
// band5 105679
Value f13306(Value y02_79304, Value y12_79305, Value c3_79306, Value i_79254, Value L2_79266, Value o2_79295, Value o_79294, Value kw_79262, Value p_79293, Value out8_79255) { 
return (less(get(i_79254, NM(91), SITE(117944)), Value(0.0), 0) ? ({ const Value t179163 = L2_79266; ({ const Value t179164[] = {f13304(o2_79295, y02_79304, p_79293, out8_79255), f13304(o_79294, y02_79304, p_79293, out8_79255), f13304(o_79294, y12_79305, p_79293, out8_79255), f13304(o2_79295, y12_79305, p_79293, out8_79255), c3_79306, kw_79262}; invoke(t179163, NM(1605), SITE(117942), t179164, uint32_t(6)); }); }) : ({ const Value t179165 = L2_79266; ({ const Value t179166[] = {f13304(o_79294, y02_79304, p_79293, out8_79255), f13304(o2_79295, y02_79304, p_79293, out8_79255), f13304(o2_79295, y12_79305, p_79293, out8_79255), f13304(o_79294, y12_79305, p_79293, out8_79255), c3_79306, kw_79262}; invoke(t179165, NM(1605), SITE(117943), t179166, uint32_t(6)); }); }));
}
// constructor 106203
Value w13353(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_79536 = c[0]; Value t179906 = c[1]; if (t179906.undef()) t179906 = Value(object()); Value o_79537 = t179906; 
(void)({ const Value t179907 = c2_79536; set(self, NM(110), t179907, SITE(118747)); t179907; });
(void)({ const Value t179908 = o_79537; set(self, NM(94), t179908, SITE(118748)); t179908; });
(void)({ const bool t179909 = false; set(self, NM(1147), Value(t179909), SITE(118749)); t179909; });
(void)({ const Value t179910 = null; set(self, NM(115), t179910, SITE(118750)); t179910; });
Value b_79538 = ({ const Value t179911 = get(o_79537, NM(32), SITE(118751)); truthy(t179911) ? t179911 : listed({Value(150.0), Value(154.0), Value(158.0)}); });
(void)({ const Value t179918 = ({ Obj* t179912 = object(7); copyInto(t179912, G.INKS_3396); t179912->put(NM(32), b_79538); t179912->put(NM(1037), ({ const Value t179913 = get(o_79537, NM(1037), SITE(118752)); truthy(t179913) ? t179913 : get(G.INKS_3396, NM(3044), SITE(118753)); })); t179912->put(NM(109), ({ const Value t179914[] = {b_79538, listed({Value(0.0), Value(0.0), Value(0.0)}), Value(0.55)}; call(G.mixc9_3395, undefined, t179914, uint32_t(3)); })); t179912->put(NM(189), ({ const Value t179915[] = {b_79538, listed({Value(0.0), Value(0.0), Value(0.0)}), Value(0.3)}; call(G.mixc9_3395, undefined, t179915, uint32_t(3)); })); t179912->put(NM(241), ({ const Value t179916[] = {b_79538, listed({Value(255.0), Value(255.0), Value(255.0)}), Value(0.28)}; call(G.mixc9_3395, undefined, t179916, uint32_t(3)); })); t179912->put(NM(205), ({ const Value t179917[] = {b_79538, listed({Value(6.0), Value(8.0), Value(9.0)}), Value(0.78)}; call(G.mixc9_3395, undefined, t179917, uint32_t(3)); })); Value{t179912}; }); set(self, NM(117), t179918, SITE(118754)); t179918; });
(void)({ const Value t179920 = ({ const Value t179919 = TX(72); set(c2_79536, NM(139), t179919, SITE(118755)); t179919; }); set(c2_79536, NM(138), t179920, SITE(118756)); t179920; });
return self;
}
// pipe 106311
Value w13374(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_79623 = c[0]; Value y_79624 = c[1]; Value r_79625 = c[2]; Value t180084 = c[3]; if (t180084.undef()) t180084 = r_79625; Value ry_79626 = t180084; Value t180085 = c[4]; if (t180085.undef()) t180085 = Value(true); Value both_79627 = t180085; 
Value F6_79629 = (truthy(both_79627) ? TX(562) : TX(1336));
(void)({ const Value t180086 = self; const Value t180087 = element(t180086, F6_79629); ({ const Value t180088[] = {f13375(r_79625, ry_79626, x_79623, y_79624), TX(2447)}; call(t180087, t180086, t180088, uint32_t(2)); }); });
(void)({ const Value t180089 = self; const Value t180090 = element(t180089, F6_79629); ({ const Value t180091[] = {({ double t180092 = (num(r_79625) * 0.82); f13375(Value(t180092), Value((num(ry_79626) * 0.82)), x_79623, y_79624); }), TX(1414)}; call(t180090, t180089, t180091, uint32_t(2)); }); });
(void)({ const Value t180093 = self; const Value t180094 = element(t180093, (truthy(both_79627) ? TX(8307) : TX(6178))); ({ const Value t180095[] = {f13375(r_79625, ry_79626, x_79623, y_79624), Value(0.4), TX(1414), Value(0.8)}; call(t180094, t180093, t180095, uint32_t(4)); }); });
return undefined;
}
// back 108924
Value w13516(const Call& c) { Globals& G = *now_; (void)c;     Value P14_80023 = c[0]; 
(void)({ const Value t181730[] = {P14_80023, ({ const Value t181731[] = {G.OLDP_3481}; call(G.shell2_3418, undefined, t181731, uint32_t(1)); }), Value(function(w13517, "", 0, {P14_80023}, 2))}; call(G.inside9_3420, undefined, t181730, uint32_t(3)); });
for (Walk t181732(listed({Value(30.0)})); t181732.next();) { Value x_80024 = t181732.now();
(void)({ const Value t181733 = P14_80023; ({ const Value t181734[] = {glue({TX(1625), x_80024, TX(8364), x_80024, TX(8415)}), Value(1.6), TX(2434), Value(1.0)}; invoke(t181733, NM(1753), SITE(119320), t181734, uint32_t(4)); }); });
}
(void)({ const Value t181735 = P14_80023; ({ const Value t181736[] = {TX(8416), Value(3.0), TX(2434), Value(1.0)}; invoke(t181735, NM(168), SITE(119321), t181736, uint32_t(4)); }); });
(void)({ const Value t181737 = P14_80023; ({ const Value t181738[] = {TX(8417), Value(2.0), TX(2434), Value(1.0)}; invoke(t181737, NM(168), SITE(119322), t181738, uint32_t(4)); }); });
(void)({ const Value t181739[] = {P14_80023, listed({listed({Value(73.0), Value(74.0)}), listed({Value(83.0), Value(74.0)}), listed({Value(82.6), Value(104.0)}), listed({Value(73.0), Value(104.0)})}), TX(8418), Value(true), Value(1.0), TX(2434)}; call(G.lam_6156, undefined, t181739, uint32_t(6)); });
(void)({ const Value t181740 = P14_80023; ({ const Value t181741[] = {({ const Value t181742[] = {Value((-70.0)), Value(64.0), Value(70.0), Value(111.0), Value(1.0)}; call(G.bx_3413, undefined, t181742, uint32_t(5)); }), Value(0.7), TX(2429), Value(0.9)}; invoke(t181740, NM(168), SITE(119323), t181741, uint32_t(4)); }); });
for (Walk t181743(listed({Value(72.0), Value(100.0)})); t181743.next();) { Value y_80025 = t181743.now();
(void)({ const Value t181744 = P14_80023; ({ const Value t181745[] = {glue({TX(8419), y_80025, TX(8420), y_80025}), Value(0.8), TX(2429), Value(0.55)}; invoke(t181744, NM(168), SITE(119324), t181745, uint32_t(4)); }); });
}
(void)({ const Value t181746 = P14_80023; ({ const Value t181747[] = {({ const Value t181748[] = {Value(56.0), Value(104.0), Value(64.0), Value(109.0), Value(1.0)}; call(G.bx_3413, undefined, t181748, uint32_t(5)); }), TX(2434)}; invoke(t181746, NM(76), SITE(119325), t181747, uint32_t(2)); }); });
(void)({ const Value t181749 = P14_80023; ({ const Value t181750[] = {({ const Value t181751[] = {Value((-70.0)), Value(64.0), Value(70.0), Value(78.0)}; call(G.bx_3413, undefined, t181751, uint32_t(4)); }), Value(64.0), Value(78.0), listed({listed({Value(0.0), listed({Value(124.0), Value(92.0), Value(60.0)}), Value(0.35)}), listed({Value(1.0), listed({Value(124.0), Value(92.0), Value(60.0)}), Value(0.0)})})}; invoke(t181749, NM(201), SITE(119326), t181750, uint32_t(4)); }); });
return undefined;
}
// back 109450
Value w13562(const Call& c) { Globals& G = *now_; (void)c;     Value P14_80110 = c[0]; 
(void)({ const Value t182384[] = {P14_80110, TX(8448)}; call(G.line5_3436, undefined, t182384, uint32_t(2)); });
(void)({ const Value t182385 = P14_80110; ({ const Value t182386[] = {({ const Value t182387[] = {Value(69.0), Value(21.0), Value(91.0), Value(22.0), Value(3.0)}; call(G.pan2_3415, undefined, t182387, uint32_t(5)); }), TX(1406), Value(0.7)}; invoke(t182385, NM(166), SITE(119503), t182386, uint32_t(3)); }); });
(void)({ const Value t182388 = P14_80110; ({ const Value t182389[] = {({ const Value t182390[] = {Value((-26.0)), Value(93.0), Value(26.0), Value(96.0), Value(1.0)}; call(G.bx_3413, undefined, t182390, uint32_t(5)); }), TX(1413), Value(0.85)}; invoke(t182388, NM(166), SITE(119504), t182389, uint32_t(3)); }); });
(void)({ const Value t182391[] = {P14_80110, listed({listed({Value(70.0), Value(84.0)}), listed({Value(85.0), Value(84.0)}), listed({Value(82.0), Value(132.0)}), listed({Value(74.0), Value(126.0)})}), TX(8449), Value(true), Value(3.0), TX(8325)}; call(G.lam_6156, undefined, t182391, uint32_t(6)); });
(void)({ const Value t182392 = P14_80110; ({ const Value t182393[] = {TX(1411), ({ const Value t182394[] = {Value((-12.0)), Value(172.0), Value(12.0), Value(174.2), Value(1.0)}; call(G.bx_3413, undefined, t182394, uint32_t(5)); })}; invoke(t182392, NM(225), SITE(119505), t182393, uint32_t(2)); }); });
(void)({ const Value t182395 = P14_80110; ({ const Value t182396[] = {({ const Value t182397[] = {Value(58.0), Value(34.0), Value(74.0), Value(37.0), Value(1.0)}; call(G.bx_3413, undefined, t182397, uint32_t(5)); }), TX(8325)}; invoke(t182395, NM(76), SITE(119506), t182396, uint32_t(2)); }); });
return undefined;
}
// face 110506
Value w13639(const Call& c) { Globals& G = *now_; (void)c;     Value P14_80309 = c[0]; 
(void)({ const Value t183323 = P14_80309; ({ const Value t183324[] = {({ const Value t183325[] = {Value((-122.0)), Value(48.0), Value(122.0), Value(232.0)}; call(G.bx_3413, undefined, t183325, uint32_t(4)); }), TX(1414), Value(0.55)}; invoke(t183323, NM(166), SITE(119792), t183324, uint32_t(3)); }); });
return undefined;
}
// function 110831
Value w13669(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_80373 = c.fn->held_()[0];   
return ({ const Value t183739 = P14_80373; ({ const Value t183740[] = {({ const Value t183741[] = {listed({Value(46.0), Value(230.0)}), listed({Value(80.0), Value(230.0)}), listed({Value(80.0), Value(296.0)}), listed({Value(60.0), Value(296.0)})}; call(G.pp_3412, undefined, t183741, uint32_t(4)); }), listed({Value(160.0), Value(154.0), Value(142.0)}), Value(0.3)}; invoke(t183739, NM(76), SITE(119919), t183740, uint32_t(3)); }); });
}
// head4 111032
Value w13682(const Call& c) { Globals& G = *now_; (void)c;     Value P14_80432 = c[0]; Value y_80433 = c[1]; Value front6_80434 = c[2]; Value skin3_80435 = c[3]; Value top2_80436 = c[4]; Value brim_80437 = c[5]; 
(void)({ const Value t183968 = P14_80432; ({ const Value t183969[] = {({ const Value t183970[] = {Value((-5.0)), Value((num(y_80433) - 17.0)), Value(5.0), Value((num(y_80433) - 7.0)), Value(2.0)}; call(G.bx_3413, undefined, t183970, uint32_t(5)); }), skin3_80435}; invoke(t183968, NM(166), SITE(119996), t183969, uint32_t(2)); }); });
(void)({ const Value t183971 = P14_80432; ({ const Value t183972[] = {({ const Value t183973[] = {Value(0.0), y_80433, Value(8.2), Value(10.6)}; call(G.ov_3414, undefined, t183973, uint32_t(4)); }), (truthy(front6_80434) ? skin3_80435 : listed({Value(36.0), Value(30.0), Value(28.0)}))}; invoke(t183971, NM(166), SITE(119997), t183972, uint32_t(2)); }); });
if (truthy(front6_80434)) {
(void)({ const Value t183974 = P14_80432; ({ const Value t183975[] = {({ const Value t183976[] = {Value(0.0), y_80433, Value(8.2), Value(10.6)}; call(G.ov_3414, undefined, t183976, uint32_t(4)); }), Value((num(y_80433) - 11.0)), add(y_80433, Value(11.0)), listed({listed({Value(0.0), TX(1414), Value(0.1)}), listed({Value(0.5), TX(1414), Value(0.3)}), listed({Value(1.0), TX(1414), Value(0.55)})})}; invoke(t183974, NM(201), SITE(119998), t183975, uint32_t(4)); }); });
}
Value d_80438 = glue({TX(8537), Value((num(y_80433) - (truthy(front6_80434) ? (-2.0) : 3.0))), TX(8538), add(y_80433, Value(15.0)), TX(8539), add(y_80433, Value(15.0)), TX(8540), Value((num(y_80433) - (truthy(front6_80434) ? (-2.0) : 3.0))), TX(2444), add(y_80433, Value((truthy(front6_80434) ? 4.0 : (-4.4)))), TX(8541), Value((num(y_80433) - (truthy(front6_80434) ? (-2.0) : 3.0))), TX(2427)});
(void)({ const Value t183977 = P14_80432; ({ const Value t183978[] = {d_80438, top2_80436}; invoke(t183977, NM(166), SITE(119999), t183978, uint32_t(2)); }); });
(void)({ const Value t183979 = P14_80432; ({ const Value t183980[] = {d_80438, Value((num(y_80433) - 4.0)), add(y_80433, Value(14.0)), listed({listed({Value(0.0), TX(1414), Value(0.4)}), listed({Value(0.6), TX(1414), Value(0.0)}), listed({Value(1.0), TX(1557), Value(0.36)})})}; invoke(t183979, NM(201), SITE(120000), t183980, uint32_t(4)); }); });
(void)({ const Value t183981 = P14_80432; ({ const Value t183982[] = {d_80438, Value(0.4), TX(1414), Value(0.6)}; invoke(t183981, NM(168), SITE(120001), t183982, uint32_t(4)); }); });
if (truthy(brim_80437)) {
(void)({ const Value t183983 = P14_80432; ({ const Value t183984[] = {({ const Value t183985[] = {Value(0.0), add(y_80433, Value(3.0)), Value(17.0), Value(3.0)}; call(G.ov_3414, undefined, t183985, uint32_t(4)); }), top2_80436}; invoke(t183983, NM(166), SITE(120002), t183984, uint32_t(2)); }); });
}
return undefined;
}
// nose 112270
Value w13775(const Call& c) { Globals& G = *now_; (void)c;     Value P14_80656 = c[0]; 
(void)({ const Value t185471[] = {P14_80656, Value((-138.0)), Value(92.0), Value(138.0), Value(136.0)}; call(G.dust_3535, undefined, t185471, uint32_t(5)); });
(void)({ const Value t185472[] = {P14_80656, Value(142.0), listed({Value(190.0), Value(118.0), Value(304.0), Value(102.0), Value(20.0), Value((-3.0)), Value(2.0)}), Value(126.0), Value(92.0)}; call(G.moonface_3532, undefined, t185472, uint32_t(5)); });
(void)({ const Value t185473[] = {P14_80656, ({ const Value t185474[] = {Value((-130.0)), Value(96.0), Value(130.0), Value(114.0)}; call(G.bx_3413, undefined, t185474, uint32_t(4)); }), Value(function(w13776, "", 0, {P14_80656}, 2))}; call(G.inside9_3420, undefined, t185473, uint32_t(3)); });
for (Walk t185475(listed({Value(40.0), Value(84.0)})); t185475.next();) { Value x_80657 = t185475.now();
{
(void)({ const Value t185476 = P14_80656; ({ const Value t185477[] = {({ const Value t185478[] = {Value((num(x_80657) - 9.0)), Value(312.0), add(x_80657, Value(9.0)), Value(323.0), Value(2.0)}; call(G.bx_3413, undefined, t185478, uint32_t(5)); }), TX(1414)}; invoke(t185476, NM(76), SITE(120483), t185477, uint32_t(2)); }); });
(void)({ const Value t185479 = P14_80656; ({ const Value t185480[] = {({ const Value t185481[] = {Value((num(x_80657) - 7.0)), Value(313.4), add(x_80657, Value(7.0)), Value(321.6), Value(2.0)}; call(G.bx_3413, undefined, t185481, uint32_t(5)); }), TX(1578)}; invoke(t185479, NM(76), SITE(120484), t185480, uint32_t(2)); }); });
}
}
return undefined;
}
// draw 113085
Value w13818(const Call& c) { Globals& G = *now_; (void)c;     Value P14_80845 = c[0]; 
Value R3_80846 = ({ const Value t187044[] = {TX(8994)}; call(G.m_3543, undefined, t187044, uint32_t(1)); });
(void)({ const Value t187045 = P14_80845; ({ const Value t187046[] = {R3_80846, Value(3.3), listed({Value(31.0), Value(32.0), Value(34.0)}), Value(1.0)}; invoke(t187045, NM(168), SITE(121021), t187046, uint32_t(4)); }); });
(void)({ const Value t187047 = P14_80845; ({ const Value t187048[] = {R3_80846, Value(0.5), listed({Value(86.0), Value(90.0), Value(94.0)}), Value(0.5)}; invoke(t187047, NM(168), SITE(121022), t187048, uint32_t(4)); }); });
(void)({ const Value t187049 = P14_80845; ({ const Value t187050[] = {({ const Value t187051[] = {TX(8995)}; call(G.s_3542, undefined, t187051, uint32_t(1)); }), Value(0.3), TX(1414), Value(0.6)}; invoke(t187049, NM(1753), SITE(121023), t187050, uint32_t(4)); }); });
(void)({ const Value t187052 = P14_80845; ({ const Value t187053[] = {({ const Value t187054[] = {TX(8996)}; call(G.s_3542, undefined, t187054, uint32_t(1)); }), listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t187052, NM(76), SITE(121024), t187053, uint32_t(2)); }); });
(void)({ const Value t187055 = P14_80845; ({ const Value t187056[] = {({ const Value t187057[] = {TX(8997)}; call(G.s_3542, undefined, t187057, uint32_t(1)); }), listed({Value(46.0), Value(50.0), Value(54.0)})}; invoke(t187055, NM(76), SITE(121025), t187056, uint32_t(2)); }); });
(void)({ const Value t187058 = P14_80845; ({ const Value t187059[] = {({ const Value t187060[] = {TX(8997)}; call(G.s_3542, undefined, t187060, uint32_t(1)); }), Value(0.3), listed({Value(104.0), Value(110.0), Value(114.0)}), Value(0.6)}; invoke(t187058, NM(1753), SITE(121026), t187059, uint32_t(4)); }); });
(void)({ const Value t187061 = P14_80845; ({ const Value t187062[] = {TX(8998), Value(0.3), TX(1414), Value(0.8)}; invoke(t187061, NM(1753), SITE(121027), t187062, uint32_t(4)); }); });
(void)({ const Value t187063 = P14_80845; ({ const Value t187064[] = {({ const Value t187065[] = {TX(8999)}; call(G.s_3542, undefined, t187065, uint32_t(1)); }), TX(1414)}; invoke(t187063, NM(76), SITE(121028), t187064, uint32_t(2)); }); });
(void)({ const Value t187066 = P14_80845; ({ const Value t187067[] = {({ const Value t187068[] = {TX(9000)}; call(G.s_3542, undefined, t187068, uint32_t(1)); }), listed({Value(20.0), Value(22.0), Value(24.0)})}; invoke(t187066, NM(166), SITE(121029), t187067, uint32_t(2)); }); });
(void)({ const Value t187069 = P14_80845; ({ const Value t187070[] = {({ const Value t187071[] = {Value(0.0), Value((-14.4)), Value(5.6), Value(3.8), Value(0.7)}; call(G.box5_3546, undefined, t187071, uint32_t(5)); }), listed({Value(58.0), Value(62.0), Value(66.0)})}; invoke(t187069, NM(166), SITE(121030), t187070, uint32_t(2)); }); });
(void)({ const Value t187072 = P14_80845; ({ const Value t187073[] = {({ const Value t187074[] = {Value(0.0), Value((-15.0)), Value(4.6), Value(1.7), Value(0.4)}; call(G.box5_3546, undefined, t187074, uint32_t(5)); }), TX(22)}; invoke(t187072, NM(166), SITE(121031), t187073, uint32_t(2)); }); });
Value H6_80847 = ({ const Value t187075[] = {TX(9001)}; call(G.m_3543, undefined, t187075, uint32_t(1)); });
(void)({ const Value t187076 = P14_80845; ({ const Value t187077[] = {H6_80847, listed({Value(38.0), Value(40.0), Value(42.0)})}; invoke(t187076, NM(166), SITE(121032), t187077, uint32_t(2)); }); });
(void)({ const Value t187078 = P14_80845; ({ const Value t187079[] = {H6_80847, Value((-10.0)), Value(8.0), listed({listed({Value(0.0), TX(1414), Value(0.4)}), listed({Value(0.6), listed({Value(90.0), Value(94.0), Value(98.0)}), Value(0.05)}), listed({Value(1.0), listed({Value(96.0), Value(100.0), Value(104.0)}), Value(0.45)})})}; invoke(t187078, NM(201), SITE(121033), t187079, uint32_t(4)); }); });
(void)({ const Value t187080 = P14_80845; ({ const Value t187081[] = {H6_80847, Value(0.35), TX(1414), Value(0.8)}; invoke(t187080, NM(168), SITE(121034), t187081, uint32_t(4)); }); });
Value I2_80848 = ({ const Value t187082[] = {TX(9002)}; call(G.m_3543, undefined, t187082, uint32_t(1)); });
(void)({ const Value t187083 = P14_80845; ({ const Value t187084[] = {I2_80848, Value(0.35), TX(1414), Value(0.75)}; invoke(t187083, NM(168), SITE(121035), t187084, uint32_t(4)); }); });
return undefined;
}
// front 113841
Value w13840(const Call& c) { Globals& G = *now_; (void)c;     Value P14_81036 = c[0]; 
(void)({ const Value t188645 = P14_81036; ({ const Value t188646[] = {({ const Value t188647[] = {TX(9295)}; call(G.m_3543, undefined, t188647, uint32_t(1)); }), TX(1557)}; invoke(t188645, NM(166), SITE(121575), t188646, uint32_t(2)); }); });
(void)({ const Value t188648 = P14_81036; ({ const Value t188649[] = {({ const Value t188650[] = {TX(9295)}; call(G.m_3543, undefined, t188650, uint32_t(1)); }), Value(71.0), Value(85.0), listed({listed({Value(0.0), TX(1414), Value(0.5)}), listed({Value(0.3), TX(1414), Value(0.1)}), listed({Value(1.0), TX(1414), Value(0.05)})})}; invoke(t188648, NM(201), SITE(121576), t188649, uint32_t(4)); }); });
(void)({ const Value t188651 = P14_81036; ({ const Value t188652[] = {TX(9296), Value(0.4), TX(1414), Value(0.5)}; invoke(t188651, NM(168), SITE(121577), t188652, uint32_t(4)); }); });
(void)({ const Value t188653 = P14_81036; ({ const Value t188654[] = {({ const Value t188655[] = {TX(9297)}; call(G.s_3542, undefined, t188655, uint32_t(1)); })}; invoke(t188653, NM(76), SITE(121578), t188654, uint32_t(1)); }); });
(void)({ const Value t188656 = P14_81036; ({ const Value t188657[] = {({ const Value t188658[] = {TX(9297)}; call(G.s_3542, undefined, t188658, uint32_t(1)); }), Value(0.3), TX(2429), Value(0.6)}; invoke(t188656, NM(1753), SITE(121579), t188657, uint32_t(4)); }); });
(void)({ const Value t188659 = P14_81036; ({ const Value t188660[] = {Value(71.5), Value(33.0), Value(38.0)}; invoke(t188659, NM(518), SITE(121580), t188660, uint32_t(3)); }); });
Value B12_81037 = ({ const Value t188661[] = {G.S52_3555, TX(9274)}; call(G.hull4_3544, undefined, t188661, uint32_t(2)); });
(void)({ const Value t188662 = P14_81036; ({ const Value t188663[] = {({ const Value t188664[] = {TX(9298)}; call(G.m_3543, undefined, t188664, uint32_t(1)); }), TX(1414)}; invoke(t188662, NM(166), SITE(121581), t188663, uint32_t(2)); }); });
(void)({ const Value t188665 = P14_81036; ({ const Value t188666[] = {B12_81037}; invoke(t188665, NM(166), SITE(121582), t188666, uint32_t(1)); }); });
(void)({ const Value t188667[] = {P14_81036, B12_81037, Value(141.0), Value(96.4), Value(12.0), Value(50.0)}; call(G.round10_3547, undefined, t188667, uint32_t(6)); });
(void)({ const Value t188668 = P14_81036; ({ const Value t188669[] = {({ const Value t188670[] = {TX(9299)}; call(G.s_3542, undefined, t188670, uint32_t(1)); }), Value(46.0), Value(63.0), listed({listed({Value(0.0), TX(1345), Value(0.0)}), listed({Value(1.0), TX(1345), Value(0.42)})})}; invoke(t188668, NM(1754), SITE(121583), t188669, uint32_t(4)); }); });
(void)({ const Value t188671 = P14_81036; ({ const Value t188672[] = {({ const Value t188673[] = {TX(9300)}; call(G.s_3542, undefined, t188673, uint32_t(1)); })}; invoke(t188671, NM(76), SITE(121584), t188672, uint32_t(1)); }); });
(void)({ const Value t188674 = P14_81036; ({ const Value t188675[] = {({ const Value t188676[] = {TX(9300)}; call(G.s_3542, undefined, t188676, uint32_t(1)); }), Value(0.3), TX(2429), Value(0.6)}; invoke(t188674, NM(1753), SITE(121585), t188675, uint32_t(4)); }); });
(void)({ const Value t188677 = P14_81036; ({ const Value t188678[] = {({ const Value t188679[] = {TX(9301)}; call(G.s_3542, undefined, t188679, uint32_t(1)); }), TX(1406)}; invoke(t188677, NM(76), SITE(121586), t188678, uint32_t(2)); }); });
Value I2_81038 = ({ const Value t188680[] = {TX(9302)}; call(G.s_3542, undefined, t188680, uint32_t(1)); });
(void)({ const Value t188681 = P14_81036; ({ const Value t188682[] = {I2_81038, TX(1414)}; invoke(t188681, NM(76), SITE(121587), t188682, uint32_t(2)); }); });
(void)({ const Value t188683 = P14_81036; ({ const Value t188684[] = {I2_81038, Value(0.8), TX(1406), Value(0.9)}; invoke(t188683, NM(1753), SITE(121588), t188684, uint32_t(4)); }); });
(void)({ const Value t188685 = P14_81036; ({ const Value t188686[] = {I2_81038, Value(0.35), TX(2429), Value(0.7)}; invoke(t188685, NM(1753), SITE(121589), t188686, uint32_t(4)); }); });
Value W8_81039 = ({ const Value t188687[] = {TX(9303)}; call(G.s_3542, undefined, t188687, uint32_t(1)); });
(void)({ const Value t188688 = P14_81036; ({ const Value t188689[] = {W8_81039, TX(1557)}; invoke(t188688, NM(76), SITE(121590), t188689, uint32_t(2)); }); });
(void)({ const Value t188690 = P14_81036; ({ const Value t188691[] = {W8_81039, Value(10.0), Value(38.0), listed({listed({Value(0.0), TX(1414), Value(0.42)}), listed({Value(0.6), TX(1414), Value(0.16)}), listed({Value(1.0), TX(1414), Value(0.03)})})}; invoke(t188690, NM(1754), SITE(121591), t188691, uint32_t(4)); }); });
(void)({ const Value t188692 = P14_81036; ({ const Value t188693[] = {W8_81039, Value(0.35), TX(1414), Value(0.6)}; invoke(t188692, NM(1753), SITE(121592), t188693, uint32_t(4)); }); });
(void)({ const Value t188694 = P14_81036; ({ const Value t188695[] = {({ const Value t188696[] = {TX(9304)}; call(G.s_3542, undefined, t188696, uint32_t(1)); })}; invoke(t188694, NM(76), SITE(121593), t188695, uint32_t(1)); }); });
Value A3_81040 = ({ const Value t188697[] = {TX(9305)}; call(G.m_3543, undefined, t188697, uint32_t(1)); });
(void)({ const Value t188698 = P14_81036; ({ const Value t188699[] = {A3_81040, TX(1414)}; invoke(t188698, NM(166), SITE(121594), t188699, uint32_t(2)); }); });
(void)({ const Value t188700 = P14_81036; ({ const Value t188701[] = {A3_81040, Value(0.8), TX(1345), Value(0.6)}; invoke(t188700, NM(168), SITE(121595), t188701, uint32_t(4)); }); });
(void)({ const Value t188702 = P14_81036; ({ const Value t188703[] = {A3_81040, Value(0.35), TX(2429), Value(0.8)}; invoke(t188702, NM(168), SITE(121596), t188703, uint32_t(4)); }); });
(void)({ const Value t188704 = P14_81036; ({ const Value t188705[] = {({ const Value t188706[] = {TX(9306)}; call(G.s_3542, undefined, t188706, uint32_t(1)); }), Value(62.0), Value(82.0), listed({listed({Value(0.0), TX(1406), Value(0.3)}), listed({Value(1.0), TX(1345), Value(0.3)})})}; invoke(t188704, NM(1754), SITE(121597), t188705, uint32_t(4)); }); });
Value H6_81041 = ({ const Value t188707[] = {TX(9307)}; call(G.m_3543, undefined, t188707, uint32_t(1)); });
(void)({ const Value t188708 = P14_81036; ({ const Value t188709[] = {({ const Value t188710[] = {TX(9308)}; call(G.m_3543, undefined, t188710, uint32_t(1)); }), TX(1414)}; invoke(t188708, NM(166), SITE(121598), t188709, uint32_t(2)); }); });
(void)({ const Value t188711 = P14_81036; ({ const Value t188712[] = {H6_81041, listed({Value(58.0), Value(65.0), Value(72.0)})}; invoke(t188711, NM(166), SITE(121599), t188712, uint32_t(2)); }); });
(void)({ const Value t188713 = P14_81036; ({ const Value t188714[] = {H6_81041, Value(58.0), Value(85.0), listed({listed({Value(0.0), TX(1414), Value(0.5)}), listed({Value(0.6), TX(1414), Value(0.0)}), listed({Value(1.0), TX(1557), Value(0.22)})})}; invoke(t188713, NM(201), SITE(121600), t188714, uint32_t(4)); }); });
Value V3_81042 = ({ const Value t188715[] = {TX(9309)}; call(G.m_3543, undefined, t188715, uint32_t(1)); });
(void)({ const Value t188716 = P14_81036; ({ const Value t188717[] = {V3_81042, TX(1414)}; invoke(t188716, NM(166), SITE(121601), t188717, uint32_t(2)); }); });
(void)({ const Value t188718 = P14_81036; ({ const Value t188719[] = {V3_81042, Value(67.0), Value(76.4), listed({listed({Value(0.0), listed({Value(44.0), Value(52.0), Value(58.0)}), Value(0.1)}), listed({Value(1.0), listed({Value(116.0), Value(128.0), Value(136.0)}), Value(0.4)})})}; invoke(t188718, NM(201), SITE(121602), t188719, uint32_t(4)); }); });
(void)({ const Value t188720 = P14_81036; ({ const Value t188721[] = {H6_81041, Value(0.4), TX(1414), Value(0.7)}; invoke(t188720, NM(168), SITE(121603), t188721, uint32_t(4)); }); });
(void)({ const Value t188722 = P14_81036; ({ const Value t188723[] = {({ const Value t188724[] = {Value(41.0), Value(64.4), Value(11.6), Value(5.4), Value(1.4)}; call(G.box5_3546, undefined, t188724, uint32_t(5)); })}; invoke(t188722, NM(76), SITE(121604), t188723, uint32_t(1)); }); });
(void)({ const Value t188725 = P14_81036; ({ const Value t188726[] = {({ const Value t188727[] = {Value(41.0), Value(64.4), Value(11.6), Value(5.4), Value(1.4)}; call(G.box5_3546, undefined, t188727, uint32_t(5)); }), Value(61.0), Value(67.0), listed({listed({Value(0.0), TX(1406), Value(0.4)}), listed({Value(1.0), TX(1345), Value(0.4)})})}; invoke(t188725, NM(1754), SITE(121605), t188726, uint32_t(4)); }); });
(void)({ const Value t188728 = P14_81036; ({ const Value t188729[] = {({ const Value t188730[] = {Value(41.0), Value(64.4), Value(11.6), Value(5.4), Value(1.4)}; call(G.box5_3546, undefined, t188730, uint32_t(5)); }), Value(0.35), TX(2429), Value(0.7)}; invoke(t188728, NM(1753), SITE(121606), t188729, uint32_t(4)); }); });
(void)({ const Value t188731 = P14_81036; ({ const Value t188732[] = {TX(9310), Value(1.0), TX(1406), Value(1.0)}; invoke(t188731, NM(1753), SITE(121607), t188732, uint32_t(4)); }); });
for (Walk t188733(listed({listed({Value(17.0), Value(49.0), Value(57.0), Value(45.0), Value(2.2)}), listed({Value(20.0), Value(53.0), Value(57.0), Value(44.0), Value(1.6)}), listed({Value(15.0), Value(30.0), Value(57.0), Value(23.0), Value(2.2)}), listed({Value(17.0), Value(26.0), Value(57.0), Value(22.0), Value(1.8)}), listed({Value(18.0), Value(52.0), Value(56.0), Value(27.0), Value(1.8)}), listed({Value(18.0), Value(42.0), Value(56.0), Value(40.0), Value(1.6)})})); t188733.next();) { const Value t188734 = listOf(t188733.now()); Value a2_81047 = element(t188734, 0.0); Value b_81048 = element(t188734, 1.0); Value c2_81049 = element(t188734, 2.0); Value d_81050 = element(t188734, 3.0); Value w_81051 = element(t188734, 4.0);
{
(void)({ const Value t188735 = P14_81036; ({ const Value t188736[] = {glue({TX(1625), a2_81047, TX(25), b_81048, TX(2426), c2_81049, TX(25), d_81050}), w_81051, listed({Value(24.0), Value(27.0), Value(30.0)}), Value(1.0)}; invoke(t188735, NM(1753), SITE(121608), t188736, uint32_t(4)); }); });
(void)({ const Value t188737 = P14_81036; ({ const Value t188738[] = {glue({TX(1625), a2_81047, TX(25), add(b_81048, Value((num(w_81051) * 0.25))), TX(2426), c2_81049, TX(25), add(d_81050, Value((num(w_81051) * 0.25)))}), Value((num(w_81051) * 0.25)), listed({Value(88.0), Value(94.0), Value(98.0)}), Value(0.7)}; invoke(t188737, NM(1753), SITE(121609), t188738, uint32_t(4)); }); });
}
}
(void)({ const Value t188739 = P14_81036; ({ const Value t188740[] = {Value(73.4), Value(33.0), Value(35.4)}; invoke(t188739, NM(518), SITE(121610), t188740, uint32_t(3)); }); });
(void)({ const Value t188741 = P14_81036; ({ const Value t188742[] = {({ const Value t188743[] = {Value(73.4), Value(33.0), Value(35.4), Value(66.0), Value(5.0)}; call(G.box5_3546, undefined, t188743, uint32_t(5)); }), Value(0.0), Value(66.0), listed({listed({Value(0.0), TX(1414), Value(0.55)}), listed({Value(0.6), TX(1414), Value(0.0)}), listed({Value(0.85), listed({Value(76.0), Value(81.0), Value(85.0)}), Value(0.3)}), listed({Value(1.0), listed({Value(98.0), Value(104.0), Value(109.0)}), Value(0.45)})})}; invoke(t188741, NM(1754), SITE(121611), t188742, uint32_t(4)); }); });
(void)({ const Value t188744 = P14_81036; ({ const Value t188745[] = {({ const Value t188746[] = {Value(73.4), Value(33.0), Value(35.4), Value(66.0), Value(5.0)}; call(G.box5_3546, undefined, t188746, uint32_t(5)); }), Value(0.35), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.6)}; invoke(t188744, NM(1753), SITE(121612), t188745, uint32_t(4)); }); });
Value N8_81043 = ({ const Value t188747[] = {TX(9311)}; call(G.m_3543, undefined, t188747, uint32_t(1)); });
(void)({ const Value t188748 = P14_81036; ({ const Value t188749[] = {N8_81043}; invoke(t188748, NM(166), SITE(121613), t188749, uint32_t(1)); }); });
(void)({ const Value t188750 = P14_81036; ({ const Value t188751[] = {N8_81043, Value(23.0), Value(64.0), listed({listed({Value(0.0), TX(1748), Value(0.6)}), listed({Value(0.3), TX(1406), Value(0.1)}), listed({Value(0.65), TX(1345), Value(0.05)}), listed({Value(1.0), TX(1345), Value(0.45)})})}; invoke(t188750, NM(201), SITE(121614), t188751, uint32_t(4)); }); });
(void)({ const Value t188752 = P14_81036; ({ const Value t188753[] = {N8_81043, Value((-22.6)), Value(22.6), listed({listed({Value(0.0), TX(1748), Value(0.5)}), listed({Value(0.22), TX(1748), Value(0.05)}), listed({Value(0.5), TX(1345), Value(0.2)}), listed({Value(0.78), TX(1748), Value(0.05)}), listed({Value(1.0), TX(1748), Value(0.5)})})}; invoke(t188752, NM(1752), SITE(121615), t188753, uint32_t(4)); }); });
(void)({ const Value t188754 = P14_81036; ({ const Value t188755[] = {N8_81043, Value(0.4), TX(2429), Value(0.7)}; invoke(t188754, NM(168), SITE(121616), t188755, uint32_t(4)); }); });
(void)({ const Value t188756 = P14_81036; ({ const Value t188757[] = {({ const Value t188759 = ({ const Value t188758[] = {TX(9312)}; call(G.m_3543, undefined, t188758, uint32_t(1)); }); ({ const Value t188760[] = {TX(2427), TX(26)}; invoke(t188759, NM(1515), SITE(121617), t188760, uint32_t(2)); }); }), Value(0.3), TX(1345), Value(0.3)}; invoke(t188756, NM(168), SITE(121618), t188757, uint32_t(4)); }); });
(void)({ const Value t188761 = P14_81036; ({ const Value t188762[] = {TX(9313), Value(0.5), TX(1414), Value(0.9)}; invoke(t188761, NM(168), SITE(121619), t188762, uint32_t(4)); }); });
(void)({ const Value t188763 = P14_81036; ({ const Value t188764[] = {TX(9314), Value(0.4), TX(1414), Value(0.8)}; invoke(t188763, NM(1753), SITE(121620), t188764, uint32_t(4)); }); });
(void)({ const Value t188765 = P14_81036; ({ const Value t188766[] = {({ const Value t188767[] = {TX(9315)}; call(G.s_3542, undefined, t188767, uint32_t(1)); }), TX(1406)}; invoke(t188765, NM(76), SITE(121621), t188766, uint32_t(2)); }); });
(void)({ const Value t188768 = P14_81036; ({ const Value t188769[] = {({ const Value t188770[] = {TX(9316)}; call(G.s_3542, undefined, t188770, uint32_t(1)); })}; invoke(t188768, NM(76), SITE(121622), t188769, uint32_t(1)); }); });
Value X_81044 = ({ const Value t188771[] = {TX(9317)}; call(G.m_3543, undefined, t188771, uint32_t(1)); });
Value Y_81045 = ({ const Value t188772[] = {TX(9318)}; call(G.s_3542, undefined, t188772, uint32_t(1)); });
(void)({ const Value t188773 = P14_81036; ({ const Value t188774[] = {Y_81045, TX(1557)}; invoke(t188773, NM(76), SITE(121623), t188774, uint32_t(2)); }); });
(void)({ const Value t188775 = P14_81036; ({ const Value t188776[] = {Y_81045, Value(13.0), Value(27.0), listed({listed({Value(0.0), TX(1414), Value(0.34)}), listed({Value(1.0), TX(1414), Value(0.03)})})}; invoke(t188775, NM(1754), SITE(121624), t188776, uint32_t(4)); }); });
(void)({ const Value t188777 = P14_81036; ({ const Value t188778[] = {Y_81045, Value(0.35), TX(1414), Value(0.6)}; invoke(t188777, NM(1753), SITE(121625), t188778, uint32_t(4)); }); });
(void)({ const Value t188779 = P14_81036; ({ const Value t188780[] = {({ const Value t188781[] = {TX(9319)}; call(G.s_3542, undefined, t188781, uint32_t(1)); }), Value(0.4), TX(1414), Value(0.65)}; invoke(t188779, NM(1753), SITE(121626), t188780, uint32_t(4)); }); });
(void)({ const Value t188782 = P14_81036; ({ const Value t188783[] = {X_81044, TX(1557)}; invoke(t188782, NM(166), SITE(121627), t188783, uint32_t(2)); }); });
(void)({ const Value t188784 = P14_81036; ({ const Value t188785[] = {X_81044, Value(9.4), Value(17.0), listed({listed({Value(0.0), TX(1414), Value(0.42)}), listed({Value(1.0), TX(1414), Value(0.08)})})}; invoke(t188784, NM(201), SITE(121628), t188785, uint32_t(4)); }); });
(void)({ const Value t188786 = P14_81036; ({ const Value t188787[] = {X_81044, Value(0.35), TX(1414), Value(0.6)}; invoke(t188786, NM(168), SITE(121629), t188787, uint32_t(4)); }); });
(void)({ const Value t188788 = P14_81036; ({ const Value t188789[] = {({ const Value t188790[] = {TX(9320)}; call(G.s_3542, undefined, t188790, uint32_t(1)); }), Value(0.8), TX(1436), Value(1.0)}; invoke(t188788, NM(168), SITE(121630), t188789, uint32_t(4)); }); });
Value Z6_81046 = ({ const Value t188791[] = {TX(9321)}; call(G.s_3542, undefined, t188791, uint32_t(1)); });
(void)({ const Value t188792 = P14_81036; ({ const Value t188793[] = {Z6_81046}; invoke(t188792, NM(76), SITE(121631), t188793, uint32_t(1)); }); });
(void)({ const Value t188794 = P14_81036; ({ const Value t188795[] = {Z6_81046, Value(10.0), Value(31.0), listed({listed({Value(0.0), TX(1748), Value(0.4)}), listed({Value(1.0), TX(1345), Value(0.3)})})}; invoke(t188794, NM(1754), SITE(121632), t188795, uint32_t(4)); }); });
(void)({ const Value t188796 = P14_81036; ({ const Value t188797[] = {Z6_81046, Value(0.35), TX(2429), Value(0.7)}; invoke(t188796, NM(1753), SITE(121633), t188797, uint32_t(4)); }); });
return undefined;
}
// vent5 114421
Value f13856(double x_81202, double y_81203, double r_81204, Value P14_81193) { Globals& G = *now_; 
(void)({ const Value t189893 = P14_81193; ({ const Value t189894[] = {({ const Value t189895[] = {Value(x_81202), Value(y_81203), Value((r_81204 + 1.2))}; call(G.ring3_3545, undefined, t189895, uint32_t(3)); }), listed({Value(40.0), Value(43.0), Value(46.0)})}; invoke(t189893, NM(166), SITE(122014), t189894, uint32_t(2)); }); });
(void)({ const Value t189896 = P14_81193; ({ const Value t189897[] = {({ const Value t189898[] = {Value(x_81202), Value(y_81203), Value((r_81204 + 0.9))}; call(G.ring3_3545, undefined, t189898, uint32_t(3)); }), Value(0.5), TX(2466), Value(0.8)}; invoke(t189896, NM(168), SITE(122015), t189897, uint32_t(4)); }); });
(void)({ const Value t189899 = P14_81193; ({ const Value t189900[] = {({ const Value t189901[] = {Value(x_81202), Value(y_81203), Value((r_81204 + 0.1))}; call(G.ring3_3545, undefined, t189901, uint32_t(3)); }), listed({Value(164.0), Value(34.0), Value(36.0)})}; invoke(t189899, NM(166), SITE(122016), t189900, uint32_t(2)); }); });
(void)({ const Value t189902 = P14_81193; ({ const Value t189903[] = {({ const Value t189904[] = {Value(x_81202), Value(y_81203), Value((r_81204 - 0.7))}; call(G.ring3_3545, undefined, t189904, uint32_t(3)); }), TX(2466)}; invoke(t189902, NM(166), SITE(122017), t189903, uint32_t(2)); }); });
(void)({ const Value t189905 = P14_81193; ({ const Value t189906[] = {({ const Value t189907[] = {Value(x_81202), Value(y_81203), Value((r_81204 - 1.4))}; call(G.ring3_3545, undefined, t189907, uint32_t(3)); }), TX(1414)}; invoke(t189905, NM(166), SITE(122018), t189906, uint32_t(2)); }); });
{ double q2_81205 = 0.0;
for (; (q2_81205 < 5.0); (q2_81205 = (q2_81205 + 1.0))) {
{
double a2_81206 = (((q2_81205 * M_PI) * 0.4) + 0.3);
(void)({ const Value t189909 = P14_81193; ({ const Value t189910[] = {glue({TX(1625), Value(x_81202), TX(25), Value(y_81203), TX(2426), Value((x_81202 + (std::cos(a2_81206) * (r_81204 - 1.6)))), TX(25), Value((y_81203 + (std::sin(a2_81206) * (r_81204 - 1.6))))}), Value(0.35), listed({Value(66.0), Value(72.0), Value(76.0)}), Value(0.9)}; invoke(t189909, NM(168), SITE(122019), t189910, uint32_t(4)); }); });
}
} }
return undefined;
}
// dash 118715
Value w14069(const Call& c) { Globals& G = *now_; (void)c;     Value P14_82320 = c[0]; 
(void)({ const Value t197847[] = {P14_82320, TX(11060), Value((-27.0)), Value((-14.4))}; call(G.lid3_3664, undefined, t197847, uint32_t(4)); });
(void)({ const Value t197848 = P14_82320; ({ const Value t197849[] = {TX(11061), TX(1414)}; invoke(t197848, NM(166), SITE(124857), t197849, uint32_t(2)); }); });
(void)({ const Value t197850 = P14_82320; ({ const Value t197851[] = {TX(11062), Value((-39.0)), Value((-19.0)), listed({listed({Value(0.0), listed({Value(34.0), Value(37.0), Value(40.0)})}), listed({Value(1.0), listed({Value(20.0), Value(22.0), Value(24.0)})})})}; invoke(t197850, NM(201), SITE(124858), t197851, uint32_t(4)); }); });
(void)({ const Value t197852[] = {P14_82320, Value((-55.0)), Value((-33.6)), Value(19.0), Value(6.8), Value(5.0)}; call(G.vent4_3661, undefined, t197852, uint32_t(6)); });
(void)({ const Value t197853 = P14_82320; ({ const Value t197854[] = {TX(11063), Value(0.5), TX(1414), Value(0.8)}; invoke(t197853, NM(168), SITE(124859), t197854, uint32_t(4)); }); });
(void)({ const Value t197855[] = {P14_82320, Value((-48.0)), Value((-42.0)), Value(2.6)}; call(G.knob_3662, undefined, t197855, uint32_t(4)); });
(void)({ const Value t197856 = P14_82320; ({ const Value t197857[] = {TX(11064), listed({Value(24.0), Value(26.0), Value(29.0)})}; invoke(t197856, NM(166), SITE(124860), t197857, uint32_t(2)); }); });
(void)({ const Value t197858 = P14_82320; ({ const Value t197859[] = {TX(11065), Value(0.4), listed({Value(80.0), Value(84.0), Value(88.0)}), Value(0.6)}; invoke(t197858, NM(168), SITE(124861), t197859, uint32_t(4)); }); });
(void)({ const Value t197860[] = {P14_82320, Value(29.0), Value((-30.6)), Value(16.0), Value(6.0), Value(4.0)}; call(G.vent4_3661, undefined, t197860, uint32_t(6)); });
(void)({ const Value t197861[] = {P14_82320, Value(46.0), Value((-30.8)), Value(16.0), Value(6.0), Value(4.0)}; call(G.vent4_3661, undefined, t197861, uint32_t(6)); });
(void)({ const Value t197862 = P14_82320; ({ const Value t197863[] = {({ const Value t197864[] = {Value(29.4), Value((-39.0)), Value(20.0), Value(5.6), Value(0.5)}; call(G.rr_3652, undefined, t197864, uint32_t(5)); }), TX(1414)}; invoke(t197862, NM(166), SITE(124862), t197863, uint32_t(2)); }); });
(void)({ const Value t197865 = P14_82320; ({ const Value t197866[] = {({ const Value t197867[] = {Value(31.0), Value((-36.4)), Value(9.0), Value(2.0), Value(0.3)}; call(G.rr_3652, undefined, t197867, uint32_t(5)); }), listed({Value(70.0), Value(42.0), Value(24.0)}), Value(0.8)}; invoke(t197865, NM(166), SITE(124863), t197866, uint32_t(3)); }); });
(void)({ const Value t197868 = P14_82320; ({ const Value t197869[] = {({ const Value t197870[] = {Value(51.0), Value((-39.0)), Value(10.6), Value(5.6), Value(0.5)}; call(G.rr_3652, undefined, t197870, uint32_t(5)); }), TX(1414)}; invoke(t197868, NM(166), SITE(124864), t197869, uint32_t(2)); }); });
for (Walk t197871(listed({Value(53.0), Value(55.6), Value(58.2)})); t197871.next();) { Value x_82321 = t197871.now();
for (Walk t197872(listed({Value((-37.8)), Value((-35.6))})); t197872.next();) { Value y_82322 = t197872.now();
(void)({ const Value t197873 = P14_82320; ({ const Value t197874[] = {({ const Value t197875[] = {x_82321, y_82322, Value(1.8), Value(1.3), Value(0.2)}; call(G.rr_3652, undefined, t197875, uint32_t(5)); }), listed({Value(74.0), Value(78.0), Value(82.0)})}; invoke(t197873, NM(166), SITE(124865), t197874, uint32_t(2)); }); });
}
}
for (Walk t197876(listed({Value(33.6), Value(45.0), Value(56.4)})); t197876.next();) { Value x_82323 = t197876.now();
(void)({ const Value t197877[] = {P14_82320, x_82323, Value((-44.6)), Value(2.8)}; call(G.knob_3662, undefined, t197877, uint32_t(4)); });
}
(void)({ const Value t197878 = P14_82320; ({ const Value t197879[] = {TX(11066), Value(0.5), TX(1414), Value(0.8)}; invoke(t197878, NM(168), SITE(124866), t197879, uint32_t(4)); }); });
(void)({ const Value t197880[] = {P14_82320, Value(69.0), Value((-36.4)), Value(10.0), Value(6.0), Value(5.0)}; call(G.vent4_3661, undefined, t197880, uint32_t(6)); });
(void)({ const Value t197881[] = {P14_82320, Value(34.0), Value(17.6)}; call(G.mirror8_3665, undefined, t197881, uint32_t(3)); });
return undefined;
}
// oct 120283
Value w14123(const Call& c) { (void)c;     Value x_82653 = c[0]; Value y_82654 = c[1]; Value w_82655 = c[2]; Value h4_82656 = c[3]; Value c2_82657 = c[4]; 
return glue({TX(1625), add(Value((num(x_82653) - (num(w_82655) / 2.0))), c2_82657), TX(25), Value((num(y_82654) - (num(h4_82656) / 2.0))), TX(2430), Value((num(w_82655) - (2.0 * num(c2_82657)))), TX(2469), c2_82657, TX(25), c2_82657, TX(2431), Value((num(h4_82656) - (2.0 * num(c2_82657)))), TX(2469), Value((-num(c2_82657))), TX(25), c2_82657, TX(2430), Value(((2.0 * num(c2_82657)) - num(w_82655))), TX(2469), Value((-num(c2_82657))), TX(25), Value((-num(c2_82657))), TX(2431), Value(((2.0 * num(c2_82657)) - num(h4_82656))), TX(2427)});
}
// p 121638
Value f14170(double r_83063, double t_83064, double c2_83059, double s2_83060) { 
return glue({({ const Value t202990 = Value(((r_83063 * c2_83059) - (t_83064 * s2_83060))); ({ const Value t202991[] = {Value(2.0)}; invoke(t202990, NM(157), SITE(126859), t202991, uint32_t(1)); }); }), TX(25), ({ const Value t202992 = Value(((r_83063 * s2_83060) + (t_83064 * c2_83059))); ({ const Value t202993[] = {Value(2.0)}; invoke(t202992, NM(157), SITE(126860), t202993, uint32_t(1)); }); })});
}
// q2 121855
Value f14176(Value a2_83117, Value s2_83114) { 
return ({ const Value t203361 = ({ const Value t203359 = a2_83117; ({ const Value t203360[] = {Value(function(w14177, "", 1, {s2_83114}, 2))}; invoke(t203359, NM(41), SITE(127006), t203360, uint32_t(1)); }); }); ({ const Value t203362[] = {TX(190)}; invoke(t203361, NM(42), SITE(127007), t203362, uint32_t(1)); }); });
}
// tri 124412
Value w14330(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_83994 = c[0]; Value n3_83995 = c[1]; Value col_83996 = c[2]; Value uv_83997 = c[3]; 
Value N8_83998 = ({ const Value t208108[] = {({ const Value t208109[] = {element(n3_83995, 0.0), element(n3_83995, 1.0)}; call(G.add9_3750, undefined, t208109, uint32_t(2)); }), element(n3_83995, 2.0)}; call(G.add9_3750, undefined, t208108, uint32_t(2)); }); Value l_83999 = (less(({ const Value t208110[] = {({ const Value t208111[] = {({ const Value t208112[] = {element(p_83994, 1.0), element(p_83994, 0.0)}; call(G.sub_3751, undefined, t208112, uint32_t(2)); }), ({ const Value t208113[] = {element(p_83994, 2.0), element(p_83994, 0.0)}; call(G.sub_3751, undefined, t208113, uint32_t(2)); })}; call(G.cross4_3753, undefined, t208111, uint32_t(2)); }), N8_83998}; call(G.dot2_3752, undefined, t208110, uint32_t(2)); }), Value(0.0), 3) ? listed({Value(0.0), Value(1.0), Value(2.0)}) : listed({Value(2.0), Value(1.0), Value(0.0)}));
for (Walk t208114(l_83999); t208114.next();) { Value i_84000 = t208114.now();
(void)({ const Value t208115 = get(self, NM(73), SITE(128478)); ({ const Value t208116[] = {listed({element(p_83994, i_84000), ({ const Value t208117[] = {element(n3_83995, i_84000)}; call(G.unit_3754, undefined, t208117, uint32_t(1)); }), (truthy(uv_83997) ? element(uv_83997, i_84000) : (equal(col_83996, TX(1436)) ? listed({Value(0.0), Value(0.0)}) : element(get(self, NM(3052), SITE(128479)), col_83996))), Value((equal(col_83996, TX(1436)) ? 1.0 : 0.0))})}; invoke(t208115, NM(5), SITE(128480), t208116, uint32_t(1)); }); });
}
return undefined;
}
// function 124435
Value w14340(const Call& c) { (void)c;   const Value m3_84027 = c.fn->held_()[0];  Value r_84029 = c[0]; 
return ({ const Value t208193 = r_84029; ({ const Value t208194[] = {Value(function(w14341, "", 2, {m3_84027}, 2)), listed({Value(0.0), Value(0.0), Value(0.0)})}; invoke(t208193, NM(478), SITE(128513), t208194, uint32_t(2)); }); });
}
// aero 124505
Value w14365(const Call& c) { Globals& G = *now_; (void)c;     Value s2_84133 = c[0]; const Value t208315 = c[1]; needObject(t208315); Value len_84134 = get(t208315, NM(11), SITE(128578)); Value top2_84135 = get(t208315, NM(38), SITE(128579)); Value tail3_84136 = c[2]; 
double z_84137 = (num(len_84134) - 6.0); double y_84138 = 79.0;
(void)({ top2_84135; undefined; });
(void)({ const Value t208316 = s2_84133; ({ const Value t208317[] = {listed({listed({Value(0.0), Value(y_84138), Value((z_84137 - 14.0))}), listed({Value(0.0), Value(y_84138), Value((z_84137 + 12.0))})}), Value(24.0), TX(139), made(SHAPE(916), {Value(18.0)})}; invoke(t208316, NM(692), SITE(128580), t208317, uint32_t(4)); }); });
(void)({ const Value t208318 = s2_84133; ({ const Value t208319[] = {listed({listed({Value(0.0), Value(y_84138), Value((z_84137 + 10.0))}), listed({Value(0.0), Value(y_84138), Value((z_84137 + 22.0))}), listed({Value(0.0), Value(y_84138), Value((z_84137 + 42.0))}), listed({Value(0.0), Value(y_84138), Value((z_84137 + 46.0))})}), listed({Value(24.0), Value(20.0), Value(13.0), Value(8.0)}), TX(2447), made(SHAPE(916), {Value(16.0)})}; invoke(t208318, NM(692), SITE(128581), t208319, uint32_t(4)); }); });
(void)({ const Value t208320 = s2_84133; ({ const Value t208321[] = {listed({listed({Value(0.0), Value(y_84138), Value((z_84137 + 44.0))}), listed({Value(0.0), Value(y_84138), Value((z_84137 + 66.0))})}), Value(4.0), TX(2466), made(SHAPE(916), {Value(10.0)})}; invoke(t208320, NM(692), SITE(128582), t208321, uint32_t(4)); }); });
{ double q2_84143 = 0.0;
for (; (q2_84143 < 9.0); (q2_84143 = (q2_84143 + 1.0))) {
{
double a2_84144 = (({ double t208323 = q2_84143; (t208323 * G.TAU56_3749); }) / 9.0); Value D9_84145 = listed({Value(std::sin(a2_84144)), Value(std::cos(a2_84144)), Value(0.0)}); Value X_84146 = listed({Value(std::cos(a2_84144)), Value((-std::sin(a2_84144))), Value(0.0)});
(void)({ const Value t208324 = s2_84133; ({ const Value t208325[] = {listed({f14366(20.0, 0.0, 0.0, D9_84145, X_84146, y_84138, z_84137), f14366(46.0, 0.0, 0.0, D9_84145, X_84146, y_84138, z_84137)}), Value(10.6), TX(12865), made(SHAPE(1976), {Value(10.0), Value(true), Value(false)})}; invoke(t208324, NM(692), SITE(128583), t208325, uint32_t(4)); }); });
(void)({ const Value t208326 = s2_84133; ({ const Value t208327[] = {listed({f14366(45.0, 0.0, 0.0, D9_84145, X_84146, y_84138, z_84137), f14366(52.0, 0.0, 0.0, D9_84145, X_84146, y_84138, z_84137), f14366(61.0, 0.0, 0.0, D9_84145, X_84146, y_84138, z_84137)}), listed({Value(11.0), Value(12.6), Value(9.6)}), TX(2447), made(SHAPE(916), {Value(10.0)})}; invoke(t208326, NM(692), SITE(128584), t208327, uint32_t(4)); }); });
for (Walk t208328(listed({Value((-1.0)), Value(1.0)})); t208328.next();) { Value e_84153 = t208328.now();
{
(void)({ const Value t208329 = s2_84133; ({ const Value t208330[] = {listed({f14366(18.0, (num(e_84153) * 3.5), 15.0, D9_84145, X_84146, y_84138, z_84137), f14366(60.0, (num(e_84153) * 8.0), 9.0, D9_84145, X_84146, y_84138, z_84137)}), Value(1.1), TX(12866), made(SHAPE(916), {Value(5.0)})}; invoke(t208329, NM(692), SITE(128585), t208330, uint32_t(4)); }); });
(void)({ const Value t208331 = s2_84133; ({ const Value t208332[] = {listed({f14366(58.0, (num(e_84153) * 8.0), 3.0, D9_84145, X_84146, y_84138, z_84137), f14366(66.0, (num(e_84153) * 8.0), 3.0, D9_84145, X_84146, y_84138, z_84137)}), Value(3.8), TX(12866), made(SHAPE(916), {Value(7.0)})}; invoke(t208331, NM(692), SITE(128586), t208332, uint32_t(4)); }); });
}
}
(void)({ const Value t208333 = s2_84133; ({ const Value t208334[] = {listed({f14366(19.0, 11.0, (-8.0), D9_84145, X_84146, y_84138, z_84137), f14366(36.0, 14.0, (-13.0), D9_84145, X_84146, y_84138, z_84137), f14366(52.0, 9.0, (-11.0), D9_84145, X_84146, y_84138, z_84137)}), Value(2.7), TX(1729), made(SHAPE(1977), {Value(6.0), Value(false)})}; invoke(t208333, NM(692), SITE(128587), t208334, uint32_t(4)); }); });
}
} }
Value r0_84139 = ({ const Value t208335[] = {Value(0.14), tail3_84136}; call(G.at9_3757, undefined, t208335, uint32_t(2)); }); Value r12_84140 = ({ const Value t208336[] = {Value(1.18), tail3_84136}; call(G.at9_3757, undefined, t208336, uint32_t(2)); }); double n3_84141 = 6.0; Value L2_84142 = ({ const Value t208337 = global(NM(136), SITE(128588)); ({ const Value t208338[] = {made(SHAPE(10), {Value((n3_84141 + 1.0))}), Value(function(w14368, "", 2, {Value(n3_84141), r0_84139, r12_84140}, 2))}; invoke(t208337, NM(80), SITE(128589), t208338, uint32_t(2)); }); });
(void)({ const Value t208339 = s2_84133; ({ const Value t208340[] = {L2_84142, TX(1436)}; invoke(t208339, NM(3054), SITE(128590), t208340, uint32_t(2)); }); });
for (Walk t208341(listed({Value(0.36), Value(0.96)})); t208341.next();) { Value x_84158 = t208341.now();
{
Value Z6_84159 = ({ const Value t208342[] = {x_84158, tail3_84136}; call(G.at9_3757, undefined, t208342, uint32_t(2)); }); double h4_84160 = 153.6;
(void)({ const Value t208343 = s2_84133; ({ const Value t208344[] = {listed({listed({Value((-74.0)), Value(118.0), Z6_84159}), listed({Value((-52.0)), Value(147.0), Z6_84159}), listed({Value((-24.0)), Value(h4_84160), Z6_84159}), listed({Value(24.0), Value(h4_84160), Z6_84159}), listed({Value(52.0), Value(147.0), Z6_84159}), listed({Value(74.0), Value(118.0), Z6_84159})}), Value(0.8), TX(12867), made(SHAPE(916), {Value(5.0)})}; invoke(t208343, NM(692), SITE(128591), t208344, uint32_t(4)); }); });
}
}
return undefined;
}
// gone 124702
Value w14388(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_84238 = c[0]; 
if (truthy(t_84238)) {
(void)({ const Value t208448 = get(self, NM(3057), SITE(128659)); ({ const Value t208449[] = {listed({TX(3561), get(t_84238, NM(1), SITE(128660))})}; invoke(t208448, NM(5), SITE(128661), t208449, uint32_t(1)); }); });
}
return undefined;
}
// warm 125230
Value w14443(const Call& c) { Globals& G = *now_; (void)c;      
return G.warm12_4072;
}
// one7 125578
Value f14488(Value q2_84642, Value i_84643, Box* was_84640, Value gl_84638, Value O2_84637) { 
if (({ Value t209550 = was_84640->v; !equal(t209550, get(i_84643, NM(104), SITE(129744))); })) {
(void)({ const Value t209551 = gl_84638; ({ const Value t209552[] = {(was_84640->v = get(i_84643, NM(104), SITE(129745)))}; invoke(t209551, NM(899), SITE(129746), t209552, uint32_t(1)); }); });
}
(void)({ const Value t209553 = gl_84638; ({ const Value t209554[] = {TX(2422), ({ const Value t209555[] = {q2_84642}; call(O2_84637, undefined, t209555, uint32_t(1)); })}; invoke(t209553, NM(162), SITE(129747), t209554, uint32_t(2)); }); });
(void)({ const Value t209556 = gl_84638; ({ const Value t209557[] = {get(i_84643, NM(200), SITE(129748))}; invoke(t209556, NM(279), SITE(129749), t209557, uint32_t(1)); }); });
return undefined;
}
// gates 125613
Value w14493(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value A3_84661 = get(self, NM(1369), SITE(129787)); Value gl_84662 = get(self, NM(286), SITE(129788)); Value s2_84663 = get(A3_84661, NM(1181), SITE(129789)); Value w_84664 = get(self, NM(30), SITE(129790)); Value l_84665 = ({ const Value t209593 = ({ const Value t209591 = ({ const Value t209590[] = {w_84664, Value((num(s2_84663) - 40.0)), add(s2_84663, Value(1500.0))}; call(G.locksNear_2485, undefined, t209590, uint32_t(3)); }); ({ const Value t209592[] = {Value(function(w14494, "", 2, {}, 2))}; invoke(t209591, NM(21), SITE(129791), t209592, uint32_t(1)); }); }); set(self, NM(73), t209593, SITE(129792)); t209593; });
if (!truthy(lengthOf(l_84665, SITE(129793)))) {
return undefined;
}
Value t_84666 = ({ const Value t209594 = self; invoke(t209594, NM(1147), SITE(129794), nullptr, uint32_t(0)); }); Value v_84667 = get(self, NM(963), SITE(129795));
Box* n3_84668 = box(Value(0.0));

double paints_84670 = 0.0;
for (Walk t209595(l_84665); t209595.next();) { Value q2_84685 = t209595.now();
{
Value S37_84686 = ({ const Value t209596[] = {w_84664, q2_84685}; call(G.lockState_2492, undefined, t209596, uint32_t(2)); }); double jr_84687 = ((30.0 - num(({ const Value t209597[] = {({ const Value t209598 = w_84664; ({ const Value t209599[] = {get(q2_84685, NM(75), SITE(129796))}; invoke(t209598, NM(98), SITE(129797), t209599, uint32_t(1)); }); })}; call(G.nearOf_42, undefined, t209597, uint32_t(1)); }))) + 0.7); double jl_84688 = (-7.7); double T4_84689 = 0.27; bool first3_84690 = equal(q2_84685, ({ const Value t209600 = l_84665; ({ const Value t209601[] = {Value((-1.0))}; invoke(t209600, NM(6), SITE(129798), t209601, uint32_t(1)); }); }));
if ((first3_84690 && ((num(get(q2_84685, NM(75), SITE(129799))) - num(s2_84663)) < 500.0))) {
{
if (({ Value t209602 = get(self, NM(274), SITE(129800)); !equal(t209602, get(q2_84685, NM(1), SITE(129801))); })) {
{
(void)({ const Value t209603 = get(q2_84685, NM(1), SITE(129802)); set(self, NM(274), t209603, SITE(129803)); t209603; });
(void)({ const Value t209604 = get(self, NM(1642), SITE(129804)); invoke(t209604, NM(161), SITE(129805), nullptr, uint32_t(0)); });
}
}
Value all6_84691 = ({ const Value t209606 = self; Value t209605 = get(t209606, NM(1418), SITE(129806)); if (!truthy(t209605)) { t209605 = construct(global(NM(375), SITE(129808)), nullptr, uint32_t(0)); set(t209606, NM(1418), t209605, SITE(129807)); } t209605; });
Value list4_84692 = ({ const Value t209607 = all6_84691; ({ const Value t209608[] = {get(q2_84685, NM(1), SITE(129809))}; invoke(t209607, NM(159), SITE(129810), t209608, uint32_t(1)); }); });
if (!truthy(list4_84692)) {
{
(void)({ const Value t209609 = all6_84691; invoke(t209609, NM(161), SITE(129811), nullptr, uint32_t(0)); });
(void)({ const Value t209610 = all6_84691; ({ const Value t209611[] = {get(q2_84685, NM(1), SITE(129812)), (list4_84692 = ({ const Value t209612 = f3208(q2_84685); ({ const Value t209613[] = {Value(function(w14496, "", 1, {}, 2))}; invoke(t209612, NM(4), SITE(129813), t209613, uint32_t(1)); }); }))}; invoke(t209610, NM(162), SITE(129814), t209611, uint32_t(2)); }); });
}
}
for (Walk t209614(list4_84692); t209614.next();) { Value e_84694 = t209614.now();
{
if (({ Value t209615 = get(e_84694, NM(90), SITE(129815)); less(t209615, Value((num(s2_84663) - 30.0)), 0); })) {
continue;
}
double col_84695 = (equal(get(e_84694, NM(117), SITE(129816)), TX(2152)) ? 0.0 : 1.0); Value box10_84696 = ({ Value t209616 = G.BOARD2_2677; element(t209616, get(e_84694, NM(117), SITE(129817))); }); double W8_84697 = 512.0; double H6_84698 = 176.0; Value word3_84699 = ({ const Value t209617[] = {q2_84685, S37_84686, get(e_84694, NM(92), SITE(129818)), get(e_84694, NM(117), SITE(129819)), get(A3_84661, NM(1252), SITE(129820))}; call(G.boardWord_2678, undefined, t209617, uint32_t(5)); }); Value id_84700 = ({ Value t209618 = get(e_84694, NM(117), SITE(129821)); add(t209618, get(e_84694, NM(92), SITE(129822))); }); double d_84701 = std::fabs((num(get(e_84694, NM(90), SITE(129823))) - num(s2_84663)));
if ((!equal(({ const Value t209619 = get(self, NM(1642), SITE(129824)); ({ const Value t209620[] = {id_84700}; invoke(t209619, NM(159), SITE(129825), t209620, uint32_t(1)); }); }), word3_84699) && (!truthy(({ const Value t209621 = get(self, NM(1642), SITE(129826)); ({ const Value t209622[] = {id_84700}; invoke(t209621, NM(10), SITE(129827), t209622, uint32_t(1)); }); })) || (((paints_84670 < 2.0) && (d_84701 < 160.0)) && ({ double t209623 = Jmod(num(get(A3_84661, NM(97), SITE(129828))), 4.0); (t209623 == double(i32(num(get(e_84694, NM(92), SITE(129829)))) & i32(3.0))); }))))) {
{
(void)({ const Value t209624 = get(self, NM(1642), SITE(129830)); ({ const Value t209625[] = {id_84700, word3_84699}; invoke(t209624, NM(162), SITE(129831), t209625, uint32_t(2)); }); });
(paints_84670 = (paints_84670 + 1.0));
Value c2_84711 = get(self, NM(110), SITE(129832));
(void)({ const double t209626 = W8_84697; set(get(c2_84711, NM(1476), SITE(129833)), NM(51), Value(t209626), SITE(129834)); t209626; });
(void)({ const double t209627 = H6_84698; set(get(c2_84711, NM(1476), SITE(129835)), NM(344), Value(t209627), SITE(129836)); t209627; });
(void)({ const Value t209628 = c2_84711; ({ const Value t209629[] = {Value((W8_84697 / ({ Value t209630 = element(box10_84696, 2.0); (num(t209630) - num(element(box10_84696, 0.0))); }))), Value(0.0), Value(0.0), Value(((-H6_84698) / ({ Value t209631 = element(box10_84696, 3.0); (num(t209631) - num(element(box10_84696, 1.0))); }))), Value(({ double t209633 = ((-num(element(box10_84696, 0.0))) * W8_84697); (t209633 / ({ Value t209632 = element(box10_84696, 2.0); (num(t209632) - num(element(box10_84696, 0.0))); })); })), Value(({ double t209635 = (num(element(box10_84696, 3.0)) * H6_84698); (t209635 / ({ Value t209634 = element(box10_84696, 3.0); (num(t209634) - num(element(box10_84696, 1.0))); })); }))}; invoke(t209628, NM(1020), SITE(129837), t209629, uint32_t(6)); }); });
(void)({ Value t209637 = ({ const Value t209636[] = {c2_84711, Value(0.0), Value((1.0 / 50.0))}; construct(G.Brush_2529, t209636, uint32_t(3)); }); Value t209638 = get(e_84694, NM(92), SITE(129838)); Value t209639 = get(e_84694, NM(117), SITE(129839)); f3215(t209637, w_84664, q2_84685, S37_84686, t209638, t209639, get(A3_84661, NM(1252), SITE(129840))); });
(void)({ const Value t209640 = gl_84662; ({ const Value t209641[] = {t_84666, get(c2_84711, NM(1476), SITE(129841)), Value((col_84695 * 512.0)), Value((num(get(e_84694, NM(92), SITE(129842))) * 184.0)), Value(false)}; invoke(t209640, NM(143), SITE(129843), t209641, uint32_t(5)); }); });
(void)({ const bool t209642 = true; set(self, NM(2260), Value(t209642), SITE(129844)); t209642; });
}
}
double u0_84702 = (((col_84695 * 512.0) + 1.0) / 1024.0); double u1_84703 = (((col_84695 * 512.0) + 511.0) / 1024.0); double v0_84704 = (((num(get(e_84694, NM(92), SITE(129845))) * 184.0) + 175.0) / 1024.0); double v1_84705 = (((num(get(e_84694, NM(92), SITE(129846))) * 184.0) + 1.0) / 1024.0); double k_84706 = (num(get(e_84694, NM(747), SITE(129847))) / 12.0); Value a2_84707 = ({ Value t209643 = get(e_84694, NM(90), SITE(129848)); add(t209643, Value((num(element(box10_84696, 0.0)) * k_84706))); }); Value b_84708 = ({ Value t209644 = get(e_84694, NM(90), SITE(129849)); add(t209644, Value((num(element(box10_84696, 2.0)) * k_84706))); });
(void)({ Value t209653 = ({ const Value t209645 = self; ({ const Value t209646[] = {a2_84707, Value((jl_84688 - 0.46)), element(box10_84696, 1.0)}; invoke(t209645, NM(6), SITE(129850), t209646, uint32_t(3)); }); }); Value t209654 = ({ const Value t209647 = self; ({ const Value t209648[] = {b_84708, Value((jl_84688 - 0.46)), element(box10_84696, 1.0)}; invoke(t209647, NM(6), SITE(129851), t209648, uint32_t(3)); }); }); Value t209655 = ({ const Value t209649 = self; ({ const Value t209650[] = {b_84708, Value((jl_84688 - 0.46)), element(box10_84696, 3.0)}; invoke(t209649, NM(6), SITE(129852), t209650, uint32_t(3)); }); }); f14495(t209653, t209654, t209655, ({ const Value t209651 = self; ({ const Value t209652[] = {a2_84707, Value((jl_84688 - 0.46)), element(box10_84696, 3.0)}; invoke(t209651, NM(6), SITE(129853), t209652, uint32_t(3)); }); }), u0_84702, v0_84704, u1_84703, v1_84705, 0.96, n3_84668, v_84667); });
double a22_84709 = ({ Value t209656 = get(e_84694, NM(90), SITE(129854)); (num(t209656) - (num(element(box10_84696, 2.0)) * k_84706)); }); double b2_84710 = ({ Value t209657 = get(e_84694, NM(90), SITE(129855)); (num(t209657) - (num(element(box10_84696, 0.0)) * k_84706)); });
(void)({ Value t209666 = ({ const Value t209658 = self; ({ const Value t209659[] = {Value(b2_84710), Value((jr_84687 + 0.46)), element(box10_84696, 1.0)}; invoke(t209658, NM(6), SITE(129856), t209659, uint32_t(3)); }); }); Value t209667 = ({ const Value t209660 = self; ({ const Value t209661[] = {Value(a22_84709), Value((jr_84687 + 0.46)), element(box10_84696, 1.0)}; invoke(t209660, NM(6), SITE(129857), t209661, uint32_t(3)); }); }); Value t209668 = ({ const Value t209662 = self; ({ const Value t209663[] = {Value(a22_84709), Value((jr_84687 + 0.46)), element(box10_84696, 3.0)}; invoke(t209662, NM(6), SITE(129858), t209663, uint32_t(3)); }); }); f14495(t209666, t209667, t209668, ({ const Value t209664 = self; ({ const Value t209665[] = {Value(b2_84710), Value((jr_84687 + 0.46)), element(box10_84696, 3.0)}; invoke(t209664, NM(6), SITE(129859), t209665, uint32_t(3)); }); }), u0_84702, v0_84704, u1_84703, v1_84705, 0.96, n3_84668, v_84667); });
}
}
}
}
{ Value k_84712 = lengthOf(get(q2_84685, NM(1564), SITE(129860)), SITE(129861));
for (; truthy(({ const double t209670 = num(k_84712); k_84712 = Value((t209670 - 1.0)); t209670; })); ) {
{
Value g_84713 = ({ Value t209671 = get(q2_84685, NM(1564), SITE(129862)); element(t209671, k_84712); }); Value o_84714 = ({ Value t209672 = get(S37_84686, NM(94), SITE(129863)); element(t209672, k_84712); }); double up6_84715 = (2.8 * num(o_84714));
if ((less(o_84714, Value(0.999), 1) || less(g_84713, Value((num(s2_84663) - 30.0)), 0))) {
continue;
}
double inner2_84716 = (truthy(({ const Value t209675 = get(q2_84685, NM(91), SITE(129864)); !truthy(t209675) ? t209675 : Value(equal(({ const Value t209673[] = {q2_84685, Value(({ double t209674 = (num(get(q2_84685, NM(1565), SITE(129865))) - 1.0); Jmin(t209674, num(k_84712)); }))}; call(G.role_2654, undefined, t209673, uint32_t(2)); }), Value(3.0))); })) ? 1.0 : 0.0); double U0_84717 = (((inner2_84716 * 512.0) + 1.0) / 1024.0); double U1_84718 = (((inner2_84716 * 512.0) + 511.0) / 1024.0);
for (Walk t209676((less(g_84713, s2_84663, 1) ? listed({Value(T4_84689), Value((-T4_84689))}) : listed({Value((-T4_84689)), Value(T4_84689)}))); t209676.next();) { Value d_84721 = t209676.now();
for (Walk t209677(listed({listed({Value(up6_84715), Value(2.8), Value((-up6_84715))}), listed({Value(2.8), Value((5.6 - up6_84715)), Value(up6_84715)})})); t209677.next();) { const Value t209678 = listOf(t209677.now()); Value y02_84722 = element(t209678, 0.0); Value y12_84723 = element(t209678, 1.0); Value dy_84724 = element(t209678, 2.0);
if (((num(y12_84723) - num(y02_84722)) > 0.01)) {
(void)({ Value t209687 = ({ const Value t209679 = self; ({ const Value t209680[] = {add(g_84713, d_84721), Value(jl_84688), add(y02_84722, dy_84724)}; invoke(t209679, NM(6), SITE(129866), t209680, uint32_t(3)); }); }); Value t209688 = ({ const Value t209681 = self; ({ const Value t209682[] = {add(g_84713, d_84721), Value(jr_84687), add(y02_84722, dy_84724)}; invoke(t209681, NM(6), SITE(129867), t209682, uint32_t(3)); }); }); Value t209689 = ({ const Value t209683 = self; ({ const Value t209684[] = {add(g_84713, d_84721), Value(jr_84687), add(y12_84723, dy_84724)}; invoke(t209683, NM(6), SITE(129868), t209684, uint32_t(3)); }); }); Value t209690 = ({ const Value t209685 = self; ({ const Value t209686[] = {add(g_84713, d_84721), Value(jl_84688), add(y12_84723, dy_84724)}; invoke(t209685, NM(6), SITE(129869), t209686, uint32_t(3)); }); }); double t209691 = f14497(y02_84722); double t209692 = f14497(y12_84723); f14495(t209687, t209688, t209689, t209690, U0_84717, t209691, U1_84718, t209692, (less(d_84721, Value(0.0), 0) ? 0.95 : 0.82), n3_84668, v_84667); });
}
}
}
for (Walk t209693(listed({Value((2.8 - up6_84715)), Value((2.8 + up6_84715))})); t209693.next();) { Value y_84725 = t209693.now();
if (less(o_84714, Value(0.004), 1)) {
(void)({ Value t209702 = ({ const Value t209694 = self; ({ const Value t209695[] = {Value((num(g_84713) - T4_84689)), Value(jl_84688), y_84725}; invoke(t209694, NM(6), SITE(129870), t209695, uint32_t(3)); }); }); Value t209703 = ({ const Value t209696 = self; ({ const Value t209697[] = {Value((num(g_84713) - T4_84689)), Value(jr_84687), y_84725}; invoke(t209696, NM(6), SITE(129871), t209697, uint32_t(3)); }); }); Value t209704 = ({ const Value t209698 = self; ({ const Value t209699[] = {add(g_84713, Value(T4_84689)), Value(jr_84687), y_84725}; invoke(t209698, NM(6), SITE(129872), t209699, uint32_t(3)); }); }); Value t209705 = ({ const Value t209700 = self; ({ const Value t209701[] = {add(g_84713, Value(T4_84689)), Value(jl_84688), y_84725}; invoke(t209700, NM(6), SITE(129873), t209701, uint32_t(3)); }); }); double t209706 = f14497(Value(2.72)); f14495(t209702, t209703, t209704, t209705, (U0_84717 + 0.01), t209706, (U0_84717 + 0.012), f14497(Value(2.7)), 0.9, n3_84668, v_84667); });
}
}
}
} }
}
}
if (truthy(({ const Value t209707 = get(self, NM(2260), SITE(129874)); !truthy(t209707) ? t209707 : Value((Jmod(num(get(A3_84661, NM(97), SITE(129875))), 4.0) == 0.0)); }))) {
{
(void)({ const Value t209708 = gl_84662; ({ const Value t209709[] = {t_84666}; invoke(t209708, NM(2913), SITE(129876), t209709, uint32_t(1)); }); });
(void)({ const bool t209710 = false; set(self, NM(2260), Value(t209710), SITE(129877)); t209710; });
}
}
if (truthy(n3_84668->v)) {
{
(void)({ const Value t209711 = gl_84662; ({ const Value t209712[] = {t_84666}; invoke(t209711, NM(899), SITE(129878), t209712, uint32_t(1)); }); });
(void)({ const Value t209713 = gl_84662; ({ const Value t209714[] = {TX(2422), listed({Value(0.0), Value(0.0), Value(0.0)})}; invoke(t209713, NM(162), SITE(129879), t209714, uint32_t(2)); }); });
(void)({ const Value t209715 = gl_84662; ({ const Value t209716[] = {TX(8020), v_84667, n3_84668->v}; invoke(t209715, NM(768), SITE(129880), t209716, uint32_t(3)); }); });
}
}
return undefined;
}
// solids 126582
Value w14558(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_85184 = c[0]; Value K_85185 = c[1]; Value L2_85186 = c[2]; 
Value beam2_85187 = Value(function(w14559, "beam2", 1, {A3_85184, K_85185, L2_85186, self}, 2));
for (Walk t211093((truthy(({ const Value t211095 = get(self, NM(825), SITE(131081)); !truthy(t211095) ? t211095 : Value(!truthy(get(A3_85184, NM(3120), SITE(131082)))); })) ? ({ Arr* t211094 = array(2); spread(t211094, get(self, NM(168), SITE(131078))); t211094->push(get(self, NM(825), SITE(131079))); Value{t211094}; }) : get(self, NM(168), SITE(131080)))); t211093.next();) { Value q2_85189 = t211093.now();
{
Value o_85190 = get(q2_85189, NM(94), SITE(131083)); Value lit6_85191 = ({ const Value t211097 = (truthy(o_85190) ? ({ const Value t211096[] = {o_85190}; call(beam2_85187, undefined, t211096, uint32_t(1)); }) : get(q2_85189, NM(190), SITE(131084))); set(q2_85189, NM(214), t211097, SITE(131085)); t211097; }); Value brake_85192 = (truthy(o_85190) ? Value((less(get(o_85190, NM(515), SITE(131086)), Value(0.3), 1) ? 1.0 : 0.0)) : get(q2_85189, NM(515), SITE(131087)));
(void)({ const Value t211098 = A3_85184; ({ const Value t211099[] = {({ Value t211100 = get(K_85185, NM(64), SITE(131088)); add(t211100, get(q2_85189, NM(766), SITE(131089))); })}; invoke(t211098, NM(2094), SITE(131090), t211099, uint32_t(1)); }); });
(void)({ const Value t211101 = A3_85184; ({ const Value t211102[] = {get(q2_85189, NM(584), SITE(131091)), listed({get(q2_85189, NM(0), SITE(131092)), get(q2_85189, NM(33), SITE(131093)), get(q2_85189, NM(88), SITE(131094))}), get(q2_85189, NM(75), SITE(131095)), get(q2_85189, NM(152), SITE(131096)), get(q2_85189, NM(521), SITE(131097)), listed({Value((less(lit6_85191, Value(0.1), 1) ? 1.0 : 0.0)), brake_85192, lit6_85191}), K_85185, L2_85186, Value(less(get(q2_85189, NM(766), SITE(131098)), Value(260.0), 1)), get(q2_85189, NM(2912), SITE(131099))}; invoke(t211101, NM(32), SITE(131100), t211102, uint32_t(10)); }); });
}
}
if (truthy(({ const Value t211103 = get(A3_85184, NM(3120), SITE(131101)); !truthy(t211103) ? t211103 : get(self, NM(825), SITE(131102)); }))) {
{
Value q2_85193 = get(self, NM(825), SITE(131103));
(void)({ const Value t211104 = A3_85184; ({ const Value t211105[] = {get(K_85185, NM(64), SITE(131104))}; invoke(t211104, NM(2094), SITE(131105), t211105, uint32_t(1)); }); });
(void)({ const Value t211106 = A3_85184; ({ const Value t211107[] = {get(q2_85193, NM(584), SITE(131106)), listed({get(q2_85193, NM(0), SITE(131107)), get(q2_85193, NM(33), SITE(131108)), get(q2_85193, NM(88), SITE(131109))}), get(q2_85193, NM(75), SITE(131110)), get(q2_85193, NM(152), SITE(131111)), get(q2_85193, NM(521), SITE(131112)), listed({Value(0.0), Value(0.0), Value(0.0)}), K_85185, L2_85186, Value(3.0)}; invoke(t211106, NM(32), SITE(131113), t211107, uint32_t(9)); }); });
}
}
return undefined;
}
// function 127222
Value w14627(const Call& c) { (void)c;     Value q2_85599 = c[0]; 
return Value((num(q2_85599) * 0.09));
}
// run 127334
Value w14637(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value gl_85642 = c[0]; Value g_85643 = c[1]; const Value t212443 = c[2]; needObject(t212443); Value v_85644 = get(t212443, NM(150), SITE(132275)); Value f3_85645 = get(t212443, NM(166), SITE(132276)); Value w_85646 = get(t212443, NM(30), SITE(132277)); Value h4_85647 = get(t212443, NM(167), SITE(132278)); Value yh_85648 = get(t212443, NM(587), SITE(132279)); Value gr_85649 = get(t212443, NM(3132), SITE(132280)); Value up6_85650 = get(t212443, NM(616), SITE(132281)); Value dir_85651 = get(t212443, NM(96), SITE(132282)); Value chase_85652 = get(t212443, NM(2559), SITE(132283)); Value hood_85653 = get(t212443, NM(1260), SITE(132284)); Value K_85654 = get(t212443, NM(968), SITE(132285)); Value L2_85655 = get(t212443, NM(154), SITE(132286)); 
double far6_85656 = ((std::fabs(num(v_85644)) * 0.024) * num(({ const Value t212444[] = {Value(std::fabs(num(v_85644))), Value(22.0), Value(72.0)}; call(G.ease_28, undefined, t212444, uint32_t(3)); })));
(void)({ const Value t212445 = g_85643; ({ const Value t212446[] = {get(g_85643, NM(3030), SITE(132287))}; invoke(t212445, NM(3029), SITE(132288), t212446, uint32_t(1)); }); });
if ((far6_85656 > 0.06)) {
{
{
(void)({ const Value t212447 = g_85643; ({ const Value t212448[] = {get(g_85643, NM(3030), SITE(132289))}; invoke(t212447, NM(1712), SITE(132290), t212448, uint32_t(1)); }); });
(void)({ const Value t212449 = g_85643; ({ const Value t212450[] = {get(g_85643, NM(3101), SITE(132291))}; invoke(t212449, NM(3102), SITE(132292), t212450, uint32_t(1)); }); });
(void)({ const Value t212451 = g_85643; ({ const Value t212452[] = {Value(false)}; invoke(t212451, NM(1713), SITE(132293), t212452, uint32_t(1)); }); });
(void)({ const Value t212453 = g_85643; ({ const Value t212454[] = {get(g_85643, NM(1711), SITE(132294))}; invoke(t212453, NM(3029), SITE(132295), t212454, uint32_t(1)); }); });
(void)({ const Value t212455 = g_85643; ({ const Value t212456[] = {Value(false), Value(false), Value(false), Value(true)}; invoke(t212455, NM(3150), SITE(132296), t212456, uint32_t(4)); }); });
(void)({ const Value t212457 = g_85643; ({ const Value t212458[] = {Value(0.0), Value(0.0), Value(0.0), Value(1.0)}; invoke(t212457, NM(3104), SITE(132297), t212458, uint32_t(4)); }); });
(void)({ const Value t212459 = g_85643; ({ const Value t212460[] = {get(g_85643, NM(3110), SITE(132298))}; invoke(t212459, NM(161), SITE(132299), t212460, uint32_t(1)); }); });
{ double n3_85659 = 1.0;
for (; (n3_85659 < 9.0); (n3_85659 = (n3_85659 + 1.0))) {
{
(void)({ const Value t212462 = gl_85642; ({ const Value t212463[] = {TX(12934), made(SHAPE(2029), {({ const Value t212464 = gl_85642; ({ const Value t212465[] = {Value((4.0 * Jpow(1.7, (n3_85659 - 1.0))))}; invoke(t212464, NM(109), SITE(132300), t212465, uint32_t(1)); }); }), Value((1.0 - (0.08 * n3_85659)))})}; invoke(t212462, NM(573), SITE(132301), t212463, uint32_t(2)); }); });
(void)({ const Value t212466 = g_85643; ({ const Value t212467[] = {get(get(gl_85642, NM(1605), SITE(132302)), NM(150), SITE(132303))}; invoke(t212466, NM(3031), SITE(132304), t212467, uint32_t(1)); }); });
(void)({ const Value t212468 = g_85643; ({ const Value t212469[] = {get(g_85643, NM(3032), SITE(132305)), Value(0.0), Value(4.0)}; invoke(t212468, NM(3033), SITE(132306), t212469, uint32_t(3)); }); });
}
} }
(void)({ const Value t212470 = g_85643; ({ const Value t212471[] = {Value(true), Value(true), Value(true), Value(true)}; invoke(t212470, NM(3150), SITE(132307), t212471, uint32_t(4)); }); });
(void)({ const Value t212472 = g_85643; ({ const Value t212473[] = {Value(true)}; invoke(t212472, NM(1713), SITE(132308), t212473, uint32_t(1)); }); });
(void)({ const Value t212474 = g_85643; ({ const Value t212475[] = {get(g_85643, NM(3030), SITE(132309))}; invoke(t212474, NM(3029), SITE(132310), t212475, uint32_t(1)); }); });
}
Value pace5_85657 = ({ const Value t212476 = get(get(self, NM(959), SITE(132311)), NM(168), SITE(132312)); ({ const Value t212477[] = {Value(function(w14638, "", 1, {v_85644}, 2))}; invoke(t212476, NM(4), SITE(132313), t212477, uint32_t(1)); }); });
if (truthy(chase_85652)) {
(void)({ const Value t212478 = pace5_85657; ({ const Value t212479[] = {chase_85652}; invoke(t212478, NM(5), SITE(132314), t212479, uint32_t(1)); }); });
}
if (truthy(lengthOf(pace5_85657, SITE(132315)))) {
{
(void)({ const Value t212480 = g_85643; ({ const Value t212481[] = {get(g_85643, NM(3030), SITE(132316))}; invoke(t212480, NM(1712), SITE(132317), t212481, uint32_t(1)); }); });
(void)({ const Value t212482 = g_85643; ({ const Value t212483[] = {Value(false)}; invoke(t212482, NM(1713), SITE(132318), t212483, uint32_t(1)); }); });
(void)({ const Value t212484 = g_85643; ({ const Value t212485[] = {get(g_85643, NM(1711), SITE(132319))}; invoke(t212484, NM(3029), SITE(132320), t212485, uint32_t(1)); }); });
(void)({ const Value t212486 = g_85643; ({ const Value t212487[] = {Value(false), Value(false), Value(false), Value(true)}; invoke(t212486, NM(3150), SITE(132321), t212487, uint32_t(4)); }); });
for (Walk t212488(pace5_85657); t212488.next();) { Value q2_85661 = t212488.now();
(void)({ const Value t212489 = self; ({ const Value t212490[] = {get(q2_85661, NM(584), SITE(132322)), listed({get(q2_85661, NM(0), SITE(132323)), get(q2_85661, NM(33), SITE(132324)), get(q2_85661, NM(88), SITE(132325))}), get(q2_85661, NM(75), SITE(132326)), get(q2_85661, NM(152), SITE(132327)), get(q2_85661, NM(521), SITE(132328)), listed({Value(0.0), Value(0.0), Value(0.0)}), K_85654, L2_85655, Value(2.0), get(q2_85661, NM(2912), SITE(132329))}; invoke(t212489, NM(32), SITE(132330), t212490, uint32_t(10)); }); });
}
(void)({ const Value t212491 = g_85643; ({ const Value t212492[] = {Value(true), Value(true), Value(true), Value(true)}; invoke(t212491, NM(3150), SITE(132331), t212492, uint32_t(4)); }); });
(void)({ const Value t212493 = g_85643; ({ const Value t212494[] = {Value(true)}; invoke(t212493, NM(1713), SITE(132332), t212494, uint32_t(1)); }); });
(void)({ const Value t212495 = g_85643; ({ const Value t212496[] = {get(g_85643, NM(3030), SITE(132333))}; invoke(t212495, NM(3029), SITE(132334), t212496, uint32_t(1)); }); });
}
}
Value t_85658 = ({ const Value t212497 = gl_85642; invoke(t212497, NM(3160), SITE(132335), nullptr, uint32_t(0)); });
(void)({ const Value t212498 = g_85643; ({ const Value t212499[] = {get(g_85643, NM(1711), SITE(132336))}; invoke(t212498, NM(3029), SITE(132337), t212499, uint32_t(1)); }); });
(void)({ const Value t212500 = gl_85642; ({ const Value t212501[] = {TX(4681), made(SHAPE(2030), {Value(0.0), listed({Value((0.5 + ((std::tan(num(({ const Value t212502[] = {dir_85651, Value((-0.6)), Value(0.6)}; call(G.clamp_25, undefined, t212502, uint32_t(3)); }))) * num(f3_85645)) / num(w_85646)))), Value((1.0 - ((num(yh_85648) - (num(gr_85649) * num(f3_85645))) / num(h4_85647))))}), listed({Value(({ double t212503 = (far6_85656 * num(h4_85647)); (t212503 / (num(up6_85650) * num(f3_85645))); })), Value(({ double t212504 = (far6_85656 * num(w_85646)); (t212504 / (8.5 * num(f3_85645))); })), Value(0.3), Value(far6_85656)})})}; invoke(t212500, NM(573), SITE(132338), t212501, uint32_t(2)); }); });
(void)({ const Value t212505 = gl_85642; ({ const Value t212506[] = {t_85658}; invoke(t212505, NM(899), SITE(132339), t212506, uint32_t(1)); }); });
(void)({ const Value t212507 = gl_85642; ({ const Value t212508[] = {({ Obj* t212509 = object(2); copyInto(t212509, get(gl_85642, NM(1605), SITE(132340))); t212509->put(NM(97), Value(0.0)); Value{t212509}; }), Value(0.0), Value(0.0)}; invoke(t212507, NM(279), SITE(132341), t212508, uint32_t(3)); }); });
(void)({ const Value t212510 = g_85643; ({ const Value t212511[] = {get(get(gl_85642, NM(1605), SITE(132342)), NM(150), SITE(132343))}; invoke(t212510, NM(3031), SITE(132344), t212511, uint32_t(1)); }); });
(void)({ const Value t212512 = g_85643; ({ const Value t212513[] = {get(g_85643, NM(3032), SITE(132345)), Value(0.0), Value(4.0)}; invoke(t212512, NM(3033), SITE(132346), t212513, uint32_t(3)); }); });
(void)({ const Value t212514 = g_85643; ({ const Value t212515[] = {get(g_85643, NM(1711), SITE(132347))}; invoke(t212514, NM(1712), SITE(132348), t212515, uint32_t(1)); }); });
}
} else {
{
(void)({ const Value t212516 = g_85643; ({ const Value t212517[] = {Value(false), Value(false), Value(false), Value(true)}; invoke(t212516, NM(3150), SITE(132349), t212517, uint32_t(4)); }); });
(void)({ const Value t212518 = g_85643; ({ const Value t212519[] = {Value(0.0), Value(0.0), Value(0.0), Value(1.0)}; invoke(t212518, NM(3104), SITE(132350), t212519, uint32_t(4)); }); });
(void)({ const Value t212520 = g_85643; ({ const Value t212521[] = {get(g_85643, NM(3110), SITE(132351))}; invoke(t212520, NM(161), SITE(132352), t212521, uint32_t(1)); }); });
(void)({ const Value t212522 = g_85643; ({ const Value t212523[] = {Value(true), Value(true), Value(true), Value(true)}; invoke(t212522, NM(3150), SITE(132353), t212523, uint32_t(4)); }); });
if (truthy(({ const Value t212524 = hood_85653; !truthy(t212524) ? t212524 : Value(double(i32(num(get(self, NM(97), SITE(132354)))) & i32(1.0))); }))) {
(void)({ const Value t212525 = gl_85642; invoke(t212525, NM(3160), SITE(132355), nullptr, uint32_t(0)); });
}
}
}
(void)({ const Value t212526 = g_85643; ({ const Value t212527[] = {get(g_85643, NM(3030), SITE(132356))}; invoke(t212526, NM(1712), SITE(132357), t212527, uint32_t(1)); }); });
return undefined;
}
// function 127590
Value w14663(const Call& c) { Globals& G = *now_; (void)c;     Value n3_85830 = c[0]; 
return Value(Jround(num(({ const Value t212928[] = {n3_85830, Value(0.0), Value(255.0)}; call(G.clamp13_3863, undefined, t212928, uint32_t(3)); }))));
}
// set 128140
Value w14728(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value car3_86097 = c[0]; Value spec_86098 = c[1]; Value t213337 = c[2]; if (t213337.undef()) t213337 = Value(1.0); Value limiter_86099 = t213337; Value C4_86100 = c[3]; 
Value key7_86101 = ({ const Value t213344 = listed({car3_86097, ({ Value t213339; t213339 = ({ const Value t213340 = spec_86098; if (t213340.none()) goto L213338; get(t213340, NM(1783), SITE(133091)); }); L213338: t213339; }), limiter_86099, ({ Value t213342; t213342 = ({ const Value t213343 = spec_86098; if (t213343.none()) goto L213341; get(t213343, NM(2199), SITE(133092)); }); L213341: t213342; })}); invoke(t213344, NM(42), SITE(133093), nullptr, uint32_t(0)); });
if (equal(key7_86101, get(self, NM(179), SITE(133094)))) {
return undefined;
}
(void)({ const Value t213345 = key7_86101; set(self, NM(179), t213345, SITE(133095)); t213345; });
(void)({ const Value t213346 = car3_86097; set(self, NM(910), t213346, SITE(133096)); t213346; });
(void)({ const Value t213348 = ({ const Value t213347 = spec_86098; truthy(t213347) ? t213347 : Value(object()); }); set(self, NM(2106), t213348, SITE(133097)); t213348; });
Value red_86102 = ({ const Value t213353 = ({ const Value t213352 = ({ Value t213350; t213350 = ({ const Value t213351 = spec_86098; if (t213351.none()) goto L213349; get(t213351, NM(1783), SITE(133098)); }); L213349: t213350; }); truthy(t213352) ? t213352 : Value(6500.0); }); set(self, NM(1079), t213353, SITE(133099)); t213353; });
(void)({ const double t213354 = 1.0; set(self, NM(1254), Value(t213354), SITE(133100)); t213354; });
(void)({ const double t213355 = 0.0; set(self, NM(582), Value(t213355), SITE(133101)); t213355; });
(void)({ const Value t213357 = ({ const Value t213356[] = {car3_86097}; call(G.norm2_3894, undefined, t213356, uint32_t(1)); }); set(self, NM(154), t213357, SITE(133102)); t213357; });
if (truthy(get(self, NM(74), SITE(133103)))) {
{
Value D9_86103 = ({ const Value t213358 = self; ({ const Value t213359[] = {car3_86097, C4_86100}; invoke(t213358, NM(74), SITE(133104), t213359, uint32_t(2)); }); }); Value n3_86104 = get(D9_86103, NM(893), SITE(133105)); Value gone2_86105 = element(get(self, NM(154), SITE(133106)), n3_86104); Value small9_86106 = ({ const Value t213360 = get(self, NM(154), SITE(133107)); ({ const Value t213361[] = {Value(function(w14729, "", 1, {gone2_86105}, 2))}; invoke(t213360, NM(480), SITE(133108), t213361, uint32_t(1)); }); });
if ((equal(({ Value t213363; t213363 = ({ const Value t213364 = gone2_86105; if (t213364.none()) goto L213362; get(t213364, NM(117), SITE(133109)); }); L213362: t213363; }), TX(4762)) && less(small9_86106, Value(0.0), 3))) {
{
const Value t213365 = element(get(self, NM(154), SITE(133110)), small9_86106); needObject(t213365); Value x_86108 = get(t213365, NM(0), SITE(133111)); Value y_86109 = get(t213365, NM(33), SITE(133112)); Value Y_86110 = get(t213365, NM(207), SITE(133113)); Value r_86111 = get(t213365, NM(108), SITE(133114));
(void)({ Value t213368 = get(self, NM(154), SITE(133117)); ({ const Value t213367 = ({ Obj* t213366 = object(8); copyInto(t213366, gone2_86105); t213366->put(NM(0), x_86108); t213366->put(NM(33), y_86109); t213366->put(NM(207), Y_86110); t213366->put(NM(108), r_86111); t213366->put(NM(2972), listed({element(get(gone2_86105, NM(2972), SITE(133115)), 0.0), Value(40.0), element(get(gone2_86105, NM(2972), SITE(133116)), 2.0), Value(40.0)})); t213366->put(NM(2496), Value(0.0)); t213366->put(NM(721), Value(0.0)); Value{t213366}; }); put(t213368, small9_86106, t213367); t213367; }); });
}
}
(void)({ const Value t213371 = ({ const Value t213369 = get(self, NM(154), SITE(133118)); ({ const Value t213370[] = {Value(function(w14730, "", 2, {n3_86104, D9_86103}, 2))}; invoke(t213369, NM(4), SITE(133119), t213370, uint32_t(1)); }); }); set(self, NM(154), t213371, SITE(133120)); t213371; });
}
}
(void)({ const Value t213374 = ({ const Value t213372 = get(self, NM(154), SITE(133121)); ({ const Value t213373[] = {Value(function(w14731, "", 1, {}, 2))}; invoke(t213372, NM(8), SITE(133122), t213373, uint32_t(1)); }); }); set(self, NM(190), t213374, SITE(133123)); t213374; });
(void)({ const double t213375 = (std::ceil(((num(red_86102) * 1.09) / 1000.0)) * 1000.0); set(self, NM(38), Value(t213375), SITE(133124)); t213375; });
for (Walk t213376(get(self, NM(154), SITE(133125))); t213376.next();) { Value c2_86115 = t213376.now();
{
(void)({ const double t213378 = ({ const double t213377 = 0.0; set(c2_86115, NM(963), Value(t213377), SITE(133126)); t213377; }); set(c2_86115, NM(3176), Value(t213378), SITE(133127)); t213378; });
if (equal(get(c2_86115, NM(117), SITE(133128)), TX(4761))) {
{
Value top2_86116 = get(c2_86115, NM(260), SITE(133129)); Value major_86117 = ({ const Value t213379 = get(c2_86115, NM(2485), SITE(133130)); truthy(t213379) ? t213379 : Value(1000.0); });
double need3_86118 = ((num(red_86102) * Jmax(1.0, Jmin(num(limiter_86099), 1.2))) * 1.015);
if (less(Value(need3_86118), top2_86116, 1)) {
{
(void)(top2_86116 = Value(({ double t213380 = std::ceil(((need3_86118 * 1.02) / num(major_86117))); (t213380 * num(major_86117)); })));
(void)({ const Value t213381 = null; set(c2_86115, NM(310), t213381, SITE(133131)); t213381; });
}
}
if (less(red_86102, Value((num(top2_86116) * 0.5)), 0)) {
(void)(top2_86116 = Value(({ double t213384 = (num(major_86117) * 2.0); Jmax(t213384, ({ double t213383 = std::ceil(({ double t213382 = (num(red_86102) * 1.3); (t213382 / num(major_86117)); })); (t213383 * num(major_86117)); })); })));
}
while ((({ Value t213385 = top2_86116; (num(t213385) / num(major_86117)); }) > 17.0)) {
(void)(major_86117 = Value((num(major_86117) * 2.0)));
}
(void)({ const Value t213386 = global(NM(2), SITE(133132)); ({ const Value t213387[] = {c2_86115, made(SHAPE(2039), {top2_86116, Value(0.0), major_86117, ({ const Value t213388 = get(c2_86115, NM(2467), SITE(133133)); truthy(t213388) ? t213388 : Value(1000.0); }), red_86102})}; invoke(t213386, NM(406), SITE(133134), t213387, uint32_t(2)); }); });
}
}
}
}
(void)({ const Value t213389 = self; invoke(t213389, NM(843), SITE(133135), nullptr, uint32_t(0)); });
return undefined;
}
// trip 128197
Value w14736(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
double w_86131 = ({ Value t213416 = get(self, NM(1180), SITE(133171)); (num(t213416) * num(get(G.U_107, NM(117), SITE(133172)))); });
return ((w_86131 < 1000.0) ? ({ const Value t213417 = Value(w_86131); ({ const Value t213418[] = {Value(1.0)}; invoke(t213417, NM(157), SITE(133173), t213418, uint32_t(1)); }); }) : Value(toStr(Value(std::floor(w_86131)))));
}
// function 128664
Value w14781(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    const Value t214172 = listOf(c[0]); Value u_86453 = element(t214172, 0.0); Value v_86454 = element(t214172, 1.0); Value c2_86455 = element(t214172, 2.0); 
return listed({Value((num(u_86453) * num(get(self, NM(64), SITE(133864))))), v_86454, c2_86455});
}
// door 130133
Value w14897(const Call& c) { Globals& G = *now_; (void)c;     Value D9_86900 = c[0]; 
Value I2_86901 = TX(13253);
(void)({ const Value t216126 = D9_86900; ({ const Value t216127[] = {I2_86901, listed({Value(186.0), Value(158.0), Value(112.0)})}; invoke(t216126, NM(166), SITE(134825), t216127, uint32_t(2)); }); });
(void)({ const Value t216128 = D9_86900; ({ const Value t216129[] = {I2_86901, Value(0.4), listed({Value(80.0), Value(66.0), Value(44.0)}), Value(0.7)}; invoke(t216128, NM(313), SITE(134826), t216129, uint32_t(4)); }); });
for (Walk t216130(listed({Value(20.0), Value(36.0), Value(52.0)})); t216130.next();) { Value b_86902 = t216130.now();
(void)({ const Value t216131 = D9_86900; ({ const Value t216132[] = {listed({listed({b_86902, Value(8.6)}), listed({Value((num(b_86902) - 1.0)), Value(25.0)})}), Value(0.35), listed({Value(96.0), Value(78.0), Value(50.0)}), Value(0.6)}; invoke(t216131, NM(168), SITE(134827), t216132, uint32_t(4)); }); });
}
(void)({ const Value t216133 = D9_86900; ({ const Value t216134[] = {TX(13254), listed({Value(198.0), Value(170.0), Value(122.0)}), Value(1.0), Value(5.0)}; invoke(t216133, NM(166), SITE(134828), t216134, uint32_t(4)); }); });
(void)({ const Value t216135 = D9_86900; ({ const Value t216136[] = {TX(13255), Value(0.5), listed({Value(228.0), Value(204.0), Value(160.0)}), Value(0.7), Value(5.0)}; invoke(t216135, NM(168), SITE(134829), t216136, uint32_t(5)); }); });
(void)({ const Value t216137 = D9_86900; ({ const Value t216138[] = {({ const Value t216139 = D9_86900; ({ const Value t216140[] = {Value(13.0), Value(12.0), Value(24.0), Value(18.0), Value(1.2)}; invoke(t216139, NM(212), SITE(134830), t216140, uint32_t(5)); }); }), TX(1414)}; invoke(t216137, NM(166), SITE(134831), t216138, uint32_t(2)); }); });
(void)({ const Value t216141 = D9_86900; ({ const Value t216142[] = {({ const Value t216143 = D9_86900; ({ const Value t216144[] = {Value(14.4), Value(13.2), Value(22.6), Value(16.6), Value(0.7)}; invoke(t216143, NM(212), SITE(134832), t216144, uint32_t(5)); }); }), TX(2466), Value(0.85), Value(1.0)}; invoke(t216141, NM(166), SITE(134833), t216142, uint32_t(4)); }); });
(void)({ const Value t216145 = D9_86900; ({ const Value t216146[] = {TX(13256), Value(0.4), listed({Value(80.0), Value(66.0), Value(44.0)}), Value(0.8)}; invoke(t216145, NM(168), SITE(134834), t216146, uint32_t(4)); }); });
(void)({ const Value t216147 = D9_86900; ({ const Value t216148[] = {TX(13257), listed({Value(150.0), Value(126.0), Value(88.0)})}; invoke(t216147, NM(166), SITE(134835), t216148, uint32_t(2)); }); });
(void)({ const Value t216149[] = {D9_86900, Value(8.0), Value(47.0), Value(5.0)}; call(G.speaker4_3927, undefined, t216149, uint32_t(4)); });
return undefined;
}
// function 130433
Value w14930(const Call& c) { (void)c;   const Value v_86981 = c.fn->held_()[0];  Value n3_86983 = c[0]; Value i_86984 = c[1]; 
return Value(({ double t216441 = (num(n3_86983) * 0.8); (t216441 + (num(element(v_86981, i_86984)) * 0.035)); }));
}
// function 130480
Value w14934(const Call& c) { (void)c;      
return Value(0.755);
}
// waveBoth 131288
Value w14997(const Call& c) { Globals& G = *now_; (void)c;     Value o_87334 = c[0]; Value u_87335 = c[1]; 
(void)({ const Value t217184[] = {o_87334, Value(G.STAND2_4002), Value((-3.0)), Value((-10.0)), TX(949), TX(949)}; call(G.pose2_4018, undefined, t217184, uint32_t(6)); });
double s2_87336 = std::sin(((num(u_87335) * G.TAU61_3977) * 1.1));
(void)({ const Value t217185 = o_87334; const Value t217186 = Value(11.0); const Value t217187 = element(t217185, t217186); const Value t217188 = add(t217187, Value((0.14 * s2_87336))); put(t217185, t217186, t217188); t217188; });
(void)({ const Value t217189 = o_87334; const Value t217190 = Value(9.0); const Value t217191 = element(t217189, t217190); const Value t217192 = add(t217191, Value((0.14 * s2_87336))); put(t217189, t217190, t217192); t217192; });
(void)({ const double t217193 = 1.0; put(o_87334, Value(13.0), Value(t217193)); t217193; });
return undefined;
}
// step 131508
Value w15029(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_87422 = c[0]; 
Value p_87423 = get(self, NM(584), SITE(135742));
if (!truthy(p_87423)) {
{
(void)({ const bool t217453 = true; set(self, NM(838), Value(t217453), SITE(135743)); t217453; });
return undefined;
}
}
(void)({ const Value t217454 = self; const Value t217456 = get(t217454, NM(104), SITE(135744)); const Value t217457 = add(t217456, dt_87422); set(t217454, NM(104), t217457, SITE(135745)); t217457; });
Value u_87424 = get(self, NM(104), SITE(135746)); Value n3_87425 = get(self, NM(97), SITE(135747)); Value s2_87426 = get(self, NM(64), SITE(135748));
(void)({ const double t217458 = 0.0; put(n3_87425, Value(13.0), Value(t217458)); t217458; });
if (equal(get(p_87423, NM(898), SITE(135749)), TX(725))) {
{
(void)({ const Value t217459 = p_87423; ({ const Value t217460[] = {self}; invoke(t217459, NM(166), SITE(135750), t217460, uint32_t(1)); }); });
(void)({ const Value t217461 = self; invoke(t217461, NM(474), SITE(135751), nullptr, uint32_t(0)); });
return ({ const Value t217462 = self; ({ const Value t217463[] = {Value(0.0)}; invoke(t217462, NM(376), SITE(135752), t217463, uint32_t(1)); }); });
}
}
if (equal(get(p_87423, NM(898), SITE(135753)), TX(1838))) {
{
(void)({ const Value t217467 = ({ const Value t217464[] = {get(self, NM(3226), SITE(135754)), Value(({ Value t217465 = get(p_87423, NM(484), SITE(135755)); (num(t217465) * G.D5_3978); })), ({ const Value t217466[] = {Value((num(u_87424) / num(get(p_87423, NM(766), SITE(135756)))))}; call(G.ease9_3985, undefined, t217466, uint32_t(1)); })}; call(G.mix13_3984, undefined, t217464, uint32_t(3)); }); set(self, NM(625), t217467, SITE(135757)); t217467; });
(void)({ const Value t217468 = s2_87426; ({ const Value t217469[] = {get(self, NM(94), SITE(135758))}; invoke(t217468, NM(162), SITE(135759), t217469, uint32_t(1)); }); });
(void)({ const double t217470 = 0.0; put(s2_87426, Value(13.0), Value(t217470)); t217470; });
double l_87427 = (std::sin(({ Value t217472 = ({ const Value t217471[] = {Value((num(u_87424) / num(get(p_87423, NM(766), SITE(135760)))))}; call(G.clamp18_3983, undefined, t217471, uint32_t(1)); }); (num(t217472) * G.TAU61_3977); })) * 0.05);
(void)({ const Value t217473 = add(element(get(self, NM(94), SITE(135761)), 4.0), Value(Jmax(0.0, l_87427))); put(s2_87426, Value(4.0), t217473); t217473; });
(void)({ const Value t217474 = add(element(get(self, NM(94), SITE(135762)), 7.0), Value(Jmax(0.0, (-l_87427)))); put(s2_87426, Value(7.0), t217474); t217474; });
if (less(u_87424, get(p_87423, NM(766), SITE(135763)), 3)) {
(void)({ const Value t217475 = self; invoke(t217475, NM(474), SITE(135764), nullptr, uint32_t(0)); });
}
return undefined;
}
}
if (equal(get(p_87423, NM(898), SITE(135765)), TX(13288))) {
{
(void)({ const Value t217476 = G.DO_4020; const Value t217477 = element(t217476, get(p_87423, NM(97), SITE(135766))); ({ const Value t217478[] = {n3_87425, u_87424, get(p_87423, NM(766), SITE(135767))}; call(t217477, t217476, t217478, uint32_t(3)); }); });
(void)({ const Value t217479 = self; ({ const Value t217480[] = {n3_87425, get(p_87423, NM(97), SITE(135768))}; invoke(t217479, NM(479), SITE(135769), t217480, uint32_t(2)); }); });
(void)({ const Value t217481 = self; ({ const Value t217482[] = {Value((num(u_87424) / 0.3))}; invoke(t217481, NM(379), SITE(135770), t217482, uint32_t(1)); }); });
if (less(u_87424, get(p_87423, NM(766), SITE(135771)), 3)) {
(void)({ const Value t217483 = self; invoke(t217483, NM(474), SITE(135772), nullptr, uint32_t(0)); });
}
return undefined;
}
}
if (equal(get(p_87423, NM(898), SITE(135773)), TX(52))) {
{
double want_87428 = (less(get(p_87423, NM(96), SITE(135774)), Value(0.0), 1) ? 0.0 : 180.0); Value turn4_87429 = ({ const Value t217486 = get(p_87423, NM(3227), SITE(135775)); truthy(t217486) ? t217486 : Value(({ const double t217485 = ((std::fabs(({ Value t217484 = get(self, NM(3226), SITE(135776)); (num(t217484) - (want_87428 * G.D5_3978)); })) > 1.0) ? 0.4 : 0.2); set(p_87423, NM(3227), Value(t217485), SITE(135777)); t217485; })); });
(void)({ const Value t217489 = (less(u_87424, turn4_87429, 0) ? ({ const Value t217487[] = {get(self, NM(3226), SITE(135778)), Value((want_87428 * G.D5_3978)), ({ const Value t217488[] = {Value((num(u_87424) / num(turn4_87429)))}; call(G.ease9_3985, undefined, t217488, uint32_t(1)); })}; call(G.mix13_3984, undefined, t217487, uint32_t(3)); }) : Value((want_87428 * G.D5_3978))); set(self, NM(625), t217489, SITE(135779)); t217489; });
if (less(u_87424, Value((num(turn4_87429) * 0.5)), 0)) {
{
(void)({ const Value t217490 = self; ({ const Value t217491[] = {Value(0.0)}; invoke(t217490, NM(379), SITE(135780), t217491, uint32_t(1)); }); });
return undefined;
}
}
double dp_87430 = (truthy(get(p_87423, NM(311), SITE(135784))) ? ({ double t217494 = ({ double t217492 = (num(get(p_87423, NM(150), SITE(135781))) * num(dt_87422)); (t217492 / G.RUNLONG_4006); }); (t217494 * num(({ const Value t217493[] = {Value((0.25 + ((num(u_87424) - (num(turn4_87429) * 0.5)) * 1.6)))}; call(G.clamp18_3983, undefined, t217493, uint32_t(1)); }))); }) : ({ double t217495 = (num(get(p_87423, NM(150), SITE(135782))) * num(dt_87422)); (t217495 / num(get(p_87423, NM(154), SITE(135783)))); })); double go4_87431 = (truthy(get(p_87423, NM(311), SITE(135786))) ? (G.RUNLONG_4006 * dp_87430) : (num(get(p_87423, NM(154), SITE(135785))) * dp_87430));
(void)({ const Value t217496 = p_87423; const Value t217498 = get(t217496, NM(584), SITE(135787)); const Value t217499 = add(t217498, Value(dp_87430)); set(t217496, NM(584), t217499, SITE(135788)); t217499; });
(void)({ const Value t217500 = p_87423; const Value t217502 = get(t217500, NM(908), SITE(135789)); const Value t217503 = add(t217502, Value(go4_87431)); set(t217500, NM(908), t217503, SITE(135790)); t217503; });
(void)({ const Value t217504 = self; const Value t217506 = get(t217504, NM(0), SITE(135791)); const Value t217507 = add(t217506, Value((go4_87431 * num(get(p_87423, NM(96), SITE(135792)))))); set(t217504, NM(0), t217507, SITE(135793)); t217507; });
(void)({ Value t217508 = get(p_87423, NM(584), SITE(135794)); Value t217509 = get(p_87423, NM(454), SITE(135795)); f4435(t217508, t217509, get(p_87423, NM(311), SITE(135796)), n3_87425); });
(void)({ const Value t217510 = self; ({ const Value t217511[] = {n3_87425, TX(52)}; invoke(t217510, NM(479), SITE(135797), t217511, uint32_t(2)); }); });
(void)({ const Value t217512 = self; ({ const Value t217513[] = {Value(((num(u_87424) - (num(turn4_87429) * 0.5)) / 0.28))}; invoke(t217512, NM(379), SITE(135798), t217513, uint32_t(1)); }); });
if ((truthy(get(p_87423, NM(311), SITE(135804))) ? (({ Value t217514 = get(p_87423, NM(908), SITE(135799)); less(t217514, Value((num(get(p_87423, NM(11), SITE(135800))) - 0.35)), 3); }) && (Jmod((num(get(p_87423, NM(584), SITE(135801))) * 2.0), 1.0) < 0.24)) : ({ Value t217515 = get(p_87423, NM(584), SITE(135802)); less(t217515, Value((0.13 + (num(get(p_87423, NM(602), SITE(135803))) * 0.5))), 3); }))) {
{
double c2_87432 = ({ Value t217516 = get(p_87423, NM(584), SITE(135805)); (num(t217516) - std::floor(num(get(p_87423, NM(584), SITE(135806))))); });
(void)({ const Value t217519 = made(SHAPE(2053), {TX(4627), Value(0.42), ({ Value t217518 = get(self, NM(0), SITE(135807)); add(t217518, Value(({ Value t217517 = get(p_87423, NM(96), SITE(135808)); (num(t217517) * num(element(n3_87425, ((c2_87432 < 0.5) ? 3.0 : 6.0)))); }))); })}); set(self, NM(584), t217519, SITE(135809)); t217519; });
(void)({ const Value t217520 = get(self, NM(94), SITE(135810)); ({ const Value t217521[] = {s2_87426}; invoke(t217520, NM(162), SITE(135811), t217521, uint32_t(1)); }); });
(void)({ const Value t217522 = get(self, NM(0), SITE(135812)); set(self, NM(304), t217522, SITE(135813)); t217522; });
(void)({ const double t217523 = 0.0; set(self, NM(104), Value(t217523), SITE(135814)); t217523; });
}
}
return undefined;
}
}
if (equal(get(p_87423, NM(898), SITE(135815)), TX(4627))) {
{
(void)({ const Value t217524 = G.DO_4020; ({ const Value t217525[] = {n3_87425, Value(0.0)}; invoke(t217524, NM(613), SITE(135816), t217525, uint32_t(2)); }); });
(void)({ const Value t217526 = self; ({ const Value t217527[] = {n3_87425, TX(51)}; invoke(t217526, NM(479), SITE(135817), t217527, uint32_t(2)); }); });
(void)({ const Value t217530 = ({ const Value t217528[] = {get(self, NM(304), SITE(135818)), get(p_87423, NM(0), SITE(135819)), ({ const Value t217529[] = {Value((num(u_87424) / num(get(p_87423, NM(766), SITE(135820)))))}; call(G.ease9_3985, undefined, t217529, uint32_t(1)); })}; call(G.mix13_3984, undefined, t217528, uint32_t(3)); }); set(self, NM(0), t217530, SITE(135821)); t217530; });
(void)({ const Value t217531 = self; ({ const Value t217532[] = {Value((num(u_87424) / num(get(p_87423, NM(766), SITE(135822)))))}; invoke(t217531, NM(379), SITE(135823), t217532, uint32_t(1)); }); });
(void)({ const Value t217533 = s2_87426; const Value t217534 = Value((({ Value t217537 = element(get(self, NM(94), SITE(135824)), 3.0); less(t217537, element(get(self, NM(94), SITE(135825)), 6.0), 0); }) ? 4.0 : 7.0)); const Value t217535 = element(t217533, t217534); const Value t217536 = add(t217535, Value((std::sin((num(({ const Value t217538[] = {Value((num(u_87424) / num(get(p_87423, NM(766), SITE(135826)))))}; call(G.clamp18_3983, undefined, t217538, uint32_t(1)); })) * M_PI)) * 0.045))); put(t217533, t217534, t217536); t217536; });
if (less(u_87424, get(p_87423, NM(766), SITE(135827)), 3)) {
(void)({ const Value t217539 = self; invoke(t217539, NM(474), SITE(135828), nullptr, uint32_t(0)); });
}
return undefined;
}
}
if (equal(get(p_87423, NM(898), SITE(135829)), TX(13289))) {
{
(void)({ const Value t217540 = self; ({ const Value t217541[] = {p_87423, u_87424}; invoke(t217540, NM(262), SITE(135830), t217541, uint32_t(2)); }); });
if (less(u_87424, get(p_87423, NM(65), SITE(135831)), 3)) {
(void)({ const Value t217542 = self; invoke(t217542, NM(474), SITE(135832), nullptr, uint32_t(0)); });
}
}
}
return undefined;
}
// clamp20 134444
Value w15205(const Call& c) { (void)c;     Value x_88811 = c[0]; Value t221549 = c[1]; if (t221549.undef()) t221549 = Value(0.0); Value a2_88812 = t221549; Value t221550 = c[2]; if (t221550.undef()) t221550 = Value(1.0); Value b_88813 = t221550; 
return (less(x_88811, a2_88812, 0) ? a2_88812 : (less(x_88811, b_88813, 1) ? b_88813 : x_88811));
}
// frame 135661
Value w15371(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ Value t223351; t223351 = ({ const Value t223352 = get(self, NM(461), SITE(141244)); if (t223352.none()) goto L223350; ({ const Value t223353[] = {null}; invoke(t223352, NM(279), SITE(141245), t223353, uint32_t(1)); }); }); L223350: t223351; });
return undefined;
}
// function 136330
Value w15417(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value n3_89478 = c.fn->held_()[0];   
if (truthy(({ const Value t224078 = n3_89478; const double t224080 = num(get(t224078, NM(1972), SITE(141925))); const double t224081 = (t224080 + 1.0); set(t224078, NM(1972), Value(t224081), SITE(141926)); t224080; }))) {
return undefined;
}
(void)({ const Value t224082 = self; ({ const Value t224083[] = {Value(0.3)}; invoke(t224082, NM(3152), SITE(141927), t224083, uint32_t(1)); }); });
(void)({ const Value t224084 = self; ({ const Value t224085[] = {Value(0.35), Value(1.0), TX(13536), made(SHAPE(2132), {add(Value(0.5), ({ const Value t224086 = self; invoke(t224086, NM(1250), SITE(141928), nullptr, uint32_t(0)); }))})}; invoke(t224084, NM(3404), SITE(141929), t224085, uint32_t(4)); }); });
(void)({ const Value t224087 = self; ({ const Value t224088[] = {Value(0.75), Value(1.0), listed({TX(781), TX(1210), TX(13521), TX(781)}), made(SHAPE(2130), {Value(0.35)})}; invoke(t224087, NM(3404), SITE(141930), t224088, uint32_t(4)); }); });
return undefined;
}
// function 136877
Value w15501(const Call& c) { (void)c;     Value e_89734 = c[0]; 
return Value((({ double t225013 = ({ Value t225010 = ({ Value t225008 = ({ Value t225004 = ({ const Value t225000 = e_89734; ({ const Value t225001[] = {TX(40)}; invoke(t225000, NM(6), SITE(142784), t225001, uint32_t(1)); }); }); add(t225004, Value((0.6 * num(({ const Value t225002 = e_89734; ({ const Value t225003[] = {Value(700.0)}; invoke(t225002, NM(183), SITE(142785), t225003, uint32_t(1)); }); }))))); }); add(t225008, Value(({ double t225007 = (0.4 * num(({ const Value t225005 = e_89734; ({ const Value t225006[] = {TX(1743)}; invoke(t225005, NM(6), SITE(142786), t225006, uint32_t(1)); }); }))); (t225007 * double(equal(get(e_89734, NM(63), SITE(142787)), TX(19)))); }))); }); (num(t225010) * ({ double t225009 = (num(get(e_89734, NM(3472), SITE(142788))) * 1.6); (t225009 + (0.5 * num(get(e_89734, NM(231), SITE(142789))))); })); }); (t225013 * num(({ const Value t225011 = e_89734; ({ const Value t225012[] = {Value(85.0), Value(285.0), Value(8.0)}; invoke(t225011, NM(374), SITE(142790), t225012, uint32_t(3)); }); }))); }) * 0.8));
}
// function 137003
Value w15618(const Call& c) { Globals& G = *now_; (void)c;     Value e_89851 = c[0]; 
return Value((({ Value t225849 = ({ Value t225847 = ({ const Value t225845[] = {e_89851, TX(13590), TX(1969), TX(13585), TX(13591)}; call(G.at11_4146, undefined, t225845, uint32_t(5)); }); add(t225847, Value((equal(get(e_89851, NM(63), SITE(143196)), TX(13589)) ? (0.5 * num(({ const Value t225846[] = {e_89851, TX(7673), TX(7724), TX(1969), TX(13578)}; call(G.at11_4146, undefined, t225846, uint32_t(5)); }))) : 0.0))); }); (num(t225849) * num(({ const Value t225848[] = {e_89851, Value(1.6), Value(3.5)}; call(G.airy_4151, undefined, t225848, uint32_t(3)); }))); }) * 0.8));
}
// function 137208
Value w15761(const Call& c) { (void)c;     Value e_90002 = c[0]; 
return Value((({ Value t226748 = ({ Value t226745 = get(e_90002, NM(300), SITE(143624)); add(t226745, Value((0.4 * num(get(e_90002, NM(3473), SITE(143625)))))); }); (num(t226748) * num(add(Value(0.5), ({ const Value t226746 = e_90002; ({ const Value t226747[] = {Value(300.0), Value(70.0), Value(30.0)}; invoke(t226746, NM(374), SITE(143626), t226747, uint32_t(3)); }); })))); }) * 0.9));
}
// function 137223
Value w15774(const Call& c) { (void)c;     Value e_90015 = c[0]; 
return Value((({ Value t226831 = ({ const Value t226827 = e_90015; ({ const Value t226828[] = {TX(79), TX(1887)}; invoke(t226827, NM(6), SITE(143669), t226828, uint32_t(2)); }); }); (num(t226831) * num(({ const Value t226829 = e_90015; ({ const Value t226830[] = {Value(2.0), Value(8.0)}; invoke(t226829, NM(357), SITE(143670), t226830, uint32_t(2)); }); }))); }) * 0.8));
}
// function 137401
Value w15871(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value what_90137 = c.fn->held_()[0]; const Value r_90138 = c.fn->held_()[1];  Value i_90139 = c[0]; 
return Value((equal(get(i_90139, NM(149), SITE(144132)), what_90137) && less(Value(({ double t227580 = ({ Value t227579 = get(i_90139, NM(64), SITE(144133)); (num(t227579) - num(get(self, NM(1716), SITE(144134)))); }); Jhypot(t227580, num(get(i_90139, NM(88), SITE(144135)))); })), r_90138, 0)));
}
// guests 138300
Value w15975(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value list4_90558 = c[0]; Value state4_90559 = c[1]; 
if (truthy(({ const Value t229154 = get(self, NM(897), SITE(145634)); truthy(t229154) ? t229154 : Value(less(get(self, NM(183), SITE(145635)), Value(0.1), 0)); }))) {
{
(void)({ const Value t229155 = get(self, NM(1375), SITE(145636)); invoke(t229155, NM(161), SITE(145637), nullptr, uint32_t(0)); });
(void)({ const Value t229156 = null; set(self, NM(74), t229156, SITE(145638)); t229156; });
return undefined;
}
}
if (truthy(list4_90558)) {
{
for (Walk t229157(list4_90558); t229157.next();) { Value g_90565 = t229157.now();
{
Box* q2_90566 = box(({ const Value t229158 = get(self, NM(1375), SITE(145639)); ({ const Value t229159[] = {g_90565}; invoke(t229158, NM(159), SITE(145640), t229159, uint32_t(1)); }); }));
if (!truthy(q2_90566->v)) {
(void)({ const Value t229160 = get(self, NM(1375), SITE(145641)); ({ const Value t229161[] = {g_90565, (q2_90566->v = made(SHAPE(2195), {Value((less(({ const Value t229162 = self; invoke(t229162, NM(1250), SITE(145642), nullptr, uint32_t(0)); }), Value(0.5), 0) ? (-0.45) : 0.45)), Value((6.0 * num(({ const Value t229163 = self; invoke(t229163, NM(1250), SITE(145643), nullptr, uint32_t(0)); }))))}))}; invoke(t229160, NM(162), SITE(145644), t229161, uint32_t(2)); }); });
}
Value C5_90567 = Value(function(w15976, "C5", 3, {Value(reinterpret_cast<uint64_t>(q2_90566), 0), self}, 2));
if (((!truthy(get(q2_90566->v, NM(410), SITE(145645))) && less(get(g_90565, NM(150), SITE(145646)), Value(9.0), 0)) && less(get(g_90565, NM(104), SITE(145647)), Value(0.0), 0))) {
{
(void)({ const bool t229164 = true; set(q2_90566->v, NM(410), Value(t229164), SITE(145648)); t229164; });
(void)({ const Value t229165[] = {TX(4387), Value(0.0), Value((-13.0))}; call(C5_90567, undefined, t229165, uint32_t(3)); });
}
}
if (truthy(get(g_90565, NM(2141), SITE(145649)))) {
(void)({ Value t229170 = q2_90566->v; ({ const bool t229169 = ({ Value t229168 = q2_90566->v; ({ const bool t229167 = ({ const bool t229166 = true; set(q2_90566->v, NM(833), Value(t229166), SITE(145650)); t229166; }); set(t229168, NM(337), Value(t229167), SITE(145651)); t229167; }); }); set(t229170, NM(904), Value(t229169), SITE(145652)); t229169; }); });
}
if (((!truthy(get(q2_90566->v, NM(904), SITE(145653))) && less(get(g_90565, NM(104), SITE(145654)), Value(0.6), 1)) && !truthy(get(g_90565, NM(908), SITE(145655))))) {
{
(void)({ const bool t229171 = true; set(q2_90566->v, NM(904), Value(t229171), SITE(145656)); t229171; });
(void)({ const Value t229172[] = {TX(1117), Value(0.0), Value((-14.0))}; call(C5_90567, undefined, t229172, uint32_t(3)); });
(void)({ const Value t229173[] = {(less(({ const Value t229174 = self; invoke(t229174, NM(1250), SITE(145657), nullptr, uint32_t(0)); }), Value(0.5), 0) ? TX(1056) : TX(1155)), add(Value(1.4), ({ const Value t229175 = self; invoke(t229175, NM(1250), SITE(145658), nullptr, uint32_t(0)); })), Value((-12.0))}; call(C5_90567, undefined, t229173, uint32_t(3)); });
}
}
if (truthy(({ const Value t229179 = ({ const Value t229178 = ({ const Value t229176 = get(q2_90566->v, NM(904), SITE(145659)); !truthy(t229176) ? t229176 : Value(!truthy(get(q2_90566->v, NM(337), SITE(145660)))); }); !truthy(t229178) ? t229178 : Value(({ Value t229177 = get(g_90565, NM(104), SITE(145661)); less(t229177, add(Value(24.0), get(q2_90566->v, NM(766), SITE(145662))), 1); })); }); !truthy(t229179) ? t229179 : Value(!truthy(get(g_90565, NM(908), SITE(145663)))); }))) {
{
(void)({ const bool t229180 = true; set(q2_90566->v, NM(337), Value(t229180), SITE(145664)); t229180; });
if (less(({ const Value t229181 = self; invoke(t229181, NM(1250), SITE(145665), nullptr, uint32_t(0)); }), Value(0.7), 0)) {
(void)({ const Value t229182 = self; ({ const Value t229183[] = {TX(1126), Value(0.0), Value((-20.0)), made(SHAPE(2143), {Value(0.5), Value(0.3)})}; invoke(t229182, NM(3430), SITE(145666), t229183, uint32_t(4)); }); });
}
}
}
if (truthy(({ const bool t229184 = !truthy(get(q2_90566->v, NM(833), SITE(145667))); !t229184 ? Value(t229184) : get(g_90565, NM(908), SITE(145668)); }))) {
{
(void)({ const bool t229185 = true; set(q2_90566->v, NM(833), Value(t229185), SITE(145669)); t229185; });
(void)({ const Value t229186[] = {(less(({ const Value t229187 = self; invoke(t229187, NM(1250), SITE(145670), nullptr, uint32_t(0)); }), Value(0.5), 0) ? TX(1056) : TX(1155)), Value(0.0), Value((-12.0))}; call(C5_90567, undefined, t229186, uint32_t(3)); });
(void)({ const Value t229188[] = {TX(1134), Value(0.9), Value((-14.0))}; call(C5_90567, undefined, t229188, uint32_t(3)); });
(void)({ const Value t229189[] = {TX(6304), Value(2.6), Value((-14.0))}; call(C5_90567, undefined, t229189, uint32_t(3)); });
}
}
}
}
for (Walk t229190(({ const Value t229191 = get(self, NM(1375), SITE(145671)); invoke(t229191, NM(421), SITE(145672), nullptr, uint32_t(0)); })); t229190.next();) { Value g_90571 = t229190.now();
if (!truthy(({ const Value t229192 = list4_90558; ({ const Value t229193[] = {g_90571}; invoke(t229192, NM(249), SITE(145673), t229193, uint32_t(1)); }); }))) {
(void)({ const Value t229194 = get(self, NM(1375), SITE(145674)); ({ const Value t229195[] = {g_90571}; invoke(t229194, NM(476), SITE(145675), t229195, uint32_t(1)); }); });
}
}
return undefined;
}
}
bool busy3_90560 = (equal(state4_90559, TX(647)) || equal(state4_90559, TX(648)));
if ((busy3_90560 && !truthy(get(self, NM(74), SITE(145676))))) {
(void)({ const Value t229198 = made(SHAPE(2196), {({ Value t229197 = add(get(self, NM(104), SITE(145677)), Value(6.0)); add(t229197, Value((6.0 * num(({ const Value t229196 = self; invoke(t229196, NM(1250), SITE(145678), nullptr, uint32_t(0)); }))))); }), Value(0.0)}); set(self, NM(74), t229198, SITE(145679)); t229198; });
}
Value o_90561 = get(self, NM(74), SITE(145680));
if ((((!truthy(o_90561) || !busy3_90560) || ({ Value t229199 = get(self, NM(104), SITE(145681)); less(t229199, get(o_90561, NM(474), SITE(145682)), 0); })) || less(get(o_90561, NM(97), SITE(145683)), Value(3.0), 1))) {
return undefined;
}
({ const Value t229200 = o_90561; const Value t229202 = get(t229200, NM(97), SITE(145684)); const double t229203 = (num(t229202) + 1.0); set(t229200, NM(97), Value(t229203), SITE(145685)); t229203; });
(void)({ const Value t229206 = ({ Value t229205 = add(get(self, NM(104), SITE(145686)), Value(16.0)); add(t229205, Value((30.0 * num(({ const Value t229204 = self; invoke(t229204, NM(1250), SITE(145687), nullptr, uint32_t(0)); }))))); }); set(o_90561, NM(474), t229206, SITE(145688)); t229206; });
double side7_90562 = (less(({ const Value t229207 = self; invoke(t229207, NM(1250), SITE(145689), nullptr, uint32_t(0)); }), Value(0.5), 0) ? (-0.5) : 0.5); Value C4_90563 = Value(function(w15977, "C4", 3, {Value(side7_90562), self}, 2)); double stay_90564 = (18.0 + (40.0 * num(({ const Value t229208 = self; invoke(t229208, NM(1250), SITE(145690), nullptr, uint32_t(0)); }))));
(void)({ const Value t229209[] = {TX(4387), Value(0.0), Value((-13.0))}; call(C4_90563, undefined, t229209, uint32_t(3)); });
(void)({ const Value t229210[] = {TX(1117), Value(6.6), Value((-14.0))}; call(C4_90563, undefined, t229210, uint32_t(3)); });
(void)({ const Value t229211[] = {TX(1056), Value(8.4), Value((-12.0))}; call(C4_90563, undefined, t229211, uint32_t(3)); });
if (less(({ const Value t229212 = self; invoke(t229212, NM(1250), SITE(145691), nullptr, uint32_t(0)); }), Value(0.6), 0)) {
(void)({ const Value t229213 = self; ({ const Value t229214[] = {TX(1126), Value(14.0), Value((-20.0)), made(SHAPE(2197), {Value(0.5), Value(0.3), TX(3092)})}; invoke(t229213, NM(3430), SITE(145692), t229214, uint32_t(4)); }); });
}
(void)({ const Value t229215[] = {TX(1155), Value(stay_90564), Value((-12.0))}; call(C4_90563, undefined, t229215, uint32_t(3)); });
(void)({ const Value t229216[] = {TX(1134), Value((stay_90564 + 0.9)), Value((-14.0))}; call(C4_90563, undefined, t229216, uint32_t(3)); });
(void)({ const Value t229217[] = {TX(6304), Value((stay_90564 + 2.6)), Value((-14.0))}; call(C4_90563, undefined, t229217, uint32_t(3)); });
return undefined;
}
// function 138852
Value w16031(const Call& c) { (void)c;   const Value b_90778 = c.fn->held_()[0];  Value q2_90789 = c[0]; 
return Value(({ Value t230004 = element(q2_90789, 0.0); equal(t230004, get(b_90778, NM(117), SITE(146504))); }));
}
// puff3 138939
double f16040(double k_90829, double p_90830, Value t_90818) { Globals& G = *now_; 
double u_90831 = ({ double t230141 = (num(t_90818) / p_90830); (t230141 + (3.0 * num(({ const Value t230140[] = {Value(84.0), Value(k_90829), Value((num(t_90818) / 31.0))}; call(G.noise_30, undefined, t230140, uint32_t(3)); })))); }); double i_90832 = std::floor(u_90831); double f3_90833 = (u_90831 - i_90832); Value v_90834 = ({ const Value t230142[] = {Value(85.0), Value(k_90829), Value(i_90832)}; call(G.hash_29, undefined, t230142, uint32_t(3)); });
return ({ double t230144 = ((num(v_90834) * num(v_90834)) * ((f3_90833 < 0.22) ? (f3_90833 / 0.22) : Jpow(((1.0 - f3_90833) / 0.78), 1.6))); (t230144 * (1.0 + (0.35 * num(({ const Value t230143[] = {Value(86.0), Value(k_90829), Value((num(t_90818) / 0.42))}; call(G.noise_30, undefined, t230143, uint32_t(3)); }))))); });
}
// figures 139513
Value w16133(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value sec6_91138 = c[0]; Value kmh_91139 = c[1]; Value t230981 = c[2]; if (t230981.undef()) t230981 = Value(false); Value loud_91140 = t230981; Value t230982 = c[3]; if (t230982.undef()) t230982 = Value(false); Value calm2_91141 = t230982; 
double c2_91142 = Jround((num(sec6_91138) * 100.0)); double a2_91143 = std::floor((c2_91142 / 100.0)); double z_91144 = Jmod(c2_91142, 100.0); double v_91145 = Jround((num(kmh_91139) * num(get(G.U_107, NM(117), SITE(147358))))); Value unit3_91146 = (less(get(G.U_107, NM(117), SITE(147359)), Value(1.0), 0) ? TX(649) : TX(4762)); double h4_91147 = std::floor((v_91145 / 100.0)); Value ways2_91148 = Value(array());
Value sp_91149 = ((!(v_91145 >= 10.0) || (v_91145 >= 500.0)) ? null : (truthy(h4_91147) ? (truthy(Jmod(v_91145, 100.0)) ? listed({add(TX(511), Value(h4_91147)), add(TX(1381), Value(Jmod(v_91145, 100.0))), unit3_91146}) : listed({add(TX(511), Value(h4_91147)), TX(13680), unit3_91146})) : listed({TX(2422), add(TX(1381), Value(v_91145)), unit3_91146}))); bool t_91150 = ((a2_91143 >= 1.0) && (a2_91143 <= 60.0));
if (truthy(({ const bool t230983 = t_91150; !t230983 ? Value(t230983) : sp_91149; }))) {
(void)({ const Value t230984 = ways2_91148; ({ const Value t230985[] = {({ Arr* t230986 = array(4); t230986->push(add(TX(1423), Value(a2_91143))); t230986->push(add(TX(1383), Value(z_91144))); t230986->push(Value(0.12)); spread(t230986, sp_91149); Value{t230986}; }), ({ Arr* t230987 = array(4); t230987->push(add(TX(1423), Value(a2_91143))); t230987->push(add(TX(1381), Value(z_91144))); t230987->push(Value(0.3)); spread(t230987, sp_91149); Value{t230987}; })}; invoke(t230984, NM(5), SITE(147360), t230985, uint32_t(2)); }); });
}
if (t_91150) {
(void)({ const Value t230988 = ways2_91148; ({ const Value t230989[] = {listed({add(TX(1423), Value(a2_91143)), add(TX(1381), Value(z_91144))})}; invoke(t230988, NM(5), SITE(147361), t230989, uint32_t(1)); }); });
}
return made(SHAPE(2222), {calm2_91141, (truthy(loud_91140) ? ways2_91148 : ({ Arr* t230990 = array(2); spread(t230990, ({ const Value t230991 = ways2_91148; ({ const Value t230992[] = {Value(function(w16134, "", 1, {}, 2))}; invoke(t230991, NM(41), SITE(147362), t230992, uint32_t(1)); }); })); spread(t230990, ways2_91148); Value{t230990}; }))});
}
// function 140205
Value w16187(const Call& c) { (void)c;   const Value n3_91431 = c.fn->held_()[0];  Value m3_91432 = c[0]; Value q2_91433 = c[1]; 
Value v_91434 = (truthy(n3_91431) ? Value(({ Value t231865 = element(q2_91433, 1.0); f16179(t231865, element(q2_91433, 0.0)); })) : element(q2_91433, 1.0));
return (less(v_91434, element(m3_91432, 1.0), 1) ? listed({element(q2_91433, 0.0), v_91434}) : m3_91432);
}
// flat9 142445
Value w16395(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value x_92478 = c.fn->held_()[0]; const Value box10_92492 = c.fn->held_()[1]; const Value st4_92491 = c.fn->held_()[2];   
return f1924(x_92478, box10_92492, get(self, NM(101), SITE(151557)), st4_92491);
}
// axis 142943
Value w16454(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_92710 = c[0]; Value name_92711 = c[1]; Value dt_92712 = c[2]; 
Value v_92713 = ({ const Value t235593 = self; ({ const Value t235594[] = {p_92710, element(get(self, NM(41), SITE(151894)), name_92711)}; invoke(t235593, NM(1610), SITE(151895), t235594, uint32_t(2)); }); });
if ((less(v_92713, Value(0.02), 1) && less(v_92713, Value(0.98), 0))) {
(void)({ const bool t235595 = false; put(get(self, NM(3637), SITE(151896)), name_92711, Value(t235595)); t235595; });
}
(void)(v_92713 = ({ const Value t235596[] = {Value(({ double t235598 = ({ Value t235597 = v_92713; (num(t235597) - num(get(self, NM(2029), SITE(151897)))); }); (t235598 / (1.0 - (num(get(self, NM(2029), SITE(151898))) * 1.6))); }))}; call(G.clamp27_4314, undefined, t235596, uint32_t(1)); }));
if (truthy(element(get(self, NM(3637), SITE(151899)), name_92711))) {
{
Value old3_92714 = ({ const Value t235599 = element(get(self, NM(150), SITE(151900)), name_92711); truthy(t235599) ? t235599 : Value(0.0); }); double on13_92715 = (less(v_92713, Value(0.3), 1) ? 1.0 : 0.0);
(void)(v_92713 = Value((less(Value(on13_92715), old3_92714, 1) ? Jmin(1.0, num(add(old3_92714, Value((num(dt_92712) / 0.16))))) : Jmax(on13_92715, (num(old3_92714) - (num(dt_92712) / 0.09))))));
return v_92713;
}
}
return ({ const Value t235602 = ({ Value t235601 = listed({Value(std::sqrt(num(v_92713))), v_92713, Value(({ Value t235600 = v_92713; (num(t235600) * num(v_92713)); }))}); element(t235601, get(self, NM(461), SITE(151901))); }); !t235602.none() ? t235602 : v_92713; });
}
// text 144687
Value w16671(const Call& c) { Globals& G = *now_; (void)c;     Value r_93108 = c[0]; 
return glue({TX(13945), ({ const Value t236458[] = {({ const Value t236459[] = {r_93108}; call(G.he_4395, undefined, t236459, uint32_t(1)); })}; call(G.cap2_4397, undefined, t236458, uint32_t(1)); }), TX(13946)});
}
// text 144688
Value w16675(const Call& c) { (void)c;      
return TX(13948);
}
// on 145574
Value w16798(const Call& c) { Globals& G = *now_; (void)c;     Value s2_93404 = c[0]; 
(void)({ const Value t237649[] = {({ const Value t237650 = get(s2_93404, NM(1935), SITE(153486)); truthy(t237650) ? t237650 : get(s2_93404, NM(459), SITE(153487)); }), TX(14164)}; call(G.need2_4493, undefined, t237649, uint32_t(2)); });
if (truthy(({ const Value t237651 = get(s2_93404, NM(459), SITE(153488)); !truthy(t237651) ? t237651 : Value(!truthy(get(s2_93404, NM(1935), SITE(153489)))); }))) {
{
(void)({ const Value t237652[] = {Value(false), TX(14165)}; call(G.need2_4493, undefined, t237652, uint32_t(2)); });
}
}
(void)({ const Value t237653 = null; set(s2_93404, NM(1935), t237653, SITE(153490)); t237653; });
return undefined;
}
// week 146658
Value w16866(const Call& c) { Globals& G = *now_; (void)c;     Value s2_93534 = c[0]; 
Value g_93535 = Value(array()); Value ev_93536 = f4751(s2_93534); Value show3_93537 = ({ const Value t237901 = ({ const Value t237899 = ev_93536; ({ const Value t237900[] = {Value(function(w16867, "", 1, {s2_93534}, 2))}; invoke(t237899, NM(41), SITE(153758), t237900, uint32_t(1)); }); }); ({ const Value t237902[] = {Value(function(w16868, "", 1, {}, 2))}; invoke(t237901, NM(4), SITE(153759), t237902, uint32_t(1)); }); }); Value refs_93538 = ({ Arr* t237903 = array(3); spread(t237903, ({ const Value t237904 = get(s2_93534, NM(1375), SITE(153760)); ({ const Value t237905[] = {Value(function(w16869, "", 1, {}, 2))}; invoke(t237904, NM(41), SITE(153761), t237905, uint32_t(1)); }); })); spread(t237903, (truthy(get(s2_93534, NM(1926), SITE(153762))) ? listed({TX(3069)}) : Value(array()))); spread(t237903, ({ const Value t237906 = get(s2_93534, NM(1932), SITE(153763)); ({ const Value t237907[] = {Value(function(w16870, "", 2, {}, 2))}; invoke(t237906, NM(41), SITE(153764), t237907, uint32_t(1)); }); })); Value{t237903}; }); Value fits3_93539 = Value(function(w16871, "fits3", 1, {refs_93538, s2_93534}, 2));
if (truthy(get(s2_93534, NM(746), SITE(153765)))) {
(void)({ const Value t237908 = g_93535; ({ const Value t237909[] = {made(SHAPE(679), {get(get(s2_93534, NM(746), SITE(153766)), NM(1865), SITE(153767)), get(get(s2_93534, NM(746), SITE(153768)), NM(60), SITE(153769)), listed({({ const Value t237910[] = {element(get(get(s2_93534, NM(746), SITE(153770)), NM(75), SITE(153771)), 0.0), listed({TX(856), Value(1.0)}), ({ Obj* t237911 = object(3); copyInto(t237911, (less(({ const Value t237914[] = {s2_93534}; call(G.sitPay_4484, undefined, t237914, uint32_t(1)); }), Value(0.0), 0) ? made(SHAPE(2326), {Value((-num(({ const Value t237912[] = {s2_93534}; call(G.sitPay_4484, undefined, t237912, uint32_t(1)); }))))}) : made(SHAPE(2320), {({ const Value t237913[] = {s2_93534}; call(G.sitPay_4484, undefined, t237913, uint32_t(1)); })}))); t237911->put(NM(456), element(get(get(s2_93534, NM(746), SITE(153772)), NM(75), SITE(153773)), 1.0)); t237911->put(NM(833), ((equal(get(get(s2_93534, NM(746), SITE(153802)), NM(117), SITE(153803)), TX(2613)) && ({ Value t237926 = get(s2_93534, NM(864), SITE(153804)); less(t237926, Value((-num(({ const Value t237925[] = {s2_93534}; call(G.sitPay_4484, undefined, t237925, uint32_t(1)); })))), 0); })) ? TX(2987) : (truthy(({ const bool t237924 = equal(get(get(s2_93534, NM(746), SITE(153799)), NM(117), SITE(153800)), TX(14077)); !t237924 ? Value(t237924) : get(s2_93534, NM(1925), SITE(153801)); })) ? TX(3073) : (truthy(({ const Value t237923 = ({ const Value t237921 = listed({TX(4373), TX(934), TX(8003), TX(14101), TX(7109), TX(936)}); ({ const Value t237922[] = {get(get(s2_93534, NM(746), SITE(153795)), NM(117), SITE(153796))}; invoke(t237921, NM(249), SITE(153797), t237922, uint32_t(1)); }); }); !truthy(t237923) ? t237923 : Value(!truthy(get(s2_93534, NM(1885), SITE(153798)))); })) ? TX(2773) : ((((((equal(get(get(s2_93534, NM(746), SITE(153780)), NM(117), SITE(153781)), TX(2837)) && less(get(s2_93534, NM(864), SITE(153782)), Value(5.0), 0)) || (equal(get(get(s2_93534, NM(746), SITE(153783)), NM(117), SITE(153784)), TX(242)) && less(get(s2_93534, NM(864), SITE(153785)), Value(120.0), 0))) || (equal(get(get(s2_93534, NM(746), SITE(153786)), NM(117), SITE(153787)), TX(502)) && less(get(s2_93534, NM(864), SITE(153788)), Value(60.0), 0))) || (equal(get(get(s2_93534, NM(746), SITE(153789)), NM(117), SITE(153790)), TX(645)) && less(get(s2_93534, NM(864), SITE(153791)), Value(90.0), 0))) || (equal(get(get(s2_93534, NM(746), SITE(153792)), NM(117), SITE(153793)), TX(2639)) && less(get(s2_93534, NM(864), SITE(153794)), Value(400.0), 0))) ? TX(2987) : (truthy(({ const Value t237920 = ({ const Value t237916 = ({ Value t237915 = G.SITS2_4486; element(t237915, get(get(s2_93534, NM(746), SITE(153774)), NM(117), SITE(153775))); }); ({ const Value t237917[] = {s2_93534}; invoke(t237916, NM(1196), SITE(153776), t237917, uint32_t(1)); }); }); truthy(t237920) ? t237920 : ({ const Value t237918 = listed({TX(610), TX(14077), TX(14078)}); ({ const Value t237919[] = {get(get(s2_93534, NM(746), SITE(153777)), NM(117), SITE(153778))}; invoke(t237918, NM(249), SITE(153779), t237919, uint32_t(1)); }); }); })) ? TX(26) : TX(14079))))))); Value{t237911}; })}; call(G.ch_4550, undefined, t237910, uint32_t(3)); }), ({ const Value t237927[] = {element(get(get(s2_93534, NM(746), SITE(153805)), NM(76), SITE(153806)), 0.0), listed({TX(856), Value(0.0)}), made(SHAPE(681), {element(get(get(s2_93534, NM(746), SITE(153807)), NM(76), SITE(153808)), 1.0)})}; call(G.ch_4550, undefined, t237927, uint32_t(3)); })})})}; invoke(t237908, NM(5), SITE(153809), t237909, uint32_t(1)); }); });
}
if (truthy(lengthOf(get(s2_93534, NM(1853), SITE(153810)), SITE(153811)))) {
(void)({ const Value t237928 = g_93535; ({ const Value t237929[] = {made(SHAPE(679), {TX(14212), TX(14213), ({ Arr* t237930 = array(2); spread(t237930, ({ const Value t237931 = get(s2_93534, NM(1853), SITE(153812)); ({ const Value t237932[] = {Value(function(w16873, "", 2, {s2_93534}, 2))}; invoke(t237931, NM(41), SITE(153813), t237932, uint32_t(1)); }); })); t237930->push(({ const Value t237933[] = {TX(14214), listed({TX(14215)})}; call(G.ch_4550, undefined, t237933, uint32_t(2)); })); Value{t237930}; })})}; invoke(t237928, NM(5), SITE(153814), t237929, uint32_t(1)); }); });
}
for (Walk t237934(listed({TX(3021), TX(3016)})); t237934.next();) { Value day17_93550 = t237934.now();
{
Value l_93551 = ({ const Value t237935 = show3_93537; ({ const Value t237936[] = {Value(function(w16874, "", 1, {day17_93550}, 2))}; invoke(t237935, NM(4), SITE(153815), t237936, uint32_t(1)); }); }); Value ok2_93552 = ({ const Value t237937 = l_93551; ({ const Value t237938[] = {fits3_93539}; invoke(t237937, NM(4), SITE(153816), t237938, uint32_t(1)); }); }); double rest5_93553 = ({ Value t237939 = lengthOf(l_93551, SITE(153817)); (num(t237939) - num(lengthOf(ok2_93552, SITE(153818)))); });
if (truthy(lengthOf(l_93551, SITE(153819)))) {
(void)({ const Value t237940 = g_93535; ({ const Value t237941[] = {made(SHAPE(679), {day17_93550, (truthy(lengthOf(ok2_93552, SITE(153821))) ? (truthy(({ const double t237942 = rest5_93553; !truthy(t237942) ? Value(t237942) : Value(equal(day17_93550, TX(3016))); })) ? glue({Value(rest5_93553), TX(14216)}) : TX(26)) : (truthy(lengthOf(refs_93538, SITE(153820))) ? TX(14217) : TX(14218))), ({ const Value t237943 = ok2_93552; ({ const Value t237944[] = {Value(function(w16875, "", 1, {s2_93534, refs_93538}, 2))}; invoke(t237943, NM(41), SITE(153822), t237944, uint32_t(1)); }); })})}; invoke(t237940, NM(5), SITE(153823), t237941, uint32_t(1)); }); });
} else {
(void)({ const Value t237945 = g_93535; ({ const Value t237946[] = {made(SHAPE(679), {day17_93550, TX(14219), Value(array())})}; invoke(t237945, NM(5), SITE(153824), t237946, uint32_t(1)); }); });
}
}
}
(void)({ const Value t237947 = g_93535; ({ const Value t237948[] = {made(SHAPE(679), {TX(2695), glue({get(s2_93534, NM(1885), SITE(153825)), TX(14140)}), ({ Arr* t237949 = array(5); t237949->push(({ const Value t237950[] = {TX(14220), listed({TX(4568)}), made(SHAPE(2327), {({ const Value t237951[] = {s2_93534}; call(G.shiftPay_4428, undefined, t237951, uint32_t(1)); }), add((truthy(get(s2_93534, NM(1925), SITE(153826))) ? TX(26) : TX(14221)), TX(14222)), Value(1.0), (less(get(s2_93534, NM(1923), SITE(153827)), Value(3.0), 3) ? TX(14223) : TX(26))})}; call(G.ch_4550, undefined, t237950, uint32_t(3)); })); spread(t237949, ({ const Value t237954 = ({ const Value t237952 = get(s2_93534, NM(1375), SITE(153828)); ({ const Value t237953[] = {Value(function(w16879, "", 1, {}, 2))}; invoke(t237952, NM(4), SITE(153829), t237953, uint32_t(1)); }); }); ({ const Value t237955[] = {Value(function(w16880, "", 1, {}, 2))}; invoke(t237954, NM(41), SITE(153830), t237955, uint32_t(1)); }); })); spread(t237949, ({ const Value t237958 = ({ const Value t237956 = get(s2_93534, NM(1375), SITE(153831)); ({ const Value t237957[] = {Value(function(w16881, "", 1, {s2_93534}, 2))}; invoke(t237956, NM(4), SITE(153832), t237957, uint32_t(1)); }); }); ({ const Value t237959[] = {Value(function(w16882, "", 1, {}, 2))}; invoke(t237958, NM(41), SITE(153833), t237959, uint32_t(1)); }); })); spread(t237949, ({ const Value t237962 = ({ const Value t237960 = get(s2_93534, NM(1375), SITE(153834)); ({ const Value t237961[] = {Value(function(w16883, "", 1, {s2_93534}, 2))}; invoke(t237960, NM(4), SITE(153835), t237961, uint32_t(1)); }); }); ({ const Value t237963[] = {Value(function(w16884, "", 1, {}, 2))}; invoke(t237962, NM(41), SITE(153836), t237963, uint32_t(1)); }); })); spread(t237949, (truthy(({ const Value t237972 = lengthOf(get(s2_93534, NM(391), SITE(153852)), SITE(153853)); truthy(t237972) ? t237972 : ({ const Value t237970 = get(s2_93534, NM(1375), SITE(153854)); ({ const Value t237971[] = {Value(function(w16885, "", 1, {}, 2))}; invoke(t237970, NM(8), SITE(153855), t237971, uint32_t(1)); }); }); })) ? listed({({ const Value t237964[] = {(truthy(lengthOf(get(s2_93534, NM(391), SITE(153838)), SITE(153839))) ? ({ const Value t237965[] = {element(get(s2_93534, NM(391), SITE(153837)), 0.0)}; call(G.jobName_4474, undefined, t237965, uint32_t(1)); }) : TX(14224)), listed({TX(2631)}), ({ Obj* t237966 = object(4); copyInto(t237966, (truthy(lengthOf(get(s2_93534, NM(391), SITE(153842)), SITE(153843))) ? made(SHAPE(2320), {get(element(get(s2_93534, NM(391), SITE(153840)), 0.0), NM(841), SITE(153841))}) : Value(object()))); t237966->put(NM(456), (less(lengthOf(get(s2_93534, NM(391), SITE(153849)), SITE(153850)), Value(1.0), 1) ? glue({TX(14225), ({ const Value t237967[] = {({ const Value t237968[] = {element(get(s2_93534, NM(391), SITE(153844)), 1.0)}; call(G.jobName_4474, undefined, t237968, uint32_t(1)); })}; call(G.low6_4398, undefined, t237967, uint32_t(1)); }), TX(2701), ({ const Value t237969[] = {get(element(get(s2_93534, NM(391), SITE(153845)), 1.0), NM(841), SITE(153846))}; call(G.money_4333, undefined, t237969, uint32_t(1)); }), TX(2645)}) : (truthy(lengthOf(get(s2_93534, NM(391), SITE(153847)), SITE(153848))) ? TX(14226) : TX(14227)))); t237966->put(NM(1885), Value(1.0)); t237966->put(NM(833), (truthy(get(s2_93534, NM(1885), SITE(153851))) ? TX(26) : TX(2773))); Value{t237966}; })}; call(G.go_4551, undefined, t237964, uint32_t(3)); })}) : Value(array()))); Value{t237949}; })})}; invoke(t237947, NM(5), SITE(153856), t237948, uint32_t(1)); }); });
for (Walk t237973(get(s2_93534, NM(1854), SITE(153857))); t237973.next();) { Value p_93566 = t237973.now();
(void)({ const Value t237974 = g_93535; ({ const Value t237975[] = {made(SHAPE(679), {({ const Value t237976[] = {get(p_93566, NM(1484), SITE(153858))}; call(G.cap2_4397, undefined, t237976, uint32_t(1)); }), glue({get(p_93566, NM(60), SITE(153859)), TX(2606), get(p_93566, NM(919), SITE(153860)), TX(2588), get(p_93566, NM(1354), SITE(153861)), TX(14228), get(p_93566, NM(850), SITE(153862)), TX(2606), ({ const Value t237977[] = {Value(({ Value t237978 = get(p_93566, NM(841), SITE(153863)); (num(t237978) - num(get(p_93566, NM(616), SITE(153864)))); }))}; call(G.money_4333, undefined, t237977, uint32_t(1)); }), TX(2645)}), Value(array())})}; invoke(t237974, NM(5), SITE(153865), t237975, uint32_t(1)); }); });
}
(void)({ const Value t237979 = g_93535; ({ const Value t237980[] = {made(SHAPE(676), {TX(26), listed({({ const Value t237981[] = {(({ Value t237982 = get(s2_93534, NM(1826), SITE(153866)); less(t237982, Value(G.WEEKS_4327), 3); }) ? TX(3374) : TX(3375)), listed({TX(2738)}), ({ Obj* t237983 = object(3); t237983->put(NM(456), ({ const Value t237988 = ({ const Value t237986 = listed({(!truthy(get(s2_93534, NM(1925), SITE(153867))) ? TX(14229) : TX(26)), ({ const Value t237984[] = {({ const Value t237985[] = {s2_93534}; call(G.weekSum_4503, undefined, t237985, uint32_t(1)); })}; call(G.movesText_4403, undefined, t237984, uint32_t(1)); })}); ({ const Value t237987[] = {global(NM(481), SITE(153868))}; invoke(t237986, NM(4), SITE(153869), t237987, uint32_t(1)); }); }); ({ const Value t237989[] = {TX(190)}; invoke(t237988, NM(42), SITE(153870), t237989, uint32_t(1)); }); })); t237983->put(NM(1889), Value(true)); copyInto(t237983, ({ const Value t237990[] = {({ const Value t237991[] = {({ const Value t237993 = ({ const Value t237992[] = {s2_93534}; call(G.weekSum_4503, undefined, t237992, uint32_t(1)); }); ({ const Value t237994[] = {Value(function(w16886, "", 1, {}, 2))}; invoke(t237993, NM(41), SITE(153871), t237994, uint32_t(1)); }); })}; call(G.sum3_4332, undefined, t237991, uint32_t(1)); })}; call(G.net3_4504, undefined, t237990, uint32_t(1)); })); Value{t237983}; })}; call(G.ch_4550, undefined, t237981, uint32_t(3)); })})})}; invoke(t237979, NM(5), SITE(153872), t237980, uint32_t(1)); }); });
return made(SHAPE(2328), {TX(2738), ({ const Value t237995[] = {get(s2_93534, NM(1949), SITE(153873))}; call(G.movesText_4403, undefined, t237995, uint32_t(1)); }), glue({TX(3349), get(s2_93534, NM(374), SITE(153874)), TX(14182), get(s2_93534, NM(1826), SITE(153875)), TX(2588), Value(G.WEEKS_4327)}), ({ const Value t238001 = ({ Value t237997; t237997 = ({ const Value t238000 = ({ const Value t237998 = get(s2_93534, NM(1936), SITE(153876)); ({ const Value t237999[] = {Value((-1.0))}; invoke(t237998, NM(6), SITE(153877), t237999, uint32_t(1)); }); }); if (t238000.none()) goto L237996; get(t238000, NM(104), SITE(153878)); }); L237996: t237997; }); truthy(t238001) ? t238001 : TX(26); }), g_93535, G.SCREENS_4553});
}
// function 146739
Value w16908(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_93613 = c.fn->held_()[0]; const Value c2_93616 = c.fn->held_()[1];  Value x_93636 = c[0]; 
return ({ const Value t238418[] = {s2_93613, c2_93616, x_93636}; call(G.spell2_4459, undefined, t238418, uint32_t(3)); });
}
// open 146862
Value w17007(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_93797 = c[0]; 
const Value t239112 = get(self, NM(3339), SITE(155022)); needObject(t239112); Value S37_93798 = get(t239112, NM(575), SITE(155023)); Value keepWear2_93799 = get(t239112, NM(3701), SITE(155024)); Value host4_93800 = get(t239112, NM(2086), SITE(155025));
(void)call(keepWear2_93799, undefined, nullptr, uint32_t(0));
(void)({ const Value t239113 = self; invoke(t239113, NM(2006), SITE(155026), nullptr, uint32_t(0)); });
(void)({ const Value t239114 = made(SHAPE(2387), {get(S37_93798, NM(92), SITE(155027)), get(S37_93798, NM(1000), SITE(155028)), get(S37_93798, NM(1320), SITE(155029)), get(S37_93798, NM(2217), SITE(155030)), get(S37_93798, NM(401), SITE(155031)), get(S37_93798, NM(1699), SITE(155032))}); set(self, NM(1362), t239114, SITE(155033)); t239114; });
(void)({ const Value t239116 = ({ Obj* t239115 = object(6); t239115->put(NM(3702), Value(0.0)); t239115->put(NM(1972), Value(0.0)); t239115->put(NM(1971), Value(0.0)); t239115->put(NM(1288), Value(0.0)); t239115->put(NM(97), Value(0.0)); copyInto(t239115, o_93797); Value{t239115}; }); set(S37_93798, NM(2191), t239116, SITE(155034)); t239116; });
(void)({ const Value t239117 = get(get(o_93797, NM(910), SITE(155035)), NM(92), SITE(155036)); set(S37_93798, NM(92), t239117, SITE(155037)); t239117; });
(void)({ const Value t239118 = ({ 0.0; undefined; }); set(S37_93798, NM(2210), t239118, SITE(155038)); t239118; });
(void)({ const Value t239119 = host4_93800; ({ const Value t239120[] = {TX(4384), made(SHAPE(58), {Value(false)})}; invoke(t239119, NM(2207), SITE(155039), t239120, uint32_t(2)); }); });
return undefined;
}
// travel 146920
Value w17016(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_93824 = c[0]; 
(void)({ const Value t239204 = ({ const Value t239203 = get(self, NM(3339), SITE(155142)); invoke(t239203, NM(3332), SITE(155143), nullptr, uint32_t(0)); }); ({ const Value t239205[] = {TX(1745), v_93824}; invoke(t239204, NM(427), SITE(155144), t239205, uint32_t(2)); }); });
return undefined;
}
// function 147717
Value w17075(const Call& c) { (void)c;   const Value c2_93970 = c.fn->held_()[0];  Value p_93971 = c[0]; 
return ({ const Value t239628 = p_93971; ({ const Value t239629[] = {Value(0.37), Value(0.28), Value(function(w17076, "", 1, {}, 2)), ({ Value t239631 = ({ const Value t239630 = get(get(c2_93970, NM(64), SITE(155746)), NM(2835), SITE(155747)); !t239630.none() ? t239630 : Value((-0.02)); }); add(t239631, Value((0.003 * std::sin((num(get(c2_93970, NM(104), SITE(155748))) * 2.2))))); })}; invoke(t239628, NM(410), SITE(155749), t239629, uint32_t(4)); }); });
}
// function 147758
Value w17088(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_94001 = c.fn->held_()[0];  Value p_94002 = c[0]; 
(void)({ const Value t239702[] = {p_94002, ({ Obj* t239703 = object(4); t239703->put(NM(104), get(c2_94001, NM(104), SITE(155819))); t239703->put(NM(2768), ({ const Value t239704 = get(get(c2_94001, NM(64), SITE(155820)), NM(2768), SITE(155821)); !t239704.none() ? t239704 : Value(0.75); })); t239703->put(NM(833), get(get(c2_94001, NM(64), SITE(155822)), NM(3717), SITE(155823))); copyInto(t239703, ({ const Value t239705 = get(get(c2_94001, NM(64), SITE(155824)), NM(2191), SITE(155825)); truthy(t239705) ? t239705 : Value(object()); })); Value{t239703}; })}; call(G.television_1375, undefined, t239702, uint32_t(2)); });
if (!truthy(get(get(c2_94001, NM(64), SITE(155826)), NM(3717), SITE(155827)))) {
(void)({ const Value t239706 = p_94002; ({ const Value t239707[] = {Value(0.25), Value(0.25), Value(0.8), listed({Value(150.0), Value(190.0), Value(220.0)}), Value((0.1 + ({ double t239708 = (0.05 * std::sin((num(get(c2_94001, NM(104), SITE(155828))) * 9.0))); (t239708 * std::sin((num(get(c2_94001, NM(104), SITE(155829))) * 5.3))); })))}; invoke(t239706, NM(288), SITE(155830), t239707, uint32_t(5)); }); });
}
return undefined;
}
// drawing 147836
Value w17115(const Call& c) { Globals& G = *now_; (void)c;      
return G.drawing_4602;
}
// draw 147859
Value w17121(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_94053 = c[0]; Value V3_94054 = c[1]; Value t239814 = c[2]; if (t239814.undef()) t239814 = Value(object()); Value s2_94055 = t239814; 
if (truthy(get(s2_94055, NM(2139), SITE(155965)))) {
return ({ const Value t239815 = self; ({ const Value t239816[] = {x_94053, V3_94054, s2_94055}; invoke(t239815, NM(3724), SITE(155966), t239816, uint32_t(3)); }); });
}
Value sc_94056 = get(self, NM(1127), SITE(155967)); Value v_94057 = ({ Obj* t239817 = object(2); copyInto(t239817, V3_94054); t239817->put(NM(33), Value(({ Value t239820 = get(V3_94054, NM(33), SITE(155968)); (num(t239820) - ({ Value t239819 = ({ const Value t239818 = get(s2_94055, NM(616), SITE(155969)); truthy(t239818) ? t239818 : Value(0.0); }); (num(t239819) * num(get(V3_94054, NM(117), SITE(155970)))); })); }))); Value{t239817}; }); Value k_94058 = get(V3_94054, NM(117), SITE(155971)); Value i_94059 = get(self, NM(92), SITE(155972)); Value L2_94060 = get(sc_94056, NM(830), SITE(155973));
(void)({ const Value t239821 = get(get(sc_94056, NM(2975), SITE(155974)), NM(512), SITE(155975)); set(sc_94056, NM(512), t239821, SITE(155976)); t239821; });
(void)({ const Value t239823 = ({ const Value t239822 = get(s2_94055, NM(202), SITE(155977)); truthy(t239822) ? t239822 : Value(0.0); }); set(sc_94056, NM(202), t239823, SITE(155978)); t239823; });
(void)({ const Value t239824 = null; set(sc_94056, NM(1996), t239824, SITE(155979)); t239824; });
(void)({ const Value t239826 = (truthy(get(s2_94055, NM(248), SITE(155981))) ? Value(0.0) : ({ const Value t239825 = get(s2_94055, NM(1260), SITE(155980)); truthy(t239825) ? t239825 : Value(0.0); })); set(sc_94056, NM(1260), t239826, SITE(155982)); t239826; });
(void)({ const Value t239828 = ({ const Value t239827 = get(s2_94055, NM(839), SITE(155983)); truthy(t239827) ? t239827 : Value(0.0); }); set(sc_94056, NM(3242), t239828, SITE(155984)); t239828; });
(void)({ Value t239830 = get(sc_94056, NM(2304), SITE(155986)); ({ const bool t239829 = !!truthy(get(s2_94055, NM(1084), SITE(155985))); set(t239830, NM(1084), Value(t239829), SITE(155987)); t239829; }); });
(void)({ Value t239833 = get(sc_94056, NM(2304), SITE(155989)); ({ const Value t239832 = ({ const Value t239831 = get(s2_94055, NM(152), SITE(155988)); truthy(t239831) ? t239831 : Value(0.0); }); set(t239833, NM(152), t239832, SITE(155990)); t239832; }); });
(void)({ Value t239836 = get(sc_94056, NM(2304), SITE(155992)); ({ const Value t239835 = ({ const Value t239834 = get(s2_94055, NM(3229), SITE(155991)); truthy(t239834) ? t239834 : Value(0.0); }); set(t239836, NM(3229), t239835, SITE(155993)); t239835; }); });
(void)({ Value t239839 = get(sc_94056, NM(2304), SITE(155995)); ({ const Value t239838 = ({ const Value t239837 = get(s2_94055, NM(450), SITE(155994)); truthy(t239837) ? t239837 : Value(0.0); }); set(t239839, NM(450), t239838, SITE(155996)); t239838; }); });
(void)({ Value t239842 = get(sc_94056, NM(2304), SITE(155998)); ({ const Value t239841 = ({ const Value t239840 = get(s2_94055, NM(2112), SITE(155997)); truthy(t239840) ? t239840 : Value(0.0); }); set(t239842, NM(2112), t239841, SITE(155999)); t239841; }); });
(void)({ Value t239845 = get(sc_94056, NM(2304), SITE(156001)); ({ const Value t239844 = ({ const Value t239843 = get(s2_94055, NM(521), SITE(156000)); truthy(t239843) ? t239843 : Value(0.0); }); set(t239845, NM(521), t239844, SITE(156002)); t239844; }); });
(void)({ const double t239846 = 1.0; set(sc_94056, NM(401), Value(t239846), SITE(156003)); t239846; });
(void)({ const bool t239847 = !!truthy(get(s2_94055, NM(248), SITE(156004))); set(sc_94056, NM(3298), Value(t239847), SITE(156005)); t239847; });
(void)({ const bool t239848 = !!truthy(get(s2_94055, NM(519), SITE(156006))); set(sc_94056, NM(519), Value(t239848), SITE(156007)); t239848; });
(void)({ const Value t239849 = sc_94056; ({ const Value t239850[] = {x_94053, v_94057, made(SHAPE(2404), {({ const Value t239851[] = {i_94059, get(self, NM(1002), SITE(156008))}; call(G.paintOf2_1121, undefined, t239851, uint32_t(2)); }), get(s2_94055, NM(833), SITE(156009)), get(s2_94055, NM(1097), SITE(156010)), Value(!!truthy(get(s2_94055, NM(26), SITE(156011)))), ({ const Value t239852 = get(s2_94055, NM(1108), SITE(156012)); truthy(t239852) ? t239852 : Value(0.0); }), ({ const Value t239854 = ({ const Value t239853 = get(s2_94055, NM(438), SITE(156013)); !t239853.none() ? t239853 : get(s2_94055, NM(521), SITE(156014)); }); !t239854.none() ? t239854 : Value(0.0); })})}; invoke(t239849, NM(910), SITE(156015), t239850, uint32_t(3)); }); });
(void)({ Value t239858 = get(sc_94056, NM(2192), SITE(156018)); ({ const Value t239857 = ({ Value t239856 = get(sc_94056, NM(2192), SITE(156016)); ({ const Value t239855 = ({ 0.0; undefined; }); set(t239856, NM(1097), t239855, SITE(156017)); t239855; }); }); set(t239858, NM(833), t239857, SITE(156019)); t239857; }); });
if (truthy(({ const Value t239859 = get(s2_94055, NM(248), SITE(156020)); !truthy(t239859) ? t239859 : L2_94060; }))) {
{
Value q2_94061 = (truthy(get(get(self, NM(201), SITE(156023)), NM(530), SITE(156024))) ? get(L2_94060, NM(753), SITE(156021)) : get(L2_94060, NM(1260), SITE(156022)));
if (less(({ Value t239861; t239861 = ({ const Value t239862 = q2_94061; if (t239862.none()) goto L239860; lengthOf(t239862, SITE(156025)); }); L239860: t239861; }), Value(2.0), 1)) {
{
(void)({ const Value t239863 = x_94053; invoke(t239863, NM(54), SITE(156026), nullptr, uint32_t(0)); });
(void)({ const Value t239865 = ({ const Value t239864 = TX(72); set(x_94053, NM(139), t239864, SITE(156027)); t239864; }); set(x_94053, NM(138), t239865, SITE(156028)); t239865; });
(void)({ const Value t239866 = TX(1516); set(x_94053, NM(140), t239866, SITE(156029)); t239866; });
(void)({ const double t239867 = Jmax(2.0, (0.06 * num(k_94058))); set(x_94053, NM(144), Value(t239867), SITE(156030)); t239867; });
(void)({ const Value t239868 = x_94053; invoke(t239868, NM(141), SITE(156031), nullptr, uint32_t(0)); });
(void)({ const Value t239869 = q2_94061; ({ const Value t239870[] = {Value(function(w17122, "", 2, {q2_94061, x_94053, v_94057, sc_94056, k_94058}, 2))}; invoke(t239869, NM(12), SITE(156032), t239870, uint32_t(1)); }); });
(void)({ const Value t239871 = x_94053; invoke(t239871, NM(145), SITE(156033), nullptr, uint32_t(0)); });
(void)({ const Value t239872 = x_94053; invoke(t239872, NM(61), SITE(156034), nullptr, uint32_t(0)); });
}
}
}
}
if (truthy(({ const bool t239873 = less(get(s2_94055, NM(288), SITE(156035)), Value(0.01), 1); t239873 ? Value(t239873) : get(s2_94055, NM(550), SITE(156036)); }))) {
(void)({ const Value t239874 = self; ({ const Value t239875[] = {x_94053, v_94057, k_94058, s2_94055}; invoke(t239874, NM(961), SITE(156037), t239875, uint32_t(4)); }); });
}
if (truthy(get(s2_94055, NM(833), SITE(156038)))) {
{
Value p_94064 = ({ const Value t239876[] = {x_94053, k_94058}; construct(G.Pen2_1335, t239876, uint32_t(2)); });
for (Walk t239877(get(s2_94055, NM(833), SITE(156039))); t239877.next();) { Value n3_94065 = t239877.now();
{
Value w_94066 = element(get(element(G.ART_1167, i_94059), NM(557), SITE(156040)), n3_94065);
(void)({ const Value t239878 = p_94064; ({ const Value t239879[] = {({ const Value t239880 = v_94057; ({ const Value t239881[] = {({ Value t239882 = get(w_94066, NM(0), SITE(156041)); add(t239882, get(sc_94056, NM(304), SITE(156042))); })}; invoke(t239880, NM(90), SITE(156043), t239881, uint32_t(1)); }); }), Value(({ Value t239883 = get(v_94057, NM(33), SITE(156044)); (num(t239883) - (num(get(w_94066, NM(33), SITE(156045))) * num(k_94058))); })), Value(function(w17123, "", 1, {w_94066, i_94059, s2_94055, n3_94065, self}, 2))}; invoke(t239878, NM(6), SITE(156046), t239879, uint32_t(3)); }); });
}
}
}
}
return undefined;
}
// function 148033
Value w17137(const Call& c) { (void)c;     Value p_94152 = c[0]; 
return element(p_94152, 0.0);
}
// fits 148425
Value w17205(const Call& c) { Globals& G = *now_; (void)c;      
return G.fits_4652;
}
// kettle 148694
Value w17244(const Call& c) { (void)c;     Value p_94342 = c[0]; Value t_94343 = c[1]; Value boil_94344 = c[2]; 
double j_94345 = (truthy(boil_94344) ? (std::sin((num(t_94343) * 60.0)) * 0.004) : 0.0);
(void)({ const Value t240539 = p_94342; ({ const Value t240540[] = {Value(j_94345), Value(0.0), Value(function(w17245, "", 1, {}, 2))}; invoke(t240539, NM(410), SITE(156596), t240540, uint32_t(3)); }); });
{ double n3_94347 = 0.0;
for (; ({ double t240542 = n3_94347; (t240542 < (truthy(boil_94344) ? 5.0 : 2.0)); }); (n3_94347 = (n3_94347 + 1.0))) {
{
Value u_94348 = ({ double t240543 = (truthy(boil_94344) ? 0.9 : 0.28); double t240544 = n3_94347; f47(t_94343, t240543, t240544, Value((truthy(boil_94344) ? 5.0 : 2.0)), undefined); });
(void)({ const Value t240545 = p_94342; ({ const Value t240546[] = {Value(({ double t240548 = (0.3 + (num(u_94348) * (truthy(boil_94344) ? 0.3 : 0.06))); (t240548 + (0.02 * std::sin(({ double t240547 = (num(t_94343) * 2.0); (t240547 + n3_94347); })))); })), Value((0.16 + (num(u_94348) * 0.42))), Value((0.025 + (num(u_94348) * 0.09))), listed({Value(236.0), Value(238.0), Value(234.0)}), Value(({ double t240549 = (truthy(boil_94344) ? 0.5 : 0.22); (t240549 * std::sin((num(u_94348) * M_PI))); }))}; invoke(t240545, NM(288), SITE(156597), t240546, uint32_t(5)); }); });
}
} }
return undefined;
}
// under7 148750
Value w17252(const Call& c) { Globals& G = *now_; (void)c;     Value p_94366 = c[0]; Value t240628 = c[1]; if (t240628.undef()) t240628 = Value(object()); Value s2_94367 = t240628; 
(void)({ const Value t240629 = p_94366; ({ const Value t240630[] = {Value(0.37), Value(0.44), Value(0.5)}; invoke(t240629, NM(289), SITE(156631), t240630, uint32_t(3)); }); });
(void)({ const Value t240631 = p_94366; ({ const Value t240632[] = {Value(0.06), Value(0.1), Value(0.62), Value(0.04), TX(6534)}; invoke(t240631, NM(108), SITE(156632), t240632, uint32_t(5)); }); });
for (Walk t240633(listed({Value(0.12), Value(0.62)})); t240633.next();) { Value a2_94369 = t240633.now();
(void)({ const Value t240634 = p_94366; ({ const Value t240635[] = {a2_94369, Value(0.05), Value(0.05), G.IRON_4650}; invoke(t240634, NM(94), SITE(156633), t240635, uint32_t(4)); }); });
}
Value c2_94368 = ({ const Value t240636 = get(s2_94367, NM(110), SITE(156634)); truthy(t240636) ? t240636 : TX(14737); });
(void)({ const Value t240637 = p_94366; ({ const Value t240638[] = {TX(14738), ({ const Value t240639 = p_94366; ({ const Value t240640[] = {Value(0.0), Value(0.0), Value(0.5), Value(0.8), listed({Value(0.0), TX(14739)}), listed({Value(1.0), c2_94368})}; invoke(t240639, NM(201), SITE(156635), t240640, uint32_t(6)); }); })}; invoke(t240637, NM(766), SITE(156636), t240638, uint32_t(2)); }); });
(void)({ const Value t240641[] = {p_94366, listed({TX(14740), TX(14741), TX(14742)})}; call(G.folds_4659, undefined, t240641, uint32_t(2)); });
if (truthy(get(s2_94367, NM(1761), SITE(156637)))) {
(void)({ const Value t240642 = p_94366; ({ const Value t240643[] = {Value(0.4), Value(0.4), Value(function(w17253, "", 1, {s2_94367}, 2)), Value((-0.05))}; invoke(t240642, NM(410), SITE(156638), t240643, uint32_t(4)); }); });
}
return undefined;
}
// slung 149418
Value w17327(const Call& c) { (void)c;     Value G15_94599 = c[0]; Value i_94600 = c[1]; Value y_94601 = c[2]; Value x_94602 = c[3]; Value H6_94603 = c[4]; Value t_94604 = c[5]; Value pull2_94605 = c[6]; Value t241176 = c[7]; if (t241176.undef()) t241176 = Value(object()); Value s2_94606 = t241176; Value t241177 = c[8]; if (t241177.undef()) t241177 = Value(1.0); Value d_94607 = t241177; 
return Value(function(w17328, "", 1, {y_94601, H6_94603, i_94600, G15_94599, x_94602, t_94604, pull2_94605, d_94607, s2_94606}, 2));
}
// function 149420
Value w17329(const Call& c) { Globals& G = *now_; (void)c;   const Value i_94600 = c.fn->held_()[0]; const Value h4_94609 = c.fn->held_()[1]; const Value t_94604 = c.fn->held_()[2]; const Value pull2_94605 = c.fn->held_()[3]; const Value d_94607 = c.fn->held_()[4];  Value p2_94611 = c[0]; 
return ({ const Value t241188[] = {p2_94611, (equal(i_94600, ({ 0.0; undefined; })) ? Value(({ double t241189 = (G.BEAM2_4644 - 0.7); Jmin(t241189, num(add(h4_94609, Value(0.3)))); })) : h4_94609), Value(0.0), t_94604, pull2_94605, d_94607}; call(G.blockAt_4678, undefined, t241188, uint32_t(6)); });
}
// function 149533
Value w17354(const Call& c) { (void)c;   const Value P14_94656 = c.fn->held_()[0]; const double u_94661 = num(c.fn->held_()[1]);  Value p_94662 = c[0]; 
return ({ const Value t241330 = p_94662; ({ const Value t241331[] = {add(get(get(get(P14_94656, NM(6), SITE(157155)), NM(3743), SITE(157156)), NM(0), SITE(157157)), Value(0.16)), Value(0.26), Value(function(w17355, "", 1, {Value(u_94661)}, 2))}; invoke(t241330, NM(410), SITE(157158), t241331, uint32_t(3)); }); });
}
// ALWAYS 149631
Value w17390(const Call& c) { Globals& G = *now_; (void)c;      
return G.ALWAYS2_4767;
}
// function 150862
Value w17540(const Call& c) { (void)c;     Value c2_95010 = c[0]; 
return ({ const Value t242364 = c2_95010; ({ const Value t242365[] = {TX(3933), Value(function(w17541, "", 1, {c2_95010}, 2))}; invoke(t242364, NM(2107), SITE(157916), t242365, uint32_t(2)); }); });
}
// function 151073
Value w17572(const Call& c) { Globals& G = *now_; (void)c;     Value c2_95098 = c[0]; 
const Value t242611 = c2_95098; needObject(t242611); Value P14_95099 = get(t242611, NM(614), SITE(158120)); Value w_95100 = ({ const Value t242612[] = {TX(2726), get(P14_95099, NM(426), SITE(158121))}; construct(G.Way2_4614, t242612, uint32_t(2)); });
(void)({ const Value t242627 = ({ const Value t242625 = ({ const Value t242623 = ({ const Value t242621 = ({ const Value t242619 = ({ const Value t242617 = ({ const Value t242615 = ({ const Value t242613 = w_95100; ({ const Value t242614[] = {Value(1.0)}; invoke(t242613, NM(625), SITE(158122), t242614, uint32_t(1)); }); }); ({ const Value t242616[] = {TX(915), Value(3.4), made(SHAPE(101), {TX(4060), TX(3813)})}; invoke(t242615, NM(902), SITE(158123), t242616, uint32_t(3)); }); }); ({ const Value t242618[] = {TX(978), Value(1.6)}; invoke(t242617, NM(902), SITE(158124), t242618, uint32_t(2)); }); }); ({ const Value t242620[] = {TX(915), Value(2.6), made(SHAPE(2440), {TX(4060), TX(3813), made(SHAPE(864), {Value(0.6)})})}; invoke(t242619, NM(902), SITE(158125), t242620, uint32_t(3)); }); }); ({ const Value t242622[] = {TX(916), Value(1.4)}; invoke(t242621, NM(902), SITE(158126), t242622, uint32_t(2)); }); }); ({ const Value t242624[] = {TX(915), Value(2.4), made(SHAPE(101), {TX(4060), TX(3813)})}; invoke(t242623, NM(902), SITE(158127), t242624, uint32_t(3)); }); }); ({ const Value t242626[] = {TX(806), Value(1.4)}; invoke(t242625, NM(902), SITE(158128), t242626, uint32_t(2)); }); }); invoke(t242627, NM(65), SITE(158129), nullptr, uint32_t(0)); });
return made(SHAPE(2415), {get(w_95100, NM(104), SITE(158130)), Value(array()), Value(array()), Value(function(w17573, "at", 1, {w_95100, P14_95099}, 2))});
}
// function 151148
Value w17599(const Call& c) { (void)c;      
return Value(1.0);
}
// extras 151171
Value w17616(const Call& c) { (void)c;      
return undefined;
}
// function 152863
Value w17758(const Call& c) { Globals& G = *now_; (void)c;     Value t_95611 = c[0]; 
return Value((num(t_95611) - G.HALF7_4846));
}
// function 153510
Value w17874(const Call& c) { (void)c;   const Value x_95911 = c.fn->held_()[0]; const Value t_95914 = c.fn->held_()[1];  Value p_95916 = c[0]; 
(void)({ const Value t244584 = p_95916; ({ const Value t244585[] = {Value((num(x_95911) - 0.38)), Value(1.02), Value(function(w17875, "", 1, {}, 2)), Value(0.35)}; invoke(t244584, NM(410), SITE(159451), t244585, uint32_t(4)); }); });
{ double n3_95918 = 0.0;
for (; (n3_95918 < 4.0); (n3_95918 = (n3_95918 + 1.0))) {
{
Value u_95919 = f47(t_95914, 2.4, n3_95918, Value(4.0), undefined);
(void)({ const Value t244587 = p_95916; ({ const Value t244588[] = {Value(({ double t244589 = (num(x_95911) - 0.56); (t244589 - (num(u_95919) * 0.04)); })), Value((1.06 - (num(u_95919) * 0.5))), Value(0.005), Value(0.014), TX(3470), Value(0.0)}; invoke(t244587, NM(599), SITE(159452), t244588, uint32_t(6)); }); });
}
} }
return undefined;
}
// function 154063
Value w17959(const Call& c) { Globals& G = *now_; (void)c;   const Value I2_96074 = c.fn->held_()[0];  Value k_96101 = c[0]; 
return Value(!truthy(lengthOf(({ const Value t245118[] = {I2_96074, k_96101}; call(G.takes_4894, undefined, t245118, uint32_t(2)); }), SITE(159918))));
}
// function 154504
Value w18010(const Call& c) { (void)c;   const Value q2_96262 = c.fn->held_()[0]; const Value now3_96259 = c.fn->held_()[1];   
return Value(({ Value t245828 = element(q2_96262, 4.0); (num(t245828) - num(call(now3_96259, undefined, nullptr, uint32_t(0)))); }));
}
// function 154797
Value w18065(const Call& c) { (void)c;   const Value f3_96430 = c.fn->held_()[0];  Value p2_96431 = c[0]; 
return ({ const Value t246461 = p2_96431; ({ const Value t246462[] = {TX(1381), Value(0.0), Value(0.0), Value((0.13 + (0.07 * num(f3_96430)))), glue({TX(14965), Value((1.0 - num(f3_96430))), TX(76)})}; invoke(t246461, NM(104), SITE(161251), t246462, uint32_t(5)); }); });
}
// function 154917
Value w18088(const Call& c) { (void)c;     Value p2_96520 = c[0]; 
for (Walk t246663(listed({Value(0.03), Value(0.022), Value(0.014)})); t246663.next();) { Value r_96521 = t246663.now();
(void)({ const Value t246664 = p2_96520; ({ const Value t246665[] = {Value(0.0), Value(0.0), Value((num(r_96521) * 0.72)), r_96521, Value(0.0), TX(15209), Value(0.006)}; invoke(t246664, NM(599), SITE(161476), t246665, uint32_t(7)); }); });
}
return undefined;
}
// function 155209
Value w18147(const Call& c) { Globals& G = *now_; (void)c;   const Value w_96654 = c.fn->held_()[0]; const Value h4_96655 = c.fn->held_()[1]; const Value s2_96656 = c.fn->held_()[2];  Value p2_96657 = c[0]; 
(void)({ const Value t247075 = p2_96657; ({ const Value t247076[] = {Value((num(w_96654) / 2.0)), Value((num(w_96654) * 0.55)), Value(0.4)}; invoke(t247075, NM(289), SITE(161875), t247076, uint32_t(3)); }); });
(void)({ const Value t247077 = p2_96657; ({ const Value t247078[] = {Value(0.0), Value(0.0), w_96654, h4_96655, TX(15241), G.INK15_4916, Value(0.01)}; invoke(t247077, NM(108), SITE(161876), t247078, uint32_t(7)); }); });
(void)({ const Value t247079 = p2_96657; ({ const Value t247080[] = {Value(((num(w_96654) / 2.0) - 0.03)), Value(0.0), Value(0.06), h4_96655, TX(15242), Value(0.0)}; invoke(t247079, NM(108), SITE(161877), t247080, uint32_t(6)); }); });
(void)({ const Value t247081 = p2_96657; ({ const Value t247082[] = {Value(0.0), Value((num(h4_96655) - 0.05)), w_96654, Value(0.05), TX(15243), Value(0.0)}; invoke(t247081, NM(108), SITE(161878), t247082, uint32_t(6)); }); });
(void)({ const Value t247083 = p2_96657; ({ const Value t247084[] = {s2_96656, Value((num(w_96654) / 2.0)), Value((num(h4_96655) * 0.32)), Value(0.075), TX(15244), TX(34), Value(600.0)}; invoke(t247083, NM(104), SITE(161879), t247084, uint32_t(7)); }); });
return undefined;
}
// function 155279
Value w18165(const Call& c) { (void)c;   const Value c2_96683 = c.fn->held_()[0]; const Value t_96684 = c.fn->held_()[1]; const Value kick_96685 = c.fn->held_()[2];  Value p_96703 = c[0]; 
return ({ const Value t247164 = p_96703; ({ const Value t247165[] = {Value((num(get(get(c2_96683, NM(614), SITE(161938)), NM(272), SITE(161939))) - 0.62)), Value(0.02), Value(function(w18166, "", 1, {t_96684, kick_96685}, 2))}; invoke(t247164, NM(410), SITE(161940), t247165, uint32_t(3)); }); });
}
// title 155621
Value w18216(const Call& c) { Globals& G = *now_; (void)c;     Value d_96818 = c[0]; 
return made(SHAPE(2447), {glue({get(d_96818, NM(1960), SITE(162063)), TX(15292), get(d_96818, NM(374), SITE(162064))}), listed({({ const Value t247352[] = {d_96818, made(SHAPE(2528), {TX(3112), Value(17.7), Value(0.0), Value(function(w18217, "play", 1, {d_96818}, 2))})}; call(G.at13_4954, undefined, t247352, uint32_t(2)); })})});
}
// truck2 156379
Value w18328(const Call& c) { Globals& G = *now_; (void)c;     Value p_97256 = c[0]; Value o_97257 = c[1]; 
const Value t248430 = o_97257; needObject(t248430); Value lift6_97258 = get(t248430, NM(626), SITE(162711)); Value roll4_97259 = get(t248430, NM(521), SITE(162712)); Value Y_97260 = TX(15422);
(void)({ const Value t248431 = p_97256; ({ const Value t248432[] = {Value(3.1), Value(3.4), Value(0.55), Value(0.1)}; invoke(t248431, NM(289), SITE(162713), t248432, uint32_t(4)); }); });
(void)({ const Value t248433 = p_97256; ({ const Value t248434[] = {Value(0.2), Value(0.56), Value(5.2), Value(0.16), TX(15423)}; invoke(t248433, NM(108), SITE(162714), t248434, uint32_t(5)); }); });
(void)({ const Value t248435 = p_97256; ({ const Value t248436[] = {listed({listed({Value(0.35), Value(0.55)}), listed({Value((-0.15)), add(lift6_97258, Value(0.04))}), listed({Value(((-num(get(G.TRUCK2_5015, NM(979), SITE(162715)))) + 0.32)), Value((num(lift6_97258) - 0.02))})}), TX(1618), Value(0.1)}; invoke(t248435, NM(223), SITE(162716), t248436, uint32_t(3)); }); });
(void)({ const Value t248437 = p_97256; ({ const Value t248438[] = {Value(((-num(get(G.TRUCK2_5015, NM(979), SITE(162717)))) - 0.36)), Value((num(lift6_97258) - 0.07)), Value(0.7), Value(0.07), TX(15424)}; invoke(t248437, NM(108), SITE(162718), t248438, uint32_t(5)); }); });
(void)({ const Value t248439 = p_97256; ({ const Value t248440[] = {listed({listed({Value(((-num(get(G.TRUCK2_5015, NM(979), SITE(162719)))) + 0.28)), lift6_97258}), listed({Value(((-num(get(G.TRUCK2_5015, NM(979), SITE(162720)))) + 0.36)), add(lift6_97258, Value(0.2))}), listed({Value(((-num(get(G.TRUCK2_5015, NM(979), SITE(162721)))) + 0.42)), add(lift6_97258, Value(0.18))}), listed({Value(((-num(get(G.TRUCK2_5015, NM(979), SITE(162722)))) + 0.36)), Value((num(lift6_97258) - 0.05))})}), TX(15424)}; invoke(t248439, NM(584), SITE(162723), t248440, uint32_t(2)); }); });
(void)({ const Value t248441 = p_97256; ({ const Value t248442[] = {listed({listed({Value(((-num(get(G.TRUCK2_5015, NM(979), SITE(162724)))) - 0.28)), lift6_97258}), listed({Value(((-num(get(G.TRUCK2_5015, NM(979), SITE(162725)))) - 0.37)), add(lift6_97258, Value(0.16))}), listed({Value(((-num(get(G.TRUCK2_5015, NM(979), SITE(162726)))) - 0.42)), add(lift6_97258, Value(0.14))}), listed({Value(((-num(get(G.TRUCK2_5015, NM(979), SITE(162727)))) - 0.36)), Value((num(lift6_97258) - 0.05))})}), TX(15424)}; invoke(t248441, NM(584), SITE(162728), t248442, uint32_t(2)); }); });
(void)({ const Value t248443 = p_97256; ({ const Value t248444[] = {TX(15425), Y_97260}; invoke(t248443, NM(766), SITE(162729), t248444, uint32_t(2)); }); });
(void)({ const Value t248445 = p_97256; ({ const Value t248446[] = {listed({listed({Value(0.06), Value(0.86)}), listed({Value(3.4), Value(0.86)})}), TX(15426), Value(0.02)}; invoke(t248445, NM(168), SITE(162730), t248446, uint32_t(3)); }); });
for (Walk t248447(listed({listed({Value(0.5), Value(0.72)}), listed({Value(2.02), Value(0.62)}), listed({Value(2.7), Value(0.62)})})); t248447.next();) { const Value t248448 = listOf(t248447.now()); Value a2_97266 = element(t248448, 0.0); Value w_97267 = element(t248448, 1.0);
{
(void)({ const Value t248449 = p_97256; ({ const Value t248450[] = {a2_97266, Value(0.92), w_97267, Value(0.38), TX(15427), TX(15428), Value(0.02), Value(0.012)}; invoke(t248449, NM(108), SITE(162731), t248450, uint32_t(8)); }); });
(void)({ const Value t248451 = p_97256; ({ const Value t248452[] = {Value((num(add(a2_97266, Value((num(w_97267) / 2.0)))) - 0.06)), Value(1.18), Value(0.12), Value(0.03), TX(15429), Value(0.0)}; invoke(t248451, NM(108), SITE(162732), t248452, uint32_t(6)); }); });
}
}
(void)({ const Value t248453 = p_97256; ({ const Value t248454[] = {TX(15430), TX(15431), Value(0.0)}; invoke(t248453, NM(766), SITE(162733), t248454, uint32_t(3)); }); });
(void)({ const Value t248455 = p_97256; ({ const Value t248456[] = {listed({listed({Value(2.75), Value(1.36)}), listed({Value(2.75), Value(1.85)})}), TX(1618), Value(0.14)}; invoke(t248455, NM(223), SITE(162734), t248456, uint32_t(3)); }); });
(void)({ const Value t248457 = p_97256; ({ const Value t248458[] = {listed({listed({Value(2.85), Value(1.42)}), listed({Value(0.15), Value(2.42)})}), TX(5654), Value(0.17)}; invoke(t248457, NM(223), SITE(162735), t248458, uint32_t(3)); }); });
(void)({ const Value t248459 = p_97256; ({ const Value t248460[] = {listed({listed({Value(1.5), Value(1.9)}), listed({Value(2.35), Value(1.4)})}), TX(5183), Value(0.09)}; invoke(t248459, NM(223), SITE(162736), t248460, uint32_t(3)); }); });
(void)({ const Value t248461 = p_97256; ({ const Value t248462[] = {Value(0.15), Value(2.42), Value(0.1), TX(1618)}; invoke(t248461, NM(94), SITE(162737), t248462, uint32_t(4)); }); });
(void)({ const Value t248463 = p_97256; ({ const Value t248464[] = {listed({listed({Value(0.1), Value(2.4)}), listed({Value(0.1), Value(1.72)})}), TX(4085), Value(0.022)}; invoke(t248463, NM(168), SITE(162738), t248464, uint32_t(3)); }); });
(void)({ const Value t248465 = p_97256; ({ const Value t248466[] = {Value(0.12), Value(1.64), Value(0.07), Value((-2.6)), Value(1.2), TX(5654), Value(0.035)}; invoke(t248465, NM(158), SITE(162739), t248466, uint32_t(7)); }); });
(void)({ const Value t248467 = p_97256; ({ const Value t248468[] = {Value(2.98), Value(1.36), Value(0.4), Value(0.28), TX(5183), Value(1.0), Value(0.04)}; invoke(t248467, NM(108), SITE(162740), t248468, uint32_t(7)); }); });
(void)({ const Value t248469 = p_97256; ({ const Value t248470[] = {TX(15432), Y_97260}; invoke(t248469, NM(766), SITE(162741), t248470, uint32_t(2)); }); });
(void)({ const Value t248471 = p_97256; ({ const Value t248472[] = {TX(15433), TX(15434)}; invoke(t248471, NM(766), SITE(162742), t248472, uint32_t(2)); }); });
if (truthy(get(o_97257, NM(1084), SITE(162743)))) {
{
(void)({ const Value t248473 = p_97256; ({ const Value t248474[] = {TX(15435), TX(15406), Value(0.0)}; invoke(t248473, NM(766), SITE(162744), t248474, uint32_t(3)); }); });
(void)({ const Value t248475 = p_97256; ({ const Value t248476[] = {Value(4.24), Value(1.93), Value(0.115), TX(3578), Value(0.0)}; invoke(t248475, NM(94), SITE(162745), t248476, uint32_t(5)); }); });
(void)({ const Value t248477 = p_97256; ({ const Value t248478[] = {TX(15436), TX(15281), Value(0.0)}; invoke(t248477, NM(766), SITE(162746), t248478, uint32_t(3)); }); });
}
}
(void)({ const Value t248479 = p_97256; ({ const Value t248480[] = {listed({listed({Value(3.68), Value(0.7)}), listed({Value(3.68), Value(1.46)}), listed({Value(4.98), Value(1.46)}), listed({Value(4.98), Value(0.74)})}), TX(15437), Value(0.018)}; invoke(t248479, NM(168), SITE(162747), t248480, uint32_t(3)); }); });
(void)({ const Value t248481 = p_97256; ({ const Value t248482[] = {Value(3.78), Value(1.26), Value(0.16), Value(0.04), TX(4056), Value(0.0)}; invoke(t248481, NM(108), SITE(162748), t248482, uint32_t(6)); }); });
(void)({ const Value t248483 = p_97256; ({ const Value t248484[] = {TX(15438), Value(4.4), Value(1.2), Value(0.19), TX(15439)}; invoke(t248483, NM(104), SITE(162749), t248484, uint32_t(5)); }); });
(void)({ const Value t248485 = p_97256; ({ const Value t248486[] = {TX(15440), Value(4.4), Value(1.03), Value(0.11), TX(15439), TX(34), Value(600.0)}; invoke(t248485, NM(104), SITE(162750), t248486, uint32_t(7)); }); });
(void)({ const Value t248487 = p_97256; ({ const Value t248488[] = {TX(15441), TX(15431), Value(0.0)}; invoke(t248487, NM(766), SITE(162751), t248488, uint32_t(3)); }); });
(void)({ const Value t248489 = p_97256; ({ const Value t248490[] = {Value(5.95), Value(0.5), Value(0.46), Value(0.2), TX(5654), Value(1.0), Value(0.03)}; invoke(t248489, NM(108), SITE(162752), t248490, uint32_t(7)); }); });
(void)({ const Value t248491 = p_97256; ({ const Value t248492[] = {Value(6.16), Value(0.86), Value(0.13), Value(0.2), (truthy(get(o_97257, NM(26), SITE(162753))) ? TX(15442) : TX(4223)), Value(1.0), Value(0.03)}; invoke(t248491, NM(108), SITE(162754), t248492, uint32_t(7)); }); });
(void)({ const Value t248493 = p_97256; ({ const Value t248494[] = {Value(5.72), Value(1.22), Value(0.34), Value(0.05), TX(15443), Value(0.0)}; invoke(t248493, NM(108), SITE(162755), t248494, uint32_t(6)); }); });
(void)({ const Value t248495 = p_97256; ({ const Value t248496[] = {Value(3.52), Value(2.38), Value(1.1), Value(0.05), TX(5183)}; invoke(t248495, NM(108), SITE(162756), t248496, uint32_t(5)); }); });
(void)({ const Value t248497 = p_97256; ({ const Value t248498[] = {TX(15444), TX(15445)}; invoke(t248497, NM(766), SITE(162757), t248498, uint32_t(2)); }); });
(void)({ const Value t248499 = p_97256; ({ const Value t248500[] = {Value(0.0), Value(0.76), Value(0.06), Value(0.22), (truthy(get(o_97257, NM(26), SITE(162758))) ? TX(5386) : TX(3567)), Value(0.0)}; invoke(t248499, NM(108), SITE(162759), t248500, uint32_t(6)); }); });
(void)f18329(get(G.TRUCK2_5015, NM(530), SITE(162760)), Value(1.0), p_97256, roll4_97259);
(void)f18329(get(G.TRUCK2_5015, NM(336), SITE(162761)), undefined, p_97256, roll4_97259);
return undefined;
}
// rag 157395
Value f18436(double i_97787) { Globals& G = *now_; 
return listed({Value(((num(({ const Value t249998[] = {Value(7.0), Value(i_97787)}; call(G.hash_29, undefined, t249998, uint32_t(2)); })) - 0.5) * 0.13)), Value(((num(({ const Value t249999[] = {Value(8.0), Value(i_97787)}; call(G.hash_29, undefined, t249999, uint32_t(2)); })) - 0.5) * 0.006)), Value(((num(({ const Value t250000[] = {Value(9.0), Value(i_97787)}; call(G.hash_29, undefined, t250000, uint32_t(2)); })) - 0.5) * 0.006))});
}
// function 157913
Value w18522(const Call& c) { (void)c;   const Value tip2_98062 = c.fn->held_()[0];  Value p2_98067 = c[0]; 
return ({ const Value t250668 = p2_98067; ({ const Value t250669[] = {Value((num(tip2_98062) * 0.1)), Value((0.11 + (0.03 * num(tip2_98062)))), Value(0.5), Value(0.009)}; invoke(t250668, NM(289), SITE(164526), t250669, uint32_t(4)); }); });
}
// function 157924
Value w18527(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  Box* i_98074 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value p6_98075 = c[0]; 
return ({ const Value t250727 = self; ({ const Value t250728[] = {p6_98075, i_98074->v}; invoke(t250727, NM(797), SITE(164578), t250728, uint32_t(2)); }); });
}
// cell2 158000
Value w18533(const Call& c) { Globals& G = *now_; (void)c;     Value n3_98091 = c[0]; 
const Value t250760 = listOf(G.CAL_5081); Value x_98092 = element(t250760, 0.0); Value w_98093 = element(t250760, 2.0); double W8_98094 = ((0.92 / 4.0) * num(w_98093)); double H6_98095 = ((1.06 / 5.0) * num(w_98093));
return listed({({ Value t250761 = add(x_98092, Value((0.04 * num(w_98093)))); add(t250761, Value(((Jmod(num(n3_98091), 4.0) + 0.5) * W8_98094))); }), Value(({ double t250764 = ({ Value t250763 = ({ Value t250762 = element(G.CAL_5081, 1.0); add(t250762, Value((1.42 * num(w_98093)))); }); (num(t250763) - (0.32 * num(w_98093))); }); (t250764 - ((double(i32((num(n3_98091) / 4.0)) | i32(0.0)) + 0.5) * H6_98095)); })), Value(W8_98094), Value(H6_98095)});
}
// function 158182
Value w18553(const Call& c) { Globals& G = *now_; (void)c;   const Value e_98202 = c.fn->held_()[0];  const Value t251107 = listOf(c[0]); Value q2_98207 = element(t251107, 0.0); Value r_98208 = element(t251107, 1.0); 
return Value(Jround(num(({ const Value t251108[] = {q2_98207, r_98208, e_98202}; call(G.mix37_5075, undefined, t251108, uint32_t(3)); }))));
}
// sheeted 158510
Value w18601(const Call& c) { Globals& G = *now_; (void)c;     Value me_98456 = c[0]; Value q2_98457 = c[1]; Value k_98458 = c[2]; 
Value key7_98459 = add(add(TX(15761), get(q2_98457, NM(92), SITE(165012))), k_98458);
if (truthy(element(me_98456, key7_98459))) {
return element(me_98456, key7_98459);
}
double w_98460 = std::ceil((num(add(({ const Value t251523[] = {q2_98457}; call(G.long2_5107, undefined, t251523, uint32_t(1)); }), Value(0.6))) * num(k_98458))); double h4_98461 = std::ceil((2.4 * num(k_98458))); Value c2_98462 = ({ const Value t251524 = global(NM(2), SITE(165013)); ({ const Value t251525[] = {({ const Value t251526 = global(NM(31), SITE(165014)); ({ const Value t251527[] = {TX(310)}; invoke(t251526, NM(604), SITE(165015), t251527, uint32_t(1)); }); }), made(SHAPE(601), {Value(w_98460), Value(h4_98461)})}; invoke(t251524, NM(406), SITE(165016), t251525, uint32_t(2)); }); }); Value x_98463 = ({ const Value t251528 = c2_98462; ({ const Value t251529[] = {TX(311)}; invoke(t251528, NM(605), SITE(165017), t251529, uint32_t(1)); }); }); Value p_98464 = ({ const Value t251530[] = {x_98463, k_98458}; construct(G.Pen8_5093, t251530, uint32_t(2)); });

(void)f18602(p_98464, w_98460, h4_98461, k_98458, q2_98457);
(void)({ const Value t251531 = TX(6449); set(x_98463, NM(281), t251531, SITE(165018)); t251531; });
(void)({ const Value t251532 = TX(15762); set(x_98463, NM(49), t251532, SITE(165019)); t251532; });
(void)({ const Value t251533 = x_98463; ({ const Value t251534[] = {Value(0.0), Value(0.0), Value(w_98460), Value(h4_98461)}; invoke(t251533, NM(243), SITE(165020), t251534, uint32_t(4)); }); });
(void)({ const Value t251535 = TX(8288); set(x_98463, NM(281), t251535, SITE(165021)); t251535; });
Value g_98466 = ({ const Value t251536 = x_98463; ({ const Value t251537[] = {Value(0.0), Value((h4_98461 * 0.2)), Value(0.0), Value(h4_98461)}; invoke(t251536, NM(233), SITE(165022), t251537, uint32_t(4)); }); });
(void)({ const Value t251538 = g_98466; ({ const Value t251539[] = {Value(0.0), TX(15763)}; invoke(t251538, NM(234), SITE(165023), t251539, uint32_t(2)); }); });
(void)({ const Value t251540 = g_98466; ({ const Value t251541[] = {Value(0.5), TX(15764)}; invoke(t251540, NM(234), SITE(165024), t251541, uint32_t(2)); }); });
(void)({ const Value t251542 = g_98466; ({ const Value t251543[] = {Value(1.0), TX(15765)}; invoke(t251542, NM(234), SITE(165025), t251543, uint32_t(2)); }); });
(void)({ const Value t251544 = g_98466; set(x_98463, NM(49), t251544, SITE(165026)); t251544; });
(void)({ const Value t251545 = x_98463; ({ const Value t251546[] = {Value(0.0), Value(0.0), Value(w_98460), Value(h4_98461)}; invoke(t251545, NM(243), SITE(165027), t251546, uint32_t(4)); }); });
(void)({ const Value t251547 = p_98464; ({ const Value t251548[] = {Value(0.0), Value(h4_98461), Value(function(w18604, "", 1, {Value(w_98460), k_98458}, 2))}; invoke(t251547, NM(6), SITE(165028), t251548, uint32_t(3)); }); });
(void)({ const Value t251549 = TX(99); set(x_98463, NM(281), t251549, SITE(165029)); t251549; });
Value o_98467 = ({ const Value t251550 = global(NM(2), SITE(165030)); ({ const Value t251551[] = {({ const Value t251552 = global(NM(31), SITE(165031)); ({ const Value t251553[] = {TX(310)}; invoke(t251552, NM(604), SITE(165032), t251553, uint32_t(1)); }); }), made(SHAPE(601), {Value(w_98460), Value(h4_98461)})}; invoke(t251550, NM(406), SITE(165033), t251551, uint32_t(2)); }); }); Value y_98468 = ({ const Value t251554 = o_98467; ({ const Value t251555[] = {TX(311)}; invoke(t251554, NM(605), SITE(165034), t251555, uint32_t(1)); }); });
{ double i_98475 = 0.0;
for (; (i_98475 < 12.0); (i_98475 = (i_98475 + 1.0))) {
(void)({ const Value t251557 = y_98468; ({ const Value t251558[] = {c2_98462, Value((std::cos((({ double t251559 = i_98475; (t251559 * num(G.TAU84_5094)); }) / 12.0)) * 1.7)), Value((std::sin((({ double t251560 = i_98475; (t251560 * num(G.TAU84_5094)); }) / 12.0)) * 1.7))}; invoke(t251557, NM(164), SITE(165035), t251558, uint32_t(3)); }); });
} }
(void)({ const Value t251561 = TX(6449); set(y_98468, NM(281), t251561, SITE(165036)); t251561; });
(void)({ const Value t251562 = G.INK21_5095; set(y_98468, NM(49), t251562, SITE(165037)); t251562; });
(void)({ const Value t251563 = y_98468; ({ const Value t251564[] = {Value(0.0), Value(0.0), Value(w_98460), Value(h4_98461)}; invoke(t251563, NM(243), SITE(165038), t251564, uint32_t(4)); }); });
(void)({ const Value t251565 = TX(99); set(y_98468, NM(281), t251565, SITE(165039)); t251565; });
(void)({ const Value t251566 = y_98468; ({ const Value t251567[] = {c2_98462, Value(0.0), Value(0.0)}; invoke(t251566, NM(164), SITE(165040), t251567, uint32_t(3)); }); });
return ({ const Value t251568 = o_98467; put(me_98456, key7_98459, t251568); t251568; });
}
// function 158757
Value w18633(const Call& c) { (void)c;     Value p3_98554 = c[0]; 
return f1717(p3_98554, Value(0.0), Value(object()));
}
// function 158759
Value w18634(const Call& c) { Globals& G = *now_; (void)c;     Value p3_98556 = c[0]; 
return ({ const Value t251850 = p3_98556; ({ const Value t251851[] = {Value(0.003), Value((-0.085)), Value(0.054), Value(0.085), TX(3739), G.INK21_5095, Value(0.0), Value(0.004)}; invoke(t251850, NM(108), SITE(165149), t251851, uint32_t(8)); }); });
}
// function 159274
Value w18724(const Call& c) { (void)c;     Value p2_98774 = c[0]; 
return ({ const Value t252433 = p2_98774; ({ const Value t252434[] = {listed({listed({Value((-0.3)), Value(0.0)}), listed({Value(0.3), Value(0.0)})}), TX(15888), Value(0.06)}; invoke(t252433, NM(168), SITE(165383), t252434, uint32_t(3)); }); });
}
// live 159343
Value w18734(const Call& c) { Globals& G = *now_; (void)c;     Value p_98800 = c[0]; Value t_98801 = c[1]; 
Value C4_98802 = listed({TX(14992), TX(3818), TX(15902), TX(15901), TX(1720), TX(15734), TX(15903), TX(15904)}); Value H6_98803 = listed({TX(15905), TX(5821), TX(4064), TX(4217), TX(15906), TX(15811)}); Value K_98804 = listed({TX(4218), TX(15907), TX(3578), TX(15908), TX(15909)}); Value A3_98805 = listed({TX(949), TX(940), TX(459), TX(2185), TX(50), TX(781), TX(964), TX(48), TX(978), TX(2185), TX(50), TX(721)});
{ double r_98806 = 1.0;
for (; (r_98806 >= 0.0); (r_98806 = (r_98806 - 1.0))) {
{ double i_98807 = 0.0;
for (; (i_98807 < 12.0); (i_98807 = (i_98807 + 1.0))) {
{
double n3_98808 = ({ double t252542 = (r_98806 * 12.0); (t252542 + i_98807); }); double a2_98809 = ({ double t252545 = ({ double t252543 = (2.35 + (i_98807 * 0.57)); (t252543 + (truthy(r_98806) ? 0.28 : 0.0)); }); (t252545 + (0.1 * (num(({ const Value t252544[] = {Value(n3_98808), Value(1.0)}; call(G.hash_29, undefined, t252544, uint32_t(2)); })) - 0.5))); }); double z_98810 = std::floor(({ Value t252548 = add(t_98801, Value((9.0 * num(({ const Value t252546[] = {Value(n3_98808), Value(2.0)}; call(G.hash_29, undefined, t252546, uint32_t(2)); }))))); (num(t252548) / (1.6 + (1.5 * num(({ const Value t252547[] = {Value(n3_98808), Value(3.0)}; call(G.hash_29, undefined, t252547, uint32_t(2)); }))))); })); Value act5_98811 = element(A3_98805, double(i32(({ Value t252550 = ({ const Value t252549[] = {Value(n3_98808), Value(z_98810), Value(4.0)}; call(G.hash_29, undefined, t252549, uint32_t(3)); }); (num(t252550) * num(lengthOf(A3_98805, SITE(165419)))); })) | i32(0.0))); Value g_98812 = add(t_98801, Value((7.0 * num(({ const Value t252551[] = {Value(n3_98808), Value(5.0)}; call(G.hash_29, undefined, t252551, uint32_t(2)); }))))); bool girl_98813 = less(({ const Value t252552[] = {Value(n3_98808), Value(6.0)}; call(G.hash_29, undefined, t252552, uint32_t(2)); }), Value(0.5), 0);
Value o_98814 = (equal(act5_98811, TX(2185)) ? made(SHAPE(840), {made(SHAPE(597), {listed({Value(0.34), Value(((-0.1) + (0.1 * num(({ const Value t252553[] = {Value((num(g_98812) * 4.0))}; call(G.sin9_5100, undefined, t252553, uint32_t(1)); })))))}), listed({Value(0.32), Value(((-0.1) - (0.1 * num(({ const Value t252554[] = {Value((num(g_98812) * 4.0))}; call(G.sin9_5100, undefined, t252554, uint32_t(1)); })))))}), Value(0.04)})}) : made(SHAPE(547), {act5_98811}));
(void)({ const Value t252555[] = {p_98800, Value(a2_98809), TX(934), ({ Obj* t252556 = object(11); t252556->put(NM(104), g_98812); t252556->put(NM(117), Value((0.6 + (0.1 * num(({ const Value t252557[] = {Value(n3_98808), Value(7.0)}; call(G.hash_29, undefined, t252557, uint32_t(2)); })))))); t252556->put(NM(96), Value((less(({ const Value t252558[] = {Value(n3_98808), Value(z_98810), Value(8.0)}; call(G.hash_29, undefined, t252558, uint32_t(3)); }), Value(0.8), 0) ? (-1.0) : 1.0))); t252556->put(NM(112), element(C4_98802, double(i32((num(({ const Value t252559[] = {Value(n3_98808), Value(9.0)}; call(G.hash_29, undefined, t252559, uint32_t(2)); })) * 8.0)) | i32(0.0)))); t252556->put(NM(113), (less(({ const Value t252560[] = {Value(n3_98808), Value(10.0)}; call(G.hash_29, undefined, t252560, uint32_t(2)); }), Value(0.5), 0) ? TX(15910) : TX(15797))); t252556->put(NM(114), element(H6_98803, double(i32((num(({ const Value t252561[] = {Value(n3_98808), Value(11.0)}; call(G.hash_29, undefined, t252561, uint32_t(2)); })) * 6.0)) | i32(0.0)))); t252556->put(NM(115), element(K_98804, double(i32((num(({ const Value t252562[] = {Value(n3_98808), Value(12.0)}; call(G.hash_29, undefined, t252562, uint32_t(2)); })) * 5.0)) | i32(0.0)))); t252556->put(NM(514), Value(((girl_98813 && less(({ const Value t252563[] = {Value(n3_98808), Value(13.0)}; call(G.hash_29, undefined, t252563, uint32_t(2)); }), Value(0.6), 0)) ? 1.0 : 0.0))); t252556->put(NM(134), Value((girl_98813 ? 1.0 : 0.0))); copyInto(t252556, o_98814); t252556->put(NM(289), Value(0.0)); Value{t252556}; }), Value((truthy(r_98806) ? 0.17 : 0.0))}; call(G.man2_5105, undefined, t252555, uint32_t(5)); });
(void)({ const Value t252564 = p_98800; ({ const Value t252565[] = {Value(a2_98809), Value(0.2), Value(0.3), Value(0.03)}; invoke(t252564, NM(289), SITE(165420), t252565, uint32_t(4)); }); });
}
} }
} }
(void)({ const Value t252566[] = {p_98800, Value(1.72), TX(15911), ({ Obj* t252567 = object(4); t252567->put(NM(104), t_98801); t252567->put(NM(96), Value(((less(t_98801, Value(3.0), 1) && less(t_98801, Value(5.4), 0)) ? 1.0 : (-1.0)))); t252567->put(NM(95), TX(931)); copyInto(t252567, (less(t_98801, Value(5.4), 1) ? made(SHAPE(840), {made(SHAPE(1307), {listed({Value(0.03), Value(0.17)}), listed({Value(0.02), Value((-0.42))}), Value(0.3), Value(0.04)})}) : Value(0.0))); Value{t252567}; })}; call(G.man2_5105, undefined, t252566, uint32_t(4)); });
return undefined;
}
// function 159369
Value w18739(const Call& c) { Globals& G = *now_; (void)c;   const Value t_98817 = c.fn->held_()[0];  Value x_98821 = c[0]; Value k_98822 = c[1]; 
return ({ double t252587 = (num(k_98822) * 0.84); f610(x_98821, TX(967), Value(0.0), Value(0.0), Value(t252587), made(SHAPE(2597), {t_98817, Value((-1.0)), Value(function(w18740, "tint", 1, {}, 2)), Value(3.0), Value(({ double t252586 = (0.5 * num(({ const Value t252584[] = {t_98817, Value(2.2), Value(3.0)}; call(G.st3_5052, undefined, t252584, uint32_t(3)); }))); (t252586 * (1.0 - num(({ const Value t252585[] = {t_98817, Value(5.0), Value(6.0)}; call(G.st3_5052, undefined, t252585, uint32_t(3)); })))); })), Value(1.2)})); });
}
// function 159540
Value w18768(const Call& c) { Globals& G = *now_; (void)c;     Value p3_98893 = c[0]; 
(void)({ const Value t252817 = p3_98893; ({ const Value t252818[] = {Value(0.0), Value((-0.02)), Value(0.024), Value(0.0), TX(3596), Value(0.01)}; invoke(t252817, NM(94), SITE(165508), t252818, uint32_t(6)); }); });
(void)({ const Value t252819 = p3_98893; ({ const Value t252820[] = {Value((-0.012)), Value((-0.13)), Value(0.024), Value(0.09), TX(1643), G.INK21_5095, Value(0.0), Value(0.005)}; invoke(t252819, NM(108), SITE(165509), t252820, uint32_t(8)); }); });
(void)({ const Value t252821 = p3_98893; ({ const Value t252822[] = {Value((-0.035)), Value((-0.17)), Value(0.07), Value(0.055), TX(4226), G.INK21_5095, Value(0.015), Value(0.005)}; invoke(t252821, NM(108), SITE(165510), t252822, uint32_t(8)); }); });
(void)({ const Value t252823 = p3_98893; ({ const Value t252824[] = {Value(0.02), Value((-0.12)), Value(0.034), Value(0.07), TX(3818), G.INK21_5095, Value(0.008), Value(0.005)}; invoke(t252823, NM(108), SITE(165511), t252824, uint32_t(8)); }); });
return undefined;
}
// at14 159607
Value f18780(double sx_98920, Value f3_98921, Value p_98897, double X_98899, double Y_98900) { 
return ({ const Value t252916 = p_98897; ({ const Value t252917[] = {Value(X_98899), Value(Y_98900), f3_98921, Value(0.0), Value(sx_98920), Value(1.0)}; invoke(t252916, NM(410), SITE(165549), t252917, uint32_t(6)); }); });
}
// look7 160141
Value f18869(Value c2_99098) { Globals& G = *now_; 
return made(SHAPE(2516), {get(c2_99098, NM(92), SITE(166387)), ({ const Value t253657[] = {c2_99098}; call(G.coatOf_4413, undefined, t253657, uint32_t(1)); })});
}
// function 160142
Value w18871(const Call& c) { (void)c;   const Value e_99084 = c.fn->held_()[0];  Value t_99100 = c[0]; 
return ({ const Value t253663 = get(e_99084, NM(1865), SITE(166392)); ({ const Value t253664[] = {t_99100}; invoke(t253663, NM(249), SITE(166393), t253664, uint32_t(1)); }); });
}
// function 160302
Value w18949(const Call& c) { Globals& G = *now_; (void)c;     Value x_99280 = c[0]; 
return glue({TX(16087), ({ const Value t254186[] = {x_99280}; call(G.h3_5140, undefined, t254186, uint32_t(1)); }), TX(4474)});
}
// mineNow 160487
Value w18997(const Call& c) { Globals& G = *now_; (void)c;      
if (((less(get(G.S36_5175, NM(92), SITE(167230)), Value(0.0), 0) && !truthy(get(G.S36_5175, NM(2191), SITE(167231)))) && !truthy(({ const Value t254497 = call(G.built2_5154, undefined, nullptr, uint32_t(0)); ({ const Value t254498[] = {Value(function(w18998, "", 1, {}, 2))}; invoke(t254497, NM(8), SITE(167232), t254498, uint32_t(1)); }); })))) {
(void)({ Value t254501 = G.S36_5175; ({ const double t254500 = Jmax(0.0, num(({ const Value t254499[] = {get(G.S36_5175, NM(92), SITE(167233))}; call(G.bodyOf_160, undefined, t254499, uint32_t(1)); }))); set(t254501, NM(92), Value(t254500), SITE(167234)); t254500; }); });
}
(void)call(G.dress6_5188, undefined, nullptr, uint32_t(0));
return get(G.S36_5175, NM(92), SITE(167235));
}
// function 160601
Value w19008(const Call& c) { Globals& G = *now_; (void)c;      
return (truthy(({ const bool t254540 = equal(get(G.S36_5175, NM(1000), SITE(167290)), TX(15)); !t254540 ? Value(t254540) : ({ Value t254538; t254538 = ({ const Value t254539 = G.place7_5176; if (t254539.none()) goto L254537; get(t254539, NM(102), SITE(167291)); }); L254537: t254538; }); })) ? get(G.place7_5176, NM(1944), SITE(167289)) : null);
}
// ruled 161150
Value w19041(const Call& c) { Globals& G = *now_; (void)c;      
return ({ Obj* t254885 = object(3); copyInto(t254885, get(G.S36_5175, NM(2217), SITE(167572))); t254885->put(NM(212), call(G.boxNow_5225, undefined, nullptr, uint32_t(0))); t254885->put(NM(2191), Value(equal(get(G.S36_5175, NM(1000), SITE(167573)), TX(15)))); Value{t254885}; });
}
// function 161387
Value w19096(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_99444 = c.fn->held_()[0];   
(void)(G.woke_5277 = ({ const Value t255057 = global(NM(1009), SITE(167733)); invoke(t255057, NM(919), SITE(167734), nullptr, uint32_t(0)); }));
if (truthy(({ const bool t255060 = equal(q2_99444, TX(13362)); !t255060 ? Value(t255060) : ({ const Value t255058 = get(G.body2_5149, NM(43), SITE(167735)); ({ const Value t255059[] = {TX(4392)}; invoke(t255058, NM(2240), SITE(167736), t255059, uint32_t(1)); }); }); }))) {
(void)call(G.peek_5278, undefined, nullptr, uint32_t(0));
}
return undefined;
}
// function 161607
Value w19128(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t255192 = get(G.body2_5149, NM(43), SITE(167880)); ({ const Value t255193[] = {TX(16172)}; invoke(t255192, NM(2272), SITE(167881), t255193, uint32_t(1)); }); });
}
// function 161695
Value w19167(const Call& c) { (void)c;     Value e_99536 = c[0]; 
return glue({get(e_99536, NM(18), SITE(168152)), TX(2701), get(e_99536, NM(451), SITE(168153)), TX(190), get(e_99536, NM(374), SITE(168154))});
}
// function 162387
Value w19329(const Call& c) { Globals& G = *now_; (void)c;      
return call(G.lampUp_5248, undefined, nullptr, uint32_t(0));
}
void endOf18() {}
extern const Place PLACES18[] = {{(const void*)w82, "leafwork.js:18 function"},
{(const void*)f180, "germanchurches.js:49 by2"},
{(const void*)f215, "alpsview.js:114 form"},
{(const void*)w249, "germanyland.js:115 function"},
{(const void*)f352, "road.js:46 joint3"},
{(const void*)w394, "road.js:195 function"},
{(const void*)f419, "roadfine.js:18 wheel"},
{(const void*)f436, "roadcars.js:75 at14"},
{(const void*)g1043, "stationlocal.js:167 function"}, {(const void*)w1043, "stationlocal.js:167 function"},
{(const void*)g1057, "stationwild.js:17 function"}, {(const void*)w1057, "stationwild.js:17 function"},
{(const void*)w1110, "stationwild.js:39 function"},
{(const void*)w1153, "stationwild.js:56 function"},
{(const void*)g1292, "stationmoonrest.js:30 function"}, {(const void*)w1292, "stationmoonrest.js:30 function"},
{(const void*)w1394, "stationmoon.js:31 function"},
{(const void*)w1420, "stationway.js:22 function"},
{(const void*)w1467, "africabeasts.js:107 function"},
{(const void*)f1521, "carpipes.js:44 put5"},
{(const void*)f1535, "carart.js:1216 windows"},
{(const void*)w1556, "carart.js:1236 function"},
{(const void*)w1612, "carart.js:1377 function"},
{(const void*)f1628, "carart.js:1412 disc"},
{(const void*)f1689, "clouds.js:233 flash"},
{(const void*)w1702, "weather.js:176 function"},
{(const void*)w1722, "shopwrecks.js:26 function"},
{(const void*)f1739, "roadcut.js:11 cutface"},
{(const void*)f1759, "roadcut.js:35 list4"},
{(const void*)w1781, "groundwork.js:22 function"},
{(const void*)w1850, "roadpaint.js:74 function"},
{(const void*)f1941, "roadview.js:311 show3"},
{(const void*)f1944, "roadview.js:316 across2"}, {(const void*)w1944, "roadview.js:316 across2"},
{(const void*)w2002, "roadview.js:414 function"},
{(const void*)f2015, "roadview.js:430 mat5"}, {(const void*)w2015, "roadview.js:430 mat5"},
{(const void*)f2144, "roadview.js:703 skip"},
{(const void*)f2152, "roadview.js:718 rope3"},
{(const void*)w2213, "roadview.js:268 function"},
{(const void*)w2261, "roadview.js:735 function"},
{(const void*)w2311, "alpsland.js:68 function"},
{(const void*)f2558, "africaview.js:100 mat5"}, {(const void*)w2558, "africaview.js:100 mat5"},
{(const void*)f2731, "asiaplaces.js:110 block3"},
{(const void*)w2845, "floridaview.js:323 function"},
{(const void*)w2908, "grains.js:13 function"},
{(const void*)f2976, "mooncity.js:62 look3"},
{(const void*)f2982, "mooncity.js:66 t"},
{(const void*)f3167, "moonsky.js:68 h4"},
{(const void*)f3234, "dreamview.js:21 pet"},
{(const void*)f3237, "dreamview.js:30 at14"},
{(const void*)f3263, "dreamview.js:96 W8"},
{(const void*)f3390, "japantokyo.js:163 villa_"}, {(const void*)w3390, "japantokyo.js:163 villa_"},
{(const void*)w3419, "japantokyo.js:201 function"},
{(const void*)f3431, "japantokyo.js:219 dome2"},
{(const void*)w3439, "japantokyo.js:228 function"},
{(const void*)w3441, "japantokyo.js:228 function"},
{(const void*)w3455, "japantowns.js:23 function"},
{(const void*)w3473, "japansights.js:20 function"},
{(const void*)f3495, "japansights.js:64 school2"}, {(const void*)w3495, "japansights.js:64 school2"},
{(const void*)f3541, "japanlittles.js:41 strollers"},
{(const void*)f3605, "coarse.js:63 spot6"},
{(const void*)w3622, "gallery.js:17 function"},
{(const void*)f3864, "form3.js:150 hold2"},
{(const void*)f3875, "form3.js:156 from3"},
{(const void*)w4088, "skin.js:13 front"},
{(const void*)w4178, "solid.js:46 function"},
{(const void*)w4235, "solid.js:72 function"},
{(const void*)w4248, "solid.js:84 function"},
{(const void*)f4439, "scene.js:208 leg2"},
{(const void*)w4475, "order.js:13 function"},
{(const void*)w4651, "career.js:72 function"},
{(const void*)f4679, "career.js:272 ladderWithout"},
{(const void*)f4683, "career.js:330 roadJob"},
{(const void*)w4730, "career.js:432 function"},
{(const void*)w5015, "shopunder.js:49 function"},
{(const void*)f5018, "shopollie.js:16 put5"},
{(const void*)w5051, "shopollie.js:72 function"},
{(const void*)w5158, "shophome.js:56 function"},
{(const void*)w5164, "shophome.js:57 function"},
{(const void*)w5171, "shophome.js:63 function"},
{(const void*)w5187, "shophome.js:67 function"},
{(const void*)w5313, "shopshed.js:231 view"},
{(const void*)w5389, "shopshed.js:296 fx"},
{(const void*)f5535, "shopvoice.js:78 go4"},
{(const void*)w5564, "shopdeal.js:91 function"},
{(const void*)f5678, "main.js:199 at14"},
{(const void*)f5684, "main.js:272 rulesChanged"},
{(const void*)w5734, "report.js:6 now"},
{(const void*)w5792, "ready.js:16 step"},
{(const void*)w5798, "noise.js:2 S"},
{(const void*)w5803, "roadshape.js:10 shape"},
{(const void*)w5811, "roadshape.js:35 marksOf"},
{(const void*)w5824, "motion.js:26 place"},
{(const void*)w5827, "motion.js:37 constructor"},
{(const void*)w5989, "dials2.js:22 live"},
{(const void*)f6111, "dials2.js:341 T4"},
{(const void*)w6196, "dials.js:78 crackle"},
{(const void*)f6280, "dials.js:276 side7"},
{(const void*)w6284, "dials.js:286 back"},
{(const void*)w6533, "germanyview.js:69 stall"},
{(const void*)w6634, "germanydom.js:58 r"},
{(const void*)w6755, "alpsview.js:155 forester"},
{(const void*)w6930, "germanyland.js:166 function"},
{(const void*)w6939, "germanyregions.js:7 dusk"},
{(const void*)w6942, "germanyregions.js:7 autumn"},
{(const void*)w6959, "germanylittles.js:4 one2"},
{(const void*)w6969, "germanylittles.js:13 heap"},
{(const void*)w7129, "roadhorn.js:69 function"},
{(const void*)w7221, "roadknown.js:9 keep"},
{(const void*)w7292, "roadhand.js:61 soft"},
{(const void*)w7309, "roadhand.js:125 meets"},
{(const void*)w7353, "massif.js:9 constructor"},
{(const void*)w7419, "figure.js:68 laugh"},
{(const void*)w7445, "figure.js:94 hug"},
{(const void*)w7490, "fauna.js:10 function"},
{(const void*)w7516, "wildkin.js:9 between"},
{(const void*)w7573, "roadside.js:59 cap3"},
{(const void*)f7652, "stationroom.js:46 N0"},
{(const void*)w7757, "stationlocal.js:26 function"},
{(const void*)w7944, "stationlife.js:100 also"},
{(const void*)w8055, "stationlife.js:217 at14"},
{(const void*)w8094, "stationlife.js:255 blanket"},
{(const void*)w8107, "stationlife.js:256 bucket"},
{(const void*)w8122, "stationlife.js:260 smoke"},
{(const void*)w8145, "roadsky.js:47 startle"},
{(const void*)w8229, "paint.js:81 draw"},
{(const void*)w8508, "cloudpaint.js:133 function"},
{(const void*)w8529, "cloudpaint.js:173 st"},
{(const void*)w8642, "wild.js:74 dwarf"},
{(const void*)w8643, "wild.js:77 yard"},
{(const void*)f8651, "wild.js:83 put5"},
{(const void*)w8653, "wild.js:85 function"},
{(const void*)w8657, "wild.js:92 function"},
{(const void*)w8972, "light.js:47 function"},
{(const void*)w8995, "stills.js:10 under2"},
{(const void*)w9021, "roadview.js:81 row"},
{(const void*)w9036, "roadview.js:103 cone2"},
{(const void*)w9059, "roadview.js:128 spotOf"},
{(const void*)w9065, "roadview.js:140 poly"},
{(const void*)w9244, "alpsregions.js:5 chest"},
{(const void*)w9454, "nevadaview.js:256 function"},
{(const void*)w9459, "nevadaview.js:264 mustangs"},
{(const void*)w9597, "nevadaregions.js:12 species"},
{(const void*)w9627, "nevadathird.js:4 warm8"},
{(const void*)w9632, "lap.js:3 mod"},
{(const void*)f9750, "nevadasights.js:133 wob"},
{(const void*)w9767, "nevadasights.js:155 haybarn"},
{(const void*)w9845, "nevadalittles.js:86 mascots"},
{(const void*)w9933, "nevadalittles.js:190 blowntire"},
{(const void*)w9995, "nevadacity.js:144 function"},
{(const void*)w10090, "africahouses.js:56 people"},
{(const void*)w10150, "africalittles.js:56 function"},
{(const void*)w10229, "africaview.js:32 function"},
{(const void*)w10237, "africaview.js:38 function"},
{(const void*)w10301, "stalls.js:14 onStreet"},
{(const void*)w10338, "africamarket.js:13 greens"},
{(const void*)w10347, "africamarket.js:21 firewood"},
{(const void*)w10463, "asiaview.js:201 lampRow"},
{(const void*)f10488, "asiaview.js:271 sail"},
{(const void*)w10501, "asiaview.js:289 cranes"},
{(const void*)w10654, "asiaplaces.js:218 function"},
{(const void*)w10669, "asiaplaces.js:243 palmlorry"},
{(const void*)w10672, "asiaplaces.js:247 foodcarts"},
{(const void*)w10682, "africaplaces.js:7 shade6"},
{(const void*)w10800, "africaplaces.js:229 function"},
{(const void*)w10823, "africa.js:29 sand2"},
{(const void*)w10852, "africa.js:117 dry"},
{(const void*)w10923, "asiabazaar.js:56 fronts10"},
{(const void*)f11052, "floridaview.js:158 rocket2"},
{(const void*)w11068, "floridaview.js:175 function"},
{(const void*)w11084, "floridaview.js:196 balloons"},
{(const void*)w11148, "floridaview.js:266 caneman"},
{(const void*)w11339, "floridaplaces.js:264 birdwatchers"},
{(const void*)w11343, "floridaplaces.js:272 castnet"},
{(const void*)w11435, "florida.js:70 species"},
{(const void*)w11496, "moonplace.js:28 function"},
{(const void*)w11512, "moonstamp.js:12 on"},
{(const void*)w11532, "moonstamp.js:54 function"},
{(const void*)w11554, "moonstamp.js:76 crates"},
{(const void*)w11563, "moontown.js:11 charHall"},
{(const void*)w11663, "mooncity.js:11 tubesAt"},
{(const void*)w11695, "mooncity.js:123 more"},
{(const void*)w11783, "moonlockview.js:123 function"},
{(const void*)f11834, "moonstation.js:66 H6"}, {(const void*)w11834, "moonstation.js:66 H6"},
{(const void*)w11942, "japankit.js:10 pen6"},
{(const void*)w12063, "japantokyo.js:153 function"},
{(const void*)w12091, "japansights.js:7 lot2"},
{(const void*)w12094, "japansights.js:9 park3"},
{(const void*)f12121, "japanplaces.js:32 yy"},
{(const void*)w12128, "japanplaces.js:36 function"},
{(const void*)w12168, "japanplaces.js:75 function"},
{(const void*)w12524, "bridges.js:7 near10"},
{(const void*)w12617, "backs.js:4 function"},
{(const void*)w12663, "moon.js:17 linesOf"},
{(const void*)w12743, "moon.js:84 function"},
{(const void*)w12800, "moon.js:132 street"},
{(const void*)f12879, "moon.js:161 left"},
{(const void*)w13114, "scene.js:82 function"},
{(const void*)f13175, "scene.js:116 U2"},
{(const void*)f13220, "scene.js:160 P14"},
{(const void*)w13241, "scene.js:191 function"},
{(const void*)w13260, "scene.js:214 S37"},
{(const void*)f13306, "scene.js:275 band5"},
{(const void*)w13353, "pen.js:19 constructor"},
{(const void*)w13374, "pen.js:36 pipe"},
{(const void*)w13516, "traffic.js:263 back"},
{(const void*)w13562, "traffic.js:320 back"},
{(const void*)w13639, "traffic.js:469 face"},
{(const void*)w13669, "traffic.js:510 function"},
{(const void*)w13682, "traffic.js:541 head4"},
{(const void*)w13775, "traffic.js:673 nose"},
{(const void*)w13818, "eight.js:286 draw"},
{(const void*)w13840, "eight.js:535 front"},
{(const void*)f13856, "v12.js:70 vent5"},
{(const void*)w14069, "icons.js:103 dash"},
{(const void*)w14123, "cars3.js:13 oct"},
{(const void*)f14170, "cars3.js:397 p"},
{(const void*)f14176, "cars3.js:458 q2"},
{(const void*)w14330, "out.js:15 tri"},
{(const void*)w14340, "out.js:21 function"},
{(const void*)w14365, "out.js:52 aero"},
{(const void*)w14388, "maker.js:10 gone"},
{(const void*)w14443, "ride.js:1 warm"},
{(const void*)f14488, "moonview.js:60 one7"},
{(const void*)w14493, "moonview.js:71 gates"},
{(const void*)w14558, "others.js:50 solids"},
{(const void*)w14627, "view.js:71 function"},
{(const void*)w14637, "view.js:89 run"},
{(const void*)w14663, "clocks.js:7 function"},
{(const void*)w14728, "clocks.js:221 set"},
{(const void*)w14736, "clocks.js:231 trip"},
{(const void*)w14781, "room.js:25 function"},
{(const void*)w14897, "cars2.js:27 door"},
{(const void*)w14930, "cab.js:32 function"},
{(const void*)w14934, "cab.js:42 function"},
{(const void*)w14997, "scene.js:129 waveBoth"},
{(const void*)w15029, "scene.js:165 step"},
{(const void*)w15205, "ride.js:6 clamp20"},
{(const void*)w15371, "garage.js:89 frame"},
{(const void*)w15417, "crowd.js:179 function"},
{(const void*)w15501, "surroundlife.js:21 function"},
{(const void*)w15618, "surroundlife.js:144 function"},
{(const void*)w15761, "surround.js:83 function"},
{(const void*)w15774, "surround.js:97 function"},
{(const void*)w15871, "surround.js:189 function"},
{(const void*)w15975, "station.js:104 guests"},
{(const void*)w16031, "station.js:207 function"},
{(const void*)f16040, "station.js:218 puff3"},
{(const void*)w16133, "announcer.js:85 figures"},
{(const void*)w16187, "stage.js:121 function"},
{(const void*)w16395, "tour.js:164 flat9"},
{(const void*)w16454, "pad.js:33 axis"},
{(const void*)w16671, "career.js:460 text"},
{(const void*)w16675, "career.js:461 text"},
{(const void*)w16798, "career.js:596 on"},
{(const void*)w16866, "career.js:890 week"},
{(const void*)w16908, "career.js:928 function"},
{(const void*)w17007, "careerrun.js:21 open"},
{(const void*)w17016, "careerrun.js:39 travel"},
{(const void*)w17075, "shoprudy.js:61 function"},
{(const void*)w17088, "shoprudy.js:66 function"},
{(const void*)w17115, "shopmarta.js:1 drawing"},
{(const void*)w17121, "shopcar.js:8 draw"},
{(const void*)w17137, "shopcar.js:40 function"},
{(const void*)w17205, "shopollie.js:1 fits"},
{(const void*)w17244, "shopollie.js:31 kettle"},
{(const void*)w17252, "shopollie.js:39 under7"},
{(const void*)w17327, "shopollie.js:148 slung"},
{(const void*)w17329, "shopollie.js:148 function"},
{(const void*)w17354, "shopollie.js:181 function"},
{(const void*)w17390, "shophome.js:1 ALWAYS"},
{(const void*)w17540, "shophome.js:97 function"},
{(const void*)w17572, "shophome.js:134 function"},
{(const void*)w17599, "shophome.js:146 function"},
{(const void*)w17616, "shopshed.js:5 extras"},
{(const void*)w17758, "shopacts.js:169 function"},
{(const void*)w17874, "shoplife.js:46 function"},
{(const void*)w17959, "shopsound.js:33 function"},
{(const void*)w18010, "shop.js:47 function"},
{(const void*)w18065, "shop.js:96 function"},
{(const void*)w18088, "shop.js:116 function"},
{(const void*)w18147, "shopdeal.js:39 function"},
{(const void*)w18165, "shopdeal.js:55 function"},
{(const void*)w18216, "shopbig.js:63 title"},
{(const void*)w18328, "firstplaces.js:134 truck2"},
{(const void*)f18436, "firstevening.js:174 rag"},
{(const void*)w18522, "tin.js:108 function"},
{(const void*)w18527, "tin.js:109 function"},
{(const void*)w18533, "lastweek.js:10 cell2"},
{(const void*)w18553, "lastweek.js:65 function"},
{(const void*)w18601, "weekcard.js:55 sheeted"},
{(const void*)w18633, "weekcard.js:92 function"},
{(const void*)w18634, "weekcard.js:92 function"},
{(const void*)w18724, "weekcard.js:149 function"},
{(const void*)w18734, "weekcard.js:158 live"},
{(const void*)w18739, "weekcard.js:163 function"},
{(const void*)w18768, "weekcard.js:179 function"},
{(const void*)f18780, "weekcard.js:186 at14"},
{(const void*)f18869, "careerview.js:138 look7"},
{(const void*)w18871, "careerview.js:139 function"},
{(const void*)w18949, "careerview.js:227 function"},
{(const void*)w18997, "main.js:52 mineNow"},
{(const void*)w19008, "main.js:84 function"},
{(const void*)w19041, "main.js:214 ruled"},
{(const void*)w19096, "main.js:247 function"},
{(const void*)w19128, "main.js:282 function"},
{(const void*)w19167, "main.js:317 function"},
{(const void*)w19329, "main.js:442 function"},
{(const void*)endOf18, nullptr}};
extern const size_t PLACED18 = sizeof PLACES18 / sizeof(Place);
