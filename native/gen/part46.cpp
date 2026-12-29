#include "game.hpp"
// function 7762
Value w56(const Call& c) { (void)c;   const Value col_7029 = c.fn->held_()[0];  Value i_7039 = c[0]; 
return Value(Jmax(0.0, Jmin(255.0, (Jround((num(element(col_7029, i_7039)) / 8.0)) * 8.0))));
}
// function 17122
Value w288(const Call& c) { Globals& G = *now_; (void)c;   const Value L3_8923 = c.fn->held_()[0]; const Value high4_8950 = c.fn->held_()[1]; const Value taken_8962 = c.fn->held_()[2]; const Value R3_8920 = c.fn->held_()[3]; const Value put6_8964 = c.fn->held_()[4]; const Value r_8921 = c.fn->held_()[5]; const Value c2_8919 = c.fn->held_()[6]; const Value out9_8926 = c.fn->held_()[7]; Box* NAMES13_8856 = reinterpret_cast<Box*>(c.fn->held_()[8].b); const Value items_8961 = c.fn->held_()[9]; const Value humps_8948 = c.fn->held_()[10]; const double m3_8939 = num(c.fn->held_()[11]); const Value X_8937 = c.fn->held_()[12]; const Value E2_8945 = c.fn->held_()[13]; const Value H6_8943 = c.fn->held_()[14]; const Value G15_8944 = c.fn->held_()[15];  Value x02_9100 = c[0]; Value i_9101 = c[1]; 
Value x2_9102 = x02_9100; double low9_9103 = 9.0;
{ double q2_9105 = (-8.0);
for (; (q2_9105 <= 8.0); (q2_9105 = (q2_9105 + 1.0))) {
{
Value a2_9106 = ({ const Value t4590[] = {add(x02_9100, Value((q2_9105 * 220.0))), Value(1200.0), Value((num(L3_8923) - 700.0))}; call(G.clamp_25, undefined, t4590, uint32_t(3)); }); double v_9107 = num(({ Value t4595 = ({ const Value t4591 = global(NM(39), SITE(2874)); ({ Arr* t4592 = array(1); spread(t4592, ({ const Value t4593 = listed({Value((-60.0)), Value(0.0), Value(60.0)}); ({ const Value t4594[] = {Value(function(w289, "", 1, {high4_8950, a2_9106, humps_8948, Value(m3_8939), X_8937, E2_8945, H6_8943, G15_8944}, 2))}; invoke(t4593, NM(41), SITE(2875), t4594, uint32_t(1)); }); })); const Value t4592r = invoke(t4591, NM(260), SITE(2876), t4592->a, uint32_t(t4592->n)); keep(t4592); t4592r; }); }); add(t4595, Value((std::fabs(q2_9105) * 0.0004))); }));
if ((v_9107 < low9_9103)) {
{
(void)(low9_9103 = v_9107);
(void)(x2_9102 = a2_9106);
}
}
}
} }
if ((low9_9103 > 0.055)) {
{ Box* a2_9109 = box(Value(1200.0));
for (bool t4596 = false;; t4596 = true) { if (t4596) { a2_9109 = box(a2_9109->v); (void)(a2_9109->v = add(a2_9109->v, Value(160.0)));
 } if (!({ Value t4597 = a2_9109->v; less(t4597, Value((num(L3_8923) - 700.0)), 0); })) break;
{
double v_9110 = num(({ Value t4602 = ({ const Value t4598 = global(NM(39), SITE(2877)); ({ Arr* t4599 = array(1); spread(t4599, ({ const Value t4600 = listed({Value((-60.0)), Value(0.0), Value(60.0)}); ({ const Value t4601[] = {Value(function(w290, "", 1, {high4_8950, Value(reinterpret_cast<uint64_t>(a2_9109), 0), humps_8948, Value(m3_8939), X_8937, E2_8945, H6_8943, G15_8944}, 2))}; invoke(t4600, NM(41), SITE(2878), t4601, uint32_t(1)); }); })); const Value t4599r = invoke(t4598, NM(260), SITE(2879), t4599->a, uint32_t(t4599->n)); keep(t4599); t4599r; }); }); add(t4602, Value((std::fabs((num(a2_9109->v) - num(x02_9100))) * 0.000002))); }));
if (((v_9110 < low9_9103) && !truthy(({ const Value t4603 = taken_8962; ({ const Value t4604[] = {Value(function(w291, "", 1, {Value(reinterpret_cast<uint64_t>(a2_9109), 0)}, 2))}; invoke(t4603, NM(8), SITE(2880), t4604, uint32_t(1)); }); })))) {
{
(void)(low9_9103 = v_9110);
(void)(x2_9102 = a2_9109->v);
}
}
}
} }
}
Value near14_9104 = (truthy(({ const Value t4606 = get(R3_8920, NM(396), SITE(2881)); !truthy(t4606) ? t4606 : Value(({ Value t4605 = x2_9102; less(t4605, Value((num(L3_8923) / 2.0)), 0); })); })) ? TX(182) : TX(26));
(void)({ const Value t4607 = taken_8962; ({ const Value t4608[] = {listed({Value((num(x2_9102) - 1100.0)), add(x2_9102, Value(350.0))})}; invoke(t4607, NM(5), SITE(2882), t4608, uint32_t(1)); }); });
(void)({ Value t4617 = x2_9102; f286(TX(17), t4617, made(SHAPE(55), {f330(r_8921, get(c2_8919, NM(68), SITE(2883)), NAMES13_8856), (equal(get(out9_8926, NM(392), SITE(2887)), TX(167)) ? TX(183) : (truthy(get(R3_8920, NM(458), SITE(2886))) ? TX(184) : (truthy(({ const Value t4611 = get(R3_8920, NM(396), SITE(2884)); truthy(t4611) ? t4611 : ({ const Value t4609 = r_8921; ({ const Value t4610[] = {Value(0.5)}; invoke(t4609, NM(409), SITE(2885), t4610, uint32_t(1)); }); }); })) ? TX(185) : TX(186)))), Value(std::floor((num(call(r_8921, undefined, nullptr, uint32_t(0))) * 1000000.0))), near14_9104, Value((Jround((num(({ double t4616 = ({ double t4613 = (1.68 + (equal(get(out9_8926, NM(392), SITE(2888)), TX(167)) ? 0.22 : 0.0)); (t4613 + (truthy(({ const Value t4612 = get(R3_8920, NM(458), SITE(2889)); truthy(t4612) ? t4612 : get(R3_8920, NM(396), SITE(2890)); })) ? 0.12 : 0.0)); }); add(Value(t4616), ({ const Value t4614 = r_8921; ({ const Value t4615[] = {Value((-0.05)), Value(0.05)}; invoke(t4614, NM(410), SITE(2891), t4615, uint32_t(2)); }); })); })) * 1000.0)) / 1000.0))}), c2_8919, items_8961); });
return undefined;
}
// name 17157
Value w296(const Call& c) { (void)c;   const Value r_8921 = c.fn->held_()[0]; const Value c2_8919 = c.fn->held_()[1]; Box* NAMES13_8856 = reinterpret_cast<Box*>(c.fn->held_()[2].b);   
return f330(r_8921, get(c2_8919, NM(68), SITE(2904)), NAMES13_8856);
}
// pouch 22885
Value w520(const Call& c) { (void)c;   const Value area5_10395 = c.fn->held_()[0]; const Value x_10400 = c.fn->held_()[1]; const Value y_10401 = c.fn->held_()[2]; const Value it_10402 = c.fn->held_()[3]; const Value S37_10397 = c.fn->held_()[4]; const Value tint4_10392 = c.fn->held_()[5]; const Value c2_10389 = c.fn->held_()[6]; const Value w_10390 = c.fn->held_()[7]; const Value line8_10393 = c.fn->held_()[8];   
(void)({ const Value t7352[] = {listed({listed({Value((num(x_10400) - 0.05)), Value((num(y_10401) - 0.07))}), listed({add(x_10400, Value(0.07)), Value((num(y_10401) - 0.07))}), listed({add(x_10400, Value(0.055)), add(y_10401, Value(0.07))}), listed({add(x_10400, Value(0.025)), add(y_10401, Value(0.1))}), listed({Value((num(x_10400) - 0.005)), add(y_10401, Value(0.1))}), listed({Value((num(x_10400) - 0.035)), add(y_10401, Value(0.07))})}), it_10402}; call(area5_10395, undefined, t7352, uint32_t(2)); });
(void)({ Value t7353 = add(x_10400, Value(0.01)); f518(t7353, add(y_10401, Value(0.1)), S37_10397, tint4_10392, c2_10389, w_10390, line8_10393); });
return undefined;
}
// bucket 22967
Value w540(const Call& c) { (void)c;   const Value area5_10395 = c.fn->held_()[0]; const Value x_10400 = c.fn->held_()[1]; const Value y_10401 = c.fn->held_()[2]; const Value tint4_10392 = c.fn->held_()[3]; const Value o_10398 = c.fn->held_()[4]; const Value line8_10393 = c.fn->held_()[5]; const Value c2_10389 = c.fn->held_()[6]; const Value w_10390 = c.fn->held_()[7];   
(void)({ const Value t7455[] = {listed({listed({Value((num(x_10400) - 0.13)), Value((num(y_10401) - 0.1))}), listed({add(x_10400, Value(0.15)), Value((num(y_10401) - 0.1))}), listed({add(x_10400, Value(0.11)), Value((num(y_10401) - 0.38))}), listed({Value((num(x_10400) - 0.09)), Value((num(y_10401) - 0.38))})}), ({ const Value t7456[] = {({ const Value t7457 = get(o_10398, NM(131), SITE(5050)); truthy(t7457) ? t7457 : TX(355); })}; call(tint4_10392, undefined, t7456, uint32_t(1)); })}; call(area5_10395, undefined, t7455, uint32_t(2)); });
(void)f516(listed({listed({Value((num(x_10400) - 0.13)), Value((num(y_10401) - 0.1))}), listed({x_10400, add(y_10401, Value(0.02))}), listed({add(x_10400, Value(0.15)), Value((num(y_10401) - 0.1))})}), 0.012, undefined, line8_10393, c2_10389, w_10390);
return undefined;
}
// stick 23029
Value w557(const Call& c) { (void)c;   const Value x_10400 = c.fn->held_()[0]; const Value y_10401 = c.fn->held_()[1]; const Value tint4_10392 = c.fn->held_()[2]; const Value line8_10393 = c.fn->held_()[3]; const Value c2_10389 = c.fn->held_()[4]; const Value w_10390 = c.fn->held_()[5];   
return ({ Value t7520 = listed({listed({Value((num(x_10400) - 0.02)), add(y_10401, Value(0.06))}), listed({add(x_10400, Value(0.1)), Value(0.02)})}); f516(t7520, 0.028, ({ const Value t7519[] = {TX(372)}; call(tint4_10392, undefined, t7519, uint32_t(1)); }), line8_10393, c2_10389, w_10390); });
}
// hammer 23065
Value w567(const Call& c) { (void)c;   const Value x_10400 = c.fn->held_()[0]; const Value y_10401 = c.fn->held_()[1]; const Value tint4_10392 = c.fn->held_()[2]; const Value line8_10393 = c.fn->held_()[3]; const Value c2_10389 = c.fn->held_()[4]; const Value w_10390 = c.fn->held_()[5];   
(void)({ Value t7555 = listed({listed({Value((num(x_10400) - 0.02)), Value((num(y_10401) - 0.04))}), listed({add(x_10400, Value(0.16)), add(y_10401, Value(0.2))})}); f516(t7555, 0.03, ({ const Value t7554[] = {TX(383)}; call(tint4_10392, undefined, t7554, uint32_t(1)); }), line8_10393, c2_10389, w_10390); });
(void)({ Value t7557 = listed({listed({add(x_10400, Value(0.1)), add(y_10401, Value(0.23))}), listed({add(x_10400, Value(0.22)), add(y_10401, Value(0.14))})}); f516(t7557, 0.07, ({ const Value t7556[] = {TX(71)}; call(tint4_10392, undefined, t7556, uint32_t(1)); }), line8_10393, c2_10389, w_10390); });
return undefined;
}
// tray 23102
Value w578(const Call& c) { (void)c;   const Value x_10400 = c.fn->held_()[0]; const Value y_10401 = c.fn->held_()[1]; const Value tint4_10392 = c.fn->held_()[2]; const Value area5_10395 = c.fn->held_()[3];   
(void)({ double t7599 = (num(x_10400) - 0.1); Value t7600 = add(y_10401, Value(0.03)); f515(Value(t7599), t7600, 0.4, 0.03, ({ const Value t7598[] = {TX(71)}; call(tint4_10392, undefined, t7598, uint32_t(1)); }), undefined, area5_10395); });
for (Walk t7601(listed({Value((-0.04)), Value(0.08), Value(0.2)})); t7601.next();) { Value a2_10442 = t7601.now();
(void)({ Value t7603 = add(x_10400, a2_10442); Value t7604 = add(y_10401, Value(0.06)); f515(t7603, t7604, 0.06, 0.1, ({ const Value t7602[] = {TX(394)}; call(tint4_10392, undefined, t7602, uint32_t(1)); }), Value(false), area5_10395); });
}
return undefined;
}
// legs 25760
Value f690(double d_11262, Value c2_11216, bool go4_11231, Value B12_11240, Value fr_11242, Value tall_11234, Value eat_11229, double f3_11232, double big3_11233) { Globals& G = *now_; 
(void)({ const Value t10963 = c2_11216; invoke(t10963, NM(141), SITE(6971), nullptr, uint32_t(0)); });
double e_11263 = ((d_11262 == 1.0) ? 0.035 : 0.0);
if (go4_11231) {
{
Value h4_11264 = f689((truthy(e_11263) ? 0.05 : 0.0), 0.06, 0.38, 0.15, (-0.33), 0.1, f3_11232, big3_11233); Value a2_11265 = f689((truthy(e_11263) ? 0.08 : 0.0), 0.56, 0.88, 0.25, (-0.1), 0.09, f3_11232, big3_11233); Value hip_11266 = listed({add(add(({ const Value t10964[] = {element(element(B12_11240, 2.0), 0.0), element(element(B12_11240, 4.0), 0.0), Value(0.42)}; call(G.mix_26, undefined, t10964, uint32_t(3)); }), Value(0.02)), Value((e_11263 * 0.5))), Value((num(element(element(B12_11240, 2.0), 1.0)) - 0.035))}); Value sh3_11267 = listed({Value(((num(element(fr_11242, 0.0)) - 0.06) + (e_11263 * 0.5))), Value((num(element(fr_11242, 1.0)) - 0.06))}); Value toe_11268 = listed({({ Value t10965 = add(element(hip_11266, 0.0), Value(0.02)); add(t10965, element(h4_11264, 0.0)); }), add(Value(0.012), element(h4_11264, 1.0))}); double up6_11269 = (less(element(h4_11264, 1.0), Value(0.0), 1) ? (0.7 + (0.5 * num(element(h4_11264, 2.0)))) : (Jpow(num(element(h4_11264, 2.0)), 1.5) * 1.15)); Value hk_11270 = listed({Value(({ Value t10967 = element(toe_11268, 0.0); (num(t10967) - (num(({ const Value t10966[] = {Value(up6_11269)}; call(G.cos4_782, undefined, t10966, uint32_t(1)); })) * 0.125)); })), add(({ Value t10969 = element(toe_11268, 1.0); add(t10969, Value((num(({ const Value t10968[] = {Value(up6_11269)}; call(G.sin4_781, undefined, t10968, uint32_t(1)); })) * 0.125))); }), Value(0.006))}); Value kn_11271 = ({ const Value t10970[] = {element(hip_11266, 0.0), element(hip_11266, 1.0), element(hk_11270, 0.0), element(hk_11270, 1.0), Value(0.125), Value(0.13), Value(1.0)}; call(G.bend_761, undefined, t10970, uint32_t(7)); });
(void)({ Value t10973 = listed({hip_11266, listed({({ const Value t10971[] = {element(hip_11266, 0.0), element(kn_11271, 0.0), Value(0.55)}; call(G.mix_26, undefined, t10971, uint32_t(3)); }), ({ const Value t10972[] = {element(hip_11266, 1.0), element(kn_11271, 1.0), Value(0.5)}; call(G.mix_26, undefined, t10972, uint32_t(3)); })}), kn_11271}); f609(c2_11216, t10973, listed({Value(0.075), Value(0.062), Value(0.036)})); });
(void)({ Value t10976 = listed({kn_11271, listed({({ const Value t10974[] = {element(kn_11271, 0.0), element(hk_11270, 0.0), Value(0.5)}; call(G.mix_26, undefined, t10974, uint32_t(3)); }), ({ const Value t10975[] = {element(kn_11271, 1.0), element(hk_11270, 1.0), Value(0.5)}; call(G.mix_26, undefined, t10975, uint32_t(3)); })}), hk_11270}); f609(c2_11216, t10976, listed({Value(0.038), Value(0.026), Value(0.016)})); });
(void)({ Value t10979 = listed({hk_11270, listed({({ const Value t10977[] = {element(hk_11270, 0.0), element(toe_11268, 0.0), Value(0.5)}; call(G.mix_26, undefined, t10977, uint32_t(3)); }), ({ const Value t10978[] = {element(hk_11270, 1.0), element(toe_11268, 1.0), Value(0.5)}; call(G.mix_26, undefined, t10978, uint32_t(3)); })}), toe_11268}); f609(c2_11216, t10979, listed({Value(0.016), Value(0.015), Value(0.012)})); });
Value paw_11272 = listed({({ Value t10980 = add(element(sh3_11267, 0.0), Value(0.02)); add(t10980, element(a2_11265, 0.0)); }), add(Value(0.012), element(a2_11265, 1.0))}); Value el2_11273 = ({ const Value t10981[] = {element(sh3_11267, 0.0), element(sh3_11267, 1.0), element(paw_11272, 0.0), element(paw_11272, 1.0), Value(0.12), Value(0.15), Value((truthy(element(a2_11265, 1.0)) ? 0.7 : (-0.35)))}; call(G.bend_761, undefined, t10981, uint32_t(7)); });
(void)({ Value t10984 = listed({sh3_11267, el2_11273, listed({({ const Value t10982[] = {element(el2_11273, 0.0), element(paw_11272, 0.0), Value(0.7)}; call(G.mix_26, undefined, t10982, uint32_t(3)); }), ({ const Value t10983[] = {element(el2_11273, 1.0), element(paw_11272, 1.0), Value(0.7)}; call(G.mix_26, undefined, t10983, uint32_t(3)); })}), paw_11272}); f609(c2_11216, t10984, listed({Value(0.036), Value(0.024), Value(0.015), Value(0.012)})); });
}
} else {
{
if (!(d_11262 == 2.0)) {
(void)({ Value t10985 = listed({listed({Value(((-0.2) + e_11263)), Value(0.022)}), listed({Value(((-0.12) + e_11263)), Value(0.02)}), listed({Value((((-0.02) + e_11263) - (0.02 * num(tall_11234)))), Value(0.013)})}); f609(c2_11216, t10985, listed({Value(0.019), Value(0.02), Value(0.012)})); });
}
if ((d_11262 == 0.0)) {
return undefined;
}
if (less(tall_11234, Value(0.98), 0)) {
{
Value k_11274 = tall_11234; Value a2_11275 = listed({add(({ const Value t10986[] = {Value(0.115), Value(0.06), k_11274}; call(G.mix_26, undefined, t10986, uint32_t(3)); }), Value(e_11263)), Value(({ Value t10988 = ({ const Value t10987[] = {Value(0.17), Value(0.3), k_11274}; call(G.mix_26, undefined, t10987, uint32_t(3)); }); (num(t10988) - (0.05 * num(eat_11229))); }))}); Value w_11276 = listed({add(({ const Value t10989[] = {Value(0.135), Value(0.1), k_11274}; call(G.mix_26, undefined, t10989, uint32_t(3)); }), Value(e_11263)), Value(({ Value t10991 = ({ const Value t10990[] = {Value(0.08), Value(0.235), k_11274}; call(G.mix_26, undefined, t10990, uint32_t(3)); }); (num(t10991) - (0.03 * num(eat_11229))); }))}); Value p_11277 = listed({add(({ const Value t10992[] = {Value(0.15), Value(0.118), k_11274}; call(G.mix_26, undefined, t10992, uint32_t(3)); }), Value(e_11263)), ({ const Value t10993[] = {Value(0.013), Value(0.2), k_11274}; call(G.mix_26, undefined, t10993, uint32_t(3)); })});
(void)({ Value t10994 = listed({a2_11275, w_11276, p_11277}); f609(c2_11216, t10994, listed({Value(0.034), Value(0.017), Value(0.012)})); });
}
} else {
(void)({ Value t10995 = listed({listed({Value((0.055 + e_11263)), Value(0.3)}), listed({Value((0.1 + e_11263)), Value(0.235)}), listed({Value((0.118 + e_11263)), Value(0.2)})}); f609(c2_11216, t10995, listed({Value(0.034), Value(0.017), Value(0.012)})); });
}
}
}
return undefined;
}
// tamed 26287
Value f700(Value q2_11401, bool dry6_11402) { Globals& G = *now_; 
if (equal(Value(kindOf(q2_11401)), TX(98))) {
{
Box* day17_11403 = box(Value(NAN)); Box* was_11404 = box(null);
return Value(function(w701, "", 1, {Value(reinterpret_cast<uint64_t>(day17_11403), 0), Value(reinterpret_cast<uint64_t>(was_11404), 0), q2_11401, Value(dry6_11402)}, 2));
}
}
return (truthy(({ const Value t11362[] = {q2_11401}; call(G.colour_832, undefined, t11362, uint32_t(1)); })) ? f699(q2_11401, Value(dry6_11402)) : q2_11401);
}
// function 26314
Value w706(const Call& c) { (void)c;     Value q2_11414 = c[0]; Value i_11415 = c[1]; 
return (equal(i_11415, Value(2.0)) ? f700(q2_11414, false) : q2_11414);
}
// slab2 27401
Value f760(Value xa_11776, Value xb_11777, Value za_11778, Value zb_11779, Value q2_11780, Value al_11781, Value X02_11745, Value X12_11746, Value c2_11738, Value PX_11743, Value PY_11744, Value world_11739, Value css11_11740) { if (missing(al_11781)) al_11781 = Value(1.0); 
if ((less(xb_11777, X02_11745, 0) || less(xa_11776, X12_11746, 1))) {
return undefined;
}
(void)({ const Value t12297 = c2_11738; invoke(t12297, NM(141), SITE(7869), nullptr, uint32_t(0)); });
(void)({ const Value t12298 = c2_11738; ({ const Value t12299[] = {({ const Value t12300[] = {xa_11776, za_11778}; call(PX_11743, undefined, t12300, uint32_t(2)); }), ({ const Value t12301[] = {({ const Value t12302 = world_11739; ({ const Value t12303[] = {xa_11776}; invoke(t12302, NM(344), SITE(7870), t12303, uint32_t(1)); }); }), za_11778}; call(PY_11744, undefined, t12301, uint32_t(2)); })}; invoke(t12298, NM(148), SITE(7871), t12299, uint32_t(2)); }); });
(void)({ const Value t12304 = c2_11738; ({ const Value t12305[] = {({ const Value t12306[] = {xb_11777, za_11778}; call(PX_11743, undefined, t12306, uint32_t(2)); }), ({ const Value t12307[] = {({ const Value t12308 = world_11739; ({ const Value t12309[] = {xb_11777}; invoke(t12308, NM(344), SITE(7872), t12309, uint32_t(1)); }); }), za_11778}; call(PY_11744, undefined, t12307, uint32_t(2)); })}; invoke(t12304, NM(147), SITE(7873), t12305, uint32_t(2)); }); });
(void)({ const Value t12310 = c2_11738; ({ const Value t12311[] = {({ const Value t12312[] = {xb_11777, zb_11779}; call(PX_11743, undefined, t12312, uint32_t(2)); }), ({ const Value t12313[] = {({ const Value t12314 = world_11739; ({ const Value t12315[] = {xb_11777}; invoke(t12314, NM(344), SITE(7874), t12315, uint32_t(1)); }); }), zb_11779}; call(PY_11744, undefined, t12313, uint32_t(2)); })}; invoke(t12310, NM(147), SITE(7875), t12311, uint32_t(2)); }); });
(void)({ const Value t12316 = c2_11738; ({ const Value t12317[] = {({ const Value t12318[] = {xa_11776, zb_11779}; call(PX_11743, undefined, t12318, uint32_t(2)); }), ({ const Value t12319[] = {({ const Value t12320 = world_11739; ({ const Value t12321[] = {xa_11776}; invoke(t12320, NM(344), SITE(7876), t12321, uint32_t(1)); }); }), zb_11779}; call(PY_11744, undefined, t12319, uint32_t(2)); })}; invoke(t12316, NM(147), SITE(7877), t12317, uint32_t(2)); }); });
(void)({ const Value t12322 = c2_11738; invoke(t12322, NM(146), SITE(7878), nullptr, uint32_t(0)); });
(void)({ const Value t12324 = ({ const Value t12323[] = {q2_11780, al_11781}; call(css11_11740, undefined, t12323, uint32_t(2)); }); set(c2_11738, NM(49), t12324, SITE(7879)); t12324; });
(void)({ const Value t12325 = c2_11738; invoke(t12325, NM(143), SITE(7880), nullptr, uint32_t(0)); });
return undefined;
}
Value w760(const Call& c) { (void)c; const Value X02_11745 = c.fn->held_()[0]; const Value X12_11746 = c.fn->held_()[1]; const Value c2_11738 = c.fn->held_()[2]; const Value PX_11743 = c.fn->held_()[3]; const Value PY_11744 = c.fn->held_()[4]; const Value world_11739 = c.fn->held_()[5]; const Value css11_11740 = c.fn->held_()[6]; return Value(f760(c[0], c[1], c[2], c[3], c[4], c[5], X02_11745, X12_11746, c2_11738, PX_11743, PY_11744, world_11739, css11_11740)); }
// function 28657
static Sleeper g850(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_12237 = c[0]; 
Value o_12238 = ({ const Value t13429 = S37_12237; ({ const Value t13430[] = {({ Obj* t13431 = object(3); copyInto(t13431, ({ const Value t13432 = S37_12237; ({ const Value t13433[] = {TX(662)}; invoke(t13432, NM(891), SITE(8508), t13433, uint32_t(1)); }); })); t13431->put(NM(125), Value(2.0)); t13431->put(NM(126), TX(913)); Value{t13431}; }), ({ const Value t13434 = S37_12237; ({ const Value t13435[] = {TX(35), TX(32)}; invoke(t13434, NM(901), SITE(8509), t13435, uint32_t(2)); }); })}; invoke(t13429, NM(902), SITE(8510), t13430, uint32_t(2)); }); }); Value d_12239 = ({ const Value t13436 = S37_12237; ({ const Value t13437[] = {TX(686), o_12238}; invoke(t13436, NM(903), SITE(8511), t13437, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t13438 = o_12238; ({ const Value t13439[] = {get(S37_12237, NM(0), SITE(8512)), get(S37_12237, NM(88), SITE(8513)), made(SHAPE(175), {Value(0.8)})}; invoke(t13438, NM(900), SITE(8514), t13439, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t13440[] = {S37_12237, d_12239, Value(2.0)}; call(G.sniff_5737, undefined, t13440, uint32_t(3)); })});
(void)(co_await Each{({ const Value t13441[] = {S37_12237, d_12239, Value(true)}; call(G.pee_5738, undefined, t13441, uint32_t(3)); })});
(void)(co_await Each{({ const Value t13442 = o_12238; ({ const Value t13443[] = {TX(780), Value(3.0), made(SHAPE(98), {TX(772)})}; invoke(t13442, NM(904), SITE(8515), t13443, uint32_t(3)); }); })});
Value big3_12240 = ({ const Value t13444 = S37_12237; ({ const Value t13445[] = {TX(675), TX(32)}; invoke(t13444, NM(902), SITE(8516), t13445, uint32_t(2)); }); }); Value e_12241 = ({ const Value t13446 = S37_12237; ({ const Value t13447[] = {({ const Value t13448[] = {S37_12237}; call(G.breed_990, undefined, t13448, uint32_t(1)); }), big3_12240}; invoke(t13446, NM(903), SITE(8517), t13447, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t13449 = big3_12240; ({ const Value t13450[] = {add(get(S37_12237, NM(0), SITE(8518)), Value(2.2)), get(S37_12237, NM(88), SITE(8519))}; invoke(t13449, NM(900), SITE(8520), t13450, uint32_t(2)); }); })});
(void)({ const Value t13451[] = {S37_12237, d_12239, Value((-14.0))}; call(G.bark_991, undefined, t13451, uint32_t(3)); });
(void)({ const bool t13452 = true; set(d_12239, NM(905), Value(t13452), SITE(8521)); t13452; });
{ double i_12242 = 0.0;
for (; (i_12242 < 3.0); (i_12242 = (i_12242 + 1.0))) {
{
(void)(co_await Each{({ const Value t13454 = d_12239; ({ const Value t13455[] = {add(get(S37_12237, NM(0), SITE(8522)), Value(0.9)), Value((num(get(S37_12237, NM(88), SITE(8523))) - 0.1)), made(SHAPE(175), {Value(2.0)})}; invoke(t13454, NM(900), SITE(8524), t13455, uint32_t(3)); }); })});
(void)({ const Value t13456[] = {S37_12237, d_12239, Value((-16.0))}; call(G.bark_991, undefined, t13456, uint32_t(3)); });
(void)(co_await Each{({ const Value t13457 = d_12239; ({ const Value t13458[] = {add(get(S37_12237, NM(0), SITE(8525)), Value(0.5)), Value((num(get(S37_12237, NM(88), SITE(8526))) - 0.1))}; invoke(t13457, NM(900), SITE(8527), t13458, uint32_t(2)); }); })});
}
} }
(void)(co_await Each{({ const Value t13459 = S37_12237; ({ const Value t13460[] = {({ const Value t13461 = big3_12240; ({ const Value t13462[] = {TX(783), Value(2.0)}; invoke(t13461, NM(904), SITE(8528), t13462, uint32_t(2)); }); }), ({ const Value t13463 = o_12238; ({ const Value t13464[] = {TX(914), Value(2.0)}; invoke(t13463, NM(904), SITE(8529), t13464, uint32_t(2)); }); })}; invoke(t13459, NM(240), SITE(8530), t13460, uint32_t(2)); }); })});
(void)({ const bool t13465 = false; set(d_12239, NM(905), Value(t13465), SITE(8531)); t13465; });
(void)({ const Value t13466 = S37_12237; ({ const Value t13467[] = {({ const Value t13468 = big3_12240; ({ const Value t13469[] = {Value(1.0)}; invoke(t13468, NM(906), SITE(8532), t13469, uint32_t(1)); }); })}; invoke(t13466, NM(291), SITE(8533), t13467, uint32_t(1)); }); });
(void)({ e_12241; undefined; });
(void)(co_await Each{({ const Value t13470 = o_12238; ({ const Value t13471[] = {Value((-1.0)), made(SHAPE(175), {Value(0.9)})}; invoke(t13470, NM(906), SITE(8534), t13471, uint32_t(2)); }); })});
co_return undefined;
}
Value w850(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g850(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 30560
static Sleeper g1134(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;  const Value S37_12849 = c.fn->held_()[0]; const Value b_12852 = c.fn->held_()[1]; const Value x_12854 = c.fn->held_()[2]; Box* i_12853 = reinterpret_cast<Box*>(c.fn->held_()[3].b);  
(void)(co_await Each{({ const Value t17585 = S37_12849; ({ const Value t17586[] = {Value(0.3)}; invoke(t17585, NM(837), SITE(11317), t17586, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t17587 = b_12852; ({ const Value t17588[] = {add(x_12854, Value((truthy(double(i32(num(i_12853->v)) & i32(1.0))) ? 1.6 : (-1.6)))), get(G.Z_987, NM(93), SITE(11318)), made(SHAPE(185), {Value(true)})}; invoke(t17587, NM(900), SITE(11319), t17588, uint32_t(3)); }); })});
co_return undefined;
}
Value w1134(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1134(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 30686
Value w1140(const Call& c) { (void)c;   const Value S37_12872 = c.fn->held_()[0]; const Value s2_12873 = c.fn->held_()[1];  Value a2_12879 = c[0]; Value i_12880 = c[1]; 
return ({ const Value t17927 = a2_12879; ({ const Value t17928[] = {({ Value t17929 = get(S37_12872, NM(0), SITE(11543)); add(t17929, Value((num(s2_12873) * (num(i_12880) * 0.9)))); }), get(S37_12872, NM(88), SITE(11544))}; invoke(t17927, NM(900), SITE(11545), t17928, uint32_t(2)); }); });
}
// function 32073
static Sleeper g1303(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_13308 = c[0]; 
Value l_13309 = listed({({ const Value t20747 = S37_13308; ({ const Value t20748[] = {({ const Value t20749 = S37_13308; ({ const Value t20750[] = {TX(663), TX(16), TX(877)}; invoke(t20749, NM(901), SITE(13390), t20750, uint32_t(3)); }); }), ({ const Value t20751 = S37_13308; ({ const Value t20752[] = {TX(35), TX(32)}; invoke(t20751, NM(901), SITE(13391), t20752, uint32_t(2)); }); })}; invoke(t20747, NM(902), SITE(13392), t20748, uint32_t(2)); }); }), ({ const Value t20753 = S37_13308; ({ const Value t20754[] = {({ const Value t20755 = S37_13308; ({ const Value t20756[] = {TX(877), TX(662), TX(709)}; invoke(t20755, NM(901), SITE(13393), t20756, uint32_t(3)); }); }), TX(35)}; invoke(t20753, NM(902), SITE(13394), t20754, uint32_t(2)); }); })});
(void)({ const Value t20757 = l_13309; ({ const Value t20758[] = {Value(function(w1304, "", 1, {}, 2))}; invoke(t20757, NM(12), SITE(13395), t20758, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t20759 = S37_13308; ({ const Value t20760[] = {({ const Value t20761 = element(l_13309, 0.0); ({ const Value t20762[] = {Value((num(get(S37_13308, NM(0), SITE(13396))) - 0.4)), get(S37_13308, NM(88), SITE(13397)), G.slow_981}; invoke(t20761, NM(900), SITE(13398), t20762, uint32_t(3)); }); }), ({ const Value t20763 = element(l_13309, 1.0); ({ const Value t20764[] = {add(get(S37_13308, NM(0), SITE(13399)), Value(0.5)), get(S37_13308, NM(88), SITE(13400)), G.slow_981}; invoke(t20763, NM(900), SITE(13401), t20764, uint32_t(3)); }); })}; invoke(t20759, NM(240), SITE(13402), t20760, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t20765 = S37_13308; ({ const Value t20766[] = {({ const Value t20767 = element(l_13309, 0.0); ({ const Value t20768[] = {TX(460), Value(3.0), made(SHAPE(177), {Value(1.0)})}; invoke(t20767, NM(904), SITE(13403), t20768, uint32_t(3)); }); }), ({ const Value t20769 = element(l_13309, 1.0); ({ const Value t20770[] = {TX(753), Value(3.0), made(SHAPE(177), {Value(1.0)})}; invoke(t20769, NM(904), SITE(13404), t20770, uint32_t(3)); }); })}; invoke(t20765, NM(240), SITE(13405), t20766, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t20771 = S37_13308; ({ const Value t20772[] = {({ const Value t20773 = element(l_13309, 0.0); ({ const Value t20774[] = {TX(673), Value(4.0)}; invoke(t20773, NM(904), SITE(13406), t20774, uint32_t(2)); }); }), ({ const Value t20775 = element(l_13309, 1.0); ({ const Value t20776[] = {TX(611), Value(4.0), made(SHAPE(98), {TX(615)})}; invoke(t20775, NM(904), SITE(13407), t20776, uint32_t(3)); }); })}; invoke(t20771, NM(240), SITE(13408), t20772, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t20777[] = {S37_13308, element(l_13309, 0.0), element(l_13309, 1.0), ({ const Value t20778 = S37_13308; ({ const Value t20779[] = {Value(8.0), Value(18.0)}; invoke(t20778, NM(97), SITE(13409), t20779, uint32_t(2)); }); })}; call(G.chat_5743, undefined, t20777, uint32_t(4)); })});
(void)(co_await Each{({ const Value t20780 = S37_13308; ({ Arr* t20781 = array(1); spread(t20781, ({ const Value t20782 = l_13309; ({ const Value t20783[] = {Value(function(w1305, "", 1, {}, 2))}; invoke(t20782, NM(41), SITE(13410), t20783, uint32_t(1)); }); })); const Value t20781r = invoke(t20780, NM(240), SITE(13411), t20781->a, uint32_t(t20781->n)); keep(t20781); t20781r; }); })});
co_return undefined;
}
Value w1303(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1303(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 33732
static Sleeper g1371(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self; const Value g_13538 = c.fn->held_()[0]; const Value a2_13535 = c.fn->held_()[1]; const Value b_13536 = c.fn->held_()[2];  
while (!truthy(get(g_13538, NM(910), SITE(14300)))) {
{
(void)(co_await Rest{undefined});
(void)({ const double t22159 = (num(({ Value t22158 = get(a2_13535, NM(0), SITE(14301)); add(t22158, get(b_13536, NM(0), SITE(14302))); })) / 2.0); set(g_13538, NM(0), Value(t22159), SITE(14303)); t22159; });
(void)({ const bool t22160 = false; set(g_13538, NM(933), Value(t22160), SITE(14304)); t22160; });
}
}
co_return undefined;
}
Value w1371(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1371(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// put6 34027
Value f1418(Value name_13645, Value x_13646, Value z_13647, double w_13648, double d_13649, Value o_13650, Value l_13643) { 
return ({ const Value t22734 = l_13643; ({ const Value t22735[] = {({ Obj* t22736 = object(6); t22736->put(NM(18), name_13645); t22736->put(NM(0), x_13646); t22736->put(NM(88), z_13647); t22736->put(NM(30), Value(w_13648)); t22736->put(NM(768), Value(d_13649)); copyInto(t22736, o_13650); Value{t22736}; })}; invoke(t22734, NM(5), SITE(14696), t22735, uint32_t(1)); }); });
}
// hit2 34134
Value f1431(Value X_13727, Value Z6_13728, Value L3_13715, Value a2_13716, Value sit2_13719, Value w_13720, Value d_13721) { Globals& G = *now_; 
Value h4_13729 = ({ const Value t22853[] = {L3_13715, a2_13716, X_13727, Z6_13728, made(SHAPE(272), {Value(true)})}; call(G.touch_5756, undefined, t22853, uint32_t(5)); });
return (truthy(h4_13729) ? (truthy(({ const Value t22854 = sit2_13719; !truthy(t22854) ? t22854 : Value((equal(get(h4_13729, NM(18), SITE(14780)), TX(1323)) || equal(get(h4_13729, NM(18), SITE(14781)), TX(654)))); })) ? null : h4_13729) : (truthy(({ const Value t22855[] = {L3_13715, X_13727, Z6_13728, Value((num(w_13720) * 0.8)), Value((num(d_13721) * 0.5))}; call(G.deepIn_1018, undefined, t22855, uint32_t(5)); })) ? made(SHAPE(46), {TX(1329)}) : null));
}
// shift 36587
Value f1453(Value f3_13932, Value c2_13876, double bob_13895) { 
(void)({ const Value t23371 = c2_13876; invoke(t23371, NM(54), SITE(15253), nullptr, uint32_t(0)); });
if (truthy(bob_13895)) {
(void)({ const Value t23372 = c2_13876; ({ const Value t23373[] = {Value(0.0), Value(bob_13895)}; invoke(t23372, NM(165), SITE(15254), t23373, uint32_t(2)); }); });
}
(void)call(f3_13932, undefined, nullptr, uint32_t(0));
(void)({ const Value t23374 = c2_13876; invoke(t23374, NM(61), SITE(15255), nullptr, uint32_t(0)); });
return undefined;
}
// function 38167
Value w1492(const Call& c) { (void)c;   const Value key7_14204 = c.fn->held_()[0];  Value q2_14209 = c[0]; 
return Value(equal(get(q2_14209, NM(179), SITE(15811)), key7_14204));
}
// tube2 38973
Value f1519(Value c2_14505, Value q2_14506, Value A3_14507, Value tone3_14508, bool fine_14509) { Globals& G = *now_; 
const Value t24624 = q2_14506; needObject(t24624); Value r_14510 = get(t24624, NM(108), SITE(16136)); Value l_14511 = get(t24624, NM(168), SITE(16137)); Value M7_14512 = ({ Value t24625 = G.METAL_1138; element(t24625, get(q2_14506, NM(9), SITE(16138))); }); Value n3_14513 = lengthOf(l_14511, SITE(16139));
(void)({ const Value t24626 = c2_14505; invoke(t24626, NM(54), SITE(16140), nullptr, uint32_t(0)); });
(void)({ const Value t24627 = A3_14507; set(c2_14505, NM(163), t24627, SITE(16141)); t24627; });
(void)({ const Value t24628 = TX(72); set(c2_14505, NM(138), t24628, SITE(16142)); t24628; });
(void)({ const Value t24629 = (equal(get(q2_14506, NM(9), SITE(16143)), TX(242)) ? TX(72) : TX(657)); set(c2_14505, NM(139), t24629, SITE(16144)); t24629; });

(void)({ double t24630 = (2.0 * num(r_14510)); f1521(0.0, t24630, element(M7_14512, 0.0), MISSING, A3_14507, c2_14505, tone3_14508, l_14511, n3_14513); });
(void)({ double t24631 = (num(r_14510) * 0.22); double t24632 = (1.5 * num(r_14510)); f1521(t24631, t24632, element(M7_14512, 1.0), 0.55, A3_14507, c2_14505, tone3_14508, l_14511, n3_14513); });
(void)({ double t24633 = (num(r_14510) * 0.34); double t24634 = (1.15 * num(r_14510)); f1521(t24633, t24634, element(M7_14512, 1.0), MISSING, A3_14507, c2_14505, tone3_14508, l_14511, n3_14513); });
(void)({ double t24635 = (num(r_14510) * 0.5); double t24636 = (0.62 * num(r_14510)); f1521(t24635, t24636, element(M7_14512, 2.0), 0.55, A3_14507, c2_14505, tone3_14508, l_14511, n3_14513); });
(void)({ double t24637 = (num(r_14510) * 0.54); double t24638 = (0.3 * num(r_14510)); f1521(t24637, t24638, element(M7_14512, 2.0), MISSING, A3_14507, c2_14505, tone3_14508, l_14511, n3_14513); });
if (fine_14509) {
(void)({ double t24639 = ((-num(r_14510)) * 0.74); double t24640 = (0.24 * num(r_14510)); f1521(t24639, t24640, element(M7_14512, 3.0), MISSING, A3_14507, c2_14505, tone3_14508, l_14511, n3_14513); });
}
if (!equal(get(q2_14506, NM(9), SITE(16145)), TX(242))) {
{
const Value t24641 = listOf(element(l_14511, (num(n3_14513) - 1.0))); Value x_14522 = element(t24641, 0.0); Value y_14523 = element(t24641, 1.0);
(void)({ const Value t24642 = A3_14507; set(c2_14505, NM(163), t24642, SITE(16146)); t24642; });
(void)({ const Value t24646 = ({ const Value t24643[] = {({ const Value t24644 = c2_14505; ({ const Value t24645[] = {Value(0.0), add(y_14523, Value((num(r_14510) * 1.1))), Value(0.0), Value((num(y_14523) - (num(r_14510) * 1.1)))}; invoke(t24644, NM(233), SITE(16147), t24645, uint32_t(4)); }); }), get(G.METAL_1138, NM(1037), SITE(16148)), tone3_14508}; call(G.round4_1139, undefined, t24643, uint32_t(3)); }); set(c2_14505, NM(49), t24646, SITE(16149)); t24646; });
(void)({ const double t24647 = (num(A3_14507) * 0.8); set(c2_14505, NM(163), Value(t24647), SITE(16150)); t24647; });
(void)({ const Value t24648 = c2_14505; invoke(t24648, NM(141), SITE(16151), nullptr, uint32_t(0)); });
(void)({ const Value t24649 = c2_14505; ({ const Value t24650[] = {x_14522, y_14523, Value((num(r_14510) * 0.34)), Value((num(r_14510) * 1.06)), Value(0.0), Value(0.0), Value(7.0)}; invoke(t24649, NM(142), SITE(16152), t24650, uint32_t(7)); }); });
(void)({ const Value t24651 = c2_14505; invoke(t24651, NM(143), SITE(16153), nullptr, uint32_t(0)); });
(void)({ const Value t24652 = A3_14507; set(c2_14505, NM(163), t24652, SITE(16154)); t24652; });
(void)({ const Value t24654 = ({ const Value t24653[] = {TX(1377)}; call(tone3_14508, undefined, t24653, uint32_t(1)); }); set(c2_14505, NM(49), t24654, SITE(16155)); t24654; });
(void)({ const Value t24655 = c2_14505; invoke(t24655, NM(141), SITE(16156), nullptr, uint32_t(0)); });
(void)({ const Value t24656 = c2_14505; ({ const Value t24657[] = {Value((num(x_14522) - (num(r_14510) * 0.06))), y_14523, Value((num(r_14510) * 0.22)), Value((num(r_14510) * 0.84)), Value(0.0), Value(0.0), Value(7.0)}; invoke(t24656, NM(142), SITE(16157), t24657, uint32_t(7)); }); });
(void)({ const Value t24658 = c2_14505; invoke(t24658, NM(143), SITE(16158), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t24659 = c2_14505; invoke(t24659, NM(61), SITE(16159), nullptr, uint32_t(0)); });
return undefined;
}
// crown3 42000
Value f1595(Value q2_15033, Value lit6_14979, Value ctx_14944, double W8_14969, Value lv_14957, double fin2_14959, double u_14970, Value base9_14972, Value P14_14961, Value topL_14975, Value footL_14976, Value lum2_14965, Value fill_14964, Value d_14951) { 
for (Walk t25718(lit6_14979); t25718.next();) { Value l_15034 = t25718.now();
(void)({ double t25720 = (((W8_14969 * 0.5) + (equal(lv_14957, Value(2.0)) ? (1.1 + (0.3 * fin2_14959)) : 0.8)) / u_14970); Value t25721 = element(l_15034, 0.0); Value t25722 = element(l_15034, 1.0); Value t25723 = f1593(l_15034, listed({listed({Value(0.0), Value(1.0)}), listed({Value(0.5), Value(0.85)}), listed({Value(0.75), Value(0.35)}), listed({Value(1.0), Value(0.05)})}), ctx_14944, topL_14975, footL_14976, lum2_14965, fill_14964, d_14951); f417(ctx_14944, q2_15033, t25720, t25721, t25722, t25723, ({ double t25719 = (num(base9_14972) * num(element(l_15034, 2.0))); (t25719 * (truthy(get(P14_14961, NM(1089), SITE(16940))) ? 0.6 : 0.9)); })); });
}
return undefined;
}
// h4 45442
Value f1684(double q2_16114, Value H6_15983, Value r_16077, double I2_16093) { Globals& G = *now_; 
return ({ const Value t28313[] = {get(H6_15983, NM(86), SITE(18471)), Value(((3200.0 + (num(get(r_16077, NM(1168), SITE(18472))) * 16.0)) + q2_16114)), Value(I2_16093)}; call(G.hash_29, undefined, t28313, uint32_t(3)); });
}
// h4 45524
Value f1691(double q3_16213, Value H6_16180, Box* i_16202, Value z_16179) { Globals& G = *now_; 
return ({ const Value t28455[] = {get(H6_16180, NM(86), SITE(18583)), Value((3400.0 + q3_16213)), i_16202->v, z_16179}; call(G.hash_29, undefined, t28455, uint32_t(4)); });
}
// function 50221
Value w1834(const Call& c) { Globals& G = *now_; (void)c;   const Value Q_17087 = c.fn->held_()[0];  Value i_17179 = c[0]; 
return Value((({ Value t30270 = ({ const Value t30269[] = {element(Q_17087, i_17179)}; call(G.farOf_43, undefined, t30269, uint32_t(1)); }); (num(t30270) - num(get(element(Q_17087, i_17179), NM(312), SITE(19663)))); }) - 0.35));
}
// across2 52870
Value f1944(Value z_18361, Value q2_18362, Value flat10_18363, Value al_18364, Box* ground4_18001, Box* c2_17911, Value box10_17912, Box* right_17946, Box* L3_17968, Box* w_17916, Box* sunX_17953, Box* airy2_18006, Value st4_17914, Box* here3_17939) { Globals& G = *now_; if (missing(q2_18362)) q2_18362 = ground4_18001->v; if (missing(flat10_18363)) flat10_18363 = Value(false); if (missing(al_18364)) al_18364 = Value(1.0); 
Value g_18365 = ({ const Value t33300 = c2_17911->v; ({ const Value t33301[] = {get(box10_17912, NM(0), SITE(21530)), Value(0.0), right_17946->v, Value(0.0)}; invoke(t33300, NM(233), SITE(21531), t33301, uint32_t(4)); }); }); double a2_18366 = f2173(z_18361, airy2_18006, L3_17968, st4_17914, here3_17939);
double lit__18367 = (less(get(L3_17968->v, NM(594), SITE(21533)), Value(0.01), 1) ? ({ double t33303 = (0.14 + (0.11 * num(({ const Value t33302[] = {z_18361, Value(60.0), Value(600.0)}; call(G.ease_28, undefined, t33302, uint32_t(3)); })))); (t33303 * num(get(L3_17968->v, NM(594), SITE(21532)))); }) : 0.0);
{ double i_18368 = 0.0;
for (; (i_18368 <= 4.0); (i_18368 = (i_18368 + 1.0))) {
{
double d_18369 = ({ double t33306 = (num(({ Value t33305 = get(box10_17912, NM(0), SITE(21534)); add(t33305, Value(((num(w_17916->v) * i_18368) / 4.0))); })) - num(sunX_17953->v)); (t33306 / (num(w_17916->v) * 0.42)); });
(void)({ const Value t33307 = g_18365; ({ const Value t33308[] = {Value((i_18368 / 4.0)), ({ const Value t33309[] = {({ const Value t33310[] = {({ const Value t33311[] = {q2_18362, (truthy(flat10_18363) ? get(L3_17968->v, NM(312), SITE(21535)) : ({ const Value t33312 = L3_17968->v; ({ const Value t33313[] = {Value((i_18368 / 4.0))}; invoke(t33312, NM(1307), SITE(21536), t33313, uint32_t(1)); }); })), Value(a2_18366)}; call(G.mixc_1469, undefined, t33311, uint32_t(3)); }), ({ const Value t33314 = L3_17968->v; ({ const Value t33315[] = {Value((i_18368 / 4.0))}; invoke(t33314, NM(324), SITE(21537), t33315, uint32_t(1)); }); }), Value((lit__18367 + ((0.16 * num(get(L3_17968->v, NM(1308), SITE(21538)))) * std::exp(((-d_18369) * d_18369)))))}; call(G.mixc_1469, undefined, t33310, uint32_t(3)); }), al_18364}; call(G.css_1468, undefined, t33309, uint32_t(2)); })}; invoke(t33307, NM(234), SITE(21539), t33308, uint32_t(2)); }); });
}
} }
return g_18365;
}
Value w1944(const Call& c) { (void)c; Box* ground4_18001 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* c2_17911 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value box10_17912 = c.fn->held_()[2]; Box* right_17946 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* L3_17968 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* w_17916 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* sunX_17953 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* airy2_18006 = reinterpret_cast<Box*>(c.fn->held_()[7].b); const Value st4_17914 = c.fn->held_()[8]; Box* here3_17939 = reinterpret_cast<Box*>(c.fn->held_()[9].b); return Value(f1944(c[0], c[1], c[2], c[3], ground4_18001, c2_17911, box10_17912, right_17946, L3_17968, w_17916, sunX_17953, airy2_18006, st4_17914, here3_17939)); }
// step4 53492
double f1995(double i_18773, Value l_18754) { 
return Jmin(5.0, std::ceil(((num(element(l_18754, (i_18773 + 3.0))) - 28.0) / 4.4)));
}
// bed3 54954
double f2099(double y_19478, double X_19479, Box* PY_17948, Value world_17913, double TZ2_19451, Value a2_19452, Box* yh_17944, Box* H0_17941, Box* f3_17932, Box* dz_17924) { Globals& G = *now_; 
return f2155(Value(({ double t36502 = ({ double t36500 = ((f2100(Value(X_19479), world_17913, a2_19452) - 7.0) + (y_19478 * 1.15)); (t36500 + (1.9 * num(({ const Value t36499[] = {get(world_17913, NM(86), SITE(23336)), Value(680.0), Value(((X_19479 / 60.0) + (y_19478 * 0.13)))}; call(G.noise_30, undefined, t36499, uint32_t(3)); })))); }); (t36502 + (0.5 * num(({ const Value t36501[] = {get(world_17913, NM(86), SITE(23337)), Value((684.0 + y_19478)), Value((X_19479 / 11.0))}; call(G.noise_30, undefined, t36501, uint32_t(3)); })))); })), Value(TZ2_19451), yh_17944, H0_17941, f3_17932, dz_17924);
}
// function 55357
Value w2123(const Call& c) { (void)c;   Box* o_19676 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value z_19677 = c.fn->held_()[1]; const Value H6_19678 = c.fn->held_()[2]; const Value beam2_19679 = c.fn->held_()[3]; Box* f3_17932 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* dz_17924 = reinterpret_cast<Box*>(c.fn->held_()[5].b); const Value world_17913 = c.fn->held_()[6]; Box* tone3_18008 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* L3_17968 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* airy2_18006 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* pale2_18003 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* time_17926 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* c2_17911 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* PX_17947 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* PY_17948 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* mo_17918 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* need3_17976 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* carX_17942 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* s2_17934 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* yh_17944 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* H0_17941 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* facing_17955 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* sunX_17953 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* w_17916 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* near13_18051 = reinterpret_cast<Box*>(c.fn->held_()[24].b); Box* keep4_18019 = reinterpret_cast<Box*>(c.fn->held_()[25].b); Box* big3_18012 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* turn5_17928 = reinterpret_cast<Box*>(c.fn->held_()[27].b); Box* view10_17949 = reinterpret_cast<Box*>(c.fn->held_()[28].b); Box* along3_18118 = reinterpret_cast<Box*>(c.fn->held_()[29].b); Box* inTunnel_18025 = reinterpret_cast<Box*>(c.fn->held_()[30].b); const Value box10_17912 = c.fn->held_()[31]; Box* right_17946 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* land_17929 = reinterpret_cast<Box*>(c.fn->held_()[33].b); const Value st4_17914 = c.fn->held_()[34]; Box* v_17921 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* vel_17920 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* k_17931 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* bot_17945 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* X02_18043 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* X12_18044 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* line8_18004 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* white2_17962 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* here3_17939 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* here__17966 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* sky2_17950 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* lamps3_17981 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* lampK_17978 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* glare_17983 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* thick_17985 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* win3_17988 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* hour_17984 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* dew_18011 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* doy_17957 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* sunEl_17951 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* bare6_17959 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* autumn2_17958 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* snow2_17960 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* ra_17963 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* rb_17964 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* rt_17965 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* RG_17925 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* now4_17990 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* own8_17919 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* len_17930 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* water5_18024 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* seaNow_18033 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* FARS2_18038 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* motor_18039 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* across2_18079 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* frost_17998 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* dry6_17999 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* ground4_18001 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* rock3_18002 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* smear_18009 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* ride4_18155 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* veh_18157 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* folk3_18111 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* lives_18107 = reinterpret_cast<Box*>(c.fn->held_()[78].b); Box* herd_18115 = reinterpret_cast<Box*>(c.fn->held_()[79].b); Box* animal_18113 = reinterpret_cast<Box*>(c.fn->held_()[80].b); Box* stroll2_18112 = reinterpret_cast<Box*>(c.fn->held_()[81].b); Box* looks_18110 = reinterpret_cast<Box*>(c.fn->held_()[82].b); Box* dust2_18116 = reinterpret_cast<Box*>(c.fn->held_()[83].b); Box* blinkOn_18117 = reinterpret_cast<Box*>(c.fn->held_()[84].b); Box* headlamp_18159 = reinterpret_cast<Box*>(c.fn->held_()[85].b); Box* clearOf_18058 = reinterpret_cast<Box*>(c.fn->held_()[86].b); Box* kit__18015 = reinterpret_cast<Box*>(c.fn->held_()[87].b);   
return f2124(o_19676->v, z_19677, H6_19678, beam2_19679, f3_17932, dz_17924, world_17913, tone3_18008, L3_17968, airy2_18006, pale2_18003, time_17926, c2_17911, PX_17947, PY_17948, mo_17918, need3_17976, carX_17942, s2_17934, yh_17944, H0_17941, facing_17955, sunX_17953, w_17916, near13_18051, keep4_18019, big3_18012, turn5_17928, view10_17949, along3_18118, inTunnel_18025, box10_17912, right_17946, land_17929, st4_17914, v_17921, vel_17920, k_17931, bot_17945, X02_18043, X12_18044, line8_18004, white2_17962, here3_17939, here__17966, sky2_17950, lamps3_17981, lampK_17978, glare_17983, thick_17985, win3_17988, hour_17984, dew_18011, doy_17957, sunEl_17951, bare6_17959, autumn2_17958, snow2_17960, ra_17963, rb_17964, rt_17965, RG_17925, now4_17990, own8_17919, len_17930, water5_18024, seaNow_18033, FARS2_18038, motor_18039, across2_18079, frost_17998, dry6_17999, ground4_18001, rock3_18002, smear_18009, ride4_18155, veh_18157, folk3_18111, lives_18107, herd_18115, animal_18113, stroll2_18112, looks_18110, dust2_18116, blinkOn_18117, headlamp_18159, clearOf_18058, kit__18015);
}
// veh_ 55359
Value f2124(Value o_19680, Value z_19681, Value H6_19682, Value beam2_19683, Box* f3_17932, Box* dz_17924, Value world_17913, Box* tone3_18008, Box* L3_17968, Box* airy2_18006, Box* pale2_18003, Box* time_17926, Box* c2_17911, Box* PX_17947, Box* PY_17948, Box* mo_17918, Box* need3_17976, Box* carX_17942, Box* s2_17934, Box* yh_17944, Box* H0_17941, Box* facing_17955, Box* sunX_17953, Box* w_17916, Box* near13_18051, Box* keep4_18019, Box* big3_18012, Box* turn5_17928, Box* view10_17949, Box* along3_18118, Box* inTunnel_18025, Value box10_17912, Box* right_17946, Box* land_17929, Value st4_17914, Box* v_17921, Box* vel_17920, Box* k_17931, Box* bot_17945, Box* X02_18043, Box* X12_18044, Box* line8_18004, Box* white2_17962, Box* here3_17939, Box* here__17966, Box* sky2_17950, Box* lamps3_17981, Box* lampK_17978, Box* glare_17983, Box* thick_17985, Box* win3_17988, Box* hour_17984, Box* dew_18011, Box* doy_17957, Box* sunEl_17951, Box* bare6_17959, Box* autumn2_17958, Box* snow2_17960, Box* ra_17963, Box* rb_17964, Box* rt_17965, Box* RG_17925, Box* now4_17990, Box* own8_17919, Box* len_17930, Box* water5_18024, Box* seaNow_18033, Box* FARS2_18038, Box* motor_18039, Box* across2_18079, Box* frost_17998, Box* dry6_17999, Box* ground4_18001, Box* rock3_18002, Box* smear_18009, Box* ride4_18155, Box* veh_18157, Box* folk3_18111, Box* lives_18107, Box* herd_18115, Box* animal_18113, Box* stroll2_18112, Box* looks_18110, Box* dust2_18116, Box* blinkOn_18117, Box* headlamp_18159, Box* clearOf_18058, Box* kit__18015) { Globals& G = *now_; if (missing(beam2_19683)) beam2_19683 = Value(less(f2165(o_19680, L3_17968, world_17913, need3_17976), Value(0.5), 1)); 
double m3_19684 = (num(f3_17932->v) / num(add(z_19681, dz_17924->v))); double kin4_19685 = (less(z_19681, Value(52.0), 1) ? 0.0 : f1919(world_17913, get(o_19680, NM(64), SITE(23704)))); Value own__19687 = f2125(get(o_19680, NM(237), SITE(23705)), kin4_19685, tone3_18008, z_19681, L3_17968, o_19680, ground4_18001, airy2_18006, st4_17914, here3_17939); Value ink_19689 = ({ const Value t37070[] = {f2126(({ const Value t37071[] = {own__19687, f2125(TX(1548), kin4_19685, tone3_18008, z_19681, L3_17968, o_19680, ground4_18001, airy2_18006, st4_17914, here3_17939)}; call(G.edgeOf_1594, undefined, t37071, uint32_t(2)); }), L3_17968, z_19681, airy2_18006, st4_17914, here3_17939), Value(0.95)}; call(G.css_1468, undefined, t37070, uint32_t(2)); }); Value metal_19690 = ({ const Value t37072[] = {f2126(({ const Value t37073[] = {f2125(TX(1542), kin4_19685, tone3_18008, z_19681, L3_17968, o_19680, ground4_18001, airy2_18006, st4_17914, here3_17939), G.WHITE8_1544, Value((0.22 * num(get(L3_17968->v, NM(231), SITE(23706)))))}; call(G.mixc_1469, undefined, t37073, uint32_t(3)); }), L3_17968, z_19681, airy2_18006, st4_17914, here3_17939), Value(0.9)}; call(G.css_1468, undefined, t37072, uint32_t(2)); }); Value foot7_19691 = ({ const Value t37074[] = {f2126(({ const Value t37075[] = {own__19687, G.BLACK7_1547, Value(0.72)}; call(G.mixc_1469, undefined, t37075, uint32_t(3)); }), L3_17968, z_19681, airy2_18006, st4_17914, here3_17939), Value(0.95)}; call(G.css_1468, undefined, t37074, uint32_t(2)); }); Value pen7_19692 = ({ const Value t37076[] = {f2126(({ const Value t37077[] = {({ const Value t37078[] = {pale2_18003->v, G.WHITE8_1544, Value(0.3)}; call(G.mixc_1469, undefined, t37078, uint32_t(3)); }), get(L3_17968->v, NM(63), SITE(23707)), Value((0.5 * num(get(L3_17968->v, NM(189), SITE(23708)))))}; call(G.mixc_1469, undefined, t37077, uint32_t(3)); }), L3_17968, z_19681, airy2_18006, st4_17914, here3_17939), Value(0.95)}; call(G.css_1468, undefined, t37076, uint32_t(2)); }); Value body3_19693 = ({ const Value t37079[] = {own__19687}; call(G.css_1468, undefined, t37079, uint32_t(1)); }); bool on13_19694 = less(get(o_19680, NM(515), SITE(23709)), Value(0.3), 1); Value wink_19695 = ({ const Value t37082 = get(o_19680, NM(546), SITE(23710)); truthy(t37082) ? t37082 : ({ const Value t37081 = get(o_19680, NM(359), SITE(23711)); !truthy(t37081) ? t37081 : Value((Jmod(num(add(time_17926->v, Value((num(({ const Value t37080 = get(o_19680, NM(1), SITE(23712)); truthy(t37080) ? t37080 : Value(0.0); })) * 0.29)))), 0.76) < 0.4)); }); }); Value flash4_19696 = ({ const Value t37083 = get(o_19680, NM(548), SITE(23713)); !truthy(t37083) ? t37083 : Value((Jmod((num(time_17926->v) * 5.0), 1.0) < 0.5)); });
if (truthy(get(o_19680, NM(1378), SITE(23714)))) {
{
Value q2_19705 = ({ Value t37084 = G.ART_1168; element(t37084, get(o_19680, NM(117), SITE(23715))); }); Value x_19706 = f2154(get(o_19680, NM(64), SITE(23716)), z_19681, carX_17942, s2_17934, f3_17932, dz_17924); double y_19707 = f2155(({ const Value t37085[] = {get(o_19680, NM(64), SITE(23717))}; call(H6_19682, undefined, t37085, uint32_t(1)); }), z_19681, yh_17944, H0_17941, f3_17932, dz_17924); double g_19708 = (({ Value t37088 = ({ const Value t37086[] = {add(get(o_19680, NM(64), SITE(23718)), Value(1.0))}; call(H6_19682, undefined, t37086, uint32_t(1)); }); (num(t37088) - num(({ const Value t37087[] = {Value((num(get(o_19680, NM(64), SITE(23719))) - 1.0))}; call(H6_19682, undefined, t37087, uint32_t(1)); }))); }) / 2.0);
(void)({ const Value t37089 = c2_17911->v; invoke(t37089, NM(54), SITE(23720), nullptr, uint32_t(0)); });
(void)({ const Value t37090 = c2_17911->v; ({ const Value t37091[] = {x_19706, Value(y_19707)}; invoke(t37090, NM(165), SITE(23721), t37091, uint32_t(2)); }); });
(void)({ const Value t37092 = c2_17911->v; ({ const Value t37093[] = {Value((-std::atan(g_19708)))}; invoke(t37092, NM(531), SITE(23722), t37093, uint32_t(1)); }); });
double sh3_19709 = ((({ double t37095 = (-num(get(o_19680, NM(96), SITE(23723)))); (t37095 * num(({ Value t37094 = get(q2_19705, NM(512), SITE(23724)); add(t37094, get(q2_19705, NM(514), SITE(23725))); }))); }) / 2.0) * m3_19684);
(void)({ Value t37099 = c2_17911->v; Value t37100 = get(o_19680, NM(117), SITE(23726)); f1737(t37099, t37100, Value(sh3_19709), Value(0.0), Value(m3_19684), made(SHAPE(396), {get(o_19680, NM(96), SITE(23727)), ({ Value t37097; t37097 = ({ const Value t37098 = get(o_19680, NM(1003), SITE(23728)); if (t37098.none()) goto L37096; get(t37098, NM(110), SITE(23729)); }); L37096: t37097; })})); });
(void)({ Value t37110 = c2_17911->v; Value t37111 = get(o_19680, NM(117), SITE(23730)); f1587(t37110, t37111, Value(sh3_19709), Value(0.0), Value(m3_19684), made(SHAPE(397), {get(o_19680, NM(96), SITE(23731)), f2121(get(o_19680, NM(64), SITE(23732)), x_19706, undefined, world_17913, L3_17968, facing_17955, sunX_17953, w_17916, near13_18051), pen7_19692, ({ const Value t37102 = o_19680; Value t37101 = get(t37102, NM(1003), SITE(23733)); if (!truthy(t37101)) { t37101 = ({ const Value t37103[] = {get(o_19680, NM(117), SITE(23735)), ({ const Value t37104 = get(o_19680, NM(1), SITE(23736)); truthy(t37104) ? t37104 : Value(0.0); })}; call(G.other_1129, undefined, t37103, uint32_t(2)); }); set(t37102, NM(1003), t37101, SITE(23734)); } t37101; }), Value(function(w2129, "tone", 1, {Value(kin4_19685), Value(reinterpret_cast<uint64_t>(tone3_18008), 0), z_19681, Value(reinterpret_cast<uint64_t>(L3_17968), 0), o_19680, Value(reinterpret_cast<uint64_t>(ground4_18001), 0), Value(reinterpret_cast<uint64_t>(airy2_18006), 0), st4_17914, Value(reinterpret_cast<uint64_t>(here3_17939), 0)}, 2)), Value(({ Value t37106 = get(o_19680, NM(521), SITE(23737)); (num(t37106) / num(({ const Value t37105 = get(element(get(q2_19705, NM(557), SITE(23738)), 0.0), NM(108), SITE(23739)); truthy(t37105) ? t37105 : Value(0.33); }))); })), (truthy(mo_17918->v) ? ({ const Value t37107 = mo_17918->v; ({ const Value t37108[] = {get(o_19680, NM(150), SITE(23740)), get(element(get(q2_19705, NM(557), SITE(23741)), 0.0), NM(108), SITE(23742))}; invoke(t37107, NM(1438), SITE(23743), t37108, uint32_t(2)); }); }) : Value(0.0)), ({ const Value t37109 = beam2_19683; truthy(t37109) ? t37109 : flash4_19696; }), Value(on13_19694), Value(true), Value(1.0)})); });
if (truthy(wink_19695)) {
for (Walk t37112(listed({get(q2_19705, NM(512), SITE(23744)), get(q2_19705, NM(514), SITE(23745))})); t37112.next();) { Value e_19711 = t37112.now();
{
double X_19712 = ({ double t37113 = (sh3_19709 + ((num(get(o_19680, NM(96), SITE(23746))) * num(e_19711)) * m3_19684)); (t37113 - (num((less(e_19711, Value(0.0), 1) ? get(o_19680, NM(96), SITE(23747)) : Value((-num(get(o_19680, NM(96), SITE(23748))))))) * 2.0)); });
(void)f441(c2_17911->v, Value(X_19712), Value(((-0.68) * m3_19684)), Jmax((0.22 * m3_19684), 6.0), TX(256));
(void)({ const Value t37114 = TX(257); set(c2_17911->v, NM(49), t37114, SITE(23749)); t37114; });
(void)({ const Value t37115 = c2_17911->v; ({ const Value t37116[] = {Value((X_19712 - 1.5)), Value((((-0.68) * m3_19684) - 1.4)), Value(3.0), Value(2.8)}; invoke(t37115, NM(243), SITE(23750), t37116, uint32_t(4)); }); });
}
}
}
if (truthy(flash4_19696)) {
{
(void)({ Value t37119 = c2_17911->v; f441(t37119, Value(({ double t37118 = (sh3_19709 + (({ Value t37117 = get(o_19680, NM(96), SITE(23751)); (num(t37117) * num(get(q2_19705, NM(512), SITE(23752)))); }) * m3_19684)); (t37118 - num(get(o_19680, NM(96), SITE(23753)))); })), Value(((-0.7) * m3_19684)), Jmax((0.55 * m3_19684), 13.0), TX(258)); });
(void)({ const Value t37120 = TX(259); set(c2_17911->v, NM(49), t37120, SITE(23754)); t37120; });
(void)({ const Value t37121 = c2_17911->v; ({ const Value t37122[] = {Value(({ double t37124 = ((sh3_19709 + (({ Value t37123 = get(o_19680, NM(96), SITE(23755)); (num(t37123) * num(get(q2_19705, NM(512), SITE(23756)))); }) * m3_19684)) - 2.0); (t37124 - num(get(o_19680, NM(96), SITE(23757)))); })), Value(((-0.72) * m3_19684)), Value(4.0), Value(4.0)}; invoke(t37121, NM(243), SITE(23758), t37122, uint32_t(4)); }); });
}
}
(void)({ const Value t37125 = c2_17911->v; invoke(t37125, NM(61), SITE(23759), nullptr, uint32_t(0)); });
(void)f2127(q2_19705, c2_17911, o_19680, PX_17947, z_19681, PY_17948, H6_19682, m3_19684, L3_17968, time_17926, ink_19689, carX_17942, s2_17934, f3_17932, dz_17924, yh_17944, H0_17941, kin4_19685, tone3_18008, ground4_18001, airy2_18006, st4_17914, here3_17939);
return undefined;
}
}
Value T_2_19698 = (less(z_19681, Value(52.0), 1) ? null : ({ Value t37126 = get(o_19680, NM(64), SITE(23760)); f2121(t37126, f2154(get(o_19680, NM(64), SITE(23761)), z_19681, carX_17942, s2_17934, f3_17932, dz_17924), undefined, world_17913, L3_17968, facing_17955, sunX_17953, w_17916, near13_18051); }));
(void)({ Value t37142 = c2_17911->v; Value t37143 = ({ Obj* t37127 = object(20); copyInto(t37127, o_19680); t37127->put(NM(295), ({ const Value t37130 = ({ const Value t37128 = f2126(f2125(TX(1834), kin4_19685, tone3_18008, z_19681, L3_17968, o_19680, ground4_18001, airy2_18006, st4_17914, here3_17939), L3_17968, z_19681, airy2_18006, st4_17914, here3_17939); ({ const Value t37129[] = {Value(function(w2131, "", 1, {}, 2))}; invoke(t37128, NM(41), SITE(23762), t37129, uint32_t(1)); }); }); ({ const Value t37131[] = {TX(25)}; invoke(t37130, NM(42), SITE(23763), t37131, uint32_t(1)); }); })); t37127->put(NM(536), f2130(own__19687, T_2_19698, L3_17968, z_19681, airy2_18006, st4_17914, here3_17939, kin4_19685, tone3_18008, o_19680, ground4_18001)); t37127->put(NM(537), (truthy(get(o_19680, NM(916), SITE(23765))) ? f2130(f2125(get(o_19680, NM(916), SITE(23764)), kin4_19685, tone3_18008, z_19681, L3_17968, o_19680, ground4_18001, airy2_18006, st4_17914, here3_17939), T_2_19698, L3_17968, z_19681, airy2_18006, st4_17914, here3_17939, kin4_19685, tone3_18008, o_19680, ground4_18001) : null)); t37127->put(NM(300), get(L3_17968->v, NM(189), SITE(23766))); t37127->put(NM(256), Value(function(w2132, "tone", 1, {Value(kin4_19685), Value(reinterpret_cast<uint64_t>(tone3_18008), 0), z_19681, Value(reinterpret_cast<uint64_t>(L3_17968), 0), o_19680, Value(reinterpret_cast<uint64_t>(ground4_18001), 0), Value(reinterpret_cast<uint64_t>(airy2_18006), 0), st4_17914, Value(reinterpret_cast<uint64_t>(here3_17939), 0)}, 2))); t37127->put(NM(204), ink_19689); t37127->put(NM(533), metal_19690); t37127->put(NM(173), foot7_19691); t37127->put(NM(143), body3_19693); t37127->put(NM(535), ({ const Value t37132[] = {f2125(({ const Value t37133 = get(o_19680, NM(916), SITE(23767)); truthy(t37133) ? t37133 : get(o_19680, NM(237), SITE(23768)); }), kin4_19685, tone3_18008, z_19681, L3_17968, o_19680, ground4_18001, airy2_18006, st4_17914, here3_17939)}; call(G.css_1468, undefined, t37132, uint32_t(1)); })); t37127->put(NM(189), ({ const Value t37134[] = {({ const Value t37135[] = {({ const Value t37136 = L3_17968->v; ({ const Value t37137[] = {listed({Value(44.0), Value(50.0), Value(56.0)})}; invoke(t37136, NM(237), SITE(23769), t37137, uint32_t(1)); }); }), G.BLACK7_1547, Value(0.3)}; call(G.mixc_1469, undefined, t37135, uint32_t(3)); })}; call(G.css_1468, undefined, t37134, uint32_t(1)); })); t37127->put(NM(236), ({ const Value t37138[] = {({ const Value t37139[] = {G.BLACK7_1547, get(L3_17968->v, NM(246), SITE(23770)), Value(({ double t37141 = (0.12 + (0.1 * num(get(L3_17968->v, NM(231), SITE(23771))))); (t37141 + (truthy(({ const Value t37140 = beam2_19683; !truthy(t37140) ? t37140 : Value(equal(get(o_19680, NM(117), SITE(23772)), TX(1835))); })) ? 0.3 : 0.0)); }))}; call(G.mixc_1469, undefined, t37139, uint32_t(3)); })}; call(G.css_1468, undefined, t37138, uint32_t(1)); })); t37127->put(NM(30), Value((less(z_19681, Value(52.0), 1) ? 0.8 : 1.1))); t37127->put(NM(214), beam2_19683); t37127->put(NM(515), Value(on13_19694)); t37127->put(NM(548), flash4_19696); t37127->put(NM(546), wink_19695); t37127->put(NM(510), Value((std::fabs(num(get(o_19680, NM(150), SITE(23773)))) * 0.03))); t37127->put(NM(105), time_17926->v); Value{t37127}; }); Value t37144 = Value(function(w2133, "", 1, {Value(reinterpret_cast<uint64_t>(PX_17947), 0), z_19681, Value(reinterpret_cast<uint64_t>(carX_17942), 0), Value(reinterpret_cast<uint64_t>(s2_17934), 0), Value(reinterpret_cast<uint64_t>(f3_17932), 0), Value(reinterpret_cast<uint64_t>(dz_17924), 0)}, 2)); f442(t37142, t37143, t37144, Value(function(w2134, "", 1, {Value(reinterpret_cast<uint64_t>(PY_17948), 0), z_19681, Value(reinterpret_cast<uint64_t>(yh_17944), 0), Value(reinterpret_cast<uint64_t>(H0_17941), 0), Value(reinterpret_cast<uint64_t>(f3_17932), 0), Value(reinterpret_cast<uint64_t>(dz_17924), 0)}, 2)), m3_19684, H6_19682); });
(void)f2127(null, c2_17911, o_19680, PX_17947, z_19681, PY_17948, H6_19682, m3_19684, L3_17968, time_17926, ink_19689, carX_17942, s2_17934, f3_17932, dz_17924, yh_17944, H0_17941, kin4_19685, tone3_18008, ground4_18001, airy2_18006, st4_17914, here3_17939);
(void)({ Value t37146; t37146 = ({ const Value t37147 = get(world_17913, NM(63), SITE(23774)); const Value t37148 = get(t37147, NM(1426), SITE(23775)); if (t37148.none()) goto L37145; ({ const Value t37149[] = {f2176(keep4_18019, big3_18012, turn5_17928, sunX_17953, view10_17949, along3_18118, inTunnel_18025, c2_17911, box10_17912, right_17946, world_17913, land_17929, st4_17914, s2_17934, v_17921, vel_17920, f3_17932, k_17931, dz_17924, PX_17947, PY_17948, H0_17941, yh_17944, bot_17945, X02_18043, X12_18044, L3_17968, line8_18004, pale2_18003, white2_17962, here3_17939, here__17966, time_17926, sky2_17950, lamps3_17981, lampK_17978, glare_17983, thick_17985, win3_17988, hour_17984, dew_18011, doy_17957, sunEl_17951, bare6_17959, autumn2_17958, snow2_17960, ra_17963, rb_17964, rt_17965, RG_17925, now4_17990, own8_17919, len_17930, water5_18024, seaNow_18033, FARS2_18038, motor_18039, tone3_18008, across2_18079, airy2_18006, frost_17998, dry6_17999, ground4_18001, rock3_18002, smear_18009, ride4_18155, veh_18157, folk3_18111, lives_18107, herd_18115, animal_18113, stroll2_18112, looks_18110, dust2_18116, blinkOn_18117, headlamp_18159, near13_18051, clearOf_18058, kit__18015), o_19680, z_19681, H6_19682}; call(t37148, t37147, t37149, uint32_t(4)); }); }); L37145: t37146; });
return undefined;
}
// far_ 55363
Value f2126(Value q2_19702, Box* L3_17968, Value z_19681, Box* airy2_18006, Value st4_17914, Box* here3_17939) { Globals& G = *now_; 
return ({ const Value t37162[] = {({ const Value t37163[] = {q2_19702, get(L3_17968->v, NM(215), SITE(23782)), Value((0.3 * num(get(L3_17968->v, NM(192), SITE(23783)))))}; call(G.mixc_1469, undefined, t37163, uint32_t(3)); }), get(L3_17968->v, NM(246), SITE(23784)), Value((less(z_19681, Value(52.0), 1) ? f2172(z_19681, st4_17914, here3_17939) : 0.0))}; call(G.mixc_1469, undefined, t37162, uint32_t(3)); });
}
// function 55521
Value w2142(const Call& c) { Globals& G = *now_; (void)c;   Box* X_19760 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value i_19769 = c[0]; 
return Value(((((equal(get(i_19769, NM(9), SITE(23860)), TX(45)) || equal(get(i_19769, NM(9), SITE(23861)), TX(44))) && ({ Value t37327 = X_19760->v; less(t37327, Value((num(get(i_19769, NM(64), SITE(23862))) - 5.0)), 1); })) && ({ Value t37328 = X_19760->v; less(t37328, add(get(i_19769, NM(65), SITE(23863)), Value(5.0)), 0); })) || (equal(get(i_19769, NM(9), SITE(23864)), TX(17)) && ({ double t37330 = std::fabs(({ Value t37329 = X_19760->v; (num(t37329) - num(get(i_19769, NM(64), SITE(23865)))); })); less(Value(t37330), add(get(G.STOP_554, NM(80), SITE(23866)), Value(8.0)), 0); }))));
}
// H6 55741
double f2151(Value X_19911, Value world_17913) { 
return (num(({ const Value t37722 = world_17913; ({ const Value t37723[] = {X_19911}; invoke(t37722, NM(344), SITE(24081), t37723, uint32_t(1)); }); })) - 0.12);
}
// function 60432
Value w2373(const Call& c) { (void)c;   Box* i_21096 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value chapel_21100 = c.fn->held_()[1]; const Value q2_21101 = c.fn->held_()[2]; const Value world_21078 = c.fn->held_()[3];  Value n3_21104 = c[0]; 
return (equal(i_21096->v, chapel_21100) ? (equal(n3_21104, Value(2.0)) ? Value(0.9) : f2371(n3_21104, world_21078, i_21096)) : (equal(n3_21104, Value(2.0)) ? get(q2_21101, NM(117), SITE(25437)) : (equal(n3_21104, Value(5.0)) ? ({ const Value t39681 = get(q2_21101, NM(1497), SITE(25438)); !t39681.none() ? t39681 : f2371(Value(5.0), world_21078, i_21096); }) : (equal(n3_21104, get(q2_21101, NM(18), SITE(25440))) ? get(q2_21101, NM(6), SITE(25439)) : f2371(n3_21104, world_21078, i_21096)))));
}
// parapet 62184
Value f2475(Value K_21827) { Globals& G = *now_; 
if (truthy(({ const bool t41223 = !(equal(get(({ Value t41221 = get(K_21827, NM(351), SITE(26313)); element(t41221, get(K_21827, NM(352), SITE(26314))); }), NM(1515), SITE(26315)), TX(1926)) || equal(get(({ Value t41222 = get(K_21827, NM(351), SITE(26316)); element(t41222, get(K_21827, NM(354), SITE(26317))); }), NM(1515), SITE(26318)), TX(1926))); t41223 ? Value(t41223) : get(K_21827, NM(106), SITE(26319)); }))) {
return undefined;
}
const Value t41224 = K_21827; needObject(t41224); Value c2_21828 = get(t41224, NM(110), SITE(26320)); Value css11_21829 = get(t41224, NM(198), SITE(26321)); Value mixc14_21830 = get(t41224, NM(199), SITE(26322)); Value L3_21831 = get(t41224, NM(154), SITE(26323)); Value world_21832 = get(t41224, NM(101), SITE(26324)); Value sd_21833 = get(world_21832, NM(86), SITE(26325)); double z_21834 = 41.6; double m3_21835 = ({ Value t41225 = get(K_21827, NM(166), SITE(26326)); (num(t41225) / num(add(Value(z_21834), get(K_21827, NM(257), SITE(26327))))); }); Value xl_21836 = ({ const Value t41226 = K_21827; ({ const Value t41227[] = {get(K_21827, NM(64), SITE(26328)), Value(z_21834)}; invoke(t41226, NM(268), SITE(26329), t41227, uint32_t(2)); }); }); double a2_21837 = (std::floor((({ Value t41228 = get(K_21827, NM(64), SITE(26330)); (num(t41228) - ((num(xl_21836) - num(get(get(K_21827, NM(212), SITE(26331)), NM(0), SITE(26332)))) / m3_21835)); }) / 1.6)) - 1.0); double b_21838 = (std::ceil((num(({ Value t41229 = get(K_21827, NM(64), SITE(26333)); add(t41229, Value(((num(get(K_21827, NM(272), SITE(26334))) - num(xl_21836)) / m3_21835))); })) / 1.6)) + 1.0); Value on13_21839 = ({ const Value t41230[] = {K_21827, TX(1925)}; call(G.share2_1862, undefined, t41230, uint32_t(2)); }); Value col_21840 = ({ const Value t41231 = L3_21831; ({ const Value t41232[] = {listed({Value(176.0), Value(160.0), Value(134.0)})}; invoke(t41231, NM(237), SITE(26335), t41232, uint32_t(1)); }); }); Value l_21841 = Value(array());

{ double j_21855 = a2_21837;
for (; (j_21855 <= b_21838); (j_21855 = (j_21855 + 1.0))) {
{
double X_21856 = (j_21855 * 1.6);
if ((((less(({ const Value t41234[] = {sd_21833, Value(X_21856)}; call(G.edge3_1859, undefined, t41234, uint32_t(2)); }), Value(59.0), 1) || less(({ const Value t41235[] = {Value(X_21856)}; call(on13_21839, undefined, t41235, uint32_t(1)); }), Value(0.9), 0)) || !truthy(({ const Value t41236 = K_21827; ({ const Value t41237[] = {Value(X_21856), Value(20.0)}; invoke(t41236, NM(277), SITE(26336), t41237, uint32_t(2)); }); }))) || less(({ const Value t41238[] = {sd_21833, Value(1760.0), Value(std::floor((X_21856 / 46.0)))}; call(G.hash_29, undefined, t41238, uint32_t(3)); }), Value(0.3), 0))) {
{
(void)f2476(l_21841, c2_21828, css11_21829, mixc14_21830, col_21840, L3_21831, K_21827, m3_21835, sd_21833);
continue;
}
}
(void)({ const Value t41239 = l_21841; ({ const Value t41240[] = {listed({({ const Value t41241 = K_21827; ({ const Value t41242[] = {Value(X_21856), Value(z_21834)}; invoke(t41241, NM(268), SITE(26337), t41242, uint32_t(2)); }); }), ({ const Value t41243 = K_21827; ({ const Value t41244[] = {({ const Value t41245 = world_21832; ({ const Value t41246[] = {Value(X_21856)}; invoke(t41245, NM(344), SITE(26338), t41246, uint32_t(1)); }); }), Value(z_21834)}; invoke(t41243, NM(269), SITE(26339), t41244, uint32_t(2)); }); }), Value(((0.62 + (0.07 * num(({ const Value t41247[] = {sd_21833, Value(1761.0), Value(j_21855)}; call(G.hash_29, undefined, t41247, uint32_t(3)); })))) * m3_21835)), Value(j_21855)})}; invoke(t41239, NM(5), SITE(26340), t41240, uint32_t(1)); }); });
}
} }
(void)f2476(l_21841, c2_21828, css11_21829, mixc14_21830, col_21840, L3_21831, K_21827, m3_21835, sd_21833);
return undefined;
}
// function 65850
Value w2484(const Call& c) { Globals& G = *now_; (void)c;   const double a2_21881 = num(c.fn->held_()[0]); const double h4_21883 = num(c.fn->held_()[1]); const double w_21882 = num(c.fn->held_()[2]); const Value C5_21884 = c.fn->held_()[3];  Value K2_21903 = c[0]; Value P15_21904 = c[1]; 
(void)({ const Value t41386[] = {K2_21903, P15_21904, listed({listed({Value(a2_21881), Value(0.0)}), listed({Value(a2_21881), Value(h4_21883)}), listed({Value((a2_21881 + w_21882)), Value(h4_21883)}), listed({Value((a2_21881 + w_21882)), Value(0.0)})}), C5_21884, Value(0.34)}; call(G.wash3_1927, undefined, t41386, uint32_t(5)); });
(void)({ const Value t41387 = P15_21904; ({ const Value t41388[] = {Value((a2_21881 + (w_21882 / 2.0))), Value(2.0), Value((w_21882 * 0.7)), listed({Value(255.0), Value(210.0), Value(140.0)}), Value(0.34)}; invoke(t41387, NM(227), SITE(26424), t41388, uint32_t(5)); }); });
return undefined;
}
// over10 70335
Value f2680(Value K_23315, Value n3_23316, Value z_23317, Value i0_23318, Value N8_23319, Value x02_23320, Value dx_23321, Value SP_23322, Value Y_23323) { Globals& G = *now_; 
Value A3_23324 = ({ Value t44364 = get(K_23315, NM(351), SITE(28276)); element(t44364, get(K_23315, NM(352), SITE(28277))); }); Value B12_23325 = ({ Value t44365 = get(K_23315, NM(351), SITE(28278)); element(t44365, get(K_23315, NM(354), SITE(28279))); });
if (truthy(({ const Value t44367 = ({ const Value t44366 = f2681(TX(1971), A3_23324, B12_23325); !truthy(t44366) ? t44366 : element(G.PLOT_2109, z_23317); }); !truthy(t44367) ? t44367 : Value(less(z_23317, Value(900.0), 2)); }))) {
(void)f2626(K_23315, n3_23316, z_23317, i0_23318, N8_23319, x02_23320, dx_23321, SP_23322, Y_23323);
}
if (truthy(({ const Value t44368 = f2681(TX(1972), A3_23324, B12_23325); !truthy(t44368) ? t44368 : element(G.RISE_2113, z_23317); }))) {
(void)f2646(K_23315, n3_23316, z_23317, i0_23318, N8_23319, x02_23320, dx_23321, SP_23322, Y_23323);
}
if (truthy(element(G.KARST_2110, z_23317))) {
{
if (truthy(f2681(TX(1973), A3_23324, B12_23325))) {
(void)f2642(K_23315, n3_23316, z_23317, i0_23318, N8_23319, x02_23320, dx_23321, SP_23322, Y_23323, false, undefined);
}
if (truthy(({ const Value t44369 = f2681(TX(1974), A3_23324, B12_23325); !truthy(t44369) ? t44369 : Value(less(z_23317, Value(1000.0), 1)); }))) {
(void)f2642(K_23315, n3_23316, z_23317, i0_23318, N8_23319, x02_23320, dx_23321, SP_23322, Y_23323, true, undefined);
}
}
}
if (truthy(({ const Value t44370 = element(G.STACKS_2112, z_23317); !truthy(t44370) ? t44370 : f2681(TX(1975), A3_23324, B12_23325); }))) {
(void)f2642(K_23315, n3_23316, z_23317, i0_23318, N8_23319, x02_23320, dx_23321, SP_23322, Y_23323, true, Value(true));
}
if ((equal(z_23317, Value(260.0)) && (less(({ Value t44372; t44372 = ({ const Value t44373 = get(A3_23324, NM(400), SITE(28280)); if (t44373.none()) goto L44371; get(t44373, NM(401), SITE(28281)); }); L44371: t44372; }), Value(1.0), 1) || less(({ Value t44375; t44375 = ({ const Value t44376 = get(B12_23325, NM(400), SITE(28282)); if (t44376.none()) goto L44374; get(t44376, NM(401), SITE(28283)); }); L44374: t44375; }), Value(1.0), 1)))) {
(void)f2655(K_23315);
}
if (truthy(({ const bool t44377 = (equal(z_23317, Value(95.0)) || equal(z_23317, Value(68.0))); !t44377 ? Value(t44377) : f2681(TX(1974), A3_23324, B12_23325); }))) {
(void)f2673(K_23315, z_23317, i0_23318, N8_23319, x02_23320, dx_23321, SP_23322, Y_23323, undefined);
}
if (truthy(({ const bool t44378 = ((equal(z_23317, Value(150.0)) || equal(z_23317, Value(95.0))) || equal(z_23317, Value(68.0))); !t44378 ? Value(t44378) : f2681(TX(1976), A3_23324, B12_23325); }))) {
(void)f2659(K_23315, z_23317, i0_23318, N8_23319, x02_23320, dx_23321, SP_23322, Y_23323);
}
if (truthy(({ const Value t44379 = f2681(TX(1977), A3_23324, B12_23325); !truthy(t44379) ? t44379 : Value(((equal(z_23317, Value(3600.0)) || equal(z_23317, Value(1800.0))) || equal(z_23317, Value(480.0)))); }))) {
(void)f2670(K_23315, n3_23316, z_23317, i0_23318, N8_23319, x02_23320, dx_23321, SP_23322, Y_23323, less(z_23317, Value(1000.0), 1));
}
if (truthy(({ const bool t44380 = equal(z_23317, Value(260.0)); !t44380 ? Value(t44380) : f2681(TX(1978), A3_23324, B12_23325); }))) {
{
const Value t44381 = K_23315; needObject(t44381); Value c2_23328 = get(t44381, NM(110), SITE(28284)); Value css11_23329 = get(t44381, NM(198), SITE(28285)); Value L3_23330 = get(t44381, NM(154), SITE(28286)); double m3_23331 = ({ Value t44382 = get(K_23315, NM(166), SITE(28287)); (num(t44382) / num(add(z_23317, get(K_23315, NM(257), SITE(28288))))); });
(void)f2684(0.3, c2_23328, N8_23319, i0_23318, dx_23321, x02_23320, SP_23322, Y_23323, m3_23331, K_23315);
(void)({ const Value t44388 = ({ const Value t44383[] = {({ const Value t44384 = K_23315; ({ const Value t44385[] = {z_23317, ({ const Value t44386 = L3_23330; ({ const Value t44387[] = {listed({Value(150.0), Value(142.0), Value(116.0)})}; invoke(t44386, NM(237), SITE(28289), t44387, uint32_t(1)); }); })}; invoke(t44384, NM(256), SITE(28290), t44385, uint32_t(2)); }); }), Value(0.95)}; call(css11_23329, undefined, t44383, uint32_t(2)); }); set(c2_23328, NM(140), t44388, SITE(28291)); t44388; });
(void)({ const double t44389 = (1.8 * m3_23331); set(c2_23328, NM(144), Value(t44389), SITE(28292)); t44389; });
(void)({ const Value t44390 = c2_23328; invoke(t44390, NM(145), SITE(28293), nullptr, uint32_t(0)); });
(void)f2684(1.25, c2_23328, N8_23319, i0_23318, dx_23321, x02_23320, SP_23322, Y_23323, m3_23331, K_23315);
(void)({ const Value t44394 = ({ const Value t44391[] = {({ const Value t44392 = K_23315; ({ const Value t44393[] = {get(K_23315, NM(204), SITE(28294)), get(L3_23330, NM(246), SITE(28295)), Value(0.3)}; invoke(t44392, NM(199), SITE(28296), t44393, uint32_t(3)); }); }), Value(0.7)}; call(css11_23329, undefined, t44391, uint32_t(2)); }); set(c2_23328, NM(140), t44394, SITE(28297)); t44394; });
(void)({ const double t44395 = 0.8; set(c2_23328, NM(144), Value(t44395), SITE(28298)); t44395; });
(void)({ const Value t44396 = c2_23328; invoke(t44396, NM(145), SITE(28299), nullptr, uint32_t(0)); });
}
}
return undefined;
}
Value w2680(const Call& c) { (void)c;  return Value(f2680(c[0], c[1], c[2], c[3], c[4], c[5], c[6], c[7], c[8])); }
// bad 70375
Value f2686(Value X_23364, Value world_23344) { 
return ({ const Value t44532 = world_23344; ({ const Value t44533[] = {X_23364, Value(function(w2687, "", 1, {}, 2))}; invoke(t44532, NM(274), SITE(28383), t44533, uint32_t(2)); }); });
}
// function 72320
Value w2721(const Call& c) { (void)c;   const double X_23711 = num(c.fn->held_()[0]);  Value q2_23713 = c[0]; 
return Value((equal(get(q2_23713, NM(149), SITE(28854)), TX(1983)) && (std::fabs((num(get(q2_23713, NM(64), SITE(28855))) - X_23711)) < 78.0)));
}
// cityblock 74264
Value f2784(Value K_24348, Value P14_24349, Value r_24350, Value mat5_24351, Value i_24352, Value W8_24353, Value X_24354) { Globals& G = *now_; 
const Value t46599 = K_24348; needObject(t46599); Value L3_24355 = get(t46599, NM(154), SITE(29486)); Value c2_24356 = get(t46599, NM(110), SITE(29487)); Value town2_24357 = ({ const Value t46600 = get(K_24348, NM(183), SITE(29488)); ({ const Value t46601[] = {Value(function(w2785, "", 1, {X_24354}, 2))}; invoke(t46600, NM(332), SITE(29489), t46601, uint32_t(1)); }); }); Value named_24358 = (truthy(town2_24357) ? ({ const Value t46603 = ({ const Value t46602[] = {get(K_24348, NM(101), SITE(29490)), town2_24357, W8_24353, Value(5.0), Value(6.0)}; call(G.once_263, undefined, t46602, uint32_t(5)); }); ({ const Value t46604[] = {i_24352}; invoke(t46603, NM(334), SITE(29491), t46604, uint32_t(1)); }); }) : Value((-1.0))); Value u_24359 = (equal(named_24358, Value(4.0)) ? Value(0.6) : (less(named_24358, Value(0.0), 3) ? Value(0.1) : ({ const Value t46605[] = {Value(function(w2786, "", 1, {K_24348}, 2)), i_24352}; call(G.lot_2209, undefined, t46605, uint32_t(2)); }))); double w_24360 = (num(W8_24353) - 2.4);

if (less(u_24359, Value(0.28), 0)) {
{
double fl_24385 = (9.0 + double(i32((num(({ const Value t46606[] = {Value(2.0)}; call(r_24350, undefined, t46606, uint32_t(1)); })) * 12.0)) | i32(0.0))); double h4_24386 = (3.4 + (fl_24385 * 3.3)); Value wall4_24387 = ({ const Value t46607[] = {({ Value t46609 = listed({listed({Value(196.0), Value(178.0), Value(150.0)}), listed({Value(168.0), Value(172.0), Value(172.0)}), listed({Value(206.0), Value(190.0), Value(168.0)}), listed({Value(178.0), Value(150.0), Value(126.0)})}); element(t46609, double(i32((num(({ const Value t46608[] = {Value(3.0)}; call(r_24350, undefined, t46608, uint32_t(1)); })) * 4.0)) | i32(0.0))); })}; call(mat5_24351, undefined, t46607, uint32_t(1)); });
(void)({ const Value t46610 = P14_24349; ({ const Value t46611[] = {Value(0.0), Value(0.0), Value(w_24360), Value(h4_24386), wall4_24387}; invoke(t46610, NM(212), SITE(29492), t46611, uint32_t(5)); }); });
(void)f2788(0.0, w_24360, 4.0, i_24352, P14_24349, K_24348, L3_24355, mat5_24351);
(void)f2787(0.4, 3.6, (w_24360 - 0.8), (h4_24386 - 4.0), 7.0, fl_24385, listed({Value(70.0), Value(88.0), Value(102.0)}), 3.0, i_24352, c2_24356, P14_24349, K_24348, L3_24355);
if (less(named_24358, Value(0.0), 3)) {
{
(void)({ const Value t46612 = P14_24349; ({ const Value t46613[] = {Value((w_24360 * 0.3)), Value(h4_24386), Value((w_24360 * 0.4)), Value(2.6), wall4_24387}; invoke(t46612, NM(212), SITE(29493), t46613, uint32_t(5)); }); });
(void)({ const Value t46614 = P14_24349; ({ const Value t46615[] = {Value((w_24360 * 0.1)), Value((h4_24386 + 2.6)), Value((w_24360 * 0.8)), Value(2.4), ({ const Value t46616[] = {({ Value t46618 = G.STRONG_1990; element(t46618, double(i32((num(({ const Value t46617[] = {Value(5.0)}; call(r_24350, undefined, t46617, uint32_t(1)); })) * 7.0)) | i32(0.0))); })}; call(mat5_24351, undefined, t46616, uint32_t(1)); })}; invoke(t46614, NM(212), SITE(29494), t46615, uint32_t(5)); }); });
(void)({ const Value t46619 = P14_24349; ({ const Value t46620[] = {element(listed({TX(2011), TX(2012), TX(2013), TX(2014)}), named_24358), Value((w_24360 / 2.0)), Value((h4_24386 + 3.1)), Value(1.5), ({ const Value t46621 = K_24348; ({ const Value t46622[] = {G.WHITE14_2182, Value(0.95)}; invoke(t46621, NM(198), SITE(29495), t46622, uint32_t(2)); }); })}; invoke(t46619, NM(60), SITE(29496), t46620, uint32_t(5)); }); });
if (less(get(L3_24355, NM(189), SITE(29497)), Value(0.01), 1)) {
(void)({ const Value t46623[] = {K_24348, ({ const Value t46624 = P14_24349; ({ const Value t46625[] = {Value((w_24360 / 2.0))}; invoke(t46624, NM(90), SITE(29498), t46625, uint32_t(1)); }); }), ({ const Value t46626 = P14_24349; ({ const Value t46627[] = {Value((h4_24386 + 3.8))}; invoke(t46626, NM(207), SITE(29499), t46627, uint32_t(1)); }); }), Value((9.0 * num(get(P14_24349, NM(200), SITE(29500))))), G.WARM13_2183, Value((0.3 * num(get(L3_24355, NM(189), SITE(29501)))))}; call(G.glow2_2080, undefined, t46623, uint32_t(6)); });
}
}
} else {
(void)({ const Value t46628 = P14_24349; ({ const Value t46629[] = {listed({listed({listed({Value((w_24360 / 2.0)), Value(h4_24386)}), listed({Value((w_24360 / 2.0)), Value((h4_24386 + 9.0))})})}), ({ const Value t46630[] = {listed({Value(150.0), Value(154.0), Value(156.0)})}; call(mat5_24351, undefined, t46630, uint32_t(1)); }), Value(1.2)}; invoke(t46628, NM(213), SITE(29502), t46629, uint32_t(3)); }); });
}
}
} else {
if (less(u_24359, Value(0.46), 0)) {
{
double h4_24388 = (46.0 + (40.0 * num(({ const Value t46631[] = {Value(2.0)}; call(r_24350, undefined, t46631, uint32_t(1)); })))); Value glass3_24389 = ({ const Value t46632[] = {({ Value t46634 = listed({listed({Value(104.0), Value(138.0), Value(156.0)}), listed({Value(118.0), Value(142.0), Value(138.0)}), listed({Value(146.0), Value(128.0), Value(104.0)})}); element(t46634, double(i32((num(({ const Value t46633[] = {Value(3.0)}; call(r_24350, undefined, t46633, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; call(mat5_24351, undefined, t46632, uint32_t(1)); });
(void)({ const Value t46635 = P14_24349; ({ const Value t46636[] = {Value((-0.6)), Value(0.0), Value((w_24360 + 1.2)), Value(5.0), ({ const Value t46637[] = {listed({Value(176.0), Value(172.0), Value(162.0)})}; call(mat5_24351, undefined, t46637, uint32_t(1)); })}; invoke(t46635, NM(212), SITE(29503), t46636, uint32_t(5)); }); });
(void)f2788((-0.4), (w_24360 + 0.8), 3.0, i_24352, P14_24349, K_24348, L3_24355, mat5_24351);
(void)({ const Value t46638 = P14_24349; ({ const Value t46639[] = {(less(({ const Value t46640[] = {Value(4.0)}; call(r_24350, undefined, t46640, uint32_t(1)); }), Value(0.5), 0) ? listed({listed({Value(1.0), Value(5.0)}), listed({Value(1.0), Value(h4_24388)}), listed({Value((w_24360 * 0.55)), Value((h4_24388 + 5.0))}), listed({Value((w_24360 - 1.0)), Value(h4_24388)}), listed({Value((w_24360 - 1.0)), Value(5.0)})}) : listed({listed({Value(1.0), Value(5.0)}), listed({Value(1.0), Value(h4_24388)}), listed({Value((w_24360 - 1.0)), Value((h4_24388 + 7.0))}), listed({Value((w_24360 - 1.0)), Value(5.0)})})), glass3_24389}; invoke(t46638, NM(211), SITE(29504), t46639, uint32_t(2)); }); });
(void)f2787(1.4, 5.4, (w_24360 - 2.8), (h4_24388 - 7.0), 6.0, double(i32((h4_24388 / 3.8)) | i32(0.0)), listed({Value(74.0), Value(100.0), Value(116.0)}), 9.0, i_24352, c2_24356, P14_24349, K_24348, L3_24355);
(void)({ const Value t46641 = P14_24349; ({ const Value t46642[] = {({ const Value t46643 = global(NM(136), SITE(29505)); ({ const Value t46644[] = {made(SHAPE(10), {Value(5.0)}), Value(function(w2789, "", 2, {Value(w_24360), Value(h4_24388)}, 2))}; invoke(t46643, NM(80), SITE(29506), t46644, uint32_t(2)); }); }), ({ const Value t46645 = K_24348; ({ const Value t46646[] = {get(K_24348, NM(204), SITE(29507)), Value(0.22)}; invoke(t46645, NM(198), SITE(29508), t46646, uint32_t(2)); }); }), Value(0.7)}; invoke(t46641, NM(213), SITE(29509), t46642, uint32_t(3)); }); });
}
} else {
if (less(u_24359, Value(0.66), 0)) {
{
Value wall4_24392 = ({ const Value t46647[] = {({ Value t46649 = listed({listed({Value(226.0), Value(206.0), Value(168.0)}), listed({Value(206.0), Value(176.0), Value(150.0)}), listed({Value(188.0), Value(200.0), Value(190.0)})}); element(t46649, double(i32((num(({ const Value t46648[] = {Value(2.0)}; call(r_24350, undefined, t46648, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; call(mat5_24351, undefined, t46647, uint32_t(1)); }); Value rim4_24393 = ({ const Value t46650[] = {listed({Value(238.0), Value(232.0), Value(214.0)})}; call(mat5_24351, undefined, t46650, uint32_t(1)); }); double h4_24394 = 13.4;
(void)({ const Value t46651 = P14_24349; ({ const Value t46652[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(h4_24394)}), listed({Value((w_24360 - 3.0)), Value(h4_24394)}), listed({Value(w_24360), Value(h4_24394), Value(w_24360), Value((h4_24394 - 3.0))}), listed({Value(w_24360), Value(0.0)})}), wall4_24392}; invoke(t46651, NM(461), SITE(29510), t46652, uint32_t(2)); }); });
(void)f2788(0.0, w_24360, 4.0, i_24352, P14_24349, K_24348, L3_24355, mat5_24351);
{ double f3_24395 = 1.0;
for (; (f3_24395 < 4.0); (f3_24395 = (f3_24395 + 1.0))) {
{
(void)({ const Value t46654 = P14_24349; ({ const Value t46655[] = {Value((-0.3)), Value(((f3_24395 * 3.3) + 0.2)), Value((w_24360 + 0.5)), Value(0.4), rim4_24393, Value(false)}; invoke(t46654, NM(212), SITE(29511), t46655, uint32_t(6)); }); });
(void)({ double t46656 = ((f3_24395 * 3.3) + 0.8); Value t46657 = listed({Value(70.0), Value(80.0), Value(88.0)}); f2787(0.6, t46656, (w_24360 - 1.4), 2.5, 7.0, 1.0, t46657, (20.0 + f3_24395), i_24352, c2_24356, P14_24349, K_24348, L3_24355); });
}
} }
(void)({ const Value t46658 = P14_24349; ({ const Value t46659[] = {Value((w_24360 * 0.36)), Value(h4_24394), Value((w_24360 * 0.22)), Value(3.4), wall4_24392}; invoke(t46658, NM(212), SITE(29512), t46659, uint32_t(5)); }); });
(void)({ const Value t46660 = P14_24349; ({ const Value t46661[] = {listed({listed({listed({Value((w_24360 * 0.47)), Value((h4_24394 + 3.4))}), listed({Value((w_24360 * 0.47)), Value((h4_24394 + 7.0))})})}), ({ const Value t46662[] = {listed({Value(206.0), Value(202.0), Value(190.0)})}; call(mat5_24351, undefined, t46662, uint32_t(1)); }), Value(1.2)}; invoke(t46660, NM(213), SITE(29513), t46661, uint32_t(3)); }); });
if (equal(named_24358, Value(4.0))) {
(void)({ const Value t46663 = P14_24349; ({ const Value t46664[] = {TX(2015), Value((w_24360 * 0.47)), Value((h4_24394 + 1.0)), Value(1.0), ({ const Value t46665 = K_24348; ({ const Value t46666[] = {listed({Value(70.0), Value(56.0), Value(50.0)}), Value(0.8)}; invoke(t46665, NM(198), SITE(29514), t46666, uint32_t(2)); }); })}; invoke(t46663, NM(60), SITE(29515), t46664, uint32_t(5)); }); });
}
}
} else {
if (less(u_24359, Value(0.82), 0)) {
{
{ double e_24396 = 0.0;
for (; (e_24396 < 3.0); (e_24396 = (e_24396 + 1.0))) {
{
double a2_24397 = (e_24396 * 7.2); Value q2_24398 = ({ Value t46669 = G.STRONG_1990; element(t46669, double(i32((num(({ const Value t46668[] = {Value((10.0 + e_24396))}; call(r_24350, undefined, t46668, uint32_t(1)); })) * 9.0)) | i32(0.0))); });
(void)({ const Value t46670 = P14_24349; ({ const Value t46671[] = {Value(a2_24397), Value(0.1), Value(6.2), Value(2.6), ({ const Value t46672[] = {q2_24398}; call(mat5_24351, undefined, t46672, uint32_t(1)); })}; invoke(t46670, NM(212), SITE(29516), t46671, uint32_t(5)); }); });
if (less(get(P14_24349, NM(200), SITE(29517)), Value(4.0), 1)) {
(void)({ const Value t46673 = P14_24349; ({ const Value t46674[] = {({ const Value t46675 = global(NM(136), SITE(29518)); ({ const Value t46676[] = {made(SHAPE(10), {Value(15.0)}), Value(function(w2790, "", 2, {Value(a2_24397)}, 2))}; invoke(t46675, NM(80), SITE(29519), t46676, uint32_t(2)); }); }), ({ const Value t46677[] = {K_24348, Value(0.13)}; call(G.shade6_2189, undefined, t46677, uint32_t(2)); }), Value(0.6)}; invoke(t46673, NM(213), SITE(29520), t46674, uint32_t(3)); }); });
}
(void)({ const Value t46678 = P14_24349; ({ const Value t46679[] = {Value((a2_24397 + 0.6)), Value(0.9), Value(2.8), Value(1.3), ({ const Value t46680 = K_24348; ({ const Value t46681[] = {({ const Value t46682 = K_24348; ({ const Value t46683[] = {({ const Value t46684 = L3_24355; ({ const Value t46685[] = {listed({Value(54.0), Value(54.0), Value(58.0)})}; invoke(t46684, NM(237), SITE(29521), t46685, uint32_t(1)); }); }), G.WARM13_2183, Value((0.75 * num(get(L3_24355, NM(189), SITE(29522)))))}; invoke(t46682, NM(199), SITE(29523), t46683, uint32_t(3)); }); })}; invoke(t46680, NM(198), SITE(29524), t46681, uint32_t(1)); }); })}; invoke(t46678, NM(212), SITE(29525), t46679, uint32_t(5)); }); });
(void)({ const Value t46686 = P14_24349; ({ const Value t46687[] = {listed({listed({Value((a2_24397 + 0.3)), Value(2.2)}), listed({Value(a2_24397), Value(2.9)}), listed({Value((a2_24397 + 3.9)), Value(2.9)}), listed({Value((a2_24397 + 3.7)), Value(2.2)})}), ({ const Value t46688[] = {({ Value t46690 = G.STRONG_1990; element(t46690, double(i32((num(({ const Value t46689[] = {Value((20.0 + e_24396))}; call(r_24350, undefined, t46689, uint32_t(1)); })) * 9.0)) | i32(0.0))); })}; call(mat5_24351, undefined, t46688, uint32_t(1)); })}; invoke(t46686, NM(211), SITE(29526), t46687, uint32_t(2)); }); });
(void)({ const Value t46691 = P14_24349; ({ const Value t46692[] = {Value((a2_24397 + 4.2)), Value(0.1), Value(1.0), Value(2.0), ({ const Value t46693[] = {listed({Value(92.0), Value(74.0), Value(62.0)})}; call(mat5_24351, undefined, t46693, uint32_t(1)); })}; invoke(t46691, NM(212), SITE(29527), t46692, uint32_t(5)); }); });
(void)({ const Value t46694 = P14_24349; ({ const Value t46695[] = {({ Value t46696 = listed({TX(2016), TX(2017), TX(2018), TX(2019), TX(2020), TX(2021)}); element(t46696, Jmod(double(i32(num(add(i_24352, Value(e_24396)))) & i32(255.0)), 6.0)); }), Value((a2_24397 + 3.1)), Value(2.82), Value(0.5), ({ const Value t46697 = K_24348; ({ const Value t46698[] = {listed({Value(44.0), Value(38.0), Value(38.0)}), Value(0.9)}; invoke(t46697, NM(198), SITE(29528), t46698, uint32_t(2)); }); })}; invoke(t46694, NM(60), SITE(29529), t46695, uint32_t(5)); }); });
if ((less(({ const Value t46699[] = {Value((30.0 + e_24396))}; call(r_24350, undefined, t46699, uint32_t(1)); }), Value(0.8), 0) && less(({ const Value t46700[] = {K_24348, add(i_24352, Value(e_24396))}; call(G.day10_1982, undefined, t46700, uint32_t(2)); }), Value(0.4), 1))) {
(void)({ const Value t46701 = K_24348; ({ const Value t46702[] = {add(add(X_24354, Value(a2_24397)), Value(1.8)), Value(60.0), ({ Obj* t46703 = object(2); copyInto(t46703, ({ const Value t46704 = K_24348; ({ const Value t46705[] = {add(i_24352, Value(e_24396))}; invoke(t46704, NM(330), SITE(29530), t46705, uint32_t(1)); }); })); t46703->put(NM(96), Value((truthy(double(i32(e_24396) & i32(1.0))) ? 1.0 : (-1.0)))); Value{t46703}; })}; invoke(t46701, NM(107), SITE(29531), t46702, uint32_t(3)); }); });
}
}
} }
(void)({ Value t46708 = add(add(X_24354, Value(w_24360)), Value(0.6)); Value t46709 = ({ 0.0; undefined; }); f2531(K_24348, TX(1963), t46708, Value(61.0), Value(8.0), i_24352, mat5_24351, t46709, ({ const Value t46706 = P14_24349; ({ const Value t46707[] = {Value(0.0)}; invoke(t46706, NM(207), SITE(29532), t46707, uint32_t(1)); }); })); });
}
} else {
if (less(u_24359, Value(0.93), 0)) {
{
double fl_24401 = (5.0 + double(i32((num(({ const Value t46710[] = {Value(2.0)}; call(r_24350, undefined, t46710, uint32_t(1)); })) * 5.0)) | i32(0.0))); Value wall4_24402 = ({ const Value t46711[] = {({ Value t46713 = listed({listed({Value(204.0), Value(150.0), Value(116.0)}), listed({Value(190.0), Value(184.0), Value(166.0)}), listed({Value(220.0), Value(200.0), Value(160.0)})}); element(t46713, double(i32((num(({ const Value t46712[] = {Value(3.0)}; call(r_24350, undefined, t46712, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; call(mat5_24351, undefined, t46711, uint32_t(1)); });
(void)({ const Value t46714 = P14_24349; ({ const Value t46715[] = {Value(0.0), Value(0.0), Value(w_24360), Value(((fl_24401 * 3.0) + 0.4)), wall4_24402}; invoke(t46714, NM(212), SITE(29533), t46715, uint32_t(5)); }); });
(void)f2787(0.5, 0.4, (w_24360 - 1.0), (fl_24401 * 3.0), 6.0, fl_24401, listed({Value(70.0), Value(78.0), Value(84.0)}), 31.0, i_24352, c2_24356, P14_24349, K_24348, L3_24355);
{ double f3_24403 = 0.0;
for (; (f3_24403 < fl_24401); (f3_24403 = (f3_24403 + 1.0))) {
{
(void)({ const Value t46717 = P14_24349; ({ const Value t46718[] = {Value(0.4), Value(((f3_24403 * 3.0) + 0.3)), Value((w_24360 * 0.4)), Value(0.9), ({ const Value t46719[] = {({ Value t46721 = G.STRONG_1990; element(t46721, double(i32((num(({ const Value t46720[] = {Value(4.0)}; call(r_24350, undefined, t46720, uint32_t(1)); })) * 9.0)) | i32(0.0))); })}; call(mat5_24351, undefined, t46719, uint32_t(1)); }), Value(less(get(P14_24349, NM(200), SITE(29534)), Value(4.0), 1))}; invoke(t46717, NM(212), SITE(29535), t46718, uint32_t(6)); }); });
(void)({ const Value t46722 = P14_24349; ({ const Value t46723[] = {Value((w_24360 * 0.56)), Value(((f3_24403 * 3.0) + 0.3)), Value((w_24360 * 0.4)), Value(0.9), ({ const Value t46724[] = {({ Value t46726 = G.STRONG_1990; element(t46726, double(i32((num(({ const Value t46725[] = {Value(4.0)}; call(r_24350, undefined, t46725, uint32_t(1)); })) * 9.0)) | i32(0.0))); })}; call(mat5_24351, undefined, t46724, uint32_t(1)); }), Value(less(get(P14_24349, NM(200), SITE(29536)), Value(4.0), 1))}; invoke(t46722, NM(212), SITE(29537), t46723, uint32_t(6)); }); });
}
} }
{ double e_24404 = 0.0;
for (; (e_24404 < 4.0); (e_24404 = (e_24404 + 1.0))) {
(void)({ const Value t46728 = P14_24349; ({ const Value t46729[] = {listed({listed({listed({Value((w_24360 * (0.1 + (0.24 * e_24404)))), Value(((fl_24401 * 3.0) + 0.4))}), listed({Value((w_24360 * (0.1 + (0.24 * e_24404)))), Value(((fl_24401 * 3.0) + 1.6))})})}), ({ const Value t46730[] = {listed({Value(140.0), Value(142.0), Value(144.0)})}; call(mat5_24351, undefined, t46730, uint32_t(1)); }), Value(1.0)}; invoke(t46728, NM(213), SITE(29538), t46729, uint32_t(3)); }); });
} }
}
} else {
for (Walk t46731(listed({Value(4.0), Value(12.0), Value(19.0)})); t46731.next();) { Value a2_24405 = t46731.now();
(void)({ Value t46735 = (equal(a2_24405, Value(12.0)) ? TX(1963) : TX(1964)); Value t46736 = add(X_24354, a2_24405); double t46737 = (8.0 + (2.0 * num(({ const Value t46732[] = {a2_24405}; call(r_24350, undefined, t46732, uint32_t(1)); })))); Value t46738 = add(i_24352, a2_24405); Value t46739 = ({ 0.0; undefined; }); f2531(K_24348, t46735, t46736, Value(61.0), Value(t46737), t46738, mat5_24351, t46739, ({ const Value t46733 = P14_24349; ({ const Value t46734[] = {Value(0.0)}; invoke(t46733, NM(207), SITE(29539), t46734, uint32_t(1)); }); })); });
}
}
}
}
}
}
return undefined;
}
Value w2784(const Call& c) { (void)c;  return Value(f2784(c[0], c[1], c[2], c[3], c[4], c[5], c[6])); }
// function 74265
Value w2786(const Call& c) { Globals& G = *now_; (void)c;   const Value K_24348 = c.fn->held_()[0];  Value j_24364 = c[0]; 
return ({ const Value t46740[] = {get(get(K_24348, NM(101), SITE(29543)), NM(86), SITE(29544)), Value(2551.0), j_24364}; call(G.hash_29, undefined, t46740, uint32_t(3)); });
}
// grid2 74266
Value f2787(double a2_24365, double y_24366, double ww_24367, double h4_24368, double n3_24369, double fl_24370, Value dark4_24371, double k0_24372, Value i_24352, Value c2_24356, Value P14_24349, Value K_24348, Value L3_24355) { Globals& G = *now_; 
Value g_24373 = Value(object());
{ double e_24374 = 0.0;
for (; (e_24374 < fl_24370); (e_24374 = (e_24374 + 1.0))) {
{ double k_24375 = 0.0;
for (; (k_24375 < n3_24369); (k_24375 = (k_24375 + 1.0))) {
(void)({ const Value t46747 = ({ const Value t46744 = g_24373; const Value t46745 = Value(std::floor((num(({ const Value t46746[] = {i_24352, Value(((e_24374 * 19.0) + k0_24372)), Value(k_24375)}; call(G.hash_29, undefined, t46746, uint32_t(3)); })) * 6.0))); Value t46743 = element(t46744, t46745); if (!truthy(t46743)) { t46743 = Value(array()); put(t46744, t46745, t46743); } t46743; }); ({ const Value t46748[] = {listed({Value((a2_24365 + (((k_24375 + 0.16) * ww_24367) / n3_24369))), Value((y_24366 + (((e_24374 + 0.22) * h4_24368) / fl_24370)))})}; invoke(t46747, NM(5), SITE(29545), t46748, uint32_t(1)); }); });
} }
} }
for (Keys t46749(g_24373); t46749.next();) { Value key7_24376 = t46749.now();
{
(void)({ const Value t46750 = c2_24356; invoke(t46750, NM(141), SITE(29546), nullptr, uint32_t(0)); });
for (Walk t46751(element(g_24373, key7_24376)); t46751.next();) { const Value t46752 = listOf(t46751.now()); Value x_24377 = element(t46752, 0.0); Value b_24378 = element(t46752, 1.0);
(void)({ const Value t46753 = c2_24356; ({ const Value t46754[] = {({ const Value t46755 = P14_24349; ({ const Value t46756[] = {x_24377}; invoke(t46755, NM(90), SITE(29547), t46756, uint32_t(1)); }); }), ({ const Value t46757 = P14_24349; ({ const Value t46758[] = {add(b_24378, Value(((h4_24368 / fl_24370) * 0.58)))}; invoke(t46757, NM(207), SITE(29548), t46758, uint32_t(1)); }); }), Value((((ww_24367 / n3_24369) * 0.68) * num(get(P14_24349, NM(200), SITE(29549))))), Value((((h4_24368 / fl_24370) * 0.58) * num(get(P14_24349, NM(200), SITE(29550)))))}; invoke(t46753, NM(235), SITE(29551), t46754, uint32_t(4)); }); });
}
(void)({ const Value t46769 = ({ const Value t46759 = K_24348; ({ const Value t46760[] = {({ const Value t46761 = K_24348; ({ const Value t46762[] = {({ const Value t46763 = K_24348; ({ const Value t46764[] = {({ const Value t46765 = L3_24355; ({ const Value t46766[] = {dark4_24371}; invoke(t46765, NM(237), SITE(29552), t46766, uint32_t(1)); }); }), get(L3_24355, NM(246), SITE(29553)), Value((0.16 + (0.05 * num(key7_24376))))}; invoke(t46763, NM(199), SITE(29554), t46764, uint32_t(3)); }); }), ((Jmod(num(key7_24376), 3.0) == 2.0) ? listed({Value(206.0), Value(226.0), Value(255.0)}) : G.WARM13_2183), Value((0.9 * num(({ const Value t46767 = L3_24355; ({ const Value t46768[] = {Value(((num(key7_24376) + 0.5) / 6.0)), Value((0.37 + (0.1 * num(key7_24376))))}; invoke(t46767, NM(239), SITE(29555), t46768, uint32_t(2)); }); }))))}; invoke(t46761, NM(199), SITE(29556), t46762, uint32_t(3)); }); })}; invoke(t46759, NM(198), SITE(29557), t46760, uint32_t(1)); }); }); set(c2_24356, NM(49), t46769, SITE(29558)); t46769; });
(void)({ const Value t46770 = c2_24356; invoke(t46770, NM(143), SITE(29559), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// robed 75067
Value f2803(Value K_24468, Value X_24469, Value z_24470, Value i_24471, Value dir_24472, Value walk4_24473) { Globals& G = *now_; if (missing(dir_24472)) dir_24472 = Value(1.0); 
double s2_24474 = (equal(walk4_24473, ({ 0.0; undefined; })) ? 0.0 : (std::sin(num(walk4_24473)) * 0.07)); Value q2_24475 = ({ Value t46910 = listed({listed({Value(214.0), Value(206.0), Value(186.0)}), listed({Value(96.0), Value(116.0), Value(150.0)}), listed({Value(150.0), Value(104.0), Value(74.0)}), listed({Value(226.0), Value(222.0), Value(210.0)}), listed({Value(112.0), Value(84.0), Value(96.0)}), listed({Value(124.0), Value(134.0), Value(104.0)})}); element(t46910, Jmod(double(i32(num(i_24471)) & i32(255.0)), 6.0)); });
(void)({ const Value t46911 = K_24468; ({ const Value t46912[] = {X_24469, z_24470, ({ Obj* t46913 = object(4); copyInto(t46913, ({ const Value t46914 = K_24468; ({ const Value t46915[] = {i_24471}; invoke(t46914, NM(330), SITE(29637), t46915, uint32_t(1)); }); })); t46913->put(NM(96), dir_24472); t46913->put(NM(93), walk4_24473); t46913->put(NM(113), TX(2027)); Value{t46913}; })}; invoke(t46911, NM(107), SITE(29638), t46912, uint32_t(3)); }); });
Value P14_24476 = ({ const Value t46916[] = {K_24468, X_24469, z_24470, dir_24472, listed({listed({Value(((-0.27) - s2_24474)), Value(0.1)}), listed({Value((-0.2)), Value(1.44)}), listed({Value(0.08), Value(1.5)}), listed({Value(0.2), Value(1.4)}), listed({Value((0.27 + s2_24474)), Value(0.1)})}), q2_24475}; call(G.cloth_2212, undefined, t46916, uint32_t(6)); });
if ((!(Jmod(double(i32(num(i_24471)) & i32(255.0)), 3.0) == 1.0) && less(get(P14_24476, NM(200), SITE(29639)), Value(3.0), 1))) {
(void)({ const Value t46917 = P14_24476; ({ const Value t46918[] = {listed({listed({Value((-0.16)), Value(1.52)}), listed({Value((-0.17)), Value(1.74)}), listed({Value(0.0), Value(1.86)}), listed({Value(0.15), Value(1.76)}), listed({Value(0.14), Value(1.66)}), listed({Value((-0.02)), Value(1.62)})}), ({ const Value t46919 = K_24468; ({ const Value t46920[] = {({ const Value t46921 = K_24468; ({ const Value t46922[] = {({ const Value t46923 = get(K_24468, NM(154), SITE(29640)); ({ const Value t46924[] = {(truthy(Jmod(double(i32(num(i_24471)) & i32(255.0)), 2.0)) ? listed({Value(236.0), Value(232.0), Value(220.0)}) : q2_24475)}; invoke(t46923, NM(237), SITE(29641), t46924, uint32_t(1)); }); }), get(get(K_24468, NM(154), SITE(29642)), NM(63), SITE(29643)), Value((0.3 * num(get(get(K_24468, NM(154), SITE(29644)), NM(189), SITE(29645)))))}; invoke(t46921, NM(199), SITE(29646), t46922, uint32_t(3)); }); })}; invoke(t46919, NM(198), SITE(29647), t46920, uint32_t(1)); }); })}; invoke(t46917, NM(211), SITE(29648), t46918, uint32_t(2)); }); });
}
return undefined;
}
// function 76936
Value w2808(const Call& c) { (void)c;   const double G15_24490 = num(c.fn->held_()[0]);  Value y_24516 = c[0]; 
return listed({listed({Value(0.25), y_24516}), listed({Value((G15_24490 - 0.25)), y_24516})});
}
// r 78284
Value f2814(double e_24611, Value world_24590, Value n3_24575, Box* i_24602) { Globals& G = *now_; 
return ({ const Value t47236[] = {get(world_24590, NM(86), SITE(29822)), Value(((1660.0 + e_24611) + (num(n3_24575) * 9.0))), i_24602->v}; call(G.hash_29, undefined, t47236, uint32_t(3)); });
}
// function 80831
Value w2887(const Call& c) { (void)c;   const double a2_25339 = num(c.fn->held_()[0]); const double b_25340 = num(c.fn->held_()[1]);  const Value t48699 = listOf(c[0]); Value x_25345 = element(t48699, 0.0); Value y_25346 = element(t48699, 1.0); 
return listed({Value(Jmin(num(x_25345), (a2_25339 + b_25340))), y_25346});
}
// put 85492
Value w2951(const Call& c) { (void)c;   const Value U2_25834 = c.fn->held_()[0]; const double X_25836 = num(c.fn->held_()[1]); const double z_25837 = num(c.fn->held_()[2]);  Value k_25860 = c[0]; Value x_25861 = c[1]; Value dz_25862 = c[2]; Value w_25863 = c[3]; Value h4_25864 = c[4]; Value t50009 = c[5]; if (t50009.undef()) t50009 = Value(0.0); Value sd_25865 = t50009; 
return ({ const Value t50010 = U2_25834; ({ const Value t50011[] = {add(TX(2094), k_25860), add(Value(X_25836), x_25861), add(Value(z_25837), dz_25862), w_25863, h4_25864, sd_25865, Value(function(w2952, "", 1, {k_25860, w_25863, h4_25864, sd_25865}, 2))}; invoke(t50010, NM(918), SITE(31450), t50011, uint32_t(7)); }); });
}
// puffs2 85861
Value f2984(Value K_26146, double X_26147, double z_26148, Value g_26149, double r_26150, double seed2_26151) { Globals& G = *now_; 
if (truthy(get(K_26146, NM(1575), SITE(31873)))) {
return undefined;
}
({ const Value t50639 = G.fumes_2592; const Value t50641 = get(t50639, NM(97), SITE(31874)); const double t50642 = (num(t50641) + 1.0); set(t50639, NM(97), Value(t50642), SITE(31875)); t50642; });
{ double i_26152 = 0.0;
for (; (i_26152 < 4.0); (i_26152 = (i_26152 + 1.0))) {
{
Value u_26153 = ({ Value t50645 = get(K_26146, NM(105), SITE(31876)); double t50646 = i_26152; f47(t50645, 0.07, t50646, Value(4.0), ({ const Value t50644[] = {Value(seed2_26151), Value(3.0)}; call(G.hash_29, undefined, t50644, uint32_t(2)); })); }); double m3_26154 = ({ Value t50647 = get(K_26146, NM(166), SITE(31877)); (num(t50647) / num(add(Value(z_26148), get(K_26146, NM(257), SITE(31878))))); });
(void)({ const Value t50648[] = {K_26146, ({ const Value t50649 = K_26146; ({ const Value t50650[] = {Value((X_26147 + ({ double t50652 = (6.0 * num(u_26153)); (t50652 * std::sin(({ double t50651 = i_26152; (t50651 + (num(get(K_26146, NM(105), SITE(31879))) * 0.1)); }))); }))), Value(z_26148)}; invoke(t50649, NM(268), SITE(31880), t50650, uint32_t(2)); }); }), ({ const Value t50653 = K_26146; ({ const Value t50654[] = {add(g_26149, Value(((24.0 * num(u_26153)) * r_26150))), Value(z_26148)}; invoke(t50653, NM(269), SITE(31881), t50654, uint32_t(2)); }); }), Value((((3.0 + (12.0 * num(u_26153))) * r_26150) * m3_26154)), ({ const Value t50655 = K_26146; ({ const Value t50656[] = {({ const Value t50657 = get(K_26146, NM(154), SITE(31882)); ({ const Value t50658[] = {listed({Value(206.0), Value(210.0), Value(214.0)})}; invoke(t50657, NM(237), SITE(31883), t50658, uint32_t(1)); }); }), get(get(K_26146, NM(154), SITE(31884)), NM(63), SITE(31885)), Value(0.2)}; invoke(t50655, NM(199), SITE(31886), t50656, uint32_t(3)); }); }), Value((0.3 * std::sin((M_PI * num(u_26153)))))}; call(G.glow2_2080, undefined, t50648, uint32_t(6)); });
}
} }
return undefined;
}
// look3 85873
Value f2985(Value id_26155) { Globals& G = *now_; 
bool she_26158 = less(f2986(1.0, id_26155), Value(0.5), 0); bool kid3_26159 = less(f2986(2.0, id_26155), Value(0.12), 0); Value o_26160 = made(SHAPE(466), {f2987(G.CLOTH4_2593, 3.0, id_26155), f2987(G.LEGS5_2594, 4.0, id_26155), f2987(G.HAIR3_2595, 5.0, id_26155), f2987(G.SKIN5_2596, 6.0, id_26155), (less(f2986(7.0, id_26155), Value(0.4), 0) ? TX(56) : TX(2101)), Value((kid3_26159 ? (0.58 + (0.2 * num(f2986(8.0, id_26155)))) : ((she_26158 ? 0.94 : 1.0) * (0.95 + (0.1 * num(f2986(8.0, id_26155)))))))});
if (she_26158) {
{
(void)({ const double t50659 = 1.0; put(o_26160, (less(f2986(9.0, id_26155), Value(0.4), 0) ? TX(57) : (less(f2986(9.0, id_26155), Value(0.7), 0) ? TX(148) : TX(59))), Value(t50659)); t50659; });
if (less(f2986(10.0, id_26155), Value(0.3), 0)) {
{
(void)({ const double t50660 = (0.6 + (0.4 * num(f2986(11.0, id_26155)))); set(o_26160, NM(120), Value(t50660), SITE(31887)); t50660; });
(void)({ const Value t50661 = f2987(G.CLOTH4_2593, 12.0, id_26155); set(o_26160, NM(113), t50661, SITE(31888)); t50661; });
}
}
}
} else {
if ((less(f2986(9.0, id_26155), Value(0.2), 0) && !kid3_26159)) {
(void)({ const double t50662 = 1.0; set(o_26160, NM(121), Value(t50662), SITE(31889)); t50662; });
}
}
if (less(f2986(13.0, id_26155), Value(0.16), 0)) {
{
(void)({ const double t50663 = (less(f2986(14.0, id_26155), Value(0.5), 0) ? 1.0 : 2.0); set(o_26160, NM(125), Value(t50663), SITE(31890)); t50663; });
(void)({ const Value t50664 = f2987(G.CLOTH4_2593, 15.0, id_26155); set(o_26160, NM(126), t50664, SITE(31891)); t50664; });
}
}
if (less(f2986(16.0, id_26155), Value(0.24), 0)) {
(void)({ const double t50665 = 1.0; set(o_26160, NM(127), Value(t50665), SITE(31892)); t50665; });
}
if (less(f2986(17.0, id_26155), Value(0.16), 0)) {
(void)({ const Value t50666 = f2987(G.CLOTH4_2593, 18.0, id_26155); set(o_26160, NM(129), t50666, SITE(31893)); t50666; });
}
return o_26160;
}
// function 86101
Value w3011(const Call& c) { (void)c;   const Value q2_26310 = c.fn->held_()[0];  Value e_26315 = c[0]; 
return listed({listed({e_26315, Value((num(element(q2_26310, 2.0)) - 0.13))}), listed({e_26315, add(element(q2_26310, 2.0), Value(0.65))})});
}
// apron 86996
Value f3114(Value K_26901, Value t_26902) { 
for (Walk t52575(get(t_26902, NM(1316), SITE(33004))); t52575.next();) { Value h4_26903 = t52575.now();
(void)f3115(K_26901, h4_26903);
}
return undefined;
}
Value w3114(const Call& c) { (void)c;  return Value(f3114(c[0], c[1])); }
// span 87238
Value w3146(const Call& c) { (void)c;   const Value a2_27085 = c.fn->held_()[0]; const Value b_27086 = c.fn->held_()[1];  Value z_27093 = c[0]; Value pad2_27094 = c[1]; 
return listed({Value((num(a2_27085) - num(pad2_27094))), add(b_27086, pad2_27094)});
}
// function 87633
Value w3180(const Call& c) { (void)c;   const Value c2_27314 = c.fn->held_()[0];  Value p_27363 = c[0]; Value i_27364 = c[1]; 
return ({ const Value t53467 = c2_27314; const Value t53468 = element(t53467, (truthy(i_27364) ? TX(89) : TX(90))); ({ const Value t53469[] = {element(p_27363, 0.0), element(p_27363, 1.0)}; call(t53468, t53467, t53469, uint32_t(2)); }); });
}
// flash2 87684
Value f3181(Value K_27379) { Globals& G = *now_; 
const Value t53470 = K_27379; needObject(t53470); Value w_27380 = get(t53470, NM(101), SITE(33637)); Value time_27381 = get(t53470, NM(105), SITE(33638)); Value s2_27382 = get(t53470, NM(64), SITE(33639)); Value c2_27383 = get(t53470, NM(110), SITE(33640)); Value L3_27384 = get(t53470, NM(154), SITE(33641)); Value f3_27385 = get(t53470, NM(166), SITE(33642)); Value dz_27386 = get(t53470, NM(257), SITE(33643)); Value e_27387 = f3161(get(w_27380, NM(86), SITE(33644)), TX(2151), time_27381);
if (!truthy(e_27387)) {
return undefined;
}
Value m3_27388 = ({ const Value t53471 = G.kept6_2639; ({ const Value t53472[] = {w_27380}; invoke(t53471, NM(159), SITE(33645), t53472, uint32_t(1)); }); });
if (!truthy(m3_27388)) {
(void)({ const Value t53473 = G.kept6_2639; ({ const Value t53474[] = {w_27380, (m3_27388 = Value(object()))}; invoke(t53473, NM(162), SITE(33646), t53474, uint32_t(2)); }); });
}
if (({ Value t53478 = ({ Value t53476; t53476 = ({ const Value t53477 = get(m3_27388, NM(548), SITE(33647)); if (t53477.none()) goto L53475; get(t53477, NM(97), SITE(33648)); }); L53475: t53476; }); !equal(t53478, get(e_27387, NM(97), SITE(33649))); })) {
(void)({ Value t53482 = m3_27388; ({ const Value t53481 = made(SHAPE(498), {get(e_27387, NM(97), SITE(33650)), add(s2_27382, Value(((num(({ const Value t53479 = e_27387; ({ const Value t53480[] = {Value(4.0)}; invoke(t53479, NM(108), SITE(33651), t53480, uint32_t(1)); }); })) - 0.15) * 1700.0)))}); set(t53482, NM(548), t53481, SITE(33652)); t53481; }); });
}
Value X_27389 = get(get(m3_27388, NM(548), SITE(33653)), NM(90), SITE(33654)); double z_27390 = 3300.0; Value x_27391 = ({ const Value t53483 = K_27379; ({ const Value t53484[] = {X_27389, Value(z_27390)}; invoke(t53483, NM(268), SITE(33655), t53484, uint32_t(2)); }); }); Value y_27392 = ({ const Value t53485 = K_27379; ({ const Value t53486[] = {({ const Value t53487 = get(K_27379, NM(63), SITE(33656)); ({ const Value t53488[] = {X_27389, Value(z_27390)}; invoke(t53487, NM(6), SITE(33657), t53488, uint32_t(2)); }); }), Value(z_27390)}; invoke(t53485, NM(269), SITE(33658), t53486, uint32_t(2)); }); }); double k_27393 = (num(f3_27385) / num(add(Value(z_27390), dz_27386))); Value t_27394 = get(e_27387, NM(104), SITE(33659));
if ((std::fabs((num(X_27389) - num(s2_27382))) > 5000.0)) {
return undefined;
}
if (less(t_27394, Value(0.5), 0)) {
{
double a2_27398 = (less(t_27394, Value(0.06), 0) ? (num(t_27394) / 0.06) : std::exp(((-(num(t_27394) - 0.06)) * 8.0)));
(void)({ const Value t53489[] = {c2_27383, x_27391, Value((num(y_27392) - 1.0)), Value(34.0), listed({Value(255.0), Value(246.0), Value(226.0)}), Value(a2_27398)}; call(G.lamp6_2641, undefined, t53489, uint32_t(6)); });
(void)({ const Value t53490[] = {c2_27383, x_27391, Value((num(y_27392) - 1.0)), Value(2.0), listed({Value(255.0), Value(255.0), Value(255.0)}), Value(a2_27398)}; call(G.dot_2642, undefined, t53490, uint32_t(6)); });
}
}
Value col_27395 = ({ const Value t53491[] = {({ const Value t53492 = L3_27384; ({ const Value t53493[] = {listed({Value(196.0), Value(195.0), Value(190.0)})}; invoke(t53492, NM(237), SITE(33660), t53493, uint32_t(1)); }); }), get(L3_27384, NM(63), SITE(33661)), Value(0.1)}; call(G.mixc_1469, undefined, t53491, uint32_t(3)); }); double V3_27396 = (34.0 + (16.0 * num(({ const Value t53494 = e_27387; ({ const Value t53495[] = {Value(5.0)}; invoke(t53494, NM(108), SITE(33662), t53495, uint32_t(1)); }); })))); double g_27397 = 1.62;
{ Box* i_27399 = box(Value(0.0));
for (bool t53496 = false;; t53496 = true) { if (t53496) { i_27399 = box(i_27399->v); (i_27399->v = Value((num(i_27399->v) + 1.0)));
 } if (!less(i_27399->v, Value(60.0), 0)) break;
{
double v_27401 = (V3_27396 * (0.35 + (0.65 * num(f3182(1.0, w_27380, e_27387, i_27399))))); double a2_27402 = (0.72 + (0.24 * (num(f3182(2.0, w_27380, e_27387, i_27399)) - 0.5))); double d_27403 = (truthy(double(i32(num(i_27399->v)) & i32(1.0))) ? 1.0 : (-1.0)); double h4_27404 = ({ double t53497 = ((v_27401 * std::sin(a2_27402)) * num(t_27394)); (t53497 - (((g_27397 / 2.0) * num(t_27394)) * num(t_27394))); });
if ((h4_27404 < 0.0)) {
continue;
}
double o_27405 = ({ double t53498 = (((v_27401 * std::cos(a2_27402)) * num(t_27394)) * d_27403); (t53498 * (0.25 + (0.75 * std::sqrt((1.0 - Jpow(num(f3182(3.0, w_27380, e_27387, i_27399)), 2.0)))))); });
(void)({ const Value t53500 = ({ const Value t53499[] = {col_27395, Value((0.5 * (1.0 - ((0.5 * num(t_27394)) / 60.0))))}; call(G.css_1468, undefined, t53499, uint32_t(2)); }); set(c2_27383, NM(49), t53500, SITE(33663)); t53500; });
double q2_27406 = (1.1 + (num(t_27394) * 0.03));
(void)({ const Value t53501 = c2_27383; ({ const Value t53502[] = {Value((num(add(x_27391, Value((o_27405 * k_27393)))) - (q2_27406 / 2.0))), Value(((num(y_27392) - (h4_27404 * k_27393)) - (q2_27406 / 2.0))), Value(q2_27406), Value(q2_27406)}; invoke(t53501, NM(243), SITE(33664), t53502, uint32_t(4)); }); });
}
} }
return undefined;
}
// function 89674
Value w3268(const Call& c) { (void)c;   const Value x_28060 = c.fn->held_()[0]; const Value u_28081 = c.fn->held_()[1]; const Value R3_28061 = c.fn->held_()[2]; const Value h4_28067 = c.fn->held_()[3];  Value __28082 = c[0]; Value i_28083 = c[1]; 
double a2_28084 = (((num(i_28083) / 8.0) * M_PI) / 2.0);
return listed({add(x_28060, Value(((num(u_28081) * num(R3_28061)) * std::cos(a2_28084)))), Value(((std::sin(a2_28084) * num(R3_28061)) * num(h4_28067)))});
}
// r 90227
Value f3281(Value n3_28175, Value world_28151, Box* i_28170) { Globals& G = *now_; 
return ({ const Value t55261[] = {get(world_28151, NM(86), SITE(34720)), add(Value(3700.0), n3_28175), i_28170->v}; call(G.hash_29, undefined, t55261, uint32_t(3)); });
}
Value w3281(const Call& c) { (void)c; const Value world_28151 = c.fn->held_()[0]; Box* i_28170 = reinterpret_cast<Box*>(c.fn->held_()[1].b); return Value(f3281(c[0], world_28151, i_28170)); }
// function 92055
Value w3389(const Call& c) { (void)c;     Value v_29010 = c[0]; 
return Value((num(v_29010) * 0.9));
}
// has8 92637
Value w3451(const Call& c) { (void)c;   const Value l_29433 = c.fn->held_()[0];  Value q2_29436 = restArgs(c, 0); 
return ({ const Value t58217 = l_29433; ({ const Value t58218[] = {Value(function(w3452, "", 1, {q2_29436}, 2))}; invoke(t58217, NM(8), SITE(36261), t58218, uint32_t(1)); }); });
}
// r 92895
Value f3478(double n3_29588, double s2_29579) { Globals& G = *now_; 
return ({ const Value t58633[] = {Value(s2_29579), Value(n3_29588), Value(65.0)}; call(G.hash_29, undefined, t58633, uint32_t(3)); });
}
// warehouses 93605
Value f3522(Value K_30019, Value i_30020, Value T4_30021) { Globals& G = *now_; 
Value P14_30022 = ({ const Value t60003[] = {K_30019, T4_30021}; call(G.at6_2908, undefined, t60003, uint32_t(2)); }); Value f3_30023 = ({ const Value t60004[] = {K_30019}; call(G.near6_2076, undefined, t60004, uint32_t(1)); }); Value s2_30024 = get(i_30020, NM(86), SITE(37089));
{ double e_30025 = 0.0;
for (; (e_30025 < 3.0); (e_30025 = (e_30025 + 1.0))) {
{
double a2_30026 = ((-25.0) + (e_30025 * 17.0));
(void)({ const Value t60006 = P14_30022; ({ const Value t60007[] = {Value(a2_30026), Value(0.0), Value(16.0), Value(7.0), ({ const Value t60008[] = {listed({Value(160.0), Value(84.0), Value(64.0)})}; call(f3_30023, undefined, t60008, uint32_t(1)); })}; invoke(t60006, NM(212), SITE(37090), t60007, uint32_t(5)); }); });
(void)({ const Value t60009 = P14_30022; ({ const Value t60010[] = {listed({listed({Value((a2_30026 - 0.4)), Value(7.0)}), listed({Value((a2_30026 + 8.0)), Value(10.4)}), listed({Value((a2_30026 + 16.4)), Value(7.0)})}), ({ const Value t60011[] = {listed({Value(88.0), Value(92.0), Value(98.0)})}; call(f3_30023, undefined, t60011, uint32_t(1)); })}; invoke(t60009, NM(211), SITE(37091), t60010, uint32_t(2)); }); });
(void)({ const Value t60012 = P14_30022; ({ const Value t60013[] = {Value((a2_30026 + 5.0)), Value(0.0), Value(6.0), Value(4.6), ({ const Value t60014[] = {listed({Value(58.0), Value(74.0), Value(66.0)})}; call(f3_30023, undefined, t60014, uint32_t(1)); })}; invoke(t60012, NM(212), SITE(37092), t60013, uint32_t(5)); }); });
for (Walk t60015(listed({Value(1.6), Value(12.4)})); t60015.next();) { Value x_30027 = t60015.now();
(void)({ const Value t60016 = P14_30022; ({ const Value t60017[] = {add(Value(a2_30026), x_30027), Value(3.4), Value(2.0), Value(1.8), ({ const Value t60018 = K_30019; ({ const Value t60019[] = {({ const Value t60020 = K_30019; ({ const Value t60021[] = {({ const Value t60022 = get(K_30019, NM(154), SITE(37093)); ({ const Value t60023[] = {listed({Value(74.0), Value(82.0), Value(90.0)})}; invoke(t60022, NM(237), SITE(37094), t60023, uint32_t(1)); }); }), G.WARM21_2783, Value((0.8 * num(({ const Value t60024[] = {K_30019, ({ const Value t60025[] = {s2_30024, Value(e_30025), x_30027}; call(G.hash_29, undefined, t60025, uint32_t(3)); }), Value(0.6)}; call(G.windows2_2803, undefined, t60024, uint32_t(3)); }))))}; invoke(t60020, NM(199), SITE(37095), t60021, uint32_t(3)); }); })}; invoke(t60018, NM(198), SITE(37096), t60019, uint32_t(1)); }); })}; invoke(t60016, NM(212), SITE(37097), t60017, uint32_t(5)); }); });
}
(void)({ const Value t60026 = P14_30022; ({ const Value t60027[] = {Value(a2_30026), Value(5.6), Value(16.0), Value(0.3), ({ const Value t60028[] = {listed({Value(216.0), Value(206.0), Value(190.0)})}; call(f3_30023, undefined, t60028, uint32_t(1)); }), Value(false)}; invoke(t60026, NM(212), SITE(37098), t60027, uint32_t(6)); }); });
(void)({ const Value t60029 = P14_30022; ({ const Value t60030[] = {add(({ Value t60031 = listed({TX(2336), TX(2337), TX(2338)}); element(t60031, e_30025); }), TX(2339)), Value((a2_30026 + 8.0)), Value(7.4), Value(1.0), ({ const Value t60032[] = {listed({Value(236.0), Value(232.0), Value(220.0)})}; call(f3_30023, undefined, t60032, uint32_t(1)); })}; invoke(t60029, NM(60), SITE(37099), t60030, uint32_t(5)); }); });
}
} }
{ double e_30028 = 0.0;
for (; (e_30028 < 4.0); (e_30028 = (e_30028 + 1.0))) {
(void)({ const Value t60034 = P14_30022; ({ const Value t60035[] = {Value(((-26.0) + (e_30028 * 6.6))), Value(0.0), Value(6.1), Value(2.5), ({ const Value t60036[] = {({ Value t60038 = G.BAND_2789; element(t60038, ({ const Value t60037[] = {add(s2_30024, Value((e_30028 * 3.0))), Value(8.0)}; call(G.mod2_2856, undefined, t60037, uint32_t(2)); })); })}; call(f3_30023, undefined, t60036, uint32_t(1)); })}; invoke(t60034, NM(212), SITE(37100), t60035, uint32_t(5)); }); });
} }
(void)({ const Value t60039[] = {K_30019, add(get(i_30020, NM(64), SITE(37101)), Value(17.0)), Value((num(get(i_30020, NM(88), SITE(37102))) - 2.4)), TX(1982), Value(1.0), s2_30024}; call(G.park3_2911, undefined, t60039, uint32_t(6)); });
return undefined;
}
Value w3522(const Call& c) { (void)c;  return Value(f3522(c[0], c[1], c[2])); }
// h4 97699
Value f3593(double q3_30526, Value sd_30517, bool asia2_30515, Box* i_30518, double k_30516, Value n3_30509) { Globals& G = *now_; 
return ({ const Value t61052[] = {sd_30517, Value(((asia2_30515 ? 1400.0 : 3400.0) + q3_30526)), add(i_30518->v, Value(k_30516)), n3_30509}; call(G.hash_29, undefined, t61052, uint32_t(4)); });
}
// function 97747
Value w3603(const Call& c) { (void)c;     Value q2_30581 = c[0]; 
return ({ const Value t61143 = ({ const Value t61142 = ({ const Value t61141 = get(q2_30581, NM(1533), SITE(37662)); truthy(t61141) ? t61141 : get(q2_30581, NM(1532), SITE(37663)); }); truthy(t61142) ? t61142 : get(q2_30581, NM(1274), SITE(37664)); }); truthy(t61143) ? t61143 : Value(0.0); });
}
// bank4 98021
Value f3627(Value w_30787, Value X_30788, Value z_30789, Value h4_30790) { Globals& G = *now_; 
for (Walk t61364(({ const Value t61365[] = {w_30787, X_30788}; call(G.near8_3068, undefined, t61365, uint32_t(2)); })); t61364.next();) { Value g_30791 = t61364.now();
{
if ((less(X_30788, Value(({ Value t61366 = get(g_30791, NM(64), SITE(37800)); (num(t61366) - G.REACH3_3060); })), 0) || less(X_30788, ({ Value t61367 = get(g_30791, NM(65), SITE(37801)); add(t61367, Value(G.REACH3_3060)); }), 1))) {
continue;
}
double d_30792 = (num(z_30789) - num(({ const Value t61368[] = {({ const Value t61369 = w_30787; ({ const Value t61370[] = {X_30788}; invoke(t61369, NM(98), SITE(37802), t61370, uint32_t(1)); }); })}; call(G.farOf_43, undefined, t61368, uint32_t(1)); })));
if (((d_30792 <= 0.6) || (d_30792 > 170.0))) {
continue;
}
bool inn_30793 = (less(X_30788, get(g_30791, NM(64), SITE(37803)), 3) && less(X_30788, get(g_30791, NM(65), SITE(37804)), 2)); Value H6_30794 = ({ const Value t61371 = w_30787; ({ const Value t61372[] = {X_30788}; invoke(t61371, NM(344), SITE(37805), t61372, uint32_t(1)); }); }); double n3_30795 = ({ double t61375 = (1.6 * num(({ const Value t61373[] = {get(w_30787, NM(86), SITE(37806)), Value(850.0), Value((num(X_30788) / 60.0))}; call(G.noise_30, undefined, t61373, uint32_t(3)); }))); (t61375 + (0.7 * num(({ const Value t61374[] = {get(w_30787, NM(86), SITE(37807)), Value(851.0), Value((num(X_30788) / 13.0))}; call(G.noise_30, undefined, t61374, uint32_t(3)); })))); }); double up6_30796 = ((17.0 * (1.0 - std::exp(((-d_30792) / 24.0)))) + (n3_30795 * num(({ const Value t61376[] = {Value(d_30792), Value(3.0), Value(14.0)}; call(G.ease_28, undefined, t61376, uint32_t(3)); }))));
Value y_30797 = undefined;
if (inn_30793) {
(void)(y_30797 = Value(((num(add(H6_30794, Value(G.TOP4_3062))) - 0.1) + up6_30796)));
} else {
{
Value k_30798 = (less(X_30788, get(g_30791, NM(64), SITE(37812)), 0) ? ({ const Value t61377[] = {X_30788, Value(({ Value t61378 = get(g_30791, NM(64), SITE(37808)); (num(t61378) - G.REACH3_3060); })), get(g_30791, NM(64), SITE(37809))}; call(G.ease_28, undefined, t61377, uint32_t(3)); }) : Value((1.0 - num(({ const Value t61379[] = {X_30788, get(g_30791, NM(65), SITE(37810)), ({ Value t61380 = get(g_30791, NM(65), SITE(37811)); add(t61380, Value(G.REACH3_3060)); })}; call(G.ease_28, undefined, t61379, uint32_t(3)); })))));
(void)(y_30797 = add(H6_30794, Value((num(k_30798) * (({ double t61382 = G.TOP4_3062; (t61382 * num(({ const Value t61381[] = {Value(d_30792), Value(0.0), Value((6.0 + (10.0 * (1.0 - num(k_30798)))))}; call(G.ease_28, undefined, t61381, uint32_t(3)); }))); }) + up6_30796)))));
if (less(k_30798, Value(0.02), 0)) {
continue;
}
}
}
(void)(h4_30790 = Value(({ Value t61386 = h4_30790; Jmax(num(t61386), num(({ const Value t61383[] = {y_30797, Value(({ Value t61384 = y_30797; Jmin(num(t61384), num(h4_30790)); })), ({ const Value t61385[] = {Value(d_30792), Value(55.0), Value(160.0)}; call(G.ease_28, undefined, t61385, uint32_t(3)); })}; call(G.mix_26, undefined, t61383, uint32_t(3)); }))); })));
}
}
return h4_30790;
}
// tone3 98550
Value f3651(Value c2_30947, Value i_30948, double j_30949, double y_30950, Value B12_30912, double sd_30916) { Globals& G = *now_; 
return ({ const Value t61692[] = {c2_30947, Value(({ double t61696 = ({ double t61695 = (1.0 - (num(get(B12_30912, NM(1654), SITE(37957))) / 2.0)); (t61695 + ({ Value t61694 = get(B12_30912, NM(1654), SITE(37958)); (num(t61694) * num(({ const Value t61693[] = {Value(sd_30916), add(Value(1211.0), i_30948), Value(j_30949)}; call(G.hash_29, undefined, t61693, uint32_t(3)); }))); })); }); (t61696 * f3650(y_30950, B12_30912)); }))}; call(G.dim3_3094, undefined, t61692, uint32_t(2)); });
}
// uv 103770
Value f3871(Value t_32434, double y2_32435, Value w2_32436, Value U2_32278, double xs_32410, Value tube7_32409, Value card3_32267, double W8_32276, double T4_32277) { 
double k_32437 = (std::fabs((Jmod((Jmod(((num(t_32434) / (M_PI / 2.0)) + 1.0), 4.0) + 4.0), 4.0) - 2.0)) - 1.0);
(void)(k_32437 = (-k_32437));
return f3844(Value((xs_32410 + (((truthy(tube7_32409) ? ((-0.04) + (0.15 * k_32437)) : ((0.97 * k_32437) * 0.5)) * 2.0) * num(w2_32436)))), Value(y2_32435), card3_32267, W8_32276, T4_32277);
}
// function 103839
Value w3882(const Call& c) { (void)c;   Box* B12_32300 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* D9_32301 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value q2_32504 = c[0]; 
return listed({element(q2_32504, 0.0), element(q2_32504, 1.0), add(B12_32300->v, D9_32301->v)});
}
// body 104266
Value w3955(const Call& c) { (void)c;   const Value at14_32896 = c.fn->held_()[0]; const Value ex_32894 = c.fn->held_()[1]; const Value eb_32895 = c.fn->held_()[2]; const Value H6_32886 = c.fn->held_()[3];  Value s2_32900 = c[0]; 
return made(SHAPE(596), {at14_32896, ex_32894, eb_32895, get(H6_32886, NM(315), SITE(40164)), Value((truthy(({ const Value t64899 = ({ const Value t64898 = get(s2_32900, NM(1272), SITE(40165)); truthy(t64898) ? t64898 : Value(equal(get(s2_32900, NM(1686), SITE(40166)), TX(2399))); }); truthy(t64899) ? t64899 : Value(equal(get(s2_32900, NM(1686), SITE(40167)), TX(2096))); })) ? 0.0 : 8.0))});
}
// function 109100
Value w4327(const Call& c) { (void)c;     Value p_35048 = c[0]; 
return p_35048;
}
// add10 126655
Value f4467(Value side7_35818, Value ends4_35819, Value body4_35820, Value trim_35821, Value o_35822, double mid6_35823, Value n3_35824, Value gl_35809, Value q2_35810, Value out9_35811) { Globals& G = *now_; 
Value sh3_35825 = ({ const Value t70163[] = {gl_35809, made(SHAPE(655), {side7_35818, ends4_35819, body4_35820, trim_35821, get(q2_35810, NM(356), SITE(43105)), o_35822})}; call(G.shape9_6328, undefined, t70163, uint32_t(2)); });
(void)eraseName(sh3_35825, NM(450));
(void)({ const Value t70165 = ({ const Value t70164 = get(get(sh3_35825, NM(1702), SITE(43106)), NM(1), SITE(43107)); !t70164.none() ? t70164 : get(sh3_35825, NM(1702), SITE(43108)); }); set(sh3_35825, NM(1702), t70165, SITE(43109)); t70165; });
(void)({ const Value t70167 = ({ const Value t70166 = get(get(sh3_35825, NM(1303), SITE(43110)), NM(1), SITE(43111)); !t70166.none() ? t70166 : get(sh3_35825, NM(1303), SITE(43112)); }); set(sh3_35825, NM(1303), t70167, SITE(43113)); t70167; });
(void)({ const double t70168 = mid6_35823; set(sh3_35825, NM(528), Value(t70168), SITE(43114)); t70168; });
(void)({ const Value t70169 = n3_35824; set(sh3_35825, NM(97), t70169, SITE(43115)); t70169; });
(void)({ const Value t70170 = get(ends4_35819, NM(550), SITE(43116)); set(sh3_35825, NM(550), t70170, SITE(43117)); t70170; });
(void)({ const Value t70171 = out9_35811; ({ const Value t70172[] = {sh3_35825}; invoke(t70171, NM(5), SITE(43118), t70172, uint32_t(1)); }); });
return undefined;
}
// door4 146368
Value f4642(Value s2_36902, Value c2_36903, Box* cap4_36764, Box* stamp3_36746, Box* die2_36752) { Globals& G = *now_; 
if (truthy(({ const Value t72077 = get(c2_36903, NM(1901), SITE(44432)); truthy(t72077) ? t72077 : Value((less(get(c2_36903, NM(92), SITE(44433)), Value((-10.0)), 1) && !truthy(({ const Value t72075 = ({ Arr* t72070 = array(2); spread(t72070, ({ const Value t72071 = global(NM(2), SITE(44434)); ({ const Value t72072[] = {G.KITS_164}; invoke(t72071, NM(1278), SITE(44435), t72072, uint32_t(1)); }); })); spread(t72070, ({ const Value t72073 = global(NM(2), SITE(44436)); ({ const Value t72074[] = {G.DOOMED_165}; invoke(t72073, NM(1278), SITE(44437), t72074, uint32_t(1)); }); })); Value{t72070}; }); ({ const Value t72076[] = {Value(function(w4643, "", 1, {c2_36903}, 2))}; invoke(t72075, NM(8), SITE(44438), t72076, uint32_t(1)); }); })))); }))) {
return Value(array());
}
Value k_36904 = ({ const Value t72078[] = {get(c2_36903, NM(92), SITE(44439))}; call(G.kitOf_166, undefined, t72078, uint32_t(1)); }); Value off3_36905 = (!truthy(f4668(s2_36902, c2_36903, stamp3_36746)) ? TX(2710) : TX(26));
if (truthy(k_36904)) {
return listed({made(SHAPE(689), {TX(26), listed({made(SHAPE(690), {TX(2711), listed({TX(1101), Value(toStr(get(c2_36903, NM(1), SITE(44440))))}), glue({({ const Value t72079[] = {get(element(G.KITS_164, k_36904), NM(1182), SITE(44441))}; call(cap4_36764->v, undefined, t72079, uint32_t(1)); }), TX(2712)}), off3_36905})})})});
}
Value l_36906 = ({ const Value t72082 = ({ const Value t72080 = global(NM(2), SITE(44442)); ({ const Value t72081[] = {G.KITS_164}; invoke(t72080, NM(421), SITE(44443), t72081, uint32_t(1)); }); }); ({ const Value t72083[] = {Value(function(w4644, "", 1, {c2_36903, s2_36902}, 2))}; invoke(t72082, NM(4), SITE(44444), t72083, uint32_t(1)); }); }); Value d_36907 = f4679(s2_36902, c2_36903, die2_36752); Value more7_36908 = ({ const Value t72086 = ({ const Value t72084 = global(NM(2), SITE(44445)); ({ const Value t72085[] = {G.KITS_164}; invoke(t72084, NM(421), SITE(44446), t72085, uint32_t(1)); }); }); ({ const Value t72087[] = {Value(function(w4645, "", 1, {c2_36903, s2_36902}, 2))}; invoke(t72086, NM(8), SITE(44447), t72087, uint32_t(1)); }); });
if (((!truthy(lengthOf(l_36906, SITE(44448))) && !truthy(d_36907)) && !truthy(more7_36908))) {
return Value(array());
}
return listed({made(SHAPE(689), {TX(26), listed({made(SHAPE(690), {TX(2711), listed({TX(1101), Value(toStr(get(c2_36903, NM(1), SITE(44449))))}), ({ const Value t72093 = ({ const Value t72091 = ({ Arr* t72088 = array(2); spread(t72088, ({ const Value t72089 = l_36906; ({ const Value t72090[] = {Value(function(w4646, "", 1, {}, 2))}; invoke(t72089, NM(41), SITE(44450), t72090, uint32_t(1)); }); })); spread(t72088, (truthy(d_36907) ? listed({get(element(G.DOOMED_165, d_36907), NM(18), SITE(44451))}) : Value(array()))); Value{t72088}; }); ({ const Value t72092[] = {TX(2661)}; invoke(t72091, NM(42), SITE(44452), t72092, uint32_t(1)); }); }); truthy(t72093) ? t72093 : TX(2713); }), off3_36905})})})});
}
Value w4642(const Call& c) { (void)c; Box* cap4_36764 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* stamp3_36746 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* die2_36752 = reinterpret_cast<Box*>(c.fn->held_()[2].b); return Value(f4642(c[0], c[1], cap4_36764, stamp3_36746, die2_36752)); }
// function 146129
Value w4702(const Call& c) { (void)c;     Value x_37061 = c[0]; 
return get(x_37061, NM(1), SITE(44870));
}
// function 146203
Value w4709(const Call& c) { (void)c;   const Value c2_37087 = c.fn->held_()[0];  Value g_37089 = c[0]; 
return Value(({ Value t72627 = get(g_37089, NM(912), SITE(44970)); !equal(t72627, get(c2_37087, NM(1), SITE(44971))); }));
}
// n3 147372
double f4760(Value s2_37245, Value D9_37152) { 
return (truthy(get(s2_37245, NM(1934), SITE(45302))) ? (({ Value t72954 = ({ const Value t72952 = D9_37152; ({ const Value t72953[] = {s2_37245}; invoke(t72952, NM(1326), SITE(45299), t72953, uint32_t(1)); }); }); (num(t72954) - num(get(get(s2_37245, NM(1934), SITE(45300)), NM(6), SITE(45301)))); }) + 1.0) : 0.0);
}
Value w4760(const Call& c) { (void)c; const Value D9_37152 = c.fn->held_()[0]; return Value(f4760(c[0], D9_37152)); }
// keeps 147562
Value w4776(const Call& c) { (void)c;   Box* n3_37153 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value D9_37152 = c.fn->held_()[1];  Value s2_37289 = c[0]; Value id_37290 = c[1]; 
return Value(((equal(id_37290, TX(2863)) && (f4760(s2_37289, D9_37152) > 2.0)) && ({ double t73030 = f4760(s2_37289, D9_37152); less(Value(t73030), add(({ const Value t73029 = ({ Value t73027; t73027 = ({ const Value t73028 = get(get(s2_37289, NM(1934), SITE(45381)), NM(424), SITE(45382)); if (t73028.none()) goto L73026; get(t73028, NM(1945), SITE(45383)); }); L73026: t73027; }); !t73029.none() ? t73029 : Value(11.0); }), Value(1.0)), 0); })));
}
// function 148393
Value w4860(const Call& c) { (void)c;   const Value s2_37586 = c.fn->held_()[0];  Value n3_37592 = c[0]; 
return Value((!truthy(({ Value t74019 = get(s2_37586, NM(1875), SITE(46206)); element(t74019, add(TX(2682), n3_37592)); })) && !truthy(({ const Value t74020 = get(s2_37586, NM(1877), SITE(46207)); ({ const Value t74021[] = {Value(function(w4861, "", 1, {n3_37592}, 2))}; invoke(t74020, NM(8), SITE(46208), t74021, uint32_t(1)); }); }))));
}
// function 149434
Value w4881(const Call& c) { Globals& G = *now_; (void)c;     Value i_37681 = c[0]; 
return ({ const Value t74305 = ({ Value t74303; t74303 = element(({ const Value t74304 = element(G.T3_4417, i_37681); if (t74304.none()) goto L74302; get(t74304, NM(1807), SITE(46459)); }), 2.0); L74302: t74303; }); !t74305.none() ? t74305 : Value(99.0); });
}
// function 152644
Value w5158(const Call& c) { (void)c;   const Value w_38656 = c.fn->held_()[0]; const Value k_38653 = c.fn->held_()[1];  Value p2_38673 = c[0]; 
return ({ const Value t77410 = p2_38673; ({ const Value t77411[] = {Value(0.0), Value(0.0), Value((num(w_38656) / num(k_38653))), Value(0.14), TX(3824)}; invoke(t77410, NM(108), SITE(49160), t77411, uint32_t(5)); }); });
}
// view 153278
Value w5227(const Call& c) { (void)c;   const Value near13_38882 = c.fn->held_()[0]; const Value all6_38883 = c.fn->held_()[1];  Value t_38884 = c[0]; 
return (less(t_38884, Value(8.7), 0) ? near13_38882 : all6_38883);
}
// function 153797
Value w5270(const Call& c) { (void)c;   const Value dim11_38939 = c.fn->held_()[0]; const Value D9_38937 = c.fn->held_()[1]; const Value s2_38928 = c.fn->held_()[2];  Value p2_39048 = c[0]; 
(void)({ const Value t78509 = p2_39048; ({ const Value t78510[] = {Value(0.28), Value(0.34), Value(0.5)}; invoke(t78509, NM(289), SITE(49704), t78510, uint32_t(3)); }); });
(void)({ const Value t78511 = p2_39048; ({ const Value t78512[] = {listed({listed({Value(0.06), Value(0.06)}), listed({Value(0.5), Value(0.06)}), listed({Value(0.55), Value(0.96)}), listed({Value(0.01), Value(0.96)})}), ({ const Value t78513[] = {TX(4024)}; call(dim11_38939, undefined, t78513, uint32_t(1)); })}; invoke(t78511, NM(584), SITE(49705), t78512, uint32_t(2)); }); });
(void)({ const Value t78514 = p2_39048; ({ const Value t78515[] = {listed({listed({Value((-0.02)), Value(0.96)}), listed({Value(0.58), Value(0.96)}), listed({Value(0.52), Value(1.06)}), listed({Value(0.08), Value(1.06)})}), ({ const Value t78516[] = {TX(4025)}; call(dim11_38939, undefined, t78516, uint32_t(1)); })}; invoke(t78514, NM(584), SITE(49706), t78515, uint32_t(2)); }); });
(void)({ const Value t78517 = p2_39048; ({ const Value t78518[] = {Value(0.1), Value(0.08), Value(0.08), TX(1693)}; invoke(t78517, NM(94), SITE(49707), t78518, uint32_t(4)); }); });
(void)({ const Value t78519 = p2_39048; ({ const Value t78520[] = {get(D9_38937, NM(1168), SITE(49708)), Value(0.28), Value(0.5), Value(0.2), ({ const Value t78521[] = {TX(4014)}; call(dim11_38939, undefined, t78521, uint32_t(1)); })}; invoke(t78519, NM(104), SITE(49709), t78520, uint32_t(5)); }); });
(void)({ const Value t78522 = p2_39048; ({ const Value t78523[] = {(truthy(get(s2_38928, NM(2164), SITE(49710))) ? TX(4026) : TX(4027)), Value(0.28), Value(0.38), Value(0.06), ({ const Value t78524[] = {TX(4014)}; call(dim11_38939, undefined, t78524, uint32_t(1)); })}; invoke(t78522, NM(104), SITE(49711), t78523, uint32_t(5)); }); });
return undefined;
}
// function 154077
Value w5278(const Call& c) { (void)c;     Value q3_39084 = c[0]; 
return listed({get(q3_39084, NM(1), SITE(49753)), q3_39084});
}
// function 154413
Value w5295(const Call& c) { Globals& G = *now_; (void)c;   const Value p_39096 = c.fn->held_()[0]; const Value X_39091 = c.fn->held_()[1]; const Value B12_39095 = c.fn->held_()[2]; const Value k_39090 = c.fn->held_()[3]; const Value P14_39087 = c.fn->held_()[4];  Value n3_39146 = c[0]; Value i_39147 = c[1]; 
return ({ Value t78866 = add(TX(4048), i_39147); f5290(t78866, (truthy(({ const Value t78864 = regex(TX(4099), ""); ({ const Value t78865[] = {n3_39146}; invoke(t78864, NM(196), SITE(49911), t78865, uint32_t(1)); }); })) ? G.shell4_4822 : (truthy(({ const Value t78862 = regex(TX(4098), "i"); ({ const Value t78863[] = {n3_39146}; invoke(t78862, NM(196), SITE(49910), t78863, uint32_t(1)); }); })) ? G.piston_4823 : (truthy(({ const Value t78860 = regex(TX(4097), "i"); ({ const Value t78861[] = {n3_39146}; invoke(t78860, NM(196), SITE(49909), t78861, uint32_t(1)); }); })) ? G.pinion_4824 : G.shaft_4825))), p_39096, X_39091, B12_39095, k_39090, P14_39087); });
}
// function 154524
Value w5322(const Call& c) { (void)c;     Value p2_39186 = c[0]; 
(void)({ const Value t79026 = p2_39186; ({ const Value t79027[] = {Value(0.0), Value(0.0), Value(0.2), Value(0.25), TX(4143), Value(1.0), Value(0.006)}; invoke(t79026, NM(108), SITE(49988), t79027, uint32_t(7)); }); });
(void)({ const Value t79028 = p2_39186; ({ const Value t79029[] = {Value(0.1), Value(0.14), Value(0.065), TX(4144), Value(0.0)}; invoke(t79028, NM(94), SITE(49989), t79029, uint32_t(5)); }); });
(void)({ const Value t79030 = p2_39186; ({ const Value t79031[] = {TX(4145), Value(0.1), Value(0.125), Value(0.042), TX(3765)}; invoke(t79030, NM(104), SITE(49990), t79031, uint32_t(5)); }); });
(void)({ const Value t79032 = p2_39186; ({ const Value t79033[] = {TX(4146), Value(0.1), Value(0.02), Value(0.032), TX(4033)}; invoke(t79032, NM(104), SITE(49991), t79033, uint32_t(5)); }); });
return undefined;
}
// function 154799
Value w5343(const Call& c) { (void)c;     Value p2_39236 = c[0]; 
(void)({ const Value t79167 = p2_39236; ({ const Value t79168[] = {Value(0.0), Value(0.0), Value(0.16), Value(0.09), TX(4186)}; invoke(t79167, NM(108), SITE(50083), t79168, uint32_t(5)); }); });
(void)({ const Value t79169 = p2_39236; ({ const Value t79170[] = {TX(4187), Value(0.08), Value(0.055), Value(0.034), TX(3924)}; invoke(t79169, NM(104), SITE(50084), t79170, uint32_t(5)); }); });
(void)({ const Value t79171 = p2_39236; ({ const Value t79172[] = {TX(4188), Value(0.08), Value(0.03), Value(0.014), TX(4101)}; invoke(t79171, NM(104), SITE(50085), t79172, uint32_t(5)); }); });
(void)({ const Value t79173 = p2_39236; ({ const Value t79174[] = {TX(4189), Value(0.08), Value(0.01), Value(0.014), TX(4101)}; invoke(t79173, NM(104), SITE(50086), t79174, uint32_t(5)); }); });
return undefined;
}
// view 155549
Value w5363(const Call& c) { Globals& G = *now_; (void)c;   const Value X_39320 = c.fn->held_()[0];  Value t_39324 = c[0]; 
return (less(t_39324, Value(7.6), 0) ? listed({X_39320, Value(0.95), ({ const Value t79383[] = {Value(1.55), Value(1.85), ({ const Value t79384[] = {t_39324, Value(0.0), Value(6.0)}; call(G.S19_4850, undefined, t79384, uint32_t(3)); })}; call(G.mix25_4845, undefined, t79383, uint32_t(3)); })}) : (less(t_39324, Value(12.9), 0) ? listed({({ const Value t79385[] = {add(X_39320, Value(0.02)), Value((num(X_39320) - 0.28)), ({ const Value t79386[] = {t_39324, Value(10.0), Value(11.2)}; call(G.S19_4850, undefined, t79386, uint32_t(3)); })}; call(G.mix25_4845, undefined, t79385, uint32_t(3)); }), ({ const Value t79387[] = {Value(0.66), Value(0.36), ({ const Value t79388[] = {t_39324, Value(10.0), Value(11.2)}; call(G.S19_4850, undefined, t79388, uint32_t(3)); })}; call(G.mix25_4845, undefined, t79387, uint32_t(3)); }), ({ const Value t79389[] = {Value(6.0), Value(8.0), ({ const Value t79390[] = {t_39324, Value(10.0), Value(11.2)}; call(G.S19_4850, undefined, t79390, uint32_t(3)); })}; call(G.mix25_4845, undefined, t79389, uint32_t(3)); })}) : listed({Value((num(X_39320) - 0.1)), Value(0.95), Value(1.7)})));
}
// function 155597
Value w5382(const Call& c) { (void)c;     Value p2_39357 = c[0]; 
return f1719(p2_39357, undefined);
}
// function 155844
Value w5436(const Call& c) { Globals& G = *now_; (void)c;   const Value t_39524 = c.fn->held_()[0];  Value q2_39531 = c[0]; 
return ({ const Value t79840[] = {t_39524, q2_39531, add(q2_39531, Value(0.35))}; call(G.on6_4851, undefined, t79840, uint32_t(3)); });
}
// function 156077
Value w5522(const Call& c) { Globals& G = *now_; (void)c;     Value p2_39777 = c[0]; 
return ({ const Value t80270[] = {p2_39777, Value(1.15)}; call(G.bow3_4888, undefined, t80270, uint32_t(2)); });
}
// function 157426
Value w5663(const Call& c) { Globals& G = *now_; (void)c;   const Value room8_40339 = c.fn->held_()[0];  Value k_40352 = c[0]; 
return Value(equal(element(element(G.RARE4_4941, k_40352), 0.0), room8_40339));
}
// function 159162
Value w5695(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_40519 = c.fn->held_()[0]; const Value t_40531 = c.fn->held_()[1]; const Value in__40529 = c.fn->held_()[2]; const Value d_40518 = c.fn->held_()[3];  Value p_40540 = c[0]; 
return ({ const Value t81644[] = {p_40540, Value(({ double t81646 = (num(get(P14_40519, NM(110), SITE(51647))) - 0.1); (t81646 + (0.3 * num(({ const Value t81645[] = {t_40531, add(in__40529, Value(3.0)), add(in__40529, Value(3.6))}; call(G.S24_4994, undefined, t81645, uint32_t(3)); })))); })), Value(0.02), Value(0.8), ({ const Value t81648 = ({ Value t81647 = listed({listed({TX(4421), TX(4422)}), listed({TX(4423), TX(4424)}), listed({TX(4425), TX(4426)})}); element(t81647, get(d_40518, NM(80), SITE(51648))); }); truthy(t81648) ? t81648 : listed({TX(4425), TX(4426)}); }), Value((-0.12))}; call(G.card_5000, undefined, t81644, uint32_t(6)); });
}
// book 159346
Value f5745(Value c2_40723, Value d_40724) { Globals& G = *now_; 
const Value t81928 = c2_40723; needObject(t81928); Value P14_40725 = get(t81928, NM(614), SITE(51864)); Value G15_40726 = get(t81928, NM(404), SITE(51865)); Value a2_40727 = ({ const Value t81929[] = {P14_40725, Value(1.6)}; call(G.spot5_5026, undefined, t81929, uint32_t(2)); }); double len_40728 = 10.6; double A3_40729 = 3.5; double B12_40730 = 7.2; Value view10_40731 = listed({Value((num(add(add(get(G15_40726, NM(514), SITE(51866)), a2_40727), Value(1.3))) / 2.0)), Value(1.15), Value(1.25)});
return made(SHAPE(865), {Value(len_40728), listed({Value(A3_40729), Value(B12_40730)}), Value(function(w5746, "view", 1, {Value(A3_40729), Value(B12_40730), P14_40725, view10_40731}, 2)), listed({listed({Value(0.5), TX(4280), TX(4458)})}), listed({listed({Value((B12_40730 + 0.5)), TX(975), Value(0.0), Value(0.7)})}), Value(function(w5747, "at", 1, {a2_40727, Value(B12_40730), Value(A3_40729), d_40724, P14_40725}, 0))});
}
// newRun 167224
Value f5828() { Globals& G = *now_; 
(void)f5827(undefined);
(void)({ Value t82771 = G.S36_5332; ({ const Value t82770 = ({ Value t82768; t82768 = ({ const Value t82769 = G.place7_5335; if (t82769.none()) goto L82767; get(t82769, NM(342), SITE(52645)); }); L82767: t82768; }); set(t82771, NM(2294), t82770, SITE(52646)); t82770; }); });
(void)({ const bool t82772 = false; set(G.S36_5332, NM(1693), Value(t82772), SITE(52647)); t82772; });
(void)({ Value t82775 = G.S36_5332; ({ const Value t82774 = made(SHAPE(1037), {Value(array()), Value(array()), Value(array()), Value(array()), Value(array()), Value(array()), Value(false), ({ const Value t82773[] = {get(G.S36_5332, NM(92), SITE(52648))}; call(G.bestKey_5338, undefined, t82773, uint32_t(1)); })}); set(t82775, NM(311), t82774, SITE(52649)); t82774; }); });
(void)f5833(false);
(void)({ const Value t82776[] = {TX(26)}; call(G.say3_6625, undefined, t82776, uint32_t(1)); });
(void)f5829();
(void)({ Value t82778 = G.S36_5332; ({ const Value t82777 = Value(object()); set(t82778, NM(2295), t82777, SITE(52650)); t82777; }); });
Value k_41042 = ({ const Value t82779[] = {get(G.S36_5332, NM(92), SITE(52651))}; call(G.track2_5337, undefined, t82779, uint32_t(1)); });
(void)({ const Value t82780 = G.stand7_5315; ({ const Value t82781[] = {made(SHAPE(1038), {get(G.S36_5332, NM(92), SITE(52652)), get(k_41042, NM(1677), SITE(52653)), ({ Value t82782 = get(k_41042, NM(1677), SITE(52654)); add(t82782, get(k_41042, NM(1809), SITE(52655))); })})}; invoke(t82780, NM(1939), SITE(52656), t82781, uint32_t(1)); }); });
(void)({ const Value t82783 = G.stand7_5315; ({ const Value t82784[] = {TX(4599)}; invoke(t82783, NM(81), SITE(52657), t82784, uint32_t(1)); }); });
return undefined;
}
// function 268
Value w5943(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const Value rows3_41354 = c.fn->held_()[0];  Value e_41358 = c[0]; 
if (((!equal(e_41358, Value(403.0)) && !equal(e_41358, Value(404.0))) && !equal(e_41358, Value(405.0)))) {
(void)({ const Value t84541 = get(self, NM(586), SITE(54567)); ({ Arr* t84542 = array(1); spread(t84542, ({ const Value t84543 = rows3_41354; ({ const Value t84544[] = {Value((-G.MOST_6))}; invoke(t84543, NM(197), SITE(54568), t84544, uint32_t(1)); }); })); const Value t84542r = invoke(t84541, NM(956), SITE(54569), t84542->a, uint32_t(t84542->n)); keep(t84542); t84542r; }); });
}
({ const Value t84545 = self; const Value t84547 = get(t84545, NM(2382), SITE(54570)); const double t84548 = (num(t84547) + 1.0); set(t84545, NM(2382), Value(t84548), SITE(54571)); t84548; });
(void)({ const Value t84550 = ({ Value t84549 = call(G.now_7, undefined, nullptr, uint32_t(0)); add(t84549, Value(Jmin(120000.0, (4000.0 * Jpow(2.0, num(get(self, NM(2382), SITE(54572)))))))); }); set(self, NM(837), t84550, SITE(54573)); t84550; });
return undefined;
}
// hit 696
Value w5998(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value px3_41512 = c[0]; 
if ((less(get(self, NM(1118), SITE(54798)), Value(0.12), 0) && less(px3_41512, get(self, NM(2453), SITE(54799)), 2))) {
return undefined;
}
(void)({ const Value t84865 = px3_41512; set(self, NM(2453), t84865, SITE(54800)); t84865; });
(void)({ const double t84866 = 0.0; set(self, NM(1118), Value(t84866), SITE(54801)); t84866; });
return undefined;
}
// pace 801
Value w6001(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value pos_41563 = c[0]; Value dt_41564 = c[1]; 
Value v_41565 = ((less(dt_41564, Value(0.0), 1) && !looseEqual(get(self, NM(2459), SITE(54959)), null)) ? ({ const Value t85048[] = {Value(((num(pos_41563) - num(get(self, NM(2459), SITE(54958)))) / num(dt_41564))), Value((-20.0)), Value(160.0)}; call(G.clamp_25, undefined, t85048, uint32_t(3)); }) : Value(0.0));
(void)({ const Value t85049 = pos_41563; set(self, NM(2459), t85049, SITE(54960)); t85049; });
(void)({ const Value t85054 = ({ Value t85053 = ({ const Value t85050 = get(self, NM(1996), SITE(54961)); truthy(t85050) ? t85050 : Value(0.0); }); add(t85053, Value(({ double t85052 = (num(v_41565) - num(({ const Value t85051 = get(self, NM(1996), SITE(54962)); truthy(t85051) ? t85051 : Value(0.0); }))); (t85052 * (1.0 - std::exp(((-num(dt_41564)) * 12.0)))); }))); }); set(self, NM(1996), t85054, SITE(54963)); t85054; });
return get(self, NM(1996), SITE(54964));
}
// classics 2063
Value w6145(const Call& c) { (void)c;     const Value t86674 = c[0]; needObject(t86674); Value clk2_42348 = get(t86674, NM(2510), SITE(56417)); Value mix40_42349 = get(t86674, NM(562), SITE(56418)); Value clamp52_42350 = get(t86674, NM(1461), SITE(56419)); Value oilP2_42351 = get(t86674, NM(2511), SITE(56420)); Value oilT2_42352 = get(t86674, NM(2274), SITE(56421)); Value water5_42353 = get(t86674, NM(1451), SITE(56422)); Value fuel2_42354 = get(t86674, NM(420), SITE(56423)); Value press3_42355 = get(t86674, NM(2059), SITE(56424)); Value volt2_42356 = get(t86674, NM(2512), SITE(56425)); Value num22_42357 = get(t86674, NM(2513), SITE(56426)); Value TAU87_42358 = get(t86674, NM(2514), SITE(56427)); Value U2_42359 = get(t86674, NM(839), SITE(56428)); 
Value DIN3_42360 = made(SHAPE(1080), {Value(0.56), Value(0.13), Value(0.9)}); Value SANS3_42361 = made(SHAPE(1080), {Value(0.6), Value(0.15), Value(1.0)}); Value TALL9_42362 = made(SHAPE(1080), {Value(0.48), Value(0.16), Value(0.8)}); Value LEAN4_42363 = ({ Obj* t86675 = object(2); copyInto(t86675, SANS3_42361); t86675->put(NM(2515), Value(0.14)); Value{t86675}; }); Value ITAL_42364 = made(SHAPE(1080), {Value(0.56), Value(0.12), Value(0.95)}); Value SOFT7_42365 = made(SHAPE(1081), {Value(0.6), Value(0.13), Value(1.0), TX(72)}); Value WIDE14_42366 = made(SHAPE(1080), {Value(0.74), Value(0.13), Value(0.5)}); Value LEAN0_42367 = made(SHAPE(1082), {Value(0.52), Value(0.14), Value(0.9), Value(0.2)});


Value W0_42371 = TX(4991); double PI42_42372 = (M_PI / 4.0);

Value figured_42376 = Value(function(w6152, "figured", 6, {SANS3_42361, clk2_42348, mix40_42349, U2_42359}, 2));

return listed({made(SHAPE(1083), {Value(1.5), TX(3125), TX(4992), made(SHAPE(1084), {Value((-69.0)), Value(27.0), Value(58.0), Value((-128.0)), Value(128.0)}), Value(function(w6155, "back", 3, {DIN3_42360, U2_42359, figured_42376, LEAN0_42367}, 0)), Value(function(w6156, "live", 4, {fuel2_42354, oilP2_42351, water5_42353, num22_42357, clk2_42348, SOFT7_42365, clamp52_42350, U2_42359}, 0))}), made(SHAPE(1085), {Value(1.56), TX(3125), TX(4993), Value(function(w6158, "max", 1, {}, 2)), made(SHAPE(1086), {Value((-56.0)), Value(0.0), Value(86.0), Value((-140.0)), Value(118.0), Value(function(w6159, "bend", 1, {}, 2))}), Value(function(w6160, "back", 3, {LEAN4_42363}, 0)), Value(function(w6161, "live", 4, {clamp52_42350, press3_42355, U2_42359, oilT2_42352, oilP2_42351, water5_42353}, 0))}), made(SHAPE(1087), {Value(1.62), TX(3125), TX(4992), made(SHAPE(1084), {Value(90.0), Value((-14.0)), Value(58.0), Value((-126.0)), Value(126.0)}), TX(4994), Value(function(w6163, "back", 3, {DIN3_42360, U2_42359, clk2_42348, figured_42376, LEAN0_42367}, 0)), Value(function(w6164, "live", 4, {fuel2_42354, water5_42353, DIN3_42360, num22_42357, U2_42359, clk2_42348, clamp52_42350}, 0))}), made(SHAPE(1088), {Value(1.46), TX(3125), TX(4995), TX(4992), Value(function(w6165, "max", 1, {}, 2)), made(SHAPE(1084), {Value((-40.0)), Value(0.0), Value(84.0), Value((-140.0)), Value(128.0)}), listed({listed({Value(72.0), Value((-63.0))}), listed({Value(118.0), Value((-46.0))}), listed({Value(96.0), Value((-5.0))}), listed({Value(71.0), Value(47.0)}), listed({Value(118.0), Value(37.0)})}), Value(function(w6166, "back", 2, {ITAL_42364}, 0)), Value(function(w6168, "live", 4, {oilT2_42352, water5_42353, fuel2_42354, oilP2_42351, volt2_42356, ITAL_42364}, 0))}), made(SHAPE(1083), {Value(1.5), TX(3125), TX(4993), made(SHAPE(1084), {Value((-68.0)), Value((-12.0)), Value(62.0), Value((-132.0)), Value(118.0)}), Value(function(w6170, "back", 3, {TALL9_42362, U2_42359, figured_42376, LEAN0_42367}, 0)), Value(function(w6172, "live", 4, {press3_42355, oilP2_42351, water5_42353, fuel2_42354, clamp52_42350, TALL9_42362, num22_42357, clk2_42348, U2_42359}, 0))}), made(SHAPE(1089), {Value(1.66), TX(3125), TX(4992), made(SHAPE(1084), {Value(0.0), Value((-8.0)), Value(70.0), Value((-135.0)), Value(120.0)}), listed({listed({Value((-101.0)), Value((-38.0))}), listed({Value((-101.0)), Value(12.0)}), listed({Value((-139.0)), Value((-38.0))}), listed({Value((-139.0)), Value(12.0)}), listed({Value(101.0), Value((-38.0))}), listed({Value(139.0), Value((-38.0))})}), Value(function(w6174, "back", 3, {ITAL_42364}, 0)), Value(function(w6176, "live", 4, {water5_42353, oilP2_42351, fuel2_42354, oilT2_42352, volt2_42356, num22_42357, ITAL_42364}, 0))}), made(SHAPE(1090), {Value(1.44), TX(3125), TX(4992), Value(1000.0), made(SHAPE(1084), {Value((-34.0)), Value((-14.0)), Value(66.0), Value((-118.0)), Value(118.0)}), Value(function(w6178, "back", 2, {SOFT7_42365, clk2_42348}, 0)), Value(function(w6179, "live", 4, {fuel2_42354, clk2_42348, clamp52_42350, volt2_42356, SOFT7_42365}, 0))}), made(SHAPE(1091), {Value(1.62), TX(3125), TX(4996), made(SHAPE(1084), {Value(60.0), Value((-14.0)), Value(55.0), Value((-112.0)), Value(112.0)}), listed({Value((-135.0)), Value(135.0)}), Value(function(w6180, "back", 3, {DIN3_42360, U2_42359, clk2_42348, figured_42376, LEAN0_42367}, 0)), Value(function(w6181, "live", 4, {fuel2_42354, water5_42353, clk2_42348, clamp52_42350, num22_42357, DIN3_42360, U2_42359}, 0))}), made(SHAPE(1092), {Value(1.62), TX(3125), TX(4993), made(SHAPE(1084), {Value(97.0), Value((-38.0)), Value(52.0), Value((-124.0)), Value(124.0)}), listed({listed({Value((-62.0)), TX(4997)}), listed({Value(0.0), TX(4998)}), listed({Value(62.0), TX(4999)})}), Value(function(w6182, "back", 3, {SANS3_42361, U2_42359, clk2_42348, figured_42376, LEAN0_42367}, 0)), Value(function(w6184, "live", 4, {clk2_42348, clamp52_42350, water5_42353, fuel2_42354, oilP2_42351, oilT2_42352, volt2_42356, SANS3_42361, SOFT7_42365, U2_42359}, 0))}), made(SHAPE(1085), {Value(1.5), TX(3125), TX(2928), Value(function(w6186, "max", 0, {}, 2)), made(SHAPE(1084), {Value(0.0), Value((-2.0)), Value(78.0), Value((-220.0)), Value(88.0)}), Value(function(w6187, "back", 3, {TAU87_42358}, 0)), Value(function(w6188, "live", 4, {U2_42359, oilT2_42352, water5_42353, fuel2_42354, clamp52_42350, num22_42357}, 0))}), made(SHAPE(1093), {Value(1.56), TX(3125), TX(4993), Value(1000.0), made(SHAPE(1084), {Value(0.0), Value((-34.0)), Value(58.0), Value((-128.0)), Value(128.0)}), TX(5000), Value(function(w6190, "back", 3, {SANS3_42361, U2_42359, clk2_42348, figured_42376, LEAN0_42367}, 0)), Value(function(w6191, "live", 4, {clk2_42348, clamp52_42350, fuel2_42354, water5_42353, oilP2_42351, volt2_42356, U2_42359, num22_42357, SANS3_42361}, 0))}), made(SHAPE(1094), {Value(1.6), TX(3125), TX(4992), Value(1000.0), made(SHAPE(1084), {Value((-89.0)), Value((-4.0)), Value(58.0), Value((-126.0)), Value(126.0)}), Value(113.0), Value(function(w6192, "back", 3, {LEAN4_42363, U2_42359, clk2_42348, figured_42376, LEAN0_42367}, 0)), Value(function(w6194, "live", 4, {clk2_42348, clamp52_42350, water5_42353, fuel2_42354, LEAN4_42363, SOFT7_42365, U2_42359}, 0))}), made(SHAPE(1095), {Value(1.96), TX(3125), TX(4992), Value(function(w6195, "max", 0, {}, 2)), made(SHAPE(1084), {Value((-110.0)), Value(2.0), Value(64.0), Value((-125.0)), Value(125.0)}), listed({listed({Value(110.0), Value((-44.0)), TX(5001)}), listed({Value(154.0), Value((-44.0)), TX(5002)}), listed({Value(110.0), Value(22.0), TX(3693)}), listed({Value(154.0), Value(22.0), TX(5003)})}), Value(function(w6196, "back", 3, {TALL9_42362, TAU87_42358, U2_42359, figured_42376, LEAN0_42367}, 0)), Value(function(w6197, "live", 4, {fuel2_42354, water5_42353, oilP2_42351, clamp52_42350, TAU87_42358, clk2_42348, SOFT7_42365, U2_42359}, 0))}), made(SHAPE(1096), {Value(1.9), TX(3125), TX(4993), Value(100.0), Value(function(w6199, "max", 1, {}, 2)), made(SHAPE(1084), {Value(40.0), Value((-6.0)), Value(56.0), Value((-132.0)), Value(132.0)}), listed({listed({Value(139.0), Value((-56.0)), TX(5001)}), listed({Value(139.0), Value((-6.0)), TX(5004)}), listed({Value(139.0), Value(44.0), TX(3693)})}), Value(function(w6200, "back", 3, {figured_42376, U2_42359, clk2_42348}, 0)), Value(function(w6203, "live", 4, {fuel2_42354, water5_42353, oilP2_42351, clk2_42348, clamp52_42350, SOFT7_42365, U2_42359}, 0))}), made(SHAPE(1097), {Value(1.5), TX(3125), TX(4992), Value(function(w6205, "max", 0, {}, 2)), Value(100.0), made(SHAPE(1084), {Value(70.0), Value((-30.0)), Value(60.0), Value((-122.0)), Value(122.0)}), listed({listed({Value((-116.0)), Value(76.0), TX(5005)}), listed({Value((-62.0)), Value(76.0), TX(3693)}), listed({Value(62.0), Value(76.0), TX(5001)}), listed({Value(116.0), Value(76.0), TX(5006)})}), Value(function(w6206, "back", 3, {DIN3_42360, U2_42359, TAU87_42358, figured_42376, LEAN0_42367}, 0)), Value(function(w6207, "live", 4, {water5_42353, oilP2_42351, fuel2_42354, TAU87_42358, clk2_42348, SOFT7_42365, clamp52_42350, U2_42359}, 0))}), made(SHAPE(1096), {Value(1.86), TX(3125), TX(4996), Value(1000.0), Value(function(w6209, "max", 0, {}, 2)), made(SHAPE(1084), {Value((-98.0)), Value(6.0), Value(58.0), Value((-126.0)), Value(126.0)}), listed({listed({Value(125.0), Value((-30.0)), TX(5002), TX(923), TX(1876)}), listed({Value(125.0), Value(48.0), TX(5001), TX(1878), TX(1606)})}), Value(function(w6210, "back", 3, {figured_42376, U2_42359, clk2_42348}, 0)), Value(function(w6211, "live", 4, {water5_42353, fuel2_42354, clk2_42348, clamp52_42350, SANS3_42361, SOFT7_42365, U2_42359}, 0))}), made(SHAPE(1096), {Value(2.0), TX(3125), TX(4996), Value(1000.0), Value(function(w6214, "max", 0, {}, 2)), made(SHAPE(1084), {Value(104.0), Value((-8.0)), Value(58.0), Value((-122.0)), Value(122.0)}), listed({listed({Value((-164.0)), Value(14.0), TX(1878), TX(1606), TX(5001)}), listed({Value((-112.0)), Value(4.0), TX(923), TX(1876), TX(5002)})}), Value(function(w6215, "back", 3, {figured_42376, U2_42359, clk2_42348}, 0)), Value(function(w6216, "live", 4, {fuel2_42354, water5_42353, clk2_42348, clamp52_42350, SANS3_42361, SOFT7_42365, U2_42359}, 0))}), made(SHAPE(1098), {Value(1.46), TX(1951), listed({TX(5007), Value(9.0)}), TX(4996), Value(1000.0), made(SHAPE(1084), {Value(38.0), Value(0.0), Value(82.0), Value((-128.0)), Value(128.0)}), Value(function(w6219, "back", 3, {DIN3_42360, clk2_42348}, 0)), Value(function(w6221, "live", 4, {num22_42357, U2_42359, DIN3_42360, fuel2_42354, water5_42353, clamp52_42350, clk2_42348}, 0))}), made(SHAPE(1099), {Value(1.8), TX(3125), TX(4996), Value(1000.0), Value(function(w6223, "max", 0, {}, 2)), made(SHAPE(1084), {Value(0.0), Value((-8.0)), Value(66.0), Value((-128.0)), Value(128.0)}), listed({Value((-122.0)), Value(8.0), Value(43.0)}), listed({Value(122.0), Value(8.0), Value(43.0)}), Value(function(w6224, "back", 3, {figured_42376, U2_42359, clk2_42348}, 0)), Value(function(w6226, "live", 4, {water5_42353, fuel2_42354, oilP2_42351, clk2_42348, clamp52_42350, SANS3_42361, SOFT7_42365, U2_42359}, 0))}), made(SHAPE(1100), {Value(1.5), TX(3125), TX(2928), Value(1000.0), Value(function(w6229, "max", 0, {}, 2)), made(SHAPE(1084), {Value(0.0), Value((-2.0)), Value(86.0), Value((-140.0)), Value(140.0)}), Value(function(w6230, "back", 3, {LEAN4_42363}, 0)), Value(function(w6231, "live", 4, {water5_42353, fuel2_42354, clamp52_42350, LEAN4_42363, num22_42357, U2_42359}, 0))}), made(SHAPE(1100), {Value(1.7), TX(3125), TX(4992), Value(1000.0), Value(function(w6233, "max", 0, {}, 2)), made(SHAPE(1084), {Value((-48.0)), Value(0.0), Value(82.0), Value((-140.0)), Value(130.0)}), Value(function(w6234, "back", 3, {clk2_42348, SANS3_42361, U2_42359}, 0)), Value(function(w6235, "live", 4, {SANS3_42361, clk2_42348, clamp52_42350}, 0))}), made(SHAPE(1101), {Value(1.68), TX(3125), TX(4996), Value(1000.0), Value(function(w6236, "max", 0, {}, 2)), made(SHAPE(1084), {Value((-76.0)), Value((-12.0)), Value(64.0), Value((-134.0)), Value(134.0)}), listed({Value(78.0), Value((-12.0)), Value(62.0)}), listed({Value(0.0), Value(72.0), Value(196.0), Value(27.0)}), Value(function(w6237, "back", 3, {figured_42376, U2_42359}, 0)), Value(function(w6238, "live", 4, {fuel2_42354, clamp52_42350, water5_42353, clk2_42348, U2_42359}, 0))}), made(SHAPE(1096), {Value(1.9), TX(3125), TX(4996), Value(1000.0), Value(function(w6240, "max", 0, {}, 2)), made(SHAPE(1084), {Value((-66.0)), Value(6.0), Value(54.0), Value((-128.0)), Value(126.0)}), listed({listed({Value((-139.0)), Value(30.0)}), listed({Value(139.0), Value(30.0)}), listed({Value((-17.0)), Value((-66.0))}), listed({Value(17.0), Value((-66.0))})}), Value(function(w6241, "back", 3, {figured_42376, U2_42359, clk2_42348}, 0)), Value(function(w6243, "live", 4, {oilT2_42352, volt2_42356, water5_42353, fuel2_42354, clk2_42348, clamp52_42350, SANS3_42361, U2_42359}, 0))}), made(SHAPE(1099), {Value(1.76), TX(3125), TX(4992), Value(1000.0), Value(function(w6245, "max", 0, {}, 2)), made(SHAPE(1084), {Value(0.0), Value((-4.0)), Value(70.0), Value((-162.0)), Value(118.0)}), listed({Value((-120.0)), Value(14.0), Value(46.0)}), listed({Value(126.0), Value(10.0), Value(48.0)}), Value(function(w6246, "back", 3, {SANS3_42361, figured_42376, U2_42359, clk2_42348}, 0)), Value(function(w6247, "live", 4, {clk2_42348, clamp52_42350, fuel2_42354, SOFT7_42365, U2_42359}, 0))}), made(SHAPE(1096), {Value(1.94), TX(3125), TX(4996), Value(1000.0), Value(function(w6249, "max", 1, {}, 2)), made(SHAPE(1084), {Value(58.0), Value(2.0), Value(55.0), Value((-132.0)), Value(118.0)}), listed({listed({Value((-146.0)), Value(6.0)}), listed({Value(146.0), Value(6.0)})}), Value(function(w6250, "back", 3, {figured_42376, U2_42359, clk2_42348}, 0)), Value(function(w6251, "live", 4, {water5_42353, fuel2_42354, oilP2_42351, volt2_42356, clk2_42348, clamp52_42350, press3_42355, SANS3_42361, SOFT7_42365, U2_42359}, 0))}), made(SHAPE(1102), {Value(1.82), TX(3125), TX(4992), Value(1000.0), Value(function(w6254, "max", 1, {}, 2)), made(SHAPE(1084), {Value(76.0), Value(2.0), Value(82.0), Value((-180.0)), Value(90.0)}), listed({listed({Value((-44.0)), Value((-20.0)), TX(5008), TX(5009)}), listed({Value((-44.0)), Value(12.0), TX(5010), TX(5005)}), listed({Value((-44.0)), Value(44.0), TX(5011), TX(3693)})}), Value(function(w6255, "back", 3, {U2_42359, clk2_42348, SANS3_42361}, 0)), Value(function(w6257, "live", 4, {water5_42353, clamp52_42350, clk2_42348}, 0))}), made(SHAPE(1100), {Value(1.74), TX(3125), TX(4992), Value(1000.0), Value(function(w6259, "max", 0, {}, 2)), made(SHAPE(1084), {Value((-66.0)), Value((-2.0)), Value(82.0), Value((-135.0)), Value(135.0)}), Value(function(w6260, "back", 3, {clk2_42348, SANS3_42361, U2_42359}, 0)), Value(function(w6262, "live", 4, {clk2_42348, clamp52_42350}, 0))}), made(SHAPE(1096), {Value(1.92), TX(3125), TX(4996), Value(100.0), Value(function(w6264, "max", 0, {}, 2)), made(SHAPE(1084), {Value(58.0), Value(4.0), Value(55.0), Value((-125.0)), Value(125.0)}), listed({listed({Value((-146.0)), Value((-28.0)), TX(3693), TX(3894), TX(5012), Value(26.0)}), listed({Value((-146.0)), Value(40.0), TX(5005), TX(3894), TX(5013), Value(26.0)}), listed({Value(146.0), Value((-28.0)), TX(3693), TX(33), TX(5014), Value(26.0)}), listed({Value(146.0), Value(40.0), TX(5015), TX(33), TX(4456), Value(26.0)}), listed({Value(0.0), Value(64.0), TX(26), TX(1878), TX(1606), Value(19.0)})}), Value(function(w6265, "back", 3, {figured_42376, U2_42359, clk2_42348}, 0)), Value(function(w6267, "live", 4, {oilT2_42352, water5_42353, oilP2_42351, clamp52_42350, press3_42355, fuel2_42354, clk2_42348, SANS3_42361, SOFT7_42365, U2_42359}, 0))}), made(SHAPE(1096), {Value(1.98), TX(3125), TX(4996), Value(100.0), Value(function(w6270, "max", 1, {}, 2)), made(SHAPE(1084), {Value(57.0), Value(14.0), Value(53.0), Value((-118.0)), Value(118.0)}), listed({listed({Value((-146.0)), Value((-34.0)), TX(4999), TX(5014), TX(5016), Value(25.0)}), listed({Value((-146.0)), Value(32.0), TX(3693), TX(3894), TX(5012), Value(25.0)}), listed({Value(0.0), Value((-48.0)), TX(26), TX(33), TX(5014), Value(20.0)}), listed({Value(146.0), Value((-34.0)), TX(5005), TX(3894), TX(5013), Value(25.0)}), listed({Value(146.0), Value(32.0), TX(5001), TX(1878), TX(1606), Value(25.0)})}), Value(function(w6271, "back", 3, {figured_42376, U2_42359, clk2_42348}, 0)), Value(function(w6273, "live", 4, {volt2_42356, oilT2_42352, oilP2_42351, water5_42353, fuel2_42354, clk2_42348, clamp52_42350, SANS3_42361, SOFT7_42365, U2_42359}, 0))}), made(SHAPE(1095), {Value(1.98), TX(3125), TX(4996), Value(function(w6276, "max", 0, {}, 2)), made(SHAPE(1084), {Value(74.0), Value(8.0), Value(50.0), Value(90.0), Value(360.0)}), listed({listed({Value(0.0), Value((-22.0)), TX(2938), TX(1814)}), listed({Value((-25.6)), Value(51.0), TX(1605), TX(5017)}), listed({Value(0.0), Value(51.0), TX(17), TX(4456)}), listed({Value(25.6), Value(51.0), TX(5004), TX(5013)}), listed({Value(150.0), Value((-23.0)), TX(5018), TX(5014)}), listed({Value(150.0), Value(37.0), TX(5019), TX(5020)})}), Value(function(w6277, "back", 3, {clk2_42348, U2_42359}, 0)), Value(function(w6280, "live", 4, {clamp52_42350, volt2_42356, fuel2_42354, water5_42353, clk2_42348, SANS3_42361, U2_42359}, 0))}), made(SHAPE(1096), {Value(1.92), TX(3125), TX(4996), Value(1000.0), Value(function(w6282, "max", 1, {}, 2)), made(SHAPE(1084), {Value((-58.0)), Value(6.0), Value(56.0), Value((-140.0)), Value(116.0)}), listed({listed({Value((-146.0)), Value((-26.0)), TX(3693), TX(33), TX(5014)}), listed({Value((-146.0)), Value(40.0), TX(4999), TX(5014), TX(5016)}), listed({Value(146.0), Value((-26.0)), TX(5002), TX(923), TX(1876)}), listed({Value(146.0), Value(40.0), TX(5001), TX(1878), TX(1606)})}), Value(function(w6283, "back", 3, {figured_42376, U2_42359, clk2_42348}, 0)), Value(function(w6284, "live", 4, {oilP2_42351, volt2_42356, water5_42353, fuel2_42354, clk2_42348, clamp52_42350, SANS3_42361, SOFT7_42365, U2_42359}, 0))}), made(SHAPE(1096), {Value(1.9), TX(3125), TX(4996), Value(1000.0), Value(function(w6287, "max", 1, {}, 2)), made(SHAPE(1084), {Value(54.0), Value(12.0), Value(52.0), Value((-112.0)), Value(112.0)}), listed({listed({Value((-104.0)), Value(64.0), Value(1.0), TX(1878), TX(1606)}), listed({Value(104.0), Value(64.0), Value((-1.0)), TX(923), TX(1876)})}), Value(function(w6288, "back", 3, {figured_42376, U2_42359, clk2_42348}, 0)), Value(function(w6290, "live", 4, {fuel2_42354, water5_42353, clk2_42348, clamp52_42350, SANS3_42361, SOFT7_42365, U2_42359}, 0))}), made(SHAPE(1095), {Value(1.72), TX(3125), TX(4996), Value(function(w6293, "max", 1, {}, 2)), made(SHAPE(1084), {Value((-60.0)), Value(8.0), Value(58.0), Value((-146.0)), Value(146.0)}), listed({listed({Value((-138.0)), Value(34.0), TX(1878), TX(1606)}), listed({Value(138.0), Value(34.0), TX(923), TX(1876)}), listed({Value(0.0), Value((-52.0)), TX(33), TX(5021)})}), Value(function(w6294, "back", 3, {figured_42376, U2_42359, clk2_42348}, 0)), Value(function(w6296, "live", 4, {fuel2_42354, water5_42353, oilP2_42351, clk2_42348, clamp52_42350, SANS3_42361, SOFT7_42365, U2_42359}, 0))}), made(SHAPE(1096), {Value(1.86), TX(3125), TX(4996), Value(100.0), Value(function(w6299, "max", 1, {}, 2)), made(SHAPE(1084), {Value(56.0), Value((-6.0)), Value(56.0), Value((-126.0)), Value(126.0)}), listed({listed({Value((-136.0)), Value(50.0)}), listed({Value(136.0), Value(50.0)})}), Value(function(w6300, "back", 3, {figured_42376, U2_42359, clk2_42348}, 0)), Value(function(w6302, "live", 4, {water5_42353, fuel2_42354, clk2_42348, clamp52_42350, SANS3_42361, U2_42359}, 0))}), made(SHAPE(1103), {Value(1.72), TX(3125), TX(4996), Value(100.0), made(SHAPE(1084), {Value(60.0), Value((-4.0)), Value(54.0), Value((-106.0)), Value(126.0)}), listed({listed({Value((-133.0)), Value((-40.0))}), listed({Value((-133.0)), Value(28.0)}), listed({Value(133.0), Value((-40.0))}), listed({Value(133.0), Value(28.0)})}), Value(function(w6305, "back", 3, {figured_42376, U2_42359, clk2_42348}, 0)), Value(function(w6307, "live", 4, {oilP2_42351, fuel2_42354, oilT2_42352, water5_42353, clk2_42348, clamp52_42350, SANS3_42361, SOFT7_42365, U2_42359}, 0))}), made(SHAPE(1096), {Value(1.9), TX(3125), TX(4993), Value(1000.0), Value(function(w6310, "max", 1, {}, 2)), made(SHAPE(1084), {Value((-67.0)), Value(6.0), Value(58.0), Value((-139.0)), Value(113.0)}), listed({listed({Value((-180.0)), Value((-38.0)), Value(1.0), TX(5022), TX(5014), TX(1605)}), listed({Value((-180.0)), Value(37.0), Value(1.0), TX(5023), TX(5024), TX(5025)}), listed({Value(180.0), Value((-38.0)), Value((-1.0)), TX(5024), TX(33), TX(3693)}), listed({Value(180.0), Value(37.0), Value((-1.0)), TX(1606), TX(1878), TX(5001)})}), Value(function(w6311, "back", 3, {clk2_42348}, 0)), Value(function(w6313, "live", 4, {volt2_42356, water5_42353, oilP2_42351, fuel2_42354, clk2_42348, clamp52_42350, U2_42359, SOFT7_42365}, 0))}), made(SHAPE(1096), {Value(1.86), TX(3125), TX(4996), Value(1000.0), Value(function(w6316, "max", 1, {}, 2)), made(SHAPE(1084), {Value(62.0), Value(14.0), Value(57.0), Value((-110.0)), Value(110.0)}), listed({listed({Value((-150.0)), Value(30.0), Value(1.0), TX(1878), TX(1606), TX(5001)}), listed({Value(150.0), Value(30.0), Value((-1.0)), TX(923), TX(1876), TX(5002)})}), Value(function(w6317, "back", 3, {clk2_42348, figured_42376, U2_42359}, 0)), Value(function(w6319, "live", 4, {fuel2_42354, water5_42353, clk2_42348, clamp52_42350, SANS3_42361, SOFT7_42365, U2_42359}, 0))}), made(SHAPE(1090), {Value(1.58), TX(3125), TX(4992), Value(1000.0), made(SHAPE(1084), {Value(72.0), Value(8.0), Value(52.0), Value((-132.0)), Value(132.0)}), Value(function(w6322, "back", 3, {figured_42376, SOFT7_42365, U2_42359, Value(PI42_42372)}, 0)), Value(function(w6323, "live", 4, {clamp52_42350, fuel2_42354, W0_42371, SOFT7_42365, clk2_42348, U2_42359}, 0))})});
}
// back 2360
Value w6178(const Call& c) { (void)c;   const Value SOFT7_42365 = c.fn->held_()[0]; const Value clk2_42348 = c.fn->held_()[1];  Value p_42539 = c[0]; Value S37_42540 = c[1]; 
(void)({ const Value t87130 = p_42539; ({ const Value t87131[] = {Value((-142.0)), Value(40.0), Value(284.0), Value(46.0), Value(12.0), ({ const Value t87132 = p_42539; ({ const Value t87133[] = {Value(0.0), Value(40.0), Value(0.0), Value(86.0), TX(5167), TX(5168), TX(5169)}; invoke(t87132, NM(1044), SITE(56695), t87133, uint32_t(7)); }); }), TX(5170), Value(1.2)}; invoke(t87130, NM(212), SITE(56696), t87131, uint32_t(8)); }); });
(void)({ const Value t87134 = p_42539; ({ const Value t87135[] = {Value((-136.0)), Value(46.0), Value(272.0), Value(8.0), Value(4.0), TX(3913)}; invoke(t87134, NM(212), SITE(56697), t87135, uint32_t(6)); }); });
{ double i_42541 = 0.0;
for (; (i_42541 < 16.0); (i_42541 = (i_42541 + 1.0))) {
(void)({ const Value t87137 = p_42539; ({ const Value t87138[] = {Value((66.0 + (i_42541 * 4.4))), Value(62.0), Value(1.8), Value(15.0), Value(0.9), TX(5170)}; invoke(t87137, NM(212), SITE(56698), t87138, uint32_t(6)); }); });
} }
(void)({ const Value t87139 = p_42539; ({ const Value t87140[] = {row({-124.0, -78.0, -106.0, -96.0, 38.0, -96.0, 56.0, -78.0, 56.0, 60.0, -124.0, 60.0}), listed({Value(16.0), Value(16.0), Value(16.0), Value(16.0), Value(7.0), Value(7.0)}), ({ const Value t87141 = p_42539; ({ const Value t87142[] = {Value(0.0), Value((-96.0)), Value(0.0), Value(60.0), TX(5171), TX(5172), TX(5173)}; invoke(t87141, NM(1044), SITE(56699), t87142, uint32_t(7)); }); }), TX(5174), Value(1.4)}; invoke(t87139, NM(250), SITE(56700), t87140, uint32_t(5)); }); });
(void)({ const Value t87143 = p_42539; ({ const Value t87144[] = {Value((-34.0)), Value((-14.0)), Value(74.0), TX(5175)}; invoke(t87143, NM(215), SITE(56701), t87144, uint32_t(4)); }); });
(void)({ const Value t87145 = p_42539; ({ const Value t87146[] = {Value((-34.0)), Value((-14.0)), Value(72.0), TX(5176), TX(5177)}; invoke(t87145, NM(663), SITE(56702), t87146, uint32_t(5)); }); });
(void)({ const Value t87147 = p_42539; ({ const Value t87148[] = {S37_42540, Value(68.0), made(SHAPE(1105), {listed({Value(11.0), Value(7.0), Value(0.0)}), listed({Value(2.6), Value(1.4), Value(0.0)}), listed({TX(5178), TX(5178), TX(5179)}), TX(5180)})}; invoke(t87147, NM(2522), SITE(56703), t87148, uint32_t(3)); }); });
(void)({ const Value t87149 = p_42539; ({ const Value t87150[] = {S37_42540, get(S37_42540, NM(1080), SITE(56704)), get(S37_42540, NM(260), SITE(56705)), Value(69.0), Value(2.6), TX(5180)}; invoke(t87149, NM(883), SITE(56706), t87150, uint32_t(6)); }); });
(void)({ const Value t87151 = p_42539; ({ const Value t87152[] = {S37_42540, Value(49.0), Value(14.0), TX(5178), made(SHAPE(1106), {SOFT7_42365, TX(5180)})}; invoke(t87151, NM(2523), SITE(56707), t87152, uint32_t(5)); }); });
(void)({ const Value t87153 = p_42539; ({ const Value t87154[] = {add(TX(5138), get(S37_42540, NM(2524), SITE(56708))), Value((-34.0)), Value(13.0), Value(7.6), TX(5181)}; invoke(t87153, NM(570), SITE(56709), t87154, uint32_t(5)); }); });
(void)({ const Value t87155 = p_42539; ({ const Value t87156[] = {Value(70.0), Value((-76.0)), Value(62.0), Value(104.0), Value(8.0), ({ const Value t87157 = p_42539; ({ const Value t87158[] = {Value(0.0), Value((-76.0)), Value(0.0), Value(28.0), TX(5171), TX(5182)}; invoke(t87157, NM(1044), SITE(56710), t87158, uint32_t(6)); }); }), TX(5174), Value(1.2)}; invoke(t87155, NM(212), SITE(56711), t87156, uint32_t(8)); }); });
(void)({ const Value t87159 = p_42539; ({ const Value t87160[] = {Value(80.0), Value((-68.0)), Value(14.0), Value(84.0), Value(2.0), TX(5176), TX(5174)}; invoke(t87159, NM(212), SITE(56712), t87160, uint32_t(7)); }); });
{ double i_42542 = 0.0;
for (; (i_42542 <= 4.0); (i_42542 = (i_42542 + 1.0))) {
(void)({ const Value t87162 = p_42539; ({ const Value t87163[] = {((i_42542 == 4.0) ? TX(5180) : TX(5178)), Value(1.4), Value(80.0), Value(((-64.0) + (i_42542 * 19.0))), Value(87.0), Value(((-64.0) + (i_42542 * 19.0)))}; invoke(t87162, NM(204), SITE(56713), t87163, uint32_t(6)); }); });
} }
(void)({ const Value t87164 = p_42539; ({ const Value t87165[] = {TX(5143), Value(87.0), Value(22.0), Value(7.0), TX(5183), made(SHAPE(1117), {Value(5.6), Value(28.0)})}; invoke(t87164, NM(570), SITE(56714), t87165, uint32_t(6)); }); });
(void)({ const Value t87166 = p_42539; ({ const Value t87167[] = {Value(103.0), Value((-68.0)), Value(22.0), Value(40.0), Value(2.0), TX(5176), TX(5174)}; invoke(t87166, NM(212), SITE(56715), t87167, uint32_t(7)); }); });
(void)({ const Value t87168 = p_42539; ({ const Value t87169[] = {TX(5120), Value(114.0), Value((-21.0)), Value(7.0), TX(5183), made(SHAPE(1117), {Value(5.6), Value(24.0)})}; invoke(t87168, NM(570), SITE(56716), t87169, uint32_t(6)); }); });
{ double i_42543 = 0.0;
for (; (i_42543 < 3.0); (i_42543 = (i_42543 + 1.0))) {
{
Value a2_42544 = ({ const Value t87171[] = {Value(((-38.0) + (i_42543 * 38.0)))}; call(clk2_42348, undefined, t87171, uint32_t(1)); });
(void)({ const Value t87172 = p_42539; ({ const Value t87173[] = {TX(5178), Value(1.4), Value((114.0 + (std::cos(num(a2_42544)) * 15.0))), Value(((-38.0) + (std::sin(num(a2_42544)) * 26.0))), Value((114.0 + (std::cos(num(a2_42544)) * 11.0))), Value(((-38.0) + (std::sin(num(a2_42544)) * 20.0)))}; invoke(t87172, NM(204), SITE(56717), t87173, uint32_t(6)); }); });
}
} }
return undefined;
}
// function 3248
Value w6242(const Call& c) { (void)c;   const Value clk2_42348 = c.fn->held_()[0]; const Value p_43016 = c.fn->held_()[1]; const Value W8_43019 = c.fn->held_()[2];  const Value t88436 = listOf(c[0]); Value x_43025 = element(t88436, 0.0); Value y_43026 = element(t88436, 1.0); Value i_43027 = c[1]; 
double r_43028 = (less(i_43027, Value(2.0), 0) ? 17.0 : 13.0);
{ double k_43029 = 0.0;
for (; (k_43029 <= 4.0); (k_43029 = (k_43029 + 1.0))) {
{
Value a2_43030 = ({ const Value t88438[] = {Value(((-60.0) + (k_43029 * 30.0)))}; call(clk2_42348, undefined, t88438, uint32_t(1)); }); double c2_43031 = std::cos(num(a2_43030)); double s2_43032 = std::sin(num(a2_43030));
(void)({ const Value t88439 = p_43016; ({ const Value t88440[] = {((equal(i_43027, Value(3.0)) ? (k_43029 == 0.0) : (!equal(i_43027, Value(1.0)) && (k_43029 == 4.0))) ? TX(5439) : W8_43019), Value((truthy(Jmod(k_43029, 2.0)) ? 0.9 : 1.6)), add(x_43025, Value((c2_43031 * r_43028))), add(add(y_43026, Value(6.0)), Value((s2_43032 * r_43028))), add(x_43025, Value((c2_43031 * (r_43028 - 4.4)))), add(add(y_43026, Value(6.0)), Value((s2_43032 * (r_43028 - 4.4))))}; invoke(t88439, NM(204), SITE(57456), t88440, uint32_t(6)); }); });
}
} }
(void)({ const Value t88441 = p_43016; ({ const Value t88442[] = {element(listed({TX(4997), TX(4999), TX(5004), TX(5001)}), i_43027), x_43025, add(y_43026, Value((less(i_43027, Value(2.0), 0) ? 16.0 : 14.0))), Value(5.2), TX(1550), made(SHAPE(1117), {Value(4.6), Value(26.0)})}; invoke(t88441, NM(570), SITE(57457), t88442, uint32_t(6)); }); });
return undefined;
}
// function 3590
Value w6272(const Call& c) { (void)c;     Value q2_43247 = c[0]; 
return listed({element(q2_43247, 0.0), element(q2_43247, 1.0), add(element(q2_43247, 5.0), Value(2.0))});
}
// X 6814
Value w6525(const Call& c) { (void)c;     Value f3_44693 = c[0]; 
return Value(((-132.0) + (264.0 * num(f3_44693))));
}
// live 6960
Value w6542(const Call& c) { Globals& G = *now_; (void)c;     Value p_44760 = c[0]; Value S37_44761 = c[1]; Value D9_44762 = c[2]; Value v_44763 = c[3]; 
if (!truthy(get(v_44763, NM(81), SITE(60302)))) {
return undefined;
}
Value G15_44764 = TX(6154); Value g_44765 = TX(6152); Value t_44766 = get(v_44763, NM(104), SITE(60303)); Value f3_44767 = (truthy(get(v_44763, NM(196), SITE(60306))) ? Value(1.0) : ({ const Value t93007[] = {Value(({ Value t93008 = get(v_44763, NM(28), SITE(60304)); (num(t93008) / num(get(S37_44761, NM(260), SITE(60305)))); }))}; call(G.clamp3_170, undefined, t93007, uint32_t(1)); }));
(void)({ const Value t93009 = p_44760; ({ const Value t93010[] = {Value((-44.0)), Value((54.0 - (108.0 * num(f3_44767)))), Value(22.0), Value((108.0 * num(f3_44767))), G15_44764}; invoke(t93009, NM(235), SITE(60307), t93010, uint32_t(5)); }); });
(void)({ const Value t93011 = p_44760; ({ const Value t93012[] = {get(v_44763, NM(881), SITE(60308)), Value(31.0), Value((-22.0)), Value(38.0), G15_44764, Value(0.0), made(SHAPE(1179), {Value(60.0), Value(0.1)})}; invoke(t93011, NM(2529), SITE(60309), t93012, uint32_t(7)); }); });
(void)({ const Value t93013 = p_44760; ({ const Value t93014[] = {get(v_44763, NM(2530), SITE(60310)), Value(28.0), Value(9.0), Value(9.4), g_44765, made(SHAPE(1176), {TX(5486)})}; invoke(t93013, NM(60), SITE(60311), t93014, uint32_t(6)); }); });
(void)({ const Value t93015 = p_44760; ({ const Value t93016[] = {get(v_44763, NM(57), SITE(60312)), Value(28.0), Value(38.0), Value(30.0), ({ const Value t93017 = v_44763; ({ const Value t93018[] = {G15_44764, TX(6155)}; invoke(t93017, NM(205), SITE(60313), t93018, uint32_t(2)); }); }), Value(0.0), made(SHAPE(755), {Value(0.11)})}; invoke(t93015, NM(2529), SITE(60314), t93016, uint32_t(7)); }); });

(void)f6543((-115.0), listed({listed({TX(3693), Value(toStr(Value(Jround(num(({ const Value t93019 = G.U_107; ({ const Value t93020[] = {TX(4811), get(t_44766, NM(2274), SITE(60315))}; invoke(t93019, NM(274), SITE(60316), t93020, uint32_t(2)); }); })))))), ({ const Value t93021[] = {t_44766}; call(G.oilT_181, undefined, t93021, uint32_t(1)); })}), listed({({ const Value t93024 = ({ const Value t93022 = G.U_107; ({ const Value t93023[] = {TX(4913)}; invoke(t93022, NM(18), SITE(60317), t93023, uint32_t(1)); }); }); invoke(t93024, NM(1543), SITE(60318), nullptr, uint32_t(0)); }), ({ const Value t93028 = ({ const Value t93025 = G.U_107; ({ const Value t93026[] = {TX(4913), ({ const Value t93027 = get(t_44766, NM(2511), SITE(60319)); truthy(t93027) ? t93027 : Value(0.0); })}; invoke(t93025, NM(274), SITE(60320), t93026, uint32_t(2)); }); }); ({ const Value t93029[] = {({ const Value t93030 = G.U_107; ({ const Value t93031[] = {TX(4913), Value(1.0)}; invoke(t93030, NM(2472), SITE(60321), t93031, uint32_t(2)); }); })}; invoke(t93028, NM(157), SITE(60322), t93029, uint32_t(1)); }); }), ({ const Value t93032[] = {t_44766}; call(G.oilP_180, undefined, t93032, uint32_t(1)); })}), listed({TX(5005), Value(toStr(Value(Jround(num(({ const Value t93033 = G.U_107; ({ const Value t93034[] = {TX(4811), get(t_44766, NM(2528), SITE(60323))}; invoke(t93033, NM(274), SITE(60324), t93034, uint32_t(2)); }); })))))), ({ const Value t93035[] = {t_44766}; call(G.water_182, undefined, t93035, uint32_t(1)); })}), listed({TX(5001), Value(toStr(Value(Jround((100.0 * num(({ const Value t93036[] = {t_44766, D9_44762}; call(G.fuel_183, undefined, t93036, uint32_t(2)); }))))))), ({ const Value t93037[] = {t_44766, D9_44762}; call(G.fuel_183, undefined, t93037, uint32_t(2)); })})}), p_44760, g_44765, G15_44764);
(void)f6543(115.0, listed({listed({TX(5042), Value(toStr(get(v_44763, NM(2545), SITE(60325)))), f3_44767}), listed({(equal(get(get(D9_44762, NM(912), SITE(60326)), NM(1971), SITE(60327)), TX(2931)) ? TX(5969) : TX(5015)), Value(toStr(Value(Jround((100.0 * num(({ const Value t93038[] = {({ const Value t93039[] = {t_44766, D9_44762}; call(G.press_184, undefined, t93039, uint32_t(2)); })}; call(G.clamp3_170, undefined, t93038, uint32_t(1)); }))))))), ({ const Value t93040[] = {t_44766, D9_44762}; call(G.press_184, undefined, t93040, uint32_t(2)); })}), listed({TX(3970), Value(toStr(Value(Jround((100.0 * num(({ const Value t93041 = get(t_44766, NM(522), SITE(60328)); truthy(t93041) ? t93041 : Value(0.0); }))))))), ({ const Value t93042 = get(t_44766, NM(522), SITE(60329)); truthy(t93042) ? t93042 : Value(0.0); })}), listed({TX(6156), Value(toStr(Value(Jround(num(({ const Value t93043 = G.U_107; ({ const Value t93044[] = {TX(4811), ({ const Value t93045 = get(t_44766, NM(2350), SITE(60330)); truthy(t93045) ? t93045 : Value(20.0); })}; invoke(t93043, NM(274), SITE(60331), t93044, uint32_t(2)); }); })))))), Value(((num(({ const Value t93046 = get(t_44766, NM(2350), SITE(60332)); truthy(t93046) ? t93046 : Value(20.0); })) - 20.0) / 130.0))})}), p_44760, g_44765, G15_44764);
return undefined;
}
// arc 7074
Value w6551(const Call& c) { (void)c;     Value p_44806 = c[0]; Value S37_44807 = c[1]; Value col_44808 = c[2]; 
{ double i_44809 = 0.0;
for (; (i_44809 < 48.0); (i_44809 = (i_44809 + 1.0))) {
{
Value c2_44810 = ({ const Value t93175[] = {Value(({ double t93176 = ((i_44809 + 0.5) / 48.0); (t93176 * num(get(S37_44807, NM(260), SITE(60412)))); }))}; call(col_44808, undefined, t93175, uint32_t(1)); });
if (truthy(c2_44810)) {
(void)({ const Value t93177 = p_44806; ({ const Value t93178[] = {Value(0.0), Value(62.0), Value(122.0), Value(16.0), c2_44810, add(({ const Value t93179 = p_44806; ({ const Value t93180[] = {S37_44807, Value(({ double t93181 = (i_44809 / 48.0); (t93181 * num(get(S37_44807, NM(260), SITE(60413)))); }))}; invoke(t93179, NM(1370), SITE(60414), t93180, uint32_t(2)); }); }), Value(0.007)), Value((num(({ const Value t93182 = p_44806; ({ const Value t93183[] = {S37_44807, Value(({ double t93184 = ((i_44809 + 1.0) / 48.0); (t93184 * num(get(S37_44807, NM(260), SITE(60415)))); }))}; invoke(t93182, NM(1370), SITE(60416), t93183, uint32_t(2)); }); })) - 0.009))}; invoke(t93177, NM(313), SITE(60417), t93178, uint32_t(7)); }); });
}
}
} }
return undefined;
}
// arcTo 8917
Value w6641(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value l_45213 = restArgs(c, 0); 
if (G.held2_304) {
(void)call(G.flush_315, undefined, nullptr, uint32_t(0));
}
(void)(G.has_303 = false);
(void)({ const Value t93914 = get(G.P_288, NM(2539), SITE(61048)); ({ const Value t93915[] = {self, l_45213}; invoke(t93914, NM(1642), SITE(61049), t93915, uint32_t(2)); }); });
return undefined;
}
// fillRect 8975
Value w6651(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value x_45227 = c[0]; Value y_45228 = c[1]; Value w_45229 = c[2]; Value h4_45230 = c[3]; 
(void)({ const Value t93938 = get(G.P_288, NM(243), SITE(61072)); ({ const Value t93939[] = {self, x_45227, y_45228, w_45229, h4_45230}; invoke(t93938, NM(280), SITE(61073), t93939, uint32_t(5)); }); });
if (truthy(({ const double t93940 = G.off_296; truthy(t93940) ? Value(t93940) : Value((((num(h4_45230) * num(G.ky_299)) < 6.0) && ((num(h4_45230) * num(G.ky_299)) > (-6.0)))); }))) {
return undefined;
}
Value a2_45231 = G.x0_291; Value b_45232 = G.y0_292; Value d_45233 = G.x1_293; Value e_45234 = G.y1_294;
(void)(G.x0_291 = Value(Jmin(num(x_45227), num(add(x_45227, w_45229)))));
(void)(G.y0_292 = Value(Jmin(num(y_45228), num(add(y_45228, h4_45230)))));
(void)(G.x1_293 = add(G.x0_291, Value(std::fabs(num(w_45229)))));
(void)(G.y1_294 = add(G.y0_292, Value(std::fabs(num(h4_45230)))));
(void)f132(true);
(void)(G.x0_291 = a2_45231);
(void)(G.y0_292 = b_45232);
(void)(G.x1_293 = d_45233);
(void)(G.y1_294 = e_45234);
return undefined;
}
// near 9516
Value w6680(const Call& c) { (void)c;     Value K_45371 = c[0]; 
return ({ const Value t94200 = global(NM(2), SITE(61325)); ({ const Value t94201[] = {Value(function(w6681, "", 1, {K_45371}, 2)), made(SHAPE(497), {Value(function(w6682, "sun", 1, {K_45371}, 2))})}; invoke(t94200, NM(406), SITE(61326), t94201, uint32_t(2)); }); });
}
// h4 9879
Value f6724(double q3_45701, Value world_45640, Box* i_45682, Value n3_45629) { Globals& G = *now_; 
return ({ const Value t95088[] = {get(world_45640, NM(86), SITE(61918)), Value((1400.0 + q3_45701)), i_45682->v, n3_45629}; call(G.hash_29, undefined, t95088, uint32_t(4)); });
}
// spikes 10460
Value w6772(const Call& c) { (void)c;     Value P14_45940 = c[0]; Value l_45941 = c[1]; Value q2_45942 = c[2]; 
const Value t95670 = P14_45940; needObject(t95670); Value c2_45943 = get(t95670, NM(110), SITE(62218));
(void)({ const Value t95671 = c2_45943; invoke(t95671, NM(141), SITE(62219), nullptr, uint32_t(0)); });
for (Walk t95672(l_45941); t95672.next();) { const Value t95673 = listOf(t95672.now()); Value a2_45944 = element(t95673, 0.0); Value b_45945 = element(t95673, 1.0); Value w_45946 = element(t95673, 2.0); Value h4_45947 = element(t95673, 3.0);
{
(void)({ const Value t95674 = c2_45943; ({ const Value t95675[] = {({ const Value t95676 = P14_45940; ({ const Value t95677[] = {Value((num(a2_45944) - (num(w_45946) / 2.0)))}; invoke(t95676, NM(90), SITE(62220), t95677, uint32_t(1)); }); }), ({ const Value t95678 = P14_45940; ({ const Value t95679[] = {b_45945}; invoke(t95678, NM(207), SITE(62221), t95679, uint32_t(1)); }); })}; invoke(t95674, NM(148), SITE(62222), t95675, uint32_t(2)); }); });
(void)({ const Value t95680 = c2_45943; ({ const Value t95681[] = {({ const Value t95682 = P14_45940; ({ const Value t95683[] = {Value((num(a2_45944) - (num(w_45946) * 0.4)))}; invoke(t95682, NM(90), SITE(62223), t95683, uint32_t(1)); }); }), ({ const Value t95684 = P14_45940; ({ const Value t95685[] = {add(b_45945, Value((num(h4_45947) * 0.34)))}; invoke(t95684, NM(207), SITE(62224), t95685, uint32_t(1)); }); })}; invoke(t95680, NM(147), SITE(62225), t95681, uint32_t(2)); }); });
(void)({ const Value t95686 = c2_45943; ({ const Value t95687[] = {({ const Value t95688 = P14_45940; ({ const Value t95689[] = {Value((num(a2_45944) - (num(w_45946) * 0.62)))}; invoke(t95688, NM(90), SITE(62226), t95689, uint32_t(1)); }); }), ({ const Value t95690 = P14_45940; ({ const Value t95691[] = {add(b_45945, Value((num(h4_45947) * 0.36)))}; invoke(t95690, NM(207), SITE(62227), t95691, uint32_t(1)); }); })}; invoke(t95686, NM(147), SITE(62228), t95687, uint32_t(2)); }); });
(void)({ const Value t95692 = c2_45943; ({ const Value t95693[] = {({ const Value t95694 = P14_45940; ({ const Value t95695[] = {a2_45944}; invoke(t95694, NM(90), SITE(62229), t95695, uint32_t(1)); }); }), ({ const Value t95696 = P14_45940; ({ const Value t95697[] = {add(b_45945, h4_45947)}; invoke(t95696, NM(207), SITE(62230), t95697, uint32_t(1)); }); })}; invoke(t95692, NM(147), SITE(62231), t95693, uint32_t(2)); }); });
(void)({ const Value t95698 = c2_45943; ({ const Value t95699[] = {({ const Value t95700 = P14_45940; ({ const Value t95701[] = {add(a2_45944, Value((num(w_45946) * 0.62)))}; invoke(t95700, NM(90), SITE(62232), t95701, uint32_t(1)); }); }), ({ const Value t95702 = P14_45940; ({ const Value t95703[] = {add(b_45945, Value((num(h4_45947) * 0.36)))}; invoke(t95702, NM(207), SITE(62233), t95703, uint32_t(1)); }); })}; invoke(t95698, NM(147), SITE(62234), t95699, uint32_t(2)); }); });
(void)({ const Value t95704 = c2_45943; ({ const Value t95705[] = {({ const Value t95706 = P14_45940; ({ const Value t95707[] = {add(a2_45944, Value((num(w_45946) * 0.4)))}; invoke(t95706, NM(90), SITE(62235), t95707, uint32_t(1)); }); }), ({ const Value t95708 = P14_45940; ({ const Value t95709[] = {add(b_45945, Value((num(h4_45947) * 0.34)))}; invoke(t95708, NM(207), SITE(62236), t95709, uint32_t(1)); }); })}; invoke(t95704, NM(147), SITE(62237), t95705, uint32_t(2)); }); });
(void)({ const Value t95710 = c2_45943; ({ const Value t95711[] = {({ const Value t95712 = P14_45940; ({ const Value t95713[] = {add(a2_45944, Value((num(w_45946) / 2.0)))}; invoke(t95712, NM(90), SITE(62238), t95713, uint32_t(1)); }); }), ({ const Value t95714 = P14_45940; ({ const Value t95715[] = {b_45945}; invoke(t95714, NM(207), SITE(62239), t95715, uint32_t(1)); }); })}; invoke(t95710, NM(147), SITE(62240), t95711, uint32_t(2)); }); });
(void)({ const Value t95716 = c2_45943; invoke(t95716, NM(146), SITE(62241), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t95719 = ({ const Value t95717 = P14_45940; ({ const Value t95718[] = {q2_45942}; invoke(t95717, NM(156), SITE(62242), t95718, uint32_t(1)); }); }); set(c2_45943, NM(49), t95719, SITE(62243)); t95719; });
(void)({ const Value t95720 = c2_45943; invoke(t95720, NM(143), SITE(62244), nullptr, uint32_t(0)); });
if (less(get(P14_45940, NM(200), SITE(62245)), Value(1.2), 1)) {
{
(void)({ const Value t95721 = get(P14_45940, NM(335), SITE(62246)); set(c2_45943, NM(140), t95721, SITE(62247)); t95721; });
(void)({ const double t95722 = 0.7; set(c2_45943, NM(144), Value(t95722), SITE(62248)); t95722; });
(void)({ const Value t95723 = c2_45943; invoke(t95723, NM(145), SITE(62249), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// loop 11121
Value w6827(const Call& c) { (void)c;     Value K_46271 = c[0]; Value i_46272 = c[1]; Value reach6_46273 = c[2]; Value speed_46274 = c[3]; Value t96533 = c[4]; if (t96533.undef()) t96533 = Value(0.0); Value ph_46275 = t96533; 
double T4_46276 = ((num(reach6_46273) * 2.0) / num(speed_46274)); double u_46277 = Jmod(num(add(Value((num(get(K_46271, NM(105), SITE(62791))) / T4_46276)), ph_46275)), 2.0); double go4_46278 = ((u_46277 < 1.0) ? u_46277 : (2.0 - u_46277));
return made(SHAPE(1187), {Value((((go4_46278 - 0.5) * 2.0) * num(reach6_46273))), Value(((u_46277 < 1.0) ? 1.0 : (-1.0))), Value(((go4_46278 * num(reach6_46273)) * 2.0))});
}
// dam 11800
Value w6879(const Call& c) { Globals& G = *now_; (void)c;     Value K_46608 = c[0]; Value i_46609 = c[1]; Value T4_46610 = c[2]; 
const Value t97338 = K_46608; needObject(t97338); Value c2_46611 = get(t97338, NM(110), SITE(63362)); Value css11_46612 = get(t97338, NM(198), SITE(63363)); Value L3_46613 = get(t97338, NM(154), SITE(63364)); const Value t97339 = T4_46610; needObject(t97339); Value m3_46614 = get(t97339, NM(200), SITE(63365)); Value X_46615 = get(t97339, NM(90), SITE(63366)); Value y_46616 = get(t97339, NM(33), SITE(63367)); double w_46617 = (95.0 + (60.0 * num(({ const Value t97340 = T4_46610; ({ const Value t97341[] = {Value(1.0)}; invoke(t97340, NM(108), SITE(63368), t97341, uint32_t(1)); }); })))); double h4_46618 = 62.0; double top2_46619 = (num(y_46616) - (h4_46618 * num(m3_46614)));

(void)({ const Value t97342 = c2_46611; invoke(t97342, NM(141), SITE(63369), nullptr, uint32_t(0)); });
(void)({ const Value t97343 = c2_46611; ({ const Value t97344[] = {Value((num(X_46615) - (w_46617 * num(m3_46614)))), Value(top2_46619)}; invoke(t97343, NM(148), SITE(63370), t97344, uint32_t(2)); }); });
(void)({ const Value t97345 = c2_46611; ({ const Value t97346[] = {X_46615, Value((top2_46619 + (5.0 * num(m3_46614)))), add(X_46615, Value((w_46617 * num(m3_46614)))), Value(top2_46619)}; invoke(t97345, NM(329), SITE(63371), t97346, uint32_t(4)); }); });
(void)({ const Value t97347 = c2_46611; ({ const Value t97348[] = {add(X_46615, Value(((w_46617 * 0.6) * num(m3_46614)))), add(y_46616, Value((6.0 * num(m3_46614))))}; invoke(t97347, NM(147), SITE(63372), t97348, uint32_t(2)); }); });
(void)({ const Value t97349 = c2_46611; ({ const Value t97350[] = {Value((num(X_46615) - ((w_46617 * 0.6) * num(m3_46614)))), add(y_46616, Value((6.0 * num(m3_46614))))}; invoke(t97349, NM(147), SITE(63373), t97350, uint32_t(2)); }); });
(void)({ const Value t97351 = c2_46611; invoke(t97351, NM(146), SITE(63374), nullptr, uint32_t(0)); });
(void)({ const Value t97354 = ({ const Value t97352 = T4_46610; ({ const Value t97353[] = {listed({Value(182.0), Value(180.0), Value(172.0)})}; invoke(t97352, NM(206), SITE(63375), t97353, uint32_t(1)); }); }); set(c2_46611, NM(49), t97354, SITE(63376)); t97354; });
(void)({ const Value t97355 = c2_46611; invoke(t97355, NM(143), SITE(63377), nullptr, uint32_t(0)); });
(void)({ const Value t97356 = get(T4_46610, NM(204), SITE(63378)); set(c2_46611, NM(140), t97356, SITE(63379)); t97356; });
(void)({ const double t97357 = 0.8; set(c2_46611, NM(144), Value(t97357), SITE(63380)); t97357; });
(void)({ const Value t97358 = c2_46611; invoke(t97358, NM(145), SITE(63381), nullptr, uint32_t(0)); });
(void)({ const Value t97359 = c2_46611; invoke(t97359, NM(54), SITE(63382), nullptr, uint32_t(0)); });
(void)({ const double t97360 = 0.3; set(c2_46611, NM(163), Value(t97360), SITE(63383)); t97360; });
(void)({ const Value t97361 = c2_46611; invoke(t97361, NM(141), SITE(63384), nullptr, uint32_t(0)); });
{ double e_46625 = (-5.0);
for (; (e_46625 <= 5.0); (e_46625 = (e_46625 + 1.0))) {
{
(void)({ const Value t97363 = c2_46611; ({ const Value t97364[] = {add(X_46615, Value((((e_46625 * w_46617) * 0.17) * num(m3_46614)))), Value((top2_46619 + (3.0 * num(m3_46614))))}; invoke(t97363, NM(148), SITE(63385), t97364, uint32_t(2)); }); });
(void)({ const Value t97365 = c2_46611; ({ const Value t97366[] = {add(X_46615, Value((((e_46625 * w_46617) * 0.11) * num(m3_46614)))), add(y_46616, Value((4.0 * num(m3_46614))))}; invoke(t97365, NM(147), SITE(63386), t97366, uint32_t(2)); }); });
}
} }
(void)({ const Value t97367 = c2_46611; invoke(t97367, NM(145), SITE(63387), nullptr, uint32_t(0)); });
(void)({ const Value t97368 = c2_46611; invoke(t97368, NM(61), SITE(63388), nullptr, uint32_t(0)); });
(void)({ const Value t97372 = ({ const Value t97369[] = {({ const Value t97370 = K_46608; ({ const Value t97371[] = {get(L3_46613, NM(246), SITE(63389)), G.WHITE5_422, Value((0.3 + (0.5 * num(get(L3_46613, NM(231), SITE(63390))))))}; invoke(t97370, NM(199), SITE(63391), t97371, uint32_t(3)); }); }), Value(0.75)}; call(css11_46612, undefined, t97369, uint32_t(2)); }); set(c2_46611, NM(49), t97372, SITE(63392)); t97372; });
if (less(({ const Value t97373 = T4_46610; ({ const Value t97374[] = {Value(2.0)}; invoke(t97373, NM(108), SITE(63393), t97374, uint32_t(1)); }); }), Value(0.5), 0)) {
(void)({ const Value t97375 = c2_46611; ({ const Value t97376[] = {Value((num(X_46615) - 1.0)), Value((top2_46619 + (3.0 * num(m3_46614)))), Value(2.2), Value((h4_46618 * num(m3_46614)))}; invoke(t97375, NM(243), SITE(63394), t97376, uint32_t(4)); }); });
}
(void)f6880((-1.0), c2_46611, X_46615, w_46617, m3_46614, y_46616, h4_46618, top2_46619, i_46609, K_46608, L3_46613, T4_46610, css11_46612);
(void)f6880(1.0, c2_46611, X_46615, w_46617, m3_46614, y_46616, h4_46618, top2_46619, i_46609, K_46608, L3_46613, T4_46610, css11_46612);
{ double e_46626 = (-6.0);
for (; (e_46626 <= 6.0); (e_46626 = (e_46626 + 1.0))) {
{
Value a2_46627 = ({ const Value t97378 = L3_46613; ({ const Value t97379[] = {Value(((e_46626 + 6.0) / 13.0)), Value((-0.5)), Value((-3.0)), Value(0.4)}; invoke(t97378, NM(81), SITE(63395), t97379, uint32_t(4)); }); });
if (less(a2_46627, Value(0.01), 1)) {
(void)({ const Value t97381 = ({ const Value t97380[] = {G.WARM5_423, Value((0.8 * num(a2_46627)))}; call(css11_46612, undefined, t97380, uint32_t(2)); }); set(c2_46611, NM(49), t97381, SITE(63396)); t97381; });
(void)({ const Value t97382 = c2_46611; ({ const Value t97383[] = {add(X_46615, Value((((e_46626 * w_46617) * 0.15) * num(m3_46614)))), Value((top2_46619 - 1.5)), Value(1.2), Value(1.2)}; invoke(t97382, NM(243), SITE(63397), t97383, uint32_t(4)); }); });
}
}
} }
return undefined;
}
// skiers 12508
Value w6915(const Call& c) { Globals& G = *now_; (void)c;     Value K_46889 = c[0]; Value q2_46890 = c[1]; Value T4_46891 = c[2]; 
{ double j_46892 = 0.0;
for (; (j_46892 < 3.0); (j_46892 = (j_46892 + 1.0))) {
{
Value a2_46893 = ({ const Value t98355[] = {K_46889, Value(0.0), Value(40.0), Value(1.15), Value((num(({ const Value t98356 = T4_46891; ({ const Value t98357[] = {Value(1.0)}; invoke(t98356, NM(108), SITE(64144), t98357, uint32_t(1)); }); })) * 2.0))}; call(G.loop_431, undefined, t98355, uint32_t(5)); });
(void)({ const Value t98358 = K_46889; ({ const Value t98359[] = {Value(({ Value t98362 = ({ Value t98360 = get(q2_46890, NM(64), SITE(64145)); add(t98360, get(a2_46893, NM(0), SITE(64146))); }); (num(t98362) - (({ Value t98361 = get(a2_46893, NM(96), SITE(64147)); (num(t98361) * j_46892); }) * 1.5)); })), get(q2_46890, NM(88), SITE(64148)), ({ Obj* t98363 = object(7); copyInto(t98363, ({ const Value t98364 = K_46889; ({ const Value t98365[] = {({ Value t98366 = get(q2_46890, NM(92), SITE(64149)); add(t98366, Value(j_46892)); })}; invoke(t98364, NM(330), SITE(64150), t98365, uint32_t(1)); }); })); t98363->put(NM(93), Value(({ double t98367 = ((num(get(a2_46893, NM(1181), SITE(64151))) / 0.72) * M_PI); (t98367 + j_46892); }))); t98363->put(NM(10), TX(619)); t98363->put(NM(125), Value(3.0)); t98363->put(NM(126), ({ Value t98368 = G.HATS_438; element(t98368, j_46892); })); t98363->put(NM(96), get(a2_46893, NM(96), SITE(64152))); t98363->put(NM(117), Value(((j_46892 == 2.0) ? 0.7 : 1.0))); Value{t98363}; })}; invoke(t98358, NM(107), SITE(64153), t98359, uint32_t(3)); }); });
}
} }
return undefined;
}
// afloat 13114
Value w6943(const Call& c) { Globals& G = *now_; (void)c;     Value K_47087 = c[0]; Value i_47088 = c[1]; Value T4_47089 = c[2]; Value v_47090 = c[3]; Value way2_47091 = c[4]; Value t98997 = c[5]; if (t98997.undef()) t98997 = get(i_47088, NM(88), SITE(64641)); Value z_47092 = t98997; 
Value R3_47093 = ({ const Value t98998[] = {K_47087}; call(G.river2_453, undefined, t98998, uint32_t(1)); });
if (!truthy(R3_47093)) {
return null;
}
double dir_47094 = (less(({ const Value t98999 = T4_47089; ({ const Value t99000[] = {Value(2.0)}; invoke(t98999, NM(108), SITE(64642), t99000, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); Value x_47095 = ({ Value t99004 = get(i_47088, NM(64), SITE(64643)); add(t99004, (truthy(v_47090) ? ({ const Value t99001[] = {K_47087, way2_47091, v_47090, ({ const Value t99002 = T4_47089; ({ const Value t99003[] = {Value(3.0)}; invoke(t99002, NM(108), SITE(64644), t99003, uint32_t(1)); }); }), Value(dir_47094)}; call(G.run_282, undefined, t99001, uint32_t(5)); }) : Value(0.0))); }); double m3_47096 = ({ Value t99005 = get(K_47087, NM(166), SITE(64645)); (num(t99005) / num(add(z_47092, get(K_47087, NM(257), SITE(64646))))); }); Value X_47097 = ({ const Value t99006 = K_47087; ({ const Value t99007[] = {x_47095, z_47092}; invoke(t99006, NM(268), SITE(64647), t99007, uint32_t(2)); }); });
Value deep4_47098 = ({ const Value t99008[] = {Value(({ Value t99011 = get(R3_47093, NM(401), SITE(64648)); (num(t99011) - num(({ const Value t99009 = get(K_47087, NM(63), SITE(64649)); ({ const Value t99010[] = {x_47095, z_47092}; invoke(t99009, NM(6), SITE(64650), t99010, uint32_t(2)); }); }))); })), Value(0.3), Value(1.6)}; call(G.ease_28, undefined, t99008, uint32_t(3)); });
if (less(deep4_47098, Value(0.03), 0)) {
return null;
}
(void)({ const Value t99012 = get(K_47087, NM(110), SITE(64651)); const Value t99014 = get(t99012, NM(163), SITE(64652)); const double t99015 = (num(t99014) * num(deep4_47098)); set(t99012, NM(163), Value(t99015), SITE(64653)); t99015; });
return made(SHAPE(1224), {Value(dir_47094), X_47097, ({ const Value t99016 = K_47087; ({ const Value t99017[] = {get(R3_47093, NM(401), SITE(64654)), z_47092}; invoke(t99016, NM(269), SITE(64655), t99017, uint32_t(2)); }); }), Value(m3_47096), ({ Obj* t99018 = object(4); copyInto(t99018, T4_47089); t99018->put(NM(90), X_47097); t99018->put(NM(33), ({ const Value t99019 = K_47087; ({ const Value t99020[] = {get(R3_47093, NM(401), SITE(64656)), z_47092}; invoke(t99019, NM(269), SITE(64657), t99020, uint32_t(2)); }); })); t99018->put(NM(200), Value(m3_47096)); Value{t99018}; })});
}
// tablefort 13864
Value w6988(const Call& c) { Globals& G = *now_; (void)c;     Value K_47530 = c[0]; Value i_47531 = c[1]; Value T4_47532 = c[2]; 
Value g_47533 = ({ const Value t100325 = K_47530; ({ const Value t100326[] = {Value(0.34), get(T4_47532, NM(200), SITE(65426))}; invoke(t100325, NM(356), SITE(65427), t100326, uint32_t(2)); }); }); Value P14_47534 = f92(K_47530, T4_47532, made(SHAPE(788), {g_47533}));
(void)({ const Value t100327 = P14_47534; ({ const Value t100328[] = {listed({listed({Value((-250.0)), Value((-20.0))}), listed({Value((-190.0)), Value(60.0)}), listed({Value((-168.0)), Value(72.0)}), listed({Value((-160.0)), Value(168.0)}), listed({Value(150.0), Value(172.0)}), listed({Value(160.0), Value(76.0)}), listed({Value(190.0), Value(60.0)}), listed({Value(260.0), Value((-20.0))})}), ({ const Value t100329 = K_47530; ({ const Value t100330[] = {({ const Value t100331 = K_47530; ({ const Value t100332[] = {get(i_47531, NM(88), SITE(65428)), ({ const Value t100333 = K_47530; ({ const Value t100334[] = {({ const Value t100335 = get(K_47530, NM(154), SITE(65429)); ({ const Value t100336[] = {listed({Value(88.0), Value(101.0), Value(68.0)})}; invoke(t100335, NM(237), SITE(65430), t100336, uint32_t(1)); }); })}; invoke(t100333, NM(253), SITE(65431), t100334, uint32_t(1)); }); })}; invoke(t100331, NM(256), SITE(65432), t100332, uint32_t(2)); }); })}; invoke(t100329, NM(198), SITE(65433), t100330, uint32_t(1)); }); })}; invoke(t100327, NM(211), SITE(65434), t100328, uint32_t(2)); }); });
(void)({ const Value t100337 = P14_47534; ({ const Value t100338[] = {listed({listed({Value((-170.0)), Value(74.0)}), listed({Value((-161.0)), Value(168.0)}), listed({Value(151.0), Value(172.0)}), listed({Value(161.0), Value(78.0)}), listed({Value(120.0), Value(88.0)}), listed({Value(40.0), Value(80.0)}), listed({Value((-60.0)), Value(90.0)})}), listed({Value(176.0), Value(156.0), Value(128.0)})}; invoke(t100337, NM(211), SITE(65435), t100338, uint32_t(2)); }); });
Value l_47535 = Value(array());
{ double e_47536 = 0.0;
for (; (e_47536 < 17.0); (e_47536 = (e_47536 + 1.0))) {
{
double a2_47537 = ({ double t100342 = ((-158.0) + (e_47536 * 19.0)); (t100342 + (8.0 * num(({ const Value t100340 = T4_47532; ({ const Value t100341[] = {Value(1.0), Value(e_47536)}; invoke(t100340, NM(108), SITE(65436), t100341, uint32_t(2)); }); })))); });
(void)({ const Value t100343 = l_47535; ({ const Value t100344[] = {listed({listed({Value(a2_47537), Value(166.0)}), listed({Value((a2_47537 + 2.0)), Value((104.0 + (20.0 * num(({ const Value t100345 = T4_47532; ({ const Value t100346[] = {Value(2.0), Value(e_47536)}; invoke(t100345, NM(108), SITE(65437), t100346, uint32_t(2)); }); })))))})})}; invoke(t100343, NM(5), SITE(65438), t100344, uint32_t(1)); }); });
}
} }
(void)({ const Value t100347 = P14_47534; ({ const Value t100348[] = {l_47535, ({ const Value t100349 = K_47530; ({ const Value t100350[] = {G.BLACK2_277, Value(0.28)}; invoke(t100349, NM(198), SITE(65439), t100350, uint32_t(2)); }); }), Value(0.8)}; invoke(t100347, NM(213), SITE(65440), t100348, uint32_t(3)); }); });
(void)({ const Value t100351 = P14_47534; ({ const Value t100352[] = {Value((-159.0)), Value(166.0), Value(309.0), Value(12.0), listed({Value(190.0), Value(166.0), Value(132.0)})}; invoke(t100351, NM(212), SITE(65441), t100352, uint32_t(5)); }); });
for (Walk t100353(listed({listed({Value((-120.0)), Value(40.0), Value(18.0)}), listed({Value((-60.0)), Value(26.0), Value(15.0)}), listed({Value(20.0), Value(52.0), Value(20.0)}), listed({Value(96.0), Value(30.0), Value(16.0)})})); t100353.next();) { const Value t100354 = listOf(t100353.now()); Value a2_47538 = element(t100354, 0.0); Value w_47539 = element(t100354, 1.0); Value h4_47540 = element(t100354, 2.0);
{
(void)({ const Value t100355 = P14_47534; ({ const Value t100356[] = {a2_47538, Value(176.0), w_47539, h4_47540, listed({Value(214.0), Value(200.0), Value(170.0)})}; invoke(t100355, NM(212), SITE(65442), t100356, uint32_t(5)); }); });
(void)({ const Value t100357 = P14_47534; ({ const Value t100358[] = {listed({listed({Value((num(a2_47538) - 1.0)), add(Value(176.0), h4_47540)}), listed({add(a2_47538, Value(4.0)), add(Value(184.0), h4_47540)}), listed({Value((num(add(a2_47538, w_47539)) - 4.0)), add(Value(184.0), h4_47540)}), listed({add(add(a2_47538, w_47539), Value(1.0)), add(Value(176.0), h4_47540)})}), ({ const Value t100359 = P14_47534; ({ const Value t100360[] = {G.TILE_280}; invoke(t100359, NM(217), SITE(65443), t100360, uint32_t(1)); }); })}; invoke(t100357, NM(211), SITE(65444), t100358, uint32_t(2)); }); });
}
}
(void)({ const Value t100361 = P14_47534; ({ const Value t100362[] = {Value(0.0), Value(178.0), Value(8.0), Value(34.0), listed({Value(206.0), Value(188.0), Value(156.0)})}; invoke(t100361, NM(212), SITE(65445), t100362, uint32_t(5)); }); });
(void)({ const Value t100363 = P14_47534; ({ const Value t100364[] = {listed({listed({Value((-1.0)), Value(212.0)}), listed({Value(4.0), Value(224.0)}), listed({Value(9.0), Value(212.0)})}), ({ const Value t100365 = P14_47534; ({ const Value t100366[] = {G.SLATE_279}; invoke(t100365, NM(217), SITE(65446), t100366, uint32_t(1)); }); })}; invoke(t100363, NM(211), SITE(65447), t100364, uint32_t(2)); }); });
(void)({ const Value t100367 = P14_47534; ({ const Value t100368[] = {listed({listed({Value((-160.0)), Value(100.0)}), listed({Value((-160.0)), Value(190.0)}), listed({Value(150.0), Value(190.0)}), listed({Value(150.0), Value(100.0)})}), Value(0.3), Value(0.1)}; invoke(t100367, NM(220), SITE(65448), t100368, uint32_t(3)); }); });
return undefined;
}
// has 14718
Value w7071(const Call& c) { (void)c;   const Value k_48112 = c.fn->held_()[0];  Value R3_48118 = c[0]; 
return element(R3_48118, k_48112);
}
// ropes 15977
Value w7158(const Call& c) { Globals& G = *now_; (void)c;     Value K_48484 = c[0]; Value q2_48485 = c[1]; Value T4_48486 = c[2]; 
if (!truthy(({ const Value t102698[] = {K_48484}; call(G.out_522, undefined, t102698, uint32_t(1)); }))) {
return undefined;
}
Value g_48487 = ({ const Value t102699[] = {K_48484, Value(70.0), Value(1.15), Value((num(({ const Value t102700 = T4_48486; ({ const Value t102701[] = {Value(1.0)}; invoke(t102700, NM(108), SITE(66887), t102701, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_283, undefined, t102699, uint32_t(4)); });
{ double e_48488 = 0.0;
for (; (e_48488 < 2.0); (e_48488 = (e_48488 + 1.0))) {
(void)({ const Value t102703 = K_48484; ({ const Value t102704[] = {Value(({ Value t102707 = ({ Value t102705 = get(q2_48485, NM(64), SITE(66888)); add(t102705, get(g_48487, NM(0), SITE(66889))); }); (num(t102707) - (({ Value t102706 = get(g_48487, NM(96), SITE(66890)); (num(t102706) * e_48488); }) * 1.4)); })), get(q2_48485, NM(88), SITE(66891)), ({ Obj* t102708 = object(7); copyInto(t102708, ({ const Value t102709 = K_48484; ({ const Value t102710[] = {({ Value t102711 = get(q2_48485, NM(92), SITE(66892)); add(t102711, Value(e_48488)); })}; invoke(t102709, NM(330), SITE(66893), t102710, uint32_t(1)); }); })); t102708->put(NM(93), Value(({ double t102712 = (num(get(g_48487, NM(1181), SITE(66894))) * 4.4); (t102712 + e_48488); }))); t102708->put(NM(96), get(g_48487, NM(96), SITE(66895))); t102708->put(NM(10), TX(62)); t102708->put(NM(129), ({ Value t102713 = listed({TX(6306), TX(952)}); element(t102713, e_48488); })); t102708->put(NM(125), Value(4.0)); t102708->put(NM(126), ({ Value t102714 = listed({TX(6350), TX(6284)}); element(t102714, e_48488); })); Value{t102708}; })}; invoke(t102703, NM(107), SITE(66896), t102704, uint32_t(3)); }); });
} }
return undefined;
}
// row2 17818
Value w7235(const Call& c) { (void)c;     Value a2_48857 = c[0]; Value b_48858 = c[1]; Value n3_48859 = c[2]; Value y_48860 = c[3]; 
return ({ const Value t103649 = global(NM(136), SITE(67460)); ({ const Value t103650[] = {made(SHAPE(10), {n3_48859}), Value(function(w7236, "", 2, {a2_48857, b_48858, n3_48859, y_48860}, 2))}; invoke(t103649, NM(80), SITE(67461), t103650, uint32_t(2)); }); });
}
// function 19443
Value w7350(const Call& c) { (void)c;   const Value S37_49275 = c.fn->held_()[0]; const Value M7_49276 = c.fn->held_()[1]; const Value T4_49274 = c.fn->held_()[2];  Value o_49284 = c[0]; 
return Value(((((!truthy(get(o_49284, NM(502), SITE(68589))) && !truthy(({ const Value t104834 = S37_49275; ({ const Value t104835[] = {o_49284}; invoke(t104834, NM(10), SITE(68590), t104835, uint32_t(1)); }); }))) && !truthy(({ const Value t104836 = M7_49276; ({ const Value t104837[] = {o_49284}; invoke(t104836, NM(10), SITE(68591), t104837, uint32_t(1)); }); }))) && !equal(get(o_49284, NM(117), SITE(68592)), TX(1954))) && (f7348(o_49284, T4_49274) < 450.0)));
}
// lane 19497
Value w7357(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_49300 = c[0]; 
return (equal(o_49300, get(self, NM(811), SITE(68627))) ? Value(({ Value t104865 = get(o_49300, NM(906), SITE(68619)); Jmax(num(t104865), num((less(get(o_49300, NM(906), SITE(68621)), Value(0.0), 0) ? get(o_49300, NM(906), SITE(68620)) : Value(0.0)))); })) : (less(get(o_49300, NM(96), SITE(68626)), Value(0.0), 1) ? get(o_49300, NM(6), SITE(68622)) : ({ Value t104866 = get(o_49300, NM(6), SITE(68623)); add(t104866, get(get(o_49300, NM(529), SITE(68624)), NM(200), SITE(68625))); })));
}
// same 19620
Value w7364(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_49368 = c[0]; Value b_49369 = c[1]; Value limit_49370 = c[2]; 
{ Value x_49371 = a2_49368;
for (; less(x_49371, b_49369, 0); (void)(x_49371 = add(x_49371, Value(40.0)))) {
if (!equal(get(({ const Value t105030 = get(get(self, NM(811), SITE(68845)), NM(1181), SITE(68846)); ({ const Value t105031[] = {x_49371}; invoke(t105030, NM(6), SITE(68847), t105031, uint32_t(1)); }); }), NM(448), SITE(68848)), limit_49370)) {
return Value(false);
}
} }
return Value(true);
}
// turn 20023
Value w7398(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_49529 = c[0]; 
Value T4_49530 = get(self, NM(811), SITE(69292));
for (Walk t105448(get(T4_49530, NM(168), SITE(69293))); t105448.next();) { Value o_49531 = t105448.now();
if ((!truthy(get(o_49531, NM(502), SITE(69294))) && (std::fabs(({ Value t105449 = get(o_49531, NM(64), SITE(69295)); (num(t105449) - num(get(T4_49530, NM(64), SITE(69296)))); })) < 190.0))) {
{
(void)f465(T4_49530, o_49531, dt_49529);
(void)({ Value t105451 = get(o_49531, NM(582), SITE(69298)); ({ const Value t105450 = get(T4_49530, NM(105), SITE(69297)); set(t105451, NM(6), t105450, SITE(69299)); t105450; }); });
}
}
}
(void)({ Value t105455 = ({ const Value t105453 = T4_49530; Value t105452 = get(t105453, NM(582), SITE(69300)); if (!truthy(t105452)) { t105452 = Value(object()); set(t105453, NM(582), t105452, SITE(69301)); } t105452; }); Value t105456 = get(T4_49530, NM(64), SITE(69302)); Value t105457 = get(({ const Value t105454[] = {T4_49530}; call(G.mine_665, undefined, t105454, uint32_t(1)); }), NM(33), SITE(69303)); f464(t105455, t105456, t105457, Value(1.0), (0.28 * num(get(T4_49530, NM(11), SITE(69304)))), dt_49529, MISSING, undefined, undefined, undefined); });
return undefined;
}
// nose 20174
Value w7411(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_49620 = c[0]; Value dz_49621 = c[1]; 
return Value((({ double t105653 = (std::fabs(num(dz_49621)) / G.LANE_32); (t105653 / num(({ const Value t105651 = self; ({ const Value t105652[] = {o_49620}; invoke(t105651, NM(1570), SITE(69509), t105652, uint32_t(1)); }); }))); }) + 0.16));
}
// soft 20651
Value w7459(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_49907 = c[0]; Value t106275 = c[1]; if (t106275.undef()) t106275 = Value(1.0); Value dir_49908 = t106275; Value t106276 = c[2]; if (t106276.undef()) t106276 = Value(0.0); Value v_49909 = t106276; 
return Value((!truthy(get(({ const Value t106277 = get(get(self, NM(811), SITE(70100)), NM(1181), SITE(70101)); ({ const Value t106278[] = {s2_49907}; invoke(t106277, NM(6), SITE(70102), t106278, uint32_t(1)); }); }), NM(432), SITE(70103))) && less(({ const Value t106279 = get(self, NM(811), SITE(70104)); ({ const Value t106280[] = {made(SHAPE(1304), {s2_49907, dir_49908, v_49909})}; invoke(t106279, NM(398), SITE(70105), t106280, uint32_t(1)); }); }), Value((-0.66)), 2)));
}
// wait 22216
Value w7530(const Call& c) { Globals& G = *now_; (void)c;     Value t_50460 = c[0]; 
return made(SHAPE(1317), {Value((0.03 * num(({ const Value t108195[] = {Value((num(t_50460) * 0.5))}; call(G.sin2_709, undefined, t108195, uint32_t(1)); })))), Value((0.03 * num(({ const Value t108196[] = {Value((num(t_50460) * 0.35))}; call(G.sin2_709, undefined, t108196, uint32_t(1)); })))), listed({Value(0.02), Value((-0.5))}), G.E_723, Value((0.12 * num(({ const Value t108197[] = {Value((num(t_50460) * 0.4))}; call(G.sin2_709, undefined, t108197, uint32_t(1)); }))))});
}
// toss 22376
Value w7619(const Call& c) { Globals& G = *now_; (void)c;     Value t_50567 = c[0]; 
Value u_50568 = ({ const Value t108385[] = {t_50567, Value(2.4), Value(0.1), Value(0.4)}; call(G.tog_720, undefined, t108385, uint32_t(4)); });
return made(SHAPE(601), {({ const Value t108386[] = {listed({Value((-0.3)), Value((-0.1))}), listed({Value(0.4), Value(0.3)}), u_50568}; call(G.mid2_721, undefined, t108386, uint32_t(3)); }), listed({Value(0.1), Value((-0.4))}), Value(((-0.08) + (0.22 * num(u_50568))))});
}
// function 27686
Value w7847(const Call& c) { (void)c;     Value y_51356 = c[0]; 
return listed({listed({Value((-5.2)), y_51356}), listed({Value((-1.8)), y_51356})});
}
// function 27752
Value w7853(const Call& c) { (void)c;     Value g_51374 = c[0]; 
return Value(!truthy(get(g_51374, NM(2706), SITE(73735))));
}
// gap 27818
Value w7876(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value g_51443 = c[0]; Value U2_51444 = c[1]; 
Value y_51445 = ({ const Value t110519[] = {Value(({ Value t110520 = get(g_51443, NM(64), SITE(73919)); (num(t110520) - num(get(get(self, NM(92), SITE(73920)), NM(64), SITE(73921)))); })), U2_51444}; call(G.lat_868, undefined, t110519, uint32_t(2)); });
for (Walk t110521(({ Arr* t110522 = array(2); spread(t110522, get(self, NM(168), SITE(73922))); t110522->push(get(self, NM(827), SITE(73923))); Value{t110522}; })); t110521.next();) { Value o_51446 = t110521.now();
if (truthy(({ const Value t110526 = ({ const Value t110524 = ({ const Value t110523 = o_51446; !truthy(t110523) ? t110523 : Value(!equal(o_51446, g_51443)); }); !truthy(t110524) ? t110524 : Value((std::fabs(num(get(o_51446, NM(150), SITE(73924)))) > 0.4)); }); !truthy(t110526) ? t110526 : Value(({ Value t110525 = get(o_51446, NM(64), SITE(73925)); less(t110525, add(get(g_51443, NM(64), SITE(73926)), Value(1.0)), 0); })); }))) {
{
double w_51447 = ((num(({ Value t110529 = ({ const Value t110527[] = {o_51446}; call(G.width_874, undefined, t110527, uint32_t(1)); }); add(t110529, ({ const Value t110528[] = {g_51443}; call(G.width_874, undefined, t110528, uint32_t(1)); })); })) / 2.0) + 0.3); Value oy_51448 = ({ const Value t110530[] = {Value(({ Value t110531 = get(o_51446, NM(64), SITE(73927)); (num(t110531) - num(get(get(self, NM(92), SITE(73928)), NM(64), SITE(73929)))); })), get(o_51446, NM(835), SITE(73930))}; call(G.lat_868, undefined, t110530, uint32_t(2)); });
if (truthy(({ const Value t110541 = ({ const bool t110536 = (std::fabs((num(oy_51448) - num(y_51445))) < w_51447); t110536 ? Value(t110536) : ({ const Value t110535 = get(o_51446, NM(484), SITE(73931)); !truthy(t110535) ? t110535 : Value((std::fabs((num(({ const Value t110532[] = {Value(({ Value t110533 = get(g_51443, NM(64), SITE(73932)); (num(t110533) - num(get(get(self, NM(92), SITE(73933)), NM(64), SITE(73934)))); })), ({ Value t110534 = G.YARD_863; element(t110534, get(o_51446, NM(484), SITE(73935))); })}; call(G.lat_868, undefined, t110532, uint32_t(2)); })) - num(y_51445))) < w_51447)); }); }); !truthy(t110541) ? t110541 : Value(({ double t110540 = ({ double t110539 = ({ Value t110537 = get(g_51443, NM(64), SITE(73936)); (num(t110537) - num(get(o_51446, NM(64), SITE(73937)))); }); (t110539 - (num(({ Value t110538 = get(g_51443, NM(11), SITE(73938)); add(t110538, get(o_51446, NM(11), SITE(73939))); })) / 2.0)); }); (t110540 < ((num(get(o_51446, NM(150), SITE(73940))) * 3.2) + 2.0)); })); }))) {
return Value(false);
}
}
}
}
return Value(true);
}
// function 28640
Value w7936(const Call& c) { (void)c;     Value q2_51689 = c[0]; 
return Value(({ const bool t111557 = true; set(q2_51689, NM(910), Value(t111557), SITE(74870)); t111557; }));
}
// function 32580
static Sleeper g7970(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_51770 = c[0]; 
Value a2_51771 = ({ const Value t111823 = S37_51770; ({ const Value t111824[] = {({ const Value t111825 = S37_51770; ({ const Value t111826[] = {TX(663), TX(877), TX(705), TX(670), TX(16)}; invoke(t111825, NM(901), SITE(75068), t111826, uint32_t(5)); }); })}; invoke(t111823, NM(902), SITE(75069), t111824, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t111827 = a2_51771; ({ const Value t111828[] = {get(S37_51770, NM(0), SITE(75070)), get(S37_51770, NM(88), SITE(75071))}; invoke(t111827, NM(900), SITE(75072), t111828, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t111829[] = {S37_51770, a2_51771, ({ const Value t111830 = S37_51770; ({ const Value t111831[] = {Value(18.0), Value(40.0)}; invoke(t111830, NM(97), SITE(75073), t111831, uint32_t(2)); }); })}; call(G.smoker_5741, undefined, t111829, uint32_t(3)); })});
(void)(co_await Each{({ const Value t111832 = a2_51771; invoke(t111832, NM(906), SITE(75074), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w7970(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g7970(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// go 34261
static Sleeper g8074(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value x_52079 = c[0]; Value z_52080 = c[1]; Value t113874 = c[2]; if (t113874.undef()) t113874 = Value(object()); Value o_52081 = t113874; 
if (({ Value t113875 = z_52080; equal(t113875, ({ 0.0; undefined; })); })) {
{
(void)(z_52080 = get(self, NM(88), SITE(76529)));
if (truthy(({ const Value t113877 = get(self, NM(410), SITE(76530)); !truthy(t113877) ? t113877 : Value(({ Value t113876 = get(o_52081, NM(410), SITE(76531)); equal(t113876, ({ 0.0; undefined; })); })); }))) {
(void)(o_52081 = ({ Obj* t113878 = object(2); copyInto(t113878, o_52081); t113878->put(NM(410), Value(true)); Value{t113878}; }));
}
}
}
double v_52082 = ({ Value t113882 = ({ const Value t113880 = get(o_52081, NM(881), SITE(76532)); truthy(t113880) ? t113880 : (truthy(get(o_52081, NM(311), SITE(76534))) ? Value(3.6) : ({ const Value t113879 = get(self, NM(503), SITE(76533)); truthy(t113879) ? t113879 : Value(1.25); })); }); (num(t113882) * (truthy(({ const Value t113881 = get(self, NM(117), SITE(76535)); !truthy(t113881) ? t113881 : Value(less(get(self, NM(117), SITE(76536)), Value(0.8), 0)); })) ? 0.85 : 1.0)); });
if (truthy(get(o_52081, NM(619), SITE(76537)))) {
(void)({ const bool t113883 = true; set(self, NM(619), Value(t113883), SITE(76538)); t113883; });
}
Value mine5_52083 = ({ const Value t113884 = Value(object()); set(self, NM(2638), t113884, SITE(76539)); t113884; });
(void)({ const Value t113885 = listed({x_52079, z_52080}); set(self, NM(1442), t113885, SITE(76540)); t113885; });
Value L3_52084 = get(get(self, NM(575), SITE(76541)), NM(854), SITE(76542));
if (((({ Value t113886 = get(self, NM(1181), SITE(76543)); equal(t113886, ({ 0.0; undefined; })); }) && !truthy(get(self, NM(410), SITE(76544)))) && !truthy(get(self, NM(918), SITE(76545))))) {
{
if ((({ Value t113887 = get(self, NM(0), SITE(76546)); less(t113887, Value((num(element(get(L3_52084, NM(296), SITE(76547)), 0.0)) - 0.5)), 0); }) || ({ Value t113888 = get(self, NM(0), SITE(76548)); less(t113888, add(element(get(L3_52084, NM(296), SITE(76549)), 1.0), Value(0.5)), 1); }))) {
{ double n3_52087 = 0.0;
for (; truthy(({ const bool t113894 = (n3_52087 < 12.0); !t113894 ? Value(t113894) : ({ const Value t113893 = ({ const Value t113890 = get(get(self, NM(575), SITE(76550)), NM(168), SITE(76551)); ({ const Value t113891[] = {Value(function(w8075, "", 1, {self}, 2))}; invoke(t113890, NM(8), SITE(76552), t113891, uint32_t(1)); }); }); truthy(t113893) ? t113893 : ({ const Value t113892[] = {L3_52084, self, get(self, NM(0), SITE(76553)), get(self, NM(88), SITE(76554)), made(SHAPE(1393), {Value(false)})}; call(G.touch_5756, undefined, t113892, uint32_t(5)); }); }); })); (n3_52087 = (n3_52087 + 1.0))) {
(void)({ const Value t113895 = self; const Value t113897 = get(t113895, NM(0), SITE(76555)); const Value t113898 = add(t113897, Value(((({ Value t113899 = get(self, NM(0), SITE(76556)); less(t113899, element(get(L3_52084, NM(296), SITE(76557)), 0.0), 0); }) ? (-1.0) : 1.0) * 0.7))); set(t113895, NM(0), t113898, SITE(76558)); t113898; });
} }
}
}
}
Value W8_52085 = ({ const Value t113900 = L3_52084; ({ const Value t113901[] = {get(self, NM(0), SITE(76559)), get(self, NM(88), SITE(76560)), x_52079, z_52080, self, get(o_52081, NM(410), SITE(76561))}; invoke(t113900, NM(1181), SITE(76562), t113901, uint32_t(6)); }); }); double last3_52086 = (num(lengthOf(W8_52085, SITE(76563))) - 1.0);
{ double n3_52089 = 0.0;
for (; (n3_52089 <= last3_52086); (n3_52089 = (n3_52089 + 1.0))) {
{
const Value t113903 = listOf(element(W8_52085, n3_52089)); Value X_52090 = element(t113903, 0.0); Value Y_52091 = element(t113903, 1.0); Value into2_52092 = element(t113903, 2.0); bool seen2_52093 = false; Value best2_52094 = Value(1000000000.0); Value slow4_52095 = Value(0.0); double free4_52096 = 0.0; double tries_52097 = 0.0;
if (truthy(({ const bool t113905 = ({ bool t113904 = !!truthy(into2_52092); !(t113904 == !!truthy(get(self, NM(410), SITE(76564)))); }); !t113905 ? Value(t113905) : get(get(self, NM(854), SITE(76565)), NM(899), SITE(76566)); }))) {
{
(void)(co_await Each{({ const Value t113906 = self; ({ const Value t113907[] = {Value(!!truthy(into2_52092))}; invoke(t113906, NM(1804), SITE(76567), t113907, uint32_t(1)); }); })});
if (!equal(get(self, NM(2638), SITE(76568)), mine5_52083)) {
co_return undefined;
}
}
}
{ for (; ; ) {
{
if (!equal(get(self, NM(2638), SITE(76569)), mine5_52083)) {
co_return undefined;
}
double dx_52098 = ({ Value t113909 = X_52090; (num(t113909) - num(get(self, NM(0), SITE(76570)))); }); double dz_52099 = ({ Value t113910 = Y_52091; (num(t113910) - num(get(self, NM(88), SITE(76571)))); }); Value d_52100 = ({ const Value t113911[] = {Value(dx_52098), Value(dz_52099)}; call(G.hypot5_1025, undefined, t113911, uint32_t(2)); });
if ((((((((n3_52089 == last3_52086) && !truthy(into2_52092)) && !truthy(get(self, NM(410), SITE(76572)))) && !seen2_52093) && less(d_52100, Value(1.6), 0)) && !truthy(get(o_52081, NM(2717), SITE(76573)))) && !equal(get(self, NM(9), SITE(76574)), TX(624)))) {
{
(void)(seen2_52093 = true);
(void)({ const Value t113912 = ({ Value t113914 = X_52090; f1430(L3_52084, self, t113914, Y_52091, undefined); }); const Value t113913 = listOf(t113912); X_52090 = element(t113913, 0.0); Y_52091 = element(t113913, 1.0); t113912; });
continue;
}
}
if (less(d_52100, Value((((((n3_52089 < last3_52086) && !truthy(into2_52092)) && !truthy(get(self, NM(410), SITE(76575)))) && !truthy(element(element(W8_52085, (n3_52089 + 1.0)), 2.0))) ? 0.1 : 0.02)), 0)) {
{
(void)({ const bool t113915 = !!truthy(into2_52092); set(self, NM(410), Value(t113915), SITE(76576)); t113915; });
break;
}
}
Value dt_52101 = (co_await Rest{undefined}); Value q2_52102 = ({ const Value t113916[] = {d_52100, Value((v_52082 * num(dt_52101)))}; call(G.min8_1022, undefined, t113916, uint32_t(2)); });
if (less(get(self, NM(2600), SITE(76577)), Value(0.0), 1)) {
{
(void)({ const Value t113917 = self; const Value t113919 = get(t113917, NM(2600), SITE(76578)); const double t113920 = (num(t113919) - num(dt_52101)); set(t113917, NM(2600), Value(t113920), SITE(76579)); t113920; });
continue;
}
}
Value ux_52103 = Value((dx_52098 / num(d_52100))); Value uz_52104 = Value((dz_52099 / num(d_52100)));
if ((!truthy(get(self, NM(410), SITE(76580))) && !truthy(into2_52092))) {
{
if (less(d_52100, Value((num(best2_52094) - 0.25)), 0)) {
{
(void)(best2_52094 = d_52100);
(void)(slow4_52095 = Value(0.0));
}
} else {
(void)(slow4_52095 = add(slow4_52095, dt_52101));
}
if (less(slow4_52095, Value(11.0), 1)) {
{
(void)(free4_52096 = 1.6);
(void)(slow4_52095 = Value(0.0));
(tries_52097 = (tries_52097 + 1.0));
}
}
(void)(free4_52096 = ({ double t113921 = free4_52096; (t113921 - (num(dt_52101) * v_52082)); }));
Value to_52105 = (truthy(get(L3_52084, NM(382), SITE(76581))) ? listed({ux_52103, uz_52104}) : ((free4_52096 > 0.0) ? ({ const Value t113924 = ({ const bool t113923 = (tries_52097 < 3.0); !t113923 ? Value(t113923) : ({ const Value t113922[] = {L3_52084, self, X_52090, Y_52091, made(SHAPE(58), {Value(v_52082)}), made(SHAPE(1394), {Value(true)})}; call(G.ahead_5758, undefined, t113922, uint32_t(6)); }); }); truthy(t113924) ? t113924 : listed({ux_52103, uz_52104}); }) : ({ const Value t113925[] = {L3_52084, self, X_52090, Y_52091, made(SHAPE(58), {Value(v_52082)}), made(SHAPE(1395), {Value((less(slow4_52095, Value(9.0), 1) ? 0.3 : (less(slow4_52095, Value(5.0), 1) ? 0.65 : 1.0)))})}; call(G.ahead_5758, undefined, t113925, uint32_t(6)); })));
if (!truthy(to_52105)) {
{
(void)({ const Value t113926 = self; invoke(t113926, NM(502), SITE(76582), nullptr, uint32_t(0)); });
(void)({ const Value t113927 = null; set(self, NM(965), t113927, SITE(76583)); t113927; });
continue;
}
}
(void)({ const Value t113928 = to_52105; const Value t113929 = listOf(t113928); ux_52103 = element(t113929, 0.0); uz_52104 = element(t113929, 1.0); t113928; });
Value nx_52106 = ({ Value t113931 = get(self, NM(0), SITE(76584)); add(t113931, Value(({ Value t113930 = ux_52103; (num(t113930) * num(add(q2_52102, Value(0.15)))); }))); }); Value nz_52107 = ({ Value t113933 = get(self, NM(88), SITE(76585)); add(t113933, Value(({ Value t113932 = uz_52104; (num(t113932) * num(add(q2_52102, Value(0.15)))); }))); }); Value g_52108 = ({ const Value t113943 = ({ const Value t113934 = L3_52084; ({ const Value t113935[] = {nx_52106, nz_52107, get(self, NM(0), SITE(76586)), get(self, NM(88), SITE(76587))}; invoke(t113934, NM(923), SITE(76588), t113935, uint32_t(4)); }); }); truthy(t113943) ? t113943 : ({ const bool t113942 = (!truthy(({ const Value t113936 = L3_52084; ({ const Value t113937[] = {x_52079, z_52080}; invoke(t113936, NM(963), SITE(76589), t113937, uint32_t(2)); }); })) && !truthy(({ const Value t113938 = L3_52084; ({ const Value t113939[] = {get(self, NM(0), SITE(76590)), get(self, NM(88), SITE(76591))}; invoke(t113938, NM(963), SITE(76592), t113939, uint32_t(2)); }); }))); !t113942 ? Value(t113942) : ({ const Value t113940 = L3_52084; ({ const Value t113941[] = {nx_52106, nz_52107}; invoke(t113940, NM(963), SITE(76593), t113941, uint32_t(2)); }); }); }); });
if (truthy(({ const Value t113949 = g_52108; !truthy(t113949) ? t113949 : Value(({ Value t113948 = ({ const Value t113945 = add(({ const Value t113944 = get(self, NM(1427), SITE(76594)); truthy(t113944) ? t113944 : Value(0.0); }), dt_52101); set(self, NM(1427), t113945, SITE(76595)); t113945; }); less(t113948, Value((truthy(({ const Value t113947 = get(g_52108, NM(11), SITE(76596)); !truthy(t113947) ? t113947 : ({ const Value t113946 = get(g_52108, NM(910), SITE(76597)); truthy(t113946) ? t113946 : Value(less(get(g_52108, NM(104), SITE(76598)), Value(0.0), 0)); }); })) ? 90.0 : 25.0)), 0); })); }))) {
{
(void)({ const Value t113950 = self; invoke(t113950, NM(502), SITE(76599), nullptr, uint32_t(0)); });
(void)(slow4_52095 = Value(0.0));
if (truthy(({ const bool t113955 = less(get(g_52108, NM(150), SITE(76600)), Value(0.1), 1); t113955 ? Value(t113955) : ({ const Value t113954 = ({ const Value t113952 = get(g_52108, NM(11), SITE(76601)); !truthy(t113952) ? t113952 : ({ const Value t113951 = get(g_52108, NM(910), SITE(76602)); truthy(t113951) ? t113951 : Value(less(get(g_52108, NM(104), SITE(76603)), Value(0.0), 0)); }); }); !truthy(t113954) ? t113954 : Value(less(({ const Value t113953 = get(self, NM(1617), SITE(76604)); truthy(t113953) ? t113953 : Value(0.0); }), Value(5.0), 1)); }); }))) {
continue;
}
if (less(({ const Value t113957 = add(({ const Value t113956 = get(self, NM(1617), SITE(76605)); truthy(t113956) ? t113956 : Value(0.0); }), Value(1.0)); set(self, NM(1617), t113957, SITE(76606)); t113957; }), Value(12.0), 0)) {
{
(void)(co_await Each{({ const Value t113958 = self; ({ const Value t113959[] = {x_52079, z_52080, o_52081}; invoke(t113958, NM(900), SITE(76607), t113959, uint32_t(3)); }); })});
(void)({ const double t113960 = 0.0; set(self, NM(1617), Value(t113960), SITE(76608)); t113960; });
co_return undefined;
}
}
}
}
}
}
(void)({ const Value t113964 = ({ const Value t113961[] = {Value(0.0), Value(({ Value t113963 = ({ const Value t113962 = get(self, NM(1427), SITE(76609)); truthy(t113962) ? t113962 : Value(0.0); }); (num(t113963) - (num(dt_52101) * 0.5)); }))}; call(G.max8_1023, undefined, t113961, uint32_t(2)); }); set(self, NM(1427), t113964, SITE(76610)); t113964; });
(void)({ const Value t113965 = self; const Value t113967 = get(t113965, NM(0), SITE(76611)); const Value t113968 = add(t113967, Value((num(ux_52103) * num(q2_52102)))); set(t113965, NM(0), t113968, SITE(76612)); t113968; });
(void)({ const Value t113969 = self; const Value t113971 = get(t113969, NM(88), SITE(76613)); const Value t113972 = add(t113971, Value((num(uz_52104) * num(q2_52102)))); set(t113969, NM(88), t113972, SITE(76614)); t113972; });
if ((less(({ const Value t113973[] = {ux_52103}; call(G.abs7_1024, undefined, t113973, uint32_t(1)); }), Value(0.35), 1) && less(({ const Value t113974[] = {Value(dx_52098)}; call(G.abs7_1024, undefined, t113974, uint32_t(1)); }), Value(0.05), 1))) {
(void)({ const double t113975 = (less(ux_52103, Value(0.0), 0) ? (-1.0) : 1.0); set(self, NM(96), Value(t113975), SITE(76615)); t113975; });
}
(void)({ const Value t113976 = listed({Value((num(ux_52103) * v_52082)), Value((num(uz_52104) * v_52082))}); set(self, NM(965), t113976, SITE(76616)); t113976; });
(void)({ const Value t113977 = self; ({ const Value t113978[] = {q2_52102, Value(v_52082)}; invoke(t113977, NM(1693), SITE(76617), t113978, uint32_t(2)); }); });
if (truthy(({ Value t113980; t113980 = ({ const Value t113981 = o_52081; const Value t113982 = get(t113981, NM(926), SITE(76618)); if (t113982.none()) goto L113979; call(t113982, t113981, nullptr, uint32_t(0)); }); L113979: t113980; }))) {
{
(void)({ const Value t113983 = self; invoke(t113983, NM(502), SITE(76619), nullptr, uint32_t(0)); });
co_return undefined;
}
}
}
} }
}
} }
(void)({ const Value t113984 = self; invoke(t113984, NM(502), SITE(76620), nullptr, uint32_t(0)); });
(void)({ const bool t113985 = false; set(self, NM(619), Value(t113985), SITE(76621)); t113985; });
co_return undefined;
}
Value w8074(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g8074(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 35103
Value w8191(const Call& c) { (void)c;   const Value E2_52440 = c.fn->held_()[0]; const double near13_52441 = num(c.fn->held_()[1]);  Value q2_52453 = c[0]; 
return (truthy(E2_52440) ? ({ Value t115159 = get(E2_52440, NM(64), SITE(77717)); add(t115159, Value(((num(q2_52453) - num(get(E2_52440, NM(64), SITE(77718)))) * near13_52441))); }) : q2_52453);
}
// function 38793
Value w8418(const Call& c) { (void)c;   const Value S37_53717 = c.fn->held_()[0];  Value q2_53718 = c[0]; Value n3_53719 = c[1]; 
return Value(!truthy(({ const Value t117706 = S37_53717; ({ const Value t117707[] = {n3_53719}; invoke(t117706, NM(10), SITE(79463), t117707, uint32_t(1)); }); })));
}
// outside 43231
Value w8477(const Call& c) { Globals& G = *now_; (void)c;      
return G.outside2_1415;
}
// lamp 43281
Value w8522(const Call& c) { Globals& G = *now_; (void)c;      
return G.lamp3_1396;
}
// h4 43409
Value w8569(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value side7_53928 = c.fn->held_()[0]; const Value i_53934 = c.fn->held_()[1];  Value e_53948 = c[0]; 
return ({ const Value t118204 = self; ({ const Value t118205[] = {add(e_53948, Value((less(side7_53928, Value(0.0), 0) ? 20.0 : 0.0))), i_53934}; invoke(t118204, NM(167), SITE(79761), t118205, uint32_t(2)); }); });
}
// function 47642
Value w8905(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value K_56119 = c.fn->held_()[0]; const Value q2_56154 = c.fn->held_()[1];   
return ({ const Value t123273 = get(self, NM(1023), SITE(83243)); ({ const Value t123274[] = {K_56119, q2_56154}; invoke(t123273, NM(2814), SITE(83244), t123274, uint32_t(2)); }); });
}
// high4 47801
double f8915(Value z_56309, Value box10_56293, double E2_56299, Value f3_56294) { 
return ((({ Value t123534 = get(box10_56293, NM(167), SITE(83506)); (num(t123534) * num(add(z_56309, Value(E2_56299)))); }) / num(f3_56294)) + 4.0);
}
// function 48458
Value w8971(const Call& c) { Globals& G = *now_; (void)c;     Value p2_56791 = c[0]; 
{ double n3_56792 = 0.0;
for (; (n3_56792 < 6.0); (n3_56792 = (n3_56792 + 1.0))) {
(void)({ const Value t124330 = p2_56791; ({ const Value t124331[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value((std::cos((({ double t124332 = n3_56792; (t124332 * G.TAU27_1328); }) / 6.0)) * 0.04)), Value((std::sin((({ double t124333 = n3_56792; (t124333 * G.TAU27_1328); }) / 6.0)) * 0.04))})}), TX(3614), Value(0.008)}; invoke(t124330, NM(168), SITE(84045), t124331, uint32_t(3)); }); });
} }
return undefined;
}
// function 49052
Value w9052(const Call& c) { Globals& G = *now_; (void)c;   const Value G15_57014 = c.fn->held_()[0];  Value p4_57026 = c[0]; 
double y_57027 = (-num(get(G15_57014, NM(108), SITE(84445))));
(void)({ const Value t125076 = p4_57026; ({ const Value t125077[] = {glue({TX(6866), Value((y_57027 + 0.93)), TX(6867), Value((y_57027 + 0.985)), TX(6868), Value((y_57027 + 1.03)), TX(6869), Value((y_57027 + 1.032)), TX(6870), Value((y_57027 + 1.012)), TX(6871), Value((y_57027 + 1.0)), TX(6872), Value((y_57027 + 0.94)), TX(6873), Value((y_57027 + 0.83)), TX(6874), Value((y_57027 + 0.9)), TX(3552)}), TX(6875), G.INK4_1401, Value(0.01)}; invoke(t125076, NM(768), SITE(84446), t125077, uint32_t(4)); }); });
(void)({ const Value t125078 = p4_57026; ({ const Value t125079[] = {glue({TX(6876), Value((y_57027 + 1.012)), TX(6877), Value((y_57027 + 1.022)), TX(6878), Value((y_57027 + 1.021)), TX(6870), Value((y_57027 + 1.001)), TX(6879), Value((y_57027 + 0.994)), TX(6880), Value((y_57027 + 0.97))}), Value(0.0), TX(6881), Value(0.009)}; invoke(t125078, NM(768), SITE(84447), t125079, uint32_t(4)); }); });
for (Walk t125080(listed({Value(1.96), Value(2.04), Value(2.12)})); t125080.next();) { Value x_57028 = t125080.now();
(void)({ const Value t125081 = p4_57026; ({ const Value t125082[] = {listed({listed({x_57028, Value((y_57027 + 0.975))}), listed({add(x_57028, Value(0.05)), Value((y_57027 + 0.97))})}), TX(5400), Value(0.012)}; invoke(t125081, NM(168), SITE(84448), t125082, uint32_t(3)); }); });
}
return undefined;
}
// fetchOut 49281
Value w9087(const Call& c) { Globals& G = *now_; (void)c;      
return ({ Value t125357 = G.asked3_1426; if (!truthy(t125357)) { t125357 = ({ const Value t125360 = ({ const Value t125358 = global(NM(2826), SITE(84606)); ({ const Value t125359[] = {G.shopwrecks_exports_1180}; invoke(t125358, NM(2827), SITE(84607), t125359, uint32_t(1)); }); }); ({ const Value t125361[] = {Value(function(w9088, "", 1, {}, 2))}; invoke(t125360, NM(1201), SITE(84608), t125361, uint32_t(1)); }); }); G.asked3_1426 = t125357; } t125357; });
}
// kept4 51084
Value w9170(const Call& c) { (void)c;     Value K_57543 = c[0]; Value key7_57544 = c[1]; Value x_57545 = c[2]; Value y_57546 = c[3]; Value m3_57547 = c[4]; Value box10_57548 = c[5]; Value paint4_57549 = c[6]; Value mk_57550 = c[7]; 
return (truthy(get(K_57543, NM(619), SITE(85042))) ? ({ const Value t126060 = K_57543; ({ const Value t126061[] = {key7_57544, x_57545, y_57546, m3_57547, box10_57548, paint4_57549, mk_57550}; invoke(t126060, NM(619), SITE(85041), t126061, uint32_t(7)); }); }) : ({ const Value t126062[] = {K_57543, ({ const Value t126063[] = {K_57543}; call(mk_57550, undefined, t126063, uint32_t(1)); })}; call(paint4_57549, undefined, t126062, uint32_t(2)); }));
}
// fill 51171
Value w9177(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value e_57584 = c[0]; Value x_57585 = c[1]; Value y_57586 = c[2]; Value turn5_57587 = c[3]; Value paint4_57588 = c[4]; 
const Value t126171 = e_57584; needObject(t126171); Value X_57589 = get(t126171, NM(90), SITE(85158)); Value d_57590 = get(self, NM(768), SITE(85159));
(void)({ const Value t126172 = self; const Value t126174 = get(t126172, NM(37), SITE(85160)); const double t126175 = (num(t126174) - (({ Value t126176 = get(e_57584, NM(749), SITE(85161)); (num(t126176) * num(get(e_57584, NM(186), SITE(85162)))); }) + 40000.0)); set(t126172, NM(37), Value(t126175), SITE(85163)); t126175; });
({ const Value t126177 = self; const Value t126179 = get(t126177, NM(20), SITE(85164)); const double t126180 = (num(t126179) + 1.0); set(t126177, NM(20), Value(t126180), SITE(85165)); t126180; });
(void)({ const Value t126181 = get(self, NM(2833), SITE(85166)); set(e_57584, NM(2833), t126181, SITE(85167)); t126181; });
(void)({ const Value t126182 = get(self, NM(97), SITE(85168)); set(e_57584, NM(6), t126182, SITE(85169)); t126182; });
(void)({ const Value t126183 = X_57589; invoke(t126183, NM(54), SITE(85170), nullptr, uint32_t(0)); });
(void)({ const Value t126184 = X_57589; ({ const Value t126185[] = {d_57590, Value(0.0), Value(0.0), d_57590, Value(({ Value t126186 = get(e_57584, NM(2835), SITE(85171)); (num(t126186) - (num(x_57585) * num(d_57590))); })), Value(({ Value t126187 = get(e_57584, NM(2836), SITE(85172)); (num(t126187) - (num(y_57586) * num(d_57590))); }))}; invoke(t126184, NM(1021), SITE(85173), t126185, uint32_t(6)); }); });
(void)({ const Value t126188 = TX(72); set(X_57589, NM(138), t126188, SITE(85174)); t126188; });
(void)({ const Value t126189 = TX(657); set(X_57589, NM(139), t126189, SITE(85175)); t126189; });
{ Finally fin_126190([&] {
(void)({ const Value t126191 = X_57589; invoke(t126191, NM(61), SITE(85176), nullptr, uint32_t(0)); });
});
{
(void)({ const Value t126192 = f136(X_57589, Value(function(w9178, "", 0, {turn5_57587, X_57589, paint4_57588}, 2))); set(e_57584, NM(479), t126192, SITE(85177)); t126192; });
return Value(!truthy(get(e_57584, NM(479), SITE(85178))));
}
}
}
// fir 51678
Value w9206(const Call& c) { Globals& G = *now_; (void)c;     Value s2_57776 = c[0]; 
Value l_57777 = listed({listed({Value((-0.015)), Value(0.0)}), listed({Value((-0.015)), Value(0.08)})}); double n3_57778 = (4.0 + double(i32((num(({ const Value t126584[] = {s2_57776, Value(1.0)}; call(G.hash_29, undefined, t126584, uint32_t(2)); })) * 2.0)) | i32(0.0))); double w_57779 = (0.15 + (0.07 * num(({ const Value t126585[] = {s2_57776, Value(2.0)}; call(G.hash_29, undefined, t126585, uint32_t(2)); }))));
{ double i_57780 = 0.0;
for (; (i_57780 < n3_57778); (i_57780 = (i_57780 + 1.0))) {
{
double y_57781 = (0.08 + ((0.92 * i_57780) / n3_57778)); double q2_57782 = ({ double t126588 = (w_57779 * (1.0 - (i_57780 / n3_57778))); (t126588 * (0.9 + (0.25 * num(({ const Value t126587[] = {s2_57776, Value(i_57780), Value(3.0)}; call(G.hash_29, undefined, t126587, uint32_t(3)); }))))); });
(void)({ const Value t126589 = l_57777; ({ const Value t126590[] = {listed({Value((-q2_57782)), Value(y_57781)}), listed({Value(((-q2_57782) * 0.52)), Value((y_57781 + (0.55 / n3_57778)))})}; invoke(t126589, NM(5), SITE(85472), t126590, uint32_t(2)); }); });
}
} }
(void)({ const Value t126591 = l_57777; ({ const Value t126592[] = {listed({Value(0.0), Value(1.0)})}; invoke(t126591, NM(5), SITE(85473), t126592, uint32_t(1)); }); });
{ double i_57783 = (n3_57778 - 1.0);
for (; (i_57783 >= 0.0); (i_57783 = (i_57783 - 1.0))) {
{
double y_57784 = (0.08 + ((0.92 * i_57783) / n3_57778)); double q2_57785 = ({ double t126595 = (w_57779 * (1.0 - (i_57783 / n3_57778))); (t126595 * (0.9 + (0.25 * num(({ const Value t126594[] = {s2_57776, Value(i_57783), Value(4.0)}; call(G.hash_29, undefined, t126594, uint32_t(3)); }))))); });
(void)({ const Value t126596 = l_57777; ({ const Value t126597[] = {listed({Value((q2_57785 * 0.52)), Value((y_57784 + (0.55 / n3_57778)))}), listed({Value(q2_57785), Value(y_57784)})}; invoke(t126596, NM(5), SITE(85474), t126597, uint32_t(2)); }); });
}
} }
(void)({ const Value t126598 = l_57777; ({ const Value t126599[] = {listed({Value(0.015), Value(0.08)}), listed({Value(0.015), Value(0.0)})}; invoke(t126598, NM(5), SITE(85475), t126599, uint32_t(2)); }); });
(void)({ const Value t126600 = listed({listed({Value((-0.015)), Value(0.0)}), listed({Value((-0.013)), Value(0.085)}), listed({Value(0.013), Value(0.085)}), listed({Value(0.015), Value(0.0)})}); set(l_57777, NM(195), t126600, SITE(85476)); t126600; });
return l_57777;
}
// lift6 56675
double f9295(Value x_58403, Value a2_58395, double flat10_58398, Value w_58396, Value h4_58397, Value i_58388) { Globals& G = *now_; 
double d_58404 = ({ double t128137 = Jmax(0.0, (std::fabs((num(x_58403) - num(a2_58395))) - flat10_58398)); (t128137 / (num(w_58396) - flat10_58398)); }); double n3_58405 = Jmin(1.0, (d_58404 * 6.0));
return ({ double t128139 = ((num(h4_58397) * (0.98 - (0.98 * Jpow(d_58404, 1.15)))) - 8.0); (t128139 + ((n3_58405 * (1.0 - d_58404)) * ((9.0 * num(({ const Value t128138[] = {get(i_58388, NM(86), SITE(86308)), add(a2_58395, Value(200.0)), Value((num(x_58403) / 13.0))}; call(G.noise_30, undefined, t128138, uint32_t(3)); }))) - 4.0))); });
}
// lake2 57333
Value w9373(const Call& c) { (void)c;     Value V3_58786 = c[0]; Value low9_58787 = c[1]; Value more7_58788 = c[2]; Value soft9_58789 = c[3]; 
return Value(function(w9374, "", 6, {V3_58786, soft9_58789, low9_58787, more7_58788}, 2));
}
// function 58603
Value w9506(const Call& c) { Globals& G = *now_; (void)c;     Value e_59360 = c[0]; 
return ({ const Value t130252 = ({ const Value t130251[] = {e_59360}; call(G.open4_1709, undefined, t130251, uint32_t(1)); }); !truthy(t130252) ? t130252 : Value(less(get(get(e_59360, NM(102), SITE(87672)), NM(344), SITE(87673)), Value(2150.0), 0)); });
}
// mesa2 60648
Value w9698(const Call& c) { Globals& G = *now_; (void)c;     Value sd_60371 = c[0]; Value X_60372 = c[1]; Value z_60373 = c[2]; 
return ({ const Value t133114[] = {({ Value t133117 = ({ const Value t133115[] = {sd_60371, Value((1760.0 + double(i32((num(z_60373) / 700.0)) | i32(0.0)))), Value((num(X_60372) / ((num(z_60373) * 0.55) + 300.0)))}; call(G.noise_30, undefined, t133115, uint32_t(3)); }); add(t133117, Value((0.1 * num(({ const Value t133116[] = {sd_60371, Value(1761.0), Value((num(X_60372) / ((num(z_60373) * 0.07) + 40.0)))}; call(G.noise_30, undefined, t133116, uint32_t(3)); }))))); }), Value((-0.1)), Value((-0.02))}; call(G.ease_28, undefined, t133114, uint32_t(3)); });
}
// utahjuniper 60745
Value w9719(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t133222[] = {Value(6.0), G.utah_1803}; call(G.set4_1796, undefined, t133222, uint32_t(2)); });
}
// palmtree 60745
Value w9723(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t133226[] = {Value(6.0), G.palmtree_1802}; call(G.set4_1796, undefined, t133226, uint32_t(2)); });
}
// species 61625
Value w9776(const Call& c) { (void)c;     Value r_60645 = c[0]; 
return (less(r_60645, Value(0.8), 0) ? listed({TX(7444), Value(9.0), Value(16.0)}) : listed({TX(7445), Value(3.0), Value(6.0)}));
}
// hillletter 63662
Value w9932(const Call& c) { Globals& G = *now_; (void)c;     Value K_61524 = c[0]; Value i_61525 = c[1]; Value T4_61526 = c[2]; 
Value P14_61527 = ({ const Value t135779[] = {K_61524, T4_61526, made(SHAPE(788), {({ const Value t135780 = K_61524; ({ const Value t135781[] = {Value(0.5), get(T4_61526, NM(200), SITE(91024))}; invoke(t135780, NM(356), SITE(91025), t135781, uint32_t(2)); }); })})}; call(G.kit3_1880, undefined, t135779, uint32_t(3)); }); Value l_61528 = listed({listed({Value((-300.0)), Value((-150.0))})});
{ double e_61532 = 0.0;
for (; (e_61532 <= 24.0); (e_61532 = (e_61532 + 1.0))) {
{
double a2_61533 = ((-264.0) + (e_61532 * 22.0));
(void)({ const Value t135783 = l_61528; ({ const Value t135784[] = {listed({Value(a2_61533), Value(((((100.0 * std::exp((-Jpow(((a2_61533 + 4.0) / 104.0), 2.0)))) + (30.0 * std::exp((-Jpow(((a2_61533 - 170.0) / 70.0), 2.0))))) - 12.0) + (5.0 * num(({ const Value t135785[] = {get(i_61525, NM(86), SITE(91026)), Value(e_61532)}; call(G.hash_29, undefined, t135785, uint32_t(2)); })))))})}; invoke(t135783, NM(5), SITE(91027), t135784, uint32_t(1)); }); });
}
} }
(void)({ const Value t135786 = l_61528; ({ const Value t135787[] = {listed({Value(300.0), Value((-150.0))})}; invoke(t135786, NM(5), SITE(91028), t135787, uint32_t(1)); }); });
(void)({ const Value t135788 = P14_61527; ({ const Value t135789[] = {l_61528, ({ const Value t135790 = K_61524; ({ const Value t135791[] = {listed({Value(158.0), Value(118.0), Value(94.0)}), Value(0.7)}; invoke(t135790, NM(253), SITE(91029), t135791, uint32_t(2)); }); })}; invoke(t135788, NM(211), SITE(91030), t135789, uint32_t(2)); }); });
(void)({ const Value t135792[] = {K_61524, P14_61527, l_61528, listed({listed({Value(14.0), Value(130.0)}), listed({Value(300.0), Value(130.0)}), listed({Value(300.0), Value((-150.0))}), listed({Value(70.0), Value((-150.0))}), listed({Value(54.0), Value(10.0)})}), Value(0.13)}; call(G.shade3_1893, undefined, t135792, uint32_t(5)); });
Value q2_61529 = listed({Value(226.0), Value(220.0), Value(206.0)}); double t_61530 = Jmod(num(get(i_61525, NM(86), SITE(91031))), 4.0); Value S37_61531 = element(listed({listed({listed({listed({Value((-9.0)), Value(56.0)}), listed({Value(9.0), Value(56.0)}), listed({Value(9.0), Value(50.0)}), listed({Value(3.0), Value(50.0)}), listed({Value(3.0), Value(26.0)}), listed({Value((-3.0)), Value(26.0)}), listed({Value((-3.0)), Value(50.0)}), listed({Value((-9.0)), Value(50.0)})})}), listed({listed({listed({Value((-9.0)), Value(56.0)}), listed({Value((-3.0)), Value(56.0)}), listed({Value((-3.0)), Value(26.0)}), listed({Value((-9.0)), Value(26.0)})}), listed({listed({Value(3.0), Value(56.0)}), listed({Value(9.0), Value(56.0)}), listed({Value(9.0), Value(26.0)}), listed({Value(3.0), Value(26.0)})}), listed({listed({Value((-3.0)), Value(44.0)}), listed({Value(3.0), Value(44.0)}), listed({Value(3.0), Value(38.0)}), listed({Value((-3.0)), Value(38.0)})})}), listed({listed({listed({Value((-9.0)), Value(56.0)}), listed({Value((-3.0)), Value(56.0)}), listed({Value((-3.0)), Value(32.0)}), listed({Value(9.0), Value(32.0)}), listed({Value(9.0), Value(26.0)}), listed({Value((-9.0)), Value(26.0)})})}), listed({listed({listed({Value((-9.0)), Value(56.0)}), listed({Value(9.0), Value(56.0)}), listed({Value(9.0), Value(50.0)}), listed({Value((-3.0)), Value(50.0)}), listed({Value((-3.0)), Value(44.0)}), listed({Value(6.0), Value(44.0)}), listed({Value(6.0), Value(38.0)}), listed({Value((-3.0)), Value(38.0)}), listed({Value((-3.0)), Value(32.0)}), listed({Value(9.0), Value(32.0)}), listed({Value(9.0), Value(26.0)}), listed({Value((-9.0)), Value(26.0)})})})}), t_61530);
for (Walk t135793(S37_61531); t135793.next();) { Value p_61534 = t135793.now();
(void)({ const Value t135794 = P14_61527; ({ const Value t135795[] = {p_61534, q2_61529, Value(false)}; invoke(t135794, NM(211), SITE(91032), t135795, uint32_t(3)); }); });
}
return undefined;
}
// conjurer 64359
Value w10018(const Call& c) { Globals& G = *now_; (void)c;     Value K_62004 = c[0]; Value q2_62005 = c[1]; Value T4_62006 = c[2]; 
if (less(get(get(K_62004, NM(102), SITE(91782)), NM(83), SITE(91783)), Value(0.3), 1)) {
return undefined;
}
Value P14_62007 = f92(K_62004, T4_62006, undefined); double t_62008 = (num(get(K_62004, NM(105), SITE(91784))) * 2.2);
(void)({ const Value t136925 = P14_62007; ({ const Value t136926[] = {Value((-0.5)), Value(0.0), Value(1.0), Value(0.8), listed({Value(140.0), Value(40.0), Value(60.0)})}; invoke(t136925, NM(212), SITE(91785), t136926, uint32_t(5)); }); });
(void)({ const Value t136927[] = {K_62004, q2_62005, Value((-1.1)), made(SHAPE(1615), {Value(1.0), TX(7538), TX(7538), Value(2.0), TX(7539), TX(616)})}; call(G.one4_1906, undefined, t136927, uint32_t(4)); });
{ double e_62009 = 0.0;
for (; (e_62009 < 4.0); (e_62009 = (e_62009 + 1.0))) {
{
double u_62010 = Jmod(((t_62008 / 4.0) + (e_62009 / 4.0)), 1.0);
(void)({ const Value t136929 = P14_62007; ({ const Value t136930[] = {Value(((-0.5) + (1.1 * u_62010))), Value((1.3 + ((3.4 * u_62010) * (1.0 - u_62010)))), Value(0.1), ({ Value t136931 = listed({listed({Value(230.0), Value(70.0), Value(60.0)}), listed({Value(240.0), Value(200.0), Value(70.0)}), listed({Value(80.0), Value(150.0), Value(200.0)}), listed({Value(120.0), Value(190.0), Value(100.0)})}); element(t136931, e_62009); }), Value(false)}; invoke(t136929, NM(215), SITE(91786), t136930, uint32_t(5)); }); });
}
} }
{ double e_62011 = 0.0;
for (; (e_62011 < 5.0); (e_62011 = (e_62011 + 1.0))) {
(void)({ const Value t136933[] = {K_62004, q2_62005, Value((2.0 + (e_62011 * 0.8))), made(SHAPE(1616), {Value((-1.0)), Value(((e_62011 == 1.0) ? 0.7 : 1.0)), ((e_62011 == 3.0) ? TX(615) : ({ 0.0; undefined; }))}), Value((2.0 + e_62011))}; call(G.one4_1906, undefined, t136933, uint32_t(5)); });
} }
return undefined;
}
// ditchkids 65029
Value w10095(const Call& c) { Globals& G = *now_; (void)c;     Value K_62422 = c[0]; Value q2_62423 = c[1]; Value T4_62424 = c[2]; 
if (!truthy(({ const Value t137967[] = {K_62422}; call(G.out5_1903, undefined, t137967, uint32_t(1)); }))) {
return undefined;
}
Value P14_62425 = f92(K_62422, T4_62424, undefined);
(void)({ const Value t137968 = P14_62425; ({ const Value t137969[] = {listed({listed({Value((-5.6)), Value(0.02)}), listed({Value((-3.9)), Value(0.2)}), listed({Value((-1.0)), Value(0.26)}), listed({Value(2.2), Value(0.2)}), listed({Value(4.1), Value(0.1)}), listed({Value(3.2), Value((-0.12))}), listed({Value(0.4), Value((-0.2))}), listed({Value((-2.6)), Value((-0.14))})}), ({ const Value t137970 = K_62422; ({ const Value t137971[] = {({ const Value t137972 = K_62422; ({ const Value t137973[] = {get(get(K_62422, NM(154), SITE(92399)), NM(246), SITE(92400)), get(get(K_62422, NM(154), SITE(92401)), NM(63), SITE(92402)), Value(0.4)}; invoke(t137972, NM(199), SITE(92403), t137973, uint32_t(3)); }); })}; invoke(t137970, NM(198), SITE(92404), t137971, uint32_t(1)); }); }), Value(false)}; invoke(t137968, NM(211), SITE(92405), t137969, uint32_t(3)); }); });
{ double e_62426 = 0.0;
for (; (e_62426 < 2.0); (e_62426 = (e_62426 + 1.0))) {
{
double a2_62427 = ({ double t137976 = ((-1.6) + (e_62426 * 2.6)); (t137976 + (0.5 * std::sin(({ double t137975 = (num(get(K_62422, NM(105), SITE(92406))) * 0.3); (t137975 + e_62426); })))); });
(void)({ const Value t137977 = P14_62425; ({ const Value t137978[] = {Value(a2_62427), Value(0.28), Value(0.62), Value(0.2), listed({Value(48.0), Value(48.0), Value(50.0)})}; invoke(t137977, NM(216), SITE(92407), t137978, uint32_t(5)); }); });
(void)({ const Value t137979 = K_62422; ({ const Value t137980[] = {add(get(q2_62423, NM(64), SITE(92408)), Value(a2_62427)), get(q2_62423, NM(88), SITE(92409)), ({ const Value t137981[] = {K_62422, ({ Value t137982 = get(q2_62423, NM(92), SITE(92410)); add(t137982, Value(e_62426)); }), made(SHAPE(1265), {TX(857), Value((truthy(e_62426) ? (-1.0) : 1.0)), TX(7549)})}; call(G.kids_285, undefined, t137981, uint32_t(3)); })}; invoke(t137979, NM(107), SITE(92411), t137980, uint32_t(3)); }); });
}
} }
(void)({ const Value t137983 = K_62422; ({ const Value t137984[] = {add(get(q2_62423, NM(64), SITE(92412)), Value(4.6)), get(q2_62423, NM(88), SITE(92413)), ({ const Value t137985[] = {K_62422, add(get(q2_62423, NM(92), SITE(92414)), Value(4.0)), made(SHAPE(3), {TX(950), Value((-1.0))})}; call(G.kids_285, undefined, t137985, uint32_t(3)); })}; invoke(t137983, NM(107), SITE(92415), t137984, uint32_t(3)); }); });
return undefined;
}
// pool2 65215
Value w10124(const Call& c) { (void)c;     Value K_62570 = c[0]; Value P14_62571 = c[1]; Value a2_62572 = c[2]; Value w_62573 = c[3]; Value t138290 = c[4]; if (t138290.undef()) t138290 = Value(0.5); Value y_62574 = t138290; 
(void)({ const Value t138291 = P14_62571; ({ const Value t138292[] = {Value((num(a2_62572) - 0.6)), Value((-1.4)), add(w_62573, Value(1.2)), Value(1.9), listed({Value(206.0), Value(194.0), Value(172.0)})}; invoke(t138291, NM(212), SITE(92628), t138292, uint32_t(5)); }); });
(void)({ const Value t138293 = P14_62571; ({ const Value t138294[] = {listed({listed({a2_62572, y_62574}), listed({add(a2_62572, Value(1.4)), add(y_62574, Value(0.7))}), listed({Value((num(add(a2_62572, w_62573)) - 1.4)), add(y_62574, Value(0.7))}), listed({add(a2_62572, w_62573), y_62574})}), ({ const Value t138295 = K_62570; ({ const Value t138296[] = {({ const Value t138297 = K_62570; ({ const Value t138298[] = {({ const Value t138299 = K_62570; ({ const Value t138300[] = {get(get(K_62570, NM(154), SITE(92629)), NM(246), SITE(92630)), ({ const Value t138301 = get(K_62570, NM(154), SITE(92631)); ({ const Value t138302[] = {listed({Value(70.0), Value(140.0), Value(160.0)})}; invoke(t138301, NM(237), SITE(92632), t138302, uint32_t(1)); }); }), Value(0.4)}; invoke(t138299, NM(199), SITE(92633), t138300, uint32_t(3)); }); }), get(get(K_62570, NM(154), SITE(92634)), NM(63), SITE(92635)), Value(0.2)}; invoke(t138297, NM(199), SITE(92636), t138298, uint32_t(3)); }); })}; invoke(t138295, NM(198), SITE(92637), t138296, uint32_t(1)); }); }), Value(false)}; invoke(t138293, NM(211), SITE(92638), t138294, uint32_t(3)); }); });
return undefined;
}
// h4 66563
Value f10208(double n4_63103, Value s2_63098) { Globals& G = *now_; 
return ({ const Value t139606[] = {s2_63098, Value(n4_63103)}; call(G.hash_29, undefined, t139606, uint32_t(2)); });
}
// function 66693
Value w10239(const Call& c) { Globals& G = *now_; (void)c;     Value s2_63231 = c[0]; 
return ({ const Value t139758[] = {add(s2_63231, Value(60.0)), made(SHAPE(1654), {Value(0.2), Value(0.48), Value(7.0)})}; call(G.round6_1964, undefined, t139758, uint32_t(2)); });
}
// school 67769
Value w10401(const Call& c) { Globals& G = *now_; (void)c;     Value K_63951 = c[0]; Value i_63952 = c[1]; Value T4_63953 = c[2]; 
if (!truthy(({ const Value t141498[] = {K_63951, i_63952, Value((-40.0)), Value(40.0)}; call(G.wide2_2020, undefined, t141498, uint32_t(4)); }))) {
return undefined;
}
Value P14_63954 = ({ const Value t141499[] = {K_63951, i_63952, T4_63953}; call(G.at5_2019, undefined, t141499, uint32_t(3)); }); Value wall4_63955 = element(G.STRONG_1990, 7.0); double lit6_63956 = (num(({ const Value t141500[] = {K_63951}; call(G.lampOn2_2017, undefined, t141500, uint32_t(1)); })) * 0.3);
for (Walk t141501(listed({Value((-22.0)), Value(2.0)})); t141501.next();) { Value x_63957 = t141501.now();
{
(void)({ const Value t141502[] = {K_63951, P14_63954, get(T4_63953, NM(206), SITE(94478)), add(get(i_63952, NM(86), SITE(94479)), x_63957), made(SHAPE(1693), {x_63957, Value(19.0), Value(3.0), wall4_63955, listed({Value(150.0), Value(84.0), Value(62.0)}), Value(lit6_63956), Value(true)})}; call(G.tinhouse_5905, undefined, t141502, uint32_t(5)); });
(void)({ const Value t141503 = P14_63954; ({ const Value t141504[] = {x_63957, Value(0.0), Value(19.0), Value(0.9), ({ const Value t141505 = T4_63953; ({ const Value t141506[] = {listed({Value(84.0), Value(132.0), Value(150.0)})}; invoke(t141505, NM(206), SITE(94480), t141506, uint32_t(1)); }); }), Value(false)}; invoke(t141503, NM(212), SITE(94481), t141504, uint32_t(6)); }); });
}
}
(void)({ const Value t141507 = P14_63954; ({ const Value t141508[] = {listed({listed({listed({Value(24.0), Value(0.0)}), listed({Value(24.0), Value(8.0)})})}), get(T4_63953, NM(204), SITE(94482)), Value(1.2)}; invoke(t141507, NM(213), SITE(94483), t141508, uint32_t(3)); }); });
{
double w_63958 = (num(get(K_63951, NM(105), SITE(94484))) * 3.0); Value l_63959 = listed({listed({Value(24.0), Value(7.9)})});
{ double e_63960 = 0.0;
for (; (e_63960 <= 6.0); (e_63960 = (e_63960 + 1.0))) {
(void)({ const Value t141510 = l_63959; ({ const Value t141511[] = {listed({Value((24.0 + (e_63960 * 0.45))), Value((7.8 + (0.16 * std::sin((w_63958 - e_63960)))))})}; invoke(t141510, NM(5), SITE(94485), t141511, uint32_t(1)); }); });
} }
{ double e_63961 = 6.0;
for (; (e_63961 >= 0.0); (e_63961 = (e_63961 - 1.0))) {
(void)({ const Value t141513 = l_63959; ({ const Value t141514[] = {listed({Value((24.0 + (e_63961 * 0.45))), Value((6.4 + (0.16 * std::sin((w_63958 - e_63961)))))})}; invoke(t141513, NM(5), SITE(94486), t141514, uint32_t(1)); }); });
} }
(void)({ const Value t141515 = P14_63954; ({ const Value t141516[] = {l_63959, ({ const Value t141517 = T4_63953; ({ const Value t141518[] = {listed({Value(228.0), Value(170.0), Value(62.0)})}; invoke(t141517, NM(206), SITE(94487), t141518, uint32_t(1)); }); })}; invoke(t141515, NM(211), SITE(94488), t141516, uint32_t(2)); }); });
}
if (less(({ const Value t141519 = T4_63953; ({ const Value t141520[] = {Value(2.0)}; invoke(t141519, NM(108), SITE(94489), t141520, uint32_t(1)); }); }), Value(0.7), 0)) {
(void)({ const Value t141521 = P14_63954; ({ const Value t141522[] = {TX(7717), Value(11.5), Value(3.2), Value(1.05), ({ const Value t141523 = K_63951; ({ const Value t141524[] = {G.WHITE10_1987, Value(0.85)}; invoke(t141523, NM(198), SITE(94490), t141524, uint32_t(2)); }); })}; invoke(t141521, NM(60), SITE(94491), t141522, uint32_t(5)); }); });
}
(void)f2525(K_63951, P14_63954, get(T4_63953, NM(206), SITE(94492)), (-25.0), 0.8);
(void)({ double t141525 = (num(get(i_63952, NM(64), SITE(94493))) - 1.4); double t141526 = (num(get(i_63952, NM(88), SITE(94494))) - 3.0); Value t141527 = get(i_63952, NM(86), SITE(94495)); f2531(K_63951, TX(1963), Value(t141525), Value(t141526), Value(7.0), t141527, get(T4_63953, NM(206), SITE(94496)), undefined, undefined); });
(void)({ const Value t141528[] = {K_63951, ({ const Value t141529[] = {K_63951, get(i_63952, NM(86), SITE(94497)), Value(1.4)}; call(G.day10_1982, undefined, t141529, uint32_t(3)); }), Value(function(w10402, "", 0, {K_63951, i_63952}, 2))}; call(G.show_1984, undefined, t141528, uint32_t(3)); });
return undefined;
}
// pan 67834
Value w10410(const Call& c) { Globals& G = *now_; (void)c;     Value K_63990 = c[0]; Value i_63991 = c[1]; Value T4_63992 = c[2]; 
const Value t141651 = K_63990; needObject(t141651); Value c2_63993 = get(t141651, NM(110), SITE(94581)); Value PX_63994 = get(t141651, NM(268), SITE(94582)); Value PY_63995 = get(t141651, NM(269), SITE(94583)); Value L3_63996 = get(t141651, NM(154), SITE(94584)); Value y_63997 = ({ const Value t141652 = get(K_63990, NM(63), SITE(94585)); ({ const Value t141653[] = {get(i_63991, NM(64), SITE(94586)), get(i_63991, NM(88), SITE(94587))}; invoke(t141652, NM(6), SITE(94588), t141653, uint32_t(2)); }); });
if (!truthy(({ const Value t141654[] = {K_63990, i_63991, Value((-240.0)), Value(240.0)}; call(G.wide2_2020, undefined, t141654, uint32_t(4)); }))) {
return undefined;
}
(void)({ const Value t141655 = c2_63993; invoke(t141655, NM(141), SITE(94589), nullptr, uint32_t(0)); });
{ double e_63998 = 0.0;
for (; (e_63998 <= 20.0); (e_63998 = (e_63998 + 1.0))) {
{
double a2_63999 = ({ double t141657 = (e_63998 / 20.0); (t141657 * G.TAU36_1986); });
(void)({ const Value t141658 = c2_63993; const Value t141659 = element(t141658, (truthy(e_63998) ? TX(89) : TX(90))); ({ const Value t141660[] = {({ const Value t141661[] = {add(get(i_63991, NM(64), SITE(94590)), Value((std::cos(a2_63999) * 230.0))), add(get(i_63991, NM(88), SITE(94591)), Value((std::sin(a2_63999) * 70.0)))}; call(PX_63994, undefined, t141661, uint32_t(2)); }), Value((num(({ const Value t141662[] = {Value((num(y_63997) - 0.5)), add(get(i_63991, NM(88), SITE(94592)), Value((std::sin(a2_63999) * 70.0)))}; call(PY_63995, undefined, t141662, uint32_t(2)); })) - 1.0))}; call(t141659, t141658, t141660, uint32_t(2)); }); });
}
} }
(void)({ const Value t141663 = c2_63993; invoke(t141663, NM(146), SITE(94593), nullptr, uint32_t(0)); });
(void)({ const Value t141670 = ({ const Value t141664 = K_63990; ({ const Value t141665[] = {({ const Value t141666 = K_63990; ({ const Value t141667[] = {get(i_63991, NM(88), SITE(94594)), ({ const Value t141668 = L3_63996; ({ const Value t141669[] = {listed({Value(228.0), Value(218.0), Value(200.0)})}; invoke(t141668, NM(237), SITE(94595), t141669, uint32_t(1)); }); })}; invoke(t141666, NM(256), SITE(94596), t141667, uint32_t(2)); }); }), Value(0.92)}; invoke(t141664, NM(198), SITE(94597), t141665, uint32_t(2)); }); }); set(c2_63993, NM(49), t141670, SITE(94598)); t141670; });
(void)({ const Value t141671 = c2_63993; invoke(t141671, NM(143), SITE(94599), nullptr, uint32_t(0)); });
if (less(({ const Value t141672[] = {K_63990}; call(G.green_2029, undefined, t141672, uint32_t(1)); }), Value(0.6), 1)) {
(void)({ const Value t141673[] = {K_63990, i_63991, Value((-120.0)), Value(110.0), Value((num(get(i_63991, NM(88), SITE(94600))) - 24.0)), add(get(i_63991, NM(88), SITE(94601)), Value(24.0)), Value((num(y_63997) - 0.4)), Value(0.8)}; call(G.flatWater_2025, undefined, t141673, uint32_t(8)); });
} else {
if ((less(get(get(K_63990, NM(102), SITE(94602)), NM(84), SITE(94603)), Value(27.0), 1) && less(get(L3_63996, NM(231), SITE(94604)), Value(0.5), 1))) {
{
(void)({ const Value t141676 = ({ const Value t141674 = K_63990; ({ const Value t141675[] = {get(L3_63996, NM(246), SITE(94605)), Value(0.5)}; invoke(t141674, NM(198), SITE(94606), t141675, uint32_t(2)); }); }); set(c2_63993, NM(49), t141676, SITE(94607)); t141676; });
{ double e_64000 = 0.0;
for (; (e_64000 < 6.0); (e_64000 = (e_64000 + 1.0))) {
(void)({ const Value t141678 = c2_63993; ({ const Value t141679[] = {({ const Value t141680[] = {Value(({ double t141683 = ({ double t141681 = (num(get(i_63991, NM(64), SITE(94608))) - 160.0); (t141681 + (e_64000 * 60.0)); }); (t141683 + (8.0 * std::sin(({ double t141682 = (num(get(K_63990, NM(105), SITE(94609))) * 0.4); (t141682 + e_64000); })))); })), get(i_63991, NM(88), SITE(94610))}; call(PX_63994, undefined, t141680, uint32_t(2)); }), ({ Value t141685 = add(({ const Value t141684[] = {y_63997, add(get(i_63991, NM(88), SITE(94611)), Value(40.0))}; call(PY_63995, undefined, t141684, uint32_t(2)); }), Value(1.0)); add(t141685, Value(double(i32(e_64000) & i32(1.0)))); }), Value((50.0 * num(get(T4_63992, NM(200), SITE(94612))))), Value(1.2)}; invoke(t141678, NM(243), SITE(94613), t141679, uint32_t(4)); }); });
} }
}
}
}
{ double j_64001 = 0.0;
for (; (j_64001 < 6.0); (j_64001 = (j_64001 + 1.0))) {
(void)({ const Value t141687 = K_63990; ({ const Value t141688[] = {((j_64001 < 4.0) ? TX(7681) : TX(7680)), Value(({ double t141689 = (num(get(i_63991, NM(64), SITE(94614))) - 40.0); (t141689 + (j_64001 * 15.0)); })), get(i_63991, NM(88), SITE(94615)), made(SHAPE(1674), {Value((truthy(double(i32(j_64001) & i32(1.0))) ? 1.0 : (-1.0))), get(K_63990, NM(105), SITE(94616))})}; invoke(t141687, NM(928), SITE(94617), t141688, uint32_t(4)); }); });
} }
return undefined;
}
// function 67913
Value w10416(const Call& c) { (void)c;   const double x_64035 = num(c.fn->held_()[0]); const double R3_64036 = num(c.fn->held_()[1]);  Value q2_64040 = c[0]; 
return Value(less(element(q2_64040, 0.0), Value((x_64035 + (R3_64036 * 0.3))), 1));
}
// shipwreck 68324
Value w10454(const Call& c) { Globals& G = *now_; (void)c;     Value K_64297 = c[0]; Value i_64298 = c[1]; Value T03_64299 = c[2]; 
if (!truthy(({ const Value t142713[] = {K_64297, i_64298, Value((-46.0)), Value(46.0)}; call(G.wide2_2020, undefined, t142713, uint32_t(4)); }))) {
return undefined;
}
Value T4_64300 = ({ const Value t142714[] = {K_64297, i_64298, T03_64299, Value(12.0)}; call(G.shoreline_2032, undefined, t142714, uint32_t(4)); }); Value y_64301 = ({ Value t142717 = ({ const Value t142715 = K_64297; ({ const Value t142716[] = {Value((-0.4)), get(T4_64300, NM(88), SITE(95318))}; invoke(t142715, NM(269), SITE(95319), t142716, uint32_t(2)); }); }); add(t142717, Value((0.6 * std::sin(num(get(K_64297, NM(105), SITE(95320))))))); }); Value P14_64302 = ({ const Value t142718[] = {K_64297, get(T4_64300, NM(90), SITE(95321)), y_64301, get(T4_64300, NM(200), SITE(95322)), get(T4_64300, NM(204), SITE(95323))}; call(G.pen4_1731, undefined, t142718, uint32_t(5)); }); Value rust2_64303 = ({ const Value t142719 = T4_64300; ({ const Value t142720[] = {listed({Value(134.0), Value(82.0), Value(62.0)})}; invoke(t142719, NM(206), SITE(95324), t142720, uint32_t(1)); }); }); Value dark4_64304 = ({ const Value t142721 = T4_64300; ({ const Value t142722[] = {listed({Value(70.0), Value(50.0), Value(46.0)})}; invoke(t142721, NM(206), SITE(95325), t142722, uint32_t(1)); }); });
(void)({ const Value t142723 = P14_64302; ({ const Value t142724[] = {listed({listed({Value((-33.0)), Value(0.0)}), listed({Value((-35.0)), Value(9.0)}), listed({Value((-31.0)), Value(8.4)}), listed({Value((-14.0)), Value(6.4)}), listed({Value((-6.0)), Value(6.6)}), listed({Value((-4.0)), Value(3.4)}), listed({Value((-6.0)), Value(2.0)}), listed({Value((-3.0)), Value(0.0)})}), rust2_64303}; invoke(t142723, NM(211), SITE(95326), t142724, uint32_t(2)); }); });
(void)({ const Value t142725 = P14_64302; ({ const Value t142726[] = {listed({listed({Value((-22.0)), Value(6.8)}), listed({Value((-22.0)), Value(12.0)}), listed({Value((-14.0)), Value(11.6)}), listed({Value((-14.0)), Value(6.4)})}), ({ const Value t142727 = T4_64300; ({ const Value t142728[] = {listed({Value(172.0), Value(146.0), Value(122.0)})}; invoke(t142727, NM(206), SITE(95327), t142728, uint32_t(1)); }); })}; invoke(t142725, NM(211), SITE(95328), t142726, uint32_t(2)); }); });
(void)({ const Value t142729 = P14_64302; ({ const Value t142730[] = {listed({listed({listed({Value((-18.0)), Value(11.8)}), listed({Value((-17.4)), Value(17.6)})}), listed({listed({Value((-28.0)), Value(8.4)}), listed({Value((-27.4)), Value(14.0)})}), listed({listed({Value((-27.5)), Value(13.5)}), listed({Value((-17.5)), Value(16.8)})})}), get(T4_64300, NM(204), SITE(95329)), Value(1.0)}; invoke(t142729, NM(213), SITE(95330), t142730, uint32_t(3)); }); });
(void)({ const Value t142731 = P14_64302; ({ const Value t142732[] = {listed({listed({Value(1.0), Value(0.0)}), listed({Value(2.0), Value(4.2)}), listed({Value(4.0), Value(3.6)}), listed({Value(6.0), Value(5.4)}), listed({Value(19.0), Value(6.4)}), listed({Value(29.0), Value(9.6)}), listed({Value(31.0), Value(9.4)}), listed({Value(27.0), Value(0.0)})}), rust2_64303}; invoke(t142731, NM(211), SITE(95331), t142732, uint32_t(2)); }); });
(void)({ const Value t142733 = P14_64302; ({ const Value t142734[] = {({ const Value t142735 = listed({Value((-30.0)), Value((-26.0)), Value((-11.0)), Value((-8.0)), Value(5.0), Value(8.0), Value(11.0), Value(14.0)}); ({ const Value t142736[] = {Value(function(w10455, "", 1, {}, 2))}; invoke(t142735, NM(41), SITE(95332), t142736, uint32_t(1)); }); }), dark4_64304, Value(Jmax(1.0, (0.5 * num(get(P14_64302, NM(200), SITE(95333))))))}; invoke(t142733, NM(213), SITE(95334), t142734, uint32_t(3)); }); });
for (Walk t142737(listed({listed({Value((-20.0)), Value(1.6), Value(4.0), Value(2.4)}), listed({Value(12.0), Value(1.0), Value(5.0), Value(2.6)})})); t142737.next();) { const Value t142738 = listOf(t142737.now()); Value a2_64306 = element(t142738, 0.0); Value b_64307 = element(t142738, 1.0); Value w_64308 = element(t142738, 2.0); Value h4_64309 = element(t142738, 3.0);
(void)({ const Value t142739 = P14_64302; ({ const Value t142740[] = {listed({listed({a2_64306, b_64307}), listed({add(a2_64306, Value(0.8)), add(b_64307, h4_64309)}), listed({add(a2_64306, w_64308), add(b_64307, Value((num(h4_64309) * 0.8)))}), listed({add(a2_64306, Value((num(w_64308) * 0.9))), Value((num(b_64307) - 0.4))})}), dark4_64304, Value(false)}; invoke(t142739, NM(211), SITE(95335), t142740, uint32_t(3)); }); });
}
{ double e_64310 = 0.0;
for (; (e_64310 < 8.0); (e_64310 = (e_64310 + 1.0))) {
{
const Value t142743 = listOf(({ Value t142742 = listed({listed({Value((-34.0)), Value(9.2)}), listed({Value((-31.0)), Value(8.6)}), listed({Value((-21.0)), Value(12.2)}), listed({Value((-16.0)), Value(11.9)}), listed({Value(8.0), Value(5.8)}), listed({Value(15.0), Value(6.4)}), listed({Value(24.0), Value(8.4)}), listed({Value(30.0), Value(9.7)})}); element(t142742, e_64310); })); Value a2_64311 = element(t142743, 0.0); Value b_64312 = element(t142743, 1.0);
(void)({ const Value t142744 = P14_64302; ({ const Value t142745[] = {a2_64311, add(b_64312, Value(0.35)), Value(0.32), ({ const Value t142746 = T4_64300; ({ const Value t142747[] = {listed({Value(52.0), Value(46.0), Value(46.0)})}; invoke(t142746, NM(206), SITE(95336), t142747, uint32_t(1)); }); })}; invoke(t142744, NM(215), SITE(95337), t142745, uint32_t(4)); }); });
}
} }
(void)({ Value t142751 = get(K_64297, NM(110), SITE(95341)); ({ const Value t142750 = ({ const Value t142748 = K_64297; ({ const Value t142749[] = {G.WHITE10_1987, Value((0.55 * (0.35 + (0.65 * num(get(get(K_64297, NM(154), SITE(95338)), NM(231), SITE(95339)))))))}; invoke(t142748, NM(198), SITE(95340), t142749, uint32_t(2)); }); }); set(t142751, NM(140), t142750, SITE(95342)); t142750; }); });
(void)({ Value t142753 = get(K_64297, NM(110), SITE(95344)); ({ const double t142752 = Jmax(1.4, (0.5 * num(get(T4_64300, NM(200), SITE(95343))))); set(t142753, NM(144), Value(t142752), SITE(95345)); t142752; }); });
(void)({ const Value t142754 = get(K_64297, NM(110), SITE(95346)); invoke(t142754, NM(141), SITE(95347), nullptr, uint32_t(0)); });
{ double e_64313 = 0.0;
for (; (e_64313 <= 16.0); (e_64313 = (e_64313 + 1.0))) {
{
double a2_64314 = ((-38.0) + (e_64313 * 4.6));
(void)({ const Value t142756 = get(K_64297, NM(110), SITE(95348)); ({ const Value t142757[] = {({ const Value t142758 = P14_64302; ({ const Value t142759[] = {Value(a2_64314)}; invoke(t142758, NM(90), SITE(95349), t142759, uint32_t(1)); }); }), ({ const Value t142760 = P14_64302; ({ const Value t142761[] = {Value((0.5 + (0.7 * std::sin(({ double t142762 = (num(get(K_64297, NM(105), SITE(95350))) * 1.2); (t142762 + (e_64313 * 1.4)); })))))}; invoke(t142760, NM(207), SITE(95351), t142761, uint32_t(1)); }); })}; invoke(t142756, NM(147), SITE(95352), t142757, uint32_t(2)); }); });
}
} }
(void)({ const Value t142763 = get(K_64297, NM(110), SITE(95353)); invoke(t142763, NM(145), SITE(95354), nullptr, uint32_t(0)); });
return undefined;
}
// mat5 68745
Value f10463(Value q2_64349, Value K_64339, Value T4_64342) { 
return ({ const Value t142911 = K_64339; ({ const Value t142912[] = {({ const Value t142913 = T4_64342; ({ const Value t142914[] = {q2_64349}; invoke(t142913, NM(614), SITE(95453), t142914, uint32_t(1)); }); })}; invoke(t142911, NM(198), SITE(95454), t142912, uint32_t(1)); }); });
}
Value w10463(const Call& c) { (void)c; const Value K_64339 = c.fn->held_()[0]; const Value T4_64342 = c.fn->held_()[1]; return Value(f10463(c[0], K_64339, T4_64342)); }
// function 68863
Value w10479(const Call& c) { (void)c;   const Value i_64414 = c.fn->held_()[0];  Value t_64426 = c[0]; 
return Value(((equal(get(t_64426, NM(9), SITE(95573)), TX(40)) && ({ Value t143085 = get(i_64414, NM(64), SITE(95574)); less(t143085, get(t_64426, NM(64), SITE(95575)), 1); })) && ({ Value t143086 = get(i_64414, NM(64), SITE(95576)); less(t143086, get(t_64426, NM(65), SITE(95577)), 0); })));
}
// function 69091
Value w10518(const Call& c) { Globals& G = *now_; (void)c;   const Value S37_64522 = c.fn->held_()[0];   
(void)f2601(S37_64522, 0.0, 2.22, 3.8, 6.0, G.KITENGE_2055, 0.86);
(void)f2601(S37_64522, 0.0, 1.28, 3.8, 7.0, ({ const Value t143324 = ({ const Value t143323 = G.KITENGE_2055; invoke(t143323, NM(197), SITE(95703), nullptr, uint32_t(0)); }); invoke(t143324, NM(187), SITE(95704), nullptr, uint32_t(0)); }), 0.8);
return undefined;
}
// stick3 69666
Value w10597(const Call& c) { (void)c;     Value x02_64803 = c[0]; Value y02_64804 = c[1]; Value x12_64805 = c[2]; Value y12_64806 = c[3]; Value w0_64807 = c[4]; Value t144115 = c[5]; if (t144115.undef()) t144115 = w0_64807; Value w1_64808 = t144115; 
double d_64809 = ({ const double t144117 = ({ double t144116 = (num(x12_64805) - num(x02_64803)); Jhypot(t144116, (num(y12_64806) - num(y02_64804))); }); truthy(t144117) ? t144117 : 1.0; }); double a2_64810 = ((-(num(y12_64806) - num(y02_64804))) / d_64809); double b_64811 = ((num(x12_64805) - num(x02_64803)) / d_64809);
return listed({listed({add(x02_64803, Value((a2_64810 * num(w0_64807)))), add(y02_64804, Value((b_64811 * num(w0_64807))))}), listed({add(x12_64805, Value((a2_64810 * num(w1_64808)))), add(y12_64806, Value((b_64811 * num(w1_64808))))}), listed({Value((num(x12_64805) - (a2_64810 * num(w1_64808)))), Value((num(y12_64806) - (b_64811 * num(w1_64808))))}), listed({Value((num(x02_64803) - (a2_64810 * num(w0_64807)))), Value((num(y02_64804) - (b_64811 * num(w0_64807))))})});
}
// coneAt 72209
Value w10756(const Call& c) { (void)c;     Value d_66045 = c[0]; Value h4_66046 = c[1]; Value n3_66047 = c[2]; 
return Value(({ double t147570 = (num(h4_66046) * (less(d_66045, Value(300.0), 0) ? (0.95 - (0.00025 * (300.0 - num(d_66045)))) : ({ double t147569 = std::exp(((-(num(d_66045) - 300.0)) / 1750.0)); (t147569 * (1.0 - (0.05 * num(n3_66047)))); }))); (t147570 - (num(h4_66046) * 0.05)); }));
}
// palmmill 73335
Value w10812(const Call& c) { Globals& G = *now_; (void)c;     Value K_66497 = c[0]; Value i_66498 = c[1]; Value T4_66499 = c[2]; 
Value P14_66500 = ({ const Value t148920[] = {K_66497, T4_66499, Value((less(({ const Value t148921 = T4_66499; ({ const Value t148922[] = {Value(1.0)}; invoke(t148921, NM(108), SITE(99224), t148922, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))}; call(G.P0_2149, undefined, t148920, uint32_t(3)); }); const Value t148923 = K_66497; needObject(t148923); Value c2_66501 = get(t148923, NM(110), SITE(99225)); Value L3_66502 = get(t148923, NM(154), SITE(99226)); Value time_66503 = get(t148923, NM(105), SITE(99227)); const Value t148924 = T4_66499; needObject(t148924); Value r_66504 = get(t148924, NM(108), SITE(99228)); Value tin_66505 = ({ const Value t148925 = T4_66499; ({ const Value t148926[] = {listed({Value(166.0), Value(172.0), Value(170.0)})}; invoke(t148925, NM(206), SITE(99229), t148926, uint32_t(1)); }); }); Value blue2_66506 = ({ const Value t148927 = T4_66499; ({ const Value t148928[] = {listed({Value(92.0), Value(126.0), Value(150.0)})}; invoke(t148927, NM(206), SITE(99230), t148928, uint32_t(1)); }); });
(void)({ const Value t148929 = P14_66500; ({ const Value t148930[] = {Value((-26.0)), Value(0.0), Value(24.0), Value(11.0), tin_66505}; invoke(t148929, NM(212), SITE(99231), t148930, uint32_t(5)); }); });
(void)({ const Value t148931 = P14_66500; ({ const Value t148932[] = {listed({listed({Value((-27.0)), Value(10.8)}), listed({Value((-14.0)), Value(15.4)}), listed({Value((-1.0)), Value(10.8)})}), blue2_66506}; invoke(t148931, NM(211), SITE(99232), t148932, uint32_t(2)); }); });
(void)({ const Value t148933 = P14_66500; ({ const Value t148934[] = {({ const Value t148935 = global(NM(136), SITE(99233)); ({ const Value t148936[] = {made(SHAPE(10), {Value(11.0)}), Value(function(w10813, "", 2, {}, 2))}; invoke(t148935, NM(80), SITE(99234), t148936, uint32_t(2)); }); }), ({ const Value t148937[] = {K_66497, Value(0.13)}; call(G.shade5_2150, undefined, t148937, uint32_t(2)); }), Value(0.6)}; invoke(t148933, NM(213), SITE(99235), t148934, uint32_t(3)); }); });
(void)({ const Value t148938 = P14_66500; ({ const Value t148939[] = {Value((-22.0)), Value(0.0), Value(7.0), Value(6.0), ({ const Value t148940[] = {K_66497, Value(0.55)}; call(G.shade5_2150, undefined, t148940, uint32_t(2)); })}; invoke(t148938, NM(212), SITE(99236), t148939, uint32_t(5)); }); });
(void)({ const Value t148941 = P14_66500; ({ const Value t148942[] = {Value((-1.0)), Value(0.0), Value(14.0), Value(8.0), tin_66505}; invoke(t148941, NM(212), SITE(99237), t148942, uint32_t(5)); }); });
(void)({ const Value t148943 = P14_66500; ({ const Value t148944[] = {listed({listed({Value((-1.0)), Value(8.0)}), listed({Value((-1.0)), Value(10.4)}), listed({Value(13.0), Value(8.0)})}), blue2_66506}; invoke(t148943, NM(211), SITE(99238), t148944, uint32_t(2)); }); });
{ double e_66509 = 0.0;
for (; (e_66509 < 3.0); (e_66509 = (e_66509 + 1.0))) {
{
double a2_66510 = (17.0 + (e_66509 * 7.0));
(void)({ const Value t148946 = P14_66500; ({ const Value t148947[] = {Value(a2_66510), Value(0.0), Value(5.8), Value(8.4), ({ const Value t148948 = T4_66499; ({ const Value t148949[] = {listed({Value(204.0), Value(208.0), Value(206.0)})}; invoke(t148948, NM(206), SITE(99239), t148949, uint32_t(1)); }); })}; invoke(t148946, NM(212), SITE(99240), t148947, uint32_t(5)); }); });
(void)({ const Value t148950 = P14_66500; ({ const Value t148951[] = {listed({listed({Value(a2_66510), Value(8.4)}), listed({Value((a2_66510 + 0.4)), Value(9.7), Value((a2_66510 + 2.9)), Value(9.8)}), listed({Value((a2_66510 + 5.4)), Value(9.7), Value((a2_66510 + 5.8)), Value(8.4)})}), ({ const Value t148952 = T4_66499; ({ const Value t148953[] = {listed({Value(204.0), Value(208.0), Value(206.0)})}; invoke(t148952, NM(206), SITE(99241), t148953, uint32_t(1)); }); })}; invoke(t148950, NM(461), SITE(99242), t148951, uint32_t(2)); }); });
(void)({ const Value t148954 = P14_66500; ({ const Value t148955[] = {listed({listed({listed({Value((a2_66510 + 1.0)), Value(0.0)}), listed({Value((a2_66510 + 1.0)), Value(8.4)})}), listed({listed({Value((a2_66510 + 1.6)), Value(0.0)}), listed({Value((a2_66510 + 1.6)), Value(8.4)})})}), ({ const Value t148956[] = {K_66497, Value(0.25)}; call(G.shade5_2150, undefined, t148956, uint32_t(2)); }), Value(0.7)}; invoke(t148954, NM(213), SITE(99243), t148955, uint32_t(3)); }); });
}
} }
for (Walk t148957(listed({listed({Value(2.0), Value(24.0)}), listed({Value(7.0), Value(19.0)})})); t148957.next();) { const Value t148958 = listOf(t148957.now()); Value a2_66511 = element(t148958, 0.0); Value h4_66512 = element(t148958, 1.0);
{
(void)({ const Value t148959 = P14_66500; ({ const Value t148960[] = {a2_66511, Value(8.0), Value(1.4), Value((num(h4_66512) - 8.0)), ({ const Value t148961 = T4_66499; ({ const Value t148962[] = {listed({Value(150.0), Value(146.0), Value(140.0)})}; invoke(t148961, NM(206), SITE(99244), t148962, uint32_t(1)); }); })}; invoke(t148959, NM(212), SITE(99245), t148960, uint32_t(5)); }); });
{ double e_66513 = 0.0;
for (; (e_66513 < 8.0); (e_66513 = (e_66513 + 1.0))) {
{
Value u_66514 = f47(time_66503, 0.07, e_66513, Value(8.0), a2_66511);
(void)({ Value t148973 = ({ const Value t148964 = P14_66500; ({ const Value t148965[] = {({ Value t148966 = add(a2_66511, Value(0.7)); add(t148966, Value(((16.0 * num(u_66514)) * num(u_66514)))); })}; invoke(t148964, NM(90), SITE(99246), t148965, uint32_t(1)); }); }); Value t148974 = ({ const Value t148967 = P14_66500; ({ const Value t148968[] = {({ Value t148969 = add(h4_66512, Value(0.6)); add(t148969, Value((13.0 * num(u_66514)))); })}; invoke(t148967, NM(207), SITE(99247), t148968, uint32_t(1)); }); }); double t148975 = ({ double t148970 = (1.0 + (4.4 * num(u_66514))); (t148970 * num(get(T4_66499, NM(200), SITE(99248)))); }); Value t148976 = ({ const Value t148971 = K_66497; ({ const Value t148972[] = {get(L3_66502, NM(246), SITE(99249)), (less(a2_66511, Value(5.0), 0) ? listed({Value(120.0), Value(116.0), Value(112.0)}) : G.WHITE13_2145), Value(0.4)}; invoke(t148971, NM(199), SITE(99250), t148972, uint32_t(3)); }); }); double t148977 = (0.5 * (1.0 - num(u_66514))); f55(c2_66501, t148973, t148974, t148975, t148976, Value(t148977), Value(e_66513)); });
}
} }
}
}
(void)({ const Value t148978 = P14_66500; ({ const Value t148979[] = {listed({listed({Value((-43.0)), Value(0.0)}), listed({Value((-40.0)), Value(1.6)}), listed({Value((-37.0)), Value(2.9)}), listed({Value((-34.0)), Value(3.5)}), listed({Value((-31.0)), Value(2.6)}), listed({Value((-28.6)), Value(1.2)}), listed({Value((-27.6)), Value(0.0)})}), ({ const Value t148980 = T4_66499; ({ const Value t148981[] = {listed({Value(150.0), Value(66.0), Value(44.0)})}; invoke(t148980, NM(206), SITE(99251), t148981, uint32_t(1)); }); }), Value(false)}; invoke(t148978, NM(211), SITE(99252), t148979, uint32_t(3)); }); });
{ double e_66515 = 0.0;
for (; (e_66515 < 26.0); (e_66515 = (e_66515 + 1.0))) {
(void)({ const Value t148983 = P14_66500; ({ const Value t148984[] = {Value(((-42.0) + (e_66515 * 0.55))), Value(({ double t148987 = (0.4 + ({ double t148985 = (Jmod(e_66515, 3.0) * 1.05); (t148985 * std::sin((((e_66515 + 0.5) / 26.0) * M_PI))); })); (t148987 + (0.3 * num(({ const Value t148986[] = {Value((20.0 + e_66515))}; call(r_66504, undefined, t148986, uint32_t(1)); })))); })), Value(0.55), ({ const Value t148988 = T4_66499; ({ const Value t148989[] = {({ Value t148990 = listed({listed({Value(176.0), Value(82.0), Value(48.0)}), listed({Value(128.0), Value(52.0), Value(42.0)}), listed({Value(204.0), Value(112.0), Value(56.0)})}); element(t148990, Jmod(e_66515, 3.0)); })}; invoke(t148988, NM(206), SITE(99253), t148989, uint32_t(1)); }); }), Value(less(get(T4_66499, NM(200), SITE(99254)), Value(3.0), 1))}; invoke(t148983, NM(215), SITE(99255), t148984, uint32_t(5)); }); });
} }
(void)({ const Value t148991 = K_66497; ({ const Value t148992[] = {made(SHAPE(1717), {TX(1982), get(i_66498, NM(86), SITE(99256)), ({ Value t148993 = get(i_66498, NM(64), SITE(99257)); add(t148993, Value((num(get(P14_66500, NM(96), SITE(99258))) * (-50.0)))); }), get(P14_66500, NM(96), SITE(99259)), Value(0.0), Value(8.3), TX(7778), TX(7779), Value(0.0), Value(1.0), Value(true)}), Value((num(get(i_66498, NM(88), SITE(99260))) - 2.0)), Value(function(w10814, "", 1, {K_66497, i_66498}, 2))}; invoke(t148991, NM(1455), SITE(99261), t148992, uint32_t(3)); }); });
if (less(get(L3_66502, NM(189), SITE(99262)), Value(0.01), 1)) {
(void)({ const Value t148994[] = {K_66497, P14_66500, listed({listed({Value((-24.0)), Value(9.0)}), listed({Value((-4.0)), Value(9.0)}), listed({Value(12.0), Value(7.4)}), listed({Value(30.0), Value(8.0)})}), listed({Value(236.0), Value(238.0), Value(224.0)}), Value(1.0), Value(4.4)}; call(G.lampRow_2129, undefined, t148994, uint32_t(6)); });
}
return undefined;
}
// marabout 74699
Value w10912(const Call& c) { Globals& G = *now_; (void)c;     Value K_67266 = c[0]; Value i_67267 = c[1]; Value T4_67268 = c[2]; 
Value P14_67269 = ({ const Value t151015[] = {K_67266, T4_67268, Value(1.0), Value(1.0)}; call(G.P02_2187, undefined, t151015, uint32_t(4)); }); Value w_67270 = ({ const Value t151016 = T4_67268; ({ const Value t151017[] = {listed({Value(238.0), Value(236.0), Value(226.0)})}; invoke(t151016, NM(206), SITE(100448), t151017, uint32_t(1)); }); });
(void)({ const Value t151018 = P14_67269; ({ const Value t151019[] = {Value((-3.4)), Value(0.0), Value(6.8), Value(3.6), w_67270}; invoke(t151018, NM(212), SITE(100449), t151019, uint32_t(5)); }); });
for (Walk t151020(listed({Value((-3.4)), Value((-1.3)), Value(0.8), Value(2.7)})); t151020.next();) { Value a2_67271 = t151020.now();
(void)({ const Value t151021 = P14_67269; ({ const Value t151022[] = {listed({listed({a2_67271, Value(3.6)}), listed({add(a2_67271, Value(0.1)), Value(4.1)}), listed({add(a2_67271, Value(0.35)), Value(4.4)}), listed({add(a2_67271, Value(0.6)), Value(4.1)}), listed({add(a2_67271, Value(0.7)), Value(3.6)})}), w_67270}; invoke(t151021, NM(211), SITE(100450), t151022, uint32_t(2)); }); });
}
(void)({ const Value t151023 = P14_67269; ({ const Value t151024[] = {listed({listed({Value((-2.5)), Value(3.6)}), listed({Value((-2.6)), Value(5.8), Value((-0.6)), Value(6.4)}), listed({Value(0.0), Value(7.0)}), listed({Value(0.6), Value(6.4)}), listed({Value(2.6), Value(5.8), Value(2.5), Value(3.6)})}), w_67270}; invoke(t151023, NM(461), SITE(100451), t151024, uint32_t(2)); }); });
(void)({ const Value t151025 = P14_67269; ({ const Value t151026[] = {Value(0.0), Value(7.2), Value(0.2), ({ const Value t151027 = T4_67268; ({ const Value t151028[] = {listed({Value(214.0), Value(170.0), Value(80.0)})}; invoke(t151027, NM(206), SITE(100452), t151028, uint32_t(1)); }); })}; invoke(t151025, NM(215), SITE(100453), t151026, uint32_t(4)); }); });
(void)({ const Value t151029 = P14_67269; ({ const Value t151030[] = {listed({listed({Value((-0.6)), Value(0.0)}), listed({Value((-0.6)), Value(1.4)}), listed({Value((-0.8)), Value(2.1), Value(0.0), Value(2.3)}), listed({Value(0.8), Value(2.1), Value(0.6), Value(1.4)}), listed({Value(0.6), Value(0.0)})}), ({ const Value t151031 = T4_67268; ({ const Value t151032[] = {listed({Value(72.0), Value(118.0), Value(100.0)})}; invoke(t151031, NM(206), SITE(100454), t151032, uint32_t(1)); }); })}; invoke(t151029, NM(461), SITE(100455), t151030, uint32_t(2)); }); });
(void)({ const Value t151033 = P14_67269; ({ const Value t151034[] = {Value((-9.0)), Value(0.0), Value(5.6), Value(0.9), w_67270}; invoke(t151033, NM(212), SITE(100456), t151034, uint32_t(5)); }); });
(void)({ const Value t151035 = P14_67269; ({ const Value t151036[] = {Value(3.4), Value(0.0), Value(6.0), Value(0.9), w_67270}; invoke(t151035, NM(212), SITE(100457), t151036, uint32_t(5)); }); });
(void)({ Value t151037 = add(get(i_67267, NM(64), SITE(100458)), Value(7.0)); Value t151038 = add(get(i_67267, NM(88), SITE(100459)), Value(1.0)); double t151039 = double(i32(num(get(i_67267, NM(86), SITE(100460)))) & i32(7.0)); f2531(K_67266, TX(7716), t151037, t151038, Value(5.0), Value(t151039), get(T4_67268, NM(206), SITE(100461)), undefined, undefined); });
if (less(get(get(K_67266, NM(154), SITE(100462)), NM(189), SITE(100463)), Value(0.01), 1)) {
(void)({ const Value t151040[] = {K_67266, P14_67269, listed({listed({Value(0.0), Value(2.7)})}), G.OIL_2186, Value(1.0), Value(3.0)}; call(G.lampRow_2129, undefined, t151040, uint32_t(6)); });
}
return undefined;
}
// mesas 75362
Value w10993(const Call& c) { Globals& G = *now_; (void)c;     Value X_67776 = c[0]; Value z_67777 = c[1]; Value base9_67778 = c[2]; Value k_67779 = c[3]; Value sd_67780 = c[4]; 
Value n3_67781 = ({ const Value t152492[] = {sd_67780, k_67779, X_67776, z_67777}; call(G.roll2_2230, undefined, t152492, uint32_t(4)); }); double off3_67782 = Jmax(0.0, (num(z_67777) - 45.0)); Value low9_67783 = add(add(base9_67778, Value(({ double t152494 = (num(({ const Value t152493[] = {Value(off3_67782), Value(10.0), Value(200.0)}; call(G.ease_28, undefined, t152493, uint32_t(3)); })) * 1.8); (t152494 * (num(n3_67781) - 0.1)); }))), Value((Jmin(off3_67782, 5000.0) * 0.004)));
if (less(z_67777, Value(1200.0), 0)) {
return low9_67783;
}
Value q2_67784 = ({ Value t152497 = ({ const Value t152495[] = {sd_67780, add(k_67779, Value(300.0)), Value((num(X_67776) / ((num(z_67777) * 0.17) + 520.0)))}; call(G.noise_30, undefined, t152495, uint32_t(3)); }); add(t152497, Value((0.1 * num(({ const Value t152496[] = {sd_67780, add(k_67779, Value(310.0)), Value((num(X_67776) / ((num(z_67777) * 0.03) + 90.0)))}; call(G.noise_30, undefined, t152496, uint32_t(3)); }))))); }); double sheet9_67785 = (less(z_67777, Value(2600.0), 0) ? 120.0 : (less(z_67777, Value(5000.0), 0) ? 190.0 : (less(z_67777, Value(9000.0), 0) ? 330.0 : (less(z_67777, Value(20000.0), 0) ? 560.0 : 900.0)))); double step4_67786 = ({ double t152500 = (0.6 * num(({ const Value t152498[] = {q2_67784, Value(0.02), Value(0.3)}; call(G.ease_28, undefined, t152498, uint32_t(3)); }))); (t152500 + (0.4 * num(({ const Value t152499[] = {q2_67784, Value(0.27), Value(0.315)}; call(G.ease_28, undefined, t152499, uint32_t(3)); })))); }); Value butte_67787 = ({ const Value t152501[] = {sd_67780, add(k_67779, Value(330.0)), Value((num(X_67776) / ((num(z_67777) * 0.05) + 160.0)))}; call(G.noise_30, undefined, t152501, uint32_t(3)); }); double b2_67788 = ({ double t152504 = (0.52 * num(({ const Value t152502[] = {butte_67787, Value(0.34), Value(0.6)}; call(G.ease_28, undefined, t152502, uint32_t(3)); }))); (t152504 + (0.3 * num(({ const Value t152503[] = {butte_67787, Value(0.58), Value(0.63)}; call(G.ease_28, undefined, t152503, uint32_t(3)); })))); });
return ({ Value t152505 = add(low9_67783, Value((sheet9_67785 * Jmax(step4_67786, (b2_67788 * 0.8))))); add(t152505, Value(((step4_67786 > 0.98) ? (3.0 * num(n3_67781)) : 0.0))); });
}
// dry 75841
Value w11020(const Call& c) { Globals& G = *now_; (void)c;     Value d_67867 = c[0]; 
return Value(((0.2 * num(({ const Value t152581[] = {d_67867}; call(G.rainNorth_2242, undefined, t152581, uint32_t(1)); }))) - 0.4));
}
// seller2 76659
Value w11048(const Call& c) { (void)c;     Value S37_67907 = c[0]; Value t152614 = c[1]; if (t152614.undef()) t152614 = Value(0.0); Value x_67908 = t152614; Value t152615 = c[2]; if (t152615.undef()) t152615 = Value(0.0); Value e_67909 = t152615; 
return ({ const Value t152616 = S37_67907; ({ const Value t152617[] = {Value(function(w11049, "", 0, {S37_67907, x_67908, e_67909}, 2))}; invoke(t152616, NM(1016), SITE(101408), t152617, uint32_t(1)); }); });
}
// gatorpark 79060
Value w11250(const Call& c) { Globals& G = *now_; (void)c;     Value K_68825 = c[0]; Value i_68826 = c[1]; Value T4_68827 = c[2]; 
Value P14_68828 = ({ const Value t155011[] = {K_68825, i_68826, T4_68827}; call(G.begin_2316, undefined, t155011, uint32_t(3)); }); Value mat5_68829 = ({ const Value t155012[] = {K_68825}; call(G.near6_2076, undefined, t155012, uint32_t(1)); }); Value g_68830 = ({ const Value t155013[] = {listed({Value(102.0), Value(121.0), Value(80.0)})}; call(mat5_68829, undefined, t155013, uint32_t(1)); }); Value dk_68831 = ({ const Value t155014[] = {listed({Value(80.0), Value(95.0), Value(63.0)})}; call(mat5_68829, undefined, t155014, uint32_t(1)); }); const Value t155015 = K_68825; needObject(t155015); Value L3_68832 = get(t155015, NM(154), SITE(102761));
(void)({ const Value t155016 = P14_68828; ({ const Value t155017[] = {Value(8.0), Value(0.0), Value(20.0), Value(3.4), ({ const Value t155018[] = {listed({Value(214.0), Value(200.0), Value(160.0)})}; call(mat5_68829, undefined, t155018, uint32_t(1)); })}; invoke(t155016, NM(212), SITE(102762), t155017, uint32_t(5)); }); });
(void)({ const Value t155019 = P14_68828; ({ const Value t155020[] = {listed({listed({Value(7.0), Value(3.3)}), listed({Value(9.0), Value(5.0)}), listed({Value(27.0), Value(5.0)}), listed({Value(29.0), Value(3.3)})}), ({ const Value t155021[] = {listed({Value(102.0), Value(121.0), Value(80.0)})}; call(mat5_68829, undefined, t155021, uint32_t(1)); })}; invoke(t155019, NM(211), SITE(102763), t155020, uint32_t(2)); }); });
(void)({ const Value t155022 = P14_68828; ({ const Value t155023[] = {Value(10.0), Value(1.0), Value(3.0), Value(1.5), ({ const Value t155024[] = {K_68825, Value(0.3)}; call(G.pane3_2078, undefined, t155024, uint32_t(2)); })}; invoke(t155022, NM(212), SITE(102764), t155023, uint32_t(5)); }); });
(void)({ const Value t155025 = P14_68828; ({ const Value t155026[] = {Value(21.0), Value(1.0), Value(3.0), Value(1.5), ({ const Value t155027[] = {K_68825, Value(0.5)}; call(G.pane3_2078, undefined, t155027, uint32_t(2)); })}; invoke(t155025, NM(212), SITE(102765), t155026, uint32_t(5)); }); });
(void)({ const Value t155028 = P14_68828; ({ const Value t155029[] = {Value((-7.0)), Value(0.0), Value(13.0), Value(3.2), ({ const Value t155030 = K_68825; ({ const Value t155031[] = {({ const Value t155032 = K_68825; ({ const Value t155033[] = {({ const Value t155034 = L3_68832; ({ const Value t155035[] = {listed({Value(116.0), Value(50.0), Value(46.0)})}; invoke(t155034, NM(237), SITE(102766), t155035, uint32_t(1)); }); }), listed({Value(255.0), Value(150.0), Value(90.0)}), Value((0.4 * num(get(L3_68832, NM(189), SITE(102767)))))}; invoke(t155032, NM(199), SITE(102768), t155033, uint32_t(3)); }); })}; invoke(t155030, NM(198), SITE(102769), t155031, uint32_t(1)); }); })}; invoke(t155028, NM(212), SITE(102770), t155029, uint32_t(5)); }); });
(void)({ const Value t155036 = P14_68828; ({ const Value t155037[] = {listed({listed({Value((-9.0)), Value(0.0)}), listed({Value((-9.4)), Value(3.0)}), listed({Value((-9.0)), Value(6.4), Value((-5.0)), Value(7.0)}), listed({Value((-3.6)), Value(9.4), Value((-1.6)), Value(9.0)}), listed({Value((-0.4)), Value(8.8), Value((-0.2)), Value(7.2)}), listed({Value(2.0), Value(7.6), Value(3.6), Value(9.0)}), listed({Value(5.6), Value(9.2), Value(6.0), Value(7.0)}), listed({Value(8.6), Value(6.2), Value(8.4), Value(3.0)}), listed({Value(8.0), Value(0.0)}), listed({Value(6.0), Value(0.0)}), listed({Value(6.0), Value(2.6)}), listed({Value(5.6), Value(4.6), Value(0.0), Value(4.8)}), listed({Value((-5.8)), Value(4.6), Value((-6.4)), Value(2.6)}), listed({Value((-6.4)), Value(0.0)})}), g_68830}; invoke(t155036, NM(461), SITE(102771), t155037, uint32_t(2)); }); });
{ double e_68833 = 0.0;
for (; (e_68833 < 9.0); (e_68833 = (e_68833 + 1.0))) {
{
double x_68834 = ((-5.7) + (e_68833 * 1.28));
(void)({ const Value t155039 = P14_68828; ({ const Value t155040[] = {listed({listed({Value(x_68834), Value((4.5 - ((0.28 * std::fabs((e_68833 - 4.0))) * 0.5)))}), listed({Value((x_68834 + 0.5)), Value(3.2)}), listed({Value((x_68834 + 1.0)), Value((4.5 - ((0.28 * std::fabs((e_68833 - 3.4))) * 0.5)))})}), ({ const Value t155041[] = {listed({Value(240.0), Value(236.0), Value(220.0)})}; call(mat5_68829, undefined, t155041, uint32_t(1)); })}; invoke(t155039, NM(211), SITE(102772), t155040, uint32_t(2)); }); });
}
} }
for (Walk t155042(listed({Value((-1.9)), Value(4.2)})); t155042.next();) { Value x_68835 = t155042.now();
{
(void)({ const Value t155043 = P14_68828; ({ const Value t155044[] = {x_68835, Value(7.8), Value(0.9), ({ const Value t155045[] = {listed({Value(236.0), Value(206.0), Value(92.0)})}; call(mat5_68829, undefined, t155045, uint32_t(1)); })}; invoke(t155043, NM(215), SITE(102773), t155044, uint32_t(4)); }); });
(void)({ const Value t155046 = P14_68828; ({ const Value t155047[] = {listed({listed({Value((num(x_68835) - 0.16)), Value(7.1)}), listed({x_68835, Value(8.5)}), listed({add(x_68835, Value(0.16)), Value(7.1)})}), ({ const Value t155048 = K_68825; ({ const Value t155049[] = {G.BLACK14_2307}; invoke(t155048, NM(198), SITE(102774), t155049, uint32_t(1)); }); }), Value(false)}; invoke(t155046, NM(211), SITE(102775), t155047, uint32_t(3)); }); });
if (less(get(L3_68832, NM(189), SITE(102776)), Value(0.05), 1)) {
(void)({ const Value t155050[] = {K_68825, ({ const Value t155051 = P14_68828; ({ const Value t155052[] = {x_68835}; invoke(t155051, NM(90), SITE(102777), t155052, uint32_t(1)); }); }), ({ const Value t155053 = P14_68828; ({ const Value t155054[] = {Value(7.8)}; invoke(t155053, NM(207), SITE(102778), t155054, uint32_t(1)); }); }), Value((2.2 * num(get(P14_68828, NM(200), SITE(102779))))), listed({Value(255.0), Value(220.0), Value(90.0)}), Value((0.55 * num(get(L3_68832, NM(189), SITE(102780)))))}; call(G.glow2_2080, undefined, t155050, uint32_t(6)); });
}
}
}
(void)({ const Value t155055 = P14_68828; ({ const Value t155056[] = {listed({listed({listed({Value((-7.6)), Value(5.4)}), listed({Value((-6.6)), Value(5.9)})}), listed({listed({Value((-8.0)), Value(4.4)}), listed({Value((-7.4)), Value(4.9)})})}), dk_68831, Value(2.0)}; invoke(t155055, NM(213), SITE(102781), t155056, uint32_t(3)); }); });
(void)({ const Value t155057 = P14_68828; ({ const Value t155058[] = {Value((-22.0)), Value(3.0), Value(10.6), Value(3.0), ({ const Value t155059[] = {listed({Value(226.0), Value(178.0), Value(70.0)})}; call(mat5_68829, undefined, t155059, uint32_t(1)); })}; invoke(t155057, NM(212), SITE(102782), t155058, uint32_t(5)); }); });
(void)({ const Value t155060 = P14_68828; ({ const Value t155061[] = {listed({listed({listed({Value((-20.0)), Value(0.0)}), listed({Value((-20.0)), Value(3.0)})}), listed({listed({Value((-14.0)), Value(0.0)}), listed({Value((-14.0)), Value(3.0)})})}), g_68830, Value(2.0)}; invoke(t155060, NM(213), SITE(102783), t155061, uint32_t(3)); }); });
(void)({ const Value t155062 = P14_68828; ({ const Value t155063[] = {TX(7970), Value((-16.7)), Value(4.6), Value(1.0), ({ const Value t155064 = K_68825; ({ const Value t155065[] = {listed({Value(120.0), Value(40.0), Value(36.0)})}; invoke(t155064, NM(198), SITE(102784), t155065, uint32_t(1)); }); })}; invoke(t155062, NM(60), SITE(102785), t155063, uint32_t(5)); }); });
(void)({ const Value t155066 = P14_68828; ({ const Value t155067[] = {TX(7971), Value((-16.7)), Value(3.5), Value(0.7), ({ const Value t155068 = K_68825; ({ const Value t155069[] = {listed({Value(44.0), Value(56.0), Value(44.0)})}; invoke(t155068, NM(198), SITE(102786), t155069, uint32_t(1)); }); })}; invoke(t155066, NM(60), SITE(102787), t155067, uint32_t(5)); }); });
(void)({ const Value t155070[] = {K_68825, P14_68828, ({ const Value t155071 = global(NM(136), SITE(102788)); ({ const Value t155072[] = {made(SHAPE(10), {Value(9.0)}), Value(function(w11251, "", 2, {}, 2))}; invoke(t155071, NM(80), SITE(102789), t155072, uint32_t(2)); }); }), G.WARM14_2306}; call(G.lampRow_2129, undefined, t155070, uint32_t(4)); });
(void)({ const Value t155073[] = {K_68825, i_68826, Value((num(get(i_68826, NM(88), SITE(102790))) - 4.0)), listed({listed({Value(12.0), TX(6298), TX(6544), Value(1.0)}), listed({Value(24.0), TX(1944), ({ Value t155074 = G.COATS4_2321; element(t155074, Jmod(num(get(i_68826, NM(86), SITE(102791))), 8.0)); }), Value(1.0)})})}; call(G.cars4_2319, undefined, t155073, uint32_t(4)); });
return undefined;
}
// strollers 79530
Value w11286(const Call& c) { Globals& G = *now_; (void)c;     Value K_69125 = c[0]; Value q2_69126 = c[1]; Value T4_69127 = c[2]; 
const Value t156065 = T4_69127; needObject(t156065); Value r_69128 = get(t156065, NM(108), SITE(103374)); const Value t156069 = listOf(({ const Value t156066[] = {({ Value t156068 = get(K_69125, NM(105), SITE(103375)); add(t156068, Value((num(({ const Value t156067[] = {Value(2.0)}; call(r_69128, undefined, t156067, uint32_t(1)); })) * 120.0))); }), Value(1.1), Value(34.0)}; call(G.turn_2349, undefined, t156066, uint32_t(3)); })); Value at14_69129 = element(t156069, 0.0); Value dir_69130 = element(t156069, 1.0); double u_69131 = (num(at14_69129) * num(dir_69130)); double k_69132 = double(i32(num(get(q2_69126, NM(92), SITE(103376)))) & i32(63.0)); bool onsand_69133 = less(get(q2_69126, NM(88), SITE(103377)), Value(60.0), 1);
if (onsand_69133) {
{
(void)({ const Value t156070[] = {K_69125, ({ Value t156071 = get(q2_69126, NM(64), SITE(103378)); add(t156071, Value((num(dir_69130) * u_69131))); }), get(q2_69126, NM(88), SITE(103379)), Value(k_69132), made(SHAPE(1200), {dir_69130, Value((((num(get(K_69125, NM(105), SITE(103380))) * 1.15) + k_69132) * 4.6))})}; call(G.swim_2323, undefined, t156070, uint32_t(5)); });
(void)({ const Value t156072[] = {K_69125, ({ Value t156073 = add(get(q2_69126, NM(64), SITE(103381)), Value(0.8)); add(t156073, Value((num(dir_69130) * u_69131))); }), Value((num(get(q2_69126, NM(88), SITE(103382))) - 0.2)), Value((k_69132 + 5.0)), made(SHAPE(1756), {dir_69130, Value(0.97), Value(((((num(get(K_69125, NM(105), SITE(103383))) * 1.15) + k_69132) + 5.0) * 4.6))})}; call(G.swim_2323, undefined, t156072, uint32_t(5)); });
}
} else {
{
(void)({ const Value t156074[] = {K_69125, get(q2_69126, NM(64), SITE(103384)), get(q2_69126, NM(88), SITE(103385)), Value(k_69132), dir_69130, Value(u_69131)}; call(G.walk_2322, undefined, t156074, uint32_t(6)); });
(void)({ const Value t156075[] = {K_69125, add(get(q2_69126, NM(64), SITE(103386)), Value(0.8)), Value((num(get(q2_69126, NM(88), SITE(103387))) - 0.2)), Value((k_69132 + 5.0)), dir_69130, Value(u_69131), made(SHAPE(1757), {Value(2.0), TX(7842)})}; call(G.walk_2322, undefined, t156075, uint32_t(7)); });
}
}
if (less(({ const Value t156076[] = {Value(3.0)}; call(r_69128, undefined, t156076, uint32_t(1)); }), Value(0.4), 0)) {
(void)({ const Value t156077 = K_69125; ({ const Value t156078[] = {TX(503), ({ Value t156079 = get(q2_69126, NM(64), SITE(103388)); add(t156079, Value((num(dir_69130) * (u_69131 + 1.8)))); }), Value((num(get(q2_69126, NM(88), SITE(103389))) - 0.3)), made(SHAPE(1552), {dir_69130, Value((num(get(K_69125, NM(105), SITE(103390))) * 8.0)), element(listed({TX(1962), TX(8006), TX(7473)}), Jmod(k_69132, 3.0))})}; invoke(t156077, NM(928), SITE(103391), t156078, uint32_t(4)); }); });
}
return undefined;
}
// bonfire 79644
Value w11297(const Call& c) { Globals& G = *now_; (void)c;     Value K_69225 = c[0]; Value q2_69226 = c[1]; Value T4_69227 = c[2]; 
Value P14_69228 = ({ const Value t156294[] = {K_69225, T4_69227}; call(G.small5_2317, undefined, t156294, uint32_t(2)); }); Value t_69229 = get(K_69225, NM(105), SITE(103545)); double f3_69230 = (0.8 + ({ double t156295 = (0.2 * std::sin((num(t_69229) * 9.0))); (t156295 * std::sin((num(t_69229) * 5.3))); }));
(void)({ const Value t156296[] = {K_69225, ({ const Value t156297 = P14_69228; ({ const Value t156298[] = {Value(0.0)}; invoke(t156297, NM(90), SITE(103546), t156298, uint32_t(1)); }); }), ({ const Value t156299 = P14_69228; ({ const Value t156300[] = {Value(0.6)}; invoke(t156299, NM(207), SITE(103547), t156300, uint32_t(1)); }); }), Value((4.4 * num(get(T4_69227, NM(200), SITE(103548))))), listed({Value(255.0), Value(160.0), Value(80.0)}), Value(((0.7 * f3_69230) * num(get(get(K_69225, NM(154), SITE(103549)), NM(189), SITE(103550)))))}; call(G.glow2_2080, undefined, t156296, uint32_t(6)); });
for (Walk t156301(listed({listed({Value((-0.2)), Value(1.2), listed({Value(255.0), Value(140.0), Value(60.0)})}), listed({Value(0.15), Value(0.95), listed({Value(255.0), Value(190.0), Value(90.0)})}), listed({Value(0.0), Value(0.7), listed({Value(255.0), Value(236.0), Value(170.0)})})})); t156301.next();) { const Value t156302 = listOf(t156301.now()); Value a2_69231 = element(t156302, 0.0); Value h4_69232 = element(t156302, 1.0); Value col_69233 = element(t156302, 2.0);
(void)({ const Value t156303 = P14_69228; ({ const Value t156304[] = {listed({listed({Value((num(a2_69231) - 0.4)), Value(0.05)}), listed({Value((num(a2_69231) - 0.35)), Value((0.5 * num(h4_69232))), add(a2_69231, Value((0.1 * std::sin(({ double t156305 = (num(t_69229) * 7.0); (t156305 + (num(a2_69231) * 9.0)); }))))), Value(((1.3 * num(h4_69232)) * f3_69230))}), listed({add(a2_69231, Value(0.4)), Value((0.5 * num(h4_69232))), add(a2_69231, Value(0.4)), Value(0.05)})}), ({ const Value t156306 = K_69225; ({ const Value t156307[] = {col_69233, Value(0.92)}; invoke(t156306, NM(198), SITE(103551), t156307, uint32_t(2)); }); }), Value(false)}; invoke(t156303, NM(461), SITE(103552), t156304, uint32_t(3)); }); });
}
(void)({ const Value t156308 = P14_69228; ({ const Value t156309[] = {listed({listed({listed({Value((-0.7)), Value(0.02)}), listed({Value(0.6), Value(0.22)})}), listed({listed({Value(0.7), Value(0.02)}), listed({Value((-0.6)), Value(0.22)})})}), ({ const Value t156310 = T4_69227; ({ const Value t156311[] = {listed({Value(90.0), Value(66.0), Value(50.0)})}; invoke(t156310, NM(143), SITE(103553), t156311, uint32_t(1)); }); }), Value(2.0)}; invoke(t156308, NM(213), SITE(103554), t156309, uint32_t(3)); }); });
for (Walk t156312(listed({listed({Value((-2.4)), Value(1.0)}), listed({Value((-3.4)), Value(1.0)}), listed({Value(2.2), Value((-1.0))}), listed({Value(3.2), Value((-1.0))})})); t156312.next();) { const Value t156313 = listOf(t156312.now()); Value a2_69234 = element(t156313, 0.0); Value d_69235 = element(t156313, 1.0);
(void)({ const Value t156314 = K_69225; ({ const Value t156315[] = {add(get(q2_69226, NM(64), SITE(103555)), a2_69234), get(q2_69226, NM(88), SITE(103556)), ({ Obj* t156316 = object(4); copyInto(t156316, ({ const Value t156317 = K_69225; ({ const Value t156318[] = {Value(({ double t156319 = (double(i32((num(a2_69234) * 7.0)) | i32(0.0)) + 50.0); (t156319 + double(i32(num(get(q2_69226, NM(92), SITE(103557)))) & i32(7.0))); }))}; invoke(t156317, NM(330), SITE(103558), t156318, uint32_t(1)); }); })); t156316->put(NM(95), TX(857)); t156316->put(NM(517), TX(1961)); t156316->put(NM(96), d_69235); Value{t156316}; })}; invoke(t156314, NM(107), SITE(103559), t156315, uint32_t(3)); }); });
}
return undefined;
}
// flats 79753
Value w11310(const Call& c) { Globals& G = *now_; (void)c;     Value K_69314 = c[0]; Value q2_69315 = c[1]; Value T4_69316 = c[2]; 
Value z_69317 = get(q2_69315, NM(88), SITE(103736)); double m3_69318 = ({ Value t156560 = get(K_69314, NM(166), SITE(103737)); (num(t156560) / num(add(z_69317, get(K_69314, NM(257), SITE(103738))))); }); Value P14_69319 = ({ const Value t156561[] = {K_69314, ({ const Value t156562 = K_69314; ({ const Value t156563[] = {({ Value t156564 = get(q2_69315, NM(64), SITE(103739)); add(t156564, Value((3.0 * std::sin((num(get(K_69314, NM(105), SITE(103740))) * 0.04))))); }), z_69317}; invoke(t156562, NM(268), SITE(103741), t156563, uint32_t(2)); }); }), ({ const Value t156565 = K_69314; ({ const Value t156566[] = {Value(0.0), z_69317}; invoke(t156565, NM(269), SITE(103742), t156566, uint32_t(2)); }); }), Value(m3_69318), get(T4_69316, NM(205), SITE(103743))}; call(G.pen5_2079, undefined, t156561, uint32_t(5)); }); Value f3_69320 = get(T4_69316, NM(143), SITE(103744));
(void)({ const Value t156567[] = {K_69314, P14_69319, Value(0.0), Value(5.6), ({ const Value t156568[] = {listed({Value(232.0), Value(232.0), Value(224.0)})}; call(f3_69320, undefined, t156568, uint32_t(1)); }), made(SHAPE(485), {Value(0.5)})}; call(G.boat2_2303, undefined, t156567, uint32_t(6)); });
(void)({ const Value t156569 = P14_69319; ({ const Value t156570[] = {listed({listed({listed({Value((-2.2)), Value(0.6)}), listed({Value((-2.2)), Value(1.9)})}), listed({listed({Value((-1.2)), Value(0.6)}), listed({Value((-1.4)), Value(1.9)})}), listed({listed({Value((-2.6)), Value(1.9)}), listed({Value((-1.1)), Value(1.9)})})}), get(T4_69316, NM(205), SITE(103745)), Value(1.0)}; invoke(t156569, NM(213), SITE(103746), t156570, uint32_t(3)); }); });

(void)f11311((-1.9), 1.95, listed({Value(92.0), Value(146.0), Value(156.0)}), P14_69319, f3_69320, m3_69318);
(void)f11311(1.6, 0.55, listed({Value(222.0), Value(214.0), Value(196.0)}), P14_69319, f3_69320, m3_69318);
(void)({ const Value t156571 = P14_69319; ({ const Value t156572[] = {listed({listed({listed({Value((-1.8)), Value(3.0)}), listed({Value((-4.4)), Value((-0.2))})}), listed({listed({Value(1.8), Value(1.8)}), listed({Value(4.6), Value(3.6)}), listed({Value(7.0), Value(1.2)})})}), ({ const Value t156573 = K_69314; ({ const Value t156574[] = {get(K_69314, NM(204), SITE(103747)), Value(0.7)}; invoke(t156573, NM(198), SITE(103748), t156574, uint32_t(2)); }); }), Value(0.8)}; invoke(t156571, NM(213), SITE(103749), t156572, uint32_t(3)); }); });
return undefined;
}
// doyOf2 80421
Value w11364(const Call& c) { (void)c;     Value K_69609 = c[0]; 
return Value(Jmod(num(({ Value t157466 = get(get(K_69609, NM(101), SITE(104368)), NM(327), SITE(104369)); add(t157466, Value((num(get(get(K_69609, NM(103), SITE(104370)), NM(104), SITE(104371))) / 24.0))); })), 365.0));
}
// grandhotel 81395
Value w11422(const Call& c) { Globals& G = *now_; (void)c;     Value K_69983 = c[0]; Value i_69984 = c[1]; Value T4_69985 = c[2]; 
Value P14_69986 = ({ const Value t158447[] = {K_69983, i_69984, T4_69985}; call(G.PT3_2381, undefined, t158447, uint32_t(3)); }); const Value t158448 = T4_69985; needObject(t158448); Value mat5_69987 = get(t158448, NM(206), SITE(104871)); Value wall4_69988 = ({ const Value t158449[] = {listed({Value(206.0), Value(198.0), Value(186.0)})}; call(mat5_69987, undefined, t158449, uint32_t(1)); }); Value tile_69989 = ({ const Value t158450[] = {listed({Value(176.0), Value(84.0), Value(62.0)})}; call(mat5_69987, undefined, t158450, uint32_t(1)); }); Value terra_69990 = ({ const Value t158451[] = {listed({Value(196.0), Value(112.0), Value(82.0)})}; call(mat5_69987, undefined, t158451, uint32_t(1)); }); Value dk_69991 = listed({Value(84.0), Value(80.0), Value(78.0)});
(void)({ const Value t158452 = P14_69986; ({ const Value t158453[] = {Value((-42.0)), Value(0.0), Value(84.0), Value(15.0), wall4_69988}; invoke(t158452, NM(212), SITE(104872), t158453, uint32_t(5)); }); });
(void)({ const Value t158454 = P14_69986; ({ const Value t158455[] = {listed({listed({Value((-43.0)), Value(14.8)}), listed({Value((-40.0)), Value(18.6)}), listed({Value(40.0), Value(18.6)}), listed({Value(43.0), Value(14.8)})}), tile_69989}; invoke(t158454, NM(211), SITE(104873), t158455, uint32_t(2)); }); });
(void)({ const Value t158456[] = {K_69983, P14_69986, Value((-41.0)), Value(5.4), Value(82.0), Value(9.0), Value(24.0), Value(2.0), dk_69991, Value(double(i32(num(get(i_69984, NM(86), SITE(104874)))) & i32(1023.0))), Value(0.44), Value(0.6)}; call(G.grid_2389, undefined, t158456, uint32_t(12)); });
{ double e_69992 = 0.0;
for (; (e_69992 < 17.0); (e_69992 = (e_69992 + 1.0))) {
{
double x_69993 = ((-40.0) + (e_69992 * 5.0));
if ((std::fabs(x_69993) < 7.0)) {
continue;
}
(void)({ const Value t158458 = P14_69986; ({ const Value t158459[] = {listed({listed({Value((x_69993 - 1.6)), Value(0.2)}), listed({Value((x_69993 - 1.6)), Value(2.6)}), listed({Value((x_69993 - 1.5)), Value(4.2), Value(x_69993), Value(4.3)}), listed({Value((x_69993 + 1.5)), Value(4.2), Value((x_69993 + 1.6)), Value(2.6)}), listed({Value((x_69993 + 1.6)), Value(0.2)})}), ({ const Value t158460 = K_69983; ({ const Value t158461[] = {({ const Value t158462 = K_69983; ({ const Value t158463[] = {({ const Value t158464 = get(K_69983, NM(154), SITE(104875)); ({ const Value t158465[] = {listed({Value(104.0), Value(90.0), Value(78.0)})}; invoke(t158464, NM(237), SITE(104876), t158465, uint32_t(1)); }); }), G.WARM15_2373, Value((0.6 * num(get(get(K_69983, NM(154), SITE(104877)), NM(189), SITE(104878)))))}; invoke(t158462, NM(199), SITE(104879), t158463, uint32_t(3)); }); })}; invoke(t158460, NM(198), SITE(104880), t158461, uint32_t(1)); }); })}; invoke(t158458, NM(461), SITE(104881), t158459, uint32_t(2)); }); });
}
} }
(void)({ const Value t158466 = P14_69986; ({ const Value t158467[] = {Value((-42.4)), Value(4.9), Value(84.8), Value(0.5), terra_69990, Value(false)}; invoke(t158466, NM(212), SITE(104882), t158467, uint32_t(6)); }); });
(void)({ const Value t158468 = P14_69986; ({ const Value t158469[] = {Value((-9.0)), Value(0.0), Value(18.0), Value(21.0), wall4_69988}; invoke(t158468, NM(212), SITE(104883), t158469, uint32_t(5)); }); });
(void)({ const Value t158470 = P14_69986; ({ const Value t158471[] = {listed({listed({Value((-5.0)), Value(0.0)}), listed({Value((-5.0)), Value(5.0)}), listed({Value((-4.6)), Value(9.4), Value(0.0), Value(9.6)}), listed({Value(4.6), Value(9.4), Value(5.0), Value(5.0)}), listed({Value(5.0), Value(0.0)})}), terra_69990}; invoke(t158470, NM(461), SITE(104884), t158471, uint32_t(2)); }); });
(void)({ const Value t158472 = P14_69986; ({ const Value t158473[] = {listed({listed({Value((-3.8)), Value(0.0)}), listed({Value((-3.8)), Value(5.0)}), listed({Value((-3.4)), Value(8.2), Value(0.0), Value(8.3)}), listed({Value(3.4), Value(8.2), Value(3.8), Value(5.0)}), listed({Value(3.8), Value(0.0)})}), ({ const Value t158474 = K_69983; ({ const Value t158475[] = {({ const Value t158476 = K_69983; ({ const Value t158477[] = {({ const Value t158478 = get(K_69983, NM(154), SITE(104885)); ({ const Value t158479[] = {listed({Value(92.0), Value(78.0), Value(68.0)})}; invoke(t158478, NM(237), SITE(104886), t158479, uint32_t(1)); }); }), G.WARM15_2373, Value((0.75 * num(get(get(K_69983, NM(154), SITE(104887)), NM(189), SITE(104888)))))}; invoke(t158476, NM(199), SITE(104889), t158477, uint32_t(3)); }); })}; invoke(t158474, NM(198), SITE(104890), t158475, uint32_t(1)); }); })}; invoke(t158472, NM(461), SITE(104891), t158473, uint32_t(2)); }); });
(void)({ const Value t158480 = P14_69986; ({ const Value t158481[] = {listed({listed({Value((-8.6)), Value(21.0)}), listed({Value((-8.4)), Value(28.0), Value(0.0), Value(28.6)}), listed({Value(8.4), Value(28.0), Value(8.6), Value(21.0)})}), tile_69989}; invoke(t158480, NM(461), SITE(104892), t158481, uint32_t(2)); }); });
(void)({ const Value t158482 = P14_69986; ({ const Value t158483[] = {Value((-1.6)), Value(28.2), Value(3.2), Value(3.4), wall4_69988}; invoke(t158482, NM(212), SITE(104893), t158483, uint32_t(5)); }); });
(void)({ const Value t158484 = P14_69986; ({ const Value t158485[] = {listed({listed({Value((-2.0)), Value(31.6)}), listed({Value(0.0), Value(34.6)}), listed({Value(2.0), Value(31.6)})}), tile_69989}; invoke(t158484, NM(211), SITE(104894), t158485, uint32_t(2)); }); });
for (Walk t158486(listed({Value((-1.0)), Value(1.0)})); t158486.next();) { Value d_69994 = t158486.now();
{
double x_69995 = (num(d_69994) * 17.0);
(void)({ const Value t158487 = P14_69986; ({ const Value t158488[] = {Value((x_69995 - 3.4)), Value(0.0), Value(6.8), Value(38.0), wall4_69988}; invoke(t158487, NM(212), SITE(104895), t158488, uint32_t(5)); }); });
(void)({ const Value t158489 = P14_69986; ({ const Value t158490[] = {Value((x_69995 + 1.4)), Value(0.0), Value(2.0), Value(38.0), ({ const Value t158491[] = {K_69983, Value(0.1)}; call(G.dark2_2382, undefined, t158491, uint32_t(2)); }), Value(false)}; invoke(t158489, NM(212), SITE(104896), t158490, uint32_t(6)); }); });
{ double e_69996 = 0.0;
for (; (e_69996 < 5.0); (e_69996 = (e_69996 + 1.0))) {
(void)({ const Value t158493 = P14_69986; ({ const Value t158494[] = {Value((x_69995 - 0.8)), Value((6.0 + (e_69996 * 5.6))), Value(1.6), Value(2.6), ({ const Value t158495[] = {K_69983, ({ const Value t158496[] = {get(i_69984, NM(86), SITE(104897)), Value(e_69996), d_69994}; call(G.hash_29, undefined, t158496, uint32_t(3)); })}; call(G.pane3_2078, undefined, t158495, uint32_t(2)); }), Value(false)}; invoke(t158493, NM(212), SITE(104898), t158494, uint32_t(6)); }); });
} }
(void)({ const Value t158497 = P14_69986; ({ const Value t158498[] = {Value((x_69995 - 4.2)), Value(33.4), Value(8.4), Value(0.8), terra_69990}; invoke(t158497, NM(212), SITE(104899), t158498, uint32_t(5)); }); });
(void)({ const Value t158499 = P14_69986; ({ const Value t158500[] = {listed({listed({Value((x_69995 - 1.8)), Value(34.4)}), listed({Value((x_69995 - 1.8)), Value(36.0)}), listed({Value(x_69995), Value(38.0), Value((x_69995 + 1.8)), Value(36.0)}), listed({Value((x_69995 + 1.8)), Value(34.4)})}), ({ const Value t158501[] = {K_69983, Value(0.3)}; call(G.pane3_2078, undefined, t158501, uint32_t(2)); })}; invoke(t158499, NM(461), SITE(104900), t158500, uint32_t(2)); }); });
(void)({ const Value t158502 = P14_69986; ({ const Value t158503[] = {listed({listed({Value((x_69995 - 3.8)), Value(38.0)}), listed({Value((x_69995 - 1.6)), Value(43.0)}), listed({Value(x_69995), Value(48.6)}), listed({Value((x_69995 + 1.6)), Value(43.0)}), listed({Value((x_69995 + 3.8)), Value(38.0)})}), tile_69989}; invoke(t158502, NM(211), SITE(104901), t158503, uint32_t(2)); }); });
(void)({ const Value t158504 = P14_69986; ({ const Value t158505[] = {listed({listed({listed({Value(x_69995), Value(48.6)}), listed({Value(x_69995), Value(50.6)})})}), ({ const Value t158506[] = {listed({Value(196.0), Value(170.0), Value(110.0)})}; call(mat5_69987, undefined, t158506, uint32_t(1)); }), Value(1.1)}; invoke(t158504, NM(213), SITE(104902), t158505, uint32_t(3)); }); });
}
}
if (less(get(get(K_69983, NM(154), SITE(104903)), NM(189), SITE(104904)), Value(0.01), 1)) {
for (Walk t158507(listed({Value((-17.0)), Value(0.0), Value(17.0)})); t158507.next();) { Value x_69997 = t158507.now();
(void)({ const Value t158508[] = {K_69983, ({ const Value t158509 = P14_69986; ({ const Value t158510[] = {x_69997}; invoke(t158509, NM(90), SITE(104905), t158510, uint32_t(1)); }); }), ({ const Value t158511 = P14_69986; ({ const Value t158512[] = {Value(34.0)}; invoke(t158511, NM(207), SITE(104906), t158512, uint32_t(1)); }); }), Value((13.0 * num(get(P14_69986, NM(200), SITE(104907))))), listed({Value(255.0), Value(200.0), Value(130.0)}), Value((0.3 * num(get(get(K_69983, NM(154), SITE(104908)), NM(189), SITE(104909)))))}; call(G.glow2_2080, undefined, t158508, uint32_t(6)); });
}
}
for (Walk t158513(listed({Value((-48.0)), Value((-28.0)), Value(28.0), Value(48.0)})); t158513.next();) { Value x_69998 = t158513.now();
(void)({ double t158516 = double(i32(num(add(get(i_69984, NM(86), SITE(104910)), x_69998))) & i32(1023.0)); Value t158517 = ({ const Value t158514 = T4_69985; ({ const Value t158515[] = {G.LEAF2_2376}; invoke(t158514, NM(206), SITE(104911), t158515, uint32_t(1)); }); }); f2832(K_69983, P14_69986, x_69998, Value(12.0), Value(t158516), t158517, (truthy(double(i32(num(x_69998)) & i32(4.0))) ? TX(2034) : TX(2044))); });
}
(void)({ const Value t158518[] = {K_69983, P14_69986, ({ const Value t158519 = global(NM(136), SITE(104912)); ({ const Value t158520[] = {made(SHAPE(10), {Value(9.0)}), Value(function(w11423, "", 2, {}, 2))}; invoke(t158519, NM(80), SITE(104913), t158520, uint32_t(2)); }); }), G.WARM15_2373, Value(1.0), Value(2.0)}; call(G.lampRow_2129, undefined, t158518, uint32_t(6)); });
return undefined;
}
// function 81736
Value w11453(const Call& c) { (void)c;     Value __70233 = c[0]; Value e_70234 = c[1]; 
return listed({Value((truthy(double(i32(num(e_70234)) & i32(1.0))) ? 1.2 : (-1.2))), Value((num(e_70234) * 2.5))});
}
// function 81960
Value w11475(const Call& c) { (void)c;   const Value K_70383 = c.fn->held_()[0]; const Value i_70384 = c.fn->held_()[1];  Value X_70400 = c[0]; 
return ({ const Value t159817 = get(K_70383, NM(63), SITE(105577)); ({ const Value t159818[] = {X_70400, Value((num(get(i_70384, NM(88), SITE(105578))) - 1.0))}; invoke(t159817, NM(6), SITE(105579), t159818, uint32_t(2)); }); });
}
// regions8 82865
Value w11574(const Call& c) { Globals& G = *now_; (void)c;     Value base9_70947 = c[0]; Value deco_70948 = c[1]; 
return made(SHAPE(1774), {({ Obj* t161451 = object(42); copyInto(t161451, base9_70947); t161451->put(NM(18), TX(8104)); t161451->put(NM(1398), listed({Value(150.0), Value(140.0), Value(126.0)})); t161451->put(NM(401), Value(5.4)); t161451->put(NM(24), Value(4000.0)); t161451->put(NM(454), Value(0.4)); t161451->put(NM(376), listed({Value(360.0), Value(480.0)})); t161451->put(NM(455), Value(0.3)); t161451->put(NM(260), Value(3.0)); t161451->put(NM(394), Value(60.0)); t161451->put(NM(395), Value(28.0)); t161451->put(NM(108), listed({Value(900.0), Value(3400.0)})); t161451->put(NM(416), Value(0.75)); t161451->put(NM(420), Value(5.0)); t161451->put(NM(245), Value(3.0)); t161451->put(NM(391), listed({TX(40)})); t161451->put(NM(79), Value(true)); t161451->put(NM(14), Value(2.2)); t161451->put(NM(460), Value(9.0)); t161451->put(NM(562), TX(144)); t161451->put(NM(444), Value(false)); t161451->put(NM(436), listed({Value(900.0), Value(1300.0)})); t161451->put(NM(439), Value(true)); t161451->put(NM(2914), Value(true)); t161451->put(NM(400), made(SHAPE(1044), {Value(0.0)})); t161451->put(NM(402), Value(4.0)); t161451->put(NM(441), Value(false)); t161451->put(NM(442), Value(true)); t161451->put(NM(1790), G.city_2436); t161451->put(NM(428), Value(array())); t161451->put(NM(1274), Value(0.0)); t161451->put(NM(2915), Value(1.0)); t161451->put(NM(434), listed({listed({TX(8105), Value(62.0), Value(62.0), Value(1.0)}), listed({TX(8106), Value(63.0), Value(63.0), Value(1.0)}), listed({TX(8107), Value(1900.0), Value(4200.0)}), listed({TX(8108), Value(330.0), Value(520.0)}), listed({TX(6983), Value(62.0), Value(62.0), Value(1.0)}), listed({TX(8109), Value(420.0), Value(800.0)}), listed({TX(8110), Value(380.0), Value(700.0)})})); t161451->put(NM(342), listed({Value(156.0), Value(150.0), Value(118.0)})); t161451->put(NM(831), listed({listed({Value(150.0), Value(148.0), Value(112.0)})})); t161451->put(NM(63), listed({Value(0.002), Value(8.0)})); t161451->put(NM(873), Value(0.0)); t161451->put(NM(62), Value(0.0)); t161451->put(NM(874), get(deco_70948, NM(874), SITE(106503))); t161451->put(NM(470), listed({listed({TX(6242), Value(5.0)}), listed({TX(8111), Value(3.0)}), listed({TX(6562), Value(0.8)}), listed({TX(6243), Value(1.0)}), listed({TX(7249), Value(0.5)})})); t161451->put(NM(1115), listed({listed({TX(8112), Value(4.0), Value(0.0), Value(0.0), Value(0.0), G.ok_2452}), listed({TX(809), Value(3.0), Value(0.0), Value(0.0), Value(0.0), G.ok_2452}), listed({TX(8113), Value(1.6), Value(0.0), Value(0.0), Value(0.0), G.ok_2452}), listed({TX(8114), Value(2.4), Value(0.0), Value(0.0), Value(0.0), Value(function(w11575, "", 1, {}, 2))}), listed({TX(8115), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.day14_2451}), listed({TX(8116), Value(1.6), Value(0.0), Value(0.0), Value(0.0)}), listed({TX(8117), Value(2.0), Value(0.0), Value(0.0), Value(0.0)}), listed({TX(8118), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.day14_2451}), listed({TX(8119), Value(0.8), Value(0.0), Value(0.0), Value(0.0)})})); t161451->put(NM(1414), listed({listed({TX(8120), Value(1.0), Value(0.0), Value(0.0)}), listed({TX(8121), Value(1.0), Value(0.0), Value(0.0), Value(0.0)})})); Value{t161451}; })});
}
// function 83704
Value w11632(const Call& c) { (void)c;     Value e_71041 = c[0]; 
return Value(less(get(get(e_71041, NM(102), SITE(106564)), NM(83), SITE(106565)), Value(0.2), 0));
}
// function 84129
Value w11660(const Call& c) { (void)c;     Value k_71130 = c[0]; 
return Value(!equal(k_71130, TX(144)));
}
// function 84154
Value w11665(const Call& c) { (void)c;     Value i_71151 = c[0]; 
return Value(equal(get(i_71151, NM(9), SITE(106714)), TX(40)));
}
// dpr 84394
Value w11700(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t161975[] = {({ const Value t161976 = get(global(NM(1093), SITE(106904)), NM(1094), SITE(106905)); truthy(t161976) ? t161976 : Value(1.0); }), Value(1.0), Value(2.0)}; call(G.clamp_25, undefined, t161975, uint32_t(3)); });
}
// drum 84497
Value w11710(const Call& c) { Globals& G = *now_; (void)c;     Value B12_71359 = c[0]; Value w_71360 = c[1]; Value h4_71361 = c[2]; Value sd_71362 = c[3]; 
Value st4_71364 = ({ Value t162032 = G.METAL2_2528; element(t162032, Jmod(num(sd_71362), 3.0)); });
(void)({ const Value t162033 = B12_71359; ({ const Value t162034[] = {listed({listed({Value(((-num(w_71360)) / 2.0)), Value(0.0)}), listed({Value(((-num(w_71360)) / 2.0)), Value((num(h4_71361) - 6.0))}), listed({Value(((-num(w_71360)) * 0.4)), h4_71361, Value(0.0), h4_71361}), listed({Value((num(w_71360) * 0.4)), h4_71361, Value((num(w_71360) / 2.0)), Value((num(h4_71361) - 6.0))}), listed({Value((num(w_71360) / 2.0)), Value(0.0)})}), st4_71364}; invoke(t162033, NM(211), SITE(106927), t162034, uint32_t(2)); }); });
(void)({ const Value t162035 = B12_71359; ({ const Value t162036[] = {Value((((-num(w_71360)) / 2.0) + 0.8)), Value(((num(w_71360) / 2.0) - 0.8)), Value(6.0), Value((num(h4_71361) - 8.0)), Value(2.6), Value(3.9), Value(0.8), Value(0.46), sd_71362, Value(0.66), (less(f11711(4.0, sd_71362), Value(0.3), 0) ? G.TEAL_2523 : G.WARM17_2520)}; invoke(t162035, NM(1586), SITE(106928), t162036, uint32_t(11)); }); });
(void)({ const Value t162037 = B12_71359; ({ const Value t162038[] = {Value(((-num(w_71360)) / 2.0)), Value(0.0), w_71360, Value((num(h4_71361) - 3.0)), Value(0.42)}; invoke(t162037, NM(40), SITE(106929), t162038, uint32_t(5)); }); });
{ double y_71366 = (18.0 + (14.0 * num(f11711(1.0, sd_71362))));
for (; ({ double t162041 = y_71366; (t162041 < (num(h4_71361) - 10.0)); }); (void)(y_71366 = ({ double t162039 = y_71366; (t162039 + (22.0 + (22.0 * num(f11711(double(i32(y_71366) | i32(0.0)), sd_71362))))); }))) {
{
double W8_71367 = (num(w_71360) * (1.24 + (0.3 * num(f11711(double(i32((y_71366 + 3.0)) | i32(0.0)), sd_71362)))));
(void)({ const Value t162042 = B12_71359; ({ const Value t162043[] = {listed({listed({Value(((-W8_71367) / 2.0)), Value(y_71366)}), listed({Value(((-W8_71367) * 0.4)), Value((y_71366 + 3.2))}), listed({Value((W8_71367 * 0.4)), Value((y_71366 + 3.2))}), listed({Value((W8_71367 / 2.0)), Value(y_71366)}), listed({Value((W8_71367 * 0.44)), Value((y_71366 - 1.6))}), listed({Value(((-W8_71367) * 0.44)), Value((y_71366 - 1.6))})}), element(G.STONE3_2527, 2.0)}; invoke(t162042, NM(211), SITE(106930), t162043, uint32_t(2)); }); });
(void)({ const Value t162044 = B12_71359; ({ const Value t162045[] = {Value(((-W8_71367) * 0.42)), Value((y_71366 + 0.7)), Value((W8_71367 * 0.84)), Value(1.3), ({ const Value t162046 = B12_71359; ({ const Value t162047[] = {G.WARM17_2520, Value(0.95), Value(0.3)}; invoke(t162046, NM(81), SITE(106931), t162047, uint32_t(3)); }); }), Value(0.0)}; invoke(t162044, NM(212), SITE(106932), t162045, uint32_t(6)); }); });
if (less(f11711(double(i32(y_71366) | i32(0.0)), sd_71362), Value(0.6), 0)) {
(void)({ const Value t162048 = B12_71359; ({ const Value t162049[] = {Value(((-W8_71367) * 0.4)), Value((y_71366 + 3.1)), Value((W8_71367 * 0.8)), Value(1.7), add(sd_71362, Value(double(i32(y_71366) | i32(0.0))))}; invoke(t162048, NM(25), SITE(106933), t162049, uint32_t(5)); }); });
}
}
} }
(void)({ const Value t162050 = B12_71359; ({ const Value t162051[] = {listed({listed({Value(0.0), h4_71361}), listed({Value(0.0), add(h4_71361, Value(16.0))})}), listed({Value(180.0), Value(188.0), Value(192.0)}), Value(0.5)}; invoke(t162050, NM(204), SITE(106934), t162051, uint32_t(3)); }); });
return undefined;
}
// stack 84546
Value w11717(const Call& c) { Globals& G = *now_; (void)c;     Value B12_71396 = c[0]; Value w_71397 = c[1]; Value h4_71398 = c[2]; Value sd_71399 = c[3]; 
double n3_71400 = Jmax(2.0, Jround((num(h4_71398) / 10.0))); double hh_71401 = (num(h4_71398) / n3_71400);
{ Box* i_71402 = box(Value(0.0));
for (bool t162112 = false;; t162112 = true) { if (t162112) { i_71402 = box(i_71402->v); (i_71402->v = Value((num(i_71402->v) + 1.0)));
 } if (!less(i_71402->v, Value(n3_71400), 0)) break;
{
double W8_71404 = (num(w_71397) * (0.66 + (0.3 * num(f11718(1.0, sd_71399, i_71402))))); double x_71405 = ({ double t162113 = (num(w_71397) - W8_71404); (t162113 * (num(f11718(2.0, sd_71399, i_71402)) - 0.5)); }); Value q2_71406 = ({ Value t162114 = listed({element(G.STONE3_2527, 0.0), element(G.STONE3_2527, 2.0), listed({Value(168.0), Value(122.0), Value(96.0)}), listed({Value(118.0), Value(140.0), Value(146.0)}), element(G.STONE3_2527, 4.0)}); element(t162114, double(i32((num(f11718(3.0, sd_71399, i_71402)) * 5.0)) | i32(0.0))); });
(void)({ const Value t162115 = B12_71396; ({ const Value t162116[] = {Value((x_71405 - (W8_71404 / 2.0))), Value((num(i_71402->v) * hh_71401)), Value(W8_71404), Value((hh_71401 - 0.7)), q2_71406}; invoke(t162115, NM(212), SITE(106959), t162116, uint32_t(5)); }); });
(void)({ const Value t162117 = B12_71396; ({ const Value t162118[] = {Value(((x_71405 - (W8_71404 / 2.0)) + 0.7)), Value(((x_71405 + (W8_71404 / 2.0)) - 0.7)), Value(((num(i_71402->v) * hh_71401) + 0.8)), Value(((num(add(i_71402->v, Value(1.0))) * hh_71401) - 1.4)), Value(3.3), Value(3.4), Value(0.68), Value(0.56), add(sd_71399, i_71402->v), Value(0.66)}; invoke(t162117, NM(1586), SITE(106960), t162118, uint32_t(10)); }); });
if (less(f11718(4.0, sd_71399, i_71402), Value(0.7), 0)) {
(void)({ const Value t162119 = B12_71396; ({ const Value t162120[] = {Value((x_71405 - (W8_71404 / 2.0))), Value(((num(add(i_71402->v, Value(1.0))) * hh_71401) - 0.8)), Value((W8_71404 * (0.4 + (0.6 * num(f11718(5.0, sd_71399, i_71402)))))), Value(1.5), add(sd_71399, i_71402->v)}; invoke(t162119, NM(25), SITE(106961), t162120, uint32_t(5)); }); });
}
if (less(f11718(6.0, sd_71399, i_71402), Value(0.3), 0)) {
(void)({ const Value t162121 = B12_71396; ({ const Value t162122[] = {Value((x_71405 + (W8_71404 * 0.2))), Value(((num(i_71402->v) * hh_71401) + 1.0)), Value((W8_71404 * 0.2)), Value((hh_71401 - 3.0)), ({ const Value t162123 = B12_71396; ({ const Value t162124[] = {G.ROSE_2522, Value(0.5), Value(0.3)}; invoke(t162123, NM(81), SITE(106962), t162124, uint32_t(3)); }); }), Value(0.0)}; invoke(t162121, NM(212), SITE(106963), t162122, uint32_t(6)); }); });
}
}
} }
(void)({ const Value t162125[] = {B12_71396, Value((num(w_71397) * 0.5)), h4_71398, sd_71399}; call(G.roofing_2536, undefined, t162125, uint32_t(4)); });
return undefined;
}
// easel 85086
Value w11780(const Call& c) { Globals& G = *now_; (void)c;     Value B12_71759 = c[0]; 
(void)({ const Value t162909 = B12_71759; ({ const Value t162910[] = {listed({listed({Value((-0.4)), Value(0.0)}), listed({Value(0.0), Value(1.8)}), listed({Value(0.4), Value(0.0)})}), G.POST_2560, Value(0.05)}; invoke(t162909, NM(204), SITE(107273), t162910, uint32_t(3)); }); });
(void)({ const Value t162911 = B12_71759; ({ const Value t162912[] = {Value((-0.5)), Value(0.8), Value(1.0), Value(0.8), G.WHITE17_2540, Value(0.4)}; invoke(t162911, NM(212), SITE(107274), t162912, uint32_t(6)); }); });
(void)({ const Value t162913 = B12_71759; ({ const Value t162914[] = {Value((-0.42)), Value(0.88), Value(0.84), Value(0.3), listed({Value(150.0), Value(150.0), Value(146.0)}), Value(0.0)}; invoke(t162913, NM(212), SITE(107275), t162914, uint32_t(6)); }); });
(void)({ const Value t162915 = B12_71759; ({ const Value t162916[] = {Value((-0.42)), Value(1.18), Value(0.84), Value(0.34), listed({Value(24.0), Value(28.0), Value(44.0)}), Value(0.0)}; invoke(t162915, NM(212), SITE(107276), t162916, uint32_t(6)); }); });
(void)({ const Value t162917 = B12_71759; ({ const Value t162918[] = {Value(0.15), Value(1.36), Value(0.1), listed({Value(90.0), Value(150.0), Value(210.0)})}; invoke(t162917, NM(215), SITE(107277), t162918, uint32_t(4)); }); });
return undefined;
}
// wash 85166
Value w11794(const Call& c) { Globals& G = *now_; (void)c;     Value E2_71822 = c[0]; 
(void)({ const Value t163035 = E2_71822; ({ const Value t163036[] = {TX(502), Value(0.0), Value(0.0), Value(5.0), Value(2.4)}; invoke(t163035, NM(427), SITE(107344), t163036, uint32_t(5)); }); });
(void)({ const Value t163037[] = {E2_71822, Value(5.0)}; call(G.cloth2_2564, undefined, t163037, uint32_t(2)); });
if (less(get(E2_71822, NM(905), SITE(107345)), Value(0.4), 1)) {
(void)({ const Value t163038 = E2_71822; ({ const Value t163039[] = {Value(1.0), Value(2.9), made(SHAPE(1785), {TX(781), Value((-1.0)), Value(0.0)})}; invoke(t163038, NM(891), SITE(107346), t163039, uint32_t(3)); }); });
}
return undefined;
}
// landmark 85455
Value w11825(const Call& c) { Globals& G = *now_; (void)c;     Value sq_71946 = c[0]; Value seed2_71947 = c[1]; Value i_71948 = c[2]; 
double b_71949 = std::floor((num(i_71948) / 40.0)); double k_71950 = (num(i_71948) - (b_71949 * 40.0));
return ({ const Value t163409 = G.ONCE_2569; ({ const Value t163410[] = {Value(function(w11826, "", 2, {sq_71946, Value(k_71950), seed2_71947, Value(b_71949)}, 2))}; invoke(t163409, NM(332), SITE(107626), t163410, uint32_t(1)); }); });
}
// hazard 87742
Value w11924(const Call& c) { (void)c;     Value B12_72205 = c[0]; Value x_72206 = c[1]; Value y_72207 = c[2]; Value w_72208 = c[3]; Value h4_72209 = c[4]; 
const Value t163811 = B12_72205; needObject(t163811); Value c2_72210 = get(t163811, NM(110), SITE(107924));
(void)({ const Value t163812 = c2_72210; invoke(t163812, NM(54), SITE(107925), nullptr, uint32_t(0)); });
(void)({ const Value t163813 = c2_72210; invoke(t163813, NM(141), SITE(107926), nullptr, uint32_t(0)); });
(void)({ const Value t163814 = c2_72210; ({ const Value t163815[] = {x_72206, y_72207, w_72208, h4_72209}; invoke(t163814, NM(235), SITE(107927), t163815, uint32_t(4)); }); });
(void)({ const Value t163816 = c2_72210; invoke(t163816, NM(262), SITE(107928), nullptr, uint32_t(0)); });
(void)({ const Value t163817 = B12_72205; ({ const Value t163818[] = {x_72206, y_72207, w_72208, h4_72209, listed({Value(222.0), Value(172.0), Value(56.0)}), Value(0.0)}; invoke(t163817, NM(212), SITE(107929), t163818, uint32_t(6)); }); });
{ double e_72211 = (num(x_72206) - num(h4_72209));
for (; ({ double t163821 = e_72211; less(Value(t163821), add(x_72206, w_72208), 0); }); (void)(e_72211 = ({ double t163819 = e_72211; (t163819 + (num(h4_72209) * 1.4)); }))) {
(void)({ const Value t163822 = B12_72205; ({ const Value t163823[] = {listed({listed({Value(e_72211), y_72207}), listed({Value(({ double t163824 = e_72211; (t163824 + (num(h4_72209) * 0.7)); })), y_72207}), listed({Value(({ double t163825 = e_72211; (t163825 + (num(h4_72209) * 1.7)); })), add(y_72207, h4_72209)}), listed({add(Value(e_72211), h4_72209), add(y_72207, h4_72209)})}), listed({Value(32.0), Value(34.0), Value(38.0)}), Value(0.0)}; invoke(t163822, NM(211), SITE(107930), t163823, uint32_t(3)); }); });
} }
(void)({ const Value t163826 = c2_72210; invoke(t163826, NM(61), SITE(107931), nullptr, uint32_t(0)); });
return undefined;
}
// function 89005
Value w12001(const Call& c) { (void)c;     Value v_72665 = c[0]; 
return Value(Jmin(255.0, (num(v_72665) * 1.25)));
}
// function 89355
Value w12026(const Call& c) { (void)c;   const Value s2_72820 = c.fn->held_()[0];  Value q2_72823 = c[0]; 
return Value((less(s2_72820, Value((num(get(q2_72823, NM(75), SITE(108915))) - 210.0)), 1) && less(s2_72820, add(get(q2_72823, NM(76), SITE(108916)), Value(300.0)), 0)));
}
// function 89944
Value w12068(const Call& c) { (void)c;   const Value A3_73029 = c.fn->held_()[0]; const Value B12_73030 = c.fn->held_()[1];  Value __73035 = c[0]; Value e_73036 = c[1]; 
return f12067(Value((num(e_73036) / 16.0)), A3_73029, B12_73030);
}
// rgb4 90645
Value w12139(const Call& c) { (void)c;     Value a2_73346 = c[0]; Value b_73347 = c[1]; Value t_73348 = c[2]; 
return ({ const Value t166812 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t166813[] = {Value(function(w12140, "", 1, {a2_73346, b_73347, t_73348}, 2))}; invoke(t166812, NM(41), SITE(109635), t166813, uint32_t(1)); }); });
}
// stagehall 94375
Value w12343(const Call& c) { Globals& G = *now_; (void)c;     Value K_74672 = c[0]; Value i_74673 = c[1]; Value T4_74674 = c[2]; 
Value P14_74675 = ({ const Value t169770[] = {K_74672, T4_74674}; call(G.at6_2908, undefined, t169770, uint32_t(2)); }); Value q2_74676 = ({ const Value t169771[] = {K_74672}; call(G.near6_2076, undefined, t169771, uint32_t(1)); }); Value wood4_74677 = ({ const Value t169772[] = {listed({Value(124.0), Value(90.0), Value(66.0)})}; call(q2_74676, undefined, t169772, uint32_t(1)); }); Value l_74678 = Value(array());
(void)({ const Value t169773[] = {K_74672, P14_74675, ({ const Value t169774 = global(NM(136), SITE(111101)); ({ const Value t169775[] = {made(SHAPE(10), {Value(9.0)}), Value(function(w12344, "", 2, {T4_74674}, 2))}; invoke(t169774, NM(80), SITE(111102), t169775, uint32_t(2)); }); }), get(i_74673, NM(86), SITE(111103))}; call(G.trees_2913, undefined, t169773, uint32_t(4)); });
(void)({ const Value t169776 = P14_74675; ({ const Value t169777[] = {Value((-17.0)), Value(0.0), Value(34.0), Value(13.0), ({ const Value t169778[] = {listed({Value(70.0), Value(60.0), Value(50.0)})}; call(q2_74676, undefined, t169778, uint32_t(1)); })}; invoke(t169776, NM(212), SITE(111104), t169777, uint32_t(5)); }); });
{ double e_74681 = 0.0;
for (; (e_74681 <= 9.0); (e_74681 = (e_74681 + 1.0))) {
(void)({ const Value t169780 = l_74678; ({ const Value t169781[] = {listed({listed({Value(((-18.0) + (e_74681 * 4.0))), Value(0.0)}), listed({Value(((-18.0) + (e_74681 * 4.0))), Value(13.0)})})}; invoke(t169780, NM(5), SITE(111105), t169781, uint32_t(1)); }); });
} }
for (Walk t169782(listed({Value(3.0), Value(6.0), Value(9.0), Value(12.0)})); t169782.next();) { Value y_74682 = t169782.now();
(void)({ const Value t169783 = l_74678; ({ const Value t169784[] = {listed({listed({Value((-18.0)), y_74682}), listed({Value(18.0), y_74682})})}; invoke(t169783, NM(5), SITE(111106), t169784, uint32_t(1)); }); });
}
(void)({ const Value t169785 = P14_74675; ({ const Value t169786[] = {l_74678, wood4_74677, Value(Jmax(1.3, (0.6 * num(get(P14_74675, NM(200), SITE(111107))))))}; invoke(t169785, NM(213), SITE(111108), t169786, uint32_t(3)); }); });
(void)({ const Value t169787 = P14_74675; ({ const Value t169788[] = {Value((-20.0)), Value(12.8), Value(40.0), Value(0.8), wood4_74677}; invoke(t169787, NM(212), SITE(111109), t169788, uint32_t(5)); }); });
(void)({ const Value t169789 = P14_74675; ({ const Value t169790[] = {({ Arr* t169791 = array(2); t169791->push(listed({listed({Value((-20.0)), Value(14.8)}), listed({Value(20.0), Value(14.8)})})); spread(t169791, ({ const Value t169792 = global(NM(136), SITE(111110)); ({ const Value t169793[] = {made(SHAPE(10), {Value(11.0)}), Value(function(w12345, "", 2, {}, 2))}; invoke(t169792, NM(80), SITE(111111), t169793, uint32_t(2)); }); })); Value{t169791}; }), wood4_74677, Value(1.2)}; invoke(t169789, NM(213), SITE(111112), t169790, uint32_t(3)); }); });
(void)({ const Value t169794 = get(K_74672, NM(110), SITE(111113)); invoke(t169794, NM(54), SITE(111114), nullptr, uint32_t(0)); });
(void)({ const Value t169795 = get(K_74672, NM(110), SITE(111115)); ({ const Value t169796[] = {Value(0.0), Value(((-13.4) * num(get(P14_74675, NM(200), SITE(111116)))))}; invoke(t169795, NM(165), SITE(111117), t169796, uint32_t(2)); }); });
(void)f3461(K_74672, P14_74675, 0.0, 27.0, made(SHAPE(1860), {Value(1.0), Value(11.0), Value(false), Value(false), listed({Value(104.0), Value(84.0), Value(68.0)})}));
(void)({ const Value t169797 = get(K_74672, NM(110), SITE(111118)); invoke(t169797, NM(61), SITE(111119), nullptr, uint32_t(0)); });
if (less(({ const Value t169798[] = {K_74672}; call(G.eve3_2802, undefined, t169798, uint32_t(1)); }), Value(0.1), 1)) {
(void)({ const Value t169799[] = {K_74672, P14_74675, Value((-18.0)), Value(0.0), Value(36.0), Value(30.0), listed({Value(255.0), Value(200.0), Value(130.0)}), Value(0.5)}; call(G.halo4_2807, undefined, t169799, uint32_t(8)); });
}
if (less(get(get(K_74672, NM(154), SITE(111120)), NM(231), SITE(111121)), Value(0.3), 1)) {
{ double e_74685 = 0.0;
for (; (e_74685 < 8.0); (e_74685 = (e_74685 + 1.0))) {
(void)({ const Value t169801 = P14_74675; ({ const Value t169802[] = {listed({listed({listed({({ double t169805 = ((-16.0) + (e_74685 * 4.4)); add(Value(t169805), ({ const Value t169803 = T4_74674; ({ const Value t169804[] = {Value(e_74685)}; invoke(t169803, NM(108), SITE(111122), t169804, uint32_t(1)); }); })); }), Value(13.8)}), listed({({ double t169808 = ((-16.0) + (e_74685 * 4.4)); add(Value(t169808), ({ const Value t169806 = T4_74674; ({ const Value t169807[] = {Value(e_74685)}; invoke(t169806, NM(108), SITE(111123), t169807, uint32_t(1)); }); })); }), Value(15.2)})})}), ({ const Value t169809[] = {({ Value t169810 = listed({listed({Value(180.0), Value(70.0), Value(80.0)}), listed({Value(230.0), Value(230.0), Value(226.0)}), listed({Value(60.0), Value(80.0), Value(120.0)})}); element(t169810, Jmod(e_74685, 3.0)); })}; call(q2_74676, undefined, t169809, uint32_t(1)); }), Value(Jmax(1.4, (0.5 * num(get(P14_74675, NM(200), SITE(111124))))))}; invoke(t169801, NM(213), SITE(111125), t169802, uint32_t(3)); }); });
} }
}
return undefined;
}
// tetra 94568
Value w12359(const Call& c) { (void)c;     Value P14_74799 = c[0]; Value a2_74800 = c[1]; Value b_74801 = c[2]; Value q2_74802 = c[3]; Value t170164 = c[4]; if (t170164.undef()) t170164 = Value(1.0); Value k_74803 = t170164; 
(void)({ const Value t170165 = P14_74799; ({ const Value t170166[] = {listed({listed({Value((num(a2_74800) - (1.0 * num(k_74803)))), b_74801}), listed({Value((num(a2_74800) - (0.55 * num(k_74803)))), add(b_74801, Value((0.15 * num(k_74803))))}), listed({Value((num(a2_74800) - (0.25 * num(k_74803)))), add(b_74801, Value((0.8 * num(k_74803))))}), listed({Value((num(a2_74800) - (0.28 * num(k_74803)))), add(b_74801, Value((1.6 * num(k_74803))))}), listed({add(a2_74800, Value((0.28 * num(k_74803)))), add(b_74801, Value((1.6 * num(k_74803))))}), listed({add(a2_74800, Value((0.25 * num(k_74803)))), add(b_74801, Value((0.8 * num(k_74803))))}), listed({add(a2_74800, Value((0.55 * num(k_74803)))), add(b_74801, Value((0.15 * num(k_74803))))}), listed({add(a2_74800, Value((1.0 * num(k_74803)))), b_74801}), listed({add(a2_74800, Value((0.8 * num(k_74803)))), Value((num(b_74801) - (0.4 * num(k_74803))))}), listed({a2_74800, add(b_74801, Value((0.1 * num(k_74803))))}), listed({Value((num(a2_74800) - (0.8 * num(k_74803)))), Value((num(b_74801) - (0.4 * num(k_74803))))})}), q2_74802}; invoke(t170165, NM(211), SITE(111287), t170166, uint32_t(2)); }); });
return undefined;
}
// crowBird 94874
Value w12391(const Call& c) { (void)c;     Value P14_74980 = c[0]; Value a2_74981 = c[1]; Value d_74982 = c[2]; Value q2_74983 = c[3]; Value t170484 = c[4]; if (t170484.undef()) t170484 = Value(0.0); Value y_74984 = t170484; 
(void)({ const Value t170485 = P14_74980; ({ const Value t170486[] = {listed({listed({Value((num(a2_74981) - (0.26 * num(d_74982)))), add(y_74984, Value(0.16))}), listed({Value((num(a2_74981) - (0.02 * num(d_74982)))), add(y_74984, Value(0.28))}), listed({add(a2_74981, Value((0.12 * num(d_74982)))), add(y_74984, Value(0.36))}), listed({add(a2_74981, Value((0.2 * num(d_74982)))), add(y_74984, Value(0.34))}), listed({add(a2_74981, Value((0.27 * num(d_74982)))), add(y_74984, Value(0.3))}), listed({add(a2_74981, Value((0.18 * num(d_74982)))), add(y_74984, Value(0.28))}), listed({add(a2_74981, Value((0.1 * num(d_74982)))), add(y_74984, Value(0.16))}), listed({Value((num(a2_74981) - (0.06 * num(d_74982)))), add(y_74984, Value(0.12))})}), q2_74983, Value(false)}; invoke(t170485, NM(211), SITE(111471), t170486, uint32_t(3)); }); });
(void)({ const Value t170487 = P14_74980; ({ const Value t170488[] = {listed({listed({listed({a2_74981, y_74984}), listed({a2_74981, add(y_74984, Value(0.14))})}), listed({listed({add(a2_74981, Value((0.06 * num(d_74982)))), y_74984}), listed({add(a2_74981, Value((0.05 * num(d_74982)))), add(y_74984, Value(0.14))})})}), q2_74983, Value(0.8)}; invoke(t170487, NM(213), SITE(111472), t170488, uint32_t(3)); }); });
return undefined;
}
// keitruckpark 94982
Value w12402(const Call& c) { Globals& G = *now_; (void)c;     Value K_75029 = c[0]; Value q2_75030 = c[1]; Value T4_75031 = c[2]; 
(void)({ const Value t170681[] = {K_75029, get(q2_75030, NM(64), SITE(111562)), get(q2_75030, NM(88), SITE(111563)), TX(2331), Value((less(({ const Value t170682 = T4_75031; ({ const Value t170683[] = {Value(1.0)}; invoke(t170682, NM(108), SITE(111564), t170683, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0))), get(q2_75030, NM(92), SITE(111565))}; call(G.park3_2911, undefined, t170681, uint32_t(6)); });
Value P14_75032 = ({ const Value t170684[] = {K_75029, T4_75031}; call(G.at7_2947, undefined, t170684, uint32_t(2)); }); Value f3_75033 = ({ const Value t170685[] = {K_75029}; call(G.near6_2076, undefined, t170685, uint32_t(1)); });
{ double e_75034 = 0.0;
for (; (e_75034 < 3.0); (e_75034 = (e_75034 + 1.0))) {
(void)({ const Value t170687 = P14_75032; ({ const Value t170688[] = {Value((2.2 + (e_75034 * 0.5))), Value(0.0), Value(0.46), Value(0.3), ({ const Value t170689[] = {({ Value t170690 = listed({listed({Value(70.0), Value(120.0), Value(180.0)}), listed({Value(226.0), Value(150.0), Value(60.0)}), listed({Value(214.0), Value(188.0), Value(120.0)})}); element(t170690, e_75034); })}; call(f3_75033, undefined, t170689, uint32_t(1)); })}; invoke(t170687, NM(212), SITE(111566), t170688, uint32_t(5)); }); });
} }
if (less(get(get(K_75029, NM(154), SITE(111567)), NM(231), SITE(111568)), Value(0.3), 1)) {
(void)({ const Value t170691 = K_75029; ({ const Value t170692[] = {Value((num(get(q2_75030, NM(64), SITE(111569))) - 2.4)), get(q2_75030, NM(88), SITE(111570)), ({ Obj* t170693 = object(6); copyInto(t170693, ({ const Value t170694 = K_75029; ({ const Value t170695[] = {get(q2_75030, NM(92), SITE(111571))}; invoke(t170694, NM(330), SITE(111572), t170695, uint32_t(1)); }); })); t170693->put(NM(125), Value(2.0)); t170693->put(NM(126), TX(7733)); t170693->put(NM(95), TX(616)); t170693->put(NM(96), Value(1.0)); t170693->put(NM(105), Value((num(get(K_75029, NM(105), SITE(111573))) * 0.3))); Value{t170693}; })}; invoke(t170691, NM(107), SITE(111574), t170692, uint32_t(3)); }); });
}
return undefined;
}
// snowpoles 95807
Value w12496(const Call& c) { Globals& G = *now_; (void)c;     Value K_75662 = c[0]; Value q2_75663 = c[1]; Value T4_75664 = c[2]; 
Value P14_75665 = ({ const Value t172547[] = {K_75662, T4_75664}; call(G.at7_2947, undefined, t172547, uint32_t(2)); }); Value f3_75666 = ({ const Value t172548[] = {K_75662}; call(G.near6_2076, undefined, t172548, uint32_t(1)); });
for (Walk t172549(listed({Value((-9.0)), Value(0.0), Value(9.0)})); t172549.next();) { Value a2_75667 = t172549.now();
{
(void)({ const Value t172550 = P14_75665; ({ const Value t172551[] = {listed({listed({listed({a2_75667, Value(0.0)}), listed({a2_75667, Value(4.6)})}), listed({listed({a2_75667, Value(4.5)}), listed({add(a2_75667, Value(0.7)), Value(4.5)})})}), ({ const Value t172552[] = {listed({Value(226.0), Value(90.0), Value(44.0)})}; call(f3_75666, undefined, t172552, uint32_t(1)); }), Value(Jmax(1.3, (0.09 * num(get(P14_75665, NM(200), SITE(112645))))))}; invoke(t172550, NM(213), SITE(112646), t172551, uint32_t(3)); }); });
for (Walk t172553(listed({Value(0.8), Value(2.0), Value(3.2)})); t172553.next();) { Value y_75668 = t172553.now();
(void)({ const Value t172554 = P14_75665; ({ const Value t172555[] = {Value((num(a2_75667) - 0.06)), y_75668, Value(0.12), Value(0.6), ({ const Value t172556[] = {listed({Value(244.0), Value(244.0), Value(240.0)})}; call(f3_75666, undefined, t172556, uint32_t(1)); }), Value(false)}; invoke(t172554, NM(212), SITE(112647), t172555, uint32_t(6)); }); });
}
(void)({ const Value t172557 = P14_75665; ({ const Value t172558[] = {listed({listed({add(a2_75667, Value(0.42)), Value(4.5)}), listed({add(a2_75667, Value(1.0)), Value(4.5)}), listed({add(a2_75667, Value(0.71)), Value(3.9)})}), ({ const Value t172559[] = {listed({Value(226.0), Value(60.0), Value(44.0)})}; call(f3_75666, undefined, t172559, uint32_t(1)); })}; invoke(t172557, NM(211), SITE(112648), t172558, uint32_t(2)); }); });
}
}
return undefined;
}
// roof 96039
Value w12514(const Call& c) { Globals& G = *now_; (void)c;     Value K_75764 = c[0]; Value i_75765 = c[1]; Value B12_75766 = c[2]; Value T4_75767 = c[3]; Value box10_75768 = c[4]; 
Value P14_75769 = ({ const Value t172822[] = {K_75764, ({ const Value t172823 = B12_75766; ({ const Value t172824[] = {Value(0.0)}; invoke(t172823, NM(90), SITE(112797), t172824, uint32_t(1)); }); }), ({ const Value t172825 = B12_75766; ({ const Value t172826[] = {Value(0.0)}; invoke(t172825, NM(207), SITE(112798), t172826, uint32_t(1)); }); }), get(B12_75766, NM(200), SITE(112799)), get(T4_75767, NM(205), SITE(112800))}; call(G.pen6_2793, undefined, t172822, uint32_t(5)); }); Value F6_75770 = ({ const Value t172827[] = {Value(22.0)}; call(box10_75768, undefined, t172827, uint32_t(1)); }); double y_75771 = 4.9; const Value t172828 = K_75764; needObject(t172828); Value c2_75773 = get(t172828, NM(110), SITE(112801)); Value L3_75774 = get(t172828, NM(154), SITE(112802)); Value acc_75775 = f12515(get(T4_75767, NM(848), SITE(112803)), K_75764, T4_75767);
(void)({ const Value t172829 = c2_75773; invoke(t172829, NM(141), SITE(112804), nullptr, uint32_t(0)); });
(void)({ const Value t172830 = c2_75773; ({ const Value t172831[] = {({ const Value t172832 = B12_75766; ({ const Value t172833[] = {Value((-13.0))}; invoke(t172832, NM(90), SITE(112805), t172833, uint32_t(1)); }); }), ({ const Value t172834 = B12_75766; ({ const Value t172835[] = {Value(y_75771)}; invoke(t172834, NM(207), SITE(112806), t172835, uint32_t(1)); }); })}; invoke(t172830, NM(148), SITE(112807), t172831, uint32_t(2)); }); });
(void)({ const Value t172836 = c2_75773; ({ const Value t172837[] = {({ const Value t172838 = B12_75766; ({ const Value t172839[] = {Value(13.0)}; invoke(t172838, NM(90), SITE(112808), t172839, uint32_t(1)); }); }), ({ const Value t172840 = B12_75766; ({ const Value t172841[] = {Value(y_75771)}; invoke(t172840, NM(207), SITE(112809), t172841, uint32_t(1)); }); })}; invoke(t172836, NM(147), SITE(112810), t172837, uint32_t(2)); }); });
(void)({ const Value t172842 = c2_75773; ({ const Value t172843[] = {({ const Value t172844 = F6_75770; ({ const Value t172845[] = {Value(13.0)}; invoke(t172844, NM(90), SITE(112811), t172845, uint32_t(1)); }); }), ({ const Value t172846 = F6_75770; ({ const Value t172847[] = {Value(y_75771)}; invoke(t172846, NM(207), SITE(112812), t172847, uint32_t(1)); }); })}; invoke(t172842, NM(147), SITE(112813), t172843, uint32_t(2)); }); });
(void)({ const Value t172848 = c2_75773; ({ const Value t172849[] = {({ const Value t172850 = F6_75770; ({ const Value t172851[] = {Value((-13.0))}; invoke(t172850, NM(90), SITE(112814), t172851, uint32_t(1)); }); }), ({ const Value t172852 = F6_75770; ({ const Value t172853[] = {Value(y_75771)}; invoke(t172852, NM(207), SITE(112815), t172853, uint32_t(1)); }); })}; invoke(t172848, NM(147), SITE(112816), t172849, uint32_t(2)); }); });
(void)({ const Value t172854 = c2_75773; invoke(t172854, NM(146), SITE(112817), nullptr, uint32_t(0)); });
(void)({ const Value t172862 = ({ const Value t172855 = K_75764; ({ const Value t172856[] = {({ const Value t172857 = K_75764; ({ const Value t172858[] = {({ const Value t172859 = T4_75767; ({ const Value t172860[] = {listed({Value(206.0), Value(208.0), Value(204.0)})}; invoke(t172859, NM(614), SITE(112818), t172860, uint32_t(1)); }); }), listed({Value(240.0), Value(246.0), Value(255.0)}), Value((0.7 * num(({ const Value t172861[] = {K_75764}; call(G.eve3_2802, undefined, t172861, uint32_t(1)); }))))}; invoke(t172857, NM(199), SITE(112819), t172858, uint32_t(3)); }); })}; invoke(t172855, NM(198), SITE(112820), t172856, uint32_t(1)); }); }); set(c2_75773, NM(49), t172862, SITE(112821)); t172862; });
(void)({ const Value t172863 = c2_75773; invoke(t172863, NM(143), SITE(112822), nullptr, uint32_t(0)); });
(void)({ const Value t172864 = P14_75769; ({ const Value t172865[] = {Value((-13.4)), Value((y_75771 - 0.05)), Value(26.8), Value(1.1), f12515(listed({Value(240.0), Value(240.0), Value(236.0)}), K_75764, T4_75767)}; invoke(t172864, NM(212), SITE(112823), t172865, uint32_t(5)); }); });
(void)({ const Value t172866 = P14_75769; ({ const Value t172867[] = {Value((-13.4)), Value((y_75771 - 0.05)), Value(26.8), Value(0.34), acc_75775, Value(false)}; invoke(t172866, NM(212), SITE(112824), t172867, uint32_t(6)); }); });
for (Walk t172868(listed({listed({Value((-8.0)), TX(8434), listed({Value(214.0), Value(48.0), Value(44.0)})}), listed({Value(0.0), TX(8435), listed({Value(214.0), Value(160.0), Value(30.0)})}), listed({Value(8.0), TX(8436), listed({Value(44.0), Value(140.0), Value(80.0)})})})); t172868.next();) { const Value t172869 = listOf(t172868.now()); Value a2_75777 = element(t172869, 0.0); Value t_75778 = element(t172869, 1.0); Value q2_75779 = element(t172869, 2.0);
(void)({ const Value t172870 = P14_75769; ({ const Value t172871[] = {t_75778, a2_75777, Value((y_75771 + 0.42)), Value(0.46), ({ const Value t172872 = K_75764; ({ const Value t172873[] = {(less(({ const Value t172878[] = {K_75764}; call(G.eve3_2802, undefined, t172878, uint32_t(1)); }), Value(0.4), 1) ? ({ const Value t172874 = K_75764; ({ const Value t172875[] = {q2_75779, G.WHITE23_2782, Value(0.1)}; invoke(t172874, NM(199), SITE(112825), t172875, uint32_t(3)); }); }) : ({ const Value t172876 = L3_75774; ({ const Value t172877[] = {q2_75779}; invoke(t172876, NM(237), SITE(112826), t172877, uint32_t(1)); }); })), Value(0.96)}; invoke(t172872, NM(198), SITE(112827), t172873, uint32_t(2)); }); })}; invoke(t172870, NM(60), SITE(112828), t172871, uint32_t(5)); }); });
}
if (less(({ const Value t172879[] = {K_75764}; call(G.eve3_2802, undefined, t172879, uint32_t(1)); }), Value(0.01), 1)) {
{
(void)({ const Value t172884 = ({ const Value t172880 = K_75764; ({ const Value t172881[] = {listed({Value(242.0), Value(248.0), Value(255.0)}), Value((0.9 * num(({ const Value t172882[] = {({ const Value t172883[] = {K_75764}; call(G.eve3_2802, undefined, t172883, uint32_t(1)); }), Value(0.0), Value(0.5)}; call(G.ease_28, undefined, t172882, uint32_t(3)); }))))}; invoke(t172880, NM(198), SITE(112829), t172881, uint32_t(2)); }); }); set(c2_75773, NM(49), t172884, SITE(112830)); t172884; });
{ double e_75780 = (-11.0);
for (; (e_75780 <= 11.0); (void)(e_75780 = (e_75780 + 3.2))) {
(void)({ const Value t172886 = c2_75773; ({ const Value t172887[] = {({ const Value t172888 = B12_75766; ({ const Value t172889[] = {Value(e_75780)}; invoke(t172888, NM(90), SITE(112831), t172889, uint32_t(1)); }); }), ({ const Value t172890 = B12_75766; ({ const Value t172891[] = {Value((y_75771 - 0.12))}; invoke(t172890, NM(207), SITE(112832), t172891, uint32_t(1)); }); }), Value((1.7 * num(get(B12_75766, NM(200), SITE(112833))))), Value(1.7)}; invoke(t172886, NM(243), SITE(112834), t172887, uint32_t(4)); }); });
} }
}
}
return undefined;
}
// dry4 96280
Value w12533(const Call& c) { (void)c;     Value e_75820 = c[0]; 
return Value(less(get(get(e_75820, NM(102), SITE(112869)), NM(83), SITE(112870)), Value(0.15), 0));
}
// function 98020
Value w12642(const Call& c) { (void)c;   const Value s2_76225 = c.fn->held_()[0];  Value g_76226 = c[0]; 
return Value((less(s2_76225, get(g_76226, NM(64), SITE(113347)), 1) && less(s2_76225, get(g_76226, NM(65), SITE(113348)), 0)));
}
// near9 98475
Value w12693(const Call& c) { Globals& G = *now_; (void)c;     Value w_76576 = c[0]; Value X_76577 = c[1]; 
if (truthy(({ const Value t174064 = get(w_76576, NM(71), SITE(113653)); truthy(t174064) ? t174064 : get(get(w_76576, NM(63), SITE(113654)), NM(829), SITE(113655)); }))) {
return G.NONE3_3092;
}
Value m3_76578 = ({ const Value t174065 = G.M3_3093; ({ const Value t174066[] = {w_76576}; invoke(t174065, NM(159), SITE(113656), t174066, uint32_t(1)); }); });
if (!truthy(m3_76578)) {
(void)({ const Value t174067 = G.M3_3093; ({ const Value t174068[] = {w_76576, (m3_76578 = construct(global(NM(375), SITE(113657)), nullptr, uint32_t(0)))}; invoke(t174067, NM(162), SITE(113658), t174068, uint32_t(2)); }); });
}
double k_76579 = std::floor((num(X_76577) / G.CELL10_3091));
Value l_76580 = ({ const Value t174069 = m3_76578; ({ const Value t174070[] = {Value(k_76579)}; invoke(t174069, NM(159), SITE(113659), t174070, uint32_t(1)); }); });
if (!truthy(l_76580)) {
{
if (less(get(m3_76578, NM(160), SITE(113660)), Value(400.0), 1)) {
(void)({ const Value t174071 = m3_76578; invoke(t174071, NM(161), SITE(113661), nullptr, uint32_t(0)); });
}
(void)({ const Value t174072 = m3_76578; ({ const Value t174073[] = {Value(k_76579), (l_76580 = ({ const Value t174074 = w_76576; ({ const Value t174075[] = {Value((({ double t174076 = (k_76579 * G.CELL10_3091); (t174076 - G.REACH5_3090); }) - 2.0)), Value((({ double t174077 = ((k_76579 + 1.0) * G.CELL10_3091); (t174077 + G.REACH5_3090); }) + 2.0)), TX(45)}; invoke(t174074, NM(73), SITE(113662), t174075, uint32_t(3)); }); }))}; invoke(t174072, NM(162), SITE(113663), t174073, uint32_t(2)); }); });
}
}
return l_76580;
}
// sock 99398
Value w12742(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_76827 = c[0]; Value d_76828 = c[1]; 
(void)({ const Value t174526 = self; ({ const Value t174527[] = {X_76827, d_76828}; invoke(t174526, NM(6), SITE(113926), t174527, uint32_t(2)); }); });
(void)({ const Value t174528 = self; ({ const Value t174529[] = {X_76827, d_76828, Value(0.0), Value(6.0), Value(0.1), get(G.C2_3138, NM(307), SITE(113927))}; invoke(t174528, NM(440), SITE(113928), t174529, uint32_t(6)); }); });
{ double i_76829 = 0.0;
for (; (i_76829 < 5.0); (i_76829 = (i_76829 + 1.0))) {
{
Value a2_76830 = add(X_76827, Value((i_76829 * 0.62))); Value b_76831 = add(a2_76830, Value(0.62)); double r0_76832 = (0.42 - (i_76829 * 0.05)); double r12_76833 = (r0_76832 - 0.05); double y_76834 = (5.75 - (i_76829 * 0.1));
(void)({ const Value t174531 = self; ({ const Value t174532[] = {listed({listed({a2_76830, Value((y_76834 - r0_76832)), d_76828}), listed({b_76831, Value(((y_76834 - 0.1) - r12_76833)), d_76828}), listed({b_76831, Value(((y_76834 - 0.1) + r12_76833)), d_76828}), listed({a2_76830, Value((y_76834 + r0_76832)), d_76828})}), (truthy(double(i32(i_76829) & i32(1.0))) ? get(G.C2_3138, NM(307), SITE(113929)) : listed({Value(196.0), Value(104.0), Value(52.0)}))}; invoke(t174531, NM(625), SITE(113930), t174532, uint32_t(2)); }); });
}
} }
return undefined;
}
// box 101548
Value w12892(const Call& c) { (void)c;   const Value L3_77763 = c.fn->held_()[0]; const Value a2_77766 = c.fn->held_()[1]; const Value sc_77762 = c.fn->held_()[2]; const Value out9_77765 = c.fn->held_()[3]; const Value at14_77764 = c.fn->held_()[4];  Value s0_77784 = c[0]; Value s1_77785 = c[1]; Value o0_77786 = c[2]; Value o1_77787 = c[3]; Value y02_77788 = c[4]; Value y12_77789 = c[5]; Value c2_77790 = c[6]; Value t176997 = c[7]; if (t176997.undef()) t176997 = Value(3.0); Value k_77791 = t176997; 
(void)({ const Value t176998 = L3_77763; ({ const Value t176999[] = {f12889(s0_77784, o0_77786, y02_77788, sc_77762, out9_77765, at14_77764), f12889(s0_77784, o1_77787, y02_77788, sc_77762, out9_77765, at14_77764), f12889(s0_77784, o1_77787, y12_77789, sc_77762, out9_77765, at14_77764), f12889(s0_77784, o0_77786, y12_77789, sc_77762, out9_77765, at14_77764), f12890(c2_77790, 0.86, k_77791), k_77791}; invoke(t176998, NM(1606), SITE(115152), t176999, uint32_t(6)); }); });
(void)({ const Value t177000 = L3_77763; ({ const Value t177001[] = {f12889(s1_77785, o0_77786, y02_77788, sc_77762, out9_77765, at14_77764), f12889(s0_77784, o0_77786, y02_77788, sc_77762, out9_77765, at14_77764), f12889(s0_77784, o0_77786, y12_77789, sc_77762, out9_77765, at14_77764), f12889(s1_77785, o0_77786, y12_77789, sc_77762, out9_77765, at14_77764), f12890(c2_77790, 0.76, k_77791), k_77791}; invoke(t177000, NM(1606), SITE(115153), t177001, uint32_t(6)); }); });
if (less(y12_77789, Value(0.5), 1)) {
(void)({ const Value t177002 = L3_77763; ({ const Value t177003[] = {f12889(s0_77784, o1_77787, y02_77788, sc_77762, out9_77765, at14_77764), f12889(s1_77785, o1_77787, y02_77788, sc_77762, out9_77765, at14_77764), f12889(s1_77785, o1_77787, y12_77789, sc_77762, out9_77765, at14_77764), f12889(s0_77784, o1_77787, y12_77789, sc_77762, out9_77765, at14_77764), f12890(c2_77790, 0.92, k_77791), k_77791}; invoke(t177002, NM(1606), SITE(115154), t177003, uint32_t(6)); }); });
}
(void)({ const Value t177004 = L3_77763; ({ const Value t177005[] = {f12889(s0_77784, o0_77786, y12_77789, sc_77762, out9_77765, at14_77764), f12889(s0_77784, o1_77787, y12_77789, sc_77762, out9_77765, at14_77764), f12889(s1_77785, o1_77787, y12_77789, sc_77762, out9_77765, at14_77764), f12889(s1_77785, o0_77786, y12_77789, sc_77762, out9_77765, at14_77764), f12890(c2_77790, 1.05, k_77791), k_77791}; invoke(t177004, NM(1606), SITE(115155), t177005, uint32_t(6)); }); });
if (less(y02_77788, Value(1.0), 1)) {
(void)({ const Value t177006 = L3_77763; ({ const Value t177007[] = {f12889(s1_77785, o0_77786, y02_77788, sc_77762, out9_77765, at14_77764), f12889(s1_77785, o1_77787, y02_77788, sc_77762, out9_77765, at14_77764), f12889(s0_77784, o1_77787, y02_77788, sc_77762, out9_77765, at14_77764), f12889(s0_77784, o0_77786, y02_77788, sc_77762, out9_77765, at14_77764), f12890(c2_77790, 0.55, k_77791), k_77791}; invoke(t177006, NM(1606), SITE(115156), t177007, uint32_t(6)); }); });
}
return undefined;
}
// street 102581
Value w13077(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_78688 = c[0]; Value q2_78689 = c[1]; Value a2_78690 = c[2]; Value b_78691 = c[3]; Value U2_78692 = c[4]; Value stopNear_78693 = c[5]; 
const Value t178419 = k_78688; needObject(t178419); Value sc_78694 = get(t178419, NM(1128), SITE(116022)); Value L3_78695 = get(t178419, NM(154), SITE(116023)); Value F6_78696 = get(t178419, NM(255), SITE(116024)); Value pt_78697 = get(t178419, NM(3014), SITE(116025)); Value out9_78698 = get(t178419, NM(906), SITE(116026)); Value fine_78699 = get(t178419, NM(813), SITE(116027));
if (!truthy(fine_78699)) {
return undefined;
}
bool hall4_78700 = ({ Value t178420 = get(q2_78689, NM(75), SITE(116028)); !equal(t178420, ({ 0.0; undefined; })); }); Value kind3_78701 = (hall4_78700 ? get(q2_78689, NM(9), SITE(116029)) : TX(1401)); Value col_78702 = ({ const Value t178421 = element(made(SHAPE(490), {listed({Value(190.0), Value(200.0), Value(255.0)}), listed({Value(255.0), Value(214.0), Value(150.0)})}), kind3_78701); truthy(t178421) ? t178421 : G.WARM17_2520; }); Value steel_78703 = listed({Value(150.0), Value(158.0), Value(162.0)}); Value at14_78704 = Value(function(w13078, "at14", 3, {pt_78697}, 2)); Value w_78705 = get(self, NM(30), SITE(116030)); Value st4_78706 = ({ const Value t178422[] = {made(SHAPE(1578), {w_78705}), ({ const Value t178423[] = {w_78705, q2_78689, Value((-1.0))}; call(G.place32_2619, undefined, t178423, uint32_t(3)); })}; call(G.lookAt_2621, undefined, t178422, uint32_t(2)); });
{ Box* s2_78712 = box(Value((std::ceil((num(a2_78690) / 32.0)) * 32.0)));
for (bool t178424 = false;; t178424 = true) { if (t178424) { s2_78712 = box(s2_78712->v); (void)(s2_78712->v = add(s2_78712->v, Value(32.0)));
 } if (!less(s2_78712->v, b_78691, 0)) break;
{
if (truthy(({ const bool t178432 = (({ Value t178426 = s2_78712->v; less(t178426, add(({ const Value t178425 = get(q2_78689, NM(75), SITE(116031)); !t178425.none() ? t178425 : get(q2_78689, NM(64), SITE(116032)); }), Value(14.0)), 0); }) || ({ Value t178428 = s2_78712->v; less(t178428, Value((num(({ const Value t178427 = get(q2_78689, NM(76), SITE(116033)); !t178427.none() ? t178427 : get(q2_78689, NM(65), SITE(116034)); })) - 14.0)), 1); })); t178432 ? Value(t178432) : ({ const Value t178430 = ({ const Value t178429[] = {w_78705, Value((num(s2_78712->v) - 4.0)), add(s2_78712->v, Value(4.0))}; call(G.locksNear_2486, undefined, t178429, uint32_t(3)); }); ({ const Value t178431[] = {Value(function(w13079, "", 1, {Value(reinterpret_cast<uint64_t>(s2_78712), 0)}, 2))}; invoke(t178430, NM(8), SITE(116035), t178431, uint32_t(1)); }); }); }))) {
continue;
}
Value p_78713 = ({ const Value t178433[] = {s2_78712->v}; call(F6_78696, undefined, t178433, uint32_t(1)); });
for (Walk t178434(listed({Value((-1.0)), Value(1.0)})); t178434.next();) { Value side7_78715 = t178434.now();
{
if (truthy(({ const bool t178436 = less(side7_78715, Value(0.0), 1); !t178436 ? Value(t178436) : ({ const Value t178435[] = {s2_78712->v}; call(stopNear_78693, undefined, t178435, uint32_t(1)); }); }))) {
continue;
}
Value o_78716 = ({ const Value t178437 = self; ({ const Value t178438[] = {side7_78715, p_78713, Value(37.3)}; invoke(t178437, NM(373), SITE(116036), t178438, uint32_t(3)); }); }); double e_78717 = (-num(side7_78715));
(void)({ const Value t178439 = sc_78694; ({ const Value t178440[] = {L3_78695, p_78713, at14_78704, o_78716, Value(0.15), Value(6.4), Value(0.15), steel_78703, Value(0.0), add(U2_78692, Value(3.0))}; invoke(t178439, NM(863), SITE(116037), t178440, uint32_t(10)); }); });
(void)({ const Value t178441 = sc_78694; ({ const Value t178442[] = {L3_78695, p_78713, at14_78704, add(o_78716, Value((e_78717 * 0.85))), Value(1.8), Value(0.1), Value(0.1), steel_78703, Value(6.4), add(U2_78692, Value(3.0))}; invoke(t178441, NM(863), SITE(116038), t178442, uint32_t(10)); }); });
(void)({ const Value t178443 = sc_78694; ({ const Value t178444[] = {L3_78695, p_78713, at14_78704, add(o_78716, Value((e_78717 * 1.55))), Value(1.3), Value(0.14), Value(0.34), listed({Value(226.0), Value(226.0), Value(220.0)}), Value(6.3), add(U2_78692, Value(3.0))}; invoke(t178443, NM(863), SITE(116039), t178444, uint32_t(10)); }); });
(void)({ const Value t178445 = L3_78695; ({ const Value t178446[] = {({ const Value t178447[] = {p_78713, add(o_78716, Value((e_78717 * 0.9))), Value(6.29)}; call(pt_78697, undefined, t178447, uint32_t(3)); }), ({ const Value t178448[] = {p_78713, add(o_78716, Value((e_78717 * 2.2))), Value(6.29)}; call(pt_78697, undefined, t178448, uint32_t(3)); }), ({ const Value t178449[] = {({ const Value t178450[] = {add(s2_78712->v, Value(0.34))}; call(F6_78696, undefined, t178450, uint32_t(1)); }), add(o_78716, Value((e_78717 * 2.2))), Value(6.29)}; call(pt_78697, undefined, t178449, uint32_t(3)); }), ({ const Value t178451[] = {({ const Value t178452[] = {add(s2_78712->v, Value(0.34))}; call(F6_78696, undefined, t178452, uint32_t(1)); }), add(o_78716, Value((e_78717 * 0.9))), Value(6.29)}; call(pt_78697, undefined, t178451, uint32_t(3)); }), col_78702, Value(17.0)}; invoke(t178445, NM(1606), SITE(116040), t178446, uint32_t(6)); }); });
(void)({ const Value t178453 = get(out9_78698, NM(226), SITE(116041)); ({ const Value t178454[] = {made(SHAPE(587), {({ const Value t178455[] = {p_78713, add(o_78716, Value((e_78717 * 1.5))), Value(6.2)}; call(pt_78697, undefined, t178455, uint32_t(3)); }), Value(3.2), ({ const Value t178456 = col_78702; ({ const Value t178457[] = {Value(function(w13080, "", 1, {}, 2))}; invoke(t178456, NM(41), SITE(116042), t178457, uint32_t(1)); }); }), Value(0.75), Value(({ double t178458 = (Jround((num(s2_78712->v) / 32.0)) * 2.0); (t178458 + (less(side7_78715, Value(0.0), 1) ? 1.0 : 0.0)); })), ({ const Value t178459[] = {p_78713, add(o_78716, Value((e_78717 * 1.5))), Value(0.12)}; call(pt_78697, undefined, t178459, uint32_t(3)); })})}; invoke(t178453, NM(5), SITE(116043), t178454, uint32_t(1)); }); });
}
}
}
} }
if (!truthy(get(st4_78706, NM(1351), SITE(116044)))) {
return undefined;
}
Value A3_78707 = ({ const Value t178460 = get(q2_78689, NM(75), SITE(116045)); !t178460.none() ? t178460 : get(q2_78689, NM(64), SITE(116046)); }); Value B12_78708 = ({ const Value t178461 = get(q2_78689, NM(76), SITE(116047)); !t178461.none() ? t178461 : get(q2_78689, NM(65), SITE(116048)); });
{ double s2_78719 = (std::ceil((num(get(out9_78698, NM(64), SITE(116049))) / 50.0)) * 50.0);
for (; ({ double t178464 = s2_78719; less(Value(t178464), ({ Value t178463 = get(out9_78698, NM(64), SITE(116050)); add(t178463, get(out9_78698, NM(11), SITE(116051))); }), 0); }); (void)(s2_78719 = (s2_78719 + 50.0))) {
{
if ((({ double t178465 = (s2_78719 + 50.0); less(Value(t178465), add(A3_78707, Value(4.0)), 0); }) || ({ double t178466 = s2_78719; (t178466 > (num(B12_78708) - 4.0)); }))) {
continue;
}
for (Walk t178467(listed({Value((-1.0)), Value(1.0)})); t178467.next();) { Value side7_78720 = t178467.now();
if ((less(side7_78720, Value(0.0), 0) || !truthy(({ const Value t178468[] = {Value((s2_78719 + 25.0))}; call(stopNear_78693, undefined, t178468, uint32_t(1)); })))) {
(void)({ const Value t178469 = get(out9_78698, NM(419), SITE(116052)); ({ const Value t178470[] = {made(SHAPE(1923), {TX(655), q2_78689, Value(s2_78719), side7_78720, Value(1.0), Value(24.4), Value((hall4_78700 ? 11.0 : 3.0))})}; invoke(t178469, NM(5), SITE(116053), t178470, uint32_t(1)); }); });
}
}
}
} }
return undefined;
}
// function 102639
Value w13098(const Call& c) { (void)c;   const Value o_78785 = c.fn->held_()[0]; const double e_78789 = num(c.fn->held_()[1]);  Value f3_78796 = c[0]; 
return Value((num(({ const Value t178588[] = {f3_78796}; call(o_78785, undefined, t178588, uint32_t(1)); })) - e_78789));
}
// STRIP 104375
Value w13256(const Call& c) { Globals& G = *now_; (void)c;      
return G.STRIP2_3333;
}
// k 104518
double f13284(double q2_79527, Value dt_79515) { 
return (1.0 - std::exp(((-num(dt_79515)) * q2_79527)));
}
// function 106654
Value w13396(const Call& c) { (void)c;     Value i_80018 = c[0]; 
return Value((equal(get(i_80018, NM(9), SITE(118218)), TX(40)) && !truthy(get(i_80018, NM(74), SITE(118219)))));
}
// function 106843
Value w13442(const Call& c) { (void)c;   const Value X2_80172 = c.fn->held_()[0]; const Value r_80173 = c.fn->held_()[1];  Value q2_80174 = c[0]; 
return Value((less(X2_80172, Value((num(get(q2_80174, NM(64), SITE(118389))) - num(r_80173))), 1) && less(X2_80172, add(get(q2_80174, NM(65), SITE(118390)), r_80173), 0)));
}
// structures 106960
Value w13476(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value L3_80289 = c[0]; Value P14_80290 = c[1]; Value at14_80291 = c[2]; Value out9_80292 = c[3]; const Value t181386 = c[4]; needObject(t181386); Value tun_80293 = get(t181386, NM(1756), SITE(118535)); Value bri_80294 = get(t181386, NM(2739), SITE(118536)); Value town2_80295 = get(t181386, NM(79), SITE(118537)); Value stops2_80296 = get(t181386, NM(3018), SITE(118538)); Value step4_80297 = get(t181386, NM(376), SITE(118539)); Value N8_80298 = get(t181386, NM(155), SITE(118540)); Value M7_80299 = get(t181386, NM(1284), SITE(118541)); 
Value w_80300 = get(self, NM(30), SITE(118542)); Value R02_80301 = Value(function(w13477, "R02", 3, {at14_80291}, 2));
if (truthy(get(w_80300, NM(71), SITE(118543)))) {
{
(void)f4029(self, L3_80289, out9_80292);
return undefined;
}
}
{ double i_80308 = 0.0;
for (; less(Value(i_80308), N8_80298, 0); (i_80308 = (i_80308 + 1.0))) {
{
Value a2_80309 = element(P14_80290, i_80308); Value b_80310 = element(P14_80290, (i_80308 + 1.0));
if ((less(get(get(a2_80309, NM(529), SITE(118544)), NM(485), SITE(118545)), Value(0.6), 1) && !truthy(get(a2_80309, NM(1756), SITE(118546))))) {
for (Walk t181388(listed({Value((-0.35)), Value(0.35)})); t181388.next();) { Value e_80318 = t181388.now();
{

(void)({ Value t181389 = f13479(a2_80309, e_80318); Value t181390 = f13479(b_80310, e_80318); f13478(t181389, t181390, 0.42, 0.74, G.STEEL8_3402, MISSING, L3_80289, R02_80301, a2_80309, b_80310); });
(void)({ Value t181391 = f13479(a2_80309, e_80318); Value t181392 = f13479(b_80310, e_80318); f13478(t181391, t181392, 0.74, 0.78, G.WHITE27_3404, MISSING, L3_80289, R02_80301, a2_80309, b_80310); });
if (less(e_80318, Value(0.0), 1)) {
(void)({ const Value t181393 = self; ({ const Value t181394[] = {L3_80289, a2_80309, at14_80291, f13479(a2_80309, e_80318), Value(0.1), Value(0.5), Value(0.1), G.POLE4_3403}; invoke(t181393, NM(863), SITE(118547), t181394, uint32_t(8)); }); });
}
}
}
}
if (truthy(({ const Value t181396 = ({ const Value t181395 = get(a2_80309, NM(1756), SITE(118548)); truthy(t181395) ? t181395 : get(b_80310, NM(1756), SITE(118549)); }); !truthy(t181396) ? t181396 : Value(!truthy(M7_80299)); }))) {
{
Value t__80321 = ({ const Value t181397 = get(a2_80309, NM(1756), SITE(118550)); truthy(t181397) ? t181397 : get(b_80310, NM(1756), SITE(118551)); }); Value end__80322 = Value(function(w13480, "end_", 1, {out9_80292, t__80321, self}, 2)); Value a__80323 = (truthy(get(a2_80309, NM(1756), SITE(118553))) ? a2_80309 : ({ const Value t181398[] = {get(t__80321, NM(64), SITE(118552))}; call(end__80322, undefined, t181398, uint32_t(1)); })); Value b__80324 = (truthy(get(b_80310, NM(1756), SITE(118555))) ? b_80310 : ({ const Value t181399[] = {get(t__80321, NM(65), SITE(118554))}; call(end__80322, undefined, t181399, uint32_t(1)); }));
(void)({ const Value t181400 = self; ({ const Value t181401[] = {L3_80289, a__80323, b__80324, at14_80291, out9_80292, R02_80301, G.mid4_3414, step4_80297}; invoke(t181400, NM(223), SITE(118556), t181401, uint32_t(8)); }); });
}
}
}
} }
(void)f3666(self, L3_80289, P14_80290, at14_80291, out9_80292, step4_80297);
if (!truthy(M7_80299)) {
(void)f3646(self, L3_80289, out9_80292);
}
if (truthy(M7_80299)) {
{
for (Walk t181402(tun_80293); t181402.next();) { Value t_80326 = t181402.now();
for (Walk t181403(listed({listed({get(t_80326, NM(64), SITE(118557)), Value(1.0)}), listed({get(t_80326, NM(65), SITE(118558)), Value((-1.0))})})); t181403.next();) { const Value t181404 = listOf(t181403.now()); Value s2_80327 = element(t181404, 0.0); Value dir_80328 = element(t181404, 1.0);
if ((less(s2_80327, get(out9_80292, NM(64), SITE(118559)), 3) && less(s2_80327, ({ Value t181405 = get(out9_80292, NM(64), SITE(118560)); add(t181405, get(out9_80292, NM(11), SITE(118561))); }), 0))) {
{
Value c2_80329 = ({ const Value t181406 = get(self, NM(104), SITE(118562)); ({ const Value t181407[] = {s2_80327, Value(object())}; invoke(t181406, NM(6), SITE(118563), t181407, uint32_t(2)); }); }); Value q2_80330 = ({ const Value t181408 = w_80300; ({ const Value t181409[] = {s2_80327}; invoke(t181408, NM(98), SITE(118564), t181409, uint32_t(1)); }); }); Value p_80331 = made(SHAPE(1952), {s2_80327, Value(({ Value t181410 = get(c2_80329, NM(0), SITE(118565)); (num(t181410) - num(get(out9_80292, NM(0), SITE(118566)))); })), Value(({ Value t181411 = get(c2_80329, NM(33), SITE(118567)); (num(t181411) - num(get(out9_80292, NM(33), SITE(118568)))); })), Value(({ Value t181412 = get(c2_80329, NM(88), SITE(118569)); (num(t181412) - num(get(out9_80292, NM(88), SITE(118570)))); })), Value(std::cos(num(get(c2_80329, NM(75), SITE(118571))))), Value(std::sin(num(get(c2_80329, NM(75), SITE(118572))))), get(c2_80329, NM(33), SITE(118573))}); double eL_80332 = (num(({ const Value t181413[] = {q2_80330}; call(G.farOf_43, undefined, t181413, uint32_t(1)); })) - 30.0); double eR_80333 = (30.0 - num(({ const Value t181414[] = {q2_80330}; call(G.nearOf_42, undefined, t181414, uint32_t(1)); }))); Value col_80334 = listed({Value(142.0), Value(138.0), Value(128.0)}); double top2_80335 = 10.6;
double l_80337 = (-8.3); double r_80338 = (eR_80333 + 1.4);
(void)({ eL_80332; undefined; });
(void)({ dir_80328; undefined; });
(void)f13481((l_80337 - 0.7), Value(l_80337), (-1.0), top2_80335, undefined, col_80334, L3_80289, R02_80301, p_80331);
(void)f13481(r_80338, Value((r_80338 + 0.7)), (-1.0), top2_80335, undefined, col_80334, L3_80289, R02_80301, p_80331);
for (Walk t181415(listed({listed({Value((l_80337 - 0.7)), Value((-1.0))}), listed({Value((r_80338 + 0.7)), Value(1.0)})})); t181415.next();) { const Value t181416 = listOf(t181415.now()); Value o_80345 = element(t181416, 0.0); Value d_80346 = element(t181416, 1.0);
{
Value b_80347 = ({ const Value t181417 = self; ({ const Value t181418[] = {p_80331, Value((num(dir_80328) * 5.0))}; invoke(t181417, NM(513), SITE(118574), t181418, uint32_t(2)); }); }); Value e_80348 = add(o_80345, Value((num(d_80346) * 4.6))); double y12_80349 = (top2_80335 - 0.5); double y2_80350 = (top2_80335 - 2.6); Value f3_80351 = listed({Value(128.0), Value(125.0), Value(117.0)}); Value k_80352 = listed({Value(156.0), Value(152.0), Value(143.0)});
(void)({ Value t181423 = ({ const Value t181419[] = {p_80331, o_80345, Value((-1.0))}; call(R02_80301, undefined, t181419, uint32_t(3)); }); Value t181424 = ({ const Value t181420[] = {p_80331, e_80348, Value((-1.0))}; call(R02_80301, undefined, t181420, uint32_t(3)); }); Value t181425 = ({ const Value t181421[] = {p_80331, e_80348, Value(y2_80350)}; call(R02_80301, undefined, t181421, uint32_t(3)); }); f13482(t181423, t181424, t181425, ({ const Value t181422[] = {p_80331, o_80345, Value(y12_80349)}; call(R02_80301, undefined, t181422, uint32_t(3)); }), f3_80351, d_80346, L3_80289); });
(void)({ Value t181430 = ({ const Value t181426[] = {p_80331, o_80345, Value(y12_80349)}; call(R02_80301, undefined, t181426, uint32_t(3)); }); Value t181431 = ({ const Value t181427[] = {p_80331, e_80348, Value(y2_80350)}; call(R02_80301, undefined, t181427, uint32_t(3)); }); Value t181432 = ({ const Value t181428[] = {b_80347, e_80348, Value(y2_80350)}; call(R02_80301, undefined, t181428, uint32_t(3)); }); f13482(t181430, t181431, t181432, ({ const Value t181429[] = {b_80347, o_80345, Value(y12_80349)}; call(R02_80301, undefined, t181429, uint32_t(3)); }), k_80352, d_80346, L3_80289); });
(void)({ Value t181437 = ({ const Value t181433[] = {p_80331, e_80348, Value((-1.0))}; call(R02_80301, undefined, t181433, uint32_t(3)); }); Value t181438 = ({ const Value t181434[] = {b_80347, e_80348, Value((-1.0))}; call(R02_80301, undefined, t181434, uint32_t(3)); }); Value t181439 = ({ const Value t181435[] = {b_80347, e_80348, Value(y2_80350)}; call(R02_80301, undefined, t181435, uint32_t(3)); }); f13482(t181437, t181438, t181439, ({ const Value t181436[] = {p_80331, e_80348, Value(y2_80350)}; call(R02_80301, undefined, t181436, uint32_t(3)); }), f3_80351, d_80346, L3_80289); });
for (Walk t181440(listed({Value(0.36), Value(0.7)})); t181440.next();) { Value u_80359 = t181440.now();
{
Value x_80360 = ({ const Value t181441[] = {o_80345, e_80348, u_80359}; call(G.mix_26, undefined, t181441, uint32_t(3)); }); Value h4_80361 = ({ const Value t181442[] = {Value(y12_80349), Value(y2_80350), u_80359}; call(G.mix_26, undefined, t181442, uint32_t(3)); });
(void)({ Value t181447 = ({ const Value t181443[] = {p_80331, Value((num(x_80360) - 0.05)), Value((-1.0))}; call(R02_80301, undefined, t181443, uint32_t(3)); }); Value t181448 = ({ const Value t181444[] = {p_80331, add(x_80360, Value(0.05)), Value((-1.0))}; call(R02_80301, undefined, t181444, uint32_t(3)); }); Value t181449 = ({ const Value t181445[] = {p_80331, add(x_80360, Value(0.05)), Value((num(h4_80361) - 0.3))}; call(R02_80301, undefined, t181445, uint32_t(3)); }); Value t181450 = ({ const Value t181446[] = {p_80331, Value((num(x_80360) - 0.05)), Value((num(h4_80361) - 0.3))}; call(R02_80301, undefined, t181446, uint32_t(3)); }); f13482(t181447, t181448, t181449, t181450, listed({Value(104.0), Value(101.0), Value(95.0)}), d_80346, L3_80289); });
}
}
}
}
Value m3_80339 = ({ const Value t181451 = G.Moon_3229; ({ const Value t181452[] = {made(SHAPE(1953), {Value(eR_80333)})}; invoke(t181451, NM(3019), SITE(118575), t181452, uint32_t(1)); }); });
(void)f13481(l_80337, Value(r_80338), 6.1, top2_80335, undefined, col_80334, L3_80289, R02_80301, p_80331);
(void)({ const Value t181453 = L3_80289; ({ const Value t181454[] = {({ Arr* t181455 = array(2); t181455->push(p_80331); spread(t181455, element(m3_80339, 1.0)); const Value t181455r = call(R02_80301, undefined, t181455->a, uint32_t(t181455->n)); keep(t181455); t181455r; }), ({ Arr* t181456 = array(2); t181456->push(p_80331); spread(t181456, element(m3_80339, 2.0)); const Value t181456r = call(R02_80301, undefined, t181456->a, uint32_t(t181456->n)); keep(t181456); t181456r; }), ({ Arr* t181457 = array(2); t181457->push(p_80331); spread(t181457, element(m3_80339, 2.0)); const Value t181457r = call(R02_80301, undefined, t181457->a, uint32_t(t181457->n)); keep(t181457); t181457r; }), ({ const Value t181458[] = {p_80331, Value(l_80337), Value(6.1)}; call(R02_80301, undefined, t181458, uint32_t(3)); }), col_80334}; invoke(t181453, NM(1606), SITE(118576), t181454, uint32_t(5)); }); });
(void)({ const Value t181459 = L3_80289; ({ const Value t181460[] = {({ Arr* t181461 = array(2); t181461->push(p_80331); spread(t181461, element(m3_80339, 3.0)); const Value t181461r = call(R02_80301, undefined, t181461->a, uint32_t(t181461->n)); keep(t181461); t181461r; }), ({ Arr* t181462 = array(2); t181462->push(p_80331); spread(t181462, element(m3_80339, 4.0)); const Value t181462r = call(R02_80301, undefined, t181462->a, uint32_t(t181462->n)); keep(t181462); t181462r; }), ({ const Value t181463[] = {p_80331, Value(r_80338), Value(6.1)}; call(R02_80301, undefined, t181463, uint32_t(3)); }), ({ const Value t181464[] = {p_80331, Value(r_80338), Value(6.1)}; call(R02_80301, undefined, t181464, uint32_t(3)); }), col_80334}; invoke(t181459, NM(1606), SITE(118577), t181460, uint32_t(5)); }); });
(void)f13481((l_80337 - 1.0), Value((r_80338 + 1.0)), top2_80335, (top2_80335 + 0.8), listed({Value(170.0), Value(166.0), Value(156.0)}), col_80334, L3_80289, R02_80301, p_80331);
(void)({ const Value t181465 = L3_80289; ({ const Value t181466[] = {({ const Value t181467[] = {p_80331, Value((l_80337 - 1.0)), Value((top2_80335 + 0.8))}; call(R02_80301, undefined, t181467, uint32_t(3)); }), ({ const Value t181468[] = {p_80331, Value((r_80338 + 1.0)), Value((top2_80335 + 0.8))}; call(R02_80301, undefined, t181468, uint32_t(3)); }), ({ const Value t181469[] = {({ const Value t181470 = self; ({ const Value t181471[] = {p_80331, Value((num(dir_80328) * 3.0))}; invoke(t181470, NM(513), SITE(118578), t181471, uint32_t(2)); }); }), Value((r_80338 + 1.0)), Value((top2_80335 + 0.8))}; call(R02_80301, undefined, t181469, uint32_t(3)); }), ({ const Value t181472[] = {({ const Value t181473 = self; ({ const Value t181474[] = {p_80331, Value((num(dir_80328) * 3.0))}; invoke(t181473, NM(513), SITE(118579), t181474, uint32_t(2)); }); }), Value((l_80337 - 1.0)), Value((top2_80335 + 0.8))}; call(R02_80301, undefined, t181472, uint32_t(3)); }), listed({Value(176.0), Value(172.0), Value(162.0)})}; invoke(t181465, NM(1606), SITE(118580), t181466, uint32_t(5)); }); });
for (Walk t181475(listed({Value((l_80337 + 0.7)), Value(((l_80337 + r_80338) / 2.0)), Value((r_80338 - 0.7))})); t181475.next();) { Value o_80362 = t181475.now();
(void)({ double t181476 = (num(o_80362) - 0.12); Value t181477 = add(o_80362, Value(0.12)); f13481(t181476, t181477, 7.0, top2_80335, listed({Value(118.0), Value(114.0), Value(106.0)}), col_80334, L3_80289, R02_80301, p_80331); });
}
}
}
}
}
}
}
for (Walk t181478(town2_80295); t181478.next();) { Value t_80363 = t181478.now();
{ Box* X_80364 = box(Value((std::ceil((({ Value t181481 = ({ const Value t181480[] = {t_80363, town2_80295, Value(20.0)}; call(G.begins_215, undefined, t181480, uint32_t(3)); }); Jmax(num(t181481), num(get(out9_80292, NM(64), SITE(118581)))); }) / 35.0)) * 35.0)));
for (bool t181479 = false;; t181479 = true) { if (t181479) { X_80364 = box(X_80364->v); (void)(X_80364->v = add(X_80364->v, Value(35.0)));
 } if (!({ Value t181484 = X_80364->v; less(t181484, Value(({ double t181483 = (num(get(t_80363, NM(65), SITE(118582))) - 20.0); Jmin(t181483, num(({ Value t181482 = get(out9_80292, NM(64), SITE(118583)); add(t181482, get(out9_80292, NM(11), SITE(118584))); }))); })), 0); })) break;
{
if (truthy(({ const Value t181489 = ({ const Value t181485 = tun_80293; ({ const Value t181486[] = {Value(function(w13483, "", 1, {Value(reinterpret_cast<uint64_t>(X_80364), 0)}, 2))}; invoke(t181485, NM(8), SITE(118585), t181486, uint32_t(1)); }); }); truthy(t181489) ? t181489 : ({ const Value t181487 = bri_80294; ({ const Value t181488[] = {Value(function(w13484, "", 1, {Value(reinterpret_cast<uint64_t>(X_80364), 0)}, 2))}; invoke(t181487, NM(8), SITE(118586), t181488, uint32_t(1)); }); }); }))) {
continue;
}
Value p_80365 = ({ const Value t181490 = self; ({ const Value t181491[] = {X_80364->v, out9_80292}; invoke(t181490, NM(156), SITE(118587), t181491, uint32_t(2)); }); });
for (Walk t181492(listed({Value((-1.0)), Value(1.0)})); t181492.next();) { Value side7_80368 = t181492.now();
{
double o_80369 = (num(side7_80368) * num(add(({ Value t181493 = (less(side7_80368, Value(0.0), 0) ? get(p_80365, NM(1647), SITE(118588)) : get(p_80365, NM(1648), SITE(118589))); add(t181493, Value(G.KERB_842)); }), Value(0.08))));
if ((less(side7_80368, Value(0.0), 1) && less(get(p_80365, NM(1648), SITE(118590)), Value(8.0), 1))) {
continue;
}
(void)({ const Value t181494 = self; ({ const Value t181495[] = {L3_80289, p_80365, at14_80291, Value(o_80369), Value(0.16), Value(8.0), Value(0.16), G.POLE4_3403}; invoke(t181494, NM(863), SITE(118591), t181495, uint32_t(8)); }); });
{
Value e_80370 = ({ const Value t181496[] = {Value((({ Value t181501 = ({ const Value t181497 = w_80300; ({ const Value t181498[] = {add(X_80364->v, Value(6.0))}; invoke(t181497, NM(344), SITE(118592), t181498, uint32_t(1)); }); }); (num(t181501) - num(({ const Value t181499 = w_80300; ({ const Value t181500[] = {Value((num(X_80364->v) - 6.0))}; invoke(t181499, NM(344), SITE(118593), t181500, uint32_t(1)); }); }))); }) / 12.0)), Value((-0.2)), Value(0.2)}; call(G.clamp_25, undefined, t181496, uint32_t(3)); }); Value V3_80371 = ({ const Value t181503 = out9_80292; Value t181502 = get(t181503, NM(3051), SITE(118594)); if (!truthy(t181502)) { t181502 = Value(array()); set(t181503, NM(3051), t181502, SITE(118595)); } t181502; }); Value f3_80372 = ({ const Value t181504[] = {p_80365, Value(o_80369), get(p_80365, NM(186), SITE(118596))}; call(at14_80291, undefined, t181504, uint32_t(3)); });
for (Walk t181505(listed({listed({Value((-1.0)), Value(0.0)}), listed({Value(1.0), Value(0.0)}), listed({Value(1.0), Value(1.0)}), listed({Value((-1.0)), Value(0.0)}), listed({Value(1.0), Value(1.0)}), listed({Value((-1.0)), Value(1.0)})})); t181505.next();) { const Value t181506 = listOf(t181505.now()); Value m3_80373 = element(t181506, 0.0); Value t2_80374 = element(t181506, 1.0);
(void)({ const Value t181507 = V3_80371; ({ Arr* t181508 = array(7); spread(t181508, f3_80372); t181508->push(Value((-1.0))); t181508->push(Value((-1.0))); t181508->push(Value((num(m3_80373) * 0.09))); t181508->push(Value((num(t2_80374) * 8.0))); t181508->push(Value((num(get(p_80365, NM(97), SITE(118597))) * num(e_80370)))); t181508->push(Value(((-num(get(p_80365, NM(110), SITE(118598)))) * num(e_80370)))); const Value t181508r = invoke(t181507, NM(5), SITE(118599), t181508->a, uint32_t(t181508->n)); keep(t181508); t181508r; }); });
}
}
(void)({ const Value t181509 = self; ({ const Value t181510[] = {L3_80289, p_80365, at14_80291, Value((o_80369 - (num(side7_80368) * 0.9))), Value(1.9), Value(0.1), Value(0.12), G.POLE4_3403, Value(7.95)}; invoke(t181509, NM(863), SITE(118600), t181510, uint32_t(9)); }); });
(void)({ const Value t181511 = self; ({ const Value t181512[] = {L3_80289, p_80365, at14_80291, Value((o_80369 - (num(side7_80368) * 1.7))), Value(0.8), Value(0.12), Value(0.3), listed({Value(190.0), Value(194.0), Value(194.0)}), Value(7.84)}; invoke(t181511, NM(863), SITE(118601), t181512, uint32_t(9)); }); });
(void)({ const Value t181513 = get(out9_80292, NM(226), SITE(118602)); ({ const Value t181514[] = {made(SHAPE(587), {({ const Value t181515[] = {p_80365, Value((o_80369 - (num(side7_80368) * 1.7))), add(get(p_80365, NM(186), SITE(118603)), Value(7.8))}; call(at14_80291, undefined, t181515, uint32_t(3)); }), Value(3.4), listed({Value(1.0), Value(0.78), Value(0.48)}), Value(0.75), Value(({ double t181516 = (Jround((num(X_80364->v) / 35.0)) * 2.0); (t181516 + (less(side7_80368, Value(0.0), 1) ? 1.0 : 0.0)); })), ({ const Value t181517[] = {p_80365, Value((o_80369 - (num(side7_80368) * 1.7))), add(get(p_80365, NM(186), SITE(118604)), Value(0.05))}; call(at14_80291, undefined, t181517, uint32_t(3)); })})}; invoke(t181513, NM(5), SITE(118605), t181514, uint32_t(1)); }); });
}
}
}
} }
}
(void)({ const Value t181518 = self; ({ const Value t181519[] = {L3_80289, at14_80291, out9_80292}; invoke(t181518, NM(1447), SITE(118606), t181519, uint32_t(3)); }); });
Value kind3_80302 = ({ Value t181522 = get(get(get(self, NM(30), SITE(118607)), NM(63), SITE(118608)), NM(371), SITE(118609)); element(t181522, element(({ const Value t181520 = w_80300; ({ const Value t181521[] = {add(get(out9_80292, NM(64), SITE(118610)), Value(50.0))}; invoke(t181520, NM(379), SITE(118611), t181521, uint32_t(1)); }); }), 0.0)); });
Value what_80303 = ({ const Value t181524 = ({ const Value t181523 = get(kind3_80302, NM(862), SITE(118612)); !t181523.none() ? t181523 : get(get(w_80300, NM(63), SITE(118613)), NM(862), SITE(118614)); }); !t181524.none() ? t181524 : TX(1813); }); double every_80304 = (equal(what_80303, TX(1813)) ? 50.0 : (equal(what_80303, TX(1739)) ? 100.0 : (equal(what_80303, TX(80)) ? 10.0 : 0.0)));
if (truthy(({ const double t181525 = every_80304; !truthy(t181525) ? Value(t181525) : Value(!truthy(get(kind3_80302, NM(79), SITE(118615)))); }))) {
{ Box* X_80375 = box(Value((std::ceil((num(get(out9_80292, NM(64), SITE(118616))) / every_80304)) * every_80304)));
for (bool t181526 = false;; t181526 = true) { if (t181526) { X_80375 = box(X_80375->v); (void)(X_80375->v = add(X_80375->v, Value(every_80304)));
 } if (!({ Value t181528 = X_80375->v; less(t181528, ({ Value t181527 = get(out9_80292, NM(64), SITE(118617)); add(t181527, get(out9_80292, NM(11), SITE(118618))); }), 0); })) break;
{
if (truthy(({ const Value t181550 = ({ const Value t181547 = ({ const Value t181545 = ({ const Value t181542 = ({ const Value t181536 = ({ const Value t181529 = town2_80295; ({ const Value t181530[] = {Value(function(w13485, "", 1, {Value(reinterpret_cast<uint64_t>(X_80375), 0)}, 2))}; invoke(t181529, NM(8), SITE(118619), t181530, uint32_t(1)); }); }); truthy(t181536) ? t181536 : ({ Value t181532; t181532 = ({ const Value t181534 = ({ const Value t181533 = M7_80299; if (t181533.none()) goto L181531; get(t181533, NM(2917), SITE(118620)); }); ({ const Value t181535[] = {Value(function(w13486, "", 1, {Value(reinterpret_cast<uint64_t>(X_80375), 0)}, 2))}; invoke(t181534, NM(8), SITE(118621), t181535, uint32_t(1)); }); }); L181531: t181532; }); }); truthy(t181542) ? t181542 : ({ Value t181538; t181538 = ({ const Value t181540 = ({ const Value t181539 = M7_80299; if (t181539.none()) goto L181537; get(t181539, NM(3009), SITE(118622)); }); ({ const Value t181541[] = {Value(function(w13487, "", 1, {Value(reinterpret_cast<uint64_t>(X_80375), 0)}, 2))}; invoke(t181540, NM(8), SITE(118623), t181541, uint32_t(1)); }); }); L181537: t181538; }); }); truthy(t181545) ? t181545 : ({ const Value t181543 = tun_80293; ({ const Value t181544[] = {Value(function(w13488, "", 1, {Value(reinterpret_cast<uint64_t>(X_80375), 0)}, 2))}; invoke(t181543, NM(8), SITE(118624), t181544, uint32_t(1)); }); }); }); truthy(t181547) ? t181547 : ({ const Value t181546[] = {w_80300, X_80375->v}; call(G.roofed_3069, undefined, t181546, uint32_t(2)); }); }); truthy(t181550) ? t181550 : ({ const Value t181548 = bri_80294; ({ const Value t181549[] = {Value(function(w13489, "", 1, {Value(reinterpret_cast<uint64_t>(X_80375), 0)}, 2))}; invoke(t181548, NM(8), SITE(118625), t181549, uint32_t(1)); }); }); }))) {
continue;
}
Value p_80376 = ({ const Value t181551 = self; ({ const Value t181552[] = {X_80375->v, out9_80292}; invoke(t181551, NM(156), SITE(118626), t181552, uint32_t(2)); }); });
for (Walk t181553(listed({Value((-1.0)), Value(1.0)})); t181553.next();) { Value side7_80382 = t181553.now();
{
if (((less(side7_80382, Value(0.0), 1) && less(get(p_80376, NM(1648), SITE(118627)), Value(8.0), 1)) || ((equal(what_80303, TX(80)) && !truthy(get(kind3_80302, NM(396), SITE(118628)))) && less(({ const Value t181554[] = {get(w_80300, NM(86), SITE(118629)), Value(623.0), Value((num(X_80375->v) / 260.0))}; call(G.noise_30, undefined, t181554, uint32_t(3)); }), Value(0.12), 0)))) {
continue;
}
if (less(({ const Value t181555 = get(self, NM(91), SITE(118630)); ({ const Value t181556[] = {X_80375->v, side7_80382}; invoke(t181555, NM(1369), SITE(118631), t181556, uint32_t(2)); }); }), Value(0.3), 1)) {
continue;
}
Value Q_80383 = ({ const Value t181557 = w_80300; ({ const Value t181558[] = {X_80375->v}; invoke(t181557, NM(98), SITE(118632), t181558, uint32_t(1)); }); }); Value on13_80384 = ({ const Value t181559 = get(self, NM(91), SITE(118633)); ({ const Value t181560[] = {X_80375->v, side7_80382}; invoke(t181559, NM(485), SITE(118634), t181560, uint32_t(2)); }); }); double o_80385 = (num(side7_80382) * num(({ Value t181563 = (less(side7_80382, Value(0.0), 0) ? get(p_80376, NM(1647), SITE(118635)) : get(p_80376, NM(1648), SITE(118636))); add(t181563, (truthy(on13_80384) ? Value((num(({ const Value t181561[] = {Q_80383, side7_80382}; call(G.railOff_844, undefined, t181561, uint32_t(2)); })) - 0.12)) : ({ const Value t181562[] = {Q_80383, side7_80382}; call(G.postOff_845, undefined, t181562, uint32_t(2)); }))); })));
if (equal(what_80303, TX(1739))) {
{
(void)({ const Value t181564 = self; ({ const Value t181565[] = {L3_80289, p_80376, at14_80291, Value(o_80385), Value(0.07), Value(1.2), Value(0.05), G.STEEL8_3402}; invoke(t181564, NM(863), SITE(118637), t181565, uint32_t(8)); }); });
(void)({ const Value t181566 = self; ({ const Value t181567[] = {L3_80289, ({ const Value t181568 = self; ({ const Value t181569[] = {p_80376, Value(0.03)}; invoke(t181568, NM(513), SITE(118638), t181569, uint32_t(2)); }); }), at14_80291, Value(o_80385), Value(0.11), Value(0.13), Value(0.06), G.WHITE27_3404, Value(1.05)}; invoke(t181566, NM(863), SITE(118639), t181567, uint32_t(9)); }); });
(void)({ const Value t181570 = get(out9_80292, NM(862), SITE(118640)); ({ const Value t181571[] = {made(SHAPE(1954), {({ const Value t181572[] = {p_80376, Value(o_80385), add(get(p_80376, NM(186), SITE(118641)), Value(1.12))}; call(at14_80291, undefined, t181572, uint32_t(3)); }), side7_80382})}; invoke(t181570, NM(5), SITE(118642), t181571, uint32_t(1)); }); });
continue;
}
}
if (equal(what_80303, TX(80))) {
{
(void)({ const Value t181573 = self; ({ const Value t181574[] = {L3_80289, p_80376, at14_80291, Value(o_80385), Value(0.2), Value(0.54), Value(0.2), G.WHITE27_3404}; invoke(t181573, NM(863), SITE(118643), t181574, uint32_t(8)); }); });
(void)({ const Value t181575 = self; ({ const Value t181576[] = {L3_80289, p_80376, at14_80291, Value(o_80385), Value(0.2), Value(0.2), Value(0.2), listed({Value(182.0), Value(50.0), Value(42.0)}), Value(0.54)}; invoke(t181575, NM(863), SITE(118644), t181576, uint32_t(9)); }); });
(void)({ const Value t181577 = get(out9_80292, NM(862), SITE(118645)); ({ const Value t181578[] = {made(SHAPE(1954), {({ const Value t181579[] = {p_80376, Value(o_80385), add(get(p_80376, NM(186), SITE(118646)), Value(0.62))}; call(at14_80291, undefined, t181579, uint32_t(3)); }), side7_80382})}; invoke(t181577, NM(5), SITE(118647), t181578, uint32_t(1)); }); });
continue;
}
}
(void)({ const Value t181580 = self; ({ const Value t181581[] = {L3_80289, p_80376, at14_80291, Value(o_80385), Value(0.13), Value(1.0), Value(0.1), G.WHITE27_3404}; invoke(t181580, NM(863), SITE(118648), t181581, uint32_t(8)); }); });
(void)({ const Value t181582 = self; ({ const Value t181583[] = {L3_80289, ({ const Value t181584 = self; ({ const Value t181585[] = {p_80376, Value(0.03)}; invoke(t181584, NM(513), SITE(118649), t181585, uint32_t(2)); }); }), at14_80291, Value(o_80385), Value(0.17), Value(0.22), Value(0.16), listed({Value(30.0), Value(32.0), Value(34.0)}), Value(0.68)}; invoke(t181582, NM(863), SITE(118650), t181583, uint32_t(9)); }); });
(void)({ const Value t181586 = get(out9_80292, NM(862), SITE(118651)); ({ const Value t181587[] = {made(SHAPE(1954), {({ const Value t181588[] = {p_80376, Value(o_80385), add(get(p_80376, NM(186), SITE(118652)), Value(0.79))}; call(at14_80291, undefined, t181588, uint32_t(3)); }), side7_80382})}; invoke(t181586, NM(5), SITE(118653), t181587, uint32_t(1)); }); });
}
}
}
} }
}
for (Walk t181589(stops2_80296); t181589.next();) { Value i_80386 = t181589.now();
{
if (({ double t181593 = std::fabs(({ double t181591 = ({ Value t181590 = get(i_80386, NM(64), SITE(118654)); (num(t181590) - num(get(out9_80292, NM(64), SITE(118655)))); }); (t181591 - (num(get(out9_80292, NM(11), SITE(118656))) / 2.0)); })); less(Value(t181593), ({ Value t181592 = add(get(G.STOP_554, NM(80), SITE(118657)), Value(40.0)); add(t181592, Value((num(get(out9_80292, NM(11), SITE(118658))) / 2.0))); }), 0); })) {
(void)f3789(self, L3_80289, i_80386, at14_80291, out9_80292);
}
if ((({ Value t181594 = get(i_80386, NM(64), SITE(118659)); less(t181594, get(out9_80292, NM(64), SITE(118660)), 3); }) && ({ Value t181596 = get(i_80386, NM(64), SITE(118661)); less(t181596, ({ Value t181595 = get(out9_80292, NM(64), SITE(118662)); add(t181595, get(out9_80292, NM(11), SITE(118663))); }), 0); }))) {
(void)f3795(self, L3_80289, i_80386, at14_80291, out9_80292);
}
}
}
for (Walk t181597(({ const Value t181598 = w_80300; ({ const Value t181599[] = {get(out9_80292, NM(64), SITE(118664)), ({ Value t181600 = get(out9_80292, NM(64), SITE(118665)); add(t181600, get(out9_80292, NM(11), SITE(118666))); }), TX(189)}; invoke(t181598, NM(73), SITE(118667), t181599, uint32_t(3)); }); })); t181597.next();) { Value i_80387 = t181597.now();
(void)({ const Value t181601 = self; ({ const Value t181602[] = {L3_80289, i_80387, at14_80291, out9_80292}; invoke(t181601, NM(1193), SITE(118668), t181602, uint32_t(4)); }); });
}
return undefined;
}
// S37 107122
Value f13511(double h0_80470, double h1_80471, Value col_80472, double off3_80473, double off1_80474, Value L3_80403, Value A3_80467, Value B12_80468, Value C5_80412, Value at14_80404, Value o_80445, Value side7_80424, Box* gb_80440, Value g_80438, Box* ga_80439, Value to_80441) { if (missing(off3_80473)) off3_80473 = 0.0; if (missing(off1_80474)) off1_80474 = off3_80473; 
return ({ const Value t181824 = L3_80403; ({ const Value t181825[] = {f13509(A3_80467, off3_80473, h0_80470, C5_80412, at14_80404, o_80445, side7_80424, gb_80440, g_80438, ga_80439, to_80441), f13509(B12_80468, off3_80473, h0_80470, C5_80412, at14_80404, o_80445, side7_80424, gb_80440, g_80438, ga_80439, to_80441), f13509(B12_80468, off1_80474, h1_80471, C5_80412, at14_80404, o_80445, side7_80424, gb_80440, g_80438, ga_80439, to_80441), f13509(A3_80467, off1_80474, h1_80471, C5_80412, at14_80404, o_80445, side7_80424, gb_80440, g_80438, ga_80439, to_80441), col_80472, Value(3.0)}; invoke(t181824, NM(1606), SITE(118858), t181825, uint32_t(6)); }); });
}
// band5 107706
Value f13601(Value y02_81171, Value y12_81172, Value c3_81173, Value i_81121, Value L3_81133, Value o2_81162, Value o_81161, Value kw_81129, Value p_81160, Value out9_81122) { 
return (less(get(i_81121, NM(91), SITE(120207)), Value(0.0), 0) ? ({ const Value t183015 = L3_81133; ({ const Value t183016[] = {f13599(o2_81162, y02_81171, p_81160, out9_81122), f13599(o_81161, y02_81171, p_81160, out9_81122), f13599(o_81161, y12_81172, p_81160, out9_81122), f13599(o2_81162, y12_81172, p_81160, out9_81122), c3_81173, kw_81129}; invoke(t183015, NM(1606), SITE(120205), t183016, uint32_t(6)); }); }) : ({ const Value t183017 = L3_81133; ({ const Value t183018[] = {f13599(o_81161, y02_81171, p_81160, out9_81122), f13599(o2_81162, y02_81171, p_81160, out9_81122), f13599(o2_81162, y12_81172, p_81160, out9_81122), f13599(o_81161, y12_81172, p_81160, out9_81122), c3_81173, kw_81129}; invoke(t183017, NM(1606), SITE(120206), t183018, uint32_t(6)); }); }));
}
// first 110443
Value w13775(const Call& c) { Globals& G = *now_; (void)c;     Value P14_81810 = c[0]; Value back4_81811 = c[1]; 
double x_81812 = (truthy(back4_81811) ? 1.0 : (-1.0));
(void)({ const Value t184984 = P14_81810; ({ const Value t184985[] = {({ const Value t184986[] = {Value(Jmin((76.0 * x_81812), (101.0 * x_81812))), Value(244.0), Value(Jmax((76.0 * x_81812), (101.0 * x_81812))), Value(257.0), Value(3.0)}; call(G.bx_3451, undefined, t184986, uint32_t(5)); }), TX(2521)}; invoke(t184984, NM(166), SITE(121424), t184985, uint32_t(2)); }); });
(void)({ const Value t184987 = P14_81810; ({ const Value t184988[] = {({ const Value t184989[] = {Value(Jmin((76.0 * x_81812), (101.0 * x_81812))), Value(244.0), Value(Jmax((76.0 * x_81812), (101.0 * x_81812))), Value(257.0), Value(3.0)}; call(G.bx_3451, undefined, t184989, uint32_t(5)); }), Value(0.5), TX(1415), Value(0.6)}; invoke(t184987, NM(168), SITE(121425), t184988, uint32_t(4)); }); });
return undefined;
}
// nose 112168
Value w13904(const Call& c) { Globals& G = *now_; (void)c;     Value P14_82100 = c[0]; 
(void)f4434(P14_82100, made(SHAPE(2004), {Value(118.0), Value(50.0), Value(276.0), TX(32), listed({Value(176.0), Value(108.0), Value(250.0), Value(102.0), Value(8.0), Value((-1.2)), Value(1.2)}), Value(212.0), Value(0.0), listed({Value(114.0), Value(146.0), Value(62.0), Value(66.0), Value(3.0)}), TX(2521), listed({Value(50.0), Value(88.0), TX(1414)}), Value(function(w13905, "lamps", 1, {}, 0)), TX(16), Value(1.0)}));
(void)({ const Value t186818 = P14_82100; ({ const Value t186819[] = {({ const Value t186820[] = {Value((-96.0)), Value(278.0), Value(96.0), Value(304.0), Value(5.0)}; call(G.bx_3451, undefined, t186820, uint32_t(5)); }), TX(2534)}; invoke(t186818, NM(166), SITE(121940), t186819, uint32_t(2)); }); });
(void)({ const Value t186821 = P14_82100; ({ const Value t186822[] = {({ const Value t186823[] = {Value((-96.0)), Value(278.0), Value(96.0), Value(304.0), Value(5.0)}; call(G.bx_3451, undefined, t186823, uint32_t(5)); }), Value(278.0), Value(304.0), listed({listed({Value(0.0), TX(1415), Value(0.3)}), listed({Value(1.0), TX(1558), Value(0.15)})})}; invoke(t186821, NM(201), SITE(121941), t186822, uint32_t(4)); }); });
(void)({ const Value t186824 = P14_82100; ({ const Value t186825[] = {({ const Value t186826[] = {Value((-84.0)), Value(283.0), Value(84.0), Value(299.0), Value(3.0)}; call(G.bx_3451, undefined, t186826, uint32_t(5)); }), listed({Value(176.0), Value(48.0), Value(40.0)})}; invoke(t186824, NM(166), SITE(121942), t186825, uint32_t(2)); }); });
{ double x_82103 = 12.0;
for (; (x_82103 < 96.0); (void)(x_82103 = (x_82103 + 21.0))) {
(void)({ const Value t186828 = P14_82100; ({ const Value t186829[] = {({ const Value t186830[] = {Value(x_82103), Value(308.0), Value(3.0)}; call(G.ov_3452, undefined, t186830, uint32_t(3)); }), (truthy(Jmod(x_82103, 2.0)) ? TX(1417) : listed({Value(60.0), Value(140.0), Value(90.0)}))}; invoke(t186828, NM(76), SITE(121943), t186829, uint32_t(2)); }); });
} }
(void)({ const Value t186831 = P14_82100; ({ const Value t186832[] = {({ const Value t186833[] = {Value((-108.0)), Value(158.0), Value(108.0), Value(166.0), Value(1.0)}; call(G.bx_3451, undefined, t186833, uint32_t(5)); }), TX(2534), Value(0.9)}; invoke(t186831, NM(166), SITE(121944), t186832, uint32_t(3)); }); });
return undefined;
}
// function 112613
Value w13945(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_82197 = c.fn->held_()[0];   
(void)({ const Value t187288 = P14_82197; ({ const Value t187289[] = {({ const Value t187290[] = {listed({Value(44.0), Value(140.0)}), listed({Value(80.0), Value(140.0)}), listed({Value(80.0), Value(216.0)}), listed({Value(58.0), Value(216.0)})}; call(G.pp_3450, undefined, t187290, uint32_t(4)); }), listed({Value(150.0), Value(146.0), Value(136.0)}), Value(0.32)}; invoke(t187288, NM(76), SITE(122088), t187289, uint32_t(3)); }); });
return undefined;
}
// rear 113144
Value w13983(const Call& c) { Globals& G = *now_; (void)c;     Value P14_82319 = c[0]; 
(void)({ const Value t187947[] = {P14_82319, Value(108.0), Value(43.0), Value(124.0)}; call(G.bars2_3561, undefined, t187947, uint32_t(4)); });
(void)({ const Value t187948[] = {P14_82319, Value(42.0), Value(124.0)}; call(G.mirrorglass_3562, undefined, t187948, uint32_t(3)); });
(void)({ const Value t187949 = P14_82319; ({ const Value t187950[] = {({ const Value t187951[] = {Value(108.0), Value(25.0), Value(144.0), Value(19.0), Value(8.0)}; call(G.pan2_3453, undefined, t187951, uint32_t(5)); }), G.SKY3_3461, Value(0.45)}; invoke(t187949, NM(166), SITE(122308), t187950, uint32_t(3)); }); });
(void)({ const Value t187952 = P14_82319; ({ const Value t187953[] = {({ const Value t187954[] = {Value(108.0), Value(25.0), Value(144.0), Value(19.0), Value(8.0)}; call(G.pan2_3453, undefined, t187954, uint32_t(5)); }), Value(0.7), TX(2489), Value(0.7)}; invoke(t187952, NM(168), SITE(122309), t187953, uint32_t(4)); }); });
(void)({ const Value t187955[] = {P14_82319, Value(33.0), Value(18.0)}; call(G.tyre_3552, undefined, t187955, uint32_t(3)); });
(void)({ const Value t187956[] = {P14_82319, listed({Value(21.0), Value(137.0)}), listed({Value(36.0), Value(118.0)}), listed({Value(40.0), Value(108.0)}), G.LEA_3553}; call(G.arm_3556, undefined, t187956, uint32_t(5)); });
(void)({ const Value t187957[] = {P14_82319, listed({Value(13.0), Value(88.0)}), listed({Value(29.0), Value(66.0)}), listed({Value(24.0), Value(38.0)}), G.LEA_3553}; call(G.leg_3555, undefined, t187957, uint32_t(5)); });
(void)({ const Value t187958[] = {P14_82319, Value(86.0), Value(143.0), Value(18.0), Value(24.0), G.LEA_3553}; call(G.trunk2_3557, undefined, t187958, uint32_t(6)); });
Value c2_82320 = ({ const Value t187959[] = {Value(21.0), Value(48.0), Value(48.0), Value(86.0), Value(4.0)}; call(G.bx_3451, undefined, t187959, uint32_t(5)); });
(void)({ const Value t187960 = P14_82319; ({ const Value t187961[] = {c2_82320, TX(2534)}; invoke(t187960, NM(76), SITE(122310), t187961, uint32_t(2)); }); });
(void)({ const Value t187962 = P14_82319; ({ const Value t187963[] = {c2_82320, Value(48.0), Value(86.0), listed({listed({Value(0.0), TX(1415), Value(0.45)}), listed({Value(0.6), TX(1415), Value(0.04)}), listed({Value(1.0), TX(1558), Value(0.3)})})}; invoke(t187962, NM(1776), SITE(122311), t187963, uint32_t(4)); }); });
(void)({ const Value t187964 = P14_82319; ({ const Value t187965[] = {c2_82320, Value(0.6), TX(1415), Value(0.8)}; invoke(t187964, NM(1775), SITE(122312), t187965, uint32_t(4)); }); });
(void)({ const Value t187966 = P14_82319; ({ const Value t187967[] = {TX(8791), Value(0.7), TX(1415), Value(0.7)}; invoke(t187966, NM(1775), SITE(122313), t187967, uint32_t(4)); }); });
(void)({ const Value t187968 = P14_82319; ({ const Value t187969[] = {({ const Value t187970[] = {Value(30.0), Value(72.0), Value(39.0), Value(80.0), Value(1.0)}; call(G.bx_3451, undefined, t187970, uint32_t(5)); }), TX(2489)}; invoke(t187968, NM(76), SITE(122314), t187969, uint32_t(2)); }); });
(void)({ const Value t187971 = P14_82319; ({ const Value t187972[] = {({ const Value t187973[] = {Value(24.0), Value(52.0), Value(45.0), Value(56.0), Value(1.0)}; call(G.bx_3451, undefined, t187973, uint32_t(5)); }), TX(22), Value(0.8)}; invoke(t187971, NM(76), SITE(122315), t187972, uint32_t(3)); }); });
Value t_82321 = ({ const Value t187974[] = {Value((-21.0)), Value(90.0), Value(21.0), Value(120.0), Value(5.0)}; call(G.bx_3451, undefined, t187974, uint32_t(5)); });
(void)({ const Value t187975 = P14_82319; ({ const Value t187976[] = {t_82321, TX(2534)}; invoke(t187975, NM(166), SITE(122316), t187976, uint32_t(2)); }); });
(void)({ const Value t187977 = P14_82319; ({ const Value t187978[] = {t_82321, Value(90.0), Value(120.0), listed({listed({Value(0.0), TX(1415), Value(0.4)}), listed({Value(0.6), TX(1415), Value(0.04)}), listed({Value(1.0), TX(1558), Value(0.32)})})}; invoke(t187977, NM(201), SITE(122317), t187978, uint32_t(4)); }); });
(void)({ const Value t187979 = P14_82319; ({ const Value t187980[] = {t_82321, Value(0.6), TX(1415), Value(0.8)}; invoke(t187979, NM(168), SITE(122318), t187980, uint32_t(4)); }); });
(void)({ const Value t187981 = P14_82319; ({ const Value t187982[] = {TX(8792), Value(0.8), TX(1415), Value(0.7)}; invoke(t187981, NM(168), SITE(122319), t187982, uint32_t(4)); }); });
(void)({ const Value t187983 = P14_82319; ({ const Value t187984[] = {({ const Value t187985[] = {Value((-4.0)), Value(104.0), Value(4.0), Value(111.0), Value(1.0)}; call(G.bx_3451, undefined, t187985, uint32_t(5)); }), TX(2489)}; invoke(t187983, NM(166), SITE(122320), t187984, uint32_t(2)); }); });
(void)({ const Value t187986 = P14_82319; ({ const Value t187987[] = {({ const Value t187988[] = {Value((-17.0)), Value(94.0), Value(17.0), Value(98.0), Value(1.0)}; call(G.bx_3451, undefined, t187988, uint32_t(5)); }), TX(22), Value(0.8)}; invoke(t187986, NM(166), SITE(122321), t187987, uint32_t(3)); }); });
Value s2_82322 = ({ const Value t187989[] = {listed({Value((-10.0)), Value(74.0), Value(3.0)}), listed({Value(10.0), Value(74.0), Value(3.0)}), listed({Value(14.0), Value(89.0), Value(3.0)}), listed({Value((-14.0)), Value(89.0), Value(3.0)})}; call(G.pp_3450, undefined, t187989, uint32_t(4)); });
(void)({ const Value t187990 = P14_82319; ({ const Value t187991[] = {s2_82322, TX(1437)}; invoke(t187990, NM(166), SITE(122322), t187991, uint32_t(2)); }); });
(void)({ const Value t187992 = P14_82319; ({ const Value t187993[] = {s2_82322, Value(74.0), Value(89.0), listed({listed({Value(0.0), G.SH_3459, Value(0.4)}), listed({Value(1.0), G.SH_3459, Value(0.0)})})}; invoke(t187992, NM(201), SITE(122323), t187993, uint32_t(4)); }); });
(void)({ const Value t187994 = P14_82319; ({ const Value t187995[] = {TX(23), ({ const Value t187996[] = {Value(1.0), Value(77.0), Value(9.0), Value(84.0), Value(1.6)}; call(G.bx_3451, undefined, t187996, uint32_t(5)); })}; invoke(t187994, NM(225), SITE(122324), t187995, uint32_t(2)); }); });
(void)({ const Value t187997 = P14_82319; ({ const Value t187998[] = {TX(1839), ({ const Value t187999[] = {Value(17.0), Value(80.0), Value(3.4), Value(2.6)}; call(G.ov_3452, undefined, t187999, uint32_t(4)); })}; invoke(t187997, NM(225), SITE(122325), t187998, uint32_t(2)); }); });
(void)({ const Value t188000 = P14_82319; ({ const Value t188001[] = {({ const Value t188002[] = {listed({Value((-9.0)), Value(46.0), Value(1.0)}), listed({Value(9.0), Value(46.0), Value(1.0)}), listed({Value(7.0), Value(74.0), Value(1.0)}), listed({Value((-7.0)), Value(74.0), Value(1.0)})}; call(G.pp_3450, undefined, t188002, uint32_t(4)); }), TX(2489)}; invoke(t188000, NM(166), SITE(122326), t188001, uint32_t(2)); }); });
(void)({ const Value t188003 = P14_82319; ({ const Value t188004[] = {Value(0.0), Value(60.0), Value(20.0), Value(18.0)}; invoke(t188003, NM(547), SITE(122327), t188004, uint32_t(4)); }); });
(void)({ const Value t188005 = P14_82319; ({ const Value t188006[] = {({ const Value t188007[] = {Value((-18.0)), Value(42.0), Value(4.6), Value(5.4)}; call(G.ov_3452, undefined, t188007, uint32_t(4)); }), TX(2502)}; invoke(t188005, NM(166), SITE(122328), t188006, uint32_t(2)); }); });
(void)({ const Value t188008 = P14_82319; ({ const Value t188009[] = {({ const Value t188010[] = {Value((-18.0)), Value(42.0), Value(3.0), Value(3.8)}; call(G.ov_3452, undefined, t188010, uint32_t(4)); }), TX(1415)}; invoke(t188008, NM(166), SITE(122329), t188009, uint32_t(2)); }); });
(void)({ const Value t188011[] = {P14_82319, Value(154.0), listed({Value(206.0), Value(208.0), Value(206.0)}), Value(0.0), TX(1437)}; call(G.lid2_3558, undefined, t188011, uint32_t(5)); });
return undefined;
}
// function 113860
Value w14029(const Call& c) { Globals& G = *now_; (void)c;   const Value w_82440 = c.fn->held_()[0]; const Value y_82441 = c.fn->held_()[1]; const Value h4_82442 = c.fn->held_()[2]; const Value P14_82439 = c.fn->held_()[3];   
{ double i_82444 = 0.0;
for (; (i_82444 < 60.0); (i_82444 = (i_82444 + 1.0))) {
{
double x_82445 = (((Jmod((i_82444 * 73.0), 199.0) / 100.0) - 1.0) * num(w_82440)); Value q2_82446 = add(y_82441, Value(((Jmod((i_82444 * 47.0), 97.0) / 97.0) * num(h4_82442)))); double e_82447 = (4.0 + (Jmod(i_82444, 5.0) * 2.2));
(void)({ const Value t188846 = P14_82439; ({ const Value t188847[] = {({ const Value t188848[] = {listed({Value((x_82445 - e_82447)), Value((num(q2_82446) - (e_82447 * 0.5))), Value(1.0)}), listed({Value((x_82445 + (e_82447 * 0.8))), Value((num(q2_82446) - (e_82447 * 0.6))), Value(1.0)}), listed({Value((x_82445 + e_82447)), add(q2_82446, Value((e_82447 * 0.3))), Value(2.0)}), listed({Value(x_82445), add(q2_82446, Value((e_82447 * 0.7))), Value(2.0)}), listed({Value((x_82445 - (e_82447 * 0.9))), add(q2_82446, Value((e_82447 * 0.2))), Value(1.0)})}; call(G.pp_3450, undefined, t188848, uint32_t(5)); }), (truthy(Jmod(i_82444, 3.0)) ? listed({Value(150.0), Value(148.0), Value(141.0)}) : listed({Value(96.0), Value(95.0), Value(92.0)})), Value(0.7)}; invoke(t188846, NM(166), SITE(122608), t188847, uint32_t(3)); }); });
}
} }
return undefined;
}
// limb4 116656
Value w14184(const Call& c) { Globals& G = *now_; (void)c;     Value P14_83220 = c[0]; Value a2_83221 = c[1]; Value t194029 = c[2]; if (t194029.undef()) t194029 = G.SUIT2_3621; Value col_83222 = t194029; 
if (truthy(get(get(P14_83220, NM(94), SITE(124359)), NM(519), SITE(124360)))) {
return undefined;
}
Value k_83223 = ({ const Value t194030 = a2_83221; ({ const Value t194031[] = {TX(478)}; invoke(t194030, NM(42), SITE(124361), t194031, uint32_t(1)); }); });
Value d_83224 = ({ const Value t194032 = G.limbs_3622; ({ const Value t194033[] = {k_83223}; invoke(t194032, NM(159), SITE(124362), t194033, uint32_t(1)); }); });
if (!truthy(d_83224)) {
{
Value n3_83228 = lengthOf(a2_83221, SITE(124363)); Value L3_83229 = Value(array()); Value Q_83230 = Value(array()); Value u_83231 = ({ const Value t194034 = a2_83221; ({ const Value t194035[] = {Value(function(w14185, "", 2, {a2_83221, n3_83228}, 2))}; invoke(t194034, NM(41), SITE(124364), t194035, uint32_t(1)); }); });
(void)({ const Value t194036 = a2_83221; ({ const Value t194037[] = {Value(function(w14186, "", 2, {L3_83229, u_83231, Q_83230}, 2))}; invoke(t194036, NM(12), SITE(124365), t194037, uint32_t(1)); }); });
Value e_83232 = element(a2_83221, (num(n3_83228) - 1.0)); Value b_83233 = element(a2_83221, 0.0);
(void)({ const Value t194038 = G.limbs_3622; ({ const Value t194039[] = {k_83223, (d_83224 = ({ const Value t194040[] = {({ Arr* t194041 = array(4); spread(t194041, L3_83229); t194041->push(listed({({ Value t194043 = element(e_83232, 0.0); add(t194043, Value(({ Value t194042 = element(element(u_83231, (num(n3_83228) - 1.0)), 0.0); (num(t194042) * num(element(e_83232, 2.0))); }))); }), ({ Value t194045 = element(e_83232, 1.0); add(t194045, Value(({ Value t194044 = element(element(u_83231, (num(n3_83228) - 1.0)), 1.0); (num(t194044) * num(element(e_83232, 2.0))); }))); })})); spread(t194041, Q_83230); t194041->push(listed({Value(({ Value t194047 = element(b_83233, 0.0); (num(t194047) - ({ Value t194046 = element(element(u_83231, 0.0), 0.0); (num(t194046) * num(element(b_83233, 2.0))); })); })), Value(({ Value t194049 = element(b_83233, 1.0); (num(t194049) - ({ Value t194048 = element(element(u_83231, 0.0), 1.0); (num(t194048) * num(element(b_83233, 2.0))); })); }))})); Value{t194041}; }), Value(true)}; call(G.curve2_3603, undefined, t194040, uint32_t(2)); }))}; invoke(t194038, NM(162), SITE(124366), t194039, uint32_t(2)); }); });
}
}
Value Y_83225 = ({ const Value t194050 = a2_83221; ({ const Value t194051[] = {Value(function(w14187, "", 1, {}, 2))}; invoke(t194050, NM(41), SITE(124367), t194051, uint32_t(1)); }); }); double y02_83226 = (num(({ const Value t194052 = global(NM(39), SITE(124368)); ({ Arr* t194053 = array(1); spread(t194053, Y_83225); const Value t194053r = invoke(t194052, NM(259), SITE(124369), t194053->a, uint32_t(t194053->n)); keep(t194053); t194053r; }); })) - 8.0); double y12_83227 = num(add(({ const Value t194054 = global(NM(39), SITE(124370)); ({ Arr* t194055 = array(1); spread(t194055, Y_83225); const Value t194055r = invoke(t194054, NM(260), SITE(124371), t194055->a, uint32_t(t194055->n)); keep(t194055); t194055r; }); }), Value(8.0)));
(void)({ const Value t194056 = P14_83220; ({ const Value t194057[] = {d_83224, col_83222}; invoke(t194056, NM(76), SITE(124372), t194057, uint32_t(2)); }); });
(void)({ const Value t194058 = P14_83220; ({ const Value t194059[] = {d_83224, Value(y02_83226), Value(y12_83227), listed({listed({Value(0.0), TX(1415), Value(0.5)}), listed({Value(0.55), TX(1415), Value(0.1)}), listed({Value(0.8), TX(1558), Value(0.03)}), listed({Value(1.0), TX(1558), Value(0.14)})})}; invoke(t194058, NM(1776), SITE(124373), t194059, uint32_t(4)); }); });
(void)({ const Value t194060 = P14_83220; ({ const Value t194061[] = {d_83224, Value(0.4), TX(1415), Value(0.6)}; invoke(t194060, NM(1775), SITE(124374), t194061, uint32_t(4)); }); });
return undefined;
}
// CHROME 116713
Value w14191(const Call& c) { Globals& G = *now_; (void)c;     Value P14_83259 = c[0]; Value x_83260 = c[1]; Value y_83261 = c[2]; Value w_83262 = c[3]; Value h4_83263 = c[4]; 
(void)({ const Value t194117 = P14_83259; ({ const Value t194118[] = {({ const Value t194119[] = {x_83260, y_83261, w_83262, h4_83263}; call(G.box6_3610, undefined, t194119, uint32_t(4)); }), x_83260, add(x_83260, w_83262), G.SHINE_3628}; invoke(t194117, NM(1774), SITE(124403), t194118, uint32_t(4)); }); });
(void)({ const Value t194120 = P14_83259; ({ const Value t194121[] = {({ const Value t194122[] = {Value(((-num(x_83260)) - num(w_83262))), y_83261, w_83262, h4_83263}; call(G.box6_3610, undefined, t194122, uint32_t(4)); }), Value(((-num(x_83260)) - num(w_83262))), Value((-num(x_83260))), G.SHINE_3628}; invoke(t194120, NM(1774), SITE(124404), t194121, uint32_t(4)); }); });
return undefined;
}
// under4 116740
Value w14195(const Call& c) { (void)c;     Value P14_83282 = c[0]; 
const Value t194158 = listOf(get(get(P14_83282, NM(117), SITE(124416)), NM(32), SITE(124417))); Value r_83283 = element(t194158, 0.0); Value g_83284 = element(t194158, 1.0); Value b_83285 = element(t194158, 2.0);
return (less(b_83285, add(r_83283, Value(50.0)), 1) ? listed({Value(166.0), Value(173.0), Value(177.0)}) : (less(r_83283, add(g_83284, Value(80.0)), 1) ? listed({Value(214.0), Value(217.0), Value(218.0)}) : get(get(P14_83282, NM(117), SITE(124418)), NM(32), SITE(124419))));
}
// front 119920
Value w14313(const Call& c) { Globals& G = *now_; (void)c;     Value P14_83899 = c[0]; 
Value D9_83900 = ({ const Value t200275[] = {G.F35_3677}; call(G.sym_3656, undefined, t200275, uint32_t(1)); });
(void)({ const Value t200276 = P14_83899; ({ const Value t200277[] = {Value(74.6), Value(29.2), Value(18.5)}; invoke(t200276, NM(518), SITE(126551), t200277, uint32_t(3)); }); });
(void)({ const Value t200278 = P14_83899; ({ const Value t200279[] = {D9_83900}; invoke(t200278, NM(166), SITE(126552), t200279, uint32_t(1)); }); });
(void)({ const Value t200280[] = {P14_83899, D9_83900, Value(84.7), Value(19.0), Value(137.5)}; call(G.round11_3660, undefined, t200280, uint32_t(5)); });
(void)({ const Value t200281[] = {P14_83899, D9_83900, Value(21.0), Value(25.0), Value(30.0), TX(1346), Value(0.2)}; call(G.band4_3661, undefined, t200281, uint32_t(7)); });
Value W8_83901 = TX(11013);
(void)({ const Value t200282[] = {P14_83899, W8_83901, TX(11014), Value(92.0), Value(129.0), listed({listed({Value(34.0), Value(109.0), Value(21.0), Value(13.0)})})}; call(G.pane6_3663, undefined, t200282, uint32_t(6)); });
(void)({ const Value t200283 = P14_83899; ({ const Value t200284[] = {({ const Value t200285[] = {Value(0.0), Value(123.6), Value(20.0), Value(4.6), Value(1.4)}; call(G.box7_3659, undefined, t200285, uint32_t(5)); }), TX(1415), Value(0.8)}; invoke(t200283, NM(166), SITE(126553), t200284, uint32_t(3)); }); });
(void)({ const Value t200286 = P14_83899; ({ const Value t200287[] = {TX(11015), Value(0.9), TX(1415), Value(1.0)}; invoke(t200286, NM(168), SITE(126554), t200287, uint32_t(4)); }); });
(void)({ const Value t200288 = P14_83899; ({ const Value t200289[] = {TX(11016), Value(0.9), TX(1415), Value(1.0)}; invoke(t200288, NM(168), SITE(126555), t200289, uint32_t(4)); }); });
Value N8_83902 = TX(11017);
(void)({ const Value t200290 = P14_83899; ({ const Value t200291[] = {N8_83902, Value(68.0), Value(94.0), listed({listed({Value(0.0), TX(1346), Value(0.65)}), listed({Value(0.45), TX(1346), Value(0.3)}), listed({Value(1.0), TX(1407), Value(0.18)})})}; invoke(t200290, NM(201), SITE(126556), t200291, uint32_t(4)); }); });
(void)({ const Value t200292 = P14_83899; ({ const Value t200293[] = {TX(11018), Value(0.5), TX(2484), Value(0.8)}; invoke(t200292, NM(1775), SITE(126557), t200293, uint32_t(4)); }); });
(void)({ const Value t200294 = P14_83899; ({ const Value t200295[] = {TX(11019), Value(1.5), TX(1407), Value(0.28)}; invoke(t200294, NM(1775), SITE(126558), t200295, uint32_t(4)); }); });
(void)({ const Value t200296 = P14_83899; ({ const Value t200297[] = {({ const Value t200298[] = {Value(22.0), Value(87.0), Value(1.0), Value(0.6)}; call(G.ell_3658, undefined, t200298, uint32_t(4)); }), TX(1415), Value(0.8)}; invoke(t200296, NM(76), SITE(126559), t200297, uint32_t(3)); }); });
Value G15_83903 = TX(11020);
(void)({ const Value t200299 = P14_83899; ({ const Value t200300[] = {G15_83903, TX(2521)}; invoke(t200299, NM(166), SITE(126560), t200300, uint32_t(2)); }); });
(void)({ const Value t200301 = P14_83899; ({ const Value t200302[] = {G15_83903, Value(0.4), TX(2484), Value(0.8)}; invoke(t200301, NM(168), SITE(126561), t200302, uint32_t(4)); }); });
(void)({ const Value t200303 = P14_83899; ({ const Value t200304[] = {TX(11021), TX(1415)}; invoke(t200303, NM(166), SITE(126562), t200304, uint32_t(2)); }); });
for (Walk t200305(listed({Value(67.2), Value(70.8)})); t200305.next();) { Value y_83907 = t200305.now();
(void)({ const Value t200306 = P14_83899; ({ const Value t200307[] = {glue({TX(11022), y_83907, TX(11023), add(y_83907, Value(0.5)), TX(11024), add(y_83907, Value(0.5)), TX(11025), y_83907}), Value(1.1), TX(2503), Value(0.8)}; invoke(t200306, NM(168), SITE(126563), t200307, uint32_t(4)); }); });
}
Value L3_83904 = TX(11026);
(void)({ const Value t200308 = P14_83899; ({ const Value t200309[] = {L3_83904, TX(1415)}; invoke(t200308, NM(76), SITE(126564), t200309, uint32_t(2)); }); });
(void)({ const Value t200310 = P14_83899; ({ const Value t200311[] = {TX(11027), listed({Value(166.0), Value(176.0), Value(181.0)})}; invoke(t200310, NM(76), SITE(126565), t200311, uint32_t(2)); }); });
(void)({ const Value t200312 = P14_83899; ({ const Value t200313[] = {({ const Value t200314[] = {Value(54.4), Value(66.2), Value(5.8), Value(5.6)}; call(G.ell_3658, undefined, t200314, uint32_t(4)); }), listed({Value(104.0), Value(114.0), Value(120.0)})}; invoke(t200312, NM(76), SITE(126566), t200313, uint32_t(2)); }); });
(void)({ const Value t200315 = P14_83899; ({ const Value t200316[] = {TX(173), ({ const Value t200317[] = {Value(54.4), Value(66.2), Value(4.9), Value(4.8)}; call(G.ell_3658, undefined, t200317, uint32_t(4)); }), listed({Value(204.0), Value(212.0), Value(215.0)})}; invoke(t200315, NM(225), SITE(126567), t200316, uint32_t(3)); }); });
(void)({ const Value t200318 = P14_83899; ({ const Value t200319[] = {TX(11028), Value(0.35), TX(2503), Value(0.7)}; invoke(t200318, NM(1775), SITE(126568), t200319, uint32_t(4)); }); });
(void)({ const Value t200320 = P14_83899; ({ const Value t200321[] = {TX(1839), TX(11029), listed({Value(188.0), Value(194.0), Value(194.0)})}; invoke(t200320, NM(225), SITE(126569), t200321, uint32_t(3)); }); });
{ double x_83908 = 66.0;
for (; (x_83908 < 79.0); (void)(x_83908 = (x_83908 + 1.7))) {
(void)({ const Value t200323 = P14_83899; ({ const Value t200324[] = {glue({TX(1626), Value(x_83908), TX(11030), Value(x_83908), TX(25), Value((72.6 - (Jpow(Jmax(0.0, (x_83908 - 71.0)), 2.0) * 0.14)))}), Value(0.3), TX(2503), Value(0.55)}; invoke(t200323, NM(1775), SITE(126570), t200324, uint32_t(4)); }); });
} }
(void)({ const Value t200325 = P14_83899; ({ const Value t200326[] = {L3_83904, Value(0.45), TX(2484), Value(0.8)}; invoke(t200325, NM(1775), SITE(126571), t200326, uint32_t(4)); }); });
(void)({ const Value t200327 = P14_83899; ({ const Value t200328[] = {TX(11031), Value(0.4), TX(2484), Value(0.6)}; invoke(t200327, NM(1775), SITE(126572), t200328, uint32_t(4)); }); });
(void)({ const Value t200329 = P14_83899; ({ const Value t200330[] = {TX(11032), Value(54.6), Value(60.0), listed({listed({Value(0.0), TX(1346), Value(0.0)}), listed({Value(1.0), TX(1346), Value(0.4)})})}; invoke(t200329, NM(201), SITE(126573), t200330, uint32_t(4)); }); });
Value K_83905 = TX(11033);
(void)({ const Value t200331 = P14_83899; ({ const Value t200332[] = {K_83905, TX(2489)}; invoke(t200331, NM(76), SITE(126574), t200332, uint32_t(2)); }); });
(void)({ const Value t200333 = P14_83899; ({ const Value t200334[] = {K_83905, Value(47.0), Value(53.6), listed({listed({Value(0.0), TX(1415), Value(0.5)}), listed({Value(0.6), TX(1415), Value(0.0)}), listed({Value(1.0), listed({Value(88.0), Value(93.0), Value(97.0)}), Value(0.8)})})}; invoke(t200333, NM(1776), SITE(126575), t200334, uint32_t(4)); }); });
(void)({ const Value t200335 = P14_83899; ({ const Value t200336[] = {K_83905, Value(0.4), TX(2484), Value(0.7)}; invoke(t200335, NM(1775), SITE(126576), t200336, uint32_t(4)); }); });
Value M7_83906 = TX(11034);
(void)({ const Value t200337 = P14_83899; ({ const Value t200338[] = {M7_83906, TX(1415)}; invoke(t200337, NM(166), SITE(126577), t200338, uint32_t(2)); }); });
for (Walk t200339(listed({Value(31.6), Value(35.0)})); t200339.next();) { Value y_83909 = t200339.now();
(void)({ const Value t200340 = P14_83899; ({ const Value t200341[] = {glue({TX(11035), y_83909, TX(11036), y_83909}), Value(0.7), TX(2503), Value(0.5)}; invoke(t200340, NM(168), SITE(126578), t200341, uint32_t(4)); }); });
}
(void)({ const Value t200342 = P14_83899; ({ const Value t200343[] = {M7_83906, Value(0.45), TX(2484), Value(0.7)}; invoke(t200342, NM(168), SITE(126579), t200343, uint32_t(4)); }); });
(void)({ const Value t200344 = P14_83899; ({ const Value t200345[] = {({ const Value t200346[] = {Value(0.0), Value(44.6), Value(53.4), Value(12.4), Value(0.6)}; call(G.box7_3659, undefined, t200346, uint32_t(5)); }), TX(1415)}; invoke(t200344, NM(166), SITE(126580), t200345, uint32_t(2)); }); });
(void)({ const Value t200347 = P14_83899; ({ const Value t200348[] = {Value(0.0), Value(44.6), Value(52.0), Value(11.0)}; invoke(t200347, NM(547), SITE(126581), t200348, uint32_t(4)); }); });
return undefined;
}
// draw 120312
Value w14326(const Call& c) { Globals& G = *now_; (void)c;     Value P14_83979 = c[0]; 
(void)({ const Value t200957 = P14_83979; ({ const Value t200958[] = {({ const Value t200959[] = {Value(0.0), Value(0.0), Value(18.6)}; call(G.ell_3658, undefined, t200959, uint32_t(3)); }), Value(3.4), listed({Value(30.0), Value(32.0), Value(35.0)}), Value(1.0)}; invoke(t200957, NM(168), SITE(126825), t200958, uint32_t(4)); }); });
(void)({ const Value t200960 = P14_83979; ({ const Value t200961[] = {({ const Value t200962[] = {Value(0.0), Value(0.0), Value(19.5)}; call(G.ell_3658, undefined, t200962, uint32_t(3)); }), Value(0.6), listed({Value(96.0), Value(100.0), Value(106.0)}), Value(0.5)}; invoke(t200960, NM(168), SITE(126826), t200961, uint32_t(4)); }); });
Value H6_83980 = TX(11173);
(void)({ const Value t200963 = P14_83979; ({ const Value t200964[] = {H6_83980, listed({Value(42.0), Value(44.0), Value(48.0)})}; invoke(t200963, NM(166), SITE(126827), t200964, uint32_t(2)); }); });
(void)({ const Value t200965 = P14_83979; ({ const Value t200966[] = {H6_83980, Value((-17.0)), Value(5.0), listed({listed({Value(0.0), TX(1415), Value(0.35)}), listed({Value(0.6), TX(1415), Value(0.0)}), listed({Value(1.0), listed({Value(98.0), Value(102.0), Value(108.0)}), Value(0.6)})})}; invoke(t200965, NM(201), SITE(126828), t200966, uint32_t(4)); }); });
(void)({ const Value t200967 = P14_83979; ({ const Value t200968[] = {H6_83980, Value(0.4), TX(1415), Value(0.7)}; invoke(t200967, NM(168), SITE(126829), t200968, uint32_t(4)); }); });
(void)({ const Value t200969 = P14_83979; ({ const Value t200970[] = {({ const Value t200971[] = {Value(0.0), Value((-0.6)), Value(11.0), Value(9.0), Value(2.0)}; call(G.box7_3659, undefined, t200971, uint32_t(5)); }), Value(0.4), TX(1415), Value(0.6)}; invoke(t200969, NM(168), SITE(126830), t200970, uint32_t(4)); }); });
(void)({ const Value t200972 = P14_83979; ({ const Value t200973[] = {({ const Value t200974[] = {Value(0.0), Value((-0.6)), Value(2.6)}; call(G.ell_3658, undefined, t200974, uint32_t(3)); }), listed({Value(32.0), Value(34.0), Value(37.0)})}; invoke(t200972, NM(166), SITE(126831), t200973, uint32_t(2)); }); });
return undefined;
}
// wood2 122295
Value w14416(const Call& c) { (void)c;     Value P14_84505 = c[0]; Value d_84506 = c[1]; Value x02_84507 = c[2]; Value x12_84508 = c[3]; Value y02_84509 = c[4]; Value y12_84510 = c[5]; 
(void)({ const Value t204402 = P14_84505; ({ const Value t204403[] = {d_84506, y02_84509, y12_84510, listed({listed({Value(0.0), listed({Value(62.0), Value(33.0), Value(19.0)})}), listed({Value(0.55), listed({Value(98.0), Value(55.0), Value(31.0)})}), listed({Value(1.0), listed({Value(84.0), Value(46.0), Value(26.0)})})})}; invoke(t204402, NM(201), SITE(128167), t204403, uint32_t(4)); }); });
Value c2_84511 = get(P14_84505, NM(110), SITE(128168));
(void)({ const Value t204404 = c2_84511; invoke(t204404, NM(54), SITE(128169), nullptr, uint32_t(0)); });
(void)({ const Value t204405 = c2_84511; ({ const Value t204406[] = {({ const Value t204407[] = {d_84506}; construct(global(NM(348), SITE(128170)), t204407, uint32_t(1)); })}; invoke(t204405, NM(262), SITE(128171), t204406, uint32_t(1)); }); });
{ Value y_84512 = add(y02_84509, Value(0.5)); double i_84513 = 0.0;
for (; less(y_84512, y12_84510, 0); (void)(y_84512 = add(y_84512, Value(0.72))), (i_84513 = (i_84513 + 1.0))) {
(void)({ const Value t204409 = P14_84505; ({ const Value t204410[] = {glue({TX(1626), x02_84507, TX(25), y_84512, TX(2497), add(x02_84507, Value(((num(x12_84508) - num(x02_84507)) * 0.3))), TX(25), ({ Value t204411 = y_84512; add(t204411, Value((std::sin((i_84513 * 1.7)) * 0.7))); }), TX(190), add(x02_84507, Value(((num(x12_84508) - num(x02_84507)) * 0.7))), TX(25), Value(({ Value t204412 = y_84512; (num(t204412) - (std::cos((i_84513 * 2.3)) * 0.7)); })), TX(190), x12_84508, TX(25), ({ Value t204413 = y_84512; add(t204413, Value((std::sin(i_84513) * 0.3))); })}), Value(0.22), (truthy(Jmod(i_84513, 3.0)) ? listed({Value(48.0), Value(25.0), Value(14.0)}) : listed({Value(128.0), Value(78.0), Value(46.0)})), Value(0.4)}; invoke(t204409, NM(168), SITE(128172), t204410, uint32_t(4)); }); });
} }
(void)({ const Value t204414 = c2_84511; invoke(t204414, NM(61), SITE(128173), nullptr, uint32_t(0)); });
return undefined;
}
// front 122835
Value w14441(const Call& c) { Globals& G = *now_; (void)c;     Value P14_84691 = c[0]; 
Value D9_84692 = ({ const Value t205338[] = {G.F38_3730}; call(G.sym_3656, undefined, t205338, uint32_t(1)); });
(void)({ const Value t205339 = P14_84691; ({ const Value t205340[] = {Value(64.0), Value(34.0), Value(16.4)}; invoke(t205339, NM(518), SITE(128527), t205340, uint32_t(3)); }); });
(void)({ const Value t205341[] = {P14_84691, Value(100.0), Value(13.0), Value(26.0)}; call(G.under5_3662, undefined, t205341, uint32_t(4)); });
(void)({ const Value t205342 = P14_84691; ({ const Value t205343[] = {({ const Value t205344[] = {Value(0.0), Value(18.0), Value(44.0), Value(9.0), Value(3.0)}; call(G.box7_3659, undefined, t205344, uint32_t(5)); }), listed({Value(22.0), Value(24.0), Value(25.0)})}; invoke(t205342, NM(166), SITE(128528), t205343, uint32_t(2)); }); });
(void)({ const Value t205345 = P14_84691; ({ const Value t205346[] = {D9_84692}; invoke(t205345, NM(166), SITE(128529), t205346, uint32_t(1)); }); });
(void)({ const Value t205347[] = {P14_84691, D9_84692, Value(82.8), Value(24.0), Value(122.2)}; call(G.round11_3660, undefined, t205347, uint32_t(5)); });
Value W8_84693 = TX(12030);
(void)({ const Value t205348[] = {P14_84691, W8_84693, TX(12031), Value(86.0), Value(117.0), listed({listed({Value(33.0), Value(97.0), Value(18.0), Value(11.0)})})}; call(G.pane6_3663, undefined, t205348, uint32_t(6)); });
(void)({ const Value t205349 = P14_84691; ({ const Value t205350[] = {W8_84693, Value(0.9), TX(1414), Value(0.95)}; invoke(t205349, NM(168), SITE(128530), t205350, uint32_t(4)); }); });
(void)({ const Value t205351 = P14_84691; ({ const Value t205352[] = {W8_84693, Value(0.25), TX(2484), Value(0.45)}; invoke(t205351, NM(168), SITE(128531), t205352, uint32_t(4)); }); });
(void)({ const Value t205353 = P14_84691; ({ const Value t205354[] = {({ const Value t205355[] = {Value(0.0), Value(108.4), Value(16.0), Value(5.0), Value(1.4)}; call(G.box7_3659, undefined, t205355, uint32_t(5)); }), TX(1415), Value(0.8)}; invoke(t205353, NM(166), SITE(128532), t205354, uint32_t(3)); }); });
for (Walk t205356(listed({Value((-30.0)), Value(2.0), Value(34.0)})); t205356.next();) { Value x_84700 = t205356.now();
{
(void)({ const Value t205357 = P14_84691; ({ const Value t205358[] = {glue({TX(1626), x_84700, TX(12032), Value((num(x_84700) - 21.0)), TX(12033)}), Value(0.7), TX(2521), Value(1.0)}; invoke(t205357, NM(168), SITE(128533), t205358, uint32_t(4)); }); });
(void)({ const Value t205359 = P14_84691; ({ const Value t205360[] = {glue({TX(1626), Value((num(x_84700) - 24.0)), TX(12034), Value((num(x_84700) - 2.0)), TX(12035)}), Value(0.5), TX(1415), Value(0.8)}; invoke(t205359, NM(168), SITE(128534), t205360, uint32_t(4)); }); });
}
}
Value N8_84694 = TX(12036);
(void)({ const Value t205361 = P14_84691; ({ const Value t205362[] = {N8_84694}; invoke(t205361, NM(166), SITE(128535), t205362, uint32_t(1)); }); });
(void)({ const Value t205363 = P14_84691; ({ const Value t205364[] = {N8_84694, Value(50.0), Value(89.0), listed({listed({Value(0.0), TX(1407), Value(0.1)}), listed({Value(0.5), TX(1346), Value(0.12)}), listed({Value(1.0), TX(1346), Value(0.5)})})}; invoke(t205363, NM(201), SITE(128536), t205364, uint32_t(4)); }); });
(void)({ const Value t205365 = P14_84691; ({ const Value t205366[] = {TX(12037), Value(0.45), TX(2484), Value(0.55)}; invoke(t205365, NM(168), SITE(128537), t205366, uint32_t(4)); }); });
(void)({ const Value t205367 = P14_84691; ({ const Value t205368[] = {TX(12038), Value(56.0), Value(85.0), listed({listed({Value(0.0), TX(1407), Value(0.04)}), listed({Value(1.0), TX(1407), Value(0.3)})})}; invoke(t205367, NM(1776), SITE(128538), t205368, uint32_t(4)); }); });
(void)({ const Value t205369 = P14_84691; ({ const Value t205370[] = {TX(12039), Value(66.0), Value(87.0), listed({listed({Value(0.0), TX(1407), Value(0.04)}), listed({Value(1.0), TX(1407), Value(0.26)})})}; invoke(t205369, NM(1776), SITE(128539), t205370, uint32_t(4)); }); });
(void)({ const Value t205371 = P14_84691; ({ const Value t205372[] = {TX(12040), Value(72.0), Value(89.0), listed({listed({Value(0.0), TX(1346), Value(0.1)}), listed({Value(1.0), TX(1346), Value(0.5)})})}; invoke(t205371, NM(201), SITE(128540), t205372, uint32_t(4)); }); });
(void)({ const Value t205373 = P14_84691; ({ const Value t205374[] = {TX(12041), Value(76.0), Value(87.0), listed({listed({Value(0.0), TX(1346), Value(0.1)}), listed({Value(1.0), TX(1346), Value(0.5)})})}; invoke(t205373, NM(1776), SITE(128541), t205374, uint32_t(4)); }); });
{ double i_84701 = 0.0;
for (; (i_84701 < 5.0); (i_84701 = (i_84701 + 1.0))) {
(void)({ const Value t205376 = P14_84691; ({ const Value t205377[] = {glue({TX(12042), Value((80.0 + (i_84701 * 1.0))), TX(12043), Value((79.0 + (i_84701 * 0.95)))}), Value(0.4), TX(1407), Value(0.75)}; invoke(t205376, NM(1775), SITE(128542), t205377, uint32_t(4)); }); });
} }
(void)({ const Value t205378 = P14_84691; ({ const Value t205379[] = {TX(12044), Value(0.3), TX(1407), Value(0.3)}; invoke(t205378, NM(1775), SITE(128543), t205379, uint32_t(4)); }); });
Value M7_84695 = TX(12045);
(void)({ const Value t205380 = P14_84691; ({ const Value t205381[] = {TX(12046), Value(28.0), Value(56.0), listed({listed({Value(0.0), TX(1346), Value(0.4)}), listed({Value(0.5), TX(1407), Value(0.1)}), listed({Value(1.0), TX(1407), Value(0.34)})})}; invoke(t205380, NM(201), SITE(128544), t205381, uint32_t(4)); }); });
(void)({ const Value t205382 = P14_84691; ({ const Value t205383[] = {M7_84695, listed({Value(15.0), Value(17.0), Value(18.0)})}; invoke(t205382, NM(166), SITE(128545), t205383, uint32_t(2)); }); });
(void)({ const Value t205384 = P14_84691; ({ const Value t205385[] = {M7_84695, Value(31.0), Value(53.0), listed({listed({Value(0.0), listed({Value(58.0), Value(62.0), Value(64.0)}), Value(0.8)}), listed({Value(0.4), TX(1415), Value(0.4)}), listed({Value(1.0), TX(1415), Value(1.0)})})}; invoke(t205384, NM(201), SITE(128546), t205385, uint32_t(4)); }); });
(void)({ const Value t205386 = P14_84691; ({ const Value t205387[] = {M7_84695, Value(0.5), TX(2484), Value(0.85)}; invoke(t205386, NM(168), SITE(128547), t205387, uint32_t(4)); }); });
(void)({ const Value t205388 = P14_84691; ({ const Value t205389[] = {TX(12047), TX(1414)}; invoke(t205388, NM(166), SITE(128548), t205389, uint32_t(2)); }); });
(void)({ const Value t205390 = P14_84691; ({ const Value t205391[] = {TX(12048), Value(0.3), TX(2484), Value(0.7)}; invoke(t205390, NM(168), SITE(128549), t205391, uint32_t(4)); }); });
(void)({ const Value t205392 = P14_84691; ({ const Value t205393[] = {({ const Value t205394[] = {Value(0.0), Value(42.2), Value(3.0)}; call(G.ell_3658, undefined, t205394, uint32_t(3)); }), TX(1414)}; invoke(t205392, NM(166), SITE(128550), t205393, uint32_t(2)); }); });
(void)({ const Value t205395 = P14_84691; ({ const Value t205396[] = {({ const Value t205397[] = {Value(0.0), Value(42.2), Value(2.3)}; call(G.ell_3658, undefined, t205397, uint32_t(3)); }), listed({Value(128.0), Value(24.0), Value(26.0)})}; invoke(t205395, NM(166), SITE(128551), t205396, uint32_t(2)); }); });
(void)({ const Value t205398 = P14_84691; ({ const Value t205399[] = {({ const Value t205400[] = {Value(0.0), Value(42.2), Value(3.0)}; call(G.ell_3658, undefined, t205400, uint32_t(3)); }), Value(0.3), TX(2484), Value(0.7)}; invoke(t205398, NM(168), SITE(128552), t205399, uint32_t(4)); }); });
Value G15_84696 = TX(12049);
(void)({ const Value t205401 = P14_84691; ({ const Value t205402[] = {G15_84696, TX(1414)}; invoke(t205401, NM(76), SITE(128553), t205402, uint32_t(2)); }); });
(void)({ const Value t205403 = P14_84691; ({ const Value t205404[] = {G15_84696, Value(0.4), TX(2484), Value(0.8)}; invoke(t205403, NM(1775), SITE(128554), t205404, uint32_t(4)); }); });
Value H6_84697 = TX(12050);
(void)({ const Value t205405 = P14_84691; ({ const Value t205406[] = {H6_84697, TX(1437)}; invoke(t205405, NM(76), SITE(128555), t205406, uint32_t(2)); }); });
(void)({ const Value t205407 = P14_84691; ({ const Value t205408[] = {H6_84697, Value(53.0), Value(74.0), listed({listed({Value(0.0), TX(1407), Value(0.15)}), listed({Value(0.5), TX(1407), Value(0.5)}), listed({Value(1.0), TX(1749), Value(0.8)})})}; invoke(t205407, NM(1776), SITE(128556), t205408, uint32_t(4)); }); });
(void)({ const Value t205409 = P14_84691; ({ const Value t205410[] = {({ const Value t205411[] = {Value(57.6), Value(64.6), Value(8.2)}; call(G.ell_3658, undefined, t205411, uint32_t(3)); }), TX(1414)}; invoke(t205409, NM(76), SITE(128557), t205410, uint32_t(2)); }); });
(void)({ const Value t205412 = P14_84691; ({ const Value t205413[] = {({ const Value t205414[] = {Value(57.6), Value(64.6), Value(8.2)}; call(G.ell_3658, undefined, t205414, uint32_t(3)); }), Value(0.4), TX(2484), Value(0.7)}; invoke(t205412, NM(1775), SITE(128558), t205413, uint32_t(4)); }); });
(void)({ const Value t205415 = P14_84691; ({ const Value t205416[] = {TX(173), ({ const Value t205417[] = {Value(57.6), Value(64.6), Value(7.0)}; call(G.ell_3658, undefined, t205417, uint32_t(3)); })}; invoke(t205415, NM(225), SITE(128559), t205416, uint32_t(2)); }); });
{ double x_84702 = 52.0;
for (; (x_84702 < 64.0); (void)(x_84702 = (x_84702 + 1.7))) {
(void)({ const Value t205419 = P14_84691; ({ const Value t205420[] = {glue({TX(1626), Value(x_84702), TX(12051), Value(x_84702), TX(12052)}), Value(0.18), TX(2503), Value(0.55)}; invoke(t205419, NM(1775), SITE(128560), t205420, uint32_t(4)); }); });
} }
(void)({ const Value t205421 = P14_84691; ({ const Value t205422[] = {H6_84697, Value(53.0), Value(74.0), listed({listed({Value(0.0), TX(1558), Value(0.0)}), listed({Value(0.55), TX(1558), Value(0.06)}), listed({Value(0.6), TX(1558), Value(0.3)}), listed({Value(1.0), TX(1558), Value(0.12)})})}; invoke(t205421, NM(1776), SITE(128561), t205422, uint32_t(4)); }); });
(void)({ const Value t205423 = P14_84691; ({ const Value t205424[] = {TX(12053), Value(0.5), TX(1558), Value(0.7)}; invoke(t205423, NM(1775), SITE(128562), t205424, uint32_t(4)); }); });
Value U2_84698 = TX(12054);
(void)({ const Value t205425 = P14_84691; ({ const Value t205426[] = {U2_84698, TX(1414)}; invoke(t205425, NM(76), SITE(128563), t205426, uint32_t(2)); }); });
(void)({ const Value t205427 = P14_84691; ({ const Value t205428[] = {U2_84698, Value(38.0), Value(46.0), listed({listed({Value(0.0), TX(2484), Value(0.7)}), listed({Value(0.3), TX(2503), Value(0.5)}), listed({Value(0.6), TX(1558), Value(0.8)}), listed({Value(1.0), TX(1558), Value(0.2)})})}; invoke(t205427, NM(1776), SITE(128564), t205428, uint32_t(4)); }); });
(void)({ const Value t205429 = P14_84691; ({ const Value t205430[] = {U2_84698, Value(0.4), TX(2484), Value(0.7)}; invoke(t205429, NM(1775), SITE(128565), t205430, uint32_t(4)); }); });
Value I2_84699 = TX(12055);
(void)({ const Value t205431 = P14_84691; ({ const Value t205432[] = {I2_84699, TX(1414)}; invoke(t205431, NM(76), SITE(128566), t205432, uint32_t(2)); }); });
(void)({ const Value t205433 = P14_84691; ({ const Value t205434[] = {I2_84699, Value(0.35), TX(2484), Value(0.7)}; invoke(t205433, NM(1775), SITE(128567), t205434, uint32_t(4)); }); });
(void)({ const Value t205435 = P14_84691; ({ const Value t205436[] = {TX(1839), TX(12056), listed({Value(232.0), Value(134.0), Value(40.0)})}; invoke(t205435, NM(225), SITE(128568), t205436, uint32_t(3)); }); });
(void)({ const Value t205437 = P14_84691; ({ const Value t205438[] = {TX(8540), TX(12057)}; invoke(t205437, NM(225), SITE(128569), t205438, uint32_t(2)); }); });
(void)({ const Value t205439[] = {P14_84691, Value(39.4), Value(31.6), Value(51.0)}; call(G.horn_3731, undefined, t205439, uint32_t(4)); });
(void)({ const Value t205440 = P14_84691; ({ const Value t205441[] = {TX(12058), Value(21.0), Value(42.0), listed({listed({Value(0.0), TX(1749), Value(0.4)}), listed({Value(1.0), TX(1407), Value(0.05)})})}; invoke(t205440, NM(1776), SITE(128570), t205441, uint32_t(4)); }); });
(void)({ const Value t205442 = P14_84691; ({ const Value t205443[] = {({ const Value t205444[] = {Value(0.0), Value(26.4), Value(45.0), Value(10.4), Value(0.6)}; call(G.box7_3659, undefined, t205444, uint32_t(5)); }), TX(1415)}; invoke(t205442, NM(166), SITE(128571), t205443, uint32_t(2)); }); });
(void)({ const Value t205445 = P14_84691; ({ const Value t205446[] = {Value(0.0), Value(26.4), Value(44.0), Value(9.6)}; invoke(t205445, NM(547), SITE(128572), t205446, uint32_t(4)); }); });
return undefined;
}
// rear 123458
Value w14458(const Call& c) { Globals& G = *now_; (void)c;     Value P14_84851 = c[0]; 
Value D9_84852 = ({ const Value t206450[] = {G.B42_3732}; call(G.sym_3656, undefined, t206450, uint32_t(1)); });
(void)({ const Value t206451 = P14_84851; ({ const Value t206452[] = {Value(75.4), Value(35.8), Value(31.5)}; invoke(t206451, NM(518), SITE(128969), t206452, uint32_t(3)); }); });
(void)({ const Value t206453[] = {P14_84851, Value(122.0), Value(13.0), Value(34.0)}; call(G.under5_3662, undefined, t206453, uint32_t(4)); });
(void)({ const Value t206454 = P14_84851; ({ const Value t206455[] = {D9_84852}; invoke(t206454, NM(166), SITE(128970), t206455, uint32_t(1)); }); });
(void)({ const Value t206456[] = {P14_84851, D9_84852, Value(91.0), Value(21.0), Value(113.6)}; call(G.round11_3660, undefined, t206456, uint32_t(5)); });
(void)({ const Value t206457[] = {P14_84851, D9_84852, Value(76.0), Value(84.0), Value(90.0), TX(1346), Value(0.4)}; call(G.band4_3661, undefined, t206457, uint32_t(7)); });
(void)({ const Value t206458 = P14_84851; ({ const Value t206459[] = {TX(12250), listed({Value(20.0), Value(26.0), Value(30.0)})}; invoke(t206458, NM(76), SITE(128971), t206459, uint32_t(2)); }); });
(void)({ const Value t206460 = P14_84851; ({ const Value t206461[] = {TX(12251), Value(0.5), TX(2484), Value(0.5)}; invoke(t206460, NM(1775), SITE(128972), t206461, uint32_t(4)); }); });
Value V3_84853 = TX(12252);
(void)({ const Value t206462 = P14_84851; ({ const Value t206463[] = {V3_84853, TX(1415)}; invoke(t206462, NM(76), SITE(128973), t206463, uint32_t(2)); }); });
(void)({ const Value t206464 = P14_84851; ({ const Value t206465[] = {V3_84853, Value(88.0), Value(110.0), listed({listed({Value(0.0), listed({Value(28.0), Value(34.0), Value(38.0)})}), listed({Value(0.5), listed({Value(48.0), Value(60.0), Value(68.0)})}), listed({Value(1.0), listed({Value(96.0), Value(112.0), Value(122.0)})})})}; invoke(t206464, NM(1776), SITE(128974), t206465, uint32_t(4)); }); });
(void)({ const Value t206466 = P14_84851; ({ const Value t206467[] = {V3_84853, Value(0.7), TX(1415), Value(0.95)}; invoke(t206466, NM(1775), SITE(128975), t206467, uint32_t(4)); }); });
{ double y_84858 = 91.0;
for (; (y_84858 < 107.0); (void)(y_84858 = (y_84858 + 2.6))) {
(void)({ const Value t206469 = P14_84851; ({ const Value t206470[] = {glue({TX(1626), Value((12.0 - ((y_84858 - 89.0) * 0.16))), TX(25), Value(y_84858), TX(2481), Value((53.0 - ((y_84858 - 90.0) * 0.62))), TX(25), Value((y_84858 + 0.3))}), Value(0.2), TX(1415), Value(0.5)}; invoke(t206469, NM(1775), SITE(128976), t206470, uint32_t(4)); }); });
} }
Value K_84854 = TX(12253);
(void)({ const Value t206471 = P14_84851; ({ const Value t206472[] = {K_84854}; invoke(t206471, NM(166), SITE(128977), t206472, uint32_t(1)); }); });
(void)({ const Value t206473 = P14_84851; ({ const Value t206474[] = {K_84854, Value(88.0), Value(112.0), listed({listed({Value(0.0), TX(1346), Value(0.1)}), listed({Value(1.0), TX(1346), Value(0.5)})})}; invoke(t206473, NM(201), SITE(128978), t206474, uint32_t(4)); }); });
(void)({ const Value t206475 = P14_84851; ({ const Value t206476[] = {TX(12254), Value(0.4), TX(2484), Value(0.6)}; invoke(t206475, NM(168), SITE(128979), t206476, uint32_t(4)); }); });
for (Walk t206477(listed({Value(95.0), Value(102.4)})); t206477.next();) { Value y_84859 = t206477.now();
(void)({ const Value t206478 = P14_84851; ({ const Value t206479[] = {glue({TX(12255), y_84859, TX(12256), y_84859, TX(12257), add(y_84859, Value(4.6)), TX(12258), add(y_84859, Value(4.6)), TX(2482)}), TX(1415), Value(0.92)}; invoke(t206478, NM(166), SITE(128980), t206479, uint32_t(3)); }); });
}
Value J4_84855 = TX(12259);
(void)({ const Value t206480 = P14_84851; ({ const Value t206481[] = {J4_84855, listed({Value(22.0), Value(25.0), Value(27.0)})}; invoke(t206480, NM(166), SITE(128981), t206481, uint32_t(2)); }); });
{ double x_84860 = (-23.0);
for (; (x_84860 < 24.0); (void)(x_84860 = (x_84860 + 1.8))) {
(void)({ const Value t206483 = P14_84851; ({ const Value t206484[] = {glue({TX(1626), Value(x_84860), TX(12260), Value((x_84860 * 1.03)), TX(12261)}), Value(0.3), listed({Value(76.0), Value(82.0), Value(87.0)}), Value(0.6)}; invoke(t206483, NM(168), SITE(128982), t206484, uint32_t(4)); }); });
} }
(void)({ const Value t206485 = P14_84851; ({ const Value t206486[] = {J4_84855, Value(0.4), TX(2484), Value(0.7)}; invoke(t206485, NM(168), SITE(128983), t206486, uint32_t(4)); }); });
for (Walk t206487(listed({listed({Value(31.0), Value(42.0)}), listed({Value(46.0), Value(54.0)})})); t206487.next();) { const Value t206488 = listOf(t206487.now()); Value a2_84861 = element(t206488, 0.0); Value b_84862 = element(t206488, 1.0);
(void)({ const Value t206489 = P14_84851; ({ const Value t206490[] = {glue({TX(1626), a2_84861, TX(12262), b_84862, TX(12263), Value((num(b_84862) - 1.0)), TX(12264), add(a2_84861, Value(1.0)), TX(12265)}), TX(1415), Value(0.85)}; invoke(t206489, NM(76), SITE(128984), t206490, uint32_t(3)); }); });
}
(void)({ const Value t206491 = P14_84851; ({ const Value t206492[] = {TX(12266), Value(0.55), TX(2484), Value(0.7)}; invoke(t206491, NM(168), SITE(128985), t206492, uint32_t(4)); }); });
Value G15_84856 = ({ const Value t206493[] = {TX(12267)}; call(G.sym_3656, undefined, t206493, uint32_t(1)); });
(void)({ const Value t206494 = P14_84851; ({ const Value t206495[] = {G15_84856, listed({Value(15.0), Value(17.0), Value(18.0)})}; invoke(t206494, NM(166), SITE(128986), t206495, uint32_t(2)); }); });
(void)({ const Value t206496 = P14_84851; ({ const Value t206497[] = {G15_84856, Value(62.0), Value(81.0), listed({listed({Value(0.0), listed({Value(50.0), Value(54.0), Value(57.0)}), Value(0.5)}), listed({Value(0.6), TX(1415), Value(0.3)}), listed({Value(1.0), TX(1415), Value(1.0)})})}; invoke(t206496, NM(201), SITE(128987), t206497, uint32_t(4)); }); });
{ double y_84863 = 64.0;
for (; (y_84863 < 80.0); (void)(y_84863 = (y_84863 + 1.5))) {
(void)({ const Value t206499 = P14_84851; ({ const Value t206500[] = {glue({TX(12268), Value(y_84863), TX(11602), Value(y_84863)}), Value(0.42), listed({Value(82.0), Value(88.0), Value(92.0)}), Value(0.6)}; invoke(t206499, NM(168), SITE(128988), t206500, uint32_t(4)); }); });
} }
{ double x_84864 = 6.0;
for (; (x_84864 < 47.0); (void)(x_84864 = (x_84864 + 8.0))) {
(void)({ const Value t206502 = P14_84851; ({ const Value t206503[] = {glue({TX(1626), Value(x_84864), TX(12269), Value(x_84864), TX(12270)}), Value(0.4), TX(1415), Value(0.8)}; invoke(t206502, NM(1775), SITE(128989), t206503, uint32_t(4)); }); });
} }
(void)({ const Value t206504 = P14_84851; ({ const Value t206505[] = {G15_84856, Value(0.5), TX(2484), Value(0.8)}; invoke(t206504, NM(168), SITE(128990), t206505, uint32_t(4)); }); });
for (Walk t206506(listed({listed({Value(56.6), listed({Value(150.0), Value(24.0), Value(26.0)}), TX(23)}), listed({Value(73.4), listed({Value(206.0), Value(82.0), Value(38.0)}), TX(1839)})})); t206506.next();) { const Value t206507 = listOf(t206506.now()); Value x_84865 = element(t206507, 0.0); Value col_84866 = element(t206507, 1.0); Value on13_84867 = element(t206507, 2.0);
{
(void)({ const Value t206508 = P14_84851; ({ const Value t206509[] = {({ const Value t206510[] = {x_84865, Value(71.6), Value(7.9)}; call(G.ell_3658, undefined, t206510, uint32_t(3)); }), TX(1415)}; invoke(t206508, NM(76), SITE(128991), t206509, uint32_t(2)); }); });
(void)({ const Value t206511 = P14_84851; ({ const Value t206512[] = {on13_84867, ({ const Value t206513[] = {x_84865, Value(71.6), Value(7.3)}; call(G.ell_3658, undefined, t206513, uint32_t(3)); }), col_84866}; invoke(t206511, NM(225), SITE(128992), t206512, uint32_t(3)); }); });
if (equal(on13_84867, TX(1839))) {
(void)({ const Value t206514 = P14_84851; ({ const Value t206515[] = {TX(23), ({ const Value t206516[] = {x_84865, Value(71.6), Value(3.4)}; call(G.ell_3658, undefined, t206516, uint32_t(3)); }), listed({Value(170.0), Value(40.0), Value(30.0)})}; invoke(t206514, NM(225), SITE(128993), t206515, uint32_t(3)); }); });
}
(void)({ const Value t206517 = P14_84851; ({ const Value t206518[] = {({ const Value t206519[] = {x_84865, Value(71.6), Value(7.3)}; call(G.ell_3658, undefined, t206519, uint32_t(3)); }), Value(64.0), Value(79.0), listed({listed({Value(0.0), TX(1415), Value(0.3)}), listed({Value(0.55), TX(1415), Value(0.0)}), listed({Value(1.0), TX(1558), Value(0.2)})})}; invoke(t206517, NM(1776), SITE(128994), t206518, uint32_t(4)); }); });
(void)({ const Value t206520 = P14_84851; ({ const Value t206521[] = {({ const Value t206522[] = {x_84865, Value(71.6), Value(7.3)}; call(G.ell_3658, undefined, t206522, uint32_t(3)); }), Value(0.4), listed({Value(54.0), Value(14.0), Value(14.0)}), Value(0.8)}; invoke(t206520, NM(1775), SITE(128995), t206521, uint32_t(4)); }); });
(void)({ const Value t206523 = P14_84851; ({ const Value t206524[] = {({ const Value t206525[] = {x_84865, Value(71.6), Value(4.6)}; call(G.ell_3658, undefined, t206525, uint32_t(3)); }), Value(0.25), TX(1415), Value(0.4)}; invoke(t206523, NM(1775), SITE(128996), t206524, uint32_t(4)); }); });
(void)({ const Value t206526 = P14_84851; ({ const Value t206527[] = {({ const Value t206528[] = {Value((num(x_84865) - 2.0)), Value(74.8), Value(2.0), Value(1.1)}; call(G.ell_3658, undefined, t206528, uint32_t(4)); }), TX(1558), Value(0.3)}; invoke(t206526, NM(76), SITE(128997), t206527, uint32_t(3)); }); });
}
}
(void)({ const Value t206529 = P14_84851; ({ const Value t206530[] = {Value(0.0), Value(71.4), Value(52.0), Value(11.0)}; invoke(t206529, NM(547), SITE(128998), t206530, uint32_t(4)); }); });
for (Walk t206531(listed({Value(57.6), Value(52.0)})); t206531.next();) { Value y_84868 = t206531.now();
{
for (Walk t206532(listed({listed({Value(4.0), Value(40.0)}), listed({Value(45.0), Value(80.0)})})); t206532.next();) { const Value t206533 = listOf(t206532.now()); Value a2_84869 = element(t206533, 0.0); Value b_84870 = element(t206533, 1.0);
{
(void)({ const Value t206534 = P14_84851; ({ const Value t206535[] = {glue({TX(1626), add(a2_84869, Value(1.0)), TX(25), Value((num(y_84868) - 1.5)), TX(2481), Value((num(b_84870) - (less(y_84868, Value(55.0), 0) ? 1.6 : 0.6))), TX(25), Value((num(y_84868) - 1.5)), TX(2497), add(b_84870, Value(0.6)), TX(25), Value((num(y_84868) - 0.6)), TX(190), add(b_84870, Value(0.6)), TX(25), add(y_84868, Value(0.8)), TX(190), Value((num(b_84870) - 0.4)), TX(25), add(y_84868, Value(1.5)), TX(2481), add(a2_84869, Value(1.0)), TX(25), add(y_84868, Value(1.5)), TX(2497), Value((num(a2_84869) - 0.4)), TX(25), add(y_84868, Value(0.8)), TX(190), Value((num(a2_84869) - 0.4)), TX(25), Value((num(y_84868) - 0.8)), TX(190), add(a2_84869, Value(1.0)), TX(25), Value((num(y_84868) - 1.5)), TX(2482)}), TX(1415), Value(0.94)}; invoke(t206534, NM(76), SITE(128999), t206535, uint32_t(3)); }); });
(void)({ const Value t206536 = P14_84851; ({ const Value t206537[] = {glue({TX(1626), add(a2_84869, Value(1.0)), TX(25), Value((num(y_84868) - 1.7)), TX(2481), Value((num(b_84870) - 1.0)), TX(25), Value((num(y_84868) - 1.7))}), Value(0.35), TX(1346), Value(0.7)}; invoke(t206536, NM(1775), SITE(129000), t206537, uint32_t(4)); }); });
}
}
}
}
(void)({ const Value t206538 = P14_84851; ({ const Value t206539[] = {TX(2514), ({ const Value t206540[] = {Value(75.4), Value(57.6), Value(7.0), Value(2.0), Value(0.6)}; call(G.box7_3659, undefined, t206540, uint32_t(5)); }), listed({Value(178.0), Value(182.0), Value(182.0)})}; invoke(t206538, NM(225), SITE(129001), t206539, uint32_t(3)); }); });
(void)({ const Value t206541 = P14_84851; ({ const Value t206542[] = {({ const Value t206543[] = {Value((-75.4)), Value(57.6), Value(7.0), Value(2.0), Value(0.6)}; call(G.box7_3659, undefined, t206543, uint32_t(5)); }), listed({Value(158.0), Value(26.0), Value(28.0)})}; invoke(t206541, NM(166), SITE(129002), t206542, uint32_t(2)); }); });
(void)({ const Value t206544 = P14_84851; ({ const Value t206545[] = {({ const Value t206546[] = {Value(75.4), Value(52.0), Value(7.0), Value(2.0), Value(0.6)}; call(G.box7_3659, undefined, t206546, uint32_t(5)); }), listed({Value(158.0), Value(26.0), Value(28.0)})}; invoke(t206544, NM(76), SITE(129003), t206545, uint32_t(2)); }); });
(void)({ const Value t206547 = P14_84851; ({ const Value t206548[] = {({ const Value t206549[] = {TX(12271)}; call(G.sym_3656, undefined, t206549, uint32_t(1)); }), Value(40.0), Value(46.0), listed({listed({Value(0.0), TX(1407), Value(0.3)}), listed({Value(1.0), TX(1407), Value(0.0)})})}; invoke(t206547, NM(201), SITE(129004), t206548, uint32_t(4)); }); });
Value U2_84857 = ({ const Value t206550[] = {TX(12272)}; call(G.sym_3656, undefined, t206550, uint32_t(1)); });
(void)({ const Value t206551 = P14_84851; ({ const Value t206552[] = {U2_84857, listed({Value(16.0), Value(18.0), Value(19.0)})}; invoke(t206551, NM(166), SITE(129005), t206552, uint32_t(2)); }); });
(void)({ const Value t206553 = P14_84851; ({ const Value t206554[] = {U2_84857, Value(26.0), Value(45.0), listed({listed({Value(0.0), TX(1415), Value(0.5)}), listed({Value(0.6), listed({Value(58.0), Value(62.0), Value(65.0)}), Value(0.4)}), listed({Value(1.0), TX(1415), Value(0.9)})})}; invoke(t206553, NM(201), SITE(129006), t206554, uint32_t(4)); }); });
(void)({ const Value t206555 = P14_84851; ({ const Value t206556[] = {U2_84857, Value(0.5), TX(2484), Value(0.8)}; invoke(t206555, NM(168), SITE(129007), t206556, uint32_t(4)); }); });
for (Walk t206557(listed({Value((-27.0)), Value((-17.0)), Value(17.0), Value(27.0)})); t206557.next();) { Value x_84871 = t206557.now();
(void)({ const Value t206558 = P14_84851; ({ const Value t206559[] = {x_84871, Value(36.6), Value(4.5), Value(4.5), Value(false)}; invoke(t206558, NM(722), SITE(129008), t206559, uint32_t(5)); }); });
}
for (Walk t206560(listed({Value(6.0), Value(38.0)})); t206560.next();) { Value x_84872 = t206560.now();
(void)({ const Value t206561 = P14_84851; ({ const Value t206562[] = {glue({TX(1626), x_84872, TX(11692), x_84872, TX(12273)}), Value(0.8), TX(1415), Value(0.9)}; invoke(t206561, NM(1775), SITE(129009), t206562, uint32_t(4)); }); });
}
(void)({ const Value t206563 = P14_84851; ({ const Value t206564[] = {TX(12274), Value(0.4), TX(2484), Value(0.28)}; invoke(t206563, NM(1775), SITE(129010), t206564, uint32_t(4)); }); });
return undefined;
}
// q2 123882
Value f14471(Value a2_84984, Value s2_84981) { 
return ({ const Value t207213 = ({ const Value t207211 = a2_84984; ({ const Value t207212[] = {Value(function(w14472, "", 1, {s2_84981}, 2))}; invoke(t207211, NM(41), SITE(129269), t207212, uint32_t(1)); }); }); ({ const Value t207214[] = {TX(190)}; invoke(t207213, NM(42), SITE(129270), t207214, uint32_t(1)); }); });
}
// draw 126049
Value w14576(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85623 = c[0]; Value L3_85624 = c[1]; Value X_85625 = c[2]; 
const Value t211396 = listOf(({ const Value t211395[] = {P14_85623, L3_85624, X_85625, made(SHAPE(2025), {Value(0.86), Value(0.7), Value(6.0), Value(10.0), Value(3.0)})}; call(G.gap2_3770, undefined, t211395, uint32_t(4)); })); Value x_85626 = element(t211396, 0.0); Value y_85627 = element(t211396, 1.0);
for (Walk t211397(listed({Value(0.0), Value(0.22), Value(0.44), Value(0.66)})); t211397.next();) { Value e_85628 = t211397.now();
{
Value d_85629 = ({ const Value t211398[] = {Value(((num(x_85626) * num(add(e_85628, Value(0.1)))) * 1.12)), Value(6.0), Value(((num(x_85626) * num(add(e_85628, Value(0.08)))) * 0.92)), Value((num(y_85627) - 5.0))}; call(G.two5_3778, undefined, t211398, uint32_t(4)); });
if (truthy(get(get(P14_85623, NM(94), SITE(130636)), NM(361), SITE(130637)))) {
{
if (truthy(e_85628)) {
(void)({ const Value t211399[] = {P14_85623, Value(((num(x_85626) * num(e_85628)) * 1.12)), Value(((num(x_85626) * num(e_85628)) * 0.92)), Value(6.0), Value((num(y_85627) - 5.0)), Value(1.5), Value((num(x_85626) * 0.085)), made(SHAPE(2032), {Value(10.0)})}; call(G.wing2_3768, undefined, t211399, uint32_t(8)); });
} else {
(void)({ const Value t211400[] = {P14_85623, Value(0.0), Value(0.0), Value(6.0), Value((num(y_85627) - 5.0)), Value(1.5), Value((num(x_85626) * 0.085)), made(SHAPE(2032), {Value(10.0)})}; call(G.wing2_3768, undefined, t211400, uint32_t(8)); });
}
continue;
}
}
(void)({ const Value t211401 = P14_85623; ({ const Value t211402[] = {d_85629, Value(1.5), TX(1558), Value(0.24)}; invoke(t211401, NM(1775), SITE(130638), t211402, uint32_t(4)); }); });
(void)({ const Value t211403[] = {P14_85623, ({ const Value t211404[] = {Value(((num(x_85626) * num(add(e_85628, Value(0.19)))) * 1.12)), Value(6.0), Value(((num(x_85626) * num(add(e_85628, Value(0.16)))) * 0.92)), Value((num(y_85627) - 5.0))}; call(G.two5_3778, undefined, t211404, uint32_t(4)); }), Value(1.5), Value(0.22)}; call(G.dim9_3769, undefined, t211403, uint32_t(4)); });
}
}
return undefined;
}
// draw 126087
Value w14581(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85650 = c[0]; Value L3_85651 = c[1]; Value X_85652 = c[2]; 
(void)({ const Value t211446[] = {P14_85650, L3_85651, X_85652, made(SHAPE(2034), {Value(0.86), Value(0.78), Value(8.0), Value(13.0), Value(5.0), Value(0.7), Value(0.46), Value(0.2), Value(14.0)})}; call(G.plain9_3781, undefined, t211446, uint32_t(4)); });
return undefined;
}
// lights 129495
Value w14950(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value near13_87570 = c[0]; Value K_87571 = c[1]; Value L3_87572 = c[2]; Value s2_87573 = c[3]; Value time_87574 = c[4]; 
Value dark4_87575 = get(L3_87572, NM(189), SITE(134788)); Value T4_87576 = get(self, NM(1416), SITE(134789));
for (Walk t216557(near13_87570); t216557.next();) { Value q2_87577 = t216557.now();
{
Value O2_87578 = listed({get(q2_87577, NM(0), SITE(134790)), get(q2_87577, NM(33), SITE(134791)), get(q2_87577, NM(88), SITE(134792))});
Value Q0_87580 = null;
for (Walk t216558(get(q2_87577, NM(226), SITE(134793))); t216558.next();) { Value l_87582 = t216558.now();
{
Value on13_87583 = (truthy(get(l_87582, NM(2249), SITE(134794))) ? Value(1.0) : ({ const Value t216559[] = {dark4_87575, Value(0.25), Value(0.6)}; call(G.ease_28, undefined, t216559, uint32_t(3)); }));
if (less(on13_87583, Value(0.02), 0)) {
continue;
}
(void)({ const Value t216560 = self; ({ const Value t216561[] = {f14951(get(l_87582, NM(584), SITE(134795)), O2_87578), get(l_87582, NM(108), SITE(134796)), get(l_87582, NM(110), SITE(134797)), Value((num(get(l_87582, NM(75), SITE(134798))) * num(on13_87583)))}; invoke(t216560, NM(227), SITE(134799), t216561, uint32_t(4)); }); });
if (truthy(get(self, NM(805), SITE(134800)))) {
(void)({ const Value t216562 = self; ({ const Value t216563[] = {f14951(get(l_87582, NM(584), SITE(134801)), O2_87578), Value(Jmin(0.34, (num(get(l_87582, NM(108), SITE(134802))) * 0.3))), get(l_87582, NM(110), SITE(134803)), Value(((num(get(l_87582, NM(75), SITE(134804))) * num(on13_87583)) * 0.75)), get(self, NM(805), SITE(134805))}; invoke(t216562, NM(1437), SITE(134806), t216563, uint32_t(5)); }); });
}
if (truthy(get(l_87582, NM(1650), SITE(134807)))) {
{
Value S37_87584 = ({ Value t216564 = Q0_87580; if (!truthy(t216564)) { t216564 = ({ const Value t216565 = T4_87576; ({ const Value t216566[] = {get(q2_87577, NM(64), SITE(134808)), Value(object())}; invoke(t216565, NM(6), SITE(134809), t216566, uint32_t(2)); }); }); Q0_87580 = t216564; } t216564; }); Value sl_87585 = ({ const Value t216568 = l_87582; Value t216567 = get(t216568, NM(620), SITE(134810)); if (!truthy(t216567)) { t216567 = ({ const Value t216569 = Value(function(w14952, "", 0, {l_87582, S37_87584, T4_87576, q2_87577}, 2)); call(t216569, undefined, nullptr, uint32_t(0)); }); set(t216568, NM(620), t216567, SITE(134811)); } t216567; }); Value y_87586 = f14951(get(l_87582, NM(1650), SITE(134812)), O2_87578);
(void)({ const Value t216570 = y_87586; const Value t216571 = Value(1.0); const Value t216572 = element(t216570, t216571); const Value t216573 = add(t216572, Value(0.05)); put(t216570, t216571, t216573); t216573; });
(void)({ const Value t216574 = self; ({ const Value t216575[] = {y_87586, Value((truthy(get(l_87582, NM(2999), SITE(134813))) ? 4.6 : 9.0)), get(l_87582, NM(110), SITE(134814)), Value((num(({ const Value t216576 = get(l_87582, NM(2999), SITE(134815)); !t216576.none() ? t216576 : Value(0.34); })) * num(on13_87583))), sl_87585}; invoke(t216574, NM(807), SITE(134816), t216575, uint32_t(5)); }); });
if (truthy(get(l_87582, NM(236), SITE(134817)))) {
(void)({ const Value t216577 = self; ({ const Value t216578[] = {f14951(get(l_87582, NM(584), SITE(134818)), O2_87578), y_87586, get(l_87582, NM(110), SITE(134819)), on13_87583}; invoke(t216577, NM(1008), SITE(134820), t216578, uint32_t(4)); }); });
}
}
}
}
}
for (Walk t216579(get(q2_87577, NM(862), SITE(134821))); t216579.next();) { Value p_87590 = t216579.now();
if ((less(get(K_87571, NM(1296), SITE(134822)), Value(0.1), 1) && less(dark4_87575, Value(0.2), 1))) {
{
Value e_87591 = f14951(get(p_87590, NM(584), SITE(134823)), O2_87578); double d_87592 = ({ double t216582 = ({ Value t216580 = element(e_87591, 0.0); (num(t216580) - num(element(get(self, NM(785), SITE(134824)), 0.0))); }); Jhypot(t216582, ({ Value t216581 = element(e_87591, 2.0); (num(t216581) - num(element(get(self, NM(785), SITE(134825)), 2.0))); })); });
if (((d_87592 > 8.0) && (d_87592 < 260.0))) {
{
double a2_87593 = ({ double t216585 = ({ double t216583 = (0.9 * num(dark4_87575)); (t216583 * num(get(K_87571, NM(1296), SITE(134826)))); }); (t216585 * (1.0 - num(({ const Value t216584[] = {Value(d_87592), Value(120.0), Value(260.0)}; call(G.ease_28, undefined, t216584, uint32_t(3)); })))); });
(void)({ const Value t216586 = self; ({ const Value t216587[] = {e_87591, Value((0.16 + (d_87592 * 0.0028))), listed({Value(1.0), Value(0.96), Value(0.88)}), Value(a2_87593)}; invoke(t216586, NM(807), SITE(134827), t216587, uint32_t(4)); }); });
if (truthy(get(self, NM(805), SITE(134828)))) {
(void)({ const Value t216588 = self; ({ const Value t216589[] = {e_87591, Value((0.05 + (d_87592 * 0.0008))), listed({Value(1.0), Value(0.96), Value(0.88)}), Value((a2_87593 * 0.6)), get(self, NM(805), SITE(134829))}; invoke(t216588, NM(1437), SITE(134830), t216589, uint32_t(5)); }); });
}
}
}
}
}
}
for (Walk t216590(({ const Value t216591 = get(q2_87577, NM(3064), SITE(134831)); truthy(t216591) ? t216591 : Value(array()); })); t216590.next();) { Value m3_87594 = t216590.now();
{
Value n3_87595 = ({ const Value t216597 = ({ Value t216593; t216593 = ({ const Value t216594 = get(self, NM(30), SITE(134832)); const Value t216595 = get(t216594, NM(1635), SITE(134833)); if (t216595.none()) goto L216592; ({ const Value t216596[] = {get(m3_87594, NM(64), SITE(134834))}; call(t216595, t216594, t216596, uint32_t(1)); }); }); L216592: t216593; }); !t216597.none() ? t216597 : Value(0.0); });
(void)({ const Value t216598 = self; ({ const Value t216599[] = {f14951(element(get(m3_87594, NM(584), SITE(134835)), n3_87595), O2_87578), Value(0.55), ({ Value t216600 = listed({listed({Value(1.0), Value(0.22), Value(0.16)}), listed({Value(1.0), Value(0.7), Value(0.2)}), listed({Value(0.25), Value(1.0), Value(0.55)})}); element(t216600, (equal(n3_87595, Value(2.0)) ? 0.0 : (equal(n3_87595, Value(1.0)) ? 1.0 : 2.0))); }), Value(0.95)}; invoke(t216598, NM(227), SITE(134836), t216599, uint32_t(4)); }); });
}
}
}
}
(void)({ s2_87573; undefined; });
(void)({ time_87574; undefined; });
return undefined;
}
// function 129625
Value w14963(const Call& c) { (void)c;     Value l2_87699 = c[0]; 
return Value(equal(get(l2_87699, NM(9), SITE(135037)), TX(173)));
}
// glowOf2 130731
Value w15081(const Call& c) { (void)c;     Value hot3_88327 = c[0]; Value c2_88328 = c[1]; 
return (truthy(({ const Value t218104 = get(c2_88328, NM(97), SITE(136212)); truthy(t218104) ? t218104 : get(c2_88328, NM(3242), SITE(136213)); })) ? (truthy(({ const Value t218103 = get(c2_88328, NM(3242), SITE(136210)); !truthy(t218103) ? t218103 : Value(!truthy(get(c2_88328, NM(97), SITE(136211)))); })) ? null : TX(13261)) : null);
}
// constructor 130765
Value w15090(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value P14_88361 = c[0]; Value O2_88362 = c[1]; Value s2_88363 = c[2]; Value q2_88364 = c[3]; 
(void)({ const Value t218154 = P14_88361; set(self, NM(614), t218154, SITE(136225)); t218154; });
(void)({ const Value t218155 = O2_88362; set(self, NM(3257), t218155, SITE(136226)); t218155; });
(void)({ const Value t218156 = s2_88363; set(self, NM(64), t218156, SITE(136227)); t218156; });
(void)({ const Value t218157 = q2_88364; set(self, NM(529), t218157, SITE(136228)); t218157; });
const Value t218158 = listOf(get(q2_88364, NM(65), SITE(136229))); Value ue_88365 = element(t218158, 0.0); Value ve_88366 = element(t218158, 1.0); const Value t218159 = listOf(get(q2_88364, NM(173), SITE(136230))); Value uf_88367 = element(t218159, 0.0); Value vf_88368 = element(t218159, 1.0);
(void)({ const Value t218160 = ue_88365; set(self, NM(3258), t218160, SITE(136231)); t218160; });
(void)({ const Value t218162 = ({ const Value t218161 = get(q2_88364, NM(1431), SITE(136232)); truthy(t218161) ? t218161 : Value(84.0); }); set(self, NM(30), t218162, SITE(136233)); t218162; });
(void)({ const double t218164 = (({ double t218163 = G.F4_3946; (t218163 * num(get(self, NM(30), SITE(136234)))); }) / num(ue_88365)); set(self, NM(88), Value(t218164), SITE(136235)); t218164; });
(void)({ const Value t218166 = listed({listed({uf_88367, vf_88368}), listed({ue_88365, ve_88366}), listed({({ const Value t218165 = get(q2_88364, NM(172), SITE(136236)); truthy(t218165) ? t218165 : Value(88.0); }), get(q2_88364, NM(636), SITE(136237))})}); set(self, NM(204), t218166, SITE(136238)); t218166; });
(void)({ const double t218169 = ({ Value t218168 = get(self, NM(88), SITE(136239)); (num(t218168) - (({ double t218167 = G.F4_3946; (t218167 * num(get(self, NM(30), SITE(136240)))); }) / 92.0)); }); set(self, NM(312), Value(t218169), SITE(136241)); t218169; });
(void)({ const Value t218171 = ({ const Value t218170 = get(q2_88364, NM(743), SITE(136242)); truthy(t218170) ? t218170 : glue({ue_88365, TX(25), ve_88366, TX(8931), add(ue_88365, Value(0.8)), TX(25), Value((num(ve_88366) - 2.4)), TX(190), add(ue_88365, Value(0.4)), TX(25), Value((num(ve_88366) - 11.0)), TX(190), Value((num(ue_88365) - 3.0)), TX(25), Value((num(ve_88366) - 20.0)), TX(190), Value((num(ue_88365) - 5.0)), TX(13262)}); }); set(self, NM(743), t218171, SITE(136243)); t218171; });
return self;
}
// function 130833
Value w15106(const Call& c) { (void)c;     const Value t218270 = listOf(c[0]); Value b_88439 = element(t218270, 0.0); Value h4_88440 = element(t218270, 1.0); Value i_88441 = c[1]; 
return listed({b_88439, h4_88440, Value(false), i_88441});
}
// sail 130903
Value w15126(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_88523 = c[0]; Value b_88524 = c[1]; Value t218447 = c[2]; if (t218447.undef()) t218447 = TX(2489); Value col_88525 = t218447; 
const Value t218449 = listOf(({ const Value t218448 = get(get(self, NM(529), SITE(136376)), NM(271), SITE(136377)); truthy(t218448) ? t218448 : listed({Value(9.0)}); })); Value wf_88526 = element(t218449, 0.0); double u_88527 = (num(add(element(get(get(self, NM(529), SITE(136378)), NM(173), SITE(136379)), 0.0), wf_88526)) - 0.5); Value fr_88528 = (truthy(get(get(self, NM(529), SITE(136382)), NM(238), SITE(136383))) ? element(get(get(self, NM(529), SITE(136380)), NM(238), SITE(136381)), 0.0) : Value(0.0)); double t_88529 = (num(b_88524) / ({ Value t218450 = element(get(get(self, NM(529), SITE(136384)), NM(38), SITE(136385)), 1.0); (num(t218450) - num(element(get(get(self, NM(529), SITE(136386)), NM(173), SITE(136387)), 1.0))); })); Value e_88530 = ({ const Value t218451 = self; ({ const Value t218452[] = {Value(t_88529), Value(1.0)}; invoke(t218451, NM(839), SITE(136388), t218452, uint32_t(2)); }); }); Value q2_88531 = listed({listed({Value((num(add(Value(u_88527), fr_88528)) - 4.0)), Value((num(({ const Value t218453 = self; ({ const Value t218454[] = {Value((num(add(Value(u_88527), fr_88528)) - 4.0))}; invoke(t218453, NM(38), SITE(136389), t218454, uint32_t(1)); }); })) - 0.4)), Value(true)}), listed({add(add(Value(u_88527), fr_88528), a2_88523), Value((num(({ const Value t218455 = self; ({ const Value t218456[] = {add(add(Value(u_88527), fr_88528), a2_88523)}; invoke(t218455, NM(38), SITE(136390), t218456, uint32_t(1)); }); })) - 0.2)), Value(true)}), listed({add(add(element(e_88530, 0.0), fr_88528), Value(0.3)), element(e_88530, 1.0), Value(true)}), listed({Value((num(add(element(e_88530, 0.0), fr_88528)) - 4.0)), element(e_88530, 1.0), Value(true)})}); Value d_88532 = ({ const Value t218457 = self; ({ const Value t218458[] = {q2_88531}; invoke(t218457, NM(584), SITE(136391), t218458, uint32_t(1)); }); });
(void)({ const Value t218459 = get(self, NM(614), SITE(136392)); ({ const Value t218460[] = {d_88532, col_88525}; invoke(t218459, NM(166), SITE(136393), t218460, uint32_t(2)); }); });
(void)({ const Value t218461 = get(self, NM(614), SITE(136394)); ({ const Value t218462[] = {d_88532, Value((num(get(self, NM(64), SITE(136395))) * u_88527)), Value(({ Value t218463 = get(self, NM(64), SITE(136396)); (num(t218463) * num(add(Value(u_88527), a2_88523))); })), listed({listed({Value(0.0), TX(1415), Value(0.3)}), listed({Value(1.0), listed({Value(180.0), Value(186.0), Value(190.0)}), Value(0.12)})})}; invoke(t218461, NM(1774), SITE(136397), t218462, uint32_t(4)); }); });
(void)({ const Value t218464 = get(self, NM(614), SITE(136398)); ({ const Value t218465[] = {d_88532, Value(0.35), TX(1415), Value(0.8)}; invoke(t218464, NM(168), SITE(136399), t218465, uint32_t(4)); }); });
return undefined;
}
// door 131556
Value w15167(const Call& c) { (void)c;     Value D9_88687 = c[0]; 
(void)({ const Value t219268 = D9_88687; ({ const Value t219269[] = {TX(13369), listed({Value(50.0), Value(53.0), Value(57.0)})}; invoke(t219268, NM(166), SITE(136793), t219269, uint32_t(2)); }); });
(void)({ const Value t219270 = D9_88687; ({ const Value t219271[] = {TX(13369), Value(0.4), TX(1415), Value(0.7)}; invoke(t219270, NM(313), SITE(136794), t219271, uint32_t(4)); }); });
(void)({ const Value t219272 = D9_88687; ({ const Value t219273[] = {TX(13370), Value(0.3), listed({Value(150.0), Value(156.0), Value(160.0)}), Value(0.5)}; invoke(t219272, NM(168), SITE(136795), t219273, uint32_t(4)); }); });
(void)({ const Value t219274 = D9_88687; ({ const Value t219275[] = {TX(13371), listed({Value(150.0), Value(156.0), Value(160.0)}), Value(1.0), Value(1.5)}; invoke(t219274, NM(166), SITE(136796), t219275, uint32_t(4)); }); });
(void)({ const Value t219276 = D9_88687; ({ const Value t219277[] = {TX(13372), TX(1415), Value(0.85), Value(1.5)}; invoke(t219276, NM(166), SITE(136797), t219277, uint32_t(4)); }); });
(void)({ const Value t219278 = D9_88687; ({ const Value t219279[] = {TX(13373), listed({Value(128.0), Value(134.0), Value(139.0)}), Value(1.0), Value(3.0)}; invoke(t219278, NM(166), SITE(136798), t219279, uint32_t(4)); }); });
(void)({ const Value t219280 = D9_88687; ({ const Value t219281[] = {TX(13373), listed({listed({Value(0.0), TX(1415), Value(0.5)}), listed({Value(1.0), TX(1558), Value(0.1)})}), Value(3.0)}; invoke(t219280, NM(201), SITE(136799), t219281, uint32_t(3)); }); });
(void)({ const Value t219282 = D9_88687; ({ const Value t219283[] = {TX(13374), listed({Value(19.0), Value(21.0), Value(23.0)})}; invoke(t219282, NM(166), SITE(136800), t219283, uint32_t(2)); }); });
(void)({ const Value t219284 = D9_88687; ({ const Value t219285[] = {TX(13374), Value(0.35), listed({Value(90.0), Value(96.0), Value(100.0)}), Value(0.6)}; invoke(t219284, NM(313), SITE(136801), t219285, uint32_t(4)); }); });
return undefined;
}
// function 132835
Value w15268(const Call& c) { (void)c;   const Value x_89050 = c.fn->held_()[0];  Value a2_89072 = c[0]; Value b_89073 = c[1]; Value r_89074 = c[2]; Value s2_89075 = c[3]; 
(void)({ const Value t220948 = x_89050; ({ const Value t220949[] = {add(a2_89072, Value((num(r_89074) * 0.8))), add(b_89073, Value((num(s2_89075) * 0.1)))}; invoke(t220948, NM(148), SITE(137883), t220949, uint32_t(2)); }); });
(void)({ const Value t220950 = x_89050; ({ const Value t220951[] = {a2_89072, add(b_89073, Value((num(s2_89075) * 0.1))), Value((num(r_89074) * 0.8)), Value((num(s2_89075) * 0.75)), Value(0.0), Value(0.1), Value((M_PI - 0.1))}; invoke(t220950, NM(142), SITE(137884), t220951, uint32_t(7)); }); });
return undefined;
}
// step 133126
Value w15286(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_89114 = c[0]; Value dt_89115 = c[1]; Value wind_89116 = c[2]; 
bool on13_89117 = less(get(t_89114, NM(2273), SITE(137902)), Value(0.0), 1); double want_89118 = (on13_89117 ? ({ double t220987 = (0.75 * num(({ const Value t220985[] = {Value(((num(get(t_89114, NM(3279), SITE(137903))) - 430.0) / 420.0))}; call(G.clamp17_4011, undefined, t220985, uint32_t(1)); }))); (t220987 + (0.25 * num(({ const Value t220986[] = {Value(((num(get(t_89114, NM(2528), SITE(137904))) - 70.0) / 40.0))}; call(G.clamp17_4011, undefined, t220986, uint32_t(1)); })))); }) : 0.0);
(void)({ const Value t220988 = self; const Value t220990 = get(t220988, NM(1257), SITE(137905)); const Value t220991 = add(t220990, Value(({ double t220992 = (want_89118 - num(get(self, NM(1257), SITE(137906)))); (t220992 * Jmin(1.0, (num(dt_89115) / (less(Value(want_89118), get(self, NM(1257), SITE(137907)), 1) ? 5.0 : 22.0)))); }))); set(t220988, NM(1257), t220991, SITE(137908)); t220991; });
(void)({ const Value t220993 = self; const Value t220995 = get(t220993, NM(245), SITE(137909)); const Value t220996 = add(t220995, Value(({ double t220997 = (num(wind_89116) - num(get(self, NM(245), SITE(137910)))); (t220997 * Jmin(1.0, (num(dt_89115) * 2.0))); }))); set(t220993, NM(245), t220996, SITE(137911)); t220996; });
(void)({ const Value t220998 = self; const Value t221000 = get(t220998, NM(105), SITE(137912)); const Value t221001 = add(t221000, dt_89115); set(t220998, NM(105), t221001, SITE(137913)); t221001; });
for (Walk t221002(get(self, NM(168), SITE(137914))); t221002.next();) { Value q2_89119 = t221002.now();
(void)({ const Value t221003 = q2_89119; const Value t221005 = get(t221003, NM(1118), SITE(137915)); const Value t221006 = add(t221005, Value((num(dt_89115) * (1.0 + (num(get(self, NM(245), SITE(137916))) * 0.12))))); set(t221003, NM(1118), t221006, SITE(137917)); t221006; });
}
if (truthy(({ const Value t221007 = get(self, NM(168), SITE(137918)); ({ const Value t221008[] = {Value(function(w15287, "", 1, {}, 2))}; invoke(t221007, NM(8), SITE(137919), t221008, uint32_t(1)); }); }))) {
(void)({ const Value t221011 = ({ const Value t221009 = get(self, NM(168), SITE(137920)); ({ const Value t221010[] = {Value(function(w15288, "", 1, {}, 2))}; invoke(t221009, NM(4), SITE(137921), t221010, uint32_t(1)); }); }); set(self, NM(168), t221011, SITE(137922)); t221011; });
}
if (((({ const Value t221012 = self; const Value t221014 = get(t221012, NM(837), SITE(137923)); const double t221015 = (num(t221014) - num(dt_89115)); set(t221012, NM(837), Value(t221015), SITE(137924)); t221015; }) <= 0.0) && less(get(self, NM(1257), SITE(137925)), Value(0.12), 1))) {
{
Value R3_89122 = get(global(NM(39), SITE(137926)), NM(1252), SITE(137927)); Value h4_89123 = get(self, NM(1257), SITE(137928));
if (less(lengthOf(get(self, NM(168), SITE(137929)), SITE(137930)), Value(5.0), 0)) {
(void)({ const Value t221016 = get(self, NM(168), SITE(137931)); ({ const Value t221017[] = {made(SHAPE(2113), {Value(((num(call(R3_89122, undefined, nullptr, uint32_t(0))) * 2.0) - 1.0)), Value(({ double t221019 = (0.13 + ({ double t221018 = (0.22 * num(call(R3_89122, undefined, nullptr, uint32_t(0)))); (t221018 * num(call(R3_89122, undefined, nullptr, uint32_t(0)))); })); (t221019 + (0.06 * num(h4_89123))); })), Value(({ double t221020 = (0.28 + (0.42 * num(call(R3_89122, undefined, nullptr, uint32_t(0))))); (t221020 * (0.6 + (0.5 * num(h4_89123)))); })), Value((0.45 + (0.6 * num(call(R3_89122, undefined, nullptr, uint32_t(0)))))), Value((1.3 + (2.6 * num(call(R3_89122, undefined, nullptr, uint32_t(0)))))), Value((0.45 + (0.55 * num(call(R3_89122, undefined, nullptr, uint32_t(0)))))), Value(0.0), Value(({ const double t221021 = double(i32(num(add(get(self, NM(97), SITE(137932)), Value(7717.0)))) | i32(0.0)); set(self, NM(97), Value(t221021), SITE(137933)); t221021; }))})}; invoke(t221016, NM(5), SITE(137934), t221017, uint32_t(1)); }); });
}
(void)({ const double t221024 = ({ double t221023 = (0.15 + ({ double t221022 = (0.8 * num(call(R3_89122, undefined, nullptr, uint32_t(0)))); (t221022 * num(call(R3_89122, undefined, nullptr, uint32_t(0)))); })); (t221023 / num(add(Value(0.4), h4_89123))); }); set(self, NM(837), Value(t221024), SITE(137935)); t221024; });
}
}
return undefined;
}
// stand 133401
Value w15306(const Call& c) { Globals& G = *now_; (void)c;     Value o_89253 = c[0]; Value u_89254 = c[1]; 
return ({ const Value t221181[] = {o_89253, Value(G.STAND2_4045), Value((1.0 + (std::sin((num(u_89254) * 1.4)) * 0.5))), Value(2.0), TX(2096), TX(18)}; call(G.pose2_4061, undefined, t221181, uint32_t(6)); });
}
// kick 133483
Value w15323(const Call& c) { Globals& G = *now_; (void)c;     Value o_89297 = c[0]; Value u_89298 = c[1]; 
(void)({ const Value t221295[] = {o_89297, Value(G.STAND2_4045), Value(0.0), Value(14.0), TX(2096), TX(2096)}; call(G.pose2_4061, undefined, t221295, uint32_t(6)); });
double b_89299 = ({ Value t221298 = ({ const Value t221296[] = {Value((num(u_89298) * 3.4))}; call(G.ease9_4028, undefined, t221296, uint32_t(1)); }); (num(t221298) * (1.0 - num(({ const Value t221297[] = {Value(((num(u_89298) * 6.0) - 2.4))}; call(G.ease9_4028, undefined, t221297, uint32_t(1)); })))); }); double f3_89300 = ({ Value t221301 = ({ const Value t221299[] = {Value(((num(u_89298) * 6.0) - 2.4))}; call(G.ease9_4028, undefined, t221299, uint32_t(1)); }); (num(t221301) * (1.0 - num(({ const Value t221300[] = {Value(((num(u_89298) * 3.0) - 2.0))}; call(G.ease9_4028, undefined, t221300, uint32_t(1)); })))); });
(void)({ const double t221302 = (((6.0 * b_89299) - (9.0 * f3_89300)) * G.D5_4021); put(o_89297, Value(1.0), Value(t221302)); t221302; });
(void)({ const double t221303 = (((-0.34) * b_89299) + (0.5 * f3_89300)); put(o_89297, Value(6.0), Value(t221303)); t221303; });
(void)({ const double t221304 = ((G.AN_4041 + (0.2 * b_89299)) + (0.2 * f3_89300)); put(o_89297, Value(7.0), Value(t221304)); t221304; });
(void)({ const double t221305 = ((((-42.0) * b_89299) + (14.0 * f3_89300)) * G.D5_4021); put(o_89297, Value(8.0), Value(t221305)); t221305; });
(void)({ const double t221306 = (0.05 + (0.22 * f3_89300)); put(o_89297, Value(9.0), Value(t221306)); t221306; });
(void)({ const double t221307 = (0.03 - (0.2 * f3_89300)); put(o_89297, Value(11.0), Value(t221307)); t221307; });
return undefined;
}
// act 134055
Value w15353(const Call& c) { (void)c;     Value n3_89413 = c[0]; Value d_89414 = c[1]; 
return made(SHAPE(2121), {TX(13528), n3_89413, d_89414});
}
// slide 136050
Value w15488(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value h4_90357 = c[0]; Value L3_90358 = c[1]; Value k_90359 = c[2]; 
Value m3_90360 = get(self, NM(200), SITE(141101)); Value C5_90361 = get(self, NM(110), SITE(141102)); double mu_90362 = (0.72 * G.G13_4107); double ca_90363 = std::cos(num(get(m3_90360, NM(75), SITE(141103)))); double sa_90364 = std::sin(num(get(m3_90360, NM(75), SITE(141104)))); double I2_90365 = (({ double t224840 = Jpow(num(get(C5_90361, NM(11), SITE(141105))), 2.0); (t224840 + Jpow(num(get(C5_90361, NM(30), SITE(141106))), 2.0)); }) / 12.0); bool free4_90366 = ((((equal(k_90359, TX(1069)) && less(get(self, NM(881), SITE(141107)), Value(3.0), 1)) || equal(k_90359, TX(6485))) || equal(k_90359, TX(1101))) || equal(k_90359, TX(13573)));
double fx2_90367 = 0.0; double fz_90368 = 0.0; double tq_90369 = 0.0;
for (Walk t224841(listed({get(C5_90361, NM(336), SITE(141108)), get(C5_90361, NM(530), SITE(141109))})); t224841.next();) { Value d_90370 = t224841.now();
{
double rx_90371 = (num(d_90370) * ca_90363); double rz_90372 = (num(d_90370) * sa_90364); double vx_90373 = ({ Value t224842 = get(m3_90360, NM(2458), SITE(141110)); (num(t224842) - (num(get(m3_90360, NM(30), SITE(141111))) * rz_90372)); }); Value vz_90374 = ({ Value t224843 = get(m3_90360, NM(3368), SITE(141112)); add(t224843, Value((num(get(m3_90360, NM(30), SITE(141113))) * rx_90371))); }); double lon_90375 = ((vx_90373 * ca_90363) + (num(vz_90374) * sa_90364)); double lat2_90376 = (((-vx_90373) * sa_90364) + (num(vz_90374) * ca_90363)); double s2_90377 = ({ const double t224844 = Jhypot(lon_90375, lat2_90376); truthy(t224844) ? t224844 : 1.0; });
double a2_90378 = ((((-mu_90362) / 2.0) * lon_90375) / Jmax(s2_90377, 0.6)); Value b_90379 = Value(((((-mu_90362) / 2.0) * lat2_90376) / Jmax(s2_90377, 0.6)));
if (free4_90366) {
{
(void)(a2_90378 = (((-0.7) * Jsign(lon_90375)) * num(({ const Value t224845[] = {Value(std::fabs(lon_90375))}; call(G.clamp19_4102, undefined, t224845, uint32_t(1)); }))));
(void)(b_90379 = ({ const Value t224846[] = {Value(((-lat2_90376) * 14.0)), Value(((-mu_90362) / 2.0)), Value((mu_90362 / 2.0))}; call(G.clamp19_4102, undefined, t224846, uint32_t(3)); }));
}
}
double X_90380 = ({ double t224847 = (a2_90378 * ca_90363); (t224847 - (num(b_90379) * sa_90364)); }); double Z6_90381 = ({ double t224848 = (a2_90378 * sa_90364); (t224848 + (num(b_90379) * ca_90363)); });
(void)(fx2_90367 = (fx2_90367 + X_90380));
(void)(fz_90368 = (fz_90368 + Z6_90381));
(void)(tq_90369 = (tq_90369 + ((rx_90371 * Z6_90381) - (rz_90372 * X_90380))));
}
}
(void)({ const Value t224849 = m3_90360; const Value t224851 = get(t224849, NM(2458), SITE(141114)); const Value t224852 = add(t224851, Value((fx2_90367 * num(h4_90357)))); set(t224849, NM(2458), t224852, SITE(141115)); t224852; });
(void)({ const Value t224853 = m3_90360; const Value t224855 = get(t224853, NM(3368), SITE(141116)); const Value t224856 = add(t224855, Value((fz_90368 * num(h4_90357)))); set(t224853, NM(3368), t224856, SITE(141117)); t224856; });
(void)({ const Value t224857 = m3_90360; const Value t224859 = get(t224857, NM(30), SITE(141118)); const Value t224860 = add(t224859, Value(((tq_90369 / I2_90365) * num(h4_90357)))); set(t224857, NM(30), t224860, SITE(141119)); t224860; });
(void)({ const double t224862 = ({ double t224861 = ((-fx2_90367) * sa_90364); (t224861 + (fz_90368 * ca_90363)); }); set(self, NM(373), Value(t224862), SITE(141120)); t224862; });
(void)({ const Value t224863 = m3_90360; const Value t224865 = get(t224863, NM(0), SITE(141121)); const Value t224866 = add(t224865, Value((num(get(m3_90360, NM(2458), SITE(141122))) * num(h4_90357)))); set(t224863, NM(0), t224866, SITE(141123)); t224866; });
(void)({ const Value t224867 = m3_90360; const Value t224869 = get(t224867, NM(88), SITE(141124)); const Value t224870 = add(t224869, Value((num(get(m3_90360, NM(3368), SITE(141125))) * num(h4_90357)))); set(t224867, NM(88), t224870, SITE(141126)); t224870; });
(void)({ const Value t224871 = m3_90360; const Value t224873 = get(t224871, NM(75), SITE(141127)); const Value t224874 = add(t224873, Value((num(get(m3_90360, NM(30), SITE(141128))) * num(h4_90357)))); set(t224871, NM(75), t224874, SITE(141129)); t224874; });
(void)({ const double t224875 = 0.0; set(self, NM(3371), Value(t224875), SITE(141130)); t224875; });
for (Walk t224876(listed({listed({Value(1.0), Value(1.0)}), listed({Value(1.0), Value((-1.0))}), listed({Value((-1.0)), Value(1.0)}), listed({Value((-1.0)), Value((-1.0))})})); t224876.next();) { const Value t224877 = listOf(t224876.now()); Value e_90382 = element(t224877, 0.0); Value s2_90383 = element(t224877, 1.0);
{
double X_90384 = ((num(e_90382) * num(get(C5_90361, NM(11), SITE(141131)))) / 2.0); double Z6_90385 = ((num(s2_90383) * num(get(C5_90361, NM(30), SITE(141132)))) / 2.0); double rx_90386 = ((X_90384 * ca_90363) - (Z6_90385 * sa_90364)); double rz_90387 = ((X_90384 * sa_90364) + (Z6_90385 * ca_90363)); Value z_90388 = add(get(m3_90360, NM(88), SITE(141133)), Value(rz_90387)); Value x_90389 = add(get(m3_90360, NM(0), SITE(141134)), Value(rx_90386)); Value q2_90390 = get(self, NM(529), SITE(141135));
for (Walk t224878(listed({listed({Value((num(z_90388) - num(get(q2_90390, NM(272), SITE(141136))))), Value(0.0), Value((-1.0))}), listed({Value(((-num(get(q2_90390, NM(37), SITE(141137)))) - num(z_90388))), Value(0.0), Value(1.0)}), listed({Value(({ double t224880 = (num(x_90389) - num(get(q2_90390, NM(377), SITE(141138)))); (t224880 - (num(get(C5_90361, NM(11), SITE(141139))) / 2.0)); })), Value((-1.0)), Value(0.0)})})); t224878.next();) { const Value t224879 = listOf(t224878.now()); Value deep4_90391 = element(t224879, 0.0); Value nx_90392 = element(t224879, 1.0); Value nz_90393 = element(t224879, 2.0);
{
if (less(deep4_90391, Value(0.0), 2)) {
continue;
}
double vx_90394 = ({ Value t224881 = get(m3_90360, NM(2458), SITE(141140)); (num(t224881) - (num(get(m3_90360, NM(30), SITE(141141))) * rz_90387)); }); Value vz_90395 = ({ Value t224882 = get(m3_90360, NM(3368), SITE(141142)); add(t224882, Value((num(get(m3_90360, NM(30), SITE(141143))) * rx_90386))); }); double vn_90396 = ({ double t224883 = (vx_90394 * num(nx_90392)); (t224883 + (num(vz_90395) * num(nz_90393))); });
(void)({ const Value t224884 = m3_90360; const Value t224886 = get(t224884, NM(0), SITE(141144)); const Value t224887 = add(t224886, Value((num(nx_90392) * num(deep4_90391)))); set(t224884, NM(0), t224887, SITE(141145)); t224887; });
(void)({ const Value t224888 = m3_90360; const Value t224890 = get(t224888, NM(88), SITE(141146)); const Value t224891 = add(t224890, Value((num(nz_90393) * num(deep4_90391)))); set(t224888, NM(88), t224891, SITE(141147)); t224891; });
if ((vn_90396 >= 0.0)) {
continue;
}
double tx_90397 = (-num(nz_90393)); Value tz_90398 = nx_90392; double vt_90399 = ((vx_90394 * tx_90397) + (num(vz_90395) * num(tz_90398))); double rn_90400 = ({ double t224892 = (rx_90386 * num(nz_90393)); (t224892 - (rz_90387 * num(nx_90392))); }); double rt_90401 = ((rx_90386 * num(tz_90398)) - (rz_90387 * tx_90397)); double J4_90402 = (((-(1.0 + 0.22)) * vn_90396) / (1.0 + ((rn_90400 * rn_90400) / I2_90365))); double F6_90403 = ((-num(({ const Value t224893[] = {Value(vt_90399), Value((-1.0)), Value(1.0)}; call(G.clamp19_4102, undefined, t224893, uint32_t(3)); }))) * Jmin((0.34 * J4_90402), (std::fabs(vt_90399) / (1.0 + ((rt_90401 * rt_90401) / I2_90365)))));
(void)({ const Value t224894 = m3_90360; const Value t224896 = get(t224894, NM(2458), SITE(141148)); const Value t224897 = add(t224896, Value(((J4_90402 * num(nx_90392)) + (F6_90403 * tx_90397)))); set(t224894, NM(2458), t224897, SITE(141149)); t224897; });
(void)({ const Value t224898 = m3_90360; const Value t224900 = get(t224898, NM(3368), SITE(141150)); const Value t224901 = add(t224900, Value(({ double t224902 = (J4_90402 * num(nz_90393)); (t224902 + (F6_90403 * num(tz_90398))); }))); set(t224898, NM(3368), t224901, SITE(141151)); t224901; });
(void)({ const Value t224903 = m3_90360; const Value t224905 = get(t224903, NM(30), SITE(141152)); const Value t224906 = add(t224905, Value((((rn_90400 * J4_90402) + (rt_90401 * F6_90403)) / I2_90365))); set(t224903, NM(30), t224906, SITE(141153)); t224906; });
if ((less(e_90382, Value(0.0), 1) && ((-vn_90396) > 1.5))) {
(void)({ const double t224907 = Jmin(0.55, num(add(get(m3_90360, NM(1797), SITE(141154)), Value((((-vn_90396) - 1.5) * 0.05))))); set(m3_90360, NM(1797), Value(t224907), SITE(141155)); t224907; });
}
(void)({ const Value t224908 = listed({x_90389, z_90388, Value((-vn_90396)), Value(vt_90399)}); set(self, NM(1308), t224908, SITE(141156)); t224908; });
(void)({ const double t224909 = 1.0; set(self, NM(3371), Value(t224909), SITE(141157)); t224909; });
if (((-vn_90396) > 1.2)) {
{ double i_90404 = 0.0;
for (; (i_90404 < Jmin(9.0, (3.0 - vn_90396))); (i_90404 = (i_90404 + 1.0))) {
{
(void)({ const Value t224911 = L3_90358; ({ const Value t224912[] = {x_90389, Value((0.2 + (0.5 * num(({ const Value t224913[] = {add(Value(i_90404), x_90389)}; call(G.rand_4108, undefined, t224913, uint32_t(1)); }))))), Value(({ Value t224915 = get(m3_90360, NM(2458), SITE(141158)); (num(t224915) * (0.4 + (0.5 * num(({ const Value t224914[] = {add(Value((i_90404 * 3.0)), x_90389)}; call(G.rand_4108, undefined, t224914, uint32_t(1)); }))))); })), Value((3.5 * num(({ const Value t224916[] = {add(Value((i_90404 * 7.0)), x_90389)}; call(G.rand_4108, undefined, t224916, uint32_t(1)); })))), Value((0.25 + (0.4 * num(({ const Value t224917[] = {Value(i_90404)}; call(G.rand_4108, undefined, t224917, uint32_t(1)); })))))}; invoke(t224911, NM(3042), SITE(141159), t224912, uint32_t(5)); }); });
if (((i_90404 < 4.0) && ((-vn_90396) > 2.5))) {
{
double b_90405 = ((num(({ const Value t224918 = L3_90358; ({ const Value t224919[] = {get(G.BIT_3301, NM(3035), SITE(141160)), x_90389, Value((0.4 + (0.3 * num(({ const Value t224920[] = {Value(i_90404)}; call(G.rand_4108, undefined, t224920, uint32_t(1)); }))))), Value(({ Value t224922 = get(m3_90360, NM(2458), SITE(141161)); (num(t224922) * (0.3 + (0.4 * num(({ const Value t224921[] = {Value((i_90404 + 2.0))}; call(G.rand_4108, undefined, t224921, uint32_t(1)); }))))); })), Value((1.0 + (3.0 * num(({ const Value t224923[] = {Value((i_90404 + 4.0))}; call(G.rand_4108, undefined, t224923, uint32_t(1)); }))))), Value((0.08 + (0.16 * num(({ const Value t224924[] = {Value((i_90404 + 6.0))}; call(G.rand_4108, undefined, t224924, uint32_t(1)); }))))), Value(0.06)}; invoke(t224918, NM(3038), SITE(141162), t224919, uint32_t(7)); }); })) / 11.0) * 3.0);
(void)({ Value t224926 = get(L3_90358, NM(598), SITE(141163)); ({ const Value t224925 = add(z_90388, Value((num(nz_90393) * 0.1))); put(t224926, Value(b_90405), t224925); t224925; }); });
(void)({ Value t224929 = get(L3_90358, NM(598), SITE(141164)); ({ const double t224928 = (num(nz_90393) * (1.0 + (2.0 * num(({ const Value t224927[] = {Value((i_90404 + 8.0))}; call(G.rand_4108, undefined, t224927, uint32_t(1)); }))))); put(t224929, Value((b_90405 + 1.0)), Value(t224928)); t224928; }); });
}
}
if ((i_90404 < 5.0)) {
(void)({ const Value t224930 = L3_90358; ({ const Value t224931[] = {Value(5.0), x_90389, Value(0.4), Value((num(get(m3_90360, NM(2458), SITE(141165))) * 0.4)), Value(0.8), Value(1.3), Value(1.0)}; invoke(t224930, NM(775), SITE(141166), t224931, uint32_t(7)); }); });
}
}
} }
}
}
}
}
}
return undefined;
}
// ahead 136865
Value w15564(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value ve_90884 = c[0]; Value FIN_90885 = c[1]; Value end_90886 = c[2]; 
(void)({ const bool t226025 = !!truthy(ve_90884); set(self, NM(2101), Value(t226025), SITE(142201)); t226025; });
if ((!truthy(get(self, NM(1674), SITE(142202))) || !truthy(ve_90884))) {
{
if (truthy(({ const Value t226029 = get(self, NM(1454), SITE(142203)); !truthy(t226029) ? t226029 : Value(!truthy(({ const Value t226028 = ve_90884; !truthy(t226028) ? t226028 : ({ const Value t226026 = get(self, NM(1454), SITE(142204)); ({ const Value t226027[] = {Value((1.0 / 60.0))}; invoke(t226026, NM(438), SITE(142205), t226027, uint32_t(1)); }); }); }))); }))) {
(void)({ const Value t226030 = self; invoke(t226030, NM(2328), SITE(142206), nullptr, uint32_t(0)); });
}
return null;
}
}
if (!truthy(get(self, NM(1454), SITE(142207)))) {
{
if (!truthy(get(self, NM(2596), SITE(142208)))) {
(void)({ const Value t226041 = ({ const Value t226039 = ({ const Value t226031 = global(NM(2826), SITE(142209)); ({ const Value t226032[] = {listed({({ const Value t226033 = global(NM(2826), SITE(142210)); ({ const Value t226034[] = {G.ride_exports_3826}; invoke(t226033, NM(2827), SITE(142211), t226034, uint32_t(1)); }); }), ({ const Value t226035 = global(NM(2826), SITE(142212)); ({ const Value t226036[] = {G.meet_exports_3270}; invoke(t226035, NM(2827), SITE(142213), t226036, uint32_t(1)); }); }), ({ const Value t226037 = global(NM(2826), SITE(142214)); ({ const Value t226038[] = {G.crash_exports_4008}; invoke(t226037, NM(2827), SITE(142215), t226038, uint32_t(1)); }); })})}; invoke(t226031, NM(240), SITE(142216), t226032, uint32_t(1)); }); }); ({ const Value t226040[] = {Value(function(w15565, "", 1, {self}, 2)), Value(function(w15566, "", 1, {self}, 2))}; invoke(t226039, NM(1201), SITE(142217), t226040, uint32_t(2)); }); }); set(self, NM(2596), t226041, SITE(142218)); t226041; });
}
return null;
}
}
Value R3_90887 = get(self, NM(69), SITE(142219)); double s2_90888 = (Jround((num(get(ve_90884, NM(64), SITE(142220))) / 100.0)) * 100.0);
if (((((({ Value t226042 = get(R3_90887, NM(67), SITE(142221)); !equal(t226042, get(ve_90884, NM(1107), SITE(142222))); }) || !equal(get(R3_90887, NM(64), SITE(142223)), Value(s2_90888))) || !equal(get(R3_90887, NM(1612), SITE(142224)), FIN_90885)) || !equal(get(R3_90887, NM(65), SITE(142225)), end_90886)) || ({ Value t226043 = get(R3_90887, NM(891), SITE(142226)); !equal(t226043, get(ve_90884, NM(891), SITE(142227))); }))) {
{
(void)({ const Value t226044 = global(NM(2), SITE(142228)); ({ const Value t226045[] = {R3_90887, made(SHAPE(2164), {get(ve_90884, NM(1107), SITE(142229)), Value(s2_90888), FIN_90885, end_90886, get(ve_90884, NM(891), SITE(142230))})}; invoke(t226044, NM(406), SITE(142231), t226045, uint32_t(2)); }); });
Value w_90893 = ({ const Value t226049 = ({ const Value t226046 = self; ({ const Value t226047[] = {get(ve_90884, NM(1107), SITE(142232)), made(SHAPE(2165), {Value(s2_90888), FIN_90885, end_90886, ({ const Value t226048 = get(ve_90884, NM(891), SITE(142233)); truthy(t226048) ? t226048 : TX(26); })})}; invoke(t226046, NM(71), SITE(142234), t226047, uint32_t(2)); }); }); set(R3_90887, NM(101), t226049, SITE(142235)); t226049; });
(void)({ const Value t226050 = Value(function(w15567, "", 1, {ve_90884}, 2)); set(w_90893, NM(470), t226050, SITE(142236)); t226050; });
}
}
return get(self, NM(1454), SITE(142237));
}
// called 137399
Value w15633(const Call& c) { Globals& G = *now_; (void)c;     Value c2_91148 = c[0]; 
return ({ const Value t226918 = ({ const Value t226917[] = {get(c2_91148, NM(92), SITE(143087))}; call(G.own6_4155, undefined, t226917, uint32_t(1)); }); truthy(t226918) ? t226918 : get(get(c2_91148, NM(1151), SITE(143088)), NM(18), SITE(143089)); });
}
// function 138143
Value w15712(const Call& c) { (void)c;     Value v_91367 = c[0]; 
return ({ Value t227707; t227707 = get(({ const Value t227708 = get(v_91367, NM(584), SITE(143910)); if (t227708.none()) goto L227706; get(t227708, NM(110), SITE(143911)); }), NM(891), SITE(143912)); L227706: t227707; });
}
// verdict 138329
Value w15720(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   const Value t227760 = c[0]; needObject(t227760); Value t227761 = get(t227760, NM(2006), SITE(143958)); if (t227761.undef()) t227761 = null; Value margin_91378 = t227761; Value t227762 = get(t227760, NM(2305), SITE(143959)); if (t227762.undef()) t227762 = Value(false); Value record_91379 = t227762; Value t227763 = get(t227760, NM(1957), SITE(143960)); if (t227763.undef()) t227763 = null; Value best2_91380 = t227763; Value t227764 = get(t227760, NM(2002), SITE(143961)); if (t227764.undef()) t227764 = get(get(self, NM(921), SITE(143962)), NM(2002), SITE(143963)); Value et_91381 = t227764; Value t227765 = get(t227760, NM(1729), SITE(143964)); if (t227765.undef()) t227765 = Value(false); Value foul_91382 = t227765; 
Value n3_91383 = get(self, NM(921), SITE(143965)); Value p_91384 = get(self, NM(3080), SITE(143966)); Value L3_91385 = get(self, NM(3465), SITE(143967)); Value W8_91386 = get(self, NM(1023), SITE(143968)); Value I2_91387 = get(self, NM(3449), SITE(143969));
if (truthy(get(n3_91383, NM(3481), SITE(143970)))) {
return undefined;
}
(void)({ const bool t227766 = true; set(n3_91383, NM(3481), Value(t227766), SITE(143971)); t227766; });
(void)({ const double t227767 = 0.0; set(p_91384, NM(1530), Value(t227767), SITE(143972)); t227767; });
(void)({ const double t227768 = 0.0; set(self, NM(3454), Value(t227768), SITE(143973)); t227768; });
if (truthy(foul_91382)) {
{
(void)({ const Value t227769 = self; ({ const Value t227770[] = {Value(0.5), Value(1.0), listed({TX(13765), TX(13766), TX(965)}), made(SHAPE(2193), {Value(0.2)})}; invoke(t227769, NM(3467), SITE(143974), t227770, uint32_t(4)); }); });
return undefined;
}
}
(void)({ const double t227771 = 0.0; set(p_91384, NM(3456), Value(t227771), SITE(143975)); t227771; });
(void)({ const double t227772 = 0.0; set(p_91384, NM(3458), Value(t227772), SITE(143976)); t227772; });
bool close3_91388 = (!looseEqual(margin_91378, null) && (std::fabs(num(margin_91378)) < 0.12)); bool won_91389 = (!looseEqual(margin_91378, null) && less(margin_91378, Value(0.0), 1));
if (!looseEqual(margin_91378, null)) {
(void)({ const Value t227773 = (won_91389 ? add(get(p_91384, NM(1988), SITE(143977)), Value(1.0)) : Value(0.0)); set(p_91384, NM(1988), t227773, SITE(143978)); t227773; });
}
Value big3_91390 = ({ const Value t227774[] = {Value(({ double t227779 = ({ double t227778 = ({ double t227775 = (((truthy(record_91379) ? 0.55 : 0.0) + (close3_91388 ? 0.4 : 0.0)) + (won_91389 ? 0.25 : 0.0)); (t227775 + (num(L3_91385) * 0.3)); }); (t227778 + (truthy(({ const Value t227777 = ({ const Value t227776 = best2_91380; !truthy(t227776) ? t227776 : et_91381; }); !truthy(t227777) ? t227777 : Value(less(et_91381, Value((num(best2_91380) * 1.01)), 0)); })) ? 0.15 : 0.0)); }); (t227779 + (num(get(n3_91383, NM(1374), SITE(143979))) * 0.1)); }))}; call(G.lim2_4192, undefined, t227774, uint32_t(1)); });
if (truthy(get(n3_91383, NM(1188), SITE(143980)))) {
return undefined;
}
if (truthy(get(n3_91383, NM(935), SITE(143981)))) {
{
(void)({ const Value t227780 = self; ({ const Value t227781[] = {Value(0.6), Value(2.0), TX(965), made(SHAPE(2198), {Value(0.3), Value(1.5)})}; invoke(t227780, NM(3467), SITE(143982), t227781, uint32_t(4)); }); });
return undefined;
}
}
if (truthy(get(n3_91383, NM(1396), SITE(143983)))) {
{
bool kept16_91391 = false;
for (Walk t227782(({ Arr* t227783 = array(1); spread(t227783, get(self, NM(1342), SITE(143984))); Value{t227783}; })); t227782.next();) { Value v_91392 = t227782.now();
if (equal(get(v_91392, NM(2042), SITE(143985)), TX(782))) {
{
(void)({ const Value t227784 = self; ({ const Value t227785[] = {v_91392, Value((kept16_91391 ? 0.5 : 0.95))}; invoke(t227784, NM(895), SITE(143986), t227785, uint32_t(2)); }); });
(void)(kept16_91391 = true);
}
}
}
}
} else {
(void)({ const Value t227786 = self; ({ const Value t227787[] = {Value(1.0), Value(0.6), Value(1.6)}; invoke(t227786, NM(2052), SITE(143987), t227787, uint32_t(3)); }); });
}
if (truthy(({ const Value t227788 = get(n3_91383, NM(1880), SITE(143988)); !truthy(t227788) ? t227788 : Value(!truthy(record_91379)); }))) {
{
(void)({ const Value t227789 = self; ({ const Value t227790[] = {Value(2.0), listed({TX(965), TX(782)}), made(SHAPE(2193), {Value(0.5)})}; invoke(t227789, NM(2668), SITE(143989), t227790, uint32_t(3)); }); });
return undefined;
}
}
if (less(big3_91390, Value(0.75), 1)) {
{
(void)({ const double t227791 = 1.0; set(self, NM(3453), Value(t227791), SITE(143990)); t227791; });
(void)({ const Value t227792 = self; ({ const Value t227793[] = {Value(2.0), TX(782), made(SHAPE(2199), {big3_91390, Value((truthy(get(n3_91383, NM(1396), SITE(143991))) ? 0.0 : 1.0))})}; invoke(t227792, NM(2668), SITE(143992), t227793, uint32_t(3)); }); });
(void)({ const Value t227794 = self; ({ const Value t227795[] = {Value(0.75), Value(2.0), listed({TX(782), TX(965)}), made(SHAPE(2198), {big3_91390, Value((1.6 + (num(({ const Value t227796 = self; invoke(t227796, NM(1251), SITE(143993), nullptr, uint32_t(0)); })) * 1.6)))})}; invoke(t227794, NM(3467), SITE(143994), t227795, uint32_t(4)); }); });
(void)({ const Value t227797 = self; ({ const Value t227798[] = {Value(0.7), Value(2.0), TX(13772), made(SHAPE(2195), {Value((2.6 + (1.6 * num(({ const Value t227799 = self; invoke(t227799, NM(1251), SITE(143995), nullptr, uint32_t(0)); })))))})}; invoke(t227797, NM(3467), SITE(143996), t227798, uint32_t(4)); }); });
(void)({ const Value t227800 = self; ({ const Value t227801[] = {Value((truthy(({ const Value t227802 = record_91379; truthy(t227802) ? t227802 : Value(close3_91388); })) ? 0.9 : 0.3)), Value(2.0), TX(13762), made(SHAPE(2195), {Value((7.0 + (2.5 * num(({ const Value t227803 = self; invoke(t227803, NM(1251), SITE(143997), nullptr, uint32_t(0)); })))))})}; invoke(t227800, NM(3467), SITE(143998), t227801, uint32_t(4)); }); });
(void)({ const Value t227804 = self; ({ const Value t227805[] = {Value((0.3 + (num(W8_91386) * 0.6))), Value(2.0), listed({TX(309), TX(1211), TX(13760), TX(13773)}), made(SHAPE(2195), {add(Value(1.2), ({ const Value t227806 = self; invoke(t227806, NM(1251), SITE(143999), nullptr, uint32_t(0)); }))})}; invoke(t227804, NM(3467), SITE(144000), t227805, uint32_t(4)); }); });
if (truthy(record_91379)) {
{
(void)({ const Value t227807 = self; ({ const Value t227808[] = {Value((num(W8_91386) * 0.8)), Value(2.0), listed({TX(309), TX(13773), TX(1211)}), made(SHAPE(2195), {Value((3.6 + (num(({ const Value t227809 = self; invoke(t227809, NM(1251), SITE(144001), nullptr, uint32_t(0)); })) * 2.0)))})}; invoke(t227807, NM(3467), SITE(144002), t227808, uint32_t(4)); }); });
if ((({ Value t227810 = get(self, NM(311), SITE(144003)); (num(t227810) - num(get(p_91384, NM(3459), SITE(144004)))); }) > 4.0)) {
{
(void)({ const Value t227811 = get(self, NM(311), SITE(144005)); set(p_91384, NM(3459), t227811, SITE(144006)); t227811; });
(void)({ const Value t227812 = self; ({ const Value t227813[] = {Value((num(W8_91386) * 0.5)), Value(2.0), TX(13771), made(SHAPE(2197), {Value(7.0), Value(0.7)})}; invoke(t227812, NM(3467), SITE(144007), t227813, uint32_t(4)); }); });
}
}
}
}
}
} else {
if (less(big3_91390, Value(0.35), 1)) {
{
(void)({ const double t227814 = Jmax(num(get(self, NM(3453), SITE(144008))), 0.75); set(self, NM(3453), Value(t227814), SITE(144009)); t227814; });
(void)({ const Value t227815 = self; ({ const Value t227816[] = {Value(2.0), ((close3_91388 && !won_91389) ? listed({TX(782), TX(13761)}) : listed({TX(782), TX(782), TX(965)})), made(SHAPE(2193), {big3_91390})}; invoke(t227815, NM(2668), SITE(144010), t227816, uint32_t(3)); }); });
(void)({ const Value t227817 = self; ({ const Value t227818[] = {Value(0.4), Value(2.0), TX(965), made(SHAPE(2198), {Value((num(big3_91390) * 0.8)), Value(2.4)})}; invoke(t227817, NM(3467), SITE(144011), t227818, uint32_t(4)); }); });
if ((won_91389 || looseEqual(margin_91378, null))) {
(void)({ const Value t227819 = self; ({ const Value t227820[] = {Value(0.2), Value(2.0), TX(13772), made(SHAPE(2195), {Value((2.6 + (1.6 * num(({ const Value t227821 = self; invoke(t227821, NM(1251), SITE(144012), nullptr, uint32_t(0)); })))))})}; invoke(t227819, NM(3467), SITE(144013), t227820, uint32_t(4)); }); });
} else {
(void)({ const Value t227822 = self; ({ const Value t227823[] = {Value((close3_91388 ? 0.4 : 0.15)), Value(2.0), TX(13769), made(SHAPE(2195), {Value((2.6 + (1.4 * num(({ const Value t227824 = self; invoke(t227824, NM(1251), SITE(144014), nullptr, uint32_t(0)); })))))})}; invoke(t227822, NM(3467), SITE(144015), t227823, uint32_t(4)); }); });
}
(void)({ const Value t227825 = self; ({ const Value t227826[] = {Value((num(W8_91386) * 0.4)), Value(2.0), listed({TX(1211), TX(13760), TX(309)}), made(SHAPE(2195), {Value((1.0 + (num(({ const Value t227827 = self; invoke(t227827, NM(1251), SITE(144016), nullptr, uint32_t(0)); })) * 2.0)))})}; invoke(t227825, NM(3467), SITE(144017), t227826, uint32_t(4)); }); });
}
} else {
if (truthy(({ const Value t227828 = get(self, NM(3470), SITE(144018)); !truthy(t227828) ? t227828 : Value(less(I2_91387, Value(0.2), 1)); }))) {
{
(void)({ const Value t227829 = self; ({ const Value t227830[] = {Value(2.0), listed({TX(722), TX(782), TX(965)}), made(SHAPE(2193), {Value(0.4)})}; invoke(t227829, NM(2668), SITE(144019), t227830, uint32_t(3)); }); });
(void)({ const Value t227831 = self; ({ const Value t227832[] = {Value(0.4), Value(2.0), TX(965), made(SHAPE(2198), {Value(0.2), Value(2.0)})}; invoke(t227831, NM(3467), SITE(144020), t227832, uint32_t(4)); }); });
}
} else {
if ((!looseEqual(margin_91378, null) && less(margin_91378, Value((-0.8)), 0))) {
{
(void)({ const Value t227833 = self; ({ const Value t227834[] = {Value(0.6), Value(1.0), listed({TX(965), TX(13766), TX(965)}), made(SHAPE(2193), {Value(0.15)})}; invoke(t227833, NM(3467), SITE(144021), t227834, uint32_t(4)); }); });
(void)({ const Value t227835 = self; ({ const Value t227836[] = {Value(0.12), Value(1.0), TX(13769), made(SHAPE(2195), {Value(1.2)})}; invoke(t227835, NM(3467), SITE(144022), t227836, uint32_t(4)); }); });
}
} else {
if (won_91389) {
(void)({ const Value t227837 = self; ({ const Value t227838[] = {Value(2.0), listed({TX(965), TX(965), TX(782)}), made(SHAPE(2193), {Value(0.2)})}; invoke(t227837, NM(2668), SITE(144023), t227838, uint32_t(3)); }); });
} else {
(void)({ const Value t227839 = self; ({ const Value t227840[] = {Value(0.7), Value(1.0), listed({TX(965), TX(965), TX(782)}), made(SHAPE(2193), {Value(0.2)})}; invoke(t227839, NM(3467), SITE(144024), t227840, uint32_t(4)); }); });
}
}
}
}
}
return undefined;
}
// function 138434
Value w15727(const Call& c) { (void)c;     Value p_91399 = c[0]; 
return Value(!equal(get(p_91399, NM(3480), SITE(144097)), Value(2.0)));
}
// function 138905
Value w15789(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value b_91605 = c[0]; 
return ({ const Value t228733 = b_91605; !truthy(t228733) ? t228733 : ({ const Value t228732[] = {Value(function(w15790, "", 2, {b_91605, self}, 2))}; construct(global(NM(2826), SITE(144902)), t228732, uint32_t(1)); }); });
}
// at12 139075
Value w15806(const Call& c) { (void)c;     Value e_91668 = c[0]; Value r_91669 = restArgs(c, 1); 
return Value((truthy(({ const Value t228978 = r_91669; ({ const Value t228979[] = {get(e_91668, NM(355), SITE(145152))}; invoke(t228978, NM(249), SITE(145153), t228979, uint32_t(1)); }); })) ? 1.0 : 0.0));
}
// function 139098
Value w15826(const Call& c) { (void)c;     Value e_91694 = c[0]; 
return Value((({ Value t229127 = ({ const Value t229123 = get(e_91694, NM(1600), SITE(145226)); truthy(t229123) ? t229123 : ({ const Value t229121 = e_91694; ({ const Value t229122[] = {TX(47)}; invoke(t229121, NM(6), SITE(145227), t229122, uint32_t(1)); }); }); }); (num(t229127) * num(({ Value t229126 = ({ Value t229125 = ({ Value t229124 = get(e_91694, NM(3535), SITE(145228)); add(t229124, get(e_91694, NM(3534), SITE(145229))); }); add(t229125, Value((0.3 * num(get(e_91694, NM(231), SITE(145230)))))); }); add(t229126, Value((0.3 * num(get(e_91694, NM(300), SITE(145231)))))); }))); }) * 0.35));
}
// function 139130
Value w15857(const Call& c) { (void)c;     Value e_91725 = c[0]; 
return Value((({ double t229390 = ({ Value t229387 = ({ Value t229384 = ({ const Value t229380 = e_91725; ({ const Value t229381[] = {TX(40)}; invoke(t229380, NM(6), SITE(145356), t229381, uint32_t(1)); }); }); add(t229384, Value((0.4 * num(({ const Value t229382 = e_91725; ({ const Value t229383[] = {Value(600.0)}; invoke(t229382, NM(183), SITE(145357), t229383, uint32_t(1)); }); }))))); }); (num(t229387) * num(({ const Value t229385 = e_91725; ({ const Value t229386[] = {Value((-1.0)), Value(4.0)}; invoke(t229385, NM(357), SITE(145358), t229386, uint32_t(2)); }); }))); }); (t229390 * num(add(Value(0.35), ({ const Value t229388 = e_91725; ({ const Value t229389[] = {Value(45.0), Value(215.0)}; invoke(t229388, NM(374), SITE(145359), t229389, uint32_t(2)); }); })))); }) * 0.8));
}
// function 139277
Value w15996(const Call& c) { Globals& G = *now_; (void)c;     Value e_91864 = c[0]; 
return Value(({ double t230376 = ({ double t230374 = ({ Value t230372 = ({ const Value t230369[] = {e_91864, TX(1857), TX(7004), TX(13849)}; call(G.at12_4200, undefined, t230369, uint32_t(4)); }); (num(t230372) * num(({ const Value t230370 = e_91864; ({ const Value t230371[] = {Value(196.0), Value(270.0), Value(8.0)}; invoke(t230370, NM(374), SITE(145814), t230371, uint32_t(3)); }); }))); }); (t230374 * num(({ Value t230373 = get(e_91864, NM(300), SITE(145815)); add(t230373, Value((0.5 * num(get(e_91864, NM(3535), SITE(145816)))))); }))); }); (t230376 * num(({ const Value t230375[] = {get(e_91864, NM(84), SITE(145817)), Value(14.0), Value(18.0)}; call(G.up3_4198, undefined, t230375, uint32_t(3)); }))); }));
}
// function 139291
Value w16008(const Call& c) { Globals& G = *now_; (void)c;     Value e_91879 = c[0]; 
return ({ const Value t230411[] = {get(e_91879, NM(84), SITE(145842)), Value(0.0), Value(4.0)}; call(G.up3_4198, undefined, t230411, uint32_t(3)); });
}
// function 139309
Value w16016(const Call& c) { Globals& G = *now_; (void)c;     Value e_91887 = c[0]; 
return Value(({ Value t230433 = get(e_91887, NM(828), SITE(145849)); (num(t230433) * num(({ const Value t230431 = ({ const Value t230430[] = {Value(14.5), Value(21.5)}; call(G.run6_4217, undefined, t230430, uint32_t(2)); }); ({ const Value t230432[] = {e_91887}; call(t230431, undefined, t230432, uint32_t(1)); }); }))); }));
}
// function 139392
Value w16050(const Call& c) { (void)c;     Value e_91926 = c[0]; 
return Value(({ Value t230587 = ({ const Value t230583 = e_91926; ({ const Value t230584[] = {TX(143)}; invoke(t230583, NM(6), SITE(145911), t230584, uint32_t(1)); }); }); (num(t230587) * num(add(({ const Value t230585 = e_91926; ({ const Value t230586[] = {Value((-8.0)), Value(0.0)}; invoke(t230585, NM(357), SITE(145912), t230586, uint32_t(2)); }); }), Value(0.25)))); }));
}
// function 139408
Value w16066(const Call& c) { (void)c;     Value e_91942 = c[0]; 
return Value(({ double t230719 = ({ double t230718 = ({ Value t230715 = ({ const Value t230711 = e_91942; ({ const Value t230712[] = {TX(1836), TX(1782)}; invoke(t230711, NM(6), SITE(145981), t230712, uint32_t(2)); }); }); (num(t230715) * num(({ const Value t230713 = e_91942; ({ const Value t230714[] = {Value(4.0), Value(9.0)}; invoke(t230713, NM(357), SITE(145982), t230714, uint32_t(2)); }); }))); }); (t230718 * num(({ const Value t230716 = e_91942; ({ const Value t230717[] = {Value(275.0), Value(95.0), Value(25.0)}; invoke(t230716, NM(374), SITE(145983), t230717, uint32_t(3)); }); }))); }); (t230719 * (truthy(get(e_91942, NM(3537), SITE(145984))) ? 0.0 : 0.55)); }));
}
// function 139423
Value w16080(const Call& c) { (void)c;     Value e_91956 = c[0]; 
return Value((({ double t230821 = ({ double t230820 = ({ Value t230817 = ({ Value t230814 = get(e_91956, NM(300), SITE(146036)); add(t230814, Value((0.6 * num(get(e_91956, NM(3535), SITE(146037)))))); }); (num(t230817) * num(({ const Value t230815 = e_91956; ({ const Value t230816[] = {TX(1744), TX(13794), TX(1812)}; invoke(t230815, NM(6), SITE(146038), t230816, uint32_t(3)); }); }))); }); (t230820 * num(({ const Value t230818 = e_91956; ({ const Value t230819[] = {Value(75.0), Value(280.0)}; invoke(t230818, NM(374), SITE(146039), t230819, uint32_t(2)); }); }))); }); (t230821 * double(less(get(e_91956, NM(84), SITE(146040)), Value(8.0), 1))); }) * 1.4));
}
// function 139463
Value w16117(const Call& c) { (void)c;     Value e_91993 = c[0]; 
return Value(({ double t231038 = ({ double t231035 = (truthy(get(e_91993, NM(1310), SITE(146165))) ? 1.6 : 0.15); (t231035 * num(({ Value t231034 = ({ Value t231033 = get(e_91993, NM(300), SITE(146166)); add(t231033, get(e_91993, NM(3535), SITE(146167))); }); add(t231034, Value((0.3 * num(get(e_91993, NM(231), SITE(146168)))))); }))); }); (t231038 * num(({ const Value t231036 = e_91993; ({ const Value t231037[] = {TX(3220), TX(175), TX(40), TX(47)}; invoke(t231036, NM(6), SITE(146169), t231037, uint32_t(4)); }); }))); }));
}
// function 139832
Value w16219(const Call& c) { (void)c;   const Value r_92172 = c.fn->held_()[0]; const Value t_92174 = c.fn->held_()[1]; const double long3_92185 = num(c.fn->held_()[2]);  Value q2_92195 = c[0]; 
return Value((((!equal(q2_92195, r_92172) && ({ Value t232110 = get(q2_92195, NM(150), SITE(147003)); equal(t232110, get(r_92172, NM(150), SITE(147004))); })) && less(get(q2_92195, NM(97), SITE(147005)), Value(0.0), 2)) && ({ Value t232111 = get(q2_92195, NM(474), SITE(147006)); less(t232111, add(t_92174, Value(long3_92185)), 1); })));
}
// function 140102
Value w16250(const Call& c) { Globals& G = *now_; (void)c;   const Value e_92323 = c.fn->held_()[0];  const Value t232592 = listOf(c[0]); Value k_92343 = element(t232592, 0.0); Value L3_92344 = element(t232592, 1.0); Value f3_92345 = element(t232592, 2.0); 
return listed({k_92343, L3_92344, Value(({ Value t232599 = ({ const Value t232593[] = {({ const Value t232594[] = {e_92323}; call(f3_92345, undefined, t232594, uint32_t(1)); })}; call(G.lim4_4219, undefined, t232593, uint32_t(1)); }); (num(t232599) * (equal(k_92343, TX(808)) ? 1.0 : ({ double t232598 = ({ double t232597 = (1.0 - num(({ const Value t232595[] = {Value((num(get(e_92323, NM(245), SITE(147451))) / 14.0))}; call(G.lim4_4219, undefined, t232595, uint32_t(1)); }))); (t232597 * ((((less(get(e_92323, NM(83), SITE(147453)), Value(0.1), 1) && !equal(k_92343, TX(13879))) && !equal(k_92343, TX(13880))) && !equal(k_92343, TX(13881))) ? (1.0 - (0.85 * num(({ const Value t232596[] = {Value((num(get(e_92323, NM(83), SITE(147452))) * 2.0))}; call(G.lim4_4219, undefined, t232596, uint32_t(1)); })))) : 1.0)); }); (t232598 * (1.0 - num(get(e_92323, NM(828), SITE(147454))))); }))); }))});
}
// function 140606
Value w16301(const Call& c) { (void)c;   const Value H6_92536 = c.fn->held_()[0];  Value k2_92548 = c[0]; 
return element(H6_92536, k2_92548);
}
// bedOn 141052
static Sleeper g16349(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self;  Value k_92730 = c[0]; 
Value id_92731 = k_92730; Value c2_92732 = get(self, NM(1942), SITE(148864)); Value b_92733 = ({ Value t234025 = get(self, NM(261), SITE(148866)); Value t234026 = k_92730; ({ const Value t234024 = made(SHAPE(2271), {k_92730, get(self, NM(104), SITE(148865))}); put(t234025, t234026, t234024); t234024; }); }); Value dr_92734 = ({ Value t234028; t234028 = ({ const Value t234030 = ({ Value t234029 = get(self, NM(1388), SITE(148867)); element(t234029, k_92730); }); if (t234030.none()) goto L234027; get(t234030, NM(768), SITE(148868)); }); L234027: t234028; });
if (truthy(dr_92734)) {
(void)(k_92730 = (equal(get(dr_92734, NM(117), SITE(148870)), TX(3638)) ? null : get(dr_92734, NM(117), SITE(148869))));
} else {
if (!truthy(({ Value t234031 = get(self, NM(3448), SITE(148871)); element(t234031, k_92730); }))) {
(void)(k_92730 = element(({ const Value t234032 = self; ({ const Value t234033[] = {k_92730}; invoke(t234032, NM(3558), SITE(148872), t234033, uint32_t(1)); }); }), 0.0));
}
}
Value tune_92735 = (equal(({ Value t234039; t234039 = ({ const Value t234040 = dr_92734; if (t234040.none()) goto L234038; get(t234040, NM(117), SITE(148877)); }); L234038: t234039; }), TX(3638)) ? ({ const Value t234036 = ({ const Value t234034 = global(NM(2), SITE(148873)); ({ const Value t234035[] = {get(self, NM(3579), SITE(148874))}; invoke(t234034, NM(421), SITE(148875), t234035, uint32_t(1)); }); }); ({ const Value t234037[] = {Value(function(w16350, "", 1, {self}, 2))}; invoke(t234036, NM(4), SITE(148876), t234037, uint32_t(1)); }); }) : null); Value m3_92736 = (truthy(tune_92735) ? made(SHAPE(2272), {listed({Value(1.0), Value(80.0)})}) : ({ Value t234041 = get(self, NM(3448), SITE(148878)); element(t234041, k_92730); }));
if (truthy(({ const bool t234043 = !truthy(m3_92736); t234043 ? Value(t234043) : ({ const Value t234042 = tune_92735; !truthy(t234042) ? t234042 : Value(!truthy(lengthOf(tune_92735, SITE(148879)))); }); }))) {
{
(void)({ const Value t234044 = add(get(self, NM(104), SITE(148880)), Value(60.0)); set(b_92733, NM(1538), t234044, SITE(148881)); t234044; });
co_return undefined;
}
}
Value buf2_92737 = (co_await Wait{({ const Value t234045 = self; ({ const Value t234046[] = {(truthy(tune_92735) ? add(TX(13901), element(tune_92735, ({ double t234047 = std::fabs(Jround(num(get(dr_92734, NM(0), SITE(148882))))); Jmod(t234047, num(lengthOf(tune_92735, SITE(148883)))); }))) : k_92730)}; invoke(t234045, NM(3518), SITE(148884), t234046, uint32_t(1)); }); })});
(void)({ id_92731; undefined; });
if (truthy(({ const Value t234048 = get(b_92733, NM(2077), SITE(148885)); truthy(t234048) ? t234048 : Value(!equal(c2_92732, get(self, NM(1942), SITE(148886)))); }))) {
co_return undefined;
}
if (!truthy(buf2_92737)) {
{
(void)({ const Value t234049 = add(get(self, NM(104), SITE(148887)), Value(20.0)); set(b_92733, NM(1538), t234049, SITE(148888)); t234049; });
co_return undefined;
}
}
if (truthy(({ const Value t234052 = dr_92734; truthy(t234052) ? t234052 : ({ const Value t234050 = get(get(self, NM(3583), SITE(148889)), NM(3539), SITE(148890)); ({ const Value t234051[] = {Value(function(w16351, "", 1, {b_92733}, 2))}; invoke(t234050, NM(8), SITE(148891), t234051, uint32_t(1)); }); }); }))) {
co_return ({ const Value t234053 = self; ({ const Value t234054[] = {b_92733, buf2_92737, ({ const Value t234055 = get(m3_92736, NM(919), SITE(148892)); truthy(t234055) ? t234055 : listed({Value(0.02), Value((num(get(buf2_92737, NM(3523), SITE(148893))) - 0.02))}); }), dr_92734}; invoke(t234053, NM(271), SITE(148894), t234054, uint32_t(4)); }); });
}
Value s2_92738 = ({ const Value t234056 = c2_92732; invoke(t234056, NM(3519), SITE(148895), nullptr, uint32_t(0)); }); Value g_92739 = ({ const Value t234057 = c2_92732; invoke(t234057, NM(3514), SITE(148896), nullptr, uint32_t(0)); }); const Value t234058 = listOf(get(m3_92736, NM(919), SITE(148897))); Value i_92740 = element(t234058, 0.0); Value o_92741 = element(t234058, 1.0);
(void)({ const Value t234059 = buf2_92737; set(s2_92738, NM(1644), t234059, SITE(148898)); t234059; });
(void)({ const bool t234060 = true; set(s2_92738, NM(919), Value(t234060), SITE(148899)); t234060; });
(void)({ const Value t234061 = i_92740; set(s2_92738, NM(3528), t234061, SITE(148900)); t234061; });
(void)({ const Value t234062 = o_92741; set(s2_92738, NM(3529), t234062, SITE(148901)); t234062; });
(void)({ const double t234063 = 0.0; set(get(g_92739, NM(603), SITE(148902)), NM(475), Value(t234063), SITE(148903)); t234063; });
Value end_92742 = s2_92738;
if (truthy(get(self, NM(899), SITE(148904)))) {
{
(void)(end_92742 = ({ const Value t234064 = c2_92732; invoke(t234064, NM(3515), SITE(148905), nullptr, uint32_t(0)); }));
(void)({ const Value t234065 = TX(13783); set(end_92742, NM(68), t234065, SITE(148906)); t234065; });
(void)({ const double t234066 = 420.0; set(get(end_92742, NM(3516), SITE(148907)), NM(475), Value(t234066), SITE(148908)); t234066; });
(void)({ const Value t234067 = s2_92738; ({ const Value t234068[] = {end_92742}; invoke(t234067, NM(3506), SITE(148909), t234068, uint32_t(1)); }); });
}
}
(void)({ const Value t234069 = end_92742; ({ const Value t234070[] = {g_92739}; invoke(t234069, NM(3506), SITE(148910), t234070, uint32_t(1)); }); });
(void)({ const Value t234071 = g_92739; ({ const Value t234072[] = {get(self, NM(2095), SITE(148911))}; invoke(t234071, NM(3506), SITE(148912), t234072, uint32_t(1)); }); });
(void)({ const Value t234073 = Value(function(w16352, "", 0, {g_92739, s2_92738}, 2)); set(s2_92738, NM(3526), t234073, SITE(148913)); t234073; });
(void)({ const Value t234074 = s2_92738; ({ const Value t234075[] = {Value(0.0), add(i_92740, Value(({ Value t234077 = ({ const Value t234076 = self; invoke(t234076, NM(1251), SITE(148914), nullptr, uint32_t(0)); }); (num(t234077) * (num(o_92741) - num(i_92740))); })))}; invoke(t234074, NM(914), SITE(148915), t234075, uint32_t(2)); }); });
(void)({ const Value t234078 = s2_92738; set(b_92733, NM(826), t234078, SITE(148916)); t234078; });
(void)({ const Value t234079 = g_92739; set(b_92733, NM(603), t234079, SITE(148917)); t234079; });
co_return undefined;
}
Value w16349(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g16349(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 141810
Value w16470(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value now4_93135 = c.fn->held_()[0]; const Value told5_93136 = c.fn->held_()[1];  Value k2_93140 = c[0]; 
return ({ const Value t235273 = ({ const Value t235272 = ({ Value t235270 = get(get(self, NM(150), SITE(149923)), NM(109), SITE(149924)); element(t235270, add(TX(13917), k2_93140)); }); !truthy(t235272) ? t235272 : ({ Value t235271 = get(get(self, NM(150), SITE(149925)), NM(407), SITE(149926)); element(t235271, add(TX(13917), k2_93140)); }); }); !truthy(t235273) ? t235273 : Value(!((num(now4_93135) - num(element(told5_93136, k2_93140))) < 600000.0)); });
}
// function 141974
Value w16493(const Call& c) { (void)c;   const Value d_93194 = c.fn->held_()[0]; const Value ax2_93193 = c.fn->held_()[1];  Value __93195 = c[0]; Value n3_93196 = c[1]; 
return Value((equal(d_93194, Value(2.0)) || (equal(d_93194, Value(1.0)) ? equal(n3_93196, Value((num(lengthOf(ax2_93193, SITE(150044))) - 1.0))) : less(n3_93196, Value(Jmax(1.0, (num(lengthOf(ax2_93193, SITE(150045))) - 1.0))), 0))));
}
// X 143390
Value f16602(Value q2_93867, Value box10_93842, Value s2_93846, double m3_93849) { 
return ({ Value t237629 = ({ Value t237628 = get(box10_93842, NM(0), SITE(151957)); add(t237628, Value((num(get(box10_93842, NM(30), SITE(151958))) * 0.36))); }); add(t237629, Value(((num(q2_93867) - num(s2_93846)) * m3_93849))); });
}
Value w16602(const Call& c) { (void)c; const Value box10_93842 = c.fn->held_()[0]; const Value s2_93846 = c.fn->held_()[1]; const double m3_93849 = num(c.fn->held_()[2]); return Value(f16602(c[0], box10_93842, s2_93846, m3_93849)); }
// tone3 143390
Value f16603(Value q2_93868, Value a2_93869, Value L3_93844, Value lit6_93848, double hazy2_93852) { Globals& G = *now_; if (missing(a2_93869)) a2_93869 = Value(0.0); 
return ({ const Value t237630[] = {({ const Value t237631[] = {({ const Value t237632[] = {({ const Value t237633 = L3_93844; ({ const Value t237634[] = {q2_93868}; invoke(t237633, NM(237), SITE(151959), t237634, uint32_t(1)); }); }), q2_93868, Value((0.3 * num(lit6_93848)))}; call(G.mixc_1469, undefined, t237632, uint32_t(3)); }), get(L3_93844, NM(246), SITE(151960)), ({ const Value t237635[] = {add(Value(hazy2_93852), a2_93869)}; call(G.clamp_25, undefined, t237635, uint32_t(1)); })}; call(G.mixc_1469, undefined, t237631, uint32_t(3)); })}; call(G.css_1468, undefined, t237630, uint32_t(1)); });
}
Value w16603(const Call& c) { (void)c; const Value L3_93844 = c.fn->held_()[0]; const Value lit6_93848 = c.fn->held_()[1]; const double hazy2_93852 = num(c.fn->held_()[2]); return Value(f16603(c[0], c[1], L3_93844, lit6_93848, hazy2_93852)); }
// function 143785
Value w16656(const Call& c) { (void)c;     Value p_94208 = c[0]; 
return element(p_94208, 0.0);
}
// text 143927
Value w16674(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_94312 = c[0]; Value s2_94313 = c[1]; Value px3_94314 = c[2]; Value py2_94315 = c[3]; Value col_94316 = c[4]; 
if (truthy(({ const Value t238370 = get(self, NM(970), SITE(152548)); !truthy(t238370) ? t238370 : Value(less(get(get(get(self, NM(970), SITE(152549)), NM(154), SITE(152550)), NM(231), SITE(152551)), Value(0.12), 1)); }))) {
{
(void)({ const double t238371 = 3.0; set(x_94312, NM(144), Value(t238371), SITE(152552)); t238371; });
(void)({ const Value t238372 = TX(72); set(x_94312, NM(138), t238372, SITE(152553)); t238372; });
(void)({ const Value t238373 = TX(2416); set(x_94312, NM(140), t238373, SITE(152554)); t238373; });
(void)({ const Value t238374 = x_94312; ({ const Value t238375[] = {s2_94313, px3_94314, py2_94315}; invoke(t238374, NM(1709), SITE(152555), t238375, uint32_t(3)); }); });
}
}
(void)({ const Value t238376 = col_94316; set(x_94312, NM(49), t238376, SITE(152556)); t238376; });
(void)({ const Value t238377 = x_94312; ({ const Value t238378[] = {s2_94313, px3_94314, py2_94315}; invoke(t238377, NM(53), SITE(152557), t238378, uint32_t(3)); }); });
return undefined;
}
// get 145519
Value w16825(const Call& c) { (void)c;      
return ({ const Value t240461 = ({ Value t240458; t240458 = ({ const Value t240459 = global(NM(2376), SITE(154931)); const Value t240460 = get(t240459, NM(3706), SITE(154932)); if (t240460.none()) goto L240457; call(t240460, t240459, nullptr, uint32_t(0)); }); L240457: t240458; }); truthy(t240461) ? t240461 : Value(array()); });
}
// function 145980
Value w16872(const Call& c) { (void)c;     Value n3_95052 = c[0]; Value x_95053 = c[1]; 
return add(n3_95052, get(x_95053, NM(1908), SITE(155304)));
}
// ok 148449
Value w17326(const Call& c) { (void)c;      
return Value(true);
}
// ok 148452
Value w17337(const Call& c) { (void)c;     Value s2_95622 = c[0]; 
return Value((less(get(s2_95622, NM(1849), SITE(156047)), Value(3.0), 1) && looseEqual(get(get(s2_95622, NM(1875), SITE(156048)), NM(2028), SITE(156049)), null)));
}
// ok 148456
Value w17354(const Call& c) { (void)c;     Value s2_95632 = c[0]; 
return Value(less(get(s2_95632, NM(866), SITE(156073)), Value(900.0), 1));
}
// title 148456
Value w17355(const Call& c) { (void)c;      
return TX(15164);
}
// function 148797
Value w17405(const Call& c) { (void)c;     Value x_95748 = c[0]; 
return get(x_95748, NM(1844), SITE(156375));
}
// rescue 148969
Value w17422(const Call& c) { Globals& G = *now_; (void)c;     Value s2_95822 = c[0]; 
(void)({ const Value t242318[] = {s2_95822}; call(G.free2_4568, undefined, t242318, uint32_t(1)); });
(void)({ const Value t242319[] = {Value(less(get(s2_95822, NM(866), SITE(156538)), Value(0.0), 0)), TX(15264)}; call(G.need2_4567, undefined, t242319, uint32_t(2)); });
double v_95823 = ((-num(get(s2_95822, NM(866), SITE(156539)))) + 500.0);
(void)({ const Value t242325 = ({ Obj* t242320 = object(3); copyInto(t242320, get(s2_95822, NM(1910), SITE(156540))); t242320->put(NM(37), add(({ const Value t242324 = ({ Value t242322; t242322 = ({ const Value t242323 = get(s2_95822, NM(1910), SITE(156541)); if (t242323.none()) goto L242321; get(t242323, NM(37), SITE(156542)); }); L242321: t242322; }); truthy(t242324) ? t242324 : Value(0.0); }), Value(Jround((v_95823 * 1.12))))); t242320->put(NM(1182), Value(v_95823)); Value{t242320}; }); set(s2_95822, NM(1910), t242325, SITE(156543)); t242325; });
(void)f4791(s2_95822, Value(v_95823), TX(2926));
(void)({ const Value t242326[] = {s2_95822, glue({({ const Value t242327[] = {Value(v_95823)}; call(G.money_4401, undefined, t242327, uint32_t(1)); }), TX(15265)}), TX(2653)}; call(G.note_4468, undefined, t242326, uint32_t(3)); });
return undefined;
}
// base8 150448
Value w17527(const Call& c) { Globals& G = *now_; (void)c;     Value s2_96050 = c[0]; 
return ({ Arr* t243063 = array(4); t243063->push(listed({TX(3508), ({ const Value t243064[] = {get(s2_96050, NM(866), SITE(157231))}; call(G.money_4401, undefined, t243064, uint32_t(1)); })})); t243063->push(listed({TX(2750), Value(toStr(get(s2_96050, NM(1908), SITE(157232))))})); t243063->push(listed({TX(15414), Value(toStr(Value(Jround(num(get(s2_96050, NM(18), SITE(157233)))))))})); spread(t243063, (truthy(get(s2_96050, NM(1910), SITE(157236))) ? listed({listed({TX(15415), ({ const Value t243065[] = {get(get(s2_96050, NM(1910), SITE(157234)), NM(37), SITE(157235))}; call(G.money_4401, undefined, t243065, uint32_t(1)); })})}) : Value(array()))); Value{t243063}; });
}
// function 150463
Value w17541(const Call& c) { (void)c;     Value m3_96078 = c[0]; 
return ({ const bool t243203 = !truthy(get(m3_96078, NM(835), SITE(157400))); t243203 ? Value(t243203) : ({ const Value t243201 = regex(TX(15440), ""); ({ const Value t243202[] = {get(m3_96078, NM(835), SITE(157401))}; invoke(t243201, NM(196), SITE(157402), t243202, uint32_t(1)); }); }); });
}
// function 150466
Value w17544(const Call& c) { Globals& G = *now_; (void)c;     Value c2_96081 = c[0]; 
return ({ const Value t243206[] = {glue({TX(15441), ({ const Value t243207[] = {get(c2_96081, NM(92), SITE(157407))}; call(G.the_4422, undefined, t243207, uint32_t(1)); })}), listed({TX(2766), get(c2_96081, NM(1), SITE(157408))}), made(SHAPE(2403), {glue({get(get(c2_96081, NM(1864), SITE(157409)), NM(37), SITE(157410)), TX(2851), (less(get(get(c2_96081, NM(1864), SITE(157411)), NM(37), SITE(157412)), Value(1.0), 1) ? TX(484) : TX(26)), TX(2764)}), Value(1.0)})}; call(G.ch_4625, undefined, t243206, uint32_t(3)); });
}
// function 150515
Value w17559(const Call& c) { Globals& G = *now_; (void)c;     Value q2_96131 = c[0]; 
return ({ const Value t243492[] = {q2_96131}; call(G.sec5_4403, undefined, t243492, uint32_t(1)); });
}
// restore 150786
Value w17698(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
const Value t244489 = get(self, NM(3402), SITE(158754)); needObject(t244489); Value S37_96387 = get(t244489, NM(575), SITE(158755)); Value applyCar2_96388 = get(t244489, NM(3774), SITE(158756)); Value host4_96389 = get(t244489, NM(2135), SITE(158757)); Value k_96390 = get(self, NM(1363), SITE(158758));
if (!truthy(k_96390)) {
return undefined;
}
(void)({ const Value t244490 = get(get(host4_96389, NM(921), SITE(158759)), NM(2274), SITE(158760)); set(self, NM(2270), t244490, SITE(158761)); t244490; });
if (truthy(get(k_96390, NM(63), SITE(158762)))) {
(void)({ const Value t244491 = self; ({ const Value t244492[] = {get(get(k_96390, NM(63), SITE(158763)), NM(150), SITE(158764))}; invoke(t244491, NM(3775), SITE(158765), t244492, uint32_t(1)); }); });
}
if (truthy(get(k_96390, NM(295), SITE(158766)))) {
{
Value t_96391 = ({ const Value t244493 = get(self, NM(3402), SITE(158767)); invoke(t244493, NM(3394), SITE(158768), nullptr, uint32_t(0)); }); Value v_96392 = ({ const Value t244494 = get(self, NM(3402), SITE(158769)); invoke(t244494, NM(3393), SITE(158770), nullptr, uint32_t(0)); });
(void)({ const Value t244495 = v_96392; ({ const Value t244496[] = {({ const Value t244501 = ({ Value t244498; t244498 = ({ const Value t244499 = get(self, NM(3402), SITE(158771)); const Value t244500 = get(t244499, NM(1716), SITE(158772)); if (t244500.none()) goto L244497; call(t244500, t244499, nullptr, uint32_t(0)); }); L244497: t244498; }); truthy(t244501) ? t244501 : null; })}; invoke(t244495, NM(1716), SITE(158773), t244496, uint32_t(1)); }); });
(void)({ const bool t244502 = false; set(v_96392, NM(2074), Value(t244502), SITE(158774)); t244502; });
(void)({ const Value t244503 = TX(26); set(v_96392, NM(891), t244503, SITE(158775)); t244503; });
(void)({ const Value t244504 = t_96391; ({ const Value t244505[] = {TX(14007), get(get(k_96390, NM(295), SITE(158776)), NM(389), SITE(158777))}; invoke(t244504, NM(427), SITE(158778), t244505, uint32_t(2)); }); });
(void)({ const Value t244506 = t_96391; invoke(t244506, NM(350), SITE(158779), nullptr, uint32_t(0)); });
if (truthy(get(get(k_96390, NM(295), SITE(158780)), NM(921), SITE(158781)))) {
(void)({ const Value t244507 = get(t_96391, NM(2188), SITE(158782)); ({ const Value t244508[] = {get(get(k_96390, NM(295), SITE(158783)), NM(921), SITE(158784)), Value(0.0)}; invoke(t244507, NM(341), SITE(158785), t244508, uint32_t(2)); }); });
}
(void)({ const Value t244509 = get(get(k_96390, NM(295), SITE(158786)), NM(82), SITE(158787)); set(t_96391, NM(82), t244509, SITE(158788)); t244509; });
}
}
if (truthy(get(k_96390, NM(391), SITE(158789)))) {
(void)({ const Value t244510 = global(NM(2), SITE(158790)); ({ const Value t244511[] = {({ const Value t244512 = get(self, NM(3402), SITE(158791)); invoke(t244512, NM(3394), SITE(158792), nullptr, uint32_t(0)); }), get(k_96390, NM(391), SITE(158793))}; invoke(t244510, NM(406), SITE(158794), t244511, uint32_t(2)); }); });
}
(void)({ const Value t244513 = global(NM(2), SITE(158795)); ({ const Value t244514[] = {S37_96387, made(SHAPE(2466), {null, get(k_96390, NM(92), SITE(158796)), (equal(get(k_96390, NM(1001), SITE(158798)), TX(26)) ? TX(15) : get(k_96390, NM(1001), SITE(158797))), get(k_96390, NM(1321), SITE(158799)), get(k_96390, NM(2279), SITE(158800)), get(k_96390, NM(401), SITE(158801)), get(k_96390, NM(1707), SITE(158802)), ({ 0.0; undefined; })})}; invoke(t244513, NM(406), SITE(158803), t244514, uint32_t(2)); }); });
(void)({ const Value t244515 = null; set(self, NM(1363), t244515, SITE(158804)); t244515; });
(void)call(applyCar2_96388, undefined, nullptr, uint32_t(0));
(void)({ const Value t244516 = host4_96389; ({ const Value t244517[] = {TX(4596), made(SHAPE(58), {Value(false)})}; invoke(t244516, NM(2269), SITE(158805), t244517, uint32_t(2)); }); });
(void)({ const double t244518 = 0.0; set(get(host4_96389, NM(921), SITE(158806)), NM(2273), Value(t244518), SITE(158807)); t244518; });
return undefined;
}
// factors 150902
Value w17711(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value r_96428 = get(get(get(self, NM(3402), SITE(158985)), NM(575), SITE(158986)), NM(2253), SITE(158987)); Value d_96429 = (truthy(({ const Value t244656 = ({ const Value t244655 = r_96428; !truthy(t244655) ? t244655 : Value(!truthy(get(r_96428, NM(391), SITE(158990)))); }); !truthy(t244656) ? t244656 : get(get(r_96428, NM(311), SITE(158991)), NM(1933), SITE(158992)); })) ? ({ const Value t244653 = self; ({ const Value t244654[] = {get(r_96428, NM(311), SITE(158988))}; invoke(t244653, NM(837), SITE(158989), t244654, uint32_t(1)); }); }) : Value(0.0));
return (truthy(r_96428) ? listed({listed({Value(52.0), get(get(r_96428, NM(912), SITE(158993)), NM(1379), SITE(158994))}), listed({Value(53.0), get(get(r_96428, NM(912), SITE(158995)), NM(438), SITE(158996))}), listed({Value(54.0), Value(Jmax(0.0, (-num(d_96429))))}), listed({Value(76.0), ({ const Value t244657 = get(get(r_96428, NM(912), SITE(158997)), NM(766), SITE(158998)); truthy(t244657) ? t244657 : Value(0.0); })})}) : listed({listed({Value(52.0), Value(1.0)}), listed({Value(53.0), Value(1.0)}), listed({Value(54.0), Value(0.0)}), listed({Value(76.0), Value(0.0)})}));
}
// function 151547
Value w17751(const Call& c) { (void)c;     Value c2_96515 = c[0]; 
return ({ const Value t244860 = c2_96515; ({ const Value t244861[] = {TX(1220), Value(function(w17752, "", 1, {c2_96515}, 2))}; invoke(t244860, NM(2156), SITE(159280), t244861, uint32_t(2)); }); });
}
// function 151596
Value w17771(const Call& c) { Globals& G = *now_; (void)c;     Value p2_96553 = c[0]; 
return ({ const Value t244958[] = {p2_96553, made(SHAPE(568), {TX(15862)})}; call(G.mug_1372, undefined, t244958, uint32_t(2)); });
}
// function 152285
Value w17904(const Call& c) { Globals& G = *now_; (void)c;     Value p2_96840 = c[0]; 
(void)({ const Value t245630 = p2_96840; ({ const Value t245631[] = {Value(0.5), Value(0.62), Value(0.5)}; invoke(t245630, NM(289), SITE(160052), t245631, uint32_t(3)); }); });
(void)({ const Value t245632[] = {p2_96840}; call(G.creeper_1351, undefined, t245632, uint32_t(1)); });
return undefined;
}
// lathe 152463
Value w17919(const Call& c) { Globals& G = *now_; (void)c;     Value p_96869 = c[0]; Value t_96870 = c[1]; Value t245664 = c[2]; if (t245664.undef()) t245664 = Value(object()); Value s2_96871 = t245664; 
(void)({ const Value t245665 = p_96869; ({ const Value t245666[] = {Value(0.56), Value(0.66), Value(0.5)}; invoke(t245665, NM(289), SITE(160077), t245666, uint32_t(3)); }); });
(void)({ const Value t245667 = p_96869; ({ const Value t245668[] = {Value(0.0), Value(0.0), Value(1.08), Value(0.7), ({ const Value t245669 = p_96869; ({ const Value t245670[] = {Value(0.0), Value(0.0), Value(0.0), Value(0.7), listed({Value(0.0), TX(15907)}), listed({Value(1.0), TX(15908)})}; invoke(t245669, NM(201), SITE(160078), t245670, uint32_t(6)); }); })}; invoke(t245667, NM(108), SITE(160079), t245668, uint32_t(5)); }); });
(void)({ const Value t245671 = p_96869; ({ const Value t245672[] = {Value(0.06), Value(0.08), Value(0.42), Value(0.52), TX(15909)}; invoke(t245671, NM(108), SITE(160080), t245672, uint32_t(5)); }); });
(void)({ const Value t245673 = p_96869; ({ const Value t245674[] = {Value(0.58), Value(0.08), Value(0.42), Value(0.52), TX(15909)}; invoke(t245673, NM(108), SITE(160081), t245674, uint32_t(5)); }); });
(void)({ const Value t245675 = p_96869; ({ const Value t245676[] = {Value(0.44), Value(0.36), Value(0.014), G.BRASS_4724}; invoke(t245675, NM(94), SITE(160082), t245676, uint32_t(4)); }); });
(void)({ const Value t245677 = p_96869; ({ const Value t245678[] = {Value(0.62), Value(0.36), Value(0.014), G.BRASS_4724}; invoke(t245677, NM(94), SITE(160083), t245678, uint32_t(4)); }); });
(void)({ const Value t245679 = p_96869; ({ const Value t245680[] = {Value((-0.04)), Value(0.7), Value(1.2), Value(0.035), TX(15910)}; invoke(t245679, NM(108), SITE(160084), t245680, uint32_t(5)); }); });
(void)({ const Value t245681 = p_96869; ({ const Value t245682[] = {Value((-0.02)), Value(0.735), Value(1.15), Value(0.3), TX(15911)}; invoke(t245681, NM(108), SITE(160085), t245682, uint32_t(5)); }); });
for (Walk t245683(listed({Value(0.12), Value(0.9)})); t245683.next();) { Value a2_96875 = t245683.now();
(void)({ const Value t245684 = p_96869; ({ const Value t245685[] = {a2_96875, Value(0.735), Value(0.12), Value(0.07), TX(15912)}; invoke(t245684, NM(108), SITE(160086), t245685, uint32_t(5)); }); });
}
(void)({ const Value t245686 = p_96869; ({ const Value t245687[] = {Value(0.05), Value(0.8), Value(1.04), Value(0.055), TX(15913)}; invoke(t245686, NM(108), SITE(160087), t245687, uint32_t(5)); }); });
(void)({ const Value t245688 = p_96869; ({ const Value t245689[] = {listed({listed({Value(0.08), Value(0.845)}), listed({Value(1.06), Value(0.845)})}), TX(15914), Value(0.008)}; invoke(t245688, NM(168), SITE(160088), t245689, uint32_t(3)); }); });
(void)({ const Value t245690 = p_96869; ({ const Value t245691[] = {Value(0.02), Value(0.855), Value(0.34), Value(0.23), ({ const Value t245692 = p_96869; ({ const Value t245693[] = {Value(0.0), Value(0.855), Value(0.0), Value(1.085), listed({Value(0.0), TX(15915)}), listed({Value(1.0), TX(15916)})}; invoke(t245692, NM(201), SITE(160089), t245693, uint32_t(6)); }); }), Value(1.0), Value(0.03)}; invoke(t245690, NM(108), SITE(160090), t245691, uint32_t(7)); }); });
(void)({ const Value t245694 = p_96869; ({ const Value t245695[] = {Value((-0.02)), Value(0.8), Value(0.07), Value(0.27), TX(15917), Value(1.0), Value(0.02)}; invoke(t245694, NM(108), SITE(160091), t245695, uint32_t(7)); }); });
(void)({ const Value t245696 = p_96869; ({ const Value t245697[] = {TX(15918), Value(0.19), Value(0.99), Value(0.036), TX(6802)}; invoke(t245696, NM(104), SITE(160092), t245697, uint32_t(5)); }); });
(void)({ const Value t245698 = p_96869; ({ const Value t245699[] = {Value(0.1), Value(0.92), Value(0.018), G.INK11_4711}; invoke(t245698, NM(94), SITE(160093), t245699, uint32_t(4)); }); });
(void)({ const Value t245700 = p_96869; ({ const Value t245701[] = {Value(0.17), Value(0.92), Value(0.018), G.INK11_4711}; invoke(t245700, NM(94), SITE(160094), t245701, uint32_t(4)); }); });
double w_96872 = (truthy(get(s2_96871, NM(341), SITE(160095))) ? (num(t_96870) * 31.0) : 0.4); double r_96873 = 0.062;
(void)({ const Value t245702 = p_96869; ({ const Value t245703[] = {Value(0.36), Value((0.975 - r_96873)), Value(0.07), Value((2.0 * r_96873)), TX(5954), Value(1.0), Value(0.008)}; invoke(t245702, NM(108), SITE(160096), t245703, uint32_t(7)); }); });
{ double n3_96876 = 0.0;
for (; (n3_96876 < 3.0); (n3_96876 = (n3_96876 + 1.0))) {
{
double y_96877 = (0.975 + ((std::sin((w_96872 + (({ double t245705 = n3_96876; (t245705 * num(G.TAU71_4707)); }) / 3.0))) * r_96873) * 0.72));
if ((std::cos((w_96872 + (({ double t245706 = n3_96876; (t245706 * num(G.TAU71_4707)); }) / 3.0))) > (-0.2))) {
(void)({ const Value t245707 = p_96869; ({ const Value t245708[] = {Value(0.425), Value((y_96877 - 0.012)), Value(0.03), Value(0.024), TX(6701)}; invoke(t245707, NM(108), SITE(160097), t245708, uint32_t(5)); }); });
}
}
} }
(void)({ const Value t245709 = p_96869; ({ const Value t245710[] = {Value(0.43), Value(0.95), Value(0.16), Value(0.05), (truthy(get(s2_96871, NM(341), SITE(160098))) ? TX(4084) : TX(15919)), Value(1.0)}; invoke(t245709, NM(108), SITE(160099), t245710, uint32_t(6)); }); });
if (truthy(get(s2_96871, NM(341), SITE(160100)))) {
(void)({ const Value t245711 = p_96869; ({ const Value t245712[] = {listed({listed({Value(0.43), Value((0.975 + (0.012 * std::sin(w_96872))))}), listed({Value(0.59), Value((0.975 + (0.012 * std::sin(w_96872))))})}), TX(3926), Value(0.006)}; invoke(t245711, NM(168), SITE(160101), t245712, uint32_t(3)); }); });
}
double X_96874 = (truthy(get(s2_96871, NM(341), SITE(160102))) ? (0.56 - (0.1 * Jmod((num(t_96870) * 0.16), 1.0))) : 0.62);
(void)({ const Value t245713 = p_96869; ({ const Value t245714[] = {Value((X_96874 - 0.02)), Value(0.855), Value(0.2), Value(0.05), TX(15920)}; invoke(t245713, NM(108), SITE(160103), t245714, uint32_t(5)); }); });
(void)({ const Value t245715 = p_96869; ({ const Value t245716[] = {Value(X_96874), Value(0.905), Value(0.1), Value(0.07), TX(3836)}; invoke(t245715, NM(108), SITE(160104), t245716, uint32_t(5)); }); });
(void)({ const Value t245717 = p_96869; ({ const Value t245718[] = {listed({listed({Value(X_96874), Value(0.965)}), listed({Value((X_96874 - 0.035)), Value(0.968)})}), TX(3614), Value(0.016)}; invoke(t245717, NM(168), SITE(160105), t245718, uint32_t(3)); }); });
(void)({ const Value t245719 = p_96869; ({ const Value t245720[] = {Value(X_96874), Value(0.77), Value(0.15), Value(0.085), TX(15921)}; invoke(t245719, NM(108), SITE(160106), t245720, uint32_t(5)); }); });
(void)({ const Value t245721 = p_96869; ({ const Value t245722[] = {Value((X_96874 + 0.05)), Value(0.81), Value(0.035), Value(0.0), G.STEEL10_4728, Value(0.01)}; invoke(t245721, NM(94), SITE(160107), t245722, uint32_t(6)); }); });
(void)({ const Value t245723 = p_96869; ({ const Value t245724[] = {Value((X_96874 + 0.05)), Value(0.81), Value(0.01), G.STEEL10_4728, Value(0.0)}; invoke(t245723, NM(94), SITE(160108), t245724, uint32_t(5)); }); });
(void)({ const Value t245725 = p_96869; ({ const Value t245726[] = {Value(0.9), Value(0.855), Value(0.15), Value(0.14), TX(15922), Value(1.0), Value(0.02)}; invoke(t245725, NM(108), SITE(160109), t245726, uint32_t(7)); }); });
(void)({ const Value t245727 = p_96869; ({ const Value t245728[] = {Value(0.84), Value(0.965), Value(0.07), Value(0.02), G.STEEL10_4728}; invoke(t245727, NM(108), SITE(160110), t245728, uint32_t(5)); }); });
(void)({ const Value t245729 = p_96869; ({ const Value t245730[] = {Value(1.08), Value(0.975), Value(0.04), Value(0.0), G.STEEL10_4728, Value(0.01)}; invoke(t245729, NM(94), SITE(160111), t245730, uint32_t(6)); }); });
(void)({ const Value t245731 = p_96869; ({ const Value t245732[] = {listed({listed({Value(1.0), Value(1.04)}), listed({Value(0.86), Value(1.14)}), listed({Value(0.66), Value(1.1)})}), TX(3836), Value(0.016)}; invoke(t245731, NM(223), SITE(160112), t245732, uint32_t(3)); }); });
(void)({ const Value t245733 = p_96869; ({ const Value t245734[] = {listed({listed({Value(0.62), Value(1.12)}), listed({Value(0.7), Value(1.13)}), listed({Value(0.72), Value(1.05)}), listed({Value(0.6), Value(1.04)})}), G.GREEN4_4725}; invoke(t245733, NM(584), SITE(160113), t245734, uint32_t(2)); }); });
if (truthy(get(s2_96871, NM(341), SITE(160114)))) {
{
(void)({ const Value t245735 = p_96869; ({ const Value t245736[] = {Value(0.62), Value(0.98), Value(0.3), listed({Value(255.0), Value(226.0), Value(150.0)}), Value(0.5), Value(0.2)}; invoke(t245735, NM(288), SITE(160115), t245736, uint32_t(6)); }); });
{ double n3_96878 = 0.0;
for (; (n3_96878 < 4.0); (n3_96878 = (n3_96878 + 1.0))) {
{
Value u_96879 = f47(t_96870, 1.3, n3_96878, Value(4.0), undefined);
(void)({ const Value t245738 = p_96869; ({ const Value t245739[] = {Value(((X_96874 - 0.03) + (num(u_96879) * 0.05))), Value((0.95 - (num(u_96879) * 0.19))), Value((0.012 + (0.006 * double(i32(n3_96878) & i32(1.0))))), Value(n3_96878), Value((n3_96878 + 4.4)), TX(15923), Value(0.005)}; invoke(t245738, NM(158), SITE(160116), t245739, uint32_t(7)); }); });
}
} }
}
}
{ double n3_96880 = 0.0;
for (; (n3_96880 < 7.0); (n3_96880 = (n3_96880 + 1.0))) {
(void)({ const Value t245741 = p_96869; ({ const Value t245742[] = {Value((0.4 + (n3_96880 * 0.045))), Value(0.745), Value(0.013), Value(n3_96880), Value((n3_96880 + 4.0)), TX(15924), Value(0.004)}; invoke(t245741, NM(158), SITE(160117), t245742, uint32_t(7)); }); });
} }
return undefined;
}
// function 153073
Value w17981(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_97056 = c.fn->held_()[0];  Value p2_97058 = c[0]; 
return ({ const Value t246231[] = {p2_97058, get(c2_97056, NM(104), SITE(160423)), made(SHAPE(844), {get(get(c2_97056, NM(64), SITE(160424)), NM(2130), SITE(160425)), get(get(c2_97056, NM(64), SITE(160426)), NM(2130), SITE(160427))})}; call(G.cat2_4739, undefined, t246231, uint32_t(3)); });
}
// function 153257
Value w18012(const Call& c) { Globals& G = *now_; (void)c;   const Value t_97167 = c.fn->held_()[0]; const Value x_97165 = c.fn->held_()[1]; const Value a2_97166 = c.fn->held_()[2];  Value p_97168 = c[0]; 
double y_97169 = (1.42 + (0.24 * std::sin((num(t_97167) * 7.0))));
(void)({ const Value t246429[] = {p_97168, listed({x_97165, Value((G.BEAM2_4721 - 0.24))}), listed({a2_97166, Value(y_97169)})}; call(G.chain_1363, undefined, t246429, uint32_t(3)); });
(void)({ const Value t246430[] = {p_97168, listed({a2_97166, Value(y_97169)}), listed({add(a2_97166, Value(0.02)), Value((0.62 + (0.05 * std::sin((num(t_97167) * 7.0)))))})}; call(G.chain_1363, undefined, t246430, uint32_t(3)); });
return undefined;
}
// function 153447
Value w18059(const Call& c) { (void)c;      
return Value(1.0);
}
// function 153555
Value w18117(const Call& c) { (void)c;   const Value d_97283 = c.fn->held_()[0];  Value q2_97290 = c[0]; 
return Value((num(q2_97290) * (0.2 + (0.8 * num(d_97283)))));
}
// under8 154164
Value w18168(const Call& c) { (void)c;     Value p_97435 = c[0]; 
return ({ const Value t247230 = listed({listed({Value(0.5), TX(3924), TX(16110)}), listed({Value(0.72), TX(16111), TX(16112)}), listed({Value(0.94), TX(4029), TX(16113)})}); ({ const Value t247231[] = {Value(function(w18169, "", 2, {p_97435}, 2))}; invoke(t247230, NM(12), SITE(161212), t247231, uint32_t(1)); }); });
}
// function 154598
Value w18189(const Call& c) { (void)c;   const Value q2_97496 = c.fn->held_()[0]; const Value c2_97495 = c.fn->held_()[1]; const Value d_97480 = c.fn->held_()[2];  Value p3_97497 = c[0]; 
return ({ const Value t247473 = p3_97497; ({ const Value t247474[] = {q2_97496, f18185(c2_97495, d_97480), Value(0.0)}; invoke(t247473, NM(768), SITE(161335), t247474, uint32_t(3)); }); });
}
// function 154626
Value w18196(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_97510 = c.fn->held_()[0];  Value p_97511 = c[0]; 
return ({ const Value t247487[] = {p_97511, Value(0.92), Value(0.72), get(c2_97510, NM(64), SITE(161344)), get(c2_97510, NM(104), SITE(161345))}; call(G.outside4_4830, undefined, t247487, uint32_t(5)); });
}
// function 154860
Value w18240(const Call& c) { Globals& G = *now_; (void)c;   const Value t_97610 = c.fn->held_()[0]; const Value run9_97612 = c.fn->held_()[1];  Value p2_97615 = c[0]; 
(void)({ const Value t247759[] = {p2_97615, t_97610, run9_97612}; call(G.mowed_4828, undefined, t247759, uint32_t(3)); });
if (truthy(run9_97612)) {
{ double n3_97616 = 0.0;
for (; (n3_97616 < 3.0); (n3_97616 = (n3_97616 + 1.0))) {
{
Value u_97617 = f47(t_97610, 1.2, n3_97616, Value(3.0), undefined);
(void)({ const Value t247761 = p2_97615; ({ const Value t247762[] = {Value((0.2 + (num(u_97617) * 0.3))), Value((0.4 + (num(u_97617) * 0.4))), Value((0.05 + (num(u_97617) * 0.1))), listed({Value(190.0), Value(194.0), Value(196.0)}), Value((0.4 * (1.0 - num(u_97617))))}; invoke(t247761, NM(288), SITE(161600), t247762, uint32_t(5)); }); });
}
} }
}
return undefined;
}
// tyre2 155444
Value f18346(double x_97895, Value y_97896, double l_97897, Value p_97891) { Globals& G = *now_; if (missing(l_97897)) l_97897 = 1.0; 
(void)({ const Value t248655 = p_97891; ({ const Value t248656[] = {Value((x_97895 - (l_97897 / 2.0))), y_97896, Value(l_97897), Value(0.3), TX(1693), G.INK14_4849, Value(0.05)}; invoke(t248655, NM(108), SITE(162149), t248656, uint32_t(7)); }); });
{ double a2_97898 = (((-l_97897) / 2.0) + 0.06);
for (; (a2_97898 < ((l_97897 / 2.0) - 0.04)); (void)(a2_97898 = (a2_97898 + 0.09))) {
(void)({ const Value t248658 = p_97891; ({ const Value t248659[] = {listed({listed({Value((x_97895 + a2_97898)), add(y_97896, Value(0.03))}), listed({Value((x_97895 + a2_97898)), add(y_97896, Value(0.27))})}), TX(16295), Value(0.02)}; invoke(t248658, NM(168), SITE(162150), t248659, uint32_t(3)); }); });
} }
return undefined;
}
// at 157168
Value w18503(const Call& c) { (void)c;   const Value h4_98307 = c.fn->held_()[0]; const Value a2_98306 = c.fn->held_()[1]; const Value P14_98305 = c.fn->held_()[2];  Value t_98310 = c[0]; 
return made(SHAPE(2497), {({ const Value t249409 = h4_98307; ({ const Value t249410[] = {t_98310}; invoke(t249409, NM(6), SITE(162665), t249410, uint32_t(1)); }); }), listed({Value(function(w18504, "", 1, {t_98310, a2_98306, P14_98305}, 2))})});
}
// function 158538
Value w18728(const Call& c) { (void)c;   const Value P14_98889 = c.fn->held_()[0];  Value p2_98931 = c[0]; 
return f5092(p2_98931, P14_98889, Value(true));
}
// function 158744
Value w18763(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_99042 = c.fn->held_()[0];  Value p2_99063 = c[0]; 
return ({ const Value t251895[] = {p2_99063, get(s2_99042, NM(3831), SITE(165010))}; call(G.drawing_4679, undefined, t251895, uint32_t(2)); });
}
// all 160340
Value w19013(const Call& c) { Globals& G = *now_; (void)c;     Value c2_99852 = c[0]; 
return Value((num(({ Value t253884 = ({ const Value t253880 = G.bank5_5094; ({ const Value t253881[] = {c2_99852, Value(0.0)}; invoke(t253880, NM(359), SITE(166372), t253881, uint32_t(2)); }); }); add(t253884, ({ const Value t253882 = G.bank5_5094; ({ const Value t253883[] = {c2_99852, Value(3.0)}; invoke(t253882, NM(359), SITE(166373), t253883, uint32_t(2)); }); })); })) / 2.0));
}
// reach 161556
Value w19170(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_100505 = c[0]; Value a2_100506 = c[1]; 
const Value t255559 = listOf(({ const Value t255558 = ({ Value t255557 = G.SLEEVE_5141; element(t255557, get(a2_100506, NM(891), SITE(167815))); }); truthy(t255558) ? t255558 : G.YOU_5142; })); Value cloth4_100507 = element(t255559, 0.0); Value cuff2_100508 = element(t255559, 1.0); Value skin3_100509 = (equal(get(a2_100506, NM(891), SITE(167816)), TX(3432)) ? TX(16827) : TX(3998)); bool oil3_100510 = equal(cloth4_100507, TX(16816));
if (equal(get(a2_100506, NM(479), SITE(167817)), TX(62))) {
(void)({ const Value t255560 = self; ({ const Value t255561[] = {p_100505, Value((num(get(a2_100506, NM(0), SITE(167818))) - 0.03)), Value((num(get(a2_100506, NM(33), SITE(167819))) - 0.018)), Value(0.0), Value(1.0)}; invoke(t255560, NM(129), SITE(167820), t255561, uint32_t(5)); }); });
}
if (equal(get(a2_100506, NM(479), SITE(167821)), TX(2005))) {
(void)({ const Value t255562 = self; ({ const Value t255563[] = {p_100505, Value((num(get(a2_100506, NM(0), SITE(167822))) - 0.03)), Value((num(get(a2_100506, NM(33), SITE(167823))) - 0.06))}; invoke(t255562, NM(923), SITE(167824), t255563, uint32_t(3)); }); });
}
if (equal(get(a2_100506, NM(479), SITE(167825)), TX(4478))) {
{
(void)({ const Value t255564 = p_100505; ({ const Value t255565[] = {Value((num(get(a2_100506, NM(0), SITE(167826))) - 0.004)), Value((num(get(a2_100506, NM(33), SITE(167827))) - 0.008)), Value(0.0125), TX(4138)}; invoke(t255564, NM(94), SITE(167828), t255565, uint32_t(4)); }); });
(void)({ const Value t255566 = p_100505; ({ const Value t255567[] = {Value((num(get(a2_100506, NM(0), SITE(167829))) - 0.004)), Value((num(get(a2_100506, NM(33), SITE(167830))) - 0.008)), Value(0.0085), Value(0.0), TX(16828), Value(0.0014)}; invoke(t255566, NM(94), SITE(167831), t255567, uint32_t(6)); }); });
}
}
(void)({ const Value t255568 = p_100505; ({ const Value t255569[] = {get(a2_100506, NM(0), SITE(167832)), get(a2_100506, NM(33), SITE(167833)), Value(function(w19171, "", 1, {skin3_100509, Value(oil3_100510), cloth4_100507, cuff2_100508, a2_100506}, 2)), Value(0.3)}; invoke(t255568, NM(410), SITE(167834), t255569, uint32_t(4)); }); });
return undefined;
}
// prace 162689
Value w19332(const Call& c) { Globals& G = *now_; (void)c;     Value q2_101143 = c[0]; 
Value la_101144 = ({ const Value t257158[] = {get(q2_101143, NM(827), SITE(168717))}; call(G.long2_5184, undefined, t257158, uint32_t(1)); }); Value lb_101145 = ({ const Value t257159[] = {get(q2_101143, NM(3125), SITE(168718))}; call(G.long2_5184, undefined, t257159, uint32_t(1)); }); double w_101146 = Jmax(11.5, num(add(add(la_101144, Value(Jmin(num(lb_101145), 5.0))), Value(3.4)))); double a2_101147 = (0.3 + (num(la_101144) / 2.0)); Value b_101148 = ({ Value t257160 = add(la_101144, Value(2.9)); add(t257160, Value((num(lb_101145) / 2.0))); });
return made(SHAPE(2649), {Value(w_101146), Value(7.8), listed({Value(150.0), Value(146.0), Value(158.0)}), ({ const Value t257161 = G.UNDER3_5197; ({ const Value t257162[] = {Value(function(w19333, "", 1, {Value(w_101146)}, 2))}; invoke(t257161, NM(41), SITE(168719), t257162, uint32_t(1)); }); }), listed({listed({Value(0.2), TX(4272), Value((-10.0)), Value(0.6)}), listed({Value(0.5), TX(13897), Value((-6.0)), Value(0.3)}), listed({Value(2.2), TX(13898), Value((-8.0)), Value(0.3)}), listed({Value(6.0), TX(4264), Value((-4.0)), Value(0.6)})}), Value(function(w19334, "back", 3, {la_101144, lb_101145}, 2)), Value(function(w19335, "live", 2, {q2_101143, Value(a2_101147), b_101148, la_101144}, 2))});
}
// function 163196
Value w19415(const Call& c) { Globals& G = *now_; (void)c;     Value p3_101365 = c[0]; 
return ({ const Value t257817[] = {p3_101365, Value(object())}; call(G.gearbox_1357, undefined, t257817, uint32_t(2)); });
}
// function 163370
Value w19445(const Call& c) { Globals& G = *now_; (void)c;     Value p3_101438 = c[0]; 
(void)({ const Value t258051 = p3_101438; ({ const Value t258052[] = {Value(0.0), Value((-0.02)), Value(0.024), Value(0.0), TX(3708), Value(0.01)}; invoke(t258051, NM(94), SITE(169043), t258052, uint32_t(6)); }); });
(void)({ const Value t258053 = p3_101438; ({ const Value t258054[] = {Value((-0.012)), Value((-0.13)), Value(0.024), Value(0.09), TX(1644), G.INK21_5172, Value(0.0), Value(0.005)}; invoke(t258053, NM(108), SITE(169044), t258054, uint32_t(8)); }); });
(void)({ const Value t258055 = p3_101438; ({ const Value t258056[] = {Value((-0.035)), Value((-0.17)), Value(0.07), Value(0.055), TX(4336), G.INK21_5172, Value(0.015), Value(0.005)}; invoke(t258055, NM(108), SITE(169045), t258056, uint32_t(8)); }); });
(void)({ const Value t258057 = p3_101438; ({ const Value t258058[] = {Value(0.02), Value((-0.12)), Value(0.034), Value(0.07), TX(3929), G.INK21_5172, Value(0.008), Value(0.005)}; invoke(t258057, NM(108), SITE(169046), t258058, uint32_t(8)); }); });
return undefined;
}
// drops 163927
Value w19508(const Call& c) { Globals& G = *now_; (void)c;     Value p_101687 = c[0]; Value t_101688 = c[1]; Value w_101689 = c[2]; Value h4_101690 = c[3]; Value n3_101691 = c[4]; 
(void)({ const Value t258525[] = {p_101687, t_101688, w_101689, h4_101690, n3_101691, Value(3.0)}; call(G.rain_5187, undefined, t258525, uint32_t(6)); });
(void)({ const Value t258526[] = {p_101687, t_101688, w_101689, Value(Jround((num(n3_101691) / 4.0)))}; call(G.splash_5188, undefined, t258526, uint32_t(4)); });
return undefined;
}
// back 163987
Value w19518(const Call& c) { Globals& G = *now_; (void)c;   const Value morning_101742 = c.fn->held_()[0]; const Value stop2_101741 = c.fn->held_()[1];  Value p_101743 = c[0]; Value w_101744 = c[1]; Value h4_101745 = c[2]; 
(void)({ const Value t258628[] = {p_101743, w_101744, h4_101745, listed({TX(17234), TX(17235)}), made(SHAPE(1998), {TX(17236)})}; call(G.room6_5253, undefined, t258628, uint32_t(5)); });
(void)({ const Value t258629[] = {p_101743, Value(0.42), Value(1.12), Value(1.05), Value(1.15), (truthy(morning_101742) ? TX(17237) : TX(17238)), (truthy(morning_101742) ? TX(17239) : TX(16976))}; call(G.window_2_5251, undefined, t258629, uint32_t(7)); });
if (!truthy(morning_101742)) {
{ double i_101746 = 0.0;
for (; (i_101746 < 5.0); (i_101746 = (i_101746 + 1.0))) {
(void)({ const Value t258631 = p_101743; ({ const Value t258632[] = {Value((0.5 + (num(({ const Value t258633[] = {Value(i_101746), Value(1.0)}; call(G.hash_29, undefined, t258633, uint32_t(2)); })) * 0.9))), Value((1.2 + (0.3 * num(({ const Value t258634[] = {Value(i_101746), Value(2.0)}; call(G.hash_29, undefined, t258634, uint32_t(2)); }))))), Value(0.03), Value(0.03), TX(3965), Value(0.0)}; invoke(t258631, NM(108), SITE(169391), t258632, uint32_t(6)); }); });
} }
}
(void)({ const Value t258635 = p_101743; ({ const Value t258636[] = {Value(3.62), Value(0.0), Value(0.82), Value(1.78), ({ const Value t258637 = p_101743; ({ const Value t258638[] = {Value(3.62), Value(0.0), Value(4.44), Value(0.0), listed({Value(0.0), TX(17240)}), listed({Value(0.3), TX(17241)}), listed({Value(1.0), TX(17242)})}; invoke(t258637, NM(201), SITE(169392), t258638, uint32_t(7)); }); }), G.INK22_5224, Value(0.05)}; invoke(t258635, NM(108), SITE(169393), t258636, uint32_t(7)); }); });
(void)({ const Value t258639 = p_101743; ({ const Value t258640[] = {Value(3.62), Value(1.16), Value(0.82), Value(0.02), TX(3967), Value(0.0)}; invoke(t258639, NM(108), SITE(169394), t258640, uint32_t(6)); }); });
for (Walk t258641(listed({Value(0.8), Value(1.26)})); t258641.next();) { Value y_101747 = t258641.now();
(void)({ const Value t258642 = p_101743; ({ const Value t258643[] = {Value(3.7), y_101747, Value(0.035), Value(0.26), TX(4019)}; invoke(t258642, NM(108), SITE(169395), t258643, uint32_t(5)); }); });
}
(void)({ const Value t258644 = p_101743; ({ const Value t258645[] = {Value(3.92), Value(1.32), Value(0.28), Value(0.34), TX(17243), G.INK22_5224, Value(0.003), Value(0.006)}; invoke(t258644, NM(108), SITE(169396), t258645, uint32_t(8)); }); });
{ double i_101748 = 0.0;
for (; (i_101748 < 4.0); (i_101748 = (i_101748 + 1.0))) {
(void)({ const Value t258647 = p_101743; ({ const Value t258648[] = {Value(3.96), Value((1.58 - (i_101748 * 0.065))), ({ Value t258649 = listed({Value(0.13), Value(0.15), Value(0.2), Value(0.16)}); element(t258649, i_101748); }), Value(0.014), TX(1619), Value(0.0)}; invoke(t258647, NM(108), SITE(169397), t258648, uint32_t(6)); }); });
} }
(void)({ const Value t258650 = p_101743; ({ const Value t258651[] = {Value(4.06), Value(1.645), Value(0.018), TX(329)}; invoke(t258650, NM(94), SITE(169398), t258651, uint32_t(4)); }); });
(void)({ const Value t258652[] = {p_101743, Value(1.25), Value(1.9)}; call(G.table9_5250, undefined, t258652, uint32_t(3)); });
(void)({ const Value t258653 = p_101743; ({ const Value t258654[] = {Value(1.5), Value(0.74), Value(function(w19519, "", 1, {}, 2))}; invoke(t258653, NM(410), SITE(169399), t258654, uint32_t(3)); }); });
(void)({ const Value t258655 = p_101743; ({ const Value t258656[] = {TX(17244), Value(1.71), Value(0.84), Value(0.085), TX(6143)}; invoke(t258655, NM(104), SITE(169400), t258656, uint32_t(5)); }); });
(void)({ const Value t258657 = p_101743; ({ const Value t258658[] = {TX(17245), TX(17246)}; invoke(t258657, NM(768), SITE(169401), t258658, uint32_t(2)); }); });
(void)({ const Value t258659 = p_101743; ({ const Value t258660[] = {listed({listed({Value(2.08), Value(0.8)}), listed({Value(2.46), Value(0.8)})}), TX(17247), Value(0.02)}; invoke(t258659, NM(168), SITE(169402), t258660, uint32_t(3)); }); });
(void)({ const Value t258661 = p_101743; ({ const Value t258662[] = {Value(2.95), Value(1.25), Value(0.2), Value(0.3), TX(17248), G.INK22_5224, Value(0.02)}; invoke(t258661, NM(108), SITE(169403), t258662, uint32_t(7)); }); });
(void)({ const Value t258663 = p_101743; ({ const Value t258664[] = {Value(3.05), Value(1.37), Value(0.062), TX(17249)}; invoke(t258663, NM(94), SITE(169404), t258664, uint32_t(4)); }); });
{ double i_101750 = 0.0;
for (; (i_101750 < 8.0); (i_101750 = (i_101750 + 1.0))) {
(void)({ const Value t258666 = p_101743; ({ const Value t258667[] = {Value((3.05 + (num(({ const Value t258668[] = {Value((i_101750 * 0.7))}; call(G.cos10_5228, undefined, t258668, uint32_t(1)); })) * 0.04))), Value((1.37 + (num(({ const Value t258669[] = {Value((i_101750 * 0.7))}; call(G.sin11_5227, undefined, t258669, uint32_t(1)); })) * 0.04))), Value(0.008), TX(3578), Value(0.0)}; invoke(t258666, NM(94), SITE(169405), t258667, uint32_t(5)); }); });
} }
(void)({ const Value t258670 = p_101743; ({ const Value t258671[] = {Value(2.93), Value(1.53), Value(0.24), Value(0.04), TX(17250)}; invoke(t258670, NM(108), SITE(169406), t258671, uint32_t(5)); }); });
if (!truthy(stop2_101741)) {
{
(void)({ const Value t258672 = p_101743; ({ const Value t258673[] = {({ const Value t258674 = global(NM(136), SITE(169407)); ({ const Value t258675[] = {made(SHAPE(10), {Value(60.0)}), Value(function(w19520, "", 2, {}, 2))}; invoke(t258674, NM(80), SITE(169408), t258675, uint32_t(2)); }); }), TX(17250), Value(0.012)}; invoke(t258672, NM(168), SITE(169409), t258673, uint32_t(3)); }); });
}
} else {
(void)({ const Value t258676 = p_101743; ({ const Value t258677[] = {listed({listed({Value(2.94), Value(1.6)}), listed({Value(3.16), Value(1.6)})}), TX(17250), Value(0.05)}; invoke(t258676, NM(223), SITE(169410), t258677, uint32_t(3)); }); });
}
return undefined;
}
// tapetwo 164322
Value w19577(const Call& c) { (void)c;      
return made(SHAPE(1020), {Value(5.4), Value(0.55), listed({Value(168.0), Value(152.0), Value(160.0)}), listed({listed({Value(4.4), Value(1.2), Value(3.0), Value(2.0), listed({Value(255.0), Value(214.0), Value(170.0)}), Value(0.3)})}), listed({listed({Value(1.0), TX(4576), Value((-16.0)), Value(0.3), Value(0.8)})}), Value(function(w19578, "back", 3, {}, 2)), Value(function(w19579, "live", 3, {}, 2))});
}
// back 164873
Value w19673(const Call& c) { Globals& G = *now_; (void)c;     Value p_102102 = c[0]; Value w_102103 = c[1]; Value h4_102104 = c[2]; 
(void)({ const Value t259838[] = {p_102102, w_102103, h4_102104, listed({TX(17234), TX(17235)}), made(SHAPE(1998), {TX(17236)})}; call(G.room6_5253, undefined, t259838, uint32_t(5)); });
(void)({ const Value t259839[] = {p_102102, Value(0.5), Value(1.25), Value(1.05), Value(1.1), TX(17462), TX(17463)}; call(G.window_2_5251, undefined, t259839, uint32_t(7)); });
(void)({ const Value t259840 = p_102102; ({ const Value t259841[] = {Value(6.5), Value(0.0), Value(0.82), Value(1.78), ({ const Value t259842 = p_102102; ({ const Value t259843[] = {Value(6.5), Value(0.0), Value(7.32), Value(0.0), listed({Value(0.0), TX(17240)}), listed({Value(0.3), TX(17241)}), listed({Value(1.0), TX(17242)})}; invoke(t259842, NM(201), SITE(169924), t259843, uint32_t(7)); }); }), G.INK22_5224, Value(0.05)}; invoke(t259840, NM(108), SITE(169925), t259841, uint32_t(7)); }); });
(void)({ const Value t259844 = p_102102; ({ const Value t259845[] = {Value(6.5), Value(1.16), Value(0.82), Value(0.02), TX(3967), Value(0.0)}; invoke(t259844, NM(108), SITE(169926), t259845, uint32_t(6)); }); });
(void)({ const Value t259846 = p_102102; ({ const Value t259847[] = {Value(6.8), Value(1.32), Value(0.28), Value(0.34), TX(17243), G.INK22_5224, Value(0.003), Value(0.006)}; invoke(t259846, NM(108), SITE(169927), t259847, uint32_t(8)); }); });
return undefined;
}
// function 164890
Value w19677(const Call& c) { Globals& G = *now_; (void)c;     Value p2_102115 = c[0]; 
(void)({ const Value t259887 = p2_102115; ({ const Value t259888[] = {Value((-0.26)), Value(0.0), Value(0.52), Value(0.22), TX(3924), G.INK22_5224, Value(0.04)}; invoke(t259887, NM(108), SITE(169946), t259888, uint32_t(7)); }); });
(void)({ const Value t259889 = p2_102115; ({ const Value t259890[] = {Value(0.0), Value(0.22), Value(0.26), Value(0.035), TX(17465)}; invoke(t259889, NM(599), SITE(169947), t259890, uint32_t(5)); }); });
return undefined;
}
// live 165065
Value w19703(const Call& c) { Globals& G = *now_; (void)c;     Value p_102204 = c[0]; Value t_102205 = c[1]; Value q3_102206 = c[2]; 
double y_102207 = (num(get(q3_102206, NM(186), SITE(170031))) * 0.36); double g_102208 = (equal(get(q3_102206, NM(901), SITE(170032)), TX(8509)) ? (num(({ const Value t260053[] = {q3_102206, t_102205}; call(G.now3_5272, undefined, t260053, uint32_t(2)); })) - 1.0) : (Jmod(num(t_102205), 11.0) - 4.0)); bool turn5_102209 = (equal(get(q3_102206, NM(901), SITE(170033)), TX(14205)) && less(({ const Value t260054[] = {q3_102206, t_102205}; call(G.now3_5272, undefined, t260054, uint32_t(2)); }), Value(0.5), 1));
if (((g_102208 > 0.0) && (g_102208 < 1.2))) {
(void)({ const Value t260055 = p_102204; ({ const Value t260056[] = {({ const Value t260057[] = {Value((-1.0)), Value(3.2), Value((g_102208 / 1.2))}; call(G.mix39_5226, undefined, t260057, uint32_t(3)); }), Value((y_102207 - 0.2)), Value(function(w19704, "", 1, {t_102205}, 2)), Value(0.0), Value(1.0)}; invoke(t260055, NM(410), SITE(170034), t260056, uint32_t(5)); }); });
}
(void)({ Value t260061 = ({ const Value t260058[] = {q3_102206, Value(1.25)}; call(G.pit2_5270, undefined, t260058, uint32_t(2)); }); f5780(p_102204, TX(2438), (turn5_102209 ? 0.8 : 0.62), t260061, 1.25, made(SHAPE(2730), {t_102205, TX(4542), Value((turn5_102209 ? (-1.0) : 1.0)), (turn5_102209 ? TX(4388) : TX(26)), Value((turn5_102209 ? 1.2 : 0.0)), ({ const Value t260059 = q3_102206; ({ const Value t260060[] = {TX(2438), t_102205}; invoke(t260059, NM(2233), SITE(170035), t260060, uint32_t(2)); }); }), Value(1.0)})); });
(void)({ const Value t260062 = p_102204; ({ const Value t260063[] = {Value(0.0), Value(0.0), Value(function(w19705, "", 1, {}, 2))}; invoke(t260062, NM(410), SITE(170036), t260063, uint32_t(3)); }); });
return undefined;
}
// live 165811
Value w19869(const Call& c) { Globals& G = *now_; (void)c;     Value p_102716 = c[0]; Value t_102717 = c[1]; Value q3_102718 = c[2]; 
Value y_102719 = get(q3_102718, NM(186), SITE(170606));
(void)({ Value t261272 = ({ const Value t261269[] = {q3_102718, Value(1.25)}; call(G.pit2_5270, undefined, t261269, uint32_t(2)); }); f5780(p_102716, TX(2675), 0.62, t261272, 1.25, made(SHAPE(2763), {t_102717, TX(4542), ({ const Value t261270 = q3_102718; ({ const Value t261271[] = {TX(2675), t_102717}; invoke(t261270, NM(2233), SITE(170607), t261271, uint32_t(2)); }); }), ((Jmod(num(t_102717), 6.0) < 3.4) ? TX(2623) : TX(26)), Value((-0.8)), (less(t_102717, Value(5.0), 1) ? TX(4503) : TX(26))})); });
{ double i_102720 = 0.0;
for (; (i_102720 < 14.0); (i_102720 = (i_102720 + 1.0))) {
{
double u_102721 = Jmod(num(({ double t261275 = (num(t_102717) * 0.04); add(Value(t261275), ({ const Value t261274[] = {Value(i_102720), Value(5.0)}; call(G.hash_29, undefined, t261274, uint32_t(2)); })); })), 1.0);
(void)({ const Value t261276 = p_102716; ({ const Value t261277[] = {Value(({ double t261281 = (0.5 + (0.9 * num(({ const Value t261278[] = {Value(i_102720), Value(1.0)}; call(G.hash_29, undefined, t261278, uint32_t(2)); })))); (t261281 + (0.05 * num(({ const Value t261279[] = {Value(({ double t261280 = (num(t_102717) * 0.5); (t261280 + i_102720); }))}; call(G.sin11_5227, undefined, t261279, uint32_t(1)); })))); })), Value((num(y_102719) * u_102721)), Value(0.004), TX(17685), Value(0.0)}; invoke(t261276, NM(94), SITE(170608), t261277, uint32_t(5)); }); });
}
} }
return undefined;
}
// next 166113
Value w19907(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (!truthy(get(self, NM(81), SITE(171012)))) {
return undefined;
}
Value q2_102820 = ({ const Value t261657 = get(self, NM(213), SITE(171013)); invoke(t261657, NM(208), SITE(171014), nullptr, uint32_t(0)); });
while (truthy(({ const Value t261658 = q2_102820; !truthy(t261658) ? t261658 : Value(equal(element(q2_102820, 0.0), TX(1383))); }))) {
{
(void)({ const Value t261659 = self; ({ const Value t261660[] = {element(q2_102820, 1.0)}; invoke(t261659, NM(1939), SITE(171015), t261660, uint32_t(1)); }); });
(void)(q2_102820 = ({ const Value t261661 = get(self, NM(213), SITE(171016)); invoke(t261661, NM(208), SITE(171017), nullptr, uint32_t(0)); }));
}
}
if (!truthy(q2_102820)) {
return (truthy(get(self, NM(2295), SITE(171019))) ? ({ const Value t261662 = self; invoke(t261662, NM(814), SITE(171018), nullptr, uint32_t(0)); }) : Value(0.0));
}
(void)({ const Value t261663 = self; ({ const Value t261664[] = {q2_102820}; invoke(t261663, NM(204), SITE(171020), t261664, uint32_t(1)); }); });
if (((!truthy(lengthOf(get(self, NM(213), SITE(171021)), SITE(171022))) && !truthy(get(self, NM(2295), SITE(171023)))) && !truthy(get(self, NM(497), SITE(171024))))) {
(void)({ const Value t261665 = self; ({ const Value t261666[] = {TX(13173)}; invoke(t261665, NM(2224), SITE(171025), t261666, uint32_t(1)); }); });
}
(void)({ const Value t261667 = self; invoke(t261667, NM(421), SITE(171026), nullptr, uint32_t(0)); });
return undefined;
}
// close 166176
Value w19916(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (!truthy(get(self, NM(81), SITE(171113)))) {
return undefined;
}
(void)({ const bool t261733 = false; set(self, NM(81), Value(t261733), SITE(171114)); t261733; });
(void)({ Value t261735; t261735 = ({ const Value t261736 = get(get(self, NM(3402), SITE(171115)), NM(884), SITE(171116)); if (t261736.none()) goto L261734; invoke(t261736, NM(3839), SITE(171117), nullptr, uint32_t(0)); }); L261734: t261735; });
(void)({ const Value t261737 = get(get(self, NM(298), SITE(171118)), NM(43), SITE(171119)); ({ const Value t261738[] = {TX(17704)}; invoke(t261737, NM(2330), SITE(171120), t261738, uint32_t(1)); }); });
(void)({ const Value t261739 = get(self, NM(212), SITE(171121)); invoke(t261739, NM(2330), SITE(171122), nullptr, uint32_t(0)); });
(void)({ Value t261741; t261741 = ({ const Value t261742 = get(self, NM(3402), SITE(171123)); const Value t261743 = get(t261742, NM(2220), SITE(171124)); if (t261743.none()) goto L261740; ({ const Value t261744[] = {get(self, NM(2295), SITE(171125))}; call(t261743, t261742, t261744, uint32_t(1)); }); }); L261740: t261741; });
return undefined;
}
// sum4 166251
Value w19930(const Call& c) { Globals& G = *now_; (void)c;     Value c2_102851 = c[0]; 
return (truthy(get(c2_102851, NM(457), SITE(171161))) ? ({ Value t261781 = (truthy(get(c2_102851, NM(2046), SITE(171157))) ? TX(4649) : TX(26)); add(t261781, ({ const Value t261780[] = {get(c2_102851, NM(457), SITE(171158))}; call(G.___5298, undefined, t261780, uint32_t(1)); })); }) : (truthy(get(c2_102851, NM(1931), SITE(171160))) ? add(TX(4648), ({ const Value t261782[] = {get(c2_102851, NM(1931), SITE(171159))}; call(G.___5298, undefined, t261782, uint32_t(1)); })) : TX(26)));
}
// function 166651
Value w19991(const Call& c) { Globals& G = *now_; (void)c;     Value c2_102958 = c[0]; 
return Value((less(get(get(c2_102958, NM(1669), SITE(171871)), NM(37), SITE(171872)), Value(40.0), 1) && equal(get(({ Value t262403 = G.CARS4_4412; element(t262403, get(c2_102958, NM(92), SITE(171873))); }), NM(9), SITE(171874)), TX(2496))));
}
// slip 166825
Value w20078(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_103151 = c[0]; 
if (truthy(get(get(get(self, NM(64), SITE(172430)), NM(1944), SITE(172431)), NM(391), SITE(172432)))) {
return ({ const Value t262972 = self; ({ const Value t262973[] = {v_103151}; invoke(t262972, NM(3917), SITE(172433), t262973, uint32_t(1)); }); });
}
Value p_103152 = get(get(self, NM(64), SITE(172434)), NM(1944), SITE(172435)); Value sum5_103153 = element(get(v_103151, NM(1906), SITE(172436)), 0.0); const Value t262976 = listOf(({ const Value t262974 = self; ({ const Value t262975[] = {v_103151}; invoke(t262974, NM(3916), SITE(172437), t262975, uint32_t(1)); }); })); Value tin_103154 = element(t262976, 0.0); Value facts_103155 = element(t262976, 1.0);
return made(SHAPE(2784), {get(p_103152, NM(18), SITE(172438)), (truthy(get(p_103152, NM(2072), SITE(172439))) ? TX(15605) : TX(26)), glue({TX(17924), (truthy(get(p_103152, NM(2072), SITE(172440))) ? TX(2685) : TX(26)), TX(4652), (truthy(get(p_103152, NM(520), SITE(172448))) ? get(p_103152, NM(520), SITE(172441)) : (truthy(get(p_103152, NM(2072), SITE(172447))) ? TX(17925) : (truthy(get(p_103152, NM(1958), SITE(172446))) ? glue({get(p_103152, NM(1958), SITE(172442)), TX(17926), (less(get(p_103152, NM(1958), SITE(172443)), Value(1.0), 1) ? TX(484) : TX(26)), TX(15837)}) : (truthy(({ const Value t262977 = get(p_103152, NM(1862), SITE(172444)); ({ const Value t262978[] = {Value(function(w20079, "", 1, {}, 2))}; invoke(t262977, NM(8), SITE(172445), t262978, uint32_t(1)); }); })) ? TX(17927) : TX(2775))))), TX(4638), tin_103154, (truthy(lengthOf(facts_103155, SITE(172450))) ? ({ const Value t262979 = self; ({ const Value t262980[] = {facts_103155}; invoke(t262979, NM(1905), SITE(172449), t262980, uint32_t(1)); }); }) : TX(26)), TX(17834), ({ const Value t262981[] = {get(v_103151, NM(60), SITE(172451))}; call(G.h3_5297, undefined, t262981, uint32_t(1)); }), TX(4684), (truthy(lengthOf(get(p_103152, NM(1862), SITE(172455)), SITE(172456))) ? glue({TX(17928), ({ const Value t262984 = ({ const Value t262982 = get(p_103152, NM(1862), SITE(172452)); ({ const Value t262983[] = {Value(function(w20080, "", 2, {}, 2))}; invoke(t262982, NM(41), SITE(172453), t262983, uint32_t(1)); }); }); ({ const Value t262985[] = {TX(26)}; invoke(t262984, NM(42), SITE(172454), t262985, uint32_t(1)); }); }), TX(17929)}) : TX(26)), TX(17930), ({ const Value t262986[] = {get(sum5_103153, NM(60), SITE(172457))}; call(G.h3_5297, undefined, t262986, uint32_t(1)); }), TX(4684)}), ({ const Value t262987 = self; ({ const Value t262988[] = {element(get(sum5_103153, NM(1902), SITE(172458)), 0.0)}; invoke(t262987, NM(1912), SITE(172459), t262988, uint32_t(1)); }); })});
}
// function 167524
Value w20162(const Call& c) { Globals& G = *now_; (void)c;     Value e_103280 = c[0]; 
if (!truthy(call(G.ended_5371, undefined, nullptr, uint32_t(0)))) {
return undefined;
}
bool up6_103281 = !truthy(get(({ const Value t263618[] = {TX(4612)}; call(G.__5305, undefined, t263618, uint32_t(1)); }), NM(933), SITE(173040)));
if (truthy(({ const bool t263621 = up6_103281; !t263621 ? Value(t263621) : ({ const Value t263619 = get(e_103280, NM(3419), SITE(173041)); ({ const Value t263620[] = {TX(18049)}; invoke(t263619, NM(3420), SITE(173042), t263620, uint32_t(1)); }); }); }))) {
{
(void)f5833(false);
(void)(G.swallow_5373 = ({ const Value t263622 = global(NM(1010), SITE(173043)); invoke(t263622, NM(921), SITE(173044), nullptr, uint32_t(0)); }));
return undefined;
}
}
if (truthy(({ const Value t263623 = get(e_103280, NM(3419), SITE(173045)); ({ const Value t263624[] = {TX(18050)}; invoke(t263623, NM(3420), SITE(173046), t263624, uint32_t(1)); }); }))) {
return undefined;
}
Value pedal2_103282 = ({ const Value t263625 = get(e_103280, NM(3419), SITE(173047)); ({ const Value t263626[] = {TX(18051)}; invoke(t263625, NM(3420), SITE(173048), t263626, uint32_t(1)); }); });
if (truthy(({ const Value t263627 = pedal2_103282; !truthy(t263627) ? t263627 : Value(!up6_103281); }))) {
return undefined;
}
(void)f5833(!up6_103281);
(void)({ const Value t263628 = e_103280; invoke(t263628, NM(2311), SITE(173049), nullptr, uint32_t(0)); });
if (truthy(pedal2_103282)) {
(void)({ const Value t263629 = e_103280; invoke(t263629, NM(3442), SITE(173050), nullptr, uint32_t(0)); });
} else {
(void)(G.tapped_5372 = ({ const Value t263630 = global(NM(1010), SITE(173051)); invoke(t263630, NM(921), SITE(173052), nullptr, uint32_t(0)); }));
}
return undefined;
}
// upDown 167708
Value w20176(const Call& c) { Globals& G = *now_; (void)c;      
(void)({ const bool t263702 = true; set(G.S36_5332, NM(1693), Value(t263702), SITE(173126)); t263702; });
if (truthy(({ const Value t263703 = call(G.pro_5387, undefined, nullptr, uint32_t(0)); !truthy(t263703) ? t263703 : Value(less(get(get(G.host3_5313, NM(921), SITE(173127)), NM(57), SITE(173128)), Value(0.0), 3)); }))) {
{
(void)({ const double t263704 = 1.0; set(G.S36_5332, NM(1868), Value(t263704), SITE(173129)); t263704; });
(void)call(G.pedals_5376, undefined, nullptr, uint32_t(0));
}
} else {
(void)({ const Value t263705 = G.host3_5313; ({ const Value t263706[] = {TX(4776), made(SHAPE(58), {Value(1.0)})}; invoke(t263705, NM(2269), SITE(173130), t263706, uint32_t(2)); }); });
}
return undefined;
}
// function 167757
Value w20186(const Call& c) { (void)c;      
return Value(0.0);
}
// lampStep 167787
Value w20194(const Call& c) { Globals& G = *now_; (void)c;     Value t_103308 = c[0]; Value dark4_103309 = c[1]; 
bool p_103310 = less(get(t_103308, NM(1379), SITE(173166)), Value(0.0), 1);
(void)({ Value t263757 = G.lamps2_5405; ({ const bool t263756 = !!truthy(dark4_103309); set(t263757, NM(189), Value(t263756), SITE(173167)); t263756; }); });
if (!p_103310) {
{
(void)({ const bool t263758 = true; set(G.lamps2_5405, NM(1356), Value(t263758), SITE(173168)); t263758; });
(void)call(G.lampUp_5408, undefined, nullptr, uint32_t(0));
}
}
(void)({ Value t263761 = G.lamps2_5405; ({ const double t263760 = (truthy(({ const bool t263759 = p_103310; !t263759 ? Value(t263759) : (truthy(get(G.lamps2_5405, NM(1356), SITE(173170))) ? dark4_103309 : get(G.lamps2_5405, NM(2264), SITE(173169))); })) ? 1.0 : 0.0); set(t263761, NM(429), Value(t263760), SITE(173171)); t263760; }); });
(void)({ Value t263763 = G.lamps2_5405; ({ const double t263762 = (p_103310 ? Jmax((less(get(t_103308, NM(515), SITE(173173)), Value(0.05), 1) ? (0.4 + (0.6 * num(get(t_103308, NM(515), SITE(173172))))) : 0.0), 0.0) : 0.0); set(t263763, NM(515), Value(t263762), SITE(173174)); t263762; }); });
(void)({ Value t263765 = G.LAMP6_5410; ({ const bool t263764 = (!!truthy(get(get(G.S36_5332, NM(912), SITE(173175)), NM(909), SITE(173176))) && !truthy(call(G.live2_5391, undefined, nullptr, uint32_t(0)))); set(t263765, NM(933), Value(t263764), SITE(173177)); t263764; }); });
Value b_103311 = G.LIGHTS2_5411;
if (({ Value t263768 = ({ const Value t263766 = get(b_103311, NM(43), SITE(173178)); ({ const Value t263767[] = {TX(2400)}; invoke(t263766, NM(2300), SITE(173179), t263767, uint32_t(1)); }); }); !equal(t263768, Value(less(get(G.lamps2_5405, NM(429), SITE(173180)), Value(0.0), 1))); })) {
{
(void)({ const Value t263769 = get(b_103311, NM(43), SITE(173181)); ({ const Value t263770[] = {TX(2400), Value(less(get(G.lamps2_5405, NM(429), SITE(173182)), Value(0.0), 1))}; invoke(t263769, NM(44), SITE(173183), t263770, uint32_t(2)); }); });
(void)({ const Value t263771 = b_103311; ({ const Value t263772[] = {TX(4700), Value(less(get(G.lamps2_5405, NM(429), SITE(173184)), Value(0.0), 1))}; invoke(t263771, NM(2309), SITE(173185), t263772, uint32_t(2)); }); });
}
}
return undefined;
}
// cycMic 168063
Value w20253(const Call& c) { Globals& G = *now_; (void)c;      
(void)({ Value t263990 = G.S36_5332; ({ const double t263989 = Jmod(num(add(get(G.S36_5332, NM(705), SITE(173403)), Value(1.0))), 3.0); set(t263990, NM(705), Value(t263989), SITE(173404)); t263989; }); });
(void)({ const Value t263991 = G.store4_4149; ({ const Value t263992[] = {TX(985), get(G.S36_5332, NM(705), SITE(173405))}; invoke(t263991, NM(162), SITE(173406), t263992, uint32_t(2)); }); });
(void)f5820();
(void)f5857();
(void)call(G.showEar_5443, undefined, nullptr, uint32_t(0));
return undefined;
}
// spoken 169047
Value w20494(const Call& c) { Globals& G = *now_; (void)c;     Value s2_103587 = c[0]; 
for (Walk t265128(G.KEYS3_5536); t265128.next();) { const Value t265129 = listOf(t265128.now()); Value q2_103588 = element(t265129, 0.0); Value a2_103589 = element(t265129, 1.0); Value w_103590 = element(t265129, 2.0); Value t265130 = element(t265129, 3.0); if (t265130.undef()) t265130 = TX(26); Value z_103591 = t265130;
if (truthy(({ const Value t265131 = q2_103588; ({ const Value t265132[] = {s2_103587}; invoke(t265131, NM(196), SITE(174409), t265132, uint32_t(1)); }); }))) {
{
Value n3_103592 = ({ const Value t265133 = G.pad_5533; ({ const Value t265134[] = {element(({ const Value t265135[] = {element(get(G.pad_5533, NM(41), SITE(174410)), a2_103589)}; call(G.codes_4353, undefined, t265135, uint32_t(1)); }), 0.0)}; invoke(t265133, NM(18), SITE(174411), t265134, uint32_t(1)); }); });
return (truthy(n3_103592) ? ({ const Value t265136 = s2_103587; ({ const Value t265137[] = {q2_103588, add(add(w_103590, n3_103592), z_103591)}; invoke(t265136, NM(1516), SITE(174412), t265137, uint32_t(2)); }); }) : s2_103587);
}
}
}
return s2_103587;
}
// safely 169484
Value w20499(const Call& c) { Globals& G = *now_; (void)c;     Value f3_103604 = c[0]; 
{ try {
(void)call(f3_103604, undefined, nullptr, uint32_t(0));
}
 catch (Thrown& t265161) { (void)t265161; Value e_103605 = t265161.v;
(void)({ const Value t265162 = G.report_12; ({ const Value t265163[] = {TX(18526), ({ const Value t265164 = get(e_103605, NM(1471), SITE(174454)); truthy(t265164) ? t265164 : e_103605; })}; invoke(t265162, NM(2408), SITE(174455), t265163, uint32_t(2)); }); });
if (!truthy(({ const Value t265165 = G.told4_5555; ({ const Value t265166[] = {get(e_103605, NM(2405), SITE(174456))}; invoke(t265165, NM(10), SITE(174457), t265166, uint32_t(1)); }); }))) {
{
(void)({ const Value t265167 = G.told4_5555; ({ const Value t265168[] = {get(e_103605, NM(2405), SITE(174458))}; invoke(t265167, NM(437), SITE(174459), t265168, uint32_t(1)); }); });
(void)({ const Value t265169 = global(NM(2228), SITE(174460)); ({ const Value t265170[] = {({ const Value t265171 = get(e_103605, NM(1471), SITE(174461)); truthy(t265171) ? t265171 : e_103605; })}; invoke(t265169, NM(2409), SITE(174462), t265170, uint32_t(1)); }); });
}
}
for (Walk t265172(listed({G.tour_5510, G.strip4_5324, G.stage_5325})); t265172.next();) { Value q2_103606 = t265172.now();
{ double i_103607 = 0.0;
for (; (i_103607 < 40.0); (i_103607 = (i_103607 + 1.0))) {
(void)({ Value t265175; t265175 = ({ const Value t265177 = ({ const Value t265176 = get(q2_103606, NM(64), SITE(174463)); if (t265176.none()) goto L265174; get(t265176, NM(0), SITE(174464)); }); if (t265177.none()) goto L265174; const Value t265178 = get(t265177, NM(61), SITE(174465)); if (t265178.none()) goto L265174; call(t265178, t265177, nullptr, uint32_t(0)); }); L265174: t265175; });
} }
}
} }
return undefined;
}
void endOf46() {}
extern const Place PLACES46[] = {{(const void*)w56, "puff.js:10 function"},
{(const void*)w288, "road.js:124 function"},
{(const void*)w296, "road.js:131 name"},
{(const void*)w520, "figure.js:193 pouch"},
{(const void*)w540, "figure.js:196 bucket"},
{(const void*)w557, "figure.js:199 stick"},
{(const void*)w567, "figure.js:200 hammer"},
{(const void*)w578, "figure.js:200 tray"},
{(const void*)f690, "wildkin.js:119 legs"},
{(const void*)f700, "nature.js:18 tamed"},
{(const void*)w706, "nature.js:22 function"},
{(const void*)f760, "roadstop.js:22 slab2"}, {(const void*)w760, "roadstop.js:22 slab2"},
{(const void*)g850, "stationlocal.js:49 function"}, {(const void*)w850, "stationlocal.js:49 function"},
{(const void*)g1134, "stationwild.js:50 function"}, {(const void*)w1134, "stationwild.js:50 function"},
{(const void*)w1140, "stationwild.js:54 function"},
{(const void*)g1303, "stationmoonrest.js:35 function"}, {(const void*)w1303, "stationmoonrest.js:35 function"},
{(const void*)g1371, "stationmoon.js:21 function"}, {(const void*)w1371, "stationmoon.js:21 function"},
{(const void*)f1418, "stationway.js:19 put6"},
{(const void*)f1431, "stationway.js:44 hit2"},
{(const void*)f1453, "africabeasts.js:94 shift"},
{(const void*)w1492, "bodylight.js:19 function"},
{(const void*)f1519, "carpipes.js:42 tube2"},
{(const void*)f1595, "carart.js:1344 crown3"},
{(const void*)f1684, "clouds.js:212 h4"},
{(const void*)f1691, "clouds.js:248 h4"},
{(const void*)w1834, "roadpaint.js:66 function"},
{(const void*)f1944, "roadview.js:323 across2"}, {(const void*)w1944, "roadview.js:323 across2"},
{(const void*)f1995, "roadview.js:419 step4"},
{(const void*)f2099, "roadview.js:608 bed3"},
{(const void*)w2123, "roadview.js:666 function"},
{(const void*)f2124, "roadview.js:667 veh_"},
{(const void*)f2126, "roadview.js:668 far_"},
{(const void*)w2142, "roadview.js:708 function"},
{(const void*)f2151, "roadview.js:727 H6"},
{(const void*)w2373, "nevadaview.js:314 function"},
{(const void*)f2475, "nevadacanyon.js:54 parapet"},
{(const void*)w2484, "nevadacity.js:127 function"},
{(const void*)f2680, "asiaview.js:157 over10"}, {(const void*)w2680, "asiaview.js:157 over10"},
{(const void*)f2686, "asiaview.js:167 bad"},
{(const void*)w2721, "asiaplaces.js:59 function"},
{(const void*)f2784, "africaplaces.js:92 cityblock"}, {(const void*)w2784, "africaplaces.js:92 cityblock"},
{(const void*)w2786, "africaplaces.js:93 function"},
{(const void*)f2787, "africaplaces.js:93 grid2"},
{(const void*)f2803, "africaplaces.js:193 robed"},
{(const void*)w2808, "asiabazaar.js:47 function"},
{(const void*)f2814, "floridaview.js:78 r"},
{(const void*)w2887, "floridaplaces.js:96 function"},
{(const void*)w2951, "moontown.js:142 put"},
{(const void*)f2984, "mooncity.js:58 puffs2"},
{(const void*)f2985, "mooncity.js:62 look3"},
{(const void*)w3011, "mooncity.js:100 function"},
{(const void*)f3114, "mooncity.js:202 apron"}, {(const void*)w3114, "mooncity.js:202 apron"},
{(const void*)w3146, "mooncity.js:247 span"},
{(const void*)w3180, "moonsky.js:80 function"},
{(const void*)f3181, "moonsky.js:85 flash2"},
{(const void*)w3268, "dreamview.js:90 function"},
{(const void*)f3281, "dreamview.js:169 r"}, {(const void*)w3281, "dreamview.js:169 r"},
{(const void*)w3389, "japantokyo.js:139 function"},
{(const void*)w3451, "japantokyo.js:229 has8"},
{(const void*)f3478, "japantowns.js:35 r"},
{(const void*)f3522, "japansights.js:87 warehouses"}, {(const void*)w3522, "japansights.js:87 warehouses"},
{(const void*)f3593, "coarse.js:13 h4"},
{(const void*)w3603, "coarse.js:40 function"},
{(const void*)f3627, "gallery.js:7 bank4"},
{(const void*)f3651, "portal.js:33 tone3"},
{(const void*)f3871, "form3.js:138 uv"},
{(const void*)w3882, "form3.js:112 function"},
{(const void*)w3955, "houses.js:28 body"},
{(const void*)w4327, "solid.js:76 function"},
{(const void*)f4467, "fleet.js:8 add10"},
{(const void*)f4642, "builder.js:101 door4"}, {(const void*)w4642, "builder.js:101 door4"},
{(const void*)w4702, "builder.js:46 function"},
{(const void*)w4709, "builder.js:53 function"},
{(const void*)f4760, "story.js:529 n3"}, {(const void*)w4760, "story.js:529 n3"},
{(const void*)w4776, "story.js:587 keeps"},
{(const void*)w4860, "career.js:438 function"},
{(const void*)w4881, "career.js:641 function"},
{(const void*)w5158, "shopollie.js:53 function"},
{(const void*)w5227, "shopollie.js:161 view"},
{(const void*)w5270, "shopdrive.js:48 function"},
{(const void*)w5278, "shophome.js:22 function"},
{(const void*)w5295, "shophome.js:56 function"},
{(const void*)w5322, "shophome.js:66 function"},
{(const void*)w5343, "shophome.js:114 function"},
{(const void*)w5363, "shopshed.js:121 view"},
{(const void*)w5382, "shopshed.js:138 function"},
{(const void*)w5436, "shopshed.js:219 function"},
{(const void*)w5522, "shopshed.js:296 function"},
{(const void*)w5663, "shoplife.js:73 function"},
{(const void*)w5695, "shopdeal.js:77 function"},
{(const void*)f5745, "shopbig.js:40 book"},
{(const void*)f5828, "main.js:106 newRun"},
{(const void*)w5943, "report.js:47 function"},
{(const void*)w5998, "motion.js:45 hit"},
{(const void*)w6001, "motion.js:74 pace"},
{(const void*)w6145, "dials2.js:3 classics"},
{(const void*)w6178, "dials2.js:68 back"},
{(const void*)w6242, "dials2.js:256 function"},
{(const void*)w6272, "dials2.js:328 function"},
{(const void*)w6525, "dials.js:386 X"},
{(const void*)w6542, "dials.js:405 live"},
{(const void*)w6551, "dials.js:416 arc"},
{(const void*)w6641, "form.js:43 arcTo"},
{(const void*)w6651, "form.js:46 fillRect"},
{(const void*)w6680, "germanyview.js:5 near"},
{(const void*)f6724, "germanyview.js:92 h4"},
{(const void*)w6772, "germanydom.js:11 spikes"},
{(const void*)w6827, "alpsview.js:8 loop"},
{(const void*)w6879, "alpsview.js:89 dam"},
{(const void*)w6915, "alpsview.js:148 skiers"},
{(const void*)w6943, "germanysights.js:11 afloat"},
{(const void*)w6988, "germanysights.js:108 tablefort"},
{(const void*)w7071, "germanyland.js:67 has"},
{(const void*)w7158, "germanylittles.js:61 ropes"},
{(const void*)w7235, "roadfine.js:44 row2"},
{(const void*)w7350, "roadfast.js:82 function"},
{(const void*)w7357, "roadclose.js:13 lane"},
{(const void*)w7364, "roadclose.js:43 same"},
{(const void*)w7398, "roadsolid.js:37 turn"},
{(const void*)w7411, "roadroom.js:15 nose"},
{(const void*)w7459, "roadhand.js:61 soft"},
{(const void*)w7530, "figure.js:11 wait"},
{(const void*)w7619, "figure.js:102 toss"},
{(const void*)w7847, "roadstop.js:97 function"},
{(const void*)w7853, "roadstop.js:114 function"},
{(const void*)w7876, "roadstop.js:139 gap"},
{(const void*)w7936, "stationlocal.js:37 function"},
{(const void*)g7970, "stationplays.js:70 function"}, {(const void*)w7970, "stationplays.js:70 function"},
{(const void*)g8074, "stationlife.js:28 go"}, {(const void*)w8074, "stationlife.js:28 go"},
{(const void*)w8191, "stationlife.js:183 function"},
{(const void*)w8418, "carvents.js:42 function"},
{(const void*)w8477, "shopwrecks.js:1 outside"},
{(const void*)w8522, "shopthings.js:1 lamp"},
{(const void*)w8569, "roadage.js:59 h4"},
{(const void*)w8905, "weatherview.js:110 function"},
{(const void*)f8915, "weatherview.js:144 high4"},
{(const void*)w8971, "shopthings.js:86 function"},
{(const void*)w9052, "shopwrecks.js:67 function"},
{(const void*)w9087, "outside.js:8 fetchOut"},
{(const void*)w9170, "stills.js:12 kept4"},
{(const void*)w9177, "stills.js:32 fill"},
{(const void*)w9206, "roadview.js:101 fir"},
{(const void*)f9295, "alpssights.js:80 lift6"},
{(const void*)w9373, "alpsland.js:10 lake2"},
{(const void*)w9506, "alps.js:45 function"},
{(const void*)w9698, "nevadaland.js:11 mesa2"},
{(const void*)w9719, "nevadaland.js:31 utahjuniper"},
{(const void*)w9723, "nevadaland.js:31 palmtree"},
{(const void*)w9776, "nevadaregions.js:27 species"},
{(const void*)w9932, "nevadasights.js:141 hillletter"},
{(const void*)w10018, "nevadalittles.js:83 conjurer"},
{(const void*)w10095, "nevadalittles.js:172 ditchkids"},
{(const void*)w10124, "nevadacity.js:15 pool2"},
{(const void*)f10208, "africaplants.js:17 h4"},
{(const void*)w10239, "africaplants.js:32 function"},
{(const void*)w10401, "africaview.js:30 school"},
{(const void*)w10410, "africaview.js:37 pan"},
{(const void*)w10416, "africaview.js:44 function"},
{(const void*)w10454, "africaview.js:78 shipwreck"},
{(const void*)f10463, "africaview.js:158 mat5"}, {(const void*)w10463, "africaview.js:158 mat5"},
{(const void*)w10479, "stalls.js:16 function"},
{(const void*)w10518, "africamarket.js:17 function"},
{(const void*)w10597, "asiaview.js:34 stick3"},
{(const void*)w10756, "asiaplaces.js:24 coneAt"},
{(const void*)w10812, "asiaplaces.js:201 palmmill"},
{(const void*)w10912, "africaplaces.js:150 marabout"},
{(const void*)w10993, "africa.js:18 mesas"},
{(const void*)w11020, "africa.js:89 dry"},
{(const void*)w11048, "asiabazaar.js:8 seller2"},
{(const void*)w11250, "floridaview.js:184 gatorpark"},
{(const void*)w11286, "floridaview.js:228 strollers"},
{(const void*)w11297, "floridaview.js:240 bonfire"},
{(const void*)w11310, "floridaview.js:254 flats"},
{(const void*)w11364, "floridaplaces.js:9 doyOf2"},
{(const void*)w11422, "floridaplaces.js:174 grandhotel"},
{(const void*)w11453, "floridaplaces.js:206 function"},
{(const void*)w11475, "floridaplaces.js:224 function"},
{(const void*)w11574, "floridacity.js:58 regions8"},
{(const void*)w11632, "florida.js:109 function"},
{(const void*)w11660, "moonplace.js:11 function"},
{(const void*)w11665, "moonplace.js:17 function"},
{(const void*)w11700, "moonstamp.js:34 dpr"},
{(const void*)w11710, "moonstamp.js:58 drum"},
{(const void*)w11717, "moonstamp.js:64 stack"},
{(const void*)w11780, "moontown.js:63 easel"},
{(const void*)w11794, "moontown.js:80 wash"},
{(const void*)w11825, "moontown.js:133 landmark"},
{(const void*)w11924, "moonlockview.js:18 hazard"},
{(const void*)w12001, "moonstation.js:41 function"},
{(const void*)w12026, "moonrest.js:48 function"},
{(const void*)w12068, "dreamview.js:120 function"},
{(const void*)w12139, "japankit.js:20 rgb4"},
{(const void*)w12343, "japanplaces.js:76 stagehall"},
{(const void*)w12359, "japanplaces.js:94 tetra"},
{(const void*)w12391, "japanlittles.js:37 crowBird"},
{(const void*)w12402, "japanlittles.js:55 keitruckpark"},
{(const void*)w12496, "japanlittles.js:146 snowpoles"},
{(const void*)w12514, "japancars.js:39 roof"},
{(const void*)w12533, "japan.js:4 dry4"},
{(const void*)w12642, "gallery.js:6 function"},
{(const void*)w12693, "portal.js:7 near9"},
{(const void*)w12742, "sites.js:60 sock"},
{(const void*)w12892, "stop.js:13 box"},
{(const void*)w13077, "moon.js:132 street"},
{(const void*)w13098, "moon.js:143 function"},
{(const void*)w13256, "meet.js:1 STRIP"},
{(const void*)f13284, "lineup.js:35 k"},
{(const void*)w13396, "scene.js:76 function"},
{(const void*)w13442, "scene.js:98 function"},
{(const void*)w13476, "scene.js:122 structures"},
{(const void*)f13511, "scene.js:153 S37"},
{(const void*)f13601, "scene.js:275 band5"},
{(const void*)w13775, "traffic.js:195 first"},
{(const void*)w13904, "traffic.js:421 nose"},
{(const void*)w13945, "traffic.js:484 function"},
{(const void*)w13983, "traffic.js:552 rear"},
{(const void*)w14029, "traffic.js:632 function"},
{(const void*)w14184, "young.js:32 limb4"},
{(const void*)w14191, "young.js:42 CHROME"},
{(const void*)w14195, "young.js:50 under4"},
{(const void*)w14313, "street.js:340 front"},
{(const void*)w14326, "street.js:475 draw"},
{(const void*)w14416, "cars3.js:7 wood2"},
{(const void*)w14441, "cars3.js:181 front"},
{(const void*)w14458, "cars3.js:337 rear"},
{(const void*)f14471, "cars3.js:458 q2"},
{(const void*)w14576, "hoods.js:63 draw"},
{(const void*)w14581, "hoods.js:68 draw"},
{(const void*)w14950, "view.js:101 lights"},
{(const void*)w14963, "view.js:128 function"},
{(const void*)w15081, "clocks.js:326 glowOf2"},
{(const void*)w15090, "room.js:17 constructor"},
{(const void*)w15106, "room.js:34 function"},
{(const void*)w15126, "room.js:60 sail"},
{(const void*)w15167, "eight.js:39 door"},
{(const void*)w15268, "glass.js:21 function"},
{(const void*)w15286, "heat.js:10 step"},
{(const void*)w15306, "scene.js:125 stand"},
{(const void*)w15323, "scene.js:142 kick"},
{(const void*)w15353, "scene.js:250 act"},
{(const void*)w15488, "crash.js:52 slide"},
{(const void*)w15564, "strip.js:21 ahead"},
{(const void*)w15633, "names.js:6 called"},
{(const void*)w15712, "crowd.js:67 function"},
{(const void*)w15720, "crowd.js:111 verdict"},
{(const void*)w15727, "crowd.js:141 function"},
{(const void*)w15789, "crowd.js:278 function"},
{(const void*)w15806, "surroundlife.js:6 at12"},
{(const void*)w15826, "surroundlife.js:26 function"},
{(const void*)w15857, "surroundlife.js:58 function"},
{(const void*)w15996, "surroundlife.js:200 function"},
{(const void*)w16008, "surroundlife.js:208 function"},
{(const void*)w16016, "surroundlife.js:210 function"},
{(const void*)w16050, "surround.js:51 function"},
{(const void*)w16066, "surround.js:67 function"},
{(const void*)w16080, "surround.js:82 function"},
{(const void*)w16117, "surround.js:121 function"},
{(const void*)w16219, "surround.js:235 function"},
{(const void*)w16250, "surround.js:288 function"},
{(const void*)w16301, "station.js:126 function"},
{(const void*)g16349, "station.js:205 bedOn"}, {(const void*)w16349, "station.js:205 bedOn"},
{(const void*)w16470, "announcer.js:99 function"},
{(const void*)w16493, "stage.js:27 function"},
{(const void*)f16602, "venue.js:96 X"}, {(const void*)w16602, "venue.js:96 X"},
{(const void*)f16603, "venue.js:96 tone3"}, {(const void*)w16603, "venue.js:96 tone3"},
{(const void*)w16656, "venue.js:154 function"},
{(const void*)w16674, "venue.js:175 text"},
{(const void*)w16825, "pad.js:26 get"},
{(const void*)w16872, "builder.js:10 function"},
{(const void*)w17326, "career.js:466 ok"},
{(const void*)w17337, "career.js:469 ok"},
{(const void*)w17354, "career.js:473 ok"},
{(const void*)w17355, "career.js:473 title"},
{(const void*)w17405, "career.js:540 function"},
{(const void*)w17422, "career.js:560 rescue"},
{(const void*)w17527, "career.js:899 base8"},
{(const void*)w17541, "career.js:906 function"},
{(const void*)w17544, "career.js:907 function"},
{(const void*)w17559, "career.js:932 function"},
{(const void*)w17698, "careerrun.js:49 restore"},
{(const void*)w17711, "careerrun.js:77 factors"},
{(const void*)w17751, "shoprudy.js:61 function"},
{(const void*)w17771, "shoprudy.js:68 function"},
{(const void*)w17904, "shopunder.js:8 function"},
{(const void*)w17919, "shopollie.js:23 lathe"},
{(const void*)w17981, "shopollie.js:109 function"},
{(const void*)w18012, "shopollie.js:151 function"},
{(const void*)w18059, "shopollie.js:191 function"},
{(const void*)w18117, "shopdrive.js:26 function"},
{(const void*)w18168, "shophome.js:30 under8"},
{(const void*)w18189, "shophome.js:80 function"},
{(const void*)w18196, "shophome.js:88 function"},
{(const void*)w18240, "shophome.js:130 function"},
{(const void*)f18346, "shopshed.js:88 tyre2"},
{(const void*)w18503, "shoplife.js:31 at"},
{(const void*)w18728, "shop.js:86 function"},
{(const void*)w18763, "shop.js:116 function"},
{(const void*)w19013, "firstplaces.js:155 all"},
{(const void*)w19170, "tin.js:59 reach"},
{(const void*)w19332, "weekcard.js:106 prace"},
{(const void*)w19415, "weekcard.js:163 function"},
{(const void*)w19445, "weekcard.js:179 function"},
{(const void*)w19508, "storyart.js:36 drops"},
{(const void*)w19518, "storyart.js:50 back"},
{(const void*)w19577, "storyart.js:91 tapetwo"},
{(const void*)w19673, "storyart.js:133 back"},
{(const void*)w19677, "storyart.js:134 function"},
{(const void*)w19703, "storyart.js:157 live"},
{(const void*)w19869, "storyart.js:215 live"},
{(const void*)w19907, "storyview.js:50 next"},
{(const void*)w19916, "storyview.js:67 close"},
{(const void*)w19930, "careerview.js:62 sum4"},
{(const void*)w19991, "careerview.js:139 function"},
{(const void*)w20078, "careerview.js:236 slip"},
{(const void*)w20162, "main.js:171 function"},
{(const void*)w20176, "main.js:221 upDown"},
{(const void*)w20186, "main.js:228 function"},
{(const void*)w20194, "main.js:233 lampStep"},
{(const void*)w20253, "main.js:272 cycMic"},
{(const void*)w20494, "main.js:460 spoken"},
{(const void*)w20499, "main.js:564 safely"},
{(const void*)endOf46, nullptr}};
extern const size_t PLACED46 = sizeof PLACES46 / sizeof(Place);
